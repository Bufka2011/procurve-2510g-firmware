/* Ghidra pseudocode, grouped by entry address. */

/* 0x8042001c */

void FUN_8042001c(int param_1,int *param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                 uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = *(uint *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10);
  FUN_8055d918(8,s_symtab__lookup_reg__d_blk__d_cos_80858800,param_3,param_4,param_5,param_6,param_7
               ,param_8);
  if (param_6 != 0xfffffff6) {
    uVar2 = param_6;
    if ((int)param_6 < 0) {
      uVar2 = param_6 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_6 & 0x1f) & 1) == 0) {
      return;
    }
    if (*(int *)(param_6 * 4 + *piVar5 + 0x678) == 0) {
      return;
    }
  }
  if ((int)param_7 <= param_8) {
    do {
      if (((uVar1 & 8) == 0) || (param_7 != param_6)) {
        iVar4 = *param_2;
        *param_2 = iVar4 + 1;
        puVar6 = (undefined4 *)(param_2[1] + iVar4 * 0x20);
        puVar6[1] = 1;
        puVar6[3] = param_7;
        puVar6[2] = param_3;
        puVar6[4] = param_4;
        puVar6[5] = param_6;
        puVar6[7] = 0xffffffff;
        puVar6[6] = param_5;
        switch(*(undefined4 *)
                (*(int *)(param_3 * 4 +
                         *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18))
                + 4)) {
        case 3:
          param_7 = param_5;
        case 1:
        case 2:
        case 4:
        case 6:
          uVar3 = FUN_805a09a8(param_1,param_3,param_6,param_7);
          *puVar6 = uVar3;
          break;
        default:
          FUN_800ee044(s_Assertion_failed__0__file_symtab_8085883c);
          *puVar6 = 0;
        }
      }
      param_7 = param_7 + 1;
    } while ((int)param_7 <= param_8);
  }
  return;
}


/* 0x80420250 */

undefined4 FUN_80420250(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined4 uVar4;

  uVar4 = 0;
  puVar1 = (undefined1 *)FUN_805e50d0(param_1,0x5b);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)FUN_805e50d0(param_1,0x28);
    puVar2 = (undefined1 *)0x0;
    if (puVar1 == (undefined1 *)0x0) goto LAB_80420334;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = (undefined1 *)FUN_805e50d0(puVar1,0x29);
    if (puVar2 == (undefined1 *)0x0) {
      pcVar3 = s_Could_not_parse_index_in__s__8085888c;
      goto LAB_804202fc;
    }
LAB_8042030c:
    *puVar2 = 0;
  }
  else {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = (undefined1 *)FUN_805e50d0(puVar1,0x5d);
    if (puVar2 != (undefined1 *)0x0) goto LAB_8042030c;
    pcVar3 = s_Could_not_parse_index_in__s__8085886c;
LAB_804202fc:
    FUN_80557868(0x8000000,pcVar3,param_1);
  }
  puVar2 = (undefined1 *)FUN_805e50d0(puVar1,0x2d);
  uVar4 = 1;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    uVar4 = 1;
  }
LAB_80420334:
  *param_2 = puVar1;
  *param_3 = puVar2;
  return uVar4;
}


/* 0x80420360 */

int FUN_80420360(int param_1,int *param_2,char *param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined1 auStack_128 [80];
  uint local_d8 [2];
  undefined1 auStack_d0 [24];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int local_98 [2];
  undefined1 auStack_90 [84];
  int local_3c;
  int *local_34;

  FUN_80557868(8,s_parsing___s_808588ac);
  iVar12 = 0;
  param_3 = param_3 + (*param_3 == '$');
  FUN_805e52d0(auStack_128,param_3);
  puVar1 = (undefined1 *)FUN_805e50d0(auStack_128,0x2e);
  uVar9 = 0;
  uVar8 = 0;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    pcVar7 = puVar1 + 1;
    iVar12 = FUN_80420250(pcVar7,&local_b8,&local_b4);
    puVar1 = (undefined1 *)FUN_805e50d0(pcVar7,0x2e);
    uVar9 = 0;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = 0;
      uVar9 = (uint)(puVar1 + 1) & -(uint)(puVar1[1] != '\0');
    }
    uVar8 = (uint)pcVar7 & -(uint)(*pcVar7 != '\0');
  }
  if (iVar12 == 0) {
    FUN_80420250(auStack_128,&local_b8,&local_b4);
  }
  puVar2 = (uint *)FUN_8041fcdc(param_1,auStack_128);
  if (puVar2 == (uint *)0x0) {
    return -1;
  }
  uVar14 = *puVar2;
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar12 = uVar14 * 4;
  if ((*(int *)(iVar12 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) == 0) || (0x9f3 < uVar14)) {
    FUN_80557868(0x8000000,s_Register__s__d_is_not_valid_for_c_808588bc,puVar2[2],uVar14,
                 (&PTR_s_BCM5600_C0_80889700)[**(int **)(*piVar6 + 0x1132c)]);
    return -1;
  }
  puVar2 = *(uint **)(iVar12 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18));
  if ((*(int *)(iVar12 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) == 0) ||
     ((*(uint *)(*(int *)(iVar12 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) + 0x10) &
      *(uint *)(*piVar6 + 0x1228)) != 0)) {
    param_3 = (&PTR_s_ACL_END_OVRD_808ad1f0)[uVar14];
    pcVar7 = s_Register__s_is_not_enabled_for_t_808588e8;
  }
  else {
    uVar13 = *puVar2;
    if ((*(uint *)(*(int *)(iVar12 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) + 0x10) & 4) == 0
       ) {
      uVar15 = 0xffffffff;
    }
    else {
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(uVar14 * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18
                                   )) + 0x10) & 4) == 0) {
      iVar12 = -1;
    }
    else {
      iVar12 = *(int *)(*(int *)(uVar14 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x18)) + 8) + -1;
    }
    iVar12 = FUN_80412600(local_b8,local_b4,&local_b0,&local_ac,uVar15,iVar12);
    if (-1 < iVar12) {
      FUN_8055d918(8,s_symtab__index__d__d_type__d_regb_80858944,local_b0,local_ac,puVar2[1],uVar13)
      ;
      *param_2 = 0;
      uVar3 = puVar2[1];
      if (uVar3 == 2) {
        if (uVar9 != 0) {
          return -1;
        }
        if (uVar8 == 0) {
          if ((uVar13 & 0xc400c5f) == 0) {
            FUN_805e4eb0(local_d8,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
          }
          else {
            local_d8[1] = 0;
            local_d8[0] = 0;
            iVar12 = 0;
            if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
              iVar11 = 0;
              do {
                piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                if ((*(char *)(*piVar6 + iVar12 + 0x8bc) != '\0') &&
                   ((*(uint *)(iVar11 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)) & uVar13) != 0
                   )) {
                  local_d8[0] = local_d8[0] | *(uint *)(*piVar6 + iVar12 * 8 + 0x8cc);
                  local_d8[1] = local_d8[1] | *(uint *)(*piVar6 + iVar12 * 8 + 0x8d0);
                }
                iVar11 = iVar11 + 0x10;
                iVar12 = iVar12 + 1;
              } while (-1 < *(int *)(iVar11 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4
                                                                        ) + 0x1132c) + 0x24)));
            }
          }
        }
        else {
          iVar12 = FUN_80410e04(param_1,uVar8,local_d8);
          if (iVar12 < 0) {
            return -1;
          }
        }
        uVar8 = 0;
        piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar15 = FUN_8055b810(local_d8[0],local_d8[1],auStack_d0);
        FUN_8055d918(0x10008,s_symtab__port_bitmap__s_80858970,uVar15);
        do {
          uVar9 = uVar8;
          if ((int)uVar8 < 0) {
            uVar9 = uVar8 + 0x1f;
          }
          if ((local_d8[(int)uVar9 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
            if ((uVar13 & 0xc400c5f) == 0) {
              if (uVar13 == 0x8000) {
                iVar12 = *(int *)(*piVar6 + 0x640);
LAB_80420ae8:
                if ((*(uint *)(((int)uVar9 >> 5) * 4 + *piVar6 + iVar12 * 8 + 0x8cc) >>
                     (uVar8 & 0x1f) & 1) == 0) goto LAB_80420c68;
              }
              else if (uVar13 < 0x8001) {
                if (uVar13 == 0x200) {
                  iVar12 = *(int *)(*piVar6 + 0x630);
                }
                else if (uVar13 < 0x201) {
                  if (uVar13 == 0x80) {
                    iVar12 = *(int *)(*piVar6 + 0x628);
                  }
                  else {
                    if (uVar13 != 0x100) goto LAB_80420ba4;
                    iVar12 = *(int *)(*piVar6 + 0x62c);
                  }
                }
                else {
                  if (uVar13 == 0x2000) {
                    iVar12 = *(int *)(*piVar6 + 0x638);
                    goto LAB_80420ae8;
                  }
                  if (uVar13 < 0x2001) {
                    if (uVar13 == 0x1000) {
                      iVar12 = *(int *)(*piVar6 + 0x634);
                    }
                    else {
LAB_80420ba4:
                      iVar12 = 0;
                      if (-1 < **(int **)(*(int *)(*piVar6 + 0x1132c) + 0x24)) {
                        iVar11 = 0;
                        do {
                          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
                          if ((*(char *)(*piVar4 + iVar12 + 0x8bc) != '\0') &&
                             ((*(uint *)(iVar11 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)) &
                              uVar13) != 0)) break;
                          iVar11 = iVar11 + 0x10;
                          iVar12 = iVar12 + 1;
                        } while (-1 < *(int *)(iVar11 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)
                                              ));
                      }
                    }
                  }
                  else {
                    if (uVar13 != 0x4000) goto LAB_80420ba4;
                    iVar12 = *(int *)(*piVar6 + 0x63c);
                  }
                }
              }
              else if (uVar13 == 0x40000) {
                iVar12 = *(int *)(*piVar6 + 0x64c);
              }
              else if (uVar13 < 0x40001) {
                if (uVar13 == 0x10000) {
                  iVar12 = *(int *)(*piVar6 + 0x644);
                }
                else {
                  if (uVar13 != 0x20000) goto LAB_80420ba4;
                  iVar12 = *(int *)(*piVar6 + 0x648);
                }
              }
              else if (uVar13 == 0x100000) {
                iVar12 = *(int *)(*piVar6 + 0x654);
              }
              else if (uVar13 < 0x100001) {
                if (uVar13 != 0x80000) goto LAB_80420ba4;
                iVar12 = *(int *)(*piVar6 + 0x650);
              }
              else {
                if (uVar13 != 0x200000) goto LAB_80420ba4;
                iVar12 = *(int *)(*piVar6 + 0x658);
              }
            }
            else {
              iVar12 = *(int *)(uVar8 * 8 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x28));
              if ((*(uint *)(iVar12 * 0x10 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)) & uVar13)
                  == 0) {
                return -1;
              }
            }
            FUN_8042001c(param_1,param_2,uVar14,iVar12,0xffffffff,uVar8,local_b0,local_ac);
          }
LAB_80420c68:
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 0x40);
      }
      else {
        if (uVar3 < 3) {
          if (uVar3 == 1) {
            if (uVar9 != 0) {
              return -1;
            }
            local_a0 = 0;
            iVar12 = FUN_80412a5c(param_1,uVar13,uVar8,&local_a8,&local_a4,&local_a0);
            if (iVar12 < 0) {
              return -1;
            }
            if ((local_a0 != 0) && (uVar13 = uVar13 & local_a0, uVar13 == 0)) {
              return -1;
            }
            if (local_a8 < 0) {
              return -1;
            }
            piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
            if (*(int *)(*piVar6 + 0x14) < local_a4) {
              return -1;
            }
            iVar12 = 0;
            if (-1 < **(int **)(*(int *)(*piVar6 + 0x1132c) + 0x24)) {
              iVar11 = 0;
              do {
                if ((((*(char *)(*piVar6 + iVar12 + 0x8bc) != '\0') &&
                     ((*(uint *)(iVar11 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)) & uVar13) !=
                      0)) && (local_a8 <= iVar12)) && (iVar12 <= local_a4)) {
                  FUN_8042001c(param_1,param_2,uVar14,iVar12,0xffffffff,
                               *(undefined4 *)(iVar12 * 4 + *piVar6 + 0x944),local_b0,local_ac);
                }
                iVar11 = iVar11 + 0x10;
                iVar12 = iVar12 + 1;
              } while (-1 < *(int *)(iVar11 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)));
            }
            goto LAB_80420fc4;
          }
        }
        else {
          if (uVar3 == 3) {
            iVar12 = FUN_8041247c(param_1,uVar8,&local_9c,local_98);
            if (-1 < iVar12) {
              local_a0 = 0;
              iVar12 = FUN_80412a5c(param_1,uVar13,uVar9,&local_a8,&local_a4,&local_a0);
              if (iVar12 < 0) {
                return -1;
              }
              if ((local_a0 != 0) && (uVar13 = uVar13 & local_a0, uVar13 == 0)) {
                return -1;
              }
              if (-1 < local_a8) {
                if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x14) < local_a4) {
                  return -1;
                }
                if (local_9c <= local_98[0]) {
                  iVar12 = local_9c;
                  local_3c = param_1 * 4;
                  local_34 = (int *)(&DAT_80ae8600 + param_1 * 4);
                  do {
                    iVar11 = 0;
                    if (-1 < **(int **)(*(int *)(*local_34 + 0x1132c) + 0x24)) {
                      iVar10 = 0;
                      iVar5 = local_3c;
                      do {
                        piVar6 = (int *)(&DAT_80ae8600 + iVar5);
                        if ((((*(char *)(*piVar6 + iVar11 + 0x8bc) != '\0') &&
                             ((*(uint *)(iVar10 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)) &
                              uVar13) != 0)) && (local_a8 <= iVar11)) && (iVar11 <= local_a4)) {
                          FUN_8042001c(param_1,param_2,uVar14,iVar11,iVar12,
                                       *(undefined4 *)(iVar11 * 4 + *piVar6 + 0x944),0xffffffff,
                                       0xffffffff);
                        }
                        iVar5 = param_1 * 4;
                        iVar10 = iVar10 + 0x10;
                        iVar11 = iVar11 + 1;
                      } while (-1 < *(int *)(iVar10 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                                iVar5) + 0x1132c) +
                                                              0x24)));
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 <= local_98[0]);
                }
                goto LAB_80420fc4;
              }
            }
            return -1;
          }
          if (uVar3 == 4) {
            if (uVar9 != 0) {
              return -1;
            }
            local_a0 = 0;
            iVar12 = FUN_80412a5c(param_1,uVar13,uVar8,&local_a8,&local_a4,&local_a0);
            if (iVar12 < 0) {
              return -1;
            }
            if ((local_a0 != 0) && ((uVar13 & local_a0) == 0)) {
              return -1;
            }
            if (local_a8 < 0) {
              return -1;
            }
            if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x14) < local_a4) {
              return -1;
            }
            iVar12 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624);
            if (iVar12 < local_a8) {
              return -1;
            }
            if (local_a4 < iVar12) {
              return -1;
            }
            FUN_8042001c(param_1,param_2,uVar14,iVar12,0xffffffff,0xfffffff6,local_b0,local_ac);
            goto LAB_80420fc4;
          }
        }
        FUN_800ee044(s_Assertion_failed__0__file_symtab_80858988);
      }
LAB_80420fc4:
      iVar12 = FUN_80557808(8);
      if ((iVar12 != 0) && (iVar12 = 0, 0 < *param_2)) {
        do {
          FUN_80564190(param_1,auStack_90,param_2[1] + iVar12 * 0x20);
          FUN_8055777c(s_symtab___d___s__x_808589b8,iVar12,auStack_90,
                       *(undefined4 *)(iVar12 * 0x20 + param_2[1]));
          iVar12 = iVar12 + 1;
        } while (iVar12 < *param_2);
      }
      return -(uint)(*param_2 == 0);
    }
    pcVar7 = s_Register__s__bad_index_specifica_8085891c;
  }
  FUN_80557868(0x8000000,pcVar7,param_3);
  return -1;
}


/* 0x80421070 */

undefined4 FUN_80421070(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  byte bVar9;
  char *pcVar10;
  undefined1 auStack_90 [16];
  uint local_80 [6];
  int local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];

  local_80[4] = 0;
  local_80[3] = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar6 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar6 = param_2[param_2[0x802] + 1];
  }
  if (iVar6 == 0) {
    iVar2 = FUN_80558210(iVar1,s_clear_808589d4);
    if (iVar2 == 0) {
      iVar2 = FUN_804610a8(param_1);
    }
    else {
      iVar2 = FUN_80558210(iVar1,s_strict_808589dc);
      if (iVar2 == 0) {
        iVar2 = FUN_8046185c(param_1,1,0x80952c00,0);
      }
      else {
        iVar2 = FUN_80558210(iVar1,s_simple_808589e4);
        if (iVar2 != 0) goto LAB_804211b0;
        iVar2 = FUN_8046185c(param_1,2,0x80952c00,0);
      }
    }
  }
  else {
LAB_804211b0:
    iVar2 = FUN_80460b6c(param_1,local_80 + 2);
    if (iVar2 < 0) goto LAB_80422364;
    iVar2 = FUN_804617b0(param_1,local_80 + 3,0x80952c00,local_80 + 4);
    if (iVar2 == -0x10) {
      local_80[3] = 0xffffffff;
    }
    else if (iVar2 < 0) goto LAB_80422364;
    iVar2 = FUN_80558210(iVar1,&DAT_808589ec);
    if (iVar2 == 0) {
      pcVar10 = s_packets_808589f4;
      if (iVar6 != 0) {
        return 0xfffffffe;
      }
      switch(local_80[3]) {
      case 1:
        pcVar7 = s_strict_808589fc;
        break;
      case 2:
        pcVar7 = s_simple_round_robin_80858a04;
        break;
      case 3:
        pcVar7 = s_weighted_round_robin_80858a18;
        break;
      case 4:
        pcVar7 = s_weighted_fair_queuing_80858a30;
        break;
      case 5:
        pcVar7 = s_deficit_round_robin_80858a70;
        pcVar10 = s_Kbytes_80858a84;
        break;
      case 6:
        pcVar7 = s_weighted_round_robin_with_bounde_80858a48;
        break;
      default:
        pcVar7 = (char *)0x0;
      }
      iVar2 = FUN_80461918(param_1,local_80[3],local_80 + 5);
      if (-1 < iVar2) {
        FUN_8055777c(s_COS_configuration__80858a8c);
        FUN_8055777c(s_Config__max_queues____d_80858aa0,local_80[2]);
        if (pcVar7 != (char *)0x0) {
          FUN_8055777c(s_Schedule_mode___s_80858abc,pcVar7);
        }
        if ((~local_80[3] >> 0x1f & (uint)(local_80[3] != 1)) != 0) {
          FUN_8055777c(s_Weighting__in__s___80858ad4,pcVar10);
          local_68 = 0;
          if (0 < *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14)) {
            do {
              if (local_80[5] == -1) {
                uVar4 = *(undefined4 *)(local_68 * 4 + -0x7f6ad400);
                pcVar7 = s_COSQ__d____u__s_80858aec;
              }
              else {
                uVar4 = *(undefined4 *)(local_68 * 4 + -0x7f6ad400);
                pcVar7 = s_COSQ__d____d__s_80858b04;
              }
              FUN_8055777c(pcVar7,local_68,uVar4,pcVar10);
              local_68 = local_68 + 1;
            } while (local_68 <
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14));
          }
        }
        FUN_8055777c(s_Priority_to_queue_mappings__80858b1c);
        iVar1 = 0;
        do {
          iVar2 = FUN_80461154(param_1,iVar1,&local_68);
          if (iVar2 < 0) goto LAB_80422364;
          iVar6 = iVar1 + 1;
          FUN_8055777c(s_PRIO__d___>_COSQ__d_80858b3c,iVar1,local_68);
          iVar1 = iVar6;
        } while (iVar6 < 8);
        iVar1 = 8;
        do {
          iVar6 = FUN_80461154(param_1,iVar1,&local_68);
          if (iVar6 < 0) break;
          iVar6 = iVar1 + 1;
          FUN_8055777c(s_PRIO__d___>_COSQ__d_80858b58,iVar1,local_68);
          iVar1 = iVar6;
        } while (iVar6 < 0x10);
        if (local_80[3] == 6) {
          FUN_8055777c(s_Bounded_delay___d_usec_80858b74,local_80[4]);
          return 0;
        }
        return 0;
      }
      goto LAB_80422364;
    }
    iVar2 = FUN_80558210(iVar1,s_config_80858b90);
    if (iVar2 == 0) {
      FUN_8041fa18(param_1,auStack_90);
      FUN_8041f8b4(auStack_90,s_Numcos_80858b98,0x801,0,local_80 + 2,0);
      iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_64);
      if (iVar1 == 0) {
        return local_64;
      }
      iVar2 = FUN_80460c18(param_1,local_80[2]);
    }
    else {
      iVar2 = FUN_80558210(iVar1,&DAT_80858ba0);
      if (iVar2 == 0) {
        iVar2 = FUN_80461154(param_1,DAT_808589d0,&local_68);
        if (iVar2 < 0) goto LAB_80422364;
        local_80[1] = 0;
        local_80[0] = 0;
        FUN_8041fa18(param_1,auStack_90);
        FUN_8041f8b4(auStack_90,s_PortBitMap_80858ba4,0xc07,0,local_80,0);
        FUN_8041f8b4(auStack_90,&DAT_80858bb0,0x801,0,&DAT_808589d0,0);
        FUN_8041f8b4(auStack_90,s_Queue_80858bb4,0x801,0,&local_68,0);
        iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_64);
        if (iVar1 == 0) {
          return local_64;
        }
        uVar8 = 0;
        if ((local_80[0] != 0) || (local_80[1] != 0)) {
          iVar1 = 0x6ec;
          while( true ) {
            uVar3 = uVar8;
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 0x1f;
            }
            if (((local_80[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
               (iVar6 = FUN_80461550(param_1,uVar8,DAT_808589d0,local_68), iVar6 < 0)) break;
            uVar8 = uVar8 + 1;
            iVar1 = iVar1 + 8;
            if (0x3f < (int)uVar8) {
              return 0;
            }
          }
          if (iVar6 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar6;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__ERROR__port__s___s_80858bbc,*param_2,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1,*ppuVar5);
          return 0xffffffff;
        }
        iVar2 = FUN_80461210(param_1,DAT_808589d0,local_68);
      }
      else {
        iVar2 = FUN_80558210(iVar1,s_weight_80858bd4);
        if (((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,&DAT_80858bdc), iVar2 == 0)) ||
           (iVar2 = FUN_80558210(iVar1,&DAT_80858be0), iVar2 == 0)) {
          FUN_8041fa18(param_1,auStack_90);
          FUN_8041f8b4(auStack_90,&DAT_80858be8,0x801,0,0x80952c00,0);
          FUN_8041f8b4(auStack_90,&DAT_80858bec,0x801,0,0x80952c04,0);
          FUN_8041f8b4(auStack_90,&DAT_80858bf0,0x801,0,0x80952c08,0);
          FUN_8041f8b4(auStack_90,&DAT_80858bf4,0x801,0,0x80952c0c,0);
          FUN_8041f8b4(auStack_90,&DAT_80858bf8,0x801,0,0x80952c10,0);
          FUN_8041f8b4(auStack_90,&DAT_80858bfc,0x801,0,0x80952c14,0);
          FUN_8041f8b4(auStack_90,&DAT_80858c00,0x801,0,0x80952c18,0);
          FUN_8041f8b4(auStack_90,&DAT_80858c04,0x801,0,0x80952c1c,0);
          iVar6 = FUN_8040f7f8(param_2,auStack_90,&local_64);
          if (iVar6 == 0) {
            return local_64;
          }
          iVar6 = FUN_80558210(iVar1,&DAT_80858c08);
          uVar8 = 4;
          if (iVar6 != 0) {
            iVar1 = FUN_80558210(iVar1,&DAT_80858c10);
            uVar8 = 3;
            if (iVar1 == 0) {
              uVar8 = 5;
            }
          }
          local_80[3] = uVar8;
          iVar2 = FUN_8046185c(param_1,uVar8,0x80952c00,0);
        }
        else {
          iVar2 = FUN_80558210(iVar1,s_bounded_80858c14);
          if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,s_delay_80858c1c), iVar2 == 0)) {
            FUN_8041fa18(param_1,auStack_90);
            FUN_8041f8b4(auStack_90,&DAT_80858c24,0x801,0,0x80952c00,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c28,0x801,0,0x80952c04,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c2c,0x801,0,0x80952c08,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c30,0x801,0,0x80952c0c,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c34,0x801,0,0x80952c10,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c38,0x801,0,0x80952c14,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c3c,0x801,0,0x80952c18,0);
            FUN_8041f8b4(auStack_90,&DAT_80858c40,0x801,0,0x80952c1c,0);
            FUN_8041f8b4(auStack_90,s_Delay_80858c44,0x801,0,local_80 + 4,0);
            iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_64);
            if (iVar1 == 0) {
              return local_64;
            }
            iVar2 = FUN_8046185c(param_1,6,0x80952c00,local_80[4]);
          }
          else {
            iVar2 = FUN_80558210(iVar1,s_discard_80858c4c);
            if (iVar2 != 0) {
              iVar2 = FUN_80558210(iVar1,s_discard_port_80858c64);
              if (iVar2 == 0) {
                local_80[1] = 0;
                local_80[0] = 0;
                local_58 = 0;
                FUN_8041fa18(param_1,auStack_90);
                FUN_8041f8b4(auStack_90,s_PortBitMap_80858c74,0xc07,0,local_80,0);
                FUN_8041f8b4(auStack_90,s_Queue_80858c80,1,0,&local_68,0);
                FUN_8041f8b4(auStack_90,s_Color_80858c88,4,s_green_80858c90,&local_58,0);
                FUN_8041f8b4(auStack_90,s_DropSTart_80858c98,1,0,&local_54,0);
                FUN_8041f8b4(auStack_90,s_DropSLope_80858ca4,1,0,&local_50,0);
                FUN_8041f8b4(auStack_90,s_AvgTime_80858cb0,1,0,&local_4c,0);
                iVar1 = FUN_8041f12c(param_2,auStack_90);
                if (iVar1 < 0) {
                  uVar4 = 0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    uVar4 = param_2[param_2[0x802] + 1];
                  }
                  FUN_8055777c(s__s__Error__Invalid_option_or_mal_80858cb8,*param_2,uVar4);
                  FUN_8041f3dc(auStack_90);
                  return 0xffffffff;
                }
                uVar4 = 0x100;
                if (local_58 != 0) {
                  iVar1 = FUN_805e5520(local_58,&DAT_80858cf0,1);
                  uVar4 = 0x400;
                  if (iVar1 != 0) {
                    iVar1 = FUN_805e5520(local_58,&DAT_80858cf4,1);
                    uVar4 = 0x200;
                    if (iVar1 != 0) {
                      iVar1 = FUN_805e5520(local_58,&DAT_80858cf8,1);
                      uVar4 = 0x100;
                      if (iVar1 != 0) {
                        FUN_8055777c(s__s_ERROR__Invalid_color_value_80858cfc,*param_2);
                        FUN_8041f3dc(auStack_90);
                        return 0xffffffff;
                      }
                    }
                  }
                }
                FUN_8041f3dc(auStack_90);
                uVar8 = 0;
                if ((local_80[0] == 0) && (local_80[1] == 0)) {
                  FUN_8055777c(s__s_ERROR__empty_port_bitmap_80858d1c,*param_2);
                  return 0xffffffff;
                }
                while( true ) {
                  uVar3 = uVar8;
                  if ((int)uVar8 < 0) {
                    uVar3 = uVar8 + 0x1f;
                  }
                  if (((local_80[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
                     (iVar2 = FUN_80460f0c(param_1,uVar8,local_68,uVar4,local_54,local_50,local_4c),
                     iVar2 < 0)) break;
                  uVar8 = uVar8 + 1;
                  if (0x3f < (int)uVar8) {
                    return 0;
                  }
                }
              }
              else {
                iVar2 = FUN_80558210(iVar1,s_discard_show_80858d3c);
                if (iVar2 == 0) {
                  local_48 = 0;
                  if (iVar6 != 0) {
                    return 0xfffffffe;
                  }
                  iVar2 = FUN_80460d80(param_1,&local_48);
                  if ((-1 < iVar2) || (iVar2 == -0x10)) {
                    pcVar10 = s_disabled_80858d84;
                    if ((local_48 & 1) != 0) {
                      pcVar10 = s_enabled_80858d7c;
                    }
                    pcVar7 = s_disabled_80858d98;
                    if ((local_48 & 2) != 0) {
                      pcVar7 = s_enabled_80858d90;
                    }
                    uVar8 = 0;
                    FUN_8055777c(s_Discard__WRED___discard__s__cap__80858d4c,pcVar10,pcVar7);
                    iVar1 = 0x6ec;
                    FUN_805e4eb0(local_80,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
                    FUN_8055777c(s_Discard__WRED__port_configuratio_80858da4);
                    FUN_8055777c(s_____gr___gr___gr___ye___ye___ye___80858dcc);
                    FUN_8055777c(s_port___q___strt___sl___time___st_80858e14);
                    do {
                      uVar3 = uVar8;
                      if ((int)uVar8 < 0) {
                        uVar3 = uVar8 + 0x1f;
                      }
                      if ((local_80[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
                        FUN_8055777c(s__________________________________80858e60);
                        local_68 = 0;
                        if (0 < (int)local_80[2]) {
                          do {
                            iVar2 = FUN_80460e2c(param_1,uVar8,local_68,0x100,&local_54,&local_50,
                                                 &local_4c);
                            if (iVar2 < 0) goto LAB_80422364;
                            FUN_8055777c(s__4s____d____4d____2d____5d_80858eac,
                                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1,local_68,
                                         local_54,local_50,local_4c);
                            iVar6 = FUN_80460e2c(param_1,uVar8,local_68,0x200,&local_54,&local_50,
                                                 &local_4c);
                            if (iVar6 < 0) {
                              FUN_8055777c(s_____________________80858ecc);
                            }
                            else {
                              FUN_8055777c(s____4d____2d____5d_80858ee4,local_54,local_50,local_4c);
                            }
                            iVar2 = FUN_80460e2c(param_1,uVar8,local_68,0x400,&local_54,&local_50,
                                                 &local_4c);
                            if (iVar2 < 0) goto LAB_80422364;
                            FUN_8055777c(s____4d____2d____5d_80858ef8,local_54,local_50,local_4c);
                            local_68 = local_68 + 1;
                          } while (local_68 < (int)local_80[2]);
                        }
                      }
                      uVar8 = uVar8 + 1;
                      iVar1 = iVar1 + 8;
                      if (0x3f < (int)uVar8) {
                        return 0;
                      }
                    } while( true );
                  }
                }
                else {
                  iVar2 = FUN_80558210(iVar1,s_bandwidth_80858f0c);
                  if (iVar2 != 0) {
                    iVar1 = FUN_80558210(iVar1,s_bandwidth_show_80858f64);
                    if (iVar1 != 0) {
                      return 0xfffffffe;
                    }
                    if (iVar6 != 0) {
                      return 0xfffffffe;
                    }
                    uVar8 = 0;
                    iVar1 = 0x6ec;
                    FUN_805e4eb0(local_80,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
                    FUN_8055777c(s_COSQ_bandwith_configuration__80858f74);
                    FUN_8055777c(s_port___q___KbpsMin___KbpsMax___F_80858f94);
                    do {
                      uVar3 = uVar8;
                      if ((int)uVar8 < 0) {
                        uVar3 = uVar8 + 0x1f;
                      }
                      if ((local_80[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
                        FUN_8055777c(s__________________________________80858fc0);
                        local_68 = 0;
                        if (0 < (int)local_80[2]) {
                          do {
                            iVar2 = FUN_804612d8(param_1,uVar8,local_68,&local_38,&local_34,local_30
                                                );
                            if (iVar2 < 0) goto LAB_80422364;
                            FUN_8055777c(s__4s____d____8d____8d____6d_80858ff0,
                                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1,local_68,
                                         local_38,local_34,local_30[0]);
                            local_68 = local_68 + 1;
                          } while (local_68 < (int)local_80[2]);
                        }
                      }
                      uVar8 = uVar8 + 1;
                      iVar1 = iVar1 + 8;
                      if (0x3f < (int)uVar8) {
                        return 0;
                      }
                    } while( true );
                  }
                  local_80[1] = 0;
                  local_80[0] = 0;
                  local_58 = 0;
                  FUN_8041fa18(param_1,auStack_90);
                  FUN_8041f8b4(auStack_90,s_PortBitMap_80858f18,0xc07,0,local_80,0);
                  FUN_8041f8b4(auStack_90,s_Queue_80858f24,1,0,&local_68,0);
                  FUN_8041f8b4(auStack_90,s_KbpsMIn_80858f2c,1,0,&local_44,0);
                  FUN_8041f8b4(auStack_90,s_KbpsMAx_80858f34,1,0,&local_40,0);
                  FUN_8041f8b4(auStack_90,s_Flags_80858f3c,1,0,&local_3c,0);
                  iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_64);
                  if (iVar1 == 0) {
                    return local_64;
                  }
                  uVar8 = 0;
                  if ((local_80[0] == 0) && (local_80[1] == 0)) {
                    FUN_8055777c(s__s_ERROR__empty_port_bitmap_80858f44,*param_2);
                    return 0xffffffff;
                  }
                  while( true ) {
                    uVar3 = uVar8;
                    if ((int)uVar8 < 0) {
                      uVar3 = uVar8 + 0x1f;
                    }
                    if (((local_80[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
                       (iVar2 = FUN_804613b0(param_1,uVar8,local_68,local_44,local_40,local_3c),
                       iVar2 < 0)) break;
                    uVar8 = uVar8 + 1;
                    if (0x3f < (int)uVar8) {
                      return 0;
                    }
                  }
                }
              }
              goto LAB_80422364;
            }
            FUN_8041fa18(param_1,auStack_90);
            FUN_8041f8b4(auStack_90,s_Enable_80858c54,3,0,&local_60,0);
            FUN_8041f8b4(auStack_90,s_CapAvg_80858c5c,3,0,&local_5c,0);
            iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_64);
            if (iVar1 == 0) {
              return local_64;
            }
            bVar9 = local_60 != 0;
            if (local_5c != 0) {
              bVar9 = bVar9 | 2;
            }
            iVar2 = FUN_80460fec(param_1,bVar9);
          }
        }
      }
    }
  }
  if (-1 < iVar2) {
    return 0;
  }
LAB_80422364:
  if (iVar2 + 0x12U < 0x13) {
    ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
  }
  else {
    ppuVar5 = &PTR_s_Unknown_error_8088833c;
  }
  FUN_8055777c(s__s__ERROR___s_80859010,*param_2,*ppuVar5);
  return 0xffffffff;
}


/* 0x804223e0 */

void FUN_804223e0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ad3e0);
  if (*piVar3 == 0) {
    iVar2 = (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11230) +
            *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11234)) * 8;
    iVar1 = FUN_80559af0(iVar2,s_save_ctrs_80859020);
    *piVar3 = iVar1;
    if (*piVar3 == 0) {
      return;
    }
    FUN_805e5050(*piVar3,0,iVar2);
  }
  iVar1 = FUN_805652d8(param_1,param_3,param_4,param_2);
  FUN_80557868(0x400000,s_cval_set___s_ar_idx__d_p__d_idx__8085902c,
               (&PTR_s_ACL_END_OVRD_808ad1f0)[param_3],param_4,param_2,iVar1,param_5,param_6);
  FUN_805e4eb0(iVar1 * 8 + *piVar3,&param_5,8);
  return;
}


/* 0x80422524 */

void FUN_80422524(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_res4 [3];

  uVar5 = 0;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  do {
    uVar1 = uVar5;
    if ((int)uVar5 < 0) {
      uVar1 = uVar5 + 0x1f;
    }
    if ((((local_res4[(int)uVar1 >> 5] >> (uVar5 & 0x1f) & 1) != 0) &&
        (piVar2 = (int *)FUN_80565c20(param_1,uVar5), piVar2 != (int *)0x0)) &&
       (iVar4 = 0, 0 < piVar2[1])) {
      do {
        iVar3 = *(int *)(iVar4 * 8 + *piVar2);
        if (iVar3 != -1) {
          FUN_804223e0(param_1,uVar5,iVar3,0xffffffff,local_res4[2],param_5);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < piVar2[1]);
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x40);
  return;
}


/* 0x80422634 */

void FUN_80422634(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ad3e0);
  if (*piVar2 == 0) {
    *param_5 = 0;
    param_5[1] = 0;
  }
  else {
    iVar1 = FUN_805652d8(param_1,param_3,param_4,param_2);
    FUN_805e4eb0(param_5,iVar1 * 8 + *piVar2,8);
    FUN_80557868(0x400000,s_cval_get___s_ar_idx__d_p__d_idx__8085905c,
                 (&PTR_s_ACL_END_OVRD_808ad1f0)[param_3],param_2,param_4,iVar1,*param_5,param_5[1]);
  }
  return;
}


/* 0x80422718 */

undefined4 FUN_80422718(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_res4 [3];
  undefined4 local_40;
  undefined4 local_3c;

  uVar5 = 0;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  do {
    uVar1 = uVar5;
    if ((int)uVar5 < 0) {
      uVar1 = uVar5 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
      piVar2 = (int *)FUN_80565c20(param_1,uVar5);
      iVar6 = 0;
      if (0 < piVar2[1]) {
        do {
          iVar4 = *(int *)(iVar6 * 8 + *piVar2);
          if (iVar4 != -1) {
            if ((*(uint *)(*(int *)(iVar4 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x18)) + 0x10) & 4) == 0) {
              FUN_805669e8(param_1,uVar5,iVar4,0,&local_40);
              FUN_804223e0(param_1,uVar5,iVar4,0,local_40,local_3c);
            }
            else {
              iVar3 = 0;
              if (0 < *(int *)(*(int *)(iVar4 * 4 +
                                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x18)) + 8)) {
                do {
                  FUN_805669e8(param_1,uVar5,iVar4,iVar3,&local_40);
                  FUN_804223e0(param_1,uVar5,iVar4,iVar3,local_40,local_3c);
                  iVar3 = iVar3 + 1;
                } while (iVar3 < *(int *)(*(int *)(iVar4 * 4 +
                                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                            param_1 * 4) + 0x1132c)
                                                          + 0x18)) + 8));
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < piVar2[1]);
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x40);
  return 0;
}


/* 0x80422944 */

void FUN_80422944(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined **ppuVar13;
  int *local_168;
  uint local_164;
  int local_160;
  int local_15c;
  int local_158;
  uint local_154;
  int local_150;
  int local_14c;
  undefined1 auStack_148 [80];
  undefined1 auStack_f8 [80];
  undefined1 auStack_a8 [10];
  undefined1 auStack_9e [14];
  undefined1 auStack_90 [32];
  undefined1 local_70;
  undefined1 auStack_6f [31];
  undefined1 auStack_50 [40];

  uVar2 = FUN_8055ddc8(param_1,s_diag_tabs_8085908c,8);
  uVar3 = FUN_8055ddc8(param_1,s_diag_comma_80859098,0x2c);
  piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = param_3 * 4;
  uVar6 = *(uint *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) + 0x10);
  if ((*(uint *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) + 0x10) & 4) == 0)
  {
    param_4 = 0;
  }
  else if (param_4 < 0) {
    iVar11 = 0;
    if (*(int *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) + 8) < 1) {
      return;
    }
    do {
      FUN_80422944(param_1,param_2,param_3,iVar11,param_5);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) + 8))
    ;
    return;
  }
  FUN_805669e8(param_1,param_2,param_3,param_4,&local_168);
  FUN_80422634(param_1,param_2,param_3,param_4,&local_160);
  piVar10 = &local_150;
  FUN_80566ad8(param_1,param_2,param_3,param_4,piVar10);
  local_154 = local_164 - local_15c;
  if (local_164 < local_154) {
    piVar5 = (int *)((int)local_168 + -1);
  }
  else {
    piVar5 = local_168;
  }
  local_158 = (int)piVar5 - local_160;
  if ((local_158 != 0) || (bVar1 = false, local_154 != 0)) {
    piVar10 = local_168;
    FUN_804223e0(param_1,param_2,param_3,param_4,local_168,local_164);
    bVar1 = true;
  }
  uVar4 = param_5 & 1;
  if (!bVar1) {
    uVar4 = param_5 & 2;
  }
  if (uVar4 == 0) {
    return;
  }
  if ((local_168 == (int *)0x0) && (local_164 == 0)) {
    uVar4 = param_5 & 4;
  }
  else {
    uVar4 = param_5 & 8;
  }
  if (uVar4 == 0) {
    return;
  }
  if (((param_5 & 0x40) != 0) && ((param_5 >> 6 & 1 & (uint)((uVar6 & 0x40) != 0)) == 0)) {
    return;
  }
  ppuVar13 = &PTR_s_ACL_END_OVRD_808ad1f0 + param_3;
  uVar6 = FUN_805e5490(*ppuVar13);
  if (uVar6 < 0xb) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 4)
        == 0) {
      FUN_805f2cf0(auStack_a8,s__s__s_808590b4,*ppuVar13,*piVar5 + param_2 * 8 + 0x6ec);
    }
    else {
      piVar10 = (int *)(*piVar5 + param_2 * 8 + 0x6ec);
      FUN_805f2cf0(auStack_a8,s__s__d___s_808590a8,*ppuVar13,param_4,piVar10);
    }
  }
  else {
    FUN_805e4eb0(auStack_a8,*ppuVar13,10);
    FUN_805f2cf0(auStack_9e,&DAT_808590a4,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  }
  if ((param_5 & 0x20) == 0) {
    if ((param_5 & 0x10) != 0) {
      FUN_805f2cf0(auStack_f8,s___15s___0x_08x_08x__0x_08x_08x_0_808590cc,auStack_a8,local_168,
                   local_164,local_158,local_154,local_150,local_14c);
      goto LAB_80422e28;
    }
    FUN_80410598(auStack_90,local_168,local_164,uVar3);
    local_70 = 0x2b;
    FUN_80410598(auStack_6f,local_158,local_154,uVar3);
    FUN_805f2cf0(auStack_f8,s___16s__22s_20s_808590f8,auStack_a8,auStack_90,&local_70);
    puVar12 = auStack_50;
    if ((local_150 == 0) && (local_14c == 0)) goto LAB_80422e28;
    FUN_80410598(puVar12,local_150,local_14c,uVar3);
    iVar8 = FUN_805e5490(auStack_f8);
    puVar7 = auStack_f8 + iVar8;
    pcVar9 = s__16s_s_80859108;
  }
  else {
    puVar12 = auStack_90;
    if ((param_5 & 0x10) != 0) {
      FUN_805f2cf0(auStack_f8,s_0x_08x_08x_808590bc,local_168,local_164,piVar10);
      goto LAB_80422e28;
    }
    FUN_80410598(puVar12,local_168,local_164,0);
    pcVar9 = &DAT_808590c8;
    puVar7 = auStack_f8;
  }
  FUN_805f2cf0(puVar7,pcVar9,puVar12);
LAB_80422e28:
  FUN_8040fd4c(auStack_148,auStack_f8,uVar2);
  FUN_8055777c(&DAT_80859110,auStack_148);
  return;
}


/* 0x80422e78 */

undefined4 FUN_80422e78(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_res8 [2];
  undefined1 auStack_48 [32];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  iVar8 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar6 = 0;
  do {
    uVar1 = uVar6;
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 0x1f;
    }
    if ((local_res8[(int)uVar1 >> 5] >> (uVar6 & 0x1f) & 1) != 0) {
      piVar2 = (int *)FUN_80565c20(param_1,uVar6);
      iVar7 = piVar2[1];
      if (param_2 == -1) {
        iVar5 = 0;
        if (0 < iVar7) {
          do {
            iVar4 = *(int *)(iVar5 * 8 + *piVar2);
            if (iVar4 != -1) {
              FUN_80422944(param_1,uVar6,iVar4,0xffffffff,param_5);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar7);
        }
      }
      else {
        FUN_80422944(param_1,uVar6,param_2,0xffffffff,param_5);
      }
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x40);
  local_res8[0] = local_res8[0] & ~*(uint *)(iVar8 + 0x112f0);
  local_res8[1] = local_res8[1] & ~*(uint *)(iVar8 + 0x112f4);
  if (*(int *)(iVar8 + 0x112e4) == 0) {
    FUN_8055777c(s_NOTE__counter_collection_is_not_r_80859114);
  }
  else if ((local_res8[0] != 0) || (local_res8[1] != 0)) {
    uVar3 = FUN_8055b810(local_res8[0],local_res8[1],auStack_48);
    FUN_8055777c(s_NOTE__counter_collection_is_not_a_80859140,uVar3);
  }
  return 0;
}


/* 0x8042305c */

undefined4 FUN_8042305c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [16];
  int local_20;
  uint local_1c;

  iVar10 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  bVar1 = false;
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    uVar11 = *(uint *)(iVar10 + 0x112f8);
    local_20 = *(int *)(iVar10 + 0x112e4);
    FUN_805e4eb0(&local_38,iVar10 + 0x112f0,8);
    local_1c = uVar11 & 1;
    FUN_8041fa18(param_1,auStack_30);
    FUN_8041f8b4(auStack_30,s_Interval_80859178,0x801,0,&local_20,0);
    FUN_8041f8b4(auStack_30,s_PortBitMap_80859184,0xc07,0,&local_38,0);
    FUN_8041f8b4(auStack_30,&DAT_80859190,0x803,local_1c,&local_1c,0);
    if (param_2[0x801] == param_2[0x802]) {
      FUN_8055777c(s_Current_settings__80859194);
      FUN_8041f4e8(auStack_30);
      FUN_8041f3dc(auStack_30);
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_8041f12c(param_2,auStack_30);
      if (iVar2 < 0) {
        uVar3 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar3 = param_2[param_2[0x802] + 1];
        }
        FUN_8055777c(s__s__Error__Unknown_option___s_808591a8,*param_2,uVar3);
        FUN_8041f3dc(auStack_30);
        uVar3 = 0xffffffff;
      }
      else {
        FUN_8041f3dc(auStack_30);
        if ((0 < (int)(param_2[0x801] - param_2[0x802])) &&
           (iVar2 = FUN_80558210(param_2[param_2[0x802] + 1],&DAT_808591c8), iVar2 == 0)) {
          local_20 = 0;
          param_2[0x802] = param_2[0x802] + 1;
        }
        if ((0 < (int)(param_2[0x801] - param_2[0x802])) &&
           (iVar2 = FUN_80558210(param_2[param_2[0x802] + 1],&DAT_808591cc), iVar2 == 0)) {
          bVar1 = true;
          param_2[0x802] = param_2[0x802] + 1;
        }
        if (bVar1) {
          iVar2 = FUN_8056aa7c(param_1);
          if (-1 < iVar2) {
            FUN_80422718(param_1,local_38,local_34);
            return 0;
          }
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          uVar3 = *param_2;
          puVar9 = *ppuVar8;
          pcVar6 = s__s__Error__Could_not_sync_counte_808591d4;
        }
        else {
          piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
          if ((*(uint *)(*piVar7 + 0x11344) & 0x40000) == 0) {
            uVar4 = *(uint *)(*piVar7 + 0x4d8);
            uVar5 = *(uint *)(*piVar7 + 0x4dc);
          }
          else {
            uVar4 = *(uint *)(*piVar7 + 0x5e8);
            uVar5 = *(uint *)(*piVar7 + 0x5ec);
          }
          local_38 = local_38 & uVar4;
          local_34 = local_34 & uVar5;
          if (local_1c == 0) {
            uVar11 = uVar11 & 0xfffffffe;
          }
          else {
            uVar11 = uVar11 | 1;
          }
          if (local_20 < 1) {
            iVar2 = FUN_8056abdc(param_1);
          }
          else {
            iVar2 = FUN_8056a5bc(param_1,uVar11,local_20,local_38,local_34);
          }
          if (-1 < iVar2) {
            return 0;
          }
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          uVar3 = *param_2;
          puVar9 = *ppuVar8;
          pcVar6 = s__s__Error__Could_not_set_counter_808591fc;
        }
        FUN_8055777c(pcVar6,uVar3,puVar9);
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}


/* 0x80423450 */

void FUN_80423450(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_2 & 3) == 0) {
    param_3 = param_3 + -1;
    if (param_3 != -1) {
      do {
        uVar2 = *(undefined4 *)((param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
        param_3 = param_3 + -1;
        uVar1 = FUN_8059bcf0(param_1,param_2);
        FUN_8055777c(s_0x_04x__s__0x_x_80859264,param_2,uVar1,uVar2);
        param_2 = param_2 + 4;
      } while (param_3 != -1);
    }
  }
  else {
    FUN_8055777c(s_dump_pcim_ERROR__offset_must_be_a_80859230);
  }
  return;
}


/* 0x80423530 */

undefined4 FUN_80423530(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int local_a0;
  undefined1 *local_9c;
  int local_98;
  undefined1 *local_94;
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [24];
  undefined1 *local_28 [2];

  bVar1 = false;
  if (param_3[2] != -1) {
    bVar1 = param_2[5] != param_3[2];
  }
  if (param_3[3] != -1) {
    bVar1 = param_2[4] != param_3[3];
  }
  if (bVar1) {
    return 0;
  }
  FUN_80564190(param_1,auStack_90,param_2);
  if (param_3[1] == 0) {
    uVar4 = *param_2;
    pcVar3 = s_0x_08x__s_80859278;
  }
  else {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_98 = *(int *)(*(int *)(param_2[2] * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) +
                       0x20);
    local_94 = *(undefined1 **)
                (*(int *)(param_2[2] * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x1c);
    FUN_80410564(auStack_40);
    if (param_3[1] == 1) {
      pcVar3 = s_0x_08x__s___0x_s_80859284;
      uVar4 = *param_2;
      local_28[0] = auStack_40;
LAB_80423850:
      FUN_8055777c(pcVar3,uVar4,auStack_90,local_28[0]);
      return 0;
    }
    iVar2 = param_2[2] * 4;
    if ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 0x20) ==
        0) {
      if ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 0x80)
          == 0) {
        uVar6 = *(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 1
        ;
        if (uVar6 == 0) {
          iVar2 = FUN_8059ef3c(*param_3,*param_2,local_28);
          bVar1 = local_28[0] == local_94;
        }
        else {
          iVar2 = FUN_8059f0ac(*param_3,*param_2,&local_a0);
          bVar1 = false;
          if (local_a0 == local_98) {
            bVar1 = local_9c == local_94;
          }
        }
        if (iVar2 < 0) {
          FUN_8055777c(s_0x_08x__s___ERROR_808592dc,*param_2,auStack_90);
          return 0;
        }
        if ((param_3[1] == 3) && (bVar1)) {
          return 0;
        }
        if ((param_3[1] == 4) &&
           ((*(uint *)(*(int *)(param_2[2] * 4 +
                               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x18)) + 0x10) & 2) == 0)) {
          return 0;
        }
        if (uVar6 != 0) {
          FUN_8055777c(s_0x_08x__s___0x_08x_08x_808592f0,*param_2,auStack_90,local_a0,local_9c);
          return 0;
        }
        uVar4 = *param_2;
        pcVar3 = s_0x_08x__s___0x_08x_80859308;
        goto LAB_80423850;
      }
      uVar4 = *param_2;
      pcVar3 = s_0x_08x__s___Requires_special_pro_808592b0;
    }
    else {
      uVar4 = *param_2;
      pcVar3 = s_0x_08x__s___Write_Only_80859298;
    }
  }
  FUN_8055777c(pcVar3,uVar4,auStack_90);
  return 0;
}


/* 0x80423884 */

undefined4 FUN_80423884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_805647d8(param_1,FUN_80423530,&local_18);
  return 0;
}


/* 0x804238bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804238bc(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c [22];

  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0);
  FUN_8055d8c4(s__04x___08x_DeviceID__04x_VendorI_8085931c,0,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,4);
  FUN_8055d8c4(s__04x___08x_Status__04x_Command___80859348,4,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,8);
  FUN_8055d8c4(s__04x___08x_ClassCode__06x_Revisi_80859370,8,uVar1,uVar1 >> 8,uVar1 & 0xff);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0xc);
  FUN_8055d8c4(s__04x___08x_BIST__02x_HeaderType__808593a0,0xc,uVar1,uVar1 >> 0x18,
               (uVar1 & 0xff0000) >> 0x10,(uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x10);
  FUN_8055d8c4(s__04x___08x_BaseAddress0__08x_808593f0,0x10,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x14);
  FUN_8055d8c4(s__04x___08x_BaseAddress1__08x_80859410,0x14,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x18);
  FUN_8055d8c4(s__04x___08x_BaseAddress2__08x_80859430,0x18,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x1c);
  FUN_8055d8c4(s__04x___08x_BaseAddress3__08x_80859450,0x1c,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x20);
  FUN_8055d8c4(s__04x___08x_BaseAddress4__08x_80859470,0x20,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x24);
  FUN_8055d8c4(s__04x___08x_BaseAddress5__08x_80859490,0x24,uVar2,uVar2);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x28);
  FUN_8055d8c4(s__04x___08x_CardbusCISPointer__08_808594b0,0x28,uVar2,uVar2);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x2c);
  FUN_8055d8c4(s__04x___08x_SubsystemID__02x_Subs_808594d4,0x2c,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x30);
  FUN_8055d8c4(s__04x___08x_ExpansionROMBaseAddre_8085950c,0x30,uVar2,uVar2);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x34);
  FUN_8055d8c4(s__04x___08x_Reserved__06x_Capabil_80859538,0x34,uVar1,uVar1 >> 8,uVar1 & 0xff);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x38);
  FUN_8055d8c4(s__04x___08x_Reserved__08x_80859570,0x38,uVar2,uVar2);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x3c);
  FUN_8055d8c4(s__04x___08x_Max_Lat__02x_Min_Gnt__8085958c,0x3c,uVar1,uVar1 >> 0x18,
               (uVar1 & 0xff0000) >> 0x10,(uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x40);
  FUN_8055d8c4(s__04x___08x_Reserved__02x_RetryTi_808595dc,0x40,uVar1,uVar1 >> 0x10,
               (uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  uVar1 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x44);
  FUN_8055d8c4(s__04x___08x_PLLConf__01x_80859628,0x44,uVar1,uVar1 & 0xff);
  uVar2 = (**(code **)(_DAT_8091d960 + 0x10))(param_1,0x48);
  FUN_8055d8c4(s__04x___08x___80859644,0x48,uVar2);
  iVar3 = FUN_80004f00(0x3388,0x22,0,&local_48,&local_44,&local_40);
  if (iVar3 != -1) {
    FUN_8055777c(s__________________________________80859654);
    FUN_8055777c(s_HB4_PCI_PCI_Bridge_Status_Regist_8085967c);
    FUN_8055777c(s__________________________________808596a4);
    FUN_80005db0(local_48,local_44,local_40,6,local_3c);
    FUN_8055777c(s_Primary_Status___xh___0x_x_808596cc,6,local_3c[0]);
    FUN_80005db0(local_48,local_44,local_40,0x1e,local_3c);
    FUN_8055777c(s_Secondary_Status___xh___0x_x_808596ec,0x1e,local_3c[0]);
    FUN_80005db0(local_48,local_44,local_40,0x3e,local_3c);
    FUN_8055777c(s_Bridge_Control___xh___0x_x_8085970c,0x3e,local_3c[0]);
    FUN_80005db0(local_48,local_44,local_40,0x6a,local_3c);
    FUN_8055777c(s_P_SERR_Status___xh___0x_x_8085972c,0x6a,local_3c[0]);
  }
  return;
}


/* 0x80423e04 */

int FUN_80423e04(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar3;
  uint uVar2;
  undefined1 uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  ushort uVar9;
  ushort uVar10;
  uint uVar8;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_50 [3];
  undefined2 local_44 [14];

  iVar13 = 0;
  uVar12 = 2;
  uVar15 = 0xffffffff;
  uVar14 = 0xffffffff;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  iVar11 = 0;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar11 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar11 + 1;
    iVar11 = *(int *)(iVar11 * 4 + param_3 + 4);
  }
  switch(param_2[1]) {
  case 0:
  case 1:
  case 2:
  case 3:
    do {
      if (iVar1 == 0) {
        iVar13 = FUN_80423884(param_1,uVar12,uVar15,uVar14);
        return iVar13;
      }
      iVar13 = FUN_80558210(iVar1,&DAT_80859774);
      if (iVar13 == 0) {
        uVar12 = 0;
      }
      else {
        iVar13 = FUN_80558210(iVar1,&DAT_8085977c);
        if (iVar13 == 0) {
          uVar12 = 1;
        }
        else {
          iVar13 = FUN_80558210(iVar1,&DAT_80859784);
          if (iVar13 == 0) {
            uVar12 = 3;
          }
          else {
            iVar13 = FUN_80558210(iVar1,s_counter_8085978c);
            if (iVar13 == 0) {
              uVar12 = 4;
            }
            else {
              iVar13 = FUN_80558210(iVar1,&DAT_80859794);
              if (iVar13 == 0) {
                iVar13 = 0;
                if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
                  iVar13 = *(int *)(param_3 + 0x2008);
                  *(int *)(param_3 + 0x2008) = iVar13 + 1;
                  iVar13 = *(int *)(iVar13 * 4 + param_3 + 4);
                }
                uVar15 = 0;
                if (iVar13 != 0) {
                  uVar15 = FUN_8041006c(iVar13);
                }
              }
              else {
                iVar13 = FUN_80558210(iVar1,s_block_8085979c);
                if (iVar13 != 0) {
                  FUN_8055777c(s_ERROR__unrecognized_argument_to_D_808597a4,iVar1);
                  return -1;
                }
                iVar13 = 0;
                if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
                  iVar13 = *(int *)(param_3 + 0x2008);
                  *(int *)(param_3 + 0x2008) = iVar13 + 1;
                  iVar13 = *(int *)(iVar13 * 4 + param_3 + 4);
                }
                uVar14 = 0;
                if (iVar13 != 0) {
                  uVar14 = FUN_8041006c(iVar13);
                }
              }
            }
          }
        }
      }
      if (iVar11 == 0) {
        iVar1 = 0;
        if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
          iVar13 = *(int *)(param_3 + 0x2008);
          *(int *)(param_3 + 0x2008) = iVar13 + 1;
          iVar1 = *(int *)(iVar13 * 4 + param_3 + 4);
        }
      }
      else {
        iVar1 = iVar11;
        iVar11 = 0;
      }
    } while( true );
  case 4:
    if (iVar1 == 0) {
      local_50[2] = 0;
      uVar12 = 0x68;
    }
    else {
      iVar13 = FUN_80412ebc(param_1,iVar1,local_50 + 2);
      if (iVar13 < 0) {
        pcVar5 = s_ERROR__unknown_CMIC_register_nam_8085974c;
LAB_80424128:
        FUN_8055777c(pcVar5,iVar1);
        return -1;
      }
      uVar12 = 1;
      if (iVar11 != 0) {
        uVar12 = FUN_8041006c(iVar11);
      }
    }
    FUN_80423450(param_1,local_50[2],uVar12);
    return 0;
  case 5:
    FUN_804238bc(param_1);
    return 0;
  case 6:
    if (iVar1 == 0) {
      FUN_805e4eb0(local_50,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
    }
    else {
      iVar11 = FUN_80410e04(param_1,iVar1,local_50);
      if (iVar11 != 0) {
        pcVar5 = s_Error__Invalid_port_identifier____808597d4;
        goto LAB_80424128;
      }
    }
    local_50[0] = local_50[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
    local_50[1] = local_50[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
    uVar8 = 0;
    iVar1 = 1;
    do {
      uVar2 = uVar8;
      if ((int)uVar8 < 0) {
        uVar2 = uVar8 + 0x1f;
      }
      if ((local_50[(int)uVar2 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
        uVar4 = FUN_805607bc(param_1,uVar8);
        FUN_8055777c(s_Port__d__Phy_ID__d__808597f8,iVar1,uVar4);
        uVar9 = 0;
        do {
          iVar13 = FUN_8055f408(param_1,uVar4,uVar9 & 0xff,local_44);
          if (iVar13 < 0) {
            if (iVar13 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar13;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_Error__Port__d__cmic_read_miim_f_80859810,iVar1,*ppuVar7);
            return -1;
          }
          puVar6 = &DAT_80859854;
          if ((uVar9 & 3) == 0) {
            puVar6 = &DAT_80859850;
          }
          uVar10 = uVar9 + 1;
          FUN_8055777c(s__s_0x_02x__0x_04x_8085983c,puVar6,uVar9,local_44[0]);
          uVar9 = uVar10;
        } while (uVar10 < 0x20);
        FUN_8055777c(&DAT_80859858);
      }
      uVar8 = uVar8 + 1;
      iVar1 = iVar1 + 1;
    } while ((int)uVar8 < 0x40);
    return iVar13;
  default:
    FUN_8055777c(s_Dumping_register_type__s_is_not_y_80859934,*param_2);
    return -1;
  case 8:
    if (iVar1 != 0) {
      local_50[2] = FUN_8041006c(iVar1);
      local_50[2] = local_50[2] & 0xfffffffc;
      if (iVar11 == 0) {
        iVar13 = 1;
      }
      else {
        iVar13 = FUN_8041006c(iVar11);
      }
      uVar8 = 0;
      if (0 < iVar13) {
        uVar2 = 0;
        do {
          if (uVar2 == 0) {
            FUN_8055777c(s__08x__80859890,local_50[2]);
          }
          uVar12 = FUN_80558170(0,local_50[2]);
          uVar8 = uVar8 + 1;
          uVar15 = 0x20;
          if ((uVar8 & 3) == 0) {
            uVar15 = 10;
          }
          FUN_8055777c(s__08x_c_80859898,uVar12,uVar15);
          local_50[2] = local_50[2] + 4;
          uVar2 = uVar8 & 3;
        } while ((int)uVar8 < iVar13);
      }
      if ((uVar8 & 3) == 0) {
        return 0;
      }
      FUN_8055777c(&DAT_808598a0);
      return 0;
    }
    pcVar5 = s_Dumping_memory_requires_address_a_8085985c;
    break;
  case 9:
    if (iVar1 != 0) {
      local_50[2] = FUN_8041006c(iVar1);
      local_50[2] = local_50[2] & 0xfffffffe;
      if (iVar11 == 0) {
        iVar13 = 1;
      }
      else {
        iVar13 = FUN_8041006c(iVar11);
      }
      uVar8 = 0;
      if (0 < iVar13) {
        uVar2 = 0;
        do {
          if (uVar2 == 0) {
            FUN_8055777c(s__08x__808598d8,local_50[2]);
          }
          uVar3 = FUN_8055817c(0,local_50[2]);
          uVar8 = uVar8 + 1;
          uVar12 = 0x20;
          if ((uVar8 & 7) == 0) {
            uVar12 = 10;
          }
          FUN_8055777c(s__04x_c_808598e0,uVar3,uVar12);
          local_50[2] = local_50[2] + 2;
          uVar2 = uVar8 & 7;
        } while ((int)uVar8 < iVar13);
      }
      if ((uVar8 & 7) == 0) {
        return 0;
      }
      FUN_8055777c(&DAT_808598e8);
      return 0;
    }
    pcVar5 = s_Dumping_memory_requires_address_a_808598a4;
    break;
  case 10:
    if (iVar1 != 0) {
      local_50[2] = FUN_8041006c(iVar1);
      if (iVar11 == 0) {
        iVar13 = 1;
      }
      else {
        iVar13 = FUN_8041006c(iVar11);
      }
      uVar8 = 0;
      if (0 < iVar13) {
        uVar2 = 0;
        do {
          if (uVar2 == 0) {
            FUN_8055777c(s__08x__80859920,local_50[2]);
          }
          uVar4 = FUN_80558188(0,local_50[2]);
          uVar8 = uVar8 + 1;
          uVar12 = 0x20;
          if ((uVar8 & 0xf) == 0) {
            uVar12 = 10;
          }
          FUN_8055777c(s__02x_c_80859928,uVar4,uVar12);
          local_50[2] = local_50[2] + 1;
          uVar2 = uVar8 & 0xf;
        } while ((int)uVar8 < iVar13);
      }
      if ((uVar8 & 0xf) == 0) {
        return 0;
      }
      FUN_8055777c(&DAT_80859930);
      return 0;
    }
    pcVar5 = s_Dumping_memory_requires_address_a_808598ec;
  }
  FUN_8055777c(pcVar5);
  return -1;
}


/* 0x804245a8 */

/* WARNING: Removing unreachable block (ram,0x8042463c) */

undefined4 FUN_804245a8(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  undefined **ppuVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_1d0 [16];
  undefined1 auStack_190 [256];
  undefined1 auStack_90 [68];
  int local_4c;
  undefined4 local_44;
  undefined **local_3c;

  local_44 = 0xffffffff;
  local_4c = param_4;
  if (param_3 < 0) {
    FUN_800ee044(s_Assertion_failed__copyno_>__0__f_80859968);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = (int)(*(ushort *)
                 (*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x24) + 3)
          >> 2;
  if (local_4c < local_4c + param_5) {
    local_3c = &PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + param_2;
    iVar7 = local_4c;
    do {
      iVar1 = FUN_80598374(param_1,param_2,param_3,iVar7,local_1d0);
      if (iVar1 < 0) {
        if (param_3 == -1) {
          iVar8 = -0x7f7a663c;
        }
        else {
          iVar8 = *piVar3 + param_3 * 8 + 0x980;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_Read_ERROR__table__s__s__d____s_808599a0,*local_3c,iVar8,iVar7,*ppuVar2);
        goto LAB_80424b2c;
      }
      if ((param_6 & 4) == 0) {
        iVar1 = FUN_80572110(param_1,param_2,0x10);
        if (((((((iVar1 < 1) || (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x10), iVar1 != 0))
               && ((iVar1 = FUN_80572110(param_1,param_2,0x14db), iVar1 < 1 ||
                   (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14db), iVar1 != 0)))) &&
              ((iVar1 = FUN_80572110(param_1,param_2,0x14cf), iVar1 < 1 ||
               (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14cf), iVar1 != 0)))) &&
             (((iVar1 = FUN_80572110(param_1,param_2,0x964), iVar1 < 1 ||
               (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x964), iVar1 != 0)) &&
              ((((iVar1 = FUN_80572110(param_1,param_2,0x11c), iVar1 < 1 ||
                 (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x11c), iVar1 != 0)) &&
                ((iVar1 = FUN_80572110(param_1,param_2,0x14d0), iVar1 < 1 ||
                 (((iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d0), iVar1 != 0 ||
                   (iVar1 = FUN_80572110(param_1,param_2,0x14d1), iVar1 < 1)) ||
                  (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d1), iVar1 != 0)))))) &&
               ((iVar1 = FUN_80572110(param_1,param_2,0x14d3), iVar1 < 1 ||
                (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d3), iVar1 != 0)))))))) &&
            ((iVar1 = FUN_80572110(param_1,param_2,0x14d4), iVar1 < 1 ||
             (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d4), iVar1 != 0)))) &&
           (((iVar1 = FUN_80572110(param_1,param_2,0x14d5), iVar1 < 1 ||
             (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d5), iVar1 != 0)) &&
            ((iVar1 = FUN_80572110(param_1,param_2,0x14d6), iVar1 < 1 ||
             (iVar1 = FUN_80572dbc(param_1,param_2,local_1d0,0x14d6), iVar1 != 0)))))) {
          if (param_2 == 0x6d || param_2 == 0x46) {
            FUN_80572574(param_1,param_2,local_1d0,0x5db,auStack_90);
            iVar1 = FUN_80572110(param_1,param_2,0x5db);
            if (iVar1 < 0) {
              iVar1 = iVar1 + 7;
            }
            iVar1 = FUN_80559250(auStack_90,0x80ae8620,iVar1 >> 3);
            if (iVar1 == 0) goto LAB_80424b0c;
          }
          if ((param_2 != 0x1cb) || ((*(uint *)(iVar7 * 4 + *piVar3 + 0x678) & 0xc400c1f) != 0))
          goto LAB_804249b8;
        }
      }
      else {
LAB_804249b8:
        if ((param_6 & 2) == 0) {
          if ((param_6 & 8) == 0) {
            if (param_3 == -1) {
              puVar5 = &DAT_808599ec;
            }
            else {
              puVar5 = (undefined *)(*piVar3 + param_3 * 8 + 0x980);
            }
            FUN_8055777c(s__s__s__d___808599e0,*local_3c,puVar5,iVar7);
            if ((param_6 & 1) == 0) {
              FUN_80595348(param_1,param_2,local_1d0);
            }
            else {
              iVar1 = 0;
              if (iVar8 != 0) {
                puVar6 = local_1d0;
                do {
                  uVar4 = *puVar6;
                  puVar6 = puVar6 + 1;
                  iVar1 = iVar1 + 1;
                  FUN_8055777c(s_0x_08x_808599f0,uVar4);
                } while (iVar1 < iVar8);
              }
            }
            FUN_8055777c(&DAT_808599f8);
          }
          else {
            if (param_3 == -1) {
              puVar5 = &DAT_808599dc;
            }
            else {
              puVar5 = (undefined *)(*piVar3 + param_3 * 8 + 0x980);
            }
            FUN_805f2cf0(auStack_190,s__s__s__d___808599d0,*local_3c,puVar5,iVar7);
            FUN_8059552c(param_1,param_2,local_1d0,auStack_190);
          }
        }
        else {
          iVar1 = 0;
          if (iVar8 != 0) {
            puVar6 = local_1d0;
            do {
              uVar4 = *puVar6;
              puVar6 = puVar6 + 1;
              iVar1 = iVar1 + 1;
              FUN_8055777c(s__08x_808599c8,uVar4);
            } while (iVar1 < iVar8);
          }
        }
      }
LAB_80424b0c:
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_4c + param_5);
  }
  local_44 = 0;
LAB_80424b2c:
  return local_44;
}


/* 0x80424b64 */

undefined4 FUN_80424b64(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = param_2 * 4;
  uVar1 = 0;
  if ((((*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) != 0) &&
       (uVar1 = 0, param_2 < 0x207)) &&
      (uVar1 = 0, (**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 2) != 0)) &&
     (uVar1 = 0, (**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 4) == 0)) {
    uVar8 = *(undefined4 *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc);
    iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48);
    iVar5 = *(int *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc);
    uVar4 = (uint)*(ushort *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14)
    ;
    if ((**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x10000) != 0)
    goto LAB_80424de4;
    while (uVar1 = 0,
          uVar4 <= *(ushort *)
                    (*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x16)) {
      while( true ) {
        if ((((*(uint *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x18) &
              1 << (uVar4 & 0x1f)) != 0) && (*(char *)(*piVar6 + uVar4 + 0x8bc) != '\0')) &&
           ((*(int *)(uVar4 * 0x10 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24)) != 0x100 &&
            (iVar2 = FUN_804245a8(param_1,param_2,uVar4,uVar8,(iVar3 - iVar5) + 1,param_3),
            iVar2 != 0)))) {
          uVar1 = 0xffffffff;
          goto LAB_80424e14;
        }
        uVar4 = uVar4 + 1;
        if ((**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x10000) == 0)
        break;
LAB_80424de4:
        uVar1 = 0;
        if (*(ushort *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14) <
            uVar4) goto LAB_80424e14;
      }
    }
  }
LAB_80424e14:
  return uVar1;
}


/* 0x80424e48 */

undefined4 FUN_80424e48(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = 4;
  uVar4 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = FUN_8059bba8(param_1,FUN_80424b64);
      if (iVar1 < 0) {
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
    iVar2 = FUN_80558210(iVar1,&DAT_808599fc,uVar3);
    if (iVar2 != 0) break;
    uVar3 = 8;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
  }
  FUN_8055777c(s_ERROR__unrecognized_argument_to_D_80859a04,iVar1);
  return 0xffffffff;
}


/* 0x80424f58 */

undefined4 FUN_80424f58(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  uint local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34;
  int local_30;
  undefined *local_2c;
  undefined4 local_28;
  uint local_24;
  int local_20 [2];

  iVar8 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  local_50 = 0;
  local_4c = 0xffffffff;
  local_2c = &DAT_80859a34;
  local_28 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  FUN_8041fa18(param_1,auStack_48);
  FUN_8041f8b4(auStack_48,&DAT_80859a38,4,0,&local_2c,0);
  FUN_8041f8b4(auStack_48,s_Append_80859a40,3,0,&local_28,0);
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) goto LAB_80425638;
  iVar1 = FUN_8041f12c(param_2,auStack_48);
  uVar2 = 0xfffffffe;
  if (-1 < iVar1) {
    local_38 = FUN_805576e8();
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            iVar1 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              iVar1 = param_2[0x802];
              param_2[0x802] = iVar1 + 1;
              iVar1 = param_2[iVar1 + 1];
            }
            uVar2 = 0xfffffffe;
            if (iVar1 == 0) goto LAB_80425634;
            iVar3 = FUN_80558210(iVar1,&DAT_80859a48);
            if (iVar3 != 0) break;
            local_50 = local_50 | 1;
          }
          iVar3 = FUN_80558210(iVar1,&DAT_80859a4c);
          if (iVar3 != 0) break;
          local_50 = local_50 | 2;
        }
        iVar3 = FUN_80558210(iVar1,&DAT_80859a50);
        if (iVar3 != 0) break;
        local_50 = local_50 | 4;
      }
      iVar3 = FUN_80558210(iVar1,&DAT_80859a54);
      if (iVar3 != 0) break;
      local_50 = local_50 | 8;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      iVar3 = FUN_80558210(iVar1,&DAT_80859a58);
      if ((iVar3 == 0) || (iVar3 = FUN_80558210(iVar1,&DAT_80859a60), iVar3 == 0)) {
        if (*(int *)(iVar8 + 0x10fa4) != 0) {
          FUN_8055a284(*(undefined4 *)(iVar8 + 0x10fa8),0xffffffff);
          if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 4) == 0) &&
             ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0)) {
            FUN_8055b7e4(*(undefined4 *)(iVar8 + 0x10fa4),FUN_80580944,0);
          }
          FUN_8055a324(*(undefined4 *)(iVar8 + 0x10fa8));
          local_4c = 0;
          goto LAB_80425638;
        }
        pcVar5 = s_No_software_ARL_shadow_table_80859a64;
LAB_80425628:
        FUN_8055777c(pcVar5);
        uVar2 = 0xffffffff;
      }
      else {
        iVar8 = FUN_80558210(iVar1,&DAT_80859a84);
        if (iVar8 == 0) {
          iVar1 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          uVar2 = 0xfffffffe;
          if (iVar1 != 0) {
            iVar8 = FUN_8040ff6c(iVar1);
            uVar2 = 0xfffffffe;
            if (iVar8 != 0) {
              uVar2 = FUN_804100d4(iVar1);
              FUN_805a8858(param_1,&DAT_80859a88,uVar2);
              local_4c = 0;
              goto LAB_80425638;
            }
          }
        }
        else {
          iVar8 = FUN_80558210(iVar1,&DAT_80859a8c);
          if (iVar8 == 0) {
            iVar1 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              iVar1 = param_2[0x802];
              param_2[0x802] = iVar1 + 1;
              iVar1 = param_2[iVar1 + 1];
            }
            uVar2 = 0xfffffffe;
            if (iVar1 != 0) {
              iVar8 = FUN_8040ff6c(iVar1);
              uVar2 = 0xfffffffe;
              if (iVar8 != 0) {
                puVar7 = (undefined *)0x0;
                if ((int)param_2[0x802] < (int)param_2[0x801]) {
                  iVar8 = param_2[0x802];
                  param_2[0x802] = iVar8 + 1;
                  puVar7 = (undefined *)param_2[iVar8 + 1];
                }
                if (puVar7 == (undefined *)0x0) {
                  puVar7 = &DAT_80859a90;
                }
                uVar2 = FUN_8041006c(iVar1);
                uVar4 = FUN_8041006c(puVar7);
                FUN_8041472c(param_1,uVar2,uVar4);
                local_4c = 0;
                goto LAB_80425638;
              }
            }
          }
          else {
            iVar8 = FUN_80412f98(param_1,&local_24,iVar1,local_20);
            if (iVar8 < 0) {
              iVar8 = FUN_80558210(iVar1,s_socmem_80859ac0);
              if (iVar8 == 0) {
                uVar2 = FUN_80424e48(param_1,param_2);
              }
              else {
                iVar1 = FUN_8044e848(iVar1);
                if (iVar1 == 0) {
                  pcVar5 = s_Unknown_option_or_memory_to_dump_80859ac8;
                  goto LAB_80425628;
                }
                uVar2 = FUN_80423e04(param_1,iVar1,param_2);
              }
            }
            else {
              iVar1 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                iVar1 = param_2[0x802];
                param_2[0x802] = iVar1 + 1;
                iVar1 = param_2[iVar1 + 1];
              }
              iVar8 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                iVar8 = param_2[0x802];
                param_2[0x802] = iVar8 + 1;
                iVar8 = param_2[iVar8 + 1];
              }
              piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
              iVar3 = local_24 * 4;
              if (((*(int *)(iVar3 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) == 0) ||
                  (0x206 < local_24)) ||
                 ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 2) == 0)) {
                FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_80859a94,
                             (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_24],
                             (&PTR_s_BCM5600_C0_80889700)
                             [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
                goto LAB_80425638;
              }
              if (local_20[0] == -1) {
                local_20[0] = *(int *)(iVar3 + *piVar6 + 0x9f8);
              }
              if (iVar1 == 0) {
                iVar1 = *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) +
                                0xc);
                if (((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 8) == 0)
                   || ((local_50 & 4) != 0)) {
                  iVar8 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_24 * 0x40 + 0xa48)
                          - iVar1) + 1;
                }
                else {
                  iVar8 = FUN_8059b6a8(param_1,local_24,local_20[0]);
                }
              }
              else {
                iVar1 = FUN_804132e4(param_1,local_24,iVar1);
                if (iVar8 == 0) {
                  iVar8 = 1;
                }
                else {
                  iVar8 = FUN_8041006c(iVar8);
                }
              }
              uVar2 = FUN_804245a8(param_1,local_24,local_20[0],iVar1,iVar8,local_50);
            }
          }
        }
      }
    }
  }
LAB_80425634:
  local_4c = uVar2;
LAB_80425638:
  if ((local_34 != 0) && (local_38 != 0)) {
    FUN_805576d0(1);
  }
  if (local_30 != 0) {
    FUN_8040d680();
  }
  FUN_8041f3dc(auStack_48);
  return local_4c;
}


/* 0x804256a0 */

undefined4 FUN_804256a0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  FUN_805e5050(auStack_28,0,0xc);
  iVar2 = 0;
  do {
    iVar1 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    if (iVar1 == 0) break;
    local_18[0] = FUN_805e4b90(iVar1,0,0);
    FUN_805e4eb0(auStack_28 + iVar2 * 4,local_18,4);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  FUN_8057f7d4(param_1,&DAT_80859b50,auStack_28);
  return 0;
}


/* 0x80425770 */

undefined4 FUN_80425770(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  iVar7 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar7 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar7 + 1;
    iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
  }
  if (iVar7 == 0) {
    return 0xfffffffe;
  }
  iVar1 = FUN_80558210(iVar7,s_action_80859d60);
  if (iVar1 == 0) {
    uVar2 = FUN_80425f7c(param_1,param_2);
    return uVar2;
  }
  iVar1 = FUN_80558210(iVar7,s_control_80859d68);
  if (iVar1 == 0) {
    uVar2 = FUN_8042723c(param_1,param_2);
    return uVar2;
  }
  iVar1 = FUN_80558210(iVar7,s_counter_80859d70);
  if (iVar1 == 0) {
    uVar2 = FUN_80427560(param_1,param_2);
    return uVar2;
  }
  iVar1 = FUN_80558210(iVar7,s_detach_80859d78);
  if (iVar1 == 0) {
    iVar7 = FUN_80464668(param_1);
    if (iVar7 == 0) {
      pcVar3 = s__s_unit__d__okay_80859da8;
      pcVar4 = s_bcm_field_detach_80859dbc;
LAB_80425a9c:
      FUN_8055777c(pcVar3,pcVar4,param_1);
      return 0;
    }
    if (iVar7 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_80859d80;
    pcVar4 = s_bcm_field_detach_80859d94;
  }
  else {
    iVar1 = FUN_80558210(iVar7,s_entry_80859dd0);
    if (iVar1 == 0) {
      uVar2 = FUN_80427d84(param_1,param_2);
      return uVar2;
    }
    iVar1 = FUN_80558210(iVar7,s_group_80859dd8);
    if (iVar1 == 0) {
      uVar2 = FUN_80428b80(param_1,param_2,0x80952c30);
      return uVar2;
    }
    iVar1 = FUN_80558210(iVar7,&DAT_80859de0);
    if (iVar1 == 0) {
      uVar2 = FUN_8042a618(param_1,param_2);
      return uVar2;
    }
    iVar1 = FUN_80558210(iVar7,&DAT_80859de8);
    if (iVar1 == 0) {
      iVar7 = FUN_804660d4(param_1);
      if (iVar7 == 0) {
        FUN_8055777c(s__s_unit__d__okay_80859e14,s_bcm_field_init_80859e28,param_1);
        FUN_805e5050(0x80952c30,0,0x2c);
        return 0;
      }
      if (iVar7 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_80859df0;
      pcVar4 = s_bcm_field_init_80859e04;
    }
    else {
      iVar1 = FUN_80558210(iVar7,s_install_80859e38);
      if (iVar1 == 0) {
        uVar2 = FUN_8042854c(param_1,param_2);
        return uVar2;
      }
      iVar1 = FUN_80558210(iVar7,s_range_80859e40);
      if (iVar1 == 0) {
        uVar2 = FUN_8042971c(param_1,param_2);
        return uVar2;
      }
      iVar1 = FUN_80558210(iVar7,s_resync_80859e48);
      if (iVar1 == 0) {
        iVar7 = FUN_8046a298(param_1);
        if (iVar7 == 0) {
          pcVar3 = s__s_unit__d__okay_80859e78;
          pcVar4 = s_bcm_field_resync_80859e8c;
          goto LAB_80425a9c;
        }
        if (iVar7 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        puVar6 = *ppuVar5;
        pcVar3 = s__s___failed___s_80859e50;
        pcVar4 = s_bcm_field_resync_80859e64;
      }
      else {
        iVar1 = FUN_80558210(iVar7,s_meter_80859ea0);
        if (iVar1 == 0) {
          uVar2 = FUN_8042b72c(param_1,param_2);
          return uVar2;
        }
        iVar1 = FUN_80558210(iVar7,s_status_80859ea8);
        if (iVar1 != 0) {
          iVar1 = FUN_80558210(iVar7,&DAT_80859f50);
          if (iVar1 == 0) {
            uVar2 = FUN_8042cc64(param_1,param_2);
            return uVar2;
          }
          iVar1 = FUN_80558210(iVar7,&DAT_80859f58);
          if (iVar1 == 0) {
            uVar2 = FUN_8042c2c0(param_1,param_2,0x80952c30);
            return uVar2;
          }
          iVar1 = FUN_80558210(iVar7,&DAT_80859f60);
          if (iVar1 != 0) {
            iVar7 = FUN_80558210(iVar7,&DAT_80859f84);
            if (iVar7 == 0) {
              uVar2 = FUN_804306d4(param_1,param_2,0x80952c60);
              return uVar2;
            }
            return 0xfffffffe;
          }
          iVar7 = 0;
          if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
            iVar7 = *(int *)(param_2 + 0x2008);
            *(int *)(param_2 + 0x2008) = iVar7 + 1;
            iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
          }
          if (iVar7 == 0) {
            FUN_8046a344(param_1,&DAT_80859f80);
            return 0;
          }
          iVar1 = FUN_80558210(iVar7,s_entry_80859f68);
          if (iVar1 == 0) {
            iVar7 = 0;
            if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
              iVar7 = *(int *)(param_2 + 0x2008);
              *(int *)(param_2 + 0x2008) = iVar7 + 1;
              iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
            }
            if (iVar7 == 0) {
              return 0xfffffffe;
            }
            uVar2 = FUN_8041006c(iVar7);
            FUN_80464b84(param_1,uVar2);
            return 0;
          }
          iVar1 = FUN_80558210(iVar7,s_group_80859f70);
          if (iVar1 != 0) {
            iVar7 = FUN_80558210(iVar7,&DAT_80859f78);
            if (iVar7 == 0) {
              FUN_8042c730(0x80952c30);
              return 0;
            }
            return 0xfffffffd;
          }
          iVar7 = 0;
          if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
            iVar7 = *(int *)(param_2 + 0x2008);
            *(int *)(param_2 + 0x2008) = iVar7 + 1;
            iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
          }
          if (iVar7 == 0) {
            return 0xfffffffe;
          }
          uVar2 = FUN_8041006c(iVar7);
          FUN_80465514(param_1,uVar2);
          return 0;
        }
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP_status_80859eb0);
        }
        iVar7 = FUN_8046a3f0(param_1,&local_20);
        if (iVar7 == 0) {
          FUN_8055777c(s__s_unit__d__okay_80859ee8,s_bcm_field_status_get_80859efc,param_1);
          FUN_8055777c(s_field_status__group_total__d__gr_80859f14,local_20,local_1c,local_18);
          return 0;
        }
        if (iVar7 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        puVar6 = *ppuVar5;
        pcVar3 = s__s___failed___s_80859ebc;
        pcVar4 = s_bcm_field_status_get_80859ed0;
      }
    }
  }
  FUN_8055777c(pcVar3,pcVar4,puVar6);
  return 0xffffffff;
}


/* 0x80425dc0 */

undefined * FUN_80425dc0(uint param_1)

{
  undefined *puVar1;
  undefined *local_18 [4];
  undefined *local_8;

  local_18[0] = PTR_s_First_806b2d10;
  local_18[1] = PTR_s_IngressEarly_806b2d14;
  local_18[2] = PTR_s_IngressLate_806b2d18;
  local_18[3] = PTR_s_Default_806b2d1c;
  local_8 = PTR_DAT_806b2d20;
  if (param_1 < 5) {
    puVar1 = local_18[param_1];
  }
  else {
    puVar1 = &DAT_80859fc0;
  }
  return puVar1;
}


/* 0x80425e28 */

undefined * FUN_80425e28(uint param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined4 local_28 [10];

  ppuVar1 = &PTR_DAT_806b2d24;
  puVar2 = local_28;
  do {
    puVar7 = puVar2;
    ppuVar6 = ppuVar1;
    puVar3 = ppuVar6[1];
    puVar4 = ppuVar6[2];
    puVar5 = ppuVar6[3];
    *puVar7 = *ppuVar6;
    puVar7[1] = puVar3;
    puVar7[2] = puVar4;
    puVar7[3] = puVar5;
    ppuVar1 = ppuVar6 + 4;
    puVar2 = puVar7 + 4;
  } while (ppuVar6 + 4 != &PTR_DAT_806b2d44);
  puVar3 = ppuVar6[5];
  puVar7[4] = PTR_DAT_806b2d44;
  puVar7[5] = puVar3;
  if (param_1 < 10) {
    puVar3 = (undefined *)local_28[param_1];
  }
  else {
    puVar3 = &DAT_8085a01c;
  }
  return puVar3;
}


/* 0x80425eac */

undefined * FUN_80425eac(uint param_1)

{
  undefined *puVar1;
  undefined *local_18 [4];
  undefined *local_8;

  local_18[0] = PTR_DAT_806b2d4c;
  local_18[1] = PTR_s_EthII_806b2d50;
  local_18[2] = PTR_DAT_806b2d54;
  local_18[3] = PTR_DAT_806b2d58;
  local_8 = PTR_s_802dot3_806b2d5c;
  if (param_1 < 5) {
    puVar1 = local_18[param_1];
  }
  else {
    puVar1 = &DAT_8085a040;
  }
  return puVar1;
}


/* 0x80425f14 */

undefined * FUN_80425f14(uint param_1)

{
  undefined *puVar1;
  undefined *local_18 [4];
  undefined *local_8;

  local_18[0] = PTR_s_Stage_806b2d60;
  local_18[1] = PTR_s_ColorIndependent_806b2d64;
  local_18[2] = PTR_s_Higig0_806b2d68;
  local_18[3] = PTR_s_Higig1_806b2d6c;
  local_8 = PTR_s_Higig2_806b2d70;
  if (param_1 < 5) {
    puVar1 = local_18[param_1];
  }
  else {
    puVar1 = &DAT_8085a078;
  }
  return puVar1;
}


/* 0x80425f7c */

undefined4 FUN_80425f7c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_ports_8085a07c);
    if (iVar2 == 0) {
      uVar1 = FUN_80426084(param_1,param_2);
    }
    else {
      iVar2 = FUN_80558210(iVar3,&DAT_8085a084);
      if (iVar2 == 0) {
        uVar1 = FUN_8042613c(param_1,param_2);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085a088);
        if (iVar2 == 0) {
          uVar1 = FUN_80426cb0(param_1,param_2);
        }
        else {
          iVar3 = FUN_80558210(iVar3,s_remove_8085a08c);
          uVar1 = 0xfffffffe;
          if (iVar3 == 0) {
            uVar1 = FUN_80427054(param_1,param_2);
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80426084 */

undefined4 FUN_80426084(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,&DAT_8085a094);
    if (iVar2 == 0) {
      uVar1 = FUN_804266b0(param_1,param_2);
    }
    else {
      iVar3 = FUN_80558210(iVar3,&DAT_8085a098);
      uVar1 = 0xfffffffe;
      if (iVar3 == 0) {
        uVar1 = FUN_80426e70(param_1,param_2);
      }
    }
  }
  return uVar1;
}


/* 0x8042613c */

undefined4 FUN_8042613c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_50 [48];
  undefined4 local_20;
  undefined4 local_1c;

  iVar6 = 0;
  local_1c = 0;
  local_20 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar6 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar6 + 1;
    iVar6 = *(int *)(iVar6 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar6 != 0) {
    uVar2 = FUN_8041006c(iVar6);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar6 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar6 + 1;
      iVar6 = *(int *)(iVar6 * 4 + param_2 + 4);
    }
    else {
      iVar6 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar6 != 0) {
      iVar3 = FUN_8040ff6c(iVar6);
      if (iVar3 == 0) {
        uVar4 = FUN_80413dd8(iVar6);
        if (uVar4 == 0x46) {
          FUN_8042a718(param_1);
          FUN_8055777c(s_Unknown_action___s_8085a09c,iVar6);
          return 0xffffffff;
        }
      }
      else {
        uVar4 = FUN_8041006c(iVar6);
      }
      if (uVar4 < 0x46) {
                    /* WARNING: Could not recover jumptable at 0x80426250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (*(code *)(&PTR_LAB_806b2d78)[uVar4])();
        return uVar1;
      }
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        uVar1 = FUN_80413e9c(auStack_50,uVar4,1);
        (*(code *)PTR_FUN_808714d8)
                  (s_FP_action_add_eid__d__action__s__8085a0b0,uVar2,uVar1,local_1c,local_20);
      }
      iVar6 = FUN_80463ab0(param_1,uVar2,uVar4,local_1c,local_20);
      if (iVar6 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085a110,s_bcm_field_action_add_8085a124,param_1);
        uVar1 = 0;
      }
      else {
        if (iVar6 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar6;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085a0e4,s_bcm_field_action_add_8085a0f8,*ppuVar5);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x804266b0 */

undefined4 FUN_804266b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [24];

  iVar8 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar8 = param_2[0x802];
    param_2[0x802] = iVar8 + 1;
    iVar8 = param_2[iVar8 + 1];
  }
  uVar1 = 0xfffffffe;
  if (iVar8 != 0) {
    uVar2 = FUN_8041006c(iVar8);
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar8 = param_2[0x802];
      param_2[0x802] = iVar8 + 1;
      iVar8 = param_2[iVar8 + 1];
    }
    else {
      iVar8 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar8 != 0) {
      iVar3 = FUN_8040ff6c(iVar8);
      if (iVar3 == 0) {
        iVar3 = FUN_80413dd8(iVar8);
        if (iVar3 == 0x46) {
          FUN_8055777c(s_Unknown_action___s_8085a13c,iVar8);
          return 0xffffffff;
        }
      }
      else {
        iVar3 = FUN_8041006c(iVar8);
      }
      if (iVar3 - 0x19U < 2) {
        puVar9 = (undefined *)0x0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar8 = param_2[0x802];
          param_2[0x802] = iVar8 + 1;
          puVar9 = (undefined *)param_2[iVar8 + 1];
        }
        if (puVar9 == (undefined *)0x0) {
          uVar1 = 0xfffffffe;
        }
        else {
          iVar8 = FUN_80410e04(param_1,puVar9,&local_68);
          if (iVar8 < 0) {
            pcVar6 = (char *)*param_2;
            pcVar5 = s__s__Error__unrecognized_port_bit_8085a16c;
          }
          else {
            if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
              uVar1 = FUN_80413e9c(auStack_60,iVar3,1);
              uVar4 = FUN_8041222c(param_1,auStack_30,0x13,local_68,local_64);
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_action_ports_add_eid__d__acti_8085a198,uVar2,uVar1,uVar4);
            }
            iVar8 = FUN_80463c50(param_1,uVar2,iVar3,local_68,local_64);
            if (iVar8 == 0) {
              FUN_8055777c(s__s_unit__d__okay_8085a1f8,s_bcm_field_action_ports_add_8085a20c,param_1
                          );
              return 0;
            }
            if (iVar8 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar8;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            puVar9 = *ppuVar7;
            pcVar5 = s__s___failed___s_8085a1c8;
            pcVar6 = s_bcm_field_action_ports_add_8085a1dc;
          }
          FUN_8055777c(pcVar5,pcVar6,puVar9);
          uVar1 = 0xffffffff;
        }
      }
      else {
        FUN_8055777c(s_Error__Unrecognized_action_8085a150);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x80426948 */

uint FUN_80426948(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qual_str____NU_8085a228);
  }
  iVar1 = FUN_8040ff6c(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_80558210(param_1,s_preserve_8085a264);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_80558210(param_1,s_green_8085a270);
      uVar2 = 1;
      if (iVar1 != 0) {
        iVar1 = FUN_80558210(param_1,s_yellow_8085a278);
        uVar2 = 2;
        if (iVar1 != 0) {
          iVar1 = FUN_80558210(param_1,&DAT_8085a280);
          uVar2 = -(uint)(iVar1 != 0) | 3;
        }
      }
    }
  }
  else {
    uVar2 = FUN_8041006c(param_1);
  }
  return uVar2;
}


/* 0x80426a04 */

uint FUN_80426a04(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qual_str____NU_8085a284);
  }
  iVar1 = FUN_8040ff6c(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_80558210(param_1,s_default_8085a2c0);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_80558210(param_1,&DAT_8085a2c8);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_80558210(param_1,s_lower_8085a2d0);
        uVar2 = 1;
        if (iVar1 != 0) {
          iVar1 = FUN_80558210(param_1,s_upper_8085a2d8);
          uVar2 = 2;
          if (iVar1 != 0) {
            iVar1 = FUN_80558210(param_1,s_red_notred_8085a2e0);
            uVar2 = 3;
            if (iVar1 != 0) {
              iVar1 = FUN_80558210(param_1,s_green_notgreen_8085a2ec);
              uVar2 = 4;
              if (iVar1 != 0) {
                iVar1 = FUN_80558210(param_1,s_green_red_8085a2fc);
                uVar2 = 5;
                if (iVar1 != 0) {
                  iVar1 = FUN_80558210(param_1,s_green_yellow_8085a308);
                  uVar2 = 6;
                  if (iVar1 != 0) {
                    iVar1 = FUN_80558210(param_1,s_red_yellow_8085a318);
                    uVar2 = -(uint)(iVar1 != 0) | 7;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar2 = FUN_8041006c(param_1);
  }
  return uVar2;
}


/* 0x80426b38 */

uint FUN_80426b38(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qual_str____NU_8085a324);
  }
  iVar1 = FUN_8040ff6c(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_80558210(param_1,s_default_8085a360);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_80558210(param_1,&DAT_8085a368);
      uVar2 = 1;
      if (iVar1 != 0) {
        iVar1 = FUN_80558210(param_1,s_trTCM_blind_8085a370);
        uVar2 = 2;
        if (iVar1 != 0) {
          iVar1 = FUN_80558210(param_1,s_trTCM_aware_8085a37c);
          uVar2 = 3;
          if (iVar1 != 0) {
            iVar1 = FUN_80558210(param_1,s_srTCM_blind_8085a388);
            uVar2 = 6;
            if (iVar1 != 0) {
              iVar1 = FUN_80558210(param_1,s_srTCM_aware_8085a394);
              uVar2 = -(uint)(iVar1 != 0) | 7;
            }
          }
        }
      }
    }
  }
  else {
    uVar2 = FUN_8041006c(param_1);
  }
  return uVar2;
}


/* 0x80426c24 */

uint FUN_80426c24(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qual_str____NU_8085a3a0);
  }
  iVar1 = FUN_8040ff6c(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_80558210(param_1,&DAT_8085a3dc);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_80558210(param_1,s_committed_8085a3e4);
      uVar2 = -(uint)(iVar1 != 0) | 2;
    }
  }
  else {
    uVar2 = FUN_8041006c(param_1);
  }
  return uVar2;
}


/* 0x80426cb0 */

undefined4 FUN_80426cb0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined1 auStack_50 [48];
  undefined4 local_20;
  undefined4 local_1c;

  iVar5 = 0;
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar5 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar5 + 1;
    iVar5 = *(int *)(iVar5 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar5 != 0) {
    uVar2 = FUN_8041006c(iVar5);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar5 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar5 + 1;
      iVar5 = *(int *)(iVar5 * 4 + param_2 + 4);
    }
    else {
      iVar5 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar5 != 0) {
      iVar3 = FUN_8040ff6c(iVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_80413dd8(iVar5);
        if (iVar3 == 0x46) {
          FUN_8055777c(s_Unknown_action___s_8085a3f0,iVar5);
          return 0xffffffff;
        }
      }
      else {
        iVar3 = FUN_8041006c(iVar5);
      }
      iVar5 = FUN_80463b80(param_1,uVar2,iVar3,&local_20,&local_1c);
      if (iVar5 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085a430,s_bcm_field_action_get_8085a444,param_1);
        uVar1 = FUN_80413e9c(auStack_50,iVar3,1);
        FUN_8055777c(s_FP_action_get__action__s__p0__d__8085a45c,uVar1,local_20,local_1c);
        uVar1 = 0;
      }
      else {
        if (iVar5 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar5;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085a404,s_bcm_field_action_get_8085a418,*ppuVar4);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x80426e70 */

undefined4 FUN_80426e70(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [24];

  iVar5 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar5 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar5 + 1;
    iVar5 = *(int *)(iVar5 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar5 != 0) {
    uVar2 = FUN_8041006c(iVar5);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar5 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar5 + 1;
      iVar5 = *(int *)(iVar5 * 4 + param_2 + 4);
    }
    else {
      iVar5 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar5 != 0) {
      iVar3 = FUN_8040ff6c(iVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_80413dd8(iVar5);
        if (iVar3 == 0x46) {
          FUN_8055777c(s_Unknown_action___s_8085a484,iVar5);
          return 0xffffffff;
        }
      }
      else {
        iVar3 = FUN_8041006c(iVar5);
      }
      if (iVar3 - 0x19U < 2) {
        iVar5 = FUN_80463d28(param_1,uVar2,iVar3,&local_68);
        if (iVar5 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085a4e4,s_bcm_field_action_ports_get_8085a4f8,param_1);
          uVar1 = FUN_80413e9c(auStack_60,iVar3,1);
          uVar2 = FUN_8055b810(local_68,local_64,auStack_30);
          FUN_8055777c(s_FP_action_ports_get__action__s__p_8085a514,uVar1,uVar2);
          uVar1 = 0;
        }
        else {
          if (iVar5 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar5;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085a4b4,s_bcm_field_action_ports_get_8085a4c8,*ppuVar4);
          uVar1 = 0xffffffff;
        }
      }
      else {
        FUN_8055777c(s_Error__Unrecognized_action_8085a498);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x80427054 */

undefined4 FUN_80427054(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;

  iVar7 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar7 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar7 + 1;
    iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
  }
  if (iVar7 == 0) {
    return 0xfffffffe;
  }
  uVar1 = FUN_8041006c(iVar7);
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar7 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar7 + 1;
    iVar7 = *(int *)(iVar7 * 4 + param_2 + 4);
  }
  else {
    iVar7 = 0;
  }
  if (iVar7 == 0) {
    iVar7 = FUN_80463eb8(param_1,uVar1);
    if (iVar7 == 0) {
      pcVar3 = s__s_unit__d__okay_8085a570;
      pcVar4 = s_bcm_field_action_remove_all_8085a584;
LAB_80427210:
      FUN_8055777c(pcVar3,pcVar4,param_1);
      return 0;
    }
    if (iVar7 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085a540;
    pcVar4 = s_bcm_field_action_remove_all_8085a554;
  }
  else {
    iVar2 = FUN_8040ff6c(iVar7);
    if (iVar2 == 0) {
      iVar2 = FUN_80413dd8(iVar7);
      if (iVar2 == 0x46) {
        FUN_8055777c(s_Unknown_action___s_8085a5a0,iVar7);
        return 0xffffffff;
      }
    }
    else {
      iVar2 = FUN_8041006c(iVar7);
    }
    iVar7 = FUN_80463df0(param_1,uVar1,iVar2);
    if (iVar7 == 0) {
      pcVar3 = s__s_unit__d__okay_8085a5e0;
      pcVar4 = s_bcm_field_action_remove_8085a5f4;
      goto LAB_80427210;
    }
    if (iVar7 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085a5b4;
    pcVar4 = s_bcm_field_action_remove_8085a5c8;
  }
  FUN_8055777c(pcVar3,pcVar4,puVar6);
  return 0xffffffff;
}


/* 0x8042723c */

undefined4 FUN_8042723c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  uint local_18;
  int local_14;

  local_14 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar2 = FUN_8040ff6c(iVar1);
  if (iVar2 == 0) {
    FUN_8042c7b0(iVar1,&local_18);
    if (local_18 == 5) {
      pcVar4 = s_Unknown_FP_control____s__8085a60c;
      goto LAB_80427454;
    }
  }
  else {
    local_18 = FUN_8041006c(iVar1);
  }
  if (4 < local_18) {
    uVar3 = FUN_80425f14();
    FUN_8055777c(s_Control___s__unknown_8085a628,uVar3);
    return 0;
  }
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      uVar3 = FUN_80425f14(local_18);
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_control_get_element__s_8085a640,uVar3);
    }
    iVar1 = FUN_80463f74(param_1,local_18,&local_14);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085a690,s_bcm_field_control_get_8085a6a4,param_1);
      pcVar4 = (char *)FUN_80425f14(local_18);
      pcVar5 = s_FP_element__s__status__d_8085a6bc;
      param_1 = local_14;
LAB_80427538:
      FUN_8055777c(pcVar5,pcVar4,param_1);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar7 = *ppuVar6;
    pcVar4 = s__s___failed___s_8085a664;
    pcVar5 = s_bcm_field_control_get_8085a678;
  }
  else {
    if ((local_18 == 0) && (iVar2 = FUN_8040ff6c(iVar1), iVar2 == 0)) {
      local_14 = FUN_8042cb4c(iVar1);
      if (local_14 == 5) {
        pcVar4 = s_Unknown_stage___s_8085a6d8;
        local_14 = 5;
LAB_80427454:
        FUN_8055777c(pcVar4,iVar1);
        return 0xffffffff;
      }
    }
    else {
      local_14 = FUN_8041006c(iVar1);
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      uVar3 = FUN_80425f14(local_18);
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_control_set_element__s_8085a6ec,uVar3,local_14);
    }
    iVar1 = FUN_80464030(param_1,local_18,local_14);
    if (iVar1 == 0) {
      pcVar5 = s__s_unit__d__okay_8085a748;
      pcVar4 = s_bcm_field_control_set_8085a75c;
      goto LAB_80427538;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar7 = *ppuVar6;
    pcVar4 = s__s___failed___s_8085a71c;
    pcVar5 = s_bcm_field_control_set_8085a730;
  }
  FUN_8055777c(pcVar4,pcVar5,puVar7);
  return 0xffffffff;
}


/* 0x80427560 */

undefined4 FUN_80427560(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_create_8085a774);
    if (iVar2 == 0) {
      uVar1 = FUN_80427690(param_1,param_2);
    }
    else {
      iVar2 = FUN_80558210(iVar3,&DAT_8085a77c);
      if (iVar2 == 0) {
        uVar1 = FUN_80427a68(param_1,param_2);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085a780);
        if (iVar2 == 0) {
          uVar1 = FUN_80427840(param_1,param_2);
        }
        else {
          iVar2 = FUN_80558210(iVar3,s_share_8085a784);
          if (iVar2 == 0) {
            uVar1 = FUN_80427c44(param_1,param_2);
          }
          else {
            iVar3 = FUN_80558210(iVar3,s_destroy_8085a78c);
            uVar1 = 0xfffffffe;
            if (iVar3 == 0) {
              uVar1 = FUN_80427768(param_1,param_2);
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80427690 */

undefined4 FUN_80427690(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;

  iVar2 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar2 != 0) {
    uVar1 = FUN_8041006c();
    iVar2 = FUN_804640f8(param_1,uVar1);
    if (iVar2 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085a7c4,s_bcm_field_counter_create_8085a7d8,param_1);
      uVar1 = 0;
    }
    else {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085a794,s_bcm_field_counter_create_8085a7a8,*ppuVar3);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x80427768 */

undefined4 FUN_80427768(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;

  iVar2 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar2 != 0) {
    uVar1 = FUN_8041006c();
    iVar2 = FUN_804641b4(param_1,uVar1);
    if (iVar2 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085a824,s_bcm_field_counter_destroy_8085a838,param_1);
      uVar1 = 0;
    }
    else {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085a7f4,s_bcm_field_counter_destroy_8085a808,*ppuVar3);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x80427840 */

undefined4 FUN_80427840(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  uVar1 = FUN_8041006c();
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    iVar2 = FUN_80464270(param_1,uVar1,0,&local_18);
    if (iVar2 < 0) {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      puVar5 = *ppuVar4;
      pcVar3 = s_bcm_field_counter_get32_unit__d__8085a8bc;
    }
    else {
      FUN_8055777c(s_FP_counter_get__eid__d__counter__8085a8ec,uVar1,0,local_18,local_14);
      iVar2 = FUN_80464270(param_1,uVar1,1,&local_18);
      if (-1 < iVar2) {
        pcVar3 = s_FP_counter_get__eid__d__counter__8085a954;
        uVar6 = 1;
        goto LAB_80427a40;
      }
      if (iVar2 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      puVar5 = *ppuVar4;
      pcVar3 = s_bcm_field_counter_get32_unit__d__8085a924;
    }
  }
  else {
    uVar6 = FUN_8041006c();
    iVar2 = FUN_80464270(param_1,uVar1,uVar6,&local_18);
    if (-1 < iVar2) {
      pcVar3 = s_FP_counter_get__eid__d__counter__8085a884;
LAB_80427a40:
      FUN_8055777c(pcVar3,uVar1,uVar6,local_18,local_14);
      return 0;
    }
    if (iVar2 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar4;
    pcVar3 = s_bcm_field_counter_get32_unit__d__8085a854;
  }
  FUN_8055777c(pcVar3,param_1,puVar5);
  return 0xffffffff;
}


/* 0x80427a68 */

undefined4 FUN_80427a68(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar4 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar4 + 1;
    iVar4 = *(int *)(iVar4 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar4 != 0) {
    uVar2 = FUN_8041006c(iVar4);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar4 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar4 + 1;
      iVar4 = *(int *)(iVar4 * 4 + param_2 + 4);
    }
    else {
      iVar4 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar4 != 0) {
      uVar3 = FUN_8041006c(iVar4);
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar4 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar4 + 1;
        iVar4 = *(int *)(iVar4 * 4 + param_2 + 4);
      }
      else {
        iVar4 = 0;
      }
      uVar1 = 0xfffffffe;
      if (iVar4 != 0) {
        FUN_8041050c(&local_20);
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s__counter_set_eid__d__counter_num_8085a98c,uVar2,uVar3,local_20,local_1c);
        }
        iVar4 = FUN_80464400(param_1,uVar2,uVar3,local_20,local_1c);
        if (iVar4 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085a9e8,s_bcm_field_counter_set_8085a9fc,param_1);
          uVar1 = 0;
        }
        else {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085a9bc,s_bcm_field_counter_set_8085a9d0,*ppuVar5);
          uVar1 = 0xffffffff;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80427c44 */

undefined4 FUN_80427c44(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar2 = FUN_8041006c();
      iVar1 = FUN_804645a0(param_1,uVar3,uVar2);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085aa40,s_bcm_field_counter_share_8085aa54,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085aa14,s_bcm_field_counter_share_8085aa28,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80427d84 */

undefined4 FUN_80427d84(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_create_8085aa6c);
    if (iVar2 == 0) {
      uVar1 = FUN_80427f04(param_1,param_2);
    }
    else {
      iVar2 = FUN_80558210(iVar3,&DAT_8085aa74);
      if (iVar2 == 0) {
        uVar1 = FUN_80428140(param_1,param_2);
      }
      else {
        iVar2 = FUN_80558210(iVar3,s_destroy_8085aa7c);
        if (iVar2 == 0) {
          uVar1 = FUN_80428388(param_1,param_2);
        }
        else {
          iVar2 = FUN_80558210(iVar3,s_install_8085aa84);
          if (iVar2 == 0) {
            uVar1 = FUN_8042854c(param_1,param_2);
          }
          else {
            iVar2 = FUN_80558210(iVar3,s_reinstall_8085aa8c);
            if (iVar2 == 0) {
              uVar1 = FUN_80428674(param_1,param_2);
            }
            else {
              iVar2 = FUN_80558210(iVar3,s_remove_8085aa98);
              if (iVar2 == 0) {
                uVar1 = FUN_80428798(param_1,param_2);
              }
              else {
                iVar3 = FUN_80558210(iVar3,&DAT_8085aaa0);
                uVar1 = 0xfffffffe;
                if (iVar3 == 0) {
                  uVar1 = FUN_804288bc(param_1,param_2);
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


/* 0x80427f04 */

undefined4 FUN_80427f04(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 local_18 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = FUN_8041006c();
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__entry_create_unit__d__gid__d_8085aaa8,param_1,uVar2);
    }
    iVar1 = FUN_80464898(param_1,uVar2,local_18);
    if (iVar1 == 0) {
      pcVar3 = s__s_unit__d__okay_8085aaf4;
      pcVar4 = s_bcm_field_entry_create_8085ab08;
LAB_80428104:
      FUN_8055777c(pcVar3,pcVar4,param_1);
      FUN_8055777c(s_EID__d_created__8085aba8,local_18[0]);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085aac8;
    pcVar4 = s_bcm_field_entry_create_8085aadc;
  }
  else {
    local_18[0] = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s__entry_create_unit__d__gid__d__e_8085ab20,param_1,uVar2,local_18[0]);
    }
    iVar1 = FUN_80464954(param_1,uVar2,local_18[0]);
    if (iVar1 == 0) {
      pcVar3 = s__s_unit__d__okay_8085ab78;
      pcVar4 = s_bcm_field_entry_create_id_8085ab8c;
      goto LAB_80428104;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085ab48;
    pcVar4 = s_bcm_field_entry_create_id_8085ab5c;
  }
  FUN_8055777c(pcVar3,pcVar4,puVar6);
  return 0xffffffff;
}


/* 0x80428140 */

undefined4 FUN_80428140(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 local_18 [2];

  local_18[0] = 0xffffff91;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 == 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_copy_src_eid__d__8085ac48,uVar2);
      }
      iVar1 = FUN_80464714(param_1,uVar2,local_18);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085ac98,s_bcm_field_entry_copy_8085acac,param_1);
        FUN_8055777c(s_EID__d_created__8085acc4,local_18[0]);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085ac6c;
      pcVar4 = s_bcm_field_entry_copy_8085ac80;
    }
    else {
      local_18[0] = FUN_8041006c();
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_copy_id_src_eid__8085abbc,uVar2,local_18[0]);
      }
      iVar1 = FUN_804647d0(param_1,uVar2,local_18[0]);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085ac1c,s_bcm_field_entry_copy_id_8085ac30,param_1);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085abf0;
      pcVar4 = s_bcm_field_entry_copy_id_8085ac04;
    }
    FUN_8055777c(pcVar3,pcVar4,puVar6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80428388 */

undefined4 FUN_80428388(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_destroy_all_unit_8085acd8,param_1);
    }
    iVar1 = FUN_80464ad8(param_1);
    if (iVar1 == 0) {
      pcVar3 = s__s_unit__d__okay_8085ad30;
      pcVar4 = s_bcm_field_entry_destroy_all_8085ad44;
LAB_80428528:
      FUN_8055777c(pcVar3,pcVar4,param_1);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085ad00;
    pcVar4 = s_bcm_field_entry_destroy_all_8085ad14;
  }
  else {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_destroy_unit__d__8085ad60,param_1,uVar2);
    }
    iVar1 = FUN_80464a1c(param_1,uVar2);
    if (iVar1 == 0) {
      pcVar3 = s__s_unit__d__okay_8085adb8;
      pcVar4 = s_bcm_field_entry_destroy_8085adcc;
      goto LAB_80428528;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar3 = s__s___failed___s_8085ad8c;
    pcVar4 = s_bcm_field_entry_destroy_8085ada0;
  }
  FUN_8055777c(pcVar3,pcVar4,puVar6);
  return 0xffffffff;
}


/* 0x8042854c */

undefined4 FUN_8042854c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__entry_install_eid__d_8085ade4,uVar2);
    }
    iVar1 = FUN_80464c40(param_1,uVar2);
    FUN_8055777c(s_bcm_field_entry_install_unit__d__8085adfc,param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s_okay_8085ae34);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_failed___s_8085ae28,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x80428674 */

undefined4 FUN_80428674(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__entry_reinstall_eid__d_8085ae3c,uVar2);
    }
    iVar1 = FUN_80464e80(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085ae88,s_bcm_field_entry_reinstall_8085ae9c,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085ae58,s_bcm_field_entry_reinstall_8085ae6c,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x80428798 */

undefined4 FUN_80428798(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__entry_remove_eid__d_8085aeb8,uVar2);
    }
    iVar1 = FUN_80464f3c(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085aefc,s_bcm_field_entry_remove_8085af10,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085aed0,s_bcm_field_entry_remove_8085aee4,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x804288bc */

undefined4 FUN_804288bc(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 local_20 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  pcVar2 = (char *)FUN_8041006c(iVar1);
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_prio_get_eid__d__8085af28,pcVar2);
    }
    iVar1 = FUN_80464cfc(param_1,pcVar2,local_20);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085af7c,s_bcm_field_entry_prio_get_8085af90,param_1);
      pcVar4 = s_FP_entry__d__prio__d_8085afac;
      param_1 = local_20[0];
      goto LAB_80428b54;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar2 = s__s___failed___s_8085af4c;
    pcVar4 = s_bcm_field_entry_prio_get_8085af60;
  }
  else {
    iVar3 = FUN_8040ff6c(iVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_80558210(iVar1,s_highest_8085afc4);
      local_20[0] = 0xffffffff;
      if (iVar3 != 0) {
        iVar3 = FUN_80558210(iVar1,s_lowest_8085afcc);
        local_20[0] = 0xfffffffd;
        if (iVar3 != 0) {
          iVar3 = FUN_80558210(iVar1,s_dontcare_8085afd4);
          local_20[0] = 0xfffffffe;
          if (iVar3 != 0) {
            iVar1 = FUN_80558210(iVar1,s_default_8085afe0);
            local_20[0] = 0xfffffffe;
            if (iVar1 != 0) {
              return 0xfffffffe;
            }
          }
        }
      }
    }
    else {
      local_20[0] = FUN_8041006c(iVar1);
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_entry_prio_set_eid__d__8085afe8,pcVar2,local_20[0]);
    }
    iVar1 = FUN_80464db8(param_1,pcVar2,local_20[0]);
    if (iVar1 == 0) {
      pcVar4 = s__s_unit__d__okay_8085b044;
      pcVar2 = s_bcm_field_entry_prio_set_8085b058;
LAB_80428b54:
      FUN_8055777c(pcVar4,pcVar2,param_1);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar2 = s__s___failed___s_8085b014;
    pcVar4 = s_bcm_field_entry_prio_set_8085b028;
  }
  FUN_8055777c(pcVar2,pcVar4,puVar6);
  return 0xffffffff;
}


/* 0x80428b80 */

undefined4 FUN_80428b80(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_create_8085b074);
    if (iVar2 == 0) {
      uVar1 = FUN_80428d14(param_1,param_2,param_3);
    }
    else {
      iVar2 = FUN_80558210(iVar3,s_destroy_8085b07c);
      if (iVar2 == 0) {
        uVar1 = FUN_804294c8(param_1,param_2);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085b084);
        if (iVar2 == 0) {
          uVar1 = FUN_804295ec(param_1,param_2);
        }
        else {
          iVar2 = FUN_80558210(iVar3,&DAT_8085b088);
          if (iVar2 == 0) {
            uVar1 = FUN_8042a1a4(param_1,param_2,param_3);
          }
          else {
            iVar2 = FUN_80558210(iVar3,s_status_8085b08c);
            if (iVar2 == 0) {
              uVar1 = FUN_8042a2dc(param_1,param_2);
            }
            else {
              iVar2 = FUN_80558210(iVar3,&DAT_8085b094);
              if (iVar2 == 0) {
                uVar1 = FUN_8042a4d0(param_1,param_2);
              }
              else {
                iVar3 = FUN_80558210(iVar3,s_lookup_8085b09c);
                uVar1 = 0xfffffffe;
                if (iVar3 == 0) {
                  uVar1 = FUN_8042b454(param_1,param_2);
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


/* 0x80428d14 */

undefined4 FUN_80428d14(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *******pppppppuVar2;
  int iVar3;
  undefined4 *******pppppppuVar4;
  uint uVar5;
  undefined4 ******ppppppuVar6;
  char *pcVar7;
  undefined4 ******ppppppuVar8;
  char *pcVar9;
  undefined4 ******ppppppuVar10;
  undefined **ppuVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *******pppppppuVar15;
  uint uVar16;
  undefined4 *******local_108 [9];
  undefined4 *******local_e4;
  undefined4 *******local_e0;
  undefined4 *******local_dc;
  undefined4 *******local_d8;
  undefined1 auStack_d0 [152];
  uint local_38;
  undefined4 ******local_34;
  undefined4 *******local_30 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  pppppppuVar2 = (undefined4 *******)FUN_8041006c(iVar1);
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__group_create_pri__d_8085b0a4,pppppppuVar2);
    }
    local_e4 = local_30;
    local_108[0] = (undefined4 *******)param_3[3];
    local_108[1] = (undefined4 *******)param_3[4];
    local_108[2] = (undefined4 *******)param_3[5];
    local_108[3] = (undefined4 *******)param_3[6];
    local_108[4] = (undefined4 *******)param_3[7];
    local_108[5] = (undefined4 *******)param_3[8];
    local_108[6] = (undefined4 *******)param_3[9];
    local_108[7] = (undefined4 *******)param_3[10];
    local_108[8] = pppppppuVar2;
    iVar1 = FUN_80464ff8(param_1,*param_3,param_3[1],param_3[2]);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar11 = &PTR_s_Unknown_error_8088833c;
      }
      puVar12 = *ppuVar11;
      pcVar7 = s__s___failed___s_8085b0bc;
      pcVar9 = s_bcm_field_group_create_8085b0d0;
LAB_80429454:
      FUN_8055777c(pcVar7,pcVar9,puVar12);
      return 0xffffffff;
    }
    pcVar7 = s__s_unit__d__okay_8085b0e8;
    pcVar9 = s_bcm_field_group_create_8085b0fc;
  }
  else {
    local_30[0] = (undefined4 *******)FUN_8041006c(iVar1);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    if (iVar1 == 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)
                  (s__group_create_id_pri__d_gid__d_8085b114,pppppppuVar2,local_30[0]);
      }
      local_e4 = local_30[0];
      local_108[0] = (undefined4 *******)param_3[3];
      local_108[1] = (undefined4 *******)param_3[4];
      local_108[2] = (undefined4 *******)param_3[5];
      local_108[3] = (undefined4 *******)param_3[6];
      local_108[4] = (undefined4 *******)param_3[7];
      local_108[5] = (undefined4 *******)param_3[8];
      local_108[6] = (undefined4 *******)param_3[9];
      local_108[7] = (undefined4 *******)param_3[10];
      local_108[8] = pppppppuVar2;
      iVar1 = FUN_8046510c(param_1,*param_3,param_3[1],param_3[2]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar11 = &PTR_s_Unknown_error_8088833c;
        }
        puVar12 = *ppuVar11;
        pcVar7 = s__s___failed___s_8085b134;
        pcVar9 = s_bcm_field_group_create_id_8085b148;
        goto LAB_80429454;
      }
      pcVar7 = s__s_unit__d__okay_8085b164;
      pcVar9 = s_bcm_field_group_create_id_8085b178;
    }
    else {
      iVar3 = FUN_8040ff6c(iVar1);
      if (iVar3 == 0) {
        pppppppuVar4 = (undefined4 *******)FUN_80413c34(iVar1);
        if (pppppppuVar4 == (undefined4 *******)0x4) {
          FUN_8055777c(s_Unknown_mode___s_8085b194,iVar1);
          return 0xffffffff;
        }
      }
      else {
        pppppppuVar4 = (undefined4 *******)FUN_8041006c(iVar1);
      }
      iVar1 = 0;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar1 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar1 + 1;
        iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
      }
      if (iVar1 == 0) {
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s__group_create_id_pri__d_gid__d__m_8085b1a8,pppppppuVar2,local_30[0],
                     pppppppuVar4);
        }
        local_e0 = local_30[0];
        local_108[0] = (undefined4 *******)param_3[3];
        local_108[1] = (undefined4 *******)param_3[4];
        local_108[2] = (undefined4 *******)param_3[5];
        local_108[3] = (undefined4 *******)param_3[6];
        local_108[4] = (undefined4 *******)param_3[7];
        local_108[5] = (undefined4 *******)param_3[8];
        local_108[6] = (undefined4 *******)param_3[9];
        local_108[7] = (undefined4 *******)param_3[10];
        local_108[8] = pppppppuVar2;
        local_e4 = pppppppuVar4;
        iVar1 = FUN_8046533c(param_1,*param_3,param_3[1],param_3[2]);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar11 = &PTR_s_Unknown_error_8088833c;
          }
          puVar12 = *ppuVar11;
          pcVar7 = s__s___failed___s_8085b1d4;
          pcVar9 = s_bcm_field_group_create_mode_id_8085b1e8;
          goto LAB_80429454;
        }
        pcVar7 = s__s_unit__d__okay_8085b208;
        pcVar9 = s_bcm_field_group_create_mode_id_8085b21c;
      }
      else {
        FUN_80410e04(param_1,iVar1,&local_38);
        iVar1 = FUN_8055bc8c(local_38);
        iVar3 = FUN_8055bc8c(local_34);
        if (iVar1 + iVar3 == 1) {
          uVar16 = 0;
          do {
            uVar5 = uVar16;
            if ((int)uVar16 < 0) {
              uVar5 = uVar16 + 0x1f;
            }
            if (((&local_38)[(int)uVar5 >> 5] >> (uVar16 & 0x1f) & 1) != 0) {
              if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0))
              {
                local_108[0] = (undefined4 *******)local_34;
                local_108[0] = (undefined4 *******)FUN_8041222c(param_1,auStack_d0,0x94,local_38);
                (*(code *)PTR_FUN_808714d8)
                          (s__group_port_create_id_pri__d_gid_8085b23c,pppppppuVar2,local_30[0],
                           pppppppuVar4);
              }
              pppppppuVar15 = local_108;
              puVar13 = param_3 + 2;
              local_dc = local_30[0];
              local_e4 = pppppppuVar2;
              local_e0 = pppppppuVar4;
              do {
                ppppppuVar6 = (undefined4 ******)puVar13[1];
                ppppppuVar8 = (undefined4 ******)puVar13[2];
                ppppppuVar10 = (undefined4 ******)puVar13[3];
                *pppppppuVar15 = (undefined4 ******)*puVar13;
                pppppppuVar15[1] = ppppppuVar6;
                pppppppuVar15[2] = ppppppuVar8;
                pppppppuVar15[3] = ppppppuVar10;
                puVar13 = puVar13 + 4;
                pppppppuVar15 = pppppppuVar15 + 4;
              } while (puVar13 != param_3 + 10);
              *pppppppuVar15 = (undefined4 ******)*puVar13;
              iVar1 = FUN_80465aa8(param_1,uVar16,*param_3,param_3[1]);
              if (iVar1 != 0) {
                if (iVar1 + 0x12U < 0x13) {
                  ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
                }
                else {
                  ppuVar11 = &PTR_s_Unknown_error_8088833c;
                }
                puVar12 = *ppuVar11;
                pcVar9 = s_bcm_field_group_ports_create_mod_8085b288;
                pcVar7 = s__s___failed___s_8085b274;
                goto LAB_80429454;
              }
              FUN_8055777c(s__s_unit__d__okay_8085b2b0,s_bcm_field_group_ports_create_mod_8085b2c4,
                           param_1);
            }
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 < 0x40);
          goto LAB_8042947c;
        }
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          local_108[0] = (undefined4 *******)local_34;
          local_108[0] = (undefined4 *******)FUN_8041222c(param_1,auStack_d0,0x94,local_38);
          (*(code *)PTR_FUN_808714d8)
                    (s__group_ports_create_id_pri__d_gi_8085b2ec,pppppppuVar2,local_30[0],
                     pppppppuVar4);
        }
        local_d8 = local_30[0];
        puVar13 = param_3 + 1;
        pppppppuVar15 = local_108;
        local_e0 = pppppppuVar2;
        local_dc = pppppppuVar4;
        do {
          pppppppuVar2 = pppppppuVar15;
          puVar14 = puVar13;
          ppppppuVar6 = (undefined4 ******)puVar14[1];
          ppppppuVar8 = (undefined4 ******)puVar14[2];
          ppppppuVar10 = (undefined4 ******)puVar14[3];
          *pppppppuVar2 = (undefined4 ******)*puVar14;
          pppppppuVar2[1] = ppppppuVar6;
          pppppppuVar2[2] = ppppppuVar8;
          pppppppuVar2[3] = ppppppuVar10;
          puVar13 = puVar14 + 4;
          pppppppuVar15 = pppppppuVar2 + 4;
        } while (puVar13 != param_3 + 9);
        ppppppuVar6 = (undefined4 ******)puVar14[5];
        pppppppuVar2[4] = (undefined4 ******)*puVar13;
        pppppppuVar2[5] = ppppppuVar6;
        iVar1 = FUN_80465ce8(param_1,local_38,local_34,*param_3);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar11 = &PTR_s_Unknown_error_8088833c;
          }
          puVar12 = *ppuVar11;
          pcVar7 = s__s___failed___s_8085b324;
          pcVar9 = s_bcm_field_group_ports_create_mod_8085b338;
          goto LAB_80429454;
        }
        pcVar7 = s__s_unit__d__okay_8085b360;
        pcVar9 = s_bcm_field_group_ports_create_mod_8085b374;
      }
    }
  }
  FUN_8055777c(pcVar7,pcVar9,param_1);
LAB_8042947c:
  FUN_8055777c(s_GID__d_created__8085b39c,local_30[0]);
  return 0;
}


/* 0x804294c8 */

undefined4 FUN_804294c8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__group_destroy_gid__d_8085b3b0,uVar2);
    }
    iVar1 = FUN_80465458(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085b3f4,s_bcm_field_group_destroy_8085b408,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085b3c8,s_bcm_field_group_destroy_8085b3dc,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x804295ec */

undefined4 FUN_804295ec(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_40 [48];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__group_get_gid__d_8085b420,uVar2);
    }
    iVar1 = FUN_80465810(param_1,uVar2,auStack_40);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085b45c,s_bcm_field_group_get_8085b470,param_1);
      FUN_8042c730(auStack_40);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085b434,s_bcm_field_group_get_8085b448,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042971c */

undefined4 FUN_8042971c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  iVar1 = FUN_80558210(iVar3,s_group_8085b484);
  if (iVar1 == 0) {
    iVar3 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar3 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar3 + 1;
      iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
    }
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
    iVar1 = FUN_80558210(iVar3,s_create_8085b48c);
    if (iVar1 == 0) {
      uVar2 = FUN_80429b68(param_1,param_2);
      return uVar2;
    }
  }
  iVar1 = FUN_80558210(iVar3,s_create_8085b494);
  if (iVar1 == 0) {
    uVar2 = FUN_80429870(param_1,param_2);
  }
  else {
    iVar1 = FUN_80558210(iVar3,&DAT_8085b49c);
    if (iVar1 == 0) {
      uVar2 = FUN_80429ee8(param_1,param_2);
    }
    else {
      iVar3 = FUN_80558210(iVar3,s_destroy_8085b4a0);
      uVar2 = 0xfffffffe;
      if (iVar3 == 0) {
        uVar2 = FUN_8042a080(param_1,param_2);
      }
    }
  }
  return uVar2;
}


/* 0x80429870 */

undefined4 FUN_80429870(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined4 local_20 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar3 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar4 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s__range_create_unit__d__flags_0x__8085b4a8,param_1,uVar2,uVar3,uVar4);
    }
    iVar1 = FUN_80469e00(param_1,local_20,uVar2,uVar3,uVar4);
    if (iVar1 == 0) {
      pcVar5 = s__s_unit__d__okay_8085b508;
      pcVar6 = s_bcm_field_range_create_8085b51c;
LAB_80429b28:
      FUN_8055777c(pcVar5,pcVar6,param_1);
      FUN_8055777c(s_RID__d_created__8085b5d4,local_20[0]);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    puVar8 = *ppuVar7;
    pcVar5 = s__s___failed___s_8085b4dc;
    pcVar6 = s_bcm_field_range_create_8085b4f0;
  }
  else {
    local_20[0] = uVar2;
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s__range_create_id_unit__d__rid__d_8085b534,param_1,local_20[0],uVar3,uVar4,uVar2);
    }
    iVar1 = FUN_80469eb4(param_1,local_20[0],uVar3,uVar4,uVar2);
    if (iVar1 == 0) {
      pcVar5 = s__s_unit__d__okay_8085b5a4;
      pcVar6 = s_bcm_field_range_create_id_8085b5b8;
      goto LAB_80429b28;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    puVar8 = *ppuVar7;
    pcVar5 = s__s___failed___s_8085b574;
    pcVar6 = s_bcm_field_range_create_id_8085b588;
  }
  FUN_8055777c(pcVar5,pcVar6,puVar8);
  return 0xffffffff;
}


/* 0x80429b68 */

undefined4 FUN_80429b68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined4 local_20 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar3 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar4 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar5 = FUN_8041006c();
  iVar1 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  if (iVar1 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s__range_group_create_unit__d__fla_8085b5e8,param_1,uVar2,uVar3,uVar4,uVar5);
    }
    iVar1 = FUN_8046a104(param_1,local_20,uVar2,uVar3,uVar4,uVar5);
    if (iVar1 == 0) {
      pcVar6 = s__s_unit__d__okay_8085b660;
      pcVar7 = s_bcm_field_range_group_create_8085b674;
LAB_80429e7c:
      FUN_8055777c(pcVar6,pcVar7,param_1);
      if ((DAT_808713d0 & 0x100000) == 0) {
        return 0;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0;
      }
      (*(code *)PTR_FUN_808714d8)(s_RID__d_created__8085b74c,local_20[0]);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    puVar9 = *ppuVar8;
    pcVar6 = s__s___failed___s_8085b62c;
    pcVar7 = s_bcm_field_range_group_create_8085b640;
  }
  else {
    local_20[0] = uVar2;
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s__range_group_create_id_unit__d__r_8085b694,param_1,local_20[0],uVar3,uVar4,uVar5,
                 uVar2);
    }
    iVar1 = FUN_8046a1c0(param_1,local_20[0],uVar3,uVar4,uVar5,uVar2);
    if (iVar1 == 0) {
      pcVar6 = s__s_unit__d__okay_8085b718;
      pcVar7 = s_bcm_field_range_group_create_id_8085b72c;
      goto LAB_80429e7c;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    puVar9 = *ppuVar8;
    pcVar6 = s__s___failed___s_8085b6e4;
    pcVar7 = s_bcm_field_range_group_create_id_8085b6f8;
  }
  FUN_8055777c(pcVar6,pcVar7,puVar9);
  return 0xffffffff;
}


/* 0x80429ee8 */

undefined4 FUN_80429ee8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  char *pcVar4;
  char *pcVar5;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_fp_range_get__rid__d__8085b760,uVar2);
    }
    iVar1 = FUN_8046a040(param_1,uVar2,&local_20,&local_1c,local_18);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085b7a0,s_bcm_field_range_get_8085b7b4,param_1);
      FUN_8055777c(s_FP_range_get__rid__d__min__d_max_8085b7c8,uVar2,local_1c,local_18[0]);
      pcVar4 = &DAT_8085b80c;
      if ((local_20 & 1) != 0) {
        pcVar4 = s_SRCPORT_8085b800;
      }
      pcVar5 = &DAT_8085b81c;
      if ((local_20 & 2) != 0) {
        pcVar5 = s_DSTPORT_8085b810;
      }
      FUN_8055777c(s_flags_0x_x_s_s_8085b7f0,local_20,pcVar4,pcVar5);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085b778,s_bcm_field_range_get_8085b78c,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042a080 */

undefined4 FUN_8042a080(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_fp_range_destroy__rid__d__8085b820,uVar2);
    }
    iVar1 = FUN_80469f84(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085b868,s_bcm_field_range_destroy_8085b87c,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085b83c,s_bcm_field_range_destroy_8085b850,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042a1a4 */

undefined4 FUN_8042a1a4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  undefined4 local_38 [10];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    puVar8 = local_38;
    puVar6 = param_3 + 2;
    do {
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      *puVar8 = *puVar6;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      puVar6 = puVar6 + 4;
      puVar8 = puVar8 + 4;
    } while (puVar6 != param_3 + 10);
    *puVar8 = *puVar6;
    iVar1 = FUN_80465f10(param_1,uVar2,*param_3,param_3[1]);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085b8bc,s_bcm_field_group_set_8085b8d0,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085b894,s_bcm_field_group_set_8085b8a8,*ppuVar7);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042a2dc */

undefined4 FUN_8042a2dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__group_status_get_gid__d_8085b8e4,uVar2);
    }
    iVar1 = FUN_80466018(param_1,uVar2,&local_30);
    if (-1 < iVar1) {
      FUN_8055777c(s_group_status___8085b900);
      FUN_8055777c(s_prio_min__d__8085b910,local_30);
      FUN_8055777c(s_prio_max__d__8085b928,local_2c);
      FUN_8055777c(s_entries_total__d__8085b940,local_28);
      FUN_8055777c(s_entries_free__d__8085b954,local_24);
      FUN_8055777c(s_counters_total__d__8085b968,local_20);
      FUN_8055777c(s_counters_free__d__8085b97c,local_1c);
      FUN_8055777c(s_meters_total__d__8085b990,local_18);
      FUN_8055777c(s_meters_free__d_8085b9a4,local_14);
      FUN_8055777c(&DAT_8085b9b4);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085b9e8,s_bcm_field_group_status_get_8085b9fc,param_1);
        return 0;
      }
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s___failed___s_8085b9b8,s_bcm_field_group_status_get_8085b9cc,*ppuVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8042a4d0 */

undefined4 FUN_8042a4d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_field_group_mode_get_gid__d_8085ba18,uVar2);
    }
    iVar1 = FUN_804658cc(param_1,uVar2,local_18);
    uVar2 = FUN_80413cf8(auStack_30,local_18[0],1);
    FUN_8055777c(s_group_mode__s_8085ba3c,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085ba7c,s_bcm_field_group_mode_get_8085ba90,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085ba4c,s_bcm_field_group_mode_get_8085ba60,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042a618 */

undefined4 FUN_8042a618(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_actions_8085baac);
    if (iVar2 == 0) {
      uVar1 = FUN_8042a718(param_1);
    }
    else {
      iVar2 = FUN_80558210(iVar3,s_qualifiers_8085bab4);
      if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar3,s_quals_8085bac0), iVar2 == 0)) {
        uVar1 = FUN_8042abf8(param_1);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085bac8);
        if ((iVar2 != 0) && (iVar3 = FUN_80558210(iVar3,s_users_8085bad0), iVar3 != 0)) {
          return 0xfffffffe;
        }
        uVar1 = FUN_8042b38c(param_1);
      }
    }
  }
  return uVar1;
}


/* 0x8042a718 */

undefined4 FUN_8042a718(void)

{
  int iVar1;
  undefined4 uVar2;
  char **ppcVar3;
  uint uVar4;
  undefined1 auStack_278 [48];
  char *local_248 [6];
  char *local_230;
  char *local_210;
  char *local_1f0;
  char *local_1d8;
  char *local_1c0;
  char *local_1b0;
  char *local_1ac;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_180;
  char *local_178;
  char *local_170;
  char *local_16c;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  char *local_140;
  char *local_130;
  char *local_120;
  char *local_108;
  char *local_f0;
  char *local_d8;
  char *local_d0;
  char *local_b8;
  char *local_a0;
  char *local_98;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_28;
  char *local_20;

  uVar4 = 0;
  ppcVar3 = local_248;
  do {
    *ppcVar3 = &DAT_8085bafc;
    ppcVar3[1] = &DAT_8085bb00;
    uVar4 = uVar4 + 1;
    ppcVar3 = ppcVar3 + 2;
  } while (uVar4 < 0x46);
  local_248[0] = s_New_CosQ_Value_8085bb04;
  local_248[2] = s_New_CPU_CosQ_Value_8085bb14;
  local_230 = s_New_Priority_8085bb28;
  local_210 = s_New_Priority_8085bb38;
  local_1f0 = s_New_Priority_8085bb48;
  local_1d8 = s_New_TOS_value_8085bb58;
  local_1b0 = s_non_zero__>_matched_rule_8085bb68;
  local_1ac = s_matched_rule_ID__0_127__8085bb84;
  local_198 = s_Dest__Modid_8085bb9c;
  local_194 = s_Dest__port_8085bba8;
  local_190 = s_Dest__Trunk_ID_8085bbb4;
  local_180 = s_Dest__port_bitmap_8085bbc4;
  local_178 = s_Dest__port_bitmap_8085bbd8;
  local_170 = s_Chain_ID_8085bbec;
  local_16c = s_odd_0__even_1_8085bbf8;
  local_150 = s_Dest__Modid_8085bc08;
  local_14c = s_Dest__port_TGID_8085bc14;
  local_148 = s_Dest__Modid_8085bc24;
  local_144 = s_Dest__port_TGID_8085bc30;
  local_140 = s_Egress_Object_Id_8085bc40;
  local_130 = s_Egress_Object_Id_8085bc54;
  local_120 = s_Egress_Object_Id_8085bc68;
  local_1c0 = s_New_DSCP_value_8085bc7c;
  local_d8 = s_New_DSCP_value_8085bc8c;
  local_a0 = s_New_DSCP_value_8085bc9c;
  local_28 = s_New_DSCP_value_8085bcac;
  local_d0 = s_New_dot1P_priority_8085bcbc;
  local_98 = s_New_dot1P_priority_8085bcd0;
  local_20 = s_New_dot1P_priority_8085bce4;
  local_48 = s_New_dot1P_priority_8085bcf8;
  local_108 = s__preserve___green___yellow___red_8085bad8;
  local_b8 = s__preserve___green___yellow___red_8085bad8;
  local_f0 = s__preserve___green___yellow___red_8085bad8;
  local_60 = s_New_dot1P_priority_8085bd0c;
  local_40 = s_New_tpid_value_8085bd20;
  local_50 = s_New_vlan_id_8085bd30;
  local_58 = s_New_vlan_id_8085bd3c;
  local_68 = s_New_vlan_id_8085bd48;
  local_70 = s_New_vrf_id_8085bd54;
  local_78 = s_New_class_id_8085bd60;
  local_80 = s_0_Green__1_Any_Color__8085bd70;
  iVar1 = FUN_805e5490();
  iVar1 = iVar1 + 2;
  FUN_8055777c(s____s___s___s_8085bd88,0x14,s_ACTION_8085bd98,iVar1,s_PARAM0_8085bda0,0x14,
               s_PARAM1_8085bda8);
  uVar4 = 0;
  ppcVar3 = local_248;
  do {
    if (1 < uVar4 - 0x37) {
      uVar2 = FUN_80413e9c(auStack_278,uVar4,1);
      FUN_8055777c(s____s___s___s_8085bdb0,0x14,uVar2,iVar1,*ppcVar3,0x14,ppcVar3[1]);
    }
    uVar4 = uVar4 + 1;
    ppcVar3 = ppcVar3 + 2;
  } while (uVar4 < 0x46);
  uVar2 = FUN_80413e9c(auStack_278,0x38,1);
  FUN_8055777c(s____s___s___s_8085bdc0,0x14,uVar2,iVar1,&DAT_8085bdd0,0x14,
               s__peak___committed__8085bdd8);
  uVar2 = FUN_80413e9c(auStack_278,0x38,1);
  FUN_8055777c(s____s___s___s_8085bdec,0x14,uVar2,iVar1,s__trTCM_blind___trTCM_aware___8085bdfc,0x14
               ,&DAT_8085be1c);
  FUN_8055777c(s____s___s___s_8085be20,0x14,&DAT_8085be30,iVar1,
               s_srTCM_blind___srTCM_aware___8085be34,0x14,&DAT_8085be54);
  FUN_8055777c(s____s___s___s_8085be58,0x14,&DAT_8085be68,iVar1,s_default__8085be6c,0x14,
               &DAT_8085be78);
  uVar2 = FUN_80413e9c(auStack_278,0x37,1);
  FUN_8055777c(s____s___s___s_8085be7c,0x14,uVar2,iVar1,s__lower___upper___8085be8c,0x14,
               &DAT_8085bea0);
  FUN_8055777c(s____s___s___s_8085bea4,0x14,&DAT_8085beb4,iVar1,
               s_red_notred___green_notgreen___8085beb8,0x14,&DAT_8085bed8);
  FUN_8055777c(s____s___s___s_8085bedc,0x14,&DAT_8085beec,iVar1,
               s_green_red___green_yellow___8085bef0,0x14,&DAT_8085bf0c);
  FUN_8055777c(s____s___s___s_8085bf10,0x14,&DAT_8085bf20,iVar1,s_red_yellow__8085bf24,0x14,
               &DAT_8085bf30);
  return 0;
}


/* 0x8042abf8 */

undefined4 FUN_8042abf8(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_2d8 [32];
  undefined4 local_2b8 [20];
  char *local_268;
  char *local_264;
  char *local_260;
  char *local_25c;
  char *local_258;
  char *local_254;
  char *local_250;
  char *local_24c;
  char *local_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  char *local_208;
  char *local_204;
  char *local_200;
  char *local_1fc;
  char *local_1f8;
  char *local_1f4;
  char *local_1f0;
  char *local_1ec;
  char *local_1e8;
  char *local_1e4;
  char *local_1d8;
  char *local_1d4;
  char *local_1d0;
  char *local_1cc;
  char *local_1c8;
  char *local_1c4;
  char *local_1c0;
  char *local_1bc;
  char *local_1b8;
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  char *local_1a8;
  char *local_1a4;
  char *local_1a0;
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  char *local_18c;
  char *local_188;
  char *local_184;
  char *local_180;
  char *local_17c;
  char *local_170;
  char *local_16c;
  char *local_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  char *local_150;
  char *local_14c;
  char *local_148;
  char *local_144;
  char *local_138;
  char *local_134;
  char *local_128;
  char *local_124;
  char *local_110;
  char *local_10c;
  char *local_108;
  char *local_104;
  char *local_f0;
  char *local_e8;
  char *local_e4;
  char *local_e0;
  char *local_d8;
  undefined *local_d4;
  char *local_c8;
  char *local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  char *local_8c;
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_40;
  char *local_3c;
  char *local_28;
  char *local_20;
  char *local_1c;

  uVar4 = 0;
  puVar3 = local_2b8;
  do {
    *puVar3 = &DAT_8085bf34;
    puVar3[1] = &DAT_8085bf38;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar4 < 0x54);
  uVar4 = 0;
  puVar3 = local_2b8;
  do {
    *puVar3 = s_Internal_Use_Only_8085bf3c;
    puVar3[1] = s_Internal_Use_Only_8085bf50;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 2;
  } while (uVar4 < 10);
  local_268 = s_Source_IPv6_Address_8085bf64;
  local_264 = s_IPv6_Address_mask_8085bf78;
  local_260 = s_Destination_IPv6_Address_8085bf8c;
  local_25c = s_IPv6_Address_mask_8085bfa8;
  local_258 = s_Top_64_bits_of_Source_IPv6_Addre_8085bfbc;
  local_254 = s_64_bits_of_IPv6_Address_mask_8085bfe0;
  local_250 = s_Top_64_bits_of_Destination_IPv6_A_8085c000;
  local_24c = s_64_bits_of_IPv6_Address_mask_8085c028;
  local_230 = s_Source_IPv4_Address_8085c048;
  local_22c = s_IPv4_Address_mask_8085c05c;
  local_228 = s_Destination_IPv4_Address_8085c070;
  local_224 = s_IPv4_Address_8085c08c;
  local_218 = s_Single_Input_Port_8085c09c;
  local_214 = s_Port_Mask_8085c0b0;
  local_40 = s_Single_Output_Port_8085c0bc;
  local_3c = s_Port_Mask_8085c0d0;
  local_210 = s_Input_Port_Bitmap_8085c0dc;
  local_20c = s_Port_Bitmap_Mask_8085c0f0;
  local_208 = s_Output_Port_Bitmap_8085c104;
  local_204 = s_Port_Bitmap_Mask_8085c118;
  local_200 = s_0_or_1_8085c12c;
  local_1fc = s_0_or_1_8085c134;
  local_1f8 = s_20_bit_IPv6_Flow_Label_8085c13c;
  local_1f4 = s_20_bit_mask_8085c154;
  local_1f0 = s_Outer_VLAN_tag_8085c184;
  local_1ec = s_16_bit_mask_8085c194;
  local_1e8 = s_Inner_VLAN_tag_8085c1a0;
  local_1e4 = s_16_bit_mask_8085c1b0;
  local_1d8 = s_Range_ID_8085c1bc;
  local_1d4 = s_Normal_0__Invert_1_8085c1c8;
  local_1d0 = s_TCP_UDP_Source_port_8085c1dc;
  local_1cc = s_16_bit_mask_8085c1f0;
  local_1c8 = s_TCP_UDP_Destination_port_8085c1fc;
  local_1c4 = s_16_bit_mask_8085c218;
  local_1c0 = s_Ethernet_Type_8085c224;
  local_1bc = s_16_bit_mask_8085c234;
  local_1b8 = s_IP_protocol_field_8085c240;
  local_1b4 = s_8_bit_mask_8085c254;
  local_1b0 = s_Differential_Code_Point_8085c260;
  local_1ac = s_8_bit_mask_8085c278;
  local_20 = s_Vlan_tag_format_8085c284;
  local_1c = s_8_bit_mask_8085c294;
  local_1a8 = s_Time_to_live_8085c2a0;
  local_1a4 = s_8_bit_mask_8085c2b0;
  local_1a0 = s_IPv6_Next_Header_8085c2bc;
  local_19c = s_8_bit_mask_8085c2d0;
  local_198 = s_IPv6_Next_Header_8085c2dc;
  local_194 = s_8_bit_mask_8085c2f0;
  local_190 = s_IPv6_Hop_Limit_8085c2fc;
  local_18c = s_8_bit_mask_8085c30c;
  local_188 = s_Source_Module_ID_8085c318;
  local_184 = s_6_bit_mask_8085c32c;
  local_180 = s_Source_Port_or_Trunk_Group_ID_8085c338;
  local_17c = s_6_bit_mask_8085c358;
  local_170 = s_Source_Trunk_Group_ID_8085c364;
  local_16c = s_8_bit_mask_8085c37c;
  local_168 = s_Destination_Module_ID_8085c388;
  local_164 = s_6_bit_mask_8085c3a0;
  local_160 = s_Destination_Port_or_Trunk_Group_I_8085c3ac;
  local_15c = s_6_bit_mask_8085c3d0;
  local_150 = s_Destination_Trunk_Group_ID_8085c3dc;
  local_14c = s_8_bit_mask_8085c3f8;
  local_148 = s_TCP_control_flags_8085c404;
  local_144 = s_8_bit_mask_8085c418;
  local_138 = s_Packet_Format_8085c424;
  local_134 = s_6_bit_mask_8085c434;
  local_128 = s_MAC_block_index_8085c440;
  local_124 = s_6_bit_mask_8085c450;
  local_110 = s_Module_Header_opcodes_8085c45c;
  local_10c = s_3_bit_mask_8085c474;
  local_108 = s_IPv4_Flags_8085c480;
  local_104 = s_3_bit_mask_8085c48c;
  local_f0 = s_bcm_field_IpType_t_8085c498;
  local_28 = s_bcm_field_L2Format_t_8085c4ac;
  local_e8 = s_Internal_Use_Only_8085c4c4;
  local_e4 = s_Internal_Use_Only_8085c4d8;
  local_e0 = s_bcm_field_decap_t_8085c4ec;
  local_d8 = s_HiGig_1__non_HiGig_0_8085c500;
  local_d4 = &DAT_8085c518;
  local_c8 = s_bcm_field_stage_t_8085c51c;
  local_c0 = s_Ingress_FP_pipeline_stage_8085c530;
  local_b8 = s_Lookup_FP_pipeline_stage_8085c54c;
  local_b0 = s_Egress_FP_pipeline_stage_8085c568;
  local_a8 = s_1_if_SrcIp__DstIp__0_otherwise_8085c584;
  local_a0 = s_1_if_L4_Src___Dst___0_otherwise_8085c5a4;
  local_98 = s_1_if_TCP_Sequence___0__0_if____8085c5c4;
  local_88 = s_Layer_3_Interface_Group_8085c5e4;
  local_84 = s_7_bit_mask_8085c5fc;
  local_80 = s_1_if_in_range__0_otherwise_8085c608;
  local_78 = s_1_if_in_range__0_otherwise_8085c624;
  local_70 = s_1_if_in_range__0_otherwise_8085c640;
  local_68 = s_1_if_in_range__0_otherwise_8085c65c;
  local_90 = s_TCP_Size_8085c678;
  local_8c = s_8_bit_mask_8085c684;
  FUN_8055777c(s____s___s___s_8085c690,0x14,s_QUALIFIER_8085c6a0,0x28,&DAT_8085c6ac,0x14,
               &DAT_8085c6b4);
  uVar4 = 0;
  bVar1 = true;
  do {
    if ((((!bVar1 && uVar4 != 0x28) && (uVar4 != 0x2c && uVar4 != 0xe)) &&
        (uVar4 != 0xf && uVar4 != 0x3a)) && ((uVar4 != 0x2f && uVar4 != 0x33 && (uVar4 != 0x1b)))) {
      uVar2 = FUN_804137f8(auStack_2d8,uVar4,1);
      FUN_8055777c(s____s___s___s_8085c6bc,0x14,uVar2,0x28,local_2b8[uVar4 * 2],0x14,
                   local_2b8[uVar4 * 2 + 1]);
    }
    uVar4 = uVar4 + 1;
    bVar1 = uVar4 < 10;
  } while (uVar4 < 0x54);
  FUN_8042eacc(&DAT_8085c6cc,s_SrcMac_8085c6d0,0x14);
  FUN_8042eacc(&DAT_8085c6d8,s_DstMac_8085c6dc,0x14);
  FUN_8043009c(&DAT_8085c6e4,0x14);
  FUN_8042dfe0(&DAT_8085c6e8,s_SrcPort_8085c6ec,0x14);
  FUN_8042dfe0(&DAT_8085c6f4,s_DstPort_8085c6f8,0x14);
  FUN_8042feb8(&DAT_8085c700,0x14);
  FUN_8042fb1c(&DAT_8085c704,0x14);
  return 0;
}


/* 0x8042b2bc */

void FUN_8042b2bc(int *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;

  if (*param_1 != 0) {
    piVar3 = param_1;
    iVar4 = param_2;
    do {
      puVar2 = &DAT_8085c714;
      if (piVar3 == param_1) {
        puVar2 = &DAT_8085c710;
      }
      iVar1 = FUN_8055777c(&DAT_8085c708,puVar2,*piVar3);
      iVar4 = iVar4 + iVar1;
      if (0x47 < iVar4) {
        FUN_8055777c(s____s_8085c718,param_2,&DAT_8085c720);
        iVar4 = iVar4 + -0x48;
      }
      piVar3 = piVar3 + 1;
    } while (*piVar3 != 0);
  }
  FUN_8055777c(&DAT_8085c724);
  return;
}


/* 0x8042b38c */

undefined4 FUN_8042b38c(void)

{
  undefined4 uVar1;

  FUN_8055777c(s_User_Defined_Field_Flags__8085c728);
  FUN_8055777c(&DAT_8085c744);
  uVar1 = FUN_805e5490(&DAT_8085c74c);
  FUN_8042b2bc(&PTR_s_Ethernet2_80859b64,uVar1);
  FUN_8055777c(s_VLan__8085c754);
  uVar1 = FUN_805e5490(s_VLan__8085c75c);
  FUN_8042b2bc(&PTR_s_NOtag_80859b98,uVar1);
  FUN_8055777c(s_IP__8085c764);
  uVar1 = FUN_805e5490(&DAT_8085c76c);
  FUN_8042b2bc(&PTR_s_IP4HdrOnly_80859bc0,uVar1);
  FUN_8055777c(&DAT_8085c774);
  return 0;
}


/* 0x8042b454 */

undefined4 FUN_8042b454(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined4 uVar5;
  int iVar6;
  int local_20 [2];

  iVar6 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar6 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar6 + 1;
    iVar6 = *(int *)(iVar6 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar6 != 0) {
    uVar1 = FUN_8041006c(iVar6);
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar6 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar6 + 1;
      iVar6 = *(int *)(iVar6 * 4 + param_2 + 4);
    }
    else {
      iVar6 = 0;
    }
    if (iVar6 == 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_bcm_field_group_enable_get_gid___8085c778,uVar1);
      }
      iVar6 = FUN_804655d0(param_1,uVar1,local_20);
      if (iVar6 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085c7cc,s_bcm_field_group_enable_get_8085c7e0,param_1);
        pcVar3 = s_GID__d__lookup_Disabled_8085c814;
        if (local_20[0] != 0) {
          pcVar3 = s_GID__d__lookup_Enabled_8085c7fc;
        }
        FUN_8055777c(pcVar3,uVar1);
        uVar1 = 0;
      }
      else {
        if (iVar6 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar6;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085c79c,s_bcm_field_group_enable_get_8085c7b0,*ppuVar4);
        uVar1 = 0xffffffff;
      }
    }
    else {
      iVar2 = FUN_80558210(iVar6,s_enable_8085c830);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
      else {
        iVar6 = FUN_80558210(iVar6,s_disable_8085c838);
        if (iVar6 != 0) {
          return 0xfffffffe;
        }
        uVar5 = 0;
      }
      uVar1 = FUN_8042b63c(param_1,uVar1,uVar5);
    }
  }
  return uVar1;
}


/* 0x8042b63c */

undefined4 FUN_8042b63c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_bcm_field_group_enable_set_gid___8085c840);
  }
  iVar1 = FUN_8046568c(param_1,param_2,param_3);
  if (iVar1 == 0) {
    FUN_8055777c(s__s_unit__d__okay_8085c8a0,s_bcm_field_group_enable_set_8085c8b4,param_1);
    uVar2 = 0;
  }
  else {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s___failed___s_8085c870,s_bcm_field_group_enable_set_8085c884,*ppuVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8042b72c */

undefined4 FUN_8042b72c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_create_8085c8d0);
    if (iVar2 == 0) {
      uVar1 = FUN_8042b8ac(param_1,param_2);
    }
    else {
      iVar2 = FUN_80558210(iVar3,s_destroy_8085c8d8);
      if (iVar2 == 0) {
        uVar1 = FUN_8042b9d0(param_1,param_2);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085c8e0);
        if (iVar2 == 0) {
          uVar1 = FUN_8042baf4(param_1,param_2);
        }
        else {
          iVar2 = FUN_80558210(iVar3,&DAT_8085c8e8);
          if (iVar2 == 0) {
            uVar1 = FUN_8042bc40(param_1,param_2);
          }
          else {
            iVar2 = FUN_80558210(iVar3,&DAT_8085c8f0);
            if (iVar2 == 0) {
              uVar1 = FUN_8042bd8c(param_1,param_2);
            }
            else {
              iVar2 = FUN_80558210(iVar3,&DAT_8085c8f8);
              if (iVar2 == 0) {
                uVar1 = FUN_8042bf68(param_1,param_2);
              }
              else {
                iVar3 = FUN_80558210(iVar3,s_share_8085c900);
                uVar1 = 0xfffffffe;
                if (iVar3 == 0) {
                  uVar1 = FUN_8042c144(param_1,param_2);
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


/* 0x8042b8ac */

undefined4 FUN_8042b8ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__meter_create_eid__d_8085c908,uVar2);
    }
    iVar1 = FUN_80466180(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085c94c,s_bcm_field_meter_create_8085c960,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085c920,s_bcm_field_meter_create_8085c934,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042b9d0 */

undefined4 FUN_8042b9d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__meter_destroy_eid__d_8085c978,uVar2);
    }
    iVar1 = FUN_8046623c(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085c9bc,s_bcm_field_meter_destroy_8085c9d0,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085c990,s_bcm_field_meter_destroy_8085c9a4,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042baf4 */

undefined4 FUN_8042baf4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__meter_get_committed_eid__d_8085c9e8,uVar2);
    }
    iVar1 = FUN_804662f8(param_1,uVar2,2,&local_18,&local_14);
    FUN_8055777c(s_FP_meter_get_committed_eid__d__r_8085ca08,uVar2,local_18,local_14);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085ca64,s_bcm_field_meter_get_8085ca78,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085ca3c,s_bcm_field_meter_get_8085ca50,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042bc40 */

undefined4 FUN_8042bc40(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar2 = FUN_8041006c();
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__meter_get_peak_eid__d_8085ca8c,uVar2);
    }
    iVar1 = FUN_804662f8(param_1,uVar2,1,&local_18,&local_14);
    FUN_8055777c(s_FP_meter_get_peak_eid__d__rate___8085caa4,uVar2,local_18,local_14);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085cafc,s_bcm_field_meter_get_8085cb10,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085cad4,s_bcm_field_meter_get_8085cae8,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042bd8c */

undefined4 FUN_8042bd8c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar4 = FUN_8041006c();
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar1 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar1 + 1;
        iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
      }
      else {
        iVar1 = 0;
      }
      uVar2 = 0xfffffffe;
      if (iVar1 != 0) {
        uVar2 = FUN_8041006c();
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s__meter_set_committed_eid__d___d__8085cb24,uVar3,2,uVar4,uVar2);
        }
        iVar1 = FUN_804663c8(param_1,uVar3,2,uVar4,uVar2);
        if (iVar1 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085cb84,s_bcm_field_meter_set_8085cb98,param_1);
          uVar2 = 0;
        }
        else {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085cb5c,s_bcm_field_meter_set_8085cb70,*ppuVar5);
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8042bf68 */

undefined4 FUN_8042bf68(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar4 = FUN_8041006c();
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar1 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar1 + 1;
        iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
      }
      else {
        iVar1 = 0;
      }
      uVar2 = 0xfffffffe;
      if (iVar1 != 0) {
        uVar2 = FUN_8041006c();
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s__meter_set_peak_eid__d___d__rate_8085cbac,uVar3,1,uVar4,uVar2);
        }
        iVar1 = FUN_804663c8(param_1,uVar3,1,uVar4,uVar2);
        if (iVar1 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085cc04,s_bcm_field_meter_set_8085cc18,param_1);
          uVar2 = 0;
        }
        else {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085cbdc,s_bcm_field_meter_set_8085cbf0,*ppuVar5);
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8042c144 */

undefined4 FUN_8042c144(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar1 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar2 = FUN_8041006c();
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s__meter_share_src_eid__d__dst_eid_8085cc2c,uVar3,uVar2);
      }
      iVar1 = FUN_80466498(param_1,uVar3,uVar2);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085cc80,s_bcm_field_meter_share_8085cc94,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085cc54,s_bcm_field_meter_share_8085cc68,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042c2c0 */

undefined4 FUN_8042c2c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_80558210(iVar3,s_clear_8085ccac);
    if (iVar2 == 0) {
      FUN_805e5050(param_3,0,0x2c);
      FUN_8055777c(s_BCM_FIELD_QSET_INIT___okay_8085ccb4);
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_80558210(iVar3,&DAT_8085ccd0);
      if (iVar2 == 0) {
        uVar1 = FUN_8042c4e8(param_1,param_2,param_3);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085ccd4);
        if (iVar2 == 0) {
          uVar1 = FUN_8042c3ec(param_1,param_2,param_3);
        }
        else {
          iVar3 = FUN_80558210(iVar3,&DAT_8085ccd8);
          uVar1 = 0xfffffffe;
          if (iVar3 == 0) {
            uVar1 = FUN_8042c730(param_3);
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8042c3ec */

undefined4 FUN_8042c3ec(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a40 [2608];

  iVar2 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  if (iVar2 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    FUN_805e5050(param_3,0,0x2c);
    iVar2 = FUN_804138ec(iVar2,param_3);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_80413b04(auStack_a40,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
                           param_3[5],param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],
                           &DAT_8085cce0);
      FUN_8055777c(s_fp_qset_set__s__okay_8085cce4,uVar1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8042c4e8 */

undefined4 FUN_8042c4e8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_38 [32];

  iVar6 = 0;
  iVar7 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar6 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar6 + 1;
    iVar6 = *(int *)(iVar6 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar6 != 0) {
    iVar2 = FUN_80558210(iVar6,s_UserDefined_8085ccfc);
    if (iVar2 == 0) {
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar6 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar6 + 1;
        iVar7 = *(int *)(iVar6 * 4 + param_2 + 4);
      }
      uVar1 = 0xfffffffe;
      if (iVar7 != 0) {
        uVar1 = FUN_8041006c(iVar7);
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_fp_qset_add__udf_id__d_8085cd08,uVar1);
        }
        iVar6 = FUN_80466560(param_1,param_3,uVar1);
        if (iVar6 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085cd4c,s_bcm_field_qset_add_udf_8085cd60,param_1);
          uVar1 = 0;
        }
        else {
          if (iVar6 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar6;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085cd20,s_bcm_field_qset_add_udf_8085cd34,*ppuVar4);
          uVar1 = 0xffffffff;
        }
      }
    }
    else {
      iVar7 = FUN_8040ff6c(iVar6);
      if (iVar7 == 0) {
        uVar3 = FUN_8041368c(iVar6);
        if (uVar3 == 0x54) {
          FUN_8055777c(s_Unknown_qualifier___s_8085cd78,iVar6);
          return 0xffffffff;
        }
      }
      else {
        uVar3 = FUN_8041006c(iVar6);
      }
      if (uVar3 < 2) {
        FUN_8055777c(s_Error__UDF0_and_UDF1_are_for_int_8085cd90);
        uVar1 = 0xffffffff;
      }
      else {
        puVar5 = (uint *)((uVar3 >> 5) * 4 + param_3);
        *puVar5 = *puVar5 | 1 << (uVar3 & 0x1f);
        uVar1 = FUN_804137f8(auStack_38,uVar3,1);
        FUN_8055777c(s_BCM_FIELD_QSET_ADD__s__okay_8085cdc4,uVar1);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x8042c730 */

undefined4 FUN_8042c730(undefined4 *param_1)

{
  FUN_804a6034(s_qset__8085cde4,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],
               param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],&DAT_8085cdec);
  return 0;
}


/* 0x8042c7b0 */

void FUN_8042c7b0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__control_str____8085cdf0);
  }
  uVar1 = FUN_805e5490(param_1);
  if (0xfe < uVar1) {
    FUN_800ee044(s_Assertion_failed__sal_strlen_con_8085ce30);
  }
  if (param_2 == (uint *)0x0) {
    FUN_800ee044(s_Assertion_failed__control____NUL_8085ce8c);
  }
  *param_2 = 0;
  if (*param_2 < 5) {
    while( true ) {
      FUN_805e5050(auStack_210,0,0x100);
      FUN_805e5050(auStack_110,0,0x100);
      uVar2 = FUN_80425f14(*param_2);
      FUN_805e5570(auStack_210,uVar2,0xff);
      iVar3 = FUN_80558210(auStack_210,param_1);
      if (iVar3 == 0) break;
      FUN_805e52d0(auStack_110,s_bcmFieldControl_8085cec8);
      iVar3 = FUN_805e5490(s_bcmFieldControl_8085ced8);
      FUN_805e54c0(auStack_110,auStack_210,0xff - iVar3);
      iVar3 = FUN_80558210(auStack_110,param_1);
      if (iVar3 == 0) {
        return;
      }
      *param_2 = *param_2 + 1;
      if (4 < *param_2) {
        return;
      }
    }
  }
  return;
}


/* 0x8042c904 */

uint FUN_8042c904(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__type_str____NU_8085cefc);
  }
  uVar1 = FUN_805e5490(param_1);
  uVar4 = 0;
  if (0xfe < uVar1) {
    FUN_800ee044(s_Assertion_failed__sal_strlen_typ_8085cf3c);
  }
  while( true ) {
    FUN_805e5050(auStack_218,0,0x100);
    uVar2 = FUN_80425eac(uVar4);
    FUN_805e5570(auStack_218,uVar2,0xff);
    iVar3 = FUN_80558210(auStack_218,param_1);
    if (iVar3 == 0) {
      return uVar4;
    }
    FUN_805e5050(auStack_118,0,0x100);
    uVar2 = FUN_805e5490(s_bcmFieldL2Format_8085cee8);
    FUN_805e5570(auStack_118,s_bcmFieldL2Format_8085cee8,uVar2);
    iVar3 = FUN_805e5490(s_bcmFieldL2Format_8085cee8);
    FUN_805e54c0(auStack_118,auStack_218,0xff - iVar3);
    iVar3 = FUN_80558210(auStack_118,param_1);
    if (iVar3 == 0) break;
    uVar4 = uVar4 + 1;
    if (4 < uVar4) {
      return uVar4;
    }
  }
  return uVar4;
}


/* 0x8042ca28 */

uint FUN_8042ca28(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__type_str____NU_8085cfa4);
  }
  uVar1 = FUN_805e5490(param_1);
  uVar4 = 0;
  if (0xfe < uVar1) {
    FUN_800ee044(s_Assertion_failed__sal_strlen_typ_8085cfe4);
  }
  while( true ) {
    FUN_805e5050(auStack_218,0,0x100);
    uVar2 = FUN_80425e28(uVar4);
    FUN_805e5570(auStack_218,uVar2,0xff);
    iVar3 = FUN_80558210(auStack_218,param_1);
    if (iVar3 == 0) {
      return uVar4;
    }
    FUN_805e5050(auStack_118,0,0x100);
    uVar2 = FUN_805e5490(s_bcmFieldIpType_8085cf94);
    FUN_805e5570(auStack_118,s_bcmFieldIpType_8085cf94,uVar2);
    iVar3 = FUN_805e5490(s_bcmFieldIpType_8085cf94);
    FUN_805e54c0(auStack_118,auStack_218,0xff - iVar3);
    iVar3 = FUN_80558210(auStack_118,param_1);
    if (iVar3 == 0) break;
    uVar4 = uVar4 + 1;
    if (9 < uVar4) {
      return uVar4;
    }
  }
  return uVar4;
}


/* 0x8042cb4c */

uint FUN_8042cb4c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_210 [256];
  undefined1 auStack_110 [256];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__stage_str____N_8085d03c);
  }
  uVar1 = FUN_805e5490(param_1);
  uVar4 = 0;
  if (0xfe < uVar1) {
    FUN_800ee044(s_Assertion_failed__sal_strlen_sta_8085d07c);
  }
  while( true ) {
    FUN_805e5050(auStack_210,0,0x100);
    FUN_805e5050(auStack_110,0,0x100);
    uVar2 = FUN_80425dc0(uVar4);
    FUN_805e5570(auStack_210,uVar2,0xff);
    iVar3 = FUN_80558210(auStack_210,param_1);
    if (iVar3 == 0) {
      return uVar4;
    }
    FUN_805e52d0(auStack_110,s_bcmFieldStage_8085d0d4);
    iVar3 = FUN_805e5490(s_bcmFieldStage_8085d0e4);
    FUN_805e54c0(auStack_110,auStack_210,0xff - iVar3);
    iVar3 = FUN_80558210(auStack_110,param_1);
    if (iVar3 == 0) break;
    uVar4 = uVar4 + 1;
    if (4 < uVar4) {
      return uVar4;
    }
  }
  return uVar4;
}


/* 0x8042cc64 */

undefined4 FUN_8042cc64(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined **ppuVar8;
  code *pcVar9;

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = FUN_8041006c(iVar1);
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  iVar3 = FUN_80558210(iVar1,s_clear_8085d0f4);
  if (iVar3 == 0) {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_fp_qual_clear__eid__d__8085d0fc,uVar2);
    }
    iVar1 = FUN_80469d44(param_1,uVar2);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085d140,s_bcm_field_qualify_clear_8085d154,param_1);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s___failed___s_8085d114,s_bcm_field_qualify_clear_8085d128,*ppuVar8);
    return 0xffffffff;
  }
  iVar3 = FUN_80558210(iVar1,s_UserDefined_8085d16c);
  if (iVar3 == 0) {
    uVar2 = FUN_8042ecbc(param_1,uVar2,param_2,FUN_80469adc,s_UserDefined_8085d178);
    return uVar2;
  }
  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  if (iVar3 != 0) {
    iVar4 = FUN_80558210(iVar3,&DAT_8085d184);
    if ((iVar4 != 0) && (iVar3 = FUN_80558210(iVar3,&DAT_8085d18c), iVar3 != 0)) {
      *(int *)(param_2 + 0x2008) = *(int *)(param_2 + 0x2008) + -1;
      goto LAB_8042cf80;
    }
    uVar2 = FUN_8041368c(iVar1);
    switch(uVar2) {
    case 0xe:
      pcVar6 = s_fp_qual_<eid>_8085d1f0;
      pcVar7 = s_SrcMac_8085d200;
      break;
    case 0xf:
      pcVar6 = s_fp_qual_<eid>_8085d208;
      pcVar7 = s_DstMac_8085d218;
      break;
    default:
      uVar2 = FUN_8042abf8(param_1);
      return uVar2;
    case 0x1b:
      uVar2 = FUN_8042fb1c(s_fp_qual_<eid>_8085d190,0);
      return uVar2;
    case 0x28:
      pcVar6 = s_fp_qual_<eid>_8085d1c0;
      pcVar7 = s_SrcPort_8085d1d0;
      goto LAB_8042cf18;
    case 0x2c:
      pcVar6 = s_fp_qual_<eid>_8085d1d8;
      pcVar7 = s_DstPort_8085d1e8;
LAB_8042cf18:
      uVar2 = FUN_8042dfe0(pcVar6,pcVar7,0);
      return uVar2;
    case 0x2f:
      uVar2 = FUN_8043009c(s_fp_qual_<eid>_8085d1b0,0);
      return uVar2;
    case 0x33:
      uVar2 = FUN_8042feb8(s_fp_qual_<eid>_8085d1a0,0);
      return uVar2;
    }
    uVar2 = FUN_8042eacc(pcVar6,pcVar7,0);
    return uVar2;
  }
LAB_8042cf80:
  uVar5 = FUN_8041368c(iVar1);
  switch(uVar5) {
  case 10:
    pcVar6 = s_SrcIp6_8085d320;
    pcVar9 = FUN_80468bd8;
    goto LAB_8042d498;
  case 0xb:
    pcVar6 = s_DstIp6_8085d334;
    pcVar9 = FUN_8046693c;
    goto LAB_8042d498;
  case 0xc:
    pcVar6 = s_SrcIp6High_8085d328;
    pcVar9 = FUN_80468c94;
    goto LAB_8042d498;
  case 0xd:
    pcVar6 = s_DstIp6High_8085d33c;
    pcVar9 = FUN_804669f8;
LAB_8042d498:
    uVar2 = FUN_8042e7c8(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0xe:
    pcVar6 = s_SrcMac_8085d384;
    pcVar9 = FUN_80468e18;
    goto LAB_8042d57c;
  case 0xf:
    pcVar6 = s_DstMac_8085d38c;
    pcVar9 = FUN_80466ab4;
LAB_8042d57c:
    uVar2 = FUN_8042e93c(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  default:
    FUN_8042abf8(param_1);
    FUN_8055777c(s_Unknown_qualifier___s_8085d404,iVar1);
    uVar2 = 0xffffffff;
    break;
  case 0x11:
    pcVar6 = s_SrcIp_8085d2d8;
    pcVar9 = FUN_80468b10;
    goto LAB_8042d31c;
  case 0x12:
    pcVar6 = s_DstIp_8085d2e0;
    pcVar9 = FUN_80466874;
LAB_8042d31c:
    uVar2 = FUN_8042e62c(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x14:
    pcVar6 = s_InPort_8085d220;
    pcVar9 = FUN_80467108;
    goto LAB_8042d128;
  case 0x15:
    uVar2 = FUN_8042d788(param_1,uVar2,param_2);
    break;
  case 0x16:
    uVar2 = FUN_8042d93c(param_1,uVar2,param_2);
    break;
  case 0x17:
    pcVar6 = &DAT_8085d230;
    pcVar9 = FUN_804667a4;
    goto LAB_8042d734;
  case 0x18:
    pcVar6 = s_Ip6FlowLabel_8085d368;
    pcVar9 = FUN_80467448;
    goto LAB_8042d5ac;
  case 0x19:
    pcVar6 = s_OuterVlan_8085d2a8;
    pcVar9 = FUN_80468644;
    goto LAB_8042d230;
  case 0x1a:
    pcVar6 = s_InnerVlan_8085d2b4;
    pcVar9 = FUN_80467378;
LAB_8042d230:
    uVar2 = FUN_8042e4c0(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x1b:
    uVar2 = FUN_8042f494(param_1,uVar2,param_2);
    break;
  case 0x1c:
    uVar2 = FUN_8042e34c(param_1,uVar2,param_2,FUN_8046896c,s_RangeCheck_8085d314);
    break;
  case 0x1d:
    pcVar6 = s_L4SrcPort_8085d290;
    pcVar9 = FUN_80467f68;
    goto LAB_8042d1dc;
  case 0x1e:
    pcVar6 = s_L4DstPort_8085d29c;
    pcVar9 = FUN_80467ea0;
LAB_8042d1dc:
    uVar2 = FUN_8042e1d8(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x1f:
    uVar2 = FUN_8042f084(param_1,uVar2,param_2,FUN_80466f68,s_EtherType_8085d2c0);
    break;
  case 0x20:
    pcVar6 = s_IpProtocol_8085d2cc;
    pcVar9 = FUN_804679e0;
    goto LAB_8042d734;
  case 0x21:
    pcVar6 = &DAT_8085d2e8;
    pcVar9 = FUN_8046660c;
    goto LAB_8042d734;
  case 0x22:
    pcVar6 = &DAT_8085d310;
    pcVar9 = FUN_8046986c;
    goto LAB_8042d734;
  case 0x23:
    pcVar6 = s_Ip6NextHeader_8085d348;
    pcVar9 = FUN_804675e0;
    goto LAB_8042d734;
  case 0x24:
    pcVar6 = s_Ip6TrafficClass_8085d358;
    pcVar9 = FUN_804676b0;
    goto LAB_8042d734;
  case 0x25:
    pcVar6 = s_Ip6HopLimit_8085d378;
    pcVar9 = FUN_80467510;
    goto LAB_8042d734;
  case 0x26:
    pcVar6 = s_SrcModid_8085d238;
    pcVar9 = FUN_80468f9c;
    goto LAB_8042d0f8;
  case 0x27:
    pcVar6 = s_SrcPortTgid_8085d244;
    pcVar9 = FUN_8046913c;
    goto LAB_8042d128;
  case 0x28:
    pcVar6 = s_SrcPort_8085d250;
    pcVar9 = FUN_80469064;
    goto LAB_8042d158;
  case 0x29:
    pcVar6 = s_SrcTrunk_8085d258;
    pcVar9 = FUN_80469204;
    goto LAB_8042d188;
  case 0x2a:
    pcVar6 = s_DstModid_8085d264;
    pcVar9 = FUN_80466b70;
LAB_8042d0f8:
    uVar2 = FUN_8042daf0(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x2b:
    pcVar6 = s_DstPortTgid_8085d270;
    pcVar9 = FUN_80466d10;
    goto LAB_8042d128;
  case 0x2c:
    pcVar6 = s_DstPort_8085d27c;
    pcVar9 = FUN_80466c38;
LAB_8042d158:
    uVar2 = FUN_8042de18(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x2d:
    pcVar6 = s_DstTrunk_8085d284;
    pcVar9 = FUN_80466dd8;
LAB_8042d188:
    uVar2 = FUN_8042e064(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x2e:
    pcVar6 = s_TcpControl_8085d304;
    pcVar9 = FUN_80469394;
    goto LAB_8042d734;
  case 0x2f:
    uVar2 = FUN_8042ff40(param_1,uVar2,param_2);
    break;
  case 0x30:
    pcVar6 = s_PacketFormat_8085d394;
    pcVar9 = FUN_80468714;
LAB_8042d5ac:
    uVar2 = FUN_8042f1f0(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x32:
    uVar2 = FUN_8042eb50(param_1,uVar2,param_2,FUN_80468ed4,s_SrcMacGroup_8085d3a4);
    break;
  case 0x33:
    uVar2 = FUN_8042fc80(param_1,uVar2,param_2);
    break;
  case 0x35:
    pcVar6 = s_MHOpcode_8085d3b0;
    pcVar9 = FUN_80468304;
    goto LAB_8042d734;
  case 0x36:
    pcVar6 = s_IpFlags_8085d2fc;
    pcVar9 = FUN_80467780;
    goto LAB_8042d734;
  case 0x39:
    uVar2 = FUN_80430464(param_1,uVar2,param_2);
    break;
  case 0x3b:
    uVar2 = FUN_8042f35c(param_1,uVar2,param_2);
    break;
  case 0x3c:
    pcVar6 = s_HiGig_8085d3bc;
    pcVar9 = FUN_80467038;
    goto LAB_8042d734;
  case 0x3e:
    uVar2 = FUN_80430138(param_1,uVar2,param_2);
    break;
  case 0x46:
    uVar2 = FUN_804302d0(param_1,uVar2,param_2);
    break;
  case 0x47:
    pcVar6 = s_UdpSrcPortRange_8085d3c4;
    pcVar9 = FUN_80469a0c;
    goto LAB_8042d734;
  case 0x48:
    pcVar6 = s_UdpDstPortRange_8085d3d4;
    pcVar9 = FUN_8046993c;
    goto LAB_8042d734;
  case 0x49:
    pcVar6 = s_TcpSrcPortRange_8085d3e4;
    pcVar9 = FUN_804696cc;
    goto LAB_8042d734;
  case 0x4a:
    pcVar6 = s_TcpDstPortRange_8085d3f4;
    pcVar9 = FUN_80469464;
    goto LAB_8042d734;
  case 0x4f:
    pcVar6 = s_OutPort_8085d228;
    pcVar9 = FUN_804683d4;
LAB_8042d128:
    uVar2 = FUN_8042dc5c(param_1,uVar2,param_2,pcVar9,pcVar6);
    break;
  case 0x52:
    uVar2 = FUN_8043059c(param_1,uVar2,param_2);
    break;
  case 0x53:
    pcVar6 = s_VlanFormat_8085d2f0;
    pcVar9 = FUN_80469bac;
LAB_8042d734:
    uVar2 = FUN_8042ef18(param_1,uVar2,param_2,pcVar9,pcVar6);
  }
  return uVar2;
}


/* 0x8042d788 */

undefined4 FUN_8042d788(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((int)param_3[0x802] < (int)param_3[0x801]) {
    iVar1 = param_3[0x802];
    param_3[0x802] = iVar1 + 1;
    puVar6 = (undefined *)param_3[iVar1 + 1];
  }
  else {
    puVar6 = (undefined *)0x0;
  }
  if (puVar6 == (undefined *)0x0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_80410e04(param_1,puVar6,&local_28);
    if (iVar1 < 0) {
      pcVar4 = (char *)*param_3;
      pcVar3 = s__s__Error__unrecognized_port_bit_8085d41c;
    }
    else {
      iVar1 = 0;
      if ((int)param_3[0x802] < (int)param_3[0x801]) {
        iVar1 = param_3[0x802];
        param_3[0x802] = iVar1 + 1;
        iVar1 = param_3[iVar1 + 1];
      }
      if (iVar1 == 0) {
        FUN_805e4eb0(&local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
      }
      else {
        iVar1 = FUN_80410e04(param_1,iVar1,&local_20);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_804671d0(param_1,param_2,local_28,local_24,local_20,local_1c);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d478,s_bcm_field_qualify_InPorts_8085d48c,param_1);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085d448;
      pcVar4 = s_bcm_field_qualify_InPorts_8085d45c;
    }
    FUN_8055777c(pcVar3,pcVar4,puVar6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8042d93c */

undefined4 FUN_8042d93c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((int)param_3[0x802] < (int)param_3[0x801]) {
    iVar1 = param_3[0x802];
    param_3[0x802] = iVar1 + 1;
    puVar6 = (undefined *)param_3[iVar1 + 1];
  }
  else {
    puVar6 = (undefined *)0x0;
  }
  if (puVar6 == (undefined *)0x0) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_80410e04(param_1,puVar6,&local_28);
    if (iVar1 < 0) {
      pcVar4 = (char *)*param_3;
      pcVar3 = s__s__Error__unrecognized_port_bit_8085d4a8;
    }
    else {
      iVar1 = 0;
      if ((int)param_3[0x802] < (int)param_3[0x801]) {
        iVar1 = param_3[0x802];
        param_3[0x802] = iVar1 + 1;
        iVar1 = param_3[iVar1 + 1];
      }
      if (iVar1 == 0) {
        FUN_805e4eb0(&local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
      }
      else {
        iVar1 = FUN_80410e04(param_1,iVar1,&local_20);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
      }
      iVar1 = FUN_8046849c(param_1,param_2,local_28,local_24,local_20,local_1c);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d504,s_bcm_field_qualify_OutPorts_8085d518,param_1);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085d4d4;
      pcVar4 = s_bcm_field_qualify_OutPorts_8085d4e8;
    }
    FUN_8055777c(pcVar3,pcVar4,puVar6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8042daf0 */

undefined4
FUN_8042daf0(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar2 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar2);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d534);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d55c,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d548,auStack_118,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042dc5c */

undefined4
FUN_8042dc5c(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined1 auStack_120 [256];
  undefined4 local_20 [2];

  FUN_805e5050(auStack_120,0,0x100);
  iVar4 = 0;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar4 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar4 + 1;
    iVar4 = *(int *)(iVar4 * 4 + param_3 + 4);
  }
  if (iVar4 != 0) {
    iVar1 = FUN_80411740(param_1,iVar4,local_20);
    if (iVar1 < 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xffffffff;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xffffffff;
      }
      (*(code *)PTR_FUN_808714d8)(s_ERROR__invalid_port_string____s__8085d570,iVar4);
      return 0xffffffff;
    }
    iVar4 = 0;
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar4 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar4 + 1;
      iVar4 = *(int *)(iVar4 * 4 + param_3 + 4);
    }
    if (iVar4 != 0) {
      uVar2 = FUN_8041006c(iVar4);
      iVar4 = (*param_4)(param_1,param_2,local_20[0],uVar2);
      FUN_805e52d0(auStack_120,s_bcm_field_qualify__8085d594);
      FUN_805e5090(auStack_120,param_5);
      if (iVar4 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d5bc,auStack_120,param_1);
        return 0;
      }
      if (iVar4 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085d5a8,auStack_120,*ppuVar3);
      return 0xffffffff;
    }
  }
  return 0xfffffffe;
}


/* 0x8042de18 */

undefined4
FUN_8042de18(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_138 [256];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = 0x3f;
  local_1c = 0x3f;
  FUN_8041fa18(param_1,auStack_38);
  FUN_8041f8b4(auStack_38,s_Modid_8085d5d0,0x801,0,&local_28,0);
  FUN_8041f8b4(auStack_38,s_ModidMask_8085d5d8,0x801,0,&local_24,0);
  FUN_8041f8b4(auStack_38,&DAT_8085d5e4,0x801,0,&local_20,0);
  FUN_8041f8b4(auStack_38,s_PortMask_8085d5ec,0x801,0,&local_1c,0);
  iVar1 = FUN_8041f12c(param_3,auStack_38);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_38);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*param_4)(param_1,param_2,local_28,local_24,local_20,local_1c);
    FUN_805e5050(auStack_138,0,0x100);
    FUN_805e52d0(auStack_138,s_bcm_field_qualify__8085d5f8);
    FUN_805e5090(auStack_138,param_5);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085d620,auStack_138,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085d60c,auStack_138,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042dfe0 */

undefined4 FUN_8042dfe0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_805e5490(param_2);
  if (param_3 < uVar1) {
    iVar2 = FUN_805e5490(param_2);
    param_3 = iVar2 + 1;
  }
  FUN_8055777c(s__s___s_s_8085d634,param_1,param_3,param_2,
               s_Port_<port_numb>_PortMask_<mask>_8085d640);
  return 0;
}


/* 0x8042e064 */

undefined4
FUN_8042e064(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  FUN_805e5050(auStack_118,0,0x100);
  iVar3 = 0;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar3 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    uVar2 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar3 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar3 + 1;
      iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
    }
    else {
      iVar3 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar3 != 0) {
      uVar1 = FUN_8041006c();
      iVar3 = (*param_4)(param_1,param_2,uVar2,uVar1);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d680);
      FUN_805e5090(auStack_118,param_5);
      if (iVar3 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d6a8,auStack_118,param_1);
        uVar1 = 0;
      }
      else {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d694,auStack_118,*ppuVar4);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x8042e1d8 */

undefined4
FUN_8042e1d8(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  FUN_805e5050(auStack_118,0,0x100);
  iVar3 = 0;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar3 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    uVar2 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar3 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar3 + 1;
      iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
    }
    else {
      iVar3 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar3 != 0) {
      uVar1 = FUN_8041006c();
      iVar3 = (*param_4)(param_1,param_2,uVar2,uVar1);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d6bc);
      FUN_805e5090(auStack_118,param_5);
      if (iVar3 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d6e4,auStack_118,param_1);
        uVar1 = 0;
      }
      else {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d6d0,auStack_118,*ppuVar4);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x8042e34c */

undefined4
FUN_8042e34c(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  FUN_805e5050(auStack_118,0,0x100);
  iVar3 = 0;
  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar3 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    uVar2 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar3 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar3 + 1;
      iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
    }
    else {
      iVar3 = 0;
    }
    uVar1 = 0xfffffffe;
    if (iVar3 != 0) {
      uVar1 = FUN_8041006c();
      iVar3 = (*param_4)(param_1,param_2,uVar2,uVar1);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d6f8);
      FUN_805e5090(auStack_118,param_5);
      if (iVar3 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d720,auStack_118,param_1);
        uVar1 = 0;
      }
      else {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d70c,auStack_118,*ppuVar4);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x8042e4c0 */

undefined4
FUN_8042e4c0(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined **ppuVar5;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar4 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar4);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d734);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d75c,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d748,auStack_118,*ppuVar5);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042e62c */

undefined4
FUN_8042e62c(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined1 auStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
LAB_8042e6e8:
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_80410a48(iVar1,&local_20);
    if (iVar2 < 0) {
      pcVar4 = s_ERROR__invalid_ip4_addr_string____8085d770;
    }
    else {
      iVar1 = 0;
      if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
        iVar1 = *(int *)(param_3 + 0x2008);
        *(int *)(param_3 + 0x2008) = iVar1 + 1;
        iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
      }
      if (iVar1 == 0) goto LAB_8042e6e8;
      iVar2 = FUN_80410a48(iVar1,&local_1c);
      if (-1 < iVar2) {
        iVar1 = (*param_4)(param_1,param_2,local_20,local_1c);
        FUN_805e52d0(auStack_120,s_bcm_field_qualify__8085d7c0);
        FUN_805e5090(auStack_120,param_5);
        if (iVar1 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085d7e8,auStack_120,param_1);
          return 0;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d7d4,auStack_120,*ppuVar5);
        return 0xffffffff;
      }
      pcVar4 = s_ERROR__invalid_ip4_addr_string____8085d798;
    }
    FUN_8055777c(pcVar4,iVar1);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8042e7c8 */

int FUN_8042e7c8(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  iVar2 = -2;
  if ((iVar1 != 0) && (iVar2 = FUN_80410b2c(iVar1,auStack_138), -1 < iVar2)) {
    iVar1 = 0;
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    if (iVar1 == 0) {
      iVar2 = -2;
    }
    else {
      iVar2 = FUN_80410b2c(iVar1,auStack_128);
      if (-1 < iVar2) {
        iVar1 = (*param_4)(param_1,param_2,auStack_138,auStack_128);
        FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d7fc);
        FUN_805e5090(auStack_118,param_5);
        if (iVar1 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085d824,auStack_118,param_1);
          iVar2 = 0;
        }
        else {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar3 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085d810,auStack_118,*ppuVar3);
          iVar2 = -1;
        }
      }
    }
  }
  return iVar2;
}


/* 0x8042e93c */

undefined4
FUN_8042e93c(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [256];
  undefined1 auStack_30 [16];

  FUN_805e5050(auStack_140,0xff,6);
  FUN_805e5050(auStack_138,0xff,6);
  FUN_8041fa18(param_1,auStack_30);
  FUN_8041f8b4(auStack_30,&DAT_8085d838,0xc05,0,auStack_140,0);
  FUN_8041f8b4(auStack_30,&DAT_8085d840,0xc05,0,auStack_138,0);
  iVar1 = FUN_8041f12c(param_3,auStack_30);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_30);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*param_4)(param_1,param_2,auStack_140,auStack_138);
    FUN_805e52d0(auStack_130,s_bcm_field_qualify__8085d848);
    FUN_805e5090(auStack_130,param_5);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085d870,auStack_130,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085d85c,auStack_130,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042eacc */

undefined4 FUN_8042eacc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_805e5490(param_2);
  if (param_3 < uVar1) {
    iVar2 = FUN_805e5490(param_2);
    param_3 = iVar2 + 1;
  }
  FUN_8055777c(s__s___s_s_8085d884,param_1,param_3,param_2,s_Data_<mac>_Mask_<mac>_8085d890);
  return 0;
}


/* 0x8042eb50 */

undefined4
FUN_8042eb50(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar2 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar2);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d8a8);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d8d0,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d8bc,auStack_118,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042ecbc */

undefined4
FUN_8042ecbc(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined **ppuVar9;
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 auStack_120 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    iVar1 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar3 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar3 + 1;
      iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
    }
    else {
      iVar3 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar3 != 0) {
      uVar4 = FUN_8041006c();
      if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
        iVar3 = *(int *)(param_3 + 0x2008);
        *(int *)(param_3 + 0x2008) = iVar3 + 1;
        iVar3 = *(int *)(iVar3 * 4 + param_3 + 4);
      }
      else {
        iVar3 = 0;
      }
      uVar2 = 0xfffffffe;
      if (iVar3 != 0) {
        uVar5 = FUN_8041006c();
        iVar3 = 0;
        puVar8 = local_128;
        puVar7 = local_130;
        do {
          uVar6 = (3 - iVar3) * 8;
          *puVar7 = (char)(uVar4 >> (uVar6 & 0x1f));
          *puVar8 = (char)(uVar5 >> (uVar6 & 0x1f));
          puVar8 = puVar8 + 1;
          iVar3 = iVar3 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar3 < 4);
        if (iVar1 == 0) {
          iVar1 = DAT_80859b60;
        }
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s_fp_qual_udf__udf_id__d__data_0x__8085d8e4,iVar1,local_130,local_128);
        }
        iVar1 = (*param_4)(param_1,param_2,iVar1,local_130,local_128);
        FUN_805e52d0(auStack_120,s_bcm_field_qualify__8085d914);
        FUN_805e5090(auStack_120,param_5);
        if (iVar1 == 0) {
          FUN_8055777c(s__s_unit__d__okay_8085d93c,auStack_120,param_1);
          uVar2 = 0;
        }
        else {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s___failed___s_8085d928,auStack_120,*ppuVar9);
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8042ef18 */

undefined4
FUN_8042ef18(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined **ppuVar5;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar4 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar4);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d950);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d978,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d964,auStack_118,*ppuVar5);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042f084 */

undefined4
FUN_8042f084(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined **ppuVar5;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar4 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar4);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d98c);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d9b4,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d9a0,auStack_118,*ppuVar5);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042f1f0 */

undefined4
FUN_8042f1f0(undefined4 param_1,undefined4 param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 auStack_118 [256];

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    uVar3 = FUN_8041006c();
    if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
      iVar1 = *(int *)(param_3 + 0x2008);
      *(int *)(param_3 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0) {
      uVar2 = FUN_8041006c();
      iVar1 = (*param_4)(param_1,param_2,uVar3,uVar2);
      FUN_805e52d0(auStack_118,s_bcm_field_qualify__8085d9c8);
      FUN_805e5090(auStack_118,param_5);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085d9f0,auStack_118,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085d9dc,auStack_118,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x8042f35c */

undefined4 FUN_8042f35c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;

  if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
    iVar1 = *(int *)(param_3 + 0x2008);
    *(int *)(param_3 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_3 + 4);
  }
  else {
    iVar1 = 0;
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    iVar3 = FUN_8040ff6c(iVar1);
    if (iVar3 == 0) {
      iVar3 = FUN_80413f9c(iVar1);
      if (iVar3 == 8) {
        FUN_8055777c(s_Unknown_decap_value___s_8085da04,iVar1);
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_8041006c(iVar1);
    }
    iVar1 = FUN_804666dc(param_1,param_2,iVar3);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085da4c,s_bcm_field_qualify_Decap_8085da60,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085da20,s_bcm_field_qualify_Decap_8085da34,*ppuVar4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042f494 */

undefined4 FUN_8042f494(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_68 [12];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];

  uVar5 = 0;
  local_58 = 1;
  local_54 = 1;
  local_50 = 1;
  local_4c = 0;
  local_48 = 1;
  local_44 = 1;
  local_40 = 1;
  local_3c = 1;
  local_38 = 1;
  local_34 = 1;
  local_30 = 1;
  local_2c = 1;
  local_28 = 1;
  local_24 = 1;
  local_20[0] = 1;
  FUN_8041fa18(param_1,auStack_68);
  FUN_8041f8b4(auStack_68,s_L3TunnelHit_8085da78,0x803,0,&local_58,0);
  FUN_8041f8b4(auStack_68,s_VLanTransHit_8085da84,0x803,0,&local_54,0);
  FUN_8041f8b4(auStack_68,s_VLanValid_8085da94,0x803,0,&local_50,0);
  FUN_8041f8b4(auStack_68,s_IngSpan_8085daa0,0x808,0,&local_4c,&PTR_s_DISabled_80859c38);
  FUN_8041f8b4(auStack_68,s_L2SrcHit_8085daa8,0x803,0,&local_48,0);
  FUN_8041f8b4(auStack_68,s_L2SrcStatic_8085dab4,0x803,0,&local_44,0);
  FUN_8041f8b4(auStack_68,s_L2DstHit_8085dac0,0x803,0,&local_40,0);
  FUN_8041f8b4(auStack_68,s_L3Routable_8085dacc,0x803,0,&local_3c,0);
  FUN_8041f8b4(auStack_68,s_L2CacheHit_8085dad8,0x803,0,&local_38,0);
  FUN_8041f8b4(auStack_68,s_L3UCSrcHit_8085dae4,0x803,0,&local_34,0);
  FUN_8041f8b4(auStack_68,s_L3UCDstHit_8085daf0,0x803,0,&local_30,0);
  FUN_8041f8b4(auStack_68,s_L3MCHit_8085dafc,0x803,0,&local_2c,0);
  FUN_8041f8b4(auStack_68,s_LPMHit_8085db04,0x803,0,&local_28,0);
  FUN_8041f8b4(auStack_68,s_L2Miss_8085db0c,0x803,0,&local_24,0);
  FUN_8041f8b4(auStack_68,s_DosAttack_8085db14,0x803,0,local_20,0);
  iVar2 = FUN_8041f12c(param_3,auStack_68);
  if (iVar2 < 0) {
    FUN_8041f3dc(auStack_68);
    uVar3 = 0xffffffff;
  }
  else {
    bVar1 = (*(uint *)(local_5c + 8) & 0x1000) != 0;
    if (bVar1) {
      uVar5 = (uint)(local_58 != 0);
    }
    uVar6 = (uint)bVar1;
    if ((*(uint *)(local_5c + 0x20) & 0x1000) != 0) {
      if (local_54 != 0) {
        uVar5 = uVar5 | 2;
      }
      uVar6 = uVar6 | 2;
    }
    if ((*(uint *)(local_5c + 0x38) & 0x1000) != 0) {
      if (local_50 != 0) {
        uVar5 = uVar5 | 4;
      }
      uVar6 = uVar6 | 4;
    }
    if ((*(uint *)(local_5c + 0x50) & 0x1000) != 0) {
      if (local_4c == 1) {
        uVar5 = uVar5 | 8;
      }
      else if (local_4c != 0) {
        if (local_4c == 2) {
          uVar5 = uVar5 | 0x10;
        }
        else {
          if (local_4c != 3) {
            return 0xffffffff;
          }
          uVar5 = uVar5 | 0x18;
        }
      }
      uVar6 = uVar6 | 0x18;
    }
    if ((*(uint *)(local_5c + 0x68) & 0x1000) != 0) {
      if (local_48 != 0) {
        uVar5 = uVar5 | 0x20;
      }
      uVar6 = uVar6 | 0x20;
    }
    if ((*(uint *)(local_5c + 0x80) & 0x1000) != 0) {
      if (local_44 != 0) {
        uVar5 = uVar5 | 0x40;
      }
      uVar6 = uVar6 | 0x40;
    }
    if ((*(uint *)(local_5c + 0x98) & 0x1000) != 0) {
      if (local_40 != 0) {
        uVar5 = uVar5 | 0x80;
      }
      uVar6 = uVar6 | 0x80;
    }
    if ((*(uint *)(local_5c + 0xb0) & 0x1000) != 0) {
      if (local_3c != 0) {
        uVar5 = uVar5 | 0x100;
      }
      uVar6 = uVar6 | 0x100;
    }
    if ((*(uint *)(local_5c + 200) & 0x1000) != 0) {
      if (local_38 != 0) {
        uVar5 = uVar5 | 0x200;
      }
      uVar6 = uVar6 | 0x200;
    }
    if ((*(uint *)(local_5c + 0xe0) & 0x1000) != 0) {
      if (local_34 != 0) {
        uVar5 = uVar5 | 0x400;
      }
      uVar6 = uVar6 | 0x400;
    }
    if ((*(uint *)(local_5c + 0xf8) & 0x1000) != 0) {
      if (local_30 != 0) {
        uVar5 = uVar5 | 0x800;
      }
      uVar6 = uVar6 | 0x800;
    }
    if ((*(uint *)(local_5c + 0x110) & 0x1000) != 0) {
      if (local_2c != 0) {
        uVar5 = uVar5 | 0x1000;
      }
      uVar6 = uVar6 | 0x1000;
    }
    if ((*(uint *)(local_5c + 0x128) & 0x1000) != 0) {
      if (local_28 != 0) {
        uVar5 = uVar5 | 0x2000;
      }
      uVar6 = uVar6 | 0x2000;
    }
    if ((*(uint *)(local_5c + 0x140) & 0x1000) != 0) {
      if (local_24 != 0) {
        uVar5 = uVar5 | 0x4000;
      }
      uVar6 = uVar6 | 0x4000;
    }
    if ((*(uint *)(local_5c + 0x158) & 0x1000) != 0) {
      if (local_20[0] != 0) {
        uVar5 = uVar5 | 0x8000;
      }
      uVar6 = uVar6 | 0x8000;
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_bcm_field_qualify_LookupStatus_u_8085db20,param_1,param_2,uVar5,uVar6);
    }
    iVar2 = FUN_8046823c(param_1,param_2,uVar5,uVar6);
    if (iVar2 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085dba4,s_bcm_field_qualify_LookupStatus_8085dbb8,param_1);
      uVar3 = 0;
    }
    else {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085db70,s_bcm_field_qualify_LookupStatus_8085db84,*ppuVar4);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


/* 0x8042fb1c */

undefined4 FUN_8042fb1c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_805e5490(s_LookupStatus_8085dbd8);
  if (param_2 < uVar1) {
    iVar2 = FUN_805e5490(s_LookupStatus_8085dbe8);
    param_2 = iVar2 + 1;
  }
  FUN_8055777c(s__s___s_s_8085dbf8,param_1,param_2,s_LookupStatus_8085dc04,
               s_L3TunnelHit_<0_1>_VLanTransHit_<_8085dc14);
  iVar2 = FUN_805e5490(param_1);
  iVar2 = param_2 + iVar2;
  FUN_8055777c(s____s_s_8085dc4c,iVar2,&DAT_8085dc54,s_L2SrcHit_<0_1>_L2SrcStatic_<0_1>_8085dc58);
  FUN_8055777c(s____s_s_8085dc8c,iVar2,&DAT_8085dc94,s_L3Routable_<0_1>_L2CacheHit_<0_1_8085dc98);
  FUN_8055777c(s____s_s_8085dcd0,iVar2,&DAT_8085dcd8,s_L3UCDstHit_<0_1>_L3MCHit_<0_1>_L_8085dcdc);
  FUN_8055777c(s____s_s_8085dd0c,iVar2,&DAT_8085dd14,s_L2Miss_<0_1>_DosAttack_<0_1>__8085dd18);
  FUN_8055777c(s____s_s_8085dd38,iVar2,&DAT_8085dd40,s_IngSpan__8085dd44);
  iVar3 = FUN_805e5490(s_IngSpan__8085dd50);
  FUN_8042b2bc(&PTR_s_DISabled_80859c38,iVar2 + iVar3);
  FUN_8055777c(&DAT_8085dd5c);
  return 0;
}


/* 0x8042fc80 */

undefined4 FUN_8042fc80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  byte bVar4;
  byte bVar5;
  undefined1 auStack_38 [12];
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];

  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
  FUN_8041fa18(param_1,auStack_38);
  FUN_8041f8b4(auStack_38,s_HeaderOffsetZero_8085dd60,0x803,0,&local_28,0);
  FUN_8041f8b4(auStack_38,s_HeaderFlagsMF_8085dd74,0x803,0,&local_24,0);
  FUN_8041f8b4(auStack_38,s_ChecksumOK_8085dd84,0x803,0,local_20,0);
  iVar1 = FUN_8041f12c(param_3,auStack_38);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_38);
    uVar2 = 0xffffffff;
  }
  else {
    bVar5 = (*(uint *)(local_2c + 8) & 0x1000) != 0;
    bVar4 = (bool)bVar5 && local_28 != 0;
    if ((*(uint *)(local_2c + 0x20) & 0x1000) != 0) {
      if (local_24 != 0) {
        bVar4 = bVar4 | 2;
      }
      bVar5 = bVar5 | 2;
    }
    if ((*(uint *)(local_2c + 0x20) & 0x1000) != 0) {
      if (local_20[0] != 0) {
        bVar4 = bVar4 | 4;
      }
      bVar5 = bVar5 | 4;
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_bcm_field_qualify_IpInfo_unit__d_8085dd90,param_1,param_2,bVar4,bVar5);
    }
    iVar1 = FUN_80467918(param_1,param_2,bVar4,bVar5);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085de04,s_bcm_field_qualify_IpInfo_8085de18,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085ddd4,s_bcm_field_qualify_IpInfo_8085dde8,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8042feb8 */

undefined4 FUN_8042feb8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_805e5490(s_IpInfo_8085de34);
  if (param_2 < uVar1) {
    iVar2 = FUN_805e5490(s_IpInfo_8085de3c);
    param_2 = iVar2 + 1;
  }
  FUN_8055777c(s__s___s_s_8085de44,param_1,param_2,s_IpInfo_8085de50,
               s_HeaderOffsetZero_<0_1>_HeaderFla_8085de58);
  return 0;
}


/* 0x8042ff40 */

undefined4 FUN_8042ff40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  local_18[0] = 0;
  FUN_8041fa18(param_1,auStack_28);
  FUN_8041f8b4(auStack_28,&DAT_8085de94,0x808,0,local_18,&PTR_s_Unknown_80859c70);
  iVar1 = FUN_8041f12c(param_3,auStack_28);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_28);
    uVar2 = 0xffffffff;
  }
  else {
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_bcm_field_qualify_PacketRes_unit_8085de98,param_1,param_2,local_18[0],0xf);
    }
    iVar1 = FUN_804687dc(param_1,param_2,local_18[0],0xf);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085df0c,s_bcm_field_qualify_PacketRes_8085df20,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085dedc,s_bcm_field_qualify_PacketRes_8085def0,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

