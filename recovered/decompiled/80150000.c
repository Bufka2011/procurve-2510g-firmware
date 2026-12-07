/* Ghidra pseudocode, grouped by entry address. */

/* 0x801503a8 */

int FUN_801503a8(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [80];
  char *local_64;
  undefined *local_60;
  char *local_5c;
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;
  char local_24 [4];

  piVar1 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_c0,param_1,&DAT_8073a220,param_4);
  local_30 = *(undefined4 *)(*piVar1 + 4);
  local_2c = FUN_801245bc;
  *(undefined4 **)(*piVar1 + 4) = &local_30;
  local_28 = auStack_c0;
  FUN_805e52d0(auStack_b4,param_2);
  FUN_801440c4(param_1,0,0x15);
  FUN_801248a4(auStack_c0,2,*(undefined4 *)(param_3 + 0x2c));
  FUN_801248f0(auStack_c0,&DAT_8073a224,0xffffffff,s_Return_to_previous_screen__8073a22c,
               FUN_8014f710);
  if (*(int *)(param_3 + 0x40) == 0) {
    iVar2 = FUN_8014f774(*(undefined4 *)(param_3 + 0x2c));
    if (iVar2 == 0) {
      if (param_5 == (undefined4 *)0x0) goto LAB_801504f8;
      pcVar4 = (char *)*param_5;
      pcVar6 = (char *)param_5[6];
      uVar5 = 2;
    }
    else {
      pcVar4 = s_Reset_8073a248;
      pcVar6 = s_Reset_port_counters__affects_cur_8073a250;
      uVar5 = 0x52;
    }
  }
  else {
    pcVar4 = *(char **)(param_3 + 0x4c);
    pcVar6 = *(char **)(param_3 + 100);
    uVar5 = 1;
  }
  FUN_801248f0(auStack_c0,pcVar4,uVar5,pcVar6,FUN_8014f710);
LAB_801504f8:
  FUN_801248f0(auStack_c0,&DAT_8073a28c,0x6900,s_Display_help_information__8073a294,FUN_8014f710);
  local_64 = s_Use_arrow_keys_to_change_action_s_8073a2b0;
  local_60 = &DAT_8073a2fc;
  if (*(int *)(param_3 + 0x30) != 0) {
    pcVar4 = *(char **)(param_3 + 0x30);
    local_5c = pcVar4 + 1;
    if (*pcVar4 != '\0') {
      do {
        local_5c = pcVar4;
        pcVar4 = local_5c + 1;
      } while (*pcVar4 != '\0');
      local_5c = local_5c + 2;
    }
  }
  iVar2 = FUN_8012549c(auStack_c0);
  FUN_801251e4(auStack_c0);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0x40) + 0x1c))(iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 0x18));
  }
LAB_801505a0:
  FUN_80124b24(auStack_c0);
  FUN_8015d574(*param_1,*(undefined4 *)(*param_1 + 0x6c));
LAB_801505bc:
  iVar3 = 0;
  local_24[0] = FUN_80143e9c(param_1);
  if (1 < (byte)(local_24[0] + 0x80U)) goto code_r0x801505dc;
  goto LAB_801505f8;
code_r0x801505dc:
  iVar3 = FUN_80124bb4(auStack_c0,local_24);
  if (iVar3 != 0) {
LAB_801505f8:
    if (iVar3 == 1) {
      if (*(int *)(param_3 + 0x60) != 0) {
        iVar3 = *(int *)(param_3 + 0x60);
        if (*(int *)(iVar3 + 0x28) < 2) {
          FUN_801503a8(param_1,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(param_3 + 0x60),0,0);
        }
        else {
          FUN_8014f890(param_1,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(param_3 + 0x60),0,0,0);
        }
      }
      FUN_801251e4(auStack_c0);
    }
    else {
      if (iVar3 != 2) goto LAB_801506d0;
      (*(code *)param_5[1])(param_1,param_5[5]);
      (**(code **)(*(int *)(iVar2 + 0x40) + 0x54))
                (iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 0x50),param_4);
      FUN_801251e4(auStack_c0);
      (**(code **)(*(int *)(iVar2 + 0x40) + 0x1c))
                (iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 0x18));
    }
    FUN_80124b24(auStack_c0);
  }
  goto LAB_801505bc;
LAB_801506d0:
  if (iVar3 != 0) {
    if (iVar3 != 0x52) {
      *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
      FUN_801245bc(auStack_c0,2);
      return iVar3;
    }
    local_24[0] = '\0';
    FUN_8014f7ac(param_1,&DAT_8067a768,param_4);
    FUN_8014f7ac(param_1,&DAT_8067ad80,param_4);
    FUN_8014f7ac(param_1,&DAT_8067b058,param_4);
    FUN_80125530(auStack_c0);
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0x40) + 0x34))
              (iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 0x30),local_24);
  }
  goto LAB_801505a0;
}


/* 0x801507a4 */

undefined4 FUN_801507a4(undefined4 param_1,int param_2)

{
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [24];

  FUN_805f2cf0(auStack_30,&DAT_8073a300,1);
  FUN_805e52d0(auStack_80,*(undefined4 *)(param_2 + 0x18));
  if (*(int *)(param_2 + 0x28) < 2) {
    FUN_801503a8(param_1,auStack_80,param_2,0,0);
  }
  else {
    FUN_8014f890(param_1,auStack_80,param_2,auStack_30,0,0);
  }
  return 1;
}


/* 0x80150858 */

undefined4 FUN_80150858(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_8073a304,0x30);
  if (*(int *)(param_2 + 0x28) < 2) {
    FUN_801503a8(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,0);
  }
  else {
    FUN_8014f890(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,auStack_20,0);
  }
  return 1;
}


/* 0x801508f8 */

undefined4 FUN_801508f8(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_8073a308,100);
  FUN_8014f890(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,auStack_20,0);
  return 1;
}


/* 0x80150960 */

/* WARNING: Removing unreachable block (ram,0x80150c44) */

int FUN_80150960(int *param_1,int param_2)

{
  char *pcVar1;
  undefined1 auStack_140 [16];
  code *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [80];
  char *local_b4;
  char *local_b0;
  char *local_ac;
  undefined4 local_80;
  code *local_7c;
  undefined1 *local_78;
  int local_70 [2];
  undefined1 *local_68;
  undefined *local_64;
  undefined1 *local_60;
  char local_58 [12];
  int *local_4c;
  int local_44;
  int local_3c;
  int *local_34;
  int local_2c;
  int local_24;
  undefined4 local_1c;
  int *local_14;
  undefined1 *local_c;

  local_4c = param_1;
  local_44 = param_2;
  local_34 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_110,local_4c,0,0);
  local_80 = *(undefined4 *)(*local_34 + 4);
  local_78 = auStack_110;
  local_7c = FUN_801245bc;
  *(undefined4 **)(*local_34 + 4) = &local_80;
  local_3c = local_44;
  local_c = local_78;
  FUN_805e52d0(auStack_104,*(undefined4 *)(local_44 + 0x18));
  FUN_801440c4(local_4c,0,0x15);
  local_1c = FUN_805d67d0(0x10bc);
  local_14 = local_34;
  local_70[0] = *local_34;
  local_70[1] = 0;
  local_68 = local_c;
  local_64 = &DAT_80150a24;
  *local_34 = (int)local_70;
  local_130 = (code *)0x2;
  local_12c = 0x4e;
  local_128 = 0xe;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 1;
  local_60 = auStack_140;
  local_2c = FUN_8014c984(local_1c,local_3c,local_4c);
  *local_34 = *(int *)*local_34;
  FUN_8012470c(auStack_110,local_2c);
  local_130 = FUN_8014f710;
  FUN_801248f0(auStack_110,&DAT_8073a30c,0xffffffff,s_Return_to_previous_screen__8073a314);
  local_130 = FUN_8014f710;
  FUN_801248f0(auStack_110,s_Reset_alert_flags_8073a330,0x52,
               s_Clears_any_Intrusion_Alerts__pre_8074fb68);
  local_130 = FUN_8014f710;
  FUN_801248f0(auStack_110,&DAT_8073a344,0x6900,s_Display_help_information__8073a34c);
  local_b4 = s_Use_up_down_arrow_keys_to_scroll_8073a368;
  local_b0 = s_change_action_selection__and_<En_8073a3b4;
  if (*(int *)(local_3c + 0x30) != 0) {
    pcVar1 = *(char **)(local_3c + 0x30);
    local_ac = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      do {
        local_ac = pcVar1;
        pcVar1 = local_ac + 1;
      } while (*pcVar1 != '\0');
      local_ac = local_ac + 2;
    }
  }
  FUN_801251e4(auStack_110);
  (**(code **)(*(int *)(local_2c + 0x40) + 0x1c))
            (local_2c + *(short *)(*(int *)(local_2c + 0x40) + 0x18));
  do {
    FUN_80124b24(auStack_110);
    FUN_8015d574(*local_4c,*(undefined4 *)(*local_4c + 0x6c));
    do {
      local_24 = 0;
      local_58[0] = FUN_80143e9c(local_4c);
      if ((byte)(local_58[0] + 0x80U) < 2) break;
      local_24 = FUN_80124bb4(auStack_110,local_58);
    } while (local_24 == 0);
    if (local_24 != 0) {
      if (local_24 != 0x52) {
        *(undefined4 *)(*local_34 + 4) = **(undefined4 **)(*local_34 + 4);
        FUN_801245bc();
        return local_24;
      }
      local_58[0] = '\0';
      FUN_8023e1d8(s_DUMMY_8073a3ec,0,&DAT_8073a3f4);
    }
    (**(code **)(*(int *)(local_2c + 0x40) + 0x34))
              (local_2c + *(short *)(*(int *)(local_2c + 0x40) + 0x30),local_58);
  } while( true );
}


/* 0x80150c88 */

undefined4 FUN_80150c88(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_8073a438,0x30);
  if (*(int *)(param_2 + 0x28) < 2) {
    FUN_801503a8(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,&PTR_s_Intrusion_log_8067ed04);
  }
  else {
    FUN_8014f890(param_1,*(undefined4 *)(param_2 + 0x18),param_2,0,auStack_20,
                 &PTR_s_Intrusion_log_8067ed04);
  }
  return 1;
}


/* 0x80150d38 */

bool FUN_80150d38(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_58 [80];

  local_58[0] = 0;
  if (param_2 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_80155b40(param_1,*(undefined4 *)(param_2 + 0x2c),local_58);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x80150d70 */

uint * FUN_80150d70(uint param_1)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_805f84d4(0x14);
  if (param_1 < 8) {
    param_1 = 8;
  }
  *puVar1 = param_1;
  FUN_800ef0e0(puVar1 + 1);
  FUN_800ef0e0(puVar1 + 3);
  return puVar1;
}


/* 0x80150dcc */

undefined4 FUN_80150dcc(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort uVar5;
  uint uVar6;

  uVar5 = 0;
  iVar2 = FUN_800ef454(param_1 + 3);
  if (iVar2 != 0) {
    while (iVar2 = FUN_800ee6b8(0x700), iVar2 == 0) {
      bVar1 = 4 < uVar5;
      uVar5 = uVar5 + 1;
      if (bVar1) {
        return 0;
      }
      FUN_800ee3fc(0xfa);
    }
    FUN_800ef11c(param_1 + 1,iVar2);
    uVar6 = 0x6f8 / *param_1;
    if (*param_1 == 0) {
      trap(0x1c00);
    }
    puVar4 = (undefined4 *)(iVar2 + 8);
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar4 = 0;
      FUN_800ef11c(param_1 + 3,puVar4);
      puVar4 = (undefined4 *)((int)puVar4 + *param_1);
    }
  }
  uVar3 = FUN_800ef208(param_1 + 3);
  return uVar3;
}


/* 0x80150eb4 */

void FUN_80150eb4(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  FUN_800ef11c(param_1 + 0xc);
  return;
}


/* 0x80150ed8 */

void FUN_80150ed8(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef208(param_1 + 4);
  while (iVar1 != 0) {
    FUN_805f84f8(iVar1);
    iVar1 = FUN_800ef208(param_1 + 4);
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x80150f30 */

void FUN_80150f30(void)

{
  int iVar1;
  undefined1 local_120;
  undefined1 auStack_11f [239];
  undefined1 local_30;
  undefined1 auStack_2f [15];
  int local_20 [2];

  local_120 = DAT_807489a4;
  FUN_805e5050(auStack_11f,0,0xef);
  local_30 = DAT_807489a8;
  FUN_805e5050(auStack_2f,0,0xb);
  while (iVar1 = FUN_801370e8(&DAT_80746778,&local_30), iVar1 != 0) {
    iVar1 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,&local_30,local_20);
    if ((((iVar1 != 0) && (local_20[0] == 1)) &&
        (iVar1 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,&local_30,local_20),
        iVar1 != 0)) &&
       ((local_20[0] != 0 &&
        ((((iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,&local_30,local_20),
           iVar1 != 0 && (local_20[0] == 1)) ||
          ((iVar1 = FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,&local_30,local_20),
           iVar1 != 0 && (local_20[0] == 1)))) &&
         (iVar1 = FUN_801362e8(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,&local_30,0),
         iVar1 != 0)))))) {
      iVar1 = FUN_805e34d0(&local_30);
      FUN_805f2cf0(&local_120,s_Unauthenticated_VLAN_can_t_be_si_807489ac,DAT_8075b584 + iVar1 * 10)
      ;
      FUN_800cfcf0(0xda,&local_120);
    }
  }
  return;
}


/* 0x801510e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801510e4(byte param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined **ppuVar6;
  uint uVar7;
  int *piVar8;
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;

  uVar7 = 0;
  if ((param_1 & 1 & param_2 != 0) == 0) {
    uVar7 = 0;
    if ((param_1 & 2) != 0) {
      if (_DAT_80992200 != (int *)0x0) {
        do {
          iVar1 = *_DAT_80992200;
          piVar8 = (int *)_DAT_80992200[1];
          if ((((*(undefined **)(iVar1 + 4) == &DAT_80746778) &&
               (*(char **)(iVar1 + 8) == s_AUTO_MDIX__s_807476b4)) && (*(int *)(iVar1 + 0x10) == 7))
             && (*(int *)(iVar1 + 0x14) == 99)) {
            FUN_805f2cf0(auStack_38,&DAT_80748a40);
            while (iVar1 = FUN_801370e8(&DAT_80746778,auStack_38), iVar1 != 0) {
              iVar1 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_38,&local_28);
              if ((((iVar1 != 0) && (local_28 == 0x77 || local_28 == 0x3e)) &&
                  (iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_38,
                                        &local_24), iVar1 != 0)) &&
                 ((local_24 < 5 && (0 < local_24)))) {
                FUN_801362e8(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_38,
                             *(undefined4 *)(*_DAT_80992200 + 0x18));
              }
            }
          }
          else {
            iVar1 = *_DAT_80992200;
            if (((*(undefined **)(iVar1 + 4) == &DAT_80746770) &&
                (*(char **)(iVar1 + 8) == s_VLAN_MSTP_INST__s_80747a4c)) &&
               ((*(int *)(iVar1 + 0x10) == 0xb && (*(int *)(iVar1 + 0x14) == 0)))) {
              FUN_80204afc(0);
            }
            else {
              iVar1 = *_DAT_80992200;
              if (((*(undefined **)(iVar1 + 4) == &DAT_80746770) &&
                  (*(char **)(iVar1 + 8) == s_VLAN_MSTP_PINST__s_80747bd4)) &&
                 ((*(int *)(iVar1 + 0x10) == 0xb && (*(int *)(iVar1 + 0x14) == 0)))) {
                FUN_80204afc(1);
              }
              else {
                iVar1 = *_DAT_80992200;
                FUN_801362e8(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                             *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x18));
              }
            }
          }
          FUN_805f84f8(_DAT_80992200);
          _DAT_80992200 = piVar8;
        } while (piVar8 != (int *)0x0);
      }
      _DAT_80992204 = 0;
      uVar7 = 1;
      if ((param_1 & 4) != 0) {
        FUN_8012f424();
        uVar7 = 1;
      }
    }
  }
  else {
    iVar1 = FUN_80154a60();
    uVar2 = FUN_805f84d4(iVar1 + 1);
    FUN_80154b34(uVar2);
    FUN_8016fed0(param_2,&DAT_809921f0,&DAT_809921f4);
    if (PTR_s_ETHER100MODE__s_8075be08 != (undefined *)0x0) {
      ppuVar6 = &PTR_s_ETHER100MODE__s_8075be08;
      iVar1 = 0;
      do {
        uVar3 = FUN_805e5490(*ppuVar6);
        iVar4 = FUN_805e50d0(*ppuVar6,0x3d);
        if (iVar4 != 0) {
          uVar3 = iVar4 - (int)*ppuVar6;
        }
        uVar5 = 0x27;
        if (uVar3 < 0x28) {
          uVar5 = uVar3;
        }
        FUN_805e4eb0(auStack_60,*ppuVar6,uVar5);
        auStack_60[uVar5] = 0;
        iVar4 = FUN_805e5710(uVar2,auStack_60);
        if (iVar4 != 0) {
          uVar3 = FUN_8016fc90(&PTR_s_mdix_mode_8075be8c + *(int *)((int)&DAT_8075be10 + iVar1) * 9)
          ;
          uVar7 = uVar7 | uVar3;
        }
        ppuVar6 = ppuVar6 + 5;
        iVar1 = iVar1 + 0x14;
      } while (*ppuVar6 != (undefined *)0x0);
    }
    if (PTR_s_AUTO_MDIX__s_8075be94 != (undefined *)0x0) {
      ppuVar6 = &PTR_s_AUTO_MDIX__s_8075be94;
      iVar1 = 0;
      do {
        if (*(int *)((int)&DAT_8075beac + iVar1) == 0) {
          uVar3 = FUN_805e5490(*ppuVar6);
          iVar4 = FUN_805e50d0(*ppuVar6,0x3d);
          if (iVar4 != 0) {
            uVar3 = iVar4 - (int)*ppuVar6;
          }
          uVar5 = 0x27;
          if (uVar3 < 0x28) {
            uVar5 = uVar3;
          }
          FUN_805e4eb0(auStack_60,*ppuVar6,uVar5);
          auStack_60[uVar5] = 0;
          iVar4 = FUN_805e5710(uVar2,auStack_60);
          if (iVar4 == 0) {
            uVar3 = FUN_8016fc90((int)&PTR_s_mdix_mode_8075be8c + iVar1);
            uVar7 = uVar7 | uVar3;
          }
        }
        ppuVar6 = ppuVar6 + 9;
        iVar1 = iVar1 + 0x24;
      } while (*ppuVar6 != (undefined *)0x0);
    }
    iVar1 = FUN_805e5710(uVar2,s_CDP_HOLD_TIME__80748a1c);
    if (iVar1 == 0) {
      iVar1 = FUN_805e5710(uVar2,s_CDP_TX_INTERVAL__80748a2c);
      if (iVar1 != 0) {
        uVar7 = 1;
      }
    }
    else {
      uVar7 = 1;
    }
    FUN_805f84f8(uVar2);
  }
  return uVar7;
}


/* 0x801515b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801515b0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  _DAT_8098fc40 = 0;
  _DAT_8098fc44 = s_This_switch_is_root_80748b04;
  _DAT_8098e5a0 = 0;
  _DAT_8098e5a4 = &DAT_80748b18;
  uVar1 = 1;
  uVar12 = 0;
  do {
    uVar11 = uVar1;
    iVar9 = uVar12 * 10 + -0x7f671730;
    FUN_802ca904(uVar11 & 0xffff,iVar9);
    iVar6 = uVar12 * 6 + -0x7f671300;
    iVar4 = uVar12 * 8;
    *(uint *)(iVar4 + -0x7f66fbd0) = uVar11;
    *(int *)(iVar4 + -0x7f66fbcc) = iVar9;
    FUN_802ca904(uVar11 & 0xffff,iVar6);
    *(uint *)(&DAT_8098fc40 + uVar11 * 8) = uVar11;
    *(int *)(&DAT_8098fc44 + uVar11 * 8) = iVar6;
    *(uint *)(iVar4 + -0x7f66fef0) = uVar11;
    *(int *)(iVar4 + -0x7f66feec) = iVar6;
    *(uint *)(&DAT_8098f920 + iVar4) = uVar11;
    *(int *)(iVar4 + -0x7f6706dc) = iVar6;
    *(uint *)(&DAT_8098ff70 + iVar4) = uVar11;
    *(int *)(iVar4 + -0x7f67008c) = iVar6;
    uVar1 = uVar11 + 1;
    uVar12 = uVar11;
  } while ((int)uVar11 < 0x30);
  iVar4 = 0;
  do {
    iVar9 = iVar4 + 1;
    iVar6 = iVar4 * 0x16 + -0x7f670910;
    FUN_805f2cf0(iVar6,s_Trk_d_cTrunk_group__d_80748b1c,iVar9 % 100,0,iVar9 % 100);
    *(int *)(&DAT_8098e5a0 + iVar9 * 8) = iVar9;
    *(int *)(&DAT_8098e5a4 + iVar9 * 8) = iVar6;
    *(int *)(iVar4 * 8 + -0x7f66ea30) = iVar9;
    *(int *)(iVar4 * 8 + -0x7f66ea2c) = iVar6;
    iVar4 = iVar9;
  } while (iVar9 < 0x18);
  iVar6 = 0;
  iVar4 = 0x188;
  iVar13 = 0;
  iVar9 = 0;
  do {
    iVar10 = iVar9 + -0x7f671550;
    FUN_805f2cf0(iVar10,s_TRK_d_80748b48,iVar6);
    iVar7 = iVar13 + -0x7f6711e0;
    iVar13 = iVar13 + 6;
    iVar9 = iVar9 + 10;
    iVar5 = iVar6 + 0x31;
    *(int *)(iVar4 + -0x7f66fbd8) = iVar5;
    *(int *)(iVar4 + -0x7f66fbd4) = iVar10;
    FUN_805f2cf0(iVar7,s_TRK_d_80748b50,iVar6 % 100);
    *(int *)(&DAT_8098fc40 + iVar4) = iVar5;
    *(int *)(&DAT_8098fc44 + iVar4) = iVar7;
    *(int *)(iVar4 + -0x7f66fef8) = iVar5;
    *(int *)(iVar4 + -0x7f66fef4) = iVar7;
    *(int *)(iVar4 + -0x7f6706e8) = iVar5;
    *(int *)(iVar4 + -0x7f6706e4) = iVar7;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 8;
  } while (iVar6 < 0x30);
  FUN_805f2cf0(0x8098ec90,&DAT_80748b58);
  _DAT_80990730 = 0;
  _DAT_80990734 = 0;
  FUN_805f2cf0(0x8098ef40,&DAT_80748b5c);
  _DAT_8098ff48 = 0;
  _DAT_8098ff4c = 0;
  _DAT_80990410 = 0;
  _DAT_80990414 = &DAT_80748b60;
  _DAT_80990418 = 0;
  _DAT_8099041c = 0;
  _DAT_8098fc20 = 0;
  _DAT_8098fc24 = 0;
  _DAT_809900f0 = 0;
  _DAT_809900f4 = 0;
  _DAT_8098e668 = 0;
  _DAT_8098e66c = 0;
  _DAT_80991690 = 0;
  _DAT_80991694 = 0;
  iVar6 = 0;
  iVar4 = 0;
  do {
    iVar9 = iVar4;
    iVar6 = (iVar6 + iVar9) * 4 + -0x7f66f17c;
    iVar4 = iVar9 + 1;
    FUN_805f2cf0(iVar6,s_VLAN_d_80748b64,iVar4);
    *(int *)(iVar9 * 8 + -0x7f66f3a0) = iVar4;
    *(int *)(&DAT_80990c64 + iVar9 * 8) = iVar6;
    iVar6 = iVar4 * 4;
  } while (iVar4 < 0x40);
  FUN_805f2cf0(0x80990e70,s_Not_in_Use_80748b6c);
  *(undefined4 *)(iVar4 * 8 + -0x7f66f3a0) = 0;
  *(undefined4 *)(&DAT_80990c64 + iVar4 * 8) = 0x80990e70;
  iVar4 = (iVar9 + 2) * 8;
  *(undefined4 *)(iVar4 + -0x7f66f3a0) = 0;
  *(undefined4 *)(&DAT_80990c64 + iVar4) = 0;
  iVar4 = 0;
  _DAT_80991bc4 = 0x8091d598;
  _DAT_80991bc0 = 99999;
  _DAT_80991bc8 = 0x7fffffff;
  _DAT_80991bcc = &DAT_80748b78;
  _DAT_80991bd0 = 0;
  _DAT_80991bd4 = 0;
  if (PTR_DAT_806c691c != (undefined *)0x0) {
    ppuVar8 = &PTR_DAT_806c691c;
    iVar6 = 0;
    do {
      uVar2 = *(undefined4 *)((int)&PTR_s_Andorra_806c6920 + iVar6);
      *(int *)(iVar6 + -0x7f6710a0) = iVar4;
      iVar4 = iVar4 + 1;
      iVar9 = FUN_805e5490(uVar2);
      uVar2 = FUN_805f84d4(iVar9 + 4);
      *(undefined4 *)(iVar6 + -0x7f67109c) = uVar2;
      puVar3 = *ppuVar8;
      ppuVar8 = ppuVar8 + 2;
      FUN_805f2cf0(uVar2,s__s_c_s_80748b7c,puVar3,0,
                   *(undefined4 *)((int)&PTR_s_Andorra_806c6920 + iVar6));
      iVar6 = iVar6 + 8;
    } while (*ppuVar8 != (undefined *)0x0 && iVar4 < 0xf0);
  }
  iVar9 = 1;
  ppuVar8 = &PTR_s_ManagerPriv_80838654;
  iVar6 = 0;
  *(undefined4 *)(iVar4 * 8 + -0x7f6710a0) = 0;
  *(undefined4 *)(iVar4 * 8 + -0x7f67109c) = 0;
  do {
    *(int *)(iVar6 + -0x7f671350) = iVar9;
    puVar3 = *ppuVar8;
    ppuVar8 = ppuVar8 + 1;
    iVar9 = iVar9 + 1;
    *(undefined **)(iVar6 + -0x7f67134c) = puVar3;
    iVar6 = iVar6 + 8;
  } while (iVar9 < 9);
  _DAT_8098ecf0 = 0;
  _DAT_8098ecf4 = 0;
  return;
}


/* 0x80151b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80151b80(void)

{
  FUN_80621c94(_DAT_8091d590,0xffffffff);
  return;
}


/* 0x80151ba8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80151ba8(void)

{
  FUN_80621a38(_DAT_8091d590);
  return;
}


/* 0x80151bd0 */

void FUN_80151bd0(void)

{
  FUN_80158794();
  FUN_800c196c();
  FUN_8034beb0();
  return;
}


/* 0x80151c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80151c00(void)

{
  int iVar1;
  char cVar5;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar6;
  undefined *puVar7;
  int local_20;
  int local_1c;

  _DAT_8091d594 = FUN_80611ff8(0xd);
  _DAT_8091d590 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_8091d590,s_CONFIG_cfg_semId_80748b84,0);
  FUN_800f4d4c(s_configTest_8069c870,s_Verify_CLI_generation_Xlate_func_8069c87c);
  FUN_80162440(s_configTest_8069c870,s_Verify_CLI_generation_Xlate_func_8069c87c,
               s_CONFIGTest_8069c8a4,FUN_80134970);
  FUN_805e52d0(0x80990970,s_Reason_Unknown_80748b98);
  FUN_80151b80();
  FUN_801515b0();
  FUN_8012c554();
  iVar1 = FUN_802cb0dc();
  if ((iVar1 != -1) && (iVar1 = FUN_802cb0dc(7), iVar1 != -0xffffff)) {
    FUN_80154e60(&DAT_8073f9a4,2);
  }
  cVar5 = FUN_8015b840(7,0);
  if (cVar5 == '\0') {
    FUN_80154e60(&DAT_807418ac,0);
  }
  if (_DAT_8091d9a8 == 0) {
    _DAT_8091d498 = 0;
  }
  else {
    if ((_DAT_8091d4a4 == 0) && (DAT_809920ad == '\0')) {
      _DAT_8091d4a0 = 0;
      _DAT_809920a0 = 0;
      _DAT_8091d4a4 = 0;
      _DAT_809920a4 = 0;
      _DAT_8091d494 = 2;
      _DAT_809920a8 = 2;
      FUN_80163234();
      FUN_80151bd0();
      FUN_80163108(1);
    }
    _DAT_8091d498 = 1;
  }
  if (DAT_809920ad == '\x01') {
    DAT_809920ad = '\0';
    FUN_80163234();
  }
  iVar1 = FUN_80151f6c();
  if (iVar1 == 0) {
    FUN_80151ba8();
    uVar2 = 0;
  }
  else {
    DAT_8098e8b4 = 1;
    DAT_8098e8b5 = 1;
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_8021Q__s_8074746c,0,&local_20);
    if ((iVar1 != 0) && (local_20 == 2)) {
      DAT_8098e8b3 = 0;
      DAT_8098e8b4 = 0;
      DAT_8098e8b5 = 0;
    }
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_LAB_PROTOTYPE__s_807474b8,0,&local_20);
    if ((iVar1 != 0) && (local_20 != 0)) {
      DAT_8098e8b8 = 1;
    }
    uVar6 = 1;
    FUN_801341b4();
    iVar1 = FUN_80154a60();
    uVar3 = FUN_805f84d4(iVar1 + 1);
    FUN_80154b34(uVar3);
    FUN_805f2cf0(0x8091d598,&DAT_80748ba8,0x60);
    uVar2 = FUN_801521bc(uVar3);
    puVar7 = &DAT_8073a444;
    while( true ) {
      uVar4 = FUN_802ce490();
      if ((uVar4 & 0xff) < uVar6) break;
      FUN_802ca95c(uVar6,puVar7);
      puVar7 = puVar7 + 8;
      uVar6 = uVar6 + 1;
    }
    local_1c = 0;
    FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_80748bac,&local_1c);
    FUN_8015b8dc(local_1c != 1);
    FUN_805f84f8(uVar3);
    FUN_80137e5c();
    FUN_80137e34();
    FUN_8012f424();
    FUN_80137e94();
    FUN_80151ba8();
  }
  return uVar2;
}


/* 0x80151f6c */

undefined4 FUN_80151f6c(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char local_128 [264];

  iVar8 = 0;
  uVar2 = FUN_80404cec();
  FUN_805f2cf0(&DAT_80735a00,s____s__s_80748bb0,uVar2,s_Configuration_Editor_80735a34);
  iVar3 = FUN_8015a0e0(0xffffffff);
  if (iVar3 == 1) {
    uVar2 = FUN_801586a0(0xffffffff);
    iVar3 = FUN_805f5214(uVar2,0x202,0);
    iVar7 = 0;
    if (0 < iVar3) {
      iVar7 = FUN_805f546c(iVar3,local_128,0x100);
      FUN_805f53c4(iVar3);
    }
    local_128[iVar7] = '\0';
    if (local_128[0] != '\0') {
      uVar4 = FUN_805e5490(&DAT_80735a00);
      iVar7 = FUN_805e5520(local_128,&DAT_80735a00,uVar4);
      if (iVar7 != 0) {
        FUN_801521bc(&DAT_80748bdc);
        FUN_805e52d0(0x80990970,s_Invalid_Product_Number_in_Config_80748be0);
        FUN_805f84f8(uVar2);
        return 0;
      }
    }
    iVar7 = FUN_805e5710(local_128,s___Created_on_release___80735a4c);
    if (iVar7 != 0) {
      iVar5 = FUN_805e5490(s___Created_on_release___80735a4c);
      puVar1 = PTR_s_Y_11_52_806455ec_0xe_80645604;
      iVar7 = iVar7 + iVar5;
      uVar4 = FUN_805e5490(PTR_s_Y_11_52_806455ec_0xe_80645604);
      iVar5 = FUN_805e5520(iVar7,puVar1,uVar4);
      if (iVar5 != 0) {
        iVar8 = FUN_801510e4(1,iVar7);
        uVar4 = FUN_805f5214(uVar2,0x202,0);
        FUN_805f54c0(uVar4,iVar7 - (int)local_128,0);
        uVar6 = FUN_805e5490(puVar1);
        FUN_805f5488(uVar4,puVar1,uVar6);
        FUN_805f53c4(uVar4);
        iVar3 = -1;
        FUN_8015abe8(0xffffffff);
      }
    }
    FUN_805f84f8(uVar2);
    if (0 < iVar3) {
      FUN_805f53c4(iVar3);
    }
    FUN_8012f158();
    if (iVar8 != 0) {
      FUN_801510e4(6,iVar7);
    }
    uVar2 = 1;
  }
  else {
    FUN_801521bc(&DAT_80748bb8);
    FUN_805e52d0(0x80990970,s_Corrupt_or_invalid_Config_File_80748bbc);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801521bc */

bool FUN_801521bc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80152b8c();
  if (iVar1 == 0) {
    FUN_80152258(&DAT_80748c08);
  }
  else {
    FUN_80152258(param_1);
  }
  return iVar1 != 0;
}


/* 0x80152210 */

undefined4 FUN_80152210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_78 [112];

  iVar1 = FUN_80138cf0(param_1,param_2,auStack_78);
  if (iVar1 != 1) {
    param_3 = FUN_805e34d0(auStack_78);
  }
  return param_3;
}


/* 0x80152258 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80152258(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar4;
  undefined2 uVar3;
  undefined4 uVar2;
  uint uVar5;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined4 local_24;

  _DAT_80991e24 = 0;
  local_28 = param_1;
  local_24 = param_1;
  FUN_805e5050(0x80991390,0,0x220);
  iVar1 = FUN_80138ae0(&local_28,s_CONSOLE_80746768,local_30);
  if (iVar1 == 1) {
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec57) = 2;
    *(undefined2 *)(_DAT_80991e24 * 0x44 + -0x7f66ec54) = 3;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec56) = 3;
  }
  else {
    uVar4 = FUN_80152210(local_30,s_TTYPE__s_807474f4,2);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec57) = uVar4;
    uVar3 = FUN_80152210(local_30,s_REFRESH__s_8074750c,3);
    *(undefined2 *)(_DAT_80991e24 * 0x44 + -0x7f66ec54) = uVar3;
    uVar4 = FUN_80152210(local_30,s_FILTER__s_80747500,3);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec56) = uVar4;
    FUN_805f84f8(local_30[0]);
  }
  local_28 = param_1;
  local_24 = param_1;
  iVar1 = FUN_80138ae0(&local_28,s_CONSOLE_80746768,local_30);
  if (iVar1 == 1) {
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4e) = 2;
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec5c) = 5000;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4d) = 3;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4c) = 3;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4b) = 4;
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec68) = 60000;
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec64) = 400;
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec60) = 500;
    DAT_80759c64 = 0;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4a) = 1;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec49) = 1;
  }
  else {
    uVar2 = FUN_80152210(local_30,s_BAUDRATE__s_80747518,1);
    switch(uVar2) {
    default:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0;
      break;
    case 2:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 300;
      break;
    case 3:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 600;
      break;
    case 4:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x4b0;
      break;
    case 5:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x960;
      break;
    case 6:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x12c0;
      break;
    case 7:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x2580;
      break;
    case 8:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x4b00;
      break;
    case 9:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x9600;
      break;
    case 10:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0xe100;
      break;
    case 0xb:
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec70) = 0x1c200;
    }
    uVar4 = FUN_80152210(local_30,s_XON__s_80747524,2);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4e) = uVar4;
    uVar4 = FUN_80152210(local_30,s_PARITY__s_8074752c,3);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4d) = uVar4;
    uVar4 = FUN_80152210(local_30,s_CHARBITS__s_80747538,3);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4c) = uVar4;
    uVar4 = FUN_80152210(local_30,s_STOPBITS__s_80747544,4);
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4b) = uVar4;
    iVar1 = FUN_80152210(local_30,s_CONN_TIME__s_8074742c,0x3c);
    *(int *)(_DAT_80991e24 * 0x44 + -0x7f66ec68) = iVar1 * 1000;
    uVar2 = FUN_80152210(local_30,s_RCV_RDY_TIME__s_8074743c,400);
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec64) = uVar2;
    DAT_80759c64 = FUN_80152210(local_30,s_INAC_TIME__s_8074744c,0);
    iVar1 = FUN_80152210(local_30,s_DISCON_TIME__s_8074745c,0);
    if (iVar1 == 0) {
      iVar1 = 500;
    }
    else {
      iVar1 = iVar1 * 1000;
    }
    *(int *)(_DAT_80991e24 * 0x44 + -0x7f66ec60) = iVar1;
    *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec5c) = 5000;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4a) = 1;
    *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec49) = 1;
    FUN_805f84f8(local_30[0]);
  }
  (&DAT_809913a8)[_DAT_80991e24 * 0x44] = 0;
  *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec50) = 2;
  *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4f) = 4;
  uVar5 = 3;
  _DAT_80991e24 = _DAT_80991e24 + 1;
  iVar1 = FUN_802cb0dc();
  if (iVar1 != -1) {
    iVar1 = FUN_802cb0dc();
    uVar5 = -(uint)(iVar1 == -0xffffff) & 3 | 1;
  }
  iVar1 = 0;
  if (uVar5 != 0) {
    do {
      FUN_805e4eb0(_DAT_80991e24 * 0x44 + -0x7f66ec70,_DAT_80991e24 * 0x44 + -0x7f66ecb4,0x44);
      (&DAT_809913a8)[_DAT_80991e24 * 0x44] = 4;
      *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec50) = 10;
      *(undefined1 *)(_DAT_80991e24 * 0x44 + -0x7f66ec4f) = 8;
      *(undefined2 *)(_DAT_80991e24 * 0x44 + -0x7f66ec38) = 0x17;
      *(undefined2 *)(_DAT_80991e24 * 0x44 + -0x7f66ec36) = 0;
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec30) = 1;
      *(undefined4 *)(_DAT_80991e24 * 0x44 + -0x7f66ec34) = 0;
      iVar1 = iVar1 + 1;
      _DAT_80991e24 = _DAT_80991e24 + 1;
    } while (iVar1 < (int)uVar5);
  }
  return;
}


/* 0x80152b8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80152b8c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [40];

  local_50 = param_1;
  local_4c = param_1;
  FUN_80604a5c(0x80991e00,0x228);
  FUN_805e52d0(0x80991e00,s_DEFAULT_CONFIG_80748c0c);
  FUN_805e52d0(0x80991e28,&DAT_80748c1c);
  FUN_805e52d0(0x80991f27,&DAT_80748c20);
  iVar1 = FUN_80138ae0(&local_50,s_SYSTEM_80746760,local_58);
  if (iVar1 == 1) {
    FUN_805e52d0(0x80990970,s_System_Record_not_Found_80748c24);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80152210(local_58,s_DST_RULE__s_807471cc,1);
    iVar1 = FUN_80138d9c(local_58,s_NAME___s__80747124,auStack_48);
    if (iVar1 != 1) {
      FUN_805e5570(0x80991e00,auStack_48,0x20);
    }
    FUN_80138d9c(local_58,s_CONTACT___s__80747130,0x80991e28);
    FUN_80138d9c(local_58,s_LOCATION___s__80747178,0x80991f27);
    _DAT_80991e20 = FUN_80152210(local_58,s_AUTO__s_80747218,1);
    DAT_8072c8f0 = FUN_80152210(local_58,s_RESET__s_80747220,1);
    if (DAT_8072c8f0 == 2) {
      DAT_8072c8f0 = 0;
    }
    uVar3 = FUN_80152210(local_58,s_DST_BEG_MON__s_807471d8,4);
    uVar4 = FUN_80152210(local_58,s_DST_BEG_DAY__s_807471e8,1);
    uVar5 = FUN_80152210(local_58,s_DST_END_MON__s_807471f8,10);
    uVar6 = FUN_80152210(local_58,s_DST_END_DAY__s_80747208,1);
    FUN_80405ffc(uVar3,uVar4,uVar5,uVar6);
    iVar1 = FUN_80152210(local_58,s_TIMEZONE__s_807471c0,0);
    FUN_80405f58(iVar1 * 0x3c);
    FUN_80405f68(uVar2);
    FUN_805f84f8(local_58[0]);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80152dc4 */

int FUN_80152dc4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_78 [16];
  uint local_68 [2];
  ushort local_60 [36];

  iVar4 = 0;
  uVar3 = 1;
  do {
    FUN_805f2cf0(auStack_78,&DAT_80748c3c,uVar3);
    iVar1 = FUN_80135704(&DAT_80746778,auStack_78);
    if (iVar1 != 0) {
      iVar1 = FUN_800ddf64(uVar3 & 0xffff);
      if (iVar1 != 0) {
        local_68[0] = 0;
        FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_78,local_68);
        if (((DAT_806dffcc != 0) && (local_68[0] == 0)) &&
           (iVar1 = FUN_800d6db8(uVar3 & 0xffff,local_60), iVar1 != 0)) {
          uVar2 = (uint)local_60[0];
          if ((uVar2 == 0 || 0x18 < uVar2) && (uVar2 - 0x19 < 0x18)) {
            local_68[0] = uVar2;
          }
        }
        iVar4 = iVar4 + (uint)(local_68[0] - 1 < 0x30);
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x31);
  return iVar4;
}


/* 0x80152ee4 */

void FUN_80152ee4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  uint local_98;
  undefined1 *local_94;
  uint local_90;
  undefined1 *local_8c;
  int local_88;
  uint local_84;
  uint local_80 [2];
  ushort local_78 [38];
  uint *local_2c;

  iVar11 = 0;
  local_80[0] = 0;
  local_88 = 0;
  local_84 = 0;
  FUN_80151b80();
  FUN_80135840(s_PROBE_807467d4,s_INIT__s_8074764c,0,&local_88);
  if (local_88 == 1) {
    FUN_80135840(s_PROBE_807467d4,s_PROBE_PORT__s_807467dc,0,&local_84);
  }
  FUN_805e5050(0x809380f0,0,0x24c);
  iVar7 = 1;
  do {
    FUN_805f2cf0(auStack_b8,&DAT_80748c40,iVar7 + 0x30);
    iVar1 = FUN_80135704(&DAT_80746778,auStack_b8);
    if (iVar1 != 0) {
      FUN_80135840(&DAT_80746778,s_PORT_ID__s_80747614,auStack_b8,local_80);
      local_80[0] = local_80[0] - 0x30;
      FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_b8,local_80[0] * 0xc + -0x7f6c7f08);
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x31);
  uVar8 = 1;
  local_2c = &local_90;
  iVar10 = 10;
  iVar12 = 6;
  iVar1 = -1;
  iVar7 = 0;
  do {
    FUN_805f2cf0(auStack_c8,&DAT_80748c44,uVar8);
    iVar2 = FUN_80135704(&DAT_80746778,auStack_c8);
    iVar3 = iVar7;
    if ((iVar2 != 0) && ((int)uVar8 < 0x31)) {
      local_80[0] = 0;
      FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_c8,local_80);
      if ((DAT_806dffcc != 0) &&
         ((local_80[0] == 0 && (iVar3 = FUN_800d6db8(uVar8 & 0xffff,local_78), iVar3 != 0)))) {
        uVar6 = (uint)local_78[0];
        if ((uVar6 == 0 || 0x18 < uVar6) && (uVar6 - 0x19 < 0x18)) {
          local_80[0] = uVar6;
        }
      }
      if (local_80[0] - 1 < 0x18) {
        FUN_80133474(uVar8);
        FUN_801362e8(&DAT_80746778,s_PORTPKTPRI__s_80747c14,auStack_c8,0);
        FUN_801362e8(&DAT_80746778,s_STP_PRIORITY__s_8074787c,auStack_c8,0x80);
        *(undefined4 *)(local_80[0] * 0xc + -0x7f6c7f0c) = 1;
        if (*(int *)(local_80[0] * 0xc + -0x7f6c7f08) == 0) {
          FUN_80137324(local_80[0],uVar8);
          FUN_80133140(local_80[0] + 0x30,&DAT_8073578c);
        }
      }
      if ((local_80[0] - 1 < 0x30) && (iVar3 = FUN_800ddf64(uVar8 & 0xffff), iVar3 != 0)) {
        *(undefined4 *)(local_80[0] * 0xc + -0x7f6c7f10) = 1;
      }
      uVar4 = FUN_801361a0(&DAT_80746778,s_NAME__s_80747038,auStack_c8);
      local_94 = &DAT_8098ecfa + iVar12;
      local_98 = uVar8;
      local_90 = uVar8;
      local_8c = local_94;
      FUN_805f2cf0(local_94,s__1_3s_80748c48,uVar4);
      iVar1 = iVar1 + 1;
      iVar11 = iVar11 + 1;
      if (uVar8 == local_84) {
        local_8c = &DAT_8098e8c6 + iVar10;
      }
      uVar6 = uVar8 & 0xffff;
      uVar5 = FUN_800ddf64(uVar6);
      FUN_80154cc4(0x8098fc48,local_2c,iVar1,uVar5);
      if (local_80[0] == 0) {
        uVar5 = FUN_800ddf64(uVar6);
        FUN_80154cc4(&DAT_8098f920,local_2c,iVar7,uVar5);
        uVar5 = FUN_800ddf64(uVar6);
      }
      else {
        local_94 = (undefined1 *)(local_98 * 5 + -0x7f66f495);
        FUN_805f2cf0(local_94,s___1_3s__80748c50,uVar4);
        FUN_80154cc4(&DAT_8098f920,&local_98,iVar7,0);
        uVar5 = 0;
      }
      iVar3 = iVar7 + 1;
      FUN_80154cc4(&DAT_8098ff70,&local_98,iVar7,uVar5);
      local_94 = &DAT_8098e8c6 + iVar10;
      if (local_80[0] == 0) {
        local_98 = uVar8;
        FUN_805f2cf0(local_94,s__1_3s_80748c64,uVar4);
      }
      else {
        local_98 = uVar8;
        FUN_80163830(auStack_a8);
        FUN_805f2cf0(local_94,s__1_3s__s_80748c58,uVar4,auStack_a8);
      }
      uVar4 = FUN_800ddf64(uVar8 & 0xffff);
      FUN_80154cc4(0x80990430,&local_98,iVar1,uVar4);
    }
    iVar10 = iVar10 + 10;
    uVar8 = uVar8 + 1;
    iVar12 = iVar12 + 6;
    iVar7 = iVar3;
  } while ((int)uVar8 < 0x61);
  iVar7 = FUN_80154c80(&DAT_8098ff70,iVar3);
  if (iVar7 == 0) {
    iVar7 = iVar3 << 3;
  }
  else {
    iVar7 = (iVar3 + 1) * 8;
  }
  *(undefined4 *)(&DAT_8098ff70 + iVar7) = 0;
  *(undefined4 *)(iVar7 + -0x7f67008c) = 0;
  iVar7 = 1;
  puVar9 = (undefined4 *)&DAT_809380fc;
  iVar10 = 0x1ea;
  iVar1 = 0x126;
  do {
    iVar2 = iVar11;
    iVar12 = iVar3;
    local_94 = &DAT_8098ecfa + iVar1;
    local_98 = iVar7 + 0x30U;
    FUN_80163830(local_94,iVar7);
    iVar1 = iVar1 + 6;
    FUN_80154cc4(0x8098fc48,&local_98,iVar2,*puVar9);
    iVar3 = iVar12 + 1;
    FUN_80154cc4(&DAT_8098f920,&local_98,iVar12,*puVar9);
    local_94 = (undefined1 *)(iVar10 + -0x7f671730);
    local_98 = iVar7 + 0x30U;
    FUN_80163830(local_94,iVar7);
    uVar4 = *puVar9;
    iVar11 = iVar2 + 1;
    puVar9 = puVar9 + 3;
    iVar10 = iVar10 + 10;
    iVar7 = iVar7 + 1;
    FUN_80154cc4(0x80990430,&local_98,iVar2,uVar4);
  } while (iVar7 < 0x31);
  iVar7 = FUN_80154c80(0x8098fc48,iVar11);
  iVar1 = iVar11 * 8;
  if (iVar7 == 0) {
    puVar9 = (undefined4 *)(iVar1 + -0x7f6703b8);
    *puVar9 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + -0x7f6703b0) = 0;
    puVar9 = (undefined4 *)(iVar1 + -0x7f6703b0);
  }
  puVar9[1] = 0;
  iVar7 = FUN_80154c80(0x80990430,iVar11);
  if (iVar7 != 0) {
    iVar11 = iVar2 + 2;
  }
  *(undefined4 *)(iVar11 * 8 + -0x7f66fbd0) = 0;
  *(undefined4 *)(iVar11 * 8 + -0x7f66fbcc) = 0;
  iVar11 = FUN_80154c80(&DAT_8098f920,iVar3);
  if (iVar11 != 0) {
    iVar3 = iVar12 + 2;
  }
  *(undefined4 *)(&DAT_8098f920 + iVar3 * 8) = 0;
  *(undefined4 *)(iVar3 * 8 + -0x7f6706dc) = 0;
  iVar11 = 1;
  iVar7 = 0xc;
  do {
    if ((*(int *)(iVar7 + -0x7f6c7f08) != 0) && (*(int *)(iVar7 + -0x7f6c7f0c) == 0)) {
      FUN_805f2cf0(auStack_b8,&DAT_80748c6c,iVar11 + 0x30);
      FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_b8,6);
      FUN_80133474(iVar11 + 0x30);
      FUN_8013356c(iVar11);
    }
    iVar11 = iVar11 + 1;
    iVar7 = iVar7 + 0xc;
  } while (iVar11 < 0x19);
  if (local_88 == 1) {
    FUN_805f2cf0(auStack_c8,&DAT_80748c70,local_84);
    FUN_801362e8(&DAT_80746778,s_TRUNK__s_80747630,auStack_c8,0);
    FUN_801362e8(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_c8,0);
    FUN_805e5090(&DAT_8098e8c6 + local_84 * 10,&DAT_80748c74);
  }
  FUN_80151ba8();
  return;
}


/* 0x80153698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80153698(void)

{
  uint uVar1;

  FUN_80151b80();
  uVar1 = _DAT_8098ff70;
  FUN_80151ba8();
  return uVar1 & -(uint)(uVar1 - 1 < 0x60);
}


/* 0x801536dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801536dc(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  FUN_80151b80();
  iVar1 = param_1[1];
  for (; (iVar1 != 0 && (*param_1 != param_2)); param_1 = param_1 + 2) {
    iVar1 = param_1[3];
  }
  piVar2 = (int *)0x80938340;
  for (; FUN_805e4eb0(piVar2,param_1,8), param_1[1] != 0; param_1 = param_1 + 2) {
    piVar2 = param_1;
  }
  FUN_80151ba8();
  return -(uint)(_DAT_80938344 != 0) & 0x80938340;
}


/* 0x80153788 */

void FUN_80153788(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  FUN_80151b80();
  iVar2 = FUN_801536dc(param_1,param_2);
  if (iVar2 != 0) {
    iVar3 = param_1[1];
    piVar1 = param_1;
    while (iVar3 != 0) {
      iVar4 = iVar4 + (uint)(*piVar1 != 0x7fffffff);
      iVar3 = piVar1[3];
      piVar1 = piVar1 + 2;
    }
    FUN_80154cc4(param_1,iVar2,iVar4,0);
    param_1[iVar4 * 2 + 2] = 0;
    param_1[iVar4 * 2 + 3] = 0;
  }
  FUN_80151ba8();
  return;
}


/* 0x8015383c */

void FUN_8015383c(undefined4 param_1,undefined4 param_2)

{
  FUN_80151b80();
  FUN_80153788(0x80990c60,param_2);
  FUN_80153788(&DAT_80990750,param_1);
  FUN_80153788(&DAT_8098e680,param_1);
  FUN_80153788(&DAT_80991bc0,param_1);
  FUN_80151ba8();
  return;
}


/* 0x801538b8 */

void FUN_801538b8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80151b80();
  FUN_801536dc(param_1,param_2);
  iVar3 = 0;
  iVar2 = param_1[1];
  piVar1 = param_1;
  while (iVar2 != 0) {
    iVar3 = iVar3 + (uint)(*piVar1 != 0x7fffffff);
    iVar2 = piVar1[3];
    piVar1 = piVar1 + 2;
  }
  local_20 = param_2;
  local_1c = param_3;
  FUN_80154cc4(param_1,&local_20,iVar3,1);
  FUN_80151ba8();
  return;
}


/* 0x80153964 */

void FUN_80153964(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  FUN_80151b80();
  iVar2 = param_2 * 0x14 + -0x7f66f1a4;
  FUN_805f2cf0(iVar2,&DAT_80748c78,param_3);
  FUN_801538b8(0x80990c60,param_2,iVar2);
  FUN_801538b8(&DAT_80990750,param_1,iVar2);
  FUN_801538b8(&DAT_80991bc0,param_1,iVar2);
  iVar1 = FUN_800aca74(param_2 & 0xffff);
  if ((iVar1 == 0) && (iVar1 = FUN_800aebb0(param_2 & 0xffff), iVar1 == 0)) {
    FUN_801538b8(&DAT_8098e680,param_1,iVar2);
  }
  FUN_80151ba8();
  return;
}


/* 0x80153a50 */

void FUN_80153a50(undefined4 param_1)

{
  FUN_80154ecc(&DAT_80990750,param_1);
  return;
}


/* 0x80153a7c */

void FUN_80153a7c(undefined4 param_1)

{
  FUN_80154ecc(&DAT_8098e680,param_1);
  return;
}


/* 0x80153aa8 */

int FUN_80153aa8(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_80151b80();
  iVar1 = param_1[1];
  iVar2 = 0;
  for (; (iVar1 != 0 && (*param_1 != 0x7fffffff)); param_1 = param_1 + 2) {
    iVar1 = param_1[3];
    iVar2 = iVar2 + 1;
  }
  FUN_80151ba8();
  return iVar2;
}


/* 0x80153b14 */

void FUN_80153b14(void)

{
  FUN_80153aa8(&DAT_80990750);
  return;
}


/* 0x80153b3c */

void FUN_80153b3c(void)

{
  FUN_80153aa8(&DAT_8098e680);
  return;
}


/* 0x80153b64 */

uint FUN_80153b64(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    iVar1 = FUN_80154ecc(0x80990c60,uVar2);
    if (iVar1 == 0) {
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x40);
  return 0x40;
}


/* 0x80153bb4 */

void FUN_80153bb4(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18 [2];

  FUN_80151b80();
  local_30[0] = 0;
  while( true ) {
    iVar1 = FUN_801370e8(&DAT_80746770,local_30);
    if (iVar1 == 0) break;
    FUN_805f3c44(local_30,&DAT_80748c7c,&local_20);
    if (local_20 - 1U < 0xffe) {
      local_1c = 0;
      FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,local_30,&local_1c);
      if (local_1c - 1U < 0x40) {
        uVar2 = FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,local_30);
        FUN_805f2cf0(local_1c * 0x14 + -0x7f66f1a4,&DAT_80748c80,uVar2);
        FUN_801538b8(0x80990c60,local_1c,local_1c * 0x14 + -0x7f66f1a4);
      }
    }
  }
  cVar3 = FUN_8015b840(7,0);
  if (((cVar3 == '\0') ||
      (iVar1 = FUN_80135840(&DAT_80747824,s_GVRP_ADMINSTATUS__s_8074782c,&DAT_80748c84,local_18),
      iVar1 == 0)) || (local_18[0] != 1)) {
    PTR_DAT_807418c8 = &DAT_80748c90;
  }
  else {
    PTR_DAT_807418c8 = &DAT_80748c88;
  }
  DAT_807418c4 = 0;
  FUN_80151ba8();
  return;
}


/* 0x80153d34 */

void FUN_80153d34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_60 [80];

  uVar1 = FUN_805e5490(param_2);
  FUN_805f2cf0(auStack_60,s__ld__d__s_80748c94,param_3,uVar1,param_2);
  iVar2 = FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_60,5);
  if (iVar2 != 0) {
    FUN_801362e8(s_SNMPGRP_80746a44,s_GROUPTYPE__s_80746a4c,auStack_60,param_1);
    FUN_801362e8(s_SNMPGRP_80746a44,s_STORAGETYPE__s_80746a74,auStack_60,5);
    FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_60,1);
  }
  return;
}


/* 0x80153e00 */

void FUN_80153e00(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  undefined1 local_80 [24];
  int local_68;
  int local_64;
  uint local_60 [4];
  uint local_50 [4];
  undefined1 local_40;
  undefined1 auStack_3f [15];
  uint local_30 [4];
  int local_20 [2];

  uVar5 = 0;
  puVar4 = param_1;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  FUN_801362e8(s_SYSTEM_80746760,s_ROW_STATUS__s_807470f0,0,5);
  FUN_801362e8(s_CONSOLE_80746768,s_ROW_STATUS__s_807470f0,0,5);
  FUN_801362e8(&DAT_807467ac,s_ROW_STATUS__s_807470f0,0,5);
  local_80[0] = 0;
  while (iVar1 = FUN_801370e8(&DAT_80746778,local_80), iVar1 != 0) {
    local_68 = 0;
    FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,local_80,&local_68);
    if (local_68 == 0 || 0x30 < local_68) {
      uVar5 = FUN_805e34f0(local_80);
      if (uVar5 != 0 && uVar5 < 0x61) {
        param_1[uVar5 - 1 >> 5] = param_1[uVar5 - 1 >> 5] | 1 << (uVar5 - 1 & 0x1f);
      }
    }
    else {
      local_64 = 0;
      iVar1 = FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,local_80,&local_64);
      if ((iVar1 != 0) && (local_64 != 1)) {
        FUN_801362e8(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,local_80,1);
      }
    }
  }
  iVar1 = FUN_801362e8(&DAT_80746770,s_ROW_STATUS__s_807470f0,&DAT_80748ca0,5);
  uVar5 = 0;
  if (iVar1 == 0) {
    puVar6 = local_50;
    FUN_80135cfc(&DAT_80746770,s_PORT_MAP__s_80747088,&DAT_80748ccc,puVar6);
    uVar5 = 0;
    puVar4 = param_1;
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar6 = *puVar6 ^ uVar3;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 3);
LAB_80154124:
    uVar5 = 0;
    puVar4 = local_50;
    do {
      if (*puVar4 != 0) {
        iVar1 = FUN_800eed0c(*puVar4);
        uVar5 = uVar5 * 0x20 + iVar1 + 1;
        if (uVar5 < 0x61) goto LAB_80154174;
        break;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0xffffffff;
LAB_80154174:
    if (uVar5 != 0xffffffff) {
      if (-1 < (int)uVar5) {
        if ((param_1 == (uint *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
          uVar3 = 0;
        }
        else {
          uVar3 = param_1[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
        }
        if (uVar3 == 0) {
          FUN_80133474(uVar5);
        }
        else {
          FUN_80133140(uVar5,param_1);
        }
        if (uVar5 != 0 && uVar5 < 0x61) {
          local_50[uVar5 - 1 >> 5] = local_50[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
        }
      }
      goto LAB_80154124;
    }
  }
  else {
    puVar4 = local_60;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_80136c58(&DAT_80746770,s_NAME___s__8074702c,&DAT_80748ca4,s_DEFAULT_VLAN_80748ca8);
    FUN_801362e8(&DAT_80746770,s_ROW_STATUS__s_807470f0,&DAT_80748cb8,1);
    FUN_80136658(&DAT_80746770,s_PORT_MAP__s_80747088,&DAT_80748cbc,param_1);
    puVar4 = local_60;
    FUN_80136658(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_80,puVar4);
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_80136658(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,&DAT_80748cc0,local_60);
    FUN_80136658(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,&DAT_80748cc4,local_60);
    FUN_801362e8(&DAT_80746770,s_INITIP__s_80747c48,&DAT_80748cc8,3);
  }
  FUN_801362e8(&DAT_807468ac,s_ROW_STATUS__s_807470f0,&DAT_80748cd0,5);
  FUN_801362e8(s_WEB_AUTH_SYSTEM_80748678,s_ROW_STATUS__s_807470f0,0,5);
  FUN_80154a60();
  FUN_801362e8(s_TRAPS_807467c0,s_ROW_STATUS__s_807470f0,0,5);
  iVar1 = 1;
  do {
    iVar2 = FUN_80113488(iVar1);
    if (iVar2 != 0) {
      FUN_805f2cf0(local_80,&DAT_80748cd4,iVar1);
      iVar2 = FUN_80135704(s_FAULT_FINDER_8074684c,local_80);
      if (iVar2 == 0) {
        FUN_801362e8(s_FAULT_FINDER_8074684c,s_ROW_STATUS__s_807470f0,local_80,5);
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x16);
  FUN_801362e8(&DAT_80747824,s_ROW_STATUS__s_807470f0,0,5);
  FUN_805e5050(0x80990c60,0,0x210);
  FUN_805e5050(0x80990e70,0,0x514);
  FUN_801362e8(s_COS_TOS_8074690c,s_ROW_STATUS__s_807470f0,0,5);
  bVar7 = 1;
  do {
    FUN_805f2cf0(local_80,&DAT_80748cd8,bVar7);
    iVar1 = FUN_80135704(s_COS_TOSDS_80746914,local_80);
    if (iVar1 == 0) {
      FUN_801362e8(s_COS_TOSDS_80746914,s_ROW_STATUS__s_807470f0,local_80,5);
    }
    bVar7 = bVar7 + 1;
  } while (bVar7 < 0x41);
  bVar7 = 1;
  local_40 = DAT_80748cdc;
  FUN_805e5050(auStack_3f,0,9);
  do {
    FUN_805f2cf0(&local_40,&DAT_80748ce0,bVar7);
    iVar1 = FUN_80135704(s_COS_DSCP_80746920,&local_40);
    if ((iVar1 == 0) &&
       (FUN_801362e8(s_COS_DSCP_80746920,s_ROW_STATUS__s_807470f0,&local_40,5), bVar7 == 0x2f)) {
      FUN_805f2cf0(&local_40,&DAT_80748ce4,0x2f);
      FUN_801362e8(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,&local_40,7);
    }
    bVar7 = bVar7 + 1;
  } while (bVar7 < 0x41);
  iVar1 = FUN_801362e8(&DAT_80747288,s_ROW_STATUS__s_807470f0,&DAT_80748ce8,5);
  uVar5 = 0;
  if (iVar1 != 0) {
    puVar4 = local_30;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar4 = local_30;
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    puVar4 = local_30;
    FUN_80136658(&DAT_80747288,s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320,&DAT_80748cec,puVar4);
    FUN_80136658(&DAT_80747288,s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340,&DAT_80748cf0,puVar4);
    FUN_80136658(&DAT_80747288,s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380,&DAT_80748cf4,puVar4);
    FUN_80136658(&DAT_80747288,s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360,&DAT_80748cf8,puVar4);
    uVar5 = 0;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_80136658(&DAT_80747288,s_LLDP_NOTIFICATION_STATE__s_807473c0,&DAT_80748cfc,local_30);
  }
  FUN_801362e8(&DAT_80746cb0,s_ROW_STATUS__s_807470f0,&DAT_80748d00,5);
  FUN_801362e8(s_STACK_80746cb8,s_ROW_STATUS__s_807470f0,&DAT_80748d04,5);
  FUN_801362e8(s_AUTHENTICATION_80746cd0,s_ROW_STATUS__s_807470f0,&DAT_80748d08,5);
  bVar7 = 1;
  do {
    FUN_805f2cf0(local_80,&DAT_80748d0c,bVar7);
    iVar1 = FUN_80135704(s_AUTHEN_TASK_80746ce0,local_80);
    if (iVar1 == 0) {
      FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_ROW_STATUS__s_807470f0,local_80,5);
    }
    bVar7 = bVar7 + 1;
  } while (bVar7 < 9);
  FUN_801362e8(s_ACCOUNTING_80746d80,s_ROW_STATUS__s_807470f0,&DAT_80748d10,5);
  bVar7 = 1;
  do {
    FUN_805f2cf0(local_80,&DAT_80748d14,bVar7);
    iVar1 = FUN_80135704(s_ACCT_TYPE_80746d8c,local_80);
    if (iVar1 == 0) {
      FUN_801362e8(s_ACCT_TYPE_80746d8c,s_ROW_STATUS__s_807470f0,local_80,5);
    }
    bVar7 = bVar7 + 1;
  } while (bVar7 < 5);
  FUN_801362e8(s_AUTHORIZATION_80746e18,s_ROW_STATUS__s_807470f0,&DAT_80748d18,5);
  bVar7 = 1;
  do {
    FUN_805f2cf0(local_80,&DAT_80748d1c,bVar7);
    iVar1 = FUN_80135704(s_AUTZ_TYPE_80746e28,local_80);
    if (iVar1 == 0) {
      FUN_801362e8(s_AUTZ_TYPE_80746e28,s_ROW_STATUS__s_807470f0,local_80,5);
    }
    bVar7 = bVar7 + 1;
  } while (bVar7 < 2);
  FUN_801362e8(s_TACACS_80746e78,s_ROW_STATUS__s_807470f0,&DAT_80748d20,5);
  FUN_801362e8(s_RADIUS_80746f0c,s_ROW_STATUS__s_807470f0,&DAT_80748d24,5);
  FUN_801362e8(&DAT_807483d4,s_ROW_STATUS__s_807470f0,&DAT_80748d28,5);
  iVar1 = FUN_801362e8(&DAT_80746990,s_ROW_STATUS__s_807470f0,&DAT_80748d2c,5);
  if (iVar1 == 0) {
    local_80[0] = 0;
    while (iVar1 = FUN_801370e8(s_SNMPUSERTABLE_807469c4,local_80), iVar1 != 0) {
      local_20[0] = 0;
      iVar1 = FUN_80135840(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,local_80,local_20);
      if ((iVar1 != 0) && (local_20[0] == 3)) {
        FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,local_80,1);
      }
    }
  }
  else {
    FUN_80153d34(5,s_CommunityManagerReadWrite_80748d30,1);
    FUN_80153d34(5,s_CommunityManagerReadWrite_80748d4c,2);
    FUN_80153d34(6,s_CommunityManagerReadOnly_80748d68,1);
    FUN_80153d34(6,s_CommunityManagerReadOnly_80748d84,2);
    FUN_80153d34(7,s_CommunityOperatorReadWrite_80748da0,1);
    FUN_80153d34(7,s_CommunityOperatorReadWrite_80748dbc,2);
    FUN_80153d34(8,s_CommunityOperatorReadOnly_80748dd8,1);
    FUN_80153d34(8,s_CommunityOperatorReadOnly_80748df4,2);
  }
  FUN_801362e8(&DAT_807484d0,s_ROW_STATUS__s_807470f0,0,5);
  local_20[1] = 3;
  FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,&DAT_80748e10,local_20 + 1);
  iVar1 = FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,&DAT_80748e14,5);
  if (iVar1 != 0) {
    FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,&DAT_80748e18,1);
  }
  iVar1 = FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,&DAT_80748e1c,5);
  if (iVar1 != 0) {
    FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,&DAT_80748e20,1);
  }
  iVar1 = 1;
  do {
    FUN_805f2cf0(local_80,&DAT_80748e24,iVar1);
    FUN_801362e8(s_SNMP_RES_SRCIP_80746bc4,s_ROW_STATUS__s_807470f0,local_80,5);
    FUN_801362e8(s_SNMP_TRAP_SRCIP_80746bd4,s_ROW_STATUS__s_807470f0,local_80,5);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  FUN_80150f30();
  return;
}


/* 0x80154a30 */

undefined4 FUN_80154a30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [20];
  undefined4 local_3c;

  iVar1 = FUN_805e97b4(param_1,auStack_50);
  uVar2 = 0;
  if (iVar1 != -1) {
    uVar2 = local_3c;
  }
  return uVar2;
}


/* 0x80154a60 */

undefined4 FUN_80154a60(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801586a0(0xffffffff);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80154a30(iVar1);
    FUN_805f84f8(iVar1);
  }
  return uVar2;
}


/* 0x80154ab8 */

void FUN_80154ab8(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    iVar1 = FUN_805f5214(param_1,0x202,0);
    if (iVar1 != -1) {
      while (iVar2 = FUN_805f546c(iVar1,param_2,0x400), 0 < iVar2) {
        param_2 = param_2 + iVar2;
      }
      FUN_805f53c4(iVar1);
      *param_2 = 0;
    }
  }
  return;
}


/* 0x80154b34 */

void FUN_80154b34(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_801586a0(0xffffffff);
  if (iVar1 != 0) {
    FUN_80154ab8(iVar1,param_1);
    FUN_805f84f8(iVar1);
  }
  return;
}


/* 0x80154b84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80154b84(int param_1)

{
  bool bVar1;

  FUN_80151b80();
  bVar1 = _DAT_80938d28 != 0;
  if (bVar1) {
    FUN_80151ba8();
  }
  else {
    _DAT_80938d28 = param_1;
    FUN_80151ba8();
  }
  return !bVar1;
}


/* 0x80154be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80154be0(void)

{
  _DAT_80938d28 = 0;
  return;
}


/* 0x80154bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80154bf0(void)

{
  return _DAT_80938d28;
}


/* 0x80154c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_80154c00(void)

{
  char *pcVar1;

  if (_DAT_80938d28 == 2) {
    pcVar1 = s_The_Configuration_file_is_being_T_8074903c;
  }
  else {
    if (_DAT_80938d28 < 3) {
      if (_DAT_80938d28 == 1) {
        return s_The_Configuration_file_is_in_use_80748ff8;
      }
    }
    else if (_DAT_80938d28 == 3) {
      return s_Xmodem_transfer_of_the_configura_80749078;
    }
    pcVar1 = s_Unable_to_access_the_config_file_807490b8;
  }
  return pcVar1;
}


/* 0x80154c80 */

undefined4 FUN_80154c80(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (0 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      if (*param_1 == 0x7fffffff) {
        return 1;
      }
      param_1 = param_1 + 2;
    } while (iVar1 < param_2);
  }
  return 0;
}


/* 0x80154cc4 */

void FUN_80154cc4(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (param_4 == 0) {
    piVar1 = param_1;
    if (0 < param_3) {
      do {
        if (*piVar1 == 0x7fffffff) break;
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 2;
      } while (iVar3 < param_3);
    }
    if (iVar3 == param_3) {
      param_1[iVar3 * 2] = 0x7fffffff;
      (param_1 + iVar3 * 2)[1] = (int)&DAT_807490e8;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 < param_3 + 1) {
      piVar1 = param_1 + iVar3 * 2;
      do {
        if (*param_2 < *piVar1) {
          FUN_805e4ee0(param_1 + iVar3 * 2 + 2,piVar1,(param_3 - iVar3) * 8);
          goto LAB_80154e30;
        }
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 2;
      } while (iVar3 < param_3 + 1);
    }
  }
  else if (0 < param_3) {
    iVar4 = 8;
    piVar1 = param_1;
    iVar2 = param_3;
    do {
      if (*param_2 < *piVar1) {
        iVar3 = FUN_80154c80(param_1,param_3);
        if (iVar3 == 0) {
          iVar2 = iVar2 << 3;
        }
        else {
          iVar2 = (iVar2 + 1) * 8;
        }
        FUN_805e4ee0((int)param_1 + iVar4,piVar1,iVar2);
        goto LAB_80154e30;
      }
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar3 < param_3);
    iVar3 = iVar3 * 8;
    goto LAB_80154e2c;
  }
  iVar3 = iVar3 << 3;
LAB_80154e2c:
  piVar1 = (int *)(iVar3 + (int)param_1);
LAB_80154e30:
  FUN_805e4eb0(piVar1,param_2,8);
  return;
}


/* 0x80154e60 */

void FUN_80154e60(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[1];
  for (; (iVar1 != 0 && (*param_1 != param_2)); param_1 = param_1 + 2) {
    iVar1 = param_1[3];
  }
  while (param_1[1] != 0) {
    FUN_805e4eb0(param_1,param_1 + 2,8);
    param_1 = param_1 + 2;
  }
  return;
}


/* 0x80154ecc */

undefined4 FUN_80154ecc(int *param_1,int param_2)

{
  int iVar1;

  FUN_80151b80();
  iVar1 = param_1[1];
  while ((iVar1 != 0 && (*param_1 != 0x7fffffff))) {
    if (*param_1 == param_2) {
      FUN_80151ba8();
      return 1;
    }
    iVar1 = param_1[3];
    param_1 = param_1 + 2;
  }
  FUN_80151ba8();
  return 0;
}


/* 0x80154f50 */

void FUN_80154f50(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_resc;
  int local_20 [2];

  local_resc = param_4;
  iVar1 = FUN_805f3c44(param_3,&DAT_80749110,local_20);
  if ((iVar1 != 0) && (local_20[0] - 1U < 0x60)) {
    iVar5 = *(int *)(*param_2 * 4 + param_2[1] + -4);
    iVar1 = FUN_800cb060(&DAT_807490ec,param_2);
    if (iVar1 == 0) {
      local_20[0] = local_20[0] + -1;
    }
    else {
      iVar1 = FUN_800cb060(&DAT_807490fc,param_2);
      if (iVar1 == 0) {
        local_20[0] = local_20[0] + 0x5f;
      }
      else {
        iVar1 = FUN_800cb060(&DAT_80749104,param_2);
        if (iVar1 == 0) {
          local_20[0] = local_20[0] + 0xbf;
        }
        else {
          iVar1 = FUN_800cb060(&DAT_807490f4,param_2);
          if (iVar1 != 0) {
            return;
          }
          local_20[0] = local_20[0] + 0x11f;
        }
      }
    }
    piVar4 = *(int **)(local_20[0] * 4 + *(int *)(param_1 + 0x70));
    DAT_8074910c = 1;
    for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[3]) {
      if (*piVar4 == iVar5) {
        FUN_805e4eb0(piVar4 + 1,&local_resc,8);
        return;
      }
    }
    iVar1 = local_20[0] * 4;
    piVar4 = (int *)(iVar1 + *(int *)(param_1 + 0x70));
    if (*piVar4 == 0) {
      uVar2 = FUN_805f84d4(0x10);
      *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x70)) = uVar2;
      piVar4 = *(int **)(iVar1 + *(int *)(param_1 + 0x70));
    }
    else {
      iVar1 = *piVar4;
      iVar3 = *(int *)(iVar1 + 0xc);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar1 + 0xc);
        iVar3 = *(int *)(iVar1 + 0xc);
      }
      uVar2 = FUN_805f84d4(0x10);
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      piVar4 = *(int **)(iVar1 + 0xc);
    }
    *piVar4 = iVar5;
    FUN_805e4eb0(piVar4 + 1,&local_resc,8);
    piVar4[3] = 0;
  }
  return;
}


/* 0x80155140 */

void FUN_80155140(void)

{
  FUN_80154f50();
  return;
}


/* 0x80155170 */

void FUN_80155170(int param_1,int param_2)

{
  int iVar1;

  for (iVar1 = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x70)); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + 0xc)) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}


/* 0x801551a4 */

void FUN_801551a4(uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (DAT_8074910c != 0) {
    piVar4 = (int *)&DAT_809921d4;
    do {
      if ((*piVar4 != 0) &&
         (((*(char *)(*piVar4 + 0xac) == '\0' || (*(char *)(*piVar4 + 0xac) == '\x04')) &&
          (*(int *)(*piVar4 + 0x70) != 0)))) {
        uVar3 = 0;
        uVar5 = 1;
        do {
          uVar2 = FUN_802ce6fc(uVar5 & 0xffff);
          if ((uVar2 & 0xff) == param_1) {
            FUN_80155170(*piVar4,uVar3);
            FUN_80155170(*piVar4,uVar3 + 0x60);
            FUN_80155170(*piVar4,uVar3 + 0xc0);
          }
          bVar1 = uVar5 < 0x30;
          uVar3 = uVar5;
          uVar5 = uVar5 + 1;
        } while (bVar1);
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 < (int *)0x809921ec);
  }
  return;
}


/* 0x801552b0 */

undefined4 * FUN_801552b0(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [2];

  if (((param_2 != 0) && (iVar1 = FUN_805f3c44(param_4,&DAT_80749118,local_20), iVar1 != 0)) &&
     (local_20[0] - 1U < 0x60)) {
    iVar3 = *(int *)(*param_3 * 4 + param_3[1] + -4);
    iVar1 = FUN_800cb060(&DAT_807490ec,param_3);
    if (iVar1 == 0) {
      local_20[0] = local_20[0] + -1;
    }
    else {
      iVar1 = FUN_800cb060(&DAT_807490fc,param_3);
      if (iVar1 == 0) {
        local_20[0] = local_20[0] + 0x5f;
      }
      else {
        iVar1 = FUN_800cb060(&DAT_80749104,param_3);
        if (iVar1 == 0) {
          local_20[0] = local_20[0] + 0xbf;
        }
        else {
          iVar1 = FUN_800cb060(&DAT_807490f4,param_3);
          if (iVar1 != 0) goto LAB_801553fc;
          local_20[0] = local_20[0] + 0x11f;
        }
      }
    }
    for (piVar2 = *(int **)(local_20[0] * 4 + *(int *)(param_2 + 0x70)); piVar2 != (int *)0x0;
        piVar2 = (int *)piVar2[3]) {
      if (*piVar2 == iVar3) {
        FUN_805e4eb0(param_1,piVar2 + 1,8);
        return param_1;
      }
    }
  }
LAB_801553fc:
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


/* 0x80155430 */

undefined4 FUN_80155430(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;

  FUN_801552b0(auStack_10,param_1,param_2,param_3);
  return local_c;
}


/* 0x80155468 */

undefined4
FUN_80155468(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x1204) = 0;
  }
  ppuVar3 = &PTR_PTR_80748f1c;
  *param_4 = 0;
  *param_5 = 0;
  if ((param_1 != 0) && (1 < *(ushort *)(param_1 + 2))) {
    ppuVar3 = &PTR_PTR_80748e40;
  }
  iVar1 = FUN_800c41a8(param_2,0,0,0,0,0,0,0,0);
  uVar2 = FUN_800c4990(param_3);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  if (*(int *)(iVar1 + 0x20) == 0) {
    FUN_800c4f30(iVar1);
    uVar2 = 0;
    *param_4 = 5;
    *param_5 = 1;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x20);
    while( true ) {
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
      if (*(int *)(*(int *)(iVar1 + 0x24) + 0x18) == 0) break;
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x18);
    }
    iVar1 = FUN_800be0cc(ppuVar3,iVar1,param_4);
    if (iVar1 == 0) {
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x1204) = *param_4;
      }
      *param_4 = 5;
      uVar2 = 0;
    }
    else {
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0x1204) = *param_4;
      }
      *param_4 = 0;
      if (*(int *)(iVar1 + 0x10) == 0) {
        uVar2 = *(undefined4 *)(iVar1 + 0x20);
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
      else {
        uVar2 = 0;
        *param_5 = *(undefined4 *)(iVar1 + 0x14);
      }
      *param_4 = *(undefined4 *)(iVar1 + 0x10);
      FUN_800c4f30(iVar1);
    }
  }
  return uVar2;
}


/* 0x80155610 */

undefined4 FUN_80155610(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_10 [2];

  *param_3 = 0;
  iVar1 = FUN_80155468(param_1,0xa3,param_2,local_10,param_3);
  if (iVar1 != 0) {
    FUN_800c4fa8(iVar1);
  }
  return local_10[0];
}


/* 0x80155658 */

undefined4 FUN_80155658(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_20 [2];

  *param_3 = 0;
  iVar1 = FUN_80155468(param_1,0xa0,param_2,local_20,param_3);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    do {
      FUN_805e4eb0(param_2 + 0xc,iVar2 + 0xc,8);
      *(undefined2 *)(iVar2 + 0xc) = 5;
      iVar2 = *(int *)(iVar2 + 0x18);
      param_2 = *(int *)(param_2 + 0x18);
    } while (iVar2 != 0);
    FUN_800c4fa8(iVar1);
  }
  return local_20[0];
}


/* 0x801556f4 */

undefined4 FUN_801556f4(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar1 = FUN_800caf9c(param_1);
  }
  else {
    iVar2 = FUN_800c97d0();
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = FUN_800cae94(param_1,iVar2);
    FUN_800c4d50(iVar2);
  }
  uVar3 = FUN_800c3ee4(uVar1,0,param_3,param_4);
  FUN_800c4d50(uVar1);
  return uVar3;
}


/* 0x801557b0 */

int FUN_801557b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  iVar1 = FUN_801556f4(param_3,param_4,param_5,param_6);
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((param_2 == 0xa0) && (iVar2 = FUN_80139cf4(param_1,iVar1), iVar2 != 0)) {
    DAT_80749120 = DAT_80749120 + 1;
    iVar2 = iVar1;
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_80155468(param_1,param_2,iVar1,auStack_20,auStack_1c);
  }
  FUN_800c4e6c(iVar1);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = FUN_800cb060(param_3,*(undefined4 *)(iVar2 + 4));
    if ((iVar1 == 0) && ((*(ushort *)(iVar2 + 0xc) & 0xfff0) != 0x80)) {
      iVar1 = iVar2;
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_800c4fa8(*(undefined4 *)(iVar2 + 0x18));
      }
    }
    else {
      FUN_800c4fa8(iVar2);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x801558d0 */

void FUN_801558d0(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;

  if (((**(int **)(param_2 + 8) != 0) && (param_3 != (char *)0x0)) && (*param_3 != '\0')) {
    iVar1 = FUN_801557b0(param_1,0xa0,param_2 + 4,param_3,5,0);
    if (iVar1 != 0) {
      if (((*(short *)(iVar1 + 0xc) == 0x41) || (*(short *)(iVar1 + 0xc) == 0x46)) ||
         (*(short *)(iVar1 + 0xc) == 0x42)) {
        if (*(short *)(iVar1 + 0xc) == 0x46) {
          FUN_80154f50(param_1,param_2 + 4,param_3,**(undefined4 **)(iVar1 + 0x10),
                       (*(undefined4 **)(iVar1 + 0x10))[1]);
        }
        else {
          FUN_80155140(param_1,param_2 + 4,param_3,*(undefined4 *)(iVar1 + 0x10));
        }
      }
      FUN_800c4e6c(iVar1);
    }
  }
  return;
}


/* 0x801559f8 */

bool FUN_801559f8(int param_1,undefined4 param_2,char *param_3,int *param_4)

{
  int iVar1;

  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    param_3 = &DAT_80749124;
  }
  iVar1 = FUN_801556f4(param_1 + 4,param_3,5,0);
  *param_4 = iVar1;
  return *param_4 != 0;
}


/* 0x80155a5c */

undefined4 FUN_80155a5c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;

  if ((DAT_806dffc8 == 0) || (**(int **)(param_2 + 8) == 0)) {
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s_TF_PORT_80746894);
    if (iVar1 == 0) {
      pcVar2 = s_VPORTS_80746798;
    }
    else {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s_MONITORED_PORT_8074689c);
      if (iVar1 == 0) {
        pcVar2 = &DAT_80746778;
      }
      else {
        pcVar2 = *(char **)(param_2 + 0xc);
      }
    }
    param_3 = FUN_80135704(pcVar2,param_3);
  }
  else {
    iVar1 = FUN_801557b0(param_1,0xa0,param_2 + 4,param_3,5,0);
    if (iVar1 == 0) {
      param_3 = 0;
    }
    else {
      FUN_800c4e6c(iVar1);
    }
  }
  return param_3;
}


/* 0x80155b40 */

undefined1 * FUN_80155b40(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  undefined1 auStack_70 [88];

  if ((DAT_806dffc8 == 0) || (**(int **)(param_2 + 8) == 0)) {
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s_TF_PORT_80746894);
    if (iVar1 == 0) {
      pcVar6 = s_VPORTS_80746798;
    }
    else {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s_MONITORED_PORT_8074689c);
      if (iVar1 == 0) {
        pcVar6 = &DAT_80746778;
      }
      else {
        pcVar6 = *(char **)(param_2 + 0xc);
      }
    }
    puVar2 = (undefined1 *)FUN_801370e8(pcVar6,param_3);
  }
  else {
    iVar1 = FUN_801557b0(param_1,0xa1,param_2 + 4,param_3,5,0);
    puVar2 = (undefined1 *)0x0;
    if (iVar1 != 0) {
      iVar8 = **(int **)(iVar1 + 4);
      iVar7 = *(int *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 4);
      iVar4 = (*(int **)(iVar1 + 4))[1];
      iVar10 = 0;
      *param_3 = 0;
      iVar8 = iVar8 - iVar7;
      puVar5 = (undefined4 *)(iVar4 + iVar3 * 4);
      if (0 < iVar8) {
        do {
          FUN_805f2cf0(auStack_70,&DAT_80749130,*puVar5);
          if (iVar10 + 1 == iVar8) {
            puVar9 = auStack_70;
          }
          else {
            FUN_805e5090(param_3,auStack_70);
            puVar9 = &DAT_80749134;
          }
          puVar5 = puVar5 + 1;
          FUN_805e5090(param_3,puVar9);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar8);
      }
      FUN_800c4e6c(iVar1);
      puVar2 = param_3;
    }
  }
  return puVar2;
}


/* 0x80155cc4 */

undefined4 FUN_80155cc4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined *puVar2;

  if (DAT_806dffc8 != 0) {
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s_SYSTEM_80746760);
    if (iVar1 == 0) {
      puVar2 = &DAT_80749138;
    }
    else {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),s__CONSOLE_8074916f + 1);
      if (iVar1 == 0) {
        puVar2 = &DAT_80749148;
      }
      else {
        iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),&DAT_80746770);
        if (iVar1 == 0) {
          puVar2 = &DAT_80749150;
        }
        else {
          iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),&DAT_80746778);
          if (iVar1 == 0) {
            puVar2 = &DAT_80749158;
          }
          else {
            iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0xc),&DAT_807468ac);
            if (iVar1 != 0) {
              return 0;
            }
            puVar2 = &DAT_80749160;
          }
        }
      }
    }
    iVar1 = FUN_801557b0(param_1,0xa0,puVar2,&DAT_80749178,5,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(short *)(iVar1 + 0xc) == 2) {
      *param_4 = *(undefined4 *)(iVar1 + 0x10);
      FUN_800c4e6c();
      return 1;
    }
    FUN_800c4e6c();
  }
  return 0;
}


/* 0x80155e48 */

undefined4 FUN_80155e48(undefined4 param_1,uint *param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_resc;

  if ((*param_2 & 0x800000) != 0) {
    local_resc = param_4;
    if ((DAT_806dffc8 == 0) || (*(int *)param_2[2] == 0)) {
      uVar1 = FUN_801362e8(param_2[3],s_ROW_STATUS__s_807470f0,param_3);
      return uVar1;
    }
    if (param_3 == (char *)0x0) {
      return 0;
    }
    if ((*param_3 != '\0') &&
       (iVar2 = FUN_801557b0(param_1,0xa3,param_2 + 1,param_3,2,&local_resc), iVar2 != 0)) {
      FUN_800c4e6c(iVar2);
      return 1;
    }
  }
  return 0;
}


/* 0x80155f04 */

int FUN_80155f04(undefined4 param_1,int *param_2,char *param_3,char *param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_60;
  undefined1 local_5f;

  if ((DAT_806dffc8 == 0) || (*(int *)param_2[2] == 0)) {
    if (param_3 == (char *)0x0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(param_2[3],&DAT_807491dc);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(param_3,s_TF_PORT_80746894);
    if (iVar1 == 0) {
      param_3 = s_VPORTS_80746798;
    }
    else {
      iVar1 = thunk_FUN_805e5124(param_3,s_MONITORED_PORT_8074689c);
      if (iVar1 == 0) {
        param_3 = &DAT_80746778;
      }
    }
    iVar1 = FUN_80135840(param_3,param_2[3],param_4,param_5);
    if (iVar1 == 0 && param_4 == (char *)0x0) {
      local_60 = 0x30;
      local_5f = 0;
      iVar2 = FUN_801370e8(param_3,&local_60);
      if (iVar2 != 0) {
        iVar1 = FUN_80135840(param_3,param_2[3],&local_60,param_5);
        return iVar1;
      }
    }
    return iVar1;
  }
  if (param_4 == (char *)0x0) {
    uVar5 = 0xa1;
    pcVar6 = (char *)0x0;
LAB_801561f8:
    iVar1 = FUN_801557b0(param_1,uVar5,param_2 + 1,pcVar6,5,0);
    piVar4 = param_2 + 1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_800cb060(&DAT_80749194,piVar4);
    if (iVar2 == 0) {
      *param_5 = *(uint *)(**(int **)(iVar1 + 0x10) * 4 + (*(int **)(iVar1 + 0x10))[1] + -4);
      goto LAB_801563c4;
    }
    iVar2 = FUN_800cb060(&DAT_807491ac,piVar4);
    if (iVar2 == 0) {
      *param_5 = *(uint *)(**(int **)(iVar1 + 0x10) * 4 + (*(int **)(iVar1 + 0x10))[1] + -4);
      uVar3 = 2;
      if (*param_5 == 1) goto LAB_801563c4;
    }
    else {
      iVar2 = FUN_800cb060(&DAT_807491bc,piVar4);
      if (iVar2 == 0) {
        uVar3 = FUN_803c3c68(*(undefined4 *)(iVar1 + 0x10));
        *param_5 = uVar3;
        goto LAB_801563c4;
      }
      iVar2 = FUN_800cb060(&DAT_807491cc,piVar4);
      if (iVar2 == 0) {
        *param_5 = *(uint *)(iVar1 + 0x10) / 100;
        goto LAB_801563c4;
      }
      if (((*(short *)(iVar1 + 0xc) != 2) && (*(short *)(iVar1 + 0xc) != 0x41)) &&
         ((*(short *)(iVar1 + 0xc) != 0x43 && (*(short *)(iVar1 + 0xc) != 0x42)))) {
LAB_8015637c:
        FUN_800c4e6c(iVar1);
        return 0;
      }
      if (*param_2 < 0) {
        iVar2 = FUN_80155430(param_1,param_2 + 1,param_4);
        *param_5 = *(int *)(iVar1 + 0x10) - iVar2;
        goto LAB_801563c4;
      }
      uVar3 = *(uint *)(iVar1 + 0x10);
    }
  }
  else {
    piVar4 = param_2 + 1;
    if (*param_4 == '\0') {
      uVar5 = 0xa0;
      pcVar6 = &DAT_807491e0;
      goto LAB_801561f8;
    }
    iVar1 = FUN_800cb060(&DAT_80749128,piVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_800cb060(&DAT_8074917c,piVar4);
      if (iVar1 == 0) {
        iVar1 = FUN_801557b0(param_1,0xa1,piVar4,param_4,5,0);
        if (iVar1 == 0) {
          return 0;
        }
        if (*(short *)(iVar1 + 0xc) != 6) goto LAB_8015637c;
        if (((**(int **)(iVar1 + 0x10) != 2) ||
            (piVar4 = (int *)(*(int **)(iVar1 + 0x10))[1], *piVar4 != 0)) || (piVar4[1] != 0)) {
          iVar2 = FUN_800cb060(&DAT_80749184,*(undefined4 *)(iVar1 + 0x10));
          if (iVar2 == 0) {
            *param_5 = *(uint *)(DAT_80749184 * 4 + *(int *)(*(int *)(iVar1 + 0x10) + 4));
          }
          else {
            iVar2 = FUN_800cb060(&DAT_8074918c,*(undefined4 *)(iVar1 + 0x10));
            if (iVar2 != 0) goto LAB_8015637c;
            *param_5 = *(uint *)(DAT_8074918c * 4 + *(int *)(*(int *)(iVar1 + 0x10) + 4));
          }
          goto LAB_801563c4;
        }
        goto LAB_80156150;
      }
      uVar5 = 0xa0;
      pcVar6 = param_4;
      goto LAB_801561f8;
    }
    iVar1 = FUN_801557b0(param_1,0xa0,piVar4,param_4,5,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (**(int **)(iVar1 + 0x10) < 3) {
LAB_80156150:
      *param_5 = 0;
      goto LAB_801563c4;
    }
    uVar3 = *(uint *)((*(int **)(iVar1 + 0x10))[1] + 0x30);
  }
  *param_5 = uVar3;
LAB_801563c4:
  FUN_800c4e6c(iVar1);
  return 1;
}


/* 0x801563f8 */

undefined * FUN_801563f8(undefined4 param_1,int *param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_188 [304];
  uint local_58;
  uint local_54;

  if ((DAT_806dffc8 == 0) || (*(int *)param_2[2] == 0)) {
    if ((param_3 == (char *)0x0) ||
       (iVar1 = thunk_FUN_805e5124(param_2[3],&DAT_807491e4), iVar1 == 0)) {
      puVar2 = &DAT_807491e8;
    }
    else {
      iVar1 = thunk_FUN_805e5124(param_3,s_TF_PORT_80746894);
      if (iVar1 == 0) {
        param_3 = s_VPORTS_80746798;
      }
      else {
        iVar1 = thunk_FUN_805e5124(param_3,s_MONITORED_PORT_8074689c);
        if (iVar1 == 0) {
          param_3 = &DAT_80746778;
        }
      }
      puVar2 = (undefined *)FUN_801361a0(param_3,param_2[3],param_4);
      if (puVar2 == (undefined *)0x0 && param_4 == (char *)0x0) {
        local_58._1_3_ = local_58._1_3_ & 0xffff;
        local_58 = CONCAT13(0x30,local_58._1_3_);
        iVar1 = FUN_801370e8(param_3,&local_58);
        if (iVar1 != 0) {
          puVar2 = (undefined *)FUN_801361a0(param_3,param_2[3],&local_58);
        }
      }
    }
  }
  else {
    if (param_4 == (char *)0x0) {
      uVar4 = 0xa1;
      pcVar5 = (char *)0x0;
    }
    else if (*param_4 == '\0') {
      uVar4 = 0xa0;
      pcVar5 = &DAT_807491ec;
    }
    else {
      uVar4 = 0xa0;
      pcVar5 = param_4;
    }
    iVar1 = FUN_801557b0(param_1,uVar4,param_2 + 1,pcVar5,5,0);
    puVar2 = (undefined *)0x0;
    if (iVar1 != 0) {
      if ((*param_2 < 0) && ((*(short *)(iVar1 + 0xc) == 0x41 || (*(short *)(iVar1 + 0xc) == 0x42)))
         ) {
        iVar3 = FUN_80155430(param_1,param_2 + 1,param_4);
        *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) - iVar3;
      }
      if ((*param_2 < 0) && (*(short *)(iVar1 + 0xc) == 0x46)) {
        FUN_801552b0(&local_58,param_1,param_2 + 1,param_4);
        if ((local_58 != 0) || (local_54 != 0)) {
          local_58 = ~local_58;
          local_54 = ~local_54 + 1;
          if (local_54 == 0) {
            local_58 = local_58 + 1;
          }
          FUN_80404880(*(undefined4 *)(iVar1 + 0x10),&local_58,*(undefined4 *)(iVar1 + 0x10));
        }
      }
      FUN_80159638(iVar1,auStack_188,300);
      FUN_800c4e6c(iVar1);
      puVar2 = (undefined *)FUN_8013107c(auStack_188);
    }
  }
  return puVar2;
}


/* 0x801566a4 */

undefined1 *
FUN_801566a4(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,undefined1 *param_5)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  char *pcVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  uint uVar10;
  ushort *puVar11;

  if (param_4 == (char *)0x0) {
    uVar5 = 0xa1;
    param_4 = (char *)0x0;
  }
  else {
    uVar5 = 0xa0;
    if (*param_4 == '\0') {
      param_4 = &DAT_807491f0;
    }
  }
  iVar2 = FUN_801557b0(param_1,uVar5,param_2 + 4,param_4,5,0);
  if (iVar2 == 0) {
    return (undefined1 *)0x0;
  }
  if (*(short *)(iVar2 + 0xc) != 4) {
    FUN_805f2cf0(param_5,s_Wrong_value_type_807491f4);
    goto LAB_801569c4;
  }
  uVar10 = (*(undefined4 **)(iVar2 + 0x10))[1];
  puVar9 = (ushort *)**(undefined4 **)(iVar2 + 0x10);
  FUN_805f2cf0(param_5,s_Unsupported_format_80749208);
  switch(*(undefined4 *)(param_2 + 0x28)) {
  case 1:
    if (uVar10 != 4) break;
    uVar7 = (ushort)*(byte *)puVar9;
    uVar8 = (ushort)(byte)*puVar9;
    uVar3 = (ushort)*(byte *)(puVar9 + 1);
    pcVar6 = s__d__d__d__d_8074921c;
    uVar4 = (ushort)*(byte *)((int)puVar9 + 3);
    goto LAB_8015696c;
  case 2:
    if (uVar10 == 2) {
      FUN_805f2cf0(param_5,s__d__d_80749228,*puVar9 >> 10,*puVar9 & 0x3ff);
    }
    break;
  case 3:
    if (uVar10 == 2) {
      FUN_805f2cf0(param_5,s__o__o_80749230,*(byte *)puVar9,(byte)*puVar9);
    }
    break;
  case 4:
    if (uVar10 == 2) {
      FUN_805f2cf0(param_5,s__o__o_80749238,*(byte *)puVar9,(byte)*puVar9);
    }
    break;
  case 5:
    if (uVar10 != 10) break;
    uVar7 = *puVar9;
    uVar8 = puVar9[1];
    uVar3 = puVar9[2];
    pcVar6 = s__d__0X__0X__0X_80749240;
    goto LAB_80156964;
  case 6:
    if (uVar10 != 0) {
      FUN_805e5570(param_5,puVar9,uVar10);
      param_5[uVar10] = 0;
    }
    break;
  case 7:
    if (uVar10 == 3) {
      FUN_805f2cf0(param_5,s__d__d_80749250,*puVar9,*(byte *)(puVar9 + 1));
    }
    break;
  default:
    if ((uVar10 != 0 && uVar10 < 0x14) && (*param_5 = 0, uVar10 != 0)) {
      puVar11 = (ushort *)(uVar10 + (int)puVar9);
      do {
        bVar1 = *(byte *)puVar9;
        puVar9 = (ushort *)((int)puVar9 + 1);
        FUN_805f2cf0(param_5,s__s_0X_80749288,param_5,bVar1);
      } while (puVar9 < puVar11);
    }
    break;
  case 10:
    if (uVar10 == 6) {
      FUN_805f2cf0(param_5,s__lX__X_80749258,*(undefined4 *)puVar9,puVar9[2]);
    }
    break;
  case 0xc:
    if (uVar10 == 10) {
      FUN_805f2cf0(param_5,s__lX__0X_0X_0X_0X_0X_0X_80749260,*(undefined4 *)puVar9,
                   *(byte *)(puVar9 + 2),*(byte *)((int)puVar9 + 5),*(byte *)(puVar9 + 3),
                   *(byte *)((int)puVar9 + 7),*(byte *)(puVar9 + 4),*(byte *)((int)puVar9 + 9));
    }
    break;
  case 0xe:
    if (uVar10 != 10) break;
    uVar7 = *puVar9;
    uVar8 = puVar9[1];
    uVar3 = puVar9[2];
    pcVar6 = s__X__0X__0X__0X_80749278;
LAB_80156964:
    uVar4 = puVar9[3];
LAB_8015696c:
    FUN_805f2cf0(param_5,pcVar6,uVar7,uVar8,uVar3,uVar4);
  }
LAB_801569c4:
  FUN_800c4e6c(iVar2);
  return param_5;
}


/* 0x801569f4 */

uint FUN_801569f4(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_58;
  undefined1 local_57;

  if ((DAT_806dffc8 == 0) || (**(int **)(param_2 + 8) == 0)) {
    iVar1 = FUN_80135cfc(param_3,*(undefined4 *)(param_2 + 0xc),param_4,param_5);
    if (iVar1 == 0 && param_4 == (char *)0x0) {
      local_58 = 0x30;
      local_57 = 0;
      iVar2 = FUN_801370e8(param_3,&local_58);
      if (iVar2 != 0) {
        iVar1 = FUN_80135cfc(param_3,*(undefined4 *)(param_2 + 0xc),&local_58,param_5);
      }
    }
    uVar3 = param_5 & -(uint)(iVar1 != 0);
  }
  else {
    if (param_4 == (char *)0x0) {
      iVar1 = FUN_801557b0(param_1,0xa1,param_2 + 4,0,5,0);
    }
    else if (*param_4 == '\0') {
      iVar1 = FUN_801557b0(param_1,0xa0,param_2 + 4,&DAT_80749290,5,0);
    }
    else {
      iVar1 = FUN_801557b0(param_1,0xa0,param_2 + 4,param_4,5,0);
    }
    uVar3 = 0;
    if (iVar1 != 0) {
      if (*(short *)(iVar1 + 0xc) == 4) {
        FUN_803bab10(*(undefined4 *)(iVar1 + 0x10),param_5);
        FUN_800c4e6c(iVar1);
        uVar3 = param_5;
      }
      else {
        FUN_800c4e6c(iVar1);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


/* 0x80156bc8 */

undefined1 * FUN_80156bc8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 local_58;
  undefined1 local_57;

  puVar1 = (undefined1 *)FUN_8013107c(0);
  if ((DAT_806dffc8 == 0) || (**(int **)(param_2 + 8) == 0)) {
    puVar2 = (undefined1 *)FUN_801361a0(param_3,*(undefined4 *)(param_2 + 0xc),param_4);
    if (puVar2 == (undefined1 *)0x0 && param_4 == (char *)0x0) {
      local_58 = 0x30;
      local_57 = 0;
      iVar3 = FUN_801370e8(param_3,&local_58);
      if (iVar3 != 0) {
        puVar2 = (undefined1 *)FUN_801361a0(param_3,*(undefined4 *)(param_2 + 0xc),&local_58);
      }
    }
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = FUN_805e5490(puVar2);
      if (iVar3 == 0xc) {
        FUN_805e4eb0(puVar1,puVar2,6);
        puVar1[6] = 0x2d;
        FUN_805e4eb0(puVar1 + 7,puVar2 + 6,7);
        puVar2 = puVar1;
      }
      else {
      }
    }
  }
  else {
    if (param_4 == (char *)0x0) {
      uVar6 = 0xa1;
      param_4 = (char *)0x0;
    }
    else if (*param_4 == '\0') {
      uVar6 = 0xa0;
      param_4 = &DAT_80749294;
    }
    else {
      uVar6 = 0xa0;
    }
    iVar3 = FUN_801557b0(param_1,uVar6,param_2 + 4,param_4,5,0);
    puVar2 = (undefined1 *)0x0;
    if (iVar3 != 0) {
      if ((*(short *)(iVar3 + 0xc) == 4) &&
         ((*(int *)(*(int *)(iVar3 + 0x10) + 4) == 6 || (*(int *)(*(int *)(iVar3 + 0x10) + 4) == 0))
         )) {
        iVar8 = 0;
        if (*(int *)(*(int *)(iVar3 + 0x10) + 4) == 0) {
          FUN_800c4e6c(iVar3);
          return &DAT_807492a8;
        }
        iVar9 = 0;
        do {
          iVar5 = iVar8 * 2;
          puVar2 = (undefined1 *)(**(int **)(iVar3 + 0x10) + iVar8);
          iVar4 = iVar8 >> 0x1f;
          iVar8 = iVar8 + 1;
          FUN_805f2cf0(puVar1 + iVar5 + (iVar9 - iVar4),s__2_2x_807492ac,*puVar2);
          iVar9 = iVar8 / 3 + (iVar8 >> 0x1f);
        } while (iVar8 < 6);
        puVar1[6] = 0x2d;
      }
      else {
        if ((*(int *)(iVar3 + 4) == 0) || (**(int **)(iVar3 + 4) < 6)) {
          FUN_800c4e6c(iVar3);
          return (undefined1 *)0x0;
        }
        *puVar1 = 0;
        piVar7 = *(int **)(iVar3 + 4);
        iVar8 = *piVar7 + -6;
        iVar9 = 1;
        if (iVar8 < *piVar7) {
          do {
            iVar9 = iVar9 + 1;
            FUN_805f2cf0(puVar1,s__s_2_2lx_80749298,puVar1,*(undefined4 *)(iVar8 * 4 + piVar7[1]));
            if (iVar9 == 4) {
              FUN_805e5090(puVar1,&DAT_807492a4);
            }
            piVar7 = *(int **)(iVar3 + 4);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *piVar7);
        }
      }
      FUN_800c4e6c(iVar3);
      puVar2 = puVar1;
    }
  }
  return puVar2;
}


/* 0x80156ec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80156ec8(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  iVar1 = FUN_8013107c(0);
  if (param_4 == (char *)0x0) {
    uVar4 = 0xa1;
    param_4 = (char *)0x0;
  }
  else if (*param_4 == '\0') {
    uVar4 = 0xa0;
    param_4 = &DAT_807492b4;
  }
  else {
    uVar4 = 0xa0;
  }
  iVar2 = FUN_801557b0(param_1,uVar4,param_2 + 4,param_4,5,0);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (*(short *)(iVar2 + 0xc) == 0x43) {
      iVar3 = FUN_80405ec0(0);
      local_20[0] = iVar3 + _DAT_8091dac8 / 100 + *(uint *)(iVar2 + 0x10) / 100;
      FUN_80406340(local_20,iVar1);
      iVar3 = iVar1;
      if (*(int *)(iVar2 + 0x10) == 0) {
        FUN_805f2cf0(iVar1,s_prior_to_807492b8);
        iVar3 = iVar1 + 9;
      }
      FUN_80406340(local_20,iVar3);
      FUN_800c4e6c(iVar2);
      iVar3 = iVar1;
    }
    else {
      FUN_800c4e6c(iVar2);
      iVar3 = 0;
    }
  }
  return iVar3;
}


/* 0x80157040 */

undefined4
FUN_80157040(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_806dffc8 != 0) {
    if (**(int **)(param_2 + 8) == 0) {
      return 0;
    }
    uVar2 = 0xa1;
    if (param_4 == (char *)0x0) {
      param_4 = (char *)0x0;
    }
    else {
      uVar2 = 0xa0;
      if (*param_4 == '\0') {
        param_4 = &DAT_807492c4;
      }
    }
    iVar1 = FUN_801557b0(param_1,uVar2,param_2 + 4,param_4,5,0);
    if (iVar1 != 0) {
      if ((*(short *)(iVar1 + 0xc) == 4) && ((*(undefined4 **)(iVar1 + 0x10))[1] == 8)) {
        *param_5 = (uint)*(ushort *)**(undefined4 **)(iVar1 + 0x10);
        FUN_800c4e6c();
        return 1;
      }
      FUN_800c4e6c();
      return 0;
    }
  }
  return 0;
}


/* 0x80157134 */

int FUN_80157134(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar1 = FUN_8013107c(0);
  if (DAT_806dffc8 != 0) {
    if (**(int **)(param_2 + 8) == 0) {
      return 0;
    }
    if (param_4 == (char *)0x0) {
      uVar6 = 0xa1;
      param_4 = (char *)0x0;
    }
    else if (*param_4 == '\0') {
      uVar6 = 0xa0;
      param_4 = &DAT_807492c8;
    }
    else {
      uVar6 = 0xa0;
    }
    iVar2 = FUN_801557b0(param_1,uVar6,param_2 + 4,param_4,5,0);
    if (iVar2 != 0) {
      if ((*(short *)(iVar2 + 0xc) != 4) || (iVar7 = 0, *(int *)(*(int *)(iVar2 + 0x10) + 4) != 8))
      {
        FUN_800c4e6c(iVar2);
        return 0;
      }
      iVar8 = 0;
      do {
        iVar5 = iVar7 * 2;
        iVar3 = iVar7 + **(int **)(iVar2 + 0x10);
        iVar4 = iVar7 >> 0x1f;
        iVar7 = iVar7 + 1;
        FUN_805f2cf0(iVar1 + iVar5 + (iVar8 - iVar4),s__2_2x_807492cc,*(undefined1 *)(iVar3 + 2));
        iVar8 = iVar7 / 3 + (iVar7 >> 0x1f);
      } while (iVar7 < 6);
      *(undefined1 *)(iVar1 + 6) = 0x2d;
      FUN_800c4e6c(iVar2);
      return iVar1;
    }
  }
  return 0;
}


/* 0x801572b0 */

undefined4
FUN_801572b0(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,uint *param_5)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_68;
  undefined1 local_67;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  if ((DAT_806dffc8 == 0) || (**(int **)(param_2 + 8) == 0)) {
    pcVar1 = (char *)FUN_801361a0(param_3,*(undefined4 *)(param_2 + 0xc),param_4);
    if (pcVar1 == (char *)0x0 && param_4 == (char *)0x0) {
      local_68 = 0x30;
      local_67 = 0;
      iVar2 = FUN_801370e8(param_3,&local_68);
      if (iVar2 != 0) {
        pcVar1 = (char *)FUN_801361a0(param_3,*(undefined4 *)(param_2 + 0xc),&local_68);
      }
    }
    if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
      local_1c = *(uint *)(param_2 + 0x28);
    }
    else {
      FUN_805f3c44(pcVar1,s__ld__ld__ld__ld_807492d4,&local_28,&local_24,&local_20,&local_1c);
      local_1c = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
    }
    *param_5 = local_1c;
    uVar3 = 1;
  }
  else {
    uVar3 = 0xa1;
    if (param_4 == (char *)0x0) {
      param_4 = (char *)0x0;
    }
    else {
      uVar3 = 0xa0;
      if (*param_4 == '\0') {
        param_4 = &DAT_807492e4;
      }
    }
    iVar2 = FUN_801557b0(param_1,uVar3,param_2 + 4,param_4,5,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      if (((*(short *)(iVar2 + 0xc) == 4) &&
          ((*(int *)(*(int *)(iVar2 + 0x10) + 4) == 4 || (*(int *)(*(int *)(iVar2 + 0x10) + 4) == 6)
           ))) || (*(short *)(iVar2 + 0xc) == 0x40)) {
        *param_5 = *(uint *)**(undefined4 **)(iVar2 + 0x10);
        FUN_800c4e6c();
        uVar3 = 1;
      }
      else {
        FUN_800c4e6c();
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


/* 0x801574b8 */

undefined4 FUN_801574b8(void)

{
  return 0;
}


/* 0x801574c0 */

undefined1 * FUN_801574c0(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  int local_58 [4];
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  uint local_18 [2];

  uVar4 = *param_2 & 0xf0;
  if (uVar4 != 0x30) {
    if ((*param_2 & 0x200000) != 0) {
      iVar3 = 1;
      if ((param_2[4] != 0) && (*(int *)(param_2[4] + 0x10) != 0)) {
        iVar3 = *(int *)(param_2[4] + 0x10);
      }
      iVar1 = FUN_80157040(param_1,param_2,param_3,param_4,local_58 + 5);
      if (iVar1 == 0) {
        FUN_805f2cf0(&DAT_80938350,&DAT_80749340);
        return &DAT_80938350;
      }
      if (param_2[4] == 0x80694400) {
        local_44 = local_44 & 0xf000;
      }
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (local_44 == 0x80000000)) {
        trap(0x1800);
      }
      FUN_805f2cf0(&DAT_80938350,&DAT_8074933c,(int)local_44 / iVar3);
      return &DAT_80938350;
    }
    if (((*param_2 & 0x1000000) != 0) && (uVar4 == 0x10)) {
      iVar3 = FUN_805f3c44(param_4,s__ld__ld__ld__ld__ld__ld__ld__ld_80749344,auStack_40,auStack_3c,
                           auStack_38,auStack_34,auStack_30,auStack_2c,auStack_28,&uStack_24);
      FUN_805f2cf0(&DAT_80938350,s__02lx_02lx_02lx__02lx_02lx_02lx_80749364,local_58[iVar3],
                   local_58[iVar3 + 1],local_58[iVar3 + 2],local_58[iVar3 + 3],local_58[iVar3 + 4],
                   local_58[iVar3 + 5]);
      return &DAT_80938350;
    }
    if ((*param_2 & 0x400000) == 0) {
      if (uVar4 == 0x10) {
        puVar2 = (undefined1 *)FUN_80156bc8(param_1,param_2);
      }
      else if (uVar4 == 0x50) {
        puVar2 = (undefined1 *)FUN_80156ec8(param_1,param_2);
      }
      else if (uVar4 == 0x40) {
        puVar2 = (undefined1 *)FUN_801574b8(param_1,param_2);
      }
      else {
        if (uVar4 == 0x20) {
          if (((*param_2 & 0x1000000) != 0) && ((*param_2 & 0x80000) != 0)) {
            iVar3 = FUN_805f3c44(param_4,s__ld__ld_80749384,auStack_20,auStack_1c);
            FUN_805f2cf0(&DAT_80938350,&DAT_8074938c,*(undefined4 *)(auStack_28 + iVar3 * 4 + 4));
            return &DAT_80938350;
          }
          if ((*param_2 & 0x200000) == 0) {
            iVar3 = FUN_80155f04(param_1,param_2,param_3,param_4,local_18);
            if (iVar3 == 0) {
              uVar4 = param_2[10];
              pcVar5 = &DAT_807493c0;
            }
            else {
              iVar3 = 1;
              if ((param_2[4] != 0) && (*(int *)(param_2[4] + 0x10) != 0)) {
                iVar3 = *(int *)(param_2[4] + 0x10);
              }
              if (iVar3 == 0) {
                trap(0x1c00);
              }
              if ((iVar3 == -1) && (local_18[0] == 0x80000000)) {
                trap(0x1800);
              }
              if ((int)local_18[0] % iVar3 == 0) {
                local_18[0] = (int)local_18[0] / iVar3;
              }
              else {
                local_18[0] = (int)local_18[0] / iVar3 + 1;
              }
              iVar3 = thunk_FUN_805e5124(param_2[3],s_ospf_checksum_80749394);
              if ((iVar3 == 0) ||
                 (iVar3 = thunk_FUN_805e5124(param_2[3],s_ospf_sequence_807493a4), iVar3 == 0)) {
                pcVar5 = s_0x_08x_807493b4;
                uVar4 = local_18[0];
              }
              else {
                pcVar5 = &DAT_807493bc;
                uVar4 = local_18[0];
              }
            }
          }
          else {
            iVar3 = 1;
            if ((param_2[4] != 0) && (*(int *)(param_2[4] + 0x10) != 0)) {
              iVar3 = *(int *)(param_2[4] + 0x10);
            }
            iVar1 = FUN_80157040(param_1,param_2,param_3,param_4,local_18);
            if (iVar1 == 0) {
              local_18[0] = param_2[10];
            }
            if (iVar3 == 0) {
              trap(0x1c00);
            }
            if ((iVar3 == -1) && (local_18[0] == 0x80000000)) {
              trap(0x1800);
            }
            pcVar5 = &DAT_80749390;
            uVar4 = (int)local_18[0] / iVar3;
          }
          FUN_805f2cf0(&DAT_80938350,pcVar5,uVar4);
          goto LAB_80157b10;
        }
        puVar2 = (undefined1 *)FUN_801563f8(param_1,param_2);
      }
    }
    else {
      puVar2 = (undefined1 *)FUN_80157134(param_1,param_2);
    }
    return puVar2;
  }
  if ((*param_2 & 0x1000000) == 0) {
    iVar3 = FUN_801572b0(param_1,param_2,param_3,param_4,local_58 + 4);
    if (iVar3 == 0) {
      return &DAT_807492e8;
    }
    if (local_48 != 0) {
      FUN_805f2cf0(&DAT_80938350,s__ld__ld__ld__ld_8074932c,local_48 >> 0x18,local_48 >> 0x10 & 0xff
                   ,local_48 >> 8 & 0xff,local_48 & 0xff);
      goto LAB_80157b10;
    }
    if (param_2[4] != 0) {
      FUN_8014b218(param_2[4],0,&DAT_80938350,0x28);
      goto LAB_80157b10;
    }
  }
  else {
    if ((char *)param_2[3] == s_NET_MASK__s_80747f60) {
      iVar1 = FUN_805f3c44(param_4,s__ld__ld__ld__ld__ld__ld__ld__ld_807492ec,auStack_68,auStack_64,
                           auStack_60,auStack_5c,local_58,local_58 + 1,local_58 + 2,local_58 + 3);
      iVar3 = 0;
      if (3 < iVar1) {
        iVar3 = iVar1 + -4;
      }
    }
    else {
      iVar3 = FUN_805f3c44(param_4,s__ld__ld__ld__ld_8074930c,local_58,local_58 + 1,local_58 + 2,
                           local_58 + 3);
    }
    if (3 < iVar3) {
      local_48 = local_58[0] << 0x18 | local_58[1] << 0x10 | local_58[2] << 8 | local_58[3];
      FUN_805f2cf0(&DAT_80938350,s__ld__ld__ld__ld_8074931c,local_48 >> 0x18,local_48 >> 0x10 & 0xff
                   ,local_48 >> 8 & 0xff,local_58[3] & 0xff);
      goto LAB_80157b10;
    }
  }
  DAT_80938350 = 0;
LAB_80157b10:
  return &DAT_80938350;
}


/* 0x80157b4c */

uint FUN_80157b4c(int param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_resc;

  local_resc = param_4;
  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    iVar1 = thunk_FUN_805e5124(param_2,s_TF_PORT_80746894);
    if (iVar1 == 0) {
      param_2 = s_VPORTS_80746798;
    }
    else {
      iVar1 = thunk_FUN_805e5124(param_2,s_MONITORED_PORT_8074689c);
      if (iVar1 == 0) {
        param_2 = &DAT_80746778;
      }
      else {
        iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0xc),s_ARP_AGE__s_80747c24);
        if (iVar1 == 0) {
          FUN_801362e8(param_2,*(undefined4 *)(param_1 + 0xc),param_3,local_resc);
          FUN_803d8080(local_resc * 0x3c);
          return 1;
        }
      }
    }
    uVar2 = FUN_801362e8(param_2,*(undefined4 *)(param_1 + 0xc),param_3,local_resc);
    return uVar2;
  }
  if ((param_3 == (char *)0x0) || (iVar1 = param_1 + 4, *param_3 == '\0')) {
    iVar1 = FUN_800cb060(&DAT_807491c4,param_1 + 4);
    if (iVar1 == 0) {
      param_3 = &DAT_807493c4;
      uVar6 = 0x42;
    }
    else {
      param_3 = &DAT_807493c8;
      uVar6 = 2;
    }
  }
  else {
    iVar3 = FUN_800cb060(&DAT_80749194,iVar1);
    if (iVar3 == 0) {
      piVar4 = (int *)FUN_800caf9c(&DAT_806e83a0);
      uVar6 = 6;
      *(int *)(*piVar4 * 4 + piVar4[1] + -4) = local_resc;
      goto LAB_80157d80;
    }
    iVar3 = FUN_800cb060(&DAT_807491ac,iVar1);
    if (iVar3 == 0) {
      puVar5 = (undefined4 *)&DAT_806e83c4;
      if (local_resc == 1) {
        puVar5 = &DAT_806e83a0;
      }
      piVar4 = (int *)FUN_800caf9c(puVar5);
      uVar6 = 6;
      goto LAB_80157d80;
    }
    iVar1 = FUN_800cb060(&DAT_807491bc,iVar1);
    if (iVar1 == 0) {
      local_resc = FUN_803c3c10(local_resc);
      uVar6 = 2;
      piVar4 = &local_resc;
      goto LAB_80157d80;
    }
    uVar6 = 2;
  }
  piVar4 = &local_resc;
LAB_80157d80:
  iVar1 = FUN_801556f4(param_1 + 4,param_3,uVar6,piVar4);
  *param_5 = iVar1;
  return (uint)(*param_5 != 0);
}


/* 0x80157dbc */

undefined4 FUN_80157dbc(int param_1,char *param_2,char *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    iVar1 = thunk_FUN_805e5124(param_2,s_TF_PORT_80746894);
    if (iVar1 == 0) {
      param_2 = s_VPORTS_80746798;
    }
    else {
      iVar1 = thunk_FUN_805e5124(param_2,s_MONITORED_PORT_8074689c);
      if (iVar1 == 0) {
        param_2 = &DAT_80746778;
      }
    }
    param_4 = FUN_80136c58(param_2,*(undefined4 *)(param_1 + 0xc),param_3,param_4);
  }
  else {
    uVar2 = FUN_805e5490(param_4);
    uVar2 = FUN_800c3ad0(param_4,uVar2);
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      param_3 = &DAT_807493cc;
    }
    iVar1 = FUN_801556f4(param_1 + 4,param_3,4,uVar2);
    *param_5 = iVar1;
    if (*param_5 == 0) {
      param_4 = 0;
    }
  }
  return param_4;
}


/* 0x80157ee8 */

uint FUN_80157ee8(int param_1,undefined4 param_2,char *param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;

  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    iVar2 = FUN_80136658(param_2,*(undefined4 *)(param_1 + 0xc),param_3,param_4);
    param_4 = param_4 & -(uint)(iVar2 != 0);
  }
  else {
    uVar1 = FUN_800c3ad0(0,0xc);
    FUN_803bada0(param_4,uVar1);
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      param_3 = &DAT_807493d0;
    }
    iVar2 = FUN_801556f4(param_1 + 4,param_3,4,uVar1);
    *param_5 = iVar2;
    if (*param_5 == 0) {
      param_4 = 0;
    }
  }
  return param_4;
}


/* 0x80157fd8 */

char * FUN_80157fd8(int param_1,undefined4 param_2,char *param_3,char *param_4,int *param_5)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  char *local_resc;
  char acStack_40 [6];
  undefined1 auStack_3a [18];
  undefined1 auStack_28 [3];
  undefined1 local_25;

  local_resc = param_4;
  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    if (param_4 != (char *)0x0) {
      iVar1 = FUN_805e5490();
      if (iVar1 == 0xd) {
        FUN_805e4eb0(acStack_40,local_resc,6);
        FUN_805e4eb0(auStack_3a,local_resc + 7,7);
        local_resc = acStack_40;
      }
    }
    pcVar2 = (char *)FUN_80136c58(param_2,*(undefined4 *)(param_1 + 0xc),param_3,local_resc);
  }
  else {
    if (*param_4 == '\0') {
      piVar3 = (int *)FUN_800c3ad0(&local_resc,6);
      FUN_80604a5c(*piVar3,6);
    }
    else {
      piVar3 = (int *)FUN_800c3ad0(&local_resc,6);
      iVar5 = 0;
      iVar1 = 0;
      do {
        FUN_805f3c44(local_resc + iVar5 * 2 + (iVar1 - (iVar5 >> 0x1f)),&DAT_807493d4,auStack_28);
        puVar4 = (undefined1 *)(*piVar3 + iVar5);
        iVar5 = iVar5 + 1;
        *puVar4 = local_25;
        iVar1 = iVar5 / 3 + (iVar5 >> 0x1f);
      } while (iVar5 < 6);
    }
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      param_3 = &DAT_807493dc;
    }
    iVar1 = FUN_801556f4(param_1 + 4,param_3,4,piVar3);
    *param_5 = iVar1;
    pcVar2 = (char *)0x0;
    if (*param_5 != 0) {
      pcVar2 = local_resc;
    }
  }
  return pcVar2;
}


/* 0x80158198 */

uint FUN_80158198(int param_1,undefined4 param_2,char *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  short sVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint local_resc;
  undefined1 local_30 [24];

  local_resc = param_4;
  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    if (param_4 == 0) {
      local_30[0] = 0;
    }
    else {
      FUN_805f2cf0(local_30,s__ld__ld__ld__ld_807493e0,param_4 >> 0x18,param_4 >> 0x10 & 0xff,
                   param_4 >> 8 & 0xff,param_4 & 0xff);
    }
    iVar1 = FUN_80136c58(param_2,*(undefined4 *)(param_1 + 0xc),param_3,local_30);
    return (uint)(iVar1 != 0);
  }
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    puVar3 = (undefined4 *)FUN_800c3ad0(&local_resc,4);
    puVar6 = (uint *)*puVar3;
    param_3 = &DAT_807493f0;
LAB_801583ac:
    uVar7 = 0x40;
  }
  else {
    iVar8 = param_1 + 4;
    iVar1 = FUN_800cb060(&DAT_8074919c,iVar8);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_800c3ad0(&local_resc,6);
      *(uint *)*piVar2 = local_resc;
      uVar7 = 4;
      *(undefined2 *)(*piVar2 + 4) = 0;
      goto LAB_801583b4;
    }
    iVar1 = FUN_800cb060(&DAT_807491b4,iVar8);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_800c3ad0(&local_resc,6);
      *(uint *)*piVar2 = local_resc;
      uVar7 = 4;
      *(undefined2 *)(*piVar2 + 4) = 0xa2;
      goto LAB_801583b4;
    }
    iVar1 = FUN_800cb060(&DAT_807491a4,iVar8);
    if (iVar1 != 0) {
      iVar1 = FUN_800cb060(&DAT_806e8020,iVar8);
      if (iVar1 == 0) {
        sVar4 = FUN_805e34d0(param_3);
        uVar5 = FUN_800addbc(sVar4 + -0x60);
        iVar1 = FUN_80222ebc(uVar5);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
      }
      puVar3 = (undefined4 *)FUN_800c3ad0(&local_resc,4);
      puVar6 = (uint *)*puVar3;
      goto LAB_801583ac;
    }
    puVar3 = (undefined4 *)FUN_800c3ad0(&local_resc,4);
    puVar6 = (uint *)*puVar3;
    uVar7 = 4;
  }
  *puVar6 = local_resc;
LAB_801583b4:
  iVar1 = FUN_801556f4(param_1 + 4,param_3,uVar7);
  *param_5 = iVar1;
  return (uint)(*param_5 != 0);
}


/* 0x801583f0 */

char * FUN_801583f0(int param_1,undefined4 param_2,char *param_3,char *param_4,int *param_5)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *local_resc;
  char acStack_48 [15];
  undefined1 auStack_39 [17];
  undefined4 local_28;

  local_resc = param_4;
  if ((DAT_806dffc8 == 0) || (**(int **)(param_1 + 8) == 0)) {
    if (param_4 != (char *)0x0) {
      iVar1 = FUN_805e5490();
      if (iVar1 == 0xd) {
        FUN_805e4eb0(acStack_48,local_resc,0x16);
        FUN_805e4eb0(auStack_39,local_resc + 0x10,7);
        local_resc = acStack_48;
      }
    }
    pcVar2 = (char *)FUN_80136c58(param_2,*(undefined4 *)(param_1 + 0xc),param_3,local_resc);
  }
  else {
    if (*param_4 == '\0') {
      piVar3 = (int *)FUN_800c3ad0(&local_resc,0);
    }
    else {
      iVar1 = FUN_800cb060(&DAT_8074919c,param_1 + 4);
      if (iVar1 == 0) {
        uVar4 = 0xc;
      }
      else {
        uVar4 = 10;
      }
      iVar5 = 0;
      piVar3 = (int *)FUN_800c3ad0(&local_resc,uVar4);
      FUN_805f3c44(local_resc,&DAT_807493f4,&local_28);
      *(undefined4 *)*piVar3 = local_28;
      iVar1 = 0;
      do {
        FUN_805f3c44(local_resc + iVar5 * 2 + (iVar1 - (iVar5 >> 0x1f)) + 9,&DAT_807493fc,&local_28)
        ;
        iVar1 = iVar5 + *piVar3;
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iVar1 + 4) = (undefined1)local_28;
        iVar1 = iVar5 / 3 + (iVar5 >> 0x1f);
      } while (iVar5 < 6);
      iVar1 = FUN_800cb060(&DAT_8074919c,param_1 + 4);
      if (iVar1 == 0) {
        *(undefined2 *)(*piVar3 + 10) = 0;
      }
    }
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      param_3 = &DAT_80749404;
    }
    iVar1 = FUN_801556f4(param_1 + 4,param_3,4,piVar3);
    *param_5 = iVar1;
    pcVar2 = (char *)0x0;
    if (*param_5 != 0) {
      pcVar2 = local_resc;
    }
  }
  return pcVar2;
}


/* 0x80158604 */

void FUN_80158604(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0xd9;
    break;
  case 1:
    uVar1 = 0xda;
    break;
  case 2:
    uVar1 = 0xdb;
    break;
  case 3:
    uVar1 = 0xdc;
    break;
  case 4:
    uVar1 = 0xdd;
    break;
  case 5:
    uVar1 = 0xde;
    break;
  case 6:
    uVar1 = 0xdf;
    break;
  default:
    goto switchD_80158624_default;
  }
  FUN_800cfcf0(uVar1,0);
switchD_80158624_default:
  return;
}


/* 0x80158678 */

void FUN_80158678(void)

{
  FUN_804054b0(s__ramfs_config_cfg_80749408);
  return;
}


/* 0x801586a0 */

void FUN_801586a0(void)

{
  FUN_804054b0(s__ramfs_config_upd_8074941c);
  return;
}


/* 0x801586c8 */

void FUN_801586c8(void)

{
  FUN_804054b0(s__flash_config_txt_80749430);
  return;
}


/* 0x801586f0 */

void FUN_801586f0(void)

{
  FUN_804054b0(s__flash_delta_80749444);
  return;
}


/* 0x80158718 */

void FUN_80158718(void)

{
  FUN_804054b0(s__flash_config_raw_txt_806a0e60);
  return;
}


/* 0x80158740 */

int FUN_80158740(void)

{
  int iVar1;

  FUN_80151b80();
  iVar1 = FUN_80171e34(s__ramfs_config_txt_80749454);
  if (iVar1 == 0) {
    FUN_8012f4e4();
  }
  FUN_80151ba8();
  return iVar1;
}


/* 0x80158794 */

void FUN_80158794(void)

{
  undefined4 uVar1;

  uVar1 = FUN_801586c8(0xffffffff);
  FUN_805f51c0(uVar1);
  FUN_805f84f8(uVar1);
  uVar1 = FUN_801586f0(0xffffffff);
  FUN_805f51c0(uVar1);
  FUN_805f84f8(uVar1);
  uVar1 = FUN_80158718(0xffffffff);
  FUN_805f51c0(uVar1);
  FUN_805f84f8(uVar1);
  return;
}


/* 0x80158808 */

void FUN_80158808(char *param_1,char *param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;

  iVar9 = 0;
  iVar7 = 0;
  if (*param_1 != '\0') {
    pcVar6 = param_1;
    pcVar8 = param_2;
    do {
      if (*pcVar6 == '\n') break;
      if (iVar7 < 0x100) {
        if (*pcVar6 == '\t') {
          uVar4 = 0;
          if (pcVar6[1] != '\0') {
            pcVar3 = param_2 + iVar7;
            do {
              if (0xff < (int)((uint)(byte)pcVar6[1] + iVar7)) break;
              *pcVar3 = ' ';
              pcVar3 = pcVar3 + 1;
              pcVar8 = pcVar8 + 1;
              uVar4 = uVar4 + 1;
              iVar7 = iVar7 + 1;
            } while (uVar4 < (byte)pcVar6[1]);
          }
          pcVar6 = pcVar6 + 1;
          iVar9 = iVar9 + 1;
        }
        else {
          if (*pcVar6 == '\x03') {
            iVar9 = iVar9 + 1;
            pcVar3 = param_2 + iVar7;
            piVar5 = (int *)(((uint)(byte)pcVar6[1] & -(uint)((byte)pcVar6[1] < 0x100)) * 4 +
                            param_4);
            for (uVar4 = 0; uVar1 = FUN_805e5490(*piVar5), uVar4 < uVar1; uVar4 = uVar4 + 1) {
              iVar2 = FUN_805e5490(*piVar5);
              if (0xff < (uint)(iVar7 + iVar2)) {
                pcVar6 = pcVar6 + 2;
                goto LAB_80158984;
              }
              pcVar8 = pcVar8 + 1;
              iVar7 = iVar7 + 1;
              *pcVar3 = *(char *)(*piVar5 + uVar4);
              pcVar3 = pcVar3 + 1;
            }
            pcVar6 = pcVar6 + 2;
            goto LAB_80158984;
          }
          iVar7 = iVar7 + 1;
          *pcVar8 = *pcVar6;
          pcVar8 = pcVar8 + 1;
        }
        pcVar6 = pcVar6 + 1;
      }
      else {
        pcVar6 = pcVar6 + 1;
      }
LAB_80158984:
      iVar9 = iVar9 + 1;
    } while (*pcVar6 != '\0');
  }
  param_2[iVar7] = param_1[iVar9];
  *param_3 = iVar9;
  return;
}


/* 0x801589e0 */

char * FUN_801589e0(int *param_1,char param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = 0;
  if (param_2 == 'U' || param_2 == 'u') {
    if (*param_1 == 0) {
      param_3 = param_3 + 1;
    }
    else {
      do {
        pcVar2 = param_3 + -1;
        if (((*pcVar2 == '\n') && (pcVar2 = param_3 + -2, *pcVar2 != '\t')) && (*pcVar2 != '\x03'))
        {
          iVar1 = iVar1 + 1;
          pcVar2 = param_3 + -1;
        }
        if (*pcVar2 == '\0') {
          iVar1 = *param_1;
        }
        param_3 = pcVar2;
      } while (iVar1 != *param_1);
      param_3 = pcVar2 + 1;
    }
  }
  else {
    pcVar2 = param_3;
    if (*param_1 != 0) {
      do {
        param_3 = pcVar2 + 1;
        if (*param_3 == '\n') {
          if (*pcVar2 == '\t') {
            param_3 = pcVar2 + 1;
          }
          else if (*pcVar2 == '\x03') {
            param_3 = pcVar2 + 1;
          }
          else {
            iVar1 = iVar1 + 1;
            param_3 = pcVar2 + 2;
          }
        }
        pcVar2 = param_3;
      } while (iVar1 != *param_1);
    }
  }
  return param_3;
}


/* 0x80158ad0 */

bool FUN_80158ad0(ushort *param_1)

{
  int iVar1;
  undefined1 local_30 [32];

  if (param_1 != (ushort *)0x0) {
    if (param_1[3] == 0) {
      return false;
    }
    if (*param_1 == 0) {
      return false;
    }
    if (0xffe < *param_1) {
      return false;
    }
    local_30[0] = 0;
    FUN_805f2cf0(local_30,&DAT_80749468,*param_1);
    iVar1 = FUN_80136658(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,local_30,param_1 + 0x18);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_80136658(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_30,param_1 + 0x24),
       iVar1 != 0)) {
      iVar1 = FUN_80136658(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,local_30,param_1 + 0x1e);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x80158ba4 */

int FUN_80158ba4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_38 [16];
  int local_28 [2];

  iVar4 = 0;
  uVar1 = FUN_802ce5b4();
  uVar3 = 1;
  if ((uVar1 & 0xffff) != 0) {
    do {
      FUN_805f2cf0(auStack_38,&DAT_8074946c,uVar3);
      FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,local_28);
      if (local_28[0] == param_1) {
        iVar2 = FUN_800ddf64(uVar3 & 0xffff);
        if (iVar2 == 0) {
          FUN_801362e8(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,0);
          FUN_801362e8(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_38,5);
        }
        else {
          iVar4 = iVar4 + 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= (int)(uVar1 & 0xffff));
  }
  return iVar4;
}


/* 0x80158c9c */

void FUN_80158c9c(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 auStack_30 [16];
  int local_20;
  int local_1c;

  FUN_80604a5c(0x80938d30,0x9f4);
  uVar3 = 1;
  uVar1 = FUN_802ce5b4();
  if ((uVar1 & 0xffff) != 0) {
    do {
      local_20 = 0;
      FUN_805f2cf0(auStack_30,&DAT_80749470,uVar3);
      FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_30,&local_20);
      if (local_20 != 0) {
        *(int *)(local_20 * 0x34 + -0x7f6c72c0) = *(int *)(local_20 * 0x34 + -0x7f6c72c0) + 1;
        FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_30,&local_1c);
        if (local_1c == 0x45) {
          local_1c = 0x3e;
        }
        *(int *)(local_20 * 0x34 + -0x7f6c72c8) = local_1c;
        FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_30,local_20 * 0x34 + -0x7f6c72d0)
        ;
        if (uVar3 != 0 && uVar3 < 0x61) {
          puVar2 = (uint *)((uVar3 - 1 >> 5) * 4 + local_20 * 0x34 + -0x7f6c72b4);
          *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= (int)(uVar1 & 0xffff));
  }
  return;
}


/* 0x80158e48 */

undefined4 FUN_80158e48(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auStack_28 [16];
  uint local_18;
  int local_14;

  FUN_805f2cf0(auStack_28,&DAT_80749474);
  FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_28,&local_18);
  if (param_1 == 0 || 0x30 < param_1) {
    if (local_18 != 0 && local_18 < 0x31) {
      *(int *)(local_18 * 0x34 + -0x7f6c72c0) = *(int *)(local_18 * 0x34 + -0x7f6c72c0) + -1;
    }
    if (param_3 == 0 || 0x60 < param_3) {
      return 0;
    }
    puVar3 = (uint *)((param_3 - 1 >> 5) * 4 + local_18 * 0x34 + -0x7f6c72b4);
    uVar2 = *puVar3 & ~(1 << (param_3 - 1 & 0x1f));
  }
  else {
    if (param_1 == local_18) {
      iVar1 = param_1 * 0x34;
      if (param_2 != *(int *)(iVar1 + -0x7f6c72d0)) {
        *(int *)(iVar1 + -0x7f6c72b8) = *(int *)(iVar1 + -0x7f6c72b8) + 1;
      }
    }
    else {
      if (local_18 != 0 && local_18 < 0x31) {
        iVar1 = *(int *)(local_18 * 0x34 + -0x7f6c72c0);
        if (0 < iVar1) {
          *(int *)(local_18 * 0x34 + -0x7f6c72c0) = iVar1 + -1;
        }
      }
      if (param_3 != 0 && param_3 < 0x61) {
        puVar3 = (uint *)((param_3 - 1 >> 5) * 4 + local_18 * 0x34 + -0x7f6c72b4);
        *puVar3 = *puVar3 & ~(1 << (param_3 - 1 & 0x1f));
      }
      *(int *)(param_1 * 0x34 + -0x7f6c72bc) = *(int *)(param_1 * 0x34 + -0x7f6c72bc) + 1;
      FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_28,&local_14);
    }
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 * 0x34 + -0x7f6c72cc);
      if (param_2 != iVar1) {
        if (iVar1 != 0) {
          return 2;
        }
        *(int *)(param_1 * 0x34 + -0x7f6c72cc) = param_2;
      }
    }
    if (param_3 == 0 || 0x60 < param_3) {
      return 0;
    }
    puVar3 = (uint *)((param_3 - 1 >> 5) * 4 + param_1 * 0x34 + -0x7f6c72a8);
    uVar2 = *puVar3 | 1 << (param_3 - 1 & 0x1f);
  }
  *puVar3 = uVar2;
  return 0;
}


/* 0x80159168 */

undefined4 FUN_80159168(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  uVar3 = 1;
  piVar5 = (int *)&DAT_80938d68;
  piVar4 = (int *)&DAT_80938d64;
  iVar2 = 0x34;
  do {
    if ((((*piVar5 != 0) && (*piVar4 != 0)) && (*piVar4 != *piVar5)) &&
       (*(int *)(iVar2 + -0x7f6c72c0) != *(int *)(iVar2 + -0x7f6c72b8))) {
      iVar1 = FUN_80158ba4(uVar3);
      *(int *)(iVar2 + -0x7f6c72c0) = iVar1;
      if (iVar1 != *(int *)(iVar2 + -0x7f6c72b8)) {
        return 2;
      }
    }
    if (8 < *(int *)(iVar2 + -0x7f6c72c0) + *(int *)(iVar2 + -0x7f6c72bc)) {
      iVar1 = FUN_80158ba4(uVar3);
      *(int *)(iVar2 + -0x7f6c72c0) = iVar1;
      if (8 < iVar1 + *(int *)(iVar2 + -0x7f6c72bc)) {
        return 3;
      }
    }
    if (*piVar4 == 0) {
      iVar6 = iVar6 + (uint)(*piVar5 != 0);
    }
    piVar5 = piVar5 + 0xd;
    piVar4 = piVar4 + 0xd;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x34;
  } while (uVar3 < 0x31);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar6;
  }
  return 0;
}


/* 0x801592cc */

int FUN_801592cc(void)

{
  int iVar1;
  undefined1 auStack_10 [2];
  undefined2 local_e;

  iVar1 = FUN_80159168(auStack_10);
  if (iVar1 == 0) {
    iVar1 = FUN_800dcc88(local_e);
    iVar1 = (uint)(iVar1 == 0) << 2;
  }
  return iVar1;
}


/* 0x80159308 */

undefined4 FUN_80159308(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 1;
  iVar2 = 0x34;
  do {
    if (((*(int *)(iVar2 + -0x7f6c72cc) != 0) && (*(int *)(iVar2 + -0x7f6c72d0) != 0)) &&
       (*(int *)(iVar2 + -0x7f6c72cc) != *(int *)(iVar2 + -0x7f6c72d0))) {
      iVar1 = FUN_80158ba4(uVar3);
      *(int *)(iVar2 + -0x7f6c72c0) = iVar1;
      if (iVar1 != 0) {
        return 2;
      }
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0x34;
  } while (uVar3 < 0x31);
  return 0;
}


/* 0x80159398 */

void FUN_80159398(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  int local_20 [2];

  uVar1 = FUN_802ce5b4();
  iVar2 = 1;
  if ((uVar1 & 0xffff) != 0) {
    do {
      local_20[0] = 0;
      FUN_805f2cf0(auStack_30,&DAT_80749478,iVar2);
      FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_30,local_20);
      if (local_20[0] == param_1) {
        FUN_801362e8(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_30,param_2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (int)(uVar1 & 0xffff));
  }
  return;
}


/* 0x8015945c */

undefined4 FUN_8015945c(int param_1)

{
  return *(undefined4 *)(param_1 * 0x34 + -0x7f6c72c0);
}


/* 0x80159484 */

undefined4 FUN_80159484(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;

  param_1 = param_1 * 0x34;
  uVar2 = 0;
  if (*(int *)(param_1 + -0x7f6c72cc) != 0) {
    if (*(int *)(param_1 + -0x7f6c72d0) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (*(int *)(param_1 + -0x7f6c72cc) != *(int *)(param_1 + -0x7f6c72d0)) {
        piVar6 = (int *)(param_1 + -0x7f6c72b4);
        piVar4 = (int *)(param_1 + -0x7f6c72a8);
        bVar1 = false;
        if (piVar6 != (int *)0x0 && piVar4 != (int *)0x0) {
          uVar5 = 0;
          do {
            iVar3 = *piVar4;
            piVar4 = piVar4 + 1;
            if (*piVar6 != iVar3) {
              bVar1 = false;
              goto LAB_80159530;
            }
            uVar5 = uVar5 + 1;
            piVar6 = piVar6 + 1;
          } while (uVar5 < 3);
          bVar1 = true;
        }
LAB_80159530:
        uVar2 = 0;
        if (!bVar1) {
          uVar2 = 2;
        }
      }
    }
  }
  return uVar2;
}


/* 0x80159544 */

int FUN_80159544(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 0x34 + -0x7f6c72d0);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}


/* 0x80159638 */

undefined4 FUN_80159638(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (int)((*(ushort *)(param_1 + 0xc) - 2) * 0x10000) >> 0x10;
  if (uVar2 < 0x81) {
                    /* WARNING: Jumptable with 0 entries at 0x80159684 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&PTR_LAB_8069c938)[uVar2])();
    return uVar1;
  }
  return 0;
}


/* 0x80159bf4 */

undefined1 * FUN_80159bf4(void)

{
  undefined1 *puVar1;
  undefined4 *puVar2;

  if (DAT_80749574 != -1) {
    FUN_805f53c4();
  }
  DAT_80749574 = FUN_805f5214(s__ramfs_config_txt_80749578,0x602,0);
  puVar1 = (undefined1 *)0x0;
  if (DAT_80749574 == -1) {
    puVar2 = (undefined4 *)FUN_805f2470();
    FUN_80408034(&DAT_809909d0,400,s_Open_of__s_failed__errno__d_8074958c,
                 s__ramfs_config_txt_80749578,*puVar2);
    puVar1 = &DAT_809909d0;
  }
  return puVar1;
}


/* 0x80159c90 */

void FUN_80159c90(undefined4 param_1,undefined4 param_2)

{
  FUN_805f5488(DAT_80749574,param_1,param_2);
  return;
}


/* 0x80159cc0 */

undefined1 * FUN_80159cc0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_38 [32];
  char local_18 [8];

  FUN_805f53c4(DAT_80749574);
  DAT_80749574 = 0xffffffff;
  FUN_805f2cf0(auStack_38,s__ramfs_temp_04d_807495ac,0x2694);
  iVar1 = FUN_805f5214(auStack_38,0x602,0);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_805f2470();
    iVar6 = *piVar2;
    pcVar5 = s_Save_config_failed__unable_to_op_807495bc;
  }
  else {
    uVar3 = FUN_805f5d54(0,1);
    FUN_805f54a4(iVar1,99,0);
    FUN_805f5d04(0,1,iVar1);
    iVar6 = FUN_80158740(0xffffffff);
    FUN_805f5d04(0,1,uVar3);
    if (iVar6 != 0) {
      FUN_805f54c0(iVar1,0,0);
      iVar4 = FUN_805f54c0(iVar1,0,2);
      if (0 < iVar4) {
        iVar6 = 0;
        FUN_805f54c0(iVar1,0,0);
        pcVar5 = &DAT_809909d0;
        do {
          iVar4 = FUN_805f546c(iVar1,local_18,1);
          if (iVar4 == 0) break;
          if (local_18[0] == '\n') {
            builtin_strncpy(pcVar5,"<br/>",5);
            pcVar5 = pcVar5 + 5;
            iVar6 = iVar6 + 5;
          }
          else {
            *pcVar5 = local_18[0];
            pcVar5 = pcVar5 + 1;
            iVar6 = iVar6 + 1;
          }
        } while (iVar6 < 0x18b);
        (&DAT_809909d0)[iVar6] = 0;
        FUN_805f53c4(iVar1);
        FUN_805f2918(s_SC__ERRORS___s__807495f4,&DAT_809909d0);
        return &DAT_809909d0;
      }
    }
    FUN_805f53c4(iVar1);
    if (iVar6 == 0) {
      FUN_800ee3fc(0xfa);
      FUN_80100608(s_Config_updated_via_web_80749628,0);
      return (undefined1 *)0x0;
    }
    FUN_805f53c4(iVar1);
    pcVar5 = s_Save_config_failed__status__d_80749608;
  }
  FUN_80408034(&DAT_809909d0,400,pcVar5,iVar6);
  return &DAT_809909d0;
}


/* 0x80159efc */

void FUN_80159efc(void)

{
  if (DAT_80749574 != -1) {
    FUN_805f53c4();
  }
  DAT_80749574 = 0xffffffff;
  return;
}


/* 0x80159f3c */

char * FUN_80159f3c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_b8 [104];
  undefined1 auStack_50 [56];

  FUN_80408034(auStack_b8,100,s_show_config_80749640);
  iVar1 = FUN_800fb2ac(0,auStack_b8,auStack_50,0,1);
  if (iVar1 == 0) {
    return s_Internal_Error__Unable_to_create_8074964c;
  }
  iVar1 = FUN_805f5214(auStack_50,2,0);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_805f2470();
    iVar3 = *piVar2;
    pcVar5 = s_Get_config_failed__fname__s_errn_8074968c;
  }
  else {
    iVar3 = FUN_805f54c0(iVar1,0,2);
    FUN_805f54c0(iVar1,0,0);
    iVar4 = FUN_805f84d4(iVar3 + 1);
    *param_2 = iVar4;
    if (*param_2 == 0) {
      return s_Out_of_memory__807496b4;
    }
    FUN_805e5050(*param_2,0,iVar3 + 1);
    iVar4 = FUN_805f546c(iVar1,*param_2,iVar3);
    FUN_805f53c4(iVar1);
    if (iVar4 == iVar3) {
      return (char *)0x0;
    }
    pcVar5 = s_Read_of_config_file__s_failed__l_807496c4;
  }
  FUN_80408034(&DAT_809909d0,400,pcVar5,auStack_50,iVar3);
  return &DAT_809909d0;
}


/* 0x8015a0e0 */

bool FUN_8015a0e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_801586a0();
  FUN_80151b80();
  iVar2 = FUN_8015a154(param_1);
  FUN_805f51c0(uVar1);
  FUN_805f53e0(s__ramfs_config_buf_80749700,uVar1);
  FUN_80151ba8();
  FUN_805f84f8(uVar1);
  return iVar2 == 1;
}


/* 0x8015a154 */

undefined4 FUN_8015a154(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_68 [72];

  uVar7 = 1;
  iVar6 = 0;
  iVar1 = FUN_801586c8();
  iVar2 = FUN_801586f0(param_1);
  iVar3 = FUN_805f5214(iVar2,0,0);
  if (iVar3 != -1) {
    iVar6 = FUN_8015a890(iVar3);
  }
  if (iVar6 == 0) {
    iVar6 = FUN_805e97b4(iVar1,auStack_68);
    if (iVar6 == 0) {
      FUN_80602e10(iVar1,s__ramfs_config_buf_80749700);
    }
    else {
      iVar6 = FUN_805f5040(s__ramfs_config_buf_80749700,1);
      if (iVar6 != -1) {
        FUN_805f53c4(iVar6);
      }
    }
  }
  else {
    FUN_80602e10(iVar1,s__ramfs_config_buf_80749700);
    iVar6 = iVar6 + 1;
    uVar4 = FUN_805f84d4(iVar6);
    iVar5 = FUN_805f546c(iVar3,uVar4,iVar6);
    uVar7 = 0;
    if (iVar5 == iVar6) {
      FUN_801b9808();
      uVar7 = FUN_8015a2d8(param_1,uVar4);
    }
    FUN_805f84f8(uVar4);
  }
  if (iVar3 != -1) {
    FUN_805f53c4(iVar3);
  }
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
  if (iVar2 != 0) {
    FUN_805f84f8(iVar2);
  }
  return uVar7;
}


/* 0x8015a2d8 */

undefined4 FUN_8015a2d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char local_58 [4];
  char local_54 [4];
  char local_50 [4];
  char local_4c [4];
  char local_48;
  char local_47;
  undefined4 local_40;
  int local_3c [2];
  undefined4 local_34;

  local_34 = 0;
  local_58 = (char  [4])s__ramfs_config_new_80749714._0_4_;
  local_54 = (char  [4])s__ramfs_config_new_80749714._4_4_;
  local_50 = (char  [4])s__ramfs_config_new_80749714._8_4_;
  local_4c = (char  [4])s__ramfs_config_new_80749714._12_4_;
  local_48 = s__ramfs_config_new_80749714[0x10];
  local_47 = s__ramfs_config_new_80749714[0x11];
  iVar1 = FUN_805f5214(s__ramfs_config_buf_80749700,2,0);
  iVar2 = FUN_805f5214(local_58,0x602,0);
  local_3c[0] = FUN_8015a99c(iVar1,0);
  local_40 = 0;
  piVar3 = (int *)FUN_8015a720(param_2,&local_40,0);
  uVar8 = 0;
joined_r0x8015a3bc:
  while( true ) {
    if (piVar3 == (int *)0x0) goto LAB_8015a60c;
    if (*piVar3 != 0xfe) break;
    while (local_3c[0] != 0) {
      iVar4 = FUN_8015a6b0(iVar1,iVar2,local_3c);
      if (iVar4 == 0) goto LAB_8015a63c;
    }
    FUN_805f53c4(iVar1);
    FUN_805f53c4(iVar2);
    FUN_805f51c0(s__ramfs_config_buf_80749700);
    FUN_805f53e0(local_58,s__ramfs_config_buf_80749700);
    iVar1 = FUN_805f5214(s__ramfs_config_buf_80749700,2,0);
    iVar2 = FUN_805f5214(local_58,0x202,0);
    FUN_805f54c0(iVar1,0,0);
    FUN_805f54c0(iVar2,0,0);
    FUN_8015aba8(local_3c);
    piVar3 = (int *)FUN_8015a720(param_2,&local_40,piVar3);
    if (piVar3 == (int *)0x0) goto LAB_8015a60c;
    local_3c[0] = FUN_8015a99c(iVar1,local_3c[0]);
    FUN_801b9808();
    uVar8 = 0;
  }
  if (local_3c[0] == 0) {
    if (((uint)piVar3[1] < uVar8 + 1) || (*piVar3 != 0)) goto LAB_8015a63c;
LAB_8015a5b8:
    iVar4 = FUN_805f5488(iVar2,piVar3 + 3,piVar3[2]);
    if (iVar4 != piVar3[2]) goto LAB_8015a63c;
  }
  else {
    uVar7 = piVar3[1];
    uVar6 = *(uint *)(local_3c[0] + 4);
    if (uVar7 != uVar6) {
      if ((uVar7 <= uVar6) ||
         (iVar4 = FUN_8015a6b0(iVar1,iVar2,local_3c), uVar8 = uVar6, iVar4 == 0)) goto LAB_8015a63c;
      goto joined_r0x8015a3bc;
    }
    if (*piVar3 == 0) goto LAB_8015a5b8;
    if (*piVar3 != 2) {
      if ((*piVar3 == 1) && (uVar5 = 0, uVar6 != piVar3[2] + 1U)) {
        do {
          local_3c[0] = FUN_8015a99c(iVar1,local_3c[0]);
          uVar5 = uVar5 + 1;
        } while (uVar5 < (piVar3[2] - uVar7) + 1);
      }
      goto LAB_8015a5d8;
    }
    iVar4 = FUN_805f5488(iVar2,piVar3 + 3,piVar3[2]);
    if (iVar4 != piVar3[2]) goto LAB_8015a63c;
    local_3c[0] = FUN_8015a99c(iVar1,local_3c[0]);
    uVar8 = uVar6;
  }
LAB_8015a5d8:
  piVar3 = (int *)FUN_8015a720(param_2,&local_40,piVar3);
  goto joined_r0x8015a3bc;
  while (iVar4 = FUN_8015a6b0(iVar1,iVar2,local_3c), iVar4 != 0) {
LAB_8015a60c:
    if (local_3c[0] == 0) {
      local_34 = 1;
      FUN_805f51c0(s__ramfs_config_buf_80749700);
      FUN_805f53e0(local_58,s__ramfs_config_buf_80749700);
      break;
    }
  }
LAB_8015a63c:
  if (piVar3 != (int *)0x0) {
    FUN_805f84f8(piVar3);
  }
  if (iVar1 != -1) {
    FUN_805f53c4(iVar1);
  }
  if (iVar2 != -1) {
    FUN_805f53c4(iVar2);
  }
  FUN_805f51c0(local_58);
  return local_34;
}


/* 0x8015a6b0 */

bool FUN_8015a6b0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_805f5488(param_2,*param_3 + 0xc,*(undefined4 *)(*param_3 + 8));
  bVar1 = iVar2 == *(int *)(*param_3 + 8);
  if (bVar1) {
    iVar2 = FUN_8015a99c(param_1,*param_3);
    *param_3 = iVar2;
  }
  return bVar1;
}


/* 0x8015a720 */

uint * FUN_8015a720(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  char cVar3;
  uint uVar2;
  uint uVar4;

  if (param_3 == (uint *)0x0) {
    param_3 = (uint *)FUN_805f84d4(0x104);
  }
  cVar3 = -2;
  if (*param_2 != 0) {
    cVar3 = *(char *)(*param_2 + param_1 + -1);
  }
  if ((*(char *)(param_1 + *param_2) != -1) || (cVar3 != -2)) {
    uVar1 = (uint)*(byte *)(param_1 + *param_2);
    *param_3 = uVar1;
    if (uVar1 == 1) {
      FUN_8015b590(param_1 + *param_2,param_3);
      *param_2 = *param_2 + 5;
      return param_3;
    }
    if (uVar1 == 0 || uVar1 == 2) {
      FUN_8015b590(param_1 + *param_2,param_3);
      uVar4 = param_3[2];
      *param_2 = *param_2 + 5;
      uVar1 = 0;
      if (uVar4 != 0) {
        do {
          uVar2 = uVar1 + 1;
          *(undefined1 *)((int)param_3 + uVar1 + 0xc) = *(undefined1 *)(param_1 + *param_2 + uVar1);
          uVar1 = uVar2;
        } while (uVar2 < uVar4);
      }
      *param_2 = *param_2 + uVar4;
      return param_3;
    }
    if (uVar1 == 0xfe) {
      *param_2 = *param_2 + 1;
      return param_3;
    }
  }
  FUN_805f84f8(param_3);
  return (uint *)0x0;
}


/* 0x8015a890 */

int FUN_8015a890(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char local_128 [256];

  iVar5 = 0;
  bVar1 = false;
  FUN_805f54c0(param_1,0,0);
  cVar6 = -2;
  do {
    pcVar3 = local_128;
    uVar4 = 0;
    uVar2 = FUN_805f546c(param_1,pcVar3,0x100);
    if (uVar2 == 0) {
LAB_8015a93c:
      bVar1 = true;
    }
    else if (uVar2 != 0) {
      do {
        if ((cVar6 == -2) && (*pcVar3 == -1)) break;
        cVar6 = *pcVar3;
        uVar4 = uVar4 + 1;
        pcVar3 = pcVar3 + 1;
      } while (uVar4 < uVar2);
      if (uVar4 < uVar2) goto LAB_8015a93c;
    }
    iVar5 = iVar5 + uVar4;
    if (uVar2 == 0) {
      bVar1 = true;
      iVar5 = 0;
    }
    if (bVar1) {
      FUN_805f54c0(param_1,0,0);
      return iVar5;
    }
  } while( true );
}


/* 0x8015a99c */

int * FUN_8015a99c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *local_res4 [3];
  char local_20 [8];

  iVar3 = 0;
  bVar1 = true;
  local_res4[0] = param_2;
  if (param_2 == (int *)0x0) {
    local_res4[0] = (int *)FUN_805f84d4(0x104);
    local_res4[0][1] = 0;
    *local_res4[0] = local_res4[0][1];
  }
  else {
    *param_2 = *param_2 + param_2[2];
  }
  FUN_805f54c0(param_1,*local_res4[0],0);
  iVar2 = FUN_805f546c(param_1,local_20,1);
  if (iVar2 < 1) {
    local_20[0] = '\0';
  }
  do {
    if (local_20[0] == '\0') {
      iVar2 = iVar3;
      if (iVar3 == 0) {
        FUN_8015aba8(local_res4);
        local_res4[0] = (int *)0x0;
        bVar1 = false;
      }
      else {
        local_res4[0][1] = local_res4[0][1] + 1;
        *(undefined1 *)((int)local_res4[0] + iVar3 + 0xc) = 10;
        local_res4[0][2] = iVar3;
        *(undefined1 *)((int)local_res4[0] + iVar3 + 0xd) = 0;
        bVar1 = false;
      }
    }
    else if (local_20[0] == '\n') {
      *(undefined1 *)((int)local_res4[0] + iVar3 + 0xc) = 10;
      iVar2 = iVar3 + 1;
      local_res4[0][2] = iVar2;
      *(undefined1 *)((int)local_res4[0] + iVar3 + 0xd) = 0;
      bVar1 = false;
      local_res4[0][1] = local_res4[0][1] + 1;
    }
    else {
      *(char *)((int)local_res4[0] + iVar3 + 0xc) = local_20[0];
      iVar2 = iVar3 + 1;
      local_res4[0][2] = iVar2;
      iVar3 = FUN_805f546c(param_1,local_20,1);
      if (iVar3 < 1) {
        local_20[0] = '\0';
      }
    }
    iVar3 = iVar2;
  } while (bVar1);
  return local_res4[0];
}


/* 0x8015ab38 */

undefined4 * FUN_8015ab38(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f84d4(0x104);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    FUN_805e52d0(puVar1 + 3,param_1 + 3);
  }
  return puVar1;
}


/* 0x8015aba8 */

void FUN_8015aba8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_805f84f8(*param_1);
    *param_1 = 0;
  }
  return;
}


/* 0x8015abe8 */

undefined4 FUN_8015abe8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_805f84d4(360000);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_805f84f8(iVar1);
    FUN_80151b80();
    FUN_8015a154(param_1);
    piVar3 = (int *)FUN_805f84d4(8);
    iVar1 = FUN_805f84d4(2);
    *piVar3 = iVar1;
    *(undefined1 *)*piVar3 = 0xfe;
    *(undefined1 *)(*piVar3 + 1) = 0xff;
    piVar3[1] = 2;
    FUN_8015ace8(piVar3,param_1);
    if ((uint)piVar3[1] < 3) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_8015b5c0(piVar3,param_1);
    }
    FUN_805f51c0(s__ramfs_config_buf_80749700);
    FUN_805f84f8(*piVar3);
    FUN_805f84f8(piVar3);
    FUN_80151ba8();
    uVar2 = 0;
    if (iVar1 == 1) {
      uVar2 = FUN_80154a60();
    }
  }
  return uVar2;
}


/* 0x8015ace8 */

undefined4 FUN_8015ace8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int local_30;
  int local_2c;

  iVar1 = FUN_801586a0(param_2);
  uVar2 = FUN_805f5214(s__ramfs_config_buf_80749700,0,0);
  uVar3 = FUN_805f5214(iVar1,0,0);
  local_30 = FUN_8015a99c(uVar2,0);
  local_2c = FUN_8015a99c(uVar3,0);
  uVar7 = 0;
  iVar6 = 0;
  if (local_30 != 0 || local_2c != 0) {
    do {
      if (local_30 == 0 || local_2c == 0) {
        if (local_30 == 0) {
          if (local_2c != 0) {
            iVar4 = FUN_8015b388(param_1,0,iVar6 + 2);
            if (iVar4 != 0) goto LAB_8015ae54;
            FUN_8015aba8(&local_2c);
            goto LAB_8015aeb8;
          }
        }
        else if (local_2c == 0) {
          uVar5 = *(undefined4 *)(local_30 + 4);
          do {
            iVar6 = *(int *)(local_30 + 4);
            local_30 = FUN_8015a99c(uVar2);
          } while (local_30 != 0);
          FUN_8015b4b0(param_1,uVar5,iVar6);
        }
      }
      else {
        iVar6 = thunk_FUN_805e5124(local_30 + 0xc,local_2c + 0xc);
        if (iVar6 == 0) {
          iVar6 = *(int *)(local_30 + 4);
          local_30 = FUN_8015a99c(uVar2);
LAB_8015ae54:
          local_2c = FUN_8015a99c(uVar3,local_2c);
        }
        else {
          iVar6 = *(int *)(local_30 + 4) + -1;
          iVar4 = FUN_8015af0c(param_1,&local_30,&local_2c,uVar2,uVar3);
          if (iVar4 == 0) {
            FUN_8015aba8(&local_30);
            FUN_8015aba8(&local_2c);
            goto LAB_8015aeb8;
          }
        }
      }
    } while (local_30 != 0 || local_2c != 0);
  }
  uVar7 = 1;
LAB_8015aeb8:
  FUN_805f53c4(uVar2);
  FUN_805f53c4(uVar3);
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
  return uVar7;
}


/* 0x8015af0c */

undefined4
FUN_8015af0c(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;

  bVar2 = true;
  uVar8 = 0;
  local_3c = param_1;
  iVar3 = FUN_8015ab38(*param_2);
  uVar7 = 0;
  iVar4 = FUN_8015ab38(*param_3);
  uVar6 = 0;
  if (*param_3 != 0) {
    bVar1 = true;
    while (bVar1) {
      local_48 = FUN_8015ab38(*param_2);
      local_44[0] = FUN_8015ab38(*param_3);
      iVar5 = FUN_8015b2c8(&local_48,local_44,param_4,param_5);
      if (iVar5 == 0) {
        bVar2 = false;
        uVar8 = *(int *)(*param_3 + 4) - *(int *)(iVar4 + 4);
      }
      else {
        uVar6 = uVar6 + 1;
        iVar5 = FUN_8015a99c(param_5,*param_3);
        *param_3 = iVar5;
      }
      FUN_8015aba8(&local_48);
      FUN_8015aba8(local_44);
      if ((!bVar2) || (bVar1 = uVar6 < 0x32, *param_3 == 0)) break;
    }
  }
  FUN_8015aba8(param_3);
  iVar5 = FUN_8015ab38(iVar4);
  *param_3 = iVar5;
  bVar2 = true;
  uVar6 = 0;
  if (*param_2 != 0) {
    bVar1 = true;
    while (bVar1) {
      local_48 = FUN_8015ab38(*param_2);
      local_44[0] = FUN_8015ab38(*param_3);
      iVar5 = FUN_8015b2c8(&local_48,local_44,param_4,param_5);
      if (iVar5 == 0) {
        bVar2 = false;
        uVar7 = *(int *)(*param_2 + 4) - *(int *)(iVar3 + 4);
      }
      else {
        uVar6 = uVar6 + 1;
        iVar5 = FUN_8015a99c(param_4,*param_2);
        *param_2 = iVar5;
      }
      FUN_8015aba8(&local_48);
      FUN_8015aba8(local_44);
      if ((!bVar2) || (bVar1 = uVar6 < 0x32, *param_2 == 0)) break;
    }
  }
  FUN_8015aba8(param_2);
  FUN_8015aba8(param_3);
  iVar5 = FUN_8015ab38(iVar3);
  *param_2 = iVar5;
  iVar5 = FUN_8015ab38(iVar4);
  *param_3 = iVar5;
  if (uVar8 == 0 && uVar7 == 0) {
    FUN_8015aba8(param_2);
    iVar5 = FUN_8015ab38(iVar3);
    *param_2 = iVar5;
    iVar5 = FUN_8015b388(local_3c,2,*(undefined4 *)(*param_2 + 4),*param_3);
    if (iVar5 == 0) {
LAB_8015b1f0:
      FUN_8015b27c(iVar3,iVar4,local_48,local_44[0]);
      return 0;
    }
    iVar5 = FUN_8015a99c(param_4,*param_2);
    *param_2 = iVar5;
    iVar5 = FUN_8015a99c(param_5,*param_3);
    *param_3 = iVar5;
  }
  else if (uVar7 < uVar8) {
    uVar6 = 0;
    if (uVar8 != 0) {
      do {
        iVar5 = FUN_8015b388(local_3c,0,*(undefined4 *)(*param_2 + 4),*param_3);
        if (iVar5 == 0) goto LAB_8015b1f0;
        uVar6 = uVar6 + 1;
        iVar5 = FUN_8015a99c(param_5,*param_3);
        *param_3 = iVar5;
      } while (uVar6 < uVar8);
    }
  }
  else {
    uVar6 = 0;
    if (uVar7 != 0) {
      do {
        uVar6 = uVar6 + 1;
        iVar5 = FUN_8015a99c(param_4,*param_2);
        *param_2 = iVar5;
      } while (uVar6 < uVar7);
    }
    iVar5 = FUN_8015b4b0(local_3c,*(undefined4 *)(iVar3 + 4),*(int *)(*param_2 + 4) + -1);
    if (iVar5 == 0) goto LAB_8015b1f0;
  }
  FUN_8015b27c(iVar3,iVar4,local_48,local_44[0]);
  return 1;
}


/* 0x8015b27c */

void FUN_8015b27c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_8015aba8(&local_res0);
  FUN_8015aba8((uint)&local_res0 | 4);
  FUN_8015aba8(&local_res8);
  FUN_8015aba8(&local_resc);
  return;
}


/* 0x8015b2c8 */

undefined4 FUN_8015b2c8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = *param_2;
  uVar2 = 0;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_1 == 0) {
      return 0;
    }
    if (1 < uVar2) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(*param_1 + 0xc,*param_2 + 0xc);
    if (iVar1 != 0) break;
    iVar1 = FUN_8015a99c(param_4,*param_2);
    *param_2 = iVar1;
    iVar1 = FUN_8015a99c(param_3,*param_1);
    *param_1 = iVar1;
    iVar1 = *param_2;
    uVar2 = uVar2 + 1;
  }
  return 1;
}


/* 0x8015b388 */

bool FUN_8015b388(int *param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_4 + 8);
  iVar4 = param_1[1] + -2;
  iVar3 = param_1[1] + 3;
  iVar1 = FUN_805f7664(*param_1,uVar5 + iVar3 + 3);
  *param_1 = iVar1;
  *(undefined1 *)(*param_1 + iVar4) = param_2;
  FUN_8015b56c(param_3,*(undefined4 *)(param_4 + 8),iVar4,*param_1);
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      iVar4 = iVar3 + uVar2;
      iVar1 = param_4 + uVar2;
      uVar2 = uVar2 + 1;
      *(undefined1 *)(*param_1 + iVar4) = *(undefined1 *)(iVar1 + 0xc);
    } while (uVar2 < uVar5);
  }
  param_1[1] = iVar3 + uVar5 + 2;
  *(undefined1 *)(param_1[1] + *param_1 + -3) = 10;
  *(undefined1 *)(param_1[1] + *param_1 + -2) = 0xfe;
  *(undefined1 *)(param_1[1] + *param_1 + -1) = 0xff;
  return (uint)param_1[1] < 0x2800;
}


/* 0x8015b4b0 */

bool FUN_8015b4b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1] + -2;
  iVar1 = FUN_805f7664(*param_1,param_1[1] + 5);
  *param_1 = iVar1;
  *(undefined1 *)(*param_1 + iVar2) = 1;
  FUN_8015b56c(param_2,param_3,iVar2,*param_1);
  param_1[1] = param_1[1] + 5;
  *(undefined1 *)(param_1[1] + *param_1 + -2) = 0xfe;
  *(undefined1 *)(param_1[1] + *param_1 + -1) = 0xff;
  return (uint)param_1[1] < 0x2800;
}


/* 0x8015b56c */

void FUN_8015b56c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  param_3 = param_3 + param_4;
  *(char *)(param_3 + 1) = (char)((uint)param_1 >> 8);
  *(char *)(param_3 + 2) = (char)param_1;
  *(char *)(param_3 + 3) = (char)((uint)param_2 >> 8);
  *(char *)(param_3 + 4) = (char)param_2;
  return;
}


/* 0x8015b590 */

void FUN_8015b590(int param_1,int param_2)

{
  *(uint *)(param_2 + 4) = (uint)*(ushort *)(param_1 + 1);
  *(uint *)(param_2 + 8) = (uint)*(ushort *)(param_1 + 3);
  return;
}


/* 0x8015b5c0 */

byte FUN_8015b5c0(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  byte bVar9;
  undefined1 auStack_128 [256];

  bVar9 = 1;
  puVar2 = (undefined1 *)FUN_801586f0(param_2);
  iVar3 = FUN_801586c8(param_2);
  iVar4 = FUN_801586a0(param_2);
  iVar5 = FUN_80158718(param_2);
  iVar6 = FUN_805f5214(puVar2,0,0);
  if (iVar6 == -1) {
    FUN_8015b7c4(param_2);
  }
  else {
    FUN_805f53c4(iVar6);
  }
  iVar6 = FUN_805f5214(puVar2,2,0);
  if (iVar6 == -1) {
    bVar9 = 0;
    goto LAB_8015b730;
  }
  iVar7 = FUN_8015a890(iVar6);
  if ((uint)(iVar7 + param_1[1]) < 0x2801) {
    FUN_805f54c0(iVar6,iVar7,0);
    if (2 < (uint)param_1[1]) {
      iVar7 = FUN_805f5488(iVar6,*param_1,param_1[1]);
      bVar1 = iVar7 == param_1[1];
      goto LAB_8015b714;
    }
  }
  else {
    FUN_805f53c4(iVar6);
    iVar7 = FUN_80102b7c(puVar2,auStack_128,0xfe);
    puVar8 = puVar2;
    if (iVar7 != -1) {
      puVar8 = auStack_128;
    }
    FUN_805f51c0(puVar8);
    iVar7 = FUN_80602e10(iVar4,iVar3);
    bVar1 = iVar7 != -1;
LAB_8015b714:
    bVar9 = -bVar1 & 1;
  }
  FUN_805f53c4(iVar6);
LAB_8015b730:
  if (bVar9 == 1) {
    FUN_80602e10(iVar4,s__ramfs_config_buf_80749700);
    FUN_805f51c0(iVar5);
  }
  if (iVar3 != 0) {
    FUN_805f84f8(iVar3);
  }
  if (puVar2 != (undefined1 *)0x0) {
    FUN_805f84f8(puVar2);
  }
  if (iVar4 != 0) {
    FUN_805f84f8(iVar4);
  }
  if (iVar5 != 0) {
    FUN_805f84f8(iVar5);
  }
  return bVar9;
}


/* 0x8015b7c4 */

undefined4 FUN_8015b7c4(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_801586f0();
  iVar2 = FUN_805f5214(uVar1,1,0);
  if (iVar2 != -1) {
    FUN_805f54c0(iVar2,0x2800,0);
    FUN_805f53c4(iVar2);
  }
  FUN_805f84f8(uVar1);
  return 1;
}


/* 0x8015b840 */

char FUN_8015b840(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_805e3480();
  if (iVar1 < 0x20) {
    if (*(code **)(&DAT_8074a4c0 + iVar1 * 4) == (code *)0x0) {
      cVar2 = (&DAT_8098e8b0)[iVar1];
    }
    else {
      cVar2 = (**(code **)(&DAT_8074a4c0 + iVar1 * 4))(param_1,param_2);
    }
    if (-1 < param_1) {
      return cVar2;
    }
    cVar2 = cVar2 == '\0';
  }
  else {
    cVar2 = *(char *)(iVar1 + -0x7f670720);
  }
  return cVar2;
}


/* 0x8015b8dc */

void FUN_8015b8dc(undefined1 param_1)

{
  DAT_8098e8c6 = param_1;
  return;
}


/* 0x8015b8f4 */

undefined4 FUN_8015b8f4(void)

{
  int in_v0;
  int iVar1;

  if ((in_v0 == 0) || (iVar1 = FUN_8026bd78(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}


/* 0x8015b92c */

bool FUN_8015b92c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  uint local_18 [2];

  bVar3 = false;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x1860) != 1)) {
    local_18[0] = (uint)DAT_8079789b;
    bVar1 = true;
  }
  else {
    iVar2 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,&DAT_8074a540,local_18);
    bVar1 = iVar2 != 0;
  }
  if (bVar1) {
    switch(param_1) {
    case 0xffffffec:
    case 0x14:
      bVar3 = local_18[0] - 2 < 2;
      break;
    case 0xffffffed:
    case 0x13:
      bVar3 = local_18[0] == 3;
      break;
    case 0xfffffff0:
    case 0x10:
      bVar3 = local_18[0] == 2;
    }
  }
  return bVar3;
}


/* 0x8015ba08 */

undefined4 FUN_8015ba08(void)

{
  return 0;
}


/* 0x8015ba10 */

void FUN_8015ba10(void)

{
  char cVar1;

  FUN_80604a5c(&DAT_8098e8b0,0x20);
  DAT_8098e8b0 = 1;
  DAT_8098e8bf = FUN_8015ba08();
  cVar1 = FUN_8015b840(0xfffffff1,0);
  if (cVar1 == '\0') {
    DAT_8098e8b6 = 1;
  }
  else {
    DAT_8098e8b3 = 1;
    DAT_8098e8b7 = 1;
    DAT_8098e8b6 = 0;
    cVar1 = FUN_8015b840(6,0);
    if (cVar1 != '\0') {
      DAT_8098e8b2 = 0;
    }
  }
  return;
}


/* 0x8015baa0 */

void FUN_8015baa0(void)

{
  int iVar1;

  FUN_805e5050(&DAT_8098f900,0,0x20);
  iVar1 = FUN_802cabb4();
  if (iVar1 == 8 || iVar1 == 1) {
    DAT_8098f900 = 1;
    DAT_8098f901 = 1;
    DAT_8098f902 = 1;
    DAT_8098f903 = 1;
    DAT_8098f904 = 1;
    DAT_8098f905 = 1;
    DAT_8098f906 = 1;
    DAT_8098f907 = 1;
  }
  return;
}


/* 0x8015bbbc */

undefined4 FUN_8015bbbc(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;

  iVar1 = FUN_8015dae4();
  uVar2 = 0xffffffff;
  if ((iVar1 != 0) && (uVar2 = 0xffffffff, *(short *)(param_1 + 0x100) != 1)) {
    cVar3 = FUN_8015fef0(param_1);
    uVar2 = 0xffffffff;
    if (cVar3 == -2 || cVar3 == -0x41) {
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined2 *)(param_1 + 0x100) = 1;
    }
    else {
      *param_2 = cVar3;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8015bc4c */

undefined4 FUN_8015bc4c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar4;
  short sVar3;
  undefined4 uVar2;

  *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_1 + 0x5c);
  iVar1 = FUN_8015dae4();
  if (iVar1 == 0) {
    return 1;
  }
  *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_1 + 0x50);
  if (*(short *)(param_1 + 0x4e) == 0) {
    iVar1 = 0;
    if (0 < param_4) {
      do {
        iVar1 = iVar1 + 1;
        FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x50),iVar1,param_2,&DAT_80759b5c);
      } while (iVar1 < param_4);
    }
    FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x50),param_4 + 1,param_2,param_3);
    bVar4 = FUN_8015fef0(param_1);
    if (bVar4 != 0x51) {
      if (bVar4 < 0x52) {
        if (bVar4 == 10) {
LAB_8015bdb8:
          sVar3 = *(short *)(param_1 + 0x50) + -1;
        }
        else {
          if (bVar4 < 0xb) {
            if (bVar4 == 0) goto LAB_8015bdac;
          }
          else if ((bVar4 < 0xe) && (0xb < bVar4)) goto LAB_8015bdb8;
LAB_8015bdc8:
          if (9 < (byte)(bVar4 - 0x30)) goto LAB_8015bdec;
          sVar3 = (*(short *)(param_1 + 0x50) + 0x30) - (ushort)bVar4;
        }
        *(short *)(param_1 + 0x58) = sVar3;
        goto LAB_8015bdec;
      }
      if (bVar4 != 0x83) {
        if (bVar4 < 0x84) {
          if (bVar4 != 0x71) goto LAB_8015bdc8;
        }
        else if (bVar4 == 0xbf) {
          *(undefined4 *)(param_1 + 0x108) = 0;
        }
        else if (bVar4 != 0xfe) goto LAB_8015bdc8;
      }
    }
LAB_8015bdac:
    *(undefined2 *)(param_1 + 0x100) = 1;
    uVar2 = 0;
  }
  else {
LAB_8015bdec:
    FUN_800ee3fc(0x32);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8015be20 */

int FUN_8015be20(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char local_30 [8];

  bVar1 = false;
  iVar5 = param_3;
  if (*(short *)(param_1 + 0x100) == 1) {
LAB_8015bf7c:
    param_3 = -1;
  }
  else {
    while (iVar5 != 0) {
      if ((*(ushort *)(param_1 + 0x50) <= *(ushort *)(param_1 + 0x58)) &&
         ((*(uint *)(param_1 + 0x1874) & 1) == 0)) {
        iVar2 = FUN_8015bc4c(param_1,3,s____MORE_____next_page__Space__ne_80759b60,0);
        if (iVar2 == 0) goto LAB_8015bf7c;
        FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x50),1,1,&DAT_80759ba0);
        FUN_80162140(param_1,0xff,1,0x100,&DAT_80759ba4);
      }
      iVar2 = 0;
      if (iVar5 != 0) {
        pcVar4 = param_2;
        do {
          if (*pcVar4 == '\n') {
            *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
            *(undefined2 *)(param_1 + 0x5a) = 1;
            break;
          }
          if (*pcVar4 == '\r') {
            *(undefined2 *)(param_1 + 0x5a) = 1;
          }
          pcVar4 = pcVar4 + 1;
          if (*(ushort *)(param_1 + 0x52) < *(ushort *)(param_1 + 0x5a)) {
            bVar1 = true;
            break;
          }
          iVar2 = iVar2 + 1;
          iVar5 = iVar5 + -1;
          *(short *)(param_1 + 0x5a) = *(short *)(param_1 + 0x5a) + 1;
        } while (iVar5 != 0);
      }
      if (0 < iVar2 || bVar1) {
        iVar3 = FUN_805f5488(*(undefined4 *)(param_1 + 0x90),param_2,iVar2);
        if (iVar3 < 0) goto LAB_8015bf7c;
        param_2 = param_2 + iVar2;
        if (*(ushort *)(param_1 + 0x52) < *(ushort *)(param_1 + 0x5a)) {
          *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
          *(undefined2 *)(param_1 + 0x5a) = 1;
          iVar3 = FUN_805f5488(*(undefined4 *)(param_1 + 0x90),&DAT_80759ba8,1);
          if (iVar3 < 0) {
            return -1;
          }
        }
        bVar1 = false;
      }
      iVar3 = FUN_8015dae4(param_1);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 8) = 0;
        while (iVar3 = FUN_8015d324(param_1), iVar3 != 0) {
          if (iVar3 == -0x80000000) {
            while ((iVar5 = FUN_80161f70(*(undefined4 *)(param_1 + 0x74),local_30), iVar5 != 0 &&
                   (local_30[0] != -2))) {
              *(undefined4 *)(param_1 + 0x108) = 0;
            }
            *(undefined2 *)(param_1 + 0x100) = 1;
            return -1;
          }
        }
      }
      if (((*(ushort *)(param_1 + 0x50) <= *(ushort *)(param_1 + 0x58)) &&
          ((*(uint *)(param_1 + 0x1874) & 1) != 0)) &&
         (iVar2 = FUN_8015bc4c(param_1,3,&DAT_80759bac,
                               (uint)*(ushort *)(param_1 + 0x52) - (iVar2 + 1)), iVar2 == 0)) {
        return -1;
      }
      if (iVar5 == 0) {
        return param_3;
      }
      if (*param_2 == '\n') {
        iVar5 = iVar5 + -1;
        FUN_805f5488(*(undefined4 *)(param_1 + 0x90),param_2,1);
        param_2 = param_2 + 1;
      }
    }
  }
  return param_3;
}


/* 0x8015c110 */

undefined4 FUN_8015c110(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];

  iVar1 = FUN_8015dae4();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 0x1c) {
      iVar1 = FUN_80161f38(*(undefined4 *)(param_1 + 0x74),auStack_18);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_805fa120(param_3);
    }
    else if (param_2 != 0x1d) {
      return 0xffffffff;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8015c198 */

undefined4 FUN_8015c198(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_10 [2];

  if (param_2 == 2) {
    FUN_805f3c44(param_3[1],&DAT_80759bc4,local_10);
    FUN_801362e8(s_SYSTEM_80746760,s_LAB_PROTOTYPE__s_807474b8,0,local_10[0]);
    FUN_8012f35c();
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Usage___s_<status>_80759bb0,*param_3);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8015c210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015c210(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_30 [32];

  FUN_805f2cf0(auStack_30,&DAT_80759bc8,s_uiCore_80759bcc);
  uVar1 = FUN_800f2fb0(10);
  FUN_800efb20(auStack_30,FUN_8015cad0,uVar1);
  FUN_800ef0e0(0x8091d5d0);
  _DAT_8091d5ac = FUN_800effe8(auStack_30);
  uVar4 = 0;
  puVar3 = (undefined4 *)&DAT_809921d0;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 8);
  FUN_805f2cf0(0x80992030,&DAT_80759bd4,0x80991e00);
  FUN_80317544(0x80992030,2);
  iVar2 = FUN_805f5fac(&LAB_8015bb20,&LAB_8015bb28,&LAB_8015bb30,&LAB_8015bb94,FUN_8015bbbc,
                       FUN_8015be20,FUN_8015c110);
  if (iVar2 < 0) {
    FUN_800edcbc(s_ui_init_c_80759bd8,0x213,0x101,s_ASSERT0__failed_80759be4);
  }
  iVar2 = FUN_805f628c(0x80939730,s__console_ses_80759bf8,iVar2);
  if (iVar2 != 0) {
    FUN_800edcbc(s_ui_init_c_80759c08,0x21a,0x101,s_ASSERT0__failed_80759c14);
  }
  FUN_8015c3dc(_DAT_80991e24);
  if (DAT_80759b50 == 0) {
    DAT_80759b50 = FUN_800effe8(s_SnmpCtrl_80759c28);
  }
  if (DAT_80759b54 == 0) {
    DAT_80759b54 = FUN_800effe8(s_LinkTest_80759c34);
  }
  return;
}


/* 0x8015c3dc */

void FUN_8015c3dc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = 0;
  if (0 < param_1) {
    pcVar5 = &DAT_809913a8;
    iVar8 = -0x7f66ec70;
    iVar7 = -0x7f66ec48;
    iVar6 = 4;
    do {
      if (*pcVar5 == '\0' || *pcVar5 == '\x04') {
        iVar3 = iVar4 + 1;
        iVar1 = FUN_8015cfb4(iVar3,FUN_8015edb0);
        piVar2 = (int *)(&DAT_809921d0 + iVar6);
        *piVar2 = iVar1;
        if (*piVar2 == 0) {
          FUN_800edcbc(s_ui_init_c_80759c40,0x24d,0x102,PTR_s_internal_error_8072c904);
        }
        *(short *)*piVar2 = (short)iVar3;
        *(char *)(*piVar2 + 0xac) = *pcVar5;
        FUN_805e52d0(*piVar2 + 0xbc,iVar7);
        FUN_8015c534(iVar3,iVar8);
        if (*pcVar5 == '\x04') break;
      }
      pcVar5 = pcVar5 + 0x44;
      iVar8 = iVar8 + 0x44;
      iVar7 = iVar7 + 0x44;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 4;
    } while (iVar4 < param_1 && iVar4 < 6);
  }
  FUN_8015d948();
  return;
}


/* 0x8015c534 */

void FUN_8015c534(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8e34();
  *(undefined4 *)(iVar1 + 0x38) = 0x808000d;
  FUN_800ecd04(iVar1,3);
  piVar2 = (int *)FUN_800ecd24(iVar1,2,4);
  *piVar2 = param_1;
  FUN_800ecd24(iVar1,3,0x44);
  if (param_2 == 0) {
    iVar3 = FUN_800ece90(iVar1,3);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 60000;
    *(undefined4 *)(iVar3 + 0xc) = 400;
    *(undefined4 *)(iVar3 + 0x10) = 500;
    *(undefined4 *)(iVar3 + 0x14) = 5000;
    *(undefined1 *)(iVar3 + 0x22) = 2;
    *(undefined1 *)(iVar3 + 0x18) = 0;
    *(undefined1 *)(iVar3 + 0x19) = 2;
    *(undefined1 *)(iVar3 + 0x1a) = 3;
    *(undefined2 *)(iVar3 + 0x1c) = 3;
    *(undefined1 *)(iVar3 + 0x20) = 2;
    *(undefined1 *)(iVar3 + 0x23) = 3;
    *(undefined1 *)(iVar3 + 0x24) = 3;
    *(undefined1 *)(iVar3 + 0x25) = 4;
  }
  else {
    uVar4 = FUN_800ece90(iVar1,3);
    FUN_8061fd60(param_2,uVar4,0x44);
  }
  FUN_800f067c(*(undefined4 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x10),iVar1,0xffffffff);
  return;
}


/* 0x8015c678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015c678(int param_1)

{
  char cVar2;
  undefined4 uVar1;

  FUN_805f5cbc(1,*(undefined4 *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_80162118(param_1,0xff,0xff);
  FUN_80162140(param_1,1,1,0x10,&DAT_80759c4c);
  FUN_80162140(param_1,1,1,0x100,&DAT_80759c50);
  do {
    cVar2 = FUN_801609a0(param_1);
  } while (cVar2 != -0x41 && cVar2 != -2);
  FUN_805f5cbc(1,_DAT_8091d37c);
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),&DAT_80759c54,2);
  uVar1 = FUN_805e5490(s_Press_any_key_to_continue_8069e410);
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),s_Press_any_key_to_continue_8069e410,uVar1);
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),&DAT_80759c58,3);
  FUN_801609a0(param_1);
  FUN_8018f22c(param_1,*(short *)(param_1 + 2) != 0);
  return;
}


/* 0x8015c7a0 */

void FUN_8015c7a0(void)

{
  undefined1 auStack_30 [32];
  undefined4 local_10 [2];

  local_10[0] = FUN_80405d30(0);
  FUN_80405d64(local_10,auStack_30);
  FUN_805f2918(auStack_30);
  FUN_805f2918(&DAT_80759c5c);
  return;
}


/* 0x8015c7e8 */

void FUN_8015c7e8(void)

{
  FUN_800ef0e0(0x809921b0);
  FUN_80166770();
  FUN_80162440(s_DebugIO_8069e360,s_Redirects_output_from_all_printf_8069e368,s_DEBUGIO_8069e39c,
               FUN_8015c678);
  FUN_80162440(s_Force_Redraw_8069e30c,s_Forces_the_redraw_of_field_label_8069e31c,
               s_FORCE_REDRAW_8069e350,&LAB_8015c664);
  FUN_80162440(s_LabPrototype_8069e2d0,s_Change_LAB_Prototype_status_8069e2e0,
               s_LABprototype_8069e2fc,FUN_8015c198);
  FUN_80162440(s_Uptime_8069e3a4,s_Shows_time_the_switch_has_been_u_8069e3ac,s_UPTIMESHOW_8069e3d0,
               FUN_8015c7a0);
  return;
}


/* 0x8015c8c0 */

bool FUN_8015c8c0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_18 [2];

  iVar3 = 2;
  if (*(char *)(param_1 + 0xac) == '\x04') {
    iVar3 = 1;
  }
  iVar3 = iVar3 * 0x14;
  do {
    FUN_800ee3fc(0x32);
    FUN_805f54a4(*(undefined4 *)(param_1 + 0x90),0xc,local_18);
    iVar3 = iVar3 + -1;
    if (local_18[0] == 0 || iVar3 == 0) break;
    iVar1 = FUN_80162054(param_1);
  } while (iVar1 == 0);
  if (*(char *)(param_1 + 0xac) == '\x04') {
    FUN_800ee3fc(100);
    uVar2 = FUN_805f54a4(*(undefined4 *)(param_1 + 0x90),0x13,0);
    FUN_805f54a4(*(undefined4 *)(param_1 + 0x90),3,uVar2 & 0xfffffffb);
    FUN_805f54a4(*(undefined4 *)(param_1 + 0x90),2,0);
    FUN_805f54a4(*(undefined4 *)(param_1 + 0x90),3,uVar2);
  }
  return 0 < iVar3;
}


/* 0x8015c9bc */

void FUN_8015c9bc(undefined2 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  if (param_1[1] != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0x20;
    FUN_80162118(param_1,0xff,0xff);
    FUN_80162140(param_1,1,1,0x10,&DAT_80759c6c);
    FUN_80162140(param_1,1,1,0x100,&DAT_80759c70);
    if (*(char *)(param_1 + 0x56) == '\x04') {
      pcVar2 = s_Telnet_terminated_due_to_inactiv_80759c9c;
    }
    else {
      pcVar2 = s_Console_terminated_due_to_inacti_80759c74;
    }
    FUN_80162140(param_1,5,1,3,pcVar2);
    FUN_8016216c(param_1,param_1[0x28],1);
    FUN_8015e2e8(*param_1,0,0,2,0);
    FUN_8015c8c0(param_1);
    uVar1 = FUN_8009ac84(*param_1);
    FUN_801606a0(param_1,uVar1);
  }
  return;
}


/* 0x8015cad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8015cad0(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_48 [40];
  undefined4 local_20 [2];

  uVar3 = *(uint *)(param_1 + 0x38);
  if (0x8080023 < uVar3) {
    if (uVar3 == 0x8080028) {
      piVar1 = (int *)FUN_800ece90(param_1,2);
      param_1 = 0;
      FUN_8015c9bc(*(undefined4 *)(&DAT_809921d0 + *piVar1 * 4));
    }
    else if (uVar3 < 0x8080029) {
      if (uVar3 == 0x8080024) {
        local_20[0] = FUN_80405e80(0);
        FUN_8040614c(local_20,auStack_48);
        uVar4 = FUN_800ece90(param_1,3);
        FUN_805e4eb0(uVar4,auStack_48,0x24);
        uVar3 = 1;
        piVar1 = (int *)&DAT_809921d4;
        do {
          iVar5 = *piVar1;
          if (iVar5 != 0) {
            if ((*(uint *)(iVar5 + 8) & 4) == 0) {
              uVar2 = *(uint *)(iVar5 + 8) | 8;
            }
            else {
              uVar4 = FUN_8015d118(param_1);
              FUN_8015d1e8(iVar5,uVar4);
              uVar2 = *(uint *)(iVar5 + 8) & 0xfffffffb;
            }
            *(uint *)(iVar5 + 8) = uVar2;
          }
          uVar3 = uVar3 + 1;
          piVar1 = piVar1 + 1;
        } while (uVar3 < 8);
        FUN_800f24ec(param_1,1,_DAT_8091d5ac,0x8080024);
        param_1 = 0;
      }
    }
    else if (uVar3 == 0x80080020) {
      piVar1 = (int *)FUN_800ece90(param_1,2);
      param_1 = FUN_8015cda4(param_1,*(undefined4 *)(&DAT_809921d0 + *piVar1 * 4));
    }
    goto LAB_8015cd50;
  }
  if (uVar3 < 0x8080021) {
    if (uVar3 == 0x80029) {
      FUN_80189ca8();
      param_1 = 0;
      goto LAB_8015cd50;
    }
    if (uVar3 < 0x8002a) {
      if (uVar3 == 0x80027) {
        piVar1 = (int *)FUN_800ece90(param_1,2);
        iVar5 = *piVar1;
        FUN_800e8ac4(param_1);
        param_1 = *(int *)(*(int *)(&DAT_809921d0 + iVar5 * 4) + 0x44);
        *(undefined4 *)(*(int *)(&DAT_809921d0 + iVar5 * 4) + 0x44) = 0;
      }
      goto LAB_8015cd50;
    }
    if ((0x330003 < uVar3) || (uVar3 < 0x330001)) goto LAB_8015cd50;
    uVar4 = 3;
  }
  else {
    uVar4 = 2;
  }
  piVar1 = (int *)FUN_800ece90(param_1,uVar4);
  param_1 = FUN_8015d1e8(*(undefined4 *)(&DAT_809921d0 + *piVar1 * 4),param_1);
LAB_8015cd50:
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x38) < 0) {
      FUN_800f0824(param_1);
    }
    else {
      FUN_800e8ac4(param_1);
    }
  }
  return 0;
}


/* 0x8015cda4 */

int FUN_8015cda4(int param_1,ushort *param_2)

{
  int iVar1;
  uint *puVar2;

  iVar1 = FUN_800ef454(param_2 + 0x14);
  if (iVar1 != 0) {
    *(int *)(param_2 + 0x22) = param_1;
    param_1 = 0;
  }
  if ((*param_2 == 7) && (*(int *)(param_2 + 0x1e) != 0)) {
    if (param_1 != 0) {
      *(int *)(param_2 + 0x22) = param_1;
      iVar1 = FUN_800e8e34();
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x38) = 0x80027;
        FUN_800ecd04(iVar1,2);
        puVar2 = (uint *)FUN_800ecd24(iVar1,2,4);
        *puVar2 = (uint)*param_2;
        FUN_800f067c(*(undefined4 *)(param_2 + 6),iVar1,0xffffffff);
      }
    }
    param_1 = *(int *)(param_2 + 0x1e);
    param_2[0x1e] = 0;
    param_2[0x1f] = 0;
  }
  return param_1;
}


/* 0x8015ce78 */

undefined4 FUN_8015ce78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  uVar6 = 1;
  piVar5 = (int *)&DAT_809921d4;
  do {
    iVar4 = *piVar5;
    if ((iVar4 != 0) && ((*(uint *)(iVar4 + 8) & 0x41) != 0)) {
      if (*(uint *)(iVar4 + 0x30) < *(uint *)(iVar4 + 0x34)) {
        iVar1 = FUN_8015d118(param_1);
        if (iVar1 != 0) {
          uVar2 = FUN_800f2bec();
          *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          FUN_800f2c24(uVar2);
          iVar3 = FUN_800ece90(iVar1,1);
          *(short *)(iVar3 + 2) = (short)*(undefined4 *)(iVar4 + 0x38);
          *(undefined4 *)(iVar4 + 0x38) = 0;
          FUN_8015d1e8(iVar4,iVar1);
        }
      }
      else {
        *(int *)(iVar4 + 0x38) = *(int *)(iVar4 + 0x38) + 1;
      }
    }
    piVar5 = piVar5 + 1;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 8);
  return param_1;
}


/* 0x8015cf80 */

undefined4 FUN_8015cf80(int param_1)

{
  int iVar1;

  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  do {
    *(undefined4 *)(param_1 + 0x114) = 0;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 0x19);
  return 1;
}


/* 0x8015cfac */

void FUN_8015cfac(void)

{
  return;
}


/* 0x8015cfb4 */

undefined2 * FUN_8015cfb4(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];

  FUN_805f2cf0(auStack_38,s_Sess_ld_80759cc4,param_1);
  puVar1 = (undefined2 *)FUN_800ee6b8(0x1c00);
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    FUN_80604a5c(puVar1,0x1c00);
    uVar2 = FUN_800f2fb0(param_1 + 0xd);
    uVar2 = FUN_800efb20(auStack_38,param_2,uVar2);
    *(undefined4 *)(puVar1 + 0xe) = uVar2;
    uVar2 = FUN_800effe8(auStack_38);
    *(undefined4 *)(puVar1 + 8) = uVar2;
    *puVar1 = (short)param_1;
    *(undefined4 *)(puVar1 + 2) = 2;
    FUN_805f2cf0(auStack_58,&DAT_80759ccc,s_uiCore_80759cd0);
    uVar2 = FUN_800effe8(auStack_58);
    *(undefined4 *)(puVar1 + 6) = uVar2;
    uVar2 = FUN_800effe8(s_IpCtrl_80759cd8);
    *(undefined4 *)(puVar1 + 0x7e) = uVar2;
    *(undefined4 *)(puVar1 + 0x8fe) = 1;
    FUN_8015d52c(puVar1);
    uVar2 = FUN_80611ff8(0xd);
    *(undefined4 *)(puVar1 + 0x4fa) = uVar2;
    uVar2 = FUN_805f84d4(0x10);
    FUN_805f2cf0(uVar2,s_sess_ld_semID_80759ce0,param_1);
    FUN_800f4ddc(*(undefined4 *)(puVar1 + 0x4fa),uVar2,0);
    *(undefined4 *)(puVar1 + 0x72) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x74) = 0xffffffff;
    *(undefined4 *)(puVar1 + 0x76) = 0xffffffff;
    FUN_800ef0e0(puVar1 + 0x14);
  }
  return puVar1;
}


/* 0x8015d118 */

int FUN_8015d118(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;

  iVar1 = FUN_800e8e34();
  iVar4 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
    FUN_800ecd04(iVar1,*(undefined2 *)(param_1 + 0x3c));
    uVar6 = 1;
    iVar4 = param_1;
    if (*(short *)(param_1 + 0x3c) != 0) {
      do {
        uVar5 = *(undefined4 *)(iVar4 + 0x5c);
        uVar2 = FUN_800ece90(param_1,uVar6);
        uVar3 = FUN_800ecd24(iVar1,uVar6,uVar5);
        FUN_8061fd60(uVar2,uVar3,uVar5);
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 8;
      } while (uVar6 <= *(ushort *)(param_1 + 0x3c));
    }
    iVar4 = iVar1;
  }
  return iVar4;
}


/* 0x8015d1e8 */

undefined4 FUN_8015d1e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = FUN_800ef454(param_1 + 0x28);
      if (iVar1 != 0) {
        return 0;
      }
    }
    else {
      FUN_800ef11c(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_800f0824(uVar2);
    }
  }
  return 0;
}


/* 0x8015d258 */

void FUN_8015d258(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_2;
  while (iVar1 = FUN_8015d324(param_1), iVar1 == 0) {
    FUN_801b9808();
    uVar2 = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = 0;
    uVar2 = FUN_800f067c(*(undefined4 *)(param_1 + 0xc),uVar2,0xffffffff);
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  return;
}


/* 0x8015d2c0 */

undefined4 FUN_8015d2c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef24c(param_1 + 0x28);
  iVar2 = iVar1;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if (param_2 == *(int *)(iVar2 + 0x38)) break;
    iVar2 = FUN_800ef568(iVar1);
  }
  return 1;
}


/* 0x8015d324 */

undefined4 FUN_8015d324(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;

  puVar5 = param_1 + 0x14;
LAB_8015d340:
  do {
    while( true ) {
      while( true ) {
        iVar1 = FUN_800ef24c(puVar5);
        if (iVar1 == 0) {
          return 0;
        }
        uVar3 = *(uint *)(iVar1 + 0x38);
        if (uVar3 != 0x8080021) break;
        uVar2 = FUN_800ef208(puVar5);
        *(undefined4 *)(*(int *)(param_1 + 0x3a) + 0x10) = uVar2;
        if ((*(uint *)(param_1 + 4) & 0x20) != 0) {
          FUN_8015d62c(param_1);
          uVar4 = *(uint *)(param_1 + 4);
          uVar2 = 0x20;
          uVar3 = 0xffffffdf;
          goto LAB_8015d488;
        }
      }
      if (uVar3 < 0x8080022) break;
      if (uVar3 == 0x8080023) {
        FUN_800ef208(puVar5);
        if ((*(uint *)(param_1 + 4) & 0x10) != 0) {
          uVar4 = *(uint *)(param_1 + 4);
          uVar2 = 0x10;
          uVar3 = 0xffffffef;
LAB_8015d488:
          *(uint *)(param_1 + 4) = uVar4 & uVar3;
          return uVar2;
        }
      }
      else {
        if (uVar3 < 0x8080023) {
          uVar2 = FUN_800ef208(puVar5);
          FUN_800e8ac4(uVar2);
          FUN_8015d62c(param_1);
          *(uint *)(param_1 + 0xc3a) = *(uint *)(param_1 + 0xc3a) & 0xffffefff;
          return 0x80000000;
        }
        if (uVar3 != 0x8080024) goto LAB_8015d500;
        uVar2 = FUN_800ef208(puVar5);
        if ((*(uint *)(param_1 + 4) & 2) != 0) {
          FUN_8015d6bc(param_1,uVar2);
        }
LAB_8015d4f0:
        FUN_800e8ac4(uVar2);
      }
    }
    if (0x330000 < uVar3) {
      if (uVar3 < 0x330004) {
        uVar2 = FUN_800ef208(puVar5);
        if (((*(uint *)(param_1 + 4) & 0x100) == 0) ||
           (iVar1 = FUN_80271340(*param_1,uVar2), iVar1 == 0)) goto LAB_8015d4f0;
        uVar4 = *(uint *)(param_1 + 4);
        uVar2 = 0x100;
        uVar3 = 0xfffffeff;
        goto LAB_8015d488;
      }
      if (uVar3 == 0x8080014) {
        if ((*(uint *)(param_1 + 4) & 0x80) != 0) {
          return 0x80;
        }
        FUN_800ef208(puVar5);
        goto LAB_8015d340;
      }
    }
LAB_8015d500:
    FUN_800ef208(param_1 + 0x14);
  } while( true );
}


/* 0x8015d52c */

void FUN_8015d52c(ushort *param_1)

{
  undefined4 uVar1;
  uint *puVar2;

  uVar1 = FUN_800f2304();
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  puVar2 = (uint *)FUN_800ecd24(*(undefined4 *)(param_1 + 0x24),2,4);
  *puVar2 = (uint)*param_1;
  return;
}


/* 0x8015d574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015d574(int param_1,int param_2)

{
  int iVar1;

  FUN_800f2ed4();
  if (((*(uint *)(param_1 + 8) & 0x10) == 0) &&
     (iVar1 = FUN_800f2768(*(undefined4 *)(param_1 + 0x48)), iVar1 != 1)) {
    FUN_800f2400(*(undefined4 *)(param_1 + 0x48),((param_2 + 200U) / 0xfa) * 0xfa,_DAT_8091d5ac,
                 0x8080023);
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
  }
  FUN_800f2ef4();
  return;
}


/* 0x8015d62c */

void FUN_8015d62c(int param_1)

{
  int iVar1;

  FUN_800f2ed4();
  if ((*(uint *)(param_1 + 8) & 0x10) != 0) {
    iVar1 = FUN_800f2768(*(undefined4 *)(param_1 + 0x48));
    if (iVar1 == 1) {
      FUN_800f25e8(*(undefined4 *)(param_1 + 0x48));
      FUN_800f2768(*(undefined4 *)(param_1 + 0x48));
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
  }
  FUN_800f2ef4();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
  return;
}


/* 0x8015d6bc */

void FUN_8015d6bc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined1 auStack_38 [19];
  char local_25;
  char local_24;
  undefined1 local_23;
  undefined4 local_18 [2];

  if ((*(uint *)(param_1 + 0x1874) & 0x10) != 0) {
    if (*(uint *)(param_1 + 0x68) < DAT_80759c60) {
      FUN_80162140(param_1,1,1,3,&DAT_80759cf0);
      FUN_80162140(param_1,1,1,2,0x80992030);
      uVar1 = FUN_800eee08(3);
      *(undefined4 *)(param_1 + 0x68) = uVar1;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
    }
    piVar2 = (int *)FUN_800ece90(param_2,3);
    local_23 = 0;
    if ((*(uint *)(param_1 + 8) & 8) == 0) {
      if ((piVar2[1] == (uint)*(byte *)(param_1 + 0x65)) &&
         (piVar2[2] == (uint)*(byte *)(param_1 + 100))) {
        local_25 = (char)(*piVar2 / 10) + '0';
        iVar3 = 0x13;
        local_24 = (char)*piVar2 + (char)(*piVar2 / 10) * -10 + '0';
      }
      else {
        FUN_805f2cf0(auStack_38,s__2d__3s__04d__2d__02d__02d_80759d10,piVar2[3],
                     piVar2[4] * 4 + -0x7f961c20,piVar2[5] + 0x76c,piVar2[2],piVar2[1],*piVar2);
        *(char *)(param_1 + 0x65) = (char)piVar2[1];
        iVar3 = 0;
        *(char *)(param_1 + 100) = (char)piVar2[2];
      }
      FUN_80162140(param_1,1,iVar3 + 0x3c,2,auStack_38 + iVar3);
    }
    else {
      local_18[0] = FUN_80405e80(0);
      FUN_8040614c(local_18,&local_60);
      FUN_805f2cf0(auStack_38,s__2d__3s__04d__2d__02d__02d_80759cf4,local_54,
                   local_50 * 4 + -0x7f961c20,local_4c + 0x76c,local_58,local_5c,local_60);
      FUN_80162140(param_1,1,0x3c,2,auStack_38);
      *(undefined1 *)(param_1 + 0x65) = (undefined1)local_5c;
      *(undefined1 *)(param_1 + 100) = (undefined1)local_58;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffff7;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  }
  return;
}


/* 0x8015d948 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015d948(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_800f2304();
  puVar2 = (undefined4 *)FUN_800ecd24(uVar1,2,4);
  *puVar2 = 0xffffffff;
  FUN_800ecd24(uVar1,3,0x24);
  FUN_800f24ec(uVar1,1,_DAT_8091d5ac,0x8080024);
  return;
}


/* 0x8015d9c0 */

void FUN_8015d9c0(int param_1,char *param_2)

{
  char cVar1;

  cVar1 = *param_2;
  while (cVar1 != '\0') {
    if ((*param_2 == '\n') &&
       (*(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1,
       (uint)*(ushort *)(param_1 + 0x50) <= *(ushort *)(param_1 + 0x58) + 1)) {
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_1 + 0x5c);
      *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_1 + 0x50);
    }
    param_2 = param_2 + 1;
    cVar1 = *param_2;
  }
  return;
}


/* 0x8015da2c */

void FUN_8015da2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_4 == 1) {
    uVar1 = FUN_805f5d54(0,1);
    uVar2 = FUN_805e5490(&DAT_80759d2c);
    FUN_805f5488(uVar1,&DAT_80759d30,uVar2);
    param_5 = &DAT_80759d34;
  }
  else {
    uVar1 = FUN_805f5d54(0,1);
    uVar2 = FUN_805e5490(param_5);
    FUN_805f5488(uVar1,param_5,uVar2);
  }
  FUN_8015d9c0(param_1,param_5);
  return;
}


/* 0x8015dae4 */

bool FUN_8015dae4(int param_1)

{
  return 0 < *(int *)(param_1 + 0x90);
}


/* 0x8015daf0 */

void FUN_8015daf0(undefined *param_1,undefined *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;

  uVar3 = 1;
  do {
    if (*(int *)(&DAT_809921d0 + uVar3 * 4) == 0) break;
    iVar2 = *(int *)(&DAT_809921d0 + uVar3 * 4);
    if (0 < *(int *)(iVar2 + 0x90)) {
      if (param_3 == 1) {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      FUN_80162118(iVar2,0xff,0xff);
      FUN_80162140(iVar2,1,1,0x10,&DAT_80759d38);
      FUN_80162140(iVar2,1,1,0x100,&DAT_80759d3c);
      if (param_1 == (undefined *)0x0) {
        puVar4 = &DAT_80759d40;
      }
      else {
        puVar4 = param_1;
      }
      FUN_80162140(iVar2,4,1,3,puVar4);
      if (param_2 == (undefined *)0x0) {
        puVar4 = &DAT_80759d44;
      }
      else {
        puVar4 = param_2;
      }
      FUN_80162140(iVar2,5,1,3,puVar4);
      FUN_80162140(iVar2,6,1,3,&DAT_80759d48);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 6);
  uVar3 = 1;
  piVar1 = (int *)&DAT_809921d4;
  do {
    if (*piVar1 == 0) {
      return;
    }
    if (0 < *(int *)(*piVar1 + 0x90)) {
      FUN_8015c8c0(*piVar1);
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar3 < 6);
  return;
}


/* 0x8015dc88 */

void FUN_8015dc88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int *piVar4;
  uint uVar5;

  FUN_8015daf0(param_1,param_2,1);
  FUN_800ee3fc(0xfa);
  uVar5 = 1;
  piVar4 = (int *)&DAT_809921d4;
  do {
    if (*piVar4 == 0) break;
    puVar3 = (undefined2 *)*piVar4;
    if ((0 < *(int *)(puVar3 + 0x48)) && (*(int *)(puVar3 + 0x4fc) != 2)) {
      iVar1 = FUN_80614f78();
      if (*(int *)(puVar3 + 0xe) != iVar1) {
        FUN_80613e10(*(undefined4 *)(puVar3 + 0xe));
      }
      uVar2 = FUN_8009ac84(*puVar3);
      FUN_801606a0(puVar3,uVar2);
      *(undefined4 *)(puVar3 + 0x4fc) = 2;
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar5 < 8);
  FUN_800ee3fc(0xfa);
  return;
}


/* 0x8015dd5c */

void FUN_8015dd5c(int param_1,undefined *param_2,undefined *param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  uVar1 = 1;
  while (*(int *)(&DAT_809921d0 + uVar1 * 4) != 0) {
    iVar2 = *(int *)(&DAT_809921d0 + uVar1 * 4);
    if (*(int *)(iVar2 + 0x1c) == param_1) {
      if (0 < *(int *)(iVar2 + 0x90)) {
        *(undefined4 *)(iVar2 + 8) = 0;
        FUN_80162118(iVar2,0xff,0xff);
        FUN_80162140(iVar2,1,1,0x10,&DAT_80759d4c);
        FUN_80162140(iVar2,1,1,0x100,&DAT_80759d50);
        if (param_2 == (undefined *)0x0) {
          param_2 = &DAT_80759d54;
        }
        FUN_80162140(iVar2,4,1,3,param_2);
        if (param_3 == (undefined *)0x0) {
          param_3 = &DAT_80759d58;
        }
        FUN_80162140(iVar2,5,1,3,param_3);
        FUN_80162140(iVar2,6,1,3,&DAT_80759d5c);
        FUN_8015c8c0(iVar2);
      }
      break;
    }
    uVar1 = uVar1 + 1;
    if (7 < uVar1) break;
  }
  if (0 < *(int *)(iVar2 + 0x90)) {
    FUN_8015c8c0(iVar2);
  }
  return;
}


/* 0x8015dec8 */

void FUN_8015dec8(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 1;
  piVar2 = (int *)&DAT_809921d4;
  do {
    if (*piVar2 == 0) {
      DAT_80759c64 = param_1;
      return;
    }
    iVar1 = *piVar2;
    if ((0 < *(int *)(iVar1 + 0x90)) && (*(int *)(iVar1 + 0x9f8) == 1)) {
      if (DAT_80759c64 == 0 && param_1 != 0) {
        FUN_80616714(*(undefined4 *)(iVar1 + 0x20),param_1 * 0x960,FUN_8015faa0,iVar1);
      }
      if (DAT_80759c64 != 0 && param_1 == 0) {
        FUN_806168dc(*(undefined4 *)(iVar1 + 0x20));
      }
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 6);
  DAT_80759c64 = param_1;
  return;
}


/* 0x8015dfc4 */

undefined4 FUN_8015dfc4(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if ((param_1 < 8) && (*(int *)(&DAT_809921d0 + param_1 * 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 4);
  }
  return uVar1;
}


/* 0x8015dffc */

ushort FUN_8015dffc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;

  uVar5 = 4;
  if ((param_1 - 1U < 7) && (*(int *)(&DAT_809921d0 + param_1 * 4) != 0)) {
    uVar5 = *(ushort *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 2);
  }
  else {
    if (param_1 != 0) {
      return 4;
    }
    iVar4 = 1;
    piVar3 = (int *)&DAT_809921d4;
    do {
      iVar2 = *piVar3;
      if ((iVar2 != 0) && (iVar1 = FUN_80614f78(), *(int *)(iVar2 + 0x1c) == iVar1)) {
        uVar5 = *(ushort *)(iVar2 + 2);
        break;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 6);
  }
  return uVar5 & 0xff;
}


/* 0x8015e0c0 */

void FUN_8015e0c0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_220;
  undefined1 auStack_21c [68];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  uint local_1c4;
  undefined1 auStack_1c0 [33];
  undefined1 auStack_19f [200];
  undefined1 local_d7;

  if (param_1 < 7) {
    iVar1 = FUN_8027483c(2);
    if (iVar1 != 0) {
      iVar1 = *(int *)(&DAT_809921d0 + param_1 * 4);
      if (param_2 == 0) {
        if (*(int *)(iVar1 + 0x1ad4) == 0) {
          return;
        }
      }
      else {
        uVar2 = FUN_802748a4();
        *(undefined4 *)(iVar1 + 0x1ad0) = uVar2;
        *(undefined4 *)(iVar1 + 0x1ad4) = 1;
      }
      FUN_805e5050(&local_220,0,0x210);
      local_220 = *(undefined4 *)(iVar1 + 0x1ac8);
      FUN_804087d0(auStack_21c,iVar1 + 0x1ad8,0x41);
      local_1d8 = 0;
      if (*(char *)(iVar1 + 0xac) == '\x04') {
        local_1d4 = *(undefined4 *)(iVar1 + 0xf8);
      }
      local_1d0 = *(undefined4 *)(iVar1 + 0x1acc);
      local_1cc = 0;
      local_1c8 = *(undefined4 *)(iVar1 + 0x1ad0);
      local_1c4 = (uint)*(ushort *)(iVar1 + 2);
      if (*(char *)(iVar1 + 0xac) == '\x04') {
        FUN_805f2cf0(auStack_1c0,s_pty_ld_80759d60,param_1);
      }
      else {
        FUN_805f2cf0(auStack_1c0,s_CONSOLE_80759d68);
      }
      if (200 < *(byte *)(iVar1 + 0x1be1)) {
        *(undefined1 *)(iVar1 + 0x1be1) = 200;
      }
      if (*(char *)(iVar1 + 0x1be1) != '\0') {
        FUN_805e4eb0(auStack_19f,iVar1 + 0x1b19,*(undefined1 *)(iVar1 + 0x1be1));
        local_d7 = *(undefined1 *)(iVar1 + 0x1be1);
      }
      FUN_80274740(-(uint)(param_2 == 0) & 0x350003 | 0x350002,2,&local_220,0x210);
    }
  }
  return;
}


/* 0x8015e248 */

void FUN_8015e248(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_220 [132];

  if ((param_1 < 7) && (iVar1 = FUN_8027483c(3), iVar1 != 0)) {
    if (param_2 == 3) {
      uVar2 = 0x350009;
    }
    else if (param_2 == 4) {
      uVar2 = 0x35000a;
    }
    else {
      if (param_2 != 5) {
        return;
      }
      uVar2 = 0x80350005;
    }
    FUN_805e5050(local_220,0,0x210);
    local_220[0] = param_2;
    FUN_80274740(uVar2,3,local_220,0x210);
  }
  return;
}


/* 0x8015e2e8 */

void FUN_8015e2e8(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;

  if (param_1 < 7) {
    if (param_3 != 0) {
      *(int *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1ac8) = param_3;
    }
    if (param_2 != 0) {
      bVar1 = FUN_805e5490(param_2);
      if (bVar1 != 0) {
        if (0x40 < bVar1) {
          bVar1 = 0x40;
        }
        FUN_805e5570(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1ad8,param_2,(uint)bVar1);
        *(undefined1 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + (uint)bVar1 + 0x1ad8) = 0;
      }
    }
    if (param_5 != 0) {
      if (200 < *(byte *)(param_5 + 200)) {
        *(undefined1 *)(param_5 + 200) = 200;
      }
      if (*(char *)(param_5 + 200) == '\0') {
        *(undefined1 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1be1) = 0;
      }
      else {
        FUN_805e4eb0(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1b19,param_5,
                     *(undefined1 *)(param_5 + 200));
        *(undefined1 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1be1) =
             *(undefined1 *)(param_5 + 200);
      }
    }
    if (param_4 != 0) {
      *(int *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1acc) = param_4;
    }
  }
  return;
}


/* 0x8015e448 */

void FUN_8015e448(uint param_1)

{
  int *piVar1;

  if (param_1 < 7) {
    piVar1 = (int *)(&DAT_809921d0 + param_1 * 4);
    *(undefined4 *)(*piVar1 + 0x1ac8) = 0;
    *(undefined1 *)(*piVar1 + 0x1ad8) = 0;
    *(undefined4 *)(*piVar1 + 0x1acc) = 0;
    *(undefined4 *)(*piVar1 + 0x1ad0) = 0;
    *(undefined4 *)(*piVar1 + 0x1ad4) = 0;
  }
  return;
}


/* 0x8015e490 */

void FUN_8015e490(uint param_1)

{
  int *piVar1;

  if ((param_1 < 7) && (piVar1 = (int *)(&DAT_809921d0 + param_1 * 4), *piVar1 != 0)) {
    if (*(int *)(*piVar1 + 0x1be8) != 0) {
      FUN_805f84f8(*(undefined4 *)(*piVar1 + 0x1be8));
    }
    *(undefined4 *)(*piVar1 + 0x1be4) = 0;
    *(undefined4 *)(*piVar1 + 0x1be8) = 0;
    *(undefined4 *)(*piVar1 + 0x1bec) = 0;
    *(undefined4 *)(*piVar1 + 0x1bf0) = 0;
    *(undefined4 *)(*piVar1 + 0x1bf4) = 0;
  }
  return;
}


/* 0x8015e518 */

void FUN_8015e518(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_809921d0 + param_1 * 4);
  FUN_8015e490();
  FUN_805e4eb0(iVar1 + 0x1be4,param_2 + 0x4c,0x10);
  return;
}


/* 0x8015e570 */

undefined4 FUN_8015e570(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 < 7) && (*(int *)(&DAT_809921d0 + param_1 * 4) != 0)) {
    FUN_805e4eb0(param_2,*(int *)(&DAT_809921d0 + param_1 * 4) + 0x1be4,0x14);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8015e5cc */

bool FUN_8015e5cc(uint param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 < 8) {
    bVar1 = *(int *)(&DAT_809921d0 + param_1 * 4) != 0;
  }
  return bVar1;
}


/* 0x8015e5f8 */

bool FUN_8015e5f8(int param_1)

{
  bool bVar1;

  if (param_1 - 1U < 8) {
    bVar1 = false;
    if (*(int *)(&DAT_809921d0 + param_1 * 4) != 0) {
      bVar1 = *(int *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x9f8) == 1;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* 0x8015e690 */

int FUN_8015e690(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = 1;
  piVar2 = (int *)&DAT_809921d4;
  iVar6 = -0x7f66ec70;
  iVar5 = -0x7f66ec48;
  iVar4 = 0x44;
  do {
    if (*piVar2 == 0) {
      if (*(char *)(iVar4 + -0x7f66ec9c) == '\x04') {
        iVar1 = FUN_8015cfb4(iVar3,FUN_8015edb0);
        *piVar2 = iVar1;
        if (*piVar2 != 0) {
          *(short *)*piVar2 = (short)iVar3;
          *(undefined1 *)(*piVar2 + 0xac) = *(undefined1 *)(iVar4 + -0x7f66ec9c);
          FUN_805e52d0(*piVar2 + 0xbc,iVar5);
          FUN_8015c534(iVar3,iVar6);
          goto LAB_8015e754;
        }
      }
    }
    else {
LAB_8015e754:
      FUN_80621c94(*(undefined4 *)(*piVar2 + 0x9f4),0xffffffff);
      if ((*(char *)(*piVar2 + 0xac) == '\x04') && (*(int *)(*piVar2 + 0x9f8) == 0)) {
        *(undefined4 *)(*piVar2 + 0x9f8) = 1;
        *(undefined4 *)(*piVar2 + 0xf8) = param_1;
        FUN_80621a38(*(undefined4 *)(*piVar2 + 0x9f4));
        return iVar3;
      }
      FUN_80621a38(*(undefined4 *)(*piVar2 + 0x9f4));
    }
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + 0x44;
    iVar5 = iVar5 + 0x44;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x44;
    if (6 < iVar3) {
      return 0;
    }
  } while( true );
}


/* 0x8015e808 */

int FUN_8015e808(int param_1)

{
  int *piVar1;

  if (param_1 - 1U < 6) {
    piVar1 = (int *)(&DAT_809921d0 + param_1 * 4);
    if (*(int *)(*piVar1 + 0x9f8) != 1) {
      return 0;
    }
    if (*(char *)(*piVar1 + 0xac) == '\x04') {
      FUN_80621c94(*(undefined4 *)(*piVar1 + 0x9f4),0xffffffff);
      *(undefined4 *)(*piVar1 + 0x9f8) = 0;
      FUN_80621a38(*(undefined4 *)(*piVar1 + 0x9f4));
      return param_1;
    }
  }
  return 0;
}


/* 0x8015e8ac */

undefined4 FUN_8015e8ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 - 1U < 6) {
    piVar2 = (int *)(&DAT_809921d0 + param_1 * 4);
    uVar1 = 0;
    if (*(int *)(*piVar2 + 0x9f8) == 1) {
      *(undefined4 *)(*piVar2 + 0x90) = param_4;
      *(undefined4 *)(*piVar2 + 0xe8) = param_3;
      *(undefined4 *)(*piVar2 + 0xec) = param_4;
      uVar1 = 1;
      *(undefined4 *)(*piVar2 + 0xe4) = param_2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8015e914 */

undefined4 FUN_8015e914(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 - 1U < 6) {
    piVar2 = (int *)(&DAT_809921d0 + param_1 * 4);
    uVar1 = 0;
    if (*(int *)(*piVar2 + 0x9f8) == 1) {
      *(undefined4 *)(*piVar2 + 0xf0) = param_2;
      uVar1 = 1;
      *(undefined4 *)(*piVar2 + 0xf4) = param_3;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8015e998 */

undefined4 FUN_8015e998(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 - 1U < 6) {
    if (*(int *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x9f8) != 1) {
      return 0;
    }
    iVar1 = FUN_800e8c6c(10,1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0x8080021;
      FUN_800ecd04(iVar1,2);
      piVar2 = (int *)FUN_800ecd24(iVar1,2,4);
      *piVar2 = param_1;
      *(uint *)(iVar1 + 0x38) = param_2 | 0x80000;
      FUN_800f067c(*(undefined4 *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0x14),iVar1,0xffffffff);
      return 1;
    }
  }
  return 0;
}


/* 0x8015ea78 */

undefined4 FUN_8015ea78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 - 1U < 6) {
    piVar2 = (int *)(&DAT_809921d0 + param_1 * 4);
    FUN_80621c94(*(undefined4 *)(*piVar2 + 0x9f4),0xffffffff);
    if (*(int *)(*piVar2 + 0x9f8) == 1) {
      FUN_801606a0(*piVar2,param_2);
      FUN_80621a38(*(undefined4 *)(*piVar2 + 0x9f4));
      uVar1 = 1;
    }
    else {
      FUN_80621a38(*(undefined4 *)(*piVar2 + 0x9f4));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8015eb24 */

bool FUN_8015eb24(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(&DAT_809921d0 + param_1 * 4) != 0) {
    bVar1 = *(char *)(*(int *)(&DAT_809921d0 + param_1 * 4) + 0xac) == '\0';
  }
  return bVar1;
}


/* 0x8015eb54 */

bool FUN_8015eb54(uint param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (((param_1 & 1) != 0) && (iVar1 = FUN_805e5520(0x80992068,&DAT_80759d70,4), iVar1 == 0)) {
    bVar2 = DAT_809920f0 != '\0';
  }
  if ((param_1 & 2) == 0) {
    return bVar2;
  }
  if (bVar2 == false) {
    iVar1 = FUN_805e5520(0x80992054,&DAT_80759d74,4);
    if (iVar1 != 0) {
      return false;
    }
    if (DAT_809920b0 == '\0') {
      return false;
    }
  }
  return true;
}


/* 0x8015ec10 */

undefined4 FUN_8015ec10(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 1;
  piVar3 = (int *)&DAT_809921d4;
  do {
    iVar2 = *piVar3;
    if ((iVar2 != 0) && (iVar1 = FUN_80614f78(), *(int *)(iVar2 + 0x1c) == iVar1)) {
      if (*(short *)(iVar2 + 0x100) != 0) {
        return 1;
      }
      iVar2 = FUN_8015d2c0(iVar2,0x8080022);
      if (iVar2 != 0) {
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (5 < iVar4) {
      return 0;
    }
  } while( true );
}


/* 0x8015eca8 */

undefined4 FUN_8015eca8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if ((param_1 != 0) && (uVar1 = 0xffffffff, *(int *)(param_1 + 0x9f8) == 1)) {
    uVar1 = *(undefined4 *)(param_1 + 0x90);
  }
  return uVar1;
}


/* 0x8015ecf0 */

undefined4 FUN_8015ecf0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;

  if (param_1 - 1U < 6) {
    iVar3 = *(int *)(&DAT_809921d0 + param_1 * 4);
    if (0 < param_2) {
      if (param_2 < 2) {
        param_2 = 2;
      }
      *(short *)(iVar3 + 0x50) = (short)param_2;
      uVar2 = 1000;
      if (*(ushort *)(iVar3 + 0x50) < 1000) {
        uVar2 = *(undefined2 *)(iVar3 + 0x50);
      }
      *(undefined2 *)(iVar3 + 0x50) = uVar2;
      *(undefined2 *)(iVar3 + 0x58) = *(undefined2 *)(iVar3 + 0x50);
    }
    if (0 < param_3) {
      if (param_3 < 0x3d) {
        param_3 = 0x3d;
      }
      *(short *)(iVar3 + 0x52) = (short)param_3;
      uVar2 = 0x780;
      if (*(ushort *)(iVar3 + 0x52) < 0x780) {
        uVar2 = *(undefined2 *)(iVar3 + 0x52);
      }
      *(undefined2 *)(iVar3 + 0x52) = uVar2;
    }
    uVar1 = 1;
    if (*(int *)(iVar3 + 0xd8) != 0) {
      FUN_8022cd08(iVar3,*(undefined4 *)(iVar3 + 0xdc));
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8015edb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8015edb0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char cVar5;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar6;
  undefined1 uVar8;
  char *pcVar7;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  char *pcVar13;
  undefined1 auStack_160 [240];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [40];
  int local_28;
  char local_24 [4];

  piVar1 = (int *)FUN_800ece90(param_1,2);
  puVar12 = *(ushort **)(&DAT_809921d0 + *piVar1 * 4);
  iVar2 = FUN_8015f658(puVar12,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_80100f8c();
  if (iVar2 == 5) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined1 *)((int)puVar12 + 0xad);
  }
  FUN_8015fe60(puVar12,uVar8,0x18,0x50);
  FUN_8015fb1c(puVar12,puVar12 + 0x4a);
  FUN_8015fdf0(puVar12);
  do {
    puVar12[0xc3a] = 0;
    puVar12[0xc3b] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    while (cVar5 = FUN_8015fef0(puVar12), cVar5 != -3) {
      if (cVar5 == -2) {
        FUN_80162014(*(undefined4 *)(puVar12 + 0x3a));
      }
    }
    if ((*(char *)(puVar12 + 0x56) == '\x04') || (*(char *)(puVar12 + 0x5b) != '\x01')) {
      uVar6 = *(undefined4 *)(puVar12 + 0x48);
      uVar9 = 0xe;
    }
    else {
      uVar6 = *(undefined4 *)(puVar12 + 0x48);
      uVar9 = 10;
    }
    FUN_805f54a4(uVar6,3,uVar9);
    if (*(char *)(puVar12 + 0x56) != '\x04') {
      FUN_805f54a4(*(undefined4 *)(puVar12 + 0x48),0x1004,&local_28);
      FUN_805f5488(*(undefined4 *)(puVar12 + 0x48),&DAT_80759d80,4);
      if (local_28 == 0) {
        FUN_805f2cf0(auStack_50,s_Connected_80759d84);
      }
      else {
        FUN_805f2cf0(auStack_50,s_Connected_at__d_baud_80759d98);
      }
      uVar6 = FUN_805e5490(auStack_50);
      FUN_805f5488(*(undefined4 *)(puVar12 + 0x48),auStack_50,uVar6);
      FUN_8015c8c0(puVar12);
      FUN_800ee3b8(1);
      FUN_8015f9d4(puVar12);
    }
    do {
      iVar2 = FUN_80161f70(*(undefined4 *)(puVar12 + 0x3a),local_24);
      cVar5 = -3;
      if (iVar2 == 0) break;
    } while (local_24[0] != -2);
    do {
      iVar2 = FUN_80162054(puVar12);
      if (iVar2 != 0) break;
      iVar2 = FUN_80100f8c();
      if (iVar2 == 5) {
        puVar12[0x27] = 1;
      }
      else {
        puVar12[0x27] = 0;
      }
      puVar12[0x2d] = 1;
      puVar12[0x2c] = 3;
      puVar12[0x2a] = 1;
      puVar12[0x2b] = 1;
      puVar12[0x2e] = 3;
      puVar12[0x2f] = 0x17;
      if (*(char *)(puVar12 + 0x56) != '\x04') {
        FUN_8015ecf0(*puVar12,0x18,0x50);
      }
      FUN_8015e448(*puVar12);
      FUN_8015e490(*puVar12);
      FUN_80162118(puVar12,0xff,0xff);
      pcVar13 = &DAT_80759db8;
      FUN_80162140(puVar12,1,1,0x20,&DAT_80759db8);
      *(undefined4 *)(puVar12 + 0x904) = DAT_80735420;
      iVar2 = FUN_80319860(*(undefined1 *)(puVar12 + 0x56),*(undefined4 *)(puVar12 + 0x7c));
      uVar6 = DAT_80735420;
      if (iVar2 == 0) {
        puVar12[1] = -(ushort)(*(int *)(puVar12 + 2) != 2) & 3 | 1;
        *(undefined4 *)(puVar12 + 0x904) = uVar6;
        goto LAB_8015f2fc;
      }
      puVar12[1] = 4;
      FUN_8015f730(puVar12);
      iVar2 = FUN_80162054(puVar12);
      if (iVar2 != 0) break;
      FUN_801621b4(puVar12,1,puVar12[0x28]);
      FUN_8015c8c0(puVar12);
      puVar12[0x2a] = puVar12[0x28];
      puVar12[0x2b] = 1;
      iVar2 = FUN_80162470(puVar12);
      switch(iVar2) {
      case 4:
      case 10:
        break;
      default:
        if (iVar2 < 4) {
          puVar12[1] = (ushort)iVar2;
        }
        else {
          puVar12[1] = 4;
        }
        break;
      case 0xb:
        FUN_80162118(puVar12,0xff,0xff);
        FUN_80162140(puVar12,1,1,0x10,&DAT_80759dbc);
        FUN_80162140(puVar12,1,1,0x100,&DAT_80759dc0);
        pcVar13 = s_Session_Terminated__unable_to_lo_80759dc4;
LAB_8015f2ac:
        FUN_80162140(puVar12,10,5,0x12,pcVar13);
        goto LAB_8015f2b4;
      case 0xc:
        FUN_80162118(puVar12,0xff,0xff);
        FUN_80162140(puVar12,1,1,0x10,&DAT_80759dec);
        FUN_80162140(puVar12,1,1,0x100,&DAT_80759df0);
        if (*(char *)(puVar12 + 0x56) != '\x04') {
          pcVar13 = s_Session_Terminated__exceeded_max_80759e34;
          goto LAB_8015f2ac;
        }
        pcVar13 = s_Password_invalid____max_retry_ex_80759df4;
        FUN_80162140(puVar12,10,1,2,s_Password_invalid____max_retry_ex_80759df4);
        FUN_800cfcf0(0xb4,0);
LAB_8015f2b4:
        FUN_8016216c(puVar12,puVar12[0x28],1);
        FUN_8015c8c0(puVar12);
        break;
      case 0xd:
        iVar2 = FUN_80162054(puVar12);
        if (iVar2 == 0) {
          FUN_80162118(puVar12,0xff,0xff);
          FUN_80162140(puVar12,1,1,0x10,&DAT_80759e6c);
          FUN_80162140(puVar12,1,1,0x100,&DAT_80759e70);
          pcVar13 = s_Session_Terminated__login_timed_o_80759e74;
          goto LAB_8015f2ac;
        }
      }
      if (puVar12[1] == 4) break;
LAB_8015f2fc:
      if (((*(char *)(puVar12 + 0x56) == '\x04') && (puVar12[1] == 1)) &&
         (iVar2 = FUN_803199c4(puVar12), iVar2 != 0)) break;
      iVar2 = FUN_80100f8c();
      if (iVar2 == 5) {
        puVar12[1] = 0;
      }
      if (*(char *)(puVar12 + 0x56) == '\x04') {
        iVar2 = FUN_8009ac84(*puVar12);
        if (iVar2 == 0) {
          uVar10 = *(uint *)(puVar12 + 0x7c);
          uVar11 = *(uint *)(puVar12 + 0x7c);
          uVar3 = *(uint *)(puVar12 + 0x7c);
          pcVar7 = s_TELNET_from__ld__ld__ld__ld_80759eb8;
        }
        else {
          uVar10 = *(uint *)(puVar12 + 0x7c);
          uVar11 = *(uint *)(puVar12 + 0x7c);
          uVar3 = *(uint *)(puVar12 + 0x7c);
          pcVar7 = s_SSH_from__ld__ld__ld__ld_80759e9c;
        }
        pcVar13 = (char *)(uVar3 >> 8 & 0xff);
        FUN_805f2cf0(auStack_70,pcVar7,uVar10 >> 0x18,uVar11 >> 0x10 & 0xff,pcVar13,
                     *(uint *)(puVar12 + 0x7c) & 0xff);
      }
      else {
        FUN_805f2cf0(auStack_70,s_CONSOLE_Session_80759ed4);
      }
      pcVar7 = s_MANAGER_80759ef0;
      if (1 < puVar12[1]) {
        pcVar7 = s_OPERATOR_80759ee4;
      }
      FUN_805f2cf0(auStack_160,*(undefined4 *)(_DAT_80968ddc + 4),auStack_70,pcVar7,pcVar13);
      FUN_800cfcf0(0xb3,auStack_160);
      FUN_8015e0c0(*puVar12,1);
      FUN_80166954(puVar12,0);
      do {
        if (*(char *)(puVar12 + 0x56) != '\x04') {
          FUN_8015ecf0(*puVar12,0x18,0x50);
        }
        iVar2 = FUN_80140274(puVar12);
        if (iVar2 == 0) {
          cVar5 = -2;
          puVar12[4] = 0;
          puVar12[5] = 0;
          FUN_80162118(puVar12,0xff,0xff);
          FUN_80162140(puVar12,1,1,0x10,&DAT_80759ef8);
          puVar12[0x29] = 0x50;
          puVar12[0x28] = 0;
          FUN_80162140(puVar12,1,1,0x100,&DAT_80759efc);
          FUN_80162140(puVar12,1,1,3,&DAT_80759f00);
          FUN_8015c8c0(puVar12);
        }
        iVar2 = FUN_805e5520(0x80992054,&DAT_80759f04,4);
      } while (((iVar2 != 0) && (iVar2 = FUN_805e5520(0x80992068,&DAT_80759f08,4), iVar2 != 0)) &&
              (cVar5 != -2));
      FUN_80166a2c(puVar12);
      FUN_8015e0c0(*puVar12,0);
      FUN_8015e448(*puVar12);
      FUN_8015e490(*puVar12);
      puVar12[4] = 0;
      puVar12[5] = 0;
    } while (cVar5 != -2);
    iVar2 = FUN_8009ac84(*puVar12);
    if (iVar2 == 0) {
      FUN_801606a0(puVar12,0);
    }
    else {
      FUN_801606a0(puVar12,1);
    }
    if (*(char *)(puVar12 + 0x56) == '\x04') {
      if (iVar2 == 0) {
        FUN_8015e808(*puVar12);
      }
    }
    else {
      while (iVar2 = FUN_800e8e34(), iVar2 == 0) {
        FUN_800ee3fc(500);
      }
      *(undefined4 *)(iVar2 + 0x38) = 0x8080021;
      FUN_800ecd04(iVar2,2);
      puVar4 = (uint *)FUN_800ecd24(iVar2,2,4);
      *puVar4 = (uint)*puVar12;
      puVar12[0x4fc] = 0;
      puVar12[0x4fd] = 1;
      FUN_800f067c(*(undefined4 *)(puVar12 + 10),iVar2,0xffffffff);
    }
  } while( true );
}


/* 0x8015f658 */

bool FUN_8015f658(ushort *param_1,int param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;

  uVar1 = FUN_800ece90(param_2,3);
  FUN_8061fd60(uVar1,param_1 + 0x4a,0x44);
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_1 + 0x57);
  param_1[0x1a] = 0;
  param_1[0x1b] = 8;
  if (param_1[0x58] == 0) {
    iVar3 = 3000;
  }
  else {
    iVar3 = (uint)param_1[0x58] * 1000;
  }
  *(int *)(param_1 + 0x36) = iVar3;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_2 + 0x38) = 0x80080020;
  FUN_800ecd04(param_2,2);
  puVar2 = (uint *)FUN_800ecd24(param_2,2,4);
  *puVar2 = (uint)*param_1;
  *(int *)(param_1 + 0x20) = param_2;
  iVar3 = FUN_8015cf80();
  return iVar3 != 0;
}


/* 0x8015f730 */

void FUN_8015f730(undefined2 *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_80 [80];
  int local_30 [4];

  *(undefined4 *)(param_1 + 0xdfc) = 0;
  pcVar1 = (char *)FUN_805f7610(1,0x501);
  pcVar2 = (char *)FUN_805f7610(1,0x512);
  FUN_8019026c(pcVar1,local_30);
  iVar10 = 0;
  if ((local_30[0] == 0) ||
     (iVar3 = thunk_FUN_805e5124(pcVar1,s_We_d_like_to_keep_you_up_to_date_80748a50), iVar3 == 0)) {
    uVar4 = FUN_80404cc8();
    uVar5 = FUN_80404cec();
    uVar6 = FUN_80404d88();
    FUN_805f2cf0(auStack_80,s__s__s__s_80759f0c,uVar4,uVar5,uVar6);
    uVar4 = FUN_805e5490(auStack_80);
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),auStack_80,uVar4);
    FUN_805f2cf0(auStack_80,s_Software_revision__s_80759f18,PTR_s_Y_11_52_806455ec_0xe_80645604);
    uVar4 = FUN_805e5490(auStack_80);
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),auStack_80,uVar4);
    uVar4 = FUN_805e5490(0x8095fcd0);
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),0x8095fcd0,uVar4);
  }
  if ((local_30[0] != 0) && (iVar3 = FUN_8009ac84(*param_1), iVar3 == 0)) {
    iVar3 = FUN_805e5490(pcVar1);
    pcVar7 = (char *)0x0;
    if (iVar3 != 0) {
      iVar9 = 0;
      if (0 < iVar3) {
        pcVar7 = pcVar2;
        pcVar8 = pcVar1;
        do {
          *pcVar7 = *pcVar8;
          iVar10 = iVar10 + 1;
          if (*pcVar8 == '\n') {
LAB_8015f8c0:
            iVar10 = 0;
          }
          else if (iVar10 == 0x50) {
            pcVar7 = pcVar7 + 1;
            iVar9 = iVar9 + 1;
            *pcVar7 = '\n';
            goto LAB_8015f8c0;
          }
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 1;
          iVar9 = iVar9 + 1;
        } while ((int)pcVar8 < (int)(pcVar1 + iVar3));
      }
      pcVar2[iVar9] = '\0';
      pcVar7 = pcVar2;
    }
    if (pcVar7 != (char *)0x0) {
      uVar4 = FUN_805e5490(pcVar7);
      FUN_805f5488(*(undefined4 *)(param_1 + 0x48),pcVar7,uVar4);
    }
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),&DAT_80759f34,1);
  }
  FUN_805f84f8(pcVar1);
  FUN_805f84f8(pcVar2);
  iVar10 = FUN_801004e8();
  if (iVar10 != 0) {
    FUN_80100534(*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0xdfc) = 1;
  }
  if (DAT_806dffc8 == 0) {
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),s_CONFIGURATION_INITIALIZATION_FAI_80759f38,0x28);
    uVar4 = FUN_805e5490(0x80990970);
    FUN_805f5488(*(undefined4 *)(param_1 + 0x48),0x80990970,uVar4);
    *(undefined4 *)(param_1 + 0xdfc) = 1;
  }
  FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),0x1a,0);
  return;
}


/* 0x8015f9d4 */

void FUN_8015f9d4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 auStack_8d [12];
  undefined1 local_81;
  undefined1 local_80 [112];

  local_90 = 0;
  local_8f = 2;
  iVar1 = FUN_805e5520(0x80992054,&DAT_80759f64,4);
  local_8e = 0xd;
  if (iVar1 == 0) {
    local_8e = 0x23;
  }
  FUN_805e52d0(auStack_8d,&DAT_8069e458);
  puVar2 = &local_81;
  iVar1 = FUN_805e5520(0x80992054,&DAT_80759f68,4);
  if (iVar1 == 0) {
    local_81 = 0x23;
    puVar2 = local_80;
  }
  *puVar2 = 0x79;
  puVar2[1] = 3;
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),&local_90,puVar2 + (2 - (int)&local_90));
  return;
}


/* 0x8015faa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015faa0(ushort *param_1)

{
  uint *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x12);
  *(undefined4 *)(iVar2 + 0x38) = 0x8080028;
  FUN_800ecd04(iVar2,2);
  puVar1 = (uint *)FUN_800ecd24(iVar2,2,4);
  *puVar1 = (uint)*param_1;
  FUN_800f067c(_DAT_8091d5ac,iVar2,0xffffffff);
  return;
}


/* 0x8015fb1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8015fb1c(ushort *param_1,int *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  code *pcVar4;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];

  FUN_805f2cf0(auStack_58,s_SesInp_ld_80759fc8,*param_1);
  uVar1 = FUN_805f84d4(0x99);
  *(undefined4 *)(param_1 + 0x3a) = uVar1;
  **(int **)(param_1 + 0x3a) = *(int *)(param_1 + 0x3a) + 0x14;
  *(int *)(*(int *)(param_1 + 0x3a) + 4) = *(int *)(param_1 + 0x3a) + 0x14;
  *(int *)(*(int *)(param_1 + 0x3a) + 8) = *(int *)(param_1 + 0x3a) + 0x14;
  *(int *)(*(int *)(param_1 + 0x3a) + 0xc) = *(int *)(param_1 + 0x3a) + 0x99;
  FUN_80604a5c(*(undefined4 *)(*(int *)(param_1 + 0x3a) + 8),0x85);
  if (*(char *)(param_2 + 6) == '\x04') {
    uVar1 = FUN_800f2fb0(*param_1 + 0x13);
    pcVar4 = FUN_801605dc;
  }
  else {
    uVar1 = FUN_800f2fb0(*param_1 + 0x13);
    pcVar4 = FUN_801604e0;
  }
  uVar1 = FUN_800efb20(auStack_58,pcVar4,uVar1);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_800effe8(auStack_58);
  *(undefined4 *)(param_1 + 10) = uVar1;
  if (*(char *)(param_2 + 6) == '\x04') {
    FUN_805f2cf0(auStack_38,s__pty_telnet_ld__80759fd4,*param_1);
    iVar3 = FUN_805f9500();
    if ((iVar3 == -1) || (iVar3 = FUN_805f95ec(auStack_38,0x400,0x400), iVar3 == -1)) {
      FUN_800edcbc(s_termio_c_80759fe4,0x9b,0x102,PTR_s_internal_error_8072c904);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = _DAT_8091d370;
  }
  uVar1 = FUN_806162a4();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_800e8e34();
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  puVar2 = (uint *)FUN_800ecd24(*(undefined4 *)(param_1 + 0x12),2,4);
  *puVar2 = (uint)*param_1;
  while (iVar3 = FUN_800e8e34(), iVar3 == 0) {
    FUN_800ee3fc(500);
  }
  *(undefined4 *)(iVar3 + 0x38) = 0x8080021;
  FUN_800ecd04(iVar3,2);
  puVar2 = (uint *)FUN_800ecd24(iVar3,2,4);
  *puVar2 = (uint)*param_1;
  if (*(char *)(param_2 + 6) != '\x04') {
    FUN_80621c94(_DAT_8091d3d0,0xffffffff);
    if (*param_2 == 0) {
      FUN_805f2cb4(*(undefined4 *)(param_1 + 0x48),s_Waiting_for_Speed_Sense__Press_<_8075a00c);
      FUN_800ee3fc(0x1c2);
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),4,0);
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),0x2f,0);
      FUN_800ee3fc(0x32);
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),2,0);
    }
    else {
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),4,*param_2);
      FUN_805f2cb4(*(undefined4 *)(param_1 + 0x48),s_Hit_Enter_to_Continue__80759ff0);
    }
  }
  FUN_800f067c(*(undefined4 *)(param_1 + 10),iVar3,0xffffffff);
  return;
}


/* 0x8015fdf0 */

void FUN_8015fdf0(ushort *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];

  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_805f2cf0(auStack_28,s_TelSes_ld_8075a04c,*param_1);
    uVar1 = FUN_800f2fb0(*param_1 + 0x19);
    FUN_800efb20(auStack_28,FUN_80160888,uVar1);
    uVar1 = FUN_800effe8(auStack_28);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
  }
  return;
}


/* 0x8015fe60 */

void FUN_8015fe60(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  undefined *puVar1;
  uint uVar2;

  puVar1 = (&PTR_FUN_8069e470)[param_2 * 2];
  *(undefined **)(param_1 + 0x84) = (&PTR_FUN_8069e474)[param_2 * 2];
  *(undefined **)(param_1 + 0x88) = puVar1;
  *(undefined **)(param_1 + 0x8c) = (&PTR_s_tty_none_80759f70)[param_2];
  if (*(code **)(param_1 + 0x84) == FUN_80161d60) {
    uVar2 = *(uint *)(param_1 + 0x1874) | 1;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1874) & 0xfffffffe;
  }
  *(uint *)(param_1 + 0x1874) = uVar2;
  *(undefined2 *)(param_1 + 0x50) = param_3;
  *(undefined2 *)(param_1 + 0x52) = param_4;
  *(undefined2 *)(param_1 + 0x56) = 1;
  *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_1 + 0x56);
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}


/* 0x8015fef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_8015fef0(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0xfe;
  if ((-1 < *(int *)(param_1 + 0x90)) && (uVar1 = FUN_801609a0(), _DAT_8091d5a8 != 0)) {
    FUN_805f2918(s_TERM_CHAR_produced_0x_02x_8075a058,uVar1);
  }
  return uVar1;
}


/* 0x8015ff48 */

/* WARNING: Removing unreachable block (ram,0x801601b8) */
/* WARNING: Removing unreachable block (ram,0x801601c0) */
/* WARNING: Removing unreachable block (ram,0x801601c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8015ff48(int param_1,undefined2 param_2,int param_3,int param_4,undefined1 *param_5,uint param_6
            ,uint param_7)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  if (param_7 < param_6) {
    puVar4 = param_5 + param_7;
    uVar5 = param_7;
    do {
      *puVar4 = 0x20;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < param_6);
  }
  param_5[param_6 - 1] = 0;
  *(undefined2 *)(param_1 + 0x54) = param_2;
  *(short *)(param_1 + 0x56) = (short)param_3;
  uVar5 = 0;
  uVar9 = 0;
  uVar11 = 0;
  do {
    uVar8 = param_7;
    if (param_6 - 2 <= param_7) break;
    if (param_4 != 3) {
      puVar4 = param_5 + uVar11;
      *(short *)(param_1 + 0x56) = (short)param_3 + (short)uVar5;
      uVar1 = *puVar4;
      *puVar4 = 0;
      FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x54),param_3 + uVar9,0x12,param_5 + uVar9);
      *puVar4 = uVar1;
    }
    bVar3 = FUN_8015fef0(param_1);
    uVar6 = (uint)bVar3;
    uVar7 = param_7;
    uVar10 = param_7;
    uVar12 = param_7;
    if (uVar6 != 0x81) {
      uVar7 = uVar5;
      uVar10 = uVar5;
      uVar12 = uVar11;
      if (uVar6 < 0x82) {
        if (uVar6 == 0xd) {
          param_5[param_7] = 10;
          uVar8 = param_7 + 1;
          uVar10 = uVar9;
        }
        else if (uVar6 < 0xe) {
          uVar12 = uVar5;
          if (uVar6 != 0) {
            bVar2 = uVar6 - 0x20 < 0x5f;
LAB_80160184:
            if ((!bVar2) && (_DAT_8091d5a8 != 0)) {
              FUN_805f2918(s_BAD_CHARACTER_IN_term_line__0x_l_8075a07c,uVar6);
            }
            param_5[uVar5] = bVar3;
            uVar12 = uVar5 + 1;
            if (uVar5 == param_7) {
              param_7 = param_7 + 1;
              uVar12 = param_7;
            }
            uVar7 = uVar5 + 1;
            uVar8 = param_7;
          }
        }
        else if (uVar6 == 0x7f) {
          uVar10 = uVar9;
          if (uVar5 != 0) {
            uVar7 = uVar5 - 1;
            uVar8 = param_7 - 1;
            uVar10 = uVar7;
            uVar12 = param_7;
            if (uVar7 <= uVar8) {
              puVar4 = param_5 + uVar7;
              uVar5 = uVar7;
              do {
                uVar5 = uVar5 + 1;
                *puVar4 = puVar4[1];
                puVar4 = puVar4 + 1;
              } while (uVar5 <= uVar8);
            }
          }
        }
        else {
          if (uVar6 != 0x80) {
            bVar2 = uVar6 - 0x20 < 0x5f;
            goto LAB_80160184;
          }
          uVar7 = 0;
          uVar10 = 0;
          uVar12 = 0;
        }
      }
      else if (uVar6 == 0x83) {
        uVar7 = uVar5 - (uVar5 != 0);
        uVar10 = uVar7;
        uVar12 = uVar7;
      }
      else if (uVar6 < 0x83) {
        uVar7 = uVar5 + (uVar5 < param_7);
        uVar10 = uVar7;
        uVar12 = uVar7;
      }
      else {
        if (uVar6 != 0xbf) {
          if (uVar6 == 0xfe) {
            *param_5 = 0xfe;
            return param_5;
          }
          bVar2 = uVar6 - 0x20 < 0x5f;
          goto LAB_80160184;
        }
        FUN_805e52d0(param_5,s_ABORT_8075a074);
        uVar8 = FUN_805e5490(param_5);
        uVar6 = 0xd;
        uVar10 = uVar9;
      }
    }
    uVar5 = uVar7;
    param_7 = uVar8;
    uVar9 = uVar10;
    uVar11 = uVar12;
  } while (uVar6 != 0xd);
  FUN_80162140(param_1,1,1,0x22,&DAT_8075a0a0);
  if (uVar8 < param_6 - 2) {
    param_5[uVar8] = 0;
  }
  else {
    param_5[uVar8] = 10;
    (param_5 + uVar8)[1] = 0;
  }
  if (_DAT_8091d5a8 != 0) {
    FUN_805f2918(s_TERM_LINE_produced_string___8075a0a4);
    FUN_8016208c(param_5,param_5 + uVar8);
    FUN_805f2918(&DAT_8075a0c0);
  }
  return param_5;
}

