/* Ghidra pseudocode, grouped by entry address. */

/* 0x800b00bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b00bc(ushort param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_2;
  uVar1 = (uint)*(ushort *)(param_2 + 1);
  FUN_80621c94(_DAT_80964650,0xffffffff);
  if (uVar1 < 0x41 && 0 < iVar3) {
    uVar4 = (uint)param_1;
    uVar2 = uVar1;
    do {
      if ((param_2 + 2 == (int *)0x0) || (uVar1 == 0 || 0x40 < uVar1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = (param_2 + 2)[uVar1 - 1 >> 5] & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        if (*(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x4c == 0) {
          uVar1 = 0;
        }
        else if (uVar4 == 0 || 0x60 < uVar4) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar4 - 1 >> 5) * 4 +
                           *(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x4c) &
                  1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          FUN_800afd44(param_1,uVar2 & 0xffff);
        }
        iVar3 = iVar3 + -1;
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xffff;
    } while (uVar1 < 0x41 && 0 < iVar3);
  }
  FUN_80621a38(_DAT_80964650);
  return;
}


/* 0x800b0260 */

void FUN_800b0260(void)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  char *pcVar4;
  ushort uVar5;
  undefined1 auStack_28 [16];

  uVar5 = 1;
  uVar3 = 1;
  do {
    if ((uVar3 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x2a) != 0)) {
      FUN_800ac80c(uVar3,auStack_28);
      FUN_805f2918(s__12s___806e0aa0,auStack_28);
      uVar3 = 1;
      do {
        sVar2 = FUN_800ade2c(uVar5);
        if (sVar2 != 0) {
          iVar1 = FUN_800b4a50(uVar3 & 0xffff);
          if (iVar1 == 2) {
            pcVar4 = s_Port__d___Untagged_806e0aac;
          }
          else {
            if (iVar1 != 1) goto LAB_800b0318;
            pcVar4 = s_Port__d___Tagged_806e0ac0;
          }
          FUN_805f2918(pcVar4,uVar3);
        }
LAB_800b0318:
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0x61);
    }
    uVar5 = uVar5 + 1;
    uVar3 = (uint)uVar5;
    if (0x40 < uVar5) {
      return;
    }
  } while( true );
}


/* 0x800b0358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b0358(void)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  bool bVar5;
  int iVar6;
  ushort uVar7;
  undefined1 auStack_38 [16];

  bVar5 = false;
  uVar7 = 1;
  do {
    FUN_80621c94(_DAT_80964654,0xffffffff);
    iVar6 = (uint)uVar7 * 0xc;
    uVar3 = *(undefined2 *)(iVar6 + -0x7f699390);
    uVar4 = *(undefined2 *)(iVar6 + -0x7f69938e);
    bVar1 = *(byte *)(iVar6 + -0x7f69938c);
    bVar2 = *(byte *)(iVar6 + -0x7f69938b);
    FUN_80621a38(_DAT_80964654);
    if (bVar1 != 0 || bVar2 != 0) {
      if (!bVar5) {
        bVar5 = true;
        FUN_805f2918(s_Ports_configured_with_temporary_P_806e0ad4);
      }
      FUN_800d7698((uint)uVar7,auStack_38);
      FUN_805f2918(s_Port__s_806e0afc,auStack_38);
      FUN_805f2918(s_pvid____d_806e0b08,uVar3);
      FUN_805f2918(s_cfg_pvid____d_806e0b18,uVar4);
      FUN_805f2918(s_applId____x_806e0b2c,bVar1);
      FUN_805f2918(s_noTag____x_806e0b3c,bVar2);
      if ((bVar2 != 0) && ((bVar1 & bVar2) == 0)) {
        FUN_805f2918(s_____ERROR_inconsistent_tpvid___n_806e0b4c);
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x61);
  return;
}


/* 0x800b04e0 */

void FUN_800b04e0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined *puVar7;
  char *pcVar8;
  char local_50 [4];
  char local_4c [4];
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c;
  char local_3b;
  char local_3a;
  undefined1 auStack_38 [16];
  uint local_28 [2];

  local_50 = (char  [4])s_vlanAttrShow_<vlanId>_806e0b80._0_4_;
  local_4c = (char  [4])s_vlanAttrShow_<vlanId>_806e0b80._4_4_;
  local_48 = (char  [4])s_vlanAttrShow_<vlanId>_806e0b80._8_4_;
  local_44 = (char  [4])s_vlanAttrShow_<vlanId>_806e0b80._12_4_;
  local_40 = (char  [4])s_vlanAttrShow_<vlanId>_806e0b80._16_4_;
  local_3c = s_vlanAttrShow_<vlanId>_806e0b80[0x14];
  local_3b = s_vlanAttrShow_<vlanId>_806e0b80[0x15];
  local_3a = s_vlanAttrShow_<vlanId>_806e0b80[0x16];
  bVar1 = false;
  bVar2 = false;
  pcVar8 = local_50;
  if (param_2 == 2) {
    uVar3 = FUN_805e4980(*(undefined4 *)(param_3 + 4),0,10);
    FUN_805f2cf0(auStack_38,&DAT_806e0ba4,uVar3);
    iVar4 = FUN_80135704(&DAT_80746770,auStack_38);
    if (iVar4 != 0) {
      iVar4 = FUN_80135840(&DAT_80746770,s_VLAN_ATTRIBUTE__s_807477e0,auStack_38,local_28);
      if (iVar4 == 0) {
        return;
      }
      uVar5 = FUN_800addbc(uVar3 & 0xffff);
      uVar5 = uVar5 & 0xffff;
      if (uVar5 == 0 || 0x40 < uVar5) {
        return;
      }
      uVar5 = *(uint *)(*(int *)(&DAT_80967100 + uVar5 * 4) + 4);
      FUN_805f2918(s_Attributes_for_vlan_id__d__806e0ba8,uVar3);
      FUN_805f2918(s_dexter___806e0bc4);
      if ((local_28[0] & 1) == 0) {
        FUN_805f2918(&DAT_806e0bd8);
        if ((int)uVar5 < 0) {
          bVar1 = true;
        }
      }
      else {
        FUN_805f2918(&DAT_806e0bd4);
        if (-1 < (int)uVar5) {
          bVar1 = true;
        }
      }
      FUN_805f2918(s___lorenz___806e0bdc);
      if ((local_28[0] & 8) == 0) {
        FUN_805f2918(&DAT_806e0bec);
        if ((uVar5 & 0x40000000) != 0) {
          bVar2 = true;
        }
      }
      else {
        FUN_805f2918(&DAT_806e0be8);
        if ((uVar5 & 0x40000000) == 0) {
          bVar2 = true;
        }
      }
      FUN_805f2918(s___autoAlloc___806e0bf0);
      puVar7 = &DAT_806e0c04;
      if ((local_28[0] & 2) != 0) {
        puVar7 = &DAT_806e0c00;
      }
      FUN_805f2918(puVar7);
      FUN_805f2918(s___userAutoAlloc___806e0c08);
      puVar7 = &DAT_806e0c20;
      if ((local_28[0] & 4) != 0) {
        puVar7 = &DAT_806e0c1c;
      }
      FUN_805f2918(puVar7);
      FUN_805f2918(&DAT_806e0c24);
      if (bVar1) {
        FUN_805f2918(s_VLS_Untrusted_attribute_inconsis_806e0c28);
      }
      if (bVar2) {
        FUN_805f2918(s_VLS_lldpRpVlan_attribute_inconsi_806e0c50);
        return;
      }
      return;
    }
    pcVar8 = *(char **)(param_3 + 4);
    pcVar6 = s_vlan__s_does_not_exist_806e0c78;
  }
  else {
    pcVar6 = s_Usage___s_806e0b98;
  }
  FUN_805f2918(pcVar6,pcVar8);
  return;
}


/* 0x800b0804 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b0804(void)

{
  short sVar2;
  int iVar1;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  uint uVar8;
  undefined *puVar9;
  undefined1 auStack_40 [16];
  uint local_30 [4];

  FUN_805f2918(s_Vlan_Name_State_Type_Vlan_Port_M_806e0c90);
  uVar8 = 1;
  FUN_805f2918(s__________________________________806e0cdc);
  piVar7 = (int *)&DAT_80967104;
  do {
    if ((uVar8 != 0) && (*(short *)(*piVar7 + 0x2a) != 0)) {
      FUN_800ac80c(uVar8 & 0xffff,auStack_40);
      puVar6 = (undefined *)0x806e0d48;
      if ((*(byte *)(*piVar7 + 8) & 0x7f) != 0) {
        puVar6 = &DAT_806e0d44;
      }
      if ((*(byte *)(*piVar7 + 8) & 0x80) == 0) {
        puVar9 = &DAT_806e0d54;
      }
      else {
        puVar9 = &DAT_806e0d50;
      }
      FUN_805f2918(s__2d__12s__4s__4s_806e0d2c,*(undefined2 *)(*piVar7 + 0x2a),auStack_40,puVar6,
                   puVar9);
      for (iVar1 = FUN_80402150(*piVar7 + 0x4c); iVar1 < 0x1b; iVar1 = iVar1 + 1) {
        FUN_805f2918(&DAT_806e0d5c);
      }
      FUN_80402150(*piVar7 + 0x58);
      FUN_805f2918(&DAT_806e0d60);
    }
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 1;
  } while ((int)uVar8 < 0x41);
  uVar8 = 1;
  FUN_805f2918(&DAT_806e0d64);
  FUN_805f2918(s_Vlan_Name_Ports_in_Vlan_Auto_Mod_806e0d68);
  FUN_805f2918(s__________________________________806e0da8);
  piVar7 = (int *)&DAT_80967104;
  do {
    if ((uVar8 != 0) && (uVar4 = 0, *(short *)(*piVar7 + 0x2a) != 0)) {
      puVar3 = local_30;
      do {
        *puVar3 = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      sVar2 = FUN_800ade2c(uVar8 & 0xffff);
      uVar4 = 1;
      if (sVar2 != 0) {
        uVar5 = 1;
        while( true ) {
          iVar1 = FUN_800b4a50(uVar5,sVar2);
          if ((iVar1 == 2) && (uVar4 != 0 && uVar4 < 0x61)) {
            local_30[uVar4 - 1 >> 5] = local_30[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
          }
          uVar4 = uVar4 + 1;
          if (0x60 < (int)uVar4) break;
          uVar5 = uVar4 & 0xffff;
        }
      }
      FUN_800ac80c(uVar8 & 0xffff,auStack_40);
      FUN_805f2918(s__2d__12s_806e0de8,*(undefined2 *)(*piVar7 + 0x2a),auStack_40);
      for (iVar1 = FUN_80402150(*piVar7 + 100); iVar1 < 0x1b; iVar1 = iVar1 + 1) {
        FUN_805f2918(&DAT_806e0df4);
      }
      FUN_80402150(local_30);
      FUN_805f2918(&DAT_806e0df8);
    }
    uVar8 = uVar8 + 1;
    piVar7 = piVar7 + 1;
  } while ((int)uVar8 < 0x41);
  FUN_805f2918(&DAT_806e0dfc);
  FUN_805f2918(s_Preconf___lu__Init___lu__Config__806e0e00,_DAT_8091d3ec,_DAT_8091d3dc,_DAT_8091d3e4
               ,_DAT_8091d3d8,_DAT_8091d3e8);
  FUN_805f2918(s_Security_VLANs_Info__806e0e48);
  FUN_805f2918(s_VLAN_numbers___806e0e60);
  FUN_80402580(&DAT_8096467c);
  FUN_805f2918(&DAT_806e0e74);
  FUN_805f2918(s_VLANs_count____lu_806e0e78,_DAT_80964684);
  return;
}


/* 0x800b0b6c */

void FUN_800b0b6c(void)

{
  FUN_805f2918(s_______________VLS_Counters_______806e0e90);
  FUN_805f2918(s_Total_Pkts_received_by_VLS____ld_806e0ec0,DAT_806e095c);
  FUN_805f2918(s_Tagged_pkts_received____ld_806e0ee4,DAT_806e0960);
  FUN_805f2918(s_Total_Pkts_dropped_by_VLS____ld_806e0f08,DAT_806e0964);
  FUN_805f2918(s_Ingress_Rule_failures____ld_806e0f2c,DAT_806e0978);
  FUN_805f2918(s_Rcvd_on_blocked_ports____ld_806e0f50,DAT_806e0968);
  FUN_805f2918(s_CPU_loopback_packets____ld_806e0f74,DAT_806e096c);
  FUN_805f2918(s_No_demux_found____ld_806e0f98,DAT_806e0974);
  FUN_805f2918(s_No_reason_found____ld_806e0fbc,DAT_806e0970);
  FUN_805f2918(s_Total_Pkts_xmitted_by_VLS____ld_806e0fe0,DAT_806e097c);
  FUN_805f2918(s_Stolen_pkt_forwarded____ld_806e1004,DAT_806e0984);
  FUN_805f2918(s_Stolen_pkt_copied_fwd____ld_806e1028,DAT_806e0980);
  FUN_805f2918(s_Total_PKTs_discarded_because_not_806e104c,DAT_806e0988);
  return;
}


/* 0x800b0cb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b0cb4(void)

{
  FUN_805f2918(s________VLS_RX_Protocol_Counters___806e107c);
  FUN_805f2918(s_ipv4____10ld_ipv6____10ld_806e10d0,_DAT_80966814,_DAT_80966818);
  FUN_805f2918(s_arp____10ld_ipx____10ld_806e110c,_DAT_8096681c,_DAT_80966820);
  FUN_805f2918(s_lldp____10ld_cdp____10ld_806e1148,_DAT_80966880,_DAT_8096686c);
  FUN_805f2918(s_stp____10ld_802_1x____10ld_806e1184,_DAT_80966834,_DAT_80966868);
  FUN_805f2918(s_meshing____10ld_xrrp____10ld_806e11c0,_DAT_80966854,_DAT_80966870);
  FUN_805f2918(s_lacp____10ld_discover____10ld_806e11fc,_DAT_80966850,_DAT_80966858);
  FUN_805f2918(s_stacking_config____10ld_stacking_806e1238,_DAT_8096685c,_DAT_80966860);
  FUN_805f2918(s_garp____10ld_hplap____10ld_806e1274,_DAT_80966844,_DAT_8096687c);
  FUN_805f2918(s_pagp____10ld_udld____10ld_806e12b0,_DAT_8096684c,_DAT_80966884);
  FUN_805f2918(s_loop_protect____10ld_806e12ec,_DAT_80966888);
  return;
}


/* 0x800b0dd4 */

void FUN_800b0dd4(void)

{
  FUN_805e5050(0x80966810,0,0x7c);
  return;
}


/* 0x800b0e68 */

void FUN_800b0e68(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [12];
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_20;
  undefined1 auStack_18 [8];

  FUN_805f2918(s_Ports_not_configured__trunked__o_806e1308);
  uVar3 = 1;
  FUN_805f2918(s_LPort_Number_TRUNK_STATE_AUTO_VL_806e134c);
  uVar2 = 1;
  FUN_805f2918(s__________________________________806e1380);
  do {
    iVar1 = FUN_800b4cec(uVar2);
    if (iVar1 != 0) {
      FUN_800d70c4(uVar2,auStack_38);
      FUN_800b4d88(uVar2,auStack_18);
      FUN_805f2918(s__6d__6d__4ld__4ld_806e13b4,uVar3,local_28,local_2c,local_20);
      FUN_80401e80(auStack_18,0x40);
      FUN_805f2918(&DAT_806e13d8);
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar3 & 0xffff;
  } while ((int)uVar3 < 0x61);
  FUN_800d6594();
  return;
}


/* 0x800b0f40 */

void FUN_800b0f40(void)

{
  FUN_800f4d4c(s_vlanInfoShow_80663600,s_Information_about_all_vlans_80663610);
  FUN_80162440(s_vlanInfoShow_80663600,s_Information_about_all_vlans_80663610,
               s_VLANInfoshow_8066362c,FUN_800b0804);
  FUN_800f4d4c(s_vlsCountersShow_80663684,s_Show_VLS_counters_80663694);
  FUN_80162440(s_vlsCountersShow_80663684,s_Show_VLS_counters_80663694,s_VLSCOUNTersshow_806636a8,
               FUN_800b0b6c);
  FUN_800f4d4c(s_vlsClearCounters_806636b8,s_Clear___Zero_VLS_counters_806636cc);
  FUN_80162440(s_vlsClearCounters_806636b8,s_Clear___Zero_VLS_counters_806636cc,
               s_vlsClearCounters_806636e8,&LAB_800b0e00);
  FUN_800f4d4c(s_portVlanInfoShow_8066363c,s_Information_about_vlan_ports_80663650);
  FUN_80162440(s_portVlanInfoShow_8066363c,s_Information_about_vlan_ports_80663650,
               s_PORTVLANinfoshow_80663670,FUN_800b0e68);
  FUN_800f4d4c(s_vlsProtoCountersShow_806636fc,s_Show_VLS_protocol_RX_counters_80663714);
  FUN_80162440(s_vlsProtoCountersShow_806636fc,s_Show_VLS_protocol_RX_counters_80663714,
               s_VLSPROTOCOUNTersshow_80663734,FUN_800b0cb4);
  FUN_800f4d4c(s_vlsProtoClearCounters_8066374c,s_Clear_VLS_protocol_counters_80663764);
  FUN_80162440(s_vlsProtoClearCounters_8066374c,s_Clear_VLS_protocol_counters_80663764,
               s_vlsProtoClearCounters_80663780,FUN_800b0dd4);
  FUN_800f4d4c(s_portEgressListShow_80663798,s_Information_on_Port_Egress_List_806637ac);
  FUN_80162440(s_portEgressListShow_80663798,s_Information_on_Port_Egress_List_806637ac,
               s_PORTEGRESSlistshow_806637cc,FUN_800b0260);
  FUN_800f4d4c(s_tpvidShow_806637e0,s_List_temporary_Pvid_Information_806637ec);
  FUN_80162440(s_tpvidShow_806637e0,s_List_temporary_Pvid_Information_806637ec,s_TPVIDshow_8066380c,
               FUN_800b0358);
  FUN_800f4d4c(s_vlanAttrShow_80663818,s_List_attributes_for_specified_VL_80663828);
  FUN_80162440(s_vlanAttrShow_80663818,s_List_attributes_for_specified_VL_80663828,
               s_VLANAttrShow_8066384c,FUN_800b04e0);
  return;
}


/* 0x800b1160 */

void FUN_800b1160(void)

{
  int iVar1;
  int *piVar2;
  short *psVar3;

  FUN_805f2918(s_Vlan_to_Vid__Vlan_Number_Vlan_ID_806e13dc);
  iVar1 = 1;
  FUN_805f2918(s_____________________806e1400);
  piVar2 = (int *)&DAT_80967104;
  do {
    if (*(short *)(*piVar2 + 0x38) != 0) {
      FUN_805f2918(s__4d__4d_806e1424,iVar1,(int)*(short *)(*piVar2 + 0x38));
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x41);
  iVar1 = 1;
  FUN_805f2918(s_Vid_to_Vlan__Vlan_Id_Vlan_Number_806e1444);
  FUN_805f2918(s_____________________806e146c);
  psVar3 = (short *)&DAT_80964812;
  do {
    if (*psVar3 != 0) {
      FUN_805f2918(s__4d__4d_806e1494,iVar1,*psVar3);
    }
    iVar1 = iVar1 + 1;
    psVar3 = psVar3 + 1;
  } while (iVar1 < 0xffe);
  return;
}


/* 0x800b1250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b1250(short *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = (uint)(ushort)param_1[1];
  if ((uVar6 == 0) || (*(short *)(*(int *)(&DAT_80967100 + uVar6 * 4) + 0x2a) == 0)) {
    uVar1 = 0;
  }
  else {
    if ((param_1[3] == 0) || (0x60 < (ushort)param_1[3])) {
      uVar4 = 1;
      uVar7 = 0x60;
    }
    else {
      uVar4 = (uint)(ushort)param_1[3];
      uVar7 = (uint)(ushort)param_1[3];
    }
    FUN_80621c94(_DAT_80964654,0xffffffff);
    uVar5 = uVar4;
    while (uVar4 <= uVar7) {
      iVar2 = FUN_800ad6f8(param_1,uVar4);
      if (iVar2 == 2) {
        if (uVar4 == 0 || 0x60 < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = (&DAT_8073578c)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
        }
        uVar3 = uVar5 & 0xffff;
        if ((uVar4 != 0) && (iVar2 = FUN_800adb5c(uVar3), iVar2 != 0)) {
          iVar2 = FUN_800b4a50(uVar3,*param_1);
          if ((iVar2 == 2) ||
             ((*(char *)(uVar3 * 0xc + -0x7f69938c) != '\0' &&
              (*(short *)(uVar3 * 0xc + -0x7f699390) != 0)))) {
            uVar4 = uVar5 & 0xffff;
            if ((*(char *)(uVar4 * 0xc + -0x7f69938c) != '\0') &&
               ((*param_1 != *(short *)(uVar4 * 0xc + -0x7f699390) &&
                (iVar2 = FUN_800b4a50(uVar4,*param_1), iVar2 == 1)))) {
              FUN_800b2e90(uVar4,uVar6,3,param_2);
            }
          }
          else {
            FUN_800b2b18(uVar3,uVar6,2,param_2);
          }
        }
        iVar2 = FUN_800d73b4(uVar5 & 0xffff);
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x2a) == 1)) {
          *(short *)((uVar5 & 0xffff) * 0xc + -0x7f69938e) = *param_1;
        }
      }
      else {
        if (iVar2 < 3) {
          if (iVar2 != 1) goto LAB_800b1838;
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar4 = 0;
          }
          else {
            uVar4 = (&DAT_8073578c)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
          }
          uVar3 = uVar5 & 0xffff;
          if (((uVar4 != 0) && (iVar2 = FUN_800adb5c(uVar3), iVar2 != 0)) &&
             ((iVar2 = FUN_800b4a50(uVar3,*param_1), iVar2 != 1 ||
              (iVar2 = FUN_800acc28(uVar3,uVar6), iVar2 != 0)))) {
            if (*(char *)(uVar3 * 0xc + -0x7f69938c) == '\0') {
              if (*param_1 != 0) goto LAB_800b143c;
            }
            else if (*(short *)(uVar3 * 0xc + -0x7f699390) != *param_1) {
LAB_800b143c:
              if (*(char *)((uVar5 & 0xffff) * 0xc + -0x7f69938b) == '\0') {
                uVar1 = 1;
LAB_800b16f0:
                FUN_800b2b18(uVar5 & 0xffff,uVar6,uVar1,param_2);
              }
            }
          }
        }
        else if (iVar2 == 3) {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar4 = 0;
          }
          else {
            uVar4 = (&DAT_8073578c)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
          }
          uVar3 = uVar5 & 0xffff;
          if (((uVar4 != 0) && (iVar2 = FUN_800adb5c(uVar3), iVar2 != 0)) &&
             (iVar2 = FUN_800acb10(uVar3,uVar6), iVar2 != 0)) {
            if (*(char *)(uVar3 * 0xc + -0x7f69938c) == '\0') {
              if (*param_1 != 0) goto LAB_800b17d8;
            }
            else if (*param_1 != *(short *)(uVar3 * 0xc + -0x7f699390)) {
LAB_800b17d8:
              FUN_800b2e90(uVar5 & 0xffff,uVar6,3,param_2);
              *(undefined4 *)((uVar5 & 0xffff) * 0xc + -0x7f699388) = 0;
            }
          }
        }
        else {
          if (iVar2 != 4) goto LAB_800b1838;
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar4 = 0;
          }
          else {
            uVar4 = (&DAT_8073578c)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
          }
          if ((uVar4 != 0) && (iVar2 = FUN_800adb5c(uVar5 & 0xffff), iVar2 != 0)) {
            iVar2 = (uVar5 & 0xffff) * 0xc;
            if (*(char *)(iVar2 + -0x7f69938c) == '\0') {
              if (*param_1 != 0) goto LAB_800b16bc;
            }
            else if (*param_1 != *(short *)(iVar2 + -0x7f699390)) {
LAB_800b16bc:
              iVar2 = FUN_800b4c78(uVar5 & 0xffff,uVar6);
              if (iVar2 != 0) {
                FUN_800b2e90(uVar5 & 0xffff,uVar6,3,param_2);
              }
              uVar1 = 4;
              goto LAB_800b16f0;
            }
          }
        }
        iVar2 = (uVar5 & 0xffff) * 0xc;
        if (*param_1 == *(short *)(iVar2 + -0x7f69938e)) {
          *(undefined2 *)(iVar2 + -0x7f69938e) = 0;
        }
      }
LAB_800b1838:
      uVar5 = uVar5 + 1;
      uVar4 = uVar5 & 0xffff;
    }
    FUN_80621a38(_DAT_80964654);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800b188c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b188c(ushort *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte bVar4;
  uint *puVar2;
  undefined4 uVar3;
  ushort *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  undefined1 auStack_a0 [8];
  short asStack_98 [55];
  ushort local_2a;

  local_2a = *param_1;
  iVar14 = 0;
  if (local_2a != 0 && local_2a < 0xfff) {
    uVar1 = param_1[1];
    uVar13 = (uint)uVar1;
    if (uVar13 != 0 && uVar13 < 0x41) {
      if (param_2 == 2) {
        puVar12 = *(undefined1 **)(&DAT_80967100 + uVar13 * 4);
        FUN_80621c94(_DAT_80964650,0xffffffff);
        puVar12[8] = 0;
        bVar4 = puVar12[8];
        if (param_3 == 1) {
          bVar4 = bVar4 | 0x80;
        }
        uVar9 = 0;
        puVar7 = (undefined4 *)(puVar12 + 0x4c);
        puVar12[8] = bVar4;
        *(ushort *)(puVar12 + 0x2a) = uVar1;
        do {
          *puVar7 = 0;
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 < 3);
        uVar9 = 0;
        puVar7 = (undefined4 *)(puVar12 + 0x58);
        do {
          *puVar7 = 0;
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 < 3);
        puVar5 = param_1 + 4;
        uVar3 = FUN_805e5490(puVar5);
        FUN_805e4eb0(puVar12 + 9,puVar5,uVar3);
        iVar14 = FUN_805e5490(puVar5);
        puVar12[iVar14 + 9] = 0;
        FUN_805e5050(puVar12 + 0x78,0,8);
        uVar3 = FUN_803c93e0();
        *(undefined4 *)(puVar12 + 0x34) = uVar3;
        *(undefined4 *)(puVar12 + 0x2c) = *(undefined4 *)(puVar12 + 0x34);
        uVar9 = 0;
        puVar7 = (undefined4 *)(puVar12 + 100);
        *(undefined4 *)(puVar12 + 0x30) = *(undefined4 *)(puVar12 + 0x34);
        *puVar12 = 0;
        *(undefined4 *)(puVar12 + 0x70) = 0;
        *(undefined4 *)(puVar12 + 0x74) = 1;
        do {
          *puVar7 = 0;
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 < 3);
        iVar14 = FUN_800aca74(uVar13);
        if (iVar14 != 0) {
          FUN_800d80c4(asStack_98);
          uVar9 = 1;
          uVar10 = 0;
          do {
            if (uVar9 == 0 || 0x60 < uVar9) {
              uVar8 = 0;
            }
            else {
              uVar8 = (&DAT_8073578c)[uVar10 >> 5] & 1 << (uVar10 & 0x1f);
            }
            if ((uVar8 != 0) &&
               (((0x30 < uVar9 || (asStack_98[uVar9] == 0)) && (uVar9 != 0 && uVar9 < 0x61)))) {
              puVar2 = (uint *)((uVar10 >> 5) * 4 + *(int *)(&DAT_80967100 + uVar13 * 4) + 100);
              *puVar2 = *puVar2 | 1 << (uVar10 & 0x1f);
            }
            uVar9 = uVar9 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar9 < 0x61);
        }
        if (param_3 != 1) {
          FUN_80269270(*(undefined2 *)(puVar12 + 0x2a));
        }
        uVar3 = FUN_80105e64(1);
        *(undefined4 *)(puVar12 + 0x3c) = uVar3;
        _DAT_8091d3d8 = _DAT_8091d3d8 + -1;
        FUN_80621a38(_DAT_80964650);
        FUN_800b1250(param_1,param_3);
        FUN_80621c94(_DAT_80964650,0xffffffff);
        *(undefined4 *)(puVar12 + 0x70) = *(undefined4 *)(param_1 + 0x2c);
        param_1[0x2a] = 0;
        param_1[0x2b] = 1;
        *(undefined4 *)(puVar12 + 0x74) = *(undefined4 *)(param_1 + 0x2a);
        FUN_80110df0(*(undefined4 *)(puVar12 + 0x3c),*(undefined4 *)(param_1 + 0x2a),uVar13,local_2a
                     ,puVar12 + 0x70);
        FUN_80404704(*(undefined2 *)(puVar12 + 0x2a),auStack_a0);
        FUN_805e4eb0((uint)*(ushort *)(puVar12 + 0x2a) * 6 + -0x7f698df0,auStack_a0,6);
        FUN_80621a38(_DAT_80964650);
        FUN_80115ca8();
        FUN_80115cd0();
        FUN_803090f0((uint)*(ushort *)(puVar12 + 0x2a) * 6 + -0x7f698df0,uVar13,2,1);
        FUN_80153964(*param_1,uVar13,puVar12 + 9);
        _DAT_8091d3dc = _DAT_8091d3dc + 1;
        FUN_8032734c(0xe);
        if ((DAT_806dffcc != 0) && (iVar14 = FUN_800aca74(uVar13), iVar14 == 0)) {
          FUN_80223814(*param_1);
          FUN_802811ac(*param_1);
        }
        FUN_800a07a0(uVar13);
        FUN_801fd0d4(uVar13);
        return 1;
      }
      if (param_2 < 3) {
        if (param_2 != 1) {
          return 1;
        }
        puVar12 = *(undefined1 **)(&DAT_80967100 + uVar13 * 4);
        FUN_800ae994();
        uVar1 = local_2a;
        uVar9 = 0;
        puVar5 = param_1 + 0x1e;
        param_1[0x2a] = 0;
        param_1[0x2b] = 1;
        do {
          puVar5[0] = 0;
          puVar5[1] = 0;
          uVar9 = uVar9 + 1;
          puVar5 = puVar5 + 2;
        } while (uVar9 < 3);
        if (*(short *)(puVar12 + 0x2a) != 0) {
          if ((param_3 == 1) && ((*(byte *)(*(int *)(&DAT_80967100 + uVar13 * 4) + 8) & 0x80) == 0))
          {
            return 1;
          }
          uVar11 = 1;
          FUN_80621c94(_DAT_80964654,0xffffffff);
          uVar9 = 1;
          do {
            iVar6 = uVar9 * 0xc;
            if (*(ushort *)(iVar6 + -0x7f69938e) == uVar1) {
              *(undefined2 *)(iVar6 + -0x7f69938e) = 0;
            }
            if (*(char *)(iVar6 + -0x7f69938c) == '\0') {
              if (uVar1 == 0) goto LAB_800b1a38;
            }
            else if (*(ushort *)(iVar6 + -0x7f699390) == uVar1) {
LAB_800b1a38:
              iVar14 = FUN_800b4000(uVar11);
            }
            iVar6 = FUN_800b4c78(uVar11,uVar13);
            if (iVar6 != 0) {
              FUN_800b2e90(uVar11,uVar13,3,param_3);
            }
            uVar11 = uVar11 + 1;
            uVar9 = (uint)uVar11;
            if (0x60 < uVar11) {
              FUN_80621a38(_DAT_80964654);
              if ((DAT_806dffcc != 0) && (iVar6 = FUN_800aca74(uVar13), iVar6 == 0)) {
                FUN_80223858(local_2a);
              }
              FUN_800a07dc(uVar13);
              FUN_801fd1bc(uVar13);
              FUN_80621c94(_DAT_80964650,0xffffffff);
              FUN_805e5050(*(int *)(&DAT_80967100 + uVar13 * 4) + 4,0,4);
              iVar6 = FUN_800ac9ac(uVar13);
              if (iVar6 != 0) {
                FUN_800b2234(uVar13,1);
              }
              FUN_80309b88((uint)*(ushort *)(puVar12 + 0x2a) * 6 + -0x7f698df0,uVar13);
              FUN_800b439c(local_2a,param_3 & 0xffff);
              FUN_80111030(uVar13);
              FUN_80106088(*(undefined4 *)(puVar12 + 0x3c));
              *(undefined4 *)(puVar12 + 0x3c) = 0;
              _DAT_8091d3d8 = _DAT_8091d3d8 + 1;
              iVar6 = FUN_800aca74(uVar13);
              if (iVar6 == 0) {
                FUN_802692f4(*(undefined2 *)(puVar12 + 0x2a));
              }
              iVar6 = FUN_800aca74(uVar13);
              if (iVar6 == 0) {
                *puVar12 = 1;
              }
              FUN_805e5050((uint)*(ushort *)(puVar12 + 0x2a) * 6 + -0x7f698df0,0,6);
              *(undefined2 *)(puVar12 + 0x2a) = 0;
              puVar12[8] = 0;
              FUN_80621a38(_DAT_80964650);
              FUN_8015383c(*param_1,uVar13);
              _DAT_8091d3dc = _DAT_8091d3dc + -1;
              FUN_8032734c(0xe);
              _DAT_8091d3e8 = _DAT_8091d3e8 + 1;
              if (iVar14 == 0) {
                return 1;
              }
              FUN_803bed3c();
              return 1;
            }
          } while( true );
        }
      }
      else {
        if (param_2 != 3) {
          return 1;
        }
        iVar14 = *(int *)(&DAT_80967100 + uVar13 * 4);
        FUN_80621c94(_DAT_80964650,0xffffffff);
        if (*(char *)(param_1 + 4) != '\0') {
          puVar5 = param_1 + 4;
          uVar3 = FUN_805e5490(puVar5);
          FUN_805e4eb0(iVar14 + 9,puVar5,uVar3);
          iVar6 = FUN_805e5490(puVar5);
          *(undefined1 *)(iVar14 + iVar6 + 9) = 0;
        }
        uVar3 = FUN_803c93e0();
        *(undefined4 *)(iVar14 + 0x2c) = uVar3;
        *(undefined4 *)(iVar14 + 0x30) = *(undefined4 *)(iVar14 + 0x2c);
        param_1[0x2a] = 0;
        param_1[0x2b] = 1;
        if (param_3 == 0) {
          *(undefined4 *)(iVar14 + 0x70) = *(undefined4 *)(param_1 + 0x2c);
          *(undefined4 *)(iVar14 + 0x74) = *(undefined4 *)(param_1 + 0x2a);
        }
        FUN_80621a38(_DAT_80964650);
        FUN_80115ca8();
        FUN_80115cd0();
        FUN_800b1250(param_1,param_3);
        if (param_3 == 0) {
          FUN_80110400(*(undefined4 *)(*(int *)(&DAT_80967100 + uVar13 * 4) + 0x3c),uVar13,
                       *(undefined4 *)(param_1 + 0x2a),param_1 + 0x2c);
        }
        FUN_80153964(*param_1,uVar13,iVar14 + 9);
        if (param_1[1] == 0) {
          return 1;
        }
        if (*(short *)(*(int *)(&DAT_80967100 + (uint)param_1[1] * 4) + 0x2a) == 0) {
          return 1;
        }
        if ((*(byte *)(*(int *)(&DAT_80967100 + (uint)param_1[1] * 4) + 8) & 0x80) != 0) {
          return 1;
        }
        FUN_80269dd8(param_1[1]);
      }
      return 1;
    }
  }
  return 0;
}


/* 0x800b2154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800b2154(undefined2 param_1)

{
  ushort uVar1;

  uVar1 = FUN_800addbc(param_1);
  if (uVar1 != 0 && uVar1 < 0x41) {
    _DAT_80964678 = uVar1;
    FUN_80317328(uVar1,4);
    FUN_803248bc(_DAT_80964678,4);
    FUN_80228120();
  }
  return uVar1 != 0 && uVar1 < 0x41;
}


/* 0x800b21c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b21c8(short param_1)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;

  sVar2 = _DAT_8096467a;
  if (_DAT_8096467a != param_1) {
    if (param_1 == 0) {
      uVar3 = 1;
      sVar2 = param_1;
      param_1 = _DAT_8096467a;
    }
    else {
      bVar1 = _DAT_8096467a != 0;
      _DAT_8096467a = param_1;
      if (bVar1) {
        FUN_800b2234(sVar2,1);
      }
      uVar3 = 2;
      sVar2 = _DAT_8096467a;
    }
    _DAT_8096467a = sVar2;
    FUN_800b2234(param_1,uVar3);
  }
  return;
}


/* 0x800b2234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b2234(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 1) {
    uVar1 = param_1 & 0xffff;
    if (uVar1 == 0 || 0x40 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_8096467c + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    param_1 = param_1 & 0xffff;
    if (uVar1 == 0) {
      return;
    }
    if (param_1 != 0 && param_1 < 0x41) {
      *(uint *)(&DAT_8096467c + (param_1 - 1 >> 5) * 4) =
           *(uint *)(&DAT_8096467c + (param_1 - 1 >> 5) * 4) & ~(1 << (param_1 - 1 & 0x1f));
    }
    _DAT_80964684 = _DAT_80964684 + -1;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    uVar1 = param_1 & 0xffff;
    if (uVar1 == 0 || 0x40 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_8096467c + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    param_1 = param_1 & 0xffff;
    if (uVar1 != 0) {
      return;
    }
    if (param_1 != 0 && param_1 < 0x41) {
      *(uint *)(&DAT_8096467c + (param_1 - 1 >> 5) * 4) =
           *(uint *)(&DAT_8096467c + (param_1 - 1 >> 5) * 4) | 1 << (param_1 - 1 & 0x1f);
    }
    _DAT_80964684 = _DAT_80964684 + 1;
  }
  return;
}


/* 0x800b23cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b23cc(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if (param_1 != (int *)0x0) {
    uVar5 = 0;
    piVar3 = param_1;
    do {
      if (*piVar3 != 0) {
        iVar1 = FUN_800eed0c(*piVar3);
        uVar5 = uVar5 * 0x20 + iVar1 + 1;
        if (uVar5 < 0x41) goto LAB_800b2448;
        break;
      }
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar5 < 2);
  }
  uVar5 = 0xffffffff;
LAB_800b2448:
  if (param_2 == 1) {
    for (; uVar2 = uVar5 & 0xffff, uVar2 < 0x41; uVar5 = uVar5 + 1) {
      if ((param_1 == (int *)0x0) || (uVar2 == 0 || 0x40 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_1[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        uVar2 = uVar5 & 0xffff;
        if (uVar2 == 0 || 0x40 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(&DAT_8096467c + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
        }
        uVar4 = uVar5 & 0xffff;
        if (uVar2 != 0) {
          if (uVar4 != 0 && uVar4 < 0x41) {
            *(uint *)(&DAT_8096467c + (uVar4 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_8096467c + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
          }
          _DAT_80964684 = _DAT_80964684 + -1;
        }
      }
    }
  }
  else if (param_2 == 2) {
    for (; uVar2 = uVar5 & 0xffff, uVar2 < 0x41; uVar5 = uVar5 + 1) {
      if ((param_1 == (int *)0x0) || (uVar2 == 0 || 0x40 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_1[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        uVar2 = uVar5 & 0xffff;
        if (uVar2 == 0 || 0x40 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(&DAT_8096467c + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 == 0) {
          uVar2 = uVar5 & 0xffff;
          if (uVar2 != 0 && uVar2 < 0x41) {
            *(uint *)(&DAT_8096467c + (uVar2 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_8096467c + (uVar2 - 1 >> 5) * 4) | 1 << (uVar2 - 1 & 0x1f);
          }
          _DAT_80964684 = _DAT_80964684 + 1;
        }
      }
    }
  }
  return;
}


/* 0x800b270c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b270c(undefined2 *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  uint uVar6;

  uVar6 = (uint)(ushort)param_1[1];
  bVar1 = true;
  if (uVar6 != 0) {
    piVar4 = (int *)(&DAT_80967100 + uVar6 * 4);
    if (*(short *)(*piVar4 + 0x2a) == 0) {
      return 0;
    }
    if (_DAT_80964650 == 0) {
      return 0;
    }
    FUN_80621c94(_DAT_80964650,0xffffffff);
    *(byte *)(*piVar4 + 8) = *(byte *)(*piVar4 + 8) & 0x7f;
    FUN_80621a38(_DAT_80964650);
    FUN_80223814(*param_1);
    iVar2 = FUN_800b188c(param_1,3,0);
    uVar5 = 1;
    if (iVar2 != 0) {
      do {
        uVar3 = (uint)uVar5;
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = (&DAT_8073578c)[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          iVar2 = FUN_800b4c78(uVar5,param_1[1]);
          if (iVar2 != 0) {
            FUN_800b2e68(uVar5,param_1[1]);
          }
          if (bVar1) {
            FUN_800acd84(uVar6,0x210001);
            bVar1 = false;
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x61);
      return 1;
    }
  }
  return 0;
}


/* 0x800b28a8 */

undefined4 FUN_800b28a8(undefined2 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_800b439c(param_1,0);
  }
  return 0;
}


/* 0x800b28d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b28d0(undefined2 *param_1)

{
  undefined2 uVar3;
  int iVar1;
  uint uVar2;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [16];
  int local_20 [2];

  uVar3 = FUN_800addbc(*param_1);
  param_1[1] = uVar3;
  uVar5 = 0;
  if (param_1[1] == 0) {
    uVar3 = FUN_800b4208(param_1[1],*param_1);
    param_1[1] = uVar3;
    uVar5 = 1;
    if (param_1[1] == 0) {
      return 0;
    }
  }
  FUN_805f2cf0(auStack_30,&DAT_806e14c0,*param_1);
  iVar1 = FUN_80135840(&DAT_80746770,s_ROW_STATUS__s_807470f0,auStack_30,local_20);
  if (iVar1 == 0) {
    uVar2 = FUN_800acab8();
    if ((uVar2 < _DAT_8091d3e4) ||
       (iVar1 = FUN_801362e8(&DAT_80746770,s_ROW_STATUS__s_807470f0,auStack_30,5), iVar1 == 0))
    goto LAB_800b2aec;
    _DAT_8091d3e4 = _DAT_8091d3e4 + 1;
    FUN_80132e24(*param_1);
    if (param_1[2] != 1) {
      return 1;
    }
    if ((param_1[1] == 0) ||
       (*(short *)(*(int *)(&DAT_80967100 + (uint)(ushort)param_1[1] * 4) + 0x2a) == 0))
    goto LAB_800b2ad8;
LAB_800b29c4:
    iVar1 = FUN_800b270c(param_1);
  }
  else {
    if (local_20[0] == 1) {
      if (((param_1[1] == 0) ||
          (*(short *)(*(int *)(&DAT_80967100 + (uint)(ushort)param_1[1] * 4) + 0x2a) == 0)) ||
         ((*(byte *)(*(int *)(&DAT_80967100 + (uint)(ushort)param_1[1] * 4) + 8) & 0x80) != 0))
      goto LAB_800b2aec;
      if (param_1[2] == 1) goto LAB_800b29d4;
      uVar4 = 1;
    }
    else {
      if (param_1[2] != 1) {
        return 1;
      }
      iVar1 = FUN_80153a50(*param_1);
      if (iVar1 == 0) {
LAB_800b2ad8:
        uVar4 = 2;
      }
      else {
        if ((*(byte *)(*(int *)(&DAT_80967100 + (uint)(ushort)param_1[1] * 4) + 8) & 0x80) != 0)
        goto LAB_800b29c4;
LAB_800b29d4:
        uVar4 = 3;
      }
    }
    iVar1 = FUN_800b188c(param_1,uVar4,0);
  }
  if (iVar1 != 0) {
    return 1;
  }
LAB_800b2aec:
  uVar5 = FUN_800b28a8(*param_1,uVar5);
  return uVar5;
}


/* 0x800b2b18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b2b18(uint param_1,ushort param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 uVar3;
  int iVar2;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;

  if (param_2 == 0) {
    return;
  }
  piVar7 = (int *)(&DAT_80967100 + (uint)param_2 * 4);
  if (*(short *)(*piVar7 + 0x2a) == 0) {
    return;
  }
  FUN_80621c94(_DAT_80964650,0xffffffff);
  uVar1 = FUN_803c93e0();
  *(undefined4 *)(*piVar7 + 0x30) = uVar1;
  if ((*(char *)(*piVar7 + 1) != '\0') && (param_3 - 1U < 2)) {
    FUN_800ae708(param_1 & 0xffff,*(undefined2 *)(*piVar7 + 0x38));
  }
  if (param_3 == 4 || param_4 == 1) {
    if (param_1 != 0 && param_1 < 0x61) {
      puVar5 = (uint *)((param_1 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uint)param_2 * 4) + 100);
      uVar4 = *puVar5 | 1 << (param_1 - 1 & 0x1f);
      goto LAB_800b2c80;
    }
  }
  else if (param_1 != 0 && param_1 < 0x61) {
    puVar5 = (uint *)((param_1 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uint)param_2 * 4) + 100);
    uVar4 = *puVar5 & ~(1 << (param_1 - 1 & 0x1f));
LAB_800b2c80:
    *puVar5 = uVar4;
  }
  FUN_80621a38(_DAT_80964650);
  uVar4 = (uint)param_2;
  if (param_3 == 4) {
    if (param_4 == 1) {
      return;
    }
    param_3 = 4;
    goto LAB_800b2e30;
  }
  uVar3 = FUN_800ade2c(uVar4);
  FUN_800b4784(param_1 & 0xffff,uVar3,param_3);
  FUN_80621c94(_DAT_80964650,0xffffffff);
  piVar7 = (int *)(&DAT_80967100 + uVar4 * 4);
  if (param_1 != 0 && param_1 < 0x61) {
    puVar5 = (uint *)((param_1 - 1 >> 5) * 4 + *piVar7 + 0x4c);
    *puVar5 = *puVar5 | 1 << (param_1 - 1 & 0x1f);
  }
  uVar1 = FUN_803c93e0();
  *(undefined4 *)(*piVar7 + 0x30) = uVar1;
  FUN_80621a38(_DAT_80964650);
  if (param_3 == 2) {
    uVar1 = *(undefined4 *)(*piVar7 + 0x3c);
    uVar6 = 4;
LAB_800b2d90:
    FUN_8011054c(uVar1,param_1 & 0xffff,uVar4,uVar6);
  }
  else if (param_3 == 1) {
    uVar1 = *(undefined4 *)(*piVar7 + 0x3c);
    uVar6 = 3;
    goto LAB_800b2d90;
  }
  FUN_80621c94(_DAT_80964650,0xffffffff);
  uVar4 = param_1 & 0xffff;
  iVar2 = FUN_801cc960(uVar4,param_2);
  if (iVar2 != 0) {
    FUN_800af820(uVar4,param_2);
  }
  FUN_80621a38(_DAT_80964650);
  FUN_800a06f0(param_2,uVar4);
  FUN_801cc9a4(param_2,uVar4);
  iVar2 = FUN_800aca74(param_2);
  if (iVar2 == 0) {
    FUN_80222650(param_2,param_1);
  }
  FUN_80315d10(param_2,uVar4);
  if (param_4 == 1) {
    return;
  }
LAB_800b2e30:
  FUN_8026b97c(param_2,param_1,param_3);
  return;
}


/* 0x800b2e68 */

void FUN_800b2e68(undefined4 param_1,undefined2 param_2)

{
  FUN_80222650(param_2,param_1);
  return;
}


/* 0x800b2e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b2e90(uint param_1,ushort param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  uVar6 = (uint)param_2;
  if ((uVar6 != 0) && (piVar7 = (int *)(&DAT_80967100 + uVar6 * 4), *(short *)(*piVar7 + 0x2a) != 0)
     ) {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    if (param_1 != 0 && 0x60 >= param_1) {
      puVar4 = (uint *)((param_1 - 1 >> 5) * 4 + *piVar7 + 100);
      *puVar4 = *puVar4 & ~(1 << (param_1 - 1 & 0x1f));
    }
    FUN_80621a38(_DAT_80964650);
    iVar1 = FUN_800aca74(uVar6);
    if (iVar1 == 0) {
      FUN_80222690(uVar6,param_1);
    }
    uVar5 = param_1 & 0xffff;
    FUN_800a0748(uVar6,uVar5);
    FUN_80110950(*(undefined4 *)(*piVar7 + 0x3c),uVar5,uVar6);
    FUN_80621c94(_DAT_80964650,0xffffffff);
    FUN_800afd44(uVar5,uVar6);
    FUN_80621a38(_DAT_80964650);
    FUN_80315da0(uVar6,uVar5);
    FUN_80315da0(uVar6,uVar5);
    uVar3 = FUN_800ade2c(uVar6);
    FUN_800b4938(uVar5,uVar3);
    FUN_80621c94(_DAT_80964650,0xffffffff);
    if (*piVar7 + 0x58 == 0) {
      uVar6 = 0;
    }
    else if (param_1 == 0 || 0x60 < param_1) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((param_1 - 1 >> 5) * 4 + *piVar7 + 0x58) & 1 << (param_1 - 1 & 0x1f);
    }
    if (uVar6 != 0) {
      FUN_800afd44(param_1 & 0xffff,param_2);
    }
    piVar7 = (int *)(&DAT_80967100 + (uint)param_2 * 4);
    if (param_1 != 0 && param_1 < 0x61) {
      puVar4 = (uint *)((param_1 - 1 >> 5) * 4 + *piVar7 + 0x4c);
      *puVar4 = *puVar4 & ~(1 << (param_1 - 1 & 0x1f));
    }
    uVar2 = FUN_803c93e0();
    *(undefined4 *)(*piVar7 + 0x30) = uVar2;
    FUN_80621a38(_DAT_80964650);
    if (param_4 != 1) {
      FUN_8026b97c((uint)param_2,param_1,param_3);
    }
    if ((*(char *)(*piVar7 + 1) != '\0') && (param_3 - 1U < 2 || param_3 == 3)) {
      FUN_800ae7e8(param_1 & 0xffff,*(undefined2 *)(*piVar7 + 0x38));
    }
  }
  return;
}


/* 0x800b3150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b3150(ushort param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  uVar2 = (uint)param_1;
  if (uVar2 != 0 && uVar2 < 0x61) {
    FUN_80621c94(_DAT_80964654,0xffffffff);
    if ((*(char *)(uVar2 * 0xc + -0x7f69938c) != '\0') &&
       (*(short *)(uVar2 * 0xc + -0x7f699390) != 0)) {
      FUN_800b4000(uVar2);
    }
    uVar3 = 1;
    do {
      iVar1 = FUN_800acb10(param_1,uVar3);
      if (iVar1 != 0) {
        FUN_800b2e90(param_1,uVar3,3,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x41);
    FUN_805e5050((uint)param_1 * 0xc + -0x7f699390,0,0xc);
    FUN_80621a38(_DAT_80964654);
  }
  return;
}


/* 0x800b326c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b326c(ushort param_1)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  FUN_80621c94(_DAT_80964654,0xffffffff);
  uVar3 = 1;
  do {
    sVar2 = FUN_800ade2c(uVar3);
    if (sVar2 != 0) {
      iVar1 = FUN_800aca74(uVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,sVar2);
        if ((((iVar1 != 0) && (iVar1 = FUN_800a3044(iVar1,(int)(short)param_1), iVar1 != 3)) &&
            (FUN_800b2b18((uint)param_1,uVar3,iVar1,0), iVar1 == 2)) &&
           (*(int *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x74) == 1)) {
          *(short *)((uint)param_1 * 0xc + -0x7f69938e) = sVar2;
        }
      }
      else {
        FUN_800b2b18(param_1,uVar3,4,0);
      }
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x41);
  FUN_80621a38(_DAT_80964654);
  return;
}


/* 0x800b33d4 */

void FUN_800b33d4(ushort param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar2;
  short sVar3;
  int iVar1;
  ushort uVar4;
  uint uVar5;

  uVar2 = FUN_800addbc(param_2);
  uVar5 = (uint)param_1;
  sVar3 = FUN_800b4bf8(uVar5);
  if ((sVar3 == 0) || (iVar1 = FUN_800b4a50(uVar5,sVar3), iVar1 != 2)) {
    *(undefined2 *)((uint)param_1 * 0xc + -0x7f69938e) = 0;
  }
  else {
    uVar4 = FUN_800addbc(sVar3);
    if ((param_4 == 0) &&
       ((*(char *)(uVar5 * 0xc + -0x7f69938c) == '\0' &&
        (*(int *)(*(int *)(&DAT_80967100 + (uint)uVar4 * 4) + 0x74) == 1)))) {
      *(short *)(uVar5 * 0xc + -0x7f69938e) = sVar3;
    }
    FUN_800b2e90(param_1,uVar4,3,0);
  }
  FUN_800b2b18(param_1,uVar2,2,0);
  return;
}


/* 0x800b3510 */

void FUN_800b3510(uint param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  short sVar5;
  undefined1 auStack_80 [48];
  uint auStack_50 [12];

  sVar3 = 0;
  sVar5 = 0;
  uVar4 = param_1 & 0xffff;
  iVar1 = FUN_800adb5c(uVar4);
  if (iVar1 != 0) {
    sVar2 = FUN_800b4bf8(uVar4);
    if ((((sVar2 != 0) && (sVar3 = FUN_800addbc(sVar2), sVar3 != 0)) &&
        (iVar1 = FUN_800acfe0(sVar3), iVar1 != 0)) &&
       (iVar1 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,sVar2), iVar1 != 0)) {
      FUN_800a3c28(iVar1,auStack_80,sVar3);
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = auStack_50[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        sVar5 = sVar3;
      }
    }
    param_1 = param_1 & 0xffff;
    sVar2 = FUN_800addbc(*(undefined2 *)(param_1 * 0xc + -0x7f69938e));
    if (sVar3 != 0) {
      FUN_800b2e90(param_1,sVar3,3,0);
    }
    if (sVar5 != 0) {
      FUN_800b2b18(param_1,sVar5,1,0);
    }
    if (sVar2 != 0) {
      FUN_800b2b18(param_1,sVar2,2,0);
    }
  }
  return;
}


/* 0x800b36b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800b36b0(uint param_1,uint param_2)

{
  bool bVar1;

  param_1 = param_1 & 0xffff;
  if ((param_1 == 0 || 0x30 < param_1) || (param_2 == 0 || 2 < param_2)) {
    bVar1 = false;
  }
  else {
    FUN_80621c94(_DAT_80964654,0xffffffff);
    bVar1 = ((uint)*(byte *)(param_1 * 0xc + -0x7f69938c) & 1 << (param_2 - 1 & 0x1f)) != 0;
    FUN_80621a38(_DAT_80964654);
  }
  return bVar1;
}


/* 0x800b3774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800b3774(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x30 < param_1) {
    uVar2 = 0;
  }
  else {
    FUN_80621c94(_DAT_80964654,0xffffffff);
    bVar1 = *(byte *)(param_1 * 0xc + -0x7f69938c);
    FUN_80621a38(_DAT_80964654);
    uVar2 = 0;
    if (bVar1 != 0) {
      bVar4 = 1;
      uVar3 = 1;
      do {
        if ((bVar4 & bVar1) != 0) {
          uVar2 = uVar3;
          break;
        }
        uVar3 = uVar3 + 1;
        bVar4 = bVar4 << 1;
        uVar2 = 0;
      } while (uVar3 < 3);
    }
  }
  return uVar2;
}


/* 0x800b3830 */

uint FUN_800b3830(byte param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 1;
  if (param_1 != 0) {
    uVar1 = 1;
    do {
      if ((param_1 & bVar2) != 0) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      bVar2 = bVar2 << 1;
    } while (uVar1 < 3);
  }
  return 0;
}


/* 0x800b3874 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800b3874(uint param_1,ushort param_2,int param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  short sVar5;
  int iVar4;
  uint uVar6;
  uint uVar7;

  uVar7 = 1;
  uVar6 = param_1 & 0xffff;
  if (uVar6 != 0 && uVar6 < 0x31) {
    if (param_2 == 0 || 0xffe < param_2) {
      return 0;
    }
    if (param_4 == 0 || 2 < param_4) {
      return 0;
    }
    uVar3 = FUN_800d832c(uVar6);
    sVar5 = FUN_800addbc(param_2);
    if (sVar5 != 0) {
      if ((uVar3 & 0xffff) != uVar6) {
        return 0;
      }
      FUN_80621c94(_DAT_80964654,0xffffffff);
      iVar4 = (uVar3 & 0xffff) * 0xc;
      uVar2 = *(ushort *)(iVar4 + -0x7f699390);
      bVar1 = *(byte *)(iVar4 + -0x7f69938c);
      FUN_80621a38(_DAT_80964654);
      if (param_2 != uVar2) {
        uVar6 = (uint)bVar1 & ~(1 << (param_4 - 1 & 0x1f));
        if (param_3 != 0) {
          while( true ) {
            while( true ) {
              if (uVar6 == 0) {
                return uVar7;
              }
              uVar3 = FUN_800b3830(uVar6);
              if (uVar3 != 0 && uVar3 < 3) break;
              uVar6 = 0;
            }
            if (*(int *)(&DAT_80663860 + uVar3 * 4) != 0) {
              uVar7 = (**(code **)(&DAT_80663860 + uVar3 * 4))(param_1 & 0xffff,param_4,param_5);
            }
            if (uVar7 == 0) break;
            uVar6 = uVar6 & ~(1 << (uVar3 - 1 & 0x1f));
          }
          return 0;
        }
        uVar7 = (uint)(uVar6 == 0);
      }
      return uVar7;
    }
  }
  return 0;
}


/* 0x800b3a54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b3a54(uint param_1,ushort param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  short sVar7;
  undefined2 uVar8;
  uint uVar5;
  int iVar6;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;

  uVar11 = 0;
  bVar3 = false;
  uVar12 = 1;
  uVar9 = param_1 & 0xffff;
  if (uVar9 == 0 || 0x30 < uVar9) {
    return 0;
  }
  if (param_2 == 0 || 0xffe < param_2) {
    return 0;
  }
  if (param_5 == 0 || 2 < param_5) {
    return 0;
  }
  FUN_80621c94(_DAT_80964654,0xffffffff);
  uVar4 = FUN_800d832c(uVar9);
  sVar7 = FUN_800addbc(param_2);
  if ((sVar7 == 0) || ((uVar4 & 0xffff) != uVar9)) {
    FUN_80621a38(_DAT_80964654);
    return 0;
  }
  iVar10 = (uVar4 & 0xffff) * 0xc;
  uVar8 = FUN_800addbc(*(undefined2 *)(iVar10 + -0x7f699390));
  uVar9 = 1 << (param_5 - 1 & 0x1f);
  cVar1 = *(char *)(iVar10 + -0x7f69938b);
  if (param_2 != *(ushort *)(iVar10 + -0x7f699390)) {
    uVar4 = (uint)*(byte *)(iVar10 + -0x7f69938c) & ~uVar9;
    if (uVar4 != 0) {
      if (param_4 == 0) {
        uVar12 = 0;
        goto LAB_800b3db0;
      }
      do {
        uVar5 = FUN_800b3830(uVar4);
        if (uVar5 == 0 || 2 < uVar5) {
          uVar4 = 0;
        }
        else {
          if (*(int *)(&DAT_80663870 + uVar5 * 4) != 0) {
            (**(code **)(&DAT_80663870 + uVar5 * 4))(param_1 & 0xffff);
          }
          uVar5 = ~(1 << (uVar5 - 1 & 0x1f));
          bVar2 = (byte)uVar5;
          *(byte *)(iVar10 + -0x7f69938c) = *(byte *)(iVar10 + -0x7f69938c) & bVar2;
          *(byte *)(iVar10 + -0x7f69938b) = *(byte *)(iVar10 + -0x7f69938b) & bVar2;
          uVar4 = uVar4 & uVar5;
        }
        uVar11 = 1;
      } while (uVar4 != 0);
    }
    uVar4 = param_1 & 0xffff;
    iVar10 = uVar4 * 0xc;
    if (*(int *)(iVar10 + -0x7f699388) == 1) {
      FUN_800b2e90(uVar4,uVar8,2,0);
      FUN_800b2b18(uVar4,uVar8,1,0);
      *(undefined4 *)(iVar10 + -0x7f699388) = 0;
    }
    iVar6 = FUN_800b4a50(uVar4,param_2);
    if (iVar6 == 1) {
      FUN_800b2e90(uVar4,sVar7,1,0);
      *(undefined4 *)(iVar10 + -0x7f699388) = 1;
    }
    FUN_800b33d4(uVar4,param_2,uVar9 & 0xff,uVar11);
    bVar3 = true;
  }
  if (param_3 == 0) {
    iVar10 = (param_1 & 0xffff) * 0xc;
    *(byte *)(iVar10 + -0x7f69938b) = *(byte *)(iVar10 + -0x7f69938b) & ~(byte)uVar9;
  }
  else {
    FUN_800b4488(param_1 & 0xffff,uVar9 & 0xff);
    bVar3 = true;
  }
  if ((cVar1 != '\0') && (*(char *)((param_1 & 0xffff) * 0xc + -0x7f69938b) == '\0')) {
    bVar3 = true;
    FUN_800b456c();
  }
  iVar10 = (param_1 & 0xffff) * 0xc;
  *(byte *)(iVar10 + -0x7f69938c) = *(byte *)(iVar10 + -0x7f69938c) | (byte)uVar9;
LAB_800b3db0:
  FUN_80621a38(_DAT_80964654);
  if (bVar3) {
    FUN_803bed3c();
  }
  return uVar12;
}


/* 0x800b3e08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b3e08(uint param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  bVar2 = false;
  uVar7 = param_1 & 0xffff;
  if ((uVar7 != 0 && uVar7 < 0x31) && (param_2 != 0 && param_2 < 3)) {
    iVar6 = uVar7 * 0xc;
    uVar3 = FUN_800addbc(*(undefined2 *)(iVar6 + -0x7f699390));
    FUN_80621c94(_DAT_80964654,0xffffffff);
    uVar4 = 1 << (param_2 - 1 & 0x1f);
    cVar1 = *(char *)(iVar6 + -0x7f69938b);
    uVar5 = ~uVar4;
    if ((*(byte *)(iVar6 + -0x7f69938c) & uVar4) == 0) {
      FUN_80621a38(_DAT_80964654);
    }
    else {
      *(byte *)(iVar6 + -0x7f69938c) = *(byte *)(iVar6 + -0x7f69938c) & (byte)uVar5;
      uVar5 = *(byte *)(iVar6 + -0x7f69938b) & uVar5;
      *(char *)(iVar6 + -0x7f69938b) = (char)uVar5;
      if ((cVar1 != '\0') && (uVar5 == 0)) {
        FUN_800b456c(uVar7);
        bVar2 = true;
      }
      param_1 = param_1 & 0xffff;
      iVar6 = param_1 * 0xc;
      if (*(char *)(iVar6 + -0x7f69938c) == '\0') {
        if (*(int *)(iVar6 + -0x7f699388) == 1) {
          FUN_800b2e90(param_1,uVar3,2,0);
          FUN_800b2b18(param_1,uVar3,1,0);
        }
        *(undefined4 *)(iVar6 + -0x7f699388) = 0;
        FUN_800b3510(param_1);
        FUN_80621a38(_DAT_80964654);
      }
      else {
        FUN_80621a38(_DAT_80964654);
        if (!bVar2) {
          return;
        }
      }
      FUN_803bed3c();
    }
  }
  return;
}


/* 0x800b4000 */

bool FUN_800b4000(ushort param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;

  uVar6 = (uint)param_1;
  if (uVar6 == 0 || 0x30 < uVar6) {
    bVar5 = false;
  }
  else {
    FUN_80621c94(DAT_806e098c,0xffffffff);
    iVar7 = uVar6 * 0xc;
    uVar4 = FUN_800addbc(*(undefined2 *)(iVar7 + -0x7f699390));
    cVar2 = *(char *)(iVar7 + -0x7f69938b);
    cVar1 = *(char *)(iVar7 + -0x7f69938c);
    while (cVar1 != '\0') {
      uVar6 = FUN_800b3830();
      if (uVar6 == 0 || 2 < uVar6) {
        *(undefined1 *)(iVar7 + -0x7f69938c) = 0;
      }
      else {
        if (*(int *)(&DAT_80663870 + uVar6 * 4) != 0) {
          (**(code **)(&DAT_80663870 + uVar6 * 4))(param_1);
        }
        bVar3 = ~(byte)(1 << (uVar6 - 1 & 0x1f));
        *(byte *)(iVar7 + -0x7f69938c) = *(byte *)(iVar7 + -0x7f69938c) & bVar3;
        *(byte *)(iVar7 + -0x7f69938b) = *(byte *)(iVar7 + -0x7f69938b) & bVar3;
      }
      cVar1 = *(char *)(iVar7 + -0x7f69938c);
    }
    uVar6 = (uint)param_1;
    if (*(int *)(uVar6 * 0xc + -0x7f699388) == 1) {
      FUN_800b2e90(uVar6,uVar4,2,0);
      FUN_800b2b18(uVar6,uVar4,1,0);
    }
    *(undefined4 *)(uVar6 * 0xc + -0x7f699388) = 0;
    bVar5 = cVar2 != '\0';
    if (bVar5) {
      FUN_800b456c(uVar6);
    }
    FUN_800b3510(uVar6);
    FUN_80621a38(DAT_806e098c);
  }
  return bVar5;
}


/* 0x800b4208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800b4208(ushort param_1,ushort param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  uVar4 = (uint)param_2;
  sVar1 = FUN_800addbc(uVar4);
  if ((sVar1 == 0) && (uVar3 = (uint)param_1, uVar4 != 0 && uVar4 < 0xfff)) {
    if (uVar3 == 0) {
      uVar2 = 1;
      if (_DAT_8091d3ec != 0) {
        uVar3 = 1;
        while (*(short *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x38) != 0) {
          uVar2 = uVar2 + 1;
          if (_DAT_8091d3ec < uVar2) goto LAB_800b436c;
          uVar3 = (uint)uVar2;
        }
        *(ushort *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x38) = param_2;
        *(ushort *)((uint)param_2 * 2 + -0x7f69b7f0) = uVar2;
        goto LAB_800b4308;
      }
    }
    else if (uVar3 <= _DAT_8091d3ec) {
      *(ushort *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x38) = param_2;
      *(ushort *)(uVar4 * 2 + -0x7f69b7f0) = param_1;
LAB_800b4308:
      FUN_80621a38(_DAT_80964650);
      return uVar3;
    }
  }
LAB_800b436c:
  FUN_80621a38(_DAT_80964650);
  return 0;
}


/* 0x800b439c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b439c(uint param_1)

{
  int *piVar1;
  ushort *puVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0xfff) {
    puVar2 = (ushort *)(param_1 * 2 + -0x7f69b7f0);
    piVar1 = (int *)(&DAT_80967100 + (uint)*puVar2 * 4);
    if (*(ushort *)(*piVar1 + 0x38) == param_1) {
      FUN_80621c94(_DAT_80964650,0xffffffff);
      *(undefined1 *)(*piVar1 + 1) = 0;
      *(undefined2 *)(*piVar1 + 0x38) = 0;
      *puVar2 = 0;
      FUN_80621a38(_DAT_80964650);
      return 1;
    }
  }
  return 0;
}


/* 0x800b4488 */

void FUN_800b4488(uint param_1,byte param_2)

{
  undefined2 uVar2;
  int iVar1;
  uint uVar3;
  ushort uVar4;

  param_1 = param_1 & 0xffff;
  FUN_800b4bf8(param_1);
  uVar4 = 1;
  *(byte *)(param_1 * 0xc + -0x7f69938b) = *(byte *)(param_1 * 0xc + -0x7f69938b) | param_2;
  uVar3 = 1;
  do {
    if ((uVar3 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x2a) != 0)) {
      uVar2 = FUN_800ade2c(uVar3);
      iVar1 = FUN_800b4a50(param_1,uVar2);
      if (iVar1 == 1) {
        FUN_800b2e90(param_1,uVar3,3,0);
      }
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x41);
  return;
}


/* 0x800b456c */

void FUN_800b456c(ushort param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 auStack_88 [48];
  uint auStack_58 [12];

  uVar5 = (uint)param_1;
  *(undefined1 *)(uVar5 * 0xc + -0x7f69938b) = 0;
  iVar1 = FUN_800adb5c(uVar5);
  if (iVar1 != 0) {
    sVar2 = FUN_800b4bf8(uVar5);
    sVar3 = FUN_800b4c1c(uVar5);
    uVar7 = 1;
    uVar6 = 1;
    do {
      if ((((uVar6 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar6 * 4) + 0x2a) != 0)) &&
          (sVar4 = FUN_800ade2c(uVar6), sVar4 != sVar2 && sVar4 != sVar3)) &&
         ((iVar1 = FUN_800acfe0(uVar6), iVar1 != 0 &&
          (iVar1 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,sVar4), iVar1 != 0)))) {
        FUN_800a3c28(iVar1,auStack_88,uVar6);
        if (uVar5 == 0 || 0x60 < uVar5) {
          uVar6 = 0;
        }
        else {
          uVar6 = auStack_58[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          FUN_800b2b18(param_1,uVar7,1,0);
        }
      }
      uVar7 = uVar7 + 1;
      uVar6 = (uint)uVar7;
    } while (uVar7 < 0x41);
  }
  return;
}


/* 0x800b4730 */

void FUN_800b4730(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f699390;
  do {
    FUN_805e5050(iVar1,0,0xc);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 0x61);
  return;
}


/* 0x800b4784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b4784(uint param_1,ushort param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  param_1 = param_1 & 0xffff;
  if (param_1 < 0x61) {
    uVar1 = 0;
    if (param_2 != 0 && param_2 < 0xfff) {
      uVar2 = FUN_800addbc(param_2);
      uVar2 = uVar2 & 0xffff;
      uVar1 = 0;
      if (uVar2 != 0) {
        FUN_80621c94(_DAT_80964650,0xffffffff);
        if (param_3 == 1) {
          iVar3 = FUN_800b4a50(param_1,param_2);
          if (iVar3 == 2) {
            *(undefined2 *)(param_1 * 0xc + -0x7f699390) = 0;
          }
          if (param_1 != 0 && param_1 < 0x61) {
            puVar4 = (uint *)((param_1 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + uVar2 * 4) + 0x40);
            *puVar4 = *puVar4 | 1 << (param_1 - 1 & 0x1f);
          }
        }
        else {
          if (param_1 != 0 && param_1 < 0x61) {
            puVar4 = (uint *)((param_1 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + uVar2 * 4) + 0x40);
            *puVar4 = *puVar4 & ~(1 << (param_1 - 1 & 0x1f));
          }
          if (*(int *)(*(int *)(&DAT_80967100 + uVar2 * 4) + 0x74) == 1) {
            *(ushort *)(param_1 * 0xc + -0x7f699390) = param_2;
          }
        }
        FUN_80621a38(_DAT_80964650);
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800b4938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b4938(uint param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;

  if (param_2 != 0 && param_2 < 0xfff) {
    uVar1 = FUN_800addbc(param_2);
    if ((uVar1 & 0xffff) != 0) {
      FUN_80621c94(_DAT_80964650,0xffffffff);
      param_1 = param_1 & 0xffff;
      iVar2 = FUN_800b4a50(param_1,param_2);
      if (iVar2 == 2) {
        *(undefined2 *)(param_1 * 0xc + -0x7f699390) = 0;
      }
      if (param_1 != 0 && param_1 < 0x61) {
        puVar3 = (uint *)((param_1 - 1 >> 5) * 4 +
                         *(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 0x40);
        *puVar3 = *puVar3 & ~(1 << (param_1 - 1 & 0x1f));
      }
      FUN_80621a38(_DAT_80964650);
      return 1;
    }
  }
  return 0;
}


/* 0x800b4a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b4a50(uint param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0 && param_2 < 0xfff) {
    uVar1 = FUN_800addbc();
    if ((uVar1 & 0xffff) == 0) {
      return 0;
    }
    FUN_80621c94(_DAT_80964650,0xffffffff);
    uVar2 = param_1 & 0xffff;
    if ((*(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 0x4c == 0) || (uVar2 == 0 || 0x60 < uVar2)
       ) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 0x4c
                       ) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      param_1 = param_1 & 0xffff;
      if ((*(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 0x40 == 0) ||
         (param_1 == 0 || 0x60 < param_1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((param_1 - 1 >> 5) * 4 +
                         *(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 0x40) &
                1 << (param_1 - 1 & 0x1f);
      }
      if (uVar1 == 0) {
        FUN_80621a38(_DAT_80964650);
        return 2;
      }
      FUN_80621a38(_DAT_80964650);
      return 1;
    }
    FUN_80621a38(_DAT_80964650);
  }
  return 0;
}


/* 0x800b4bf8 */

undefined2 FUN_800b4bf8(uint param_1)

{
  return *(undefined2 *)((param_1 & 0xffff) * 0xc + -0x7f699390);
}


/* 0x800b4c1c */

undefined2 FUN_800b4c1c(uint param_1)

{
  return *(undefined2 *)((param_1 & 0xffff) * 0xc + -0x7f69938e);
}


/* 0x800b4c40 */

undefined2 FUN_800b4c40(uint param_1)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = (param_1 & 0xffff) * 0xc;
  uVar1 = 0;
  if (*(char *)(iVar2 + -0x7f69938c) != '\0') {
    uVar1 = *(undefined2 *)(iVar2 + -0x7f699390);
  }
  return uVar1;
}


/* 0x800b4c78 */

undefined4 FUN_800b4c78(undefined2 param_1,uint param_2)

{
  short sVar2;
  int iVar1;

  if ((param_2 & 0xffff) != 0) {
    if (*(short *)(*(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x2a) == 0) {
      return 0;
    }
    sVar2 = FUN_800ade2c();
    if (sVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_800b4a50(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x800b4cec */

undefined4 FUN_800b4cec(undefined2 param_1)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  while ((((uVar3 == 0 || (*(short *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x2a) == 0)) ||
          (sVar2 = FUN_800ade2c(), sVar2 == 0)) || (iVar1 = FUN_800b4a50(param_1), iVar1 == 0))) {
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
    if (0x40 < uVar4) {
      return 0;
    }
  }
  return 1;
}


/* 0x800b4d88 */

undefined4 FUN_800b4d88(short param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = 0;
    puVar3 = param_2;
    do {
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 2);
    uVar5 = 1;
    uVar4 = 1;
    while( true ) {
      iVar2 = FUN_800b4c78(param_1,uVar4);
      if ((iVar2 != 0) && (uVar4 != 0 && uVar4 < 0x41)) {
        param_2[uVar4 - 1 >> 5] = param_2[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
      }
      uVar5 = uVar5 + 1;
      if (0x40 < uVar5) break;
      uVar4 = (uint)uVar5;
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800b4e78 */

int FUN_800b4e78(undefined2 param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 1;
  do {
    iVar1 = FUN_800b4c78(param_1,uVar2);
    iVar3 = iVar3 + (uint)(iVar1 != 0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x41);
  return iVar3;
}


/* 0x800b4ee0 */

undefined4 FUN_800b4ee0(void)

{
  return 0;
}


/* 0x800b4ee8 */

undefined4 FUN_800b4ee8(void)

{
  return 0;
}


/* 0x800b4f00 */

undefined4 FUN_800b4f00(void)

{
  return 0;
}


/* 0x800b4f08 */

undefined4 FUN_800b4f08(void)

{
  return 0;
}


/* 0x800b4f10 */

undefined4 FUN_800b4f10(void)

{
  return 0;
}


/* 0x800b4f18 */

undefined4 FUN_800b4f18(void)

{
  return 0;
}


/* 0x800b4f20 */

undefined4 FUN_800b4f20(void)

{
  return 0;
}


/* 0x800b4f28 */

undefined4 FUN_800b4f28(void)

{
  return 0;
}


/* 0x800b4f38 */

undefined4 FUN_800b4f38(void)

{
  return 0;
}


/* 0x800b4f40 */

void FUN_800b4f40(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  uVar1 = *(uint *)(param_1 + 0xbc);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
  iVar2 = param_1 + (uVar1 & 0xffff);
  param_1 = param_1 + (*(uint *)(param_1 + 0xbc) & 0xffff);
  FUN_805e4eb0(auStack_18,iVar2 + 6,6);
  FUN_805e4eb0(param_1 + 6,auStack_18,6);
  FUN_805e4eb0(auStack_18,iVar2,6);
  FUN_805e4eb0(param_1,auStack_18,6);
  return;
}


/* 0x800b4fd8 */

undefined1 FUN_800b4fd8(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_18 [8];

  iVar2 = param_1 + (*(uint *)(param_1 + 0xbc) & 0xffff);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -4;
  param_1 = param_1 + (*(uint *)(param_1 + 0xbc) & 0xffff);
  FUN_805e4eb0(auStack_18,iVar2,6);
  FUN_805e4eb0(param_1,auStack_18,6);
  FUN_805e4eb0(auStack_18,iVar2 + 6,6);
  FUN_805e4eb0(param_1 + 6,auStack_18,6);
  *(undefined1 *)(param_1 + 0xc) = 0x81;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(char *)(param_1 + 0xe) = (char)((param_2 & 0xffff) >> 8);
  uVar1 = *(undefined1 *)(param_1 + 0xf);
  *(char *)(param_1 + 0xf) = (char)(param_2 & 0xffff);
  return uVar1;
}


/* 0x800b50a4 */

ushort FUN_800b50a4(int param_1)

{
  byte bVar1;
  undefined2 uVar2;

  bVar1 = *(byte *)(param_1 + 0xf4);
  uVar2 = FUN_800ade2c(*(undefined2 *)(param_1 + 0xf2));
  *(undefined2 *)(param_1 + 0xec) = uVar2;
  return *(ushort *)(param_1 + 0xec) | (ushort)bVar1 << 0xd;
}


/* 0x800b50f0 */

void FUN_800b50f0(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined1 uVar7;
  byte bVar8;

  uVar5 = 0;
  sVar1 = 0;
  uVar3 = 0;
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  bVar8 = 0;
  if (*(short *)(iVar4 + 0xc) == -0x7f00) {
    uVar3 = (uint)*(ushort *)(iVar4 + 0xe);
    *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 8;
  }
  if ((*(uint *)(param_1 + 0xd0) & 8) == 0) {
    sVar2 = FUN_802ca810();
    uVar7 = 2;
    if (*(short *)(param_1 + 0xce) != sVar2) {
      uVar7 = 2;
      uVar5 = FUN_800b4bf8(*(undefined2 *)(param_1 + 0xce));
      sVar1 = FUN_800addbc(uVar5 & 0xffff);
    }
  }
  else {
    bVar8 = (byte)(uVar3 >> 0xc) & 1;
    uVar5 = uVar3 & 0xfff;
    uVar7 = (undefined1)(uVar3 >> 0xd);
    if (uVar5 == 0) {
      uVar5 = FUN_800b4bf8(*(undefined2 *)(param_1 + 0xce));
    }
    sVar1 = FUN_800addbc(uVar5 & 0xffff);
  }
  uVar6 = (undefined2)uVar5;
  if ((uVar5 & 0xffff) == 0 || sVar1 == 0) {
    uVar6 = 0xfff;
    sVar1 = 1;
  }
  if ((*(uint *)(param_1 + 0xd0) & 8) != 0) {
    FUN_800b4f40(param_1);
  }
  *(byte *)(param_1 + 0xf6) = bVar8;
  *(short *)(param_1 + 0xf0) = sVar1;
  *(undefined2 *)(param_1 + 0xec) = uVar6;
  *(undefined1 *)(param_1 + 0xf5) = uVar7;
  *(undefined1 *)(param_1 + 0xf4) = uVar7;
  return;
}


/* 0x800b5250 */

undefined4 FUN_800b5250(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_3 == (int *)0x0) {
LAB_800b52d4:
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_4 == 0xa0) && (*param_5 != 0)) {
      return 0xffffffff;
    }
    if ((*param_1 <= param_2) && (param_4 == 0xa0)) {
      return 0xffffffff;
    }
    if (*param_1 <= param_2) {
      *param_3 = 0;
      *param_5 = 0;
      return 1;
    }
    iVar3 = *(int *)(param_2 * 4 + param_1[1]);
    if ((iVar3 < 0) || (0x7fffffff < (uint)(iVar3 + *param_5))) {
      iVar3 = 0;
      if (param_4 == 0xa0) goto LAB_800b52d4;
      *param_5 = 1;
    }
    else {
      iVar2 = *param_5;
      *param_5 = 0;
      iVar3 = iVar3 + iVar2;
    }
    *param_3 = iVar3;
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800b531c */

undefined4 FUN_800b531c(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;

  if (param_3 != (int *)0x0) {
    if ((param_4 == 0xa0) && (*param_5 != 0)) {
      return 0xffffffff;
    }
    if ((param_2 < *param_1) || (param_4 != 0xa0)) {
      if (*param_1 <= param_2) {
        *param_3 = 0;
        *param_5 = 0;
        return 1;
      }
      iVar2 = *(int *)(param_2 * 4 + param_1[1]);
      if ((iVar2 == -1) && (*param_5 != 0)) {
        iVar2 = 0;
        *param_5 = 1;
      }
      else {
        iVar1 = *param_5;
        *param_5 = 0;
        iVar2 = iVar2 + iVar1;
      }
      *param_3 = iVar2;
      return 1;
    }
  }
  return 0xffffffff;
}


/* 0x800b53cc */

undefined4 FUN_800b53cc(int *param_1,int param_2,uint *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  uVar1 = 0xffffffff;
  if (param_3 != (uint *)0x0) {
    *param_3 = 0;
    iVar2 = *param_1 - param_2;
    if (param_4 == 0xa0) {
      uVar1 = 0xffffffff;
      if ((3 < iVar2) && (uVar1 = 0xffffffff, *param_5 == 0)) {
        *param_3 = 0;
        puVar3 = (uint *)(param_2 * 4 + param_1[1]);
        uVar1 = 0xffffffff;
        if ((*puVar3 < 0x100) &&
           (((uVar1 = 0xffffffff, puVar3[1] < 0x100 && (uVar1 = 0xffffffff, puVar3[2] < 0x100)) &&
            (uVar1 = 0xffffffff, puVar3[3] < 0x100)))) {
          uVar1 = 1;
          *param_3 = *puVar3 * 0x1000000 + puVar3[1] * 0x10000 + puVar3[2] * 0x100 + puVar3[3];
        }
      }
    }
    else {
      if (3 >= iVar2) {
        *param_5 = 0;
      }
      *param_3 = 0;
      iVar5 = 3;
      if (iVar2 < 5) {
        iVar5 = iVar2 + -1;
      }
      for (; uVar1 = 1, -1 < iVar5; iVar5 = iVar5 + -1) {
        uVar4 = *(uint *)((param_2 + iVar5) * 4 + param_1[1]);
        if ((uVar4 < 0x100) && (uVar4 + *param_5 < 0x100)) {
          *param_3 = *param_3 | uVar4 + *param_5 << ((3 - iVar5) * 8 & 0x1fU);
          *param_5 = 0;
        }
        else {
          *param_3 = 0;
          *param_5 = 1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x800b5534 */

undefined4 FUN_800b5534(int *param_1,int param_2,int *param_3,int param_4,int *param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;

  if (param_3 != (int *)0x0) {
    if ((param_4 == 0xa0) && (*param_5 != 0)) {
      *param_3 = 0;
    }
    else {
      iVar2 = FUN_800c3ad0(0,param_6);
      *param_3 = iVar2;
      if ((*param_3 != 0) &&
         ((*(undefined4 *)(*param_3 + 4) = 0, param_2 < *param_1 || (param_4 != 0xa0)))) {
        iVar3 = *param_1;
        *(int *)(*param_3 + 4) = param_6;
        iVar2 = param_6;
        if (param_4 != 0xa0) {
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            if (param_2 + iVar2 < *param_1) {
              uVar5 = *(uint *)((param_2 + iVar2) * 4 + param_1[1]);
              bVar1 = uVar5 < 0x100;
            }
            else {
              uVar5 = 0;
              *param_5 = 0;
              bVar1 = true;
            }
            iVar3 = iVar2;
            if ((bVar1) && (uVar5 + *param_5 < 0x100)) {
              *(char *)(*(int *)*param_3 + iVar2) = (char)*param_5 + (char)uVar5;
              *param_5 = 0;
            }
            else {
              for (; iVar3 < param_6; iVar3 = iVar3 + 1) {
                *(undefined1 *)(*(int *)*param_3 + iVar3) = 0;
              }
              *param_5 = 1;
            }
          }
          return 1;
        }
        if ((param_6 <= iVar3 - param_2) && (*param_5 == 0)) {
          while( true ) {
            param_6 = param_6 + -1;
            if (param_6 < 0) {
              return 1;
            }
            puVar4 = (uint *)((param_2 + param_6) * 4 + param_1[1]);
            if (0xff < *puVar4) break;
            *(char *)(*(int *)*param_3 + param_6) = (char)*puVar4;
          }
        }
      }
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*param_3 == 0) {
      return 0xffffffff;
    }
    FUN_800c4ce0(*param_3);
    *param_3 = 0;
  }
  return 0xffffffff;
}


/* 0x800b575c */

int FUN_800b575c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                undefined4 *param_5)

{
  int iVar1;

  iVar1 = FUN_800b5534();
  if (-1 < iVar1) {
    if (param_4 == 0xa0) {
      if (**(char **)*param_3 != '\x01') {
        return -1;
      }
    }
    else {
      if (**(char **)*param_3 == '\x01') {
        return 1;
      }
      if (1 < **(byte **)*param_3) {
        *param_5 = 1;
      }
      **(undefined1 **)*param_3 = 1;
      *(undefined1 *)(*(int *)*param_3 + 1) = 0;
      *(undefined1 *)(*(int *)*param_3 + 2) = 0;
      *(undefined1 *)(*(int *)*param_3 + 3) = 0;
      *(undefined1 *)(*(int *)*param_3 + 4) = 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}


/* 0x800b5850 */

undefined4 FUN_800b5850(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  if (param_3 != (int *)0x0) {
    if ((param_4 == 0xa0) && (*param_5 != 0)) {
      *param_3 = 0;
    }
    else if (param_2 < *param_1) {
      iVar5 = *param_1 - param_2;
      iVar2 = FUN_800c3ad0(0,iVar5 + 1);
      *param_3 = iVar2;
      if (*param_3 != 0) {
        iVar2 = iVar5;
        if (param_4 != 0xa0) {
          *(undefined1 *)(*(int *)*param_3 + iVar5) = 0;
          *param_5 = 0;
          iVar2 = iVar5 + -1;
          *(int *)(*param_3 + 4) = iVar5 + 1;
          if (iVar2 < 0) {
            return 1;
          }
          do {
            if (param_2 + iVar2 < *param_1) {
              uVar4 = *(uint *)((param_2 + iVar2) * 4 + param_1[1]);
              bVar1 = uVar4 < 0x100;
            }
            else {
              uVar4 = 0;
              *param_5 = 0;
              bVar1 = true;
            }
            if ((bVar1) && (uVar4 + *param_5 < 0x100)) {
              *(char *)(*(int *)*param_3 + iVar2) = (char)*param_5 + (char)uVar4;
              *param_5 = 0;
            }
            else {
              *(int *)(*param_3 + 4) = iVar2;
              *param_5 = 1;
            }
            iVar2 = iVar2 + -1;
          } while (-1 < iVar2);
          return 1;
        }
        while( true ) {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) {
            *(int *)(*param_3 + 4) = iVar5;
            return 1;
          }
          puVar3 = (uint *)((param_2 + iVar2) * 4 + param_1[1]);
          if (0xff < *puVar3) break;
          *(char *)(*(int *)*param_3 + iVar2) = (char)*puVar3;
        }
      }
    }
    else if (param_4 != 0xa0) {
      *param_5 = 0;
      iVar2 = FUN_800c3ad0(0,0);
      *param_3 = iVar2;
      if (*param_3 != 0) {
        return 1;
      }
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*param_3 == 0) {
      return 0xffffffff;
    }
    FUN_800c4ce0(*param_3);
    *param_3 = 0;
  }
  return 0xffffffff;
}


/* 0x800b5a8c */

undefined4 FUN_800b5a8c(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;

  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  *param_3 = 0;
  if ((param_4 == 0xa0) && (*param_5 != 0)) goto LAB_800b5d34;
  if (param_2 < *param_1) {
    uVar7 = *(uint *)(param_2 * 4 + param_1[1]);
    if (uVar7 < 0x81) {
      iVar4 = FUN_800c3ad0(0,uVar7 + 1);
      *param_3 = iVar4;
      if (*param_3 != 0) {
        *(uint *)(*param_3 + 4) = uVar7;
        uVar3 = uVar7;
        if (param_4 != 0xa0) {
          for (; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
            if ((int)(param_2 + uVar3) < *param_1) {
              uVar6 = *(uint *)((param_2 + uVar3) * 4 + param_1[1]);
              bVar1 = uVar6 < 0x100;
            }
            else {
              uVar6 = 0;
              *param_5 = 0;
              bVar1 = true;
            }
            uVar2 = uVar3;
            if ((bVar1) && (uVar6 + *param_5 < 0x100)) {
              *(char *)(uVar3 + *(int *)*param_3 + -1) = (char)*param_5 + (char)uVar6;
              *param_5 = 0;
            }
            else {
              for (; (int)uVar2 <= (int)uVar7; uVar2 = uVar2 + 1) {
                *(undefined1 *)(uVar2 + *(int *)*param_3 + -1) = 0;
              }
              *param_5 = 1;
            }
          }
          if (*param_5 == 0) {
            return 1;
          }
          *(int *)(*param_3 + 4) = *(int *)(*param_3 + 4) + 1;
          if (*(int *)(*param_3 + 4) < 0x81) {
            *param_5 = 0;
          }
          else {
            *(undefined4 *)(*param_3 + 4) = 0;
          }
          iVar4 = 0;
          if (*(int *)(*param_3 + 4) < 1) {
            return 1;
          }
          do {
            *(undefined1 *)(*(int *)*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(*param_3 + 4));
          return 1;
        }
        if (((int)uVar7 <= (*param_1 - param_2) + -1) && (*param_5 == 0)) {
          while( true ) {
            if ((int)uVar7 < 1) {
              return 1;
            }
            puVar5 = (uint *)((param_2 + uVar7) * 4 + param_1[1]);
            if (0xff < *puVar5) break;
            iVar4 = uVar7 + *(int *)*param_3;
            uVar7 = uVar7 - 1;
            *(char *)(iVar4 + -1) = (char)*puVar5;
          }
        }
      }
      goto LAB_800b5d34;
    }
    if (param_4 == 0xa0) goto LAB_800b5d34;
    *param_5 = 1;
  }
  else {
    if (param_4 == 0xa0) goto LAB_800b5d34;
    *param_5 = 0;
  }
  iVar4 = FUN_800c3ad0(0,0);
  *param_3 = iVar4;
  if (*param_3 != 0) {
    return 1;
  }
LAB_800b5d34:
  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_3 == 0) {
    return 0xffffffff;
  }
  FUN_800c4ce0(*param_3);
  *param_3 = 0;
  return 0xffffffff;
}


/* 0x800b5d88 */

undefined4 FUN_800b5d88(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;

  if (param_3 != (int *)0x0) {
    if ((param_4 != 0xa0) || (*param_5 == 0)) {
      if (param_2 < *param_1) {
        iVar2 = *param_1 - param_2;
        iVar1 = FUN_800c3e10(0,iVar2 + 1);
        *param_3 = iVar1;
        if (*param_3 != 0) {
          *(undefined4 *)*param_3 = 0;
          iVar1 = iVar2;
          if (param_4 == 0xa0) {
            while (iVar1 = iVar1 + -1, -1 < iVar1) {
              *(undefined4 *)(iVar1 * 4 + *(int *)(*param_3 + 4)) =
                   *(undefined4 *)((param_2 + iVar1) * 4 + param_1[1]);
            }
            *(int *)*param_3 = iVar2;
            return 1;
          }
          *(undefined4 *)(iVar2 * 4 + *(int *)(*param_3 + 4)) = 0;
          *param_5 = 0;
          iVar1 = iVar2 + -1;
          *(int *)*param_3 = iVar2 + 1;
          if (iVar1 < 0) {
            return 1;
          }
          do {
            if (param_2 + iVar1 < *param_1) {
              iVar2 = *(int *)((param_2 + iVar1) * 4 + param_1[1]);
            }
            else {
              iVar2 = 0;
            }
            if ((iVar2 == -1) && (*param_5 != 0)) {
              *(int *)*param_3 = iVar1;
              *param_5 = 1;
            }
            else {
              *(int *)(iVar1 * 4 + *(int *)(*param_3 + 4)) = iVar2 + *param_5;
              *param_5 = 0;
            }
            iVar1 = iVar1 + -1;
          } while (-1 < iVar1);
          return 1;
        }
      }
      else if (param_4 != 0xa0) {
        *param_5 = 0;
        iVar1 = FUN_800c3e10(0,0);
        *param_3 = iVar1;
        if (*param_3 != 0) {
          return 1;
        }
      }
    }
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*param_3 == 0) {
      return 0xffffffff;
    }
    FUN_800c4d50(*param_3);
    *param_3 = 0;
  }
  return 0xffffffff;
}


/* 0x800b5fb8 */

undefined4 FUN_800b5fb8(int *param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((param_4 == 0xa0) && (*param_5 != 0)) goto LAB_800b620c;
  if (param_2 < *param_1) {
    uVar4 = *(uint *)(param_2 * 4 + param_1[1]);
    if (uVar4 < 0x81) {
      iVar2 = FUN_800c3e10(0,uVar4 + 1);
      *param_3 = iVar2;
      if (*param_3 != 0) {
        *(undefined4 *)*param_3 = 0;
        if (param_4 != 0xa0) {
          *(uint *)*param_3 = uVar4;
          uVar3 = uVar4;
          if ((int)uVar4 < 1) {
            return 1;
          }
          do {
            if ((int)(param_2 + uVar3) < *param_1) {
              iVar2 = *(int *)((param_2 + uVar3) * 4 + param_1[1]);
            }
            else {
              iVar2 = 0;
            }
            if ((uVar3 == 0) && (*param_5 != 0)) {
              *(int *)*param_3 = *(int *)*param_3 + 1;
            }
            if ((iVar2 == -1) && (uVar1 = uVar3, *param_5 != 0)) {
              for (; (int)uVar1 <= (int)uVar4; uVar1 = uVar1 + 1) {
                *(undefined4 *)(uVar1 * 4 + *(int *)(*param_3 + 4) + -4) = 0;
              }
              *param_5 = 1;
              if (uVar3 == 0) {
                *(undefined4 *)*param_3 = 1;
              }
            }
            else {
              *(int *)(uVar3 * 4 + *(int *)(*param_3 + 4) + -4) = iVar2 + *param_5;
              *param_5 = 0;
            }
            uVar3 = uVar3 - 1;
          } while (0 < (int)uVar3);
          return 1;
        }
        if (((int)uVar4 <= *param_1 - param_2) && (*param_5 == 0)) {
          *(uint *)*param_3 = uVar4;
          for (; 0 < (int)uVar4; uVar4 = uVar4 - 1) {
            *(undefined4 *)(uVar4 * 4 + *(int *)(*param_3 + 4) + -4) =
                 *(undefined4 *)((param_2 + uVar4) * 4 + param_1[1]);
          }
          return 1;
        }
      }
      goto LAB_800b620c;
    }
    if (param_4 == 0xa0) goto LAB_800b620c;
    *param_5 = 1;
  }
  else {
    if (param_4 == 0xa0) goto LAB_800b620c;
    *param_5 = 0;
  }
  iVar2 = FUN_800c3e10(0,0);
  *param_3 = iVar2;
  if (*param_3 != 0) {
    return 1;
  }
LAB_800b620c:
  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_3 == 0) {
    return 0xffffffff;
  }
  FUN_800c4d50(*param_3);
  *param_3 = 0;
  return 0xffffffff;
}


/* 0x800b6260 */

int FUN_800b6260(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 < *param_1) {
    iVar1 = *(int *)(param_2 * 4 + param_1[1]) + 1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x800b6290 */

int FUN_800b6290(int *param_1,int param_2)

{
  if (param_2 < *param_1) {
    param_2 = *param_1 - param_2;
  }
  else {
    param_2 = 0;
  }
  return param_2;
}


/* 0x800b62b0 */

int FUN_800b62b0(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = 0;
  if (((param_1 != (int *)0x0 || param_2 != (int *)0x0) && (iVar1 = -1, param_1 != (int *)0x0)) &&
     (iVar1 = 1, param_2 != (int *)0x0)) {
    if (*param_1 < *param_2) {
      iVar1 = *param_1;
    }
    else {
      iVar1 = *param_2;
    }
    if (param_3 < iVar1) {
      piVar3 = (int *)(param_3 * 4 + param_2[1]);
      piVar2 = (int *)(param_3 * 4 + param_1[1]);
      do {
        param_3 = param_3 + 1;
        if (*piVar2 != *piVar3) {
          return *piVar2 - *piVar3;
        }
        piVar3 = piVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (param_3 < iVar1);
    }
    iVar1 = 1;
    if (*param_1 <= *param_2) {
      iVar1 = -(uint)(*param_1 < *param_2);
    }
  }
  return iVar1;
}


/* 0x800b6384 */

void FUN_800b6384(undefined4 param_1)

{
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;

  local_10 = (undefined1)((uint)param_1 >> 0x18);
  local_f = (undefined1)((uint)param_1 >> 0x10);
  local_d = (undefined1)param_1;
  local_e = (undefined1)((uint)param_1 >> 8);
  FUN_800c3ad0(&local_10,4);
  return;
}


/* 0x800b63c4 */

uint FUN_800b63c4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = 0;
  if ((param_1 == (int *)0x0) || (param_1[1] == 0)) {
    uVar5 = 0;
  }
  else {
    iVar3 = 3;
    pbVar4 = (byte *)(*param_1 + 3);
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + -1;
      iVar2 = 3 - iVar3;
      iVar3 = iVar3 + -1;
      uVar5 = uVar5 | (uint)bVar1 << (iVar2 * 8 & 0x1fU);
    } while (-1 < iVar3);
  }
  return uVar5;
}


/* 0x800b6418 */

uint FUN_800b6418(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;

  uVar5 = 0;
  iVar3 = 4;
  pbVar4 = (byte *)(*param_1 + 4);
  do {
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + -1;
    iVar2 = 4 - iVar3;
    iVar3 = iVar3 + -1;
    uVar5 = uVar5 | (uint)bVar1 << (iVar2 * 8 & 0x1fU);
  } while (0 < iVar3);
  return uVar5;
}


/* 0x800b64a0 */

undefined4 FUN_800b64a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 < 0) {
switchD_800b64e4_caseD_3:
    uVar1 = 0;
  }
  else {
    switch(*(undefined1 *)(param_3 + 8)) {
    case 2:
    case 0x41:
    case 0x42:
    case 0x43:
      param_2 = param_2 + param_1 * 4;
      break;
    default:
      goto switchD_800b64e4_caseD_3;
    case 4:
    case 0x44:
      param_2 = FUN_800c3dd4(*(undefined4 *)(param_2 + param_1 * 4));
      break;
    case 6:
      param_2 = FUN_800caf9c(*(undefined4 *)(param_2 + param_1 * 4));
      break;
    case 0x40:
      param_2 = FUN_800b6384(*(undefined4 *)(param_2 + param_1 * 4));
      break;
    case 0x46:
      param_2 = FUN_800c4bb4(*(undefined4 *)(param_2 + param_1 * 4));
    }
    uVar1 = FUN_800c3ee4(param_3,param_4,*(undefined1 *)(param_3 + 8),param_2);
  }
  return uVar1;
}


/* 0x800b658c */

undefined4 FUN_800b658c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  bVar1 = *(byte *)(param_1 + 8);
  if (bVar1 == 6) {
    piVar4 = (int *)(param_2 + (uint)*(byte *)(param_1 + 10) * 4);
    if (*piVar4 != 0) {
      FUN_800c4d50(*piVar4);
    }
    iVar2 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
    *piVar4 = iVar2;
    return 0;
  }
  if (bVar1 < 7) {
    if (bVar1 != 2) {
      if (bVar1 != 4) {
        return 5;
      }
      piVar4 = (int *)(param_2 + (uint)*(byte *)(param_1 + 10) * 4);
      if (*piVar4 != 0) {
        FUN_800c4ce0(*piVar4);
      }
      iVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *piVar4 = iVar2;
      return 0;
    }
  }
  else {
    if (bVar1 == 0x40) {
      if (*(int *)(*(int *)(param_3 + 4) + 4) == 4) {
        bVar1 = *(byte *)(param_1 + 10);
        uVar3 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(param_2 + (uint)bVar1 * 4) = uVar3;
        return 0;
      }
      return 8;
    }
    if (bVar1 < 0x40) {
      return 5;
    }
    if (0x43 < bVar1) {
      return 5;
    }
  }
  *(undefined4 *)(param_2 + (uint)*(byte *)(param_1 + 10) * 4) = *(undefined4 *)(param_3 + 4);
  return 0;
}


/* 0x800b66e0 */

undefined2
FUN_800b66e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined2 uVar1;

  uVar1 = FUN_800b6740(&DAT_80967a30,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                      );
  return uVar1;
}


/* 0x800b6740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800b6740(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  short sVar5;
  int iVar4;
  uint uVar6;

  uVar6 = 0;
  _DAT_8091d3f4 = *(undefined4 *)(param_4 + 8);
  _DAT_8091d3fc = *(undefined2 *)(param_4 + 0xc);
  _DAT_80ae3bb0 = _DAT_80ae3bb0 + 1;
  piVar1 = (int *)FUN_800c7c90(param_1,param_4,param_5,param_2,param_3);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800b7610(param_1,param_4,param_5,piVar1,param_9,param_7,param_8);
    if (((iVar3 != 0) && (sVar5 = FUN_800c5470(iVar3), sVar5 != -1)) &&
       (iVar4 = FUN_800c7e90(piVar1,iVar3,param_1), iVar4 != -1)) {
      FUN_805e4eb0(param_6,*(undefined4 *)*piVar1,((undefined4 *)*piVar1)[1]);
      uVar6 = *(uint *)(*piVar1 + 4);
      if (piVar1[3] == 0) {
        _DAT_80ae3c14 = _DAT_80ae3c14 + 1;
      }
      if (piVar1[3] == 1) {
        _DAT_80ae3c14 = _DAT_80ae3c14 + 1;
      }
    }
    if (piVar1 != (int *)0x0) {
      FUN_800c7f30(piVar1);
    }
    uVar2 = uVar6 & 0xffff;
    if (iVar3 != 0) {
      FUN_800c4f30(iVar3);
      uVar2 = uVar6 & 0xffff;
    }
  }
  return uVar2;
}


/* 0x800b68e4 */

int FUN_800b68e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                int param_6)

{
  int iVar1;
  int *piVar2;

  switch(param_3) {
  case 1:
    param_4 = 0;
  default:
    goto switchD_800b6924_caseD_3;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0x12:
    if (param_6 == 1) {
      param_3 = 3;
    }
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_6 == 1) {
      param_3 = 5;
    }
    break;
  case 0x10:
    param_4 = 0;
  case 2:
  case 6:
  case 0xb:
  case 0x11:
    if (param_6 == 1) {
      param_3 = 2;
    }
  }
  if (param_4 == 0) {
    param_4 = 1;
  }
switchD_800b6924_caseD_3:
  iVar1 = FUN_800c41a8(param_1,param_2,param_3,param_4,0,0,0,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_6 != 2 || param_3 != 1) {
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_5 + 0x20);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_5 + 0x24);
    *(undefined4 *)(param_5 + 0x20) = 0;
    *(undefined4 *)(param_5 + 0x24) = 0;
    FUN_800c61d4(*(undefined4 *)(iVar1 + 0x20));
  }
  switch(param_3) {
  case 1:
    piVar2 = (int *)&DAT_80ae3bf8;
    break;
  case 2:
    piVar2 = (int *)&DAT_80ae3bfc;
    break;
  case 3:
    piVar2 = (int *)&DAT_80ae3c00;
    break;
  default:
    goto LAB_800b6a4c;
  case 5:
    piVar2 = (int *)&DAT_80ae3c04;
  }
  *piVar2 = *piVar2 + 1;
LAB_800b6a4c:
  return iVar1;
}


/* 0x800b6a70 */

undefined4 *
FUN_800b6a70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = (undefined4 *)FUN_805f84d4(0x10);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[2] = param_4;
  puVar2[3] = 0;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = param_1;
    puVar4 = (undefined4 *)0x0;
    do {
      puVar3 = puVar1;
      if ((int)puVar3[2] < (int)puVar2[2]) break;
      puVar1 = (undefined4 *)puVar3[3];
      puVar4 = puVar3;
    } while ((undefined4 *)puVar3[3] != (undefined4 *)0x0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar2[3] = param_1;
    }
    else {
      puVar2[3] = puVar4[3];
      puVar4[3] = puVar2;
      puVar2 = param_1;
    }
  }
  return puVar2;
}


/* 0x800b6b2c */

undefined4 * FUN_800b6b2c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  if ((param_1 == (undefined4 *)0x0) || (puVar1 = param_1, *(short *)(param_1 + 5) != 0)) {
    puVar1 = (undefined4 *)FUN_805f84d4(0x28);
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    FUN_805e5050(puVar1,0,0x28);
    if (param_1 != (undefined4 *)0x0) {
      param_1[9] = puVar1;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined2 *)(puVar1 + 5) = 0;
  *(undefined2 *)((int)puVar1 + 0x16) = 0x8000;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[9] = 0;
  puVar1[4] = param_2;
  puVar1[2] = 0;
  puVar1[8] = 0;
  return puVar1;
}


/* 0x800b6bd8 */

int FUN_800b6bd8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x24);
    if (((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 4) != 0)) &&
       (iVar1 = (**(code **)(param_1 + 4))(param_1), iVar3 == 0 && iVar1 != 0)) {
      iVar3 = iVar1;
    }
    FUN_805f84f8(param_1);
    param_1 = iVar2;
  }
  return iVar3;
}


/* 0x800b6c6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b6c6c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;

  bVar1 = false;
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  piVar12 = (int *)0x0;
  piVar7 = (int *)0x0;
  piVar11 = (int *)0x0;
  iVar13 = 0;
  for (iVar10 = *(int *)(param_1 + 0x20); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x18)) {
    iVar13 = iVar13 + 1;
    uVar2 = FUN_800bcb34(*(undefined4 *)(iVar10 + 4),iVar10 + 0xc);
    piVar11 = (int *)FUN_800b6a70(piVar11,iVar10,iVar13,uVar2);
  }
  piVar5 = piVar11;
  if (piVar11 != (int *)0x0) {
    do {
      iVar10 = *piVar5;
      iVar13 = piVar5[1];
      if (param_3 != 0) {
        iVar3 = FUN_800bc6e8(*(undefined4 *)(iVar10 + 4),param_3,0);
        iVar8 = 6;
        if (iVar3 == 0) goto joined_r0x800b710c;
      }
      iVar3 = FUN_800b83a0(*(undefined4 *)(iVar10 + 4),0xa0,param_4);
      iVar8 = 0xb;
      if (iVar3 == -1) goto joined_r0x800b710c;
      iVar3 = FUN_800b8828();
      if ((((*(byte *)(iVar3 + 9) & 0x7f) != 0x21) && ((*(byte *)(iVar3 + 9) & 0x7f) != 0x22)) &&
         ((*(byte *)(iVar3 + 9) & 0x7f) != 0x23)) {
        iVar8 = 6;
        if (param_4 == 2) {
          iVar8 = 0x11;
        }
        goto joined_r0x800b710c;
      }
      if (((ushort)*(byte *)(iVar3 + 8) != *(ushort *)(iVar10 + 0xc)) &&
         (*(char *)(iVar3 + 8) != -1)) {
        iVar8 = 7;
        goto joined_r0x800b710c;
      }
      piVar7 = (int *)FUN_800b6b2c(piVar7,iVar13);
      if (piVar7 == (int *)0x0) {
        iVar8 = 0xd;
        goto joined_r0x800b710c;
      }
      if (piVar12 == (int *)0x0) {
        piVar12 = piVar7;
      }
      *(undefined2 *)(piVar7 + 5) = 0;
      iVar8 = (**(code **)(iVar3 + 0x10))
                        (*(undefined4 *)(iVar10 + 4),iVar3,iVar10 + 0xc,piVar12,piVar7,param_2);
      if (iVar8 != 0) goto joined_r0x800b710c;
      piVar5 = (int *)piVar5[3];
      piVar6 = piVar11;
    } while (piVar5 != (int *)0x0);
    while (piVar6 != (int *)0x0) {
      piVar7 = (int *)piVar6[3];
      FUN_805f84f8(piVar6);
      piVar11 = (int *)0x0;
      piVar6 = piVar7;
    }
  }
  piVar7 = piVar12;
  if (piVar12 != (int *)0x0) {
    do {
      if (((piVar7[3] != 0) && (iVar10 = (*(code *)piVar7[3])(piVar12,piVar7,param_2), iVar10 == 0))
         || ((*(short *)(piVar7 + 5) != 0 &&
             ((*(short *)(piVar7 + 5) != 3 && (*(short *)(piVar7 + 5) != 2)))))) {
        iVar13 = piVar7[4];
        piVar5 = (int *)FUN_805f2470();
        iVar8 = 0xc;
        *piVar5 = piVar7[6];
        goto joined_r0x800b710c;
      }
      piVar7 = (int *)piVar7[9];
    } while (piVar7 != (int *)0x0);
    for (; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[9]) {
      if (((*(short *)((int)piVar12 + 0x16) == -0x8000) && (*piVar12 != 0)) && (piVar12[2] != 0)) {
        *(short *)((int)piVar12 + 0x16) = *(short *)((int)piVar12 + 0x16) + 1;
      }
      piVar11 = (int *)FUN_800b6a70(piVar11,piVar12,0,(int)*(short *)((int)piVar12 + 0x16));
    }
  }
  piVar12 = (int *)0x0;
  piVar5 = (int *)0x0;
  piVar7 = piVar11;
  if (piVar11 != (int *)0x0) {
    do {
      if (piVar12 == (int *)0x0) {
        piVar5 = (int *)*piVar7;
        piVar12 = piVar5;
      }
      else {
        piVar5[9] = *piVar7;
        piVar5 = (int *)piVar5[9];
      }
      piVar5[9] = 0;
      piVar7 = (int *)piVar7[3];
      piVar6 = piVar11;
    } while (piVar7 != (int *)0x0);
    while (piVar6 != (int *)0x0) {
      piVar7 = (int *)piVar6[3];
      FUN_805f84f8(piVar6);
      piVar11 = (int *)0x0;
      piVar6 = piVar7;
    }
  }
  piVar7 = piVar12;
  if (piVar12 == (int *)0x0) {
LAB_800b70d0:
    iVar10 = FUN_800b6bd8(piVar12);
    if (iVar10 == 0) {
      _DAT_80ae3be0 = _DAT_80ae3be0 + iVar13;
      FUN_803bed00();
      return 0;
    }
  }
  else {
    do {
      if (((*piVar7 != 0) && (piVar7[2] != 0)) &&
         (iVar10 = (*(code *)*piVar7)(piVar12,piVar7,param_2), iVar10 != 0)) goto LAB_800b703c;
      piVar7 = (int *)piVar7[9];
    } while (piVar7 != (int *)0x0);
    piVar7 = piVar12;
    if (piVar12 == (int *)0x0) goto LAB_800b70d0;
    do {
      if ((*piVar7 != 0) && (piVar7[2] == 0)) {
        iVar10 = (*(code *)*piVar7)(piVar12,piVar7,param_2);
        if (iVar10 != 0) break;
        bVar1 = true;
      }
      piVar7 = (int *)piVar7[9];
    } while (piVar7 != (int *)0x0);
LAB_800b703c:
    if (piVar7 == (int *)0x0) goto LAB_800b70d0;
    piVar5 = (int *)piVar12[9];
    piVar6 = piVar12;
    piVar9 = piVar5;
    if (piVar12[2] == 0) {
      if (bVar1) goto LAB_800b70b8;
      if (piVar12 != piVar7) {
        piVar9 = (int *)piVar5[9];
        piVar6 = piVar5;
        if (piVar5[2] == 0) goto LAB_800b7094;
        goto LAB_800b707c;
      }
LAB_800b70c0:
      iVar8 = 0xe;
      iVar13 = piVar7[4];
      goto joined_r0x800b710c;
    }
LAB_800b707c:
    while (iVar10 = (*(code *)piVar6[2])(piVar12,piVar6,param_2), piVar5 = piVar6, iVar10 == 0) {
LAB_800b7094:
      while( true ) {
        piVar6 = piVar9;
        if (piVar5 == piVar7) goto LAB_800b70c0;
        piVar9 = (int *)piVar6[9];
        if (piVar6[2] != 0) break;
        piVar5 = piVar6;
        if (bVar1) goto LAB_800b70b8;
      }
    }
LAB_800b70b8:
    if (piVar6 == piVar7) goto LAB_800b70c0;
  }
  iVar8 = 0xf;
  iVar13 = 0;
joined_r0x800b710c:
  while (piVar11 != (int *)0x0) {
    piVar7 = (int *)piVar11[3];
    FUN_805f84f8(piVar11);
    piVar11 = piVar7;
  }
  if ((piVar12 != (int *)0x0) && (iVar10 = FUN_800b6bd8(piVar12), iVar10 != 0)) {
    iVar8 = 0xf;
  }
  if ((param_4 == 1) && (iVar8 - 0xeU < 2)) {
    iVar8 = 5;
  }
  uVar4 = FUN_800b68e4(0xa2,uVar4,iVar8,iVar13,param_1,param_4);
  return uVar4;
}


/* 0x800b71b8 */

void FUN_800b71b8(void)

{
  FUN_800b6c6c();
  return;
}


/* 0x800b71e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800b71e0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  short sVar13;
  int iVar12;
  uint uVar14;
  int local_2c;

  uVar14 = 0;
  sVar13 = *(short *)(param_1 + 4);
  iVar5 = DAT_806e14d0 + 1;
  if (sVar13 == 0xa5) {
    sVar13 = 0xa1;
  }
  uVar8 = *(undefined4 *)(param_1 + 0xc);
  DAT_806e14d0 = iVar5;
  iVar2 = FUN_800c41a8(0xa2,uVar8,0,0,0,0,0,0,0);
  iVar11 = 0;
  if (iVar2 != 0) {
    if (*(short *)(param_1 + 4) == 0xa5) {
      uVar7 = *(uint *)(param_1 + 0x14) & (int)~*(uint *)(param_1 + 0x14) >> 0x1f;
      uVar6 = *(uint *)(param_1 + 0x10) & (int)~*(uint *)(param_1 + 0x10) >> 0x1f;
      if (*(int *)(param_1 + 8) <= (int)uVar6) {
        uVar6 = *(uint *)(param_1 + 8);
      }
      if ((int)(*(int *)(param_1 + 8) - uVar6) < 1) {
        local_2c = 0;
      }
      else {
        local_2c = *(int *)(param_1 + 8) - uVar6;
      }
      iVar11 = 1;
      iVar3 = *(int *)(param_1 + 0x20);
      iVar10 = 0;
      if (0 < (int)uVar6) {
        do {
          iVar4 = FUN_800b85b4(*(undefined4 *)(iVar3 + 4),param_4,param_2,iVar5,2);
          if (iVar4 == 0) {
            uVar9 = 5;
            goto LAB_800b75a0;
          }
          uVar14 = uVar14 + 4 + (int)*(short *)(iVar4 + 8) + (int)*(short *)(iVar4 + 0x14);
          if (param_3 <= uVar14) {
LAB_800b73e4:
            FUN_800c4e6c(iVar4);
            return iVar2;
          }
          FUN_800c42c8(iVar2,iVar4);
          iVar11 = iVar11 + 1;
          iVar3 = *(int *)(iVar3 + 0x18);
          iVar10 = iVar4;
        } while (iVar11 <= (int)uVar6);
      }
      iVar12 = 1;
      if (0 < (int)uVar7) {
        do {
          bVar1 = true;
          if (iVar12 == 2) {
            if (iVar10 == 0) {
              iVar3 = *(int *)(iVar2 + 0x20);
            }
            else {
              iVar3 = *(int *)(iVar10 + 0x18);
            }
          }
          iVar11 = 1;
          if (0 < local_2c) {
            do {
              iVar4 = FUN_800b85b4(*(undefined4 *)(iVar3 + 4),param_4,param_2,iVar5,2);
              if (iVar4 == 0) {
                iVar11 = uVar6 + iVar11;
                uVar9 = 5;
                goto LAB_800b75a0;
              }
              bVar1 = (bool)(bVar1 & *(short *)(iVar4 + 0xc) == 0x82);
              uVar14 = uVar14 + 4 + (int)*(short *)(iVar4 + 8) + (int)*(short *)(iVar4 + 0x14);
              if (param_3 <= uVar14) goto LAB_800b73e4;
              FUN_800c42c8(iVar2,iVar4);
              iVar11 = iVar11 + 1;
              iVar3 = *(int *)(iVar3 + 0x18);
            } while (iVar11 <= local_2c);
          }
          iVar12 = iVar12 + 1;
        } while ((!bVar1) && (iVar12 <= (int)uVar7));
      }
      iVar11 = iVar2;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x20);
      iVar11 = 0;
      while( true ) {
        if (iVar10 == 0) {
          _DAT_80ae3bdc = _DAT_80ae3bdc + iVar11;
          return iVar2;
        }
        if (sVar13 == 0xa0) {
          iVar3 = FUN_800b8498(*(undefined4 *)(iVar10 + 4),param_4,param_2,iVar5,param_5);
        }
        else {
          iVar3 = FUN_800b85b4(*(undefined4 *)(iVar10 + 4),param_4,param_2,iVar5,param_5);
        }
        if (iVar3 == 0) break;
        uVar14 = uVar14 + 4 + (int)*(short *)(iVar3 + 8) + (int)*(short *)(iVar3 + 0x14);
        if (param_3 <= uVar14) {
          FUN_800c4e6c(iVar3);
          uVar9 = 1;
          iVar11 = 0;
          goto LAB_800b75a0;
        }
        FUN_800c42c8(iVar2,iVar3);
        iVar10 = *(int *)(iVar10 + 0x18);
        iVar11 = iVar11 + 1;
      }
      iVar11 = iVar11 + 1;
      uVar9 = 6;
      if (param_5 == 2) {
        uVar9 = 5;
      }
LAB_800b75a0:
      if (iVar2 != 0) {
        FUN_800c4f30(iVar2);
      }
      iVar11 = FUN_800b68e4(0xa2,uVar8,uVar9,iVar11,param_1,param_5);
    }
  }
  return iVar11;
}


/* 0x800b7610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800b7610(undefined4 param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [80];
  undefined1 auStack_a0 [80];
  undefined1 auStack_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_3c;
  int local_34;
  int local_2c;

  iVar9 = 0;
  iVar10 = 0;
  local_34 = 0;
  local_2c = 1;
  local_4c = param_2[2];
  local_48 = *(undefined4 *)(param_3 + 8);
  local_3c = param_1;
  iVar2 = FUN_800c8060(param_1,3);
  iVar3 = param_4[1];
  if (iVar3 == 600) {
    piVar4 = *(int **)(iVar2 + 8);
LAB_800b776c:
    *piVar4 = *piVar4 + 1;
  }
  else if (iVar3 < 0x259) {
    if (iVar3 == 500) {
      piVar4 = *(int **)(iVar2 + 4);
      goto LAB_800b776c;
    }
    if (500 < iVar3) {
      if (iVar3 == 0x1f5) {
        iVar2 = *(int *)(iVar2 + 4);
LAB_800b7788:
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        goto LAB_800b7f94;
      }
      if (iVar3 != 0x1f8) goto LAB_800b7810;
LAB_800b7940:
      iVar2 = *(int *)(iVar2 + 4);
      goto LAB_800b7944;
    }
    if (iVar3 == 9) {
      piVar4 = (int *)&DAT_80ae3bc4;
    }
    else {
      if (iVar3 != 10) {
LAB_800b7810:
        local_34 = FUN_800b8d60(local_3c,param_2,param_3,param_4,auStack_110,auStack_50,param_5);
        iVar3 = param_4[1];
        if (iVar3 == 0x3b) {
          if (param_4[3] == 0) {
            _DAT_80ae3bc0 = _DAT_80ae3bc0 + 1;
          }
          if (param_4[3] == 1) {
            _DAT_80ae3bc0 = _DAT_80ae3bc0 + 1;
          }
          goto LAB_800b79b4;
        }
        if (iVar3 < 0x3c) {
          if (iVar3 == 0x37) {
            if (param_4[3] == 3) {
              piVar4 = (int *)&DAT_80967b18;
              goto LAB_800b7e8c;
            }
          }
          else {
LAB_800b79a4:
            if (local_34 != 0) {
              *(undefined4 *)(local_34 + 0x18) = param_7;
              goto LAB_800b79b4;
            }
          }
        }
        else {
          if (iVar3 != 100) {
            if (iVar3 == 0x1f8) goto LAB_800b7940;
            goto LAB_800b79a4;
          }
          _DAT_80ae3bbc = _DAT_80ae3bbc + 1;
          if (*param_2 == 1) {
            uVar8 = param_2[2];
            FUN_805f2cf0(auStack_f0,*(undefined4 *)(_DAT_80968ec0 + 4),s__d__d__d__d_806e14e8);
            FUN_805f2cf0(auStack_a0,auStack_f0,uVar8 >> 0x18,uVar8 >> 0x10 & 0xff,uVar8 >> 8 & 0xff,
                         uVar8 & 0xff);
            FUN_800cfcf0(0xec,auStack_a0);
            FUN_802db184(1);
          }
          if (_DAT_80ae3c1c == 1) {
            FUN_800b9c5c(4,0,0,PTR_DAT_8083824c,0,0,5);
          }
        }
        goto LAB_800b7f94;
      }
      piVar4 = (int *)&DAT_80ae3bb8;
    }
LAB_800b7e8c:
    *piVar4 = *piVar4 + 1;
  }
  else {
    if (iVar3 != 0x25b) {
      if (0x25b < iVar3) {
        if (iVar3 == 0x25c) {
          *(int *)(*(int *)(iVar2 + 8) + 0x10) = *(int *)(*(int *)(iVar2 + 8) + 0x10) + 1;
        }
        else {
          if (iVar3 != 0x25d) goto LAB_800b7810;
          *(int *)(*(int *)(iVar2 + 8) + 0x14) = *(int *)(*(int *)(iVar2 + 8) + 0x14) + 1;
        }
        goto LAB_800b7f94;
      }
      if (iVar3 == 0x259) {
        iVar2 = *(int *)(iVar2 + 8);
        goto LAB_800b7788;
      }
      if (iVar3 != 0x25a) goto LAB_800b7810;
      iVar2 = *(int *)(iVar2 + 8);
LAB_800b7944:
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      goto LAB_800b7f94;
    }
    *(int *)(*(int *)(iVar2 + 8) + 0xc) = *(int *)(*(int *)(iVar2 + 8) + 0xc) + 1;
LAB_800b79b4:
    if (*param_4 != 0) {
      iVar9 = FUN_800c6570(*(undefined4 *)*param_4,((undefined4 *)*param_4)[1]);
      if (iVar9 == 0) {
        piVar4 = (int *)&DAT_80ae3bc4;
        goto LAB_800b7e8c;
      }
      if (param_4[1] != 0x25b) {
        if (*(int *)(iVar9 + 0x10) == 99) {
          if (param_4[3] == 0) {
            uVar11 = 1;
            uVar5 = *(undefined4 *)(iVar9 + 0xc);
            uVar7 = *(undefined4 *)(iVar9 + 0x14);
            uVar6 = 10;
          }
          else {
            uVar11 = 2;
            uVar5 = *(undefined4 *)(iVar9 + 0xc);
            uVar7 = *(undefined4 *)(iVar9 + 0x14);
            uVar6 = 7;
          }
          iVar10 = FUN_800b68e4(0xa2,uVar5,uVar6,uVar7,iVar9,uVar11);
        }
        else {
          FUN_800b8cf0(local_34,*(undefined4 *)(iVar9 + 0xc));
          uVar8 = (int)((*(ushort *)(iVar9 + 4) - 0xa0) * 0x10000) >> 0x10;
          if (uVar8 < 8) {
                    /* WARNING: Jumptable with 0 entries at 0x800b7a90 */
                    /* WARNING: Treating indirect jump as call */
            iVar2 = (*(code *)(&PTR_LAB_80663a30)[uVar8])();
            return iVar2;
          }
        }
      }
    }
  }
LAB_800b7f94:
  if (param_4[1] == 0x25b) {
    if (iVar9 == 0) goto LAB_800b8030;
    if (((*(int *)(iVar9 + 0x20) == 0) && (param_4[3] == 3)) && (param_4[9] == 1)) {
      sVar1 = *(short *)(iVar9 + 4);
      if (sVar1 == 0xa3) {
LAB_800b801c:
        local_2c = 0;
      }
      else if (sVar1 < 0xa4) {
        if ((sVar1 < 0xa2) && (0x9f < sVar1)) {
          local_2c = 0;
        }
      }
      else if (sVar1 == 0xa5) goto LAB_800b801c;
    }
  }
  if (iVar9 != 0) {
    FUN_800c4f30(iVar9);
  }
LAB_800b8030:
  if (local_34 != 0) {
    FUN_800b8b98(local_34);
  }
  if (((iVar10 == 0) && (param_4[1] != 9)) && ((param_4[1] != 0x1f5 && (param_4[3] == 3)))) {
    if (local_2c == 1) {
      if (*param_2 == 1) {
        uVar8 = param_2[2];
        FUN_805f2cf0(auStack_f0,*(undefined4 *)(_DAT_80968ec0 + 4),s__d__d__d__d_806e150c);
        FUN_805f2cf0(auStack_a0,auStack_f0,uVar8 >> 0x18,uVar8 >> 0x10 & 0xff,uVar8 >> 8 & 0xff,
                     uVar8 & 0xff);
        FUN_800cfcf0(0xec,auStack_a0);
        FUN_802db184(1);
      }
      if (_DAT_80ae3c1c == local_2c) {
        FUN_800b9c5c(4,0,0,PTR_DAT_8083824c,0,0,5);
      }
    }
    iVar10 = FUN_800bc010(local_3c,param_4);
  }
  return iVar10;
}


/* 0x800b8184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800b8184(void)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_8091d400,0xffffffff);
  uVar1 = DAT_806e14e4;
  DAT_806e14e4 = 0xffffffff;
  FUN_80621a38(_DAT_8091d400);
  FUN_800de81c(uVar1);
  FUN_8012f424();
  return;
}


/* 0x800b81f0 */

int FUN_800b81f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = 0;
  iVar1 = -1;
  iVar4 = DAT_806e7dd0 + -1;
  iVar6 = 0;
  if (-1 < iVar4) {
    iVar5 = iVar4;
    do {
      iVar3 = iVar4 / 2;
      puVar2 = (undefined4 *)(iVar3 * 0x14 + -0x7f91eae0);
      iVar1 = FUN_800cab30(param_1,puVar2,*puVar2);
      if (iVar1 < 0) {
        iVar5 = iVar3 + -1;
      }
      else {
        if (iVar1 < 1) break;
        iVar6 = iVar3 + 1;
      }
      iVar4 = iVar6 + iVar5;
    } while (iVar6 <= iVar5);
  }
  if (param_2 == 0xa0) {
    iVar4 = -1;
    if (iVar1 == 0) {
      iVar4 = iVar3;
    }
  }
  else {
    iVar4 = iVar3 + (uint)(0 < iVar1);
    if (DAT_806e7dd0 <= iVar4) {
      iVar4 = -1;
    }
  }
  return iVar4;
}


/* 0x800b82f4 */

bool FUN_800b82f4(int param_1)

{
  return param_1 == 0x46;
}


/* 0x800b8300 */

int FUN_800b8300(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 + 1;
  if ((param_2 == 1) && (param_1 < DAT_806e7dd0)) {
    iVar2 = param_1 * 0x14 + -0x7f91eae0;
    do {
      iVar1 = FUN_800b82f4(*(undefined1 *)(iVar2 + 8));
      if (iVar1 == 0) break;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (param_1 < DAT_806e7dd0);
  }
  if (DAT_806e7dd0 <= param_1) {
    param_1 = -1;
  }
  return param_1;
}


/* 0x800b83a0 */

int FUN_800b83a0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_800b81f0();
  iVar2 = -1;
  if ((iVar1 != -1) && (iVar2 = iVar1, param_3 == 1)) {
    if ((param_2 == 0xa0) && (iVar2 = FUN_800b82f4((&DAT_806e1528)[iVar1 * 0x14]), iVar2 != 0)) {
      return -1;
    }
    if (iVar1 < DAT_806e7dd0) {
      iVar2 = iVar1 * 0x14 + -0x7f91eae0;
      do {
        iVar3 = FUN_800b82f4(*(undefined1 *)(iVar2 + 8));
        if (iVar3 == 0) break;
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x14;
      } while (iVar1 < DAT_806e7dd0);
    }
    iVar2 = -1;
    if (iVar1 <= DAT_806e7dd0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


/* 0x800b8498 */

int FUN_800b8498(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_800b83a0(param_1,0xa0,param_5);
  uVar4 = 0x80;
  if (iVar1 != -1) {
    if (param_2 != 0) {
      iVar2 = FUN_800bc8d0(iVar1 * 0x14 + -0x7f91eae0,param_2,0);
      uVar4 = 0x80;
      if (iVar2 < 0) goto LAB_800b857c;
    }
    iVar2 = 0;
    if ((param_2 == 0) || (iVar3 = FUN_800bc6e8(param_1,param_2,0), iVar3 != 0)) {
      iVar2 = (*(code *)(&PTR_FUN_806e152c)[iVar1 * 5])
                        (param_1,iVar1 * 0x14 + -0x7f91eae0,0xa0,param_3,param_4);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar4 = 0x81;
  }
LAB_800b857c:
  iVar1 = FUN_800b877c(uVar4,param_1,param_5);
  return iVar1;
}


/* 0x800b85b4 */

int FUN_800b85b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 1;
  iVar1 = FUN_800b83a0(param_1,0xa1,param_5);
  if (iVar1 != -1) {
    iVar4 = iVar1 * 0x14 + -0x7f91eae0;
    iVar2 = FUN_800cad54(iVar4,param_1);
    iVar5 = param_1;
    if (0 < iVar2) {
      iVar5 = iVar4;
    }
    while( true ) {
      iVar2 = 0;
      if ((param_2 == 0) || (iVar6 = FUN_800bc8d0(iVar1 * 0x14 + -0x7f91eae0,param_2,0), -1 < iVar6)
         ) {
        iVar4 = iVar2;
        do {
          iVar2 = (*(code *)(&PTR_FUN_806e152c)[iVar1 * 5])
                            (iVar5,iVar1 * 0x14 + -0x7f91eae0,0xa1,param_3,param_4);
          if (iVar4 != 0) {
            FUN_800c4e6c(iVar4);
          }
          if (iVar2 != 0) {
            iVar5 = *(int *)(iVar2 + 4);
          }
        } while ((iVar2 != 0 && iVar6 != 1) &&
                (iVar3 = FUN_800bc6e8(*(undefined4 *)(iVar2 + 4),param_2,0), iVar4 = iVar2,
                iVar3 == 0));
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar1 = FUN_800b8300(iVar1,param_5);
      if (iVar1 == -1) break;
      iVar5 = iVar1 * 0x14 + -0x7f91eae0;
    }
  }
  iVar1 = FUN_800b877c(0x82,param_1,param_5);
  return iVar1;
}


/* 0x800b877c */

undefined4 * FUN_800b877c(undefined2 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  undefined4 *puVar3;

  if (param_3 == 1) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f84d4(0x1c);
    puVar3 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_800caf9c(param_2);
      puVar1[1] = uVar2;
      uVar4 = FUN_800c5104(puVar1[1]);
      *(undefined2 *)(puVar1 + 2) = uVar4;
      *(undefined2 *)(puVar1 + 3) = param_1;
      puVar1[4] = 0;
      puVar1[4] = 0;
      puVar1[4] = 0;
      puVar1[4] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      *puVar1 = 0;
      *(undefined2 *)(puVar1 + 5) = 2;
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x800b8828 */

int FUN_800b8828(int param_1)

{
  return param_1 * 0x14 + -0x7f91eae0;
}


/* 0x800b8844 */

undefined4 FUN_800b8844(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (*param_1 < param_3) {
LAB_800b8854:
    uVar1 = 0;
  }
  else {
    piVar4 = (int *)param_1[1];
    iVar5 = 0;
    if (0 < param_3) {
      do {
        iVar3 = *piVar4;
        iVar2 = *param_2;
        param_2 = param_2 + 1;
        piVar4 = piVar4 + 1;
        if (iVar3 != iVar2) goto LAB_800b8854;
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_3);
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800b889c */

undefined4 FUN_800b889c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    iVar1 = FUN_800b8844(*(undefined4 *)(iVar2 + 4),&DAT_806738b0,9);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return 0;
}


/* 0x800b88f0 */

undefined4 FUN_800b88f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800c3ee4(param_1,param_2,*(undefined1 *)(param_1 + 8),param_3);
  }
  return uVar1;
}


/* 0x800b8930 */

undefined4 * FUN_800b8930(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_805f84d4(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_805e5050(puVar1,0,0x1c);
    *puVar1 = 6;
    puVar1[1] = param_1;
    uVar2 = FUN_805f84d4(param_1 * 0xc);
    puVar1[2] = uVar2;
    if (puVar1[2] != 0) {
      FUN_805e5050(puVar1[2],0,param_1 * 0xc);
      return puVar1;
    }
    FUN_805f84f8(puVar1);
  }
  return (undefined4 *)0x0;
}


/* 0x800b89dc */

int FUN_800b89dc(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 != 6)) {
LAB_800b8b60:
    if (iVar6 == 0) {
      return 0;
    }
    FUN_800b8b98(iVar6);
  }
  else {
    iVar6 = FUN_800b8930(param_1[1]);
    uVar5 = 0;
    if (iVar6 != 0) {
      if (param_1[1] != 0) {
        iVar4 = 0;
        do {
          iVar3 = iVar4 + param_1[2];
          sVar1 = *(short *)(iVar3 + 4);
          if (sVar1 == 6) {
            uVar2 = FUN_800caf9c(*(undefined4 *)(iVar3 + 8));
LAB_800b8af4:
            *(undefined4 *)(iVar4 + *(int *)(iVar6 + 8) + 8) = uVar2;
            if (*(int *)(iVar4 + *(int *)(iVar6 + 8) + 8) == 0) goto LAB_800b8b60;
          }
          else if (sVar1 < 7) {
            if (sVar1 == 2) {
              *(undefined4 *)(iVar4 + *(int *)(iVar6 + 8) + 8) = *(undefined4 *)(iVar3 + 8);
            }
            else if (sVar1 == 4) {
              uVar2 = FUN_800c3dd4(*(undefined4 *)(iVar3 + 8));
              goto LAB_800b8af4;
            }
          }
          else if ((sVar1 < 0x44) && (0x40 < sVar1)) {
            *(undefined4 *)(iVar4 + *(int *)(iVar6 + 8) + 8) =
                 *(undefined4 *)(iVar4 + param_1[2] + 8);
          }
          *(undefined4 *)(iVar4 + *(int *)(iVar6 + 8)) = *(undefined4 *)(iVar4 + param_1[2]);
          *(undefined2 *)(iVar4 + *(int *)(iVar6 + 8) + 4) = *(undefined2 *)(iVar4 + param_1[2] + 4)
          ;
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar5 < (uint)param_1[1]);
      }
      return iVar6;
    }
  }
  return 0;
}


/* 0x800b8b98 */

void FUN_800b8b98(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 != (int *)0x0) && (*param_1 == 6)) {
    uVar2 = 0;
    if (param_1[1] != 0) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 + param_1[2];
        if (*(short *)(iVar1 + 4) == 4) {
          FUN_800c4ce0(*(undefined4 *)(iVar1 + 8));
        }
        else if (*(short *)(iVar1 + 4) == 6) {
          FUN_800c4d50(*(undefined4 *)(iVar1 + 8));
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar2 < (uint)param_1[1]);
    }
    FUN_805f84f8(param_1[2]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800b8c7c */

int FUN_800b8c7c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    if (*param_1 != 6) {
      return 0;
    }
    uVar2 = 0;
    if (param_1[1] != 0) {
      piVar3 = (int *)param_1[2];
      iVar4 = 0;
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 3;
        if (iVar1 == param_2) {
          return param_1[2] + iVar4 + 4;
        }
        uVar2 = uVar2 + 1;
        iVar4 = iVar4 + 0xc;
      } while (uVar2 < (uint)param_1[1]);
    }
  }
  return 0;
}


/* 0x800b8cf0 */

undefined4 FUN_800b8cf0(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (*param_1 != 6)) {
    uVar1 = 0;
  }
  else {
    uVar2 = 0;
    if (param_1[1] != 0) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar3 + param_1[2]) == 3) {
          ((int *)(iVar3 + param_1[2]))[2] = param_2;
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (uVar2 < (uint)param_1[1]);
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800b8d60 */

/* WARNING: Removing unreachable block (ram,0x800b92cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800b8d60(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                int *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_38 [3];
  undefined4 *local_2c;

  local_2c = (undefined4 *)FUN_800c8060(param_1,3);
  iVar5 = 0;
  iVar3 = *(int *)(param_4 + 0xc);
  iVar4 = (param_7 - *(int *)(param_4 + 0x10)) + -0x17;
  if (iVar3 < 0) goto LAB_800b9294;
  if (iVar3 < 2) {
    local_38[0] = 0;
    do {
      uVar1 = FUN_803198cc(*(undefined4 *)(param_2 + 8));
      iVar3 = FUN_800b9838(*(undefined4 *)(param_4 + 0x18),local_38,uVar1);
      uVar1 = 100;
      if (iVar3 == 0) goto LAB_800b9290;
      iVar2 = FUN_800b99e8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),param_2,
                           *(undefined4 *)(iVar3 + 0x14));
    } while (iVar2 == 0);
    *(int *)(param_4 + 0x14) = (iVar2 - *(int *)(param_4 + 0x10)) + -0x17;
    if (*(int *)(param_4 + 0xc) == 0) {
      *param_5 = 1;
    }
    if (*(int *)(param_4 + 0xc) == 1) {
      *param_5 = 2;
    }
    uVar1 = _DAT_8091d420;
    param_5[1] = 1;
    param_5[2] = uVar1;
    param_5[3] = *(undefined4 *)(iVar3 + 8);
    param_5[4] = *(undefined4 *)(iVar3 + 0xc);
    uVar1 = *(undefined4 *)(iVar3 + 0x10);
  }
  else {
    if (iVar3 != 3) goto LAB_800b9294;
    *param_5 = *(undefined4 *)(param_4 + 0x28);
    param_5[1] = *(undefined4 *)(param_4 + 0x24);
    param_5[2] = *(undefined4 *)(param_4 + 0x2c);
    param_5[3] = *(undefined4 *)(param_4 + 0x3c);
    param_5[4] = *(undefined4 *)(param_4 + 0x40);
    uVar1 = *(undefined4 *)(param_4 + 0x44);
  }
  param_5[5] = uVar1;
  param_5[6] = 0;
  iVar3 = iVar4;
  if (*(int *)(param_4 + 0x14) < iVar4) {
    iVar3 = *(int *)(param_4 + 0x14);
  }
  if (iVar3 < 0) {
    *param_6 = 0;
  }
  else {
    *param_6 = iVar3;
  }
  iVar3 = FUN_800c3d58(*(undefined4 *)*local_2c,param_5[4]);
  uVar1 = 0x1f8;
  if (iVar3 == 0) {
    *(undefined4 *)(_DAT_80968a34 + 4) = param_5[5];
    local_38[0] = FUN_800cbbd8(&DAT_80968a30,0xa0);
    if (local_38[0] == -1) {
      uVar1 = 0x37;
    }
    else {
      *(undefined4 *)(_DAT_80967a14 + 4) = *param_5;
      *(undefined4 *)(_DAT_80967a14 + 0xc) = param_5[3];
      local_38[0] = FUN_800cbbd8(&DAT_80967a10,0xa0);
      if (local_38[0] != -1) {
        param_5[6] = *(undefined4 *)(*(int *)(local_38[0] * 4 + _DAT_80967a10) + 8);
        iVar3 = *(int *)(param_4 + 0xc);
        if (-1 < iVar3) {
          if (iVar3 < 2) {
            iVar3 = FUN_800b8930(10);
            if (iVar3 != 0) {
              **(undefined4 **)(iVar3 + 8) = 5;
              *(undefined2 *)(*(int *)(iVar3 + 8) + 4) = 4;
              iVar5 = 1;
              uVar1 = FUN_800c3dd4(*(undefined4 *)(param_4 + 0x18));
              *(undefined4 *)(*(int *)(iVar3 + 8) + 8) = uVar1;
              goto LAB_800b9050;
            }
          }
          else if ((iVar3 == 3) && (iVar3 = FUN_800b8930(9), iVar3 != 0)) {
LAB_800b9050:
            iVar4 = iVar5 * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 0xe;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 2;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = *param_5;
            iVar4 = (iVar5 + 1) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 0xf;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 2;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = param_5[1];
            iVar4 = (iVar5 + 2) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 1;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 4;
            uVar1 = FUN_800c3ad0(param_2 + 8,4);
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = uVar1;
            iVar4 = (iVar5 + 3) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 4;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 2;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = *(undefined4 *)(param_4 + 0xc);
            iVar4 = (iVar5 + 4) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 7;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 4;
            uVar1 = FUN_800c3dd4(param_5[2]);
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = uVar1;
            iVar4 = (iVar5 + 5) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 8;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 4;
            uVar1 = FUN_800c3dd4(param_5[3]);
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = uVar1;
            iVar4 = (iVar5 + 6) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 9;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 4;
            uVar1 = FUN_800c3dd4(param_5[4]);
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = uVar1;
            iVar4 = (iVar5 + 7) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 10;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 4;
            uVar1 = FUN_800c3dd4(param_5[5]);
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = uVar1;
            iVar4 = (iVar5 + 8) * 0xc;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8)) = 3;
            *(undefined2 *)(iVar4 + *(int *)(iVar3 + 8) + 4) = 2;
            *(undefined4 *)(iVar4 + *(int *)(iVar3 + 8) + 8) = 0;
            return iVar3;
          }
        }
        goto LAB_800b9294;
      }
      uVar1 = 0x3b;
    }
  }
LAB_800b9290:
  *(undefined4 *)(param_4 + 4) = uVar1;
LAB_800b9294:
  if (*(int *)(param_4 + 0x14) < iVar4) {
    iVar4 = *(int *)(param_4 + 0x14);
  }
  if (iVar4 < 0) {
    *param_6 = 0;
  }
  else {
    *param_6 = iVar4;
  }
  return 0;
}


/* 0x800b930c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800b930c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar8 = 0;
  iVar1 = FUN_800b8c7c(param_1,4);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 4);
    iVar1 = FUN_800b8c7c(param_1,0xe);
    if (iVar1 != 0) {
      uVar9 = *(undefined4 *)(iVar1 + 4);
      iVar1 = FUN_800b8c7c(param_1,0xf);
      if (iVar1 != 0) {
        uVar10 = *(undefined4 *)(iVar1 + 4);
        iVar1 = FUN_800b8c7c(param_1,7);
        if (iVar1 == 0) {
          uVar7 = _DAT_8091d420;
        }
        else {
          uVar7 = *(undefined4 *)(iVar1 + 4);
        }
        iVar1 = FUN_800b8c7c(param_1,8);
        if (iVar1 != 0) {
          uVar5 = *(undefined4 *)(iVar1 + 4);
          iVar1 = FUN_800b8c7c(param_1,9);
          if (iVar1 == 0) {
            uVar4 = _DAT_8091d420;
          }
          else {
            uVar4 = *(undefined4 *)(iVar1 + 4);
          }
          iVar1 = FUN_800b8c7c(param_1,10);
          if (iVar1 == 0) {
            return 0;
          }
          uVar6 = *(undefined4 *)(iVar1 + 4);
          if (-1 < iVar3) {
            if (iVar3 < 2) {
              iVar1 = 0;
              if (0 < _DAT_80968808) {
                do {
                  iVar2 = *(int *)(iVar1 * 4 + _DAT_80968800);
                  iVar3 = FUN_800c3d58(uVar5,*(undefined4 *)(iVar2 + 8));
                  if (((iVar3 == 0) &&
                      (iVar3 = FUN_800c3d58(uVar4,*(undefined4 *)(iVar2 + 0xc)), iVar3 == 0)) &&
                     (iVar3 = FUN_800c3d58(uVar6,*(undefined4 *)(iVar2 + 0x10)), iVar3 == 0)) break;
                  iVar1 = iVar1 + 1;
                } while (iVar1 < _DAT_80968808);
              }
              if (iVar1 == _DAT_80968808) {
                return 0;
              }
            }
            else {
              if (iVar3 != 3) {
                return 0;
              }
              *(undefined4 *)(_DAT_809687e4 + 4) = uVar7;
              *(undefined4 *)(_DAT_809687e4 + 0xc) = uVar5;
              iVar1 = FUN_800cbbd8(&DAT_809687e0,0xa0);
              if (iVar1 == -1) {
                return 0;
              }
            }
            *(undefined4 *)(_DAT_80967a14 + 4) = uVar9;
            *(undefined4 *)(_DAT_80967a14 + 0xc) = uVar5;
            iVar1 = FUN_800cbbd8(&DAT_80967a10,0xa0);
            if (iVar1 != -1) {
              iVar8 = *(int *)(*(int *)(iVar1 * 4 + _DAT_80967a10) + 8);
            }
            if (iVar8 != 0) {
              iVar1 = FUN_800b95e8(iVar8,uVar6,uVar9,uVar10);
              if (iVar1 == 0) {
                return 0;
              }
              switch(param_2) {
              case 0xa0:
              case 0xa1:
              case 0xa5:
                return *(undefined4 *)(iVar1 + 0x10);
              case 0xa3:
                return *(undefined4 *)(iVar1 + 0x14);
              case 0xa4:
              case 0xa7:
                return *(undefined4 *)(iVar1 + 0x18);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


/* 0x800b95e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_800b95e8(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  int local_2c;

  bVar1 = false;
  FUN_805e5050(auStack_38,0,8);
  if (param_2 == (undefined4 *)0x0) {
    local_30 = 0;
    local_2c = 0;
  }
  else {
    local_30 = *param_2;
    local_2c = param_2[1];
  }
  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    *(int *)(_DAT_809679b4 + 4) = param_1;
    *(undefined1 **)(_DAT_809679b4 + 0xc) = auStack_38;
    *(undefined4 *)(_DAT_809679b4 + 0x14) = 0;
    *(undefined4 *)(_DAT_809679b4 + 0x1c) = 0;
    iVar3 = FUN_800cbbd8(&DAT_809679b0,0xa1);
    piVar2 = (int *)0x0;
    if ((iVar3 != -1) && (piVar2 = (int *)0x0, piVar7 = (int *)0x0, iVar3 < _DAT_809679b8)) {
      do {
        piVar6 = *(int **)(iVar3 * 4 + _DAT_809679b0);
        iVar4 = FUN_800c3d58(param_1,piVar6[9]);
        iVar5 = local_2c;
        if (iVar4 != 0) {
          return piVar7;
        }
        piVar2 = piVar7;
        local_2c = iVar5;
        if ((piVar6[1] == param_3) && (piVar6[2] <= param_4)) {
          if (piVar6[3] == 1) {
            iVar5 = FUN_800c3d58(*piVar6,&local_30);
            if ((iVar5 == 0) && ((piVar7 == (int *)0x0 || (piVar7[2] <= piVar6[2])))) {
              bVar1 = true;
              piVar2 = piVar6;
            }
          }
          else if ((!bVar1) && (*(int *)(*piVar6 + 4) <= local_2c)) {
            local_2c = *(undefined4 *)(*piVar6 + 4);
            iVar4 = FUN_800c3d58(*piVar6,&local_30);
            if (iVar4 == 0) {
              if (piVar7 == (int *)0x0) {
LAB_800b97ec:
                piVar2 = piVar6;
                local_2c = iVar5;
              }
              else {
                local_2c = iVar5;
                if (*(int *)(*piVar7 + 4) <= *(int *)(*piVar6 + 4)) {
                  if (*(int *)(*piVar7 + 4) == *(int *)(*piVar6 + 4)) {
                    if (piVar7[2] <= piVar6[2]) goto LAB_800b97ec;
                  }
                  else {
                    piVar2 = piVar6;
                  }
                }
              }
            }
            else {
              local_2c = iVar5;
            }
          }
        }
        iVar3 = iVar3 + 1;
        piVar7 = piVar2;
      } while (iVar3 < _DAT_809679b8);
    }
  }
  return piVar2;
}


/* 0x800b9838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800b9838(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    if (param_3 != 0) {
      FUN_80621c94(DAT_806e83e4,0xffffffff);
      iVar1 = *param_2;
      while( true ) {
        if (4 < iVar1) {
          FUN_80621a38(DAT_806e83e4);
          return 0;
        }
        iVar1 = *param_2 * 0x28;
        if ((*(int *)(iVar1 + -0x7f51c3b4) == 1) &&
           (iVar2 = FUN_800c3d58(param_1,*(undefined4 *)(iVar1 + -0x7f51c3cc)), iVar2 == 0)) break;
        *param_2 = *param_2 + 1;
        iVar1 = *param_2;
      }
      *param_2 = *param_2 + 1;
      FUN_80621a38(DAT_806e83e4);
      return iVar1 + -0x7f51c3d0;
    }
    if (*param_2 < _DAT_80968808) {
      while ((iVar1 = *(int *)(*param_2 * 4 + _DAT_80968800), *(int *)(iVar1 + 0x1c) != 1 ||
             (iVar2 = FUN_800c3d58(param_1,*(undefined4 *)(iVar1 + 4)), iVar2 != 0))) {
        *param_2 = *param_2 + 1;
        if (_DAT_80968808 <= *param_2) {
          return 0;
        }
      }
      *param_2 = *param_2 + 1;
      return iVar1;
    }
  }
  return 0;
}


/* 0x800b99e8 */

undefined4 FUN_800b99e8(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == (code *)0x0 || param_1 == 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = 0xffff;
    if ((param_4 != 0) && (uVar1 = 0xffff, *(int *)(param_4 + 4) != 0)) {
      uVar1 = (*param_2)(param_1,param_3);
    }
  }
  return uVar1;
}


/* 0x800b9a50 */

void FUN_800b9a50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;

  if (param_4 == (int *)0x0) {
    param_4 = (int *)PTR_DAT_8083824c;
  }
  switch(param_9) {
  case 1:
    uVar3 = 1;
    break;
  case 2:
    uVar3 = 2;
    break;
  case 3:
    uVar3 = 4;
    break;
  case 4:
    uVar3 = 8;
    break;
  case 5:
    uVar3 = 0x80;
    break;
  default:
    uVar3 = 0;
  }
  switch(param_1) {
  case 0:
    puVar2 = PTR_DAT_80723230;
    break;
  case 1:
    puVar2 = PTR_DAT_80723234;
    break;
  case 2:
    puVar2 = PTR_DAT_80723238;
    break;
  case 3:
    puVar2 = PTR_DAT_8072323c;
    break;
  case 4:
    puVar2 = PTR_DAT_80723240;
    break;
  case 5:
    puVar2 = PTR_DAT_80723244;
    break;
  case 6:
    if (param_5 == 0) {
      iVar1 = FUN_800c3e10(0,*param_4 + 2);
      if (iVar1 == 0) {
        return;
      }
      FUN_805e4eb0(*(undefined4 *)(iVar1 + 4),param_4[1],*param_4 << 2);
      *(undefined4 *)(*param_4 * 4 + *(int *)(iVar1 + 4) + 4) = param_2;
    }
    else {
      iVar1 = FUN_800c9adc(param_5);
    }
    if (iVar1 != 0) {
      FUN_800ba514(param_10,0,iVar1,param_3,param_6,param_7,param_8,uVar3);
      FUN_800c4d50(iVar1);
    }
  default:
    goto switchD_800b9b14_default;
  }
  FUN_800ba514(param_10,0,puVar2,param_3,param_6,param_7,param_8,uVar3);
switchD_800b9b14_default:
  return;
}


/* 0x800b9c5c */

void FUN_800b9c5c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  if (param_6 == 0) {
    FUN_800b9a50(param_1,param_2,param_3,param_4,param_5,0,0,0,param_7,0);
  }
  else {
    FUN_800b9d3c(param_1,param_2,param_4,param_3,param_6,param_7);
  }
  if (param_3 != 0) {
    FUN_800c4fa8(param_3);
  }
  return;
}


/* 0x800b9cdc */

void FUN_800b9cdc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_800b9a50(param_1,param_2,param_3,param_4,param_5,0,param_6,0,0x80,0);
  if (param_3 != 0) {
    FUN_800c4fa8(param_3);
  }
  return;
}


/* 0x800b9d3c */

/* WARNING: Removing unreachable block (ram,0x800b9e50) */

undefined4
FUN_800b9d3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_806e83cc != 0) &&
     ((param_5 == 0 ||
      ((iVar1 = FUN_803bfcd0(0,0,0xffffffff,0xa0,param_5), iVar1 != 0 &&
       ((*(int *)(iVar1 + 8) == 3 || (*(int *)(iVar1 + 8) == 4)))))))) {
    switch(param_6) {
    case 1:
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 2;
      break;
    case 3:
      uVar2 = 4;
      break;
    case 4:
      uVar2 = 8;
      break;
    case 5:
      uVar2 = 0x80;
      break;
    default:
      uVar2 = 0;
    }
    FUN_800ba33c(0,param_1,param_2,param_3,0,param_4,0,0,0,uVar2);
  }
  return 0;
}


/* 0x800b9e88 */

undefined4 FUN_800b9e88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_88 [12];
  undefined4 local_7c;

  FUN_805e5050(auStack_88,0,0x6c);
  local_7c = 1;
  FUN_800ba514(0,param_2,param_1,param_3,auStack_88,0,0,0x80);
  FUN_805e5050(auStack_88,0,0x6c);
  local_7c = 3;
  FUN_800ba514(0,param_2,param_1,param_3,auStack_88,0,0,0x80);
  return 0;
}


/* 0x800b9f58 */

undefined4
FUN_800b9f58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800c8290(param_5,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_800ba33c(0,param_1,param_2,param_3,0,param_4,iVar1,param_6,param_7,0x80);
    FUN_800c7f30(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800ba018 */

undefined4
FUN_800ba018(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800c8340(param_2,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_800ba514(0,0,param_1,param_3,iVar1,param_4,param_5,0x80);
    FUN_800c7f30(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800ba0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ba0c0(void)

{
  int iVar1;

  iVar1 = DAT_806e7df0;
  if (DAT_806e7df0 == 1) {
    if (DAT_806e7de0 == 0) {
      FUN_805e5050(&DAT_80924c60,0,0x14);
      _DAT_80924c60 = iVar1;
      DAT_806e7de0 = iVar1;
      _DAT_80924c74 = DAT_806e7de4;
    }
    DAT_806e7df0 = 0;
  }
  return DAT_806e7df0;
}


/* 0x800ba150 */

undefined4 FUN_800ba150(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_2 == 0) && (*param_3 == 0)) {
    return 0xffffffff;
  }
  if ((*param_2 != 0) && (*param_3 != 0)) {
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 < 2) {
      if (param_1 != 0) {
        return 0;
      }
      if (*param_2 != 0) {
        return 0;
      }
      iVar1 = FUN_800ca844(*param_3,PTR_DAT_8083824c,&DAT_806e7de8);
      *param_2 = iVar1;
      iVar1 = *param_2;
      goto LAB_800ba220;
    }
    if (param_1 != 3) {
      return 0;
    }
  }
  if (*param_3 != 0) {
    return 0;
  }
  iVar1 = FUN_800ca520(*param_2);
  *param_3 = iVar1;
  iVar1 = *param_3;
LAB_800ba220:
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x800ba244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ba244(int *param_1,undefined4 param_2,int *param_3)

{
  short sVar2;
  int iVar1;
  undefined1 *puVar3;

  puVar3 = (undefined1 *)0x0;
  if (*param_3 == 1) {
    _DAT_80924c68 = param_3[2];
    _DAT_80924c6c = 0xa2;
    if (*(short *)(param_3 + 3) != 0) {
      _DAT_80924c6c = *(undefined2 *)(param_3 + 3);
    }
    puVar3 = &DAT_80924c60;
  }
  if (((puVar3 != (undefined1 *)0x0) && (sVar2 = FUN_800c5470(param_2), sVar2 == 0)) &&
     (iVar1 = FUN_800c7e90(param_1,param_2,&DAT_80967a30), iVar1 == 0)) {
    FUN_800bdd4c(*(undefined4 *)*param_1,*(undefined4 *)(puVar3 + 8),*(undefined2 *)(puVar3 + 0xc),1
                 ,((undefined4 *)*param_1)[1],2);
    _DAT_80ae3bb4 = _DAT_80ae3bb4 + 1;
    _DAT_80ae3c18 = _DAT_80ae3c18 + 1;
  }
  return;
}


/* 0x800ba33c */

/* WARNING: Removing unreachable block (ram,0x800ba4d8) */

void FUN_800ba33c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined *param_4,
                 undefined *param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  iVar6 = 0;
  iVar4 = 0;
  iVar1 = FUN_800ba0c0();
  if (iVar1 == 0) {
    if (param_4 == (undefined *)0x0) {
      param_4 = PTR_DAT_8083824c;
    }
    iVar5 = FUN_800caf9c(param_4);
    if (iVar5 == 0) goto LAB_800ba4c0;
    if (param_5 == (undefined *)0x0) {
      param_5 = &DAT_806e7de8;
    }
    iVar6 = FUN_800c3dd4(param_5);
    if (iVar6 != 0) {
      uVar2 = FUN_803c93e0();
      iVar1 = FUN_800c41a8(0xa4,0,0,0,iVar5,iVar6,param_2,param_3,uVar2);
      if (iVar1 != 0) {
        iVar5 = 0;
        iVar6 = 0;
        if ((param_6 == 0) || (iVar4 = FUN_800c4990(param_6), iVar4 != 0)) {
          *(int *)(iVar1 + 0x20) = iVar4;
          if (iVar4 != 0) {
            iVar3 = *(int *)(iVar4 + 0x18);
            while (iVar3 != 0) {
              iVar4 = *(int *)(iVar4 + 0x18);
              iVar3 = *(int *)(iVar4 + 0x18);
            }
          }
          *(int *)(iVar1 + 0x24) = iVar4;
          FUN_800bba20(param_1,0,iVar1,0,param_7,param_8,param_9,param_10);
        }
        else {
          FUN_800c4f30(iVar1);
        }
      }
    }
  }
  if (iVar5 != 0) {
    FUN_800c4d50(iVar5);
  }
LAB_800ba4c0:
  if (iVar6 != 0) {
    FUN_800c4ce0(iVar6);
  }
  return;
}


/* 0x800ba514 */

/* WARNING: Removing unreachable block (ram,0x800ba6c0) */

void FUN_800ba514(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30 [2];

  iVar6 = 0;
  iVar5 = 0;
  iVar4 = 0;
  iVar1 = FUN_800ba0c0();
  if ((iVar1 == 0) && (iVar1 = FUN_800c41a8(0xa7,0,0,0,0,0,0,0,0), iVar1 != 0)) {
    if ((param_4 == 0) || (iVar4 = FUN_800c4990(param_4), iVar4 != 0)) {
      local_30[0] = FUN_803c93e0();
      iVar2 = FUN_800c3ee4(&DAT_806754e0,0,0x43,local_30);
      iVar5 = iVar2;
      if (((iVar2 != 0) && (iVar6 = FUN_800caf9c(param_3), iVar6 != 0)) &&
         (iVar3 = FUN_800c3ee4(&DAT_80675514,0,6,iVar6), iVar3 != 0)) {
        iVar6 = 0;
        *(int *)(iVar2 + 0x18) = iVar3;
        *(int *)(iVar3 + 0x18) = iVar4;
        *(int *)(iVar1 + 0x20) = iVar2;
        iVar5 = 0;
        iVar4 = *(int *)(iVar2 + 0x18);
        while (iVar4 != 0) {
          iVar2 = *(int *)(iVar2 + 0x18);
          iVar4 = *(int *)(iVar2 + 0x18);
        }
        *(int *)(iVar1 + 0x24) = iVar2;
        iVar4 = 0;
        FUN_800bba20(param_1,param_2,0,iVar1,param_5,param_6,param_7,param_8);
        goto LAB_800ba698;
      }
    }
    FUN_800c4f30(iVar1);
  }
LAB_800ba698:
  if (iVar6 != 0) {
    FUN_800c4d50(iVar6);
  }
  if (iVar5 != 0) {
    FUN_800c4fa8(iVar5);
  }
  if (iVar4 != 0) {
    FUN_800c4fa8(iVar4);
  }
  return;
}


/* 0x800ba70c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ba70c(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_38;
  undefined2 local_34;

  puVar2 = (undefined1 *)0x0;
  FUN_805e5050(&local_38,0,0x28);
  if (*(int *)(param_1 + 0x24) == 1) {
    _DAT_80924c68 = *(undefined4 *)(param_1 + 0x2c);
    _DAT_80924c6c = 0xa2;
    if (*(short *)(param_1 + 0x30) != 0) {
      _DAT_80924c6c = *(undefined2 *)(param_1 + 0x30);
    }
    puVar2 = &DAT_80924c60;
  }
  if (puVar2 != (undefined1 *)0x0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      local_38 = *(undefined4 *)(param_1 + 0x14);
    }
    else {
      local_38 = *(undefined4 *)(param_1 + 0x18);
    }
    local_34 = 0xa6;
    iVar1 = FUN_800c7e90(*(undefined4 *)(param_1 + 0x20),&local_38,&DAT_80967a30);
    if (iVar1 == 0) {
      FUN_800bdd4c(*(undefined4 *)**(int **)(param_1 + 0x20),*(undefined4 *)(puVar2 + 8),
                   *(undefined2 *)(puVar2 + 0xc),1,((undefined4 *)**(int **)(param_1 + 0x20))[1],2);
      _DAT_80ae3bb4 = _DAT_80ae3bb4 + 1;
      _DAT_80ae3c18 = _DAT_80ae3c18 + 1;
    }
  }
  return;
}


/* 0x800ba824 */

/* WARNING: Removing unreachable block (ram,0x800bab38) */
/* WARNING: Removing unreachable block (ram,0x800bab44) */
/* WARNING: Removing unreachable block (ram,0x800bab50) */
/* WARNING: Removing unreachable block (ram,0x800bab5c) */
/* WARNING: Removing unreachable block (ram,0x800bab68) */
/* WARNING: Removing unreachable block (ram,0x800bab74) */
/* WARNING: Removing unreachable block (ram,0x800bab80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ba824(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  bool bVar1;
  int *piVar2;
  short sVar5;
  undefined1 *puVar3;
  int *piVar4;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_60 [8];
  int local_58 [3];
  short local_4c;
  int local_3c;
  int local_34;
  int local_2c;

  iVar9 = 0;
  local_3c = param_1;
  local_34 = param_2;
  local_2c = param_3;
  FUN_805e5050(auStack_60,0,8);
  iVar10 = 0;
  iVar11 = 0;
  uVar12 = 0;
  param_5[3] = local_3c;
  sVar5 = FUN_800c5470(param_5);
  if (sVar5 == 0) {
    iVar10 = *param_5;
    *param_5 = 0;
    iVar6 = param_5[8];
    iVar7 = param_5[9];
    param_5[8] = 0;
    param_5[9] = 0;
    sVar5 = FUN_800c5470(param_5);
    if (sVar5 == 0) {
      param_5[8] = iVar6;
      param_5[9] = iVar7;
      iVar11 = *param_5;
      *param_5 = 0;
      if (*(int *)(param_4 + 0xc) == 1) {
        iVar9 = FUN_800c8340(*(undefined4 *)(param_4 + 0x18),1);
      }
      else if (*(int *)(param_4 + 0xc) == 3) {
        uVar8 = *(undefined4 *)(param_4 + 0x24);
        FUN_805e5050(local_58,0x30,0x14);
        FUN_800cdcac(local_58,param_6);
        if ((local_58[0] == 1) && (local_4c == 0)) {
          local_4c = 0xa2;
        }
        puVar3 = (undefined1 *)FUN_800c6330(local_58);
        bVar1 = puVar3 == (undefined1 *)0x0;
        if (bVar1) {
          uVar8 = 1;
          puVar3 = auStack_60;
        }
        uVar12 = (uint)bVar1;
        iVar9 = FUN_800cf170(uVar8,*(undefined4 *)(param_4 + 0x28),puVar3,
                             *(undefined4 *)(param_4 + 0x38),*(undefined4 *)(param_4 + 0x40),
                             *(undefined4 *)(param_4 + 0x44),0,0,0,0,0,0,1);
        if (uVar12 != 1) {
          FUN_800c4ce0(puVar3);
        }
      }
      if (iVar9 == 0) goto LAB_800bab10;
      piVar4 = (int *)FUN_805f84d4(0x3c);
      if (piVar4 != (int *)0x0) {
        FUN_805e5050(piVar4,0,0x3c);
        *piVar4 = local_3c;
        piVar4[1] = local_34;
        piVar4[2] = local_34;
        piVar4[3] = local_2c;
        piVar4[5] = iVar10;
        piVar4[6] = iVar11;
        piVar4[7] = uVar12;
        if (*(int *)(param_4 + 0xc) == 3) {
          piVar4[4] = *(int *)(param_4 + 0x24);
        }
        piVar4[8] = iVar9;
        piVar4[9] = *param_6;
        FUN_800cdcd4(piVar4 + 9,param_6);
        piVar2 = piVar4;
        piVar4[0xe] = (int)DAT_806e7ea4;
        DAT_806e7ea4 = piVar2;
        FUN_800ba70c(piVar4);
        _DAT_8091d3f8 = piVar4[1];
        do {
          if (piVar4[1] < _DAT_8091d3f8) {
            _DAT_8091d3f8 = piVar4[1];
          }
          piVar4 = (int *)piVar4[0xe];
        } while (piVar4 != (int *)0x0);
        if (DAT_806e7df8 != -1) {
          FUN_800bd510();
        }
        iVar9 = FUN_803c93e0();
        DAT_806e7df8 = FUN_800bd790(iVar9 + _DAT_8091d3f8,&DAT_806e7df4);
        return;
      }
    }
    else {
      param_5[8] = iVar6;
      param_5[9] = iVar7;
    }
  }
  if (iVar9 != 0) {
    FUN_800c7f30(iVar9);
  }
LAB_800bab10:
  if (iVar10 != 0) {
    FUN_800c4ce0(iVar10);
  }
  if (iVar11 != 0) {
    FUN_800c4ce0(iVar11);
  }
  return;
}


/* 0x800babd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800babd0(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_806e7ea4;
  DAT_806e7df8 = 0xffffffff;
LAB_800babf4:
  do {
    if (*piVar2 == 0) {
      _DAT_8091d3f8 = 0;
      if (DAT_806e7ea4 != 0) {
        _DAT_8091d3f8 = *(int *)(DAT_806e7ea4 + 4);
        iVar1 = DAT_806e7ea4;
        do {
          if (*(int *)(iVar1 + 4) < _DAT_8091d3f8) {
            _DAT_8091d3f8 = *(int *)(iVar1 + 4);
          }
          iVar1 = *(int *)(iVar1 + 0x38);
        } while (iVar1 != 0);
        iVar1 = FUN_803c93e0();
        DAT_806e7df8 = FUN_800bd790(iVar1 + _DAT_8091d3f8,&DAT_806e7df4);
      }
      return;
    }
    iVar1 = *piVar2;
    if (_DAT_8091d3f8 < *(int *)(iVar1 + 4)) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) - _DAT_8091d3f8;
    }
    else {
      if (*(int *)(iVar1 + 0xc) == 0) {
        *piVar2 = *(int *)(iVar1 + 0x38);
        if (*(int *)(iVar1 + 0x14) != 0) {
          FUN_800c4ce0(*(undefined4 *)(iVar1 + 0x14));
        }
        if (*(int *)(iVar1 + 0x18) != 0) {
          FUN_800c4ce0(*(undefined4 *)(iVar1 + 0x18));
        }
        if (*(int *)(iVar1 + 0x20) != 0) {
          FUN_800c7f30(*(undefined4 *)(iVar1 + 0x20));
        }
        FUN_805f84f8(iVar1);
        goto LAB_800babf4;
      }
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar1 + 8);
      FUN_800ba70c(iVar1);
    }
    piVar2 = (int *)(*piVar2 + 0x38);
  } while( true );
}


/* 0x800bad60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bad60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  bVar1 = false;
  piVar4 = DAT_806e7ea4;
  while( true ) {
    if (piVar4 == (int *)0x0) {
      if (((*(short *)(param_2 + 4) == 0xa8) && (*(int *)(param_3 + 0xc) == 3)) &&
         (iVar2 = FUN_800cad54(&DAT_806e7e9c,*(undefined4 *)(*(int *)(param_2 + 0x20) + 4)),
         iVar2 == 0)) {
        iVar2 = FUN_800c6330(param_4);
        if (iVar2 != 0) {
          FUN_800cdab0(iVar2);
          FUN_800c4ce0(iVar2);
        }
        FUN_800c63a0(*(undefined4 *)(param_3 + 0x2c),param_4);
      }
      return;
    }
    if (param_1 == *piVar4) break;
    piVar4 = (int *)piVar4[0xe];
  }
  if (*(short *)(param_2 + 4) == 0xa8) {
    if (*(int *)(param_3 + 0xc) != 3) {
      return;
    }
    iVar2 = FUN_800cad54(&DAT_806e7e8c,*(undefined4 *)(*(int *)(param_2 + 0x20) + 4));
    bVar1 = iVar2 == 0;
    if (bVar1) {
      uVar3 = FUN_803c93e0();
      FUN_800cd9f4(*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x30),
                   *(int *)(param_3 + 0x34) - uVar3 / 100,*(int *)(param_3 + 0x34) - uVar3 / 100);
    }
    iVar2 = FUN_800cad54(&DAT_806e7e9c,*(undefined4 *)(*(int *)(param_2 + 0x20) + 4));
    if (iVar2 == 0) {
      iVar2 = FUN_800c6330(param_4);
      if (iVar2 != 0) {
        FUN_800cdab0(iVar2);
        FUN_800c4ce0(iVar2);
      }
      FUN_800c63a0(*(undefined4 *)(param_3 + 0x2c),param_4);
      FUN_800c4ce0(*(undefined4 *)(piVar4[8] + 0x2c));
      *(undefined4 *)(piVar4[8] + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(param_3 + 0x2c) = 0;
      piVar4[7] = 0;
      bVar1 = true;
      *(int *)(piVar4[8] + 0x24) = piVar4[4];
    }
    iVar2 = FUN_800cad54(&DAT_806e7e94,*(undefined4 *)(*(int *)(param_2 + 0x20) + 4));
    if ((iVar2 == 0) &&
       (iVar2 = FUN_800c3d58(*(undefined4 *)(param_3 + 0x2c),*(undefined4 *)(piVar4[8] + 0x2c)),
       iVar2 != 0)) {
      FUN_800c63a0(*(undefined4 *)(param_3 + 0x2c),param_4);
      FUN_800c4ce0(*(undefined4 *)(piVar4[8] + 0x2c));
      *(undefined4 *)(piVar4[8] + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(param_3 + 0x2c) = 0;
      piVar4[7] = 0;
      bVar1 = true;
      *(int *)(piVar4[8] + 0x24) = piVar4[4];
    }
  }
  if (DAT_806e7df8 != -1) {
    FUN_800bd510();
    DAT_806e7df8 = -1;
  }
  if (bVar1) {
    if (*(int *)(piVar4[8] + 0xc) == 3) {
      *(int *)(piVar4[8] + 0x24) = piVar4[4];
    }
    FUN_800ba70c(piVar4);
  }
  else {
    piVar4 = (int *)&DAT_806e7ea4;
    piVar5 = DAT_806e7ea4;
    while (piVar5 != (int *)0x0) {
      piVar5 = (int *)*piVar4;
      if (param_1 == *piVar5) {
        *piVar4 = piVar5[0xe];
        if (piVar5[5] != 0) {
          FUN_800c4ce0(piVar5[5]);
        }
        if (piVar5[6] != 0) {
          FUN_800c4ce0(piVar5[6]);
        }
        if (piVar5[8] != 0) {
          FUN_800c7f30(piVar5[8]);
        }
        FUN_805f84f8(piVar5);
        break;
      }
      iVar2 = *piVar4;
      piVar4 = (int *)(iVar2 + 0x38);
      piVar5 = *(int **)(iVar2 + 0x38);
    }
  }
  if (DAT_806e7ea4 == (int *)0x0) {
    _DAT_8091d3f8 = 0;
    return;
  }
  _DAT_8091d3f8 = DAT_806e7ea4[1];
  piVar4 = DAT_806e7ea4;
  do {
    if (piVar4[1] < _DAT_8091d3f8) {
      _DAT_8091d3f8 = piVar4[1];
    }
    piVar4 = (int *)piVar4[0xe];
  } while (piVar4 != (int *)0x0);
  iVar2 = FUN_803c93e0();
  DAT_806e7df8 = FUN_800bd790(iVar2 + _DAT_8091d3f8,&DAT_806e7df4);
  return;
}


/* 0x800bb15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bb15c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  undefined4 local_48 [3];
  undefined4 local_3c;
  int local_34;
  int local_2c;

  iVar8 = 0;
  puVar9 = (undefined *)0x0;
  piVar16 = (int *)0x0;
  iVar15 = 0;
  piVar11 = (int *)0x0;
  iVar13 = 0;
  if (DAT_806e7ea8 == 0x7fffffff) {
    DAT_806e7ea8 = 1;
  }
  else {
    DAT_806e7ea8 = DAT_806e7ea8 + 1;
  }
  *(undefined4 *)(_DAT_80967a14 + 4) = param_6[2];
  *(undefined4 *)(_DAT_80967a14 + 0xc) = param_6[3];
  local_3c = param_1;
  local_34 = param_3;
  local_2c = param_4;
  iVar1 = FUN_800cbbd8(&DAT_80967a10,0xa0);
  if ((iVar1 != -1) &&
     (iVar1 = FUN_800b95e8(*(undefined4 *)(*(int *)(iVar1 * 4 + _DAT_80967a10) + 8),local_3c,
                           param_6[2],param_6[4]), iVar1 != 0)) {
    iVar4 = param_6[1];
    if (iVar4 == 1) {
LAB_800bb374:
      iVar8 = *(int *)(local_34 + 0x20);
      if (((iVar8 != 0) && (*(int *)(iVar8 + 0x18) != 0)) &&
         (*(short *)(*(int *)(iVar8 + 0x18) + 0xc) == 6)) {
        puVar9 = *(undefined **)(*(int *)(iVar8 + 0x18) + 0x10);
      }
    }
    else if (iVar4 < 2) {
      if (iVar4 == 0) {
        iVar8 = *(int *)(param_2 + 0x20);
        switch(*(undefined4 *)(param_2 + 0x14)) {
        case 0:
          puVar9 = PTR_DAT_80723230;
          break;
        case 1:
          puVar9 = PTR_DAT_80723234;
          break;
        case 2:
          puVar9 = PTR_DAT_80723238;
          break;
        case 3:
          puVar9 = PTR_DAT_8072323c;
          break;
        case 4:
          puVar9 = PTR_DAT_80723240;
          break;
        case 5:
          puVar9 = PTR_DAT_80723244;
          break;
        case 6:
          piVar16 = (int *)FUN_800c3e10(0,**(int **)(param_2 + 0xc) + 2);
          if (piVar16 == (int *)0x0) goto LAB_800bb9a4;
          FUN_805e4eb0(piVar16[1],(*(int **)(param_2 + 0xc))[1],**(int **)(param_2 + 0xc) << 2);
          *(undefined4 *)(*piVar16 * 4 + piVar16[1] + -4) = *(undefined4 *)(param_2 + 0x18);
        }
      }
    }
    else if (iVar4 == 3) goto LAB_800bb374;
    local_48[0] = 0xffffffff;
    if (((puVar9 == (undefined *)0x0) ||
        (iVar4 = FUN_800bc6e8(puVar9,*(undefined4 *)(iVar1 + 0x18),local_48), iVar4 != 0)) &&
       ((piVar16 == (int *)0x0 ||
        (iVar4 = FUN_800bc6e8(piVar16,*(undefined4 *)(iVar1 + 0x18),local_48), iVar4 != 0)))) {
      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        iVar4 = FUN_800bc6e8(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar1 + 0x18),local_48);
        if (iVar4 == 0) goto LAB_800bb9a4;
      }
      iVar8 = param_6[1];
      if (iVar8 == 1) {
        FUN_800bc410(local_3c,param_6,param_7);
        if (((**(byte **)*param_6 < 0x31) || (0x39 < **(byte **)*param_6)) &&
           (*(int *)(param_7 + 8) != -0x6366b140)) {
          iVar8 = FUN_800bc410(local_3c,param_6,param_7);
          if (iVar8 != 0) {
            iVar8 = *(int *)(iVar8 + 4);
            goto LAB_800bb80c;
          }
        }
        else {
          puVar6 = (undefined4 *)*param_6;
          if (puVar6[1] == 1) {
            piVar11 = (int *)(DAT_806e84b0 + (uint)*(byte *)*puVar6 * 0x34 + -0x9f4);
          }
          else if ((*(char *)*puVar6 == '1') && (((char *)*puVar6)[1] == '0')) {
            piVar11 = (int *)(DAT_806e84b0 + 0x1d4);
          }
          if (*(int *)(param_7 + 8) == -0x6366b140) {
            FUN_80621c94(DAT_806e83e4,0xffffffff);
            piVar7 = (int *)*param_6;
            if (piVar7[1] == 10) {
              piVar11 = (int *)(DAT_806e83e8 + (uint)*(byte *)(*piVar7 + 9) * 0x34 + -0x9f4);
            }
            else if ((*(char *)(*piVar7 + 9) == '1') && (*(char *)(*piVar7 + 10) == '0')) {
              piVar11 = (int *)(DAT_806e83e8 + 0x1d4);
            }
          }
          if ((piVar11 != (int *)0x0) && (*piVar11 == 0)) goto LAB_800bb9a4;
          iVar8 = *piVar11;
LAB_800bb80c:
          iVar15 = FUN_800c8340(iVar8,1);
        }
        iVar13 = local_34;
LAB_800bb930:
        iVar8 = DAT_806e7ea8;
        *(undefined2 *)(iVar13 + 4) = 0xa7;
        *(int *)(iVar13 + 0xc) = iVar8;
      }
      else {
        if (iVar8 < 2) {
          if (iVar8 != 0) goto LAB_800bb938;
          if (((**(byte **)*param_6 < 0x31) || (0x39 < **(byte **)*param_6)) &&
             (*(int *)(param_7 + 8) != -0x6366b140)) {
            iVar8 = FUN_800bc410(local_3c,param_6,param_7);
            if (iVar8 != 0) {
              iVar8 = *(int *)(iVar8 + 4);
              goto LAB_800bb5e8;
            }
          }
          else {
            puVar6 = (undefined4 *)*param_6;
            if (puVar6[1] == 1) {
              piVar11 = (int *)(DAT_806e84b0 + (uint)*(byte *)*puVar6 * 0x34 + -0x9f4);
            }
            else if ((*(char *)*puVar6 == '1') && (((char *)*puVar6)[1] == '0')) {
              piVar11 = (int *)(DAT_806e84b0 + 0x1d4);
            }
            if (*(int *)(param_7 + 8) == -0x6366b140) {
              FUN_80621c94(DAT_806e83e4,0xffffffff);
              piVar7 = (int *)*param_6;
              if (piVar7[1] == 10) {
                piVar11 = (int *)(DAT_806e83e8 + (uint)*(byte *)(*piVar7 + 9) * 0x34 + -0x9f4);
              }
              else if ((*(char *)(*piVar7 + 9) == '1') && (*(char *)(*piVar7 + 10) == '0')) {
                piVar11 = (int *)(DAT_806e83e8 + 0x1d4);
              }
            }
            if ((piVar11 != (int *)0x0) && (*piVar11 == 0)) goto LAB_800bb9a4;
            iVar8 = *piVar11;
LAB_800bb5e8:
            iVar15 = FUN_800c8290(iVar8,1);
          }
          if (*(int *)(param_7 + 8) == -0x6366b140) {
            iVar8 = piVar11[7];
          }
          else {
            iVar8 = FUN_8021eff0(*(undefined4 *)(param_7 + 8));
          }
          if (iVar8 != 0) {
            if (*(int *)(param_2 + 0x10) != 0) {
              FUN_800c4ce0(*(undefined4 *)(param_2 + 0x10));
            }
            uVar14 = FUN_800bdb20(iVar8);
            *(undefined4 *)(param_2 + 0x10) = uVar14;
            iVar13 = param_2;
            if (*(int *)(param_2 + 0x10) != 0) goto LAB_800bb938;
          }
          goto LAB_800bb9a4;
        }
        if (iVar8 == 3) {
          uVar14 = 0;
          if (*(int *)(local_2c + 8) == 1) {
            *(undefined4 *)(_DAT_809687e4 + 4) = _DAT_8091d420;
            *(undefined4 *)(_DAT_809687e4 + 0xc) = param_6[3];
            iVar8 = FUN_800cbbd8(&DAT_809687e0,0xa0);
            if (iVar8 == -1) goto LAB_800bb9a4;
            iVar8 = *(int *)(iVar8 * 4 + _DAT_809687e0);
            uVar14 = *(undefined4 *)(iVar8 + 0x38);
            uVar2 = FUN_800cd790(*(undefined4 *)(iVar8 + 0x10));
            uVar12 = *(undefined4 *)(iVar8 + 0x3c);
            uVar10 = 1;
            uVar3 = FUN_800cd790(*(undefined4 *)(iVar8 + 0x1c));
            uVar5 = 1;
          }
          else {
            uVar2 = 0;
            uVar10 = 0;
            uVar12 = 0;
            uVar3 = 0;
            uVar5 = 0;
          }
          iVar13 = local_34;
          iVar15 = FUN_800cf170(param_6[4],param_6[2],_DAT_8091d420,param_6[3],_DAT_8091d420,
                                local_3c,uVar14,uVar2,uVar10,uVar12,uVar3,uVar5,1);
          goto LAB_800bb930;
        }
      }
LAB_800bb938:
      if (iVar15 == 0) goto LAB_800bb9b4;
      if ((*(int *)(local_2c + 8) == 1) || (param_6[1] == 0)) {
        FUN_800ba244(iVar15,iVar13,param_7);
      }
      else {
        *(undefined2 *)(iVar13 + 4) = 0xa6;
        FUN_800ba824(DAT_806e7ea8,*(undefined4 *)(param_5 + 0xc),*(undefined4 *)(param_5 + 0x10),
                     iVar15,iVar13,param_7);
      }
    }
  }
LAB_800bb9a4:
  if (iVar15 != 0) {
    FUN_800c7f30(iVar15);
  }
LAB_800bb9b4:
  if (*(int *)(param_7 + 8) == -0x6366b140) {
    FUN_80621a38(DAT_806e83e4);
  }
  if (piVar16 != (int *)0x0) {
    FUN_800c4d50(piVar16);
  }
  return;
}


/* 0x800bba20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bba20(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int local_res8;
  int local_resc;
  undefined1 auStack_60 [8];
  undefined4 local_58;
  undefined2 local_54;
  int local_44;
  undefined4 local_3c;

  local_res8 = param_3;
  local_resc = param_4;
  local_44 = param_1;
  local_3c = param_2;
  if ((param_5 == 0 || param_6 == 0) || (param_7 != 0)) {
    iVar1 = 0;
    if (0 < _DAT_809679f8) {
      do {
        iVar8 = *(int *)(iVar1 * 4 + _DAT_809679f0);
        if ((*(int *)(iVar8 + 0x10) == 1) &&
           (((local_44 == 0 || (local_44 == *(int *)(iVar8 + 8))) && (iVar9 = 0, 0 < _DAT_80968aa8))
           )) {
          do {
            iVar7 = *(int *)(iVar9 * 4 + _DAT_80968aa0);
            if ((*(int *)(iVar7 + 0x20) == 1) &&
               ((((param_8 == 0 || ((*(uint *)(iVar7 + 0x24) & param_8) != 0)) &&
                 ((iVar2 = FUN_800cf400(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar7 + 0x14)),
                  iVar2 != 0 &&
                  (iVar2 = FUN_800cde4c(auStack_60,*(undefined4 *)(iVar7 + 4),
                                        *(undefined4 *)(iVar7 + 8)), iVar2 == 0)))) &&
                ((param_6 == 0 || (iVar2 = FUN_800cdd04(auStack_60,param_6), iVar2 == 0)))))) {
              *(undefined4 *)(_DAT_809679d4 + 4) = *(undefined4 *)(iVar7 + 0x18);
              iVar2 = FUN_800cbbd8(&DAT_809679d0,0xa0);
              if ((iVar2 != -1) &&
                 (puVar6 = *(undefined4 **)(iVar2 * 4 + _DAT_809679d0), puVar6[6] == 1)) {
                if (param_5 != 0) {
                  uVar10 = *(undefined4 *)(param_5 + 0xc);
                  if (*(int *)(param_5 + 0xc) == -1) {
                    if ((int)puVar6[1] < 2) {
                      *(undefined4 *)(param_5 + 0xc) = puVar6[1];
                    }
                  }
                  else if (*(int *)(param_5 + 0xc) != puVar6[1]) goto LAB_800bbf7c;
                  iVar2 = *(int *)(param_5 + 0xc);
                  if (iVar2 == 1) {
                    if ((puVar6[2] != 2) || (puVar6[4] != 1)) goto LAB_800bbf7c;
                    if ((*(int *)(param_5 + 0x18) != 0) &&
                       (0 < *(int *)(*(int *)(param_5 + 0x18) + 4))) {
LAB_800bbe78:
                      uVar4 = *(undefined4 *)(param_5 + 0x18);
                      iVar2 = puVar6[3];
LAB_800bbe80:
                      iVar2 = FUN_800c3d58(uVar4,iVar2);
                      if (iVar2 != 0) goto LAB_800bbf7c;
                    }
                  }
                  else if (iVar2 < 2) {
                    if (iVar2 == 0) {
                      if ((puVar6[2] == 1) && (puVar6[4] == 1)) {
                        if ((*(int *)(param_5 + 0x18) == 0) ||
                           (*(int *)(*(int *)(param_5 + 0x18) + 4) < 1)) goto LAB_800bbef4;
                        iVar2 = FUN_805e5490(s_CommunityManagerReadOnly_806e7eac);
                        if ((((undefined4 *)puVar6[3])[1] != iVar2) ||
                           (iVar2 = FUN_805e5520(*(undefined4 *)puVar6[3],
                                                 s_CommunityManagerReadOnly_806e7ec8), iVar2 != 0))
                        goto LAB_800bbe78;
                        pbVar3 = *(byte **)*puVar6;
                        if ((0x30 < *pbVar3) && (*pbVar3 < 0x3a)) {
                          piVar5 = (int *)0x0;
                          if (((undefined4 *)*puVar6)[1] == 1) {
                            piVar5 = (int *)(DAT_806e84b0 + (uint)*pbVar3 * 0x34 + -0x9f4);
                          }
                          else if ((*pbVar3 == 0x31) && (pbVar3[1] == 0x30)) {
                            piVar5 = (int *)(DAT_806e84b0 + 0x1d4);
                          }
                          if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) &&
                             (*(int *)(*piVar5 + 4) != 0)) {
                            uVar4 = *(undefined4 *)(param_5 + 0x18);
                            iVar2 = *piVar5;
                            goto LAB_800bbe80;
                          }
                        }
                      }
                      goto LAB_800bbf7c;
                    }
                  }
                  else if ((iVar2 == 3) &&
                          ((((*(int *)(param_5 + 0x28) != 0 &&
                             (*(int *)(param_5 + 0x28) != puVar6[2])) ||
                            ((*(int *)(param_5 + 0x24) != 0 &&
                             (*(int *)(param_5 + 0x24) != puVar6[4])))) ||
                           ((*(int *)(param_5 + 0x38) != 0 &&
                            (iVar2 = FUN_800c3d58(*(undefined4 *)(param_5 + 0x38),puVar6[3]),
                            iVar2 == 0)))))) goto LAB_800bbf7c;
LAB_800bbef4:
                  *(undefined4 *)(param_5 + 0xc) = uVar10;
                }
                iVar2 = FUN_800ba150(puVar6[1],&local_res8,&local_resc);
                if (iVar2 == 0) {
                  if ((*(int *)(*(int *)(iVar8 + 4) + 4) == *(int *)(_DAT_8091dad8 + 4)) &&
                     (iVar2 = FUN_800c3d58(*(undefined4 *)(iVar8 + 4)), iVar2 == 0)) {
                    local_58 = 0x9c994ec0;
                    local_54 = 0x5e3;
                  }
                  FUN_800bb15c(local_3c,local_res8,local_resc,iVar8,iVar7,puVar6,auStack_60,0);
                }
              }
            }
LAB_800bbf7c:
            iVar9 = iVar9 + 1;
          } while (iVar9 < _DAT_80968aa8);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < _DAT_809679f8);
    }
  }
  else {
    iVar1 = FUN_800ba150(*(undefined4 *)(param_5 + 0xc),&local_res8,&local_resc);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_5 + 0xc);
      if (iVar1 != 1) {
        if (iVar1 < 2) {
          if ((iVar1 == 0) && (local_44 != 2)) {
            FUN_800ba244(param_5,local_res8,param_6);
          }
          goto LAB_800bbfac;
        }
        if (iVar1 != 3) goto LAB_800bbfac;
      }
      if (local_44 == 2) {
        *(undefined2 *)(local_resc + 4) = 0xa6;
        FUN_800ba824(0,0,0,param_5,local_resc,param_6);
      }
      else {
        *(undefined2 *)(local_resc + 4) = 0xa7;
        FUN_800ba244(param_5,local_resc,param_6);
      }
    }
  }
LAB_800bbfac:
  if (local_res8 != 0) {
    FUN_800c4f30();
  }
  if (local_resc != 0) {
    FUN_800c4f30();
  }
  return;
}


/* 0x800bc010 */

/* WARNING: Removing unreachable block (ram,0x800bc3d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bc010(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  short sVar3;
  int iVar2;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_30;
  int local_2c;
  short local_28 [4];

  uVar7 = 0x7fffffff;
  puVar1 = (undefined4 *)FUN_800c8060(param_1,3);
  iVar6 = 0;
  if (param_2 != (int *)0x0) {
    param_2[9] = 1;
    iVar4 = param_2[1];
    if (iVar4 == 600) {
      *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 1;
      local_30 = *(undefined4 *)puVar1[2];
      puVar5 = (undefined *)0x806e7fa4;
    }
    else if (iVar4 < 0x259) {
      if (iVar4 == 500) goto LAB_800bc3bc;
      if (iVar4 < 0x1f5) {
        if (iVar4 == 9) {
          *(undefined4 *)(PTR_DAT_806e7f18 + 0x1c) = 6;
          puVar5 = (undefined *)0x806e7f14;
          local_30 = _DAT_80ae3bc4;
        }
        else {
          if (iVar4 != 0x37) goto LAB_800bc3bc;
          *(undefined4 *)(PTR_DAT_806e7fb0 + 0x20) = 5;
          puVar5 = &DAT_806e7fac;
          local_30 = _DAT_80967b18;
        }
      }
      else if (iVar4 == 0x1f5) {
        *(undefined4 *)(PTR_DAT_806e7fa0 + 0x24) = 2;
        local_30 = *(undefined4 *)(puVar1[1] + 4);
        puVar5 = (undefined *)0x806e7f9c;
      }
      else {
        if (iVar4 != 0x1f8) goto LAB_800bc3bc;
        *(undefined4 *)(PTR_DAT_806e7fa0 + 0x24) = 3;
        local_30 = *(undefined4 *)(puVar1[1] + 8);
        puVar5 = (undefined *)0x806e7f9c;
      }
    }
    else if (iVar4 == 0x25b) {
      *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 4;
      local_30 = *(undefined4 *)(puVar1[2] + 0xc);
      puVar5 = (undefined *)0x806e7fa4;
    }
    else if (iVar4 < 0x25c) {
      if (iVar4 == 0x259) {
        *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 2;
        local_30 = *(undefined4 *)(puVar1[2] + 4);
        puVar5 = (undefined *)0x806e7fa4;
        param_2[9] = 2;
      }
      else {
        if (iVar4 != 0x25a) goto LAB_800bc3bc;
        *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 3;
        local_30 = *(undefined4 *)(puVar1[2] + 8);
        puVar5 = (undefined *)0x806e7fa4;
      }
    }
    else if (iVar4 == 0x25c) {
      *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 5;
      local_30 = *(undefined4 *)(puVar1[2] + 0x10);
      puVar5 = (undefined *)0x806e7fa4;
    }
    else {
      if (iVar4 != 0x25d) goto LAB_800bc3bc;
      *(undefined4 *)(PTR_DAT_806e7fa8 + 0x24) = 6;
      local_30 = *(undefined4 *)(puVar1[2] + 0x14);
      puVar5 = (undefined *)0x806e7fa4;
    }
    if (param_2[0x10] != 0) {
      FUN_800c4ce0(param_2[0x10]);
    }
    if (param_2[0x11] != 0) {
      FUN_800c4ce0(param_2[0x11]);
    }
    iVar4 = FUN_800c3dd4(*(undefined4 *)*puVar1);
    param_2[0x10] = iVar4;
    if (param_2[0x10] != 0) {
      iVar4 = FUN_800c3ad0(0,0);
      param_2[0x11] = iVar4;
      if (param_2[0x11] != 0) {
        iVar6 = FUN_800c3ee4(puVar5,0,0x41,&local_30);
        if (iVar6 == 0) {
          return 0;
        }
        if (*param_2 != 0) {
          local_2c = *(int *)*param_2;
          iVar4 = local_2c + *(int *)(*param_2 + 4);
          sVar3 = FUN_800c740c(&local_2c,iVar4);
          if (((sVar3 != -1) && (iVar2 = FUN_800c74c4(&local_2c,iVar4), iVar2 != -1)) &&
             (uVar7 = FUN_800c7150(&local_2c,iVar4,local_28), local_28[0] == -1)) {
            uVar7 = 0x7fffffff;
          }
        }
        iVar4 = FUN_800c41a8(0xa8,uVar7,0,0,0,0,0,0,0);
        if (iVar4 != 0) {
          FUN_800c42c8(iVar4,iVar6);
          return iVar4;
        }
      }
    }
  }
LAB_800bc3bc:
  if (iVar6 != 0) {
    FUN_800c4e6c(iVar6);
  }
  return 0;
}


/* 0x800bc410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bc410(void)

{
  FUN_800bc438();
  return;
}


/* 0x800bc438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bc438(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < _DAT_80968808) {
    do {
      iVar3 = *(int *)(iVar4 * 4 + _DAT_80968800);
      if (*(int *)(iVar3 + 0x1c) == 1) {
        puVar2 = *(undefined4 **)(param_2 + 0xc);
        if (((((*(undefined4 **)(iVar3 + 8))[1] == puVar2[1]) &&
             (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar3 + 8),*puVar2,puVar2[1]), iVar1 == 0)) &&
            ((*(undefined4 **)(iVar3 + 0xc))[1] == param_4[1])) &&
           (iVar1 = FUN_805e4e60(**(undefined4 **)(iVar3 + 0xc),*param_4,param_4[1]), iVar1 == 0)) {
          if (param_1 == (undefined4 *)0x0) {
            iVar1 = *(int *)(*(int *)(iVar3 + 0x10) + 4);
LAB_800bc54c:
            if (iVar1 == 0) {
LAB_800bc554:
              if (param_3 == 0) {
                return iVar3;
              }
              if (*(int *)(*(int *)(iVar3 + 0x14) + 4) < 1) {
                return iVar3;
              }
              iVar1 = FUN_800cdb60(&DAT_80968aa0,param_3,*(undefined4 *)(iVar3 + 0x14));
              if (iVar1 != 0) {
                return iVar3;
              }
            }
          }
          else if ((*(undefined4 **)(iVar3 + 0x10))[1] == param_1[1]) {
            if (0 < (int)param_1[1]) {
              iVar1 = FUN_805e4e60(**(undefined4 **)(iVar3 + 0x10),*param_1,param_1[1]);
              goto LAB_800bc54c;
            }
            goto LAB_800bc554;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < _DAT_80968808);
  }
  return 0;
}


/* 0x800bc5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_800bc5d0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;

  while( true ) {
    if (*param_2 == -1) {
      local_14 = 0;
      local_18 = 0;
      *(undefined4 *)(_DAT_809673a4 + 4) = param_1;
      *(undefined4 **)(_DAT_809673a4 + 0xc) = &local_18;
      iVar1 = FUN_800cbbd8(&DAT_809673a0,1);
      *param_2 = iVar1;
      if (*param_2 == -1) {
        return (undefined4 *)0x0;
      }
    }
    else {
      *param_2 = *param_2 + 1;
      if (_DAT_809673a8 <= *param_2) {
        *param_2 = -1;
        return (undefined4 *)0x0;
      }
    }
    puVar2 = *(undefined4 **)(*param_2 * 4 + _DAT_809673a0);
    iVar1 = FUN_800c3d58(param_1,*puVar2);
    if (iVar1 != 0) break;
    if (puVar2[5] == 1) {
      return puVar2;
    }
  }
  *param_2 = -1;
  return (undefined4 *)0x0;
}


/* 0x800bc6e8 */

undefined4 FUN_800bc6e8(int *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_28 [4];

  local_28[0] = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    local_28[0] = *param_3;
  }
  uVar2 = 0;
  if ((param_1 != (int *)0x0) && (uVar2 = 1, param_2 != 0)) {
    if ((DAT_806e7fd8 <= *param_1) && (iVar3 = FUN_800cb060(&DAT_806e7fd8,param_1), iVar3 == 0)) {
      return 0;
    }
    iVar3 = 0;
    if ((*param_1 < DAT_806e7fe0) || (iVar4 = FUN_800cb060(&DAT_806e7fe0,param_1), iVar4 != 0)) {
      while (iVar9 = iVar3, iVar4 = FUN_800bc5d0(param_2,local_28), iVar4 != 0) {
        iVar7 = **(int **)(iVar4 + 4);
        iVar3 = iVar9;
        if (iVar7 <= *param_1) {
          iVar6 = 0;
          iVar8 = (*(int **)(iVar4 + 8))[1] << 3;
          if (0 < iVar7) {
            bVar1 = 0 < iVar8;
            do {
              if (bVar1) {
                iVar5 = iVar6;
                if (iVar6 < 0) {
                  iVar5 = iVar6 + 7;
                }
                if (((int)(uint)*(byte *)(**(int **)(iVar4 + 8) + (iVar5 >> 3)) >>
                     (7U - (iVar6 + (iVar5 >> 3) * -8) & 0x1f) & 1U) != 0) goto LAB_800bc814;
              }
              else {
LAB_800bc814:
                if (*(int *)(iVar6 * 4 + param_1[1]) !=
                    *(int *)(iVar6 * 4 + *(int *)(*(int *)(iVar4 + 4) + 4))) break;
              }
              iVar6 = iVar6 + 1;
              bVar1 = iVar6 < iVar8;
            } while (iVar6 < iVar7);
          }
          if ((((iVar6 == iVar7) && (iVar3 = iVar4, iVar9 != 0)) && (iVar7 <= **(int **)(iVar9 + 4))
              ) && (iVar7 = FUN_800cad54(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar9 + 4)),
                   iVar3 = iVar9, 0 < iVar7)) {
            iVar3 = iVar4;
          }
        }
      }
      if (iVar9 == 0) {
        return 0;
      }
      if (*(int *)(iVar9 + 0xc) != 2) {
        return 1;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800bc8d0 */

uint FUN_800bc8d0(int *param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_30 [4];

  bVar3 = 1;
  bVar2 = true;
  local_30[0] = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    local_30[0] = *param_3;
  }
  uVar4 = 0xffffffff;
  if ((param_1 != (int *)0x0) && (uVar4 = 1, param_2 != 0)) {
    if ((DAT_806e7fd8 <= *param_1) && (iVar5 = FUN_800cb060(&DAT_806e7fd8,param_1), iVar5 == 0)) {
      return 0xffffffff;
    }
    iVar5 = 0;
    if ((*param_1 < DAT_806e7fe0) || (iVar6 = FUN_800cb060(&DAT_806e7fe0,param_1), iVar6 != 0)) {
      while (iVar11 = iVar5, iVar6 = FUN_800bc5d0(param_2,local_30), iVar6 != 0) {
        iVar10 = **(int **)(iVar6 + 4);
        iVar5 = (*(int **)(iVar6 + 8))[1] << 3;
        iVar9 = iVar10;
        if (*param_1 <= iVar10) {
          iVar9 = *param_1;
        }
        iVar8 = 0;
        if (0 < iVar9) {
          bVar1 = 0 < iVar5;
          do {
            if (bVar1) {
              iVar7 = iVar8;
              if (iVar8 < 0) {
                iVar7 = iVar8 + 7;
              }
              if (((int)(uint)*(byte *)(**(int **)(iVar6 + 8) + (iVar7 >> 3)) >>
                   (7U - (iVar8 + (iVar7 >> 3) * -8) & 0x1f) & 1U) != 0) goto LAB_800bca10;
            }
            else {
LAB_800bca10:
              if (*(int *)(iVar8 * 4 + param_1[1]) !=
                  *(int *)(iVar8 * 4 + *(int *)(*(int *)(iVar6 + 4) + 4))) break;
            }
            iVar8 = iVar8 + 1;
            bVar1 = iVar8 < iVar5;
          } while (iVar8 < iVar9);
        }
        iVar5 = iVar11;
        if (iVar8 == iVar9) {
          if (*param_1 < iVar10) {
            bVar2 = (bool)(bVar2 & *(int *)(iVar6 + 0xc) != 1);
            bVar3 = bVar3 & *(int *)(iVar6 + 0xc) != 2;
          }
          else {
            iVar5 = iVar6;
            if (((iVar11 != 0) && (iVar10 <= **(int **)(iVar11 + 4))) &&
               (iVar9 = FUN_800cad54(*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar11 + 4)),
               iVar5 = iVar11, 0 < iVar9)) {
              iVar5 = iVar6;
            }
          }
        }
      }
      if (iVar11 == 0) {
        bVar3 = 0;
      }
      else if (*(int *)(iVar11 + 0xc) == 2) {
        bVar3 = 0;
      }
      if (iVar11 != 0) {
        bVar2 = (bool)(bVar2 & *(int *)(iVar11 + 0xc) != 1);
      }
      if (!bVar2) {
        return (uint)bVar3;
      }
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x800bcb34 */

undefined * FUN_800bcb34(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined **ppuVar4;

  iVar1 = FUN_800cb060(&DAT_806e8010,param_1);
  if ((iVar1 != 0) || (puVar2 = (undefined *)0x4, *(int *)(param_2 + 4) != 0)) {
    ppuVar4 = &PTR_DAT_806e8040;
    puVar3 = PTR_DAT_806e8040;
    while (puVar2 = (undefined *)0x0, puVar3 != (undefined *)0x0) {
      iVar1 = FUN_800cb060(*ppuVar4,param_1);
      if (iVar1 == 0) {
        return ppuVar4[1];
      }
      ppuVar4 = ppuVar4 + 2;
      puVar3 = *ppuVar4;
    }
  }
  return puVar2;
}


/* 0x800bcc00 */

short FUN_800bcc00(void)

{
  short sVar1;
  short sVar2;

  sVar1 = DAT_806e80a0 + (DAT_806e80a4 >> 8 | DAT_806e80a4 << 8);
  sVar2 = DAT_806e80a0 + 1;
  DAT_806e80a0 = sVar1;
  DAT_806e80a6 = DAT_806e80a4;
  DAT_806e80a4 = DAT_806e80a2;
  DAT_806e80a2 = sVar2;
  return sVar1;
}


/* 0x800bcc8c */

void FUN_800bcc8c(uint param_1)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)((param_1 & 0xff) * 4 + -0x7f6984e0);
  if (*(short *)(*piVar2 + 0x14) != *(short *)(*piVar2 + 0x16)) {
    do {
      uVar1 = FUN_800bcc00();
      *(uint *)((uint)*(ushort *)(*piVar2 + 0x14) * 4 + *piVar2 + 0x18) =
           *(int *)(*piVar2 + 0x10) + ((uVar1 & 0xffff) * *(int *)(*piVar2 + 0xc) >> 0x10);
      *(ushort *)(*piVar2 + 0x14) = *(short *)(*piVar2 + 0x14) + 1U & 0xf;
    } while (*(short *)(*piVar2 + 0x14) != *(short *)(*piVar2 + 0x16));
  }
  return;
}


/* 0x800bcd54 */

void FUN_800bcd54(uint param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)((param_1 & 0xff) * 4 + -0x7f6984e0);
  *(undefined4 *)(*piVar1 + 8) = param_2;
  if ((uint)(*(int *)(*piVar1 + 8) - *(int *)*piVar1) <
      (uint)(*(int *)(*piVar1 + 4) - *(int *)(*piVar1 + 8))) {
    *(int *)(*piVar1 + 0xc) = (*(int *)(*piVar1 + 8) - *(int *)*piVar1) * 2 + 1;
    *(undefined4 *)(*piVar1 + 0x10) = *(undefined4 *)*piVar1;
  }
  else {
    *(int *)(*piVar1 + 0xc) = (*(int *)(*piVar1 + 4) - *(int *)(*piVar1 + 8)) * 2 + 1;
    *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 4) - *(int *)(*piVar1 + 0xc);
  }
  piVar1 = (int *)((param_1 & 0xff) * 4 + -0x7f6984e0);
  *(undefined2 *)(*piVar1 + 0x16) = 0xf;
  *(undefined2 *)(*piVar1 + 0x14) = 0;
  FUN_800bcc8c();
  *(undefined2 *)(*piVar1 + 0x16) = 0;
  return;
}


/* 0x800bce7c */

void FUN_800bce7c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_800ee6b8(0x80);
  param_1 = param_1 & 0xff;
  piVar3 = (int *)(&DAT_809688a0 + param_1 * 4);
  *piVar3 = iVar1;
  *(uint *)*piVar3 = param_1;
  uVar2 = FUN_800c3ad0(0,0);
  *(undefined4 *)(*piVar3 + 4) = uVar2;
  *(uint *)(*piVar3 + 8) = param_1;
  *(undefined4 *)(*piVar3 + 0xc) = 6;
  *(undefined4 *)(*piVar3 + 0x10) = 0;
  *(uint *)(*piVar3 + 0x14) = param_1;
  *(uint *)(*piVar3 + 0x18) = param_1;
  *(uint *)(*piVar3 + 0x1c) = param_1;
  *(undefined4 *)(*piVar3 + 0x20) = 0x14;
  *(undefined4 *)(*piVar3 + 0x24) = 0xffff;
  *(undefined4 *)(*piVar3 + 0x28) = 400;
  *(undefined4 *)(*piVar3 + 0x2c) = 0;
  *(undefined4 *)(*piVar3 + 0x30) = 1;
  *(undefined4 *)(*piVar3 + 0x34) = 0;
  *(undefined4 *)(*piVar3 + 0x38) = 0;
  *(undefined4 *)(*piVar3 + 0x3c) = 0;
  *(undefined4 *)(*piVar3 + 0x40) = 0x80;
  *(undefined4 *)(*piVar3 + 0x44) = 100;
  *(undefined4 *)(*piVar3 + 0x48) = 6;
  *(undefined4 *)(*piVar3 + 0x4c) = 0;
  *(undefined4 *)(*piVar3 + 0x50) = 0;
  *(undefined4 *)(*piVar3 + 0x54) = 0;
  *(undefined4 *)(*piVar3 + 0x58) = 0;
  *(undefined4 *)(*piVar3 + 0x6c) = 0;
  *(undefined4 *)(*piVar3 + 0x70) = 0xff;
  *(undefined4 *)(*piVar3 + 0x74) = 0xff;
  *(undefined4 *)(*piVar3 + 0x78) = 4;
  uVar2 = FUN_800caf9c(&DAT_806e83a0);
  *(undefined4 *)(*piVar3 + 0x5c) = uVar2;
  uVar2 = FUN_800c3ad0(0,0xc);
  *(undefined4 *)(*piVar3 + 0x60) = uVar2;
  FUN_80604a5c(**(undefined4 **)(*piVar3 + 0x60),0xc);
  *(undefined4 *)(*(int *)(*piVar3 + 0x60) + 4) = 6;
  *(undefined4 *)(*piVar3 + 100) = 999;
  *(undefined4 *)(*piVar3 + 0x68) = 4;
  iVar1 = FUN_805f84d4(0x58);
  piVar3 = (int *)(param_1 * 4 + -0x7f6984e0);
  *piVar3 = iVar1;
  *(undefined4 *)*piVar3 = 0x14;
  *(undefined4 *)(*piVar3 + 4) = 0xffff;
  FUN_800bcd54(param_1,400);
  FUN_805e5050(param_1 * 0x1c + -0x7f698330,0,0x1c);
  return;
}


/* 0x800bd0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bd0c0(void)

{
  uint uVar1;

  uVar1 = 1;
  _DAT_809688a0 = 0;
  do {
    FUN_800bce7c(uVar1 & 0xff);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x61);
  return;
}


/* 0x800bd110 */

undefined4 FUN_800bd110(int param_1,int param_2)

{
  if (param_1 != param_2) {
    if (param_1 == 3) {
      return 10;
    }
    if (param_1 == 2 && param_2 != 0) {
      return 0xc;
    }
  }
  return 0;
}


/* 0x800bd148 */

undefined4 FUN_800bd148(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_803baa38();
  uVar2 = 0;
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_800caf9c(param_1);
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(*piVar3 * 4 + piVar3[1] + -8) = 3;
      iVar1 = FUN_803baa38(piVar3);
      FUN_800c4d50(piVar3);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(iVar1 + 0x10) == 6) {
        uVar2 = 1;
      }
      else {
        if (*(int *)(iVar1 + 0x10) != 7) {
          return 0;
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x800bd260 */

void FUN_800bd260(undefined4 param_1)

{
  FUN_800bd4d0(param_1,FUN_800bd324);
  FUN_800bd510(param_1);
  return;
}


/* 0x800bd298 */

undefined4 FUN_800bd298(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_805f84d4(0x14);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar3 = FUN_800bd5a0();
    uVar2 = 0xffffffff;
    if (iVar3 != -1) {
      *(undefined4 *)(iVar1 + 8) = param_3;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = param_2;
      iVar3 = FUN_800bd410();
      uVar2 = FUN_800bd790(param_1 + iVar3,iVar1);
    }
  }
  return uVar2;
}


/* 0x800bd324 */

void FUN_800bd324(void)

{
  FUN_805f84f8();
  return;
}


/* 0x800bd350 */

void FUN_800bd350(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;

  iVar1 = FUN_800c8290(*(undefined4 *)(param_6 + 0xc),1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    FUN_800ba33c(0,param_1,param_2,param_4,0,param_3,iVar1,0,0,0x80);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FUN_800c7f30();
    if (param_3 != 0) {
      FUN_800c4fa8(param_3);
    }
  }
  return;
}


/* 0x800bd410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bd410(void)

{
  int iVar1;

  iVar1 = FUN_800eee08(3);
  return iVar1 - _DAT_8091dac8;
}


/* 0x800bd438 */

void FUN_800bd438(void)

{
  FUN_800bd410();
  return;
}


/* 0x800bd458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bd458(int param_1)

{
  int *piVar1;

  for (piVar1 = (int *)*_DAT_8091d440; (piVar1 != (int *)0x0 && (piVar1[3] != param_1));
      piVar1 = (int *)*piVar1) {
  }
  return (int)piVar1;
}


/* 0x800bd48c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bd48c(void)

{
  int iVar1;

  do {
    _DAT_8091d43c = _DAT_8091d43c + 1;
    iVar1 = FUN_800bd458();
  } while (iVar1 != 0);
  return _DAT_8091d43c;
}


/* 0x800bd4d0 */

undefined4 FUN_800bd4d0(undefined4 param_1,code *param_2)

{
  int iVar1;

  iVar1 = FUN_800bd458();
  if (iVar1 != 0) {
    (*param_2)(*(undefined4 *)(iVar1 + 0x14));
  }
  return 1;
}


/* 0x800bd510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800bd510(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_800bd458();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) == 0) {
      iVar3 = FUN_800bd89c(*(undefined4 *)(iVar1 + 8));
      uVar2 = 0xffffffff;
      if (iVar3 != 0) {
        uVar2 = 1;
        FUN_800bd81c(*(undefined4 *)(iVar1 + 8));
      }
      FUN_800bdaa4(_DAT_8091d440,iVar1);
      FUN_805f84f8(iVar1);
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x800bd5a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800bd5a0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (_DAT_8091d438 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_805f84d4(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      _DAT_8091d438 = puVar1;
      return 0xffffffff;
    }
    _DAT_8091d438 = puVar1;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[6] = 0;
  }
  uVar2 = 1;
  if (_DAT_8091d438[2] == 0) {
    uVar2 = FUN_800bd8bc();
    puVar1 = _DAT_8091d438;
    _DAT_8091d438[2] = uVar2;
    uVar2 = 0xffffffff;
    if (puVar1[2] != 0) {
      uVar2 = FUN_800bd48c();
      _DAT_8091d438[3] = uVar2;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x800bd634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bd634(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 1;
  (**(code **)(*(int *)(param_1 + 0x14) + 8))();
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_800bdaa4(_DAT_8091d440,param_1);
    FUN_800bd81c(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  else {
    FUN_800bd924(*(undefined4 *)(param_1 + 0x10),FUN_800bd634,param_1,*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* 0x800bd6c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800bd6c4(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = FUN_800bd5a0();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar3 = FUN_800bd410();
    uVar2 = _DAT_8091d440;
    iVar1 = _DAT_8091d438;
    iVar4 = param_1 - uVar3;
    if (param_1 <= uVar3) {
      iVar4 = 1;
    }
    _DAT_8091d438 = 0;
    *(undefined4 *)(iVar1 + 0x14) = param_3;
    *(int *)(iVar1 + 0x10) = param_2 * 10;
    FUN_800bda60(uVar2,iVar1);
    FUN_800bd924(iVar4 * 10,FUN_800bd634,iVar1,*(undefined4 *)(iVar1 + 8));
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}


/* 0x800bd790 */

void FUN_800bd790(undefined4 param_1,undefined4 param_2)

{
  FUN_800bd6c4(param_1,0,param_2);
  return;
}


/* 0x800bd7b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800bd7b4(void)

{
  _DAT_8091d43c = 0;
  _DAT_8091d440 = FUN_800bda34();
  return -(uint)(_DAT_8091d440 == 0) | 1;
}


/* 0x800bd7f0 */

undefined4 * FUN_800bd7f0(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  return puVar1;
}


/* 0x800bd81c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bd81c(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (param_1 == (int *)*_DAT_8091d408) {
      *_DAT_8091d408 = *param_1;
      if (*param_1 != 0) {
        *(undefined4 *)(*param_1 + 4) = 0;
      }
    }
    else {
      *(int *)param_1[1] = *param_1;
      if (*param_1 != 0) {
        *(int *)(*param_1 + 4) = param_1[1];
      }
    }
    FUN_805f84f8();
  }
  return;
}


/* 0x800bd89c */

bool FUN_800bd89c(int param_1)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return param_1 != 0;
}


/* 0x800bd8bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_800bd8bc(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = (int *)FUN_805f84d4(0x14);
  piVar1 = _DAT_8091d408;
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *_DAT_8091d408;
    piVar2[1] = 0;
    piVar2[3] = 0;
    if (*piVar1 != 0) {
      *(int **)(*piVar1 + 4) = piVar2;
    }
    *_DAT_8091d408 = (int)piVar2;
    piVar3 = piVar2;
  }
  return piVar3;
}


/* 0x800bd924 */

bool FUN_800bd924(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if (param_4 != 0) {
    iVar1 = FUN_800bd410();
    *(int *)(param_4 + 8) = param_1 + iVar1 * 10;
    *(undefined4 *)(param_4 + 0xc) = param_2;
    *(undefined4 *)(param_4 + 0x10) = param_3;
  }
  return param_4 != 0;
}


/* 0x800bd9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bd9a0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = FUN_800bd410();
  piVar3 = (int *)*_DAT_8091d408;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar3 = (int *)*piVar1;
    if (((piVar1[2] != 0) && ((uint)piVar1[2] <= (uint)(iVar2 * 10))) &&
       (piVar1[2] = 0, piVar1[3] != 0)) {
      (*(code *)piVar1[3])(piVar1[4]);
    }
  }
  return;
}


/* 0x800bda34 */

undefined4 * FUN_800bda34(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
  }
  return puVar1;
}


/* 0x800bda60 */

void FUN_800bda60(int *param_1,int *param_2)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      param_2[1] = 0;
      *param_2 = *param_1;
      *(int **)(*param_1 + 4) = param_2;
    }
    *param_1 = (int)param_2;
  }
  return;
}


/* 0x800bdaa4 */

void FUN_800bdaa4(int *param_1,int *param_2)

{
  if (*param_1 != 0) {
    if (param_2 == (int *)*param_1) {
      *param_1 = *param_2;
      if (*param_2 != 0) {
        *(undefined4 *)(*param_2 + 4) = 0;
      }
    }
    else if (*param_2 == 0) {
      *(undefined4 *)param_2[1] = 0;
    }
    else {
      *(int *)(*param_2 + 4) = param_2[1];
      *(int *)param_2[1] = *param_2;
    }
  }
  return;
}


/* 0x800bdb20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bdb20(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (_DAT_809687c4 == 2) {
    uVar1 = FUN_800b63c4(_DAT_809687c8);
    iVar2 = FUN_802200e8(uVar1,0);
    if (iVar2 == 0) {
      uVar1 = param_1;
    }
  }
  else {
    uVar1 = param_1;
  }
  FUN_800b6384(uVar1);
  return;
}


/* 0x800bdb94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800bdb94(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_20 [2];

  uVar3 = 0;
  local_20[0] = 0xffffffff;
  if (param_1 == 1) {
    if (_DAT_80968784 == 2) {
      uVar3 = FUN_800b63c4(_DAT_80968788);
      iVar1 = FUN_802200e8(uVar3,0);
      if (iVar1 == 0) {
        return -1;
      }
    }
    if (_DAT_80968784 == 4) {
      uVar3 = _DAT_80967b04;
    }
  }
  else {
    if (param_1 != 2) {
      return -1;
    }
    if (_DAT_809687c4 == 2) {
      uVar3 = FUN_800b63c4(_DAT_809687c8);
      iVar1 = FUN_802200e8(uVar3,0);
      if (iVar1 == 0) {
        return -1;
      }
    }
  }
  iVar1 = FUN_803fb0cc(2,2,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_20[0] = 1;
  iVar2 = FUN_803fb5d0(iVar1,0xffff,4,local_20,4);
  if (-1 < iVar2) {
    local_20[0] = 1;
    iVar2 = FUN_803fb5d0(iVar1,0xffff,0x200,local_20,4);
    if (-1 < iVar2) {
      FUN_805e5050(&uStack_30,0,0x10);
      local_2f = 2;
      local_2e = 0xa1;
      local_2c = uVar3;
      iVar2 = FUN_803fb18c(iVar1,&uStack_30,0x10);
      if (iVar2 == -1) {
        return -1;
      }
      return iVar1;
    }
  }
  FUN_805f53c4(iVar1);
  return -1;
}


/* 0x800bdd4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800bdd4c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined2 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined4 local_2c;

  iVar2 = -1;
  FUN_805e5050(&local_30,0,0x10);
  local_30 = 0x10;
  local_2f = 2;
  local_2e = param_3;
  local_2c = param_2;
  iVar1 = FUN_803198cc();
  iVar1 = (uint)(iVar1 != 0) << 2;
  if (((param_6 == 1) && (_DAT_80968784 != 1)) || ((param_6 == 2 && (_DAT_809687c4 != 1)))) {
    iVar2 = FUN_800bdb94(param_6);
  }
  if (iVar2 == -1) {
    if (DAT_806e84b8 != -1) {
      FUN_803fb390(DAT_806e84b8,param_1,param_5,iVar1,&local_30,0x10);
    }
  }
  else {
    FUN_803fb390(iVar2,param_1,param_5,iVar1,&local_30,0x10);
    FUN_805f53c4(iVar2);
  }
  return 0;
}


/* 0x800bdea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bdea0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_50 [2];
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined2 local_2c;

  _DAT_80968774 = *(undefined4 *)(param_1 + 0x100);
  _DAT_80968778 = *(undefined2 *)(param_1 + 0x108);
  _DAT_80967b04 = *(undefined4 *)(param_1 + 0x104);
  _DAT_80967b08 = *(undefined2 *)(param_1 + 0x10a);
  _DAT_8091d40c = 1;
  local_50[0] = 1;
  local_38[0] = 1;
  local_48 = _DAT_80968774;
  local_44 = _DAT_80968778;
  local_30 = _DAT_80967b04;
  local_2c = _DAT_80967b08;
  iVar2 = FUN_8031d90c(param_1 + *(int *)(param_1 + 0xbc),*(undefined2 *)(param_1 + 0x10c),local_50,
                       local_38,*(undefined2 *)(param_1 + 0xf0),&DAT_80967a30,_DAT_80967b04);
  if (iVar2 == 0) {
    sVar3 = FUN_800b66e0(param_1 + *(int *)(param_1 + 0xbc),*(undefined2 *)(param_1 + 0x10c),
                         local_50,local_38,0x809673c0,*(undefined2 *)(param_1 + 0xf0),
                         *(undefined4 *)(param_1 + 0xe0),0x590);
    uVar1 = *(undefined2 *)(param_1 + 0xf0);
    FUN_800e8ac4(param_1);
    if (sVar3 != 0) {
      FUN_800bdd4c(0x809673c0,_DAT_80968774,_DAT_80968778,uVar1,sVar3,1);
      _DAT_80ae3bb4 = _DAT_80ae3bb4 + 1;
    }
  }
  else {
    FUN_800e8ac4(param_1);
  }
  return;
}


/* 0x800be018 */

undefined4 FUN_800be018(int param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];

  local_18[0] = 0;
  if (param_1 != 0) {
    psVar1 = (short *)FUN_800b8c7c(param_1,1);
    if (psVar1 == (short *)0x0) {
      uVar4 = 1;
      goto LAB_800be0b0;
    }
    if (*psVar1 != 4) {
      return 3;
    }
    iVar2 = FUN_800c3ad0(local_18,4);
    if (iVar2 != 0) {
      uVar4 = 1;
      iVar3 = FUN_800c3d58(*(undefined4 *)(psVar1 + 2),iVar2);
      if (iVar3 == 0) {
        uVar4 = 2;
      }
      FUN_800c4ce0(iVar2);
      goto LAB_800be0b0;
    }
  }
  uVar4 = 3;
LAB_800be0b0:
  return uVar4;
}


/* 0x800be0cc */

int FUN_800be0cc(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 local_930 [2];
  undefined1 auStack_928 [2304];

  local_930[0] = 0;
  iVar1 = FUN_800b8930(3);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    **(undefined4 **)(iVar1 + 8) = 1;
    *(undefined2 *)(*(int *)(iVar1 + 8) + 4) = 4;
    uVar3 = FUN_800c3ad0(local_930,4);
    *(undefined4 *)(*(int *)(iVar1 + 8) + 8) = uVar3;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc) = 4;
    *(undefined2 *)(*(int *)(iVar1 + 8) + 0x10) = 2;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x14) = 1;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x18) = 5;
    *(undefined2 *)(*(int *)(iVar1 + 8) + 0x1c) = 4;
    uVar4 = FUN_800c3dd4(*param_1);
    uVar3 = DAT_80759b50;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x20) = uVar4;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    iVar5 = FUN_800f0888(uVar3);
    if (iVar5 == 0) {
      iVar2 = FUN_800b68e4(0xa2,*(undefined4 *)(param_2 + 0xc),6,0,param_2,2);
      FUN_800b8b98(iVar1);
      FUN_800c4f30(param_2);
    }
    else {
      iVar5 = FUN_800e8e34(0xa2);
      if (iVar5 == 0) {
        FUN_800edcbc(s_snmp_snmp_c_806e80b8,0x321,0x102,PTR_s_internal_error_8072c904);
        iVar2 = 0;
        if (param_2 != 0) {
          FUN_800b8b98(iVar1);
          FUN_800c4f30(param_2);
          iVar2 = 0;
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x38) = 0x882d0027;
        puVar6 = (undefined4 *)FUN_800ecd24(iVar5,0,4);
        *puVar6 = 0;
        piVar7 = (int *)FUN_800ecd24(iVar5,1,4);
        *piVar7 = param_2;
        piVar7 = (int *)FUN_800ecd24(iVar5,2,4);
        *piVar7 = iVar1;
        iVar9 = param_2;
        if ((*(short *)(param_2 + 4) == 0xa0) || (*(short *)(param_2 + 4) == 0xa1)) {
          FUN_800ecd04(iVar5,4);
          puVar8 = (undefined2 *)FUN_800ecd24(iVar5,3,2);
          *puVar8 = 0x578;
          uVar3 = FUN_800f067c(DAT_80759b50,iVar5,0xffffffff);
          piVar7 = (int *)FUN_800ece90(uVar3,0);
          iVar2 = *piVar7;
          FUN_800e8ac4(uVar3);
        }
        else {
          iVar2 = 0;
          if (*(short *)(param_2 + 4) == 0xa3) {
            if (param_1[2] == 0x21) {
              FUN_800ecd04(iVar5,3);
              uVar3 = FUN_800f067c(DAT_80759b50,iVar5,0xffffffff);
              piVar7 = (int *)FUN_800ece90(uVar3,0);
              iVar2 = *piVar7;
              puVar6 = (undefined4 *)FUN_800ece90(uVar3,1);
              *param_3 = *puVar6;
              FUN_800e8ac4(uVar3);
              if (iVar2 == 0) {
                *(undefined2 *)(param_2 + 4) = 0xa2;
                *(undefined4 *)(param_2 + 0x10) = 0;
                *(undefined4 *)(param_2 + 0x14) = 0;
                FUN_800c61d4(*(undefined4 *)(param_2 + 0x20));
                iVar9 = 0;
                iVar2 = param_2;
              }
            }
            else {
              FUN_800e8ac4(iVar5);
              iVar2 = FUN_800b68e4(0xa2,*(undefined4 *)(param_2 + 0xc),6,0,param_2,2);
            }
          }
        }
        if (iVar1 != 0) {
          FUN_800b8b98(iVar1);
        }
        if (iVar9 != 0) {
          FUN_800c4f30(iVar9);
        }
        FUN_801b9808();
        if ((DAT_806e80b4 != 0) && (iVar1 = *(int *)(iVar2 + 0x20), iVar1 != 0)) {
          do {
            FUN_800c85a4(iVar1,auStack_928);
            FUN_805f2918(&DAT_806e80c4,auStack_928);
            iVar1 = *(int *)(iVar1 + 0x18);
          } while (iVar1 != 0);
        }
      }
    }
  }
  return iVar2;
}


/* 0x800be488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800be488(undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  int *piVar4;
  int iVar5;
  short sVar6;

  iVar5 = 0;
  piVar4 = (int *)0x0;
  sVar6 = 1;
  sVar2 = FUN_800c5470(param_3);
  if (sVar2 != -1) {
    iVar5 = FUN_800c42fc(param_4);
    if (iVar5 == 0) {
      sVar6 = -4;
      goto LAB_800be5f0;
    }
    piVar4 = (int *)FUN_800cbe58(iVar5);
    if (piVar4 != (int *)0x0) {
      iVar5 = 0;
      iVar1 = FUN_800cbebc(piVar4,param_3);
      if (iVar1 != -1) {
        FUN_800bdd4c(*(undefined4 *)*piVar4,param_2,param_1,param_5,
                     ((undefined4 *)*piVar4)[1] & 0xffff,2);
        _DAT_80ae3bb4 = _DAT_80ae3bb4 + 1;
        uVar3 = (int)((*(ushort *)(param_3 + 4) - 0xa0) * 0x10000) >> 0x10;
        if (uVar3 < 5) {
                    /* WARNING: Jumptable with 0 entries at 0x800be594 */
                    /* WARNING: Treating indirect jump as call */
          iVar5 = (*(code *)(&PTR_LAB_80674f50)[uVar3])();
          return iVar5;
        }
        goto LAB_800be5f0;
      }
    }
  }
  sVar6 = -4;
LAB_800be5f0:
  if (piVar4 != (int *)0x0) {
    FUN_800cbfa8(piVar4);
  }
  if (iVar5 != 0) {
    FUN_800c4ce0(iVar5);
  }
  return (int)sVar6;
}


/* 0x800be64c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800be64c(void)

{
  char cVar1;
  int iVar2;
  byte bVar5;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  int local_d0 [2];
  undefined4 local_c8;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined *local_ac;
  undefined1 local_a8;
  int local_94;
  int local_8c;
  uint local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  char *local_34;
  int local_2c;

  local_7c = 0;
  local_6c = 0;
  FUN_803c05c8();
  local_94 = 0;
  local_64 = 0;
  if (0 < _DAT_809679f8) {
    do {
      local_74 = *(int *)(local_94 * 4 + _DAT_809679f0);
      if ((*(int *)(local_74 + 0x10) == 1) && (local_8c = 0, 0 < _DAT_80968aa8)) {
        local_34 = &DAT_80967a80;
        local_2c = 0;
        do {
          iVar7 = *(int *)(local_8c * 4 + _DAT_80968aa0);
          piVar11 = (int *)0x0;
          if ((((*(int *)(iVar7 + 0x20) == 1) && (*local_34 == '\0')) &&
              (iVar2 = FUN_800cf400(*(undefined4 *)(local_74 + 4),*(undefined4 *)(iVar7 + 0x14)),
              iVar2 != 0)) &&
             (iVar2 = FUN_800cde4c(local_d0,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8)),
             iVar2 == 0)) {
            *(undefined4 *)(_DAT_809679d4 + 4) = *(undefined4 *)(iVar7 + 0x18);
            iVar7 = FUN_800cbbd8(&DAT_809679d0,0xa0);
            if ((iVar7 != -1) &&
               (puVar13 = *(undefined4 **)(iVar7 * 4 + _DAT_809679d0), puVar13[6] == 1)) {
              pbVar6 = *(byte **)*puVar13;
              if ((0x30 < *pbVar6) && (*pbVar6 < 0x3a)) {
                if (((undefined4 *)*puVar13)[1] == 1) {
                  piVar11 = (int *)(DAT_806e84b0 + (uint)*pbVar6 * 0x34 + -0x9f4);
                }
                else if ((*pbVar6 == 0x31) && (pbVar6[1] == 0x30)) {
                  piVar11 = (int *)(DAT_806e84b0 + 0x1d4);
                }
                if (*piVar11 == 0) goto LAB_800bed14;
              }
              if ((((piVar11 != (int *)0x0) || (2 < (int)puVar13[1])) ||
                  (local_6c = FUN_800bc410(0,puVar13,local_d0), local_6c != 0)) &&
                 ((local_d0[0] == 1 && (iVar7 = FUN_8021eff0(local_c8), iVar7 != 0)))) {
                if (local_64 != 0) {
                  FUN_800c4ce0(local_64);
                }
                local_64 = FUN_800b6384(iVar7);
                if (local_64 != 0) {
                  piVar10 = (int *)0x0;
                  local_5c = 0;
                  local_54 = 0;
                  local_4c = 0;
LAB_800be8d0:
                  while( true ) {
                    uVar14 = 0;
                    iVar7 = 0;
                    if (piVar10 != (int *)0x0) {
                      local_5c = *piVar10;
                      local_54 = piVar10[1] + 1;
                    }
                    piVar10 = (int *)FUN_803c0110(0,0,0xffffffff,0xa1,local_5c,local_54);
                    if (piVar10 == (int *)0x0) break;
                    if ((*piVar10 != 10000) && (*piVar10 != 0x2711)) goto LAB_800be968;
                    if (local_4c == 0) {
                      uVar12 = 0x80;
                      iVar2 = FUN_80100f8c();
                      local_84 = (uint)(iVar2 == 1);
                      local_4c = 1;
                      goto LAB_800bea9c;
                    }
                  }
                  cVar1 = *local_34;
                  *(undefined4 *)(local_2c + -0x7f69857c) = 1;
                  (&DAT_80967a80)[local_2c] = cVar1 + '\x01';
                }
              }
            }
          }
LAB_800bed14:
          local_34 = local_34 + 0xc;
          local_2c = local_2c + 0xc;
          local_8c = local_8c + 1;
        } while (local_8c < _DAT_80968aa8);
      }
      local_94 = local_94 + 1;
    } while (local_94 < _DAT_809679f8);
  }
  if (local_64 != 0) {
    FUN_800c4ce0(local_64);
  }
  FUN_803c05f4();
  return;
LAB_800be968:
  if (0x2711 < *piVar10) goto LAB_800be8d0;
  uVar12 = 0;
  local_ac = &DAT_80837d48;
  local_b0 = 0xb;
  local_84 = 6;
  local_b8 = 1;
  local_a8 = 4;
  local_b4 = piVar10;
  if ((piVar11 != (int *)0x0) && (*(char *)((int)piVar11 + 9) != '\0')) {
    bVar5 = **(byte **)piVar10[3];
    if (bVar5 == 0x49) {
      uVar12 = 3;
      bVar5 = *(byte *)((int)piVar11 + 9) & 4;
    }
    else if (bVar5 < 0x4a) {
      if (bVar5 != 0x44) goto LAB_800bea58;
      uVar12 = 4;
      bVar5 = *(byte *)((int)piVar11 + 9) & 8;
    }
    else if (bVar5 == 0x4d) {
      uVar12 = 1;
      bVar5 = *(byte *)((int)piVar11 + 9) & 1;
    }
    else {
      if (bVar5 != 0x57) goto LAB_800bea58;
      uVar12 = 2;
      bVar5 = *(byte *)((int)piVar11 + 9) & 2;
    }
    if (bVar5 == 0) goto LAB_800be8d0;
  }
LAB_800bea58:
  iVar2 = FUN_800c3dd4(piVar10[3]);
  if (iVar2 == 0) goto LAB_800be8d0;
  iVar7 = FUN_800b88f0(&local_b0,&local_b8,iVar2);
  uVar14 = 2;
  if (iVar7 == 0) {
    FUN_800c4ce0(iVar2);
    goto LAB_800be8d0;
  }
LAB_800bea9c:
  iVar2 = FUN_803bfcd0(0,0,0xffffffff,0xa0,*piVar10);
  if ((iVar2 == 0) || ((*(int *)(iVar2 + 8) != 3 && (*(int *)(iVar2 + 8) != 4)))) goto LAB_800becd8;
  iVar2 = puVar13[2];
  if (iVar2 == 2) {
    if (piVar11 == (int *)0x0) {
      iVar2 = FUN_800c8340(*(undefined4 *)(local_6c + 4),1);
    }
    else {
      iVar2 = FUN_800c8340(*piVar11,1);
      local_7c = piVar11[10];
    }
  }
  else if (iVar2 < 3) {
    if (iVar2 != 1) goto LAB_800becd8;
    if (piVar11 == (int *)0x0) {
      iVar2 = *(int *)(local_6c + 4);
    }
    else {
      iVar2 = *piVar11;
    }
    iVar2 = FUN_800c8290(iVar2,1);
  }
  else {
    if (iVar2 != 3) goto LAB_800becd8;
    *(undefined4 *)(_DAT_809687e4 + 4) = _DAT_8091d420;
    *(undefined4 *)(_DAT_809687e4 + 0xc) = puVar13[3];
    iVar2 = FUN_800cbbd8(&DAT_809687e0,0xa0);
    if (iVar2 == -1) goto LAB_800becd8;
    iVar2 = *(int *)(iVar2 * 4 + _DAT_809687e0);
    uVar8 = *(undefined4 *)(iVar2 + 0x38);
    uVar3 = FUN_800cd790(*(undefined4 *)(iVar2 + 0x10));
    uVar9 = *(undefined4 *)(iVar2 + 0x3c);
    uVar4 = FUN_800cd790(*(undefined4 *)(iVar2 + 0x1c));
    iVar2 = FUN_800cf170(puVar13[4],puVar13[2],_DAT_8091d420,puVar13[3],_DAT_8091d420,0,uVar8,uVar3,
                         1,uVar9,uVar4,1,1);
  }
  if (iVar2 != 0) {
    if ((int)puVar13[2] < 2) {
      FUN_800ba33c(0,local_84,uVar14,0,local_64,iVar7,iVar2,local_d0,0,uVar12);
    }
    else {
      FUN_800b9a50(local_84,uVar14,iVar7,0,0,iVar2,local_d0,0,uVar12,local_7c);
    }
    FUN_800c7f30(iVar2);
  }
LAB_800becd8:
  FUN_800c4e6c(iVar7);
  goto LAB_800be8d0;
}


/* 0x800bedb8 */

void FUN_800bedb8(void)

{
  FUN_800be64c();
  return;
}


/* 0x800bedd8 */

void FUN_800bedd8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_res0 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined *local_24;
  undefined1 local_20;

  local_24 = &DAT_806e80c8;
  local_28 = 0xb;
  local_2c = 0;
  local_30 = 0;
  local_20 = 2;
  DAT_806e80f0 = param_1;
  local_res0[0] = param_1;
  iVar1 = FUN_800b88f0(&local_28,&local_30,local_res0);
  if (iVar1 != 0) {
    if (param_2 == 1) {
      FUN_803bf9f0(0x2713,0,0,0);
      uVar3 = 3;
      uVar2 = 0x2713;
    }
    else {
      FUN_803bf9f0(0x2712,0,0,0);
      uVar3 = 2;
      uVar2 = 0x2712;
    }
    FUN_800b9c5c(uVar3,0,iVar1,0,0,uVar2,5);
  }
  return;
}


/* 0x800beebc */

undefined4 FUN_800beebc(void)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (DAT_806e83d0 != -1) {
    FUN_805f5488((int)DAT_806e83d0,local_10,4);
  }
  return 0;
}


/* 0x800beef4 */

undefined4 FUN_800beef4(void)

{
  undefined4 local_10 [2];

  local_10[0] = 1;
  if (DAT_806e83d0 != -1) {
    FUN_805f5488((int)DAT_806e83d0,local_10,4);
  }
  return 0;
}


/* 0x800bef30 */

undefined4 FUN_800bef30(void)

{
  undefined4 local_10 [2];

  local_10[0] = 2;
  if (DAT_806e83d0 != -1) {
    FUN_805f5488((int)DAT_806e83d0,local_10,4);
  }
  return 0;
}


/* 0x800bef6c */

undefined4 FUN_800bef6c(void)

{
  undefined4 local_10 [2];

  local_10[0] = 3;
  if (DAT_806e83d0 != -1) {
    FUN_805f5488((int)DAT_806e83d0,local_10,4);
  }
  return 0;
}


/* 0x800befb0 */

uint FUN_800befb0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_800b83a0(param_1,0xa0,2);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    iVar1 = FUN_800b8828();
    uVar2 = (uint)*(byte *)(iVar1 + 8);
  }
  return uVar2;
}


/* 0x800beff0 */

void FUN_800beff0(int param_1)

{
  undefined4 uVar1;

  if ((param_1 - 0xa0U < 2 || param_1 == 0xa3) || (param_1 == 0xa5)) {
    uVar1 = FUN_800bf1cc(param_1);
  }
  else {
    uVar1 = 0;
  }
  FUN_800c41a8(param_1,uVar1,0,0,0,0,0,0,0);
  return;
}


/* 0x800bf070 */

undefined4
FUN_800bf070(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  puVar2 = (undefined4 *)0x0;
  if (param_4 != 0) {
    puVar2 = &local_18;
    local_18 = param_5;
    local_14 = param_4;
  }
  local_20 = param_3;
  local_1c = param_2;
  uVar1 = FUN_800befb0(&local_20);
  uVar1 = FUN_800c3ee4(&local_20,puVar2,uVar1,param_6);
  FUN_800c42c8(param_1,uVar1);
  return uVar1;
}


/* 0x800bf0ec */

undefined4
FUN_800bf0ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  puVar1 = (undefined4 *)0x0;
  if (param_4 != 0) {
    puVar1 = &local_10;
    local_10 = param_5;
    local_c = param_4;
  }
  local_18 = param_3;
  local_14 = param_2;
  uVar2 = FUN_800c40e8(&local_18,puVar1);
  FUN_800c42c8(param_1,uVar2);
  return uVar2;
}


/* 0x800bf150 */

int FUN_800bf150(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_800be0cc(param_2,param_1,local_10);
  if (iVar1 != 0) {
    iVar3 = 0;
    for (iVar2 = *(int *)(iVar1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar3 = iVar3 + 1;
      if ((*(ushort *)(iVar2 + 0xc) & 0xfff0) == 0x80) {
        *(undefined4 *)(iVar1 + 0x10) = 2;
        *(int *)(iVar1 + 0x14) = iVar3;
        return iVar1;
      }
    }
  }
  return iVar1;
}


/* 0x800bf1cc */

void FUN_800bf1cc(void)

{
  if (DAT_806e8100 < 1) {
    DAT_806e8100 = 1;
  }
  DAT_806e8100 = DAT_806e8100 + 1;
  return;
}


/* 0x800bf200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bf200(void)

{
  undefined1 auStack_f8 [240];

  FUN_80408034(auStack_f8,0xf0,*(undefined4 *)(_DAT_80968ee4 + 4),s_alarms_806e8400,
               s_alarms_bad_806e8408);
  FUN_800cfcf0(0xf5,auStack_f8);
  FUN_805f53e0(s__flash_alarms_806e8414,s__flash_alarms_bad_806e8424);
  return;
}


/* 0x800bf268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bf268(void)

{
  undefined1 auStack_f8 [240];

  FUN_80408034(auStack_f8,0xf0,*(undefined4 *)(_DAT_80968ee4 + 4),s_events_806e8438,
               s_events_bad_806e8440);
  FUN_800cfcf0(0xf5,auStack_f8);
  FUN_805f53e0(s__flash_events_806e844c,s__flash_events_bad_806e845c);
  return;
}


/* 0x800bf2d0 */

undefined4 FUN_800bf2d0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [20];
  undefined4 local_3c;

  iVar1 = FUN_805e97b4(param_1,auStack_50);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = local_3c;
  }
  return uVar2;
}


/* 0x800bf30c */

undefined4 FUN_800bf30c(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 - 1U < 6) && (param_1 != 3)) {
    if ((param_1 == param_2) ||
       ((uVar1 = 0xc, 1 < param_1 - 4U || param_2 == 0 &&
        ((1 < param_1 - 1U || (uVar1 = 0xc, param_2 != 0 && param_2 != 6)))))) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


/* 0x800bf374 */

undefined4 FUN_800bf374(int *param_1)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (param_1[1] != 0) {
    if (param_1[2] == 0) {
      return 0;
    }
    if (*(int *)(param_1[2] + 4) != 4) {
      return 0;
    }
    if (param_1[1] != 1) {
      return 0;
    }
    FUN_805f2cf0(auStack_38,s__ld__d_806e8474,param_1[5],0);
    do {
      iVar1 = FUN_801370e8(s_MGR_ADDR_8074697c,auStack_38);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = FUN_805f3c44(auStack_38,s__d__d_806e847c,&local_28,&local_24);
      if (iVar1 != 2) {
        return 1;
      }
      if (local_28 != param_1[5]) {
        return 1;
      }
      pcVar2 = (char *)FUN_801361a0(s_MGR_ADDR_8074697c,s_IP_ADDR__s_80747c90,auStack_38);
    } while (((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
              (iVar1 = FUN_805f3c44(pcVar2,s__d__d__d__d_806e8484,&local_20,&local_1c,&local_18,
                                    &local_14), iVar1 != 4)) ||
             ((pbVar3 = *(byte **)param_1[2], local_20 != *pbVar3 || (local_1c != pbVar3[1])))) ||
            ((local_18 != pbVar3[2] || ((local_14 != pbVar3[3] || (*param_1 == local_24))))));
  }
  return 0;
}


/* 0x800bf508 */

undefined4 FUN_800bf508(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 5;
  if ((((param_1[5] < 6) && (uVar1 = 5, 0 < param_1[5])) && (uVar1 = 5, *param_1 < 0xb)) &&
     (uVar1 = 5, 0 < *param_1)) {
    iVar2 = DAT_806e8470 + param_1[5] * 0xdc + -0xdc;
    if (param_2 == 2) {
      FUN_805e5050(iVar2 + *param_1 * 0x14 + -4,0,0x14);
      uVar1 = 0;
    }
    else {
      if ((*(byte *)(param_1 + 7) & 2) != 0) {
        if ((param_1[1] != 2) && (param_1[1] != 1)) {
          return 5;
        }
        *(int *)(iVar2 + (*param_1 + -1) * 0x14 + 0x10) = param_1[1];
      }
      uVar1 = 0;
      if (((*(byte *)(param_1 + 7) & 4) != 0) &&
         (uVar1 = 5, *(int *)(iVar2 + (*param_1 + -1) * 0x14 + 0x10) == 1)) {
        *(undefined4 *)(iVar2 + (*param_1 + -1) * 0x14 + 0x18) = **(undefined4 **)param_1[2];
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x800bf668 */

undefined4 FUN_800bf668(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)(param_1 + 4) != 0) && (uVar1 = 1, *(int *)(*(int *)(param_1 + 4) + 4) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800bf690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800bf690(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_68 [80];

  uVar1 = 5;
  if ((*param_1 < 6) && (uVar1 = 5, 0 < *param_1)) {
    piVar6 = (int *)(DAT_806e8470 + *param_1 * 0xdc + -0xdc);
    if (param_2 == 2) {
      if (*piVar6 != 0) {
        iVar4 = *piVar6;
        iVar2 = FUN_805e5490(s_public_806e8490);
        if ((*(int *)(iVar4 + 4) == iVar2) &&
           (iVar2 = FUN_805e4e60(*(undefined4 *)*piVar6,s_public_806e8498,((undefined4 *)*piVar6)[1]
                                ), iVar2 == 0)) {
          FUN_800cfcf0(0xe9,0);
        }
        FUN_800c4ce0(*piVar6);
      }
      FUN_805e5050(piVar6,0,0xdc);
    }
    else {
      iVar2 = *piVar6;
      if ((*(byte *)(param_1 + 6) & 2) != 0) {
        if (*piVar6 != 0) {
          iVar5 = *piVar6;
          iVar4 = FUN_805e5490(s_public_806e84a0);
          if ((*(int *)(iVar5 + 4) == iVar4) &&
             (iVar4 = FUN_805e4e60(*(undefined4 *)*piVar6,s_public_806e84a8,
                                   ((undefined4 *)*piVar6)[1]), iVar4 == 0)) {
            puVar3 = (undefined4 *)*piVar6;
            if ((puVar3[1] != ((undefined4 *)param_1[1])[1]) ||
               (iVar4 = FUN_805e4e60(*puVar3,*(undefined4 *)param_1[1],puVar3[1]), iVar4 != 0)) {
              FUN_800cfcf0(0xe9,0);
            }
          }
          FUN_800c4ce0(*piVar6);
        }
        iVar4 = FUN_800c3dd4(param_1[1]);
        *piVar6 = iVar4;
      }
      if ((*(byte *)(param_1 + 6) & 8) != 0) {
        iVar4 = 0x21;
        if (param_1[3] == 2) {
          iVar4 = 0x20;
        }
        piVar6[2] = iVar4;
      }
      if ((*(byte *)(param_1 + 6) & 4) != 0) {
        iVar4 = 1;
        if (param_1[2] == 5) {
          iVar4 = 2;
        }
        piVar6[3] = iVar4;
      }
      iVar4 = 0;
      if (iVar2 == 0) {
        while ((piVar6 = (int *)FUN_803c72cc(0xffffffff,0,0xffffffff,0xa1,*param_1,iVar4),
               piVar6 != (int *)0x0 && (piVar6[5] == *param_1))) {
          if ((*piVar6 < 0xb) && (0 < *piVar6)) {
            if (((piVar6[4] != 1) || (iVar2 = FUN_800bf374(piVar6), iVar2 == 0)) ||
               (iVar2 = FUN_800bf508(piVar6,3), iVar2 != 0)) {
              if (piVar6[4] == 1) {
                piVar6[4] = 3;
                FUN_803c776c(piVar6,0,3);
              }
              FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80968ed0 + 4),piVar6[5],*piVar6);
              FUN_800cfcf0(0xf0,auStack_68);
            }
          }
          else {
            piVar6[4] = 6;
            FUN_803c776c(piVar6,0,3);
          }
          iVar4 = *piVar6 + 1;
        }
      }
    }
    FUN_80320e28();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800bf9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bf9b0(void)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_60 [80];

  DAT_806e8470 = FUN_805f7610(0x44c,1);
  FUN_80621c94(DAT_806e83e4,0xffffffff);
  DAT_806e83ec = FUN_805f7610(0x44c,1);
  iVar2 = 0;
  FUN_80621a38(DAT_806e83e4);
  while( true ) {
    piVar1 = (int *)FUN_803c6a50(0xffffffff,0,0xffffffff,0xa1,iVar2);
    if (piVar1 == (int *)0x0) break;
    if ((*piVar1 < 6) && (0 < *piVar1)) {
      if ((piVar1[4] != 1) ||
         (((iVar2 = FUN_800bf668(piVar1), iVar2 == 0 || (iVar2 = FUN_800bf690(piVar1,3), iVar2 != 0)
           ) || (iVar2 = FUN_803d566c(piVar1), iVar2 == 0)))) {
        if (piVar1[4] == 1) {
          piVar1[4] = 3;
          FUN_803c7094(piVar1,0,3);
        }
        FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80968ecc + 4),*piVar1);
        FUN_800cfcf0(0xef,auStack_60);
      }
    }
    else {
      piVar1[4] = 6;
      FUN_803c7094(piVar1,0,3);
    }
    iVar2 = *piVar1 + 1;
  }
  return;
}


/* 0x800bfb14 */

int * FUN_800bfb14(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 0) {
    piVar1 = DAT_806e8470;
  }
  else {
    piVar1 = DAT_806e83ec;
  }
  if (param_1 != (undefined4 *)0x0) {
    iVar3 = 0;
    do {
      if (((*piVar1 != 0) && (((undefined4 *)*piVar1)[1] == param_1[1])) &&
         (iVar2 = FUN_805e4e60(*(undefined4 *)*piVar1,*param_1,param_1[1]), iVar2 == 0)) {
        return piVar1;
      }
      iVar3 = iVar3 + 1;
      piVar1 = piVar1 + 0x37;
    } while (iVar3 < 5);
  }
  return (int *)0x0;
}


/* 0x800bfbc8 */

undefined4 FUN_800bfbc8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(int *)(param_1 + 0x10) != 0) && (uVar1 = 0, *(int *)(*(int *)(param_1 + 0x10) + 4) == 6)) {
    iVar2 = FUN_800cad54(&DAT_806e83a0,*(undefined4 *)(param_1 + 0xc));
    uVar1 = 0;
    if ((iVar2 == 0) &&
       ((uVar1 = 0, *(int *)(param_1 + 8) != 0 &&
        (uVar1 = 1, *(int *)(*(int *)(param_1 + 8) + 4) == 0)))) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800bfc48 */

undefined4 FUN_800bfc48(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0x80) == 0) {
    uVar1 = 0;
  }
  else {
    param_1 = param_1 & 0xffffff7f;
    if (param_1 == 8) {
      uVar1 = 0x10;
    }
    else if ((int)param_1 < 9) {
      uVar1 = 1;
      if (param_1 == 1) {
        uVar1 = 8;
      }
    }
    else if (param_1 == 0xb) {
      uVar1 = 0x1c;
    }
    else {
      uVar1 = 1;
      if (param_1 == 0xf) {
        uVar1 = 0x1e;
      }
    }
  }
  return uVar1;
}


/* 0x800bfcc4 */

uint FUN_800bfcc4(undefined4 param_1)

{
  uint uVar1;

  uVar1 = 0;
  switch(param_1) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1d:
    uVar1 = 0;
    break;
  case 8:
    uVar1 = 1;
    break;
  case 0x10:
    uVar1 = 8;
    break;
  case 0x1c:
    uVar1 = 0xb;
    break;
  case 0x1e:
    uVar1 = 0xf;
  }
  return uVar1 | 0x80;
}


/* 0x800bfd18 */

undefined4 FUN_800bfd18(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;

  FUN_803c05c8();
  if ((*param_1 < 0xb) && (0 < *param_1)) {
    piVar4 = (int *)(DAT_806e84b0 + *param_1 * 0x34 + -0x34);
    if (param_2 == 2) {
      if (*piVar4 != 0) {
        FUN_800c4ce0(*piVar4);
      }
      FUN_805e5050(piVar4,0,0x34);
      *(undefined1 *)(piVar4 + 2) = 1;
      FUN_80320e28();
      FUN_803c05f4();
      return 0;
    }
    if ((*(byte *)(param_1 + 0xb) & 0x10) != 0) {
      iVar1 = FUN_800cad54(param_1[3],&DAT_806e83a0);
      if (iVar1 != 0) goto LAB_800bfdfc;
      piVar4[5] = 1;
      piVar4[7] = **(int **)param_1[4];
    }
    if ((*(byte *)(param_1 + 0xb) & 4) != 0) {
      if (*piVar4 != 0) {
        FUN_800c4ce0(*piVar4);
      }
      iVar1 = FUN_800c3dd4(param_1[2]);
      *piVar4 = iVar1;
    }
    if ((*(byte *)(param_1 + 0xb) & 2) != 0) {
      if ((param_1[1] == 1) || (param_1[1] != 2)) {
        piVar4[4] = 0;
      }
      else {
        piVar4[4] = 1;
      }
    }
    if ((*(byte *)(param_1 + 0xb) & 0x80) != 0) {
      piVar4[10] = param_1[7];
    }
    if ((*(byte *)((int)param_1 + 0x2d) & 1) != 0) {
      piVar4[0xb] = param_1[8];
    }
    if ((*(byte *)((int)param_1 + 0x2d) & 2) != 0) {
      piVar4[0xc] = param_1[9];
    }
    if ((*(byte *)(param_1 + 0xb) & 0x20) != 0) {
      uVar3 = FUN_800bfcc4(param_1[5]);
      *(undefined1 *)((int)piVar4 + 9) = uVar3;
    }
    FUN_803c05f4();
    FUN_80320e28();
    uVar2 = 0;
  }
  else {
LAB_800bfdfc:
    FUN_803c05f4();
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x800bff28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800bff28(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_60 [80];

  iVar5 = 0;
  DAT_806e84b0 = FUN_805f7610(0x208,1);
  iVar4 = 0;
  iVar3 = 0;
  do {
    iVar4 = iVar4 + 1;
    iVar1 = iVar3 + DAT_806e84b0;
    iVar3 = iVar3 + 0x34;
    *(undefined1 *)(iVar1 + 8) = 1;
  } while (iVar4 < 10);
  FUN_80621c94(DAT_806e83e4,0xffffffff);
  DAT_806e83e8 = FUN_805f7610(0x208,1);
  iVar4 = 0;
  iVar3 = 0;
  do {
    iVar4 = iVar4 + 1;
    iVar1 = iVar3 + DAT_806e83e8;
    iVar3 = iVar3 + 0x34;
    *(undefined1 *)(iVar1 + 8) = 1;
  } while (iVar4 < 10);
  FUN_80621a38(DAT_806e83e4);
  while( true ) {
    piVar2 = (int *)FUN_803c42f0(0xffffffff,0,0xffffffff,0xa1,iVar5);
    iVar3 = 0;
    if (piVar2 == (int *)0x0) break;
    if ((*piVar2 < 0xb) && (0 < *piVar2)) {
      if ((piVar2[6] != 1) ||
         (((iVar3 = FUN_800bfbc8(piVar2), iVar3 == 0 || (iVar3 = FUN_800bfd18(piVar2,3), iVar3 != 0)
           ) || (iVar3 = FUN_803cfb24(piVar2), iVar3 == 0)))) {
        if (piVar2[6] == 1) {
          piVar2[6] = 3;
          FUN_803c49f4(piVar2,0,3);
        }
        FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80968ed4 + 4),*piVar2);
        FUN_800cfcf0(0xf1,auStack_60);
      }
    }
    else {
      piVar2[6] = 6;
      FUN_803c49f4(piVar2,0,3);
    }
    iVar5 = *piVar2 + 1;
  }
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 + DAT_806e84b0) != 0) {
      *(undefined1 *)((int *)(iVar4 + DAT_806e84b0) + 2) = 0;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x34;
  } while (iVar3 < 10);
  FUN_80621c94(DAT_806e83e4,0xffffffff);
  iVar3 = 0;
  iVar4 = 0;
  do {
    if (*(int *)(iVar4 + DAT_806e83e8) != 0) {
      *(undefined1 *)((int *)(iVar4 + DAT_806e83e8) + 2) = 0;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x34;
  } while (iVar3 < 10);
  FUN_80621a38(DAT_806e83e4);
  return;
}

