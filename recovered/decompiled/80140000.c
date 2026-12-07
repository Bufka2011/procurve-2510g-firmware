/* Ghidra pseudocode, grouped by entry address. */

/* 0x8014007c */

undefined4 FUN_8014007c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  FUN_801435e0(auStack_40,param_1);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8014366c;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_40;
  iVar2 = FUN_8016ee30(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_80100f8c();
    if ((iVar2 == 5) || (DAT_806dffc8 == 0)) {
      FUN_8016ebf0(param_1,0x57b,0);
      *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
      FUN_8014366c(auStack_40,2);
      return 2;
    }
    FUN_80291ba0(param_1);
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x10;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x20;
    FUN_8018f22c(param_1,1);
    *(undefined4 *)(param_1 + 0x78) = 1;
    iVar2 = FUN_8013fcac(auStack_40,&PTR_DAT_80679438);
    *(undefined2 *)(param_1 + 0x54) = 0x18;
    *(undefined2 *)(param_1 + 0x56) = 1;
    *(undefined2 *)(param_1 + 0x58) = 0x18;
    *(undefined2 *)(param_1 + 0x5a) = 1;
    FUN_80162118(param_1,0xff,0xff);
    FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x58),*(undefined2 *)(param_1 + 0x5a),0x20,
                 &DAT_80736b14);
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffffef;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffffdf;
    FUN_80291c14(param_1);
    FUN_8016f1dc(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
      FUN_8014366c(auStack_40,2);
      return 0xffffffff;
    }
  }
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8014366c(auStack_40,2);
  return 0;
}


/* 0x80140274 */

undefined4 FUN_80140274(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;

  iVar4 = 0;
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar2 = FUN_805f84d4(0x780);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    FUN_80604a5c(*(undefined4 *)(param_1 + 0x70),0x780);
  }
  else {
    while (iVar4 < 0x1e0) {
      iVar3 = *(int *)(iVar4 * 4 + *(int *)(param_1 + 0x70));
      if (iVar3 == 0) {
        iVar4 = iVar4 + 1;
      }
      else {
        do {
          *(undefined4 *)(iVar3 + 4) = 0;
          *(undefined4 *)(iVar3 + 8) = 0;
          iVar3 = *(int *)(iVar3 + 0xc);
        } while (iVar3 != 0);
        iVar4 = iVar4 + 1;
      }
    }
  }
  bVar1 = false;
  iVar4 = FUN_80100f8c();
  if (iVar4 == 5) {
    bVar1 = true;
  }
  else if (*(int *)(param_1 + 0x1208) == 0) {
    bVar1 = true;
  }
  if ((bVar1) || (DAT_806dffc8 == 0)) {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = &DAT_80736b18;
  }
  FUN_8016f8a0(param_1,puVar5);
  return 0;
}


/* 0x801403a4 */

int FUN_801403a4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar4;
  int iVar3;
  uint uVar5;

  if ((param_2 == 0) || (*(int *)(param_2 + 4) < (int)(uint)*(ushort *)(param_1 + 2))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    if (*(int *)(param_2 + 8) != 0) {
      do {
        uVar5 = 0;
        if (((*(undefined1 **)(param_2 + 0xc) != &LAB_80142fe0) &&
            (*(undefined1 **)(param_2 + 0xc) != &LAB_80142fd8)) &&
           (cVar4 = FUN_8015b840(*(undefined4 *)(param_2 + 0x10),0), cVar4 != '\0')) {
          iVar3 = (**(code **)(param_2 + 0x14))(param_1,*(undefined4 *)(param_2 + 0x1c));
          uVar5 = (uint)(iVar3 != 0);
        }
        piVar1 = (int *)(param_2 + 0x24);
        iVar2 = iVar2 + uVar5;
        param_2 = param_2 + 0x1c;
      } while (*piVar1 != 0);
    }
  }
  return iVar2;
}


/* 0x80140478 */

bool FUN_80140478(int param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*(ushort *)(param_1 + 2) < 2) {
    iVar1 = FUN_802cb0dc();
    bVar2 = iVar1 == -1;
  }
  return bVar2;
}


/* 0x801404b0 */

bool FUN_801404b0(int param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*(ushort *)(param_1 + 2) < 2) {
    iVar1 = FUN_802cb0dc();
    bVar2 = iVar1 != -1;
  }
  return bVar2;
}


/* 0x801404e8 */

bool FUN_801404e8(int param_1)

{
  char cVar1;
  bool bVar2;

  bVar2 = false;
  if (*(ushort *)(param_1 + 2) < 2) {
    cVar1 = FUN_8015b840(0xc,0);
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}


/* 0x80140524 */

bool FUN_80140524(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_10 [2];

  iVar1 = FUN_80155cc4(param_1,param_2,0,local_10);
  return iVar1 != 0 && local_10[0] != 1;
}


/* 0x8014056c */

int FUN_8014056c(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char cVar5;
  int iVar4;
  uint uVar6;

  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_2 + 8) != 0) {
      do {
        bVar2 = false;
        cVar5 = FUN_8015b840(*(undefined4 *)(param_2 + 0x10),0);
        if (cVar5 == '\0') {
          bVar2 = true;
        }
        else {
          iVar4 = (**(code **)(param_2 + 0x14))(param_1,*(undefined4 *)(param_2 + 0x1c));
          if (iVar4 == 0) {
            bVar2 = true;
          }
        }
        if (!bVar2) {
          uVar6 = 0;
          if (*(int *)(param_2 + 0x18) != 0) {
            iVar4 = (**(code **)(param_2 + 0x18))(param_1,*(undefined4 *)(param_2 + 0x1c));
            uVar6 = (uint)(iVar4 != 0);
          }
          iVar3 = iVar3 + uVar6;
        }
        piVar1 = (int *)(param_2 + 0x24);
        param_2 = param_2 + 0x1c;
      } while (*piVar1 != 0);
    }
  }
  return iVar3;
}


/* 0x80140638 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80140638(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_8021Q__s_8074746c,0,local_10);
  if ((iVar1 == 0) || (local_10[0] != 2)) {
    DAT_8098e8b4 = 1;
    DAT_8098e8b5 = DAT_8098e8b3;
    cVar3 = FUN_8015b840(3,0);
    if (cVar3 == '\0') {
      return true;
    }
    uVar2 = FUN_800acab8();
    uVar2 = uVar2 ^ _DAT_8091d3ec;
  }
  else {
    DAT_8098e8b4 = 0;
    DAT_8098e8b5 = 0;
    uVar2 = FUN_8015b840(3,0);
    uVar2 = uVar2 & 0xff;
  }
  return uVar2 != 0;
}


/* 0x80140704 */

undefined4 FUN_80140704(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 local_180 [76];
  int local_134;
  undefined4 local_130;
  code *local_12c;
  undefined1 *local_128;
  undefined1 auStack_120 [72];
  undefined4 local_d8;
  code *local_d4;
  undefined1 *local_d0;
  undefined1 local_c8 [72];
  undefined1 auStack_80 [72];
  undefined4 local_38;
  code *local_34;
  undefined1 *local_30;

  piVar2 = (int *)FUN_805d62a4();
  if (param_2 == 0) {
    FUN_8014e338(local_180,&DAT_80736c4c,0,param_1,0x11,0,
                 s_slHContinue_Deletion_of_password_80736c7d + 3,0,&LAB_8014b190);
    local_130 = *(undefined4 *)(*piVar2 + 4);
    local_12c = FUN_8014f6f0;
    *(undefined4 **)(*piVar2 + 4) = &local_130;
    local_128 = local_180;
    FUN_8014e6f0(local_180,2);
    FUN_8014ed90(local_180);
    do {
      iVar3 = FUN_8013ab18(local_180);
      if (iVar3 == -1) {
        FUN_801438c8(param_1,&DAT_80736cac,0,0x11,0,0x50);
        FUN_801436d4(param_1);
        puVar6 = local_180;
        if (local_134 == 1) {
          iVar3 = FUN_80324290();
          if (iVar3 != 0) {
            FUN_8013a218(puVar6,s_Cannot_change_password_on_a_Stac_80736cb0);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            goto LAB_80140c40;
          }
          iVar3 = FUN_801b1d20(1,1);
          if (iVar3 != 0) {
            FUN_8013a218(puVar6,s_Clear_button_must_be_enabled_fir_80736cf8);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            goto LAB_80140c40;
          }
          FUN_80163108(0);
          FUN_8013a218(puVar6,s_Password_protection_removed__80736d3c);
        }
        puVar6 = local_180;
        *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
        goto LAB_80140c40;
      }
      puVar6 = local_180;
    } while (iVar3 != -2);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    goto LAB_80140b0c;
  }
  FUN_80139e8c(auStack_120,&DAT_80736b88,0,param_1,0x11,0,0x40,0,local_180,
               PTR_s_Enter_up_to_64_characters__case_s_80736bb8,&LAB_8014b190);
  local_d8 = *(undefined4 *)(*piVar2 + 4);
  local_d4 = FUN_8013a064;
  *(undefined4 **)(*piVar2 + 4) = &local_d8;
  local_d0 = auStack_120;
  FUN_80139e8c(auStack_80,&DAT_80736be0,0,param_1,0x11,0,0x40,0,local_c8,
               PTR_s_Enter_up_to_64_characters__case_s_80736c10,&LAB_8014b190);
  local_38 = *(undefined4 *)(*piVar2 + 4);
  local_34 = FUN_8013a064;
  *(undefined4 **)(*piVar2 + 4) = &local_38;
  local_180[0] = 0;
  local_30 = auStack_80;
  FUN_8013ac28(auStack_120);
  do {
    iVar3 = FUN_8013ab18(auStack_120);
    if (iVar3 == -1) {
      bVar1 = false;
      iVar3 = FUN_805e5490(local_180);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      else {
        uVar5 = FUN_805e5490(local_180);
        if (0x40 < uVar5) {
          bVar1 = true;
        }
      }
      if (!bVar1) {
        local_c8[0] = 0;
        FUN_8013ac28(auStack_80);
        goto LAB_80140ac0;
      }
      FUN_801438c8(param_1,&DAT_80736d5c,0,0x11,0,0x50);
      FUN_801436d4(param_1);
      FUN_8013a218(auStack_120,s_Password_invalid____password_cha_80736d60);
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      FUN_8013a064(auStack_80,2);
      iVar3 = *piVar2;
      uVar4 = **(undefined4 **)(iVar3 + 4);
      goto LAB_80140c38;
    }
  } while (iVar3 != -2);
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_8013a064(auStack_80,2);
  iVar3 = *piVar2;
  uVar4 = **(undefined4 **)(iVar3 + 4);
  goto LAB_80140b04;
  while (iVar3 != -2) {
LAB_80140ac0:
    iVar3 = FUN_8013ab18(auStack_80);
    if (iVar3 == -1) {
      FUN_801438c8(param_1,&DAT_80736d90,0,0x11,0,0x50);
      FUN_801436d4(param_1);
      iVar3 = thunk_FUN_805e5124(local_180,local_c8);
      if (iVar3 == 0) {
        iVar3 = FUN_80324290();
        if (iVar3 != 0) {
          FUN_8013a218(auStack_80,s_Cannot_change_password_on_a_Stac_80736d94);
          iVar3 = *piVar2;
          uVar4 = **(undefined4 **)(iVar3 + 4);
          goto LAB_80140c1c;
        }
        if (param_2 == 1) {
          FUN_805e5570(0x80992054,&DAT_80736ddc,4);
          puVar6 = &DAT_809920b0;
        }
        else {
          FUN_805e5570(0x80992068,&DAT_80736de0,4);
          puVar6 = &DAT_809920f0;
        }
        FUN_8061fd60(local_180,puVar6,0x40);
        FUN_80163234();
      }
      else {
        FUN_8013a218(auStack_80,s_Retry_invalid____password_change_80736de4);
      }
      iVar3 = *piVar2;
      uVar4 = **(undefined4 **)(iVar3 + 4);
LAB_80140c1c:
      *(undefined4 *)(iVar3 + 4) = uVar4;
      FUN_8013a064(auStack_80,2);
      iVar3 = *piVar2;
      uVar4 = **(undefined4 **)(iVar3 + 4);
LAB_80140c38:
      puVar6 = auStack_120;
      *(undefined4 *)(iVar3 + 4) = uVar4;
LAB_80140c40:
      FUN_8013a064(puVar6,2);
      return 1;
    }
  }
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_8013a064(auStack_80,2);
  iVar3 = *piVar2;
  uVar4 = **(undefined4 **)(iVar3 + 4);
LAB_80140b04:
  puVar6 = auStack_120;
  *(undefined4 *)(iVar3 + 4) = uVar4;
LAB_80140b0c:
  FUN_8013a064(puVar6,2);
  return 0;
}


/* 0x80140c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80140c80(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  char *pcVar8;
  byte *pbVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [80];
  char *local_1b4;
  char *local_1b0;
  char *local_1ac;
  undefined4 local_180;
  code *local_17c;
  undefined1 *local_178;
  undefined1 local_170;
  undefined1 local_16f;
  undefined1 local_16e;
  undefined1 local_16d;
  undefined1 local_16c;
  undefined1 local_16b;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 auStack_150 [84];
  undefined1 auStack_fc [64];
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b0 [80];
  int local_60 [2];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  code *local_4c;
  undefined1 *local_48;
  int local_44;
  int local_40 [3];
  uint local_34;

  piVar2 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_210,param_1,0,0);
  local_180 = *(undefined4 *)(*piVar2 + 4);
  local_17c = FUN_801245bc;
  local_34 = 1000000;
  *(undefined4 **)(*piVar2 + 4) = &local_180;
  puVar10 = (ushort *)*param_1;
  local_178 = auStack_210;
  iVar3 = FUN_802cdd74();
  if (iVar3 != 0) {
    local_34 = (uint)(*(int *)(*(int *)(iVar3 + 0x24) + 0x104) * 0xb) / 10;
  }
  FUN_805e52d0(auStack_204,s_Download_OS_807372d8);
  FUN_801440c4(param_1,0,0x15);
  iVar3 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,0,local_60);
  if (iVar3 == 0) {
    local_60[0] = 1;
  }
  if (local_60[0] == 1) {
    puVar7 = &DAT_807371d4;
  }
  else {
    puVar7 = &DAT_80737070;
  }
  FUN_801248a4(auStack_210,2,puVar7);
  FUN_801248f0(auStack_210,s_Cancel_807372e4,0xfffffffe,s_Cancel_OS_Download_and_return_to_807372ec,
               0);
  FUN_801248f0(auStack_210,&DAT_80737320,0x5000,s_Edit_the_fields_displayed_above__80737328,0);
  FUN_801248f0(auStack_210,s_eXecute_8073734c,0xffffffff,s_Start_execution_of_OS_download__80737354,
               0);
  FUN_801248f0(auStack_210,&DAT_80737374,0x6900,s_Display_help_information__8073737c,0);
  local_1ac = s_Provides_the_interface_to_downlo_80756954;
  local_1b4 = s_Use_arrow_keys_to_change_field_s_80737398;
  local_1b0 = s_and_<Enter>_to_go_to_Actions__807373e4;
  if (s_Provides_the_interface_to_downlo_80756954[0] != '\0') {
    local_1ac = s_Provides_the_interface_to_downlo_80756954;
    do {
      local_1ac = local_1ac + 1;
    } while (*local_1ac != '\0');
  }
  local_1ac = local_1ac + 1;
  DAT_80736e10 = 0;
  DAT_80736e20 = 0;
  uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_ADDR__s_80747c88,0);
  FUN_805e52d0(&DAT_80736e10,uVar4);
  uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0);
  FUN_805e52d0(&DAT_80736e20,uVar4);
  FUN_80125530(auStack_210);
  do {
    iVar3 = FUN_80125d84(auStack_210,0,0);
    if (iVar3 != -1) {
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      goto LAB_80141b04;
    }
    pcVar5 = (char *)FUN_8016e8d0(&DAT_8073744c,0x664);
    iVar3 = FUN_80124ae8(auStack_210,1);
    bVar1 = false;
    pcVar8 = (char *)0x0;
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
    iVar3 = thunk_FUN_805e5124(uVar4,s_XMODEM_80737450);
    if (iVar3 == 0) {
      puVar10[4] = 0;
      puVar10[5] = 0;
      FUN_8018f22c(puVar10,0);
      if (*(char *)(*(int *)(&DAT_809921d0 + (uint)*puVar10 * 4) + 0xac) == '\x04') {
        pcVar5 = s_XMODEM_only_supported_for_consol_80737404;
      }
      else {
        iVar3 = FUN_80621c94(DAT_80796824,0);
        if (iVar3 != -1) {
          bVar1 = true;
          pcVar5 = pcVar8;
        }
      }
      if (pcVar5 != (char *)0x0) {
        FUN_8014410c(param_1,pcVar5,0,0x12,2,0xffffffff);
        FUN_8014410c(param_1,s_Press_any_key_to_continue_______80737458,0,0x14,2,0xffffffff);
        if (*(char *)(*(int *)(&DAT_809921d0 + (uint)*puVar10 * 4) + 0xac) == '\x04') {
          FUN_80143e9c(param_1);
        }
        FUN_8018f22c(puVar10,1);
        FUN_80143e60(param_1);
        if (bVar1) {
          FUN_80621a38(DAT_80796824);
        }
        *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
        FUN_801245bc(auStack_210,2);
        return 0xffffffff;
      }
      FUN_8014410c(param_1,s_Press_enter_and_then_initiate_Xm_80737478,0,8,0xf,0xffffffff);
      FUN_8014410c(param_1,s_from_the_attached_computer____807374a8,0,9,0xf,0xffffffff);
      local_170 = 0;
      local_16f = 0;
      local_16e = 0;
      local_16d = 2;
      local_16c = 0;
      local_16b = 0;
      local_16a = 0;
      local_169 = 1;
      uVar4 = *(undefined4 *)(puVar10 + 0x48);
      local_154 = (undefined1)((uint)uVar4 >> 0x18);
      local_153 = (undefined1)((uint)uVar4 >> 0x10);
      local_152 = (undefined1)((uint)uVar4 >> 8);
      local_151 = (undefined1)uVar4;
      FUN_805e52d0(auStack_150,s_binary_807374c8);
      local_bc = 0;
      local_bb = 0;
      local_ba = 0;
      local_b9 = 0x10;
      FUN_805e52d0(auStack_fc,s__ramfs_os_pri_807374d0);
      local_168 = 0;
      local_167 = 0;
      local_166 = 0;
      local_165 = 0;
      DAT_80795dd0 = *(undefined4 *)(puVar10 + 0xe);
      FUN_8018f434(puVar10,0,&local_170);
      FUN_80621a38(DAT_80796824);
      FUN_8014410c(param_1,&DAT_80998940,0,0x12,0xf,0xffffffff);
      FUN_8014410c(param_1,s_Press_any_key_to_continue_807374e0,1,0x14,0xf,0xffffffff);
      FUN_80143e9c(param_1);
      FUN_8018f22c(puVar10,1);
      FUN_80143e60(param_1);
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      goto LAB_80141b04;
    }
    iVar3 = FUN_80125690(auStack_210);
  } while (iVar3 == 0);
  local_40[0] = 0;
  FUN_80139a70(auStack_58);
  local_50 = *(undefined4 *)(*piVar2 + 4);
  local_4c = FUN_80139a84;
  *(undefined4 **)(*piVar2 + 4) = &local_50;
  local_48 = auStack_58;
  iVar3 = FUN_80155f04(puVar10,&DAT_80737070,0,&DAT_807374fc,&local_44);
  if ((iVar3 != 0) && (local_44 == 1)) {
    pcVar8 = s_TFTP_already_in_progress__80737430;
  }
  if (pcVar8 == (char *)0x0) {
    DAT_80795dd0 = *(undefined4 *)(puVar10 + 0xe);
    _DAT_8091d40c = 1;
    iVar3 = FUN_80124ae8(auStack_210,2);
    (**(code **)(*(int *)(iVar3 + 0x40) + 0x5c))
              (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x58),auStack_58,1,&DAT_80737500);
    iVar3 = FUN_80124ae8(auStack_210,2);
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
    FUN_80136c58(s_SYSTEM_80746760,s_ADDR__s_80747c88,0,uVar4);
    iVar3 = FUN_80124ae8(auStack_210,3);
    (**(code **)(*(int *)(iVar3 + 0x40) + 0x5c))
              (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x58),auStack_58,2,&DAT_80737504);
    iVar3 = FUN_80124ae8(auStack_210,3);
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
    FUN_80136c58(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0,uVar4);
    FUN_8012f424();
    iVar3 = FUN_80155f04(puVar10,&DAT_80737070,0,&DAT_80737508,&local_44);
    if (iVar3 == 0) {
      puVar7 = &DAT_80737510;
      uVar4 = 4;
    }
    else {
      puVar7 = &DAT_8073750c;
      uVar4 = 1;
    }
    FUN_80157b4c(&DAT_80737070,0,puVar7,uVar4,local_40);
    if (local_40[0] != 0) {
      FUN_80139b28(auStack_58,local_40[0],0);
    }
    local_40[0] = 0;
    FUN_80157b4c(&DAT_807370a4,0,&DAT_80737514,1,local_40);
    if (local_40[0] != 0) {
      FUN_80139b28(auStack_58,local_40[0],0);
    }
    FUN_80139d34(auStack_58,param_1);
    if (*(int *)(param_1[1] + 0x68) == 0) {
      FUN_8014410c(param_1,s_Received_0_bytes_of_OS_download__8073753c,0,0xb,0xe,0x42);
      puVar6 = local_b0 + 1;
      local_b0[0] = 0x2b;
      do {
        *puVar6 = 0x2d;
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < (int)(local_b0 + 0x47));
      local_b0[0x47] = 0x2b;
      local_b0[0x48] = 0;
      FUN_8014410c(param_1,local_b0,0,0xc,2,0xffffffff);
      FUN_8014410c(param_1,local_b0,0,0xe,2,0xffffffff);
      puVar6 = local_b0 + 1;
      local_b0[0] = 0x7c;
      do {
        *puVar6 = 0x20;
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < (int)(local_b0 + 0x47));
      local_b0[0x47] = 0x7c;
      local_b0[0x48] = 0;
      FUN_8014410c(param_1,local_b0,0,0xd,2,0xffffffff);
      FUN_8014410c(param_1,&DAT_80737560,0,0x11,0,0x50);
      FUN_8014410c(param_1,&DAT_80737564,1,DAT_80735ae0,0,0x50);
      FUN_8014401c(param_1,0x14,0x15);
      do {
        if (*(int *)(puVar10 + 0x48) < 0) {
          *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
          FUN_80139a84(auStack_58,2);
          *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
          FUN_801245bc(auStack_210,2);
          return 0;
        }
        local_44 = 0;
        FUN_80155f04(puVar10,&DAT_80736f74,0,&DAT_80737568,&local_44);
        pbVar9 = (byte *)0x0;
        bVar1 = false;
        if (((local_44 == 0xf) &&
            (pbVar9 = (byte *)FUN_801563f8(puVar10,&DAT_80736f40,0,&DAT_8073756c),
            pbVar9 != (byte *)0x0)) && (0x2f < *pbVar9)) {
          bVar1 = *pbVar9 < 0x3a;
        }
        if (bVar1) {
          iVar3 = FUN_805e34d0(pbVar9);
          FUN_805f2cf0(local_b0,s_Received__ld_000_bytes_of_OS_dow_80737570,(iVar3 * 10000) / 1000);
          FUN_8014410c(param_1,local_b0,0,0xb,0xe,0x42);
          iVar11 = (iVar3 * 700000) / (int)local_34;
          if (local_34 == 0) {
            trap(0x1c00);
          }
          if ((local_34 == 0xffffffff) && (iVar3 * 700000 == -0x80000000)) {
            trap(0x1800);
          }
          iVar3 = 0;
          if (0 < iVar11) {
            puVar6 = local_b0;
            do {
              *puVar6 = 0x2a;
              iVar3 = iVar3 + 1;
              puVar6 = puVar6 + 1;
            } while (iVar3 < 0x46 && iVar3 < iVar11);
          }
          local_b0[iVar3] = 0;
          FUN_8014410c(param_1,local_b0,0,0xd,3,0xffffffff);
          puVar7 = &DAT_80737598;
LAB_80141acc:
          FUN_8014410c(param_1,puVar7,1,DAT_80735ae0,0,0x50);
        }
        else {
          if (local_44 == 0xd) {
            puVar6 = local_b0;
            do {
              *puVar6 = 0x20;
              puVar6 = puVar6 + 1;
            } while ((int)puVar6 < (int)local_60);
            FUN_8014410c(param_1,local_b0,0,0xb,0,0x50);
            FUN_8014410c(param_1,local_b0,0,0xd,0,0x50);
            FUN_8014410c(param_1,s_System_software_written_to_FLASH_8073759c,0,0xb,0x17,0x3f);
            FUN_8014410c(param_1,s_You_will_need_to_reboot_to_activ_807375c0,0,0xd,0x16,0x3e);
            FUN_8014410c(param_1,s_<Press_any_key_to_continue>_807375e8,1,DAT_80735ae0,0x1a,0x42);
            FUN_80143e9c(param_1);
            FUN_8018f22c(puVar10,1);
            FUN_80143e60(param_1);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            FUN_80139a84(auStack_58,2);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            goto LAB_80141b04;
          }
          iVar3 = FUN_80155f04(puVar10,&DAT_80737070,0,&DAT_80737604,&local_44);
          if ((iVar3 == 0) || (local_44 != 1)) {
            pcVar5 = (char *)FUN_801563f8(puVar10,&DAT_80736f40,0,&DAT_80737608);
            if (pcVar5 == (char *)0x0) {
              uVar4 = FUN_80124ae8(auStack_210,1);
              pcVar5 = s_Unknown_failure_during_TFTP_down_8073760c;
            }
            else {
              uVar4 = FUN_80124ae8(auStack_210,1);
            }
            FUN_8013a218(uVar4,pcVar5);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            FUN_80139a84(auStack_58,2);
            *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
            goto LAB_80141b04;
          }
          puVar7 = (undefined *)FUN_801563f8(puVar10,&DAT_80736f40,0,&DAT_80737634);
          if (puVar7 != (undefined *)0x0) goto LAB_80141acc;
        }
        FUN_800ee3fc(0xfa);
      } while( true );
    }
    uVar4 = FUN_80124ae8(auStack_210,1);
    FUN_8013a218(uVar4,s_Unable_to_initiate_TFTP_download_80737518);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_80139a84(auStack_58,2);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  }
  else {
    uVar4 = FUN_80124ae8(auStack_210,1);
    FUN_8013a218(uVar4,pcVar8);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_80139a84(auStack_58,2);
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  }
LAB_80141b04:
  FUN_801245bc(auStack_210,2);
  return 1;
}


/* 0x80141b44 */

undefined4 FUN_80141b44(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [80];
  char *local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  undefined4 local_4c;
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;
  int local_1c;

  piVar2 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_b8,param_1,s_SYSTEM_80746760,0);
  local_28 = *(undefined4 *)(*piVar2 + 4);
  local_24 = FUN_801245bc;
  *(undefined4 **)(*piVar2 + 4) = &local_28;
  local_20 = auStack_b8;
  FUN_805e52d0(auStack_ac,s_Switch_Setup_807376b0);
  FUN_801440c4(param_1,0,0x15);
  FUN_801248a4(auStack_b8,2,&DAT_806859d4);
  FUN_801248f0(auStack_b8,s_Cancel_807376c0,0xfffffffe,s_Exit_setup_without_saving_change_807376c8,0
              );
  FUN_801248f0(auStack_b8,&DAT_807376ec,0x5000,s_Edit_the_fields_displayed_above__807376f4,0);
  FUN_801248f0(auStack_b8,&DAT_80737718,0xffffffff,s_Exit_setup_and_save_changes__80737720,0);
  FUN_801248f0(auStack_b8,&DAT_80737740,0x6900,s_Display_help_information__80737748,0);
  local_54 = s_Used_to_Configure_basic_paramete_80737638;
  local_5c = s_Use_arrow_keys_to_change_field_s_80737764;
  local_58 = s_and_<Enter>_to_go_to_Actions__807377b0;
  if (s_Used_to_Configure_basic_paramete_80737638[0] != '\0') {
    local_54 = s_Used_to_Configure_basic_paramete_80737638;
    do {
      local_54 = local_54 + 1;
    } while (*local_54 != '\0');
  }
  local_54 = local_54 + 1;
  iVar3 = FUN_80124ae8(auStack_b8,2);
  *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 0x20;
  iVar3 = FUN_80124ae8(auStack_b8,2);
  uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                    (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
  FUN_8016358c(0,0,uVar4,0);
  iVar3 = FUN_80124ae8(auStack_b8,3);
  *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 0x20;
  iVar3 = FUN_80124ae8(auStack_b8,3);
  uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                    (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
  FUN_8016358c(0,0,uVar4,0);
  do {
    do {
      while( true ) {
        while( true ) {
          iVar3 = FUN_80125d84(auStack_b8,0,0);
          if (iVar3 != -1) goto LAB_80141fb8;
          iVar3 = FUN_80124ae8(auStack_b8,2);
          uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                            (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
          iVar3 = FUN_80124ae8(auStack_b8,3);
          uVar5 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                            (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
          iVar3 = thunk_FUN_805e5124(uVar4,uVar5);
          if (iVar3 == 0) break;
          local_50 = s_Confirmed_password_does_not_matc_807377d0;
          local_4c = 3;
        }
        iVar3 = FUN_80124ae8(auStack_b8,2);
        pcVar6 = (char *)(**(code **)(*(int *)(iVar3 + 0x40) + 100))
                                   (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
        cVar1 = *pcVar6;
        iVar3 = FUN_80124ae8(auStack_b8,2);
        pcVar6 = (char *)(**(code **)(*(int *)(iVar3 + 0x40) + 100))
                                   (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
        iVar3 = FUN_801b1d20(cVar1 == '\0',*pcVar6 == '\0');
        if (iVar3 == 0) break;
        local_50 = s_Clear_button_must_be_enabled_bef_807377f4;
        local_4c = 2;
      }
      iVar3 = FUN_80125690(auStack_b8);
    } while (iVar3 == 0);
    iVar3 = FUN_80124ae8(auStack_b8,2);
    *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0xffffffef;
    iVar3 = FUN_80124ae8(auStack_b8,3);
    *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0xffffffef;
    iVar3 = FUN_80124ab0(auStack_b8,&DAT_80685c10);
    if (iVar3 != 0) {
      FUN_8012f424();
      DAT_80735420 = 1;
      iVar3 = FUN_80135840(s_SYSTEM_80746760,s_MENU__s_807474b0,0,&local_1c);
      if ((iVar3 != 0) && (local_1c == 0)) {
        DAT_80735420 = 0;
      }
    }
  } while (local_50 != (char *)0x0);
  iVar3 = FUN_80124ae8(auStack_b8,2);
  pcVar6 = (char *)(**(code **)(*(int *)(iVar3 + 0x40) + 100))
                             (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
  if (*pcVar6 == '\0') {
    FUN_80163108(0);
  }
  else {
    FUN_805e5570(0x80992054,&DAT_8073782c,4);
    iVar3 = FUN_80124ae8(auStack_b8,2);
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x40) + 100))
                      (iVar3 + *(short *)(*(int *)(iVar3 + 0x40) + 0x60));
    FUN_805e5570(&DAT_809920b0,uVar4,0x40);
    FUN_80163234();
  }
LAB_80141fb8:
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_801245bc(auStack_b8,2);
  return 1;
}


/* 0x80141ff8 */

undefined4 FUN_80141ff8(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 auStack_128 [104];
  char *local_c0;
  undefined4 local_98;
  code *local_94;
  undefined1 *local_90;
  undefined1 local_88 [80];
  int local_38;
  uint local_34;
  uint local_30 [2];

  piVar2 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_128,param_1,s_SYSTEM_80746760,0);
  local_98 = *(undefined4 *)(*piVar2 + 4);
  bVar1 = false;
  local_94 = FUN_801245bc;
  local_90 = auStack_128;
  *(undefined4 **)(*piVar2 + 4) = &local_98;
  uVar8 = 0;
  puVar6 = (undefined4 *)(*param_1 + 0x1a0);
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = (uint *)(*param_1 + 0x1a0);
  do {
    uVar8 = uVar8 + 1;
    *puVar7 = ~*puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar6 = (undefined4 *)(*param_1 + 0x1b8);
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  local_88[0] = 0;
  while( true ) {
    iVar3 = FUN_80155b40(*param_1,&DAT_806796f8,local_88);
    if (iVar3 == 0) break;
    iVar4 = FUN_80155f04(*param_1,&DAT_806916d4,s_PROBE_807467d4,local_88,&local_38);
    if ((iVar4 != 0) && (local_38 == 1)) {
      FUN_805f3c44(iVar3,s__ld__ld_80737830,&local_34,local_30);
      if (0x60 < (int)local_34) {
        FUN_801362e8(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,1);
        FUN_801362e8(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_30[0]);
        FUN_801362e8(s_SYSTEM_80746760,s_PROBE_TYPE__s_80746828,0,2);
        FUN_801362e8(s_SYSTEM_80746760,s_MONITORED_VLAN__s_80746838,0,local_34 - 0x60);
        break;
      }
      if (!bVar1) {
        FUN_801362e8(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,1);
        bVar1 = true;
        FUN_801362e8(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_30[0]);
        FUN_801362e8(s_SYSTEM_80746760,s_PROBE_TYPE__s_80746828,0,1);
      }
      if (local_34 != 0 && local_34 < 0x61) {
        puVar7 = (uint *)((local_34 - 1 >> 5) * 4 + *param_1 + 0x1b8);
        *puVar7 = *puVar7 | 1 << (local_34 - 1 & 0x1f);
      }
    }
  }
  FUN_80129edc(auStack_128,*(undefined4 *)(param_2 + 0x18),param_2,*(undefined4 *)(param_2 + 0xc));
  do {
    do {
      iVar3 = FUN_80125d84(auStack_128,0,0);
      if (iVar3 != -1) goto LAB_801425c8;
      iVar3 = FUN_80125690(auStack_128);
    } while (iVar3 == 0);
    local_88[0] = 0;
    while( true ) {
      iVar3 = FUN_80155b40(*param_1,&DAT_806796f8,local_88);
      if (iVar3 == 0) break;
      FUN_80155e48(*param_1,&DAT_806796f8,local_88,6);
    }
    iVar3 = FUN_80124ae8(auStack_128,0);
    if (*(int *)(iVar3 + 0x4c) == 1) {
      iVar3 = FUN_80124ae8(auStack_128,2);
      if (*(int *)(iVar3 + 0x4c) == 1) {
        uVar8 = 0;
        puVar6 = (undefined4 *)(*param_1 + 0x1b8);
        do {
          *puVar6 = 0;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < 3);
        FUN_80124ab0(auStack_128,param_2);
        FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_30);
        if ((*param_1 + 0x1b8 == 0) || (local_30[0] == 0 || 0x60 < local_30[0])) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)((local_30[0] - 1 >> 5) * 4 + *param_1 + 0x1b8) &
                  1 << (local_30[0] - 1 & 0x1f);
        }
        if (uVar8 == 0) {
          for (local_34 = 1; (int)local_34 < 0x61; local_34 = local_34 + 1) {
            if ((*param_1 + 0x1b8 == 0) || (local_34 == 0 || 0x60 < local_34)) {
              uVar8 = 0;
            }
            else {
              uVar8 = *(uint *)((local_34 - 1 >> 5) * 4 + *param_1 + 0x1b8) &
                      1 << (local_34 - 1 & 0x1f);
            }
            if (uVar8 != 0) {
              FUN_805f2cf0(local_88,s__ld__ld_80737838,local_34,local_30[0]);
              iVar3 = FUN_80155e48(*param_1,&DAT_806796f8,local_88,4);
              if (iVar3 == 0) {
                local_c0 = s_Unable_to_add_PROBE_record_80737840;
                break;
              }
            }
          }
        }
        else {
          FUN_801247ec(auStack_128,s_MONITORED_PORT_8074689c);
          local_c0 = s_Monitoring_port_can_NOT_be_monit_8073785c;
          iVar3 = FUN_80124ae8(auStack_128,3);
          iVar4 = 0;
          while ((iVar4 < *(int *)(iVar3 + 0x168) &&
                 (iVar5 = FUN_80146b18(iVar3,iVar4,0), *(uint *)(iVar5 + 0x4c) != local_30[0]))) {
            iVar4 = iVar4 + 1;
          }
          FUN_80149010(iVar3,iVar4,2);
        }
      }
      else {
        iVar3 = FUN_80124ae8(auStack_128,3);
        *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0xffffffef;
        FUN_80124ab0(auStack_128,param_2);
        FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_30);
        iVar3 = FUN_80124ae8(auStack_128,3);
        FUN_805f2cf0(local_88,s__ld__ld_80737884,*(int *)(iVar3 + 0x4c) + 0x60,local_30[0]);
        iVar3 = FUN_80155e48(*param_1,&DAT_806796f8,local_88,4);
        if (iVar3 == 0) {
          local_c0 = s_Unable_to_add_PROBE_record_8073788c;
        }
      }
    }
    else {
      FUN_80124ab0(auStack_128,param_2);
    }
  } while (local_c0 != (char *)0x0);
  FUN_8012f424();
LAB_801425c8:
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_801245bc(auStack_128,2);
  return 1;
}


/* 0x80142618 */

/* WARNING: Removing unreachable block (ram,0x80142b20) */

undefined4 FUN_80142618(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_1b8 [16];
  undefined *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined1 *local_194;
  undefined4 local_190;
  undefined4 local_18c;
  int local_188 [3];
  undefined1 auStack_17c [80];
  char *local_12c;
  char *local_124;
  undefined4 local_f8;
  code *local_f4;
  int *local_f0;
  undefined1 auStack_e8 [24];
  int local_d0 [2];
  int *local_c8;
  undefined *local_c4;
  undefined1 *local_c0;
  byte local_b8 [8];
  undefined1 auStack_b0 [84];
  int *local_5c;
  int local_54;
  int *local_4c;
  int local_44;
  undefined4 local_3c;
  int *local_34;
  undefined4 local_2c;
  int local_24;
  uint local_1c;
  undefined1 *local_14;
  int *local_c;

  local_5c = param_1;
  local_4c = (int *)FUN_805d62a4();
  FUN_801244f0(local_188,local_5c,0,0);
  local_f8 = *(undefined4 *)(*local_4c + 4);
  local_f0 = local_188;
  local_f4 = FUN_801245bc;
  *(undefined4 **)(*local_4c + 4) = &local_f8;
  local_c = local_f0;
  FUN_805f2cf0(auStack_17c,s__s____s_807378a8,local_188[0] + 0xc,s_Stack_Access_807378b0);
  FUN_801440c4(local_5c,0,0x15);
  FUN_805f2cf0(auStack_e8,&DAT_807378c0,0xf);
  local_3c = FUN_805d67d0(0x10bc);
  local_34 = local_4c;
  local_d0[0] = *local_4c;
  local_d0[1] = 0;
  local_c8 = local_c;
  local_c4 = &DAT_801426f8;
  *local_4c = (int)local_d0;
  local_1a8 = (undefined *)0x2;
  local_1a4 = 0x4e;
  local_1a0 = 0xe;
  local_194 = auStack_e8;
  local_19c = 0;
  local_198 = 0;
  local_190 = 0;
  local_18c = 0;
  local_c0 = auStack_1b8;
  local_54 = FUN_8014c984(local_3c,&DAT_8067c334,local_5c);
  *local_4c = *(int *)*local_4c;
  FUN_8012470c(local_188,local_54);
  local_1a8 = (undefined *)0x0;
  FUN_801248f0(local_188,s_Cancel_807378c4,0xfffffffe,s_Return_to_previous_screen__807378cc);
  local_1a8 = (undefined *)0x0;
  FUN_801248f0(local_188,s_eXecute_807378e8,0xffffffff,s_Access_Stack_Member_807378f0);
  local_1a8 = (undefined *)0x0;
  FUN_801248f0(local_188,&DAT_80737904,0x6900,s_Display_help_information__8073790c);
  local_124 = s_Connect_to_a_specific_stack_memb_80759880;
  local_12c = s_Use_arrow_keys_to_change_field_s_80737928;
  if (s_Connect_to_a_specific_stack_memb_80759880[0] != '\0') {
    local_124 = s_Connect_to_a_specific_stack_memb_80759880;
    do {
      local_124 = local_124 + 1;
    } while (*local_124 != '\0');
  }
  local_124 = local_124 + 1;
  FUN_801251e4(local_188);
  local_14 = auStack_b0;
  pcVar1 = *(code **)(*(int *)(local_54 + 0x40) + 0x1c);
  iVar2 = local_54 + *(short *)(*(int *)(local_54 + 0x40) + 0x18);
LAB_80142840:
  (*pcVar1)(iVar2);
  FUN_80124b24(local_188);
LAB_80142850:
  local_44 = 0;
  local_b8[0] = FUN_80143e9c(local_5c);
  if (1 < (byte)(local_b8[0] + 0x80)) goto code_r0x80142874;
  goto LAB_80142884;
code_r0x80142874:
  local_44 = FUN_80124bb4(local_188,local_b8);
  if (local_44 == 0) goto LAB_80142850;
LAB_80142884:
  if (local_44 == -2) {
    FUN_80124b6c(local_188);
    (**(code **)(*(int *)(local_54 + 0x40) + 0x24))
              (local_54 + *(short *)(*(int *)(local_54 + 0x40) + 0x20));
    *(undefined4 *)(*local_4c + 4) = **(undefined4 **)(*local_4c + 4);
    FUN_801245bc(local_188,2);
    return 1;
  }
  if ((local_44 != -1) || (iVar2 = FUN_80125690(local_188), iVar2 == 0)) {
    if ((local_b8[0] < 0x82) && (0x7f < local_b8[0])) {
      (**(code **)(*(int *)(local_54 + 0x40) + 0x34))
                (local_54 + *(short *)(*(int *)(local_54 + 0x40) + 0x30),local_b8);
    }
    goto LAB_80142850;
  }
  local_24 = -1;
  local_1c = 0;
  local_2c = FUN_805e34d0(*(undefined4 *)(local_54 + *(int *)(local_54 + 0xb4) * 0x10 + 0xc4));
  FUN_80162118(*local_5c,0xff,0xff);
  local_1a8 = &DAT_80737954;
  FUN_80162140(*local_5c,1,1,0x10);
  local_1a8 = &DAT_80737958;
  FUN_80162140(*local_5c,1,1,0x100);
  iVar2 = FUN_803240f8(local_2c);
  if (iVar2 != 0) {
    iVar2 = FUN_80319ab8(local_2c,auStack_b0);
    local_1c = (uint)(iVar2 != 0);
  }
  if (local_1c == 0) {
    FUN_805f2cf0(auStack_b0,s_ERROR_____Not_Valid_Member_80737980);
  }
  else {
    *(undefined4 *)(*local_5c + 8) = 0;
    *(undefined4 *)(*local_5c + 0xd8) = 1;
    local_24 = FUN_8018e590(*local_5c,local_14);
    if (local_24 != 0) {
      FUN_805f2cf0(local_14,s_ERROR_____telnet_failed__error___8073795c,local_24);
    }
    *(undefined4 *)(*local_5c + 0xd8) = 0;
  }
  FUN_8018f22c(*local_5c,1);
  if (local_24 != 0) {
    local_1a8 = (undefined *)0x0;
    local_1a4 = 0xffffffff;
    FUN_8014410c(local_5c,auStack_b0,0,0);
  }
  local_1a8 = &DAT_8073799c;
  FUN_80162140(*local_5c,0x18,1,3);
  local_1a8 = (undefined *)0x1b;
  local_1a4 = 0xffffffff;
  FUN_8014410c(local_5c,s_Press_any_key_to_continue_807379a0,1,0x15);
  FUN_80143e9c(local_5c);
  FUN_80143e60(local_5c);
  pcVar1 = *(code **)(*(int *)(local_54 + 0x40) + 0x1c);
  iVar2 = local_54 + *(short *)(*(int *)(local_54 + 0x40) + 0x18);
  goto LAB_80142840;
}


/* 0x80142b44 */

undefined4 FUN_80142b44(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_78 [76];
  int local_2c;
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8014e338(auStack_78,&DAT_807379e8,0,param_1,0x11,0,0,0,&LAB_8014b190);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8014f6f0;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_78;
  FUN_8014e6f0(auStack_78,2);
  FUN_8014ed90(auStack_78);
  do {
    iVar2 = FUN_8013ab18(auStack_78);
    if (iVar2 == -1) {
      if (local_2c == 1) {
        FUN_8018f130(*param_1);
      }
      *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
      FUN_8013a064(auStack_78,2);
      return 1;
    }
  } while (iVar2 != -2);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8013a064(auStack_78,2);
  return 0;
}


/* 0x80142c80 */

undefined4 FUN_80142c80(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e8 [80];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [76];
  undefined4 local_34;
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;

  piVar1 = (int *)FUN_805d62a4();
  iVar2 = FUN_80153b14();
  if (iVar2 < 2) {
    FUN_805f2cf0(auStack_98,&DAT_80737ad0);
    FUN_805f2cf0(auStack_e8,&DAT_80737ad4,*(undefined4 *)(param_2 + 0x18));
LAB_80142df0:
    FUN_8014f890(param_1,auStack_e8,param_2,auStack_98,0,0);
    uVar3 = 1;
  }
  else {
    FUN_8014e338(auStack_80,&DAT_80737a80,0,param_1,0x11,0,s_sz4Select_VLAN___80737ab1 + 3,0,
                 &LAB_8014b190);
    local_30 = *(undefined4 *)(*piVar1 + 4);
    local_2c = FUN_8014f6f0;
    *(undefined4 **)(*piVar1 + 4) = &local_30;
    local_28 = auStack_80;
    FUN_8014ed90();
    do {
      iVar2 = FUN_8013ab18(auStack_80);
      if (iVar2 == -1) {
        FUN_805f2cf0(auStack_98,&DAT_80737ac4,local_34);
        uVar3 = FUN_8014f5dc(auStack_80);
        FUN_805f2cf0(auStack_e8,s__s____s_80737ac8,*(undefined4 *)(param_2 + 0x18),uVar3);
        *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
        FUN_8013a064(auStack_80,2);
        goto LAB_80142df0;
      }
    } while (iVar2 != -2);
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8013a064(auStack_80,2);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80142e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80142e34(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e0 [80];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [76];
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  DAT_80737b4c = &DAT_8098f920;
  FUN_8014e338(auStack_78,&DAT_80737b3c,0,param_1,0x11,0,s_Select_port___80737b70,
               PTR_s_Type_port_number_or_press_<Space_80737b6c,&LAB_8014b190);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8014f6f0;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_78;
  FUN_8014e6f0(auStack_78,_DAT_8098f920);
  FUN_8014ed90(auStack_78);
  do {
    iVar2 = FUN_8013ab18(auStack_78);
    if (iVar2 == -1) {
      FUN_805f2cf0(auStack_90,&DAT_80737b80,local_2c);
      uVar3 = FUN_8014f5dc(auStack_78);
      FUN_805f2cf0(auStack_e0,s__s___Port__s_80737b84,*(undefined4 *)(param_2 + 0x18),uVar3);
      FUN_8014f890(param_1,auStack_e0,param_2,auStack_90,0,0);
      *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
      FUN_8013a064(auStack_78,2);
      return 1;
    }
  } while (iVar2 != -2);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8013a064(auStack_78,2);
  return 0;
}


/* 0x80142ff0 */

/* WARNING: Removing unreachable block (ram,0x801431ac) */
/* WARNING: Removing unreachable block (ram,0x801431fc) */
/* WARNING: Removing unreachable block (ram,0x80143224) */

int FUN_80142ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined1 local_78 [52];
  int local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_24;
  int *local_1c;

  local_24 = param_5;
  local_44 = param_1;
  local_3c = param_2;
  local_34 = param_3;
  local_2c = param_4;
  local_1c = (int *)FUN_805d62a4();
  FUN_805e5490(param_6);
  FUN_80139e8c(local_44,local_3c,0,local_34);
  *local_1c = (int)local_78;
  *(undefined **)(local_44 + 0x40) = &DAT_8067a350;
  *(undefined4 *)(local_44 + 0x44) = param_7;
  *(undefined4 *)(local_44 + 0x48) = 0xffffffff;
  *(undefined1 *)(local_44 + 0x4c) = 0;
  if (param_8 != 0) {
    pbVar3 = *(byte **)(local_44 + 0x14);
    bVar1 = *pbVar3;
    while (bVar1 != 0) {
      bVar2 = false;
      if (0x40 < *pbVar3) {
        bVar2 = *pbVar3 < 0x5b;
      }
      if (bVar2) {
        *(int *)(local_44 + 0x48) = (int)pbVar3 - *(int *)(local_44 + 0x14);
        break;
      }
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
    if (-1 < *(int *)(local_44 + 0x48)) {
      *(undefined1 *)(local_44 + 0x4c) =
           *(undefined1 *)(*(int *)(local_44 + 0x14) + *(int *)(local_44 + 0x48));
    }
  }
  *local_1c = *(int *)*local_1c;
  return local_44;
}


/* 0x8014323c */

undefined4 FUN_8014323c(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;

  if (0x5e < *param_2 - 0x20) {
    if (*param_2 == 0xd) {
      return param_1[0x11];
    }
    if (*param_2 == 0x80) {
      return 0x5400;
    }
    if (*param_2 == 0x81) {
      return 0x5300;
    }
    if (*param_2 == 0x83) {
      return 0x5500;
    }
    if (*param_2 == 0x82) {
      return 0x5600;
    }
    if (*param_2 == 9) {
      return 0x5100;
    }
  }
  if (*param_2 == 0xfe) {
    FUN_80143fc4(*param_1,*param_2);
    uVar1 = 0xfffffffe;
  }
  else {
    FUN_801439b8(*param_1,1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),
                 param_1[9]);
    FUN_801436d4(*param_1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80143340 */

void FUN_80143340(undefined4 *param_1)

{
  FUN_801439b8(*param_1,1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  FUN_8013a2bc(param_1,param_1[8]);
  FUN_801436d4(*param_1);
  return;
}


/* 0x801433a8 */

void FUN_801433a8(undefined4 *param_1)

{
  FUN_801439b8(*param_1,0,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  if (-1 < (int)param_1[0x12]) {
    FUN_801439b8(*param_1,2,(int)*(short *)(param_1 + 2),
                 (int)*(short *)((int)param_1 + 10) + param_1[0x12],1);
  }
  FUN_801436d4(*param_1);
  FUN_8013a2bc(param_1,0);
  return;
}


/* 0x80143450 */

void FUN_80143450(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = false;
  if (param_1[7] != 0) {
    bVar1 = *(char *)param_1[7] != '\0';
  }
  if (bVar1) {
    uVar2 = FUN_805e5490(param_1[7]);
    FUN_801438c8(*param_1,param_1[7],0,(int)*(short *)((int)param_1 + 0xe),
                 (int)*(short *)(param_1 + 4),uVar2);
  }
  FUN_801438c8(*param_1,param_1[5],0,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10)
               ,param_1[9]);
  if (-1 < (int)param_1[0x12]) {
    FUN_801439b8(*param_1,2,(int)*(short *)(param_1 + 2),
                 (int)*(short *)((int)param_1 + 10) + param_1[0x12],1);
  }
  return;
}


/* 0x80143564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80143564(void)

{
  if (_DAT_8098ff60 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_8098ff60,s_8MENU_FLD_80738084,&DAT_8091d5a0);
  }
  return &DAT_8098ff60;
}


/* 0x801435bc */

void FUN_801435bc(void)

{
  FUN_8013a064();
  return;
}


/* 0x801435e0 */

undefined4 * FUN_801435e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;

  *param_1 = param_2;
  param_1[1] = 0;
  uVar1 = FUN_805d6ca0(0xdc0);
  param_1[2] = uVar1;
  uVar1 = FUN_805d6ca0(0xdc0);
  param_1[3] = uVar1;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  FUN_805e5050(param_1[2],0,0xdc0);
  puVar3 = (undefined2 *)param_1[3];
  iVar2 = 0x6df;
  do {
    *puVar3 = 0x20;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (-1 < iVar2);
  return param_1;
}


/* 0x8014366c */

void FUN_8014366c(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_805d7040();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x801436d4 */

void FUN_801436d4(undefined4 *param_1)

{
  bool bVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_8016216c(*param_1,0,0);
  psVar3 = (short *)(param_1[2] + 0xdbe);
  while( true ) {
    bVar1 = false;
    if ((short *)param_1[2] <= psVar3) {
      bVar1 = *psVar3 == 0x20;
    }
    if (!bVar1) break;
    psVar3 = psVar3 + -1;
  }
  psVar2 = (short *)(param_1[3] + 0xdbe);
  while( true ) {
    bVar1 = false;
    if ((short *)param_1[3] <= psVar2) {
      bVar1 = *psVar2 == 0x20;
    }
    if (!bVar1) break;
    psVar2 = psVar2 + -1;
  }
  iVar4 = (((int)psVar2 - param_1[3] >> 1) + 1) / 0x50;
  if (iVar4 < (((int)psVar3 - param_1[2] >> 1) + 1) / 0x50 && iVar4 < 0x15) {
    FUN_8014401c(param_1,iVar4,0x15);
  }
  iVar6 = 0;
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 1;
    FUN_8014433c(param_1,iVar4,param_1[3] + iVar6);
    iVar6 = iVar6 + 0xa0;
    iVar4 = iVar5;
  } while (iVar5 < 0x16);
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_8016216c(*param_1,*(ushort *)(param_1 + 4) + 3,*(ushort *)((int)param_1 + 0x12) + 1);
  }
  return;
}


/* 0x8014384c */

void FUN_8014384c(int param_1,ushort param_2,short param_3,int param_4,int param_5,int param_6)

{
  int iVar1;

  if (0 < param_6) {
    iVar1 = param_5 + param_6;
    if (0x4f < param_5) {
      param_2 = 0x2a;
      param_5 = 0x4f;
      iVar1 = param_6 + 0x4f;
    }
    if (0x50 < iVar1) {
      param_6 = 0x50 - param_5;
    }
    if (param_6 != 0) {
      do {
        iVar1 = param_4 * 0x50 + param_5;
        param_5 = param_5 + 1;
        param_6 = param_6 + -1;
        *(ushort *)(iVar1 * 2 + *(int *)(param_1 + 0xc)) = param_3 << 8 | param_2 & 0xff;
      } while (param_6 != 0);
    }
  }
  return;
}


/* 0x801438c8 */

void FUN_801438c8(undefined4 param_1,char *param_2,undefined1 param_3,undefined4 param_4,int param_5
                 ,int param_6)

{
  char cVar1;
  bool bVar2;

  if (param_6 < 0) {
    param_6 = FUN_805e5490(param_2);
  }
  while( true ) {
    bVar2 = false;
    if (*param_2 != '\0') {
      bVar2 = *param_2 != '\n';
    }
    if (!bVar2) break;
    if (param_6 == 0) {
      return;
    }
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    FUN_8014384c(param_1,cVar1,param_3,param_4,param_5,1);
    param_6 = param_6 + -1;
    param_5 = param_5 + 1;
  }
  if (0 < param_6) {
    FUN_8014384c(param_1,0x20,param_3,param_4,param_5,param_6);
  }
  return;
}


/* 0x801439b8 */

void FUN_801439b8(int param_1,short param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (0 < param_5 && param_4 < 0x50) {
    if (0x50 < param_4 + param_5) {
      param_5 = 0x50 - param_4;
    }
    for (; iVar1 = param_3 * 0x50 + param_4, param_5 != 0; param_5 = param_5 + -1) {
      param_4 = param_4 + 1;
      iVar1 = iVar1 * 2;
      *(ushort *)(iVar1 + *(int *)(param_1 + 0xc)) =
           *(ushort *)(iVar1 + *(int *)(param_1 + 0xc)) & 0xff | param_2 << 8;
    }
  }
  return;
}


/* 0x80143a44 */

void FUN_80143a44(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1[2] + param_2 * 0xa0;
  iVar5 = param_1[3] + param_2 * 0xa0;
  FUN_805e4eb0(iVar4,iVar4 + 0xa0,(param_3 - param_2) * 0xa0);
  iVar4 = 0x4f;
  puVar2 = (undefined2 *)(param_3 * 0xa0 + param_1[2]);
  do {
    *puVar2 = 0x20;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 1;
  } while (-1 < iVar4);
  FUN_805e4eb0(iVar5,iVar5 + 0xa0,(param_3 - param_2) * 0xa0);
  iVar4 = 0x4f;
  puVar2 = (undefined2 *)(param_3 * 0xa0 + param_1[3]);
  do {
    *puVar2 = 0x20;
    iVar4 = iVar4 + -1;
    puVar2 = puVar2 + 1;
  } while (-1 < iVar4);
  FUN_801621b4(*param_1,param_2 + 3,param_3 + 3);
  FUN_80162140(*param_1,0xff,1,3,param_4);
  iVar4 = FUN_805e5490(param_4);
  if (0x50 < iVar4) {
    iVar4 = 0x50;
  }
  iVar5 = 0;
  if (iVar4 != 0) {
    do {
      bVar1 = *param_4;
      param_4 = param_4 + 1;
      iVar3 = (param_3 * 0x50 + iVar5) * 2;
      *(ushort *)(iVar3 + param_1[2]) = (ushort)bVar1;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
      *(ushort *)(iVar3 + param_1[3]) = (ushort)bVar1;
    } while (iVar4 != 0);
  }
  return;
}


/* 0x80143bd0 */

void FUN_80143bd0(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar4 = param_2 * 0xa0;
  iVar2 = param_1[3];
  FUN_805e4eb0(param_1[2] + iVar4 + 0xa0,param_1[2] + iVar4,(param_3 - param_2) * 0xa0);
  iVar3 = 0x4f;
  puVar5 = (undefined2 *)(iVar4 + param_1[2]);
  do {
    *puVar5 = 0x20;
    iVar3 = iVar3 + -1;
    puVar5 = puVar5 + 1;
  } while (-1 < iVar3);
  FUN_805e4eb0(iVar2 + iVar4 + 0xa0,iVar2 + iVar4,(param_3 - param_2) * 0xa0);
  iVar2 = 0x4f;
  puVar5 = (undefined2 *)(param_2 * 0xa0 + param_1[3]);
  do {
    *puVar5 = 0x20;
    iVar2 = iVar2 + -1;
    puVar5 = puVar5 + 1;
  } while (-1 < iVar2);
  FUN_801621b4(*param_1,param_2 + 3,param_3 + 3);
  FUN_80162140(*param_1,0xfe,1,3,param_4);
  iVar2 = FUN_805e5490(param_4);
  if (0x50 < iVar2) {
    iVar2 = 0x50;
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    do {
      bVar1 = *param_4;
      param_4 = param_4 + 1;
      iVar4 = (param_2 * 0x50 + iVar3) * 2;
      *(ushort *)(iVar4 + param_1[2]) = (ushort)bVar1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
      *(ushort *)(iVar4 + param_1[3]) = (ushort)bVar1;
    } while (iVar2 != 0);
  }
  return;
}


/* 0x80143d58 */

void FUN_80143d58(int param_1,int param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;

  puVar2 = (ushort *)(*(int *)(param_1 + 0xc) + param_2 * 0xa0 + param_3 * 2);
  puVar5 = puVar2 + param_4 + -1;
  if (param_3 + param_4 < 0x51 && 0 < param_4) {
    iVar4 = 0;
    puVar1 = puVar2;
    while (puVar1 < puVar5) {
      puVar3 = puVar1 + 1;
      if (((*puVar3 ^ *puVar1) & 0xff00) != 0) {
        FUN_80144248(param_1,param_2,param_3,puVar2,puVar1);
        param_3 = param_3 + iVar4;
        iVar4 = 0;
        puVar2 = puVar3;
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar3;
    }
    FUN_80144248(param_1,param_2,param_3,puVar2,puVar1);
  }
  return;
}


/* 0x80143e60 */

void FUN_80143e60(int param_1)

{
  FUN_805e5050(*(undefined4 *)(param_1 + 8),0,0xdc0);
  FUN_801436d4(param_1);
  return;
}


/* 0x80143e9c */

char FUN_80143e9c(undefined4 *param_1)

{
  char cVar1;
  char cVar2;

  if (*(char *)((int)param_1 + 0x15) != '\0') {
    cVar1 = *(char *)((int)param_1 + 0x15);
    *(undefined1 *)((int)param_1 + 0x15) = 0;
    if ((byte)(cVar1 + 0x43U) < 2) {
      return cVar1;
    }
    *(char *)((int)param_1 + 0x16) = cVar1;
    goto LAB_80143fa4;
  }
  cVar1 = FUN_8015fef0(*param_1);
  if ((*(char *)((int)param_1 + 0x16) == '\x7f') && (cVar1 == ' ')) {
    FUN_8015d574(*param_1,0xfa);
    cVar2 = FUN_8015fef0(*param_1);
    if (cVar2 == '\x7f') {
      cVar1 = FUN_8015fef0(*param_1);
      if (cVar1 != -0x42) {
        *(char *)((int)param_1 + 0x16) = cVar1;
      }
      goto LAB_80143fa4;
    }
    if (cVar2 == -0x43) goto LAB_80143fa4;
    FUN_80143fc4(param_1,cVar2);
    if (cVar2 == -0x42) {
      return ' ';
    }
  }
  else if ((byte)(cVar1 + 0x43U) < 2) {
    return cVar1;
  }
  *(char *)((int)param_1 + 0x16) = cVar1;
LAB_80143fa4:
  return cVar1;
}


/* 0x80143fc4 */

void FUN_80143fc4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x15) = param_2;
  return;
}


/* 0x80143fd0 */

undefined4 FUN_80143fd0(undefined4 *param_1)

{
  int iVar1;

  if ((*(char *)((int)param_1 + 0x15) == -2) || (iVar1 = FUN_80162054(*param_1), iVar1 != 0)) {
    return 1;
  }
  return 0;
}


/* 0x8014401c */

void FUN_8014401c(undefined4 *param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;

  iVar2 = 0xff;
  if (param_3 < 0x15) {
    iVar2 = param_3 + 3;
  }
  FUN_80162140(*param_1,param_2 + 3,iVar2,1,&DAT_80738090);
  puVar1 = (undefined2 *)(param_2 * 0xa0 + param_1[2]);
  for (iVar2 = (param_3 - param_2) * 0x50 + 0x4f; -1 < iVar2; iVar2 = iVar2 + -1) {
    *puVar1 = 0x20;
    puVar1 = puVar1 + 1;
  }
  return;
}


/* 0x801440c4 */

void FUN_801440c4(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;

  puVar1 = (undefined2 *)(param_2 * 0xa0 + *(int *)(param_1 + 0xc));
  for (iVar2 = (param_3 - param_2) * 0x50 + 0x4f; -1 < iVar2; iVar2 = iVar2 + -1) {
    *puVar1 = 0x20;
    puVar1 = puVar1 + 1;
  }
  return;
}


/* 0x8014410c */

void FUN_8014410c(int param_1,byte *param_2,uint param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort auStack_c8 [84];

  if (param_6 < 0) {
    param_6 = FUN_805e5490(param_2);
  }
  if (param_6 != 0) {
    if (0x50 < param_5 + param_6) {
      param_6 = 0x50 - param_5;
    }
    FUN_805e4eb0(auStack_c8,*(int *)(param_1 + 8) + param_4 * 0xa0,0xa0);
    iVar3 = 0;
    if (0 < param_6) {
      do {
        if (*param_2 == 0) break;
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        iVar2 = param_5 + iVar3;
        iVar3 = iVar3 + 1;
        auStack_c8[iVar2] = (ushort)bVar1 | (ushort)((param_3 & 0xff) << 8);
      } while (iVar3 < param_6);
      if (iVar3 < param_6) {
        do {
          auStack_c8[param_5 + iVar3] = (ushort)((param_3 & 0xff) << 8) | 0x20;
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_6);
      }
    }
    FUN_8014433c(param_1,param_4,auStack_c8);
  }
  return;
}


/* 0x80144248 */

void FUN_80144248(undefined4 *param_1,int param_2,int param_3,ushort *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 local_78 [96];

  iVar5 = (param_5 - (int)param_4 >> 1) + 1;
  iVar2 = 0;
  if (0 < iVar5) {
    puVar4 = local_78;
    puVar3 = param_4;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
      *puVar4 = (char)uVar1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < iVar5);
  }
  local_78[iVar2] = 0;
  FUN_80162140(*param_1,param_2 + 3,param_3 + 1,
               *(int *)(&DAT_8067a3c0 + (uint)(*param_4 >> 8) * 4) + 2,local_78);
  FUN_805e4eb0(param_1[2] + param_2 * 0xa0 + param_3 * 2,param_4,iVar5 * 2);
  return;
}


/* 0x8014433c */

void FUN_8014433c(undefined4 *param_1,int param_2,ushort *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  short *psVar9;
  ushort *puVar10;
  ushort *puVar11;

  psVar9 = (short *)(param_1[2] + param_2 * 0xa0 + 0x9e);
  iVar2 = 0x4f;
  iVar6 = 0x50;
  do {
    iVar5 = iVar2;
    if (*psVar9 != 0x20) break;
    psVar9 = psVar9 + -1;
    iVar2 = iVar5 + -1;
    iVar6 = iVar5;
  } while (-1 < iVar5 + -1);
  puVar3 = param_3 + 0x4f;
  iVar2 = 0x50;
  iVar5 = 0x4f;
  do {
    if (*puVar3 != 0x20) break;
    iVar4 = iVar5 + -1;
    puVar3 = puVar3 + -1;
    iVar2 = iVar5;
    iVar5 = iVar4;
  } while (-1 < iVar4);
  iVar5 = 0;
  puVar10 = (ushort *)(param_1[2] + param_2 * 0xa0);
  puVar3 = param_3;
  do {
    if (*puVar10 != *puVar3) break;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar5 < 0x50);
  if (iVar5 + 5 <= iVar6 - iVar2) {
    FUN_80162140(*param_1,param_2 + 3,1,3,&DAT_80738094);
    puVar1 = (undefined2 *)(param_2 * 0xa0 + param_1[2]);
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      *puVar1 = 0x20;
      puVar1 = puVar1 + 1;
    }
  }
  iVar6 = 0;
  puVar11 = (ushort *)(param_1[2] + param_2 * 0xa0);
  puVar3 = param_3;
  puVar10 = param_3;
  puVar7 = param_3 + -1;
  do {
    if (*puVar10 == *puVar11) {
      puVar8 = puVar7;
      if (puVar3 == puVar10) {
        puVar3 = puVar3 + 1;
      }
      else if ((9 < (int)puVar10 - (int)puVar7 >> 1) ||
              ((puVar3 <= puVar7 && (((*puVar10 ^ puVar10[-1]) & 0xff00) != 0)))) {
        FUN_80144248(param_1,param_2,(int)puVar3 - (int)param_3 >> 1,puVar3,puVar7);
        puVar3 = puVar10 + 1;
      }
    }
    else {
      puVar8 = puVar10;
      if ((puVar3 <= puVar7) && (((*puVar10 ^ puVar10[-1]) & 0xff00) != 0)) {
        FUN_80144248(param_1,param_2,(int)puVar3 - (int)param_3 >> 1,puVar3,puVar7);
        puVar3 = puVar10;
      }
    }
    iVar6 = iVar6 + 1;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
    puVar7 = puVar8;
  } while (iVar6 < 0x50);
  if (puVar3 <= puVar8) {
    FUN_80144248(param_1,param_2,(int)puVar3 - (int)param_3 >> 1,puVar3,puVar8);
  }
  return;
}


/* 0x801445b0 */

int FUN_801445b0(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  bVar2 = false;
  iVar6 = 0;
  do {
    while( true ) {
      if (param_2[3] == 0) {
        return iVar6;
      }
      if ((*param_2 & 0x10000) == 0) break;
LAB_80144604:
      param_2 = param_2 + 0xd;
    }
    if ((*param_2 & 0x20000) != 0) {
      bVar2 = true;
    }
    uVar3 = FUN_8011eea0(param_2,0);
    uVar4 = FUN_805e5490(param_2[6]);
    if (uVar3 < uVar4) {
      uVar3 = FUN_805e5490(param_2[6]);
    }
    iVar5 = iVar6 + 2;
    if (bVar2) {
      if ((*param_2 & 0x20000) == 0) {
        bVar2 = false;
        *(int *)(param_1 + 0x9f14) = *(short *)(param_1 + 10) + iVar6;
        iVar5 = iVar6 + 3;
      }
      else {
        iVar5 = iVar6 + 2;
      }
    }
    iVar6 = iVar5 + uVar3;
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      if (bVar2) {
        bVar2 = false;
        iVar6 = iVar6 + 1;
        *(int *)(param_1 + 0x9f14) = *(short *)(param_1 + 10) + iVar6 + -1;
      }
      iVar5 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar5 != 0) {
        iVar5 = FUN_801445b0(param_1,iVar5);
        iVar6 = iVar6 + iVar5;
      }
      goto LAB_80144604;
    }
    param_2 = param_2 + 0xd;
  } while( true );
}


/* 0x80144740 */

int FUN_80144740(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x168);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar1 = FUN_80147734(param_1,*(int *)(param_1 + 0x168) + -1);
    uVar2 = (uint)(iVar1 == 0);
  }
  return iVar3 - uVar2;
}


/* 0x80144784 */

int FUN_80144784(int param_1,uint *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_78 [80];

  iVar8 = 0;
  bVar2 = false;
  do {
    while( true ) {
      if (param_2[3] == 0) {
        return iVar8;
      }
      if ((*param_2 & 0x10000) == 0) break;
LAB_801447ec:
      param_2 = param_2 + 0xd;
    }
    if ((*param_2 & 0x20000) != 0) {
      bVar2 = true;
    }
    if ((bVar2) && ((*param_2 & 0x20000) == 0)) {
      bVar2 = false;
      iVar8 = iVar8 + 1;
    }
    uVar3 = FUN_8011eea0(param_2,0);
    puVar7 = (undefined1 *)param_2[6];
    if ((param_5 != 0) && ((undefined *)param_2[4] == &DAT_807418ac)) {
      FUN_8014b218(&DAT_80990750,param_5,auStack_78,uVar3 + 1);
      puVar7 = auStack_78;
    }
    uVar4 = FUN_805e5490(puVar7);
    if (uVar3 < uVar4) {
      uVar3 = FUN_805e5490(puVar7);
    }
    bVar1 = false;
    if (param_3 + iVar8 <= (int)*(short *)(param_4 + 10)) {
      bVar1 = (int)*(short *)(param_4 + 10) <= (int)(param_3 + iVar8 + uVar3);
    }
    if (bVar1) {
      if ((param_5 == 0) || ((undefined *)param_2[4] != &DAT_807418ac)) {
        *(undefined1 **)(param_4 + 0x1c) = puVar7;
      }
      else {
        if (((*(uint *)(param_4 + 0x30) & 2) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
          FUN_805d7040();
        }
        *(uint *)(param_4 + 0x30) = *(uint *)(param_4 + 0x30) | 2;
        iVar6 = FUN_805e5490(puVar7);
        uVar5 = FUN_805d6ca0(iVar6 + 1);
        *(undefined4 *)(param_4 + 0x1c) = uVar5;
        FUN_805e52d0(*(undefined4 *)(param_4 + 0x1c),puVar7);
      }
      *(short *)(param_4 + 0xe) = *(short *)(param_1 + 8) + -2;
      iVar6 = FUN_805e5490(puVar7);
      *(short *)(param_4 + 0x10) = (short)param_3 + (short)iVar8 + (short)(uVar3 - iVar6 >> 1);
    }
    iVar8 = iVar8 + 2 + uVar3;
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      if (bVar2) {
        bVar2 = false;
        iVar8 = iVar8 + 1;
      }
      iVar6 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar6 != 0) {
        iVar6 = FUN_80144784(param_1,iVar6,param_3 + iVar8,param_4,param_5);
        iVar8 = iVar8 + iVar6;
      }
      goto LAB_801447ec;
    }
    param_2 = param_2 + 0xd;
  } while( true );
}


/* 0x80144a1c */

int FUN_80144a1c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x956c);
  iVar2 = 0;
  while( true ) {
    if (iVar1 < 1) {
      return 0;
    }
    if (*(int *)(param_1 + 0x956c) == param_2) break;
    iVar1 = *(int *)(param_1 + 0x9570);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  }
  return iVar2;
}


/* 0x80144a68 */

/* WARNING: Removing unreachable block (ram,0x801458c8) */
/* WARNING: Removing unreachable block (ram,0x801458dc) */

int FUN_80144a68(undefined4 *param_1,uint *param_2,int param_3,int *param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_208 [16];
  int local_1f8;
  int local_1f4;
  undefined *local_1f0;
  undefined *local_1ec;
  code *local_1e8;
  code *local_1e4;
  code *local_1e0;
  int local_1d8 [2];
  int *local_1d0;
  undefined *local_1cc;
  undefined1 *local_1c8;
  uint local_1c0;
  undefined4 local_1bc;
  uint local_1b8 [2];
  int local_1b0 [2];
  int *local_1a8;
  undefined *local_1a4;
  undefined1 *local_1a0;
  int local_198 [2];
  int *local_190;
  undefined *local_18c;
  undefined1 *local_188;
  int local_180 [2];
  int *local_178;
  undefined *local_174;
  undefined1 *local_170;
  int local_168 [2];
  int *local_160;
  undefined *local_15c;
  undefined1 *local_158;
  int local_150 [2];
  int *local_148;
  undefined *local_144;
  undefined1 *local_140;
  undefined4 *local_134;
  uint *local_12c;
  int local_124;
  int *local_11c;
  int local_114;
  uint local_10c;
  uint local_104;
  uint local_fc;
  undefined4 *local_f4;
  undefined4 local_ec;
  int *local_e4;
  int *local_dc;
  uint local_d4;
  int *local_cc;
  uint *local_c4;
  int local_bc;
  undefined4 *local_b4;
  undefined4 *local_ac;
  undefined4 local_a4;
  int *local_9c;
  undefined4 *local_94;
  undefined4 local_8c;
  int *local_84;
  undefined4 *local_7c;
  undefined4 local_74;
  int *local_6c;
  undefined4 *local_64;
  undefined4 local_5c;
  int *local_54;
  undefined4 *local_4c;
  undefined4 local_44;
  int *local_3c;
  int *local_34;
  uint *local_2c;
  int local_24;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_c;

  local_134 = param_1;
  local_12c = param_2;
  local_124 = param_3;
  local_11c = param_4;
  local_e4 = (int *)FUN_805d62a4();
  local_114 = 0;
  local_10c = *local_12c >> 0x11 & 1;
  do {
    while( true ) {
      if (local_12c[3] == 0) {
        return local_114;
      }
      if ((*local_12c & 0x10000) == 0) break;
      local_12c = local_12c + 0xd;
    }
    local_104 = FUN_8011eea0(local_12c,0);
    uVar2 = FUN_805e5490(local_12c[6]);
    if (local_104 < uVar2) {
      local_104 = FUN_805e5490(local_12c[6]);
    }
    if ((local_10c != 0) && ((*local_12c & 0x20000) == 0)) {
      local_10c = 0;
      *local_11c = *local_11c + 1;
    }
    bVar1 = false;
    if ((*local_12c & 0x8000) != 0) {
      bVar1 = local_12c[4] != 0;
    }
    if (bVar1) {
      local_fc = 0;
      local_f4 = (undefined4 *)(local_114 * 4 + local_124);
      local_ec = FUN_805d67d0(0x50);
      local_dc = local_e4;
      local_1d8[0] = *local_e4;
      local_1d0 = local_1d8;
      local_1d8[1] = 0;
      local_1cc = &DAT_80144bc0;
      *local_e4 = (int)local_1d8;
      local_1f8 = *(short *)(local_134 + 2) + param_5;
      local_1f4 = *local_11c;
      local_1f0 = &DAT_807380a0;
      local_1ec = (undefined *)local_12c[0xc];
      local_1e8 = FUN_80126eb0;
      local_1c8 = auStack_208;
      uVar3 = FUN_8014e338(local_ec,local_12c,local_134[6],*local_134);
      *local_e4 = *(int *)*local_e4;
      *local_f4 = uVar3;
      if ((*local_12c & 0x2000) == 0) {
        local_d4 = 0;
        iVar4 = thunk_FUN_805e5124(local_134[6],s_TAG_VPORT_807467a0);
        if (iVar4 == 0) {
          iVar4 = thunk_FUN_805e5124(local_12c[3],s_MODE__s_807474ec);
          local_d4 = (uint)(iVar4 == 0);
        }
        if (local_d4 == 0) {
          local_cc = (int *)(local_114 * 4 + local_124);
          iVar4 = *(int *)(*local_cc + 0x40);
          (**(code **)(iVar4 + 0x54))(*local_cc + (int)*(short *)(iVar4 + 0x50),param_6,&local_1bc);
          local_fc = *(uint *)(*local_cc + 0x4c);
        }
        else {
          FUN_805f3c44(param_6,s__ld__ld_807380a8,&local_1bc,local_1b8);
          iVar4 = FUN_80144a1c(local_134,local_1bc);
          if ((local_134 + iVar4 * 3 + 0x257c == (undefined4 *)0x0) ||
             (local_1b8[0] == 0 || 0x60 < local_1b8[0])) {
            uVar2 = 0;
          }
          else {
            uVar2 = (local_134 + iVar4 * 3 + 0x257c)[local_1b8[0] - 1 >> 5] &
                    1 << (local_1b8[0] - 1 & 0x1f);
          }
          uVar2 = (uint)(uVar2 != 0) << 1;
          if ((local_134 + iVar4 * 3 + 0x263f == (undefined4 *)0x0) ||
             (local_1b8[0] == 0 || 0x60 < local_1b8[0])) {
            uVar6 = 0;
          }
          else {
            uVar6 = (local_134 + iVar4 * 3 + 0x263f)[local_1b8[0] - 1 >> 5] &
                    1 << (local_1b8[0] - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            uVar2 = uVar2 | 1;
          }
          uVar2 = uVar2 << 1;
          if ((local_134 + iVar4 * 3 + 0x2702 == (undefined4 *)0x0) ||
             (local_1b8[0] == 0 || 0x60 < local_1b8[0])) {
            uVar6 = 0;
          }
          else {
            uVar6 = (local_134 + iVar4 * 3 + 0x2702)[local_1b8[0] - 1 >> 5] &
                    1 << (local_1b8[0] - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            uVar2 = uVar2 | 1;
          }
          FUN_8014e6f0(*(undefined4 *)(local_114 * 4 + local_124),uVar2);
        }
      }
      else {
        FUN_805f3c44(param_6,&DAT_807380a4,&local_1c0);
        if (*(int *)*local_134 + 0x1b8 == 0) {
          uVar2 = 0;
        }
        else if (local_1c0 == 0 || 0x60 < local_1c0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((local_1c0 - 1 >> 5) * 4 + *(int *)*local_134 + 0x1b8) &
                  1 << (local_1c0 - 1 & 0x1f);
        }
        local_fc = (uint)(uVar2 != 0);
        FUN_8014e6f0(*(undefined4 *)(local_114 * 4 + local_124),local_fc);
      }
      piVar7 = (int *)(local_114 * 4 + local_124);
      *(undefined4 **)(*piVar7 + 4) = local_134;
      *local_11c = *local_11c + 2 + local_104;
      puVar5 = (uint *)local_134[0xd];
      if ((*puVar5 & 0x20) == 0) {
        local_1f8 = 0;
        FUN_80144784(local_134,puVar5[0xb],(int)*(short *)((int)local_134 + 10),*piVar7);
      }
      else {
        local_c4 = (uint *)puVar5[0xb];
        local_1f8 = local_134[0x255b];
        local_bc = FUN_80144784(local_134,puVar5[0xb],(int)*(short *)((int)local_134 + 10),*piVar7);
        uVar2 = *local_c4;
        while ((uVar2 & 0x20000) != 0) {
          local_c4 = local_c4 + 0xd;
          uVar2 = *local_c4;
        }
        if (0 < (int)local_134[0x255c]) {
          local_b4 = (undefined4 *)(local_114 * 4 + local_124);
          local_c = local_134 + 1;
          do {
            local_1f8 = local_c[0x255b];
            local_c = local_c + 1;
            iVar4 = FUN_80144784(local_134,local_c4,*(short *)((int)local_134 + 10) + local_bc,
                                 *local_b4);
            local_bc = local_bc + iVar4;
          } while (0 < (int)local_c[0x255b]);
        }
      }
      if (local_12c[9] != 0) {
        if (local_10c != 0) {
          local_10c = 0;
          *local_11c = *local_11c + 1;
        }
        iVar4 = FUN_8012f6ac(local_12c[9],local_fc);
        if (iVar4 != 0) {
          local_1f8 = param_5;
          local_1f4 = param_6;
          iVar4 = FUN_80144a68(local_134,iVar4,local_124 + local_114 * 4 + 4,local_11c);
          local_114 = local_114 + iVar4;
        }
      }
    }
    else {
      uVar2 = *local_12c & 0xf0;
      if (uVar2 == 0x20) {
        local_ac = (undefined4 *)(local_114 * 4 + local_124);
        local_a4 = FUN_805d67d0(0x54);
        local_9c = local_e4;
        local_1b0[0] = *local_e4;
        local_1a8 = local_1d8;
        local_1b0[1] = 0;
        local_1a4 = &DAT_80145200;
        *local_e4 = (int)local_1b0;
        local_1f8 = (int)(((uint)*(ushort *)(local_134 + 2) + param_5) * 0x10000) >> 0x10;
        local_1f4 = (int)(short)*local_11c;
        local_1f0 = (undefined *)local_12c[8];
        local_1ec = &DAT_807380b0;
        local_1e8 = (code *)local_12c[0xc];
        local_1e4 = FUN_80126eb0;
        local_1a0 = auStack_208;
        uVar3 = FUN_8013b19c(local_a4,local_12c,local_134[6],*local_134);
        *local_e4 = *(int *)*local_e4;
        puVar8 = local_ac;
LAB_801456e4:
        *puVar8 = uVar3;
      }
      else {
        if (uVar2 != 0x30) {
          if (uVar2 == 0x40) {
            local_7c = (undefined4 *)(local_114 * 4 + local_124);
            local_74 = FUN_805d67d0(0x44);
            local_6c = local_e4;
            local_180[0] = *local_e4;
            local_178 = local_1d8;
            local_180[1] = 0;
            local_174 = &DAT_80145424;
            *local_e4 = (int)local_180;
            local_1f8 = (int)(((uint)*(ushort *)(local_134 + 2) + param_5) * 0x10000) >> 0x10;
            local_1f4 = (int)(short)*local_11c;
            local_1f0 = (undefined *)local_12c[8];
            local_1ec = &DAT_807380b8;
            local_1e8 = (code *)local_12c[0xc];
            local_1e4 = FUN_80126eb0;
            local_170 = auStack_208;
            uVar3 = FUN_8013c2dc(local_74,local_12c,local_134[6],*local_134);
            *local_e4 = *(int *)*local_e4;
            puVar8 = local_7c;
          }
          else {
            if (uVar2 == 0x10) {
              local_64 = (undefined4 *)(local_114 * 4 + local_124);
              local_5c = FUN_805d67d0(0x44);
              local_54 = local_e4;
              local_168[0] = *local_e4;
              local_160 = local_1d8;
              local_168[1] = 0;
              local_15c = &DAT_80145530;
              *local_e4 = (int)local_168;
              local_1f8 = (int)(((uint)*(ushort *)(local_134 + 2) + param_5) * 0x10000) >> 0x10;
              local_1f4 = (int)(short)*local_11c;
              local_1f0 = (undefined *)local_12c[8];
              local_1ec = &DAT_807380bc;
              local_1e8 = (code *)local_12c[0xc];
              local_1e4 = FUN_80126eb0;
              local_158 = auStack_208;
              uVar3 = FUN_8013cf1c(local_5c,local_12c,local_134[6],*local_134);
              *local_e4 = *(int *)*local_e4;
              *local_64 = uVar3;
              goto LAB_801456e8;
            }
            local_4c = (undefined4 *)(local_114 * 4 + local_124);
            local_44 = FUN_805d67d0(0x44);
            local_3c = local_e4;
            local_150[0] = *local_e4;
            local_148 = local_1d8;
            local_150[1] = 0;
            local_144 = &DAT_80145638;
            *local_e4 = (int)local_150;
            local_1f8 = (int)(((uint)*(ushort *)(local_134 + 2) + param_5) * 0x10000) >> 0x10;
            local_1f4 = (int)(short)*local_11c;
            local_1f0 = (undefined *)local_12c[8];
            local_1ec = &DAT_807380c0;
            local_1e8 = (code *)0x0;
            local_1e4 = (code *)local_12c[0xc];
            local_1e0 = FUN_80126eb0;
            local_140 = auStack_208;
            uVar3 = FUN_80139e8c(local_44,local_12c,local_134[6],*local_134);
            *local_e4 = *(int *)*local_e4;
            puVar8 = local_4c;
          }
          goto LAB_801456e4;
        }
        local_94 = (undefined4 *)(local_114 * 4 + local_124);
        local_8c = FUN_805d67d0(0x48);
        local_84 = local_e4;
        local_198[0] = *local_e4;
        local_190 = local_1d8;
        local_198[1] = 0;
        local_18c = &DAT_80145310;
        *local_e4 = (int)local_198;
        local_1f8 = (int)(((uint)*(ushort *)(local_134 + 2) + param_5) * 0x10000) >> 0x10;
        local_1f4 = (int)(short)*local_11c;
        local_1f0 = (undefined *)local_12c[8];
        local_1ec = &DAT_807380b4;
        local_1e8 = (code *)local_12c[0xc];
        local_1e4 = FUN_80126eb0;
        local_188 = auStack_208;
        uVar3 = FUN_8013ba84(local_8c,local_12c,local_134[6],*local_134);
        *local_e4 = *(int *)*local_e4;
        *local_94 = uVar3;
      }
LAB_801456e8:
      local_34 = (int *)(local_114 * 4 + local_124);
      iVar4 = *(int *)(*local_34 + 0x40);
      (**(code **)(iVar4 + 0x54))(*local_34 + (int)*(short *)(iVar4 + 0x50),param_6);
      *(undefined4 **)(*local_34 + 4) = local_134;
      *local_11c = *local_11c + 2 + local_104;
      puVar5 = (uint *)local_134[0xd];
      if ((*puVar5 & 0x20) == 0) {
        local_1f8 = 0;
        FUN_80144784(local_134,puVar5[0xb],(int)*(short *)((int)local_134 + 10),*local_34);
      }
      else {
        local_2c = (uint *)puVar5[0xb];
        local_1f8 = local_134[0x255b];
        local_24 = FUN_80144784(local_134,puVar5[0xb],(int)*(short *)((int)local_134 + 10),*local_34
                               );
        uVar2 = *local_2c;
        while ((uVar2 & 0x20000) != 0) {
          local_2c = local_2c + 0xd;
          uVar2 = *local_2c;
        }
        if (0 < (int)local_134[0x255c]) {
          local_1c = (undefined4 *)(local_114 * 4 + local_124);
          local_14 = local_134 + 1;
          do {
            local_1f8 = local_14[0x255b];
            local_14 = local_14 + 1;
            iVar4 = FUN_80144784(local_134,local_2c,*(short *)((int)local_134 + 10) + local_24,
                                 *local_1c);
            local_24 = local_24 + iVar4;
          } while (0 < (int)local_14[0x255b]);
        }
      }
    }
    local_12c = local_12c + 0xd;
    local_114 = local_114 + 1;
  } while( true );
}


/* 0x80145950 */

void FUN_80145950(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar8;
  undefined4 *puVar7;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  char local_110 [80];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [80];
  uint local_58;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  int local_48 [8];

  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x27c6] = 0;
  param_1[0x27c7] = 0;
  param_1[0x11] = param_1[0x13];
  puVar7 = param_1;
  for (iVar12 = 0; iVar12 < (int)param_1[0x5a]; iVar12 = iVar12 + 1) {
    if ((puVar7[0x7f] != 0) && (puVar7[0x7f] != 0)) {
      FUN_805d7040();
    }
    iVar9 = 0;
    if (0 < (int)puVar7[0x5b]) {
      iVar2 = 0;
      do {
        iVar2 = *(int *)((int)puVar7 + iVar2 + 0x170);
        if (iVar2 != 0) {
          (**(code **)(*(int *)(iVar2 + 0x40) + 0xc))
                    (iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 8),3);
        }
        iVar9 = iVar9 + 1;
        iVar2 = iVar9 * 4;
      } while (iVar9 < (int)puVar7[0x5b]);
    }
    puVar7 = puVar7 + 0x25;
  }
  param_1[0x17] = param_2;
  param_1[0x5a] = 0;
  uVar3 = FUN_801445b0(param_1,*(undefined4 *)(param_1[0xd] + 0x2c));
  param_1[9] = uVar3;
  if ((*(uint *)param_1[0xd] & 0x20) != 0) {
    puVar11 = (uint *)((uint *)param_1[0xd])[0xb];
    uVar4 = *puVar11;
    while ((uVar4 & 0x20000) != 0) {
      puVar11 = puVar11 + 0xd;
      uVar4 = *puVar11;
    }
    iVar12 = param_1[0x255c];
    puVar7 = param_1;
    while (0 < iVar12) {
      iVar12 = FUN_801445b0(param_1,puVar11);
      param_1[9] = param_1[9] + iVar12;
      iVar12 = puVar7[0x255d];
      puVar7 = puVar7 + 1;
    }
  }
  bVar8 = false;
  if (((uint)param_1[9] < 0x24) && ((*(uint *)param_1[0xd] & 0x800) == 0)) {
    bVar8 = param_1[0x15] == 0;
  }
  if (bVar8) {
    param_1[0x12] = 2;
  }
  bVar8 = false;
  if (((*(uint *)param_1[0xd] & 0x10) != 0) || (param_1[0x17] == 0)) {
    bVar8 = true;
  }
  iVar12 = 0;
  if (bVar8) {
    local_110[0] = '\0';
  }
  else {
    FUN_805e52d0(local_110,param_1[0x17]);
    iVar12 = FUN_805e5490(local_110);
    iVar12 = iVar12 + 1;
  }
  iVar9 = 0;
  if (local_110[0] == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800c97d0(local_110);
  }
  if ((*(uint *)param_1[0xd] & 0x20) != 0) {
    iVar10 = 0;
    for (puVar7 = param_1; 0 < (int)puVar7[0x255b]; puVar7 = puVar7 + 1) {
      FUN_805f2cf0(auStack_c0,&DAT_807380c4,puVar7[0x255b]);
      FUN_801569f4(*(undefined4 *)*param_1,&DAT_80686fa8,&DAT_80746770,auStack_c0,
                   (int)param_1 + iVar10 + 0x95f0);
      FUN_801569f4(*(undefined4 *)*param_1,&DAT_80686fdc,&DAT_80746770,auStack_c0,
                   (int)param_1 + iVar10 + 0x98fc);
      iVar5 = iVar10 + 0x9c08;
      iVar10 = iVar10 + 0xc;
      FUN_801569f4(*(undefined4 *)*param_1,&DAT_80687010,&DAT_80746770,auStack_c0,
                   (int)param_1 + iVar5);
    }
  }
  if ((*(uint *)param_1[0xd] & 0x10) == 0) {
    iVar10 = 0;
  }
  else {
    FUN_805f2cf0(auStack_a8,&DAT_807380c8,0x48);
    iVar10 = FUN_800c97d0(auStack_a8);
  }
  do {
    do {
      do {
        iVar5 = FUN_80155b40(*(undefined4 *)*param_1,param_1[0xd],local_110);
        if (iVar5 == 0) goto LAB_80146184;
        iVar9 = FUN_800c97d0(iVar5);
        if (((iVar2 != 0 && iVar9 != 0) && (iVar6 = FUN_800cb060(iVar2,iVar9), iVar6 != 0)) ||
           ((iVar10 != 0 && iVar9 != 0 && (iVar6 = FUN_800cad54(iVar9,iVar10), 0 < iVar6))))
        goto LAB_80146184;
        if (iVar9 != 0) {
          FUN_800c4d50(iVar9);
          iVar9 = 0;
        }
        FUN_805f3c44(iVar5,&DAT_807380cc,&local_58);
        bVar8 = false;
        if ((*(uint *)param_1[0xd] & 0x10) != 0) {
          if ((*(int *)*param_1 + 0x1a0 == 0) || (local_58 == 0 || 0x60 < local_58)) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(uint *)((local_58 - 1 >> 5) * 4 + *(int *)*param_1 + 0x1a0) &
                    1 << (local_58 - 1 & 0x1f);
          }
          if (uVar4 == 0) {
            bVar8 = true;
          }
        }
      } while (bVar8);
      bVar8 = false;
      if ((*(uint *)param_1[0xd] & 0x10) != 0) {
        if ((*(int *)*param_1 + 0x1ac == 0) || (local_58 == 0 || 0x60 < local_58)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((local_58 - 1 >> 5) * 4 + *(int *)*param_1 + 0x1ac) &
                  1 << (local_58 - 1 & 0x1f);
        }
        if (uVar4 == 0) {
          bVar8 = true;
        }
      }
    } while (bVar8);
    if (iVar5 == 0) {
      param_1[param_1[0x5a] * 0x25 + 0x7f] = 0;
    }
    else {
      iVar6 = FUN_805e5490(iVar5);
      uVar3 = FUN_805d6ca0((iVar6 - iVar12) + 1);
      param_1[param_1[0x5a] * 0x25 + 0x7f] = uVar3;
      FUN_805e52d0(param_1[param_1[0x5a] * 0x25 + 0x7f],iVar5 + iVar12);
    }
    local_54 = (int)*(short *)((int)param_1 + 10);
    if (iVar5 == 0) {
      uVar3 = FUN_80144a68(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),
                           param_1 + param_1[0x5a] * 0x25 + 0x5c,&local_54,param_1[0x5a],
                           &DAT_807380f0);
      param_1[param_1[0x5a] * 0x25 + 0x5b] = uVar3;
    }
    else {
      if ((*(uint *)param_1[0xd] & 0x20) != 0) {
        FUN_805f3c44(iVar5,&DAT_807380d0,&local_58);
        FUN_805f2cf0(iVar5,s__ld__ld_807380d4,param_1[0x255b],local_58);
      }
      uVar3 = FUN_80144a68(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),
                           param_1 + param_1[0x5a] * 0x25 + 0x5c,&local_54,param_1[0x5a],iVar5);
      param_1[param_1[0x5a] * 0x25 + 0x5b] = uVar3;
      if ((*(uint *)param_1[0xd] & 0x20) != 0) {
        puVar11 = (uint *)((uint *)param_1[0xd])[0xb];
        FUN_805f3c44(iVar5,s__ld__ld_807380dc,auStack_50,&local_4c);
        uVar4 = *puVar11;
        while ((uVar4 & 0x20000) != 0) {
          puVar11 = puVar11 + 0xd;
          uVar4 = *puVar11;
        }
        iVar6 = param_1[0x255c];
        puVar7 = param_1;
        while (0 < iVar6) {
          FUN_805f2cf0(iVar5,s__ld__ld_807380e4,puVar7[0x255c],local_4c);
          iVar6 = FUN_80144a68(param_1,puVar11,
                               param_1 + param_1[0x5a] * 0x25 +
                                         param_1[param_1[0x5a] * 0x25 + 0x5b] + 0x5c,&local_54,
                               param_1[0x5a],iVar5);
          param_1[param_1[0x5a] * 0x25 + 0x5b] = param_1[param_1[0x5a] * 0x25 + 0x5b] + iVar6;
          iVar6 = puVar7[0x255d];
          puVar7 = puVar7 + 1;
        }
        FUN_805f2cf0(iVar5,&DAT_807380ec,local_58);
      }
    }
    param_1[0x5a] = param_1[0x5a] + 1;
  } while ((int)param_1[0x5a] < (int)param_1[0x14]);
LAB_80146184:
  if (iVar2 != 0) {
    FUN_800c4d50(iVar2);
  }
  if (iVar9 != 0) {
    FUN_800c4d50(iVar9);
  }
  if (iVar10 != 0) {
    FUN_800c4d50(iVar10);
  }
  if (param_1[0x15] != 0) {
    iVar12 = 0;
    if (0 < (int)param_1[0x5a]) {
      puVar7 = param_1;
      do {
        bVar8 = false;
        if (puVar7[0x7f] != 0) {
          iVar9 = FUN_80147734(param_1,iVar12);
          bVar8 = iVar9 == 0;
        }
        if (bVar8) {
          FUN_80146454(param_1,iVar12);
          puVar7 = puVar7 + -0x25;
          iVar12 = iVar12 + -1;
        }
        iVar12 = iVar12 + 1;
        puVar7 = puVar7 + 0x25;
      } while (iVar12 < (int)param_1[0x5a]);
    }
    if ((int)param_1[0x5a] < (int)param_1[0x14]) {
      sVar1 = *(short *)((int)param_1 + 10);
      param_1[param_1[0x5a] * 0x25 + 0x7f] = 0;
      local_48[0] = (int)sVar1;
      uVar3 = FUN_80144a68(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),
                           param_1 + param_1[0x5a] * 0x25 + 0x5c,local_48,param_1[0x5a],
                           &DAT_807380f4);
      param_1[param_1[0x5a] * 0x25 + 0x5b] = uVar3;
      param_1[0x5a] = param_1[0x5a] + 1;
    }
  }
  if (param_1[0x12] == 2) {
    iVar12 = (int)param_1[0x5a] / 2 + (int)param_1[0x5a] % 2;
    puVar7 = param_1 + iVar12 * 0x25;
    for (; iVar12 < (int)param_1[0x5a]; iVar12 = iVar12 + 1) {
      iVar9 = 0;
      if (0 < (int)puVar7[0x5b]) {
        iVar2 = 0;
        do {
          iVar10 = *(int *)((int)puVar7 + iVar2 + 0x170);
          *(short *)(iVar10 + 10) = *(short *)(iVar10 + 10) + (short)param_1[9] + 4;
          iVar10 = *(int *)((int)puVar7 + iVar2 + 0x170);
          *(short *)(iVar10 + 0xc) = *(short *)(iVar10 + 0xc) + (short)param_1[9] + 4;
          iVar2 = *(int *)((int)puVar7 + iVar2 + 0x170);
          *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + (short)param_1[9] + 4;
          iVar9 = iVar9 + 1;
          iVar2 = iVar9 * 4;
        } while (iVar9 < (int)puVar7[0x5b]);
      }
      puVar7 = puVar7 + 0x25;
    }
    if ((int)param_1[0x5a] / 2 + (int)param_1[0x5a] % 2 < (int)param_1[0x11]) {
      param_1[0x11] = (int)param_1[0x5a] / 2 + (int)param_1[0x5a] % 2;
    }
  }
  return;
}


/* 0x80146454 */

void FUN_80146454(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if ((int)param_2 < 0) {
    param_2 = *(uint *)(param_1 + 100);
  }
  if ((int)param_2 < *(int *)(param_1 + 0x168)) {
    iVar3 = param_1 + param_2 * 0x94;
    if (*(int *)(iVar3 + 0x1fc) != 0) {
      if (*(int *)(iVar3 + 0x1fc) != 0) {
        FUN_805d7040();
      }
      *(undefined4 *)(iVar3 + 0x1fc) = 0;
    }
    iVar3 = 0;
    if (0 < *(int *)(param_1 + param_2 * 0x94 + 0x16c)) {
      do {
        iVar4 = param_1 + param_2 * 0x94;
        iVar1 = *(int *)(iVar3 * 4 + iVar4 + 0x170);
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0x40) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0x40) + 8),3);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar4 + 0x16c));
    }
    uVar2 = *(int *)(param_1 + 0x168) - 1;
    if (param_2 != (uVar2 & (int)~uVar2 >> 0x1f)) {
      while ((int)param_2 < *(int *)(param_1 + 0x168) + -1) {
        iVar3 = 0;
        if (0 < *(int *)(param_1 + (param_2 + 1) * 0x94 + 0x16c)) {
          iVar1 = param_1 + param_2 * 0x94;
          do {
            iVar4 = param_1 + (param_2 + 1) * 0x94;
            *(undefined4 *)(iVar1 + 0x170) = *(undefined4 *)(iVar3 * 4 + iVar4 + 0x170);
            iVar3 = iVar3 + 1;
            iVar1 = iVar1 + 4;
          } while (iVar3 < *(int *)(iVar4 + 0x16c));
        }
        iVar3 = param_1 + (param_2 + 1) * 0x94;
        iVar1 = param_1 + param_2 * 0x94;
        *(undefined4 *)(iVar1 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        *(undefined4 *)(iVar1 + 0x1fc) = *(undefined4 *)(iVar3 + 0x1fc);
        param_2 = param_2 + 1;
      }
    }
    uVar2 = *(int *)(param_1 + 0x168) - 1;
    if ((*(uint *)(param_1 + 100) == (uVar2 & (int)~uVar2 >> 0x1f)) &&
       (*(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1, *(int *)(param_1 + 100) < 0)) {
      *(undefined4 *)(param_1 + 100) = 0;
    }
    *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + -1;
    uVar2 = *(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x44);
    if ((int)(uVar2 & (int)~uVar2 >> 0x1f) < *(int *)(param_1 + 0x60)) {
      uVar2 = *(int *)(param_1 + 0x168) - *(int *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x60) = uVar2 & (int)~uVar2 >> 0x1f;
    }
  }
  return;
}


/* 0x801466ec */

/* WARNING: Removing unreachable block (ram,0x80146994) */
/* WARNING: Removing unreachable block (ram,0x801469e4) */
/* WARNING: Removing unreachable block (ram,0x80146a0c) */

int FUN_801466ec(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_b8 [16];
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88 [2];
  int *local_80;
  undefined *local_7c;
  undefined1 *local_78;
  int local_54;
  uint *local_4c;
  undefined4 local_44;
  int local_3c;
  undefined4 local_34;
  int *local_2c;
  int *local_24;
  int local_1c;
  uint local_14;

  local_34 = param_5;
  local_90 = param_9;
  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  local_3c = param_4;
  local_2c = (int *)FUN_805d62a4();
  local_a0 = 0;
  local_98 = 0;
  local_94 = 0;
  local_a8 = (local_3c + 2) * 0x10000 >> 0x10;
  local_9c = &DAT_807380f8;
  local_a4 = (int)(short)local_34;
  FUN_80139e8c(local_54,local_4c,param_7,local_44);
  local_88[0] = *local_2c;
  local_80 = local_88;
  local_88[1] = 0;
  local_7c = &DAT_801467a8;
  local_24 = local_2c;
  *local_2c = (int)local_88;
  *(undefined **)(local_54 + 0x40) = &DAT_8067a3d0;
  *(undefined4 *)(local_54 + 0x24) = 0;
  *(undefined4 *)(local_54 + 0x48) = 1;
  *(int *)(local_54 + 0x4c) = param_6 + -2;
  *(uint *)(local_54 + 0x30) = *(uint *)(local_54 + 0x30) | 0x80;
  *(undefined4 *)(local_54 + 0x54) = 0;
  *(undefined4 *)(local_54 + 0x58) = 0;
  puVar4 = (uint *)local_4c[0xb];
  *(undefined4 *)(local_54 + 0x5c) = param_8;
  uVar2 = puVar4[3];
  do {
    if (uVar2 == 0) {
LAB_80146864:
      local_1c = 0;
      local_78 = auStack_b8;
      if (((*local_4c & 0x20) != 0) ||
         ((local_78 = auStack_b8, param_7 != 0 &&
          (local_78 = auStack_b8, iVar3 = thunk_FUN_805e5124(param_7,&DAT_80746770), iVar3 == 0))))
      {
        local_1c = 1;
      }
      if (local_1c != 0) {
        FUN_80151b80();
        piVar6 = (int *)&DAT_8098e680;
        local_14 = 0;
        iVar3 = local_54;
        while( true ) {
          bVar1 = false;
          if ((piVar6[1] != 0) && (local_14 < 0x20)) {
            bVar1 = *piVar6 != 0x7fffffff;
          }
          piVar5 = (int *)(iVar3 + 0x956c);
          if (!bVar1) break;
          iVar3 = iVar3 + 4;
          local_14 = local_14 + 1;
          *piVar5 = *piVar6;
          piVar6 = piVar6 + 2;
        }
        FUN_80151ba8();
        *(undefined4 *)(local_14 * 4 + local_54 + 0x956c) = 0xffffffff;
      }
      *(undefined4 *)(local_54 + 0x168) = 0;
      uVar2 = 0x100;
      if (*(int *)(local_54 + 0x54) != 0) {
        uVar2 = local_4c[10];
      }
      *(uint *)(local_54 + 0x50) = uVar2;
      *local_2c = *(int *)*local_2c;
      return local_54;
    }
    if ((*puVar4 & 0x800) != 0) {
      *(undefined4 *)(local_54 + 0x54) = 1;
      if ((*puVar4 & 0x80000) != 0) {
        *(undefined4 *)(local_54 + 0x58) = 1;
      }
      goto LAB_80146864;
    }
    uVar2 = puVar4[0x10];
    puVar4 = puVar4 + 0xd;
  } while( true );
}


/* 0x80146a24 */

void FUN_80146a24(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  *(undefined **)(param_1 + 0x40) = &DAT_8067a3d0;
  iVar3 = param_1;
  for (iVar4 = 0; iVar4 < *(int *)(param_1 + 0x168); iVar4 = iVar4 + 1) {
    if ((*(int *)(iVar3 + 0x1fc) != 0) && (*(int *)(iVar3 + 0x1fc) != 0)) {
      FUN_805d7040();
    }
    iVar2 = 0;
    if (0 < *(int *)(iVar3 + 0x16c)) {
      iVar1 = 0;
      do {
        iVar1 = *(int *)(iVar1 + iVar3 + 0x170);
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0x40) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0x40) + 8),3);
        }
        iVar2 = iVar2 + 1;
        iVar1 = iVar2 * 4;
      } while (iVar2 < *(int *)(iVar3 + 0x16c));
    }
    iVar3 = iVar3 + 0x94;
  }
  FUN_8013a064(param_1,param_2);
  return;
}


/* 0x80146b18 */

undefined4 FUN_80146b18(int param_1,int param_2,int param_3)

{
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 0x9f1c);
  }
  return *(undefined4 *)(param_3 * 4 + param_1 + param_2 * 0x94 + 0x170);
}


/* 0x80146b74 */

int FUN_80146b74(undefined4 *param_1,uint *param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_88 [84];
  int local_34;

  iVar10 = 0;
  bVar3 = false;
  local_34 = param_4;
  do {
    while( true ) {
      if (param_2[3] == 0) {
        return iVar10;
      }
      if ((*param_2 & 0x10000) == 0) break;
LAB_80146bdc:
      param_2 = param_2 + 0xd;
    }
    if ((*param_2 & 0x20000) != 0) {
      bVar3 = true;
    }
    if ((bVar3) && ((*param_2 & 0x20000) == 0)) {
      bVar3 = false;
      iVar4 = param_3 + iVar10;
      iVar10 = iVar10 + 1;
      FUN_8014384c(*param_1,0x2b,0,*(short *)(param_1 + 2) + -1,iVar4 + -1,1);
    }
    uVar5 = FUN_8011eea0(param_2,0);
    puVar9 = (undefined1 *)param_2[6];
    if ((local_34 != 0) && ((undefined *)param_2[4] == &DAT_807418ac)) {
      FUN_8014b218(&DAT_80990750,local_34,auStack_88,uVar5);
      puVar9 = auStack_88;
    }
    uVar6 = FUN_805e5490(puVar9);
    if (uVar5 < uVar6) {
      uVar5 = FUN_805e5490(puVar9);
    }
    iVar4 = param_3 + iVar10;
    if (0x4f < (int)(iVar4 + uVar5 + param_1[0x27c6])) {
      FUN_8014384c(*param_1,0x3e,0,*(short *)(param_1 + 2) + -1,iVar4 + param_1[0x27c6] + -2,1);
      return iVar10;
    }
    if (iVar4 < (int)param_1[0x27c5]) {
      iVar7 = FUN_805e5490(puVar9);
      uVar6 = 0;
      FUN_801438c8(*param_1,puVar9,0,*(short *)(param_1 + 2) + -2,iVar4 + (uVar5 - iVar7 >> 1),
                   0xffffffff);
      if (uVar5 != 0) {
        do {
          iVar7 = iVar4 + uVar6;
          uVar6 = uVar6 + 1;
          FUN_8014384c(*param_1,0x2d,0,*(short *)(param_1 + 2) + -1,iVar7,1);
        } while (uVar6 < uVar5);
      }
    }
    else if ((int)param_1[0x27c5] < iVar4 + param_1[0x27c6]) {
      iVar7 = FUN_805e5490(puVar9);
      FUN_801438c8(*param_1,puVar9,0,*(short *)(param_1 + 2) + -2,
                   iVar4 + param_1[0x27c6] + (uVar5 - iVar7 >> 1),0xffffffff);
      bVar2 = false;
      if ((int)param_1[0x27c6] < 0) {
        bVar2 = iVar4 + param_1[0x27c6] <= param_1[0x27c5] + 2;
      }
      if (bVar2) {
        sVar1 = *(short *)(param_1 + 2);
        iVar7 = param_1[0x27c6];
        uVar8 = 0x3c;
      }
      else {
        sVar1 = *(short *)(param_1 + 2);
        iVar7 = param_1[0x27c6];
        uVar8 = 0x2d;
      }
      FUN_8014384c(*param_1,uVar8,0,sVar1 + -1,iVar4 + iVar7,1);
      uVar6 = 1;
      if (1 < uVar5) {
        do {
          iVar4 = param_3 + iVar10 + param_1[0x27c6] + uVar6;
          uVar6 = uVar6 + 1;
          FUN_8014384c(*param_1,0x2d,0,*(short *)(param_1 + 2) + -1,iVar4,1);
        } while (uVar6 < uVar5);
      }
    }
    iVar10 = iVar10 + 2 + uVar5;
    bVar2 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar2 = param_2[4] != 0;
    }
    if (bVar2) {
      if (bVar3) {
        bVar3 = false;
        iVar4 = param_3 + iVar10;
        iVar10 = iVar10 + 1;
        FUN_8014384c(*param_1,0x2b,0,*(short *)(param_1 + 2) + -1,iVar4 + -1,1);
      }
      iVar4 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar4 != 0) {
        iVar4 = FUN_80146b74(param_1,iVar4,param_3 + iVar10,local_34);
        iVar10 = iVar10 + iVar4;
      }
      goto LAB_80146bdc;
    }
    param_2 = param_2 + 0xd;
  } while( true );
}


/* 0x80147004 */

void FUN_80147004(undefined4 *param_1)

{
  short sVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_44;
  uint local_34;

  iVar13 = 0;
  local_34 = 0;
  iVar14 = (int)*(short *)((int)param_1 + 10);
  while (local_34 < (uint)param_1[0x12]) {
    if ((uint)param_1[0x12] < 2) {
      iVar13 = 0x4f - iVar14;
      FUN_8014384c(*param_1,0x20,0,*(short *)(param_1 + 2) + -2,iVar14,iVar13);
      sVar1 = *(short *)(param_1 + 2);
    }
    else {
      puVar6 = (uint *)param_1[0xd];
      if ((*puVar6 & 0x20) == 0) {
        iVar13 = FUN_80146b74(param_1,puVar6[0xb],iVar14,0);
      }
      else {
        puVar9 = (uint *)puVar6[0xb];
        iVar13 = FUN_80146b74(param_1,puVar6[0xb],iVar14,param_1[0x255b]);
        uVar7 = *puVar9;
        while ((uVar7 & 0x20000) != 0) {
          puVar9 = puVar9 + 0xd;
          uVar7 = *puVar9;
        }
        iVar4 = param_1[0x255c];
        puVar3 = param_1;
        while (0 < iVar4) {
          iVar4 = FUN_80146b74(param_1,puVar9,iVar14 + iVar13,puVar3[0x255c]);
          iVar13 = iVar13 + iVar4;
          iVar4 = puVar3[0x255d];
          puVar3 = puVar3 + 1;
        }
      }
      FUN_8014384c(*param_1,0x20,0,*(short *)(param_1 + 2) + -2,iVar14,iVar13);
      sVar1 = *(short *)(param_1 + 2);
    }
    FUN_8014384c(*param_1,0x20,0,sVar1 + -1,iVar14,iVar13);
    puVar6 = (uint *)param_1[0xd];
    if ((*puVar6 & 0x20) == 0) {
      iVar13 = FUN_80146b74(param_1,puVar6[0xb],iVar14,0);
    }
    else {
      puVar9 = (uint *)puVar6[0xb];
      iVar13 = FUN_80146b74(param_1,puVar6[0xb],iVar14,param_1[0x255b]);
      uVar7 = *puVar9;
      while ((uVar7 & 0x20000) != 0) {
        puVar9 = puVar9 + 0xd;
        uVar7 = *puVar9;
      }
      iVar4 = param_1[0x255c];
      puVar3 = param_1;
      while (0 < iVar4) {
        iVar4 = FUN_80146b74(param_1,puVar9,iVar14 + iVar13,puVar3[0x255c]);
        iVar13 = iVar13 + iVar4;
        iVar4 = puVar3[0x255d];
        puVar3 = puVar3 + 1;
      }
    }
    local_34 = local_34 + 1;
    if (local_34 < (uint)param_1[0x12]) {
      iVar4 = iVar14 + iVar13 + 1;
      FUN_8014384c(*param_1,0x7c,0,*(short *)(param_1 + 2) + -2,iVar4,1);
      FUN_8014384c(*param_1,0x7c,0,*(short *)(param_1 + 2) + -1,iVar4,1);
    }
    iVar14 = iVar14 + 4 + iVar13;
  }
  iVar14 = param_1[0x18];
  local_34 = 0;
  iVar4 = (int)*(short *)((int)param_1 + 10);
  do {
    iVar10 = 0;
    if ((uint)param_1[0x12] <= local_34) {
      return;
    }
    iVar11 = iVar14;
    while( true ) {
      bVar2 = false;
      if (iVar10 < (int)param_1[0x11]) {
        bVar2 = iVar10 < param_1[0x5a] - iVar14;
      }
      if (!bVar2) break;
      local_44 = **(uint **)(param_1[iVar11 * 0x25 + 0x5c] + 0x34) >> 0x11 & 1;
      if ((uint)param_1[0x12] < 2) {
        sVar1 = *(short *)(param_1 + 2);
        iVar15 = 0x4f - iVar4;
      }
      else {
        sVar1 = *(short *)(param_1 + 2);
        iVar15 = iVar13;
      }
      FUN_8014384c(*param_1,0x20,0,sVar1 + iVar10,iVar4,iVar15);
      iVar15 = 0;
      if (0 < (int)param_1[iVar11 * 0x25 + 0x5b]) {
        iVar12 = 0;
        iVar5 = iVar11;
        do {
          iVar5 = iVar12 + iVar5 * 0x94;
          *(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 8) =
               *(short *)(param_1 + 2) + (short)iVar10;
          if ((int)param_1[0x27c5] < (int)*(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 0xc))
          {
            iVar8 = *(int *)((int)param_1 + iVar5 + 0x170);
            *(short *)(iVar8 + 0x10) =
                 *(short *)(iVar8 + 0x10) +
                 ((*(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 0xc) + (short)param_1[0x27c6]
                  ) - *(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 10));
            *(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 10) =
                 (short)param_1[0x27c6] + *(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 0xc);
          }
          bVar2 = false;
          if ((int)param_1[0x27c5] < (int)*(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 0xc))
          {
            bVar2 = (int)*(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 10) <
                    (int)param_1[0x27c5];
          }
          if (!bVar2) {
            iVar8 = FUN_8011eea0(*(undefined4 *)(*(int *)((int)param_1 + iVar5 + 0x170) + 0x34),0);
            if (0x4f < (uint)(*(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 10) + iVar8))
            break;
            if ((local_44 != 0) &&
               ((**(uint **)(*(int *)((int)param_1 + iVar5 + 0x170) + 0x34) & 0x20000) == 0)) {
              local_44 = 0;
              FUN_8014384c(*param_1,0x7c,0,*(short *)(param_1 + 2) + iVar10,
                           *(short *)(*(int *)((int)param_1 + iVar5 + 0x170) + 10) + -2,1);
            }
            iVar8 = *(int *)((int)param_1 + iVar12 + iVar11 * 0x94 + 0x170);
            iVar5 = *(int *)(iVar8 + 0x40);
            (**(code **)(iVar5 + 0x2c))(iVar8 + *(short *)(iVar5 + 0x28));
          }
          iVar5 = iVar14 + iVar10;
          iVar15 = iVar15 + 1;
          iVar12 = iVar12 + 4;
        } while (iVar15 < (int)param_1[iVar5 * 0x25 + 0x5b]);
      }
      if (local_34 + 1 < (uint)param_1[0x12]) {
        FUN_8014384c(*param_1,0x7c,0,*(short *)(param_1 + 2) + iVar10,iVar4 + iVar13 + 1,1);
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 1;
    }
    if (iVar10 < (int)param_1[0x11]) {
      do {
        FUN_8014384c(*param_1,0x20,0,*(short *)(param_1 + 2) + iVar10,iVar4,iVar13);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_1[0x11]);
    }
    iVar4 = iVar4 + 4 + iVar13;
    local_34 = local_34 + 1;
    iVar14 = iVar14 + (int)param_1[0x5a] / 2 + (int)param_1[0x5a] % 2;
  } while( true );
}


/* 0x80147734 */

uint FUN_80147734(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  param_1 = param_1 + param_2 * 0x94;
  iVar2 = param_1;
  while( true ) {
    if (*(int *)(param_1 + 0x16c) <= iVar1) {
      return 1;
    }
    if ((**(uint **)(*(int *)(iVar2 + 0x170) + 0x34) & 0x800) != 0) break;
    iVar2 = iVar2 + 4;
    iVar1 = iVar1 + 1;
  }
  if ((**(uint **)(*(int *)(iVar2 + 0x170) + 0x34) & 0x8000) == 0) {
    return (uint)(**(char **)(*(int *)(iVar2 + 0x170) + 0x14) != '\0');
  }
  return *(uint *)(*(int *)(iVar2 + 0x170) + 0x4c);
}


/* 0x801477c8 */

void FUN_801477c8(int param_1,int param_2)

{
  FUN_8012937c(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2c),param_2 * 0x94 + param_1 + 0x170);
  return;
}


/* 0x8014780c */

undefined4 FUN_8014780c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x168)) {
    iVar3 = param_1;
    do {
      bVar1 = false;
      if (*(int *)(iVar3 + 0x1fc) != 0) {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar3 + 0x1fc),param_2);
        bVar1 = iVar2 == 0;
      }
      if (bVar1) {
        return 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x94;
    } while (iVar4 < *(int *)(param_1 + 0x168));
  }
  return 0;
}


/* 0x80147898 */

int FUN_80147898(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char local_c8 [80];
  undefined1 auStack_78 [80];

  iVar5 = 0;
  if (param_1[0x17] == 0) {
    local_c8[0] = '\0';
    iVar6 = 0;
  }
  else {
    FUN_805e52d0(local_c8,param_1[0x17]);
    iVar6 = FUN_805e5490(local_c8);
    iVar6 = iVar6 + 1;
  }
  iVar4 = 0;
  if (local_c8[0] != '\0') {
    iVar4 = FUN_800c97d0(local_c8);
  }
  while ((iVar1 = FUN_80155b40(*(undefined4 *)*param_1,param_1[0xd],local_c8), iVar1 != 0 &&
         ((iVar2 = FUN_800c97d0(iVar1), iVar4 == 0 || iVar2 == 0 ||
          (iVar3 = FUN_800cb060(iVar4,iVar2), iVar3 == 0))))) {
    if (iVar2 != 0) {
      FUN_800c4d50(iVar2);
    }
    FUN_805e52d0(auStack_78,iVar1 + iVar6);
    iVar2 = FUN_8014780c(param_1,auStack_78);
    if (iVar2 == 0) {
      iVar5 = iVar5 + 1;
      FUN_80155e48(*(undefined4 *)*param_1,param_1[0xd],iVar1,6);
    }
  }
  return iVar5;
}


/* 0x801479e0 */

int FUN_801479e0(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int local_d8 [2];
  undefined4 local_d0;
  code *local_cc;
  int *local_c8;
  undefined1 local_c0 [80];
  int local_70 [2];
  undefined4 local_68;
  code *local_64;
  int *local_60;
  int local_5c;
  int local_58 [3];
  int *local_4c;
  int *local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_4c = (int *)FUN_805d62a4();
  FUN_80139a70(local_d8);
  local_d0 = *(undefined4 *)(*local_4c + 4);
  local_cc = FUN_80139a84;
  local_c8 = local_d8;
  *(undefined4 **)(*local_4c + 4) = &local_d0;
  param_1[0x17] = param_2;
  local_5c = 0;
  if (param_1[0x15] != 0) {
    iVar3 = FUN_80147898(param_1);
    local_5c = local_5c + iVar3;
  }
  bVar1 = false;
  if (param_1[0x15] != 0) {
    bVar1 = param_1[0x16] != 0;
  }
  iVar3 = 0;
  if (bVar1) {
    piVar9 = param_1;
    for (; iVar3 < param_1[0x5a]; iVar3 = iVar3 + 1) {
      bVar1 = false;
      if (piVar9[0x7f] != 0) {
        uVar4 = FUN_801477c8(param_1,iVar3);
        iVar6 = thunk_FUN_805e5124(piVar9[0x7f],uVar4);
        bVar1 = iVar6 != 0;
      }
      if (bVar1) {
        if (param_1[0x17] == 0) {
          FUN_805e52d0(local_c0,piVar9[0x7f]);
        }
        else {
          FUN_805f2cf0(local_c0,s__s__s_807380fc,param_1[0x17],piVar9[0x7f]);
        }
        FUN_80155e48(*(undefined4 *)*param_1,param_1[0xd],local_c0,6);
        local_5c = local_5c + 1;
        if (piVar9[0x7f] != 0) {
          FUN_805d7040();
        }
        piVar9[0x7f] = 0;
      }
      piVar9 = piVar9 + 0x25;
    }
  }
  uVar11 = 0;
  local_44 = local_70;
  local_3c = 0;
  local_34 = 0x16c;
  local_2c = 0;
  piVar9 = param_1;
  do {
    if (param_1[0x5a] <= (int)uVar11) {
      if ((*(uint *)param_1[0xd] & 0x20) != 0) {
        iVar3 = 0;
        for (piVar9 = param_1; 0 < piVar9[0x255b]; piVar9 = piVar9 + 1) {
          local_58[0] = 0;
          uVar11 = param_1[0x19] << 0x10 | param_1[0x27c7];
          FUN_805f2cf0(local_c0,&DAT_8073811c,piVar9[0x255b]);
          iVar6 = FUN_80157ee8(&DAT_80686fa8,&DAT_80746770,local_c0,(int)param_1 + iVar3 + 0x95f0,
                               local_58);
          if ((iVar6 != 0) && (local_58[0] != 0)) {
            FUN_80139b28(local_d8,local_58[0],uVar11);
          }
          iVar6 = FUN_80157ee8(&DAT_80686fdc,&DAT_80746770,local_c0,(int)param_1 + iVar3 + 0x98fc,
                               local_58);
          if ((iVar6 != 0) && (local_58[0] != 0)) {
            FUN_80139b28(local_d8,local_58[0],uVar11);
          }
          iVar6 = FUN_80157ee8(&DAT_80687010,&DAT_80746770,local_c0,(int)param_1 + iVar3 + 0x9c08,
                               local_58);
          if ((iVar6 != 0) && (local_58[0] != 0)) {
            FUN_80139b28(local_d8,local_58[0],uVar11);
          }
          iVar3 = iVar3 + 0xc;
        }
      }
      if (*(int *)(*(int *)(*param_1 + 4) + 0x68) == 0 && local_d8[0] != 0) {
        uVar8 = FUN_80139d34(local_d8,*param_1);
        uVar11 = uVar8 >> 0x10;
        uVar8 = uVar8 & 0xffff;
        if (*(int *)(*(int *)(*param_1 + 4) + 0x68) != 0) {
LAB_801480e0:
          FUN_80149010(param_1,uVar11,uVar8);
          *(undefined4 *)(*local_4c + 4) = **(undefined4 **)(*local_4c + 4);
          FUN_80139a84(local_d8,2);
          return 0;
        }
      }
      iVar3 = local_5c;
      *(undefined4 *)(*local_4c + 4) = **(undefined4 **)(*local_4c + 4);
      FUN_80139a84(local_d8,2);
      return iVar3;
    }
    bVar1 = false;
    if (param_1[0x17] != 0) {
      bVar1 = piVar9[0x7f] != 0;
    }
    if (bVar1) {
      FUN_805f2cf0(local_c0,s__s__s_80738104,param_1[0x17],piVar9[0x7f]);
    }
    else if (param_1[0x17] == 0) {
      if (piVar9[0x7f] == 0) {
        local_c0[0] = 0;
      }
      else {
        if ((*(uint *)param_1[0xd] & 0x20) == 0) {
          iVar3 = piVar9[0x7f];
          goto LAB_80147c20;
        }
        FUN_805f2cf0(local_c0,s__ld__s_8073810c,param_1[0x255b],piVar9[0x7f]);
      }
    }
    else {
      iVar3 = param_1[0x17];
LAB_80147c20:
      FUN_805e52d0(local_c0,iVar3);
    }
    if (0 < piVar9[0x5b]) {
      bVar1 = false;
      if (((*(uint *)param_1[0xd] & 0x800000) != 0) ||
         (iVar3 = thunk_FUN_805e5124(param_1[6],s_STP_PORT_807468b0), iVar3 == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = false;
        if (((piVar9[0x7f] != 0) || (iVar3 = FUN_80147734(param_1,uVar11), iVar3 != 0)) &&
           (0 < piVar9[0x5b])) {
          bVar1 = true;
        }
        if (bVar1) {
          iVar3 = FUN_80129790(*param_1,param_1[0xd],(int)param_1 + local_34 + 4,param_1[6],local_c0
                              );
          local_5c = local_5c + iVar3;
          if (*(int *)(*(int *)(*param_1 + 4) + 0x68) != 0) {
            uVar8 = *(uint *)(*(int *)(*param_1 + 4) + 0x6c);
            goto LAB_801480e0;
          }
        }
      }
      else if (piVar9[0x7f] != 0) {
        if ((*(uint *)param_1[0xd] & 0x20) == 0) {
          uVar8 = FUN_801288f8(*param_1,local_3c,local_d8,&local_5c,(int)param_1 + local_2c + 0x170,
                               *(undefined4 *)(param_1[0xd] + 0x2c),param_1[6],local_c0);
        }
        else {
          puVar10 = (uint *)((uint *)param_1[0xd])[0xb];
          FUN_80139a70(local_44);
          local_68 = *(undefined4 *)(*local_4c + 4);
          local_64 = FUN_80139a84;
          local_60 = local_44;
          *(undefined4 **)(*local_4c + 4) = &local_68;
          uVar8 = FUN_801288f8(*param_1,local_3c,local_44,&local_5c,(int)param_1 + local_34 + 4,
                               *(undefined4 *)(param_1[0xd] + 0x2c),param_1[6],local_c0);
          iVar6 = local_2c;
          iVar3 = local_34;
          uVar7 = *puVar10;
          while (piVar2 = param_1, (uVar7 & 0x20000) != 0) {
            puVar10 = puVar10 + 0xd;
            uVar7 = *puVar10;
          }
          while( true ) {
            bVar1 = false;
            if (*(int *)(*(int *)(*param_1 + 4) + 0x68) == 0) {
              bVar1 = 0 < piVar2[0x255c];
            }
            if (!bVar1) break;
            FUN_805f2cf0(local_c0,s__ld__s_80738114,piVar2[0x255c],
                         *(undefined4 *)((int)param_1 + iVar6 + 0x1fc));
            iVar5 = FUN_801288f8(*param_1,uVar8,local_70,&local_5c,
                                 (int)param_1 + uVar8 * 4 + 4 + iVar3,puVar10,param_1[6],local_c0);
            uVar8 = uVar8 + iVar5;
            piVar2 = piVar2 + 1;
          }
          if (*(int *)(*(int *)(*param_1 + 4) + 0x68) == 0 && local_70[0] != 0) {
            uVar8 = FUN_80139d34(local_70,*param_1);
          }
          *(undefined4 *)(*local_4c + 4) = **(undefined4 **)(*local_4c + 4);
          FUN_80139a84(local_70,2);
        }
        if (*(int *)(*(int *)(*param_1 + 4) + 0x68) != 0) {
          uVar8 = uVar8 & 0xffff;
          goto LAB_801480e0;
        }
      }
    }
    local_3c = local_3c + 0x10000;
    local_34 = local_34 + 0x94;
    piVar9 = piVar9 + 0x25;
    uVar11 = uVar11 + 1;
    local_2c = local_2c + 0x94;
  } while( true );
}


/* 0x8014816c */

void FUN_8014816c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_801479e0(param_1,param_4);
  return;
}


/* 0x80148190 */

void FUN_80148190(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(*(int *)(*param_1 + 4) + 0x68) == 0) {
    param_1[0x19] = 0;
    param_1[0x27c7] = 0;
    bVar1 = false;
    if ((param_1[0x18] != 0) || (param_1[0x27c6] != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      param_1[0x18] = 0;
      param_1[0x27c6] = 0;
      (**(code **)(param_1[0x10] + 0x2c))((int)param_1 + (int)*(short *)(param_1[0x10] + 0x28));
    }
    uVar2 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    while ((uVar2 & 0x60000) != 0) {
      param_1[0x27c7] = param_1[0x27c7] + 1;
      uVar2 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    }
  }
  else {
    (**(code **)(param_1[0x10] + 0x2c))((int)param_1 + (int)*(short *)(param_1[0x10] + 0x28));
  }
  iVar3 = param_1[0x27c7];
  bVar1 = false;
  if ((**(uint **)(param_1[param_1[0x19] * 0x25 + iVar3 + 0x5c] + 0x34) & 0x8000) != 0) {
    bVar1 = *(int *)(*(int *)(param_1[param_1[0x19] * 0x25 + iVar3 + 0x5c] + 0x34) + 0x10) != 0;
  }
  if (bVar1) {
    uVar2 = *(uint *)(param_1[param_1[0x19] * 0x25 + iVar3 + 0x5c] + 0x4c);
  }
  else {
    if ((**(uint **)(param_1[param_1[0x19] * 0x25 + iVar3 + 0x5c] + 0x34) & 0x800) == 0)
    goto LAB_80148420;
    uVar2 = (uint)(**(char **)(param_1[param_1[0x19] * 0x25 + iVar3 + 0x5c] + 0x14) != '\0');
  }
  param_1[0x27c8] = uVar2;
LAB_80148420:
  iVar3 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
  (**(code **)(iVar3 + 0x1c))
            (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + (int)*(short *)(iVar3 + 0x18))
  ;
  return;
}


/* 0x80148484 */

void FUN_80148484(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x9f1c) * 4 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170
                  );
  iVar1 = *(int *)(iVar2 + 0x40);
  (**(code **)(iVar1 + 0x24))(iVar2 + *(short *)(iVar1 + 0x20));
  FUN_80148500(param_1);
  return;
}


/* 0x80148500 */

undefined4 FUN_80148500(int param_1)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int local_c0 [2];
  undefined1 auStack_b8 [64];
  undefined1 local_78 [80];
  int local_28 [4];

  uVar10 = *(uint *)(param_1 + 0x9f20);
  iVar7 = *(int *)(param_1 + 0x9f1c) * 4;
  uVar9 = 0;
  bVar2 = false;
  if ((**(uint **)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34) &
      0x8000) != 0) {
    bVar2 = *(int *)(*(int *)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                             0x34) + 0x10) != 0;
  }
  if (bVar2) {
    uVar10 = *(uint *)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x4c);
  }
  else if ((**(uint **)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34) &
           0x800) != 0) {
    uVar10 = (uint)(**(char **)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                               0x14) != '\0');
  }
  if (*(uint *)(param_1 + 0x9f20) == uVar10) {
    return 0;
  }
  bVar2 = false;
  iVar7 = thunk_FUN_805e5124(*(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                 param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                                       0x34) + 0xc),s_TRUNK__s_80747630);
  if (iVar7 == 0) {
    bVar2 = true;
  }
  else {
    iVar7 = thunk_FUN_805e5124(*(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                   param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170)
                                         + 0x34) + 0xc),s_TRUNKTYPE__s_8074763c);
    if (iVar7 == 0) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    FUN_8014ab84(param_1);
  }
  if ((**(uint **)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                            param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34) & 0x800) != 0)
  {
    if ((*(int *)(param_1 + 0x9f20) != 0) && (uVar10 == 0)) {
      FUN_80146454(param_1,*(undefined4 *)(param_1 + 100));
      (**(code **)(*(int *)(param_1 + 0x40) + 0x2c))
                (param_1 + *(short *)(*(int *)(param_1 + 0x40) + 0x28));
    }
    if (((*(int *)(param_1 + 0x9f20) == 0) && (uVar10 != 0)) &&
       (*(int *)(param_1 + 0x168) < *(int *)(param_1 + 0x50))) {
      sVar1 = *(short *)(param_1 + 10);
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x168) * 0x94 + 0x1fc) = 0;
      local_c0[0] = (int)sVar1;
      uVar3 = FUN_80144a68(param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2c),
                           *(int *)(param_1 + 0x168) * 0x94 + param_1 + 0x170,local_c0,
                           *(undefined4 *)(param_1 + 0x168),&DAT_80738120);
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x168) * 0x94 + 0x16c) = uVar3;
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
      (**(code **)(*(int *)(param_1 + 0x40) + 0x2c))
                (param_1 + *(short *)(*(int *)(param_1 + 0x40) + 0x28));
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                   param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34) + 0x24)
        == 0) {
      *(uint *)(param_1 + 0x9f20) = uVar10;
      return 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x9f1c) * 4;
  if (*(int *)(*(int *)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34) +
              0x24) == 0) goto LAB_80148f34;
  iVar7 = FUN_8012f6ac(*(undefined4 *)
                        (*(int *)(*(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170)
                                 + 0x34) + 0x24),*(undefined4 *)(param_1 + 0x9f20));
  if ((iVar7 != 0) &&
     (iVar7 = FUN_80129110(param_1 + *(int *)(param_1 + 100) * 0x94 +
                           *(int *)(param_1 + 0x9f1c) * 4 + 0x174,iVar7), 0 < iVar7)) {
    iVar8 = 0;
    if (0 < iVar7) {
      do {
        iVar6 = *(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 +
                         (iVar8 + *(int *)(param_1 + 0x9f1c)) * 4 + 0x174);
        if (iVar6 != 0) {
          (**(code **)(*(int *)(iVar6 + 0x40) + 0xc))
                    (iVar6 + *(short *)(*(int *)(iVar6 + 0x40) + 8),3);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
    iVar8 = param_1 + *(int *)(param_1 + 100) * 0x94;
    *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) - iVar7;
    FUN_805e4ee0(param_1 + *(int *)(param_1 + 100) * 0x94 + *(int *)(param_1 + 0x9f1c) * 4 + 0x174,
                 param_1 + *(int *)(param_1 + 100) * 0x94 +
                 (*(int *)(param_1 + 0x9f1c) + 1 + iVar7) * 4 + 0x170,
                 ((*(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c) -
                  *(int *)(param_1 + 0x9f1c)) + -1) * 4);
  }
  iVar7 = FUN_8012f6ac(*(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                           param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34)
                        + 0x24),uVar10);
  if (iVar7 != 0) {
    uVar4 = FUN_8011eea0(*(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                    param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34),0);
    uVar5 = FUN_805e5490(*(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                             param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                                   0x34) + 0x18));
    if (uVar4 < uVar5) {
      uVar4 = FUN_805e5490(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                               param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                                     0x34) + 0x18));
    }
    bVar2 = false;
    local_28[0] = (int)*(short *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                           param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 10) +
                  uVar4 + 2;
    if (*(int *)(param_1 + 0x5c) != 0) {
      bVar2 = *(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x1fc) != 0;
    }
    if (bVar2) {
      FUN_805f2cf0(local_78,s__s__s_80738124,*(undefined4 *)(param_1 + 0x5c),
                   *(undefined4 *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x1fc));
    }
    else {
      if (*(int *)(param_1 + 0x5c) == 0) {
        if (*(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x1fc) == 0) {
          local_78[0] = 0;
          goto LAB_80148d68;
        }
        uVar9 = *(undefined4 *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x1fc);
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 0x5c);
      }
      FUN_805e52d0(local_78,uVar9);
    }
LAB_80148d68:
    iVar7 = FUN_80144a68(param_1,iVar7,auStack_b8,local_28,
                         (int)*(short *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                  param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170)
                                        + 8) - (int)*(short *)(param_1 + 8),local_78);
    if (0 < iVar7) {
      FUN_805e4ee0(param_1 + *(int *)(param_1 + 100) * 0x94 +
                   (*(int *)(param_1 + 0x9f1c) + 1 + iVar7) * 4 + 0x170,
                   param_1 + *(int *)(param_1 + 100) * 0x94 + *(int *)(param_1 + 0x9f1c) * 4 + 0x174
                   ,((*(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c) -
                     *(int *)(param_1 + 0x9f1c)) + -1) * 4);
      FUN_805e4ee0(param_1 + *(int *)(param_1 + 100) * 0x94 + *(int *)(param_1 + 0x9f1c) * 4 + 0x174
                   ,auStack_b8,iVar7 << 2);
      iVar8 = param_1 + *(int *)(param_1 + 100) * 0x94;
      *(int *)(iVar8 + 0x16c) = *(int *)(iVar8 + 0x16c) + iVar7;
    }
  }
  *(uint *)(param_1 + 0x9f20) = uVar10;
  uVar9 = 1;
  (**(code **)(*(int *)(param_1 + 0x40) + 0x2c))
            (param_1 + *(short *)(*(int *)(param_1 + 0x40) + 0x28));
LAB_80148f34:
  bVar2 = false;
  iVar7 = thunk_FUN_805e5124(*(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                 param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                                       0x34) + 0xc),s_TRUNK__s_80747630);
  if (iVar7 == 0) {
    bVar2 = true;
  }
  else {
    iVar7 = thunk_FUN_805e5124(*(undefined4 *)
                                (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                   param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170)
                                         + 0x34) + 0xc),s_TRUNKTYPE__s_8074763c);
    if (iVar7 == 0) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    FUN_8014ab84(param_1);
  }
  return uVar9;
}


/* 0x80149010 */

bool FUN_80149010(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;

  *(undefined4 *)(param_1 + 100) = param_2;
  *(undefined4 *)(param_1 + 0x9f1c) = param_3;
  iVar3 = *(int *)(param_1 + 0x9f1c) * 4;
  bVar4 = (int)*(short *)(*(int *)(iVar3 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0xc)
          + *(int *)(param_1 + 0x9f18) < *(int *)(param_1 + 0x9f14);
  if (bVar4) {
    *(int *)(param_1 + 0x9f18) =
         (*(int *)(param_1 + 0x9f14) -
         (int)*(short *)(*(int *)(iVar3 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0xc))
         + 1;
  }
  iVar3 = FUN_8011eea0(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                  param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34),0);
  if (0x4f < (uint)((int)*(short *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                             param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0xc
                                   ) + *(int *)(param_1 + 0x9f18) + iVar3)) {
    iVar3 = 0;
    iVar5 = 0;
    if (0 < *(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c)) {
      do {
        if (*(int *)(param_1 + 0x9f14) <=
            (int)*(short *)(*(int *)(iVar3 * 4 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) +
                           0xc)) {
          iVar5 = (*(int *)(param_1 + 0x9f14) -
                  (int)*(short *)(*(int *)(iVar3 * 4 + param_1 + *(int *)(param_1 + 100) * 0x94 +
                                          0x170) + 0xc)) + 1;
          iVar2 = FUN_8011eea0(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                          param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x34),
                               0);
          if ((uint)(*(short *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                         param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0xc) +
                     iVar5 + iVar2) < 0x50) break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c));
    }
    *(int *)(param_1 + 0x9f18) = iVar5;
    bVar4 = true;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  bVar1 = false;
  if (1 < *(uint *)(param_1 + 0x48)) {
    bVar1 = *(int *)(param_1 + 0x168) / 2 + *(int *)(param_1 + 0x168) % 2 <= *(int *)(param_1 + 100)
    ;
  }
  if (bVar1) {
    iVar3 = iVar3 + *(int *)(param_1 + 0x168) / 2 + *(int *)(param_1 + 0x168) % 2;
  }
  if (*(int *)(param_1 + 100) < iVar3) {
    if (iVar3 != *(int *)(param_1 + 0x60)) {
      *(int *)(param_1 + 0x60) =
           *(int *)(param_1 + 100) - (*(int *)(param_1 + 0x168) / 2 + *(int *)(param_1 + 0x168) % 2)
      ;
      return true;
    }
    iVar3 = *(int *)(param_1 + 100);
  }
  else {
    if (*(int *)(param_1 + 100) <= iVar3 + *(int *)(param_1 + 0x44) + -1) {
      return bVar4;
    }
    if (iVar3 == *(int *)(param_1 + 0x60)) {
      iVar3 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x44);
    }
    else {
      iVar3 = (*(int *)(param_1 + 100) -
              (*(int *)(param_1 + 0x168) / 2 + *(int *)(param_1 + 0x168) % 2)) -
              *(int *)(param_1 + 0x44);
    }
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x60) = iVar3;
  return true;
}


/* 0x801494b0 */

int FUN_801494b0(int *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar5;
  uint uVar4;
  int iVar6;

  iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
  iVar2 = (**(code **)(iVar2 + 0x34))
                    (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] +
                     (int)*(short *)(iVar2 + 0x30));
  if (iVar2 == 0) {
    return 0;
  }
  iVar6 = param_1[0x19];
  iVar3 = *(int *)(param_1[iVar6 * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
  (**(code **)(iVar3 + 0x24))
            (param_1[iVar6 * 0x25 + param_1[0x27c7] + 0x5c] + (int)*(short *)(iVar3 + 0x20));
  FUN_80148500(param_1);
  if (iVar2 == 0x5500) {
    iVar2 = param_1[0x27c7];
    iVar3 = param_1[0x19];
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        if (0x50 < (int)*(short *)((int)param_1 + 10) + param_1[9] + -1) {
          iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
          (**(code **)(iVar2 + 0x1c))
                    (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] +
                     (int)*(short *)(iVar2 + 0x18));
          do {
            cVar5 = FUN_80143e9c(*param_1);
          } while (cVar5 == *param_2);
          FUN_80143fc4(*param_1,cVar5);
          return 0;
        }
        if (iVar3 == 0) {
          return 0x5500;
        }
        if (param_1[0x12] == 2) {
          if (iVar3 < param_1[0x5a] / 2 + param_1[0x5a] % 2) {
            iVar3 = iVar3 + -1 + param_1[0x5a] / 2 + param_1[0x5a] % 2;
          }
          else {
            iVar3 = iVar3 - (param_1[0x5a] / 2 + param_1[0x5a] % 2);
          }
        }
        else {
          iVar3 = iVar3 + -1;
        }
        iVar2 = param_1[iVar3 * 0x25 + 0x5b] + -1;
      }
    } while ((**(uint **)(param_1[iVar3 * 0x25 + iVar2 + 0x5c] + 0x34) & 0x60000) != 0);
    param_1[0x19] = iVar3;
    param_1[0x27c7] = iVar2;
  }
  else if (iVar2 < 0x5501) {
    if (iVar2 == 0x5300) {
      if (param_1[0x19] < param_1[0x5a] + -1) {
        param_1[0x19] = param_1[0x19] + 1;
        if (param_1[param_1[0x19] * 0x25 + 0x5b] + -1 < param_1[0x27c7]) {
          param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
        }
        uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
        while ((uVar4 & 0x60000) != 0) {
          param_1[0x27c7] = param_1[0x27c7] + -1;
          if (param_1[0x27c7] < 0) {
            param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
          }
          uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
        }
      }
      else {
        if (param_1[0x19] == param_1[0x5a] + -1) {
          iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
          (**(code **)(iVar2 + 0x1c))
                    (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] +
                     (int)*(short *)(iVar2 + 0x18));
          do {
            cVar5 = FUN_80143e9c(*param_1);
          } while (cVar5 == *param_2);
          FUN_80143fc4(*param_1,cVar5);
          return 0;
        }
        param_1[0x19] = param_1[0x5a] + -1;
      }
    }
    else if (iVar2 < 0x5301) {
      if (iVar2 != 0x5100) {
        return iVar2;
      }
LAB_80149604:
      iVar2 = param_1[0x27c7];
      iVar3 = param_1[0x19];
      do {
        iVar2 = iVar2 + 1;
        if (param_1[iVar3 * 0x25 + 0x5b] <= iVar2) {
          if (0x50 < (int)*(short *)((int)param_1 + 10) + param_1[9] + -1) {
            iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
            (**(code **)(iVar2 + 0x1c))
                      (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] +
                       (int)*(short *)(iVar2 + 0x18));
            do {
              cVar5 = FUN_80143e9c(*param_1);
            } while (cVar5 == *param_2);
            FUN_80143fc4(*param_1,cVar5);
            return 0;
          }
          if (param_1[0x12] == 2) {
            if (iVar3 < param_1[0x5a] / 2 + param_1[0x5a] % 2) {
              iVar3 = iVar3 + param_1[0x5a] / 2 + param_1[0x5a] % 2;
            }
            else {
              iVar3 = (iVar3 + 1) - (param_1[0x5a] / 2 + param_1[0x5a] % 2);
              if (param_1[0x5a] / 2 + param_1[0x5a] % 2 <= iVar3) {
                iVar3 = param_1[0x5a];
              }
            }
          }
          else {
            iVar3 = iVar3 + 1;
          }
          iVar2 = 0;
          if (param_1[0x5a] <= iVar3) {
            return 0x5100;
          }
        }
      } while ((**(uint **)(param_1[iVar3 * 0x25 + iVar2 + 0x5c] + 0x34) & 0x60000) != 0);
      param_1[0x19] = iVar3;
      param_1[0x27c7] = iVar2;
    }
    else {
      if (iVar2 != 0x5400) {
        return iVar2;
      }
      if (param_1[0x19] == 0) {
        if (*(int *)(*(int *)(*param_1 + 4) + 0x74) != 1) {
          return 0x5400;
        }
        iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
        (**(code **)(iVar2 + 0x1c))
                  (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] +
                   (int)*(short *)(iVar2 + 0x18));
        do {
          cVar5 = FUN_80143e9c(*param_1);
        } while (cVar5 == *param_2);
        FUN_80143fc4(*param_1,cVar5);
        return 0;
      }
      param_1[0x19] = param_1[0x19] + -1;
      if (param_1[param_1[0x19] * 0x25 + 0x5b] + -1 < param_1[0x27c7]) {
        param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
      }
      uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
      while ((uVar4 & 0x60000) != 0) {
        param_1[0x27c7] = param_1[0x27c7] + -1;
        if (param_1[0x27c7] < 0) {
          param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
        }
        uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
      }
    }
  }
  else if (iVar2 == 0x5700) {
    if (param_1[0x19] - param_1[0x11] < 1) {
      param_1[0x19] = 0;
    }
    else {
      param_1[0x19] = param_1[0x19] - param_1[0x11];
    }
    if (param_1[param_1[0x19] * 0x25 + 0x5b] + -1 < param_1[0x27c7]) {
      param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
    }
    uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    while ((uVar4 & 0x60000) != 0) {
      param_1[0x27c7] = param_1[0x27c7] + -1;
      if (param_1[0x27c7] < 0) {
        param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
      }
      uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    }
  }
  else {
    if (iVar2 < 0x5701) {
      if (iVar2 != 0x5600) {
        return iVar2;
      }
      goto LAB_80149604;
    }
    if (iVar2 != 0x5800) {
      return iVar2;
    }
    if (param_1[0x19] + param_1[0x11] < param_1[0x5a] + -1) {
      iVar2 = param_1[0x19] + param_1[0x11];
    }
    else {
      iVar2 = param_1[0x5a] + -1;
    }
    param_1[0x19] = iVar2;
    if (param_1[param_1[0x19] * 0x25 + 0x5b] + -1 < param_1[0x27c7]) {
      param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
    }
    uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    while ((uVar4 & 0x60000) != 0) {
      param_1[0x27c7] = param_1[0x27c7] + -1;
      if (param_1[0x27c7] < 0) {
        param_1[0x27c7] = param_1[param_1[0x19] * 0x25 + 0x5b] + -1;
      }
      uVar4 = **(uint **)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x34);
    }
  }
  iVar2 = FUN_80149010(param_1,param_1[0x19],param_1[0x27c7]);
  if (iVar2 != 0) {
    (**(code **)(param_1[0x10] + 0x2c))((int)param_1 + (int)*(short *)(param_1[0x10] + 0x28));
  }
  if (((param_1[0x19] != iVar6) && (DAT_80735ae4 != 0)) &&
     (iVar2 = 0, 0 < param_1[param_1[0x19] * 0x25 + 0x5b])) {
    do {
      if ((**(uint **)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x34) & 0x20000) == 0) break;
      FUN_80143d58(*param_1,(int)*(short *)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 8),
                   (int)*(short *)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 10),
                   *(undefined4 *)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x24));
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[param_1[0x19] * 0x25 + 0x5b]);
  }
  iVar2 = param_1[0x27c7];
  bVar1 = false;
  if ((**(uint **)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x34) & 0x8000) != 0) {
    bVar1 = *(int *)(*(int *)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x34) + 0x10) != 0;
  }
  if (bVar1) {
    uVar4 = *(uint *)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x4c);
  }
  else {
    if ((**(uint **)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x34) & 0x800) == 0)
    goto LAB_8014a46c;
    uVar4 = (uint)(**(char **)(param_1[param_1[0x19] * 0x25 + iVar2 + 0x5c] + 0x14) != '\0');
  }
  param_1[0x27c8] = uVar4;
LAB_8014a46c:
  iVar2 = *(int *)(param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + 0x40);
  (**(code **)(iVar2 + 0x1c))
            (param_1[param_1[0x19] * 0x25 + param_1[0x27c7] + 0x5c] + (int)*(short *)(iVar2 + 0x18))
  ;
  return 0;
}


/* 0x8014a4e0 */

/* WARNING: Removing unreachable block (ram,0x8014a86c) */
/* WARNING: Removing unreachable block (ram,0x8014a880) */
/* WARNING: Removing unreachable block (ram,0x8014a894) */
/* WARNING: Removing unreachable block (ram,0x8014a89c) */
/* WARNING: Removing unreachable block (ram,0x8014a8ac) */
/* WARNING: Removing unreachable block (ram,0x8014a8b4) */
/* WARNING: Removing unreachable block (ram,0x8014a8c0) */
/* WARNING: Removing unreachable block (ram,0x8014a8c8) */
/* WARNING: Removing unreachable block (ram,0x8014a8dc) */
/* WARNING: Removing unreachable block (ram,0x8014a8e4) */
/* WARNING: Removing unreachable block (ram,0x8014a910) */
/* WARNING: Removing unreachable block (ram,0x8014a918) */

undefined4 FUN_8014a4e0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined2 uVar8;
  ushort uVar9;
  short sVar10;
  int iVar7;
  int iVar11;
  int *piVar12;
  int *piVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_60 [56];

  piVar13 = param_1;
  for (iVar15 = 0; iVar15 < param_1[0x5a]; iVar15 = iVar15 + 1) {
    bVar1 = false;
    if (((piVar13[0x7f] != 0) || (iVar3 = FUN_80147734(param_1,iVar15), iVar3 != 0)) &&
       (0 < piVar13[0x5b])) {
      bVar1 = true;
    }
    if ((bVar1) && (iVar3 = 0, 0 < piVar13[0x5b])) {
      iVar4 = 0;
      do {
        if (((**(uint **)(*(int *)((int)piVar13 + iVar4 + 0x170) + 0x34) & 0x60000) == 0) &&
           (iVar11 = *(int *)((int)piVar13 + iVar4 + 0x170), iVar4 = *(int *)(iVar11 + 0x40),
           iVar4 = (**(code **)(iVar4 + 0x44))(iVar11 + *(short *)(iVar4 + 0x40)), iVar4 == 0))
        goto LAB_8014ab28;
        iVar3 = iVar3 + 1;
        iVar4 = iVar3 * 4;
      } while (iVar3 < piVar13[0x5b]);
    }
    piVar13 = piVar13 + 0x25;
  }
  bVar1 = false;
  if (param_1[0x15] != 0) {
    bVar1 = param_1[0x16] != 0;
  }
  iVar15 = 1;
  if (bVar1) {
    for (; iVar3 = 0, iVar15 < param_1[0x5a]; iVar15 = iVar15 + 1) {
      while (iVar3 < iVar15) {
        uVar5 = FUN_801477c8(param_1,iVar15);
        FUN_805e52d0(auStack_60,uVar5);
        uVar5 = FUN_801477c8(param_1,iVar3);
        iVar4 = thunk_FUN_805e5124(auStack_60,uVar5);
        iVar3 = iVar3 + 1;
        if (iVar4 == 0) {
          iVar4 = *(int *)(*param_1 + 4);
          pcVar6 = s_This_is_duplicate_entry__8073812c;
          iVar3 = 0;
          goto LAB_8014ab24;
        }
      }
    }
  }
  iVar15 = 0;
  if ((*(uint *)param_1[0xd] & 0x20) != 0) {
    piVar13 = param_1;
    for (; iVar15 < param_1[0x5a]; iVar15 = iVar15 + 1) {
      bVar1 = false;
      if (((piVar13[0x7f] != 0) || (iVar3 = FUN_80147734(param_1,iVar15), iVar3 != 0)) &&
         (0 < piVar13[0x5b])) {
        bVar1 = true;
      }
      if (bVar1) {
        bVar1 = false;
        bVar2 = false;
        uVar8 = FUN_805e34d0(piVar13[0x7f]);
        piVar12 = piVar13;
        for (iVar3 = 0; iVar3 < piVar13[0x5b]; iVar3 = iVar3 + 1) {
          if ((**(uint **)(piVar12[0x5c] + 0x34) & 0x60000) == 0) {
            if (*(int *)(piVar12[0x5c] + 0x4c) == 5) {
              if (bVar1) {
                iVar4 = *(int *)(*param_1 + 4);
                pcVar6 = s_Only_one_VLAN_can_be_Untagged__80738148;
                goto LAB_8014ab24;
              }
              bVar1 = true;
              bVar2 = true;
            }
            if (*(int *)(piVar12[0x5c] + 0x4c) == 4) {
              bVar2 = true;
            }
          }
          piVar12 = piVar12 + 1;
        }
        if (!bVar2) {
          *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_One_VLAN_must_be_either_Tagged_o_80738168;
          iVar3 = param_1[0x27c7];
          goto LAB_8014ab28;
        }
        uVar9 = FUN_800ad614(1);
        if (bVar1) {
          iVar3 = 0;
          uVar14 = 2;
          if (1 < uVar9) {
            do {
              sVar10 = FUN_800ade2c(uVar14);
              if (sVar10 != 0) {
                if ((iVar3 < 0x20) && (iVar4 = FUN_80153a7c(), iVar4 != 0)) {
                  iVar3 = iVar3 + 1;
                }
                else {
                  iVar4 = FUN_800b4a50(uVar8,sVar10);
                  if (iVar4 == 2) {
                    *(char **)(*(int *)(*param_1 + 4) + 0x68) =
                         s_Only_one_VLAN_can_be_Untagged__80738194;
                    iVar3 = param_1[0x27c7];
                    goto LAB_8014ab28;
                  }
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 <= uVar9);
          }
        }
      }
      piVar13 = piVar13 + 0x25;
    }
  }
  if (param_1[0xd] == -0x7f97c608) {
    piVar13 = param_1;
    for (iVar15 = 0; iVar4 = 0, iVar15 < param_1[0x5a]; iVar15 = iVar15 + 1) {
      iVar11 = 0;
      iVar17 = 0;
      iVar16 = 0;
      iVar3 = 0;
      if (0 < piVar13[0x5b]) {
        iVar7 = 0;
        do {
          iVar7 = *(int *)((int)piVar13 + iVar7 + 0x170);
          if ((iVar7 != 0) && (*(int *)(iVar7 + 0x34) != 0)) {
            if (*(char **)(*(int *)(iVar7 + 0x34) + 0xc) == s_JOIN_TIMER__s_8074774c) {
              uVar5 = (**(code **)(*(int *)(iVar7 + 0x40) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x40) + 0x60));
              iVar4 = FUN_805e34d0(uVar5);
              if ((iVar3 == 0) && ((*(uint *)(iVar7 + 0x30) & 0x10) != 0)) {
                iVar3 = iVar16;
              }
            }
            if (*(char **)(*(int *)(iVar7 + 0x34) + 0xc) == s_LEAVE_TIMER__s_8074775c) {
              uVar5 = (**(code **)(*(int *)(iVar7 + 0x40) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x40) + 0x60));
              iVar11 = FUN_805e34d0(uVar5);
              if ((iVar3 == 0) && ((*(uint *)(iVar7 + 0x30) & 0x10) != 0)) {
                iVar3 = iVar16;
              }
            }
            if (*(char **)(*(int *)(iVar7 + 0x34) + 0xc) == s_LEAVEALL_TIMER__s_8074776c) {
              uVar5 = (**(code **)(*(int *)(iVar7 + 0x40) + 100))
                                (iVar7 + *(short *)(*(int *)(iVar7 + 0x40) + 0x60));
              iVar17 = FUN_805e34d0(uVar5);
              if ((iVar3 == 0) && ((*(uint *)(iVar7 + 0x30) & 0x10) != 0)) {
                iVar3 = iVar16;
              }
            }
          }
          iVar16 = iVar16 + 1;
          iVar7 = iVar16 * 4;
        } while (iVar16 < piVar13[0x5b]);
      }
      if (((iVar4 != 0 && iVar11 != 0) && (iVar17 != 0)) &&
         (iVar11 <= iVar4 << 1 || iVar17 < iVar11)) {
        iVar4 = *(int *)(*param_1 + 4);
        pcVar6 = s_Timer_constraints__2___join_time_8073820c;
LAB_8014ab24:
        *(char **)(iVar4 + 0x68) = pcVar6;
LAB_8014ab28:
        FUN_80149010(param_1,iVar15,iVar3);
        return 0;
      }
      piVar13 = piVar13 + 0x25;
    }
  }
  return 1;
}


/* 0x8014ab84 */

void FUN_8014ab84(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_3c;
  int local_2c;

  iVar9 = 0;
  iVar10 = 0;
  iVar8 = 0;
  local_3c = 0;
  bVar1 = false;
  local_2c = 0;
LAB_8014abcc:
  do {
    if (*(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c) <= iVar8) {
      iVar8 = 0;
      if (local_3c == 0) {
        if (iVar9 != 5) {
          local_2c = local_2c * 4;
          FUN_8014e6f0(*(undefined4 *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170),
                       5);
          iVar8 = *(int *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170);
          iVar9 = *(int *)(iVar8 + 0x40);
          (**(code **)(iVar9 + 0x2c))(iVar8 + *(short *)(iVar9 + 0x28));
          iVar9 = *(int *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170);
          *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) | 0x10;
        }
      }
      else {
        iVar2 = param_1;
        for (; iVar5 = 0, iVar8 < *(int *)(param_1 + 0x168); iVar8 = iVar8 + 1) {
          do {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    iVar7 = iVar5 * 4;
                    iVar4 = iVar9;
                    if (*(int *)(param_1 + *(int *)(param_1 + 100) * 0x94 + 0x16c) <= iVar5)
                    goto LAB_8014afcc;
                    iVar6 = iVar7 + iVar2;
                    iVar3 = thunk_FUN_805e5124(*(undefined4 *)
                                                (*(int *)(*(int *)(iVar6 + 0x170) + 0x34) + 0xc),
                                               s_TRUNK__s_80747630);
                    if (iVar3 != 0) break;
                    iVar10 = *(int *)(*(int *)(iVar6 + 0x170) + 0x4c);
                    iVar5 = iVar5 + 1;
                    if (iVar10 == 0 || iVar10 != local_3c) goto LAB_8014afcc;
                  }
                  iVar4 = thunk_FUN_805e5124(*(undefined4 *)
                                              (*(int *)(*(int *)(iVar6 + 0x170) + 0x34) + 0xc),
                                             s_TRUNKTYPE__s_8074763c);
                  if (iVar4 == 0) break;
                  iVar5 = iVar5 + 1;
                }
                iVar4 = *(int *)(*(int *)(iVar6 + 0x170) + 0x4c);
                if (iVar10 == local_3c && iVar4 != iVar9) break;
                iVar5 = iVar5 + 1;
              }
              iVar3 = thunk_FUN_805e5124(*(undefined4 *)
                                          (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                             param_1 + *(int *)(param_1 + 100) *
                                                                       0x94 + 0x170) + 0x34) + 0xc),
                                         s_TRUNKTYPE__s_8074763c);
              if (iVar3 != 0) break;
              FUN_8014e6f0(*(undefined4 *)(iVar6 + 0x170),iVar9);
              bVar1 = true;
              *(uint *)(*(int *)(iVar6 + 0x170) + 0x30) =
                   *(uint *)(*(int *)(iVar6 + 0x170) + 0x30) | 0x10;
              iVar5 = iVar5 + 1;
            }
            iVar3 = thunk_FUN_805e5124(*(undefined4 *)
                                        (*(int *)(*(int *)(*(int *)(param_1 + 0x9f1c) * 4 +
                                                           param_1 + *(int *)(param_1 + 100) * 0x94
                                                          + 0x170) + 0x34) + 0xc),
                                       s_TRUNK__s_80747630);
            iVar5 = iVar5 + 1;
          } while (iVar3 != 0);
          FUN_8014e6f0(*(undefined4 *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170),
                       iVar4);
          iVar9 = *(int *)(iVar7 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170);
          bVar1 = true;
          *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) | 0x10;
LAB_8014afcc:
          iVar2 = iVar2 + 0x94;
          iVar9 = iVar4;
        }
        if (local_3c != 0 && iVar9 == 5) {
          local_2c = local_2c * 4;
          FUN_8014e6f0(*(undefined4 *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170),
                       1);
          iVar8 = *(int *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170);
          iVar9 = *(int *)(iVar8 + 0x40);
          (**(code **)(iVar9 + 0x2c))(iVar8 + *(short *)(iVar9 + 0x28));
          iVar9 = *(int *)(local_2c + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170);
          *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) | 0x10;
        }
        if (bVar1) {
          (**(code **)(*(int *)(param_1 + 0x40) + 0x2c))
                    (param_1 + *(short *)(*(int *)(param_1 + 0x40) + 0x28));
        }
      }
      return;
    }
    iVar5 = iVar8 * 4;
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                (*(int *)(*(int *)(iVar5 + param_1 + *(int *)(param_1 + 100) * 0x94
                                                  + 0x170) + 0x34) + 0xc),s_TRUNK__s_80747630);
    if (iVar2 == 0) {
      local_3c = *(int *)(*(int *)(iVar5 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x4c)
      ;
    }
    else {
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)
                                  (*(int *)(*(int *)(iVar5 + param_1 + *(int *)(param_1 + 100) *
                                                                       0x94 + 0x170) + 0x34) + 0xc),
                                 s_TRUNKTYPE__s_8074763c);
      if (iVar2 != 0) {
        iVar8 = iVar8 + 1;
        goto LAB_8014abcc;
      }
      iVar9 = *(int *)(*(int *)(iVar5 + param_1 + *(int *)(param_1 + 100) * 0x94 + 0x170) + 0x4c);
      local_2c = iVar8;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


/* 0x8014b0f4 */

void FUN_8014b0f4(int param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_2,*(int *)(param_1 + 100) * 0x94 + param_1 + 0x16c,0x94);
  return;
}


/* 0x8014b138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8014b138(void)

{
  if (_DAT_80991df0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_80991df0,s_8REC_EDIT_80738250,&DAT_8091d5a0);
  }
  return &DAT_80991df0;
}


/* 0x8014b1a4 */

int FUN_8014b1a4(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_80151b80();
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    iVar1 = FUN_805e5490(*(undefined4 *)(param_1 + 4));
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    param_1 = param_1 + 8;
  }
  FUN_80151ba8();
  return iVar2;
}


/* 0x8014b218 */

void FUN_8014b218(int *param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;

  FUN_80151b80();
  iVar1 = param_1[1];
  do {
    if (iVar1 == 0) {
      *param_3 = 0;
LAB_8014b290:
      FUN_80151ba8();
      return;
    }
    if (*param_1 == param_2) {
      FUN_805e5570(param_3,param_1[1],param_4);
      param_3[param_4 + -1] = 0;
      goto LAB_8014b290;
    }
    iVar1 = param_1[3];
    param_1 = param_1 + 2;
  } while( true );
}


/* 0x8014b2bc */

void FUN_8014b2bc(uint *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_80151b80();
  iVar4 = param_4;
  if (param_1[1] == 0) {
LAB_8014b374:
    FUN_80151ba8();
    return;
  }
  do {
    if ((param_2 >> (*param_1 & 0x1f) & 1U) != 0) {
      if (iVar4 == param_4) {
        iVar2 = FUN_804087d0(param_3,param_1[1],iVar4);
        iVar4 = iVar4 - iVar2;
      }
      else {
        iVar2 = FUN_80408720(param_3,&DAT_80738260,param_4);
        if (iVar4 - iVar2 < 1) goto LAB_8014b374;
        iVar3 = FUN_80408720(param_3,param_1[1],param_4);
        iVar4 = (iVar4 - iVar2) - iVar3;
      }
    }
    if ((iVar4 < 1) || (puVar1 = param_1 + 3, param_1 = param_1 + 2, *puVar1 == 0))
    goto LAB_8014b374;
  } while( true );
}


/* 0x8014b3a0 */

void FUN_8014b3a0(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  FUN_80151b80();
  do {
    if (param_1[1] == 0) {
LAB_8014b40c:
      FUN_80151ba8();
      return;
    }
    if (*param_1 == param_2) {
      iVar1 = FUN_805e5490(param_1[1]);
      if (param_4 < iVar1) {
        iVar1 = param_4;
      }
      FUN_805e4eb0(param_3,param_1[1],iVar1);
      goto LAB_8014b40c;
    }
    param_1 = param_1 + 2;
  } while( true );
}


/* 0x8014b434 */

int FUN_8014b434(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while (param_2[3] != 0) {
    if ((*param_2 & 0x20000) != 0) {
      iVar2 = FUN_8011eea0(param_2,1);
      iVar3 = iVar3 + 2 + iVar2;
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar2 != 0) {
        iVar2 = FUN_8014b434(param_1,iVar2);
        iVar3 = iVar3 + iVar2;
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return iVar3;
}


/* 0x8014b4f4 */

undefined4 FUN_8014b4f4(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;

  while( true ) {
    if (param_2[3] == 0) {
      return 0;
    }
    if (((*param_2 & 0x20000) != 0) &&
       (iVar2 = thunk_FUN_805e5660(param_2[6],&DAT_80738264), iVar2 != 0)) break;
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if ((iVar2 != 0) && (iVar2 = FUN_8014b4f4(param_1,iVar2), iVar2 != 0)) {
        return 1;
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return 1;
}


/* 0x8014b5b8 */

void FUN_8014b5b8(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 local_20 [2];

  while (param_2[3] != 0) {
    if ((*param_2 & 0x20000) != 0) {
      local_20[0] = 0;
      iVar2 = FUN_801559f8(param_2,*(undefined4 *)(param_1 + 0x18),param_4,local_20);
      if (iVar2 != 0) {
        FUN_80139b28(param_3,local_20[0],1);
      }
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar2 != 0) {
        FUN_8014b5b8(param_1,iVar2,param_3,param_4);
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return;
}


/* 0x8014b6a0 */

int FUN_8014b6a0(undefined4 *param_1,uint *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar6;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_50 [12];
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  uint local_38;
  uint local_34 [2];
  undefined4 local_2c;

  iVar9 = 0;
  local_2c = param_4;
  do {
    while( true ) {
      if (param_2[3] == 0) {
        return iVar9;
      }
      if ((*param_2 & 0x20000) == 0) break;
      uVar2 = FUN_8011eea0(param_2,param_5 == 0);
      bVar1 = false;
      if ((*param_2 & 0x8000) != 0) {
        bVar1 = param_2[4] != 0;
      }
      if (bVar1) {
        if ((*param_2 & 0x1000000) == 0) {
          iVar3 = FUN_80155f04(*(undefined4 *)*param_1,param_2,param_1[6],local_2c,&local_38);
          if (iVar3 == 0) {
            local_38 = param_2[10];
          }
        }
        else {
          iVar3 = FUN_805f3c44(local_2c,s__ld__ld_80738268,auStack_40,auStack_3c);
          FUN_805f2cf0(auStack_50,&DAT_80738270,*(undefined4 *)(auStack_50 + iVar3 * 4 + 0xc));
          FUN_8014e250(param_2,auStack_50);
          local_38 = FUN_805e34d0(auStack_50);
        }
        if (((undefined *)param_2[4] == &DAT_8068a910) &&
           (iVar3 = FUN_8011ea34(local_38), iVar3 != 0)) {
          uVar6 = FUN_805e4b90(local_2c,0,0);
          uVar4 = FUN_8011e9c4(uVar6);
          FUN_805e5570(param_3 + iVar9,uVar4,uVar2);
        }
        else {
          FUN_8014b3a0(param_2[4],local_38,param_3 + iVar9,uVar2);
        }
        iVar9 = iVar9 + 2 + uVar2;
        if (param_2[9] != 0) {
          uVar7 = param_2[9];
          uVar2 = local_38;
LAB_8014b998:
          iVar3 = FUN_8012f6ac(uVar7,uVar2);
          if (iVar3 != 0) {
            iVar3 = FUN_8014b6a0(param_1,iVar3,param_3 + iVar9,local_2c,1);
            param_3 = param_3 + iVar3;
          }
        }
      }
      else {
        puVar5 = (undefined *)FUN_801574c0(*(undefined4 *)*param_1,param_2,param_1[6],local_2c);
        if (puVar5 == (undefined *)0x0) {
          puVar5 = &DAT_80738274;
          if (*(int *)(param_1[0xd] + 0x1c) != 0) {
            puVar5 = *(undefined **)(param_1[0xd] + 0x1c);
          }
        }
        uVar7 = FUN_805e5490(puVar5);
        if (uVar2 < uVar7) {
          *(undefined1 *)(param_3 + iVar9) = 0x2b;
          FUN_805e4eb0((undefined1 *)(param_3 + iVar9) + 1,puVar5 + (uVar7 - uVar2) + 1,uVar2 - 1);
        }
        else {
          iVar3 = param_3 + iVar9;
          if ((*param_2 & 1) == 0) {
            FUN_805e4eb0(iVar3,puVar5,uVar7);
            iVar3 = iVar3 + uVar7;
            if (uVar7 < uVar2) {
              iVar8 = uVar2 - uVar7;
              goto LAB_8014b92c;
            }
          }
          else {
            iVar8 = uVar2 - uVar7;
            FUN_805e4eb0(iVar3 + iVar8,puVar5,uVar7);
            if (uVar7 < uVar2) {
LAB_8014b92c:
              FUN_805e5050(iVar3,0x20,iVar8);
            }
          }
        }
        iVar9 = iVar9 + 2 + uVar2;
      }
LAB_8014b9c4:
      param_2 = param_2 + 0xd;
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (!bVar1) goto LAB_8014b9c4;
    iVar3 = FUN_80155f04(*(undefined4 *)*param_1,param_2,param_1[6],local_2c,local_34);
    if (iVar3 != 0) {
      uVar7 = param_2[9];
      uVar2 = local_34[0];
      goto LAB_8014b998;
    }
    param_2 = param_2 + 0xd;
  } while( true );
}


/* 0x8014ba00 */

void FUN_8014ba00(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  else {
    FUN_805e52d0(param_1 + 0x60);
  }
  return;
}


/* 0x8014ba30 */

int FUN_8014ba30(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar6;
  int iVar4;
  int iVar5;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 local_b8 [80];
  undefined1 auStack_68 [8];
  int local_60;
  undefined4 local_5c;
  int local_58 [2];
  undefined1 auStack_50 [8];
  undefined4 local_48;
  code *local_44;
  undefined1 *local_40;
  int local_34;

  local_34 = param_2;
  piVar2 = (int *)FUN_805d62a4();
  iVar13 = local_34;
  if ((local_34 < 1) || (param_1[0x12] != 0)) {
    return 0;
  }
  if ((int)param_1[0x2e] < 1) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      FUN_805e52d0(local_b8,param_1 + 0x18);
      goto LAB_8014bae4;
    }
    if (param_1[0x16] == 0) {
      local_b8[0] = 0;
      goto LAB_8014bae4;
    }
    uVar8 = param_1[0x16];
  }
  else {
    uVar8 = param_1[(param_1[0x2e] + -1) * 4 + 0x31];
  }
  FUN_805e52d0(local_b8,uVar8);
LAB_8014bae4:
  iVar11 = 0;
  bVar1 = false;
  if (param_1[0x16] != 0) {
    bVar1 = *(char *)param_1[0x16] != '\0';
  }
  if (bVar1) {
    iVar3 = FUN_800c97d0(param_1[0x16]);
  }
  else {
    iVar12 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_MODULE_INFO_STATS_80738278);
    iVar3 = 0;
    if (iVar12 == 0) {
      uVar6 = FUN_802ce4e8();
      FUN_805f2cf0(local_b8,&DAT_8073828c,uVar6);
    }
  }
  bVar1 = false;
  if (param_1[0x17] != 0) {
    bVar1 = *(char *)param_1[0x17] != '\0';
  }
  iVar12 = 0;
  if (bVar1) {
    iVar12 = FUN_800c97d0(param_1[0x17]);
  }
  if ((undefined *)param_1[0xd] == &DAT_8067b810) {
    local_60 = 0;
    local_5c = 0;
    FUN_800ddf1c(&local_60,&local_5c);
    FUN_805f2cf0(auStack_68,&DAT_80738290,local_5c);
    iVar12 = FUN_800c97d0(auStack_68);
    FUN_805f2cf0(local_b8,&DAT_80738294,local_60 + -1);
  }
LAB_8014bc00:
  do {
    iVar4 = FUN_80155b40(*(undefined4 *)*param_1,param_1[0xd],local_b8);
    if (iVar4 == 0) goto LAB_8014bf3c;
    iVar5 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_VLAN_FDB_80738298);
    if (iVar5 == 0) {
      local_58[0] = 4;
      FUN_80155f04(*(undefined4 *)*param_1,param_1[0xd],param_1[6],local_b8,local_58);
      if (local_58[0] == 4) goto LAB_8014bc00;
    }
    iVar11 = FUN_800c97d0(iVar4);
    if (((iVar3 != 0 && iVar11 != 0) && (iVar5 = FUN_800cb060(iVar3,iVar11), iVar5 != 0)) ||
       ((iVar12 != 0 && iVar11 != 0 && (iVar5 = FUN_800cad54(iVar11,iVar12), 0 < iVar5)))) {
      param_1[0x12] = 1;
      goto LAB_8014bf3c;
    }
    if (iVar11 != 0) {
      FUN_800c4d50(iVar11);
      iVar11 = 0;
    }
    if (param_1[0x2e] == 0x100) {
      FUN_8014ba00(param_1,param_1[0x31]);
      if (param_1[0x31] != 0) {
        FUN_805d7040();
      }
      FUN_805e4eb0(param_1[0x32],param_1[0x36],(param_1[0x2e] + -1) * param_1[9]);
      if (0 < param_1[0x2e] + -1) {
        iVar5 = 1;
        iVar10 = 0;
        do {
          iVar9 = iVar5;
          param_1[iVar10 * 4 + 0x2f] = param_1[iVar9 * 4 + 0x2f];
          param_1[iVar10 * 4 + 0x30] = param_1[iVar9 * 4 + 0x30];
          param_1[iVar10 * 4 + 0x31] = param_1[iVar9 * 4 + 0x31];
          iVar5 = iVar9 + 1;
          iVar10 = iVar9;
        } while (iVar9 < param_1[0x2e] + -1);
      }
      param_1[0x2e] = param_1[0x2e] + -1;
      param_1[param_1[0x2e] * 4 + 0x2f] = 0;
      param_1[param_1[0x2e] * 4 + 0x30] = 0;
      param_1[param_1[0x2e] * 4 + 0x31] = 0;
      param_1[0x2d] = param_1[0x2d] + -1;
      if ((int)param_1[0x2d] < 0) {
        param_1[0x2d] = 0;
      }
      param_1[0x2c] = param_1[0x2c] + -1;
      if ((int)param_1[0x2c] < 0) {
        param_1[0x2c] = 0;
      }
    }
    FUN_80139a70(auStack_50);
    local_48 = *(undefined4 *)(*piVar2 + 4);
    local_44 = FUN_80139a84;
    *(undefined4 **)(*piVar2 + 4) = &local_48;
    param_1[param_1[0x2e] * 4 + 0x30] = 0;
    local_40 = auStack_50;
    iVar5 = FUN_805e5490(iVar4);
    uVar8 = FUN_805d6ca0(iVar5 + 1);
    param_1[param_1[0x2e] * 4 + 0x31] = uVar8;
    FUN_805e52d0(param_1[param_1[0x2e] * 4 + 0x31],iVar4);
    FUN_805e5050(param_1[param_1[0x2e] * 4 + 0x32],0x20,param_1[9]);
    FUN_8014b5b8(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),auStack_50,
                 param_1[param_1[0x2e] * 4 + 0x31]);
    FUN_80139df8(auStack_50,*param_1);
    FUN_8014b6a0(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),param_1[param_1[0x2e] * 4 + 0x32],
                 param_1[param_1[0x2e] * 4 + 0x31],0);
    param_1[param_1[0x2e] * 4 + 0x2f] = param_1[9];
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_80139a84(auStack_50,2);
    iVar13 = iVar13 + -1;
    param_1[0x2e] = param_1[0x2e] + 1;
    if (iVar13 == 0) {
LAB_8014bf3c:
      if (iVar3 != 0) {
        FUN_800c4d50(iVar3);
      }
      if (iVar11 != 0) {
        FUN_800c4d50(iVar11);
      }
      if (iVar12 != 0) {
        FUN_800c4d50(iVar12);
      }
      uVar7 = param_1[0x2e] - 1;
      if ((int)(uVar7 & (int)~uVar7 >> 0x1f) < (int)param_1[0x2d]) {
        param_1[0x2d] = uVar7 & (int)~uVar7 >> 0x1f;
      }
      uVar7 = (param_1[0x2d] - param_1[0x14]) + 1;
      if ((int)param_1[0x2c] < (int)(uVar7 & (int)~uVar7 >> 0x1f)) {
        uVar7 = (param_1[0x2d] - param_1[0x14]) + 1;
        param_1[0x2c] = uVar7 & (int)~uVar7 >> 0x1f;
      }
      if ((param_1[0x2e] - param_1[0x14] & (int)~(param_1[0x2e] - param_1[0x14]) >> 0x1f) <
          (int)param_1[0x2c]) {
        param_1[0x2c] =
             param_1[0x2e] - param_1[0x14] & (int)~(param_1[0x2e] - param_1[0x14]) >> 0x1f;
        FUN_8014c074();
      }
      return local_34 - iVar13;
    }
  } while( true );
}


/* 0x8014c074 */

int FUN_8014c074(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar7;
  int iVar5;
  int iVar6;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined1 local_c0 [80];
  undefined1 auStack_70 [8];
  int local_68;
  undefined4 local_64;
  int local_60 [2];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  code *local_4c;
  undefined1 *local_48;
  int local_3c;
  int local_34;
  int *local_2c;

  local_2c = (int *)FUN_805d62a4();
  local_34 = 0;
LAB_8014c0b0:
  bVar2 = false;
  if (((int)param_1[0x2e] <= (int)param_1[0x2c]) || ((param_1[param_1[0x2c] * 4 + 0x30] & 1) == 0))
  {
    bVar2 = true;
  }
  if (bVar2) {
    return local_34;
  }
  if ((int)param_1[0x2c] < 1) {
    if (*(char *)(param_1 + 0x18) == '\0') {
      if (param_1[0x16] != 0) {
        uVar10 = param_1[0x16];
        goto LAB_8014c140;
      }
      local_c0[0] = 0;
      local_3c = 0;
    }
    else {
      FUN_805e52d0(local_c0,param_1 + 0x18);
      local_3c = 0;
    }
  }
  else {
    uVar10 = param_1[(param_1[0x2c] + -1) * 4 + 0x31];
LAB_8014c140:
    FUN_805e52d0(local_c0,uVar10);
    local_3c = 0;
  }
  while (((int)param_1[0x2c] < (int)param_1[0x2e] && ((param_1[param_1[0x2c] * 4 + 0x30] & 1) != 0))
        ) {
    if (param_1[param_1[0x2c] * 4 + 0x31] != 0) {
      FUN_805d7040();
    }
    FUN_805e4eb0(param_1[param_1[0x2c] * 4 + 0x32],param_1[(param_1[0x2c] + 1) * 4 + 0x32],
                 ((param_1[0x2e] - param_1[0x2c]) + -1) * param_1[9]);
    iVar3 = param_1[0x2e];
    iVar4 = param_1[0x2c];
    while (iVar11 = iVar4 + 1, iVar4 < iVar3 + -1) {
      param_1[iVar4 * 4 + 0x2f] = param_1[iVar11 * 4 + 0x2f];
      param_1[iVar4 * 4 + 0x30] = param_1[iVar11 * 4 + 0x30];
      param_1[iVar4 * 4 + 0x31] = param_1[iVar11 * 4 + 0x31];
      iVar3 = param_1[0x2e];
      iVar4 = iVar11;
    }
    param_1[0x2e] = param_1[0x2e] + -1;
    param_1[param_1[0x2e] * 4 + 0x2f] = 0;
    param_1[param_1[0x2e] * 4 + 0x30] = 0;
    local_3c = local_3c + 1;
    param_1[param_1[0x2e] * 4 + 0x31] = 0;
  }
  if ((int)param_1[0x2c] < (int)param_1[0x2e]) {
    uVar10 = param_1[param_1[0x2c] * 4 + 0x31];
  }
  else {
    bVar2 = false;
    if (param_1[0x17] != 0) {
      bVar2 = *(char *)param_1[0x17] != '\0';
    }
    iVar4 = 0;
    if (!bVar2) goto LAB_8014c2f4;
    uVar10 = param_1[0x17];
  }
  iVar4 = FUN_800c97d0(uVar10);
LAB_8014c2f4:
  iVar3 = 0;
  bVar2 = false;
  if (param_1[0x16] != 0) {
    bVar2 = *(char *)param_1[0x16] != '\0';
  }
  if (bVar2) {
    iVar11 = FUN_800c97d0(param_1[0x16]);
  }
  else {
    iVar14 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_MODULE_INFO_STATS_807382a4);
    iVar11 = 0;
    if (iVar14 == 0) {
      uVar7 = FUN_802ce4e8();
      FUN_805f2cf0(local_c0,&DAT_807382b8,uVar7);
    }
  }
  if ((undefined *)param_1[0xd] == &DAT_8067b810) {
    local_68 = 0;
    local_64 = 0;
    FUN_800ddf1c(&local_68,&local_64);
    FUN_805f2cf0(auStack_70,&DAT_807382bc,local_64);
    iVar4 = FUN_800c97d0(auStack_70);
    FUN_805f2cf0(local_c0,&DAT_807382c0,local_68 + -1);
  }
  iVar14 = param_1[0x2c];
  puVar13 = param_1 + iVar14 * 4;
LAB_8014c3d8:
  do {
    iVar5 = FUN_80155b40(*(undefined4 *)*param_1,param_1[0xd],local_c0);
    if (iVar5 == 0) goto LAB_8014c724;
    iVar6 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_VLAN_FDB_807382c4);
    if (iVar6 == 0) {
      local_60[0] = 4;
      FUN_80155f04(*(undefined4 *)*param_1,param_1[0xd],param_1[6],local_c0,local_60);
      if (local_60[0] == 4) goto LAB_8014c3d8;
    }
    iVar3 = FUN_800c97d0(iVar5);
    if (((iVar11 != 0 && iVar3 != 0) && (iVar6 = FUN_800cb060(iVar11,iVar3), iVar6 != 0)) ||
       ((iVar4 != 0 && iVar3 != 0 && (iVar6 = FUN_800cad54(iVar3,iVar4), -1 < iVar6)))) break;
    if (iVar3 != 0) {
      FUN_800c4d50(iVar3);
      iVar3 = 0;
    }
    if (param_1[0x2e] == 0x100) {
      param_1[0x2e] = param_1[0x2e] + -1;
      if (param_1[param_1[0x2e] * 4 + 0x31] != 0) {
        FUN_805d7040();
      }
      param_1[param_1[0x2e] * 4 + 0x2f] = 0;
      param_1[param_1[0x2e] * 4 + 0x30] = 0;
      param_1[param_1[0x2e] * 4 + 0x31] = 0;
      param_1[0x12] = 0;
    }
    FUN_80139a70(auStack_58);
    local_50 = *(undefined4 *)(*local_2c + 4);
    local_4c = FUN_80139a84;
    *(undefined4 **)(*local_2c + 4) = &local_50;
    local_48 = auStack_58;
    if (iVar14 < (int)param_1[0x2e]) {
      FUN_805e4eb0(param_1[(iVar14 + 1) * 4 + 0x32],puVar13[0x32],
                   ((param_1[0x2e] - iVar14) + -1) * param_1[9]);
      iVar6 = param_1[0x2e] + -1;
      if (iVar14 <= iVar6) {
        puVar8 = param_1 + iVar6 * 4;
        iVar12 = iVar6 * 0x10 + 0x10;
        do {
          *(undefined4 *)((int)param_1 + iVar12 + 0xbc) = puVar8[0x2f];
          *(undefined4 *)((int)param_1 + iVar12 + 0xc0) = puVar8[0x30];
          puVar1 = puVar8 + 0x31;
          iVar6 = iVar6 + -1;
          puVar8 = puVar8 + -4;
          *(undefined4 *)((int)param_1 + iVar12 + 0xc4) = *puVar1;
          iVar12 = iVar12 + -0x10;
        } while (iVar14 <= iVar6);
      }
    }
    puVar13[0x30] = 0;
    iVar14 = iVar14 + 1;
    iVar6 = FUN_805e5490(iVar5);
    uVar10 = FUN_805d6ca0(iVar6 + 1);
    puVar13[0x31] = uVar10;
    FUN_805e52d0(puVar13[0x31],iVar5);
    FUN_805e5050(puVar13[0x32],0x20,param_1[9]);
    FUN_8014b5b8(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),auStack_58,puVar13[0x31]);
    FUN_80139df8(auStack_58,*param_1);
    FUN_8014b6a0(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),puVar13[0x32],puVar13[0x31],0);
    puVar13[0x2f] = param_1[9];
    *(undefined4 *)(*local_2c + 4) = **(undefined4 **)(*local_2c + 4);
    FUN_80139a84(auStack_58,2);
    local_34 = local_34 + 1;
    local_3c = local_3c + -1;
    param_1[0x2e] = param_1[0x2e] + 1;
    puVar13 = puVar13 + 4;
    if ((int)(param_1[0x14] << 1) < iVar14 - param_1[0x2c]) break;
  } while( true );
  bVar2 = false;
  if (iVar5 != 0) {
    if ((iVar11 != 0 && iVar3 != 0) && (iVar5 = FUN_800cb060(iVar11,iVar3), iVar5 != 0)) {
      bVar2 = true;
      goto LAB_8014c728;
    }
    if ((iVar4 == 0 || iVar3 == 0) || (iVar5 = FUN_800cad54(iVar3,iVar4), -1 < iVar5))
    goto LAB_8014c728;
  }
LAB_8014c724:
  bVar2 = true;
LAB_8014c728:
  if (bVar2) {
    if (iVar14 < (int)param_1[0x2e]) {
      puVar13 = param_1 + iVar14 * 4;
      iVar5 = iVar14;
      do {
        if (puVar13[0x31] != 0) {
          FUN_805d7040();
        }
        puVar13[0x31] = 0;
        iVar5 = iVar5 + 1;
        puVar13 = puVar13 + 4;
      } while (iVar5 < (int)param_1[0x2e]);
    }
    param_1[0x2e] = iVar14;
  }
  if (iVar11 != 0) {
    FUN_800c4d50(iVar11);
  }
  if (iVar3 != 0) {
    FUN_800c4d50(iVar3);
  }
  if (iVar4 != 0) {
    FUN_800c4d50(iVar4);
  }
  if ((local_3c < 1) || ((int)param_1[0x2d] < 1)) {
    uVar9 = param_1[0x2e] - 1;
    if ((int)(uVar9 & (int)~uVar9 >> 0x1f) < (int)param_1[0x2d]) {
      param_1[0x2d] = uVar9 & (int)~uVar9 >> 0x1f;
    }
    if ((param_1[0x2e] - param_1[0x14] & (int)~(param_1[0x2e] - param_1[0x14]) >> 0x1f) <
        (int)param_1[0x2c]) {
      param_1[0x2c] = param_1[0x2e] - param_1[0x14] & (int)~(param_1[0x2e] - param_1[0x14]) >> 0x1f;
    }
    return local_34;
  }
  param_1[0x2d] = param_1[0x2d] - local_3c;
  if ((int)param_1[0x2d] < 0) {
    param_1[0x2d] = 0;
  }
  param_1[0x2c] = param_1[0x2c] - local_3c;
  if ((int)param_1[0x2c] < 0) {
    param_1[0x2c] = 0;
  }
  goto LAB_8014c0b0;
}


/* 0x8014c8a8 */

void FUN_8014c8a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 0x58) = param_2;
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xb0)) {
    iVar1 = param_1;
    do {
      *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) | 1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < *(int *)(param_1 + 0xb0));
  }
  if (iVar2 < *(int *)(param_1 + 0xb8)) {
    iVar1 = iVar2 * 0x10 + param_1;
    do {
      if (*(int *)(iVar1 + 0xc4) != 0) {
        FUN_805d7040();
      }
      *(undefined4 *)(iVar1 + 0xc4) = 0;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar2 < *(int *)(param_1 + 0xb8));
  }
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb0);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar2 = *(int *)(param_1 + 0x50) << 1;
  }
  else {
    iVar2 = 0x100;
  }
  FUN_8014ba30(param_1,iVar2);
  return;
}


/* 0x8014c984 */

/* WARNING: Removing unreachable block (ram,0x8014cbe8) */
/* WARNING: Removing unreachable block (ram,0x8014cc38) */
/* WARNING: Removing unreachable block (ram,0x8014cc60) */

int FUN_8014c984(int param_1,int param_2,undefined4 param_3,int param_4,short param_5,
                undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_b0 [16];
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_4c;
  int local_44;
  undefined4 local_3c;
  int local_34;
  int *local_2c;
  int *local_24;
  int local_1c;
  int local_c;

  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  local_2c = (int *)FUN_805d62a4();
  local_98 = 0;
  local_90 = 0;
  local_8c = 0;
  local_a0 = (local_34 + 2) * 0x10000 >> 0x10;
  local_94 = &DAT_807382d0;
  local_9c = (int)param_5;
  local_88 = param_11;
  FUN_80139e8c(local_4c,local_44,param_8,local_3c);
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_8014ca38;
  local_24 = local_2c;
  *local_2c = (int)local_80;
  *(undefined **)(local_4c + 0x40) = &DAT_8067a620;
  *(undefined4 *)(local_4c + 0x24) = param_6;
  *(int *)(local_4c + 0x50) = param_7 + -2;
  *(undefined4 *)(local_4c + 0x5c) = param_10;
  *(undefined1 *)(local_4c + 0x60) = 0;
  *(undefined4 *)(local_4c + 0x44) = param_12;
  *(undefined4 *)(local_4c + 0x48) = 0;
  local_70 = auStack_b0;
  iVar1 = FUN_8014b4f4(local_4c,*(undefined4 *)(local_44 + 0x2c));
  if (iVar1 != 0) {
    *(short *)(local_4c + 8) = *(short *)(local_4c + 8) + 1;
    *(int *)(local_4c + 0x50) = *(int *)(local_4c + 0x50) + -1;
  }
  iVar1 = FUN_8014b434(local_4c,*(undefined4 *)(local_44 + 0x2c));
  if (iVar1 - 2U < *(uint *)(local_4c + 0x24)) {
    *(uint *)(local_4c + 0x24) = iVar1 - 2U;
  }
  uVar2 = FUN_805d6ca0(*(int *)(local_4c + 0x24) << 8);
  *(undefined4 *)(local_4c + 0x4c) = uVar2;
  local_1c = 0;
  local_c = local_4c;
  do {
    *(undefined4 *)(local_c + 0xbc) = 0;
    *(undefined4 *)(local_c + 0xc0) = 0;
    *(undefined4 *)(local_c + 0xc4) = 0;
    *(int *)(local_c + 200) = *(int *)(local_4c + 0x4c) + local_1c * *(int *)(local_4c + 0x24);
    FUN_805e5050(*(undefined4 *)(local_c + 200),0x20,*(undefined4 *)(local_4c + 0x24));
    local_c = local_c + 0x10;
    local_1c = local_1c + 1;
  } while (local_1c < 0x100);
  *(undefined4 *)(local_4c + 0xb0) = 0;
  *(undefined4 *)(local_4c + 0xb8) = 0;
  if (*(int *)(local_4c + 0x44) == 0) {
    *(undefined4 *)(local_4c + 0xb4) = 0;
  }
  else {
    *(undefined4 *)(local_4c + 0xb4) = 0x100;
  }
  FUN_8014c8a8(local_4c,param_9);
  *local_2c = *(int *)*local_2c;
  return local_4c;
}


/* 0x8014cc78 */

void FUN_8014cc78(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  *(undefined **)(param_1 + 0x40) = &DAT_8067a620;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xb8)) {
    iVar2 = param_1;
    do {
      if (*(int *)(iVar2 + 0xc4) != 0) {
        FUN_805d7040();
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < *(int *)(param_1 + 0xb8));
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_805d7040();
  }
  FUN_8013a064(param_1,param_2);
  return;
}


/* 0x8014cd1c */

void FUN_8014cd1c(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_78 [76];
  int local_2c;
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar2 = (int *)FUN_805d62a4();
  if ((int)param_1[0x2d] < (int)param_1[0x2e]) {
    bVar1 = false;
    if (param_1[0xd] != 0) {
      iVar3 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),&DAT_80746770);
      bVar1 = iVar3 == 0;
    }
    if ((bVar1) && (param_1[0x2d] == 0)) {
      FUN_8013a218(param_1,s_The_default_VLAN_cannot_be_delet_80738340);
    }
    else {
      FUN_801438c8(*param_1,&DAT_80738364,0,0x11,0,0x50);
      FUN_8014e338(auStack_78,&DAT_8073830c,0,*param_1,0x11,0,
                   s_Continue_Deletion_of_record___80738368,0,&LAB_8014b190);
      local_28 = *(undefined4 *)(*piVar2 + 4);
      local_24 = FUN_8014f6f0;
      *(undefined4 **)(*piVar2 + 4) = &local_28;
      local_20 = auStack_78;
      FUN_8014e6f0(auStack_78,2);
      FUN_8014ed90(auStack_78);
      do {
        iVar3 = FUN_8013ab18(auStack_78);
        if (iVar3 == -1) {
          if (local_2c == 1) {
            iVar3 = FUN_80155e48(*(undefined4 *)*param_1,param_1[0xd],
                                 param_1[param_1[0x2d] * 4 + 0x31],6);
            if (iVar3 == 0) {
              FUN_8013a218(param_1,s_Unable_to_delete_record__80738388);
            }
            else {
              FUN_8012f424();
              FUN_8014cf18(param_1,0xffffffff);
            }
          }
          break;
        }
      } while (iVar3 != -2);
      *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
      FUN_8013a064(auStack_78,2);
    }
  }
  return;
}


/* 0x8014cf18 */

void FUN_8014cf18(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((int)param_2 < 0) {
    param_2 = *(uint *)(param_1 + 0xb4);
  }
  if ((int)param_2 < *(int *)(param_1 + 0xb8)) {
    iVar3 = param_1 + param_2 * 0x10;
    if (*(int *)(iVar3 + 0xc4) != 0) {
      FUN_805d7040();
    }
    *(undefined4 *)(iVar3 + 0xc4) = 0;
    uVar1 = *(int *)(param_1 + 0xb8) - 1;
    if (param_2 != (uVar1 & (int)~uVar1 >> 0x1f)) {
      FUN_805e4eb0(*(undefined4 *)(iVar3 + 200),
                   *(undefined4 *)(param_1 + (param_2 + 1) * 0x10 + 200),
                   ((*(int *)(param_1 + 0xb8) - param_2) + -1) * *(int *)(param_1 + 0x24));
      iVar3 = *(int *)(param_1 + 0xb8);
      while ((int)param_2 < iVar3 + -1) {
        iVar2 = param_1 + (param_2 + 1) * 0x10;
        iVar3 = param_1 + param_2 * 0x10;
        *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(iVar2 + 0xbc);
        *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar2 + 0xc0);
        *(undefined4 *)(iVar3 + 0xc4) = *(undefined4 *)(iVar2 + 0xc4);
        param_2 = param_2 + 1;
        iVar3 = *(int *)(param_1 + 0xb8);
      }
    }
    uVar1 = *(int *)(param_1 + 0xb8) - 1;
    if ((*(uint *)(param_1 + 0xb4) == (uVar1 & (int)~uVar1 >> 0x1f)) &&
       (*(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -1, *(int *)(param_1 + 0xb4) < 0)) {
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0xb8) * 0x10 + 0xbc) = 0;
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0xb8) * 0x10 + 0xc0) = 0;
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0xb8) * 0x10 + 0xc4) = 0;
    uVar1 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x50);
    if ((int)(uVar1 & (int)~uVar1 >> 0x1f) < *(int *)(param_1 + 0xb0)) {
      uVar1 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x50);
      *(uint *)(param_1 + 0xb0) = uVar1 & (int)~uVar1 >> 0x1f;
    }
  }
  return;
}


/* 0x8014d0e4 */

int FUN_8014d0e4(undefined4 *param_1,uint *param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;

  iVar8 = 0;
  while (param_2[3] != 0) {
    if ((*param_2 & 0x20000) != 0) {
      uVar3 = FUN_8011eea0(param_2,1);
      puVar4 = (undefined1 *)thunk_FUN_805e5660(param_2[6],&DAT_807383a4);
      if (puVar4 == (undefined1 *)0x0) {
        iVar5 = FUN_805e5490(param_2[6]);
        sVar1 = *(short *)(param_1 + 2);
        iVar5 = param_3 + iVar8 + (uVar3 - iVar5 >> 1);
        uVar6 = *param_1;
        puVar4 = (undefined1 *)param_2[6];
      }
      else {
        *puVar4 = 0;
        iVar5 = FUN_805e5490(param_2[6]);
        FUN_801438c8(*param_1,param_2[6],0,*(short *)(param_1 + 2) + -3,
                     param_3 + iVar8 + (uVar3 - iVar5 >> 1),0xffffffff);
        *puVar4 = 10;
        puVar4 = puVar4 + 1;
        iVar5 = FUN_805e5490(puVar4);
        sVar1 = *(short *)(param_1 + 2);
        iVar5 = param_3 + iVar8 + (uVar3 - iVar5 >> 1);
        uVar6 = *param_1;
      }
      FUN_801438c8(uVar6,puVar4,0,sVar1 + -2,iVar5,0xffffffff);
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          iVar5 = param_3 + iVar8 + uVar7;
          uVar7 = uVar7 + 1;
          FUN_8014384c(*param_1,0x2d,0,*(short *)(param_1 + 2) + -1,iVar5,1);
        } while (uVar7 < uVar3);
      }
      iVar8 = iVar8 + 2 + uVar3;
    }
    bVar2 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar2 = param_2[4] != 0;
    }
    if (bVar2) {
      iVar5 = FUN_8012f6ac(param_2[9],0xffffcfc7);
      if (iVar5 != 0) {
        iVar5 = FUN_8014d0e4(param_1,iVar5,param_3 + iVar8);
        iVar8 = iVar8 + iVar5;
      }
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  }
  return iVar8;
}


/* 0x8014d30c */

undefined4 FUN_8014d30c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0xb4) < *(int *)(param_1 + 0xb8)) {
    uVar1 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0xb4) * 0x10 + 0xc4);
  }
  return uVar1;
}


/* 0x8014d338 */

void FUN_8014d338(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_80 [104];

  FUN_8014d0e4(param_1,*(undefined4 *)(param_1[0xd] + 0x2c),(int)*(short *)((int)param_1 + 10));
  iVar2 = param_1[0x2e] - param_1[0x2c];
  if ((int)param_1[0x14] <= (int)(param_1[0x2e] - param_1[0x2c])) {
    iVar2 = param_1[0x14];
  }
  iVar5 = 0;
  while( true ) {
    bVar1 = false;
    if (iVar5 < (int)param_1[0x14]) {
      bVar1 = iVar5 < (int)(param_1[0x2e] - param_1[0x2c]);
    }
    if (!bVar1) break;
    if (param_1[0x11] == 0) {
      iVar4 = param_1[0x2c] + iVar5;
    }
    else {
      iVar4 = ((param_1[0x2c] + iVar2) - iVar5) + -1;
    }
    FUN_805e5050(auStack_80,0x20,100);
    iVar3 = param_1[9];
    if ((int)param_1[iVar4 * 4 + 0x2f] <= (int)param_1[9]) {
      iVar3 = param_1[iVar4 * 4 + 0x2f];
    }
    if (0 < iVar3) {
      FUN_805e4eb0(auStack_80,param_1[iVar4 * 4 + 0x32]);
    }
    iVar4 = *(short *)(param_1 + 2) + iVar5;
    iVar5 = iVar5 + 1;
    FUN_801438c8(*param_1,auStack_80,0,iVar4,(int)*(short *)((int)param_1 + 10),param_1[9]);
  }
  if (iVar5 < (int)param_1[0x14]) {
    do {
      FUN_8014384c(*param_1,0x20,0,*(short *)(param_1 + 2) + iVar5,
                   (int)*(short *)((int)param_1 + 10),param_1[9]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[0x14]);
  }
  return;
}


/* 0x8014d4e8 */

void FUN_8014d4e8(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1[0x11] == 0) {
    sVar1 = *(short *)((int)param_1 + 10);
    uVar2 = param_1[9];
    uVar3 = *param_1;
    iVar4 = ((int)*(short *)(param_1 + 2) + param_1[0x2d]) - param_1[0x2c];
  }
  else {
    iVar4 = param_1[0x2e] - param_1[0x2c];
    if ((int)param_1[0x14] <= (int)(param_1[0x2e] - param_1[0x2c])) {
      iVar4 = param_1[0x14];
    }
    sVar1 = *(short *)((int)param_1 + 10);
    uVar2 = param_1[9];
    uVar3 = *param_1;
    iVar4 = *(short *)(param_1 + 2) + -1 + (iVar4 - param_1[0x2d]) + param_1[0x2c];
  }
  FUN_801439b8(uVar3,1,iVar4,(int)sVar1,uVar2);
  FUN_801436d4(*param_1);
  return;
}


/* 0x8014d5bc */

void FUN_8014d5bc(undefined4 *param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1[0x11] == 0) {
    sVar1 = *(short *)((int)param_1 + 10);
    uVar2 = param_1[9];
    uVar3 = *param_1;
    iVar4 = ((int)*(short *)(param_1 + 2) + param_1[0x2d]) - param_1[0x2c];
  }
  else {
    iVar4 = param_1[0x2e] - param_1[0x2c];
    if ((int)param_1[0x14] <= (int)(param_1[0x2e] - param_1[0x2c])) {
      iVar4 = param_1[0x14];
    }
    sVar1 = *(short *)((int)param_1 + 10);
    uVar2 = param_1[9];
    uVar3 = *param_1;
    iVar4 = *(short *)(param_1 + 2) + -1 + (iVar4 - param_1[0x2d]) + param_1[0x2c];
  }
  FUN_801439b8(uVar3,0,iVar4,(int)sVar1,uVar2);
  FUN_801436d4(*param_1);
  return;
}


/* 0x8014d690 */

undefined4 FUN_8014d690(int param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = (uint)*param_2;
  uVar4 = uVar5 - 0xd;
  if (*(int *)(param_1 + 0x44) != 0) {
    bVar1 = *param_2;
    if (bVar1 == 0x50) {
LAB_8014d754:
      iVar6 = 0xe;
    }
    else if (bVar1 < 0x51) {
      if (bVar1 == 0x10) goto LAB_8014d754;
      if (bVar1 < 0x11) {
        uVar4 = uVar5 - 0xd;
        if (bVar1 != 0xe) {
          bVar2 = uVar4 < 0x77;
          goto LAB_8014d768;
        }
      }
      else {
        uVar4 = uVar5 - 0xd;
        if (bVar1 != 0x4e) {
          bVar2 = uVar4 < 0x77;
          goto LAB_8014d768;
        }
      }
LAB_8014d75c:
      iVar6 = 0x10;
    }
    else {
      if (bVar1 == 0x70) goto LAB_8014d754;
      if (bVar1 < 0x71) {
        uVar4 = uVar5 - 0xd;
        if (bVar1 != 0x6e) {
          bVar2 = uVar4 < 0x77;
          goto LAB_8014d768;
        }
        goto LAB_8014d75c;
      }
      if (bVar1 == 0x80) {
        iVar6 = 0x81;
      }
      else {
        if (bVar1 != 0x81) {
          uVar4 = uVar5 - 0xd;
          goto LAB_8014d764;
        }
        iVar6 = 0x80;
      }
    }
    uVar4 = iVar6 - 0xd;
  }
LAB_8014d764:
  bVar2 = uVar4 < 0x77;
LAB_8014d768:
  if (bVar2) {
                    /* WARNING: Could not recover jumptable at 0x8014d77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_8067a440)[uVar4])();
    return uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))
            (param_1 + *(short *)(*(int *)(param_1 + 0x40) + 0x18));
  return 0;
}


/* 0x8014e1f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8014e1f4(void)

{
  if (_DAT_8098e8a0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_8098e8a0,s_8REC_VIEW_80738464,&DAT_8091d5a0);
  }
  return &DAT_8098e8a0;
}


/* 0x8014e250 */

void FUN_8014e250(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_18;
  int local_14;

  iVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 4) != 0) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(iVar2 + *(int *)(param_1 + 0x10));
      iVar2 = iVar2 + 8;
      if (*piVar1 == 99999) {
        FUN_805f3c44(piVar1[1],&DAT_80738470,&local_18);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(iVar2 + *(int *)(param_1 + 0x10) + 4) != 0);
  }
  if (*(int *)(iVar3 * 8 + *(int *)(param_1 + 0x10)) == 99999) {
    FUN_805f3c44(param_2,&DAT_80738474,&local_14);
    if (local_18 < local_14) {
      FUN_805f2cf0(param_2,&DAT_80738478,local_14 - local_18);
    }
  }
  return;
}


/* 0x8014e338 */

/* WARNING: Removing unreachable block (ram,0x8014e620) */
/* WARNING: Removing unreachable block (ram,0x8014e670) */
/* WARNING: Removing unreachable block (ram,0x8014e698) */

int FUN_8014e338(int param_1,int param_2,undefined4 param_3,undefined4 param_4,short param_5,
                short param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined1 auStack_b0 [16];
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined *local_94;
  undefined *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_4c;
  int local_44;
  undefined4 local_3c;
  undefined4 local_34;
  int *local_2c;
  int *local_24;
  int local_1c;
  int local_c;

  local_88 = param_9;
  local_4c = param_1;
  local_44 = param_2;
  local_3c = param_3;
  local_34 = param_4;
  local_2c = (int *)FUN_805d62a4();
  local_98 = 1;
  local_94 = &DAT_8073847c;
  local_90 = &DAT_80738480;
  local_a0 = (int)param_5;
  local_9c = (int)param_6;
  local_8c = param_8;
  FUN_80139e8c(local_4c,local_44,local_3c,local_34);
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_8014e3f8;
  local_24 = local_2c;
  *local_2c = (int)local_80;
  *(undefined **)(local_4c + 0x40) = &DAT_8067a690;
  *(undefined4 *)(local_4c + 0x44) = *(undefined4 *)(local_44 + 0x10);
  *(undefined4 *)(local_4c + 0x1c) = param_7;
  local_70 = auStack_b0;
  FUN_80151b80();
  iVar4 = *(int *)(local_4c + 0x44);
  if (*(int *)(iVar4 + 4) != 0) {
    local_c = 0;
    do {
      iVar4 = FUN_805e5490(*(undefined4 *)(local_c + iVar4 + 4));
      if (*(uint *)(local_4c + 0x24) < iVar4 + 1U) {
        *(uint *)(local_4c + 0x24) = iVar4 + 1U;
      }
      iVar4 = *(int *)(local_4c + 0x44);
      local_c = local_c + 8;
    } while (*(int *)(local_c + iVar4 + 4) != 0);
  }
  FUN_8014e6f0(local_4c,*(undefined4 *)(local_44 + 0x28));
  if ((local_44 != 0) && (*(int *)(local_4c + 0x1c) == 0)) {
    *(uint *)(local_4c + 0x30) = *(uint *)(local_4c + 0x30) | 2;
    bVar1 = false;
    if (*(int *)(local_44 + 0x1c) != 0) {
      bVar1 = **(char **)(local_44 + 0x1c) != '\0';
    }
    if (bVar1) {
      local_1c = FUN_805e5490(*(undefined4 *)(local_44 + 0x18));
      iVar4 = FUN_805e5490(*(undefined4 *)(local_44 + 0x1c));
      uVar2 = FUN_805d6ca0(local_1c + iVar4 + 7);
      *(undefined4 *)(local_4c + 0x1c) = uVar2;
      FUN_805f2cf0(*(undefined4 *)(local_4c + 0x1c),s__s___s____80738484,
                   *(undefined4 *)(local_44 + 0x18),*(undefined4 *)(local_44 + 0x1c));
    }
    else {
      iVar4 = FUN_805e5490(*(undefined4 *)(local_44 + 0x18));
      uVar2 = FUN_805d6ca0(iVar4 + 4);
      *(undefined4 *)(local_4c + 0x1c) = uVar2;
      FUN_805f2cf0(*(undefined4 *)(local_4c + 0x1c),s__s___80738490,*(undefined4 *)(local_44 + 0x18)
                  );
    }
  }
  FUN_80151ba8();
  bVar1 = false;
  if (*(int *)(local_4c + 0x1c) != 0) {
    bVar1 = **(char **)(local_4c + 0x1c) != '\0';
  }
  if (bVar1) {
    *(short *)(local_4c + 0xe) = param_5;
    *(undefined2 *)(local_4c + 0x10) = *(undefined2 *)(local_4c + 10);
    sVar3 = FUN_805e5490(*(undefined4 *)(local_4c + 0x1c));
    *(short *)(local_4c + 10) = *(short *)(local_4c + 10) + sVar3;
  }
  *(undefined2 *)(local_4c + 0xc) = *(undefined2 *)(local_4c + 10);
  *local_2c = *(int *)*local_2c;
  return local_4c;
}


/* 0x8014e6b0 */

int FUN_8014e6b0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  piVar2 = *(int **)(param_1 + 0x44);
  while( true ) {
    bVar1 = false;
    if (piVar2[1] != 0) {
      bVar1 = *piVar2 != 0x7fffffff;
    }
    piVar2 = piVar2 + 2;
    if (!bVar1) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


/* 0x8014e6f0 */

void FUN_8014e6f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_80151b80();
  iVar1 = *(int *)(param_1 + 0x44);
  iVar3 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = 0;
    do {
      if (*(int *)(iVar2 + iVar1) == *(int *)(param_1 + 0x4c)) {
        *(int *)(param_1 + 0x48) = iVar3;
      }
      iVar1 = *(int *)(param_1 + 0x44);
      iVar2 = iVar2 + 8;
      iVar3 = iVar3 + 1;
    } while (*(int *)(iVar2 + iVar1 + 4) != 0);
  }
  FUN_80151ba8();
  return;
}


/* 0x8014e76c */

undefined4 FUN_8014e76c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar8 = 0;
  iVar7 = 0;
  piVar6 = *(int **)(param_1 + 0x44);
  do {
    bVar1 = false;
    if (piVar6[1] != 0) {
      bVar1 = *piVar6 != 0x7fffffff;
    }
    iVar5 = 0;
    if (!bVar1) {
      return 0;
    }
    for (; iVar5 < param_3; iVar5 = iVar5 + 1) {
      uVar2 = (uint)*(byte *)(*(int *)(iVar7 + *(int *)(param_1 + 0x44) + 4) + iVar5);
      uVar4 = uVar2 - 0x20;
      if (0x19 < uVar2 - 0x61) {
        uVar4 = uVar2;
      }
      uVar3 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x48) * 8 + *(int *)(param_1 + 0x44) + 4)
                             + iVar5);
      uVar2 = uVar3 - 0x20;
      if (0x19 < uVar3 - 0x61) {
        uVar2 = uVar3;
      }
      if (((uVar2 ^ uVar4) & 0xff) != 0) break;
    }
    if (iVar5 == param_3) {
      uVar4 = (uint)*(byte *)(*(int *)(iVar7 + *(int *)(param_1 + 0x44) + 4) + iVar5);
      if (uVar4 - 0x61 < 0x1a) {
        uVar4 = uVar4 - 0x20;
      }
      uVar2 = (param_2 & 0xff) - 0x20;
      if (0x19 < (param_2 - 0x61 & 0xff)) {
        uVar2 = param_2 & 0xff;
      }
      if (((uVar2 ^ uVar4) & 0xff) == 0) {
        *(int *)(param_1 + 0x48) = iVar8;
        *(undefined4 *)(param_1 + 0x4c) =
             *(undefined4 *)(*(int *)(param_1 + 0x48) * 8 + *(int *)(param_1 + 0x44));
        return 1;
      }
    }
    iVar7 = iVar7 + 8;
    piVar6 = piVar6 + 2;
    iVar8 = iVar8 + 1;
  } while( true );
}


/* 0x8014e8bc */

undefined4 FUN_8014e8bc(undefined4 *param_1,byte *param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;

  iVar10 = param_1[0x13];
  if (0x5e < *param_2 - 0x20) {
    if (*param_2 == 0xfe) {
      FUN_80143fc4(*param_1,*param_2);
      return 0xfffffffe;
    }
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
    if (*param_2 == 0x81) {
      return 0x5300;
    }
    if (*param_2 == 0x83) {
      return 0x5500;
    }
    if (*param_2 == 0x82) {
      return 0x5600;
    }
    if (*param_2 == 0x10) {
      return 0x5700;
    }
    if (*param_2 == 0xe) {
      return 0x5800;
    }
    goto LAB_8014eb7c;
  }
  FUN_80151b80();
  if (*param_2 == 0x20) {
    iVar4 = FUN_8014e6b0(param_1);
    bVar3 = false;
    if ((iVar4 <= (int)param_1[0x12]) ||
       (*(int *)(param_1[0x12] * 8 + param_1[0x11]) != param_1[0x13])) {
      bVar3 = true;
    }
    if (bVar3) {
      FUN_8014e6f0(param_1,param_1[0x13]);
    }
    if (*(int *)(param_1[0x12] * 8 + param_1[0x11]) == param_1[0x13]) {
      param_1[0x12] = param_1[0x12] + 1;
      if ((int)param_1[0x12] < iVar4) {
        do {
          iVar5 = param_1[0x12] * 8 + param_1[0x11];
          iVar5 = thunk_FUN_805e5124(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + -4));
          if (iVar5 != 0) goto LAB_8014ea24;
          param_1[0x12] = param_1[0x12] + 1;
        } while ((int)param_1[0x12] < iVar4);
        goto LAB_8014ea20;
      }
      if ((iVar4 < 2) ||
         (iVar5 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0x11] + 4),
                                     *(undefined4 *)(param_1[0x12] * 8 + param_1[0x11] + -4)),
         iVar5 != 0)) goto LAB_8014ea20;
      param_1[0x12] = 1;
    }
    else {
LAB_8014ea20:
      param_1[0x12] = 0;
    }
LAB_8014ea24:
    if ((int)param_1[0x12] < iVar4) {
      param_1[0x13] = *(undefined4 *)(param_1[0x12] * 8 + param_1[0x11]);
    }
    else {
      param_1[0x13] = 0;
    }
LAB_8014eaac:
    param_1[0xc] = param_1[0xc] | 0x10;
  }
  else {
    iVar4 = FUN_8014e76c(param_1,*param_2,param_1[10]);
    if (iVar4 != 0) {
      param_1[10] = param_1[10] + 1;
      goto LAB_8014eaac;
    }
    iVar4 = FUN_8014e76c(param_1,*param_2,0);
    if (iVar4 != 0) {
      param_1[10] = 1;
      goto LAB_8014eaac;
    }
  }
  FUN_80151ba8();
LAB_8014eb7c:
  FUN_80151b80();
  piVar8 = (int *)(param_1[0x12] * 8 + param_1[0x11]);
  if (*piVar8 == param_1[0x13]) {
    sVar1 = *(short *)(param_1 + 2);
    sVar2 = *(short *)((int)param_1 + 10);
    uVar6 = param_1[9];
    uVar7 = *param_1;
    puVar9 = (undefined *)piVar8[1];
  }
  else {
    sVar1 = *(short *)(param_1 + 2);
    sVar2 = *(short *)((int)param_1 + 10);
    uVar6 = param_1[9];
    puVar9 = &DAT_80738498;
    uVar7 = *param_1;
  }
  FUN_801438c8(uVar7,puVar9,1,(int)sVar1,(int)sVar2,uVar6);
  FUN_80151ba8();
  if (iVar10 != param_1[0x13]) {
    FUN_80143d58(*param_1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
                );
  }
  FUN_8013a2bc(param_1,param_1[8]);
  FUN_801436d4(*param_1);
  return 0;
}


/* 0x8014ec7c */

void FUN_8014ec7c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_80735ae4;
  param_1[10] = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_805e5490(param_1[7]);
    FUN_80143d58(*param_1,(int)*(short *)((int)param_1 + 0xe),(int)*(short *)(param_1 + 4),uVar2);
  }
  FUN_801439b8(*param_1,1,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  FUN_8013a2bc(param_1,param_1[8]);
  FUN_801436d4(*param_1);
  return;
}


/* 0x8014ed28 */

void FUN_8014ed28(undefined4 *param_1)

{
  FUN_801439b8(*param_1,0,(int)*(short *)(param_1 + 2),(int)*(short *)((int)param_1 + 10),param_1[9]
              );
  FUN_801436d4(*param_1);
  FUN_8013a2bc(param_1,0);
  return;
}


/* 0x8014ed90 */

void FUN_8014ed90(undefined4 *param_1)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;

  bVar3 = false;
  if (param_1[7] != 0) {
    bVar3 = *(char *)param_1[7] != '\0';
  }
  if (bVar3) {
    uVar4 = FUN_805e5490(param_1[7]);
    FUN_801438c8(*param_1,param_1[7],0,(int)*(short *)((int)param_1 + 0xe),
                 (int)*(short *)(param_1 + 4),uVar4);
  }
  FUN_80151b80();
  bVar3 = false;
  if ((param_1[0xd] == 0) || ((*(uint *)param_1[0xd] & 0x10000) == 0)) {
    if (*(int *)(param_1[0x12] * 8 + param_1[0x11]) != param_1[0x13]) {
      bVar3 = true;
    }
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    sVar1 = *(short *)(param_1 + 2);
    sVar2 = *(short *)((int)param_1 + 10);
    uVar4 = param_1[9];
    puVar6 = &DAT_8073849c;
    uVar5 = *param_1;
  }
  else {
    sVar1 = *(short *)(param_1 + 2);
    sVar2 = *(short *)((int)param_1 + 10);
    uVar4 = param_1[9];
    uVar5 = *param_1;
    puVar6 = *(undefined **)(param_1[0x12] * 8 + param_1[0x11] + 4);
  }
  FUN_801438c8(uVar5,puVar6,0,(int)sVar1,(int)sVar2,uVar4);
  FUN_80151ba8();
  return;
}


/* 0x8014eee0 */

bool FUN_8014eee0(int *param_1)

{
  bool bVar1;

  FUN_80151b80();
  FUN_8014e6f0(param_1,param_1[0x13]);
  bVar1 = *(int *)(param_1[0x12] * 8 + param_1[0x11]) != param_1[0x13];
  if (bVar1) {
    *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_This_is_a_required_field__807384a0;
    FUN_80151ba8();
  }
  else {
    FUN_80151ba8();
  }
  return !bVar1;
}


/* 0x8014ef64 */

void FUN_8014ef64(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 auStack_28 [12];
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  int local_10 [2];

  bVar1 = false;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10) != 0)) {
    bVar1 = true;
  }
  if (!bVar1) {
    if ((*(uint *)param_1[0xd] & 0x1000000) == 0) {
      iVar2 = FUN_80155f04(*(undefined4 *)*param_1,param_1[0xd],param_1[6],param_2,local_10);
      if ((iVar2 == 0) &&
         (local_10[0] = *(int *)(param_1[0xd] + 0x28), (*(uint *)param_1[0xd] & 0x40000) == 0)) {
        param_1[0xc] = param_1[0xc] | 0x10;
      }
    }
    else {
      iVar2 = FUN_805f3c44(param_2,s__ld__ld_807384bc,auStack_18,auStack_14);
      FUN_805f2cf0(auStack_28,&DAT_807384c4,*(undefined4 *)(auStack_28 + iVar2 * 4 + 0xc));
      FUN_8014e250(param_1[0xd],auStack_28);
      local_10[0] = FUN_805e34d0(auStack_28);
    }
    if ((*(char **)(param_1[0xd] + 0xc) == s_ADMIN_STATUS__s_80748040) && (local_10[0] == 3)) {
      param_1[0xc] = param_1[0xc] | 0x10;
    }
    FUN_8014e6f0(param_1,local_10[0]);
  }
  return;
}


/* 0x8014f0ac */

undefined4 FUN_8014f0ac(int *param_1,undefined4 param_2,undefined4 param_3,undefined *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  uint local_24;
  int local_20 [2];

  bVar1 = false;
  local_20[0] = 0;
  if ((param_1[0xd] == 0) || ((param_1[0xc] & 0x10U) == 0)) {
    if ((undefined *)param_1[6] == &DAT_807467b8) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    return 0;
  }
  bVar1 = false;
  iVar2 = thunk_FUN_805e5124(param_1[6],s_TAG_VPORT_807467a0);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_MODE__s_807474ec);
    bVar1 = iVar2 == 0;
  }
  if (bVar1) {
    FUN_805f3c44(param_4,s__ld__ld_807384c8,&local_28,&local_24);
    FUN_805f2cf0(auStack_40,&DAT_807384d0,local_28);
    if ((param_1[0x13] & 4U) == 0) {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 != 0 && local_24 < 0x61) {
        puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x95f0);
        uVar3 = *puVar4 & ~(1 << (local_24 - 1 & 0x1f));
        goto LAB_8014f25c;
      }
    }
    else {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 != 0 && local_24 < 0x61) {
        puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x95f0);
        uVar3 = *puVar4 | 1 << (local_24 - 1 & 0x1f);
LAB_8014f25c:
        *puVar4 = uVar3;
      }
    }
    if ((param_1[0x13] & 2U) == 0) {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 == 0 || 0x60 < local_24) goto LAB_8014f344;
      puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x98fc);
      uVar3 = *puVar4 & ~(1 << (local_24 - 1 & 0x1f));
    }
    else {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 == 0 || 0x60 < local_24) goto LAB_8014f344;
      puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x98fc);
      uVar3 = *puVar4 | 1 << (local_24 - 1 & 0x1f);
    }
    *puVar4 = uVar3;
LAB_8014f344:
    if ((param_1[0x13] & 1U) == 0) {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 == 0 || 0x60 < local_24) {
        return 1;
      }
      puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x9c08);
      uVar3 = *puVar4 & ~(1 << (local_24 - 1 & 0x1f));
    }
    else {
      iVar2 = FUN_80144a1c(param_1[1],local_28);
      if (local_24 == 0 || 0x60 < local_24) {
        return 1;
      }
      puVar4 = (uint *)((local_24 - 1 >> 5) * 4 + iVar2 * 0xc + param_1[1] + 0x9c08);
      uVar3 = *puVar4 | 1 << (local_24 - 1 & 0x1f);
    }
    *puVar4 = uVar3;
    return 1;
  }
  bVar1 = false;
  if (*(int *)(param_1[0xd] + 0xc) != 0) {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_1[0xd] + 0xc),s_GVRP_PORTCTRL__s_80747840);
    bVar1 = iVar2 == 0;
  }
  if (bVar1) {
    if (param_1[0x13] == 3) {
      puVar5 = &DAT_80683a94;
      iVar2 = param_1[6];
      iVar6 = 2;
      goto LAB_8014f568;
    }
    iVar2 = FUN_80157b4c(&DAT_80683a94,param_1[6],param_4,1,local_20);
    if (iVar2 == 0) goto LAB_8014f5a0;
    if ((local_20[0] != 0) && (iVar6 = FUN_80139b28(param_2,local_20[0],param_3), iVar6 != 0)) {
      if (param_1[0x13] == 1) {
        param_1[0x13] = 2;
      }
      else {
        param_1[0x13] = 1;
      }
      iVar6 = FUN_80157b4c(&DAT_80683a60,param_1[6],param_4,param_1[0x13],local_20);
      iVar2 = iVar2 + iVar6;
    }
  }
  else {
    if (*(undefined **)(param_1[0xd] + 8) == &DAT_8066fe68) {
      iVar2 = param_1[6];
      iVar6 = param_1[0x13];
      puVar5 = &DAT_80699774;
      param_4 = &DAT_807384d4;
    }
    else {
      puVar5 = (undefined *)param_1[0xd];
      iVar2 = param_1[6];
      iVar6 = param_1[0x13];
    }
LAB_8014f568:
    iVar2 = FUN_80157b4c(puVar5,iVar2,param_4,iVar6,local_20);
  }
  if ((iVar2 != 0) &&
     ((local_20[0] == 0 || (iVar2 = FUN_80139b28(param_2,local_20[0],param_3), iVar2 != 0)))) {
    return 1;
  }
LAB_8014f5a0:
  *(char **)(*(int *)(*param_1 + 4) + 0x68) = s_Unable_to_save_field__807384d8;
  return 0;
}


/* 0x8014f5dc */

undefined4 FUN_8014f5dc(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;

  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    uVar1 = FUN_805d6ca0(*(int *)(param_1 + 0x24) + 1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
  }
  FUN_80151b80();
  piVar3 = (int *)(*(int *)(param_1 + 0x48) * 8 + *(int *)(param_1 + 0x44));
  if (*piVar3 == *(int *)(param_1 + 0x4c)) {
    FUN_805e5570(*(undefined4 *)(param_1 + 0x14),piVar3[1],*(undefined4 *)(param_1 + 0x24));
    puVar2 = (undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x24));
  }
  else {
    puVar2 = *(undefined1 **)(param_1 + 0x14);
  }
  *puVar2 = 0;
  FUN_80151ba8();
  return *(undefined4 *)(param_1 + 0x14);
}


/* 0x8014f698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8014f698(void)

{
  if (_DAT_809915c0 == 0) {
    FUN_8013dadc();
    FUN_805d5070(&DAT_809915c0,s_13SELECTION_FLD_807384f0,&DAT_8091d5a0);
  }
  return &DAT_809915c0;
}


/* 0x8014f6f0 */

void FUN_8014f6f0(void)

{
  FUN_8013a064();
  return;
}


/* 0x8014f710 */

undefined4 FUN_8014f710(int *param_1,char *param_2)

{
  if (*param_2 == -0x43) {
    FUN_80125530(param_1[1]);
    *param_2 = '\0';
  }
  FUN_8015d574(*param_1,*(undefined4 *)(*param_1 + 0x6c));
  return 0;
}


/* 0x8014f774 */

undefined4 FUN_8014f774(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_1[3];
  for (; (uVar2 = 0, uVar1 != 0 && (uVar2 = 1, (*param_1 & 0x80000000) == 0));
      param_1 = param_1 + 0xd) {
    uVar1 = param_1[0x10];
  }
  return uVar2;
}


/* 0x8014f7ac */

void FUN_8014f7ac(undefined4 *param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint local_18 [2];

  for (; param_2[3] != 0; param_2 = param_2 + 0xd) {
    if ((int)*param_2 < 0) {
      FUN_801558d0(*param_1,param_2,param_3);
    }
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[4] != 0)) {
      bVar1 = param_2[9] != 0;
    }
    if (bVar1) {
      iVar2 = FUN_80155f04(*param_1,param_2,0,param_3,local_18);
      if (iVar2 == 0) {
        local_18[0] = param_2[10];
      }
      iVar2 = FUN_8012f6ac(param_2[9],local_18[0]);
      if (iVar2 != 0) {
        FUN_8014f7ac(param_1,iVar2,param_3);
      }
    }
  }
  return;
}


/* 0x8014f890 */

/* WARNING: Removing unreachable block (ram,0x80150384) */

int FUN_8014f890(int *param_1,undefined4 param_2,uint *param_3,code *param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 auStack_2e8 [16];
  code *local_2d8;
  code *local_2d4;
  code *local_2d0;
  code *local_2cc;
  code *local_2c8;
  undefined1 *local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined1 auStack_2b8 [12];
  undefined1 auStack_2ac [8];
  undefined1 auStack_2a4 [72];
  char *local_25c;
  char *local_258;
  char *local_254;
  undefined4 local_228;
  code *local_224;
  undefined1 *local_220;
  undefined1 auStack_218 [56];
  undefined4 local_1e0;
  code *local_1dc;
  code *local_1d8;
  code *local_1d4;
  code *local_1d0;
  code *local_1cc;
  int local_1c8 [2];
  undefined1 auStack_1c0 [72];
  undefined4 local_178;
  code *local_174;
  undefined1 *local_170;
  int local_168 [2];
  undefined1 *local_160;
  undefined *local_15c;
  undefined1 *local_158;
  byte local_150 [8];
  undefined1 auStack_148 [80];
  undefined1 auStack_f8 [84];
  int *local_a4;
  undefined4 local_9c;
  uint *local_94;
  code *local_8c;
  undefined4 local_84;
  int local_7c;
  int *local_74;
  code *local_6c;
  char *local_64;
  int local_5c;
  int local_54;
  undefined1 *local_4c;
  undefined4 local_44;
  int *local_3c;
  int local_34;
  undefined1 *local_2c;
  char *local_24;
  undefined1 *local_1c;
  undefined1 *local_14;
  undefined4 *local_c;

  local_a4 = param_1;
  local_9c = param_2;
  local_94 = param_3;
  local_8c = param_4;
  local_74 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_2b8,local_a4,0,local_8c);
  local_228 = *(undefined4 *)(*local_74 + 4);
  local_220 = auStack_2b8;
  local_224 = FUN_801245bc;
  *(undefined4 **)(*local_74 + 4) = &local_228;
  local_1c = local_220;
  if (local_94 == (uint *)&DAT_80695894) {
    local_2d4 = (code *)0x2;
    local_2d0 = (code *)local_1c8;
    local_2d8 = (code *)0x0;
    iVar1 = FUN_8017529c(0,&DAT_8066fe28,0x10,0);
    if (iVar1 != 0) {
      *(char **)(local_a4[1] + 0x68) = s_Unable_to_get_STP_version__8073a010;
      *(undefined4 *)(*local_74 + 4) = **(undefined4 **)(*local_74 + 4);
      FUN_801245bc(local_1c,2);
      return 0;
    }
    if (local_1c8[0] == 0) {
      local_94 = &DAT_80694c64;
    }
  }
  local_4c = auStack_1c0;
  local_2d8 = (code *)0x11;
  local_2d0 = (code *)0xd;
  local_2cc = (code *)s_Enter_MAC_address___8073a02c;
  local_2d4 = (code *)0x0;
  local_2c4 = &LAB_8014b190;
  local_2c8 = (code *)PTR_s_Enter_MAC_addess_to_find__or_jus_8073a00c;
  FUN_8013cf1c(local_4c,&DAT_80739fdc,0,local_a4);
  local_178 = *(undefined4 *)(*local_74 + 4);
  local_174 = FUN_8013d908;
  local_170 = local_4c;
  *(undefined4 **)(*local_74 + 4) = &local_178;
  FUN_805e52d0(auStack_2ac,local_9c);
  FUN_801440c4(local_a4,0,0x15);
  local_44 = FUN_805d67d0(0x10bc);
  local_3c = local_74;
  local_168[0] = *local_74;
  local_160 = auStack_2b8;
  local_168[1] = 0;
  local_15c = &DAT_8014fa6c;
  *local_74 = (int)local_168;
  local_2d8 = (code *)0x2;
  local_2d4 = (code *)0x4e;
  local_2d0 = (code *)0xe;
  local_2cc = (code *)0x0;
  local_2c0 = 0;
  local_2bc = 0;
  local_2c8 = local_8c;
  local_2c4 = (undefined1 *)param_5;
  local_158 = auStack_2e8;
  local_7c = FUN_8014c984(local_44,local_94,local_a4,2);
  *local_74 = *(int *)*local_74;
  FUN_8012470c(auStack_2b8,local_7c);
  local_2d8 = FUN_8014f710;
  FUN_801248f0(auStack_2b8,&DAT_8073a044,0xffffffff,s_Return_to_previous_screen__8073a04c);
  if ((*local_94 & 0x10) == 0) {
    iVar1 = thunk_FUN_805e5124(local_94[6],s_Stacking___Stacking_Status__All__80738760);
    if (iVar1 != 0) {
      local_2d8 = FUN_8014f710;
      FUN_801248f0(auStack_2b8,s_Search_8073a068,0x53,s_Search_for_an_entry_in_this_tabl_8073a070);
    }
    local_2d8 = FUN_8014f710;
    FUN_801248f0(auStack_2b8,s_Next_page_8073a094,0x4e,s_Show_next_page_of_table__8073a0a0);
    pcVar6 = s_Prev_page_8073a0bc;
    uVar7 = 0x50;
    pcVar8 = s_Show_previous_page_of_table__8073a0c8;
  }
  else if (local_94[0x10] == 0) {
    if (param_6 == (undefined4 *)0x0) goto LAB_8014fc5c;
    pcVar6 = (char *)*param_6;
    pcVar8 = (char *)param_6[6];
    uVar7 = 2;
  }
  else {
    local_2d8 = FUN_8014f710;
    FUN_801248f0(auStack_2b8,local_94[0x13],1,local_94[0x19]);
    iVar1 = FUN_8014f774(local_94[0xb]);
    if (iVar1 == 0) goto LAB_8014fc5c;
    pcVar6 = s_Reset_8073a0e8;
    pcVar8 = s_Reset_port_counters__affects_cur_8073a0f0;
    uVar7 = 0x52;
  }
  local_2d8 = FUN_8014f710;
  FUN_801248f0(auStack_2b8,pcVar6,uVar7,pcVar8);
LAB_8014fc5c:
  local_2d8 = FUN_8014f710;
  FUN_801248f0(auStack_2b8,&DAT_8073a12c,0x6900,s_Display_help_information__8073a134);
  local_25c = s_Use_up_down_arrow_keys_to_scroll_8073a150;
  local_258 = s_change_action_selection__and_<En_8073a19c;
  if (local_94[0xc] != 0) {
    pcVar6 = (char *)local_94[0xc];
    local_254 = pcVar6 + 1;
    if (*pcVar6 != '\0') {
      do {
        local_254 = pcVar6;
        pcVar6 = local_254 + 1;
      } while (*pcVar6 != '\0');
      local_254 = local_254 + 2;
    }
  }
  FUN_801251e4(auStack_2b8);
  (**(code **)(*(int *)(local_7c + 0x40) + 0x1c))
            (local_7c + *(short *)(*(int *)(local_7c + 0x40) + 0x18));
  FUN_80124b24(auStack_2b8);
  iVar1 = *local_a4;
  uVar7 = *(undefined4 *)(*local_a4 + 0x6c);
  local_2c = auStack_1c0;
LAB_8014fd18:
  FUN_8015d574(iVar1,uVar7);
LAB_8014fd20:
  local_84 = 0;
  local_150[0] = FUN_80143e9c(local_a4);
  if ((1 < (byte)(local_150[0] + 0x80) && local_150[0] != 0x10) && (local_150[0] != 0xe))
  goto code_r0x8014fd60;
  goto LAB_8014fd70;
code_r0x8014fd60:
  local_84 = FUN_80124bb4(auStack_2b8,local_150);
  if (local_84 == 0) goto LAB_8014fd20;
LAB_8014fd70:
  if (local_84 == 1) {
    local_34 = FUN_8014d30c(local_7c);
    if ((local_34 == 0) && ((*(uint *)(local_94[0x18] + 0x34) & 0x20000) == 0)) goto LAB_8014ff74;
    iVar1 = FUN_801563f8(*local_a4,local_94[0x18],0,local_34);
    if (iVar1 == 0) {
      FUN_805f2cf0(auStack_148,&DAT_8073a1d4,*(undefined4 *)(local_94[0x18] + 0x18));
    }
    else {
      if (*(int *)(local_94[0x18] + 0x10) != 0) {
        uVar7 = FUN_805e34d0();
        FUN_8014b218(*(undefined4 *)(local_94[0x18] + 0x10),uVar7,auStack_f8,0x50);
      }
      FUN_805f2cf0(auStack_148,s__s___Port__s_8073a1d8,*(undefined4 *)(local_94[0x18] + 0x18),
                   auStack_f8);
    }
    if (*(int *)(local_94[0x18] + 0x28) < 2) {
      local_2d8 = (code *)0x0;
      FUN_801503a8(local_a4,auStack_148,local_94[0x18],local_34);
    }
    else {
      local_2d8 = (code *)0x0;
      local_2d4 = (code *)0x0;
      FUN_8014f890(local_a4,auStack_148,local_94[0x18],local_34);
    }
    uVar5 = 0;
    puVar3 = (undefined4 *)(*local_a4 + 0x1ac);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar4 = (uint *)(*local_a4 + 0x1ac);
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
  }
  else {
    if (local_84 != 2) goto LAB_8014ff84;
    (*(code *)param_6[1])(local_a4,param_6[5]);
  }
  (**(code **)(*(int *)(local_7c + 0x40) + 0x54))
            (local_7c + *(short *)(*(int *)(local_7c + 0x40) + 0x50),local_8c);
  FUN_801251e4(auStack_2b8);
  (**(code **)(*(int *)(local_7c + 0x40) + 0x1c))
            (local_7c + *(short *)(*(int *)(local_7c + 0x40) + 0x18));
LAB_8014ff74:
  FUN_80124b24(auStack_2b8);
  goto LAB_8014fd20;
LAB_8014ff84:
  if (local_84 != 0x50) {
    if (local_84 < 0x51) {
      if (local_84 == 0) goto LAB_80150340;
      if (local_84 != 0x4e) goto LAB_801502f4;
    }
    else {
      if (local_84 == 0x52) {
        local_150[0] = 0;
        uVar7 = FUN_8014d30c(local_7c);
        FUN_8014f7ac(local_a4,&DAT_8067a768,uVar7);
        uVar7 = FUN_8014d30c(local_7c);
        FUN_8014f7ac(local_a4,&DAT_8067ad80,uVar7);
        uVar7 = FUN_8014d30c(local_7c);
        FUN_8014f7ac(local_a4,&DAT_8067b058,uVar7);
        FUN_80125530(auStack_2b8);
        goto LAB_80150340;
      }
      if (local_84 != 0x53) {
LAB_801502f4:
        *(undefined4 *)(*local_74 + 4) = **(undefined4 **)(*local_74 + 4);
        FUN_8013a064(auStack_1c0,2);
        *(undefined4 *)(*local_74 + 4) = **(undefined4 **)(*local_74 + 4);
        FUN_801245bc(auStack_2b8,2);
        return local_84;
      }
      local_2d8 = (code *)0x0;
      local_2d4 = (code *)0x50;
      FUN_801438c8(local_a4,&DAT_8073a1e8,0,0x11);
      puVar2 = (undefined1 *)FUN_8013b190(local_2c);
      *puVar2 = 0;
      FUN_8013ac28(local_2c);
      while (iVar1 = FUN_8013ab18(local_2c), iVar1 != -1) {
        if (iVar1 == -2) {
          *(undefined4 *)(*local_74 + 4) = **(undefined4 **)(*local_74 + 4);
          FUN_8013a064(local_2c,2);
          *(undefined4 *)(*local_74 + 4) = **(undefined4 **)(*local_74 + 4);
          FUN_801245bc(auStack_2b8,2);
          return -2;
        }
      }
      local_150[0] = 0;
      FUN_801251e4(auStack_2b8);
      local_64 = (char *)FUN_8013b190(local_2c);
      if (*local_64 == '\0') goto LAB_80150340;
      local_54 = FUN_805e5490(local_64);
      local_14 = auStack_2b8;
      local_c = &local_1e0;
      local_5c = 0;
      do {
        iVar1 = local_5c * 2 + local_5c / 3;
        if (iVar1 < local_54) {
          local_24 = local_64 + iVar1;
          FUN_805f3c44(local_24,&DAT_8073a1ec,local_c);
          if (local_24[1] == '\0') {
            *(int *)(local_14 + 0xd8) = *(int *)(local_14 + 0xd8) << 4;
          }
        }
        else {
          *(undefined4 *)(local_14 + 0xd8) = 0;
        }
        local_14 = local_14 + 4;
        local_c = local_c + 1;
        local_5c = local_5c + 1;
      } while (local_5c < 6);
      local_5c = 5;
      puVar2 = auStack_2a4;
      do {
        if (*(int *)(puVar2 + 0xd8) != 0) {
          *(int *)(puVar2 + 0xd8) = *(int *)(puVar2 + 0xd8) + -1;
          break;
        }
        *(undefined4 *)(puVar2 + 0xd8) = 0xff;
        puVar2 = puVar2 + -4;
        local_5c = local_5c + -1;
      } while (-1 < local_5c);
      local_6c = (code *)auStack_218;
      if (local_5c < 0) {
        local_6c = local_8c;
      }
      else if (local_8c == (code *)0x0) {
        local_2d8 = local_1d8;
        local_2d4 = local_1d4;
        local_2d0 = local_1d0;
        local_2cc = local_1cc;
        FUN_805f2cf0(local_6c,s__d__d__d__d__d__d_8073a20c,local_1e0,local_1dc);
      }
      else {
        local_2d8 = local_1dc;
        local_2d4 = local_1d8;
        local_2d0 = local_1d4;
        local_2cc = local_1d0;
        local_2c8 = local_1cc;
        FUN_805f2cf0(local_6c,s__s__d__d__d__d__d__d_8073a1f4,local_8c,local_1e0);
      }
      FUN_8014ba00(local_7c,local_6c);
    }
  }
  local_150[0] = (byte)local_84;
LAB_80150340:
  (**(code **)(*(int *)(local_7c + 0x40) + 0x34))
            (local_7c + *(short *)(*(int *)(local_7c + 0x40) + 0x30),local_150);
  FUN_80124b24(auStack_2b8);
  iVar1 = *local_a4;
  uVar7 = *(undefined4 *)(*local_a4 + 0x6c);
  goto LAB_8014fd18;
}

