/* Ghidra pseudocode, grouped by entry address. */

/* 0x804503c0 */

void FUN_804503c0(int param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined1 auStack_e0 [128];
  undefined1 auStack_60 [64];

  puVar12 = *(uint **)(param_2 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18));
  iVar1 = FUN_805e5490((&PTR_s_ACL_END_OVRD_808ad1f0)[param_2]);
  iVar13 = iVar1 + 1;
  if ((param_4 & 2) != 0) {
    switch(puVar12[1]) {
    case 0:
      uVar11 = 0x73;
      break;
    case 1:
      uVar11 = 0x67;
      break;
    case 2:
      uVar11 = 0x70;
      break;
    case 3:
      uVar11 = 0x6f;
      break;
    case 4:
      uVar11 = 99;
      break;
    case 5:
      uVar11 = 0x50;
      break;
    case 6:
      uVar11 = 0x66;
      break;
    case 7:
      uVar11 = 0x3f;
      break;
    case 8:
    case 9:
    case 10:
      uVar11 = 0x6d;
      break;
    default:
      uVar11 = 0x3f;
    }
    ppuVar10 = &PTR_s_Configuration_Register_for_setti_808c02c4 + param_2;
    iVar1 = FUN_805e50d0(*ppuVar10,10);
    if (iVar1 == 0) {
      iVar1 = FUN_805e5490(*ppuVar10);
    }
    else {
      iVar1 = iVar1 - (int)*ppuVar10;
    }
    if (iVar1 < 0x1f) {
      puVar14 = (undefined *)0x8086a6a4;
    }
    else {
      puVar14 = &DAT_8086a6a0;
      iVar1 = 0x1e;
    }
    puVar15 = (&PTR_s_Configuration_Register_for_setti_808c02c4)[param_2];
    if ((puVar12[4] & 4) == 0) {
      FUN_805f2cf0(auStack_e0,&DAT_8086a6b0,(&PTR_s_ACL_END_OVRD_808ad1f0)[param_2]);
    }
    else {
      FUN_805f2cf0(auStack_e0,s__s__d__8086a6a8,(&PTR_s_ACL_END_OVRD_808ad1f0)[param_2],puVar12[2]);
    }
    iVar13 = 0;
    iVar6 = 0;
    iVar9 = 0;
    if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
      iVar4 = 0;
      iVar8 = 0x980;
      do {
        if ((*(uint *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x24)) & *puVar12) != 0) {
          if (iVar6 == 0) {
            if (iVar9 == -1) {
              iVar6 = -0x7f79594c;
            }
            else {
              iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar8;
            }
            iVar13 = iVar13 + 1;
          }
          else {
            iVar13 = iVar13 + 1;
          }
        }
        iVar4 = iVar4 + 0x10;
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + 1;
      } while (-1 < *(int *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x24)));
    }
    if (iVar13 < 2) {
      if (iVar13 == 1) {
        FUN_805f2cf0(auStack_60,&DAT_8086a6c0,iVar6);
      }
      else {
        FUN_805f2cf0(auStack_60,&DAT_8086a6c4);
      }
    }
    else {
      FUN_805f2cf0(auStack_60,s__d__s_8086a6b8);
    }
    uVar5 = 0x33;
    if ((puVar12[4] & 1) != 0) {
      uVar5 = 0x36;
    }
    uVar7 = 0x2d;
    if ((puVar12[4] & 2) != 0) {
      uVar7 = 99;
    }
    uVar2 = 0x65;
    if ((puVar12[4] & 0x40) == 0) {
      uVar2 = 0x2d;
    }
    uVar3 = 0x72;
    if (((puVar12[4] & 0x10) == 0) && (uVar3 = 0x77, (puVar12[4] & 0x20) == 0)) {
      uVar3 = 0x2d;
    }
    FUN_8055777c(s__c_c_c_c_c___26s___8_8s_____s_s_8086a6cc,uVar11,uVar5,uVar7,uVar2,uVar3,
                 auStack_e0,auStack_60,iVar1,iVar1,puVar15,puVar14);
    return;
  }
  if (*param_3 < 0) {
    FUN_8055777c(&DAT_8086a6f0);
    *param_3 = 2;
  }
  if ((param_4 & 1) == 0) {
    if (*param_3 + iVar13 < 0x49) goto LAB_804507cc;
  }
  else if (*param_3 + iVar13 < 0x42) goto LAB_804507cc;
  FUN_8055777c(&DAT_8086a6f4);
  *param_3 = 2;
LAB_804507cc:
  puVar14 = &DAT_8086a704;
  if ((*(uint *)(*(int *)(param_2 * 4 +
                         *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18))
                + 0x10) & 4) != 0) {
    puVar14 = &DAT_8086a700;
  }
  FUN_8055777c(s__s_s_8086a6f8,(&PTR_s_ACL_END_OVRD_808ad1f0)[param_2],puVar14);
  if (((param_4 & 1) != 0) &&
     (ppuVar10 = &PTR_DAT_808ba9d4 + param_2, *ppuVar10 != (undefined *)0x0)) {
    iVar13 = FUN_805e5490(*ppuVar10);
    iVar13 = iVar1 + 9 + iVar13;
    FUN_8055777c(s__aka__s__8086a708,*ppuVar10);
  }
  *param_3 = *param_3 + iVar13;
  return;
}


/* 0x804508b8 */

void FUN_804508b8(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = 0;
  *param_3 = 0xffffffff;
  do {
    if (((*(int *)(uVar1 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) != 0)
        && (uVar1 < 0x9f4)) &&
       ((**(uint **)(uVar1 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) &
        param_2) != 0)) {
      FUN_804503c0(param_1,uVar1,param_3,param_4);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x9f4);
  FUN_8055777c(&DAT_8086a714);
  return;
}


/* 0x804509c0 */

undefined4 FUN_804509c0(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  int local_9c;
  int local_98;
  undefined4 local_80 [2];
  undefined1 auStack_78 [4];
  undefined4 local_74;

  uVar13 = 0;
  iVar4 = FUN_8040d690(*param_2,param_1);
  uVar12 = 0;
  if (iVar4 == 0) {
    uVar13 = 0xffffffff;
  }
  else {
    piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_98 = -1;
    local_80[0] = 0xffffffff;
LAB_80450a34:
    pcVar9 = (char *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar4 = param_2[0x802];
      param_2[0x802] = iVar4 + 1;
      pcVar9 = (char *)param_2[iVar4 + 1];
    }
    if (pcVar9 == (char *)0x0) {
      return 0xfffffffe;
    }
    if (*pcVar9 != '-') {
      if (pcVar9 == (char *)0x0) {
        return 0xfffffffe;
      }
      iVar4 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar4 = param_2[0x802];
        param_2[0x802] = iVar4 + 1;
        iVar4 = param_2[iVar4 + 1];
      }
      if (iVar4 == 0) {
        local_a4 = 0;
        local_a8 = 0;
      }
      else {
        FUN_8041050c(&local_a8,iVar4);
      }
      iVar5 = FUN_8040ff6c(pcVar9);
      if (iVar5 != 0) {
        uVar6 = FUN_8041006c(pcVar9);
        FUN_80564d90(param_1,auStack_a0,uVar6);
        if ((local_9c == 0) || (local_98 < 0)) {
          FUN_8055777c(s_Unknown_register_address__0x_x_8086a7cc,uVar6);
          uVar13 = 0xffffffff;
        }
        else {
          FUN_80564190(param_1,auStack_78,auStack_a0);
          FUN_8055777c(s_Address__s_8086a7ec,auStack_78);
        }
        goto LAB_80451040;
      }
      iVar5 = FUN_805a1120(auStack_78);
      if (iVar5 < 0) {
        FUN_8055777c(s_Could_not_allocate_address_list__8086a7f8);
        return 0xffffffff;
      }
      bVar3 = false;
      if (*pcVar9 == '$') {
        pcVar9 = pcVar9 + 1;
      }
      else if (*pcVar9 == '*') {
        pcVar9 = pcVar9 + 1;
        bVar3 = true;
      }
      if (!bVar3) {
        iVar5 = FUN_80420360(param_1,auStack_78,pcVar9);
        if (-1 < iVar5) {
          FUN_805e4eb0(auStack_a0,local_74,0x20);
          goto LAB_80451038;
        }
      }
      bVar2 = false;
      uVar8 = 0;
      do {
        if (((*(int *)(uVar8 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) !=
              0) && (uVar8 < 0x9f4)) &&
           (iVar5 = FUN_8040fbe0((&PTR_s_ACL_END_OVRD_808ad1f0)[uVar8],pcVar9), iVar5 != 0)) {
          if (!bVar2 && !bVar3) {
            FUN_8055777c(s_Unknown_register__possible_match_8086a82c);
          }
          FUN_804503c0(param_1,uVar8,local_80,uVar12);
          bVar2 = true;
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 0x9f4);
      if (!bVar2) {
        FUN_8055777c(s_No_matching_register_found_8086a858);
      }
      uVar13 = 0xffffffff;
      FUN_8055777c(&DAT_8086a874);
LAB_80451038:
      FUN_805a116c(auStack_78);
LAB_80451040:
      if (local_98 == -1) {
        return uVar13;
      }
      if (iVar4 == 0) {
        local_a4 = 0;
        local_a8 = 0;
      }
      FUN_8044fb78(param_1,auStack_a0,iVar4 == 0,local_a8,local_a4);
      return uVar13;
    }
    cVar1 = *pcVar9;
    while ((cVar1 != '\0' && (*pcVar9 == '-'))) {
      pcVar9 = pcVar9 + 1;
      cVar1 = *pcVar9;
    }
    iVar4 = FUN_80558210(pcVar9,s_alias_8086a718);
    if (iVar4 == 0) {
      uVar12 = uVar12 | 1;
      goto LAB_80450a34;
    }
    iVar4 = FUN_80558210(pcVar9,&DAT_8086a720);
    if (iVar4 == 0) {
      uVar12 = uVar12 | 1;
      goto LAB_80450a34;
    }
    iVar4 = FUN_80558210(pcVar9,s_summary_8086a724);
    if (iVar4 == 0) {
      uVar12 = uVar12 | 2;
      goto LAB_80450a34;
    }
    iVar4 = FUN_80558210(pcVar9,&DAT_8086a72c);
    if (iVar4 == 0) {
      uVar12 = uVar12 | 2;
      goto LAB_80450a34;
    }
    iVar4 = FUN_80558210(pcVar9,s_counters_8086a730);
    if ((iVar4 == 0) || (iVar4 = FUN_80558210(pcVar9,&DAT_8086a73c), iVar4 == 0)) {
      FUN_8055777c(s_unit__d_counters_8086a740,param_1);
      uVar8 = 0;
      do {
        iVar4 = uVar8 * 4;
        if ((((*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) != 0) &&
             (uVar8 < 0x9f4)) &&
            ((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0x10) & 2)
             != 0)) &&
           (*(int *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 4) != 4)) {
          FUN_804503c0(param_1,uVar8,local_80,uVar12);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 0x9f4);
      puVar7 = &DAT_8086a754;
    }
    else {
      iVar4 = FUN_80558210(pcVar9,&DAT_8086a758);
      if ((iVar4 == 0) || (iVar4 = FUN_80558210(pcVar9,&DAT_8086a75c), iVar4 == 0)) {
        FUN_8055777c(s_unit__d_error_discard_counters_8086a760,param_1);
        uVar8 = 0;
        do {
          if (((*(int *)(uVar8 * 4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) != 0) &&
              (uVar8 < 0x9f4)) &&
             ((*(uint *)(*(int *)(uVar8 * 4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0x10)
              & 0x40) != 0)) {
            FUN_804503c0(param_1,uVar8,local_80,uVar12);
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < 0x9f4);
        puVar7 = &DAT_8086a780;
      }
      else {
        iVar4 = FUN_80558210(pcVar9,&DAT_8086a784);
        if ((iVar4 != 0) && (iVar4 = FUN_80558210(pcVar9,&DAT_8086a78c), iVar4 != 0)) {
          FUN_8055777c(s_ERROR__unrecognized_option___s_8086a7ac,pcVar9);
          return 0xffffffff;
        }
        iVar4 = 0;
        if (DAT_80889c8c != 0) {
          puVar10 = (uint *)&DAT_80889c8c;
          do {
            if ((*(int *)((int)&DAT_80889c90 + iVar4) == 0) &&
               (uVar8 = *puVar10, (uVar8 & *(uint *)(*piVar11 + 0x674)) != 0)) {
              FUN_8055777c(s_unit__d__s_registers_8086a790,param_1,
                           *(undefined4 *)((int)&PTR_DAT_80889c94 + iVar4));
              local_80[0] = 0xffffffff;
              FUN_804508b8(param_1,uVar8,local_80,uVar12);
            }
            puVar10 = puVar10 + 3;
            iVar4 = iVar4 + 0xc;
          } while (*puVar10 != 0);
        }
        puVar7 = &DAT_8086a7a8;
      }
    }
    FUN_8055777c(puVar7);
    uVar13 = 0;
  }
  return uVar13;
}


/* 0x804510c8 */

undefined4 FUN_804510c8(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char local_c0 [64];
  undefined1 auStack_80 [64];
  undefined4 local_40 [6];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar2 = param_2[0x802];
    param_2[0x802] = iVar2 + 1;
    pcVar7 = (char *)param_2[iVar2 + 1];
  }
  else {
    pcVar7 = (char *)0x0;
  }
  uVar12 = 0xffffffff;
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if ((iVar2 != 0) && (uVar3 = 0xfffffffe, pcVar7 != (char *)0x0)) {
    cVar1 = *pcVar7;
    iVar2 = FUN_805a1120(&local_d0);
    if (iVar2 < 0) {
      FUN_8055777c(s_Could_not_allocate_address_list__8086a878);
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = FUN_80420360(param_1,&local_d0,pcVar7 + (cVar1 == '$'));
      uVar3 = uVar12;
      if (iVar2 < 0) {
        FUN_8055777c(s_Syntax_error_parsing___s__8086a8ac,pcVar7 + (cVar1 == '$'));
      }
      else {
        iVar11 = *(int *)(local_cc + 8);
        iVar10 = *(int *)(iVar11 * 4 +
                         *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18))
        ;
        iVar2 = FUN_80563c70(param_1,local_cc,&local_c8);
        if (iVar2 < 0) {
          FUN_8055777c(s_ERROR__read_reg_failed_8086a8c8);
        }
        else {
          local_40[0] = local_c4;
          FUN_8055777c(s_Current_value__0x_x_8086a8e0);
          iVar2 = 0;
          if (0 < *(int *)(iVar10 + 0x14)) {
            iVar9 = 0;
            do {
              piVar8 = (int *)(*(int *)(iVar10 + 0x18) + iVar9);
              uVar12 = FUN_8059fcc4(param_1,iVar11,local_40[0],*piVar8);
              FUN_805f2cf0(auStack_80,&DAT_8086a8f8,uVar12);
              FUN_805f2cf0(local_c0,s__s<_d_8086a900,(&PTR_s_FIELD_808ee950)[*piVar8],
                           (uint)*(ushort *)(piVar8 + 1) + (uint)*(ushort *)((int)piVar8 + 6) + -1);
              if (1 < *(ushort *)(piVar8 + 1)) {
                iVar4 = FUN_805e5490(local_c0);
                FUN_805f2cf0(local_c0 + iVar4,&DAT_8086a908,*(undefined2 *)((int)piVar8 + 6));
              }
              FUN_805e5090(local_c0,&DAT_8086a90c);
              if (local_c0[0] == '\0') {
                FUN_8055777c(s_Aborted_8086a910);
                goto LAB_8045141c;
              }
              uVar5 = FUN_8041006c(local_c0);
              if ((uVar5 & -2 << (*(ushort *)(piVar8 + 1) - 1 & 0x1f)) == 0) {
                FUN_805a0204(param_1,iVar11,local_40,*piVar8,uVar5);
              }
              else {
                iVar9 = iVar9 + -0xc;
                iVar2 = iVar2 + -1;
                FUN_8055777c(s_Value_too_big_for__d_bit_field__t_8086a91c,
                             *(undefined2 *)(piVar8 + 1));
              }
              iVar2 = iVar2 + 1;
              iVar9 = iVar9 + 0xc;
            } while (iVar2 < *(int *)(iVar10 + 0x14));
          }
          iVar2 = 0;
          FUN_8055777c(s_Writing_new_value__0x_x_8086a948,local_40[0]);
          if (local_d0 < 1) {
            uVar3 = 0;
          }
          else {
            do {
              local_c8 = 0;
              local_c4 = local_40[0];
              iVar10 = FUN_80563e24(param_1,local_cc + iVar2 * 0x20,0);
              if (iVar10 < 0) {
                if (iVar10 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar10;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s_ERROR__write_reg_0x_x_failed___s_8086a964,
                             *(undefined4 *)(iVar2 * 0x20 + local_cc),*ppuVar6);
                goto LAB_8045141c;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < local_d0);
            uVar3 = 0;
          }
        }
      }
LAB_8045141c:
      FUN_805a116c(&local_d0);
    }
  }
  return uVar3;
}


/* 0x80451460 */

undefined4 FUN_80451460(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  int iVar8;
  undefined *puVar9;

  puVar9 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
  if ((((**(uint **)(param_2 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 8)
        == 0) &&
      ((**(uint **)(param_2 * 4 +
                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
       0x20000) == 0)) && (param_2 != 0x1e9)) {
    FUN_8055777c(s_ERROR___s_table_is_not_sorted_or_8086a990,puVar9);
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_2 == 1) && (iVar2 = FUN_8046faa8(param_1), iVar2 < 0)) {
      return 0xffffffff;
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar2 = param_2 * 4;
    uVar5 = (uint)*(ushort *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x14)
    ;
    iVar8 = uVar5 * 8 + 0x980;
    if ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x10000) != 0)
    goto LAB_80451724;
    while ((int)uVar5 <=
           (int)(uint)*(ushort *)
                       (*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x16)) {
      while( true ) {
        if ((((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x18) &
              1 << (uVar5 & 0x1f)) != 0) && (*(char *)(*piVar4 + uVar5 + 0x8bc) != '\0')) &&
           (param_3 == 0xffffffff || param_3 == uVar5)) {
          iVar3 = FUN_8059b6a8(param_1,param_2,uVar5);
          if (iVar3 < 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_Error_reading_number_of_entries__8086a9bc,*ppuVar6);
            if (param_2 == 1) {
              FUN_8046fcb0(param_1);
              return 0xffffffff;
            }
            return 0xffffffff;
          }
          if (uVar5 == 0xffffffff) {
            puVar7 = &DAT_8086aa00;
          }
          else {
            puVar7 = (undefined *)(*piVar4 + iVar8);
          }
          FUN_8055777c(s__s__s_contains__d_entries_8086a9e4,puVar9,puVar7);
        }
        iVar8 = iVar8 + 8;
        uVar5 = uVar5 + 1;
        if ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x10000) == 0)
        break;
LAB_80451724:
        if ((int)(uint)*(ushort *)
                        (*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x14) <
            (int)uVar5) goto LAB_80451750;
      }
    }
LAB_80451750:
    uVar1 = 0;
    if (param_2 == 1) {
      FUN_8046fcb0(param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80451798 */

undefined4 FUN_80451798(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined **ppuVar18;
  undefined *puVar19;
  uint local_1f8 [4];
  undefined4 local_1e8;
  undefined4 local_1e4;
  uint local_1e0 [104];
  undefined *local_40;
  undefined *local_3c;
  int *local_34;

  iVar15 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar17 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar17 = param_2[0x802];
    param_2[0x802] = iVar17 + 1;
    iVar17 = param_2[iVar17 + 1];
  }
  if (iVar17 == 0) {
    return 0xfffffffe;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aab8);
  if (iVar2 == 0) {
    FUN_803f9878(0);
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aabc);
  if (iVar2 == 0) {
    FUN_803fe218();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aac4);
  if (iVar2 == 0) {
    FUN_803f9cf8();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aac8);
  if (iVar2 == 0) {
    FUN_803feea8();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aacc);
  if (iVar2 == 0) {
    FUN_803fe550();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,&DAT_8086aad0);
  if (iVar2 == 0) {
    FUN_803f79e8(0,0);
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,s_routes_8086aad4);
  if (iVar2 == 0) {
    FUN_803f9eb0();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,s_hosts_8086aadc);
  if (iVar2 == 0) {
    FUN_803fa1c4();
    return 0;
  }
  iVar2 = FUN_80558210(iVar17,s_feature_8086aae4);
  if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar17,s_features_8086aaec), iVar2 == 0)) {
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar15 = param_2[0x802];
      param_2[0x802] = iVar15 + 1;
      bVar1 = param_2[iVar15 + 1] != 0;
    }
    else {
      bVar1 = false;
    }
    FUN_8055777c(s_Unit__d_features__8086aaf8,param_1);
    uVar16 = 0;
    ppuVar18 = &PTR_DAT_80889ee0;
    do {
      if ((*(uint *)((uVar16 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) &
          1 << (uVar16 & 0x1f)) == 0) {
        if (bVar1) {
          puVar11 = *ppuVar18;
          pcVar8 = s___s__8086ab14;
          goto LAB_80451a48;
        }
      }
      else {
        puVar11 = *ppuVar18;
        pcVar8 = &DAT_8086ab0c;
LAB_80451a48:
        FUN_8055777c(pcVar8,puVar11);
      }
      uVar16 = uVar16 + 1;
      ppuVar18 = ppuVar18 + 1;
      if (0xfa < uVar16) {
        return 0;
      }
    } while( true );
  }
  iVar2 = FUN_80558210(iVar17,s_param_8086ab1c);
  if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar17,s_params_8086ab24), iVar2 == 0)) {
    iVar15 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar15 = param_2[0x802];
      param_2[0x802] = iVar15 + 1;
      iVar15 = param_2[iVar15 + 1];
    }
    if (iVar15 == 0) {
      iVar15 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c);
      uVar16 = param_1;
    }
    else {
      uVar16 = FUN_80559300(iVar15,0);
      if (uVar16 - 0x5600 < 0x100) {
        iVar15 = 0;
        piVar9 = &DAT_808ee880;
        do {
          iVar15 = iVar15 + 1;
          if (uVar16 == *(ushort *)(*piVar9 + 0xe)) {
            iVar15 = *piVar9;
            uVar16 = 0xffffffff;
            goto LAB_80452694;
          }
          piVar9 = piVar9 + 1;
        } while (iVar15 < 0x1c);
        pcVar8 = s_Chip_device__x_not_found_8086ab2c;
        goto LAB_80451c5c;
      }
      if (0x1b < (int)uVar16) {
        FUN_8055777c(s_Bad_chip_parameter___d__Max_is___8086ab48,uVar16,0x1c);
        return 0;
      }
      if (*(int *)((&DAT_808ee880)[uVar16] + 0x24) == 0) {
        FUN_8055777c(s_Chip__d_is_not_supported__8086ab70);
        return 0;
      }
      iVar15 = (&DAT_808ee880)[uVar16];
      uVar16 = 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_80558210(iVar17,&DAT_8086ab8c);
    if ((iVar2 != 0) && (iVar2 = FUN_80558210(iVar17,s_units_8086ab94), iVar2 != 0)) {
      iVar2 = FUN_8055dc38(param_1);
      if (iVar2 != 0) {
        iVar2 = FUN_80558210(iVar17,&DAT_8086ac10);
        if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar17,&DAT_8086ac14), iVar2 == 0)) {
          FUN_8055777c(s_Software_ARL_table__8086ac1c);
          if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10fa4) == 0) {
            FUN_8055777c(s_none_8086ac34);
            return 0;
          }
          uVar3 = FUN_8055b5b8(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10fa4));
          FUN_8055777c(s__d_entries_8086ac3c,uVar3);
          return 0;
        }
        iVar2 = FUN_80412f98(param_1,&local_1e8,iVar17,&local_1e4);
        if (-1 < iVar2) {
          uVar3 = FUN_80451460(param_1,local_1e8,local_1e4);
          return uVar3;
        }
      }
      iVar2 = FUN_8041fb4c(iVar17,&PTR_DAT_8086aa04,4,DAT_8086aa5c);
      if (iVar2 == 0) {
        uVar3 = *param_2;
        pcVar8 = s__s__Error__Invalid_option__s_8086ac48;
LAB_80452440:
        FUN_8055777c(pcVar8,uVar3,iVar17);
        return 0xffffffff;
      }
      switch(iVar2 + 0x7f7955fc >> 2) {
      case 0:
        FUN_80557984();
        return 0;
      case 1:
        goto switchD_80451eb8_caseD_1;
      case 2:
        FUN_8055777c(s__s__Errors__SDRAM__d__CFAP__d__f_8086acdc,*param_2,
                     *(undefined4 *)(iVar15 + 0x1384),*(undefined4 *)(iVar15 + 5000),
                     *(undefined4 *)(iVar15 + 0x138c),*(undefined4 *)(iVar15 + 0x1390));
        FUN_8055777c(s__s_Timeout_Schan__d__MII__d__8086ad18,*param_2,
                     *(undefined4 *)(iVar15 + 0x13c0),*(undefined4 *)(iVar15 + 0x13c4));
        return 0;
      case 3:
        uVar3 = *(undefined4 *)(iVar15 + 0x1330);
        FUN_8055777c(s__s__Interrupts__Total__d__Schan__8086ad40,*param_2,
                     *(undefined4 *)(iVar15 + 0x1324),*(undefined4 *)(iVar15 + 0x132c),
                     *(undefined4 *)(iVar15 + 0x1328),uVar3);
        uVar4 = *(undefined4 *)(iVar15 + 0x133c);
        FUN_8055777c(s__s__GBP_full__d__PCI_fatal__d__p_8086ad80,*param_2,
                     *(undefined4 *)(iVar15 + 0x1334),*(undefined4 *)(iVar15 + 0x1338),uVar4);
        piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(*piVar9 + 0x11340) & 4) != 0) {
          uVar4 = *(undefined4 *)(iVar15 + 0x1348);
          uVar3 = *(undefined4 *)(iVar15 + 0x134c);
          FUN_8055777c(s__s__ARL_dropped__d__mbuf__d__xfe_8086adb8,*param_2,
                       *(undefined4 *)(iVar15 + 0x1340),*(undefined4 *)(iVar15 + 0x1344),uVar4,uVar3
                      );
        }
        if ((*(uint *)(*piVar9 + 0x11344) & 0x100000) != 0) {
          FUN_8055777c(s__s__Table_DMA__d__TSLAM_DMA__d__8086adf4,*param_2,
                       *(undefined4 *)(iVar15 + 0x1368),*(undefined4 *)(iVar15 + 0x136c),uVar4,uVar3
                      );
        }
        uVar3 = *(undefined4 *)(iVar15 + 0x1360);
        FUN_8055777c(s__s__I2C__d__MII__d__Stats__d__De_8086ae24,*param_2,
                     *(undefined4 *)(iVar15 + 0x1350),*(undefined4 *)(iVar15 + 0x1354),
                     *(undefined4 *)(iVar15 + 0x1358),*(undefined4 *)(iVar15 + 0x135c),uVar3);
        if ((*(uint *)(*piVar9 + 0x11340) & 4) == 0) {
          return 0;
        }
        FUN_8055777c(s__s__ARL_Msgs__Ins__d__Del__d__Ba_8086ae64,*param_2,
                     *(undefined4 *)(iVar15 + 0x13cc),*(undefined4 *)(iVar15 + 0x13d0),
                     *(undefined4 *)(iVar15 + 0x13d4),*(undefined4 *)(iVar15 + 0x13d8),uVar3);
        return 0;
      case 4:
        FUN_8055777c(s_Known_chips__8086ae98);
        FUN_8055daa0();
        return 0;
      case 5:
      case 6:
        bVar1 = false;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar15 = param_2[0x802];
          param_2[0x802] = iVar15 + 1;
          iVar17 = param_2[iVar15 + 1];
        }
        else {
          iVar17 = 0;
        }
        if (iVar17 == 0) {
          FUN_805e4eb0(local_1f8,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
        }
        else {
          iVar15 = FUN_80410e04(param_1,iVar17,local_1f8);
          if (iVar15 != 0) {
            uVar3 = *param_2;
            pcVar8 = s__s__Invalid_ports___s_8086aea8;
            goto LAB_80452440;
          }
          iVar15 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar15 = param_2[0x802];
            param_2[0x802] = iVar15 + 1;
            iVar15 = param_2[iVar15 + 1];
          }
          if ((iVar15 != 0) && (iVar15 = FUN_80558210(iVar15,&DAT_8086aec0), iVar15 == 0)) {
            bVar1 = true;
          }
        }
        uVar16 = 0;
        local_34 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar15 = 0x6ec;
        do {
          uVar5 = uVar16;
          if ((int)uVar16 < 0) {
            uVar5 = uVar16 + 0x1f;
          }
          if ((local_1f8[(int)uVar5 >> 5] >> (uVar16 & 0x1f) & 1) != 0) {
            puVar14 = local_1e0;
            ppuVar18 = &PTR_s_snmpIfInOctets_806b33c0;
            do {
              puVar11 = ppuVar18[1];
              puVar10 = ppuVar18[2];
              puVar12 = ppuVar18[3];
              *puVar14 = (uint)*ppuVar18;
              puVar14[1] = (uint)puVar11;
              puVar14[2] = (uint)puVar10;
              puVar14[3] = (uint)puVar12;
              ppuVar18 = ppuVar18 + 4;
              puVar14 = puVar14 + 4;
            } while (ppuVar18 != &switchD_80451eb8::switchdataD_806b3560);
            puVar11 = (undefined *)0x0;
            FUN_8055777c(s__s__Statistics_for_Unit__d_port___8086b99c,*param_2,param_1,
                         *local_34 + iVar15);
            FUN_80482328(param_1);
            iVar17 = 0;
            do {
              puVar10 = *(undefined **)((int)local_1e0 + iVar17);
              if (puVar10 != (undefined *)0x0) {
                iVar17 = FUN_804820ec(param_1,uVar16,puVar11,local_1e0 + 0x68);
                if (iVar17 < 0) {
                  if (iVar17 + 0x12U < 0x13) {
                    ppuVar18 = &PTR_DAT_808882f0 + -iVar17;
                  }
                  else {
                    ppuVar18 = &PTR_s_Unknown_error_8088833c;
                  }
                  pcVar8 = s__8s__s__stat__d____s_8086b9c0;
                  puVar12 = &DAT_8086b9d8;
                  puVar13 = puVar10;
                  puVar10 = puVar11;
                  puVar19 = *ppuVar18;
                }
                else {
                  if (bVar1) {
LAB_80452620:
                    if (local_40 == (undefined *)0x0) {
                      FUN_8055777c(s__8u__s__stat__d__8086b9dc,local_3c,puVar10,puVar11);
                      goto LAB_80452668;
                    }
                  }
                  else if (local_40 == (undefined *)0x0) {
                    if (local_3c == (undefined *)0x0) goto LAB_80452668;
                    goto LAB_80452620;
                  }
                  pcVar8 = s_0x_08x_08x__s__stat__d__8086b9f0;
                  puVar12 = local_40;
                  puVar13 = local_3c;
                  puVar19 = puVar11;
                }
                FUN_8055777c(pcVar8,puVar12,puVar13,puVar10,puVar19);
              }
LAB_80452668:
              puVar11 = puVar11 + 1;
              iVar17 = (int)puVar11 * 4;
            } while (puVar11 < (undefined *)0x68);
          }
          uVar16 = uVar16 + 1;
          iVar15 = iVar15 + 8;
          if (0x3f < (int)uVar16) {
            return 0;
          }
        } while( true );
      default:
        return 0xffffffff;
      }
    }
    iVar15 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar15 = param_2[0x802];
      param_2[0x802] = iVar15 + 1;
      iVar15 = param_2[iVar15 + 1];
    }
    if (iVar15 == 0) {
      uVar16 = 0;
      if (DAT_80889b40 < 1) {
        return 0;
      }
      piVar9 = (int *)&DAT_80ae8600;
      do {
        if (((-1 < (int)uVar16) && ((int)uVar16 < DAT_80889b40)) && (*piVar9 != 0)) {
          uVar3 = FUN_8055dc08(uVar16);
          pcVar8 = &DAT_8086ac0c;
          if (uVar16 == param_1) {
            pcVar8 = s__current__8086ac00;
          }
          FUN_8055777c(s_Unit__d_chip__s_s_8086abec,uVar16,uVar3,pcVar8);
        }
        uVar16 = uVar16 + 1;
        piVar9 = piVar9 + 1;
      } while ((int)uVar16 < DAT_80889b40);
      return 0;
    }
    uVar16 = FUN_80559300(iVar15,0);
    if ((((int)uVar16 < 0) || (DAT_80889b40 <= (int)uVar16)) ||
       (piVar9 = (int *)(&DAT_80ae8600 + uVar16 * 4), *piVar9 == 0)) {
      pcVar8 = s_Unit__d_is_not_valid_8086ab9c;
LAB_80451c5c:
      FUN_8055777c(pcVar8,uVar16);
      return 0xffffffff;
    }
    if ((*(uint *)*piVar9 & 1) == 0) {
      FUN_8055777c(s_Unit__d__detached__8086abb4,uVar16);
      return 0;
    }
    uVar3 = FUN_8055dc08(uVar16);
    pcVar8 = &DAT_8086abe8;
    if (uVar16 == param_1) {
      pcVar8 = s__current__8086abdc;
    }
    FUN_8055777c(s_Unit__d_chip__s_s_8086abc8,uVar16,uVar3,pcVar8);
    iVar15 = *(int *)(*piVar9 + 0x1132c);
  }
LAB_80452694:
  FUN_805716c4(uVar16,iVar15);
  return 0;
switchD_80451eb8_caseD_1:
  uVar16 = 0;
  while( true ) {
    iVar15 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar15 = param_2[0x802];
      param_2[0x802] = iVar15 + 1;
      iVar15 = param_2[iVar15 + 1];
    }
    if (iVar15 == 0) break;
    iVar17 = FUN_8041fb4c(iVar15,&PTR_s_Changed_8086aa60,4,DAT_8086aab4);
    switch(iVar17 + 0x7f7955a0 >> 2) {
    case 0:
      uVar16 = uVar16 | 1;
      break;
    case 1:
      uVar16 = uVar16 | 2;
      break;
    case 2:
      uVar16 = uVar16 | 4;
      break;
    case 3:
      uVar16 = uVar16 | 8;
      break;
    case 4:
      uVar16 = uVar16 | 0x10;
      break;
    case 5:
      uVar16 = uVar16 | 0x20;
      break;
    case 6:
      uVar16 = uVar16 | 0xf;
      break;
    case 7:
      uVar16 = uVar16 | 0x40;
      break;
    default:
      goto switchD_80451f48_default;
    }
  }
switchD_80451f48_default:
  if ((uVar16 & 3) == 0) {
    uVar16 = uVar16 | 1;
  }
  if ((uVar16 & 0xc) == 0) {
    uVar16 = uVar16 | 8;
  }
  if (iVar15 == 0) {
    iVar2 = -1;
    FUN_805e4eb0(local_1f8,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  }
  else {
    iVar17 = FUN_80410e04(param_1,iVar15,local_1f8);
    iVar2 = -1;
    if (iVar17 < 0) {
      puVar14 = local_1f8 + 2;
      iVar17 = FUN_805a1120(puVar14);
      if (iVar17 < 0) {
        FUN_8055777c(s_Could_not_allocate_address_list__8086ac68);
        return 0xffffffff;
      }
      iVar17 = FUN_80420360(param_1,puVar14,iVar15);
      if (iVar17 < 0) {
        FUN_8055777c(s_Syntax_error_parsing___s__8086ac9c,iVar15);
      }
      else {
        iVar2 = *(int *)(local_1f8[3] + 8);
        if (((*(uint *)(*(int *)(iVar2 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x18)) + 0x10) & 2) != 0) &&
           (iVar17 = 0,
           *(int *)(*(int *)(iVar2 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x18)) + 4) != 4)) {
          local_1f8[1] = 0;
          local_1f8[0] = 0;
          if (0 < (int)local_1f8[2]) {
            do {
              iVar6 = iVar17 * 0x20 + local_1f8[3];
              iVar15 = *(int *)(iVar6 + 0x14);
              if (iVar15 < 0) {
                iVar15 = iVar15 + 0x1f;
              }
              local_1f8[iVar15 >> 5] =
                   local_1f8[iVar15 >> 5] | 1 << (*(uint *)(iVar6 + 0x14) & 0x1f);
              iVar17 = iVar17 + 1;
            } while (iVar17 < (int)local_1f8[2]);
          }
          FUN_805a116c(local_1f8 + 2);
          goto LAB_80452168;
        }
        FUN_8055777c(s__s__Register_is_not_a_counter____8086acb8,*param_2,iVar15);
      }
      FUN_805a116c(puVar14);
      return 0xffffffff;
    }
  }
LAB_80452168:
  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar9 + 0x11344) & 0x40000) == 0) {
    uVar5 = *(uint *)(*piVar9 + 0x4d8);
    uVar7 = *(uint *)(*piVar9 + 0x4dc);
  }
  else {
    uVar5 = *(uint *)(*piVar9 + 0x5e8);
    uVar7 = *(uint *)(*piVar9 + 0x5ec);
  }
  local_1f8[0] = local_1f8[0] & uVar5;
  local_1f8[1] = local_1f8[1] & uVar7;
  FUN_80422e78(param_1,iVar2,local_1f8[0],local_1f8[1],uVar16);
  return 0;
}


/* 0x804526d4 */

undefined4 FUN_804526d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint local_38 [5];
  undefined4 local_24;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    puVar7 = (undefined *)param_2[iVar1 + 1];
  }
  else {
    puVar7 = (undefined *)0x0;
  }
  uVar9 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (puVar7 == (undefined *)0x0) {
    return 0xfffffffe;
  }
  iVar1 = FUN_80558210(puVar7,&DAT_8086ba0c);
  if (iVar1 == 0) {
    uVar9 = 1;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar7 = (undefined *)param_2[iVar1 + 1];
    }
    else {
      puVar7 = (undefined *)0x0;
    }
  }
  iVar1 = FUN_80558210(puVar7,s_counters_8086ba10);
  if ((iVar1 == 0) || (iVar1 = FUN_80558210(puVar7,&DAT_8086ba1c), iVar1 == 0)) {
    puVar7 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar7 = (undefined *)param_2[iVar1 + 1];
    }
    if (puVar7 == (undefined *)0x0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar4 + 0x11344) & 0x40000) == 0) {
        FUN_805e4eb0(local_38,*piVar4 + 0x4d8,8);
      }
      else {
        FUN_805e4eb0(local_38,*piVar4 + 0x5e8,8);
      }
    }
    else {
      iVar1 = FUN_80410e04(param_1,puVar7,local_38);
      if (iVar1 < 0) {
        puVar5 = (undefined *)*param_2;
        pcVar2 = s__s__Invalid_port_bitmap___s_8086ba20;
        goto LAB_80452c54;
      }
    }
    iVar1 = FUN_8056771c(param_1,local_38[0],local_38[1],0);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar6 = &PTR_s_Unknown_error_8088833c;
      }
      puVar7 = *ppuVar6;
      pcVar2 = s_ERROR__Clear_counters_failed___s_8086ba40;
LAB_80452bc4:
      FUN_8055777c(pcVar2,puVar7);
      uVar9 = 0xffffffff;
    }
    else {
      local_38[3] = 0;
      local_38[2] = 0;
      FUN_80422524(param_1,local_38[0],local_38[1],0,0);
      uVar9 = 0;
    }
  }
  else {
    iVar1 = FUN_80558210(puVar7,s_stats_8086ba64);
    if (iVar1 != 0) {
      iVar1 = FUN_80558210(puVar7,&DAT_8086babc);
      if (iVar1 == 0) {
        iVar1 = FUN_80460ac0(param_1);
        if (-1 < iVar1) {
          return 0;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s_ERROR__Unit__d__bcm_clear_ret_8086bac0,*param_2,param_1,iVar1,*ppuVar6);
        return 0xffffffff;
      }
      iVar1 = FUN_80558210(puVar7,&DAT_8086baf0);
      if ((iVar1 == 0) || (iVar1 = FUN_80558210(puVar7,&DAT_8086baf4), iVar1 == 0)) {
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if (*(int *)(*piVar4 + 0x10fa4) == 0) {
          return 0;
        }
        FUN_8055a284(*(undefined4 *)(*piVar4 + 0x10fa8),0xffffffff);
        FUN_8055b56c(*(undefined4 *)(*piVar4 + 0x10fa4));
        FUN_8055a324(*(undefined4 *)(*piVar4 + 0x10fa8));
        return 0;
      }
      while( true ) {
        iVar1 = FUN_80412f98(param_1,local_38 + 4,puVar7,&local_24);
        if (iVar1 < 0) {
          pcVar2 = s_ERROR__unknown_table___s__8086bafc;
          goto LAB_80452bc4;
        }
        iVar1 = FUN_8059954c(param_1,local_38[4],local_24,uVar9);
        if (iVar1 < 0) break;
        puVar7 = (undefined *)0x0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          puVar7 = (undefined *)param_2[iVar1 + 1];
        }
        if (puVar7 == (undefined *)0x0) {
          return 0;
        }
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar6 = &PTR_s_Unknown_error_8088833c;
      }
      puVar5 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_38[4]];
      puVar7 = *ppuVar6;
      pcVar2 = s_ERROR__clear_table__s_failed___s_8086bb18;
LAB_80452c54:
      FUN_8055777c(pcVar2,puVar5,puVar7);
      return 0xffffffff;
    }
    puVar7 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      puVar7 = (undefined *)param_2[iVar1 + 1];
    }
    if (puVar7 == (undefined *)0x0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar4 + 0x11344) & 0x40000) == 0) {
        FUN_805e4eb0(local_38,*piVar4 + 0x4d8,8);
      }
      else {
        FUN_805e4eb0(local_38,*piVar4 + 0x5e8,8);
      }
    }
    else {
      iVar1 = FUN_80410e04(param_1,puVar7,local_38);
      if (iVar1 < 0) {
        puVar5 = (undefined *)*param_2;
        pcVar2 = s__s__Invalid_port_bitmap___s_8086ba6c;
        goto LAB_80452c54;
      }
    }
    uVar8 = 0;
    do {
      uVar3 = uVar8;
      if ((int)uVar8 < 0) {
        uVar3 = uVar8 + 0x1f;
      }
      if (((local_38[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_80481b78(param_1,uVar8), iVar1 != 0)) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s__Unit__d_Port__d_failed_to_cl_8086ba8c,*param_2,param_1,uVar8,*ppuVar6);
      }
      uVar8 = uVar8 + 1;
      uVar9 = 0;
    } while ((int)uVar8 < 0x40);
  }
  return uVar9;
}


/* 0x80452cc8 */

/* WARNING: Removing unreachable block (ram,0x80452e84) */

undefined4 FUN_80452cc8(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined *puVar14;
  int iVar15;
  undefined1 auStack_170 [64];
  undefined1 auStack_130 [64];
  int local_f0 [30];
  int local_78;
  uint local_74 [2];
  undefined *local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  int local_34;
  int local_2c;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    iVar3 = param_2[iVar3 + 1];
  }
  else {
    iVar3 = 0;
  }
  local_3c = 0;
  local_34 = 0;
  bVar2 = false;
  iVar4 = FUN_8040d690(*param_2,param_1);
  uVar13 = 0xffffffff;
  if ((iVar4 != 0) && (uVar13 = 0xfffffffe, iVar3 != 0)) {
    iVar4 = FUN_80558210(iVar3,&DAT_8086bbdc);
    if (iVar4 == 0) {
      local_34 = 1;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      else {
        iVar3 = 0;
      }
    }
    if (iVar3 == 0) {
      uVar13 = 0xfffffffe;
    }
    else {
      iVar4 = FUN_80412f98(param_1,&local_78,iVar3,local_74);
      if (iVar4 < 0) {
        FUN_8055777c(s_ERROR__unknown_table___s__8086bbe4,iVar3);
        uVar13 = 0xffffffff;
      }
      else {
        iVar3 = local_78 * 4;
        local_6c = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_78];
        piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
        local_64 = *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0xc);
        local_5c = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_78 * 0x40 + 0xa48);
        local_44 = *(undefined4 *)
                    (*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 8);
        local_4c = ((int)(*(ushort *)
                           (*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x24)
                         + 3) >> 2) << 2;
        if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 8) != 0) {
          FUN_805e5050(local_f0,0,0x74);
          if ((local_78 == 1) && (iVar3 = FUN_8046faa8(param_1), iVar3 < 0)) {
            return 0xffffffff;
          }
          piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar3 = local_78 * 4;
          uVar12 = (uint)*(ushort *)
                          (*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14);
          local_2c = uVar12 * 8 + 0x980;
          iVar4 = 0;
          if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 0x10000) != 0)
          goto LAB_804534c0;
LAB_80452f94:
          if ((int)uVar12 <=
              (int)(uint)*(ushort *)
                          (*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x16))
          {
            do {
              if ((((*(uint *)(*(int *)(local_78 * 4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)
                                       ) + 0x18) & 1 << (uVar12 & 0x1f)) != 0) &&
                  (*(char *)(*piVar11 + uVar12 + 0x8bc) != '\0')) &&
                 ((local_74[0] == 0xffffffff || (local_74[0] == uVar12)))) {
                local_54 = FUN_8059b6a8(param_1,local_78,uVar12);
                iVar3 = local_2c;
                iVar4 = iVar4 + 1;
                iVar15 = local_64;
                if (local_64 <= local_5c) {
                  do {
                    iVar5 = FUN_80598374(param_1,local_78,uVar12,iVar15,auStack_130);
                    if (iVar5 < 0) {
                      if (uVar12 == 0xffffffff) {
                        iVar3 = -0x7f7943d8;
                      }
                      else {
                        iVar3 = *piVar11 + iVar3;
                      }
                      if (iVar5 + 0x12U < 0x13) {
                        ppuVar6 = &PTR_DAT_808882f0 + -iVar5;
                      }
                      else {
                        ppuVar6 = &PTR_s_Unknown_error_8088833c;
                      }
                      FUN_8055777c(s_ERROR__failed_reading__s__s__d___8086bc00,local_6c,iVar3,iVar15
                                   ,*ppuVar6);
                      if (local_78 == 1) {
                        FUN_8046fcb0(param_1);
                        return 0xffffffff;
                      }
                      return 0xffffffff;
                    }
                    iVar5 = FUN_805e4e60(auStack_130,local_44,local_4c);
                    if (iVar5 == 0) break;
                    if (local_78 == 1 && iVar4 == 1) {
                      uVar7 = FUN_80572dbc(param_1,1,auStack_130,0xd06);
                      uVar8 = uVar7;
                      if ((int)uVar7 < 0) {
                        uVar8 = uVar7 + 0x1f;
                      }
                      if (((*(uint *)(((int)uVar8 >> 5) * 4 + *piVar11 + 0x5e8) >> (uVar7 & 0x1f) &
                           1) != 0) && (*(int *)(uVar7 * 4 + *piVar11 + 0x678) != 0)) {
                        local_f0[uVar7] = local_f0[uVar7] + 1;
                      }
                    }
                    if ((local_64 < iVar15) &&
                       (iVar5 = (**(code **)(*(int *)(local_78 * 4 +
                                                     *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c))
                                            + 4))(param_1,auStack_130,auStack_170), iVar5 < 1)) {
                      if (uVar12 == 0xffffffff) {
                        puVar14 = &DAT_8086bc54;
                      }
                      else {
                        puVar14 = (undefined *)(*piVar11 + iVar3);
                      }
                      FUN_8055777c(s_ERROR__non_increasing_key_at__s__8086bc2c,local_6c,puVar14,
                                   iVar15);
                      if (local_78 == 1 && !bVar2) {
                        FUN_8046fcb0(param_1);
                        bVar2 = true;
                      }
                      local_3c = 0xffffffff;
                    }
                    FUN_805e4eb0(auStack_170,auStack_130,local_4c);
                    iVar15 = iVar15 + 1;
                  } while (iVar15 <= local_5c);
                }
                if (iVar15 != local_64 + local_54) {
                  if (uVar12 == 0xffffffff) {
                    puVar14 = &DAT_8086bc8c;
                  }
                  else {
                    puVar14 = (undefined *)(*piVar11 + local_2c);
                  }
                  FUN_8055777c(s_ERROR__last_non_null_key_was_fou_8086bc58,local_6c,puVar14,
                               iVar15 + -1);
                  if (uVar12 == 0xffffffff) {
                    puVar14 = &DAT_8086bcbc;
                  }
                  else {
                    puVar14 = (undefined *)(*piVar11 + local_2c);
                  }
                  FUN_8055777c(s_ERROR__but_was_expected_to_be_at_8086bc90,local_6c,puVar14,
                               local_64 + local_54);
                  FUN_8055777c(s_ERROR__based_on_a_table_entry_co_8086bcc0,local_54);
                  if (local_78 == 1 && !bVar2) {
                    FUN_8046fcb0(param_1);
                    bVar2 = true;
                  }
                  local_3c = 0xffffffff;
                }
                iVar3 = local_2c;
                if (iVar15 <= local_5c) {
                  do {
                    iVar5 = FUN_80598374(param_1,local_78,uVar12,iVar15,auStack_130);
                    if (iVar5 < 0) {
                      if (uVar12 == 0xffffffff) {
                        iVar3 = -0x7f7942ec;
                      }
                      else {
                        iVar3 = *piVar11 + iVar3;
                      }
                      if (iVar5 + 0x12U < 0x13) {
                        ppuVar6 = &PTR_DAT_808882f0 + -iVar5;
                      }
                      else {
                        ppuVar6 = &PTR_s_Unknown_error_8088833c;
                      }
                      FUN_8055777c(s_ERROR__failed_reading__s__s__d___8086bcec,local_6c,iVar3,iVar15
                                   ,*ppuVar6);
                      if (local_78 != 1 || bVar2) {
                        return 0xffffffff;
                      }
                      FUN_8046fcb0(param_1);
                      return 0xffffffff;
                    }
                    iVar5 = FUN_805e4e60(auStack_130,local_44,local_4c);
                    if (iVar5 != 0) {
                      if (uVar12 == 0xffffffff) {
                        puVar14 = &DAT_8086bd4c;
                      }
                      else {
                        puVar14 = (undefined *)(*piVar11 + iVar3);
                      }
                      FUN_8055777c(s_ERROR__entry_at__s__s__d__should_8086bd18,local_6c,puVar14,
                                   iVar15);
                      if (local_78 == 1 && !bVar2) {
                        FUN_8046fcb0(param_1);
                        bVar2 = true;
                      }
                      local_3c = 0xffffffff;
                    }
                    iVar15 = iVar15 + 1;
                  } while (iVar15 <= local_5c);
                }
              }
              iVar3 = local_78 * 4;
              local_2c = local_2c + 8;
              uVar12 = uVar12 + 1;
              if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 0x10000) ==
                  0) goto LAB_80452f94;
LAB_804534c0:
              if ((int)(uint)*(ushort *)
                              (*(int *)(iVar3 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) +
                              0x14) < (int)uVar12) break;
            } while( true );
          }
          if (local_78 == 1 && !bVar2) {
            FUN_8046fcb0(param_1);
          }
          if (local_78 == 1) {
            iVar4 = 0;
            FUN_8055777c(s_ARL_entry_count_per_port__8086bd50);
            uVar12 = 0;
            piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
            iVar3 = 0x6ec;
            do {
              uVar8 = uVar12;
              if ((int)uVar12 < 0) {
                uVar8 = uVar12 + 0x1f;
              }
              if (((*(uint *)(((int)uVar8 >> 5) * 4 + *piVar11 + 0x5e8) >> (uVar12 & 0x1f) & 1) != 0
                  ) && (*(int *)(uVar12 * 4 + *piVar11 + 0x678) != 0)) {
                iVar4 = iVar4 + 1;
                if (8 < iVar4) {
                  iVar4 = 1;
                  FUN_8055777c(&DAT_8086bd6c);
                }
                FUN_8055777c(s__s__d_8086bd70,*piVar11 + iVar3,local_f0[uVar12]);
              }
              uVar12 = uVar12 + 1;
              iVar3 = iVar3 + 8;
            } while ((int)uVar12 < 0x1d);
            FUN_8055777c(&DAT_8086bd78);
          }
        }
        if ((local_34 != 0) && (local_64 <= local_5c)) {
          piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar3 = local_64;
          do {
            iVar4 = local_78 * 4;
            uVar7 = (uint)*(ushort *)
                           (*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14);
            iVar5 = 0;
            uVar12 = 0;
            uVar8 = **(uint **)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c));
            iVar15 = uVar7 * 8 + 0x980;
            while( true ) {
              if ((uVar8 & 0x10000) == 0) {
                uVar1 = *(ushort *)
                         (*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x16);
              }
              else {
                uVar1 = *(ushort *)
                         (*(int *)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14);
              }
              if ((int)(uint)uVar1 < (int)uVar7) break;
              if ((((*(uint *)(*(int *)(local_78 * 4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)
                                       ) + 0x18) & 1 << (uVar7 & 0x1f)) != 0) &&
                  (*(char *)(*piVar11 + uVar7 + 0x8bc) != '\0')) &&
                 ((local_74[0] == 0xffffffff || (local_74[0] == uVar7)))) {
                iVar5 = iVar5 + 1;
                puVar9 = auStack_130;
                if (iVar5 == 1) {
                  puVar9 = auStack_170;
                  uVar12 = uVar7;
                }
                iVar4 = FUN_80598374(param_1,local_78,uVar7,iVar3,puVar9);
                iVar10 = -(iVar4 >> 0x1f);
                if (iVar10 != 0) {
                  if (uVar7 == 0xffffffff) {
                    iVar15 = -0x7f79425c;
                  }
                  else {
                    iVar15 = *piVar11 + iVar15;
                  }
                  if (iVar10 + 0x12U < 0x13) {
                    ppuVar6 = &PTR_DAT_808882f0 + (iVar4 >> 0x1f);
                  }
                  else {
                    ppuVar6 = &PTR_s_Unknown_error_8088833c;
                  }
                  FUN_8055777c(s_ERROR__failed_reading__s__s__d___8086bd7c,local_6c,iVar15,iVar3,
                               *ppuVar6);
                  return 0xffffffff;
                }
                if (iVar5 < 2) {
                  if (local_78 == 1) {
                    uVar13 = 1;
                    puVar9 = auStack_170;
                  }
                  else {
                    if (local_78 != 0xba) goto LAB_804538bc;
                    uVar13 = 0xba;
                    puVar9 = auStack_130;
                  }
                  FUN_80572de4(param_1,uVar13,puVar9,0x776,0);
                }
                else {
                  if (local_78 == 1) {
                    uVar13 = 1;
LAB_804537ec:
                    FUN_80572de4(param_1,uVar13,auStack_130,0x776,0);
                  }
                  else if (local_78 == 0xba) {
                    uVar13 = 0xba;
                    goto LAB_804537ec;
                  }
                  iVar4 = FUN_805e4e60(auStack_130,auStack_170,local_4c);
                  if (iVar4 != 0) {
                    if (uVar7 == 0xffffffff) {
                      iVar4 = -0x7f79422c;
                    }
                    else {
                      iVar4 = *piVar11 + iVar15;
                    }
                    if (uVar12 == 0xffffffff) {
                      puVar14 = &DAT_8086bdd8;
                    }
                    else {
                      puVar14 = (undefined *)(*piVar11 + uVar12 * 8 + 0x980);
                    }
                    FUN_8055777c(s_ERROR___s__s__d__does_not_match___8086bda8,local_6c,iVar4,iVar3,
                                 local_6c,puVar14,iVar3);
                    local_3c = 0xffffffff;
                  }
                }
              }
LAB_804538bc:
              iVar4 = local_78 * 4;
              iVar15 = iVar15 + 8;
              uVar8 = **(uint **)(iVar4 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c));
              uVar7 = uVar7 + 1;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 <= local_5c);
        }
        uVar13 = local_3c;
      }
    }
  }
  return uVar13;
}


/* 0x80453980 */

int FUN_80453980(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8040d690(*param_2,param_1);
  iVar2 = -1;
  if (iVar1 != 0) {
    iVar2 = FUN_8056e9cc(param_1);
    iVar2 = iVar2 >> 0x1f;
  }
  return iVar2;
}


/* 0x804539c4 */

undefined4 FUN_804539c4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      FUN_8055777c(s_S_Channel_timeout_is__d_usec_8086beac,
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1260));
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_8041006c(iVar1);
      *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1260) = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80453a90 */

undefined4 FUN_80453a90(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      FUN_8055777c(s_MIIM_timeout_is__d_usec_8086bf58,
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x127c));
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_8041006c(iVar1);
      *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x127c) = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80453b5c */

undefined4 FUN_80453b5c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      FUN_8055777c(s_BIST_timeout_is__d_msec_8086c000,
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1288));
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_8041006c(iVar1);
      *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1288) = uVar3;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80453c28 */

undefined4 FUN_80453c28(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_70 [22];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      FUN_805e5050(local_70,0,0x58);
      puVar6 = local_70;
      do {
        uVar3 = FUN_8041006c(iVar1);
        *puVar6 = uVar3;
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        puVar6 = puVar6 + 1;
      } while (iVar1 != 0);
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = FUN_805a167c(param_1,local_70,
                           -((*(uint *)(*piVar5 + 0x11344) & 0x4000) != 0) & 0x16U | 0x14,
                           -((*(uint *)(*piVar5 + 0x11344) & 0x4000) != 0) & 0x16U | 0x14,1);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_S_Channel_operation_failed___s_8086c0bc,*ppuVar4);
        uVar3 = 0xffffffff;
      }
      else {
        iVar1 = 0;
        if ((*(uint *)(*piVar5 + 0x11344) & 0x4000) != 0) goto LAB_80453de0;
        while (iVar1 < 0x14) {
LAB_80453de0:
          while( true ) {
            FUN_8055777c(s_0x_x_8086c0dc,local_70[iVar1]);
            iVar1 = iVar1 + 1;
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) break;
            if (0x15 < iVar1) goto LAB_80453e34;
          }
        }
LAB_80453e34:
        FUN_8055777c(&DAT_8086c0e4);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


/* 0x80453e6c */

int FUN_80453e6c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_8040d690(&DAT_8086c0e8,param_1);
  iVar2 = -1;
  if (iVar1 != 0) {
    if (param_2[0x801] == param_2[0x802]) {
      iVar2 = FUN_80571078(param_1,&DAT_8086c0ec);
      iVar2 = -(uint)(iVar2 != 0);
    }
    else {
      do {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar2 = param_2[0x802];
          param_2[0x802] = iVar2 + 1;
          iVar1 = param_2[iVar2 + 1];
        }
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_8040ff6c(iVar1);
        if (iVar2 == 0) {
          iVar2 = -1;
          FUN_8055777c(s__s__Invalid_unit_identifier___s_8086c0f0,*param_2,iVar1);
        }
        else {
          uVar3 = FUN_8041006c(iVar1);
          iVar2 = FUN_80571078(uVar3,&DAT_8086c114);
          iVar2 = -(uint)(iVar2 != 0);
        }
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}


/* 0x80453f7c */

void FUN_80453f7c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (0 < *param_2) {
    piVar2 = param_1;
    do {
      if (*piVar2 == param_3) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *param_2);
  }
  iVar1 = *param_2;
  *param_2 = iVar1 + 1;
  param_1[iVar1] = param_3;
  return;
}


/* 0x80453fd4 */

undefined4 FUN_80453fd4(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint local_28 [2];

  uVar4 = 0;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  *param_4 = 0;
  while( true ) {
    iVar2 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar2 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar2 + 1;
      iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
    }
    if (iVar2 == 0) break;
    iVar1 = FUN_80558210(iVar2,&DAT_8086c118);
    if (iVar1 == 0) {
      local_28[0] = 0;
      do {
        iVar2 = local_28[0] * 4;
        if ((((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) &&
             (local_28[0] < 0x207)) &&
            (((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0 &&
             ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0)))) &&
           ((((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x80) != 0 ||
             ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x40) != 0)) ||
            ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x4000) != 0)))) {
          FUN_80453f7c(param_3,param_4,local_28[0]);
        }
        local_28[0] = local_28[0] + 1;
      } while ((int)local_28[0] < 0x207);
    }
    else {
      iVar1 = FUN_80558210(iVar2,&DAT_8086c11c);
      if (iVar1 == 0) {
        local_28[0] = 0;
        do {
          iVar2 = local_28[0] * 4;
          if ((((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) &&
               (local_28[0] < 0x207)) &&
              ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0)) &&
             (((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0 &&
              ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10) != 0)))) {
            FUN_80453f7c(param_3,param_4);
          }
          local_28[0] = local_28[0] + 1;
        } while ((int)local_28[0] < 0x207);
      }
      else {
        iVar1 = FUN_80412f98(param_1,local_28,iVar2,0);
        if (iVar1 < 0) {
          FUN_8055777c(s_BIST_ERROR__Unknown_memory_name__8086c120,iVar2);
          uVar4 = 0xffffffff;
        }
        else {
          FUN_80453f7c(param_3,param_4,local_28[0]);
        }
      }
    }
  }
  if (*param_4 == 0) {
    FUN_8055777c(s_BIST_ERROR__No_memories_specifie_8086c148);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x8045433c */

undefined4 FUN_8045433c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined1 auStack_840 [2080];
  undefined4 local_20 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar3 + 8) == 0xb) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c23c;
  }
  else if (*(int *)(*piVar3 + 8) == 0xc) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c25c;
  }
  else if (*(int *)(*piVar3 + 8) == 0xd) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c27c;
  }
  else if (*(int *)(*piVar3 + 8) == 0xe) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c29c;
  }
  else if (*(int *)(*piVar3 + 8) == 0xf) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c2bc;
  }
  else if (*(int *)(*piVar3 + 8) == 0x13) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c2dc;
  }
  else if (*(int *)(*piVar3 + 8) == 0x14) {
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c2fc;
  }
  else {
    if (*(int *)(*piVar3 + 8) != 0x10) {
      iVar2 = FUN_8040d690(*param_2,param_1);
      if (iVar2 != 0) {
        iVar2 = FUN_80453fd4(param_1,param_2,auStack_840,local_20);
        if (-1 < iVar2) {
          iVar2 = FUN_80562d40(param_1,auStack_840,local_20[0],
                               *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1288));
          if (-1 < iVar2) {
            return 0;
          }
          if (iVar2 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_BIST_failed___s_8086c33c,*ppuVar5);
        }
      }
      return 0xffffffff;
    }
    uVar1 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_8086c31c;
  }
  FUN_8055d918(0x200000,pcVar4,uVar6,uVar1);
  param_2[0x802] = param_2[0x801];
  return 0;
}


/* 0x804545c8 */

undefined4 FUN_804545c8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [152];
  undefined1 auStack_30 [24];
  int local_18 [2];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    FUN_8055777c(s_Current_bitmaps__8086c350);
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x98),*(undefined4 *)(*piVar5 + 0x9c),auStack_30)
    ;
    FUN_8055777c(s_FE___>__s_8086c364,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x120),*(undefined4 *)(*piVar5 + 0x124),
                         auStack_30);
    FUN_8055777c(s_GE___>__s_8086c378,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x1a8),*(undefined4 *)(*piVar5 + 0x1ac),
                         auStack_30);
    FUN_8055777c(s_XE___>__s_8086c38c,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x560),*(undefined4 *)(*piVar5 + 0x564),
                         auStack_30);
    FUN_8055777c(s_E___>__s_8086c3a0,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x230),*(undefined4 *)(*piVar5 + 0x234),
                         auStack_30);
    FUN_8055777c(s_HG___>__s_8086c3b4,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x2b8),*(undefined4 *)(*piVar5 + 700),auStack_30)
    ;
    FUN_8055777c(s_HL___>__s_8086c3c8,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x340),*(undefined4 *)(*piVar5 + 0x344),
                         auStack_30);
    FUN_8055777c(s_ST___>__s_8086c3dc,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x3c8),*(undefined4 *)(*piVar5 + 0x3cc),
                         auStack_30);
    FUN_8055777c(s_GX___>__s_8086c3f0,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x4d8),*(undefined4 *)(*piVar5 + 0x4dc),
                         auStack_30);
    FUN_8055777c(s_PORT___>__s_8086c404,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x5f0),*(undefined4 *)(*piVar5 + 0x5f4),
                         auStack_30);
    FUN_8055777c(s_CMIC___>__s_8086c418,uVar2);
    uVar2 = FUN_8055b810(*(undefined4 *)(*piVar5 + 0x5e8),*(undefined4 *)(*piVar5 + 0x5ec),
                         auStack_30);
    FUN_8055777c(s_ALL___>__s_8086c42c,uVar2);
    return 0;
  }
  iVar3 = FUN_80558210(iVar1,&DAT_8086c440);
  if (iVar3 == 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      FUN_8055777c(s_ERROR__missing_port_string_8086c448);
      return 0xffffffff;
    }
    iVar3 = FUN_80411740(param_1,iVar1,local_18);
    if (-1 < iVar3) {
      FUN_8055777c(s_port__s___>__s___d__8086c484,iVar1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + local_18[0] * 8 + 0x6ec);
      return 0;
    }
    uVar2 = *param_2;
    pcVar4 = s__s__Invalid_port_string___s_8086c464;
  }
  else {
    iVar3 = FUN_80410e04(param_1,iVar1,&local_d0);
    if (-1 < iVar3) {
      FUN_8041222c(param_1,auStack_c8,0x94,local_d0,local_cc);
      uVar2 = FUN_8055b810(local_d0,local_cc,auStack_30);
      FUN_8055777c(s__s___>__s_8086c4dc,uVar2,auStack_c8);
      return 0;
    }
    uVar2 = *param_2;
    pcVar4 = s__s__Invalid_pbmp_string___s___us_8086c4a0;
  }
  FUN_8055777c(pcVar4,uVar2,iVar1);
  return 0xffffffff;
}


/* 0x80454928 */

undefined4 FUN_80454928(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  int *piVar6;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0x11340) & 8) == 0) {
    uVar3 = *param_2;
    pcVar2 = s__s__No_hash_features_on_this_chi_8086c60c;
LAB_804549d0:
    FUN_8055777c(pcVar2,uVar3);
    return 0xffffffff;
  }
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
    uVar3 = *param_2;
    pcVar2 = s__s__No_hash_features_on_this_chi_8086c630;
    goto LAB_804549d0;
  }
  iVar1 = -0x10;
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) != 0) {
    uVar3 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar3,&local_30);
    local_2c = FUN_8059fcc4(param_1,0x450,local_30,0x905);
  }
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    uVar3 = *param_2;
    puVar5 = *ppuVar4;
    pcVar2 = s__s__Error_getting_hash_select____8086c654;
    goto LAB_80454c20;
  }
  FUN_8041fa18(param_1,auStack_40);
  FUN_8041f8b4(auStack_40,s_HashSelect_8086c678,0x808,0,&local_2c,&PTR_DAT_8086c5d4);
  if (param_2[0x801] == param_2[0x802]) {
    FUN_8055777c(s_Current_settings__8086c684);
    FUN_8055777c(s_HashSelect__s_8086c698,(&PTR_DAT_8086c5d4)[local_2c]);
    FUN_8041f3dc(auStack_40);
    return 0;
  }
  iVar1 = FUN_8041f12c(param_2,auStack_40);
  if (iVar1 < 0) {
    uVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar3 = param_2[param_2[0x802] + 1];
    }
    FUN_8055777c(s__s__Error__Unknown_option___s_8086c6ac,*param_2,uVar3);
    FUN_8041f3dc(auStack_40);
    return 0xffffffff;
  }
  FUN_8041f3dc(auStack_40);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
LAB_80454be4:
    if (-1 < iVar1) {
      return 0;
    }
  }
  else {
    uVar3 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar3,local_28);
    FUN_805a0204(param_1,0x450,local_28,0x905,local_2c);
    if (-1 < iVar1) {
      uVar3 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
      iVar1 = FUN_8059f32c(param_1,uVar3,local_28[0]);
      goto LAB_80454be4;
    }
  }
  if (iVar1 + 0x12U < 0x13) {
    ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar4 = &PTR_s_Unknown_error_8088833c;
  }
  uVar3 = *param_2;
  puVar5 = *ppuVar4;
  pcVar2 = s__s__Error_setting_hash_select____8086c6cc;
LAB_80454c20:
  FUN_8055777c(pcVar2,uVar3,puVar5);
  return 0xffffffff;
}


/* 0x80454c54 */

undefined4 FUN_80454c54(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;

  if (*(int *)(param_1 + 0x2008) < *(int *)(param_1 + 0x2004)) {
    iVar1 = *(int *)(param_1 + 0x2008);
    *(int *)(param_1 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_1 + 4);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
LAB_80454cb8:
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = FUN_80559300(iVar1,0);
    *param_2 = uVar3;
    uVar2 = 0;
    if (*param_2 == 0) {
      do {
        iVar6 = 0;
        ppuVar5 = &PTR_s_SchMsgDone_8086c768;
        do {
          iVar4 = FUN_8041dcf0(*ppuVar5,iVar1,0);
          if (iVar4 != 0) break;
          iVar6 = iVar6 + 1;
          ppuVar5 = ppuVar5 + 1;
        } while (iVar6 < 0x1e);
        if (iVar6 == 0x1e) goto LAB_80454cb8;
        *param_2 = *param_2 | (&DAT_8086c6f0)[iVar6];
        iVar1 = 0;
        if (*(int *)(param_1 + 0x2008) < *(int *)(param_1 + 0x2004)) {
          iVar1 = *(int *)(param_1 + 0x2008);
          *(int *)(param_1 + 0x2008) = iVar1 + 1;
          iVar1 = *(int *)(iVar1 * 4 + param_1 + 4);
        }
      } while (iVar1 != 0);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80454d98 */

undefined4 FUN_80454d98(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  uint local_18 [2];

  local_18[0] = 0;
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
  iVar2 = FUN_8041dcf0(s_Enable_8086ca88,iVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_8041dcf0(s_Disable_8086cad4,iVar1,0);
    if (iVar2 == 0) {
      iVar2 = FUN_8041dcf0(&DAT_8086cb24,iVar1,0);
      if (iVar2 == 0) {
        iVar2 = FUN_8041dcf0(s_Pending_8086cbc8,iVar1,0);
        if (iVar2 == 0) {
          iVar1 = FUN_8041dcf0(s_Names_8086cc6c,iVar1,0);
          if (iVar1 == 0) {
            return 0xfffffffe;
          }
          iVar1 = 0;
          FUN_8055777c(s___30s__s_8086cc74,&DAT_8086cc80,&DAT_8086cc88);
          puVar7 = &DAT_8086c6f0;
          ppuVar6 = &PTR_s_SchMsgDone_8086c768;
          do {
            puVar5 = *ppuVar6;
            uVar3 = *puVar7;
            puVar7 = puVar7 + 1;
            ppuVar6 = ppuVar6 + 1;
            iVar1 = iVar1 + 1;
            FUN_8055777c(s___30s0x_08x_8086cc90,puVar5,uVar3);
          } while (iVar1 < 0x1e);
          return 0;
        }
        local_18[0] = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x144);
        if (local_18[0] == 0) {
          FUN_8055777c(s_No_interrupts_pending_8086cc54);
          return 0;
        }
        iVar1 = 0;
        FUN_8055777c(s_Current_interrupt_status_reg__0x_8086cbd0);
        FUN_8055777c(s_The_following_interrupts_are_pen_8086cbf8);
        if (local_18[0] != 0) {
          ppuVar6 = &PTR_s_SchMsgDone_8086c768;
          do {
            if ((local_18[0] & 1) != 0) {
              FUN_8055777c(s___30s_8086cc20,*ppuVar6);
            }
            ppuVar6 = ppuVar6 + 1;
            iVar1 = iVar1 + 1;
            local_18[0] = local_18[0] >> 1;
          } while (local_18[0] != 0 && iVar1 < 0x1e);
        }
        if (local_18[0] == 0) {
          return 0;
        }
        FUN_8055777c(s_Warning__Unknown_interrupts_are_p_8086cc28);
        return 0;
      }
      local_18[0] = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x148);
      if (local_18[0] == 0) {
        FUN_8055777c(s_No_interrupts_enabled_8086cbb0);
        return 0;
      }
      iVar1 = 0;
      FUN_8055777c(s_Current_interrupt_control_reg__0_8086cb2c);
      FUN_8055777c(s_Interrupts_enabled_for_the_follo_8086cb54);
      if (local_18[0] != 0) {
        ppuVar6 = &PTR_s_SchMsgDone_8086c768;
        do {
          if ((local_18[0] & 1) != 0) {
            FUN_8055777c(s___30s_8086cb7c,*ppuVar6);
          }
          ppuVar6 = ppuVar6 + 1;
          iVar1 = iVar1 + 1;
          local_18[0] = local_18[0] >> 1;
        } while (local_18[0] != 0 && iVar1 < 0x1e);
      }
      if (local_18[0] == 0) {
        return 0;
      }
      FUN_8055777c(s_Warning__Unknown_interrupts_are_e_8086cb84);
      return 0;
    }
    iVar1 = FUN_80454c54(param_2,local_18);
    if (iVar1 == 0) {
      uVar3 = FUN_805ac700(param_1,local_18[0]);
      pcVar4 = s_Disabled_with_mask_0x_08x__Mask_w_8086caf4;
      goto LAB_80454ebc;
    }
    pcVar4 = s_Could_not_parse_list_8086cadc;
  }
  else {
    iVar1 = FUN_80454c54(param_2,local_18);
    if (iVar1 == 0) {
      uVar3 = FUN_805ac660(param_1,local_18[0]);
      pcVar4 = s_Enabled_with_mask_0x_08x__Mask_w_8086caa8;
LAB_80454ebc:
      FUN_8055777c(pcVar4,local_18[0],uVar3);
      return 0;
    }
    pcVar4 = s_Could_not_parse_list_8086ca90;
  }
  FUN_8055777c(pcVar4);
  return 0xfffffffe;
}


/* 0x80455160 */

int FUN_80455160(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;
  undefined *puVar8;
  int local_28;
  int local_24 [3];

  bVar1 = true;
  iVar2 = FUN_80482d18(param_1,param_2,&local_28,local_24);
  if (iVar2 < 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_Error_listing_STG__d___s_8086cca0,param_2,*ppuVar5);
  }
  else {
    puVar6 = (undefined *)0x8086cce0;
    if (local_24[0] == 1) {
      puVar6 = &DAT_8086ccdc;
    }
    if (local_24[0] == 0) {
      puVar8 = &DAT_8086cce4;
    }
    else {
      puVar8 = &DAT_8086cce8;
    }
    FUN_8055777c(s_STG__d__contains__d_VLAN_s_s_8086ccbc,param_2,local_24[0],puVar6,puVar8);
    iVar2 = 0;
    if (0 < local_24[0]) {
      iVar7 = 0;
      do {
        puVar6 = &DAT_8086ccf8;
        if (bVar1) {
          puVar6 = &DAT_8086ccf4;
        }
        FUN_8055777c(&DAT_8086ccec,puVar6,*(undefined2 *)(iVar7 + local_28));
        bVar1 = false;
        iVar4 = 1;
        if (iVar2 < local_24[0] + -1) {
          puVar3 = (ushort *)(iVar2 * 2 + local_28);
          do {
            if ((uint)puVar3[1] != *puVar3 + 1) break;
            puVar3 = puVar3 + 1;
            iVar7 = iVar7 + 2;
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 1;
          } while (iVar2 < local_24[0] + -1);
        }
        if (1 < iVar4) {
          FUN_8055777c(&DAT_8086ccfc,*(undefined2 *)(iVar7 + local_28));
        }
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + 2;
      } while (iVar2 < local_24[0]);
    }
    puVar6 = &DAT_8086cd08;
    if (local_24[0] == 0) {
      puVar6 = &DAT_8086cd04;
    }
    FUN_8055777c(&DAT_8086cd00,puVar6);
    FUN_80482dd4(param_1,local_28,local_24[0]);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8045536c */

int FUN_8045536c(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  uint auStack_e8 [10];
  undefined1 auStack_c0 [152];
  uint local_28 [2];

  FUN_805e5050(auStack_e8,0,0x28);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = *(uint *)(*piVar3 + 0x4d0);
  if ((int)uVar5 < 0) {
    local_28[0] = 0;
  }
  else {
    do {
      if (*(int *)(*piVar3 + 0x4d4) < (int)uVar5) break;
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar5 & 0x1f) & 1) != 0) {
        iVar2 = FUN_80482abc(param_1,param_2,uVar5,local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        auStack_e8[local_28[0] * 2 + ((int)uVar1 >> 5)] =
             auStack_e8[local_28[0] * 2 + ((int)uVar1 >> 5)] | 1 << (uVar5 & 0x1f);
      }
      uVar5 = uVar5 + 1;
    } while (-1 < (int)uVar5);
    local_28[0] = 0;
  }
  local_28[0] = 0;
  do {
    if ((auStack_e8[local_28[0] * 2] != 0) || (auStack_e8[local_28[0] * 2 + 1] != 0)) {
      FUN_8041222c(param_1,auStack_c0,0x94,auStack_e8[local_28[0] * 2],
                   auStack_e8[local_28[0] * 2 + 1]);
      if (local_28[0] < 5) {
        puVar4 = (&PTR_s_Disable_80866c04)[local_28[0]];
      }
      else {
        puVar4 = &DAT_8086cd18;
      }
      FUN_8055777c(s__7s___s_8086cd0c,puVar4,auStack_c0);
    }
    local_28[0] = local_28[0] + 1;
  } while ((int)local_28[0] < 5);
  return 0;
}


/* 0x80455528 */

undefined4 FUN_80455528(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar6;
  int iVar4;
  uint uVar5;
  char *pcVar7;
  undefined **ppuVar8;
  uint uVar9;
  uint local_48 [4];
  int local_38;
  int local_34;
  int local_30 [4];

  local_48[2] = -1;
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
  iVar2 = FUN_80558210(iVar1,s_create_8086cd1c);
  if (iVar2 == 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 != 0) {
      local_48[2] = FUN_8041006c(iVar1);
    }
    if (local_48[2] == -1) {
      iVar1 = FUN_8048252c(param_1,local_48 + 2);
      FUN_8055777c(s_Created_spanning_tree_group__d_8086cd24,local_48[2]);
    }
    else {
      iVar1 = FUN_804825d8(param_1);
    }
  }
  else {
    iVar2 = FUN_80558210(iVar1,s_destroy_8086cd44);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      local_48[2] = FUN_8041006c(iVar1);
      iVar1 = FUN_804827fc(param_1,local_48[2]);
    }
    else {
      iVar2 = FUN_80558210(iVar1,&DAT_8086cd4c);
      if (iVar2 == 0) {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 != 0) {
          local_48[2] = FUN_8041006c(iVar1);
        }
        if (local_48[2] != -1) {
          uVar3 = FUN_80455160(param_1);
          return uVar3;
        }
        iVar1 = FUN_80482964(param_1,local_48 + 3,&local_38);
        if (-1 < iVar1) {
          iVar2 = 0;
          if (0 < local_38) {
            do {
              iVar1 = FUN_80455160(param_1,*(undefined4 *)(iVar2 * 4 + local_48[3]));
              if (iVar1 < 0) goto LAB_80455c78;
              iVar1 = FUN_8045536c(param_1,*(undefined4 *)(iVar2 * 4 + local_48[3]));
              iVar2 = iVar2 + 1;
              if (iVar1 < 0) goto LAB_80455c78;
            } while (iVar2 < local_38);
          }
LAB_804559e4:
          FUN_80482a10(param_1,local_48[3],local_38);
          return 0;
        }
        goto LAB_80455c80;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086cd54);
      if (iVar2 == 0) {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 == 0) {
          return 0xfffffffe;
        }
        local_48[2] = FUN_8041006c(iVar1);
        do {
          iVar1 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          if (iVar1 == 0) {
            return 0;
          }
          uVar6 = FUN_8041006c(iVar1);
          iVar1 = FUN_80482c4c(param_1,local_48[2],uVar6);
        } while (-1 < iVar1);
        goto LAB_80455c80;
      }
      iVar2 = FUN_80558210(iVar1,s_remove_8086cd58);
      if (iVar2 == 0) {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 == 0) {
          return 0xfffffffe;
        }
        local_48[2] = FUN_8041006c(iVar1);
        do {
          iVar1 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          if (iVar1 == 0) {
            return 0;
          }
          uVar6 = FUN_8041006c(iVar1);
          iVar1 = FUN_80482e80(param_1,local_48[2],uVar6);
        } while (-1 < iVar1);
        goto LAB_80455c80;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086cd60);
      if (iVar2 != 0) {
        iVar1 = FUN_80558210(iVar1,s_default_8086cd7c);
        if (iVar1 != 0) {
          return 0xfffffffe;
        }
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 != 0) {
          local_48[2] = FUN_8041006c(iVar1);
        }
        if (local_48[2] == -1) {
          iVar1 = FUN_80482694(param_1,local_48 + 2);
          if (-1 < iVar1) {
            pcVar7 = s_Default_STG_is__d_8086cd84;
            goto LAB_80455c48;
          }
        }
        else {
          iVar1 = FUN_80482740(param_1);
          if (-1 < iVar1) {
            pcVar7 = s_Default_STG_set_to__d_8086cd98;
LAB_80455c48:
            FUN_8055777c(pcVar7,local_48[2]);
            return 0;
          }
        }
        goto LAB_80455c80;
      }
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        iVar1 = FUN_80482964(param_1,&local_34,local_30);
        if (-1 < iVar1) {
          iVar2 = 0;
          if (0 < local_30[0]) {
            do {
              FUN_8055777c(s_STG__d__8086cd64,*(undefined4 *)(iVar2 * 4 + local_34));
              iVar1 = FUN_8045536c(param_1,*(undefined4 *)(iVar2 * 4 + local_34));
              iVar2 = iVar2 + 1;
              if (iVar1 < 0) {
                local_48[3] = local_34;
                local_38 = local_30[0];
LAB_80455c78:
                FUN_80482a10(param_1,local_48[3],local_38);
                goto LAB_80455c80;
              }
            } while (iVar2 < local_30[0]);
          }
          local_48[3] = local_34;
          local_38 = local_30[0];
          goto LAB_804559e4;
        }
        goto LAB_80455c80;
      }
      local_48[2] = FUN_8041006c(iVar1);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        iVar1 = FUN_80410e04(param_1,iVar1,local_48);
        if (iVar1 < 0) {
          return 0xfffffffe;
        }
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        iVar2 = 0;
        if (iVar1 != 0) {
          ppuVar8 = &PTR_s_Disable_80866c04;
          do {
            iVar4 = FUN_8041dcf0(*ppuVar8,iVar1,0);
            if (iVar4 != 0) break;
            iVar2 = iVar2 + 1;
            ppuVar8 = ppuVar8 + 1;
          } while (iVar2 < 5);
          if (iVar2 != 5) {
            local_48[0] = local_48[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
            local_48[1] = local_48[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
            uVar9 = 0;
            while( true ) {
              uVar5 = uVar9;
              if ((int)uVar9 < 0) {
                uVar5 = uVar9 + 0x1f;
              }
              if (((local_48[(int)uVar5 >> 5] >> (uVar9 & 0x1f) & 1) != 0) &&
                 (iVar1 = FUN_80482b84(param_1,local_48[2],uVar9,iVar2), iVar1 < 0)) break;
              uVar9 = uVar9 + 1;
              if (0x3f < (int)uVar9) {
                return 0;
              }
            }
            goto LAB_80455c80;
          }
        }
        return 0xfffffffe;
      }
      FUN_8055777c(s_STG__d__8086cd70,local_48[2]);
      iVar1 = FUN_8045536c(param_1,local_48[2]);
    }
  }
  if (-1 < iVar1) {
    return 0;
  }
LAB_80455c80:
  if (iVar1 + 0x12U < 0x13) {
    ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar8 = &PTR_s_Unknown_error_8088833c;
  }
  FUN_8055777c(s__s__ERROR___s_8086cdb0,*param_2,*ppuVar8);
  return 0xffffffff;
}


/* 0x80455cf0 */

void FUN_80455cf0(undefined4 param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;

  if (param_2 < 1) {
    FUN_8055777c(s_Stack_flags_for_unit__d___0x_x__8086cdec,param_1,param_3);
  }
  else {
    FUN_8055777c(s_Stack_flags_for_unit__d__port__d_8086cdc0,param_1,param_2,param_3);
  }
  if ((param_3 & 0x1f) != 0) {
    pcVar2 = (char *)0x8086ce2c;
    if ((param_3 & 1) != 0) {
      pcVar2 = s_capable_8086ce20;
    }
    pcVar3 = (char *)0x8086ce38;
    if ((param_3 & 2) != 0) {
      pcVar3 = s_enable_8086ce30;
    }
    pcVar5 = (char *)0x8086ce48;
    if ((param_3 & 4) != 0) {
      pcVar5 = s_inactive_8086ce3c;
    }
    if ((param_3 & 0x10) == 0) {
      pcVar7 = &DAT_8086ce58;
    }
    else {
      pcVar7 = s_simplex_8086ce4c;
    }
    if ((param_3 & 8) == 0) {
      pcVar1 = &DAT_8086ce64;
    }
    else {
      pcVar1 = s_duplex_8086ce5c;
    }
    FUN_8055777c(s__s_s_s_s_s_8086ce10,pcVar2,pcVar3,pcVar5,pcVar7,pcVar1);
  }
  if ((param_3 & 0x3e0) != 0) {
    pcVar2 = (char *)0x8086ce80;
    if ((param_3 & 0x20) != 0) {
      pcVar2 = s_none_8086ce78;
    }
    puVar4 = (undefined *)0x8086ce88;
    if ((param_3 & 0x40) != 0) {
      puVar4 = &DAT_8086ce84;
    }
    puVar6 = (undefined *)0x8086ce90;
    if ((param_3 & 0x80) != 0) {
      puVar6 = &DAT_8086ce8c;
    }
    if ((param_3 & 0x100) == 0) {
      pcVar3 = &DAT_8086cea0;
    }
    else {
      pcVar3 = s_internal_8086ce94;
    }
    if ((param_3 & 0x200) == 0) {
      pcVar5 = &DAT_8086ceb0;
    }
    else {
      pcVar5 = s_no_link_8086cea4;
    }
    FUN_8055777c(s__s_s_s_s_s_8086ce68,pcVar2,puVar4,puVar6,pcVar3,pcVar5);
  }
  return;
}


/* 0x80455ebc */

undefined4 FUN_80455ebc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18 [2];

  local_1c = -1;
  local_24 = -1;
  local_20 = -1;
  local_18[0] = 0;
  local_28 = param_1;
  FUN_8041fa18(param_1,auStack_38);
  FUN_8041f8b4(auStack_38,&DAT_8086cf98,0x801,param_1,&local_28,0);
  FUN_8041f8b4(auStack_38,&DAT_8086cfa0,0x803,0,&local_24,0);
  FUN_8041f8b4(auStack_38,&DAT_8086cfa4,0x803,0,&local_20,0);
  FUN_8041f8b4(auStack_38,&DAT_8086cfa8,0x803,0,&local_1c,0);
  iVar1 = FUN_8041f12c(param_2,auStack_38);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_38);
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_8041f3dc(auStack_38);
    if (((local_1c < 0) && (local_24 < 0)) && (local_20 < 0)) {
      iVar1 = FUN_804833e8(local_28,local_18);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_ERROR__bcm_stk_mode_get_returns___8086cfb0,*ppuVar3);
        uVar2 = 0xffffffff;
      }
      else {
        FUN_80455cf0(local_28,0xffffffff,local_18[0]);
        uVar2 = 0;
      }
    }
    else {
      if (0 < local_1c) {
        local_18[0] = local_18[0] | 0x20;
      }
      if (0 < local_24) {
        local_18[0] = local_18[0] | 0x40;
      }
      if (0 < local_20) {
        local_18[0] = local_18[0] | 0x80;
      }
      iVar1 = FUN_80483494(local_28);
      uVar2 = 0;
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_ERROR__bcm_stk_mode_set_returns__8086cfd4,*ppuVar3);
        FUN_8055777c(s_Unit__d__Flags__0x_x_8086cffc,local_28,local_18[0]);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x804560f8 */

undefined4 FUN_804560f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_2c = -1;
  local_28 = 0;
  local_24 = 1;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_18 = 0;
  local_30 = param_1;
  FUN_8041fa18(param_1,auStack_40);
  FUN_8041f8b4(auStack_40,&DAT_8086d0dc,0x801,param_1,&local_30,0);
  FUN_8041f8b4(auStack_40,&DAT_8086d0e4,0x801,0,&local_2c,0);
  FUN_8041f8b4(auStack_40,s_Capable_8086d0ec,0x803,0,&local_28,0);
  FUN_8041f8b4(auStack_40,s_Enable_8086d0f4,0x803,1,&local_24,0);
  FUN_8041f8b4(auStack_40,s_Inactive_8086d0fc,0x803,0,&local_20,0);
  FUN_8041f8b4(auStack_40,s_Simplex_8086d108,0x803,0,&local_1c,0);
  FUN_8041f8b4(auStack_40,s_Duplex_8086d110,0x803,0,&local_18,0);
  FUN_8041f8b4(auStack_40,s_Internal_8086d118,0x803,0,&local_14,0);
  iVar1 = FUN_8041f12c(param_2,auStack_40);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_40);
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_8041f3dc(auStack_40);
    if (local_2c < 0) {
      FUN_8055777c(s_ERROR__Must_specify_port_number_>_8086d124);
      uVar2 = 0xfffffffe;
    }
    else {
      uVar4 = (uint)(local_28 != 0);
      if (local_24 != 0) {
        uVar4 = uVar4 | 2;
      }
      if (local_20 != 0) {
        uVar4 = uVar4 | 4;
      }
      if (local_1c != 0) {
        uVar4 = uVar4 | 0x10;
      }
      if (local_18 != 0) {
        uVar4 = uVar4 | 8;
      }
      if (local_14 != 0) {
        uVar4 = uVar4 | 0x100;
      }
      iVar1 = FUN_80484494(local_30,local_2c,uVar4);
      uVar2 = 0;
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_ERROR__stk_port_set_unit__d_port_8086d14c,local_30,local_2c,uVar4,*ppuVar3);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80456368 */

undefined4 FUN_80456368(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 auStack_48 [16];
  uint auStack_38 [2];
  undefined1 auStack_30 [8];
  int local_28;
  uint local_24;
  undefined4 local_20 [2];

  local_24 = 0xffffffff;
  local_20[0] = 0;
  local_28 = param_1;
  FUN_8041fa18(param_1,auStack_48);
  FUN_8041f8b4(auStack_48,&DAT_8086d260,0x801,param_1,&local_28,0);
  FUN_8041f8b4(auStack_48,&DAT_8086d268,0x801,0,&local_24,0);
  iVar1 = FUN_8041f12c(param_2,auStack_48);
  if (iVar1 < 0) {
    FUN_8041f3dc(auStack_48);
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_8041f3dc(auStack_48);
    if ((int)local_24 < 0) {
      if (param_1 < 0) {
        param_1 = 0;
        iVar1 = DAT_80889b40;
      }
      else {
        iVar1 = param_1 + 1;
      }
      uVar2 = 0;
      if (param_1 < iVar1) {
        do {
          iVar5 = FUN_804840fc(param_1,auStack_38,auStack_30);
          if (iVar5 < 0) {
            if (iVar5 + 0x12U < 0x13) {
              ppuVar3 = &PTR_DAT_808882f0 + -iVar5;
            }
            else {
              ppuVar3 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_ERROR__stk_pbmp_get_unit__d___s_8086d2d0,param_1,*ppuVar3);
            return 0xffffffff;
          }
          local_24 = 0;
          do {
            uVar6 = local_24;
            if ((int)local_24 < 0) {
              uVar6 = local_24 + 0x1f;
            }
            if ((auStack_38[(int)uVar6 >> 5] >> (local_24 & 0x1f) & 1) != 0) {
              iVar5 = FUN_804841a8(param_1,local_24,local_20);
              if (iVar5 < 0) {
                if (iVar5 + 0x12U < 0x13) {
                  ppuVar3 = &PTR_DAT_808882f0 + -iVar5;
                }
                else {
                  ppuVar3 = &PTR_s_Unknown_error_8088833c;
                }
                puVar4 = *ppuVar3;
                pcVar7 = s_ERROR__stk_port_get_unit__d_port_8086d2f4;
                goto LAB_804565d0;
              }
              FUN_80455cf0(param_1,local_24,local_20[0]);
            }
            local_24 = local_24 + 1;
          } while ((int)local_24 < 0x40);
          param_1 = param_1 + 1;
        } while (param_1 < iVar1);
        uVar2 = 0;
      }
    }
    else if (local_28 < 0) {
      FUN_8055777c(s_ERROR__Can_t_specify_port_with_u_8086d270);
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_804841a8(local_28,local_24,local_20);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        puVar4 = *ppuVar3;
        pcVar7 = s_ERROR__stk_port_get_unit__d_port_8086d29c;
        param_1 = local_28;
LAB_804565d0:
        FUN_8055777c(pcVar7,param_1,local_24,local_20[0],puVar4);
        uVar2 = 0xffffffff;
      }
      else {
        FUN_80455cf0(local_28,local_24,local_20[0]);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x80456640 */

undefined4 FUN_80456640(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_2[0x801] == param_2[0x802]) {
    iVar1 = FUN_804835fc(param_1,&local_20);
    if (-1 < iVar1) {
      iVar1 = FUN_80483550(param_1,&local_1c);
      if (iVar1 < 0) {
        local_1c = 1;
      }
      uVar6 = **(uint **)(&DAT_80ae8600 + param_1 * 4) >> 3 & 1;
      iVar1 = FUN_8048455c(param_1,&local_18);
      if (iVar1 < 0) {
        local_18 = 0;
      }
      if (local_1c == 1) {
        FUN_8055777c(s__s__unit__d__module_id__d_8086d4b4,*param_2,param_1,local_20);
      }
      else {
        FUN_8055777c(s__s__unit__d__module_id__d__uses___8086d484,*param_2,param_1,local_20,local_1c
                    );
      }
      if ((uVar6 == 0) && (local_18 == 0)) {
        return 0;
      }
      puVar5 = &DAT_8086d510;
      if (uVar6 != 0) {
        puVar5 = &DAT_8086d50c;
      }
      FUN_8055777c(s__s__unit__d__SL_mode__s__simplex_8086d4d0,*param_2,param_1,puVar5,local_18);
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
    pcVar2 = s__s__ERROR__bcm_stk_modid_get___s_8086d460;
  }
  else {
    local_18 = -1;
    local_20 = -1;
    local_14 = -1;
    local_2c = 0;
    local_30 = 0;
    local_24 = 0;
    local_28 = 0;
    FUN_8041fa18(param_1,auStack_40);
    FUN_8041f8b4(auStack_40,s_Modid_8086d514,0x801,0,&local_20,0);
    FUN_8041f8b4(auStack_40,s_ModPortClear_8086d51c,0x803,0,&local_14,0);
    FUN_8041f8b4(auStack_40,s_SLCount_8086d52c,0x801,0,&local_18,0);
    FUN_8041f8b4(auStack_40,s_SimplexPorts_8086d534,0xc07,0,&local_30,0);
    FUN_8041f8b4(auStack_40,s_DuplexPorts_8086d544,0xc07,0,&local_28,0);
    iVar1 = FUN_8041f12c(param_2,auStack_40);
    if (iVar1 < 0) {
      uVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__Invalid_argument___s_8086d550,*param_2,uVar3);
      FUN_8041f3dc(auStack_40);
      return 0xffffffff;
    }
    FUN_8041f3dc(auStack_40);
    if (-1 < local_20) {
      iVar1 = FUN_804836a8(param_1);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        uVar3 = *param_2;
        puVar5 = *ppuVar4;
        pcVar2 = s__s__ERROR__bcm_stk_modid_set___s_8086d56c;
        goto LAB_804569f8;
      }
    }
    if (0 < local_14) {
      iVar1 = FUN_80483c9c(param_1);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        uVar3 = *param_2;
        puVar5 = *ppuVar4;
        pcVar2 = s__s__ERROR__bcm_stk_modport_clear_8086d590;
        goto LAB_804569f8;
      }
    }
    if (local_18 < 0) {
      return 0;
    }
    iVar1 = FUN_80484608(param_1);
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
    pcVar2 = s__s__ERROR__bcm_stk_sl_simplex_co_8086d5bc;
  }
LAB_804569f8:
  FUN_8055777c(pcVar2,uVar3,puVar5);
  return 0xffffffff;
}


/* 0x80456a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80456a20(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 auStack_108 [16];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  int local_e0 [2];
  uint local_d8 [4];
  undefined1 auStack_c8 [152];
  int local_30 [2];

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
  iVar2 = FUN_80558210(iVar1,s_enable_8086d978);
  if (iVar2 == 0) {
    FUN_8041fa18(param_1,auStack_108);
    FUN_8041f8b4(auStack_108,s_PortBitMap_8086d980,0xc07,0,&DAT_809530c0,0);
    iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
    if (iVar2 == 0) {
      return local_f8;
    }
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    _DAT_809530c0 = _DAT_809530c0 & *(uint *)(*piVar7 + 0x340);
    _DAT_809530c4 = _DAT_809530c4 & *(uint *)(*piVar7 + 0x344);
    uVar10 = 0;
    iVar2 = 0x6ec;
    do {
      uVar6 = uVar10;
      if ((int)uVar10 < 0) {
        uVar6 = uVar10 + 0x1f;
      }
      if ((*(uint *)(&DAT_809530c0 + ((int)uVar6 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
        iVar3 = FUN_80483820(param_1,uVar10,1);
        if (iVar3 < 0) {
          iVar2 = *piVar7 + iVar2;
          if (iVar3 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          puVar5 = *ppuVar4;
          uVar9 = *param_2;
          pcVar8 = s_ERROR___s__s_port__s_failed___s_8086d98c;
          goto LAB_80457a38;
        }
        FUN_8055777c(s_port__s_modid_mapping_enabled__8086d9b0,*piVar7 + iVar2);
      }
      uVar10 = uVar10 + 1;
      iVar2 = iVar2 + 8;
    } while ((int)uVar10 < 0x40);
  }
  else {
    iVar2 = FUN_80558210(iVar1,s_disable_8086d9d0);
    if (iVar2 == 0) {
      FUN_8041fa18(param_1,auStack_108);
      FUN_8041f8b4(auStack_108,s_PortBitMap_8086d9d8,0xc07,0,&DAT_809530c0,0);
      iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
      if (iVar2 == 0) {
        return local_f8;
      }
      piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
      _DAT_809530c0 = _DAT_809530c0 & *(uint *)(*piVar7 + 0x340);
      _DAT_809530c4 = _DAT_809530c4 & *(uint *)(*piVar7 + 0x344);
      uVar10 = 0;
      iVar2 = 0x6ec;
      do {
        uVar6 = uVar10;
        if ((int)uVar10 < 0) {
          uVar6 = uVar10 + 0x1f;
        }
        if ((*(uint *)(&DAT_809530c0 + ((int)uVar6 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
          iVar3 = FUN_80483820(param_1,uVar10,0);
          if (iVar3 < 0) {
            iVar2 = *piVar7 + iVar2;
            if (iVar3 + 0x12U < 0x13) {
              ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar4 = &PTR_s_Unknown_error_8088833c;
            }
            puVar5 = *ppuVar4;
            uVar9 = *param_2;
            pcVar8 = s_ERROR___s__s_port__s_failed___s_8086d9e4;
            goto LAB_80457a38;
          }
          FUN_8055777c(s_port__s_modid_mapping_disabled__8086da08,*piVar7 + iVar2);
        }
        uVar10 = uVar10 + 1;
        iVar2 = iVar2 + 8;
        if (0x3f < (int)uVar10) {
          return 0;
        }
      } while( true );
    }
    iVar2 = FUN_80558210(iVar1,&DAT_8086da2c);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086da34);
      if (iVar2 == 0) {
        FUN_8041fa18(param_1,auStack_108);
        FUN_8041f8b4(auStack_108,&DAT_8086da38,0x80a,0,&DAT_809530d0,0);
        FUN_8041f8b4(auStack_108,s_FModule_8086da40,0x801,0,&DAT_809530c8,0);
        FUN_8041f8b4(auStack_108,s_LModule_8086da48,0x801,0,&DAT_809530cc,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
        if (iVar2 == 0) {
          return local_f8;
        }
        iVar3 = FUN_804830c4(param_1,_DAT_809530d0,_DAT_809530c8,_DAT_809530cc);
        if (-1 < iVar3) {
          pcVar8 = s_port__s_assigns_fmod__d_and_lmod_8086da74;
          local_f4 = _DAT_809530c8;
          local_f0 = _DAT_809530cc;
LAB_8045700c:
          FUN_8055777c(pcVar8,*(int *)(&DAT_80ae8600 + param_1 * 4) + _DAT_809530d0 * 8 + 0x6ec,
                       local_f4,local_f0);
          return 0;
        }
        iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4) + _DAT_809530d0 * 8 + 0x6ec;
        if (iVar3 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        puVar5 = *ppuVar4;
        uVar9 = *param_2;
        pcVar8 = s_ERROR___s__s_port__s_failed___s_8086da50;
LAB_80457a38:
        FUN_8055777c(pcVar8,uVar9,iVar1,iVar2,puVar5);
        return 0xffffffff;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086da9c);
      if (iVar2 == 0) {
        FUN_8041fa18(param_1,auStack_108);
        FUN_8041f8b4(auStack_108,&DAT_8086daa0,0x80a,0,&DAT_809530d0,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
        if (iVar2 == 0) {
          return local_f8;
        }
        iVar3 = FUN_80483008(param_1,_DAT_809530d0,&local_f4,&local_f0);
        if (-1 < iVar3) {
          pcVar8 = s_port__s_has_fmod__d_maps_to_lmod_8086dacc;
          goto LAB_8045700c;
        }
        iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4) + _DAT_809530d0 * 8 + 0x6ec;
        if (iVar3 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        puVar5 = *ppuVar4;
        uVar9 = *param_2;
        pcVar8 = s_ERROR___s__s_port__s_failed___s_8086daa8;
        goto LAB_80457a38;
      }
    }
    iVar2 = FUN_80558210(iVar1,&DAT_8086daf4);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086dafc);
      if (iVar2 == 0) {
        FUN_8041fa18(param_1,auStack_108);
        FUN_8041f8b4(auStack_108,s_PortBitMap_8086db00,0xc07,0,&DAT_809530c0,0);
        FUN_8041f8b4(auStack_108,s_FModule_8086db0c,0x801,0,&DAT_809530c8,0);
        FUN_8041f8b4(auStack_108,s_SModule_8086db14,0x801,0,&DAT_809530d4,0);
        FUN_8041f8b4(auStack_108,s_SPort_8086db1c,0x801,0,&DAT_809530d8,0);
        FUN_8041f8b4(auStack_108,s_NPorts_8086db24,0x801,0,&DAT_809530e0,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
        if (iVar2 == 0) {
          return local_f8;
        }
        piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
        _DAT_809530c0 = _DAT_809530c0 & *(uint *)(*piVar7 + 0x340);
        _DAT_809530c4 = _DAT_809530c4 & *(uint *)(*piVar7 + 0x344);
        uVar10 = 0;
        iVar2 = 0x6ec;
        do {
          uVar6 = uVar10;
          if ((int)uVar10 < 0) {
            uVar6 = uVar10 + 0x1f;
          }
          if ((*(uint *)(&DAT_809530c0 + ((int)uVar6 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
            iVar3 = FUN_80483264(param_1,uVar10,_DAT_809530c8,_DAT_809530d4,_DAT_809530d8,
                                 _DAT_809530e0);
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar4 = &PTR_s_Unknown_error_8088833c;
              }
              uVar9 = *param_2;
              puVar5 = *ppuVar4;
              pcVar8 = s_ERROR___s__s_failed___s_8086db2c;
              goto LAB_80457ab8;
            }
            if (_DAT_809530e0 == 0) {
              FUN_8055777c(s_port__s__fmod__d_maps_smod__d_de_8086db84,*piVar7 + iVar2,_DAT_809530c8
                           ,_DAT_809530d4);
            }
            else {
              FUN_8055777c(s_port__s__fmod__d_maps_smod__d_wi_8086db48,*piVar7 + iVar2,_DAT_809530c8
                           ,_DAT_809530d4,_DAT_809530e0,_DAT_809530d8);
            }
          }
          iVar2 = iVar2 + 8;
          uVar10 = uVar10 + 1;
          if (0x3f < (int)uVar10) {
            return 0;
          }
        } while( true );
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086dbac);
      if (iVar2 == 0) {
        FUN_8041fa18(param_1,auStack_108);
        FUN_8041f8b4(auStack_108,s_PortBitMap_8086dbb0,0xc07,0,&DAT_809530c0,0);
        FUN_8041f8b4(auStack_108,s_FModule_8086dbbc,0x801,0,&DAT_809530c8,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
        if (iVar2 == 0) {
          return local_f8;
        }
        piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
        _DAT_809530c0 = _DAT_809530c0 & *(uint *)(*piVar7 + 0x340);
        _DAT_809530c4 = _DAT_809530c4 & *(uint *)(*piVar7 + 0x344);
        uVar10 = 0;
        iVar2 = 0x6ec;
        do {
          uVar6 = uVar10;
          if ((int)uVar10 < 0) {
            uVar6 = uVar10 + 0x1f;
          }
          if ((*(uint *)(&DAT_809530c0 + ((int)uVar6 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
            iVar3 = FUN_8048318c(param_1,uVar10,_DAT_809530c8,&local_ec,&local_e8,&local_e4);
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar4 = &PTR_s_Unknown_error_8088833c;
              }
              uVar9 = *param_2;
              puVar5 = *ppuVar4;
              pcVar8 = s_ERROR___s__s_failed___s_8086dbc4;
              goto LAB_80457ab8;
            }
            FUN_8055777c(s_port__s__fmod__d_maps_smod__d_wi_8086dbe0,*piVar7 + iVar2,_DAT_809530c8,
                         local_ec,local_e4,local_e8);
          }
          uVar10 = uVar10 + 1;
          iVar2 = iVar2 + 8;
          if (0x3f < (int)uVar10) {
            return 0;
          }
        } while( true );
      }
    }
    iVar2 = FUN_80558210(iVar1,s_group_8086dc1c);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086dc24);
      if (iVar2 == 0) {
        FUN_8041fa18(param_1,auStack_108);
        FUN_8041f8b4(auStack_108,s_PortBitMap_8086dc28,0xc07,0,&DAT_809530c0,0);
        FUN_8041f8b4(auStack_108,s_Group_8086dc34,0x801,0,&DAT_809530dc,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_108,&local_f8);
        if (iVar2 == 0) {
          return local_f8;
        }
        iVar2 = FUN_80484320(param_1,local_e0);
        if (-1 < iVar2) {
          if (local_e0[0] < _DAT_809530dc) {
            FUN_8055777c(s_ERROR__Modmap_group__d_exceeds_m_8086dc58);
            return 0xffffffff;
          }
          piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
          _DAT_809530c0 = _DAT_809530c0 & *(uint *)(*piVar7 + 0x340);
          _DAT_809530c4 = _DAT_809530c4 & *(uint *)(*piVar7 + 0x344);
          uVar10 = 0;
          iVar2 = 0x6ec;
          do {
            uVar6 = uVar10;
            if ((int)uVar10 < 0) {
              uVar6 = uVar10 + 0x1f;
            }
            if ((*(uint *)(&DAT_809530c0 + ((int)uVar6 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
              iVar3 = FUN_804843cc(param_1,uVar10,_DAT_809530dc);
              if (iVar3 < 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar4 = &PTR_s_Unknown_error_8088833c;
                }
                uVar9 = *param_2;
                puVar5 = *ppuVar4;
                pcVar8 = s_ERROR___s__s_failed___s_8086dc88;
                goto LAB_80457ab8;
              }
              FUN_8055777c(s_port__s_set_to_modmap_group__d_8086dca4,*piVar7 + iVar2,_DAT_809530dc);
            }
            uVar10 = uVar10 + 1;
            iVar2 = iVar2 + 8;
            if (0x3f < (int)uVar10) {
              return 0;
            }
          } while( true );
        }
        if (iVar2 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        puVar5 = *ppuVar4;
        pcVar8 = s_ERROR___s__s_failed___s_8086dc3c;
LAB_80457ab8:
        FUN_8055777c(pcVar8,uVar9,iVar1,puVar5);
        return 0xffffffff;
      }
      iVar2 = FUN_80558210(iVar1,&DAT_8086dcc4);
      if (iVar2 == 0) {
        uVar10 = 0;
        local_d8[1] = 0;
        local_d8[0] = 0;
        local_d8[3] = 0;
        local_d8[2] = 0;
        FUN_805e4eb0(&DAT_809530c0,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340,8);
        do {
          uVar6 = uVar10;
          if ((int)uVar10 < 0) {
            uVar6 = uVar10 + 0x1f;
          }
          iVar2 = (int)uVar6 >> 5;
          if ((*(uint *)(&DAT_809530c0 + iVar2 * 4) >> (uVar10 & 0x1f) & 1) != 0) {
            iVar3 = FUN_80484264(param_1,uVar10,local_e0);
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar4 = &PTR_s_Unknown_error_8088833c;
              }
              uVar9 = *param_2;
              puVar5 = *ppuVar4;
              pcVar8 = s_ERROR___s__s_failed___s_8086dccc;
              goto LAB_80457ab8;
            }
            if (local_e0[0] == 1) {
              local_d8[iVar2 + 2] = local_d8[iVar2 + 2] | 1 << (uVar10 & 0x1f);
            }
            else {
              if (local_e0[0] != 0) {
                FUN_8055777c(s_ERROR__Inconsistent_modmap_group_8086dce8);
                return 0xffffffff;
              }
              local_d8[iVar2] = local_d8[iVar2] | 1 << (uVar10 & 0x1f);
            }
          }
          uVar10 = uVar10 + 1;
          if (0x3f < (int)uVar10) {
            FUN_8041222c(param_1,auStack_c8,0x94,local_d8[0],local_d8[1]);
            FUN_8055777c(s_Modmap_group_0___s_8086dd0c,auStack_c8);
            FUN_8041222c(param_1,auStack_c8,0x94,local_d8[2],local_d8[3]);
            FUN_8055777c(s_Modmap_group_1___s_8086dd20,auStack_c8);
            return 0;
          }
        } while( true );
      }
    }
    iVar2 = FUN_80558210(iVar1,&DAT_8086dd34);
    if (iVar2 != 0) {
      return 0xfffffffe;
    }
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar10 = *(uint *)(*piVar7 + 0x338);
    if (-1 < (int)uVar10) {
      iVar2 = uVar10 * 8 + 0x6ec;
      while ((int)uVar10 <= *(int *)(*piVar7 + 0x33c)) {
        uVar6 = uVar10;
        if ((int)uVar10 < 0) {
          uVar6 = uVar10 + 0x1f;
        }
        if ((*(uint *)(((int)uVar6 >> 5) * 4 + *piVar7 + 0x340) >> (uVar10 & 0x1f) & 1) != 0) {
          iVar3 = FUN_80483764(param_1,uVar10,local_30);
          if (iVar3 < 0) {
            iVar2 = *piVar7 + iVar2;
            if (iVar3 + 0x12U < 0x13) {
              ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar4 = &PTR_s_Unknown_error_8088833c;
            }
            puVar5 = *ppuVar4;
            uVar9 = *param_2;
            pcVar8 = s_ERROR___s__s_port__s_failed___s_8086dd3c;
            goto LAB_80457a38;
          }
          pcVar8 = s_disable_8086dd84;
          if (local_30[0] != 0) {
            pcVar8 = s_enable_8086dd7c;
          }
          FUN_8055777c(s_port__s_modid_mapping__s__8086dd60,*piVar7 + iVar2,pcVar8);
          if (local_30[0] != 0) {
            iVar3 = FUN_80483008(param_1,uVar10,&local_f4,&local_f0);
            if (iVar3 < 0) {
              iVar2 = *piVar7 + iVar2;
              if (iVar3 + 0x12U < 0x13) {
                ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar4 = &PTR_s_Unknown_error_8088833c;
              }
              puVar5 = *ppuVar4;
              uVar9 = *param_2;
              pcVar8 = s_ERROR___s__s_port__s_failed___s_8086dd8c;
              goto LAB_80457a38;
            }
            FUN_8055777c(s_fmod__d_maps_lmod__d_8086ddb0,local_f4,local_f0);
            iVar3 = FUN_8048318c(param_1,uVar10,local_f4,&local_ec,&local_e8,&local_e4);
            if (iVar3 < 0) {
              pcVar8 = s_ERROR___s__s_failed___s_8086ddd0;
              if (iVar3 + 0x12U < 0x13) {
                ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar4 = &PTR_s_Unknown_error_8088833c;
              }
              uVar9 = *param_2;
              puVar5 = *ppuVar4;
              goto LAB_80457ab8;
            }
            FUN_8055777c(s_fmod__d_maps_smod__d_with__d_por_8086ddec,local_f4,local_ec,local_e4,
                         local_e8);
          }
        }
        uVar10 = uVar10 + 1;
        iVar2 = iVar2 + 8;
        if ((int)uVar10 < 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


/* 0x80457b50 */

undefined4 FUN_80457b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  uint uVar8;
  undefined **ppuVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 auStack_70 [12];
  int local_64;
  uint local_60 [2];
  undefined1 auStack_58 [39];
  undefined1 local_31;
  undefined *local_30 [2];

  uVar11 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    uVar11 = 0xffffffff;
  }
  else {
    FUN_805e4eb0(local_60,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
    FUN_8041fa18(param_1,auStack_70);
    FUN_8041f8b4(auStack_70,s_PortBitMap_8086f360,0xc07,0,local_60,0);
    iVar1 = FUN_8041f12c(param_2,auStack_70);
    if (iVar1 < 0) {
      FUN_8041f3dc(auStack_70);
      uVar11 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar11 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__Error__Unknown_option___s_8086f36c,*param_2,uVar11);
      uVar11 = 0xffffffff;
    }
    else {
      uVar2 = *(uint *)(local_64 + 8);
      FUN_8041f3dc(auStack_70);
      uVar2 = uVar2 >> 0xc & 1;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 == 0) {
        uVar8 = 0;
        if (uVar2 == 0) {
          uVar2 = 0;
          ppuVar9 = &PTR_s_HgHdrErrToCpu_8086de30;
          do {
            FUN_8055777c(s___40s_8086f38c,*ppuVar9);
            iVar1 = FUN_80484a94(param_1,uVar2,local_30);
            if (iVar1 < 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              pcVar5 = &DAT_8086f394;
              puVar7 = *ppuVar6;
            }
            else {
              pcVar5 = s_0x_x_8086f398;
              puVar7 = local_30[0];
            }
            ppuVar9 = ppuVar9 + 1;
            FUN_8055777c(pcVar5,puVar7);
            uVar2 = uVar2 + 1;
            uVar11 = 0;
          } while (uVar2 < 0xde);
        }
        else {
          iVar1 = 0x6ec;
          do {
            uVar2 = uVar8;
            if ((int)uVar8 < 0) {
              uVar2 = uVar8 + 0x1f;
            }
            if ((local_60[(int)uVar2 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
              uVar2 = 0;
              ppuVar9 = &PTR_s_HgHdrErrToCpu_8086de30;
              FUN_8055777c(&DAT_8086f3a0,*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1);
              do {
                FUN_8055777c(s___40s_8086f3a8,*ppuVar9);
                iVar3 = FUN_80484b50(param_1,uVar8,uVar2,local_30);
                if (iVar3 < 0) {
                  if (iVar3 + 0x12U < 0x13) {
                    ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                  }
                  else {
                    ppuVar6 = &PTR_s_Unknown_error_8088833c;
                  }
                  pcVar5 = &DAT_8086f3b4;
                  puVar7 = *ppuVar6;
                }
                else {
                  pcVar5 = s_0x_x_8086f3b8;
                  puVar7 = local_30[0];
                }
                ppuVar9 = ppuVar9 + 1;
                FUN_8055777c(pcVar5,puVar7);
                uVar2 = uVar2 + 1;
              } while (uVar2 < 0xde);
            }
            uVar8 = uVar8 + 1;
            iVar1 = iVar1 + 8;
          } while ((int)uVar8 < 0x40);
          uVar11 = 0;
        }
      }
      else {
        FUN_805e5570(auStack_58,iVar1,0x28);
        local_31 = 0;
        puVar4 = (undefined1 *)FUN_805e50d0(auStack_58,0x3d);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        uVar8 = 0;
        ppuVar9 = &PTR_s_HgHdrErrToCpu_8086de30;
        do {
          iVar1 = FUN_80558210(auStack_58,*ppuVar9);
          if (iVar1 == 0) break;
          uVar8 = uVar8 + 1;
          ppuVar9 = ppuVar9 + 1;
        } while (uVar8 < 0xde);
        if (uVar8 == 0xde) {
          FUN_8055777c(s_Unknown_switch_control___s_8086f3c0,auStack_58);
          uVar11 = 0xffffffff;
        }
        else {
          if (puVar4 == (undefined1 *)0x0) {
            uVar10 = 0;
            if (uVar2 != 0) {
              iVar1 = 0x6ec;
              do {
                uVar2 = uVar10;
                if ((int)uVar10 < 0) {
                  uVar2 = uVar10 + 0x1f;
                }
                if ((local_60[(int)uVar2 >> 5] >> (uVar10 & 0x1f) & 1) != 0) {
                  FUN_8055777c(&DAT_8086f408,*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar1);
                  iVar3 = FUN_80484b50(param_1,uVar10,uVar8,local_30);
                  if (iVar3 < 0) {
                    if (iVar3 + 0x12U < 0x13) {
                      ppuVar9 = &PTR_DAT_808882f0 + -iVar3;
                    }
                    else {
                      ppuVar9 = &PTR_s_Unknown_error_8088833c;
                    }
                    pcVar5 = s_bcm_switch_control_port_get_ERRO_8086f410;
                    puVar7 = *ppuVar9;
                  }
                  else {
                    pcVar5 = s_0x_x_8086f438;
                    puVar7 = local_30[0];
                  }
                  FUN_8055777c(pcVar5,puVar7);
                }
                uVar10 = uVar10 + 1;
                iVar1 = iVar1 + 8;
              } while ((int)uVar10 < 0x40);
              return 0;
            }
            iVar1 = FUN_80484a94(param_1,uVar8,local_30);
            if (-1 < iVar1) {
              FUN_8055777c(s_0x_x_8086f400,local_30[0]);
              return 0;
            }
            if (iVar1 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            puVar7 = *ppuVar9;
            pcVar5 = s_bcm_switch_control_get_ERROR___s_8086f3dc;
          }
          else {
            local_30[0] = (undefined *)FUN_8041006c(puVar4);
            if (uVar2 != 0) {
              uVar2 = 0;
              do {
                uVar10 = uVar2;
                if ((int)uVar2 < 0) {
                  uVar10 = uVar2 + 0x1f;
                }
                if (((local_60[(int)uVar10 >> 5] >> (uVar2 & 0x1f) & 1) != 0) &&
                   (iVar1 = FUN_80484c18(param_1,uVar2,uVar8,local_30[0]), iVar1 < 0)) {
                  if (iVar1 + 0x12U < 0x13) {
                    ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
                  }
                  else {
                    ppuVar9 = &PTR_s_Unknown_error_8088833c;
                  }
                  uVar11 = 0xffffffff;
                  FUN_8055777c(s_bcm_switch_control_port_set_ERRO_8086f464,uVar2,*ppuVar9);
                }
                uVar2 = uVar2 + 1;
              } while ((int)uVar2 < 0x40);
              return uVar11;
            }
            iVar1 = FUN_80484ce0(param_1,uVar8,local_30[0]);
            if (-1 < iVar1) {
              return 0;
            }
            if (iVar1 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            puVar7 = *ppuVar9;
            pcVar5 = s_bcm_switch_control_set_ERROR___s_8086f440;
          }
          FUN_8055777c(pcVar5,puVar7);
          uVar11 = 0xffffffff;
        }
      }
    }
  }
  return uVar11;
}


/* 0x80458190 */

void FUN_80458190(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = (int *)(param_1 * 4 + -0x7f6acf10);
  piVar5 = (int *)*piVar4;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_80559af0(0x154,&DAT_8086f51c);
    if (piVar5 == (int *)0x0) {
      FUN_8055777c(s_WARNING__xd_memory_allocation_fa_8086f520);
      return;
    }
    FUN_805e5050(piVar5,0,0x154);
    *piVar4 = (int)piVar5;
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  piVar5[0x40] = 0;
  uVar3 = *(uint *)(*piVar4 + 0x338);
  while( true ) {
    if (((int)uVar3 < 0) || (*(int *)(*piVar4 + 0x33c) < (int)uVar3)) goto LAB_804582a4;
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x340) >> (uVar3 & 0x1f) & 1) != 0) break;
    uVar3 = uVar3 + 1;
  }
  iVar2 = FUN_8047a7b4(param_1,uVar3,piVar5 + 0x40);
  if (iVar2 < 0) {
    piVar5[0x40] = 0;
  }
LAB_804582a4:
  *piVar5 = param_1;
  piVar5[1] = param_1;
  piVar5[3] = 0;
  piVar5[7] = 0;
  piVar5[6] = 0x44;
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  piVar5[0xf] = 0x12345678;
  piVar5[0x10] = 1;
  piVar5[0x11] = 0;
  FUN_805e4eb0(piVar5 + 0x1d,*piVar4 + 0x5e8,8);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + *piVar5 * 4) + 0xc) & 0x1ff300) != 0) {
    piVar5[0x1e] = 0;
    piVar5[0x1d] = piVar5[0x1e];
  }
  FUN_805e4eb0(piVar5 + 0x12,*piVar4 + 0x5e8,8);
  piVar5[0x14] = 1;
  piVar5[0x15] = 0;
  piVar5[0x16] = -1;
  piVar5[2] = 0;
  piVar5[0x45] = 0;
  piVar5[0x46] = 0;
  piVar5[0x49] = 0;
  FUN_80483f94(param_1,piVar5 + 0x47);
  piVar5[0x48] = *(int *)(*piVar4 + 0x620);
  piVar5[0x4b] = 0;
  FUN_805e4eb0(piVar5 + 8,&DAT_8086f514,6);
  FUN_805e4eb0((int)piVar5 + 0x26,&DAT_8086f50c,6);
  piVar5[0x17] = 1;
  if (piVar5[0x18] != 0) {
    FUN_8055d6e0(param_1,piVar5[0x2e]);
    piVar5[0x18] = 0;
  }
  piVar5[0x2b] = 0;
  iVar2 = FUN_8055d698(param_1,piVar5[6],s_xd_tx_8086f548);
  piVar5[0x2e] = iVar2;
  if (piVar5[0x2e] == 0) {
    FUN_8055777c(s_WARNING__xd_tx_packet_memory_all_8086f550);
    piVar5[0x18] = 0;
    piVar5[0x2f] = 0;
  }
  else {
    piVar5[0x18] = (int)(piVar5 + 0x2e);
    *(undefined1 *)(piVar5 + 0x19) = 1;
    piVar5[0x2f] = piVar5[6];
  }
  return;
}


/* 0x80458448 */

int * FUN_80458448(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar1 = (int *)FUN_80559af0(0xa0,s_txrx_pkt_8086f580);
  piVar5 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    *(char *)(piVar1 + 1) = (char)param_2;
    if (param_2 == 1) {
      *piVar1 = (int)(piVar1 + 0x16);
    }
    else {
      iVar2 = FUN_80559af0(param_2 << 3,s_tx_pdata_8086f58c);
      *piVar1 = iVar2;
      if (*piVar1 == 0) {
LAB_80458568:
        FUN_80559be4(piVar1);
        return (int *)0x0;
      }
    }
    iVar2 = 0;
    if (0 < param_2) {
      do {
        *(undefined4 *)(iVar2 * 8 + *piVar1 + 4) = *param_3;
        iVar3 = FUN_8055d698(param_1,*param_3,s_txrx_data_8086f598);
        piVar5 = (int *)(iVar2 * 8 + *piVar1);
        *piVar5 = iVar3;
        if (*piVar5 == 0) {
          iVar3 = 0;
          if (0 < iVar2) {
            do {
              iVar4 = iVar3 * 8;
              iVar3 = iVar3 + 1;
              FUN_8055d6e0(param_1,*(undefined4 *)(iVar4 + *piVar1));
            } while (iVar3 < iVar2);
          }
          if (1 < param_2) {
            FUN_80559be4(*piVar1);
          }
          goto LAB_80458568;
        }
        iVar2 = iVar2 + 1;
        param_3 = param_3 + 1;
      } while (iVar2 < param_2);
    }
    *(char *)((int)piVar1 + 5) = (char)param_1;
    piVar1[0x13] = param_4;
    piVar5 = piVar1;
  }
  return piVar5;
}


/* 0x804585bc */

void FUN_804585bc(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*(char *)(param_2 + 1) != '\0') {
    do {
      FUN_8055d6e0(param_1,*(undefined4 *)(iVar1 * 8 + *param_2));
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(byte *)(param_2 + 1));
  }
  if ((int *)*param_2 != param_2 + 0x16) {
    FUN_80559be4(*param_2);
  }
  FUN_80559be4(param_2);
  return;
}


/* 0x80458650 */

undefined4 FUN_80458650(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  undefined **ppuVar9;
  undefined1 auStack_28 [16];

  if (param_2[0x801] == param_2[0x802]) {
    return 0xfffffffe;
  }
  uVar5 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    uVar5 = param_2[param_2[0x802] + 1];
  }
  iVar2 = FUN_8040ff6c(uVar5);
  if (iVar2 == 0) {
    return 0xfffffffe;
  }
  piVar6 = (int *)(param_1 * 4 + -0x7f6acf10);
  if (*piVar6 == 0) {
    FUN_80458190(param_1);
  }
  piVar6 = (int *)*piVar6;
  uVar5 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar2 = param_2[0x802];
    param_2[0x802] = iVar2 + 1;
    uVar5 = param_2[iVar2 + 1];
  }
  iVar2 = FUN_8041006c(uVar5);
  piVar6[4] = iVar2;
  FUN_8041fa18(param_1,auStack_28);
  if (piVar6[0x40] == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      FUN_8041f8b4(auStack_28,s_Untagged_8086f5d0,0x803,0,piVar6 + 0x53,0);
      FUN_8041f8b4(auStack_28,s_HGSrcMod_8086f5dc,0x801,0,piVar6 + 0x47,0);
    }
    piVar6[0x2b] = piVar6[0x2b] & 0xffdfffff;
    goto LAB_80458b14;
  }
  if ((piVar6[0x40] == 1) || (piVar6[0x40] == 3)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      piVar6[0x2b] = piVar6[0x2b] | 0x200000;
    }
    FUN_8041f8b4(auStack_28,s_HGDestMod_8086f5e8,0x801,0,piVar6 + 0x45,0);
    FUN_8041f8b4(auStack_28,s_HGDestPort_8086f5f4,0x801,0,piVar6 + 0x46,0);
    FUN_8041f8b4(auStack_28,s_HGOpcode_8086f600,0x801,0,piVar6 + 0x49,0);
    FUN_8041f8b4(auStack_28,s_HGSrcMod_8086f60c,0x801,0,piVar6 + 0x47,0);
    FUN_8041f8b4(auStack_28,s_HGSrcPort_8086f618,0x801,0,piVar6 + 0x48,0);
    FUN_8041f8b4(auStack_28,&DAT_8086f624,0x801,0,piVar6 + 0x4b,0);
    if ((piVar6[0x40] != 3) ||
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x100) == 0))
    goto LAB_80458b14;
    FUN_8041f8b4(auStack_28,s_TrafficClass_8086f628,0x801,0,piVar6 + 0x16,0);
    FUN_8041f8b4(auStack_28,s_McastGroupID_8086f638,0x801,0,piVar6 + 0x4c,0);
    FUN_8041f8b4(auStack_28,s_LoadBalID_8086f648,0x801,0,piVar6 + 0x4d,0);
    pcVar8 = s_DropPrecedence_8086f654;
    uVar5 = 0x808;
    piVar3 = piVar6 + 0x4e;
    ppuVar9 = &PTR_s_Green_8086f4dc;
  }
  else {
    if (piVar6[0x40] == 2) {
      FUN_8041f8b4(auStack_28,s_SourcePortID_8086f664,0x801,0,piVar6 + 0x4f,0);
      FUN_8041f8b4(auStack_28,s_DestPortID_8086f674,0x801,0,piVar6 + 0x50,0);
      FUN_8041f8b4(auStack_28,s_Start_8086f680,0x801,0,piVar6 + 0x52,0);
      pcVar8 = s_Length_8086f688;
      piVar3 = piVar6 + 0x51;
    }
    else {
      if (piVar6[0x40] != 4) goto LAB_80458b14;
      FUN_8041f8b4(auStack_28,s_Word0_8086f690,0x801,0,piVar6 + 0x41,0);
      FUN_8041f8b4(auStack_28,s_Word1_8086f698,0x801,0,piVar6 + 0x42,0);
      FUN_8041f8b4(auStack_28,s_Word2_8086f6a0,0x801,0,piVar6 + 0x43,0);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x100) == 0)
      goto LAB_80458b14;
      pcVar8 = s_Word3_8086f6a8;
      piVar3 = piVar6 + 0x44;
    }
    uVar5 = 0x801;
    ppuVar9 = (undefined **)0x0;
  }
  FUN_8041f8b4(auStack_28,pcVar8,uVar5,0,piVar3,ppuVar9);
LAB_80458b14:
  FUN_8041f8b4(auStack_28,s_TXUnit_8086f6b0,0x801,0,piVar6 + 1,0);
  FUN_8041f8b4(auStack_28,s_PortBitMap_8086f6b8,0xc07,0,piVar6 + 0x1d,0);
  FUN_8041f8b4(auStack_28,s_UntagBitMap_8086f6c4,0xc07,0,piVar6 + 0x1f,0);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0)) {
    FUN_8041f8b4(auStack_28,s_L3BitMap_8086f6d0,0xc07,0,piVar6 + 0x21,0);
  }
  FUN_8041f8b4(auStack_28,s_Filename_8086f6dc,0x804,0,piVar6 + 7,0);
  FUN_8041f8b4(auStack_28,s_Length_8086f6e8,0x801,0,piVar6 + 6,0);
  FUN_8041f8b4(auStack_28,s_VLantag_8086f6f0,0x802,0,piVar6 + 0x14,0);
  FUN_8041f8b4(auStack_28,s_VlanPrio_8086f6f8,0x801,0,piVar6 + 0x15,0);
  FUN_8041f8b4(auStack_28,s_PrioInt_8086f704,0x801,0,piVar6 + 0x16,0);
  FUN_8041f8b4(auStack_28,s_Pattern_8086f70c,0x802,0,piVar6 + 0xf,0);
  FUN_8041f8b4(auStack_28,s_PatternInc_8086f714,0x801,0,piVar6 + 0x10,0);
  FUN_8041f8b4(auStack_28,s_PatternRandom_8086f720,0x803,0,piVar6 + 0x11,0);
  FUN_8041f8b4(auStack_28,s_PerPortSrcMac_8086f730,0x801,0,piVar6 + 2,0);
  FUN_8041f8b4(auStack_28,s_SourceMac_8086f740,0xc05,0,(int)piVar6 + 0x26,0);
  FUN_8041f8b4(auStack_28,s_SourceMacInc_8086f74c,0x801,0,piVar6 + 0xe,0);
  FUN_8041f8b4(auStack_28,s_DestMac_8086f75c,0xc05,0,piVar6 + 8,0);
  FUN_8041f8b4(auStack_28,s_DestMacInc_8086f764,0x801,0,piVar6 + 0xd,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    FUN_8041f8b4(auStack_28,s_PurGe_8086f770,0x803,0,piVar6 + 0x54,0);
  }
  FUN_8041f8b4(auStack_28,s_COSqueue_8086f778,0x801,0,piVar6 + 0x4a,0);
  FUN_8041f8b4(auStack_28,&DAT_8086f784,0x808,0,piVar6 + 0x17,&PTR_DAT_8086f5a4);
  iVar2 = FUN_8041f12c(param_2,auStack_28);
  if (iVar2 < 0) {
    uVar5 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar5 = param_2[param_2[0x802] + 1];
    }
    FUN_8055777c(s__s__Error__Invalid_option_or_mal_8086f788,*param_2,uVar5);
    FUN_8041f3dc(auStack_28);
    return 0xffffffff;
  }
  iVar2 = 0;
  if (piVar6[7] != 0) {
    iVar2 = FUN_805592a8(piVar6[7]);
  }
  FUN_8041f3dc(auStack_28);
  piVar6[7] = iVar2;
  bVar1 = piVar6[0x14] != 0;
  uVar7 = -(uint)bVar1 & 0x44 | 0x40;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    if ((piVar6[0x1d] == 0) && (piVar6[0x1e] == 0)) {
      uVar4 = piVar6[0x2b] | 0x100000;
    }
    else {
      uVar4 = piVar6[0x2b] & 0xffefffff;
    }
    piVar6[0x2b] = uVar4;
  }
  if (((piVar6[7] == 0) || (*(char *)piVar6[7] == '\0')) && (!bVar1)) {
    FUN_80557868(0x8000000,s__s__Warning__Sending_untagged_pa_8086f7c0,*param_2);
  }
  if (((piVar6[7] == 0) || (*(char *)piVar6[7] == '\0')) && (piVar6[6] < (int)uVar7)) {
    if (bVar1) {
      pcVar8 = s_tagged_8086f83c;
    }
    else {
      pcVar8 = s_untagged_8086f844;
    }
    FUN_80557868(0x8000000,s__s__Warning__Length__d_too_small_8086f800,*param_2,piVar6[6],pcVar8,
                 uVar7);
  }
  if (((*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + *piVar6 * 4) + 0x1132c) + 0x14) - 1U <
        (uint)piVar6[0x4a]) && (piVar6[0x4a] != 0xe)) && (piVar6[0x4a] != 0xf)) {
    FUN_8055777c(s__s__Error__Invalid_COS_queue__d__8086f850,*param_2,piVar6[0x4a],
                 *(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + *piVar6 * 4) + 0x1132c) + 0x14));
    return 0xffffffff;
  }
  if (piVar6[0x53] != 0) {
    piVar6[0x14] = 0;
  }
  return 0;
}


/* 0x804590b4 */

void FUN_804590b4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_res4 [3];

  local_res4[0] = param_2;
  local_res4[1] = param_3;
  param_4[1] = 0;
  uVar2 = 0;
  *param_4 = param_4[1];
  while( true ) {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = uVar2 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar2 & 0x1f) & 1) != 0) break;
    uVar2 = uVar2 + 1;
    if (0x3f < (int)uVar2) {
      FUN_80557868(0x2000,s_Warning__first_pbm_null_8086f894);
      return;
    }
  }
  FUN_80557868(0x2000,s_First_to_port__d_8086f880);
  param_4[(int)uVar1 >> 5] = param_4[(int)uVar1 >> 5] | 1 << (uVar2 & 0x1f);
  return;
}


/* 0x8045918c */

undefined4 FUN_8045918c(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_res8 [2];
  undefined1 auStack_28 [24];

  local_res8[1] = param_4;
  bVar5 = false;
  uVar4 = 0;
  local_res8[0] = param_3;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if (((uint)param_2[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      uVar1 = 0;
      do {
        uVar3 = uVar1;
        if ((int)uVar1 < 0) {
          uVar3 = uVar1 + 0x1f;
        }
        if ((local_res8[(int)uVar3 >> 5] >> (uVar1 & 0x1f) & 1) != 0) {
          if (bVar5) {
            FUN_80557868(0x2000,s_Next_to_port__d_8086f8b0);
            param_2[1] = 0;
            *param_2 = param_2[1];
            param_2[(int)uVar3 >> 5] = param_2[(int)uVar3 >> 5] | 1 << (uVar1 & 0x1f);
            return 0;
          }
          if (uVar4 == uVar1) {
            bVar5 = true;
          }
        }
        uVar1 = uVar1 + 1;
      } while ((int)uVar1 < 0x40);
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x40);
  FUN_804590b4(param_1,param_3,param_4,param_2);
  uVar2 = FUN_8055b810(*param_2,param_2[1],auStack_28);
  FUN_80557868(0x2000,s_Resetting_to_pbm__s_8086f8c4,uVar2);
  return 1;
}


/* 0x804592e8 */

void FUN_804592e8(int param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 0x60);
  if ((*(int *)(param_1 + 0x1c) == 0) || (**(char **)(param_1 + 0x1c) == '\0')) {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_8055777c(s_Warning__Sending_untagged_packet_8086f910);
      uVar1 = (undefined2)*(undefined4 *)(param_1 + 0x18);
    }
    else {
      *(ushort *)(iVar2 + 0xe) =
           (ushort)((*(uint *)(param_1 + 0x54) & 7) << 0xd) |
           (ushort)*(undefined4 *)(param_1 + 0x50) & 0xfff;
      *(short *)(iVar2 + 0x10) = (short)*(undefined4 *)(param_1 + 0x18);
      uVar1 = 0x8100;
    }
    *(undefined2 *)(iVar2 + 0xc) = uVar1;
    FUN_805e4eb0(iVar2,param_1 + 0x20,6);
    FUN_805e4eb0(iVar2 + 6,param_1 + 0x26,6);
  }
  else {
    FUN_805e4eb0(param_1 + 0x20,iVar2,6);
    FUN_805e4eb0(param_1 + 0x26,iVar2 + 6,6);
    if (*(short *)(iVar2 + 0xc) == -0x7f00) {
      *(uint *)(param_1 + 0x50) = *(ushort *)(iVar2 + 0xe) & 0xfff;
      *(uint *)(param_1 + 0x54) = (uint)(*(ushort *)(iVar2 + 0xe) >> 0xd);
    }
    else {
      FUN_8055777c(s_Warning__Untagged_packet_read_fr_8086f8dc);
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
  }
  return;
}


/* 0x80459410 */

undefined4 FUN_80459410(undefined4 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;

  puVar4 = param_1 + 0x1e;
  uVar1 = *(undefined1 *)((int)param_1 + 5);
  FUN_805e5050(puVar4,0,0x10);
  FUN_8057f18c(uVar1,puVar4,0,param_2);
  FUN_8057f18c(uVar1,puVar4,1,0x80);
  FUN_8057f18c(uVar1,puVar4,7,*(undefined1 *)((int)param_1 + 0xd));
  FUN_8057f18c(uVar1,puVar4,0xc,0);
  puVar2 = (undefined1 *)((int)param_1 + 0x9a);
  if ((param_1[0x13] & 4) == 0) {
    puVar2 = (undefined1 *)(*(int *)*param_1 + 0xe);
  }
  if ((param_1[0x13] & 4) == 0) {
    puVar3 = (undefined1 *)(*(int *)*param_1 + 0xf);
  }
  else {
    puVar3 = (undefined1 *)((int)param_1 + 0x9b);
  }
  FUN_8057f18c(uVar1,puVar4,2,CONCAT11(*puVar2,*puVar3));
  FUN_8057f18c(uVar1,puVar4,0xe,*(undefined1 *)(param_1 + 3));
  FUN_8057f18c(uVar1,puVar4,10,*(undefined1 *)((int)param_1 + 0xb));
  FUN_8057f18c(uVar1,puVar4,6,*(undefined1 *)((int)param_1 + 10));
  FUN_8057f18c(uVar1,puVar4,9,(int)*(char *)(param_1 + 2));
  FUN_8057f18c(uVar1,puVar4,8,*(undefined1 *)(param_1 + 0xb));
  FUN_8057f18c(uVar1,puVar4,0xb,*(undefined1 *)((int)param_1 + 7));
  return 0;
}


/* 0x8045959c */

void FUN_8045959c(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[0x40];
  if (iVar1 == 2) {
    FUN_805e5050(param_2 + 0x78,0,8);
    *(byte *)(param_2 + 0x7f) = *(byte *)(param_2 + 0x7f) & 0xc0 | (byte)param_1[0x4f] & 0x3f;
    *(byte *)(param_2 + 0x78) = *(byte *)(param_2 + 0x78) & 0xc0 | (byte)param_1[0x50] & 0x3f;
    *(char *)(param_2 + 0x7c) = (char)param_1[0x52];
    *(char *)(param_2 + 0x7d) = (char)((uint)param_1[0x51] >> 8);
    *(char *)(param_2 + 0x7e) = (char)param_1[0x51];
    return;
  }
  if (iVar1 < 3) {
    if (iVar1 == 1) {
      FUN_80459410(param_2,0xfb);
      return;
    }
  }
  else {
    if (iVar1 == 3) {
      if ((param_1[0x40] == 3) &&
         ((*(uint *)(*(int *)(&DAT_80ae8600 + *param_1 * 4) + 0x11354) & 0x100) != 0)) {
        FUN_80459410(param_2,0xfc);
        return;
      }
      FUN_8055777c(s_Warning__Higig2_not_supported_by_8086f934);
      return;
    }
    if (iVar1 == 4) {
      FUN_805e4eb0(param_2 + 0x78,param_1 + 0x41,4);
      FUN_805e4eb0(param_2 + 0x7c,param_1 + 0x42,4);
      FUN_805e4eb0(param_2 + 0x80,param_1 + 0x43,4);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + *param_1 * 4) + 0x11354) & 0x100) == 0) {
        return;
      }
      FUN_805e4eb0(param_2 + 0x84,param_1 + 0x44,4);
      return;
    }
  }
  FUN_8055777c(s_Warning__Unknown_HG_header_forma_8086f960,param_1[0x40]);
  return;
}


/* 0x80459778 */

void FUN_80459778(int param_1,int param_2)

{
  *(char *)(param_2 + 0xc) = (char)*(undefined4 *)(param_1 + 0x114);
  *(char *)(param_2 + 0xb) = (char)*(undefined4 *)(param_1 + 0x118);
  *(char *)(param_2 + 10) = (char)*(undefined4 *)(param_1 + 0x11c);
  *(char *)(param_2 + 8) = (char)*(undefined4 *)(param_1 + 0x120);
  *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 0x20000;
  *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 0x10000;
  *(char *)(param_2 + 0xd) = (char)*(undefined4 *)(param_1 + 0x124);
  *(char *)(param_2 + 6) = (char)*(undefined4 *)(param_1 + 0x128);
  if (*(int *)(param_1 + 0x58) == -1) {
    *(char *)(param_2 + 7) = (char)*(undefined4 *)(param_1 + 0x128);
  }
  else {
    *(char *)(param_2 + 7) = (char)*(undefined4 *)(param_1 + 0x58);
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 0x40000;
  }
  *(char *)(param_2 + 0x2c) = (char)*(undefined4 *)(param_1 + 300);
  return;
}


/* 0x80459810 */

void FUN_80459810(int *param_1)

{
  int *piVar1;

  piVar1 = param_1 + 0x18;
  if ((param_1[0x2b] & 0x200000U) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + *param_1 * 4) + 0xc) & 0x1ff374) == 0) {
      *(char *)((int)param_1 + 0x66) = (char)param_1[0x4a];
    }
    else {
      FUN_80459778(param_1,piVar1);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + *param_1 * 4) + 0xc) & 0x1ff300) != 0) {
        param_1[0x2b] = param_1[0x2b] & 0xfff0ffff;
      }
    }
  }
  else {
    FUN_80459778(param_1,piVar1);
    FUN_8045959c(param_1,piVar1);
  }
  return;
}


/* 0x80459904 */

/* WARNING: Removing unreachable block (ram,0x80459a00) */

int FUN_80459904(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  iVar9 = -1;
  piVar8 = param_1 + 0x18;
  if ((param_1[7] != 0) && (*(char *)param_1[7] != '\0')) {
    FUN_8055777c(s_no_filesystem_8086f988);
    return -1;
  }
  if (((undefined4 *)*piVar8)[1] != param_1[6]) {
    FUN_8055d6e0(*param_1,*(undefined4 *)*piVar8);
    iVar1 = FUN_8055d698(*param_1,param_1[6],&DAT_8086f998);
    piVar5 = (int *)*piVar8;
    *piVar5 = iVar1;
    if (*piVar5 == 0) {
      FUN_80557868(0x200000,s_Unable_to_allocate_packet_memory_8086f99c);
      return -1;
    }
    *(undefined4 *)(*piVar8 + 4) = param_1[6];
  }
  FUN_805e5050(*(undefined4 *)*piVar8,0,((undefined4 *)*piVar8)[1]);
  param_1[0x2b] = param_1[0x2b] & 0xffffff0f;
  uVar2 = param_1[0x2b] | (uint)(param_1[0x17] == 1) << 5;
  if (param_1[0x17] == 2) {
    uVar2 = param_1[0x2b] | 0x30;
  }
  param_1[0x2b] = uVar2;
  if (param_1[0x14] == 0) {
    if (0x3f < (int)param_1[6]) goto LAB_80459a94;
  }
  else if (0x43 < (int)param_1[6]) goto LAB_80459a94;
  param_1[0x2b] = param_1[0x2b] | 0x100;
LAB_80459a94:
  param_1[0x2b] = param_1[0x2b] & 0xfffffbff;
  if (param_1[0x54] != 0) {
    param_1[0x2b] = param_1[0x2b] | 0x400;
  }
  FUN_804592e8(param_1);
  FUN_80459810(param_1);
  piVar5 = (int *)*piVar8;
  iVar10 = *piVar5;
  iVar6 = *piVar5;
  iVar1 = piVar5[1];
  if (param_1[2] != 0) {
    FUN_80557868(0x2000,s_Per_port_source_is_active_8086f9c0);
    FUN_805e4eb0(param_1 + 0x12,param_1 + 0x1d,8);
    FUN_804590b4(*param_1,param_1[0x1d],param_1[0x1e],param_1 + 0x1d);
    FUN_805e4eb0(param_1 + 0xb,(int)param_1 + 0x26,6);
  }
  param_1[5] = 0;
  if ((uint)param_1[5] < (uint)param_1[4]) {
    do {
      if (param_1[3] != 1) break;
      if (param_1[0xd] != 0) {
        FUN_805e4eb0(iVar10,param_1 + 8,6);
      }
      if (param_1[0xe] != 0) {
        FUN_805e4eb0(iVar10 + 6,(int)param_1 + 0x26,6);
      }
      if (((param_1[7] == 0) || (*(char *)param_1[7] == '\0')) && (param_1[0x11] != 0)) {
        FUN_80414498(iVar6 + 0x1a,iVar1 + -0x1e);
      }
      else if (((param_1[7] == 0) || (*(char *)param_1[7] == '\0')) &&
              ((param_1[5] == 0 || (param_1[0x10] != 0)))) {
        uVar3 = FUN_80414580(iVar6 + 0x1a,iVar1 + -0x1e,param_1[0xf],param_1[0x10]);
        param_1[0xf] = uVar3;
      }
      iVar9 = FUN_80486170(param_1[1],piVar8,0);
      if (iVar9 != 0) {
        if (iVar9 + 0x12U < 0x13) {
          ppuVar7 = &PTR_DAT_808882f0 + -iVar9;
        }
        else {
          ppuVar7 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_80557868(0x200000,s_bcm_tx_failed__TX_Unit__d___s_8086f9dc,param_1[1],*ppuVar7);
        break;
      }
      FUN_80410a10(param_1 + 8,param_1[0xd]);
      FUN_80410a10((int)param_1 + 0x26,param_1[0xe]);
      if ((param_1[2] != 0) &&
         (iVar4 = FUN_8045918c(*param_1,param_1 + 0x1d,param_1[0x12],param_1[0x13]), iVar4 != 0)) {
        FUN_80557868(0x2000,s_resetting_mac_8086f9fc);
        FUN_805e4eb0((int)param_1 + 0x26,param_1 + 0xb,6);
      }
      param_1[5] = param_1[5] + 1;
    } while ((uint)param_1[5] < (uint)param_1[4]);
  }
  if (param_1[2] != 0) {
    FUN_805e4eb0((int)param_1 + 0x26,param_1 + 0xb,6);
    FUN_805e4eb0(param_1 + 0x1d,param_1 + 0x12,8);
  }
  return -(uint)(iVar9 != 0);
}


/* 0x80459d5c */

void FUN_80459d5c(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_80459904();
  pcVar2 = s_with_error_8086fa4c;
  if (iVar1 == 0) {
    pcVar2 = s_successfully_8086fa3c;
  }
  FUN_8055777c(s_TX_Completed__s__TX_Requested__d_8086fa0c,pcVar2,*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_8055a690(iVar1 != 0);
  return;
}


/* 0x80459dd0 */

undefined4 FUN_80459dd0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined4 uVar9;

  uVar9 = 0;
  if (param_2[0x802] == param_2[0x801] + -1) {
    uVar5 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar5 = param_2[param_2[0x802] + 1];
    }
    iVar1 = FUN_8040ff6c(uVar5);
    if (iVar1 != 0) {
      iVar1 = FUN_8040d690(*param_2,param_1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_805cb86c(param_1);
      if (iVar1 == 0) {
        uVar5 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          uVar5 = param_2[iVar1 + 1];
        }
        iVar1 = FUN_8041006c(uVar5);
        iVar2 = FUN_805a909c(param_1,2,1);
        if (iVar2 != 0) {
          iVar3 = FUN_8055d698(param_1,0x2800,&DAT_8086fb28);
          iVar8 = 0;
          if (iVar3 == 0) {
            FUN_8055777c(s__s__failed_to_allocate_packet_me_8086fb2c,*param_2);
            FUN_805a92dc(param_1,iVar2);
            return 0xffffffff;
          }
          if (0 < iVar1) {
            do {
              FUN_805a9f78(2,iVar2);
              FUN_805a9b24(iVar2,iVar3,0x2800,0,0,0,0,0,0,0,0);
              FUN_805a99a8(iVar2);
              iVar4 = FUN_805aac24(param_1,iVar2);
              if (iVar4 < 0) {
                if (iVar4 + 0x12U < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -iVar4;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                uVar9 = 0xffffffff;
                FUN_8055777c(s__s__Dma_Failed___s_8086fb54,*param_2,*ppuVar7);
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar1);
          }
          FUN_805a92dc(param_1,iVar2);
          FUN_8055d6e0(param_1,iVar3);
          return uVar9;
        }
        uVar9 = *param_2;
        pcVar6 = s__s__failed_to_allocate_DV_8086fb0c;
      }
      else {
        uVar9 = *param_2;
        pcVar6 = s__s__Error__Packetwatcher_running_8086fae8;
      }
      FUN_8055777c(pcVar6,uVar9);
      return 0xffffffff;
    }
  }
  return 0xfffffffe;
}


/* 0x8045a060 */

undefined4 FUN_8045a060(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;

  uVar1 = 0xfffffffe;
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    piVar4 = (int *)(param_1 * 4 + -0x7f6acf10);
    if (*piVar4 == 0) {
      FUN_80458190();
    }
    iVar2 = *piVar4;
    puVar3 = &DAT_8086fb98;
    if (*(int *)(iVar2 + 0xc) == 1) {
      puVar3 = &DAT_8086fb94;
    }
    FUN_8055777c(s_TX___sRunning__Transmit_Req__d__S_8086fb68,puVar3,*(undefined4 *)(iVar2 + 0x10),
                 *(undefined4 *)(iVar2 + 0x14));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8045a0f4 */

int FUN_8045a0f4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    piVar4 = (int *)(param_1 * 4 + -0x7f6acf10);
    if (*piVar4 == 0) {
      FUN_80458190(param_1);
    }
    iVar1 = *piVar4;
    if (*(int *)(iVar1 + 0xc) == 1) {
      FUN_8055777c(s__s__Error__tx_command_running_8086fba0,*param_2);
      iVar2 = -1;
    }
    else if ((((int)param_2[0x802] < (int)param_2[0x801]) && (param_2[param_2[0x802] + 1] != 0)) &&
            (iVar2 = FUN_80558210(param_2[param_2[0x802] + 1],&DAT_8086fbc0), iVar2 == 0)) {
      FUN_8048662c(param_1);
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_80458650(param_1,param_2,iVar1);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar1 + 0xc) = 1;
        iVar3 = FUN_8055a500(&DAT_8086fbc8,0x4000,100,FUN_80459d5c,iVar1);
        if (iVar3 == -1) {
          FUN_8055777c(s__s__Error__Failed_to_create_back_8086fbcc,*param_2);
          *(undefined4 *)(iVar1 + 0xc) = 0;
          iVar2 = -1;
        }
      }
    }
  }
  return iVar2;
}


/* 0x8045a25c */

undefined4 FUN_8045a25c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_2[0x801] == param_2[0x802]) {
    iVar2 = FUN_8040d690(*param_2,param_1);
    if (iVar2 != 0) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6acf10);
      if (*piVar3 == 0) {
        FUN_80458190(param_1);
      }
      iVar2 = *piVar3;
      if (*(int *)(iVar2 + 0xc) == 1) {
        *(undefined4 *)(iVar2 + 0xc) = 2;
        FUN_8055777c(s__s__TX_termination_requested_8086fc1c,*param_2);
        return 0;
      }
      FUN_8055777c(s__s__TX_not_currently_running_8086fbfc,*param_2);
    }
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


/* 0x8045a328 */

int FUN_8045a328(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_c0;
  undefined1 auStack_b8 [160];

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    piVar3 = (int *)(param_1 * 4 + -0x7f6acf10);
    if (*piVar3 == 0) {
      FUN_80458190(param_1);
    }
    iVar1 = *piVar3;
    if (*(int *)(iVar1 + 0xc) == 1) {
      FUN_8055777c(s__s__Error__already_active_8086fc3c,*param_2);
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_80458650(param_1,param_2,iVar1);
      if (iVar2 == 0) {
        FUN_8040d678(auStack_b8);
        *(undefined4 *)(iVar1 + 0xc) = 1;
        iVar2 = FUN_80459904(iVar1);
        FUN_8040d680();
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8045a41c */

undefined4 FUN_8045a41c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  if (iVar3 == 0) {
    FUN_8055777c(s_RXINIT_requires_unit_specificati_8086fc58);
    uVar1 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_805e4b90(iVar3,0,0);
    iVar3 = FUN_80481544(uVar2);
    uVar1 = 0;
    if (iVar3 < 0) {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_ERROR__bcm_rx_init__d__returns___8086fc7c,uVar2,iVar3,*ppuVar4);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x8045a4e4 */

uint FUN_8045a4e4(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar7 = -1;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    piVar6 = (int *)(param_1 * 4 + -0x7f6acf10);
    if (*piVar6 == 0) {
      FUN_80458190(param_1);
    }
    iVar8 = *piVar6;
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 != 0) {
      iVar7 = 0;
      ppuVar5 = &PTR_DAT_8086f4a0;
      do {
        iVar3 = FUN_80558210(iVar1,*ppuVar5);
        if (iVar3 == 0) {
          *(int *)(iVar8 + 0x100) = iVar7;
          break;
        }
        iVar7 = iVar7 + 1;
        ppuVar5 = ppuVar5 + 1;
      } while (iVar7 < 5);
    }
    if ((*(int *)(iVar8 + 0x100) < 0) || (4 < *(int *)(iVar8 + 0x100))) {
      FUN_8055777c(s_Current_header_mode_for_unit__d_i_8086fe78,param_1,
                   *(undefined4 *)(iVar8 + 0x100));
    }
    else {
      puVar4 = &DAT_8086fee4;
      if (iVar7 != -1) {
        puVar4 = &DAT_8086fedc;
      }
      FUN_8055777c(s_Current_header_mode_for_unit__d_i_8086feac,param_1,puVar4,
                   (&PTR_DAT_8086f4a0)[*(int *)(iVar8 + 0x100)],*(undefined4 *)(iVar8 + 0x100));
    }
    uVar2 = -(iVar7 < 5 ^ 1) & 0xfffffffe;
  }
  return uVar2;
}


/* 0x8045a67c */

/* WARNING: Removing unreachable block (ram,0x8045a8c0) */
/* WARNING: Removing unreachable block (ram,0x8045a8c4) */
/* WARNING: Removing unreachable block (ram,0x8045a910) */

undefined4 FUN_8045a67c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int local_90 [2];
  undefined4 local_88 [26];
  int local_20 [2];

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
  iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8086fff0);
  if (iVar2 == 0) {
    iVar1 = FUN_805aafcc(param_1,0x640);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    puVar9 = *ppuVar8;
    pcVar6 = s_soc_dma_rom_init___returned__d____8086fff8;
  }
  else {
    iVar2 = thunk_FUN_805e5124(iVar1,s_detach_8087001c);
    if (iVar2 != 0) {
      iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8087004c);
      if (iVar2 == 0) {
        iVar1 = FUN_805ab350(param_1,local_90);
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          puVar9 = *ppuVar8;
          pcVar6 = s_soc_dma_rom_rx_poll___returned___80870050;
          goto LAB_8045a7f4;
        }
        if (local_90[0] == 0) {
          FUN_8055777c(s_no_packet_80870080);
          return 0;
        }
        uVar3 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110fc))(param_1);
        uVar4 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110f4))(local_90[0]);
        FUN_805a87c0(param_1,&DAT_80870078,uVar3,uVar4,1);
        iVar1 = local_90[0];
      }
      else {
        iVar1 = thunk_FUN_805e5124(iVar1,&DAT_8087008c);
        if (iVar1 != 0) {
          return 0xfffffffe;
        }
        puVar10 = &DAT_806b35a0;
        puVar11 = local_88;
        do {
          uVar3 = puVar10[1];
          uVar4 = puVar10[2];
          uVar7 = puVar10[3];
          *puVar11 = *puVar10;
          puVar11[1] = uVar3;
          puVar11[2] = uVar4;
          puVar11[3] = uVar7;
          puVar10 = puVar10 + 4;
          puVar11 = puVar11 + 4;
        } while (puVar10 != (undefined4 *)0x806b3600);
        *puVar11 = uRam806b3600;
        iVar1 = FUN_805aac88(param_1,100);
        piVar12 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar3 = (**(code **)(*piVar12 + 0x110fc))(param_1,iVar1);
        FUN_805e4eb0(uVar3,local_88,100);
        (**(code **)(*piVar12 + 0x11124))
                  (iVar1,*(undefined4 *)(*piVar12 + 0x5e8),*(undefined4 *)(*piVar12 + 0x5ec));
        (**(code **)(*piVar12 + 0x11128))
                  (iVar1,*(undefined4 *)(*piVar12 + 0x560),*(undefined4 *)(*piVar12 + 0x564));
        iVar2 = 0;
        if ((*(uint *)(*piVar12 + 0xc) & 0x1ff374) != 0) {
          (**(code **)(*piVar12 + 0x1113c))(iVar1,0);
          (**(code **)(*piVar12 + 0x11138))(iVar1,1);
          (**(code **)(*piVar12 + 0x11140))(iVar1,1);
        }
        iVar5 = FUN_805ab200(param_1,iVar1);
        if (iVar5 < 0) {
          if (iVar5 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar5;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_soc_dma_rom_tx_start___returned___80870090,iVar5,*ppuVar8);
          FUN_805aae00(param_1,iVar1);
          return 0xffffffff;
        }
        do {
          FUN_805ab2a4(param_1,local_20);
          iVar2 = iVar2 + 1;
        } while (local_20[0] == 0);
        FUN_8055777c(s_tx_done_in__d_polls_808700b8,iVar2);
      }
      FUN_805aae00(param_1,iVar1);
      return 0;
    }
    iVar1 = FUN_805ab100(param_1);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    puVar9 = *ppuVar8;
    pcVar6 = s_soc_dma_rom_detach___returnd__d__80870024;
  }
LAB_8045a7f4:
  FUN_8055777c(pcVar6,iVar1,puVar9);
  return 0xffffffff;
}


/* 0x8045ab20 */

undefined4 * FUN_8045ab20(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80559af0(0x14,s_diag_scope_808700e4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_800ee044(s_Assertion_failed__vs__file_varia_808700f0);
  }
  uVar2 = FUN_8055a034();
  *puVar1 = DAT_808700d0;
  puVar1[2] = puVar1 + 1;
  puVar1[1] = puVar1[2];
  puVar1[4] = 0;
  DAT_808700d0 = puVar1;
  puVar1[3] = puVar1[4];
  FUN_8055a000(uVar2);
  return puVar1;
}


/* 0x8045abb0 */

void FUN_8045abb0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar2 = FUN_8055a034();
  piVar1 = DAT_808700d0;
  if (param_1 == DAT_808700d0) {
    DAT_808700d0 = (int *)*DAT_808700d0;
    FUN_8055a000(uVar2);
    piVar3 = (int *)piVar1[1];
    while (piVar3 != piVar1 + 1) {
      FUN_80559be4(piVar3[2]);
      FUN_80559be4(piVar3[3]);
      piVar3 = (int *)*piVar3;
      FUN_80559be4(piVar3[1]);
    }
    FUN_80559be4(piVar1);
  }
  else {
    FUN_8055a000(uVar2);
  }
  return;
}


/* 0x8045ac64 */

int FUN_8045ac64(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  while( true ) {
    if (piVar2 == param_1) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(piVar2[2],param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}


/* 0x8045acc8 */

int FUN_8045acc8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if ((param_2 != 0) && (DAT_808700d0 != 0)) {
    iVar1 = FUN_8045ac64(DAT_808700d0 + 4,param_1);
  }
  if (param_3 != 0 && iVar1 == 0) {
    iVar1 = FUN_8045ac64(&PTR_LOOP_808700d4,param_1);
  }
  return iVar1;
}


/* 0x8045ad48 */

void FUN_8045ad48(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_8055a034();
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_8055a000(uVar1);
  FUN_80559be4(param_1[2]);
  FUN_80559be4(param_1[3]);
  FUN_80559be4(param_1);
  return;
}


/* 0x8045adb4 */

void FUN_8045adb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = FUN_805592a8(param_3);
  if (iVar1 == 0) {
    FUN_800ee044(s_Assertion_failed__v_value__file_v_80870120);
  }
  iVar2 = FUN_8045ac64(param_1,param_2);
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_80559af0(0x10,s_diag_var_80870158);
    if (piVar3 == (int *)0x0) {
      FUN_800ee044(s_Assertion_failed__v__file_variab_80870164);
    }
    iVar2 = FUN_805592a8(param_2);
    piVar3[2] = iVar2;
    if (piVar3[2] == 0) {
      FUN_800ee044(s_Assertion_failed__v_>v_name__fil_80870194);
    }
    uVar4 = FUN_8055a034();
    piVar3[1] = *(int *)(param_1 + 4);
    *piVar3 = param_1;
    *(int **)piVar3[1] = piVar3;
    *(int **)(*piVar3 + 4) = piVar3;
    piVar3[3] = iVar1;
    FUN_8055a000(uVar4);
  }
  else {
    FUN_80559be4(*(undefined4 *)(iVar2 + 0xc));
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  return;
}


/* 0x8045aed0 */

undefined4 FUN_8045aed0(char *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (*param_1 == '_') {
    FUN_8045adb4(&PTR_LOOP_808700d4,param_1,param_2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8045af18 */

undefined4 FUN_8045af18(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined **ppuVar1;

  if (param_4 == 0) {
    if (*param_1 == '_') {
      return 0xffffffff;
    }
  }
  else if (*param_1 != '_') {
    return 0xffffffff;
  }
  if ((param_3 == 0) || (ppuVar1 = (undefined **)(DAT_808700d0 + 4), DAT_808700d0 == 0)) {
    ppuVar1 = &PTR_LOOP_808700d4;
  }
  FUN_8045adb4(ppuVar1,param_1,param_2);
  return 0;
}


/* 0x8045af94 */

void FUN_8045af94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_808701cc,param_2);
  FUN_8045af18(param_1,auStack_20,param_3,param_4);
  return;
}


/* 0x8045affc */

undefined4 FUN_8045affc(char *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0xffffffff;
  if (*param_1 == '_') {
    iVar2 = FUN_8045acc8(param_1,0,1);
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      FUN_8045ad48(iVar2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8045b044 */

undefined4 FUN_8045b044(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == 0) {
    if (*param_1 == '_') {
      return 0xffffffff;
    }
  }
  else if (*param_1 != '_') {
    return 0xffffffff;
  }
  iVar1 = FUN_8045acc8();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8045ad48(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8045b0a4 */

void FUN_8045b0a4(int param_1)

{
  FUN_8055777c(s__20s_____20s_808701d0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8045b0d4 */

void FUN_8045b0d4(undefined4 param_1,int *param_2)

{
  int *piVar1;

  FUN_8055777c(s__20s_____20s_____________________808701e0,param_1,s_Value_8087021c);
  for (piVar1 = (int *)*param_2; piVar1 != param_2; piVar1 = (int *)*piVar1) {
    FUN_8045b0a4(piVar1);
  }
  FUN_8055777c(s__________________________________80870224);
  return;
}


/* 0x8045b14c */

undefined4 FUN_8045b14c(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_58 [64];

  bVar2 = false;
  bVar3 = false;
  bVar1 = false;
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    bVar2 = true;
  }
  else {
    if (*(int *)(param_2 + 0x2008) != *(int *)(param_2 + 0x2004) + -1) {
      return 0xffffffff;
    }
    iVar5 = FUN_80558210(s_local_80870444,
                         *(undefined4 *)(*(int *)(param_2 + 0x2008) * 4 + param_2 + 4));
    if (iVar5 == 0) {
      bVar2 = true;
      goto LAB_8045b224;
    }
    iVar5 = FUN_80558210(s_global_8087044c,
                         *(undefined4 *)(*(int *)(param_2 + 0x2008) * 4 + param_2 + 4));
    if (iVar5 == 0) {
      bVar3 = true;
      goto LAB_8045b224;
    }
    iVar5 = FUN_80558210(&DAT_80870454,*(undefined4 *)(*(int *)(param_2 + 0x2008) * 4 + param_2 + 4)
                        );
    if (iVar5 != 0) goto LAB_8045b224;
    bVar1 = true;
  }
  bVar3 = true;
LAB_8045b224:
  if (bVar1) {
    iVar5 = 1;
    for (piVar4 = (int *)DAT_808700d0; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_805f2cf0(auStack_58,s_Scope_Level__d_80870458,iVar5);
      FUN_8045b0d4(auStack_58,piVar4 + 1);
      iVar5 = iVar5 + 1;
    }
  }
  else if ((bVar2) && (DAT_808700d0 != 0)) {
    FUN_8045b0d4(s_Local_Variables_80870468,DAT_808700d0 + 4);
  }
  if (bVar3) {
    FUN_8045b0d4(s_Global_Variables_80870478,&PTR_LOOP_808700d4);
  }
  return 0;
}


/* 0x8045b2dc */

int FUN_8045b2dc(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar2 = param_2[0x801] - param_2[0x802];
  if (iVar2 == 1) {
    uVar4 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      uVar4 = param_2[iVar2 + 1];
    }
    iVar2 = FUN_8045b044(uVar4,0,1,0);
  }
  else {
    if (iVar2 < 2) {
      if (param_2[0x801] != param_2[0x802]) {
        return -2;
      }
      FUN_8045b0d4(s_Global_Variables_808705e4,&PTR_LOOP_808700d4);
      uVar1 = 0;
      goto LAB_8045b470;
    }
    if (iVar2 != 2) {
      return -2;
    }
    uVar4 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      uVar4 = param_2[iVar2 + 1];
    }
    uVar5 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      uVar5 = param_2[iVar2 + 1];
    }
    iVar2 = FUN_8045acc8(uVar4,1,0);
    if (iVar2 != 0) {
      uVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar3 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__Warning__variable__s_shadowe_808705f8,*param_2,uVar3);
    }
    iVar2 = FUN_8045af18(uVar4,uVar5,0,0);
  }
  uVar1 = (uint)(iVar2 != 0);
LAB_8045b470:
  return -uVar1;
}


/* 0x8045b490 */

int FUN_8045b490(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x2004) - *(int *)(param_2 + 0x2008);
  if (iVar2 == 1) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar2 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar2 + 1;
      uVar3 = *(undefined4 *)(iVar2 * 4 + param_2 + 4);
    }
    iVar2 = FUN_8045b044(uVar3,1,0,0);
  }
  else {
    if (iVar2 < 2) {
      if (*(int *)(param_2 + 0x2004) != *(int *)(param_2 + 0x2008)) {
        return -2;
      }
      FUN_8045b0d4(s_Local_Variables_80870784,DAT_808700d0 + 4);
      uVar1 = 0;
      goto LAB_8045b5c0;
    }
    if (iVar2 != 2) {
      return -2;
    }
    uVar3 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar2 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar2 + 1;
      uVar3 = *(undefined4 *)(iVar2 * 4 + param_2 + 4);
    }
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar2 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar2 + 1;
      uVar4 = *(undefined4 *)(iVar2 * 4 + param_2 + 4);
    }
    else {
      uVar4 = 0;
    }
    iVar2 = FUN_8045af18(uVar3,uVar4,1,0);
  }
  uVar1 = (uint)(iVar2 != 0);
LAB_8045b5c0:
  return -uVar1;
}


/* 0x8045b5d8 */

undefined4 FUN_8045b5d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8045acc8(param_1,1,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}


/* 0x8045b610 */

int FUN_8045b610(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  char *pcVar6;
  uint uVar7;
  undefined *puVar8;
  uint local_38 [2];
  short local_30 [4];

  local_30[0] = 0xfff;
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 4) {
    uVar1 = FUN_8055dc08();
    FUN_8055d918(0x200000,s__s__command_unsupported_on__s_808707a0,*param_2,uVar1);
    iVar2 = 0;
    param_2[0x802] = param_2[0x801];
  }
  else {
    iVar3 = FUN_8040d690(*param_2,param_1);
    iVar2 = -1;
    if (iVar3 != 0) {
      puVar8 = (undefined *)0x0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        puVar8 = (undefined *)param_2[iVar3 + 1];
      }
      if (puVar8 == (undefined *)0x0) {
        puVar8 = &DAT_808707c0;
      }
      iVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      if (iVar3 == 0) {
        FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
      }
      else {
        iVar2 = FUN_80410e04(param_1,iVar3,local_38);
        if (iVar2 < 0) {
          FUN_8055777c(s__s__ERROR__unrecognized_port_bit_808707c8,*param_2,iVar3);
          return -1;
        }
        local_38[0] = local_38[0] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
        local_38[1] = local_38[1] & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
      }
      iVar3 = FUN_80558210(puVar8,&DAT_808707f4);
      iVar2 = 0;
      if (iVar3 == 0) {
        uVar7 = 0;
        iVar3 = 0x6ec;
        do {
          uVar4 = uVar7;
          if ((int)uVar7 < 0) {
            uVar4 = uVar7 + 0x1f;
          }
          if ((local_38[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
            iVar2 = FUN_8047f5e8(param_1,uVar7,local_30);
            if (iVar2 < 0) {
              if (iVar2 + 0x12U < 0x13) {
                ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_8055777c(s_Error_retrieving_info_for_port___808707fc,
                           *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar3,*ppuVar5);
              return iVar2 >> 0x1f;
            }
            pcVar6 = &DAT_80870850;
            if (local_30[0] == 0xfff) {
              pcVar6 = s__disabled__80870844;
            }
            FUN_8055777c(s_Port__s_default_VLAN_is__d_s_80870824,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar3,local_30[0],pcVar6);
          }
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + 8;
        } while ((int)uVar7 < 0x40);
        iVar2 = iVar2 >> 0x1f;
      }
      else {
        iVar3 = FUN_80558210(puVar8,&DAT_80870854);
        if (iVar3 == 0) {
          iVar3 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            iVar3 = param_2[iVar3 + 1];
          }
          if (iVar3 == 0) {
            FUN_8055777c(s_Missing_VID_for_set__80870858);
            return -2;
          }
          local_30[0] = FUN_80559300(iVar3,0);
        }
        else {
          iVar3 = FUN_80558210(puVar8,s_disable_80870870);
          if (iVar3 != 0) {
            return -2;
          }
          local_30[0] = 0xfff;
        }
        uVar7 = 0;
        iVar3 = 0x6ec;
        do {
          uVar4 = uVar7;
          if ((int)uVar7 < 0) {
            uVar4 = uVar7 + 0x1f;
          }
          if (((local_38[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) &&
             (iVar2 = FUN_8047f6a4(param_1,uVar7,local_30[0]), iVar2 < 0)) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_Error_setting_port__s_default_VL_80870878,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar3,local_30[0],*ppuVar5);
            if (iVar2 == -7 || iVar2 == -0xf) {
              FUN_8055777c(s_VLAN__d_must_be_created_and_cont_808708a8,local_30[0]);
              return 0;
            }
            return 0;
          }
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + 8;
        } while ((int)uVar7 < 0x40);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8045ba8c */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_8045ba8c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined1 auStack_370 [16];
  undefined *local_360 [4];
  undefined4 local_350;
  int local_34c;
  undefined1 auStack_348 [152];
  undefined1 auStack_2b0 [152];
  undefined1 auStack_218 [24];
  undefined1 auStack_200 [24];
  int local_1e8;
  int local_1e4;
  int local_1e0;
  ushort local_1dc [2];
  uint local_1d8 [3];
  undefined1 auStack_1cc [2];
  undefined2 local_1ca;
  undefined1 auStack_1c8 [2];
  undefined2 local_1c6;
  undefined1 auStack_1c4 [4];
  uint local_1c0 [3];
  undefined1 auStack_1b4 [2];
  undefined2 local_1b2;
  uint local_1b0 [2];
  undefined1 auStack_1a8 [8];
  undefined1 auStack_1a0 [2];
  undefined2 local_19e;
  uint local_19c;
  int local_198 [2];
  undefined1 auStack_190 [8];
  undefined4 local_188;
  undefined1 auStack_184 [2];
  undefined2 local_182;
  undefined1 auStack_180 [2];
  undefined2 local_17e;
  uint local_17c;
  int local_178;
  undefined4 local_174;
  undefined1 auStack_170 [2];
  undefined2 local_16e;
  undefined4 local_16c;
  undefined1 auStack_168 [2];
  undefined2 local_166;
  undefined1 auStack_164 [2];
  undefined2 local_162;
  uint local_160;
  int local_15c;
  undefined4 local_158;
  undefined1 auStack_154 [2];
  undefined2 local_152;
  undefined4 local_150;
  undefined1 auStack_14c [2];
  undefined2 local_14a;
  undefined1 auStack_148 [2];
  undefined2 local_146;
  uint local_144;
  int local_140;
  undefined4 local_13c;
  undefined1 auStack_138 [2];
  undefined2 local_136;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 auStack_12c [2];
  undefined2 local_12a;
  uint local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118 [3];
  undefined1 auStack_10c [16];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined4 local_f0 [3];
  undefined1 auStack_e4 [16];
  undefined1 auStack_d4 [12];
  undefined *local_c8 [2];
  uint local_c0 [2];
  undefined *local_b8 [2];
  uint local_b0 [2];
  int local_a8;
  ushort uStack_a6;
  undefined4 local_a4;
  undefined4 local_a0;
  ushort local_9c [2];
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [4];
  ushort local_7c;
  uint local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  uint local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44 [2];
  int *local_3c;
  int local_2c;

  local_360[0] = PTR_s_MCAST_FLOOD_ALL_806b3610;
  local_360[1] = PTR_s_MCAST_FLOOD_UNKNOWN_806b3614;
  local_360[2] = PTR_s_MCAST_FLOOD_NONE_806b3618;
  local_360[3] = PTR_DAT_806b361c;
  local_37c = 0;
  local_380 = 0;
  local_374 = 0;
  local_378 = 0;
  local_1dc[0] = 0xfff;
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
  iVar2 = FUN_80558210(iVar1,s_create_8087093c);
  if (iVar2 == 0) {
    iVar1 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      iVar1 = param_2[iVar1 + 1];
    }
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    local_1dc[0] = FUN_8041006c(iVar1);
    FUN_8041fa18(param_1,auStack_370);
    FUN_8041f8b4(auStack_370,s_PortBitMap_80870944,0xc07,0,&local_378,0);
    FUN_8041f8b4(auStack_370,s_UntagBitMap_80870950,0xc07,0,&local_380,0);
    iVar1 = FUN_8041f12c(param_2,auStack_370);
    if ((iVar1 < 0) || (0 < (int)(param_2[0x801] - param_2[0x802]))) {
      uVar7 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        uVar7 = param_2[param_2[0x802] + 1];
      }
      FUN_8055777c(s__s__ERROR__Unknown_option___s_8087095c,*param_2,uVar7);
      FUN_8041f3dc(auStack_370);
      return 0xffffffff;
    }
    FUN_8041f3dc(auStack_370);
    iVar1 = FUN_80486b9c(param_1,local_1dc[0]);
    if (iVar1 < 0) goto LAB_8045df3c;
    iVar1 = FUN_80487e88(param_1,local_1dc[0],local_378,local_374,local_380,local_37c);
LAB_8045df24:
    if (-1 < iVar1) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_80558210(iVar1,s_destroy_8087097c);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      local_1dc[0] = FUN_8041006c(iVar1);
      iVar1 = FUN_80486dc8(param_1,local_1dc[0]);
      goto LAB_8045df24;
    }
    iVar2 = FUN_80558210(iVar1,s_clear_80870984);
    if (iVar2 == 0) {
      iVar1 = FUN_80486e88(param_1);
      goto LAB_8045df24;
    }
    iVar2 = FUN_80558210(iVar1,&DAT_8087098c);
    if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,s_remove_80870990), iVar2 == 0)) {
      iVar2 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar2 = param_2[0x802];
        param_2[0x802] = iVar2 + 1;
        iVar2 = param_2[iVar2 + 1];
      }
      if (iVar2 == 0) {
        return 0xfffffffe;
      }
      local_1dc[0] = FUN_8041006c(iVar2);
      FUN_8041fa18(param_1,auStack_370);
      FUN_8041f8b4(auStack_370,s_PortBitMap_80870998,0xc07,0,&local_378,0);
      iVar2 = FUN_80558210(iVar1,&DAT_808709a4);
      if (iVar2 == 0) {
        FUN_8041f8b4(auStack_370,s_UntagBitMap_808709a8,0xc07,0,&local_380,0);
      }
      iVar2 = FUN_8040f7f8(param_2,auStack_370,&local_350);
      if (iVar2 == 0) {
        return local_350;
      }
      iVar1 = FUN_80558210(iVar1,s_remove_808709b4);
      if (iVar1 == 0) {
        iVar1 = FUN_80488028(param_1,local_1dc[0],local_378,local_374);
      }
      else {
        iVar1 = FUN_80487e88(param_1,local_1dc[0],local_378,local_374,local_380,local_37c);
      }
      goto LAB_8045df24;
    }
    iVar2 = FUN_80558210(iVar1,s_MulticastFlood_808709bc);
    if (iVar2 == 0) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      local_1dc[0] = FUN_8041006c(iVar1);
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        local_34c = FUN_8041006c(iVar1);
        iVar1 = FUN_80487dbc(param_1,local_1dc[0]);
        goto LAB_8045df24;
      }
      iVar1 = FUN_80487cfc(param_1,local_1dc[0],&local_34c);
      if (-1 < iVar1) {
        FUN_8055777c(s_vlan__d_Multicast_Flood_Mode_is___808709cc,local_1dc[0],local_360[local_34c])
        ;
        return 0;
      }
    }
    else {
      iVar2 = FUN_80558210(iVar1,&DAT_808709f0);
      if (iVar2 == 0) {
        iVar1 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          iVar1 = param_2[iVar1 + 1];
        }
        if (iVar1 != 0) {
          local_1dc[0] = FUN_8041006c(iVar1);
        }
        iVar1 = FUN_804878d8(param_1,&local_1e8,&local_1e4);
        if (-1 < iVar1) {
          iVar2 = 0;
          if (0 < local_1e4) {
            iVar13 = 0;
            do {
              if ((local_1dc[0] == 0xfff) || (*(ushort *)(iVar13 + local_1e8) == local_1dc[0])) {
                iVar1 = FUN_80487cfc(param_1,*(undefined2 *)(iVar13 + local_1e8),&local_1e0);
                if (iVar1 < 0) {
                  if (iVar1 != -0x10) goto LAB_8045df3c;
                  local_1e0 = 3;
                }
                FUN_8041222c(param_1,auStack_348,0x94,*(undefined4 *)(iVar13 + local_1e8 + 4),
                             *(undefined4 *)(iVar13 + local_1e8 + 8));
                FUN_8041222c(param_1,auStack_2b0,0x94,*(undefined4 *)(iVar13 + local_1e8 + 0xc),
                             *(undefined4 *)(iVar13 + local_1e8 + 0x10));
                uVar7 = FUN_8055b810(*(undefined4 *)(iVar13 + local_1e8 + 4),
                                     *(undefined4 *)(iVar13 + local_1e8 + 8),auStack_218);
                uVar3 = FUN_8055b810(*(undefined4 *)(iVar13 + local_1e8 + 0xc),
                                     *(undefined4 *)(iVar13 + local_1e8 + 0x10),auStack_200);
                FUN_8055777c(s_vlan__d_ports__s___s___untagged___808709f8,
                             *(undefined2 *)(iVar13 + local_1e8),auStack_348,uVar7,auStack_2b0,uVar3
                             ,local_360[local_1e0]);
              }
              iVar2 = iVar2 + 1;
              iVar13 = iVar13 + 0x14;
            } while (iVar2 < local_1e4);
          }
          FUN_80487a48(param_1,local_1e8,local_1e4);
          return 0;
        }
      }
      else {
        iVar2 = FUN_80558210(iVar1,s_default_80870a24);
        if (iVar2 == 0) {
          iVar1 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            iVar1 = param_2[iVar1 + 1];
          }
          if (iVar1 != 0) {
            local_1dc[0] = FUN_8041006c(iVar1);
          }
          if (local_1dc[0] == 0xfff) {
            iVar1 = FUN_80486c5c(param_1,local_1dc);
            if (-1 < iVar1) {
              pcVar6 = s_Default_VLAN_ID_is__d_80870a2c;
LAB_8045c218:
              FUN_8055777c(pcVar6,local_1dc[0]);
              return 0;
            }
          }
          else {
            iVar1 = FUN_80486d08(param_1);
            if (-1 < iVar1) {
              pcVar6 = s_Default_VLAN_ID_set_to__d_80870a44;
              goto LAB_8045c218;
            }
          }
        }
        else {
          iVar2 = FUN_80558210(iVar1,s_protocol_80870a60);
          if ((iVar2 != 0) && (iVar2 = FUN_80558210(iVar1,s_proto_80870a6c), iVar2 != 0)) {
            iVar2 = FUN_80558210(iVar1,&DAT_80870b60);
            if (iVar2 == 0) {
              puVar11 = (undefined *)0x0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                iVar1 = param_2[0x802];
                param_2[0x802] = iVar1 + 1;
                puVar11 = (undefined *)param_2[iVar1 + 1];
              }
              if (puVar11 == (undefined *)0x0) {
                FUN_8055777c(s__s__ERROR__missing_mac_subcomman_80870b64,*param_2);
                return 0xffffffff;
              }
              iVar1 = FUN_80558210(puVar11,&DAT_80870b88);
              if (iVar1 == 0) {
                FUN_8041fa18(param_1,auStack_370);
                FUN_8041f8b4(auStack_370,s_MACaddress_80870b8c,0x405,0,auStack_1a8,0);
                FUN_8041f8b4(auStack_370,&DAT_80870b98,1,0,auStack_1a0,0);
                FUN_8041f8b4(auStack_370,&DAT_80870ba0,1,0,&local_19c,0);
                FUN_8041f8b4(auStack_370,&DAT_80870ba8,1,0,local_198,0);
                iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                if (iVar1 == 0) {
                  return local_350;
                }
                if (local_198[0] != 0) {
                  local_19c = local_19c | 0x100;
                }
                iVar1 = FUN_80487af4(param_1,auStack_1a8,local_19e,local_19c);
              }
              else {
                iVar1 = FUN_80558210(puVar11,s_delete_80870bac);
                if (iVar1 == 0) {
                  FUN_8041fa18(param_1,auStack_370);
                  FUN_8041f8b4(auStack_370,s_MACaddress_80870bb4,0x405,0,auStack_190,0);
                  iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                  if (iVar1 == 0) {
                    return local_350;
                  }
                  iVar1 = FUN_80487ba4(param_1,auStack_190);
                }
                else {
                  iVar1 = FUN_80558210(puVar11,s_clear_80870bc0);
                  if (iVar1 != 0) {
                    uVar7 = *param_2;
                    pcVar6 = s__s__ERROR__Unknown_MAC_subcomman_80870bc8;
                    goto LAB_8045df70;
                  }
                  iVar1 = FUN_80487c50(param_1);
                }
              }
            }
            else {
              iVar2 = FUN_80558210(iVar1,s_translate_80870bf0);
              if (iVar2 == 0) {
                puVar11 = (undefined *)0x0;
                if ((int)param_2[0x802] < (int)param_2[0x801]) {
                  iVar1 = param_2[0x802];
                  param_2[0x802] = iVar1 + 1;
                  puVar11 = (undefined *)param_2[iVar1 + 1];
                }
                if (puVar11 == (undefined *)0x0) {
                  FUN_8055777c(s__s__ERROR__Missing_translate_sub_80870bfc,*param_2);
                  return 0xffffffff;
                }
                iVar1 = FUN_80558210(puVar11,&DAT_80870c28);
                if (iVar1 == 0) {
                  iVar1 = FUN_80486924(param_1,5,1);
                }
                else {
                  iVar1 = FUN_80558210(puVar11,&DAT_80870c2c);
                  if (iVar1 == 0) {
                    iVar1 = FUN_80486924(param_1,5,0);
                  }
                  else {
                    iVar1 = FUN_80558210(puVar11,&DAT_80870c30);
                    if (iVar1 == 0) {
                      FUN_8041fa18(param_1,auStack_370);
                      FUN_8041f8b4(auStack_370,&DAT_80870c34,1,0,&local_188,0);
                      FUN_8041f8b4(auStack_370,s_OldVLan_80870c3c,1,0,auStack_184,0);
                      FUN_8041f8b4(auStack_370,s_NewVLan_80870c44,1,0,auStack_180,0);
                      FUN_8041f8b4(auStack_370,&DAT_80870c4c,1,0,&local_17c,0);
                      FUN_8041f8b4(auStack_370,&DAT_80870c54,1,0,&local_178,0);
                      iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                      if (iVar1 == 0) {
                        return local_350;
                      }
                      if (local_178 != 0) {
                        local_17c = local_17c | 0x100;
                      }
                      iVar1 = FUN_80488414(param_1,local_188,local_182,local_17e,local_17c);
                    }
                    else {
                      iVar1 = FUN_80558210(puVar11,s_delete_80870c58);
                      if (iVar1 == 0) {
                        FUN_8041fa18(param_1,auStack_370);
                        FUN_8041f8b4(auStack_370,&DAT_80870c60,1,0,&local_174,0);
                        FUN_8041f8b4(auStack_370,s_OldVLan_80870c68,1,0,auStack_170,0);
                        iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                        if (iVar1 == 0) {
                          return local_350;
                        }
                        iVar1 = FUN_804884ec(param_1,local_174,local_16e);
                      }
                      else {
                        iVar1 = FUN_80558210(puVar11,s_clear_80870c70);
                        if (iVar1 == 0) {
                          iVar1 = FUN_804885b8(param_1);
                        }
                        else {
                          iVar1 = FUN_80558210(puVar11,s_egress_80870c78);
                          if (iVar1 == 0) {
                            iVar1 = 0;
                            if ((int)param_2[0x802] < (int)param_2[0x801]) {
                              iVar1 = param_2[0x802];
                              param_2[0x802] = iVar1 + 1;
                              iVar1 = param_2[iVar1 + 1];
                            }
                            if (iVar1 == 0) {
                              FUN_8055777c(s__s__ERROR__Missing_translate_egr_80870c80,*param_2);
                              return 0xffffffff;
                            }
                            iVar2 = FUN_80558210(iVar1,&DAT_80870cb0);
                            if (iVar2 == 0) {
                              FUN_8041fa18(param_1,auStack_370);
                              FUN_8041f8b4(auStack_370,&DAT_80870cb4,1,0,&local_16c,0);
                              FUN_8041f8b4(auStack_370,s_OldVLan_80870cbc,1,0,auStack_168,0);
                              FUN_8041f8b4(auStack_370,s_NewVLan_80870cc4,1,0,auStack_164,0);
                              FUN_8041f8b4(auStack_370,&DAT_80870ccc,1,0,&local_160,0);
                              FUN_8041f8b4(auStack_370,&DAT_80870cd4,1,0,&local_15c,0);
                              iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                              if (iVar1 == 0) {
                                return local_350;
                              }
                              if (local_15c != 0) {
                                local_160 = local_160 | 0x100;
                              }
                              iVar1 = FUN_80488664(param_1,local_16c,local_166,local_162,local_160);
                            }
                            else {
                              iVar2 = FUN_80558210(iVar1,s_delete_80870cd8);
                              if (iVar2 == 0) {
                                FUN_8041fa18(param_1,auStack_370);
                                FUN_8041f8b4(auStack_370,&DAT_80870ce0,1,0,&local_158,0);
                                FUN_8041f8b4(auStack_370,s_OldVLan_80870ce8,1,0,auStack_154,0);
                                iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                                if (iVar1 == 0) {
                                  return local_350;
                                }
                                iVar1 = FUN_8048873c(param_1,local_158,local_152);
                              }
                              else {
                                iVar1 = FUN_80558210(iVar1,s_clear_80870cf0);
                                if (iVar1 != 0) goto LAB_8045cd30;
                                iVar1 = FUN_80488808(param_1);
                              }
                            }
                          }
                          else {
LAB_8045cd30:
                            iVar1 = FUN_80558210(puVar11,&DAT_80870cf8);
                            if (iVar1 != 0) {
LAB_8045cf88:
                              uVar7 = *param_2;
                              pcVar6 = s__s__ERROR__Unknown_translate_sub_80870d78;
                              goto LAB_8045df70;
                            }
                            iVar1 = 0;
                            if ((int)param_2[0x802] < (int)param_2[0x801]) {
                              iVar1 = param_2[0x802];
                              param_2[0x802] = iVar1 + 1;
                              iVar1 = param_2[iVar1 + 1];
                            }
                            if (iVar1 == 0) {
                              FUN_8055777c(s__s__ERROR__Missing_translate_dta_80870d00,*param_2);
                              return 0xffffffff;
                            }
                            iVar2 = FUN_80558210(iVar1,&DAT_80870d30);
                            if (iVar2 == 0) {
                              FUN_8041fa18(param_1,auStack_370);
                              FUN_8041f8b4(auStack_370,&DAT_80870d34,1,0,&local_150,0);
                              FUN_8041f8b4(auStack_370,s_OldVLan_80870d3c,1,0,auStack_14c,0);
                              FUN_8041f8b4(auStack_370,s_NewVLan_80870d44,1,0,auStack_148,0);
                              FUN_8041f8b4(auStack_370,&DAT_80870d4c,1,0,&local_144,0);
                              FUN_8041f8b4(auStack_370,&DAT_80870d54,1,0,&local_140,0);
                              iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                              if (iVar1 == 0) {
                                return local_350;
                              }
                              if (local_140 != 0) {
                                local_144 = local_144 | 0x100;
                              }
                              iVar1 = FUN_80486f34(param_1,local_150,local_14a,local_146,local_144);
                            }
                            else {
                              iVar2 = FUN_80558210(iVar1,s_delete_80870d58);
                              if (iVar2 == 0) {
                                FUN_8041fa18(param_1,auStack_370);
                                FUN_8041f8b4(auStack_370,&DAT_80870d60,1,0,&local_13c,0);
                                FUN_8041f8b4(auStack_370,s_OldVLan_80870d68,1,0,auStack_138,0);
                                iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                                if (iVar1 == 0) {
                                  return local_350;
                                }
                                iVar1 = FUN_8048700c(param_1,local_13c,local_136);
                              }
                              else {
                                iVar1 = FUN_80558210(iVar1,s_clear_80870d70);
                                if (iVar1 != 0) goto LAB_8045cf88;
                                iVar1 = FUN_804870d8(param_1);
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
                iVar2 = FUN_80558210(iVar1,&DAT_80870da8);
                if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,&DAT_80870dac), iVar2 == 0)) {
                  puVar11 = (undefined *)0x0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    iVar1 = param_2[0x802];
                    param_2[0x802] = iVar1 + 1;
                    puVar11 = (undefined *)param_2[iVar1 + 1];
                  }
                  if (puVar11 == (undefined *)0x0) {
                    FUN_8055777c(s__s__ERROR__missing_ip4_subcomman_80870db0,*param_2);
                    return 0xffffffff;
                  }
                  iVar1 = FUN_80558210(puVar11,&DAT_80870dd4);
                  if (iVar1 == 0) {
                    FUN_8041fa18(param_1,auStack_370);
                    FUN_8041f8b4(auStack_370,s_IPaddr_80870dd8,6,0,&local_134,0);
                    FUN_8041f8b4(auStack_370,s_NetMask_80870de0,6,0,&local_130,0);
                    FUN_8041f8b4(auStack_370,&DAT_80870de8,1,0,auStack_12c,0);
                    FUN_8041f8b4(auStack_370,&DAT_80870df0,1,0,&local_128,0);
                    FUN_8041f8b4(auStack_370,&DAT_80870df8,1,0,&local_124,0);
                    iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                    if (iVar1 == 0) {
                      return local_350;
                    }
                    if (local_124 != 0) {
                      local_128 = local_128 | 0x100;
                    }
                    iVar1 = FUN_8048748c(param_1,local_134,local_130,local_12a,local_128);
                  }
                  else {
                    iVar1 = FUN_80558210(puVar11,s_delete_80870dfc);
                    if (iVar1 == 0) {
                      FUN_8041fa18(param_1,auStack_370);
                      FUN_8041f8b4(auStack_370,s_IPaddr_80870e04,6,0,&local_120,0);
                      FUN_8041f8b4(auStack_370,s_NetMask_80870e0c,6,0,&local_11c,0);
                      iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                      if (iVar1 == 0) {
                        return local_350;
                      }
                      iVar1 = FUN_80487560(param_1,local_120,local_11c);
                    }
                    else {
                      iVar1 = FUN_80558210(puVar11,s_clear_80870e14);
                      if (iVar1 != 0) {
                        uVar7 = *param_2;
                        pcVar6 = s__s__ERROR__Unknown_ip4_subcomman_80870e1c;
                        goto LAB_8045df70;
                      }
                      iVar1 = FUN_80487628(param_1);
                    }
                  }
                }
                else {
                  iVar2 = FUN_80558210(iVar1,&DAT_80870e44);
                  if (iVar2 != 0) {
                    iVar2 = FUN_80558210(iVar1,s_control_80870ed8);
                    if ((iVar2 == 0) || (iVar2 = FUN_80558210(iVar1,&DAT_80870ee0), iVar2 == 0)) {
                      iVar1 = 0;
                      if ((int)param_2[0x802] < (int)param_2[0x801]) {
                        iVar1 = param_2[0x802];
                        param_2[0x802] = iVar1 + 1;
                        iVar1 = param_2[iVar1 + 1];
                      }
                      iVar2 = 0;
                      if ((int)param_2[0x802] < (int)param_2[0x801]) {
                        iVar2 = param_2[0x802];
                        param_2[0x802] = iVar2 + 1;
                        iVar2 = param_2[iVar2 + 1];
                      }
                      iVar13 = 0;
                      if (PTR_s_dropunknown_80870eec != (undefined *)0x0) {
                        ppuVar10 = &PTR_s_dropunknown_80870eec;
                        iVar14 = 0;
                        do {
                          puVar11 = *ppuVar10;
                          if ((iVar1 == 0) || (iVar5 = FUN_80558210(iVar1,puVar11), iVar5 == 0)) {
                            uVar7 = *(undefined4 *)((int)&DAT_80870ee8 + iVar14);
                            iVar13 = iVar13 + 1;
                            if (iVar2 == 0) {
                              iVar5 = FUN_804866d8(param_1,uVar7,local_c8);
                              if (iVar5 < 0) {
                                if (iVar5 + 0x12U < 0x13) {
                                  ppuVar8 = &PTR_DAT_808882f0 + -iVar5;
                                }
                                else {
                                  ppuVar8 = &PTR_s_Unknown_error_8088833c;
                                }
                                pcVar6 = s___20s___s_80870f68;
                                puVar9 = *ppuVar8;
                              }
                              else {
                                pcVar6 = s___20s_d_80870f74;
                                puVar9 = local_c8[0];
                              }
                            }
                            else {
                              local_c8[0] = (undefined *)FUN_8041006c(iVar2);
                              iVar5 = FUN_80486924(param_1,uVar7,local_c8[0]);
                              if (-1 < iVar5) goto LAB_8045d5e0;
                              if (iVar5 + 0x12U < 0x13) {
                                ppuVar8 = &PTR_DAT_808882f0 + -iVar5;
                              }
                              else {
                                ppuVar8 = &PTR_s_Unknown_error_8088833c;
                              }
                              puVar9 = *ppuVar8;
                              pcVar6 = s__s_ERROR___s_80870f80;
                            }
                            FUN_8055777c(pcVar6,puVar11,puVar9);
                          }
LAB_8045d5e0:
                          ppuVar10 = ppuVar10 + 2;
                          iVar14 = iVar14 + 8;
                        } while (*ppuVar10 != (undefined *)0x0);
                      }
                      if (iVar13 == 0) {
                        FUN_8055777c(s__s__ERROR__Unknown_control_name_80870f90,iVar1);
                        return 0xffffffff;
                      }
                      return 0;
                    }
                    iVar2 = FUN_80558210(iVar1,&DAT_80870fb4);
                    if (iVar2 == 0) {
                      puVar11 = (undefined *)0x0;
                      if ((int)param_2[0x802] < (int)param_2[0x801]) {
                        iVar1 = param_2[0x802];
                        param_2[0x802] = iVar1 + 1;
                        puVar11 = (undefined *)param_2[iVar1 + 1];
                      }
                      if (puVar11 == (undefined *)0x0) {
                        FUN_805e4eb0(local_c0,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
                      }
                      else {
                        iVar1 = FUN_80410e04(param_1,puVar11,local_c0);
                        if (iVar1 < 0) {
                          uVar7 = *param_2;
                          pcVar6 = s__s__Error__unrecognized_port_bit_8087111c;
                          goto LAB_8045df70;
                        }
                      }
                      local_c0[0] = local_c0[0] &
                                    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
                      local_c0[1] = local_c0[1] &
                                    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
                      if ((local_c0[0] != 0) || (local_c0[1] != 0)) {
                        iVar1 = 0;
                        if ((int)param_2[0x802] < (int)param_2[0x801]) {
                          iVar1 = param_2[0x802];
                          param_2[0x802] = iVar1 + 1;
                          iVar1 = param_2[iVar1 + 1];
                        }
                        iVar2 = 0;
                        if ((int)param_2[0x802] < (int)param_2[0x801]) {
                          iVar2 = param_2[0x802];
                          param_2[0x802] = iVar2 + 1;
                          iVar2 = param_2[iVar2 + 1];
                        }
                        iVar13 = 0;
                        uVar12 = 0;
                        local_3c = (int *)(&DAT_80ae8600 + param_1 * 4);
                        local_2c = 0x6ec;
                        do {
                          uVar4 = uVar12;
                          if ((int)uVar12 < 0) {
                            uVar4 = uVar12 + 0x1f;
                          }
                          if (((local_c0[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) &&
                             (FUN_8055777c(s_Vlan_Control_on_Port__s_80871160,*local_3c + local_2c),
                             PTR_s_preferip4_80870fc0 != (undefined *)0x0)) {
                            ppuVar10 = &PTR_s_preferip4_80870fc0;
                            iVar14 = 0;
                            do {
                              puVar11 = *ppuVar10;
                              if ((iVar1 == 0) || (iVar5 = FUN_80558210(iVar1,puVar11), iVar5 == 0))
                              {
                                uVar7 = *(undefined4 *)((int)&DAT_80870fbc + iVar14);
                                iVar13 = iVar13 + 1;
                                if (iVar2 == 0) {
                                  iVar5 = FUN_80486794(param_1,uVar12,uVar7,local_c0 + 2);
                                  if (iVar5 < 0) {
                                    if (iVar5 + 0x12U < 0x13) {
                                      ppuVar8 = &PTR_DAT_808882f0 + -iVar5;
                                    }
                                    else {
                                      ppuVar8 = &PTR_s_Unknown_error_8088833c;
                                    }
                                    pcVar6 = s___30s___s_8087117c;
                                    puVar9 = *ppuVar8;
                                  }
                                  else {
                                    pcVar6 = s___30s_d_80871188;
                                    puVar9 = local_b8[0];
                                  }
                                }
                                else {
                                  local_b8[0] = (undefined *)FUN_8041006c(iVar2);
                                  iVar5 = FUN_8048685c(param_1,uVar12,uVar7,local_b8[0]);
                                  if (-1 < iVar5) goto LAB_8045d8fc;
                                  if (iVar5 + 0x12U < 0x13) {
                                    ppuVar8 = &PTR_DAT_808882f0 + -iVar5;
                                  }
                                  else {
                                    ppuVar8 = &PTR_s_Unknown_error_8088833c;
                                  }
                                  puVar9 = *ppuVar8;
                                  pcVar6 = s__s_ERROR___s_80871194;
                                }
                                FUN_8055777c(pcVar6,puVar11,puVar9);
                              }
LAB_8045d8fc:
                              ppuVar10 = ppuVar10 + 2;
                              iVar14 = iVar14 + 8;
                            } while (*ppuVar10 != (undefined *)0x0);
                          }
                          uVar12 = uVar12 + 1;
                          local_2c = local_2c + 8;
                          if (0x3f < (int)uVar12) {
                            if (iVar13 == 0) {
                              FUN_8055777c(s__s__ERROR__Unknown_port_control_n_808711a4,iVar1);
                              return 0xffffffff;
                            }
                            return 0;
                          }
                        } while( true );
                      }
                      pcVar6 = s_No_ports_specified__80871148;
LAB_8045da24:
                      FUN_8055777c(pcVar6);
                      return 0;
                    }
                    iVar2 = FUN_80558210(iVar1,s_innertag_808711cc);
                    if (iVar2 == 0) {
                      puVar11 = (undefined *)0x0;
                      if ((int)param_2[0x802] < (int)param_2[0x801]) {
                        iVar1 = param_2[0x802];
                        param_2[0x802] = iVar1 + 1;
                        puVar11 = (undefined *)param_2[iVar1 + 1];
                      }
                      if (puVar11 == (undefined *)0x0) {
                        FUN_805e4eb0(local_b0,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
                      }
                      else {
                        iVar1 = FUN_80410e04(param_1,puVar11,local_b0);
                        if (iVar1 < 0) {
                          uVar7 = *param_2;
                          pcVar6 = s__s__Error__unrecognized_port_bit_808711d8;
                          goto LAB_8045df70;
                        }
                      }
                      local_b0[0] = local_b0[0] &
                                    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8);
                      local_b0[1] = local_b0[1] &
                                    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc);
                      if ((local_b0[0] == 0) && (local_b0[1] == 0)) {
                        pcVar6 = s_No_ports_specified__80871204;
                        local_b0[0] = 0;
                        local_b0[1] = 0;
                        goto LAB_8045da24;
                      }
                      local_a0 = -1;
                      local_a8 = -1;
                      local_a4 = -1;
                      FUN_8041fa18(param_1,auStack_370);
                      FUN_8041f8b4(auStack_370,&DAT_8087121c,0x801,0,&stack0xffffff58,0);
                      FUN_8041f8b4(auStack_370,&DAT_80871220,0x801,0,&local_a4,0);
                      FUN_8041f8b4(auStack_370,s_Priority_80871228,0x801,0,&local_a0,0);
                      iVar1 = FUN_8041f12c(param_2,auStack_370);
                      if (iVar1 < 0) {
                        uVar7 = 0;
                        if ((int)param_2[0x802] < (int)param_2[0x801]) {
                          uVar7 = param_2[param_2[0x802] + 1];
                        }
                        FUN_8055777c(s__s__Error__Invalid_option___s_80871234,*param_2,uVar7);
                        FUN_8041f3dc(auStack_370);
                        return 0xffffffff;
                      }
                      if (((local_a0 == -1) || (local_a8 == -1)) || (uVar12 = 0, local_a4 == -1)) {
                        uVar12 = 0;
                        iVar2 = 0x6ec;
                        do {
                          uVar4 = uVar12;
                          if ((int)uVar12 < 0) {
                            uVar4 = uVar12 + 0x1f;
                          }
                          if ((local_b0[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) {
                            iVar1 = FUN_8047f838(param_1,uVar12,local_9c);
                            if (iVar1 < 0) goto LAB_8045df3c;
                            FUN_8055777c(s_Port__s__Priority__d__CFI__d__VL_80871254,
                                         *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2,
                                         local_9c[0] >> 0xd,local_9c[0] >> 0xc & 1,
                                         local_9c[0] & 0xfff);
                          }
                          uVar12 = uVar12 + 1;
                          iVar2 = iVar2 + 8;
                          if (0x3f < (int)uVar12) {
                            return 0;
                          }
                        } while( true );
                      }
                      local_9c[0] = local_a0._2_2_ << 0xd | (uStack_a6 & 1) << 0xc |
                                    local_a4._2_2_ & 0xfff;
                      while( true ) {
                        uVar4 = uVar12;
                        if ((int)uVar12 < 0) {
                          uVar4 = uVar12 + 0x1f;
                        }
                        if (((local_b0[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) &&
                           (iVar1 = FUN_8047f8f4(param_1,uVar12,local_9c[0]), iVar1 < 0)) break;
                        uVar12 = uVar12 + 1;
                        if (0x3f < (int)uVar12) {
                          return 0;
                        }
                      }
                    }
                    else {
                      local_1dc[0] = FUN_8041006c(iVar1);
                      if (local_1dc[0] == 0 || 0xffe < local_1dc[0]) {
                        return 0xfffffffe;
                      }
                      iVar1 = FUN_804869ec(param_1,local_1dc[0],auStack_80);
                      if (-1 < iVar1) {
                        FUN_805e4eb0(&local_98,auStack_80,0x18);
                        local_68 = (uint)local_7c;
                        local_60 = (uint)((local_78 & 1) != 0);
                        local_5c = local_60;
                        local_58 = local_78 >> 1 & 1;
                        local_50 = local_78 >> 2 & 1;
                        local_48 = local_78 >> 9 & 1;
                        local_64 = local_68;
                        local_54 = local_58;
                        local_4c = local_50;
                        local_44[0] = local_48;
                        FUN_8041fa18(param_1,auStack_370);
                        FUN_8041f8b4(auStack_370,&DAT_8087127c,0x801,auStack_80,&local_98,0);
                        FUN_8041f8b4(auStack_370,s_OuterTPID_80871280,0x802,&local_68,&local_64,0);
                        FUN_8041f8b4(auStack_370,s_LearnDisable_8087128c,0x801,&local_60,&local_5c,0
                                    );
                        FUN_8041f8b4(auStack_370,s_UnknownIp6McastToCpu_8087129c,0x801,&local_58,
                                     &local_54,0);
                        FUN_8041f8b4(auStack_370,s_UnknownIp4McastToCpu_808712b4,0x801,&local_50,
                                     &local_4c,0);
                        FUN_8041f8b4(auStack_370,s_MplsDisable_808712cc,0x801,&local_48,local_44,0);
                        FUN_8041f8b4(auStack_370,s_Ip6McastFloodMode_808712d8,0x808,auStack_74,
                                     &local_8c,local_360);
                        FUN_8041f8b4(auStack_370,s_Ip4McastFloodMode_808712ec,0x808,auStack_70,
                                     &local_88,local_360);
                        FUN_8041f8b4(auStack_370,s_L2McastFloodMode_80871300,0x808,auStack_6c,
                                     &local_84,local_360);
                        iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                        if (iVar1 == 0) {
                          return local_350;
                        }
                        local_90 = (uint)(local_5c != 0);
                        local_94 = CONCAT22(local_64._2_2_,local_94._2_2_);
                        if (local_54 != 0) {
                          local_90 = local_90 | 2;
                        }
                        if (local_4c != 0) {
                          local_90 = local_90 | 4;
                        }
                        if (local_44[0] != 0) {
                          local_90 = local_90 | 0x200;
                        }
                        iVar1 = FUN_80486aac(param_1,local_1dc[0],local_98,local_94,local_90,
                                             local_8c,local_88,local_84);
                        goto LAB_8045df24;
                      }
                    }
                    goto LAB_8045df3c;
                  }
                  puVar11 = (undefined *)0x0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    iVar1 = param_2[0x802];
                    param_2[0x802] = iVar1 + 1;
                    puVar11 = (undefined *)param_2[iVar1 + 1];
                  }
                  if (puVar11 == (undefined *)0x0) {
                    FUN_8055777c(s__s__ERROR__missing_ip6_subcomman_80870e48,*param_2);
                    return 0xffffffff;
                  }
                  iVar1 = FUN_80558210(puVar11,&DAT_80870e6c);
                  if (iVar1 == 0) {
                    FUN_8041fa18(param_1,auStack_370);
                    FUN_8041f8b4(auStack_370,s_IPaddr_80870e70,0x40c,0,auStack_10c,0);
                    FUN_8041f8b4(auStack_370,s_prefiX_80870e78,1,0,auStack_fc,0);
                    FUN_8041f8b4(auStack_370,&DAT_80870e80,1,0,auStack_f8,0);
                    FUN_8041f8b4(auStack_370,&DAT_80870e88,1,0,auStack_f4,0);
                    iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                    if (iVar1 == 0) {
                      return local_350;
                    }
                    local_118[0] = 0x4000;
                    iVar1 = FUN_804876d4(param_1,local_118);
                  }
                  else {
                    iVar1 = FUN_80558210(puVar11,s_delete_80870e90);
                    if (iVar1 == 0) {
                      FUN_8041fa18(param_1,auStack_370);
                      FUN_8041f8b4(auStack_370,s_IPaddr_80870e98,0x40c,0,auStack_e4,0);
                      FUN_8041f8b4(auStack_370,s_prefiX_80870ea0,1,0,auStack_d4,0);
                      iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
                      if (iVar1 == 0) {
                        return local_350;
                      }
                      local_f0[0] = 0x4000;
                      iVar1 = FUN_80487780(param_1,local_f0);
                    }
                    else {
                      iVar1 = FUN_80558210(puVar11,s_clear_80870ea8);
                      if (iVar1 != 0) {
                        uVar7 = *param_2;
                        pcVar6 = s__s__ERROR__Unknown_ip4_subcomman_80870eb0;
                        goto LAB_8045df70;
                      }
                      iVar1 = FUN_8048782c(param_1);
                    }
                  }
                }
              }
            }
            goto LAB_8045df24;
          }
          puVar11 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar1 = param_2[0x802];
            param_2[0x802] = iVar1 + 1;
            puVar11 = (undefined *)param_2[iVar1 + 1];
          }
          if (puVar11 == (undefined *)0x0) {
            FUN_8055777c(s__s__ERROR__missing_protocol_subc_80870a74,*param_2);
            return 0xffffffff;
          }
          iVar1 = FUN_80558210(puVar11,&DAT_80870a9c);
          if (iVar1 == 0) {
            FUN_8041fa18(param_1,auStack_370);
            FUN_8041f8b4(auStack_370,s_PortBitMap_80870aa0,0x407,0,local_1d8,0);
            FUN_8041f8b4(auStack_370,s_Frame_80870aac,1,0,local_1d8 + 2,0);
            FUN_8041f8b4(auStack_370,s_Ether_80870ab4,2,0,auStack_1cc,0);
            FUN_8041f8b4(auStack_370,&DAT_80870abc,1,0,auStack_1c8,0);
            FUN_8041f8b4(auStack_370,&DAT_80870ac4,1,0,auStack_1c4,0);
            iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
            uVar12 = 0;
            if (iVar1 == 0) {
              return local_350;
            }
            while( true ) {
              uVar4 = uVar12;
              if ((int)uVar12 < 0) {
                uVar4 = uVar12 + 0x1f;
              }
              if (((local_1d8[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) &&
                 (iVar1 = FUN_8047df1c(param_1,uVar12,local_1d8[2],local_1ca,local_1c6), iVar1 < 0))
              break;
              uVar12 = uVar12 + 1;
              if (0x3f < (int)uVar12) {
                return 0;
              }
            }
          }
          else {
            iVar1 = FUN_80558210(puVar11,s_delete_80870acc);
            if (iVar1 == 0) {
              FUN_8041fa18(param_1,auStack_370);
              FUN_8041f8b4(auStack_370,s_PortBitMap_80870ad4,0x407,0,local_1c0,0);
              FUN_8041f8b4(auStack_370,s_Frame_80870ae0,1,0,local_1c0 + 2,0);
              FUN_8041f8b4(auStack_370,s_Ether_80870ae8,2,0,auStack_1b4,0);
              iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
              uVar12 = 0;
              if (iVar1 == 0) {
                return local_350;
              }
              while( true ) {
                uVar4 = uVar12;
                if ((int)uVar12 < 0) {
                  uVar4 = uVar12 + 0x1f;
                }
                if (((local_1c0[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) &&
                   (iVar1 = FUN_8047dff0(param_1,uVar12,local_1c0[2],local_1b2), iVar1 < 0)) break;
                uVar12 = uVar12 + 1;
                if (0x3f < (int)uVar12) {
                  return 0;
                }
              }
            }
            else {
              iVar1 = FUN_80558210(puVar11,s_clear_80870af0);
              if (iVar1 != 0) {
                uVar7 = *param_2;
                pcVar6 = s__s__ERROR__unknown_protocol_subc_80870b34;
                goto LAB_8045df70;
              }
              FUN_8041fa18(param_1,auStack_370);
              FUN_8041f8b4(auStack_370,s_PortBitMap_80870af8,0x407,0,local_1b0,0);
              iVar1 = FUN_8040f7f8(param_2,auStack_370,&local_350);
              uVar12 = 0;
              if (iVar1 == 0) {
                FUN_8055777c(s_Usages__vlan_protocol_clear_Port_80870b04);
                return local_350;
              }
              while( true ) {
                uVar4 = uVar12;
                if ((int)uVar12 < 0) {
                  uVar4 = uVar12 + 0x1f;
                }
                if (((local_1b0[(int)uVar4 >> 5] >> (uVar12 & 0x1f) & 1) != 0) &&
                   (iVar1 = FUN_8047e0bc(param_1,uVar12), iVar1 < 0)) break;
                uVar12 = uVar12 + 1;
                if (0x3f < (int)uVar12) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_8045df3c:
  if (iVar1 + 0x12U < 0x13) {
    ppuVar10 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar10 = &PTR_s_Unknown_error_8088833c;
  }
  uVar7 = *param_2;
  puVar11 = *ppuVar10;
  pcVar6 = s__s__ERROR___s_80871314;
LAB_8045df70:
  FUN_8055777c(pcVar6,uVar7,puVar11);
  return 0xffffffff;
}


/* 0x8045dfb0 */

uint FUN_8045dfb0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_80581820(param_1,param_2,param_4);
  return -(uint)(iVar1 != param_3) & 0xfffffff5;
}


/* 0x8045dff0 */

uint FUN_8045dff0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_28 [2];

  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 7;
  }
  iVar1 = iVar1 >> 3;
  uVar5 = param_3 + iVar1 * -8;
  uVar2 = FUN_80598374(param_1,0x89,0,param_3,param_4);
  if (-1 < (int)uVar2) {
    iVar3 = FUN_80572dbc(param_1,0x89,param_4,0x14db);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_8045dfb0(param_1,param_2,iVar1,param_4);
      if ((-1 < (int)uVar2) &&
         (uVar2 = FUN_80598374(param_1,0x8f,0,iVar1,local_28), -1 < (int)uVar2)) {
        if ((local_28[0] >> (uVar5 & 0x1f) & 1U) != 0) {
          uVar2 = FUN_80598374(param_1,0x8b,0,iVar1,local_28);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          uVar4 = local_28[0] >> (uVar5 & 0x1f);
          uVar2 = FUN_80572dbc(param_1,0x89,param_4,0x79a);
          if ((uVar4 & 1) == uVar2) {
            uVar2 = FUN_80598374(param_1,0x8e,0,iVar1,local_28);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            uVar2 = FUN_80572dbc(param_1,0x89,param_4,0x12d8);
            return -(uint)((local_28[0] >> (uVar5 & 0x1f) & 1U) != uVar2) & 0xfffffff5;
          }
        }
        uVar2 = 0xfffffff5;
      }
    }
  }
  return uVar2;
}


/* 0x8045e184 */

int FUN_8045e184(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_98 [100];
  undefined4 local_34;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x224) + 0xc);
  if (param_3 < iVar2) {
    param_3 = iVar2;
  }
  if (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) < param_4) {
    param_4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88);
  }
  local_34 = param_2;
  FUN_805e5050(auStack_98,0,0x60);
  if (param_3 <= param_4) {
    do {
      iVar2 = param_3;
      if (param_3 < 0) {
        iVar2 = param_3 + 7;
      }
      iVar4 = param_3 + (iVar2 >> 3) * -8;
      puVar3 = auStack_98 + iVar4 * 0xc;
      iVar2 = FUN_8045dff0(param_1,local_34,param_3,puVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_80572dbc(param_1,0x89,puVar3,0x14db);
      if ((iVar2 != 0) && (iVar2 = 0, 0 < iVar4)) {
        puVar3 = auStack_98;
        do {
          iVar1 = FUN_80572dbc(param_1,0x89,puVar3,0x14db);
          if ((iVar1 != 0) &&
             (iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4)
                                                             + 0x1132c) + 0x1c) + 0x224) + 4))
                                (param_1,auStack_98 + iVar4 * 0xc,puVar3), iVar1 == 0)) {
            return -0xb;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 0xc;
        } while (iVar2 < iVar4);
      }
      param_3 = param_3 + 1;
    } while (param_3 <= param_4);
  }
  return 0;
}


/* 0x8045e350 */

uint FUN_8045e350(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80572dbc(param_1,0xa0,param_5,0x867);
  iVar2 = FUN_80585894(param_1,param_2,uVar1,param_3,param_5);
  return -(uint)(iVar2 != param_4) & 0xfffffff5;
}


/* 0x8045e3e0 */

uint FUN_8045e3e0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_28 [2];

  iVar1 = param_5;
  if (param_5 < 0) {
    iVar1 = param_5 + 7;
  }
  iVar1 = iVar1 >> 3;
  uVar4 = param_5 + iVar1 * -8;
  uVar2 = FUN_80598374(param_1,0xa0,0,param_5,param_6);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar3 = FUN_80572dbc(param_1,0xa0,param_6,0x964);
  if (iVar3 == 0) {
    return 0;
  }
  uVar2 = FUN_8045e350(param_1,param_2,param_4,iVar1,param_6);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80598374(param_1,0xa4,0,iVar1,local_28);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if ((local_28[0] >> (uVar4 & 0x1f) & 1U) == 0) {
LAB_8045e55c:
    uVar2 = 0xfffffff5;
  }
  else {
    uVar2 = FUN_80598374(param_1,0xa2,0,iVar1,local_28);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = FUN_80572dbc(param_1,0xa0,param_6,0x947);
    if ((local_28[0] >> (uVar4 & 0x1f) & 1U) != uVar2) {
      return 0xfffffff5;
    }
    iVar1 = FUN_80572dbc(param_1,0xa0,param_6,0x867);
    uVar2 = FUN_80572dbc(param_1,0xa0,param_6,0x8cf);
    if ((uVar2 & 0xf0000000) == 0xe0000000) {
      if (iVar1 != 1) {
        return 0xfffffff5;
      }
    }
    else if (iVar1 != 0) goto LAB_8045e55c;
    iVar3 = FUN_80572dbc(param_1,0xa0,param_6,0x12b4);
    uVar2 = 0;
    if (param_4 != 0 && iVar1 != 0) {
      uVar2 = -(uint)(param_3 != 0 && iVar3 != 0) & 0xfffffff5;
    }
  }
  return uVar2;
}


/* 0x8045e5d0 */

int FUN_8045e5d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_c0 [132];
  undefined4 local_3c;
  undefined4 local_34;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x290) + 0xc);
  if (param_5 < iVar2) {
    param_5 = iVar2;
  }
  if (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348) < param_6) {
    param_6 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348);
  }
  local_3c = param_3;
  local_34 = param_4;
  FUN_805e5050(auStack_c0,0,0x80);
  iVar2 = FUN_80594db8(param_1);
  if ((-1 < iVar2) && (iVar2 = 0, param_5 <= param_6)) {
    do {
      iVar2 = param_5;
      if (param_5 < 0) {
        iVar2 = param_5 + 7;
      }
      iVar4 = param_5 + (iVar2 >> 3) * -8;
      puVar3 = auStack_c0 + iVar4 * 0x10;
      iVar2 = FUN_8045e3e0(param_1,param_2,local_3c,local_34,param_5,puVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_80572dbc(param_1,0xa0,puVar3,0x14db);
      if ((iVar2 != 0) && (iVar2 = 0, 0 < iVar4)) {
        puVar3 = auStack_c0;
        do {
          iVar1 = FUN_80572dbc(param_1,0xa0,puVar3,0x14db);
          if ((iVar1 != 0) &&
             (iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4)
                                                             + 0x1132c) + 0x1c) + 0x280) + 4))
                                (param_1,auStack_c0 + iVar4 * 0x10,puVar3), iVar1 == 0)) {
            return -0xb;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 0x10;
        } while (iVar2 < iVar4);
      }
      param_5 = param_5 + 1;
      iVar2 = 0;
    } while (param_5 <= param_6);
  }
  return iVar2;
}


/* 0x8045e858 */

uint FUN_8045e858(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 ushort *param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  ushort uVar12;
  ushort uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 auStack_f0 [16];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [4];
  int local_cc;
  uint local_b8 [16];
  undefined1 auStack_78 [16];
  int local_68;
  int local_64;
  uint local_58;
  uint local_54 [2];
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_3c;

  local_54[0] = 0;
  bVar11 = false;
  if (*param_6 < 0) {
    uVar14 = 0xfffffffc;
  }
  else {
    local_4c = param_2;
    local_44 = param_3;
    uVar14 = FUN_80483e10(param_1,*param_6,&local_58);
    if (-1 < (int)uVar14) {
      FUN_805e5050(auStack_78,0,0x1c);
      uVar14 = FUN_80484f10(param_1,auStack_78);
      if (-1 < (int)uVar14) {
        if ((-1 < local_68) && (local_68 <= local_64)) {
          iVar18 = local_68;
          do {
            FUN_805e5050(auStack_d0,0,0x58);
            iVar15 = FUN_804854d4(param_1,iVar18,auStack_d0);
            if ((-1 < iVar15) && (iVar15 = 0, 0 < local_cc)) {
              puVar17 = auStack_f0;
              do {
                if (*(uint *)(puVar17 + 0x38) == local_58) {
                  bVar11 = true;
                  break;
                }
                iVar15 = iVar15 + 1;
                puVar17 = puVar17 + 4;
              } while (iVar15 < local_cc);
            }
            if (bVar11) goto LAB_8045e9a8;
            iVar18 = iVar18 + 1;
          } while (iVar18 <= local_64);
        }
        local_cc = 1;
        local_b8[0] = local_58;
LAB_8045e9a8:
        uVar16 = FUN_805a09a8(param_1,0x211,0xfffffff6,0);
        uVar14 = FUN_8059ef3c(param_1,uVar16,local_54);
        if (-1 < (int)uVar14) {
          FUN_805a0204(param_1,0x211,local_54,0xf20,*param_6);
          FUN_805a0204(param_1,0x211,local_54,0x4b8,1);
          FUN_805a0204(param_1,0x211,local_54,0x4b6,1);
          FUN_805a0204(param_1,0x211,local_54,0x4ba,0xb);
          FUN_805a0204(param_1,0x211,local_54,0x4bb,3);
          uVar16 = FUN_805a09a8(param_1,0x211,0xfffffff6,0);
          uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
          if (-1 < (int)uVar14) {
            FUN_805e5050(auStack_f0,0,0x10);
            FUN_8057f18c(param_1,auStack_f0,0,0xfb);
            FUN_8057f18c(param_1,auStack_f0,1,0x80);
            FUN_8057f18c(param_1,auStack_f0,5,param_4);
            FUN_8057f18c(param_1,auStack_f0,6,local_4c);
            FUN_8057f18c(param_1,auStack_f0,7,1);
            local_3c = 0x8874bc02;
            FUN_8057f18c(param_1,auStack_f0,9,local_58);
            FUN_8057f18c(param_1,auStack_f0,10,local_58);
            FUN_8057f18c(param_1,auStack_f0,0xb,local_44);
            FUN_805e4eb0(&local_e0,auStack_f0,0xc);
            bVar1 = *(byte *)param_5;
            iVar18 = 0;
            uVar12 = *param_5;
            bVar2 = *(byte *)(param_5 + 1);
            bVar3 = *(byte *)((int)param_5 + 3);
            bVar4 = *(byte *)(param_5 + 2);
            bVar5 = *(byte *)((int)param_5 + 5);
            bVar6 = *(byte *)param_5;
            uVar13 = *param_5;
            bVar7 = *(byte *)(param_5 + 1);
            bVar8 = *(byte *)((int)param_5 + 3);
            bVar9 = *(byte *)(param_5 + 2);
            bVar10 = *(byte *)((int)param_5 + 5);
            if (0 < local_cc) {
              iVar15 = 0;
              do {
                local_58 = *(uint *)((int)local_b8 + iVar15);
                uVar14 = local_58;
                if ((int)local_58 < 0) {
                  uVar14 = local_58 + 0x1f;
                }
                if ((*(uint *)(((int)uVar14 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                              0x230) >> (local_58 & 0x1f) & 1) != 0) {
                  local_54[0] = 0;
                  uVar16 = FUN_805a09a8(param_1,0x211,0xfffffff6,0);
                  uVar14 = FUN_8059ef3c(param_1,uVar16,local_54);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  if (local_58 == 0x19) {
                    uVar16 = 0x1590;
LAB_8045ecf8:
                    FUN_805a0204(param_1,0x211,local_54,uVar16,1);
                  }
                  else {
                    if (0x19 < (int)local_58) {
                      if (local_58 == 0x1a) {
                        uVar16 = 0x1592;
                      }
                      else {
                        if (local_58 != 0x1b) goto LAB_8045ed08;
                        uVar16 = 0x1594;
                      }
                      goto LAB_8045ecf8;
                    }
                    if (local_58 == 0x18) {
                      uVar16 = 0x158e;
                      goto LAB_8045ecf8;
                    }
                  }
LAB_8045ed08:
                  uVar16 = FUN_805a09a8(param_1,0x211,0xfffffff6,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98e,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_e0);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98f,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_dc);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x990,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_d8);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98a,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,
                                        (uint)bVar3 |
                                        (uint)bVar1 << 0x18 | (uint)(byte)uVar12 << 0x10 |
                                        (uint)bVar2 << 8);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98b,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,
                                        (uint)(byte)uVar13 |
                                        (uint)bVar4 << 0x18 | (uint)bVar5 << 0x10 | (uint)bVar6 << 8
                                       );
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98c,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,
                                        (uint)bVar10 |
                                        (uint)bVar7 << 0x18 | (uint)bVar8 << 0x10 | (uint)bVar9 << 8
                                       );
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x98d,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_3c);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  local_54[0] = 0;
                  uVar16 = FUN_805a09a8(param_1,0x4d5,local_58,0);
                  uVar14 = FUN_8059ef3c(param_1,uVar16,local_54);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  FUN_805a0204(param_1,0x4d5,local_54,0x7ba,1);
                  uVar16 = FUN_805a09a8(param_1,0x4d5,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  local_54[0] = 0;
                  uVar16 = FUN_805a09a8(param_1,0x9bb,local_58,0);
                  uVar14 = FUN_8059ef3c(param_1,uVar16,local_54);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  FUN_805a0204(param_1,0x9bb,local_54,0x4b8,1);
                  uVar16 = FUN_805a09a8(param_1,0x9bb,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  local_54[0] = 0;
                  FUN_805a0204(param_1,0x21e,local_54,0x1c5,0x180);
                  FUN_805a0204(param_1,0x21e,local_54,0xf7b,1);
                  uVar16 = FUN_805a09a8(param_1,0x21e,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  local_54[0] = 0;
                  FUN_805a0204(param_1,0x22f,local_54,0xcc6,0x90);
                  FUN_805a0204(param_1,0x22f,local_54,0xf7b,1);
                  uVar16 = FUN_805a09a8(param_1,0x22f,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                  uVar16 = FUN_805a09a8(param_1,0x222,local_58,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,0x300);
                  if ((int)uVar14 < 0) {
                    return uVar14;
                  }
                }
                iVar18 = iVar18 + 1;
                iVar15 = iVar18 * 4;
              } while (iVar18 < local_cc);
            }
            local_54[0] = (uint)*param_5;
            uVar16 = FUN_805a09a8(param_1,0x23a,0xfffffff6,0);
            uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
            if (-1 < (int)uVar14) {
              local_54[0] = (uint)*(byte *)((int)param_5 + 5) |
                            (uint)*(byte *)(param_5 + 1) << 0x18 |
                            (uint)*(byte *)((int)param_5 + 3) << 0x10 |
                            (uint)*(byte *)(param_5 + 2) << 8;
              uVar16 = FUN_805a09a8(param_1,0x239,0xfffffff6,0);
              uVar14 = FUN_8059f32c(param_1,uVar16,local_54[0]);
              if (-1 < (int)uVar14) {
                uVar16 = FUN_805a09a8(param_1,0x23b,0xfffffff6,0);
                uVar14 = FUN_8059f32c(param_1,uVar16,0x8874);
                if (-1 < (int)uVar14) {
                  uVar16 = FUN_805a09a8(param_1,0x23c,0xfffffff6,0);
                  uVar14 = FUN_8059f32c(param_1,uVar16,0xbc02);
                  uVar14 = (int)uVar14 >> 0x1f & uVar14;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar14;
}


/* 0x8045f134 */

undefined4 FUN_8045f134(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) != 0) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0)) {
    uVar1 = FUN_8045e858();
  }
  return uVar1;
}


/* 0x8045f1ac */

int FUN_8045f1ac(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_278 [4];
  int local_268 [4];
  undefined1 auStack_258 [8];
  undefined4 auStack_250 [116];
  int local_80 [4];
  int local_70 [4];
  undefined4 local_60;
  int local_5c;
  undefined1 auStack_58 [4];
  int local_54 [11];

  iVar10 = 4;
  iVar8 = 0;
  iVar11 = 0;
  if (0 < DAT_80889b40) {
    piVar3 = (int *)&DAT_80ae8600;
    do {
      if (((*(uint *)(*piVar3 + 0xc) & 0x1e3200) != 0) && (iVar11 = iVar11 + 1, iVar10 != 2)) {
        iVar10 = 2;
      }
      iVar8 = iVar8 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar8 < DAT_80889b40);
  }
  if ((iVar10 != 2) || (iVar8 = -0x10, iVar11 == 2)) {
    iVar8 = 0;
    iVar11 = 0;
    if (0 < DAT_80889b40) {
      piVar3 = (int *)&DAT_80ae8600;
      do {
        if ((*(uint *)(*piVar3 + 0xc) & 0x1e3200) != 0) {
          local_278[iVar11] = iVar8;
          iVar1 = FUN_80483f94(iVar8,local_268 + iVar11);
          iVar11 = iVar11 + 1;
          if (iVar1 < 0) {
            return iVar1;
          }
          if (iVar11 == iVar10) break;
        }
        iVar8 = iVar8 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar8 < DAT_80889b40);
    }
    iVar8 = 0;
    if (1 < iVar11) {
      iVar8 = FUN_80460b6c(0,&local_60);
      if (iVar8 < 0) {
        local_60 = 0;
      }
      FUN_804045d0(auStack_258);
      FUN_805e5050(auStack_250,0,0x1d0);
      iVar8 = 0;
      if (0 < iVar11) {
        iVar10 = 0;
        piVar3 = local_278;
        do {
          iVar1 = *piVar3;
          piVar4 = (int *)(&DAT_80ae8600 + iVar1 * 4);
          for (uVar7 = *(uint *)(*piVar4 + 0x558);
              (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar4 + 0x55c))); uVar7 = uVar7 + 1) {
            uVar2 = uVar7;
            if ((int)uVar7 < 0) {
              uVar2 = uVar7 + 0x1f;
            }
            if (((((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x560) >> (uVar7 & 0x1f) & 1) != 0)
                 && (iVar9 = FUN_8047d22c(iVar1,uVar7,&local_5c,auStack_58), -1 < iVar9)) &&
                (local_5c != 0)) &&
               ((iVar9 = FUN_8047c238(iVar1,uVar7,local_54), -1 < iVar9 && (local_54[0] != 0)))) {
              *(undefined4 *)((int)auStack_250 + uVar7 * 4 + iVar10) = 1;
            }
          }
          iVar10 = iVar10 + 0x74;
          iVar8 = iVar8 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar8 < iVar11);
      }
      iVar8 = 0;
      if (0 < iVar11) {
        piVar3 = local_278;
        do {
          iVar9 = *piVar3;
          iVar1 = piVar3[4];
          iVar10 = 0;
          local_80[2] = 0xffffffff;
          local_80[1] = 0xffffffff;
          local_80[0] = -1;
          if (0 < iVar11) {
            piVar4 = local_278;
            piVar5 = local_278;
            puVar6 = auStack_250;
            do {
              if (iVar10 != iVar8) {
                piVar4[0x7e] = piVar5[4];
                piVar4[0x82] = (int)puVar6;
                piVar4 = piVar4 + 1;
              }
              puVar6 = puVar6 + 0x1d;
              iVar10 = iVar10 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar10 < iVar11);
          }
          iVar10 = FUN_8045f134(iVar9,iVar1,local_60,1,auStack_258,local_80,local_70);
          iVar8 = iVar8 + 1;
          if (iVar10 < 0) {
            return iVar10;
          }
          piVar3 = piVar3 + 1;
        } while (iVar8 < iVar11);
      }
      iVar8 = 0;
    }
  }
  return iVar8;
}


/* 0x8045f4ec */

int FUN_8045f4ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_158 [8];
  undefined4 auStack_150 [58];
  int local_68 [9];
  undefined4 local_44;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  local_68[4] = param_1;
  local_68[5] = param_2;
  local_68[8] = param_3;
  local_44 = param_4;
  iVar1 = FUN_80460b6c(0,&local_38);
  if (iVar1 < 0) {
    local_38 = 0;
  }
  FUN_804045d0(auStack_158);
  FUN_805e5050(auStack_150,0,0xe8);
  iVar1 = 0;
  iVar10 = 0;
  do {
    iVar8 = local_68[iVar1 * 4 + 4];
    piVar3 = (int *)(&DAT_80ae8600 + iVar8 * 4);
    for (uVar7 = *(uint *)(*piVar3 + 0x558);
        (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar3 + 0x55c))); uVar7 = uVar7 + 1) {
      uVar2 = uVar7;
      if ((int)uVar7 < 0) {
        uVar2 = uVar7 + 0x1f;
      }
      if (((((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) &&
           (iVar9 = FUN_8047d22c(iVar8,uVar7,&local_34,auStack_30), -1 < iVar9)) && (local_34 != 0))
         && ((iVar9 = FUN_8047c238(iVar8,uVar7,&local_2c), -1 < iVar9 && (local_2c != 0)))) {
        *(undefined4 *)((int)auStack_150 + uVar7 * 4 + iVar10) = 1;
      }
    }
    iVar1 = iVar1 + 1;
    iVar10 = iVar10 + 0x74;
  } while (iVar1 < 2);
  iVar1 = 0;
  piVar3 = local_68 + 4;
  while( true ) {
    iVar9 = *piVar3;
    iVar10 = 0;
    iVar8 = piVar3[1];
    local_68[1] = 0xffffffff;
    local_68[0] = -1;
    puVar4 = auStack_158;
    piVar5 = local_68 + 4;
    puVar6 = auStack_150;
    do {
      if (iVar10 != iVar1) {
        *(int *)(puVar4 + 0xf0) = piVar5[1];
        *(undefined4 **)(puVar4 + 0xf8) = puVar6;
        puVar4 = puVar4 + 4;
      }
      puVar6 = puVar6 + 0x1d;
      iVar10 = iVar10 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar10 < 2);
    iVar10 = FUN_8045e858(iVar9,iVar8,local_38,1,auStack_158,local_68,local_68 + 2);
    iVar1 = iVar1 + 1;
    if (iVar10 < 0) break;
    piVar3 = piVar3 + 4;
    if (1 < iVar1) {
      return 0;
    }
  }
  return iVar10;
}


/* 0x8045f730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8045f730(int param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;

  if (((DAT_808713d0 & 0x20000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    puVar5 = param_2;
    if (param_2 == (undefined *)0x0) {
      puVar5 = &DAT_8087136c;
    }
    puVar6 = param_3;
    if (param_3 == (undefined *)0x0) {
      puVar6 = &DAT_80871370;
    }
    (*(code *)PTR_FUN_808714d8)
              (s_STK__d__attach__s_subtype__s_as___80871348,param_1,puVar5,puVar6,param_4);
  }
  if ((_DAT_80953100 == 0) &&
     (_DAT_80953100 = FUN_8055a1d8(s_bcm_control_80871374), _DAT_80953100 == 0)) {
    return -2;
  }
  FUN_8055a284(_DAT_80953100,0xffffffff);
  if (param_1 < 0) {
    param_1 = 0;
    piVar4 = (int *)&DAT_80ae7c00;
    do {
      if (*piVar4 == 0) break;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    } while (param_1 < 0x80);
    if (0x7f < param_1) {
      FUN_8055a324(_DAT_80953100);
      return -6;
    }
  }
  piVar4 = (int *)(&DAT_80ae7c00 + param_1 * 4);
  if (*piVar4 != 0) {
    FUN_8055a324(_DAT_80953100);
    return -8;
  }
  iVar2 = FUN_80559af0(0x94,s_bcm_control_80871380);
  *piVar4 = iVar2;
  if (*piVar4 == 0) {
    iVar2 = _DAT_80953100;
LAB_8045f92c:
    FUN_8055a324(iVar2);
    param_1 = -2;
  }
  else {
    FUN_805e5050(*piVar4,0,0x94);
    if (param_3 != (undefined *)0x0) {
      iVar2 = FUN_805e5490(param_3);
      uVar3 = FUN_80559af0(iVar2 + 1,s_bcm_control_subtype_8087138c);
      *(undefined4 *)(*piVar4 + 0xc) = uVar3;
      if (*(int *)(*piVar4 + 0xc) == 0) {
        if (*(int *)(*piVar4 + 0xc) != 0) {
          FUN_80559be4(*(undefined4 *)(*piVar4 + 0xc));
        }
        FUN_80559be4(*piVar4);
        iVar2 = _DAT_80953100;
        *piVar4 = 0;
        goto LAB_8045f92c;
      }
      FUN_805e52d0(*(undefined4 *)(*piVar4 + 0xc),param_3);
    }
    if (param_2 == (undefined *)0x0) {
      param_2 = &DAT_808713a0;
    }
    ppuVar7 = &PTR_PTR_80871340;
    puVar5 = PTR_PTR_80871340;
    while ((puVar5 != (undefined *)0x0 &&
           (iVar2 = thunk_FUN_805e5124(param_2,*(undefined4 *)*ppuVar7), iVar2 != 0))) {
      ppuVar7 = ppuVar7 + 1;
      puVar5 = *ppuVar7;
    }
    if (*ppuVar7 == (undefined *)0x0) {
      piVar4 = (int *)(&DAT_80ae7c00 + param_1 * 4);
      if (*(int *)(*piVar4 + 0xc) != 0) {
        FUN_80559be4(*(undefined4 *)(*piVar4 + 0xc));
      }
      FUN_80559be4(*piVar4);
      iVar2 = _DAT_80953100;
      *piVar4 = 0;
      FUN_8055a324(iVar2);
      param_1 = -0xf;
    }
    else {
      piVar4 = (int *)(&DAT_80ae7c00 + param_1 * 4);
      *(undefined **)*piVar4 = *ppuVar7;
      *(undefined4 *)(*piVar4 + 4) = param_4;
      iVar2 = (**(code **)(*(int *)*piVar4 + 4))(param_1,param_3);
      if (iVar2 < 0) {
        if (*(int *)(*piVar4 + 0xc) != 0) {
          FUN_80559be4(*(undefined4 *)(*piVar4 + 0xc));
        }
        FUN_80559be4(*piVar4);
        iVar1 = _DAT_80953100;
        *piVar4 = 0;
        FUN_8055a324(iVar1);
        param_1 = iVar2;
      }
      else {
        FUN_8055a324(_DAT_80953100);
      }
    }
  }
  return param_1;
}


/* 0x8045fac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8045fac8(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;

  if (((DAT_808713d0 & 0x20000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__unit_being_detached_808713a4,param_1);
  }
  if ((param_1 < 0x80) && (piVar3 = (int *)(&DAT_80ae7c00 + param_1 * 4), *piVar3 != 0)) {
    uVar2 = 0;
    if (*piVar3 != 0) {
      FUN_8055a284(_DAT_80953100,0xffffffff);
      uVar2 = (**(code **)(*(int *)*piVar3 + 8))(param_1);
      if (*(int *)(*piVar3 + 0xc) != 0) {
        FUN_80559be4(*(undefined4 *)(*piVar3 + 0xc));
      }
      FUN_80559be4(*piVar3);
      uVar1 = _DAT_80953100;
      *piVar3 = 0;
      FUN_8055a324(uVar1);
    }
  }
  else {
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}


/* 0x8045fbc8 */

int FUN_8045fbc8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  piVar2 = (int *)&DAT_80ae7c00;
  do {
    if (((*piVar2 != 0) && (param_3 == *(int *)(*piVar2 + 4))) &&
       ((param_1 == 0 || (iVar1 = thunk_FUN_805e5124(param_1,**(undefined4 **)*piVar2), iVar1 == 0))
       )) {
      if (param_2 == 0) {
        iVar1 = *(int *)(*piVar2 + 0xc);
      }
      else {
        if (*(int *)(*piVar2 + 0xc) == 0) goto LAB_8045fc84;
        iVar1 = thunk_FUN_805e5124(param_2,*(undefined4 *)(*piVar2 + 0xc));
      }
      if (iVar1 == 0) {
        return iVar3;
      }
    }
LAB_8045fc84:
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (0x7f < iVar3) {
      return -7;
    }
  } while( true );
}


/* 0x8045fd2c */

/* WARNING: Removing unreachable block (ram,0x8045fd48) */

int FUN_8045fd2c(uint param_1)

{
  int iVar1;

  if (param_1 < 0x80) {
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) == 0) {
      if ((int)param_1 < 0) {
        return -3;
      }
      if (DAT_80889b40 <= (int)param_1) {
        return -3;
      }
      if (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0) goto LAB_8045fda8;
      iVar1 = FUN_8045f730(param_1,0,0,param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x438))(param_1);
  }
  else {
LAB_8045fda8:
    iVar1 = -3;
  }
  return iVar1;
}

