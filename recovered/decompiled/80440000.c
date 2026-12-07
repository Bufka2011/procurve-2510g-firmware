/* Ghidra pseudocode, grouped by entry address. */

/* 0x80440088 */

int FUN_80440088(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined **ppuVar9;
  int iVar10;
  int *piVar11;
  undefined *puVar12;
  int iVar13;
  uint local_4f8 [16];
  uint local_4b8 [16];
  uint local_478 [16];
  undefined1 auStack_438 [1024];
  uint local_38;
  uint local_34 [2];
  int local_2c;

  iVar2 = FUN_8040d690(*param_2,param_1);
  iVar3 = -1;
  if (iVar2 != 0) {
    puVar12 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      puVar12 = (undefined *)param_2[iVar2 + 1];
    }
    iVar2 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      iVar2 = param_2[iVar2 + 1];
    }
    iVar13 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      iVar13 = param_2[iVar3 + 1];
    }
    iVar10 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      iVar10 = param_2[iVar3 + 1];
    }
    iVar3 = -2;
    if ((puVar12 != (undefined *)0x0 && iVar2 != 0) && (iVar3 = -2, iVar13 != 0 && iVar10 != 0)) {
      iVar3 = FUN_8040ff6c(iVar13);
      if (iVar3 == 0) {
        iVar3 = -2;
      }
      else {
        FUN_8043f280(param_2,auStack_438,iVar10);
        iVar3 = FUN_80412f98(param_1,&local_38,puVar12,local_34);
        if (iVar3 < 0) {
          pcVar5 = s_ERROR__unknown_table___s__80865308;
        }
        else {
          piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar3 = local_38 * 4;
          if (((*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) == 0) ||
              (0x206 < local_38)) ||
             ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 2) == 0)) {
            FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_80865324,
                         (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_38],
                         (&PTR_s_BCM5600_C0_80889700)
                         [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
            return -1;
          }
          if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 1) == 0) {
            FUN_805e5050(local_478,0,0x40);
            iVar3 = FUN_8043f31c(param_1,local_38,local_478,local_4b8,auStack_438,0);
            if (iVar3 < 0) {
              FUN_8055777c(s_Syntax_error__aborted_80865370);
              return -1;
            }
            iVar10 = 0;
            local_2c = FUN_804132e4(param_1,local_38,iVar2);
            iVar3 = FUN_8041006c(iVar13);
            iVar2 = local_2c;
            FUN_8055a284(*(undefined4 *)(*piVar11 + local_38 * 0x7c + 0x13f8),0xffffffff);
            if (iVar2 + iVar3 <= iVar2) {
LAB_80440678:
              FUN_8055a324(*(undefined4 *)
                            (*(int *)(&DAT_80ae8600 + param_1 * 4) + local_38 * 0x7c + 0x13f8));
              return iVar10;
            }
LAB_804403e0:
            iVar13 = local_38 * 4;
            uVar6 = (uint)*(ushort *)
                           (*(int *)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14)
            ;
            uVar4 = **(uint **)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c));
            do {
              if ((uVar4 & 0x10000) == 0) {
                uVar1 = *(ushort *)
                         (*(int *)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x16);
              }
              else {
                uVar1 = *(ushort *)
                         (*(int *)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14);
              }
              if ((int)(uint)uVar1 < (int)uVar6) goto LAB_80440638;
              if ((((*(uint *)(*(int *)(local_38 * 4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)
                                       ) + 0x18) & 1 << (uVar6 & 0x1f)) != 0) &&
                  (*(char *)(*piVar11 + uVar6 + 0x8bc) != '\0')) &&
                 ((local_34[0] == 0xffffffff || (local_34[0] == uVar6)))) {
                iVar13 = FUN_80598374(param_1,local_38,uVar6,iVar2,local_4f8);
                iVar8 = 0;
                if (iVar13 < 0) {
                  if (iVar13 + 0x12U < 0x13) {
                    ppuVar9 = &PTR_DAT_808882f0 + -iVar13;
                  }
                  else {
                    ppuVar9 = &PTR_s_Unknown_error_8088833c;
                  }
                  pcVar5 = s_ERROR__read_from__s_table_copy___80865388;
                  goto LAB_804405b4;
                }
                puVar7 = local_4f8;
                do {
                  iVar8 = iVar8 + 1;
                  *puVar7 = *puVar7 & ~puVar7[0x10] | puVar7[0x20];
                  puVar7 = puVar7 + 1;
                } while (iVar8 < 0x10);
                iVar13 = FUN_80598b78(param_1,local_38,uVar6,iVar2,local_4f8);
                if (iVar13 < 0) goto code_r0x80440580;
              }
              iVar13 = local_38 * 4;
              uVar4 = **(uint **)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c));
              uVar6 = uVar6 + 1;
            } while( true );
          }
          puVar12 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_38];
          pcVar5 = s_ERROR__Table__s_is_read_only_80865350;
        }
        FUN_8055777c(pcVar5,puVar12);
        iVar3 = -1;
      }
    }
  }
  return iVar3;
code_r0x80440580:
  if (iVar13 + 0x12U < 0x13) {
    ppuVar9 = &PTR_DAT_808882f0 + -iVar13;
  }
  else {
    ppuVar9 = &PTR_s_Unknown_error_8088833c;
  }
  pcVar5 = s_ERROR__write_to__s_table_copy__d_808653b8;
LAB_804405b4:
  iVar10 = -1;
  FUN_8055777c(pcVar5,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_38],uVar6,*ppuVar9);
LAB_80440638:
  if (iVar10 != 0) goto LAB_80440678;
  FUN_8043f31c(param_1,local_38,local_478,0,auStack_438,1);
  iVar2 = iVar2 + 1;
  if (local_2c + iVar3 <= iVar2) goto LAB_80440678;
  goto LAB_804403e0;
}


/* 0x804406e4 */

/* WARNING: Removing unreachable block (ram,0x80440b6c) */

undefined4 FUN_804406e4(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined *puVar13;
  int iVar14;
  undefined4 local_4e8 [16];
  undefined1 auStack_4a8 [64];
  undefined1 auStack_468 [1024];
  uint local_68;
  int local_64;
  int local_60 [3];
  undefined4 local_54;
  int local_4c;
  int local_44;
  code *local_3c;
  int local_34;

  iVar14 = 1;
  uVar12 = 0xffffffff;
  local_54 = 0xffffffff;
  local_44 = 0;
  local_3c = (code *)0x0;
  local_34 = 0;
  iVar11 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar9 = 0;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar2 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar2 = param_2[0x802];
            param_2[0x802] = iVar2 + 1;
            iVar2 = param_2[iVar2 + 1];
          }
          if (iVar2 == 0) {
            return 0xfffffffe;
          }
          iVar3 = FUN_8040ff6c(iVar2);
          if (iVar3 == 0) break;
          iVar14 = FUN_8041006c(iVar2);
        }
        iVar3 = FUN_80558210(iVar2,s_quiet_808653e8);
        if (iVar3 != 0) break;
        local_34 = 1;
      }
      iVar3 = FUN_80558210(iVar2,s_bank0_808653f0);
      if (iVar3 != 0) break;
      iVar9 = 2;
    }
    iVar3 = FUN_80558210(iVar2,s_bank1_808653f8);
    if (iVar3 != 0) break;
    iVar9 = 1;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0) {
    uVar12 = 0x89;
    local_3c = FUN_80580880;
  }
  iVar3 = FUN_80558210(iVar2,&DAT_80865400);
  if ((iVar3 == 0) || (iVar3 = FUN_80558210(iVar2,&DAT_80865404), iVar3 == 0)) {
    if (*(int *)(iVar11 + 0x10fa4) == 0) {
      FUN_8055777c(s_ERROR__No_software_ARL_table_8086540c);
      return local_54;
    }
    local_44 = 1;
    local_68 = uVar12;
  }
  else {
    iVar3 = FUN_80412f98(param_1,&local_68,iVar2,&local_64);
    if (iVar3 < 0) {
      FUN_8055777c(s_ERROR__unknown_table___s__8086542c,iVar2);
      return local_54;
    }
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = local_68 * 4;
  if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) == 0) || (0x206 < local_68))
     || ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 2) == 0)) {
    FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_80865448,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_68],
                 (&PTR_s_BCM5600_C0_80889700)
                 [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
  }
  else if ((((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 8) == 0) &&
           ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
          (((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x80000) == 0 &&
           ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x200000) == 0))))
  {
    FUN_8055777c(s_ERROR___s_table_is_not_sorted__h_80865474,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_68]);
  }
  else if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x80) == 0) ||
           (iVar9 == 0)) ||
          ((local_68 == 0x89 ||
           (((0x88 < (int)local_68 && ((int)local_68 < 0xb4)) && (0xaf < (int)local_68)))))) {
    iVar2 = (int)(*(ushort *)
                   (*(int *)(local_68 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c)) + 0x24) + 3) >> 2;
    if (local_44 == 0) {
      puVar13 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_68];
    }
    else {
      puVar13 = &DAT_808654dc;
    }
    if ((param_3 == 2) && (local_64 == -1)) {
      local_64 = *(int *)(local_68 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9f8);
    }
    iVar9 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar9 = param_2[0x802];
      param_2[0x802] = iVar9 + 1;
      iVar9 = param_2[iVar9 + 1];
    }
    if (iVar9 == 0) {
      if (param_3 == 0) {
        pcVar5 = s_insert_8086551c;
      }
      else {
        pcVar5 = s_lookup_80865514;
        if (param_3 == 1) {
          pcVar5 = s_delete_8086550c;
        }
      }
      FUN_8055777c(s_ERROR__missing_data_for_entry_to_808654e4,pcVar5);
    }
    else {
      iVar3 = FUN_8040ff6c(iVar9);
      if (iVar3 == 0) {
        FUN_8043f280(param_2,auStack_468,iVar9);
        FUN_805e5050(local_4e8,0,0x40);
        iVar9 = FUN_8043f31c(param_1,local_68,local_4e8,0,auStack_468,0);
        if (iVar9 < 0) {
          FUN_8055777c(s_Syntax_error_in_field_specificat_80865524);
          return local_54;
        }
        local_4c = 1;
      }
      else {
        param_2[0x802] = param_2[0x802] + -1;
        iVar9 = FUN_8043f9e0(iVar2,local_4e8);
        if (iVar9 < 0) {
          return local_54;
        }
        local_4c = 0;
      }
      iVar9 = FUN_80557808(4);
      if (iVar9 != 0) {
        if (param_3 == 0) {
          pcVar5 = s_INSERT_8086556c;
        }
        else {
          pcVar5 = s_LOOKUP_80865564;
          if (param_3 == 1) {
            pcVar5 = s_DELETE_8086555c;
          }
        }
        FUN_8055777c(s__s__s___DATA__8086554c,pcVar5,puVar13);
        iVar9 = 0;
        if (iVar2 != 0) {
          puVar10 = local_4e8;
          do {
            uVar6 = *puVar10;
            puVar10 = puVar10 + 1;
            iVar9 = iVar9 + 1;
            FUN_8055777c(s_0x_x_80865574,uVar6);
          } while (iVar9 < iVar2);
        }
        FUN_8055777c(&DAT_8086557c);
      }
      iVar14 = iVar14 + -1;
      if (iVar14 != -1) {
        bVar1 = local_34 == 0;
        do {
          if (param_3 == 1) {
            if (local_44 == 0) {
              uVar12 = FUN_8059b0a8(param_1,local_68,local_64,local_4e8);
            }
            else {
              uVar12 = 0;
              if (*(int *)(iVar11 + 0x10fa4) != 0) {
                FUN_8055a284(*(undefined4 *)(iVar11 + 0x10fa8),0xffffffff);
                uVar12 = FUN_8055b328(*(undefined4 *)(iVar11 + 0x10fa4),local_3c,local_4e8);
                FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fa8));
              }
            }
            uVar12 = uVar12 & -(uint)(bVar1 || uVar12 != 0xfffffff9);
            if ((int)uVar12 < 0) {
              if (uVar12 + 0x12 < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -uVar12;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              puVar8 = *ppuVar7;
              pcVar5 = s_Delete_ERROR___s_table_delete_fa_808655ac;
LAB_80440fb4:
              FUN_8055777c(pcVar5,puVar13,puVar8);
              return local_54;
            }
          }
          else if (param_3 < 2) {
            if (param_3 == 0) {
              if (local_44 == 0) {
                uVar12 = FUN_8059a35c(param_1,local_68,local_64,local_4e8);
              }
              else {
                uVar12 = 0;
                if (*(int *)(iVar11 + 0x10fa4) != 0) {
                  FUN_8055a284(*(undefined4 *)(iVar11 + 0x10fa8),0xffffffff);
                  uVar12 = FUN_8055b2f0(*(undefined4 *)(iVar11 + 0x10fa4),local_3c,local_4e8);
                  FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fa8));
                }
              }
              uVar12 = uVar12 & -(uint)(bVar1 || uVar12 != 0xfffffffa);
              if ((int)uVar12 < 0) {
                if (uVar12 + 0x12 < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -uVar12;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                puVar8 = *ppuVar7;
                pcVar5 = s_Insert_ERROR___s_table_insert_fa_80865580;
                goto LAB_80440fb4;
              }
            }
            else {
LAB_80441160:
              FUN_800ee044(s_Assertion_failed__0__file_mem_c__8086565c);
            }
          }
          else {
            if (param_3 != 2) goto LAB_80441160;
            if (local_44 == 0) {
              iVar2 = FUN_80599cbc(param_1,local_68,local_64,local_60,local_4e8,auStack_4a8,0);
            }
            else {
              iVar2 = 0;
              if (*(int *)(iVar11 + 0x10fa4) != 0) {
                FUN_8055a284(*(undefined4 *)(iVar11 + 0x10fa8),0xffffffff);
                iVar2 = FUN_8055b408(*(undefined4 *)(iVar11 + 0x10fa4),local_3c,local_4e8);
                FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fa8));
              }
            }
            if (iVar2 < 0) {
              if (iVar2 == -7) {
                FUN_8055777c(s_Lookup__No_matching_entry_found_808655d8);
              }
              else {
                if (iVar2 + 0x12U < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s_Lookup_ERROR__read_error_during_s_808655fc,*ppuVar7);
              }
            }
            else {
              if (local_60[0] < 0) {
                if (local_64 == -1) {
                  puVar8 = &DAT_8086563c;
                }
                else {
                  puVar8 = (undefined *)
                           (*(int *)(&DAT_80ae8600 + param_1 * 4) + local_64 * 8 + 0x980);
                }
                FUN_8055777c(s_Found_in__s__s__80865628,puVar13,puVar8);
              }
              else {
                if (local_64 == -1) {
                  puVar8 = &DAT_80865654;
                }
                else {
                  puVar8 = (undefined *)
                           (*(int *)(&DAT_80ae8600 + param_1 * 4) + local_64 * 8 + 0x980);
                }
                FUN_8055777c(s_Found__s__s__d___80865640,puVar13,puVar8,local_60[0]);
              }
              FUN_80595348(param_1,local_68,auStack_4a8);
              FUN_8055777c(&DAT_80865658);
            }
          }
          if (local_4c != 0) {
            FUN_8043f31c(param_1,local_68,local_4e8,0,auStack_468,1);
          }
          iVar14 = iVar14 + -1;
        } while (iVar14 != -1);
      }
      local_54 = 0;
    }
  }
  else {
    FUN_8055777c(s_ERROR___s_table_does_not_have_mu_808654ac,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_68]);
  }
  return local_54;
}


/* 0x804411ec */

void FUN_804411ec(undefined4 param_1,undefined4 param_2)

{
  FUN_804406e4(param_1,param_2,0);
  return;
}


/* 0x8044120c */

void FUN_8044120c(undefined4 param_1,undefined4 param_2)

{
  FUN_804406e4(param_1,param_2,1);
  return;
}


/* 0x8044122c */

void FUN_8044122c(undefined4 param_1,undefined4 param_2)

{
  FUN_804406e4(param_1,param_2,2);
  return;
}


/* 0x8044124c */

undefined4 FUN_8044124c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  uint local_28;
  undefined4 local_24;

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    iVar7 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar7 = param_2[0x802];
      param_2[0x802] = iVar7 + 1;
      iVar7 = param_2[iVar7 + 1];
    }
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar6 = param_2[0x802];
      param_2[0x802] = iVar6 + 1;
      iVar6 = param_2[iVar6 + 1];
    }
    else {
      iVar6 = 0;
    }
    uVar2 = 0xfffffffe;
    if (iVar1 != 0 && iVar7 != 0) {
      iVar3 = FUN_80412f98(param_1,&local_28,iVar1,&local_24);
      if (iVar3 < 0) {
        FUN_8055777c(s_ERROR__unknown_table___s__80865b40,iVar1);
        uVar2 = 0xffffffff;
      }
      else {
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar1 = local_28 * 4;
        if (((*(int *)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) == 0) ||
            (0x206 < local_28)) ||
           ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 2) == 0)) {
          FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_80865b5c,
                       (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_28],
                       (&PTR_s_BCM5600_C0_80889700)
                       [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
          uVar2 = 0xffffffff;
        }
        else {
          puVar8 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_28];
          if ((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 8) == 0) &&
              ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x20000) == 0))
             && ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x80000) == 0)
             ) {
            FUN_8055777c(s_ERROR___s_table_is_not_sorted__h_80865b88,puVar8);
            uVar2 = 0xffffffff;
          }
          else {
            if (iVar6 == 0) {
              iVar1 = 1;
            }
            else {
              iVar1 = FUN_8041006c(iVar6);
            }
            uVar2 = FUN_804132e4(param_1,local_28,iVar7);
            do {
              if (iVar1 < 1) {
                return 0;
              }
              iVar1 = iVar1 + -1;
              iVar7 = FUN_8059ab24(param_1,local_28,local_24,uVar2);
            } while (-1 < iVar7);
            if (iVar7 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_ERROR__delete__s_table_index_0x__80865bb8,puVar8,uVar2,*ppuVar5);
            uVar2 = 0xffffffff;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x804415c4 */

int FUN_804415c4(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  if (-1 < param_2 - param_4) {
    do {
      iVar2 = 0;
      if (0 < param_4) {
        pcVar3 = param_3;
        do {
          if (*(char *)(param_1 + iVar5 + iVar2) != *pcVar3) break;
          iVar2 = iVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (iVar2 < param_4);
      }
      if (iVar2 == param_4) {
        return iVar5;
      }
      iVar2 = 0;
      if (0 < param_4) {
        iVar1 = iVar5;
        do {
          iVar4 = iVar2 + 1;
          if (*(char *)(param_1 + iVar1) != param_3[param_4 - iVar4]) break;
          iVar1 = iVar5 + iVar4;
          iVar2 = iVar4;
        } while (iVar4 < param_4);
      }
      if (iVar2 == param_4) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= param_2 - param_4);
  }
  return -1;
}


/* 0x80441678 */

/* WARNING: Removing unreachable block (ram,0x80441944) */

undefined4 FUN_80441678(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar4;
  byte bVar5;
  uint uVar3;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  undefined *puVar18;
  uint local_558 [16];
  uint local_518 [16];
  uint local_4d8 [16];
  undefined1 auStack_498 [1024];
  byte local_98 [16];
  uint local_88;
  int local_84;
  int local_80 [3];
  undefined4 local_74;
  int local_6c;
  uint local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  undefined4 local_34;

  local_74 = 0xffffffff;
  local_6c = 0;
  local_44 = 0;
  local_3c = 0;
  iVar17 = 0;
  local_34 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    while (iVar1 != 0) {
      iVar2 = FUN_80558210(iVar1,&DAT_80865ed0);
      if (iVar2 == 0) {
        local_44 = 1;
      }
      else {
        iVar2 = FUN_80558210(iVar1,&DAT_80865ed4);
        if (iVar2 == 0) {
          local_3c = 1;
        }
        else {
          iVar2 = FUN_80558210(iVar1,&DAT_80865ed8);
          if (iVar2 != 0) break;
          local_3c = 1;
          local_34 = 1;
        }
      }
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
    }
    pcVar15 = (char *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      pcVar15 = (char *)param_2[iVar2 + 1];
    }
    if (iVar1 == 0 || pcVar15 == (char *)0x0) {
      return 0xfffffffe;
    }
    iVar2 = FUN_80412f98(param_1,&local_88,iVar1,&local_84);
    if (iVar2 < 0) {
      FUN_8055777c(s_ERROR__unknown_table___s__80865ee0,iVar1);
    }
    else {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = local_88 * 4;
      if (((*(int *)(iVar1 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) == 0) ||
          (0x206 < local_88)) ||
         ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 2) == 0)) {
        FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_80865efc,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_88],
                     (&PTR_s_BCM5600_C0_80889700)
                     [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
      }
      else {
        if (local_84 == -1) {
          local_84 = *(int *)(iVar1 + *piVar6 + 0x9f8);
        }
        local_64 = (uint)*(ushort *)
                          (*(int *)(iVar1 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x24);
        local_5c = *(int *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc);
        local_54 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_88 * 0x40 + 0xa48);
        puVar18 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_88];
        iVar1 = (int)(local_64 + 3) >> 2;
        local_4c = FUN_8040ff6c(pcVar15);
        if (local_4c == 0) {
          FUN_8043f280(param_2,auStack_498,pcVar15);
          FUN_805e5050(local_558,0,0x40);
          iVar2 = FUN_8043f31c(param_1,local_88,local_558,local_518,auStack_498,0);
          if (iVar2 < 0) {
            FUN_8055777c(s_Syntax_error__aborted_80865f88);
            return local_74;
          }
        }
        else {
          if (((*pcVar15 != '0') || ((pcVar15[1] != 'x' && (pcVar15[1] != 'X')))) ||
             (pbVar16 = (byte *)(pcVar15 + 2), pcVar15[2] == '\0')) {
            FUN_8055777c(s_ERROR__illegal_search_pattern__n_80865f28);
            return local_74;
          }
          bVar5 = *pbVar16;
          pbVar12 = pbVar16;
          while (bVar5 != 0) {
            bVar5 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            if ((PTR_PTR_80916aa0[bVar5] & 0x40) == 0) {
              FUN_8055777c(s_ERROR__invalid_hex_digit_in_sear_80865f5c);
              return local_74;
            }
            bVar5 = *pbVar12;
          }
          pbVar14 = local_98;
          if (pcVar15 + 3 < pbVar12) {
            pbVar13 = pbVar12;
            do {
              pbVar12 = pbVar13 + -2;
              cVar4 = FUN_8040fd10(*pbVar12);
              iVar17 = iVar17 + 1;
              bVar5 = FUN_8040fd10(pbVar13[-1]);
              *pbVar14 = cVar4 << 4 | bVar5;
              pbVar14 = pbVar14 + 1;
              pbVar13 = pbVar12;
            } while (pcVar15 + 3 < pbVar12);
          }
          if (pbVar16 < pbVar12) {
            bVar5 = FUN_8040fd10(pbVar12[-1]);
            pbVar16 = local_98 + iVar17;
            iVar17 = iVar17 + 1;
            *pbVar16 = bVar5;
          }
        }
        if (local_3c == 0) {
          if (((local_44 == 0) &&
              ((**(uint **)(local_88 * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) & 8) != 0)) && (local_88 != 1)) {
            local_54 = FUN_80595020(param_1,local_88,local_84);
          }
          FUN_8055777c(s_Searching__s_table_indexes_0x_x_t_8086605c,puVar18,local_5c,local_54);
          local_80[0] = local_5c;
          if (local_5c <= local_54) {
            piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
            do {
              iVar2 = FUN_80598374(param_1,local_88,local_84,local_80[0],local_4d8);
              if (iVar2 < 0) {
                if (local_84 == -1) {
                  iVar1 = -0x7f799f4c;
                }
                else {
                  iVar1 = *piVar6 + local_84 * 8 + 0x980;
                }
                if (iVar2 + 0x12U < 0x13) {
                  ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
                }
                else {
                  ppuVar9 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s_Read_ERROR__table__s__s__d____s_80866090,puVar18,iVar1,local_80[0],
                             *ppuVar9);
                return local_74;
              }
              if ((local_44 != 0) || ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) == 0))
              goto switchD_80441e24_caseD_8a;
              switch(local_88) {
              case 0x89:
                uVar7 = 0x89;
                uVar11 = 0x14cf;
                break;
              default:
                goto switchD_80441e24_caseD_8a;
              case 0x97:
                uVar7 = 0x97;
                uVar11 = 0x14cf;
                break;
              case 0xb0:
                uVar7 = 0xb0;
                uVar11 = 0x14cf;
                break;
              case 0xb1:
                uVar7 = 0xb1;
                uVar11 = 0x14cf;
                break;
              case 0xb2:
                iVar2 = FUN_80572dbc(param_1,0xb2,local_4d8,0x14d3);
                if ((iVar2 != 0) &&
                   ((iVar2 = FUN_80572dbc(param_1,0xb2,local_4d8,0x14d4), iVar2 != 0 &&
                    (iVar2 = FUN_80572dbc(param_1,0xb2,local_4d8,0x14d5), iVar2 != 0)))) {
                  uVar7 = 0xb2;
                  uVar11 = 0x14d6;
                  break;
                }
                goto LAB_80441ff4;
              case 0xb3:
                iVar2 = FUN_80572dbc(param_1,0xb3,local_4d8,0x14d3);
                if ((iVar2 == 0) ||
                   (iVar2 = FUN_80572dbc(param_1,0xb3,local_4d8,0x14d4), iVar2 == 0))
                goto LAB_80441ff4;
                goto switchD_80441e24_caseD_8a;
              }
              iVar2 = FUN_80572dbc(param_1,uVar7,local_4d8,uVar11);
              if (iVar2 != 0) {
switchD_80441e24_caseD_8a:
                if (local_4c == 0) {
                  iVar2 = 0;
                  if (iVar1 != 0) {
                    puVar8 = local_558;
                    do {
                      if ((puVar8[0x20] & puVar8[0x10]) != *puVar8) break;
                      iVar2 = iVar2 + 1;
                      puVar8 = puVar8 + 1;
                    } while (iVar2 < iVar1);
                  }
                  uVar3 = (uint)(iVar2 == iVar1);
                }
                else {
                  uVar3 = FUN_804415c4(local_4d8,local_64,local_98,iVar17);
                  uVar3 = ~uVar3 >> 0x1f;
                }
                if (uVar3 != 0) {
                  if (local_84 == -1) {
                    puVar10 = &DAT_808660c4;
                  }
                  else {
                    puVar10 = (undefined *)(*piVar6 + local_84 * 8 + 0x980);
                  }
                  local_6c = local_6c + 1;
                  FUN_8055777c(s__s__s__d___808660b8,puVar18,puVar10,local_80[0]);
                  FUN_80595348(param_1,local_88,local_4d8);
                  FUN_8055777c(&DAT_808660c8);
                }
              }
LAB_80441ff4:
              local_80[0] = local_80[0] + 1;
            } while (local_80[0] <= local_54);
          }
          if (local_6c != 0) {
            return 0;
          }
          pcVar15 = s_Nothing_found_808660cc;
        }
        else {
          if ((**(uint **)(local_88 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) & 8) == 0) {
            FUN_8055777c(s_ERROR__can_only_binary_search_so_80865fa0);
            return local_74;
          }
          if (local_4c != 0) {
            FUN_8055777c(s_ERROR__can_only_binary_search_fo_80865fd0);
            return local_74;
          }
          FUN_8055777c(s_Searching__s____8086600c,puVar18);
          uVar3 = FUN_80599cbc(param_1,local_88,local_84,local_80,local_558,local_4d8,local_34);
          if ((uVar3 >> 0x1f & (uint)(uVar3 != 0xfffffff9)) != 0) {
            if (uVar3 + 0x12 < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -uVar3;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_Read_ERROR__table__s____s_80866020,puVar18,*ppuVar9);
            return local_74;
          }
          if (uVar3 == 0) {
            FUN_8055777c(s__s__d___8086603c,puVar18,local_80[0]);
            FUN_80595348(param_1,local_88,local_4d8);
            pcVar15 = &DAT_80866048;
          }
          else {
            pcVar15 = s_Nothing_found_8086604c;
          }
        }
        FUN_8055777c(pcVar15);
        local_74 = 0;
      }
    }
  }
  return local_74;
}


/* 0x80442068 */

void FUN_80442068(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  undefined *puVar15;
  undefined *puVar16;
  uint uVar17;

  bVar1 = false;
  uVar17 = 0;
  piVar14 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar13 = 0;
  do {
    if ((((*(int *)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) != 0) &&
         (uVar17 < 0x207)) &&
        ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 2) != 0)) &&
       (((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 2) != 0 &&
        (((param_2 == 0 ||
          (iVar2 = FUN_8040fbe0(*(undefined4 *)
                                 ((int)&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8 + iVar13),param_2),
          iVar2 != 0)) ||
         (iVar2 = FUN_8040fbe0(*(undefined4 *)
                                ((int)&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + iVar13),param_2),
         iVar2 != 0)))))) {
      uVar8 = (uint)*(ushort *)
                     (*(int *)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0x14);
      puVar15 = (undefined *)0x0;
      if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x10000) == 0)
      goto LAB_804421f8;
      iVar2 = *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c);
      while ((int)uVar8 <= (int)(uint)*(ushort *)(*(int *)(iVar13 + iVar2) + 0x14)) {
        while( true ) {
          if ((*(uint *)(*(int *)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0x18) &
              1 << (uVar8 & 0x1f)) != 0) {
            puVar15 = puVar15 + (*(char *)(*piVar14 + uVar8 + 0x8bc) != '\0');
          }
          uVar8 = uVar8 + 1;
          if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x10000) != 0)
          break;
LAB_804421f8:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0x16)
              < (int)uVar8) goto LAB_804422c8;
        }
        iVar2 = *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c);
      }
LAB_804422c8:
      iVar2 = FUN_805e5490(*(undefined4 *)
                            ((int)&PTR_s_Source_Modid_based_blocking_mask_808a1778 + iVar13));
      if (iVar2 < 0x27) {
        puVar16 = (undefined *)0x808660e0;
      }
      else {
        puVar16 = &DAT_808660dc;
        iVar2 = 0x22;
      }
      if (!bVar1) {
        FUN_8055777c(s___6s___22s_5s___4s__s_808660e4,s_Flags_80866100,&DAT_80866108,
                     s_Entry_80866110,&DAT_80866118,s_Description_80866120);
        bVar1 = true;
      }
      uVar10 = 0x2d;
      if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 1) != 0) {
        uVar10 = 0x72;
      }
      uVar12 = 0x2d;
      if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 4) != 0) {
        uVar12 = 100;
      }
      uVar11 = 0x73;
      if ((((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 8) == 0) &&
          (uVar11 = 0x68,
          (**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
         (uVar11 = 0x2d,
         (**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x80000) != 0)) {
        uVar11 = 0x41;
      }
      uVar3 = 99;
      if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x10) == 0) {
        uVar3 = 0x2d;
      }
      uVar4 = 0x62;
      if ((((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x80) == 0) &&
          (uVar4 = 0x62,
          (**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x4000) == 0)) &&
         (uVar4 = 0x62,
         (**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x40) == 0)) {
        uVar4 = 0x2d;
      }
      uVar5 = 0x43;
      if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) & 0x20) == 0) {
        uVar5 = 0x2d;
      }
      uVar6 = *(undefined4 *)((int)&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + iVar13);
      iVar7 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar17 * 0x40 + 0xa48) -
              *(int *)(*(int *)(iVar13 + *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0xc)) + 1;
      FUN_8055777c(s__c_c_c_c_c_c___22s_5d_8086612c,uVar10,uVar12,uVar11,uVar3,uVar4,uVar5,uVar6,
                   iVar7);
      if (puVar15 == (undefined *)0x1) {
        pcVar9 = s__5s_____s_s_80866144;
        puVar15 = &DAT_80866154;
      }
      else {
        pcVar9 = s____4d_____s_s_80866158;
      }
      FUN_8055777c(pcVar9,puVar15,iVar2,iVar2,
                   *(undefined4 *)((int)&PTR_s_Source_Modid_based_blocking_mask_808a1778 + iVar13),
                   puVar16,uVar5,uVar6,iVar7);
    }
    uVar17 = uVar17 + 1;
    iVar13 = iVar13 + 4;
    if (0x206 < (int)uVar17) {
      if (bVar1) {
        FUN_8055777c(s_Flags___r_eadonly___d_ebug___s_o_80866168);
      }
      else if (param_2 != 0) {
        FUN_8055777c(s_No_memory_found_with_the_substri_808661c8,param_2);
      }
      return;
    }
  } while( true );
}


/* 0x80442670 */

/* WARNING: Removing unreachable block (ram,0x80442890) */

undefined4 FUN_80442670(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined *puVar6;
  int *piVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 local_1a8 [16];
  int local_168 [16];
  uint local_128;
  uint local_124;
  undefined1 auStack_120 [80];
  undefined1 auStack_d0 [140];
  uint *local_44;
  int local_3c;

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      FUN_80442068(param_1,0);
      uVar2 = 0;
    }
    else {
      iVar3 = FUN_80412f98(param_1,&local_128,iVar1,&local_124);
      if (iVar3 < 0) {
        puVar4 = (undefined1 *)FUN_805e50d0(iVar1,0x2e);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
        FUN_80442068(param_1,iVar1);
        uVar2 = 0;
      }
      else {
        piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar3 = local_128 * 4;
        if (((*(int *)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) == 0) ||
            (0x206 < local_128)) ||
           ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 2) == 0)) {
          pcVar5 = s_ERROR__Memory___s__not_valid_for_80866200;
LAB_804429b4:
          FUN_8055777c(pcVar5,iVar1);
          uVar2 = 0xffffffff;
        }
        else {
          if ((int)local_124 < 0) {
            local_124 = *(uint *)(iVar3 + *piVar7 + 0x9f8);
          }
          else if (((0xe < local_124) ||
                   ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x18
                              ) & 1 << (local_124 & 0x1f)) == 0)) ||
                  (*(char *)(*piVar7 + local_124 + 0x8bc) == '\0')) {
            FUN_8055777c(s_ERROR__Invalid_copy_number__d_fo_8086622c,local_124,iVar1);
            return 0xffffffff;
          }
          local_44 = *(uint **)(local_128 * 4 +
                               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x1c));
          uVar11 = *local_44;
          iVar1 = (int)(*(ushort *)(local_44 + 9) + 3) >> 2;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            iVar3 = param_2[iVar3 + 1];
          }
          else {
            iVar3 = 0;
          }
          if (iVar3 == 0) {
            local_3c = 0;
          }
          else {
            iVar10 = 0;
            if (iVar1 != 0) {
              puVar9 = local_1a8;
              do {
                if (iVar3 == 0) {
                  pcVar5 = s_Not_enough_data_specified___d_wo_8086625c;
                  goto LAB_804429b4;
                }
                uVar2 = FUN_8041006c(iVar3,iVar1);
                *puVar9 = uVar2;
                iVar3 = 0;
                if ((int)param_2[0x802] < (int)param_2[0x801]) {
                  iVar3 = param_2[0x802];
                  param_2[0x802] = iVar3 + 1;
                  iVar3 = param_2[iVar3 + 1];
                }
                puVar9 = puVar9 + 1;
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar1);
            }
            if (iVar3 != 0) {
              FUN_8055777c(s_Extra_data_specified__ignored__8086628c);
            }
            local_3c = 1;
          }
          if (local_124 == 0xffffffff) {
            puVar8 = &DAT_808662bc;
          }
          else {
            puVar8 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + local_124 * 8 + 0x980);
          }
          FUN_8055777c(s_Memory___s__s_808662ac,
                       (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_128],puVar8);
          pcVar5 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089ff30)[local_128];
          if (((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) &&
             (iVar3 = thunk_FUN_805e5124((&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_128],
                                         pcVar5), iVar3 != 0)) {
            FUN_8055777c(s_alias__s_808662c0,pcVar5);
          }
          uVar2 = FUN_805736b4(param_1,local_128,local_124,0);
          FUN_8055777c(s_address_0x_08x_808662cc,uVar2);
          FUN_8055777c(s_Flags__808662e0);
          if ((uVar11 & 1) != 0) {
            FUN_8055777c(s_read_only_808662e8);
          }
          if ((uVar11 & 2) != 0) {
            FUN_8055777c(s_valid_808662f4);
          }
          if ((uVar11 & 4) != 0) {
            FUN_8055777c(s_debug_808662fc);
          }
          if ((uVar11 & 8) != 0) {
            FUN_8055777c(s_sorted_80866304);
          }
          if ((uVar11 & 0x10) != 0) {
            FUN_8055777c(&DAT_8086630c);
          }
          if ((uVar11 & 0x20) != 0) {
            FUN_8055777c(s_cachable_80866314);
          }
          if ((uVar11 & 0x40) != 0) {
            FUN_8055777c(s_bist_cbp_80866320);
          }
          if ((uVar11 & 0x80) != 0) {
            FUN_8055777c(s_bist_epic_8086632c);
          }
          if ((uVar11 & 0x4000) != 0) {
            FUN_8055777c(s_bist_ffp_80866338);
          }
          if ((uVar11 & 0x10000) != 0) {
            FUN_8055777c(s_unified_80866344);
          }
          if ((uVar11 & 0x20000) != 0) {
            FUN_8055777c(s_hashed_80866350);
          }
          if ((uVar11 & 0x40000) != 0) {
            FUN_8055777c(s_word_addressed_80866358);
          }
          if ((uVar11 & 0x4000000) != 0) {
            FUN_8055777c(s_monolithic_80866368);
          }
          if ((uVar11 & 0x8000000) != 0) {
            FUN_8055777c(s_big_endian_80866374);
          }
          iVar14 = 0;
          FUN_8055777c(&DAT_80866380);
          FUN_8055777c(s_Blocks__80866384);
          piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar3 = local_128 * 4;
          uVar11 = (uint)*(ushort *)
                          (*(int *)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14);
          iVar10 = uVar11 * 8 + 0x980;
          iVar13 = 0;
          iVar12 = 0;
          if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) != 0)
          goto LAB_80442df8;
          while ((int)uVar11 <=
                 (int)(uint)*(ushort *)
                             (*(int *)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x16)
                ) {
            while( true ) {
              if (((*(uint *)(*(int *)(local_128 * 4 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c))
                             + 0x18) & 1 << (uVar11 & 0x1f)) != 0) &&
                 (*(char *)(*piVar7 + uVar11 + 0x8bc) != '\0')) {
                if (*(char *)(*piVar7 + uVar11 + 0x8bc) == '\0') {
                  if (uVar11 == 0xffffffff) {
                    puVar8 = &DAT_808663b0;
                  }
                  else {
                    puVar8 = (undefined *)(*piVar7 + iVar10);
                  }
                  iVar13 = iVar13 + 1;
                  FUN_8055777c(s___s__808663a8,puVar8);
                  iVar12 = iVar12 + 1;
                }
                else {
                  puVar8 = (undefined *)0x80866390;
                  iVar3 = FUN_80596f48(param_1,local_128,uVar11);
                  if (iVar3 != 0) {
                    puVar8 = &DAT_80866394;
                    iVar14 = iVar14 + 1;
                  }
                  if (uVar11 == 0xffffffff) {
                    puVar6 = &DAT_808663a4;
                  }
                  else {
                    puVar6 = (undefined *)(*piVar7 + iVar10);
                  }
                  FUN_8055777c(s__s_s_8086639c,puVar6,puVar8);
                  iVar12 = iVar12 + 1;
                }
              }
              iVar3 = local_128 * 4;
              iVar10 = iVar10 + 8;
              uVar11 = uVar11 + 1;
              if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) == 0
                 ) break;
LAB_80442df8:
              if ((int)(uint)*(ushort *)
                              (*(int *)(iVar3 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14
                              ) < (int)uVar11) goto LAB_80442e24;
            }
          }
LAB_80442e24:
          puVar8 = &DAT_808663c4;
          if (iVar12 == 1) {
            puVar8 = &DAT_808663c0;
          }
          FUN_8055777c(s___d_cop_s_808663b4,iVar12,puVar8);
          if (iVar13 != 0) {
            FUN_8055777c(s____d_disabled_808663c8,iVar13);
          }
          if (iVar14 != 0) {
            FUN_8055777c(s____d_dmaable_808663d8,iVar14);
          }
          iVar12 = 0;
          FUN_8055777c(&DAT_808663e8);
          iVar3 = *(int *)(*(int *)(local_128 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0xc);
          iVar10 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_128 * 0x40 + 0xa48);
          FUN_8055777c(s_Entries___d_with_indices__d__d___808663ec,(iVar10 - iVar3) + 1,iVar3,iVar10
                       ,iVar3,iVar10);
          FUN_8055777c(s___each__d_bytes__d_words_80866418,*(undefined2 *)(local_44 + 9),iVar1);
          FUN_8055777c(s_Entry_mask__80866434);
          FUN_80573484(param_1,local_128,local_168);
          puVar9 = local_1a8;
          if (iVar1 != 0) {
            do {
              if (puVar9[0x10] == -1) {
                FUN_8055777c(&DAT_80866440);
              }
              else if (puVar9[0x10] == 0) {
                FUN_8055777c(&DAT_80866444);
              }
              else {
                FUN_8055777c(s_0x_08x_80866448,puVar9[0x10]);
              }
              iVar12 = iVar12 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar12 < iVar1);
          }
          FUN_8055777c(&DAT_80866450);
          pcVar5 = (&PTR_s_Source_Modid_based_blocking_mask_808a1778)[local_128];
          if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
            FUN_8055777c(s_Description___s_80866454,pcVar5);
          }
          piVar7 = (int *)(local_44[10] + (uint)*(ushort *)((int)local_44 + 0x26) * 0xc + -0xc);
          uVar2 = 0;
          if ((int *)local_44[10] <= piVar7) {
            do {
              FUN_8055777c(s__s<_d_80866468,(&PTR_s_FIELD_808ee950)[*piVar7],
                           (uint)*(ushort *)(piVar7 + 1) + (uint)*(ushort *)((int)piVar7 + 6) + -1);
              if (1 < *(ushort *)(piVar7 + 1)) {
                FUN_8055777c(&DAT_80866470,*(undefined2 *)((int)piVar7 + 6));
              }
              if (local_3c == 0) {
                FUN_8055777c(&DAT_8086647c);
              }
              else {
                FUN_805e5050(auStack_120,0,0x50);
                FUN_80572574(param_1,local_128,local_1a8,*piVar7,auStack_120);
                FUN_804102fc(auStack_d0,auStack_120,0x14);
                FUN_8055777c(s_>____s_80866474,auStack_d0);
              }
              piVar7 = piVar7 + -3;
              uVar2 = 0;
            } while ((int *)local_44[10] <= piVar7);
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x80443140 */

undefined4 FUN_80443140(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  int *piVar9;
  char *pcVar10;
  uint local_30;
  uint local_2c;

  iVar3 = FUN_8040d690(*param_2,param_1);
  uVar4 = 0xffffffff;
  if (iVar3 != 0) {
    if (param_2[0x801] == param_2[0x802]) {
      iVar3 = 0;
      piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
      do {
        puVar7 = &DAT_80866498;
        if (iVar3 != 0) {
          puVar7 = &DAT_80866494;
        }
        FUN_8055777c(s_Caching_is__s_for__80866480,puVar7);
        local_30 = 0;
        do {
          iVar5 = local_30 * 4;
          if (((*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) != 0) &&
              (local_30 < 0x207)) &&
             (((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) & 2) != 0 &&
              ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) & 0x20) != 0)))) {
            local_2c = (uint)*(ushort *)
                              (*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) + 0x14
                              );
            bVar2 = false;
            while( true ) {
              iVar5 = local_30 * 4;
              if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) & 0x10000) == 0
                 ) {
                uVar1 = *(ushort *)
                         (*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) + 0x16);
              }
              else {
                uVar1 = *(ushort *)
                         (*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) + 0x14);
              }
              if ((int)(uint)uVar1 < (int)local_2c) break;
              if ((((*(uint *)(*(int *)(local_30 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c))
                              + 0x18) & 1 << (local_2c & 0x1f)) != 0) &&
                  (*(char *)(*piVar9 + local_2c + 0x8bc) != '\0')) &&
                 (iVar5 = FUN_80595798(param_1), (iVar3 != 0) != (iVar5 == 0))) {
                if (!bVar2) {
                  FUN_8055777c(&DAT_8086649c);
                }
                if (local_2c == 0xffffffff) {
                  puVar7 = &DAT_808664ac;
                }
                else {
                  puVar7 = (undefined *)(*piVar9 + local_2c * 8 + 0x980);
                }
                bVar2 = true;
                FUN_8055777c(s__s__s_808664a4,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_30],
                             puVar7);
              }
              local_2c = local_2c + 1;
            }
            if (bVar2) {
              FUN_8055777c(&DAT_808664b0);
            }
          }
          local_30 = local_30 + 1;
        } while ((int)local_30 < 0x207);
        iVar3 = iVar3 + 1;
        uVar4 = 0;
      } while (iVar3 < 2);
    }
    else {
      piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
LAB_804434a8:
      do {
        pcVar10 = (char *)0x0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar3 = param_2[0x802];
          param_2[0x802] = iVar3 + 1;
          pcVar10 = (char *)param_2[iVar3 + 1];
        }
        if (pcVar10 == (char *)0x0) {
          return 0;
        }
        if (*pcVar10 == '+') {
          uVar4 = 1;
LAB_80443514:
          pcVar10 = pcVar10 + 1;
        }
        else {
          uVar4 = 1;
          if (*pcVar10 == '-') {
            uVar4 = 0;
            goto LAB_80443514;
          }
        }
        iVar3 = FUN_80412f98(param_1,&local_30,pcVar10,&local_2c);
        if (iVar3 < 0) {
          uVar4 = *param_2;
          pcVar6 = s__s__Unknown_table___s__808664b4;
LAB_80443474:
          FUN_8055777c(pcVar6,uVar4,pcVar10);
          return 0xffffffff;
        }
        iVar3 = local_30 * 4;
        if (((*(int *)(iVar3 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) == 0) ||
            (0x206 < local_30)) ||
           ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) & 2) == 0)) {
          FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_808664cc,
                       (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_30],
                       (&PTR_s_BCM5600_C0_80889700)[**(int **)(*piVar9 + 0x1132c)]);
          goto LAB_804434a8;
        }
        if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c)) & 0x20) == 0) {
          uVar4 = *param_2;
          pcVar10 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_30];
          pcVar6 = s__s__Memory__s_is_not_cachable_808664f8;
          goto LAB_80443474;
        }
        iVar3 = FUN_80595ad8(param_1,local_30,local_2c,uVar4);
      } while (-1 < iVar3);
      if (iVar3 + 0x12U < 0x13) {
        ppuVar8 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar8 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__Error_setting_cachability_fo_80866518,*param_2,
                   (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_30],*ppuVar8);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


/* 0x804436a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804436a0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  uint uVar9;
  undefined1 auStack_40 [16];
  int local_30;
  undefined4 local_2c;

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_80477024(param_1,&DAT_80866570);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_to_get_failed___s_80866578;
    goto LAB_80443df0;
  }
  iVar1 = FUN_80476bc0(param_1,&DAT_8086656c);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_mode_get_failed____8086659c;
    goto LAB_80443df0;
  }
  iVar1 = FUN_80476d28(param_1,&DAT_80866574);
  if (iVar1 == -0x10) {
    DAT_80866574 = -1;
  }
  else if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_pfmt_get_failed____808665c0;
    goto LAB_80443df0;
  }
  _DAT_80952eb4 = 0;
  _DAT_80952eb0 = 0;
  _DAT_80952ebc = 0;
  _DAT_80952eb8 = 0;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar9 = *(uint *)(*piVar3 + 0x5e0);
  if (-1 < (int)uVar9) {
    iVar1 = uVar9 << 2;
    do {
      if (*(int *)(*piVar3 + 0x5e4) < (int)uVar9) break;
      uVar2 = uVar9;
      if ((int)uVar9 < 0) {
        uVar2 = uVar9 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) {
        iVar5 = FUN_80476990(param_1,uVar9,&local_30);
        if ((iVar5 < 0) && ((*(uint *)(iVar1 + *piVar3 + 0x678) & 0x60) == 0)) {
          if (iVar5 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar6 = *param_2;
          puVar8 = *ppuVar7;
          pcVar4 = s__s__bcm_mirror_ingress_get_faile_808665e4;
          goto LAB_80443df0;
        }
        if (local_30 != 0) {
          uVar2 = uVar9;
          if ((int)uVar9 < 0) {
            uVar2 = uVar9 + 0x1f;
          }
          *(uint *)(&DAT_80952eb0 + ((int)uVar2 >> 5) * 4) =
               *(uint *)(&DAT_80952eb0 + ((int)uVar2 >> 5) * 4) | 1 << (uVar9 & 0x1f);
        }
        iVar5 = FUN_80476688(param_1,uVar9,&local_30);
        if ((iVar5 < 0) && ((*(uint *)(iVar1 + *piVar3 + 0x678) & 0x60) == 0)) {
          if (iVar5 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar6 = *param_2;
          puVar8 = *ppuVar7;
          pcVar4 = s__s__bcm_mirror_egress_get_failed_8086660c;
          goto LAB_80443df0;
        }
        if (local_30 != 0) {
          uVar2 = uVar9;
          if ((int)uVar9 < 0) {
            uVar2 = uVar9 + 0x1f;
          }
          *(uint *)(&DAT_80952eb8 + ((int)uVar2 >> 5) * 4) =
               *(uint *)(&DAT_80952eb8 + ((int)uVar2 >> 5) * 4) | 1 << (uVar9 & 0x1f);
        }
      }
      uVar9 = uVar9 + 1;
      iVar1 = iVar1 + 4;
    } while (-1 < (int)uVar9);
  }
  FUN_8041fa18(param_1,auStack_40);
  FUN_8041f8b4(auStack_40,&DAT_80866634,0x808,0,&DAT_8086656c,&PTR_DAT_80866550);
  FUN_8041f8b4(auStack_40,&DAT_8086663c,0x80a,0,&DAT_80866570,0);
  FUN_8041f8b4(auStack_40,s_IngressBitMap_80866644,0xc07,0,&DAT_80952eb0,0);
  FUN_8041f8b4(auStack_40,s_EgressBitMap_80866654,0xc07,0,&DAT_80952eb8,0);
  if (-1 < DAT_80866574) {
    FUN_8041f8b4(auStack_40,s_PreserveForMat_80866664,0x803,0,&DAT_80866574,0);
  }
  iVar1 = FUN_8040f7f8(param_2,auStack_40,&local_2c);
  if (iVar1 == 0) {
    return local_2c;
  }
  iVar1 = FUN_80477250(param_1,DAT_80866570);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_to_set_failed___s_80866674;
    goto LAB_80443df0;
  }
  if (DAT_8086656c == 1) {
    uVar6 = 1;
LAB_80443bb0:
    iVar1 = FUN_80476c6c(param_1,uVar6);
  }
  else if (DAT_8086656c < 2) {
    if (DAT_8086656c == 0) {
      uVar6 = 0;
      goto LAB_80443bb0;
    }
  }
  else if (DAT_8086656c == 2) {
    uVar6 = 2;
    goto LAB_80443bb0;
  }
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_mode_set_failed____80866698;
  }
  else {
    if (DAT_8086656c == 0) {
      return 0;
    }
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar9 = *(uint *)(*piVar3 + 0x5e0);
    if (-1 < (int)uVar9) {
      iVar1 = uVar9 << 2;
      do {
        if (*(int *)(*piVar3 + 0x5e4) < (int)uVar9) break;
        uVar2 = uVar9;
        if ((int)uVar9 < 0) {
          uVar2 = uVar9 + 0x1f;
        }
        iVar5 = ((int)uVar2 >> 5) * 4;
        if ((*(uint *)(iVar5 + *piVar3 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) {
          iVar5 = FUN_80476a4c(param_1,uVar9,*(uint *)(&DAT_80952eb0 + iVar5) >> (uVar9 & 0x1f) & 1)
          ;
          if ((iVar5 < 0) && ((*(uint *)(iVar1 + *piVar3 + 0x678) & 0x60) == 0)) {
            if (iVar5 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar6 = *param_2;
            puVar8 = *ppuVar7;
            pcVar4 = s__s__bcm_mirror_ingress_set_faile_808666bc;
            goto LAB_80443df0;
          }
          uVar2 = uVar9;
          if ((int)uVar9 < 0) {
            uVar2 = uVar9 + 0x1f;
          }
          iVar5 = FUN_804768c8(param_1,uVar9,
                               *(uint *)(&DAT_80952eb8 + ((int)uVar2 >> 5) * 4) >> (uVar9 & 0x1f) &
                               1);
          if ((iVar5 < 0) && ((*(uint *)(iVar1 + *piVar3 + 0x678) & 0x60) == 0)) {
            if (iVar5 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar6 = *param_2;
            puVar8 = *ppuVar7;
            pcVar4 = s__s__bcm_mirror_egress_set_failed_808666e4;
            goto LAB_80443df0;
          }
        }
        uVar9 = uVar9 + 1;
        iVar1 = iVar1 + 4;
      } while (-1 < (int)uVar9);
    }
    if (DAT_80866574 < 0) {
      return 0;
    }
    iVar1 = FUN_80476dd4(param_1);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar4 = s__s__bcm_mirror_pfmt_set_failed____8086670c;
  }
LAB_80443df0:
  FUN_8055777c(pcVar4,uVar6,puVar8);
  return 0xffffffff;
}


/* 0x80443e34 */

void FUN_80443e34(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined2 local_30;
  short local_2e [3];

  bVar1 = true;
  if ((param_5 & 2) == 0) {
    if ((param_5 & 4) == 0) {
      if ((param_5 & 1) == 0) {
        bVar1 = false;
        pcVar3 = &DAT_808667cc;
      }
      else {
        pcVar3 = s_Mirror_808667c4;
      }
    }
    else {
      pcVar3 = s_Mirror_egress_808667b4;
    }
  }
  else {
    pcVar3 = s_Mirror_ingress_808667a4;
    if ((param_5 & 4) != 0) {
      pcVar3 = s_Mirror_all_80866798;
    }
  }
  FUN_8055777c(s__4s___s_808667d0,*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar3
              );
  if (bVar1) {
    if ((param_5 & 8) == 0) {
      if (param_3 == param_6) {
        FUN_8055777c(s_to_local_port__s_808667e8,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_4 * 8 + 0x6ec);
      }
      else {
        FUN_8055777c(s_to_module__d__port__d_808667fc,param_3,param_4 + 1);
      }
    }
    else {
      FUN_8055777c(s_to_trunk__d_808667d8,param_4);
    }
    if (((param_3 == param_6) &&
        (iVar2 = FUN_8047730c(param_1,param_2,&local_30,local_2e), iVar2 == 0)) &&
       (local_2e[0] != 0)) {
      FUN_8055777c(s__TPID__d__VLAN__d__80866814,local_30);
    }
  }
  FUN_8055777c(&DAT_80866828);
  return;
}


/* 0x80443ff0 */

undefined4 FUN_80443ff0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined1 auStack_70 [16];
  uint local_60 [4];
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28 [2];

  local_40 = -1;
  local_3c = -1;
  local_38 = -1;
  local_2c = -1;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_80483f94(param_1,local_60 + 4);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar8 = *ppuVar7;
    pcVar3 = s__s__bcm_stk_my_modid_get___s_8086699c;
  }
  else {
    puVar8 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar8 = (undefined *)param_2[iVar1 + 1];
    }
    if (puVar8 == (undefined *)0x0) {
      return 0xfffffffe;
    }
    iVar1 = FUN_80410e04(param_1,puVar8,local_60);
    if (iVar1 < 0) {
      uVar6 = *param_2;
      pcVar3 = s__s__Error__unrecognized_port_bit_808669bc;
    }
    else {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar4 + 0x11354) & 0x80) == 0) {
        local_60[0] = local_60[0] & *(uint *)(*piVar4 + 0x4d8);
        uVar2 = *(uint *)(*piVar4 + 0x4dc);
      }
      else {
        local_60[0] = local_60[0] & *(uint *)(*piVar4 + 0x5e8);
        uVar2 = *(uint *)(*piVar4 + 0x5ec);
      }
      local_60[1] = local_60[1] & uVar2;
      if ((local_60[0] != 0) || (local_60[1] != 0)) {
        if (param_2[0x801] == param_2[0x802]) {
          local_60[2] = local_60[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98);
          local_60[3] = local_60[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9c);
          uVar2 = 0;
          pcVar3 = s__s__bcm_mirror_port_get___s_80866a10;
          do {
            uVar5 = uVar2;
            if ((int)uVar2 < 0) {
              uVar5 = uVar2 + 0x1f;
            }
            if ((local_60[((int)uVar5 >> 5) + 2] >> (uVar2 & 0x1f) & 1) != 0) {
              iVar1 = FUN_80476e90(param_1,uVar2,local_60 + 5,&local_48,&local_44);
              if (iVar1 < 0) goto LAB_80444268;
              FUN_80443e34(param_1,uVar2,local_4c,local_48,local_44,local_50);
            }
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < 0x40);
          local_60[2] = local_60[0] & ~*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98);
          local_60[3] = local_60[1] & ~*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9c);
          uVar2 = 0;
          pcVar3 = s__s__bcm_mirror_port_get___s_80866a30;
          do {
            uVar5 = uVar2;
            if ((int)uVar2 < 0) {
              uVar5 = uVar2 + 0x1f;
            }
            if ((local_60[((int)uVar5 >> 5) + 2] >> (uVar2 & 0x1f) & 1) != 0) {
              iVar1 = FUN_80476e90(param_1,uVar2,local_60 + 5,&local_48,&local_44);
              if (iVar1 < 0) goto LAB_80444268;
              FUN_80443e34(param_1,uVar2,local_4c,local_48,local_44,local_50);
            }
            uVar2 = uVar2 + 1;
            if (0x3f < (int)uVar2) {
              return 0;
            }
          } while( true );
        }
        FUN_8041fa18(param_1,auStack_70);
        FUN_8041f8b4(auStack_70,s_DestPort_80866a50,0x80a,0,&local_40,0);
        FUN_8041f8b4(auStack_70,s_DestModule_80866a5c,0x801,0,&local_3c,0);
        FUN_8041f8b4(auStack_70,s_DestTrunk_80866a68,0x801,0,&local_38,0);
        FUN_8041f8b4(auStack_70,s_MirrorTagProtocolID_80866a74,0x801,0,&local_34,0);
        FUN_8041f8b4(auStack_70,s_MirrorVlanID_80866a88,0x801,0,&local_30,0);
        FUN_8041f8b4(auStack_70,&DAT_80866a98,0x808,0,&local_2c,&PTR_DAT_80866934);
        iVar1 = FUN_8040f7f8(param_2,auStack_70,local_28);
        if (iVar1 == 0) {
          return local_28[0];
        }
        local_44 = 0;
        if (local_2c < 0) {
          return 0xfffffffe;
        }
        if ((0 < local_2c) && (local_40 < 0)) {
          return 0xfffffffe;
        }
        if (local_38 < 0) {
          local_48 = local_40;
        }
        else {
          local_48 = local_38;
          local_44 = 8;
        }
        if (local_2c == 2) {
          local_44 = local_44 | 2;
        }
        else if (local_2c < 3) {
          if (local_2c == 1) {
            local_44 = local_44 | 1;
          }
        }
        else if (local_2c == 3) {
          local_44 = local_44 | 4;
        }
        else if (local_2c == 4) {
          local_44 = local_44 | 6;
        }
        uVar2 = 0;
        pcVar3 = s__s__bcm_mirror_vlan_set_failed____80866ac0;
        do {
          uVar5 = uVar2;
          if ((int)uVar2 < 0) {
            uVar5 = uVar2 + 0x1f;
          }
          if ((local_60[(int)uVar5 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
            iVar1 = FUN_80476f54(param_1,uVar2,local_3c,local_48,local_44);
            if (iVar1 < 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              uVar6 = *param_2;
              puVar8 = *ppuVar7;
              pcVar3 = s__s__bcm_mirror_port_set___s_80866aa0;
              goto LAB_804446ac;
            }
            if ((((local_3c < 0) || (local_3c == local_50)) && (-1 < (int)local_34)) &&
               (((-1 < (int)local_30 && (local_38 < 0)) &&
                (iVar1 = FUN_804773c8(param_1,uVar2,local_34 & 0xffff,local_30 & 0xffff), iVar1 < 0)
                ))) {
              if (iVar1 + 0x12U < 0x13) goto LAB_80444694;
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
              goto LAB_804446a0;
            }
          }
          uVar2 = uVar2 + 1;
          if (0x3f < (int)uVar2) {
            return 0;
          }
        } while( true );
      }
      uVar6 = *param_2;
      pcVar3 = s__s__Error__unsupported_port_bitm_808669e8;
    }
  }
LAB_804446ac:
  FUN_8055777c(pcVar3,uVar6,puVar8);
  return 0xffffffff;
LAB_80444268:
  if (iVar1 + 0x12U < 0x13) {
LAB_80444694:
    ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar7 = &PTR_s_Unknown_error_8088833c;
  }
LAB_804446a0:
  uVar6 = *param_2;
  puVar8 = *ppuVar7;
  goto LAB_804446ac;
}


/* 0x804446f0 */

undefined4 FUN_804446f0(undefined4 param_1,int param_2)

{
  undefined *puVar1;

  if (param_2 < 1000) {
    if (param_2 == 0) {
      FUN_80559aac(param_1,&DAT_80866afc);
      return param_1;
    }
    puVar1 = &DAT_80866b00;
  }
  else {
    if (param_2 % 1000 != 0) {
      FUN_80559aac(param_1,s__d__dG_80866af0,param_2 / 1000,(param_2 % 1000) / 100);
      return param_1;
    }
    puVar1 = &DAT_80866af8;
    param_2 = param_2 / 1000;
  }
  FUN_80559aac(param_1,puVar1,param_2);
  return param_1;
}


/* 0x804447e4 */

void FUN_804447e4(void)

{
  FUN_8055777c(s__4s__4s__7s__4s__4s__7s__5s__6s___80866d9c,&DAT_80866dd8,&DAT_80866ddc,
               s_speed__80866de4,&DAT_80866dec,&DAT_80866df4,s_STP_80866dfc,&DAT_80866e04,
               &DAT_80866e08,&DAT_80866e0c,s_inter_80866e10,&DAT_80866e18,&DAT_80866e1c);
  FUN_8055777c(s__4s__4s__7s__4s__4s__7s__5s__6s___80866d9c,&DAT_80866e24,&DAT_80866e2c,
               s_duplex_80866e34,&DAT_80866e3c,&DAT_80866e44,s_state_80866e4c,s_pause_80866e54,
               s_discrd_80866e5c,&DAT_80866e64,&DAT_80866e68,s_frame_80866e70,&DAT_80866e78);
  return;
}


/* 0x80444924 */

undefined4 FUN_80444924(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 auStack_28 [8];
  undefined local_20 [8];

  if ((*(int *)(param_2 + 0x30) < 0) || (4 < *(int *)(param_2 + 0x30))) {
    puVar5 = (undefined *)0x80866e80;
  }
  else {
    puVar5 = (&PTR_s_Disable_80866c04)[*(int *)(param_2 + 0x30)];
  }
  if ((*(int *)(param_2 + 0x20) < 0) || (3 < *(int *)(param_2 + 0x20))) {
    puVar7 = (undefined *)0x80866e84;
  }
  else {
    puVar7 = (&PTR_DAT_80866b04)[*(int *)(param_2 + 0x20)];
  }
  if (*(int *)(param_2 + 4) == 0) {
    puVar4 = &DAT_80866ea4;
  }
  else {
    puVar4 = &DAT_80866e9c;
    if (*(int *)(param_2 + 8) != 0) {
      puVar4 = &DAT_80866e94;
    }
  }
  FUN_8055777c(s__4s__4s_80866e88,param_1,puVar4);
  if ((param_3 & 8) == 0) {
    puVar2 = &DAT_80866eb4;
    puVar4 = &DAT_80866ebc;
  }
  else {
    puVar4 = (undefined *)FUN_804446f0(auStack_28,*(undefined4 *)(param_2 + 0x10));
    puVar2 = &DAT_80866eac;
  }
  FUN_8055777c(puVar2,puVar4);
  if ((param_3 & 0x10) == 0) {
    puVar4 = &DAT_80866ed4;
    puVar2 = &DAT_80866edc;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0) {
      puVar2 = (undefined *)0x80866ed0;
    }
    else {
      puVar2 = (undefined *)0x80866ecc;
      if (*(int *)(param_2 + 0x14) != 0) {
        puVar2 = &DAT_80866ec8;
      }
    }
    puVar4 = &DAT_80866ec0;
  }
  FUN_8055777c(puVar4,puVar2);
  if ((param_3 & 0x20) == 0) {
    pcVar3 = s__4s_80866eec;
    puVar4 = &DAT_80866ef4;
  }
  else {
    if ((*(int *)(param_2 + 0x18) < 0) || (2 < *(int *)(param_2 + 0x18))) {
      puVar4 = (undefined *)0x80866ee8;
    }
    else {
      puVar4 = (&PTR_DAT_80866b30)[*(int *)(param_2 + 0x18)];
    }
    pcVar3 = s__4s_80866ee0;
  }
  FUN_8055777c(pcVar3,puVar4);
  if ((param_3 & 4) == 0) {
    pcVar3 = s__4s_80866f10;
    puVar4 = &DAT_80866f18;
  }
  else {
    puVar4 = (undefined *)0x80866f08;
    if (*(int *)(param_2 + 0xc) != 0) {
      puVar4 = &DAT_80866f00;
    }
    pcVar3 = s__4s_80866ef8;
  }
  FUN_8055777c(pcVar3,puVar4);
  if ((param_3 & 0x800) == 0) {
    pcVar3 = s__7s_80866f24;
    puVar5 = &DAT_80866f2c;
  }
  else {
    pcVar3 = s__7s_80866f1c;
  }
  FUN_8055777c(pcVar3,puVar5);
  if ((param_3 & 0x10000) == 0) {
    puVar5 = &DAT_80866f40;
    puVar4 = &DAT_80866f48;
  }
  else {
    puVar4 = (undefined *)0x80866f3c;
    if (*(int *)(param_2 + 0x44) != 0) {
      puVar4 = &DAT_80866f38;
    }
    puVar5 = &DAT_80866f30;
  }
  FUN_8055777c(puVar5,puVar4);
  if ((param_3 & 0x20000) == 0) {
    puVar5 = &DAT_80866f5c;
    puVar4 = &DAT_80866f64;
  }
  else {
    puVar4 = (undefined *)0x80866f58;
    if (*(int *)(param_2 + 0x48) != 0) {
      puVar4 = &DAT_80866f54;
    }
    puVar5 = &DAT_80866f4c;
  }
  FUN_8055777c(puVar5,puVar4);
  if ((param_3 & 0x80) == 0) {
    pcVar3 = s__6s_80866f70;
    puVar7 = &DAT_80866f78;
  }
  else {
    pcVar3 = s__6s_80866f68;
  }
  FUN_8055777c(pcVar3,puVar7);
  puVar5 = local_20;
  FUN_805e5050(puVar5,0,4);
  local_20[0] = 0x44;
  bVar1 = (*(uint *)(param_2 + 0x1c) & 4) != 0;
  if (bVar1) {
    local_20[0] = 0x46;
  }
  uVar6 = (uint)bVar1;
  if ((*(uint *)(param_2 + 0x1c) & 1) != 0) {
    puVar5[uVar6] = 0x41;
    uVar6 = uVar6 + 1;
  }
  if ((*(uint *)(param_2 + 0x1c) & 2) != 0) {
    puVar5[uVar6] = 0x43;
  }
  if ((param_3 & 0x40) == 0) {
    puVar7 = &DAT_80866f84;
    puVar5 = &DAT_80866f8c;
  }
  else {
    puVar7 = &DAT_80866f7c;
  }
  FUN_8055777c(puVar7,puVar5);
  if ((param_3 & 0x8000) == 0) {
    puVar5 = &DAT_80866f9c;
    puVar7 = &DAT_80866fa4;
  }
  else {
    if (*(uint *)(param_2 + 0x40) < 10) {
      puVar7 = (&PTR_DAT_80866b60)[*(int *)(param_2 + 0x40)];
    }
    else {
      puVar7 = (undefined *)0x80866f98;
    }
    puVar5 = &DAT_80866f90;
  }
  FUN_8055777c(puVar5,puVar7);
  if ((param_3 & 0x8000000) == 0) {
    puVar5 = &DAT_80866fb0;
    puVar7 = &DAT_80866fb8;
  }
  else {
    puVar7 = *(undefined **)(param_2 + 0x84);
    puVar5 = &DAT_80866fa8;
  }
  FUN_8055777c(puVar5,puVar7);
  if ((param_3 & 0x2000) == 0) {
    puVar5 = &DAT_80866fc8;
    puVar7 = &DAT_80866fcc;
  }
  else {
    if (*(int *)(param_2 + 0x38) == 0) {
      puVar7 = (undefined *)0x80866fc4;
    }
    else if ((*(int *)(param_2 + 0x38) < 0) || (2 < *(int *)(param_2 + 0x38))) {
      puVar7 = (undefined *)0x80866fc0;
    }
    else {
      puVar7 = (&PTR_DAT_80866be4)[*(int *)(param_2 + 0x38)];
    }
    puVar5 = &DAT_80866fbc;
  }
  FUN_8055777c(puVar5,puVar7);
  FUN_8055777c(&DAT_80866fd0);
  return 0;
}


/* 0x80444ea8 */

undefined4 FUN_80444ea8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  int iVar8;
  uint local_38 [4];

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar3 = FUN_8046d1f4(param_1);
    if ((uVar3 & 1) == 0) {
      FUN_8055777c(s__s__Error__bcm_ports_not_initial_80866fd4,*param_2);
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
      }
      else {
        iVar4 = FUN_80410e04(param_1,iVar1,local_38);
        if (iVar4 < 0) {
          FUN_8055777c(s__s__Error__unrecognized_port_bit_80866ffc,*param_2,iVar1);
          return 0xffffffff;
        }
      }
      local_38[0] = local_38[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
      local_38[1] = local_38[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
      if ((local_38[0] == 0) && (local_38[1] == 0)) {
        FUN_8055777c(s_No_ports_specified__80867028);
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_80559af0(0x1138,s_if_port_stat_80867040);
        if (iVar1 == 0) {
          FUN_8055777c(s_Insufficient_memory__80867050);
          uVar2 = 0xffffffff;
        }
        else {
          uVar3 = 0;
          iVar8 = 0x6ec;
          iVar4 = iVar1;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_38[(int)uVar6 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
              FUN_80446cfc(param_1,uVar3,iVar4,0xffffffff);
              iVar5 = FUN_8047e844(param_1,uVar3,iVar4);
              if (iVar5 < 0) {
                if (iVar5 + 0x12U < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s__s__Error__Could_not_get_port__s_80867068,*param_2,
                             *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8,*ppuVar7);
                FUN_80559be4(iVar1);
                return 0xffffffff;
              }
            }
            iVar8 = iVar8 + 8;
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + 0x98;
          } while ((int)uVar3 < 0x40);
          FUN_804447e4(param_1);
          FUN_805e4eb0(local_38 + 2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98,8);
          local_38[2] = local_38[2] & local_38[0];
          local_38[3] = local_38[3] & local_38[1];
          uVar3 = 0;
          iVar8 = 0x6ec;
          iVar4 = iVar1;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_38[((int)uVar6 >> 5) + 2] >> (uVar3 & 0x1f) & 1) != 0) {
              FUN_80444924(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8,iVar4,0xffffffff);
            }
            iVar4 = iVar4 + 0x98;
            uVar3 = uVar3 + 1;
            iVar8 = iVar8 + 8;
          } while ((int)uVar3 < 0x40);
          FUN_805e4eb0(local_38 + 2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120,8);
          local_38[2] = local_38[2] & local_38[0];
          local_38[3] = local_38[3] & local_38[1];
          uVar3 = 0;
          iVar8 = 0x6ec;
          iVar4 = iVar1;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_38[((int)uVar6 >> 5) + 2] >> (uVar3 & 0x1f) & 1) != 0) {
              FUN_80444924(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8,iVar4,0xffffffff);
            }
            iVar4 = iVar4 + 0x98;
            uVar3 = uVar3 + 1;
            iVar8 = iVar8 + 8;
          } while ((int)uVar3 < 0x40);
          FUN_805e4eb0(local_38 + 2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8,8);
          local_38[2] = local_38[2] & local_38[0];
          local_38[3] = local_38[3] & local_38[1];
          uVar3 = 0;
          iVar8 = 0x6ec;
          iVar4 = iVar1;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_38[((int)uVar6 >> 5) + 2] >> (uVar3 & 0x1f) & 1) != 0) {
              FUN_80444924(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8,iVar4,0xffffffff);
            }
            iVar4 = iVar4 + 0x98;
            uVar3 = uVar3 + 1;
            iVar8 = iVar8 + 8;
          } while ((int)uVar3 < 0x40);
          FUN_805e4eb0(local_38 + 2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230,8);
          local_38[2] = local_38[2] & local_38[0];
          local_38[3] = local_38[3] & local_38[1];
          uVar3 = 0;
          iVar8 = 0x6ec;
          iVar4 = iVar1;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_38[((int)uVar6 >> 5) + 2] >> (uVar3 & 0x1f) & 1) != 0) {
              FUN_80444924(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8,iVar4,0xffffffff);
            }
            iVar4 = iVar4 + 0x98;
            uVar3 = uVar3 + 1;
            iVar8 = iVar8 + 8;
          } while ((int)uVar3 < 0x40);
          FUN_80559be4(iVar1);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0x80445438 */

/* WARNING: Removing unreachable block (ram,0x80445a54) */
/* WARNING: Removing unreachable block (ram,0x80445a70) */
/* WARNING: Removing unreachable block (ram,0x80445a68) */

undefined4 FUN_80445438(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte bVar8;
  int iVar6;
  int iVar7;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined **ppuVar12;
  undefined *puVar13;
  int *piVar14;
  uint local_38 [4];

  local_38[2] = 0xffffffff;
  local_38[3] = -1;
  iVar4 = FUN_8040d690(*param_2,param_1);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 2) == 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 4) == 0)) {
    FUN_8055777c(s__s__Error__metering_unavailable_f_8086709c,*param_2);
    return 0;
  }
  uVar5 = FUN_8046d1f4(param_1);
  if ((uVar5 & 1) == 0) {
    uVar11 = *param_2;
    pcVar9 = s__s__Error__bcm_ports_not_initial_808670d0;
LAB_804457f8:
    FUN_8055777c(pcVar9,uVar11);
    uVar11 = 0xffffffff;
  }
  else {
    puVar13 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar4 = param_2[0x802];
      param_2[0x802] = iVar4 + 1;
      puVar13 = (undefined *)param_2[iVar4 + 1];
    }
    if (puVar13 == (undefined *)0x0) {
      FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
    }
    else {
      iVar4 = FUN_80410e04(param_1,puVar13,local_38);
      if (iVar4 < 0) {
        uVar11 = *param_2;
        pcVar9 = s__s__Error__unrecognized_port_bit_808670f8;
        goto LAB_80445ad0;
      }
    }
    local_38[0] = local_38[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560);
    local_38[1] = local_38[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564);
    if ((local_38[0] == 0) && (local_38[1] == 0)) {
      FUN_8055777c(s_No_ports_specified__80867124);
      return 0;
    }
    puVar13 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar4 = param_2[0x802];
      param_2[0x802] = iVar4 + 1;
      puVar13 = (undefined *)param_2[iVar4 + 1];
    }
    if (puVar13 == (undefined *)0x0) {
      bVar8 = -((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 2) != 0) & 3;
      bVar3 = false;
      bVar1 = true;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 4) != 0) {
        bVar3 = true;
        bVar1 = true;
      }
    }
    else {
      uVar11 = FUN_805e5490(puVar13);
      iVar4 = FUN_80558274(puVar13,s_ingress_8086713c,uVar11);
      if (iVar4 == 0) {
        bVar8 = 2;
        bVar3 = false;
        bVar1 = false;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 2) == 0) {
          FUN_8055777c(s__s__Error__ingress_metering_unav_80867144,*param_2);
          return 0;
        }
      }
      else {
        uVar11 = FUN_805e5490(puVar13);
        iVar4 = FUN_80558274(puVar13,s_egress_80867180,uVar11);
        if (iVar4 != 0) {
          uVar11 = *param_2;
          pcVar9 = s__s__Error__unrecognized_port_rat_808671c0;
LAB_80445ad0:
          FUN_8055777c(pcVar9,uVar11,puVar13);
          return 0xffffffff;
        }
        bVar8 = 0;
        bVar3 = true;
        bVar1 = false;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 4) == 0) {
          FUN_8055777c(s__s__Error__egress_metering_unava_80867188,*param_2);
          return 0;
        }
      }
    }
    iVar4 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar4 = param_2[0x802];
      param_2[0x802] = iVar4 + 1;
      iVar4 = param_2[iVar4 + 1];
    }
    if (iVar4 == 0) {
      bVar1 = true;
    }
    else {
      local_38[2] = FUN_8041006c(iVar4);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar4 = param_2[0x802];
        param_2[0x802] = iVar4 + 1;
        iVar4 = param_2[iVar4 + 1];
      }
      else {
        iVar4 = 0;
      }
      if (iVar4 == 0) {
        uVar11 = *param_2;
        pcVar9 = s__s__Error__missing_port_burst_si_808671ec;
        goto LAB_804457f8;
      }
      local_38[3] = FUN_8041006c(iVar4);
    }
    uVar5 = 0;
    piVar14 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar4 = 0x6ec;
    do {
      uVar10 = uVar5;
      if ((int)uVar5 < 0) {
        uVar10 = uVar5 + 0x1f;
      }
      if ((local_38[(int)uVar10 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
        if (bVar1) {
          bVar2 = false;
          if ((bVar8 & 10) != 0) {
            iVar6 = FUN_8047e3b8(param_1,uVar5,local_38 + 2,local_38 + 3);
            if (iVar6 < 0) {
              iVar7 = *piVar14;
              if (iVar6 + 0x12U < 0x13) {
                ppuVar12 = &PTR_DAT_808882f0 + -iVar6;
              }
              else {
                ppuVar12 = &PTR_s_Unknown_error_8088833c;
              }
              uVar11 = *param_2;
              puVar13 = *ppuVar12;
              pcVar9 = s__s_port__s__ERROR__bcm_port_rate_80867210;
              goto LAB_80445988;
            }
            if (local_38[2] != 0) {
              FUN_8055777c(&DAT_80867244,*piVar14 + iVar4);
              bVar2 = true;
              if (local_38[2] < 0x40) {
                FUN_8055777c(s_Ingress_meter____kbps___kbits_ma_8086724c);
              }
              else {
                FUN_8055777c(s_Ingress_meter___8d_kbps__8d_kbit_80867278,local_38[2],local_38[3]);
              }
            }
          }
          if (bVar3) {
            iVar6 = FUN_8047e234(param_1,uVar5,local_38 + 2,local_38 + 3);
            if (iVar6 < 0) {
              iVar7 = *piVar14;
              if (iVar6 + 0x12U < 0x13) {
                ppuVar12 = &PTR_DAT_808882f0 + -iVar6;
              }
              else {
                ppuVar12 = &PTR_s_Unknown_error_8088833c;
              }
              uVar11 = *param_2;
              puVar13 = *ppuVar12;
              pcVar9 = s__s_port__s__ERROR__bcm_port_rate_80867310;
LAB_80445988:
              FUN_8055777c(pcVar9,uVar11,iVar7 + iVar4,puVar13);
              return 0xffffffff;
            }
            if (local_38[2] != 0) {
              if (!bVar2) {
                FUN_8055777c(&DAT_80867344,*piVar14 + iVar4);
              }
              FUN_8055777c(s_Egress_meter___8d_kbps__8d_kbits_8086734c,local_38[2],local_38[3]);
            }
          }
        }
        else {
          if ((local_38[2] == 0) || (local_38[3] == 0)) {
            local_38[3] = 0;
            local_38[2] = 0;
          }
          if ((bVar8 & 2) == 0) {
            if ((bVar3) && (iVar6 = FUN_8047e2f0(param_1,uVar5,local_38[2],local_38[3]), iVar6 < 0))
            {
              pcVar9 = s__s__ERROR__bcm_port_rate_egress__808673d0;
              if (iVar6 + 0x12U < 0x13) {
LAB_80445abc:
                ppuVar12 = &PTR_DAT_808882f0 + -iVar6;
              }
              else {
                ppuVar12 = &PTR_s_Unknown_error_8088833c;
              }
LAB_80445ac8:
              uVar11 = *param_2;
              puVar13 = *ppuVar12;
              goto LAB_80445ad0;
            }
          }
          else {
            iVar6 = FUN_8047e474(param_1,uVar5,local_38[2],local_38[3]);
            if (iVar6 < 0) {
              pcVar9 = s__s__ERROR__bcm_port_rate_ingress_8086737c;
              if (iVar6 + 0x12U < 0x13) goto LAB_80445abc;
              ppuVar12 = &PTR_s_Unknown_error_8088833c;
              goto LAB_80445ac8;
            }
          }
        }
      }
      iVar4 = iVar4 + 8;
      uVar5 = uVar5 + 1;
      uVar11 = 0;
    } while ((int)uVar5 < 0x40);
  }
  return uVar11;
}


/* 0x80445b28 */

undefined4 FUN_80445b28(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  uint local_38 [4];

  iVar10 = 2;
  local_38[2] = -1;
  local_38[3] = -1;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_8046d1f4(param_1);
  if ((uVar2 & 1) == 0) {
    uVar6 = *param_2;
    pcVar4 = s__s__Error__bcm_ports_not_initial_808674e8;
LAB_80445cc8:
    FUN_8055777c(pcVar4,uVar6);
    uVar6 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
    }
    else {
      iVar3 = FUN_80410e04(param_1,iVar1,local_38);
      if (iVar3 < 0) {
        FUN_8055777c(s__s__Error__unrecognized_port_bit_80867510,*param_2,iVar1);
        return 0xffffffff;
      }
    }
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      iVar10 = 1;
    }
    else {
      local_38[2] = FUN_8041006c(iVar1);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 == 0) {
        uVar6 = *param_2;
        pcVar4 = s__s__Error__missing_egress_rate_8086753c;
        goto LAB_80445cc8;
      }
      local_38[3] = FUN_8041006c(iVar1);
    }
    uVar2 = 0;
    piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = 0x6ec;
    do {
      uVar5 = uVar2;
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x1f;
      }
      if ((local_38[(int)uVar5 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
        if (iVar10 == 1) {
          iVar3 = FUN_8047e6c0(param_1,uVar2,local_38 + 2,local_38 + 3);
          if (iVar3 != 0) {
            iVar10 = *piVar9;
            if (iVar3 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar6 = *param_2;
            puVar8 = *ppuVar7;
            pcVar4 = s__s_port__s__ERROR__bcm_port_samp_80867560;
LAB_80445e78:
            FUN_8055777c(pcVar4,uVar6,iVar10 + iVar1,puVar8);
            return 0xffffffff;
          }
          FUN_8055777c(&DAT_80867594,*piVar9 + iVar1);
          if (local_38[2] == 0) {
            FUN_8055777c(s_ingress__not_sampling__8086759c);
          }
          else {
            FUN_8055777c(s_ingress__1_out_of__d_packets__808675b4);
          }
          if (local_38[3] == 0) {
            FUN_8055777c(s_egress__not_sampling__808675d4);
          }
          else {
            FUN_8055777c(s_egress__1_out_of__d_packets__808675ec);
          }
          FUN_8055777c(&DAT_8086760c);
        }
        else {
          iVar3 = FUN_8047e77c(param_1,uVar2,local_38[2],local_38[3]);
          if (iVar3 != 0) {
            iVar10 = *piVar9;
            if (iVar3 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar6 = *param_2;
            puVar8 = *ppuVar7;
            pcVar4 = s__s_port__s__ERROR__bcm_port_samp_80867610;
            goto LAB_80445e78;
          }
        }
      }
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
      uVar6 = 0;
    } while ((int)uVar2 < 0x40);
  }
  return uVar6;
}


/* 0x80445ed0 */

void FUN_80445ed0(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [80];

  bVar1 = false;
  FUN_8055777c(s__c_s_80867644,-(*(int *)(param_2 + 8) != 0) & 0x2aU | 0x20,param_1);
  if ((param_4 & 1) != 0) {
    pcVar4 = s_DISABLED_80867654;
    if (*(int *)(param_2 + 4) != 0) {
      pcVar4 = &DAT_80867650;
    }
    FUN_8055777c(&DAT_8086764c,pcVar4);
  }
  if (((param_4 & 0x20) != 0) && (*(int *)(param_2 + 0x18) != 0)) {
    if ((*(int *)(param_2 + 0x18) < 0) || (2 < *(int *)(param_2 + 0x18))) {
      puVar5 = &DAT_80867668;
    }
    else {
      puVar5 = (&PTR_DAT_80866b30)[*(int *)(param_2 + 0x18)];
    }
    FUN_8055777c(s_LS__s__80867660,puVar5);
  }
  if (param_3 == 0) {
    if ((param_4 & 4) == 0) {
      pcVar4 = &DAT_80867694;
    }
    else if (*(int *)(param_2 + 0xc) == 0) {
      pcVar4 = s_Forced__8086768c;
    }
    else {
      if (*(int *)(param_2 + 8) == 0) {
        bVar1 = true;
        FUN_8055777c(s_Auto_no_link__80867674);
        goto LAB_8044609c;
      }
      pcVar4 = s_Auto__80867684;
    }
    FUN_8055777c(pcVar4);
  }
  else {
    if ((*(uint *)(param_2 + 0x4c) & 3) < 4) {
      puVar5 = (&PTR_DAT_80866c44)[*(uint *)(param_2 + 0x4c) & 3];
    }
    else {
      puVar5 = &DAT_80867670;
    }
    FUN_8055777c(&DAT_8086766c,puVar5);
  }
LAB_8044609c:
  if (!bVar1) {
    if ((param_4 & 8) != 0) {
      uVar2 = FUN_804446f0(auStack_70,*(undefined4 *)(param_2 + 0x10));
      FUN_8055777c(&DAT_8086769c,uVar2);
    }
    if ((param_4 & 0x10) != 0) {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar5 = &DAT_808676ac;
      }
      else {
        puVar5 = &DAT_808676a8;
        if (*(int *)(param_2 + 0x14) != 0) {
          puVar5 = &DAT_808676a4;
        }
      }
      FUN_8055777c(&DAT_808676a0,puVar5);
    }
    if ((param_4 & 0x30000) != 0) {
      if ((*(int *)(param_2 + 0x44) == 0) || (*(int *)(param_2 + 0x48) == 0)) {
        if (*(int *)(param_2 + 0x44) == 0) {
          if (*(int *)(param_2 + 0x48) == 0) goto LAB_80446190;
          pcVar4 = s__pause_rx_808676c4;
        }
        else {
          pcVar4 = s__pause_tx_808676b8;
        }
      }
      else {
        pcVar4 = s__pause_808676b0;
      }
      FUN_8055777c(pcVar4);
    }
LAB_80446190:
    FUN_8055777c(&DAT_808676d0);
  }
  if (((param_4 & 4) != 0) && (*(int *)(param_2 + 0xc) != 0)) {
    if ((param_4 & 0x80000) != 0) {
      FUN_80413564(auStack_68,0x50,*(undefined4 *)(param_2 + 0x58),1);
      FUN_8055777c(s_Local__s__808676d4,auStack_68);
    }
    if ((((param_4 & 0x100000) != 0) && (*(int *)(param_2 + 0x5c) != 0)) &&
       (*(int *)(param_2 + 8) != 0)) {
      FUN_80413564(auStack_68,0x50,*(undefined4 *)(param_2 + 0x60),1);
      FUN_8055777c(s_Remote__s__808676e0,auStack_68);
    }
  }
  if (((param_4 & 0x40000) != 0) &&
     (*(char *)(param_2 + 0x55) != '\0' ||
      (*(char *)(param_2 + 0x54) != '\0' ||
      (*(char *)(param_2 + 0x53) != '\0' ||
      (*(char *)(param_2 + 0x52) != '\0' ||
      (*(char *)(param_2 + 0x50) != '\0' || *(char *)(param_2 + 0x51) != '\0')))))) {
    FUN_8055777c(s_Stad__02x__02x__02x__02x__02x__0_808676ec,*(undefined1 *)(param_2 + 0x50),
                 *(undefined1 *)(param_2 + 0x51),*(undefined1 *)(param_2 + 0x52),
                 *(undefined1 *)(param_2 + 0x53),*(undefined1 *)(param_2 + 0x54),
                 *(undefined1 *)(param_2 + 0x55));
  }
  if ((param_4 & 0x800) != 0) {
    if ((*(int *)(param_2 + 0x30) < 0) || (4 < *(int *)(param_2 + 0x30))) {
      puVar5 = &DAT_80867720;
    }
    else {
      puVar5 = (&PTR_s_Disable_80866c04)[*(int *)(param_2 + 0x30)];
    }
    FUN_8055777c(s_STP__s__80867714,puVar5);
  }
  if (param_3 == 0) {
    if ((param_4 & 0x80) != 0) {
      iVar3 = *(int *)(param_2 + 0x20);
      if (iVar3 == 1) {
        pcVar4 = s_Disc_all__80867724;
      }
      else if (iVar3 < 2) {
        if (iVar3 == 0) goto LAB_804463a8;
LAB_80446394:
        pcVar4 = s_Disc____80867750;
      }
      else if (iVar3 == 2) {
        pcVar4 = s_Disc_untagged__80867730;
      }
      else {
        if (iVar3 != 3) goto LAB_80446394;
        pcVar4 = s_Disc_tagged__80867740;
      }
      FUN_8055777c(pcVar4);
    }
LAB_804463a8:
    if ((param_4 & 0x40) != 0) {
      FUN_8055777c(&DAT_8086775c);
      bVar1 = (*(uint *)(param_2 + 0x1c) & 1) != 0;
      if (bVar1) {
        FUN_8055777c(&DAT_80867764);
      }
      if ((*(uint *)(param_2 + 0x1c) & 2) != 0) {
        puVar5 = &DAT_80867774;
        if (bVar1) {
          puVar5 = &DAT_80867770;
        }
        FUN_8055777c(s__sCPU_80867768,puVar5);
        bVar1 = true;
      }
      if ((*(uint *)(param_2 + 0x1c) & 4) != 0) {
        puVar5 = &DAT_80867784;
        if (bVar1) {
          puVar5 = &DAT_80867780;
        }
        FUN_8055777c(s__sFWD_80867778,puVar5);
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_8055777c(&DAT_80867788);
      }
      FUN_8055777c(&DAT_80867790);
    }
    if ((param_4 & 0x200) != 0) {
      FUN_8055777c(s_UtPri__80867794);
      if (*(int *)(param_2 + 0x28) < 0) {
        FUN_8055777c(&DAT_8086779c);
      }
      else {
        FUN_8055777c(&DAT_808677a0,*(undefined4 *)(param_2 + 0x28));
      }
      FUN_8055777c(&DAT_808677a4);
    }
    if ((param_4 & 0x1000) != 0) {
      if ((*(int *)(param_2 + 0x34) < 0) || (2 < *(int *)(param_2 + 0x34))) {
        puVar5 = &DAT_808677b4;
      }
      else {
        puVar5 = (&PTR_s_FloodAll_80866d00)[*(int *)(param_2 + 0x34)];
      }
      FUN_8055777c(s_Pfm__s__808677a8,puVar5);
    }
  }
  if (((param_4 & 0x8000) != 0) && (*(uint *)(param_2 + 0x40) < 10)) {
    if (*(uint *)(param_2 + 0x40) < 10) {
      puVar5 = (&PTR_DAT_80866b60)[*(int *)(param_2 + 0x40)];
    }
    else {
      puVar5 = &DAT_808677c0;
    }
    FUN_8055777c(s_IF__s__808677b8,puVar5);
  }
  if (((((param_4 & 0x4000) != 0) && (-1 < *(int *)(param_2 + 0x3c))) &&
      (*(int *)(param_2 + 0x3c) < 4)) && (*(int *)(param_2 + 0x3c) != 3)) {
    if ((*(int *)(param_2 + 0x3c) < 0) || (3 < *(int *)(param_2 + 0x3c))) {
      puVar5 = &DAT_808677cc;
    }
    else {
      puVar5 = (&PTR_s_Slave_80866bb0)[*(int *)(param_2 + 0x3c)];
    }
    FUN_8055777c(s_PH__s__808677c4,puVar5);
  }
  if ((param_4 & 0x2000) != 0) {
    if (*(int *)(param_2 + 0x38) == 2) {
      pcVar4 = s_LB_PHY__808677d0;
    }
    else {
      if (*(int *)(param_2 + 0x38) != 1) goto LAB_80446688;
      pcVar4 = s_LB_MAC__808677dc;
    }
    FUN_8055777c(pcVar4);
  }
LAB_80446688:
  if ((param_4 & 0x8000000) != 0) {
    FUN_8055777c(s_Max_frame__d__808677e8,*(undefined4 *)(param_2 + 0x84));
  }
  if (((param_4 & 0x10000000) != 0) && (*(uint *)(param_2 + 0x88) < 4)) {
    if (*(uint *)(param_2 + 0x88) < 4) {
      puVar5 = (&PTR_DAT_80866c78)[*(int *)(param_2 + 0x88)];
    }
    else {
      puVar5 = &DAT_80867800;
    }
    FUN_8055777c(s_MDIX__s_808677f8,puVar5);
    if (((param_4 & 0x20000000) != 0) && (*(uint *)(param_2 + 0x8c) < 2)) {
      if (*(uint *)(param_2 + 0x8c) < 2) {
        puVar5 = (&PTR_s_Normal_80866cbc)[*(int *)(param_2 + 0x8c)];
      }
      else {
        puVar5 = &DAT_8086780c;
      }
      FUN_8055777c(&DAT_80867804,puVar5);
    }
    FUN_8055777c(&DAT_80867810);
  }
  if (((param_4 & 0x40000000) != 0) && (*(uint *)(param_2 + 0x90) < 3)) {
    if (*(uint *)(param_2 + 0x90) < 3) {
      puVar5 = (&PTR_DAT_80866cd8)[*(int *)(param_2 + 0x90)];
    }
    else {
      puVar5 = &DAT_80867820;
    }
    FUN_8055777c(s_Medium__s__80867814,puVar5);
  }
  if (((int)param_4 < 0) && (*(int *)(param_2 + 0x94) != 0)) {
    pcVar4 = &DAT_8086783c;
    if ((*(uint *)(param_2 + 0x94) & 1) != 0) {
      pcVar4 = s_Local_80867834;
    }
    pcVar6 = &DAT_80867848;
    if ((*(uint *)(param_2 + 0x94) & 2) != 0) {
      pcVar6 = s_Remote_80867840;
    }
    FUN_8055777c(s_Fault__s_s__80867824,pcVar4,pcVar6);
  }
  FUN_8055777c(&DAT_8086784c);
  return;
}


/* 0x80446884 */

void FUN_80446884(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;

  FUN_8041fa18();
  FUN_8041f8b4(param_2,s_Enable_808678a4,0x4803,0,param_3 + 4,0);
  FUN_8041f8b4(param_2,s_AutoNeg_808678ac,0x4803,0,param_3 + 0xc,0);
  FUN_8041f8b4(param_2,s_ADVert_808678b4,0x4809,0,param_3 + 0x58,0);
  FUN_8041f8b4(param_2,s_SPeed_808678bc,0x4801,0,param_3 + 0x10,0);
  FUN_8041f8b4(param_2,s_FullDuplex_808678c4,0x4803,0,param_3 + 0x14,0);
  FUN_8041f8b4(param_2,s_LinkScan_808678d0,0x4808,0,param_3 + 0x18,&PTR_DAT_80866b30);
  FUN_8041f8b4(param_2,s_LeaRN_808678dc,0x4801,0,param_3 + 0x1c,0);
  FUN_8041f8b4(param_2,s_DISCard_808678e4,0x4808,0,param_3 + 0x20,&PTR_DAT_80866b04);
  FUN_8041f8b4(param_2,s_VlanFilter_808678ec,0x4801,0,param_3 + 0x24,0);
  FUN_8041f8b4(param_2,s_PRIOrity_808678f8,0x4801,0,param_3 + 0x28,0);
  FUN_8041f8b4(param_2,s_PortFilterMode_80867904,0x4801,0,param_3 + 0x34,0);
  FUN_8041f8b4(param_2,s_PHymaster_80867914,0x4808,0,param_3 + 0x3c,&PTR_s_Slave_80866bb0);
  FUN_8041f8b4(param_2,s_InterFace_80867920,0x4808,0,param_3 + 0x40,&PTR_DAT_80866b60);
  FUN_8041f8b4(param_2,s_LoopBack_8086792c,0x4808,0,param_3 + 0x38,&PTR_DAT_80866be4);
  FUN_8041f8b4(param_2,s_SpanningTreeProtocol_80867938,0x4808,0,param_3 + 0x30,
               &PTR_s_Disable_80866c04);
  FUN_8041f8b4(param_2,s_STationADdress_80867950,0x4c05,0,param_3 + 0x50,0);
  FUN_8041f8b4(param_2,s_TxPAUse_80867960,0x4803,0,param_3 + 0x44,0);
  FUN_8041f8b4(param_2,s_RxPAUse_80867968,0x4803,0,param_3 + 0x48,0);
  FUN_8041f8b4(param_2,s_ENCapsulation_80867970,0x808,0,param_3 + 0x4c,&PTR_DAT_80866c44);
  FUN_8041f8b4(param_2,s_FrameMax_80867980,0x801,0,param_3 + 0x84,0);
  FUN_8041f8b4(param_2,&DAT_8086798c,0x808,0,param_3 + 0x88,&PTR_DAT_80866c78);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) &&
     (iVar2 = 0, 0 < *(int *)(param_2 + 4))) {
    iVar4 = 0;
    puVar3 = &DAT_80867850;
    do {
      if ((*puVar3 & 0x200000) != 0) {
        iVar1 = iVar4 + *(int *)(param_2 + 0xc);
        *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000;
      }
      iVar4 = iVar4 + 0x18;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(param_2 + 4));
  }
  return;
}


/* 0x80446c7c */

void FUN_80446c7c(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  iVar3 = 0;
  uVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    puVar2 = &DAT_80867850;
    iVar1 = *(int *)(param_1 + 0xc);
    do {
      if ((*(uint *)(iVar1 + 8) & 0x2000) != 0) {
        uVar5 = uVar5 | *puVar2;
      }
      if ((*(uint *)(iVar1 + 8) & 0x1000) != 0) {
        uVar4 = uVar4 | *puVar2;
      }
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x18;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  *param_2 = uVar5;
  *param_3 = uVar4;
  return;
}


/* 0x80446cfc */

void FUN_80446cfc(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;

  *param_3 = param_4;
  *param_3 = *param_3 | 2;
  *param_3 = *param_3 | 0x80000;
  *param_3 = *param_3 | 0x100000;
  *param_3 = *param_3 | 4;
  if (-1 < param_1) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) != 0) {
      *param_3 = *param_3 & 0xfe3fffff;
    }
  }
  return;
}


/* 0x80446da0 */

undefined4 FUN_80446da0(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 & 4) != 0) {
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  if ((param_1 & 1) != 0) {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
  }
  if ((param_1 & 0x800) != 0) {
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  if ((param_1 >> 3 & 1 & (uint)(uVar5 == 0)) != 0) {
    uVar5 = *(uint *)(param_2 + 0x7c);
  }
  if ((param_1 & 0x80000) != 0) {
    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_2 + 0x58);
  }
  if ((*(int *)(param_3 + 0xc) == 0) || ((param_1 & 0x80000) != 0)) {
    if ((param_1 & 8) != 0) {
      *(uint *)(param_3 + 0x10) = uVar5;
    }
    if ((param_1 & 0x10) != 0) {
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    if ((param_1 & 0x10000) != 0) {
      *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    }
    if ((param_1 & 0x20000) != 0) {
      *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    }
  }
  else {
    uVar2 = *(uint *)(param_3 + 0x58);
    if ((uVar2 & 0x3000000) == 0) {
      if ((uVar2 & 0xc00000) == 0) {
        if ((uVar2 & 0x300) == 0) {
          if ((uVar2 & 0x60000000) == 0) {
            if ((uVar2 & 0xc0) == 0) {
              uVar1 = 1000;
              if (((uVar2 & 0x30) == 0) && (uVar1 = 100, (uVar2 & 0xc) == 0)) {
                uVar1 = -(uint)((uVar2 & 3) != 0) & 10;
              }
            }
            else {
              uVar1 = 0x9c4;
            }
          }
          else {
            uVar1 = 3000;
          }
        }
        else {
          uVar1 = 10000;
        }
      }
      else {
        uVar1 = 12000;
      }
    }
    else {
      uVar1 = 13000;
    }
    uVar3 = (uint)((uVar2 & 0x428002aa) != 0);
    uVar4 = uVar2 >> 10 & 1;
    uVar2 = uVar2 >> 0xb & 1;
    if ((param_1 & 8) != 0) {
      uVar1 = uVar5;
    }
    if ((param_1 & 0x10) != 0) {
      uVar3 = *(uint *)(param_2 + 0x14);
    }
    if ((param_1 & 0x10000) != 0) {
      uVar4 = *(uint *)(param_2 + 0x44);
    }
    if ((param_1 & 0x20000) != 0) {
      uVar2 = *(uint *)(param_2 + 0x48);
    }
    uVar5 = *(uint *)(param_2 + 0x80);
    if (uVar3 == 0) {
      uVar5 = uVar5 & 0xbd7ffd55;
    }
    if ((int)uVar1 < 1000) {
      uVar5 = uVar5 & 0xffffffcf;
    }
    if ((int)uVar1 < 100) {
      uVar5 = uVar5 & 0xfffffff3;
    }
    if (((uVar5 >> 0xc ^ 1) & 1 & (uint)(uVar4 != uVar2)) != 0) {
      FUN_8055777c(s_port_parse__Error__Asymmetrical_p_80867994);
      return 0xffffffff;
    }
    if (uVar4 == 0) {
      uVar5 = uVar5 & 0xfffffbff;
    }
    if (uVar2 == 0) {
      uVar5 = uVar5 & 0xfffff7ff;
    }
    *(uint *)(param_3 + 0x58) = uVar5;
  }
  if ((param_1 & 0x40000) != 0) {
    FUN_805e4eb0(param_3 + 0x50,param_2 + 0x50,6);
  }
  if ((param_1 & 0x20) != 0) {
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  }
  if ((param_1 & 0x40) != 0) {
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  if ((param_1 & 0x80) != 0) {
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  }
  if ((param_1 & 0x100) != 0) {
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  }
  if ((param_1 & 0x200) != 0) {
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  }
  if ((param_1 & 0x1000) != 0) {
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  if ((param_1 & 0x4000) != 0) {
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  }
  if ((param_1 & 0x8000) != 0) {
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  }
  if ((param_1 & 0x2000) != 0) {
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  }
  if ((param_1 & 0x200000) != 0) {
    *(undefined4 *)(param_3 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  }
  if ((param_1 & 0x8000000) != 0) {
    *(undefined4 *)(param_3 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  }
  if ((param_1 & 0x10000000) != 0) {
    *(undefined4 *)(param_3 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  }
  return 0;
}


/* 0x80447134 */

undefined4
FUN_80447134(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_res8 [2];

  local_res8[0] = param_3 & param_5;
  local_res8[1] = param_4 & param_6;
  uVar4 = 0;
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = 0x6ec;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res8[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      FUN_80446cfc(param_1,uVar4,param_2,param_7);
      iVar2 = FUN_8047e844(param_1,uVar4,param_2);
      if (iVar2 < 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_Error__Could_not_get_port__s_inf_808679cc,*piVar6 + iVar5,*ppuVar3);
        return 0xffffffff;
      }
      FUN_80445ed0(*piVar6 + iVar5,param_2,
                   *(uint *)(((int)uVar1 >> 5) * 4 + *piVar6 + 0x340) >> (uVar4 & 0x1f) & 1,param_7)
      ;
    }
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 8;
  } while ((int)uVar4 < 0x40);
  return 0;
}


/* 0x804472c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804472c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  int *piVar11;
  uint *puVar12;
  uint local_110 [2];
  undefined1 auStack_108 [152];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  uint local_34 [2];
  undefined4 local_2c;

  local_2c = 0;
  local_38 = 0;
  local_34[0] = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_8046d1f4(param_1);
  if ((uVar2 & 1) == 0) {
    FUN_8055777c(s__s__Error__bcm_ports_not_initial_808679fc,*param_2);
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
  puVar3 = (uint *)FUN_80559af0(0x1138,s_if_port_80867a24);
  if (puVar3 == (uint *)0x0) {
    FUN_8055777c(s_Insufficient_memory__80867a2c);
    return 0xffffffff;
  }
  FUN_805e5050(auStack_108,0,0x98);
  FUN_805e5050(puVar3,0,0x1138);
  iVar4 = FUN_80410e04(param_1,iVar1,local_110);
  if (iVar4 < 0) {
    FUN_8055777c(s__s__Error__unrecognized_port_bit_80867a44,*param_2,iVar1);
    goto LAB_8044791c;
  }
  local_110[0] = local_110[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
  local_110[1] = local_110[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
  if ((local_110[0] == 0) && (local_110[1] == 0)) {
    param_2[0x802] = param_2[0x801];
    goto LAB_8044781c;
  }
  if (param_2[0x801] != param_2[0x802]) {
    iVar1 = FUN_80558210(param_2[param_2[0x802] + 1],s_detach_80867a70);
    if (iVar1 == 0) {
      FUN_80479c2c(param_1,local_110[0],local_110[1],&local_48);
      uVar8 = FUN_8055b810(local_48,local_44,auStack_60);
      pcVar7 = s_Detached_port_bitmap__s_80867a78;
    }
    else {
      iVar1 = FUN_80558210(param_2[param_2[0x802] + 1],s_probe_80867a94);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_80558210(param_2[param_2[0x802] + 1],s_attach_80867a9c), iVar1 != 0)) {
        iVar1 = thunk_FUN_805e5124(param_2[param_2[0x802] + 1],&DAT_80867abc);
        if (iVar1 == 0) {
          uVar2 = 0;
          if (param_2[0x802] != param_2[0x801] + -1) {
            FUN_80559be4(puVar3);
            return 0xfffffffe;
          }
          do {
            uVar6 = uVar2;
            if ((int)uVar2 < 0) {
              uVar6 = uVar2 + 0x1f;
            }
          } while (((local_110[(int)uVar6 >> 5] >> (uVar2 & 0x1f) & 1) == 0) &&
                  (uVar2 = uVar2 + 1, (int)uVar2 < 0x40));
          iVar1 = FUN_8047b1b0(param_1,uVar2,0x80952ec0);
          if (iVar1 < 0) {
            FUN_8055777c(s__s__Error__Failed_to_get_port_in_80867ac0,*param_2);
            goto LAB_8044791c;
          }
        }
        FUN_80446884(param_1,auStack_70,0x80952ec0);
        iVar1 = FUN_8041f12c(param_2,auStack_70);
        if (iVar1 < 0) {
          FUN_8041f3dc(auStack_70);
          goto LAB_8044791c;
        }
        if (0 < (int)(param_2[0x801] - param_2[0x802])) {
          uVar8 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            uVar8 = param_2[param_2[0x802] + 1];
          }
          FUN_8055777c(s__s__Unknown_argument__s_80867ae4,*param_2,uVar8);
          FUN_8041f3dc(auStack_70);
          goto LAB_8044791c;
        }
        FUN_80446c7c(auStack_70,&local_38,local_34);
        FUN_8041f3dc(auStack_70);
        goto LAB_804476e0;
      }
      FUN_8047de68(param_1,local_110[0],local_110[1],&local_40);
      uVar8 = FUN_8055b810(local_40,local_3c,auStack_60);
      pcVar7 = s_Probed_port_bitmap__s_80867aa4;
    }
    FUN_8055777c(pcVar7,uVar8);
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      param_2[0x802] = param_2[0x802] + 1;
    }
LAB_8044781c:
    FUN_80559be4(puVar3);
    return 0;
  }
  local_38 = -1;
LAB_804476e0:
  if (local_38 == 0) {
    if (((local_34[0] & 0x20) != 0) && (2 < _DAT_80952ed8)) {
      _DAT_80952ed8 = _DAT_80952ed8 + -3;
    }
    uVar2 = 0;
    iVar1 = 0x6ec;
    puVar12 = puVar3;
    do {
      uVar6 = uVar2;
      if ((int)uVar2 < 0) {
        uVar6 = uVar2 + 0x1f;
      }
      if ((local_110[(int)uVar6 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
        FUN_80446cfc(param_1,uVar2,puVar12,local_34[0]);
        iVar4 = FUN_8047e844(param_1,uVar2,puVar12);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__Error__Could_not_get_port__s_80867b60,*param_2,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1,*ppuVar9);
          goto LAB_8044791c;
        }
      }
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 + 1;
      puVar12 = puVar12 + 0x26;
    } while ((int)uVar2 < 0x40);
    uVar2 = 0;
    piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = 0x6ec;
    puVar12 = puVar3;
    do {
      uVar6 = uVar2;
      if ((int)uVar2 < 0) {
        uVar6 = uVar2 + 0x1f;
      }
      if ((local_110[(int)uVar6 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
        iVar4 = FUN_8047ea78(param_1,uVar2,0x80952f3c);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_port_parse__Error__Could_not_get_80867b94,*piVar11 + iVar1,*ppuVar9);
        }
        else {
          iVar4 = FUN_80478f64(param_1,uVar2,0x80952f40);
          if (iVar4 < 0) {
            if (iVar4 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_port_parse__Error__Could_not_get_80867bcc,*piVar11 + iVar1,*ppuVar9);
          }
          else {
            iVar4 = FUN_80446da0(local_34[0],0x80952ec0,puVar12);
            if (iVar4 < 0) {
              iVar5 = *piVar11;
              if (iVar4 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar8 = *param_2;
              puVar10 = *ppuVar9;
              pcVar7 = s__s__Error__Could_not_parse_port___80867c04;
            }
            else {
              if (puVar12[3] != 0) {
                *puVar12 = *puVar12 & 0xfffcffe7;
              }
              iVar4 = FUN_8047e900(param_1,uVar2,puVar12);
              if (-1 < iVar4) goto LAB_80447b2c;
              iVar5 = *piVar11;
              pcVar7 = s__s__Error__Could_not_set_port__s_80867c34;
              if (iVar4 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar8 = *param_2;
              puVar10 = *ppuVar9;
            }
            local_2c = 0xffffffff;
            FUN_8055777c(pcVar7,uVar8,iVar5 + iVar1,puVar10);
          }
        }
      }
LAB_80447b2c:
      iVar1 = iVar1 + 8;
      puVar12 = puVar12 + 0x26;
      uVar2 = uVar2 + 1;
      if (0x3f < (int)uVar2) {
        FUN_80559be4(puVar3);
        return local_2c;
      }
    } while( true );
  }
  if (local_34[0] == 0) {
    FUN_8055777c(s__s__Status____indicates_PHY_link_80867b38,*param_2);
    piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = FUN_80447134(param_1,auStack_108,local_110[0],local_110[1],
                         *(undefined4 *)(*piVar11 + 0x98),*(undefined4 *)(*piVar11 + 0x9c),local_38)
    ;
    if ((((iVar1 == 0) &&
         (iVar1 = FUN_80447134(param_1,auStack_108,local_110[0],local_110[1],
                               *(undefined4 *)(*piVar11 + 0x120),*(undefined4 *)(*piVar11 + 0x124),
                               local_38), iVar1 == 0)) &&
        (iVar1 = FUN_80447134(param_1,auStack_108,local_110[0],local_110[1],
                              *(undefined4 *)(*piVar11 + 0x1a8),*(undefined4 *)(*piVar11 + 0x1ac),
                              local_38), iVar1 == 0)) &&
       (iVar1 = FUN_80447134(param_1,auStack_108,local_110[0],local_110[1],
                             *(undefined4 *)(*piVar11 + 0x230),*(undefined4 *)(*piVar11 + 0x234),
                             local_38), iVar1 == 0)) goto LAB_8044781c;
  }
  else {
    FUN_8055d8c4(s__s__Cannot_get_and_set_port_prop_80867b00,*param_2);
  }
LAB_8044791c:
  FUN_80559be4(puVar3);
  return 0xffffffff;
}


/* 0x80447b7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80447b7c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_f0;
  int local_ec;
  undefined1 auStack_e8 [16];
  int local_d8;
  int local_d4;
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [156];
  int local_2c;

  local_d8 = -1;
  local_d4 = -1;
  iVar7 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218);
  iVar8 = (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) + -1;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar2 = param_2[0x802];
    param_2[0x802] = iVar2 + 1;
    iVar2 = param_2[iVar2 + 1];
  }
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  iVar3 = FUN_80558210(iVar2,&DAT_80867d4c);
  if (iVar3 != 0) {
    iVar7 = FUN_80558210(iVar2,&DAT_80867dc4);
    if (iVar7 != 0) {
      return 0xfffffffe;
    }
    FUN_8041fa18(param_1,auStack_e8);
    FUN_8041f8b4(auStack_e8,&DAT_80867dc8,0x801,0,&local_d8,0);
    FUN_8041f8b4(auStack_e8,s_Modid_80867dd0,0x801,0,&local_d4,0);
    FUN_8041f8b4(auStack_e8,&DAT_80867dd8,0xc07,0,&DAT_80952f58,0);
    iVar7 = FUN_8040f7f8(param_2,auStack_e8,local_d0);
    if (iVar7 != 0) {
      local_f0 = _DAT_80952f58;
      local_ec = _DAT_80952f5c;
      iVar7 = FUN_8047a558(param_1,local_d8,local_d4,_DAT_80952f58,_DAT_80952f5c);
      if (-1 < iVar7) {
        return 0;
      }
      if (iVar7 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar7;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__ERROR___s_80867de0,*param_2,*ppuVar5);
      return 0xffffffff;
    }
    goto LAB_80447f60;
  }
  iVar2 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar2 = param_2[param_2[0x802] + 1];
  }
  iVar3 = 0;
  if (iVar2 == 0) {
LAB_80447d0c:
    bVar1 = iVar7 < iVar3;
  }
  else {
    FUN_8041fa18(param_1,auStack_e8);
    FUN_8041f8b4(auStack_e8,&DAT_80867d54,0x801,0,&local_d8,0);
    FUN_8041f8b4(auStack_e8,s_Modid_80867d5c,0x801,0,&local_d4,0);
    iVar2 = FUN_8040f7f8(param_2,auStack_e8,local_d0);
    if (iVar2 == 0) goto LAB_80447f60;
    if (-1 < local_d4) {
      iVar3 = local_d4;
      iVar7 = local_d4;
    }
    if (-1 < local_d8) {
      iVar3 = local_d8;
      iVar7 = local_d8;
      goto LAB_80447d0c;
    }
    bVar1 = iVar7 < iVar3;
  }
  local_d0[0] = 0;
  if (!bVar1) {
    local_2c = param_1 << 2;
    do {
      iVar2 = 0;
      if (-1 < iVar8) {
        piVar6 = (int *)(&DAT_80ae8600 + local_2c);
        do {
          iVar4 = FUN_8047a490(param_1,iVar2,iVar3,&local_f0);
          if (iVar4 < 0) {
            if (iVar4 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar4;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s__s__egress__modid__d__port__d__g_80867d64,*param_2,iVar3,iVar2,*ppuVar5);
            return 0xffffffff;
          }
          if ((local_f0 != *(int *)(*piVar6 + 0x5e8)) || (local_ec != *(int *)(*piVar6 + 0x5ec))) {
            FUN_8041222c(param_1,auStack_c8,0x94,local_f0,local_ec);
            FUN_8055777c(s_Module__d__port__d__Enabled_egre_80867d94,iVar3,iVar2,auStack_c8);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 <= iVar8);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar7);
    local_d0[0] = 0;
  }
LAB_80447f60:
  return local_d0[0];
}


/* 0x80447f94 */

undefined4 FUN_80447f94(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint local_68 [4];
  undefined1 auStack_58 [16];
  int local_48;
  int local_44;
  uint local_40 [3];
  int local_34;
  int *local_2c;

  local_34 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    puVar7 = (undefined *)0x0;
    if (param_2[0x802] < param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar7 = (undefined *)param_2[iVar1 + 1];
    }
    if (puVar7 == (undefined *)0x0) {
      FUN_8055777c(s__s__ERROR__missing_port_bitmap_80867df0,*param_2);
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_80410e04(param_1,puVar7,local_68);
      if (iVar1 < 0) {
        iVar1 = *param_2;
        pcVar4 = s__s__ERROR__unrecognized_port_bit_80867e10;
LAB_804482d4:
        FUN_8055777c(pcVar4,iVar1,puVar7);
        uVar2 = 0xffffffff;
      }
      else {
        local_68[2] = local_68[0] ^ *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560);
        local_68[3] = local_68[1] ^ *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564);
        if ((local_68[2] == 0) && (local_68[3] == 0)) {
          local_34 = 1;
        }
        FUN_8041fa18(param_1,auStack_58);
        FUN_8041f8b4(auStack_58,&DAT_80867e3c,1,0xffffffff,&local_48,0);
        FUN_8041f12c(param_2,auStack_58);
        FUN_8041f3dc(auStack_58);
        iVar10 = -1;
        if (param_2[0x802] < param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        else {
          iVar1 = 0;
        }
        if (iVar1 != 0) {
          iVar10 = FUN_8041006c(iVar1);
        }
        iVar1 = 0;
        if (param_2[0x802] < param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 == 0) {
          if (local_48 != -1) {
            FUN_8055777c(s__s__WARNING__ignore_mode_argumen_80867e44,*param_2);
          }
          iVar9 = 1;
          if (iVar10 < 0) {
            iVar10 = 0;
            iVar9 = 0x40;
          }
          uVar8 = 0;
          local_2c = (int *)(&DAT_80ae8600 + param_1 * 4);
          do {
            uVar5 = uVar8;
            if ((int)uVar8 < 0) {
              uVar5 = uVar8 + 0x1f;
            }
            if ((local_68[(int)uVar5 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
              if (local_34 == 0) {
                FUN_8055777c(s__d__s_dscp_map__80867e78,param_1,*local_2c + uVar8 * 8 + 0x6ec);
              }
              else {
                iVar1 = FUN_80479e64(param_1,uVar8,0,&local_44,local_40);
                if (iVar1 == -0x12) {
                  uVar8 = 0xffffffff;
                  FUN_8055777c(s__d__dscp_map__80867e68,param_1);
                }
              }
              if (iVar9 != 0) {
                iVar1 = iVar10;
                do {
                  iVar3 = FUN_80479e64(param_1,uVar8,iVar1,&local_44,local_40);
                  if (iVar3 < 0) {
                    if (iVar3 + 0x12U < 0x13) {
                      ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                    }
                    else {
                      ppuVar6 = &PTR_s_Unknown_error_8088833c;
                    }
                    puVar7 = *ppuVar6;
                    pcVar4 = s_ERROR__dscp_map_get__d_failed____80867e8c;
                    goto LAB_804482d4;
                  }
                  if (iVar1 != local_44 || iVar9 == 1) {
                    FUN_8055777c(s__d_>_d_prio__d_cng__d_80867eb0,iVar1,local_44,local_40[0] & 0xff,
                                 local_40[0] >> 8 & 1);
                  }
                  iVar1 = iVar1 + 1;
                } while (iVar1 < iVar9 + iVar10);
              }
              FUN_8055777c(&DAT_80867ec8);
              if (uVar8 == 0xffffffff) {
                return 0;
              }
            }
            uVar8 = uVar8 + 1;
            uVar2 = 0;
          } while ((int)uVar8 < 0x40);
        }
        else {
          local_44 = FUN_8041006c(iVar1);
          iVar1 = 0;
          local_40[0] = 0xffffffff;
          if (param_2[0x802] < param_2[0x801]) {
            iVar9 = param_2[0x802];
            param_2[0x802] = iVar9 + 1;
            iVar9 = param_2[iVar9 + 1];
          }
          else {
            iVar9 = 0;
          }
          if (iVar9 != 0) {
            local_40[0] = FUN_8041006c(iVar9);
            if (param_2[0x802] < param_2[0x801]) {
              iVar9 = param_2[0x802];
              param_2[0x802] = iVar9 + 1;
              iVar9 = param_2[iVar9 + 1];
            }
            else {
              iVar9 = 0;
            }
            if (iVar9 != 0) {
              iVar1 = FUN_8041006c(iVar9);
            }
          }
          uVar8 = 0;
          if (iVar1 != 0) {
            local_40[0] = local_40[0] | 0x100;
          }
          iVar9 = 0x6ec;
          do {
            uVar5 = uVar8;
            if ((int)uVar8 < 0) {
              uVar5 = uVar8 + 0x1f;
            }
            if ((local_68[(int)uVar5 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
              if (local_34 != 0) {
                iVar9 = 0x6e4;
                uVar8 = 0xffffffff;
              }
              if ((local_48 != -1) && (iVar3 = FUN_80479ff0(param_1,uVar8), iVar3 < 0)) {
                if (uVar8 == 0xffffffff) {
                  iVar9 = -0x7f79810c;
                }
                else {
                  iVar9 = *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar9;
                }
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s__d__s_ERROR__dscp_mode_set_mode__80867ecc,param_1,iVar9,local_48,
                             *ppuVar6);
                return 0xffffffff;
              }
              iVar3 = FUN_8047a0b8(param_1,uVar8,iVar10,local_44,local_40[0]);
              if (iVar3 < 0) {
                if (uVar8 == 0xffffffff) {
                  iVar9 = -0x7f7980cc;
                }
                else {
                  iVar9 = *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar9;
                }
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s__d__s_ERROR__dscp_map_set__d_>_d_80867ef8,param_1,iVar9,iVar10,
                             local_44,local_40[0],iVar1,*ppuVar6);
                return 0xffffffff;
              }
              if (uVar8 == 0xffffffff) {
                return 0;
              }
            }
            uVar8 = uVar8 + 1;
            iVar9 = iVar9 + 8;
          } while ((int)uVar8 < 0x40);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0x804485ec */

undefined4 FUN_804485ec(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_58 [16];
  uint local_48 [6];
  undefined *local_30 [2];

  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_805e4eb0(local_48,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
    local_48[2] = 0;
    local_48[3] = 2;
    local_48[4] = 0;
    if (param_2[0x801] != param_2[0x802]) {
      FUN_8041fa18(param_1,auStack_58);
      FUN_8041f8b4(auStack_58,s_PortBitMap_80867f90,0xc07,0,local_48,0);
      FUN_8041f8b4(auStack_58,s_SPeed_80867f9c,0x801,0,local_48 + 2,0);
      FUN_8041f8b4(auStack_58,s_FullDuplex_80867fa4,0x803,0,local_48 + 3,0);
      FUN_8041f8b4(auStack_58,&DAT_80867fb0,0x801,0,local_48 + 4,0);
      iVar2 = FUN_8040f7f8(param_2,auStack_58,local_48 + 5);
      if (iVar2 == 0) {
        return local_48[5];
      }
    }
    uVar9 = 0;
    iVar2 = 0x6ec;
    FUN_8055777c(&DAT_80867fb4,PTR_s_10HD_10FD_100HD_100FD_1000HD_100_80867f8c);
    do {
      uVar5 = uVar9;
      if ((int)uVar9 < 0) {
        uVar5 = uVar9 + 0x1f;
      }
      if ((local_48[(int)uVar5 >> 5] >> (uVar9 & 0x1f) & 1) != 0) {
        iVar11 = 0;
        piVar10 = &DAT_806b32f0;
        FUN_8055777c(s___8_8s_80867fb8,*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2);
        do {
          iVar8 = *piVar10;
          uVar5 = 0;
          bVar1 = true;
          do {
            if (!(bool)(iVar8 == 10000 & bVar1)) {
              if ((local_48[2] == 0) || (iVar8 == local_48[2])) {
                if ((local_48[3] == 2) || (local_48[3] == uVar5)) {
                  if (local_48[4] != 0) {
                    FUN_8047af5c(param_1,uVar9,iVar8,uVar5,local_48[4]);
                  }
                  iVar4 = FUN_8047ae8c(param_1,uVar9,iVar8,uVar5,local_30);
                  if (iVar4 == 0) {
                    pcVar6 = &DAT_80867fd8;
                    puVar7 = local_30[0];
                  }
                  else {
                    pcVar6 = s__8_8s_80867fdc;
                    puVar7 = &DAT_80867fe4;
                  }
                }
                else {
                  pcVar6 = s__8_8s_80867fcc;
                  puVar7 = &DAT_80867fd4;
                }
              }
              else {
                pcVar6 = s__8_8s_80867fc0;
                puVar7 = &DAT_80867fc8;
              }
              FUN_8055777c(pcVar6,puVar7);
            }
            uVar5 = uVar5 + 1;
            bVar1 = uVar5 == 0;
          } while (uVar5 < 2);
          iVar11 = iVar11 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar11 < 5);
        FUN_8055777c(&DAT_80867fe8);
      }
      uVar9 = uVar9 + 1;
      iVar2 = iVar2 + 8;
    } while ((int)uVar9 < 0x40);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80448918 */

undefined4 FUN_80448918(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  undefined *puVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  uint local_30 [3];
  undefined2 local_24 [2];

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    puVar7 = (undefined *)param_2[iVar1 + 1];
  }
  else {
    puVar7 = (undefined *)0x0;
  }
  if (puVar7 == (undefined *)0x0) {
    puVar7 = &DAT_80867fec;
  }
  puVar9 = (undefined *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    puVar9 = (undefined *)param_2[iVar1 + 1];
  }
  if (puVar9 == (undefined *)0x0) {
    FUN_805e4eb0(local_30,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560,8);
  }
  else {
    iVar1 = FUN_80410e04(param_1,puVar9,local_30);
    if (iVar1 < 0) {
      uVar4 = *param_2;
      pcVar2 = s__s__ERROR__unrecognized_port_bit_80867ff4;
      goto LAB_80449348;
    }
  }
  iVar1 = FUN_80558210(puVar7,&DAT_80868020);
  if (iVar1 == 0) {
    uVar8 = 0;
    iVar10 = 0x6ec;
    do {
      uVar3 = uVar8;
      if ((int)uVar8 < 0) {
        uVar3 = uVar8 + 0x1f;
      }
      if ((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
        iVar1 = FUN_8047a188(param_1,uVar8,local_30 + 2);
        if ((iVar1 < 0) || (iVar1 = FUN_8047f158(param_1,uVar8,local_24), iVar1 < 0))
        goto LAB_80449314;
        uVar3 = local_30[2] & 3;
        if (uVar3 == 1) {
          pcVar2 = s_internal__service_provider__80868038;
        }
        else if (uVar3 < 2) {
          if (uVar3 != 0) goto LAB_80448b24;
          pcVar2 = s_none__disabled__80868028;
        }
        else if (uVar3 == 2) {
          pcVar2 = s_external__customer__80868054;
        }
        else {
LAB_80448b24:
          pcVar2 = s_unknown_80868068;
        }
        pcVar6 = &DAT_80868070;
        if ((local_30[2] & 4) == 0) {
          if ((local_30[2] & 8) != 0) {
            pcVar6 = s_add_customer_tag_8086808c;
          }
        }
        else {
          pcVar6 = s_remove_customer_tag_80868074;
        }
        FUN_8055777c(s_port__d__s_double_tag_mode__s_s__808680a0,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar10,pcVar2,pcVar6,local_24[0]);
      }
      uVar8 = uVar8 + 1;
      iVar10 = iVar10 + 8;
      if (0x3f < (int)uVar8) {
        return 0;
      }
    } while( true );
  }
  iVar1 = FUN_80558210(puVar7,&DAT_808680cc);
  if (iVar1 == 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    uVar8 = 0;
    if (iVar1 == 0) {
      iVar10 = 0x6ec;
      do {
        uVar3 = uVar8;
        if ((int)uVar8 < 0) {
          uVar3 = uVar8 + 0x1f;
        }
        if ((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
          iVar1 = FUN_8047a188(param_1,uVar8,local_30 + 2);
          if (iVar1 < 0) goto LAB_80449314;
          uVar3 = local_30[2] & 3;
          if (uVar3 == 1) {
            pcVar2 = s_internal__service_provider__808680e4;
          }
          else if (uVar3 < 2) {
            if (uVar3 != 0) goto LAB_80448cc4;
            pcVar2 = s_none__disabled__808680d4;
          }
          else if (uVar3 == 2) {
            pcVar2 = s_external__customer__80868100;
          }
          else {
LAB_80448cc4:
            pcVar2 = s_unknown_80868114;
          }
          pcVar6 = &DAT_8086811c;
          if ((local_30[2] & 4) == 0) {
            if ((local_30[2] & 8) != 0) {
              pcVar6 = s_add_customer_tag_80868138;
            }
          }
          else {
            pcVar6 = s_remove_customer_tag_80868120;
          }
          FUN_8055777c(s_port__d__s_double_tag_mode__s_s_8086814c,param_1,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar10,pcVar2,pcVar6);
        }
        uVar8 = uVar8 + 1;
        iVar10 = iVar10 + 8;
        if (0x3f < (int)uVar8) {
          return 0;
        }
      } while( true );
    }
    iVar10 = FUN_80558210(iVar1,&DAT_80868170);
    if (iVar10 == 0) {
      local_30[2] = 0;
    }
    else {
      iVar10 = FUN_80558210(iVar1,s_internal_80868178);
      local_30[2] = 1;
      if (iVar10 != 0) {
        iVar1 = FUN_80558210(iVar1,s_external_80868184);
        local_30[2] = 2;
        if (iVar1 != 0) {
          return 0xfffffffe;
        }
      }
    }
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 != 0) {
      iVar10 = FUN_80558210(iVar1,s_addInnerTag_80868190);
      if (iVar10 == 0) {
        local_30[2] = local_30[2] | 8;
      }
      else {
        iVar1 = FUN_80558210(iVar1,s_removeInnerTag_8086819c);
        if (iVar1 != 0) {
          return 0;
        }
        local_30[2] = local_30[2] | 4;
      }
    }
    uVar8 = 0;
    while( true ) {
      uVar3 = uVar8;
      if ((int)uVar8 < 0) {
        uVar3 = uVar8 + 0x1f;
      }
      if (((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_8047a244(param_1,uVar8,local_30[2]), iVar1 < 0)) break;
      uVar8 = uVar8 + 1;
      if (0x3f < (int)uVar8) {
        return 0;
      }
    }
  }
  else {
    iVar1 = FUN_80558210(puVar7,&DAT_808681ac);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      uVar8 = 0;
      if (iVar1 == 0) {
        iVar10 = 0x6ec;
        do {
          uVar3 = uVar8;
          if ((int)uVar8 < 0) {
            uVar3 = uVar8 + 0x1f;
          }
          if ((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
            iVar1 = FUN_8047f158(param_1,uVar8,local_24);
            if (iVar1 < 0) goto LAB_80449314;
            FUN_8055777c(s_port__d__s_tpid_0x_x_808681b4,param_1,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar10,local_24[0]);
          }
          uVar8 = uVar8 + 1;
          iVar10 = iVar10 + 8;
          if (0x3f < (int)uVar8) {
            return 0;
          }
        } while( true );
      }
      local_24[0] = FUN_8041006c(iVar1);
      uVar8 = 0;
      while( true ) {
        uVar3 = uVar8;
        if ((int)uVar8 < 0) {
          uVar3 = uVar8 + 0x1f;
        }
        if (((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
           (iVar1 = FUN_8047f214(param_1,uVar8,local_24[0]), iVar1 < 0)) break;
        uVar8 = uVar8 + 1;
        if (0x3f < (int)uVar8) {
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_80558210(puVar7,s_addTpid_808681cc);
      if (iVar1 == 0) {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        uVar8 = 0;
        if (iVar1 == 0) {
          iVar10 = 0x6ec;
          do {
            uVar3 = uVar8;
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 0x1f;
            }
            if ((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
              iVar1 = FUN_8047f158(param_1,uVar8,local_24);
              if (iVar1 < 0) goto LAB_80449314;
              FUN_8055777c(s_port__d__s_tpid_0x_x_808681d4,param_1,
                           *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar10,local_24[0]);
            }
            uVar8 = uVar8 + 1;
            iVar10 = iVar10 + 8;
            if (0x3f < (int)uVar8) {
              return 0;
            }
          } while( true );
        }
        local_24[0] = FUN_8041006c(iVar1);
        uVar8 = 0;
        while( true ) {
          uVar3 = uVar8;
          if ((int)uVar8 < 0) {
            uVar3 = uVar8 + 0x1f;
          }
          if (((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
             (iVar1 = FUN_8047ef04(param_1,uVar8,local_24[0],0), iVar1 < 0)) break;
          uVar8 = uVar8 + 1;
          if (0x3f < (int)uVar8) {
            return 0;
          }
        }
      }
      else {
        iVar1 = FUN_80558210(puVar7,s_deleteTpid_808681ec);
        if (iVar1 != 0) {
          return 0xfffffffe;
        }
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        uVar8 = 0;
        if (iVar1 == 0) {
          iVar10 = 0x6ec;
          do {
            uVar3 = uVar8;
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 0x1f;
            }
            if ((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
              iVar1 = FUN_8047f158(param_1,uVar8,local_24);
              if (iVar1 < 0) goto LAB_80449314;
              FUN_8055777c(s_port__d__s_tpid_0x_x_808681f8,param_1,
                           *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar10,local_24[0]);
            }
            uVar8 = uVar8 + 1;
            iVar10 = iVar10 + 8;
            if (0x3f < (int)uVar8) {
              return 0;
            }
          } while( true );
        }
        iVar10 = FUN_80558210(iVar1,&DAT_80868210);
        uVar8 = 0;
        if (iVar10 == 0) {
          while( true ) {
            uVar3 = uVar8;
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 0x1f;
            }
            if (((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
               (iVar1 = FUN_8047f09c(param_1,uVar8), iVar1 < 0)) break;
            uVar8 = uVar8 + 1;
            if (0x3f < (int)uVar8) {
              return 0;
            }
          }
        }
        else {
          local_24[0] = FUN_8041006c(iVar1);
          uVar8 = 0;
          while( true ) {
            uVar3 = uVar8;
            if ((int)uVar8 < 0) {
              uVar3 = uVar8 + 0x1f;
            }
            if (((local_30[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
               (iVar1 = FUN_8047efd0(param_1,uVar8,local_24[0]), iVar1 < 0)) break;
            uVar8 = uVar8 + 1;
            if (0x3f < (int)uVar8) {
              return 0;
            }
          }
        }
      }
    }
  }
LAB_80449314:
  if (iVar1 + 0x12U < 0x13) {
    ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar5 = &PTR_s_Unknown_error_8088833c;
  }
  uVar4 = *param_2;
  puVar9 = *ppuVar5;
  pcVar2 = s__s__ERROR___s_80868214;
LAB_80449348:
  FUN_8055777c(pcVar2,uVar4,puVar9);
  return 0xffffffff;
}


/* 0x80449380 */

undefined4 FUN_80449380(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined **ppuVar10;
  undefined *puVar11;
  undefined1 auStack_120 [16];
  uint local_110 [5];
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  undefined1 auStack_e8 [24];
  int local_d0;
  int local_cc;
  undefined1 auStack_c8 [152];
  uint local_30;
  uint local_2c;

  if ((param_2[0x802] == param_2[0x801] + -1) &&
     (iVar1 = FUN_80558210(param_2[param_2[0x802] + 1],&DAT_80868224), iVar1 == 0)) {
    uVar2 = FUN_8046d1f4(param_1);
    if ((uVar2 == 0xfffffffd) || ((uVar2 & 0x40) == 0)) {
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        param_2[0x802] = param_2[0x802] + 1;
        return 0;
      }
      return 0;
    }
  }
  iVar1 = FUN_80474f84(param_1,&local_d0);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar10 = &PTR_s_Unknown_error_8088833c;
    }
    uVar8 = *param_2;
    puVar11 = *ppuVar10;
    pcVar7 = s__s__Error__Failed_to_recover_ena_80868228;
  }
  else {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_110[1] = 0;
    local_110[0] = 0;
    local_110[3] = 0;
    local_110[2] = 0;
    local_f4 = 0;
    local_f8 = 0;
    uVar2 = *(uint *)(*piVar6 + 0x4d0);
    if (-1 < (int)uVar2) {
      iVar1 = uVar2 * 8 + 0x6ec;
      do {
        if (*(int *)(*piVar6 + 0x4d4) < (int)uVar2) break;
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        iVar4 = (int)uVar3 >> 5;
        if ((*(uint *)(iVar4 * 4 + *piVar6 + 0x4d8) >> (uVar2 & 0x1f) & 1) != 0) {
          iVar5 = FUN_80475254(param_1,uVar2,&local_cc);
          if (iVar5 < 0) {
            FUN_8055777c(s__s__Error__Could_not_get_linksca_80868258,*param_2,*piVar6 + iVar1);
          }
          else if (local_cc == 1) {
            local_110[iVar4] = local_110[iVar4] | 1 << (uVar2 & 0x1f);
          }
          else if (local_cc == 2) {
            local_110[iVar4 + 2] = local_110[iVar4 + 2] | 1 << (uVar2 & 0x1f);
          }
        }
        iVar1 = iVar1 + 8;
        uVar2 = uVar2 + 1;
      } while (-1 < (int)uVar2);
    }
    if (param_2[0x801] == param_2[0x802]) {
      if (local_d0 == 0) {
        FUN_8055777c(s__s__Linkscan_disabled_80868340,*param_2);
        return 0;
      }
      FUN_8055777c(s__s__Linkscan_enabled_80868290,*param_2);
      FUN_8055777c(s__s__Software_polling_interval____808682a8,*param_2,local_d0);
      FUN_8041222c(param_1,auStack_c8,0x94,local_110[0],local_110[1]);
      uVar8 = FUN_8055b810(local_110[0],local_110[1],auStack_e8);
      FUN_8055777c(s__s__Software_Port_BitMap__s___s_808682d4,*param_2,uVar8,auStack_c8);
      FUN_8041222c(param_1,auStack_c8,0x94,local_110[2],local_110[3]);
      uVar8 = FUN_8055b810(local_110[2],local_110[3],auStack_e8);
      FUN_8055777c(s__s__Hardware_Port_BitMap__s___s_808682f8,*param_2,uVar8,auStack_c8);
      local_f0 = local_110[0] | local_110[2];
      local_ec = local_110[1] | local_110[3];
      FUN_805e4eb0(&local_30,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
      local_30 = local_30 ^ local_f0;
      local_2c = local_2c ^ local_ec;
      FUN_8041222c(param_1,auStack_c8,0x94,local_30,local_2c);
      uVar8 = FUN_8055b810(local_30,local_2c,auStack_e8);
      FUN_8055777c(s__s__Disabled_Port_BitMap__s___s_8086831c,*param_2,uVar8,auStack_c8);
      return 0;
    }
    local_d0 = FUN_8055ddc8(param_1,s_bcm_linkscan_interval_80868358,250000);
    FUN_8041fa18(param_1,auStack_120);
    FUN_8041f8b4(auStack_120,s_SwPortBitMap_80868370,0xc07,0,local_110,0);
    FUN_8041f8b4(auStack_120,s_HwPortBitMap_80868380,0xc07,0,local_110 + 2,0);
    FUN_8041f8b4(auStack_120,s_Force_80868390,0xc07,0,&local_f8,0);
    FUN_8041f8b4(auStack_120,s_Interval_80868398,0x801,0,&local_d0,0);
    iVar1 = FUN_8041f12c(param_2,auStack_120);
    if (iVar1 < 0) {
      uVar8 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar8 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__Invalid_argument___s_808683a4,*param_2,uVar8);
      FUN_8041f3dc(auStack_120);
      return 0xffffffff;
    }
    FUN_8041f3dc(auStack_120);
    if (((int)param_2[0x802] < (int)param_2[0x801]) && (param_2[param_2[0x802] + 1] != 0)) {
      uVar8 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        uVar8 = param_2[iVar1 + 1];
      }
      iVar1 = FUN_80558210(uVar8,&DAT_808683c0);
      if (iVar1 == 0) {
        local_d0 = 0;
      }
      else {
        iVar1 = FUN_80558210(uVar8,s_disable_808683c4);
        if (iVar1 == 0) {
          local_d0 = 0;
        }
        else {
          iVar1 = FUN_80558210(uVar8,&DAT_808683cc);
          if (iVar1 == 0) {
            local_d0 = 0;
          }
          else {
            iVar1 = FUN_80558210(uVar8,&DAT_808683d0);
            if (((iVar1 == 0) || (iVar1 = FUN_80558210(uVar8,s_enable_808683d4), iVar1 == 0)) ||
               (iVar1 = FUN_80558210(uVar8,&DAT_808683dc), iVar1 == 0)) {
              local_d0 = FUN_8055ddc8(param_1,s_bcm_linkscan_interval_808683e0,250000);
            }
            else {
              iVar1 = FUN_8040ff6c(uVar8);
              if (iVar1 == 0) {
                return 0xfffffffe;
              }
              local_d0 = FUN_8041006c(uVar8);
            }
          }
        }
      }
    }
    if (local_d0 != 0) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      local_110[0] = local_110[0] & *(uint *)(*piVar6 + 0x4d8);
      local_110[1] = local_110[1] & *(uint *)(*piVar6 + 0x4dc);
      local_110[2] = local_110[2] & *(uint *)(*piVar6 + 0x4d8);
      local_110[3] = local_110[3] & *(uint *)(*piVar6 + 0x4dc);
      FUN_805e4eb0(local_110 + 4,*piVar6 + 0x4d8,8);
      local_110[4] = local_110[4] ^ (local_110[0] | local_110[2]);
      local_fc = local_fc ^ (local_110[1] | local_110[3]);
      local_f8 = local_f8 & *(uint *)(*piVar6 + 0x4d8);
      local_f4 = local_f4 & *(uint *)(*piVar6 + 0x4dc);
      local_f0 = local_110[0] & local_110[2];
      local_ec = local_110[1] & local_110[3];
      if ((local_f0 != 0) || (local_ec != 0)) {
        FUN_8055777c(s__s__Error__Same_port_can_t_use_b_80868424,*param_2);
        return 0xffffffff;
      }
      iVar1 = FUN_804753d8(param_1,local_110[0],local_110[1],1);
      if (iVar1 < 0) {
        uVar8 = FUN_8055b810(local_110[0],local_110[1],auStack_e8);
        if (iVar1 + 0x12U < 0x13) {
          ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar10 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        puVar11 = *ppuVar10;
        pcVar7 = s__s__Failed_to_set_software_link_s_80868468;
      }
      else {
        iVar1 = FUN_804753d8(param_1,local_110[2],local_110[3],2);
        if (iVar1 < 0) {
          uVar8 = FUN_8055b810(local_110[2],local_110[3],auStack_e8);
          if (iVar1 + 0x12U < 0x13) {
            ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar10 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          puVar11 = *ppuVar10;
          pcVar7 = s__s__Failed_to_set_hardware_link_s_808684a0;
        }
        else {
          iVar1 = FUN_804753d8(param_1,local_110[4],local_fc,0);
          if (iVar1 < 0) {
            uVar8 = FUN_8055b810(local_110[4],local_fc,auStack_e8);
            if (iVar1 + 0x12U < 0x13) {
              ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar10 = &PTR_s_Unknown_error_8088833c;
            }
            uVar9 = *param_2;
            puVar11 = *ppuVar10;
            pcVar7 = s__s__Failed_to_disable_link_scann_808684d8;
          }
          else {
            iVar1 = FUN_804750ec(param_1,local_d0);
            if (iVar1 < 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar10 = &PTR_s_Unknown_error_8088833c;
              }
              uVar8 = *param_2;
              puVar11 = *ppuVar10;
              pcVar7 = s__s__Error__Failed_to_enable_link_8086850c;
              goto LAB_80449cb8;
            }
            iVar1 = FUN_80474ccc(param_1,local_f8,local_f4);
            if (-1 < iVar1) {
              return 0;
            }
            uVar8 = FUN_8055b810(local_f8,local_f4,auStack_e8);
            if (iVar1 + 0x12U < 0x13) {
              ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar10 = &PTR_s_Unknown_error_8088833c;
            }
            uVar9 = *param_2;
            puVar11 = *ppuVar10;
            pcVar7 = s__s__Failed_to_force_link_scan__P_80868538;
          }
        }
      }
      FUN_8055777c(pcVar7,uVar9,uVar8,puVar11);
      return 0xffffffff;
    }
    iVar1 = FUN_804750ec(param_1,0);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar10 = &PTR_s_Unknown_error_8088833c;
    }
    uVar8 = *param_2;
    puVar11 = *ppuVar10;
    pcVar7 = s__s__Error__Failed_to_disable_lin_808683f8;
  }
LAB_80449cb8:
  FUN_8055777c(pcVar7,uVar8,puVar11);
  return 0xffffffff;
}


/* 0x80449d6c */

undefined4 FUN_80449d6c(int param_1,int param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int local_28;

  local_28 = 0;
  uVar1 = FUN_8047d6b8();
  if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
    if ((int)uVar1 < 0) {
      return 0;
    }
    if ((param_4 != 0) && ((param_5 & 1 << (param_3 & 0x1f)) != 0)) {
      iVar2 = FUN_8047d780(param_1,param_2,param_3,param_4);
      if (iVar2 < 0) {
        if (uVar1 + 0x12 < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -uVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        puVar6 = *ppuVar5;
        puVar4 = &DAT_80868568;
        goto LAB_80449e74;
      }
      local_28 = param_4;
    }
    if (*param_6 != 0) {
      FUN_8055777c(s_Current_PHY_control_settings_of___8086856c,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
      *param_6 = 0;
    }
    FUN_8055777c(s__s___0x_0x_80868594,(&PTR_s_WAN_80866d38)[param_3],local_28);
    uVar3 = 0;
  }
  else {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    puVar4 = &DAT_80868564;
LAB_80449e74:
    FUN_8055777c(puVar4,puVar6);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x80449f14 */

int FUN_80449f14(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar12;
  ushort uVar9;
  char cVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  int *piVar17;
  undefined **ppuVar18;
  undefined *puVar19;
  int iVar20;
  ushort uVar21;
  uint local_128 [4];
  uint local_118;
  uint local_114;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [24];
  uint local_b8 [4];
  undefined *local_a8 [4];
  undefined1 auStack_98 [4];
  int local_94;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  ushort local_74 [4];
  int local_6c;
  int local_64;
  int *local_5c;
  undefined1 *local_54;
  int *local_4c;
  uint local_44;
  int *local_3c;
  int local_2c;

  uVar10 = 0;
  local_64 = 0;
  local_b8[0] = DAT_806b3308;
  local_b8[1] = DAT_806b330c;
  local_b8[2] = DAT_806b3310;
  local_b8[3] = DAT_806b3314;
  local_a8[0] = PTR_s_DEV_PMA_PMD_806b3318;
  local_a8[1] = PTR_s_DEV_WIS_806b331c;
  local_a8[2] = PTR_s_DEV_PCS_806b3320;
  local_a8[3] = PTR_s_DEV_PHYXS_806b3324;
  bVar1 = false;
  iVar20 = 0;
  local_6c = param_1;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return -1;
  }
  puVar19 = (undefined *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    uVar3 = param_2[0x802];
    param_2[0x802] = uVar3 + 1;
    puVar19 = (undefined *)param_2[uVar3 + 1];
  }
  if (puVar19 == (undefined *)0x0) {
    return -2;
  }
  iVar2 = FUN_80558210(puVar19,&DAT_808685c8);
  if (iVar2 == 0) {
    FUN_8055777c(s_Phy_mapping_dump__808685d0);
    FUN_8055777c(s__10s__5s__5s__5s__5s__16s__10s_808685e4,&DAT_80868604,&DAT_8086860c,&DAT_80868610
                 ,&DAT_80868614,s_iaddr_8086861c,&DAT_80868624,s_timeout_8086862c);
    piVar17 = (int *)(&DAT_80ae8600 + local_6c * 4);
    uVar3 = *(uint *)(*piVar17 + 0x4d0);
    if ((int)uVar3 < 0) {
      return 0;
    }
    iVar2 = uVar3 * 8 + 0x6ec;
    do {
      if (*(int *)(*piVar17 + 0x4d4) < (int)uVar3) {
        return 0;
      }
      uVar4 = uVar3;
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 0x1f;
      }
      if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar17 + 0x4d8) >> (uVar3 & 0x1f) & 1) != 0) {
        uVar7 = FUN_805608d4(local_6c,uVar3);
        uVar8 = FUN_8056089c(local_6c,uVar3);
        uVar10 = FUN_805607bc(local_6c,uVar3);
        uVar11 = FUN_805607f4(local_6c,uVar3);
        uVar5 = FUN_80560948(local_6c,uVar3);
        uVar6 = FUN_80560784(local_6c,uVar3);
        FUN_8055777c(s__5s__3d___5x__5x__5x__5x__16s__1_80868634,*piVar17 + iVar2,uVar3,uVar7,uVar8,
                     uVar10,uVar11,uVar5,uVar6);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (-1 < (int)uVar3);
    return 0;
  }
  iVar2 = FUN_80558210(puVar19,s_control_80868658);
  if (iVar2 != 0) {
    iVar2 = FUN_80558210(puVar19,&DAT_808686e0);
    if (iVar2 == 0) {
      uVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[0x802];
        param_2[0x802] = uVar3 + 1;
        uVar3 = param_2[uVar3 + 1];
      }
      if (uVar3 == 0) {
        return -2;
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x11348) & 0x10000) != 0) &&
         (iVar2 = FUN_80558210(uVar3,&DAT_808686e4), iVar2 == 0)) {
        bVar1 = true;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar3 = param_2[0x802];
          param_2[0x802] = uVar3 + 1;
          uVar3 = param_2[uVar3 + 1];
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return -2;
        }
      }
      bVar12 = FUN_805e4b90(uVar3,0,0);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[0x802];
        param_2[0x802] = uVar3 + 1;
        uVar3 = param_2[uVar3 + 1];
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        return -2;
      }
      if (bVar1) {
        uVar10 = FUN_805e4b90(uVar3,0,0);
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar3 = param_2[0x802];
          param_2[0x802] = uVar3 + 1;
          uVar3 = param_2[uVar3 + 1];
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return -2;
        }
      }
      uVar9 = FUN_805e4b90(uVar3,0,0);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[0x802];
        param_2[0x802] = uVar3 + 1;
        uVar3 = param_2[uVar3 + 1];
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        if (bVar1) {
          uVar3 = (uint)bVar12;
          iVar2 = FUN_8055fc44(local_6c,uVar3,uVar10,uVar9,local_74);
          if (-1 < iVar2) goto LAB_8044a75c;
          if (iVar2 + 0x12U < 0x13) {
            ppuVar18 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar18 = &PTR_s_Unknown_error_8088833c;
          }
          puVar19 = *ppuVar18;
          pcVar15 = s_ERROR__MII_Addr__d__soc_miim_rea_808686e8;
        }
        else {
          uVar3 = (uint)bVar12;
          iVar2 = FUN_8055f408(local_6c,uVar3,uVar9 & 0xff,local_74);
          if (-1 < iVar2) {
LAB_8044a75c:
            FUN_8055777c(s__s_0x_02x__0x_04x_80868748,&DAT_8086875c,uVar9,local_74[0]);
            return 0;
          }
          if (iVar2 + 0x12U < 0x13) {
            ppuVar18 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar18 = &PTR_s_Unknown_error_8088833c;
          }
          puVar19 = *ppuVar18;
          pcVar15 = s_ERROR__MII_Addr__d__soc_miim_rea_80868718;
        }
      }
      else {
        local_74[0] = FUN_805e4b90(uVar3,0,0);
        if (bVar1) {
          iVar2 = FUN_8055f848(local_6c,bVar12,uVar10,uVar9,local_74[0]);
        }
        else {
          iVar2 = FUN_8055f0b0(local_6c,bVar12,uVar9 & 0xff,local_74[0]);
        }
        if (-1 < iVar2) {
          return 0;
        }
        uVar3 = (uint)bVar12;
        if (iVar2 + 0x12U < 0x13) {
          ppuVar18 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar18 = &PTR_s_Unknown_error_8088833c;
        }
        puVar19 = *ppuVar18;
        pcVar15 = s_ERROR__MII_Addr__d__soc_miim_wri_80868760;
      }
    }
    else {
      iVar2 = FUN_80558210(puVar19,&DAT_80868790);
      if (iVar2 == 0) {
        local_64 = 1;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar3 = param_2[0x802];
          param_2[0x802] = uVar3 + 1;
          puVar19 = (undefined *)param_2[uVar3 + 1];
        }
        else {
          puVar19 = (undefined *)0x0;
        }
      }
      if (puVar19 == (undefined *)0x0) {
        return -2;
      }
      iVar2 = FUN_80410e04(local_6c,puVar19,local_128);
      if (-1 < iVar2) {
        local_128[2] = local_128[0] & *(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4d8);
        local_128[3] = local_128[1] & *(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4dc);
        if ((local_128[2] == 0) && (local_128[3] == 0)) {
          FUN_8055777c(s_Ports_specified_do_not_have_PHY_d_808687c0);
        }
        else {
          local_118 = local_128[0] & ~*(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4d8);
          local_114 = local_128[1] & ~*(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4dc);
          if ((local_118 != 0) || (local_114 != 0)) {
            uVar5 = FUN_8055b810(local_128[2],local_128[3],auStack_d0);
            FUN_8055777c(s_Not_all_ports_given_have_PHY_dri_808687ec,uVar5);
          }
        }
        local_128[0] = local_128[2];
        local_128[1] = local_128[3];
        uVar3 = 0;
        if (param_2[0x801] != param_2[0x802]) {
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            uVar3 = param_2[0x802];
            param_2[0x802] = uVar3 + 1;
            uVar3 = param_2[uVar3 + 1];
          }
          else {
            uVar3 = 0;
          }
          uVar9 = FUN_80559300(uVar3,0);
          if (param_2[0x801] != param_2[0x802]) {
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              uVar3 = param_2[0x802];
              param_2[0x802] = uVar3 + 1;
              uVar3 = param_2[uVar3 + 1];
            }
            else {
              uVar3 = 0;
            }
            local_74[0] = FUN_80559300(uVar3,0);
            uVar3 = 0;
            local_3c = (int *)(&DAT_80ae8600 + local_6c * 4);
            local_2c = 0x6ec;
            do {
              uVar4 = uVar3;
              if ((int)uVar3 < 0) {
                uVar4 = uVar3 + 0x1f;
              }
              if ((local_128[(int)uVar4 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
                if (local_64 == 0) {
                  cVar13 = FUN_805607bc(local_6c,uVar3);
                }
                else {
                  cVar13 = FUN_805607f4(local_6c,uVar3);
                }
                if (cVar13 == -1) {
                  pcVar15 = &DAT_80868a74;
                  if (local_64 != 0) {
                    pcVar15 = s_intermediate_80868a64;
                  }
                  FUN_8055777c(s_Port__s__No__sPHY_address_assign_80868a40,*local_3c + local_2c,
                               pcVar15);
                  return -1;
                }
                if ((local_64 == 0) && (iVar2 = FUN_8056090c(local_6c,uVar3), iVar2 != 0)) {
                  uVar16 = (uint)local_74[0];
                  uVar4 = 0;
                  if ((uVar16 != local_b8[0]) && (uVar4 = 1, uVar16 != local_b8[1])) {
                    uVar4 = -(uint)(uVar16 != local_b8[2]) | 2;
                  }
                  if (uVar4 == 0xffffffff) {
                    iVar20 = -1;
                    FUN_8055777c(s_ERROR__Port__s__Invalid_DevAd__d_80868a78,*local_3c + local_2c);
                  }
                  else if (param_2[0x801] == param_2[0x802]) {
                    FUN_8055777c(s_Port__s__PHY_addr_0x_02x__DevAd___80868a9c,*local_3c + local_2c,
                                 cVar13,uVar16,local_a8[uVar4],uVar9);
                    iVar20 = FUN_8055fc44(local_6c,cVar13,uVar16 & 0xff,uVar9,local_74);
                    if (iVar20 < 0) {
                      iVar2 = *local_3c + local_2c;
                      if (iVar20 + 0x12U < 0x13) {
                        ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                      }
                      else {
                        ppuVar18 = &PTR_s_Unknown_error_8088833c;
                      }
                      puVar19 = *ppuVar18;
                      pcVar15 = s_ERROR__Port__s__soc_miim_read_fa_80868ad0;
                      goto LAB_8044b378;
                    }
                    FUN_8055777c(s_0x_04x_80868afc,local_74[0]);
                  }
                  else {
                    if ((int)param_2[0x802] < (int)param_2[0x801]) {
                      uVar4 = param_2[0x802];
                      param_2[0x802] = uVar4 + 1;
                      uVar4 = param_2[uVar4 + 1];
                    }
                    else {
                      uVar4 = 0;
                    }
                    local_74[0] = FUN_80559300(uVar4,0,uVar16);
                    iVar20 = FUN_8055f848(local_6c,cVar13,uVar16 & 0xff,uVar9,local_74[0]);
                    if (iVar20 < 0) {
                      pcVar15 = s_ERROR__Port__s__soc_miim_write_f_80868b04;
                      iVar2 = *local_3c + local_2c;
                      if (iVar20 + 0x12U < 0x13) goto LAB_8044b354;
                      ppuVar18 = &PTR_s_Unknown_error_8088833c;
                      goto LAB_8044b374;
                    }
                  }
                }
                else {
                  iVar20 = FUN_8055f0b0(local_6c,cVar13,uVar9 & 0xff,local_74[0]);
                  if (iVar20 < 0) {
                    pcVar15 = s_ERROR__Port__s__soc_miim_write_f_80868b30;
                    iVar2 = *local_3c + local_2c;
                    if (0x12 < iVar20 + 0x12U) goto LAB_8044b36c;
LAB_8044b354:
                    ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                    goto LAB_8044b374;
                  }
                }
              }
              uVar3 = uVar3 + 1;
              local_2c = local_2c + 8;
              if (0x3f < (int)uVar3) {
                return iVar20;
              }
            } while( true );
          }
          uVar3 = 0;
          iVar2 = 0x6ec;
          local_4c = (int *)(&DAT_80ae8600 + local_6c * 4);
          local_44 = (uint)uVar9;
          do {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((local_128[(int)uVar4 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
              if (local_64 == 0) {
                cVar13 = FUN_805607bc(local_6c,uVar3);
              }
              else {
                cVar13 = FUN_805607f4(local_6c,uVar3);
              }
              if (cVar13 == -1) {
                pcVar15 = &DAT_8086897c;
                if (local_64 != 0) {
                  pcVar15 = s_intermediate_8086896c;
                }
                FUN_8055777c(s_Port__s__No__sPHY_address_assign_80868948,*local_4c + iVar2,pcVar15);
              }
              else {
                if (local_64 == 0) {
                  iVar20 = FUN_8056090c(local_6c,uVar3);
                  uVar4 = 0;
                  if (iVar20 != 0) {
                    iVar14 = 0;
                    do {
                      uVar16 = *(uint *)((int)local_b8 + iVar14);
                      FUN_8055777c(s_Port__s__PHY_addr_0x_02x__DevAd___80868980,*local_4c + iVar2,
                                   cVar13,uVar16 & 0xffff,*(undefined4 *)((int)local_a8 + iVar14),
                                   local_44);
                      iVar20 = FUN_8055fc44(local_6c,cVar13,uVar16 & 0xff,local_44,local_74);
                      if (iVar20 < 0) {
                        iVar2 = *local_4c + iVar2;
                        if (iVar20 + 0x12U < 0x13) {
                          ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                        }
                        else {
                          ppuVar18 = &PTR_s_Unknown_error_8088833c;
                        }
                        puVar19 = *ppuVar18;
                        pcVar15 = s_ERROR__Port__s__soc_miim_read_fa_808689b4;
                        goto LAB_8044b378;
                      }
                      uVar4 = uVar4 + 1;
                      FUN_8055777c(s_0x_04x_808689e0,local_74[0]);
                      iVar14 = uVar4 * 4;
                    } while (uVar4 < 4);
                    goto LAB_8044afc4;
                  }
                }
                FUN_8055777c(s_Port__s__PHY_addr_0x_02x__Reg__d_808689e8,*local_4c + iVar2,cVar13,
                             uVar9);
                iVar20 = FUN_8055f408(local_6c,cVar13,uVar9 & 0xff,local_74);
                if (iVar20 < 0) {
                  pcVar15 = s_ERROR__Port__s__soc_miim_read_fa_80868a0c;
                  iVar2 = *local_4c + iVar2;
                  if (iVar20 + 0x12U < 0x13) {
                    ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                  }
                  else {
LAB_8044b36c:
                    ppuVar18 = &PTR_s_Unknown_error_8088833c;
                  }
LAB_8044b374:
                  puVar19 = *ppuVar18;
LAB_8044b378:
                  FUN_8055777c(pcVar15,iVar2,puVar19);
                  return -1;
                }
                FUN_8055777c(s_0x_04x_80868a38,local_74[0]);
              }
            }
LAB_8044afc4:
            iVar2 = iVar2 + 8;
            uVar3 = uVar3 + 1;
            if (0x3f < (int)uVar3) {
              return iVar20;
            }
          } while( true );
        }
        iVar2 = 0x6ec;
        local_5c = (int *)(&DAT_80ae8600 + local_6c * 4);
        local_54 = auStack_110;
        do {
          uVar4 = uVar3;
          if ((int)uVar3 < 0) {
            uVar4 = uVar3 + 0x1f;
          }
          if ((local_128[(int)uVar4 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
            if (local_64 == 0) {
              cVar13 = FUN_805607bc(local_6c,uVar3);
            }
            else {
              cVar13 = FUN_805607f4(local_6c,uVar3);
            }
            if (cVar13 == -1) {
              pcVar15 = &DAT_80868854;
              if (local_64 != 0) {
                pcVar15 = s_intermediate_80868844;
              }
              FUN_8055777c(s_Port__s__No__sPHY_address_assign_80868820,*local_5c + iVar2,pcVar15);
            }
            else {
              if (local_64 == 0) {
                iVar20 = FUN_8047d848(local_6c,uVar3,local_54,0x40);
                if (iVar20 < 0) {
                  return iVar20;
                }
                uVar5 = FUN_80560948(local_6c,uVar3);
                FUN_8055777c(s_Port__s__PHY_addr_0x_02x____s____80868880,*local_5c + iVar2,cVar13,
                             uVar5,local_54);
              }
              else {
                FUN_8055777c(s_Port__s__intermediate_PHY_addr_0_80868858,*local_5c + iVar2,cVar13);
              }
              if (local_64 == 0) {
                iVar20 = FUN_8056090c(local_6c,uVar3);
                uVar4 = 0;
                if (iVar20 == 0) goto LAB_8044ac2c;
                do {
                  uVar16 = local_b8[uVar4];
                  FUN_8055777c(s_DevAd____d__s__808688a4,uVar16 & 0xffff,local_a8[uVar4]);
                  uVar9 = 0;
                  do {
                    iVar20 = FUN_8055fc44(local_6c,cVar13,uVar16 & 0xff,uVar9,local_74);
                    if (iVar20 < 0) {
                      iVar2 = *local_5c + iVar2;
                      if (iVar20 + 0x12U < 0x13) {
                        ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                      }
                      else {
                        ppuVar18 = &PTR_s_Unknown_error_8088833c;
                      }
                      puVar19 = *ppuVar18;
                      pcVar15 = s_ERROR__Port__s__soc_miim_read_fa_808688b4;
                      goto LAB_8044b378;
                    }
                    puVar19 = &DAT_808688f8;
                    if ((uVar9 & 3) == 0) {
                      puVar19 = &DAT_808688f4;
                    }
                    uVar21 = uVar9 + 1;
                    FUN_8055777c(s__s_0x_04x__0x_04x_808688e0,puVar19,uVar9,local_74[0]);
                    uVar9 = uVar21;
                  } while (uVar21 < 0x20);
                  uVar4 = uVar4 + 1;
                } while (uVar4 < 4);
              }
              else {
LAB_8044ac2c:
                uVar9 = 0;
                do {
                  iVar20 = FUN_8055f408(local_6c,cVar13,uVar9 & 0xff,local_74);
                  if (iVar20 < 0) {
                    iVar2 = *local_5c + iVar2;
                    if (iVar20 + 0x12U < 0x13) {
                      ppuVar18 = &PTR_DAT_808882f0 + -iVar20;
                    }
                    else {
                      ppuVar18 = &PTR_s_Unknown_error_8088833c;
                    }
                    puVar19 = *ppuVar18;
                    pcVar15 = s_ERROR__Port__s__soc_miim_read_fa_808688fc;
                    goto LAB_8044b378;
                  }
                  puVar19 = &DAT_80868940;
                  if ((uVar9 & 3) == 0) {
                    puVar19 = &DAT_8086893c;
                  }
                  uVar21 = uVar9 + 1;
                  FUN_8055777c(s__s_0x_02x__0x_04x_80868928,puVar19,uVar9,local_74[0]);
                  uVar9 = uVar21;
                } while (uVar21 < 0x20);
              }
              FUN_8055777c(&DAT_80868944);
            }
          }
          uVar3 = uVar3 + 1;
          iVar2 = iVar2 + 8;
          if (0x3f < (int)uVar3) {
            return iVar20;
          }
        } while( true );
      }
      uVar3 = *param_2;
      pcVar15 = s__s__ERROR__unrecognized_port_bit_80868794;
    }
LAB_8044a894:
    FUN_8055777c(pcVar15,uVar3,puVar19);
    return -1;
  }
  puVar19 = (undefined *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    uVar3 = param_2[0x802];
    param_2[0x802] = uVar3 + 1;
    puVar19 = (undefined *)param_2[uVar3 + 1];
  }
  if (puVar19 == (undefined *)0x0) {
    FUN_805e4eb0(local_128,*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4d8,8);
  }
  else {
    iVar2 = FUN_80410e04(local_6c,puVar19,local_128);
    if (iVar2 < 0) {
      uVar3 = *param_2;
      pcVar15 = s__s__ERROR__unrecognized_port_bit_80868660;
      goto LAB_8044a894;
    }
  }
  local_128[0] = local_128[0] & *(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4d8);
  local_128[1] = local_128[1] & *(uint *)(*(int *)(&DAT_80ae8600 + local_6c * 4) + 0x4dc);
  uVar3 = 0;
  pcVar15 = (char *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    pcVar15 = (char *)param_2[param_2[0x802] + 1];
  }
  if (pcVar15 == (char *)0x0) {
LAB_8044a3f4:
    uVar4 = 0;
    do {
      uVar16 = uVar4;
      if ((int)uVar4 < 0) {
        uVar16 = uVar4 + 0x1f;
      }
      if ((local_128[(int)uVar16 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        local_78 = 1;
        iVar2 = FUN_80449d6c(local_6c,uVar4,0,local_88,uVar3,&local_78);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_80449d6c(local_6c,uVar4,1,local_84,uVar3,&local_78);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_80449d6c(local_6c,uVar4,2,local_80,uVar3,&local_78);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = FUN_80449d6c(local_6c,uVar4,3,local_7c,uVar3,&local_78);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      uVar4 = uVar4 + 1;
      if (0x3f < (int)uVar4) {
        return 0;
      }
    } while( true );
  }
  if (*pcVar15 == '=') {
    return -2;
  }
  FUN_8041fa18(local_6c,auStack_98);
  FUN_8041f8b4(auStack_98,s_WanMode_8086868c,0x803,0,&local_88,0);
  FUN_8041f8b4(auStack_98,s_Preemphasis_80868694,0x801,0,&local_84,0);
  FUN_8041f8b4(auStack_98,s_DriverCurrent_808686a0,0x801,0,&local_80,0);
  FUN_8041f8b4(auStack_98,s_PreDriverCurrent_808686b0,0x801,0,&local_7c,0);
  iVar2 = FUN_8041f12c(param_2,auStack_98);
  if (-1 < iVar2) {
    if ((int)(param_2[0x801] - param_2[0x802]) < 1) {
      uVar4 = 0;
      if (0 < local_94) {
        do {
          if ((*(uint *)(local_8c + 8) & 0x1000) != 0) {
            uVar3 = uVar3 | 1 << (uVar4 & 0x1f);
          }
          uVar4 = uVar4 + 1;
          local_8c = local_8c + 0x18;
        } while ((int)uVar4 < local_94);
      }
      FUN_8041f3dc(auStack_98);
      goto LAB_8044a3f4;
    }
    uVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar3 = param_2[param_2[0x802] + 1];
    }
    FUN_8055777c(s__s__Unknown_argument__s_808686c4,*param_2,uVar3);
  }
  FUN_8041f3dc(auStack_98);
  return -2;
}


/* 0x8044b3d8 */

int FUN_8044b3d8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined1 auStack_88 [80];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [2];

  iVar1 = FUN_8047cb50(param_2,param_3,local_18);
  if ((-1 < iVar1) && (iVar1 = FUN_8047c9c0(param_2,param_3,param_4,&local_38), -1 < iVar1)) {
    if (param_4 < 3) {
      puVar2 = (&PTR_DAT_80866cd8)[param_4];
    }
    else {
      puVar2 = &DAT_80868b70;
    }
    pcVar3 = &DAT_80868b80;
    if (param_4 == local_18[0]) {
      pcVar3 = s__active__80868b74;
    }
    FUN_8055777c(s__s___s_medium_s_80868b5c,
                 *(int *)(&DAT_80ae8600 + param_2 * 4) + param_3 * 8 + 0x6ec,puVar2,pcVar3);
    FUN_80413564(auStack_88,0x50,local_2c,1);
    if (local_20 < 4) {
      puVar2 = (&PTR_s_Slave_80866bb0)[local_20];
    }
    else {
      puVar2 = &DAT_80868bc8;
    }
    FUN_8055777c(s_enable__d_preferred__d_force_spe_80868b84,local_38,local_34,local_28,local_24,
                 puVar2);
    FUN_8055777c(s_autoneg_enable__d_autoneg_advert_80868bcc,local_30,auStack_88,local_2c);
    if (local_1c < 4) {
      puVar2 = (&PTR_DAT_80866c78)[local_1c];
    }
    else {
      puVar2 = &DAT_80868c04;
    }
    FUN_8055777c(s_MDIX__s_80868bf8,puVar2);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8044b584 */

int FUN_8044b584(int param_1,int param_2,uint param_3,int *param_4)

{
  undefined *puVar1;

  if (param_3 < 3) {
    puVar1 = (&PTR_DAT_80866cd8)[param_3];
  }
  else {
    puVar1 = &DAT_80868c34;
  }
  FUN_8055777c(s_Unit__d___s__Active_medium_switc_80868c08,param_1,
               *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar1);
  *param_4 = *param_4 + 1;
  return *param_4;
}


/* 0x8044b61c */

undefined4 FUN_8044b61c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint local_b0 [2];
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c [2];
  int local_54;
  int local_4c;
  int local_44;
  int *local_3c;
  int local_34;
  int local_2c;

  local_54 = 3;
  local_78 = -1;
  local_74 = -1;
  local_70 = -1;
  local_6c = -1;
  local_68 = -1;
  local_64 = -1;
  local_60 = -1;
  local_5c[0] = -1;
  local_44 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  puVar6 = (undefined *)0x0;
  if (param_2[0x802] < param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    puVar6 = (undefined *)param_2[iVar1 + 1];
  }
  if (puVar6 == (undefined *)0x0) {
    return 0xfffffffe;
  }
  iVar1 = FUN_80410e04(param_1,puVar6,local_b0);
  if (iVar1 < 0) {
    iVar1 = *param_2;
    pcVar3 = s__s__ERROR__unrecognized_port_bit_80868c38;
LAB_8044bed0:
    FUN_8055777c(pcVar3,iVar1,puVar6);
    return 0xffffffff;
  }
  local_b0[0] = local_b0[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
  local_b0[1] = local_b0[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
  iVar1 = 0;
  if (param_2[0x802] < param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  if (iVar1 == 0) {
    local_4c = 0;
    local_54 = 3;
  }
  else {
    iVar2 = FUN_80558210(iVar1,s_copper_80868c64);
    if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,&DAT_80868c6c), iVar2 == 0)) {
      local_54 = 1;
    }
    else {
      iVar2 = FUN_80558210(iVar1,s_fiber_80868c70);
      if ((iVar2 != 0) && (iVar2 = FUN_80558210(iVar1,&DAT_80868c78), iVar2 != 0)) {
        iVar2 = FUN_80558210(iVar1,s_watch_80868c7c);
        if ((iVar2 != 0) && (iVar1 = FUN_80558210(iVar1,&DAT_80868c84), iVar1 != 0)) {
          return 0xfffffffe;
        }
        local_4c = 2;
        goto LAB_8044b814;
      }
      local_54 = 2;
    }
    local_4c = 1;
  }
LAB_8044b814:
  if (local_4c == 1) {
    pcVar3 = (char *)0x0;
    if (param_2[0x802] < param_2[0x801]) {
      pcVar3 = (char *)param_2[param_2[0x802] + 1];
    }
    if (pcVar3 != (char *)0x0) {
      if (*pcVar3 != '=') {
        FUN_8041fa18(param_1,auStack_a8);
        FUN_8041f8b4(auStack_a8,s_Enable_80868c88,0x803,0,&local_78,0);
        FUN_8041f8b4(auStack_a8,s_PREFerred_80868c90,0x803,0,&local_74,0);
        FUN_8041f8b4(auStack_a8,s_Autoneg_Enable_80868c9c,0x803,0,&local_70,0);
        FUN_8041f8b4(auStack_a8,s_Autoneg_Advert_80868cac,0x809,0,&local_6c,0);
        FUN_8041f8b4(auStack_a8,s_Force_Speed_80868cbc,0x801,0,&local_68,0);
        FUN_8041f8b4(auStack_a8,s_Force_Duplex_80868cc8,0x803,0,&local_64,0);
        FUN_8041f8b4(auStack_a8,s_MAster_80868cd8,0x803,0,&local_60,0);
        FUN_8041f8b4(auStack_a8,&DAT_80868ce0,0x808,0,local_5c,&PTR_DAT_80866c78);
        iVar1 = FUN_8041f12c(param_2,auStack_a8);
        if (-1 < iVar1) {
          FUN_8041f3dc(auStack_a8);
          if ((param_2[0x802] < param_2[0x801]) && (param_2[param_2[0x802] + 1] != 0)) {
            return 0xfffffffe;
          }
          goto LAB_8044ba84;
        }
        FUN_8041f3dc(auStack_a8);
      }
      return 0xfffffffe;
    }
    local_4c = 0;
  }
  else if (local_4c == 2) {
    iVar1 = 0;
    if (param_2[0x802] < param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      local_44 = 0;
    }
    else {
      iVar2 = FUN_80558210(iVar1,&DAT_80868ce8);
      if (iVar2 == 0) {
        local_44 = 1;
      }
      else {
        iVar1 = FUN_80558210(iVar1,&DAT_80868cec);
        if (iVar1 != 0) {
          return 0xfffffffe;
        }
        local_44 = 2;
      }
    }
  }
LAB_8044ba84:
  uVar9 = 0;
  piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_3c = &local_98;
  iVar1 = 0x6ec;
  local_34 = -0x7f6ad0a0;
  local_2c = 0;
  do {
    uVar4 = uVar9;
    if ((int)uVar9 < 0) {
      uVar4 = uVar9 + 0x1f;
    }
    if ((local_b0[(int)uVar4 >> 5] >> (uVar9 & 0x1f) & 1) != 0) {
      if (local_4c == 1) {
        iVar2 = FUN_8047c9c0(param_1,uVar9,local_54,local_3c);
        if (iVar2 < 0) {
          pcVar3 = s__s__port__s__Error_getting_mediu_80868d34;
          iVar1 = *piVar10 + iVar1;
          if (0x12 < iVar2 + 0x12U) {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
            goto LAB_8044bd08;
          }
        }
        else {
          if (local_78 != -1) {
            local_98 = local_78;
          }
          if (local_74 != -1) {
            local_94 = local_74;
          }
          if (local_70 != -1) {
            local_90 = local_70;
          }
          if (local_6c != -1) {
            local_8c = local_6c;
          }
          if (local_68 != -1) {
            local_88 = local_68;
          }
          if (local_64 != -1) {
            local_84 = local_64;
          }
          if (local_60 != -1) {
            local_80 = local_60;
          }
          if (local_5c[0] != -1) {
            local_7c = local_5c[0];
          }
          iVar2 = FUN_8047ca88(param_1,uVar9,local_54,local_3c);
          if (-1 < iVar2) goto LAB_8044befc;
          pcVar3 = s__s__port__s__Error_setting_mediu_80868d64;
          iVar1 = *piVar10 + iVar1;
          if (0x12 < iVar2 + 0x12U) {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
            goto LAB_8044bd08;
          }
        }
        ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
LAB_8044bd08:
        FUN_8055777c(pcVar3,*param_2,iVar1,*ppuVar5);
        return 0xffffffff;
      }
      if (local_4c == 0) {
        FUN_8055777c(s_Port__s__80868cf0,*piVar10 + iVar1);
        iVar8 = -0x10;
        iVar2 = -0x10;
        if (local_54 == 1 || local_54 == 3) {
          iVar2 = FUN_8044b3d8(param_2,param_1,uVar9,1);
        }
        if ((local_54 - 2U < 2) &&
           (iVar8 = FUN_8044b3d8(param_2,param_1,uVar9,2), iVar8 != 0 && iVar8 != -0x10)) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__ERROR_fiber____s_80868cfc,*piVar10 + iVar1,*ppuVar5);
        }
        if (iVar2 != -0x10 || iVar8 != -0x10) goto LAB_8044befc;
        iVar2 = *piVar10;
        pcVar3 = s__s__medium_info_unavailable_80868d14;
      }
      else {
        if (local_4c != 2) {
          return 0xffffffff;
        }
        if (local_44 == 1) {
          piVar7 = (int *)(local_2c + param_1 * 0x74 + -0x7f6ad0a0);
          if (*piVar7 == 0) {
            iVar2 = FUN_8047cc0c(param_1,uVar9,FUN_8044b584,param_1 * 0x74 + local_34);
            if (iVar2 < 0) {
              pcVar3 = s_Error_registerinig_medium_status_80868e08;
              iVar1 = *piVar10 + iVar1;
              if (iVar2 + 0x12U < 0x13) {
LAB_8044bec0:
                ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
LAB_8044becc:
              puVar6 = *ppuVar5;
              goto LAB_8044bed0;
            }
            *piVar7 = local_44;
          }
          iVar2 = *piVar10;
          pcVar3 = s_Port__s__Medium_change_watch_is_O_80868e48;
        }
        else if (local_44 == 0) {
          piVar7 = (int *)(local_2c + param_1 * 0x74 + -0x7f6ad0a0);
          if (*piVar7 != 0) {
            FUN_8055777c(s_Port__s__Medium_status_change_wa_80868d94,*piVar10 + iVar1,*piVar7 + -1);
            goto LAB_8044befc;
          }
          iVar2 = *piVar10;
          pcVar3 = s_Port__s__Medium_status_change_wa_80868dd8;
        }
        else {
          if (local_44 != 2) {
            return 0xffffffff;
          }
          piVar7 = (int *)(local_2c + param_1 * 0x74 + -0x7f6ad0a0);
          if (*piVar7 != 0) {
            iVar2 = FUN_8047ccc8(param_1,uVar9,FUN_8044b584,param_1 * 0x74 + local_34);
            if (iVar2 < 0) {
              pcVar3 = s_Error_unregisterinig_medium_stat_80868e6c;
              iVar1 = *piVar10 + iVar1;
              if (iVar2 + 0x12U < 0x13) goto LAB_8044bec0;
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
              goto LAB_8044becc;
            }
            *piVar7 = 0;
          }
          iVar2 = *piVar10;
          pcVar3 = s_Port__s__Medium_change_watch_is_O_80868eac;
        }
      }
      FUN_8055777c(pcVar3,iVar2 + iVar1);
    }
LAB_8044befc:
    iVar1 = iVar1 + 8;
    uVar9 = uVar9 + 1;
    local_34 = local_34 + 4;
    local_2c = local_2c + 4;
    if (0x3f < (int)uVar9) {
      return 0;
    }
  } while( true );
}


/* 0x8044bf58 */

undefined4 FUN_8044bf58(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  int local_38;

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_80410e04(param_1,iVar1,local_68);
      uVar7 = 0;
      if (iVar3 < 0) {
        FUN_8055777c(s__s__ERROR__unrecognized_port_bit_80868f20,*param_2,iVar1);
        uVar2 = 0xffffffff;
      }
      else {
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar1 = 0x6ec;
        do {
          uVar4 = uVar7;
          if ((int)uVar7 < 0) {
            uVar4 = uVar7 + 0x1f;
          }
          if ((local_68[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
            iVar3 = FUN_80479568(param_1,uVar7,local_68 + 2);
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_8055777c(s__s__ERROR__port__s___s_80868f4c,*param_2,*piVar8 + iVar1,*ppuVar5);
            }
            else {
              if (local_38 == 0) {
                FUN_8055777c(s_port__s__cable__s___d_pairs__80868f64,*piVar8 + iVar1,
                             (&PTR_DAT_80868ed4)[local_68[2]],local_68[3]);
              }
              else {
                FUN_8055777c(s_port__s__cable__s___d_pairs__len_80868f84,*piVar8 + iVar1,
                             (&PTR_DAT_80868ed4)[local_68[2]],local_68[3],local_38);
              }
              iVar3 = 0;
              if (0 < (int)local_68[3]) {
                puVar6 = local_68;
                do {
                  FUN_8055777c(s_pair__c__s__length__d_meters_80868fb8,iVar3 + 0x41,
                               (&PTR_DAT_80868ed4)[puVar6[4]],puVar6[8]);
                  iVar3 = iVar3 + 1;
                  puVar6 = puVar6 + 1;
                } while (iVar3 < (int)local_68[3]);
              }
            }
          }
          iVar1 = iVar1 + 8;
          uVar7 = uVar7 + 1;
          uVar2 = 0;
        } while ((int)uVar7 < 0x40);
      }
    }
  }
  return uVar2;
}


/* 0x8044c1c4 */

undefined4 FUN_8044c1c4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined **ppuVar7;
  undefined1 auStack_50 [16];
  undefined *local_40;
  undefined *local_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_3c = (undefined *)0xffffffff;
  local_38 = -1;
  local_40 = (undefined *)0x0;
  local_34 = 2;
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
  iVar2 = FUN_80558210(iVar1,&DAT_80869138);
  if (iVar2 == 0) {
    FUN_8041fa18(param_1,auStack_50);
    FUN_8041f8b4(auStack_50,&DAT_8086913c,0x80a,0,&local_40,0);
    FUN_8041f8b4(auStack_50,&DAT_80869144,0x801,0,&local_3c,0);
    FUN_8041f8b4(auStack_50,&DAT_8086914c,0x801,0,&local_38,0);
    FUN_8041f8b4(auStack_50,s_Color_80869150,0x808,0,&local_34,&PTR_s_Green_80868fd8);
    iVar1 = FUN_8040f7f8(param_2,auStack_50,&local_30);
    if (iVar1 == 0) {
      return local_30;
    }
    puVar3 = local_40;
    if ((int)local_40 < 0) {
      puVar3 = local_40 + 0x1f;
    }
    if (((*(uint *)(((int)puVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          ((uint)local_40 & 0x1f) & 1) == 0) ||
       (*(int *)((int)local_40 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0)) {
      uVar5 = *param_2;
      pcVar4 = s__s__ERROR__Invalid_port_selectio_80869158;
      puVar3 = local_40;
      goto LAB_8044cb98;
    }
    local_2c = local_34;
    if ((int)local_3c < 0) {
      if (local_38 < 0) {
        FUN_8055777c(s__s__ERROR__No_parameter_to_assig_80869180,*param_2);
        return 0xffffffff;
      }
      iVar1 = FUN_804796ec(param_1,local_40);
    }
    else {
      if (-1 < local_38) {
        return 0;
      }
      if (7 < (int)local_3c) {
        uVar5 = *param_2;
        pcVar4 = s__s__ERROR__Priority__d_exceeds_m_808691ac;
        puVar3 = local_3c;
        goto LAB_8044cb98;
      }
      iVar1 = FUN_8047dda0(param_1,local_40);
    }
joined_r0x8044c88c:
    if (-1 < iVar1) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_80558210(iVar1,&DAT_808691d4);
    if (iVar2 != 0) {
      iVar2 = FUN_80558210(iVar1,&DAT_80869258);
      if (iVar2 == 0) {
        local_24 = -1;
        local_28 = -1;
        FUN_8041fa18(param_1,auStack_50);
        FUN_8041f8b4(auStack_50,&DAT_8086925c,0x80a,0,&local_40,0);
        FUN_8041f8b4(auStack_50,s_PktPrio_80869264,0x801,0,&local_28,0);
        FUN_8041f8b4(auStack_50,&DAT_8086926c,0x801,0,&local_38,0);
        FUN_8041f8b4(auStack_50,s_IntPrio_80869270,0x801,0,&local_24,0);
        FUN_8041f8b4(auStack_50,s_Color_80869278,0x808,0,&local_34,&PTR_s_Green_80868fd8);
        iVar1 = FUN_8040f7f8(param_2,auStack_50,&local_30);
        if (iVar1 == 0) {
          return local_30;
        }
        puVar3 = local_40;
        if ((int)local_40 < 0) {
          puVar3 = local_40 + 0x1f;
        }
        if (((*(uint *)(((int)puVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
              ((uint)local_40 & 0x1f) & 1) == 0) ||
           (*(int *)((int)local_40 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0)) {
          uVar5 = *param_2;
          pcVar4 = s__s__ERROR__Invalid_port_selectio_80869280;
          puVar3 = local_40;
          goto LAB_8044cb98;
        }
        if (((local_28 < 0) || (local_38 < 0)) || (local_24 < 0)) {
          FUN_8055777c(s_Color_map_settings_for_port__s_808692a8,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + (int)local_40 * 8 + 0x6ec);
          local_3c = (undefined *)0x0;
          do {
            local_38 = 0;
            do {
              iVar1 = FUN_8047fb44(param_1,local_40,local_3c,local_38,&local_24,&local_2c);
              if (iVar1 < 0) goto LAB_8044cb64;
              FUN_8055777c(s_Packet_Prio__d__CFI__d__Internal_808692c8,local_3c,local_38,local_24,
                           (&PTR_s_Green_80868fd8)[local_2c]);
              local_38 = local_38 + 1;
            } while (local_38 < 2);
            local_3c = local_3c + 1;
            if (7 < (int)local_3c) {
              return 0;
            }
          } while( true );
        }
        local_2c = local_34;
        iVar1 = FUN_8047fc1c(param_1,local_40,local_28,local_38,local_24,local_34);
      }
      else {
        iVar2 = FUN_80558210(iVar1,s_unmap_808692fc);
        if (iVar2 != 0) {
          FUN_8055777c(s__s__ERROR__Unknown_color_subcomm_808693a8,*param_2,iVar1);
          return 0xfffffffe;
        }
        local_1c = -1;
        local_20 = -1;
        FUN_8041fa18(param_1,auStack_50);
        FUN_8041f8b4(auStack_50,&DAT_80869304,0x80a,0,&local_40,0);
        FUN_8041f8b4(auStack_50,s_PktPrio_8086930c,0x801,0,&local_20,0);
        FUN_8041f8b4(auStack_50,&DAT_80869314,0x801,0,&local_38,0);
        FUN_8041f8b4(auStack_50,s_IntPrio_80869318,0x801,0,&local_1c,0);
        FUN_8041f8b4(auStack_50,s_Color_80869320,0x808,0,&local_34,&PTR_s_Green_80868fd8);
        iVar1 = FUN_8040f7f8(param_2,auStack_50,&local_30);
        if (iVar1 == 0) {
          return local_30;
        }
        puVar3 = local_40;
        if ((int)local_40 < 0) {
          puVar3 = local_40 + 0x1f;
        }
        if (((*(uint *)(((int)puVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
              ((uint)local_40 & 0x1f) & 1) == 0) ||
           (*(int *)((int)local_40 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0)) {
          uVar5 = *param_2;
          pcVar4 = s__s__ERROR__Invalid_port_selectio_80869328;
          puVar3 = local_40;
          goto LAB_8044cb98;
        }
        if (((local_20 < 0) || (local_38 < 0)) || (local_1c < 0)) {
          FUN_8055777c(s_Color_unmap_settings_for_port__s_80869350,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + (int)local_40 * 8 + 0x6ec);
          local_3c = (undefined *)0x0;
          do {
            local_2c = 0;
            do {
              iVar1 = FUN_8047fcf4(param_1,local_40,local_3c,local_2c,&local_20,&local_38);
              if (iVar1 < 0) goto LAB_8044cb64;
              FUN_8055777c(s_Internal_Prio__d__Color__s__Pack_80869374,local_3c,
                           (&PTR_s_Green_80868fd8)[local_2c],local_20,local_38);
              local_2c = local_2c + 1;
            } while (local_2c < 3);
            local_3c = local_3c + 1;
            if (7 < (int)local_3c) {
              return 0;
            }
          } while( true );
        }
        local_2c = local_34;
        iVar1 = FUN_8047fdcc(param_1,local_40,local_1c,local_34,local_20,local_38);
      }
      goto joined_r0x8044c88c;
    }
    FUN_8041fa18(param_1,auStack_50);
    FUN_8041f8b4(auStack_50,&DAT_808691dc,0x80a,0,&local_40,0);
    iVar1 = FUN_8040f7f8(param_2,auStack_50,&local_30);
    if (iVar1 == 0) {
      return local_30;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    puVar3 = local_40;
    if ((int)local_40 < 0) {
      puVar3 = local_40 + 0x1f;
    }
    if (((*(uint *)(((int)puVar3 >> 5) * 4 + *piVar6 + 0x5e8) >> ((uint)local_40 & 0x1f) & 1) == 0)
       || (*(int *)((int)local_40 * 4 + *piVar6 + 0x678) == 0)) {
      uVar5 = *param_2;
      pcVar4 = s__s__ERROR__Invalid_port_selectio_808691e4;
      puVar3 = local_40;
      goto LAB_8044cb98;
    }
    FUN_8055777c(s_Color_settings_for_port__s_8086920c,*piVar6 + (int)local_40 * 8 + 0x6ec);
    local_3c = (undefined *)0x0;
    do {
      iVar1 = FUN_8047dcd8(param_1,local_40,local_3c,&local_2c);
      if (iVar1 < 0) goto LAB_8044cb64;
      FUN_8055777c(s_Priority__d__s_80869228,local_3c,(&PTR_s_Green_80868fd8)[local_2c]);
      local_3c = local_3c + 1;
    } while ((int)local_3c < 8);
    iVar1 = FUN_80479624(param_1,local_40,0,&local_2c);
    if (-1 < iVar1) {
      FUN_8055777c(s_No_CFI__s_80869238,(&PTR_s_Green_80868fd8)[local_2c]);
      iVar1 = FUN_80479624(param_1,local_40,1,&local_2c);
      if (-1 < iVar1) {
        FUN_8055777c(s_CFI__s_80869248,(&PTR_s_Green_80868fd8)[local_2c]);
        return 0;
      }
    }
  }
LAB_8044cb64:
  if (iVar1 + 0x12U < 0x13) {
    ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar7 = &PTR_s_Unknown_error_8088833c;
  }
  uVar5 = *param_2;
  pcVar4 = s__s__ERROR___s_808693d4;
  puVar3 = *ppuVar7;
LAB_8044cb98:
  FUN_8055777c(pcVar4,uVar5,puVar3);
  return 0xffffffff;
}


/* 0x8044cbc4 */

int FUN_8044cbc4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *param_2;
  iVar2 = param_2[1];
  iVar1 = FUN_805aeca4(param_1,iVar4,&local_40);
  if ((-1 < iVar1) && (iVar1 = FUN_805aede0(param_1,iVar4,&local_3c), -1 < iVar1)) {
    iVar1 = FUN_805af19c(param_1,iVar2,&local_38,&local_34);
    if (-1 < iVar1) {
      uVar3 = local_34 & 1;
      iVar1 = FUN_805af30c(param_1,iVar2,&local_30,&local_34);
      if (-1 < iVar1) {
        uVar3 = uVar3 & local_34;
        iVar1 = FUN_805af47c(param_1,iVar2,&local_2c,&local_34);
        if (-1 < iVar1) {
          uVar3 = uVar3 & local_34;
          iVar1 = FUN_805af5d4(param_1,iVar2,&local_28,&local_34);
          if (-1 < iVar1) {
            uVar3 = uVar3 & local_34;
            iVar1 = FUN_805af72c(param_1,iVar2,&local_24,&local_34);
            if (-1 < iVar1) {
              uVar3 = uVar3 & local_34;
              if (param_2[0x53] != 0) {
                if (uVar3 == 0) {
                  pcVar5 = s__OK_80869478;
                }
                else {
                  pcVar5 = s_OK_8086946c;
                }
                FUN_8055777c(s__4s_>_4s__0x_08x__0x_08x__0x_08x_80869444,
                             *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar4 * 8 + 0x6ec,
                             *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 * 8 + 0x6ec,local_3c,
                             local_30,local_2c,pcVar5);
              }
              iVar1 = -0xb;
              if ((((local_3c != 0) && (local_40 != 0)) && (iVar1 = -0xb, local_3c == local_30)) &&
                 (((iVar1 = -0xb, local_40 == local_38 && uVar3 != 0 &&
                   (iVar1 = -0xb, local_2c == 0)) &&
                  ((iVar1 = -0xb, local_28 == 0 && (iVar1 = -0xb, local_24 == 0)))))) {
                iVar1 = 0;
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8044cdcc */

uint FUN_8044cdcc(undefined4 param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_2;
  iVar6 = param_2[1];
  uVar1 = FUN_8047eb34(param_1,iVar5,10000);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8047eb34(param_1,iVar6,10000), -1 < (int)uVar1)) {
    uVar1 = FUN_805af884(param_1,iVar5,param_2 + 4);
    if ((-1 < (int)uVar1) && (uVar1 = FUN_805af884(param_1,iVar6,param_2 + 4), -1 < (int)uVar1)) {
      FUN_8055a730(100000);
      uVar1 = FUN_805aef1c(param_1,iVar6,1);
      if ((-1 < (int)uVar1) &&
         ((((iVar5 == iVar6 || (uVar1 = FUN_805aef1c(param_1,iVar5,1), -1 < (int)uVar1)) &&
           (uVar1 = FUN_805aeb28(param_1,iVar5,1), -1 < (int)uVar1)) &&
          ((iVar5 == iVar6 || (uVar1 = FUN_805aeb28(param_1,iVar6,1), -1 < (int)uVar1)))))) {
        FUN_8055a730(param_2[0x51]);
        uVar1 = FUN_805aeb28(param_1,iVar5,0);
        if ((-1 < (int)uVar1) &&
           ((iVar5 == iVar6 || (uVar1 = FUN_805aeb28(param_1,iVar6,0), -1 < (int)uVar1)))) {
          FUN_8055a730(500);
          uVar2 = FUN_8044cbc4(param_1,param_2);
          uVar3 = FUN_8044cbc4(param_1,param_2);
          pcVar4 = s___F___8086948c;
          if ((int)(~uVar2 & ~uVar3) < 0) {
            pcVar4 = s___P___80869484;
          }
          FUN_8055777c(pcVar4);
          if (param_2[0x53] != 0) {
            FUN_8055777c(&DAT_80869494);
          }
          uVar1 = FUN_805aef1c(param_1,iVar5,0);
          if ((-1 < (int)uVar1) &&
             (((iVar5 == iVar6 || (uVar1 = FUN_805aef1c(param_1,iVar6,0), -1 < (int)uVar1)) &&
              (uVar1 = uVar2, uVar2 == 0 || uVar2 == 0xfffffff5)))) {
            uVar1 = uVar3 & -(uint)(uVar3 != 0 && uVar3 != 0xfffffff5);
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8044d008 */

uint FUN_8044d008(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = FUN_80474f84(param_1,param_2 + 0x52);
  if (-1 < (int)uVar1) {
    if (param_2[0x52] != 0) {
      uVar1 = FUN_804750ec(param_1,0);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      FUN_8055a730(param_2[0x52] * 5);
    }
    uVar1 = FUN_805afa7c(param_1,*param_2,param_2 + 2);
    if (((-1 < (int)uVar1) &&
        (uVar1 = FUN_805afa7c(param_1,param_2[1],param_2 + 3), -1 < (int)uVar1)) &&
       (uVar1 = FUN_8047b328(param_1,*param_2,param_2 + 5), -1 < (int)uVar1)) {
      uVar1 = FUN_8047b328(param_1,param_2[1],param_2 + 0x2b);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8044d0d4 */

int FUN_8044d0d4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_8047b26c(param_1,*param_2,param_2 + 5);
  if ((((-1 < iVar1) && (iVar1 = FUN_8047b26c(param_1,param_2[1],param_2 + 0x2b), -1 < iVar1)) &&
      (iVar1 = FUN_805af884(param_1,*param_2,param_2 + 2), -1 < iVar1)) &&
     (((iVar1 = FUN_805af884(param_1,param_2[1],param_2 + 3), -1 < iVar1 &&
       (iVar1 = 0, param_2[0x52] != 0)) && (iVar1 = FUN_804750ec(param_1,param_2[0x52]), -1 < iVar1)
      ))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8044d180 */

undefined4 FUN_8044d180(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_190 [16];
  uint local_180;
  uint local_17c;
  undefined4 local_178;
  undefined4 local_170;
  undefined4 local_3c [2];
  int local_34;
  undefined4 local_30 [2];

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    uVar3 = 0xfffffffe;
    if (iVar1 != 0) {
      iVar2 = FUN_80558210(iVar1,&DAT_808695a0);
      if (iVar2 == 0) {
        FUN_805e5050(&local_180,0,0x150);
        local_3c[0] = 10;
        FUN_8041fa18(param_1,auStack_190);
        FUN_8041f8b4(auStack_190,s_SrcPort_808695a8,0x80a,0,&local_180,0);
        FUN_8041f8b4(auStack_190,s_DestPort_808695b0,0x80a,0,&local_17c,0);
        FUN_8041f8b4(auStack_190,s_Duration_808695bc,0x801,0,local_3c,0);
        FUN_8041f8b4(auStack_190,s_Verbose_808695c8,0x803,0,&local_34,0);
        iVar1 = FUN_8040f7f8(param_2,auStack_190,local_30);
        if (iVar1 == 0) {
          uVar3 = local_30[0];
        }
        else {
          uVar4 = local_180;
          if ((int)local_180 < 0) {
            uVar4 = local_180 + 0x1f;
          }
          iVar1 = ((int)uVar4 >> 5) * 4;
          if (((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
                (local_180 & 0x1f) & 1) != 0) ||
             ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
               (local_180 & 0x1f) & 1) != 0)) {
            uVar4 = local_17c;
            if ((int)local_17c < 0) {
              uVar4 = local_17c + 0x1f;
            }
            iVar1 = ((int)uVar4 >> 5) * 4;
            if (((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
                  (local_17c & 0x1f) & 1) != 0) ||
               ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
                 (local_17c & 0x1f) & 1) != 0)) {
              iVar1 = FUN_8044d008(param_1,&local_180);
              uVar4 = 0;
              if (-1 < iVar1) {
                local_170 = local_178;
                do {
                  local_170 = CONCAT13((char)uVar4,local_170._1_3_);
                  if (local_34 == 0) {
                    FUN_8055777c(s_Preemphasis____d_808695fc,uVar4);
                  }
                  pcVar5 = s_Equalizer_I_Driver_0_1_2_3_4_5_6_80869498;
                  if (local_34 != 0) {
                    pcVar5 = s_Preemph__I_Driver__Equalizer__Sr_80869508;
                  }
                  FUN_8055777c(&DAT_80869610,pcVar5);
                  uVar8 = 0;
                  do {
                    local_170._1_3_ = CONCAT12((char)uVar8,local_170._2_2_);
                    if (local_34 == 0) {
                      FUN_8055777c(s__8d_80869614,uVar8);
                    }
                    uVar7 = 0;
                    do {
                      if (local_34 != 0) {
                        FUN_8055777c(s__8d___8d___9d__8086961c,uVar4,uVar8,uVar7);
                      }
                      local_170 = CONCAT31(local_170._0_3_,(char)uVar7);
                      iVar1 = FUN_8044cdcc(param_1,&local_180);
                      uVar7 = uVar7 + 1;
                      if (iVar1 < 0) {
                        FUN_8044d0d4(param_1,&local_180);
                        goto LAB_8044d524;
                      }
                    } while (uVar7 < 8);
                    uVar8 = uVar8 + 1;
                    FUN_8055777c(&DAT_8086962c);
                  } while (uVar8 < 0x10);
                  uVar4 = uVar4 + 1;
                } while (uVar4 < 0x10);
                iVar1 = FUN_8044d0d4(param_1,&local_180);
                if (-1 < iVar1) {
                  return 0;
                }
              }
LAB_8044d524:
              if (iVar1 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_8055777c(s__s__ERROR___s_80869658,*param_2,*ppuVar6);
              return 0xffffffff;
            }
          }
          FUN_8055777c(s__s__ERROR__Invalid_port_selectio_808695d0,*param_2,local_180,local_17c);
          uVar3 = 0xffffffff;
        }
      }
      else {
        FUN_8055777c(s__s__ERROR__Unknown_xaui_subcomma_80869630,*param_2,iVar1);
        uVar3 = 0xfffffffe;
      }
    }
  }
  return uVar3;
}


/* 0x8044d5a0 */

undefined4 FUN_8044d5a0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18 [2];

  local_24 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_80480594(param_1,&local_28,&local_24);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    uVar3 = *param_2;
    puVar5 = *ppuVar4;
    pcVar2 = s__s_ERROR__could_not_get_rate___s_80869670;
  }
  else {
    local_20 = local_24 >> 2 & 1;
    local_1c = local_24 >> 1 & 1;
    local_18[0] = local_24 & 1;
    FUN_8041fa18(param_1,auStack_38);
    FUN_8041f8b4(auStack_38,s_Limit_80869694,0x802,local_28,&local_28,0);
    FUN_8041f8b4(auStack_38,s_Bcast_8086969c,0x803,0,&local_20,0);
    FUN_8041f8b4(auStack_38,s_Mcast_808696a4,3,local_1c,&local_1c,0);
    FUN_8041f8b4(auStack_38,&DAT_808696ac,0x803,local_18[0],local_18,0);
    if (param_2[0x801] == param_2[0x802]) {
      FUN_8055777c(s_Current_settings__808696b0);
      FUN_8041f4e8(auStack_38);
      FUN_8041f3dc(auStack_38);
      return 0;
    }
    iVar1 = FUN_8041f12c(param_2,auStack_38);
    if (iVar1 < 0) {
      uVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__Error__Unknown_option___s_808696c4,*param_2,uVar3);
      FUN_8041f3dc(auStack_38);
      return 0xffffffff;
    }
    FUN_8041f3dc(auStack_38);
    if (local_20 == 0) {
      local_24 = local_24 & 0xfffffffb;
    }
    else {
      local_24 = local_24 | 4;
    }
    if (local_1c == 0) {
      local_24 = local_24 & 0xfffffffd;
    }
    else {
      local_24 = local_24 | 2;
    }
    if (local_18[0] == 0) {
      local_24 = local_24 & 0xfffffffe;
    }
    else {
      local_24 = local_24 | 1;
    }
    iVar1 = FUN_804807b4(param_1,local_28,local_24);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    uVar3 = *param_2;
    puVar5 = *ppuVar4;
    pcVar2 = s__s_ERROR__could_not_set_rate___s_808696e4;
  }
  FUN_8055777c(pcVar2,uVar3,puVar5);
  return 0xffffffff;
}


/* 0x8044d868 */

undefined4 FUN_8044d868(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  uint local_38 [4];

  local_38[2] = 0xffffffff;
  local_38[3] = 0xffffffff;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x20000) == 0) {
    FUN_8055777c(s__s__Error__bandwidth_limit_unava_808697cc,*param_2);
    return 0;
  }
  uVar2 = FUN_8046d1f4(param_1);
  if ((uVar2 & 1) == 0) {
    uVar6 = *param_2;
    pcVar4 = s__s__Error__bcm_ports_not_initial_80869804;
LAB_8044dc7c:
    FUN_8055777c(pcVar4,uVar6);
  }
  else {
    puVar8 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar8 = (undefined *)param_2[iVar1 + 1];
    }
    if (puVar8 == (undefined *)0x0) {
      uVar6 = *param_2;
      pcVar4 = s__s__Error__unspecified_port_bitm_8086982c;
      puVar8 = (undefined *)0x0;
    }
    else {
      iVar1 = FUN_80410e04(param_1,puVar8,local_38);
      if (iVar1 < 0) {
        uVar6 = *param_2;
        pcVar4 = s__s__Error__unrecognized_port_bit_80869854;
      }
      else {
        local_38[0] = local_38[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560);
        local_38[1] = local_38[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564);
        if ((local_38[0] == 0) && (local_38[1] == 0)) {
          FUN_8055777c(s_No_ports_specified__80869880);
          return 0;
        }
        puVar8 = (undefined *)0x0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          puVar8 = (undefined *)param_2[iVar1 + 1];
        }
        if (puVar8 == (undefined *)0x0) {
          uVar6 = *param_2;
          pcVar4 = s__s__Error__missing_rate_type___s_808698d4;
          puVar8 = (undefined *)0x0;
        }
        else {
          uVar6 = FUN_805e5490(puVar8);
          iVar1 = FUN_80558274(puVar8,s_bcast_80869898,uVar6);
          uVar6 = 4;
          if (iVar1 != 0) {
            uVar6 = FUN_805e5490(puVar8);
            iVar1 = FUN_80558274(puVar8,s_mcast_808698a0,uVar6);
            uVar6 = 2;
            if (iVar1 != 0) {
              uVar6 = FUN_805e5490(puVar8);
              iVar1 = FUN_80558274(puVar8,&DAT_808698a8,uVar6);
              uVar6 = 1;
              if (iVar1 != 0) {
                uVar6 = *param_2;
                pcVar4 = s__s__Error__unrecognized_rate_typ_808698ac;
                goto LAB_8044dd34;
              }
            }
          }
          iVar1 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          if (iVar1 == 0) {
            uVar2 = 0;
            iVar1 = 0x6ec;
            do {
              uVar5 = uVar2;
              if ((int)uVar2 < 0) {
                uVar5 = uVar2 + 0x1f;
              }
              if ((local_38[(int)uVar5 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
                iVar3 = FUN_8048010c(param_1,uVar2,uVar6,local_38 + 2,local_38 + 3);
                if (iVar3 < 0) {
                  if (iVar3 + 0x12U < 0x13) {
                    ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
                  }
                  else {
                    ppuVar7 = &PTR_s_Unknown_error_8088833c;
                  }
                  FUN_8055777c(s__s_port__s__ERROR__bcm_rate_band_80869914,*param_2,
                               *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1,*ppuVar7);
                  return 0xffffffff;
                }
                if (local_38[2] != 0) {
                  FUN_8055777c(&DAT_80869944,*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1);
                  if (local_38[2] < 0x40) {
                    FUN_8055777c(s_Bandwidth_meter____kbps___kbits_m_8086994c);
                  }
                  else {
                    FUN_8055777c(s_Bandwidth_meter___8d_kbps__8d_kb_8086997c,local_38[2],local_38[3]
                                );
                  }
                }
              }
              iVar1 = iVar1 + 8;
              uVar2 = uVar2 + 1;
            } while ((int)uVar2 < 0x40);
            return 0;
          }
          local_38[2] = FUN_8041006c(iVar1);
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          else {
            iVar1 = 0;
          }
          if (iVar1 == 0) {
            uVar6 = *param_2;
            pcVar4 = s__s__Error__missing_port_burst_si_808699b0;
            goto LAB_8044dc7c;
          }
          local_38[3] = FUN_8041006c(iVar1);
          uVar2 = 0;
          while( true ) {
            uVar5 = uVar2;
            if ((int)uVar2 < 0) {
              uVar5 = uVar2 + 0x1f;
            }
            if (((local_38[(int)uVar5 >> 5] >> (uVar2 & 0x1f) & 1) != 0) &&
               (iVar1 = FUN_804801dc(param_1,uVar2,uVar6,local_38[2],local_38[3]), iVar1 < 0))
            break;
            uVar2 = uVar2 + 1;
            if (0x3f < (int)uVar2) {
              return 0;
            }
          }
          if (iVar1 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar6 = *param_2;
          puVar8 = *ppuVar7;
          pcVar4 = s__s__ERROR__bcm_port_rate_ingress_808699d4;
        }
      }
    }
LAB_8044dd34:
    FUN_8055777c(pcVar4,uVar6,puVar8);
  }
  return 0xffffffff;
}


/* 0x8044dd80 */

void FUN_8044dd80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_805e52d0(param_2,param_3);
  while( true ) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x2008) < *(int *)(param_1 + 0x2004)) {
      iVar1 = *(int *)(param_1 + 0x2008);
      *(int *)(param_1 + 0x2008) = iVar1 + 1;
      iVar1 = *(int *)(iVar1 * 4 + param_1 + 4);
    }
    if (iVar1 == 0) break;
    FUN_805e5090(param_2,&DAT_80869a00);
    FUN_805e5090(param_2,iVar1);
  }
  return;
}


/* 0x8044de1c */

undefined4
FUN_8044de1c(int param_1,int param_2,undefined4 *param_3,uint *param_4,undefined4 param_5)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 auStack_158 [255];
  undefined1 local_59;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40 [3];
  int local_34;
  undefined **local_2c;

  iVar10 = *(int *)(param_2 * 4 +
                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18));
  puVar11 = auStack_158;
  local_34 = param_2;
  FUN_805e5570(auStack_158,param_5,0x100);
  local_59 = 0;
  if (param_4 != (uint *)0x0) {
    param_4[1] = 0;
    *param_4 = param_4[1];
  }
  local_2c = &PTR_s_ACL_END_OVRD_808ad1f0 + param_2;
  while( true ) {
    while( true ) {
      pcVar1 = (char *)FUN_805e5790(puVar11,&DAT_80869a04);
      puVar11 = (undefined1 *)0x0;
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
      puVar2 = (undefined1 *)FUN_805e50d0(pcVar1,0x3d);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
      if (*pcVar1 == '\0') {
        FUN_8055777c(s_Null_field_name_80869a08);
        return 0xffffffff;
      }
      iVar3 = FUN_80558210(pcVar1,s_clear_80869a1c);
      if (iVar3 != 0) break;
      param_3[1] = 0;
      *param_3 = param_3[1];
      if (param_4 != (uint *)0x0) {
        param_4[1] = 0;
        *param_4 = param_4[1];
        *param_4 = ~*param_4;
        param_4[1] = ~param_4[1];
      }
    }
    piVar9 = *(int **)(iVar10 + 0x18);
    iVar3 = *(int *)(iVar10 + 0x14);
    while ((piVar9 < (int *)(*(int *)(iVar10 + 0x18) + iVar3 * 0xc) &&
           (iVar3 = FUN_80558210(pcVar1,(&PTR_s_FIELD_808ee950)[*piVar9]), iVar3 != 0))) {
      iVar3 = *(int *)(iVar10 + 0x14);
      piVar9 = piVar9 + 3;
    }
    if (piVar9 == (int *)(*(int *)(iVar10 + 0x18) + *(int *)(iVar10 + 0x14) * 0xc)) {
      FUN_8055777c(s_No_such_field___s__in_register___80869a24,pcVar1,*local_2c);
      return 0xffffffff;
    }
    if (puVar2 == (undefined1 *)0x0) break;
    FUN_8041050c(&local_58,puVar2);
    local_48 = 0xffffffff;
    uVar6 = -(uint)*(ushort *)(piVar9 + 1) + 0x40;
    if (0x1f < (int)uVar6) {
      uVar6 = -(uint)*(ushort *)(piVar9 + 1) + 0x20;
      local_48 = 0;
    }
    uVar5 = 0xffffffff >> (uVar6 & 0x1f);
    if (uVar6 != 0) {
      uVar5 = uVar5 | local_48 << (0x20 - uVar6 & 0x1f);
    }
    local_48 = ~(local_48 >> (uVar6 & 0x1f)) & local_58;
    local_44 = ~uVar5 & local_54;
    if ((local_48 != 0) || (local_44 != 0)) {
      pcVar1 = s_Value___s__too_large_for__d_bit_f_80869a80;
      puVar7 = (undefined *)(uint)*(ushort *)(piVar9 + 1);
      puVar8 = (&PTR_s_FIELD_808ee950)[*piVar9];
      goto LAB_8044e114;
    }
    if ((*(uint *)(iVar10 + 0x10) & 1) == 0) {
      local_40[0] = param_3[1];
      FUN_805a0204(param_1,local_34,local_40,*piVar9,local_54);
      *param_3 = 0;
      param_3[1] = local_40[0];
      local_58 = 0;
    }
    else {
      FUN_805a03b0(param_1,local_34,param_3,*piVar9,local_58,local_54);
    }
    local_50 = 0xffffffff;
    uVar6 = -(uint)*(ushort *)(piVar9 + 1) + 0x40;
    if (0x1f < (int)uVar6) {
      uVar6 = -(uint)*(ushort *)(piVar9 + 1) + 0x20;
      local_50 = 0;
    }
    uVar5 = 0xffffffff >> (uVar6 & 0x1f);
    if (uVar6 != 0) {
      uVar5 = uVar5 | local_50 << (0x20 - uVar6 & 0x1f);
    }
    uVar4 = (uint)*(ushort *)((int)piVar9 + 6);
    local_50 = local_50 >> (uVar6 & 0x1f);
    local_4c = uVar5;
    if (0x1f < uVar4) {
      uVar4 = uVar4 - 0x20;
      local_4c = 0;
      local_50 = uVar5;
    }
    local_50 = local_50 << (uVar4 & 0x1f);
    if (uVar4 != 0) {
      local_50 = local_50 | local_4c >> (0x20 - uVar4 & 0x1f);
    }
    local_4c = local_4c << (uVar4 & 0x1f);
    if (param_4 != (uint *)0x0) {
      *param_4 = *param_4 | local_50;
      param_4[1] = param_4[1] | local_4c;
    }
  }
  puVar2 = (undefined1 *)(uint)*(ushort *)(piVar9 + 1);
  puVar7 = *local_2c;
  puVar8 = (&PTR_s_FIELD_808ee950)[*piVar9];
  pcVar1 = s_Missing__d_bit_value_to_assign_t_80869a4c;
LAB_8044e114:
  FUN_8055777c(pcVar1,puVar2,puVar7,puVar8);
  return 0xffffffff;
}


/* 0x8044e2a8 */

/* WARNING: Removing unreachable block (ram,0x8044e444) */

void FUN_8044e2a8(int param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,
                 undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  undefined1 auStack_180 [80];
  undefined1 auStack_130 [260];
  uint local_2c;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = param_2[2] * 4;
  iVar9 = *(int *)(iVar4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18));
  if ((param_5 & 1) == 0) {
    if ((param_5 & 8) == 0) {
      local_18c = 0;
      local_190 = 0;
    }
    else {
      local_190 = *(int *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) + 0x20);
      local_18c = *(int *)(*(int *)(param_2[2] * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) +
                          0x1c);
      if ((param_3 == local_190) && (param_4 == local_18c)) {
        return;
      }
    }
    FUN_80564190(param_1,auStack_180,param_2);
    FUN_80559aac(auStack_130,s__s_0x_x___80869ac4,auStack_180,*param_2);
    FUN_8055777c(auStack_130);
    iVar1 = FUN_805e5490(auStack_130);
    FUN_80410564(auStack_130,param_3,param_4);
    FUN_8055777c(auStack_130);
    iVar4 = FUN_805e5490(auStack_130);
    iVar1 = iVar1 + iVar4;
    if ((param_5 & 2) == 0) {
      if (0 < param_7 && param_7 < iVar1) {
        FUN_8055d8c4(&DAT_80869aec,&DAT_80869af0);
        iVar1 = FUN_805e5490(&DAT_80869af4);
      }
      FUN_8055777c(&DAT_80869af8);
      iVar4 = FUN_805e5490(&DAT_80869afc);
      iVar1 = iVar1 + iVar4;
      iVar4 = *(int *)(iVar9 + 0x14) + -1;
      iVar8 = 0;
      if (-1 < iVar4) {
        iVar7 = iVar4 * 0xc;
        local_2c = (uint)(0 < param_7);
        do {
          piVar6 = (int *)(*(int *)(iVar9 + 0x18) + iVar7);
          FUN_8059fe30(&local_198,param_1,param_2[2],param_3,param_4,*piVar6);
          if ((((param_5 & 8) == 0) ||
              (FUN_8059fe30(&local_188,param_1,param_2[2],local_190,local_18c,*piVar6),
              local_198 != local_188)) || (local_194 != local_184)) {
            if (0 < iVar8) {
              FUN_80559aac(auStack_130,&DAT_80869b00,param_6);
              FUN_8055777c(auStack_130);
              iVar2 = FUN_805e5490(auStack_130);
              iVar1 = iVar1 + iVar2;
            }
            FUN_80559aac(auStack_130,&DAT_80869b10,(&PTR_s_FIELD_808ee950)[*piVar6]);
            if ((local_2c & param_7 < iVar1) != 0) {
              FUN_8055d8c4(&DAT_80869b14,&DAT_80869b18);
              iVar1 = FUN_805e5490(&DAT_80869b1c);
            }
            FUN_8055777c(auStack_130);
            iVar2 = FUN_805e5490(auStack_130);
            iVar8 = iVar8 + 1;
            FUN_80410564(auStack_130,local_198,local_194);
            FUN_8055777c(auStack_130);
            iVar3 = FUN_805e5490(auStack_130);
            iVar1 = iVar1 + iVar2 + iVar3;
          }
          iVar4 = iVar4 + -1;
          iVar7 = iVar7 + -0xc;
        } while (-1 < iVar4);
      }
      puVar5 = &DAT_80869b2c;
    }
    else {
      puVar5 = &DAT_80869ae8;
    }
    FUN_8055777c(puVar5);
  }
  else if ((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) + 0x10) & 1) ==
           0) {
    FUN_8055777c(s__08x_80869abc,param_4);
  }
  else {
    FUN_8055777c(s__08x_08x_80869ab0,param_3,param_4);
  }
  return;
}


/* 0x8044e6f8 */

undefined4 FUN_8044e6f8(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [80];

  uVar5 = 0;
  if (param_2 == (int *)0x0) {
    FUN_800ee044(s_Assertion_failed__alist__file_re_80869b30);
  }
  iVar4 = 0;
  if (0 < *param_2) {
    do {
      iVar3 = param_2[1] + iVar4 * 0x20;
      iVar1 = FUN_80563c70(param_1,iVar3,&local_80);
      if (iVar1 < 0) {
        FUN_80564190(param_1,auStack_78,iVar3);
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        uVar5 = 0xffffffff;
        FUN_8055777c(s_ERROR__read_from_register__s_fai_80869b60,auStack_78,*ppuVar2);
      }
      else {
        FUN_8044e2a8(param_1,iVar3,local_80,local_7c,param_3,&DAT_80869b8c,0x3e);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *param_2);
  }
  return uVar5;
}


/* 0x8044e848 */

undefined ** FUN_8044e848(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;

  iVar3 = 0;
  ppuVar4 = &PTR_DAT_80869b90;
  iVar2 = 0;
  do {
    iVar1 = FUN_80558210(param_1,*(undefined4 *)((int)&PTR_DAT_80869b90 + iVar2));
    if (iVar1 == 0) {
      return ppuVar4;
    }
    ppuVar4 = ppuVar4 + 3;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 < 9);
  return (undefined **)0x0;
}


/* 0x8044e8cc */

void FUN_8044e8cc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  FUN_8055777c(s_Register_types_supported_by_setr_80869d08);
  iVar4 = 0;
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)((int)&PTR_DAT_80869b90 + iVar3);
    puVar2 = (undefined4 *)((int)&PTR_s_PCI_Configuration_space_80869b98 + iVar3);
    iVar3 = iVar3 + 0xc;
    iVar4 = iVar4 + 1;
    FUN_8055777c(s___10s___s_80869d40,*puVar1,*puVar2);
  } while (iVar4 < 9);
  return;
}


/* 0x8044e940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8044e940(int param_1,uint param_2,int param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_98 [8];
  int local_90;
  ushort local_78 [4];
  undefined1 auStack_70 [80];

  iVar3 = _DAT_8091d960;
  iVar7 = 0;
  uVar8 = 0;
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
    FUN_80564d90(param_1,auStack_98,param_2);
    if (-1 < local_90) {
      uVar8 = *(uint *)(*(int *)(local_90 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x18)) + 0x10) & 1;
    }
    iVar3 = FUN_80563c70(param_1,auStack_98,param_4);
    if (-1 < iVar3) break;
    if (iVar3 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar4 = s_ERROR__soc_reg32_read_failed___s_80869dac;
    goto LAB_8044eb9c;
  case 4:
    if ((param_2 & 3) == 0) {
      *param_4 = 0;
      param_4[1] = *(undefined4 *)((param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
    }
    else {
      iVar7 = -1;
      FUN_8055777c(s_ERROR__PCI_memory_addr_must_be_m_80869d7c);
    }
    break;
  case 5:
    if ((param_2 & 3) == 0) {
      *param_4 = 0;
      uVar1 = (**(code **)(iVar3 + 0x10))(param_1,param_2);
      param_4[1] = uVar1;
    }
    else {
      iVar7 = -1;
      FUN_8055777c(s_ERROR__PCI_config_addr_must_be_m_80869d4c);
    }
    break;
  case 6:
    iVar3 = FUN_8055f408(param_1,param_2 >> 8 & 0xff,param_2 & 0xff,local_78);
    if (-1 < iVar3) {
      *param_4 = 0;
      param_4[1] = (uint)local_78[0];
      break;
    }
    if (iVar3 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    puVar6 = *ppuVar5;
    pcVar4 = s_ERROR__soc_miim_read_failed___s_80869dd0;
LAB_8044eb9c:
    iVar7 = -1;
    FUN_8055777c(pcVar4,puVar6);
    break;
  default:
    iVar7 = -1;
    FUN_800ee044(s_Assertion_failed__0__file_reg_c__80869df4);
    break;
  case 8:
    *param_4 = 0;
    uVar1 = FUN_80558170(0,param_2);
    param_4[1] = uVar1;
    break;
  case 9:
    *param_4 = 0;
    uVar2 = FUN_8055817c(0,param_2);
    param_4[1] = uVar2 & 0xffff;
    break;
  case 10:
    *param_4 = 0;
    uVar2 = FUN_80558188(0,param_2);
    param_4[1] = uVar2 & 0xff;
  }
  if ((iVar7 == 0) && ((param_5 & 4) != 0)) {
    if ((param_5 & 1) == 0) {
      FUN_80410564(auStack_70,*param_4,param_4[1]);
      FUN_8055777c(s__s_0x_x_____s_80869e34,(&PTR_s_schan_808895d0)[param_3],param_2,auStack_70);
    }
    else if (uVar8 == 0) {
      FUN_8055777c(s__08x_80869e2c,param_4[1]);
    }
    else {
      FUN_8055777c(s__08x_08x_80869e20,*param_4,param_4[1]);
    }
  }
  return iVar7;
}


/* 0x8044ec9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8044ec9c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined1 auStack_30 [32];

  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
    FUN_80564d90(param_1,auStack_30,param_2);
    iVar1 = FUN_80563e24(param_1,auStack_30,param_4,param_5);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar4;
    pcVar3 = s_ERROR__write_reg_failed___s_80869e44;
    goto LAB_8044ee38;
  case 4:
    *(uint *)((param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = param_5;
    uVar2 = 0;
    break;
  case 5:
    (**(code **)(_DAT_8091d960 + 0x14))(param_1,param_2,param_5);
    uVar2 = 0;
    break;
  case 6:
    iVar1 = FUN_8055f0b0(param_1,param_2 >> 8 & 0xff,param_2 & 0xff,param_5 & 0xffff);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar4;
    pcVar3 = s_ERROR__write_miim_failed___s_80869e64;
LAB_8044ee38:
    FUN_8055777c(pcVar3,puVar5);
    uVar2 = 0xffffffff;
    break;
  default:
    FUN_800ee044(s_Assertion_failed__0__file_reg_c__80869e84);
    uVar2 = 0xffffffff;
    break;
  case 8:
    FUN_8055814c(0,param_2,param_5);
    uVar2 = 0;
    break;
  case 9:
    FUN_80558158(0,param_2,param_5 & 0xffff);
    uVar2 = 0;
    break;
  case 10:
    FUN_80558164(0,param_2,param_5 & 0xff);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8044ee74 */

undefined4 FUN_8044ee74(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];

  uVar6 = 0;
  uVar5 = 4;
  local_28[0] = 0;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  bVar1 = (int)param_2[0x802] < (int)param_2[0x801];
  do {
    pcVar4 = (char *)0x0;
    if (bVar1) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      pcVar4 = (char *)param_2[iVar2 + 1];
    }
    if (pcVar4 == (char *)0x0) {
      return 0xfffffffe;
    }
    iVar2 = FUN_80558210(pcVar4,&DAT_80869eb0);
    if (iVar2 == 0) {
      iVar2 = param_2[0x802];
      iVar3 = param_2[0x801];
      uVar5 = uVar5 | 2;
    }
    else {
      iVar2 = FUN_80558210(pcVar4,&DAT_80869eb4);
      if (iVar2 == 0) {
        iVar2 = param_2[0x802];
        iVar3 = param_2[0x801];
        uVar5 = uVar5 | 1;
      }
      else {
        iVar2 = FUN_80558210(pcVar4,&DAT_80869eb8);
        if (iVar2 != 0) break;
        iVar2 = param_2[0x802];
        iVar3 = param_2[0x801];
        uVar5 = uVar5 | 8;
      }
    }
    bVar1 = iVar2 < iVar3;
  } while( true );
  if (pcVar4 == (char *)0x0) {
    return 0xfffffffe;
  }
  iVar2 = FUN_8044e848(pcVar4);
  if (iVar2 == 0) {
    iVar2 = FUN_8044e848(s_schan_80869ebc);
  }
  else {
    pcVar4 = (char *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      pcVar4 = (char *)param_2[iVar3 + 1];
    }
    if (pcVar4 == (char *)0x0) {
      return 0xfffffffe;
    }
  }
  if (iVar2 == 0) {
    FUN_800ee044(s_Assertion_failed__rt__file_reg_c_80869ec4);
  }
  iVar3 = FUN_805a1120(auStack_30);
  if (iVar3 < 0) {
    uVar6 = 0xffffffff;
    FUN_8055777c(s_Could_not_allocate_address_list__80869ef0);
    goto LAB_8044f0fc;
  }
  iVar3 = FUN_8040ff6c(pcVar4);
  if (iVar3 == 0) {
    pcVar4 = pcVar4 + (*pcVar4 == '$');
    if (*(int *)(iVar2 + 4) != 4) {
      iVar2 = FUN_80420360(param_1,auStack_30,pcVar4);
      if (iVar2 < 0) {
        FUN_8055777c(s_Syntax_error_parsing___s__80869f4c,pcVar4);
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = FUN_8044e6f8(param_1,auStack_30,uVar5);
        if (iVar2 < 0) {
          uVar6 = 0xffffffff;
        }
      }
      goto LAB_8044f0fc;
    }
    iVar3 = FUN_80412ebc(param_1,pcVar4,local_28);
    if (iVar3 < 0) {
      FUN_8055777c(s_ERROR__bad_argument_to_GETREG_PC_80869f24,pcVar4);
      uVar6 = 0xffffffff;
      goto LAB_8044f0fc;
    }
    uVar6 = *(undefined4 *)(iVar2 + 4);
  }
  else {
    local_28[0] = FUN_8041006c(pcVar4);
    uVar6 = *(undefined4 *)(iVar2 + 4);
  }
  uVar6 = FUN_8044e940(param_1,local_28[0],uVar6,auStack_38,uVar5);
LAB_8044f0fc:
  FUN_805a116c(auStack_30);
  return uVar6;
}


/* 0x8044f130 */

int FUN_8044f130(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  int local_134;
  undefined1 auStack_130 [256];
  undefined4 local_30 [4];

  iVar5 = 0;
  local_30[0] = 0;
  local_140 = 0xffffffff;
  local_13c = 0xffffffff;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return -1;
  }
  pcVar4 = (char *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    pcVar4 = (char *)param_2[iVar1 + 1];
  }
  if (pcVar4 == (char *)0x0) {
    return -2;
  }
  if ((param_3 == 0) && (iVar1 = FUN_8044e848(pcVar4), iVar1 != 0)) {
    pcVar4 = (char *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      pcVar4 = (char *)param_2[iVar2 + 1];
    }
    if (pcVar4 == (char *)0x0) {
      return -2;
    }
  }
  else {
    iVar1 = FUN_8044e848(s_schan_80869f68);
    if (iVar1 == 0) {
      FUN_800ee044(s_Assertion_failed__rt__file_reg_c_80869f70);
    }
  }
  iVar2 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar2 = param_2[0x802];
    param_2[0x802] = iVar2 + 1;
    iVar2 = param_2[iVar2 + 1];
  }
  if (iVar2 == 0) {
    FUN_8055777c(s_Syntax_error__missing_value_80869f9c);
    return -2;
  }
  FUN_8044dd80(param_2,auStack_130);
  if ((param_3 != 0) && (iVar2 = FUN_8040ff6c(auStack_130), iVar2 != 0)) {
    return -2;
  }
  iVar2 = FUN_805a1120(&local_138);
  if (iVar2 < 0) {
    FUN_8055777c(s_Could_not_allocate_address_list__80869fbc);
    return -1;
  }
  if ((param_3 == 0) && (iVar2 = FUN_8040ff6c(pcVar4), iVar2 != 0)) {
    local_30[0] = FUN_8041006c(pcVar4);
  }
  else {
    pcVar4 = pcVar4 + (*pcVar4 == '$');
    if (*(int *)(iVar1 + 4) != 4) {
      iVar1 = FUN_80420360(param_1,&local_138,pcVar4);
      if (iVar1 < 0) {
        FUN_8055777c(s_Syntax_error_parsing___s__8086a018,pcVar4);
        iVar5 = -1;
      }
      else {
        iVar1 = FUN_8040ff6c(auStack_130);
        if (iVar1 != 0) {
          FUN_8041050c(&local_140,auStack_130);
        }
        iVar1 = 0;
        if (0 < local_138) {
          do {
            puVar3 = (undefined4 *)(local_134 + iVar1 * 0x20);
            iVar2 = FUN_8040ff6c(auStack_130);
            if (iVar2 == 0) {
              if (param_3 == 0) {
                local_13c = 0;
                local_140 = 0;
              }
              else {
                iVar5 = FUN_8044e940(param_1,*puVar3,
                                     *(undefined4 *)
                                      (*(int *)(puVar3[2] * 4 +
                                               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                         param_1 * 4) + 0x1132c) +
                                                       0x18)) + 4),&local_140,0);
              }
              if (iVar5 != 0) break;
              iVar5 = FUN_8044de1c(param_1,puVar3[2],&local_140,0,auStack_130);
              if (iVar5 < 0) {
                FUN_8055777c(s_Syntax_error__aborted_8086a034);
              }
            }
            if (((iVar5 != 0) ||
                (iVar5 = FUN_8044ec9c(param_1,*puVar3,
                                      *(undefined4 *)
                                       (*(int *)(puVar3[2] * 4 +
                                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                          param_1 * 4) + 0x1132c) +
                                                        0x18)) + 4),local_140,local_13c), iVar5 != 0
                )) || (iVar1 = iVar1 + 1, local_138 <= iVar1)) break;
          } while( true );
        }
      }
      goto LAB_8044f4f0;
    }
    iVar5 = FUN_80412ebc(param_1,pcVar4,local_30);
    if (iVar5 < 0) {
      FUN_8055777c(s_ERROR__bad_argument_to_SETREG_PC_80869ff0,pcVar4);
    }
  }
  FUN_8041050c(&local_140,auStack_130);
  iVar5 = FUN_8044ec9c(param_1,local_30[0],*(undefined4 *)(iVar1 + 4),local_140,local_13c);
LAB_8044f4f0:
  FUN_805a116c(&local_138);
  return iVar5;
}


/* 0x8044f524 */

void FUN_8044f524(undefined4 param_1,undefined4 param_2)

{
  FUN_8044f130(param_1,param_2,0);
  return;
}


/* 0x8044f544 */

void FUN_8044f544(undefined4 param_1,undefined4 param_2)

{
  FUN_8044f130(param_1,param_2,1);
  return;
}


/* 0x8044f564 */

undefined4 FUN_8044f564(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined **ppuVar14;
  int iVar15;
  int local_110;
  int local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  undefined1 auStack_e0 [80];
  undefined1 auStack_90 [84];
  undefined4 local_3c;
  int local_34;

  local_3c = param_1;
  FUN_8044e848(s_schan_8086a35c);
  pcVar12 = (char *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    pcVar9 = (char *)param_2[iVar3 + 1];
  }
  else {
    pcVar9 = (char *)0x0;
  }
  if (pcVar9 == (char *)0x0) {
    return 0xfffffffe;
  }
  iVar3 = thunk_FUN_805e5124(pcVar9,&DAT_8086a364);
  if (iVar3 == 0) {
    local_34 = 1;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      pcVar9 = (char *)param_2[iVar3 + 1];
    }
    else {
      pcVar9 = (char *)0x0;
    }
    if (pcVar9 == (char *)0x0) {
      return 0xfffffffe;
    }
  }
  else {
    local_34 = 0;
  }
  iVar3 = thunk_FUN_805e5124(pcVar9,&DAT_8086a368);
  iVar15 = -1;
  if (iVar3 != 0) {
    iVar3 = FUN_8040ff6c(pcVar9);
    if (iVar3 == 0) {
      iVar15 = 1;
      pcVar12 = pcVar9;
    }
    else {
      iVar15 = FUN_8041006c(pcVar9);
      if (iVar15 < 0) {
        FUN_8055777c(s__s__Invalid_loop_count___s_8086a36c,*param_2,pcVar9);
        return 0xffffffff;
      }
    }
  }
  if (pcVar12 == (char *)0x0) {
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      pcVar12 = (char *)param_2[iVar3 + 1];
    }
    if (pcVar12 == (char *)0x0) {
      return 0xfffffffe;
    }
  }
  iVar3 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    iVar3 = param_2[iVar3 + 1];
  }
  iVar10 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar10 = param_2[0x802];
    param_2[0x802] = iVar10 + 1;
    iVar10 = param_2[iVar10 + 1];
  }
  iVar13 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar13 = param_2[0x802];
    param_2[0x802] = iVar13 + 1;
    iVar13 = param_2[iVar13 + 1];
  }
  if (iVar13 == 0) {
    iVar4 = iVar3;
    iVar13 = iVar10;
    iVar3 = 0;
  }
  else {
    iVar4 = iVar10;
    if (param_2[0x801] != param_2[0x802]) {
      return 0xfffffffe;
    }
  }
  if (iVar13 == 0 || iVar4 == 0) {
    return 0xfffffffe;
  }
  iVar10 = thunk_FUN_805e5124(iVar4,&DAT_8086a388);
  bVar2 = true;
  if (iVar10 != 0) {
    iVar10 = thunk_FUN_805e5124(iVar4,&DAT_8086a38c);
    if (iVar10 != 0) {
      return 0xfffffffe;
    }
    bVar2 = false;
  }
  cVar1 = *pcVar12;
  iVar10 = FUN_805a1120(&local_110);
  if (iVar10 < 0) {
    FUN_8055777c(s_Could_not_allocate_address_list__8086a390);
  }
  else {
    iVar4 = FUN_80420360(local_3c,&local_110,pcVar12 + (cVar1 == '$'));
    iVar10 = local_10c;
    if (iVar4 < 0) {
      FUN_8055777c(s__s__Syntax_error_parsing___s__8086a3c4,*param_2,pcVar12 + (cVar1 == '$'));
    }
    else {
      iVar11 = *(int *)(local_10c + 8);
      local_100 = 0xffffffff;
      local_fc = 0xffffffff;
      iVar4 = FUN_8040ff6c(iVar13);
      if (iVar4 == 0) {
        local_104 = 0;
        local_108 = 0;
        iVar4 = FUN_8044de1c(local_3c,*(undefined4 *)(iVar10 + 8),&local_108,&local_100,iVar13);
        if (iVar4 < 0) {
          FUN_8055777c(s__s__Syntax_error___s_8086a3e4,*param_2,iVar13);
          goto LAB_8044fb38;
        }
      }
      else {
        FUN_8041050c(&local_108,iVar13);
      }
      if (iVar3 != 0) {
        iVar13 = FUN_8040ff6c(iVar3);
        if (iVar13 == 0) {
          local_f4 = 0;
          local_f8 = 0;
          iVar10 = FUN_8044de1c(local_3c,*(undefined4 *)(iVar10 + 8),&local_f8,0,iVar3);
          if (iVar10 < 0) {
            FUN_8055777c(s__s__Syntax_error___s_8086a3fc,*param_2,iVar3);
            goto LAB_8044fb38;
          }
        }
        else {
          FUN_8041050c(&local_f8,iVar3);
        }
      }
      ppuVar14 = &PTR_s_ACL_END_OVRD_808ad1f0 + iVar11;
      do {
        iVar10 = 0;
        if (0 < local_110) {
          do {
            iVar13 = local_10c + iVar10 * 0x20;
            if (iVar3 != 0) {
              iVar4 = FUN_80563e24(local_3c,iVar13,local_f8,local_f4);
              if (-1 < iVar4) goto LAB_8044f9d4;
              if (iVar4 + 0x12U < 0x13) {
                ppuVar5 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
              puVar6 = *ppuVar5;
              uVar7 = *param_2;
              puVar8 = *ppuVar14;
              pcVar12 = s__s__ERROR__Write_register__s__d_f_8086a414;
LAB_8044fa20:
              FUN_8055777c(pcVar12,uVar7,puVar8,iVar10,puVar6);
              goto LAB_8044fb38;
            }
LAB_8044f9d4:
            iVar13 = FUN_80563c70(local_3c,iVar13,&local_f0);
            if (iVar13 < 0) {
              if (iVar13 + 0x12U < 0x13) {
                ppuVar5 = &PTR_DAT_808882f0 + -iVar13;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
              puVar6 = *ppuVar5;
              uVar7 = *param_2;
              puVar8 = *ppuVar14;
              pcVar12 = s__s__ERROR__Read_register__s__d_f_8086a440;
              goto LAB_8044fa20;
            }
            local_e8 = local_108 & local_100 ^ local_f0;
            local_e4 = local_104 & local_fc ^ local_ec;
            if (((bool)((local_e8 != 0 || local_e4 != 0) & bVar2)) ||
               ((local_e8 == 0 && local_e4 == 0) && !bVar2)) {
              if (local_34 == 0) {
                FUN_8055777c(s__s___s__d_8086a46c,*param_2,*ppuVar14,iVar10);
                FUN_80410564(auStack_e0,local_108,local_104);
                FUN_80410564(auStack_90,local_f0,local_ec);
                puVar6 = &DAT_8086a488;
                if (bVar2) {
                  puVar6 = &DAT_8086a484;
                }
                FUN_8055777c(s__s__s__s_8086a478,auStack_e0,puVar6,auStack_90);
              }
              goto LAB_8044fb38;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < local_110);
        }
        iVar15 = iVar15 - (uint)(0 < iVar15);
      } while (iVar15 != 0);
    }
  }
LAB_8044fb38:
  FUN_805a116c(&local_110);
  return 0;
}


/* 0x8044fb78 */

void FUN_8044fb78(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 local_resc;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [28];
  int local_2c;

  uVar13 = param_2[2];
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = uVar13 * 4;
  puVar12 = *(uint **)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18));
  local_2c = param_3;
  if ((*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) == 0) || (0x9f3 < uVar13)) {
    FUN_8055777c(s_Register__s_is_not_valid_for_chi_8086a48c,(&PTR_s_ACL_END_OVRD_808ad1f0)[uVar13],
                 (&PTR_s_BCM5600_C0_80889700)[**(int **)(*piVar2 + 0x1132c)]);
  }
  else {
    uVar8 = puVar12[4];
    local_e8 = 0xffffffff;
    local_e4 = 0xffffffff;
    local_d8 = *(undefined4 *)
                (*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x20);
    local_d4 = *(undefined4 *)
                (*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x1c);
    local_d0 = *(undefined4 *)
                (*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x28);
    local_cc = *(undefined4 *)
                (*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x24);
    FUN_80410564(auStack_78);
    FUN_80410564(auStack_60,local_d0,local_cc);
    if (local_2c == 0) {
      FUN_80410564(auStack_48,param_4,param_5);
      local_resc = param_4;
    }
    else {
      local_resc = local_d8;
      param_5 = local_d4;
      local_e8 = local_d0;
      local_e4 = local_cc;
    }
    FUN_80564190(param_1,auStack_c8,param_2);
    FUN_8055777c(s_Register___s_8086a4b4,auStack_c8);
    ppuVar5 = &PTR_DAT_808ba9d4 + uVar13;
    if ((*ppuVar5 != (undefined *)0x0) && (**ppuVar5 != '\0')) {
      FUN_8055777c(s_alias__s_8086a4c4,*ppuVar5);
    }
    FUN_8055777c(s__s_register_8086a4d0,(&PTR_s_schan_808895d0)[puVar12[1]]);
    FUN_8055777c(s_address_0x_08x_8086a4e0,*param_2);
    FUN_8055777c(s_Flags__8086a4f4);
    pcVar4 = s_32_bits_8086a508;
    if ((uVar8 & 1) != 0) {
      pcVar4 = s_64_bits_8086a4fc;
    }
    FUN_8055777c(pcVar4);
    if ((uVar8 & 2) != 0) {
      FUN_8055777c(s_counter_8086a514);
    }
    if ((uVar8 & 4) != 0) {
      FUN_8055777c(s_array__d__d__8086a520,0,puVar12[2] - 1);
    }
    if ((uVar8 & 8) != 0) {
      FUN_8055777c(s_no_diagonals_8086a530);
    }
    if ((uVar8 & 0x10) != 0) {
      FUN_8055777c(s_read_only_8086a540);
    }
    if ((uVar8 & 0x20) != 0) {
      FUN_8055777c(s_write_only_8086a54c);
    }
    if ((uVar8 & 0x40) != 0) {
      FUN_8055777c(s_error_discard_counter_8086a558);
    }
    if ((uVar8 & 0x80) != 0) {
      FUN_8055777c(s_special_8086a570);
    }
    if ((uVar8 & 0x100) != 0) {
      FUN_8055777c(s_emulation_8086a57c);
    }
    if ((uVar8 & 0x200) != 0) {
      FUN_8055777c(s_variant1_8086a588);
    }
    if ((uVar8 & 0x400) != 0) {
      FUN_8055777c(s_variant2_8086a594);
    }
    if ((uVar8 & 0x800) != 0) {
      FUN_8055777c(s_variant3_8086a5a0);
    }
    if ((uVar8 & 0x1000) != 0) {
      FUN_8055777c(s_variant4_8086a5ac);
    }
    iVar11 = 0;
    FUN_8055777c(&DAT_8086a5b8);
    FUN_8055777c(s_Blocks__8086a5bc);
    iVar10 = 0;
    iVar3 = 0;
    if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
      iVar9 = 0;
      iVar7 = 0x980;
      do {
        piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x24)) & *puVar12) != 0) {
          if (*(char *)(*piVar2 + iVar3 + 0x8bc) == '\0') {
            if (iVar3 == -1) {
              puVar6 = &DAT_8086a5d4;
            }
            else {
              puVar6 = (undefined *)(*piVar2 + iVar7);
            }
            iVar11 = iVar11 + 1;
            FUN_8055777c(s___s__8086a5cc,puVar6);
            iVar10 = iVar10 + 1;
          }
          else {
            if (iVar3 == -1) {
              puVar6 = &DAT_8086a5c8;
            }
            else {
              puVar6 = (undefined *)(*piVar2 + iVar7);
            }
            iVar10 = iVar10 + 1;
            FUN_8055777c(&DAT_8086a5c4,puVar6);
          }
        }
        iVar9 = iVar9 + 0x10;
        iVar7 = iVar7 + 8;
        iVar3 = iVar3 + 1;
      } while (-1 < *(int *)(iVar9 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x24)));
    }
    puVar6 = &DAT_8086a5e8;
    if (iVar10 == 1) {
      puVar6 = &DAT_8086a5e4;
    }
    FUN_8055777c(s___d_cop_s_8086a5d8,iVar10,puVar6);
    if (iVar11 != 0) {
      FUN_8055777c(s____d_disabled_8086a5ec,iVar11);
    }
    FUN_8055777c(&DAT_8086a5fc);
    ppuVar5 = &PTR_s_Configuration_Register_for_setti_808c02c4 + uVar13;
    if ((*ppuVar5 != (undefined *)0x0) && (**ppuVar5 != '\0')) {
      FUN_8055777c(s_Description___s_8086a600,*ppuVar5);
    }
    FUN_8055777c(s_Displaying__8086a614);
    if (local_2c == 0) {
      FUN_8055777c(s_value__s_8086a630,auStack_48);
    }
    else {
      FUN_8055777c(s_reset_defaults_8086a620);
    }
    FUN_8055777c(s___reset_value__s_mask__s_8086a63c,auStack_78,auStack_60);
    iVar3 = puVar12[5] - 1;
    if (-1 < iVar3) {
      iVar10 = iVar3 * 0xc;
      do {
        piVar2 = (int *)(puVar12[6] + iVar10);
        FUN_8055777c(s__s<_d_8086a658,(&PTR_s_FIELD_808ee950)[*piVar2],
                     (uint)*(ushort *)(piVar2 + 1) + (uint)*(ushort *)((int)piVar2 + 6) + -1);
        if (1 < *(ushort *)(piVar2 + 1)) {
          FUN_8055777c(&DAT_8086a660,*(undefined2 *)((int)piVar2 + 6));
        }
        FUN_8059fe30(&local_e0,param_1,uVar13,local_e8,local_e4,*piVar2);
        if (((local_2c == 0) || (local_e0 != 0)) || (local_dc != 0)) {
          FUN_8059fe30(&local_e0,param_1,uVar13,local_resc,param_5,*piVar2);
          FUN_80410564(auStack_c8,local_e0,local_dc);
          FUN_8055777c(s_>____s_8086a66c,auStack_c8);
        }
        else {
          FUN_8055777c(s_>___x_8086a664);
        }
        if ((*(byte *)(piVar2 + 2) & 6) != 0) {
          FUN_8055777c(&DAT_8086a674);
          bVar1 = (*(byte *)(piVar2 + 2) & 2) != 0;
          if (bVar1) {
            FUN_8055777c(&DAT_8086a678,&DAT_8086a684);
          }
          if ((*(byte *)(piVar2 + 2) & 4) != 0) {
            puVar6 = &DAT_8086a694;
            if (bVar1) {
              puVar6 = &DAT_8086a690;
            }
            FUN_8055777c(&DAT_8086a688,puVar6);
          }
          FUN_8055777c(&DAT_8086a698);
        }
        iVar10 = iVar10 + -0xc;
        FUN_8055777c(&DAT_8086a69c);
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  return;
}

