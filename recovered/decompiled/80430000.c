/* Ghidra pseudocode, grouped by entry address. */

/* 0x8043009c */

undefined4 FUN_8043009c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_805e5490(s_PacketRes_8085df3c);
  if (param_2 < uVar1) {
    iVar2 = FUN_805e5490(s_PacketRes_8085df48);
    param_2 = iVar2 + 1;
  }
  uVar3 = FUN_8055777c(s__s___sRes__8085df54,param_1,param_2,s_PacketRes_8085df60);
  FUN_8042b2bc(&PTR_s_Unknown_80859c70,uVar3);
  FUN_8055777c(&DAT_8085df6c);
  return 0;
}


/* 0x80430138 */

undefined4 FUN_80430138(undefined4 param_1,undefined4 param_2,int param_3)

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
      iVar3 = FUN_8042cb4c(iVar1);
    }
    else {
      iVar3 = FUN_8041006c(iVar1);
    }
    if (iVar3 == 5) {
      FUN_8055777c(s_Unknown_Stage_value___s_8085df70,iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        uVar2 = FUN_80425dc0(iVar3,param_2);
        (*(code *)PTR_FUN_808714d8)
                  (s_bcm_field_qualify_Stage_unit__d__8085df8c,param_1,param_2,uVar2);
      }
      iVar1 = FUN_804692cc(param_1,param_2,iVar3);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085dff0,s_bcm_field_qualify_Stage_8085e004,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085dfc4,s_bcm_field_qualify_Stage_8085dfd8,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x804302d0 */

undefined4 FUN_804302d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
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
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)
                  (s_bcm_field_qualify_L3IntfGroup_un_8085e01c,param_1,param_2,uVar3,uVar2);
      }
      iVar1 = FUN_80467d08(param_1,param_2,uVar3,uVar2);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085e094,s_bcm_field_qualify_L3IntfGroup_8085e0a8,param_1);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085e060,s_bcm_field_qualify_L3IntfGroup_8085e074,*ppuVar4);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80430464 */

undefined4 FUN_80430464(undefined4 param_1,undefined4 param_2,int param_3)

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
      iVar3 = FUN_8042ca28(iVar1);
      if (iVar3 == 10) {
        FUN_8055777c(s_Unknown_IpType_value___s_8085e0c8,iVar1);
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_8041006c(iVar1);
    }
    iVar1 = FUN_80467b78(param_1,param_2,iVar3);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085e114,s_bcm_field_qualify_IpType_8085e128,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085e0e4,s_bcm_field_qualify_IpType_8085e0f8,*ppuVar4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8043059c */

undefined4 FUN_8043059c(undefined4 param_1,undefined4 param_2,int param_3)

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
      iVar3 = FUN_8042c904(iVar1);
      if (iVar3 == 5) {
        FUN_8055777c(s_Unknown_L2Format_value___s_8085e144,iVar1);
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_8041006c(iVar1);
    }
    iVar1 = FUN_80467c40(param_1,param_2,iVar3);
    if (iVar1 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085e190,s_bcm_field_qualify_L2Format_8085e1a4,param_1);
      uVar2 = 0;
    }
    else {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085e160,s_bcm_field_qualify_L2Format_8085e174,*ppuVar4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x804306d4 */

undefined4 FUN_804306d4(undefined4 param_1,int param_2,undefined4 param_3)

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
    iVar2 = FUN_80558210(iVar3,&DAT_8085e1c0);
    if (iVar2 == 0) {
      uVar1 = FUN_80430820(param_1,param_2,param_3);
    }
    else {
      iVar2 = FUN_80558210(iVar3,&DAT_8085e1c4);
      if (iVar2 == 0) {
        uVar1 = FUN_80430978(param_1,param_2,param_3);
      }
      else {
        iVar2 = FUN_80558210(iVar3,&DAT_8085e1cc);
        if (iVar2 == 0) {
          uVar1 = FUN_804309e8(param_1,param_2,param_3);
        }
        else {
          iVar2 = FUN_80558210(iVar3,s_create_8085e1d0);
          if (iVar2 == 0) {
            uVar1 = FUN_80430c4c(param_1,param_2,param_3);
          }
          else {
            iVar3 = FUN_80558210(iVar3,s_post_ethertype_8085e1d8);
            uVar1 = 0xfffffffe;
            if (iVar3 == 0) {
              uVar1 = FUN_80430e44(param_1,param_2);
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80430820 */

undefined4 FUN_80430820(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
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
    iVar1 = FUN_8041006c();
    if (iVar1 == 0) {
      iVar1 = DAT_80859b60;
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__user_get__udf_id__d_8085e1e8,iVar1);
    }
    iVar3 = FUN_8046a838(param_1,param_3,iVar1);
    if (iVar3 == 0) {
      FUN_8055777c(s__s_unit__d__okay_8085e228,s_bcm_field_udf_get_8085e23c,param_1);
      FUN_8055777c(s_FP_user_get__udf_id__d__8085e250,iVar1);
      uVar2 = 0;
    }
    else {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s___failed___s_8085e200,s_bcm_field_udf_get_8085e214,*ppuVar4);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x80430978 */

undefined4 FUN_80430978(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_fp_user_init__udf_cleared_8085e26c);
  }
  FUN_805e5050(param_3,0,0x180);
  return 0;
}


/* 0x804309e8 */

undefined4 FUN_804309e8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20 [2];

  local_28 = 0;
  local_24 = 0;
  local_20[0] = 0;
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
    FUN_8041fa18(param_1,auStack_38);
    FUN_8041f8b4(auStack_38,&DAT_8085e288,0x808,0,&local_28,&PTR_s_Ethernet2_80859b64);
    FUN_8041f8b4(auStack_38,&DAT_8085e28c,0x808,0,&local_24,&PTR_s_NOtag_80859b98);
    FUN_8041f8b4(auStack_38,&DAT_8085e294,0x808,0,local_20,&PTR_s_IP4HdrOnly_80859bc0);
    iVar1 = FUN_8041f12c(param_2,auStack_38);
    if (iVar1 < 0) {
      FUN_8041f3dc(auStack_38);
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = local_20[0] * 0x40 + local_24 * 8 + local_28;
      if ((DAT_808713d0 & 0x100008) == 0x100008) {
        if (PTR_FUN_808714d8 != (undefined *)0x0) {
          (*(code *)PTR_FUN_808714d8)
                    (s_l2__d__vlan__d__ip__d__flags___x_8085e298,local_28,local_24,local_20[0],iVar1
                    );
        }
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_bcm_field_udf_spec_set_offset__d_8085e2bc,uVar2,iVar1);
        }
      }
      iVar1 = FUN_8046ab18(param_1,param_3,iVar1,uVar2);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085e318,s_bcm_field_udf_spec_set_8085e32c,param_1);
        FUN_8041f3dc(auStack_38);
        uVar2 = 0;
      }
      else {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s___failed___s_8085e2ec,s_bcm_field_udf_spec_set_8085e300,*ppuVar3);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80430c4c */

undefined4 FUN_80430c4c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int local_18 [2];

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
    local_18[0] = FUN_8041006c();
    if (local_18[0] == 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_bcm_field_udf_create___8085e344,param_3);
      }
      iVar1 = FUN_8046a49c(param_1,param_3,local_18);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085e388,s_bcm_field_udf_create_8085e39c,param_1);
        DAT_80859b60 = local_18[0];
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085e35c;
      pcVar4 = s_bcm_field_udf_create_8085e370;
    }
    else {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s_bcm_field_udf_create_id_udf_id___8085e3b4);
      }
      iVar1 = FUN_8046a548(param_1,param_3,local_18[0]);
      if (iVar1 == 0) {
        FUN_8055777c(s__s_unit__d__okay_8085e404,s_bcm_field_udf_create_id_8085e418,param_1);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      puVar6 = *ppuVar5;
      pcVar3 = s__s___failed___s_8085e3d8;
      pcVar4 = s_bcm_field_udf_create_id_8085e3ec;
    }
    FUN_8055777c(pcVar3,pcVar4,puVar6);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80430e44 */

undefined4 FUN_80430e44(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 local_10 [2];

  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s__bcm_field_setup_post_ethertype__8085e430);
  }
  iVar1 = FUN_8048d750(param_1,local_10);
  if (iVar1 == 0) {
    FUN_8055777c(s__s_unit__d__okay_8085e490,s__bcm_field_setup_post_ethertype__8085e4a4,param_1);
    FUN_8055777c(s_FP_user_post_ethertype__udf_id___8085e4c8,local_10[0]);
    uVar2 = 0;
  }
  else {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s___failed___s_8085e458,s__bcm_field_setup_post_ethertype__8085e46c,*ppuVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80430f30 */

void FUN_80430f30(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;

  uVar1 = FUN_8055a034();
  uVar2 = FUN_8055a6e0();
  uVar3 = FUN_8055a610();
  FUN_8055a6d0(uVar3);
  if (param_3 == 0) {
    pcVar4 = s_L2_DEL__8085e4fc;
  }
  else {
    pcVar4 = s_L2_ADD__8085e4f0;
  }
  FUN_80411a0c(param_1,pcVar4,param_2);
  FUN_8055a6d0(uVar2);
  FUN_8055a000(uVar1);
  return;
}


/* 0x80430fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80430fd0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined **ppuVar7;
  uint uVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  uint local_3e0 [2];
  undefined1 auStack_3d8 [16];
  uint local_3c8 [3];
  uint local_3bc;
  int local_3b8;
  int local_3b4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_394;
  int local_388 [2];
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [120];
  undefined1 auStack_2f8 [64];
  undefined1 auStack_2b8 [480];
  int local_d8 [2];
  byte local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [16];
  uint local_a8;
  undefined1 auStack_a4 [6];
  undefined1 auStack_9e [6];
  undefined2 local_98;
  undefined2 local_96;
  int local_94;
  undefined4 local_90;
  int local_8c;
  int local_84;
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54 [2];
  int local_4c;
  uint local_44;

  uVar11 = 0;
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 4) {
    uVar2 = FUN_8055dc08();
    FUN_8055d918(0x200000,s__s__command_unsupported_on__s_8085e55c,*param_2,uVar2);
    param_2[0x802] = param_2[0x801];
    return 0;
  }
  if (DAT_8085e508 == 0) {
    DAT_80952df0 = 0;
    DAT_80952df1 = 0;
    DAT_80952df2 = 0;
    DAT_80952df3 = 0;
    DAT_80952df4 = 0;
    DAT_80952df5 = 1;
    DAT_8085e508 = 1;
  }
  puVar9 = (undefined *)0x0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    puVar9 = (undefined *)param_2[iVar3 + 1];
  }
  if (puVar9 == (undefined *)0x0) {
    return -2;
  }
  iVar3 = FUN_8040d690(*param_2,param_1);
  if (iVar3 == 0) {
    return -1;
  }
  iVar3 = FUN_80558210(puVar9,&DAT_8085e57c);
  if ((iVar3 == 0) || (iVar3 = FUN_80558210(puVar9,&DAT_8085e580), iVar3 == 0)) {
    FUN_8041fa18(param_1,auStack_3d8);
    FUN_8041f8b4(auStack_3d8,s_Module_8085e584,0x801,0,&DAT_8085e528,0);
    FUN_8041f8b4(auStack_3d8,s_PortBitMap_8085e58c,0xc07,0,&DAT_80952de0,0);
    FUN_8041f8b4(auStack_3d8,s_MACaddress_8085e598,0xc05,0,&DAT_80952df0,0);
    FUN_8041f8b4(auStack_3d8,s_Vlanid_8085e5a4,0x802,0,&DAT_8085e52c,0);
    FUN_8041f8b4(auStack_3d8,s_Trunk_8085e5ac,0x803,0,&DAT_8085e510,0);
    FUN_8041f8b4(auStack_3d8,s_TrunkGroupID_8085e5b4,0x801,0,&DAT_8085e530,0);
    FUN_8041f8b4(auStack_3d8,s_STatic_8085e5c4,0x803,0,&DAT_8085e50c,0);
    FUN_8041f8b4(auStack_3d8,&DAT_8085e5cc,0x803,0,&DAT_8085e538,0);
    FUN_8041f8b4(auStack_3d8,s_Replace_8085e5d0,0x803,0,&DAT_8085e53c,0);
    FUN_8041f8b4(auStack_3d8,s_SourceCosPriority_8085e5d8,0x803,0,&DAT_8085e518,0);
    FUN_8041f8b4(auStack_3d8,s_DiscardSource_8085e5ec,0x803,0,&DAT_8085e51c,0);
    FUN_8041f8b4(auStack_3d8,s_DiscardDest_8085e5fc,0x803,0,&DAT_8085e520,0);
    FUN_8041f8b4(auStack_3d8,&DAT_8085e608,0x803,0,&DAT_8085e514,0);
    FUN_8041f8b4(auStack_3d8,s_CPUmirror_8085e60c,0x803,0,&DAT_8085e534,0);
    FUN_8041f8b4(auStack_3d8,s_MacBlockPortBitMap_8085e618,0xc07,0,&DAT_80952de8,0);
    FUN_8041f8b4(auStack_3d8,s_Group_8085e62c,0x801,0,&DAT_8085e540,0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      FUN_8041f8b4(auStack_3d8,s_ReplacePriority_8085e634,0x803,0,&DAT_8085e554,0);
    }
    iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
    if (iVar3 == 0) {
      return local_388[0];
    }
    local_3e0[0] = _DAT_80952de0;
    local_3e0[1] = _DAT_80952de4;
    uVar11 = 0;
    if ((_DAT_80952de0 == 0) && (_DAT_80952de4 == 0)) {
      FUN_8055777c(s__s_ERROR__empty_port_bitmap_8085e654,*param_2);
      return -1;
    }
    pcVar14 = s__s_ERROR___s_8085e67c;
    do {
      uVar6 = uVar11;
      if ((int)uVar11 < 0) {
        uVar6 = uVar11 + 0x1f;
      }
      if ((local_3e0[(int)uVar6 >> 5] >> (uVar11 & 0x1f) & 1) != 0) {
        FUN_804891fc(local_3c8,&DAT_80952df0,DAT_8085e52c & 0xffff);
        local_3b4 = DAT_8085e530;
        if (DAT_8085e50c != 0) {
          local_3c8[0] = local_3c8[0] | 0x20;
        }
        if (DAT_8085e538 != 0) {
          local_3c8[0] = local_3c8[0] | 0x40;
        }
        if (DAT_8085e53c != 0) {
          local_3c8[0] = local_3c8[0] | 0x200;
        }
        if (DAT_8085e518 != 0) {
          local_3c8[0] = local_3c8[0] | 1;
        }
        if (DAT_8085e520 != 0) {
          local_3c8[0] = local_3c8[0] | 4;
        }
        if (DAT_8085e51c != 0) {
          local_3c8[0] = local_3c8[0] | 2;
        }
        if (DAT_8085e514 != 0) {
          local_3c8[0] = local_3c8[0] | 0x10;
        }
        if (DAT_8085e510 != 0) {
          local_3c8[0] = local_3c8[0] | 0x80;
        }
        if (DAT_8085e534 != 0) {
          local_3c8[0] = local_3c8[0] | 8;
        }
        if (DAT_8085e554 != 0) {
          local_3c8[0] = local_3c8[0] | 0x4000;
        }
        if (DAT_8085e558 != 0) {
          local_3c8[0] = local_3c8[0] | 0x8000;
        }
        local_3b8 = DAT_8085e528;
        local_3a0 = _DAT_80952de8;
        local_39c = _DAT_80952dec;
        local_394 = DAT_8085e540;
        local_3bc = uVar11;
        FUN_80411a0c(param_1,s_ADD__8085e674,local_3c8);
        iVar3 = FUN_8046f3f0(param_1,local_3c8);
        if (iVar3 != 0) {
          if (0x12 < iVar3 + 0x12U) goto LAB_80431658;
          ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
          goto LAB_80431660;
        }
        FUN_80410a10(&DAT_80952df0,1);
      }
      uVar11 = uVar11 + 1;
      if (0x3f < (int)uVar11) {
        return 0;
      }
    } while( true );
  }
  iVar3 = FUN_80558210(puVar9,&DAT_8085e68c);
  if ((iVar3 == 0) || (iVar3 = FUN_80558210(puVar9,&DAT_8085e690), iVar3 == 0)) {
    FUN_8041fa18(param_1,auStack_3d8);
    FUN_8041f8b4(auStack_3d8,s_MACaddress_8085e694,0xc05,0,&DAT_80952df0,0);
    FUN_8041f8b4(auStack_3d8,s_Count_8085e6a0,0x801,1,&DAT_8085e524,0);
    FUN_8041f8b4(auStack_3d8,s_Vlanid_8085e6a8,0x802,0,&DAT_8085e52c,0);
    iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
    if (iVar3 == 0) {
      return local_388[0];
    }
    iVar3 = 0;
    if (0 < DAT_8085e524) {
      do {
        iVar4 = FUN_8046fb54(param_1,&DAT_80952df0,DAT_8085e52c & 0xffff,local_3c8);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar2 = *param_2;
          puVar9 = *ppuVar7;
          pcVar14 = s__s__ERROR___s_8085e6b0;
          goto LAB_804332d0;
        }
        if ((DAT_808713d0 & 0x88) == 0x88) {
          FUN_80411a0c(param_1,s_DEL__8085e6c0,local_3c8);
        }
        iVar4 = FUN_8046f49c(param_1,&DAT_80952df0,DAT_8085e52c & 0xffff);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar2 = *param_2;
          puVar9 = *ppuVar7;
          pcVar14 = s__s__ERROR___s_8085e6c8;
          goto LAB_804332d0;
        }
        FUN_80410a10(&DAT_80952df0,1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_8085e524);
    }
    DAT_8085e524 = 1;
    return 0;
  }
  iVar3 = FUN_80558210(puVar9,&DAT_8085e6d8);
  if ((iVar3 == 0) || (iVar3 = FUN_80558210(puVar9,&DAT_8085e6e0), iVar3 == 0)) {
    if (param_2[0x801] == param_2[0x802]) {
      FUN_805e4eb0(local_3e0,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
    }
    else {
      FUN_8041fa18(param_1,auStack_3d8);
      FUN_8041f8b4(auStack_3d8,s_PortBitMap_8085e6e4,0xc07,0,&DAT_80952de0,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
      if (iVar3 == 0) {
        return local_388[0];
      }
      local_3e0[0] = _DAT_80952de0 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8);
      local_3e0[1] = _DAT_80952de4 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec);
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c) + 0x224) + 0xc);
      iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88);
      if (iVar4 < iVar3) {
        return 0;
      }
      do {
        iVar5 = FUN_80598374(param_1,0x89,0xffffffff,iVar3,auStack_380);
        if (iVar5 < 0) {
          if (iVar5 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__ERROR__reading_L2_entry__d____8085e6f0,*param_2,iVar3,*ppuVar7);
          return -1;
        }
        iVar5 = FUN_80572dbc(param_1,0x89,auStack_380,0x14cf);
        if (iVar5 != 0) {
          FUN_8053a7d0(param_1,local_3c8,auStack_380);
          FUN_80411a0c(param_1,&DAT_8085e714,local_3c8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= iVar4);
      return 0;
    }
    uVar2 = *param_2;
    pcVar14 = s_ERROR___s__s_not_implemented_on_t_8085e718;
LAB_804332d0:
    FUN_8055777c(pcVar14,uVar2,puVar9);
    return -1;
  }
  iVar3 = FUN_80558210(puVar9,s_check_8085e744);
  if (iVar3 == 0) {
    puVar9 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      puVar9 = (undefined *)param_2[iVar3 + 1];
    }
    uVar2 = 0x11c;
    if (puVar9 == (undefined *)0x0) {
      iVar3 = 0x89;
      uVar2 = 0x14db;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
        uVar2 = 0x14cf;
      }
    }
    else {
      iVar4 = FUN_80558210(puVar9,&DAT_8085e74c);
      iVar3 = 0x8b;
      if (iVar4 != 0) {
        iVar4 = FUN_80558210(puVar9,s_valid_8085e750);
        iVar3 = 0x8f;
        if (iVar4 != 0) {
          iVar4 = FUN_80558210(puVar9,s_static_8085e758);
          iVar3 = 0x8e;
          if (iVar4 != 0) {
            FUN_8055777c(s_Valid_subcommands__hit__valid__s_8085e760);
            return -2;
          }
        }
      }
    }
    piVar12 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar12 + 0xc) & 0x1ff374) == 0) {
      FUN_8055777c(s_Command_only_valid_for_XGS_switc_8085e788);
      return -1;
    }
    if (puVar9 == (undefined *)0x0) {
      puVar9 = &DAT_8085e7d8;
    }
    piVar13 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    FUN_8055777c(s_Dumping__s_entries__From__d_to___8085e7b0,puVar9,
                 *(undefined4 *)
                  (*(int *)(iVar3 * 4 + *(int *)(*(int *)(*piVar12 + 0x1132c) + 0x1c)) + 0xc),
                 *(undefined4 *)(*piVar13 + iVar3 * 0x40 + 0xa48));
    FUN_8055777c(s_Progress___marks_100_memory_tabl_8085e7dc);
    uVar11 = *(uint *)(*(int *)(iVar3 * 4 + *(int *)(*(int *)(*piVar12 + 0x1132c) + 0x1c)) + 0xc);
    if ((int)uVar11 < *(int *)(*piVar13 + iVar3 * 0x40 + 0xa48)) {
      do {
        iVar4 = uVar11 + 1;
        if ((iVar4 == (iVar4 / 100) * 100) &&
           (FUN_8055777c(&DAT_8085e808), iVar4 == (iVar4 / 4000) * 4000)) {
          FUN_8055777c(&DAT_8085e80c);
        }
        FUN_80598374(param_1,iVar3,0xffffffff,uVar11,auStack_370);
        iVar4 = FUN_80572dbc(param_1,iVar3,auStack_370,uVar2);
        if (iVar4 != 0) {
          FUN_8055777c(s_Index__d__0x_x__has_valid_entrie_8085e810,uVar11,uVar11,(int)uVar11 >> 3,
                       uVar11 & 3);
          FUN_80595348(param_1,iVar3,auStack_370);
          FUN_8055777c(&DAT_8085e844);
        }
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < *(int *)(*piVar13 + iVar3 * 0x40 + 0xa48));
    }
    FUN_8055777c(s_Done__8085e848);
    return -1;
  }
  iVar3 = FUN_80558210(puVar9,s_clear_8085e850);
  if ((iVar3 != 0) && (iVar3 = FUN_80558210(puVar9,&DAT_8085e858), iVar3 != 0)) {
    iVar3 = FUN_80558210(puVar9,s_watch_8085eaa8);
    if (iVar3 == 0) {
      iVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      if (iVar3 == 0) {
        pcVar14 = s_not_8085ead0;
        if (DAT_8085eab0 != 0) {
          pcVar14 = &DAT_8085eacc;
        }
        FUN_8055777c(s_L2_watch_is_srunning__8085eab4,pcVar14);
        return 0;
      }
      iVar4 = FUN_80558210(iVar3,s_start_8085ead8);
      if (iVar4 == 0) {
        DAT_8085eab0 = 1;
        FUN_8046fc04(param_1,FUN_80430f30,0);
        return 0;
      }
      iVar3 = FUN_80558210(iVar3,&DAT_8085eae0);
      if (iVar3 == 0) {
        DAT_8085eab0 = 0;
        FUN_8046fd5c(param_1,FUN_80430f30,0);
        return 0;
      }
      return -2;
    }
    iVar3 = FUN_80558210(puVar9,s_sanity_8085eae8);
    if (iVar3 == 0) {
      FUN_8055777c(s_Command_only_valid_for_XGS1___XG_8085eaf0);
      return -1;
    }
    iVar3 = FUN_80558210(puVar9,s_conflict_8085ec30);
    if (iVar3 == 0) {
      FUN_8041fa18(param_1,auStack_3d8);
      FUN_8041f8b4(auStack_3d8,s_MACaddress_8085ec3c,0xc05,0,&DAT_80952df0,0);
      FUN_8041f8b4(auStack_3d8,s_Vlanid_8085ec48,0x802,0,&DAT_8085e52c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
      if (iVar3 == 0) {
        return local_388[0];
      }
      FUN_804891fc(auStack_2f8,&DAT_80952df0,DAT_8085e52c & 0xffff);
      puVar10 = auStack_2b8;
      iVar3 = FUN_80470678(param_1,auStack_2f8,puVar10,8,local_d8);
      if (-1 < iVar3) {
        iVar3 = 0;
        if (local_d8[0] < 1) {
          return 0;
        }
        do {
          FUN_80411a0c(param_1,s_conflict__8085ec74,puVar10);
          iVar3 = iVar3 + 1;
          puVar10 = puVar10 + 0x3c;
        } while (iVar3 < local_d8[0]);
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      uVar2 = *param_2;
      puVar9 = *ppuVar7;
      pcVar14 = s__s__bcm_l2_conflict_get_failed____8085ec50;
    }
    else {
      iVar3 = FUN_80558210(puVar9,&DAT_8085ec80);
      if ((iVar3 == 0) || (iVar3 = FUN_80558210(puVar9,&DAT_8085ec88), iVar3 == 0)) {
        FUN_8041fa18(param_1,auStack_3d8);
        FUN_8041f8b4(auStack_3d8,s_MACaddress_8085ec8c,0xc05,0,&DAT_80952df0,0);
        FUN_8041f8b4(auStack_3d8,s_Vlanid_8085ec98,0x802,0,&DAT_8085e52c,0);
        FUN_8041f8b4(auStack_3d8,&DAT_8085eca0,0x801,0,&DAT_8085e54c,0);
        iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
        if (iVar3 == 0) {
          return local_388[0];
        }
        iVar3 = DAT_8085e54c;
        if (DAT_8085e54c == 6) {
          uVar2 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
          iVar3 = FUN_8059ef3c(param_1,uVar2,local_c0);
          if (iVar3 < 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar2 = *param_2;
            puVar9 = *ppuVar7;
            pcVar14 = s__s__ERROR___s_8085eca8;
            goto LAB_804332d0;
          }
          iVar3 = FUN_8059fcc4(param_1,0x450,local_c0[0],0x71a);
        }
        FUN_8057c880(&DAT_80952df0,DAT_8085e52c,&local_d0);
        uVar2 = FUN_8057c8ec(param_1,iVar3,&local_d0);
        FUN_8055777c(s_Hash__d__of_key_0x_02x_02x_02x_0_8085ecb8,iVar3,local_c9,local_ca,local_cb,
                     local_cc,local_cd,local_ce,local_cf,local_d0 >> 4,uVar2,uVar2);
        return -1;
      }
      iVar3 = FUN_80558210(puVar9,s_cache_8085ed04);
      if ((iVar3 != 0) && (iVar3 = FUN_80558210(puVar9,&DAT_8085ed0c), iVar3 != 0)) {
        return -2;
      }
      iVar3 = 0;
      local_68 = -1;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      if (iVar3 == 0) {
        return -2;
      }
      local_6c = 0xfff;
      local_64 = 0x3f;
      FUN_805e5050(0x80952e04,0xff,6);
      local_70 = -1;
      local_5c = 1;
      iVar4 = FUN_80558210(iVar3,&DAT_8085ed28);
      if ((iVar4 == 0) || (iVar4 = FUN_80558210(iVar3,&DAT_8085ed2c), iVar4 == 0)) {
        FUN_8041fa18(param_1,auStack_3d8);
        FUN_8041f8b4(auStack_3d8,s_CacheIndex_8085ed30,0x801,0,&local_70,0);
        FUN_8041f8b4(auStack_3d8,s_MACaddress_8085ed3c,0xc05,0,0x80952dfc,0);
        FUN_8041f8b4(auStack_3d8,s_MACaddressMask_8085ed48,0xc05,0,0x80952e04,0);
        FUN_8041f8b4(auStack_3d8,s_Vlanid_8085ed58,0x802,0,&DAT_8085e52c,0);
        FUN_8041f8b4(auStack_3d8,s_VlanidMask_8085ed60,0x802,0,&local_6c,0);
        FUN_8041f8b4(auStack_3d8,s_SourcePort_8085ed6c,0x80a,0,&local_68,0);
        FUN_8041f8b4(auStack_3d8,s_SourcePortMask_8085ed78,0x802,0,&local_64,0);
        FUN_8041f8b4(auStack_3d8,s_Module_8085ed88,0x801,0,&DAT_8085e528,0);
        FUN_8041f8b4(auStack_3d8,&DAT_8085ed90,0x80a,0,&DAT_80952df8,0);
        FUN_8041f8b4(auStack_3d8,s_Trunk_8085ed98,0x803,0,&DAT_8085e510,0);
        FUN_8041f8b4(auStack_3d8,s_TrunkGroupID_8085eda0,0x801,0,&DAT_8085e530,0);
        FUN_8041f8b4(auStack_3d8,s_SetPriority_8085edb0,0x803,0,&DAT_8085e510,0);
        FUN_8041f8b4(auStack_3d8,s_PRIOrity_8085edbc,0x801,0,&DAT_8085e530,0);
        FUN_8041f8b4(auStack_3d8,s_DiscardDest_8085edc8,0x803,0,&DAT_8085e520,0);
        FUN_8041f8b4(auStack_3d8,&DAT_8085edd4,0x803,0,&DAT_8085e514,0);
        FUN_8041f8b4(auStack_3d8,s_CPUmirror_8085edd8,0x803,0,&DAT_8085e534,0);
        FUN_8041f8b4(auStack_3d8,s_MIRror_8085ede4,0x803,0,&DAT_8085ed18,0);
        FUN_8041f8b4(auStack_3d8,&DAT_8085edec,0x803,0,&DAT_8085ed14,0);
        FUN_8041f8b4(auStack_3d8,s_ReplacePriority_8085edf4,0x803,0,&DAT_8085e554,0);
        iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
        if (iVar3 == 0) {
          return local_388[0];
        }
        if (DAT_8085ed10 == 0) {
          DAT_8085ed1c = -1;
        }
        else if (DAT_8085ed1c == -1) {
          FUN_8055777c(s__s_ERROR__no_priority_specified_8085ee34,*param_2);
          return -1;
        }
        FUN_80489258(&local_a8);
        local_98 = 0;
        if (local_6c != 0) {
          local_98 = DAT_8085e52c._2_2_;
        }
        local_96 = local_6c._2_2_;
        FUN_805e4eb0(auStack_a4,0x80952dfc,6);
        FUN_805e4eb0(auStack_9e,0x80952e04,6);
        if (-1 < local_68) {
          local_94 = local_68;
          local_90 = local_64;
        }
        local_8c = DAT_8085e528;
        local_84 = DAT_8085e530;
        if ((DAT_8085e520 != 0) || (DAT_8085e51c != 0)) {
          local_a8 = local_a8 | 2;
        }
        if (DAT_8085e514 != 0) {
          local_a8 = local_a8 | 8;
        }
        if (DAT_8085e510 != 0) {
          local_a8 = local_a8 | 0x40;
        }
        if (DAT_8085e534 != 0) {
          local_a8 = local_a8 | 1;
        }
        if (DAT_8085ed14 != 0) {
          local_a8 = local_a8 | 0x10;
        }
        if (DAT_8085ed18 != 0) {
          local_a8 = local_a8 | 4;
        }
        if (DAT_8085e554 != 0) {
          local_a8 = local_a8 | 0x20;
        }
        if (DAT_8085e558 != 0) {
          local_a8 = local_a8 | 0x80;
        }
        if (DAT_8085ed20 != 0) {
          local_a8 = local_a8 | 0x100;
        }
        if (DAT_8085ed24 != 0) {
          local_a8 = local_a8 | 0x200;
        }
        FUN_80411d70(param_1,s_ADD_CACHE__8085ee58,&local_a8);
        iVar3 = FUN_80470464(param_1,local_70,&local_a8,&local_60);
        if (iVar3 == 0) {
          if (local_70 == -1) {
            FUN_8055777c(s__>_using_index__d_8085ee74,local_60);
          }
          FUN_80410a10(0x80952dfc,1);
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar7 = &PTR_s_Unknown_error_8088833c;
        }
        uVar2 = *param_2;
        puVar9 = *ppuVar7;
        pcVar14 = s__s_ERROR___s_8085ee64;
      }
      else {
        iVar4 = FUN_80558210(iVar3,&DAT_8085ee88);
        if ((iVar4 == 0) || (iVar4 = FUN_80558210(iVar3,&DAT_8085ee8c), iVar4 == 0)) {
          if (param_2[0x801] != param_2[0x802]) {
            FUN_8041fa18(param_1,auStack_3d8);
            FUN_8041f8b4(auStack_3d8,s_CacheIndex_8085ee90,0x801,0,&local_70,0);
            FUN_8041f8b4(auStack_3d8,s_Count_8085ee9c,0x801,0,&local_5c,0);
            iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
            if (iVar3 == 0) {
              return local_388[0];
            }
          }
          if (local_70 == -1) {
            FUN_8055777c(s__s_ERROR__no_index_specified_8085eea4,*param_2);
            return -1;
          }
          iVar3 = 0;
          if (local_5c < 1) {
            return 0;
          }
          pcVar14 = s__s_ERROR___s_8085eee0;
          while (iVar4 = FUN_804702fc(param_1,local_70,&local_a8), -1 < iVar4) {
            if ((DAT_808713d0 & 0x88) == 0x88) {
              FUN_80411d70(param_1,s_DEL_CACHE__8085eed4,&local_a8);
            }
            iVar4 = FUN_80470194(param_1,local_70);
            if (iVar4 != 0) {
              if (iVar4 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
LAB_80431658:
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
LAB_80431660:
              uVar2 = *param_2;
              puVar9 = *ppuVar7;
              goto LAB_804332d0;
            }
            iVar3 = iVar3 + 1;
            local_70 = local_70 + 1;
            if (local_5c <= iVar3) {
              return 0;
            }
          }
          if (iVar4 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          uVar2 = *param_2;
          puVar9 = *ppuVar7;
          pcVar14 = s__s__ERROR___s_8085eec4;
        }
        else {
          iVar4 = FUN_80558210(iVar3,&DAT_8085eef0);
          if ((iVar4 == 0) || (iVar4 = FUN_80558210(iVar3,&DAT_8085eef8), iVar4 == 0)) {
            iVar3 = FUN_80470520(param_1,&local_58);
            if (-1 < iVar3) {
              iVar3 = 0;
              if (local_58 < 0) {
                return 0;
              }
              do {
                iVar4 = FUN_804702fc(param_1,iVar3,&local_a8);
                if (iVar4 == 0) {
                  FUN_805f2cf0(auStack_b8,s__4d___8085ef0c,iVar3);
                  FUN_80411d70(param_1,auStack_b8,&local_a8);
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 <= local_58);
              return 0;
            }
            if (iVar3 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            uVar2 = *param_2;
            puVar9 = *ppuVar7;
            pcVar14 = s__s__ERROR___s_8085eefc;
          }
          else {
            iVar4 = FUN_80558210(iVar3,s_clear_8085ef14);
            if ((iVar4 != 0) && (iVar3 = FUN_80558210(iVar3,&DAT_8085ef1c), iVar3 != 0)) {
              return -2;
            }
            local_54[0] = 0;
            if (param_2[0x801] != param_2[0x802]) {
              FUN_8041fa18(param_1,auStack_3d8);
              FUN_8041f8b4(auStack_3d8,s_ReInit_8085ef20,0x803,0,local_54,0);
              iVar3 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
              if (iVar3 == 0) {
                return local_388[0];
              }
            }
            iVar3 = FUN_80470250(param_1);
            if (iVar3 == 0) {
              if (local_54[0] == 0) {
                return 0;
              }
              iVar3 = FUN_804703b8(param_1);
              if (iVar3 == 0) {
                return 0;
              }
              if (iVar3 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              uVar2 = *param_2;
              puVar9 = *ppuVar7;
              pcVar14 = s__s_ERROR___s_8085ef38;
            }
            else {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              uVar2 = *param_2;
              puVar9 = *ppuVar7;
              pcVar14 = s__s_ERROR___s_8085ef28;
            }
          }
        }
      }
    }
    goto LAB_804332d0;
  }
  iVar4 = _DAT_80952df8;
  uVar6 = DAT_8085e52c;
  iVar3 = DAT_8085e528;
  local_44 = DAT_8085e50c;
  local_4c = DAT_8085e530;
  DAT_8085e528 = -1;
  _DAT_80952df8 = -1;
  DAT_8085e52c = 0xffffffff;
  DAT_8085e530 = -1;
  DAT_8085e50c = 1;
  FUN_805e4eb0(&DAT_80952df0,&DAT_806b5940,6);
  FUN_8041fa18(param_1,auStack_3d8);
  FUN_8041f8b4(auStack_3d8,s_Module_8085e85c,0x801,0,&DAT_8085e528,0);
  FUN_8041f8b4(auStack_3d8,&DAT_8085e864,0x80a,0,&DAT_80952df8,0);
  FUN_8041f8b4(auStack_3d8,s_Vlanid_8085e86c,0x802,0,&DAT_8085e52c,0);
  FUN_8041f8b4(auStack_3d8,s_TrunkGroupID_8085e874,0x801,0,&DAT_8085e530,0);
  FUN_8041f8b4(auStack_3d8,s_MACaddress_8085e884,0xc05,0,&DAT_80952df0,0);
  FUN_8041f8b4(auStack_3d8,s_STatic_8085e890,0x803,0,&DAT_8085e50c,0);
  uVar8 = 0;
  local_388[0] = 0;
  if (param_2[0x801] == param_2[0x802]) {
    if (DAT_8085e528 == -1) {
      DAT_8085e528 = iVar3;
    }
    if (_DAT_80952df8 == -1) {
      _DAT_80952df8 = iVar4;
    }
    if (DAT_8085e52c == 0xffffffff) {
      DAT_8085e52c = uVar6;
    }
    if (DAT_8085e530 == -1) {
      DAT_8085e530 = local_4c;
    }
    if (DAT_8085e50c == 0xffffffff) {
      DAT_8085e50c = local_44;
    }
  }
  iVar5 = FUN_8040f7f8(param_2,auStack_3d8,local_388);
  if (iVar5 == 0) goto LAB_80432338;
  if (-1 < DAT_8085e528) {
    uVar8 = 2;
  }
  if (-1 < _DAT_80952df8) {
    uVar8 = uVar8 | 4;
  }
  iVar5 = FUN_80559250(&DAT_80952df0,&DAT_806b5940,6);
  if (iVar5 != 0) {
    uVar8 = uVar8 | 1;
  }
  if (-1 < DAT_8085e530) {
    uVar8 = uVar8 | 0x10;
  }
  if (-1 < (int)DAT_8085e52c) {
    uVar8 = uVar8 | 8;
  }
  pcVar14 = s_non_static_8085e8b0;
  bVar1 = DAT_8085e50c != 0;
  DAT_8085e50c = (uint)(DAT_8085e50c != 0);
  if (bVar1) {
    pcVar14 = s_static_and_non_static_8085e898;
  }
  switch(uVar8) {
  case 1:
    FUN_8055777c(s__s__Deleting__s_addresses_by_MAC_8085e968,*param_2,pcVar14);
    uVar11 = FUN_8046f54c(param_1,&DAT_80952df0,DAT_8085e50c);
    break;
  default:
    FUN_8055777c(s__s__Unknown_argument_combination_8085ea78,*param_2,pcVar14);
    local_388[0] = -2;
    break;
  case 4:
    FUN_8055777c(s__s__Deleting__s_addresses_by_por_8085e8bc,*param_2,pcVar14);
    iVar5 = -1;
    goto LAB_8043213c;
  case 5:
    FUN_8055777c(s__s__Deleting__s_addresses_by_MAC_8085e9b8,*param_2,pcVar14);
    iVar5 = -1;
    goto LAB_8043228c;
  case 6:
    FUN_8055777c(s__s__Deleting__s_addresses_by_mod_8085e8f0,*param_2,pcVar14);
    iVar5 = DAT_8085e528;
LAB_8043213c:
    uVar11 = FUN_8046f6ac(param_1,iVar5,_DAT_80952df8,DAT_8085e50c);
    break;
  case 7:
    FUN_8055777c(s__s__Deleting__s_addresses_by_MAC_8085e9e4,*param_2,pcVar14);
    iVar5 = DAT_8085e528;
LAB_8043228c:
    uVar11 = FUN_8046f5f8(param_1,&DAT_80952df0,iVar5,_DAT_80952df8,DAT_8085e50c);
    break;
  case 8:
    FUN_8055777c(s__s__Deleting__s_addresses_by_VLA_8085e91c,*param_2,pcVar14);
    uVar11 = FUN_8046f83c(param_1,DAT_8085e52c & 0xffff,DAT_8085e50c);
    break;
  case 9:
    FUN_8055777c(s__s__Deleting_an_address_by_MAC_a_8085e98c,*param_2,pcVar14);
    uVar11 = FUN_8046f49c(param_1,&DAT_80952df0,DAT_8085e52c & 0xffff);
    break;
  case 0xc:
    FUN_8055777c(s__s__Deleting__s_addresses_by_VLA_8085ea18,*param_2,pcVar14);
    iVar5 = -1;
    goto LAB_8043230c;
  case 0xe:
    FUN_8055777c(s__s__Deleting__s_addresses_by_VLA_8085ea44,*param_2,pcVar14);
    iVar5 = DAT_8085e528;
LAB_8043230c:
    uVar11 = FUN_8046f908(param_1,DAT_8085e52c._2_2_,iVar5,_DAT_80952df8,DAT_8085e50c);
    break;
  case 0x10:
    FUN_8055777c(s__s__Deleting__s_addresses_by_tru_8085e940,*param_2,pcVar14);
    uVar11 = FUN_8046f774(param_1,DAT_8085e530,DAT_8085e50c);
  }
LAB_80432338:
  if (DAT_8085e528 == -1) {
    DAT_8085e528 = iVar3;
  }
  if (_DAT_80952df8 == -1) {
    _DAT_80952df8 = iVar4;
  }
  if (DAT_8085e52c == 0xffffffff) {
    DAT_8085e52c = uVar6;
  }
  if (DAT_8085e530 == -1) {
    DAT_8085e530 = local_4c;
  }
  if (DAT_8085e50c == 0xffffffff) {
    DAT_8085e50c = local_44;
  }
  if (((uint)(local_388[0] == 0) & uVar11 >> 0x1f) != 0) {
    if (uVar11 + 0x12 < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -uVar11;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_ERROR___s_8085ea9c,*ppuVar7);
    local_388[0] = -1;
  }
  return local_388[0];
}


/* 0x80433310 */

int FUN_80433310(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [24];
  int local_38 [4];

  iVar6 = 0;
  if (DAT_8085ef48 == 0) {
    DAT_80952e0c = 0;
    DAT_80952e14 = 0;
    DAT_80952e0d = 0;
    DAT_80952e15 = 0;
    DAT_80952e0e = 0;
    DAT_80952e16 = 0;
    DAT_80952e0f = 0;
    DAT_80952e17 = 0;
    DAT_80952e10 = 0;
    DAT_80952e18 = 0;
    DAT_80952e19 = 0;
    DAT_80952e11 = 1;
    DAT_8085ef48 = 1;
  }
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar6 = param_2[0x802];
    param_2[0x802] = iVar6 + 1;
    iVar6 = param_2[iVar6 + 1];
  }
  if (iVar6 == 0) {
    return -2;
  }
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = FUN_80558210(iVar6,&DAT_8085ef50);
  if ((iVar1 == 0) || (iVar1 = FUN_80558210(iVar6,&DAT_8085ef54), iVar1 == 0)) {
    FUN_8041fa18(param_1,auStack_60);
    FUN_8041f8b4(auStack_60,s_Index_8085ef58,0x801,0,&DAT_8085ef4c,0);
    FUN_8041f8b4(auStack_60,s_MACaddress_8085ef60,0xc05,0,&DAT_80952e0c,0);
    iVar6 = FUN_8040f7f8(param_2,auStack_60,local_38);
    if (iVar6 == 0) {
      return local_38[0];
    }
    local_38[0] = FUN_804700d8(param_1,DAT_8085ef4c,&DAT_80952e0c);
    if (local_38[0] != 0) {
      if (local_38[0] + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -local_38[0];
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      uVar3 = *param_2;
      puVar5 = *ppuVar4;
      pcVar2 = s__s_ERROR___s_8085ef6c;
LAB_8043367c:
      FUN_8055777c(pcVar2,uVar3,puVar5);
      return -1;
    }
  }
  else {
    iVar1 = FUN_80558210(iVar6,&DAT_8085ef7c);
    if ((iVar1 == 0) || (iVar1 = FUN_80558210(iVar6,&DAT_8085ef80), iVar1 == 0)) {
      FUN_8041fa18(param_1,auStack_60);
      FUN_8041f8b4(auStack_60,s_Index_8085ef84,0x801,0,&DAT_8085ef4c,0);
      iVar6 = FUN_8040f7f8(param_2,auStack_60,local_38);
      if (iVar6 == 0) {
        return local_38[0];
      }
      local_38[0] = FUN_804700d8(param_1,DAT_8085ef4c,&DAT_80952e14);
      if (local_38[0] != 0) {
        if (local_38[0] + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -local_38[0];
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        uVar3 = *param_2;
        puVar5 = *ppuVar4;
        pcVar2 = s__s_ERROR___s_8085ef8c;
        goto LAB_8043367c;
      }
    }
    else {
      iVar1 = FUN_80558210(iVar6,&DAT_8085ef9c);
      if ((iVar1 != 0) && (iVar6 = FUN_80558210(iVar6,&DAT_8085efa4), iVar6 != 0)) {
        return -2;
      }
      iVar6 = FUN_8046ff70(param_1);
      FUN_8055777c(s_unit__d_has__d_BPDU_entries_8085efa8,param_1,iVar6);
      iVar1 = 0;
      if (0 < iVar6) {
        do {
          local_38[0] = FUN_8047001c(param_1,iVar1,0x80952e1c);
          if (local_38[0] != 0) {
            if (local_38[0] + 0x12U < 0x13) {
              ppuVar4 = &PTR_DAT_808882f0 + -local_38[0];
            }
            else {
              ppuVar4 = &PTR_s_Unknown_error_8088833c;
            }
            uVar3 = *param_2;
            puVar5 = *ppuVar4;
            pcVar2 = s__s_ERROR___s_8085efc8;
            goto LAB_8043367c;
          }
          FUN_80410988(auStack_50,0x80952e1c);
          FUN_8055777c(s_BPDU__d___s_8085efd8,iVar1,auStack_50);
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar6);
      }
    }
  }
  return 0;
}


/* 0x804336f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804336f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];

  if (DAT_8085efe8 == 0) {
    DAT_80952e24 = 1;
    DAT_80952e25 = 0;
    DAT_80952e26 = 0;
    DAT_80952e27 = 0;
    DAT_80952e28 = 0;
    DAT_80952e29 = 1;
    DAT_8085efe8 = 1;
  }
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
  piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
  _DAT_80952e30 = _DAT_80952e30 & *(uint *)(*piVar11 + 0x5e8);
  _DAT_80952e34 = _DAT_80952e34 & *(uint *)(*piVar11 + 0x5ec);
  iVar2 = FUN_80558210(iVar1,&DAT_8085eff8);
  if (iVar2 == 0) {
    iVar1 = FUN_80475de8(param_1);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    puVar8 = *ppuVar7;
    pcVar5 = s_ERROR___s_8085f000;
  }
  else {
    iVar2 = FUN_80558210(iVar1,&DAT_8085f00c);
    if (iVar2 == 0) {
      FUN_8041fa18(param_1,auStack_68);
      FUN_8041f8b4(auStack_68,s_MACaddress_8085f010,0xc05,0,&DAT_80952e24,0);
      FUN_8041f8b4(auStack_68,s_Vlanid_8085f01c,0x802,0,&DAT_8085efec,0);
      FUN_8041f8b4(auStack_68,&DAT_8085f024,0x801,0,&DAT_8085eff0,0);
      FUN_8041f8b4(auStack_68,s_PortBitMap_8085f028,0xc07,0,&DAT_80952e30,0);
      FUN_8041f8b4(auStack_68,s_UntagBitMap_8085f034,0xc07,0,&DAT_80952e38,0);
      FUN_8041f8b4(auStack_68,s_Index_8085f040,0x801,0,&DAT_8085eff4,0);
      iVar1 = FUN_8040f7f8(param_2,auStack_68,local_30);
      if (iVar1 == 0) goto LAB_80434158;
      FUN_804895d0(auStack_58,&DAT_80952e24,DAT_8085efee);
      local_50 = DAT_8085eff0;
      local_4c = _DAT_80952e30;
      local_48 = _DAT_80952e34;
      local_44 = _DAT_80952e38;
      local_40 = _DAT_80952e3c;
      local_3c = DAT_8085eff4;
      if (DAT_8085eff4 < 0) {
        iVar1 = FUN_80475810(param_1,auStack_58);
      }
      else {
        iVar1 = FUN_804758bc(param_1,auStack_58);
      }
      if (-1 < iVar1) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      puVar8 = *ppuVar7;
      pcVar5 = s_bcm_mcast_addr_add_failed_ERROR__8085f048;
    }
    else {
      iVar2 = FUN_80558274(iVar1,&DAT_8085f070,3);
      if (iVar2 != 0) {
        iVar2 = FUN_80558210(iVar1,&DAT_8085f0b0);
        if (iVar2 == 0) {
          FUN_8041fa18(param_1,auStack_68);
          FUN_8041f8b4(auStack_68,s_MACaddress_8085f0b8,0xc05,0,&DAT_80952e24,0);
          FUN_8041f8b4(auStack_68,s_Vlanid_8085f0c4,0x802,0,&DAT_8085efec,0);
          FUN_8041f8b4(auStack_68,s_PortBitMap_8085f0cc,0xc07,0,&DAT_80952e30,0);
          iVar2 = FUN_8040f7f8(param_2,auStack_68,local_30);
          uVar10 = 0;
          if (iVar2 != 0) {
            pcVar5 = s_ERROR___s__s_port__s_failed___s_8085f0d8;
            iVar2 = 0x6ec;
            do {
              uVar4 = uVar10;
              if ((int)uVar10 < 0) {
                uVar4 = uVar10 + 0x1f;
              }
              if ((*(uint *)(&DAT_80952e30 + ((int)uVar4 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0) {
                iVar3 = FUN_80475e94(param_1,&DAT_80952e24,DAT_8085efee,uVar10,auStack_58,auStack_38
                                    );
                if (iVar3 < 0) {
                  iVar2 = *piVar11 + iVar2;
                  if (iVar3 + 0x12U < 0x13) goto LAB_80433e00;
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                  goto LAB_80433e04;
                }
                if (iVar3 == 1) {
                  iVar3 = *piVar11;
                  pcVar6 = s_port__s_added_8085f0fc;
                }
                else {
                  if (iVar3 != 2) {
                    FUN_8055777c(s_port__s_complete__return__d_8085f120,*piVar11 + iVar2);
                    goto LAB_80433cac;
                  }
                  iVar3 = *piVar11;
                  pcVar6 = s_port__s_updated_8085f10c;
                }
                FUN_8055777c(pcVar6,iVar3 + iVar2);
              }
LAB_80433cac:
              iVar2 = iVar2 + 8;
              uVar10 = uVar10 + 1;
              if (0x3f < (int)uVar10) {
                return 0;
              }
            } while( true );
          }
        }
        else {
          iVar2 = FUN_80558210(iVar1,s_leave_8085f140);
          if (iVar2 == 0) {
            FUN_8041fa18(param_1,auStack_68);
            FUN_8041f8b4(auStack_68,s_MACaddress_8085f148,0xc05,0,&DAT_80952e24,0);
            FUN_8041f8b4(auStack_68,s_Vlanid_8085f154,0x802,0,&DAT_8085efec,0);
            FUN_8041f8b4(auStack_68,s_PortBitMap_8085f15c,0xc07,0,&DAT_80952e30,0);
            iVar2 = FUN_8040f7f8(param_2,auStack_68,local_30);
            uVar10 = 0;
            if (iVar2 != 0) {
              pcVar5 = s_ERROR___s__s_port__s_failed___s_8085f168;
              iVar2 = 0x6ec;
              do {
                uVar4 = uVar10;
                if ((int)uVar10 < 0) {
                  uVar4 = uVar10 + 0x1f;
                }
                if ((*(uint *)(&DAT_80952e30 + ((int)uVar4 >> 5) * 4) >> (uVar10 & 0x1f) & 1) != 0)
                {
                  iVar3 = FUN_80475f54(param_1,&DAT_80952e24,DAT_8085efee,uVar10);
                  if (iVar3 < 0) {
                    iVar2 = *piVar11 + iVar2;
                    if (iVar3 + 0x12U < 0x13) {
LAB_80433e00:
                      ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
                    }
                    else {
                      ppuVar7 = &PTR_s_Unknown_error_8088833c;
                    }
LAB_80433e04:
                    FUN_8055777c(pcVar5,*param_2,iVar1,iVar2,*ppuVar7);
                    return 0xffffffff;
                  }
                  if (iVar3 == 4) {
                    iVar3 = *piVar11;
                    pcVar6 = s_port__s_updated_8085f1b4;
                  }
                  else if (iVar3 < 5) {
                    if (iVar3 != 3) goto LAB_80433e94;
                    iVar3 = *piVar11;
                    pcVar6 = s_port__s_deleted_8085f1a0;
                  }
                  else {
                    if (iVar3 != 5) {
LAB_80433e94:
                      FUN_8055777c(s_port__s_complete__return__d_8085f1c8,*piVar11 + iVar2);
                      goto LAB_80433eac;
                    }
                    iVar3 = *piVar11;
                    pcVar6 = s_port__s_not_found_8085f18c;
                  }
                  FUN_8055777c(pcVar6,iVar3 + iVar2);
                }
LAB_80433eac:
                iVar2 = iVar2 + 8;
                uVar10 = uVar10 + 1;
                if (0x3f < (int)uVar10) {
                  return 0;
                }
              } while( true );
            }
          }
          else {
            iVar2 = FUN_80558210(iVar1,&DAT_8085f1e8);
            if (iVar2 == 0) {
              FUN_8041fa18(param_1,auStack_68);
              FUN_8041f8b4(auStack_68,s_MACaddress_8085f1f0,0xc05,0,&DAT_80952e24,0);
              FUN_8041f8b4(auStack_68,s_Vlanid_8085f1fc,0x802,0,&DAT_8085efec,0);
              FUN_8041f8b4(auStack_68,s_PortBitMap_8085f204,0xc07,0,&DAT_80952e30,0);
              FUN_8041f8b4(auStack_68,s_UntagBitMap_8085f210,0xc07,0,&DAT_80952e38,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_68,local_30);
              if (iVar2 != 0) {
                FUN_804895d0(auStack_58,&DAT_80952e24,DAT_8085efee);
                local_4c = _DAT_80952e30;
                local_48 = _DAT_80952e34;
                local_44 = _DAT_80952e38;
                local_40 = _DAT_80952e3c;
                iVar2 = FUN_80476004(param_1,auStack_58);
                if (-1 < iVar2) {
                  return 0;
                }
                if (iVar2 + 0x12U < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                uVar9 = *param_2;
                puVar8 = *ppuVar7;
                pcVar5 = s_ERROR___s__s_ports_failed___s_8085f21c;
                goto LAB_80434144;
              }
            }
            else {
              iVar2 = FUN_80558210(iVar1,s_premove_8085f23c);
              if (iVar2 != 0) {
                return 0xfffffffe;
              }
              FUN_8041fa18(param_1,auStack_68);
              FUN_8041f8b4(auStack_68,s_MACaddress_8085f244,0xc05,0,&DAT_80952e24,0);
              FUN_8041f8b4(auStack_68,s_Vlanid_8085f250,0x802,0,&DAT_8085efec,0);
              FUN_8041f8b4(auStack_68,s_PortBitMap_8085f258,0xc07,0,&DAT_80952e30,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_68,local_30);
              if (iVar2 != 0) {
                FUN_804895d0(auStack_58,&DAT_80952e24,DAT_8085efee);
                local_4c = _DAT_80952e30;
                local_48 = _DAT_80952e34;
                iVar2 = FUN_80476160(param_1,auStack_58);
                if (-1 < iVar2) {
                  return 0;
                }
                if (iVar2 + 0x12U < 0x13) {
                  ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
                }
                else {
                  ppuVar7 = &PTR_s_Unknown_error_8088833c;
                }
                uVar9 = *param_2;
                puVar8 = *ppuVar7;
                pcVar5 = s_ERROR___s__s_ports_failed___s_8085f264;
LAB_80434144:
                FUN_8055777c(pcVar5,uVar9,iVar1,puVar8);
                return 0xffffffff;
              }
            }
          }
        }
        goto LAB_80434158;
      }
      FUN_8041fa18(param_1,auStack_68);
      FUN_8041f8b4(auStack_68,s_MACaddress_8085f074,0xc05,0,&DAT_80952e24,0);
      FUN_8041f8b4(auStack_68,s_Vlanid_8085f080,0x802,0,&DAT_8085efec,0);
      iVar1 = FUN_8040f7f8(param_2,auStack_68,local_30);
      if (iVar1 == 0) goto LAB_80434158;
      iVar1 = FUN_80475968(param_1,&DAT_80952e24,DAT_8085efee);
      if (-1 < iVar1) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      puVar8 = *ppuVar7;
      pcVar5 = s_bcm_mcast_addr_remove_failed_ERR_8085f088;
    }
  }
  FUN_8055777c(pcVar5,puVar8);
  local_30[0] = 0xffffffff;
LAB_80434158:
  return local_30[0];
}


/* 0x80434188 */

undefined4 FUN_80434188(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int local_18 [2];

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 4) {
    uVar2 = FUN_8055dc08(param_1);
    uVar4 = *param_2;
    pcVar3 = s__s__command_unsupported_on__s_8085f284;
  }
  else {
    if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) != 9) {
      if (param_2[0x801] == param_2[0x802]) {
        iVar1 = FUN_8046fe08(param_1,local_18);
        if (iVar1 == 0) {
          FUN_8055777c(s_Current_age_timer_is__d__8085f2ec,local_18[0]);
          return 0;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        uVar2 = *param_2;
        puVar6 = *ppuVar5;
        pcVar3 = s__s_ERROR__could_not_get_age_time_8085f2c4;
      }
      else {
        uVar2 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar1 = param_2[0x802];
          param_2[0x802] = iVar1 + 1;
          uVar2 = param_2[iVar1 + 1];
        }
        local_18[0] = FUN_80559300(uVar2,0);
        iVar1 = FUN_8046feb4(param_1,local_18[0]);
        if (iVar1 == 0) {
          pcVar3 = s__disabled__8085f350;
          if (local_18[0] != 0) {
            pcVar3 = &DAT_8085f34c;
          }
          FUN_8055777c(s_Set_age_timer_to__d___s_8085f330,local_18[0],pcVar3);
          return 0;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        uVar2 = *param_2;
        puVar6 = *ppuVar5;
        pcVar3 = s__s_ERROR__could_not_set_age_time_8085f308;
      }
      FUN_8055777c(pcVar3,uVar2,puVar6);
      return 0xffffffff;
    }
    uVar2 = FUN_8055dc08(param_1);
    uVar4 = *param_2;
    pcVar3 = s__s__command_unsupported_on__s_8085f2a4;
  }
  FUN_8055d918(0x200000,pcVar3,uVar4,uVar2);
  param_2[0x802] = param_2[0x801];
  return 0;
}


/* 0x80434394 */

undefined4 FUN_80434394(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_30 [16];
  int local_20 [2];

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = *piVar6;
  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    if (*(int *)(*piVar6 + 8) == 4) {
      uVar2 = FUN_8055dc08(param_1);
      uVar4 = *param_2;
      pcVar3 = s__s__command_unsupported_on__s_8085f49c;
    }
    else {
      if (*(int *)(*piVar6 + 8) != 9) {
        if ((*(uint *)(*piVar6 + 0x11340) & 8) == 0) {
          FUN_8055777c(s__s__No_L2X_on_this_chip_8085f4dc,*param_2);
          return 0xffffffff;
        }
        local_20[0] = *(int *)(iVar7 + 0x10fdc);
        FUN_8041fa18(param_1,auStack_30);
        FUN_8041f8b4(auStack_30,s_Interval_8085f4f8,0x801,0,local_20,0);
        if (param_2[0x801] == param_2[0x802]) {
          FUN_8055777c(s_Current_settings__8085f504);
          FUN_8041f4e8(auStack_30);
          FUN_8041f3dc(auStack_30);
          return 0;
        }
        iVar1 = FUN_8041f12c(param_2,auStack_30);
        if (iVar1 < 0) {
          uVar2 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            uVar2 = param_2[param_2[0x802] + 1];
          }
          FUN_8055777c(s__s__Error__Unknown_option___s_8085f518,*param_2,uVar2);
          FUN_8041f3dc(auStack_30);
          return 0xffffffff;
        }
        FUN_8041f3dc(auStack_30);
        if ((0 < (int)(param_2[0x801] - param_2[0x802])) &&
           (iVar1 = FUN_80558210(param_2[param_2[0x802] + 1],&DAT_8085f538), iVar1 == 0)) {
          local_20[0] = 0;
          param_2[0x802] = param_2[0x802] + 1;
        }
        if (0 < (int)(param_2[0x801] - param_2[0x802])) {
          return 0xfffffffe;
        }
        if (local_20[0] == 0) {
          iVar1 = FUN_80583608(param_1);
        }
        else {
          iVar1 = FUN_805833e8(param_1,0);
        }
        if (-1 < iVar1) {
          return 0;
        }
        if (iVar1 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s__Error__Could_not_set_L2X_mod_8085f53c,*param_2,*ppuVar5);
        return 0xffffffff;
      }
      uVar2 = FUN_8055dc08(param_1);
      uVar4 = *param_2;
      pcVar3 = s__s__command_unsupported_on__s_8085f4bc;
    }
    FUN_8055d918(0x200000,pcVar3,uVar4,uVar2);
    uVar2 = 0;
    param_2[0x802] = param_2[0x801];
  }
  return uVar2;
}


/* 0x80434660 */

undefined4 FUN_80434660(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  char *pcVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  byte bVar15;
  undefined1 *puVar13;
  undefined4 *puVar14;
  uint uVar16;
  int iVar17;
  undefined1 auStack_498 [12];
  int local_48c;
  undefined1 auStack_488 [8];
  undefined1 auStack_480 [24];
  undefined1 auStack_468 [4];
  undefined4 local_464;
  undefined4 local_45c;
  undefined4 local_454;
  undefined4 local_44c;
  undefined4 local_444;
  undefined4 local_43c;
  int local_438;
  int local_434;
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [16];
  short local_410;
  undefined4 local_40c;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  uint local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  uint local_3e8;
  undefined4 local_3e4;
  int local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  uint local_3d0;
  undefined1 auStack_3c8 [24];
  undefined1 auStack_3b0 [24];
  uint local_398 [134];
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [64];
  undefined1 auStack_d8 [64];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined2 local_50 [2];
  int local_4c;
  undefined4 local_48;
  int local_44 [2];
  int local_3c;
  int local_34;

  iVar17 = 0;
  local_84 = 0;
  local_6c = 0;
  local_7c = 1;
  local_54 = 1;
  local_8c = 0;
  local_88 = 0;
  local_78 = 1;
  local_70 = 1;
  local_74 = 0;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0;
  local_98 = 1;
  local_94 = 1;
  local_90 = 1;
  local_64 = 0;
  local_4c = 0;
  local_80 = 0;
  local_398[1] = 0;
  local_398[0] = 0;
  local_398[3] = 0;
  local_398[2] = 0;
  local_398[5] = 0;
  local_398[4] = 0;
  FUN_805e5050(auStack_488,0x10,6);
  FUN_805e5050(&local_438,0,0x6c);
  bVar1 = false;
  local_3c = 0;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar16 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    uVar16 = param_2[0x802];
    param_2[0x802] = uVar16 + 1;
    uVar16 = param_2[uVar16 + 1];
  }
  if (uVar16 == 0) {
    return 0xfffffffe;
  }
  iVar2 = FUN_80558210(uVar16,&DAT_80860010);
  if (iVar2 == 0) {
    iVar2 = FUN_8046e920(param_1);
    if (-1 < iVar2) {
      return 0;
    }
    if (iVar2 + 0x12U < 0x13) {
      ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar9 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__error_initializing___s_80860018,*param_2,*ppuVar9);
    return 0;
  }
  iVar2 = FUN_80558210(uVar16,s_detach_80860034);
  if (iVar2 == 0) {
    iVar2 = FUN_8046de64(param_1);
    if (-1 < iVar2) {
      return 0;
    }
    if (iVar2 + 0x12U < 0x13) {
      ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar9 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__error_detaching___s_8086003c,*param_2,*ppuVar9);
    return 0;
  }
  iVar2 = FUN_80558210(uVar16,s_config_80860058);
  if (iVar2 == 0) {
    FUN_8041fa18(param_1,auStack_498);
    FUN_8041f8b4(auStack_498,s_Enable_80860060,0x803,0,&local_98,0);
    FUN_8041f8b4(auStack_498,s_CheckSrcPort_80860068,0x803,0,&local_94,0);
    FUN_8041f8b4(auStack_498,s_CheckSrcIp_80860078,0x803,0,&local_90,0);
    iVar2 = FUN_8041f12c(param_2,auStack_498);
    if (-1 < iVar2) {
      uVar11 = 0;
      if ((*(uint *)(local_48c + 8) & 0x1000) != 0) {
        iVar2 = FUN_8046e554(param_1,local_98);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          uVar11 = 0xffffffff;
          FUN_8055777c(s__s__Error__Enable_failed___s_808600a4,*param_2,*ppuVar9);
        }
      }
      if ((*(uint *)(local_48c + 0x20) & 0x1000) != 0) {
        iVar2 = FUN_8046f18c(param_1,local_94);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          uVar11 = 0xffffffff;
          FUN_8055777c(s__s__Error__check_source_port_fai_808600c4,*param_2,*ppuVar9);
        }
      }
      if ((*(uint *)(local_48c + 0x38) & 0x1000) == 0) {
        return uVar11;
      }
      iVar2 = FUN_8046f0d0(param_1,local_90);
      if (-1 < iVar2) {
        return uVar11;
      }
      if (iVar2 + 0x12U < 0x13) {
        ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar9 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__Error__check_source_ip_faile_808600f0,*param_2,*ppuVar9);
      return 0xffffffff;
    }
    puVar10 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      puVar10 = (undefined *)param_2[param_2[0x802] + 1];
    }
    uVar16 = *param_2;
    pcVar8 = s__s__Error__Unknown_option___s_80860084;
  }
  else {
    uVar12 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar12 = param_2[0x802];
      param_2[0x802] = uVar12 + 1;
      uVar12 = param_2[uVar12 + 1];
    }
    if (uVar12 == 0) {
      return 0xfffffffe;
    }
    iVar2 = FUN_80558210(uVar12,&DAT_80860118);
    bVar15 = iVar2 == 0;
    iVar2 = FUN_80558210(uVar12,&DAT_8086011c);
    if (iVar2 == 0) {
      bVar15 = 2;
    }
    iVar2 = FUN_80558210(uVar12,s_clear_80860120);
    if (iVar2 == 0) {
      bVar15 = 3;
    }
    iVar2 = FUN_80558210(uVar12,&DAT_80860128);
    if (iVar2 == 0) {
      bVar15 = 4;
    }
    iVar2 = FUN_80558210(uVar12,&DAT_80860130);
    if (iVar2 == 0) {
      bVar15 = 5;
    }
    if (bVar15 == 0) {
      return 0xfffffffe;
    }
    iVar2 = FUN_80558210(uVar16,s_table_80860134);
    if (iVar2 == 0) {
      if (bVar15 == 2) {
        FUN_8041fa18(param_1,auStack_498);
        FUN_8041f8b4(auStack_498,s_Src_IP_808601d0,0x806,0,&local_8c,0);
        FUN_8041f8b4(auStack_498,s_Mc_IP_808601d8,0x806,0,&local_88,0);
        FUN_8041f8b4(auStack_498,s_VlanID_808601e0,0x801,0,&local_84,0);
        FUN_8041f8b4(auStack_498,&DAT_808601e8,0x801,0,&local_80,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
        if (iVar2 == 0) {
          return local_58;
        }
        FUN_805e5050(&local_438,0,0x6c);
        local_438 = local_8c;
        local_434 = local_88;
        local_410 = local_84._2_2_;
        local_40c = local_80;
        iVar2 = FUN_8046eb7c(param_1,&local_438);
        if (-1 < iVar2) {
          return 0;
        }
        if (iVar2 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        uVar16 = *param_2;
        puVar10 = *ppuVar9;
        pcVar8 = s__s__Error_delete_from_ipmc_table_808601ec;
      }
      else if (bVar15 < 3) {
        if (bVar15 != 1) {
          return 0xfffffffe;
        }
        FUN_8041fa18(param_1,auStack_498);
        FUN_8041f8b4(auStack_498,s_Src_IP_8086013c,0x806,0,&local_8c,0);
        FUN_8041f8b4(auStack_498,s_Mc_IP_80860144,0x806,0,&local_88,0);
        FUN_8041f8b4(auStack_498,s_VlanID_8086014c,0x801,0,&local_84,0);
        FUN_8041f8b4(auStack_498,&DAT_80860154,0x801,0,&local_80,0);
        FUN_8041f8b4(auStack_498,s_L3_map_80860158,0xc07,0,local_398,0);
        FUN_8041f8b4(auStack_498,s_L2_map_80860160,0xc07,0,local_398 + 2,0);
        FUN_8041f8b4(auStack_498,s_L2_ut_map_80860168,0xc07,0,local_398 + 4,0);
        FUN_8041f8b4(auStack_498,&DAT_8086017c,0x801,0,&local_74,0);
        FUN_8041f8b4(auStack_498,s_Valid_80860180,0x803,0,&local_70,0);
        FUN_8041f8b4(auStack_498,s_src_Port_80860188,1,0,&local_6c,0);
        FUN_8041f8b4(auStack_498,&DAT_80860194,1,0,&local_68,0);
        FUN_8041f8b4(auStack_498,s_MOdule_80860198,0x801,0,&local_64,0);
        FUN_8041f8b4(auStack_498,s_NoCHECK_808601a0,0x803,0,&local_60,0);
        FUN_8041f8b4(auStack_498,s_Replace_808601a8,0x803,0,&local_5c,0);
        iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
        if (iVar2 == 0) {
          return local_58;
        }
        local_50[0] = local_84._2_2_;
        FUN_804890c0(&local_438,local_8c,local_88,local_84 & 0xffff);
        local_40c = local_80;
        local_408 = local_74;
        local_404 = local_398[2];
        local_400 = local_398[3];
        local_3fc = local_398[4];
        local_3f8 = local_398[5];
        local_3f4 = local_398[0];
        local_3f0 = local_398[1];
        local_3ec = local_68;
        local_3e8 = local_6c;
        local_3d8 = local_64;
        local_3e4 = local_7c;
        local_3e0 = local_70;
        local_3dc = local_78;
        if (local_60 != 0) {
          local_3d0 = local_3d0 | 0x10;
        }
        if (local_5c != 0) {
          local_3d0 = local_3d0 | 0x40;
        }
        iVar2 = FUN_8046d408(param_1,&local_438);
        if (-1 < iVar2) {
          return 0;
        }
        if (iVar2 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        uVar16 = *param_2;
        puVar10 = *ppuVar9;
        pcVar8 = s__s__Error_Add_to_ipmc_table__s_808601b0;
      }
      else if (bVar15 == 3) {
        iVar2 = FUN_8046dc10(param_1);
        if (-1 < iVar2) {
          return 0;
        }
        if (iVar2 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        uVar16 = *param_2;
        puVar10 = *ppuVar9;
        pcVar8 = s__s___s_80860214;
      }
      else {
        if (bVar15 != 4) {
          return 0xfffffffe;
        }
        uVar16 = FUN_8046e864(param_1,0,&local_438);
        if ((uVar16 >> 0x1f & (uint)(uVar16 != 0xfffffff9)) == 0) {
          if (param_2[0x801] == param_2[0x802]) {
LAB_804351b4:
            FUN_8055777c(s_SRC_IP_ADDRESS_MC_IP_ADDRESS_VLA_80860274,&DAT_808602ac,&DAT_808602b0);
            FUN_8055777c(s_TS_L3_MAP_L2_MAP_L2_UT_MAP__s_808602b4,&DAT_808602e4);
            if (!bVar1) {
              iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                         0x1132c) + 0x1c) + 0x2e4) + 0xc);
              iVar17 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3888);
              if (iVar17 < iVar2) {
                return 0;
              }
              do {
                local_3d0 = 0;
                iVar5 = FUN_8046e864(param_1,iVar2,&local_438);
                if ((((iVar5 == 0) && (local_3e0 != 0)) && ((local_3d0 & 0x80) == 0)) &&
                   (((local_438 != -1 || (local_434 != -1)) || (local_410 != 0xfff)))) {
                  FUN_80410c8c(auStack_3c8,local_438);
                  FUN_80410c8c(auStack_3b0,local_434);
                  uVar11 = FUN_8055b810(local_3f4,local_3f0,auStack_150);
                  uVar3 = FUN_8055b810(local_404,local_400,auStack_180);
                  uVar4 = FUN_8055b810(local_3fc,local_3f8,auStack_168);
                  FUN_8055777c(s___16s__16s_4d__4d__3d__2d__d__3d_8086031c,auStack_3c8,auStack_3b0,
                               local_410,local_3e8,local_3e4,local_3dc,local_3e0,local_408,local_3ec
                               ,uVar11,uVar3,uVar4,local_40c);
                }
                iVar2 = iVar2 + 1;
              } while (iVar2 <= iVar17);
              return 0;
            }
            iVar2 = FUN_8046e864(param_1,iVar17,&local_438);
            if (iVar2 == 0) {
              FUN_80410c8c(auStack_3c8,local_438);
              FUN_80410c8c(auStack_3b0,local_434);
              uVar11 = FUN_8055b810(local_3f4,local_3f0,auStack_150);
              uVar3 = FUN_8055b810(local_404,local_400,auStack_180);
              uVar4 = FUN_8055b810(local_3fc,local_3f8,auStack_168);
              FUN_8055777c(s___16s__16s_4d__4d__3d__2d__d__3d_808602e8,auStack_3c8,auStack_3b0,
                           local_410,local_3e8,local_3e4,local_3dc,local_3e0,local_408,local_3ec,
                           uVar11,uVar3,uVar4,local_40c);
              return 0;
            }
            return 0;
          }
          uVar16 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            uVar16 = param_2[param_2[0x802] + 1];
          }
          iVar2 = FUN_8040ff6c(uVar16);
          if (iVar2 == 0) {
            puVar10 = (undefined *)0x0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              puVar10 = (undefined *)param_2[param_2[0x802] + 1];
            }
            uVar16 = *param_2;
            pcVar8 = s__s__Invalid_entry_number___s_80860224;
          }
          else {
            uVar16 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              uVar16 = param_2[0x802];
              param_2[0x802] = uVar16 + 1;
              uVar16 = param_2[uVar16 + 1];
            }
            iVar17 = FUN_8041006c(uVar16);
            iVar2 = param_1 * 4;
            if (iVar17 == 0) {
              return 0;
            }
            if ((*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c) +
                                           0x1c) + 0x2e4) + 0xc) <= iVar17) &&
               (bVar1 = true, iVar17 <= *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x3888)))
            goto LAB_804351b4;
            uVar16 = *param_2;
            puVar10 = *(undefined **)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x3888);
            pcVar8 = s__s__ERROR__Entry___too_high__onl_80860244;
          }
        }
        else {
          if (uVar16 + 0x12 < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -uVar16;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          uVar16 = *param_2;
          puVar10 = *ppuVar9;
          pcVar8 = s__s___s_8086021c;
        }
      }
    }
    else {
      iVar2 = FUN_80558210(uVar16,&DAT_80860350);
      if (iVar2 == 0) {
        if (bVar15 == 4) {
          uVar16 = FUN_8046e864(param_1,0,&local_438);
          if ((uVar16 >> 0x1f & (uint)(uVar16 != 0xfffffff9)) == 0) {
            if (param_2[0x801] == param_2[0x802]) {
LAB_80435730:
              FUN_8055777c(s_Egress_IP_Multicast_Configuratio_808603fc);
              FUN_8055777c(s_Port_Mac_Address_Vlan_Untag_TTL__80860434);
              if (bVar1) {
                iVar2 = FUN_8046e310(param_1,local_6c,auStack_488,&local_54,local_50,&local_7c);
                if (iVar2 != 0) {
                  return 0;
                }
                FUN_80410988(auStack_480,auStack_488);
                if (local_54 == 0) {
                  puVar10 = &DAT_80860484;
                }
                else {
                  puVar10 = &DAT_80860480;
                }
                FUN_8055777c(s__3d___18s__4d__s__5d_80860464,local_6c,auStack_480,local_50[0],
                             puVar10,local_7c);
                return 0;
              }
              piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
              uVar16 = *(uint *)(*piVar7 + 0x558);
              if ((int)uVar16 < 0) {
                return 0;
              }
              do {
                if (*(int *)(*piVar7 + 0x55c) < (int)uVar16) {
                  return 0;
                }
                uVar12 = uVar16;
                if ((int)uVar16 < 0) {
                  uVar12 = uVar16 + 0x1f;
                }
                if (((*(uint *)(((int)uVar12 >> 5) * 4 + *piVar7 + 0x560) >> (uVar16 & 0x1f) & 1) !=
                     0) && (iVar2 = FUN_8046e310(param_1,uVar16,auStack_488,&local_54,local_50,
                                                 &local_7c), iVar2 == 0)) {
                  FUN_80410988(auStack_480,auStack_488);
                  if (local_54 == 0) {
                    puVar10 = &DAT_808604a8;
                  }
                  else {
                    puVar10 = &DAT_808604a4;
                  }
                  FUN_8055777c(s__3d___18s__4d__s__5d_80860488,uVar16,auStack_480,local_50[0],
                               puVar10,local_7c);
                }
                uVar16 = uVar16 + 1;
              } while (-1 < (int)uVar16);
              return 0;
            }
            uVar16 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              uVar16 = param_2[param_2[0x802] + 1];
            }
            iVar2 = FUN_8040ff6c(uVar16);
            if (iVar2 != 0) {
              uVar16 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                uVar16 = param_2[0x802];
                param_2[0x802] = uVar16 + 1;
                uVar16 = param_2[uVar16 + 1];
              }
              uVar16 = FUN_8041006c(uVar16);
              local_6c = uVar16;
              if (uVar16 < 0x40) {
                uVar12 = uVar16;
                if ((int)uVar16 < 0) {
                  uVar12 = uVar16 + 0x1f;
                }
                bVar1 = true;
                if ((*(uint *)(((int)uVar12 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                              0x560) >> (uVar16 & 0x1f) & 1) != 0) goto LAB_80435730;
              }
              pcVar8 = s_port__d_is_not_a_valid_port_808603dc;
              goto LAB_80436700;
            }
            puVar10 = (undefined *)0x0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              puVar10 = (undefined *)param_2[param_2[0x802] + 1];
            }
            uVar16 = *param_2;
            pcVar8 = s__s__Invalid_port_number___s_808603bc;
          }
          else {
            if (uVar16 + 0x12 < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -uVar16;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            uVar16 = *param_2;
            puVar10 = *ppuVar9;
            pcVar8 = s__s___s_808603b4;
          }
        }
        else {
          if (bVar15 != 5) {
            return 0xfffffffe;
          }
          FUN_8041fa18(param_1,auStack_498);
          FUN_8041f8b4(auStack_498,&DAT_80860354,10,0,&local_6c,0);
          FUN_8041f8b4(auStack_498,&DAT_8086035c,0xc05,0,auStack_488,0);
          FUN_8041f8b4(auStack_498,&DAT_80860360,1,0,&local_84,0);
          FUN_8041f8b4(auStack_498,s_Untag_80860368,0x803,0,&local_54,0);
          FUN_8041f8b4(auStack_498,s_Ttl_thresh_80860370,0x801,0,&local_7c,0);
          iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
          if (iVar2 == 0) {
            return local_58;
          }
          local_50[0] = local_84._2_2_;
          iVar2 = FUN_8046e488(param_1,local_6c,auStack_488,local_54,local_84 & 0xffff,local_7c);
          if (-1 < iVar2) {
            return 0;
          }
          if (iVar2 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          uVar16 = *param_2;
          puVar10 = *ppuVar9;
          pcVar8 = s__s__Egress_IP_Multicast_Configur_8086037c;
        }
      }
      else {
        iVar2 = FUN_80558210(uVar16,s_counter_808604ac);
        if (iVar2 == 0) {
          uVar16 = FUN_8046e864(param_1,0,&local_438);
          if ((uVar16 >> 0x1f & (uint)(uVar16 != 0xfffffff9)) == 0) {
            if (param_2[0x801] == param_2[0x802]) {
LAB_80435a84:
              FUN_8055777c(s_PORT_RMCA_TMCA_IMBP_IMRP_RIMDR_T_808604fc);
              if (bVar1) {
                iVar2 = FUN_8046da80(param_1,local_6c,auStack_468);
                if (iVar2 == 0) {
                  FUN_8055777c(s__4d__8d__8d__8d__8d__8d__8d_8086053c,local_6c,local_464,local_45c,
                               local_454,local_44c,local_444,local_43c);
                  return 0;
                }
                return 0;
              }
              piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
              uVar16 = *(uint *)(*piVar7 + 0x558);
              if ((int)uVar16 < 0) {
                return 0;
              }
              do {
                if (*(int *)(*piVar7 + 0x55c) < (int)uVar16) {
                  return 0;
                }
                uVar12 = uVar16;
                if ((int)uVar16 < 0) {
                  uVar12 = uVar16 + 0x1f;
                }
                if (((*(uint *)(((int)uVar12 >> 5) * 4 + *piVar7 + 0x560) >> (uVar16 & 0x1f) & 1) !=
                     0) && (iVar2 = FUN_8046da80(param_1,uVar16,auStack_468), iVar2 == 0)) {
                  FUN_8055777c(s__4d__8d__8d__8d__8d__8d__8d_8086055c,uVar16,local_464,local_45c,
                               local_454,local_44c,local_444,local_43c);
                }
                uVar16 = uVar16 + 1;
              } while (-1 < (int)uVar16);
              return 0;
            }
            uVar16 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              uVar16 = param_2[param_2[0x802] + 1];
            }
            iVar2 = FUN_8040ff6c(uVar16);
            if (iVar2 != 0) {
              uVar16 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                uVar16 = param_2[0x802];
                param_2[0x802] = uVar16 + 1;
                uVar16 = param_2[uVar16 + 1];
              }
              uVar16 = FUN_8041006c(uVar16);
              local_6c = uVar16;
              if (uVar16 < 0x40) {
                uVar12 = uVar16;
                if ((int)uVar16 < 0) {
                  uVar12 = uVar16 + 0x1f;
                }
                bVar1 = true;
                if ((*(uint *)(((int)uVar12 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                              0x560) >> (uVar16 & 0x1f) & 1) != 0) goto LAB_80435a84;
              }
              pcVar8 = s_port__d_is_not_a_valid_port_808604dc;
              goto LAB_80436700;
            }
            puVar10 = (undefined *)0x0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              puVar10 = (undefined *)param_2[param_2[0x802] + 1];
            }
            uVar16 = *param_2;
            pcVar8 = s__s__Invalid_port_number___s_808604bc;
          }
          else {
            if (uVar16 + 0x12 < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -uVar16;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            uVar16 = *param_2;
            puVar10 = *ppuVar9;
            pcVar8 = s__s___s_808604b4;
          }
        }
        else {
          iVar2 = FUN_80558210(uVar16,&DAT_8086057c);
          if (iVar2 == 0) {
            switch(bVar15) {
            case 1:
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_MCGroup_80860584,0x801,0,&local_4c,0);
              FUN_8041f8b4(auStack_498,s_VlanID_8086058c,0x801,0,&local_84,0);
              FUN_8041f8b4(auStack_498,s_Port_map_80860594,0xc07,0,local_398,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
              if (iVar2 == 0) {
                return local_58;
              }
              local_50[0] = local_84._2_2_;
              iVar2 = FUN_8046ecd4(param_1,local_4c,local_398[0],local_398[1],local_84 & 0xffff);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s__Error_Add_to_ipmc_replicatio_808605a0;
              break;
            case 2:
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_MCGroup_808605c8,0x801,0,&local_4c,0);
              FUN_8041f8b4(auStack_498,s_VlanID_808605d0,0x801,0,&local_84,0);
              FUN_8041f8b4(auStack_498,s_Port_map_808605d8,0xc07,0,local_398,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
              if (iVar2 == 0) {
                return local_58;
              }
              local_50[0] = local_84._2_2_;
              iVar2 = FUN_8046eda8(param_1,local_4c,local_398[0],local_398[1],local_84 & 0xffff);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s__Error_Del_to_ipmc_replicatio_808605e4;
              break;
            case 3:
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_MCGroup_8086060c,0x801,0,&local_4c,0);
              FUN_8041f8b4(auStack_498,s_Port_map_80860614,0xc07,0,local_398,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
              if (iVar2 == 0) {
                return local_58;
              }
              iVar2 = FUN_8046ee7c(param_1,local_4c,local_398[0],local_398[1]);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s___s_80860620;
              break;
            case 4:
              piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
              FUN_805e4eb0(local_398,*piVar7 + 0x560,8);
              if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
                FUN_805e4eb0(local_398,*piVar7 + 0x4d8,8);
                local_3c = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x4d48) -
                           *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x430) +
                                   0xc)) + 1;
              }
              local_4c = 0;
              if (local_3c < 1) {
                return 0;
              }
              local_6c = 0;
              do {
                local_6c = 0;
                local_34 = param_1 << 2;
                do {
                  uVar16 = local_6c;
                  if ((int)local_6c < 0) {
                    uVar16 = local_6c + 0x1f;
                  }
                  if ((local_398[(int)uVar16 >> 5] >> (local_6c & 0x1f) & 1) != 0) {
                    iVar2 = FUN_8046ef40(param_1,local_4c,local_6c,local_398 + 6);
                    if (iVar2 < 0) {
                      if (iVar2 + 0x12U < 0x13) {
                        ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
                      }
                      else {
                        ppuVar9 = &PTR_s_Unknown_error_8088833c;
                      }
                      uVar16 = *param_2;
                      puVar10 = *ppuVar9;
                      pcVar8 = s__s___s_80860694;
                      goto LAB_80436f20;
                    }
                    bVar1 = true;
                    iVar2 = 0;
                    piVar7 = (int *)(&DAT_80ae8600 + local_34);
                    puVar13 = auStack_498;
                    do {
                      if (*(int *)(puVar13 + 0x118) != 0) {
                        uVar16 = 0;
                        do {
                          if ((*(uint *)(puVar13 + 0x118) & 1 << (uVar16 & 0x1f)) != 0) {
                            if (bVar1) {
                              bVar1 = false;
                              FUN_8055777c(s_MCGroup__3d__Port__5s_has_VLANs__8086069c,local_4c,
                                           *piVar7 + local_6c * 8 + 0x6ec);
                            }
                            FUN_8055777c(&DAT_808606c0,iVar2 * 0x20 + uVar16);
                          }
                          uVar16 = uVar16 + 1;
                        } while ((int)uVar16 < 0x20);
                      }
                      iVar2 = iVar2 + 1;
                      puVar13 = puVar13 + 4;
                    } while (iVar2 < 0x80);
                    if (!bVar1) {
                      FUN_8055777c(&DAT_808606c8);
                    }
                  }
                  local_6c = local_6c + 1;
                } while ((int)local_6c < 0x40);
                local_4c = local_4c + 1;
                if (local_3c <= local_4c) {
                  return 0;
                }
                local_6c = 0;
              } while( true );
            case 5:
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_MCGroup_80860628,0x801,0,&local_4c,0);
              FUN_8041f8b4(auStack_498,s_Port_map_80860630,0xc07,0,local_398,0);
              FUN_8041f8b4(auStack_498,s_VlanList_8086063c,4,&DAT_80860648,&local_48,0);
              iVar2 = FUN_8041f12c(param_2,auStack_498);
              if (-1 < iVar2) {
                FUN_805e5050(local_398 + 6,0,0x200);
                iVar2 = FUN_805e5790(local_48,&DAT_80860684);
                while (iVar2 != 0) {
                  uVar16 = FUN_8041006c(iVar2);
                  local_50[0] = (short)uVar16;
                  uVar12 = (uVar16 & 0xffff) >> 5;
                  local_398[uVar12 + 6] = local_398[uVar12 + 6] | 1 << (uVar16 & 0x1f);
                  iVar2 = FUN_805e5790(0,&DAT_80860688);
                }
                FUN_8041f3dc(auStack_498);
                local_6c = 0;
                do {
                  uVar16 = local_6c;
                  if ((int)local_6c < 0) {
                    uVar16 = local_6c + 0x1f;
                  }
                  if ((local_398[(int)uVar16 >> 5] >> (local_6c & 0x1f) & 1) != 0) {
                    iVar2 = FUN_8046f008(param_1,local_4c,local_6c,local_398 + 6);
                    if (iVar2 < 0) {
                      if (iVar2 + 0x12U < 0x13) {
                        ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
                      }
                      else {
                        ppuVar9 = &PTR_s_Unknown_error_8088833c;
                      }
                      uVar16 = *param_2;
                      puVar10 = *ppuVar9;
                      pcVar8 = s__s___s_8086068c;
                      goto LAB_80436f20;
                    }
                  }
                  local_6c = local_6c + 1;
                  if (0x3f < (int)local_6c) {
                    return 0;
                  }
                } while( true );
              }
              uVar16 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                uVar16 = param_2[param_2[0x802] + 1];
              }
              uVar12 = *param_2;
              pcVar8 = s__s__Error__Invalid_option_or_mal_8086064c;
LAB_804363d0:
              FUN_8055777c(pcVar8,uVar12,uVar16);
              FUN_8041f3dc(auStack_498);
              return 0xffffffff;
            default:
              return 0xfffffffe;
            }
          }
          else {
            iVar2 = FUN_80558210(uVar16,&DAT_808606cc);
            if (iVar2 == 0) {
              if (bVar15 == 4) {
                iVar2 = param_1 * 4;
                piVar7 = (int *)(&DAT_80ae8600 + iVar2);
                FUN_805e4eb0(local_398,*piVar7 + 0x560,8);
                if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
                  FUN_805e4eb0(local_398,*piVar7 + 0x4d8,8);
                  local_3c = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x4d48) -
                             *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x430)
                                     + 0xc)) + 1;
                }
                iVar17 = 0x2e00;
                if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
                  iVar17 = 0xd80;
                }
                iVar5 = *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c);
                if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) == 0) {
                  piVar7 = (int *)(iVar5 + 0x2e0);
                }
                else {
                  piVar7 = (int *)(iVar5 + 0xd8);
                }
                iVar17 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + iVar17 + 0xa48) -
                         *(int *)(*piVar7 + 0xc)) + 1;
                iVar2 = iVar17 * 4;
                puVar6 = (undefined4 *)FUN_80559af0(iVar2,s_IPMC_repl_interface_array_8086077c);
                if (puVar6 != (undefined4 *)0x0) {
                  FUN_805e5050(puVar6,0,iVar2);
                  local_44[0] = 0;
                  local_4c = 0;
                  if (local_3c < 1) {
                    return 0;
                  }
                  local_6c = 0;
                  do {
                    uVar16 = local_6c;
                    if ((int)local_6c < 0) {
                      uVar16 = local_6c + 0x1f;
                    }
                    if ((local_398[(int)uVar16 >> 5] >> (local_6c & 0x1f) & 1) != 0) {
                      iVar2 = FUN_8046e168(param_1,local_4c,local_6c,iVar17,puVar6,local_44);
                      bVar1 = true;
                      if (iVar2 < 0) {
                        if (iVar2 + 0x12U < 0x13) {
                          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
                        }
                        else {
                          ppuVar9 = &PTR_s_Unknown_error_8088833c;
                        }
                        uVar16 = *param_2;
                        puVar10 = *ppuVar9;
                        pcVar8 = s__s___s_808607b8;
                        goto LAB_804367d0;
                      }
                      iVar2 = 0;
                      if (0 < local_44[0]) {
                        puVar14 = puVar6;
                        do {
                          if (bVar1) {
                            bVar1 = false;
                            FUN_8055777c(s_MCGroup__3d__Port__5s_has_interf_808607c0,local_4c,
                                         *(int *)(&DAT_80ae8600 + param_1 * 4) +
                                         local_6c * 8 + 0x6ec);
                          }
                          uVar11 = *puVar14;
                          puVar14 = puVar14 + 1;
                          FUN_8055777c(&DAT_808607e8,uVar11);
                          iVar2 = iVar2 + 1;
                        } while (iVar2 < local_44[0]);
                      }
                      if (!bVar1) {
                        FUN_8055777c(&DAT_808607f0);
                      }
                    }
                    local_6c = local_6c + 1;
                    if (0x3f < (int)local_6c) {
                      local_4c = local_4c + 1;
                      if (local_3c <= local_4c) {
                        return 0;
                      }
                      local_6c = 0;
                    }
                  } while( true );
                }
                uVar16 = *param_2;
                pcVar8 = s__s__Unable_to_allocate_memory_80860798;
              }
              else {
                if (bVar15 != 5) {
                  return 0xfffffffe;
                }
                FUN_8041fa18(param_1,auStack_498);
                FUN_8041f8b4(auStack_498,s_MCGroup_808606d4,0x801,0,&local_4c,0);
                FUN_8041f8b4(auStack_498,s_Port_map_808606dc,0xc07,0,local_398,0);
                FUN_8041f8b4(auStack_498,s_IntfList_808606e8,4,&DAT_808606f4,&local_48,0);
                iVar2 = FUN_8041f12c(param_2,auStack_498);
                if (iVar2 < 0) {
                  uVar16 = 0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    uVar16 = param_2[param_2[0x802] + 1];
                  }
                  uVar12 = *param_2;
                  pcVar8 = s__s__Error__Invalid_option_or_mal_808606f8;
                  goto LAB_804363d0;
                }
                piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
                iVar2 = 0x2e00;
                if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
                  iVar2 = 0xd80;
                }
                iVar17 = *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c);
                if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) == 0) {
                  piVar7 = (int *)(iVar17 + 0x2e0);
                }
                else {
                  piVar7 = (int *)(iVar17 + 0xd8);
                }
                iVar17 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 + 0xa48) -
                         *(int *)(*piVar7 + 0xc)) + 1;
                iVar2 = iVar17 * 4;
                puVar6 = (undefined4 *)FUN_80559af0(iVar2,s_IPMC_repl_interface_array_80860730);
                if (puVar6 != (undefined4 *)0x0) {
                  FUN_805e5050(puVar6,0,iVar2);
                  local_44[0] = 0;
                  iVar2 = FUN_805e5790(local_48,&DAT_8086076c);
                  while (iVar2 != 0) {
                    uVar11 = FUN_8041006c(iVar2);
                    puVar14 = puVar6 + local_44[0];
                    local_44[0] = local_44[0] + 1;
                    *puVar14 = uVar11;
                    if (local_44[0] == iVar17) break;
                    iVar2 = FUN_805e5790(0,&DAT_80860770);
                  }
                  FUN_8041f3dc(auStack_498);
                  local_6c = 0;
                  do {
                    uVar16 = local_6c;
                    if ((int)local_6c < 0) {
                      uVar16 = local_6c + 0x1f;
                    }
                    if ((local_398[(int)uVar16 >> 5] >> (local_6c & 0x1f) & 1) != 0) {
                      iVar2 = FUN_8046e240(param_1,local_4c,local_6c,local_44[0],puVar6);
                      if (iVar2 < 0) {
                        if (iVar2 + 0x12U < 0x13) {
                          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
                        }
                        else {
                          ppuVar9 = &PTR_s_Unknown_error_8088833c;
                        }
                        uVar16 = *param_2;
                        puVar10 = *ppuVar9;
                        pcVar8 = s__s___s_80860774;
LAB_804367d0:
                        FUN_8055777c(pcVar8,uVar16,puVar10);
                        FUN_80559be4(puVar6);
                        return 0xffffffff;
                      }
                    }
                    local_6c = local_6c + 1;
                    if (0x3f < (int)local_6c) {
                      FUN_80559be4(puVar6);
                      return 0;
                    }
                  } while( true );
                }
                uVar16 = *param_2;
                pcVar8 = s__s__Unable_to_allocate_memory_8086074c;
              }
LAB_80436700:
              FUN_8055777c(pcVar8,uVar16);
              return 0xffffffff;
            }
            iVar2 = FUN_80558210(uVar16,s_ip6table_808607f4);
            if (iVar2 != 0) {
              return 0xfffffffe;
            }
            if (bVar15 == 2) {
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_Src_IP_80860884,0xc0c,0,auStack_128,0);
              FUN_8041f8b4(auStack_498,s_Mc_IP_8086088c,0xc0c,0,auStack_138,0);
              FUN_8041f8b4(auStack_498,s_VlanID_80860894,0x801,0,&local_84,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
              if (iVar2 == 0) {
                return local_58;
              }
              FUN_805e5050(&local_438,0,0x6c);
              FUN_805e4eb0(auStack_420,auStack_138,0x10);
              FUN_805e4eb0(auStack_430,auStack_128,0x10);
              local_3d0 = 0x80;
              local_410 = local_84._2_2_;
              iVar2 = FUN_8046eb7c(param_1,&local_438);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s__Error_delete_from_ipmc_table_8086089c;
            }
            else if (bVar15 < 3) {
              if (bVar15 != 1) {
                return 0xfffffffe;
              }
              FUN_8041fa18(param_1,auStack_498);
              FUN_8041f8b4(auStack_498,s_Src_IP_80860800,0xc0c,0,auStack_128,0);
              FUN_8041f8b4(auStack_498,s_Mc_IP_80860808,0xc0c,0,auStack_138,0);
              FUN_8041f8b4(auStack_498,s_VlanID_80860810,0x801,0,&local_84,0);
              FUN_8041f8b4(auStack_498,s_L3_map_80860818,0xc07,0,local_398,0);
              FUN_8041f8b4(auStack_498,s_L2_map_80860820,0xc07,0,local_398 + 2,0);
              FUN_8041f8b4(auStack_498,s_L2_ut_map_80860828,0xc07,0,local_398 + 4,0);
              FUN_8041f8b4(auStack_498,&DAT_80860834,0x801,0,&local_7c,0);
              FUN_8041f8b4(auStack_498,s_Valid_80860838,0x803,0,&local_70,0);
              FUN_8041f8b4(auStack_498,&DAT_80860840,0x801,0,&local_74,0);
              FUN_8041f8b4(auStack_498,s_src_Port_80860844,1,0,&local_6c,0);
              FUN_8041f8b4(auStack_498,&DAT_80860850,1,0,&local_68,0);
              FUN_8041f8b4(auStack_498,s_MOdule_80860854,0x801,0,&local_64,0);
              FUN_8041f8b4(auStack_498,s_NoCHECK_8086085c,0x803,0,&local_60,0);
              iVar2 = FUN_8040f7f8(param_2,auStack_498,&local_58);
              if (iVar2 == 0) {
                return local_58;
              }
              FUN_805e5050(&local_438,0,0x6c);
              FUN_805e4eb0(auStack_420,auStack_138,0x10);
              FUN_805e4eb0(auStack_430,auStack_128,0x10);
              local_3d0 = 0x80;
              local_408 = local_74;
              local_410 = local_84._2_2_;
              local_404 = local_398[2];
              local_400 = local_398[3];
              local_3fc = local_398[4];
              local_3f8 = local_398[5];
              local_3f4 = local_398[0];
              local_3f0 = local_398[1];
              local_3ec = local_68;
              local_3e8 = local_6c;
              local_3d8 = local_64;
              local_3e4 = local_7c;
              local_3e0 = local_70;
              if (local_60 != 0) {
                local_3d0 = 0x90;
              }
              iVar2 = FUN_8046d408(param_1,&local_438);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s__Error_Add_to_ipmc_table__s_80860864;
            }
            else if (bVar15 == 3) {
              iVar2 = FUN_8046dc10(param_1);
              if (-1 < iVar2) {
                return 0;
              }
              if (iVar2 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              uVar16 = *param_2;
              puVar10 = *ppuVar9;
              pcVar8 = s__s___s_808608c4;
            }
            else {
              if (bVar15 != 4) {
                return 0xfffffffe;
              }
              uVar16 = FUN_8046e864(param_1,0,&local_438);
              if ((uVar16 >> 0x1f & (uint)(uVar16 != 0xfffffff9)) == 0) {
                if (param_2[0x801] == param_2[0x802]) {
LAB_80436f30:
                  if (!bVar1) {
                    iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4
                                                                        ) + 0x1132c) + 0x1c) + 0x2e4
                                             ) + 0xc);
                    iVar17 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3888);
                    if (iVar17 < iVar2) {
                      return 0;
                    }
                    do {
                      local_3d0 = 0;
                      iVar5 = FUN_8046e864(param_1,iVar2,&local_438);
                      if (((iVar5 == 0) && (local_3e0 != 0)) && ((local_3d0 & 0x80) != 0)) {
                        FUN_80410d48(auStack_118,auStack_430);
                        FUN_80410d48(auStack_d8,auStack_420);
                        FUN_8055777c(s_SRC_IP_ADDRESS___s_808609b8,auStack_118);
                        FUN_8055777c(s_MC_IP_ADDRESS___s_808609cc,auStack_d8);
                        FUN_8055777c(s_VLAN_PORT_V_TS_808609e0);
                        FUN_8055777c(s_L3_MAP_L2_MAP_808609f8);
                        FUN_8055777c(s__s_80860a18,&DAT_80860a28);
                        uVar11 = FUN_8055b810(local_3f4,local_3f0,auStack_150);
                        uVar3 = FUN_8055b810(local_404,local_400,auStack_180);
                        FUN_8055777c(s__3d__4d__5d__3d__s__s__d_80860a2c,local_410,local_3e8,
                                     local_3e0,local_3ec,uVar11,uVar3,local_40c);
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar2 <= iVar17);
                    return 0;
                  }
                  iVar2 = FUN_8046e864(param_1,iVar17,&local_438);
                  if (iVar2 != 0) {
                    return 0;
                  }
                  if ((local_3d0 & 0x80) == 0) {
                    return 0;
                  }
                  FUN_80410d48(auStack_118,auStack_430);
                  FUN_80410d48(auStack_d8,auStack_420);
                  FUN_8055777c(s_SRC_IP_ADDRESS___s_80860924,auStack_118);
                  FUN_8055777c(s_MC_IP_ADDRESS___s_80860938,auStack_d8);
                  FUN_8055777c(s_VLAN_PORT_V_TS_8086094c);
                  FUN_8055777c(s_L3_MAP_L2_MAP_80860964);
                  FUN_8055777c(s__s_80860984,&DAT_80860994);
                  uVar11 = FUN_8055b810(local_3f4,local_3f0,auStack_150);
                  uVar3 = FUN_8055b810(local_404,local_400,auStack_180);
                  FUN_8055777c(s__3d__4d__5d__3d__s__s__d_80860998,local_410,local_3e8,local_3e0,
                               local_3ec,uVar11,uVar3,local_40c);
                  return 0;
                }
                uVar16 = 0;
                if ((int)param_2[0x802] < (int)param_2[0x801]) {
                  uVar16 = param_2[param_2[0x802] + 1];
                }
                iVar2 = FUN_8040ff6c(uVar16);
                if (iVar2 == 0) {
                  puVar10 = (undefined *)0x0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    puVar10 = (undefined *)param_2[param_2[0x802] + 1];
                  }
                  uVar16 = *param_2;
                  pcVar8 = s__s__Invalid_entry_number___s_808608d4;
                }
                else {
                  uVar16 = 0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    uVar16 = param_2[0x802];
                    param_2[0x802] = uVar16 + 1;
                    uVar16 = param_2[uVar16 + 1];
                  }
                  iVar17 = FUN_8041006c(uVar16);
                  iVar2 = param_1 * 4;
                  if (iVar17 == 0) {
                    return 0;
                  }
                  if ((*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c
                                                          ) + 0x1c) + 0x2e4) + 0xc) <= iVar17) &&
                     (bVar1 = true, iVar17 <= *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x3888)))
                  goto LAB_80436f30;
                  uVar16 = *param_2;
                  puVar10 = *(undefined **)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x3888);
                  pcVar8 = s__s__ERROR__Entry___too_high__onl_808608f4;
                }
              }
              else {
                if (uVar16 + 0x12 < 0x13) {
                  ppuVar9 = &PTR_DAT_808882f0 + -uVar16;
                }
                else {
                  ppuVar9 = &PTR_s_Unknown_error_8088833c;
                }
                uVar16 = *param_2;
                puVar10 = *ppuVar9;
                pcVar8 = s__s___s_808608cc;
              }
            }
          }
        }
      }
    }
  }
LAB_80436f20:
  FUN_8055777c(pcVar8,uVar16,puVar10);
  return 0xffffffff;
}


/* 0x804371d4 */

undefined4 FUN_804371d4(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 auStack_98 [72];
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];

  puVar4 = (undefined *)0x8086280c;
  if ((*param_3 & 0xc) != 0) {
    puVar4 = &DAT_80862808;
  }
  puVar3 = (undefined *)0x80862814;
  if ((*param_3 & 0x200) != 0) {
    puVar3 = &DAT_80862810;
  }
  uVar5 = param_3[0x14];
  if (param_3[1] == 0xfffffffe) {
    FUN_805e52d0(auStack_38,s_Global_80862818);
  }
  else if (param_3[1] == 0xffffffff) {
    FUN_805e52d0(auStack_38,s_Override_80862820);
  }
  else {
    FUN_80559aac(auStack_38,&DAT_8086282c,param_3[1]);
  }
  FUN_80410988(auStack_50,param_3 + 0xe);
  if ((*param_3 & 0x20000) == 0) {
    FUN_80410cd4(auStack_98,param_3[2],param_3[7]);
    FUN_8055777c(s___5d___8s___19s__18s__4d__4d__5d_80862860,param_2,auStack_38,auStack_98,
                 auStack_50,param_3[0xc],param_3[0x10],param_3[0x11],puVar3,uVar5,puVar4);
    if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 8) && (param_3[2] == 0)) {
      FUN_8055777c(s__d__Per_VLAN__8086288c,*(undefined2 *)(param_3 + 0x13));
    }
  }
  else {
    FUN_80410d48(auStack_98,param_3 + 3);
    uVar1 = FUN_80489354(param_3 + 8);
    FUN_8055777c(s___5d___8s___s__d__18s__4d__4d__5_80862830,param_2,auStack_38,auStack_98,uVar1,
                 auStack_50,param_3[0xc],param_3[0x10],param_3[0x11],puVar3,uVar5,puVar4);
  }
  if ((*param_3 & 0x4000) == 0) {
    if ((*param_3 & 0x2000) == 0) goto LAB_804373fc;
    pcVar2 = s__LOCAL_ROUTE__808628b0;
  }
  else {
    pcVar2 = s__ECMP__808628a0;
  }
  FUN_8055777c(pcVar2);
LAB_804373fc:
  if ((int)*param_3 < 0) {
    FUN_8055777c(s__MPLS__d_808628c8,param_3[0x16]);
  }
  else if (param_3[0x15] == 0) {
    FUN_8055777c(&DAT_808628e8);
  }
  else {
    FUN_8055777c(s__UDP_tunnel___d_808628d4,param_3[0x15]);
  }
  return 0;
}


/* 0x8043748c */

undefined4 FUN_8043748c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;

  FUN_8055777c(s_Multipath_Egress_Object__d_808628ec);
  iVar1 = 0;
  FUN_8055777c(s_Interfaces__80862908);
  if (0 < param_3) {
    do {
      FUN_8055777c(&DAT_80862914,*param_4);
      if ((iVar1 != 0) && (iVar1 == (iVar1 / 10) * 10)) {
        FUN_8055777c(s__80862918);
      }
      iVar1 = iVar1 + 1;
      param_4 = param_4 + 1;
    } while (iVar1 < param_3);
  }
  FUN_8055777c(&DAT_80862928);
  return 0;
}


/* 0x80437574 */

undefined4 FUN_80437574(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 auStack_28 [24];

  puVar2 = (undefined *)0x80862930;
  if ((*param_3 & 0x200) != 0) {
    puVar2 = &DAT_8086292c;
  }
  FUN_80410988(auStack_28,param_3 + 2);
  if ((*param_3 & 0x200) == 0) {
    uVar1 = param_3[5];
  }
  else {
    uVar1 = param_3[6];
  }
  FUN_8055777c(s__d__18s__4d__4d__5d_1s__3d__d_80862934,param_2,auStack_28,
               *(undefined2 *)((int)param_3 + 0xe),param_3[1],uVar1,puVar2,param_3[4],param_3[7]);
  return 0;
}


/* 0x80437630 */

undefined4 FUN_80437630(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [24];

  puVar6 = (undefined *)0x80862958;
  if ((*param_3 & 0xc) != 0) {
    puVar6 = &DAT_80862954;
  }
  puVar5 = (undefined *)0x80862960;
  if ((*param_3 & 0x200) != 0) {
    puVar5 = &DAT_8086295c;
  }
  FUN_80410988(auStack_30,param_3 + 9);
  if ((*param_3 & 0x20000) == 0) {
    FUN_80410c8c(auStack_70,param_3[2]);
    uVar1 = param_3[8];
    uVar2 = param_3[0xb];
    uVar3 = param_3[0xc];
    pcVar4 = s___5d___4d___16s___18s__4d__4d__4_80862990;
  }
  else {
    FUN_80410d48(auStack_70,param_3 + 3);
    uVar1 = param_3[8];
    uVar2 = param_3[0xb];
    uVar3 = param_3[0xc];
    pcVar4 = s___5d___4d___42s__18s__4d__4d__5d_80862964;
  }
  FUN_8055777c(pcVar4,param_2,param_3[1],auStack_70,auStack_30,uVar1,uVar2,uVar3,puVar5,puVar6);
  return 0;
}


/* 0x80437750 */

undefined4 FUN_80437750(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    if (param_2 != 0) {
      FUN_8055777c(s_Unit_Intf_VRF_Group_VLAN_Source_M_808629bc);
      FUN_8055777c(s__________________________________808629fc);
    }
    FUN_80410988(auStack_28,param_3 + 0xc);
    FUN_8055777c(s___5d___5d___5d___5d___4d___18s___80862a3c,param_1,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x20),
                 *(undefined2 *)(param_3 + 0x12),auStack_28,*(undefined4 *)(param_3 + 0x1c),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x14));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8043780c */

undefined4 FUN_8043780c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 auStack_48 [64];

  if ((*param_3 & 0x20000) == 0) {
    puVar2 = (undefined1 *)param_3[2];
    pcVar1 = s_IP_Address_0x_x_age_out_80862a88;
  }
  else {
    FUN_80410d48(auStack_48,param_3 + 3);
    pcVar1 = s_IPv6_Address__s_age_out_80862a6c;
    puVar2 = auStack_48;
  }
  FUN_8055777c(pcVar1,puVar2);
  return 0;
}


/* 0x80437864 */

undefined4 FUN_80437864(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_48 [64];

  if ((*param_3 & 0x20000) == 0) {
    puVar3 = (undefined1 *)param_3[2];
    uVar1 = param_3[7];
    pcVar2 = s_Deleted_unused_route_0x_x_mask_0_80862ac4;
  }
  else {
    FUN_80410d48(auStack_48,param_3 + 3);
    uVar1 = FUN_80489354(param_3 + 8);
    pcVar2 = s_Deleted_unused_route__s__d__80862aa4;
    puVar3 = auStack_48;
  }
  FUN_8055777c(pcVar2,puVar3,uVar1);
  return 0;
}


/* 0x804378dc */

undefined4 FUN_804378dc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  char *pcVar1;
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];

  if ((*param_3 & 0x800) == 0) {
    if ((*param_3 & 0x20000) == 0) {
      FUN_80410c8c(auStack_90,param_3[1]);
      pcVar1 = s___5d_VRF___4d_DIP___18s_80862b5c;
    }
    else {
      FUN_80410d48(auStack_90,param_3 + 2);
      pcVar1 = s___5d_VRF___4d_DIP___18s_80862b40;
    }
    FUN_8055777c(pcVar1,param_2,param_3[0xc],auStack_90);
  }
  else if ((*param_3 & 0x20000) == 0) {
    FUN_80410c8c(auStack_90,param_3[1]);
    FUN_80410c8c(auStack_50,param_3[6]);
    FUN_8055777c(s___5d_VRF___4d_DIP___18s_SIP___18_80862b1c,param_2,param_3[0xc],auStack_90,
                 auStack_50);
  }
  else {
    FUN_80410d48(auStack_90,param_3 + 2);
    FUN_80410d48(auStack_50,param_3 + 7);
    FUN_8055777c(s___5d_VRF___4d_DIP___42s_80862aec,param_2,param_3[0xc],auStack_90);
    FUN_8055777c(s_SIP___42s_80862b08,auStack_50);
  }
  return 0;
}


/* 0x80437a10 */

undefined4 FUN_80437a10(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 *puVar3;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  uint local_218;
  undefined4 local_214;
  undefined1 auStack_210 [16];
  undefined4 local_200;
  undefined1 auStack_1fc [28];
  undefined1 auStack_1e0 [416];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28 [4];

  local_3c = 0;
  local_40 = 0;
  local_34 = 0;
  local_30 = 0;
  local_38 = 0;
  FUN_805e5050(auStack_238,0,0x10);
  FUN_805e5050(auStack_228,0,0x10);
  FUN_805e5050(auStack_1e0,0,0x1a0);
  FUN_8041fa18(param_1,auStack_248);
  FUN_8041f8b4(auStack_248,&DAT_80862bb4,0x806,0,&local_40,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bb8,0x806,0,&local_3c,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bbc,0xc0c,0,auStack_228,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bc4,0xc0c,0,auStack_238,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bcc,0x801,0,&local_38,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bd0,0x801,0,&local_34,0);
  FUN_8041f8b4(auStack_248,&DAT_80862bd8,0x801,0,&local_30,0);
  iVar1 = FUN_8040f7f8(param_2,auStack_248,&local_2c);
  if (iVar1 != 0) {
    FUN_805e5050(&local_218,0,0x34);
    if (local_30 == 0) {
      local_214 = local_40;
      local_200 = local_3c;
    }
    else {
      local_218 = local_218 | 0x20000;
      FUN_805e4eb0(auStack_210,auStack_228,0x10);
      FUN_805e4eb0(auStack_1fc,auStack_238,0x10);
    }
    if (local_34 != 0) {
      local_218 = local_218 | 0x800;
    }
    puVar3 = auStack_1e0;
    iVar1 = FUN_804720b8(param_1,&local_218,puVar3,8,local_28);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_ERROR__s__getting_l3_conflicts___80862bdc,*param_2,*ppuVar2);
      local_2c = 0xffffffff;
    }
    else {
      iVar1 = 0;
      if (0 < local_28[0]) {
        do {
          FUN_804378dc(param_1,iVar1,puVar3);
          iVar1 = iVar1 + 1;
          puVar3 = puVar3 + 0x34;
        } while (iVar1 < local_28[0]);
      }
      local_2c = 0;
    }
  }
  return local_2c;
}


/* 0x80437cd4 */

undefined4 FUN_80437cd4(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined2 local_58;
  undefined2 local_56;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined2 uStack_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_2c = 6;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_48 = 0;
  local_44 = 0;
  local_24 = 0;
  local_40 = 0;
  local_30 = 2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
    pcVar2 = s_Command_only_valid_for_XGS_switc_80862c00;
  }
  else {
    FUN_805e5050(auStack_b0,0,0x10);
    FUN_805e5050(auStack_a0,0,0x10);
    FUN_8041fa18(param_1,auStack_90);
    FUN_8041f8b4(auStack_90,&DAT_80862c28,0x806,0,&local_48,0);
    FUN_8041f8b4(auStack_90,&DAT_80862c2c,0x806,0,&local_44,0);
    FUN_8041f8b4(auStack_90,&DAT_80862c30,0xc0c,0,auStack_b0,0);
    FUN_8041f8b4(auStack_90,&DAT_80862c38,0xc0c,0,auStack_a0,0);
    FUN_8041f8b4(auStack_90,&DAT_80862c40,0x801,0,&local_40,0);
    FUN_8041f8b4(auStack_90,s_L4_SRC_PORT_80862c44,0x801,0,&stack0xffffffc4,0);
    FUN_8041f8b4(auStack_90,s_L4_DST_PORT_80862c50,0x801,0,&local_38,0);
    FUN_8041f8b4(auStack_90,s_COUNT_80862c5c,0x801,0,&local_34,0);
    FUN_8041f8b4(auStack_90,s_EHash_80862c64,0x801,0,&local_30,0);
    FUN_8041f8b4(auStack_90,&DAT_80862c6c,0x801,0,&local_2c,0);
    iVar1 = FUN_8040f7f8(param_2,auStack_90,&local_28);
    if (iVar1 == 0) {
      return local_28;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      if (local_40 != 0) {
        FUN_8055777c(s_IPv6_is_not_supported__80862c98);
        return 0;
      }
      pcVar2 = s_Command_is_not_supported__80862d88;
    }
    else {
      FUN_805e5050(&local_80,0,0x34);
      if (local_40 == 0) {
        local_80 = local_48;
        local_7c = local_44;
      }
      else {
        FUN_805e4eb0(auStack_78,auStack_b0,0x10);
        FUN_805e4eb0(auStack_68,auStack_a0,0x10);
        local_54 = 1;
      }
      local_58 = local_38._2_2_;
      local_56 = uStack_3a;
      local_50 = local_34;
      iVar1 = FUN_8057d49c(param_1,&local_80);
      if (-1 < iVar1) {
        FUN_8055777c(s_ECMP_hash_is__d_80862c84,iVar1);
        return 0;
      }
      pcVar2 = s_Internal_error_80862c74;
    }
  }
  FUN_8055777c(pcVar2);
  return 0xffffffff;
}


/* 0x8043803c */

undefined4 FUN_8043803c(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  uint local_58;
  undefined4 local_54;
  int local_50;
  undefined1 auStack_4c [6];
  undefined2 local_46;
  undefined4 local_38;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  local_2c = -1;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_8041fa18(param_1,auStack_70);
  FUN_805e5050(auStack_60,0,6);
  FUN_804893f4(&local_58);
  FUN_8041fa18(param_1,auStack_70);
  FUN_8041f8b4(auStack_70,&DAT_80862da4,0x801,0,&local_30,0);
  FUN_8041f8b4(auStack_70,&DAT_80862dac,0xc05,0,auStack_60,0);
  FUN_8041f8b4(auStack_70,&DAT_80862db0,0x801,0,&local_2c,0);
  FUN_8041f8b4(auStack_70,&DAT_80862db8,0x801,0,&local_28,0);
  FUN_8041f8b4(auStack_70,s_Group_80862dbc,0x801,0,&local_24,0);
  iVar2 = FUN_8040f7f8(param_2,auStack_70,local_20);
  if (iVar2 != 0) {
    FUN_805e4eb0(auStack_4c,auStack_60,6);
    local_46 = local_30._2_2_;
    uVar1 = local_58 | 0x20;
    if (local_2c != -1) {
      local_50 = local_2c;
      uVar1 = local_58 | 0x60;
    }
    local_58 = uVar1;
    local_54 = local_28;
    local_38 = local_24;
    iVar2 = FUN_80472d78(param_1,&local_58);
    local_20[0] = 0;
    if (iVar2 < 0) {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__Error_creating_entry_to_L3_I_80862dc4,*param_2,*ppuVar3);
      local_20[0] = 0xffffffff;
    }
  }
  return local_20[0];
}


/* 0x8043823c */

undefined4 FUN_8043823c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  undefined1 auStack_28 [16];
  int local_18;
  undefined4 local_14;

  local_18 = -1;
  if (param_2[0x801] == param_2[0x802]) {
    pcVar2 = s_Expected_command_parameters__Int_80862df4;
  }
  else {
    FUN_8041fa18(param_1,auStack_28);
    FUN_8041f8b4(auStack_28,&DAT_80862e1c,0x801,0,&local_18,0);
    iVar1 = FUN_8040f7f8(param_2,auStack_28,&local_14);
    if (iVar1 == 0) {
      return local_14;
    }
    if (local_18 != -1) {
      iVar1 = FUN_80472920(param_1);
      if (-1 < iVar1) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__Error___s__destroy_interface_80862e4c,*param_2,*ppuVar3,local_18);
      return 0xffffffff;
    }
    pcVar2 = s_Expected_command_parameters__Int_80862e24;
  }
  FUN_8055777c(pcVar2);
  return 0xffffffff;
}


/* 0x80438368 */

undefined4 FUN_80438368(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined1 auStack_60 [8];
  int local_58;

  iVar1 = FUN_80472718(param_1,auStack_60);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__Error_L3_accessing___s_80862e74,*param_2,*ppuVar4);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    if (0 < local_58) {
      do {
        uVar3 = FUN_80472920(param_1,iVar1);
        if ((uVar3 >> 0x1f & (uint)(uVar3 != 0xfffffff9)) != 0) {
          if (uVar3 + 0x12 < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -uVar3;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__Error_destroy_interface__d_f_80862e90,*param_2,iVar1,*ppuVar4);
          return 0xffffffff;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_58);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80438498 */

undefined4 FUN_80438498(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [8];
  undefined *local_80;
  undefined1 auStack_60 [8];
  int local_58;
  int local_44;
  undefined *local_20;
  undefined4 local_1c;

  uVar6 = 1;
  local_20 = (undefined *)0xffffffff;
  iVar1 = FUN_80472718(param_1,auStack_60);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    pcVar3 = s_Error_in_L3_info_access___s_80862ec8;
    puVar5 = *ppuVar4;
  }
  else {
    iVar1 = local_58 - local_44;
    if (*(int *)(param_2 + 0x2004) != *(int *)(param_2 + 0x2008)) {
      FUN_8041fa18(param_1,auStack_98);
      FUN_8041f8b4(auStack_98,&DAT_80862ee8,0x801,0,&local_20,0);
      iVar2 = FUN_8040f7f8(param_2,auStack_98,&local_1c);
      if (iVar2 == 0) {
        return local_1c;
      }
    }
    if ((local_20 == (undefined *)0xffffffff) ||
       ((-1 < (int)local_20 && ((int)local_20 <= local_58)))) {
      FUN_8055777c(s_Free_L3INTF_entries___d_80862f10,iVar1);
      if (local_20 == (undefined *)0xffffffff) {
        local_20 = (undefined *)0x0;
        if (0 < local_58 + -1) {
          do {
            FUN_805e5050(auStack_88,0,0x24);
            local_80 = local_20;
            iVar1 = FUN_804730d4(param_1,auStack_88);
            if (iVar1 < 0) {
              if ((iVar1 != -7) && (iVar1 < 0)) {
                if (iVar1 + 0x12U < 0x13) {
                  ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
                }
                else {
                  ppuVar4 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_8055777c(s_Error_traverse_l3_interfaces___s_80862f48,*ppuVar4);
              }
            }
            else {
              FUN_80437750(param_1,uVar6,auStack_88);
              uVar6 = 0;
            }
            local_20 = local_20 + 1;
          } while ((int)local_20 < local_58 + -1);
        }
        return 0;
      }
      FUN_805e5050(auStack_88,0,0x24);
      local_80 = local_20;
      iVar1 = FUN_804730d4(param_1,auStack_88);
      if (-1 < iVar1) {
        FUN_80437750(param_1,1,auStack_88);
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_Error_L3_interface__d___s_80862f2c,local_20,*ppuVar4);
      return 0xffffffff;
    }
    pcVar3 = s_Invalid_interface_index___d_80862ef0;
    puVar5 = local_20;
  }
  FUN_8055777c(pcVar3,puVar5);
  return 0xffffffff;
}


/* 0x8043874c */

undefined4 FUN_8043874c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  uint local_58;
  undefined4 local_54;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  uVar3 = 0;
  local_34 = 0xffffffff;
  local_38 = 0;
  local_30 = 0;
  local_2c = -1;
  local_28 = 0;
  local_24 = 0;
  local_20 = -1;
  FUN_80489490(&local_58);
  FUN_805e5050(auStack_60,0,6);
  FUN_8041fa18(param_1,auStack_70);
  FUN_8041f8b4(auStack_70,&DAT_80862f6c,0xc05,0,auStack_60,0);
  FUN_8041f8b4(auStack_70,&DAT_80862f70,0x801,0,&local_38,0);
  FUN_8041f8b4(auStack_70,&DAT_80862f78,0x801,0,&local_34,0);
  FUN_8041f8b4(auStack_70,s_MOdule_80862f80,0x801,0,&local_30,0);
  FUN_8041f8b4(auStack_70,s_Trunk_80862f88,0x801,0,&local_2c,0);
  FUN_8041f8b4(auStack_70,s_L2tocpu_80862f90,0x803,0,&local_28,0);
  FUN_8041f8b4(auStack_70,s_MplsLabel_80862f98,0x801,0,&local_24,0);
  FUN_8041f8b4(auStack_70,s_EgrId_80862fa4,0x801,0,&local_20,0);
  iVar1 = FUN_8040f7f8(param_2,auStack_70,&local_1c);
  if (iVar1 != 0) {
    local_54 = local_34;
    local_48 = local_30;
    local_3c = local_24;
    FUN_805e4eb0(auStack_50,auStack_60,6);
    if (local_2c < 0) {
      local_44 = local_38;
    }
    else {
      local_40 = local_2c;
      local_58 = local_58 | 0x200;
    }
    if (local_28 != 0) {
      local_58 = local_58 | 0x1000;
    }
    if (-1 < local_20) {
      uVar3 = 0x140;
    }
    iVar1 = FUN_804715b4(param_1,uVar3,&local_58,&local_20);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__Error_creating_egress_object_80862fac,*param_2,*ppuVar2);
      local_1c = 0xffffffff;
    }
    else {
      FUN_8045af94(s_egr_object_id_80862fd8,local_20,1,0);
      FUN_8055777c(s_New_egress_object_index___d_80862fe8,local_20);
      FUN_8055777c(s_Environment_variable___s__was_se_80863008,s_egr_object_id_8086302c);
      local_1c = 0;
    }
  }
  return local_1c;
}


/* 0x80438a30 */

undefined4 FUN_80438a30(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  uint local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_2c = 0xffffffff;
  local_30 = 0;
  local_28 = 0;
  local_24 = -1;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0xffffffff;
  FUN_80489490(&local_50);
  FUN_805e5050(auStack_58,0,6);
  FUN_8041fa18(param_1,auStack_68);
  FUN_8041f8b4(auStack_68,&DAT_8086303c,0xc05,0,auStack_58,0);
  FUN_8041f8b4(auStack_68,&DAT_80863040,0x801,0,&local_30,0);
  FUN_8041f8b4(auStack_68,&DAT_80863048,0x801,0,&local_2c,0);
  FUN_8041f8b4(auStack_68,s_MOdule_80863050,0x801,0,&local_28,0);
  FUN_8041f8b4(auStack_68,s_Trunk_80863058,0x801,0,&local_24,0);
  FUN_8041f8b4(auStack_68,s_L2tocpu_80863060,0x803,0,&local_20,0);
  FUN_8041f8b4(auStack_68,s_MplsLabel_80863068,0x801,0,&local_1c,0);
  iVar1 = FUN_8040f7f8(param_2,auStack_68,&local_18);
  if (iVar1 != 0) {
    local_4c = local_2c;
    local_40 = local_28;
    local_34 = local_1c;
    FUN_805e4eb0(auStack_48,auStack_58,6);
    if (local_24 < 0) {
      local_3c = local_30;
    }
    else {
      local_38 = local_24;
      local_50 = local_50 | 0x200;
    }
    if (local_20 != 0) {
      local_50 = local_50 | 0x1000;
    }
    iVar1 = FUN_8047172c(param_1,&local_50,&local_14);
    if (iVar1 < 0) {
      if (iVar1 != -7) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s__Error_finding_egress_object_e_80863074,*param_2,*ppuVar4);
        return 0xffffffff;
      }
      pcVar3 = (char *)*param_2;
      pcVar2 = s__s__Couldn_t_find_entry_808630a0;
    }
    else {
      FUN_8045af94(s_egr_object_id_808630bc,local_14,1,0);
      FUN_8055777c(s_Egress_object_interface_id___d_808630cc,local_14);
      pcVar2 = s_Environment_variable___s__was_se_808630ec;
      pcVar3 = s_egr_object_id_80863110;
    }
    FUN_8055777c(pcVar2,pcVar3);
    local_18 = 0;
  }
  return local_18;
}


/* 0x80438cec */

undefined4 FUN_80438cec(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined **ppuVar5;

  if (param_2[0x801] == param_2[0x802]) {
    puVar4 = (undefined *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      puVar4 = (undefined *)param_2[param_2[0x802] + 1];
    }
    uVar2 = *param_2;
    pcVar3 = s__s__Invalid_arguments___s_80863138;
  }
  else {
    uVar2 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar2 = param_2[param_2[0x802] + 1];
    }
    iVar1 = FUN_8040ff6c(uVar2);
    if (iVar1 == 0) {
      puVar4 = (undefined *)0x0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        puVar4 = (undefined *)param_2[param_2[0x802] + 1];
      }
      uVar2 = *param_2;
      pcVar3 = s__s__Invalid_number___s_80863120;
    }
    else {
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        uVar2 = param_2[iVar1 + 1];
      }
      else {
        uVar2 = 0;
      }
      uVar2 = FUN_8041006c(uVar2);
      iVar1 = FUN_80471670(param_1,uVar2);
      if (-1 < iVar1) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      uVar2 = *param_2;
      puVar4 = *ppuVar5;
      pcVar3 = s__s__Error_deleting_egress_object_80863154;
    }
  }
  FUN_8055777c(pcVar3,uVar2,puVar4);
  return 0xffffffff;
}


/* 0x80438e5c */

undefined4 FUN_80438e5c(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [32];

  FUN_80489490(auStack_38);
  uVar6 = 0xffffffff;
  bVar1 = false;
  if (param_2[0x801] != param_2[0x802]) {
    uVar6 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar6 = param_2[param_2[0x802] + 1];
    }
    iVar2 = FUN_8040ff6c(uVar6);
    if (iVar2 == 0) {
      puVar4 = (undefined *)0x0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        puVar4 = (undefined *)param_2[param_2[0x802] + 1];
      }
      uVar6 = *param_2;
      pcVar3 = s__s__Invalid_number___s_80863180;
      goto LAB_80439010;
    }
    uVar6 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      uVar6 = param_2[iVar2 + 1];
    }
    bVar1 = true;
    uVar6 = FUN_8041006c(uVar6);
  }
  FUN_8055777c(s_Entry_Mac_Vlan_INTF_PORT_MOD_MPL_80863198);
  if (bVar1) {
    iVar2 = FUN_804717d8(param_1,uVar6,auStack_38);
    if (-1 < iVar2) {
      FUN_80437574(param_1,uVar6,auStack_38,0);
      return 0;
    }
    if (iVar2 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar4 = *ppuVar5;
    pcVar3 = s__s__Error_reading_egress_object_e_808631d4;
  }
  else {
    iVar2 = FUN_80471de8(param_1,FUN_80437574,0);
    if (-1 < iVar2) {
      return 0;
    }
    if (iVar2 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    uVar6 = *param_2;
    puVar4 = *ppuVar5;
    pcVar3 = s__s__Error_reading_egress_object_e_80863200;
  }
LAB_80439010:
  FUN_8055777c(pcVar3,uVar6,puVar4);
  return 0xffffffff;
}


/* 0x8043903c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8043903c(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined *puVar17;
  undefined1 *puVar18;
  int *piVar19;
  undefined1 *puVar20;
  byte bVar21;
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [8];
  undefined1 auStack_4e8 [16];
  undefined *local_4d8;
  undefined *local_4d4;
  int local_4c8;
  int local_4c4;
  undefined1 auStack_4a8 [71];
  undefined1 auStack_461 [4];
  undefined1 local_45d;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 local_45a;
  undefined1 local_459;
  undefined1 local_458;
  undefined1 local_457;
  uint local_450;
  undefined4 local_44c;
  uint local_448;
  undefined1 auStack_444 [16];
  int local_434;
  undefined1 auStack_430 [16];
  undefined1 *local_420;
  undefined4 local_41c;
  undefined1 auStack_418 [8];
  undefined4 local_410;
  int local_40c;
  ushort local_404;
  undefined4 local_400;
  int local_3fc;
  int local_3f8;
  uint local_3f0;
  undefined4 local_3ec;
  uint local_3e8;
  undefined1 auStack_3e4 [16];
  undefined4 local_3d4;
  undefined1 *local_3d0;
  undefined1 auStack_3cc [8];
  undefined4 local_3c4;
  int local_3c0;
  undefined1 auStack_3b0 [24];
  undefined1 auStack_398 [4];
  undefined1 auStack_394 [4];
  undefined1 auStack_390 [4];
  undefined1 auStack_38c [116];
  undefined1 auStack_318 [160];
  char local_278 [16];
  undefined1 auStack_268 [16];
  int local_258;
  int local_254;
  undefined *local_250;
  undefined1 *local_24c;
  undefined4 local_248;
  uint local_244;
  int local_240;
  int local_23c;
  undefined4 local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined4 local_228;
  int local_224;
  int local_220;
  undefined4 local_21c;
  undefined4 local_218;
  int local_214 [3];
  int local_208;
  undefined4 local_204;
  undefined4 local_200;
  int aiStack_1f8 [4];
  undefined4 local_1e8;
  undefined4 local_1e4;
  uint local_1e0 [2];
  undefined1 *local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  uint local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 auStack_1ac [8];
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  char *local_18c;
  undefined4 local_188 [4];
  undefined4 local_178 [4];
  undefined4 local_168 [4];
  undefined1 auStack_158 [128];
  undefined1 auStack_d8 [16];
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_98;
  ushort local_94 [2];
  undefined1 *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84 [2];
  int local_7c;
  int local_74;
  int local_6c;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;

  local_214[1] = 2;
  local_218 = 0;
  local_250 = (undefined *)0x0;
  local_244 = 0;
  local_ac = 0;
  local_24c = (undefined1 *)0x0;
  local_240 = 0;
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_94[0] = 0;
  local_21c = 0;
  local_214[0] = 6;
  local_c8 = 0;
  local_c4 = 0;
  local_a0 = 0;
  local_220 = 0;
  local_a4 = 0;
  local_9c = 0;
  local_22c = 0;
  local_254 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_248 = 0;
  local_228 = 0;
  local_224 = 0;
  local_b8 = 0;
  local_bc = 0;
  FUN_805e5050(auStack_4f0,0,6);
  bVar2 = false;
  iVar3 = FUN_8040d690(*param_2,param_1);
  if (iVar3 == 0) {
    return -1;
  }
  iVar3 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    iVar3 = param_2[iVar3 + 1];
  }
  if (iVar3 == 0) {
    return -2;
  }
  iVar4 = FUN_80558210(iVar3,&DAT_8086322c);
  if (iVar4 == 0) {
    iVar3 = FUN_804727c4(param_1);
    if (-1 < iVar3) {
      return 0;
    }
    if (iVar3 + 0x12U < 0x13) {
      ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar12 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__error_initializing___s_80863234,*param_2,*ppuVar12);
    return 0;
  }
  iVar4 = FUN_80558210(iVar3,s_detach_80863250);
  if (iVar4 == 0) {
    iVar3 = FUN_80470e18(param_1);
    if (-1 < iVar3) {
      return 0;
    }
    if (iVar3 + 0x12U < 0x13) {
      ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar12 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__error_detaching___s_80863258,*param_2,*ppuVar12);
    return 0;
  }
  iVar4 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar4 = param_2[0x802];
    param_2[0x802] = iVar4 + 1;
    iVar4 = param_2[iVar4 + 1];
  }
  if (iVar4 == 0) {
    return -2;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_80863274);
  bVar21 = iVar5 == 0;
  iVar5 = FUN_80558210(iVar4,s_update_80863278);
  if (iVar5 == 0) {
    bVar21 = 7;
  }
  iVar5 = FUN_80558210(iVar4,s_destroy_80863280);
  if (iVar5 == 0) {
    bVar21 = 2;
  }
  else {
    iVar5 = FUN_80558210(iVar4,s_delete_80863288);
    if (iVar5 == 0) {
      bVar21 = 2;
    }
  }
  iVar5 = FUN_80558210(iVar4,&DAT_80863290);
  if (iVar5 == 0) {
    bVar21 = 3;
  }
  iVar5 = FUN_80558210(iVar4,s_clear_80863294);
  if (iVar5 == 0) {
    bVar21 = 4;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_8086329c);
  if (iVar5 == 0) {
    bVar21 = 5;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_808632a4);
  if (iVar5 == 0) {
    bVar21 = 6;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_808632a8);
  if (iVar5 == 0) {
    bVar21 = 8;
  }
  iVar5 = FUN_80558210(iVar4,s_check_808632b0);
  if (iVar5 == 0) {
    bVar21 = 9;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_808632b8);
  if (iVar5 == 0) {
    bVar21 = 10;
  }
  iVar5 = FUN_80558210(iVar4,s_ip6hash_808632c0);
  if (iVar5 == 0) {
    bVar21 = 0xb;
  }
  iVar5 = FUN_80558210(iVar4,s_sanity_808632c8);
  if (iVar5 == 0) {
    bVar21 = 0xc;
  }
  iVar5 = FUN_80558210(iVar4,s_untag_808632d0);
  if (iVar5 == 0) {
    bVar21 = 0xd;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_808632d8);
  if (iVar5 == 0) {
    bVar21 = 0xe;
  }
  iVar5 = FUN_80558210(iVar4,s_ecmphash_808632e0);
  if (iVar5 == 0) {
    bVar21 = 0xf;
  }
  iVar5 = FUN_80558210(iVar4,s_insert_808632ec);
  if (iVar5 == 0) {
    bVar21 = 0x10;
  }
  iVar5 = FUN_80558210(iVar4,s_remove_808632f4);
  if (iVar5 == 0) {
    bVar21 = 0x11;
  }
  iVar5 = FUN_80558210(iVar4,&DAT_808632fc);
  if (iVar5 == 0) {
    bVar21 = 0x12;
  }
  iVar4 = FUN_80558210(iVar4,s_conflict_80863304);
  if (iVar4 == 0) {
    bVar21 = 0x13;
  }
  if (bVar21 == 0) {
    return -2;
  }
  iVar4 = FUN_80558210(iVar3,&DAT_80863310);
  if (iVar4 == 0) {
    if (bVar21 == 2) {
      iVar3 = FUN_8043823c(param_1,param_2);
      return iVar3;
    }
    if (bVar21 < 3) {
      if (bVar21 == 1) {
        iVar3 = FUN_8043803c(param_1,param_2);
        return iVar3;
      }
      return -2;
    }
    if (bVar21 == 4) {
      iVar3 = FUN_80438368(param_1,param_2);
      return iVar3;
    }
    if (bVar21 == 5) {
      iVar3 = FUN_80438498(param_1,param_2);
      return iVar3;
    }
    return -2;
  }
  iVar4 = FUN_80558210(iVar3,s_egress_80863318);
  if (iVar4 == 0) {
    switch(bVar21) {
    case 1:
    case 7:
      iVar3 = FUN_8043874c(param_1,param_2);
      return iVar3;
    case 2:
      iVar3 = FUN_80438cec(param_1,param_2);
      return iVar3;
    default:
      return -2;
    case 5:
      iVar3 = FUN_80438e5c(param_1,param_2);
      return iVar3;
    case 0x12:
      iVar3 = FUN_80438a30(param_1,param_2);
      return iVar3;
    }
  }
  iVar4 = FUN_80558210(iVar3,s_prefix_map_80863338);
  if (iVar4 == 0) {
    if (bVar21 == 2) {
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863370,0xc0c,0,local_278,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_804732e8(param_1,local_278);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_adding_ip6_prefix_map__80863374;
      puVar17 = *ppuVar12;
      goto LAB_8043e630;
    }
    if (bVar21 < 3) {
      if (bVar21 == 1) {
        FUN_8041fa18(param_1,auStack_500);
        FUN_8041f8b4(auStack_500,&DAT_80863344,0xc0c,0,local_278,0);
        iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
        if (iVar3 == 0) {
          return local_258;
        }
        iVar3 = FUN_8047323c(param_1,local_278);
        if (-1 < iVar3) {
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_adding_ip6_prefix_map__80863348;
        puVar17 = *ppuVar12;
        goto LAB_8043e630;
      }
    }
    else {
      if (bVar21 == 4) {
        iVar3 = FUN_80473394(param_1);
        if (-1 < iVar3) {
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_flushing_prefix_map_____808633e4;
        puVar17 = *ppuVar12;
        goto LAB_8043e630;
      }
      if (bVar21 == 5) {
        puVar18 = auStack_318;
        iVar3 = FUN_80473440(param_1,10,puVar18,&local_254);
        if (-1 < iVar3) {
          if (0 < local_254) {
            FUN_8055777c(s_Entry_IP6_ADDR_808633c4);
          }
          iVar3 = 0;
          if (local_254 < 1) {
            return 0;
          }
          do {
            FUN_80410d48(auStack_4a8,puVar18);
            FUN_8055777c(s___5d__s_808633d8,iVar3,auStack_4a8);
            iVar3 = iVar3 + 1;
            puVar18 = puVar18 + 0x10;
          } while (iVar3 < local_254);
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_reading_prefix_map_ent_8086339c;
        puVar17 = *ppuVar12;
        goto LAB_8043e630;
      }
    }
    pcVar8 = s_Unsupported_command__80863408;
LAB_8043ca0c:
    FUN_8055777c(pcVar8);
    return 0;
  }
  iVar4 = FUN_80558210(iVar3,s_multipath_80863438);
  if (iVar4 == 0) {
    switch(bVar21) {
    case 1:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863444,0x801,0,&local_254,0);
      FUN_8041f8b4(auStack_500,s_Intf0_8086344c,0x801,0,auStack_398,0);
      FUN_8041f8b4(auStack_500,s_Intf1_80863454,0x801,0,auStack_394,0);
      FUN_8041f8b4(auStack_500,s_Intf2_8086345c,0x801,0,auStack_390,0);
      FUN_8041f8b4(auStack_500,s_Intf3_80863464,0x801,0,auStack_38c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_8047195c(param_1,0,local_254,auStack_398,&local_250);
      if (-1 < iVar3) {
        FUN_8045af94(s_egr_object_id_808634a0,local_250,1,0);
        FUN_8055777c(s_New_multipath_egress_object_inde_808634b0,local_250);
        pcVar8 = s_Environment_variable___s__was_se_808634d8;
        local_18c = s_egr_object_id_808634fc;
        goto LAB_8043e2f8;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_creating_mpath_egress_o_8086346c;
      puVar17 = *ppuVar12;
      break;
    case 2:
      if (param_2[0x801] == param_2[0x802]) {
        puVar17 = (undefined *)0x0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          puVar17 = (undefined *)param_2[param_2[0x802] + 1];
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Invalid_arguments___s_80863588;
      }
      else {
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar9 = param_2[param_2[0x802] + 1];
        }
        iVar3 = FUN_8040ff6c(uVar9);
        if (iVar3 == 0) {
          puVar17 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            puVar17 = (undefined *)param_2[param_2[0x802] + 1];
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Invalid_number___s_80863570;
        }
        else {
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            uVar9 = param_2[iVar3 + 1];
          }
          else {
            uVar9 = 0;
          }
          local_250 = (undefined *)FUN_8041006c(uVar9);
          iVar3 = FUN_80471af4(param_1,local_250);
          if (-1 < iVar3) {
            return 0;
          }
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Error_deleting_mpath_egress_o_808635a4;
          puVar17 = *ppuVar12;
        }
      }
      break;
    default:
      pcVar8 = s_Unsupported_command__808637c0;
      goto LAB_8043ca0c;
    case 5:
      if (param_2[0x801] != param_2[0x802]) {
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar9 = param_2[param_2[0x802] + 1];
        }
        iVar3 = FUN_8040ff6c(uVar9);
        if (iVar3 == 0) {
          puVar17 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            puVar17 = (undefined *)param_2[param_2[0x802] + 1];
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Invalid_number___s_808635d8;
          break;
        }
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar3 = param_2[0x802];
          param_2[0x802] = iVar3 + 1;
          uVar9 = param_2[iVar3 + 1];
        }
        bVar2 = true;
        local_250 = (undefined *)FUN_8041006c(uVar9);
      }
      FUN_8055777c(s_Entry_Mac_Vlan_INTF_PORT_MOD_MPL_808635f0);
      if (!bVar2) {
        FUN_80471d3c(param_1,FUN_8043748c,0);
        return 0;
      }
      iVar3 = FUN_80471c6c(param_1,local_250,0x20,auStack_398,&local_254);
      if (-1 < iVar3) {
        FUN_8043748c(param_1,local_250,local_254,auStack_398,0);
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_reading_egress_object_e_8086362c;
      puVar17 = *ppuVar12;
      break;
    case 7:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,s_EgrId_8086350c,0x801,0,&local_250,0);
      FUN_8041f8b4(auStack_500,&DAT_80863514,0x801,0,&local_254,0);
      FUN_8041f8b4(auStack_500,s_Intf0_8086351c,0x801,0,auStack_398,0);
      FUN_8041f8b4(auStack_500,s_Intf1_80863524,0x801,0,auStack_394,0);
      FUN_8041f8b4(auStack_500,s_Intf2_8086352c,0x801,0,auStack_390,0);
      FUN_8041f8b4(auStack_500,s_Intf3_80863534,0x801,0,auStack_38c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_8047195c(param_1,0x140,local_254,auStack_398,&local_250);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_creating_mpath_egress_o_8086353c;
      puVar17 = *ppuVar12;
      break;
    case 0x10:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,s_EgrId_80863658,0x801,0,&local_250,0);
      FUN_8041f8b4(auStack_500,&DAT_80863660,0x801,0,&local_24c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_80471894(param_1,local_250,local_24c);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_adding_interface_to_eg_80863668;
      puVar17 = *ppuVar12;
      break;
    case 0x11:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,s_EgrId_80863698,0x801,0,&local_250,0);
      FUN_8041f8b4(auStack_500,&DAT_808636a0,0x801,0,&local_24c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_80471a2c(param_1,local_250,local_24c);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_deleting_interface_fro_808636a8;
      puVar17 = *ppuVar12;
      break;
    case 0x12:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808636dc,0x801,0,&local_254,0);
      FUN_8041f8b4(auStack_500,s_Intf0_808636e4,0x801,0,auStack_398,0);
      FUN_8041f8b4(auStack_500,s_Intf1_808636ec,0x801,0,auStack_394,0);
      FUN_8041f8b4(auStack_500,s_Intf2_808636f4,0x801,0,auStack_390,0);
      FUN_8041f8b4(auStack_500,s_Intf3_808636fc,0x801,0,auStack_38c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      iVar3 = FUN_80471bb0(param_1,local_254,auStack_398,&local_250);
      if (iVar3 < 0) {
        if (iVar3 != -7) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Error_finding_mpath_egress_o_80863704;
          puVar17 = *ppuVar12;
          break;
        }
        local_18c = (char *)*param_2;
        pcVar8 = s__s__Couldn_t_find_entry_80863738;
      }
      else {
        FUN_8045af94(s_egr_object_id_80863754,local_250,1,0);
        FUN_8055777c(s_Egress_mpath_object_interface_id_80863764,local_250);
        pcVar8 = s_Environment_variable___s__was_se_8086378c;
        local_18c = s_egr_object_id_808637b0;
      }
      goto LAB_8043e2f8;
    }
    goto LAB_8043e630;
  }
  iVar4 = FUN_80558210(iVar3,s_l3table_808637f0);
  if (iVar4 == 0) {
    switch(bVar21) {
    case 1:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808637f8,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_808637fc,0x806,0,&local_244,0);
      FUN_8041f8b4(auStack_500,&DAT_80863800,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,&DAT_80863804,0x801,0,&local_240,0);
      FUN_8041f8b4(auStack_500,&DAT_8086380c,0x801,0,&local_24c,0);
      local_23c = 0;
      FUN_8041f8b4(auStack_500,&DAT_80863814,0x803,0,&local_23c,0);
      FUN_8041f8b4(auStack_500,s_MOdule_80863818,0x801,0,&local_238,0);
      local_234 = -1;
      FUN_8041f8b4(auStack_500,s_Trunk_80863820,0x801,0,&local_234,0);
      FUN_8041f8b4(auStack_500,s_Untag_80863828,0x803,0,&local_230,0);
      FUN_8041f8b4(auStack_500,s_HOST_AS_ROUTE_80863830,0x803,0,&local_22c,0);
      FUN_8041f8b4(auStack_500,&DAT_80863840,0x801,0,&local_228,0);
      FUN_8041f8b4(auStack_500,&DAT_80863844,0x803,0,&local_224,0);
      FUN_8041f8b4(auStack_500,s_L2tocpu_80863848,0x803,0,&local_220,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_80489428(&local_3f0);
      local_3ec = local_248;
      local_3d4 = local_228;
      if (local_224 != 0) {
        local_3f0 = local_3f0 | 0x400;
      }
      if (local_22c != 0) {
        local_3f0 = local_3f0 | 0x10000;
      }
      local_3e8 = local_244;
      local_3d0 = local_24c;
      local_3c4 = local_238;
      FUN_805e4eb0(auStack_3cc,auStack_4f0,6);
      if (local_234 < 0) {
        local_3c0 = local_240;
      }
      else {
        local_3c0 = local_234;
        local_3f0 = local_3f0 | 0x200;
      }
      if (local_23c != 0) {
        local_3f0 = local_3f0 | 0xc;
      }
      if (local_230 != 0) {
        local_3f0 = local_3f0 | 2;
      }
      if (local_220 != 0) {
        local_3f0 = local_3f0 | 0x1000;
      }
      iVar3 = FUN_80471f50(param_1,&local_3f0);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s__s__Error_creating_entry_to_L3_t_80863850;
      break;
    case 2:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808638f0,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_808638f4,0x806,0,&local_244,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_80489428(&local_3f0);
      local_3ec = local_248;
      local_3e8 = local_244;
      iVar3 = FUN_8047216c(param_1,&local_3f0);
      if (-1 < iVar3) {
        return 0;
      }
      puVar18 = auStack_4a8;
      FUN_80410c8c(puVar18,local_244);
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s__s__Error_destroy__s_from_L3_tab_808638f8;
      goto LAB_8043e7a0;
    default:
switchD_8043951c_caseD_3:
      return -2;
    case 4:
      FUN_80473664(param_1);
      return 0;
    case 5:
      iVar3 = FUN_80472718(param_1,auStack_4e8);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_L3_accessing___s_80863920;
        puVar17 = *ppuVar12;
      }
      else {
        if (param_2[0x801] == param_2[0x802]) {
LAB_8043a964:
          FUN_8055777c(s_Unit__d__free_L3_table_entries____80863980,param_1,
                       (int)local_4d8 - local_4c8);
          FUN_8055777c(s_Entry_VRF_IP_address_Mac_Address_808639a4);
          if (bVar2) {
            puVar17 = local_250;
            local_4d8 = local_250;
          }
          else {
            puVar17 = (undefined *)0x0;
          }
          FUN_80472584(param_1,0,puVar17,local_4d8,FUN_80437630,0);
          return 0;
        }
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar9 = param_2[param_2[0x802] + 1];
        }
        iVar3 = FUN_8040ff6c(uVar9);
        if (iVar3 == 0) {
          puVar17 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            puVar17 = (undefined *)param_2[param_2[0x802] + 1];
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Invalid_number___s_8086393c;
        }
        else {
          uVar9 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            uVar9 = param_2[iVar3 + 1];
          }
          local_250 = (undefined *)FUN_8041006c(uVar9);
          bVar2 = true;
          if ((int)local_250 <= (int)local_4d8) goto LAB_8043a964;
          uVar9 = *param_2;
          pcVar8 = s__s__Error__Illegal_entry_number___80863954;
          puVar17 = local_4d8;
        }
      }
      break;
    case 6:
      uVar10 = -(uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x20) != 0) &
               0xc | 4;
LAB_8043c840:
      FUN_80471ffc(param_1,uVar10,FUN_8043780c,0);
      return 0;
    case 7:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_8086387c,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_80863880,0x806,0,&local_244,0);
      FUN_8041f8b4(auStack_500,&DAT_80863884,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,&DAT_80863888,0x801,0,&local_240,0);
      FUN_8041f8b4(auStack_500,&DAT_80863890,0x801,0,&local_24c,0);
      local_23c = 0;
      FUN_8041f8b4(auStack_500,&DAT_80863898,0x803,0,&local_23c,0);
      FUN_8041f8b4(auStack_500,s_MOdule_8086389c,0x801,0,&local_238,0);
      local_234 = -1;
      FUN_8041f8b4(auStack_500,s_Trunk_808638a4,0x801,0,&local_234,0);
      FUN_8041f8b4(auStack_500,s_Untag_808638ac,0x803,0,&local_230,0);
      FUN_8041f8b4(auStack_500,&DAT_808638b4,0x801,0,&local_228,0);
      FUN_8041f8b4(auStack_500,&DAT_808638b8,0x803,0,&local_224,0);
      FUN_8041f8b4(auStack_500,s_L2tocpu_808638bc,0x803,0,&local_220,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      local_3f0 = 0;
      FUN_805e4eb0(auStack_3cc,auStack_4f0,6);
      local_3ec = local_248;
      local_3d4 = local_228;
      if (local_224 != 0) {
        local_3f0 = local_3f0 | 0x400;
      }
      local_3e8 = local_244;
      local_3d0 = local_24c;
      local_3c4 = local_238;
      if (local_234 < 0) {
        local_3c0 = local_240;
      }
      else {
        local_3c0 = local_234;
        local_3f0 = local_3f0 | 0x200;
      }
      if (local_23c != 0) {
        local_3f0 = local_3f0 | 0xc;
      }
      if (local_230 != 0) {
        local_3f0 = local_3f0 | 2;
      }
      if (local_220 != 0) {
        local_3f0 = local_3f0 | 0x1000;
      }
      iVar3 = FUN_804739fc(param_1,&local_3f0);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_updating_entry_in_L3_t_808638c4;
      puVar17 = *ppuVar12;
      break;
    case 10:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808639e8,0x806,0,&local_244,0);
      FUN_8041f8b4(auStack_500,s_SrcIP_808639ec,0x806,0,&local_21c,0);
      FUN_8041f8b4(auStack_500,&DAT_808639f4,0x801,0,&local_218,0);
      FUN_8041f8b4(auStack_500,&DAT_808639f8,0x801,0,local_214,0);
      FUN_8041f8b4(auStack_500,s_SIPKey_80863a00,0x801,0,local_214 + 1,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      local_94[0] = local_218._2_2_;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
        return 0;
      }
      bVar2 = false;
      if (local_214[0] == 6) {
        uVar9 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
        iVar3 = FUN_8059ef3c(param_1,uVar9,&local_1e8);
        if (iVar3 < 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          pcVar8 = s__s__ERROR___s_80863a08;
          puVar17 = *ppuVar12;
          break;
        }
        local_214[0] = FUN_8059fcc4(param_1,0x450,local_1e8,0x946);
      }
      piVar19 = aiStack_1f8;
      if ((local_244 & 0xf0000000) == 0xe0000000) {
        bVar2 = true;
        piVar19 = &local_208;
        FUN_805e5050(piVar19,0,0x10);
        FUN_80572de4(param_1,0xb0,piVar19,0x867,1);
        FUN_80572de4(param_1,0xb0,piVar19,0x6ea,local_244);
        FUN_80572de4(param_1,0xb0,piVar19,0x121c,local_21c);
        uVar9 = 0xb0;
        uVar15 = 0x151c;
        uVar10 = (uint)local_94[0];
      }
      else {
        FUN_805e5050(piVar19,0,0x10);
        if ((local_244 & 0xf0000000) == 0xe0000000) {
          FUN_80572de4(param_1,0xb1,piVar19,0x867,1);
        }
        uVar9 = 0xb1;
        uVar15 = 0x8cf;
        uVar10 = local_244;
      }
      FUN_80572de4(param_1,uVar9,piVar19,uVar15,uVar10);
      uVar9 = FUN_8057e554(param_1,piVar19,auStack_461 + 1);
      uVar9 = FUN_8057dbe4(param_1,local_214[0],uVar9,auStack_461 + 1);
      if (!bVar2) {
        FUN_8055777c(s_Hash_UC___d__of_key_0x_02x_02x_0_80863a74,local_214[0],local_45d,
                     auStack_461[3],auStack_461[2],auStack_461[1],uVar9,uVar9);
        return 0;
      }
      FUN_8055777c(s_Hash_IPMC___d__of_key_0x_02x_02x_80863a18,local_214[0],local_457,local_458,
                   local_459,local_45a,local_45b,local_45c,local_45d,auStack_461[3],auStack_461[2],
                   auStack_461[1],uVar9,uVar9);
      return 0;
    case 0xb:
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
        FUN_8041fa18(param_1,auStack_500);
        FUN_8041f8b4(auStack_500,&DAT_80863ae0,0xc0c,0,local_278,0);
        FUN_8041f8b4(auStack_500,s_SrcIP_80863ae4,0xc0c,0,auStack_268,0);
        FUN_8041f8b4(auStack_500,&DAT_80863aec,0x801,0,&local_218,0);
        FUN_8041f8b4(auStack_500,&DAT_80863af0,0x801,0,local_214,0);
        FUN_8041f8b4(auStack_500,s_SIPKey_80863af8,0x801,0,local_214 + 1,0);
        iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
        if (iVar3 == 0) {
          return local_258;
        }
        local_94[0] = local_218._2_2_;
        if (local_214[0] == 6) {
          uVar9 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
          iVar3 = FUN_8059ef3c(param_1,uVar9,&local_1e4);
          if (iVar3 < 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar12 = &PTR_s_Unknown_error_8088833c;
            }
            uVar9 = *param_2;
            pcVar8 = s__s__ERROR___s_80863b00;
            puVar17 = *ppuVar12;
            break;
          }
          local_214[0] = FUN_8059fcc4(param_1,0x450,local_1e4,0x946);
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
          return 0;
        }
        bVar2 = false;
        if (local_278[0] == -1) {
          local_188[0] = DAT_806b30b4;
          local_188[1] = DAT_806b30b8;
          local_188[2] = DAT_806b30bc;
          local_188[3] = DAT_806b30c0;
          local_178[0] = DAT_806b30c4;
          local_178[1] = DAT_806b30c8;
          local_178[2] = DAT_806b30cc;
          local_178[3] = DAT_806b30d0;
          local_168[0] = DAT_806b30d4;
          local_168[1] = DAT_806b30d8;
          local_168[2] = DAT_806b30dc;
          local_168[3] = DAT_806b30e0;
          bVar2 = true;
          puVar11 = &local_1c0;
          FUN_805e5050(puVar11,0,0x38);
          FUN_80573138(param_1,0xb2,puVar11,0x6eb,local_278,2);
          local_278[0] = '\0';
          FUN_80573138(param_1,0xb2,puVar11,0x6ed,local_278,1);
          FUN_80573138(param_1,0xb2,puVar11,0x121d,auStack_268,2);
          FUN_80573138(param_1,0xb2,puVar11,0x121e,auStack_268,1);
          iVar3 = 0;
          do {
            FUN_80572de4(param_1,0xb2,puVar11,local_188[iVar3],1);
            FUN_80572de4(param_1,0xb2,puVar11,local_178[iVar3],1);
            iVar4 = iVar3 + 1;
            FUN_80572de4(param_1,0xb2,puVar11,local_168[iVar3],local_94[0]);
            iVar3 = iVar4;
          } while (iVar4 < 4);
        }
        else {
          puVar11 = local_1e0;
          FUN_805e5050(puVar11,0,0x1c);
          FUN_80573138(param_1,0xb3,puVar11,0x8d2,local_278,2);
          FUN_80573138(param_1,0xb3,puVar11,0x8d6,local_278,1);
          FUN_80572de4(param_1,0xb3,puVar11,0x14cb,1);
          FUN_80572de4(param_1,0xb3,puVar11,0x14ca,1);
        }
        iVar3 = FUN_8057e554(param_1,puVar11,auStack_461 + 1);
        uVar9 = FUN_8057dbe4(param_1,local_214[0],iVar3,auStack_461 + 1);
        if (bVar2) {
          FUN_8055777c(s_Hash_IPMC___d__of_key_0x_80863b10,local_214[0]);
          iVar4 = iVar3 + 7;
          if (iVar4 < 0) {
            iVar4 = iVar3 + 0xe;
          }
          iVar4 = iVar4 >> 3;
          if (0 < iVar4) {
            puVar18 = auStack_461 + iVar4;
            do {
              uVar1 = *puVar18;
              puVar18 = puVar18 + -1;
              iVar4 = iVar4 + -1;
              FUN_8055777c(&DAT_80863b2c,uVar1);
            } while (0 < iVar4);
          }
          FUN_8055777c(&DAT_80863b34);
          pcVar8 = s_is_bucket_0x_3x___d__80863b38;
        }
        else {
          FUN_8055777c(s_Hash_UC___d__of_key_0x_80863b50,local_214[0]);
          iVar4 = iVar3 + 7;
          if (iVar4 < 0) {
            iVar4 = iVar3 + 0xe;
          }
          iVar4 = iVar4 >> 3;
          if (0 < iVar4) {
            puVar18 = auStack_461 + iVar4;
            do {
              uVar1 = *puVar18;
              puVar18 = puVar18 + -1;
              iVar4 = iVar4 + -1;
              FUN_8055777c(&DAT_80863b68,uVar1);
            } while (0 < iVar4);
          }
          FUN_8055777c(&DAT_80863b70);
          pcVar8 = s_is_bucket_0x_3x___d__80863b74;
        }
        FUN_8055777c(pcVar8,uVar9,uVar9);
        return 0;
      }
      pcVar8 = s_Command_valid_only_for_FB_and_ER_80863ab4;
LAB_8043b2ec:
      FUN_8055777c(pcVar8);
      return -1;
    case 0xc:
      piVar19 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar19 + 0x1132c) + 0x1c) + 0x280) + 0xc);
      iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3248);
      local_6c = 0;
      if ((*(uint *)(*piVar19 + 0xc) & 0x1ff374) == 0) {
        pcVar8 = s_Command_only_valid_for_XGS_switc_80863b8c;
        goto LAB_8043b2ec;
      }
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,s_Start_80863bb4,0x801,0,&local_c8,0);
      FUN_8041f8b4(auStack_500,&DAT_80863bbc,0x801,0,&local_c4,0);
      iVar5 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar5 == 0) {
        return local_258;
      }
      local_7c = local_c8;
      local_74 = local_c4;
      if (local_c8 < iVar4) {
        local_7c = iVar4;
      }
      if (iVar3 < local_c4) {
        local_74 = iVar3;
      }
      FUN_805e5050(auStack_158,0,0x80);
      uVar9 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
      iVar3 = FUN_8059ef3c(param_1,uVar9,&local_c0);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__ERROR___s_80863bc0;
        puVar17 = *ppuVar12;
      }
      else {
        local_64 = FUN_8059fcc4(param_1,0x450,local_c0,0x71a);
        uVar9 = FUN_805a09a8(param_1,0x1bb,*(undefined4 *)(*piVar19 + 0xa0),0);
        iVar3 = FUN_8059ef3c(param_1,uVar9,&local_c0);
        if (iVar3 < 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          pcVar8 = s__s__ERROR___s_80863bd0;
          puVar17 = *ppuVar12;
        }
        else {
          local_5c = 0;
          local_54 = 0;
          if (*(int *)(*piVar19 + 8) == 6) {
            local_5c = FUN_8059fcc4(param_1,0x1bb,local_c0,0x12b5);
            local_54 = FUN_8059fcc4(param_1,0x1bb,local_c0,0x887);
          }
          else if (*(int *)(*piVar19 + 8) == 8) {
            iVar3 = FUN_80598374(param_1,0x1c8,0xffffffff,*(undefined4 *)(*piVar19 + 0xa0),
                                 auStack_d8);
            if (iVar3 < 0) {
              return iVar3;
            }
            local_54 = FUN_80572dbc(param_1,0x1c8,auStack_d8,0x887);
          }
          iVar3 = FUN_80594db8(param_1);
          if (-1 < iVar3) {
            FUN_8055777c(s_Start_index___d_80863bf0,local_7c);
            FUN_8055777c(s__Each_____is_100_entries_scanned_80863c04);
            if (local_7c <= local_74) {
              local_4c = param_1 << 2;
              iVar3 = local_7c;
              do {
                iVar4 = iVar3;
                if (iVar3 < 0) {
                  iVar4 = iVar3 + 7;
                }
                iVar5 = iVar3 + (iVar4 >> 3) * -8;
                puVar18 = auStack_158 + iVar5 * 0x10;
                iVar4 = FUN_8045e3e0(param_1,local_64,local_54,local_5c,iVar3,puVar18);
                if (iVar4 < 0) {
                  if (iVar4 + 0x12U < 0x13) {
                    ppuVar12 = &PTR_DAT_808882f0 + -iVar4;
                  }
                  else {
                    ppuVar12 = &PTR_s_Unknown_error_8088833c;
                  }
                  local_6c = -1;
                  FUN_8055777c(s__s__ERROR___s_at_index__d_80863c28,*param_2,*ppuVar12,iVar3);
                  FUN_80595348(param_1,0xa0,auStack_158 + iVar5 * 0x10);
                  puVar17 = &DAT_80863c44;
LAB_8043b7cc:
                  FUN_8055777c(puVar17);
                }
                else {
                  iVar4 = FUN_80572dbc(param_1,0xa0,puVar18,0x964);
                  if ((iVar4 != 0) && (iVar4 = 0, 0 < iVar5)) {
                    piVar19 = (int *)(&DAT_80ae8600 + local_4c);
                    puVar20 = auStack_158;
                    do {
                      iVar6 = FUN_80572dbc(param_1,0xa0,puVar20,0x964);
                      if ((iVar6 != 0) &&
                         (iVar6 = (**(code **)(*(int *)(*(int *)(*(int *)(*piVar19 + 0x1132c) + 0x1c
                                                                ) + 0x280) + 4))
                                            (param_1,puVar18,puVar20), iVar6 == 0)) {
                        iVar6 = iVar3;
                        if (iVar3 < 0) {
                          iVar6 = iVar3 + 7;
                        }
                        local_6c = -1;
                        FUN_8055777c(s__s__ERROR__Duplicate_keys___d____80863c48,*param_2,iVar3,
                                     (iVar6 >> 3) * 8 + iVar4);
                        FUN_80595348(param_1,0xa0,puVar18);
                        FUN_8055777c(&DAT_80863c70);
                        FUN_80595348(param_1,0xa0,puVar20);
                        FUN_8055777c(&DAT_80863c74);
                      }
                      iVar4 = iVar4 + 1;
                      puVar20 = puVar20 + 0x10;
                    } while (iVar4 < iVar5);
                  }
                  if (((iVar3 - local_7c) / 100) * 100 == (iVar3 - local_7c) + -99) {
                    puVar17 = &DAT_80863c78;
                    goto LAB_8043b7cc;
                  }
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 <= local_74);
            }
            FUN_8055777c(s_End_index___d_80863c7c,local_74);
            return local_6c;
          }
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          pcVar8 = s__s__ERROR___s_80863be0;
          puVar17 = *ppuVar12;
        }
      }
      break;
    case 0xd:
      iVar3 = FUN_80474b64(param_1);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      pcVar8 = s__s__Error_updating_L3_table_unta_80863c8c;
      puVar17 = *ppuVar12;
      break;
    case 0x13:
      iVar3 = FUN_80437a10(param_1,param_2);
      return iVar3;
    }
    goto LAB_8043e630;
  }
  iVar4 = FUN_80558210(iVar3,s_defip_80863cc0);
  if (iVar4 == 0) {
    switch(bVar21) {
    case 1:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863cc8,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,s_DstDiscard_80863ccc,0x801,0,&local_bc,0);
      FUN_8041f8b4(auStack_500,&DAT_80863cd8,0x801,0,&local_228,0);
      FUN_8041f8b4(auStack_500,&DAT_80863cdc,0x803,0,&local_224,0);
      FUN_8041f8b4(auStack_500,s_Replace_80863ce0,0x803,0,&local_b8,0);
      FUN_8041f8b4(auStack_500,s_MplsLabel_80863ce8,0x801,0,&local_b4,0);
      FUN_8041f8b4(auStack_500,s_TunnelOpt_80863cf4,0x801,0,&local_b0,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d00,0x806,0,&local_244,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d04,0x806,0,&local_ac,0);
      FUN_8041f8b4(auStack_500,s_Count_80863d0c,1,1,&local_a8,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d14,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d18,0x80a,0,&local_240,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d20,0x801,0,&local_24c,0);
      FUN_8041f8b4(auStack_500,s_Gateway_80863d28,0x806,0,&local_21c,0);
      FUN_8041f8b4(auStack_500,s_MOdule_80863d30,0x801,0,&local_238,0);
      local_234 = -1;
      FUN_8041f8b4(auStack_500,s_Trunk_80863d38,0x801,0,&local_234,0);
      FUN_8041f8b4(auStack_500,s_Untag_80863d40,0x803,0,&local_230,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d48,0x803,0,&local_23c,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d4c,0x803,0,&local_a4,0);
      FUN_8041f8b4(auStack_500,&DAT_80863d54,0x801,0,&local_218,0);
      FUN_8041f8b4(auStack_500,s_Local_80863d5c,0x803,0,&local_a0,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_8048945c(&local_450);
      local_44c = local_248;
      if (local_bc != 0) {
        local_450 = local_450 | 0x100000;
      }
      if (local_224 != 0) {
        local_450 = local_450 | 0x400;
      }
      if (local_b8 != 0) {
        local_450 = local_450 | 0x100;
      }
      local_400 = local_228;
      if (local_b4 == 0) {
        if (local_b0 != 0) {
          local_3fc = local_b0;
        }
      }
      else {
        local_3f8 = local_b4;
        local_450 = local_450 | 0x80000000;
      }
      local_448 = local_244;
      local_434 = local_ac;
      if ((-1 < local_ac) && (local_244 != 0)) {
        uVar9 = *param_2;
        pcVar8 = s__s__Invalid_mask_80863d64;
LAB_8043bfb4:
        local_44c = local_248;
        local_448 = local_244;
        local_434 = local_ac;
        FUN_80557868(0x8000000,pcVar8,uVar9);
        return -1;
      }
      local_420 = local_24c;
      local_410 = local_238;
      local_404 = local_218._2_2_;
      FUN_805e4eb0(auStack_418,auStack_4f0,6);
      if (local_234 < 0) {
        local_40c = local_240;
      }
      else {
        local_40c = local_234;
        local_450 = local_450 | 0x200;
      }
      if (local_230 != 0) {
        local_450 = local_450 | 2;
      }
      if (local_23c != 0) {
        local_450 = local_450 | 0xc;
      }
      if (local_a4 != 0) {
        local_450 = local_450 | 0x4000;
      }
      if (local_a0 != 0) {
        local_450 = local_450 | 0x2000;
      }
      iVar3 = 0;
      if (local_a8 < 1) {
        return 0;
      }
      pcVar8 = s__s__Error_adding__d__d__d__d_to_D_80863d78;
      while (iVar4 = FUN_80473aa8(param_1,&local_450), -1 < iVar4) {
        iVar3 = iVar3 + 1;
        local_448 = local_448 - local_434;
        if (local_a8 <= iVar3) {
          return 0;
        }
      }
      uVar10 = local_448 >> 8 & 0xff;
      uVar7 = local_448 & 0xff;
      uVar13 = local_448 >> 0x18;
      uVar16 = local_448 >> 0x10 & 0xff;
      if (0x12 < iVar4 + 0x12U) {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
        goto LAB_8043c088;
      }
      break;
    case 2:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863dac,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_80863db0,0x806,0,&local_244,0);
      FUN_8041f8b4(auStack_500,&DAT_80863db4,0x806,0,&local_ac,0);
      FUN_8041f8b4(auStack_500,s_Count_80863dbc,1,1,&local_a8,0);
      FUN_8041f8b4(auStack_500,&DAT_80863dc4,0x803,0,&local_a4,0);
      FUN_8041f8b4(auStack_500,&DAT_80863dcc,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,s_Gateway_80863dd0,0x806,0,&local_21c,0);
      FUN_8041f8b4(auStack_500,&DAT_80863dd8,0x80a,0,&local_240,0);
      FUN_8041f8b4(auStack_500,s_MOdule_80863de0,0x801,0,&local_238,0);
      FUN_8041f8b4(auStack_500,&DAT_80863de8,0x801,0,&local_24c,0);
      FUN_8041f8b4(auStack_500,&DAT_80863df0,0x801,0,&local_218,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_8048945c(&local_450);
      local_44c = local_248;
      local_448 = local_244;
      local_434 = local_ac;
      local_404 = local_218._2_2_;
      if ((-1 < local_ac) && (local_244 != 0)) {
        uVar9 = *param_2;
        pcVar8 = s__s__Invalid_mask_80863df8;
        goto LAB_8043bfb4;
      }
      if (local_a4 != 0) {
        local_450 = local_450 | 0x4000;
        FUN_805e4eb0(auStack_418,auStack_4f0,6);
        local_41c = local_21c;
        local_420 = local_24c;
        local_410 = local_238;
        local_40c = local_240;
      }
      iVar3 = 0;
      if (local_a8 < 1) {
        return 0;
      }
      pcVar8 = s__s__Error_deleting__d__d__d__d_f_80863e0c;
      while (iVar4 = FUN_80473c10(param_1,&local_450), -1 < iVar4) {
        iVar3 = iVar3 + 1;
        local_448 = local_448 - local_434;
        if (local_a8 <= iVar3) {
          return 0;
        }
      }
      FUN_80410c8c(auStack_4a8,local_244);
      uVar10 = local_448 >> 8 & 0xff;
      uVar7 = local_448 & 0xff;
      uVar13 = local_448 >> 0x18;
      uVar16 = local_448 >> 0x10 & 0xff;
      if (0x12 < iVar4 + 0x12U) {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
        goto LAB_8043c088;
      }
      break;
    default:
      goto switchD_8043951c_caseD_3;
    case 4:
      FUN_8047117c(param_1);
      return 0;
    case 5:
      iVar3 = FUN_80472718(param_1,auStack_4e8);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        puVar17 = *ppuVar12;
        pcVar8 = s__s__Error_L3_accessing___s_80863e44;
        goto LAB_8043e630;
      }
      if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 6) ||
         (puVar17 = local_4d4, *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) == 8)) {
        puVar17 = *(undefined **)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1108);
      }
      if (param_2[0x801] != param_2[0x802]) {
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar9 = param_2[param_2[0x802] + 1];
        }
        iVar3 = FUN_8040ff6c(uVar9);
        if (iVar3 == 0) {
          puVar17 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            puVar17 = (undefined *)param_2[param_2[0x802] + 1];
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Invalid_entry_number___s_80863e60;
          goto LAB_8043e630;
        }
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar3 = param_2[0x802];
          param_2[0x802] = iVar3 + 1;
          uVar9 = param_2[iVar3 + 1];
        }
        local_250 = (undefined *)FUN_8041006c(uVar9);
        bVar2 = true;
        if ((int)puVar17 < (int)local_250) {
          uVar9 = *param_2;
          pcVar8 = s__s__Error__Illegal_entry_number___80863e80;
          goto LAB_8043e630;
        }
      }
      FUN_8055777c(s_Unit__d__Total_Number_of_DEFIP_e_80863eac,param_1,puVar17 + 1);
      FUN_8055777c(s_Free_DEFIP_entries___d_80863ed8,(int)local_4d4 - local_4c4);
      FUN_8055777c(s___VRF_Net_addr_Next_Hop_Mac_INTF_80863ef0);
      if (bVar2) {
        uVar9 = 0;
        puVar14 = local_250;
        puVar17 = local_250;
        goto LAB_8043d324;
      }
      uVar9 = 0;
LAB_8043d30c:
      puVar14 = (undefined *)0x0;
LAB_8043d324:
      FUN_804740dc(param_1,uVar9,puVar14,puVar17,FUN_804371d4,0);
      return 0;
    case 6:
      uVar9 = 0;
LAB_8043c0e0:
      FUN_80473b54(param_1,uVar9,FUN_80437864,0);
      return 0;
    case 8:
      FUN_8043e990(param_1);
      return 0;
    case 9:
      uVar9 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        uVar9 = param_2[iVar3 + 1];
      }
      iVar3 = FUN_80558210(uVar9,&DAT_80863f48);
      if (iVar3 == 0) {
        FUN_8043e7f0(param_1,0);
        return 0;
      }
      iVar3 = FUN_80558210(uVar9,&DAT_80863f4c);
      if (iVar3 == 0) {
        FUN_8043e7f0(param_1,1);
        return 0;
      }
      iVar3 = FUN_80558210(uVar9,&DAT_80863f50);
      if (iVar3 == 0) {
        FUN_8043e7f0(param_1,2);
        return 0;
      }
      return 0;
    case 0xe:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863f54,0x801,0,&local_9c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_804714f8(param_1,local_9c);
      return 0;
    case 0xf:
      iVar3 = FUN_80437cd4(param_1,param_2);
      return iVar3;
    }
    ppuVar12 = &PTR_DAT_808882f0 + -iVar4;
LAB_8043c088:
    FUN_8055777c(pcVar8,*param_2,uVar13,uVar16,uVar10,uVar7,*ppuVar12);
    return -1;
  }
  iVar4 = FUN_80558210(iVar3,s_ip6host_80863f58);
  if (iVar4 == 0) {
    switch(bVar21) {
    case 1:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863f60,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_80863f64,0xc0c,0,local_278,0);
      FUN_8041f8b4(auStack_500,&DAT_80863f68,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,s_MOdule_80863f6c,0x801,0,&local_238,0);
      FUN_8041f8b4(auStack_500,&DAT_80863f74,0x801,0,&local_240,0);
      local_234 = -1;
      FUN_8041f8b4(auStack_500,s_Trunk_80863f7c,0x801,0,&local_234,0);
      FUN_8041f8b4(auStack_500,&DAT_80863f84,0x801,0,&local_24c,0);
      local_23c = 0;
      FUN_8041f8b4(auStack_500,&DAT_80863f8c,0x803,0,&local_23c,0);
      local_b8 = 0;
      FUN_8041f8b4(auStack_500,s_Replace_80863f90,0x803,0,&local_b8,0);
      FUN_8041f8b4(auStack_500,s_HOST_AS_ROUTE_80863f98,0x803,0,&local_22c,0);
      FUN_8041f8b4(auStack_500,&DAT_80863fa8,0x801,0,&local_228,0);
      FUN_8041f8b4(auStack_500,&DAT_80863fac,0x803,0,&local_224,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_805e4eb0(auStack_3e4,local_278,0x10);
      FUN_805e4eb0(auStack_3cc,auStack_4f0,6);
      local_3c4 = local_238;
      local_3d0 = local_24c;
      uVar10 = -(uint)(local_b8 != 0) & 0x20100;
      local_3f0 = uVar10 | 0x20000;
      local_3d4 = local_228;
      local_3ec = local_248;
      if (local_224 != 0) {
        local_3f0 = uVar10 | 0x20400;
      }
      if (local_22c != 0) {
        local_3f0 = local_3f0 | 0x10000;
      }
      if (local_234 < 0) {
        local_3c0 = local_240;
      }
      else {
        local_3c0 = local_234;
        local_3f0 = local_3f0 | 0x200;
      }
      if (local_23c != 0) {
        local_3f0 = local_3f0 | 0xc;
      }
      iVar3 = FUN_80471f50(param_1,&local_3f0);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s__s__Error_adding_IPv6_entry_to_L_80863fb0;
      break;
    case 2:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80863fd8,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_80863fdc,0xc0c,0,local_278,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_805e4eb0(auStack_3e4,local_278,0x10);
      local_3f0 = 0x20000;
      local_3ec = local_248;
      iVar3 = FUN_8047216c(param_1,&local_3f0);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s__s__Error_deleting_from_L3_table_80863fe0;
      break;
    default:
      goto switchD_8043951c_caseD_3;
    case 4:
      local_3f0 = 0x20000;
      FUN_80472218(param_1,&local_3f0);
      return 0;
    case 5:
      iVar3 = FUN_80472718(param_1,auStack_4e8);
      if (-1 < iVar3) {
        puVar17 = (undefined *)((int)local_4d8 / 2);
        if (param_2[0x801] != param_2[0x802]) {
          uVar9 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            uVar9 = param_2[param_2[0x802] + 1];
          }
          iVar3 = FUN_8040ff6c(uVar9);
          if (iVar3 == 0) {
            puVar17 = (undefined *)0x0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              puVar17 = (undefined *)param_2[param_2[0x802] + 1];
            }
            uVar9 = *param_2;
            pcVar8 = s__s__Invalid_number___s_80864024;
            break;
          }
          uVar9 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            uVar9 = param_2[iVar3 + 1];
          }
          local_250 = (undefined *)FUN_8041006c(uVar9);
          bVar2 = true;
          if ((int)puVar17 < (int)local_250) {
            uVar9 = *param_2;
            pcVar8 = s__s__Error__Illegal_entry_number___8086403c;
            break;
          }
        }
        FUN_8055777c(s_Unit__d__free_IPv6_table_entries_80864068,param_1,
                     ((int)local_4d8 - local_4c8) / 2);
        FUN_8055777c(s_Entry_IP_address_Mac_Address_INT_80864090);
        if (bVar2) {
          puVar14 = local_250;
          puVar17 = local_250;
        }
        else {
          puVar14 = (undefined *)0x0;
        }
        FUN_80472584(param_1,0x20000,puVar14,puVar17,FUN_80437630,0);
        pcVar8 = &DAT_808640ec;
        goto LAB_8043ca0c;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s__s__Error_L3_accessing___s_80864008;
      break;
    case 6:
      uVar10 = 0x2000c;
      goto LAB_8043c840;
    }
    goto LAB_8043e630;
  }
  iVar4 = FUN_80558210(iVar3,s_ip6route_808640f0);
  if (iVar4 == 0) {
    local_98 = 0xffffffff;
    switch(bVar21) {
    case 1:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808640fc,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_80864100,0xc0c,0,local_278,0);
      FUN_8041f8b4(auStack_500,s_MaskLen_80864104,0x801,0,&local_98,0);
      FUN_8041f8b4(auStack_500,&DAT_8086410c,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,s_MOdule_80864110,0x801,0,&local_238,0);
      FUN_8041f8b4(auStack_500,&DAT_80864118,0x801,0,&local_240,0);
      local_234 = -1;
      FUN_8041f8b4(auStack_500,s_Trunk_80864120,0x801,0,&local_234,0);
      FUN_8041f8b4(auStack_500,&DAT_80864128,0x801,0,&local_24c,0);
      FUN_8041f8b4(auStack_500,&DAT_80864130,0x803,0,&local_a4,0);
      FUN_8041f8b4(auStack_500,&DAT_80864138,0x801,0,local_94,0);
      FUN_8041f8b4(auStack_500,&DAT_80864140,0x803,0,&local_23c,0);
      FUN_8041f8b4(auStack_500,s_DstDiscard_80864144,0x801,0,&local_bc,0);
      FUN_8041f8b4(auStack_500,&DAT_80864150,0x801,0,&local_228,0);
      FUN_8041f8b4(auStack_500,&DAT_80864154,0x803,0,&local_224,0);
      FUN_8041f8b4(auStack_500,s_Replace_80864158,0x803,0,&local_b8,0);
      FUN_8041f8b4(auStack_500,s_MplsLabel_80864160,0x801,0,&local_b4,0);
      FUN_8041f8b4(auStack_500,s_TunnelOpt_8086416c,0x801,0,&local_b0,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      if (local_98 < 0x41) {
        FUN_8048945c(&local_450);
        local_44c = local_248;
        FUN_805e4eb0(auStack_444,local_278,0x10);
        FUN_804892a0(&local_208,local_98);
        FUN_805e4eb0(auStack_430,&local_208,0x10);
        FUN_805e4eb0(auStack_418,auStack_4f0,6);
        local_450 = 0x20000;
        local_420 = local_24c;
        local_410 = local_238;
        local_404 = local_94[0];
        if (local_a4 != 0) {
          local_450 = 0x24000;
        }
        if (local_234 < 0) {
          local_40c = local_240;
        }
        else {
          local_40c = local_234;
          local_450 = local_450 | 0x200;
        }
        if (local_bc != 0) {
          local_450 = local_450 | 0x100000;
        }
        if (local_224 != 0) {
          local_450 = local_450 | 0x400;
        }
        local_400 = local_228;
        if (local_23c != 0) {
          local_450 = local_450 | 0xc;
        }
        if (local_b8 != 0) {
          local_450 = local_450 | 0x100;
        }
        if (local_b4 == 0) {
          if (local_b0 != 0) {
            local_3fc = local_b0;
          }
        }
        else {
          local_3f8 = local_b4;
          local_450 = local_450 | 0x80000000;
        }
        iVar3 = FUN_80473aa8(param_1,&local_450);
        if (-1 < iVar3) {
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        puVar17 = *ppuVar12;
        pcVar8 = s__s__Error_adding_IPv6_route___s_80864194;
        goto LAB_8043e630;
      }
      puVar17 = (undefined *)*param_2;
      pcVar8 = s__s__Invalid_prefix_length__80864178;
      break;
    case 2:
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_808641b8,0x801,0,&local_248,0);
      FUN_8041f8b4(auStack_500,&DAT_808641bc,0xc0c,0,local_278,0);
      FUN_8041f8b4(auStack_500,s_MaskLen_808641c0,0x801,0,&local_98,0);
      FUN_8041f8b4(auStack_500,&DAT_808641c8,0x803,0,&local_a4,0);
      FUN_8041f8b4(auStack_500,&DAT_808641d0,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,&DAT_808641d4,0x801,0,&local_240,0);
      FUN_8041f8b4(auStack_500,s_MOdule_808641dc,0x801,0,&local_238,0);
      FUN_8041f8b4(auStack_500,&DAT_808641e4,0x801,0,&local_24c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      if (local_98 < 0x41) {
        FUN_8048945c(&local_450);
        local_44c = local_248;
        FUN_805e4eb0(auStack_444,local_278,0x10);
        FUN_804892a0(&local_208,local_98);
        FUN_805e4eb0(auStack_430,&local_208,0x10);
        FUN_805e4eb0(auStack_418,auStack_4f0,6);
        local_450 = 0x20000;
        if (local_a4 != 0) {
          local_450 = 0x24000;
          FUN_805e4eb0(auStack_418,auStack_4f0,6);
          local_420 = local_24c;
          local_410 = local_238;
          local_40c = local_240;
        }
        iVar3 = FUN_80473c10(param_1,&local_450);
        if (-1 < iVar3) {
          return 0;
        }
        FUN_80410d48(auStack_4a8,local_278);
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_ERROR__s__delete__s__d_from_DEF_I_80864208,*param_2,auStack_4a8,local_98,
                     *ppuVar12);
        return -1;
      }
      puVar17 = (undefined *)*param_2;
      pcVar8 = s__s__Invalid_prefix_length__808641ec;
      break;
    default:
      goto switchD_8043951c_caseD_3;
    case 4:
      local_450 = 0x20000;
      FUN_80473cbc(param_1,&local_450);
      return 0;
    case 5:
      iVar3 = FUN_80472718(param_1,auStack_4e8);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        puVar17 = *ppuVar12;
        pcVar8 = s__s__Error_L3_accessing___s_80864238;
        goto LAB_8043e630;
      }
      puVar17 = (undefined *)((int)local_4d4 / 2);
      if (param_2[0x801] != param_2[0x802]) {
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          uVar9 = param_2[param_2[0x802] + 1];
        }
        iVar3 = FUN_8040ff6c(uVar9);
        if (iVar3 == 0) {
          puVar17 = (undefined *)0x0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            puVar17 = (undefined *)param_2[param_2[0x802] + 1];
          }
          uVar9 = *param_2;
          pcVar8 = s__s__Invalid_number___s_80864254;
          goto LAB_8043e630;
        }
        uVar9 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar3 = param_2[0x802];
          param_2[0x802] = iVar3 + 1;
          uVar9 = param_2[iVar3 + 1];
        }
        local_250 = (undefined *)FUN_8041006c(uVar9);
        bVar2 = true;
        if ((int)puVar17 < (int)local_250) {
          uVar9 = *param_2;
          pcVar8 = s__s__Error__Illegal_entry_number___8086426c;
          goto LAB_8043e630;
        }
      }
      FUN_8055777c(s_Unit__d__Total_Number_of_IPv6_en_80864298,param_1,puVar17 + 1);
      FUN_8047144c(param_1,&local_9c);
      if (local_9c != 0) {
        FUN_8055777c(s_Max_number_of_ECMP_paths__d_808642c4);
      }
      FUN_8055777c(s_Free_IPv6_entries_available___d_808642e4,((int)local_4d4 - local_4c4) / 2);
      FUN_8055777c(s___VRF_Net_addr_Next_Hop_Mac_INTF_80864308);
      if (bVar2) {
        uVar9 = 0x20000;
        puVar14 = local_250;
        puVar17 = local_250;
        goto LAB_8043d324;
      }
      uVar9 = 0x20000;
      goto LAB_8043d30c;
    case 6:
      uVar9 = 0x20000;
      goto LAB_8043c0e0;
    }
    goto LAB_8043e0f4;
  }
  iVar4 = FUN_80558210(iVar3,s_tunnel_init_80864378);
  if (iVar4 == 0) {
    if (bVar21 == 4) {
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_8086455c,0x801,0,&local_24c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_804893f4(local_1e0);
      local_1d8 = local_24c;
      iVar3 = FUN_804746b0(param_1,local_1e0);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s_ERROR__s__clearing_tunnel_initia_80864564;
      puVar18 = local_24c;
    }
    else if (bVar21 < 5) {
      if (bVar21 != 3) {
        return -2;
      }
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80864388,0x801,0,&local_24c,0);
      FUN_8041f8b4(auStack_500,&DAT_80864390,0x801,0,&DAT_80952e4c,0);
      FUN_8041f8b4(auStack_500,&DAT_80864398,0x801,0,&DAT_80952e48,0);
      FUN_8041f8b4(auStack_500,&DAT_8086439c,0xc05,0,auStack_4f0,0);
      FUN_8041f8b4(auStack_500,&DAT_808643a0,0x806,0,&DAT_80952e40,0);
      FUN_8041f8b4(auStack_500,&DAT_808643a4,0x806,0,&DAT_80952e44,0);
      FUN_8041f8b4(auStack_500,s_DSCPSel_808643a8,0x801,0,&DAT_80864384,0);
      FUN_8041f8b4(auStack_500,s_DSCPV_808643b0,0x801,0,&DAT_80952e58,0);
      FUN_8041f8b4(auStack_500,s_DFSEL4_808643b8,0x801,0,&DAT_80952e50,0);
      FUN_8041f8b4(auStack_500,s_DFSEL6_808643c0,0x803,0,&DAT_80952e54,0);
      FUN_8041f8b4(auStack_500,s_DSCPMap_808643c8,0x801,0,&DAT_80952e5c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_804893f4(local_1e0);
      local_1d8 = local_24c;
      FUN_805e5050(&local_1b8,0,0x30);
      local_1b4 = _DAT_80952e4c;
      local_1b0 = _DAT_80952e48;
      FUN_805e4eb0(auStack_1ac,auStack_4f0,6);
      local_1a4 = _DAT_80952e50;
      local_1a0 = _DAT_80952e54;
      local_19c = _DAT_80952e40;
      local_198 = _DAT_80952e44;
      local_194 = DAT_80864384;
      local_190 = _DAT_80952e58;
      local_18c = _DAT_80952e5c;
      iVar3 = FUN_80474808(param_1,local_1e0,&local_1b8);
      if (-1 < iVar3) {
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s_ERROR__s__setting_tunnel_initiat_808643d0;
      puVar18 = local_24c;
    }
    else {
      if (bVar21 != 5) {
        return -2;
      }
      FUN_8041fa18(param_1,auStack_500);
      FUN_8041f8b4(auStack_500,&DAT_80864400,0x801,0,&local_24c,0);
      iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
      if (iVar3 == 0) {
        return local_258;
      }
      FUN_805e5050(&local_1b8,0,0x30);
      FUN_804893f4(local_1e0);
      local_1d8 = local_24c;
      iVar3 = FUN_8047475c(param_1,local_1e0,&local_1b8);
      if (-1 < iVar3) {
        FUN_8055777c(s_Tunnel_initiator__80864438);
        FUN_8055777c(s_Unit____d_8086444c,param_1);
        FUN_8055777c(s_Interface____d_80864460,local_24c);
        FUN_8055777c(s_TUNNEL_TYPE____d_80864474,local_1b4);
        FUN_8055777c(s_TTL____d_80864488,local_1b0);
        FUN_80410988(auStack_3b0,auStack_1ac);
        FUN_8055777c(s_MAC_ADDR_____18s_8086449c,auStack_3b0);
        FUN_8055777c(s_IP4_DF_SEL___0x_x_808644b4,local_1a4);
        FUN_8055777c(s_IP6_DF_SEL___0x_x_808644cc,local_1a0);
        FUN_8055777c(s_DIP___0x_08x_808644e4,local_19c);
        FUN_8055777c(s_SIP___0x_08x_808644fc,local_198);
        FUN_8055777c(s_DSCP_SEL___0x_x_80864514,local_194);
        FUN_8055777c(s_DSCP___0x_x_8086452c,local_190);
        pcVar8 = s_DSCP_MAP___0x_x_80864544;
        goto LAB_8043e2f8;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      uVar9 = *param_2;
      puVar17 = *ppuVar12;
      pcVar8 = s_ERROR__s__getting_tunnel_initiat_80864408;
      puVar18 = local_24c;
    }
LAB_8043e7a0:
    FUN_8055777c(pcVar8,uVar9,puVar18,puVar17);
    return -1;
  }
  iVar4 = FUN_80558210(iVar3,s_tunnel_term_80864594);
  if (iVar4 != 0) {
    iVar3 = FUN_80558210(iVar3,s_dscp_map_80864920);
    if (iVar3 != 0) {
      return -2;
    }
    local_90 = (undefined1 *)0xffffffff;
    if (bVar21 != 2) {
      if (bVar21 < 3) {
        if (bVar21 != 1) {
          return -2;
        }
        iVar3 = FUN_804743c0(param_1,0,&local_90);
        if (-1 < iVar3) {
          FUN_8055777c(s__s__Returned_DSCP_Map_ID__d_8086495c,*param_2,local_90);
          return 0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_creating_entry_to_L3_I_8086492c;
        puVar17 = *ppuVar12;
      }
      else {
        if (bVar21 == 3) {
          FUN_8041fa18(param_1,auStack_500);
          FUN_8041f8b4(auStack_500,s_DscpMapId_80864ab4,0x801,0,&local_90,0);
          FUN_8041f8b4(auStack_500,s_Priority_80864ac0,0x801,0,&local_8c,0);
          FUN_8041f8b4(auStack_500,s_Color_80864acc,0x801,0,&local_88,0);
          FUN_8041f8b4(auStack_500,s_DSCPValue_80864ad4,0x801,0,local_84,0);
          iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
          if (iVar3 == 0) {
            return local_258;
          }
          local_208 = local_8c;
          local_204 = local_88;
          local_200 = local_84[0];
          iVar3 = FUN_804745f4(param_1,local_90,&local_208);
          if (-1 < iVar3) {
            return 0;
          }
          if (iVar3 + 0x12U < 0x13) {
            ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar12 = &PTR_s_Unknown_error_8088833c;
          }
          uVar9 = *param_2;
          puVar17 = *ppuVar12;
          pcVar8 = s_ERROR__s__setting_tunnel_DSCP_Ma_80864ae0;
          puVar18 = local_24c;
          goto LAB_8043e7a0;
        }
        if (bVar21 != 5) {
          return -2;
        }
        FUN_8041fa18(param_1,auStack_500);
        FUN_8041f8b4(auStack_500,s_DscpMapId_808649b0,0x801,0,&local_90,0);
        iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
        if (iVar3 == 0) {
          return local_258;
        }
        FUN_8055777c(s_DSCP_Map__d__808649bc,local_90);
        FUN_8055777c(s_____________808649cc);
        local_8c = 0;
        while( true ) {
          local_204 = 0;
          local_208 = local_8c;
          iVar3 = FUN_80474538(param_1,local_90,&local_208);
          if (iVar3 < 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar12 = &PTR_s_Unknown_error_8088833c;
            }
            uVar9 = *param_2;
            pcVar8 = s__s__Error_L3_accessing___s_808649dc;
            puVar17 = *ppuVar12;
            goto LAB_8043e630;
          }
          FUN_8055777c(s_Priority____d__Color___Green__DS_808649f8,local_8c,local_200);
          local_204 = 1;
          local_208 = local_8c;
          iVar3 = FUN_80474538(param_1,local_90,&local_208);
          if (iVar3 < 0) break;
          FUN_8055777c(s_Priority____d__Color___Yellow__D_80864a40,local_8c,local_200);
          local_204 = 2;
          local_208 = local_8c;
          iVar3 = FUN_80474538(param_1,local_90,&local_208);
          if (iVar3 < 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar12 = &PTR_s_Unknown_error_8088833c;
            }
            uVar9 = *param_2;
            pcVar8 = s__s__Error_L3_accessing___s_80864a6c;
            puVar17 = *ppuVar12;
            goto LAB_8043e630;
          }
          FUN_8055777c(s_Priority____d__Color___Red__DSCP_80864a88,local_8c,local_200);
          local_8c = local_8c + 1;
          if (7 < local_8c) {
            return 0;
          }
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar12 = &PTR_s_Unknown_error_8088833c;
        }
        uVar9 = *param_2;
        pcVar8 = s__s__Error_L3_accessing___s_80864a24;
        puVar17 = *ppuVar12;
      }
      goto LAB_8043e630;
    }
    FUN_8041fa18(param_1,auStack_500);
    FUN_8041f8b4(auStack_500,s_DscpMapId_8086497c,0x801,0,&local_90,0);
    iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
    if (iVar3 == 0) {
      return local_258;
    }
    iVar3 = FUN_8047447c(param_1,local_90);
    if (-1 < iVar3) {
      return 0;
    }
    if (iVar3 + 0x12U < 0x13) {
      ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar12 = &PTR_s_Unknown_error_8088833c;
    }
    uVar9 = *param_2;
    puVar17 = *ppuVar12;
    pcVar8 = s__s__Error_destroy_DSCP_Map__dtab_80864988;
    puVar18 = local_90;
    goto LAB_8043e7a0;
  }
  if (bVar21 == 2) {
    FUN_8041fa18(param_1,auStack_500);
    FUN_8041f8b4(auStack_500,&DAT_8086467c,0x806,0,&DAT_80952e60,0);
    FUN_8041f8b4(auStack_500,&DAT_80864680,0x806,0,&DAT_80952e64,0);
    FUN_8041f8b4(auStack_500,s_DipMask_80864684,0x806,0,&DAT_80952e6c,0);
    FUN_8041f8b4(auStack_500,s_SipMask_8086468c,0x806,0,&DAT_80952e68,0);
    FUN_8041f8b4(auStack_500,s_DstPort_80864694,0x801,0,&DAT_80952e70,0);
    FUN_8041f8b4(auStack_500,s_SrcPort_8086469c,0x801,0,&DAT_80952e74,0);
    iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
    if (iVar3 == 0) {
      return local_258;
    }
    FUN_805e5050(local_1e0,0,0x30);
    local_1d8 = _DAT_80952e64;
    local_1d4 = _DAT_80952e60;
    local_1d0 = _DAT_80952e68;
    local_1cc = _DAT_80952e6c;
    local_1c8 = _DAT_80952e70;
    local_1c4 = _DAT_80952e74;
    iVar3 = FUN_80474960(param_1,local_1e0);
    if (-1 < iVar3) {
      return 0;
    }
    if (iVar3 + 0x12U < 0x13) {
      ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar12 = &PTR_s_Unknown_error_8088833c;
    }
    uVar9 = *param_2;
    pcVar8 = s_ERROR__s__Deleting_tunnel_term_f_808646a4;
    puVar17 = *ppuVar12;
    goto LAB_8043e630;
  }
  if (2 < bVar21) {
    if (bVar21 != 5) {
      return -2;
    }
    FUN_8041fa18(param_1,auStack_500);
    FUN_8041f8b4(auStack_500,&DAT_808646cc,0x806,0,&DAT_80952e60,0);
    FUN_8041f8b4(auStack_500,&DAT_808646d0,0x806,0,&DAT_80952e64,0);
    FUN_8041f8b4(auStack_500,s_DipMask_808646d4,0x806,0,&DAT_80952e6c,0);
    FUN_8041f8b4(auStack_500,s_SipMask_808646dc,0x806,0,&DAT_80952e68,0);
    FUN_8041f8b4(auStack_500,s_DstPort_808646e4,0x801,0,&DAT_80952e70,0);
    FUN_8041f8b4(auStack_500,s_SrcPort_808646ec,0x801,0,&DAT_80952e74,0);
    iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
    if (iVar3 == 0) {
      return local_258;
    }
    FUN_805e5050(local_1e0,0,0x30);
    local_1d8 = _DAT_80952e64;
    local_1d4 = _DAT_80952e60;
    local_1d0 = _DAT_80952e68;
    local_1cc = _DAT_80952e6c;
    local_1c8 = _DAT_80952e70;
    local_1c4 = _DAT_80952e74;
    iVar3 = FUN_80474a0c(param_1,local_1e0);
    if (iVar3 < 0) {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar12 = &PTR_s_Unknown_error_8088833c;
      }
      puVar17 = *ppuVar12;
      pcVar8 = s_ERROR__s__Getting_tunnel_term___808646f4;
      goto LAB_8043e0f4;
    }
    FUN_8055777c(s_Tunnel_terminator__80864718);
    FUN_8055777c(s_Unit____d_8086472c,param_1);
    FUN_8055777c(s_Flags___0x_x_80864740,local_1e0[0]);
    FUN_8055777c(s_SIP___0x_08x_80864758,local_1d8);
    FUN_8055777c(s_DIP___0x_08x_80864770,local_1d4);
    FUN_8055777c(s_SIP_mask___0x_08x_80864788,local_1d0);
    FUN_8055777c(s_DIP_mask___0x_08x_808647a0,local_1cc);
    FUN_8055777c(s_Dest_port____d_808647b8,local_1c8);
    FUN_8055777c(s_Src_port____d_808647cc,local_1c4);
    _DAT_80952ea0 = local_1bc;
    FUN_8055777c(s_PBMP___0x_x_808647e0);
    FUN_8055777c(s_Vlan____d_808647f8,local_1b4._0_2_);
    if (local_1c0 == 2) {
      pcVar8 = s_Type___6to4_80864824;
    }
    else if (local_1c0 < 3) {
      if (local_1c0 == 1) {
        pcVar8 = s_Type___ipip_8086480c;
      }
      else {
LAB_8043e260:
        pcVar8 = s_Type___unknown_80864874;
      }
    }
    else if (local_1c0 == 3) {
      pcVar8 = s_Type___isatap_8086483c;
    }
    else {
      if (local_1c0 != 9) goto LAB_8043e260;
      pcVar8 = s_Type___6to4_unchecked_80864854;
    }
    FUN_8055777c(pcVar8);
    FUN_8055777c(s_Use_Outer_DSCP____d_8086488c,local_1e0[0] >> 0x1b & 1);
    FUN_8055777c(s_Use_Outer_TTL____d_808648a4,local_1e0[0] >> 0x1c & 1);
    FUN_8055777c(s_Keep_Inner_DSCP____d_808648bc,local_1e0[0] >> 0x1d & 1);
    FUN_8055777c(s_Trust_Tunnel_DSCP____d_808648d4,local_1e0[0] >> 0x1a & 1);
    FUN_8055777c(s_Allow_IP4_in_IP4___d_808648f0,local_1e0[0]._0_1_ & 1);
    pcVar8 = s_Allow_IP6_in_IP4___d_80864908;
    local_18c = (char *)(local_1e0[0] >> 0x19 & 1);
LAB_8043e2f8:
    FUN_8055777c(pcVar8,local_18c);
    return 0;
  }
  if (bVar21 != 1) {
    return -2;
  }
  FUN_8041fa18(param_1,auStack_500);
  FUN_8041f8b4(auStack_500,&DAT_808645a0,0x806,0,&DAT_80952e60,0);
  FUN_8041f8b4(auStack_500,&DAT_808645a4,0x806,0,&DAT_80952e64,0);
  FUN_8041f8b4(auStack_500,s_DipMask_808645a8,0x806,0,&DAT_80952e6c,0);
  FUN_8041f8b4(auStack_500,s_SipMask_808645b0,0x806,0,&DAT_80952e68,0);
  FUN_8041f8b4(auStack_500,s_DstPort_808645b8,0x801,0,&DAT_80952e70,0);
  FUN_8041f8b4(auStack_500,s_SrcPort_808645c0,0x801,0,&DAT_80952e74,0);
  FUN_8041f8b4(auStack_500,&DAT_808645c8,0x808,0,&DAT_80952e78,&PTR_DAT_80862b78);
  FUN_8041f8b4(auStack_500,s_OuterDSCP_808645d0,0x803,0,&DAT_80952e80,0);
  FUN_8041f8b4(auStack_500,s_OuterTTL_808645dc,0x803,0,&DAT_80952e7c,0);
  FUN_8041f8b4(auStack_500,s_InnerDSCP_808645e8,0x803,0,&DAT_80952e84,0);
  FUN_8041f8b4(auStack_500,s_TrustDSCP_808645f4,0x803,0,&DAT_80952e88,0);
  FUN_8041f8b4(auStack_500,s_VLanid_80864600,0x801,0,local_94,0);
  FUN_8041f8b4(auStack_500,&DAT_80864608,0xc07,0,&DAT_80952e98,0);
  FUN_8041f8b4(auStack_500,s_AllowSINF_80864610,0x801,0,&DAT_80952e90,0);
  FUN_8041f8b4(auStack_500,s_AllowFINF_8086461c,0x801,0,&DAT_80952e8c,0);
  iVar3 = FUN_8040f7f8(param_2,auStack_500,&local_258);
  if (iVar3 == 0) {
    return local_258;
  }
  FUN_805e5050(local_1e0,0,0x30);
  local_1d8 = _DAT_80952e64;
  local_1d4 = _DAT_80952e60;
  local_1d0 = _DAT_80952e68;
  local_1cc = _DAT_80952e6c;
  local_1c8 = _DAT_80952e70;
  local_1c4 = _DAT_80952e74;
  if (_DAT_80952e78 == 1) {
    local_1c0 = 9;
  }
  else if (_DAT_80952e78 < 2) {
    if (_DAT_80952e78 != 0) {
LAB_8043dc54:
      local_1c0 = 0xffffffff;
      puVar17 = (undefined *)*param_2;
      pcVar8 = s_ERROR__s__adding_tunnel_term__in_80864628;
LAB_8043e0f4:
      FUN_8055777c(pcVar8,puVar17);
      return -1;
    }
    local_1c0 = 2;
  }
  else if (_DAT_80952e78 == 2) {
    local_1c0 = 3;
  }
  else {
    if (_DAT_80952e78 != 3) goto LAB_8043dc54;
    local_1c0 = 1;
  }
  if (_DAT_80952e80 != 0) {
    local_1e0[0] = local_1e0[0] | 0x8000000;
  }
  if (_DAT_80952e7c != 0) {
    local_1e0[0] = local_1e0[0] | 0x10000000;
  }
  if (_DAT_80952e84 != 0) {
    local_1e0[0] = local_1e0[0] | 0x20000000;
  }
  if (_DAT_80952e88 != 0) {
    local_1e0[0] = local_1e0[0] | 0x4000000;
  }
  if (_DAT_80952e90 != 0) {
    local_1e0[0] = local_1e0[0] | 0x2000000;
  }
  if (_DAT_80952e8c != 0) {
    local_1e0[0] = local_1e0[0] | 0x1000000;
  }
  local_1b4 = CONCAT22(local_94[0],local_1b4._2_2_);
  local_1bc = _DAT_80952e98;
  local_1b8 = _DAT_80952e9c;
  iVar3 = FUN_804748b4(param_1,local_1e0);
  if (-1 < iVar3) {
    return 0;
  }
  if (iVar3 + 0x12U < 0x13) {
    ppuVar12 = &PTR_DAT_808882f0 + -iVar3;
  }
  else {
    ppuVar12 = &PTR_s_Unknown_error_8088833c;
  }
  uVar9 = *param_2;
  pcVar8 = s_ERROR__s__adding_tunnel_term__s_80864658;
  puVar17 = *ppuVar12;
LAB_8043e630:
  FUN_8055777c(pcVar8,uVar9,puVar17);
  return -1;
}


/* 0x8043e7f0 */

undefined4 FUN_8043e7f0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (param_2 == 1) {
    iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1c4))(param_1,local_10);
    if (iVar1 == 1) {
      FUN_8055d918(0x20,s_SW_Copy_of_LPM_valid_count____d__80864b9c,local_10[0]);
      return 0;
    }
    FUN_8055d918(0x20,s_SW_Copy_of_LPM_valid_count____d__80864b64,local_10[0]);
    return 0;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1cc))();
      if (iVar1 == 1) {
        pcVar2 = s_The_S_W_and_H_W_LPM_tables_are_i_80864b3c;
      }
      else {
        pcVar2 = s_The_S_W_and_H_W_LPM_tables_are_n_80864b10;
      }
      goto LAB_8043e970;
    }
  }
  else if (param_2 == 2) {
    iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1c8))(param_1,local_10);
    if (iVar1 == 1) {
      FUN_8055d918(0x20,s_HW_Copy_of_LPM_valid_count____d__80864c08,local_10[0]);
      return 0;
    }
    FUN_8055d918(0x20,s_HW_Copy_of_LPM_valid_count____d__80864bd0,local_10[0]);
    return 0;
  }
  FUN_8055d918(0x20,s_Unknown_sub_command_for_check__u_80864c3c);
  FUN_8055d918(0x20,s_cmp__>_Compares_HW_table_with_SW_80864c74);
  FUN_8055d918(0x20,s_hw__>_Checks_if_the_HW_LPM_Table_80864c9c);
  pcVar2 = s_sw__>_Checks_if_the_SW_copy_of_L_80864cd4;
LAB_8043e970:
  FUN_8055d918(0x20,pcVar2);
  return 0;
}


/* 0x8043e990 */

undefined4 FUN_8043e990(void)

{
  FUN_8055777c(s_diag_defip_test__no_filesystem_80864d14);
  return 0;
}


/* 0x8043e9c0 */

void FUN_8043e9c0(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    if (iVar3 < param_3) {
      uVar1 = (uint)*param_2;
    }
    else {
      uVar1 = 0;
    }
    *(uint *)(iVar3 * 4 + *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1800) = uVar1;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
  } while (iVar3 < 0x100);
  iVar3 = 0x80;
  do {
    iVar2 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1c00) = 0;
  } while (iVar3 < 0x100);
  return;
}


/* 0x8043ea64 */

undefined4 FUN_8043ea64(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  byte local_118 [256];

  iVar8 = 0;
  FUN_805e5050(local_118,0,0x100);
  do {
    pbVar7 = (byte *)0x0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar1 = param_2[0x802];
      param_2[0x802] = iVar1 + 1;
      pbVar7 = (byte *)param_2[iVar1 + 1];
    }
    if (pbVar7 == (byte *)0x0) {
      FUN_8043e9c0(param_1,local_118,iVar8);
      return 0;
    }
    bVar3 = *pbVar7;
    while (bVar3 != 0) {
      if ((PTR_PTR_80916aa0[*pbVar7] & 0x28) == 0) {
        if (((PTR_PTR_80916aa0[*pbVar7] & 0x40) == 0) || ((PTR_PTR_80916aa0[pbVar7[1]] & 0x40) == 0)
           ) {
          uVar6 = *param_2;
          pcVar5 = s__s__Invalid_character_80864d40;
LAB_8043eb5c:
          FUN_8055777c(pcVar5,uVar6);
          return 0xffffffff;
        }
        if (0xff < iVar8) {
          uVar6 = *param_2;
          pcVar5 = s__s__Program_memory_exceeded_80864d58;
          goto LAB_8043eb5c;
        }
        cVar2 = FUN_8040fd10(*pbVar7);
        pbVar4 = pbVar7 + 1;
        pbVar7 = pbVar7 + 2;
        bVar3 = FUN_8040fd10(*pbVar4);
        pbVar4 = local_118 + iVar8;
        iVar8 = iVar8 + 1;
        *pbVar4 = cVar2 << 4 | bVar3;
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      bVar3 = *pbVar7;
    }
  } while( true );
}


/* 0x8043ec7c */

undefined4 FUN_8043ec7c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined *puVar11;

  iVar3 = FUN_8040d690(s_ledproc_80864e88,param_1);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x800) == 0) {
    uVar8 = FUN_8055dc08(param_1);
    FUN_8055777c(s__s__LED_Micro_controller_not_ava_80864e90,*param_2,uVar8);
    return 0xffffffff;
  }
  uVar5 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1000);
  uVar4 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1004);
  iVar3 = FUN_804756b0(param_1,&LAB_8043ebe8);
  bVar1 = -1 < iVar3;
  if (bVar1) {
    FUN_80475604(param_1,&LAB_8043ebe8);
  }
  if (param_2[0x801] == param_2[0x802]) {
    puVar7 = (undefined *)0x80864f10;
    if ((uVar5 & 1) != 0) {
      puVar7 = &DAT_80864f0c;
    }
    if ((uVar4 & 0x200) == 0) {
      pcVar9 = &DAT_80864f1c;
    }
    else {
      pcVar9 = s_INIT__80864f14;
    }
    if ((uVar4 & 0x100) == 0) {
      pcVar10 = s_SLEEP_80864f24;
    }
    else {
      pcVar10 = &DAT_80864f20;
    }
    if (bVar1) {
      puVar11 = &DAT_80864f2c;
    }
    else {
      puVar11 = &DAT_80864f30;
    }
    FUN_8055777c(s__s__LED_Micro_controller_is__s___80864ec0,*param_2,puVar7,uVar4 & 0xff,pcVar9,
                 pcVar10,puVar11);
    return 0;
  }
  uVar8 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    uVar8 = param_2[iVar3 + 1];
  }
  iVar3 = FUN_80558210(uVar8,s_start_80864f34);
  iVar6 = 0x80;
  if (iVar3 == 0) {
    *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1000) = uVar5 & 0xfffffffe;
    do {
      iVar3 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar3 + *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1c00) = 0;
    } while (iVar6 < 0x100);
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1000) = 1;
    if (bVar1) {
      FUN_80474ccc(param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8),
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc));
      return 0;
    }
    return 0;
  }
  iVar3 = FUN_80558210(uVar8,&DAT_80864f3c);
  if (iVar3 == 0) {
    *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1000) = uVar5 & 0xfffffffe;
    return 0;
  }
  iVar3 = FUN_80558210(uVar8,&DAT_80864f44);
  if (iVar3 == 0) {
    pcVar9 = s_no_filesystem_80864f4c;
  }
  else {
    iVar3 = FUN_80558210(uVar8,&DAT_80864f5c);
    if (iVar3 == 0) {
      if ((int)param_2[0x801] <= (int)param_2[0x802]) {
        return 0xfffffffe;
      }
      if (param_2[param_2[0x802] + 1] == 0) {
        return 0xfffffffe;
      }
      *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1000) = uVar5 & 0xfffffffe;
      uVar8 = FUN_8043ea64(param_1,param_2);
      return uVar8;
    }
    iVar3 = FUN_80558210(uVar8,&DAT_80864f64);
    if (iVar3 == 0) {
      bVar2 = true;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      else {
        iVar3 = 0;
      }
      if (iVar3 != 0) {
        iVar6 = FUN_80558210(iVar3,&DAT_80864f6c);
        bVar2 = false;
        if (iVar6 != 0) {
          iVar3 = FUN_80558210(iVar3,&DAT_80864f70);
          bVar2 = true;
          if (iVar3 != 0) {
            return 0xfffffffe;
          }
        }
      }
      if (!bVar2) {
        if (bVar1) {
          FUN_804756b0(param_1,&LAB_8043ebe8);
          return 0;
        }
        return 0;
      }
      if (!bVar1) {
        FUN_80475604(param_1,&LAB_8043ebe8);
      }
      FUN_80474ccc(param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8),
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc));
      return 0;
    }
    iVar3 = FUN_80558210(uVar8,&DAT_80864f74);
    if (iVar3 != 0) {
      return 0xfffffffe;
    }
    iVar6 = 0xff;
    iVar3 = *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x3fc;
    do {
      if (*(int *)(iVar3 + 0x1800) != 0) break;
      iVar6 = iVar6 + -1;
      iVar3 = iVar3 + -4;
    } while (-1 < iVar6);
    uVar4 = 0;
    if (-1 < iVar6) {
      do {
        FUN_8055777c(s__02x_80864f7c,
                     *(undefined4 *)(uVar4 * 4 + *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1800));
        uVar5 = uVar4;
        if ((int)uVar4 < 0) {
          uVar5 = uVar4 + 0xf;
        }
        iVar3 = uVar4 - 0xf;
        uVar4 = uVar4 + 1;
        if (((int)uVar5 >> 4) << 4 == iVar3) {
          FUN_8055777c(&DAT_80864f84);
        }
      } while ((int)uVar4 <= iVar6);
    }
    if ((uVar4 & 0xf) == 0) {
      return 0;
    }
    pcVar9 = &DAT_80864f88;
  }
  FUN_8055777c(pcVar9);
  return 0;
}


/* 0x8043f280 */

void FUN_8043f280(int param_1,undefined4 param_2,undefined4 param_3)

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
    FUN_805e5090(param_2,&DAT_80864f90);
    FUN_805e5090(param_2,iVar1);
  }
  return;
}


/* 0x8043f31c */

/* WARNING: Removing unreachable block (ram,0x8043f398) */

undefined4
FUN_8043f31c(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 *param_5,int param_6)

{
  ushort uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined *puVar11;
  int *piVar12;
  int iVar13;
  undefined1 auStack_4f0 [1023];
  undefined1 local_f1;
  uint local_f0 [20];
  uint auStack_a0 [21];
  undefined4 local_4c;
  int local_44;
  undefined **local_3c;
  uint *local_34;

  iVar13 = *(int *)(param_2 * 4 +
                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c));
  local_44 = (int)(*(ushort *)(iVar13 + 0x24) + 3) >> 2;
  local_4c = param_3;
  FUN_805e5570(auStack_4f0,param_5,0x400);
  param_5 = auStack_4f0;
  local_f1 = 0;
  if (param_4 != 0) {
    FUN_805e5050(param_4,0,local_44 << 2);
  }
  local_3c = &PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + param_2;
  local_34 = auStack_a0;
  do {
    while( true ) {
      pcVar2 = (char *)FUN_805e5790(param_5,&DAT_80864f94);
      if (pcVar2 == (char *)0x0) {
        return 0;
      }
      param_5 = (undefined1 *)0x0;
      puVar3 = (undefined1 *)FUN_805e50d0(pcVar2,0x3d);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      if (*pcVar2 == '\0') {
        FUN_8055777c(s_Null_field_name_80864f98);
        return 0xffffffff;
      }
      iVar4 = FUN_80558210(pcVar2,s_clear_80864fac);
      if (iVar4 != 0) break;
      iVar4 = local_44 << 2;
      FUN_805e5050(local_4c,0,iVar4);
      if (param_4 != 0) {
        FUN_805e5050(param_4,0xff,iVar4);
      }
    }
    piVar12 = *(int **)(iVar13 + 0x28);
    uVar1 = *(ushort *)(iVar13 + 0x26);
    while ((piVar12 < (int *)(*(int *)(iVar13 + 0x28) + (uint)uVar1 * 0xc) &&
           (iVar4 = FUN_80558210(pcVar2,(&PTR_s_FIELD_808ee950)[*piVar12]), iVar4 != 0))) {
      uVar1 = *(ushort *)(iVar13 + 0x26);
      piVar12 = piVar12 + 3;
    }
    if (piVar12 == (int *)(*(int *)(iVar13 + 0x28) + (uint)*(ushort *)(iVar13 + 0x26) * 0xc)) {
      FUN_8055777c(s_No_such_field___s__in_memory___s_80864fb4,pcVar2,*local_3c);
      return 0xffffffff;
    }
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)(uint)*(ushort *)(piVar12 + 1);
      puVar9 = *local_3c;
      puVar11 = (&PTR_s_FIELD_808ee950)[*piVar12];
      pcVar2 = s_Missing__d_bit_value_to_assign_t_80864fd8;
LAB_8043f738:
      FUN_8055777c(pcVar2,puVar3,puVar9,puVar11);
      return 0xffffffff;
    }
    puVar5 = (undefined1 *)FUN_805e50d0(puVar3,0x2b);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)FUN_805e50d0(puVar3,0x2d);
    }
    pcVar2 = (char *)((uint)puVar5 & -(uint)(puVar5 != puVar3));
    if (param_6 == 0) {
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      FUN_8041011c(local_f0,0x14,puVar3);
      uVar8 = (uint)*(ushort *)(piVar12 + 1);
      if (uVar8 < 0x280) {
        do {
          uVar6 = uVar8;
          if ((int)uVar8 < 0) {
            uVar6 = uVar8 + 0x1f;
          }
          uVar7 = uVar8 & 0x1f;
          uVar8 = uVar8 + 1;
          if ((local_f0[(int)uVar6 >> 5] & 1 << uVar7) != 0) {
            pcVar2 = s_Value___s__too_large_for__d_bit_f_80865010;
            puVar9 = (undefined *)(uint)*(ushort *)(piVar12 + 1);
            puVar11 = (&PTR_s_FIELD_808ee950)[*piVar12];
            goto LAB_8043f738;
          }
        } while ((int)uVar8 < 0x280);
      }
LAB_8043f758:
      FUN_80572cb8(param_1,param_2,local_4c,*piVar12,local_f0);
    }
    else if (pcVar2 != (char *)0x0) {
      pcVar10 = (char *)0x8086500c;
      if (pcVar2[1] != '\0') {
        pcVar10 = pcVar2 + 1;
      }
      FUN_8041011c(local_34,0x14,pcVar10);
      if (*pcVar2 == '-') {
        FUN_804104ac(local_34,0x14);
      }
      if ((*(ushort *)(piVar12 + 1) & 0x1f) != 0) {
        auStack_a0[*(ushort *)(piVar12 + 1) >> 5] =
             auStack_a0[*(ushort *)(piVar12 + 1) >> 5] & ~(-1 << (*(ushort *)(piVar12 + 1) & 0x1f));
      }
      FUN_80572574(param_1,param_2,local_4c,*piVar12,local_f0);
      FUN_804103dc(local_f0,local_34,0x14);
      if ((*(ushort *)(piVar12 + 1) & 0x1f) != 0) {
        local_f0[*(ushort *)(piVar12 + 1) >> 5] =
             local_f0[*(ushort *)(piVar12 + 1) >> 5] & ~(-1 << (*(ushort *)(piVar12 + 1) & 0x1f));
      }
      goto LAB_8043f758;
    }
    if (param_4 != 0) {
      FUN_805e5050(local_f0,0,0x50);
      uVar8 = 0;
      if (*(short *)(piVar12 + 1) != 0) {
        do {
          uVar6 = uVar8;
          if ((int)uVar8 < 0) {
            uVar6 = uVar8 + 0x1f;
          }
          local_f0[(int)uVar6 >> 5] = local_f0[(int)uVar6 >> 5] | 1 << (uVar8 & 0x1f);
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(uint)*(ushort *)(piVar12 + 1));
      }
      FUN_80572cb8(param_1,param_2,param_4,*piVar12,local_f0);
    }
  } while( true );
}


/* 0x8043f828 */

undefined4 FUN_8043f828(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int local_18 [2];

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
      local_18[0] = 0;
      FUN_8059bb84(param_1,local_18);
      puVar4 = &DAT_8086514c;
      if (local_18[0] != 0) {
        puVar4 = &DAT_80865148;
      }
      FUN_8055777c(s_MMU_debug_mode_is__s_80865130,puVar4);
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_80558210(iVar1,&DAT_808650f4);
      if (iVar2 == 0) {
        FUN_8055777c(s_Entering_debug_mode_____808650f8);
        FUN_8059b9e0(param_1,1);
        uVar3 = 0;
      }
      else {
        iVar1 = FUN_80558210(iVar1,&DAT_80865114);
        uVar3 = 0xfffffffe;
        if (iVar1 == 0) {
          FUN_8055777c(s_Leaving_debug_mode_____80865118);
          FUN_8059b9e0(param_1,0);
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


/* 0x8043f958 */

undefined4 FUN_8043f958(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  iVar1 = FUN_8040d690(*param_2,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = FUN_8059672c(param_1);
    uVar2 = 0;
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_NOTICE__error_initializing_CFAP__808651a8,*ppuVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8043f9e0 */

undefined4 FUN_8043f9e0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar2 = 0;
      if (*(int *)(param_3 + 0x2008) < *(int *)(param_3 + 0x2004)) {
        iVar2 = *(int *)(param_3 + 0x2008);
        *(int *)(param_3 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_3 + 4);
      }
      if (iVar2 == 0) {
        FUN_8055777c(s_Not_enough_data_values__have__d__808651d0,iVar3,param_1);
        return 0xffffffff;
      }
      uVar1 = FUN_8041006c(iVar2,iVar3);
      *param_2 = uVar1;
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 1;
    } while (iVar3 < param_1);
  }
  if (0 < *(int *)(param_3 + 0x2004) - *(int *)(param_3 + 0x2008)) {
    FUN_8055777c(s_Ignoring_extra_data_on_command_l_808651fc,param_1);
  }
  return 0;
}


/* 0x8043fabc */

/* WARNING: Removing unreachable block (ram,0x8043fe3c) */

undefined4 FUN_8043fabc(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 local_490 [16];
  undefined1 local_450 [8];
  undefined1 auStack_448 [1024];
  uint local_48;
  int local_44 [2];
  undefined4 local_3c;
  int local_34;

  local_3c = 0xffffffff;
  local_34 = 0;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 != 0) {
    iVar2 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      iVar2 = param_2[iVar2 + 1];
    }
    if ((iVar2 != 0) && (iVar3 = FUN_80558210(iVar2,s_nocache_80865238), iVar3 == 0)) {
      local_34 = 1;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar2 = param_2[0x802];
        param_2[0x802] = iVar2 + 1;
        iVar2 = param_2[iVar2 + 1];
      }
      else {
        iVar2 = 0;
      }
    }
    iVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      iVar3 = param_2[iVar3 + 1];
    }
    iVar9 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar9 = param_2[0x802];
      param_2[0x802] = iVar9 + 1;
      iVar9 = param_2[iVar9 + 1];
    }
    iVar10 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar10 = param_2[0x802];
      param_2[0x802] = iVar10 + 1;
      iVar10 = param_2[iVar10 + 1];
    }
    if (iVar2 == 0 || iVar3 == 0) {
      return 0xfffffffe;
    }
    if (iVar9 == 0 || iVar10 == 0) {
      return 0xfffffffe;
    }
    iVar4 = FUN_8040ff6c(iVar9);
    if (iVar4 == 0) {
      return 0xfffffffe;
    }
    iVar4 = FUN_80412f98(param_1,&local_48,iVar2,local_44);
    if (iVar4 < 0) {
      FUN_8055777c(s_ERROR__unknown_table___s__80865240,iVar2);
    }
    else {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar2 = local_48 * 4;
      if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) == 0) ||
          (0x206 < local_48)) ||
         ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 2) == 0)) {
        FUN_80557868(0x200000,s_Error__Memory__s_not_valid_for_c_8086525c,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_48],
                     (&PTR_s_BCM5600_C0_80889700)
                     [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
      }
      else if ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 1) == 0) {
        iVar2 = FUN_804132e4(param_1,local_48,iVar3);
        iVar3 = FUN_8041006c(iVar9);
        if (local_44[0] == -1) {
          local_450[0] = 0;
        }
        else {
          FUN_805f2cf0(local_450,&DAT_808652a8);
        }
        iVar4 = (int)(*(ushort *)
                       (*(int *)(local_48 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) + 0x24) + 3) >> 2;
        iVar9 = FUN_8040ff6c(iVar10);
        if (iVar9 == 0) {
          FUN_8043f280(param_2,auStack_448,iVar10);
          FUN_805e5050(local_490,0,0x40);
          iVar9 = FUN_8043f31c(param_1,local_48,local_490,0,auStack_448,0);
          if (iVar9 < 0) {
            FUN_8055777c(s_Syntax_error__aborted_808652ac);
            return local_3c;
          }
          bVar1 = true;
        }
        else {
          param_2[0x802] = param_2[0x802] + -1;
          iVar9 = FUN_8043f9e0(iVar4,local_490);
          if (iVar9 < 0) {
            return local_3c;
          }
          bVar1 = false;
        }
        iVar9 = FUN_80557808(4);
        if (iVar9 != 0) {
          iVar9 = 0;
          FUN_8055777c(s_WRITE__s_s___DATA__808652c4,
                       (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_48],local_450);
          if (iVar4 != 0) {
            puVar8 = local_490;
            do {
              uVar7 = *puVar8;
              puVar8 = puVar8 + 1;
              iVar9 = iVar9 + 1;
              FUN_8055777c(s_0x_x_808652d8,uVar7);
            } while (iVar9 < iVar4);
          }
          FUN_8055777c(&DAT_808652e0);
        }
        if (iVar2 < iVar2 + iVar3) {
          iVar9 = iVar2;
          do {
            iVar10 = iVar9;
            if (local_34 != 0) {
              iVar10 = -iVar9;
            }
            iVar10 = FUN_80598b78(param_1,local_48,local_44[0],iVar10,local_490);
            if (iVar10 < 0) {
              if (iVar10 + 0x12U < 0x13) {
                ppuVar5 = &PTR_DAT_808882f0 + -iVar10;
              }
              else {
                ppuVar5 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_8055777c(s_Write_ERROR__table__s__s__d____s_808652e4,
                           (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_48],local_450,iVar9,
                           *ppuVar5);
              return local_3c;
            }
            if (bVar1) {
              FUN_8043f31c(param_1,local_48,local_490,0,auStack_448,1);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar2 + iVar3);
          local_3c = 0;
        }
        else {
          local_3c = 0;
        }
      }
      else {
        FUN_80557868(0x200000,s_ERROR__Table__s_is_read_only_80865288,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_48]);
      }
    }
  }
  return local_3c;
}

