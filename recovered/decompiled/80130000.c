/* Ghidra pseudocode, grouped by entry address. */

/* 0x8013025c */

int * FUN_8013025c(int *param_1,int param_2,int *param_3,uint param_4,uint *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int local_168;
  int local_164;
  int local_160 [2];
  undefined1 auStack_158 [8];
  int local_150;
  int local_14c [2];
  undefined1 *local_144;
  undefined1 auStack_140 [24];
  uint local_128;
  uint local_124 [17];
  undefined4 local_e0;
  code *local_dc;
  uint *local_d8;
  undefined1 auStack_d0 [72];
  undefined4 local_88;
  code *local_84;
  undefined1 *local_80;
  undefined4 local_78;
  code *local_74;
  undefined1 *local_70;
  int *local_64;
  int *local_5c;
  uint local_54;
  int *local_4c;
  undefined1 *local_44;
  undefined1 *local_3c;

  local_64 = param_1;
  local_5c = param_3;
  local_54 = param_4;
  piVar1 = (int *)FUN_805d62a4();
  local_168 = 0;
  local_164 = 0;
  local_160[0] = 0;
  FUN_8012be90(auStack_158,local_5c);
  local_4c = local_14c + 1;
  local_44 = auStack_140;
  local_3c = auStack_d0;
  puVar11 = *(uint **)(*(int *)(*local_5c + 0xc) + 0x2c);
LAB_801302e8:
  do {
    if (puVar11[3] == 0) goto LAB_8013094c;
    if ((*puVar11 & 4) != 0) {
      if (puVar11[9] != 0) {
        local_150 = 0;
        FUN_8012b588(local_14c,local_5c,puVar11[3]);
        local_150 = local_14c[0];
        if (local_14c[0] != 0) {
          uVar2 = FUN_8012b310(&local_150);
          puVar11 = (uint *)FUN_8012f6ac(puVar11[9],uVar2);
        }
      }
      if (local_54 != puVar11[3]) {
        FUN_8012be90(local_4c,local_5c);
        FUN_805e4eb0(auStack_158,local_4c,8);
        FUN_8012c164(local_14c,auStack_158,puVar11[3]);
        local_160[0] = local_14c[0];
        if (local_14c[0] == 0) {
          puVar11 = puVar11 + 0xd;
        }
        else {
          FUN_8012c57c(&local_128);
          local_e0 = *(undefined4 *)(*piVar1 + 4);
          local_dc = FUN_8012cc60;
          *(undefined4 **)(*piVar1 + 4) = &local_e0;
          local_d8 = &local_128;
          piVar4 = (int *)FUN_8012c4f8(local_54);
          if (piVar4 == (int *)0x0) {
LAB_801305f0:
            iVar10 = *piVar1;
            uVar2 = **(undefined4 **)(iVar10 + 4);
          }
          else {
            do {
              if (*(uint *)(piVar4[1] + 0xc) == puVar11[3]) break;
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
            if (piVar4 == (int *)0x0) goto LAB_801305f0;
            FUN_8012c57c(local_3c);
            local_88 = *(undefined4 *)(*piVar1 + 4);
            local_84 = FUN_8012cc60;
            local_80 = local_3c;
            *(undefined4 **)(*piVar1 + 4) = &local_88;
            FUN_8012ca44(&local_128,local_3c);
            *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
            FUN_8012cc60(local_3c,2);
            FUN_8012da7c(param_2,local_160,&local_128);
            if (local_128 == 0) {
LAB_801306f8:
              uVar9 = local_128;
              FUN_8012c57c(local_3c);
              local_78 = *(undefined4 *)(*piVar1 + 4);
              local_74 = FUN_8012cc60;
              local_70 = local_3c;
              *(undefined4 **)(*piVar1 + 4) = &local_78;
              FUN_8012ca44(&local_128,local_3c);
              *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
              FUN_8012cc60(local_3c,2);
              if ((uVar9 < *param_5) && (uVar8 = 0, *param_5 != uVar9)) {
                iVar10 = 0;
                puVar7 = &local_128;
                do {
                  iVar5 = uVar8 + uVar9;
                  if (param_5[iVar5 * 2 + 1] == 5) {
                    puVar7[1] = 5;
                    uVar6 = FUN_805f84d4(*(int *)(param_5[iVar5 * 2 + 2] + 4) + 9);
                    puVar7[2] = uVar6;
                    *(undefined4 *)(uVar6 + 4) = *(undefined4 *)(param_5[iVar5 * 2 + 2] + 4);
                    *(int *)puVar7[2] = (int)((int *)puVar7[2] + 2);
                    FUN_805e4eb0(*(undefined4 *)puVar7[2],*(undefined4 *)param_5[iVar5 * 2 + 2],
                                 ((undefined4 *)param_5[iVar5 * 2 + 2])[1] + 1);
                  }
                  else if (param_5[iVar5 * 2 + 1] == 4) {
                    puVar7[1] = 4;
                    uVar6 = FUN_805f84d4(*(int *)(param_5[iVar5 * 2 + 2] + 4) + 8);
                    puVar7[2] = uVar6;
                    *(undefined4 *)(uVar6 + 4) = *(undefined4 *)(param_5[iVar5 * 2 + 2] + 4);
                    *(int *)puVar7[2] = (int)((int *)puVar7[2] + 2);
                    FUN_805e4eb0(*(undefined4 *)puVar7[2],*(undefined4 *)param_5[iVar5 * 2 + 2],
                                 ((undefined4 *)param_5[iVar5 * 2 + 2])[1]);
                  }
                  else if (param_5[iVar5 * 2 + 1] == 2) {
                    puVar7[1] = 2;
                    uVar6 = FUN_805f84d4(0x68);
                    puVar7[2] = uVar6;
                    FUN_805e4eb0(uVar6,param_5[iVar5 * 2 + 2],0x68);
                  }
                  else {
                    FUN_8012ae28((int)&local_128 + iVar10 + 4,param_5 + iVar5 * 2 + 1);
                  }
                  iVar10 = iVar10 + 8;
                  local_128 = local_128 + 1;
                  uVar8 = uVar8 + 1;
                  puVar7 = puVar7 + 2;
                } while (uVar8 < *param_5 - uVar9);
              }
              FUN_8013025c(local_14c,param_2,local_160,local_54,&local_128);
              local_164 = local_14c[0];
              if (local_14c[0] != 0) {
                *local_64 = local_14c[0];
                *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
                FUN_8012cc60(&local_128,2);
                return local_64;
              }
            }
            else if (local_128 <= *param_5) {
              uVar9 = 0;
              if (local_128 != 0) {
                iVar10 = 4;
                do {
                  FUN_8012ae28((int)&local_128 + iVar10,(int)param_5 + iVar10);
                  uVar9 = uVar9 + 1;
                  iVar10 = iVar10 + 8;
                } while (uVar9 < local_128);
              }
              iVar10 = FUN_8012d0d8(param_2,puVar11[3],&local_128);
              if (-1 < iVar10) {
                local_160[0] = *(int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8));
                goto LAB_801306f8;
              }
            }
            iVar10 = *piVar1;
            uVar2 = **(undefined4 **)(iVar10 + 4);
          }
          *(undefined4 *)(iVar10 + 4) = uVar2;
          FUN_8012cc60(&local_128,2);
          puVar11 = puVar11 + 0xd;
        }
        goto LAB_801302e8;
      }
      FUN_8012baf8(local_14c,param_2,local_5c,local_54,&DAT_807355ac);
      piVar1 = local_4c;
      local_14c[1] = 1;
      local_164 = local_14c[0];
      local_4c[1] = 3;
      FUN_8012f9cc(param_2,&local_164,*(undefined4 *)(*(int *)(local_14c[0] + 0xc) + 0x2c),
                   s_ROW_STATUS__s_807470f0,piVar1);
      uVar9 = 0;
      iVar10 = 0;
      puVar7 = *(uint **)(*(int *)(local_164 + 0xc) + 0x2c);
      puVar11 = param_5;
      while ((puVar7[3] != 0 && (uVar9 < 8))) {
        if ((*puVar7 & 0x80000) == 0) {
          puVar7 = puVar7 + 0xd;
        }
        else {
          piVar1 = local_14c + 1;
          if ((*puVar7 & 0xf0) == 0x10) {
            puVar3 = *(undefined1 **)puVar11[2];
            FUN_805f2cf0(local_44,s__02lx_02lx_02lx_02lx_02lx_02lx_807355b4,*puVar3,puVar3[1],
                         puVar3[2],*(undefined1 *)(*(int *)puVar11[2] + 3),
                         *(undefined1 *)(*(int *)puVar11[2] + 4),
                         *(undefined1 *)(*(int *)puVar11[2] + 5));
            local_14c[1] = 2;
            local_144 = local_44;
            uVar2 = *(undefined4 *)(*(int *)(local_164 + 0xc) + 0x2c);
          }
          else if (((*puVar7 & 0xf0) == 0x60) && ((*puVar7 & 0x200) == 0)) {
            local_144 = *(undefined1 **)puVar11[2];
            local_14c[1] = 2;
            uVar2 = *(undefined4 *)(*(int *)(local_164 + 0xc) + 0x2c);
          }
          else {
            piVar1 = (int *)((int)param_5 + iVar10 + 4);
            uVar2 = *(undefined4 *)(*(int *)(local_164 + 0xc) + 0x2c);
          }
          FUN_8012f9cc(param_2,&local_164,uVar2,puVar7[3],piVar1);
          iVar10 = iVar10 + 8;
          puVar11 = puVar11 + 2;
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 0xd;
        }
      }
      if (uVar9 == *param_5) {
        local_168 = local_164;
      }
      else {
        FUN_8012bdd8(param_2,&local_164);
      }
LAB_8013094c:
      *local_64 = local_168;
      return local_64;
    }
    puVar11 = puVar11 + 0xd;
  } while( true );
}


/* 0x8013098c */

int * FUN_8013098c(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int local_2c;
  int local_28 [2];

  local_2c = 0;
  iVar2 = FUN_8012d0d8(param_2,param_4,param_5);
  if (iVar2 < 0) {
    if (param_3 == 1) goto LAB_80130a24;
    if (param_6 != 0) {
      if (iVar2 == -2) {
        FUN_8012ff70(local_28,param_2,*(int *)(param_2 + 8) + *(int *)(param_2 + 0x10) * 0xc);
        local_2c = local_28[0];
        if (local_28[0] != 0) {
          *param_1 = local_28[0];
          return param_1;
        }
      }
      FUN_8013025c(local_28,param_2,param_2,param_4,param_5);
      local_2c = local_28[0];
      if (local_28[0] != 0) {
        FUN_8012d250(param_2,&local_2c,param_5);
        *param_1 = local_2c;
        return param_1;
      }
    }
  }
  else {
    if (param_3 != 1) {
      if (param_6 == 0) {
        *param_1 = *(int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8));
        return param_1;
      }
      goto LAB_80130c78;
    }
LAB_80130a24:
    if (-1 < iVar2 || iVar2 == -2) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    }
    if (DAT_80735a68 != 7) {
      if ((DAT_80735a68 & 1) == 0) {
        if ((DAT_80735a68 != 7) && ((DAT_80735a68 & 2) != 0)) {
          while( true ) {
            bVar1 = false;
            if (*(int *)(param_2 + 0x10) < *(int *)(param_2 + 0xc)) {
              piVar3 = (int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8));
              if (*piVar3 == 0) {
                bVar1 = true;
              }
              else if ((*(ushort *)(*piVar3 + 10) & 1) == 0) {
                bVar1 = true;
              }
            }
            if (!bVar1) break;
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
          }
        }
      }
      else {
        while( true ) {
          bVar1 = false;
          if ((*(int *)(param_2 + 0x10) < *(int *)(param_2 + 0xc)) &&
             (piVar3 = (int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8)), *piVar3 != 0
             )) {
            bVar1 = (*(ushort *)(*piVar3 + 10) & 2) != 0;
          }
          if (!bVar1) break;
          *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
        }
      }
    }
    bVar1 = false;
    if (*(int *)(param_2 + 0x10) < *(int *)(param_2 + 0xc)) {
      bVar1 = param_4 == *(int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8) + 4);
    }
    if (bVar1) {
      FUN_8012ca44(param_5,*(undefined4 *)
                            (*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8) + 8));
      *param_1 = *(int *)(*(int *)(param_2 + 0x10) * 0xc + *(int *)(param_2 + 8));
      return param_1;
    }
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
LAB_80130c78:
  *param_1 = 0;
  return param_1;
}


/* 0x80130cac */

undefined4 FUN_80130cac(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_20 [8];

  if ((param_2 == 0) || (iVar3 = thunk_FUN_805e5124(param_2,&DAT_807355d4), iVar3 == 0)) {
    *param_3 = 0;
    param_1[4] = 0;
    return *param_1;
  }
  bVar1 = false;
  if (((int)param_1[4] < (int)param_1[3]) &&
     (piVar4 = (int *)(param_1[4] * 0xc + param_1[2]),
     *(int *)(*(int *)(*piVar4 + 0xc) + 0xc) == param_2)) {
    bVar1 = *(int *)piVar4[2] == *param_3;
  }
  bVar2 = true;
  if (bVar1) {
    uVar8 = 0;
    while( true ) {
      puVar5 = *(uint **)(param_1[4] * 0xc + param_1[2] + 8);
      uVar6 = uVar8 & 0xffff;
      if (*puVar5 <= uVar6) break;
      iVar3 = FUN_8012b0c8(puVar5 + uVar6 * 2 + 1,param_3 + uVar6 * 2 + 1);
      bVar2 = (bool)(bVar2 & iVar3 != 0);
      uVar8 = uVar8 + 1;
    }
    if ((bVar2) && ((int)param_1[4] <= (int)param_1[3])) {
      param_1[4] = param_1[4] + 1;
      *param_3 = **(int **)(param_1[4] * 0xc + param_1[2] + 8);
      iVar3 = param_1[4];
      iVar7 = param_1[2];
      uVar8 = 0;
      if (**(int **)(iVar3 * 0xc + iVar7 + 8) != 0) {
        uVar6 = 0;
        do {
          FUN_8012ae28(param_3 + uVar6 * 2 + 1,*(int *)(iVar3 * 0xc + iVar7 + 8) + uVar6 * 8 + 4);
          iVar3 = param_1[4];
          iVar7 = param_1[2];
          uVar8 = uVar8 + 1;
          uVar6 = uVar8 & 0xffff;
        } while ((uVar8 & 0xffff) < **(uint **)(iVar3 * 0xc + iVar7 + 8));
      }
      goto LAB_80130f84;
    }
  }
  FUN_8013098c(auStack_20,param_1,0,param_2,param_3,0);
  if ((int)param_1[3] <= (int)param_1[4]) {
    return 0;
  }
  param_1[4] = param_1[4] + 1;
  *param_3 = **(int **)(param_1[4] * 0xc + param_1[2] + 8);
  iVar3 = param_1[4];
  iVar7 = param_1[2];
  uVar8 = 0;
  if (**(int **)(iVar3 * 0xc + iVar7 + 8) != 0) {
    uVar6 = 0;
    do {
      FUN_8012ae28(param_3 + uVar6 * 2 + 1,*(int *)(iVar3 * 0xc + iVar7 + 8) + uVar6 * 8 + 4);
      iVar3 = param_1[4];
      iVar7 = param_1[2];
      uVar8 = uVar8 + 1;
      uVar6 = uVar8 & 0xffff;
    } while ((uVar8 & 0xffff) < **(uint **)(iVar3 * 0xc + iVar7 + 8));
  }
LAB_80130f84:
  return *(undefined4 *)(param_1[4] * 0xc + param_1[2]);
}


/* 0x80130fc4 */

int FUN_80130fc4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int local_1c;

  FUN_8013098c(&local_1c,param_1,0,param_2,param_3,0,0);
  bVar1 = false;
  if (local_1c == 0) {
    bVar1 = *param_3 == 0;
  }
  if (bVar1) {
    FUN_8013098c(&local_1c,param_1,1,param_2,param_3,0);
  }
  return local_1c;
}


/* 0x8013107c */

undefined1 * FUN_8013107c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  FUN_80151b80();
  iVar2 = DAT_807355d8 + 1;
  iVar1 = DAT_807355d8 * 0x68;
  puVar4 = (undefined1 *)(iVar1 + -0x7f6d5218);
  iVar3 = iVar2;
  if (iVar2 < 0) {
    iVar3 = DAT_807355d8 + 0x200;
  }
  DAT_807355d8 = iVar2 + (iVar3 >> 9) * -0x200;
  FUN_80151ba8();
  if (param_1 == 0) {
    *puVar4 = 0;
  }
  else {
    FUN_805e5570(puVar4,param_1,0x68);
    *(undefined1 *)(iVar1 + -0x7f6d51b1) = 0;
  }
  return puVar4;
}


/* 0x80131128 */

undefined4 FUN_80131128(void)

{
  int iVar1;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_80135840(s_PROBE_807467d4,s_INIT__s_8074764c,0,&local_10);
  if ((iVar1 != 0) && (local_10 == 1)) {
    FUN_80135840(s_PROBE_807467d4,s_PROBE_PORT__s_807467dc,0,&local_c);
  }
  return local_c;
}


/* 0x80131198 */

int * FUN_80131198(int *param_1,undefined4 param_2,int param_3,char *param_4,undefined4 param_5,
                  int param_6)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int local_44;
  int local_40 [3];
  int *local_34;
  uint local_2c;

  iVar5 = 0;
  iVar4 = 0;
  local_44 = 0;
  if ((param_4 == s_STP_PORT_807468b0) || (pcVar3 = param_4, param_4 == s_VPORTS_80746798)) {
    pcVar3 = &DAT_80746778;
  }
  local_34 = &local_44;
  local_2c = (uint)(param_3 != 1);
  while( true ) {
    FUN_8013098c(local_40,param_2,param_3,pcVar3,param_5,param_6);
    local_44 = local_40[0];
    if (local_40[0] == 0) {
      *param_1 = 0;
      return param_1;
    }
    if (param_6 != 0) {
      *param_1 = local_40[0];
      return param_1;
    }
    if (pcVar3 == param_4) break;
    piVar2 = (int *)FUN_8012f728(param_2,local_34,
                                 *(undefined4 *)(*(int *)(local_40[0] + 0xc) + 0x2c),
                                 s_PORT_ID__s_80747614);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 1)) {
      iVar5 = piVar2[1];
    }
    if ((param_4 == &DAT_80746778) && (iVar5 < 0x31 || local_2c != 0)) break;
    piVar2 = (int *)FUN_8012f728(param_2,&local_44,*(undefined4 *)(*(int *)(local_44 + 0xc) + 0x2c),
                                 s_TRUNK__s_80747630);
    if ((piVar2 != (int *)0x0) && (*piVar2 == 1)) {
      iVar4 = piVar2[1];
    }
    bVar1 = 0;
    if ((param_4 == s_STP_PORT_807468b0) || (param_4 == s_VPORTS_80746798)) {
      bVar1 = 1;
    }
    if ((bool)(bVar1 & iVar4 == 0)) break;
    if (param_3 != 1) {
      *param_1 = 0;
      return param_1;
    }
  }
  *param_1 = local_44;
  return param_1;
}


/* 0x8013139c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8013139c(int param_1,int param_2,char *param_3,char *param_4,undefined1 *param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int local_140 [2];
  undefined1 local_138 [64];
  int local_f8;
  undefined1 auStack_f4 [68];
  undefined4 local_b0;
  code *local_ac;
  int *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_58;
  code *local_54;
  undefined4 *local_50;
  undefined4 local_48;
  code *local_44;
  undefined4 *local_40;
  int local_3c [2];
  int local_34;
  int local_2c;

  local_34 = param_2;
  piVar2 = (int *)FUN_805d62a4();
  if (DAT_807355dc == 0) {
    DAT_807355dc = 1;
    _DAT_80937de8 = 0;
    _DAT_80937dec = (undefined1 *)0x0;
  }
  local_140[0] = 0;
  FUN_8012c57c(&local_f8);
  local_b0 = *(undefined4 *)(*piVar2 + 4);
  local_ac = FUN_8012cc60;
  local_2c = 0;
  *(undefined4 **)(*piVar2 + 4) = &local_b0;
  local_a8 = &local_f8;
  if ((param_4 == (char *)0x0) || (param_4 != s_ROW_STATUS__s_807470f0 || local_34 != 2)) {
LAB_8013149c:
    iVar8 = 0;
  }
  else {
    iVar3 = FUN_8012aec0(param_6,5);
    iVar8 = 1;
    if (iVar3 == 0) {
      iVar3 = FUN_8012aec0(param_6,4);
      iVar8 = 1;
      if (iVar3 == 0) goto LAB_8013149c;
    }
  }
  if (param_3 == (char *)0x0) goto LAB_8013186c;
  if (param_5 == (undefined1 *)0x0) {
    local_138[0] = 0;
    param_5 = local_138;
  }
  if ((param_3 == s_TAG_VPORT_807467a0) || (param_3 == s_IGMP_PORT_807468dc)) {
    puVar6 = &DAT_8073578c;
    if (*(int *)(param_1 + 0x14) != 0) {
      puVar6 = *(undefined4 **)(param_1 + 0x14);
    }
    puVar4 = (undefined1 *)
             FUN_80132384(param_1,local_34,&DAT_80746770,2,puVar6,param_4,param_5,param_6);
LAB_801318b0:
    iVar3 = *piVar2;
    puVar6 = *(undefined4 **)(iVar3 + 4);
  }
  else {
    if ((param_3 == s_STP_PORT_807468b0) || (param_3 == s_VPORTS_80746798)) {
      FUN_8012c5f4(&local_a0,&DAT_80746778,param_5);
      iVar3 = *piVar2;
      local_58 = *(undefined4 *)(iVar3 + 4);
      local_54 = FUN_8012cc60;
      puVar6 = &local_58;
      local_50 = &local_a0;
    }
    else {
      FUN_8012c5f4(&local_a0,param_3,param_5);
      iVar3 = *piVar2;
      local_48 = *(undefined4 *)(iVar3 + 4);
      local_44 = FUN_8012cc60;
      puVar6 = &local_48;
      local_40 = &local_a0;
    }
    *(undefined4 **)(iVar3 + 4) = puVar6;
    FUN_8012ca44(&local_f8,&local_a0);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_8012cc60(&local_a0,2);
    if ((param_3 == &DAT_807468ac) && (local_f8 == 0)) {
      FUN_8012ad14(auStack_f4,1);
      local_f8 = 1;
    }
    FUN_80131198(local_3c,param_1,local_34,param_3,&local_f8,iVar8);
    local_140[0] = local_3c[0];
    if (local_3c[0] == 0) {
      iVar3 = *piVar2;
      uVar7 = **(undefined4 **)(iVar3 + 4);
      goto LAB_8013187c;
    }
    if (iVar8 != 0) {
      if (*(int *)(param_6 + 4) == 4) {
        local_a0 = 1;
        local_9c = 1;
        FUN_8012f9cc(param_1,local_140,*(undefined4 *)(*(int *)(local_3c[0] + 0xc) + 0x2c),
                     s_ROW_STATUS__s_807470f0,&local_a0);
      }
      puVar4 = &DAT_80937de8;
      _DAT_80937de8 = 2;
      _DAT_80937dec = param_5;
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      goto LAB_801318cc;
    }
    if (local_34 == 1) {
      FUN_8012cd28(&local_f8,param_5);
    }
    if (param_4 == (char *)0x0) {
      puVar4 = &DAT_80937de8;
      _DAT_80937de8 = 2;
      _DAT_80937dec = param_5;
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      goto LAB_801318cc;
    }
    if (local_34 == 2) {
      if (param_4 == s_ROW_STATUS__s_807470f0) {
        if (*(int *)(param_6 + 4) == 6) {
          FUN_8012e260(param_1,local_140,&local_f8);
          FUN_8012bdd8(param_1,local_140);
          puVar4 = &DAT_80937de8;
          _DAT_80937de8 = local_34;
          _DAT_80937dec = param_5;
          *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
          goto LAB_801318cc;
        }
        bVar1 = false;
        if ((*(int *)(param_6 + 4) == 5) || (*(int *)(param_6 + 4) == 4)) {
          bVar1 = true;
        }
        if (bVar1) {
LAB_8013186c:
          iVar3 = *piVar2;
          uVar7 = **(undefined4 **)(iVar3 + 4);
LAB_8013187c:
          *(undefined4 *)(iVar3 + 4) = uVar7;
          FUN_8012cc60(&local_f8,2);
          return (undefined1 *)0x0;
        }
      }
      else if ((param_3 == &DAT_80746778) && (param_4 == s_TRUNK__s_80747630)) {
        piVar5 = (int *)FUN_8012f728(param_1,local_140,
                                     *(undefined4 *)(*(int *)(local_140[0] + 0xc) + 0x2c),
                                     s_PORT_ID__s_80747614);
        if ((piVar5 != (int *)0x0) && (*piVar5 == 1)) {
          local_2c = piVar5[1];
        }
        bVar1 = false;
        iVar3 = FUN_80131128();
        if ((local_2c == iVar3) && (0 < *(int *)(param_6 + 4))) {
          bVar1 = *(int *)(param_6 + 4) < 0x31;
        }
        if (bVar1) goto LAB_8013186c;
      }
      puVar4 = (undefined1 *)
               FUN_8012f9cc(param_1,local_140,*(undefined4 *)(*(int *)(local_140[0] + 0xc) + 0x2c),
                            param_4,param_6);
      goto LAB_801318b0;
    }
    puVar4 = (undefined1 *)
             FUN_8012f728(param_1,local_140,*(undefined4 *)(*(int *)(local_140[0] + 0xc) + 0x2c),
                          param_4);
    iVar3 = *piVar2;
    puVar6 = *(undefined4 **)(iVar3 + 4);
  }
  *(undefined4 *)(iVar3 + 4) = *puVar6;
LAB_801318cc:
  FUN_8012cc60(&local_f8,2);
  return puVar4;
}


/* 0x8013190c */

undefined4 * FUN_8013190c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = FUN_8012f728(param_1,param_2,*(undefined4 *)(*(int *)(*param_2 + 0xc) + 0x2c),param_3);
  puVar2 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    uVar3 = 0;
    puVar2 = param_4;
    if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0) {
      do {
        *param_4 = 0;
        uVar3 = uVar3 + 1;
        param_4 = param_4 + 1;
      } while (uVar3 < 3);
    }
    else {
      FUN_803bab10(*(undefined4 *)(iVar1 + 4),param_4);
    }
  }
  return puVar2;
}


/* 0x80131994 */

uint FUN_80131994(undefined4 param_1,int *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined1 **local_1c;

  local_34 = 0xc;
  local_38 = auStack_30;
  FUN_803bada0(param_4,&local_38);
  local_20 = 5;
  local_1c = &local_38;
  iVar1 = FUN_8012f9cc(param_1,param_2,*(undefined4 *)(*(int *)(*param_2 + 0xc) + 0x2c),param_3,
                       &local_20);
  return param_4 & -(uint)(iVar1 != 0);
}


/* 0x80131a38 */

bool FUN_80131a38(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint auStack_28 [4];

  iVar1 = FUN_8013190c();
  if (iVar1 == 0) {
    return false;
  }
  if (param_5 == 0) {
    if (param_4 == 0 || 0x60 < param_4) goto LAB_80131af4;
    puVar3 = auStack_28 + (param_4 - 1 >> 5);
    uVar2 = *puVar3 & ~(1 << (param_4 - 1 & 0x1f));
  }
  else {
    if (param_4 == 0 || 0x60 < param_4) goto LAB_80131af4;
    puVar3 = auStack_28 + (param_4 - 1 >> 5);
    uVar2 = *puVar3 | 1 << (param_4 - 1 & 0x1f);
  }
  *puVar3 = uVar2;
LAB_80131af4:
  iVar1 = FUN_80131994(param_1,param_2,param_3,auStack_28);
  return iVar1 != 0;
}


/* 0x80131b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80131b30(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_20;
  int local_1c;

  local_20 = 0;
  if (DAT_807355e0 == 0) {
    DAT_807355e0 = 1;
    _DAT_80937df0 = 0;
    _DAT_80937df4 = 0;
  }
  if (*param_2 != 0) {
    FUN_8012b5d4(&local_1c,param_2,param_3);
    local_20 = local_1c;
    if (local_1c != 0) {
      iVar2 = FUN_8012b3c0(&local_20);
      uVar3 = FUN_805e5490(iVar2);
      if (uVar3 < param_4) {
        _DAT_80937df4 = *(int *)(*(int *)(local_20 + 0xc) + 0x28);
      }
      else if (*(char *)(param_4 + iVar2 + -1) == '-') {
        _DAT_80937df4 = *(int *)(*(int *)(local_20 + 0xc) + 0x28);
      }
      else {
        _DAT_80937df4 = *(byte *)(param_4 + iVar2 + -1) - 0x30;
      }
      _DAT_80937df0 = 1;
      return &DAT_80937df0;
    }
    iVar2 = *(int *)(*(int *)(*param_2 + 0xc) + 0x2c);
    if (*(int *)(iVar2 + 0xc) == 0) {
      return (undefined1 *)0x0;
    }
    do {
      if (*(int *)(iVar2 + 0xc) == param_3) {
        _DAT_80937df0 = 1;
        _DAT_80937df4 = *(undefined4 *)(iVar2 + 0x28);
        return &DAT_80937df0;
      }
      piVar1 = (int *)(iVar2 + 0x40);
      iVar2 = iVar2 + 0x34;
    } while (*piVar1 != 0);
  }
  return (undefined1 *)0x0;
}


/* 0x80131cbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80131cbc(undefined4 param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar6;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar7;
  int iVar8;
  int local_110;
  int local_10c [2];
  int local_104;
  char acStack_101 [217];

  local_110 = 0;
  if (*param_2 != 0) {
    if (DAT_80735a68 != 7) {
      if ((DAT_80735a68 & 1) != 0) {
        bVar1 = false;
        if (*param_2 != 0) {
          bVar1 = (*(ushort *)(*param_2 + 10) & 2) != 0;
        }
        if (bVar1) {
          return (undefined1 *)0x0;
        }
      }
      if ((DAT_80735a68 & 2) != 0) {
        bVar1 = false;
        if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 1) == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          return (undefined1 *)0x0;
        }
      }
    }
    pcVar7 = (char *)((int)register0x00000074 + -0x101) + 1;
    for (iVar8 = *(int *)(*(int *)(*param_2 + 0xc) + 0x2c); *(int *)(iVar8 + 0xc) != 0;
        iVar8 = iVar8 + 0x34) {
      if (*(int *)(iVar8 + 0xc) == param_3) {
        if (DAT_807355e4 == 0) {
          DAT_807355e4 = 1;
        }
        _DAT_80937df8 = 1;
        _DAT_80937dfc = param_4;
        FUN_8012b588(local_10c,param_2);
        local_110 = local_10c[0];
        if (local_10c[0] == 0) {
          if (_DAT_80937dfc != *(int *)(iVar8 + 0x28)) {
            if (param_5 != 0) {
              pcVar5 = pcVar7;
              do {
                *pcVar5 = '-';
                pcVar5 = pcVar5 + 1;
              } while (pcVar5 < pcVar7 + param_5);
            }
            ((char *)((int)register0x00000074 + -0x101))[param_5] = DAT_80937dff + '0';
            pcVar7[param_5] = '\0';
            FUN_8012baf8(local_10c,param_1,param_2,*(undefined4 *)(iVar8 + 0xc),pcVar7);
          }
          goto LAB_80131fc0;
        }
        iVar2 = FUN_8012b3c0(&local_110);
        if ((DAT_80735a68 & 2) != 0) {
          uVar6 = 0;
          if (*param_2 != 0) {
            uVar6 = *(ushort *)(*param_2 + 10) & 1;
          }
          if ((uVar6 != 0) && (local_110 != 0)) {
            *(ushort *)(local_110 + 10) = *(ushort *)(local_110 + 10) | 1;
          }
        }
        if ((DAT_80735a68 & 1) != 0) {
          bVar1 = false;
          if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 2) == 0)) {
            bVar1 = true;
          }
          if ((bVar1) && (local_110 != 0)) {
            *(ushort *)(local_110 + 10) = *(ushort *)(local_110 + 10) & 0xfffd;
          }
        }
        uVar3 = FUN_805e5490(iVar2);
        if (param_5 <= uVar3) goto LAB_80131f0c;
        if (_DAT_80937dfc != *(int *)(iVar8 + 0x28)) {
          uVar3 = FUN_805e5490(iVar2);
          puVar4 = (undefined1 *)(uVar3 + iVar2);
          if (uVar3 < param_5) {
            do {
              *puVar4 = 0x2d;
              puVar4 = puVar4 + 1;
            } while (puVar4 < (undefined1 *)(param_5 + iVar2));
          }
          *(undefined1 *)(iVar2 + param_5) = 0;
LAB_80131f0c:
          if (_DAT_80937dfc == *(int *)(iVar8 + 0x28)) {
            *(undefined1 *)(param_5 + iVar2 + -1) = 0x2d;
          }
          else {
            *(char *)(param_5 + iVar2 + -1) = DAT_80937dff + '0';
          }
          local_10c[1] = 2;
          local_104 = iVar2;
          FUN_8012b9a8(&local_110);
        }
LAB_80131fc0:
        return &DAT_80937df8;
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x80132004 */

void FUN_80132004(undefined4 param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint *puVar5;
  int local_28;
  int local_24 [3];

  local_28 = 0;
  if (*param_2 != 0) {
    puVar5 = *(uint **)(*(int *)(*param_2 + 0xc) + 0x2c);
    if (DAT_80735a68 != 7) {
      if ((DAT_80735a68 & 1) != 0) {
        bVar1 = false;
        if (*param_2 != 0) {
          bVar1 = (*(ushort *)(*param_2 + 10) & 2) != 0;
        }
        if (bVar1) {
          return;
        }
      }
      if ((DAT_80735a68 & 2) != 0) {
        bVar1 = false;
        if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 1) == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          return;
        }
      }
    }
    while (puVar5[3] != 0) {
      bVar1 = false;
      if ((*puVar5 & 0x100) != 0) {
        FUN_8012b5d4(local_24,param_2,puVar5[3]);
        local_28 = local_24[0];
        bVar1 = local_24[0] != 0;
      }
      if (bVar1) {
        if ((DAT_80735a68 & 2) != 0) {
          uVar4 = 0;
          if (*param_2 != 0) {
            uVar4 = *(ushort *)(*param_2 + 10) & 1;
          }
          if ((uVar4 != 0) && (local_28 != 0)) {
            *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) | 1;
          }
        }
        if ((DAT_80735a68 & 1) != 0) {
          bVar1 = false;
          if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 2) == 0)) {
            bVar1 = true;
          }
          if ((bVar1) && (local_28 != 0)) {
            *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) & 0xfffd;
          }
        }
        iVar2 = FUN_8012b3c0(&local_28);
        uVar3 = FUN_805e5490(iVar2);
        if (uVar3 < param_3) {
          puVar5 = puVar5 + 0xd;
        }
        else {
          if ((DAT_80735a68 & 2) != 0) {
            uVar4 = 0;
            if (*param_2 != 0) {
              uVar4 = *(ushort *)(*param_2 + 10) & 1;
            }
            if ((uVar4 != 0) && (local_28 != 0)) {
              *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) | 1;
            }
          }
          if ((DAT_80735a68 & 1) != 0) {
            bVar1 = false;
            if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 2) == 0)) {
              bVar1 = true;
            }
            if ((bVar1) && (local_28 != 0)) {
              *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) & 0xfffd;
            }
          }
          *(undefined1 *)(param_3 + iVar2 + -1) = 0x2d;
          local_24[1] = 2;
          local_24[2] = iVar2;
          FUN_8012b9a8(&local_28,local_24 + 1);
          puVar5 = puVar5 + 0xd;
        }
      }
      else {
        puVar5 = puVar5 + 0xd;
      }
    }
  }
  return;
}


/* 0x801322c0 */

undefined4
FUN_801322c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int local_20;
  int local_1c;

  local_20 = 0;
  do {
    FUN_8013098c(&local_1c,param_1,1,param_2,param_5,0);
    local_20 = local_1c;
    if (local_1c == 0) {
      return 0;
    }
    iVar1 = FUN_8012f728(param_1,&local_20,*(undefined4 *)(*(int *)(local_1c + 0xc) + 0x2c),param_3)
    ;
  } while ((iVar1 == 0) || (iVar1 = FUN_8012aef4(iVar1,param_4), iVar1 == 0));
  return 1;
}


/* 0x80132384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80132384(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,int param_5,
            char *param_6,uint param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int local_90 [2];
  uint local_88 [2];
  uint auStack_80 [16];
  undefined4 local_40;
  code *local_3c;
  uint *local_38;
  int local_34 [2];
  undefined4 local_2c;

  local_2c = param_1;
  piVar1 = (int *)FUN_805d62a4();
  local_90[0] = 0;
  FUN_8012c5f4(local_88,param_3,param_7);
  local_3c = FUN_8012cc60;
  local_38 = local_88;
  local_40 = *(undefined4 *)(*piVar1 + 4);
  *(undefined4 **)(*piVar1 + 4) = &local_40;
  if (DAT_807355e8 == 0) {
    DAT_807355e8 = 1;
    _DAT_80937e00 = 0;
    _DAT_80937e04 = 0;
  }
  if (param_7 == 0) {
    iVar2 = *piVar1;
    uVar3 = **(undefined4 **)(iVar2 + 4);
  }
  else {
    uVar7 = 1;
    if (param_2 == 1) {
      param_2 = (uint)(local_88[0] == 0);
      if (local_88[0] == param_4) {
        local_88[0] = param_4 - 1;
        uVar7 = auStack_80[local_88[0] * 2] + 1;
      }
      do {
        FUN_8013098c(local_34,local_2c,param_2,param_3,local_88,0);
        local_90[0] = local_34[0];
        if (local_34[0] == 0) {
          if (param_2 == 1) {
            iVar2 = *piVar1;
            uVar3 = **(undefined4 **)(iVar2 + 4);
            goto LAB_80132768;
          }
        }
        else {
          uVar4 = uVar7 - 1;
          for (; (int)uVar7 < 0x61; uVar7 = uVar7 + 1) {
            if ((param_5 == 0) || (uVar7 == 0 || 0x60 < uVar7)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint *)((uVar4 >> 5) * 4 + param_5) & 1 << (uVar4 & 0x1f);
            }
            uVar4 = uVar4 + 1;
            if (uVar5 != 0) {
              if ((int)uVar7 < 0x61) goto LAB_80132654;
              break;
            }
          }
        }
        if (param_2 == 0) {
          param_2 = 1;
        }
        else {
          if (param_4 < 2) goto LAB_80132754;
          auStack_80[(param_4 - 2) * 2] = auStack_80[(param_4 - 2) * 2] + 1;
        }
        uVar7 = 1;
      } while( true );
    }
    if (local_88[0] == param_4) {
      local_88[0] = param_4 - 1;
      uVar7 = auStack_80[local_88[0] * 2];
      FUN_8013098c(local_34,local_2c,param_2,param_3,local_88,0);
      local_90[0] = local_34[0];
      if (local_34[0] == 0) {
        iVar2 = *piVar1;
        uVar3 = **(undefined4 **)(iVar2 + 4);
      }
      else {
        if ((param_5 == 0) || (uVar7 == 0 || 0x60 < uVar7)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((uVar7 - 1 >> 5) * 4 + param_5) & 1 << (uVar7 - 1 & 0x1f);
        }
        if (uVar4 != 0) {
LAB_80132654:
          FUN_8012cd28(local_88,param_7);
          if (local_88[0] == 0) {
            FUN_805f2cf0(param_7,&DAT_807355f4,uVar7);
          }
          else {
            FUN_805f2cf0(param_7,s__s__ld_807355ec,param_7,uVar7);
          }
          if (param_6 == (char *)0x0) {
            puVar6 = &DAT_80937e00;
            _DAT_80937e00 = 2;
            _DAT_80937e04 = param_7;
            *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
          }
          else {
            if (param_2 == 2) {
              puVar6 = (undefined1 *)
                       FUN_80131cbc(local_2c,local_90,param_6,*(undefined4 *)(param_8 + 4),uVar7);
            }
            else {
              if (param_6 == s_PORT_ID__s_80747614) {
                puVar6 = &DAT_80937e00;
                _DAT_80937e00 = 1;
                _DAT_80937e04 = uVar7;
                *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
                goto LAB_801327b0;
              }
              puVar6 = (undefined1 *)FUN_80131b30(local_2c,local_90,param_6,uVar7);
            }
            *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
          }
LAB_801327b0:
          FUN_8012cc60(local_88,2);
          return puVar6;
        }
LAB_80132754:
        iVar2 = *piVar1;
        uVar3 = **(undefined4 **)(iVar2 + 4);
      }
    }
    else {
      iVar2 = *piVar1;
      uVar3 = **(undefined4 **)(iVar2 + 4);
    }
  }
LAB_80132768:
  *(undefined4 *)(iVar2 + 4) = uVar3;
  FUN_8012cc60(local_88,2);
  return (undefined1 *)0x0;
}


/* 0x801327f0 */

undefined4 FUN_801327f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 2;
  local_14 = 0;
  puVar1 = (undefined4 *)FUN_8013139c(DAT_8073542c,0,param_2,param_3,param_4,&local_18);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_8013107c(&DAT_807355f8);
    switch(*puVar1) {
    case 1:
      FUN_805f2cf0(uVar2,&DAT_807355fc,puVar1[1]);
      break;
    case 2:
      if (puVar1[1] != 0) {
        FUN_805e52d0(uVar2,puVar1[1]);
      }
      break;
    case 3:
      FUN_805f2cf0(uVar2,s__ld__ld__ld__ld_80735600,(uint)puVar1[1] >> 0x18,
                   (uint)puVar1[1] >> 0x10 & 0xff,(uint)puVar1[1] >> 8 & 0xff,puVar1[1] & 0xff);
      break;
    case 4:
      puVar3 = *(undefined1 **)puVar1[1];
      FUN_805f2cf0(uVar2,s__d__d__d__d__d__d_80735610,*puVar3,puVar3[1],puVar3[2],
                   *(undefined1 *)(*(int *)puVar1[1] + 3),*(undefined1 *)(*(int *)puVar1[1] + 4),
                   *(undefined1 *)(*(int *)puVar1[1] + 5));
    default:
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8013297c */

bool FUN_8013297c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined *local_c;

  local_10 = 2;
  local_c = &DAT_80735624;
  iVar1 = FUN_8013139c(DAT_8073542c,0,param_2,param_3,param_4,&local_10);
  return iVar1 != 0;
}


/* 0x801329d4 */

bool FUN_801329d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined *local_c;

  local_10 = 2;
  local_c = &DAT_80735628;
  iVar1 = FUN_8013139c(DAT_8073542c,1,param_2,param_3,param_4,&local_10);
  return iVar1 != 0;
}


/* 0x80132a2c */

bool FUN_80132a2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined1 **local_14;

  local_2c = 0xc;
  local_30 = auStack_28;
  FUN_803bada0(param_5,&local_30);
  local_18 = 5;
  local_14 = &local_30;
  iVar1 = FUN_8013139c(DAT_8073542c,2,param_2,param_3,param_4,&local_18);
  return iVar1 != 0;
}


/* 0x80132abc */

bool FUN_80132abc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_8013139c(DAT_8073542c,2,param_2,param_3,param_4,param_5);
  return iVar1 != 0;
}


/* 0x80132b00 */

undefined4
FUN_80132b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 1;
  local_14 = 0;
  piVar1 = (int *)FUN_8013139c(param_1,0,param_2,param_3,param_4,&local_18);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      *param_5 = piVar1[1];
      uVar2 = 1;
    }
    else if (*piVar1 == 2) {
      iVar3 = FUN_805e34d0(piVar1[1]);
      *param_5 = iVar3;
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80132bb8 */

undefined4
FUN_80132bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 1;
  local_14 = 0;
  piVar1 = (int *)FUN_8013139c(param_1,0,param_2,param_3,param_4,&local_18);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 3) {
      *param_5 = piVar1[1];
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80132c4c */

undefined4
FUN_80132c4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *local_40;
  int local_3c;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined1 **local_24;

  local_3c = 0xc;
  local_40 = auStack_38;
  FUN_803bada0(param_5,&local_40);
  local_28 = 5;
  local_24 = &local_40;
  piVar1 = (int *)FUN_8013139c(param_1,0,param_2,param_3,param_4,&local_28);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    local_3c = 0;
    local_40 = (undefined1 *)0x0;
    if (*piVar1 == 5) {
      local_3c = *(int *)(piVar1[1] + 4);
      local_40 = *(undefined1 **)piVar1[1];
    }
    if (local_3c == 0) {
      uVar3 = 0;
      do {
        *param_5 = 0;
        uVar3 = uVar3 + 1;
        param_5 = param_5 + 1;
      } while (uVar3 < 3);
    }
    else {
      FUN_803bab10(&local_40,param_5);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80132d78 */

undefined4
FUN_80132d78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  param_5[1] = 0;
  local_18 = 1;
  local_14 = 0;
  piVar1 = (int *)FUN_8013139c(param_1,0,param_2,param_3,param_4,&local_18);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    param_5[1] = 0;
    uVar2 = 0;
    if (*piVar1 == 5) {
      param_5[1] = *(undefined4 *)(piVar1[1] + 4);
      FUN_805e4eb0(*param_5,*(undefined4 *)piVar1[1],((undefined4 *)piVar1[1])[1]);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80132e24 */

void FUN_80132e24(uint param_1)

{
  undefined1 local_28 [24];
  uint local_10 [2];

  FUN_80151b80();
  local_28[0] = 0;
  FUN_805f2cf0(local_28,&DAT_8073562c,param_1);
  local_10[0] = FUN_800addbc(param_1 & 0xffff);
  local_10[0] = local_10[0] & 0xffff;
  if (local_10[0] == 0) {
    FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,local_28,local_10);
  }
  FUN_80136658(&DAT_80746770,s_PORT_MAP__s_80747088,local_28,&DAT_8073578c);
  FUN_80151ba8();
  return;
}


/* 0x80132ebc */

void FUN_80132ebc(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_98 [2];
  undefined4 local_90;
  undefined1 auStack_8c [68];
  undefined4 local_48;
  code *local_44;
  undefined4 *local_40;
  uint auStack_38 [4];
  int local_28 [2];

  piVar1 = (int *)FUN_805d62a4();
  local_98[0] = 0;
  FUN_8012c57c(&local_90);
  local_48 = *(undefined4 *)(*piVar1 + 4);
  local_44 = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_48;
  local_90 = 1;
  local_40 = &local_90;
  FUN_8012ad14(auStack_8c,param_3);
  FUN_8013098c(local_28,param_1,0,&DAT_80746770,&local_90,0);
  local_98[0] = local_28[0];
  if (local_28[0] == 0) {
    iVar2 = *piVar1;
    uVar3 = **(undefined4 **)(iVar2 + 4);
  }
  else {
    FUN_80135cfc(&DAT_80746770,s_PORT_MAP__s_80747088,&DAT_80735630,auStack_38);
    if (param_4 == 0 || 0x60 < param_4) {
      uVar4 = 0;
    }
    else {
      uVar4 = auStack_38[param_4 - 1 >> 5] & 1 << (param_4 - 1 & 0x1f);
    }
    if (uVar4 == 0) {
      if (param_4 != 0 && param_4 < 0x61) {
        auStack_38[param_4 - 1 >> 5] = auStack_38[param_4 - 1 >> 5] | 1 << (param_4 - 1 & 0x1f);
      }
      FUN_80131994(param_1,local_98,s_PORT_MAP__s_80747088);
      if (param_2 != 1) {
        FUN_80131a38(param_1,local_98,s_PORT_EGRESSMAP__s_80747094,param_4,0);
        FUN_80131a38(param_1,local_98,s_PORT_FORBIDDENMAP__s_807470a8,param_4,0);
      }
      else {
        FUN_80131a38(param_1,local_98,s_PORT_EGRESSMAP__s_80747094,param_4,1);
        FUN_80131a38(param_1,local_98,s_PORT_FORBIDDENMAP__s_807470a8,param_4,0);
      }
      FUN_80131a38(param_1,local_98,s_PORT_UNTAGGEDMAP__s_807470c0,param_4,param_2 == 1);
    }
    iVar2 = *piVar1;
    uVar3 = **(undefined4 **)(iVar2 + 4);
  }
  *(undefined4 *)(iVar2 + 4) = uVar3;
  FUN_8012cc60(&local_90,2);
  return;
}


/* 0x80133140 */

void FUN_80133140(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined1 local_28 [16];
  undefined4 local_18;
  int local_14;

  FUN_80151b80();
  local_28[0] = 0;
  while( true ) {
    iVar1 = FUN_801370e8(&DAT_80746770,local_28);
    if (iVar1 == 0) break;
    FUN_805f3c44(local_28,&DAT_80735634,&local_18);
    local_14 = 0;
    FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,local_28,&local_14);
    if (local_14 - 2U < 0x3f) {
      FUN_80132ebc(DAT_8073542c,local_14,local_18,param_1);
    }
  }
  FUN_80132ebc(DAT_8073542c,1,1,param_1);
  if (param_1 != 0 && param_1 < 0x61) {
    puVar2 = (uint *)((param_1 - 1 >> 5) * 4 + param_2);
    *puVar2 = *puVar2 | 1 << (param_1 - 1 & 0x1f);
  }
  FUN_80151ba8();
  return;
}


/* 0x80133250 */

void FUN_80133250(undefined4 param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int local_a0 [2];
  undefined4 local_98;
  undefined1 auStack_94 [68];
  undefined4 local_50;
  code *local_4c;
  undefined4 *local_48;
  uint auStack_40 [4];
  int local_30 [2];

  piVar1 = (int *)FUN_805d62a4();
  local_a0[0] = 0;
  FUN_8012c57c(&local_98);
  local_50 = *(undefined4 *)(*piVar1 + 4);
  local_4c = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_50;
  local_98 = 1;
  local_48 = &local_98;
  FUN_8012ad14(auStack_94,param_2);
  FUN_8013098c(local_30,param_1,0,&DAT_80746770,&local_98,0);
  local_a0[0] = local_30[0];
  if (local_30[0] == 0) {
    iVar2 = *piVar1;
    uVar3 = **(undefined4 **)(iVar2 + 4);
  }
  else {
    FUN_8013190c(param_1,local_a0,s_PORT_MAP__s_80747088,auStack_40);
    if (param_3 != 0 && param_3 < 0x61) {
      puVar4 = auStack_40 + (param_3 - 1 >> 5);
      *puVar4 = *puVar4 & ~(1 << (param_3 - 1 & 0x1f));
    }
    FUN_80131994(param_1,local_a0,s_PORT_MAP__s_80747088,auStack_40);
    if (param_2 != 1) {
      FUN_80131a38(param_1,local_a0,s_PORT_EGRESSMAP__s_80747094,param_3,0);
    }
    else {
      FUN_80131a38(param_1,local_a0,s_PORT_EGRESSMAP__s_80747094,param_3,1);
    }
    FUN_80131a38(param_1,local_a0,s_PORT_UNTAGGEDMAP__s_807470c0,param_3,param_2 == 1);
    FUN_80131a38(param_1,local_a0,s_PORT_FORBIDDENMAP__s_807470a8,param_3,0);
    FUN_80132004(param_1,local_a0,param_3);
    iVar2 = *piVar1;
    uVar3 = **(undefined4 **)(iVar2 + 4);
  }
  *(undefined4 *)(iVar2 + 4) = uVar3;
  FUN_8012cc60(&local_98,2);
  return;
}


/* 0x80133474 */

void FUN_80133474(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint local_28 [4];
  undefined4 local_18;
  int local_14;

  FUN_80151b80();
  local_28[0]._0_1_ = 0;
  while( true ) {
    iVar1 = FUN_801370e8(&DAT_80746770,local_28);
    puVar2 = local_28;
    if (iVar1 == 0) break;
    FUN_805f3c44(puVar2,&DAT_80735638,&local_18);
    local_14 = 0;
    FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,local_28,&local_14);
    if (local_14 - 1U < 0x40) {
      FUN_80133250(DAT_8073542c,local_18,param_1);
    }
  }
  if (param_1 != 0 && param_1 < 0x61) {
    puVar2 = &DAT_8073578c + (param_1 - 1 >> 5);
    *puVar2 = *puVar2 & ~(1 << (param_1 - 1 & 0x1f));
  }
  FUN_80151ba8(puVar2);
  return;
}


/* 0x8013356c */

void FUN_8013356c(int param_1)

{
  int iVar1;
  undefined1 local_28 [16];
  int local_18;
  uint local_14;

  FUN_80151b80();
  local_28[0] = 0;
  while (iVar1 = FUN_801370e8(s_LB_TF_80746884,local_28), iVar1 != 0) {
    iVar1 = FUN_80135840(s_LB_TF_80746884,s_TF_TYPE__s_80747718,local_28,&local_18);
    if ((((iVar1 != 0) && (local_18 == 3)) &&
        (iVar1 = FUN_80135840(s_LB_TF_80746884,s_PORT_ID__s_80747614,local_28,&local_14), iVar1 != 0
        )) && (local_14 == (param_1 + 0x30U & 0xffff))) {
      FUN_801362e8(s_LB_TF_80746884,s_ROW_STATUS__s_807470f0,local_28,6);
    }
  }
  FUN_80151ba8(s_LB_TF_80746884);
  return;
}


/* 0x80133638 */

void FUN_80133638(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  int local_120;
  int local_11c;
  int local_118 [2];
  undefined1 local_110;
  undefined1 auStack_10f [31];
  undefined1 local_f0;
  undefined1 auStack_ef [31];
  undefined4 local_d0 [4];
  uint local_c0 [4];
  uint local_b0 [4];
  int local_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 local_88 [18];
  undefined4 local_40;
  code *local_3c;
  undefined4 *local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  piVar2 = (int *)FUN_805d62a4();
  FUN_8012be90(&local_130,param_1);
  FUN_8012be90(&local_128,param_1);
  local_120 = 0;
  local_11c = 0;
  local_118[0] = 0;
  local_110 = DAT_8073563c;
  FUN_805e5050(auStack_10f,0,0x19);
  local_f0 = DAT_80735640;
  FUN_805e5050(auStack_ef,0,0x19);
  uVar8 = 0;
  puVar6 = local_d0;
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_c0;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_b0;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  for (uVar8 = 0x31; (int)uVar8 < 0x61; uVar8 = uVar8 + 1) {
    if (uVar8 != 0 && uVar8 < 0x61) {
      local_c0[uVar8 - 1 >> 5] = local_c0[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
    }
  }
  while( true ) {
    FUN_8012c164(local_a0,&local_128,&DAT_80746778);
    local_120 = local_a0[0];
    if (local_a0[0] == 0) break;
    FUN_8012b5d4(local_a0,&local_120,s_PORT_ID__s_80747614);
    local_11c = local_a0[0];
    FUN_8012b5d4(local_a0,&local_120,s_TYPE__s_80747074);
    uVar8 = 1;
    local_118[0] = local_a0[0];
    if (local_11c != 0) {
      uVar8 = FUN_8012b310(&local_11c);
    }
    if ((local_118[0] != 0) && (iVar3 = FUN_8012b310(local_118), iVar3 == 999)) {
      FUN_80137e5c();
      FUN_80137e48();
      uVar4 = FUN_8011d0f0(uVar8 & 0xffff);
      FUN_805f2cf0(auStack_98,&DAT_80735644,uVar8);
      switch(uVar4) {
      case 0x75:
      case 0x76:
      case 0x79:
      case 0x7a:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x81:
      case 0x82:
        FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_98,uVar4);
      }
      FUN_80137e94();
    }
    uVar5 = FUN_802ce6fc(uVar8 & 0xffff);
    bVar1 = false;
    if (((param_2 & 1 << (uVar5 & 0x1f)) != 0) && (iVar3 = FUN_800dde40(), iVar3 != 0)) {
      iVar3 = FUN_800de008(uVar8 & 0xffff);
      bVar1 = iVar3 == 0;
    }
    if (bVar1) {
      FUN_8012c57c(local_88);
      local_40 = *(undefined4 *)(*piVar2 + 4);
      local_3c = FUN_8012cc60;
      *(undefined4 **)(*piVar2 + 4) = &local_40;
      local_88[0] = 0;
      local_38 = local_88;
      FUN_8012da7c(param_1,&local_120,local_88);
      FUN_8012e260(param_1,&local_120,local_88);
      FUN_8012bdd8(param_1,&local_120);
      local_128 = local_130;
      local_124 = local_12c;
      FUN_8034c074(uVar8 & 0xffff);
      FUN_80133474(uVar8);
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      FUN_8012cc60(local_88,2);
    }
    else {
      local_130 = local_128;
      local_12c = local_124;
      if (uVar8 != 0 && uVar8 < 0x61) {
        local_c0[uVar8 - 1 >> 5] = local_c0[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
      }
    }
  }
  while( true ) {
    iVar3 = FUN_801370e8(s_PROBE_807467d4,&local_110);
    bVar1 = false;
    if (iVar3 == 0) break;
    iVar3 = FUN_80135840(s_PROBE_807467d4,s_DEST__s_80746820,&local_110,&local_34);
    if (iVar3 != 0) {
      if (local_34 == 0 || 0x60 < local_34) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_c0[local_34 - 1 >> 5] & 1 << (local_34 - 1 & 0x1f);
      }
      if (uVar8 == 0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,&local_110,6);
    }
    bVar1 = false;
    iVar3 = FUN_80135840(s_PROBE_807467d4,s_SOURCE__s_80746814,&local_110,&local_34);
    if (iVar3 != 0) {
      if (local_34 == 0 || 0x60 < local_34) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_c0[local_34 - 1 >> 5] & 1 << (local_34 - 1 & 0x1f);
      }
      if (uVar8 == 0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,&local_110,6);
    }
  }
  iVar3 = FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,0,&local_34);
  if (iVar3 != 0) {
    if (local_34 == 0 || 0x60 < local_34) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_c0[local_34 - 1 >> 5] & 1 << (local_34 - 1 & 0x1f);
    }
    if (uVar8 == 0) {
      bVar1 = true;
    }
  }
  if (bVar1) {
    FUN_801362e8(s_SYSTEM_80746760,s_DEST__s_80746820,0,0);
    FUN_801362e8(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,2);
  }
  local_2c = 0;
  local_30 = 0;
  do {
    while( true ) {
      iVar3 = FUN_801370e8(s_LB_TF_80746884,&local_f0);
      if (iVar3 == 0) {
        uVar8 = 0;
        puVar7 = local_c0;
        do {
          *puVar7 = 0;
          uVar8 = uVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        uVar8 = 1;
        while( true ) {
          uVar5 = FUN_802ce5b4();
          if ((uVar5 & 0xffff) < uVar8) break;
          iVar3 = FUN_800de008(uVar8 & 0xffff);
          if (iVar3 != 0) {
            FUN_805f2cf0(auStack_98,&DAT_80735648,uVar8);
            iVar3 = FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_98,5);
            if (iVar3 != 0) {
              FUN_802ca904(uVar8 & 0xffff,local_88);
              FUN_80136c58(&DAT_80746778,s_NAME__s_80747038,auStack_98,local_88);
              FUN_80133140(uVar8,&DAT_8073578c);
              if (uVar8 != 0 && uVar8 < 0x61) {
                local_c0[uVar8 - 1 >> 5] = local_c0[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
              }
            }
            uVar4 = FUN_8011d0f0(uVar8 & 0xffff);
            FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_98,uVar4);
          }
          uVar8 = uVar8 + 1;
        }
        FUN_80152ee4();
        return;
      }
      iVar3 = FUN_80135840(s_LB_TF_80746884,s_TF_TYPE__s_80747718,&local_f0,&local_30);
      if ((iVar3 != 0) && (bVar1 = false, local_30 - 3U < 2)) break;
LAB_80133d18:
      iVar3 = FUN_80135cfc(s_LB_TF_80746884,s_TF_PORT_MASK__s_80747724,&local_f0,local_b0);
      if (iVar3 != 0) {
        uVar8 = 0;
        puVar9 = local_c0;
        puVar7 = local_b0;
        do {
          uVar5 = *puVar9;
          puVar9 = puVar9 + 1;
          uVar8 = uVar8 + 1;
          *puVar7 = *puVar7 & uVar5;
          puVar7 = puVar7 + 1;
        } while (uVar8 < 3);
        FUN_80136658(s_LB_TF_80746884,s_TF_PORT_MASK__s_80747724,&local_f0,local_b0);
      }
    }
    iVar3 = FUN_80135840(s_LB_TF_80746884,s_PORT_ID__s_80747614,&local_f0,&local_2c);
    if (iVar3 != 0) {
      if (local_2c == 0 || 0x60 < local_2c) {
        uVar8 = 0;
      }
      else {
        uVar8 = local_c0[local_2c - 1 >> 5] & 1 << (local_2c - 1 & 0x1f);
      }
      if (uVar8 == 0) {
        bVar1 = true;
      }
    }
    if (!bVar1) goto LAB_80133d18;
    FUN_801362e8(s_LB_TF_80746884,s_ROW_STATUS__s_807470f0,&local_f0,6);
  } while( true );
}


/* 0x80133ef4 */

void FUN_80133ef4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


/* 0x80133f0c */

void FUN_80133f0c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  char acStack_38 [16];
  int local_28;
  uint local_24;
  int local_20 [2];

  FUN_80151b80();
  uVar3 = 0;
  puVar2 = param_2;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  FUN_805f2cf0(acStack_38,s__ld_0_8073564c,param_1);
  while( true ) {
    iVar1 = FUN_801370e8(s_TAG_VPORT_807467a0,acStack_38);
    pcVar4 = acStack_38;
    if (iVar1 == 0) break;
    FUN_805f3c44(pcVar4,s__ld__ld_80735654,&local_28,&local_24);
    pcVar4 = s_TAG_VPORT_807467a0;
    if (local_28 != param_1) break;
    iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_MODE__s_807474ec,acStack_38,local_20);
    if (((iVar1 != 0) && (local_20[0] != 3)) && (local_24 != 0 && local_24 < 0x61)) {
      param_2[local_24 - 1 >> 5] = param_2[local_24 - 1 >> 5] | 1 << (local_24 - 1 & 0x1f);
    }
  }
  FUN_80151ba8(pcVar4);
  return;
}


/* 0x80134040 */

void FUN_80134040(uint param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_50 [4];
  undefined1 local_40 [16];
  uint local_30 [4];
  undefined4 local_20;
  int local_1c;

  FUN_80151b80();
  puVar4 = (uint *)0x0;
  puVar2 = param_2;
  do {
    *puVar2 = 0;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar2 = puVar2 + 1;
  } while (puVar4 < (uint *)0x3);
  if (param_1 - 1 < 0x60) {
    local_50[0]._0_1_ = 0;
    local_40[0] = 0;
    while( true ) {
      iVar1 = FUN_801370e8(&DAT_80746770,local_50);
      puVar4 = local_50;
      if (iVar1 == 0) break;
      FUN_805f3c44(puVar4,&DAT_8073565c,&local_20);
      FUN_805f2cf0(local_40,s__ld__ld_80735660,local_20,param_1);
      iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_MODE__s_807474ec,local_40,&local_1c);
      if ((iVar1 != 0) && (local_1c != 3)) {
        FUN_80133f0c(local_20,local_30);
        uVar5 = 0;
        puVar2 = param_2;
        puVar4 = local_30;
        do {
          uVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
          *puVar2 = *puVar2 | uVar3;
          puVar2 = puVar2 + 1;
        } while (uVar5 < 3);
      }
    }
    if (param_1 != 0 && param_1 < 0x61) {
      puVar4 = param_2 + (param_1 - 1 >> 5);
      *puVar4 = *puVar4 & ~(1 << (param_1 - 1 & 0x1f));
    }
  }
  FUN_80151ba8(puVar4);
  return;
}


/* 0x801341b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801341b4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_40 [16];
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar6 = 0;
  iVar4 = 2;
  FUN_80151b80();
  FUN_805e5050(&DAT_80990750,0,0x210);
  FUN_805e5050(0x809916a0,0,0x514);
  _DAT_80990750 = 0x7fffffff;
  _DAT_80990754 = &DAT_80735668;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,&DAT_8073566c,&local_30);
  if (iVar1 != 0) {
    iVar4 = (local_30 < 2 ^ 1) + 2;
  }
  local_40[0] = 0;
  piVar3 = (int *)&DAT_80990c64;
  iVar1 = 0;
  iVar5 = iVar4 * 0x14 + -0x14;
  while( true ) {
    iVar2 = FUN_801370e8(&DAT_80746770,local_40);
    if (iVar2 == 0) break;
    FUN_805f3c44(local_40,&DAT_80735670,&local_2c);
    if (local_2c - 1U < 0xffe) {
      if (local_2c == local_30) {
        if (1 < local_2c) {
          FUN_801362e8(&DAT_80746770,s_VLAN_NUM__s_80747790,local_40,2);
        }
      }
      else if (1 < local_2c) {
        FUN_801362e8(&DAT_80746770,s_VLAN_NUM__s_80747790,local_40,iVar4);
        iVar5 = iVar5 + 0x14;
        iVar4 = iVar4 + 1;
      }
      if (*piVar3 == 0) break;
      iVar6 = iVar6 + 1;
      *(int *)(&DAT_80990754 + iVar1) = iVar5 + -0x7f66e960;
      *(int *)(&DAT_80990750 + iVar1) = local_2c;
      iVar2 = *piVar3;
      piVar3 = piVar3 + 2;
      iVar1 = iVar1 + 8;
      FUN_805e52d0(iVar5 + -0x7f66e960,iVar2);
    }
  }
  FUN_805e4eb0(&DAT_8098e680,&DAT_80990750,0x218);
  FUN_805e4eb0(&DAT_80991bc0,&DAT_80990750,0x218);
  *(undefined4 *)(&DAT_80991bc0 + iVar6 * 8) = 0x1000;
  *(undefined **)(&DAT_80991bc4 + iVar6 * 8) = &DAT_80735674;
  iVar1 = (iVar6 + 1) * 8;
  *(undefined4 *)(&DAT_80991bc0 + iVar1) = 99999;
  *(undefined4 *)(&DAT_80991bc4 + iVar1) = 0x8091d598;
  iVar1 = (iVar6 + 2) * 8;
  *(undefined4 *)(&DAT_80991bc0 + iVar1) = 0x7fffffff;
  *(undefined **)(&DAT_80991bc4 + iVar1) = &DAT_80735678;
  iVar1 = (iVar6 + 3) * 8;
  *(undefined4 *)(&DAT_80991bc0 + iVar1) = 0;
  *(undefined4 *)(&DAT_80991bc4 + iVar1) = 0;
  DAT_80735420 = 1;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_MENU__s_807474b0,0,local_28);
  if ((iVar1 != 0) && (local_28[0] == 0)) {
    DAT_80735420 = 0;
  }
  FUN_80151ba8();
  return;
}


/* 0x801344ac */

/* WARNING: Removing unreachable block (ram,0x801348dc) */

undefined4 FUN_801344ac(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [8];
  int local_1b8 [2];
  undefined1 local_1b0;
  undefined1 auStack_1af [103];
  undefined1 local_148;
  undefined1 auStack_147 [103];
  int local_e0 [2];
  undefined1 *local_d8;
  undefined *local_d4;
  undefined1 *local_d0;
  int local_c8;
  int local_c4;
  int local_c0 [2];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [20];
  int local_94;
  int local_8c;
  undefined4 local_84;
  undefined4 local_7c;
  uint local_74;
  uint local_6c;
  undefined4 local_64;
  int *local_5c;
  int *local_54;
  int local_4c;
  int *local_44;
  int *local_3c;
  int *local_34;
  int *local_2c;
  uint local_24;
  undefined4 local_1c;
  undefined1 *local_14;
  undefined1 *local_c;

  local_94 = param_1;
  local_8c = param_2;
  local_84 = param_3;
  local_5c = (int *)FUN_805d62a4();
  local_74 = 0;
  FUN_8012be90(auStack_1c0,DAT_8073542c);
  local_1b8[0] = 0;
  local_1b0 = DAT_8073567c;
  FUN_805e5050(auStack_1af,0,0x67);
  local_148 = DAT_80735680;
  FUN_805e5050(auStack_147,0,0x67);
  FUN_80151b80();
  pcVar1 = (char *)FUN_801361a0(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0);
  if (pcVar1 != (char *)0x0) {
    local_74 = (uint)(*pcVar1 != '\0');
  }
  if (local_74 != 0) {
    FUN_805e52d0(&local_1b0);
  }
  local_6c = 0;
  pcVar1 = (char *)FUN_801361a0(s_SYSTEM_80746760,s_ADDR__s_80747c88,0);
  if (pcVar1 != (char *)0x0) {
    local_6c = (uint)(*pcVar1 != '\0');
  }
  if (local_6c != 0) {
    FUN_805e52d0(&local_148);
  }
  if (local_8c != 0) {
    local_7c = FUN_801586a0(0xffffffff);
    FUN_805f51c0(local_7c);
    FUN_805f84f8(local_7c);
  }
  local_64 = FUN_805d67d0(0x18);
  local_54 = local_5c;
  local_e0[0] = *local_5c;
  local_d8 = auStack_1c0;
  local_e0[1] = 0;
  local_d4 = &DAT_80134620;
  *local_5c = (int)local_e0;
  local_d0 = auStack_1d0;
  local_4c = FUN_8012e458(local_64);
  *local_5c = *(int *)*local_5c;
  if (local_4c == 0) {
    FUN_80151ba8();
    uVar2 = 0;
  }
  else {
    FUN_80133ef4(local_4c,local_84);
    DAT_80735430 = DAT_8073542c;
    DAT_8073542c = local_4c;
    if (local_94 != 0) {
      local_3c = local_1b8;
      local_14 = auStack_b8;
      local_c = auStack_a8;
      local_44 = &local_c8;
      while( true ) {
        FUN_8012c164(local_44,auStack_1c0,&DAT_80746778);
        local_1b8[0] = local_c8;
        if (local_c8 == 0) break;
        local_c4 = 0;
        local_c0[0] = 0;
        FUN_8012b5d4(local_44,local_3c,s_PORT_ID__s_80747614);
        local_c4 = local_c8;
        FUN_8012b5d4(local_44,local_3c,s_TYPE__s_80747074);
        local_c0[0] = local_c8;
        local_24 = 1;
        local_34 = &local_c4;
        local_2c = local_c0;
        if (local_c4 != 0) {
          local_24 = FUN_8012b310(local_34);
        }
        if ((int)local_24 < 0x31) {
          local_1c = 0x36;
          if (local_c0[0] != 0) {
            local_1c = FUN_8012b310(local_2c);
          }
          FUN_80137e5c();
          FUN_80137e48();
          FUN_805f2cf0(local_14,&DAT_80735684,local_24);
          iVar3 = FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,local_14,5);
          if (iVar3 != 0) {
            FUN_802ca904(local_24 & 0xffff,local_c);
            FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,local_14,local_1c);
            FUN_80136c58(&DAT_80746778,s_NAME__s_80747038,local_14,local_c);
            FUN_801362e8(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,local_14,1);
            FUN_80133140(local_24,local_84);
          }
          FUN_80137e94();
        }
      }
    }
    FUN_80137e5c();
    FUN_80137e48();
    FUN_80153e00(local_84);
    FUN_80136c58(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0,&local_1b0);
    FUN_80136c58(s_SYSTEM_80746760,s_ADDR__s_80747c88,0,&local_148);
    FUN_80137e94();
    FUN_80151ba8();
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80134900 */

void FUN_80134900(void)

{
  FUN_80151b80();
  if (DAT_80735430 != 0) {
    if (DAT_8073542c != 0) {
      FUN_8012e550(DAT_8073542c,3);
    }
    DAT_8073542c = DAT_80735430;
    DAT_80735430 = 0;
    FUN_80153bb4();
  }
  FUN_80151ba8();
  return;
}


/* 0x80134970 */

/* WARNING: Removing unreachable block (ram,0x80134d18) */

void FUN_80134970(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  undefined1 auStack_b0 [32];
  undefined1 local_90 [24];
  int local_78 [2];
  undefined1 *local_70;
  undefined *local_6c;
  undefined1 *local_68;
  undefined1 auStack_60 [24];
  int local_48 [3];
  undefined4 local_3c;
  int *local_34;
  int *local_2c;
  undefined1 *local_24;
  undefined1 *local_1c;
  int *local_14;
  int local_c;

  local_34 = (int *)FUN_805d62a4();
  FUN_80151b80();
  FUN_805f2918(s_Starting_config_test____80735688);
  FUN_8012f3cc();
  local_b8 = (undefined1 *)0x0;
  FUN_800fb2ac(0,s_write_term_807356a4,auStack_b0,0);
  iVar1 = FUN_80171e34(auStack_b0);
  if (iVar1 == 0) {
    FUN_80153e00(&DAT_8073578c);
    FUN_8012f3cc();
    if (DAT_8073542c != 0) {
      FUN_8012e550(DAT_8073542c,3);
    }
    local_3c = FUN_805d67d0(0x18);
    local_2c = local_34;
    local_78[0] = *local_34;
    local_70 = auStack_b0;
    local_78[1] = 0;
    local_6c = &DAT_80134a50;
    *local_34 = (int)local_78;
    local_68 = auStack_c8;
    DAT_8073542c = FUN_8012e458(local_3c);
    local_24 = local_90;
    local_1c = auStack_60;
    local_14 = local_48;
    *local_34 = *(int *)*local_34;
    local_90[0] = 0;
    while (iVar1 = FUN_801370e8(s_SNMPS_80746968,local_24), iVar1 != 0) {
      uVar2 = FUN_805e5490(local_24);
      local_b8 = local_24;
      FUN_80408034(local_1c,0x46,s__ld__s_807356c0,uVar2);
      iVar1 = FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,local_1c,5);
      if (iVar1 != 0) {
        uVar2 = FUN_801361a0(s_SNMPS_80746968,s_NAME___s__8074702c,local_24);
        FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_COMM_NAME___s__80746ba4,local_1c,uVar2);
        iVar1 = FUN_80135840(s_SNMPS_80746968,s_VIEW__s_80747f28,local_24,local_14);
        if ((iVar1 == 0) || (local_c = local_48[0], local_48[0] != 5)) {
          iVar1 = FUN_80135840(s_SNMPS_80746968,s_MODE__s_807474ec,local_90,local_48);
          if ((iVar1 == 0) || (puVar4 = auStack_60, local_48[0] != 5)) {
            puVar4 = auStack_60;
            pcVar3 = s_CommunityOperatorReadOnly_8073571c;
          }
          else {
            pcVar3 = s_CommunityOperatorReadWrite_80735700;
          }
        }
        else {
          iVar1 = FUN_80135840(s_SNMPS_80746968,s_MODE__s_807474ec,local_24,local_14);
          if ((iVar1 == 0) || (local_48[0] != local_c)) {
            pcVar3 = s_CommunityManagerReadOnly_807356e4;
            puVar4 = auStack_60;
          }
          else {
            pcVar3 = s_CommunityManagerReadWrite_807356c8;
            puVar4 = local_1c;
          }
        }
        FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_SEC_NAME___s__80746bb4,puVar4,pcVar3);
        FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_STORAGETYPE__s_80746a74,local_1c,2);
        FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,local_1c,1);
      }
    }
    iVar1 = FUN_8012f0a4(DAT_80735430,DAT_8073542c);
    pcVar3 = s_CLI_generation_or_Xlate_function_80735748;
    if (iVar1 != 0) {
      pcVar3 = s_Config_valid__80735738;
    }
  }
  else {
    pcVar3 = s_Xlate_failed__807356b0;
  }
  FUN_805f2918(pcVar3);
  FUN_805f51c0(auStack_b0);
  FUN_80134900();
  FUN_8012f35c();
  FUN_80151ba8();
  return;
}


/* 0x80134d3c */

int FUN_80134d3c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  int local_18 [2];

  FUN_805f2cf0(auStack_20,&DAT_80735774,param_2);
  iVar2 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_20,local_18);
  iVar3 = -1;
  if ((iVar2 != 0) && (iVar3 = 0, local_18[0] != param_1)) {
    iVar2 = FUN_8012f6ac(&DAT_8068b6dc,param_1);
    iVar3 = -1;
    if (iVar2 != 0) {
      while( true ) {
        bVar1 = false;
        if (*(int *)(iVar2 + 0xc) != 0) {
          bVar1 = *(char **)(iVar2 + 0xc) != s_ETHER100MODE__s_80747678;
        }
        if (!bVar1) break;
        iVar2 = iVar2 + 0x34;
      }
      if ((*(int *)(iVar2 + 0xc) == 0) ||
         (iVar3 = FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_20,param_1), iVar3 == 0)) {
        iVar3 = -1;
      }
      else {
        iVar3 = FUN_801362e8(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_20,
                             *(undefined4 *)(iVar2 + 0x28));
        iVar3 = -(uint)(iVar3 == 0);
      }
    }
  }
  return iVar3;
}


/* 0x80134e54 */

undefined4 FUN_80134e54(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_28 [2];

  uVar1 = DAT_8073542c;
  uVar4 = 0;
  local_28[0] = 0;
  if ((param_1 == 0 || param_2 == 0) || (param_3 == (int *)0x0)) {
    uVar4 = 0;
  }
  else {
    FUN_80151b80();
    local_28[0] = param_1;
    piVar2 = (int *)FUN_8012f728(uVar1,local_28,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c),
                                 param_2);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar2;
      if (iVar3 == 2) {
        FUN_805e52d0(param_3,piVar2[1]);
        uVar4 = 1;
      }
      else if (iVar3 < 3) {
        uVar4 = 1;
        if (iVar3 == 1) {
          *param_3 = piVar2[1];
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
        if (iVar3 == 3) {
          FUN_805f2cf0(param_3,s__ld__ld__ld__ld_80735778,(uint)piVar2[1] >> 0x18,
                       (uint)piVar2[1] >> 0x10 & 0xff,(uint)piVar2[1] >> 8 & 0xff,piVar2[1] & 0xff);
          uVar4 = 1;
        }
      }
    }
    FUN_80151ba8();
  }
  return uVar4;
}


/* 0x80134fbc */

int FUN_80134fbc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;
  int local_1c;

  piVar2 = (int *)FUN_805d62a4();
  uVar1 = DAT_8073542c;
  uVar3 = 0;
  FUN_8012c5f4(auStack_70,param_1,param_2);
  local_28 = *(undefined4 *)(*piVar2 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar2 + 4) = &local_28;
  local_20 = auStack_70;
  if (param_1 != 0) {
    FUN_80151b80();
    FUN_80131198(&local_1c,uVar1,0,param_1,auStack_70,0,uVar3);
    if (local_1c != 0) {
      iVar4 = local_1c;
      FUN_80151ba8();
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      FUN_8012cc60(auStack_70,2);
      return iVar4;
    }
    FUN_80151ba8();
  }
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_8012cc60(auStack_70,2);
  return 0;
}


/* 0x801350e0 */

int FUN_801350e0(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_74 [4];
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;
  int local_1c;

  piVar2 = (int *)FUN_805d62a4();
  uVar1 = DAT_8073542c;
  uVar4 = 0;
  local_74[0] = 0x31;
  puVar3 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    puVar3 = local_74;
  }
  FUN_8012c5f4(auStack_70,param_1,puVar3);
  local_28 = *(undefined4 *)(*piVar2 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar2 + 4) = &local_28;
  local_20 = auStack_70;
  if (param_1 != 0) {
    FUN_80151b80();
    FUN_80131198(&local_1c,uVar1,1,param_1,auStack_70,0,uVar4);
    if (local_1c != 0) {
      FUN_80151ba8();
      iVar5 = local_1c;
      if (param_2 != (undefined1 *)0x0) {
        FUN_8012cd28(auStack_70,param_2);
        iVar5 = local_1c;
      }
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      FUN_8012cc60(auStack_70,2);
      return iVar5;
    }
    FUN_80151ba8();
  }
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_8012cc60(auStack_70,2);
  return 0;
}


/* 0x80135228 */

void FUN_80135228(undefined4 *param_1)

{
  FUN_8013524c(param_1,*param_1);
  return;
}


/* 0x8013524c */

undefined4 FUN_8013524c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_800ef550(param_2 + 0x20);
  do {
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(ushort *)(iVar2 + 8) & 0x1000) == 0) {
      bVar1 = false;
      if (iVar2 == 0) {
LAB_801352c4:
        bVar1 = true;
      }
      else if ((*(ushort *)(iVar2 + 10) & 1) == 0) {
        bVar1 = true;
      }
      else if ((*(ushort *)(iVar2 + 10) & 2) == 0) {
        if ((*(ushort *)(iVar2 + 10) & 8) != 0) goto LAB_801352c4;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        return 1;
      }
      iVar3 = FUN_8013524c(param_1,iVar2);
      if (iVar3 != 0) {
        return 1;
      }
    }
    iVar2 = FUN_800ef568(param_2 + 0x20,iVar2);
  } while( true );
}


/* 0x80135318 */

void FUN_80135318(undefined4 *param_1,undefined4 param_2)

{
  FUN_80135340(param_1,*param_1,param_2);
  return;
}


/* 0x80135340 */

int FUN_80135340(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_800ef550(param_2 + 0x20);
  while( true ) {
    iVar3 = 0;
    if ((iVar2 == 0) || (iVar3 = param_2, iVar2 == param_3)) {
      return iVar3;
    }
    bVar1 = false;
    if ((*(ushort *)(iVar2 + 8) & 4) == 0) {
      bVar1 = *(int *)(*(int *)(iVar2 + 0xc) + 0x24) == 0;
    }
    if (((!bVar1) && (iVar3 = FUN_800ef624(iVar2 + 0x20), iVar3 == 0)) &&
       (iVar3 = FUN_80135340(param_1,iVar2,param_3), iVar3 != 0)) break;
    iVar2 = FUN_800ef568(param_2 + 0x20,iVar2);
  }
  return iVar3;
}


/* 0x80135400 */

undefined4 FUN_80135400(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [8];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_48,&local_40);
  if ((iVar1 != 0) && (local_40 != 2)) {
    FUN_80134d3c(param_1,param_2);
  }
  FUN_805f2cf0(auStack_48,&DAT_80735788,param_2);
  FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_48,&local_3c);
  if (local_3c != param_1) {
    iVar1 = FUN_80135840(&DAT_80746778,s_INIT__s_8074764c,auStack_48,&local_38);
    iVar2 = FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_48,&local_34);
    iVar3 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_48,&local_30);
    iVar4 = FUN_80135840(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_48,&local_2c);
    FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_48,param_1);
    if (iVar1 != 0) {
      FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_48,local_38);
    }
    if (iVar2 != 0) {
      FUN_801362e8(&DAT_80746778,s_DUPLEX__s_80747660,auStack_48,local_34);
    }
    if (iVar3 != 0) {
      FUN_801362e8(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_48,local_30);
    }
    if (iVar4 != 0) {
      FUN_801362e8(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_48,local_2c);
    }
  }
  return 0;
}


/* 0x801355e0 */

undefined4 FUN_801355e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [72];
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012c5f4(auStack_78,param_1,param_3);
  local_30 = *(undefined4 *)(*piVar1 + 4);
  local_2c = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_30;
  local_28 = auStack_78;
  FUN_80151b80();
  iVar2 = FUN_801322c0(DAT_8073542c,param_1,param_2,param_4,auStack_78);
  if (iVar2 == 0) {
    FUN_80151ba8();
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8012cc60(auStack_78,2);
    uVar3 = 0;
  }
  else {
    if (param_3 != 0) {
      FUN_8012cd28(auStack_78,param_3);
    }
    FUN_80151ba8();
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8012cc60(auStack_78,2);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x80135704 */

uint FUN_80135704(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_2 = &DAT_807359a0;
    }
    iVar2 = FUN_8013297c(DAT_8073542c,param_1,0,param_2);
    FUN_80151ba8();
    uVar1 = (uint)param_2 & -(uint)(iVar2 != 0);
  }
  return uVar1;
}


/* 0x8013579c */

uint FUN_8013579c(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_2 = &DAT_807359a0;
    }
    FUN_80137e20();
    iVar2 = FUN_8013297c(DAT_8073542c,param_1,0,param_2);
    FUN_80137e34();
    FUN_80151ba8();
    uVar1 = (uint)param_2 & -(uint)(iVar2 != 0);
  }
  return uVar1;
}


/* 0x80135840 */

undefined4
FUN_80135840(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    uVar1 = FUN_80132b00(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x801358ec */

undefined4
FUN_801358ec(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    uVar1 = FUN_80132b00(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x801359a8 */

undefined4
FUN_801359a8(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    uVar1 = FUN_80132bb8(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80135a54 */

undefined4
FUN_80135a54(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    uVar1 = FUN_80132bb8(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80135b10 */

int FUN_80135b10(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *local_a0;
  uint local_9c;
  undefined1 auStack_98 [112];

  iVar2 = 0;
  FUN_80151b80();
  iVar1 = 0;
  do {
    if (4 < iVar1) {
LAB_80135be4:
      FUN_80151ba8();
      return iVar2;
    }
    local_9c = 0x68;
    local_a0 = auStack_98;
    iVar2 = FUN_80135e64(param_1,*(undefined4 *)(iVar1 * 4 + param_2),param_3,&local_a0);
    if (iVar2 == 0) goto LAB_80135be4;
    if (local_9c != (-(uint)(iVar1 + 1 != 5) & 0x68 | 0x60)) {
      iVar2 = 0;
      goto LAB_80135be4;
    }
    FUN_805e4eb0(param_4 + iVar1 * 0x68,auStack_98);
    iVar1 = iVar1 + 1;
  } while( true );
}


/* 0x80135c24 */

int FUN_80135c24(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_28;
  uint local_24;

  iVar2 = 0;
  FUN_80151b80();
  iVar1 = 0;
  do {
    if (4 < iVar1) break;
    local_24 = -(uint)(iVar1 + 1 != 5) & 0x68 | 0x60;
    local_28 = param_4 + iVar1 * 0x68;
    iVar2 = FUN_80136804(param_1,*(undefined4 *)(iVar1 * 4 + param_2),param_3,&local_28);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  FUN_80151ba8();
  return iVar2;
}


/* 0x80135cfc */

undefined4
FUN_80135cfc(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    uVar1 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80135da8 */

undefined4
FUN_80135da8(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    uVar1 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,param_4);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80135e64 */

undefined4 FUN_80135e64(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int *param_4)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = false;
  if (param_4 != (int *)0x0) {
    if (*param_4 == 0) {
      bVar2 = true;
      goto LAB_80135eb4;
    }
    if (param_4[1] == 0x68) goto LAB_80135eb4;
  }
  bVar2 = true;
LAB_80135eb4:
  uVar1 = 0;
  if (!bVar2) {
    FUN_80151b80();
    if (DAT_8073542c == 0) {
      FUN_80151ba8();
      uVar1 = 0;
    }
    else {
      if (param_3 == (undefined1 *)0x0) {
        DAT_807359a0 = 0;
        param_3 = &DAT_807359a0;
      }
      uVar1 = FUN_80132d78(DAT_8073542c,param_1,param_2,param_3,param_4);
      FUN_80151ba8();
    }
  }
  return uVar1;
}


/* 0x80135f44 */

undefined4
FUN_80135f44(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_30 [4];

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    iVar2 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
    FUN_80151ba8();
    uVar1 = 0;
    if (iVar2 == 0) {
      if (param_4 == 0 || 0x60 < param_4) {
        uVar3 = 0;
      }
      else {
        uVar3 = auStack_30[param_4 - 1 >> 5] & 1 << (param_4 - 1 & 0x1f);
      }
      *param_5 = (uint)(uVar3 != 0);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80136068 */

undefined4
FUN_80136068(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint auStack_30 [4];

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    iVar2 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
    FUN_80137e34();
    FUN_80151ba8();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_4 == 0 || 0x60 < param_4) {
        uVar3 = 0;
      }
      else {
        uVar3 = auStack_30[param_4 - 1 >> 5] & 1 << (param_4 - 1 & 0x1f);
      }
      *param_5 = (uint)(uVar3 != 0);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x801361a0 */

undefined4 FUN_801361a0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    uVar1 = FUN_801327f0(DAT_8073542c,param_1,param_2,param_3);
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x8013623c */

undefined4 FUN_8013623c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    uVar1 = FUN_801327f0(DAT_8073542c,param_1,param_2,param_3);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x801362e8 */

int FUN_801362e8(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    iVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    local_20 = 1;
    local_1c = param_4;
    iVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
    if (iVar1 != 0) {
      iVar2 = DAT_80735424 + 1;
      iVar3 = DAT_80735424 + 2;
      DAT_80735424 = iVar2;
      if (iVar2 == 0) {
        DAT_80735424 = iVar3;
      }
    }
    FUN_80151ba8();
  }
  return iVar1;
}


/* 0x801363d4 */

undefined4
FUN_801363d4(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    local_20 = 1;
    local_1c = param_4;
    uVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x801364a0 */

int FUN_801364a0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    iVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    local_20 = 3;
    local_1c = param_4;
    iVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
    if (iVar1 != 0) {
      iVar2 = DAT_80735424 + 1;
      iVar3 = DAT_80735424 + 2;
      DAT_80735424 = iVar2;
      if (iVar2 == 0) {
        DAT_80735424 = iVar3;
      }
    }
    FUN_80151ba8();
  }
  return iVar1;
}


/* 0x8013658c */

undefined4
FUN_8013658c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    local_20 = 3;
    local_1c = param_4;
    uVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80136658 */

int FUN_80136658(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  FUN_805e4eb0(auStack_20,param_4,0xc);
  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    iVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    iVar1 = FUN_80132a2c(DAT_8073542c,param_1,param_2,param_3,auStack_20);
    if (iVar1 != 0) {
      iVar2 = DAT_80735424 + 1;
      iVar3 = DAT_80735424 + 2;
      DAT_80735424 = iVar2;
      if (iVar2 == 0) {
        DAT_80735424 = iVar3;
      }
    }
    FUN_80151ba8();
  }
  return iVar1;
}


/* 0x8013673c */

undefined4
FUN_8013673c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];

  FUN_805e4eb0(auStack_20,param_4,0xc);
  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    uVar1 = FUN_80132a2c(DAT_8073542c,param_1,param_2,param_3,auStack_20);
    FUN_80137e34();
    FUN_80151ba8();
  }
  return uVar1;
}


/* 0x80136804 */

int FUN_80136804(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;

  local_20 = 5;
  if (param_4 != 0) {
    if (0x68 < *(int *)(param_4 + 4)) {
      return 0;
    }
    local_1c = param_4;
    FUN_80151b80();
    if (DAT_8073542c != 0) {
      if (param_3 == (undefined1 *)0x0) {
        DAT_807359a0 = 0;
        param_3 = &DAT_807359a0;
      }
      iVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
      if (iVar1 != 0) {
        iVar2 = DAT_80735424 + 1;
        iVar3 = DAT_80735424 + 2;
        DAT_80735424 = iVar2;
        if (iVar2 == 0) {
          DAT_80735424 = iVar3;
        }
      }
      FUN_80151ba8();
      return iVar1;
    }
    FUN_80151ba8();
  }
  return 0;
}


/* 0x80136904 */

int FUN_80136904(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint auStack_30 [4];

  FUN_80151b80();
  if (DAT_8073542c == 0) {
LAB_80136988:
    FUN_80151ba8();
    return 0;
  }
  if (param_3 == (undefined1 *)0x0) {
    DAT_807359a0 = 0;
    param_3 = &DAT_807359a0;
  }
  iVar1 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
  if (iVar1 == 0) goto LAB_80136988;
  if (param_5 == 0) {
    if (param_4 == 0 || 0x60 < param_4) goto LAB_80136a0c;
    puVar5 = auStack_30 + (param_4 - 1 >> 5);
    uVar4 = *puVar5 & ~(1 << (param_4 - 1 & 0x1f));
  }
  else {
    if (param_4 == 0 || 0x60 < param_4) goto LAB_80136a0c;
    puVar5 = auStack_30 + (param_4 - 1 >> 5);
    uVar4 = *puVar5 | 1 << (param_4 - 1 & 0x1f);
  }
  *puVar5 = uVar4;
LAB_80136a0c:
  iVar1 = FUN_80132a2c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
  if (iVar1 != 0) {
    iVar2 = DAT_80735424 + 1;
    iVar3 = DAT_80735424 + 2;
    DAT_80735424 = iVar2;
    if (iVar2 == 0) {
      DAT_80735424 = iVar3;
    }
  }
  FUN_80151ba8();
  return iVar1;
}


/* 0x80136a90 */

undefined4
FUN_80136a90(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint auStack_30 [4];

  FUN_80151b80();
  uVar4 = 0;
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    return 0;
  }
  if (param_3 == (undefined1 *)0x0) {
    DAT_807359a0 = 0;
    param_3 = &DAT_807359a0;
  }
  FUN_80137e20();
  iVar1 = FUN_80132c4c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
  if (iVar1 != 0) goto LAB_80136bcc;
  if (param_5 == 0) {
    if (param_4 != 0 && param_4 < 0x61) {
      puVar3 = auStack_30 + (param_4 - 1 >> 5);
      uVar2 = *puVar3 & ~(1 << (param_4 - 1 & 0x1f));
      goto LAB_80136ba4;
    }
  }
  else if (param_4 != 0 && param_4 < 0x61) {
    puVar3 = auStack_30 + (param_4 - 1 >> 5);
    uVar2 = *puVar3 | 1 << (param_4 - 1 & 0x1f);
LAB_80136ba4:
    *puVar3 = uVar2;
  }
  uVar4 = FUN_80132a2c(DAT_8073542c,param_1,param_2,param_3,auStack_30);
LAB_80136bcc:
  FUN_80137e34();
  FUN_80151ba8();
  return uVar4;
}


/* 0x80136c0c */

bool FUN_80136c0c(char *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      bVar1 = false;
    }
    else {
      do {
        bVar1 = false;
        if (*param_1 != '~') {
          param_1 = param_1 + 1;
          bVar1 = *param_1 != '\0';
        }
      } while (bVar1);
      bVar1 = *param_1 != '\0';
    }
  }
  return bVar1;
}


/* 0x80136c58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80136c58(char *param_1,char *param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c0;
  uint local_bc;
  undefined1 auStack_38 [29];
  undefined1 local_1b;

  if (param_1 == s_SYSTEM_80746760) {
    if (param_2 == s_CONTACT___s__80747130) {
      uVar1 = FUN_80137420(param_4);
      return uVar1;
    }
    if (param_2 == s_LOCATION___s__80747178) {
      uVar1 = FUN_801376e0(param_4);
      return uVar1;
    }
    if (param_2 == s_LOCATION_EXTENSION_1___s__80747188) {
      return 0;
    }
    if (param_2 == s_LOCATION_EXTENSION_2___s__807471a4) {
      return 0;
    }
    if (param_2 == s_CONTACT_EXTENSION_1___s__80747140) {
      return 0;
    }
    if (param_2 == s_CONTACT_EXTENSION_2___s__8074715c) {
      return 0;
    }
  }
  FUN_80151b80();
  if (DAT_8073542c != 0) {
    iVar2 = FUN_80136c0c(param_4);
    if (iVar2 == 0) {
      if (param_3 == (undefined1 *)0x0) {
        DAT_807359a0 = 0;
        param_3 = &DAT_807359a0;
      }
      local_c0 = 2;
      local_bc = param_4;
      iVar2 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_c0);
      if (iVar2 != 0) {
        iVar3 = DAT_80735424 + 1;
        iVar4 = DAT_80735424 + 2;
        DAT_80735424 = iVar3;
        if (iVar3 == 0) {
          DAT_80735424 = iVar4;
        }
      }
      FUN_80151ba8();
      return param_4 & -(uint)(iVar2 != 0);
    }
    FUN_805e5570(auStack_38,param_4,0x1e);
    local_1b = 0;
    FUN_805f2cf0(&local_c0,*(undefined4 *)(_DAT_80968e94 + 4),auStack_38);
    FUN_800cfcf0(0xe1,&local_c0);
  }
  FUN_80151ba8();
  return 0;
}


/* 0x80136e20 */

uint FUN_80136e20(undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  undefined4 local_20;
  uint local_1c;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    param_4 = 0;
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      DAT_807359a0 = 0;
      param_3 = &DAT_807359a0;
    }
    FUN_80137e20();
    local_20 = 2;
    local_1c = param_4;
    iVar1 = FUN_80132abc(DAT_8073542c,param_1,param_2,param_3,&local_20);
    FUN_80137e34();
    FUN_80151ba8();
    param_4 = param_4 & -(uint)(iVar1 != 0);
  }
  return param_4;
}


/* 0x80136ef0 */

int FUN_80136ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012c5f4(auStack_70,param_1,param_2);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_70;
  iVar2 = FUN_80130cac(param_3,param_1,auStack_70);
  if (iVar2 == 0) {
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8012cc60(auStack_70,2);
    iVar2 = 0;
  }
  else {
    FUN_8012cd28(auStack_70,param_2);
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8012cc60(auStack_70,2);
  }
  return iVar2;
}


/* 0x80136fd8 */

void FUN_80136fd8(undefined4 param_1,undefined4 param_2)

{
  FUN_80136ef0(param_1,param_2,DAT_8073542c);
  return;
}


/* 0x80137000 */

int FUN_80137000(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_d8 [104];
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012c5f4(auStack_70,param_1,param_2);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_70;
  iVar2 = FUN_80130fc4(DAT_8073542c,param_1,auStack_70);
  if (iVar2 != 0) {
    FUN_8012cd28(auStack_70,auStack_d8);
  }
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(auStack_70,2);
  return iVar2;
}


/* 0x801370c8 */

void FUN_801370c8(void)

{
  FUN_80137000();
  return;
}


/* 0x801370e8 */

uint FUN_801370e8(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &local_50;
      local_50 = 0x30;
      local_4f = 0;
    }
    iVar2 = FUN_801329d4(DAT_8073542c,param_1,0,param_2);
    FUN_80151ba8();
    uVar1 = (uint)param_2 & -(uint)(iVar2 != 0);
  }
  return uVar1;
}


/* 0x80137174 */

uint FUN_80137174(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;

  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    uVar1 = 0;
  }
  else {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = &local_50;
      local_50 = 0x30;
      local_4f = 0;
    }
    FUN_80137e20();
    iVar2 = FUN_801329d4(DAT_8073542c,param_1,0,param_2);
    FUN_80137e34();
    FUN_80151ba8();
    uVar1 = (uint)param_2 & -(uint)(iVar2 != 0);
  }
  return uVar1;
}


/* 0x80137214 */

void FUN_80137214(undefined4 param_1)

{
  FUN_80136c58(s_SYSTEM_80746760,s_NAME___s__80747124,0,param_1);
  return;
}


/* 0x80137248 */

void FUN_80137248(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [80];

  iVar2 = 1;
  do {
    FUN_805f2cf0(auStack_60,&DAT_807359ac,iVar2);
    if (5 < iVar2) {
      return;
    }
    iVar1 = FUN_801362e8(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_60,5);
    iVar2 = iVar2 + 1;
  } while (iVar1 == 0);
  FUN_80136c58(s_SNMPS_80746968,s_NAME___s__8074702c,auStack_60,param_1);
  FUN_801362e8(s_SNMPS_80746968,s_VIEW__s_80747f28,auStack_60,5);
  FUN_801362e8(s_SNMPS_80746968,s_MODE__s_807474ec,auStack_60,5);
  FUN_801362e8(s_SNMPS_80746968,s_ROW_STATUS__s_807470f0,auStack_60,1);
  return;
}


/* 0x80137324 */

undefined4 FUN_80137324(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_807359b0,param_1 + 0x30);
  iVar1 = FUN_80135704(&DAT_80746778,auStack_20);
  if (iVar1 == 0) {
    FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_20,5);
    if (param_1 - 0x19U < 0x18) {
      FUN_8012e8b8(DAT_8073542c,&DAT_80746778,auStack_20);
    }
    FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_20,0x36);
    FUN_80163830(auStack_30,param_1);
    FUN_80136c58(&DAT_80746778,s_NAME__s_80747038,auStack_20,auStack_30);
    FUN_801362e8(&DAT_80746778,s_STP_PRIORITY__s_8074787c,auStack_20,0x40);
  }
  return 1;
}


/* 0x80137420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80137420(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c0;
  undefined *local_bc;
  undefined1 auStack_38 [29];
  undefined1 local_1b;

  iVar4 = 0;
  uVar1 = FUN_805e5490();
  uVar2 = param_1;
  if (0x37 < uVar1) {
    uVar2 = FUN_805f84d4(0x9c);
    if (uVar2 == 0) {
      return 0;
    }
    FUN_805e5570(uVar2,param_1,0x9c);
    *(undefined1 *)(uVar2 + 0x9b) = 0;
    uVar1 = FUN_805e5490(param_1);
    iVar4 = 1;
    if (0x9b < uVar1) {
      iVar4 = 2;
    }
  }
  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    if (iVar4 != 0) {
      FUN_805f84f8(uVar2);
    }
  }
  else {
    iVar3 = FUN_80136c0c(param_1);
    if (iVar3 == 0) {
      if (iVar4 == 2) {
        local_bc = (undefined *)(param_1 + 0x9b);
      }
      else {
        local_bc = &DAT_807359c0;
      }
      local_c0 = 2;
      iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_CONTACT_EXTENSION_2___s__8074715c,
                           &DAT_807359b4,&local_c0);
      if (iVar3 != 0) {
        if (iVar4 == 0) {
          local_c0 = 2;
          local_bc = &DAT_807359c4;
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_CONTACT_EXTENSION_1___s__80747140,
                               &DAT_807359b4,&local_c0);
        }
        else {
          local_c0 = 2;
          local_bc = (undefined *)(uVar2 + 0x37);
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_CONTACT_EXTENSION_1___s__80747140,
                               &DAT_807359b4,&local_c0);
          *(undefined1 *)(uVar2 + 0x37) = 0;
        }
        if (iVar3 != 0) {
          local_c0 = 2;
          local_bc = (undefined *)uVar2;
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_CONTACT___s__80747130,&DAT_807359b4,
                               &local_c0);
          FUN_80151ba8();
          if (iVar4 != 0) {
            FUN_805f84f8(uVar2);
          }
          return param_1 & -(uint)(iVar3 != 0);
        }
      }
      if (iVar4 != 0) {
        FUN_805f84f8(uVar2);
      }
      FUN_80151ba8();
    }
    else {
      FUN_805e5570(auStack_38,param_1,0x1e);
      local_1b = 0;
      FUN_805f2cf0(&local_c0,*(undefined4 *)(_DAT_80968e94 + 4),auStack_38);
      FUN_800cfcf0(0xe1,&local_c0);
      FUN_80151ba8();
      if (iVar4 != 0) {
        FUN_805f84f8(uVar2);
      }
    }
  }
  return 0;
}


/* 0x801376e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801376e0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c0;
  undefined *local_bc;
  undefined1 auStack_38 [29];
  undefined1 local_1b;

  iVar4 = 0;
  uVar1 = FUN_805e5490();
  uVar2 = param_1;
  if (0x37 < uVar1) {
    uVar2 = FUN_805f84d4(0x9c);
    if (uVar2 == 0) {
      return 0;
    }
    FUN_805e5570(uVar2,param_1,0x9c);
    *(undefined1 *)(uVar2 + 0x9b) = 0;
    uVar1 = FUN_805e5490(param_1);
    iVar4 = 1;
    if (0x9b < uVar1) {
      iVar4 = 2;
    }
  }
  FUN_80151b80();
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    if (iVar4 != 0) {
      FUN_805f84f8(uVar2);
    }
  }
  else {
    iVar3 = FUN_80136c0c(param_1);
    if (iVar3 == 0) {
      if (iVar4 == 2) {
        local_bc = (undefined *)(param_1 + 0x9b);
      }
      else {
        local_bc = &DAT_807359d4;
      }
      local_c0 = 2;
      iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_LOCATION_EXTENSION_2___s__807471a4,
                           &DAT_807359c8,&local_c0);
      if (iVar3 != 0) {
        if (iVar4 == 0) {
          local_c0 = 2;
          local_bc = &DAT_807359d8;
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_LOCATION_EXTENSION_1___s__80747188,
                               &DAT_807359c8,&local_c0);
        }
        else {
          local_c0 = 2;
          local_bc = (undefined *)(uVar2 + 0x37);
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_LOCATION_EXTENSION_1___s__80747188,
                               &DAT_807359c8,&local_c0);
          *(undefined1 *)(uVar2 + 0x37) = 0;
        }
        if (iVar3 != 0) {
          local_c0 = 2;
          local_bc = (undefined *)uVar2;
          iVar3 = FUN_80132abc(DAT_8073542c,s_SYSTEM_80746760,s_LOCATION___s__80747178,&DAT_807359c8
                               ,&local_c0);
          FUN_80151ba8();
          if (iVar4 != 0) {
            FUN_805f84f8(uVar2);
          }
          return param_1 & -(uint)(iVar3 != 0);
        }
      }
      if (iVar4 != 0) {
        FUN_805f84f8(uVar2);
      }
      FUN_80151ba8();
    }
    else {
      FUN_805e5570(auStack_38,param_1,0x1e);
      local_1b = 0;
      FUN_805f2cf0(&local_c0,*(undefined4 *)(_DAT_80968e94 + 4),auStack_38);
      FUN_800cfcf0(0xe1,&local_c0);
      FUN_80151ba8();
      if (iVar4 != 0) {
        FUN_805f84f8(uVar2);
      }
    }
  }
  return 0;
}


/* 0x801379a0 */

int FUN_801379a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  FUN_80151b80();
  iVar4 = 0;
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    return 0;
  }
  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_CONTACT___s__80747130,&DAT_807359dc);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_805e5490(iVar1);
    iVar3 = FUN_805f84d4(iVar2 + 1);
    FUN_805e5570(iVar3,iVar1,iVar2 + 1);
    if (iVar3 != 0) {
      iVar2 = FUN_801361a0(s_SYSTEM_80746760,s_CONTACT_EXTENSION_1___s__80747140,&DAT_807359dc);
      iVar5 = 0;
      iVar1 = iVar3;
      if (iVar2 == 0) goto LAB_80137b58;
      iVar1 = FUN_805e5490(iVar2);
      iVar5 = FUN_805f84d4(iVar1 + 1);
      FUN_805e5570(iVar5,iVar2,iVar1 + 1);
    }
  }
  iVar1 = iVar3;
  if ((iVar5 != 0) && (iVar2 = FUN_805e5490(iVar5), iVar2 != 0)) {
    iVar1 = FUN_805f84d4(0x100);
    if (iVar1 == 0) {
      FUN_805f84f8(iVar3);
      iVar1 = 0;
    }
    else {
      FUN_805e5570(iVar1,iVar3,0x38);
      FUN_805f84f8(iVar3);
      *(undefined1 *)(iVar1 + 0x37) = 0;
      iVar4 = FUN_805e5490(iVar1);
      FUN_805e5570(iVar1 + iVar4,iVar5,0x65);
      iVar3 = FUN_801361a0(s_SYSTEM_80746760,s_CONTACT_EXTENSION_2___s__8074715c,&DAT_807359dc);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar2 = FUN_805e5490(iVar3);
        iVar4 = FUN_805f84d4(iVar2 + 1);
        FUN_805e5570(iVar4,iVar3,iVar2 + 1);
      }
    }
  }
LAB_80137b58:
  FUN_80151ba8();
  if ((iVar4 != 0) && (iVar3 = FUN_805e5490(iVar4), iVar3 != 0)) {
    iVar3 = FUN_805e5490(iVar1);
    FUN_805e5570(iVar1 + iVar3,iVar4,0x65);
  }
  if (iVar5 != 0) {
    FUN_805f84f8(iVar5);
  }
  if (iVar4 != 0) {
    FUN_805f84f8(iVar4);
  }
  return iVar1;
}


/* 0x80137be0 */

int FUN_80137be0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  FUN_80151b80();
  iVar4 = 0;
  if (DAT_8073542c == 0) {
    FUN_80151ba8();
    return 0;
  }
  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_LOCATION___s__80747178,&DAT_807359e8);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_805e5490(iVar1);
    iVar3 = FUN_805f84d4(iVar2 + 1);
    FUN_805e5570(iVar3,iVar1,iVar2 + 1);
    if (iVar3 != 0) {
      iVar2 = FUN_801361a0(s_SYSTEM_80746760,s_LOCATION_EXTENSION_1___s__80747188,&DAT_807359e8);
      iVar5 = 0;
      iVar1 = iVar3;
      if (iVar2 == 0) goto LAB_80137d98;
      iVar1 = FUN_805e5490(iVar2);
      iVar5 = FUN_805f84d4(iVar1 + 1);
      FUN_805e5570(iVar5,iVar2,iVar1 + 1);
    }
  }
  iVar1 = iVar3;
  if ((iVar5 != 0) && (iVar2 = FUN_805e5490(iVar5), iVar2 != 0)) {
    iVar1 = FUN_805f84d4(0x100);
    if (iVar1 == 0) {
      FUN_805f84f8(iVar3);
      iVar1 = 0;
    }
    else {
      FUN_805e5570(iVar1,iVar3,0x37);
      FUN_805f84f8(iVar3);
      *(undefined1 *)(iVar1 + 0x37) = 0;
      iVar4 = FUN_805e5490(iVar1);
      FUN_805e5570(iVar1 + iVar4,iVar5,0x65);
      iVar3 = FUN_801361a0(s_SYSTEM_80746760,s_LOCATION_EXTENSION_2___s__807471a4,&DAT_807359e8);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar2 = FUN_805e5490(iVar3);
        iVar4 = FUN_805f84d4(iVar2 + 1);
        FUN_805e5570(iVar4,iVar3,iVar2 + 1);
      }
    }
  }
LAB_80137d98:
  FUN_80151ba8();
  if ((iVar4 != 0) && (iVar3 = FUN_805e5490(iVar4), iVar3 != 0)) {
    iVar3 = FUN_805e5490(iVar1);
    FUN_805e5570(iVar1 + iVar3,iVar4,0x65);
  }
  if (iVar5 != 0) {
    FUN_805f84f8(iVar5);
  }
  if (iVar4 != 0) {
    FUN_805f84f8(iVar4);
  }
  return iVar1;
}


/* 0x80137e20 */

void FUN_80137e20(void)

{
  DAT_80735a68 = 2;
  return;
}


/* 0x80137e34 */

void FUN_80137e34(void)

{
  DAT_80735a68 = 1;
  return;
}


/* 0x80137e48 */

void FUN_80137e48(void)

{
  DAT_80735a68 = 7;
  return;
}


/* 0x80137e5c */

void FUN_80137e5c(void)

{
  int iVar1;

  iVar1 = DAT_80735a6c * 4;
  DAT_80735a6c = DAT_80735a6c + 1;
  *(undefined4 *)(&DAT_80735aac + iVar1) = DAT_80735a68;
  return;
}


/* 0x80137e94 */

void FUN_80137e94(void)

{
  DAT_80735a6c = DAT_80735a6c + -1;
  DAT_80735a68 = *(undefined4 *)(&DAT_80735aac + DAT_80735a6c * 4);
  return;
}


/* 0x80137ecc */

uint FUN_80137ecc(uint *param_1)

{
  uint uVar1;

  if ((*param_1 & 0xf0) == 0x20) {
    FUN_805f2cf0(0x80937e10,&DAT_80735a70,param_1[10]);
    uVar1 = 0x80937e10;
  }
  else {
    uVar1 = param_1[7];
  }
  return uVar1;
}


/* 0x80137f2c */

int FUN_80137f2c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80150dcc(*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x28);
    *(undefined2 *)(iVar1 + 8) = 4;
    *(undefined **)(iVar1 + 0xc) = &DAT_80686f40;
    FUN_800ef0e0(iVar1 + 0x20);
    *(undefined2 *)(iVar1 + 10) = 1;
    FUN_800ef0e0(iVar1);
    if (*param_2 == 0) {
      return iVar1;
    }
    iVar2 = FUN_80138ed4(param_1,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x2c),iVar1,param_2);
    if (iVar2 != 0) {
      return iVar1;
    }
  }
  return 0;
}


/* 0x80137fec */

int FUN_80137fec(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *param_1;
  do {
    if (iVar1 == 4) {
      return 0;
    }
    if (*param_1 == 1) {
      iVar1 = FUN_805e34d0(param_2);
      if (param_1[1] == iVar1) goto LAB_80138058;
    }
    else if (*param_1 == 3) {
LAB_80138058:
      return param_1[3];
    }
    param_1 = param_1 + 4;
    iVar1 = *param_1;
  } while( true );
}


/* 0x80138098 */

undefined4 FUN_80138098(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 2;
  uVar1 = 0;
  if (param_1 != 0) {
    if (((DAT_80735a68 & 2) == 0) && ((DAT_80735a68 != 7 || ((*(ushort *)(param_1 + 10) & 2) == 0)))
       ) {
      if ((DAT_80735a68 & 1) == 0) {
        return 0;
      }
      if ((param_1 != 0) && ((*(ushort *)(param_1 + 10) & 2) != 0)) {
        return 0;
      }
      iVar2 = param_1 + 0x10;
    }
    else {
      iVar2 = param_1 + 0x18;
      if ((*(ushort *)(param_1 + 10) & 1) == 0) {
        return 0;
      }
    }
    local_c = param_2;
    FUN_8012ae28(&local_10,iVar2);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80138158 */

undefined4 FUN_80138158(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = param_1;
  if (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == param_2) {
LAB_801381a4:
    uVar3 = FUN_80138098(iVar2,param_3);
  }
  else {
    iVar2 = FUN_800ef454(param_1 + 0x20);
    uVar3 = 0;
    if (iVar2 == 0) {
      for (iVar2 = *(int *)(param_1 + 0x20); uVar3 = 0, iVar2 != 0;
          iVar2 = FUN_800ef290(param_1 + 0x20,iVar2)) {
        bVar1 = false;
        if (*(int *)(*(int *)(iVar2 + 0xc) + 0x24) != 0) {
          iVar4 = FUN_80138158(iVar2,param_2,param_3);
          bVar1 = iVar4 != 0;
        }
        if (bVar1) {
          return 1;
        }
        if (*(int *)(*(int *)(iVar2 + 0xc) + 0xc) == param_2) goto LAB_801381a4;
      }
    }
  }
  return uVar3;
}


/* 0x80138230 */

undefined4 FUN_80138230(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = FUN_800ef454(param_1 + 0x20);
  if (iVar2 == 0) {
    if (*param_3 != 0) {
      iVar2 = *param_3;
      goto LAB_801382a0;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      for (iVar2 = *(int *)(param_1 + 0x20); iVar2 != 0; iVar2 = FUN_800ef290(param_1 + 0x20,iVar2))
      {
        bVar1 = false;
        if (*(int *)(*(int *)(iVar2 + 0xc) + 0xc) == param_2) {
          if (DAT_80735a68 == 7) {
LAB_80138324:
            bVar1 = true;
          }
          else if ((((DAT_80735a68 & 2) == 0) || (iVar2 == 0)) ||
                  ((*(ushort *)(iVar2 + 10) & 1) == 0)) {
            if ((DAT_80735a68 & 1) != 0) {
              if (iVar2 == 0) {
                bVar1 = true;
              }
              else if ((*(ushort *)(iVar2 + 10) & 2) == 0) goto LAB_80138324;
            }
          }
          else {
            bVar1 = true;
          }
        }
        if (bVar1) {
          *param_3 = iVar2;
          return 1;
        }
        if ((*(int *)(*(int *)(iVar2 + 0xc) + 0x24) != 0) &&
           (iVar3 = FUN_80138230(iVar2,param_2,param_3), iVar3 != 0)) {
          return 1;
        }
LAB_801382a0:
      }
    }
  }
  return 0;
}


/* 0x80138380 */

undefined4 *
FUN_80138380(int param_1,int param_2,undefined4 param_3,int param_4,uint *param_5,undefined4 param_6
            ,byte *param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  if (DAT_80735a68 != 7) {
    if ((DAT_80735a68 & 2) != 0) {
      if (param_2 == 0) {
        return (undefined4 *)0x0;
      }
      if ((*(ushort *)(param_2 + 10) & 1) == 0) {
        return (undefined4 *)0x0;
      }
    }
    if ((((DAT_80735a68 != 7) && ((DAT_80735a68 & 1) != 0)) && (param_2 != 0)) &&
       ((*(ushort *)(param_2 + 10) & 2) != 0)) {
      return (undefined4 *)0x0;
    }
  }
  puVar2 = (undefined4 *)FUN_80150dcc(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_805e5050(puVar2,0,0x28);
  *(short *)(puVar2 + 2) = (short)param_4;
  if (param_4 == 0x2a) {
    puVar2[4] = 1;
    puVar2[6] = puVar2[4];
    uVar3 = FUN_805e34d0(param_7);
    puVar2[5] = uVar3;
    puVar2[7] = puVar2[5];
  }
  else if (param_4 == 8) {
    iVar4 = FUN_805e5490(param_7);
    iVar4 = iVar4 + 1;
    if (0xd1 < iVar4) {
      iVar4 = 0xd1;
    }
    if ((*param_5 & 0xf0) == 0x30) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      FUN_805f3c44(param_7,s__ld__ld__ld__ld_80735a74,&local_28,&local_24,&local_20,&local_1c);
      puVar2[4] = 3;
      puVar2[6] = puVar2[4];
      puVar2[5] = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
      puVar2[7] = puVar2[5];
    }
    else if ((*param_5 & 0x200) == 0) {
      if (((*param_5 & 0x100) == 0) && (0x68 < iVar4)) {
        iVar4 = 0x68;
      }
      if ((*param_5 & 0x100) == 0) {
        uVar3 = FUN_805f84d4(0x68);
        uVar9 = 0x68;
      }
      else {
        uVar3 = FUN_805f84d4(0xd1);
        uVar9 = 0xd1;
      }
      puVar2[5] = uVar3;
      uVar3 = FUN_805f84d4(uVar9);
      puVar2[7] = uVar3;
      FUN_805e5570(puVar2[5],param_7,iVar4);
      FUN_805e5570(puVar2[7],param_7,iVar4);
      puVar2[4] = 2;
      puVar2[6] = puVar2[4];
      *(undefined1 *)(iVar4 + puVar2[5] + -1) = 0;
      *(undefined1 *)(iVar4 + puVar2[7] + -1) = 0;
    }
    else {
      uVar3 = FUN_805f84d4(0x70);
      puVar2[7] = uVar3;
      uVar3 = FUN_805f84d4(0x70);
      puVar2[5] = uVar3;
      *(int *)puVar2[7] = puVar2[7] + 8;
      *(int *)puVar2[5] = puVar2[5] + 8;
      for (uVar10 = 0; (int)uVar10 < iVar4 + -1; uVar10 = uVar10 + 1) {
        bVar5 = 0;
        bVar1 = false;
        if (0x2f < *param_7) {
          bVar1 = *param_7 < 0x3a;
        }
        if (bVar1) {
          bVar5 = *param_7 - 0x30;
        }
        bVar1 = false;
        if (0x60 < *param_7) {
          bVar1 = *param_7 < 0x67;
        }
        if (bVar1) {
          bVar5 = *param_7 + 0xa9;
        }
        bVar1 = false;
        if (0x40 < *param_7) {
          bVar1 = *param_7 < 0x47;
        }
        if (bVar1) {
          bVar5 = *param_7 - 0x37;
        }
        if ((uVar10 & 1) == 0) {
          pbVar6 = (byte *)(*(int *)puVar2[5] + (int)uVar10 / 2);
          bVar5 = bVar5 << 4;
        }
        else {
          pbVar6 = (byte *)(*(int *)puVar2[5] + (int)uVar10 / 2);
          bVar5 = *pbVar6 | bVar5;
        }
        *pbVar6 = bVar5;
        param_7 = param_7 + 1;
        *(undefined1 *)(*(int *)puVar2[7] + (int)uVar10 / 2) =
             *(undefined1 *)(*(int *)puVar2[5] + (int)uVar10 / 2);
      }
      puVar2[4] = 5;
      iVar8 = puVar2[7];
      iVar7 = puVar2[5];
      puVar2[6] = puVar2[4];
      *(int *)(iVar7 + 4) = iVar4 / 2;
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar7 + 4);
    }
  }
  else if (param_4 != 4) goto LAB_80138784;
  puVar2[3] = param_5;
LAB_80138784:
  FUN_800ef0e0(puVar2 + 8);
  uVar10 = DAT_80735a68;
  *(undefined2 *)((int)puVar2 + 10) = 2;
  if (((uVar10 & 1) != 0) && (puVar2 != (undefined4 *)0x0)) {
    *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) | 8;
    *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) & 0xfffd;
  }
  if (((DAT_80735a68 & 2) != 0) && (puVar2 != (undefined4 *)0x0)) {
    *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) | 1;
  }
  *puVar2 = 0;
  FUN_800ef11c(param_3,puVar2);
  return puVar2;
}


/* 0x80138828 */

undefined4 FUN_80138828(int *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_1 != (int *)0x0) {
    for (; (uVar1 = 0, param_1[1] != 0 && (uVar1 = 1, *param_1 != param_2)); param_1 = param_1 + 2)
    {
    }
  }
  return uVar1;
}


/* 0x8013885c */

undefined4 FUN_8013885c(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;

  FUN_805e52d0(param_2,param_1);
  puVar1 = (undefined1 *)thunk_FUN_805e5660(param_2,&DAT_80735a84);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return param_2;
}


/* 0x801388ac */

char * FUN_801388ac(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_70 [80];

  iVar2 = FUN_805e5490(param_1);
  FUN_805f2cf0(auStack_70,&DAT_80735a88);
  iVar3 = FUN_805e5490(auStack_70);
  FUN_8013885c(param_2,auStack_70 + iVar3);
  pcVar7 = param_1;
  do {
    while( true ) {
      if (param_1 + iVar2 <= pcVar7) {
        return (char *)0x0;
      }
      iVar4 = FUN_805e5710(pcVar7,auStack_70);
      if (iVar4 == 0) {
        return (char *)0x0;
      }
      iVar5 = FUN_805e5490(&DAT_80735a8c);
      pcVar6 = (char *)(iVar4 + iVar5);
      iVar4 = FUN_805e5490(auStack_70 + iVar3);
      cVar1 = pcVar6[iVar4];
      if ((cVar1 == ' ' || cVar1 == '=') || (cVar1 == '\t')) break;
      pcVar7 = pcVar6 + 1;
    }
    pcVar7 = (char *)thunk_FUN_805e5660(param_1,&DAT_80735a90);
    if (pcVar7 == (char *)0x0) {
      return pcVar6;
    }
    if (pcVar6 < pcVar7) {
      return pcVar6;
    }
    if (pcVar7 == (char *)0x0) {
      return pcVar6;
    }
    iVar4 = 0;
joined_r0x801389b8:
    if (pcVar7 < pcVar6) {
      if (*pcVar7 == '~') {
        iVar5 = thunk_FUN_805e5660(pcVar7 + 1,&DAT_80735a94);
        pcVar7 = (char *)(iVar5 + 1);
        if (iVar5 == 0) {
          return (char *)0x0;
        }
      }
      else {
        if (*pcVar7 == '(') {
          if ((pcVar7[1] == '\n') || (pcVar7[1] == '\r')) {
            iVar4 = iVar4 + (uint)(pcVar7[-1] == ' ');
          }
        }
        else {
          if (*pcVar7 != ')') {
            pcVar7 = pcVar7 + 1;
            goto joined_r0x801389b8;
          }
          if (((pcVar7[1] == '\n') || (pcVar7[1] == '\r')) &&
             ((pcVar7[-1] == '\n' || (pcVar7[-1] == '\r')))) {
            iVar4 = iVar4 + -1;
          }
        }
        pcVar7 = pcVar7 + 1;
      }
      goto joined_r0x801389b8;
    }
    if (iVar4 == 0 && pcVar7 <= pcVar6) {
      return pcVar6;
    }
  } while( true );
}


/* 0x80138ae0 */

undefined4 FUN_80138ae0(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;

  pcVar6 = *(char **)(param_1 + 4);
  do {
    iVar2 = FUN_801388ac(pcVar6,param_2);
    if (iVar2 == 0) {
      return 1;
    }
    iVar3 = FUN_805e5490(param_2);
    pcVar6 = (char *)(iVar2 + iVar3);
    while( true ) {
      bVar1 = false;
      if (*pcVar6 != '(') {
        bVar1 = *pcVar6 != '\0';
      }
      if (!bVar1) {
        pcVar7 = pcVar6 + 1;
        if (*pcVar6 == '\0') {
          return 1;
        }
        iVar2 = 1;
        pcVar6 = pcVar7;
        goto LAB_80138b9c;
      }
      bVar1 = false;
      if (*pcVar6 != ' ') {
        bVar1 = *pcVar6 != '\t';
      }
      if (bVar1) break;
      pcVar6 = pcVar6 + 1;
    }
  } while( true );
  while( true ) {
    if (*pcVar6 == '(') {
      if ((pcVar6[1] == '\n') || (pcVar6[1] == '\r')) {
        iVar2 = iVar2 + (uint)(pcVar6[-1] == ' ');
      }
    }
    else if (*pcVar6 == ')') {
      if (((pcVar6[1] == '\n') || (pcVar6[1] == '\r')) &&
         ((pcVar6[-1] == '\n' || (pcVar6[-1] == '\r')))) {
        iVar2 = iVar2 + -1;
      }
    }
    else if (*pcVar6 == '~') {
      do {
        pcVar6 = pcVar6 + 1;
        bVar1 = false;
        if (*pcVar6 != '~') {
          bVar1 = *pcVar6 != '\0';
        }
      } while (bVar1);
      if (*pcVar6 == '\0') break;
    }
    pcVar6 = pcVar6 + 1;
    if (iVar2 < 1) break;
LAB_80138b9c:
    if (*pcVar6 == '\0') break;
  }
  uVar4 = 1;
  if (iVar2 == 0) {
    pcVar5 = pcVar6 + (-1 - (int)pcVar7);
    *(char **)(param_1 + 4) = pcVar6;
    iVar2 = FUN_805f84d4(pcVar5 + 1);
    *param_3 = iVar2;
    param_3[1] = *param_3;
    FUN_805e5570(*param_3,pcVar7,pcVar5);
    uVar4 = 2;
    pcVar5[*param_3] = '\0';
  }
  return uVar4;
}


/* 0x80138cf0 */

undefined4 FUN_80138cf0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack_78;
  undefined1 auStack_77 [103];

  iVar1 = FUN_805e50d0(param_2,0x3d);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    FUN_805e5570(&uStack_78,param_2,(iVar1 - param_2) + 1);
    auStack_77[iVar1 - param_2] = 0;
    iVar1 = FUN_805e5710(*param_1,&uStack_78);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar3 = FUN_805e5490(&uStack_78);
      FUN_805f3c44(iVar1 + iVar3,&DAT_80735a98,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80138d9c */

undefined4 FUN_80138d9c(undefined4 *param_1,char *param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_88 [104];

  iVar2 = FUN_805e50d0(param_2,0x7e);
  bVar1 = 0;
  if (iVar2 == 0) {
LAB_80138e48:
    uVar4 = 1;
  }
  else {
    iVar2 = iVar2 - (int)param_2;
    FUN_805e5570(auStack_88,param_2,iVar2 + 1);
    auStack_88[iVar2 + 1] = 0;
    iVar3 = FUN_805e5710(*param_1,auStack_88);
    if (iVar3 == 0) {
      if (param_2 != s_NAME___s__8074702c) {
        return 1;
      }
      auStack_88[iVar2] = 0;
      bVar1 = 1;
      iVar3 = FUN_805e5710(*param_1);
      if (iVar3 == 0) goto LAB_80138e48;
    }
    iVar2 = FUN_805e5490(auStack_88);
    iVar3 = iVar3 + iVar2;
    iVar2 = FUN_805e50d0(iVar3,0x7e);
    if ((bool)(iVar2 == 0 & bVar1)) {
      FUN_805f3c44(iVar3,&DAT_80735a9c,param_3);
      uVar4 = 0;
    }
    else {
      *param_3 = 0;
      FUN_805e54c0(param_3,iVar3,iVar2 - iVar3);
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x80138ed4 */

undefined4 FUN_80138ed4(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_38;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  int local_28;
  undefined4 local_24;

  if (param_2 != (uint *)0x0) {
    FUN_805e4eb0(&local_38,param_4,8);
    while (*param_2 != 0) {
      FUN_805e4eb0(auStack_30,param_4,8);
      if ((*param_2 & 8) == 0) {
LAB_801390cc:
        if ((*param_2 & 4) == 0) {
          param_2 = param_2 + 0xd;
        }
        else {
          local_28 = local_38;
          local_24 = local_34;
          while (iVar2 = FUN_80138ae0(auStack_30,param_2[3],&local_38), iVar2 != 1) {
            iVar2 = FUN_80138380(param_1,param_3,param_3 + 0x20,4,param_2,&local_38,&DAT_80735aa0);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = FUN_80138ed4(param_1,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x2c),iVar2,
                                 &local_38);
            if (iVar2 == 0) {
              return 0;
            }
            if (local_38 != 0) {
              FUN_805f84f8();
            }
          }
          local_38 = local_28;
          local_34 = local_24;
          param_2 = param_2 + 0xd;
        }
      }
      else {
        DAT_80937fc8 = '\0';
        if ((*param_2 & 0x400) == 0) {
          iVar2 = FUN_80138cf0(&local_38,param_2[3],&DAT_80937fc8);
        }
        else {
          iVar2 = FUN_80138d9c(&local_38,param_2[3],&DAT_80937fc8);
        }
        bVar1 = false;
        if (((iVar2 != 1) && ((*param_2 & 0x8000) == 0x8028)) && (param_2[4] != 0)) {
          uVar3 = FUN_805e34d0(&DAT_80937fc8);
          iVar2 = FUN_80138828(param_2[4],uVar3);
          bVar1 = iVar2 == 0;
        }
        if (bVar1) {
          uVar3 = FUN_80137ecc(param_2);
          FUN_805e52d0(&DAT_80937fc8,uVar3);
        }
        if (DAT_80937fc8 == '\0') goto LAB_801390cc;
        if ((*param_2 & 0xf0) == 0x20) {
          uVar3 = 0x2a;
        }
        else {
          uVar3 = 8;
        }
        iVar2 = FUN_80138380(param_1,param_3,param_3 + 0x20,uVar3,param_2,&local_38,&DAT_80937fc8);
        if (iVar2 == 0) {
          return 0;
        }
        bVar1 = false;
        if ((*param_2 & 0x10000) != 0) {
          bVar1 = param_2[9] != 0;
        }
        if (!bVar1) {
          if (((param_2[9] != 0) && (iVar4 = FUN_80137fec(param_2[9],&DAT_80937fc8), iVar4 != 0)) &&
             (iVar2 = FUN_80138ed4(param_1,iVar4,iVar2,&local_38), iVar2 == 0)) {
            return 0;
          }
          goto LAB_801390cc;
        }
        param_2 = param_2 + 0xd;
      }
    }
  }
  return 1;
}


/* 0x801391b8 */

void FUN_801391b8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490();
  FUN_805f5488(param_2,param_1,uVar1);
  return;
}


/* 0x801391fc */

void FUN_801391fc(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char local_108 [216];
  undefined4 local_30;
  char *local_2c;

  iVar2 = FUN_800ef454(param_1 + 0x20);
  if (iVar2 == 0) {
    for (piVar3 = *(int **)(param_1 + 0x20); piVar3 != (int *)(param_1 + 0x20);
        piVar3 = (int *)*piVar3) {
      if (((((DAT_80735a68 & 1) == 0) || (piVar3 == (int *)0x0)) ||
          ((*(ushort *)((int)piVar3 + 10) & 2) == 0)) &&
         (((DAT_80735a68 & 2) == 0 ||
          ((piVar3 != (int *)0x0 && ((*(ushort *)((int)piVar3 + 10) & 1) != 0)))))) {
        bVar1 = false;
        if ((*(short *)(piVar3 + 2) == 8) || (*(short *)(piVar3 + 2) == 0x2a)) {
          bVar1 = true;
        }
        if (bVar1) {
          local_30 = 2;
          iVar2 = (int)(piVar3 + 6);
          if ((DAT_80735a68 & 2) == 0) {
            iVar2 = (int)(piVar3 + 4);
          }
          local_2c = local_108;
          FUN_8012ae28(&local_30,iVar2);
          iVar2 = piVar3[3];
          bVar1 = false;
          if (((*(int *)(iVar2 + 0x10) != 0) ||
              ((*(int *)(iVar2 + 0x1c) != 0 &&
               (iVar2 = thunk_FUN_805e5124(local_108,*(undefined4 *)(iVar2 + 0x1c)), iVar2 != 0))))
             || (*(int *)(piVar3[3] + 0x1c) == 0)) {
            if (local_108[0] == ' ') {
              if ((*(uint *)piVar3[3] & 0x400) != 0) {
                bVar1 = true;
              }
            }
            else {
              bVar1 = true;
            }
          }
          if (bVar1) {
            FUN_805f2cf0(0x80937e20,*(undefined4 *)(piVar3[3] + 0xc),local_108);
            FUN_801391b8(0x80937e20,param_2);
            FUN_801391b8(&DAT_80735a64,param_2);
          }
          if (*(int *)(piVar3[3] + 0x24) != 0) {
            FUN_801391fc(piVar3,param_2,param_3 + 1);
          }
        }
        if (*(short *)(piVar3 + 2) == 4) {
          FUN_801391b8(&DAT_80735a64,param_2);
          FUN_801391b8(*(undefined4 *)(piVar3[3] + 0xc),param_2);
          FUN_801391b8(&DAT_80735aa4,param_2);
          FUN_801391b8(&DAT_80735a64,param_2);
          FUN_801391fc(piVar3,param_2,param_3 + 1);
          FUN_801391b8(&DAT_80735aa8,param_2);
          FUN_801391b8(&DAT_80735a64,param_2);
        }
      }
    }
  }
  return;
}


/* 0x80139478 */

void FUN_80139478(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;

  if (DAT_80735a68 != 7) {
    bVar1 = false;
    if ((DAT_80735a68 & 2) == 0) {
LAB_801394cc:
      if ((((DAT_80735a68 & 1) != 0) && (param_2 != (int *)0x0)) &&
         ((*(ushort *)((int)param_2 + 10) & 2) != 0)) {
        bVar1 = true;
      }
    }
    else if (param_2 == (int *)0x0) {
      bVar1 = true;
    }
    else {
      if ((*(ushort *)((int)param_2 + 10) & 1) != 0) goto LAB_801394cc;
      bVar1 = true;
    }
    if (bVar1) {
      return;
    }
  }
  iVar2 = FUN_800ef454(param_2 + 8);
  if (iVar2 == 0) {
    piVar4 = (int *)param_2[8];
    while (piVar4 != param_2 + 8) {
      piVar4 = (int *)*piVar4;
      FUN_80139478(param_1);
    }
  }
  bVar1 = false;
  if (param_2 != (int *)0x0) {
    if ((*(ushort *)((int)param_2 + 10) & 1) == 0) {
      bVar1 = true;
      goto LAB_80139560;
    }
    if ((*(ushort *)((int)param_2 + 10) & 2) == 0) goto LAB_80139560;
  }
  bVar1 = true;
LAB_80139560:
  if ((bVar1) || (DAT_80735a68 == 7)) {
    *(int *)(*param_2 + 4) = param_2[1];
    *(int *)param_2[1] = *param_2;
    bVar1 = false;
    if (*(short *)(param_2 + 2) == 8) {
      bVar1 = param_2[4] != 3;
    }
    if ((bVar1) && (FUN_805f84f8(param_2[5]), param_2[7] != 0)) {
      FUN_805f84f8(param_2[7]);
    }
    FUN_80150eb4(*(undefined4 *)(param_1 + 4),param_2);
  }
  else {
    if ((DAT_80735a68 & 2) == 0) {
      if (param_2 == (int *)0x0) {
        return;
      }
      *(ushort *)((int)param_2 + 10) = *(ushort *)((int)param_2 + 10) & 0xfff7;
      uVar3 = *(ushort *)((int)param_2 + 10) | 2;
    }
    else {
      if (param_2 == (int *)0x0) {
        return;
      }
      uVar3 = *(ushort *)((int)param_2 + 10) & 0xfffe;
    }
    *(ushort *)((int)param_2 + 10) = uVar3;
  }
  return;
}


/* 0x80139648 */

void FUN_80139648(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;

  for (iVar1 = FUN_800ef550(param_2 + 0x20); iVar1 != 0; iVar1 = FUN_800ef568(param_2 + 0x20,iVar1))
  {
    FUN_80139648(param_1,iVar1);
  }
  if (*(short *)(param_2 + 8) != 0x2a) {
    if ((*(short *)(param_2 + 8) != 8) || (*(int *)(param_2 + 0xc) == 0)) goto LAB_80139750;
    puVar2 = *(uint **)(param_2 + 0xc);
    if ((*puVar2 & 0xf0) != 0x30) {
      if ((*puVar2 & 0x200) == 0) {
        uVar3 = 0x68;
        if ((*puVar2 & 0x100) != 0) {
          uVar3 = 0xd1;
        }
        FUN_805e5570(*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x14),uVar3);
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 4) =
             *(undefined4 *)(*(int *)(param_2 + 0x14) + 4);
        FUN_805e4eb0(**(undefined4 **)(param_2 + 0x1c),**(undefined4 **)(param_2 + 0x14),
                     (*(undefined4 **)(param_2 + 0x14))[1]);
      }
      goto LAB_80139750;
    }
  }
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
LAB_80139750:
  if (param_2 != 0) {
    *(undefined2 *)(param_2 + 10) = 1;
  }
  return;
}


/* 0x80139778 */

undefined4 FUN_80139778(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_80154a60();
  uVar2 = FUN_805f84d4(iVar1 + 1);
  local_18 = uVar2;
  local_14 = uVar2;
  FUN_80154b34(uVar2);
  FUN_80137e5c();
  FUN_80137e48();
  uVar3 = FUN_80137f2c(param_1,&local_18);
  FUN_80137e94();
  local_18 = 0;
  FUN_805f84f8(uVar2);
  return uVar3;
}


/* 0x801397f8 */

void FUN_801397f8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 != 0) {
    FUN_80151b80();
    uVar1 = FUN_801586a0(0xffffffff);
    iVar2 = FUN_805f5214(uVar1,0x602,0);
    FUN_805f84f8(uVar1);
    if (iVar2 != -1) {
      FUN_80137e5c();
      FUN_80137e34();
      uVar1 = FUN_805e5490(&DAT_80735a00);
      FUN_805f5488(iVar2,&DAT_80735a00,uVar1);
      uVar1 = FUN_805e5490(s___Created_on_release___80735a4c);
      FUN_805f5488(iVar2,s___Created_on_release___80735a4c,uVar1);
      uVar1 = FUN_805e5490(PTR_s_Y_11_52_806455ec_0xe_80645604);
      FUN_805f5488(iVar2,PTR_s_Y_11_52_806455ec_0xe_80645604,uVar1);
      uVar1 = FUN_805e5490(&DAT_80735a64);
      FUN_805f5488(iVar2,&DAT_80735a64,uVar1);
      FUN_801391fc(*param_1,iVar2,1);
      FUN_805f53c4(iVar2);
      FUN_80137e94();
    }
    FUN_80151ba8();
  }
  return;
}


/* 0x80139930 */

void FUN_80139930(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 != 0) {
    FUN_80151b80();
    uVar1 = FUN_801586a0(0xffffffff);
    iVar2 = FUN_805f5214(uVar1,0x602,0);
    FUN_805f84f8(uVar1);
    if (iVar2 != -1) {
      FUN_80137e5c();
      FUN_80137e20();
      uVar1 = FUN_805e5490(&DAT_80735a00);
      FUN_805f5488(iVar2,&DAT_80735a00,uVar1);
      uVar1 = FUN_805e5490(s___Created_on_release___80735a4c);
      FUN_805f5488(iVar2,s___Created_on_release___80735a4c,uVar1);
      uVar1 = FUN_805e5490(PTR_s_Y_11_52_806455ec_0xe_80645604);
      FUN_805f5488(iVar2,PTR_s_Y_11_52_806455ec_0xe_80645604,uVar1);
      uVar1 = FUN_805e5490(&DAT_80735a64);
      FUN_805f5488(iVar2,&DAT_80735a64,uVar1);
      FUN_801391fc(*param_1,iVar2,1);
      FUN_805f53c4(iVar2);
      FUN_80137e94();
    }
    FUN_80151ba8();
  }
  return;
}


/* 0x80139a70 */

void FUN_80139a70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0x80139a84 */

void FUN_80139a84(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    piVar2 = (int *)*param_1;
    *param_1 = *(int *)(*param_1 + 8);
    if (*piVar2 != 0) {
      FUN_800c4e6c(*piVar2);
    }
    FUN_805d6e70(piVar2);
    iVar1 = *param_1;
  }
  if (param_1[1] != 0) {
    *(undefined4 *)(param_1[1] + 0x120c) = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x80139b28 */

undefined4 FUN_80139b28(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_805d67d0(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_800c4e6c(param_2);
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x18) = 0;
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[2] = 0;
    if (*param_1 == 0) {
      *param_1 = (int)piVar1;
      uVar2 = 1;
    }
    else {
      param_1 = (int *)*param_1;
      iVar3 = param_1[2];
      while (iVar3 != 0) {
        param_1 = (int *)param_1[2];
        iVar3 = param_1[2];
      }
      uVar2 = 1;
      param_1[2] = (int)piVar1;
      *(int *)(*param_1 + 0x18) = param_2;
    }
  }
  return uVar2;
}


/* 0x80139be0 */

int FUN_80139be0(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;

  if (*param_1 != 0) {
    param_1 = (int *)*param_1;
    do {
      iVar2 = FUN_800cb060(*(undefined4 *)(param_2 + 4),*(undefined4 *)(*param_1 + 4));
      if (iVar2 == 0) {
        FUN_805e4eb0(param_2 + 0xc,*param_1 + 0xc,8);
        sVar1 = *(short *)(param_2 + 0xc);
        if (sVar1 != 0x40) {
          if (sVar1 < 0x41) {
            if (sVar1 != 4) {
              if (sVar1 != 6) {
                return param_2;
              }
              uVar3 = FUN_800caf9c(*(undefined4 *)(*param_1 + 0x10));
              goto LAB_80139cc0;
            }
          }
          else if (sVar1 != 0x44) {
            if (sVar1 != 0x46) {
              return param_2;
            }
            uVar3 = FUN_800c4bb4(*(undefined4 *)(*param_1 + 0x10));
            goto LAB_80139cc0;
          }
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(*param_1 + 0x10));
LAB_80139cc0:
        *(undefined4 *)(param_2 + 0x10) = uVar3;
        return param_2;
      }
      param_1 = (int *)param_1[2];
    } while (param_1 != (int *)0x0);
  }
  return 0;
}


/* 0x80139cf4 */

undefined4 FUN_80139cf4(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x120c) != 0) {
      uVar1 = FUN_80139be0(*(undefined4 *)(param_1 + 0x120c));
    }
  }
  return uVar1;
}


/* 0x80139d34 */

undefined4 FUN_80139d34(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18 [2];

  iVar3 = *param_1;
  local_18[0] = 0;
  if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80155610(*param_2,*(undefined4 *)*param_1,local_18);
    uVar2 = 0;
    if (iVar1 != 0) {
      while (local_18[0] = local_18[0] + -1, local_18[0] != 0) {
        iVar3 = *(int *)(iVar3 + 8);
      }
      uVar2 = FUN_8016e8a0(s_Unable_to_save_field__80735ae8);
      *(undefined4 *)(param_2[1] + 0x68) = uVar2;
      uVar2 = FUN_801724a0(*(undefined4 *)(param_2[1] + 0x68),*(undefined4 *)(*param_2 + 0x1204));
      *(undefined4 *)(param_2[1] + 0x68) = uVar2;
      uVar2 = *(undefined4 *)(iVar3 + 4);
    }
  }
  return uVar2;
}


/* 0x80139df8 */

undefined4 FUN_80139df8(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  local_18[0] = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_80155658(*param_2,*(undefined4 *)*param_1,local_18);
    if (iVar1 != 0) {
      FUN_800edcbc(s_field_cc_80735b00,0x10b,0x102,PTR_s_internal_error_8072c904);
    }
    if (*(int *)(*param_2 + 0x120c) == 0) {
      param_1[1] = *param_2;
      *(int **)(param_1[1] + 0x120c) = param_1;
    }
  }
  return 0;
}


/* 0x80139e8c */

void FUN_80139e8c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;

  param_1[0x10] = &DAT_80679190;
  param_1[0xd] = param_2;
  param_1[6] = param_3;
  *param_1 = param_4;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = param_5;
  *(undefined2 *)((int)param_1 + 10) = param_6;
  param_1[9] = param_7;
  param_1[7] = param_8;
  param_1[8] = param_10;
  param_1[0xf] = param_11;
  param_1[0xc] = 0;
  if (param_9 == 0) {
    uVar3 = FUN_805d6ca0(param_1[9] + 1);
    param_1[5] = uVar3;
    param_1[0xc] = param_1[0xc] | 1;
  }
  else {
    param_1[5] = param_9;
  }
  bVar1 = false;
  if (param_1[0xd] != 0) {
    bVar1 = param_1[7] == 0;
  }
  if (bVar1) {
    iVar5 = param_1[0xd];
    param_1[0xc] = param_1[0xc] | 2;
    bVar1 = false;
    if (*(int *)(iVar5 + 0x1c) != 0) {
      bVar1 = **(char **)(iVar5 + 0x1c) != '\0';
    }
    if (bVar1) {
      iVar5 = FUN_805e5490(*(undefined4 *)(iVar5 + 0x18));
      iVar2 = FUN_805e5490(*(undefined4 *)(param_1[0xd] + 0x1c));
      uVar3 = FUN_805d6ca0(iVar5 + iVar2 + 7);
      param_1[7] = uVar3;
      FUN_805f2cf0(param_1[7],s__s___s____80735b0c,*(undefined4 *)(param_1[0xd] + 0x18),
                   *(undefined4 *)(param_1[0xd] + 0x1c));
    }
    else {
      iVar5 = FUN_805e5490(*(undefined4 *)(iVar5 + 0x18));
      uVar3 = FUN_805d6ca0(iVar5 + 4);
      param_1[7] = uVar3;
      FUN_805f2cf0(param_1[7],s__s___80735b18,*(undefined4 *)(param_1[0xd] + 0x18));
    }
  }
  *(undefined2 *)((int)param_1 + 0xe) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)((int)param_1 + 10);
  bVar1 = false;
  if (param_1[7] != 0) {
    bVar1 = *(char *)param_1[7] != '\0';
  }
  if (bVar1) {
    sVar4 = FUN_805e5490(param_1[7]);
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + sVar4;
  }
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)((int)param_1 + 10);
  return;
}


/* 0x8013a064 */

void FUN_8013a064(int param_1,uint param_2)

{
  *(undefined **)(param_1 + 0x40) = &DAT_80679190;
  if (((*(uint *)(param_1 + 0x30) & 1) != 0) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_805d7040();
  }
  if (((*(uint *)(param_1 + 0x30) & 2) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x8013a0f8 */

void FUN_8013a0f8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;

  if (((*(uint *)(param_1 + 0x30) & 2) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_805d7040();
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
  iVar1 = FUN_805e5490(param_2);
  uVar2 = FUN_805d6ca0(iVar1 + 2);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_805f2cf0(*(undefined4 *)(param_1 + 0x1c),&DAT_80735b20,param_2);
  sVar3 = FUN_805e5490(*(undefined4 *)(param_1 + 0x1c));
  *(short *)(param_1 + 10) = *(short *)(param_1 + 0x10) + sVar3;
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_1 + 10);
  return;
}


/* 0x8013a1a0 */

void FUN_8013a1a0(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;

  if (-1 < DAT_80735ae0 && param_2 != 0) {
    FUN_8014410c(*param_1,param_2,1,DAT_80735ae0,0,0x50);
    uVar1 = FUN_80143e9c(*param_1);
    FUN_80143fc4(*param_1,uVar1);
    FUN_801436d4(*param_1);
  }
  return;
}


/* 0x8013a218 */

void FUN_8013a218(undefined4 *param_1,int param_2)

{
  if (-1 < DAT_80735ae0 && param_2 != 0) {
    FUN_8014410c(*param_1,param_2,1,DAT_80735ae0,0,0x50);
    FUN_8014401c(*param_1,0x14,0x15);
    FUN_8014410c(*param_1,s_Press_any_key_to_continue_8069e410,1,0x15,0x1b,0xffffffff);
    FUN_80143e9c(*param_1);
    FUN_801436d4(*param_1);
  }
  return;
}


/* 0x8013a2bc */

void FUN_8013a2bc(undefined4 *param_1,undefined *param_2)

{
  undefined4 uVar1;

  if (-1 < DAT_80735ae0) {
    if (param_2 == (undefined *)0x0) {
      uVar1 = *param_1;
      param_2 = &DAT_80735b24;
    }
    else {
      uVar1 = *param_1;
    }
    FUN_801438c8(uVar1,param_2,1,DAT_80735ae0,0,0x50);
  }
  return;
}


/* 0x8013a318 */

undefined4 FUN_8013a318(int *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  byte bVar6;
  int iVar4;
  int iVar5;
  undefined1 *puVar7;
  int iVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  undefined1 local_60 [80];

  if (*param_2 - 0x20 < 0x5f) {
    bVar3 = false;
    uVar10 = *(uint *)param_1[0xd] & 0xf0;
    if (((*param_2 == 0x7e) && (param_1[0xd] != 0)) && ((*(uint *)param_1[0xd] & 0x10000) == 0)) {
      bVar3 = (param_1[0xc] & 0x20U) == 0;
    }
    if (bVar3) {
      return 0;
    }
    bVar3 = false;
    if (param_1[0xd] != 0) {
      bVar3 = (*(uint *)param_1[0xd] & 0x10400) == 0;
    }
    if (bVar3) {
      bVar3 = false;
      if (*param_2 == 0x20) {
        bVar3 = (param_1[0xc] & 0x20U) == 0;
      }
      if (bVar3) {
        return 0;
      }
    }
    if ((param_1[0xd] != 0) && (uVar10 == 0x10 || uVar10 == 0x40)) {
      bVar1 = *param_2;
      bVar6 = bVar1 + 0x20;
      if (0x19 < bVar1 - 0x41) {
        bVar6 = bVar1;
      }
      *param_2 = bVar6;
    }
    if (param_1[0xb] == 0) {
      FUN_805e5050(param_1[5],0x20,param_1[9]);
      param_1[0xe] = 0;
    }
    if ((uint)param_1[9] <= (uint)param_1[10]) goto LAB_8013a738;
    *(byte *)(param_1[5] + param_1[10]) = *param_2;
    if ((uint)param_1[0xe] < param_1[10] + 1U) {
      param_1[0xe] = param_1[10] + 1;
    }
    param_1[10] = param_1[10] + 1;
LAB_8013a6ec:
    param_1[0xc] = param_1[0xc] | 0x10;
  }
  else {
    bVar1 = *param_2;
    if (bVar1 < 0xf) {
      if (bVar1 < 0xd) {
        if (bVar1 == 4) {
          if ((uint)param_1[0xe] <= (uint)param_1[10]) goto LAB_8013a738;
LAB_8013a698:
          FUN_805e4eb0(param_1[5] + param_1[10],param_1[5] + param_1[10] + 1,
                       (param_1[9] - param_1[10]) + -1);
          *(undefined1 *)(param_1[9] + param_1[5] + -1) = 0x20;
          param_1[0xe] = param_1[0xe] + -1;
          goto LAB_8013a6ec;
        }
        if (bVar1 < 5) {
          if (bVar1 != 0) {
            if (bVar1 != 1) {
              return 0;
            }
            param_1[10] = 0;
          }
          goto LAB_8013a738;
        }
        if (bVar1 == 5) {
          param_1[10] = param_1[0xe];
          if (param_1[9] - 1U < (uint)param_1[10]) {
            param_1[10] = param_1[9] + -1;
          }
          goto LAB_8013a738;
        }
        if (bVar1 != 9) {
          return 0;
        }
      }
    }
    else {
      if (0x81 < bVar1) {
        if (bVar1 == 0x83) {
          if (param_1[10] == 0) {
            param_1[10] = 0;
            FUN_8013a948(param_1);
            return 0x5500;
          }
          param_1[10] = param_1[10] + -1;
        }
        else {
          if (0x82 < bVar1) {
            if (bVar1 == 0xfe) {
              FUN_8013a948(param_1);
              FUN_80143fc4(*param_1,*param_2);
              return 0xfffffffe;
            }
            return 0;
          }
          param_1[10] = param_1[10] + 1;
          if ((uint)param_1[0xe] < (uint)param_1[10]) {
            param_1[10] = param_1[0xe];
            FUN_8013a948(param_1);
            return 0x5600;
          }
        }
        goto LAB_8013a738;
      }
      if ((bVar1 < 0x80) && (bVar1 != 0x10)) {
        if (bVar1 != 0x7f) {
          return 0;
        }
        if (param_1[10] == 0) goto LAB_8013a738;
        param_1[10] = param_1[10] + -1;
        goto LAB_8013a698;
      }
    }
    FUN_8013a948(param_1);
    bVar3 = false;
    if ((*param_2 == 0xd) || (*param_2 == 9)) {
      bVar3 = true;
    }
    if (bVar3) {
      return 0x5100;
    }
    if (*param_2 == 0x80) {
      return 0x5400;
    }
    if (*param_2 == 0x10) {
      return 0x5700;
    }
    if (*param_2 == 0xe) {
      return 0x5800;
    }
    if (*param_2 == 0x81) {
      return 0x5300;
    }
  }
LAB_8013a738:
  if (*param_2 != 0) {
    param_1[0xb] = (uint)*param_2;
  }
  bVar3 = false;
  if (param_1[0xd] != 0) {
    if ((*(uint *)param_1[0xd] & 0x10000) == 0) {
      iVar4 = thunk_FUN_805e5124(((uint *)param_1[0xd])[3],s_MEMBER_PASSWD__s_807480f0);
      if (iVar4 == 0) {
        bVar3 = true;
      }
    }
    else {
      bVar3 = true;
    }
  }
  if (bVar3) {
    iVar4 = (int)*(short *)((int)param_1 + 10);
    iVar5 = param_1[9];
    puVar9 = &DAT_80735b28;
    iVar8 = *param_1;
    iVar11 = (uint)*(ushort *)(param_1 + 2) << 0x10;
  }
  else if ((param_1[0xc] & 0x20U) == 0) {
    iVar4 = (int)*(short *)((int)param_1 + 10);
    iVar5 = param_1[9];
    iVar8 = *param_1;
    puVar9 = (undefined *)param_1[5];
    iVar11 = (uint)*(ushort *)(param_1 + 2) << 0x10;
  }
  else {
    puVar7 = local_60;
    do {
      *puVar7 = 0x2a;
      puVar7 = puVar7 + 1;
    } while ((int)puVar7 < (int)(local_60 + 0x50));
    puVar9 = local_60;
    puVar9[param_1[0xe]] = 0;
    iVar4 = (int)*(short *)((int)param_1 + 10);
    iVar5 = param_1[9];
    iVar8 = *param_1;
    iVar11 = (uint)*(ushort *)(param_1 + 2) << 0x10;
  }
  FUN_801438c8(iVar8,puVar9,1,iVar11 >> 0x10,iVar4,iVar5);
  FUN_8013a2bc(param_1,param_1[8]);
  sVar2 = *(short *)((int)param_1 + 10);
  iVar4 = *param_1;
  iVar5 = param_1[10];
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
  *(short *)(iVar4 + 0x12) = sVar2 + (short)iVar5;
  *(undefined1 *)(*param_1 + 0x14) = 1;
  FUN_801436d4(*param_1);
  return 0;
}


/* 0x8013a8d4 */

void FUN_8013a8d4(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;

  if (param_2 == -1) {
    param_2 = FUN_805e5490(param_1);
  }
  do {
    if (param_2 < 1) {
      *param_1 = 0;
      return;
    }
    puVar1 = param_1 + param_2;
    param_2 = param_2 + -1;
  } while (puVar1[-1] == ' ');
  *puVar1 = 0;
  return;
}


/* 0x8013a948 */

void FUN_8013a948(int param_1)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x38)) = 0;
  FUN_8013a8d4(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0x8013a984 */

void FUN_8013a984(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_805e5490(param_1[5]);
  param_1[0xe] = iVar2;
  FUN_805e5050(param_1[5] + param_1[0xe],0x20,param_1[9] - param_1[0xe]);
  *(undefined1 *)(param_1[5] + param_1[9]) = 0;
  iVar2 = DAT_80735ae4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_805e5490(param_1[7]);
    FUN_80143d58(*param_1,(int)*(short *)((int)param_1 + 0xe),(int)*(short *)(param_1 + 4),uVar3);
  }
  FUN_801439b8(*param_1,1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  uVar1 = *(undefined2 *)((int)param_1 + 10);
  iVar2 = *param_1;
  *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(iVar2 + 0x12) = uVar1;
  *(undefined1 *)(*param_1 + 0x14) = 1;
  FUN_8013a2bc(param_1,param_1[8]);
  FUN_801436d4(*param_1);
  return;
}


/* 0x8013aaa4 */

void FUN_8013aaa4(int *param_1)

{
  FUN_8013a948();
  *(undefined1 *)(*param_1 + 0x14) = 0;
  FUN_801439b8(*param_1,0,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  FUN_801436d4(*param_1);
  FUN_8013a2bc(param_1,0);
  return;
}


/* 0x8013ab18 */

int FUN_8013ab18(int *param_1)

{
  int iVar1;
  undefined1 local_18 [8];

  (**(code **)(param_1[0x10] + 0x1c))((int)param_1 + (int)*(short *)(param_1[0x10] + 0x18));
  iVar1 = *(int *)(*param_1 + 4);
  if (*(int *)(iVar1 + 0x68) != 0) {
    if (**(char **)(iVar1 + 0x68) != '\0') {
      FUN_8013a1a0(param_1,*(undefined4 *)(iVar1 + 0x68));
      FUN_8013a2bc(param_1,param_1[8]);
    }
    *(undefined4 *)(*(int *)(*param_1 + 4) + 0x68) = 0;
  }
  do {
    local_18[0] = FUN_80143e9c(*param_1);
    if ((param_1[0xf] != 0) && (iVar1 = (*(code *)param_1[0xf])(*param_1,local_18), iVar1 != 0))
    break;
    iVar1 = (**(code **)(param_1[0x10] + 0x34))
                      ((int)param_1 + (int)*(short *)(param_1[0x10] + 0x30),local_18);
  } while (iVar1 == 0);
  (**(code **)(param_1[0x10] + 0x24))((int)param_1 + (int)*(short *)(param_1[0x10] + 0x20));
  return iVar1;
}


/* 0x8013ac28 */

void FUN_8013ac28(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined1 local_58 [80];

  bVar1 = false;
  if (param_1[7] != 0) {
    bVar1 = *(char *)param_1[7] != '\0';
  }
  if (bVar1) {
    uVar2 = FUN_805e5490(param_1[7]);
    FUN_801438c8(*param_1,param_1[7],0,(int)*(short *)((int)param_1 + 0xe),
                 (int)*(short *)(param_1 + 4),uVar2);
  }
  uVar4 = 0;
  if (param_1[0xd] != 0) {
    uVar4 = *(uint *)param_1[0xd] >> 0x10 & 1;
  }
  if (uVar4 == 0) {
    if ((param_1[0xc] & 0x20) == 0) {
      iVar3 = (int)*(short *)((int)param_1 + 10);
      uVar2 = param_1[9];
      uVar6 = *param_1;
      puVar7 = (undefined *)param_1[5];
      iVar8 = (uint)*(ushort *)(param_1 + 2) << 0x10;
    }
    else {
      puVar5 = local_58;
      do {
        *puVar5 = 0x2a;
        puVar5 = puVar5 + 1;
      } while ((int)puVar5 < (int)(local_58 + 0x50));
      iVar3 = FUN_805e5490(param_1[5]);
      puVar7 = local_58;
      puVar7[iVar3] = 0;
      iVar3 = (int)*(short *)((int)param_1 + 10);
      uVar2 = param_1[9];
      uVar6 = *param_1;
      iVar8 = (uint)*(ushort *)(param_1 + 2) << 0x10;
    }
  }
  else {
    iVar3 = (int)*(short *)((int)param_1 + 10);
    uVar2 = param_1[9];
    puVar7 = &DAT_80735b2c;
    uVar6 = *param_1;
    iVar8 = (uint)*(ushort *)(param_1 + 2) << 0x10;
  }
  FUN_801438c8(uVar6,puVar7,0,iVar8 >> 0x10,iVar3,uVar2);
  return;
}


/* 0x8013ada4 */

bool FUN_8013ada4(int *param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((param_1[0xd] != 0) && ((*(uint *)param_1[0xd] & 2) != 0)) {
    bVar1 = *(char *)param_1[5] == '\0';
  }
  if (bVar1) {
    *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_This_is_a_required_field__80735b30;
  }
  return !bVar1;
}


/* 0x8013adf8 */

void FUN_8013adf8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = FUN_801559f8(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x18),param_3,
                           local_10), iVar1 != 0)) {
    FUN_80139b28(param_2,local_10[0],1);
  }
  return;
}


/* 0x8013ae50 */

void FUN_8013ae50(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;

  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10U) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  if ((*(uint *)param_1[0xd] & 0xf0) == 0x10) {
    puVar2 = (undefined *)FUN_80156bc8(*(undefined4 *)*param_1,param_1[0xd],param_1[6]);
  }
  else {
    puVar2 = (undefined *)FUN_801563f8(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2);
  }
  if (puVar2 == (undefined *)0x0) {
    puVar5 = (uint *)param_1[0xd];
    bVar1 = false;
    if (puVar5[7] != 0) {
      bVar1 = *(char *)puVar5[7] != '\0';
    }
    if (bVar1) {
      puVar2 = (undefined *)puVar5[7];
      if ((*puVar5 & 0x40000) == 0) {
        param_1[0xc] = param_1[0xc] | 0x10;
      }
    }
    else {
      puVar2 = &DAT_80735b4c;
    }
  }
  else {
    iVar4 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_STACK_NAME__s_80748064);
    if (((iVar4 == 0) &&
        (iVar4 = FUN_80124738(*(undefined4 *)(*param_1 + 4),s_ADMIN_STATUS__s_80748040), iVar4 != 0)
        ) && (*(int *)(iVar4 + 0x4c) == 4)) {
      puVar2 = &DAT_80735b50;
    }
  }
  uVar3 = FUN_805e5490(puVar2);
  if ((uint)param_1[9] < uVar3) {
    *(undefined1 *)param_1[5] = 0x2b;
    FUN_805e4eb0(param_1[5] + 1,puVar2 + (uVar3 - param_1[9]) + 1,param_1[9] + -1);
  }
  else {
    if ((*(uint *)param_1[0xd] & 1) == 0) {
      FUN_805e4eb0(param_1[5],puVar2,uVar3);
      if ((uint)param_1[9] <= uVar3) goto LAB_8013b07c;
      iVar6 = param_1[9];
      iVar4 = param_1[5] + uVar3;
    }
    else {
      FUN_805e4eb0(param_1[5] + (param_1[9] - uVar3),puVar2,uVar3);
      if ((uint)param_1[9] <= uVar3) goto LAB_8013b07c;
      iVar6 = param_1[9];
      iVar4 = param_1[5];
    }
    FUN_805e5050(iVar4,0x20,iVar6 - uVar3);
  }
LAB_8013b07c:
  FUN_8013a8d4(param_1[5],param_1[9]);
  iVar4 = FUN_805e5490(param_1[5]);
  param_1[0xe] = iVar4;
  return;
}


/* 0x8013b0b8 */

undefined4 FUN_8013b0b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int local_18 [2];

  bVar1 = false;
  local_18[0] = 0;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10U) == 0)) {
    if ((undefined *)param_1[6] == &DAT_807467b8) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_80157dbc(param_1[0xd],param_1[6],param_4,param_1[5],local_18);
    if ((iVar2 != 0) &&
       ((local_18[0] == 0 || (iVar2 = FUN_80139b28(param_2,local_18[0],param_3), iVar2 != 0)))) {
      return 1;
    }
    *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Unable_to_save_field__80735b54;
  }
  return 0;
}


/* 0x8013b190 */

undefined4 FUN_8013b190(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


/* 0x8013b19c */

/* WARNING: Removing unreachable block (ram,0x8013b408) */
/* WARNING: Removing unreachable block (ram,0x8013b458) */
/* WARNING: Removing unreachable block (ram,0x8013b480) */

int FUN_8013b19c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_d0 [16];
  int local_c0;
  int local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0 [2];
  int *local_98;
  undefined *local_94;
  undefined1 *local_90;
  undefined1 auStack_88 [52];
  int local_54;
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  int *local_24;
  int *local_1c;
  undefined1 *local_14;

  local_34 = param_5;
  local_2c = param_6;
  local_a8 = param_10;
  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  local_3c = param_4;
  local_24 = (int *)FUN_805d62a4();
  local_c0 = (int)(short)local_34;
  local_b8 = param_7;
  local_b4 = param_8;
  local_b0 = 0;
  local_bc = (int)(short)local_2c;
  local_ac = param_9;
  FUN_80139e8c(local_54,local_4c,local_44,local_3c);
  local_a0[0] = *local_24;
  local_98 = local_a0;
  local_a0[1] = 0;
  local_94 = &DAT_8013b260;
  local_1c = local_24;
  *local_24 = (int)local_a0;
  *(undefined **)(local_54 + 0x40) = &DAT_80679128;
  *(undefined4 *)(local_54 + 0x44) = 0x80000000;
  *(undefined4 *)(local_54 + 0x48) = 0x7fffffff;
  *(undefined4 *)(local_54 + 0x4c) = 1;
  *(undefined4 *)(local_54 + 0x50) = 0;
  if (local_4c != 0) {
    if (*(int *)(local_4c + 0x10) != 0) {
      *(undefined4 *)(local_54 + 0x44) = **(undefined4 **)(local_4c + 0x10);
      *(undefined4 *)(local_54 + 0x48) = *(undefined4 *)(*(int *)(local_4c + 0x10) + 8);
      if (*(int *)(*(int *)(local_4c + 0x10) + 0x10) != 0) {
        *(undefined4 *)(local_54 + 0x4c) = *(undefined4 *)(*(int *)(local_4c + 0x10) + 0x10);
      }
    }
    iVar3 = *(int *)(local_54 + 0x4c);
    iVar1 = *(int *)(local_4c + 0x28) + *(int *)(local_54 + 0x4c) + -1;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    *(int *)(local_54 + 0x50) = iVar1 / iVar3;
  }
  local_14 = auStack_88;
  local_90 = auStack_d0;
  FUN_805f2cf0(local_14,&DAT_80735b6c,*(undefined4 *)(local_54 + 0x50));
  uVar2 = FUN_805e5490(local_14);
  if (param_7 < uVar2) {
    **(undefined1 **)(local_54 + 0x14) = 0x2b;
    iVar3 = FUN_805e5490(local_14);
    iVar1 = *(int *)(local_54 + 0x14) + 1;
    puVar4 = local_14 + (iVar3 - param_7) + 1;
  }
  else {
    iVar1 = *(int *)(local_54 + 0x14);
    puVar4 = local_14;
  }
  FUN_805e52d0(iVar1,puVar4);
  *local_24 = *(int *)*local_24;
  return local_54;
}


/* 0x8013b498 */

undefined4 FUN_8013b498(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = false;
  if ((*param_2 - 0x20 < 0x5f) && (*param_2 != 0x2d)) {
    if (*param_2 < 0x30) {
      bVar2 = true;
    }
    else if (0x39 < *param_2) {
      bVar2 = true;
    }
  }
  uVar1 = 0;
  if (!bVar2) {
    uVar1 = FUN_8013a318();
  }
  return uVar1;
}


/* 0x8013b504 */

undefined4 FUN_8013b504(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];

  iVar2 = FUN_8013ada4();
  uVar3 = 0;
  if (iVar2 != 0) {
    param_1[0x14] = 0;
    FUN_805f3c44(param_1[5],&DAT_80735b70,param_1 + 0x14);
    FUN_805f2cf0(auStack_28,&DAT_80735b74,param_1[0x14]);
    iVar2 = thunk_FUN_805e5124(param_1[5],auStack_28);
    if (iVar2 == 0) {
      bVar1 = false;
      if ((param_1[0x14] < param_1[0x11]) || (param_1[0x12] < param_1[0x14])) {
        bVar1 = true;
      }
      uVar3 = 1;
      if (bVar1) {
        FUN_805f2cf0(0x809380a0,s_Number_must_be_from__ld_to__ld__80735b88,param_1[0x11],
                     param_1[0x12]);
        uVar3 = 0;
        *(undefined4 *)(*(int *)(*param_1 + 4) + 0x68) = 0x809380a0;
      }
    }
    else {
      uVar3 = 0;
      *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Invalid_format__80735b78;
    }
  }
  return uVar3;
}


/* 0x8013b600 */

void FUN_8013b600(undefined4 *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uStack_28;
  undefined1 auStack_27 [19];
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];

  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    param_1[0x14] = 0;
    if ((*(uint *)param_1[0xd] & 0x1000000) == 0) {
      if ((*(uint *)param_1[0xd] & 0x200000) == 0) {
        iVar2 = FUN_80155f04(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2,param_1 + 0x14)
        ;
        if (iVar2 == 0) {
          iVar2 = thunk_FUN_805e5124(param_1[6],s_STACK_MEMBER_80746cc0);
          if (iVar2 == 0) {
            uVar3 = FUN_80323e4c();
          }
          else {
            uVar3 = *(undefined4 *)(param_1[0xd] + 0x28);
          }
          param_1[0x14] = uVar3;
          if ((*(uint *)param_1[0xd] & 0x40000) == 0) {
            param_1[0xc] = param_1[0xc] | 0x10;
          }
        }
      }
      else {
        iVar2 = FUN_80157040(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2,param_1 + 0x14)
        ;
        if ((iVar2 == 0) &&
           (param_1[0x14] = *(undefined4 *)(param_1[0xd] + 0x28),
           (*(uint *)param_1[0xd] & 0x40000) == 0)) {
          param_1[0xc] = param_1[0xc] | 0x10;
        }
        iVar2 = param_1[0x13];
        if (iVar2 == 0) {
          trap(0x1c00);
        }
        if ((iVar2 == -1) && (param_1[0x14] == -0x80000000)) {
          trap(0x1800);
        }
        param_1[0x14] = (int)param_1[0x14] / iVar2;
      }
    }
    else {
      if (param_2 == (char *)0x0) {
        return;
      }
      if (*param_2 == '\0') {
        return;
      }
      iVar2 = FUN_805f3c44(param_2,s__ld__ld_80735ba8,auStack_10,auStack_c);
      FUN_805f2cf0(&uStack_28,&DAT_80735bb0,*(undefined4 *)(auStack_27 + iVar2 * 4 + 0x13));
      uVar3 = FUN_805e34d0(&uStack_28);
      param_1[0x14] = uVar3;
    }
    bVar1 = false;
    if (1 < (int)param_1[0x13]) {
      bVar1 = param_1[0x11] == 0;
    }
    if (bVar1) {
      iVar2 = param_1[0x13];
      iVar7 = (int)param_1[0x14] / iVar2;
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if ((iVar2 == -1) && (param_1[0x14] == -0x80000000)) {
        trap(0x1800);
      }
    }
    else {
      iVar5 = param_1[0x13];
      iVar2 = param_1[0x14] + param_1[0x13] + -1;
      iVar7 = iVar2 / iVar5;
      if (iVar5 == 0) {
        trap(0x1c00);
      }
      if ((iVar5 == -1) && (iVar2 == -0x80000000)) {
        trap(0x1800);
      }
    }
    param_1[0x14] = iVar7;
    FUN_805f2cf0(&uStack_28,&DAT_80735bb4,param_1[0x14]);
    uVar4 = FUN_805e5490(&uStack_28);
    if ((uint)param_1[9] < uVar4) {
      *(undefined1 *)param_1[5] = 0x2b;
      iVar7 = FUN_805e5490(&uStack_28);
      iVar2 = param_1[5] + 1;
      puVar6 = auStack_27 + (iVar7 - param_1[9]);
    }
    else {
      iVar2 = param_1[5];
      puVar6 = &uStack_28;
    }
    FUN_805e52d0(iVar2,puVar6);
    uVar3 = FUN_805e5490(param_1[5]);
    param_1[0xe] = uVar3;
  }
  return;
}


/* 0x8013b924 */

undefined4 FUN_8013b924(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int local_20 [2];

  bVar1 = false;
  local_20[0] = 0;
  if (((((param_1[0xd] != 0) && ((param_1[0xc] & 0x10U) != 0)) ||
       ((undefined *)param_1[6] == &DAT_807467b8)) &&
      ((puVar4 = (uint *)param_1[0xd], (*puVar4 & 0x200000) == 0 && ((*puVar4 & 0x1000000) == 0))))
     && (iVar2 = thunk_FUN_805e5124(puVar4[3],s_MEMBER_ID__s_807480cc), iVar2 != 0)) {
    bVar1 = true;
  }
  uVar3 = 0;
  if (bVar1) {
    param_1[0x14] = 0;
    FUN_805f3c44(param_1[5],&DAT_80735bb8,param_1 + 0x14);
    iVar2 = FUN_80157b4c(param_1[0xd],param_1[6],param_4,param_1[0x14] * param_1[0x13],local_20);
    if ((iVar2 == 0) ||
       ((local_20[0] != 0 && (iVar2 = FUN_80139b28(param_2,local_20[0],param_3), iVar2 == 0)))) {
      *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Unable_to_save_field__80735bbc;
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x8013ba84 */

/* WARNING: Removing unreachable block (ram,0x8013bb9c) */
/* WARNING: Removing unreachable block (ram,0x8013bbec) */
/* WARNING: Removing unreachable block (ram,0x8013bc14) */

int FUN_8013ba84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined1 local_80 [52];
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  int *local_1c;

  local_2c = param_5;
  local_24 = param_6;
  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  local_1c = (int *)FUN_805d62a4();
  FUN_80139e8c(local_4c,local_44,local_3c,local_34);
  *local_1c = (int)local_80;
  *(undefined **)(local_4c + 0x40) = &DAT_806790c0;
  *(undefined4 *)(local_4c + 0x44) = 0;
  **(undefined1 **)(local_4c + 0x14) = 0;
  *(undefined4 *)(local_4c + 0x38) = 0;
  *local_1c = *(int *)*local_1c;
  return local_4c;
}


/* 0x8013bc2c */

undefined4 FUN_8013bc2c(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;

  if (**(char **)(param_1 + 0x14) == '\0') {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    iVar1 = FUN_805f3c44(*(undefined4 *)(param_1 + 0x14),s__ld__ld__ld__ld_80735bd4,&local_18,
                         &local_14,&local_10,&local_c);
    if (iVar1 < 4) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 0x44) = local_18 << 0x18 | local_14 << 0x10 | local_10 << 8 | local_c;
  }
  return *(undefined4 *)(param_1 + 0x44);
}


/* 0x8013bccc */

undefined4 FUN_8013bccc(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  bool bVar2;

  bVar2 = false;
  if ((*param_2 - 0x20 < 0x5f) && (*param_2 != 0x2e)) {
    if (*param_2 < 0x30) {
      bVar2 = true;
    }
    else if (0x39 < *param_2) {
      bVar2 = true;
    }
  }
  uVar1 = 0;
  if (!bVar2) {
    uVar1 = FUN_8013a318();
  }
  return uVar1;
}


/* 0x8013bd38 */

undefined4 FUN_8013bd38(int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_70 [24];
  char local_58 [56];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  iVar4 = FUN_8013ada4();
  uVar5 = 0;
  if ((iVar4 != 0) && (uVar5 = 1, *(char *)param_1[5] != '\0')) {
    pcVar6 = (char *)param_1[5];
    bVar2 = true;
    pcVar7 = local_58;
    cVar1 = *pcVar6;
    while (cVar1 != '\0') {
      bVar3 = false;
      if (bVar2) {
        if (*pcVar6 == '0') {
          if ((byte)pcVar6[1] < 0x30) {
            bVar3 = true;
          }
          else if (0x39 < (byte)pcVar6[1]) goto LAB_8013bdb4;
        }
        else {
          bVar3 = true;
        }
      }
      else {
LAB_8013bdb4:
        bVar3 = true;
      }
      if (bVar3) {
        *pcVar7 = *pcVar6;
        pcVar7 = pcVar7 + 1;
        bVar2 = *pcVar6 == '.';
      }
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *pcVar7 = *pcVar6;
    FUN_805f3c44(local_58,s__ld__ld__ld__ld_80735be4,&local_20,&local_1c,&local_18,&local_14);
    param_1[0x11] = local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14;
    FUN_805f2cf0(auStack_70,s__ld__ld__ld__ld_80735bf4,(uint)param_1[0x11] >> 0x18,
                 (uint)param_1[0x11] >> 0x10 & 0xff,(uint)param_1[0x11] >> 8 & 0xff,
                 param_1[0x11] & 0xff);
    iVar4 = thunk_FUN_805e5124(local_58,auStack_70);
    uVar5 = 1;
    if (iVar4 != 0) {
      uVar5 = 0;
      *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Invalid_format__80735c04;
    }
  }
  return uVar5;
}


/* 0x8013becc */

void FUN_8013becc(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 uStack_38;
  undefined1 auStack_37 [23];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  if ((*(uint *)param_1[0xd] & 0x1000000) == 0) {
    bVar1 = false;
    iVar2 = FUN_801572b0(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2,param_1 + 0x11);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else if (param_1[0x11] == 0) {
      bVar1 = true;
    }
    if (bVar1) {
      *(undefined1 *)param_1[5] = 0;
      bVar1 = false;
      if (*(int *)(param_1[0xd] + 0x1c) != 0) {
        iVar2 = FUN_805f3c44(*(undefined4 *)(param_1[0xd] + 0x1c),s__ld__ld__ld__ld_80735c34,
                             &local_20,&local_1c,&local_18,&local_14);
        bVar1 = iVar2 == 4;
      }
      if (bVar1) {
        FUN_805e52d0(param_1[5],*(undefined4 *)(param_1[0xd] + 0x1c));
        if ((*(uint *)param_1[0xd] & 0x40000) == 0) {
          param_1[0xc] = param_1[0xc] | 0x10;
        }
      }
      else {
        *(undefined1 *)param_1[5] = 0;
      }
      goto LAB_8013c188;
    }
    FUN_805f2cf0(&uStack_38,s__ld__ld__ld__ld_80735c44,(uint)param_1[0x11] >> 0x18,
                 (uint)param_1[0x11] >> 0x10 & 0xff,(uint)param_1[0x11] >> 8 & 0xff,
                 param_1[0x11] & 0xff);
    uVar3 = FUN_805e5490(&uStack_38);
    if (uVar3 <= (uint)param_1[9]) goto LAB_8013c178;
    *(undefined1 *)param_1[5] = 0x2b;
    iVar2 = FUN_805e5490(&uStack_38);
    iVar5 = param_1[5] + 1;
    puVar6 = auStack_37 + (iVar2 - param_1[9]);
  }
  else {
    iVar2 = FUN_805f3c44(param_2,s__ld__ld__ld__ld_80735c14,&local_20,&local_1c,&local_18,&local_14)
    ;
    if (iVar2 < 4) {
      param_1[0x11] = 0;
      *(undefined1 *)param_1[5] = 0;
      goto LAB_8013c188;
    }
    param_1[0x11] = local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14;
    FUN_805f2cf0(&uStack_38,s__ld__ld__ld__ld_80735c24,(uint)param_1[0x11] >> 0x18,
                 (uint)param_1[0x11] >> 0x10 & 0xff,(uint)param_1[0x11] >> 8 & 0xff,
                 param_1[0x11] & 0xff);
    uVar3 = FUN_805e5490(&uStack_38);
    if ((uint)param_1[9] < uVar3) {
      *(undefined1 *)param_1[5] = 0x2b;
      iVar2 = FUN_805e5490(&uStack_38);
      iVar5 = param_1[5] + 1;
      puVar6 = auStack_37 + (iVar2 - param_1[9]);
    }
    else {
LAB_8013c178:
      iVar5 = param_1[5];
      puVar6 = &uStack_38;
    }
  }
  FUN_805e52d0(iVar5,puVar6);
LAB_8013c188:
  uVar4 = FUN_805e5490(param_1[5]);
  param_1[0xe] = uVar4;
  return;
}


/* 0x8013c1b0 */

undefined4 FUN_8013c1b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int local_20 [2];

  bVar1 = false;
  local_20[0] = 0;
  if ((((param_1[0xd] != 0) && ((param_1[0xc] & 0x10U) != 0)) ||
      ((undefined *)param_1[6] == &DAT_807467b8)) && ((*(uint *)param_1[0xd] & 0x80000) == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_8013bc2c(param_1);
    iVar2 = FUN_80158198(param_1[0xd],param_1[6],param_4,param_1[0x11],local_20);
    if (iVar2 == -1) {
      iVar2 = *(int *)(*param_1 + 4);
      pcVar3 = s_Remove_secondary_IP_s__before_ch_80735c54;
    }
    else {
      if (iVar2 == 1) {
        if ((local_20[0] == 0) || (iVar2 = FUN_80139b28(param_2,local_20[0],param_3), iVar2 != 0)) {
          return 1;
        }
        return 0;
      }
      iVar2 = *(int *)(*param_1 + 4);
      pcVar3 = s_Unable_to_save_field__80735c98;
    }
    *(char **)(iVar2 + 0x68) = pcVar3;
  }
  return 0;
}


/* 0x8013c2dc */

/* WARNING: Removing unreachable block (ram,0x8013c3f0) */
/* WARNING: Removing unreachable block (ram,0x8013c440) */
/* WARNING: Removing unreachable block (ram,0x8013c468) */

int FUN_8013c2dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined1 local_80 [52];
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  int *local_1c;

  local_2c = param_5;
  local_24 = param_6;
  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  local_1c = (int *)FUN_805d62a4();
  FUN_80139e8c(local_4c,local_44,local_3c,local_34);
  *local_1c = (int)local_80;
  *(undefined **)(local_4c + 0x40) = &DAT_80679058;
  **(undefined1 **)(local_4c + 0x14) = 0;
  *(undefined4 *)(local_4c + 0x38) = 0;
  *local_1c = *(int *)*local_1c;
  return local_4c;
}


/* 0x8013c480 */

undefined4 FUN_8013c480(int *param_1,byte *param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18 [2];

  bVar2 = false;
  if ((((*param_2 - 0x20 < 0x5f) && ((*param_2 < 0x61 || (0x66 < *param_2)))) &&
      ((*param_2 < 0x41 || (0x46 < *param_2)))) &&
     (((*param_2 < 0x30 || (0x39 < *param_2)) && (*param_2 != 0x3a)))) {
    bVar2 = true;
  }
  if (!bVar2) {
    if (*param_2 == 0x3a) {
      bVar2 = false;
      if ((uint)param_1[10] < 8) {
        bVar2 = (uint)param_1[0xe] < param_1[10] + 1U;
      }
      if (bVar2) {
        FUN_805f3c44(param_1[5],&DAT_80735cb0,local_18);
        FUN_805f2cf0(param_1[5],s__8_8x_80735cb8,local_18[0]);
        *(undefined1 *)(param_1[5] + 8) = 0x3a;
        param_1[10] = 9;
        param_1[0xe] = param_1[10];
        FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),
                     (int)*(short *)((int)param_1 + 10),param_1[9]);
        sVar1 = *(short *)((int)param_1 + 10);
        iVar4 = *param_1;
        iVar5 = param_1[10];
        *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
        *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
        *(undefined1 *)(*param_1 + 0x14) = 1;
        FUN_801436d4(*param_1);
      }
    }
    else {
      if (*param_2 == 0x7f) {
        if (param_1[10] == 0) {
          param_1[0xb] = (uint)*param_2;
          return 0;
        }
        param_1[10] = param_1[10] + -1;
        bVar2 = false;
        if ((uint)param_1[10] < 9) {
          bVar2 = 8 < (uint)param_1[0xe];
        }
        if (bVar2) {
          if (0xf < (uint)param_1[0xe]) {
            FUN_805e4eb0(param_1[5] + 0xf,param_1[5] + 0x10,param_1[9] + -0x10);
            *(undefined1 *)(param_1[9] + param_1[5] + -1) = 0x20;
            param_1[0xe] = param_1[0xe] + -1;
          }
          FUN_805e4eb0(param_1[5] + 8,param_1[5] + 9,param_1[9] + -9);
          *(undefined1 *)(param_1[9] + param_1[5] + -1) = 0x20;
          param_1[0xe] = param_1[0xe] + -1;
          if (param_1[10] == 8) {
            param_1[10] = param_1[10] + -1;
          }
          FUN_805e4eb0(param_1[5] + param_1[10],param_1[5] + param_1[10] + 1,
                       (param_1[9] - param_1[10]) + -1);
          param_1[0xe] = param_1[0xe] + -1;
          if (8 < (uint)param_1[0xe]) {
            FUN_805e4eb0(param_1[5] + 9,param_1[5] + 8,param_1[9] + -8);
            *(undefined1 *)(param_1[5] + 8) = 0x3a;
            param_1[0xe] = param_1[0xe] + 1;
          }
          if (0xf < (uint)param_1[0xe]) {
            FUN_805e4eb0(param_1[5] + 0x10,param_1[5] + 0xf,param_1[9] + -0xf);
            *(undefined1 *)(param_1[5] + 0xf) = 0x2d;
            param_1[0xe] = param_1[0xe] + 1;
          }
          param_1[0xc] = param_1[0xc] | 0x10;
        }
        else {
          bVar2 = false;
          if ((uint)param_1[10] < 0x10) {
            bVar2 = 0xf < (uint)param_1[0xe];
          }
          if (!bVar2) {
            param_1[10] = param_1[10] + 1;
            uVar3 = FUN_8013a318(param_1,param_2);
            return uVar3;
          }
          FUN_805e4eb0(param_1[5] + 0xf,param_1[5] + 0x10,param_1[9] + -0x10);
          *(undefined1 *)(param_1[9] + param_1[5] + -1) = 0x20;
          param_1[0xe] = param_1[0xe] + -1;
          if (param_1[10] == 0xf) {
            param_1[10] = param_1[10] + -1;
          }
          FUN_805e4eb0(param_1[5] + param_1[10],param_1[5] + param_1[10] + 1,
                       (param_1[9] - param_1[10]) + -1);
          param_1[0xe] = param_1[0xe] + -1;
          if (0xf < (uint)param_1[0xe]) {
            FUN_805e4eb0(param_1[5] + 0x10,param_1[5] + 0xf,param_1[9] + -0xf);
            *(undefined1 *)(param_1[5] + 0xf) = 0x2d;
            param_1[0xe] = param_1[0xe] + 1;
          }
          param_1[0xc] = param_1[0xc] | 0x10;
        }
      }
      else {
        bVar2 = false;
        if (*param_2 == 0x83) {
          if (param_1[10] == 9) {
            bVar2 = true;
          }
          else if (param_1[10] == 0x10) {
            bVar2 = true;
          }
        }
        if (!bVar2) {
          uVar3 = FUN_8013a318(param_1,param_2);
          if (param_1[10] == 8) {
            *(undefined1 *)(param_1[5] + param_1[10]) = 0x3a;
            if ((uint)param_1[0xe] < param_1[10] + 1U) {
              param_1[0xe] = param_1[10] + 1;
            }
            param_1[10] = param_1[10] + 1;
            FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),
                         (int)*(short *)((int)param_1 + 10),param_1[9]);
            sVar1 = *(short *)((int)param_1 + 10);
            iVar4 = *param_1;
            iVar5 = param_1[10];
            *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
            *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
            *(undefined1 *)(*param_1 + 0x14) = 1;
            FUN_801436d4(*param_1);
          }
          if (param_1[10] != 0xf) {
            return uVar3;
          }
          *(undefined1 *)(param_1[5] + param_1[10]) = 0x2d;
          if ((uint)param_1[0xe] < param_1[10] + 1U) {
            param_1[0xe] = param_1[10] + 1;
          }
          param_1[10] = param_1[10] + 1;
          FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),
                       (int)*(short *)((int)param_1 + 10),param_1[9]);
          sVar1 = *(short *)((int)param_1 + 10);
          iVar4 = *param_1;
          iVar5 = param_1[10];
          *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
          *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
          *(undefined1 *)(*param_1 + 0x14) = 1;
          FUN_801436d4(*param_1);
          return uVar3;
        }
        param_1[10] = param_1[10] + -2;
      }
      param_1[0xb] = (uint)*param_2;
      FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),
                   (int)*(short *)((int)param_1 + 10),param_1[9]);
      sVar1 = *(short *)((int)param_1 + 10);
      iVar4 = *param_1;
      iVar5 = param_1[10];
      *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
      *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
      *(undefined1 *)(*param_1 + 0x14) = 1;
      FUN_801436d4(*param_1);
    }
  }
  return 0;
}


/* 0x8013cc00 */

undefined4 FUN_8013cc00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  iVar1 = FUN_8013ada4();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 1, *(char *)param_1[5] != '\0')) {
    FUN_805f3c44(param_1[5],&DAT_80735cc0,local_20);
    FUN_805f2cf0(auStack_38,s__8_8x__80735cc8,local_20[0]);
    iVar1 = FUN_805e5520(param_1[5],auStack_38,9);
    iVar5 = 0;
    if (iVar1 == 0) {
      iVar1 = 9;
      do {
        iVar4 = iVar1 + iVar5 / 3;
        FUN_805f3c44(param_1[5] + iVar4,&DAT_80735ce0,local_20);
        FUN_805f2cf0(auStack_38,s__2_2x_80735ce8,local_20[0]);
        iVar4 = FUN_805e5520(param_1[5] + iVar4,auStack_38,2);
        iVar5 = iVar5 + 1;
        if (iVar4 != 0) {
          iVar1 = *(int *)(*param_1 + 4);
          pcVar3 = s_Invalid_format__80735cf0;
          goto LAB_8013cca4;
        }
        iVar1 = iVar1 + 2;
      } while (iVar5 < 6);
      uVar2 = 1;
    }
    else {
      iVar1 = *(int *)(*param_1 + 4);
      pcVar3 = s_Invalid_format__80735cd0;
LAB_8013cca4:
      uVar2 = 0;
      *(char **)(iVar1 + 0x68) = pcVar3;
    }
  }
  return uVar2;
}


/* 0x8013cd50 */

void FUN_8013cd50(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar2 = FUN_801574b8(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2);
    if (iVar2 == 0) {
      *(undefined1 *)param_1[5] = 0;
    }
    else {
      uVar3 = FUN_805e5490(iVar2);
      if ((uint)param_1[9] < uVar3) {
        *(undefined1 *)param_1[5] = 0x2b;
        iVar4 = FUN_805e5490(iVar2);
        iVar6 = param_1[5] + 1;
        iVar2 = iVar2 + (iVar4 - param_1[9]) + 1;
      }
      else {
        iVar6 = param_1[5];
      }
      FUN_805e52d0(iVar6,iVar2);
    }
    uVar5 = FUN_805e5490(param_1[5]);
    param_1[0xe] = uVar5;
  }
  return;
}


/* 0x8013ce44 */

undefined4 FUN_8013ce44(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int local_18 [2];

  bVar1 = false;
  local_18[0] = 0;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10U) == 0)) {
    if ((undefined *)param_1[6] == &DAT_807467b8) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_801583f0(param_1[0xd],param_1[6],param_4,param_1[5],local_18);
    if ((iVar2 != 0) &&
       ((local_18[0] == 0 || (iVar2 = FUN_80139b28(param_2,local_18[0],param_3), iVar2 != 0)))) {
      return 1;
    }
    *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Unable_to_save_field__80735d00;
  }
  return 0;
}


/* 0x8013cf1c */

/* WARNING: Removing unreachable block (ram,0x8013d030) */
/* WARNING: Removing unreachable block (ram,0x8013d080) */
/* WARNING: Removing unreachable block (ram,0x8013d0a8) */

int FUN_8013cf1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined1 local_80 [52];
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  int *local_1c;

  local_2c = param_5;
  local_24 = param_6;
  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  local_1c = (int *)FUN_805d62a4();
  FUN_80139e8c(local_4c,local_44,local_3c,local_34);
  *local_1c = (int)local_80;
  *(undefined **)(local_4c + 0x40) = &DAT_80678ff0;
  **(undefined1 **)(local_4c + 0x14) = 0;
  *(undefined4 *)(local_4c + 0x38) = 0;
  *local_1c = *(int *)*local_1c;
  return local_4c;
}


/* 0x8013d0c0 */

undefined4 FUN_8013d0c0(int *param_1,byte *param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  bVar2 = false;
  if (((*param_2 - 0x20 < 0x5f) && ((*param_2 < 0x61 || (0x66 < *param_2)))) &&
     ((*param_2 < 0x41 || (0x46 < *param_2)))) {
    if (*param_2 < 0x30) {
      bVar2 = true;
    }
    else if (0x39 < *param_2) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    return 0;
  }
  if (*param_2 == 0x7f) {
    if (param_1[10] == 0) {
      param_1[0xb] = (uint)*param_2;
      return 0;
    }
    param_1[10] = param_1[10] + -1;
    bVar2 = false;
    if ((uint)param_1[10] < 7) {
      bVar2 = 6 < (uint)param_1[0xe];
    }
    if (!bVar2) {
      param_1[10] = param_1[10] + 1;
      uVar3 = FUN_8013a318(param_1,param_2);
      return uVar3;
    }
    FUN_805e4eb0(param_1[5] + 6,param_1[5] + 7,param_1[9] + -7);
    *(undefined1 *)(param_1[9] + param_1[5] + -1) = 0x20;
    param_1[0xe] = param_1[0xe] + -1;
    if (param_1[10] == 6) {
      param_1[10] = param_1[10] + -1;
    }
    FUN_805e4eb0(param_1[5] + param_1[10],param_1[5] + param_1[10] + 1,
                 (param_1[9] - param_1[10]) + -1);
    param_1[0xe] = param_1[0xe] + -1;
    if (6 < (uint)param_1[0xe]) {
      FUN_805e4eb0(param_1[5] + 7,param_1[5] + 6,param_1[9] + -6);
      *(undefined1 *)(param_1[5] + 6) = 0x2d;
      param_1[0xe] = param_1[0xe] + 1;
    }
    param_1[0xc] = param_1[0xc] | 0x10;
  }
  else {
    bVar2 = false;
    if (*param_2 == 0x83) {
      bVar2 = param_1[10] == 7;
    }
    if (!bVar2) {
      uVar3 = FUN_8013a318(param_1,param_2);
      if (param_1[10] != 6) {
        return uVar3;
      }
      *(undefined1 *)(param_1[5] + param_1[10]) = 0x2d;
      if ((uint)param_1[0xe] < param_1[10] + 1U) {
        param_1[0xe] = param_1[10] + 1;
      }
      param_1[10] = param_1[10] + 1;
      FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),
                   (int)*(short *)((int)param_1 + 10),param_1[9]);
      sVar1 = *(short *)((int)param_1 + 10);
      iVar4 = *param_1;
      iVar5 = param_1[10];
      *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
      *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
      *(undefined1 *)(*param_1 + 0x14) = 1;
      FUN_801436d4(*param_1);
      return uVar3;
    }
    param_1[10] = param_1[10] + -2;
  }
  param_1[0xb] = (uint)*param_2;
  FUN_801438c8(*param_1,param_1[5],1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10)
               ,param_1[9]);
  sVar1 = *(short *)((int)param_1 + 10);
  iVar4 = *param_1;
  iVar5 = param_1[10];
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_1 + 2);
  *(short *)(iVar4 + 0x12) = sVar1 + (short)iVar5;
  *(undefined1 *)(*param_1 + 0x14) = 1;
  FUN_801436d4(*param_1);
  return 0;
}


/* 0x8013d494 */

undefined4 FUN_8013d494(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar1 = FUN_8013ada4();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 1, *(char *)param_1[5] != '\0')) {
    iVar1 = 0;
    do {
      iVar3 = iVar1 * 2 + iVar1 / 3;
      FUN_805f3c44(param_1[5] + iVar3,&DAT_80735d18,local_18);
      FUN_805f2cf0(auStack_30,s__2_2x_80735d20,local_18[0]);
      iVar3 = FUN_805e5520(param_1[5] + iVar3,auStack_30,2);
      iVar1 = iVar1 + 1;
      if (iVar3 != 0) {
        *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Invalid_format__80735d28;
        return 0;
      }
    } while (iVar1 < 6);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8013d590 */

void FUN_8013d590(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 **ppuVar6;
  undefined1 **ppuVar7;
  undefined1 *local_50 [6];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  ppuVar6 = (undefined1 **)0x0;
  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  if ((*(uint *)param_1[0xd] & 0x1000000) == 0) {
    if ((*(uint *)param_1[0xd] & 0x400000) == 0) {
      ppuVar6 = (undefined1 **)FUN_80156bc8(*(undefined4 *)*param_1,param_1[0xd],param_1[6]);
    }
    else {
      ppuVar6 = (undefined1 **)FUN_80157134(*(undefined4 *)*param_1,param_1[0xd],param_1[6]);
    }
    if (ppuVar6 == (undefined1 **)0x0) goto LAB_8013d714;
  }
  else {
    local_50[0] = auStack_20;
    local_50[1] = auStack_1c;
    iVar2 = FUN_805f3c44(param_2,s__d__d__d__d__d__d__d__d_80735d38,auStack_38,auStack_34,auStack_30
                         ,auStack_2c,auStack_28,auStack_24);
    ppuVar7 = local_50 + 2;
    FUN_805f2cf0(ppuVar7,s__02x_02x_02x__02x_02x_02x_80735d50,local_50[iVar2],local_50[iVar2 + 1],
                 ppuVar7[iVar2],local_50[iVar2 + 3],local_50[iVar2 + 4],local_50[iVar2 + 5]);
    if (iVar2 < 6) {
LAB_8013d714:
      *(undefined1 *)param_1[5] = 0;
    }
    else {
      ppuVar6 = ppuVar7;
    }
    if (ppuVar6 == (undefined1 **)0x0) goto LAB_8013d77c;
  }
  uVar3 = FUN_805e5490(ppuVar6);
  if ((uint)param_1[9] < uVar3) {
    *(undefined1 *)param_1[5] = 0x2b;
    iVar4 = FUN_805e5490(ppuVar6);
    iVar2 = param_1[5] + 1;
    ppuVar6 = (undefined1 **)((int)ppuVar6 + (iVar4 - param_1[9]) + 1);
  }
  else {
    iVar2 = param_1[5];
  }
  FUN_805e52d0(iVar2,ppuVar6);
LAB_8013d77c:
  uVar5 = FUN_805e5490(param_1[5]);
  param_1[0xe] = uVar5;
  return;
}


/* 0x8013d7ac */

undefined4 FUN_8013d7ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int local_18 [2];

  bVar1 = false;
  local_18[0] = 0;
  if ((((param_1[0xd] != 0) && ((param_1[0xc] & 0x10U) != 0)) ||
      ((undefined *)param_1[6] == &DAT_807467b8)) &&
     (((*(uint *)param_1[0xd] & 0x80000) == 0 && ((*(uint *)param_1[0xd] & 0x400000) == 0)))) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_80157fd8(param_1[0xd],param_1[6],param_4,param_1[5],local_18);
    if ((iVar2 != 0) &&
       ((local_18[0] == 0 || (iVar2 = FUN_80139b28(param_2,local_18[0],param_3), iVar2 != 0)))) {
      return 1;
    }
    *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Unable_to_save_field__80735d6c;
  }
  return 0;
}


/* 0x8013d8b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8013d8b0(void)

{
  if (_DAT_809909c0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_809909c0,s_9MAC_FIELD_80735d84,&DAT_8091d5a0);
  }
  return &DAT_809909c0;
}


/* 0x8013d908 */

void FUN_8013d908(void)

{
  FUN_8013a064();
  return;
}


/* 0x8013d928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8013d928(void)

{
  if (_DAT_809915b0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_809915b0,s_9IPX_FIELD_80735d90,&DAT_8091d5a0);
  }
  return &DAT_809915b0;
}


/* 0x8013d980 */

void FUN_8013d980(void)

{
  FUN_8013a064();
  return;
}


/* 0x8013d9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8013d9a0(void)

{
  if (_DAT_8098ef50 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_8098ef50,s_8IP_FIELD_80735d9c,&DAT_8091d5a0);
  }
  return &DAT_8098ef50;
}


/* 0x8013d9f8 */

void FUN_8013d9f8(void)

{
  FUN_8013a064();
  return;
}


/* 0x8013da18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8013da18(void)

{
  if (_DAT_8098eca0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_8098eca0,s_9NUM_FIELD_80735da8,&DAT_8091d5a0);
  }
  return &DAT_8098eca0;
}


/* 0x8013da70 */

void FUN_8013da70(void)

{
  FUN_8013a064();
  return;
}


/* 0x8013daa8 */

void FUN_8013daa8(int param_1)

{
  FUN_8013a2bc(param_1,*(undefined4 *)(param_1 + 0x20));
  return;
}


/* 0x8013dadc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8013dadc(void)

{
  if (_DAT_8091d5a0 == 0) {
    FUN_805d53ec(&DAT_8091d5a0,s_5FIELD_80735db4);
  }
  return &DAT_8091d5a0;
}


/* 0x8013db30 */

void FUN_8013db30(undefined4 param_1)

{
  DAT_80735dc0 = 0;
  FUN_805f2cb4(param_1,&DAT_80735dc4);
  return;
}


/* 0x8013db60 */

void FUN_8013db60(undefined4 param_1)

{
  bool bVar1;

  while (bVar1 = DAT_80735dc0 < 4, DAT_80735dc0 = DAT_80735dc0 + 1, bVar1) {
    FUN_805f2cb4(param_1,s_<TD_Width_25__>_nbsp_<_TD>_80735dcc);
  }
  FUN_805f2cb4(param_1,s_<_TR>_80735de8);
  return;
}


/* 0x8013dbe0 */

void FUN_8013dbe0(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  do {
    while( true ) {
      if (param_2[3] == 0) {
        return;
      }
      bVar1 = false;
      if ((*param_2 & 0x10000) != 0) {
        bVar1 = (*param_2 & 0x20000) == 0;
      }
      if (!bVar1) break;
LAB_8013dc3c:
      param_2 = param_2 + 0xd;
    }
    if ((param_3 == 0) || ((*param_2 & 0x20000) != 0)) {
      DAT_80735dc0 = DAT_80735dc0 + 1;
      FUN_805f2cb4(param_1,s_<TH>_s_s<_TH>_80735df0,s_<Font_face__Arial__size_2_>_80735e00,
                   param_2[6]);
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar2 == 0) goto LAB_8013dc3c;
      FUN_8013dbe0(param_1,iVar2,param_3);
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  } while( true );
}


/* 0x8013dd00 */

void FUN_8013dd00(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5
                 )

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined1 auStack_98 [4];
  int local_94;
  undefined auStack_90 [88];
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  uint local_20;
  uint local_1c;

  uVar2 = FUN_8011eb74(param_1,auStack_a0);
  FUN_8011eb00(uVar2,&local_9c,auStack_98,&local_94);
  if (param_5 == 0) {
    bVar1 = false;
    if (param_2[7] != 0) {
      bVar1 = *(char *)param_2[7] != '\0';
    }
    if (bVar1) {
      DAT_80735dc0 = DAT_80735dc0 + 1;
      FUN_805f2cb4(param_1,s_<TD_width__25___>_s<B>_s___s____<_80735e1c,
                   s_<Font_face__Arial__size_2_>_80735e48,param_2[6],param_2[7]);
    }
    else {
      DAT_80735dc0 = DAT_80735dc0 + 1;
      FUN_805f2cb4(param_1,s_<TD_width__25___>_s<B>_s___<_B><_80735e64,
                   s_<Font_face__Arial__size_2_>_80735e8c,param_2[6]);
    }
  }
  bVar1 = false;
  if ((*param_2 & 0x8000) != 0) {
    bVar1 = param_2[4] != 0;
  }
  if (!bVar1) {
    puVar5 = (undefined *)FUN_801574c0(0,param_2,param_3,param_4);
    if ((puVar5 == (undefined *)0x0) && (puVar5 = &DAT_80735ef0, param_2[7] != 0)) {
      puVar5 = (undefined *)param_2[7];
    }
    pcVar6 = s_<TD_width__25___>_s_s<_TD>_80735ef4;
    pcVar7 = s_<Font_face__Arial__size_2_>_80735f10;
  }
  else {
    if ((*param_2 & 0x1000000) == 0) {
      if ((*param_2 & 0x2000) == 0) {
        iVar3 = FUN_80155f04(0,param_2,param_3,param_4,&local_1c);
        if (iVar3 == 0) {
          local_1c = param_2[10];
        }
      }
      else {
        FUN_805f3c44(param_4,&DAT_80735eb4,&local_20);
        if ((local_94 == 0) || (local_20 == 0 || 0x60 < local_20)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((local_20 - 1 >> 5) * 4 + local_94) & 1 << (local_20 - 1 & 0x1f);
        }
        local_1c = (uint)(uVar4 != 0);
      }
    }
    else {
      iVar3 = FUN_805f3c44(param_4,s__ld__ld_80735ea8,auStack_28,auStack_24);
      FUN_805f2cf0(auStack_38,&DAT_80735eb0,*(undefined4 *)(auStack_38 + iVar3 * 4 + 0xc));
      FUN_8014e250(param_2,auStack_38);
      local_1c = FUN_805e34d0(auStack_38);
    }
    if ((*param_2 & 0x4000) != 0) {
      FUN_80134040(local_1c,local_9c);
    }
    puVar5 = auStack_90;
    FUN_8014b218(param_2[4],local_1c,puVar5,0x50);
    pcVar6 = s_<TD_width__25___>_s_s<_TD>_80735eb8;
    pcVar7 = s_<Font_face__Arial__size_2_>_80735ed4;
  }
  DAT_80735dc0 = DAT_80735dc0 + 1;
  FUN_805f2cb4(param_1,pcVar6,pcVar7,puVar5);
  return;
}


/* 0x8013e000 */

void FUN_8013e000(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5
                 )

{
  bool bVar1;
  int iVar2;
  undefined4 local_28 [2];

  do {
    while( true ) {
      if (param_2[3] == 0) {
        return;
      }
      bVar1 = false;
      if ((*param_2 & 0x10000) != 0) {
        bVar1 = (*param_2 & 0x20000) == 0;
      }
      if (!bVar1) break;
LAB_8013e06c:
      param_2 = param_2 + 0xd;
    }
    if ((param_5 == 0) || ((*param_2 & 0x20000) != 0)) {
      FUN_8013dd00(param_1,param_2,param_3,param_4,1);
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (!bVar1) goto LAB_8013e06c;
    iVar2 = FUN_80155f04(0,param_2,param_3,param_4,local_28);
    if (iVar2 == 0) {
      param_2 = param_2 + 0xd;
    }
    else {
      iVar2 = FUN_8012f6ac(param_2[9],local_28[0]);
      if (iVar2 == 0) goto LAB_8013e06c;
      FUN_8013e000(param_1,iVar2,param_3,param_4,param_5);
      param_2 = param_2 + 0xd;
    }
  } while( true );
}


/* 0x8013e14c */

void FUN_8013e14c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_68 [80];

  local_68[0] = 0;
  FUN_805f2cb4(param_1,s_<TABLE_Border>_80735f2c);
  FUN_8013db30(param_1);
  FUN_8013dbe0(param_1,*(undefined4 *)(param_2 + 0x2c),param_3);
  while( true ) {
    FUN_8013db60(param_1);
    iVar1 = FUN_80155b40(0,param_2,local_68);
    if (iVar1 == 0) break;
    FUN_8013db30(param_1);
    FUN_8013e000(param_1,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0xc),iVar1,
                 param_3);
  }
  FUN_805f2cb4(param_1,s_<_TABLE>_80735f3c);
  return;
}


/* 0x8013e214 */

void FUN_8013e214(undefined4 param_1,uint *param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint local_80 [2];
  undefined1 local_78 [80];
  undefined4 local_28 [2];

  iVar4 = -1;
LAB_8013e250:
  while( true ) {
    if (param_2[3] == 0) {
      if (-1 < iVar4) {
        FUN_805f2cb4(param_1,s_<_TR>_<_TABLE>_80736008);
      }
      return;
    }
    if ((*param_2 & 0x10000) != 0) break;
    if ((*param_2 & 4) == 0) {
      if (iVar4 < 0) {
        FUN_805f2cb4(param_1,s_<TABLE_cellspacing__0__width__85_80735f94);
LAB_8013e504:
        FUN_8013db30(param_1);
      }
      else if (iVar4 < *(short *)(param_2 + 5)) {
        if (iVar4 + 1 < (int)*(short *)(param_2 + 5)) {
          FUN_8013db60(param_1);
          FUN_805f2cb4(param_1,s_<_TABLE>_<BR>_<TABLE_cellspacing_80735fbc);
        }
        else {
          FUN_8013db60(param_1);
        }
        goto LAB_8013e504;
      }
      FUN_8013dd00(param_1,param_2,param_3,param_4,0);
      bVar1 = false;
      iVar4 = (int)*(short *)(param_2 + 5);
      if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
        bVar1 = param_2[4] != 0;
      }
      if (!bVar1) goto LAB_8013e5c4;
      iVar2 = FUN_80155f04(0,param_2,param_3,param_4,local_28);
      if (iVar2 == 0) {
        param_2 = param_2 + 0xd;
      }
      else {
        iVar2 = FUN_8012f6ac(param_2[9],local_28[0]);
        if (iVar2 != 0) {
          if (-1 < iVar4) {
            pcVar3 = s_<_TR>_<_TABLE>_<BR>_80735ff0;
            goto LAB_8013e5a8;
          }
          goto LAB_8013e5b0;
        }
        param_2 = param_2 + 0xd;
      }
    }
    else {
      if (*(char *)param_2[6] == '*') {
        if (param_4 == (char *)0x0) {
          local_78[0] = 0;
        }
        else if (*param_4 == '\0') {
          local_78[0] = 0;
        }
        else {
          FUN_805e52d0(local_78,param_4);
        }
        bVar1 = false;
        if (((*param_2 & 2) == 0) ||
           ((iVar2 = FUN_80155b40(0,param_2,local_78), iVar2 != 0 &&
            (iVar2 = FUN_80155b40(0,param_2,iVar2), iVar2 != 0)))) {
          bVar1 = true;
        }
        if (bVar1) {
          if (-1 < iVar4) {
            FUN_805f2cb4(param_1,s_<_TR>_<_TABLE>_<BR>_80735f60);
          }
          FUN_8013e14c(param_1,param_2,0);
          return;
        }
        if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
          local_78[0] = 0;
        }
        else {
          FUN_805e52d0(local_78,param_4);
        }
        iVar2 = FUN_80155b40(0,param_2,local_78);
        if (iVar2 == 0) {
          if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
            FUN_805f2cf0(local_78,&DAT_80735f80,1);
          }
          else {
            FUN_805f2cf0(local_78,s__s__d_80735f78,param_4,1);
          }
        }
        else {
          FUN_805e52d0(local_78,iVar2);
        }
        if (-1 < iVar4) {
          FUN_805f2cb4(param_1,s_<_TR>_<_TABLE>_80735f84);
        }
        FUN_8013e214(param_1,param_2[0xb] + 0x34,param_2[3],local_78);
        return;
      }
      param_2 = param_2 + 0xd;
    }
  }
  bVar1 = false;
  if (((*param_2 & 0x8000) != 0) && (param_2[4] != 0)) {
    bVar1 = param_2[9] != 0;
  }
  if (bVar1) {
    iVar2 = FUN_80155f04(0,param_2,param_3,param_4,local_80);
    if (iVar2 == 0) {
      local_80[0] = param_2[10];
    }
    iVar2 = FUN_8012f6ac(param_2[9],local_80[0]);
    if (iVar2 == 0) {
      param_2 = param_2 + 0xd;
      goto LAB_8013e250;
    }
    if (-1 < iVar4) {
      pcVar3 = s_<_TR>_<_TABLE>_<BR>_80735f48;
LAB_8013e5a8:
      iVar4 = -1;
      FUN_805f2cb4(param_1,pcVar3);
    }
LAB_8013e5b0:
    FUN_8013e214(param_1,iVar2,param_3,param_4);
  }
LAB_8013e5c4:
  param_2 = param_2 + 0xd;
  goto LAB_8013e250;
}


/* 0x8013e610 */

void FUN_8013e610(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  char *pcVar1;

  FUN_805f2cb4(param_1,s_<body_bgcolor_white>__s<BR>_80736018,s_<Font_face__Arial__size_2_>_80736038
              );
  if (param_3 == 0) {
    param_3 = param_2[6];
    pcVar1 = s_<center><B>_s<_B><_center>_80736070;
  }
  else {
    pcVar1 = s_<center><B>_s<_B><_center>_80736054;
  }
  FUN_805f2cb4(param_1,pcVar1,param_3);
  FUN_805f2cb4(param_1,&DAT_8073608c);
  if ((int)param_2[10] < 2) {
    FUN_8013e214(param_1,param_2[0xb],param_2[3],param_4);
  }
  else if ((*param_2 & 0x10) == 0) {
    FUN_8013e14c(param_1,param_2,1);
  }
  else {
    FUN_8013e14c(param_1,param_2,0);
  }
  FUN_805f2cb4(param_1,s_<_body>_80736094);
  return;
}


/* 0x8013e718 */

void FUN_8013e718(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [88];

  iVar1 = FUN_805e5710(param_3,s_indeces__807360a0);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 8) == ' ') {
      for (pcVar3 = (char *)(iVar1 + 9); *pcVar3 == ' '; pcVar3 = pcVar3 + 1) {
      }
    }
    uVar2 = FUN_805e34d0();
    iVar1 = FUN_800de008(uVar2 & 0xffff);
    if (iVar1 != 0) {
      FUN_805f2cf0(auStack_d0,&DAT_807360ac,uVar2);
      FUN_8014b218(&DAT_8098fc40,uVar2,auStack_70,0x50);
      FUN_805f2cf0(auStack_c0,s__s____s_807360b0,PTR_s_Status_and_Counters___Port_Count_8073921c,
                   auStack_70);
      FUN_8013e610(param_2,&DAT_80739204,auStack_c0,auStack_d0);
    }
  }
  return;
}


/* 0x8013e810 */

undefined4 FUN_8013e810(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_610 [248];
  undefined1 auStack_518 [241];
  undefined1 auStack_427 [247];
  undefined1 auStack_330 [241];
  undefined1 auStack_23f [247];
  uint local_148;
  int local_144;
  int local_138;
  int local_134;
  undefined1 auStack_130 [92];
  char *local_d4;
  char *local_d0;
  char *local_cc;
  undefined4 local_a0;
  code *local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  byte local_90 [12];
  int local_84;
  int local_7c;
  uint local_74;
  undefined4 local_6c;
  uint local_64;
  uint local_5c;
  uint local_54;
  int local_4c;
  uint local_44;
  int local_3c;
  int *local_34;
  undefined1 *local_2c;

  local_34 = (int *)FUN_805d62a4();
  local_74 = 0;
  local_44 = 0;
  local_94 = 4;
  local_3c = *param_1;
  FUN_801244f0(auStack_130,param_1,0,0);
  uVar8 = 0;
  local_64 = 0;
  local_a0 = *(undefined4 *)(*local_34 + 4);
  local_9c = FUN_801245bc;
  *(undefined4 **)(*local_34 + 4) = &local_a0;
  local_98 = auStack_130;
  FUN_80135840(s_CONSOLE_80746768,s_FILTER__s_80747500,&DAT_807360c0,&local_94);
  FUN_80101c00(&local_148);
  uVar11 = 0;
  bVar1 = false;
  local_5c = 0;
  local_54 = 0;
  if (local_138 == 0) {
    iVar2 = *local_34;
  }
  else {
    local_7c = local_138;
    local_84 = FUN_805f5214(s__ramfs_event_log_807360c4,0,0);
    if (-1 < local_84) {
      local_6c = *(undefined4 *)(local_3c + 8);
      *(uint *)(local_3c + 8) = *(uint *)(local_3c + 8) | 0x40;
      *(uint *)(local_3c + 8) = *(uint *)(local_3c + 8) & 0xfffffffe;
      FUN_801248f0(auStack_130,&DAT_807360d8,0xfffffffe,s_Return_to_previous_screen__807360e0,0);
      FUN_801248f0(auStack_130,s_Next_page_807360fc,0x4e,s_Show_next_page_of_event_log__80736108,0);
      FUN_801248f0(auStack_130,s_Prev_page_80736128,0x50,s_Show_previous_page_of_event_log__80736134
                   ,0);
      FUN_801248f0(auStack_130,&DAT_80736158,0x45,s_Go_to_End_of_event_log__8073615c,0);
      FUN_801248f0(auStack_130,&DAT_80736174,0x6900,s_Display_help_information__8073617c,0);
      local_d4 = s_Use_up_down_arrow_to_scroll_one_l_80736198;
      local_d0 = s_change_action_selection__and_<En_807361d8;
      local_cc = s_Displays_the_event_log__8075554c;
      if (s_Displays_the_event_log__8075554c[0] != '\0') {
        local_cc = s_Displays_the_event_log__8075554c;
        do {
          local_cc = local_cc + 1;
        } while (*local_cc != '\0');
      }
      local_cc = local_cc + 1;
      FUN_801251e4(auStack_130);
      FUN_805f54a4(local_84,0x40,0);
      local_4c = 1;
      do {
        FUN_80101c00(&local_148);
        iVar2 = local_144;
        uVar10 = local_138 - local_7c;
        local_7c = local_138;
        if (local_148 <= local_144 + uVar10) {
          if (uVar11 < uVar10) {
            local_4c = 1;
            FUN_805f2cf0(auStack_610,s____Displayed_Event_s__Overwritte_80736210);
            uVar7 = 0;
            do {
              FUN_80143a44(param_1,0,0xe,auStack_610);
              uVar7 = uVar7 + 1;
            } while (uVar7 < 0xf);
            FUN_800ee3b8(1);
          }
          else {
            uVar11 = uVar11 - uVar10;
            local_74 = local_74 - uVar10;
            uVar10 = 0;
          }
        }
        uVar7 = 0;
        if (local_4c == 0) {
          local_2c = auStack_518;
LAB_8013ed9c:
          do {
            local_90[0] = FUN_80143e9c(param_1);
            uVar4 = (uint)local_90[0];
            if (1 < (byte)(local_90[0] + 0x80) && uVar4 != 0xbd) {
              uVar4 = FUN_80124bb4(auStack_130,local_90);
              if (uVar4 == 0) goto LAB_8013ed9c;
            }
            uVar7 = 0;
            local_44 = local_44 & -(uint)(uVar4 == 0xbd);
            if (uVar4 == 0x50) {
LAB_8013eed0:
              uVar7 = 0xfffffff2;
              goto LAB_8013f250;
            }
            if (uVar4 < 0x51) {
              if (uVar4 == 0x10) goto LAB_8013eed0;
              if (uVar4 < 0x11) {
                uVar7 = 0;
                if (uVar4 == 0xe) {
LAB_8013eec8:
                  uVar7 = 0xe;
                }
                goto LAB_8013f250;
              }
              if (uVar4 != 0x45) {
                uVar7 = 0;
                if (uVar4 == 0x4e) goto LAB_8013eec8;
                goto LAB_8013f250;
              }
              if (local_44 != 1) {
                local_44 = 1;
                FUN_80101c00(&local_148);
                iVar2 = local_144;
                uVar10 = 0;
                uVar8 = 0;
                local_7c = local_138;
                FUN_80604a5c(auStack_610,0xf0);
                uVar4 = FUN_8018e960(local_84,auStack_610,iVar2 + -1,iVar2,local_94,local_44);
                if ((int)uVar4 < 0) {
                  local_4c = 1;
                }
                else {
                  uVar8 = FUN_8013f664(auStack_610,auStack_518);
                  uVar7 = uVar8;
                  while (uVar8 < 0xe) {
                    FUN_80604a5c(auStack_610,0xf0);
                    uVar4 = FUN_8018e960(local_84,auStack_610,uVar4 - 1,iVar2,local_94,1);
                    if ((int)uVar4 < 0) break;
                    uVar7 = FUN_8013f664(auStack_610,auStack_330);
                    uVar8 = uVar8 + uVar7;
                    uVar11 = uVar4;
                    if (uVar7 == 2) {
                      local_5c = 1;
                    }
                  }
                  uVar4 = uVar11;
                  if (uVar8 < 0xf) {
                    FUN_801438c8(param_1,auStack_330,0,0,0,0x50);
                    uVar9 = 1;
                    if (uVar7 == 2) {
                      FUN_801438c8(param_1,auStack_23f,0,1,0,0x50);
                      uVar9 = 2;
                    }
                  }
                  else {
                    local_54 = 1;
                    FUN_801438c8(param_1,auStack_23f,0,0,0,0x50);
                    uVar9 = 1;
                  }
                  while (uVar8 = uVar9, uVar7 = uVar8, uVar8 < 0xe) {
                    FUN_80604a5c(auStack_610,0xf0);
                    uVar4 = FUN_8018e960(local_84,auStack_610,uVar4 + 1,iVar2,local_94,0);
                    if ((int)uVar4 < 0) {
                      local_4c = 1;
                      break;
                    }
                    iVar3 = FUN_8013f664(auStack_610,local_2c);
                    FUN_801438c8(param_1,local_2c,0,uVar8,0,0x50);
                    uVar9 = uVar8 + 1;
                    bVar1 = false;
                    local_64 = 0;
                    local_74 = uVar4;
                    if (iVar3 == 2) {
                      local_64 = 1;
                      if (uVar9 < 0xf) {
                        FUN_801438c8(param_1,auStack_427,0,uVar9,0,0x50);
                        uVar9 = uVar8 + 2;
                      }
                      else {
                        bVar1 = true;
                      }
                    }
                  }
                  for (; uVar7 < 0x10; uVar7 = uVar7 + 1) {
                    FUN_801438c8(param_1,&DAT_8073628c,0,uVar7,0,0x50);
                  }
                  FUN_805f2cf0(auStack_610,s______Log_events_stored_in_memory_80736290,iVar2,
                               uVar11 + 1,local_74 + 1);
                  FUN_801438c8(param_1,auStack_610,0,0xf,0,0x50);
                  FUN_801436d4(param_1);
                  FUN_80124b24(auStack_130);
                  uVar7 = 0;
                }
                goto LAB_8013f250;
              }
LAB_8013f260:
              FUN_8015d574(*param_1,1000);
            }
            else if (uVar4 == 0x81) {
              uVar7 = 1;
LAB_8013f250:
              if (local_44 == 1) goto LAB_8013f260;
            }
            else {
              if (uVar4 < 0x82) {
                uVar7 = 0;
                if (uVar4 == 0x80) {
                  uVar7 = 0xffffffff;
                }
                goto LAB_8013f250;
              }
              if (uVar4 != 0xbd) {
                uVar7 = 0;
                if (uVar4 == 0xfffffffe) {
                  *(undefined4 *)(local_3c + 8) = local_6c;
                  FUN_805f53c4(local_84);
                  *(undefined4 *)(*local_34 + 4) = **(undefined4 **)(*local_34 + 4);
                  FUN_801245bc(auStack_130,2);
                  return 1;
                }
                goto LAB_8013f250;
              }
              if (local_44 == 1) {
                if (uVar10 == 0) {
                  FUN_80101c00(&local_148);
                  uVar10 = local_138 - local_7c;
                  local_7c = local_138;
                  iVar2 = local_144;
                }
                if (iVar2 + uVar10 < local_148) {
                  uVar7 = uVar10;
                }
                else if (uVar10 != 0) {
                  uVar11 = uVar11 - uVar10;
                  uVar7 = uVar10 << 1;
                  local_74 = local_74 - uVar10;
                  uVar10 = 0;
                }
                goto LAB_8013f250;
              }
            }
          } while (uVar7 == 0);
        }
        else {
          local_44 = 0;
          local_4c = 0;
          FUN_80604a5c(auStack_610,0xf0);
          uVar11 = FUN_8018e960(local_84,auStack_610,local_134 + -1,iVar2,local_94,1);
          if ((int)uVar11 < 0) {
            uVar11 = FUN_8018e960(local_84,auStack_610,0,iVar2,local_94,0);
          }
          iVar3 = FUN_8013f664(auStack_610,auStack_330);
          local_54 = 0;
          local_5c = 0;
          FUN_801438c8(param_1,auStack_330,0,0,0,0x50);
          uVar10 = 1;
          if (iVar3 == 2) {
            local_5c = 1;
            FUN_801438c8(param_1,auStack_23f,0,1,0,0x50);
            uVar10 = 2;
          }
          bVar1 = false;
          local_64 = local_5c;
          local_74 = uVar11;
          uVar8 = uVar10;
          if (uVar10 < 0xe) {
            uVar4 = uVar11;
            do {
              FUN_80604a5c(auStack_610,0xf0);
              uVar4 = FUN_8018e960(local_84,auStack_610,uVar4 + 1,iVar2,local_94,0);
              uVar10 = uVar8;
              if ((int)uVar4 < 0) break;
              iVar3 = FUN_8013f664(auStack_610,auStack_518);
              FUN_801438c8(param_1,auStack_518,0,uVar8,0,0x50);
              uVar10 = uVar8 + 1;
              bVar1 = false;
              local_64 = 0;
              local_74 = uVar4;
              if (iVar3 == 2) {
                local_64 = 1;
                if (uVar10 < 0xe) {
                  FUN_801438c8(param_1,auStack_427,0,uVar10,0,0x50);
                  uVar10 = uVar8 + 2;
                }
                else {
                  bVar1 = true;
                }
              }
              uVar8 = uVar10;
            } while (uVar10 < 0xe);
          }
          for (; uVar10 < 0x10; uVar10 = uVar10 + 1) {
            FUN_801438c8(param_1,&DAT_80736240,0,uVar10,0,0x50);
          }
          FUN_805f2cf0(auStack_610,s______Log_events_stored_in_memory_80736244,iVar2,uVar11 + 1,
                       local_74 + 1);
          FUN_801438c8(param_1,auStack_610,0,0xf,0,0x50);
          FUN_801436d4(param_1);
          FUN_80124b24(auStack_130);
        }
        while (0 < (int)uVar7) {
          uVar7 = uVar7 - 1;
          if ((bool)(local_64 == 1 & bVar1)) {
            bVar1 = false;
            if (local_44 == 0) {
              if (uVar8 == 0xf) {
                uVar6 = 0xe;
                goto LAB_8013f2d8;
              }
              puVar5 = auStack_427;
LAB_8013f3d0:
              FUN_801438c8(param_1,puVar5,0,uVar8,0,0x50);
              uVar8 = uVar8 + 1;
            }
            else if (uVar8 < 0xe) {
              puVar5 = auStack_427;
LAB_8013f388:
              uVar8 = uVar8 + 1;
              FUN_801438c8(param_1,puVar5,0,uVar8,0,0x50);
            }
            else {
              uVar6 = 0xd;
LAB_8013f2d8:
              FUN_80143a44(param_1,0,uVar6,auStack_427);
            }
          }
          else {
            FUN_80604a5c(auStack_610,0xf0);
            uVar10 = FUN_8018e960(local_84,auStack_610,local_74 + 1,iVar2,local_94,0);
            if ((int)uVar10 < 1) {
              uVar7 = 0;
              break;
            }
            local_74 = uVar10;
            iVar3 = FUN_8013f664(auStack_610,auStack_518);
            bVar1 = iVar3 == 2;
            if (bVar1) {
              uVar7 = uVar7 + (local_44 != 0);
            }
            local_64 = (uint)bVar1;
            if (local_44 == 0) {
              if (uVar8 != 0xf) {
                puVar5 = auStack_518;
                goto LAB_8013f3d0;
              }
              uVar6 = 0xe;
            }
            else {
              if (uVar8 < 0xe) {
                puVar5 = auStack_518;
                goto LAB_8013f388;
              }
              uVar6 = 0xd;
            }
            FUN_80143a44(param_1,0,uVar6,auStack_518);
          }
          if ((local_5c & local_54 == 0) == 0) {
            FUN_80604a5c(auStack_610,0xf0);
            uVar10 = FUN_8018e960(local_84,auStack_610,uVar11 + 1,iVar2,local_94,0);
            if ((int)uVar10 < 1) {
              local_4c = 1;
              break;
            }
            iVar3 = FUN_8013f664(auStack_610,auStack_330);
            uVar11 = uVar10;
            if (iVar3 == 2) {
              local_5c = 1;
              local_54 = 0;
            }
            else {
              local_54 = 0;
              local_5c = 0;
            }
          }
          else {
            local_54 = 1;
          }
        }
        if ((int)uVar7 < 0) {
          do {
            uVar7 = uVar7 + 1;
            if ((local_5c & local_54) == 0) {
              FUN_80604a5c(auStack_610,0xf0);
              uVar10 = FUN_8018e960(local_84,auStack_610,uVar11 - 1,iVar2,local_94,1);
              if ((int)uVar10 < 0) break;
              iVar3 = FUN_8013f664(auStack_610,auStack_330);
              if (iVar3 == 2) {
                local_54 = 1;
                local_5c = 1;
                puVar5 = auStack_23f;
              }
              else {
                local_54 = 0;
                local_5c = 0;
                puVar5 = auStack_330;
              }
            }
            else {
              local_54 = 0;
              puVar5 = auStack_330;
              uVar10 = uVar11;
            }
            FUN_80143bd0(param_1,0,0xe,puVar5);
            uVar11 = uVar10;
            if (uVar8 == 0xf) {
              if (local_64 != 1 || bVar1) {
                FUN_80604a5c(auStack_610,0xf0);
                uVar10 = FUN_8018e960(local_84,auStack_610,local_74 - 1,iVar2,local_94,1);
                if ((int)uVar10 < 0) {
                  local_4c = 1;
                  break;
                }
                local_74 = uVar10;
                iVar3 = FUN_8013f664(auStack_610,auStack_518);
                bVar1 = false;
                if (iVar3 == 2) {
                  local_64 = 1;
                }
                else {
                  local_64 = 0;
                }
              }
              else {
                bVar1 = true;
              }
            }
            else {
              uVar8 = uVar8 + 1;
            }
          } while ((int)uVar7 < 0);
        }
        FUN_805f2cf0(auStack_610,s______Log_events_stored_in_memory_807362d8,iVar2,uVar11 + 1,
                     local_74 + 1);
        FUN_801438c8(param_1,auStack_610,0,0xf,0,0x50);
        FUN_801436d4(param_1);
        FUN_80124b24(auStack_130);
      } while( true );
    }
    iVar2 = *local_34;
  }
  *(undefined4 *)(iVar2 + 4) = **(undefined4 **)(iVar2 + 4);
  FUN_801245bc(auStack_130,2);
  return 0;
}


/* 0x8013f664 */

int FUN_8013f664(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;

  puVar3 = (undefined1 *)FUN_805e5710(param_1,&DAT_80736320);
  FUN_80604a5c(param_2,0xf1);
  FUN_80604a5c(param_2 + 0xf1,0xf1);
  if (puVar3 != (undefined1 *)0x0) {
    iVar4 = FUN_805e5490(&DAT_80736324);
    iVar4 = FUN_805e34d0(puVar3 + iVar4);
    *puVar3 = 0;
    iVar6 = 0;
    if (iVar4 - 1U < 3) {
      pcVar5 = param_2;
      do {
        bVar2 = false;
        if ((*param_1 == '\n') || (*param_1 == '\0')) {
          bVar2 = true;
        }
        if (bVar2) break;
        cVar1 = *param_1;
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (iVar6 < 0xf1);
      *pcVar5 = '\0';
      bVar2 = false;
      if (*param_1 == '\n') {
        iVar6 = FUN_805e5490(param_1 + 1);
        bVar2 = iVar6 != 0;
      }
      if (bVar2) {
        FUN_805e52d0(param_2 + 0xf1,param_1 + 1);
      }
      return iVar4;
    }
  }
  FUN_805e52d0(param_2,param_1);
  return 1;
}


/* 0x8013f7a0 */

undefined4 FUN_8013f7a0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [76];
  int local_2c;
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8014e338(auStack_78,&DAT_8073635c,0,param_1,0x11,0,0,0,&LAB_8014b190);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8014f6f0;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_78;
  FUN_8014e6f0(auStack_78,2);
  FUN_8014ed90(auStack_78);
  do {
    iVar2 = FUN_8013ab18(auStack_78);
    if (iVar2 == -1) {
      if (local_2c != 1) {
        *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
        FUN_8013a064(auStack_78,2);
        return 1;
      }
      iVar2 = *piVar1;
      uVar3 = **(undefined4 **)(iVar2 + 4);
      goto LAB_8013f8a4;
    }
  } while (iVar2 != -2);
  iVar2 = *piVar1;
  uVar3 = **(undefined4 **)(iVar2 + 4);
LAB_8013f8a4:
  *(undefined4 *)(iVar2 + 4) = uVar3;
  FUN_8013a064(auStack_78,2);
  return 0;
}


/* 0x8013f8d0 */

/* WARNING: Removing unreachable block (ram,0x8013fc74) */
/* WARNING: Removing unreachable block (ram,0x8013fc88) */

int FUN_8013f8d0(undefined4 *param_1,int param_2,int param_3)

{
  char cVar2;
  int iVar1;
  bool bVar3;
  undefined1 auStack_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [16];
  int local_b8 [2];
  undefined1 *local_b0;
  undefined *local_ac;
  undefined1 *local_a8;
  int local_a0 [2];
  undefined1 *local_98;
  undefined *local_94;
  undefined1 *local_90;
  undefined4 *local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  undefined4 local_5c;
  int *local_54;
  int *local_4c;
  int local_44;
  int local_3c;
  int local_34;
  undefined1 local_29;
  int local_24;
  undefined4 local_1c;
  int *local_14;
  int local_c;

  local_84 = param_1;
  local_7c = param_2;
  local_74 = param_3;
  local_54 = (int *)FUN_805d62a4();
  local_5c = FUN_805d67d0(0x90);
  local_4c = local_54;
  local_b8[0] = *local_54;
  local_b0 = auStack_c8;
  local_b8[1] = 0;
  local_ac = &DAT_8013f930;
  *local_54 = (int)local_b8;
  local_a8 = auStack_f0;
  local_6c = FUN_801244f0(local_5c,local_84,0,0);
  local_64 = 0;
  *local_54 = *(int *)*local_54;
  *(char **)(local_6c + 0x5c) = s_To_select_menu_item__press_item_n_80736a44;
  *(undefined **)(local_6c + 0x60) = &DAT_80736a94;
  while( true ) {
    local_44 = local_7c + local_64 * 0x1c;
    if ((*(int *)(local_44 + 8) == 0) || (0x13 < local_64)) break;
    local_24 = 0;
    cVar2 = FUN_8015b840(*(undefined4 *)(local_44 + 0x10),0);
    if ((cVar2 == '\0') ||
       (iVar1 = (**(code **)(local_44 + 0x14))(*local_84,*(undefined4 *)(local_44 + 0x1c)),
       iVar1 == 0)) {
      local_24 = 1;
    }
    bVar3 = false;
    if (local_24 == 0) {
      iVar1 = local_7c + local_64 * 0x1c;
      local_3c = *(int *)(local_6c + 0x74) + 2;
      if ((*(undefined1 **)(iVar1 + 0xc) == &LAB_80142fd8) ||
         (*(code **)(iVar1 + 0xc) == FUN_8013f7a0)) {
        bVar3 = true;
      }
      if (bVar3) {
        local_34 = 0;
      }
      else {
        local_34 = (*(int *)(local_6c + 0x74) + 1) % 10;
      }
      iVar1 = local_7c + local_64 * 0x1c;
      bVar3 = false;
      local_29 = 0x20;
      if (*(int *)(iVar1 + 0x18) != 0) {
        iVar1 = (**(code **)(iVar1 + 0x18))(*local_84,*(undefined4 *)(iVar1 + 0x1c));
        bVar3 = iVar1 != 0;
      }
      if (bVar3) {
        *(char **)(local_6c + 0x60) = s___Needs_reboot_to_activate_chang_80736a98;
        local_29 = 0x2a;
      }
      local_1c = FUN_805d67d0(0x50);
      local_14 = local_54;
      local_a0[0] = *local_54;
      local_98 = auStack_c8;
      local_a0[1] = 0;
      local_94 = &DAT_8013fb68;
      *local_54 = (int)local_a0;
      local_e0 = 2;
      iVar1 = local_7c + local_64 * 0x1c;
      local_dc = *(undefined4 *)(iVar1 + 8);
      local_d8 = local_64 + 1;
      local_d4 = 0;
      local_d0 = *(undefined4 *)(iVar1 + 0x20);
      local_cc = 0;
      local_90 = auStack_f0;
      local_c = FUN_80142ff0(local_1c,0,local_84,(int)(short)local_3c);
      *local_54 = *(int *)*local_54;
      *(char *)(local_c + 0x4c) = (char)local_34 + '0';
      FUN_805f2cf0(auStack_c8,s__c_d__80736ac0,local_29);
      FUN_8013a0f8(local_c,auStack_c8);
      FUN_8012470c(local_6c,local_c);
      if (local_64 == local_74) {
        *(int *)(local_6c + 0x6c) = *(int *)(local_6c + 0x74) + -1;
      }
    }
    local_64 = local_64 + 1;
  }
  return local_6c;
}


/* 0x8013fcac */

undefined4 FUN_8013fcac(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_78 [88];

  iVar6 = *(int *)(*param_1 + 0x78);
  DAT_80735ae0 = 0x13;
  FUN_805f2cf0(auStack_78,s__s_Menu_80736ac8,*param_2);
  *(undefined4 *)(*param_1 + 0x7c) = 0;
  iVar5 = -1;
  *(undefined4 *)(*param_1 + 0x78) = 0;
  while( true ) {
    iVar2 = FUN_8013f8d0(param_1,param_2,iVar5);
    FUN_805e52d0(iVar2 + 0xc,auStack_78);
    FUN_801440c4(param_1,0,0x15);
    while( true ) {
      iVar5 = FUN_80125d84(iVar2,0,0);
      uVar4 = iVar5 - 1;
      if (0x13 < uVar4) goto LAB_8013fe84;
      if ((undefined1 *)param_2[uVar4 * 7 + 3] == &LAB_80142fd8) {
        *(undefined4 *)(*param_1 + 0x7c) = 1;
        goto LAB_8013fe6c;
      }
      if ((undefined1 *)param_2[uVar4 * 7 + 3] == &LAB_80142fe0) goto LAB_8013fe6c;
      if (param_2[uVar4 * 7 + 3] == -0x7febf918) {
        *(uint *)(*param_1 + 0x1874) = *(uint *)(*param_1 + 0x1874) & 0xffffffdf;
        goto LAB_8013fe6c;
      }
      bVar1 = false;
      if ((undefined **)param_2[uVar4 * 7 + 7] == &PTR_s_Set_Password_80679200) {
        iVar3 = FUN_80324290();
        bVar1 = iVar3 != 0;
      }
      if (!bVar1) break;
      FUN_8013a218(*(undefined4 *)(*(int *)(iVar2 + 0x6c) * 4 + *(int *)(iVar2 + 0x70)),
                   s_This_switch_is_a_Stack_Member___p_80736ad0);
    }
    FUN_805e52d0(iVar2 + 0xc,*param_2);
    iVar3 = (*(code *)param_2[uVar4 * 7 + 3])(param_1,param_2[uVar4 * 7 + 7]);
    if (iVar3 == 0) break;
    iVar5 = iVar5 + -1;
    if ((*(int *)(*param_1 + 0x7c) != 0) && (iVar6 == 0)) {
LAB_8013fe6c:
      if (iVar2 != 0) {
        FUN_801245bc(iVar2,3);
      }
      return 1;
    }
    if (iVar2 != 0) {
      FUN_801245bc(iVar2,3);
    }
  }
LAB_8013fe84:
  if (iVar2 != 0) {
    FUN_801245bc(iVar2,3);
  }
  return 0;
}


/* 0x8013fee0 */

undefined4 FUN_8013fee0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  code *local_1c;
  undefined1 *local_18;

  piVar1 = (int *)FUN_805d62a4();
  FUN_801435e0(auStack_38,param_1);
  local_20 = *(undefined4 *)(*piVar1 + 4);
  local_1c = FUN_8014366c;
  *(undefined4 **)(*piVar1 + 4) = &local_20;
  local_18 = auStack_38;
  iVar2 = FUN_80100f8c();
  if ((iVar2 == 5) || (DAT_806dffc8 == 0)) {
    FUN_8016ebf0(param_1,0x57b,0);
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8014366c(auStack_38,2);
    uVar3 = 2;
  }
  else {
    FUN_80291ba0(param_1);
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x10;
    DAT_80735ae0 = 0x13;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x20;
    FUN_8018f22c(param_1,1);
    FUN_80141b44(auStack_38,0);
    *(undefined2 *)(param_1 + 0x54) = 0x18;
    *(undefined2 *)(param_1 + 0x56) = 1;
    *(undefined2 *)(param_1 + 0x58) = 0x18;
    *(undefined2 *)(param_1 + 0x5a) = 1;
    FUN_80162118(param_1,0xff,0xff);
    FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x58),*(undefined2 *)(param_1 + 0x5a),0x20,
                 &DAT_80736b10);
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffffef;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffffdf;
    FUN_80291c14();
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8014366c(auStack_38,2);
    uVar3 = 0;
  }
  return uVar3;
}

