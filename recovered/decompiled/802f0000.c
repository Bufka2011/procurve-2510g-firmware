/* Ghidra pseudocode, grouped by entry address. */

/* 0x802f0028 */

undefined4 FUN_802f0028(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  undefined1 uVar3;
  undefined2 uVar2;
  char *pcVar4;
  ushort uVar5;

  uVar5 = 0;
  FUN_805f2918(s_xcvrI2cReadAll_80820cc0);
  if (param_2 == 3) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    if (uVar1 == 0 || 0x30 < uVar1) {
      FUN_805f2918(s_Slot_Port_number_out_of_range__80820d74);
      return 1;
    }
    FUN_805f2918(s__________Reading_Regs_0__i_for_b_80820d94,uVar3);
    do {
      FUN_805f2918(s____________________Bank__02x_____80820dd8,uVar5);
      uVar2 = FUN_802ce858(uVar1);
      FUN_802efc20(uVar2,uVar5 & 0xff,0,uVar3);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x100);
    pcVar4 = s___________________Finished_______80820e10;
  }
  else {
    FUN_805f2918(s_i2c_Read_Command_80820cd4);
    FUN_805f2918(s_Invalid_number_of_arguments__80820ce8);
    FUN_805f2918(s_args___<port>_<regs>_80820d08);
    FUN_805f2918(s_port__slot_port_number_<1_24>_80820d20);
    pcVar4 = s_Regs____regs_to_read_per_bank___2_80820d40;
  }
  FUN_805f2918(pcVar4);
  return 0;
}


/* 0x802f018c */

undefined4 FUN_802f018c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar3;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar4;
  int iVar2;
  undefined1 local_20 [8];

  local_20[0] = 0;
  FUN_805f2918(s_xcvrI2cWrite_attempt_80820e40);
  if (param_2 == 5) {
    uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar5 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    uVar6 = FUN_805e4b90(*(undefined4 *)(param_3 + 0xc),0,0);
    local_20[0] = FUN_805e4b90(*(undefined4 *)(param_3 + 0x10),0,0);
    if (uVar3 == 0 || 0x30 < uVar3) {
      FUN_805f2918(s_Slot_Port_number_out_of_range__80820f34);
      uVar1 = 1;
    }
    else {
      uVar4 = FUN_802ce858(uVar3);
      iVar2 = FUN_802cbf04(uVar4,uVar5,uVar6,local_20);
      if (iVar2 == 0) {
        FUN_805f2918(s_Wrote__x___0x_x_or_ASCII___c__80820f7c,uVar5,local_20[0],local_20[0]);
        uVar1 = 0;
      }
      else {
        FUN_805f2918(s_Error_accesssing_register__i_por_80820f54,uVar5,uVar3);
        uVar1 = 0;
      }
    }
  }
  else {
    FUN_805f2918(s_i2c_Write_Command_80820e58);
    FUN_805f2918(s_Invalid_number_of_arguments__80820e6c);
    FUN_805f2918(s_args___<port>_<com>_<bank>_<valu_80820e8c);
    FUN_805f2918(s_port__port_number_80820eb0);
    FUN_805f2918(s_com__decimal_register_address_80820ec4);
    FUN_805f2918(s_Bank__decimal_bank__usually_0xA0_80820ee8);
    FUN_805f2918(s_value__register_value_to_write_80820f14);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802f033c */

int FUN_802f033c(undefined2 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char local_238 [512];
  char local_38 [16];
  char local_28 [8];
  undefined4 local_20;
  undefined1 auStack_1c [4];

  uVar4 = 0;
  FUN_805e5050(local_38,0,0x18);
  uVar7 = 0;
  pcVar5 = local_238;
  do {
    *pcVar5 = '\0';
    iVar2 = FUN_802cbe80(param_1,uVar7 & 0xff,pcVar5);
    uVar7 = uVar7 + 1;
    if (iVar2 != 0) {
      FUN_805f2918(s_MiniGBIC_didn_t_respond__either_b_80820f9c);
      return iVar2;
    }
    pcVar5 = pcVar5 + 1;
  } while ((int)uVar7 < 0x200);
  FUN_805f2918(s_Here_s_the_printout_for_port__i__80820fd8,param_1);
  FUN_805f2918(s_Identifier__80820ffc);
  uVar7 = 0;
  iVar2 = 0;
  do {
    if (uVar7 == 0 && uVar4 != 0) {
      FUN_805f2918(&DAT_8082100c);
    }
    uVar4 = uVar4 + 1;
    switch(iVar2) {
    case 1:
      pcVar5 = s_Ext__Id__80821010;
      break;
    case 2:
      pcVar5 = s_Conn_Code__8082101c;
      break;
    case 3:
      pcVar5 = s_Transceiver__8082102c;
      break;
    default:
      goto switchD_802f0410_caseD_4;
    case 0xb:
      pcVar5 = s_Encoding__8082103c;
      break;
    case 0xc:
      pcVar5 = s_Bit_Rate__8082104c;
      break;
    case 0xd:
      pcVar5 = s_Reserved__8082105c;
      break;
    case 0xf:
      pcVar5 = s_Len_in_100m_125um__8082106c;
      break;
    case 0x10:
      pcVar5 = s_Len_in_10m_125um__80821084;
      break;
    case 0x11:
      pcVar5 = s_Len_in_10m_62_5um_8082109c;
      break;
    case 0x12:
      pcVar5 = s_Len_in_1m_Cu__808210b4;
      break;
    case 0x13:
      pcVar5 = s_Reserved_808210c8;
      break;
    case 0x14:
      pcVar5 = s_Vendor_Name__ASCII___808210d4;
      break;
    case 0x24:
      pcVar5 = s_Reserved__808210ec;
      break;
    case 0x25:
      pcVar5 = s_OUI__808210fc;
      break;
    case 0x28:
      pcVar5 = s_P_N__80821104;
      break;
    case 0x38:
      pcVar5 = s_Rev__8082110c;
      break;
    case 0x3c:
      pcVar5 = s_Reserved__80821114;
      break;
    case 0x3f:
      pcVar5 = s_CC_BASE__80821124;
      break;
    case 0x40:
      pcVar5 = s_Options__80821130;
      break;
    case 0x42:
      pcVar5 = s_BR_max__8082113c;
      break;
    case 0x43:
      pcVar5 = s_BR_min__80821148;
      break;
    case 0x44:
      pcVar5 = s_Vendor_S_N__ASCII___80821154;
      break;
    case 0x54:
      pcVar5 = s_Date_Code__8082116c;
      break;
    case 0x5c:
      pcVar5 = s_Reserved__8082117c;
      break;
    case 0x5f:
      pcVar5 = s_CC_EXT__8082118c;
      break;
    case 0x60:
      pcVar5 = s_Read_Only_vend_specific__80821198;
      break;
    case 0x80:
      pcVar5 = s_Reserved__808211b4;
    }
    uVar4 = 1;
    FUN_805f2918(pcVar5);
switchD_802f0410_caseD_4:
    iVar8 = iVar2 + 1;
    FUN_805f2918(s_R_03u___02x_808211c4,iVar2,local_238[iVar2]);
    uVar7 = uVar4 & 7;
    iVar2 = iVar8;
    if (0x1ff < iVar8) {
      FUN_805f2918(&DAT_808211d4);
      FUN_805f2918(s_Vendor_Name__808211d8);
      pcVar5 = local_238 + 0x14;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        FUN_805f2918(&DAT_808211e8,cVar1);
      } while ((int)pcVar5 < (int)(local_238 + 0x24));
      FUN_805f2918(&DAT_808211ec);
      FUN_805f2918(s_Vendor_Part_Number__808211f0);
      pcVar5 = local_238 + 0x28;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        FUN_805f2918(&DAT_80821208,cVar1);
      } while ((int)pcVar5 < (int)(local_238 + 0x38));
      FUN_805f2918(&DAT_8082120c);
      FUN_805f2918(s_Vendor_Serial_Number__80821210);
      pcVar5 = local_38;
      pcVar6 = local_238 + 0x44;
      do {
        *pcVar5 = *pcVar6;
        cVar1 = *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
        FUN_805f2918(&DAT_80821228,cVar1);
      } while ((int)pcVar5 < (int)local_28);
      FUN_805f2918(&DAT_8082122c);
      FUN_805f2918(s_Vendor_Date_Code__80821230);
      pcVar5 = local_28;
      pcVar6 = local_238 + 0x54;
      do {
        *pcVar5 = *pcVar6;
        cVar1 = *pcVar5;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
        FUN_805f2918(&DAT_80821244,cVar1);
      } while ((int)pcVar5 < (int)&local_20);
      FUN_805f2918(&DAT_80821248);
      FUN_805f2918(s_HPID_Register__8082124c);
      pcVar5 = (char *)&local_20;
      pcVar6 = local_238 + 0x7c;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      } while ((int)pcVar5 < (int)auStack_1c);
      FUN_805f2918(s_0x_lx_8082125c,local_20);
      FUN_805f2918(&DAT_80821264);
      FUN_805f2918(s_HPID_Calculation__80821268);
      uVar3 = FUN_80406be0(local_38);
      FUN_805f2918(s_0x_lx_8082127c,uVar3);
      FUN_805f2918(&DAT_80821284);
      FUN_805f2918(s_HP_Prod_Number__80821288);
      pcVar5 = local_238 + 0x68;
      if (local_238[0x68] == 'J') {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          FUN_805f2918(&DAT_8082129c,cVar1);
        } while ((int)pcVar5 < (int)(local_238 + 0x6f));
      }
      else {
        FUN_805f2918(s_HP_Prod_Num_not_present_808212a0);
      }
      FUN_805f2918(&DAT_808212bc);
      FUN_805f2918(s_HP_Internal_4x4__808212c0);
      pcVar5 = local_238 + 0x6f;
      if (local_238[0x73] == '-') {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          FUN_805f2918(&DAT_808212f0,cVar1);
        } while ((int)pcVar5 < (int)(local_238 + 0x78));
      }
      else {
        FUN_805f2918(s_Internal_4x4_not_present_808212d4);
      }
      FUN_805f2918(&DAT_808212f4);
      FUN_805f2918(s_HP_Confidentiality__808212f8);
      pcVar5 = local_238 + 0x81;
      if (local_238[0x81] == 'P') {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          FUN_805f2918(&DAT_80821310,cVar1);
        } while ((int)pcVar5 < (int)(local_238 + 0xd0));
      }
      else {
        FUN_805f2918(s_HP_Conf___Not_present_80821314);
      }
      FUN_805f2918(&DAT_8082132c);
      FUN_805f2918(s_HP_ASCII_Type__80821330);
      if ((local_238[0xd0] == 'H') && (pcVar5 = local_238 + 0xd2, local_238[0xd1] == 'P')) {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          FUN_805f2918(&DAT_80821340,cVar1);
        } while ((int)pcVar5 < (int)(local_238 + 0xdc));
      }
      else {
        FUN_805f2918(s_HP_ASCII_Type_not_present_80821344);
      }
      FUN_805f2918(&DAT_80821360);
      return 1;
    }
  } while( true );
}


/* 0x802f09d4 */

void FUN_802f09d4(byte *param_1)

{
  byte bVar1;
  char *pcVar2;

  FUN_805f2918(s_Identifier_Values__80821364);
  switch(*param_1) {
  case 0:
    FUN_805f2918(s_Unknown_or_unspecified_8082137c);
    break;
  case 1:
    FUN_805f2918(s_GBIC_80821394);
    break;
  case 2:
    FUN_805f2918(s_Module_soldered_to_motherboard___8082139c);
    break;
  case 3:
    FUN_805f2918(&DAT_808213c8);
    break;
  case 4:
    FUN_805f2918(s_300_pin_XBI_808213d0);
    break;
  case 5:
    FUN_805f2918(s_Xenpack_808213e0);
    break;
  case 6:
    FUN_805f2918(&DAT_808213ec);
    break;
  case 7:
    FUN_805f2918(&DAT_808213f4);
    break;
  case 8:
    FUN_805f2918(s_XFP_E_808213fc);
    break;
  case 9:
    FUN_805f2918(s_XPak_80821404);
    break;
  case 10:
    FUN_805f2918(&DAT_8082140c);
    break;
  case 0xb:
    FUN_805f2918(s_DWDM_SFP_80821410);
    break;
  case 0xc:
    FUN_805f2918(s_QSFP_8082141c);
    break;
  default:
    if (*param_1 < 0x50) {
      bVar1 = *param_1;
      pcVar2 = s__c_is_Reserved__unallocated_80821424;
    }
    else {
      bVar1 = *param_1;
      pcVar2 = s__c_is_Vendor_specific_80821444;
    }
    FUN_805f2918(pcVar2,bVar1);
  }
  return;
}


/* 0x802f0ba0 */

void FUN_802f0ba0(int param_1)

{
  FUN_805f2918(s_Extended_identifier_values__8082145c);
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    FUN_805f2918(s_GBIC_defn_no_specified_or_no_com_8082147c);
    break;
  case 1:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_1_808214b4);
    break;
  case 2:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_2_808214d4);
    break;
  case 3:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_3_808214f4);
    break;
  case 4:
    FUN_805f2918(s_GBIC_SFP_function_is_defined_by_s_80821514);
    break;
  case 5:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_5_80821544);
    break;
  case 6:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_6_80821564);
    break;
  case 7:
    FUN_805f2918(s_GBIC_compliant_with_MOD_DEF_7_80821584);
    break;
  default:
    FUN_805f2918(s__c_is_Unallocated_808215a4,*(undefined1 *)(param_1 + 1));
  }
  return;
}


/* 0x802f0cd0 */

void FUN_802f0cd0(int param_1)

{
  FUN_805f2918(s_Connector_Values__808215b8);
  switch(*(undefined1 *)(param_1 + 3)) {
  case 0:
    FUN_805f2918(s_Unknown_of_unspecified_808215cc);
    break;
  case 1:
    FUN_805f2918(&DAT_808215e4);
    break;
  case 2:
    FUN_805f2918(s_Fibre_Channel_Style_1_copper_con_808215e8);
    break;
  case 3:
    FUN_805f2918(s_Fibre_Channel_Style_2_copper_con_80821610);
    break;
  case 4:
    FUN_805f2918(s_BNC_TNC_80821638);
    break;
  case 5:
    FUN_805f2918(s_Fibre_Channel_coaxial_headers_80821644);
    break;
  case 6:
    FUN_805f2918(s_FiberJack_80821664);
    break;
  case 7:
    FUN_805f2918(&DAT_80821670);
    break;
  case 8:
    FUN_805f2918(s_MT_RJ_80821674);
    break;
  case 9:
    FUN_805f2918(&DAT_8082167c);
    break;
  case 10:
    FUN_805f2918(&DAT_80821680);
    break;
  case 0xb:
    FUN_805f2918(s_Optical_pigtail_80821684);
    break;
  case 0xc:
    FUN_805f2918(s_MPO_Parallel_Optic_80821698);
    break;
  default:
    FUN_805f2918(s__c_is_Unallocated_808216d0,*(undefined1 *)(param_1 + 3));
    break;
  case 0x20:
    FUN_805f2918(s_HSSDC_II_808216ac);
    break;
  case 0x21:
    FUN_805f2918(s_Copper_pigtail_808216b8);
    break;
  case 0x22:
    FUN_805f2918(s_RJ45_808216c8);
  }
  return;
}


/* 0x802f0ec0 */

void FUN_802f0ec0(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_10G_Ethernet_Compliance_Codes__80821710);
  bVar1 = *(byte *)(param_1 + 3);
  if (bVar1 == 0x20) {
    FUN_805f2918(s_10G_Base_LR_80821744);
    return;
  }
  if (bVar1 < 0x21) {
    if (bVar1 == 0x10) {
      FUN_805f2918(s_10G_Base_SR_80821734);
      return;
    }
  }
  else {
    if (bVar1 == 0x40) {
      FUN_805f2918(s_10G_Base_LRM_80821754);
      return;
    }
    if (bVar1 == 0x80) {
      FUN_805f2918(s_Unallocated_80821764);
      return;
    }
  }
  FUN_805f2918(s__c_is_N_A_80821774,*(undefined1 *)(param_1 + 3));
  return;
}


/* 0x802f0fb0 */

void FUN_802f0fb0(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Infiniband_Compliance_Codes__80821780);
  bVar1 = *(byte *)(param_1 + 3);
  if (bVar1 == 2) {
    FUN_805f2918(s_1X_Copper_Active_808217b4);
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 1) {
      FUN_805f2918(s_1X_Copper_Passive_808217a0);
      return;
    }
  }
  else {
    if (bVar1 == 4) {
      FUN_805f2918(s_1X_LX_808217c8);
      return;
    }
    if (bVar1 == 8) {
      FUN_805f2918(s_1X_SX_808217d0);
      return;
    }
  }
  FUN_805f2918(s__c_is_N_A_808217d8,*(undefined1 *)(param_1 + 3));
  return;
}


/* 0x802f10a0 */

void FUN_802f10a0(int param_1)

{
  FUN_805f2918(s_ESCON_Compliance_Codes__808217e4);
  if (*(char *)(param_1 + 4) == '@') {
    FUN_805f2918(s_ESCON_MMF__1310nm_LED_80821800);
  }
  else if (*(char *)(param_1 + 4) == -0x80) {
    FUN_805f2918(s_ESCON_SFM__1310_Laser_80821818);
  }
  else {
    FUN_805f2918(s__c_is_N_A_80821830,*(undefined1 *)(param_1 + 4));
  }
  return;
}


/* 0x802f113c */

void FUN_802f113c(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_SONET_Compliance_Codes__8082183c);
  bVar1 = *(byte *)(param_1 + 5);
  if (bVar1 == 8) {
    FUN_805f2918(s_Unallocated_808218b0);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_OC_3__short_reach_80821858);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        switch(*(undefined1 *)(param_1 + 4)) {
        case 1:
          FUN_805f2918(s_OC_48__short_reach_80821928);
          return;
        case 2:
          FUN_805f2918(s_OC_48__intermediate_reach_8082193c);
          return;
        default:
          FUN_805f2918(s_Not_present_808219c4);
          return;
        case 4:
          FUN_805f2918(s_OC_48__long_reach_80821958);
          return;
        case 8:
          FUN_805f2918(s_SONET_reach_specifier_bit_2_8082196c);
          return;
        case 0x10:
          FUN_805f2918(s_SONET_reach_specifier_bit_1_8082198c);
          return;
        case 0x20:
          FUN_805f2918(s_OC_192__short_reach_808219ac);
          return;
        }
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_OC_3__single_mode__inter__reach_8082186c);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_OC_3__single_mode__long_reach_80821890);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_OC_12_single_mode__inter__reach_808218d4);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_OC_12_short_reach_808218c0);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_OC_12_single_mode__long_reach_808218f8);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_Unallocated_80821918);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_not_allocated_808219d4,*(undefined1 *)(param_1 + 5));
  return;
}


/* 0x802f13a8 */

void FUN_802f13a8(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Ethernet_Compliance_Codes__808219ec);
  bVar1 = *(byte *)(param_1 + 6);
  if (bVar1 == 8) {
    FUN_805f2918(s_1000BASE_T_80821a68);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_1000BASE_SX_80821a38);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_standard_Blank__or_ProCurve_1000_80821a0c);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_1000BASE_LX_80821a48);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_1000BASE_CX_80821a58);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x40) {
      FUN_805f2918(s_ProCurve_100BASE_FX__or_standard_80821ad8);
      return;
    }
    if (bVar1 < 0x41) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_ProCurve_1000BASE_LH__or_standar_80821a74);
        return;
      }
      if (bVar1 == 0x20) {
        FUN_805f2918(s_ProCurve_1000BASE_LH__or_standar_80821aa8);
        return;
      }
    }
    else {
      if (bVar1 == 0x41) {
        FUN_805f2918(s_ProCurve_BASE_BX10_80821b04);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_BASE_PX_80821b18);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_N_A_80821b24,*(undefined1 *)(param_1 + 6));
  return;
}


/* 0x802f157c */

void FUN_802f157c(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Fibre_Channel_link_length__80821b30);
  bVar1 = *(byte *)(param_1 + 7);
  if (bVar1 == 0x20) {
    FUN_805f2918(s_intermediate_distance__I__80821b7c);
    return;
  }
  if (bVar1 < 0x21) {
    if (bVar1 == 8) {
      FUN_805f2918(s_medium_distance__M__80821b50);
      return;
    }
    if (bVar1 == 0x10) {
      FUN_805f2918(s_long_distance__L__80821b68);
      return;
    }
  }
  else {
    if (bVar1 == 0x40) {
      FUN_805f2918(s_short_distance__S__80821b98);
      return;
    }
    if (bVar1 == 0x80) {
      FUN_805f2918(s_very_long_distance__V__80821bac);
      return;
    }
  }
  FUN_805f2918(s__c_is_N_A_80821bc4,*(undefined1 *)(param_1 + 7));
  return;
}


/* 0x802f168c */

void FUN_802f168c(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;

  FUN_805f2918(s_Fibre_channel_transmitter_techno_80821bd0);
  bVar1 = *(byte *)(param_1 + 8);
  if (bVar1 == 8) {
    FUN_805f2918(s_Copper_Active_80821c2c);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_Unallocated_80821bf8);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        bVar1 = *(byte *)(param_1 + 7);
        if (bVar1 == 2) {
          FUN_805f2918(s_Longwave_laser__LC__80821cdc);
          return;
        }
        if (bVar1 < 3) {
          if (bVar1 == 1) {
            FUN_805f2918(s_Electrical_inter_enclosure__EL__80821cb8);
            return;
          }
        }
        else if (bVar1 == 4) {
          FUN_805f2918(s_Shortwave_laser__linear_Rx__SA__80821cf4);
          return;
        }
        uVar2 = *(undefined1 *)(param_1 + 7);
        pcVar3 = s__c_is_not_allocated_80821d18;
        goto LAB_802f18a4;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_Copper_FC_BaseT_80821c08);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_Copper_Passive_80821c1c);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_Shortwave_laser_with_OFC__SL__80821c54);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_Longwave_laser__LL__80821c3c);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_Shortwave_laser_w_o_OFC__SN__80821c74);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_Electrical_intra_enclosure__EL__80821c94);
        return;
      }
    }
  }
  uVar2 = *(undefined1 *)(param_1 + 8);
  pcVar3 = s__c_is_not_allocated_80821d30;
LAB_802f18a4:
  FUN_805f2918(pcVar3,uVar2);
  return;
}


/* 0x802f18c0 */

void FUN_802f18c0(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Fibre_channel_transmission_media_80821d48);
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 == 8) {
    FUN_805f2918(s_Multimode__62_5__M6__80821da8);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 2) {
      FUN_805f2918(s_Unallocated_80821d80);
      return;
    }
    if (bVar1 < 3) {
      if (bVar1 == 1) {
        FUN_805f2918(s_Single_Mode__SM__80821d6c);
        return;
      }
    }
    else if (bVar1 == 4) {
      FUN_805f2918(s_Multimode__50um__M5__80821d90);
      return;
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_Miniature_Coax__MI__80821dd4);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_Video_Coax__TV__80821dc0);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_Twisted_Pair__TP__80821dec);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_Twin_Axial_Pair__TW__80821e00);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_N_A_80821e18,*(undefined1 *)(param_1 + 9));
  return;
}


/* 0x802f1a58 */

void FUN_802f1a58(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Fibre_channel_speed__80821e24);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 8) {
    FUN_805f2918(s_Unallocated_80821e6c);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 2) {
      FUN_805f2918(s_Unallocated_80821e4c);
      return;
    }
    if (bVar1 < 3) {
      if (bVar1 == 1) {
        FUN_805f2918(s_100_MBytes_sec_80821e3c);
        return;
      }
    }
    else if (bVar1 == 4) {
      FUN_805f2918(s_200_MBytes_sec_80821e5c);
      return;
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_Unallocated_80821e8c);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_400_MBytes_sec_80821e7c);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_800_MBytes_sec_80821e9c);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_1200_MBytes_sec_80821eac);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_N_A_80821ec0,*(undefined1 *)(param_1 + 10));
  return;
}


/* 0x802f1bf0 */

void FUN_802f1bf0(void)

{
  FUN_805f2918(s_TODO__set_this_up_per_table_3_5b_80821ecc);
  return;
}


/* 0x802f1c18 */

void FUN_802f1c18(int param_1)

{
  FUN_805f2918(s_Description_of_encoding_mechanis_80821ef0);
  switch(*(undefined1 *)(param_1 + 0xb)) {
  case 0:
    FUN_805f2918(s_Unspecified_80821f18);
    break;
  case 1:
    FUN_805f2918(s_8B_10B_80821f28);
    break;
  case 2:
    FUN_805f2918(s_4B_5B_80821f30);
    break;
  case 3:
    FUN_805f2918(&DAT_80821f38);
    break;
  case 4:
    FUN_805f2918(s_Manchester_80821f40);
    break;
  case 5:
    FUN_805f2918(s_SONET_Scrampled_80821f4c);
    break;
  case 6:
    FUN_805f2918(s_64B_66B_80821f60);
    break;
  default:
    FUN_805f2918(s__c_is_Unallocated_80821f6c,*(undefined1 *)(param_1 + 0xb));
  }
  return;
}


/* 0x802f1d30 */

void FUN_802f1d30(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\0') {
    FUN_805f2918(s_Nominal_BR_is_not_specified_80821f80);
  }
  else {
    FUN_805f2918(s_Nominal_BR_is___d_MB_80821fa0,(uint)*(byte *)(param_1 + 0xc) * 100);
  }
  return;
}


/* 0x802f1d94 */

void FUN_802f1d94(int param_1)

{
  FUN_805f2918(s_Description_of_rate_selection_fu_80821fb8);
  switch(*(undefined1 *)(param_1 + 0xd)) {
  case 0:
    FUN_805f2918(s_Unspecified_80821fe8);
    break;
  case 1:
    FUN_805f2918(s_Reserved_for_SFF_8079__4_2_1G_Ra_80821ff8);
    break;
  case 2:
    FUN_805f2918(s_Reserved_for_SFF_8431__8_4_2G_RX_80822030);
    break;
  case 3:
    FUN_805f2918(s_Reserved_for_SFF_8431__8_4_2G_In_80822064);
    break;
  case 4:
    FUN_805f2918(s_Reserved_for_SFF_8431__8_4_2G_Tx_808220a4);
    break;
  default:
    FUN_805f2918(s__c_is_Unallocated_808220d8,*(undefined1 *)(param_1 + 0xd));
  }
  return;
}


/* 0x802f1e7c */

void FUN_802f1e7c(int param_1)

{
  if (*(char *)(param_1 + 0xe) == -1) {
    FUN_805f2918(s_Single_mode_fiber_supported_leng_808220ec);
  }
  else if (*(char *)(param_1 + 0xe) == '\0') {
    FUN_805f2918(s_Single_mode_fiber_not_supported_o_80822130);
  }
  else {
    FUN_805f2918(s_Single_mode_fiber_supported_leng_80822168,*(undefined1 *)(param_1 + 0xe));
  }
  return;
}


/* 0x802f1ef4 */

void FUN_802f1ef4(int param_1)

{
  if (*(char *)(param_1 + 0xf) == -1) {
    FUN_805f2918(s_Single_mode_fiber_supported_leng_808221a0);
  }
  else if (*(char *)(param_1 + 0xf) == '\0') {
    FUN_805f2918(s_Single_mode_fiber_not_supported_o_808221e8);
  }
  else {
    FUN_805f2918(s_Single_mode_fiber_supported_leng_80822220,(uint)*(byte *)(param_1 + 0xf) * 100);
  }
  return;
}


/* 0x802f1f80 */

void FUN_802f1f80(int param_1)

{
  if (*(char *)(param_1 + 0x10) == -1) {
    FUN_805f2918(s_OM2_50_micron_MM_fiber_supported_80822254);
  }
  else if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_805f2918(s_OM2_50_micron_MM_fiber_not_suppo_808222a0);
  }
  else {
    FUN_805f2918(s_OM2_50_micron_MM_fiber_supported_808222dc,(uint)*(byte *)(param_1 + 0x10) * 10);
  }
  return;
}


/* 0x802f2000 */

void FUN_802f2000(int param_1)

{
  if (*(char *)(param_1 + 0x11) == -1) {
    FUN_805f2918(s_OM1_62_5_micron_MM_fiber_support_80822314);
  }
  else if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_805f2918(s_OM1_62_5_micron_MM_fiber_not_sup_80822360);
  }
  else {
    FUN_805f2918(s_OM1_62_5_micron_MM_fiber_support_808223a0,(uint)*(byte *)(param_1 + 0x11) * 10);
  }
  return;
}


/* 0x802f2080 */

void FUN_802f2080(int param_1)

{
  if (*(char *)(param_1 + 0x12) == -1) {
    FUN_805f2918(s_Copper_cable_supported_length_is_808223dc);
  }
  else if (*(char *)(param_1 + 0x12) == '\0') {
    FUN_805f2918(s_Copper_cable_is_not_supported_on_80822418);
  }
  else {
    FUN_805f2918(s_Copper_cable_supported_length_in_8082244c,*(undefined1 *)(param_1 + 0x12));
  }
  return;
}


/* 0x802f20f8 */

void FUN_802f20f8(int param_1)

{
  if (*(char *)(param_1 + 0x13) == -1) {
    FUN_805f2918(s_OM3_50_micron_MM_fiber_supported_8082247c);
  }
  else if (*(char *)(param_1 + 0x13) == '\0') {
    FUN_805f2918(s_OM3_50_micron_MM_fiber_not_suppo_808224c8);
  }
  else {
    FUN_805f2918(s_OM3_50_micron_MM_fiber_supported_80822504,(uint)*(byte *)(param_1 + 0x13) * 10);
  }
  return;
}


/* 0x802f2178 */

void FUN_802f2178(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_Transceiver_vendor_name__8082253c);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_8082255c,*(undefined1 *)(iVar1 + 0x14));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 0x10);
  FUN_805f2918(&DAT_80822560);
  return;
}


/* 0x802f21e8 */

void FUN_802f21e8(int param_1)

{
  FUN_805f2918(s_Unallocated_register_1___d_80822564,*(undefined1 *)(param_1 + 0x24));
  return;
}


/* 0x802f2214 */

void FUN_802f2214(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  FUN_805f2918(s_The_Transceiver_vendor_OUI__80822584);
  iVar2 = param_1;
  do {
    FUN_805f2918(&DAT_808225a4,*(undefined1 *)(iVar2 + 0x25));
    bVar1 = iVar3 != 2;
    iVar3 = iVar3 + 1;
    if (bVar1) {
      FUN_805f2918(&DAT_808225ac);
    }
    iVar2 = iVar3 + param_1;
  } while (iVar3 < 3);
  FUN_805f2918(&DAT_808225b0);
  return;
}


/* 0x802f22a8 */

void FUN_802f22a8(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  bVar1 = true;
  FUN_805f2918(s_The_Transceiver_vendor_Part_Numb_808225b4);
  iVar2 = param_1;
  do {
    iVar3 = iVar3 + 1;
    bVar1 = (bool)(bVar1 & *(char *)(iVar2 + 0x44) == '0');
    FUN_805f2918(&DAT_808225dc,*(undefined1 *)(iVar2 + 0x28));
    iVar2 = iVar3 + param_1;
  } while (iVar3 < 0x10);
  if (bVar1) {
    FUN_805f2918(s_Part_Number_is_unspecified___not_808225e0);
  }
  FUN_805f2918(&DAT_80822608);
  return;
}


/* 0x802f2350 */

void FUN_802f2350(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_Transceiver_vendor_Revision__8082260c);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80822630,*(undefined1 *)(iVar1 + 0x38));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 4);
  FUN_805f2918(&DAT_80822634);
  return;
}


/* 0x802f23c0 */

void FUN_802f23c0(int param_1)

{
  FUN_805f2918(s_The_Transceiver_Laser_Wavelength_80822638,*(undefined2 *)(param_1 + 0x3c));
  return;
}


/* 0x802f23f4 */

void FUN_802f23f4(int param_1)

{
  FUN_805f2918(s_Unallocated_register_2___d_80822664,*(undefined1 *)(param_1 + 0x3e));
  return;
}


/* 0x802f2420 */

void FUN_802f2420(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = '\0';
  FUN_805f2918(s_The_base_check_code__d_80822684,param_1[0x3f]);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    cVar3 = cVar3 + cVar1;
  } while ((int)pcVar2 < (int)(param_1 + 0x3f));
  if (cVar3 == param_1[0x3f]) {
    FUN_805f2918(s_Checksum_passed_808226c4);
  }
  else {
    FUN_805f2918(s_Checksum_failure__Calculated___h_808226a0);
  }
  return;
}


/* 0x802f24b8 */

void FUN_802f24b8(int param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Description_of_supported_options_808226d8);
  pcVar1 = s_Uncooled__or_unspecified__laser_i_80822730;
  if (*(char *)(param_1 + 0x40) != '\0') {
    pcVar1 = s_Cooled_Transceiver_Declaration___808226fc;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_Class_1_or_unspecified_power_lev_8082279c;
  if (*(char *)(param_1 + 0x40) != '\0') {
    pcVar1 = s_Class_2_power_requirement___see_t_80822764;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_Conventional_limiting_or_unspeci_80822808;
  if (*(char *)(param_1 + 0x40) != '\0') {
    pcVar1 = s_Linear_Receiver_Output_Implement_808227d0;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_RATE_SELECT_functionality_not_im_80822884;
  if (*(char *)(param_1 + 0x41) != '\0') {
    pcVar1 = s_RATE_SELECT_functionality_is_imp_80822844;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_TX_DISABLE_is_not_implemented_808228f0;
  if (*(char *)(param_1 + 0x41) != '\0') {
    pcVar1 = s_TX_DISABLE_is_implemented_and_di_808228b4;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_TX_FAULT_not_implemented_80822948;
  if (*(char *)(param_1 + 0x41) != '\0') {
    pcVar1 = s_TX_FAULT_signal_is_implemented___80822914;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_Loss_of_signal_inverted_not_impl_808229a4;
  if (*(char *)(param_1 + 0x41) != '\0') {
    pcVar1 = s_Loss_of_Signal_implemented__sign_80822964;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_Loss_of_signal_not_implemented__80822a04;
  if (*(char *)(param_1 + 0x41) != '\0') {
    pcVar1 = s_Loss_of_signal_implemented___Rx__808229d8;
  }
  FUN_805f2918(pcVar1);
  if (((*(char *)(param_1 + 0x41) != '\0') || (*(char *)(param_1 + 0x41) != '\0')) ||
     (*(char *)(param_1 + 0x41) != '\0')) {
    FUN_805f2918(s_Unallocated_bits__d_are_set_80822a28,*(undefined1 *)(param_1 + 0x41));
  }
  return;
}


/* 0x802f2644 */

void FUN_802f2644(int param_1)

{
  if (*(char *)(param_1 + 0x42) == '\0') {
    FUN_805f2918(s_Max_bit_rate_not_specified_80822a74);
  }
  else {
    FUN_805f2918(s_Max_Bit_rate_at_1___above_nomina_80822a48,*(undefined1 *)(param_1 + 0x42));
  }
  return;
}


/* 0x802f2694 */

void FUN_802f2694(int param_1)

{
  if (*(char *)(param_1 + 0x43) == '\0') {
    FUN_805f2918(s_Min_bit_rate_not_specified_80822ac0);
  }
  else {
    FUN_805f2918(s_Min_Bit_rate_at_1___below_nomina_80822a94,*(undefined1 *)(param_1 + 0x43));
  }
  return;
}


/* 0x802f26e4 */

void FUN_802f26e4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  bVar1 = true;
  FUN_805f2918(s_The_Transceiver_vendor_Serial_Nu_80822ae0);
  iVar2 = param_1;
  do {
    iVar3 = iVar3 + 1;
    bVar1 = (bool)(bVar1 & *(char *)(iVar2 + 0x44) == '0');
    FUN_805f2918(&DAT_80822b08,*(undefined1 *)(iVar2 + 0x44));
    iVar2 = iVar3 + param_1;
  } while (iVar3 < 0x10);
  if (bVar1) {
    FUN_805f2918(s_Serial_Number_is_unspecified___n_80822b0c);
  }
  FUN_805f2918(&DAT_80822b38);
  return;
}


/* 0x802f278c */

void FUN_802f278c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_vendor_Date_Code__Year__add_2_80822b3c);
  do {
    if (iVar2 == 2) {
      FUN_805f2918(s_Month__80822b68);
    }
    if (iVar2 == 4) {
      FUN_805f2918(s_Day__80822b74);
    }
    if (iVar2 == 6) {
      FUN_805f2918(s_Lot_Code__80822b7c);
    }
    iVar1 = iVar2 + param_1;
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80822b88,*(undefined1 *)(iVar1 + 0x54));
  } while (iVar2 < 8);
  FUN_805f2918(&DAT_80822b8c);
  return;
}


/* 0x802f2860 */

void FUN_802f2860(int param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Diagnostic_monitoring_capabiliti_80822b90);
  if (*(char *)(param_1 + 0x5c) == '\0') {
    pcVar1 = s_Digital_Diagnostic_monitoring_no_80822d84;
  }
  else {
    FUN_805f2918(s_Digital_Diagnostic_monitoring_ha_80822bb8);
    pcVar1 = s_Internally_calibrated_not_set_80822c28;
    if (*(char *)(param_1 + 0x5c) != '\0') {
      pcVar1 = s_Internally_calibrated_current__p_80822bec;
    }
    FUN_805f2918(pcVar1);
    pcVar1 = s_Externally_calibrated_not_set_80822c84;
    if (*(char *)(param_1 + 0x5c) != '\0') {
      pcVar1 = s_Externally_calibrated_current__p_80822c48;
    }
    FUN_805f2918(pcVar1);
    pcVar1 = s_Received_power_measurement_repre_80822ce8;
    if (*(char *)(param_1 + 0x5c) != '\0') {
      pcVar1 = s_Received_power_measurement_repre_80822ca4;
    }
    FUN_805f2918(pcVar1);
    pcVar1 = s_Address_change_not_required_to_g_80822d54;
    if (*(char *)(param_1 + 0x5c) != '\0') {
      pcVar1 = s_Address_change_required_to_get_t_80822d14;
    }
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x802f2950 */

void FUN_802f2950(int param_1)

{
  FUN_805f2918(s_Optional_digital_diagnostic_feat_80822db0);
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_alarm_or_warning_flags_i_80822de4);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_TX_DISABLE_control_and_m_80822e40);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_TX_FAULT_monitoring_imp_80822e78);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_RX_LOS_monitoring_imple_80822ea4);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_soft_RATE_SELECT_contro_80822ecc);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_Application_Select_cont_80822f0c);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Optional_Rate_Select_control_imp_80822f4c);
  }
  if (*(char *)(param_1 + 0x5d) != '\0') {
    FUN_805f2918(s_Unallocated_Enhanced_option_bit_z_80822f84);
  }
  return;
}


/* 0x802f2a64 */

void FUN_802f2a64(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Feature_set_s__implemented_from_S_80822fb4);
  bVar1 = *(byte *)(param_1 + 0x5e);
  if (bVar1 == 1) {
    FUN_805f2918(s_Includes_functionality_described_8082301c);
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      FUN_805f2918(s_Digital_diagnostic_functionality_80822fe0);
      return;
    }
  }
  else {
    if (bVar1 == 2) {
      FUN_805f2918(s_Includes_functionality_described_80823058);
      return;
    }
    if (bVar1 == 3) {
      FUN_805f2918(s_Includes_functionality_described_80823094);
      return;
    }
  }
  FUN_805f2918(s__d_is_Unallocated_as_per_rev_10__808230d0,*(undefined1 *)(param_1 + 0x5e));
  return;
}


/* 0x802f2b50 */

void FUN_802f2b50(int param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = '\0';
  FUN_805f2918(s_The_extended_check_code___d_808230f4,*(undefined1 *)(param_1 + 0x5f));
  pcVar2 = (char *)(param_1 + 0x40);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    cVar3 = cVar3 + cVar1;
  } while ((int)pcVar2 < param_1 + 0x5f);
  if (cVar3 == *(char *)(param_1 + 0x5f)) {
    FUN_805f2918(s_Extended_Checksum_passed_80823140);
  }
  else {
    FUN_805f2918(s_Extended_Checksum_failure__Calcu_80823114);
  }
  return;
}


/* 0x802f2be8 */

void FUN_802f2be8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_30 [16];
  undefined1 local_20 [8];
  undefined4 local_18 [2];

  iVar5 = 0;
  FUN_805e5050(local_30,0,0x18);
  puVar3 = local_30;
  do {
    iVar1 = iVar5 + param_1;
    iVar5 = iVar5 + 1;
    *puVar3 = *(undefined1 *)(iVar1 + 0x44);
    puVar3 = puVar3 + 1;
  } while (iVar5 < 0x10);
  iVar5 = 0;
  puVar3 = local_20;
  do {
    iVar1 = iVar5 + param_1;
    iVar5 = iVar5 + 1;
    *puVar3 = *(undefined1 *)(iVar1 + 0x54);
    puVar3 = puVar3 + 1;
  } while (iVar5 < 8);
  iVar5 = 0;
  FUN_805f2918(s_HPID_Register__8082315c);
  puVar4 = local_18;
  do {
    iVar1 = iVar5 + param_1;
    iVar5 = iVar5 + 1;
    *(undefined1 *)puVar4 = *(undefined1 *)(iVar1 + 0x7c);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  } while (iVar5 < 4);
  FUN_805f2918(s_0x_lx_80823170,local_18[0]);
  FUN_805f2918(s_HPID_Calculation__80823178);
  uVar2 = FUN_80406be0(local_30);
  FUN_805f2918(s_0x_lx_8082318c,uVar2);
  return;
}


/* 0x802f2cd8 */

void FUN_802f2cd8(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  FUN_805f2918(s_HP_Prod_Number__80823194);
  puVar2 = (undefined1 *)(param_1 + 0x68);
  if (*(char *)(param_1 + 0x68) == 'J') {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      FUN_805f2918(&DAT_808231a8,uVar1);
    } while ((int)puVar2 < param_1 + 0x6f);
  }
  else {
    FUN_805f2918(s_Not_present_808231ac);
  }
  FUN_805f2918(&DAT_808231bc);
  return;
}


/* 0x802f2d6c */

void FUN_802f2d6c(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  FUN_805f2918(s_HP_Internal_4x4__808231c0);
  puVar2 = (undefined1 *)(param_1 + 0x6f);
  if (*(char *)(param_1 + 0x73) == '-') {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      FUN_805f2918(&DAT_808231f0,uVar1);
    } while ((int)puVar2 < param_1 + 0x78);
  }
  else {
    FUN_805f2918(s_Internal_4x4_not_present_808231d4);
  }
  FUN_805f2918(&DAT_808231f4);
  return;
}


/* 0x802f2e00 */

void FUN_802f2e00(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  FUN_805f2918(s_HP_ASCII_Type__808231f8);
  if ((*(char *)(param_1 + 0xd0) == 'H') &&
     (puVar2 = (undefined1 *)(param_1 + 0xd2), *(char *)(param_1 + 0xd1) == 'P')) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      FUN_805f2918(&DAT_8082320c,uVar1);
    } while ((int)puVar2 < param_1 + 0xdc);
  }
  else {
    FUN_805f2918(s_Not_present_80823210);
  }
  return;
}


/* 0x802f2e94 */

int FUN_802f2e94(undefined2 param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  char local_20 [8];

  uVar6 = 0xa0;
  FUN_805f2918(s_HP_Confidentiality_Test_for_port_80823220,param_1);
  uVar3 = 0x81;
  do {
    iVar1 = FUN_802cbc14(param_1,uVar3 & 0xff,uVar6,local_20);
    if (iVar1 != 0) {
      pcVar2 = s_MiniGBIC_didn_t_respond__either_b_80823248;
      goto LAB_802f3120;
    }
    FUN_805f2918(&DAT_80823284,local_20[0]);
    if ((uVar3 == 0x81) && (local_20[0] != 'H')) {
      uVar6 = 0xa2;
      FUN_800ee3fc(0x3c);
    }
    else if ((uVar3 == 0x82) && (local_20[0] != 'P')) {
      pcVar2 = s_HP_Conf_check_failed_for_A0_and_A_80823288;
      goto LAB_802f3150;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xd0);
  iVar4 = 0;
  FUN_805f2918(&DAT_808232ac);
  uVar3 = 0x81;
  FUN_805f2918(s_HP_string_check__808232b0);
  do {
    iVar1 = FUN_802cbc14(param_1,uVar3 & 0xff,uVar6,local_20);
    if (iVar1 != 0) {
      pcVar2 = s_MiniGBIC_didn_t_respond__either_b_808232c4;
      goto LAB_802f3120;
    }
    if (local_20[0] != s_HP_ProCurve_Proprietary_Technolo_808209c0[iVar4]) {
      FUN_805f2918(s_HP_Confidentiality__HP___check_F_80823300);
      break;
    }
    uVar3 = uVar3 + 1;
    FUN_805f2918(&DAT_8082332c);
    iVar4 = iVar4 + 1;
  } while (uVar3 < 0x84);
  uVar3 = 0xc;
  FUN_805f2918(s__Proprietary_Technology__string_c_80823330);
  cVar5 = -0x73;
  do {
    iVar1 = FUN_802cbc14(param_1,cVar5,uVar6,local_20);
    if (iVar1 != 0) {
      pcVar2 = s_MiniGBIC_didn_t_respond__either_b_8082335c;
      goto LAB_802f3120;
    }
    if (local_20[0] != s_HP_ProCurve_Proprietary_Technolo_808209c0[uVar3]) {
      pcVar2 = s_HP_Confidentiality_Proprietary_c_80823398;
      goto LAB_802f3150;
    }
    cVar5 = cVar5 + '\x01';
    FUN_805f2918(&DAT_808233c8);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x22);
  cVar5 = '\x05';
  FUN_805f2918(s_Finally__the_random_5_bytes_chec_808233cc);
  do {
    uVar3 = FUN_805e4410();
    uVar3 = (uVar3 & 0xffff) % 0x4e;
    iVar1 = FUN_802cbc14(param_1,uVar3 + 0x81 & 0xff,uVar6,local_20);
    if (iVar1 != 0) {
      pcVar2 = s_MiniGBIC_didn_t_respond__either_b_808233f4;
LAB_802f3120:
      FUN_805f2918(pcVar2);
      return iVar1;
    }
    if (local_20[0] != s_HP_ProCurve_Proprietary_Technolo_808209c0[uVar3]) {
      pcVar2 = s_HP_Confidentiality_Rand_check_Fa_80823430;
LAB_802f3150:
      FUN_805f2918(pcVar2);
      return 0;
    }
    FUN_805f2918(s_0x_x__c_8082345c,uVar3 + 0x81);
    cVar5 = cVar5 + -1;
    if (cVar5 == '\0') {
      FUN_805f2918(s_HP_Confidentiality_string_check_p_80823468);
      return 1;
    }
  } while( true );
}


/* 0x802f31b8 */

void FUN_802f31b8(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  FUN_805f2918(s_HP_Confidentiality__80823494);
  iVar3 = 0x81;
  pcVar2 = (char *)(param_1 + 0x81);
  do {
    if (*pcVar2 != s_portrec_jumbos_info_per_port_____80820908[iVar3 + 0x37]) break;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    iVar3 = iVar3 + 1;
    FUN_805f2918(&DAT_808234ac,cVar1);
  } while (iVar3 < 0xd0);
  if (iVar3 == 0) {
    pcVar2 = s_Not_present_808234b0;
  }
  else {
    if (0x80 < iVar3) goto LAB_802f324c;
    pcVar2 = s_Not_complete_808234c0;
  }
  FUN_805f2918(pcVar2);
LAB_802f324c:
  FUN_805f2918(&DAT_808234d0);
  return;
}


/* 0x802f3274 */

void FUN_802f3274(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  FUN_805f2918(s_HP_Confidentiality_New_string_ch_808234d4);
  iVar3 = 0x81;
  pcVar2 = (char *)(param_1 + 0x81);
  do {
    if (*pcVar2 != s_xcvr_sm_c_8082098c[iVar3 + 3]) break;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    iVar3 = iVar3 + 1;
    FUN_805f2918(&DAT_808234fc,cVar1);
  } while (iVar3 < 0xd0);
  if (iVar3 == 0) {
    pcVar2 = s_Not_present_80823500;
  }
  else {
    if (0x80 < iVar3) goto LAB_802f3308;
    pcVar2 = s_Not_complete_80823510;
  }
  FUN_805f2918(pcVar2);
LAB_802f3308:
  FUN_805f2918(&DAT_80823520);
  return;
}


/* 0x802f3330 */

int FUN_802f3330(undefined2 param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_18 [8];

  local_18[0] = 0;
  FUN_805f2918(s_Alarm_and_warning_Thresholds__80823524);
  uVar4 = 0;
  do {
    local_18[0] = 0;
    iVar2 = FUN_802cbc14(param_1,uVar4 & 0xff,0xa2,local_18);
    if (iVar2 != 0) {
      FUN_805f2918(s_MiniGBIC_didn_t_respond__either_b_80823548);
      return iVar2;
    }
    FUN_805f2918(s_0x_02x__80823584,local_18[0]);
    uVar3 = uVar4;
    if ((int)uVar4 < 0) {
      uVar3 = uVar4 + 3;
    }
    iVar2 = uVar4 + ((int)uVar3 >> 2) * -4;
    bVar1 = uVar4 != 1;
    uVar4 = uVar4 + 1;
    if (iVar2 == 1 && bVar1) {
      FUN_805f2918(&DAT_80823590);
    }
  } while ((int)uVar4 < 0x100);
  FUN_805f2918(&DAT_80823594);
  return 1;
}


/* 0x802f3430 */

undefined4 FUN_802f3430(undefined2 param_1,short param_2)

{
  if (param_2 == 0) {
    param_2 = 0x100;
  }
  FUN_805f2918(s_A2_memory_bank_registers_Port__d_80823598,param_1);
  FUN_802efc20(param_1,0xa2,0,param_2);
  return 1;
}


/* 0x802f3498 */

undefined4 FUN_802f3498(undefined2 param_1,short param_2)

{
  if (param_2 == 0) {
    param_2 = 0x100;
  }
  FUN_805f2918(s_A0_memory_bank_registers_Port__d_808235c0,param_1);
  FUN_802efc20(param_1,0xa0,0,param_2);
  return 1;
}


/* 0x802f3500 */

undefined4 FUN_802f3500(void)

{
  FUN_805f2918(s_A2_bank_detail___Coming_soon_808235e8);
  return 1;
}


/* 0x802f3528 */

int FUN_802f3528(undefined2 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 local_e8 [208];

  uVar3 = 0;
  puVar2 = local_e8;
  do {
    *puVar2 = 0;
    iVar1 = FUN_802cbe80(param_1,uVar3 & 0xff,puVar2);
    uVar3 = uVar3 + 1;
    if (iVar1 != 0) {
      FUN_805f2918(s_MiniGBIC_didn_t_respond__either_b_80823608);
      return iVar1;
    }
    puVar2 = puVar2 + 1;
  } while ((int)uVar3 < 0xd0);
  FUN_805f2918(s_SFF_8472_v10_2_MSA_A0_bank_print_80823644,param_1);
  FUN_802f09d4(local_e8);
  FUN_802f0ba0(local_e8);
  FUN_802f0cd0(local_e8);
  FUN_802f0ec0(local_e8);
  FUN_802f0fb0(local_e8);
  FUN_802f10a0(local_e8);
  FUN_802f113c(local_e8);
  FUN_802f13a8(local_e8);
  FUN_802f157c(local_e8);
  FUN_802f168c(local_e8);
  FUN_802f18c0(local_e8);
  FUN_802f1a58(local_e8);
  FUN_802f1bf0(local_e8);
  FUN_802f1c18(local_e8);
  FUN_802f1d30(local_e8);
  FUN_802f1d94(local_e8);
  FUN_802f1e7c(local_e8);
  FUN_802f1ef4(local_e8);
  FUN_802f1f80(local_e8);
  FUN_802f2000(local_e8);
  FUN_802f2080(local_e8);
  FUN_802f20f8(local_e8);
  FUN_802f2178(local_e8);
  FUN_802f21e8(local_e8);
  FUN_802f2214(local_e8);
  FUN_802f22a8(local_e8);
  FUN_802f2350(local_e8);
  FUN_802f23c0(local_e8);
  FUN_802f23f4(local_e8);
  FUN_802f2420(local_e8);
  FUN_802f24b8(local_e8);
  FUN_802f2644(local_e8);
  FUN_802f2694(local_e8);
  FUN_802f26e4(local_e8);
  FUN_802f278c(local_e8);
  FUN_802f2860(local_e8);
  FUN_802f2950(local_e8);
  FUN_802f2a64(local_e8);
  FUN_802f2b50(local_e8);
  FUN_805f2918(s________HP_specific_registers_____808236a0);
  FUN_802f2be8(local_e8);
  FUN_802f2cd8(local_e8);
  FUN_802f2d6c(local_e8);
  FUN_802f2e00(local_e8);
  FUN_802f31b8(local_e8);
  FUN_802f3274(local_e8);
  FUN_805f2918(s__________________________________808236dc);
  return 1;
}


/* 0x802f3750 */

void FUN_802f3750(int param_1)

{
  FUN_805f2918(s_Xenpack_MSA_version_supported____80823710,*(undefined1 *)(param_1 + 7));
  return;
}


/* 0x802f377c */

void FUN_802f377c(int param_1)

{
  FUN_805f2918(s_NVR_Size_in_Bytes___d_80823734,
               (uint)*(byte *)(param_1 + 8) + (uint)*(byte *)(param_1 + 9));
  return;
}


/* 0x802f37ac */

void FUN_802f37ac(int param_1)

{
  FUN_805f2918(s_Number_of_bytes_used___d_8082374c,*(undefined1 *)(param_1 + 10));
  return;
}


/* 0x802f37d8 */

void FUN_802f37d8(int param_1)

{
  FUN_805f2918(s_Basic_field_address___d_80823768,*(undefined1 *)(param_1 + 0xc));
  return;
}


/* 0x802f3804 */

void FUN_802f3804(int param_1)

{
  FUN_805f2918(s_Customer_Field_Address___d_80823784,*(undefined1 *)(param_1 + 0xd));
  return;
}


/* 0x802f3830 */

void FUN_802f3830(int param_1)

{
  FUN_805f2918(s_Vendor_Field_Address___d_808237a0,*(undefined1 *)(param_1 + 0xe));
  return;
}


/* 0x802f385c */

void FUN_802f385c(int param_1)

{
  FUN_805f2918(s_Extended_Vendor_Field_Address____808237bc,*(undefined1 *)(param_1 + 0xf));
  return;
}


/* 0x802f3888 */

void FUN_802f3888(int param_1)

{
  FUN_805f2918(s_Reserved_addr_1___d_808237e0,*(undefined1 *)(param_1 + 0x11));
  return;
}


/* 0x802f38b4 */

void FUN_802f38b4(int param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Transceiver_type__808237f8);
  if (*(char *)(param_1 + 0x12) == '\x01') {
    pcVar1 = s_Xenpack_8082380c;
  }
  else {
    pcVar1 = s_Unknown_Type___if_xpack__xfp__or_8082381c;
    if (*(char *)(param_1 + 0x12) == '\x02') {
      pcVar1 = &DAT_80823818;
    }
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x802f3930 */

void FUN_802f3930(int param_1)

{
  FUN_805f2918(s_Connector_type__80823858);
  switch(*(undefined1 *)(param_1 + 0x13)) {
  case 0:
    FUN_805f2918(s_unspecified_8082386c);
    break;
  case 1:
    FUN_805f2918(&DAT_8082387c);
    break;
  case 2:
    FUN_805f2918(&DAT_80823880);
    break;
  default:
    FUN_805f2918(s__c_is_Reserved_808238a4,*(undefined1 *)(param_1 + 0x13));
    break;
  case 4:
    FUN_805f2918(s_MT_RJ_80823884);
    break;
  case 8:
    FUN_805f2918(&DAT_8082388c);
    break;
  case 0x10:
    FUN_805f2918(s_FC_PC_80823890);
    break;
  case 0x20:
    FUN_805f2918(s_Pigtail_80823898);
  }
  return;
}


/* 0x802f3a48 */

void FUN_802f3a48(int param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Bit_encoding_scheme__808238b4);
  if (*(char *)(param_1 + 0x14) == '\0') {
    pcVar1 = s_Unspecified_808238cc;
  }
  else if (*(char *)(param_1 + 0x14) == '\x01') {
    pcVar1 = &DAT_808238dc;
  }
  else {
    pcVar1 = s_Unspecified_808238ec;
    if (*(char *)(param_1 + 0x14) == '\x02') {
      pcVar1 = &DAT_808238e4;
    }
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x802f3ae0 */

void FUN_802f3ae0(int param_1)

{
  FUN_805f2918(s_Bit_rate_in_multiples_of_1Mb_s____808238fc,*(undefined2 *)(param_1 + 0x15));
  return;
}


/* 0x802f3b14 */

void FUN_802f3b14(int param_1)

{
  FUN_805f2918(s_Protocol_type__80823920);
  switch(*(undefined1 *)(param_1 + 0x17)) {
  case 0:
    FUN_805f2918(s_unspecified_80823930);
    break;
  case 1:
    FUN_805f2918(s_10GbE_80823940);
    break;
  case 2:
    FUN_805f2918(s_10GFC_80823948);
    break;
  default:
    FUN_805f2918(s__c_is_Reserved_8082396c,*(undefined1 *)(param_1 + 0x17));
    break;
  case 4:
    FUN_805f2918(&DAT_80823950);
    break;
  case 8:
    FUN_805f2918(&DAT_80823958);
    break;
  case 0x10:
    FUN_805f2918(s_SONET_SDH_80823960);
  }
  return;
}


/* 0x802f3c14 */

void FUN_802f3c14(int param_1)

{
  FUN_805f2918(s_10GbE_Code_Byte_0__8082397c);
  switch(*(undefined1 *)(param_1 + 0x18)) {
  case 0:
    FUN_805f2918(s_unspecified_80823994);
    break;
  case 1:
    FUN_805f2918(s_10GBASE_SR_808239a4);
    break;
  case 2:
    FUN_805f2918(s_10GBASE_LR_808239b0);
    break;
  default:
    FUN_805f2918(s__c_is_Reserved_808239fc,*(undefined1 *)(param_1 + 0x18));
    break;
  case 4:
    FUN_805f2918(s_10GBASE_ER_808239bc);
    break;
  case 8:
    FUN_805f2918(s_10GBASE_LX4_808239c8);
    break;
  case 0x10:
    FUN_805f2918(s_10GBASE_SW_808239d8);
    break;
  case 0x20:
    FUN_805f2918(s_10GBASE_LW_808239e4);
    break;
  case 0x40:
    FUN_805f2918(s_10GBASE_EW_808239f0);
  }
  return;
}


/* 0x802f3d44 */

void FUN_802f3d44(int param_1)

{
  FUN_805f2918(s_10GbE_Code_Byte_1_is_reserved____80823a0c,*(undefined1 *)(param_1 + 0x19));
  return;
}


/* 0x802f3d70 */

void FUN_802f3d70(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_Following_4_bytes_are_Sonet_SDH_0_80823a30);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823a70,*(undefined1 *)(iVar1 + 0x1a));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 7);
  return;
}


/* 0x802f3dd0 */

void FUN_802f3dd0(int param_1)

{
  FUN_805f2918(s_Transmission_range___dm_80823a74,(uint)*(ushort *)(param_1 + 0x22) * 10);
  return;
}


/* 0x802f3e10 */

void FUN_802f3e10(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Fiber_Type_Byte_0__80823a90);
  bVar1 = *(byte *)(param_1 + 0x24);
  if (bVar1 == 8) {
    FUN_805f2918(&DAT_80823ae4);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_MM__generic_80823ab4);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_unspecified_80823aa4);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_50_125_only_80823ac4);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_62_5_125_only_80823ad4);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_SM__generic_80823af4);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_HPCF_80823aec);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_NDSF_only_80823b04);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_NZDSF_only_80823b10);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_Reserved_80823b1c,*(undefined1 *)(param_1 + 0x24));
  return;
}


/* 0x802f3fc4 */

void FUN_802f3fc4(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_Fiber_Type_Byte_1__80823b2c);
  bVar1 = *(byte *)(param_1 + 0x25);
  if (bVar1 == 1) {
    FUN_805f2918(s_Large_core_only_80823b50);
  }
  else {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_unspecified_80823b40);
        return;
      }
    }
    else if (bVar1 == 2) {
      FUN_805f2918(s_PMF_only_80823b64);
      return;
    }
    FUN_805f2918(s__c_is_Reserved_80823b70,*(undefined1 *)(param_1 + 0x25));
  }
  return;
}


/* 0x802f4090 */

void FUN_802f4090(int param_1)

{
  FUN_805f2918(s_Center_optical_wavelength_in_0_0_80823b80);
  FUN_805f2918(s_Channel_0___ld_80823bb0,
               (uint)*(byte *)(param_1 + 0x28) |
               (uint)*(byte *)(param_1 + 0x26) * 0x10000 + (uint)*(byte *)(param_1 + 0x27) * 0x100);
  FUN_805f2918(s_Channel_1___ld_80823bc0,
               (uint)*(byte *)(param_1 + 0x2b) |
               (uint)*(byte *)(param_1 + 0x29) * 0x10000 + (uint)*(byte *)(param_1 + 0x2a) * 0x100);
  FUN_805f2918(s_Channel_2___ld_80823bd0,
               (uint)*(byte *)(param_1 + 0x2e) |
               (uint)*(byte *)(param_1 + 0x2c) * 0x10000 + (uint)*(byte *)(param_1 + 0x2d) * 0x100);
  FUN_805f2918(s_Channel_3___ld_80823be0,
               (uint)*(byte *)(param_1 + 0x31) |
               (uint)*(byte *)(param_1 + 0x2f) * 0x10000 + (uint)*(byte *)(param_1 + 0x30) * 0x100);
  return;
}


/* 0x802f4164 */

void FUN_802f4164(int param_1)

{
  uint3 uVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  uVar4 = 0;
  uVar1 = *(uint3 *)(param_1 + 0x32) >> 2;
  uVar2 = uVar1;
  do {
    uVar3 = uVar3 | (uVar2 & 1) << (0x1f - uVar4 & 0x1f);
    uVar4 = uVar4 + 1;
    uVar2 = uVar1 >> (uVar4 & 0x1f);
  } while ((int)uVar4 < 0x20);
  FUN_805f2918(s_Package_identifier_OUI___06lx_80823bf0,uVar3);
  FUN_805f2918(s_Device_Address___d_80823c10,
               *(byte *)(param_1 + 0x35) >> 5 | (*(byte *)(param_1 + 0x34) & 3) << 3);
  FUN_805f2918(s_OUI_Rev___d_80823c28,*(byte *)(param_1 + 0x35) >> 1 & 0xf);
  return;
}


/* 0x802f4224 */

void FUN_802f4224(int param_1)

{
  uint3 uVar1;
  uint3 uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  uVar4 = 0;
  uVar1 = *(uint3 *)(param_1 + 0x36) >> 2;
  uVar2 = uVar1;
  do {
    uVar3 = uVar3 | (uVar2 & 1) << (0x1f - uVar4 & 0x1f);
    uVar4 = uVar4 + 1;
    uVar2 = uVar1 >> (uVar4 & 0x1f);
  } while ((int)uVar4 < 0x20);
  FUN_805f2918(s_Vendor_identifier_OUI___06lx_80823c38,uVar3);
  FUN_805f2918(s_Vendor_Model_No___d_80823c58,
               *(byte *)(param_1 + 0x35) >> 5 | (*(byte *)(param_1 + 0x34) & 3) << 3);
  FUN_805f2918(s_Vendor_OUI_Rev___d_80823c70,*(byte *)(param_1 + 0x35) & 0xf);
  return;
}


/* 0x802f42e0 */

void FUN_802f42e0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_Transceiver_vendor_name__80823c88);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823ca8,*(undefined1 *)(iVar1 + 0x3a));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 0x10);
  FUN_805f2918(&DAT_80823cac);
  return;
}


/* 0x802f4350 */

void FUN_802f4350(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_vendor_Part_Number_provided_b_80823cb0);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823ce8,*(undefined1 *)(iVar1 + 0x4a));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 0x10);
  FUN_805f2918(&DAT_80823cec);
  return;
}


/* 0x802f43c0 */

void FUN_802f43c0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_vendor_revision_level_for_pa_80823cf0);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823d1c,*(undefined1 *)(iVar1 + 0x5a));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 2);
  FUN_805f2918(&DAT_80823d20);
  return;
}


/* 0x802f4430 */

void FUN_802f4430(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_vendor_serial_number__80823d24);
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823d40,*(undefined1 *)(iVar1 + 0x5c));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 0x10);
  FUN_805f2918(&DAT_80823d44);
  return;
}


/* 0x802f44a0 */

void FUN_802f44a0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_805f2918(s_The_vendor_Date_Code__Year__80823d48);
  do {
    if (iVar2 == 4) {
      FUN_805f2918(s_Month__80823d68);
    }
    if (iVar2 == 6) {
      FUN_805f2918(s_Day__80823d74);
    }
    if (iVar2 == 8) {
      FUN_805f2918(s_Lot_Code__80823d7c);
    }
    iVar1 = iVar2 + param_1;
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80823d88,*(undefined1 *)(iVar1 + 0x6c));
  } while (iVar2 < 10);
  FUN_805f2918(&DAT_80823d8c);
  return;
}


/* 0x802f4574 */

void FUN_802f4574(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_The_5V_Stressed_Environment_Refe_80823d90);
  bVar1 = *(byte *)(param_1 + 0x76);
  if (bVar1 == 8) {
    FUN_805f2918(s_50___59___80823dfc);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_20___29___80823dd8);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_5_0V_not_used_80823dc8);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_30___39___80823de4);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_40___49___80823df0);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_70___79___80823e14);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_60___69___80823e08);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_80___89___80823e20);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_90___99___80823e2c);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_Reserved_80823e38,*(undefined1 *)(param_1 + 0x76));
  return;
}


/* 0x802f4728 */

void FUN_802f4728(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_The_3_3V_Stressed_Environment_Re_80823e48);
  bVar1 = *(byte *)(param_1 + 0x77);
  if (bVar1 == 8) {
    FUN_805f2918(s_50___59___80823eb4);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_20___29___80823e90);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_3_3V_not_used_80823e80);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_30___39___80823e9c);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_40___49___80823ea8);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_70___79___80823ecc);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_60___69___80823ec0);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_80___89___80823ed8);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_90___99___80823ee4);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_Reserved_80823ef0,*(undefined1 *)(param_1 + 0x77));
  return;
}


/* 0x802f48dc */

void FUN_802f48dc(int param_1)

{
  byte bVar1;

  FUN_805f2918(s_The_APS_Stressed_Environment_Ref_80823f00);
  bVar1 = *(byte *)(param_1 + 0x78);
  if (bVar1 == 8) {
    FUN_805f2918(s_50___59___80823f6c);
    return;
  }
  if (bVar1 < 9) {
    if (bVar1 == 1) {
      FUN_805f2918(s_20___29___80823f48);
      return;
    }
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        FUN_805f2918(s_APS_not_used_80823f38);
        return;
      }
    }
    else {
      if (bVar1 == 2) {
        FUN_805f2918(s_30___39___80823f54);
        return;
      }
      if (bVar1 == 4) {
        FUN_805f2918(s_40___49___80823f60);
        return;
      }
    }
  }
  else {
    if (bVar1 == 0x20) {
      FUN_805f2918(s_70___79___80823f84);
      return;
    }
    if (bVar1 < 0x21) {
      if (bVar1 == 0x10) {
        FUN_805f2918(s_60___69___80823f78);
        return;
      }
    }
    else {
      if (bVar1 == 0x40) {
        FUN_805f2918(s_80___89___80823f90);
        return;
      }
      if (bVar1 == 0x80) {
        FUN_805f2918(s_90___99___80823f9c);
        return;
      }
    }
  }
  FUN_805f2918(s__c_is_Reserved_80823fa8,*(undefined1 *)(param_1 + 0x78));
  return;
}


/* 0x802f4a90 */

void FUN_802f4a90(int param_1)

{
  FUN_805f2918(s_Nominal_APS_voltage__80823fb8);
  switch(*(undefined1 *)(param_1 + 0x79)) {
  case 0:
    FUN_805f2918(s_Unspecified_80823fd0);
    break;
  case 1:
    FUN_805f2918(s_0_9V_80823fe0);
    break;
  case 2:
    FUN_805f2918(&DAT_80823fe8);
    break;
  default:
    FUN_805f2918(s__c_is_Reserved_80824010,*(undefined1 *)(param_1 + 0x79));
    break;
  case 4:
    FUN_805f2918(s_1_2V_80823fec);
    break;
  case 8:
    FUN_805f2918(s_1_3V_80823ff4);
    break;
  case 0x10:
    FUN_805f2918(s_1_5V_80823ffc);
    break;
  case 0x20:
    FUN_805f2918(s_1_8V_80824004);
    break;
  case 0x40:
    FUN_805f2918(&DAT_8082400c);
  }
  return;
}


/* 0x802f4bc0 */

void FUN_802f4bc0(int param_1)

{
  FUN_805f2918(s_Digital_Optical_Monitoring_Capab_80824020,*(undefined1 *)(param_1 + 0x7a));
  return;
}


/* 0x802f4bec */

void FUN_802f4bec(int param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Optional_Capability__80824060);
  if (*(char *)(param_1 + 0x7b) == '\0') {
    pcVar1 = s_NONE_specified_Bit_808240c0;
    if (*(char *)(param_1 + 0x7b) != '\0') {
      pcVar1 = s_Reserved_capabilities__808240a8;
    }
  }
  else {
    pcVar1 = s_Low_Power_Start_up_LPS__Mode_Cap_80824078;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x802f4c60 */

void FUN_802f4c60(int param_1)

{
  FUN_805f2918(s_Reserved_Byte_2___d_808240d4,*(undefined1 *)(param_1 + 0x7c));
  return;
}


/* 0x802f4c8c */

void FUN_802f4c8c(int param_1)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar3 = '\0';
  FUN_805f2918(s_Basic_Field_Checksum___hx_808240ec,*(undefined1 *)(param_1 + 0x7d));
  pcVar2 = (char *)(param_1 + 7);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    cVar3 = cVar3 + cVar1;
  } while ((int)pcVar2 < param_1 + 0x7d);
  if (cVar3 == *(char *)(param_1 + 0x7d)) {
    FUN_805f2918(s_Checksum_passed_8082412c);
  }
  else {
    FUN_805f2918(s_Checksum_failure__Calculated___h_80824108);
  }
  return;
}


/* 0x802f4d24 */

void FUN_802f4d24(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_805f2918(s_HP_Product_Number__80824140);
  iVar2 = 0;
  if (*(char *)(param_1 + 0x90) != 'J') {
    FUN_805f2918(s_Not_Present__here_s_reg_contents_80824158);
  }
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_8082417c,*(undefined1 *)(iVar1 + 0x90));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 7);
  FUN_805f2918(&DAT_80824180);
  return;
}


/* 0x802f4db0 */

void FUN_802f4db0(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_805f2918(s_HP_internal_Part_Number_4x4__80824184);
  iVar2 = 0;
  if (*(char *)(param_1 + 0x9b) != '-') {
    FUN_805f2918(s_Not_Present__here_s_reg_contents_808241a4);
  }
  iVar1 = param_1;
  do {
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_808241c8,*(undefined1 *)(iVar1 + 0x97));
    iVar1 = iVar2 + param_1;
  } while (iVar2 < 9);
  FUN_805f2918(&DAT_808241cc);
  return;
}


/* 0x802f4e3c */

void FUN_802f4e3c(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  short local_18 [4];

  iVar2 = 0;
  FUN_805f2918(s_HP_ASCII_Type__808241d0);
  do {
    iVar1 = FUN_802c828c(param_1,param_2,iVar2 - 0x7f10U & 0xffff,local_18);
    if (iVar1 == 0) {
      FUN_805f2918(s_Failure_to_read_from_device_808241e4);
      break;
    }
    if ((iVar2 == 0) && (local_18[0] != 0x48)) {
      FUN_805f2918(s_Not_Present__here_s_the_reg_cont_80824200);
    }
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80824228,local_18[0]);
  } while (iVar2 < 0xc);
  FUN_805f2918(&DAT_8082422c);
  return;
}


/* 0x802f4f10 */

void FUN_802f4f10(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  short local_18 [4];

  iVar2 = 0;
  FUN_805f2918(s_HP_Confidentiality_string__80824230);
  do {
    iVar1 = FUN_802c828c(param_1,param_2,iVar2 - 0x7f5fU & 0xffff,local_18);
    if (iVar1 == 0) {
      FUN_805f2918(s_Failure_to_read_from_device_80824250);
      break;
    }
    if ((iVar2 == 0) && (local_18[0] != 0x48)) {
      FUN_805f2918(s_Not_Present__here_s_the_reg_cont_8082426c);
    }
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_80824294,local_18[0]);
  } while (iVar2 < 0x4e);
  FUN_805f2918(&DAT_80824298);
  return;
}


/* 0x802f4fe4 */

void FUN_802f4fe4(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  short local_18 [4];

  iVar2 = 0;
  FUN_805f2918(s_HP_Confidentiality_string_alt_lo_8082429c);
  do {
    iVar1 = FUN_802c828c(param_1,param_2,iVar2 - 0x7e00U & 0xffff,local_18);
    if (iVar1 == 0) {
      FUN_805f2918(s_Failure_to_read_from_device_808242c8);
      break;
    }
    if ((iVar2 == 0) && (local_18[0] != 0x48)) {
      FUN_805f2918(s_Not_Present__here_s_the_reg_cont_808242e4);
    }
    iVar2 = iVar2 + 1;
    FUN_805f2918(&DAT_8082430c,local_18[0]);
  } while (iVar2 < 0x4e);
  FUN_805f2918(&DAT_80824310);
  return;
}


/* 0x802f50b8 */

void FUN_802f50b8(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_18 [4];

  iVar2 = 0;
  FUN_805f2918(s_HP_HPID_print_and_check__80824314);
  do {
    iVar1 = FUN_802c828c(param_1,param_2,iVar2 - 0x7cb3U & 0xffff,local_18);
    if (iVar1 == 0) {
      FUN_805f2918(s_Failure_to_read_from_device_80824330);
      break;
    }
    iVar2 = iVar2 + 1;
    FUN_805f2918(s__02hx_8082434c,local_18[0]);
  } while (iVar2 < 4);
  FUN_805f2918(&DAT_80824354);
  return;
}


/* 0x802f5168 */

void FUN_802f5168(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_28 [24];

  iVar4 = 0;
  FUN_805f2918(s_HP_HPID_alt_location_print_and_c_80824358);
  iVar1 = param_1;
  do {
    iVar4 = iVar4 + 1;
    FUN_805f2918(s__02hx_80824380,*(undefined1 *)(iVar1 + 0x7e));
    iVar1 = iVar4 + param_1;
  } while (iVar4 < 4);
  iVar1 = 0;
  FUN_805f2918(s_HPID_Calc_should_match_above__80824388);
  FUN_805e5050(local_28,0,0x18);
  puVar3 = local_28;
  do {
    iVar4 = iVar1 + param_1;
    iVar1 = iVar1 + 1;
    *puVar3 = *(undefined1 *)(iVar4 + 0x5c);
    puVar3 = puVar3 + 1;
  } while (iVar1 < 0x18);
  uVar2 = FUN_80406be0(local_28);
  FUN_805f2918(s_0x_lx_808243a8,uVar2);
  return;
}


/* 0x802f5220 */

undefined4 FUN_802f5220(undefined2 param_1,ushort param_2,byte param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 local_38 [3];
  undefined1 uStack_31;
  undefined2 local_30;

  local_30 = 0;
  if (param_2 == 0) {
    param_2 = 0x100;
  }
  if (param_3 == 0 || 0x1e < param_3) {
    iVar2 = FUN_802c828c(param_1,param_3,0x8018,&local_30);
    if ((iVar2 == 0) || (local_30 == -1)) {
      param_3 = 1;
      iVar2 = FUN_802c828c(param_1,1,0x8018,&local_30);
    }
    if ((iVar2 == 0) || (local_30 == -1)) {
      pcVar4 = s_No_devad_found__exiting__808243b0;
LAB_802f52f8:
      FUN_805f2918(pcVar4);
      return 0;
    }
  }
  FUN_805f2918(s_X2_all_registers_printout_for_Po_808243cc,param_1,param_3);
  uVar3 = (uint)param_2;
  uVar7 = 0;
  if (uVar3 != 0xfffffff7) {
    uVar5 = 0;
    do {
      if ((uVar5 & 7) == 0 && uVar5 != 0) {
        FUN_805f2918(s_R_02x__808244b8,uVar5 - 8);
        puVar6 = local_38;
        do {
          FUN_805f2918(s_0x_02x_808244c0,*(undefined1 *)puVar6);
          bVar1 = puVar6 < &uStack_31;
          puVar6 = (undefined2 *)((int)puVar6 + 1);
          if (bVar1) {
            FUN_805f2918(&DAT_808244c8);
          }
        } while (puVar6 < &local_30);
        FUN_805f2918(&DAT_808244cc);
        puVar6 = local_38;
        do {
          FUN_805f2918(&DAT_808244d0,*(undefined1 *)puVar6);
          bVar1 = puVar6 < &uStack_31;
          puVar6 = (undefined2 *)((int)puVar6 + 1);
          if (bVar1) {
            FUN_805f2918(&DAT_808244d4);
          }
        } while (puVar6 < &local_30);
        FUN_805f2918(&DAT_808244d8);
      }
      if ((uVar7 & 0xffff) < uVar3) {
        iVar2 = FUN_802c828c(param_1,param_3,uVar7 + 0x8000 & 0xffff,&local_30);
        if (iVar2 == 0) {
          pcVar4 = s_X2_didn_t_respond__bad__808244dc;
          goto LAB_802f52f8;
        }
        *(undefined1 *)((int)local_38 + (uVar7 & 7)) = (undefined1)local_30;
      }
      uVar7 = uVar7 + 1;
      uVar5 = uVar7 & 0xffff;
    } while ((uVar7 & 0xffff) < uVar3 + 9);
  }
  return 1;
}


/* 0x802f5494 */

undefined4 FUN_802f5494(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_c8 [168];
  undefined2 local_20;

  uVar5 = 0x1e;
  local_20 = 0;
  iVar1 = FUN_802c828c(param_1,0x1e,0x8018,&local_20);
  if ((iVar1 == 0) || (local_20 == -1)) {
    uVar5 = 1;
    iVar1 = FUN_802c828c(param_1,1,0x8018,&local_20);
  }
  if ((iVar1 == 0) || (iVar1 = 0, local_20 == -1)) {
    pcVar3 = s_No_devad_found__exiting__808244f8;
  }
  else {
    puVar4 = local_c8;
    do {
      *puVar4 = 0;
      local_20 = 0;
      iVar2 = FUN_802c828c(param_1,uVar5,iVar1 - 0x8000U & 0xffff,&local_20);
      iVar1 = iVar1 + 1;
      if (iVar2 == 0) {
        pcVar3 = s_X2_didn_t_respond__bad__80824514;
        goto LAB_802f5718;
      }
      *puVar4 = (undefined1)local_20;
      puVar4 = puVar4 + 1;
    } while (iVar1 < 0xa1);
    FUN_805f2918(s_X2_MSA_printout_for_physPort__i__80824530,param_1,uVar5);
    FUN_802f3750(local_c8);
    FUN_802f377c(local_c8);
    FUN_802f37ac(local_c8);
    FUN_802f37d8(local_c8);
    FUN_802f3804(local_c8);
    FUN_802f3830(local_c8);
    FUN_802f385c(local_c8);
    FUN_802f3888(local_c8);
    FUN_802f38b4(local_c8);
    FUN_802f3930(local_c8);
    FUN_802f3a48(local_c8);
    FUN_802f3ae0(local_c8);
    FUN_802f3b14(local_c8);
    FUN_802f3c14(local_c8);
    FUN_802f3d44(local_c8);
    FUN_802f3d70(local_c8);
    FUN_802f3dd0(local_c8);
    FUN_802f3e10(local_c8);
    FUN_802f3fc4(local_c8);
    FUN_802f4090(local_c8);
    FUN_802f4164(local_c8);
    FUN_802f4224(local_c8);
    FUN_802f42e0(local_c8);
    FUN_802f4350(local_c8);
    FUN_802f43c0(local_c8);
    FUN_802f4430(local_c8);
    FUN_802f44a0(local_c8);
    FUN_802f4574(local_c8);
    FUN_802f4728(local_c8);
    FUN_802f48dc(local_c8);
    FUN_802f4a90(local_c8);
    FUN_802f4bc0(local_c8);
    FUN_802f4bec(local_c8);
    FUN_802f4c60(local_c8);
    FUN_802f4c8c(local_c8);
    FUN_805f2918(s________HP_specific_registers_____80824588);
    FUN_802f50b8(param_1,uVar5);
    FUN_802f5168(local_c8);
    FUN_802f4d24(local_c8);
    FUN_802f4db0(local_c8);
    FUN_802f4e3c(param_1,uVar5);
    FUN_802f4f10(param_1,uVar5);
    FUN_802f4fe4(param_1,uVar5);
    pcVar3 = s__________________________________808245c0;
  }
LAB_802f5718:
  FUN_805f2918(pcVar3);
  return 0;
}


/* 0x802f5750 */

int FUN_802f5750(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  if (DAT_808245f0 != 0x27) {
    uVar1 = 0;
    do {
      if (param_1 == (&DAT_808245f0)[uVar1 * 6]) break;
      uVar4 = uVar4 + 1;
      uVar1 = uVar4 & 0xffff;
    } while ((&DAT_808245f0)[(uVar4 & 0xffff) * 6] != 0x27);
    if ((&DAT_808245f0)[(uVar4 & 0xffff) * 6] != 0x27) goto LAB_802f581c;
  }
  uVar2 = FUN_802cb02c();
  iVar3 = FUN_802e5fcc(uVar2,param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_802e694c(param_1);
    return iVar3;
  }
LAB_802f581c:
  return (uVar4 & 0xffff) * 0x18 + -0x7f7dba0c;
}


/* 0x802f584c */

int FUN_802f584c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0;
  if (DAT_808245f0 != 0x27) {
    uVar1 = 0;
    do {
      if (param_1 == (&DAT_808245f0)[uVar1 * 6]) break;
      uVar4 = uVar4 + 1;
      uVar1 = uVar4 & 0xffff;
    } while ((&DAT_808245f0)[(uVar4 & 0xffff) * 6] != 0x27);
    if ((&DAT_808245f0)[(uVar4 & 0xffff) * 6] != 0x27) goto LAB_802f5918;
  }
  uVar2 = FUN_802cb02c();
  iVar3 = FUN_802e5fcc(uVar2,param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_802e69f4(param_1);
    return iVar3;
  }
LAB_802f5918:
  return (uVar4 & 0xffff) * 0x18 + -0x7f7dba02;
}


/* 0x802f5948 */

void FUN_802f5948(ushort param_1,undefined4 param_2)

{
  char *pcVar1;

  FUN_805e52d0(param_2,&DAT_80824758);
  if (param_1 == 0) {
    pcVar1 = s_EMPTY_808247dc;
  }
  else {
    if ((param_1 & 0x8000) != 0) {
      FUN_805e5090(param_2,s_EXT__8082475c);
    }
    if ((param_1 & 0x4000) != 0) {
      FUN_805e5090(param_2,s_BREV_80824764);
    }
    if ((param_1 & 0x2000) != 0) {
      FUN_805e5090(param_2,s_SPEC_8082476c);
    }
    if ((param_1 & 0x1000) != 0) {
      FUN_805e5090(param_2,s_AHPID_80824774);
    }
    if ((param_1 & 0x800) != 0) {
      FUN_805e5090(param_2,s_BECC_8082477c);
    }
    if ((param_1 & 0x400) != 0) {
      FUN_805e5090(param_2,s_AREV_80824784);
    }
    if ((param_1 & 0x200) != 0) {
      FUN_805e5090(param_2,&DAT_8082478c);
    }
    if ((param_1 & 0x100) != 0) {
      FUN_805e5090(param_2,s_BPWD_80824794);
    }
    if ((param_1 & 0x80) != 0) {
      FUN_805e5090(param_2,s_PHPID_8082479c);
    }
    if ((param_1 & 0x40) != 0) {
      FUN_805e5090(param_2,s_BHPID_808247a4);
    }
    if ((param_1 & 0x20) != 0) {
      FUN_805e5090(param_2,s_FCTFT_808247ac);
    }
    if ((param_1 & 0x10) != 0) {
      FUN_805e5090(param_2,s_OCTFT_808247b4);
    }
    if ((param_1 & 8) != 0) {
      FUN_805e5090(param_2,s_BOUI_808247bc);
    }
    if ((param_1 & 4) != 0) {
      FUN_805e5090(param_2,s_BTYP_808247c4);
    }
    if ((param_1 & 2) != 0) {
      FUN_805e5090(param_2,&DAT_808247cc);
    }
    if ((param_1 & 1) == 0) goto LAB_802f5b54;
    pcVar1 = s_STFL_808247d4;
  }
  FUN_805e5090(param_2,pcVar1);
LAB_802f5b54:
  FUN_805e5090(param_2,&DAT_808247e4);
  return;
}


/* 0x802f5b80 */

void FUN_802f5b80(undefined2 param_1)

{
  FUN_802d70a0(param_1);
  return;
}


/* 0x802f5ba0 */

void FUN_802f5ba0(undefined2 param_1)

{
  FUN_802d7118(param_1);
  return;
}


/* 0x802f5bc0 */

void FUN_802f5bc0(undefined2 param_1)

{
  FUN_802d7078(param_1);
  return;
}


/* 0x802f5be0 */

void FUN_802f5be0(undefined2 param_1)

{
  FUN_802d70c8(param_1);
  return;
}


/* 0x802f5c00 */

void FUN_802f5c00(undefined2 param_1)

{
  FUN_802d70f0(param_1);
  return;
}


/* 0x802f5c20 */

int FUN_802f5c20(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_802cf18c();
  return (param_1 & 0xffff) - (uVar1 & 0xffff);
}


/* 0x802f5c54 */

undefined2 FUN_802f5c54(short param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_802ce858(param_1 + 1);
  return uVar1;
}


/* 0x802f5c78 */

void FUN_802f5c78(ushort *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = FUN_802e40a8(param_1[1]);
  *(undefined4 *)(param_1 + 0x46) = uVar1;
  if (*(int *)(param_1 + 0x46) == 0x17) {
    return;
  }
  if (*(int *)(param_1 + 0x46) == 7) {
    if (*(int *)(param_1 + 0x2c) != 2) {
LAB_802f5ce0:
      if (*(int *)(param_1 + 0x2c) != 4) {
        param_1[0x2c] = 0;
        param_1[0x2d] = 4;
      }
    }
  }
  else if (*(int *)(param_1 + 0x46) == 0x14) goto LAB_802f5ce0;
  uVar1 = FUN_802e4170(param_1[1]);
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  uVar2 = *(uint *)(param_1 + 0x12);
  if (uVar2 != 7) {
    if (7 < uVar2) {
      if (uVar2 != 8) {
        return;
      }
      param_1[0x2a] = 0;
      param_1[0x2b] = 10000;
      param_1[0x1a] = 0;
      param_1[0x1b] = 1;
      param_1[0x16] = 0;
      param_1[0x17] = 1;
      FUN_802f6800(param_1);
      goto LAB_802f5e90;
    }
    if (uVar2 != 1) {
      return;
    }
    switch(*(undefined4 *)(param_1 + 0x2c)) {
    case 1:
      uVar1 = 10;
      goto LAB_802f5d70;
    case 2:
      uVar1 = 100;
LAB_802f5d70:
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      *(undefined4 *)(param_1 + 0x2a) = uVar1;
      break;
    case 3:
    case 7:
      param_1[0x1a] = 0;
      param_1[0x1b] = 1;
      param_1[0x2a] = 0;
      param_1[0x2b] = 10;
      break;
    case 4:
      param_1[0x1a] = 0;
      param_1[0x1b] = 1;
      param_1[0x2a] = 0;
      param_1[0x2b] = 100;
      break;
    case 0xb:
      param_1[0x2a] = 0;
      param_1[0x2b] = 100;
    default:
      param_1[0x1a] = 0;
      param_1[0x1b] = 1;
    }
    FUN_802f650c(param_1);
    goto LAB_802f5e90;
  }
  switch(*(undefined4 *)(param_1 + 0x2c)) {
  case 1:
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x2a] = 0;
    param_1[0x2b] = 10;
    break;
  case 2:
    param_1[0x2a] = 0;
    param_1[0x2b] = 10;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    break;
  case 3:
  case 7:
    param_1[0x1a] = 0;
    param_1[0x1b] = 1;
    param_1[0x2a] = 0;
    param_1[0x2b] = 10;
    break;
  case 4:
  case 8:
  case 0xb:
    uVar1 = 100;
    goto LAB_802f5e44;
  default:
    goto switchD_802f5df0_caseD_5;
  case 6:
  case 9:
    uVar1 = 1000;
LAB_802f5e44:
    *(undefined4 *)(param_1 + 0x2a) = uVar1;
switchD_802f5df0_caseD_5:
    param_1[0x1a] = 0;
    param_1[0x1b] = 1;
  }
  param_1[0x16] = 0;
  param_1[0x17] = 1;
  FUN_802f61bc(param_1);
LAB_802f5e90:
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  FUN_802ed058(param_1);
  param_1[0x3c] = 0;
  param_1[0x3d] = 1;
  param_1[0x3a] = 0;
  param_1[0x3b] = 1;
  param_1[0x16] = 0;
  param_1[0x17] = 1;
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673f04) = 1;
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ef0) = *(undefined4 *)(param_1 + 0x2a);
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673f10) = *(undefined4 *)(param_1 + 0x1a);
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673eec) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ed4) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ed8) = *(undefined4 *)(param_1 + 0x3a);
  return;
}


/* 0x802f5f7c */

void FUN_802f5f7c(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  byte bVar4;

  bVar4 = -(*(int *)(param_1 + 0x38) != 0) & 3;
  FUN_802c6ee0(*(undefined2 *)(param_1 + 2));
  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x15:
    if (*(int *)(param_1 + 0x58) == 5) {
      FUN_802c676c(*(undefined2 *)(param_1 + 2),0x20,bVar4);
      FUN_802c6838(*(undefined2 *)(param_1 + 2));
    }
    else {
      FUN_802c6908(*(undefined2 *)(param_1 + 2),0x20,bVar4);
    }
    goto LAB_802f6158;
  case 10:
    FUN_802ec330(param_1);
    iVar1 = FUN_802ed444(*(undefined2 *)(param_1 + 2));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_802f61a0;
    }
    break;
  default:
    FUN_800edcbc(s_gamma_xcvr_util_c_808247f0,0x1ee,0x102,PTR_s_internal_error_8072c904);
    goto LAB_802f6180;
  }
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1:
    iVar1 = FUN_802ced0c();
    if (iVar1 != 0) {
      uVar2 = *(undefined2 *)(param_1 + 2);
      uVar3 = 1;
      goto LAB_802f60b8;
    }
    goto LAB_802f6140;
  case 2:
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 4;
    goto LAB_802f60b8;
  case 3:
    iVar1 = FUN_802ced0c();
    if (iVar1 == 0) goto LAB_802f6140;
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 2;
    goto LAB_802f60b8;
  case 4:
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 8;
LAB_802f60b8:
    FUN_802c6908(uVar2,uVar3,bVar4);
    goto LAB_802f6140;
  default:
    iVar1 = FUN_802ced0c();
    if (iVar1 == 0) {
      uVar2 = *(undefined2 *)(param_1 + 2);
      uVar3 = 0x2c;
    }
    else {
      uVar2 = *(undefined2 *)(param_1 + 2);
      uVar3 = 0x2f;
    }
    break;
  case 7:
    iVar1 = FUN_802ced0c();
    if (iVar1 == 0) goto LAB_802f6140;
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 3;
    break;
  case 8:
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 0xc;
    break;
  case 9:
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 0x20;
    break;
  case 0xb:
    uVar2 = *(undefined2 *)(param_1 + 2);
    uVar3 = 0xf;
  }
  FUN_802c676c(uVar2,uVar3,bVar4);
  FUN_802c6838(*(undefined2 *)(param_1 + 2));
LAB_802f6140:
  FUN_802f654c(param_1);
  FUN_802ed098(*(undefined2 *)(param_1 + 2));
LAB_802f6158:
  *(undefined4 *)(param_1 + 0x18) = 1;
LAB_802f6180:
  FUN_802ef5e4(*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_1 + 0x120));
  FUN_802c7354(*(undefined2 *)(param_1 + 2));
LAB_802f61a0:
  *(undefined4 *)(param_1 + 0x14) = 5;
  return;
}


/* 0x802f61bc */

void FUN_802f61bc(int param_1)

{
  FUN_802c6bac(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802f61e0 */

undefined4 FUN_802f61e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [2];
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10 [2];

  *(undefined4 *)(param_1 + 0x54) = 1000;
  FUN_802c68b8(*(undefined2 *)(param_1 + 2),auStack_20);
  *(undefined2 *)(param_1 + 0xac) = local_1e;
  iVar1 = FUN_802c7354(*(undefined2 *)(param_1 + 2));
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      iVar1 = 0;
    }
    else {
      local_14 = 0;
      local_10[0] = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_802bd924(*(undefined2 *)(param_1 + 2),&local_1c,&local_18);
      FUN_802bbfc4(local_1c,local_18,&local_14,local_10);
      if (local_14 == 0) {
        iVar1 = (uint)(local_10[0] != 0) << 1;
      }
      else {
        iVar1 = 1;
        if (local_10[0] == 0) {
          iVar1 = 3;
        }
      }
      if (*(int *)(param_1 + 0x58) == 6) {
        iVar1 = 1;
      }
    }
    FUN_802e3fd8(param_1,iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802f62cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802f62cc(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;

  bVar1 = false;
  iVar3 = param_1;
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 3:
  case 4:
    bVar1 = true;
    break;
  case 5:
  case 7:
  case 8:
  case 9:
    iVar3 = 2;
    if ((((*(ushort *)(param_1 + 0xc4) & 0x8000) == 0) ||
        (iVar3 = 3, (*(ushort *)(param_1 + 0xc4) & 0x80) != 0)) ||
       (iVar3 = 4, (*(ushort *)(param_1 + 0xc4) & 0x40) != 0)) goto LAB_802f641c;
  }
  switch((*(ushort *)(param_1 + 0xc4) & 0x700) >> 8) {
  case 0:
    iVar3 = 5;
    break;
  case 1:
    iVar3 = FUN_802ced0c(iVar3);
    uVar2 = 10;
    if (iVar3 == 0) {
      iVar3 = 8;
      break;
    }
    goto LAB_802f6400;
  case 2:
    iVar3 = FUN_802ced0c(iVar3);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x34) = 1;
      *(undefined4 *)(param_1 + 0x54) = 10;
      goto LAB_802f643c;
    }
    iVar3 = 7;
    break;
  case 3:
    uVar2 = 100;
LAB_802f6400:
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
LAB_802f643c:
    FUN_802e3860(param_1);
    iVar3 = FUN_802c7354(*(undefined2 *)(param_1 + 2));
    if (iVar3 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x34) == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 3;
      if (!bVar1) {
        uVar4 = *(ushort *)(param_1 + 0xc4) & 3;
      }
      if (uVar4 == 1) {
        uVar4 = 3;
      }
      else if (uVar4 < 2) {
        if (uVar4 == 0) {
          uVar4 = 0;
        }
      }
      else if (uVar4 == 2) {
        uVar4 = 2;
      }
      else if (uVar4 == 3) {
        uVar4 = 1;
      }
    }
    FUN_802e3fd8(param_1,uVar4);
    return 1;
  case 4:
    iVar3 = 6;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x54) = 100;
    goto LAB_802f643c;
  case 6:
    iVar3 = 9;
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x54) = 1000;
    goto LAB_802f643c;
  default:
    iVar3 = 10;
  }
LAB_802f641c:
  FUN_802ef440(iVar3,param_1,_DAT_8091d9d8,&DAT_8091d9f8);
  return 0;
}


/* 0x802f650c */

void FUN_802f650c(int param_1)

{
  FUN_802c6bac(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802f6530 */

undefined4 FUN_802f6530(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x17;
  if (*(int *)(param_1 + 0x8c) != 0x17) {
    uVar1 = *(undefined4 *)(param_1 + 0x8c);
  }
  return uVar1;
}


/* 0x802f654c */

void FUN_802f654c(int param_1)

{
  int iVar1;
  ushort local_10;
  ushort local_e [3];

  local_10 = 0;
  local_e[0] = 0;
  if ((((*(int *)(param_1 + 0x8c) == 5) || (*(int *)(param_1 + 0x8c) == 10)) ||
      (*(int *)(param_1 + 0x8c) == 6)) ||
     ((*(int *)(param_1 + 0x8c) == 7 || (*(int *)(param_1 + 0x8c) == 0x14)))) {
    iVar1 = FUN_802c571c(*(undefined2 *)(param_1 + 2),2,&local_10);
    if ((iVar1 == 0) ||
       ((iVar1 = FUN_802c571c(*(undefined2 *)(param_1 + 2),3,local_e), iVar1 == 0 ||
        (iVar1 = FUN_805bbe34(local_10,local_e[0]), iVar1 == 0)))) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      *(uint *)(param_1 + 0xb0) = (uint)local_10 << 0x10 | local_e[0] & 0xfff0;
    }
  }
  return;
}


/* 0x802f6634 */

void FUN_802f6634(void)

{
  return;
}


/* 0x802f663c */

void FUN_802f663c(void)

{
  return;
}


/* 0x802f6644 */

void FUN_802f6644(void)

{
  return;
}


/* 0x802f664c */

void FUN_802f664c(undefined2 param_1)

{
  FUN_802cfa20(param_1,0);
  return;
}


/* 0x802f6670 */

void FUN_802f6670(undefined2 param_1)

{
  int iVar1;

  FUN_800ee3fc(100);
  iVar1 = FUN_802cf340(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_802cf8e4(param_1);
    FUN_802cf9b4(iVar1,param_1);
  }
  FUN_802cf9b4(iVar1,param_1);
  return;
}


/* 0x802f66e0 */

void FUN_802f66e0(int param_1)

{
  undefined1 auStack_10 [2];
  undefined2 local_e;

  FUN_802c68b8(*(undefined2 *)(param_1 + 2),auStack_10);
  *(undefined2 *)(param_1 + 0xac) = local_e;
  FUN_802c7354(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802f6728 */

void FUN_802f6728(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x38);
  FUN_802c6ee0(*(undefined2 *)(param_1 + 2));
  uVar2 = *(uint *)(param_1 + 0x8c);
  if ((0xf < uVar2) && ((uVar2 < 0x14 || (uVar2 == 0x16)))) {
    if ((*(int *)(param_1 + 0x58) == 5) || (*(int *)(param_1 + 0x58) == 10)) {
      FUN_802c676c(*(undefined2 *)(param_1 + 2),8,-(iVar1 != 0) & 3);
      FUN_802c6838(*(undefined2 *)(param_1 + 2));
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  FUN_802ef5e4(*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_1 + 0x120));
  FUN_802c7354(*(undefined2 *)(param_1 + 2));
  *(undefined4 *)(param_1 + 0x14) = 5;
  return;
}


/* 0x802f6800 */

void FUN_802f6800(int param_1)

{
  FUN_802c6bac(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802f6830 */

void FUN_802f6830(void)

{
  int iVar1;

  iVar1 = 0xbc0;
  do {
    *(undefined4 *)(iVar1 + -0x7f618ba4) = 0;
    iVar1 = iVar1 + -0x40;
  } while (-1 < iVar1);
  return;
}


/* 0x802f6854 */

int FUN_802f6854(uint param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 1;
  uVar1 = 0;
  if (param_1 != 0) {
    do {
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 << 1;
    } while (uVar1 < param_1);
  }
  return iVar2;
}


/* 0x802f6884 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f6884(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = FUN_802f6854(param_1);
    _DAT_8091da0c = _DAT_8091da0c & ~uVar1;
  }
  else {
    uVar1 = FUN_802f6854();
    _DAT_8091da0c = _DAT_8091da0c | uVar1;
  }
  switch(param_1) {
  case 1:
    _DAT_809e73e0 = (param_3 * 0x14 >> 7) + 1;
    _DAT_809e73e4 = _DAT_809e73e0;
    break;
  case 2:
    _DAT_809e73e8 = (param_3 * 0x14 >> 7) + 1;
    break;
  case 3:
    _DAT_809e73ec = (param_3 * 0x14 >> 7) + 1;
    break;
  case 4:
    _DAT_809e73f0 = (param_3 * 0x14 >> 7) + 1;
    break;
  case 5:
    _DAT_809e73fc = (param_3 * 0x14 >> 7) + 1;
    _DAT_809e73f4 = ((param_3 << 8) >> 7) + 1;
    _DAT_809e73f8 = (param_3 * 140000 >> 7) + 20000;
    break;
  case 6:
    _DAT_809e7400 = (param_3 * 0x125c >> 7) + 300;
    break;
  case 0x14:
    _DAT_809e7418 = (param_3 * 0x14 >> 7) + 1;
    break;
  case 0x15:
    _DAT_809e7414 = (param_3 * 0x14 >> 7) + 1;
  }
  return;
}


/* 0x802f6a84 */

void FUN_802f6a84(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_2 == 1) {
    puVar3 = (uint *)0x809e745c;
    do {
      switch(param_1) {
      case 1:
        uVar1 = *puVar3;
        uVar2 = 0xfffffffc;
        break;
      case 2:
        uVar1 = *puVar3;
        uVar2 = 0xfffffffb;
        break;
      case 3:
        uVar1 = *puVar3;
        uVar2 = 0xfffffdf7;
        break;
      case 4:
        uVar1 = *puVar3;
        uVar2 = 0xffffffef;
        break;
      case 5:
        uVar1 = *puVar3;
        uVar2 = 0xffffff1f;
        break;
      case 6:
        uVar1 = *puVar3;
        uVar2 = 0xfffffeff;
        break;
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
        goto switchD_802f6ac0_caseD_7;
      case 0x14:
        uVar1 = *puVar3;
        uVar2 = 0xfffffbff;
        break;
      case 0x15:
        uVar1 = *puVar3;
        uVar2 = 0xfffff7ff;
        break;
      default:
        goto switchD_802f6ac0_default;
      }
      *puVar3 = uVar1 & uVar2;
switchD_802f6ac0_caseD_7:
switchD_802f6ac0_default:
      puVar3 = puVar3 + 0x10;
    } while ((int)puVar3 < -0x7f617fa4);
  }
  return;
}


/* 0x802f6b44 */

void FUN_802f6b44(undefined2 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  short sVar2;

  uVar1 = FUN_802c6218(param_1,1);
  *param_2 = uVar1;
  uVar1 = FUN_802c6218(param_1,2);
  param_2[1] = uVar1;
  uVar1 = FUN_802c6218(param_1,3);
  param_2[2] = uVar1;
  param_2[3] = param_2[1] + param_2[2];
  uVar1 = FUN_802c6218(param_1,0);
  param_2[4] = uVar1;
  uVar1 = FUN_802c6218(param_1,8);
  param_2[5] = uVar1;
  uVar1 = FUN_802c6218(param_1,9);
  param_2[6] = uVar1;
  uVar1 = FUN_802c6218(param_1,10);
  param_2[7] = uVar1;
  param_2[8] = param_2[6] + param_2[7];
  uVar1 = FUN_802c6218(param_1,7);
  param_2[10] = uVar1;
  uVar1 = FUN_802c6218(param_1,0xb);
  param_2[9] = uVar1;
  sVar2 = FUN_80119b58(param_1);
  if (sVar2 == 0x5ee) {
    uVar1 = FUN_802c6218(param_1,0x21);
    param_2[0xb] = uVar1;
  }
  else {
    param_2[0xb] = 0;
  }
  uVar1 = FUN_802c6218(param_1,0x18);
  param_2[0xc] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x22);
  param_2[0xd] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x26);
  param_2[0xe] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x19);
  param_2[0xf] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x28);
  param_2[0x10] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x27);
  param_2[0x11] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x2d);
  param_2[0x12] = uVar1;
  uVar1 = FUN_802c6218(param_1,0x2e);
  param_2[0x13] = uVar1;
  param_2[0x15] = param_2[0x12];
  param_2[0x14] = param_2[0xe];
  return;
}


/* 0x802f6d34 */

void FUN_802f6d34(undefined2 param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
                 int param_7,uint param_8,uint param_9)

{
  uint uVar1;

  if (((*(uint *)(param_2 + 0x3c) & 0x8000) != 0) && (*(char *)(param_7 + -0x7f673fd0) != '\x01')) {
    uVar1 = param_5 - *param_4;
    if (uVar1 < 2) {
      uVar1 = uVar1 & -(uint)((*(uint *)(param_2 + 0x3c) & param_8) != 0);
    }
    if (param_8 == 0x100 || param_8 == 0x20) {
      uVar1 = uVar1 / param_3;
      if (param_3 == 0) {
        trap(0x1c00);
      }
    }
    else if (uVar1 < 0x68db9) {
      uVar1 = (uVar1 * 10000) / param_3;
      if (param_3 == 0) {
        trap(0x1c00);
      }
    }
    else {
      if (param_3 == 0) {
        trap(0x1c00);
      }
      uVar1 = (uVar1 / param_3) * 10000;
    }
    if ((*(uint *)(param_2 + 0x3c) & param_8) == 0) {
      if ((param_6 <= uVar1) &&
         (*(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | param_8,
         (*(uint *)(param_2 + 0x3c) & param_9) == 0)) {
        FUN_80113e7c(param_1,param_7);
      }
      goto LAB_802f6eec;
    }
    if ((param_6 << 3) / 10 < uVar1) goto LAB_802f6eec;
  }
  *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) & ~param_8;
LAB_802f6eec:
  *param_4 = param_5;
  return;
}


/* 0x802f6f08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f6f08(undefined2 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int local_90;
  undefined4 local_8c;
  int local_84;
  int local_7c;
  int local_70;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34 [2];
  undefined2 local_2a;

  local_38 = 0;
  local_34[0] = 0;
  local_2a = param_1;
  FUN_802f6b44(param_1,&local_90);
  iVar9 = local_84 + local_90;
  uVar6 = iVar9 - *(int *)(param_2 + 0x24) | 1;
  iVar8 = local_70 + local_7c;
  uVar7 = iVar8 - *(int *)(param_2 + 0x28) | 1;
  FUN_802f6d34(param_1,param_2,uVar6,param_2,local_64,_DAT_809e73e0,1,1,2);
  FUN_802f6d34(param_1,param_2,uVar6,param_2 + 4,local_60,_DAT_809e73e4,1,2,1);
  FUN_802f6d34(param_1,param_2,uVar6,param_2 + 8,local_5c,_DAT_809e73e8,2,4,0);
  iVar2 = FUN_802e9e0c(param_1,&local_38,local_34);
  if (iVar2 != 0) {
    if (local_38 == 0) {
      if (local_34[0] == 0) goto LAB_802f70ac;
      iVar2 = param_2 + 0x34;
      uVar10 = 0x15;
      uVar3 = 0x800;
      local_3c = local_40;
      uVar4 = uVar6;
      uVar5 = _DAT_809e7414;
    }
    else {
      iVar2 = param_2 + 0x38;
      uVar10 = 0x14;
      uVar3 = 0x400;
      uVar4 = uVar7;
      uVar5 = _DAT_809e7418;
    }
    FUN_802f6d34(param_1,param_2,uVar4,iVar2,local_3c,uVar5,uVar10,uVar3,0);
  }
LAB_802f70ac:
  uVar1 = local_2a;
  FUN_802f6d34(local_2a,param_2,uVar6,param_2 + 0xc,local_58,_DAT_809e73ec,3,8,0);
  FUN_802f6d34(uVar1,param_2,uVar7,param_2 + 0x10,local_48,_DAT_809e73f0,4,0x10,0);
  FUN_802f6d34(uVar1,param_2,0x14,param_2 + 0x20,local_8c,_DAT_809e7400,6,0x100,0);
  if (0xf < _DAT_8091da10) {
    iVar2 = *(int *)(param_2 + 0x2c);
    FUN_802f6d34(uVar1,param_2,iVar8 - *(int *)(param_2 + 0x30) | 1,param_2 + 0x1c,local_44,
                 _DAT_809e73fc,5,0x80,0x60);
    FUN_802f6d34(uVar1,param_2,300,param_2 + 0x14,local_6c,_DAT_809e73f4,5,0x20,0xc0);
    FUN_802f6d34(uVar1,param_2,iVar9 - iVar2 | 1,param_2 + 0x18,local_54,_DAT_809e73f8,5,0x40,0xa0);
    *(int *)(param_2 + 0x2c) = iVar9;
    *(int *)(param_2 + 0x30) = iVar8;
  }
  *(int *)(param_2 + 0x24) = iVar9;
  *(int *)(param_2 + 0x28) = iVar8;
  if ((*(uint *)(param_2 + 0x3c) & 0x8000) == 0) {
    *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 0x8000;
  }
  return;
}


/* 0x802f7290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f7290(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  FUN_805f2918(s_ffActive___0x_lx_80824814,_DAT_8091da0c);
  FUN_805f2918(s_ffLongIntervalCntr___0x_lx_80824834,_DAT_8091da10);
  FUN_805f2918(s_ffIntervalCntr___0x_lx_80824854,DAT_80824810);
  FUN_805f2918(s_ffThresholds_struct___0x_x_80824874,&DAT_809e73e0);
  FUN_805f2918(s_Thresholds__80824890);
  FUN_805f2918(s_statsOversize____ld_808248a0,_DAT_809e73e0);
  FUN_805f2918(s_statsUndersize____ld_808248bc,_DAT_809e73e4);
  FUN_805f2918(s_statsJabber____ld_808248d8,_DAT_809e73e8);
  FUN_805f2918(s_statsCRCAlign_IPM____ld_808248f0,_DAT_809e73ec);
  FUN_805f2918(s_dot3StatsLateColl____ld_80824910,_DAT_809e73f0);
  FUN_805f2918(s_ifOutDiscards____ld_80824930,_DAT_809e73f4);
  FUN_805f2918(s_statsFragments____ld_8082494c,_DAT_809e73f8);
  FUN_805f2918(s_dot3StatsExColl____ld_80824968,_DAT_809e73fc);
  FUN_805f2918(s_ifInBroadcastPkts____ld_80824984,_DAT_809e7400);
  FUN_805f2918(s_dmmCRCAlignOld____ld_808249a4,_DAT_809e7414);
  FUN_805f2918(s_dmmLateCollOld____ld_808249c0,_DAT_809e7418);
  FUN_805f2918(s_totPktsIn____ld_808249dc,_DAT_809e7404);
  FUN_805f2918(s_totPktsOut____ld_808249f4,_DAT_809e7408);
  FUN_805f2918(s_totLongDurPktsIn____ld_80824a0c,_DAT_809e740c);
  FUN_805f2918(s_totLongDurPktsOut____ld_80824a2c,_DAT_809e7410);
  FUN_805f2918(s_ffPorts__80824a4c);
  if ((param_2 & 0xffff) != 0) {
    iVar1 = (param_2 & 0xffff) - 1;
    FUN_805f2918(s_ffPorts__d___80824a58,iVar1);
    iVar1 = iVar1 * 0x40;
    FUN_805f2918(s_mask___0x_x_80824a68,*(undefined4 *)(iVar1 + -0x7f618ba4));
    FUN_805f2918(s_statsOversize____ld_80824a7c,*(undefined4 *)(iVar1 + -0x7f618be0));
    FUN_805f2918(s_statsUndersize____ld_80824a98,*(undefined4 *)(iVar1 + -0x7f618bdc));
    FUN_805f2918(s_statsJabber____ld_80824ab4,*(undefined4 *)(iVar1 + -0x7f618bd8));
    FUN_805f2918(s_statsCRCAlign_IPM____ld_80824acc,*(undefined4 *)(iVar1 + -0x7f618bd4));
    FUN_805f2918(s_dot3StatsLateColl____ld_80824aec,*(undefined4 *)(iVar1 + -0x7f618bd0));
    FUN_805f2918(s_ifOutDiscards____ld_80824b0c,*(undefined4 *)(iVar1 + -0x7f618bcc));
    FUN_805f2918(s_statsFragments____ld_80824b28,*(undefined4 *)(iVar1 + -0x7f618bc8));
    FUN_805f2918(s_dot3StatsExColl____ld_80824b44,*(undefined4 *)(iVar1 + -0x7f618bc4));
    FUN_805f2918(s_ifInBroadcastPkts____ld_80824b60,*(undefined4 *)(iVar1 + -0x7f618bc0));
    FUN_805f2918(s_dmmCRCAlignErrors____ld_80824b80,*(undefined4 *)(iVar1 + -0x7f618bac));
    FUN_805f2918(s_dmmLateCollOld____ld_80824ba0,*(undefined4 *)(iVar1 + -0x7f618ba8));
    FUN_805f2918(s_totPktsIn____ld_80824bbc,*(undefined4 *)(iVar1 + -0x7f618bbc));
    FUN_805f2918(s_totPktsOut____ld_80824bd4,*(undefined4 *)(iVar1 + -0x7f618bb8));
    FUN_805f2918(s_totLongDurPktsIn____ld_80824bec,*(undefined4 *)(iVar1 + -0x7f618bb4));
    FUN_805f2918(s_totLongDurPktsOut____ld_80824c0c,*(undefined4 *)(iVar1 + -0x7f618bb0));
  }
  FUN_805f2918(s_ffActions__80824c2c);
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    FUN_805f2918(s_Fault__d__action__d_80824c3c,iVar1,*(undefined1 *)(iVar1 + -0x7f673fd0));
    iVar1 = iVar2;
  } while (iVar2 < 0x17);
  return;
}


/* 0x802f7680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f7680(void)

{
  short sVar4;
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar5;
  int iVar3;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  ushort uVar9;
  undefined **ppuVar10;
  undefined1 auStack_d0 [24];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [80];

  FUN_804045d0(auStack_80);
  _DAT_80a0e844 = FUN_80610fb8(0,1);
  if (_DAT_80a0e844 == 0) {
    FUN_800edcbc(s_bcmHwInit_c_80824c60,0x51,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80a0e85c = FUN_802ce514();
  FUN_800f4ddc(_DAT_80a0e844,s_ADDRMGR_Gamma_address_queue_semI_80824c6c,DAT_8072cbf0);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  sVar4 = FUN_802ce4bc();
  _DAT_80a0e848 = (sVar4 + -1) * 0x30 + 1;
  sVar4 = FUN_802ce638();
  uVar8 = 0;
  puVar6 = (undefined4 *)&DAT_80a149e0;
  _DAT_80a0e84a = _DAT_80a0e848 + sVar4 + -1;
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  uVar9 = 1;
  uVar8 = 1;
  do {
    if (uVar8 != 0 && uVar8 < 0x61) {
      *(uint *)(&DAT_80a149e0 + (uVar8 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80a149e0 + (uVar8 - 1 >> 5) * 4) | 1 << (uVar8 - 1 & 0x1f);
    }
    uVar9 = uVar9 + 1;
    uVar8 = (uint)uVar9;
  } while (uVar9 < 0x31);
  uVar8 = 0;
  puVar6 = (undefined4 *)&DAT_80a182a0;
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  uVar9 = 1;
  uVar8 = 1;
  while( true ) {
    if (uVar8 != 0 && uVar8 < 0x61) {
      *(uint *)(&DAT_80a182a0 + (uVar8 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80a182a0 + (uVar8 - 1 >> 5) * 4) | 1 << (uVar8 - 1 & 0x1f);
    }
    uVar9 = uVar9 + 1;
    if (0x60 < uVar9) break;
    uVar8 = (uint)uVar9;
  }
  uVar8 = 0;
  puVar7 = (undefined4 *)&DAT_80a0e84c;
  puVar6 = (undefined4 *)&DAT_80a149e0;
  do {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 + 1;
    *puVar7 = uVar1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  FUN_8030263c();
  FUN_802ffda0();
  FUN_803002f0();
  FUN_803008c8();
  FUN_803016d8();
  FUN_803033d4();
  FUN_803037c0();
  FUN_80304e58();
  FUN_80306d24();
  FUN_803078e0();
  for (uVar8 = 0; uVar2 = FUN_802ce514(), uVar8 < uVar2; uVar8 = uVar8 + 1) {
    uVar5 = FUN_802ced38(uVar8);
    FUN_802fb7e4(uVar5);
    FUN_804799f0(uVar5,auStack_d0);
  }
  FUN_802b77e8();
  for (uVar8 = 0; uVar2 = FUN_802ce514(), uVar8 < uVar2; uVar8 = uVar8 + 1) {
    uVar5 = FUN_802ced38(uVar8);
    iVar3 = FUN_802c9900(uVar5,3);
    if (iVar3 != 0) {
      iVar3 = FUN_802b9098(uVar5,0x180,0x800);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar10 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80824cfc,*ppuVar10);
        FUN_800edcbc(s_bcmHwInit_c_80824d14,0xdd,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_802b9b4c(uVar5,&DAT_806dff60,7,0,1,0);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar10 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80824d20,*ppuVar10);
        FUN_800edcbc(s_bcmHwInit_c_80824d38,0xea,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_802b9a08(uVar5,1,local_b8,local_b4);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar10 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80824d44,*ppuVar10);
        FUN_800edcbc(s_bcmHwInit_c_80824d5c,0xeb,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_802b9b4c(uVar5,&DAT_806dffc0,7,0,1,0);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar10 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80824d68,*ppuVar10);
        FUN_800edcbc(s_bcmHwInit_c_80824d80,0xef,0x102,PTR_s_internal_error_8072c904);
      }
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x802f7b74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f7b74(void)

{
  FUN_805f2918(s_addrmgrGamma_Table_80824d8c);
  FUN_805f2918(s_semId____p_80824da4,_DAT_8097309c);
  FUN_805f2918(&DAT_80824dc0);
  return;
}


/* 0x802f7c70 */

undefined1 * FUN_802f7c70(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  puVar4 = (undefined1 *)0x0;
  iVar1 = FUN_802fb7ac(param_1,param_2);
  iVar3 = 0;
  iVar2 = iVar1;
  do {
    if (-1 < *(int *)(&DAT_80a1b4dc + iVar2 * 0x30)) {
      puVar4 = &DAT_80a1b4cc + iVar2 * 0x30;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar1 + iVar3;
  } while (iVar3 < 8);
  if (puVar4 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar4 + 0x28) = 0;
    puVar4[0x10] = puVar4[0x10] | 0x80;
  }
  return puVar4;
}


/* 0x802f7d00 */

undefined1 * FUN_802f7d00(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_802fb7ac(param_1,param_2);
  iVar3 = 0;
  iVar2 = iVar1;
  while ((iVar2 = iVar2 * 0x30, -1 < *(int *)(&DAT_80a1b4dc + iVar2) ||
         ((*(uint *)(iVar2 + -0x7f5e4b0c) & 2) == 0))) {
    iVar3 = iVar3 + 1;
    iVar2 = iVar1 + iVar3;
    if (7 < iVar3) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_80a1b4cc + iVar2;
}


/* 0x802f7d98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802f7d98(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = _DAT_80a1b4c0;
  if (_DAT_80a1b4bc == 0) {
    iVar3 = 0;
  }
  else {
    piVar1 = (int *)(_DAT_80a1b4c0 + 0x14);
    puVar2 = (undefined4 *)(_DAT_80a1b4c0 + 0x18);
    _DAT_80a1b4c0 = *(int *)(_DAT_80a1b4c0 + 0x14);
    *(undefined4 *)(*piVar1 + 0x18) = *puVar2;
    *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x14) = *(undefined4 *)(iVar3 + 0x14);
    _DAT_80a1b4bc = _DAT_80a1b4bc + -1;
    *(byte *)(iVar3 + 0x10) = *(byte *)(iVar3 + 0x10) | 0x80;
  }
  return iVar3;
}


/* 0x802f7dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f7dfc(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_1 + 0x1a);
  uVar2 = FUN_802ced38(0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar2 & 0xff) * 4) + 0xc) & 0x1ff374) == 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0x7f;
    if (_DAT_80a1b4bc == 0) {
      *(int *)(param_1 + 0x14) = param_1;
      *(int *)(param_1 + 0x18) = param_1;
    }
    else {
      *(int *)(param_1 + 0x14) = _DAT_80a1b4c0;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(_DAT_80a1b4c0 + 0x18);
      *(int *)(*(int *)(_DAT_80a1b4c0 + 0x18) + 0x14) = param_1;
      *(int *)(_DAT_80a1b4c0 + 0x18) = param_1;
    }
    _DAT_80a1b4bc = _DAT_80a1b4bc + 1;
    _DAT_80a1b4b0 = _DAT_80a1b4b0 + -1;
    _DAT_80a1b4c0 = param_1;
    if ((bVar1 & 1) == 0) {
      _DAT_80a1b4b2 = _DAT_80a1b4b2 + -1;
    }
    else {
      _DAT_80a1b4b4 = _DAT_80a1b4b4 + -1;
    }
  }
  else {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0x7f;
    _DAT_80a1b4bc = _DAT_80a1b4bc + 1;
    _DAT_80a1b4b0 = _DAT_80a1b4b0 + -1;
    if ((bVar1 & 1) == 0) {
      _DAT_80a1b4b2 = _DAT_80a1b4b2 + -1;
    }
    else {
      _DAT_80a1b4b4 = _DAT_80a1b4b4 + -1;
    }
  }
  return;
}


/* 0x802f7f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802f7f70(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar1 = &DAT_80a7b4cc;
  do {
    puVar2 = puVar1;
    if ((*(uint *)(puVar2 + 0x10) & 0x80000000) == 0) {
      puVar2[0x10] = puVar2[0x10] | 0x80;
      puVar2[0x10] = puVar2[0x10] | 2;
      _DAT_80a1b4be = _DAT_80a1b4be + 1;
      return puVar2;
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar2 + 0x30;
  } while (iVar3 < 0x2000);
  return puVar2;
}


/* 0x802f7fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f7fd8(int param_1)

{
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  _DAT_80a1b4be = _DAT_80a1b4be + -1;
  return;
}


/* 0x802f7ffc */

void FUN_802f7ffc(int param_1)

{
  int iVar1;

  if ((DAT_80824dd0 == 0) || (param_1 != DAT_80824dd0)) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0x7f;
    FUN_8040143c(&DAT_80adb520,param_1);
    if (((((*(char *)(param_1 + 0x1a) == DAT_806dff60) &&
          (((*(char *)(param_1 + 0x1b) == DAT_806dff61 &&
            (*(char *)(param_1 + 0x1c) == DAT_806dff62)) &&
           (*(char *)(param_1 + 0x1d) == DAT_806dff63)))) &&
         (*(char *)(param_1 + 0x1e) == DAT_806dff64)) &&
        ((*(byte *)(param_1 + 0x1f) < 0x12 ||
         ((0x1f < *(byte *)(param_1 + 0x1f) && (*(byte *)(param_1 + 0x1f) < 0x30)))))) ||
       (iVar1 = FUN_805e4e60(param_1 + 0x1a,&DAT_806dff50,6), iVar1 == 0)) {
      FUN_802f7fd8(param_1);
    }
    else {
      FUN_802f7dfc(param_1);
    }
  }
  return;
}


/* 0x802f810c */

undefined4 FUN_802f810c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80401788();
  }
  return uVar1;
}


/* 0x802f813c */

void FUN_802f813c(byte *param_1,int param_2)

{
  uint local_10;
  uint local_c;

  local_10 = (uint)param_1[1] | param_2 << 0x10 | (uint)*param_1 << 8;
  local_c = (uint)param_1[5] |
            (uint)param_1[2] << 0x18 | (uint)param_1[3] << 0x10 | (uint)param_1[4] << 8;
  FUN_804016ec(&DAT_80adb520,&local_10);
  return;
}


/* 0x802f81ac */

uint FUN_802f81ac(byte *param_1,int param_2,short param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_10;
  uint local_c;

  local_10 = (uint)param_1[1] | param_2 << 0x10 | (uint)*param_1 << 8;
  local_c = (uint)param_1[5] |
            (uint)param_1[2] << 0x18 | (uint)param_1[3] << 0x10 | (uint)param_1[4] << 8;
  uVar1 = FUN_80401670(&DAT_80adb520,&local_10);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = uVar1 & -(uint)(*(short *)(uVar1 + 0x20) == param_3);
  }
  return uVar2;
}


/* 0x802f824c */

void FUN_802f824c(byte *param_1,int param_2)

{
  uint local_10;
  uint local_c;

  local_10 = (uint)param_1[1] | param_2 << 0x10 | (uint)*param_1 << 8;
  local_c = (uint)param_1[5] |
            (uint)param_1[2] << 0x18 | (uint)param_1[3] << 0x10 | (uint)param_1[4] << 8;
  FUN_80401670(&DAT_80adb520,&local_10);
  return;
}


/* 0x802f82bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802f82bc(byte *param_1,undefined2 param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;

  if (_DAT_80a1b4b0 < _DAT_80a1b4b6) {
    if ((((((*param_1 == DAT_806dff60) && (param_1[1] == DAT_806dff61)) &&
          (param_1[2] == DAT_806dff62)) &&
         ((param_1[3] == DAT_806dff63 && (param_1[4] == DAT_806dff64)))) &&
        ((param_1[5] < 0x12 || ((0x1f < param_1[5] && (param_1[5] < 0x30)))))) ||
       (iVar1 = FUN_805e4e60(param_1,&DAT_806dff50,6), iVar1 == 0)) {
      if (0x1fff < _DAT_80a1b4be) {
        return 0;
      }
    }
    else {
      if ((*param_1 & 1) == 0) {
        puVar2 = (ushort *)&DAT_80a1b4b2;
      }
      else {
        puVar2 = (ushort *)&DAT_80a1b4b4;
      }
      if (puVar2[3] <= *puVar2) {
        return 0;
      }
    }
    uVar3 = FUN_802ced38(0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar3 & 0xff) * 4) + 0xc) & 0x1ff374) == 0) {
      if (((((*param_1 == DAT_806dff60) && (param_1[1] == DAT_806dff61)) &&
           (param_1[2] == DAT_806dff62)) &&
          (((param_1[3] == DAT_806dff63 && (param_1[4] == DAT_806dff64)) &&
           ((param_1[5] < 0x12 || ((0x1f < param_1[5] && (param_1[5] < 0x30)))))))) ||
         (iVar1 = FUN_805e4e60(param_1,&DAT_806dff50,6), iVar1 == 0)) {
        iVar1 = FUN_802f7f70(param_1,param_2);
      }
      else {
        iVar1 = FUN_802f7d98(param_1);
      }
    }
    else if (((((*param_1 == DAT_806dff60) && (param_1[1] == DAT_806dff61)) &&
              (param_1[2] == DAT_806dff62)) &&
             (((param_1[3] == DAT_806dff63 && (param_1[4] == DAT_806dff64)) &&
              ((param_1[5] < 0x12 || ((0x1f < param_1[5] && (param_1[5] < 0x30)))))))) ||
            (iVar1 = FUN_805e4e60(param_1,&DAT_806dff50,6), iVar1 == 0)) {
      iVar1 = FUN_802f7f70(param_1,param_2);
    }
    else {
      iVar1 = FUN_802f7c70(param_1,param_2);
    }
    if (iVar1 != 0) {
      FUN_805e4eb0(iVar1 + 0x1a,param_1,6);
      *(undefined2 *)(iVar1 + 0x18) = param_2;
      iVar4 = FUN_804012d0(&DAT_80adb520,iVar1);
      if (iVar4 == 0) {
        return 0;
      }
      if ((((*param_1 == DAT_806dff60) && (param_1[1] == DAT_806dff61)) &&
          (param_1[2] == DAT_806dff62)) &&
         ((param_1[3] == DAT_806dff63 && (param_1[4] == DAT_806dff64)))) {
        if (param_1[5] < 0x12) {
          return iVar1;
        }
        if ((0x1f < param_1[5]) && (param_1[5] < 0x30)) {
          return iVar1;
        }
      }
      iVar4 = FUN_805e4e60(param_1,&DAT_806dff50,6);
      if (iVar4 == 0) {
        return iVar1;
      }
      if ((*param_1 & 1) == 0) {
        _DAT_80a1b4b2 = _DAT_80a1b4b2 + 1;
      }
      else {
        _DAT_80a1b4b4 = _DAT_80a1b4b4 + 1;
      }
      _DAT_80a1b4b0 = _DAT_80a1b4b0 + 1;
      return iVar1;
    }
  }
  return 0;
}


/* 0x802f86e0 */

int FUN_802f86e0(byte *param_1,ushort param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18;
  uint local_14;

  local_18 = (uint)param_1[1] | (uint)param_2 << 0x10 | (uint)*param_1 << 8;
  local_14 = (uint)param_1[5] |
             (uint)param_1[2] << 0x18 | (uint)param_1[3] << 0x10 | (uint)param_1[4] << 8;
  iVar1 = FUN_80401670(&DAT_80adb520,&local_18);
  if (iVar1 == 0) {
    iVar1 = FUN_802f82bc(param_1,param_2);
    uVar2 = 0xfffffffd;
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    *param_3 = uVar2;
  }
  else {
    *param_3 = 0;
  }
  return iVar1;
}


/* 0x802f87ac */

undefined4 FUN_802f87ac(void)

{
  return DAT_80824dd0;
}


/* 0x802f87bc */

void FUN_802f87bc(void)

{
  undefined1 uVar2;
  int iVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  short local_10;
  undefined1 auStack_e [6];

  FUN_805e5050(auStack_20,0,6);
  local_18 = DAT_806ac0c0;
  local_14 = DAT_806ac0c4;
  local_13 = DAT_806ac0c5;
  DAT_80824dd0 = FUN_802f82bc(auStack_20,0);
  if (DAT_80824dd0 != 0) {
    *(undefined2 *)(DAT_80824dd0 + 0x20) = 0;
    *(undefined4 *)(DAT_80824dd0 + 0x28) = 0x81;
    *(byte *)(DAT_80824dd0 + 0x10) = *(byte *)(DAT_80824dd0 + 0x10) & 0x87 | 0x20;
  }
  uVar2 = FUN_802ced38(0);
  FUN_802c18a4(uVar2,&local_10,auStack_e);
  if ((local_10 != 0) && (iVar1 = FUN_802f82bc(&local_18), iVar1 != 0)) {
    *(short *)(iVar1 + 0x20) = local_10;
    *(undefined4 *)(iVar1 + 0x28) = 0x81;
    *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0x87 | 0x20;
  }
  FUN_802b2ac4(1,0,0x8100);
  FUN_802b2ac4(1,0,0x88a8);
  return;
}


/* 0x802f88c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f88c8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  FUN_80604a5c(&DAT_80a1b4cc,0x60000);
  iVar4 = 0;
  puVar1 = (undefined4 *)&DAT_80a1b4cc;
  _DAT_80adb520 = &LAB_802f7c20;
  _DAT_80adb524 = &LAB_802f7bd0;
  _DAT_80adb52c = 0;
  _DAT_80adb530 = 0;
  _DAT_80adb528 = 0;
  _DAT_80a1b4b0 = 0;
  _DAT_80a1b4b2 = 0;
  _DAT_80a1b4b4 = 0;
  _DAT_80a1b4b6 = 0x2000;
  _DAT_80a1b4b8 = 0x2000;
  _DAT_80a1b4ba = 0x540;
  _DAT_80a1b4bc = 0x2000;
  _DAT_80a1b4c0 = &DAT_80a1b4cc;
  uVar2 = 1;
  uVar3 = 0x1fff;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    iVar4 = iVar4 + 1;
    *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) & 0x7f;
    puVar1[6] = &DAT_80a1b4cc + uVar3 * 0x30;
    puVar1[5] = &DAT_80a1b4cc + uVar2 * 0x30;
    puVar1 = puVar1 + 0xc;
    uVar2 = uVar2 + 1 & -(uint)(uVar2 + 1 != 0x2000);
    uVar3 = uVar3 + 1 & -(uint)(uVar3 + 1 != 0x2000);
  } while (iVar4 < 0x2000);
  puVar1 = (undefined4 *)&DAT_80a7b4cc;
  _DAT_80a1b4c4 = 0;
  FUN_805e5050(&DAT_80a7b4cc,0,0x60000);
  iVar4 = 0;
  _DAT_80a1b4be = 0;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0xffff;
    *(undefined2 *)((int)puVar1 + 0xe) = 0xffff;
    iVar4 = iVar4 + 1;
    puVar1 = puVar1 + 0xc;
  } while (iVar4 < 0x2000);
  FUN_802f87bc();
  return;
}


/* 0x802f8a4c */

void FUN_802f8a4c(void)

{
  FUN_805f2918(s_This_function_can_only_be_used_o_80824dd4);
  return;
}


/* 0x802f8a80 */

void FUN_802f8a80(uint *param_1,uint *param_2)

{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  uint local_28 [4];

  uVar5 = 0;
  puVar3 = param_1;
  puVar4 = param_2;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar6 = 0x31;
  do {
    uVar5 = (uint)uVar6;
    if ((param_1 == (uint *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_1[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      if (uVar6 == 0) {
        FUN_803014f8(local_28);
        uVar5 = 0;
        puVar4 = local_28;
        puVar3 = param_2;
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
          *puVar3 = *puVar3 | uVar1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < 3);
      }
      else {
        if (uVar6 < 0x31) {
          sVar2 = 0;
        }
        else {
          sVar2 = uVar6 - 0x30;
        }
        FUN_80303d30(sVar2,local_28);
        uVar5 = 0;
        puVar4 = local_28;
        puVar3 = param_2;
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
          *puVar3 = *puVar3 | uVar1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < 3);
      }
      uVar5 = (uint)uVar6;
      if (uVar5 != 0 && uVar5 < 0x61) {
        param_2[uVar5 - 1 >> 5] = param_2[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x61);
  return;
}


/* 0x802f8c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802f8c40(void)

{
  return _DAT_809730b4;
}


/* 0x802f8c70 */

void FUN_802f8c70(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = DAT_80824e1e;
  do {
    uVar3 = (uVar3 & 0x3f) + 1;
    iVar2 = *(int *)((uint)uVar3 * 0x2c + -0x7f5eb450);
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x18);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar2 + 0x18);
        iVar1 = *(int *)(iVar2 + 0x18);
      }
      FUN_805e4eb0(param_1,iVar2 + 0x30,6);
      *param_2 = *(undefined2 *)(iVar2 + 0x10);
      DAT_80824e1e = uVar3;
      return;
    }
  } while ((uint)uVar3 != (uint)DAT_80824e1e);
  *param_2 = 0;
  return;
}


/* 0x802f8d30 */

void FUN_802f8d30(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  FUN_805f2918(s_Mcast_Steals_no_in_L2_table_80824e20);
  puVar4 = &DAT_80a184b5;
  puVar3 = &DAT_80a184b0;
  iVar2 = 0;
  do {
    iVar1 = FUN_80559250(puVar3,&DAT_806b1850,6);
    if (iVar1 != 0) {
      FUN_805f2918(s__02x_02x_02x__02x_02x_02x_80824e40,*puVar3,*(undefined1 *)(iVar2 + -0x7f5e7b4f)
                   ,*(undefined1 *)(iVar2 + -0x7f5e7b4e),*(undefined1 *)(iVar2 + -0x7f5e7b4d),
                   *(undefined1 *)(iVar2 + -0x7f5e7b4c),*puVar4);
      FUN_8030d1d0(*(undefined4 *)(iVar2 + -0x7f5e7b48));
      FUN_805f2918(s_count__d_80824e60,*(undefined4 *)(&DAT_80a184bc + iVar2));
    }
    puVar4 = puVar4 + 0x10;
    iVar2 = iVar2 + 0x10;
    puVar3 = puVar3 + 0x10;
  } while (iVar2 < 0x1000);
  return;
}


/* 0x802f8e34 */

int FUN_802f8e34(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = 0;
  puVar3 = &DAT_80a184b0;
  do {
    iVar1 = FUN_80559250(puVar3,param_1,6);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x10;
  } while (iVar2 < 0x100);
  return -1;
}


/* 0x802f8ea4 */

undefined4 FUN_802f8ea4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)&DAT_80a184bc;
  iVar4 = 0;
  while( true ) {
    puVar2 = &DAT_80a184b0 + iVar4;
    iVar1 = FUN_80559250(puVar2,param_1,6);
    if (iVar1 == 0) {
      *(int *)(&DAT_80a184bc + iVar4) = *piVar3 + 1;
      return 1;
    }
    iVar1 = FUN_80559250(puVar2,&DAT_806b1850,6);
    if (iVar1 == 0) break;
    piVar3 = piVar3 + 4;
    iVar4 = iVar4 + 0x10;
    if (-0x7f5e6b45 < (int)piVar3) {
      return 0;
    }
  }
  FUN_805e4eb0(puVar2,param_1,6);
  *(undefined4 *)(iVar4 + -0x7f5e7b48) = param_2;
  *piVar3 = 1;
  return 1;
}


/* 0x802f8f90 */

undefined4 FUN_802f8f90(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = &DAT_80a184b0;
  iVar3 = 0;
  do {
    iVar1 = FUN_80559250(puVar2,param_1,6);
    if (iVar1 == 0) {
      FUN_805e4eb0(puVar2,&DAT_806b1850,6);
      *(undefined4 *)(iVar3 + -0x7f5e7b48) = 0;
      *(undefined4 *)(&DAT_80a184bc + iVar3) = 0;
      return 1;
    }
    iVar3 = iVar3 + 0x10;
    puVar2 = puVar2 + 0x10;
  } while (iVar3 < 0x1000);
  return 0;
}


/* 0x802f902c */

undefined4 FUN_802f902c(char *param_1)

{
  int iVar1;

  if ((((((*param_1 == DAT_806dff60) && (param_1[1] == DAT_806dff61)) &&
        (param_1[2] == DAT_806dff62)) &&
       ((param_1[3] == DAT_806dff63 && (param_1[4] == DAT_806dff64)))) &&
      (((byte)param_1[5] < 0x12 || ((0x1f < (byte)param_1[5] && ((byte)param_1[5] < 0x30)))))) ||
     (iVar1 = FUN_802bd1b4(param_1), iVar1 == 0)) {
    FUN_802f8f90(param_1);
    return 1;
  }
  return 0;
}


/* 0x802f90f4 */

undefined4 FUN_802f90f4(char *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (((((*param_1 != DAT_806dff60) || (param_1[1] != DAT_806dff61)) || (param_1[2] != DAT_806dff62)
       ) || ((param_1[3] != DAT_806dff63 || (param_1[4] != DAT_806dff64)))) ||
     ((0x11 < (byte)param_1[5] && (((byte)param_1[5] < 0x20 || (0x2f < (byte)param_1[5])))))) {
    if (((param_3 & 8) == 0) || (iVar1 = FUN_80559250(param_1,&DAT_80824e18,6), iVar1 == 0)) {
      return 0;
    }
    iVar1 = FUN_802bcfe0(param_1,param_4);
    if (iVar1 != 0) {
      return 0;
    }
  }
  FUN_802f8ea4(param_1,param_3);
  return 1;
}


/* 0x802f9200 */

uint FUN_802f9200(byte *param_1,uint param_2)

{
  return (uint)param_1[1] +
         (uint)param_1[2] +
         (uint)param_1[5] + (param_2 & 0xffff) + (uint)param_1[4] * 0x100 + (uint)param_1[3] * 0x100
         + (uint)*param_1 * 0x100 & 0x8ff;
}


/* 0x802f9248 */

int FUN_802f9248(undefined4 param_1,short param_2,short param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = FUN_802f9200(param_1,param_2);
  *param_4 = iVar1;
  piVar3 = *(int **)(&DAT_80a10d30 + *param_4 * 4);
  while ((piVar2 = (int *)0, piVar3 != (int *)0x0 &&
         (((*(short *)(piVar3 + 4) != param_2 || (*(short *)((int)piVar3 + 0x12) != param_3)) ||
          (iVar1 = FUN_805e4e60(piVar3 + 0xc,param_1,6), piVar2 = piVar3, iVar1 != 0))))) {
    piVar3 = (int *)*piVar3;
  }
  return (int)piVar2;
}


/* 0x802f9304 */

uint FUN_802f9304(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  piVar2 = (int *)&DAT_80a1b020;
  do {
    if (*piVar2 != 0) {
      iVar1 = FUN_800eed0c(*piVar2);
      uVar3 = uVar3 * 0x20 + iVar1 + 1;
      if (0x400 < uVar3) {
        uVar3 = 0xffffffff;
      }
      goto LAB_802f9378;
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 0x20);
  uVar3 = 0xffffffff;
LAB_802f9378:
  if ((int)uVar3 < 1) {
    uVar3 = 0xffffffff;
  }
  else if (uVar3 != 0 && uVar3 < 0x401) {
    *(uint *)(&DAT_80a1b020 + (uVar3 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80a1b020 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
    return uVar3;
  }
  return uVar3;
}


/* 0x802f93e8 */

void FUN_802f93e8(uint param_1)

{
  if ((0 < (int)param_1) && (param_1 != 0 && param_1 < 0x401)) {
    *(uint *)(&DAT_80a1b020 + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80a1b020 + (param_1 - 1 >> 5) * 4) | 1 << (param_1 - 1 & 0x1f);
  }
  return;
}


/* 0x802f9434 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_802f9434(void)

{
  int *piVar1;

  piVar1 = _DAT_8091da2c;
  if (_DAT_8091da2c != (int *)0x0) {
    _DAT_8091da2c = (int *)*_DAT_8091da2c;
  }
  return piVar1;
}


/* 0x802f9458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802f9458(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = param_1;
  *param_1 = _DAT_8091da2c;
  _DAT_8091da2c = puVar1;
  return;
}


/* 0x802f9474 */

void FUN_802f9474(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = (int *)(&DAT_80a10d30 + param_2 * 4);
  iVar1 = *piVar3;
  do {
    if (iVar1 == 0) {
LAB_802f94ac:
      *param_1 = 0;
      uVar2 = (uint)*(ushort *)(param_1 + 1);
      if (0x40 < uVar2) {
        if (param_1[2] == 0) {
          if ((param_1[0xe] & 2U) == 0) {
            *(int *)(uVar2 * 0x2c + -0x7f5eb440) = param_1[3];
          }
          else {
            *(int *)(uVar2 * 0x2c + -0x7f5eb450) = param_1[3];
          }
        }
        else {
          *(int *)(param_1[2] + 0xc) = param_1[3];
        }
        if (param_1[3] != 0) {
          *(int *)(param_1[3] + 8) = param_1[2];
        }
        param_1[2] = 0;
        param_1[3] = 0;
      }
      if (param_1[5] == 0) {
        if ((param_1[0xe] & 2U) == 0) {
          *(int *)((uint)*(ushort *)(param_1 + 4) * 0x2c + -0x7f5eb440) = param_1[6];
        }
        else {
          *(int *)((uint)*(ushort *)(param_1 + 4) * 0x2c + -0x7f5eb450) = param_1[6];
        }
      }
      else {
        *(int *)(param_1[5] + 0x18) = param_1[6];
      }
      if (param_1[6] != 0) {
        *(int *)(param_1[6] + 0x14) = param_1[5];
      }
      param_1[5] = 0;
      param_1[6] = 0;
      return;
    }
    if ((int *)*piVar3 == param_1) {
      *piVar3 = *param_1;
      goto LAB_802f94ac;
    }
    piVar3 = (int *)*piVar3;
    iVar1 = *piVar3;
  } while( true );
}


/* 0x802f9618 */

void FUN_802f9618(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  *param_1 = *(undefined4 *)(&DAT_80a10d30 + param_2 * 4);
  *(undefined4 **)(&DAT_80a10d30 + param_2 * 4) = param_1;
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  if (0x40 < uVar1) {
    if ((param_1[0xe] & 2) == 0) {
      param_1[3] = *(undefined4 *)(uVar1 * 0x2c + -0x7f5eb440);
      *(undefined4 **)(uVar1 * 0x2c + -0x7f5eb440) = param_1;
    }
    else {
      param_1[3] = *(undefined4 *)(uVar1 * 0x2c + -0x7f5eb450);
      *(undefined4 **)(uVar1 * 0x2c + -0x7f5eb450) = param_1;
    }
    param_1[2] = 0;
    if (param_1[3] != 0) {
      *(undefined4 **)(param_1[3] + 8) = param_1;
    }
  }
  if ((param_1[0xe] & 2) == 0) {
    iVar2 = (uint)*(ushort *)(param_1 + 4) * 0x2c;
    param_1[6] = *(undefined4 *)(iVar2 + -0x7f5eb440);
    *(undefined4 **)(iVar2 + -0x7f5eb440) = param_1;
  }
  else {
    iVar2 = (uint)*(ushort *)(param_1 + 4) * 0x2c;
    param_1[6] = *(undefined4 *)(iVar2 + -0x7f5eb450);
    *(undefined4 **)(iVar2 + -0x7f5eb450) = param_1;
  }
  param_1[5] = 0;
  if (param_1[6] != 0) {
    *(undefined4 **)(param_1[6] + 0x14) = param_1;
  }
  return;
}


/* 0x802f976c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802f976c(int param_1)

{
  undefined1 uVar2;
  int iVar1;
  char *pcVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_78 [88];

  if (*(int *)(param_1 + 0x28) != -1) {
    *(int *)(&DAT_80a133a0 + *(int *)(param_1 + 0x28) * 4) =
         *(int *)(&DAT_80a133a0 + *(int *)(param_1 + 0x28) * 4) + -1;
    iVar6 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        if (*(int *)(&DAT_80a133a0 + *(int *)(param_1 + 0x28) * 4) == 0) {
          uVar2 = FUN_802ced38(iVar6);
          iVar1 = FUN_802bb2c4(uVar2,param_1 + 0x30,*(undefined2 *)(param_1 + 0x12),
                               *(undefined4 *)(param_1 + 0x28));
          if (iVar1 != 0) {
            uVar2 = FUN_802ced38(iVar6);
            if (iVar1 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_Unit___d_80824e6c,*ppuVar5,uVar2);
            pcVar3 = s_bcmMcUtil_c_80824e8c;
            uVar4 = 0x2ba;
LAB_802f98f8:
            FUN_800edcbc(pcVar3,uVar4,0x102,PTR_s_internal_error_8072c904);
          }
        }
        else {
          uVar2 = FUN_802ced38(iVar6);
          iVar1 = FUN_8046f49c(uVar2,param_1 + 0x30,*(undefined2 *)(param_1 + 0x12));
          if (iVar1 != 0) {
            uVar2 = FUN_802ced38(iVar6);
            if (iVar1 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_Unit___d_80824e98,*ppuVar5,uVar2);
            pcVar3 = s_bcmMcUtil_c_80824eb8;
            uVar4 = 0x2c0;
            goto LAB_802f98f8;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < _DAT_80a0e85c);
    }
  }
  return 1;
}


/* 0x802f9940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802f9940(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  uint local_b0 [4];
  uint local_a0 [4];
  uint local_90 [4];
  undefined1 auStack_80 [88];

  FUN_80304dec(auStack_d0);
  if ((*(short *)(param_1 + 4) == 0) || (*(short *)(param_1 + 4) == *(short *)(param_1 + 0x10))) {
    puVar3 = (uint *)(&DAT_80a194c0 + (uint)*(ushort *)(param_1 + 0x10) * 0x6c);
  }
  else {
    uVar1 = 0;
    puVar5 = local_b0;
    puVar3 = (uint *)((uint)*(ushort *)(param_1 + 4) * 0x2c + -0x7f5eb460);
    do {
      uVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar1 = uVar1 + 1;
      *puVar5 = uVar4;
      puVar5 = puVar5 + 1;
    } while (uVar1 < 3);
    uVar1 = 0;
    puVar3 = local_b0;
    puVar5 = (uint *)(&DAT_80a194c0 + (uint)*(ushort *)(param_1 + 0x10) * 0x6c);
    do {
      uVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar1 = uVar1 + 1;
      *puVar3 = *puVar3 & uVar4;
      puVar3 = puVar3 + 1;
    } while (uVar1 < 3);
    puVar3 = local_b0;
  }
  iVar7 = 0;
  FUN_802f8a80(puVar3,auStack_c0);
  if (0 < _DAT_80a0e85c) {
    do {
      uVar1 = FUN_802ced38(iVar7);
      uVar1 = uVar1 & 0xff;
      FUN_802bdae8(auStack_c0,uVar1,local_90);
      FUN_802f8a80(&DAT_80a194cc + (uint)*(ushort *)(param_1 + 0x10) * 0x6c,local_a0);
      uVar4 = 0;
      puVar3 = local_a0;
      do {
        uVar4 = uVar4 + 1;
        *puVar3 = ~*puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      FUN_802bdae8(local_a0,uVar1,local_90 + 2);
      local_90[2] = local_90[2] & local_90[0];
      local_90[3] = local_90[3] & local_90[1];
      if ((*(uint *)(param_1 + 0x38) & 8) == 0) {
        if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
          iVar2 = *(int *)(*(int *)(&DAT_80ae8600 + uVar1 * 4) + 0x620);
          if (iVar2 < 0) {
            iVar2 = iVar2 + 0x1f;
          }
          local_90[iVar2 >> 5] =
               local_90[iVar2 >> 5] |
               1 << (*(uint *)(*(int *)(&DAT_80ae8600 + uVar1 * 4) + 0x620) & 0x1f);
        }
      }
      else {
        local_90[1] = 0;
        local_90[0] = 0;
        iVar2 = *(int *)(*(int *)(&DAT_80ae8600 + uVar1 * 4) + 0x620);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 0x1f;
        }
        local_90[iVar2 >> 5] =
             local_90[iVar2 >> 5] |
             1 << (*(uint *)(*(int *)(&DAT_80ae8600 + uVar1 * 4) + 0x620) & 0x1f);
        local_90[3] = 0;
        local_90[2] = 0;
      }
      if (*(int *)(param_1 + 0x28) != -1) {
        iVar2 = FUN_802bb080(uVar1,param_1 + 0x30,*(undefined2 *)(param_1 + 0x12),
                             *(undefined4 *)(param_1 + 0x2c),local_90[0],local_90[1],local_90[2],
                             local_90[3],1 < _DAT_80a0e85c,*(undefined4 *)(param_1 + 0x28));
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_Unit___d_80824ec4,*ppuVar6,uVar1);
          FUN_800edcbc(s_bcmMcUtil_c_80824ee4,0x369,0x102,PTR_s_internal_error_8072c904);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < _DAT_80a0e85c);
  }
  return 1;
}


/* 0x802f9d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802f9d30(undefined4 param_1,ushort param_2,undefined2 param_3,ushort param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  ushort local_3c [4];
  undefined4 local_34;
  undefined2 local_2a;

  local_34 = param_1;
  local_2a = param_3;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_6 == 2) {
    iVar8 = 4;
  }
  else if (param_6 < 3) {
    iVar8 = 0;
    if (param_6 == 1) {
      iVar8 = 6;
    }
  }
  else {
    iVar8 = 0;
    if (param_6 == 3) {
      iVar8 = 2;
    }
  }
  if (((param_5 & 2) != 0) || (iVar1 = FUN_802f90f4(local_34,param_2,param_5,iVar8), iVar1 == 0)) {
    uVar4 = (uint)param_2;
    iVar1 = FUN_802f9248(local_34,uVar4,local_2a,&local_40);
    iVar6 = 1;
    if (iVar1 == 0) {
      uVar7 = (uint)param_4;
      iVar5 = uVar4 * 0x2c;
      do {
        iVar1 = FUN_802f9434();
        if (iVar1 != 0) {
          if ((param_5 & 2) == 0) {
            if (((param_5 & 8) == 0) || (uVar7 != DAT_80824e14)) {
              if (uVar7 == uVar4) {
                iVar6 = uVar7 * 0x2c;
                if (*(int *)(iVar6 + -0x7f5eb448) == -1) {
                  uVar2 = FUN_802f9304();
                  *(undefined4 *)(iVar6 + -0x7f5eb448) = uVar2;
                  uVar2 = FUN_80109e84();
                  *(undefined4 *)(iVar6 + -0x7f5eb444) = uVar2;
                }
                uVar2 = *(undefined4 *)(iVar6 + -0x7f5eb448);
              }
              else {
                uVar2 = FUN_802f9304();
              }
            }
            else {
              uVar2 = DAT_80824e10;
            }
          }
          else if (uVar7 == 0) {
            if (*(int *)(iVar5 + -0x7f5eb448) == -1) {
              uVar2 = FUN_802f9304();
              *(undefined4 *)(iVar5 + -0x7f5eb448) = uVar2;
              uVar2 = FUN_80109e84();
              *(undefined4 *)(iVar5 + -0x7f5eb444) = uVar2;
            }
            uVar2 = *(undefined4 *)(iVar5 + -0x7f5eb448);
          }
          else {
            if (*(int *)(iVar5 + -0x7f5eb44c) == -1) {
              uVar2 = FUN_802f9304();
              *(undefined4 *)(iVar5 + -0x7f5eb44c) = uVar2;
              uVar2 = FUN_80109e84();
              *(undefined4 *)(iVar5 + -0x7f5eb444) = uVar2;
            }
            uVar2 = *(undefined4 *)(iVar5 + -0x7f5eb44c);
          }
          *(undefined4 *)(iVar1 + 0x28) = uVar2;
          FUN_805e4eb0(iVar1 + 0x30,local_34,6);
          *(uint *)(iVar1 + 0x38) = param_5;
          *(ushort *)(iVar1 + 0x10) = param_2;
          iVar6 = uVar7 * 0x2c;
          *(undefined2 *)(iVar1 + 0x12) = local_2a;
          *(ushort *)(iVar1 + 4) = param_4;
          *(int *)(iVar1 + 0x2c) = iVar8;
          if ((*(int *)(iVar6 + -0x7f5eb450) == 0) && (*(int *)(iVar6 + -0x7f5eb440) == 0)) {
            *(ushort *)(iVar6 + -0x7f5eb454) = param_2;
          }
          goto LAB_802fa0d4;
        }
        if (iVar6 != 2) {
          FUN_802f8c70(auStack_48,local_3c);
          uVar3 = (uint)local_3c[0];
          if (uVar3 == 0) break;
          FUN_80308384(auStack_48,*(undefined2 *)(uVar3 * 0x1c + -0x7f68cf2c),uVar3,1);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 3);
      FUN_80621a38(_DAT_8097309c);
      return 0;
    }
    if (((*(uint *)(iVar1 + 0x38) != param_5) || (*(ushort *)(iVar1 + 4) != param_4)) ||
       (*(int *)(iVar1 + 0x2c) != iVar8)) {
      FUN_802f9474(iVar1,local_40);
      *(uint *)(iVar1 + 0x38) = param_5;
      *(ushort *)(iVar1 + 4) = param_4;
      *(int *)(iVar1 + 0x2c) = iVar8;
      if (*(int *)(iVar1 + 0x28) == *(int *)((uint)param_2 * 0x2c + -0x7f5eb44c)) {
        if (((*(uint *)(iVar1 + 0x38) & 8) == 0) || (param_4 != DAT_80824e14)) {
          uVar2 = FUN_802f9304();
        }
        else {
          uVar2 = DAT_80824e10;
        }
        *(undefined4 *)(iVar1 + 0x28) = uVar2;
      }
LAB_802fa0d4:
      FUN_802f9618(iVar1,local_40);
      uVar2 = FUN_802f9940(iVar1);
      if (*(int *)(iVar1 + 0x28) != -1) {
        *(int *)(&DAT_80a133a0 + *(int *)(iVar1 + 0x28) * 4) =
             *(int *)(&DAT_80a133a0 + *(int *)(iVar1 + 0x28) * 4) + 1;
      }
      FUN_80621a38(_DAT_8097309c);
      return uVar2;
    }
  }
  FUN_80621a38(_DAT_8097309c);
  return 1;
}


/* 0x802fa1d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802fa1d4(undefined4 param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20 [2];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  param_2 = param_2 & 0xffff;
  iVar1 = FUN_802f9248(param_1,param_2,param_3,local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_802f902c(param_1,param_2);
    if (iVar1 == 0) goto LAB_802fa358;
  }
  else {
    FUN_802f9474(iVar1,local_20[0]);
    iVar2 = FUN_802f976c(iVar1);
    if (iVar2 == 0) {
      if (((*(int *)(iVar1 + 0x28) != *(int *)(param_2 * 0x2c + -0x7f5eb44c)) &&
          (*(int *)(iVar1 + 0x28) != *(int *)(param_2 * 0x2c + -0x7f5eb448))) &&
         (*(int *)(iVar1 + 0x28) != DAT_80824e10)) {
        FUN_802f93e8(*(undefined4 *)(iVar1 + 0x28));
      }
      FUN_802f9458(iVar1);
LAB_802fa358:
      FUN_80621a38(_DAT_8097309c);
      return 0;
    }
    if (((*(int *)(iVar1 + 0x28) != *(int *)(param_2 * 0x2c + -0x7f5eb44c)) &&
        (*(int *)(iVar1 + 0x28) != *(int *)(param_2 * 0x2c + -0x7f5eb448))) &&
       (*(int *)(iVar1 + 0x28) != DAT_80824e10)) {
      FUN_802f93e8(*(undefined4 *)(iVar1 + 0x28));
    }
    FUN_802f9458(iVar1);
  }
  FUN_80621a38(_DAT_8097309c);
  return 1;
}


/* 0x802fa38c */

void FUN_802fa38c(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80109e84();
  iVar2 = (param_1 & 0xffff) * 0x2c;
  *(int *)(iVar2 + -0x7f5eb444) = iVar1;
  if (iVar1 != -1) {
    iVar1 = FUN_802f9304();
    *(int *)(iVar2 + -0x7f5eb448) = iVar1;
    if (iVar1 == -1) {
      FUN_80109f78(*(undefined4 *)(iVar2 + -0x7f5eb444));
      *(undefined4 *)(iVar2 + -0x7f5eb444) = 0xffffffff;
    }
  }
  return;
}


/* 0x802fa430 */

void FUN_802fa430(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 0x2c;
  if (*(int *)(iVar1 + -0x7f5eb444) != -1) {
    FUN_80109f78();
    *(undefined4 *)(iVar1 + -0x7f5eb444) = 0xffffffff;
  }
  if (*(int *)(iVar1 + -0x7f5eb448) != -1) {
    FUN_802f93e8();
    *(undefined4 *)(iVar1 + -0x7f5eb448) = 0xffffffff;
  }
  return;
}


/* 0x802fa4c0 */

void FUN_802fa4c0(uint param_1)

{
  int iVar1;

  for (iVar1 = *(int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb440); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 0x18)) {
    FUN_802f9940(iVar1);
  }
  for (iVar1 = *(int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb450); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 0x18)) {
    FUN_802f9940(iVar1);
  }
  return;
}


/* 0x802fa568 */

void FUN_802fa568(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar1 = 1;
  do {
    for (iVar2 = *(int *)(uVar1 * 0x2c + -0x7f5eb440); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_802f9940(iVar2);
    }
    for (iVar2 = *(int *)((uint)uVar3 * 0x2c + -0x7f5eb450); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_802f9940(iVar2);
    }
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x41);
  return;
}


/* 0x802fa624 */

void FUN_802fa624(uint param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;

  piVar3 = (int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb460);
  if (param_3 == (int *)0x0 || piVar3 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar5 = 0;
    piVar4 = param_3;
    do {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      if (*piVar4 != iVar2) {
        bVar1 = false;
        goto LAB_802fa6ac;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < 3);
    bVar1 = true;
  }
LAB_802fa6ac:
  uVar5 = 0;
  if (!bVar1) {
    piVar3 = (int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb460);
    do {
      iVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar5 = uVar5 + 1;
      *piVar3 = iVar2;
      piVar3 = piVar3 + 1;
    } while (uVar5 < 3);
    for (iVar2 = *(int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb450); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xc)) {
      FUN_802f9940(iVar2);
    }
    for (iVar2 = *(int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb440); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xc)) {
      FUN_802f9940(iVar2);
    }
  }
  return;
}


/* 0x802fa788 */

void FUN_802fa788(uint param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 0x2c;
  *(undefined2 *)(iVar1 + -0x7f5eb454) = param_2;
  *(undefined4 *)(iVar1 + -0x7f5eb43c) = 1;
  FUN_802fa624(param_1 & 0xffff,param_2);
  return;
}


/* 0x802fa7dc */

void FUN_802fa7dc(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  iVar1 = *(int *)((param_1 & 0xffff) * 0x2c + -0x7f5eb440);
  while (iVar1 != 0) {
    iVar5 = (param_1 & 0xffff) * 0x2c;
    iVar1 = *(int *)(iVar5 + -0x7f5eb440);
    FUN_802fa1d4(iVar1 + 0x30,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12));
    iVar1 = *(int *)(iVar5 + -0x7f5eb440);
  }
  iVar1 = (param_1 & 0xffff) * 0x2c;
  uVar4 = 0;
  if (*(int *)(iVar1 + -0x7f5eb43c) != 0) {
    puVar2 = (undefined4 *)(iVar1 + -0x7f5eb460);
    do {
      *puVar2 = 0;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    puVar3 = (uint *)((param_1 & 0xffff) * 0x2c + -0x7f5eb460);
    do {
      uVar4 = uVar4 + 1;
      *puVar3 = ~*puVar3;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    iVar1 = (param_1 & 0xffff) * 0x2c;
    *(undefined2 *)(iVar1 + -0x7f5eb454) = 0;
    *(undefined4 *)(iVar1 + -0x7f5eb450) = 0;
    *(undefined4 *)(iVar1 + -0x7f5eb440) = 0;
    *(undefined4 *)(iVar1 + -0x7f5eb43c) = 0;
    if (*(int *)(iVar1 + -0x7f5eb438) == 0) {
      FUN_8030e774();
    }
  }
  return;
}


/* 0x802fa970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fa970(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_40 [4];
  undefined1 auStack_30 [14];
  undefined2 local_22;

  uVar5 = 0;
  puVar3 = (undefined4 *)&DAT_80a1b020;
  do {
    *puVar3 = 0;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 0x20);
  uVar5 = 0;
  puVar4 = (uint *)&DAT_80a1b020;
  do {
    uVar5 = uVar5 + 1;
    *puVar4 = ~*puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 0x20);
  uVar5 = 0;
  puVar4 = local_40;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar4 = local_40;
  do {
    uVar5 = uVar5 + 1;
    *puVar4 = ~*puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  iVar7 = 0;
  do {
    puVar6 = (uint *)(iVar7 + -0x7f5eb460);
    FUN_80604a5c(puVar6,0x2c);
    uVar5 = 0;
    puVar4 = local_40;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 3);
    *(undefined4 *)(iVar7 + -0x7f5eb44c) = 0xffffffff;
    *(undefined4 *)(iVar7 + -0x7f5eb448) = 0xffffffff;
    *(undefined4 *)(iVar7 + -0x7f5eb444) = 0xffffffff;
    iVar7 = iVar7 + 0x2c;
  } while (iVar7 < 0x3700);
  local_22 = 0;
  DAT_80824e10 = FUN_802f9304();
  DAT_80824e14 = FUN_8030e5a0(auStack_30);
  iVar7 = 0;
  uVar2 = FUN_80109e84();
  iVar10 = -0x7f6133c4;
  iVar9 = -0x7f613400;
  iVar8 = 0;
  *(undefined4 *)((uint)DAT_80824e14 * 0x2c + -0x7f5eb444) = uVar2;
  do {
    FUN_80604a5c(iVar9,0x3c);
    *(int *)(iVar8 + -0x7f613400) = iVar10;
    iVar10 = iVar10 + 0x3c;
    iVar9 = iVar9 + 0x3c;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 0x3c;
  } while (iVar7 < 0x900);
  iVar7 = 0;
  puVar3 = (undefined4 *)&DAT_80a10d30;
  _DAT_8091da2c = 0x809ecc00;
  _DAT_80a0e7c4 = 0;
  do {
    *puVar3 = 0;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar7 < 0x900);
  return;
}


/* 0x802fab78 */

void FUN_802fab78(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  FUN_805f2918(s_Mcast_HwGroups__80824ef0);
  FUN_805f2918(s_HwGroup_mcAlo_vlan_ageableList_n_80824f04);
  iVar8 = -0x7f5eb460;
  iVar5 = 0;
  iVar6 = 0;
  do {
    piVar1 = (int *)(iVar5 + -0x7f5eb43c);
    puVar2 = (undefined2 *)(iVar5 + -0x7f5eb454);
    puVar3 = (undefined4 *)(iVar5 + -0x7f5eb450);
    iVar7 = iVar6 + 1;
    puVar4 = (undefined4 *)(iVar5 + -0x7f5eb440);
    iVar5 = iVar5 + 0x2c;
    FUN_805f2918(s__3d__1d__2d_0x_08x_0x_08x_80824f3c,iVar6,*piVar1 != 0,*puVar2,*puVar3,*puVar4);
    FUN_80402150(iVar8);
    iVar8 = iVar8 + 0x2c;
    FUN_805f2918(&DAT_80824f68);
    iVar6 = iVar7;
  } while (iVar7 < 0x140);
  return;
}


/* 0x802fac48 */

void FUN_802fac48(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_805f2918(s_addr_0x_08x__hwGroup__d__mac___0_80824f6c,param_1,*(undefined2 *)(param_1 + 1),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)((int)param_1 + 0x31),
                 *(undefined1 *)((int)param_1 + 0x32),*(undefined1 *)((int)param_1 + 0x33),
                 *(undefined1 *)(param_1 + 0xd),*(undefined1 *)((int)param_1 + 0x35),
                 *(undefined2 *)(param_1 + 4),*(undefined2 *)((int)param_1 + 0x12));
    FUN_805f2918(s_next_0x_08x__prevMcDescList_0x_0_80824fb8,*param_1,param_1[2],param_1[3]);
    FUN_805f2918(s_macFlags_0x_04x__prevVlanDescLis_80824ff4,param_1[0xe],param_1[5],param_1[6]);
    FUN_805f2918(s_Broadcom_L2mc_index__03ld_80825038,param_1[10]);
    FUN_805f2918(s_activePports__80825054);
    FUN_80402150(param_1 + 7);
    FUN_805f2918(&DAT_80825064);
  }
  return;
}


/* 0x802fad34 */

undefined4 FUN_802fad34(uint param_1)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  if (0x40 < *(ushort *)(param_1 + 4)) {
    uVar1 = *(uint *)(param_1 + 8);
    uVar3 = param_1;
    while (uVar4 = uVar1, uVar4 != 0) {
      if (*(uint *)(uVar4 + 0xc) != uVar3) {
        FUN_805f2918(s_Error__bad_nextMcDescList_pointe_80825068);
        pcVar2 = s_cur_entry___0x_08x__prev_entry___8082509c;
        goto LAB_802faf9c;
      }
      uVar3 = uVar4;
      uVar1 = *(uint *)(uVar4 + 8);
    }
    if ((*(uint *)(param_1 + 0x38) & 2) == 0) {
      if (*(uint *)((uint)*(ushort *)(param_1 + 4) * 0x2c + -0x7f5eb440) != uVar3) {
        FUN_805f2918(s_Error_hwGroupTable_nonageableLis_80825124);
        uVar4 = (uint)*(ushort *)(param_1 + 4);
        pcVar2 = s_cur_entry___0x_08x__hwGroup____d_80825160;
        goto LAB_802faf9c;
      }
    }
    else if (*(uint *)((uint)*(ushort *)(param_1 + 4) * 0x2c + -0x7f5eb450) != uVar3) {
      FUN_805f2918(s_Error_hwGroupTable_ageableList_d_808250c8);
      uVar4 = (uint)*(ushort *)(param_1 + 4);
      pcVar2 = s_cur_entry___0x_08x__hwGroup____d_80825100;
      goto LAB_802faf9c;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar3 = param_1;
  while (uVar4 = uVar1, uVar4 != 0) {
    if (*(uint *)(uVar4 + 0x18) != uVar3) {
      FUN_805f2918(s_Error__bad_nextVlanDescList_poin_80825184);
      pcVar2 = s_cur_entry___0x_08x__prev_entry___808251b8;
      goto LAB_802faf9c;
    }
    uVar3 = uVar4;
    uVar1 = *(uint *)(uVar4 + 0x14);
  }
  if ((*(short *)(param_1 + 0x10) == 0) || (0x40 < *(ushort *)(param_1 + 0x10))) {
    FUN_805f2918(s_Error__Bad_vlan_in_mcEntry__808251e4);
    uVar4 = (uint)*(ushort *)(param_1 + 0x10);
    pcVar2 = s_mcEntry___0x_08x__vlan__d_80825204;
    uVar3 = param_1;
  }
  else if ((*(uint *)(param_1 + 0x38) & 2) == 0) {
    if (*(uint *)((uint)*(ushort *)(param_1 + 0x10) * 0x2c + -0x7f5eb440) == uVar3) {
      return 1;
    }
    FUN_805f2918(s_Error_hwGroupTable_nonageableLis_80825280);
    uVar4 = (uint)*(ushort *)(param_1 + 0x10);
    pcVar2 = s_cur_entry___0x_08x__hwGroup__vla_808252bc;
  }
  else {
    if (*(uint *)((uint)*(ushort *)(param_1 + 0x10) * 0x2c + -0x7f5eb450) == uVar3) {
      return 1;
    }
    FUN_805f2918(s_Error_hwGroupTable_ageableList_d_80825220);
    uVar4 = (uint)*(ushort *)(param_1 + 0x10);
    pcVar2 = s_cur_entry___0x_08x__hwGroup_vlan_80825258;
  }
LAB_802faf9c:
  FUN_805f2918(pcVar2,uVar3,uVar4);
  return 0;
}


/* 0x802fafc4 */

void FUN_802fafc4(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int *piVar9;

  bVar1 = true;
  bVar2 = false;
  FUN_805f2918(s_SW_multicast_hash_tables__808252e4);
  iVar6 = 0;
  piVar9 = (int *)&DAT_80a10d30;
  do {
    if (*piVar9 != 0) {
      FUN_805f2918(s_Hash__3d__80825300,iVar6);
      bVar1 = false;
      for (piVar5 = (int *)*piVar9; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        FUN_802fac48(piVar5);
      }
    }
    iVar6 = iVar6 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar6 < 0x900);
  if (bVar1) {
    FUN_805f2918(s_____>Multicast_hash_table_is_emp_8082530c);
  }
  iVar7 = 0;
  FUN_805f2918(s_Cross_checking_links_in_all_llMc_80825334);
  iVar6 = -0x7f613400;
  do {
    if (((((*(int *)(iVar6 + 8) != 0) || (*(int *)(iVar6 + 0xc) != 0)) ||
         (*(int *)(iVar6 + 0x14) != 0)) || (*(int *)(iVar6 + 0x18) != 0)) &&
       (iVar3 = FUN_802fad34(iVar6), iVar3 == 0)) {
      bVar2 = true;
      FUN_805f2918(s_Mcast_link_corruption_at_llMcTab_80825368,iVar7);
    }
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 0x3c;
  } while (iVar7 < 0x400);
  iVar6 = 0;
  FUN_805f2918(s_Cross_checking_links_in_all_hash_80825394);
  piVar9 = (int *)&DAT_80a10d30;
  do {
    if (*piVar9 != 0) {
      for (piVar5 = (int *)*piVar9; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        iVar7 = FUN_802fad34(piVar5);
        if (iVar7 == 0) {
          FUN_805f2918(s_Mcast_link_corruption_in_mcHashT_808253c8,iVar6);
          bVar2 = true;
        }
      }
    }
    iVar6 = iVar6 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar6 < 0x900);
  uVar8 = 1;
  FUN_805f2918(s_Cross_checking_links_in_all_hwGr_808253f8);
  uVar4 = 1;
  do {
    iVar6 = *(int *)(uVar4 * 0x2c + -0x7f5eb450);
    if (iVar6 != 0) {
      do {
        iVar7 = FUN_802fad34(iVar6);
        if (iVar7 == 0) {
          FUN_805f2918(s_Mcast_link_corruption_in_ageable_80825430,uVar8);
          bVar2 = true;
        }
        if (uVar4 < 0x41) {
          iVar6 = *(int *)(iVar6 + 0x18);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0xc);
        }
      } while (iVar6 != 0);
    }
    iVar6 = *(int *)((uint)uVar8 * 0x2c + -0x7f5eb440);
    if (iVar6 != 0) {
      do {
        iVar7 = FUN_802fad34(iVar6);
        if (iVar7 == 0) {
          FUN_805f2918(s_Mcast_link_corruption_in_nonagea_80825468,uVar8);
          bVar2 = true;
        }
        if (uVar8 < 0x41) {
          iVar6 = *(int *)(iVar6 + 0x18);
        }
        else {
          iVar6 = *(int *)(iVar6 + 0xc);
        }
      } while (iVar6 != 0);
    }
    uVar8 = uVar8 + 1;
    uVar4 = (uint)uVar8;
  } while (uVar8 < 0x140);
  if (!bVar2) {
    FUN_805f2918(s_All_Mcast_links_OK__808254a0);
  }
  return;
}


/* 0x802fb294 */

void FUN_802fb294(void)

{
  int *piVar1;
  int iVar2;

  FUN_805f2918(s_L2MCx_Refcnt_808254b8);
  iVar2 = 0;
  piVar1 = (int *)&DAT_80a133a0;
  do {
    if (0 < *piVar1) {
      FUN_805f2918(s__4d__6d_808254c8,iVar2,*piVar1);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x400);
  return;
}


/* 0x802fb310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fb310(byte *param_1,undefined2 param_2,undefined2 param_3,uint param_4,int param_5,
                 undefined2 param_6,uint param_7,uint param_8)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_a8 [3];
  undefined4 local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint local_68;
  undefined4 local_64 [2];
  byte *local_5c;
  undefined2 local_52;
  undefined2 local_4a;
  uint local_44;
  ushort local_3a;
  undefined4 local_34;
  int local_2c;

  uVar5 = 0;
  local_3a = 0;
  local_34 = 0;
  local_2c = 0;
  local_68 = 0;
  local_64[0] = *(undefined4 *)(_DAT_80ae8600 + 0x620);
  local_44 = param_8 >> 10 & 1;
  uVar6 = param_8 >> 2 & 1;
  local_5c = param_1;
  local_52 = param_2;
  local_4a = param_3;
  if ((*param_1 & 1) == 0) {
    param_4 = param_4 & 0xffff;
    uVar3 = 0;
    if (0x30 < param_4) {
      uVar3 = param_4 - 0x30;
    }
    if (uVar3 == 0) {
      if (param_5 == 0 && param_4 != 0) {
        FUN_802bd924(param_4,&local_68,local_64);
      }
      else {
        local_64[0] = *(undefined4 *)(_DAT_80ae8600 + 0x620);
        local_2c = 1;
      }
    }
    else {
      iVar1 = FUN_8010ee90(uVar3 & 0xffff);
      if (iVar1 == 0) {
        local_64[0] = 0;
      }
      else {
        sVar2 = FUN_8010ee50(uVar3 & 0xffff);
        local_3a = sVar2 - 1;
        uVar3 = 1;
        local_34 = 3;
        local_64[0] = 0;
      }
    }
    FUN_804891fc(local_a8,local_5c,local_52);
    local_94 = (uint)local_3a;
    local_90 = local_34;
    local_9c = local_64[0];
    local_98 = FUN_802cec0c(local_68);
    if (uVar3 != 0) {
      local_a8[0] = local_a8[0] | 0x80;
    }
    if (local_44 != 0) {
      local_a8[0] = local_a8[0] | 8;
    }
    if ((param_8 & 0x100) != 0) {
      local_a8[0] = local_a8[0] | 2;
    }
    if ((param_8 & 0x10) != 0) {
      local_a8[0] = local_a8[0] | 4;
    }
    if ((uVar6 != 0 || (param_8 >> 3 & 1) != 0) || (param_7 != 4)) {
      if (param_7 == 2) {
        uVar5 = 4;
      }
      else if (param_7 < 3) {
        if (param_7 == 1) {
          uVar5 = 6;
        }
      }
      else if (param_7 == 3) {
        uVar5 = 2;
      }
      else if (param_7 == 4) {
        uVar5 = 0;
      }
      local_88 = 0;
      if (uVar6 != 0) {
        local_a8[0] = local_a8[0] | 8;
      }
      local_a8[0] = local_a8[0] | 0x4000;
      local_8c = uVar5;
    }
    if (local_44 != 0) {
      local_88 = 1;
      local_a8[0] = local_a8[0] | 1;
    }
    if ((param_8 & 2) == 0) {
      local_a8[0] = local_a8[0] | 0x20;
    }
    FUN_802fb704(local_4a,local_52,local_5c,param_8);
    FUN_8046f3f0(local_68,local_a8);
    iVar1 = 1;
    if ((1 < _DAT_80a0e85c) && (iVar4 = 0, 1 < _DAT_80a0e85c)) {
      do {
        uVar6 = FUN_802ced38(iVar4);
        if ((uVar6 & 0xff) != local_68) {
          uVar6 = FUN_802ced38(iVar4);
          uVar6 = uVar6 & 0xff;
          if (local_2c != 0) {
            local_98 = FUN_802cec0c(uVar6);
            local_9c = *(undefined4 *)(*(int *)(&DAT_80ae8600 + uVar6 * 4) + 0x620);
          }
          FUN_8046f3f0(uVar6,local_a8);
          iVar1 = iVar1 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar1 < _DAT_80a0e85c);
    }
  }
  else {
    FUN_802f9d30(param_1,param_3,param_2,param_6,param_8,param_7);
  }
  return;
}


/* 0x802fb69c */

void FUN_802fb69c(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_802fb310(param_2,param_3,param_4,param_5,param_6,*(undefined2 *)(param_1 + 0x24),
               *(byte *)(param_1 + 0x10) >> 3 & 0xf,param_7);
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}


/* 0x802fb704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fb704(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  undefined1 uVar1;
  int iVar2;

  if ((*param_3 & 1) == 0) {
    iVar2 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar1 = FUN_802ced38(iVar2);
        FUN_8046f49c(uVar1,param_3,param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < _DAT_80a0e85c);
    }
  }
  else {
    FUN_802fa1d4(param_3,param_1,param_2);
  }
  return;
}


/* 0x802fb7a4 */

void FUN_802fb7a4(void)

{
  return;
}


/* 0x802fb7ac */

int FUN_802fb7ac(undefined4 param_1,undefined2 param_2)

{
  undefined1 uVar2;
  int iVar1;
  undefined1 auStack_10 [8];

  FUN_802c1788(param_1,param_2,auStack_10);
  uVar2 = FUN_802ced38(0);
  iVar1 = FUN_802c17a8(uVar2,auStack_10);
  return iVar1 << 3;
}


/* 0x802fb7e4 */

void FUN_802fb7e4(void)

{
  return;
}


/* 0x802fb7ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fb7ec(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined1 auStack_40 [16];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;

  uVar1 = FUN_802ced38(0);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar1 & 0xff) * 4) + 0xc) & 0x1ff374) == 0) &&
     (uVar1 = FUN_802ced38(0),
     (*(uint *)(*(int *)(&DAT_80ae8600 + (uVar1 & 0xff) * 4) + 0xc) & 0x82000) == 0)) {
    uVar1 = 0;
    FUN_805f2918(s_SRC_DST_80825504);
    FUN_805f2918(s_Indx__MAC_ADDRESS_VID_PORT_COS_C_80825538);
    FUN_805f2918(s_SAD_DSD_Trk_Tgid_RTag_8082556c);
    FUN_805f2918(s__________________________________80825584);
    if (_DAT_80a1b4b2 != 0) {
      do {
        if (param_1 == 0 || uVar1 == param_1) {
          iVar2 = FUN_80598374(0,1,0xffffffff,uVar1,auStack_40);
          if (iVar2 == 0) {
            iVar2 = FUN_80572dbc(0,1,auStack_40,0x1534);
            if ((iVar2 != 0) &&
               (((param_2 & 0xffff) == 0 ||
                (uVar3 = FUN_80572dbc(0,1,auStack_40,0x1534), uVar3 == (param_2 & 0xffff))))) {
              FUN_805730d0(0,1,auStack_40,0x9f1,&local_30);
              FUN_805f2918(s__4ld__808255ec,uVar1);
              FUN_805f2918(s__02x_02x_02x__02x_02x_02x_808255f4,local_30,local_2f,local_2e,local_2d,
                           local_2c,local_2b);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0x1534);
              FUN_805f2918(&DAT_80825610,uVar4);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0xd06);
              FUN_805f2918(s__3d_80825618,uVar4);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0x302);
              FUN_805f2918(&DAT_80825620,uVar4);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0x2ff);
              FUN_805f2918(&DAT_80825628,uVar4);
              iVar2 = FUN_80572dbc(0,1,auStack_40,0x31e);
              puVar5 = &DAT_80825638;
              if (iVar2 == 1) {
                puVar5 = &DAT_80825630;
              }
              FUN_805f2918(puVar5);
              iVar2 = FUN_80572dbc(0,1,auStack_40,0x12c8);
              puVar5 = &DAT_80825648;
              if (iVar2 == 1) {
                puVar5 = &DAT_80825640;
              }
              FUN_805f2918(puVar5);
              iVar2 = FUN_80572dbc(0,1,auStack_40,0x776);
              puVar5 = &DAT_80825658;
              if (iVar2 == 1) {
                puVar5 = &DAT_80825650;
              }
              FUN_805f2918(puVar5);
              uVar3 = FUN_80572dbc(0,1,auStack_40,0x10e7);
              puVar5 = &DAT_80825664;
              if ((uVar3 & 1) != 0) {
                puVar5 = &DAT_80825660;
              }
              FUN_805f2918(puVar5);
              uVar3 = FUN_80572dbc(0,1,auStack_40,0x10e7);
              puVar5 = &DAT_80825670;
              if ((uVar3 & 2) != 0) {
                puVar5 = &DAT_80825668;
              }
              FUN_805f2918(puVar5);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0x13f2);
              FUN_805f2918(s__d_80825678,uVar4);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0x1361);
              FUN_805f2918(s__3d_80825680,uVar4);
              uVar4 = FUN_80572dbc(0,1,auStack_40,0xfe5);
              FUN_805f2918(s__3d_80825688,uVar4);
              FUN_805f2918(&DAT_80825690);
            }
          }
          else {
            FUN_805f2918(s__5lx__BROADCOM_READ_ERROR_808255d0,uVar1);
          }
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < _DAT_80a1b4b2);
    }
  }
  else {
    FUN_805f2918(s_NEED_TO_FIX_____808254f0);
  }
  return;
}


/* 0x802fbc20 */

undefined4 FUN_802fbc20(void)

{
  FUN_805f2918(s_This_function_is_only_used_for_m_80825694);
  return 0;
}


/* 0x802fbc48 */

void FUN_802fbc48(void)

{
  return;
}


/* 0x802fbc50 */

void FUN_802fbc50(undefined2 param_1,byte param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bc2bc(local_18,local_14,param_2 & -(param_3 != 0));
  return;
}


/* 0x802fbcac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fbcac(uint param_1,char param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint auStack_38 [4];
  uint local_28 [4];

  uVar3 = 0;
  puVar1 = local_28;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    puVar1 = local_28 + (param_1 - 1 >> 5);
    *puVar1 = *puVar1 | 1 << (param_1 - 1 & 0x1f);
  }
  *(char *)(param_1 + 0x80a14900) = param_2;
  FUN_802f8a80(local_28,auStack_38);
  uVar4 = (uint)_DAT_80a0e848;
  uVar3 = uVar4;
  if (uVar4 <= _DAT_80a0e84a) {
    do {
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = auStack_38[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        cVar2 = param_2;
        if (param_2 == '\0') {
          cVar2 = '\0';
        }
        FUN_802fbc50(uVar3 & 0xffff,cVar2,param_2 != '\0');
      }
      uVar4 = uVar3 + 1 & 0xffff;
      uVar3 = uVar3 + 1;
    } while (uVar4 <= _DAT_80a0e84a);
  }
  return;
}


/* 0x802fbe24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fbe24(void)

{
  bool bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;

  for (uVar5 = _DAT_80a0e848; uVar5 <= _DAT_80a0e84a; uVar5 = uVar5 + 1) {
    sVar2 = FUN_80303c74();
    uVar3 = sVar2 + 0x30;
    if (sVar2 == 0) {
      uVar3 = uVar5;
    }
    cVar4 = *(char *)(uVar3 + 0x80a14900);
    bVar1 = cVar4 != '\0';
    if (!bVar1) {
      cVar4 = '\0';
    }
    FUN_802fbc50(uVar5,cVar4,bVar1);
  }
  return;
}


/* 0x802fbec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fbec4(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  ushort uVar7;
  uint local_res4 [3];
  undefined4 local_40;
  ushort local_3c;
  undefined1 local_34;
  undefined1 local_33;
  undefined4 local_30;
  ushort local_2c;
  undefined1 local_24;
  undefined1 local_23;

  puVar3 = local_res4;
  puVar6 = &param_5;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  if (puVar3 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    uVar4 = 0;
    do {
      uVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      if (*puVar3 != uVar5) {
        bVar1 = false;
        goto LAB_802fbf38;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    bVar1 = true;
  }
LAB_802fbf38:
  if (((!bVar1) && (iVar2 = (param_1 & 0xffff) * 8, *(int *)(iVar2 + -0x7f6c10e0) != 0)) &&
     (uVar4 = (uint)_DAT_80a0e848, uVar7 = _DAT_80a0e848, uVar4 <= _DAT_80a0e84a)) {
    do {
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = local_res4[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      uVar5 = (uint)uVar7;
      if (uVar4 == 0) {
        if (uVar5 == 0 || 0x60 < uVar5) {
          uVar4 = 0;
        }
        else {
          uVar4 = local_res4[(uVar5 - 1 >> 5) + 3] & 1 << (uVar5 - 1 & 0x1f);
        }
        if (uVar4 == 0) goto LAB_802fc078;
        local_34 = *(undefined1 *)(iVar2 + -0x7f6c10dc);
        local_33 = *(undefined1 *)(iVar2 + -0x7f6c10db);
        local_40 = 2;
        local_3c = uVar7;
        FUN_802ff20c(&local_40,0);
      }
      else {
LAB_802fc078:
        uVar4 = (uint)uVar7;
        if (uVar4 == 0 || 0x60 < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = local_res4[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
        }
        uVar5 = (uint)uVar7;
        if (uVar4 != 0) {
          if (uVar5 == 0 || 0x60 < uVar5) {
            uVar4 = 0;
          }
          else {
            uVar4 = local_res4[(uVar5 - 1 >> 5) + 3] & 1 << (uVar5 - 1 & 0x1f);
          }
          if (uVar4 == 0) {
            local_24 = *(undefined1 *)(iVar2 + -0x7f6c10dc);
            local_23 = *(undefined1 *)(iVar2 + -0x7f6c10db);
            local_30 = 2;
            local_2c = uVar7;
            FUN_802ff788(&local_30,0);
          }
        }
      }
      uVar4 = (uint)(ushort)(uVar7 + 1);
      uVar7 = uVar7 + 1;
    } while (uVar4 <= _DAT_80a0e84a);
  }
  return;
}


/* 0x802fc1a4 */

uint * FUN_802fc1a4(uint *param_1,int param_2,undefined2 param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_18 [4];

  uVar4 = 0;
  puVar2 = local_18;
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 3);
  if (param_2 == 0) {
    FUN_80305260(param_3,local_18);
    FUN_800d7584(local_18);
  }
  else if (param_2 == 1) {
    uVar4 = FUN_802ce5b4();
    uVar3 = 1;
    if ((uVar4 & 0xffff) != 0) {
      bVar1 = true;
      do {
        if ((bool)(bVar1 & uVar3 < 0x61)) {
          local_18[uVar3 - 1 >> 5] = local_18[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
        }
        uVar3 = uVar3 + 1;
        bVar1 = uVar3 != 0;
      } while (uVar3 <= (uVar4 & 0xffff));
    }
  }
  *param_1 = local_18[0];
  param_1[1] = local_18[1];
  param_1[2] = local_18[2];
  return param_1;
}


/* 0x802fc2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802fc2a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,ushort param_5,
            undefined1 param_6,char param_7,int *param_8)

{
  undefined2 uVar4;
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar5;
  int iVar3;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined **ppuVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 auStack_90 [80];
  undefined4 local_40 [3];
  undefined1 *local_34;

  uVar12 = (uint)param_5;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  uVar4 = FUN_80305588(uVar12);
  iVar1 = FUN_802b1af4(param_1,*param_8,local_res4,local_res8,local_resc,uVar4,param_6,param_7);
  if (iVar1 == -0x10) {
    iVar1 = 0;
    if (0 < _DAT_80a0e85c) {
      local_34 = auStack_90;
      iVar11 = uVar12 * 0x14;
      do {
        uVar5 = FUN_802ced38(iVar1);
        iVar3 = FUN_8046afa8(uVar5,local_40);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar10 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(local_34,s_ASIC_call_failed___s_808256c0,*ppuVar10);
          FUN_800edcbc(s_bcmHwCos_c_808256d8,0x14b,0x102,PTR_s_internal_error_8072c904);
        }
        uVar4 = FUN_80305588(uVar12);
        iVar3 = FUN_8046b584(uVar5,local_40[0],0xe,uVar4,0xfff);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar10 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_808256e4,*ppuVar10);
          FUN_800edcbc(s_bcmHwCos_c_808256fc,0x14f,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046bd48(uVar5,local_40[0],1);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar10 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_80825708,*ppuVar10);
          FUN_800edcbc(s_bcmHwCos_c_80825720,0x150,0x102,PTR_s_internal_error_8072c904);
        }
        if (*param_8 == 0) {
          iVar3 = FUN_8046abc4(uVar5,local_40[0],0xb,param_6);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar10 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_8082572c,*ppuVar10);
            FUN_800edcbc(s_bcmHwCos_c_80825744,0x159,0x102,PTR_s_internal_error_8072c904);
          }
          if (param_7 != -1) {
            iVar3 = FUN_8046abc4(uVar5,local_40[0],0xf);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar10 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_80825750,*ppuVar10);
              pcVar7 = s_bcmHwCos_c_80825768;
              uVar2 = 0x15c;
              goto LAB_802fc664;
            }
          }
        }
        else {
          iVar3 = FUN_8046abc4(uVar5,local_40[0],0,0);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar10 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_80825774,*ppuVar10);
            pcVar7 = s_bcmHwCos_c_8082578c;
            uVar2 = 0x16d;
LAB_802fc664:
            FUN_800edcbc(pcVar7,uVar2,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_802ff2b8(param_1,local_40[0],uVar5,local_res4,local_res8,local_resc,param_8);
        iVar3 = FUN_8046b110(uVar5,local_40[0]);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar10 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar10 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a8,s_ASIC_call_failed___s_80825798,*ppuVar10);
          FUN_800edcbc(s_bcmHwCos_c_808257b0,0x170,0x102,PTR_s_internal_error_8072c904);
        }
        if (param_8[1] != 0) {
          return 2;
        }
        if (*param_8 == 0) {
          if (param_1 == 0) {
            *(undefined4 *)(iVar11 + -0x7f5ebc20) = 0;
            uVar9 = 0;
            puVar6 = (undefined4 *)(iVar11 + -0x7f5ebc1c);
            do {
              *puVar6 = 0;
              uVar9 = uVar9 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar9 < 3);
          }
          else {
            *(undefined4 *)(iVar11 + -0x7f5ebc20) = 1;
            uVar9 = 0;
            puVar8 = (undefined4 *)(iVar11 + -0x7f5ebc1c);
            puVar6 = (undefined4 *)((uint)auStackX_0 | 4);
            do {
              uVar2 = *puVar6;
              puVar6 = puVar6 + 1;
              uVar9 = uVar9 + 1;
              *puVar8 = uVar2;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
            *(undefined1 *)(iVar11 + -0x7f5ebc10) = param_6;
            *(char *)(iVar11 + -0x7f5ebc0f) = param_7;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < _DAT_80a0e85c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar5 = FUN_802ced38(0);
      FUN_802b79b0(uVar5,0,&local_a8);
      param_8[1] = 1;
      *(undefined2 *)(*(int *)param_8[2] + 4) = 0;
      *(int *)(*(int *)param_8[2] + 8) = local_a4 - local_a8;
      *(undefined2 *)(*(int *)param_8[2] + 6) = 0;
      uVar2 = 2;
      *(int *)(*(int *)param_8[2] + 0xc) = local_9c - local_a0;
    }
  }
  return uVar2;
}


/* 0x802fc83c */

/* WARNING: Removing unreachable block (ram,0x802fcde0) */

undefined4 FUN_802fc83c(int param_1,uint param_2,undefined1 param_3,char param_4,int *param_5)

{
  int iVar1;
  undefined1 uVar3;
  uint uVar2;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  uint local_c8 [4];
  uint local_b8 [4];
  uint local_a8 [4];
  int local_98;
  int local_94;
  undefined4 local_88;
  uint local_84;
  undefined1 auStack_80 [80];
  undefined4 local_30 [2];

  uVar5 = 0;
  puVar4 = local_c8;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar5 = param_2 & 0xffff;
  if (uVar5 != 0 && uVar5 < 0x61) {
    puVar4 = local_c8 + (uVar5 - 1 >> 5);
    *puVar4 = *puVar4 | 1 << (uVar5 - 1 & 0x1f);
  }
  puVar4 = local_b8;
  FUN_802f8a80(local_c8,puVar4);
  iVar1 = FUN_802b16c0(param_1,*param_5,local_b8[0],local_b8[1],local_b8[2],param_3,param_4);
  if (iVar1 == -0x10) {
    uVar5 = 0;
    do {
      if (*puVar4 != 0) {
        iVar1 = FUN_800eed0c(*puVar4);
        uVar5 = uVar5 * 0x20 + iVar1 + 1;
        if (uVar5 < 0x61) goto LAB_802fca64;
        break;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0xffffffff;
LAB_802fca64:
    if (-1 < (int)uVar5) {
LAB_802fca80:
      FUN_802bd924(uVar5 & 0xffff,&local_88,&local_84);
      local_a8[1] = 0;
      local_a8[0] = 0;
      uVar2 = local_84;
      if ((int)local_84 < 0) {
        uVar2 = local_84 + 0x1f;
      }
      local_a8[(int)uVar2 >> 5] = local_a8[(int)uVar2 >> 5] | 1 << (local_84 & 0x1f);
      if ((*(int *)((param_2 & 0xffff) * 8 + -0x7f6c10e0) == 0) || (*param_5 == 0)) {
        iVar1 = FUN_8046afa8(local_88,local_30);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_808257bc,*ppuVar8);
          FUN_800edcbc(s_bcmHwCos_c_808257d4,0x220,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = FUN_8046bd48(local_88,local_30[0],0);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_808257e0,*ppuVar8);
          FUN_800edcbc(s_bcmHwCos_c_808257f8,0x222,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = FUN_8046bb0c(local_88,local_30[0],local_a8[0],local_a8[1]);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_80825804,*ppuVar8);
          FUN_800edcbc(s_bcmHwCos_c_8082581c,0x223,0x102,PTR_s_internal_error_8072c904);
        }
        if (*param_5 == 0) {
          iVar1 = FUN_8046abc4(local_88,local_30[0],0xb,param_3);
          if (iVar1 != 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar8 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_80825828,*ppuVar8);
            FUN_800edcbc(s_bcmHwCos_c_80825840,0x227,0x102,PTR_s_internal_error_8072c904);
          }
          if (param_4 != -1) {
            iVar1 = FUN_8046abc4(local_88,local_30[0],0xf);
            if (iVar1 != 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar8 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_8082584c,*ppuVar8);
              pcVar6 = s_bcmHwCos_c_80825864;
              uVar7 = 0x22a;
              goto LAB_802fcdc8;
            }
          }
        }
        else {
          iVar1 = FUN_8046abc4(local_88,local_30[0],0,0);
          if (iVar1 != 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar8 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_80825870,*ppuVar8);
            pcVar6 = s_bcmHwCos_c_80825888;
            uVar7 = 0x23a;
LAB_802fcdc8:
            FUN_800edcbc(pcVar6,uVar7,0x102,PTR_s_internal_error_8072c904);
          }
        }
        if (param_1 == 0) {
          FUN_8046c10c(local_88,local_30[0]);
        }
        else {
          iVar1 = FUN_8046b334(local_88,local_30[0]);
          if (iVar1 < 0) {
            FUN_802b79b0(local_88,local_84,local_a8 + 2);
            param_5[1] = 1;
            *(short *)(*(int *)param_5[2] + 4) = (short)uVar5;
            *(uint *)(*(int *)param_5[2] + 8) = local_a8[3] - local_a8[2];
            *(undefined2 *)(*(int *)param_5[2] + 6) = 0;
            *(int *)(*(int *)param_5[2] + 0xc) = local_94 - local_98;
            iVar1 = FUN_8046b110(local_88,local_30[0]);
            if (iVar1 != 0) {
              if (iVar1 + 0x12U < 0x13) {
                ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar8 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_80825894,*ppuVar8);
              FUN_800edcbc(s_bcmHwCos_c_808258ac,0x255,0x102,PTR_s_internal_error_8072c904);
            }
            return 2;
          }
        }
        iVar1 = FUN_8046b110(local_88,local_30[0]);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_808258b8,*ppuVar8);
          FUN_800edcbc(s_bcmHwCos_c_808258d0,0x26d,0x102,PTR_s_internal_error_8072c904);
        }
        for (; uVar5 < 0x60; uVar5 = uVar5 + 1) {
          if ((1 << (uVar5 & 0x1f) & local_b8[uVar5 >> 5]) != 0) goto LAB_802fcf90;
        }
      }
      else {
        for (; uVar5 < 0x60; uVar5 = uVar5 + 1) {
          if ((1 << (uVar5 & 0x1f) & local_b8[uVar5 >> 5]) != 0) goto LAB_802fcf90;
        }
      }
      goto LAB_802fcfbc;
    }
LAB_802fcfc8:
    if (*param_5 != 0) {
      return 1;
    }
    if (param_1 != 0) {
      iVar1 = (param_2 & 0xffff) << 3;
      goto LAB_802fcfe0;
    }
    iVar1 = (param_2 & 0xffff) << 3;
  }
  else {
    if (iVar1 < 0) {
      uVar5 = 0;
      do {
        if (*puVar4 != 0) {
          iVar1 = FUN_800eed0c(*puVar4);
          uVar5 = uVar5 * 0x20 + iVar1 + 1;
          if (uVar5 < 0x61) goto LAB_802fc98c;
          break;
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar5 < 3);
      uVar5 = 0xffffffff;
LAB_802fc98c:
      FUN_802bd924(uVar5 & 0xffff,&local_88,&local_84);
      uVar3 = FUN_802ced38(0);
      FUN_802b79b0(uVar3,local_84,local_a8 + 2);
      param_5[1] = 1;
      *(short *)(*(int *)param_5[2] + 4) = (short)uVar5;
      *(uint *)(*(int *)param_5[2] + 8) = local_a8[3] - local_a8[2];
      *(undefined2 *)(*(int *)param_5[2] + 6) = 0;
      *(int *)(*(int *)param_5[2] + 0xc) = local_94 - local_98;
      return 2;
    }
    iVar1 = uVar5 << 3;
    if (param_1 != 0) {
LAB_802fcfe0:
      *(undefined4 *)(iVar1 + -0x7f6c10e0) = 1;
      *(undefined1 *)(iVar1 + -0x7f6c10dc) = param_3;
      *(char *)(iVar1 + -0x7f6c10db) = param_4;
      return 1;
    }
  }
  *(undefined4 *)(iVar1 + -0x7f6c10e0) = 0;
  *(undefined1 *)(iVar1 + -0x7f6c10dc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6c10db) = 0;
  return 1;
LAB_802fcf90:
  uVar5 = uVar5 + 1;
  if (0x60 < uVar5) {
LAB_802fcfbc:
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) goto LAB_802fcfc8;
  goto LAB_802fca80;
}


/* 0x802fd070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802fd070(undefined4 param_1,undefined4 param_2,undefined1 param_3,char param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  int iVar3;
  char *pcVar5;
  undefined **ppuVar6;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_88 [80];
  undefined4 local_38;
  undefined4 local_34 [3];

  FUN_802fc1a4(&local_b0,1,0);
  iVar1 = FUN_802b1d30(param_1,*param_5,param_2,param_3,param_4);
  if (iVar1 == -0x10) {
    iVar1 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar4 = FUN_802ced38(iVar1);
        iVar3 = FUN_8046afa8(uVar4,&local_38);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808258dc,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808258f4,0x2df,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_38,0x10,0x8004000,0xfffff000);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825900,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825918,0x2e2,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_38,0x1e,param_2,0xffffffff);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825924,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_8082593c,0x2e4,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046bd48(uVar4,local_38,3);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825948,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825960,0x2e5,0x102,PTR_s_internal_error_8072c904);
        }
        if (*param_5 == 0) {
          iVar3 = FUN_8046abc4(uVar4,local_38,0xb,param_3);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_8082596c,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825984,0x2ef,0x102,PTR_s_internal_error_8072c904);
          }
          if (param_4 != -1) {
            iVar3 = FUN_8046abc4(uVar4,local_38,0xf,param_4);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825990,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_808259a8;
              uVar2 = 0x2f2;
              goto LAB_802fd480;
            }
          }
        }
        else {
          iVar3 = FUN_8046abc4(uVar4,local_38,0,0);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_808259b4,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_808259cc;
            uVar2 = 0x303;
LAB_802fd480:
            FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_802ff2b8(param_1,local_38,uVar4,local_b0,local_ac,local_a8,param_5);
        iVar3 = FUN_8046b110(uVar4,local_38);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_808259d8,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808259f0,0x306,0x102,PTR_s_internal_error_8072c904);
        }
        if (param_5[1] != 0) {
          return 2;
        }
        iVar3 = FUN_8046afa8(uVar4,local_34);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_808259fc,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825a14,0x30d,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_34[0],0x10,0x8004000,0xfffff000);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825a20,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825a38,0x310,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_34[0],0x22,param_2,0xffffffff);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825a44,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825a5c,0x312,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046bd48(uVar4,local_34[0],4);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825a68,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825a80,0x313,0x102,PTR_s_internal_error_8072c904);
        }
        if (*param_5 == 0) {
          iVar3 = FUN_8046abc4(uVar4,local_34[0],0xb,param_3);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825a8c,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825aa4,0x31d,0x102,PTR_s_internal_error_8072c904);
          }
          if (param_4 != -1) {
            iVar3 = FUN_8046abc4(uVar4,local_34[0],0xf,param_4);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825ab0,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_80825ac8;
              uVar2 = 800;
              goto LAB_802fd7f8;
            }
          }
        }
        else {
          iVar3 = FUN_8046abc4(uVar4,local_34[0],0,0);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825ad4,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_80825aec;
            uVar2 = 0x331;
LAB_802fd7f8:
            FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_802ff2b8(param_1,local_34[0],uVar4,local_b0,local_ac,local_a8,param_5);
        iVar3 = FUN_8046b110(uVar4,local_34[0]);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825af8,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825b10,0x334,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = iVar1 + 1;
        if (param_5[1] != 0) {
          return 2;
        }
      } while (iVar1 < _DAT_80a0e85c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar4 = FUN_802ced38(0);
      FUN_802b79b0(uVar4,0,&local_a0);
      param_5[1] = 1;
      *(undefined2 *)(*(int *)param_5[2] + 4) = 0;
      *(int *)(*(int *)param_5[2] + 8) = local_9c - local_a0;
      *(undefined2 *)(*(int *)param_5[2] + 6) = 0;
      uVar2 = 2;
      *(int *)(*(int *)param_5[2] + 0xc) = local_94 - local_98;
    }
  }
  return uVar2;
}


/* 0x802fd8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802fd8e0(undefined4 param_1,uint param_2,undefined2 param_3,undefined2 param_4,
            undefined1 param_5,char param_6,int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  int iVar3;
  char *pcVar5;
  undefined **ppuVar6;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined1 auStack_a8 [80];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [3];
  undefined2 local_42;
  undefined1 local_39;
  char local_31;

  local_39 = param_5;
  local_31 = param_6;
  local_42 = param_3;
  FUN_802fc1a4(&local_d0,1,0);
  iVar1 = FUN_802b217c(param_1,*param_7,param_2,local_42,param_4,local_39,local_31);
  if (iVar1 == -0x10) {
    iVar1 = 0;
    if (0 < _DAT_80a0e85c) {
      do {
        uVar4 = FUN_802ced38(iVar1);
        iVar3 = FUN_8046afa8(uVar4,&local_58);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_a8,s_ASIC_call_failed___s_80825b1c,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825b34,0x3a2,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_58,0x10,0x8004500,0xffffff00);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825b40,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825b58,0x3a6,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_58,0x16,0,0x3fff);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825b64,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825b7c,0x3b2,0x102,PTR_s_internal_error_8072c904);
        }
        if (param_2 == 2) {
          iVar3 = FUN_8046b728(uVar4,local_58,0x1b,0x11,0xff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825ccc,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825ce4,0x3e0,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046b584(uVar4,local_58,0x28,param_4,0xffff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825cf0,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825d08,0x3e4,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046bd48(uVar4,local_58,6);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825d14,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_80825d2c;
            uVar2 = 0x3e5;
LAB_802fe5f0:
            FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
          }
        }
        else if (param_2 < 3) {
          if (param_2 == 1) {
            iVar3 = FUN_8046b728(uVar4,local_58,0x1b,0x11,0xff);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825b88,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825ba0,0x3ba,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046b584(uVar4,local_58,0x26,local_42,0xffff);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825bac,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825bc4,0x3be,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046bd48(uVar4,local_58,5);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825bd0,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825be8,0x3bf,0x102,PTR_s_internal_error_8072c904);
            }
            if (*param_7 != 0) {
              iVar3 = FUN_8046afa8(uVar4,&local_54);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825bf4,*ppuVar6);
                FUN_800edcbc(s_bcmHwCos_c_80825c0c,0x3c5,0x102,PTR_s_internal_error_8072c904);
              }
              iVar3 = FUN_8046b658(uVar4,local_54,0x10,0x8004500,0xffffff00);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825c18,*ppuVar6);
                FUN_800edcbc(s_bcmHwCos_c_80825c30,0x3c9,0x102,PTR_s_internal_error_8072c904);
              }
              iVar3 = FUN_8046b728(uVar4,local_54,0x1b,0x11,0xff);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825c3c,*ppuVar6);
                FUN_800edcbc(s_bcmHwCos_c_80825c54,0x3cd,0x102,PTR_s_internal_error_8072c904);
              }
              iVar3 = FUN_8046b584(uVar4,local_54,0x28,param_4,0xffff);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825c60,*ppuVar6);
                FUN_800edcbc(s_bcmHwCos_c_80825c78,0x3d1,0x102,PTR_s_internal_error_8072c904);
              }
              iVar3 = FUN_8046bd48(uVar4,local_54,6);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825c84,*ppuVar6);
                FUN_800edcbc(s_bcmHwCos_c_80825c9c,0x3d2,0x102,PTR_s_internal_error_8072c904);
              }
              FUN_802ff2b8(param_1,local_54,uVar4,local_d0,local_cc,local_c8,param_7);
              iVar3 = FUN_8046b110(uVar4,local_54);
              if (iVar3 != 0) {
                if (iVar3 + 0x12U < 0x13) {
                  ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
                }
                else {
                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                }
                FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825ca8,*ppuVar6);
                pcVar5 = s_bcmHwCos_c_80825cc0;
                uVar2 = 0x3d4;
LAB_802fe4a0:
                FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
              }
LAB_802fe4a8:
              if (param_7[1] != 0) {
                return 2;
              }
            }
          }
        }
        else if (param_2 == 4) {
          iVar3 = FUN_8046b728(uVar4,local_58,0x1b,6,0xff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825d38,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825d50,0x3ec,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046b584(uVar4,local_58,0x26,local_42,0xffff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825d5c,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825d74,0x3f0,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046bd48(uVar4,local_58,5);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825d80,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825d98,0x3f1,0x102,PTR_s_internal_error_8072c904);
          }
          if (*param_7 != 0) {
            iVar3 = FUN_8046afa8(uVar4,local_50);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825da4,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825dbc,0x3f6,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046b658(uVar4,local_50[0],0x10,0x8004500,0xffffff00);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825dc8,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825de0,0x3fa,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046b728(uVar4,local_50[0],0x1b,6,0xff);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825dec,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825e04,0x3fe,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046b584(uVar4,local_50[0],0x28,param_4,0xffff);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825e10,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825e28,0x401,0x102,PTR_s_internal_error_8072c904);
            }
            iVar3 = FUN_8046bd48(uVar4,local_50[0],6);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825e34,*ppuVar6);
              FUN_800edcbc(s_bcmHwCos_c_80825e4c,0x402,0x102,PTR_s_internal_error_8072c904);
            }
            FUN_802ff2b8(param_1,local_50[0],uVar4,local_d0,local_cc,local_c8,param_7);
            iVar3 = FUN_8046b110(uVar4,local_50[0]);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825e58,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_80825e70;
              uVar2 = 0x404;
              goto LAB_802fe4a0;
            }
            goto LAB_802fe4a8;
          }
        }
        else if (param_2 == 5) {
          iVar3 = FUN_8046b728(uVar4,local_58,0x1b,6,0xff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825e7c,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825e94,0x410,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046b584(uVar4,local_58,0x28,param_4,0xffff);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825ea0,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825eb8,0x414,0x102,PTR_s_internal_error_8072c904);
          }
          iVar3 = FUN_8046bd48(uVar4,local_58,6);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825ec4,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_80825edc;
            uVar2 = 0x415;
            goto LAB_802fe5f0;
          }
        }
        if (*param_7 == 0) {
          iVar3 = FUN_8046abc4(uVar4,local_58,0xb,local_39);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825ee8,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_80825f00,0x422,0x102,PTR_s_internal_error_8072c904);
          }
          if (local_31 != -1) {
            iVar3 = FUN_8046abc4(uVar4,local_58,0xf);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825f0c,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_80825f24;
              uVar2 = 0x425;
              goto LAB_802fe730;
            }
          }
        }
        else {
          iVar3 = FUN_8046abc4(uVar4,local_58,0,0);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825f30,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_80825f48;
            uVar2 = 0x436;
LAB_802fe730:
            FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_802ff2b8(param_1,local_58,uVar4,local_d0,local_cc,local_c8,param_7);
        iVar3 = FUN_8046b110(uVar4,local_58);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_c0,s_ASIC_call_failed___s_80825f54,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_80825f6c,0x439,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = iVar1 + 1;
        if (param_7[1] != 0) {
          return 2;
        }
      } while (iVar1 < _DAT_80a0e85c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar4 = FUN_802ced38(0);
      FUN_802b79b0(uVar4,0,&local_c0);
      param_7[1] = 1;
      *(undefined2 *)(*(int *)param_7[2] + 4) = 0;
      *(int *)(*(int *)param_7[2] + 8) = local_bc - local_c0;
      *(undefined2 *)(*(int *)param_7[2] + 6) = 0;
      uVar2 = 2;
      *(int *)(*(int *)param_7[2] + 0xc) = local_b4 - local_b8;
    }
  }
  return uVar2;
}


/* 0x802fe818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802fe818(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  int iVar3;
  char *pcVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 auStack_88 [80];
  undefined4 local_38 [4];

  FUN_802fc1a4(&local_b0,1,0);
  iVar1 = FUN_802b2514(param_1,*param_2);
  if (iVar1 == -0x10) {
    iVar1 = 0;
    if (_DAT_80a0e85c < 1) {
LAB_802fec6c:
      uVar2 = 1;
    }
    else {
      uVar7 = 0;
LAB_802fe920:
      uVar4 = FUN_802ced38(iVar1);
      iVar3 = FUN_8046afa8(uVar4,local_38);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80825f78,*ppuVar6);
        FUN_800edcbc(s_bcmHwCos_c_80825f90,0x4ad,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_8046b658(uVar4,local_38[0],0x10,0x8004000,0xfffff000);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825f9c,*ppuVar6);
        FUN_800edcbc(s_bcmHwCos_c_80825fb4,0x4b0,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_8046b728(uVar4,local_38[0],0x13,(uVar7 & 7) << 5,0xe0);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825fc0,*ppuVar6);
        FUN_800edcbc(s_bcmHwCos_c_80825fd8,0x4b2,0x102,PTR_s_internal_error_8072c904);
      }
      iVar3 = FUN_8046bd48(uVar4,local_38[0],2);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80825fe4,*ppuVar6);
        FUN_800edcbc(s_bcmHwCos_c_80825ffc,0x4b3,0x102,PTR_s_internal_error_8072c904);
      }
      if (*param_2 == 0) {
        uVar2 = FUN_802b5240(uVar7);
        iVar3 = FUN_8046abc4(uVar4,local_38[0],0xb,uVar2);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80826008,*ppuVar6);
          pcVar5 = s_bcmHwCos_c_80826020;
          uVar2 = 0x4bd;
LAB_802febac:
          FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
        }
      }
      else {
        iVar3 = FUN_8046abc4(uVar4,local_38[0],0,0);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_8082602c,*ppuVar6);
          pcVar5 = s_bcmHwCos_c_80826044;
          uVar2 = 0x4cb;
          goto LAB_802febac;
        }
      }
      FUN_802ff2b8(param_1,local_38[0],uVar4,local_b0,local_ac,local_a8,param_2);
      iVar3 = FUN_8046b110(uVar4,local_38[0]);
      if (iVar3 != 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(&local_a0,s_ASIC_call_failed___s_80826050,*ppuVar6);
        FUN_800edcbc(s_bcmHwCos_c_80826068,0x4ce,0x102,PTR_s_internal_error_8072c904);
      }
      uVar7 = uVar7 + 1;
      if (param_2[1] == 0) {
        if (7 < (int)uVar7) {
          iVar1 = iVar1 + 1;
          if (_DAT_80a0e85c <= iVar1) goto LAB_802fec6c;
          uVar7 = 0;
        }
        goto LAB_802fe920;
      }
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar4 = FUN_802ced38(0);
      FUN_802b79b0(uVar4,0,&local_a0);
      param_2[1] = 1;
      *(undefined2 *)(*(int *)param_2[2] + 4) = 0;
      *(int *)(*(int *)param_2[2] + 8) = local_9c - local_a0;
      *(undefined2 *)(*(int *)param_2[2] + 6) = 0;
      uVar2 = 2;
      *(int *)(*(int *)param_2[2] + 0xc) = local_94 - local_98;
    }
  }
  return uVar2;
}


/* 0x802feca4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802feca4(undefined4 param_1,char param_2,undefined1 param_3,char param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  int iVar3;
  char *pcVar5;
  undefined **ppuVar6;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined1 auStack_98 [80];
  undefined4 local_48 [3];
  char local_39;
  undefined1 *local_34;

  local_39 = param_2 << 2;
  FUN_802fc1a4(&local_c0,1,0);
  iVar1 = FUN_802b2818(param_1,*param_5,param_2,param_3,param_4);
  if (iVar1 == -0x10) {
    iVar1 = 0;
    if (0 < _DAT_80a0e85c) {
      local_34 = auStack_98;
      do {
        uVar4 = FUN_802ced38(iVar1);
        iVar3 = FUN_8046afa8(uVar4,local_48);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(local_34,s_ASIC_call_failed___s_80826074,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_8082608c,0x525,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b658(uVar4,local_48[0],0x10,0x8004000,0xfffff000);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_80826098,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808260b0,0x528,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046b728(uVar4,local_48[0],0x13,local_39,0xfc);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_808260bc,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808260d4,0x52b,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046bd48(uVar4,local_48[0],2);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_808260e0,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808260f8,0x52c,0x102,PTR_s_internal_error_8072c904);
        }
        if (*param_5 == 0) {
          iVar3 = FUN_8046abc4(uVar4,local_48[0],0xb,param_3);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_80826104,*ppuVar6);
            FUN_800edcbc(s_bcmHwCos_c_8082611c,0x535,0x102,PTR_s_internal_error_8072c904);
          }
          if (param_4 == -1) {
            iVar3 = FUN_8046abc4(uVar4,local_48[0],0xf,param_2);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_8082614c,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_80826164;
              uVar2 = 0x53b;
              goto LAB_802ff124;
            }
          }
          else {
            iVar3 = FUN_8046abc4(uVar4,local_48[0],0xf);
            if (iVar3 != 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar6 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_80826128,*ppuVar6);
              pcVar5 = s_bcmHwCos_c_80826140;
              uVar2 = 0x538;
LAB_802ff124:
              FUN_800edcbc(pcVar5,uVar2,0x102,PTR_s_internal_error_8072c904);
            }
          }
        }
        else {
          iVar3 = FUN_8046abc4(uVar4,local_48[0],0,0);
          if (iVar3 != 0) {
            if (iVar3 + 0x12U < 0x13) {
              ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar6 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_80826170,*ppuVar6);
            pcVar5 = s_bcmHwCos_c_80826188;
            uVar2 = 0x551;
            goto LAB_802ff124;
          }
        }
        FUN_802ff2b8(param_1,local_48[0],uVar4,local_c0,local_bc,local_b8,param_5);
        iVar3 = FUN_8046b110(uVar4,local_48[0]);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(&local_b0,s_ASIC_call_failed___s_80826194,*ppuVar6);
          FUN_800edcbc(s_bcmHwCos_c_808261ac,0x554,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = iVar1 + 1;
        if (param_5[1] != 0) {
          return 2;
        }
      } while (iVar1 < _DAT_80a0e85c);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar4 = FUN_802ced38(0);
      FUN_802b79b0(uVar4,0,&local_b0);
      param_5[1] = 1;
      *(undefined2 *)(*(int *)param_5[2] + 4) = 0;
      *(int *)(*(int *)param_5[2] + 8) = local_ac - local_b0;
      *(undefined2 *)(*(int *)param_5[2] + 6) = 0;
      uVar2 = 2;
      *(int *)(*(int *)param_5[2] + 0xc) = local_a4 - local_a8;
    }
  }
  return uVar2;
}


/* 0x802ff20c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ff20c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;

  local_38 = 0;
  local_34 = 0;
  if (_DAT_80a108a0 != 0) {
    iVar2 = 1;
    local_28 = 1;
    local_24 = 0;
    if (0 < _DAT_80a108a0) {
      iVar1 = -0x7f5ef74c;
      do {
        FUN_802ff7b8(0,iVar1,&local_28);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar2 <= _DAT_80a108a0);
    }
    _DAT_80a108a0 = 0;
  }
  FUN_802ff7b8(1,param_1,&local_38);
  return;
}


/* 0x802ff2b8 */

void FUN_802ff2b8(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined **ppuVar5;
  uint uVar6;
  uint local_resc;
  int local_e0;
  uint local_dc;
  uint local_d8 [4];
  int local_c8;
  int local_c4;
  undefined4 local_80 [2];
  undefined1 auStack_78 [80];

  uVar6 = 0;
  puVar4 = &local_resc;
  local_resc = param_4;
  do {
    if (*puVar4 != 0) {
      iVar3 = FUN_800eed0c(*puVar4);
      uVar6 = uVar6 * 0x20 + iVar3 + 1;
      if (uVar6 < 0x61) goto LAB_802ff350;
      break;
    }
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  uVar6 = 0xffffffff;
LAB_802ff350:
  if (-1 < (int)uVar6) {
    do {
      FUN_802bd924(uVar6 & 0xffff,&local_e0,&local_dc);
      uVar1 = uVar6;
      if (local_e0 == param_3) {
        local_d8[1] = 0;
        local_d8[0] = 0;
        uVar2 = local_dc;
        if ((int)local_dc < 0) {
          uVar2 = local_dc + 0x1f;
        }
        local_d8[(int)uVar2 >> 5] = local_d8[(int)uVar2 >> 5] | 1 << (local_dc & 0x1f);
        iVar3 = FUN_8046ae24(local_e0,param_2,local_80);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(local_d8 + 2,s_ASIC_call_failed___s_808261b8,*ppuVar5);
          FUN_800edcbc(s_bcmHwCos_c_808261d0,0x63a,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_8046bb0c(local_e0,local_80[0],local_d8[0],local_d8[1]);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(local_d8 + 2,s_ASIC_call_failed___s_808261dc,*ppuVar5);
          FUN_800edcbc(s_bcmHwCos_c_808261f4,0x63b,0x102,PTR_s_internal_error_8072c904);
        }
        if (param_1 == 0) {
          FUN_8046c10c(local_e0,local_80[0]);
        }
        else {
          iVar3 = FUN_8046b334(local_e0,local_80[0]);
          if (iVar3 < 0) {
            FUN_802b79b0(local_e0,local_dc,local_d8 + 2);
            *(undefined4 *)(param_7 + 4) = 1;
            *(short *)(**(int **)(param_7 + 8) + 4) = (short)uVar6;
            *(uint *)(**(int **)(param_7 + 8) + 8) = local_d8[3] - local_d8[2];
            *(undefined2 *)(**(int **)(param_7 + 8) + 6) = 0;
            *(int *)(**(int **)(param_7 + 8) + 0xc) = local_c4 - local_c8;
            iVar3 = FUN_8046b110(local_e0,local_80[0]);
            if (iVar3 == 0) {
              return;
            }
            if (iVar3 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80826200,*ppuVar5);
            FUN_800edcbc(s_bcmHwCos_c_80826218,0x64b,0x102,PTR_s_internal_error_8072c904);
            return;
          }
        }
        iVar3 = FUN_8046b110(local_e0,local_80[0]);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80826224,*ppuVar5);
          FUN_800edcbc(s_bcmHwCos_c_8082623c,0x652,0x102,PTR_s_internal_error_8072c904);
        }
      }
      for (; uVar1 < 0x60; uVar1 = uVar1 + 1) {
        uVar6 = uVar1 + 1;
        if ((1 << (uVar1 & 0x1f) & (&local_resc)[uVar1 >> 5]) != 0) {
          if (uVar6 < 0x61) goto LAB_802ff660;
          break;
        }
      }
      uVar6 = 0xffffffff;
LAB_802ff660:
    } while (-1 < (int)uVar6);
  }
  return;
}


/* 0x802ff69c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ff69c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;

  local_28 = 1;
  local_24 = 0;
  local_20 = param_3;
  uVar1 = FUN_802ff7b8(1,param_1,&local_28);
  _DAT_80a108a0 = _DAT_80a108a0 + 1;
  FUN_805e4eb0(_DAT_80a108a0 * 0x10 + -0x7f5ef75c,param_1,0x10);
  if (local_24 != 0) {
    iVar3 = 1;
    if (0 < _DAT_80a108a0) {
      iVar2 = -0x7f5ef74c;
      do {
        FUN_802ff7b8(0,iVar2,&local_28);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar3 <= _DAT_80a108a0);
    }
    _DAT_80a108a0 = 0;
  }
  return uVar1;
}


/* 0x802ff788 */

void FUN_802ff788(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802ff7b8(0,param_1,&local_18);
  return;
}


/* 0x802ff7b8 */

undefined4 FUN_802ff7b8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_28 [4];

  uVar1 = *(undefined1 *)(param_2 + 3);
  uVar2 = *(undefined1 *)((int)param_2 + 0xd);
  uVar3 = 1;
  switch(*param_2) {
  case 1:
    uVar5 = 0;
    puVar4 = local_28;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_802fc1a4(local_28,0,*(undefined2 *)(param_2 + 1));
    uVar3 = FUN_802fc2a0(param_1,local_28[0],local_28[1],local_28[2],*(undefined2 *)(param_2 + 1),
                         uVar1,uVar2,param_3);
    break;
  case 2:
    uVar3 = FUN_802fc83c(param_1,*(undefined2 *)(param_2 + 1),uVar1,uVar2,param_3);
    break;
  case 4:
    uVar3 = FUN_802fd070(param_1,param_2[1],uVar1,uVar2,param_3);
    break;
  case 5:
    if (param_2[1] == 2) {
      uVar3 = FUN_802fe818(param_1,param_3);
    }
    else {
      if (param_2[1] != 3) {
        return 1;
      }
      uVar3 = FUN_802feca4(param_1,param_2[2] & 0xff,uVar1,uVar2,param_3);
    }
    break;
  case 6:
    uVar3 = FUN_802fd8e0(param_1,param_2[1],*(undefined2 *)(param_2 + 2),
                         *(undefined2 *)((int)param_2 + 10),uVar1,uVar2,param_3);
  }
  return uVar3;
}


/* 0x802ff950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ff950(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int local_res4 [3];
  int local_90 [4];
  undefined4 local_80;
  int local_7c;
  undefined1 *local_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [88];

  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  if (*(int *)((param_1 & 0xffff) * 0x14 + -0x7f5ebc20) != 0) {
    uVar5 = 0;
    piVar4 = local_90;
    do {
      *piVar4 = 0;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    piVar6 = local_90;
    piVar4 = (int *)((param_1 & 0xffff) * 0x14 + -0x7f5ebc1c);
    do {
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      uVar5 = uVar5 + 1;
      *piVar6 = iVar2;
      piVar6 = piVar6 + 1;
    } while (uVar5 < 3);
    piVar4 = local_res4;
    piVar6 = local_90;
    if (piVar4 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      uVar5 = 0;
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        if (*piVar6 != iVar2) {
          bVar1 = false;
          goto LAB_802ffa38;
        }
        uVar5 = uVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar5 < 3);
      bVar1 = true;
    }
LAB_802ffa38:
    local_78 = auStack_70;
    if (!bVar1) {
      param_1 = param_1 & 0xffff;
      iVar2 = param_1 * 0x14;
      local_80 = 0;
      local_7c = 0;
      FUN_802fc2a0(0,local_90[0],local_90[1],local_90[2],param_1,
                   *(undefined1 *)(iVar2 + -0x7f5ebc10),*(undefined1 *)(iVar2 + -0x7f5ebc0f),
                   &local_80);
      FUN_802fc2a0(1,local_res4[0],local_res4[1],local_res4[2],param_1,
                   *(undefined1 *)(iVar2 + -0x7f5ebc10),*(undefined1 *)(iVar2 + -0x7f5ebc0f),
                   &local_80);
      if (local_7c != 0) {
        uVar3 = FUN_80305588(param_1);
        FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80968ba8 + 4),uVar3);
        FUN_800cfcf0(0x26,auStack_68);
      }
    }
  }
  return;
}


/* 0x802ffb88 */

void FUN_802ffb88(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_30 [16];

  uVar4 = 1;
  param_1 = param_1 & 0xffff;
  iVar2 = -0x7f614e9c;
  iVar3 = 0x18;
  do {
    if (*(int *)(iVar3 + -0x7f614ec0) == 1) {
      uVar1 = 0;
      if (iVar2 != 0) {
        if (param_1 == 0 || 0x60 < param_1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((param_1 - 1 >> 5) * 4 + iVar2) & 1 << (param_1 - 1 & 0x1f);
        }
      }
      if (uVar1 != 0) {
        FUN_802f8a80(iVar2,auStack_30);
      }
    }
    iVar2 = iVar2 + 0x18;
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x18;
  } while (uVar4 < 0xb5);
  return;
}


/* 0x802ffc74 */

void FUN_802ffc74(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [16];

  iVar3 = param_1 * 0x18;
  puVar4 = (undefined4 *)(iVar3 + -0x7f614eb4);
  FUN_802f8a80(puVar4,auStack_30);
  uVar2 = 0;
  *(undefined2 *)(iVar3 + -0x7f614eb8) = param_2;
  *(undefined4 *)(iVar3 + -0x7f614ebc) = param_4;
  do {
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = uVar2 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (uVar2 < 3);
  *(undefined4 *)(param_1 * 0x18 + -0x7f614ec0) = 1;
  return;
}


/* 0x802ffd44 */

void FUN_802ffd44(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  param_1 = param_1 * 0x18;
  puVar1 = (undefined4 *)(param_1 + -0x7f614eb4);
  *(undefined4 *)(param_1 + -0x7f614ec0) = 0;
  *(undefined2 *)(param_1 + -0x7f614eb8) = 0;
  *(undefined4 *)(param_1 + -0x7f614ebc) = 0;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  return;
}


/* 0x802ffda0 */

void FUN_802ffda0(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  iVar1 = 0x18;
  do {
    *(undefined4 *)(iVar1 + -0x7f614ec0) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x18;
  } while (uVar2 < 0xb5);
  return;
}


/* 0x802ffdcc */

void FUN_802ffdcc(void)

{
  int iVar1;
  uint uVar2;

  FUN_805f2918(s_Addrmgr_Gamma_Datapath_Info_80826250);
  uVar2 = 1;
  iVar1 = 0x18;
  do {
    if (*(int *)(iVar1 + -0x7f614ec0) == 1) {
      FUN_805f2918(s_Datapath_entry__ld_80826270,uVar2);
      FUN_805f2918(s_Vlan____d_80826288,*(undefined2 *)(iVar1 + -0x7f614eb8));
      FUN_805f2918(s_Priority____d_8082629c,*(undefined4 *)(iVar1 + -0x7f614ebc));
      FUN_805f2918(s_Member_Lports___808262b0);
      FUN_80402150(iVar1 + -0x7f614eb4);
      FUN_805f2918(&DAT_808262c8);
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x18;
  } while (uVar2 < 0xb5);
  FUN_805f2918(&DAT_808262cc);
  return;
}


/* 0x802ffec0 */

void FUN_802ffec0(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bd708(local_10,local_c);
  return;
}


/* 0x802fff00 */

void FUN_802fff00(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bd728(local_10,local_c);
  return;
}


/* 0x802fff40 */

int FUN_802fff40(undefined2 param_1)

{
  int iVar1;
  undefined1 auStack_18 [4];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bd458(local_10,local_c,0x12,auStack_18);
  iVar1 = local_14;
  FUN_802bd458(local_10,local_c,0x13,auStack_18);
  iVar1 = iVar1 + local_14;
  FUN_802bd458(local_10,local_c,3,auStack_18);
  return iVar1 + local_14;
}


/* 0x802fffe0 */

/* WARNING: Removing unreachable block (ram,0x803000c8) */
/* WARNING: Removing unreachable block (ram,0x80300284) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802fffe0(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar4;
  int iVar3;
  int *piVar5;
  uint uVar6;
  undefined **ppuVar7;
  undefined1 auStack_60 [80];

  if (param_2 == 0) {
    switch(param_1) {
    case 2:
      goto switchD_80300018_caseD_2;
    case 3:
      for (uVar6 = 0; uVar2 = FUN_802ce514(), uVar6 < uVar2; uVar6 = uVar6 + 1) {
        uVar4 = FUN_802ced38(uVar6);
        iVar3 = FUN_802bd748(uVar4,0x18,0);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808262f8,*ppuVar7);
          FUN_800edcbc(s_bcmHwFeatures_c_80826310,0xf8,0x102,PTR_s_internal_error_8072c904);
        }
      }
      break;
    case 5:
      _DAT_80a0e858 = 0;
      break;
    case 0x10:
      param_3 = param_3 & 0xffff;
      if (param_3 != 0 && param_3 < 0x41) {
        *(uint *)(&DAT_8091da38 + (param_3 - 1 >> 5) * 4) =
             *(uint *)(&DAT_8091da38 + (param_3 - 1 >> 5) * 4) & ~(1 << (param_3 - 1 & 0x1f));
      }
      uVar6 = 0;
      piVar5 = (int *)&DAT_8091da38;
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_803002b4;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 2);
      bVar1 = false;
LAB_803002b4:
      if (!bVar1) {
        FUN_802b82e4(0);
      }
    }
  }
  else {
    switch(param_1) {
    case 2:
switchD_80300018_caseD_2:
      FUN_80306c14(param_2);
      break;
    case 3:
      for (uVar6 = 0; uVar2 = FUN_802ce514(), uVar6 < uVar2; uVar6 = uVar6 + 1) {
        uVar4 = FUN_802ced38(uVar6);
        iVar3 = FUN_802bd748(uVar4,0x18,1);
        if (iVar3 != 0) {
          if (iVar3 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808262d0,*ppuVar7);
          FUN_800edcbc(s_bcmHwFeatures_c_808262e8,0x97,0x102,PTR_s_internal_error_8072c904);
        }
      }
      break;
    case 5:
      _DAT_80a0e858 = 1;
      break;
    case 0x10:
      uVar6 = 0;
      piVar5 = (int *)&DAT_8091da38;
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_803000f8;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 2);
      bVar1 = false;
LAB_803000f8:
      if (!bVar1) {
        FUN_802b82e4(1);
      }
      param_3 = param_3 & 0xffff;
      if (param_3 != 0 && param_3 < 0x41) {
        *(uint *)(&DAT_8091da38 + (param_3 - 1 >> 5) * 4) =
             *(uint *)(&DAT_8091da38 + (param_3 - 1 >> 5) * 4) | 1 << (param_3 - 1 & 0x1f);
      }
    }
  }
  return;
}

