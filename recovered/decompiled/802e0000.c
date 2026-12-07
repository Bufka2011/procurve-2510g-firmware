/* Ghidra pseudocode, grouped by entry address. */

/* 0x802e0000 */

undefined4 FUN_802e0000(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_802ce514();
  if ((((*(int *)(param_1 + 0x20) != -1) && (*(uint *)(param_1 + 0x24) < uVar1)) &&
      (iVar2 = FUN_802cb02c(), iVar2 != 1)) && ((iVar2 != 0 && (iVar2 != 4)))) {
    if (iVar2 == 5) {
      return 0;
    }
    if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x38) = 8;
      return 0x6e;
    }
  }
  return 0;
}


/* 0x802e00a0 */

undefined4 FUN_802e00a0(undefined4 param_1)

{
  FUN_800e69f0(s_HiGig_Link_Test_8081b6c0,param_1);
  return 0x6e;
}


/* 0x802e00cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802e00cc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [80];

  iVar3 = 0;
  if (1 < _DAT_8091d4c8) {
    iVar3 = FUN_800e69f0(s_HiGig_Link_Test_8081b6c0,param_1);
  }
  iVar2 = FUN_802e08f8(*(int *)(param_1 + 0x24),
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x28) * 4 +
                         *(int *)(&DAT_80ae8600 + *(int *)(param_1 + 0x24) * 4) + 0x1b0));
  puVar1 = _DAT_8091d4cc;
  if (iVar2 == 0) {
    *_DAT_8091d4cc = 0;
    puVar1[1] = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    if (_DAT_8091d4c8 != 0) {
      if (iVar3 == 0) {
        FUN_800e69f0(s_HiGig_Link_Test_8081b6c0,param_1);
      }
      FUN_805f2cf0(auStack_60,s_FAILED_HiGig_link_Test__status_o_8081b6d4,iVar2);
      FUN_800e6a70(auStack_60);
    }
    puVar1 = _DAT_8091d4cc;
    *_DAT_8091d4cc = 0xffffffff;
    puVar1[1] = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return iVar2;
}


/* 0x802e01e0 */

int FUN_802e01e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = FUN_802e00a0(param_2);
  }
  else {
    if (param_1 < 2) {
      if (param_1 == 0) {
        iVar2 = FUN_802e0000(param_2);
        return iVar2;
      }
    }
    else if (param_1 == 2) {
      uVar1 = FUN_802e00cc(param_2);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | uVar1;
      return -(uint)(*(int *)(param_2 + 0x10) != 0);
    }
    *(undefined4 *)(param_2 + 0x10) = 0x1f60300;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x802e0288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802e0288(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_34;
  int local_2c;

  iVar12 = 0;
  local_2c = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_34 = param_1;
  iVar2 = FUN_802cb02c();
  uVar10 = 0;
  uVar11 = 0;
  if ((iVar2 != 1) && ((iVar2 == 0 || (iVar2 == 4)))) {
    uVar10 = param_4;
    uVar11 = param_2;
  }
  if (2 < _DAT_8091d4c8) {
    FUN_805f2918(s_HiGig__Tx_Port___d__HiGig__Rx_Po_8081b700,uVar11,uVar10);
  }
  FUN_80481b78(local_34,uVar11);
  FUN_80481b78(param_3,uVar10);
  uVar9 = 1;
  if (param_5 != 0) {
    do {
      iVar2 = FUN_800e7310();
      FUN_805e4eb0(iVar2,&DAT_8081a6c0,6);
      puVar6 = (undefined1 *)(iVar2 + 6);
      do {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < iVar2 + 0xb);
      *(undefined1 *)(iVar2 + 0xb) = 10;
      *(undefined4 *)(iVar2 + 0xc) = 0x81000001;
      *(uint *)(iVar2 + 0x10) = uVar9;
      iVar3 = FUN_802bdcd8(local_34,uVar11,param_3,uVar10,iVar2,0x5e0);
      bVar1 = false;
      if (iVar3 == -1) {
        if (_DAT_8091d4c8 == 0) {
          return 0x2000000;
        }
        FUN_805f2918(s_Failed_to_transmit_a_packet__Pac_8081b72c,uVar9);
        return 0x2000000;
      }
      uVar4 = FUN_800eee08(1);
      do {
        iVar3 = FUN_800e3de0();
        if (iVar3 != 0) goto LAB_802e0488;
        FUN_801b9808();
        uVar5 = FUN_800eeed0(uVar4,1);
      } while (uVar5 < 0x3e9);
      bVar1 = true;
LAB_802e0488:
      if (bVar1) {
        FUN_802e0a54(local_34,uVar11,6,&local_90);
        if ((local_90 == 0) && (local_8c == 0)) {
          iVar8 = 0x20000000;
          if (_DAT_8091d4c8 < 2) goto LAB_802e0648;
          pcVar7 = s_Packet_never_went_out_txChip_s_H_8081b758;
          goto LAB_802e0640;
        }
        FUN_802e0a54(param_3,uVar10,0,&local_88);
        if ((local_88 != 0) || (local_84 != 0)) {
          iVar8 = 0x3200000;
          if (1 < _DAT_8091d4c8) {
            FUN_805f2918(s_Packet___ld_was_not_received_on_r_8081b7c4,uVar9);
            return uVar9 + 0x3200000;
          }
          goto LAB_802e0648;
        }
        iVar8 = 0x3100000;
        if (_DAT_8091d4c8 < 2) goto LAB_802e0648;
        pcVar7 = s_Packet_was_not_received_on_rxChi_8081b78c;
        goto LAB_802e0640;
      }
      if (3 < _DAT_8091d4c8) {
        FUN_805f2918(s_RX_ed_packet___ld_8081b800,uVar9);
      }
      iVar8 = 0x4000000;
      iVar2 = FUN_800e723c(iVar2,iVar3 + *(int *)(iVar3 + 0xbc),0x178);
      if (iVar2 != 0) {
        FUN_800e8ac4(iVar3);
        if (_DAT_8091d4c8 == 0) {
          return uVar9 + 0x4000000;
        }
        pcVar7 = s_Content_of_TX_and_RX_packet_did_n_8081b814;
        goto LAB_802e0640;
      }
      FUN_800e8ac4(iVar3);
      uVar9 = uVar9 + 1;
    } while (uVar9 <= param_5);
  }
  FUN_800ee3fc(1000);
  FUN_802e0a54(local_34,uVar11,7,&local_90);
  FUN_802e0a54(param_3,uVar10,1,&local_88);
  if ((local_88 == 0) && (local_84 == 0)) {
    iVar8 = 0x3300000;
    if (1 < _DAT_8091d4c8) {
      pcVar7 = s_Packet_was_received_at_the__DMA__8081b844;
LAB_802e0640:
      FUN_805f2918(pcVar7);
    }
LAB_802e0648:
    iVar12 = uVar9 + iVar8;
  }
  else {
    FUN_802e0a54(param_3,uVar10,4,&local_80);
    FUN_802e0a54(param_3,uVar10,0x21,&local_78);
    FUN_802e0a54(param_3,uVar10,0x20,&local_70);
    FUN_802e0a54(param_3,uVar10,0x18,&local_68);
    FUN_802e0a54(param_3,uVar10,0x19,&local_60);
    FUN_802e0a54(param_3,uVar10,0x25,&local_58);
    FUN_802e0a54(param_3,uVar10,0x29,&local_50);
    FUN_802e0a54(param_3,uVar10,0x28,&local_48);
    FUN_802e0a54(param_3,uVar10,0x34,&local_40);
    if ((((local_7c == 0) &&
         ((((local_74 == 0 && (local_6c == 0)) && (local_64 == 0)) &&
          ((local_5c == 0 && (local_54 == 0)))))) && (local_4c == 0)) &&
       ((local_44 == 0 && (local_3c == 0)))) {
      if (_DAT_8091d4c8 < 3) {
        return 0;
      }
      FUN_805f2918(s_Sent__d_packets__received__d_pac_8081ba18,local_8c,local_84);
    }
    else {
      if (1 < _DAT_8091d4c8) {
        FUN_805f2918(s_Packet_errors_occurred__8081b898);
        FUN_805f2918(s_snmpIfInErrors____d_8081b8b4,local_7c);
        FUN_805f2918(s_snmpEtherStatsJabbers____d_8081b8cc,local_74);
        FUN_805f2918(s_snmpEtherStatsOversizePkts____d_8081b8e8,local_6c);
        FUN_805f2918(s_snmpEtherStatsUndersizePkts____d_8081b90c,local_64);
        FUN_805f2918(s_snmpEtherStatsFragments____d_8081b930,local_5c);
        FUN_805f2918(s_snmpEtherStatsCRCAlignErrors_____8081b950,local_54);
        FUN_805f2918(s_snmpDot3StatsFCSErrors____d_8081b974,local_4c);
        FUN_805f2918(s_snmpDot3StatsAlignmentErrors_____8081b994,local_44);
        FUN_805f2918(s_snmpDot3StatsSymbolErrors____d_8081b9b8,local_3c);
        if (local_8c != local_84) {
          local_2c = local_8c - local_84;
          FUN_805f2918(s__ld_Packet_s__dropped__8081b9d8,local_8c - local_84);
        }
        FUN_805f2918(s_Sent__d_packets__received__d_pac_8081b9f0,local_8c,local_84);
      }
      iVar12 = local_2c + 0x5000000;
    }
  }
  return iVar12;
}


/* 0x802e08f8 */

void FUN_802e08f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar4 = 0;
  iVar1 = FUN_802cb02c();
  if ((iVar1 != 1) && ((iVar1 == 0 || (iVar1 == 4)))) {
    if (param_1 == 0) {
      uVar5 = 0;
      uVar4 = 1;
    }
    else if (param_1 == 1) {
      uVar5 = 1;
      uVar4 = 0;
    }
  }
  iVar1 = (param_2 + 1U ^ 1) - 1;
  if (param_2 == 0x18) {
    iVar1 = 0x19;
  }
  else if (param_2 == 0x19) {
    iVar1 = 0x18;
  }
  iVar2 = FUN_80100f8c();
  uVar3 = 1000;
  if (iVar2 != 5) {
    uVar3 = 10;
  }
  FUN_802e0288(uVar5,param_2,uVar4,iVar1,uVar3);
  return;
}


/* 0x802e09e8 */

undefined4 FUN_802e09e8(int param_1)

{
  uint uVar1;

  uVar1 = FUN_802cb02c();
  if (1 < uVar1) {
    if (5 < uVar1) {
      return 0;
    }
    if (uVar1 < 4) {
      return 0;
    }
  }
  return *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x224);
}


/* 0x802e0a54 */

int FUN_802e0a54(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_4 != 0) {
    uVar1 = FUN_802bb950(param_1);
    uVar3 = uVar1;
    if ((int)uVar1 < 0) {
      uVar3 = uVar1 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
         (uVar1 & 0x1f) & 1) != 0) {
      if (param_3 < 0x68) {
        iVar2 = FUN_804820ec(param_1,uVar1,param_3,param_4);
        return iVar2;
      }
      return -((uint)(param_4 == 0) | param_3 < 0x69 ^ 1);
    }
  }
  return -1;
}


/* 0x802e0b20 */

undefined4 FUN_802e0b20(undefined2 param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_802dcc88(param_1);
  if (*puVar1 != 3) {
    do {
      if ((param_2 & 0xffff) == *puVar1) {
        return 0;
      }
      puVar1 = puVar1 + 1;
    } while (*puVar1 != 3);
  }
  return 1;
}


/* 0x802e0b98 */

undefined4 FUN_802e0b98(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar1;
  uint *puVar2;
  uint uVar5;
  char *pcVar6;
  int iVar7;

  iVar7 = 1;
  if (param_2 < 2) {
    pcVar6 = s_Usage__st_list_<port>_8081ba40;
  }
  else {
    uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar4 = FUN_802ce858(uVar3);
    iVar1 = FUN_802cec54(uVar4);
    if (iVar1 == 0) {
      FUN_805f2918(s_ERROR__Port__d_does_not_exist_on_8081ba58,uVar3);
      return 0xffffffff;
    }
    puVar2 = (uint *)FUN_802dcc88(uVar4);
    if (puVar2 != (uint *)0x0) {
      FUN_805f2918(s_Test____Port__d_Packet_Test_List_8081bab8,uVar3);
      FUN_805f2918(s__________________________________8081badc);
      do {
        uVar5 = *puVar2;
        if (uVar5 == 0x2100) {
          pcVar6 = s__i_100FD_Ext_8081bb8c;
LAB_802e0e2c:
          FUN_805f2918(pcVar6,iVar7);
          iVar7 = iVar7 + 1;
        }
        else {
          if (0x2100 < uVar5) {
            if (uVar5 < 0x4142) {
              if (uVar5 < 0x4140) {
                if (uVar5 == 0x4000) {
                  pcVar6 = s__i_10HD_Int_8081bb00;
                }
                else {
                  if (uVar5 != 0x4100) goto LAB_802e0e34;
                  pcVar6 = s__i_10FD_Int_8081bb14;
                }
              }
              else {
                pcVar6 = s__i_GIGFD_Int_8081bba0;
              }
            }
            else if (uVar5 == 0x6100) {
              pcVar6 = s__i_100FD_Int_8081bb64;
            }
            else if (uVar5 < 0x6101) {
              if (uVar5 != 0x6000) goto LAB_802e0e34;
              pcVar6 = s__i_100HD_Int_8081bb50;
            }
            else if (uVar5 == 0x10000000) {
              pcVar6 = s__i_10GIGFD_Int_8081bbdc;
            }
            else {
              if (uVar5 != 0x20000000) goto LAB_802e0e34;
              pcVar6 = s__i_10GIGFD_Ext_8081bbf4;
            }
            goto LAB_802e0e2c;
          }
          if (uVar5 < 0x142) {
            if (uVar5 < 0x140) {
              if (uVar5 == 0) {
                pcVar6 = s__i_10HD_Ext_8081bb28;
              }
              else {
                if (uVar5 != 0x100) goto LAB_802e0e34;
                pcVar6 = s__i_10FD_Ext_8081bb3c;
              }
            }
            else {
              pcVar6 = s__i_GIGFD_Ext_8081bbb4;
            }
            goto LAB_802e0e2c;
          }
          if (uVar5 == 0x1414) {
LAB_802e0dfc:
            pcVar6 = s__i_AUTO_Ext_8081bbc8;
            goto LAB_802e0e2c;
          }
          if (uVar5 < 0x1415) {
            if (uVar5 == 0x1000) goto LAB_802e0dfc;
          }
          else if (uVar5 == 0x2000) {
            pcVar6 = s__i_100HD_Ext_8081bb78;
            goto LAB_802e0e2c;
          }
        }
LAB_802e0e34:
        uVar5 = *puVar2;
        if (uVar5 == 2) {
          pcVar6 = s_End_of_manufacturing_test_8081bc2c;
LAB_802e0e98:
          FUN_805f2918(pcVar6);
        }
        else if (uVar5 < 3) {
          if (uVar5 == 1) {
            pcVar6 = s_End_of_normal__power_on__test_8081bc0c;
            goto LAB_802e0e98;
          }
        }
        else if (uVar5 == 3) {
          pcVar6 = s_End_of_special_test_8081bc48;
          goto LAB_802e0e98;
        }
        uVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        if (uVar5 == 3) {
          return 0;
        }
      } while( true );
    }
    pcVar6 = s_ERROR__Could_not_find_list_of_te_8081ba84;
  }
  FUN_805f2918(pcVar6);
  return 0xffffffff;
}


/* 0x802e0ed0 */

undefined4 FUN_802e0ed0(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;

  uVar4 = 0;
  uVar9 = 0;
  FUN_802cb02c();
  if (param_2 < 8) {
    FUN_805f2918(s_Usage__txrx_<tx_port>_<rx_port>_<_8081bc60);
    FUN_805f2918(s_Tx_port__Transmit_slot_port_numb_8081bca8);
    FUN_805f2918(s_Rx_port__Receive_slot_port_numbe_8081bcd0);
    FUN_805f2918(s_Speed__0_for_auto_neg__10__100__1_8081bcf4);
    FUN_805f2918(s_Duplex__half__full_8081bd20);
    FUN_805f2918(s_Mode__ext__Loopback_externally_f_8081bd38);
    FUN_805f2918(s_cop__COPPER_mode_for_transceiver_8081bd70);
    FUN_805f2918(s_fib__FIBER_mode_for_transceiver_p_8081bda4);
    FUN_805f2918(s_int__Loopback_internally_on_the_T_8081bdd4);
    FUN_805f2918(s_Pkt__Number_of_packets_to_transm_8081be0c);
    FUN_805f2918(s_Count__Number_of_time_to_repeat_t_8081be4c);
    goto LAB_802e14dc;
  }
  uVar4 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  iVar3 = FUN_802cec54(uVar4);
  if (iVar3 == 0) {
    pcVar7 = s_ERROR__Port__d_does_not_exist_on_8081be7c;
    uVar5 = uVar4;
  }
  else {
    iVar3 = FUN_802cf228(uVar4);
    if (iVar3 != 0) {
      DAT_8081a9cc = 1;
    }
    uVar5 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    iVar3 = FUN_802cec54(uVar5);
    if (iVar3 != 0) {
      uVar6 = FUN_805e4b90(*(undefined4 *)(param_3 + 0xc),0,0);
      iVar3 = FUN_805e5710(*(undefined4 *)(param_3 + 0x10),&DAT_8081bed0);
      if (iVar3 == 0) {
        iVar3 = FUN_805e5710(*(undefined4 *)(param_3 + 0x10),&DAT_8081bed8);
        uVar9 = 0x100;
        if (iVar3 == 0) {
          FUN_805f2918(s_ERROR__Invalid_<duplex>_paramete_8081bee0);
          goto LAB_802e14dc;
        }
      }
      if (uVar6 != 10) {
        if (uVar6 < 0xb) {
          uVar9 = 0x1000;
          if (uVar6 != 0) {
LAB_802e1130:
            FUN_805f2918(s_ERROR__Invalid_speed_selection__s_8081bf04,uVar6);
            goto LAB_802e14dc;
          }
        }
        else if (uVar6 == 100) {
          uVar9 = uVar9 | 0x2000;
        }
        else {
          uVar9 = uVar9 | 0x40;
          if (uVar6 != 1000) goto LAB_802e1130;
        }
      }
      puVar8 = (undefined4 *)(param_3 + 0x14);
      iVar3 = FUN_805e5710(*puVar8,&DAT_8081bf30);
      if (iVar3 == 0) {
        iVar3 = FUN_805e5710(*puVar8,&DAT_8081bf78);
        if (iVar3 == 0) {
          iVar3 = FUN_805e5710(*puVar8,&DAT_8081bf7c);
          if (iVar3 != 0) {
            iVar3 = FUN_802cf228(uVar4);
            if (iVar3 == 0) {
              FUN_805f2918(s_ERROR__This_mode_is_only_for_tra_8081bf80);
              goto LAB_802e14dc;
            }
            DAT_8081a9c0 = 1;
            goto LAB_802e1294;
          }
          iVar3 = FUN_805e5710(*puVar8,&DAT_8081bfb4);
          if (iVar3 == 0) {
            FUN_805f2918(s_ERROR__Invalid_<mode>_parameter__8081bfec);
            goto LAB_802e14dc;
          }
          iVar3 = FUN_802cf228(uVar4);
          if (iVar3 == 0) {
            FUN_805f2918(s_ERROR__This_mode_is_only_for_tra_8081bfb8);
            goto LAB_802e14dc;
          }
        }
        else {
          uVar9 = uVar9 | 0x4000;
        }
        DAT_8081a9c0 = 0;
        DAT_8081a9d0 = 1;
      }
      else {
        iVar3 = FUN_802cf228(uVar4);
        if (iVar3 != 0) {
          FUN_805f2918(s_ERROR__Need_to_specify_COPPER_or_8081bf34);
          goto LAB_802e14dc;
        }
        DAT_8081a9c0 = 0;
      }
LAB_802e1294:
      uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 0x18),0,0);
      uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 0x1c),0,0);
      iVar3 = FUN_802cf228(uVar4);
      if (iVar3 != 0) {
        if ((DAT_8081a9c0 == 0) && (uVar9 == 0x140)) {
          FUN_805f2918(s_ERROR__This_combination_of_speed_8081c058);
          goto LAB_802e14dc;
        }
        if ((DAT_8081a9c0 == 1) &&
           ((uVar9 == 0x100 || uVar9 == 0 || (uVar9 == 0x2100 || uVar9 == 0x2000)))) {
          FUN_805f2918(s_ERROR__This_combination_of_speed_8081c09c);
          goto LAB_802e14dc;
        }
      }
      iVar3 = FUN_802cf228(uVar5);
      if (iVar3 != 0) {
        if ((DAT_8081a9c0 == 0) && (uVar9 == 0x140)) {
          FUN_805f2918(s_ERROR__This_combination_of_speed_8081c0e0);
          goto LAB_802e14dc;
        }
        if ((DAT_8081a9c0 == 1) &&
           ((uVar9 == 0x100 || uVar9 == 0 || (uVar9 == 0x2100 || uVar9 == 0x2000)))) {
          FUN_805f2918(s_ERROR__This_combination_of_speed_8081c124);
          goto LAB_802e14dc;
        }
      }
      iVar3 = FUN_802e0b20(uVar4,uVar9);
      if (iVar3 == 0) {
        iVar3 = FUN_802e0b20(uVar5,uVar9);
        if (iVar3 == 0) {
          iVar3 = FUN_802de750(uVar4,uVar5,uVar9,uVar2,uVar1);
          if (iVar3 == 0) {
            iVar3 = FUN_802dd10c(uVar9);
            if (iVar3 == 1) {
              FUN_805f2918(s_Internally_loopback__ld_packets_o_8081c220,uVar1,uVar4,uVar2);
            }
            else {
              FUN_805f2918(s_Externally_transmitted__ld_packe_8081c25c,uVar1,uVar4,uVar5,uVar2);
            }
          }
          else {
            FUN_805f2918(s_ERROR__Failed_packet_test__statu_8081c1f0,iVar3);
          }
        }
        else {
          FUN_805f2918(s_ERROR__This_combination_of_speed_8081c1ac);
        }
      }
      else {
        FUN_805f2918(s_ERROR__This_combination_of_speed_8081c168);
      }
      goto LAB_802e14dc;
    }
    pcVar7 = s_ERROR__Port__d_does_not_exist_on_8081bea8;
  }
  FUN_805f2918(pcVar7,uVar5);
LAB_802e14dc:
  iVar3 = FUN_802cf228(uVar4);
  if (iVar3 != 0) {
    DAT_8081a9cc = 0;
  }
  DAT_8081a9d0 = 0;
  DAT_8081a9c0 = 0;
  return 0;
}


/* 0x802e1538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802e1538(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  int aiStack_8c [2];
  undefined1 auStack_84 [92];
  undefined4 local_28;
  undefined4 local_24;

  iVar8 = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_802cb02c();
  if (param_2 < 3) {
    pcVar6 = s_Usage__macloopback_<tx_port_0_AL_8081c2a8;
  }
  else {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar2 = FUN_802ce638();
    if ((int)uVar1 < 0 || uVar2 < uVar1) {
      FUN_805f2918(s_ERROR__Invalid_port___valid_port_8081c2e0,uVar2);
      return 0xffffffff;
    }
    iVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    if (iVar3 != 0) {
      if (uVar1 != 0) {
        uVar5 = FUN_802ce858(uVar1 & 0xffff);
        FUN_802bd924(uVar5,&local_28,&local_24);
        iVar8 = FUN_802df8c4(uVar5,iVar3);
        if (iVar8 == 0) {
          FUN_805f2918(s_PASS__Internally_looped__ld_pack_8081c480,iVar3,uVar1);
          return 0;
        }
        FUN_805f2918(s_ERROR__Failed_to_loop_packet_on_p_8081c43c,uVar1);
        return 0xffffffff;
      }
      uVar1 = 1;
      if (uVar2 != 0) {
        iVar4 = 4;
        do {
          *(undefined4 *)((int)aiStack_8c + iVar4) = 0;
          uVar5 = FUN_802ce858(uVar1 & 0xffff);
          FUN_802bd924(uVar5,&local_28,&local_24);
          iVar8 = FUN_802df8c4(uVar5,iVar3);
          if (iVar8 == 0) {
            iVar8 = 0;
            if (1 < _DAT_8091d4c8) {
              FUN_805f2918(s_Looped__ld_packet_s__on_port__d__8081c398,iVar3,uVar1);
              iVar8 = 0;
            }
          }
          else {
            if (1 < _DAT_8091d4c8) {
              FUN_805f2918(s_Failed_port__d_MAC_loopback__sta_8081c364,uVar1);
            }
            *(undefined4 *)((int)aiStack_8c + iVar4) = 1;
            iVar8 = -1;
          }
          uVar1 = uVar1 + 1;
          iVar4 = uVar1 * 4;
        } while (uVar1 <= uVar2);
      }
      if (iVar8 != -1) {
        FUN_805f2918(s_PASS__Internally_looped__ld_pack_8081c400,iVar3);
        return 0;
      }
      uVar1 = 1;
      FUN_805f2918(s_ERROR__Failed_to_loop_packet_on_p_8081c3c4);
      if (uVar2 != 0) {
        puVar7 = auStack_84;
        do {
          if (*(int *)(puVar7 + -4) == 1) {
            FUN_805f2918(&DAT_8081c3f0,uVar1);
          }
          uVar1 = uVar1 + 1;
          puVar7 = puVar7 + 4;
        } while (uVar1 <= uVar2);
      }
      FUN_805f2918(s_MAC__8081c3f8);
      return 0;
    }
    pcVar6 = s_ERROR__Must_specify_<__of_pkt>_g_8081c330;
  }
  FUN_805f2918(pcVar6);
  return 0xffffffff;
}


/* 0x802e17d8 */

undefined4 FUN_802e17d8(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar5 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar1 = FUN_802cb02c();
  if ((uVar1 < 2) || ((uVar1 < 6 && (3 < uVar1)))) {
    uVar5 = FUN_802ce514();
  }
  if (param_2 < 4) {
    FUN_805f2918(s_Usage__higigloopback_<tx_chip>_<_8081c4bc);
    FUN_805f2918(s_Tx_chip__Transmit_chip_number_8081c4f0);
    FUN_805f2918(s_Rx_chip__Receive_chip_number_8081c510);
    pcVar4 = s_Count__Number_of_packets_to_tran_8081c530;
    uVar6 = 200000;
  }
  else {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (uVar2 == 0 || uVar5 < uVar2) {
      pcVar4 = s_ERROR__Invalid_tx_chip___valid_c_8081c564;
      uVar6 = uVar5;
    }
    else {
      uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
      if (uVar3 == 0 || uVar5 < uVar3) {
        pcVar4 = s_ERROR__Invalid_rx_chip___valid_c_8081c5a4;
        uVar6 = uVar5;
      }
      else {
        if (uVar2 == uVar3) {
          FUN_805f2918(s_ERROR__txchip__and_rxchip__canno_8081c5e4,uVar5);
          return 0xffffffff;
        }
        if ((uVar2 == 1) && (uVar3 != 2)) {
          FUN_805f2918(s_ERROR__txchip_1_and_rxchip_2_mus_8081c614,uVar5);
          return 0xffffffff;
        }
        if ((uVar2 == 2) && (uVar3 != 1)) {
          FUN_805f2918(s_ERROR__txchip_1_and_rxchip_2_mus_8081c644,uVar5);
          return 0xffffffff;
        }
        uVar5 = FUN_805e4b90(*(undefined4 *)(param_3 + 0xc),0,0);
        if (uVar5 == 0) {
          FUN_805f2918(s_ERROR__Must_specify_<__of_pkt>_g_8081c674);
          return 0xffffffff;
        }
        if (uVar5 < 0x30d41) {
          if ((uVar1 < 2) || ((uVar1 < 6 && (3 < uVar1)))) {
            uVar7 = FUN_802e0288(uVar2 - 1,0x18,uVar3 - 1,0x19,uVar5);
            uVar6 = FUN_802e0288(uVar2 - 1,0x19,uVar3 - 1,0x18,uVar5);
          }
          if (uVar7 == 0) {
            if (uVar6 == 0) {
              FUN_805f2918(s_PASS__Looped__ld_packet_s__betwe_8081c7ac,uVar5,uVar2,uVar3);
              return 0;
            }
            FUN_805f2918(s_ERROR__Failed_to_loop_packet_s__b_8081c73c,uVar2,uVar3);
            pcVar4 = s_HiGig_interface__status_of__0x_0_8081c784;
          }
          else {
            FUN_805f2918(s_ERROR__Failed_to_loop_packet_s__b_8081c6cc,uVar2,uVar3);
            pcVar4 = s_HiGig_interface__status_of__0x_0_8081c714;
            uVar6 = uVar7;
          }
        }
        else {
          pcVar4 = s_ERROR__Max_number_of_pkts_is__ld_8081c6a8;
          uVar6 = 200000;
        }
      }
    }
  }
  FUN_805f2918(pcVar4,uVar6);
  return 0xffffffff;
}


/* 0x802e1ad4 */

undefined4 FUN_802e1ad4(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar1;
  char *pcVar4;

  if (param_2 < 2) {
    FUN_805f2918(s_Usage__st_resetport_<port>_8081c800);
  }
  else {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar3 = FUN_802ce858(uVar2);
    iVar1 = FUN_802cec54(uVar3);
    if (iVar1 == 0) {
      pcVar4 = s_ERROR__Port__d_does_not_exist_on_8081c81c;
    }
    else {
      iVar1 = FUN_802de198(uVar3);
      if (iVar1 == 0) {
        FUN_805f2918(s_Re_initialized_port__d__8081c878,uVar2);
        return 0;
      }
      pcVar4 = s_ERROR__Failed_to_re_initialize_p_8081c84c;
    }
    FUN_805f2918(pcVar4,uVar2);
  }
  return 0xffffffff;
}


/* 0x802e1b9c */

undefined4 FUN_802e1b9c(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar1;
  undefined4 uVar2;
  char *pcVar5;

  if (param_2 < 3) {
    FUN_805f2918(s_Usage__linkvalid_<port>_<timeout_8081c894);
  }
  else {
    uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar4 = FUN_802ce858(uVar3);
    iVar1 = FUN_802cec54(uVar4);
    if (iVar1 == 0) {
      pcVar5 = s_ERROR__Port__d_does_not_exist_on_8081c8b8;
    }
    else {
      iVar1 = FUN_802cf228(uVar4,uVar3);
      if ((iVar1 == 0) || (iVar1 = FUN_802cf0b4(uVar4), iVar1 != 0)) {
        uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
        iVar1 = FUN_802df6cc(uVar4,uVar2);
        if (iVar1 == 0) {
          FUN_805f2918(s_Link_detected__8081c940,uVar3);
          return 0;
        }
        pcVar5 = s_ERROR__Failed_to_detect_link_on_p_8081c914;
      }
      else {
        pcVar5 = s_ERROR__No_transceiver_present_in_8081c8e8;
      }
    }
    FUN_805f2918(pcVar5,uVar3);
  }
  return 0xffffffff;
}


/* 0x802e1ccc */

undefined4 FUN_802e1ccc(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar5;
  int iVar3;
  undefined4 uVar4;
  char *pcVar6;

  uVar1 = FUN_802ce638();
  if (param_2 < 2) {
    pcVar6 = s_Usage__x_type_<slot_port>_8081c950;
LAB_802e1f00:
    FUN_805f2918(pcVar6);
  }
  else {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (uVar1 < uVar2) {
      pcVar6 = s_ERROR__Port__d_does_not_exist_on_8081c96c;
    }
    else {
      uVar5 = FUN_802ce858(uVar2 & 0xffff);
      iVar3 = FUN_802cec54(uVar5);
      if (iVar3 == 0) {
        pcVar6 = s_ERROR__Port__d_does_not_exist_on_8081c99c;
      }
      else {
        uVar4 = FUN_802d01fc(uVar5,uVar5);
        FUN_802cf9b4(uVar4,uVar5);
        iVar3 = FUN_802cf228(uVar5);
        if (iVar3 == 1) {
          uVar1 = FUN_802cee4c(uVar5,uVar5);
          if (uVar1 == 0x77) {
            FUN_805f2918(s_xcvr___1000T_8081ca10);
            return 0;
          }
          if (uVar1 < 0x78) {
            if (uVar1 == 0x46) {
              FUN_805f2918(s_xcvr___100FX_SFP_8081ca20);
              return 0;
            }
            if (uVar1 < 0x47) {
              if (uVar1 == 3) {
                FUN_805f2918(s_ERROR__UNKNOWN_xcvr_detected_in_s_8081ca40);
                return 0;
              }
            }
            else {
              if (uVar1 == 0x75) {
                FUN_805f2918(s_xcvr___1000SX_8081c9dc);
                return 0;
              }
              if (uVar1 == 0x76) {
                FUN_805f2918(s_xcvr___1000LX_8081c9cc);
                return 0;
              }
            }
          }
          else {
            if (uVar1 == 0x7f) {
              FUN_805f2918(s_xcvr___1000T_SFP_8081c9fc);
              return 0;
            }
            if (uVar1 < 0x80) {
              if (uVar1 == 0x79) {
                FUN_805f2918(s_xcvr___1000LH_8081c9ec);
                return 0;
              }
            }
            else if (uVar1 < 0x82) {
              uVar4 = FUN_802cf340(uVar5);
              uVar4 = FUN_802f5750(uVar4);
              FUN_805f2918(s_xcvr____s_8081ca34,uVar4);
              return 0;
            }
          }
          pcVar6 = s_ERROR__No_valid_xcvr_detected_in_8081ca68;
          goto LAB_802e1f00;
        }
        pcVar6 = s_ERROR__Port__d_is_not_a_valid_xc_8081ca90;
      }
    }
    FUN_805f2918(pcVar6);
  }
  return 0xffffffff;
}


/* 0x802e1f40 */

undefined4 FUN_802e1f40(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0;
  uVar6 = 0;
  iVar2 = FUN_802cb02c();
  if (iVar2 == 1) {
LAB_802e1fa4:
    uVar7 = 0x15;
    uVar6 = 0x18;
  }
  else if ((iVar2 == 0) || (iVar2 == 4)) {
    uVar7 = 0x2d;
    uVar6 = 0x30;
  }
  else if (iVar2 == 5) goto LAB_802e1fa4;
  if (param_2 < 3) {
    FUN_805f2918(s_Usage__gbicHotswap_<port>_<timeo_8081cacc);
    return 0xffffffff;
  }
  uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  uVar5 = uVar3 & 0xffff;
  if ((uVar5 < uVar7) || (uVar6 < uVar5)) {
    if (uVar5 != 0) {
      FUN_805f2918(s_ERROR__Invalid_port___Valid_valu_8081caf4,uVar7,uVar6);
      return 0;
    }
  }
  else if (uVar5 != 0) {
    uVar6 = 1 << ((uVar5 + 3) - uVar6 & 0x1f);
    bVar1 = false;
    goto LAB_802e2048;
  }
  uVar6 = 0xf;
  bVar1 = true;
LAB_802e2048:
  uVar7 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
  uVar5 = FUN_802ca660();
  if ((~uVar5 & 0xff & uVar6) == uVar6) {
    if (bVar1) {
      FUN_805f2918(s_Remove_All_Transceivers__Waiting_8081cb38);
    }
    else {
      FUN_805f2918(s_Remove_Transceiver___i__Waiting__8081cb60,uVar3 & 0xffff);
    }
    uVar4 = FUN_800eee08(2);
    while( true ) {
      uVar3 = FUN_802ca660();
      uVar5 = ~uVar3 & 0xff;
      uVar3 = FUN_800eeed0(uVar4,2);
      if (uVar7 < uVar3) break;
      if ((uVar5 & uVar6) == 0) {
        FUN_805f2918(s_PASS__Removal_detected__Status_0_8081cc00,~uVar5 & 3);
        return 0;
      }
    }
    uVar6 = 3;
    FUN_805f2918(s_GBIC_Present_Register_Values__8081cb88);
    FUN_805f2918(s_P24_P23_P22_P21_8081cba8);
    FUN_805f2918(&DAT_8081cbc0);
    do {
      FUN_805f2918(s__i_8081cbc4,(uVar5 & 1 << (uVar6 & 0x1f)) != 0);
      uVar6 = uVar6 - 1;
    } while (-1 < (int)uVar6);
    FUN_805f2918(&DAT_8081cbcc);
    FUN_805f2918(s_ERROR__Transceiver_removal_faile_8081cbd0,~uVar5 & 0xf);
  }
  else if ((~(~uVar5 & 0xff) & uVar6) == uVar6) {
    if (bVar1) {
      FUN_805f2918(s_Insert_All_Transceivers__Waiting_8081cc28);
    }
    else {
      FUN_805f2918(s_Insert_Transceiver___i__Waiting__8081cc50,uVar3 & 0xffff);
    }
    uVar4 = FUN_800eee08(2);
    while( true ) {
      uVar3 = FUN_802ca660();
      uVar5 = ~uVar3 & 0xff;
      uVar3 = FUN_800eeed0(uVar4,2);
      if (uVar7 < uVar3) break;
      if ((~uVar5 & uVar6) == 0) {
        FUN_805f2918(s_PASS__Insertion_detected__Status_8081ccf4,uVar5);
        return 0;
      }
    }
    uVar6 = 3;
    FUN_805f2918(s_GBIC_Present_Register_Values__8081cc78);
    FUN_805f2918(s_P24_P23_P22_P21_8081cc98);
    FUN_805f2918(&DAT_8081ccb0);
    do {
      FUN_805f2918(s__i_8081ccb4,(uVar5 & 1 << (uVar6 & 0x1f)) != 0);
      uVar6 = uVar6 - 1;
    } while (-1 < (int)uVar6);
    FUN_805f2918(&DAT_8081ccbc);
    FUN_805f2918(s_ERROR__Transceiver_insertion_fai_8081ccc0,~uVar5 & 0xf);
  }
  else {
    FUN_805f2918(s_ERROR__Transceiver_s__being_test_8081cd1c);
    FUN_805f2918(s_transceiver_s__being_tested_for_i_8081cd60);
  }
  return 0xffffffff;
}


/* 0x802e22dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802e22dc(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iStack_b4;
  undefined1 auStack_b0 [126];
  ushort local_32;
  undefined1 *local_2c;

  uVar9 = 0;
  uVar7 = 0;
  iVar10 = 1;
  iVar2 = FUN_802cb02c();
  if (iVar2 == 1) {
LAB_802e2348:
    uVar9 = 0x15;
    uVar7 = 0x18;
  }
  else if ((iVar2 == 0) || (iVar2 == 4)) {
    uVar9 = 0x2d;
    uVar7 = 0x30;
  }
  else if (iVar2 == 5) goto LAB_802e2348;
  if (param_2 < 2) {
    FUN_805f2918(s_Usage__gbicTxDisableTest_<port>_8081cda4);
    return 0xffffffff;
  }
  uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  if (uVar3 < uVar9 || uVar7 < uVar3) {
    if (uVar3 != 0) {
      FUN_805f2918(s_ERROR__Invalid_port___Valid_valu_8081cdc8,uVar9,uVar7);
      return 0xffffffff;
    }
  }
  else if (uVar3 != 0) {
    local_32 = (ushort)uVar3;
    uVar7 = uVar3;
    goto LAB_802e23dc;
  }
  local_32 = (ushort)uVar9;
LAB_802e23dc:
  uVar9 = (uint)local_32;
  if (uVar9 <= (uVar7 & 0xffff)) {
    uVar8 = uVar9;
    local_2c = auStack_b0;
    do {
      puVar1 = local_2c;
      *(undefined4 *)(local_2c + uVar8 * 4 + -4) = 0;
      uVar5 = FUN_802ce858(uVar8);
      iVar10 = FUN_802cec54(uVar5);
      if (iVar10 == 0) {
        pcVar6 = s_ERROR__Port__d_does_not_exist_on_8081ce0c;
LAB_802e26a4:
        FUN_805f2918(pcVar6,uVar8);
        return 0xffffffff;
      }
      iVar10 = FUN_802cf228(uVar5,uVar8);
      if (iVar10 == 0) {
        FUN_805f2918(s_ERROR__This_command_is_not_suppo_8081ce38);
        return 0xffffffff;
      }
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_1__Initializing_the_port_8081ce78);
      }
      DAT_8081a9c0 = 1;
      uVar4 = FUN_802d01fc(uVar5);
      FUN_802cf9b4(uVar4,uVar5);
      iVar10 = FUN_802dddcc(uVar5,DAT_806ab1f0);
      if (iVar10 != 0) {
        pcVar6 = s_ERROR__Port__i_initialization_fa_8081ce94;
        goto LAB_802e26a4;
      }
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_2__Waiting_for_link__8081cebc);
      }
      FUN_800ee3fc(1000);
      iVar10 = FUN_802df6cc(uVar5,4000);
      if (iVar10 == -1) {
        pcVar6 = s_ERROR__Port__i_Check_Fiberoptic_c_8081ced4;
        goto LAB_802e26a4;
      }
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_3__Disabling_the_Laser_s_power__8081cefc);
      }
      FUN_802cfa20(uVar5,0);
      FUN_800ee3fc(1000);
      iVar2 = FUN_802c51f0(uVar5);
      iVar10 = 0;
      if (iVar2 != 0) {
        if (2 < _DAT_8091d4c8) {
          FUN_805f2918(s_Failure__Port__i_Link_did_not_go_8081cf20,uVar8);
        }
        *(undefined4 *)(puVar1 + uVar8 * 4 + -4) = 1;
        iVar10 = -1;
      }
      FUN_802de198(uVar5);
      if (uVar3 != 0) {
        pcVar6 = s_PASS__Port__i_POWER_DOWN_BIT_and_8081cf74;
        if (*(int *)(local_2c + (uVar9 & 0xffff) * 4 + -4) == 1) {
          pcVar6 = s_ERROR__GBIC_TX_DISABLE_failed_on_8081cf48;
        }
        FUN_805f2918(pcVar6);
        return 0;
      }
      uVar9 = uVar9 + 1;
      uVar8 = uVar9 & 0xffff;
    } while (uVar8 <= (uVar7 & 0xffff));
  }
  if (uVar3 == 0) {
    if (iVar10 == -1) {
      FUN_805f2918(s_ERROR__GBIC_TX_DISABLE_failed_on_8081cfa8);
      uVar9 = (uint)local_32;
      uVar3 = uVar9;
      while (uVar3 <= (uVar7 & 0xffff)) {
        uVar9 = uVar9 + 1;
        if (*(int *)(auStack_b0 + uVar3 * 4 + -4) == 1) {
          FUN_805f2918(&DAT_8081cfd4);
        }
        uVar3 = uVar9 & 0xffff;
      }
      pcVar6 = &DAT_8081cfdc;
    }
    else {
      pcVar6 = s_PASS__POWER_DOWN_BIT_and_LOS_sig_8081cfe0;
    }
    FUN_805f2918(pcVar6);
  }
  DAT_8081a9c0 = 0;
  return 0;
}


/* 0x802e26e4 */

undefined4 FUN_802e26e4(void)

{
  FUN_805f2918(s_Software_BIST_not_supported_on_t_8081d018);
  return 0;
}


/* 0x802e270c */

undefined4 FUN_802e270c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  int local_28;
  undefined1 auStack_24 [12];

  iVar7 = 0;
  if (param_2 < 2) {
    FUN_805f2918(s_Usage__fanstatus_<__of_fans>_8081d044);
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if ((uVar2 == 0) || (uVar3 = FUN_802ca83c(), uVar3 < uVar2)) {
      uVar1 = FUN_802ca83c();
      FUN_805f2918(s_ERROR__Invalid_<_of_fans>_parame_8081d064,uVar1);
      uVar1 = 0xffffffff;
    }
    else {
      uVar3 = 1;
      if (uVar2 != 0) {
        puVar6 = auStack_24;
        do {
          *(undefined4 *)(puVar6 + -4) = 0;
          iVar4 = FUN_802caf90(uVar3);
          if (iVar4 != 0) {
            *(undefined4 *)(puVar6 + -4) = 1;
            iVar7 = -1;
          }
          uVar3 = uVar3 + 1;
          puVar6 = puVar6 + 4;
        } while (uVar3 <= uVar2);
      }
      if (iVar7 == -1) {
        uVar3 = 1;
        FUN_805f2918(s_ERROR__Fan_s__8081d0a8);
        if (uVar2 != 0) {
          puVar6 = auStack_24;
          do {
            if (*(int *)(puVar6 + -4) == 1) {
              FUN_805f2918(&DAT_8081d0b8,uVar3);
            }
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 4;
          } while (uVar3 <= uVar2);
        }
        pcVar5 = s_Fault_8081d0c0;
      }
      else {
        pcVar5 = s_PASS__Fans_Operating_8081d0cc;
      }
      FUN_805f2918(pcVar5);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x802e2878 */

undefined4 FUN_802e2878(void)

{
  char cVar1;
  char *pcVar2;

  cVar1 = FUN_802ca6a4();
  FUN_805f2918(s_Max_Fan_Speed__8081d0e4);
  pcVar2 = &DAT_8081d100;
  if (cVar1 == '\0') {
    pcVar2 = s_YES_8081d0f8;
  }
  FUN_805f2918(pcVar2);
  return 0;
}


/* 0x802e28d0 */

undefined4 FUN_802e28d0(void)

{
  undefined4 uVar1;
  char *pcVar2;

  FUN_805f2918(s_RPS_Status__8081d108);
  uVar1 = FUN_802cb518();
  switch(uVar1) {
  case 0:
    pcVar2 = s_FAULTED_8081d118;
    break;
  case 1:
    pcVar2 = s_UNAVAILABLE_8081d124;
    break;
  case 2:
    pcVar2 = s_ACTIVE_8081d134;
    break;
  case 3:
    pcVar2 = s_AVAILABLE_8081d140;
    break;
  case 4:
    pcVar2 = s_NOT_INSTALLED_8081d14c;
    break;
  default:
    goto switchD_802e2910_default;
  }
  FUN_805f2918(pcVar2);
switchD_802e2910_default:
  return 0;
}


/* 0x802e2978 */

undefined4 FUN_802e2978(void)

{
  FUN_805f2918(s_Over_Temperature_not_supported_o_8081d15c);
  return 0;
}


/* 0x802e29a0 */

undefined4 FUN_802e29a0(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_802cb02c();
  if (iVar1 == 1) {
    pcVar2 = s_HWID__0x_x_DESCRIPTION__Pilsner_8081d194;
    uVar3 = 1;
  }
  else if (iVar1 == 0) {
    pcVar2 = s_HWID__0x_x_DESCRIPTION__Stout_8081d1b8;
    uVar3 = 0;
  }
  else if (iVar1 == 4) {
    uVar3 = 4;
    pcVar2 = s_HWID__0x_x_DESCRIPTION__Heineken_8081d204;
  }
  else {
    if (iVar1 != 5) {
      return 0;
    }
    pcVar2 = s_HWID__0x_x_DESCRIPTION__Heineken_8081d1dc;
    uVar3 = 5;
  }
  FUN_805f2918(pcVar2,uVar3);
  return 0;
}


/* 0x802e2a38 */

undefined4 FUN_802e2a38(void)

{
  FUN_805f2918(s_EPLD_Revision__0x_x_8081d22c,DAT_ba000005 >> 4);
  return 0;
}


/* 0x802e2a70 */

void FUN_802e2a70(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_ST_RESETPORT_8081d250 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_ST_RESETPORT_8081d250;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_LINKVALID_8081d260 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x802e2ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e2ad0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_18 [2];

  uVar3 = 1;
  local_18[0] = 0;
  _DAT_8091d9f4 = 0;
  _DAT_8091d9f8 = 0;
  _DAT_8091d9d4 = 0;
  while( true ) {
    uVar2 = uVar3 & 0xffff;
    uVar1 = FUN_802ce638();
    if (uVar1 < uVar2) break;
    FUN_802c4bb8(uVar2,1);
    uVar1 = FUN_802cf18c();
    if (uVar2 < (uVar1 & 0xffff)) {
      uVar3 = uVar3 + 1;
    }
    else {
      FUN_802e9efc(uVar2,local_18);
      uVar3 = uVar3 + 1;
    }
  }
  FUN_802cfed8(local_18[0] & 0xff);
  _DAT_8091d9d0 = FUN_800effe8(s_ValidtaskSlv_8081d7d0);
  return;
}


/* 0x802e2b84 */

bool FUN_802e2b84(undefined2 *param_1)

{
  int iVar1;
  bool bVar2;

  FUN_802ce6fc(param_1[1]);
  iVar1 = FUN_802ef6a0(param_1);
  bVar2 = false;
  if ((iVar1 != 0) &&
     ((iVar1 = *(int *)(param_1 + 0x12), iVar1 == 1 ||
      ((bVar2 = false, iVar1 != 0 && (bVar2 = false, iVar1 == 7)))))) {
    FUN_802ef84c(*param_1,1);
    bVar2 = *(int *)(param_1 + 0xc) == 2;
  }
  return bVar2;
}


/* 0x802e2c08 */

bool FUN_802e2c08(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802e7c60(param_1);
  uVar2 = FUN_802e40a8(param_1);
  *(undefined4 *)(iVar1 + 0x88) = uVar2;
  return *(int *)(iVar1 + 0x88) != 0x17;
}


/* 0x802e2c50 */

undefined4 FUN_802e2c50(void)

{
  return 1;
}


/* 0x802e2c58 */

undefined4 FUN_802e2c58(void)

{
  return 1;
}


/* 0x802e2c60 */

void FUN_802e2c60(void)

{
  return;
}


/* 0x802e2c68 */

void FUN_802e2c68(void)

{
  return;
}


/* 0x802e2c70 */

void FUN_802e2c70(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  int iVar4;

  if (DAT_8081d89c == 0) {
    if (PTR_s_portrecshow_8081d7f8 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_portrecshow_8081d7f8;
      iVar4 = 0x10;
      ppuVar3 = &PTR_s_PORTRECSHOW_8081d7f0;
      do {
        FUN_80162348(ppuVar3);
        puVar1 = *ppuVar2;
        ppuVar2 = ppuVar2 + 4;
        FUN_800f4d4c(puVar1,*(undefined4 *)
                             ((int)&PTR_s_Enable_the_rest_of_the_P_command_8081d7ec + iVar4));
        iVar4 = iVar4 + 0x10;
        ppuVar3 = ppuVar3 + 4;
      } while (*ppuVar2 != (undefined *)0x0);
    }
    DAT_8081d89c = 1;
  }
  return;
}


/* 0x802e2d0c */

void FUN_802e2d0c(void)

{
  FUN_802e2c70();
  return;
}


/* 0x802e2d2c */

void FUN_802e2d2c(void)

{
  if (DAT_8081d8a0 == 0) {
    FUN_80162348(&PTR_s_ENABLEPCMDS_8081d7e0);
    FUN_800f4d4c(PTR_s_enablePCmds_8081d7e8,PTR_s_Enable_the_rest_of_the_P_command_8081d7ec);
    DAT_8081d8a0 = 1;
  }
  return;
}


/* 0x802e2d84 */

undefined4 FUN_802e2d84(void)

{
  int *piVar1;
  int iVar2;
  undefined **ppuVar3;

  if (DAT_8081d8a4 == 0) {
    if (PTR_s_portrecshow_8081d7f8 != (undefined *)0x0) {
      ppuVar3 = &PTR_s_PORTRECSHOW_8081d7f0;
      iVar2 = 0x10;
      do {
        FUN_80162348(ppuVar3);
        piVar1 = (int *)((int)&PTR_s_portrecshow_8081d7f8 + iVar2);
        ppuVar3 = ppuVar3 + 4;
        iVar2 = iVar2 + 0x10;
      } while (*piVar1 != 0);
    }
    iVar2 = FUN_800f4d4c(s_PortRecShow_806ab220,s_Displays_the_entire_Port_Record_g_806ab22c);
    if (iVar2 == 0) {
      FUN_805f2918(s_Couldn_t_register_PortRecShow__8081d8a8);
    }
    DAT_8081d8a4 = 1;
  }
  return 0;
}


/* 0x802e2e34 */

void FUN_802e2e34(uint param_1)

{
  int iVar1;
  short *psVar2;
  char *pcVar3;
  char *pcVar4;

  param_1 = param_1 & 0xffff;
  if ((param_1 == 0) || (iVar1 = FUN_802cec54(param_1), iVar1 != 0)) {
    if (param_1 < 0x31) {
      iVar1 = param_1 * 0xc0;
      psVar2 = (short *)FUN_802e7c60();
      FUN_805f2918(s_Port_ID_Information______________8081d8e0);
      FUN_805f2918(s_port_id____d_ext_port_id____d_8081d90c,*(short *)(iVar1 + -0x7f673ff0),
                   *(undefined2 *)(iVar1 + -0x7f673fee));
      if (*(short *)(iVar1 + -0x7f673ff0) != *psVar2) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_port_id_____8081d93c,*psVar2);
      }
      if (*(short *)(iVar1 + -0x7f673fee) != psVar2[1]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_ext_port_i_8081d960,psVar2[1]);
      }
      FUN_805f2918(s_slot____ld_port_on_slot____ld_8081d988,*(undefined4 *)(iVar1 + -0x7f673fec),
                   *(undefined4 *)(&DAT_8098c018 + iVar1));
      if (*(int *)(iVar1 + -0x7f673fec) != *(int *)(psVar2 + 2)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_slot____ld_8081d9b8,*(undefined4 *)(psVar2 + 2));
      }
      if (*(int *)(&DAT_8098c018 + iVar1) != *(int *)(psVar2 + 4)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_port_on_sl_8081d9dc,*(undefined4 *)(psVar2 + 4));
      }
      FUN_805f2918(s_State_Machine_Information________8081da08);
      FUN_805f2918(s_portType____d_port_state____d_8081da40,*(undefined4 *)(iVar1 + -0x7f673fe0),
                   *(undefined4 *)(&DAT_8098c01c + iVar1));
      if (*(int *)(iVar1 + -0x7f673fe0) != *(int *)(psVar2 + 0x12)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_portType___8081da70,*(undefined4 *)(psVar2 + 0x12));
      }
      if (*(int *)(&DAT_8098c01c + iVar1) != *(int *)(psVar2 + 6)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_slaveport__8081da98,*(undefined4 *)(psVar2 + 6));
      }
      if (*(int *)(&DAT_8098c01c + iVar1) != *(int *)(psVar2 + 6)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_slaveport__8081dac4,*(undefined4 *)(psVar2 + 6));
      }
      pcVar3 = s_FALSE_8081db28;
      if (*(int *)(iVar1 + -0x7f673fdc) != 0) {
        pcVar3 = &DAT_8081db20;
      }
      pcVar4 = s_FALSE_8081db38;
      if (*(int *)(iVar1 + -0x7f673fd8) != 0) {
        pcVar4 = &DAT_8081db30;
      }
      FUN_805f2918(s_passedSelftest____s_startReqRece_8081daf0,pcVar3,pcVar4);
      if (*(int *)(iVar1 + -0x7f673fdc) != *(int *)(psVar2 + 0x14)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_passedSelf_8081db40,*(undefined4 *)(psVar2 + 0x14));
      }
      if (*(int *)(iVar1 + -0x7f673fd8) != *(int *)(psVar2 + 0x24)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_startReqRe_8081db6c,*(undefined4 *)(psVar2 + 0x24));
      }
      pcVar3 = s_FALSE_8081dbbc;
      if (*(int *)(iVar1 + -0x7f673fd4) != 0) {
        pcVar3 = &DAT_8081dbb4;
      }
      FUN_805f2918(s_snmpTrapRecieved____s_8081db9c,pcVar3);
      if (*(int *)(iVar1 + -0x7f673fd4) != *(int *)(psVar2 + 0x26)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_portType___8081dbc4,*(undefined4 *)(psVar2 + 0x26));
      }
      FUN_805f2918(s_Slave_Port_Record_Specific___Tra_8081dbec);
      FUN_805f2918(s_xcvr_state____d_nextXcvrState_____8081dc2c,*(undefined4 *)(psVar2 + 0xc),
                   *(undefined4 *)(psVar2 + 0xe),*(undefined4 *)(psVar2 + 0x10));
      FUN_805f2918(s_Configuration_Information________8081dc68);
      pcVar3 = s_FALSE_8081dcd4;
      if (*(int *)(iVar1 + -0x7f673fd0) != 0) {
        pcVar3 = &DAT_8081dccc;
      }
      pcVar4 = s_FALSE_8081dce4;
      if (*(int *)(iVar1 + -0x7f673fcc) != 0) {
        pcVar4 = &DAT_8081dcdc;
      }
      FUN_805f2918(s_fullDuplex____s_flowControl____s_8081dca0,pcVar3,pcVar4);
      if (*(int *)(iVar1 + -0x7f673fd0) != *(int *)(psVar2 + 0x1a)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_fullDuplex_8081dcec,*(undefined4 *)(psVar2 + 0x1a));
      }
      if (*(int *)(iVar1 + -0x7f673fcc) != *(int *)(psVar2 + 0x1c)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_flowContro_8081dd14,*(undefined4 *)(psVar2 + 0x1c));
      }
      pcVar3 = s_FALSE_8081dd70;
      if (*(int *)(iVar1 + -0x7f673fc4) != 0) {
        pcVar3 = &DAT_8081dd68;
      }
      pcVar4 = s_FALSE_8081dd80;
      if (*(int *)(iVar1 + -0x7f673fc0) != 0) {
        pcVar4 = &DAT_8081dd78;
      }
      FUN_805f2918(s_linkbeat____s_adminState____s_8081dd3c,pcVar3,pcVar4);
      if (*(int *)(iVar1 + -0x7f673fc4) != *(int *)(psVar2 + 0x16)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_linkbeat___8081dd88,*(undefined4 *)(psVar2 + 0x16));
      }
      if (*(int *)(iVar1 + -0x7f673fc0) != *(int *)(psVar2 + 0x18)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_slaveport__8081ddb0,*(undefined4 *)(psVar2 + 0x18));
      }
      pcVar3 = s_FALSE_8081de10;
      if (*(int *)(iVar1 + -0x7f673fb4) != 0) {
        pcVar3 = &DAT_8081de08;
      }
      FUN_805f2918(s_gigMaster____s_vgMode____ld_8081dddc,pcVar3,
                   *(undefined4 *)(&DAT_8098c05c + iVar1));
      if (*(int *)(iVar1 + -0x7f673fb4) != *(int *)(psVar2 + 0x28)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_gigMaster___8081de18,*(undefined4 *)(psVar2 + 0x28));
      }
      FUN_805f2918(s_ether100Mode____ld_8081de40,*(undefined4 *)(&DAT_8098c054 + iVar1));
      if (*(int *)(&DAT_8098c054 + iVar1) != *(int *)(psVar2 + 0x2c)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_portType___8081de58,*(undefined4 *)(psVar2 + 0x2c));
      }
      FUN_805f2918(s_speed____ld_mauType_0_____d_8081de80,*(undefined4 *)(&DAT_8098c050 + iVar1),
                   *(undefined4 *)(&DAT_8098c078 + iVar1));
      if (*(int *)(&DAT_8098c054 + iVar1) != *(int *)(psVar2 + 0x2c)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_ethermode___8081deb0,*(undefined4 *)(psVar2 + 0x2c));
      }
      if (*(int *)(&DAT_8098c078 + iVar1) != *(int *)(psVar2 + 0x46)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_mauType_0__8081ded8,*(undefined4 *)(psVar2 + 0x46));
      }
      pcVar3 = s_FALSE_8081df38;
      if (*(int *)(&DAT_8098c064 + iVar1) != 0) {
        pcVar3 = &DAT_8081df30;
      }
      pcVar4 = s_FALSE_8081df48;
      if (*(int *)(&DAT_8098c068 + iVar1) != 0) {
        pcVar4 = &DAT_8081df40;
      }
      FUN_805f2918(s_linkTrapEnabled___s_mauMibValid___8081df00,pcVar3,pcVar4);
      if (*(int *)(&DAT_8098c064 + iVar1) != *(int *)(psVar2 + 0x38)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_linkTrapEn_8081df50,*(undefined4 *)(psVar2 + 0x38));
      }
      if (*(int *)(&DAT_8098c068 + iVar1) != *(int *)(psVar2 + 0x3a)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_mauMibVali_8081df7c,*(undefined4 *)(psVar2 + 0x3a));
      }
      FUN_805f2918(s_mauCount____ld_currentMau____ld_8081dfa4,*(undefined4 *)(&DAT_8098c06c + iVar1)
                   ,*(undefined4 *)(&DAT_8098c070 + iVar1));
      if (*(int *)(&DAT_8098c06c + iVar1) != *(int *)(psVar2 + 0x3c)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_mauCount___8081dfd4,*(undefined4 *)(psVar2 + 0x3c));
      }
      if (*(int *)(&DAT_8098c070 + iVar1) != *(int *)(psVar2 + 0x3e)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_currentMau_8081dffc,*(undefined4 *)(psVar2 + 0x3e));
      }
      FUN_805f2918(s_bcastlimit____ld_fc_status____ld_8081e024,*(undefined4 *)(iVar1 + -0x7f673fa8),
                   *(undefined4 *)(iVar1 + -0x7f673fc8));
      if (*(int *)(iVar1 + -0x7f673fa8) != *(int *)(psVar2 + 0x2e)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_bcastlimit_8081e054,*(undefined4 *)(psVar2 + 0x2e));
      }
      if (*(int *)(iVar1 + -0x7f673fc8) != *(int *)(psVar2 + 0x1e)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_fc_status___8081e07c,*(undefined4 *)(psVar2 + 0x1e));
      }
      pcVar3 = s_FALSE_8081e0dc;
      if (*(int *)(iVar1 + -0x7f673f74) != 0) {
        pcVar3 = &DAT_8081e0d4;
      }
      pcVar4 = s_FALSE_8081e0ec;
      if (*(int *)(iVar1 + -0x7f673f70) != 0) {
        pcVar4 = &DAT_8081e0e4;
      }
      FUN_805f2918(s_agentPortUp____s_trapInhibit_____8081e0a4,pcVar3,pcVar4);
      if (*(int *)(iVar1 + -0x7f673f74) != *(int *)(psVar2 + 0x4e)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_agentPortU_8081e0f4,*(undefined4 *)(psVar2 + 0x4e));
      }
      if (*(int *)(iVar1 + -0x7f673f70) != *(int *)(psVar2 + 0x50)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_trapInhibi_8081e11c,*(undefined4 *)(psVar2 + 0x50));
      }
      FUN_805f2918(s_dot3u_Xcvr_Regs_8081e144);
      FUN_805f2918(s_________________8081e158);
      FUN_805f2918(s_control___0x_x_status___0x_x_ven_8081e16c,*(undefined2 *)(iVar1 + -0x7f673f6c),
                   *(undefined2 *)(iVar1 + -0x7f673f6a),*(undefined4 *)(iVar1 + -0x7f673f60));
      if (*(short *)(iVar1 + -0x7f673f6c) != psVar2[0x52]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_co_8081e19c,psVar2[0x52]);
      }
      if (*(short *)(iVar1 + -0x7f673f6a) != psVar2[0x53]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_st_8081e1cc,psVar2[0x53]);
      }
      if (*(int *)(iVar1 + -0x7f673f60) != *(int *)(psVar2 + 0x58)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_ve_8081e1fc,*(undefined4 *)(psVar2 + 0x58));
      }
      FUN_805f2918(s_advert___0x_x_link____d_expansio_8081e228,*(undefined2 *)(iVar1 + -0x7f673f68),
                   *(undefined2 *)(iVar1 + -0x7f673f64),*(undefined2 *)(iVar1 + -0x7f673f66));
      if (*(short *)(iVar1 + -0x7f673f68) != psVar2[0x54]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_ad_8081e258,psVar2[0x54]);
      }
      if (*(short *)(iVar1 + -0x7f673f64) != psVar2[0x56]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_li_8081e288,psVar2[0x56]);
      }
      if (*(short *)(iVar1 + -0x7f673f66) != psVar2[0x55]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_ex_8081e2b4,psVar2[0x55]);
      }
      FUN_805f2918(s_regCurrent___0x_x_regStored___0x_8081e2e4,*(undefined2 *)(iVar1 + -0x7f673f4c),
                   *(undefined2 *)(iVar1 + -0x7f673f4a));
      if (*(short *)(iVar1 + -0x7f673f4c) != psVar2[0x62]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_re_8081e30c,psVar2[0x62]);
      }
      if (*(short *)(iVar1 + -0x7f673f4a) != psVar2[99]) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_xcvrReg_re_8081e340,psVar2[99]);
      }
      FUN_805f2918(s_flgJumbos_set_to__d_8081e370,*(undefined4 *)(&DAT_8098c0c4 + iVar1));
      if (*(int *)(&DAT_8098c0c4 + iVar1) != *(int *)(psVar2 + 0x90)) {
        FUN_805f2918(s_SLAVE_RECORD_MISMATCH_flgJumbos___8081e388,*(undefined4 *)(psVar2 + 0x90));
      }
      FUN_805f2918(s_real_transitions_____ld_8081e3b0,*(undefined4 *)(&DAT_8098c060 + iVar1));
    }
    else {
      FUN_805f2918(s_Invalid_Port_Range__8081d8c8);
    }
  }
  return;
}


/* 0x802e36fc */

undefined4 FUN_802e36fc(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (1 < param_2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  FUN_802e2e34(uVar1);
  return 1;
}


/* 0x802e3738 */

void FUN_802e3738(void)

{
  return;
}


/* 0x802e3740 */

undefined4 FUN_802e3740(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  if (DAT_8081e3d0 == 0) {
    DAT_8081e3d0 = 1;
  }
  if (param_2 == 0x2c0035) {
    puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar5 = FUN_802e7c60(*puVar2);
    FUN_802e388c(uVar5);
  }
  else if (param_2 == 0x5b000f) {
    puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar1 = *puVar2;
    puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar5 = *puVar3;
    FUN_802cf9b4(uVar5,uVar1);
    FUN_802f6670(uVar1);
    iVar4 = FUN_802e7c60(uVar1);
    *(undefined4 *)(iVar4 + 0x128) = uVar5;
    FUN_802e8440(uVar1);
  }
  else {
    FUN_800edcbc(s_bcm_ctrl_c_8081e3d4,100,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x802e3860 */

undefined4 FUN_802e3860(void)

{
  return 1;
}


/* 0x802e3868 */

void FUN_802e3868(int param_1)

{
  FUN_802c50cc(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802e388c */

undefined4 FUN_802e388c(int param_1)

{
  FUN_802c5114(*(undefined2 *)(param_1 + 2));
  return 0;
}


/* 0x802e38b0 */

void FUN_802e38b0(int param_1)

{
  FUN_802c4bb8(*(undefined2 *)(param_1 + 2),0);
  return;
}


/* 0x802e38d4 */

void FUN_802e38d4(int param_1)

{
  FUN_802c6630(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802e38f8 */

undefined2 FUN_802e38f8(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  uVar1 = FUN_802b7108(local_10,local_c);
  return uVar1;
}


/* 0x802e3938 */

undefined2 FUN_802e3938(undefined2 param_1)

{
  undefined2 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  uVar1 = FUN_802b70e8(local_10,local_c);
  return uVar1;
}


/* 0x802e3978 */

void FUN_802e3978(int param_1)

{
  FUN_802c6ee0(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802e399c */

void FUN_802e399c(int param_1)

{
  FUN_802c7354(*(undefined2 *)(param_1 + 2));
  return;
}


/* 0x802e39c0 */

void FUN_802e39c0(undefined2 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bc7fc(local_10,local_c,param_2);
  return;
}


/* 0x802e3a10 */

undefined4 FUN_802e3a10(int param_1)

{
  undefined4 uVar1;
  int local_10 [2];

  FUN_802c68b8(*(undefined2 *)(param_1 + 2),local_10);
  uVar1 = 1;
  if (local_10[0] == 0) {
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x802e3a44 */

byte FUN_802e3a44(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x44);
  iVar3 = 0;
  switch(*(undefined4 *)(param_1 + 0x68)) {
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
    iVar3 = 0;
    if (*(int *)(param_1 + 0x44) == 5) {
      iVar3 = FUN_802c51f0(*(undefined2 *)(param_1 + 2));
    }
    break;
  case 0x17:
    if (*(int *)(param_1 + 0x14) == 0) {
      return 4;
    }
  }
  if (iVar1 == 5) {
    bVar2 = -(iVar3 != 0) & 3U | 2;
  }
  else {
    bVar2 = 4;
  }
  return bVar2;
}


/* 0x802e3ae8 */

undefined4 FUN_802e3ae8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((*(ushort *)(param_1 + 0x84) & 0x200) == 0) {
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x802e3b04 */

void FUN_802e3b04(int param_1)

{
  FUN_802bc64c(*(undefined2 *)(param_1 + 0x8c));
  return;
}


/* 0x802e3b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e3b30(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar7;
  short *psVar4;
  ushort uVar8;
  int iVar5;
  int iVar6;
  undefined4 uVar9;
  short *psVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  uVar1 = *param_1;
  uVar14 = 1;
  uVar11 = uVar1 & 0xff;
  uVar2 = FUN_802ce9a8(uVar11);
  param_1[3] = uVar2;
  FUN_802cabe0(uVar11);
  while( true ) {
    uVar2 = FUN_802ce9a8(uVar11);
    uVar13 = uVar14 & 0xffff;
    if (uVar2 < uVar13) break;
    uVar2 = FUN_802ce79c(uVar11,uVar13);
    iVar3 = FUN_802e7c60(uVar2 & 0xffff);
    uVar14 = uVar14 + 1;
    uVar9 = *(undefined4 *)(param_2 + uVar13 * 4 + 8);
    *(undefined4 *)(((uVar2 & 0xffff) - 1) * 0xc0 + -0x7f673f1c) = uVar9;
    *(undefined4 *)(iVar3 + 0x28) = uVar9;
  }
  sVar7 = FUN_802ce79c(uVar11,1);
  iVar3 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar3 + 0x38) = 0x8200070;
  FUN_800ecd04(iVar3,1);
  psVar4 = (short *)FUN_800ecd24(iVar3,1,0x10);
  uVar2 = 0;
  psVar10 = psVar4;
  do {
    psVar10 = psVar10 + 2;
    psVar10[0] = 0;
    psVar10[1] = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = 1;
  uVar1 = uVar1 & 0xff;
  psVar4[1] = sVar7;
  *psVar4 = 0;
  while( true ) {
    uVar11 = FUN_802ce9a8(uVar1);
    if (uVar11 < (uVar2 & 0xffff)) break;
    uVar8 = FUN_802ce79c(uVar1,uVar2 & 0xffff);
    uVar11 = (uint)uVar8;
    iVar5 = FUN_802e7c60(uVar11);
    uVar14 = uVar11 - 1;
    iVar12 = uVar14 * 0xc0;
    if (*(int *)(iVar12 + -0x7f673f1c) != 0) {
      iVar6 = FUN_802cf228(uVar11);
      if (iVar6 != 0) {
        uVar9 = FUN_802cf340(uVar11);
        *(undefined4 *)(iVar12 + -0x7f673e78) = uVar9;
        *(undefined4 *)(iVar5 + 0x128) = uVar9;
      }
      FUN_80119db0(uVar11);
      uVar9 = FUN_802e4170(uVar11);
      *(undefined4 *)(iVar12 + -0x7f673f20) = uVar9;
      *(undefined4 *)(iVar5 + 0x24) = uVar9;
      if (uVar11 != 0 && uVar11 < 0x61) {
        *(uint *)(psVar4 + (uVar14 >> 5) * 2 + 2) =
             *(uint *)(psVar4 + (uVar14 >> 5) * 2 + 2) | 1 << (uVar14 & 0x1f);
      }
      *psVar4 = *psVar4 + 1;
      FUN_802e7170(uVar8 - 1,3,0,0,0);
    }
    uVar2 = uVar2 + 1;
  }
  FUN_800f06d4(_DAT_8098c060,iVar3);
  return;
}


/* 0x802e3db8 */

undefined4 FUN_802e3db8(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 4;
  if (*(short *)(((param_1 & 0xffff) - 1) * 0xc0 + -0x7f673ea4) == 0) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802e3dec */

undefined4 FUN_802e3dec(void)

{
  return 1;
}


/* 0x802e3e00 */

void FUN_802e3e00(void)

{
  FUN_802e7750();
  FUN_802ea3d0();
  FUN_802e2ad0();
  FUN_802e3e44();
  DAT_8081e9d0 = 1;
  return;
}


/* 0x802e3e44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e3e44(void)

{
  _DAT_8098c0c8 = FUN_800f2304();
  *(undefined4 *)(_DAT_8098c0c8 + 0x38) = 0x2c03e6;
  _DAT_8098c0cc = 500;
  FUN_802e3e90();
  return;
}


/* 0x802e3e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e3e90(void)

{
  FUN_800f2400(_DAT_8098c0c8,_DAT_8098c0cc,_DAT_8098c050,*(undefined4 *)(_DAT_8098c0c8 + 0x38));
  return;
}


/* 0x802e3ed0 */

void FUN_802e3ed0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = -0x7f61a680;
  do {
    FUN_805e5050(iVar2,0,0x88);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x88;
  } while (iVar1 < 0x30);
  iVar1 = 0;
  iVar2 = -0x7f61e030;
  do {
    FUN_805e5050(iVar2,0,0x40);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x40;
  } while (iVar1 < 2);
  return;
}


/* 0x802e3fd8 */

void FUN_802e3fd8(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = FUN_802c5414(*(undefined2 *)(param_1 + 2),3);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x3c) = 2;
      return;
    }
  }
  else if (param_2 == 0) {
    FUN_802c550c(*(undefined2 *)(param_1 + 2));
  }
  else {
    if (param_2 == 2) {
      iVar1 = FUN_802c5414(*(undefined2 *)(param_1 + 2),2);
    }
    else {
      if (param_2 != 3) {
        return;
      }
      iVar1 = FUN_802c5414(*(undefined2 *)(param_1 + 2),1);
    }
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x3c) = 2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = 1;
  return;
}


/* 0x802e40a8 */

undefined4 FUN_802e40a8(undefined2 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_802cee4c(param_1);
  switch(uVar1) {
  case 0x3e:
    uVar1 = 5;
    break;
  default:
    uVar1 = 0x17;
    break;
  case 0x45:
    uVar1 = 6;
    break;
  case 0x46:
    uVar1 = 7;
    break;
  case 0x75:
    uVar1 = 8;
    break;
  case 0x76:
    uVar1 = 9;
    break;
  case 0x77:
    uVar1 = 10;
    break;
  case 0x78:
    uVar1 = 0xc;
    break;
  case 0x79:
    uVar1 = 0xd;
    break;
  case 0x7a:
    uVar1 = 0x10;
    break;
  case 0x7c:
    uVar1 = 0x11;
    break;
  case 0x7d:
    uVar1 = 0x12;
    break;
  case 0x7e:
    uVar1 = 0x13;
    break;
  case 0x7f:
    uVar1 = 0xb;
    break;
  case 0x80:
    uVar1 = 0x14;
    break;
  case 0x81:
    uVar1 = 0x15;
    break;
  case 0x82:
    uVar1 = 0x16;
  }
  return uVar1;
}


/* 0x802e4170 */

undefined4 FUN_802e4170(undefined2 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_802cee4c(param_1);
  switch(uVar1) {
  case 0x3e:
  case 0x45:
  case 0x46:
  case 0x80:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7f:
  case 0x81:
    uVar1 = 7;
    break;
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x82:
    uVar1 = 8;
  }
  return uVar1;
}


/* 0x802e421c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e421c(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 local_10;
  undefined4 local_c;

  uVar2 = 1;
  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  FUN_805e5050(&DAT_809e7360,0,0x80);
  while( true ) {
    uVar1 = FUN_802ce5b4();
    if (uVar1 < uVar2) break;
    FUN_802bd924(uVar2,&local_10,&local_c);
    uVar2 = uVar2 + 1;
    FUN_802e4708(local_10,local_c);
  }
  FUN_80621a38(_DAT_8098c0c4,&local_10);
  return;
}


/* 0x802e42b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e42b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  uint local_14;

  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  iVar1 = FUN_804820ec(param_1,param_2,0,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e02c)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e02c) - local_14)) {
      *(int *)(iVar1 + -0x7f61e030) = *(int *)(iVar1 + -0x7f61e030) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e02c) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,6,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e00c)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e00c) - local_14)) {
      *(int *)(iVar1 + -0x7f61e010) = *(int *)(iVar1 + -0x7f61e010) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e00c) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,1,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e024)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e024) - local_14)) {
      *(int *)(iVar1 + -0x7f61e028) = *(int *)(iVar1 + -0x7f61e028) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e024) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,7,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e004)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e004) - local_14)) {
      *(int *)(iVar1 + -0x7f61e008) = *(int *)(iVar1 + -0x7f61e008) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e004) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,2,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e01c)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e01c) - local_14)) {
      *(int *)(iVar1 + -0x7f61e020) = *(int *)(iVar1 + -0x7f61e020) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e01c) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,8,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61dffc)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61dffc) - local_14)) {
      *(int *)(iVar1 + -0x7f61e000) = *(int *)(iVar1 + -0x7f61e000) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61dffc) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,3,auStack_18);
  if (iVar1 == 0) {
    iVar1 = param_3 * 0x40;
    if ((local_14 < *(uint *)(iVar1 + -0x7f61e014)) &&
       (0x3fffffff < *(uint *)(iVar1 + -0x7f61e014) - local_14)) {
      *(int *)(iVar1 + -0x7f61e018) = *(int *)(iVar1 + -0x7f61e018) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61e014) = local_14;
  }
  iVar1 = FUN_804820ec(param_1,param_2,9,auStack_18);
  iVar2 = param_3 * 0x40;
  if (iVar1 == 0) {
    if ((local_14 < *(uint *)(iVar2 + -0x7f61dff4)) &&
       (0x3fffffff < *(uint *)(iVar2 + -0x7f61dff4) - local_14)) {
      *(int *)(iVar2 + -0x7f61dff8) = *(int *)(iVar2 + -0x7f61dff8) + 1;
    }
    *(uint *)(param_3 * 0x40 + -0x7f61dff4) = local_14;
  }
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x802e4708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e4708(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  iVar1 = FUN_804820ec(param_1,param_2,0,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e7364 + local_1c;
    if (local_14 < _DAT_809e7364) {
      _DAT_809e7360 = _DAT_809e7360 + 1;
    }
    _DAT_809e7360 = _DAT_809e7360 + local_20;
    _DAT_809e7364 = local_14;
    local_18 = _DAT_809e7360;
  }
  iVar1 = FUN_804820ec(param_1,param_2,6,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e736c + local_1c;
    if (local_14 < _DAT_809e736c) {
      _DAT_809e7368 = _DAT_809e7368 + 1;
    }
    _DAT_809e7368 = _DAT_809e7368 + local_20;
    _DAT_809e736c = local_14;
    local_18 = _DAT_809e7368;
  }
  iVar1 = FUN_804820ec(param_1,param_2,1,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e7374 + local_1c;
    if (local_14 < _DAT_809e7374) {
      _DAT_809e7370 = _DAT_809e7370 + 1;
    }
    _DAT_809e7370 = _DAT_809e7370 + local_20;
    _DAT_809e7374 = local_14;
    local_18 = _DAT_809e7370;
  }
  iVar1 = FUN_804820ec(param_1,param_2,7,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e737c + local_1c;
    if (local_14 < _DAT_809e737c) {
      _DAT_809e7378 = _DAT_809e7378 + 1;
    }
    _DAT_809e7378 = _DAT_809e7378 + local_20;
    _DAT_809e737c = local_14;
    local_18 = _DAT_809e7378;
  }
  iVar1 = FUN_804820ec(param_1,param_2,2,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e7384 + local_1c;
    if (local_14 < _DAT_809e7384) {
      _DAT_809e7380 = _DAT_809e7380 + 1;
    }
    _DAT_809e7380 = _DAT_809e7380 + local_20;
    _DAT_809e7384 = local_14;
    local_18 = _DAT_809e7380;
  }
  iVar1 = FUN_804820ec(param_1,param_2,8,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e738c + local_1c;
    if (local_14 < _DAT_809e738c) {
      _DAT_809e7388 = _DAT_809e7388 + 1;
    }
    _DAT_809e7388 = _DAT_809e7388 + local_20;
    _DAT_809e738c = local_14;
    local_18 = _DAT_809e7388;
  }
  iVar1 = FUN_804820ec(param_1,param_2,3,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e7394 + local_1c;
    if (local_14 < _DAT_809e7394) {
      _DAT_809e7390 = _DAT_809e7390 + 1;
    }
    _DAT_809e7390 = _DAT_809e7390 + local_20;
    _DAT_809e7394 = local_14;
    local_18 = _DAT_809e7390;
  }
  iVar1 = FUN_804820ec(param_1,param_2,9,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e739c + local_1c;
    if (local_14 < _DAT_809e739c) {
      _DAT_809e7398 = _DAT_809e7398 + 1;
    }
    _DAT_809e7398 = _DAT_809e7398 + local_20;
    _DAT_809e739c = local_14;
    local_18 = _DAT_809e7398;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x29,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73a4 + local_1c;
    if (local_14 < _DAT_809e73a4) {
      _DAT_809e73a0 = _DAT_809e73a0 + 1;
    }
    _DAT_809e73a0 = _DAT_809e73a0 + local_20;
    _DAT_809e73a4 = local_14;
    local_18 = _DAT_809e73a0;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x24,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73ac + local_1c;
    if (local_14 < _DAT_809e73ac) {
      _DAT_809e73a8 = _DAT_809e73a8 + 1;
    }
    _DAT_809e73a8 = _DAT_809e73a8 + local_20;
    _DAT_809e73ac = local_14;
    local_18 = _DAT_809e73a8;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x28,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73b4 + local_1c;
    if (local_14 < _DAT_809e73b4) {
      _DAT_809e73b0 = _DAT_809e73b0 + 1;
    }
    _DAT_809e73b0 = _DAT_809e73b0 + local_20;
    _DAT_809e73b4 = local_14;
    local_18 = _DAT_809e73b0;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x2e,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73bc + local_1c;
    if (local_14 < _DAT_809e73bc) {
      _DAT_809e73b8 = _DAT_809e73b8 + 1;
    }
    _DAT_809e73b8 = _DAT_809e73b8 + local_20;
    _DAT_809e73bc = local_14;
    local_18 = _DAT_809e73b8;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x18,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73c4 + local_1c;
    if (local_14 < _DAT_809e73c4) {
      _DAT_809e73c0 = _DAT_809e73c0 + 1;
    }
    _DAT_809e73c0 = _DAT_809e73c0 + local_20;
    _DAT_809e73c4 = local_14;
    local_18 = _DAT_809e73c0;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x2f,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73cc + local_1c;
    if (local_14 < _DAT_809e73cc) {
      _DAT_809e73c8 = _DAT_809e73c8 + 1;
    }
    _DAT_809e73c8 = _DAT_809e73c8 + local_20;
    _DAT_809e73cc = local_14;
    local_18 = _DAT_809e73c8;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x20,&local_20);
  if (iVar1 == 0) {
    local_14 = _DAT_809e73d4 + local_1c;
    if (local_14 < _DAT_809e73d4) {
      _DAT_809e73d0 = _DAT_809e73d0 + 1;
    }
    _DAT_809e73d0 = _DAT_809e73d0 + local_20;
    _DAT_809e73d4 = local_14;
    local_18 = _DAT_809e73d0;
  }
  iVar1 = FUN_804820ec(param_1,param_2,0x2d,&local_20);
  if (iVar1 == 0) {
    if (_DAT_809e73dc + local_1c < _DAT_809e73dc) {
      _DAT_809e73d8 = _DAT_809e73d8 + 1;
    }
    _DAT_809e73d8 = _DAT_809e73d8 + local_20;
    _DAT_809e73dc = _DAT_809e73dc + local_1c;
  }
  return;
}


/* 0x802e4ef0 */

void FUN_802e4ef0(ushort param_1,int param_2)

{
  undefined1 auStack_20 [16];

  *(undefined4 *)((param_1 - 1) * 0x130 + -0x7f61df70) = 1;
  FUN_802e7170(param_1 - 1,1,0,0,0);
  if (param_2 != 0) {
    FUN_805f2cf0(auStack_20,&DAT_8081e3e0,(uint)param_1);
    FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_20,1);
  }
  return;
}


/* 0x802e4f9c */

void FUN_802e4f9c(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0xffff;
  uVar3 = 0;
  if (param_1 < 0x31 && param_2 != 0) {
    uVar2 = param_1 - 1;
    do {
      if ((param_3 == 0) || (param_1 == 0 || 0x60 < param_1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar2 >> 5) * 4 + param_3) & 1 << (uVar2 & 0x1f);
      }
      if (uVar1 != 0) {
        uVar3 = uVar3 + 1;
        FUN_802e4ef0(param_1 & 0xffff,param_4);
      }
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
    } while (param_1 < 0x31 && uVar3 < param_2);
  }
  return;
}


/* 0x802e509c */

void FUN_802e509c(short param_1,int param_2)

{
  undefined1 auStack_20 [16];

  FUN_802e7170((uint)(ushort)(param_1 - 1),2,0,0,0);
  *(undefined4 *)((uint)(ushort)(param_1 - 1) * 0x130 + -0x7f61df70) = 0;
  if (param_2 == 1) {
    FUN_805f2cf0(auStack_20,&DAT_8081e3e4,param_1);
    FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_20,2);
  }
  return;
}


/* 0x802e5150 */

void FUN_802e5150(short param_1)

{
  uint uVar1;
  undefined1 auStack_18 [16];

  uVar1 = (uint)(ushort)(param_1 - 1);
  *(undefined4 *)(uVar1 * 0x130 + -0x7f61df94) = 2;
  *(undefined4 *)(&DAT_8098c0dc + uVar1 * 0xc0) = 2;
  FUN_802e7170(uVar1,2,0,0,0);
  FUN_805f2cf0(auStack_18,&DAT_8081e3e8,param_1);
  FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_18,2);
  return;
}


/* 0x802e51fc */

void FUN_802e51fc(undefined2 param_1)

{
  FUN_802e509c(param_1,1);
  FUN_800ee3fc(0xfa);
  FUN_802e4ef0(param_1,1);
  return;
}


/* 0x802e5240 */

void FUN_802e5240(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar1 = (uint)param_1[1];
  uVar5 = 0;
  iVar7 = 0;
  if (uVar1 < 0x31) {
    iVar6 = uVar1 * 0xc0 + -0xc0;
    uVar4 = uVar1 - 1;
    do {
      if (*param_1 <= uVar5) break;
      if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
      }
      if ((uVar2 != 0) && (uVar5 = uVar5 + 1, uVar1 != 0 && uVar1 < 0x31)) {
        if (*(int *)(iVar6 + -0x7f673f00) == 0) {
          if (uVar1 != 0 && uVar1 < 0x61) {
            *(uint *)(param_1 + (uVar4 >> 5) * 2 + 2) =
                 *(uint *)(param_1 + (uVar4 >> 5) * 2 + 2) & ~(1 << (uVar4 & 0x1f));
          }
        }
        else {
          iVar7 = iVar7 + 1;
          FUN_802e509c(uVar1 & 0xffff,1);
        }
      }
      iVar6 = iVar6 + 0xc0;
      uVar1 = uVar1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar1 < 0x31);
  }
  puVar3 = param_1 + 2;
  if (iVar7 != 0) {
    if (puVar3 != (ushort *)0x0) {
      uVar1 = 0;
      do {
        if (*(int *)puVar3 != 0) {
          iVar6 = FUN_800eed0c(*(undefined4 *)puVar3);
          uVar1 = uVar1 * 0x20 + iVar6 + 1;
          if (uVar1 < 0x61) goto LAB_802e53fc;
          break;
        }
        uVar1 = uVar1 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar1 < 3);
    }
    uVar1 = 0xffffffff;
LAB_802e53fc:
    param_1[1] = (ushort)uVar1;
    *param_1 = (ushort)iVar7;
    FUN_800ee3fc(0xfa);
    uVar1 = (uint)param_1[1];
    uVar5 = 0;
    if (uVar1 < 0x31) {
      uVar4 = uVar1 - 1;
      do {
        if (*param_1 <= uVar5) {
          return;
        }
        if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(param_1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
        }
        if (uVar2 != 0) {
          uVar5 = uVar5 + 1;
          FUN_802e4ef0(uVar1 & 0xffff,1);
        }
        uVar1 = uVar1 + 1;
        uVar4 = uVar4 + 1;
      } while (uVar1 < 0x31);
    }
  }
  return;
}


/* 0x802e54e4 */

void FUN_802e54e4(uint param_1)

{
  if (*(int *)(&DAT_8098c01c + (param_1 & 0xffff) * 0xc0) == 3) {
    FUN_8011ae1c();
  }
  return;
}


/* 0x802e5530 */

void FUN_802e5530(undefined4 param_1)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  piVar2 = (int *)FUN_800ece90(param_1,2);
  iVar8 = *piVar2;
  uVar6 = (uint)puVar1[1];
  uVar7 = 0;
  uVar3 = uVar6;
  while ((uVar3 < 0x31 && (uVar7 < *puVar1))) {
    if ((puVar1 + 2 == (ushort *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(puVar1 + 2 + (uVar3 - 1 >> 5) * 2) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      iVar4 = (uVar6 & 0xffff) - 1;
      iVar5 = iVar4 * 0xc0;
      if (*(int *)(iVar5 + -0x7f673ee8) != iVar8) {
        *(int *)(iVar5 + -0x7f673ee8) = iVar8;
        *(int *)(iVar4 * 0x130 + -0x7f61df44) = iVar8;
        FUN_802e9dc0((uVar6 & 0xffff) * 0x130 + -0x7f61e0d0);
      }
      uVar7 = uVar7 + 1;
    }
    uVar6 = uVar6 + 1;
    uVar3 = uVar6 & 0xffff;
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x802e56b8 */

void FUN_802e56b8(void)

{
  FUN_801196f0();
  return;
}


/* 0x802e56d8 */

void FUN_802e56d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = (param_1 & 0xffff) * 0xc0;
  iVar1 = (param_1 & 0xffff) * 0x130;
  *(undefined4 *)(&DAT_8098c01c + iVar3) = *(undefined4 *)(iVar1 + -0x7f61e0c4);
  *(undefined4 *)(iVar3 + -0x7f673fd8) = *(undefined4 *)(iVar1 + -0x7f61e088);
  *(undefined4 *)(&DAT_8098c078 + iVar3) = *(undefined4 *)(iVar1 + -0x7f61e044);
  *(undefined4 *)(iVar3 + -0x7f673fc8) = *(undefined4 *)(iVar1 + -0x7f61e094);
  *(undefined4 *)(iVar3 + -0x7f673fd0) = *(undefined4 *)(iVar1 + -0x7f61e09c);
  *(undefined4 *)(&DAT_8098c050 + iVar3) = *(undefined4 *)(iVar1 + -0x7f61e07c);
  *(undefined2 *)(iVar3 + -0x7f673f68) = *(undefined2 *)(iVar1 + -0x7f61e028);
  *(undefined2 *)(iVar3 + -0x7f673f6c) = *(undefined2 *)(iVar1 + -0x7f61e02c);
  *(undefined2 *)(iVar3 + -0x7f673f66) = *(undefined2 *)(iVar1 + -0x7f61e026);
  *(undefined2 *)(iVar3 + -0x7f673f64) = *(undefined2 *)(iVar1 + -0x7f61e024);
  *(undefined2 *)(iVar3 + -0x7f673f6a) = *(undefined2 *)(iVar1 + -0x7f61e02a);
  *(undefined4 *)(iVar3 + -0x7f673fb8) = *(undefined4 *)(iVar1 + -0x7f61e08c);
  uVar2 = FUN_800eee08(3);
  *(undefined4 *)(iVar3 + -0x7f673f78) = uVar2;
  return;
}


/* 0x802e57a4 */

void FUN_802e57a4(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (param_1 & 0xffff) * 0xc0;
  iVar1 = (param_1 & 0xffff) * 0x130;
  *(undefined4 *)(iVar2 + -0x7f673fd0) = *(undefined4 *)(iVar1 + -0x7f61e09c);
  *(undefined4 *)(&DAT_8098c050 + iVar2) = *(undefined4 *)(iVar1 + -0x7f61e07c);
  FUN_805e4eb0(iVar2 + -0x7f673f6c,iVar1 + -0x7f61e02c,0x30);
  *(undefined4 *)(iVar2 + -0x7f673fb8) = *(undefined4 *)(iVar1 + -0x7f61e08c);
  FUN_8011ae78();
  return;
}


/* 0x802e5840 */

void FUN_802e5840(uint param_1)

{
  FUN_8011ae1c((param_1 & 0xffff) * 0xc0 + -0x7f673ff0);
  return;
}


/* 0x802e589c */

void FUN_802e589c(int param_1,undefined2 *param_2,undefined4 param_3)

{
  param_1 = param_1 * 0x14;
  *(undefined2 *)(param_1 + -0x7f618cf0) = *param_2;
  *(undefined2 *)(param_1 + -0x7f618cee) = param_2[1];
  FUN_805e4eb0(param_1 + -0x7f618cec,param_2 + 2,0xc);
  *(undefined4 *)(param_1 + -0x7f618ce0) = param_3;
  return;
}


/* 0x802e5908 */

undefined4 FUN_802e5908(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  uVar1 = param_1 - 1;
  switch(param_2) {
  case 0x1e:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a67c);
    break;
  case 0x1f:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a680);
    break;
  case 0x20:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a674);
    break;
  case 0x21:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a678);
    break;
  case 0x22:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a66c);
    break;
  case 0x23:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a670);
    break;
  case 0x24:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a664);
    break;
  case 0x25:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a668);
    break;
  case 0x26:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a65c);
    break;
  case 0x27:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a660);
    break;
  case 0x28:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a654);
    break;
  case 0x29:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a658);
    break;
  case 0x2a:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a64c);
    break;
  case 0x2b:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a650);
    break;
  case 0x2c:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a644);
    break;
  case 0x2d:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a648);
    break;
  case 0x2e:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a63c);
    break;
  case 0x2f:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a640);
    break;
  case 0x30:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a634);
    break;
  case 0x31:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a638);
    break;
  case 0x32:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a62c);
    break;
  case 0x33:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a630);
    break;
  case 0x34:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a624);
    break;
  case 0x35:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a628);
    break;
  case 0x36:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a61c);
    break;
  case 0x37:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a620);
    break;
  case 0x38:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a614);
    break;
  case 0x39:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a618);
    break;
  case 0x3a:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a60c);
    break;
  case 0x3b:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a610);
    break;
  case 0x3c:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a604);
    break;
  case 0x3d:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a608);
    break;
  case 0x3e:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a5fc);
    break;
  case 0x3f:
    uVar2 = *(undefined4 *)((uVar1 & 0xffff) * 0x88 + -0x7f61a600);
  default:
  }
  return uVar2;
}


/* 0x802e5e00 */

undefined4 FUN_802e5e00(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return 0;
}


/* 0x802e5e54 */

undefined4
FUN_802e5e54(int *param_1,int param_2,short param_3,short param_4,char param_5,byte param_6,
            undefined4 *param_7)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  *param_7 = 0x26;
  uVar3 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      piVar2 = param_1 + uVar1;
      if ((((param_2 == *(int *)*piVar2) && (param_3 == *(short *)(*piVar2 + 4))) &&
          (param_4 == *(short *)(*piVar2 + 6))) &&
         ((param_5 == *(char *)(*piVar2 + 8) && ((uint)param_6 == *(uint *)(*piVar2 + 0x18))))) {
        *param_7 = *(undefined4 *)(*piVar2 + 0xc);
        return 1;
      }
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xff;
    } while (param_1[uVar3 & 0xff] != 0);
  }
  return 0;
}


/* 0x802e5f1c */

undefined4
FUN_802e5f1c(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,undefined1 param_5
            ,undefined1 param_6,undefined4 *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = 0;
  if (DAT_8081e980 < 6) {
    uVar1 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (param_1 == (&DAT_8081e980)[uVar1 * 2]) {
        uVar2 = FUN_802e5e54((&PTR_PTR_8081e984)[uVar1 * 2],param_2,param_3,param_4,param_5,param_6,
                             param_7);
        return uVar2;
      }
      uVar1 = uVar3 & 0xff;
    } while ((&DAT_8081e980)[(uVar3 & 0xff) * 2] < 6);
  }
  *param_7 = 0x26;
  return 0;
}


/* 0x802e5fcc */

undefined4 FUN_802e5fcc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = 0;
  if (DAT_8081e980 < 6) {
    uVar1 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (param_1 == (&DAT_8081e980)[uVar1 * 2]) {
        uVar2 = FUN_802e5e00((&PTR_PTR_8081e984)[uVar1 * 2]);
        return uVar2;
      }
      uVar1 = uVar3 & 0xff;
    } while ((&DAT_8081e980)[(uVar3 & 0xff) * 2] < 6);
  }
  return 0;
}


/* 0x802e6054 */

undefined4 FUN_802e6054(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined4 *)param_1[uVar1];
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e3f0;
}


/* 0x802e60b4 */

undefined2 FUN_802e60b4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined2 *)(param_1[uVar1] + 6);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e3f6;
}


/* 0x802e6114 */

undefined2 FUN_802e6114(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined2 *)(param_1[uVar1] + 4);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e3f4;
}


/* 0x802e6174 */

undefined1 FUN_802e6174(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined1 *)(param_1[uVar1] + 8);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e3f8;
}


/* 0x802e61d4 */

undefined4 FUN_802e61d4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined4 *)(param_1[uVar1] + 0x10);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e400;
}


/* 0x802e6234 */

undefined4 FUN_802e6234(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined4 *)(param_1[uVar1] + 0x14);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e404;
}


/* 0x802e6294 */

undefined4 FUN_802e6294(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined4 *)(param_1[uVar1] + 0x18);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e408;
}


/* 0x802e62f4 */

undefined4 FUN_802e62f4(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return *(undefined4 *)(param_1[uVar1] + 0x1c);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return DAT_8081e40c;
}


/* 0x802e6354 */

char * FUN_802e6354(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return (char *)(param_1[uVar1] + 0x20);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return s_INVALID_8081e410;
}


/* 0x802e63b0 */

char * FUN_802e63b0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    do {
      if (param_2 == *(int *)(param_1[uVar1] + 0xc)) {
        return (char *)(param_1[uVar1] + 0x2a);
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xff;
    } while (param_1[uVar2 & 0xff] != 0);
  }
  return s_JXXXX_8081e41a;
}


/* 0x802e640c */

undefined4 FUN_802e640c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e3fc;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e6054((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e64b4 */

undefined2 FUN_802e64b4(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e3f4;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e6114((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e655c */

undefined2 FUN_802e655c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e3f6;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e60b4((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e6604 */

ushort FUN_802e6604(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return (ushort)DAT_8081e3f8;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e6174((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e66ac */

undefined4 FUN_802e66ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e400;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e61d4((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e6754 */

undefined4 FUN_802e6754(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e404;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e6234((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e67fc */

undefined4 FUN_802e67fc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e408;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e6294((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e68a4 */

undefined4 FUN_802e68a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return DAT_8081e40c;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  uVar2 = FUN_802e62f4((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return uVar2;
}


/* 0x802e694c */

char * FUN_802e694c(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return s_INVALID_8081e410;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  pcVar2 = (char *)FUN_802e6354((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return pcVar2;
}


/* 0x802e69f4 */

char * FUN_802e69f4(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = DAT_8081e980;
  while( true ) {
    if (5 < uVar3) {
      return s_JXXXX_8081e41a;
    }
    iVar1 = FUN_802cb02c();
    uVar3 = uVar4 & 0xff;
    uVar4 = uVar4 + 1;
    if (iVar1 == (&DAT_8081e980)[uVar3 * 2]) break;
    uVar3 = (&DAT_8081e980)[(uVar4 & 0xff) * 2];
  }
  pcVar2 = (char *)FUN_802e63b0((&PTR_PTR_8081e984)[uVar3 * 2],param_1);
  return pcVar2;
}


/* 0x802e6aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e6aa0(byte param_1,int param_2,uint param_3,uint param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_198;
  int local_194;
  int local_180;
  int local_17c;
  int local_168 [4];
  undefined1 auStack_158 [24];
  undefined2 local_140;
  int local_110;
  int local_10c;
  int local_100;
  int local_fc;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_98;
  int local_94;
  int local_70;
  byte local_49;
  int local_44;
  uint local_3c;
  int local_34;

  uVar7 = (uint)param_1;
  local_34 = param_2 + *(int *)(param_2 + 0xbc);
  iVar2 = uVar7 * 0x1c;
  iVar12 = iVar2 + -0x7f698330;
  local_49 = param_1;
  local_44 = param_2;
  local_3c = param_3;
  iVar3 = FUN_800f0888(_DAT_8098c064);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = FUN_800e8c14(0);
  if (iVar3 == 0) {
    return;
  }
  FUN_800ecd04(iVar3,1);
  puVar4 = (undefined4 *)FUN_800ecd24(iVar3,1,0x11c);
  FUN_80604a5c(puVar4,0x11c);
  *puVar4 = 5;
  puVar4[1] = uVar7;
  puVar4[2] = 6;
  puVar4[3] = *(undefined4 *)(*(int *)(&DAT_809688a0 + uVar7 * 4) + 0x28);
  puVar4[6] = param_4 & 0xffff;
  puVar4[8] = local_3c;
  if (uVar7 < 0x31) {
    FUN_802f6b44(uVar7,&local_1c0);
    puVar4[10] = local_1c0 + local_1bc + local_1b8 + local_180 + local_17c + local_194 + local_1ac +
                 local_1a8 + local_1a4;
    puVar4[0xb] = local_1bc + local_1a8;
    puVar4[0xc] = local_1b8 + local_1a4;
    puVar4[7] = local_1c0 + local_1bc + local_1b8 + local_1ac + local_1a8 + local_1a4;
    puVar4[0xd] = local_180;
    puVar4[0xe] = local_17c;
    local_110 = local_1b0 + local_198;
  }
  else {
    piVar8 = local_168;
    FUN_800d8034(local_49 - 0x30,piVar8);
    FUN_80604a5c(&local_110,0x74);
    FUN_80604a5c(&local_98,0x48);
    uVar7 = 0;
    do {
      if (*piVar8 != 0) {
        iVar11 = FUN_800eed0c(*piVar8);
        uVar7 = uVar7 * 0x20 + iVar11 + 1;
        uVar9 = uVar7 & 0xffff;
        if (uVar7 < 0x61) goto LAB_802e6ce4;
        break;
      }
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 < 3);
    uVar9 = 0xffff;
LAB_802e6ce4:
    FUN_800d6db8(uVar9,auStack_158);
    FUN_8011d1c8(uVar9,local_140,local_168,&local_110,0);
    puVar4[10] = local_10c + local_e8 + local_ec + local_94 + local_98 + local_70 + local_fc +
                 local_e0 + local_e4;
    puVar4[0xb] = local_e8 + local_e0;
    puVar4[0xc] = local_ec + local_e4;
    puVar4[7] = local_10c + local_e8 + local_ec + local_fc + local_e0 + local_e4;
    puVar4[0xd] = local_94;
    puVar4[0xe] = local_98;
    local_110 = local_110 + local_100;
  }
  puVar4[0xf] = local_110;
  puVar4[0x10] = 0;
  uVar5 = FUN_800f2bec();
  puVar4[0x11] = *(undefined4 *)(iVar2 + -0x7f698318);
  if (*(int *)(iVar2 + -0x7f698318) != 0) {
    uVar7 = 0;
    if (*(int *)(iVar2 + -0x7f698318) != 0) {
      iVar10 = 0x48;
      puVar6 = puVar4;
      iVar11 = iVar12;
      do {
        FUN_8061fd60(iVar12,(int)puVar4 + iVar10,6);
        puVar1 = (ushort *)(iVar11 + 0x12);
        iVar11 = iVar11 + 2;
        iVar10 = iVar10 + 0xc;
        iVar12 = iVar12 + 6;
        puVar6[0x14] = (uint)*puVar1;
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 3;
      } while (uVar7 < *(uint *)(iVar2 + -0x7f698318));
    }
    *(undefined4 *)(iVar2 + -0x7f698318) = 0;
  }
  FUN_800f2c24(uVar5);
  puVar4[0x23] = 0x80;
  if (local_3c < (uint)puVar4[0x23]) {
    puVar4[0x23] = local_3c;
  }
  puVar4[0x44] = 0;
  puVar4[0x45] = 0xff;
  puVar4[0x46] = 0xff;
  if ((ushort)local_49 == *(ushort *)(local_44 + 0xce)) {
    puVar4[0x46] = 0xff;
  }
  else {
    if (*(byte *)(local_44 + 0xf5) < 4) {
      if (3 < (uint)puVar4[0x45]) {
        puVar4[0x46] = 0;
        goto LAB_802e6ef4;
      }
    }
    else if (((uint)puVar4[0x45] < 4) || (7 < (uint)puVar4[0x45])) {
      puVar4[0x46] = 4;
      goto LAB_802e6ef4;
    }
    puVar4[0x46] = puVar4[0x45];
  }
LAB_802e6ef4:
  puVar6 = puVar4 + 0x24;
  if (*(short *)(local_34 + 0xc) == -0x7f00) {
    puVar4[8] = puVar4[8] + -4;
    FUN_8061fd60(local_34,puVar4 + 0x24,0xc);
    if (local_3c - 4 < (uint)puVar4[0x23]) {
      puVar4[0x23] = local_3c - 4;
    }
    puVar6 = puVar4 + 0x27;
    iVar12 = puVar4[0x23] + -0xc;
    iVar2 = local_34 + 0x10;
  }
  else {
    iVar12 = puVar4[0x23];
    iVar2 = local_34;
  }
  FUN_8061fd60(iVar2,puVar6,iVar12);
  *(undefined4 *)(iVar3 + 0x38) = 0x2000013;
  FUN_800f067c(_DAT_8098c064,iVar3,0xffffffff);
  return;
}


/* 0x802e6fd0 */

void FUN_802e6fd0(undefined2 *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x12);
  if (uVar2 != 1) {
    if (uVar2 == 0) {
      return;
    }
    if ((8 < uVar2) || (uVar2 < 7)) {
      FUN_800edcbc(s_port_sm_c_8081e9a0,0x48,0x102,PTR_s_internal_error_8072c904);
      return;
    }
  }
  uVar1 = FUN_802e40a8(param_1[1]);
  *(undefined4 *)(param_1 + 0x46) = uVar1;
  FUN_802ef84c(*param_1,4);
  return;
}


/* 0x802e705c */

undefined4 FUN_802e705c(int param_1)

{
  int iVar1;

  switch(*(undefined4 *)(param_1 + 0x8c)) {
  case 5:
  case 6:
  case 7:
  case 0x14:
    iVar1 = FUN_802eed50(param_1);
    goto LAB_802e70ac;
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x15:
    FUN_802f61e0(param_1);
    break;
  case 10:
  case 0xe:
    iVar1 = FUN_802f62cc(param_1);
LAB_802e70ac:
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x16:
    FUN_802f66e0(param_1);
  }
  FUN_802e9dc0(param_1);
  FUN_802e3868(param_1);
  return 1;
}


/* 0x802e70fc */

void FUN_802e70fc(void)

{
  FUN_802e78a0();
  return;
}


/* 0x802e711c */

bool FUN_802e711c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_802ef6a0();
  if (iVar1 != 0) {
    FUN_802e78a0(param_1);
    FUN_802e785c(param_1);
  }
  else {
    FUN_802e70fc(param_1);
  }
  return iVar1 != 0;
}


/* 0x802e7170 */

void FUN_802e7170(short param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  short sVar8;

  sVar8 = param_1 + 1;
  FUN_802ce6fc(sVar8);
  puVar2 = (ushort *)FUN_802e7c60(sVar8);
  iVar7 = *(int *)(puVar2 + 6);
  while ((param_2 != 0 && (*(int *)(puVar2 + 0x82) == 0))) {
    *(int *)(puVar2 + 8) = iVar7;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    if (iVar7 == 1) {
      switch(param_2) {
      case 1:
        puVar2[0x24] = 0;
        puVar2[0x25] = 1;
        iVar3 = FUN_802e785c(puVar2);
        if (iVar3 != 0) {
LAB_802e72d4:
          puVar2[8] = 0;
          puVar2[9] = 2;
        }
        break;
      case 2:
switchD_802e7220_caseD_2:
        puVar2[0x24] = 0;
        puVar2[0x25] = 0;
        break;
      case 4:
        goto switchD_802e73c0_caseD_4;
      case 5:
        iVar3 = FUN_802ef6a0(puVar2);
        if (iVar3 == 0) {
          puVar2[8] = 0;
          puVar2[9] = 0;
        }
      }
    }
    else if (iVar7 == 0) {
      switch(param_2) {
      case 1:
        puVar2[0x24] = 0;
        puVar2[0x25] = 1;
        break;
      case 2:
        goto switchD_802e7220_caseD_2;
      case 3:
        FUN_802e6fd0(puVar2);
        if ((*(int *)(puVar2 + 0x14) != 0) && (iVar3 = FUN_802ef6a0(puVar2), iVar3 != 0))
        goto LAB_802e7350;
LAB_802e7354:
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        break;
      case 4:
switchD_802e7220_caseD_4:
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0x14] = 0;
        puVar2[0x15] = 0;
        break;
      case 5:
        if ((*(int *)(puVar2 + 0x14) != 0) && (iVar3 = FUN_802ef6a0(puVar2), iVar3 != 0)) {
          if ((*(int *)(puVar2 + 0x24) != 0) && (iVar3 = FUN_802e785c(puVar2), iVar3 != 0))
          goto LAB_802e72d4;
          puVar2[8] = 0;
          puVar2[9] = 1;
        }
      }
    }
    else if (iVar7 == 2) {
      switch(param_2) {
      case 2:
        *(int *)(puVar2 + 10) = param_2;
        puVar2[0x24] = 0;
        puVar2[0x25] = 0;
        FUN_802e78a0(puVar2);
LAB_802e7350:
        puVar2[8] = 0;
        puVar2[9] = 1;
        goto LAB_802e7354;
      case 3:
        pcVar5 = s_port_sm_c_8081e9ac;
        uVar6 = 0x171;
LAB_802e73dc:
        FUN_800edcbc(pcVar5,uVar6,0x102,PTR_s_internal_error_8072c904);
        break;
      case 4:
switchD_802e73c0_caseD_4:
        puVar2[8] = 0;
        puVar2[9] = 0;
        goto switchD_802e7220_caseD_4;
      case 5:
        iVar3 = FUN_802e2b84(puVar2);
        if (iVar3 != 0) {
          iVar3 = FUN_802e705c(puVar2);
          if (iVar3 == 0) {
            FUN_802e78a0(puVar2);
            FUN_802e785c(puVar2);
          }
          else {
            puVar2[8] = 0;
            puVar2[9] = 3;
            FUN_802e57a4(sVar8);
          }
        }
      }
    }
    else if (iVar7 == 3) {
      switch(param_2) {
      case 2:
        puVar2[0x24] = 0;
        puVar2[0x25] = 0;
        FUN_802e388c(puVar2);
        FUN_802e78a0(puVar2);
        puVar2[8] = 0;
        puVar2[9] = 1;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
LAB_802e7484:
        FUN_802e5840(sVar8);
        break;
      case 3:
        pcVar5 = s_port_sm_c_8081e9b8;
        uVar6 = 0x1a9;
        goto LAB_802e73dc;
      case 4:
        goto switchD_802e73c0_caseD_4;
      case 5:
        iVar3 = FUN_802e2b84(puVar2);
        if (iVar3 == 0) {
          FUN_802e388c(puVar2);
          puVar2[8] = 0;
          puVar2[9] = 2;
          FUN_802e5840(sVar8);
        }
        iVar4 = FUN_802ef6a0(puVar2);
        if (iVar4 == 0) {
          FUN_802e70fc(puVar2);
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 5;
          if (iVar3 != 0) goto LAB_802e7484;
        }
      }
    }
    if (*(int *)(puVar2 + 0x82) != 0) break;
    param_2 = *(int *)(puVar2 + 10);
    iVar7 = *(int *)(puVar2 + 8);
  }
  if (*(int *)(puVar2 + 0x82) != 0) {
    iVar7 = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
  }
  if (*(int *)(puVar2 + 6) != iVar7) {
    *(int *)(puVar2 + 6) = iVar7;
    FUN_802e56d8(param_1 + 1);
  }
  if (*(int *)(puVar2 + 0x26) == 0) {
    return;
  }
  puVar2[0x26] = 0;
  puVar2[0x27] = 0;
  if (*(int *)(puVar2 + 6) == 3) {
    if (*(int *)(puVar2 + 0x50) == 1) {
      puVar2[0x50] = 0;
      puVar2[0x51] = 0;
      return;
    }
    if (*(int *)(puVar2 + 0x38) != 1) {
      return;
    }
    uVar1 = *puVar2;
    uVar6 = 1;
  }
  else {
    if (*(int *)(puVar2 + 0x38) != 1) {
      return;
    }
    uVar1 = *puVar2;
    uVar6 = 2;
  }
  FUN_802e56b8(uVar1 + 1,uVar6);
  return;
}


/* 0x802e7580 */

void FUN_802e7580(short param_1,uint param_2,undefined4 param_3)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  short *psVar5;
  short sVar6;

  sVar6 = param_1 + 1;
  psVar1 = (short *)FUN_802e7c60(sVar6);
  *psVar1 = param_1;
  psVar1[1] = sVar6;
  *(undefined4 *)(psVar1 + 2) = param_3;
  *(uint *)(psVar1 + 4) = param_2 & 0xffff;
  psVar1[0x12] = 0;
  psVar1[0x13] = 0;
  psVar1[0x14] = 0;
  psVar1[0x15] = 0;
  psVar1[0x24] = 0;
  psVar1[0x25] = 0;
  psVar1[0x82] = 0;
  psVar1[0x83] = 0;
  psVar1[0x84] = 0;
  psVar1[0x85] = 0;
  psVar1[6] = 0;
  psVar1[7] = 0;
  psVar1[0xc] = 0;
  psVar1[0xd] = 0;
  psVar1[0x26] = 0;
  psVar1[0x27] = 0;
  psVar1[0x1a] = 0;
  psVar1[0x1b] = 0;
  psVar1[0x1c] = 0;
  psVar1[0x1d] = 0;
  psVar1[0x16] = 0;
  psVar1[0x17] = 1;
  psVar1[0x20] = 0;
  psVar1[0x21] = 1;
  psVar1[0x22] = 0;
  psVar1[0x23] = 1;
  psVar1[0x18] = 0;
  psVar1[0x19] = 1;
  psVar1[0x38] = 0;
  psVar1[0x39] = 1;
  psVar1[0x50] = 0;
  psVar1[0x51] = 0;
  psVar1[0x3a] = 0;
  psVar1[0x3b] = 0;
  psVar1[8] = 0;
  psVar1[9] = 0;
  psVar1[10] = 0;
  psVar1[0xb] = 0;
  psVar1[0xe] = 0;
  psVar1[0xf] = 0;
  psVar1[0x10] = 0;
  psVar1[0x11] = 0;
  psVar1[0x3c] = 0;
  psVar1[0x3d] = 0;
  psVar1[0x3e] = 0;
  psVar1[0x3f] = 0;
  psVar1[0x2e] = 0;
  psVar1[0x2f] = 0;
  psVar1[0x1e] = 0;
  psVar1[0x1f] = 1;
  psVar1[0x28] = 0;
  psVar1[0x29] = 0;
  iVar2 = FUN_802cf228(sVar6);
  uVar3 = 1000;
  if (iVar2 == 0) {
    uVar3 = 10;
  }
  *(undefined4 *)(psVar1 + 0x2a) = uVar3;
  uVar4 = 0;
  psVar1[0x2c] = 0;
  psVar1[0x2d] = 5;
  psVar1[0x4c] = 0;
  psVar1[0x4d] = 0;
  psVar1[0x4e] = 0;
  psVar1[0x4f] = 0;
  psVar1[0x32] = 0;
  psVar1[0x33] = 4;
  psVar1[0x30] = 0;
  psVar1[0x31] = 4;
  psVar1[0x34] = 0;
  psVar1[0x35] = 4;
  psVar1[0x36] = 0;
  psVar1[0x37] = 4;
  psVar5 = psVar1;
  do {
    psVar5[0x6a] = 0;
    psVar5[0x6b] = 0;
    uVar4 = uVar4 + 1;
    psVar5 = psVar5 + 2;
  } while (uVar4 < 0xc);
  psVar1[0x94] = 0;
  psVar1[0x95] = 0;
  psVar1[0x96] = 0;
  psVar1[0x97] = 0;
  iVar2 = FUN_802cffa4(param_1 + 1);
  if (iVar2 == 0) {
    psVar1[0x44] = 0;
    psVar1[0x45] = 0x17;
  }
  else {
    psVar1[0x44] = 0;
    psVar1[0x45] = 10;
    psVar1[0x96] = 0;
    psVar1[0x97] = 5;
  }
  psVar1[0x40] = 0;
  psVar1[0x41] = 0;
  psVar1[0x46] = 0;
  psVar1[0x47] = 0x17;
  psVar1[0x48] = 0;
  psVar1[0x49] = 3;
  psVar1[0x4a] = 0;
  psVar1[0x4b] = 0;
  psVar1[0x86] = 0;
  psVar1[0x87] = 0;
  psVar1[0x88] = 0;
  psVar1[0x89] = 0;
  psVar1[0x8a] = 0;
  psVar1[0x8b] = 4;
  psVar1[0x8e] = 0;
  psVar1[0x8f] = 0;
  psVar1[0x8c] = 0;
  psVar1[0x8d] = 0;
  psVar1[0x90] = 0;
  psVar1[0x91] = 0;
  FUN_802ec330();
  return;
}


/* 0x802e7750 */

void FUN_802e7750(void)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_8072cbf0 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (DAT_8072cbf0 & 0xff) - 1;
  }
  uVar3 = 1;
  uVar4 = uVar5 + 1 & 0xff;
  while( true ) {
    uVar1 = FUN_802ce9a8(uVar4);
    if ((uVar1 & 0xff) < uVar3) break;
    sVar2 = FUN_802ce79c(uVar4,uVar3);
    FUN_802e7580(sVar2 + -1,uVar3,uVar5 & 0xff);
    uVar3 = uVar3 + 1;
  }
  return;
}


/* 0x802e785c */

bool FUN_802e785c(undefined2 *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_802ef84c(*param_1,2);
    bVar1 = *(int *)(param_1 + 0xc) != 0;
  }
  return bVar1;
}


/* 0x802e78a0 */

void FUN_802e78a0(undefined2 *param_1)

{
  FUN_802ef84c(*param_1,3);
  return;
}


/* 0x802e78c4 */

int FUN_802e78c4(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_802e7938();
  return ((iVar1 * 0x3d09 & 0x3ffffffU) / 800) * param_2;
}


/* 0x802e7938 */

undefined4 FUN_802e7938(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  switch(*(undefined4 *)(param_1 + 0x24)) {
  case 0:
  case 9:
    uVar2 = 0;
    break;
  case 1:
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar2 = 100;
      switch(*(undefined4 *)(param_1 + 0x58)) {
      case 1:
      case 3:
        goto switchD_802e795c_caseD_5;
      case 2:
      case 4:
        goto switchD_802e795c_caseD_2;
      case 5:
        iVar1 = *(int *)(param_1 + 0x54);
        uVar2 = 10;
        break;
      default:
        goto switchD_802e795c_default;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x54);
      uVar2 = 10;
    }
    goto LAB_802e7a1c;
  case 2:
  case 3:
  case 4:
    goto switchD_802e795c_caseD_2;
  case 5:
  case 6:
switchD_802e795c_caseD_5:
    uVar2 = 10;
    break;
  case 7:
    uVar2 = 1000;
    if (*(int *)(param_1 + 0x8c) != 10) {
      return 1000;
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      switch(*(undefined4 *)(param_1 + 0x58)) {
      case 1:
      case 3:
        goto switchD_802e795c_caseD_5;
      case 2:
      case 4:
        goto switchD_802e795c_caseD_2;
      case 5:
      case 8:
      case 9:
        iVar1 = *(int *)(param_1 + 0x54);
        uVar2 = 1000;
        break;
      case 6:
      case 7:
        return 1000;
      default:
        return 1000;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x54);
    }
LAB_802e7a1c:
    if (iVar1 != 100) {
      return uVar2;
    }
switchD_802e795c_caseD_2:
    uVar2 = 100;
    break;
  case 8:
    uVar2 = 10000;
  }
switchD_802e795c_default:
  return uVar2;
}


/* 0x802e7a48 */

undefined4 FUN_802e7a48(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
    }
  }
  return uVar1;
}


/* 0x802e7aa0 */

undefined4 FUN_802e7aa0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  param_1 = param_1 & 0xffff;
  FUN_802e7c60(param_1);
  FUN_802ce4bc();
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0x98);
    }
  }
  return uVar1;
}


/* 0x802e7b00 */

undefined4 FUN_802e7b00(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0x8c);
    }
  }
  return uVar1;
}


/* 0x802e7b58 */

undefined4 FUN_802e7b58(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0x30);
    }
  }
  return uVar1;
}


/* 0x802e7bb0 */

undefined4 FUN_802e7bb0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0x54);
    }
  }
  return uVar1;
}


/* 0x802e7c08 */

undefined4 FUN_802e7c08(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_802ce638();
    uVar1 = 0;
    if (param_1 <= iVar2 + 1U) {
      iVar2 = FUN_802e7c60(param_1);
      uVar1 = *(undefined4 *)(iVar2 + 0x34);
    }
  }
  return uVar1;
}


/* 0x802e7c60 */

int FUN_802e7c60(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  FUN_802ce4bc();
  param_1 = param_1 & 0xffff;
  if ((param_1 == 0) || (iVar1 = FUN_802ce638(), iVar1 + 1U < param_1)) {
    FUN_800edcbc(s_ppmgr_slaveutil_c_8081e9e0,0x2e2,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    uVar2 = FUN_802ce764(param_1);
  }
  return (uVar2 & 0xffff) * 0x130 + -0x7f61e0d0;
}


/* 0x802e7d08 */

void FUN_802e7d08(uint param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  if (param_1 != 0) {
    do {
      uVar4 = 0;
      uVar2 = 1;
      do {
        uVar2 = param_2 & uVar2;
        if (uVar2 == 2) {
LAB_802e7d68:
          uVar1 = *(undefined2 *)param_3;
          param_3 = (undefined4 *)((int)param_3 + 2);
          *(undefined2 *)param_4 = uVar1;
          param_4 = (undefined4 *)((int)param_4 + 2);
        }
        else if (uVar2 < 3) {
          if (uVar2 == 1) goto LAB_802e7d68;
        }
        else if ((uVar2 == 4) || (uVar2 == 8)) {
          uVar3 = *param_3;
          param_3 = param_3 + 1;
          *param_4 = uVar3;
          param_4 = param_4 + 1;
        }
        uVar4 = uVar4 + 1;
        uVar2 = 1 << (uVar4 & 0x1f);
      } while (uVar4 < 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  return;
}


/* 0x802e7db8 */

void FUN_802e7db8(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_802e7c60(param_1);
  *(undefined4 *)(iVar1 + 0x104) = 3;
  return;
}


/* 0x802e7de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e7de0(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(0,1);
  FUN_800ecd04(iVar1,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2c0035;
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = *(undefined2 *)(param_1 + 2);
  FUN_800f067c(_DAT_8098c050,iVar1,0);
  return;
}


/* 0x802e7e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e7e64(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(0,0);
  FUN_800ecd04(iVar1,3);
  *(undefined4 *)(iVar1 + 0x38) = 0x5b0001;
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar3 = param_2;
  FUN_800f0740(_DAT_8091d9d0,iVar1,1 << (DAT_8072cbf0 & 0x1f));
  FUN_802cf034();
  return;
}


/* 0x802e7f38 */

void FUN_802e7f38(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  param_1 = param_1 & 0xffff;
  uVar1 = FUN_802cf340(param_1);
  *(undefined4 *)((param_1 - 1) * 0xc0 + -0x7f673e78) = uVar1;
  FUN_8011a63c(param_1 * 0xc0 + -0x7f673ff0,param_2);
  return;
}


/* 0x802e7fac */

void FUN_802e7fac(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint auStack_38 [4];

  uVar7 = (uint)param_1;
  iVar1 = FUN_802e7c60(uVar7);
  uVar2 = *(undefined4 *)(iVar1 + 0x88);
  uVar3 = *(undefined4 *)(iVar1 + 0x108);
  uVar4 = *(undefined4 *)(iVar1 + 0x104);
  uVar6 = *(undefined4 *)(iVar1 + 0x120);
  uVar5 = *(undefined4 *)(iVar1 + 0x128);
  FUN_802e7580(param_1 - 1,*(uint *)(iVar1 + 8) & 0xffff,*(undefined4 *)(iVar1 + 4));
  *(undefined4 *)(iVar1 + 0x88) = uVar2;
  *(undefined4 *)(iVar1 + 0x108) = uVar3;
  *(undefined4 *)(iVar1 + 0x104) = uVar4;
  *(undefined4 *)(iVar1 + 0x120) = uVar6;
  *(undefined4 *)(iVar1 + 300) = uVar5;
  FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_8081e9f4,auStack_38);
  if (uVar7 == 0 || 0x60 < uVar7) {
    uVar7 = 0;
  }
  else {
    uVar7 = auStack_38[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
  }
  uVar2 = 1;
  if (uVar7 != 0) {
    uVar2 = 2;
  }
  iVar1 = (param_1 - 1) * 0xc0;
  uVar3 = *(undefined4 *)(iVar1 + -0x7f673e7c);
  FUN_80118874(param_1 - 1,*(undefined2 *)(iVar1 + -0x7f673f26),*(undefined4 *)(iVar1 + -0x7f673f2c)
               ,uVar2);
  *(undefined4 *)(iVar1 + -0x7f673e7c) = uVar3;
  return;
}


/* 0x802e8138 */

void FUN_802e8138(ushort param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint auStack_30 [4];

  iVar1 = FUN_802e7c60(param_1);
  if (*(int *)(iVar1 + 0x88) == 0x17) {
    uVar7 = *(undefined4 *)(iVar1 + 0x8c);
  }
  else {
    uVar7 = *(undefined4 *)(iVar1 + 0x88);
  }
  if (*(int *)(iVar1 + 300) == 0) {
    uVar6 = *(undefined4 *)(iVar1 + 0x128);
  }
  else {
    uVar6 = *(undefined4 *)(iVar1 + 300);
  }
  uVar3 = *(undefined4 *)(iVar1 + 0x104);
  uVar4 = *(undefined4 *)(iVar1 + 0x108);
  uVar5 = *(undefined4 *)(iVar1 + 0x120);
  FUN_802e7580(param_1 - 1,*(uint *)(iVar1 + 8) & 0xffff,*(undefined4 *)(iVar1 + 4));
  *(undefined4 *)(iVar1 + 0x88) = uVar7;
  *(undefined4 *)(iVar1 + 0x104) = uVar3;
  *(undefined4 *)(iVar1 + 0x108) = uVar4;
  *(undefined4 *)(iVar1 + 300) = uVar6;
  *(undefined4 *)(iVar1 + 0x120) = uVar5;
  FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_8081e9f8,auStack_30);
  uVar2 = (uint)param_1;
  if (uVar2 == 0 || 0x60 < uVar2) {
    uVar2 = 0;
  }
  else {
    uVar2 = auStack_30[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
  }
  uVar7 = 1;
  if (uVar2 != 0) {
    uVar7 = 2;
  }
  iVar1 = (param_1 - 1) * 0xc0;
  uVar6 = *(undefined4 *)(iVar1 + -0x7f673e7c);
  FUN_80118874(param_1 - 1,*(undefined2 *)(iVar1 + -0x7f673f26),*(undefined4 *)(iVar1 + -0x7f673f2c)
               ,uVar7);
  *(undefined4 *)(iVar1 + -0x7f673e7c) = uVar6;
  return;
}


/* 0x802e82e4 */

void FUN_802e82e4(undefined2 param_1)

{
  FUN_802db2b8((undefined1)DAT_8072cbf0,param_1,0);
  FUN_802db2a0((undefined1)DAT_8072cbf0,param_1,0);
  return;
}


/* 0x802e8338 */

void FUN_802e8338(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_802c4b80(param_1);
  iVar2 = thunk_FUN_805e5124(s_BCM5461_8081e9fc,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_802c4b80(param_1);
    iVar2 = thunk_FUN_805e5124(s_BCM5464_8081ea04,uVar1);
    if (iVar2 != 0) {
      uVar1 = FUN_802c4b80(param_1);
      iVar2 = thunk_FUN_805e5124(s_BCM5466_8081ea0c,uVar1);
      if (iVar2 == 0) {
        FUN_802edcf0(param_1,param_2);
        return;
      }
      uVar1 = FUN_802c4b80(param_1);
      iVar2 = thunk_FUN_805e5124(s_BCM5482_8081ea14,uVar1);
      if (iVar2 == 0) {
        FUN_802edff8(param_1,param_2);
        return;
      }
      uVar1 = FUN_802c4b80(param_1);
      iVar2 = thunk_FUN_805e5124(s_BCM5421S_8081ea1c,uVar1);
      if (iVar2 == 0) {
        FUN_802ed8a4(param_1);
        return;
      }
      return;
    }
  }
  FUN_802ed904(param_1,param_2);
  return;
}


/* 0x802e8440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e8440(ushort param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_40 [20];
  undefined4 local_2c;

  uVar7 = (uint)param_1;
  iVar1 = uVar7 * 0xc0;
  puVar2 = (undefined2 *)FUN_802e7c60(uVar7);
  uVar3 = FUN_802e4170(uVar7);
  *(undefined4 *)(puVar2 + 0x12) = uVar3;
  uVar8 = *(undefined4 *)(puVar2 + 0x12);
  uVar9 = *(undefined4 *)(puVar2 + 0x20);
  local_2c = *(undefined4 *)(puVar2 + 0x2c);
  uVar3 = *(undefined4 *)(puVar2 + 0x94);
  FUN_802ca904(uVar7,auStack_40);
  if (*(int *)(puVar2 + 6) == 3) {
    FUN_802e5840(puVar2[1]);
  }
  *(undefined4 *)(puVar2 + 0x82) = 1;
  FUN_802e7170(*puVar2,4,0,0,0);
  *(undefined4 *)(iVar1 + -0x7f673fe0) = *(undefined4 *)(puVar2 + 0x12);
  *(undefined4 *)(iVar1 + -0x7f673fbc) = *(undefined4 *)(puVar2 + 0x20);
  *(undefined4 *)(&DAT_8098c054 + iVar1) = *(undefined4 *)(puVar2 + 0x2c);
  iVar4 = FUN_802d6668(uVar7);
  switch(iVar4) {
  case 0:
  case 3:
    if ((*(int *)(puVar2 + 0x84) != 1) && (*(int *)(puVar2 + 0x14) == 1)) {
      return;
    }
    *(undefined4 *)(puVar2 + 0x84) = 2;
    uVar7 = FUN_802ce764(param_1);
    if ((((*(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0) &&
         (uVar7 = FUN_802ce764(param_1),
         *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0xbad0001)) &&
        (uVar7 = FUN_802ce764(param_1),
        *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0xbad0002)) &&
       (uVar7 = FUN_802ce764(param_1),
       *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0xbad0003)) {
      return;
    }
    FUN_802db2b8((undefined1)DAT_8072cbf0,param_1,0);
    FUN_802db2b0((undefined1)DAT_8072cbf0,param_1,0);
    FUN_802db2a8((undefined1)DAT_8072cbf0,param_1,0);
    *(undefined4 *)(puVar2 + 0x34) = 0;
    *(undefined4 *)(puVar2 + 0x36) = *(undefined4 *)(puVar2 + 0x34);
    *(undefined4 *)(puVar2 + 0x30) = *(undefined4 *)(puVar2 + 0x36);
    FUN_800dd24c(param_1,0);
    FUN_802e8138(param_1);
    FUN_802e38d4(puVar2);
    uVar7 = FUN_802ce764(param_1);
    if ((*(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0xbad0001) ||
       (uVar7 = FUN_802ce764(param_1),
       *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0xbad0003)) {
      uVar7 = FUN_802ce764(param_1);
      *(undefined4 *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0;
    }
    if (iVar4 != 3) {
      FUN_802e7f38(param_1,iVar4);
      uVar7 = FUN_802ce764(param_1);
      *(undefined4 *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0;
      uVar6 = FUN_802ce764(param_1);
      FUN_802dc088(uVar6);
      return;
    }
    FUN_802cd9e4(param_1,0);
    FUN_802e8338(param_1,0);
switchD_802e8544_caseD_1:
    *(undefined4 *)(puVar2 + 0x84) = 1;
    uVar7 = FUN_802ce764(param_1);
    if (((*(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0) ||
        (uVar7 = FUN_802ce764(param_1),
        *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0xbad0001)) ||
       (uVar7 = FUN_802ce764(param_1),
       *(int *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0xbad0002)) {
      FUN_802e7fac(param_1);
      iVar5 = FUN_802e38b0(puVar2);
      if (iVar5 == 0) {
        iVar4 = 10;
      }
      else {
        *(undefined4 *)(puVar2 + 0x12) = uVar8;
        *(undefined4 *)(puVar2 + 0x94) = uVar3;
        *(undefined4 *)(puVar2 + 0x20) = uVar9;
        *(undefined4 *)(puVar2 + 0x2c) = local_2c;
        *(undefined4 *)(iVar1 + -0x7f673fe0) = *(undefined4 *)(puVar2 + 0x12);
        *(undefined4 *)(iVar1 + -0x7f673fbc) = *(undefined4 *)(puVar2 + 0x20);
        *(undefined4 *)(&DAT_8098c054 + iVar1) = *(undefined4 *)(puVar2 + 0x2c);
        iVar1 = FUN_802e2c08(param_1);
        if (iVar1 != 0) {
          *(undefined4 *)(puVar2 + 0x14) = 1;
          FUN_802db2a0(1,puVar2[1],4);
          FUN_802db2b0(1,puVar2[1],4);
          FUN_802db2a8(1,puVar2[1],4);
          *(undefined4 *)(puVar2 + 0x34) = 4;
          *(undefined4 *)(puVar2 + 0x36) = *(undefined4 *)(puVar2 + 0x34);
          *(undefined4 *)(puVar2 + 0x30) = *(undefined4 *)(puVar2 + 0x36);
          FUN_802e7f38(param_1,iVar4);
          if (iVar4 == 4 || iVar4 == 7) {
            FUN_802cd9e4(param_1,1);
          }
          uVar7 = FUN_802ce764(param_1);
          *(undefined4 *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0;
          uVar6 = FUN_802ce764(param_1);
          FUN_802dc088(uVar6);
          if (iVar4 != 3) {
            FUN_802db2b8((undefined1)DAT_8072cbf0,param_1,1);
            FUN_802db2a0((undefined1)DAT_8072cbf0,param_1,1);
            *(undefined4 *)(puVar2 + 0x30) = 4;
          }
          iVar1 = FUN_802f5c20(param_1);
          FUN_800f20e8(*(undefined4 *)(iVar1 * 4 + -0x7f61a6a0),2000);
          return;
        }
        iVar4 = 10;
      }
switchD_802e8544_caseD_8:
      *(undefined4 *)(puVar2 + 0x84) = 1;
      iVar1 = FUN_802cf228(param_1);
      if ((iVar1 == 0) && (iVar1 = FUN_802cf30c(param_1), iVar1 != 0)) {
        uVar7 = FUN_802ce764(param_1);
        uVar3 = 0xbad0002;
      }
      else {
        uVar7 = FUN_802ce764(param_1);
        uVar3 = 0xbad0001;
      }
      *(undefined4 *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = uVar3;
LAB_802e8a44:
      uVar6 = FUN_802ce764(param_1);
      FUN_802dc088(uVar6);
      iVar1 = FUN_802cffa4(param_1);
      if (iVar1 != 0) {
        FUN_802cd9e4(param_1,1);
        FUN_802e8338(param_1,1);
      }
      if (*(int *)(puVar2 + 6) != 0) {
        *(undefined4 *)(puVar2 + 6) = 0;
        *(undefined4 *)(puVar2 + 0x12) = 0;
        *(undefined4 *)(puVar2 + 0x24) = 0;
        FUN_802ec330();
      }
      FUN_802e7f38(param_1,iVar4);
    }
switchD_802e8544_caseD_2:
    return;
  case 1:
  case 4:
  case 6:
  case 7:
    goto switchD_802e8544_caseD_1;
  default:
    goto switchD_802e8544_caseD_2;
  case 5:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
    *(undefined4 *)(puVar2 + 0x14) = 0;
    uVar7 = FUN_802ce764(param_1);
    *(undefined4 *)((uVar7 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0xbad0003;
    goto LAB_802e8a44;
  case 8:
    goto switchD_802e8544_caseD_8;
  }
}


/* 0x802e8ad8 */

void FUN_802e8ad8(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = (uint)param_1[1];
  uVar5 = 0;
  if (uVar1 < 0x31) {
    uVar4 = uVar1 - 1;
    do {
      if (*param_1 <= uVar5) {
        return;
      }
      if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(param_1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
      }
      if (uVar3 != 0) {
        uVar3 = FUN_802ce6fc(uVar1 & 0xffff);
        uVar5 = uVar5 + 1;
        if ((uVar3 & 0xff) == DAT_8072cbf0) {
          iVar2 = FUN_802e7c60(uVar1 & 0xffff);
          *(undefined4 *)(iVar2 + 0x30) = 1;
          FUN_802e7170(uVar4 & 0xffff,1,0,0,0);
        }
      }
      uVar1 = uVar1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar1 < 0x31);
  }
  return;
}


/* 0x802e8c08 */

void FUN_802e8c08(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = (uint)param_1[1];
  uVar5 = 0;
  if (uVar1 < 0x31) {
    uVar4 = uVar1 - 1;
    do {
      if (*param_1 <= uVar5) {
        return;
      }
      if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(param_1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
      }
      if (uVar3 != 0) {
        uVar3 = FUN_802ce6fc(uVar1 & 0xffff);
        uVar5 = uVar5 + 1;
        if ((uVar3 & 0xff) == DAT_8072cbf0) {
          iVar2 = FUN_802e7c60(uVar1 & 0xffff);
          FUN_802e7170(uVar4 & 0xffff,2,0,0,0);
          *(undefined4 *)(iVar2 + 0x30) = 0;
        }
      }
      uVar1 = uVar1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar1 < 0x31);
  }
  return;
}


/* 0x802e8d34 */

void FUN_802e8d34(ushort param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 local_20;
  ushort local_1e;
  uint auStack_1c [3];

  iVar1 = FUN_802e7c60(param_1);
  switch(param_2) {
  case 1:
    uVar2 = 10;
    goto LAB_802e8d88;
  case 2:
    uVar2 = 100;
LAB_802e8d88:
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x54) = uVar2;
    break;
  case 3:
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 10;
    break;
  case 4:
  case 8:
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 100;
    break;
  case 5:
  case 0xb:
    goto LAB_802e8df4;
  case 6:
  case 9:
    *(undefined4 *)(iVar1 + 0x34) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 1000;
    break;
  case 7:
    *(undefined4 *)(iVar1 + 0x54) = 10;
LAB_802e8df4:
    *(undefined4 *)(iVar1 + 0x34) = 1;
  }
  *(undefined4 *)(iVar1 + 0x58) = param_2;
  if (((*(int *)(iVar1 + 0xc) == 3) || (*(int *)(iVar1 + 0xc) == 2)) &&
     (uVar3 = (uint)param_1, *(int *)(iVar1 + 0x30) != 0)) {
    if (uVar3 != 0 && uVar3 < 0x61) {
      auStack_1c[uVar3 - 1 >> 5] = auStack_1c[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
    }
    local_20 = 1;
    local_1e = param_1;
    FUN_802e8c08(&local_20);
    FUN_800ee3fc(0xfa);
    FUN_802e8ad8(&local_20);
  }
  return;
}


/* 0x802e8ea0 */

void FUN_802e8ea0(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar1 = (uint)param_1[1];
  uVar6 = 0;
  iVar7 = 0;
  if (uVar1 < 0x31) {
    uVar5 = uVar1 - 1;
    do {
      if (*param_1 <= uVar6) break;
      if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(param_1 + 2 + (uVar5 >> 5) * 2) & 1 << (uVar5 & 0x1f);
      }
      if (uVar3 != 0) {
        uVar3 = FUN_802ce6fc(uVar1 & 0xffff);
        uVar6 = uVar6 + 1;
        if ((uVar3 & 0xff) == DAT_8072cbf0) {
          iVar7 = iVar7 + 1;
        }
        else if (uVar1 != 0 && uVar1 < 0x61) {
          *(uint *)(param_1 + (uVar5 >> 5) * 2 + 2) =
               *(uint *)(param_1 + (uVar5 >> 5) * 2 + 2) & ~(1 << (uVar5 & 0x1f));
        }
      }
      uVar5 = uVar5 + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x31);
  }
  puVar4 = param_1 + 2;
  if (iVar7 != 0) {
    if (puVar4 != (ushort *)0x0) {
      uVar1 = 0;
      do {
        if (*(int *)puVar4 != 0) {
          iVar2 = FUN_800eed0c(*(undefined4 *)puVar4);
          uVar1 = uVar1 * 0x20 + iVar2 + 1;
          if (uVar1 < 0x61) goto LAB_802e9030;
          break;
        }
        uVar1 = uVar1 + 1;
        puVar4 = puVar4 + 2;
      } while (uVar1 < 3);
    }
    uVar1 = 0xffffffff;
LAB_802e9030:
    param_1[1] = (ushort)uVar1;
    *param_1 = (ushort)iVar7;
    FUN_802e8c08(param_1);
    FUN_800ee3fc(0xfa);
    FUN_802e8ad8(param_1);
  }
  return;
}


/* 0x802e907c */

void FUN_802e907c(undefined2 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_802e7c60(param_1);
  if ((param_2 != *(int *)(iVar1 + 0x120)) &&
     (((*(int *)(iVar1 + 0x120) = param_2, param_2 == 0 || (*(int *)(iVar1 + 0x18) != 2)) ||
      ((*(int *)(iVar1 + 0x54) != 10 && (*(int *)(iVar1 + 0x54) != 100)))))) {
    FUN_802ef5e4(param_1,param_2);
  }
  return;
}


/* 0x802e9108 */

void FUN_802e9108(undefined2 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_802e7c60(param_1);
  *(undefined4 *)(iVar1 + 0x38) = param_2;
  return;
}


/* 0x802e9138 */

void FUN_802e9138(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 1) {
    iVar1 = FUN_802c5414(*(undefined2 *)(param_1 + 2),3);
    iVar2 = 1;
    if (iVar1 != 0) {
      iVar2 = 2;
    }
  }
  else {
    FUN_802c550c(*(undefined2 *)(param_1 + 2));
    iVar2 = 1;
  }
  if (iVar2 != *(int *)(param_1 + 0x3c)) {
    *(int *)(param_1 + 0x3c) = iVar2;
  }
  return;
}


/* 0x802e919c */

void FUN_802e919c(undefined2 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_802e7c60(param_1);
  *(int *)(iVar1 + 0x40) = param_2;
  if (param_2 - 2U < 2 || param_2 == 4) {
    FUN_802c5dd4(param_1,param_2);
  }
  return;
}


/* 0x802e91fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e91fc(void)

{
  uint uVar1;
  short sVar4;
  int iVar2;
  int iVar3;
  uint uVar5;

  _DAT_8091da00 = FUN_805e4410();
  uVar5 = 1;
  while( true ) {
    uVar1 = FUN_802ce9a8(1);
    if (uVar1 < (uVar5 & 0xffff)) break;
    sVar4 = FUN_802ce79c(1,uVar5 & 0xffff);
    iVar2 = FUN_802e7c60(sVar4);
    if (*(int *)(iVar2 + 0x30) != 0) {
      iVar3 = FUN_802ef6a0(iVar2);
      if (iVar3 != 0) {
        FUN_802e7170(sVar4 + -1,5,0,0,0);
      }
    }
    FUN_802f6634(iVar2);
    uVar5 = uVar5 + 1;
  }
  if ((DAT_8081ea26 & 1) != 0) {
    FUN_802e9438(1);
  }
  DAT_8081ea26 = DAT_8081ea26 + 1;
  if (DAT_8081ea26 == DAT_8081e9d4) {
    FUN_802e966c();
    DAT_8081ea26 = 0;
  }
  FUN_802e3e90();
  return;
}


/* 0x802e9314 */

int FUN_802e9314(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 1) * 2;
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 2;
  }
  if ((param_1 & 4) != 0) {
    iVar1 = iVar1 + 4;
  }
  if ((param_1 & 8) != 0) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}


/* 0x802e9348 */

int FUN_802e9348(undefined2 param_1,uint param_2,int *param_3)

{
  undefined2 uVar4;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar5;

  iVar5 = 0;
  if ((param_2 & 1) != 0) {
    uVar4 = FUN_802e38f8(param_1);
    *(undefined2 *)param_3 = uVar4;
    param_3 = (int *)((int)param_3 + 2);
    iVar5 = 2;
  }
  if ((param_2 & 2) != 0) {
    uVar4 = FUN_802e3938(param_1);
    *(undefined2 *)param_3 = uVar4;
    param_3 = (int *)((int)param_3 + 2);
    iVar5 = iVar5 + 2;
  }
  if ((param_2 & 4) != 0) {
    iVar1 = FUN_802c6218(param_1,0xb);
    *param_3 = iVar1;
    param_3 = param_3 + 1;
    iVar5 = iVar5 + 4;
  }
  if ((param_2 & 8) != 0) {
    iVar1 = FUN_802c6218(param_1,8);
    iVar2 = FUN_802c6218(param_1,10);
    iVar3 = FUN_802c6218(param_1,9);
    *param_3 = iVar1 + iVar2 + iVar3;
    iVar5 = iVar5 + 4;
  }
  return iVar5;
}


/* 0x802e9438 */

void FUN_802e9438(void)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;

  iVar13 = 0;
  iVar14 = 0;
  do {
    puVar11 = (ushort *)(iVar14 + -0x7f618cf0);
    if ((*puVar11 != 0) &&
       (iVar1 = FUN_802e9314(*(undefined4 *)(iVar14 + -0x7f618ce0)), (uint)*puVar11 * iVar1 < 0x1ec)
       ) {
      iVar2 = FUN_800e8e34();
      if (iVar2 == 0) {
        return;
      }
      FUN_800ecd04(iVar2,4);
      puVar3 = (ushort *)FUN_800ecd24(iVar2,1,0x10);
      uVar10 = 0;
      *puVar3 = *puVar11;
      puVar7 = (undefined4 *)(iVar14 + -0x7f618cec);
      puVar3[1] = *(ushort *)(iVar14 + -0x7f618cee);
      puVar8 = puVar3;
      do {
        puVar8 = puVar8 + 2;
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar10 = uVar10 + 1;
        *(undefined4 *)puVar8 = uVar4;
      } while (uVar10 < 3);
      puVar7 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
      *puVar7 = *(undefined4 *)(iVar14 + -0x7f618ce0);
      iVar1 = FUN_800ecd24(iVar2,3,(uint)*puVar11 * iVar1);
      puVar5 = (undefined1 *)FUN_800ecd24(iVar2,4,1);
      *puVar5 = (char)iVar13;
      uVar10 = (uint)puVar3[1];
      uVar12 = 0;
      uVar9 = uVar10;
      while ((uVar9 < 0x31 && (uVar12 < *puVar3))) {
        if ((puVar3 + 2 == (ushort *)0x0) || (uVar9 == 0 || 0x60 < uVar9)) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(puVar3 + 2 + (uVar9 - 1 >> 5) * 2) & 1 << (uVar9 - 1 & 0x1f);
        }
        if (uVar9 != 0) {
          uVar12 = uVar12 + 1;
          iVar6 = FUN_802e9348(uVar10 & 0xffff,*(undefined4 *)(iVar14 + -0x7f618ce0),iVar1);
          iVar1 = iVar1 + iVar6;
        }
        uVar10 = uVar10 + 1;
        uVar9 = uVar10 & 0xffff;
      }
      FUN_8011b050(iVar2);
    }
    iVar13 = iVar13 + 1;
    iVar14 = iVar14 + 0x14;
  } while (iVar13 < 3);
  return;
}


/* 0x802e966c */

void FUN_802e966c(void)

{
  ushort uVar2;
  int iVar1;
  uint *puVar3;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  undefined1 auStack_a8 [120];
  uint local_30 [4];

  sVar6 = 0;
  uVar7 = 1;
  uVar2 = FUN_802ce9a8(1);
  uVar4 = 0;
  puVar3 = local_30;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar5 = 1;
  if (uVar2 != 0) {
    uVar4 = 1;
    do {
      iVar1 = FUN_80119550(uVar4);
      if (iVar1 == 3) {
        if (sVar6 == 0) {
          uVar7 = uVar5;
        }
        sVar6 = sVar6 + 1;
        if (uVar4 != 0 && uVar4 < 0x61) {
          local_30[uVar4 - 1 >> 5] = local_30[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
        }
      }
      uVar5 = uVar5 + 1;
      uVar4 = (uint)uVar5;
    } while (uVar5 <= uVar2);
  }
  FUN_80604a5c(auStack_a8,0x74);
  if (sVar6 != 0) {
    FUN_8011d1c8(uVar7,sVar6,local_30,auStack_a8,500);
  }
  return;
}


/* 0x802e97a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e97a8(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  FUN_80621c94(_DAT_8098c0c4,0xffffffff);
  uVar1 = FUN_802ce764(param_1);
  uVar2 = FUN_802c6218(param_1,0);
  iVar3 = ((uVar1 & 0xffff) - 1) * 0x88;
  if (uVar2 < *(uint *)(iVar3 + -0x7f61a674)) {
    *(int *)(iVar3 + -0x7f61a678) = *(int *)(iVar3 + -0x7f61a678) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a674) = uVar2;
  uVar1 = FUN_802c6218(param_1,1);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a66c)) {
    *(int *)(iVar3 + -0x7f61a670) = *(int *)(iVar3 + -0x7f61a670) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a66c) = uVar1;
  uVar1 = FUN_802c6218(param_1,3);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a664)) {
    *(int *)(iVar3 + -0x7f61a668) = *(int *)(iVar3 + -0x7f61a668) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a664) = uVar1;
  uVar1 = FUN_802c6218(param_1,2);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a65c)) {
    *(int *)(iVar3 + -0x7f61a660) = *(int *)(iVar3 + -0x7f61a660) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a65c) = uVar1;
  uVar1 = FUN_802c6218(param_1,7);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a654)) {
    *(int *)(iVar3 + -0x7f61a658) = *(int *)(iVar3 + -0x7f61a658) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a654) = uVar1;
  uVar1 = FUN_802c6218(param_1,8);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a64c)) {
    *(int *)(iVar3 + -0x7f61a650) = *(int *)(iVar3 + -0x7f61a650) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a64c) = uVar1;
  uVar1 = FUN_802c6218(param_1,10);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a644)) {
    *(int *)(iVar3 + -0x7f61a648) = *(int *)(iVar3 + -0x7f61a648) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a644) = uVar1;
  uVar1 = FUN_802c6218(param_1,9);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a63c)) {
    *(int *)(iVar3 + -0x7f61a640) = *(int *)(iVar3 + -0x7f61a640) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a63c) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x23);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a634)) {
    *(int *)(iVar3 + -0x7f61a638) = *(int *)(iVar3 + -0x7f61a638) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a634) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x24);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a62c)) {
    *(int *)(iVar3 + -0x7f61a630) = *(int *)(iVar3 + -0x7f61a630) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a62c) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1a);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a624)) {
    *(int *)(iVar3 + -0x7f61a628) = *(int *)(iVar3 + -0x7f61a628) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a624) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1b);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a61c)) {
    *(int *)(iVar3 + -0x7f61a620) = *(int *)(iVar3 + -0x7f61a620) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a61c) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1c);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a614)) {
    *(int *)(iVar3 + -0x7f61a618) = *(int *)(iVar3 + -0x7f61a618) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a614) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1d);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a60c)) {
    *(int *)(iVar3 + -0x7f61a610) = *(int *)(iVar3 + -0x7f61a610) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a60c) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1e);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a604)) {
    *(int *)(iVar3 + -0x7f61a608) = *(int *)(iVar3 + -0x7f61a608) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a604) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x1f);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a5fc)) {
    *(int *)(iVar3 + -0x7f61a600) = *(int *)(iVar3 + -0x7f61a600) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a5fc) = uVar1;
  uVar1 = FUN_802c6218(param_1,0x14);
  if (uVar1 < *(uint *)(iVar3 + -0x7f61a67c)) {
    *(int *)(iVar3 + -0x7f61a680) = *(int *)(iVar3 + -0x7f61a680) + 1;
  }
  *(uint *)(iVar3 + -0x7f61a67c) = uVar1;
  FUN_80621a38(_DAT_8098c0c4);
  return;
}


/* 0x802e9d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e9d30(void)

{
  _DAT_8091d9f0 = 0;
  _DAT_8091d9ec = 0;
  _DAT_8091d9d8 = 0;
  _DAT_8091d9f4 = 0;
  _DAT_8091d9f8 = 0;
  _DAT_8091d9d4 = 0;
  _DAT_8091d9fc = FUN_80611ff8(0);
  if (_DAT_8091d9fc == 0) {
    FUN_800edcbc(s_ppmgr_slaveutil_c_8081ea28,0x9ff,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d9fc,s_logging_mutex_sem_8081ea3c,0);
  return;
}


/* 0x802e9dc0 */

void FUN_802e9dc0(int param_1)

{
  if (*(int *)(param_1 + 0x5c) < 1) {
    FUN_802c56d4(*(undefined2 *)(param_1 + 2));
  }
  else {
    FUN_802c556c(*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}


/* 0x802e9e0c */

undefined4 FUN_802e9e0c(undefined2 param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = FUN_802e7c60(param_1);
  bVar1 = false;
  uVar5 = 0;
  if (*(int *)(iVar2 + 0xc) != 3) {
    return 0;
  }
  if ((*(int *)(iVar2 + 0x8c) != 10) && (*(int *)(iVar2 + 0x8c) != 5)) {
    return 0;
  }
  if (999 < *(uint *)(iVar2 + 0x54)) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x58);
  if (iVar3 < 1) {
LAB_802e9ea0:
    iVar4 = 0;
    if ((*(ushort *)(iVar2 + 0xa4) & 0x1000) == 0) goto LAB_802e9ec8;
    if ((*(ushort *)(iVar2 + 0xcc) & 0x10) != 0) {
      return 0;
    }
    bVar1 = true;
  }
  else {
    if (2 < iVar3) {
      iVar4 = 1;
      if (iVar3 < 5) {
        uVar5 = 0;
        goto LAB_802e9ec8;
      }
      goto LAB_802e9ea0;
    }
    iVar4 = 1;
  }
  uVar5 = 1;
LAB_802e9ec8:
  if (bVar1 || iVar4 != 0) {
    *param_2 = uVar5;
    *param_3 = iVar4;
    return 1;
  }
  return 0;
}


/* 0x802e9efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802e9efc(undefined2 param_1,uint *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uVar6;

  iVar2 = FUN_802e7c60(param_1);
  iVar3 = FUN_802f5c20(param_1);
  uVar4 = FUN_800f1fe0(FUN_802e82e4,param_1);
  *(undefined4 *)(iVar3 * 4 + -0x7f61a6a0) = uVar4;
  uVar4 = FUN_802cf694(param_1);
  switch(uVar4) {
  case 1:
    iVar2 = FUN_802f5c20(param_1);
    uVar4 = FUN_806162a4();
    *(undefined4 *)(iVar2 * 4 + -0x7f61a690) = uVar4;
    goto LAB_802ea16c;
  case 2:
    iVar3 = FUN_802f5c20(param_1);
    uVar4 = FUN_806162a4();
    *(undefined4 *)(iVar3 * 4 + -0x7f61a690) = uVar4;
    iVar3 = FUN_802cfce0(param_1);
    if (iVar3 != 0) {
      uVar5 = FUN_802f5c20(param_1);
      *param_2 = *param_2 | 1 << (uVar5 & 0x1f);
      FUN_802cd9e4(param_1,1);
      uVar4 = FUN_802cf8e4(param_1);
      *(undefined4 *)(iVar2 + 0x128) = uVar4;
      FUN_802cf9b4(*(undefined4 *)(iVar2 + 0x128),param_1);
      uVar4 = FUN_802d6668(param_1);
      switch(uVar4) {
      default:
        return;
      case 1:
      case 4:
        FUN_802e7f38(param_1,2);
        return;
      case 5:
      case 9:
      case 0xb:
      case 0xc:
      case 0xd:
        FUN_802e7f38(param_1,uVar4);
        uVar5 = FUN_802ce764(param_1);
        *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0xbad0003;
        break;
      case 6:
      case 7:
        FUN_80113e7c(param_1,0x19);
        uVar5 = FUN_802ce764(param_1);
        *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0;
        uVar6 = FUN_802ce764(param_1);
        FUN_802dc088(uVar6);
        FUN_802e7f38(param_1,5);
        return;
      case 8:
        uVar5 = FUN_802ce764(param_1);
        *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0xbad0001;
        uVar6 = FUN_802ce764(param_1);
        FUN_802dc088(uVar6);
        FUN_802e7f38(param_1,uVar4);
        return;
      }
      goto LAB_802ea370;
    }
LAB_802ea16c:
    FUN_802cd9e4(param_1,0);
    break;
  case 3:
    iVar3 = FUN_802f5c20(param_1);
    uVar4 = FUN_806162a4();
    *(undefined4 *)(iVar3 * 4 + -0x7f61a690) = uVar4;
    iVar3 = FUN_802cedb8(param_1);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = FUN_802f5c20(param_1);
    *param_2 = *param_2 | 1 << (uVar5 & 0x1f);
    uVar4 = FUN_802cf8e4(param_1);
    *(undefined4 *)(iVar2 + 0x128) = uVar4;
    FUN_802cf9b4(*(undefined4 *)(iVar2 + 0x128),param_1);
    iVar3 = FUN_802d6668(param_1);
    if (iVar3 == 8) {
      uVar5 = FUN_802ce764(param_1);
      *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0xbad0002;
      uVar6 = FUN_802ce764(param_1);
      FUN_802dc088(uVar6);
      FUN_802e7f38(param_1,8);
    }
    else if ((iVar3 == 9 || iVar3 == 0xb) || (iVar3 == 0xd)) {
      uVar5 = FUN_802ce764(param_1);
      *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0xbad0003;
      uVar6 = FUN_802ce764(param_1);
      FUN_802dc088(uVar6);
      FUN_802e7f38(param_1,iVar3);
    }
    else if (iVar3 == 1) {
      FUN_802e7f38(param_1,2);
      uVar5 = FUN_802ce764(param_1);
      if ((*(int *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0) &&
         (uVar5 = FUN_802ce764(param_1),
         *(int *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) != 0xbad0002)) {
        return;
      }
      uVar5 = FUN_802ce764(param_1);
      uVar1 = (undefined1)DAT_8072cbf0;
      *(undefined4 *)((uVar5 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) = 0;
      FUN_802db2b8(uVar1,param_1,0);
      *(undefined4 *)(iVar2 + 0x60) = 0;
    }
LAB_802ea370:
    uVar6 = FUN_802ce764(param_1);
    FUN_802dc088(uVar6);
    break;
  case 5:
    FUN_802c4bb8(param_1,1);
    FUN_802c50cc(param_1);
  }
  return;
}


/* 0x802ea3d0 */

void FUN_802ea3d0(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_8081f0c0 == 0) {
    if (PTR_s_DUMPCNTRS_8081ea58 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_DUMPCNTRS_8081ea50;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_neginit_8081ea68 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_8081f0c0 = 1;
  }
  return;
}


/* 0x802ea44c */

undefined4 FUN_802ea44c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar2;
  undefined4 uVar1;
  uint uVar3;

  uVar2 = FUN_805e4980(*(undefined4 *)(param_3 + 4),0,10);
  if (uVar2 == 0 || 0x30 < uVar2) {
    FUN_805f2918(s_Invalid_slot_port_argument__8081f0c4);
  }
  else if (param_2 == 3) {
    uVar3 = FUN_805e4980(*(undefined4 *)(param_3 + 8),0,10);
    if (uVar3 < 0x3b) {
      uVar1 = FUN_802c6218(uVar2,uVar3);
      FUN_805f2918(s_cntr__i_val__10u_8081f104,uVar3,uVar1);
    }
    else {
      FUN_805f2918(s_invalid_counter_ID_argument__8081f0e4);
    }
  }
  else {
    uVar3 = 0;
    do {
      uVar1 = FUN_802c6218(uVar2,uVar3);
      FUN_805f2918(s_cntr__2i_val__10u_8081f118,uVar3,uVar1);
      if (uVar3 < 0x3b) {
        uVar1 = FUN_802c6218(uVar2,uVar3 + 1);
        FUN_805f2918(s_cntr__2i_val__10u_8081f130,uVar3 + 1,uVar1);
      }
      else {
        FUN_805f2918(&DAT_8081f148);
      }
      uVar3 = uVar3 + 2;
    } while (uVar3 < 0x3b);
  }
  return 0;
}


/* 0x802ea5a4 */

undefined4 FUN_802ea5a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar2;
  int iVar1;

  uVar2 = FUN_805e4980(*(undefined4 *)(param_3 + 4),0,10);
  if (uVar2 == 0 || 0x30 < uVar2) {
    FUN_805f2918(s_Invalid_slot_port_argument__8081f14c);
  }
  else {
    iVar1 = (uint)(ushort)(uVar2 - 1) * 0x88;
    FUN_805f2918(s_Poll___0x_08x__08x___0x_08x__08x_8081f16c,*(undefined4 *)(iVar1 + -0x7f61a678),
                 *(undefined4 *)(iVar1 + -0x7f61a674),*(undefined4 *)(iVar1 + -0x7f61a658),
                 *(undefined4 *)(iVar1 + -0x7f61a654));
  }
  return 0;
}


/* 0x802ea654 */

undefined4 FUN_802ea654(void)

{
  FUN_805f2918(s_QA_and_DEBUG_PPMGR_not_turned_on_8081f190);
  return 0;
}


/* 0x802ea67c */

undefined4 FUN_802ea67c(void)

{
  FUN_805f2918(s_DEBUG_PPMGR_not_defined__No_trac_8081f1c4);
  return 0;
}


/* 0x802ea6a4 */

void FUN_802ea6a4(void)

{
  FUN_805f2918(s_DEBUG_PPMGR_not_defined__No_trac_8081f1f8);
  return;
}


/* 0x802ea6cc */

void FUN_802ea6cc(void)

{
  FUN_805f2918(s_DEBUG_PPMGR_not_defined__No_trac_8081f22c);
  return;
}


/* 0x802ea6f4 */

void FUN_802ea6f4(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = 0;
  if (param_2 != 0) {
    do {
      FUN_805f2918(s_Log_Entry__i_8081f260,uVar8 + 1);
      uVar2 = FUN_80406104(param_1 + 2);
      uVar2 = FUN_80406184(uVar2);
      FUN_805f2918(s_port__2i_errorType__i_timeStamp___8081f270,*param_1,
                   *(undefined4 *)(param_1 + 4),uVar2);
      FUN_805f2918(s_Cached_Registers_8081f298);
      puVar3 = param_1;
      uVar7 = 0;
      do {
        if (uVar7 == 3) {
          FUN_805f2918(&DAT_8081f2ac);
        }
        puVar1 = puVar3 + 6;
        puVar3 = puVar3 + 1;
        uVar6 = uVar7 + 1;
        FUN_805f2918(s_reg__i___0x_04x_8081f2b0,uVar7,*puVar1);
        uVar7 = uVar6;
      } while (uVar6 < 6);
      iVar4 = 0;
      FUN_805f2918(s_Phy_Dump_8081f2c4);
      uVar7 = 0;
      do {
        uVar6 = 0;
        puVar3 = param_1 + iVar4;
        iVar5 = iVar4;
        do {
          puVar1 = puVar3 + 0xc;
          puVar3 = puVar3 + 1;
          iVar4 = iVar5 + 1;
          uVar6 = uVar6 + 1;
          FUN_805f2918(s_0x_02x__0x_04x_8081f2d0,iVar5,*puVar1);
          iVar5 = iVar4;
        } while (uVar6 < 4);
        uVar7 = uVar7 + 1;
        FUN_805f2918(&DAT_8081f2e0);
      } while (uVar7 < 8);
      param_1 = param_1 + 0x2c;
      FUN_805f2918(&DAT_8081f2e4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
  }
  FUN_805f2918(&DAT_8081f2e8);
  return;
}


/* 0x802ea898 */

undefined4 FUN_802ea898(void)

{
  FUN_802ea6f4();
  return 0;
}


/* 0x802ea8c8 */

undefined4 FUN_802ea8c8(void)

{
  FUN_802ea6f4();
  return 0;
}


/* 0x802ea8e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ea8e8(void)

{
  FUN_80621c94(_DAT_8091d9fc,0xffffffff);
  _DAT_8091d9f8 = 0;
  _DAT_8091d9f4 = 0;
  FUN_80621a38(_DAT_8091d9fc);
  return 0;
}


/* 0x802ea930 */

undefined4 FUN_802ea930(void)

{
  undefined4 uVar1;

  uVar1 = FUN_806152c8(s_mPpmgrCtrl_8081f2ec);
  FUN_80613e10(uVar1);
  return 0;
}


/* 0x802ea970 */

void FUN_802ea970(ushort param_1)

{
  int iVar1;
  undefined2 *puVar2;
  char *pcVar3;
  char *pcVar4;

  if ((param_1 == 0) || (iVar1 = FUN_802cec54(param_1), iVar1 != 0)) {
    if (param_1 < 0x31) {
      puVar2 = (undefined2 *)FUN_802e7c60(param_1);
      FUN_805f2918(s_Port_ID_Information______________8081f310);
      FUN_805f2918(s_port_id____d_ext_port_id____d_8081f33c,*puVar2,puVar2[1]);
      FUN_805f2918(s_slot____ld_port_on_slot____ld_8081f36c,*(undefined4 *)(puVar2 + 2),
                   *(undefined4 *)(puVar2 + 4));
      FUN_805f2918(s_State_Machine_Information________8081f39c);
      FUN_805f2918(s_portType____d_8081f3d4,*(undefined4 *)(puVar2 + 0x12));
      pcVar3 = s_FALSE_8081f424;
      if (*(int *)(puVar2 + 0x14) != 0) {
        pcVar3 = &DAT_8081f41c;
      }
      pcVar4 = s_FALSE_8081f434;
      if (*(int *)(puVar2 + 0x24) != 0) {
        pcVar4 = &DAT_8081f42c;
      }
      FUN_805f2918(s_passedSelftest____s_startReqRece_8081f3ec,pcVar3,pcVar4);
      pcVar3 = s_FALSE_8081f45c;
      if (*(int *)(puVar2 + 0x26) != 0) {
        pcVar3 = &DAT_8081f454;
      }
      FUN_805f2918(s_snmpTrapRecieved____s_8081f43c,pcVar3);
      FUN_805f2918(s_Transciever_state__PCS_regs______8081f464);
      FUN_805f2918(s_xcvr_state____d_nextXcvrState_____8081f488,*(undefined4 *)(puVar2 + 0xc),
                   *(undefined4 *)(puVar2 + 0xe),*(undefined4 *)(puVar2 + 0x10));
      FUN_805f2918(s_Configuration_Information________8081f4c4);
      pcVar3 = s_FALSE_8081f530;
      if (*(int *)(puVar2 + 0x1a) != 0) {
        pcVar3 = &DAT_8081f528;
      }
      pcVar4 = s_FALSE_8081f540;
      if (*(int *)(puVar2 + 0x1c) != 0) {
        pcVar4 = &DAT_8081f538;
      }
      FUN_805f2918(s_fullDuplex____s_flowControl____s_8081f4fc,pcVar3,pcVar4);
      pcVar3 = s_FALSE_8081f57c;
      if (*(int *)(puVar2 + 0x16) != 0) {
        pcVar3 = &DAT_8081f574;
      }
      pcVar4 = s_FALSE_8081f58c;
      if (*(int *)(puVar2 + 0x18) != 0) {
        pcVar4 = &DAT_8081f584;
      }
      FUN_805f2918(s_linkbeat____s_adminState____s_8081f548,pcVar3,pcVar4);
      pcVar3 = s_FALSE_8081f5b4;
      if (*(int *)(puVar2 + 0x28) != 0) {
        pcVar3 = &DAT_8081f5ac;
      }
      FUN_805f2918(s_gigMaster____s_8081f594,pcVar3);
      FUN_805f2918(s_ether100Mode____ld_8081f5bc,*(undefined4 *)(puVar2 + 0x2c));
      FUN_805f2918(s_speed____ld_mauType_0_____d_8081f5d4,*(undefined4 *)(puVar2 + 0x2a),
                   *(undefined4 *)(puVar2 + 0x46));
      pcVar3 = s_FALSE_8081f63c;
      if (*(int *)(puVar2 + 0x38) != 0) {
        pcVar3 = &DAT_8081f634;
      }
      pcVar4 = s_FALSE_8081f64c;
      if (*(int *)(puVar2 + 0x3a) != 0) {
        pcVar4 = &DAT_8081f644;
      }
      FUN_805f2918(s_linkTrapEnabled___s_mauMibValid___8081f604,pcVar3,pcVar4);
      FUN_805f2918(s_mauCount____ld_currentMau____ld_8081f654,*(undefined4 *)(puVar2 + 0x3c),
                   *(undefined4 *)(puVar2 + 0x3e));
      FUN_805f2918(s_bcastlimit____ld_fc_status____ld_8081f684,*(undefined4 *)(puVar2 + 0x2e),
                   *(undefined4 *)(puVar2 + 0x1e));
      pcVar3 = s_FALSE_8081f6ec;
      if (*(int *)(puVar2 + 0x4e) != 0) {
        pcVar3 = &DAT_8081f6e4;
      }
      pcVar4 = s_FALSE_8081f6fc;
      if (*(int *)(puVar2 + 0x50) != 0) {
        pcVar4 = &DAT_8081f6f4;
      }
      FUN_805f2918(s_agentPortUp____s_trapInhibit_____8081f6b4,pcVar3,pcVar4);
      FUN_805f2918(s_dot3u_Xcvr_Regs_8081f704);
      FUN_805f2918(s_________________8081f718);
      FUN_805f2918(s_control___0x_x_status___0x_x_ven_8081f72c,puVar2[0x52],puVar2[0x53],
                   *(undefined4 *)(puVar2 + 0x58));
      FUN_805f2918(s_advert___0x_x_link____d_expansio_8081f760,puVar2[0x54],puVar2[0x56],
                   puVar2[0x55]);
      FUN_805f2918(s_regCurrent___0x_x_regStored___0x_8081f790,puVar2[0x62],puVar2[99]);
      FUN_805f2918(s_Misc_Info_8081f7b8);
      FUN_805f2918(s_________________8081f7c4);
      FUN_805f2918(s_flgJumbos_set_to__d_8081f7d8,*(undefined4 *)(puVar2 + 0x90));
      FUN_805f2918(s_XcvrType___d___lastXcvrType___d_8081f7f0,*(undefined4 *)(puVar2 + 0x94),
                   *(undefined4 *)(puVar2 + 0x96));
    }
    else {
      FUN_805f2918(s_Invalid_Port_Range__8081f2f8);
    }
  }
  return;
}


/* 0x802ead4c */

bool FUN_802ead4c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;

  uVar2 = 0;
  if (1 < param_2) {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  bVar1 = 0x2f < uVar2 - 1;
  if (bVar1) {
    FUN_805f2918(s_Invalid_slot_port_argument__8081f814);
  }
  else {
    FUN_802ea970(uVar2 & 0xffff);
  }
  return !bVar1;
}


/* 0x802eadb8 */

undefined4 FUN_802eadb8(void)

{
  FUN_805f2918(s_QA_and_DEBUG_PPMGR_not_turned_on_8081f834);
  return 0;
}


/* 0x802eade0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802eade0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == 2) {
    iVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (499 < iVar1 - 1U) {
      FUN_805f2918(s_Chosen_array_out_of_bounds___max_8081f8a4,500);
      return 0;
    }
    FUN_80621c94(_DAT_8091d9fc,0xffffffff);
    _DAT_8091d9f8 = 0;
    _DAT_8091d9f4 = 0;
    _DAT_8091d9f0 = 0;
    if (_DAT_8091d9d8 != 0) {
      FUN_805f84f8();
    }
    if (_DAT_8091d9ec != 0) {
      FUN_805f84f8();
    }
    _DAT_8091d9d8 = FUN_805f84d4(iVar1 * 0x58);
    if (_DAT_8091d9d8 == 0) {
      pcVar2 = s_Not_enough_memory_to_allocate_li_8081f8cc;
    }
    else {
      _DAT_8091d9ec = FUN_805f84d4(iVar1 * 0x58);
      if (_DAT_8091d9ec != 0) {
        _DAT_8091d9f0 = iVar1;
        FUN_80621a38(_DAT_8091d9fc);
        return 0;
      }
      pcVar2 = s_Not_enough_memory_to_allocate_li_8081f8f8;
      _DAT_8091d9ec = 0;
    }
  }
  else {
    pcVar2 = s_Invalid_number_of_arguments__nee_8081f870;
  }
  FUN_805f2918(pcVar2);
  return 0;
}


/* 0x802eaf3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802eaf3c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == 2) {
    iVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (iVar1 == 1) {
      if (_DAT_8091d9f0 == 0) {
        FUN_805f2918(s_Arrays_have_not_been_initalized__8081f948);
        return 0;
      }
      pcVar2 = s_Enabled_fault_loss_logging_8081f96c;
    }
    else {
      pcVar2 = s_Disabled_fault_loss_logging_8081f988;
    }
    FUN_805f2918(pcVar2);
    _DAT_8091d9d4 = 1;
  }
  else {
    FUN_805f2918(s_Invalid_number_of_arguments_8081f928);
  }
  return 0;
}


/* 0x802eafec */

undefined4 FUN_802eafec(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;

  uVar1 = FUN_802ce858(1);
  uVar8 = uVar1 & 0xffff;
  iVar2 = FUN_802ce9a8((undefined1)DAT_8072cbf0);
  if (uVar8 < (uVar1 + iVar2 & 0xffff)) {
    iVar9 = uVar8 * 0x130 + -0x130;
    do {
      FUN_805f2918(s_Port__i_negotiation_faults_8081f9a8,uVar8);
      puVar7 = (undefined4 *)(iVar9 + -0x7f61decc);
      uVar3 = 5;
      uVar5 = 0;
      do {
        if (uVar3 == 0 || uVar5 == 9) {
          FUN_805f2918(&DAT_8081f9c8);
        }
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar6 = uVar5 + 1;
        FUN_805f2918(s_fault_i____i_8081f9cc,uVar5,uVar4);
        uVar3 = uVar6 ^ 5;
        uVar5 = uVar6;
      } while ((int)uVar6 < 0xc);
      iVar9 = iVar9 + 0x130;
      FUN_805f2918(&DAT_8081f9dc);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)(uVar1 + iVar2 & 0xffff));
  }
  FUN_805f2918(&DAT_8081f9e0);
  return 0;
}


/* 0x802eb124 */

undefined4 FUN_802eb124(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ushort local_20;
  undefined2 local_1e [3];

  iVar8 = 0;
  uVar9 = param_1 & 0xffff;
  local_20 = 0;
  do {
    if (iVar8 == 0x18) {
      uVar2 = FUN_802c4b80(uVar9);
      iVar3 = thunk_FUN_805e5124(s_BCM5402_8081f9e4,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_802c4b80(uVar9);
        iVar3 = thunk_FUN_805e5124(s_BCM5404_8081f9ec,uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_802c4b80(uVar9);
          iVar3 = thunk_FUN_805e5124(s_BCM5421_8081f9f4,uVar2);
          if (iVar3 != 0) {
            uVar2 = FUN_802c4b80(uVar9);
            iVar3 = thunk_FUN_805e5124(s_BCM5421S_8081f9fc,uVar2);
            if (iVar3 != 0) {
              uVar2 = FUN_802c4b80(uVar9);
              iVar3 = thunk_FUN_805e5124(s_BCM5461_8081fa08,uVar2);
              if (iVar3 != 0) {
                uVar2 = FUN_802c4b80(uVar9);
                iVar3 = thunk_FUN_805e5124(s_BCM5464_8081fa10,uVar2);
                if (iVar3 != 0) {
                  uVar2 = FUN_802c4b80(uVar9);
                  iVar3 = thunk_FUN_805e5124(s_BCM5466_8081fa18,uVar2);
                  if (iVar3 != 0) {
                    uVar2 = FUN_802c4b80(uVar9);
                    iVar3 = thunk_FUN_805e5124(s_BCM5482_8081fa20,uVar2);
                    if (iVar3 != 0) goto LAB_802eb5e4;
                  }
                }
              }
            }
          }
        }
      }
      uVar6 = 0;
      iVar3 = 0;
      do {
        local_20 = (ushort)uVar6 | 7;
        iVar4 = FUN_802c578c(uVar9,0x18,uVar6 & 0xf007 | 7);
        if (iVar4 == 0) {
          pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fa28;
          goto LAB_802eba48;
        }
        iVar4 = FUN_802c571c(uVar9,0x18,&local_20);
        if (iVar4 == 0) {
          pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fa50;
          goto LAB_802eba48;
        }
        iVar4 = iVar3 + 1;
        FUN_805f2918(s_Xcvr_Reg__d_0x_x___shadow_0x_x___8081fa78,0x18,0x18,iVar3,local_20);
        uVar6 = iVar4 * 0x1000;
        iVar3 = iVar4;
      } while (iVar4 < 8);
    }
    else if (iVar8 == 0x1c) {
      uVar2 = FUN_802c4b80(uVar9);
      iVar3 = thunk_FUN_805e5124(s_BCM5402_8081faa4,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_802c4b80(uVar9);
        iVar3 = thunk_FUN_805e5124(s_BCM5404_8081faac,uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_802c4b80(uVar9);
          iVar3 = thunk_FUN_805e5124(s_BCM5421_8081fab4,uVar2);
          if (iVar3 != 0) {
            uVar2 = FUN_802c4b80(uVar9);
            iVar3 = thunk_FUN_805e5124(s_BCM5421S_8081fabc,uVar2);
            if (iVar3 != 0) {
              uVar2 = FUN_802c4b80(uVar9);
              iVar3 = thunk_FUN_805e5124(s_BCM5461_8081fac8,uVar2);
              if (iVar3 != 0) {
                uVar2 = FUN_802c4b80(uVar9);
                iVar3 = thunk_FUN_805e5124(s_BCM5464_8081fad0,uVar2);
                if (iVar3 != 0) {
                  uVar2 = FUN_802c4b80(uVar9);
                  iVar3 = thunk_FUN_805e5124(s_BCM5466_8081fad8,uVar2);
                  if (iVar3 != 0) {
                    uVar2 = FUN_802c4b80(uVar9);
                    iVar3 = thunk_FUN_805e5124(s_BCM5482_8081fae0,uVar2);
                    if (iVar3 != 0) goto LAB_802eb5e4;
                  }
                }
              }
            }
          }
        }
      }
      uVar6 = 0;
      iVar3 = 0;
      do {
        local_20 = (ushort)uVar6;
        iVar4 = FUN_802c578c(uVar9,0x1c,uVar6 & 0xfc00);
        if (iVar4 == 0) {
          pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fae8;
          goto LAB_802eba48;
        }
        iVar4 = FUN_802c571c(uVar9,0x1c,&local_20);
        if (iVar4 == 0) {
          pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fb10;
          goto LAB_802eba48;
        }
        iVar4 = iVar3 + 1;
        FUN_805f2918(s_Xcvr_Reg__d_0x_x___shadow_0x_x___8081fb38,0x1c,0x1c,iVar3,local_20);
        uVar6 = iVar4 * 0x400;
        iVar3 = iVar4;
      } while (iVar4 < 0x20);
      uVar2 = FUN_802c4b80(uVar9);
      iVar3 = thunk_FUN_805e5124(s_BCM5421_8081fb64,uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_802c4b80(uVar9);
        iVar3 = thunk_FUN_805e5124(s_BCM5421S_8081fb6c,uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_802c4b80(uVar9);
          iVar3 = thunk_FUN_805e5124(s_BCM5461_8081fb78,uVar2);
          if (iVar3 != 0) {
            uVar2 = FUN_802c4b80(uVar9);
            iVar3 = thunk_FUN_805e5124(s_BCM5464_8081fb80,uVar2);
            if (iVar3 != 0) {
              uVar2 = FUN_802c4b80(uVar9);
              iVar3 = thunk_FUN_805e5124(s_BCM5466_8081fb88,uVar2);
              if (iVar3 != 0) {
                uVar2 = FUN_802c4b80(uVar9);
                iVar3 = thunk_FUN_805e5124(s_BCM5482_8081fb90,uVar2);
                if (iVar3 != 0) goto LAB_802eb614;
              }
            }
          }
        }
      }
      bVar1 = false;
      local_1e[0] = 0;
      if ((local_20 & 1) == 0) {
        iVar3 = FUN_802c578c(param_1 & 0xffff,0x1c,local_20 | 1);
        if (iVar3 == 0) {
          pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fbf4;
          iVar8 = 0x1c;
          goto LAB_802eba48;
        }
        pcVar5 = s______________________1000X_ON_RE_8081fc1c;
      }
      else {
        bVar1 = true;
        iVar3 = FUN_802c578c(param_1 & 0xffff,0x1c,local_20 & 0xfffe);
        if (iVar3 == 0) {
          pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fb98;
          iVar8 = 0x1c;
          goto LAB_802eba48;
        }
        pcVar5 = s______________________1000X_OFF_R_8081fbc0;
      }
      FUN_805f2918(pcVar5);
      iVar3 = 0;
      do {
        iVar4 = FUN_802c571c(param_1 & 0xffff,iVar3,local_1e);
        if (iVar4 == 0) {
          pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fc50;
          iVar8 = iVar3;
          goto LAB_802eba48;
        }
        iVar4 = iVar3 + 1;
        FUN_805f2918(s_1000_X_Alt_Reg__i_0x_x____0x_04x_8081fc78,iVar3,iVar3,local_1e[0]);
        iVar3 = iVar4;
      } while (iVar4 < 0xf);
      if (bVar1) {
        uVar7 = local_20 | 1;
      }
      else {
        uVar7 = local_20 & 0xfffe;
      }
      iVar3 = FUN_802c578c(uVar9,0x1c,uVar7);
      if (iVar3 == 0) {
        pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fc9c;
        iVar8 = 0x1c;
        goto LAB_802eba48;
      }
      FUN_805f2918(s______________________1000X_RESTO_8081fcc4);
    }
    else {
LAB_802eb5e4:
      iVar3 = FUN_802c571c(param_1 & 0xffff,iVar8,&local_20);
      if (iVar3 == 0) {
        pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fcf8;
        goto LAB_802eba48;
      }
      FUN_805f2918(s_Xcvr_Reg__i_0x_x____0x_04x_8081fd20,iVar8,iVar8,local_20);
    }
LAB_802eb614:
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x20);
  uVar9 = param_1 & 0xffff;
  uVar2 = FUN_802c4b80(uVar9);
  iVar8 = thunk_FUN_805e5124(s_BCM5461_8081fd3c,uVar2);
  if (iVar8 != 0) {
    uVar2 = FUN_802c4b80(uVar9);
    iVar8 = thunk_FUN_805e5124(s_BCM5464_8081fd44,uVar2);
    if (iVar8 != 0) {
      uVar2 = FUN_802c4b80(uVar9);
      iVar8 = thunk_FUN_805e5124(s_BCM5466_8081fd4c,uVar2);
      if (iVar8 != 0) {
        uVar2 = FUN_802c4b80(uVar9);
        iVar8 = thunk_FUN_805e5124(s_BCM5482_8081fd54,uVar2);
        if (iVar8 != 0) {
          uVar2 = FUN_802c4b80(uVar9);
          iVar8 = thunk_FUN_805e5124(s_BCM5324_FE_8081fec4,uVar2);
          if (iVar8 != 0) {
            uVar2 = FUN_802c4b80(uVar9);
            iVar8 = thunk_FUN_805e5124(s_BCM5348_FE_8081fed0,uVar2);
            if (iVar8 != 0) {
              uVar2 = FUN_802c4b80(uVar9);
              iVar8 = thunk_FUN_805e5124(s_BCM5248_8081fedc,uVar2);
              if (iVar8 != 0) {
                return 1;
              }
            }
          }
          iVar8 = FUN_802c571c(param_1 & 0xffff,0x1f,&local_20);
          if (iVar8 == 0) {
            pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fee4;
            iVar8 = 0x1f;
          }
          else {
            iVar8 = FUN_802c578c(param_1 & 0xffff,0x1f,local_20 | 0x80);
            if (iVar8 == 0) {
              pcVar5 = s_Error_writing_phy_reg___i_on_por_8081ff0c;
              iVar8 = 0x1f;
            }
            else {
              iVar8 = 0x10;
              FUN_805f2918(s______________________10_100_shad_8081ff34,0x1f);
              do {
                iVar3 = FUN_802c571c(param_1 & 0xffff,iVar8,&local_20);
                if (iVar3 == 0) {
                  pcVar5 = s_Error_reading_phy_reg___i_on_por_8081ff6c;
                  goto LAB_802eba48;
                }
                FUN_805f2918(s_Xcvr_10_100_aux_Reg__d_0x_x____0_8081ff94,iVar8,iVar8,local_20);
                if (iVar8 == 0x10) {
                  iVar8 = 0x19;
                }
                else if (iVar8 == 0x1e) {
                  iVar8 = 0x1f;
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < 0x1f);
              iVar8 = FUN_802c571c(param_1 & 0xffff,0x1f,&local_20);
              if (iVar8 == 0) {
                pcVar5 = s_Error_reading_phy_reg___i_on_por_8081ffbc;
                iVar8 = 0x1f;
              }
              else {
                iVar8 = FUN_802c578c(param_1 & 0xffff,0x1f,local_20 & 0xff7f);
                if (iVar8 != 0) {
                  return 1;
                }
                pcVar5 = s_Error_writing_phy_reg___i_on_por_8081ffe4;
                iVar8 = 0x1f;
              }
            }
          }
LAB_802eba48:
          FUN_805f2918(pcVar5,iVar8,param_1);
          return 0;
        }
      }
    }
  }
  uVar9 = 0;
  FUN_805f2918(s______________________EXPANSION_R_8081fd5c);
  do {
    iVar8 = FUN_802c578c(param_1 & 0xffff,0x17,uVar9 & 0xffff | 0xf00);
    if (iVar8 == 0) {
      pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fd90;
      iVar8 = 0x17;
      goto LAB_802eba48;
    }
    iVar8 = FUN_802c571c(param_1 & 0xffff,0x15,&local_20);
    if (iVar8 == 0) {
      pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fdb8;
      iVar8 = 0x15;
      goto LAB_802eba48;
    }
    FUN_805f2918(s_Xcvr_Reg_Expansion__d_0x_x____0x_8081fde0,uVar9,uVar9,local_20);
    if (uVar9 == 2) {
      uVar9 = 3;
    }
    else if (uVar9 == 6) {
      uVar9 = 0x51;
    }
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x54);
  uVar9 = param_1 & 0xffff;
  uVar2 = FUN_802c4b80(uVar9);
  iVar8 = thunk_FUN_805e5124(s_BCM5482_8081fe08,uVar2);
  if (iVar8 == 0) {
    uVar6 = 0;
    FUN_805f2918(s______________________2NDARY_SERD_8081fe10);
    do {
      iVar8 = FUN_802c578c(uVar9,0x17,uVar6 & 0xffff | 0xe00);
      if (iVar8 == 0) {
        pcVar5 = s_Error_writing_phy_reg___i_on_por_8081fe48;
        iVar8 = 0x17;
        goto LAB_802eba48;
      }
      iVar8 = FUN_802c571c(uVar9,0x15,&local_20);
      if (iVar8 == 0) {
        pcVar5 = s_Error_reading_phy_reg___i_on_por_8081fe70;
        iVar8 = 0x15;
        goto LAB_802eba48;
      }
      FUN_805f2918(s_Xcvr_Reg_2ndary_SERDES__d_0x_x____8081fe98,uVar6,uVar6,local_20);
      if (uVar6 == 0) {
        uVar6 = 3;
      }
      else if (uVar6 == 5) {
        uVar6 = 0xf;
      }
      else if (uVar6 == 0x12) {
        uVar6 = 0x14;
      }
      else if (uVar6 == 0x15) {
        uVar6 = 0x1a;
      }
      else if (uVar6 == 0x1b) {
        uVar6 = 0x2f;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x32);
  }
  return 1;
}


/* 0x802eba78 */

undefined4 FUN_802eba78(uint param_1,byte param_2,undefined2 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (0x2f < param_1 - 1) {
LAB_802ebac4:
    FUN_805f2918(s_Invalid_Port_Range__8082000c);
    return 0;
  }
  iVar1 = FUN_802cec54(param_1 & 0xffff);
  if (iVar1 == 0) goto LAB_802ebac4;
  uVar2 = FUN_802cf694(param_1 & 0xffff);
  switch(uVar2) {
  default:
    FUN_805f2918(s_No_known_port_bay_type_for_port___8082017c,param_1);
    return 0;
  case 1:
    iVar1 = FUN_802eb124(param_1);
    if (iVar1 != 0) {
      return 1;
    }
    pcVar3 = s_Cu_port_dump_failed_for_port__i_80820158;
    goto LAB_802ebb70;
  case 2:
    if (param_2 == 7) {
      iVar1 = FUN_802eb124(param_1);
      if (iVar1 != 0) {
        return 1;
      }
      pcVar3 = s_Cu_port_dump_failed_for_port__i_80820060;
    }
    else {
      if (param_2 == 2) {
        FUN_805f2918(s_Not_valid_on_SFP_80820084);
        return 1;
      }
      if (param_2 == 1) {
        iVar1 = FUN_802f033c(param_1 & 0xffff);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_80820098;
      }
      else if (param_2 == 4) {
        iVar1 = FUN_802f3498(param_1 & 0xffff,param_3);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_808200b8;
      }
      else if (param_2 == 5) {
        iVar1 = FUN_802f3430(param_1 & 0xffff,param_3);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_808200d8;
      }
      else if (param_2 == 6) {
        iVar1 = FUN_802f3500(param_1 & 0xffff);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_808200f8;
      }
      else if (param_2 == 3) {
        iVar1 = FUN_802f2e94(param_1 & 0xffff);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_80820118;
      }
      else {
        iVar1 = FUN_802f3528(param_1 & 0xffff);
        if (iVar1 != 0) {
          return 1;
        }
        pcVar3 = s_SFP_dump_failed_for_port__i_80820138;
      }
    }
    goto LAB_802ebb70;
  case 3:
    iVar1 = FUN_802cedb8(param_1 & 0xffff);
    if (iVar1 == 0) {
      return 0;
    }
    break;
  case 5:
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    FUN_802f5220(param_1 & 0xffff,param_3,param_4);
    return 1;
  }
  if (param_2 != 3) {
    if (param_2 < 4) {
      FUN_802f5494(param_1 & 0xffff);
      return 1;
    }
    FUN_805f2918(s_this_is_not_valid_for_X2_80820044);
    return 1;
  }
  iVar1 = FUN_802f2e94(param_1 & 0xffff);
  if (iVar1 != 0) {
    return 1;
  }
  pcVar3 = s_SFP_dump_failed_for_port__i_80820024;
LAB_802ebb70:
  FUN_805f2918(pcVar3,param_1);
  return 1;
}


/* 0x802ebd50 */

undefined4 FUN_802ebd50(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar1;
  int iVar2;
  byte bVar5;

  bVar5 = 0;
  uVar3 = 0;
  uVar4 = 0;
  if (5 < param_2) {
    FUN_805f2918(s_Too_many_arguments_1__PortNum_2__808201a8);
    return 0;
  }
  if (param_2 < 2) {
    FUN_805f2918(s_Not_enough_arguments_1__PortNum_2_808203cc);
    return 0;
  }
  if ((param_2 == 3) && (bVar5 = 1, **(char **)(param_3 + 8) != 'a')) {
    bVar5 = 2;
    if (**(char **)(param_3 + 8) == 'b') {
      uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 0xc),0,0);
      uVar4 = FUN_805e4b90(*(undefined4 *)(param_3 + 0x10),0,0);
    }
    else {
      bVar5 = 3;
      if (**(char **)(param_3 + 8) != 'c') {
        if (**(char **)(param_3 + 8) == 'd') {
          uVar1 = *(undefined4 *)(param_3 + 0xc);
          bVar5 = 4;
        }
        else {
          if (**(char **)(param_3 + 8) != 'e') {
            bVar5 = 6;
            if (**(char **)(param_3 + 8) != 'f') {
              bVar5 = -(**(char **)(param_3 + 8) == 'g') & 7;
            }
            goto LAB_802ebeb4;
          }
          uVar1 = *(undefined4 *)(param_3 + 0xc);
          bVar5 = 5;
        }
        uVar3 = FUN_805e4b90(uVar1,0,0);
      }
    }
  }
LAB_802ebeb4:
  uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  iVar2 = FUN_802eba78(uVar1,bVar5,uVar3,uVar4);
  if (iVar2 == 0) {
    FUN_805f2918(s_PhyShowCmd_failed_for_port__i_808205f4,uVar3);
  }
  return 0;
}


/* 0x802ebf18 */

undefined4 FUN_802ebf18(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar3;
  uint uVar1;
  int iVar2;
  char *pcVar4;
  uint local_18 [2];

  if (param_2 != 4) {
    FUN_805f2918(s_Phy_Write_Command_80820614);
    FUN_805f2918(s_Invalid_number_of_arguments__80820628);
    FUN_805f2918(s_args___<port>_<addr>_<data>_80820648);
    FUN_805f2918(s_port__port_number_80820668);
    FUN_805f2918(s_addr__decimal_register_address_8082067c);
    FUN_805f2918(s_data__hex_data_to_write_8082069c);
    return 0;
  }
  uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
  FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),&DAT_808206b8,local_18);
  if (uVar3 != 0 && uVar3 < 0x31) {
    iVar2 = FUN_802cec54(uVar3);
    if (iVar2 != 0) {
      if (uVar1 < 0x1f) {
        iVar2 = FUN_802c578c(uVar3,uVar1,local_18[0] & 0xffff);
        if (iVar2 == 0) {
          FUN_805f2918(s_Error_accesssing_register__i_por_808206f8,uVar1,uVar3);
          return 0;
        }
        FUN_805f2918(s_Wrote_0x_04x_to_reg_0x_x__port___80820720,local_18[0],uVar1,uVar3);
        return 0;
      }
      pcVar4 = s_Register_address_out_of_range__808206d8;
      goto LAB_802ec024;
    }
  }
  pcVar4 = s_Port_number_out_of_range__808206bc;
LAB_802ec024:
  FUN_805f2918(pcVar4);
  return 1;
}


/* 0x802ec094 */

undefined4 FUN_802ec094(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar14;

  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    iVar2 = FUN_802cf0b4(uVar1 & 0xffff);
    if (iVar2 == 0) {
      pcVar14 = s_Invalid_port_argument_port_not_p_80820758;
    }
    else if (uVar1 < 0x31) {
      iVar2 = (uVar1 - 1) * 0x130;
      uVar3 = FUN_802cb02c();
      iVar4 = FUN_802e5fcc(uVar3,*(undefined4 *)(iVar2 + -0x7f61de78));
      if (iVar4 != 0) {
        uVar11 = FUN_802e64b4(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar12 = FUN_802e655c(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar13 = FUN_802e6604(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar3 = FUN_802e640c(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar5 = FUN_802e66ac(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar6 = FUN_802e6754(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar7 = FUN_802e67fc(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar8 = FUN_802e68a4(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar9 = FUN_802e694c(*(undefined4 *)(iVar2 + -0x7f61de78));
        uVar10 = FUN_802e69f4(*(undefined4 *)(iVar2 + -0x7f61de78));
        FUN_805f2918(s_Generic_Xcvr_Slave_side_Print_fo_808207c8,uVar1 - 1,
                     *(undefined4 *)(iVar2 + -0x7f61de78),uVar11,uVar12,uVar13,uVar3,uVar5,uVar6,
                     uVar7,uVar8,uVar9,uVar10);
        return 0;
      }
      pcVar14 = s_Port_Does_not_use_generic_driver_808207a4;
    }
    else {
      pcVar14 = s_Invalid_Port_Range__8082078c;
    }
  }
  else {
    pcVar14 = s_No_port_specified_80820744;
  }
  FUN_805f2918(pcVar14);
  return 0;
}


/* 0x802ec26c */

undefined4 FUN_802ec26c(void)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  uint uVar4;
  undefined1 auStack_28 [24];

  FUN_805f2918(s_Jumbos_Information_808208dc);
  uVar4 = 1;
  FUN_805f2918(s____________________808208f4);
  FUN_805f2918(s_portrec_jumbos_info_per_port_____80820908);
  while( true ) {
    uVar1 = FUN_802ce638();
    if (uVar1 < (uVar4 & 0xff)) break;
    uVar3 = FUN_802ce858(uVar4 & 0xff);
    iVar2 = FUN_802e7c60(uVar3);
    uVar4 = uVar4 + 1;
    FUN_802ca904(*(undefined2 *)(iVar2 + 2),auStack_28);
    FUN_805f2918(s__s_Jumbos____d_8082094c,auStack_28,*(undefined4 *)(iVar2 + 0x120));
  }
  FUN_805f2918(s_________________________________8082095c);
  return 1;
}


/* 0x802ec330 */

void FUN_802ec330(int param_1)

{
  FUN_80604a5c(param_1 + 0xa4,0x30);
  return;
}


/* 0x802ec354 */

bool FUN_802ec354(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar1 != 0x2063b0) {
    if (uVar1 < 0x2063b1) {
      if (uVar1 != 0x206080) {
        if (uVar1 < 0x206081) {
          if (uVar1 != 0x206050) {
            if (uVar1 < 0x206051) {
              if (uVar1 != 0x206040) {
                return false;
              }
            }
            else if (uVar1 != 0x206060) {
              return false;
            }
          }
        }
        else if (uVar1 != 0x2060b0) {
          if (uVar1 < 0x2060b1) {
            if (uVar1 != 0x2060a0) {
              return false;
            }
          }
          else if ((uVar1 != 0x2060c0) && (uVar1 != 0x2060e0)) {
            return false;
          }
        }
      }
    }
    else if (uVar1 != 0x406210) {
      if (uVar1 < 0x406211) {
        if (uVar1 != 0x4061c0) {
          if (uVar1 < 0x4061c1) {
            if (uVar1 != 0x406130) {
              return false;
            }
          }
          else if ((uVar1 != 0x4061d0) && (uVar1 != 0x406200)) {
            return false;
          }
        }
      }
      else if (uVar1 != 0x143bc20) {
        if (uVar1 < 0x143bc21) {
          if (uVar1 != 0x143bc00) {
            return false;
          }
        }
        else if ((uVar1 != 0x143bcb0) && (uVar1 != 0x143be40)) {
          return false;
        }
      }
    }
  }
  return (*(ushort *)(param_1 + 0xa6) & 2) != 0;
}


/* 0x802ec4c8 */

bool FUN_802ec4c8(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x8c) == 7) {
    return true;
  }
  if (*(int *)(param_1 + 0x8c) == 0x14) {
    return true;
  }
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar1 != 0x2063b0) {
    if (uVar1 < 0x2063b1) {
      if (uVar1 != 0x206080) {
        if (uVar1 < 0x206081) {
          if (uVar1 != 0x206050) {
            if (uVar1 < 0x206051) {
              if (uVar1 != 0x206040) {
                return false;
              }
            }
            else if (uVar1 != 0x206060) {
              return false;
            }
          }
        }
        else if (uVar1 != 0x2060b0) {
          if (uVar1 < 0x2060b1) {
            if (uVar1 != 0x2060a0) {
              return false;
            }
          }
          else if ((uVar1 != 0x2060c0) && (uVar1 != 0x2060e0)) {
            return false;
          }
        }
      }
    }
    else {
      if (uVar1 != 0x406210) {
        if (uVar1 < 0x406211) {
          if (uVar1 != 0x4061c0) {
            if (uVar1 < 0x4061c1) {
              if (uVar1 != 0x406130) {
                return false;
              }
            }
            else if ((uVar1 != 0x4061d0) && (uVar1 != 0x406200)) {
              return false;
            }
          }
        }
        else if (uVar1 != 0x143bc20) {
          if (uVar1 < 0x143bc21) {
            if (uVar1 != 0x143bc00) {
              return false;
            }
          }
          else {
            if (uVar1 == 0x143bcb0) goto LAB_802ec650;
            if (uVar1 != 0x143be40) {
              return false;
            }
          }
        }
      }
      if ((*(ushort *)(param_1 + 0xc4) & 2) != 0) {
        return true;
      }
    }
  }
LAB_802ec650:
  return (*(ushort *)(param_1 + 0xc4) & 2) != 0;
}


/* 0x802ec66c */

byte FUN_802ec66c(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ushort local_10 [4];

  if (*(int *)(param_1 + 0x8c) == 7) {
    return 1;
  }
  if (*(int *)(param_1 + 0x8c) == 0x14) {
    return 1;
  }
  uVar2 = *(uint *)(param_1 + 0xb0);
  if (uVar2 == 0x2063b0) {
LAB_802ec7e8:
    iVar1 = FUN_802c571c(*(undefined2 *)(param_1 + 2),0x11,local_10);
  }
  else {
    if (uVar2 < 0x2063b1) {
      if (uVar2 != 0x2060a0) {
        if (uVar2 < 0x2060a1) {
          if (uVar2 != 0x206060) {
            if (uVar2 < 0x206061) {
              bVar3 = 1;
              if (uVar2 != 0x206050) goto LAB_802ec81c;
            }
            else {
              bVar3 = 1;
              if (uVar2 != 0x206080) goto LAB_802ec81c;
            }
          }
        }
        else if (uVar2 != 0x2060c0) {
          if (uVar2 < 0x2060c1) {
            bVar3 = 1;
            if (uVar2 != 0x2060b0) goto LAB_802ec81c;
          }
          else {
            bVar3 = 1;
            if (uVar2 != 0x2060e0) goto LAB_802ec81c;
          }
        }
      }
      goto LAB_802ec7e8;
    }
    if (uVar2 != 0x143bc00) {
      if (uVar2 < 0x143bc01) {
        if (uVar2 != 0x4061d0) {
          if (uVar2 < 0x4061d1) {
            bVar3 = 1;
            if (uVar2 != 0x4061c0) goto LAB_802ec81c;
          }
          else {
            bVar3 = 1;
            if (uVar2 != 0x406200) goto LAB_802ec81c;
          }
        }
      }
      else {
        if (uVar2 == 0x143bcb0) goto LAB_802ec7e8;
        if (uVar2 < 0x143bcb1) {
          bVar3 = 1;
          if (uVar2 != 0x143bc20) goto LAB_802ec81c;
        }
        else {
          bVar3 = 1;
          if (uVar2 != 0x143be40) goto LAB_802ec81c;
        }
      }
    }
    iVar1 = FUN_802c571c(*(undefined2 *)(param_1 + 2),0x1c,local_10);
  }
  bVar3 = 1;
  if (iVar1 != 0) {
    bVar3 = -((local_10[0] & 0x2000) != 0) & 3U | 2;
  }
LAB_802ec81c:
  if (bVar3 == 2) {
    bVar3 = 3;
  }
  else if (bVar3 == 3) {
    bVar3 = 2;
  }
  return bVar3;
}


/* 0x802ec848 */

undefined4 FUN_802ec848(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xb0);
  if (uVar1 != 0x2063b0) {
    if (0x2063b0 < uVar1) {
      if (uVar1 != 0x406210) {
        if (uVar1 < 0x406211) {
          if (uVar1 != 0x4061c0) {
            if (uVar1 < 0x4061c1) {
              if (uVar1 != 0x406130) {
                return 0;
              }
            }
            else if ((uVar1 != 0x4061d0) && (uVar1 != 0x406200)) {
              return 0;
            }
          }
        }
        else if (uVar1 != 0x143bc20) {
          if (uVar1 < 0x143bc21) {
            if (uVar1 != 0x143bc00) {
              return 0;
            }
          }
          else {
            if (uVar1 == 0x143bcb0) goto LAB_802ec9b8;
            if (uVar1 != 0x143be40) {
              return 0;
            }
          }
        }
      }
      if ((*(ushort *)(param_1 + 0xc4) & 1) == 0) {
        return 0;
      }
      return 1;
    }
    if (uVar1 != 0x206080) {
      if (uVar1 < 0x206081) {
        if (uVar1 != 0x206050) {
          if (uVar1 < 0x206051) {
            if (uVar1 != 0x206040) {
              return 0;
            }
          }
          else if (uVar1 != 0x206060) {
            return 0;
          }
        }
      }
      else if (uVar1 != 0x2060b0) {
        if (uVar1 < 0x2060b1) {
          if (uVar1 != 0x2060a0) {
            return 0;
          }
        }
        else if ((uVar1 != 0x2060c0) && (uVar1 != 0x2060e0)) {
          return 0;
        }
      }
    }
  }
LAB_802ec9b8:
  uVar1 = (*(ushort *)(param_1 + 0xc4) & 0x700) >> 8;
  if (uVar1 == 0x700 || uVar1 == 0x500) {
    return 1;
  }
  if (uVar1 == 0x200) {
    return 1;
  }
  return 0;
}


/* 0x802ec9f4 */

undefined4 FUN_802ec9f4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 0x8c) == 0x17) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x8c) == 6) {
      uVar3 = *(ushort *)(param_1 + 0xc6) & 2;
      uVar2 = *(ushort *)(param_1 + 0xc4) & 2;
    }
    else if (*(int *)(param_1 + 0x8c) == 10) {
      if (((((((*(int *)(param_1 + 0xb0) == 0x206040) || (*(int *)(param_1 + 0xb0) == 0x206050)) ||
             (*(int *)(param_1 + 0xb0) == 0x206060)) ||
            ((*(int *)(param_1 + 0xb0) == 0x206080 || (*(int *)(param_1 + 0xb0) == 0x2060e0)))) ||
           ((*(int *)(param_1 + 0xb0) == 0x2060c0 ||
            ((*(int *)(param_1 + 0xb0) == 0x2060a0 || (*(int *)(param_1 + 0xb0) == 0x2060b0)))))) ||
          ((*(int *)(param_1 + 0xb0) == 0x2063b0 ||
           (uVar2 = 0, *(int *)(param_1 + 0xb0) == 0x143bcb0)))) &&
         (uVar3 = *(uint *)(param_1 + 0x34), uVar2 = uVar3, (*(ushort *)(param_1 + 0xca) & 8) != 0))
      {
        uVar2 = (uint)(uVar3 == 0);
      }
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0xc6) & 1;
      uVar2 = *(ushort *)(param_1 + 0xc4) & 1;
    }
    if ((uVar3 != uVar2) || (uVar1 = 0, *(uint *)(param_1 + 0x34) != uVar2)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x802ecb5c */

bool FUN_802ecb5c(int param_1)

{
  ushort uVar1;
  ushort uVar2;

  if (*(int *)(param_1 + 0x8c) == 0x17) {
    return false;
  }
  if ((*(int *)(param_1 + 0x8c) == 6) || (*(int *)(param_1 + 0x8c) != 10)) {
    uVar1 = *(ushort *)(param_1 + 0xc6) & 2;
    uVar2 = *(ushort *)(param_1 + 0xc4) & 2;
  }
  else {
    if ((((((*(int *)(param_1 + 0xb0) != 0x206040) && (*(int *)(param_1 + 0xb0) != 0x206050)) &&
          (*(int *)(param_1 + 0xb0) != 0x206060)) &&
         ((*(int *)(param_1 + 0xb0) != 0x206080 && (*(int *)(param_1 + 0xb0) != 0x2060e0)))) &&
        ((*(int *)(param_1 + 0xb0) != 0x2060c0 &&
         ((*(int *)(param_1 + 0xb0) != 0x2060a0 && (*(int *)(param_1 + 0xb0) != 0x2060b0)))))) &&
       ((*(int *)(param_1 + 0xb0) != 0x2063b0 && (uVar1 = 0, *(int *)(param_1 + 0xb0) != 0x143bcb0))
       )) goto LAB_802ecc7c;
    uVar1 = 0;
    uVar2 = *(ushort *)(param_1 + 0xca) & 4;
  }
  uVar1 = uVar1 ^ uVar2;
LAB_802ecc7c:
  return uVar1 != 0;
}


/* 0x802ecc88 */

bool FUN_802ecc88(ushort *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_30 [24];

  sVar1 = 1;
  uVar6 = *(uint *)(param_1 + 0x12);
  sVar2 = 0;
  if (uVar6 == 7) {
    switch(*(undefined4 *)(param_1 + 0x46)) {
    case 8:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x15:
      sVar1 = FUN_802c51f0(param_1[1]);
      if (sVar1 != 0) {
        FUN_802f6530(param_1);
      }
      break;
    case 10:
      FUN_802f654c(param_1);
      FUN_802ee62c(param_1);
      sVar1 = 1;
      if (((((param_1[0x53] & 4) == 0) && (sVar1 = 0, *(int *)(param_1 + 0x58) == 0x206050)) &&
          ((param_1[0x65] & 2) != 0)) && (*(int *)(param_1 + 0xc) == 2)) {
        iVar5 = FUN_802c57fc(param_1[1]);
        if (iVar5 == 0) {
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[10] = 0;
          param_1[0xb] = 5;
        }
        FUN_802f5f7c(param_1);
      }
    }
  }
  else if (uVar6 < 8) {
    if (uVar6 == 1) {
      if ((*(int *)(param_1 + 0x46) == 7) || (*(int *)(param_1 + 0x46) == 0x14)) {
        FUN_802f654c(param_1);
        sVar1 = FUN_802c51f0(param_1[1]);
        if (sVar1 != 0) {
          if (*(int *)(param_1 + 0x2c) == 4) {
            param_1[0x1a] = 0;
            param_1[0x1b] = 1;
          }
          else {
            param_1[0x1a] = 0;
            param_1[0x1b] = 0;
          }
          param_1[0x2a] = 0;
          param_1[0x2b] = 100;
        }
        FUN_802ca904(param_1[1],auStack_30);
      }
      else {
        FUN_802ee62c(param_1);
        sVar1 = 0;
        if (((param_1[0x53] & 4) != 0) &&
           (((*(int *)(param_1 + 0x2c) == 5 || (sVar1 = 1, *(int *)(param_1 + 0x2c) == 7)) &&
            (sVar1 = 1, (param_1[0x53] & 0x20) == 0)))) {
          sVar1 = 0;
        }
        sVar2 = FUN_802ec354(param_1);
        FUN_802ca904(param_1[1],auStack_30);
        if (sVar1 == 0) {
          sVar2 = 0;
        }
        else {
          uVar6 = FUN_802ec848(param_1);
          *(uint *)(param_1 + 0x1a) = uVar6 & 0xffff;
          sVar3 = FUN_802ec4c8(param_1);
          uVar4 = 10;
          if (sVar3 != 0) {
            uVar4 = 100;
          }
          *(undefined4 *)(param_1 + 0x2a) = uVar4;
          uVar4 = FUN_802ec66c(param_1);
          *(undefined4 *)(param_1 + 0x22) = uVar4;
          *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673f10) = *(undefined4 *)(param_1 + 0x1a);
          *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ef0) = *(undefined4 *)(param_1 + 0x2a);
          *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ef8) = *(undefined4 *)(param_1 + 0x22);
          if (((*(int *)(param_1 + 0x2a) == 10) && (sVar2 = FUN_802ec354(param_1), sVar2 != 0)) &&
             (*(int *)(param_1 + *(int *)(param_1 + 0x3e) * 2 + 0x48) != 4)) {
            iVar5 = *(int *)(param_1 + 0x3e);
            param_1[0x50] = 0;
            param_1[0x51] = 1;
            param_1[8] = 0;
            param_1[9] = 2;
            param_1[10] = 0;
            param_1[0xb] = 5;
            (param_1 + iVar5 * 2 + 0x48)[0] = 0;
            (param_1 + iVar5 * 2 + 0x48)[1] = 4;
            *(int *)(param_1 + *(int *)(param_1 + 0x3e) * 2 + 0x4a) =
                 *(int *)(param_1 + *(int *)(param_1 + 0x3e) * 2 + 0x4a) + 1;
          }
        }
      }
    }
  }
  else if (uVar6 == 8) {
    uVar6 = *(uint *)(param_1 + 0x46);
    sVar1 = 0;
    if ((0xf < uVar6) && ((uVar6 < 0x14 || (sVar1 = 0, uVar6 == 0x16)))) {
      sVar1 = FUN_802c51f0(param_1[1]);
    }
  }
  FUN_802f6634(param_1);
  return sVar1 != 0 && sVar2 == 0;
}


/* 0x802ed058 */

void FUN_802ed058(int param_1)

{
  undefined4 uVar1;

  FUN_802ec330();
  FUN_802f654c(param_1);
  uVar1 = FUN_802e40a8(*(undefined2 *)(param_1 + 2));
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  return;
}


/* 0x802ed098 */

void FUN_802ed098(undefined2 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_802e7c60(param_1);
  if (*(int *)(iVar1 + 0x40) == 1) {
    iVar2 = FUN_802cf228(param_1);
    if (iVar2 != 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x40) = 4;
  }
  FUN_802c5dd4(param_1,*(undefined4 *)(iVar1 + 0x40));
  return;
}


/* 0x802ed100 */

void FUN_802ed100(undefined2 param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_802e7c60(param_1);
  if ((((*(int *)(iVar1 + 0xb0) == 0x4061c0) || (*(int *)(iVar1 + 0xb0) == 0x4061d0)) ||
      (*(int *)(iVar1 + 0xb0) == 0x406200)) ||
     (((*(int *)(iVar1 + 0xb0) == 0x143bc00 || (*(int *)(iVar1 + 0xb0) == 0x143bc20)) ||
      (*(int *)(iVar1 + 0xb0) == 0x143be40)))) {
    uVar2 = FUN_802c5e84(param_1,0x7000);
    *(ushort *)(iVar1 + 0xce) = uVar2 & 0x7000;
    uVar2 = FUN_802c5e84(param_1,0xff00);
    *(ushort *)(iVar1 + 0xd0) = uVar2 & 0xff00;
  }
  return;
}


/* 0x802ed1dc */

ushort FUN_802ed1dc(undefined2 param_1,ushort param_2,ushort param_3,ushort param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  ushort local_20 [4];

  local_20[0] = (param_2 & 7) << 0xc | 7;
  iVar1 = FUN_802c578c(param_1,0x18);
  if (iVar1 != 0) {
    local_20[0] = 0;
    iVar1 = FUN_802c571c(param_1,0x18,local_20);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_5 == 0) {
      return local_20[0];
    }
    local_20[0] = local_20[0] & param_3;
    if ((param_2 & 7) == 7) {
      local_20[0] = local_20[0] | 0x8000;
    }
    uVar2 = local_20[0] | param_4;
    local_20[0] = local_20[0] | param_4;
    iVar1 = FUN_802c578c(param_1,0x18,uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x802ed2bc */

ushort FUN_802ed2bc(undefined2 param_1,ushort param_2,ushort param_3,ushort param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  ushort local_20 [4];

  local_20[0] = (param_2 & 0x1f) << 10;
  iVar1 = FUN_802c578c(param_1,0x1c,local_20[0]);
  if (iVar1 != 0) {
    local_20[0] = 0;
    iVar1 = FUN_802c571c(param_1,0x1c,local_20);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_5 == 0) {
      return local_20[0];
    }
    uVar2 = local_20[0] & param_3 | 0x8000;
    local_20[0] = uVar2 | param_4;
    iVar1 = FUN_802c578c(param_1,0x1c,uVar2 | param_4);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x802ed37c */

undefined4 FUN_802ed37c(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16 [3];

  iVar1 = FUN_802c571c(param_1,2,&local_18);
  if (iVar1 != 0) {
    iVar1 = FUN_802c571c(param_1,3,local_16);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = (uint)local_16[0];
    local_16[0] = (ushort)(uVar2 & 0xfff0);
    if (((uint)local_18 << 0x10 | uVar2 & 0xfff0) != 0x4061c0) {
      return 1;
    }
    local_18 = 0;
    iVar1 = FUN_802c571c(param_1,0x14,&local_18);
    if (iVar1 != 0) {
      local_18 = local_18 & 0xfdff | 0x400;
      iVar1 = FUN_802c578c(param_1,0x14);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}


/* 0x802ed444 */

undefined4 FUN_802ed444(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort local_18;
  ushort local_16 [3];

  iVar1 = FUN_802c571c(param_1,2,&local_18);
  if (iVar1 != 0) {
    iVar1 = FUN_802c571c(param_1,3,local_16);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = (uint)local_18 << 0x10 | local_16[0] & 0xfff0;
    local_16[0] = (ushort)(local_16[0] & 0xfff0);
    if (uVar2 == 0x206040) {
      iVar1 = FUN_802c5f40(param_1);
      if (iVar1 != 7) {
        return 1;
      }
      iVar1 = FUN_802c578c(param_1,0x18,0xc20);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x12);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x1204);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x13);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x1004);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x8006);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = 0x18;
      uVar4 = 0x420;
    }
    else {
      if (uVar2 != 0x206050) {
        return 1;
      }
      iVar1 = FUN_802c578c(param_1,0x18,0xc20);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x12);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x1804);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x13);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x1204);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x8006);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x132);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x8006);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x15,0x232);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_802c578c(param_1,0x17,0x201f);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = 0x15;
      uVar4 = 0xa20;
    }
    iVar1 = FUN_802c578c(param_1,uVar3,uVar4);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x802ed660 */

bool FUN_802ed660(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16;
  ushort local_14 [2];

  iVar1 = FUN_802c571c(param_1,2,&local_18);
  if (iVar1 != 0) {
    iVar1 = FUN_802c571c(param_1,3,&local_16);
    if (iVar1 == 0) {
      return false;
    }
    uVar2 = (uint)local_16;
    local_16 = (ushort)(uVar2 & 0xfff0);
    if (((uint)local_18 << 0x10 | uVar2 & 0xfff0) != 0x4061c0) {
      return true;
    }
    iVar1 = FUN_802c571c(param_1,0x18,local_14);
    if (iVar1 != 0) {
      local_14[0] = local_14[0] & 0xffcf | 0x20;
      iVar1 = FUN_802c578c(param_1,0x18);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x802ed724 */

bool FUN_802ed724(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16;
  ushort local_14 [2];

  iVar1 = FUN_802c571c(param_1,2,&local_18);
  if (iVar1 != 0) {
    iVar1 = FUN_802c571c(param_1,3,&local_16);
    if (iVar1 == 0) {
      return false;
    }
    uVar2 = (uint)local_16;
    local_16 = (ushort)(uVar2 & 0xfff0);
    if (((uint)local_18 << 0x10 | uVar2 & 0xfff0) != 0x206060) {
      return true;
    }
    iVar1 = FUN_802c571c(param_1,0x18,local_14);
    if (iVar1 != 0) {
      local_14[0] = local_14[0] & 0xcfff | 0x2000;
      iVar1 = FUN_802c578c(param_1,0x18);
      if (iVar1 != 0) {
        FUN_802c578c(param_1,0x18,0x592);
        uVar2 = FUN_802ce764(param_1);
        if (((uVar2 & 1) != 0) && (iVar1 = FUN_802c578c(param_1,0x18,0x212), iVar1 == 0)) {
          return false;
        }
        iVar1 = FUN_802c578c(param_1,0x18,0xc20);
        if ((((iVar1 != 0) && (iVar1 = FUN_802c578c(param_1,0x17,7), iVar1 != 0)) &&
            (iVar1 = FUN_802c578c(param_1,0x15,0x8107), iVar1 != 0)) &&
           ((iVar1 = FUN_802c578c(param_1,0x18,0x420), iVar1 != 0 &&
            (iVar1 = FUN_802c571c(param_1,9,local_14), iVar1 != 0)))) {
          local_14[0] = local_14[0] & 0xefff;
          iVar1 = FUN_802c578c(param_1,9);
          return iVar1 != 0;
        }
      }
    }
  }
  return false;
}


/* 0x802ed8a4 */

undefined4 FUN_802ed8a4(void)

{
  return 1;
}


/* 0x802ed8ac */

void FUN_802ed8ac(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar1 = 0xfff7;
    uVar2 = 0;
  }
  else {
    uVar1 = 0xffff;
    uVar2 = 8;
  }
  FUN_802ed1dc(param_2,4,uVar1,uVar2,1);
  return;
}


/* 0x802ed904 */

uint FUN_802ed904(undefined2 param_1,int param_2)

{
  undefined2 uVar3;
  byte bVar5;
  uint uVar1;
  undefined1 uVar6;
  short sVar4;
  int iVar2;
  uint uVar7;
  ushort local_28 [4];

  uVar3 = FUN_802ce764(param_1);
  bVar5 = FUN_802ceb70(uVar3);
  uVar1 = FUN_802ceb1c(uVar3);
  uVar7 = (uint)bVar5;
  uVar6 = FUN_805607f4(uVar7,(uVar1 & 0xffff) - 1);
  if (param_2 == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + uVar7 * 4) + 0xc) & 0x1ff374) != 0) {
      uVar1 = FUN_8055f408(uVar7,uVar6,0xb,local_28);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (((local_28[0] & 0x400) != 0) &&
         (local_28[0] = local_28[0] & 0xfbff, uVar1 = FUN_8055f0b0(uVar7,uVar6,0xb), (int)uVar1 < 0)
         ) {
        return uVar1;
      }
      uVar1 = FUN_8055f408(bVar5,uVar6,0xf,local_28);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (((local_28[0] & 1) != 0) &&
         (local_28[0] = local_28[0] & 0xfffe, uVar1 = FUN_8055f0b0(bVar5,uVar6,0xf), (int)uVar1 < 0)
         ) {
        return uVar1;
      }
      uVar1 = FUN_802c578c(param_1,0x1c,0xfc05);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_802c571c(param_1,0,local_28);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      local_28[0] = local_28[0] & 0xefff;
      uVar1 = FUN_802c578c(param_1,0);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_802c578c(param_1,0x1c,0xfc04);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    sVar4 = FUN_802ed1dc(param_1,2,0xffdf,0,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,7,0xffef,0,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,0,0xcfff,0x2000,1);
  }
  else {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + uVar7 * 4) + 0xc) & 0x1ff374) != 0) {
      uVar1 = FUN_8055f0b0(uVar7,uVar6,0xf,1);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_8055f0b0(uVar7,uVar6,0xb,0x400);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_8055f0b0(uVar7,uVar6,0x14,0x1f);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_8055f0b0(uVar7,uVar6,0,0x140);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      sVar4 = FUN_802ed2bc(param_1,0x1e,0xfff0,6,1);
      if (sVar4 == 0) {
        return 0;
      }
    }
    sVar4 = FUN_802ed1dc(param_1,2,0xffff,0x20,1);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0x17,0xf03);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0x15,0x40c5);
    if (iVar2 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0xf,0xff00,8,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xffff,1,1);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0,0x140);
    if (iVar2 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xfffe,0,1);
  }
  if ((sVar4 == 0) || (sVar4 = FUN_802ed2bc(param_1,10,0xffdf,0,1), sVar4 == 0)) {
    return 0;
  }
  sVar4 = FUN_802ed2bc(param_1,0x1b,0xffff,0x40,1);
  return (uint)(sVar4 != 0);
}


/* 0x802edcf0 */

uint FUN_802edcf0(undefined2 param_1,int param_2)

{
  undefined2 uVar3;
  undefined1 uVar5;
  uint uVar1;
  undefined1 uVar6;
  short sVar4;
  int iVar2;
  ushort local_20 [4];

  uVar3 = FUN_802ce764(param_1);
  uVar5 = FUN_802ceb70(uVar3);
  uVar1 = FUN_802ceb1c(uVar3);
  uVar6 = FUN_805607f4(uVar5,(uVar1 & 0xffff) - 1);
  if (param_2 == 0) {
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xfffd,5,1);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802c571c(param_1,0,local_20);
    if (iVar2 == 0) {
      return 0;
    }
    local_20[0] = local_20[0] & 0xefff;
    iVar2 = FUN_802c578c(param_1,0);
    if (iVar2 == 0) {
      return 0;
    }
    local_20[0] = 0;
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xfffe,0,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,2,0xffdf,0,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,7,0xffef,0,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,0,0xcfff,0x2000,1);
  }
  else {
    uVar1 = FUN_8055f0b0(uVar5,uVar6,0x10,0x181);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_8055f0b0(uVar5,uVar6,0,0x1140);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_8055f0b0(uVar5,uVar6,0x11,7);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    sVar4 = FUN_802ed2bc(param_1,0x1e,0xfff0,6,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed1dc(param_1,2,0xffff,0x20,1);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0x17,0xf03);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0x15,0x40c5);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0x17,0);
    if (iVar2 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0xf,0xff00,8,1);
    if (sVar4 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xffff,1,1);
    if (sVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_802c578c(param_1,0,0x140);
    if (iVar2 == 0) {
      return 0;
    }
    sVar4 = FUN_802ed2bc(param_1,0x1f,0xfffe,0,1);
  }
  if (((sVar4 == 0) || (sVar4 = FUN_802ed2bc(param_1,10,0xffdf,0,1), sVar4 == 0)) ||
     (sVar4 = FUN_802ed2bc(param_1,0x1b,0xffff,0x40,1), sVar4 == 0)) {
    return 0;
  }
  sVar4 = FUN_802ed2bc(param_1,5,0xfffe,0,1);
  return (uint)(sVar4 != 0);
}


/* 0x802edff8 */

bool FUN_802edff8(undefined2 param_1,int param_2)

{
  int iVar1;
  short sVar3;
  uint uVar2;
  undefined4 uVar4;
  ushort local_18 [4];

  iVar1 = FUN_802e39c0(param_1);
  if (iVar1 == 0) {
    return false;
  }
  FUN_800ee3fc(0x3c);
  if (param_2 == 0) {
    sVar3 = FUN_802ed2bc(param_1,0x1f,0xfff8,0,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,0,local_18);
    if (iVar1 == 0) {
      return false;
    }
    local_18[0] = local_18[0] & 0xf3ff;
    iVar1 = FUN_802c578c(param_1,0);
    if (iVar1 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x1f,0xffff,1,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,0,local_18);
    if (iVar1 == 0) {
      return false;
    }
    local_18[0] = local_18[0] | 0xc00;
    iVar1 = FUN_802c578c(param_1,0);
    if (iVar1 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x1f,0xfff8,0,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed1dc(param_1,7,0xffef,0,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed1dc(param_1,0,0xcfff,0x2000,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,9,local_18);
    if (iVar1 == 0) {
      return false;
    }
    uVar4 = 9;
    local_18[0] = local_18[0] & 0xefff;
  }
  else {
    iVar1 = FUN_802cee4c(param_1);
    if (iVar1 == 0x46 || iVar1 == 0x80) {
      sVar3 = FUN_802ed2bc(param_1,0x13,0xfff0,0,1);
      if (sVar3 == 0) {
        return false;
      }
      sVar3 = FUN_802ed2bc(param_1,0x1f,0xfffe,0,1);
      if (sVar3 == 0) {
        return false;
      }
      iVar1 = FUN_802c571c(param_1,0,local_18);
      if (iVar1 == 0) {
        return false;
      }
      local_18[0] = local_18[0] | 0x800;
      iVar1 = FUN_802c578c(param_1,0);
      if (iVar1 == 0) {
        return false;
      }
      sVar3 = FUN_802ed2bc(param_1,0x1f,0xfff9,2,1);
      if (sVar3 == 0) {
        return false;
      }
      sVar3 = FUN_802ed2bc(param_1,0x1f,0xfffe,1,1);
      if (sVar3 == 0) {
        return false;
      }
      iVar1 = FUN_802c571c(param_1,0,local_18);
      if (iVar1 == 0) {
        return false;
      }
      local_18[0] = local_18[0] & 0xf7ff;
      iVar1 = FUN_802c578c(param_1,0);
      if (iVar1 == 0) {
        return false;
      }
      uVar2 = FUN_802ed2bc(param_1,0x15,0xfffd,2,1);
      uVar2 = uVar2 & 0xffff;
      goto LAB_802ee410;
    }
    sVar3 = FUN_802ed2bc(param_1,0x14,0xd00f,0xd00f,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x13,0xfff0,0,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,0,local_18);
    if (iVar1 == 0) {
      return false;
    }
    local_18[0] = local_18[0] | 0x8000;
    iVar1 = FUN_802c578c(param_1,0);
    if (iVar1 == 0) {
      return false;
    }
    FUN_800ee3fc(1);
    sVar3 = FUN_802ed2bc(param_1,0x1e,0xfff0,6,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x1f,0xfffe,0,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,0,local_18);
    if (iVar1 == 0) {
      return false;
    }
    local_18[0] = local_18[0] | 0xc00;
    iVar1 = FUN_802c578c(param_1,0);
    if (iVar1 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x1f,0xfc0b,0xfc0b,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x14,0xd00f,0xd00f,1);
    if (sVar3 == 0) {
      return false;
    }
    sVar3 = FUN_802ed2bc(param_1,0x13,0xfff0,0,1);
    if (sVar3 == 0) {
      return false;
    }
    iVar1 = FUN_802c571c(param_1,0,local_18);
    if (iVar1 == 0) {
      return false;
    }
    uVar4 = 0;
    local_18[0] = local_18[0] & 0xf3ff;
  }
  uVar2 = FUN_802c578c(param_1,uVar4);
LAB_802ee410:
  if ((uVar2 == 0) || (sVar3 = FUN_802ed2bc(param_1,10,0xffdf,0,1), sVar3 == 0)) {
    return false;
  }
  sVar3 = FUN_802ed2bc(param_1,5,0xfffe,0,1);
  return sVar3 != 0;
}


/* 0x802ee480 */

void FUN_802ee480(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;

  FUN_802ec330();
  FUN_802f654c(param_1);
  FUN_802e3978(param_1);
  uVar6 = 1;
  bVar5 = -(*(int *)(param_1 + 0x38) != 0) & 3;
  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1:
    uVar1 = *(undefined2 *)(param_1 + 2);
    uVar3 = 1;
    break;
  case 2:
    uVar6 = 0;
    uVar1 = *(undefined2 *)(param_1 + 2);
    uVar3 = 4;
    break;
  case 3:
    uVar1 = *(undefined2 *)(param_1 + 2);
    uVar3 = 2;
    goto LAB_802ee53c;
  case 4:
    uVar6 = 0;
    uVar1 = *(undefined2 *)(param_1 + 2);
    uVar3 = 8;
LAB_802ee53c:
    iVar4 = FUN_802c6908(uVar1,uVar3,bVar5);
    FUN_802c52bc(*(undefined2 *)(param_1 + 2),1);
    goto LAB_802ee5c0;
  default:
    iVar2 = FUN_802c676c(*(undefined2 *)(param_1 + 2),0xf,bVar5);
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_802c6838(*(undefined2 *)(param_1 + 2));
      iVar4 = 1;
      if (iVar2 == 0) {
        iVar4 = 0;
      }
    }
    goto LAB_802ee5c0;
  case 7:
    iVar2 = FUN_802c676c(*(undefined2 *)(param_1 + 2),3,bVar5);
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_802c6838(*(undefined2 *)(param_1 + 2));
      iVar4 = 1;
      if (iVar2 == 0) {
        iVar4 = 0;
      }
    }
    goto LAB_802ee5c0;
  }
  iVar4 = FUN_802c6908(uVar1,uVar3,bVar5);
  FUN_802c52bc(*(undefined2 *)(param_1 + 2),0);
LAB_802ee5c0:
  FUN_802ef660(*(undefined2 *)(param_1 + 2),uVar6);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    FUN_802e9138(param_1,bVar5 != 0);
    if (*(int *)(param_1 + 0x8c) != 6) {
      FUN_802ed098(*(undefined2 *)(param_1 + 2));
    }
    FUN_802f6634(param_1);
  }
  return;
}


/* 0x802ee62c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ee62c(ushort *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  ushort *local_38 [4];
  ushort *local_28;
  ushort *local_24;
  ushort *local_20;
  ushort local_18 [4];

  local_58[0] = DAT_806ab7c4;
  local_58[1] = DAT_806ab7c8;
  local_58[2] = DAT_806ab7cc;
  local_58[3] = DAT_806ab7d0;
  local_48 = DAT_806ab7d4;
  local_44 = DAT_806ab7d8;
  local_40 = DAT_806ab7dc;
  local_18[0] = 0;
  if (*(int *)(param_1 + 0x46) == 0x17) {
    return;
  }
  param_1[99] = param_1[0x62];
  if (*(int *)(param_1 + 0x46) != 10) goto LAB_802ee764;
  uVar5 = *(uint *)(param_1 + 0x58);
  if (uVar5 == 0x2060a0) {
LAB_802ee760:
    local_44 = 0x19;
  }
  else {
    if (0x2060a0 < uVar5) {
      if (uVar5 != 0x2060e0) {
        if (uVar5 < 0x2060e1) {
          if ((uVar5 == 0x2060b0) || (uVar5 == 0x2060c0)) goto LAB_802ee760;
        }
        else if ((uVar5 == 0x2063b0) || (uVar5 == 0x143bcb0)) goto LAB_802ee760;
        goto LAB_802ee764;
      }
      goto LAB_802ee760;
    }
    if (uVar5 == 0x206050) goto LAB_802ee760;
    if (uVar5 < 0x206051) {
      if (uVar5 == 0x206040) goto LAB_802ee760;
    }
    else if ((uVar5 == 0x206060) || (uVar5 == 0x206080)) goto LAB_802ee760;
  }
LAB_802ee764:
  if (*(int *)(param_1 + 0x12) != 8) {
    uVar5 = 0;
    puVar6 = local_58;
    local_38[0] = param_1 + 0x52;
    local_38[1] = param_1 + 0x53;
    local_38[2] = param_1 + 0x54;
    local_38[3] = param_1 + 0x56;
    local_28 = param_1 + 0x55;
    local_24 = param_1 + 0x62;
    local_20 = param_1 + 0x66;
    do {
      iVar3 = FUN_802c571c(param_1[1],*puVar6,local_18);
      uVar5 = uVar5 + 1;
      if (iVar3 == 0) goto LAB_802eec14;
      puVar1 = puVar6 + 8;
      puVar6 = puVar6 + 1;
      *(ushort *)*puVar1 = local_18[0];
    } while (uVar5 < 7);
  }
  uVar4 = FUN_802ec66c(param_1);
  *(undefined4 *)(param_1 + 0x22) = uVar4;
  local_18[0] = 0;
  if (((((((*(int *)(param_1 + 0x58) == 0x406210) || (*(int *)(param_1 + 0x58) == 0x406130)) ||
         (*(int *)(param_1 + 0x58) == 0x4061c0)) ||
        ((*(int *)(param_1 + 0x58) == 0x4061d0 || (*(int *)(param_1 + 0x58) == 0x406200)))) ||
       (*(int *)(param_1 + 0x58) == 0x143bc00)) ||
      (((*(int *)(param_1 + 0x58) == 0x143bc20 || (*(int *)(param_1 + 0x58) == 0x143be40)) ||
       ((*(int *)(param_1 + 0x58) == 0x206040 ||
        (((*(int *)(param_1 + 0x58) == 0x206050 || (*(int *)(param_1 + 0x58) == 0x206060)) ||
         (*(int *)(param_1 + 0x58) == 0x206080)))))))) ||
     (((*(int *)(param_1 + 0x58) == 0x2060e0 || (*(int *)(param_1 + 0x58) == 0x2060c0)) ||
      ((*(int *)(param_1 + 0x58) == 0x2060a0 ||
       (((*(int *)(param_1 + 0x58) == 0x2060b0 || (*(int *)(param_1 + 0x58) == 0x2063b0)) ||
        (*(int *)(param_1 + 0x58) == 0x143bcb0)))))))) {
    iVar3 = FUN_802c571c(param_1[1],0x11,local_18);
    if (iVar3 == 0) goto LAB_802eec14;
    param_1[100] = local_18[0];
  }
  if ((((((*(int *)(param_1 + 0x58) == 0x206040) || (*(int *)(param_1 + 0x58) == 0x206050)) ||
        (*(int *)(param_1 + 0x58) == 0x206060)) ||
       ((*(int *)(param_1 + 0x58) == 0x206080 || (*(int *)(param_1 + 0x58) == 0x2060e0)))) ||
      (((*(int *)(param_1 + 0x58) == 0x2060c0 ||
        ((*(int *)(param_1 + 0x58) == 0x2060a0 || (*(int *)(param_1 + 0x58) == 0x2060b0)))) ||
       (*(int *)(param_1 + 0x58) == 0x2063b0)))) || (*(int *)(param_1 + 0x58) == 0x143bcb0)) {
    iVar3 = FUN_802c571c(param_1[1],0x1a,local_18);
    if (iVar3 != 0) {
      param_1[0x65] = local_18[0];
      iVar3 = FUN_802c571c(param_1[1],10,local_18);
      if (iVar3 != 0) {
        param_1[0x54] = local_18[0];
        *(uint *)(param_1 + 0x28) = local_18[0] & 0x4000;
        goto LAB_802eea88;
      }
    }
LAB_802eec14:
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return;
  }
LAB_802eea88:
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673eac) = param_1[0x52];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673eaa) = param_1[0x53];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673ea8) = param_1[0x54];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673ea4) = param_1[0x56];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673ea6) = param_1[0x55];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673e8c) = param_1[0x62];
  *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673e8a) = param_1[99];
  if (param_1[99] != param_1[0x62]) {
    FUN_802ef440(0xb,param_1,_DAT_8091d9d8,&DAT_8091d9f8);
    FUN_802ed100(param_1[1]);
    if (((param_1[0x53] & 4) != 0) &&
       ((iVar3 = FUN_802ecb5c(param_1), iVar3 != 0 || (iVar3 = FUN_802ec9f4(param_1), iVar3 != 0))))
    {
      if (*(int *)(param_1 + 0x46) == 10) {
        FUN_802f62cc(param_1);
      }
      else {
        FUN_802eed50(param_1);
      }
    }
    if (*(int *)(param_1 + 0x2a) != 10) {
      uVar2 = param_1[1];
    }
    else {
      uVar2 = param_1[1];
    }
    FUN_802ef660(uVar2,*(int *)(param_1 + 0x2a) == 10);
    *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673e82) = param_1[0x67];
    *(ushort *)((uint)*param_1 * 0xc0 + -0x7f673e80) = param_1[0x68];
    *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673f10) = *(undefined4 *)(param_1 + 0x1a);
    *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ef8) = *(undefined4 *)(param_1 + 0x22);
    *(undefined4 *)((uint)*param_1 * 0xc0 + -0x7f673ef0) = *(undefined4 *)(param_1 + 0x2a);
    if ((*(int *)(param_1 + 0x5e) != 0) && ((param_1[0x53] & 4) != 0)) {
      FUN_8011ae1c((uint)*param_1 * 0xc0 + -0x7f673f30);
      FUN_8011ae78((uint)*param_1 * 0xc0 + -0x7f673f30);
    }
  }
  *(uint *)(param_1 + 0x5e) = param_1[0x53] >> 2 & 1;
  return;
}


/* 0x802eed50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802eed50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;

  switch(*(undefined4 *)(param_1 + 0x58)) {
  case 1:
  case 2:
    *(undefined4 *)(param_1 + 0x34) = 0;
LAB_802eedf4:
    iVar1 = *(int *)(param_1 + 0x38);
    break;
  case 3:
  case 4:
    *(undefined4 *)(param_1 + 0x3c) = 1;
    iVar1 = *(int *)(param_1 + 0x38);
    break;
  case 5:
  case 7:
    if ((*(ushort *)(param_1 + 0xa6) & 4) == 0) {
      uVar2 = 1;
LAB_802eedb8:
      FUN_802ef440(uVar2,param_1,_DAT_8091d9d8,&DAT_8091d9f8);
      return 0;
    }
    uVar2 = 2;
    if (((*(ushort *)(param_1 + 0xa6) & 0x20) == 0) ||
       (uVar2 = 3, (*(ushort *)(param_1 + 0xa6) & 0x10) != 0)) goto LAB_802eedb8;
    *(uint *)(param_1 + 0x34) = *(ushort *)(param_1 + 0xc4) & 1;
    if ((*(ushort *)(param_1 + 0xac) & 0x400) != 0) goto LAB_802eedf4;
    goto LAB_802eee38;
  default:
    *(undefined4 *)(param_1 + 0x3c) = 0;
    goto LAB_802eee50;
  }
  if (iVar1 == 0) {
LAB_802eee38:
    FUN_802e9138(param_1,0);
  }
  else {
    FUN_802e9138(param_1,1);
  }
LAB_802eee50:
  FUN_802ef440(0,param_1,_DAT_8091d9d8,&DAT_8091d9f8);
  uVar2 = FUN_802ec66c(param_1);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  sVar3 = FUN_802ec4c8(param_1);
  uVar2 = 100;
  if (sVar3 == 0) {
    uVar2 = 10;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  FUN_802e3860(param_1);
  FUN_802e399c(param_1);
  return 1;
}


/* 0x802eeebc */

undefined4 FUN_802eeebc(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(param_1 + 0x58)) {
  default:
    uVar1 = 0;
    break;
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xb:
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802eeef8 */

bool FUN_802eeef8(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xc) == 3) || (iVar1 = FUN_802eeebc(param_1), iVar1 == 0)) {
    return *(int *)(param_1 + 0x34) != 0;
  }
  return false;
}


/* 0x802eef50 */

bool FUN_802eef50(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = 100;
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      return false;
    }
    if (iVar1 == 7) {
      iVar2 = 1000;
    }
    else {
      if (iVar1 != 8) {
        return false;
      }
      iVar2 = 10000;
    }
  }
  if ((*(int *)(param_1 + 0xc) == 3) || (iVar1 = FUN_802eeebc(param_1), iVar1 == 0)) {
    return *(int *)(param_1 + 0x54) == iVar2;
  }
  return false;
}


/* 0x802eeff0 */

void FUN_802eeff0(undefined2 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte local_20 [8];

  bVar1 = true;
  local_20[0] = 0xff;
  iVar2 = FUN_802f5c20(param_1);
  iVar3 = FUN_802cfce0(param_1);
  if (iVar3 == 0) {
    FUN_806168dc(*(undefined4 *)(iVar2 * 4 + -0x7f61a690));
    FUN_802e7e64(param_1,0);
  }
  else {
    iVar3 = FUN_802cbdec(param_1,0,0xa0,local_20);
    bVar1 = iVar3 == 0;
  }
  if ((bVar1) || ((local_20[0] & 0xf) != 3)) {
    iVar2 = iVar2 * 4;
    uVar4 = FUN_800eeed0(*(undefined4 *)(iVar2 + -0x7f618cb0),1);
    if (uVar4 < 300) {
      FUN_80616714(*(undefined4 *)(iVar2 + -0x7f61a690),1,FUN_802eeff0,param_1);
    }
    else {
      FUN_806168dc(*(undefined4 *)(iVar2 + -0x7f61a690));
      uVar5 = FUN_802cfce0(param_1);
      FUN_802e7e64(param_1,uVar5);
    }
  }
  else {
    FUN_806168dc(*(undefined4 *)(iVar2 * 4 + -0x7f61a690));
    FUN_802e7e64(param_1,1);
  }
  return;
}


/* 0x802ef15c */

void FUN_802ef15c(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;

  iVar1 = FUN_802cfbfc(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_802cf30c(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_802cf8e4(param_1);
    }
    else {
      iVar1 = FUN_802cedb8(param_1);
    }
  }
  else {
    iVar1 = FUN_802cfce0(param_1);
  }
  iVar2 = FUN_802f5c20(param_1);
  iVar2 = iVar2 * 4;
  if (iVar1 == *(int *)(iVar2 + -0x7f61dfb0)) {
    puVar5 = (uint *)(iVar2 + -0x7f618cb0);
    *puVar5 = *puVar5 + 1;
    if (0x13 < *puVar5) {
      FUN_806168dc(*(undefined4 *)(iVar2 + -0x7f61a690));
      iVar1 = FUN_802cf30c(param_1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_802cfbfc(param_1);
      if (iVar1 == 0) {
        FUN_802e7e64(param_1,1);
        return;
      }
      uVar3 = FUN_802cfce0(param_1);
      FUN_802e7e64(param_1,uVar3);
      return;
    }
  }
  else {
    *(int *)(iVar2 + -0x7f61dfb0) = iVar1;
    *(undefined4 *)(iVar2 + -0x7f618cb0) = 1;
    puVar5 = (uint *)(iVar2 + -0x7f618d00);
    uVar4 = *puVar5;
    *puVar5 = uVar4 + 1;
    if (0x14 < uVar4) {
      *puVar5 = 0;
    }
  }
  FUN_80616714(*(undefined4 *)(iVar2 + -0x7f61a690),1,FUN_802ef15c,param_1);
  return;
}


/* 0x802ef2f0 */

void FUN_802ef2f0(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_802e7c60(param_1);
  iVar2 = FUN_802cf694(param_1);
  if (iVar2 == 5) {
    FUN_802cf034();
  }
  else {
    iVar2 = FUN_802f5c20(param_1);
    FUN_802e7de0(uVar1);
    FUN_802f664c(param_1);
    FUN_802f663c(param_1);
    FUN_802f6644(param_1);
    FUN_802e7db8(param_1);
    iVar4 = iVar2 * 4;
    *(undefined4 *)(iVar4 + -0x7f618cb0) = 1;
    *(undefined4 *)(iVar4 + -0x7f618d00) = 1;
    iVar3 = FUN_802cfbfc(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_802cf30c(param_1);
      if (iVar3 == 0) {
        uVar1 = FUN_802cf8e4(param_1);
      }
      else {
        uVar1 = FUN_802cedb8(param_1);
      }
    }
    else {
      uVar1 = FUN_802cfce0(param_1);
    }
    *(undefined4 *)(iVar4 + -0x7f61dfb0) = uVar1;
    FUN_80616714(*(undefined4 *)(iVar2 * 4 + -0x7f61a690),1,FUN_802ef15c,param_1);
  }
  return;
}


/* 0x802ef440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ef440(int param_1,int param_2,int param_3,uint *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  ushort uVar6;
  uint uVar7;
  undefined2 local_28 [4];

  uVar7 = *param_4;
  FUN_80621c94(_DAT_8091d9fc,0xffffffff);
  iVar2 = _DAT_8091d9d4;
  iVar3 = param_1 * 4 + param_2;
  *(int *)(iVar3 + 0xd4) = *(int *)(iVar3 + 0xd4) + 1;
  if ((((iVar2 != 0) && (uVar7 < _DAT_8091d9f0)) && (_DAT_8091d9f0 != 0)) &&
     ((_DAT_8091d9d8 != 0 && (_DAT_8091d9ec != 0)))) {
    puVar5 = (undefined2 *)(uVar7 * 0x58 + param_3);
    *(int *)(puVar5 + 4) = param_1;
    uVar1 = *(undefined2 *)(param_2 + 2);
    *puVar5 = uVar1;
    FUN_80405e80(puVar5 + 2);
    puVar5[6] = *(undefined2 *)(param_2 + 0xa4);
    puVar5[7] = *(undefined2 *)(param_2 + 0xa6);
    puVar5[8] = *(undefined2 *)(param_2 + 0xa8);
    puVar5[9] = *(undefined2 *)(param_2 + 0xac);
    puVar5[10] = *(undefined2 *)(param_2 + 0xaa);
    uVar7 = 0;
    uVar6 = 0;
    puVar5[0xb] = *(undefined2 *)(param_2 + 0xc4);
    do {
      iVar2 = FUN_802c571c(uVar1,uVar6,local_28);
      if (iVar2 == 0) {
        uVar4 = 0xffff;
      }
      else {
        uVar4 = local_28[0];
      }
      puVar5[(uVar7 & 0xffff) + 0xc] = uVar4;
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar6 < 0x20);
    *param_4 = *param_4 + 1;
  }
  FUN_80621a38(_DAT_8091d9fc);
  return;
}


/* 0x802ef5e4 */

undefined4 FUN_802ef5e4(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = 0x2400;
  iVar1 = FUN_802c8700(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_802bd924(param_1,&local_18,&local_14);
    if (param_2 == 0) {
      uVar2 = 0x5ee;
    }
    FUN_802bd8e0(local_18,local_14,uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802ef660 */

void FUN_802ef660(void)

{
  return;
}


/* 0x802ef670 */

void FUN_802ef670(int param_1)

{
  FUN_802ec330();
  *(undefined4 *)(param_1 + 0x8c) = 0x17;
  return;
}


/* 0x802ef6a0 */

undefined4 FUN_802ef6a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cee4c(*(undefined2 *)(param_1 + 2));
  uVar2 = 0;
  if ((iVar1 != 0 && iVar1 != 2) && (uVar2 = 1, *(int *)(param_1 + 0x8c) == 0x17)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ef6fc */

void FUN_802ef6fc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 == 7) {
    FUN_802f61bc(param_1);
  }
  else if (uVar1 < 8) {
    if (uVar1 == 1) {
      FUN_802f650c(param_1);
      FUN_800ee3fc(0xfa);
      FUN_802ee62c(param_1);
    }
  }
  else if (uVar1 == 8) {
    FUN_802f6800(param_1);
  }
  return;
}


/* 0x802ef794 */

void FUN_802ef794(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;

  bVar1 = false;
  while( true ) {
    uVar3 = *(uint *)(param_1 + 0x24);
    if (uVar3 == 7) {
      FUN_802f5f7c(param_1);
      return;
    }
    if (uVar3 < 8) {
      if (uVar3 == 1) {
        FUN_802ee480(param_1);
        return;
      }
    }
    else if (uVar3 == 8) {
      FUN_802f6728(param_1);
      return;
    }
    if (bVar1) break;
    uVar2 = FUN_802e4170(*(undefined2 *)(param_1 + 2));
    bVar1 = true;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  return;
}


/* 0x802ef84c */

void FUN_802ef84c(short param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;

  iVar1 = FUN_802e7c60(param_1 + 1);
  iVar4 = *(int *)(iVar1 + 0x18);
  do {
    if (param_2 == 0) {
      if (*(int *)(iVar1 + 0x18) != iVar4) {
        *(int *)(iVar1 + 0x18) = iVar4;
        uVar2 = FUN_800eee08(3);
        *(undefined4 *)(iVar1 + 0x98) = uVar2;
      }
      return;
    }
    *(int *)(iVar1 + 0x1c) = iVar4;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    if (*(int *)(iVar1 + 0x104) != 0) {
      param_2 = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_802f6634(iVar1);
    }
    if (iVar4 != 1) {
      if (iVar4 == 0) {
        switch(param_2) {
        case 0:
        case 3:
          break;
        case 1:
          iVar4 = FUN_802ef6a0(iVar1);
          if (((iVar4 != 0) && (*(int *)(iVar1 + 0x48) != 0)) && (*(int *)(iVar1 + 0x28) != 0)) {
            FUN_802f5c78(iVar1);
            goto LAB_802ef974;
          }
          break;
        case 2:
          iVar4 = FUN_802ef6a0(iVar1);
          if ((iVar4 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
            FUN_802ef794(iVar1);
            goto LAB_802ef974;
          }
          *(undefined4 *)(iVar1 + 0x14) = 5;
          break;
        case 4:
          FUN_802f5c78(iVar1);
          *(undefined4 *)(iVar1 + 0x108) = 1;
LAB_802ef974:
          *(undefined4 *)(iVar1 + 0x1c) = 1;
          *(undefined4 *)(iVar1 + 0x20) = 1;
          break;
        case 5:
          FUN_802ef670(iVar1);
          break;
        default:
          pcVar3 = s_xcvr_sm_c_80820980;
          uVar2 = 0x156;
          goto LAB_802efba4;
        }
        goto switchD_802efae0_caseD_0;
      }
      if (iVar4 != 2) goto switchD_802efae0_caseD_0;
      switch(param_2) {
      case 0:
        break;
      case 1:
        iVar4 = FUN_802ef6a0(iVar1);
        if (iVar4 == 0) goto LAB_802efb84;
        iVar4 = FUN_802ecc88(iVar1);
        if (iVar4 == 0) {
          *(undefined4 *)(iVar1 + 0x1c) = 1;
        }
        break;
      case 2:
        goto switchD_802efae0_caseD_2;
      case 3:
        iVar4 = FUN_802ef6a0(iVar1);
        if (iVar4 == 0) goto LAB_802efb58;
        if (*(int *)(iVar1 + 0x14) == 4) goto LAB_802efb84;
        FUN_802ef6fc(iVar1);
        *(undefined4 *)(iVar1 + 0x1c) = 1;
        break;
      case 4:
        pcVar3 = s_xcvr_sm_c_808209a4;
        uVar2 = 0x1e6;
        goto LAB_802efba4;
      case 5:
        goto switchD_802efae0_caseD_5;
      default:
        pcVar3 = s_xcvr_sm_c_808209b0;
        uVar2 = 500;
        goto LAB_802efba4;
      }
      goto switchD_802efae0_caseD_0;
    }
    switch(param_2) {
    case 0:
      break;
    case 1:
      iVar4 = FUN_802ef6a0(iVar1);
      if (iVar4 == 0) goto LAB_802efb84;
      iVar4 = FUN_802ecc88(iVar1);
      if (iVar4 == 0) {
        if (((*(int *)(iVar1 + 0x40) == 4) && (*(int *)(iVar1 + 0x58) != 7)) &&
           ((*(int *)(iVar1 + 0x58) != 8 &&
            ((*(int *)(iVar1 + 0x58) != 9 && (*(int *)(iVar1 + 0x58) != 5)))))) {
          FUN_802ed098(*(undefined2 *)(iVar1 + 2));
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x1c) = 2;
      }
      break;
    case 2:
      iVar4 = FUN_802ef6a0(iVar1);
      if (iVar4 == 0) {
LAB_802efb58:
        *(undefined4 *)(iVar1 + 0x20) = 5;
      }
      else {
switchD_802efae0_caseD_2:
        FUN_802ef794(iVar1);
        *(undefined4 *)(iVar1 + 0x20) = 1;
      }
      break;
    case 3:
      iVar4 = FUN_802ef6a0(iVar1);
      if (iVar4 == 0) goto LAB_802efb58;
      if (*(int *)(iVar1 + 0x14) == 4) goto LAB_802efb84;
      FUN_802ef6fc(iVar1);
      break;
    case 4:
      pcVar3 = s_xcvr_sm_c_8082098c;
      uVar2 = 0x1a1;
      goto LAB_802efba4;
    case 5:
switchD_802efae0_caseD_5:
      FUN_802ef670(iVar1);
LAB_802efb84:
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      break;
    default:
      pcVar3 = s_xcvr_sm_c_80820998;
      uVar2 = 0x1af;
LAB_802efba4:
      FUN_800edcbc(pcVar3,uVar2,0x102,PTR_s_internal_error_8072c904);
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
switchD_802efae0_caseD_0:
    if (*(int *)(iVar1 + 0x104) != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      FUN_802f6634(iVar1);
    }
    param_2 = *(int *)(iVar1 + 0x20);
    iVar4 = *(int *)(iVar1 + 0x1c);
  } while( true );
}


/* 0x802efc20 */

void FUN_802efc20(undefined2 param_1,undefined1 param_2,uint param_3,ushort param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte local_30 [8];

  if (param_4 == 0) {
    param_4 = 0x100;
  }
  FUN_805e5050(local_30,0,8);
  uVar7 = param_3 & 0xff;
  FUN_805f2918(s_HP_ProCurve_Proprietary_trade_se_80820a10 + 0x50);
  iVar3 = uVar7 + param_4;
  uVar4 = iVar3 + 9;
  if (uVar7 < uVar4) {
    do {
      if ((param_3 & 7) == 0 && uVar7 != 0) {
        FUN_805f2918(s_R_02x__80820af4,uVar7 - 8);
        pbVar6 = local_30;
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
          FUN_805f2918(s_0x_02x__80820afc,bVar1);
        } while ((int)pbVar6 < (int)(local_30 + 8));
        FUN_805f2918(&DAT_80820b08);
        pbVar6 = local_30;
        do {
          if (*pbVar6 < 0x80) {
            FUN_805f2918(&DAT_80820b0c,*pbVar6);
          }
          else {
            FUN_805f2918(&DAT_80820b10);
          }
          pbVar6 = pbVar6 + 1;
        } while ((int)pbVar6 < (int)(local_30 + 8));
        FUN_805f2918(&DAT_80820b14);
        FUN_805e5050(local_30,0,8);
      }
      if ((int)uVar7 < iVar3) {
        uVar5 = uVar7;
        if ((int)uVar7 < 0) {
          uVar5 = uVar7 + 7;
        }
        iVar2 = FUN_802cbc14(param_1,uVar7 & 0xff,param_2,local_30 + uVar7 + ((int)uVar5 >> 3) * -8)
        ;
        if (iVar2 != 0) {
          FUN_805f2918(s_Read_Error__x_80820b18,uVar7);
        }
      }
      uVar7 = uVar7 + 1;
      param_3 = uVar7;
    } while ((int)uVar7 < (int)uVar4);
  }
  FUN_805f2918(&DAT_80820b28);
  return;
}


/* 0x802efe18 */

undefined4 FUN_802efe18(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  ushort uVar4;
  byte bVar6;
  undefined1 uVar7;
  uint uVar2;
  undefined2 uVar5;
  int iVar3;
  uint uVar8;
  undefined1 local_20 [8];

  local_20[0] = 0;
  FUN_805f2918(s_xcvrI2cRead_attempt_80820b2c);
  if (param_2 == 5) {
    uVar4 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    bVar6 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    uVar7 = FUN_805e4b90(*(undefined4 *)(param_3 + 0xc),0,0);
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 0x10),0,0);
    uVar2 = uVar2 & 0xffff;
    if (uVar4 == 0 || 0x30 < uVar4) {
      FUN_805f2918(s_Slot_Port_number_out_of_range__80820c24);
      uVar1 = 1;
    }
    else {
      uVar8 = (uint)bVar6;
      if (uVar2 < 2) {
        uVar5 = FUN_802ce858(uVar4);
        iVar3 = FUN_802cbc14(uVar5,bVar6,uVar7,local_20);
        if (iVar3 == 0) {
          FUN_805f2918(s_Reg__x___0x_x_or_ASCII___c__80820ca0,bVar6,local_20[0],local_20[0]);
          uVar1 = 0;
        }
        else {
          FUN_805f2918(s_I2C_read_failure_port__i_reg__x_80820c7c,uVar4,bVar6);
          uVar1 = 0;
        }
      }
      else {
        FUN_805f2918(s_Reads_for_regs_0x_04x___0x_04x__b_80820c44,uVar8,uVar8 + uVar2 + -1,uVar7,
                     uVar4);
        uVar5 = FUN_802ce858(uVar4);
        FUN_802efc20(uVar5,uVar7,uVar8,uVar2);
        uVar1 = 0;
      }
    }
  }
  else {
    FUN_805f2918(s_i2c_Read_Command_80820b44);
    FUN_805f2918(s_Invalid_number_of_arguments__80820b58);
    FUN_805f2918(s_args___<port>_<com>_<bank>_<Num>_80820b78);
    FUN_805f2918(s_port__Slot_port_number_<1_24>_80820b9c);
    FUN_805f2918(s_com__starting_register_address_80820bbc);
    FUN_805f2918(s_Bank__bank__usually_0xA0_or_0xA2_80820be0);
    FUN_805f2918(s_Num__Number_of_regs_to_read_80820c04);
    uVar1 = 0;
  }
  return uVar1;
}

