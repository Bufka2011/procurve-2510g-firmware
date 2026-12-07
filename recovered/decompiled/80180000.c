/* Ghidra pseudocode, grouped by entry address. */

/* 0x801800ac */

void FUN_801800ac(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_805e5490();
  }
  for (; (0 < iVar1 && (*(char *)(iVar1 + param_1 + -1) == '.')); iVar1 = iVar1 + -1) {
  }
  FUN_805f2918(s____s_80766e70,iVar1,param_1);
  return;
}


/* 0x8018011c */

int FUN_8018011c(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    while (iVar1 != 4) {
      if (*param_1 == 1) {
        if (param_1[1] == param_2) goto LAB_80180168;
      }
      else if ((*param_1 == 3) && (param_1[3] != 0)) {
LAB_80180168:
        return param_1[3];
      }
      param_1 = param_1 + 4;
      iVar1 = *param_1;
    }
  }
  return 0;
}


/* 0x80180198 */

undefined4 FUN_80180198(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar8;
  short sVar6;
  char *pcVar5;
  undefined2 uVar7;
  uint *puVar9;
  uint uVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 local_e8 [16];
  undefined1 auStack_d8 [80];
  undefined1 auStack_88 [4];
  uint *local_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [80];
  undefined2 local_28 [4];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_88,&local_84,auStack_80);
    uVar10 = 0;
    puVar9 = local_84;
    do {
      *puVar9 = 0;
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar10 < 3);
    uVar10 = 0;
    do {
      uVar10 = uVar10 + 1;
      *local_84 = ~*local_84;
      local_84 = local_84 + 1;
    } while (uVar10 < 3);
    iVar2 = FUN_80174d10(param_2,0x20);
    iVar3 = FUN_80174dd0(param_2,0x21);
    iVar4 = FUN_80174ef4(param_2,0x22);
    bVar8 = (iVar2 != 0) + (iVar3 != 0);
    if (iVar4 != 0) {
      bVar8 = bVar8 + 1;
    }
    if (1 < bVar8) {
      return 3;
    }
    if ((iVar3 == 0) && (iVar2 != 0 || iVar4 != 0)) {
      iVar3 = iVar2 + 8;
      if (iVar2 != 0) {
        uVar10 = 1;
        if (iVar3 == 0) {
          return 0;
        }
        uVar13 = 0;
        do {
          if ((iVar3 == 0) || (uVar10 == 0 || 0x60 < uVar10)) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)((uVar13 >> 5) * 4 + iVar3) & 1 << (uVar13 & 0x1f);
          }
          if (uVar12 != 0) {
            pcVar5 = (char *)FUN_8016ede4(&DAT_8098fc40,uVar10);
            if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
              pcVar5 = s_Unknown_80766e94;
            }
            FUN_805f2cf0(auStack_d8,s__s____s_80766e9c,
                         PTR_s_Status_and_Counters___Port_Addre_8067b9c8,pcVar5);
            FUN_801800ac(auStack_d8);
            iVar2 = FUN_800d88f0(uVar10 & 0xffff);
            if (iVar2 == 0) {
              FUN_805f2cf0(local_e8,&DAT_80766ea4,uVar10);
              FUN_80121734(0xffffffff,&DAT_8067b9b0,local_e8,0,0);
            }
            else {
              FUN_805f2918(&DAT_80766ea8,PTR_s_Cannot_display_MAC_addresses___P_8075cda0);
            }
            FUN_805f2918(&DAT_80766eac);
          }
          uVar10 = uVar10 + 1;
          uVar13 = uVar13 + 1;
        } while (iVar3 != 0 && uVar10 < 0x61);
        return 0;
      }
      if (iVar4 == 0) {
        return 3;
      }
      puVar14 = (undefined1 *)**(undefined4 **)(iVar4 + 8);
      local_28[0] = 0;
      bVar1 = false;
      uVar10 = (uint)(byte)puVar14[5];
      FUN_805f2cf0(auStack_d8,s__s____2_2x_2_2x_2_2x__2_2x_2_2x__80766eb0,
                   PTR_s_Status_and_Counters___Address_Ta_8067b960,*puVar14,puVar14[1],puVar14[2],
                   puVar14[3],puVar14[4],uVar10);
      FUN_801800ac(auStack_d8);
      local_e8[0] = 0;
      do {
        if ((param_1 != 0) && (*(short *)(param_1 + 0x100) != 0)) goto LAB_801805c4;
        iVar2 = FUN_801370e8(&DAT_80746770,local_e8);
        if (iVar2 == 0) goto LAB_801805c4;
        FUN_805f3c44(local_e8,&DAT_80766ed8,local_28);
        uVar7 = FUN_800addbc(local_28[0]);
        uVar10 = (uint)(byte)puVar14[5];
        FUN_805f2cf0(auStack_78,s__ld__d__d__d__d__d__d_80766edc,uVar7,*puVar14,puVar14[1],
                     puVar14[2],puVar14[3],puVar14[4],uVar10);
        iVar2 = FUN_80122b4c(0xffffffff,&DAT_8067b948,auStack_78);
      } while (iVar2 == 0);
      bVar1 = true;
LAB_801805c4:
      if (!bVar1) {
        FUN_805f2cf0(local_e8,s__2_2x_2_2x_2_2x__2_2x_2_2x_2_2x_80766ef4,*puVar14,puVar14[1],
                     puVar14[2],puVar14[3],puVar14[4],puVar14[5],uVar10);
        FUN_8016ec44(param_1,0x5b2,local_e8);
        return 2;
      }
      puVar11 = &DAT_80766f14;
    }
    else {
      if (iVar3 == 0) {
        FUN_801800ac(PTR_s_Status_and_Counters___Port_Addre_8067b9c8);
        local_e8[0] = 0;
      }
      else {
        uVar10 = *(uint *)(iVar3 + 8) & 0xffff;
        sVar6 = 0;
        if (uVar10 != 0) {
          sVar6 = FUN_800addbc(uVar10);
        }
        if (sVar6 == 0) {
          FUN_8016ebf0(param_1,0x61d,iVar3);
          return 2;
        }
        FUN_805f2cf0(auStack_d8,s__s___VLAN__d_80766e7c,
                     PTR_s_Status_and_Counters___Address_Ta_8067b960,uVar10);
        FUN_801800ac(auStack_d8);
        FUN_805f2cf0(local_e8,&DAT_80766e8c,sVar6);
      }
      FUN_80121734(0xffffffff,&DAT_8067b948,local_e8,0,0);
      puVar11 = &DAT_80766e90;
    }
    FUN_805f2918(puVar11);
  }
  return 0;
}


/* 0x80180658 */

undefined4 FUN_80180658(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined1 local_60 [80];

  if (param_3 != 1) {
    iVar1 = FUN_80174dd0(param_2,0x24);
    if (iVar1 == 0) {
      FUN_801800ac(PTR_s_IP_ARP_table_8069053c);
      local_60[0] = 0;
    }
    else {
      sVar2 = FUN_800addbc(*(uint *)(iVar1 + 8) & 0xffff);
      if (sVar2 == 0) {
        FUN_8016ebf0(param_1,0x61d,iVar1);
        return 2;
      }
      iVar3 = *(int *)(iVar1 + 8);
      FUN_805f2cf0(local_60,s__s___VLAN__ld_80766f18,PTR_s_IP_ARP_table_8069053c,
                   *(undefined4 *)(iVar1 + 8));
      FUN_801800ac(local_60);
      FUN_805f2cf0(local_60,&DAT_80766f28,iVar3 + 0x60);
    }
    FUN_80121734(0xffffffff,&DAT_80690524,local_60,0,0);
    FUN_805f2918(&DAT_80766f2c);
  }
  return 0;
}


/* 0x80180764 */

undefined4 FUN_80180764(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_18 [16];

  if (param_3 != 1) {
    FUN_801800ac(PTR_s_IP_Managers____80681350);
    FUN_805f2cf0(auStack_18,&DAT_80766f30,10);
    FUN_80121734(0xffffffff,&DAT_80681338,0,auStack_18,0);
    FUN_805f2918(&DAT_80766f34);
  }
  return 0;
}


/* 0x801807e0 */

void FUN_801807e0(uint param_1)

{
  char *pcVar1;

  if (param_1 == 2) {
    pcVar1 = s_Time_Sync_Mode__Sntp_80766f70;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) {
      return;
    }
    pcVar1 = s_Time_Sync_Mode__Disabled_80766f38;
  }
  else {
    if (param_1 != 3) {
      return;
    }
    pcVar1 = s_Time_Sync_Mode__Timep_80766f54;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x80180860 */

undefined4 FUN_80180860(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_38;
  undefined1 auStack_37 [15];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20 [2];

  bVar1 = true;
  local_38 = DAT_80766f88;
  FUN_805e5050(auStack_37,0,0xf);
  if (param_3 == 1) {
    return 0;
  }
  FUN_801800ac(s_SNTP_Configuration_80766f8c);
  iVar2 = FUN_80135840(&DAT_807467ac,s_TIME_SYNC__s_80747d84,&DAT_80766fa0,&local_28);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_80135840(&DAT_807467ac,s_SNTP_MODE__s_80747d68,&DAT_80766fa4,&local_24);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_80135840(&DAT_807467ac,s_SNTP_POLL__s_80747d58,&DAT_80766fa8,local_20);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_801807e0(local_28);
  if (local_24 == 2) {
    pcVar4 = s_SNTP_Mode___Unicast_80766fc8;
  }
  else if (local_24 < 3) {
    if (local_24 != 1) goto LAB_80180990;
    pcVar4 = s_SNTP_Mode___disabled_80766fe0;
  }
  else {
    if (local_24 != 3) goto LAB_80180990;
    pcVar4 = s_SNTP_Mode___Broadcast_80766fac;
  }
  FUN_805f2918(pcVar4);
LAB_80180990:
  FUN_805f2918(s_Poll_Interval__sec___720_____ld_80766ff8,local_20[0]);
  while (((param_1 == 0 || (*(short *)(param_1 + 0x100) == 0)) &&
         (iVar2 = FUN_801370e8(&DAT_807467b8,&local_38), iVar2 != 0))) {
    iVar2 = FUN_801361a0(&DAT_807467b8,s_IP_ADDR__s_80747c90,&local_38);
    if ((iVar2 != 0) &&
       (iVar3 = FUN_801361a0(&DAT_807467b8,s_SNTP_VER__s_80747d78,&local_38), iVar3 != 0)) {
      if (bVar1) {
        bVar1 = false;
        FUN_805f2918(&DAT_8076701c);
        FUN_805f2918(s___16s___16s_80767020,s_IP_Address_80767030,s_Protocol_Version_8076703c);
        FUN_805f2918(s___16s___16s_80767050,s________________80767060,s__________________80767070);
      }
      FUN_805f2918(s___16s___16s_80767084,iVar2,iVar3);
    }
  }
  FUN_805f2918(&DAT_80767094);
  if (bVar1) {
    FUN_805f2918(&DAT_80767098);
  }
  return 0;
}


/* 0x80180acc */

undefined4 FUN_80180acc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_10 [2];

  if (param_3 != 1) {
    FUN_801800ac(s_Timep_Configuration_8076709c);
    iVar1 = FUN_80135840(&DAT_807467ac,s_TIME_SYNC__s_80747d84,&DAT_807670b0,local_10);
    if (iVar1 != 0) {
      FUN_801807e0(local_10[0]);
      FUN_801227fc(0xffffffff,&DAT_8068fb84,&DAT_807467ac,&DAT_807670b4);
      FUN_805f2918(&DAT_807670b8);
    }
  }
  return 0;
}


/* 0x80180b6c */

undefined4 FUN_80180b6c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_68 [72];

  uVar5 = 2;
  uVar6 = 0;
  pcVar4 = (char *)0x0;
  iVar3 = 0;
  do {
    if (param_2 == 0) {
      if (pcVar4 != (char *)0x0) {
        if ((param_1 != 0) && ((*(uint *)(param_1 + 0x1874) & 0x2000) == 0)) {
          FUN_805f2918(s__s_807670c4,pcVar4);
        }
        if (((iVar3 == 0) || (iVar1 = FUN_805e97b4(iVar3,auStack_68), iVar1 != 0)) ||
           (iVar1 = FUN_80602e10(iVar3,0), iVar1 != 0)) {
          uVar6 = FUN_80174b10(param_1,uVar5,0);
        }
      }
      if (iVar3 != 0) {
        FUN_805f84f8(iVar3);
      }
      return uVar6;
    }
    iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar1 == 0x19) {
      if (*(int *)(param_2 + 0x1c) == 0) {
        pcVar4 = s_Running_configuration__806a09c0;
        uVar5 = 1;
        iVar1 = FUN_8012f5c0();
        if (iVar1 == 0) {
LAB_80180c28:
          iVar3 = FUN_80158718(0xffffffff);
        }
      }
    }
    else if (iVar1 < 0x1a) {
      if (iVar1 == 0x18) {
        if (*(int *)(param_2 + 0x1c) == 0) {
          pcVar4 = s_Startup_configuration__806a09d8;
          uVar5 = 2;
          goto LAB_80180c28;
        }
      }
      else {
LAB_80180c78:
        FUN_8016ebf0(param_1,0x58a,0);
      }
    }
    else {
      if (iVar1 != 0x1b) goto LAB_80180c78;
      iVar1 = FUN_8012f5c0(param_1);
      if (iVar1 == 0) {
        puVar2 = PTR_s_Running_configuration_is_same_as_80794e30;
      }
      else {
        puVar2 = PTR_s_Running_configuration_has_been_c_80794e34;
      }
      FUN_805f2918(s__s_807670bc,puVar2);
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while( true );
}


/* 0x80180d38 */

undefined4 FUN_80180d38(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Console_Serial_Link____8068361c);
    FUN_80122bd4(0xffffffff,&DAT_80683604);
    FUN_805f2918(&DAT_807670cc);
  }
  return 0;
}


/* 0x80180d94 */

undefined4 FUN_80180d94(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_18,auStack_14,auStack_10);
    FUN_801800ac(PTR_s_Fault_Finder_80683184);
    FUN_80121734(0xffffffff,&DAT_8068316c,0,0,0);
    FUN_805f2918(&DAT_807670d0);
  }
  return 0;
}


/* 0x80180e0c */

undefined4 FUN_80180e0c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined1 auStack_30 [24];
  char *local_18 [2];

  FUN_805e5050(auStack_30,0,0x14);
  if (param_3 != 1) {
    FUN_80135840(s_SYSTEM_80746760,s_IGMP_DELAYFLUSH__s_80747488,&DAT_807670d4,local_18);
    if (local_18[0] == (char *)0x0) {
      pcVar1 = &DAT_807670d8;
      local_18[0] = s_Disabled_807670dc;
    }
    else if (local_18[0] == (char *)0x1) {
      pcVar1 = s__ld_second_807670e8;
      local_18[0] = (char *)0x1;
    }
    else {
      pcVar1 = s__ld_seconds_807670f4;
    }
    FUN_805f2cf0(auStack_30,pcVar1,local_18[0]);
    FUN_805f2918(s_IGMP_Delayed_Group_Flush_Timer____80767100,auStack_30);
  }
  return 0;
}


/* 0x80180ed8 */

undefined4 FUN_80180ed8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar4;
  short sVar3;
  int iVar2;
  uint *puVar5;
  undefined *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_40 [24];
  undefined1 auStack_28 [4];
  uint *local_24;
  undefined1 auStack_20 [4];
  int local_1c;

  if (param_3 == 1) {
    return 0;
  }
  FUN_8011eb00(param_1,auStack_28,&local_24,auStack_20);
  uVar8 = 0;
  FUN_801800ac(PTR_s_IGMP_Service____80683448);
  iVar1 = FUN_80174dd0(param_2,0x38);
  if (iVar1 != 0) {
    uVar8 = *(uint *)(iVar1 + 8);
  }
  cVar4 = FUN_8015b840(4,0);
  if (cVar4 == '\0') {
    if (uVar8 == 0) {
      uVar8 = FUN_800ade2c(1);
      uVar8 = uVar8 & 0xffff;
      goto LAB_80180f7c;
    }
  }
  else {
LAB_80180f7c:
    if (uVar8 == 0) {
      FUN_80121734(0xffffffff,&DAT_80683430,0,0,1);
      puVar6 = &DAT_80767128;
      goto LAB_801810a8;
    }
  }
  sVar3 = FUN_800addbc(uVar8 & 0xffff);
  uVar7 = 0;
  if (sVar3 == 0) {
    FUN_80174434(param_1,0x61d,uVar8);
    return 2;
  }
  puVar5 = local_24;
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  do {
    uVar7 = uVar7 + 1;
    *local_24 = ~*local_24;
    local_24 = local_24 + 1;
  } while (uVar7 < 3);
  local_40[0] = 0;
  FUN_805f2cf0(local_40,&DAT_8076712c,uVar8);
  iVar2 = FUN_80135840(&DAT_80746770,s_IGMP_STATE__s_80747e18,local_40,&local_1c);
  if (iVar2 == 0) {
    FUN_80174434(param_1,0x54d,uVar8);
    return 2;
  }
  if (local_1c == 1) {
    puVar6 = &DAT_80683430;
  }
  else {
    puVar6 = &DAT_80683568;
  }
  local_1c = FUN_80122b4c(0xffffffff,puVar6,local_40);
  if (local_1c == 0) {
    FUN_8016ebf0(param_1,0x61d,iVar1);
    return 2;
  }
  puVar6 = &DAT_80767130;
LAB_801810a8:
  FUN_805f2918(puVar6);
  return 0;
}


/* 0x801810ec */

undefined4 FUN_801810ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar7;
  short sVar5;
  undefined2 uVar6;
  uint *puVar4;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 local_108 [80];
  undefined1 auStack_b8 [4];
  uint *local_b4;
  undefined1 auStack_b0 [3];
  undefined1 local_ad;
  uint local_ac;
  undefined1 auStack_a8 [3];
  undefined1 local_a5;
  undefined1 auStack_a0 [32];
  undefined4 local_80 [2];
  undefined1 auStack_78 [80];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_b8,&local_b4,auStack_b0);
    iVar1 = FUN_8017ff80(param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_80180ed8(param_1,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174f30(param_2,0x3a);
    if (iVar1 == 0) {
      uVar12 = 0;
      for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
        if (*(int *)(*(int *)(param_2 + 4) + 4) == 0x38) {
          uVar12 = *(uint *)(param_2 + 8);
          break;
        }
      }
      cVar7 = FUN_8015b840(4,0);
      if (cVar7 == '\0') {
        uVar12 = FUN_800ade2c(1);
        uVar12 = uVar12 & 0xffff;
      }
      if (uVar12 != 0) {
        sVar5 = FUN_800addbc(uVar12 & 0xffff);
        uVar2 = 0x61d;
        if (sVar5 == 0) {
LAB_8018148c:
          FUN_80174434(param_1,uVar2,uVar12);
          return 2;
        }
        iVar1 = FUN_800aca74(sVar5,0x61d);
        if (iVar1 != 0) {
          FUN_805f2cf0(auStack_a0,s_dynamic_vlan__ld_80767180,uVar12);
          FUN_8016ec44(param_1,0x640,auStack_a0);
          return 2;
        }
      }
      FUN_801800ac(PTR_s_Status_and_Counters___IP_Multica_8067bf94);
      local_108[0] = 0;
      do {
        if ((param_1 != 0) && (*(short *)(param_1 + 0x100) != 0)) break;
        if (uVar12 == 0) {
          iVar1 = FUN_801370e8(&DAT_80746770,local_108);
          if (iVar1 == 0) break;
        }
        else {
          FUN_805f2cf0(local_108,&DAT_80767194,uVar12);
        }
        if (cVar7 != '\0') {
          FUN_805f2918(s_VLAN_ID____s_80767198,local_108);
          uVar2 = FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,local_108);
          FUN_805f2918(s_VLAN_Name____s_807671a8,uVar2);
        }
        if (PTR_DAT_8067bfa0 == (undefined *)0x0) {
          return 0;
        }
        iVar1 = FUN_80135840(&DAT_80746770,s_IGMP_STATE__s_80747e18,local_108,local_80);
        if (iVar1 == 0) {
          uVar2 = 0x54d;
          goto LAB_8018148c;
        }
        iVar11 = FUN_8018011c(PTR_DAT_8067bfa0,local_80[0]);
        iVar1 = -0x7f984084;
        if (iVar11 != 0) {
          iVar1 = iVar11;
        }
        if (iVar1 == -0x7f98452c) {
          uVar2 = FUN_805f5d54(0,1);
          FUN_805f2cb4(uVar2,s_IGMP_is_not_enabled_807671bc);
        }
        else {
          uVar6 = FUN_805e34d0(local_108);
          uVar10 = FUN_800addbc(uVar6);
          uVar10 = uVar10 & 0xffff;
          if (uVar10 == 0) {
            uVar12 = FUN_805e34d0(local_108);
            uVar2 = 0x61d;
            goto LAB_8018148c;
          }
          if (*(char *)(uVar10 * 0x104 + -0x7f656a32) == '\x01') {
            FUN_805f2918(s_Querier_Address___This_switch_is_807671d4);
          }
          else if (*(short *)(uVar10 * 0x104 + -0x7f656b10) == 0) {
            FUN_805f2918(s_Querier_Address___No_Querier_det_80767200);
          }
          else {
            puVar4 = (uint *)(uVar10 * 4 + -0x7f646d00);
            FUN_805f2918(s_Querier_Address____ld__ld__ld__l_80767230,*puVar4 >> 0x18,
                         *puVar4 >> 0x10 & 0xff,*puVar4 >> 8 & 0xff,*puVar4 & 0xff);
          }
          uVar9 = 0;
          puVar4 = local_b4;
          do {
            *puVar4 = 0;
            uVar9 = uVar9 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar9 < 3);
          uVar9 = 0;
          puVar4 = local_b4;
          do {
            uVar9 = uVar9 + 1;
            *puVar4 = ~*puVar4;
            puVar4 = puVar4 + 1;
          } while (uVar9 < 3);
          FUN_805f2cf0(auStack_78,&DAT_80767258,uVar10);
          FUN_80121734(0xffffffff,iVar1,auStack_78,0,1);
        }
        FUN_805f2918(&DAT_8076725c);
      } while (uVar12 == 0);
      puVar8 = &DAT_80767260;
    }
    else {
      uVar2 = FUN_805f5d54(0,1);
      iVar11 = 0;
      if ((uint)(*(undefined4 **)(iVar1 + 8))[1] < 4) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)**(undefined4 **)(iVar1 + 8);
      }
      if ((uint)(*(undefined4 **)(iVar1 + 8))[1] < 4) {
        local_ac = 0;
      }
      else {
        local_ac = *(uint *)**(undefined4 **)(iVar1 + 8);
      }
      FUN_805f2cf0(local_108,s_IGMP_ports_for_group__ld__ld__ld_80767134,local_ac >> 0x18,
                   local_ac >> 0x10 & 0xff,local_ac >> 8 & 0xff,local_ac & 0xff);
      FUN_801800ac(local_108);
      local_108[0] = 0;
      while (((param_1 == 0 || (*(short *)(param_1 + 0x100) == 0)) &&
             (iVar1 = FUN_80155b40(0,&DAT_8067bb70,local_108), iVar1 != 0))) {
        uVar10 = 0;
        iVar3 = iVar1;
        if (iVar1 != 0) {
          do {
            FUN_805f3c44(iVar3,&DAT_8076715c,auStack_a8);
            if (uVar10 != 0) {
              auStack_b0[uVar10 + 3] = local_a5;
            }
            iVar3 = FUN_805e50d0(iVar3,0x2e);
            iVar3 = (uint)(iVar3 != 0) + iVar3;
            uVar10 = uVar10 + 1;
          } while (iVar3 != 0 && uVar10 < 5);
        }
        if (local_ac == uVar12) {
          if (iVar11 == 0) {
            FUN_805f2cb4(uVar2,&DAT_80767160);
            FUN_8011f4b4(0xffffffff,&DAT_8067bb70,0,1);
            FUN_805f2cb4(uVar2,&DAT_80767164);
            FUN_8011efb8(0xffffffff,&DAT_8067bb70,1);
            FUN_805f2cb4(uVar2,&DAT_80767168);
          }
          FUN_801211f4(0xffffffff,&DAT_8067bb70,&DAT_8076716c,iVar1,1);
          FUN_805f2cb4(uVar2,&DAT_80767170);
          iVar11 = iVar11 + 1;
        }
      }
      if (iVar11 == 0) {
        FUN_805f2918(&DAT_80767178);
        FUN_80174310(param_1,0x649,0);
      }
      else {
        FUN_805f2918(&DAT_80767174);
      }
      puVar8 = &DAT_8076717c;
    }
    FUN_805f2918(puVar8);
  }
  return 0;
}


/* 0x80181750 */

undefined4 FUN_80181750(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1860) == 0) {
    uVar1 = FUN_805f5d54(0,1);
    FUN_8032832c(uVar1,-(uint)((*(uint *)(param_1 + 0x1874) & 8) != 0) & 0xd61 | 0xd60,0,0);
  }
  return 0;
}


/* 0x801817b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801817b8(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  undefined1 auStack_150 [80];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [4];
  uint *local_ec;
  undefined1 auStack_e8 [8];
  undefined1 auStack_e0 [24];
  undefined1 local_c8 [24];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8 [3];
  undefined4 *local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  uint local_74;
  uint local_6c;
  uint local_64;
  uint local_5c;
  undefined1 *local_54;
  uint local_4c;
  uint local_44;
  undefined4 *local_3c;
  uint local_2c;

  bVar1 = false;
  bVar3 = false;
  puVar19 = (uint *)0x0;
  bVar2 = false;
  local_9c = (undefined4 *)&DAT_8067afbc;
  if (param_3 == 1) {
    return 0;
  }
  FUN_8011eb00(param_1,auStack_f0,&local_ec,auStack_e8);
  uVar9 = 0;
  puVar7 = local_ec;
  do {
    *puVar7 = 0;
    uVar9 = uVar9 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar9 < 3);
  uVar9 = 0;
  puVar7 = local_ec;
  do {
    uVar9 = uVar9 + 1;
    *puVar7 = ~*puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar9 < 3);
  while (param_2 = *(int *)(param_2 + 0x1c), param_2 != 0) {
    iVar8 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar8 == 0x49) {
      local_9c = &DAT_8067ab78;
    }
    else if (iVar8 < 0x4a) {
      if (iVar8 == 0x47) {
        puVar19 = (uint *)(param_2 + 8);
        bVar1 = true;
        local_9c = &DAT_8067ad80;
      }
      else if (iVar8 < 0x48) {
        if (iVar8 != 0x18) {
          return 2;
        }
        local_9c = (undefined4 *)&DAT_8068366c;
      }
      else {
        puVar19 = (uint *)(param_2 + 8);
        bVar1 = false;
        bVar3 = true;
      }
    }
    else if (iVar8 == 0xaa) {
      puVar19 = (uint *)(param_2 + 8);
      if (puVar19 != (uint *)0x0) {
        uVar9 = 0;
        puVar7 = puVar19;
        do {
          if (*puVar7 != 0) {
            iVar8 = FUN_800eed0c(*puVar7);
            uVar9 = uVar9 * 0x20 + iVar8 + 1;
            if (0x60 < uVar9) {
              uVar9 = 0xffffffff;
            }
            goto LAB_80181998;
          }
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar9 < 3);
      }
      uVar9 = 0xffffffff;
LAB_80181998:
      uVar14 = 0;
      if (0 < (int)uVar9) {
        puVar7 = local_ec;
        puVar13 = puVar19;
        do {
          uVar9 = *puVar13;
          puVar13 = puVar13 + 1;
          uVar14 = uVar14 + 1;
          *puVar7 = *puVar7 & uVar9;
          puVar7 = puVar7 + 1;
        } while (uVar14 < 3);
      }
    }
    else if (iVar8 < 0xab) {
      if (iVar8 != 0xa9) {
        return 2;
      }
      local_9c = (undefined4 *)&DAT_8067a700;
    }
    else {
      if (iVar8 != 0xf2) {
        return 2;
      }
      bVar2 = true;
    }
  }
  if (bVar1) {
    uVar9 = 1;
    FUN_80621c94(_DAT_809cf1a8);
    if (puVar19 != (uint *)0x0) {
      iVar8 = 0x2c;
      local_4c = 0x51eb851f;
      local_2c = 0;
      local_54 = auStack_100;
      do {
        uVar14 = FUN_802ce5b4();
        if ((int)(uVar14 & 0xffff) < (int)uVar9) break;
        if (puVar19 == (uint *)0x0) {
          uVar14 = 0;
        }
        else if (uVar9 == 0 || 0x60 < uVar9) {
          uVar14 = 0;
        }
        else {
          uVar14 = puVar19[local_2c >> 5] & 1 << (local_2c & 0x1f);
        }
        if (uVar14 != 0) {
          uVar4 = FUN_8016ede4(&DAT_8098fc40,uVar9);
          local_74 = 0;
          local_6c = 0;
          local_64 = 0;
          local_5c = 0;
          uVar5 = FUN_805e5490(PTR_s_Status_and_Counters___Port_Count_8067afd4);
          FUN_805f2cf0(auStack_150,s___s_for_port___24s_80767264,uVar5,
                       PTR_s_Status_and_Counters___Port_Count_8067afd4,uVar4);
          FUN_801800ac(auStack_150);
          FUN_805f2cf0(local_54,&DAT_80767278,uVar9);
          FUN_801227fc(0xffffffff,local_9c,&DAT_8076727c,local_54);
          local_94 = *(int *)(iVar8 + -0x7f6384f8);
          local_8c = *(int *)(iVar8 + -0x7f6384f4);
          local_84 = *(int *)(iVar8 + -0x7f6384f0);
          uVar14 = 0;
          local_7c = *(int *)(iVar8 + -0x7f6384ec);
          uVar20 = 0;
          uVar15 = *(uint *)(iVar8 + -0x7f638504);
          iVar18 = *(int *)(iVar8 + -0x7f6384e8);
          uVar16 = *(int *)(iVar8 + -0x7f638500) << 3;
          uVar17 = *(int *)(iVar8 + -0x7f6384fc) << 3;
          iVar6 = FUN_800d7f7c(uVar9 & 0xffff);
          if ((iVar6 != 0) && (uVar15 != 0)) {
            if (iVar18 == 0) {
              uVar15 = uVar15 * 1000;
            }
            uVar15 = (uint)((ulonglong)uVar15 * (ulonglong)local_4c >> 0x25);
            uVar14 = uVar16 / uVar15;
            if (uVar15 == 0) {
              trap(0x1c00);
            }
            uVar10 = uVar15 / 10;
            local_74 = (uVar16 % uVar15) / uVar10;
            if (uVar10 == 0) {
              trap(0x1c00);
            }
            uVar20 = uVar17 / uVar15;
            if (uVar15 == 0) {
              trap(0x1c00);
            }
            local_64 = (uVar17 % uVar15) / uVar10;
            if (uVar10 == 0) {
              trap(0x1c00);
            }
            if (uVar10 == 0) {
              trap(0x1c00);
            }
            uVar15 = (uint)((ulonglong)uVar15 * (ulonglong)local_4c >> 0x25);
            local_6c = (uVar16 % uVar10) / uVar15;
            if (uVar15 == 0) {
              trap(0x1c00);
            }
            if (uVar10 == 0) {
              trap(0x1c00);
            }
            local_5c = (uVar17 % uVar10) / uVar15;
            if (uVar15 == 0) {
              trap(0x1c00);
            }
          }
          FUN_805f2918(&DAT_80767280);
          FUN_805f2918(s_Rates__5_minute_weighted_average_80767284);
          if (iVar18 == 0) {
            FUN_805f2918(s_Total_Rx__bps______10lu_807672e8,uVar16);
            pcVar11 = s_Total_Tx__bps______10lu_80767308;
          }
          else {
            FUN_805f2918(s_Total_Rx__Kbps______10lu_807672ac,uVar16);
            pcVar11 = s_Total_Tx__Kbps______10lu_807672cc;
          }
          FUN_805f2918(pcVar11,uVar17);
          FUN_805f2918(s_Unicast_Rx__Pkts_sec______10lu_80767324,local_94);
          FUN_805f2918(s_Unicast_Tx__Pkts_sec______10lu_80767348,local_8c);
          FUN_805f2918(s_B_Mcast_Rx__Pkts_sec______10lu_80767368,local_84);
          FUN_805f2918(s_B_Mcast_Tx__Pkts_sec______10lu_8076738c,local_7c);
          if (uVar14 < 100) {
            if ((uVar14 == 0 && local_74 == 0) && (local_6c == 0)) {
              pcVar11 = s_Utilization_Rx____5lu____807673f4;
              goto LAB_80181e28;
            }
            FUN_805f2918(s_Utilization_Rx____02lu__lu_lu____807673cc,uVar14,local_74,local_6c);
          }
          else {
            pcVar11 = s_Utilization_Rx____5lu____807673ac;
            uVar14 = 100;
LAB_80181e28:
            FUN_805f2918(pcVar11,uVar14);
          }
          if (uVar20 < 100) {
            if ((uVar20 == 0 && local_64 == 0) && (local_5c == 0)) {
              pcVar11 = s_Utilization_Tx____5lu____80767454;
              goto LAB_80181e94;
            }
            FUN_805f2918(s_Utilization_Tx____02lu__lu_lu____80767430,uVar20,local_64,local_5c);
          }
          else {
            pcVar11 = s_Utilization_Tx____5lu____80767414;
            uVar20 = 100;
LAB_80181e94:
            FUN_805f2918(pcVar11,uVar20);
          }
          FUN_805f2918(&DAT_80767470);
        }
        iVar8 = iVar8 + 0x2c;
        uVar9 = uVar9 + 1;
        local_2c = local_2c + 1;
      } while (puVar19 != (uint *)0x0);
    }
  }
  else {
    uVar9 = 1;
    if (!bVar2) {
      if (bVar3) {
        uVar9 = 1;
        FUN_805f2918(s_Status_and_Counters___SNMP_Port_C_80767660);
        if (puVar19 != (uint *)0x0) {
          uVar14 = 0;
          do {
            if ((puVar19 == (uint *)0x0) || (uVar9 == 0 || 0x60 < uVar9)) {
              uVar20 = 0;
            }
            else {
              uVar20 = puVar19[uVar14 >> 5] & 1 << (uVar14 & 0x1f);
            }
            if (uVar20 != 0) {
              FUN_801193d0(uVar9 & 0xffff);
              FUN_805f2918(&DAT_80767690);
            }
            uVar9 = uVar9 + 1;
            uVar14 = uVar14 + 1;
          } while (puVar19 != (uint *)0x0 && (int)uVar9 < 0x31);
        }
      }
      else {
        FUN_801800ac(local_9c[6],0xffffffff);
        FUN_805f2cf0(auStack_100,&DAT_80767694,0x30);
        FUN_80121734(0xffffffff,local_9c,0,auStack_100,0);
      }
      goto LAB_801825b8;
    }
    local_3c = local_a8;
    iVar8 = 0x2c;
    local_44 = 0x51eb851f;
    FUN_80621c94(_DAT_809cf1a8);
    FUN_805f2918(s_Status_and_Counters___Port_Utili_80767474);
    FUN_805f2918(s_Rx_Tx_807674a0);
    FUN_805f2918(s_Port_Mode________________________807674f0);
    FUN_805f2918(s___Kbits_sec_Pkts_sec_Util___Kbit_80767544);
    FUN_805f2918(s___________________________________80767598);
    while( true ) {
      uVar14 = FUN_802ce5b4();
      if ((int)(uVar14 & 0xffff) < (int)uVar9) break;
      iVar6 = FUN_800de008(uVar9 & 0xffff);
      uVar14 = 0;
      if (iVar6 != 0) {
        local_74 = 0;
        local_6c = 0;
        local_c8[0] = 0;
        local_94 = *(int *)(iVar8 + -0x7f6384f8);
        uVar16 = *(uint *)(iVar8 + -0x7f638500);
        uVar17 = *(uint *)(iVar8 + -0x7f6384fc);
        local_8c = *(int *)(iVar8 + -0x7f6384f4);
        local_84 = *(int *)(iVar8 + -0x7f6384f0);
        local_7c = *(int *)(iVar8 + -0x7f6384ec);
        uVar15 = *(uint *)(iVar8 + -0x7f638504);
        uVar20 = 0;
        local_64 = 0;
        local_5c = 0;
        local_ac = 0;
        local_b0 = 0;
        if (*(int *)(iVar8 + -0x7f6384e8) == 0) {
          uVar16 = uVar16 / 1000;
          uVar17 = uVar17 / 1000;
        }
        uVar16 = uVar16 << 3;
        uVar17 = uVar17 << 3;
        iVar6 = FUN_800d7f7c(uVar9 & 0xffff);
        if ((iVar6 != 0) && (uVar15 != 0)) {
          uVar15 = (uint)((ulonglong)uVar15 * (ulonglong)local_44 >> 0x25);
          uVar14 = uVar16 / uVar15;
          if (uVar15 == 0) {
            trap(0x1c00);
          }
          uVar10 = uVar15 / 10;
          local_74 = (uVar16 % uVar15) / uVar10;
          if (uVar10 == 0) {
            trap(0x1c00);
          }
          uVar20 = uVar17 / uVar15;
          if (uVar15 == 0) {
            trap(0x1c00);
          }
          local_64 = (uVar17 % uVar15) / uVar10;
          if (uVar10 == 0) {
            trap(0x1c00);
          }
          if (uVar10 == 0) {
            trap(0x1c00);
          }
          uVar15 = (uint)((ulonglong)uVar15 * (ulonglong)local_44 >> 0x25);
          local_6c = (uVar16 % uVar10) / uVar15;
          if (uVar15 == 0) {
            trap(0x1c00);
          }
          if (uVar10 == 0) {
            trap(0x1c00);
          }
          local_5c = (uVar17 % uVar10) / uVar15;
          if (uVar15 == 0) {
            trap(0x1c00);
          }
        }
        iVar6 = FUN_80234944(0xa0,&DAT_8066f374,0x11,uVar9,&local_b0);
        if (iVar6 != 0) {
          switch(local_b0) {
          case 6:
          case 7:
            FUN_80234944(0xa0,&DAT_8066db14,0x12,uVar9,&local_ac);
            puVar12 = &DAT_8068a9f0;
            uVar4 = local_ac;
            goto LAB_8018234c;
          default:
            FUN_805f2cf0(local_c8,&DAT_807675ec);
            goto LAB_80182370;
          case 0x3e:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &DAT_80738de0;
            break;
          case 0x45:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &DAT_80738de0;
            break;
          case 0x75:
          case 0x76:
          case 0x79:
          case 0x7f:
          case 0x81:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &LAB_807389bc;
            break;
          case 0x77:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &LAB_807389bc;
            break;
          case 0x78:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &LAB_807389bc;
            break;
          case 0x7a:
          case 0x7c:
          case 0x7d:
          case 0x7e:
          case 0x82:
            FUN_80234944(0xa1,&DAT_80669878,0xb,uVar9,local_3c);
            puVar12 = &DAT_80738a94;
          }
          uVar4 = local_a8[0];
LAB_8018234c:
          FUN_8014b218(puVar12,uVar4,local_c8,0x14);
        }
LAB_80182370:
        FUN_80234620(uVar9,1,auStack_e0);
        iVar6 = local_94 + local_84;
        FUN_805f2918(s___9s___8s_____10lu___10lu_807675f0,auStack_e0,local_c8,uVar16,iVar6);
        if (uVar14 < 100) {
          if ((uVar14 == 0 && local_74 == 0) && (local_6c == 0)) {
            pcVar11 = s___5lu_80767624;
            goto LAB_8018240c;
          }
          FUN_805f2918(s__02lu__lu_lu_80767614,uVar14,local_74,local_6c,iVar6);
        }
        else {
          pcVar11 = s___5lu_8076760c;
          uVar14 = 100;
LAB_8018240c:
          FUN_805f2918(pcVar11,uVar14);
        }
        FUN_805f2918(s_____10lu___10lu_8076762c,uVar17,local_8c + local_7c);
        if (uVar20 < 100) {
          if ((uVar20 != 0 || local_64 != 0) || (local_5c != 0)) {
            FUN_805f2918(s__02lu__lu_lu_80767648,uVar20,local_64,local_5c,iVar6);
            goto LAB_801824a0;
          }
          pcVar11 = s___5lu_80767658;
        }
        else {
          pcVar11 = s___5lu_80767640;
          uVar20 = 100;
        }
        FUN_805f2918(pcVar11,uVar20);
      }
LAB_801824a0:
      iVar8 = iVar8 + 0x2c;
      uVar9 = uVar9 + 1;
    }
  }
  FUN_80621a38(_DAT_809cf1a8);
LAB_801825b8:
  FUN_805f2918(&DAT_80767698);
  return 0;
}


/* 0x80182600 */

undefined4 FUN_80182600(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_80367c60(1);
  }
  return 0;
}


/* 0x80182628 */

undefined4 FUN_80182628(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_80367c60(0);
  }
  return 0;
}


/* 0x80182650 */

undefined4 FUN_80182650(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_80174d10(param_2,0x37);
    if (iVar2 == 0) {
      iVar2 = FUN_80174d10(param_2,0x60);
      if (iVar2 == 0) {
        iVar2 = FUN_80174d10(param_2,0x4e);
        if (iVar2 == 0) {
          iVar2 = FUN_80174d10(param_2,0x62);
          if (iVar2 == 0) {
            iVar2 = FUN_80174d10(param_2,0x2e);
            if (iVar2 == 0) {
              iVar2 = FUN_80174d10(param_2,0x30);
              if (iVar2 == 0) {
                FUN_801800ac(PTR_s_Internet__IP__Service____806835e8);
                FUN_80122bd4(0xffffffff,&DAT_806835d0);
                FUN_805f2918(&DAT_8076769c);
                uVar1 = 0;
              }
              else {
                uVar1 = FUN_80183944(param_1,param_2,param_3);
              }
            }
            else {
              uVar1 = FUN_801837dc(param_1,param_2,param_3);
            }
          }
          else {
            uVar1 = FUN_80183744(param_1,iVar2,param_3);
          }
        }
        else {
          uVar1 = FUN_80183e54(param_1,iVar2,param_3);
        }
      }
      else {
        uVar1 = FUN_80180764(param_1,iVar2,param_3);
      }
    }
    else {
      uVar1 = FUN_801810ec(param_1,iVar2,param_3);
    }
  }
  return uVar1;
}


/* 0x801827bc */

undefined4 FUN_801827bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_68 [80];
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  if (param_3 == 1) {
    return 0;
  }
  iVar1 = FUN_80174d10(param_2,0xca);
  if (iVar1 == 0) {
    FUN_801800ac(PTR_s_Key_Chains_80693bac);
    iVar1 = FUN_803455a0();
    if (iVar1 == 0) {
      FUN_80135840(&DAT_807484d0,s_KMS_LAST_EXP_TIME__s_807484d4,&DAT_807676a0,&local_18);
      FUN_80406780(&local_18,auStack_68);
      FUN_805f2918(s_Time_has_not_been_set_on_the_swi_807956f8,auStack_68);
    }
    FUN_80121734(0xffffffff,&DAT_80693b94,0,0,0);
LAB_80182914:
    FUN_805f2918(&DAT_807676d0);
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    uVar2 = FUN_805e5490(uVar3);
    if (uVar2 < 0x21) {
      iVar1 = FUN_803477fc(uVar3,&local_14,0);
      if (iVar1 != 0) {
        FUN_805f2cf0(auStack_68,s__s____s_807676c0,PTR_s_Chain_80693c14,uVar3);
        FUN_801800ac(auStack_68);
        FUN_805f2cf0(auStack_68,&DAT_807676c8,local_14);
        FUN_80121734(0xffffffff,&DAT_80693bfc,auStack_68,0,0);
        FUN_805f2918(&DAT_807676cc);
        goto LAB_80182914;
      }
    }
    FUN_805f2918(s_Chain__s_cannot_be_found__807676a4,uVar3);
  }
  return 0;
}


/* 0x80182940 */

undefined * FUN_80182940(undefined4 param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)FUN_8016ede4(&DAT_8069f304,param_1);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_80767728;
  }
  return puVar1;
}


/* 0x8018297c */

undefined * FUN_8018297c(undefined4 param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)FUN_8016ede4(&DAT_8069f324,param_1);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_8076772c;
  }
  return puVar1;
}


/* 0x801829b8 */

undefined * FUN_801829b8(int param_1)

{
  undefined *puVar1;

  puVar1 = &DAT_8079583c;
  if (param_1 == 0) {
    puVar1 = &DAT_80795838;
  }
  return puVar1;
}


/* 0x801829d8 */

undefined * FUN_801829d8(undefined4 param_1)

{
  undefined *puVar1;

  puVar1 = (undefined *)FUN_8016ede4(&DAT_8069f354,param_1);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_80767730;
  }
  return puVar1;
}


/* 0x80182a14 */

undefined4 FUN_80182a14(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_48;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_30;
  undefined1 auStack_2f [15];

  iVar8 = 0;
  local_30 = DAT_80767734;
  FUN_805e5050(auStack_2f,0,9);
  if (param_3 != 1) {
    uVar7 = 1;
    uVar1 = FUN_805e5490(s__________________________________807957b4);
    FUN_8017ffb0(&DAT_80767738,uVar1);
    do {
      iVar2 = FUN_8016ede4(&DAT_8098fc40,uVar7);
      if ((iVar2 != 0) && (iVar3 = FUN_80261458(uVar7 & 0xffff,&local_48), iVar3 != 0)) {
        iVar8 = iVar8 + 1;
        if (iVar8 == 1) {
          FUN_805f2918(s_PORT_LACP_TRUNK_PORT_LACP_LACP_80795740);
          FUN_805f2918(s_NUMB_ENABLED_GROUP_STATUS_PARTNE_80795778);
          FUN_805f2918(s__________________________________807957b4);
        }
        FUN_800d7698(local_42,&local_30);
        uVar1 = FUN_80182940(local_48);
        uVar4 = FUN_8018297c(local_40);
        uVar5 = FUN_801829b8(local_3c);
        uVar6 = FUN_801829d8(local_38);
        FUN_805f2918(s___4_4s___7_7s___7_7s___7_7s___7__807957f0,iVar2,uVar1,&local_30,uVar4,uVar5,
                     uVar6);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 0x31);
    if (iVar8 == 0) {
      FUN_805f2918(s_no_LACP_ports_found__80795840);
    }
    FUN_805f2918(&DAT_80767740);
  }
  return 0;
}


/* 0x80182bc0 */

undefined4 FUN_80182bc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___Management_8067b758);
    FUN_80122bd4(0xffffffff,&DAT_8067b740);
    FUN_805f2918(&DAT_80767744);
  }
  return 0;
}


/* 0x80182c1c */

undefined4 FUN_80182c1c(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_805f2918(s_Terminal_width___d_length___d_80795858,*(undefined2 *)(param_1 + 0x52),
                 *(undefined2 *)(param_1 + 0x50));
    FUN_805f2918(&DAT_80767748);
  }
  return 0;
}


/* 0x80182c64 */

undefined4 FUN_80182c64(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_30 [32];
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0x1a;
  if (param_3 != 1) {
    local_10 = FUN_80405e80(0);
    FUN_804062f4(&local_10,auStack_30,&local_c);
    FUN_805f2918(auStack_30);
  }
  return 0;
}


/* 0x80182cb0 */

undefined4 FUN_80182cb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_30 [32];
  undefined4 local_10 [2];

  if (param_3 != 1) {
    local_10[0] = FUN_80405d30(0);
    FUN_80405d64(local_10,auStack_30);
    FUN_805f2918(auStack_30);
    FUN_805f2918(&DAT_8076774c);
  }
  return 0;
}


/* 0x80182d00 */

undefined4 FUN_80182d00(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___Module_Inf_8067b828);
    FUN_80122bd4(0xffffffff,&DAT_8067b810);
    FUN_805f2918(&DAT_80767750);
  }
  return 0;
}


/* 0x80182d5c */

undefined4 FUN_80182d5c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined *puVar3;
  int local_20;
  int local_1c;

  puVar3 = &DAT_80767754;
  if (param_3 != 1) {
    FUN_80135840(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,&local_20);
    if (local_20 == 2) {
      pcVar2 = s_Port_Mirroring_is_currently_disa_8076775c;
    }
    else {
      FUN_801800ac(PTR_s_Network_Monitoring_Port____80683720);
      iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,&DAT_80767784,&local_1c);
      if (iVar1 == 0) {
        FUN_8016ebf0(param_1,5,0);
        return 2;
      }
      if (local_1c != 0) {
        puVar3 = (undefined *)FUN_8016ede4(&DAT_8098fc40);
      }
      FUN_805f2918(s_Mirror_Port___s_80767788,puVar3);
      if (local_1c == 0) {
        return 0;
      }
      FUN_80121734(0xffffffff,&DAT_806922b0,0,0,1);
      pcVar2 = &DAT_8076779c;
    }
    FUN_805f2918(pcVar2);
  }
  return 0;
}


/* 0x80182e9c */

undefined4 FUN_80182e9c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [4];
  uint *local_24;
  undefined1 auStack_20 [8];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_28,&local_24,auStack_20);
    FUN_801800ac(PTR_s_Port_Names_8068e944);
    uVar6 = 1;
    if (*(int *)(param_2 + 0x1c) == 0) {
      uVar6 = 0;
      puVar3 = local_24;
      do {
        *puVar3 = 0;
        uVar6 = uVar6 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *local_24 = ~*local_24;
        local_24 = local_24 + 1;
      } while (uVar6 < 3);
      FUN_805f2cf0(auStack_30,&DAT_807677a0,0x30);
      FUN_80121734(0xffffffff,&DAT_8068e92c,0,auStack_30,1);
      puVar4 = &DAT_807677a4;
    }
    else {
      iVar8 = *(int *)(param_2 + 0x1c) + 8;
      uVar7 = 0;
      do {
        if ((iVar8 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(uint *)((uVar7 >> 5) * 4 + iVar8) & 1 << (uVar7 & 0x1f);
        }
        if (uVar5 != 0) {
          FUN_805f2cf0(auStack_30,&DAT_807677a8,uVar6);
          iVar2 = FUN_80122b4c(0xffffffff,&DAT_8068e92c,auStack_30);
          if (iVar2 == 0) {
            uVar1 = FUN_8016ede4(&DAT_8098fc40,uVar6);
            FUN_8016ec44(param_1,0x5b4,uVar1);
            return 2;
          }
          FUN_805f2918(&DAT_807677ac);
        }
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar6 < 0x61);
      puVar4 = &DAT_807677b0;
    }
    FUN_805f2918(puVar4);
  }
  return 0;
}


/* 0x80183094 */

undefined4 FUN_80183094(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_88 [80];
  undefined1 auStack_38 [4];
  uint *local_34;
  undefined1 auStack_30 [8];

  bVar1 = false;
  iVar11 = 0;
  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_38,&local_34,auStack_30);
    uVar6 = 0;
    puVar4 = local_34;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      *local_34 = ~*local_34;
      local_34 = local_34 + 1;
    } while (uVar6 < 3);
    for (iVar10 = *(int *)(param_2 + 0x1c); iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x1c)) {
      iVar5 = *(int *)(*(int *)(iVar10 + 4) + 4);
      if (iVar5 == 0x3c) {
        FUN_801800ac(PTR_s_Status_and_Counters___Intrusion_L_8067d3fc);
        FUN_80121734(0xffffffff,&DAT_8067d3e4,0,0,0);
        puVar8 = &DAT_807677c4;
        goto LAB_80183314;
      }
      if (iVar5 == 0x67) {
        bVar1 = true;
        uVar6 = 1;
        FUN_801800ac(PTR_s_Port_Security____8068e708);
        iVar5 = iVar10 + 8;
        if (iVar5 != 0) {
          uVar9 = 0;
          do {
            if ((iVar5 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(uint *)((uVar9 >> 5) * 4 + iVar5) & 1 << (uVar9 & 0x1f);
            }
            if (uVar7 != 0) {
              FUN_805f2cf0(auStack_88,s__ld__ld_807677b4,1,uVar6);
              iVar2 = FUN_80122b4c(0xffffffff,&DAT_8068e6f0,auStack_88);
              if (iVar2 == 0) {
                uVar3 = FUN_8016ede4(&DAT_8098fc40,uVar6);
                FUN_8016ec44(param_1,0x5b4,uVar3);
                iVar11 = iVar11 + 1;
              }
              FUN_805f2918(&DAT_807677bc);
            }
            uVar6 = uVar6 + 1;
            uVar9 = uVar9 + 1;
          } while (iVar5 != 0 && uVar6 < 0x61);
        }
        FUN_805f2918(&DAT_807677c0);
        if (iVar11 != 0) {
          return 2;
        }
      }
    }
    if (bVar1) {
      return 0;
    }
    FUN_801800ac(PTR_s_Port_Security____8068e708);
    FUN_805f2cf0(auStack_88,&DAT_807677c8,0x30);
    FUN_80121734(0xffffffff,&DAT_8068e6f0,0,auStack_88,1);
    puVar8 = &DAT_807677cc;
LAB_80183314:
    FUN_805f2918(puVar8);
  }
  return 0;
}


/* 0x80183354 */

undefined4 FUN_80183354(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_18 [2];

  if (param_3 != 1) {
    FUN_805f2918(s_Banner_Information_807677d0);
    iVar1 = FUN_805f7610(1,0x501);
    FUN_8019026c(iVar1,local_18);
    if (local_18[0] == 1) {
      FUN_805f2918(s_Banner_status__Enabled_80767804);
    }
    else if (local_18[0] < 2) {
      if (local_18[0] == 0) {
        FUN_805f2918(s_Banner_status__Disabled_807677e8);
      }
    }
    else if (local_18[0] == 2) {
      FUN_805f2918(s_Banner_status__Enabled_8076781c);
      FUN_805f2918(s_Configured_Banner___s_80767834,iVar1);
    }
    if (iVar1 != 0) {
      FUN_805f84f8(iVar1);
    }
  }
  return 0;
}


/* 0x80183448 */

undefined4 FUN_80183448(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_805f2918(&DAT_80767850);
    FUN_801227fc(0xffffffff,&DAT_80681b40,&DAT_80767854,0);
    FUN_805f2918(&DAT_80767858);
  }
  return 0;
}


/* 0x801834a4 */

undefined4 FUN_801834a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Port_priorities____80693024);
    FUN_80121734(0xffffffff,&DAT_8069300c,0,0,0);
    FUN_805f2918(&DAT_8076785c);
  }
  return 0;
}


/* 0x8018350c */

undefined4 FUN_8018350c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_805f2918(s_COS_TOS__To_be_implemented_80767860);
    FUN_805f2918(&DAT_8076787c);
  }
  return 0;
}


/* 0x8018354c */

undefined4 FUN_8018354c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined *local_c;

  if (param_3 != 1) {
    local_10 = 0x11;
    local_c = &DAT_8066e75c;
    FUN_801800ac(PTR_s_DSCP__>_802_p_priority_mappings__80692f20);
    iVar1 = FUN_801557b0(param_1,0xa0,&local_10,&DAT_80767880,5,0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 3)) {
      FUN_805f2918(s_NOTE___qos_type_of_service_diff__80767884);
      FUN_805f2918(s_before_DSCP_is_honored_on_inboun_807678c4);
    }
    FUN_800c4e6c(iVar1);
    FUN_80121734(0xffffffff,&DAT_80692f08,0,0,1);
    FUN_805f2918(&DAT_807678fc);
  }
  return 0;
}


/* 0x80183638 */

undefined4 FUN_80183638(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_80122bd4(0xffffffff,&DAT_80692d00);
    FUN_805f2918(&DAT_80767900);
  }
  return 0;
}


/* 0x80183678 */

undefined4 FUN_80183678(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_658 [80];
  undefined1 auStack_608 [1520];

  if (param_3 != 1) {
    iVar3 = 0;
    FUN_805f2918(s_Debug_Logging_80767904);
    FUN_80292508(param_1,auStack_658);
    FUN_805f2918(s_Destination___s_80767918,auStack_608);
    iVar2 = 0x1e0;
    FUN_805f2918(s_Enabled_debug_types__8076792c);
    do {
      iVar1 = FUN_805e5490(auStack_658 + iVar2);
      if (iVar1 != 0) {
        FUN_805f2918(&DAT_80767944,auStack_658 + iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x50;
    } while (iVar3 < 0xe);
    FUN_805f2918(&DAT_80767948);
  }
  return 0;
}


/* 0x80183744 */

undefined4 FUN_80183744(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_805f2918(&DAT_8076794c);
    FUN_80122bd4(0xffffffff,&DAT_8069348c);
    FUN_805f2918(&DAT_80767950);
    FUN_805f2918(&DAT_80767954);
    FUN_80121734(0xffffffff,&DAT_80693320,0,0,1);
    FUN_805f2918(&DAT_80767958);
  }
  return 0;
}


/* 0x801837dc */

undefined4 FUN_801837dc(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = 0;
  bVar4 = false;
  uVar6 = 0xffffffff;
  bVar2 = 0;
  bVar3 = false;
  if (param_3 == 1) {
    uVar5 = 0;
  }
  else {
    bVar1 = false;
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
      case 0x2d:
      case 0x2e:
      case 0x5e:
        break;
      case 0x2f:
        uVar6 = FUN_8009d710(*(undefined4 *)(param_2 + 0x14));
        if (uVar6 == 0) {
          uVar5 = 0x556;
          goto LAB_80183904;
        }
        break;
      default:
        return 3;
      case 0x31:
        iVar7 = 1;
      case 0x33:
        bVar4 = true;
        break;
      case 0x32:
        if (*(int *)(param_2 + 8) == 1) {
          bVar3 = true;
        }
        else {
          bVar2 = 1;
        }
      }
      bVar1 = (bool)(bVar3 | bVar2);
    }
    if (bVar1) {
      uVar6 = uVar6 & 0x3ff;
    }
    if (bVar3) {
      uVar6 = uVar6 << 0x10;
    }
    if (iVar7 == 0 && !bVar4) {
      iVar7 = FUN_8009d15c(uVar6);
    }
    else {
      iVar7 = FUN_8009d2e8(iVar7);
    }
    uVar5 = 0;
    if (iVar7 == 0) {
      uVar5 = 0x5e5;
      param_2 = 0;
LAB_80183904:
      FUN_8016ebf0(param_1,uVar5,param_2);
      uVar5 = 2;
    }
  }
  return uVar5;
}


/* 0x80183944 */

undefined4 FUN_80183944(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  uVar4 = 0;
  if (param_3 != 1) {
    iVar1 = FUN_8009d5ec();
    if (iVar1 == 0) {
      FUN_8016ebf0(param_1,0x5e6,0);
      return 2;
    }
    uVar2 = 0;
    while (param_2 != 0) {
      switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
      default:
        return 3;
      case 0x31:
        uVar3 = 1;
      case 0x33:
        uVar4 = 1;
      case 0x2d:
      case 0x30:
      case 0x5e:
        param_2 = *(int *)(param_2 + 0x1c);
        uVar2 = uVar3 | uVar4;
      }
    }
    if (uVar2 != 0) {
      FUN_8008fc54(s__flash_host_ssh2_pub_8076795c,uVar3,0);
      return 0;
    }
    FUN_805f2918(s_SSH_host_public_key__80767974,uVar3);
    FUN_8008fbb0(s__flash_host_ssh2_8076798c);
    FUN_805f2918(&DAT_807679a0);
  }
  return 0;
}


/* 0x80183a68 */

undefined4 FUN_80183a68(int param_1)

{
  if (*(int *)(param_1 + 0x1860) == 0) {
    FUN_80252f28(1);
  }
  return 0;
}


/* 0x80183a94 */

undefined4 FUN_80183a94(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined1 auStack_80 [59];
  undefined1 local_45;
  undefined1 local_31;
  undefined1 auStack_30 [4];
  uint *local_2c;
  undefined1 auStack_28 [8];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_30,&local_2c,auStack_28);
    uVar6 = 0;
    puVar4 = local_2c;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      *local_2c = ~*local_2c;
      local_2c = local_2c + 1;
    } while (uVar6 < 3);
    if ((*(int *)(param_2 + 0x1c) == 0) && (uVar6 = 0, *(int *)(*(int *)(param_2 + 4) + 4) == 0x4c))
    {
      puVar9 = (uint *)(param_2 + 8);
      puVar8 = &DAT_8073578c;
      puVar4 = puVar9;
      do {
        uVar5 = *puVar8;
        puVar8 = puVar8 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 | uVar5;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 1;
      if (puVar9 != (uint *)0x0) {
        uVar5 = 0;
        do {
          if ((puVar9 == (uint *)0x0) || (uVar6 == 0 || 0x60 < uVar6)) {
            uVar7 = 0;
          }
          else {
            uVar7 = puVar9[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
          }
          if (uVar7 != 0) {
            FUN_805e5570(auStack_80,PTR_s_Status_and_Counters___Port_Count_8067afd4,0x3b);
            local_45 = 0;
            uVar1 = FUN_8016ede4(&DAT_8098fc40,uVar6);
            FUN_805e5090(auStack_80,s_for_port_807679a4);
            iVar2 = FUN_805e5490(auStack_80);
            FUN_805e54c0(auStack_80,uVar1,0x4f - iVar2);
            local_31 = 0;
            FUN_801800ac(auStack_80);
            FUN_805e5570(auStack_80,uVar1,0x4f);
            local_31 = 0;
            FUN_805f2cf0(auStack_80,&DAT_807679b0,uVar6);
            FUN_801227fc(0xffffffff,&DAT_8068e994,&DAT_807679b4,auStack_80);
            FUN_805f2918(&DAT_807679b8);
          }
          uVar6 = uVar6 + 1;
          uVar5 = uVar5 + 1;
        } while (puVar9 != (uint *)0x0 && (int)uVar6 < 0x61);
      }
      FUN_805f2918(&DAT_807679bc);
    }
    else {
      while (param_2 = *(int *)(param_2 + 0x1c), param_2 != 0) {
        if (*(int *)(*(int *)(param_2 + 4) + 4) == 0x4d) {
          iVar2 = param_2 + 8;
          uVar6 = 1;
          if (iVar2 != 0) {
            uVar5 = 0;
            do {
              if ((iVar2 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar5 >> 5) * 4 + iVar2) & 1 << (uVar5 & 0x1f);
              }
              if (uVar7 != 0) {
                FUN_805e5570(auStack_80,PTR_s_Status_and_Counters___Port_Count_8067afd4,0x3b);
                local_45 = 0;
                uVar1 = FUN_8016ede4(&DAT_8098fc40,uVar6);
                FUN_805e5090(auStack_80,s_for_port_807679c0);
                iVar3 = FUN_805e5490(auStack_80);
                FUN_805e54c0(auStack_80,uVar1,0x4f - iVar3);
                local_31 = 0;
                FUN_801800ac(auStack_80);
                FUN_805e5570(auStack_80,uVar1,0x4f);
                local_31 = 0;
                FUN_805f2cf0(auStack_80,&DAT_807679cc,uVar6);
                FUN_801227fc(0xffffffff,&DAT_8068e994,&DAT_807679d0,auStack_80);
                FUN_805f2918(&DAT_807679d4);
              }
              uVar6 = uVar6 + 1;
              uVar5 = uVar5 + 1;
            } while (iVar2 != 0 && (int)uVar6 < 0x61);
          }
          FUN_805f2918(&DAT_807679d8);
        }
      }
    }
  }
  return 0;
}


/* 0x80183e54 */

undefined4 FUN_80183e54(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint local_e8;
  uint uStack_e4;
  undefined1 auStack_e0 [80];
  undefined1 local_90 [72];
  undefined1 local_48 [8];
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [3];
  undefined1 local_35;
  undefined4 local_30;
  undefined1 *local_2c;

  local_e8 = 0;
  uVar2 = FUN_805f5d54(0,1);
  puVar7 = &local_e8;
  if (param_3 != 1) {
    iVar3 = FUN_80174f30(param_2,0x4f);
    iVar4 = FUN_80174d84(param_2,0x50);
    if (iVar3 != 0) {
      if ((uint)(*(undefined4 **)(iVar3 + 8))[1] < 4) {
        local_e8 = 0;
      }
      else {
        local_e8 = *(uint *)**(undefined4 **)(iVar3 + 8);
      }
    }
    FUN_805e52d0(auStack_e0,s_IP_Route_Entries_8074127c);
    if (iVar3 != 0) {
      FUN_805e5050(local_48,0,2);
      FUN_805f2cf0(auStack_e0,s__s_to_807679dc,auStack_e0);
      do {
        uVar1 = *(undefined1 *)puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        FUN_805f2cf0(auStack_e0,s__s_s_d_807679e4,auStack_e0,local_48,uVar1);
        local_48[0] = 0x2e;
      } while (puVar7 < &uStack_e4);
    }
    iVar3 = 0;
    FUN_8017ffb0(auStack_e0,*(undefined2 *)(param_1 + 0x52));
    local_90[0] = 0;
LAB_8018418c:
    if ((param_1 == 0) || (*(short *)(param_1 + 0x100) == 0)) {
      iVar5 = FUN_80155b40(0,&DAT_8069145c,local_90);
      uVar8 = 0;
      if (iVar5 != 0) {
        puVar7 = &local_40;
        local_40 = 0;
        local_3c = 0;
        if (iVar5 != 0) {
          iVar6 = iVar5;
          do {
            FUN_805f3c44(iVar6,&DAT_807679ec,auStack_38);
            if (uVar8 < 4) {
              *(undefined1 *)puVar7 = local_35;
            }
            else {
              local_48[uVar8 + 8] = local_35;
            }
            iVar6 = FUN_805e50d0(iVar6,0x2e);
            iVar6 = (uint)(iVar6 != 0) + iVar6;
            uVar8 = uVar8 + 1;
            puVar7 = (uint *)((int)puVar7 + 1);
          } while (iVar6 != 0 && uVar8 < 8);
        }
        if (iVar4 != 0) goto code_r0x80184038;
        goto LAB_801840cc;
      }
    }
    if (iVar3 != 0) {
      FUN_805f2918(&DAT_80767a04);
    }
    FUN_805f2918(&DAT_80767a08);
  }
  return 0;
code_r0x80184038:
  local_30 = 0xb;
  local_2c = &LAB_80666458;
  iVar6 = FUN_801557b0(param_1,0xa0,&local_30,iVar5,5,0);
  if (iVar6 != 0) {
    if (*(short *)(iVar6 + 0xc) == 2) {
      iVar6 = *(int *)(iVar6 + 0x10);
      FUN_800c4e6c();
      if ((iVar6 == *(int *)(iVar4 + 8)) || ((iVar6 == 3 && (*(int *)(iVar4 + 8) == 1)))) {
LAB_801840cc:
        if ((local_e8 == 0) || ((local_40 & local_3c) == (local_e8 & local_3c))) {
          if (iVar3 == 0) {
            FUN_805f2cb4(uVar2,&DAT_807679f0);
            FUN_8011f4b4(0xffffffff,&DAT_806913c0,0,1);
            FUN_805f2cb4(uVar2,&DAT_807679f4);
            FUN_8011efb8(0xffffffff,&DAT_806913c0,1);
            FUN_805f2cb4(uVar2,&DAT_807679f8);
          }
          FUN_801211f4(0xffffffff,&DAT_806913c0,&DAT_807679fc,iVar5,1);
          FUN_805f2cb4(uVar2,&DAT_80767a00);
          iVar3 = iVar3 + 1;
        }
      }
    }
    else {
      FUN_800c4e6c();
    }
  }
  goto LAB_8018418c;
}


/* 0x80184200 */

undefined4 FUN_80184200(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_28 [24];

  pcVar3 = s_IST_Instance_Information_80742b40;
  if (param_4 != 0) {
    pcVar3 = s_MST_Instance_Information_80742b24;
  }
  FUN_805f2cf0(auStack_28,&DAT_80767a0c,param_4);
  iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_28);
  if (iVar1 == 0) {
    FUN_80174434(param_1,0x68c,param_4);
    uVar2 = 2;
  }
  else {
    FUN_801800ac(pcVar3);
    FUN_80122b4c(0xffffffff,&DAT_80696d68,auStack_28);
    FUN_805f2918(&DAT_80767a10);
    FUN_80121734(0xffffffff,&DAT_80696ac4,auStack_28,0,0);
    FUN_805f2918(&DAT_80767a14);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801842e8 */

undefined4 FUN_801842e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_28 [24];

  pcVar3 = s_IST_Instance_Configuration_Infor_80742ad0;
  if (param_4 != 0) {
    pcVar3 = s_MST_Instance_Configuration_Infor_80742aa8;
  }
  FUN_805f2cf0(auStack_28,&DAT_80767a18,param_4);
  iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_28);
  if (iVar1 == 0) {
    FUN_80174434(param_1,0x68c,param_4);
    uVar2 = 2;
  }
  else {
    FUN_801800ac(pcVar3);
    FUN_80122b4c(0xffffffff,&DAT_806964ac,auStack_28);
    FUN_805f2918(&DAT_80767a1c);
    FUN_80121734(0xffffffff,&DAT_80699c98,auStack_28,0,0);
    FUN_805f2918(&DAT_80767a20);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801843d0 */

undefined4 FUN_801843d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_28 [24];

  pcVar3 = s_Pending_IST_Instance_Configurati_80742a78;
  if (param_4 != 0) {
    pcVar3 = s_Pending_MST_Instance_Configurati_80742a48;
  }
  FUN_805f2cf0(auStack_28,&DAT_80767a24,param_4);
  iVar1 = FUN_80135704(s_MSTP_PINSTANCE_80747b9c,auStack_28);
  if (iVar1 == 0) {
    FUN_80174434(param_1,0x68c,param_4);
    uVar2 = 2;
  }
  else {
    FUN_801800ac(pcVar3);
    FUN_801227fc(0xffffffff,&DAT_806978fc,&DAT_807468ac,0);
    FUN_805f2918(&DAT_80767a28);
    FUN_80122b4c(0xffffffff,&DAT_80697894,auStack_28);
    FUN_805f2918(&DAT_80767a2c);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801844b8 */

undefined4 FUN_801844b8(void)

{
  int iVar1;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1e [14];

  local_20 = DAT_80767a30;
  local_1f = DAT_80767a31;
  FUN_805e5050(auStack_1e,0,10);
  FUN_801800ac(s_MST_Configuration_Identifier_Inf_807429e8);
  FUN_801227fc(0xffffffff,&DAT_80696820,&DAT_807468ac,0);
  FUN_805f2918(&DAT_80767a34);
  FUN_8011f4b4(0xffffffff,&DAT_80696514,0,1);
  FUN_805f2918(&DAT_80767a38);
  FUN_8011efb8(0xffffffff,&DAT_80696514,1);
  FUN_805f2918(&DAT_80767a3c);
  while (iVar1 = FUN_801370e8(s_MSTP_INSTANCE_80747a2c,&local_20), iVar1 != 0) {
    FUN_801211f4(0xffffffff,&DAT_80696514,s_MSTP_INSTANCE_80747a2c,&local_20,1);
    FUN_805f2918(&DAT_80767a40);
  }
  FUN_805f2918(&DAT_80767a44);
  return 0;
}


/* 0x801845f0 */

undefined4 FUN_801845f0(void)

{
  int iVar1;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1e [14];

  local_20 = DAT_80767a48;
  local_1f = DAT_80767a49;
  FUN_805e5050(auStack_1e,0,10);
  FUN_801800ac(s_Pending_MST_Configuration_Identi_80742a14);
  FUN_801227fc(0xffffffff,&DAT_80697728,&DAT_807468ac,0);
  FUN_805f2918(&DAT_80767a4c);
  FUN_8011f4b4(0xffffffff,&DAT_8069768c,0,1);
  FUN_805f2918(&DAT_80767a50);
  FUN_8011efb8(0xffffffff,&DAT_8069768c,1);
  FUN_805f2918(&DAT_80767a54);
  while (iVar1 = FUN_801370e8(s_MSTP_PINSTANCE_80747b9c,&local_20), iVar1 != 0) {
    FUN_801211f4(0xffffffff,&DAT_8069768c,s_MSTP_PINSTANCE_80747b9c,&local_20,1);
    FUN_805f2918(&DAT_80767a58);
  }
  FUN_805f2918(&DAT_80767a5c);
  return 0;
}


/* 0x80184728 */

undefined4 FUN_80184728(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;

  if (param_3 != 1) {
    iVar1 = FUN_80174d10(param_2,0xd6);
    if (iVar1 != 0) {
      uVar2 = FUN_801842e8(param_1,param_2,param_3,0);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xd7);
    if (iVar1 != 0) {
      uVar2 = FUN_801842e8(param_1,param_2,param_3,*(undefined4 *)(iVar1 + 8));
      return uVar2;
    }
    if (DAT_8079789b == '\x03') {
      FUN_801800ac(s_Multiple_Spanning_Tree__MST__Con_807429b0);
      puVar3 = &DAT_806965b0;
    }
    else if (DAT_8079789b == '\x02') {
      FUN_801800ac(s_Rapid_Spanning_Tree_Configuratio_807427fc);
      puVar3 = &DAT_806953e8;
    }
    else {
      FUN_801800ac(s_Spanning_Tree_Configuration_80742758);
      puVar3 = &DAT_80698698;
    }
    FUN_801227fc(0xffffffff,puVar3,PTR_DAT_806836e0,0);
    FUN_805f2918(&DAT_80767a60);
  }
  return 0;
}


/* 0x80184884 */

undefined4 FUN_80184884(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint local_48 [4];
  undefined1 auStack_38 [24];

  iVar1 = FUN_801d9670();
  puVar5 = (uint *)0x0;
  if (iVar1 == 0) {
    FUN_801800ac(s_Multiple_Spanning_Tree__MST__Inf_80742af8);
    FUN_801227fc(0xffffffff,&DAT_80697624,&DAT_80767a64,0);
    FUN_805f2918(&DAT_80767a68);
    uVar2 = 0;
  }
  else {
    uVar6 = 0xffffffff;
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar1 == 0xd6) {
        uVar6 = 0;
      }
      else if (iVar1 < 0xd7) {
        if (iVar1 == 0xd1) {
          puVar5 = (uint *)(param_2 + 8);
        }
      }
      else if (iVar1 == 0xd7) {
        uVar6 = *(undefined4 *)(param_2 + 8);
      }
    }
    if (puVar5 == (uint *)0x0) {
      uVar3 = 0;
      puVar5 = local_48;
      do {
        *puVar5 = 0;
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar3 < 3);
      uVar4 = 1;
      uVar3 = 1;
      do {
        iVar1 = FUN_800d73b4(uVar3);
        if ((iVar1 != 0) && (uVar3 != 0 && uVar3 < 0x61)) {
          local_48[uVar3 - 1 >> 5] = local_48[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
        }
        uVar4 = uVar4 + 1;
        uVar3 = (uint)uVar4;
      } while (uVar4 < 0x61);
      puVar5 = local_48;
    }
    FUN_805f2cf0(auStack_38,&DAT_80767a6c,uVar6);
    iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_38);
    if (iVar1 == 0) {
      FUN_80174434(param_1,0x68c,uVar6);
      uVar2 = 2;
    }
    else {
      FUN_801800ac(s_Status_and_Counters___MST_Instan_80742b94);
      FUN_801227fc(0xffffffff,&DAT_80697f7c,s_MSTP_INSTANCE_80747a2c,auStack_38);
      uVar4 = 1;
      FUN_805f2918(&DAT_80767a70);
      do {
        uVar3 = (uint)uVar4;
        if ((puVar5 == (uint *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
          uVar3 = 0;
        }
        else {
          uVar3 = puVar5[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          FUN_805f2cf0(auStack_38,s__ld__hu_80767a74,uVar6,uVar4);
          FUN_801227fc(0xffffffff,&DAT_8069804c,&DAT_80767a7c,auStack_38);
          FUN_805f2918(&DAT_80767a80);
        }
        uVar4 = uVar4 + 1;
        uVar2 = 0;
      } while (uVar4 < 0x61);
    }
  }
  return uVar2;
}


/* 0x80184b58 */

undefined4 FUN_80184b58(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 auStack_20 [16];

  puVar3 = (undefined *)0x0;
  puVar2 = (undefined *)0x0;
  if (DAT_8079789b == '\x02') {
    puVar3 = &DAT_80695c58;
    puVar2 = &DAT_806961d4;
  }
  else if (DAT_8079789b == '\x03') {
    puVar3 = (undefined *)0x80697998;
    puVar2 = (undefined *)0x80697e10;
  }
  else if (DAT_8079789b == '\0') {
    puVar3 = (undefined *)0x80694f70;
    puVar2 = (undefined *)0x806952e4;
  }
  FUN_805f2cf0(auStack_20,&DAT_80767a84,param_2);
  FUN_801227fc(0xffffffff,puVar3,&DAT_80767a88,auStack_20);
  FUN_805f2918(&DAT_80767a8c);
  iVar1 = FUN_8011f158(puVar2);
  if (iVar1 != 0) {
    FUN_8011f20c(0xffffffff,puVar2,0,0);
    FUN_805f2918(&DAT_80767a90);
  }
  FUN_8011f4b4(0xffffffff,puVar2,0,0);
  FUN_805f2918(&DAT_80767a94);
  FUN_8011efb8(0xffffffff,puVar2,0);
  FUN_805f2918(&DAT_80767a98);
  FUN_801211f4(0xffffffff,puVar2,&DAT_80767a9c,auStack_20,0);
  FUN_805f2918(&DAT_80767aa0);
  return 0;
}


/* 0x80184ccc */

undefined4 FUN_80184ccc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  ushort uVar4;
  undefined *puVar5;

  pcVar3 = (char *)0x0;
  if (param_3 != 1) {
    iVar1 = FUN_801d9670();
    if (iVar1 == 0) {
      if (DAT_8079789b == '\x03') {
        pcVar3 = s_Multiple_Spanning_Tree__MST__Inf_80742af8;
        puVar5 = &DAT_80697624;
      }
      else if (DAT_8079789b == '\x02') {
        pcVar3 = s_Rapid_Spanning_Tree__RSTP__Infor_80742820;
        puVar5 = &DAT_80695ba0;
      }
      else {
        pcVar3 = s_Regular_Spanning_Tree_Informatio_80742774;
        puVar5 = &DAT_80694f08;
      }
      FUN_801800ac(pcVar3);
      FUN_801227fc(0xffffffff,puVar5,&DAT_80767aa4,0);
      FUN_805f2918(&DAT_80767aa8);
    }
    else {
      if (DAT_8079789b == '\x02') {
        pcVar3 = s_Status_and_Counters___RSTP_Port__80742848;
      }
      else if (DAT_8079789b == '\x03') {
        pcVar3 = s_Status_and_Counters___CST_Port_s_80742b5c;
      }
      else if (DAT_8079789b == '\0') {
        pcVar3 = s_Status_and_Counters___STP_Port_s_80742798;
      }
      FUN_801800ac(pcVar3);
      uVar4 = 1;
      do {
        uVar2 = (uint)uVar4;
        if ((param_2 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_2) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          FUN_80184b58(param_1,uVar4,param_3);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x61);
    }
  }
  return 0;
}


/* 0x80184ea8 */

undefined4 FUN_80184ea8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined *puVar6;
  ushort uVar7;
  uint local_28 [4];

  if (param_3 == 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_801d9670();
    uVar4 = 0;
    if (iVar2 == 0) {
      if (DAT_8079789b == '\x03') {
        pcVar5 = s_Multiple_Spanning_Tree__MST__Inf_80742af8;
        puVar6 = &DAT_80697624;
      }
      else if (DAT_8079789b == '\x02') {
        pcVar5 = s_Rapid_Spanning_Tree__RSTP__Infor_80742820;
        puVar6 = &DAT_80695ba0;
      }
      else {
        pcVar5 = s_Regular_Spanning_Tree_Informatio_80742774;
        puVar6 = &DAT_80694f08;
      }
      FUN_801800ac(pcVar5);
      FUN_801227fc(0xffffffff,puVar6,&DAT_80767aac,0);
      FUN_805f2918(&DAT_80767ab0);
      uVar1 = 0;
    }
    else {
      puVar3 = local_28;
      do {
        *puVar3 = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      uVar7 = 1;
      uVar4 = 1;
      do {
        iVar2 = FUN_800d73b4(uVar4);
        if ((iVar2 != 0) && (uVar4 != 0 && uVar4 < 0x61)) {
          local_28[uVar4 - 1 >> 5] = local_28[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
        }
        uVar7 = uVar7 + 1;
        uVar4 = (uint)uVar7;
      } while (uVar7 < 0x61);
      uVar1 = FUN_80184ccc(param_1,local_28,param_3);
    }
  }
  return uVar1;
}


/* 0x80185044 */

undefined4 FUN_80185044(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_40 [40];

  if (param_3 != 1) {
    iVar1 = FUN_801d9670();
    pcVar6 = (char *)0x0;
    if (iVar1 == 0) {
      if (DAT_8079789b == '\x03') {
        pcVar6 = s_Multiple_Spanning_Tree__MST__Inf_80742af8;
        puVar3 = &DAT_80697624;
      }
      else if (DAT_8079789b == '\x02') {
        pcVar6 = s_Rapid_Spanning_Tree__RSTP__Infor_80742820;
        puVar3 = &DAT_80695ba0;
      }
      else {
        pcVar6 = s_Regular_Spanning_Tree_Informatio_80742774;
        puVar3 = &DAT_80694f08;
      }
      FUN_801800ac(pcVar6);
      FUN_801227fc(0xffffffff,puVar3,&DAT_80767ab4,0);
      puVar3 = &DAT_80767ab8;
    }
    else {
      uVar4 = 0xff;
      uVar5 = 0;
      if (DAT_8079789b != '\x03') {
        return 0;
      }
      iVar1 = FUN_80174d10(param_2,0xdc);
      if (iVar1 == 0) {
        iVar1 = FUN_80174d10(param_2,0xdd);
        if (iVar1 == 0) {
          iVar1 = FUN_80174d10(param_2,0xde);
          if (iVar1 != 0) {
            uVar4 = *(uint *)(*(int *)(iVar1 + 0x1c) + 8);
            uVar5 = 3;
            pcVar6 = s_Status_and_Counters___MST_Instan_807428e8;
          }
        }
        else {
          uVar4 = 0;
          pcVar6 = s_Status_and_Counters___IST_Region_807428b0;
          uVar5 = 2;
        }
      }
      else {
        uVar4 = 0;
        pcVar6 = s_Status_and_Counters___CST_Root_C_80742880;
        uVar5 = 1;
      }
      uVar4 = uVar4 & 0xffff;
      FUN_805f2cf0(auStack_40,&DAT_80767abc,uVar4);
      iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_40);
      if (iVar1 == 0) {
        FUN_80174434(param_1,0x68c,uVar4);
        return 2;
      }
      FUN_801800ac(pcVar6);
      FUN_805f2cf0(auStack_40,s__hu__d_80767ac0,uVar4,uVar5);
      FUN_801227fc(0xffffffff,&DAT_80698428,&DAT_80767ac8,auStack_40);
      iVar1 = 0;
      FUN_805f2918(&DAT_80767acc);
      FUN_8011f4b4(0xffffffff,&DAT_80698358,0,0);
      FUN_805f2918(&DAT_80767ad0);
      FUN_8011efb8(0xffffffff,&DAT_80698358,0);
      FUN_805f2918(&DAT_80767ad4);
      while( true ) {
        iVar2 = FUN_80206a68(uVar4,uVar5,iVar1);
        if (iVar2 == 0) break;
        FUN_805f2cf0(auStack_40,s__hu__d__d_80767ad8,uVar4,uVar5,iVar1);
        FUN_801211f4(0xffffffff,&DAT_80698358,&DAT_80767ae4,auStack_40,0);
        iVar1 = iVar1 + 1;
        FUN_805f2918(&DAT_80767ae8);
      }
      puVar3 = &DAT_80767aec;
    }
    FUN_805f2918(puVar3);
  }
  return 0;
}


/* 0x80185310 */

undefined4 FUN_80185310(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 auStack_48 [40];

  FUN_805f2cf0(auStack_48,&DAT_80767af0,param_3);
  iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_48);
  if (iVar1 == 0) {
    FUN_80174434(param_1,0x68c,param_3);
    uVar2 = 2;
  }
  else {
    pcVar3 = s_Status_and_Counters___MSTI_Port__80742d28;
    if (param_3 == 0) {
      pcVar3 = s_Status_and_Counters___CIST_Port__80742ce8;
    }
    uVar5 = 1;
    FUN_801800ac(pcVar3);
    do {
      uVar4 = (uint)uVar5;
      if ((param_4 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + param_4) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        FUN_805f2cf0(auStack_48,&DAT_80767af4,param_3);
        FUN_801227fc(0xffffffff,&DAT_80697f7c,s_MSTP_INSTANCE_80747a2c,auStack_48);
        uVar4 = 8;
        FUN_805f2918(&DAT_80767af8);
        FUN_805f2cf0(auStack_48,&DAT_80767afc,uVar5);
        FUN_801227fc(0xffffffff,&DAT_80697fe4,s_STP_PORT_807468b0,auStack_48);
        FUN_805f2918(&DAT_80767b00);
        FUN_8011f4b4(0xffffffff,&DAT_806985c8,0,0);
        FUN_805f2918(&DAT_80767b04);
        FUN_8011efb8(0xffffffff,&DAT_806985c8,0);
        FUN_805f2918(&DAT_80767b08);
        if (param_3 == 0) {
          uVar4 = 0x15;
        }
        iVar1 = 1;
        if (1 < uVar4) {
          do {
            FUN_805f2cf0(auStack_48,s__hu__d__d_80767b0c,param_3,uVar5,iVar1);
            FUN_801211f4(0xffffffff,&DAT_806985c8,&DAT_80767b18,auStack_48,0);
            iVar1 = iVar1 + 1;
            FUN_805f2918(&DAT_80767b1c);
          } while (iVar1 < (int)uVar4);
        }
        FUN_805f2918(&DAT_80767b20);
      }
      uVar5 = uVar5 + 1;
      uVar2 = 0;
    } while (uVar5 < 0x61);
  }
  return uVar2;
}


/* 0x80185588 */

undefined4 FUN_80185588(undefined4 param_1,undefined4 param_2,short param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 auStack_30 [24];

  FUN_805f2cf0(auStack_30,&DAT_80767b24,param_3);
  iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_30);
  if (iVar1 == 0) {
    FUN_80174434(param_1,0x68c,param_3);
    uVar2 = 2;
  }
  else {
    pcVar3 = s_Status_and_Counters___MST_Instan_80742c58;
    if (param_3 == 0) {
      pcVar3 = s_Status_and_Counters___CIST_Commo_80742c18;
    }
    uVar4 = 8;
    FUN_801800ac(pcVar3);
    FUN_801227fc(0xffffffff,&DAT_80697f7c,s_MSTP_INSTANCE_80747a2c,auStack_30);
    FUN_805f2918(&DAT_80767b28);
    FUN_8011f4b4(0xffffffff,&DAT_806984f8,0,0);
    FUN_805f2918(&DAT_80767b2c);
    FUN_8011efb8(0xffffffff,&DAT_806984f8,0);
    FUN_805f2918(&DAT_80767b30);
    if (param_3 == 0) {
      uVar4 = 0x15;
    }
    iVar1 = 1;
    if (1 < uVar4) {
      do {
        FUN_805f2cf0(auStack_30,s__hu__d_80767b34,param_3,iVar1);
        FUN_801211f4(0xffffffff,&DAT_806984f8,&DAT_80767b3c,auStack_30,0);
        iVar1 = iVar1 + 1;
        FUN_805f2918(&DAT_80767b40);
      } while (iVar1 < (int)uVar4);
    }
    FUN_805f2918(&DAT_80767b44);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8018571c */

void FUN_8018571c(void)

{
  int iVar1;
  undefined1 auStack_28 [24];

  FUN_801800ac(s_Status_and_Counters___MSTP_Bridg_80742bd4);
  iVar1 = 1;
  FUN_805f2918(&DAT_80767b48);
  FUN_8011f4b4(0xffffffff,&DAT_806984f8,0,0);
  FUN_805f2918(&DAT_80767b4c);
  FUN_8011efb8(0xffffffff,&DAT_806984f8,0);
  FUN_805f2918(&DAT_80767b50);
  do {
    FUN_805f2cf0(auStack_28,s__hu__d_80767b54,0xff,iVar1);
    FUN_801211f4(0xffffffff,&DAT_806984f8,&DAT_80767b5c,auStack_28,0);
    iVar1 = iVar1 + 1;
    FUN_805f2918(&DAT_80767b60);
  } while (iVar1 < 0x15);
  FUN_805f2918(&DAT_80767b64);
  return;
}


/* 0x8018580c */

undefined4 FUN_8018580c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;

  if (param_3 != 1) {
    iVar1 = FUN_801d9670();
    iVar4 = 0;
    if (iVar1 == 0) {
      if (DAT_8079789b == '\x03') {
        pcVar2 = s_Multiple_Spanning_Tree__MST__Inf_80742af8;
        puVar5 = &DAT_80697624;
      }
      else if (DAT_8079789b == '\x02') {
        pcVar2 = s_Rapid_Spanning_Tree__RSTP__Infor_80742820;
        puVar5 = &DAT_80695ba0;
      }
      else {
        pcVar2 = s_Regular_Spanning_Tree_Informatio_80742774;
        puVar5 = &DAT_80694f08;
      }
      FUN_801800ac(pcVar2);
      FUN_801227fc(0xffffffff,puVar5,&DAT_80767b68,0);
      FUN_805f2918(&DAT_80767b6c);
    }
    else {
      uVar3 = 0xff;
      for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
        iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
        if (iVar1 == 0xd1) {
          param_2 = *(int *)(param_2 + 0x1c);
          iVar4 = param_2 + 8;
        }
        else if (iVar1 == 0xd5) {
          param_2 = *(int *)(param_2 + 0x1c);
          uVar3 = *(uint *)(param_2 + 8);
        }
      }
      if (uVar3 == 0xff || iVar4 == 0) {
        if (uVar3 == 0xff) {
          FUN_8018571c(param_1,param_3);
        }
        else {
          FUN_80185588(param_1,param_3,uVar3 & 0xffff);
        }
      }
      else {
        FUN_80185310(param_1,param_3,uVar3 & 0xffff);
      }
    }
  }
  return 0;
}


/* 0x8018599c */

undefined4 FUN_8018599c(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint local_18 [2];

  uVar1 = FUN_805f5d54(0,1);
  iVar2 = FUN_80135840(&DAT_807468ac,s_STP_TRAP__s_80747964,&DAT_80767b94,local_18);
  if (iVar2 == 0) {
    local_18[0] = 0;
  }
  FUN_801800ac(s_Status_and_Counters___STP_Traps_I_807427d0);
  FUN_8011f4b4(uVar1,&DAT_806948f0,0,0);
  FUN_805f2cb4(uVar1,&DAT_80767b98);
  FUN_8011efb8(uVar1,&DAT_806948f0,0);
  FUN_805f2cb4(uVar1,&DAT_80767b9c);
  iVar2 = FUN_8016ede4(&DAT_80699ab4,0);
  if (iVar2 != 0) {
    pcVar3 = s_Disabled_80767b78;
    if ((local_18[0] & 0x80) != 0) {
      pcVar3 = s_Enabled_80767b70;
    }
    FUN_805f2cb4(uVar1,s___22s_____8s_80767b84,iVar2,pcVar3);
  }
  FUN_805f2cb4(uVar1,&DAT_80767ba0);
  return 0;
}


/* 0x80185ab8 */

undefined4 FUN_80185ab8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  undefined1 auStack_40 [4];
  uint *local_3c;
  undefined1 auStack_38 [4];
  uint local_34;
  int local_30 [2];
  undefined1 auStack_28 [16];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_40,&local_3c,auStack_38);
    iVar1 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,&DAT_80767ba4,&local_34);
    if (iVar1 == 0) {
      return 2;
    }
    if (local_34 != DAT_8079789b) {
      FUN_805f2918(&DAT_80767ba8,s_STP_version_was_changed__To_acti_80795684);
    }
    iVar1 = FUN_80135840(&DAT_807468ac,s_INIT__s_8074764c,&DAT_80767bac,local_30);
    uVar5 = 0;
    if (iVar1 == 0) {
      return 2;
    }
    puVar8 = local_3c;
    do {
      *puVar8 = 0;
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar8 = local_3c;
    do {
      uVar5 = uVar5 + 1;
      *puVar8 = ~*puVar8;
      puVar8 = puVar8 + 1;
    } while (uVar5 < 3);
    iVar1 = FUN_80174d10(param_2,0xd1);
    uVar5 = 0;
    if (iVar1 != 0) {
      puVar8 = (uint *)(iVar1 + 8);
      do {
        uVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        uVar5 = uVar5 + 1;
        *local_3c = *local_3c & uVar4;
        local_3c = local_3c + 1;
      } while (uVar5 < 3);
    }
    iVar1 = FUN_80174d10(param_2,0xcd);
    if (iVar1 != 0) {
      uVar2 = FUN_8018599c();
      return uVar2;
    }
    iVar1 = FUN_8017ff80(param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_80184728(param_1,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xcf);
    if (iVar1 != 0) {
      uVar2 = FUN_80184ea8(param_1,iVar1,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xd2);
    if (iVar1 != 0) {
      iVar1 = FUN_80174d10(param_2,0xd1);
      uVar2 = FUN_80184ccc(param_1,iVar1 + 8,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xce);
    if (iVar1 != 0) {
      uVar2 = FUN_80185044(param_1,iVar1,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xd0);
    if (iVar1 != 0) {
      uVar2 = FUN_8018580c(param_1,iVar1,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xdb);
    if (iVar1 != 0) {
      iVar1 = FUN_80174d10(param_2,0xda);
      if (iVar1 != 0) {
        uVar2 = FUN_801845f0(param_1,param_2,param_3);
        return uVar2;
      }
      iVar1 = FUN_80174d10(param_2,0xd6);
      if (iVar1 != 0) {
        uVar2 = FUN_801843d0(param_1,param_2,param_3,0);
        return uVar2;
      }
      iVar1 = FUN_80174d10(param_2,0xd7);
      if (iVar1 != 0) {
        uVar2 = FUN_801843d0(param_1,param_2,param_3,*(undefined4 *)(iVar1 + 8));
        return uVar2;
      }
    }
    iVar3 = 0;
    iVar1 = FUN_80174d10(param_2,0xdf);
    if (iVar1 != 0) {
      uVar2 = FUN_80184884(param_1,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xda);
    if (iVar1 != 0) {
      uVar2 = FUN_801844b8(param_1,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_80174d10(param_2,0xd6);
    if ((iVar1 == 0) && (iVar3 = FUN_80174d10(param_2,0xd7), iVar3 == 0)) {
      iVar1 = FUN_80174d10(param_2,0xd3);
      if (iVar1 == 0) {
        if (DAT_8079789b == 3) {
          FUN_801800ac(s_Multiple_Spanning_Tree__MST__Inf_80742af8);
          FUN_801227fc(0xffffffff,&DAT_80697624,&DAT_80767be4,0);
          FUN_805f2918(&DAT_80767be8);
          if (local_30[0] != 1) {
            return 0;
          }
          if (DAT_80694b60 != 0) {
            FUN_801227fc(0xffffffff,&DAT_80694b60,&DAT_80767bec,0);
            FUN_805f2918(&DAT_80767bf0);
          }
          FUN_80121734(0xffffffff,&DAT_806970dc,0,0,0);
          puVar6 = &DAT_80767bf4;
        }
        else if (DAT_8079789b == 2) {
          FUN_801800ac(s_Rapid_Spanning_Tree__RSTP__Infor_80742820);
          FUN_801227fc(0xffffffff,&DAT_80695ba0,&DAT_80767bf8,0);
          FUN_805f2918(&DAT_80767bfc);
          if (local_30[0] != 1) {
            return 0;
          }
          if (DAT_80694b60 != 0) {
            FUN_801227fc(0xffffffff,&DAT_80694b60,&DAT_80767c00,0);
            FUN_805f2918(&DAT_80767c04);
          }
          FUN_80121734(0xffffffff,&DAT_80695894,0,0,0);
          puVar6 = &DAT_80767c08;
        }
        else {
          FUN_801800ac(s_Regular_Spanning_Tree_Informatio_80742774);
          FUN_801227fc(0xffffffff,&DAT_80694f08,&DAT_80767c0c,0);
          FUN_805f2918(&DAT_80767c10);
          if (local_30[0] != 1) {
            return 0;
          }
          FUN_80121734(0xffffffff,&DAT_80694c64,0,0,0);
          puVar6 = &DAT_80767c14;
        }
      }
      else {
        iVar1 = FUN_80174d10(param_2,0xd4);
        if (iVar1 == 0) {
          FUN_801800ac(s_Status_and_Counters___STP_Port_s_80742da0);
          FUN_801227fc(0xffffffff,&DAT_8069498c,&DAT_80767bdc,0);
          puVar6 = &DAT_80767be0;
        }
        else {
          piVar9 = (int *)(iVar1 + 8);
          FUN_801800ac(s_Status_and_Counters___STP_BPDU_P_80742d68);
          FUN_801227fc(0xffffffff,&DAT_8069498c,&DAT_80767bb8,0);
          FUN_805f2918(&DAT_80767bbc);
          FUN_805f2918(&DAT_80767bc0);
          FUN_8011f4b4(0xffffffff,&DAT_80697144,0,0);
          FUN_805f2918(&DAT_80767bc4);
          FUN_8011efb8(0xffffffff,&DAT_80697144,0);
          FUN_805f2918(&DAT_80767bc8);
          uVar5 = 0;
          if (piVar9 != (int *)0x0) {
            piVar7 = piVar9;
            do {
              if (*piVar7 != 0) {
                iVar1 = FUN_800eed0c(*piVar7);
                uVar4 = uVar5 * 0x20 + iVar1 + 1;
                uVar5 = uVar4 & 0xffff;
                if (uVar4 < 0x61) goto LAB_80185f80;
                break;
              }
              uVar5 = uVar5 + 1;
              piVar7 = piVar7 + 1;
            } while (uVar5 < 3);
          }
          uVar5 = 0xffff;
LAB_80185f80:
          if (uVar5 != 0 && uVar5 < 0x61) {
            do {
              FUN_805f2cf0(auStack_28,&DAT_80767bcc,uVar5);
              FUN_801211f4(0xffffffff,&DAT_80697144,&DAT_80767bd0,auStack_28,0);
              FUN_805f2918(&DAT_80767bd4);
              for (; uVar5 < 0x60; uVar5 = uVar5 + 1) {
                uVar4 = uVar5 + 1;
                if ((1 << (uVar5 & 0x1f) & piVar9[uVar5 >> 5]) != 0) {
                  uVar5 = uVar4 & 0xffff;
                  if (uVar4 < 0x61) goto LAB_80186044;
                  break;
                }
              }
              uVar5 = 0xffff;
LAB_80186044:
            } while (uVar5 != 0 && uVar5 < 0x61);
          }
          puVar6 = &DAT_80767bd8;
        }
      }
    }
    else {
      if (local_30[0] != 2) {
        uVar2 = 0;
        if (iVar3 != 0) {
          uVar2 = *(undefined4 *)(iVar3 + 8);
        }
        uVar2 = FUN_80184200(param_1,param_2,param_3,uVar2);
        return uVar2;
      }
      FUN_801800ac(s_MST_Instance_Information_80742b24);
      FUN_801227fc(0xffffffff,&DAT_80697624,&DAT_80767bb0,0);
      puVar6 = &DAT_80767bb4;
    }
    FUN_805f2918(puVar6);
  }
  return 0;
}


/* 0x801862b8 */

undefined4 FUN_801862b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;

  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___General_Sy_8067b5b8);
    FUN_80122bd4(0xffffffff,&DAT_8067b5a0);
    FUN_805f2918(s_System_Contact___80767c18);
    puVar2 = (undefined1 *)FUN_801379a0();
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = FUN_805e5490(puVar2);
      if (iVar3 != 0) {
        iVar3 = FUN_805e5490(puVar2);
        pcVar7 = &DAT_80767c34;
        puVar6 = puVar2;
        for (; 0 < iVar3; iVar3 = iVar3 + -0x37) {
          uVar4 = FUN_805e5490(puVar6);
          puVar5 = puVar6 + 0x37;
          if (uVar4 < 0x38) {
            FUN_805f2918(&DAT_80767c40,pcVar7,puVar6);
          }
          else {
            uVar1 = *puVar5;
            *puVar5 = 0;
            FUN_805f2918(s__s_s_80767c38,pcVar7,puVar6);
            *puVar5 = uVar1;
            puVar6 = puVar5;
          }
          pcVar7 = s__80767c48;
        }
      }
      if (puVar2 != (undefined1 *)0x0) {
        FUN_805f84f8(puVar2);
      }
    }
    FUN_805f2918(s_System_Location___80767c60);
    puVar2 = (undefined1 *)FUN_80137be0();
    if (puVar2 != (undefined1 *)0x0) {
      iVar3 = FUN_805e5490(puVar2);
      if (iVar3 != 0) {
        iVar3 = FUN_805e5490(puVar2);
        pcVar7 = &DAT_80767c7c;
        puVar6 = puVar2;
        for (; 0 < iVar3; iVar3 = iVar3 + -0x37) {
          uVar4 = FUN_805e5490(puVar6);
          puVar5 = puVar6 + 0x37;
          if (uVar4 < 0x38) {
            FUN_805f2918(&DAT_80767c88,pcVar7,puVar6);
          }
          else {
            uVar1 = *puVar5;
            *puVar5 = 0;
            FUN_805f2918(s__s_s_80767c80,pcVar7,puVar6);
            *puVar5 = uVar1;
            puVar6 = puVar5;
          }
          pcVar7 = s__80767c90;
        }
      }
      if (puVar2 != (undefined1 *)0x0) {
        FUN_805f84f8(puVar2);
      }
    }
    FUN_805f2918(&DAT_80767ca8);
    FUN_80122bd4(0xffffffff,&DAT_8067b608);
    FUN_805f2918(&DAT_80767cac);
  }
  return 0;
}


/* 0x801864fc */

undefined4 FUN_801864fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];

  if (param_3 != 1) {
    FUN_805f2918(&DAT_80767cb0);
    iVar1 = FUN_80174d84(param_2,0x1d);
    if (iVar1 == 0) {
      uVar2 = FUN_800e33b4(1);
      uVar3 = FUN_800e33b4(5);
      iVar1 = FUN_800e33b4(0x3c);
      uVar4 = FUN_800e3488(local_18);
      FUN_805f2918(s__ld_percent_busy__from__ld_sec_a_80767d24,uVar4,local_18[0]);
      FUN_805f2918(s_1_sec_ave___ld_percent_busy_80767d48,uVar2);
      FUN_805f2918(s_5_sec_ave___ld_percent_busy_80767d68,uVar3);
      if (iVar1 != 0) {
        FUN_805f2918(s_1_min_ave___ld_percent_busy_80767d88,iVar1);
      }
    }
    else {
      local_18[0] = *(undefined4 *)(iVar1 + 8);
      iVar1 = FUN_800e33b4();
      if (iVar1 == 0) {
        FUN_805f2918(s_We_cannot_calculate_an_average_b_80767cd4);
      }
      else {
        FUN_805f2918(s__ld_100_busy__for_past__ld_sec_80767cb4,iVar1,local_18[0]);
      }
    }
    FUN_805f2918(&DAT_80767da8);
  }
  return 0;
}


/* 0x80186630 */

undefined4 FUN_80186630(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  ushort uVar6;
  undefined1 auStack_90 [16];
  short asStack_80 [52];
  undefined1 auStack_18 [4];
  uint *local_14;
  undefined1 auStack_10 [8];

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_18,&local_14,auStack_10);
    uVar4 = 0;
    puVar2 = local_14;
    do {
      *puVar2 = 0;
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    puVar2 = local_14;
    do {
      uVar4 = uVar4 + 1;
      *puVar2 = ~*puVar2;
      puVar2 = puVar2 + 1;
    } while (uVar4 < 3);
    iVar1 = FUN_80174d10(param_2,0xa1);
    uVar4 = 0;
    if (iVar1 != 0) {
      puVar5 = (uint *)(iVar1 + 8);
      puVar2 = local_14;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar4 = uVar4 + 1;
        *puVar2 = *puVar2 & uVar3;
        puVar2 = puVar2 + 1;
      } while (uVar4 < 3);
    }
    FUN_800d7cac(asStack_80);
    uVar6 = 1;
    uVar4 = 1;
    do {
      if ((asStack_80[uVar4] == 0) && (uVar4 != 0 && uVar4 < 0x61)) {
        local_14[uVar4 - 1 >> 5] = local_14[uVar4 - 1 >> 5] & ~(1 << (uVar4 - 1 & 0x1f));
      }
      uVar6 = uVar6 + 1;
      uVar4 = (uint)uVar6;
    } while (uVar6 < 0x31);
    FUN_801800ac(PTR_s_Load_Balancing____806837bc);
    FUN_805f2cf0(auStack_90,&DAT_80767dac,0x30);
    FUN_80121734(0xffffffff,&DAT_806837a4,0,auStack_90,0);
    FUN_805f2918(&DAT_80767db0);
  }
  return 0;
}


/* 0x801867c8 */

undefined4 FUN_801867c8(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar9;
  undefined *puVar5;
  short sVar8;
  uint *puVar6;
  undefined *puVar7;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint local_198 [4];
  undefined1 auStack_188 [79];
  undefined1 local_139;
  char local_138 [80];
  undefined1 local_e8 [24];
  undefined1 local_d0 [24];
  undefined1 auStack_b8 [4];
  uint *local_b4;
  undefined1 auStack_b0 [8];
  uint local_a8 [4];
  uint local_98 [15];
  undefined1 local_59;
  uint local_58;
  undefined1 auStack_54 [4];
  uint local_50 [3];
  int local_44;
  int local_3c;
  undefined4 local_34;
  undefined1 *local_2c;

  uVar17 = 1;
  local_34 = FUN_805f5d54(0,1);
  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_b8,&local_b4,auStack_b0);
    local_44 = FUN_80174e0c(param_2,0x55);
    iVar2 = FUN_80174dd0(param_2,0x54);
    local_3c = FUN_80174d10(param_2,0x56);
    if (local_44 != 0 && iVar2 != 0) {
      return 3;
    }
    if (iVar2 == 0) {
      uVar18 = 0;
      local_2c = auStack_188;
      do {
        if (local_44 == 0) {
          FUN_805f2cf0(auStack_188,&DAT_80767dd0,s_Status_and_Counters___VLAN_Infor_807386e4);
          puVar16 = local_198;
          uVar10 = 0;
          puVar6 = puVar16;
          do {
            *puVar6 = 0;
            uVar10 = uVar10 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar10 < 3);
          uVar10 = 0;
          puVar6 = puVar16;
          do {
            uVar10 = uVar10 + 1;
            *puVar6 = ~*puVar6;
            puVar6 = puVar6 + 1;
          } while (uVar10 < 3);
LAB_80186b84:
          FUN_801800ac(auStack_188);
          if (local_44 == 0) {
            FUN_80122bd4(0xffffffff,&DAT_8068722c);
            FUN_805f2cb4(local_34,&DAT_80767dd4);
            cVar9 = FUN_8015b840(3,0);
            if (cVar9 == '\0') {
              return 0;
            }
          }
          if (local_3c != 0) {
            local_138[0] = '\0';
            FUN_8023466c(uVar17,0,local_138,0x28);
            if (local_138[0] != '\0') {
              FUN_805f2918(s_Port_name___s_80767dd8,local_138);
            }
          }
          FUN_805f2cb4(local_34,&DAT_80767dec);
          puVar5 = &DAT_8067d008;
          if (local_3c != 0) {
            puVar5 = &DAT_8067d070;
          }
          FUN_8011f4b4(0xffffffff,*(undefined4 *)(puVar5 + 0x2c),0,0);
          FUN_805f2cb4(local_34,&DAT_80767df0);
          puVar5 = &DAT_8067d008;
          if (local_3c != 0) {
            puVar5 = &DAT_8067d070;
          }
          FUN_8011efb8(0xffffffff,*(undefined4 *)(puVar5 + 0x2c),0);
          FUN_805f2cb4(local_34,&DAT_80767df4);
          local_d0[0] = 0;
LAB_80186ecc:
          if ((param_1 == 0) || (*(short *)(param_1 + 0x100) == 0)) {
            puVar5 = &DAT_8067d008;
            if (local_3c != 0) {
              puVar5 = &DAT_8067d070;
            }
            iVar2 = FUN_80155b40(param_1,puVar5,local_d0);
            if (iVar2 != 0) {
              FUN_805f3c44(iVar2,s__ld__ld_80767df8,&local_58,&local_58);
              sVar8 = FUN_800addbc(local_58 & 0xffff);
              if (sVar8 != 0) {
                FUN_800ac888(sVar8,local_b4);
                if (local_3c != 0) {
                  puVar16 = local_198;
                  uVar10 = 0;
                  puVar6 = puVar16;
                  do {
                    *puVar6 = 0;
                    uVar10 = uVar10 + 1;
                    puVar6 = puVar6 + 1;
                  } while (uVar10 < 3);
                  if (uVar17 != 0 && uVar17 < 0x61) {
                    puVar16[uVar18 >> 5] = puVar16[uVar18 >> 5] | 1 << (uVar18 & 0x1f);
                  }
                  uVar10 = 0;
                  puVar12 = (undefined4 *)(param_1 + 0x1c4);
                  do {
                    *puVar12 = 0;
                    uVar10 = uVar10 + 1;
                    puVar12 = puVar12 + 1;
                  } while (uVar10 < 3);
                  if (uVar17 != 0 && uVar17 < 0x61) {
                    puVar6 = (uint *)((uVar18 >> 5) * 4 + param_1 + 0x1c4);
                    *puVar6 = *puVar6 | 1 << (uVar18 & 0x1f);
                  }
                  *(short *)(param_1 + 0x1216) = sVar8;
                }
                uVar10 = 0;
                puVar6 = local_b4;
                puVar14 = puVar16;
                do {
                  uVar13 = *puVar14;
                  puVar14 = puVar14 + 1;
                  uVar10 = uVar10 + 1;
                  *puVar6 = *puVar6 & uVar13;
                  puVar6 = puVar6 + 1;
                } while (uVar10 < 3);
                if (local_44 != 0) goto code_r0x80186e24;
                goto LAB_80186e68;
              }
              goto LAB_80187248;
            }
          }
          goto LAB_80186ee0;
        }
        puVar16 = (uint *)(local_44 + 8);
        FUN_805f2cf0(local_2c,s__s___for_ports_80795878,s_Status_and_Counters___VLAN_Infor_807386e4)
        ;
        if (local_3c == 0) {
          uVar10 = 1;
          iVar2 = FUN_805e5490(local_2c);
          iVar2 = 0x4c - iVar2;
          iVar15 = 0;
          if (0 < iVar2) {
            uVar13 = 0;
            do {
              if ((puVar16 == (uint *)0x0) || (uVar10 == 0 || 0x60 < uVar10)) {
                uVar11 = 0;
              }
              else {
                uVar11 = puVar16[uVar13 >> 5] & 1 << (uVar13 & 0x1f);
              }
              if (uVar11 == 0) {
                if (iVar15 == 2) {
                  iVar15 = -1;
                  FUN_805e5090(local_2c,&DAT_80767dc0);
                  FUN_805e5090(local_2c,local_a8);
                  iVar4 = FUN_805e5490(local_a8);
                  iVar2 = (iVar2 + -1) - iVar4;
                }
                else if (iVar15 < 3) {
                  if (iVar15 == 1) {
                    iVar15 = -1;
                  }
                }
                else {
                  iVar15 = -1;
                  FUN_805e5090(local_2c,&DAT_80767dc4);
                  FUN_805e5090(local_2c,local_a8);
                  iVar4 = FUN_805e5490(local_a8);
                  iVar2 = (iVar2 + -1) - iVar4;
                }
              }
              else {
                if (iVar15 == -1) {
                  FUN_805e5090(auStack_188,&DAT_80767db4);
                  iVar15 = 0;
                  iVar2 = iVar2 + -1;
                }
                bVar1 = iVar15 == 0;
                iVar15 = iVar15 + 1;
                if (bVar1) {
                  iVar15 = 1;
                  uVar3 = FUN_8016ede4(&DAT_8098fc40,uVar10);
                  FUN_805f2cf0(local_a8,&DAT_80767db8,uVar3);
                  FUN_805e54c0(auStack_188,local_a8,iVar2);
                  iVar4 = FUN_805e5490(local_a8);
                  iVar2 = iVar2 - iVar4;
                }
                else {
                  uVar3 = FUN_8016ede4(&DAT_8098fc40,uVar10);
                  FUN_805f2cf0(local_a8,&DAT_80767dbc,uVar3);
                }
              }
              uVar13 = uVar13 + 1;
              uVar10 = uVar10 + 1;
            } while (0 < iVar2 && uVar10 < 0x61);
          }
          if (iVar2 < 0) {
            FUN_805e52d0(local_a8,local_2c);
            local_59 = 0;
            FUN_805f2cf0(local_2c,s__s____80767dc8,local_a8);
            local_139 = 0;
          }
          else {
            local_139 = 0;
          }
          goto LAB_80186b84;
        }
        if ((puVar16 == (uint *)0x0) || (uVar17 == 0 || 0x60 < uVar17)) {
          uVar10 = 0;
        }
        else {
          uVar10 = puVar16[uVar18 >> 5] & 1 << (uVar18 & 0x1f);
        }
        if (uVar10 != 0) {
          FUN_8016df7c(local_a8,uVar17);
          FUN_805e5090(auStack_188,local_a8);
          goto LAB_80186b84;
        }
LAB_80186ee0:
        uVar17 = uVar17 + 1;
      } while ((local_3c != 0) && (uVar18 = uVar18 + 1, uVar17 < 0x60));
    }
    else {
      local_58 = *(uint *)(iVar2 + 8);
      sVar8 = FUN_800addbc(local_58 & 0xffff);
      if (sVar8 == 0) {
LAB_80187248:
        FUN_80174434(param_1,0x61d,local_58);
        return 2;
      }
      iVar2 = FUN_800adcac();
      uVar17 = 0;
      if (iVar2 == 0) goto LAB_80187248;
      puVar6 = local_b4;
      do {
        *puVar6 = 0;
        uVar17 = uVar17 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar17 < 3);
      uVar17 = 0;
      puVar6 = local_b4;
      do {
        uVar17 = uVar17 + 1;
        *puVar6 = ~*puVar6;
        puVar6 = puVar6 + 1;
      } while (uVar17 < 3);
      FUN_800ac888(sVar8,local_b4);
      FUN_805f2cf0(auStack_188,s__s___VLAN__ld_80767e04,
                   PTR_s_Status_and_Counters___VLAN_Infor_8067d32c,local_58);
      FUN_801800ac(auStack_188);
      local_e8[0] = 0;
      while ((param_1 == 0 || (*(short *)(param_1 + 0x100) == 0))) {
        iVar2 = FUN_80155b40(0,&DAT_8067d008,local_e8);
        if (iVar2 == 0) break;
        FUN_805f3c44(iVar2,s__ld__ld_80767e14,auStack_54,local_50);
        if (local_50[0] == local_58) {
          FUN_801227fc(0xffffffff,PTR_DAT_8067d034,PTR_DAT_8067d014,iVar2);
          FUN_805f2918(&DAT_80767e1c);
        }
      }
      FUN_805f2cf0(local_e8,s__ld_0_80767e20,local_58);
      FUN_80121734(0xffffffff,&DAT_8067d314,local_e8,0,0);
      iVar2 = FUN_800add78(sVar8);
      if (iVar2 != 0) {
        FUN_805f2cf0(local_e8,&DAT_80767e28,local_58);
        FUN_801569f4(param_1,&DAT_80686fa8,&DAT_80746770,local_e8,local_a8);
        FUN_801569f4(param_1,&DAT_80687010,&DAT_80746770,local_e8,local_98);
        FUN_800ac888(sVar8,local_b4);
        uVar17 = 0;
        puVar6 = local_b4;
        do {
          uVar17 = uVar17 + 1;
          *puVar6 = ~*puVar6;
          puVar6 = puVar6 + 1;
        } while (uVar17 < 3);
        uVar17 = 0;
        puVar6 = local_98;
        puVar16 = local_a8;
        do {
          uVar18 = *puVar16;
          puVar16 = puVar16 + 1;
          uVar17 = uVar17 + 1;
          *puVar6 = *puVar6 | uVar18;
          puVar6 = puVar6 + 1;
        } while (uVar17 < 3);
        uVar17 = 0;
        puVar16 = local_98;
        puVar6 = local_b4;
        do {
          uVar18 = *puVar16;
          puVar16 = puVar16 + 1;
          uVar17 = uVar17 + 1;
          *puVar6 = *puVar6 & uVar18;
          puVar6 = puVar6 + 1;
        } while (uVar17 < 3);
        uVar18 = 1;
        uVar17 = 0;
        do {
          uVar10 = FUN_800b4c40(uVar18 & 0xffff);
          if (((uVar10 & 0xffff) == local_58) && (uVar18 != 0 && uVar18 < 0x61)) {
            local_b4[uVar17 >> 5] = local_b4[uVar17 >> 5] | 1 << (uVar17 & 0x1f);
          }
          iVar2 = FUN_800de008(uVar18 & 0xffff);
          if (((iVar2 == 0) || (iVar2 = FUN_800d7c1c(uVar18 & 0xffff), iVar2 != 0)) &&
             (uVar18 != 0 && uVar18 < 0x61)) {
            local_b4[uVar17 >> 5] = local_b4[uVar17 >> 5] & ~(1 << (uVar17 & 0x1f));
          }
          uVar18 = uVar18 + 1;
          uVar17 = uVar17 + 1;
        } while (uVar18 < 0x61);
        uVar17 = 0;
        if (local_b4 == (uint *)0x0) {
          bVar1 = false;
        }
        else {
          do {
            uVar17 = uVar17 + 1;
            if (*local_b4 != 0) {
              bVar1 = true;
              goto LAB_80187288;
            }
            local_b4 = local_b4 + 1;
          } while (uVar17 < 3);
          bVar1 = false;
        }
LAB_80187288:
        if (bVar1) {
          FUN_805f2918(s__s_80767e2c,PTR_s_Overridden_Port_VLAN_configurati_8067d394);
          FUN_805f2cf0(local_e8,s__ld_0_80767e34,local_58);
          FUN_80121734(0xffffffff,&DAT_8067d37c,local_e8,0,0);
        }
      }
    }
    FUN_805f2918(&DAT_80767e3c);
  }
  return 0;
code_r0x80186e24:
  if (local_b4 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    uVar10 = 0;
    puVar6 = local_b4;
    do {
      uVar10 = uVar10 + 1;
      if (*puVar6 != 0) {
        bVar1 = true;
        goto LAB_80186e60;
      }
      puVar6 = puVar6 + 1;
    } while (uVar10 < 3);
    bVar1 = false;
  }
LAB_80186e60:
  if (bVar1) {
LAB_80186e68:
    puVar5 = &DAT_8067d008;
    if (local_3c != 0) {
      puVar5 = &DAT_8067d070;
    }
    puVar7 = &DAT_8067d008;
    if (local_3c != 0) {
      puVar7 = &DAT_8067d070;
    }
    FUN_801211f4(0xffffffff,*(undefined4 *)(puVar5 + 0x2c),*(undefined4 *)(puVar7 + 0xc),iVar2,1);
    FUN_805f2cb4(local_34,&DAT_80767e00);
  }
  goto LAB_80186ecc;
}


/* 0x80187324 */

undefined4 FUN_80187324(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_GVRP_support_806872ac);
    FUN_80122bd4(0xffffffff,&DAT_80687294);
    FUN_805f2918(&DAT_80767e40);
  }
  return 0;
}


/* 0x80187380 */

undefined4 FUN_80187380(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = 0x19;
    FUN_80163eb4();
    do {
      pcVar1 = (char *)FUN_80163e90(param_1,iVar2);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        FUN_805f2918(s__ld__s_80767e44,iVar2);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x80187414 */

undefined4 FUN_80187414(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined1 auStack_28 [8];

  puVar6 = (undefined *)0x0;
  uVar2 = FUN_805f5d54(0,1);
  bVar1 = true;
  if (param_3 != 1) {
    iVar3 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_80767e4c,auStack_28);
    if (iVar3 == 0) {
      uVar5 = 0xd;
LAB_80187564:
      FUN_8016ebf0(param_1,uVar5,0);
      return 2;
    }
    for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
      iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
      if (iVar4 == 0xaf) {
        puVar6 = &DAT_8067c334;
        bVar1 = false;
      }
      else if (iVar4 < 0xb0) {
        if (iVar4 == 0xae) {
          puVar6 = (undefined *)0x8067c0b4;
          bVar1 = false;
        }
      }
      else if (iVar4 == 0xb0) {
        bVar1 = false;
        puVar6 = &DAT_8067c254;
      }
    }
    if (bVar1) {
      uVar5 = FUN_805e5490(PTR_s_Stacking___Stacking_Status__This_8067c4ec);
      FUN_805f2cb4(uVar2,s____s_80767e50,uVar5,PTR_s_Stacking___Stacking_Status__This_8067c4ec);
      FUN_80122bd4(0xffffffff,&DAT_8067c4d4);
    }
    else {
      uVar5 = 0x557;
      if (puVar6 == (undefined *)0x0) goto LAB_80187564;
      FUN_801800ac(*(undefined4 *)(puVar6 + 0x18),0x557);
      FUN_80121734(0xffffffff,puVar6,0,0,1);
    }
    FUN_805f2cb4(uVar2,&DAT_80767e58);
  }
  return 0;
}


/* 0x801875d8 */

undefined4 FUN_801875d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805f5d54(0,1);
  if (param_3 != 1) {
    uVar2 = FUN_805e5490(PTR_s_Status_and_Counters___TACACS_Inf_8067c554);
    FUN_805f2cb4(uVar1,s____s_80767e5c,uVar2,PTR_s_Status_and_Counters___TACACS_Inf_8067c554);
    FUN_80122bd4(0xffffffff,&DAT_8067c53c);
    FUN_805f2cb4(uVar1,&DAT_80767e68);
  }
  return 0;
}


/* 0x8018766c */

undefined4 FUN_8018766c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  undefined1 local_28;
  undefined1 auStack_27 [7];

  uVar2 = FUN_805f5d54(0,1);
  puVar8 = (undefined *)0x0;
  iVar9 = 0;
  if (param_3 == 1) {
    return 0;
  }
  for (iVar7 = *(int *)(param_2 + 0x1c); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x1c)) {
    iVar4 = *(int *)(*(int *)(iVar7 + 4) + 4);
    if (iVar4 == 0xb4) {
      puVar8 = (undefined *)0x8067c60c;
    }
    else if (iVar4 < 0xb5) {
      if (iVar4 == 0xb3) {
        puVar8 = (undefined *)0x8067c5a4;
      }
    }
    else if (iVar4 == 0xb5) {
      puVar8 = &DAT_8067c6dc;
      iVar9 = iVar7;
    }
  }
  if (puVar8 == (undefined *)0x0) {
    puVar8 = &DAT_8067c674;
    uVar3 = FUN_805e5490(PTR_s_Status_and_Counters___General_RA_8067c68c);
    pcVar5 = s____s_80767e6c;
    puVar6 = PTR_s_Status_and_Counters___General_RA_8067c68c;
  }
  else {
    if (iVar9 != 0) {
      bVar1 = false;
      local_28 = DAT_80767e78;
      FUN_805e5050(auStack_27,0);
      do {
        if (((param_1 != 0) && (*(short *)(param_1 + 0x100) != 0)) ||
           (iVar7 = FUN_801370e8(s_RADIUS_SERVER_80746fb4,&local_28), iVar7 == 0))
        goto LAB_801877f0;
        iVar7 = FUN_801361a0(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_ADDR__s_80746fc4,&local_28);
      } while ((iVar7 == 0) ||
              (iVar7 = thunk_FUN_805e5124(*(undefined4 *)(iVar9 + 0x14),iVar7), iVar7 != 0));
      bVar1 = true;
LAB_801877f0:
      if (!bVar1) {
        FUN_8016ebf0(param_1,0x5b9,iVar9);
        return 0x5b9;
      }
      FUN_801800ac(s_Status_and_Counters___RADIUS_Ser_80767e7c);
      FUN_801227fc(0xffffffff,&DAT_8067c6dc,&DAT_80767eac,&local_28);
      goto LAB_80187870;
    }
    uVar3 = FUN_805e5490(*(undefined4 *)(puVar8 + 0x18));
    puVar6 = *(undefined **)(puVar8 + 0x18);
    pcVar5 = s____s_80767eb0;
  }
  FUN_805f2cb4(uVar2,pcVar5,uVar3,puVar6);
  FUN_80122bd4(0xffffffff,puVar8);
LAB_80187870:
  FUN_805f2cb4(uVar2,&DAT_80767ebc);
  return 0;
}


/* 0x801878ac */

undefined4 FUN_801878ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805f5d54(0,1);
  if (param_3 != 1) {
    uVar2 = FUN_805e5490(PTR_s_Status_and_Counters___Authentica_8067cc3c);
    FUN_805f2cb4(uVar1,s____s_80767ec0,uVar2,PTR_s_Status_and_Counters___Authentica_8067cc3c);
    FUN_80122bd4(0xffffffff,&DAT_8067cc24);
    FUN_805f2cb4(uVar1,&DAT_80767ecc);
  }
  return 0;
}


/* 0x80187940 */

undefined4 FUN_80187940(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___Authorizat_8067cca4);
    FUN_80121734(0xffffffff,PTR_DAT_8067ccb8,0,0,0);
    FUN_805f2918(&DAT_80767ed0);
  }
  return 0;
}


/* 0x801879a8 */

undefined4 FUN_801879a8(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = FUN_805f5d54(0,1);
  bVar1 = true;
  if (param_3 != 1) {
    for (iVar4 = *(int *)(param_2 + 0x1c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
      bVar1 = (bool)(bVar1 & *(int *)(*(int *)(iVar4 + 4) + 4) != 0xb9);
    }
    if (bVar1) {
      uVar3 = FUN_805e5490(PTR_s_Status_and_Counters___Accounting_8067cd0c);
      FUN_805f2cb4(uVar2,s____s_80767ed4,uVar3,PTR_s_Status_and_Counters___Accounting_8067cd0c);
      FUN_80122bd4(0xffffffff,&DAT_8067ccf4);
    }
    else {
      FUN_805f2cb4(uVar2,&DAT_80767ee0);
      FUN_80274220(uVar2);
    }
    FUN_805f2cb4(uVar2,&DAT_80767ee4);
  }
  return 0;
}


/* 0x80187a98 */

undefined4 FUN_80187a98(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_118 [240];
  undefined1 local_28;
  undefined4 local_20 [2];

  uVar3 = 0;
  local_118[0] = 0;
  local_20[0] = 4;
  bVar1 = false;
  if (*(int *)(param_1 + 0x1860) != 1) {
    FUN_80135840(s_CONSOLE_80746768,s_FILTER__s_80747500,&DAT_80767ee8,local_20);
    while (param_2 = *(int *)(param_2 + 0x1c), param_2 != 0) {
      iVar2 = *(int *)(param_2 + 4);
      if (*(int *)(iVar2 + 4) == 0x1e) {
        local_20[0] = *(undefined4 *)(param_2 + 8);
      }
      else if (*(int *)(iVar2 + 4) == 0x1c) {
        uVar3 = 1;
      }
      else if (*(int *)(iVar2 + 4) == 0x1d) {
        bVar1 = true;
      }
      else {
        if ((**(char **)(param_2 + 0x14) == '-') &&
           (iVar2 = FUN_805e5490(*(int *)(param_2 + 0x14) + 1), iVar2 == 1)) {
          iVar2 = *(int *)(param_2 + 0x14);
          if ((((*(char *)(iVar2 + 1) == 'm') ||
               (((*(char *)(iVar2 + 1) == 'M' || (*(char *)(iVar2 + 1) == 'p')) ||
                (*(char *)(iVar2 + 1) == 'P')))) ||
              (((*(char *)(iVar2 + 1) == 'w' || (*(char *)(iVar2 + 1) == 'W')) ||
               (*(char *)(iVar2 + 1) == 'i')))) ||
             (((*(char *)(iVar2 + 1) == 'I' || (*(char *)(iVar2 + 1) == 'd')) ||
              (*(char *)(iVar2 + 1) == 'D')))) {
            uVar3 = 0x643;
LAB_80187cd4:
            FUN_8016ebf0(param_1,uVar3,param_2);
            return 2;
          }
          if ((((*(char *)(iVar2 + 1) == 'r') || (*(char *)(iVar2 + 1) == 'R')) ||
              (*(char *)(iVar2 + 1) == 'a')) || (*(char *)(iVar2 + 1) == 'A')) {
            uVar3 = 0x642;
            goto LAB_80187cd4;
          }
        }
        else if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x1b) {
          uVar3 = 0x554;
          param_2 = 0;
          goto LAB_80187cd4;
        }
        FUN_805e5570(local_118,*(undefined4 *)(param_2 + 0x14),0xf0);
        local_28 = 0;
      }
    }
    if (!bVar1) {
      FUN_8018ec50(param_1,local_20[0],local_118,uVar3);
      return 0;
    }
    FUN_8018ed8c(param_1,local_20[0],local_118,uVar3);
  }
  return 0;
}


/* 0x80187d18 */

undefined4 FUN_80187d18(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 local_70 [80];
  undefined1 auStack_20 [4];
  uint *local_1c;
  undefined1 auStack_18 [8];

  if (param_3 == 1) {
    return 0;
  }
  FUN_8011eb00(param_1,auStack_20,&local_1c,auStack_18);
  iVar1 = FUN_80174d10(param_2,0xbd);
  iVar2 = FUN_80174d10(param_2,0xbb);
  iVar3 = FUN_80174eb8(param_2,0xbc);
  local_70[0] = 0;
  if (iVar2 == 0) {
    FUN_801800ac(PTR_s_Global_CDP_information_80687560);
    FUN_80122bd4(0xffffffff,&DAT_80687548);
    puVar7 = &DAT_80767f20;
  }
  else {
    uVar6 = 0;
    puVar5 = local_1c;
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    if (iVar3 == 0) {
      do {
        uVar6 = uVar6 + 1;
        *local_1c = ~*local_1c;
        local_1c = local_1c + 1;
      } while (uVar6 < 3);
      FUN_801800ac(PTR_s_CDP_neighbors_information_80687898);
    }
    else {
      uVar6 = *(uint *)(iVar3 + 8);
      if (uVar6 != 0 && uVar6 < 0x61) {
        local_1c[uVar6 - 1 >> 5] = local_1c[uVar6 - 1 >> 5] | 1 << (uVar6 - 1 & 0x1f);
      }
      pcVar4 = (char *)FUN_8016ede4(&DAT_8098fc40,*(undefined4 *)(iVar3 + 8));
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        pcVar4 = s_Unknown_80767eec;
      }
      FUN_805f2cf0(local_70,s__s_for_port__s_80767ef4,PTR_s_CDP_neighbors_information_80687898,
                   pcVar4);
      FUN_801800ac(local_70);
      FUN_805f2cf0(local_70,&DAT_80767f04,*(undefined4 *)(iVar3 + 8));
    }
    if (iVar1 == 0) {
      FUN_80121734(0xffffffff,&DAT_80687880,local_70,0,1);
      goto LAB_80187f24;
    }
    iVar1 = FUN_801229b4(0xffffffff,&DAT_80687a88,0,local_70);
    if (iVar1 == 0) {
      FUN_805f2918(s_No_records_found_80767f08);
    }
    puVar7 = &DAT_80767f1c;
  }
  FUN_805f2918(puVar7);
LAB_80187f24:
  FUN_805f2918(&DAT_80767f24);
  return 0;
}


/* 0x80187f54 */

undefined4 FUN_80187f54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 auStack_e0 [4];
  int local_dc;
  undefined1 auStack_d8 [8];
  undefined4 local_d0 [40];
  int local_30;
  uint local_2c;

  FUN_8011eb00(param_1,auStack_e0,&local_dc,auStack_d8);
  iVar3 = FUN_80174d10(param_2,0xe4);
  if (iVar3 == 0) {
    iVar3 = FUN_80174d10(param_2,0xe5);
    if (iVar3 == 0) {
      uVar12 = 1;
      uVar13 = 0;
      FUN_801800ac(PTR_s_Port_Access_MAC_Based_Status_8068980c);
      FUN_805f2918(&DAT_80767f88);
      FUN_8011f20c(0xffffffff,&DAT_8073ee2c,0,0);
      FUN_805f2918(&DAT_80767f8c);
      FUN_8011f4b4(0xffffffff,&DAT_8073ee2c,0,0);
      FUN_805f2918(&DAT_80767f90);
      FUN_8011efb8(0xffffffff,&DAT_8073ee2c,0);
      FUN_805f2918(&DAT_80767f94);
      do {
        if ((local_dc == 0) || (uVar12 == 0 || 0x60 < uVar12)) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar13 >> 5) * 4 + local_dc) & 1 << (uVar13 & 0x1f);
        }
        if (uVar6 != 0) {
          local_30 = 0;
          FUN_805f2cf0(param_3,&DAT_80767f98,uVar12);
          iVar3 = FUN_80155f04(param_1,&DAT_80689070,&DAT_80767f9c,param_3,&local_30);
          if ((iVar3 != 0) && (local_30 == 1)) {
            iVar3 = 0;
            iVar14 = 0;
            while (((iVar4 = FUN_80155b40(param_1,&DAT_80688fd4,param_3), iVar4 != 0 &&
                    (iVar4 = FUN_805f3c44(param_3,&DAT_80767fa0,&local_2c), iVar4 == 1)) &&
                   (local_2c == uVar12))) {
              iVar4 = FUN_80155f04(param_1,&DAT_80688f38,&DAT_80767fa8,param_3,&local_30);
              if (iVar4 != 0) {
                if (local_30 == 1) {
                  iVar3 = iVar3 + 1;
                }
                else if (0 < local_30) {
                  iVar14 = iVar14 + (uint)(local_30 < 8);
                }
              }
            }
            DAT_8073ee88 = iVar3;
            DAT_8073eebc = iVar14;
            uVar6 = FUN_800b4bf8(uVar12 & 0xffff);
            DAT_8073eef0 = uVar6 & 0xffff;
            FUN_805f2cf0(param_3,&DAT_80767fac,uVar12);
            FUN_801211f4(0xffffffff,&DAT_8073ee2c,&DAT_80767fb0,param_3,0);
            FUN_805f2918(&DAT_80767fb4);
          }
        }
        uVar12 = uVar12 + 1;
        uVar13 = uVar13 + 1;
      } while ((int)uVar12 < 0x61);
      goto LAB_801883c8;
    }
    puVar11 = &DAT_80688fd4;
LAB_80188154:
    FUN_801800ac(*(undefined4 *)(puVar11 + 0x18));
  }
  else {
    iVar3 = FUN_80174d10(param_2,0xe6);
    if (iVar3 != 0) {
      puVar11 = &DAT_806894b4;
      goto LAB_80188154;
    }
    iVar3 = FUN_80174d10(param_2,0xe7);
    if (iVar3 != 0) {
      uVar12 = 1;
      uVar13 = 0;
      FUN_801800ac(PTR_s_Port_Access_MAC_Based_Detailed_C_806897a4);
      do {
        if ((local_dc == 0) || (uVar12 == 0 || 0x60 < uVar12)) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar13 >> 5) * 4 + local_dc) & 1 << (uVar13 & 0x1f);
        }
        if (uVar6 != 0) {
          FUN_805f2cf0(param_3,&DAT_80767f28,uVar12);
          FUN_80122b4c(0xffffffff,&DAT_8068978c,param_3);
          FUN_805f2918(&DAT_80767f2c);
        }
        uVar12 = uVar12 + 1;
        uVar13 = uVar13 + 1;
      } while ((int)uVar12 < 0x61);
      return 0;
    }
    puVar1 = &DAT_8069f500;
    puVar2 = local_d0;
    do {
      puVar10 = puVar2;
      puVar9 = puVar1;
      uVar5 = puVar9[1];
      uVar7 = puVar9[2];
      uVar8 = puVar9[3];
      *puVar10 = *puVar9;
      puVar10[1] = uVar5;
      puVar10[2] = uVar7;
      puVar10[3] = uVar8;
      puVar1 = puVar9 + 4;
      puVar2 = puVar10 + 4;
    } while (puVar9 + 4 != (undefined4 *)0x8069f590);
    uVar5 = puVar9[5];
    uVar7 = puVar9[6];
    puVar10[4] = uRam8069f590;
    puVar10[5] = uVar5;
    puVar10[6] = uVar7;
    puVar11 = &DAT_80689244;
    FUN_801800ac(PTR_s_Port_Access_MAC_Based_Configurat_8068925c);
    FUN_801227fc(0xffffffff,local_d0,&DAT_80767f80,0);
    FUN_805f2918(&DAT_80767f84);
  }
  FUN_80121734(0xffffffff,puVar11,param_3,0,0);
LAB_801883c8:
  FUN_805f2918(&DAT_80767fb8);
  return 0;
}


/* 0x80188410 */

undefined4 FUN_80188410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  uint local_30 [2];

  FUN_8011eb00(param_1,auStack_40,&local_3c,auStack_38);
  iVar1 = FUN_80174d10(param_2,0xe9);
  if (iVar1 == 0) {
    iVar1 = FUN_80174d10(param_2,0xea);
    if (iVar1 == 0) {
      uVar5 = 1;
      uVar6 = 0;
      FUN_801800ac(PTR_s_Port_Access_Web_Based_Status_8068a478);
      FUN_805f2918(&DAT_80767fc8);
      FUN_8011f20c(0xffffffff,&DAT_8073f4ec,0,0);
      FUN_805f2918(&DAT_80767fcc);
      FUN_8011f4b4(0xffffffff,&DAT_8073f4ec,0,0);
      FUN_805f2918(&DAT_80767fd0);
      FUN_8011efb8(0xffffffff,&DAT_8073f4ec,0);
      FUN_805f2918(&DAT_80767fd4);
      do {
        if ((local_3c == 0) || (uVar5 == 0 || 0x60 < uVar5)) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar6 >> 5) * 4 + local_3c) & 1 << (uVar6 & 0x1f);
        }
        if (uVar3 != 0) {
          local_34 = 0;
          FUN_805f2cf0(param_3,&DAT_80767fd8,uVar5);
          iVar1 = FUN_80155f04(param_1,&DAT_80689aa0,&DAT_80767fdc,param_3,&local_34);
          if ((iVar1 != 0) && (local_34 == 1)) {
            iVar1 = 0;
            iVar7 = 0;
            while (((iVar2 = FUN_80155b40(param_1,&DAT_80689a04,param_3), iVar2 != 0 &&
                    (iVar2 = FUN_805f3c44(param_3,&DAT_80767fe0,local_30), iVar2 == 1)) &&
                   (local_30[0] == uVar5))) {
              iVar2 = FUN_80155f04(param_1,&DAT_80689968,&DAT_80767fe8,param_3,&local_34);
              if (iVar2 != 0) {
                if (local_34 == 1) {
                  iVar1 = iVar1 + 1;
                }
                else if (0 < local_34) {
                  iVar7 = iVar7 + (uint)(local_34 < 8);
                }
              }
            }
            DAT_8073f548 = iVar1;
            DAT_8073f57c = iVar7;
            uVar3 = FUN_800b4bf8(uVar5 & 0xffff);
            DAT_8073f5b0 = uVar3 & 0xffff;
            FUN_805f2cf0(param_3,&DAT_80767fec,uVar5);
            FUN_801211f4(0xffffffff,&DAT_8073f4ec,&DAT_80767ff0,param_3,0);
            FUN_805f2918(&DAT_80767ff4);
          }
        }
        uVar5 = uVar5 + 1;
        uVar6 = uVar6 + 1;
      } while ((int)uVar5 < 0x61);
      goto LAB_80188858;
    }
    puVar4 = &DAT_80689a04;
LAB_801885e4:
    FUN_801800ac(*(undefined4 *)(puVar4 + 0x18));
  }
  else {
    iVar1 = FUN_80174d10(param_2,0xeb);
    if (iVar1 != 0) {
      puVar4 = &DAT_80689ee4;
      goto LAB_801885e4;
    }
    iVar1 = FUN_80174d10(param_2,0xec);
    if (iVar1 != 0) {
      puVar4 = (undefined *)0x8068a084;
      goto LAB_801885e4;
    }
    iVar1 = FUN_80174d10(param_2,0xed);
    if (iVar1 != 0) {
      uVar5 = 1;
      uVar6 = 0;
      FUN_801800ac(PTR_s_Port_Access_Web_Based_Detailed_C_8068a410);
      do {
        if ((local_3c == 0) || (uVar5 == 0 || 0x60 < uVar5)) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar6 >> 5) * 4 + local_3c) & 1 << (uVar6 & 0x1f);
        }
        if (uVar3 != 0) {
          FUN_805f2cf0(param_3,&DAT_80767fbc,uVar5);
          FUN_80122b4c(0xffffffff,&DAT_8068a3f8,param_3);
          FUN_805f2918(&DAT_80767fc0);
        }
        uVar5 = uVar5 + 1;
        uVar6 = uVar6 + 1;
      } while ((int)uVar5 < 0x61);
      return 0;
    }
    puVar4 = &DAT_80689c74;
    FUN_801800ac(PTR_s_Port_Access_Web_Based_Configurat_80689c8c);
    FUN_801227fc(0xffffffff,PTR_DAT_8068a5f8,PTR_DAT_8068a5d8,0);
    FUN_805f2918(&DAT_80767fc4);
  }
  FUN_80121734(0xffffffff,puVar4,param_3,0,0);
LAB_80188858:
  FUN_805f2918(&DAT_80767ff8);
  return 0;
}


/* 0x801888a0 */

undefined4 FUN_801888a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  undefined *puVar13;
  undefined1 local_90 [80];
  undefined1 auStack_40 [4];
  uint *local_3c;
  undefined1 auStack_38 [12];
  int local_2c;

  if (param_3 != 1) {
    FUN_8011eb00(param_1,auStack_40,&local_3c,auStack_38);
    local_2c = FUN_80174d10(param_2,0xc0);
    iVar1 = FUN_80174d10(param_2,0xc2);
    iVar2 = FUN_80174d10(param_2,0xc3);
    iVar3 = FUN_80174d10(param_2,0xc5);
    FUN_80174d10(param_2,0xc6);
    iVar4 = FUN_80174d10(param_2,0xc4);
    iVar5 = FUN_80174d10(param_2,199);
    iVar6 = FUN_80174d10(param_2,200);
    iVar7 = FUN_80174d10(param_2,0xc1);
    uVar10 = 0;
    local_90[0] = 0;
    puVar12 = local_3c;
    do {
      *puVar12 = 0;
      uVar10 = uVar10 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar10 < 3);
    uVar10 = 0;
    puVar12 = local_3c;
    do {
      uVar10 = uVar10 + 1;
      *puVar12 = ~*puVar12;
      puVar12 = puVar12 + 1;
    } while (uVar10 < 3);
    if (iVar7 != 0) {
      uVar10 = 0;
      puVar11 = (uint *)(iVar7 + 8);
      puVar12 = local_3c;
      do {
        uVar8 = *puVar11;
        puVar11 = puVar11 + 1;
        uVar10 = uVar10 + 1;
        *puVar12 = uVar8;
        puVar12 = puVar12 + 1;
      } while (uVar10 < 3);
    }
    if (local_2c == 0) {
      if (iVar5 == 0) {
        iVar1 = FUN_80174d10(param_2,0xe3);
        if (iVar1 != 0) {
          uVar9 = FUN_80187f54(param_1,param_2,local_90);
          return uVar9;
        }
        iVar1 = FUN_80174d10(param_2,0xe8);
        if (iVar1 != 0) {
          uVar9 = FUN_80188410(param_1,param_2,local_90);
          return uVar9;
        }
        FUN_801800ac(s_Port_Access_Protocol_Status_80768000,param_2);
        FUN_80122bd4(0xffffffff,&DAT_80688680);
        FUN_805f2918(&DAT_8076801c);
      }
      else {
        puVar13 = (undefined *)0x80688b38;
        if (iVar6 != 0) {
          puVar13 = &DAT_80688e10;
        }
        FUN_801800ac(*(undefined4 *)(puVar13 + 0x18));
        FUN_80121734(0xffffffff,puVar13,local_90,0,1);
      }
    }
    else {
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          if (iVar4 == 0) {
            puVar13 = (undefined *)0x806882f8;
            if (iVar3 != 0) {
              puVar13 = (undefined *)0x806887ec;
            }
          }
          else {
            puVar13 = (undefined *)0x8068857c;
          }
        }
        else {
          puVar13 = (undefined *)0x80688108;
        }
      }
      else {
        puVar13 = &DAT_80687e30;
      }
      FUN_801800ac(*(undefined4 *)(puVar13 + 0x18));
      FUN_80122bd4(0xffffffff,&DAT_80688680);
      uVar10 = 0;
      if (iVar7 != 0) {
        puVar12 = (uint *)(iVar7 + 8);
        do {
          uVar8 = *puVar12;
          puVar12 = puVar12 + 1;
          uVar10 = uVar10 + 1;
          *local_3c = uVar8;
          local_3c = local_3c + 1;
        } while (uVar10 < 3);
      }
      FUN_805f2918(&DAT_80767ffc);
      FUN_80121734(0xffffffff,puVar13,local_90,0,1);
    }
    FUN_805f2918(&DAT_80768020);
  }
  return 0;
}


/* 0x80188bec */

undefined4 FUN_80188bec(int param_1)

{
  if (*(int *)(param_1 + 0x1860) != 1) {
    FUN_8018f088(param_1,0,0);
  }
  return 0;
}


/* 0x80188c1c */

undefined4 FUN_80188c1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    FUN_805f2918(s_Master____Saved_Crash_Informatio_80768024);
    FUN_805f2918(s__________________________________8076805c);
    iVar2 = 0;
    while( true ) {
      iVar1 = FUN_80100094(iVar2);
      if (iVar1 == 0) break;
      if (*(int *)(iVar1 + 8) == -1) {
        FUN_805f2918(s_System_went_down___s_80768098,iVar1 + 0xc);
      }
      else {
        FUN_805f2918(s_SubSystem__d_went_down___s_807680b0,*(undefined4 *)(iVar1 + 8),iVar1 + 0xc);
      }
      FUN_805f2918(&DAT_807680d0,iVar1 + 0x20);
      iVar2 = iVar2 + 1;
    }
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x80188cf0 */

undefined4 FUN_80188cf0(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_68 [4];
  uint local_64;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 local_30 [16];
  undefined4 local_20 [2];

  local_20[0] = 0x10;
  if (param_3 == 0) {
    uVar6 = 1;
    FUN_805f2918(s_Telnet_Activity_807680d4);
    FUN_805f2918(s_Session_Privilege_From_To_807680e8);
    FUN_805f2918(s__________________________________80768110);
    do {
      if (*(int *)(&DAT_809921d0 + uVar6 * 4) == 0) break;
      iVar5 = *(int *)(&DAT_809921d0 + uVar6 * 4);
      if ((*(int *)(iVar5 + 0xd4) == 0) ||
         ((*(int *)(iVar5 + 0xd4) != 0 && (*(int *)(iVar5 + 0x9f8) != 0)))) {
        puVar3 = &DAT_80768158;
        if (iVar5 == param_1) {
          puVar3 = &DAT_80768154;
        }
        FUN_805f2cf0(auStack_58,s__s__2ld_80768148,puVar3,uVar6);
        uVar1 = *(ushort *)(iVar5 + 2);
        if (uVar1 == 1) {
          puVar3 = &DAT_8076816c;
          pcVar4 = s_Manager_80768170;
        }
        else if (uVar1 < 2) {
          if (uVar1 == 0) {
            puVar3 = &DAT_8076815c;
            pcVar4 = s_Superuser_80768160;
          }
          else {
LAB_80188e7c:
            puVar3 = &DAT_8076819c;
            pcVar4 = s___________807681a0;
          }
        }
        else if (uVar1 == 2) {
          puVar3 = &DAT_8076817c;
          pcVar4 = s_Operator_80768180;
        }
        else {
          if (uVar1 != 3) goto LAB_80188e7c;
          puVar3 = &DAT_8076818c;
          pcVar4 = s_Monitor_80768190;
        }
        FUN_805f2cf0(auStack_50,puVar3,pcVar4);
        if (*(int *)(iVar5 + 0xd4) == 0) {
          pcVar4 = s_Console_807681ac;
LAB_80188f1c:
          FUN_805f2cf0(auStack_40,pcVar4);
        }
        else {
          if ((*(int *)(iVar5 + 0xe4) == -1) ||
             (iVar2 = FUN_803fb6ec(*(undefined4 *)(iVar5 + 0xe4),auStack_68,local_20), iVar2 != 0))
          {
            pcVar4 = s_________________807681cc;
            goto LAB_80188f1c;
          }
          FUN_805f2cf0(auStack_40,s__ld__ld__ld__ld_807681bc,local_64 >> 0x18,
                       local_64 >> 0x10 & 0xff,local_64 >> 8 & 0xff,local_64 & 0xff);
        }
        if (*(int *)(iVar5 + 0x11fc) == 0) {
          if ((*(int *)(iVar5 + 0xdc) == -1) ||
             (iVar5 = FUN_803fb6ec(*(undefined4 *)(iVar5 + 0xdc),auStack_68,local_20), iVar5 != 0))
          {
            FUN_805f2cf0(local_30,s_________________807681ec);
          }
          else {
            FUN_805f2cf0(local_30,s__ld__ld__ld__ld_807681dc,local_64 >> 0x18,
                         local_64 >> 0x10 & 0xff,local_64 >> 8 & 0xff,local_64 & 0xff);
          }
        }
        else {
          local_30[0] = 0;
        }
        FUN_805f2918(s__s__9s__15s__15s_807681fc,auStack_58,auStack_50,auStack_40,local_30);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8);
    FUN_805f2918(&DAT_80768210);
  }
  else {
    FUN_8016ebf0(0,0x550,0);
  }
  return 0;
}


/* 0x80189014 */

int FUN_80189014(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined *local_28 [2];

  ppuVar6 = &PTR_s_show_system_information_80768240;
  local_28[0] = &DAT_80768238;
  local_28[1] = (undefined *)0x0;
  ppuVar5 = &PTR_s_show_logging__a_8076830c;
  if ((*(uint *)(param_1 + 0x1874) & 4) == 0) {
    bVar1 = (*(uint *)(param_1 + 0x1874) & 8) == 0;
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x1bfc) = 1;
    }
    for (iVar2 = *(int *)(param_2 + 0x1c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      switch(*(undefined4 *)(*(int *)(iVar2 + 4) + 4)) {
      case 0x93:
        ppuVar6 = &PTR_s_show_tech_8076860c;
        ppuVar5 = (undefined **)0x0;
        break;
      case 0x94:
        ppuVar6 = &PTR_s_msgpoolshow_80768508;
        ppuVar5 = (undefined **)0x0;
        break;
      case 0x95:
        ppuVar6 = (undefined **)0x80768560;
        ppuVar5 = (undefined **)0x0;
        break;
      case 0x97:
        ppuVar6 = &PTR_s_show_ip_80768580;
        ppuVar5 = (undefined **)0x0;
        break;
      case 0x98:
        ppuVar6 = (undefined **)0x807685e0;
        ppuVar5 = (undefined **)0x0;
        break;
      case 0x99:
        ppuVar6 = &PTR_s_transceivers_807685f4;
        ppuVar5 = (undefined **)0x0;
      }
    }
    *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
    uVar7 = *(undefined4 *)(param_1 + 0x1bf4);
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x1bf4) = 1;
    if (bVar1) {
      ppuVar4 = &PTR_s_edomtset_80768214;
      puVar3 = PTR_s_edomtset_80768214;
      while (puVar3 != (undefined *)0x0) {
        iVar2 = FUN_80166ad8(param_1,*ppuVar4);
        ppuVar4 = ppuVar4 + 1;
        if (iVar2 != 0 && iVar2 != 0x6b5) goto LAB_8018927c;
        puVar3 = *ppuVar4;
      }
    }
    for (; *ppuVar6 != (undefined *)0x0; ppuVar6 = ppuVar6 + 1) {
      FUN_805f2918(&DAT_807686a4,*ppuVar6);
      iVar2 = FUN_80166ad8(param_1,*ppuVar6);
      if (iVar2 != 0 && iVar2 != 0x6b5) goto LAB_8018927c;
    }
    if (ppuVar5 != (undefined **)0x0) {
      puVar3 = *ppuVar5;
      while (puVar3 != (undefined *)0x0) {
        iVar2 = thunk_FUN_805e5124(*ppuVar5,s_show_chassis_version_807686ac);
        if (iVar2 != 0) {
          FUN_805f2918(&DAT_807686c4,*ppuVar5);
        }
        iVar2 = FUN_80166ad8(param_1,*ppuVar5);
        if (iVar2 != 0 && iVar2 != 0x6b5) break;
        ppuVar5 = ppuVar5 + 1;
        puVar3 = *ppuVar5;
      }
    }
LAB_8018927c:
    if (bVar1) {
      ppuVar5 = local_28;
      puVar3 = local_28[0];
      while ((puVar3 != (undefined *)0x0 &&
             (iVar2 = FUN_80166ad8(param_1,*ppuVar5), iVar2 == 0 || iVar2 == 0x6b5))) {
        ppuVar5 = ppuVar5 + 1;
        puVar3 = *ppuVar5;
      }
    }
    *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + -1;
    *(undefined4 *)(param_1 + 0x1bf4) = uVar7;
  }
  else {
    FUN_8016ebf0(param_1,0x517,0);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80189308 */

undefined4 FUN_80189308(void)

{
  char *pcVar1;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [30];
  undefined1 auStack_7a [30];
  undefined1 auStack_5c [80];
  int local_c;

  FUN_802ce220(&local_a0);
  FUN_805f2918(s_Image_Size_Bytes__Date_Version_807686cc);
  FUN_805f2918(&DAT_807686fc);
  FUN_805f2918(s__________________________________80768700);
  FUN_805f2918(&DAT_80768730);
  FUN_805f2918(s_Primary_Image____d__s_80768734,local_a0,auStack_98);
  FUN_805f2918(s_Secondary_Image____d__s_80768750,local_9c,auStack_7a);
  FUN_805f2918(s_Boot_Rom_Version___s_8076876c,auStack_5c);
  pcVar1 = s_Secondary_807687a4;
  if (local_c == 0) {
    pcVar1 = s_Primary_8076879c;
  }
  FUN_805f2918(s_Current_Boot____s_80768784,pcVar1);
  return 0;
}


/* 0x801893cc */

undefined4 FUN_801893cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  int local_10 [2];

  local_10[0] = 2;
  if (param_3 != 1) {
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,0,local_10);
    if (iVar1 == 0) {
      return 0x52b;
    }
    FUN_805f2918(&DAT_807687b0);
    FUN_805f2918(s_Fast_Boot__807687b4);
    pcVar2 = s_Disabled_807687d0;
    if (local_10[0] == 1) {
      pcVar2 = s_Enabled_807687c4;
    }
    FUN_805f2918(pcVar2);
    FUN_805f2918(&DAT_807687dc);
  }
  return 0;
}


/* 0x80189478 */

undefined4 FUN_80189478(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_38 [4];
  uint local_28 [4];

  uVar5 = 0;
  puVar4 = local_38;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  iVar2 = FUN_80135cfc(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_807687e0,local_38);
  uVar3 = 0x52c;
  if (iVar2 != 0) {
    FUN_805f2918(&DAT_807687e4);
    uVar5 = 0;
    FUN_805f2918(s_Protected_ports___807687e8);
    puVar4 = local_38;
    do {
      if (*puVar4 != 0) {
        iVar2 = FUN_800eed0c(*puVar4);
        uVar5 = uVar5 * 0x20 + iVar2 + 1;
        if (uVar5 < 0x61) goto LAB_80189544;
        break;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0xffffffff;
LAB_80189544:
    if (uVar5 != 0 && uVar5 < 0x61) {
      do {
        iVar2 = FUN_800d7240(uVar5 & 0xffff);
        uVar1 = uVar5;
        if ((iVar2 == 0) && (uVar5 != 0 && uVar5 < 0x61)) {
          local_38[uVar5 - 1 >> 5] = local_38[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
        }
        for (; uVar1 < 0x60; uVar1 = uVar1 + 1) {
          uVar5 = uVar1 + 1;
          if ((1 << (uVar1 & 0x1f) & local_38[uVar1 >> 5]) != 0) {
            if (uVar5 < 0x61) goto LAB_80189618;
            break;
          }
        }
        uVar5 = 0xffffffff;
LAB_80189618:
      } while (uVar5 != 0 && uVar5 < 0x61);
    }
    FUN_80402388(local_38);
    uVar5 = 0;
    puVar4 = local_38;
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar4 = local_28;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar4 = local_38;
    do {
      if (*puVar4 != 0) {
        iVar2 = FUN_800eed0c(*puVar4);
        uVar5 = uVar5 * 0x20 + iVar2 + 1;
        if (uVar5 < 0x61) goto LAB_801896cc;
        break;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0xffffffff;
LAB_801896cc:
    if (uVar5 != 0 && uVar5 < 0x61) {
      do {
        iVar2 = FUN_800d7240(uVar5 & 0xffff);
        uVar1 = uVar5;
        if (iVar2 != 0) {
          iVar2 = FUN_800d73b4(uVar5 & 0xffff);
          if ((iVar2 != 0) && (uVar5 != 0 && uVar5 < 0x61)) {
            local_28[uVar5 - 1 >> 5] = local_28[uVar5 - 1 >> 5] | 1 << (uVar5 - 1 & 0x1f);
          }
        }
        for (; uVar1 < 0x60; uVar1 = uVar1 + 1) {
          uVar5 = uVar1 + 1;
          if ((1 << (uVar1 & 0x1f) & local_38[uVar1 >> 5]) != 0) {
            if (uVar5 < 0x61) goto LAB_801897a8;
            break;
          }
        }
        uVar5 = 0xffffffff;
LAB_801897a8:
      } while (uVar5 != 0 && uVar5 < 0x61);
    }
    FUN_805f2918(&DAT_80768800);
    FUN_805f2918(s_Unprotected_ports__80768804);
    FUN_80402388(local_28);
    FUN_805f2918(&DAT_8076881c);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80189818 */

undefined4 FUN_80189818(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  ushort uVar5;
  int *piVar6;
  undefined1 auStack_28 [16];

  FUN_801800ac(s_Status_and_Counters___Loop_Prote_8073f724);
  FUN_801227fc(0xffffffff,&DAT_8068a69c,&DAT_80768820,0);
  FUN_805f2918(&DAT_80768824);
  iVar1 = FUN_8011f158(&DAT_8068a76c);
  if (iVar1 != 0) {
    FUN_8011f20c(0xffffffff,&DAT_8068a76c,0,0);
    FUN_805f2918(&DAT_80768828);
  }
  FUN_8011f4b4(0xffffffff,&DAT_8068a76c,0,0);
  FUN_805f2918(&DAT_8076882c);
  FUN_8011efb8(0xffffffff,&DAT_8068a76c,0);
  FUN_805f2918(&DAT_80768830);
  iVar1 = FUN_80174d10(param_2,0xf4);
  piVar6 = (int *)(iVar1 + 8);
  if (iVar1 == 0) {
    uVar5 = 1;
    do {
      iVar1 = FUN_8036b528(uVar5);
      if (iVar1 != 0) {
        FUN_805f2cf0(auStack_28,&DAT_80768840,uVar5);
        FUN_801211f4(0xffffffff,&DAT_8068a76c,&DAT_80768844,auStack_28,0);
        FUN_805f2918(&DAT_80768848);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x61);
  }
  else {
    if (piVar6 != (int *)0x0) {
      uVar4 = 0;
      piVar3 = piVar6;
      do {
        if (*piVar3 != 0) {
          iVar1 = FUN_800eed0c(*piVar3);
          uVar2 = uVar4 * 0x20 + iVar1 + 1;
          uVar4 = uVar2 & 0xffff;
          if (uVar2 < 0x61) goto LAB_80189958;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 < 3);
    }
    uVar4 = 0xffff;
LAB_80189958:
    if (uVar4 != 0 && uVar4 < 0x61) {
      do {
        FUN_805f2cf0(auStack_28,&DAT_80768834,uVar4);
        FUN_801211f4(0xffffffff,&DAT_8068a76c,&DAT_80768838,auStack_28,0);
        FUN_805f2918(&DAT_8076883c);
        for (; uVar4 < 0x60; uVar4 = uVar4 + 1) {
          uVar2 = uVar4 + 1;
          if ((1 << (uVar4 & 0x1f) & piVar6[uVar4 >> 5]) != 0) {
            uVar4 = uVar2 & 0xffff;
            if (uVar2 < 0x61) goto LAB_80189a18;
            break;
          }
        }
        uVar4 = 0xffff;
LAB_80189a18:
      } while (uVar4 != 0 && uVar4 < 0x61);
    }
  }
  return 0;
}


/* 0x80189ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80189ad0(undefined2 *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_70 [104];

  if ((param_2 == 0) || (iVar1 = FUN_8016ee30(), iVar1 != 0)) {
    if (param_1 == (undefined2 *)0x0) {
      FUN_805f2cf0(auStack_70,s_Operator_cold_reboot_from_WEB_se_8076a91c);
    }
    else {
      pcVar2 = s_CONSOLE_8076a914;
      if (*(char *)(param_1 + 0x56) == '\x04') {
        pcVar2 = s_TELNET_8076a90c;
      }
      FUN_805f2cf0(auStack_70,s_Operator_cold_reboot_from__s_ses_8076a8e4,pcVar2);
    }
    FUN_80100608(auStack_70,0);
    if (param_1 != (undefined2 *)0x0) {
      FUN_8015e248(*param_1,5);
    }
    FUN_8015dc88(0,s_Rebooting_the_System_8076a944);
    iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_cli_mgr_action_c_8076a95c,0xb0,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800ee824();
  }
  return;
}


/* 0x80189bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80189bc0(undefined2 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_70 [104];

  iVar1 = FUN_8016ee30();
  if (iVar1 != 0) {
    if (param_1 == (undefined2 *)0x0) {
      FUN_805f2cf0(auStack_70,s_Operator_warm_reload_from_WEB_se_8076a9a8);
    }
    else {
      pcVar2 = s_CONSOLE_8076a9a0;
      if (*(char *)(param_1 + 0x56) == '\x04') {
        pcVar2 = s_TELNET_8076a998;
      }
      FUN_805f2cf0(auStack_70,s_Operator_warm_reload_from__s_ses_8076a970,pcVar2);
    }
    FUN_80100608(auStack_70,0);
    if (param_1 != (undefined2 *)0x0) {
      FUN_8015e248(*param_1,5);
    }
    FUN_8015dc88(0,s_Rebooting_the_System_8076a9d0);
    iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_cli_mgr_action_c_8076a9e8,0xdc,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800ee758();
  }
  return;
}


/* 0x80189ca8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80189ca8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 auStack_80 [104];
  undefined1 local_18 [8];

  if (DAT_8076a8b8 == 1) {
    DAT_8076a8b8 = 0;
    FUN_805f2cf0(auStack_80,&DAT_8076a9fc);
    FUN_8015daf0(0,auStack_80,0);
    uVar3 = 1;
    piVar2 = (int *)&DAT_809921d4;
    do {
      if (*piVar2 == 0) {
        return;
      }
      if (0 < *(int *)(*piVar2 + 0x90)) {
        local_18[0] = 0xd;
        FUN_80161e08(*(undefined4 *)(*piVar2 + 0x74),local_18);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < 6);
  }
  else {
    FUN_800f2198(DAT_8076a8b0);
    DAT_8076a8b0 = 0;
    iVar1 = FUN_80621c94(DAT_80796824,0xffffffff);
    if (iVar1 == -1) {
      FUN_800edcbc(s_cli_mgr_action_c_8076aa3c,0x11f,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_805f2cf0(auStack_80,s_Scheduled_warm_reload_occuring_n_8076aa50);
    FUN_80100608(auStack_80,0);
    FUN_8018b378();
    FUN_8015dc88(0,s_Rebooting_the_System_8076aa78);
    iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_cli_mgr_action_c_8076aa90,0x12e,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800ee758();
  }
  return;
}


/* 0x80189e28 */

undefined4 FUN_80189e28(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar5;
  ushort uVar4;
  undefined4 uVar6;
  int iVar7;

  iVar1 = FUN_801726c4(param_2);
  iVar2 = FUN_802cdd74();
  iVar7 = 0;
  if (param_3 == 1) {
    FUN_8016ebf0(param_1,0x550,0);
    return 0;
  }
  iVar3 = FUN_80100f8c();
  if ((iVar3 != 5) && (iVar3 = FUN_80621c94(DAT_80796824,0), iVar3 == -1)) {
    uVar6 = 0x665;
    goto LAB_8018a05c;
  }
  if (iVar1 != 0) {
    iVar7 = *(int *)(iVar1 + 8);
  }
  if (iVar7 == 0) {
    iVar1 = FUN_801c00d4(0);
    if (iVar1 == 0) {
      uVar6 = 0x546;
      goto LAB_80189f14;
    }
LAB_80189f24:
    cVar5 = FUN_80163ed8(param_1,s_Device_will_be_rebooted__do_you_w_80794d78,&DAT_8076aaa4,0);
    if (cVar5 == 'y' || cVar5 == 'Y') {
      if (iVar7 == 0) {
        if ((*(ushort *)(iVar2 + 0x2e) & 1) == 0) {
          *(ushort *)(iVar2 + 0x2e) = *(ushort *)(iVar2 + 0x2e) & 0xfffd;
          uVar4 = *(ushort *)(iVar2 + 0x2e) | 0x41;
        }
        else {
          uVar4 = *(ushort *)(iVar2 + 0x2e) | 0x21;
        }
      }
      else {
        if (iVar7 != 1) goto LAB_80189fe0;
        if ((*(ushort *)(iVar2 + 0x2e) & 1) == 0) {
          uVar4 = *(ushort *)(iVar2 + 0x2e) | 0x42;
        }
        else {
          *(ushort *)(iVar2 + 0x2e) = *(ushort *)(iVar2 + 0x2e) & 0xfffe;
          uVar4 = *(ushort *)(iVar2 + 0x2e) | 0x22;
        }
      }
      *(ushort *)(iVar2 + 0x2e) = uVar4;
LAB_80189fe0:
      iVar1 = FUN_8016f6f0(param_1,param_2);
      if (iVar1 != 0) {
        FUN_800ee3b8(3);
      }
      FUN_80189ad0(param_1,1);
      iVar1 = FUN_80100f8c();
      if (iVar1 == 5) {
        return 0;
      }
      FUN_80621a38(DAT_80796824);
      return 0;
    }
  }
  else if (iVar7 == 1) {
    iVar1 = FUN_801c00d4(1);
    if (iVar1 != 0) goto LAB_80189f24;
    uVar6 = 0x547;
LAB_80189f14:
    FUN_8016ebf0(param_1,uVar6,0);
  }
  iVar1 = FUN_80100f8c();
  if (iVar1 != 5) {
    FUN_80621a38(DAT_80796824);
  }
  uVar6 = 0x502;
LAB_8018a05c:
  FUN_8016ebf0(param_1,uVar6,0);
  return 2;
}


/* 0x8018a090 */

undefined4
FUN_8018a090(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x80080018;
    FUN_800ecd04(iVar1,3);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = param_2;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar2 = param_3;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
    *puVar2 = param_4;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
    *puVar2 = param_5;
    iVar1 = FUN_800f0740(DAT_80759b58,iVar1,1 << (param_1 & 0x1f));
    if (*(int *)(iVar1 + 0x4c) != 0) {
      FUN_805f2918(s_ERROR__slot__d_not_ready_8076aaac,param_1);
      *(undefined4 *)(iVar1 + 0x4c) = 0;
    }
    FUN_800e8ac4(iVar1);
  }
  return 0;
}


/* 0x8018a1b8 */

undefined4 FUN_8018a1b8(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_40 [56];

  uVar1 = 0x516;
  if ((*(uint *)(param_1 + 0x1874) & 4) == 0) {
    if ((*(uint *)(param_1 + 0x1874) & 0x400) == 0) {
      FUN_805f2cf0(auStack_40,s__config__8076aac8);
      FUN_8016b798(param_1,&PTR_s_auto_tftp_807733d0,auStack_40,0,0);
      *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 4;
      return 1;
    }
    uVar1 = 0x518;
  }
  FUN_8016ebf0(param_1,uVar1,0);
  return 0;
}


/* 0x8018a250 */

undefined4 FUN_8018a250(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((1 < *(int *)(param_1 + 0x1218)) &&
     (*(undefined ***)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224) !=
      &PTR_DAT_8076a344)) {
    do {
      FUN_8016efb0(param_1,param_2,param_3);
    } while (*(undefined ***)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224) !=
             &PTR_DAT_8076a344);
  }
  return 0;
}


/* 0x8018a308 */

undefined4 FUN_8018a308(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  while( true ) {
    if (param_2 == 0) {
      return 2;
    }
    iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar1 == 0x16) break;
    if (iVar1 == 0x17) {
      uVar2 = FUN_8018a488();
      return uVar2;
    }
    param_2 = *(int *)(param_2 + 0x1c);
  }
  uVar2 = FUN_8018a380();
  return uVar2;
}


/* 0x8018a380 */

undefined4 FUN_8018a380(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar3;
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    cVar3 = FUN_80163ed8(param_1,s_Configuration_will_be_deleted_an_80794eb4,&DAT_8076aad4,0);
    if (cVar3 == 'y' || cVar3 == 'Y') {
      iVar1 = FUN_80154b84(1);
      if (iVar1 == 0) {
        uVar2 = FUN_80154c00();
        FUN_8016ec44(param_1,0x531,uVar2);
        uVar2 = 2;
      }
      else {
        iVar1 = FUN_8016f6f0(param_1,param_2);
        if (iVar1 != 0) {
          FUN_800ee3b8(3);
        }
        FUN_80151b80();
        FUN_80151bd0();
        FUN_80158604(5);
        FUN_80189ad0(param_1,0);
        uVar2 = 0;
      }
    }
    else {
      FUN_8016ebf0(param_1,0x502,0);
      uVar2 = 2;
    }
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8018a488 */

undefined4 FUN_8018a488(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar4;
  int iVar3;
  char *pcVar5;
  undefined *puVar6;

  iVar1 = FUN_80174d84(param_2,0x17);
  iVar1 = *(int *)(iVar1 + 8);
  uVar2 = 0;
  if (param_3 == 0) {
    if (iVar1 == 0) {
      pcVar5 = s_The_Primary_OS_Image_will_be_del_80794ef8;
      puVar6 = &DAT_8076aadc;
    }
    else {
      pcVar5 = s_The_Secondary_OS_Image_will_be_d_80794f30;
      puVar6 = &DAT_8076aae4;
    }
    cVar4 = FUN_80163ed8(param_1,pcVar5,puVar6,0);
    uVar2 = 0;
    if (cVar4 == 'y' || cVar4 == 'Y') {
      iVar3 = FUN_80621c94(DAT_80796824,0);
      if (iVar3 == -1) {
        FUN_8016ebf0(param_1,0x664,0);
        uVar2 = 2;
      }
      else {
        iVar3 = FUN_801c00d4(iVar1);
        if (iVar3 == 0) {
          FUN_8016ebf0(param_1,-(uint)(iVar1 != 0) & 0x547 | 0x546,0);
          FUN_80621a38(DAT_80796824);
          uVar2 = 2;
        }
        else {
          FUN_801bfe50(iVar1);
          FUN_80621a38(DAT_80796824);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8018a5bc */

undefined4 FUN_8018a5bc(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 1:
    uVar1 = 0x631;
    break;
  case 2:
    uVar1 = 0x632;
    break;
  case 3:
    uVar1 = 0x633;
    break;
  case 4:
    uVar1 = 0x634;
    break;
  case 5:
    uVar1 = 0x635;
    break;
  case 6:
    uVar1 = 0x636;
    break;
  case 7:
    uVar1 = 0x637;
    break;
  case 8:
    uVar1 = 0x638;
    break;
  case 9:
    uVar1 = 0x639;
    break;
  case 10:
    uVar1 = 0x63a;
    break;
  case 0xb:
    uVar1 = 0x63b;
    break;
  case 0xc:
    uVar1 = 0x63c;
    break;
  default:
    uVar1 = 5;
    break;
  case 0xe:
    uVar1 = 0x63d;
    break;
  case 0xf:
    uVar1 = 0x63e;
    break;
  case 0x10:
    uVar1 = 0x63f;
  }
  return uVar1;
}


/* 0x8018a664 */

undefined4 FUN_8018a664(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 4:
    uVar1 = 0x543;
    break;
  default:
    uVar1 = 5;
    break;
  case 9:
    uVar1 = 0x548;
    break;
  case 10:
    uVar1 = 0x549;
    break;
  case 0xd:
    uVar1 = 0x54a;
    break;
  case 0xe:
    uVar1 = 0x54b;
    break;
  case 0x10:
    uVar1 = 0x54c;
    break;
  case 0x14:
    uVar1 = 0x545;
    break;
  case 0x15:
    uVar1 = 0x546;
    break;
  case 0x16:
    uVar1 = 0x547;
  }
  return uVar1;
}


/* 0x8018a6dc */

undefined4 FUN_8018a6dc(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_30 [24];

  bVar3 = 1;
  uVar5 = 0;
  iVar4 = -1;
  if (*(int *)(param_1 + 0x1860) != 1) {
    uVar1 = 0;
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar2 == 0x13) {
        uVar5 = *(uint *)(param_2 + 8);
        bVar3 = bVar3 & -((*(uint *)(param_2 + 0x18) & 2) == 0);
      }
      else {
        if (iVar2 < 0x14) {
          if (iVar2 == 0x12) goto LAB_8018a7a8;
LAB_8018a788:
          if (0xc < iVar2 - 0x16U) {
            return 3;
          }
          uVar1 = *(uint *)(param_2 + 0x18);
          iVar4 = iVar2 + -0x15;
        }
        else {
          if (iVar2 != 0x14) goto LAB_8018a788;
          uVar1 = *(uint *)(param_2 + 0x18);
          iVar4 = 0;
        }
        bVar3 = bVar3 & -((uVar1 & 2) == 0);
      }
LAB_8018a7a8:
      uVar1 = uVar5 & 0xffff;
    }
    if (uVar1 == 2) {
      local_30[0] = 0;
      iVar2 = FUN_80135704(s_SYSLOG_8074685c,local_30);
      if ((iVar2 == 0) && (iVar2 = FUN_801370e8(s_SYSLOG_8074685c,local_30), iVar2 == 0)) {
        FUN_8016ebf0(param_1,0x540,0);
        return 2;
      }
    }
    if (iVar4 != -1) {
      FUN_80292348(iVar4,bVar3);
    }
    uVar5 = uVar5 & 0xffff;
    if (uVar5 != 0) {
      FUN_802922bc(param_1 & -(uint)(uVar5 == 4),uVar5,bVar3);
    }
  }
  return 0;
}


/* 0x8018a864 */

undefined4 FUN_8018a864(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_5f0 [1504];

  if (param_2 == 0) {
LAB_8018a8e8:
    iVar1 = 0x584;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x20);
    iVar1 = 0;
    uVar2 = param_1;
    if (iVar3 != 0) {
      uVar2 = 0x80;
      do {
        iVar1 = iVar1 + 1;
        if ((*(ushort *)(iVar3 + 0xc) & 0xfff0) == 0x80) {
          *(undefined4 *)(param_2 + 0x10) = 2;
          *(int *)(param_2 + 0x14) = iVar1;
          break;
        }
        iVar3 = *(int *)(iVar3 + 0x18);
      } while (iVar3 != 0);
    }
    if (param_2 == 0) goto LAB_8018a8e8;
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar2 = FUN_801726e8(*(int *)(param_2 + 0x14) + -1);
      iVar1 = *(int *)(param_2 + 0x10);
      goto LAB_8018a914;
    }
    if (param_4 != 0) {
      FUN_8012f35c(uVar2,param_3);
    }
    iVar3 = *(int *)(param_2 + 0x20);
    if (iVar3 == 0) {
      return 0;
    }
    while (iVar1 = FUN_800c85a4(iVar3,auStack_5f0), iVar1 == 0) {
      FUN_805f2918(&DAT_8076aaec,auStack_5f0);
      iVar3 = *(int *)(iVar3 + 0x18);
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  uVar2 = 0;
LAB_8018a914:
  FUN_8016ebf0(param_1,iVar1,uVar2);
  return 2;
}


/* 0x8018a990 */

int FUN_8018a990(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;

  if (param_3 == 0) {
    ppuVar5 = &PTR_PTR_80748f1c;
    if ((param_1 != 0) && (1 < *(ushort *)(param_1 + 2))) {
      ppuVar5 = &PTR_PTR_80748e40;
    }
    uVar2 = FUN_800c41a8(0xa0,0,0,0,0,0,0,0,0);
    iVar1 = param_2;
    while (iVar1 = FUN_801726c4(iVar1), iVar1 != 0) {
      iVar4 = FUN_800c9adc(*(undefined4 *)(iVar1 + 0x14));
      if (iVar4 == 0) {
        FUN_800c4f30(uVar2);
        FUN_8016ebf0(param_1,0x619,iVar1);
        return 2;
      }
      uVar3 = FUN_800c40e8(iVar4,0);
      FUN_800c4d50(iVar4);
      FUN_800c42c8(uVar2,uVar3);
    }
    iVar1 = FUN_800be0cc(ppuVar5,uVar2,param_1 + 0x1204);
    iVar4 = FUN_8018a864(param_1,iVar1,param_2,0);
    if (iVar1 != 0) {
      FUN_800c4f30(iVar1);
    }
    iVar1 = (uint)(iVar4 != 0) << 1;
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8018aaf8 */

undefined4 FUN_8018aaf8(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int aiStack_38 [6];

  uVar7 = 0;
  bVar1 = true;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    if (*(int *)(param_2[1] + 4) != 0x19) {
      if (*(int *)(param_2[1] + 4) != 0x1a) {
        return 3;
      }
      if (*param_2 < 0x21) {
        uVar7 = param_2[2];
        bVar1 = false;
      }
    }
  }
  uVar5 = 1;
  piVar6 = aiStack_38;
  piVar3 = (int *)&DAT_809921d4;
  do {
    piVar6 = piVar6 + 1;
    if (*piVar3 == 0) {
      uVar5 = 1;
      goto LAB_8018abb0;
    }
    iVar4 = FUN_8009ac84(uVar5);
    *piVar6 = iVar4;
    uVar5 = uVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar5 < 6);
  uVar5 = 1;
LAB_8018abb0:
  do {
    if (*(int *)(&DAT_809921d0 + uVar5 * 4) == 0) break;
    iVar4 = *(int *)(&DAT_809921d0 + uVar5 * 4);
    if ((((*(int *)(iVar4 + 0x9f8) == 1) && (iVar4 != param_1)) && (uVar5 == uVar7 || bVar1)) &&
       ((aiStack_38[uVar5] == 0 && (iVar2 = FUN_8015c8c0(iVar4), iVar2 != 0)))) {
      *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) & 0x20;
      FUN_80162118(iVar4,0xff,0xff);
      FUN_80162140(iVar4,1,1,0x10,&DAT_8076aaf0);
      FUN_80162140(iVar4,1,1,0x100,&DAT_8076aaf4);
      if (*(char *)(iVar4 + 0xac) == '\x04') {
        if (*(char *)(param_1 + 0xac) == '\x04') {
          pcVar8 = s_Telnet_terminated_by_other_telne_8076ab48;
        }
        else {
          pcVar8 = s_Telnet_terminated_by_console_ses_8076ab20;
        }
      }
      else {
        pcVar8 = s_Console_terminated_by_telnet_ses_8076aaf8;
      }
      FUN_80162140(iVar4,5,1,3,pcVar8);
      FUN_80162140(iVar4,6,1,3,&DAT_8076ab74);
      FUN_8015c8c0(iVar4);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 6);
  uVar5 = 1;
  piVar6 = (int *)&DAT_809921d4;
  do {
    if (*piVar6 == 0) {
      return 0;
    }
    iVar4 = *piVar6;
    if (((*(int *)(iVar4 + 0x9f8) == 1) && (iVar4 != param_1)) && ((bool)(uVar5 == uVar7 | bVar1)))
    {
      if (aiStack_38[uVar5] == 0) {
        FUN_801606a0(iVar4,0);
      }
      else {
        FUN_8009948c(uVar5);
      }
    }
    piVar6 = piVar6 + 1;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 6);
  return 0;
}


/* 0x8018adcc */

undefined4 FUN_8018adcc(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    *(ushort *)(param_1 + 0x4e) = (ushort)*(undefined4 *)(param_2 + 0x18) & 2;
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x8018ae0c */

undefined4 FUN_8018ae0c(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef454(0x8091d5d0);
  if (iVar1 == 0) {
    iVar1 = FUN_800ef24c(0x8091d5d0);
    while (iVar1 != 0) {
      if (iVar1 + 8 == param_1) {
        return 1;
      }
      iVar1 = FUN_800ef290(0x8091d5d0);
    }
  }
  return 0;
}


/* 0x8018ae90 */

undefined4 FUN_8018ae90(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805f84d4(0x1c08);
  iVar3 = iVar1 + 8;
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x1c08);
    iVar2 = FUN_8015cf80(iVar3);
    if (iVar2 == 0) {
      FUN_805f84f8(iVar1);
    }
    else {
      FUN_800ef11c(0x8091d5d0,iVar1);
      iVar2 = FUN_8015cf80(iVar3);
      if (iVar2 == 0) {
        *(undefined2 *)(iVar1 + 8) = 0xffff;
      }
      *(undefined4 *)(iVar1 + 0x98) = 0xffffffff;
      *(undefined2 *)(iVar1 + 10) = 1;
      *(code **)(iVar1 + 0x8c) = FUN_8015da2c;
      *(undefined1 **)(iVar1 + 0x90) = &LAB_8015d9b8;
      *(undefined2 *)(iVar1 + 0x58) = *(undefined2 *)(param_1 + 0x50);
      *(undefined2 *)(iVar1 + 0x5a) = *(undefined2 *)(param_1 + 0x52);
      *(undefined2 *)(iVar1 + 0x5c) = *(undefined2 *)(param_1 + 0x54);
      *(undefined2 *)(iVar1 + 0x5e) = *(undefined2 *)(param_1 + 0x56);
      *(undefined2 *)(iVar1 + 0x60) = *(undefined2 *)(param_1 + 0x58);
      *(undefined2 *)(iVar1 + 0x62) = *(undefined2 *)(param_1 + 0x5a);
      *(undefined2 *)(iVar1 + 100) = *(undefined2 *)(param_1 + 0x5c);
      *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(param_1 + 0x5e);
      FUN_80166954(iVar3,0);
      *(undefined4 *)(iVar1 + 0x1218) = *(undefined4 *)(param_1 + 0x1210);
      iVar2 = FUN_80166ad8(iVar3,param_2);
      if (iVar2 != 0) {
        FUN_805f2918(&DAT_8076ab78,iVar1 + 0x1884);
      }
      *(undefined4 *)(iVar1 + 0x1218) = 0;
      FUN_80166a2c(iVar3);
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(iVar1 + 0x60);
      *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(iVar1 + 0x62);
      FUN_8015cfac(iVar3);
    }
  }
  return 0;
}


/* 0x8018b014 */

undefined4 FUN_8018b014(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = FUN_805f5d54(0,1);
  FUN_805f5d04(0,1,*(undefined4 *)(param_1 + 0x90));
  iVar2 = FUN_801726c4(param_2);
  FUN_8018ae90(param_1,*(undefined4 *)(iVar2 + 0x14));
  FUN_805f5d04(0,1,uVar1);
  uVar1 = FUN_805e5490(s_Press_any_key_when_done____80794d5c);
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),s_Press_any_key_when_done____80794d5c,uVar1);
  FUN_8015fef0(param_1);
  FUN_8018f22c(param_1,0);
  return 0;
}


/* 0x8018b0cc */

undefined4 FUN_8018b0cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  if (param_3 != 0) {
    FUN_8016ebf0(param_1,0x550,0);
    return 0;
  }
  FUN_80163eb4();
  iVar1 = FUN_801726c4(param_2);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 4) + 4) != 0x1e) {
      uVar4 = 1;
      if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0x1f) {
        do {
          iVar5 = FUN_80163e90(param_1,uVar4);
          if (iVar5 != 0) {
            uVar3 = FUN_805e5490(*(undefined4 *)(iVar1 + 0x14));
            iVar2 = FUN_804055f8(iVar5,*(undefined4 *)(iVar1 + 0x14),uVar3);
            if (iVar2 == 0) break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 0x1a);
      }
      goto LAB_8018b1a4;
    }
    uVar3 = *(undefined4 *)(iVar1 + 8);
  }
  iVar5 = FUN_80163e90(param_1,uVar3);
LAB_8018b1a4:
  if (iVar5 != 0) {
    FUN_80166ad8(param_1,iVar5);
    FUN_805f2cf0(param_1 + 0x187c,&DAT_8076ab7c,s_Message_code__d_8069eaa8);
  }
  return 0;
}


/* 0x8018b208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8018b208(void)

{
  int iVar1;
  undefined1 auStack_38 [40];

  FUN_805e5050(auStack_38,0,0x24);
  if (DAT_8076a8b4 == 1) {
    if (DAT_8076a8be != '\0') {
      DAT_8076a8be = DAT_8076a8be + -1;
      FUN_800f20e8(DAT_8076a8b0,3600000);
      return;
    }
    iVar1 = 3600000;
    if (DAT_8076a8bc != 0) {
      DAT_8076a8be = 0x17;
      DAT_8076a8bc = DAT_8076a8bc + -1;
      FUN_800f20e8(DAT_8076a8b0);
      return;
    }
LAB_8018b2d8:
    if (DAT_8076a8bf != '\x01') {
      FUN_800f2154(DAT_8076a8b0,iVar1);
      goto LAB_8018b32c;
    }
  }
  else {
    iVar1 = FUN_8018b5e4(&DAT_8076a8c0,auStack_38,&DAT_8076a8bc);
    if (iVar1 < 1) goto LAB_8018b2d8;
    if (DAT_8076a8bf != '\x01') {
      FUN_800f20e8(DAT_8076a8b0);
      return;
    }
  }
  DAT_8076a8bf = '\0';
  DAT_8076a8b8 = 1;
  FUN_800f20e8(DAT_8076a8b0,60000);
LAB_8018b32c:
  iVar1 = _DAT_80939740;
  *(undefined4 *)(_DAT_80939740 + 0x38) = 0x80029;
  FUN_800ecd04(iVar1,0);
  FUN_800f067c(_DAT_8091d5ac,_DAT_80939740,0xffffffff);
  return;
}


/* 0x8018b378 */

void FUN_8018b378(void)

{
  int iVar1;
  undefined4 local_218 [132];

  iVar1 = FUN_8027483c(3);
  if (iVar1 != 0) {
    FUN_805e5050(local_218,0,0x210);
    local_218[0] = 5;
    FUN_80274740(0x80350005,3,local_218,0x210);
  }
  return;
}


/* 0x8018b3cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8018b3cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short local_resc;
  undefined2 uStackX_e;

  local_resc = (short)(param_4 >> 0x10);
  uStackX_e = (short)param_4;
  sVar1 = uStackX_e;
  if ((local_resc == 0) && (uVar4 = 0x6b0, uStackX_e == 0)) {
LAB_8018b584:
    FUN_8016ebf0(param_1,uVar4,0);
    uVar4 = 2;
  }
  else {
    uStackX_e._0_1_ = (char)(param_4 >> 8);
    uStackX_e._1_1_ = (undefined1)param_4;
    FUN_805f2918(s_Reload_scheduled_in__d_days___d_h_8076ab80,local_resc,uStackX_e._0_1_,
                 param_4 & 0xff);
    cVar2 = FUN_80163ed8(param_1,s_Device_will_be_rebooted__do_you_w_80794d78,&DAT_8076abb8,0);
    if (cVar2 != 'y' && cVar2 != 'Y') {
      return 0;
    }
    if ((local_resc != 0) || (iVar5 = 1, _DAT_8076a8bc = param_4, sVar1 != 1)) {
      uVar3 = param_4 & 0xff;
      _DAT_8076a8bc = (undefined3)(param_4 >> 8);
      if (uVar3 < 2) {
        if (uStackX_e._0_1_ == '\0') {
          if (uVar3 == 1) {
            iVar5 = 3600000;
            _DAT_8076a8be = CONCAT11(0x17,(undefined1)uStackX_e);
            _DAT_8076a8bc = CONCAT22(local_resc + -1,_DAT_8076a8be);
          }
          else {
            iVar5 = 0x360420;
            _DAT_8076a8bc = CONCAT22(local_resc + -1,0x1701);
          }
        }
        else {
          if (uVar3 == 0) {
            iVar5 = 0x360420;
            _DAT_8076a8bc = CONCAT31(_DAT_8076a8bc,1);
          }
          else {
            iVar5 = 3600000;
            _DAT_8076a8bc = param_4;
          }
          _DAT_8076a8be = CONCAT11(DAT_8076a8be + -1,DAT_8076a8bf);
        }
      }
      else {
        _DAT_8076a8bc = CONCAT31(_DAT_8076a8bc,1);
        iVar5 = (uVar3 - 1) * 60000;
      }
    }
    if (DAT_8076a8b0 == 0) {
      _DAT_80939740 = FUN_800e8e34();
      if (_DAT_80939740 == 0) {
        uVar4 = 0x611;
        goto LAB_8018b584;
      }
      DAT_8076a8b0 = FUN_800f1fe0(FUN_8018b208,0);
    }
    DAT_8076a8b4 = 1;
    FUN_800f20e8(DAT_8076a8b0,iVar5);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x8018b5e4 */

int FUN_8018b5e4(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [20];
  int local_5c;
  undefined1 auStack_48 [40];
  int local_20 [2];

  FUN_805e5050(auStack_48,0,0x24);
  FUN_805e4eb0(param_2,auStack_48,0x24);
  local_20[0] = FUN_80405e80(0);
  FUN_8040614c(local_20,auStack_70);
  if (*(int *)(param_1 + 0x14) < local_5c) {
    return 0;
  }
  iVar1 = FUN_804064ec(param_1);
  iVar1 = iVar1 - local_20[0];
  if (iVar1 < 1) {
LAB_8018b7b4:
    iVar2 = 0;
  }
  else {
    param_2[3] = iVar1 / 0x15180;
    if (99 < param_2[3]) {
      param_2[3] = 100;
      return 3600000;
    }
    iVar2 = (iVar1 % 0x15180) % 0xe10;
    param_2[2] = (iVar1 % 0x15180) / 0xe10;
    param_2[1] = iVar2 / 0x3c;
    *param_2 = iVar2 % 0x3c;
    if ((0 < param_2[3]) || (0 < param_2[2])) {
      return 0x360038;
    }
    if (param_2[1] < 1) {
      if (*param_2 < 1) goto LAB_8018b7b4;
      iVar2 = *param_2;
    }
    else {
      if (iVar2 < 0x3e) {
        *(undefined1 *)(param_3 + 3) = 1;
        return 60000;
      }
      iVar2 = iVar2 + -0x3d;
    }
    iVar2 = iVar2 * 1000;
  }
  return iVar2;
}


/* 0x8018b7f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8018b7f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
            undefined4 param_5)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined2 local_resc;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  uint auStack_58 [2];
  undefined1 auStack_50 [15];
  undefined1 local_41;
  char local_3d;
  short local_3a;
  undefined2 local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_20 [2];

  FUN_805e5050(auStack_a0,0,0x24);
  FUN_805e5050(&local_78,0,0x24);
  FUN_805e5050(&local_28,0,4);
  local_resc = (short)(param_4 >> 0x10);
  if (local_resc != 0 || (param_5._0_2_ != 0 || param_5._2_2_ != 0)) {
    local_20[0] = FUN_80405e80(0);
    FUN_8040614c(local_20,auStack_50);
    if (param_5._0_2_ == 0 && param_5._2_2_ == 0) {
      param_5._0_2_ = CONCAT11(local_41,local_3d + '\x01');
      param_5._2_2_ = local_3a + 0x76c;
    }
    local_64 = param_5._2_2_ - 0x76c;
    local_68 = param_5._1_1_ - 1;
    local_6c = (uint)param_5._0_1_;
    local_resc._0_1_ = (byte)(param_4 >> 0x18);
    local_70 = (uint)local_resc._0_1_;
    local_resc._1_1_ = (byte)(param_4 >> 0x10);
    local_74 = (uint)(byte)local_resc;
    local_78 = param_4 & 0xffff;
    iVar1 = FUN_8018b5e4(&local_78,auStack_a0,&local_28);
    if (iVar1 == 0) {
      uVar5 = 0x6b1;
    }
    else {
      uVar5 = 0x6b2;
      if (local_94 < 100) {
        FUN_805f2918(s_Reload_scheduled_at__d__d__d__d__8076abc0,local_resc._0_1_,(byte)local_resc,
                     param_4 & 0xffff,param_5._1_1_,param_5._0_1_,param_5._2_2_,local_94,local_98,
                     local_9c);
        cVar2 = FUN_80163ed8(param_1,s_Device_will_be_rebooted__do_you_w_80794d78,&DAT_8076ac24,0);
        if (cVar2 == 'y' || cVar2 == 'Y') {
          local_28 = 0;
          local_26 = 0;
          local_25 = 0;
          iVar1 = FUN_8018b5e4(&local_78,auStack_a0,&local_28);
          if (iVar1 < 1) {
            uVar5 = 0x6b1;
            goto LAB_8018ba04;
          }
          if (DAT_8076a8b0 == 0) {
            _DAT_80939740 = FUN_800e8e34(param_1);
            if (_DAT_80939740 == 0) {
              uVar5 = 0x611;
              _DAT_80939740 = 0;
              goto LAB_8018ba04;
            }
            DAT_8076a8b0 = FUN_800f1fe0(FUN_8018b208,0);
          }
          puVar8 = &DAT_8076a8c0;
          puVar7 = &local_78;
          DAT_8076a8bc = 0;
          DAT_8076a8be = 0;
          DAT_8076a8bf = local_25;
          do {
            uVar3 = puVar7[1];
            uVar4 = puVar7[2];
            uVar6 = puVar7[3];
            *puVar8 = *puVar7;
            puVar8[1] = uVar3;
            puVar8[2] = uVar4;
            puVar8[3] = uVar6;
            puVar7 = puVar7 + 4;
            puVar8 = puVar8 + 4;
          } while (puVar7 != auStack_58);
          *puVar8 = *puVar7;
          FUN_800f20e8(DAT_8076a8b0,iVar1);
        }
        return 0;
      }
    }
  }
  else {
    uVar5 = 0x6b1;
  }
LAB_8018ba04:
  FUN_8016ebf0(param_1,uVar5,0);
  return 2;
}


/* 0x8018bab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8018bab8(void)

{
  DAT_8076a8bc = 0;
  DAT_8076a8be = 0;
  DAT_8076a8bf = 0;
  if (DAT_8076a8b0 != 0) {
    FUN_800f2154();
    FUN_800f2198(DAT_8076a8b0);
    DAT_8076a8b0 = 0;
    if ((_DAT_80939740 != 0) && (-1 < *(int *)(_DAT_80939740 + 0x18))) {
      FUN_800e8ac4();
    }
  }
  return 0;
}


/* 0x8018bb34 */

undefined4 FUN_8018bb34(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30 [2];

  uVar8 = 0;
  if (param_3 != 0) {
    FUN_8016ebf0(param_1,0x550,0);
    return 0;
  }
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  FUN_805e5050(local_40,0,4);
  FUN_805e5050(local_38,0,4);
  FUN_805e5050(local_30,0,4);
  piVar7 = param_2;
  do {
    if (piVar7 == (int *)0x0) {
      if (bVar3) {
        uVar8 = FUN_8018b3cc(param_1,param_2,0,local_40[0]);
      }
      else if (bVar1) {
        uVar8 = FUN_8018b7f4(param_1,param_2,0,local_30[0],local_38[0]);
      }
      else if (bVar2) {
        uVar8 = FUN_8018bab8(param_1,param_2,0);
      }
      else {
        iVar4 = FUN_80100f8c(param_1);
        if ((iVar4 == 5) && (iVar4 = FUN_80621c94(DAT_80796824,0), iVar4 == -1)) {
          FUN_8016ebf0(param_1,0x666,0);
          return 2;
        }
        cVar5 = FUN_80163ed8(param_1,s_Device_will_be_rebooted__do_you_w_80794d78,&DAT_8076ac2c,0);
        if (cVar5 == 'y' || cVar5 == 'Y') {
          iVar4 = FUN_8016f6f0(param_1,param_2);
          if (iVar4 != 0) {
            FUN_800ee3b8(3);
          }
          FUN_80189bc0(param_1);
        }
        iVar4 = FUN_80100f8c();
        if (iVar4 != 5) {
          return 0;
        }
        FUN_80621a38(DAT_80796824);
      }
      return uVar8;
    }
    switch(*(undefined4 *)(piVar7[1] + 4)) {
    case 0x1e:
      if ((param_2[6] & 2U) != 0) {
        bVar2 = true;
      }
      break;
    case 0x1f:
      bVar3 = true;
      if (*piVar7 == 4) {
        FUN_805e4eb0(local_40,piVar7 + 2,4);
        bVar3 = true;
      }
      break;
    case 0x20:
      bVar1 = true;
      break;
    case 0x21:
      puVar6 = local_38;
      if (*piVar7 == 3) {
LAB_8018bc60:
        FUN_805e4eb0(puVar6,piVar7 + 2,4);
      }
      break;
    case 0x22:
      puVar6 = local_30;
      if (*piVar7 == 2) goto LAB_8018bc60;
      break;
    default:
      FUN_8016ebf0(param_1,0x58a,0);
    }
    piVar7 = (int *)piVar7[7];
  } while( true );
}


/* 0x8018be20 */

undefined4 FUN_8018be20(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;

  bVar3 = true;
  uVar9 = 1;
  if (param_3 == 0) {
    iVar8 = 0;
    uVar7 = 3;
    for (iVar4 = FUN_801726c4(param_2); iVar4 != 0; iVar4 = FUN_801726c4(iVar4)) {
      iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
      if (iVar5 == 0x21) {
        iVar8 = *(int *)(iVar4 + 8);
        bVar3 = false;
      }
      else if (iVar5 < 0x22) {
        if (iVar5 == 0x20) {
          uVar9 = *(undefined4 *)(iVar4 + 8);
        }
      }
      else if ((iVar5 == 0x22) && (uVar7 = *(uint *)(iVar4 + 8), uVar7 < 3)) {
        uVar7 = 3;
        FUN_80174434(param_1,0x541,3);
      }
    }
    FUN_80163eb4(param_1);
    iVar4 = FUN_80163e90(param_1,uVar9);
    if (iVar4 != 0) {
      uVar2 = *(ushort *)(param_1 + 0x4e);
      *(undefined2 *)(param_1 + 0x4e) = 1;
      while ((bVar3 || (bVar1 = iVar8 != 0, iVar8 = iVar8 + -1, bVar1))) {
        FUN_80166ad8(param_1,iVar4);
        iVar5 = FUN_80164044(param_1,0);
        if ((iVar5 != 0) || ((param_1 != 0 && (*(short *)(param_1 + 0x100) != 0)))) break;
        uVar6 = 0;
        if (uVar7 != 0) {
          do {
            FUN_800ee3b8(1);
            iVar5 = FUN_80164044(param_1,0);
            if ((iVar5 != 0) || ((param_1 != 0 && (*(short *)(param_1 + 0x100) != 0))))
            goto LAB_8018bfec;
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar7);
        }
        iVar5 = FUN_80164044(param_1,0);
        if ((iVar5 != 0) || ((param_1 != 0 && (*(short *)(param_1 + 0x100) != 0)))) break;
      }
LAB_8018bfec:
      *(ushort *)(param_1 + 0x4e) = uVar2 & 0xff;
    }
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x8018c038 */

undefined4 FUN_8018c038(int param_1,int param_2)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_40 [32];

  uVar4 = 1;
  uVar5 = 0;
  do {
    if ((param_2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar5 >> 5) * 4 + param_2) & 1 << (uVar5 & 0x1f);
    }
    if (uVar3 != 0) {
      FUN_805f2cf0(auStack_40,&DAT_8076ac34,uVar4);
      puVar1 = &DAT_8067a768;
      puVar2 = PTR_DAT_8067a774;
      while (puVar2 != (undefined *)0x0) {
        if (((*puVar1 & 0x80000000) != 0) &&
           (FUN_801558d0(param_1,puVar1,auStack_40), *(int *)(param_1 + 0x1204) != 0))
        goto LAB_8018c1f8;
        puVar2 = (undefined *)puVar1[0x10];
        puVar1 = puVar1 + 0xd;
      }
      puVar1 = &DAT_8067ad80;
      puVar2 = PTR_DAT_8067ad8c;
      while (puVar2 != (undefined *)0x0) {
        if (((*puVar1 & 0x80000000) != 0) &&
           (FUN_801558d0(param_1,puVar1,auStack_40), *(int *)(param_1 + 0x1204) != 0))
        goto LAB_8018c1f8;
        puVar2 = (undefined *)puVar1[0x10];
        puVar1 = puVar1 + 0xd;
      }
      puVar1 = &DAT_8067ab78;
      puVar2 = PTR_DAT_8067ab84;
      while (puVar2 != (undefined *)0x0) {
        if (((*puVar1 & 0x80000000) != 0) &&
           (FUN_801558d0(param_1,puVar1,auStack_40), *(int *)(param_1 + 0x1204) != 0))
        goto LAB_8018c1f8;
        puVar2 = (undefined *)puVar1[0x10];
        puVar1 = puVar1 + 0xd;
      }
      puVar1 = &DAT_8067a908;
      puVar2 = PTR_DAT_8067a914;
      while (puVar2 != (undefined *)0x0) {
        if (((*puVar1 & 0x80000000) != 0) &&
           (FUN_801558d0(param_1,puVar1,auStack_40), *(int *)(param_1 + 0x1204) != 0)) {
LAB_8018c1f8:
          return *(undefined4 *)(param_1 + 0x1204);
        }
        puVar2 = (undefined *)puVar1[0x10];
        puVar1 = puVar1 + 0xd;
      }
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1;
    if (0x30 < (int)uVar4) {
      return 0;
    }
  } while( true );
}


/* 0x8018c250 */

undefined4 FUN_8018c250(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0xffffffff;
  bVar1 = false;
  bVar2 = true;
  if (*(int *)(param_1 + 0x1860) != 1) {
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar4 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar4 == 0x23) {
        bVar1 = *(int *)(param_2 + 8) == 1;
      }
      else if (iVar4 < 0x24) {
        if (iVar4 != 0x21) {
          return 2;
        }
      }
      else {
        if (iVar4 != 0x24) {
          return 2;
        }
        bVar2 = false;
        uVar5 = FUN_8009d710(*(undefined4 *)(param_2 + 0x14));
        if (uVar5 == 0) {
          FUN_8016ebf0(param_1,0x556,param_2);
          return 2;
        }
      }
    }
    if ((bVar2) &&
       (cVar3 = FUN_80163ed8(param_1,s_All_client_public_keys_will_be_d_8079563c,&DAT_8076ac38,0),
       cVar3 != 'y' && cVar3 != 'Y')) {
      return 0;
    }
    uVar5 = uVar5 & 0x3ff;
    if (bVar1) {
      uVar5 = uVar5 << 0x10;
    }
    FUN_8009d578(uVar5);
  }
  return 0;
}


/* 0x8018c394 */

undefined4 FUN_8018c394(int param_1)

{
  if (*(int *)(param_1 + 0x1860) != 1) {
    FUN_800cfcf0(0xb8,0);
    FUN_80101ec0();
  }
  return 0;
}


/* 0x8018c3cc */

undefined4 FUN_8018c3cc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    do {
      while( true ) {
        while( true ) {
          if (param_2 == 0) {
            return 0;
          }
          param_2 = *(int *)(param_2 + 0x1c);
          if (param_2 == 0) {
            return 0;
          }
          iVar2 = *(int *)(param_2 + 4);
          if (*(int *)(iVar2 + 4) != 0x25) break;
          FUN_8023e1d8(0,0,0);
        }
        if (*(int *)(iVar2 + 4) == 0x27) break;
        if (*(int *)(iVar2 + 4) == 0x21) {
          uVar1 = FUN_8018c250(param_1,param_2,0);
          return uVar1;
        }
        if (*(int *)(iVar2 + 4) == 0x26) {
          uVar1 = FUN_8018c394(param_1,param_2,0);
          return uVar1;
        }
        if (*(int *)(iVar2 + 4) == 0x28) {
          FUN_803f2b64(iVar2,0);
        }
      }
      iVar2 = FUN_8018c038(param_1,param_2 + 8);
    } while (iVar2 == 0);
    FUN_8016ebf0(param_1,iVar2,param_2);
    uVar1 = 2;
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8018c504 */

undefined4 FUN_8018c504(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  iVar1 = FUN_800c9adc();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac40);
  if (iVar2 == 0) {
    puVar3 = auStack_18;
    iVar2 = FUN_805f3c44(param_3,&DAT_8076ac44,puVar3);
    if (iVar2 != 1) {
      return 0;
    }
    uVar4 = 2;
  }
  else {
    iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac48);
    if (iVar2 == 0) {
      puVar3 = (undefined1 *)FUN_800c443c(param_3);
      if (puVar3 == (undefined1 *)0x0) {
        return 0;
      }
      uVar4 = 4;
    }
    else {
      iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac4c);
      if (iVar2 == 0) {
        uVar4 = FUN_805e5490(param_3);
        puVar3 = (undefined1 *)FUN_800c3ad0(param_3,uVar4);
        if (puVar3 == (undefined1 *)0x0) {
          return 0;
        }
        uVar4 = 4;
      }
      else {
        iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac50);
        if (iVar2 == 0) {
          puVar3 = (undefined1 *)FUN_800c9adc(param_3);
          if (puVar3 == (undefined1 *)0x0) {
            return 0;
          }
          uVar4 = 6;
        }
        else {
          iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac54);
          if (iVar2 == 0) {
            uVar4 = FUN_803f64b0(param_3);
            local_20 = (undefined1)((uint)uVar4 >> 0x18);
            local_1f = (undefined1)((uint)uVar4 >> 0x10);
            local_1e = (undefined1)((uint)uVar4 >> 8);
            local_1d = (undefined1)uVar4;
            puVar3 = (undefined1 *)FUN_800c3ad0(&local_20,4);
            if (puVar3 == (undefined1 *)0x0) {
              return 0;
            }
            uVar4 = 0x40;
          }
          else {
            iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac58);
            if (iVar2 == 0) {
              puVar3 = auStack_14;
              iVar2 = FUN_805f3c44(param_3,&DAT_8076ac5c,puVar3);
              if (iVar2 != 1) {
                return 0;
              }
              uVar4 = 0x41;
            }
            else {
              iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac60);
              if (iVar2 == 0) {
                puVar3 = auStack_14;
                iVar2 = FUN_805f3c44(param_3,&DAT_8076ac64,puVar3);
                if (iVar2 != 1) {
                  return 0;
                }
                uVar4 = 0x42;
              }
              else {
                iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac68);
                if (iVar2 == 0) {
                  puVar3 = auStack_14;
                  iVar2 = FUN_805f3c44(param_3,&DAT_8076ac6c,puVar3);
                  if (iVar2 != 1) {
                    return 0;
                  }
                  uVar4 = 0x43;
                }
                else {
                  iVar2 = thunk_FUN_805e5124(param_2,&DAT_8076ac70);
                  if (iVar2 != 0) {
                    return 0;
                  }
                  iVar2 = FUN_805f3c44(param_3,&DAT_8076ac74,auStack_18);
                  if (iVar2 != 1) {
                    return 0;
                  }
                  uVar4 = 5;
                  puVar3 = (undefined1 *)0x0;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar4 = FUN_800c3ee4(iVar1,0,uVar4,puVar3);
  FUN_800c4d50(iVar1);
  return uVar4;
}


/* 0x8018c7f8 */

int FUN_8018c7f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined **ppuVar9;

  ppuVar9 = &PTR_PTR_80748f1c;
  if ((param_1 != 0) && (1 < *(ushort *)(param_1 + 2))) {
    ppuVar9 = &PTR_PTR_80748e40;
  }
  uVar1 = FUN_800c41a8(0xa3,0,0,0,0,0,0,0,0);
  iVar2 = FUN_801726c4(param_2);
  iVar3 = FUN_801727a0(iVar2);
  iVar4 = iVar3 / 3;
  if (iVar3 == iVar4 * 3) {
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        uVar5 = *(undefined4 *)(iVar2 + 0x14);
        iVar2 = FUN_801726c4(iVar2);
        uVar6 = *(undefined4 *)(iVar2 + 0x14);
        iVar2 = FUN_801726c4(iVar2);
        uVar7 = *(undefined4 *)(iVar2 + 0x14);
        iVar2 = FUN_801726c4(iVar2);
        iVar8 = FUN_8018c504(uVar5,uVar6,uVar7);
        if (iVar8 == 0) {
          FUN_800c4f30(uVar1);
          FUN_8016ec44(param_1,0x619,uVar5);
          return 2;
        }
        FUN_800c42c8(uVar1,iVar8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
    iVar4 = FUN_800be0cc(ppuVar9,uVar1,param_1 + 0x1204);
    iVar2 = FUN_8018a864(param_1,iVar4,param_2,1);
    if (iVar4 != 0) {
      FUN_800c4f30(iVar4);
    }
    iVar4 = (uint)(iVar2 != 0) << 1;
  }
  else {
    FUN_800c4f30(uVar1);
    iVar4 = 3;
  }
  return iVar4;
}


/* 0x8018c9d0 */

undefined4 FUN_8018c9d0(undefined2 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;

  if (param_3 == 1) {
    FUN_8016ebf0(param_1,0x550,0);
    uVar2 = 0;
  }
  else {
    cVar3 = FUN_8015b840(0xfffffff1,0);
    uVar1 = DAT_8075b6c8;
    if ((cVar3 == '\0') || ((*(uint *)(param_1 + 0xc3a) & 4) == 0)) {
      uVar2 = 0;
      if ((*(uint *)(param_1 + 0xc3a) & 8) == 0) {
        param_1[1] = 0;
        FUN_8016b798(param_1,uVar1,0,0,0);
        *(uint *)(param_1 + 0xc3a) = *(uint *)(param_1 + 0xc3a) | 8;
        if (*(int *)(param_1 + 0xdfe) == 0) {
          FUN_805f2918(s_ATTENTION__You_are_entering_a_di_8076ac78);
        }
        else {
          *(undefined4 *)(param_1 + 0xdfe) = 0;
        }
        FUN_8009b7d8(2,*param_1,param_1[1] & 0xff);
        uVar2 = 1;
      }
    }
    else {
      FUN_8016ebf0(param_1,0x59f,0);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* 0x8018cac8 */

undefined4 FUN_8018cac8(void)

{
  char cVar1;

  cVar1 = FUN_8015b840(0xfffffff2,0);
  DAT_8098e8be = cVar1 != '\0';
  return 0;
}


/* 0x8018cb14 */

undefined4 FUN_8018cb14(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_620 [1508];
  undefined **local_3c;
  undefined4 local_34;

  bVar1 = true;
  local_3c = &PTR_PTR_80748f1c;
  if ((param_1 != 0) && (1 < *(ushort *)(param_1 + 2))) {
    local_3c = &PTR_PTR_80748e40;
  }
  local_34 = param_2;
  iVar2 = FUN_801726c4(param_2);
  uVar3 = FUN_800c9adc(*(undefined4 *)(iVar2 + 0x14));
  iVar4 = FUN_801727a0(iVar2);
  iVar5 = FUN_800c41a8(0xa1,0,0,0,0,0,0,0,0);
  do {
    if (bVar1) {
      iVar8 = 0;
      if (0 < iVar4) {
        do {
          iVar6 = FUN_800c9adc(*(undefined4 *)(iVar2 + 0x14));
          if (iVar6 == 0) {
            FUN_800c4d50(uVar3);
            FUN_800c4f30(iVar5);
            iVar8 = 0x619;
            goto LAB_8018cea8;
          }
          uVar7 = FUN_800c40e8(iVar6,0);
          FUN_800c4d50(iVar6);
          FUN_800c42c8(iVar5,uVar7);
          iVar2 = FUN_801726c4(iVar2);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
    }
    else {
      *(undefined2 *)(iVar5 + 4) = 0xa1;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      for (iVar8 = *(int *)(iVar5 + 0x20); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
        FUN_800c4dcc(iVar8 + 0xc);
        *(undefined2 *)(iVar8 + 0xc) = 5;
        *(undefined2 *)(iVar8 + 0x14) = 2;
      }
    }
    iVar5 = FUN_800be0cc(local_3c,iVar5,param_1 + 0x1204);
    if (iVar5 == 0) {
LAB_8018ccf4:
      FUN_800c4d50(uVar3);
      iVar8 = 0x584;
      iVar2 = 0;
      goto LAB_8018cea8;
    }
    iVar6 = 0;
    for (iVar8 = *(int *)(iVar5 + 0x20); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x18)) {
      iVar6 = iVar6 + 1;
      if ((*(ushort *)(iVar8 + 0xc) & 0xfff0) == 0x80) {
        *(undefined4 *)(iVar5 + 0x10) = 2;
        *(int *)(iVar5 + 0x14) = iVar6;
        break;
      }
    }
    if (iVar5 == 0) goto LAB_8018ccf4;
    if (*(int *)(iVar5 + 0x10) != 0) {
      if (*(int *)(iVar5 + 0x10) < 0x13) {
        if ((bVar1) || ((*(int *)(iVar5 + 0x10) != 2 && (*(int *)(iVar5 + 0x10) != 6)))) {
          uVar7 = FUN_801726e8(*(undefined4 *)(iVar5 + 0x14),local_34);
          FUN_8016ebf0(param_1,*(undefined4 *)(iVar5 + 0x10),uVar7);
          FUN_800c4d50(uVar3);
          FUN_800c4f30(iVar5);
          return 2;
        }
        FUN_800c4d50(uVar3);
        FUN_800c4f30(iVar5);
        return 2;
      }
      FUN_800c4d50(uVar3);
      FUN_800c4f30(iVar5);
      iVar8 = *(int *)(iVar5 + 0x10);
      iVar2 = 0;
      goto LAB_8018cea8;
    }
    iVar8 = FUN_800cb060(uVar3,*(undefined4 *)(*(int *)(iVar5 + 0x20) + 4));
    if (iVar8 != 0) {
      FUN_800c4d50(uVar3);
      FUN_800c4f30(iVar5);
      uVar3 = 0;
      if (bVar1) {
        iVar2 = FUN_801726e8(*(undefined4 *)(iVar5 + 0x14),local_34);
        iVar8 = 0x583;
LAB_8018cea8:
        FUN_8016ebf0(param_1,iVar8,iVar2);
        uVar3 = 2;
      }
      return uVar3;
    }
    iVar6 = *(int *)(iVar5 + 0x20);
    bVar1 = false;
    if (iVar6 != 0) {
      do {
        iVar8 = FUN_800c85a4(iVar6,auStack_620);
        if (iVar8 != 0) {
          FUN_800c4d50(uVar3);
          FUN_800c4f30(iVar5);
          iVar2 = 0;
          goto LAB_8018cea8;
        }
        iVar8 = FUN_805f2918(&DAT_8076af30,auStack_620);
        if (iVar8 < 0) {
          FUN_800c4d50(uVar3);
          FUN_800c4f30(iVar5);
          return 0;
        }
        iVar6 = *(int *)(iVar6 + 0x18);
      } while (iVar6 != 0);
      bVar1 = false;
    }
  } while( true );
}


/* 0x8018cee8 */

undefined4 FUN_8018cee8(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_8012f424();
  }
  return 0;
}


/* 0x8018cf10 */

undefined4 FUN_8018cf10(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = param_2;
  if (param_2 != 0) {
    do {
      if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0x2c) break;
      iVar1 = *(int *)(iVar1 + 0x1c);
    } while (iVar1 != 0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar1 + 0x1c) + 4) + 4);
      if (iVar1 == 0x2d) {
        FUN_8018cee8(param_1,param_2,param_3);
        return 0;
      }
      if (iVar1 == 0x2e) {
        FUN_80174b10(param_1,1,0);
        return 0;
      }
      return 0;
    }
  }
  FUN_8016ebf0(param_1,0x554);
  return 2;
}


/* 0x8018cfc0 */

undefined4 FUN_8018cfc0(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 auStack_60 [40];
  char acStack_38 [40];

  puVar4 = (undefined1 *)0x0;
  uVar5 = 0;
  do {
    if (param_2 == (uint *)0x0) {
      if ((puVar4 != (undefined1 *)0x0 || uVar5 != 0) && (puVar4 == (undefined1 *)0x0 || uVar5 == 0)
         ) {
        if ((uVar5 == 0) || (iVar1 = FUN_80319ab8(uVar5,auStack_60), iVar1 != 0)) {
          if (*(int *)(param_1 + 0xd8) == 0) {
            *(undefined4 *)(param_1 + 8) = 0;
            FUN_80162118(param_1,0xff,0xff);
            FUN_80162140(param_1,1,1,0x10,&DAT_8076af80);
            FUN_80162140(param_1,1,1,0x100,&DAT_8076af84);
            *(undefined4 *)(param_1 + 0xd8) = 1;
            if (puVar4 != (undefined1 *)0x0) {
              FUN_805f2cf0(auStack_60,s__ld__ld__ld__ld_8076af88,*puVar4,puVar4[1],puVar4[2],
                           puVar4[3]);
            }
            uVar5 = FUN_8018e590(param_1,auStack_60);
            *(undefined4 *)(param_1 + 0xd8) = 0;
            if (uVar5 == 0) {
              return 0;
            }
            if ((uVar5 & 0xffff) < 0x51) {
              pcVar3 = (&PTR_s_Success_8069f830)[uVar5 & 0xffff];
            }
            else {
              pcVar3 = s_Unknown_error_code__d_8076af98;
            }
            uVar2 = 0x5f1;
          }
          else {
            pcVar3 = s_Telnet_client_already_active_8076af60;
            uVar2 = 0x5f1;
          }
        }
        else {
          pcVar3 = acStack_38;
          FUN_805f2cf0(pcVar3,s_Unknown_IP_address_for_the_membe_8076af38,uVar5);
          uVar2 = 0x5f1;
        }
LAB_8018d1b0:
        FUN_8016ec44(param_1,uVar2,pcVar3);
      }
      return 2;
    }
    if (*param_2 < 0x21) {
      if (*(int *)(param_2[1] + 4) == 0x26) {
        puVar4 = *(undefined1 **)param_2[2];
      }
      else if ((*(int *)(param_2[1] + 4) == 0x27) && (uVar5 = param_2[2], uVar5 == 0)) {
        uVar2 = 0x556;
        pcVar3 = &DAT_8076af34;
        goto LAB_8018d1b0;
      }
    }
    param_2 = (uint *)param_2[7];
  } while( true );
}


/* 0x8018d1e0 */

undefined4 FUN_8018d1e0(int param_1,int param_2)

{
  while( true ) {
    while( true ) {
      param_2 = FUN_801726c4(param_2);
      if (param_2 == 0) {
        FUN_80162118(param_1,0xff,0xff);
        FUN_80162140(param_1,1,1,0x10,&DAT_8076afb0);
        FUN_80162140(param_1,1,1,0x100,&DAT_8076afb4);
        return 0;
      }
      if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x27) break;
      if ((*(uint *)(param_2 + 8) < 2) || (1000 < *(uint *)(param_2 + 8))) {
        FUN_80174510(param_1,0x589,*(undefined4 *)(param_2 + 8),2,1000);
      }
      *(short *)(param_1 + 0x50) = (short)*(undefined4 *)(param_2 + 8);
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_1 + 0x50);
    }
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x28) break;
    if ((*(uint *)(param_2 + 8) < 0x3d) || (0x780 < *(uint *)(param_2 + 8))) {
      FUN_80174510(param_1,0x589,*(undefined4 *)(param_2 + 8),0x3d,0x780);
    }
    *(short *)(param_1 + 0x52) = (short)*(undefined4 *)(param_2 + 8);
  }
  return 3;
}


/* 0x8018d334 */

/* WARNING: Removing unreachable block (ram,0x8018a6d0) */

int FUN_8018d334(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  byte local_168;
  byte local_167;
  byte local_166;
  byte local_165;
  undefined1 local_164;
  undefined1 local_163;
  undefined1 local_162;
  undefined1 local_161;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_14a;
  undefined1 local_149;
  undefined1 auStack_148 [20];
  undefined1 auStack_134 [64];
  undefined1 auStack_f4 [64];
  byte local_b4;
  byte local_b3;
  byte local_b2;
  byte local_b1;
  char acStack_a8 [68];
  int local_64;
  int local_5c;
  int local_54;
  undefined4 *local_4c;
  char *local_44;
  uint local_3c;
  uint local_34;
  uint local_30;

  iVar10 = -1;
  iVar14 = -1;
  iVar12 = 0;
  iVar11 = 0;
  bVar3 = false;
  pcVar9 = (char *)0x0;
  pcVar13 = (char *)0x0;
  pcVar15 = (char *)0x0;
  uVar8 = 1;
  bVar1 = false;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = (undefined4 *)0x0;
  local_44 = (char *)0x0;
  local_3c = 0;
  local_34 = 0;
  local_b4 = 0;
  local_b3 = 0;
  local_b2 = 0;
  local_b1 = 0;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x2e:
      local_5c = 1;
      break;
    case 0x2f:
    case 0x30:
      iVar12 = 1;
      pcVar9 = *(char **)param_2[1];
      iVar14 = ((int *)param_2[1])[1];
      break;
    case 0x31:
      if (*(int *)(param_1 + 0x1860) != 1) {
        uVar4 = param_2[1];
        pcVar13 = s__ramfs_config_txt_8076afd0;
        goto LAB_8018d53c;
      }
      iVar12 = 0x550;
      goto LAB_8018dcd0;
    case 0x32:
      if (*(int *)(param_1 + 0x1860) != 1) {
        uVar4 = param_2[1];
        pcVar13 = s__ramfs_cmd_txt_8076afe4;
        goto LAB_8018d53c;
      }
      iVar12 = 0x550;
      goto LAB_8018dcd0;
    case 0x33:
      uVar4 = param_2[1];
      bVar3 = true;
      goto LAB_8018d53c;
    case 0x34:
      uVar4 = param_2[1];
      pcVar13 = s__ramfs_authorized_keys_8076afb8;
      bVar3 = true;
LAB_8018d53c:
      iVar12 = 1;
      iVar10 = *(int *)(uVar4 + 4);
      break;
    case 0x35:
      local_3c = local_3c | 0x1000;
      break;
    case 0x36:
      local_3c = local_3c | 0x8000;
      break;
    case 0x37:
      local_3c = local_3c | 0x4000;
      break;
    case 0x38:
    case 0x39:
      iVar11 = 1;
      pcVar13 = *(char **)param_2[1];
      iVar14 = ((undefined4 *)param_2[1])[1];
      break;
    case 0x3a:
      if (0x20 < *param_2) break;
      uVar4 = param_2[1];
      pcVar9 = (char *)param_2[5];
      goto LAB_8018d4a4;
    case 0x3b:
      uVar4 = param_2[1];
      pcVar9 = PTR_s__ramfs_crash_log_8072eea8;
      goto LAB_8018d4a0;
    case 0x3c:
      uVar4 = param_2[1];
      pcVar9 = PTR_s__ramfs_crash_dat_8072eec0;
      goto LAB_8018d4a0;
    case 0x3d:
    case 0x3f:
    case 0x40:
      iVar11 = 1;
      pcVar9 = *(char **)param_2[1];
      iVar10 = ((int *)param_2[1])[1];
      break;
    case 0x3e:
      uVar4 = param_2[1];
LAB_8018d4a0:
      bVar3 = true;
LAB_8018d4a4:
      iVar11 = 1;
      iVar10 = *(int *)(uVar4 + 4);
      break;
    case 0x41:
      local_44 = (char *)param_2[5];
      break;
    case 0x42:
      local_4c = (undefined4 *)param_2[2];
      break;
    case 0x43:
      local_64 = 0;
      break;
    case 0x44:
      local_64 = 1;
      break;
    case 0x45:
      bVar1 = true;
    case 0x46:
      local_34 = param_2[2];
      uVar8 = (uint)(local_34 == 0);
    }
  }
  if (bVar1) {
    local_30 = uVar8;
    iVar10 = FUN_801c00d4(uVar8);
    if (iVar10 == 0) {
      pcVar9 = s_Secondary_Image_does_not_exist_8076b014;
      if (local_30 == 0) {
        pcVar9 = s_Primary_Image_does_not_exist_8076aff4;
      }
      FUN_805f2918(pcVar9);
      return 2;
    }
    iVar10 = FUN_80621c94(DAT_80796824,0);
    if (iVar10 != -1) {
      iVar10 = FUN_801bfee0(local_34);
      if (iVar10 == 0) {
        FUN_80621a38(DAT_80796824);
        return 0;
      }
      uVar7 = FUN_8018a664(iVar10);
      FUN_8016ebf0(param_1,uVar7,0);
      FUN_8016ebf0(param_1,0x544,0);
      FUN_80621a38(DAT_80796824);
      return 2;
    }
    uVar7 = 0x664;
    goto LAB_8018d744;
  }
  if (iVar10 == 0x3e) {
    if (local_34 == 0) {
      iVar5 = FUN_801c00d4(0);
      if (iVar5 == 0) {
        uVar7 = 0x546;
        goto LAB_8018d744;
      }
      pcVar9 = s__getos_primary_8076b034;
      bVar1 = false;
    }
    else {
      iVar5 = FUN_801c00d4(1);
      if (iVar5 == 0) {
        uVar7 = 0x547;
        goto LAB_8018d744;
      }
      pcVar9 = s__getos_secondary_8076b044;
      bVar1 = false;
    }
LAB_8018d6e8:
    bVar2 = pcVar13 == (char *)0x0;
  }
  else {
    bVar1 = pcVar9 == (char *)0x0;
    if (iVar10 != 0x33) goto LAB_8018d6e8;
    pcVar13 = s__ramfs_os_sec_8076b068;
    bVar2 = false;
    if (local_34 == 0) {
      pcVar13 = s__ramfs_os_pri_8076b058;
      bVar1 = pcVar9 == (char *)0x0;
      goto LAB_8018d6e8;
    }
  }
  if (bVar1 || bVar2) {
    return 3;
  }
  if (iVar12 == iVar11 || iVar10 == -1) {
    return 3;
  }
  if (iVar14 == -1) {
    return 3;
  }
  if ((iVar14 == 0x38) && (iVar12 = FUN_80621c94(DAT_80796820,0), iVar12 == -1)) {
    uVar7 = 0x63b;
LAB_8018d744:
    FUN_8016ebf0(param_1,uVar7,0);
    return 2;
  }
  switch(iVar10) {
  case 0x31:
    pcVar15 = s_Device_may_be_rebooted__do_you_w_80794db4;
    break;
  case 0x32:
    pcVar15 = s_Running_configuration_may_change_80794dec;
    break;
  case 0x33:
    pcVar15 = s_The_Secondary_OS_Image_will_be_d_80794f30;
    if (local_34 == 0) {
      pcVar15 = s_The_Primary_OS_Image_will_be_del_80794ef8;
    }
    break;
  case 0x34:
  case 0x3b:
  case 0x3c:
  case 0x3e:
    break;
  default:
switchD_8018d76c_caseD_35:
    if (iVar14 == 0x38) {
      FUN_80621a38(DAT_80796820);
      return 3;
    }
    return 3;
  case 0x3a:
  case 0x3d:
  case 0x3f:
  case 0x40:
    if (iVar11 == 0) goto switchD_8018d76c_caseD_35;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x2000;
    iVar12 = FUN_800fb2ac(param_1,pcVar9,acStack_a8,0,local_64);
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffdfff;
    pcVar9 = acStack_a8;
    if (iVar12 != 0) break;
    FUN_8016ebf0(param_1,5,0);
    iVar12 = 2;
    uVar7 = DAT_80796820;
    goto LAB_8018dcc8;
  }
  if (pcVar15 != (char *)0x0) {
    if (local_5c == 0) {
      cVar6 = FUN_80163ed8(param_1,pcVar15,&DAT_8076b08c,0);
      if (cVar6 != 'y' && cVar6 != 'Y') {
        return 0;
      }
    }
    else {
      FUN_805f2918(s_Warning____s__8076b078,pcVar15);
    }
  }
  if (iVar14 == 0x2f) {
    pcVar9 = local_44;
  }
  else if (iVar14 == 0x38) {
    pcVar13 = local_44;
  }
  local_15c = 0;
  local_15b = 0;
  local_15a = 0;
  local_159 = 1;
  uVar7 = *(undefined4 *)(param_1 + 0x90);
  local_161 = 1;
  local_14c = (undefined1)((uint)uVar7 >> 0x18);
  local_14b = (undefined1)((uint)uVar7 >> 0x10);
  local_14a = (undefined1)((uint)uVar7 >> 8);
  local_149 = (undefined1)uVar7;
  if (iVar11 != 0) {
    local_161 = 2;
  }
  local_164 = 0;
  local_163 = 0;
  local_162 = 0;
  FUN_804087d0(auStack_134,pcVar9,0x40);
  FUN_804087d0(auStack_f4,pcVar13,0x40);
  if (iVar14 == 0x38) {
LAB_8018d970:
    local_165 = 1;
    local_154 = 0;
    local_153 = 0x45;
    uVar7 = *(undefined4 *)*local_4c;
    local_150 = 0;
    local_14f = 0;
    local_14e = 0;
    local_14d = 0;
    local_160 = 0x80;
    local_15f = 0x18;
    local_15e = 0xf3;
    local_15d = 0x7c;
    local_158 = (undefined1)((uint)uVar7 >> 0x18);
    local_157 = (undefined1)((uint)uVar7 >> 0x10);
    local_156 = (undefined1)((uint)uVar7 >> 8);
    local_155 = (undefined1)uVar7;
  }
  else {
    if (iVar14 < 0x39) {
      if (iVar14 == 0x2f) goto LAB_8018d970;
      iVar12 = 3;
      if (iVar14 != 0x30) goto LAB_8018dcd0;
    }
    else {
      iVar12 = 3;
      if (iVar14 != 0x39) goto LAB_8018dcd0;
    }
    local_165 = 2;
    local_160 = 0;
    local_15f = 0;
    local_15e = 0;
    local_15d = 0;
  }
  local_166 = 0;
  local_167 = 0;
  local_168 = 0;
  if (bVar3) {
    pcVar9 = s_binary_8076b094;
  }
  else {
    pcVar9 = s_ascii_8076b09c;
  }
  FUN_805e52d0(auStack_148,pcVar9);
  if (local_64 != 0) {
    local_b1 = local_b1 | 1;
  }
  if (iVar10 == 0x33) {
    if (local_34 == 1) {
      uVar8 = (uint)local_b1 | (uint)local_b2 << 8 | (uint)local_b3 << 0x10 | (uint)local_b4 << 0x18
              | 0x20;
    }
    else {
      uVar8 = (uint)local_b1 | (uint)local_b2 << 8 | (uint)local_b3 << 0x10 | (uint)local_b4 << 0x18
              | 0x10;
    }
    local_b4 = (byte)(uVar8 >> 0x18);
    local_b3 = (byte)(uVar8 >> 0x10);
    local_b2 = (byte)(uVar8 >> 8);
    local_b1 = (byte)uVar8;
  }
  if (iVar10 == 0x34) {
    uVar8 = (uint)local_b1 | (uint)local_b2 << 8 | (uint)local_b3 << 0x10 | (uint)local_b4 << 0x18 |
            local_3c;
    local_b4 = (byte)(uVar8 >> 0x18);
    local_b3 = (byte)(uVar8 >> 0x10);
    local_b2 = (byte)(uVar8 >> 8);
    local_b1 = (byte)uVar8;
  }
  iVar12 = 0;
  if (local_5c != 0) {
    local_168 = 0;
    local_167 = 0;
    local_166 = 0;
    local_165 = 0;
  }
  iVar10 = FUN_80621c94(DAT_80796824,0);
  if (iVar10 == -1) {
    iVar12 = 0x664;
  }
  else {
    *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
    DAT_80795dd0 = *(undefined4 *)(param_1 + 0x1c);
    if (((uint)local_165 | (uint)local_166 << 8 | (uint)local_167 << 0x10 | (uint)local_168 << 0x18)
        == 2) {
      FUN_802588c4(*(undefined4 *)(param_1 + 0x18),s_Press__Enter__and_start_XMODEM_o_80794f6c,
                   &local_168);
      FUN_805f2918(&DAT_8076b0a8,&DAT_80998940);
    }
    else {
      *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x1000;
      iVar10 = FUN_801ba26c(&local_168);
      iVar12 = 0;
      if (iVar10 != 0) {
        iVar12 = FUN_8018a5bc(iVar10);
      }
      local_54 = 1;
      if ((*(uint *)(param_1 + 0x1874) & 0x1000) == 0) {
        *(undefined2 *)(param_1 + 0x100) = 0;
        iVar12 = 0x667;
        FUN_805f2918(&DAT_8076b0a4);
      }
      *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffefff;
    }
    uVar7 = DAT_80796824;
    *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + -1;
LAB_8018dcc8:
    FUN_80621a38(uVar7);
  }
LAB_8018dcd0:
  if (iVar14 == 0x38 && local_54 == 0) {
    FUN_80621a38(DAT_80796820);
  }
  if (iVar12 != 0 && iVar12 != 3) {
    FUN_8016ebf0(param_1,iVar12,0);
  }
  return iVar12;
}


/* 0x8018dd58 */

int FUN_8018dd58(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  char cVar7;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar8;
  undefined1 local_160;
  undefined1 local_15f;
  undefined1 local_15e;
  undefined1 local_15d;
  undefined1 local_15c;
  undefined1 local_15b;
  undefined1 local_15a;
  undefined1 local_159;
  undefined1 local_158;
  undefined1 local_157;
  undefined1 local_156;
  undefined1 local_155;
  undefined1 local_154;
  undefined1 local_153;
  undefined1 local_152;
  undefined1 local_151;
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e;
  undefined1 local_14d;
  undefined1 local_14c;
  undefined1 local_14b;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_146;
  undefined1 local_145;
  undefined1 local_144;
  undefined1 local_143;
  undefined1 local_142;
  undefined1 local_141;
  undefined1 auStack_140 [20];
  undefined1 auStack_12c [64];
  undefined1 auStack_ec [64];
  byte local_ac;
  byte local_ab;
  byte local_aa;
  byte local_a9;
  char local_a0 [16];
  char local_90 [88];
  undefined1 auStack_38 [3];
  undefined1 local_35;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;

  local_ac = 0;
  local_ab = 0;
  local_aa = 0;
  local_a9 = 0;
  iVar2 = FUN_802cdd74();
  bVar1 = (*(ushort *)(iVar2 + 0x2e) & 1) == 0;
  if (bVar1) {
    pcVar8 = s_The_Secondary_OS_Image_will_be_d_80794f30;
  }
  else {
    pcVar8 = s_The_Primary_OS_Image_will_be_del_80794ef8;
  }
  cVar7 = FUN_80163ed8(param_1,pcVar8,&DAT_8076b0ac,0);
  iVar3 = 0;
  if (cVar7 == 'y' || cVar7 == 'Y') {
    FUN_805e5050(local_a0,0,0x10);
    FUN_805e5050(local_90,0,0x51);
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar3 == 0x2f) {
        FUN_804087d0(local_a0,*(undefined4 *)(param_2 + 0x14),0x10);
      }
      else if (iVar3 < 0x30) {
        if (iVar3 != 0x2e) {
          return 3;
        }
      }
      else {
        if (iVar3 != 0x30) {
          return 3;
        }
        FUN_804087d0(local_90,*(undefined4 *)(param_2 + 0x14),0x40);
        uVar6 = FUN_805e5490(local_90);
        if (0x3f < uVar6) {
          FUN_8017463c(param_1,0x5f0,local_90,0x3f);
          return 2;
        }
      }
    }
    if (local_a0[0] == '\0') {
      uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_ADDR__s_80747c88,&DAT_8076b0b4);
      FUN_804087d0(local_a0,uVar4,0xf);
    }
    else {
      FUN_80136c58(s_SYSTEM_80746760,s_ADDR__s_80747c88,0,local_a0);
    }
    if (local_90[0] == '\0') {
      uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_RFILEs___s__80747d20,&DAT_8076b0b8);
      FUN_804087d0(local_90,uVar4,0x50);
    }
    else {
      FUN_80136c58(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0,local_90);
    }
    FUN_805f2918(s_TFTP_Server___s_8076b0bc,local_a0);
    FUN_805f2918(s_TFTP_File___s_8076b0d0,local_90);
    uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_ADDR__s_80747c88,0);
    FUN_805e52d0(local_a0,uVar4);
    uVar4 = FUN_801361a0(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0);
    FUN_805e52d0(local_90,uVar4);
    pcVar8 = s__ramfs_os_sec_8076b0f0;
    if ((*(ushort *)(iVar2 + 0x2e) & 1) != 0) {
      pcVar8 = s__ramfs_os_pri_8076b0e0;
    }
    piVar5 = (int *)FUN_805f7610(1,8);
    FUN_805f3c44(local_a0,s__d__d__d__d_8076b100,auStack_38,auStack_34,auStack_30,auStack_2c);
    local_28 = local_35;
    uStack_27 = local_31;
    uStack_26 = local_2d;
    uStack_25 = local_29;
    *piVar5 = (int)&local_28;
    local_154 = 0;
    local_153 = 0;
    local_152 = 0;
    local_151 = 1;
    uVar4 = *(undefined4 *)(param_1 + 0x90);
    local_15c = 0;
    local_15b = 0;
    local_15a = 0;
    local_159 = 1;
    local_144 = (undefined1)((uint)uVar4 >> 0x18);
    local_143 = (undefined1)((uint)uVar4 >> 0x10);
    local_142 = (undefined1)((uint)uVar4 >> 8);
    local_141 = (undefined1)uVar4;
    FUN_804087d0(auStack_12c,local_90,0x40);
    FUN_804087d0(auStack_ec,pcVar8,0x40);
    local_160 = 0;
    local_15f = 0;
    local_15e = 0;
    local_15d = 1;
    local_14c = 0;
    local_14b = 0x45;
    uVar4 = *(undefined4 *)*piVar5;
    local_148 = 0;
    local_147 = 0;
    local_146 = 0;
    local_145 = 0;
    local_158 = 0x80;
    local_157 = 0x18;
    local_156 = 0xf3;
    local_155 = 0x7c;
    local_150 = (undefined1)((uint)uVar4 >> 0x18);
    local_14f = (undefined1)((uint)uVar4 >> 0x10);
    local_14e = (undefined1)((uint)uVar4 >> 8);
    local_14d = (undefined1)uVar4;
    FUN_805e52d0(auStack_140,s_binary_8076b10c);
    if (bVar1) {
      uVar6 = (uint)local_a9 | (uint)local_aa << 8 | (uint)local_ab << 0x10 | (uint)local_ac << 0x18
              | 0x20;
    }
    else {
      uVar6 = (uint)local_a9 | (uint)local_aa << 8 | (uint)local_ab << 0x10 | (uint)local_ac << 0x18
              | 0x10;
    }
    local_ac = (byte)(uVar6 >> 0x18);
    local_ab = (byte)(uVar6 >> 0x10);
    local_aa = (byte)(uVar6 >> 8);
    local_a9 = (byte)uVar6;
    iVar2 = FUN_80621c94(DAT_80796824,0);
    iVar3 = 0x664;
    if (iVar2 == -1) {
      bVar1 = true;
    }
    else {
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
      DAT_80795dd0 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x1000;
      iVar2 = FUN_801ba26c(&local_160);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = FUN_8018a5bc(iVar2);
      }
      if ((*(uint *)(param_1 + 0x1874) & 0x1000) == 0) {
        *(undefined2 *)(param_1 + 0x100) = 0;
        iVar3 = 0x667;
        FUN_805f2918(&DAT_8076b114);
      }
      *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffefff;
      uVar4 = DAT_80796824;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + -1;
      FUN_80621a38(uVar4);
      bVar1 = iVar3 != 0;
    }
    if ((bool)(bVar1 & iVar3 != 3)) {
      FUN_8016ebf0(param_1,iVar3,0);
    }
  }
  return iVar3;
}


/* 0x8018e2f8 */

undefined4 FUN_8018e2f8(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined1 auStack_40 [56];

  if (param_3 == 0) {
    cVar1 = FUN_80163ed8(param_1,s_The_device_will_be_rebooted_to_M_80794cc0,&DAT_8076b118,0);
    if (cVar1 == 'y' || cVar1 == 'Y') {
      *(undefined2 *)(param_1 + 0x58) = 3;
      *(undefined2 *)(param_1 + 0x5a) = 1;
      *(undefined4 *)(param_1 + 8) = 0;
      FUN_80162118(param_1,0xff,0xff);
      FUN_80162140(param_1,1,1,0x10,&DAT_8076b120);
      FUN_80162140(param_1,1,1,0x100,&DAT_8076b124);
      FUN_80162140(param_1,1,1,2,s_Jumping_to_console_code____8076b128);
      FUN_800f2bec();
      FUN_802cb1dc(0);
      pcVar2 = s_CONSOLE_8076b170;
      if (*(char *)(param_1 + 0xac) == '\x04') {
        pcVar2 = s_TELNET_8076b168;
      }
      FUN_805f2cf0(auStack_40,s_Operator_UPDATE_from__s_session__8076b144,pcVar2);
      FUN_80100608(auStack_40,0);
      FUN_800ee918();
    }
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x8018e44c */

int FUN_8018e44c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20 [2];

  if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x23) {
    return 2;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    iVar2 = 0x550;
    if (*(int *)(param_1 + 0x1860) != 1) {
      iVar2 = FUN_8013fee0(param_1);
    }
LAB_8018e548:
    if (iVar2 == 0) goto LAB_8018e55c;
  }
  else {
    local_20[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 4) + 4);
      iVar2 = 0x58a;
      if ((iVar1 != 0x23) && (iVar1 == 0x24)) {
        iVar2 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),local_20,&DAT_806859d4,
                             s_SYSTEM_80746760,s_MENU__s_807474b0,0,0,*(undefined4 *)(iVar3 + 8));
      }
      iVar3 = *(int *)(iVar3 + 0x1c);
    } while (iVar3 != 0);
    if (iVar2 == 0) {
      iVar2 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_20);
      goto LAB_8018e548;
    }
  }
  FUN_8016ebf0(param_1,iVar2,0);
LAB_8018e55c:
  return (uint)(iVar2 != 0) << 1;
}


/* 0x8018e590 */

undefined4 FUN_8018e590(ushort *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined *puVar6;
  undefined1 uStack_38;
  undefined1 local_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  byte local_1c [4];

  iVar1 = FUN_803fb0cc(2,1,0);
  if (iVar1 == -1) {
    uVar2 = 0x2a;
  }
  else {
    FUN_80604a5c(&uStack_38,0x10);
    local_37 = 2;
    local_34 = FUN_803f64b0(param_2);
    local_36 = 0x17;
    iVar3 = FUN_803198cc();
    if (iVar3 != 0) {
      local_36 = 0x5e2;
      local_20 = 1;
      FUN_803fb5d0(iVar1,0xffff,0x10,&local_20,4);
    }
    FUN_80604a5c(&local_28,8);
    local_28 = 0x14;
    local_24 = 0;
    iVar3 = FUN_803fb334(iVar1,&uStack_38,0x10,&local_28);
    if (iVar3 != -1) {
      FUN_80604a5c(param_1 + 0x4fe,0x400);
      FUN_80604a5c(param_1 + 0x6fe,0x400);
      local_20 = 1;
      FUN_803fb5d0(iVar1,0xffff,8,&local_20,4);
      FUN_8015fdf0(param_1);
      *(int *)(param_1 + 0x6e) = iVar1;
      param_1[0x8fe] = 0;
      param_1[0x8ff] = 0;
      FUN_8022d40c(param_1);
      while (iVar1 = FUN_800e8e34(), iVar1 == 0) {
        FUN_800ee3fc(500);
      }
      *(undefined4 *)(iVar1 + 0x38) = 0x8080021;
      FUN_800ecd04(iVar1,2);
      puVar5 = (uint *)FUN_800ecd24(iVar1,2,4);
      *puVar5 = (uint)*param_1;
      FUN_800f067c(*(undefined4 *)(param_1 + 0x70),iVar1,0xffffffff);
      do {
        while( true ) {
          local_1c[0] = FUN_801609a0(param_1);
          if (local_1c[0] != 0x82) break;
          uVar2 = *(undefined4 *)(param_1 + 0x6e);
          puVar6 = &DAT_8076b188;
LAB_8018e800:
          FUN_805f5488(uVar2,puVar6,3);
        }
        if (local_1c[0] < 0x83) {
          if (local_1c[0] == 0x80) {
            uVar2 = *(undefined4 *)(param_1 + 0x6e);
            puVar6 = &DAT_8076b180;
          }
          else {
            if (local_1c[0] != 0x81) goto LAB_8018e850;
            uVar2 = *(undefined4 *)(param_1 + 0x6e);
            puVar6 = &DAT_8076b184;
          }
          goto LAB_8018e800;
        }
        if (local_1c[0] == 0xbf) {
          if (*(int *)(param_1 + 0x8fe) == 1) {
            FUN_805f53c4(*(undefined4 *)(param_1 + 0x6e));
            return *(undefined4 *)(param_1 + 0x900);
          }
          local_1c[0] = 3;
        }
        else if (local_1c[0] < 0xc0) {
          if (local_1c[0] == 0x83) {
            uVar2 = *(undefined4 *)(param_1 + 0x6e);
            puVar6 = &DAT_8076b18c;
            goto LAB_8018e800;
          }
        }
        else if (local_1c[0] == 0xfe) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x6e));
          return 0;
        }
LAB_8018e850:
        if ((local_1c[0] & 0x80) == 0) {
          FUN_805f5488(*(undefined4 *)(param_1 + 0x6e),local_1c,1);
        }
      } while( true );
    }
    FUN_805f53c4(iVar1);
    puVar4 = (undefined4 *)FUN_805f2470();
    uVar2 = *puVar4;
  }
  return uVar2;
}


/* 0x8018e8a0 */

undefined4 FUN_8018e8a0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_10 [5];
  undefined1 local_b;

  uVar1 = FUN_805e5490();
  uVar2 = 0;
  if (0x18 < uVar1) {
    iVar3 = FUN_805e5570(auStack_10,param_1 + 0x14,5);
    uVar2 = 0;
    if (iVar3 != 0) {
      local_b = 0;
      iVar3 = FUN_805e34d0(auStack_10);
      uVar2 = 1;
      if (iVar3 == 0) {
        iVar3 = thunk_FUN_805e5124(auStack_10,s_00000_8076b1b0);
        uVar2 = 0;
        if (iVar3 == 0) {
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8018e91c */

undefined4 FUN_8018e91c(void)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_8076b1ac == 0) {
    iVar1 = FUN_8018e8a0();
    uVar2 = 0;
    if (iVar1 == 1) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8018e960 */

uint FUN_8018e960(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;

  uVar1 = ~param_3 >> 0x1f & (uint)((int)param_3 < param_4);
  while (uVar1 != 0) {
    uVar1 = FUN_805f54c0(param_1,param_3,0);
    if (uVar1 != param_3) {
      return 0xffffffff;
    }
    iVar2 = FUN_805f546c(param_1,param_2,0xf0);
    if (iVar2 < 1) {
      return 0xffffffff;
    }
    param_2[iVar2] = 0;
    iVar2 = FUN_805e50d0(s__MPWID_8069f7f0,*param_2);
    if ((iVar2 == 0) || (iVar2 + 0x7f960810U <= param_5)) break;
    if (param_6 == 0) {
      param_3 = param_3 + 1;
    }
    else if (param_6 == 1) {
      param_3 = param_3 - 1;
    }
    else {
      param_3 = param_3 + 1;
    }
    uVar1 = ~param_3 >> 0x1f & (uint)((int)param_3 < param_4);
  }
  if (param_4 <= (int)param_3) {
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0x8018ea84 */

int FUN_8018ea84(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,uint param_5,
                int param_6)

{
  int iVar1;

  if (param_4 <= param_3 && param_3 <= param_6) {
    do {
      iVar1 = FUN_805f54c0(param_1,param_3,0);
      if (iVar1 != param_3) {
        return -1;
      }
      iVar1 = FUN_805f546c(param_1,param_2,0xf0);
      if (iVar1 < 1) {
        return -1;
      }
      param_2[iVar1] = 0;
      iVar1 = FUN_805e50d0(s__MPWID_8069f7f0,*param_2);
    } while (((iVar1 != 0) && (param_5 < iVar1 + 0x7f960810U)) &&
            (param_3 = param_3 + -1, param_4 <= param_3 && param_3 <= param_6));
  }
  if (param_3 < param_4) {
    param_3 = -1;
  }
  return param_3;
}


/* 0x8018eb98 */

bool FUN_8018eb98(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined1 auStack_2f0 [488];
  undefined1 auStack_108 [20];
  undefined1 auStack_f4 [228];

  FUN_8013f664(param_1,auStack_2f0);
  if ((param_2 != 0) && (iVar1 = FUN_804053d4(param_1,param_2), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_8018e91c(param_1);
  if (iVar1 == 0) {
    puVar2 = &DAT_8076b1bc;
  }
  else {
    FUN_805e5570(auStack_108,param_1,0x14);
    iVar1 = FUN_805e5490(param_1);
    FUN_805e5570(auStack_f4,param_1 + 0x1a,iVar1 + -0x19);
    puVar2 = &DAT_8076b1b8;
    param_1 = auStack_108;
  }
  iVar1 = FUN_805f2918(puVar2,param_1);
  return -1 < iVar1;
}


/* 0x8018ec50 */

void FUN_8018ec50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_130 [248];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  int local_24;

  iVar4 = 0;
  iVar1 = FUN_805f5214(s__ramfs_event_log_8076b1c0,0,0);
  if (-1 < iVar1) {
    FUN_805f54a4(iVar1,0x40,0);
    FUN_80101c00(auStack_38);
    FUN_805f2918(s_Keys__W_Warning_I_Information_8076b1d4);
    FUN_805f2918(s_M_Major_D_Debug_8076b1f8);
    if (param_4 == 0) {
      FUN_805f2918(s______Event_Log_listing__Events_S_8076b24c);
    }
    else {
      FUN_805f2918(s______Event_Log_listing__All_Even_8076b218);
      local_24 = 0;
    }
    while( true ) {
      iVar2 = FUN_8018e960(iVar1,auStack_130,local_24,local_34,param_2,0);
      if (iVar2 == -1) break;
      iVar3 = FUN_8018eb98(auStack_130,param_3);
      iVar4 = iVar4 + (uint)(iVar3 == 1);
      local_24 = iVar2 + 1;
    }
    FUN_805f53c4(iVar1);
    FUN_805f2918(s______Bottom_of_Log___Events_List_8076b280,iVar4);
  }
  return;
}


/* 0x8018ed8c */

void FUN_8018ed8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_130 [248];
  undefined4 local_38;
  int local_34;
  undefined4 local_24;

  iVar5 = 0;
  iVar1 = FUN_805f5214(s__ramfs_event_log_8076b2b4,0,0);
  if (-1 < iVar1) {
    FUN_805f54a4(iVar1,0x40,0);
    FUN_80101c00(&local_38);
    FUN_805f2918(s_Keys__W_Warning_I_Information_8076b2c8);
    FUN_805f2918(s_M_Major_D_Debug_8076b2ec);
    if (param_4 == 0) {
      FUN_805f2918(s______Reverse_event_Log_listing__E_8076b348);
      uVar4 = local_24;
    }
    else {
      FUN_805f2918(s______Reverse_event_Log_listing__A_8076b30c);
      uVar4 = 0;
    }
    while( true ) {
      iVar2 = FUN_8018ea84(iVar1,auStack_130,local_34 + -1,uVar4,param_2,local_38);
      if (iVar2 == -1) break;
      iVar3 = FUN_8018eb98(auStack_130,param_3);
      iVar5 = iVar5 + (uint)(iVar3 == 1);
      local_34 = iVar2;
    }
    FUN_805f53c4(iVar1);
    FUN_805f2918(s______Top_of_Log___Events_Listed___8076b384,iVar5);
  }
  return;
}


/* 0x8018eef0 */

void FUN_8018eef0(char *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_20 [2];

  iVar1 = FUN_80101f54();
  *param_1 = s_empty_8069f800[param_2 * 8];
  param_1[1] = ' ';
  local_20[0] = FUN_80405e80(0);
  FUN_80406340(local_20,param_1 + 2);
  FUN_805e5090(param_1,&DAT_8076ba28);
  FUN_805e5090(param_1,param_3);
  FUN_805e5090(param_1,&DAT_8076ba2c);
  iVar2 = FUN_805e5490(param_1);
  if (iVar2 < iVar1 + -1) {
    pbVar3 = (byte *)(param_1 + iVar2);
    do {
      *pbVar3 = *param_4;
      param_4 = param_4 + 1;
      if ((PTR_PTR_80916aa0[*pbVar3] & 0x1f) == 0) break;
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (iVar2 < iVar1 + -1);
  }
  param_1[iVar2] = '\'';
  (param_1 + iVar2)[1] = '\0';
  return;
}


/* 0x8018f008 */

void FUN_8018f008(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  ushort *puVar3;

  uVar2 = FUN_800ece90(param_2,3);
  bVar1 = *(byte *)(param_1 + 0x4c);
  puVar3 = (ushort *)FUN_800ece90(param_2,1);
  if (*puVar3 <= (ushort)bVar1) {
    FUN_80162140(param_1,2,1,3,uVar2);
  }
  return;
}


/* 0x8018f088 */

undefined4 FUN_8018f088(void)

{
  int iVar1;
  char *pcVar2;

  FUN_805f2918(s_Image_stamp___s_8076ba30,PTR_s__sw_code_build_cod_806455a0_0x10_806455c4);
  FUN_805f2918(s__s_8076ba44,PTR_s_Apr_11_2018_16_26_31_806455c8_0xb_806455e8);
  FUN_805f2918(s__s_8076ba58,PTR_s_Y_11_52_806455ec_0xe_80645604);
  FUN_805f2918(s__s_8076ba6c,PTR_DAT_80645618);
  iVar1 = FUN_802cdd74();
  pcVar2 = s_Boot_Image__Secondary_8076ba9c;
  if ((*(ushort *)(iVar1 + 0x2e) & 1) != 0) {
    pcVar2 = s_Boot_Image__Primary_8076ba80;
  }
  FUN_805f2918(pcVar2);
  return 0;
}


/* 0x8018f130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8018f130(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_70 [104];

  iVar1 = FUN_80621c94(DAT_80796824,0);
  if (iVar1 == -1) {
    FUN_805f2918(s_You_cannot_reboot__as_a_file_tra_8076bab8);
  }
  else {
    if (param_1 == 0) {
      FUN_805f2cf0(auStack_70,s_Operator_reboot_from_WEB_session_8076bb24);
    }
    else {
      pcVar2 = s_CONSOLE_8076bb1c;
      if (*(char *)(param_1 + 0xac) == '\x04') {
        pcVar2 = s_TELNET_8076bb14;
      }
      FUN_805f2cf0(auStack_70,s_Operator_reboot_from__s_session__8076baf0,pcVar2);
    }
    FUN_80100608(auStack_70,0);
    FUN_8015dc88(0,s_Rebooting_the_System_8076bb48);
    iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_cli_act_c_8076bb60,0x11f,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800ee758();
  }
  return;
}


/* 0x8018f22c */

void FUN_8018f22c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 auStack_60 [80];

  FUN_80162140(param_1,1,1,0x100,&DAT_8076bb6c);
  FUN_80162118(param_1,0xff,0xff);
  if (param_2 != 0) {
    FUN_80162140(param_1,1,1,2,0x80992030);
    FUN_80162140(param_1,2,1,3,s__________________________________8076bb70);
    FUN_80162140(param_1,2,0x29,2,s__________________________________8076bb9c);
    pcVar3 = s_CONSOLE_8076bbe4;
    if (*(char *)(param_1 + 0xac) == '\x04') {
      pcVar3 = s_TELNET_8076bbdc;
    }
    pcVar4 = s_MANAGER_8076bbf8;
    if (1 < *(ushort *)(param_1 + 2)) {
      pcVar4 = s_OPERATOR_8076bbec;
    }
    FUN_805f2cf0(auStack_60,s____s____s_MODE___8076bbc8,pcVar3,pcVar4);
    uVar1 = FUN_805e5490(auStack_60);
    FUN_80162140(param_1,2,0x28 - (uVar1 >> 1),2,auStack_60);
    uVar2 = FUN_800eee08(3);
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    *(undefined4 *)(param_1 + 8) = 0xf;
  }
  return;
}


/* 0x8018f37c */

undefined4 FUN_8018f37c(int param_1)

{
  int *piVar1;
  int iVar2;

  FUN_800ee3b8(0);
  FUN_805f2918(s__05ldK_8076bc00,(uint)(param_1 * 10000) >> 10);
  FUN_800ee3b8(0);
  iVar2 = 1;
  piVar1 = (int *)&DAT_809921d4;
  while( true ) {
    if (*piVar1 == 0) {
      return 0;
    }
    if ((*(int *)(*piVar1 + 0x9f8) != 2) && ((*(uint *)(*piVar1 + 0x1874) & 0x1000) != 0)) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
    if (7 < iVar2) {
      return 0;
    }
  }
  return 1;
}


/* 0x8018f434 */

void FUN_8018f434(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_80759c64 != 0) {
    FUN_806168dc(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_802588c4(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  if (DAT_80759c64 != 0) {
    FUN_80616714(*(undefined4 *)(param_1 + 0x20),DAT_80759c64 * 0x960,FUN_8015faa0,param_1);
  }
  return;
}


/* 0x8018f4d0 */

undefined4 FUN_8018f4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20 [2];

  local_20[0] = FUN_80172fdc(param_3);
  iVar1 = FUN_801726c4(param_2);
  if (iVar1 == 0) {
    FUN_801740c8(param_3,local_20);
    uVar2 = 3;
  }
  else {
    iVar3 = FUN_80173248(param_3,local_20,&DAT_80682000,s_SYSTEM_80746760,s_TBLAGE__s_807476dc,0,0,
                         *(undefined4 *)(iVar1 + 8));
    if ((iVar3 == 0) && (iVar3 = FUN_80173f48(param_1,param_3,local_20), iVar3 == 0)) {
      return 0;
    }
    FUN_8016ebf0(param_1,iVar3,iVar1);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x8018f5c4 */

undefined4 FUN_8018f5c4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20 [2];

  iVar4 = 0;
  do {
    if (param_2 == 0) {
      if (param_3 == 0) {
        FUN_8012f35c(param_1);
      }
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar1 == 0x13) {
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      pcVar2 = s_ADDR__s_80747c88;
LAB_8018f660:
      iVar1 = FUN_80136c58(s_SYSTEM_80746760,pcVar2,0,uVar3);
      if (iVar1 != 0) {
        iVar4 = 1;
      }
    }
    else if (iVar1 < 0x14) {
      iVar4 = 0;
      if (iVar1 == 0x12) {
        if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
          iVar4 = FUN_80135840(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_80773ff4,local_20)
          ;
          if ((iVar4 != 0) && (local_20[0] == 1)) {
            uVar3 = 0x691;
            goto LAB_8018f70c;
          }
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
        iVar4 = FUN_801362e8(s_SYSTEM_80746760,s_AUTO_TFTPs__s_80747d2c,0,uVar3);
      }
    }
    else {
      if (iVar1 == 0x14) {
        uVar3 = *(undefined4 *)(param_2 + 0x14);
        pcVar2 = s_RFILEs___s__80747d20;
        goto LAB_8018f660;
      }
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      uVar3 = 0x52a;
LAB_8018f70c:
      FUN_8016ebf0(param_1,uVar3,0);
      return 2;
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while( true );
}


/* 0x8018f75c */

undefined4 FUN_8018f75c(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28 [2];

  local_28[0] = FUN_80172fdc(param_3);
  iVar6 = 0;
  bVar1 = false;
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + 4) == 0x1d) {
    if ((*(uint *)(*(int *)(param_2 + 0x1c) + 0x18) & 2) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    iVar3 = FUN_80173248(param_3,local_28,&DAT_806814e4,s_CONSOLE_80746768,
                         s_LOGOUTPROMPT__s_80747604,0,0,uVar2);
    if (iVar3 == 0) {
      iVar6 = 1;
LAB_8018f9a4:
      if (iVar6 == 0) {
switchD_8018f860_default:
        FUN_801740c8(param_3,local_28);
        return 3;
      }
      iVar3 = FUN_80173f48(param_1,param_3,local_28);
      if (iVar3 == 0) {
        if (bVar1) {
          FUN_8016ebf0(param_1,0x693,0);
        }
        return 0;
      }
      uVar2 = FUN_801726e8(*(int *)(param_1 + 0x1878) + -1,param_2);
      goto LAB_8018fa04;
    }
  }
  else {
    iVar5 = param_2;
    do {
      iVar5 = FUN_801726c4(iVar5);
      if (iVar5 == 0) goto LAB_8018f9a4;
      switch(*(undefined4 *)(*(int *)(iVar5 + 4) + 4)) {
      case 0x16:
        if (*(int *)(iVar5 + 8) == 3) {
          FUN_8016ebf0(param_1,0x527,0);
        }
        FUN_801740c8(param_3,local_28);
        FUN_8015fe60(param_1,*(undefined4 *)(iVar5 + 8),*(undefined2 *)(param_1 + 0x50),
                     *(undefined2 *)(param_1 + 0x52));
        return 0;
      case 0x17:
        if (*(int *)(iVar5 + 8) == 3) {
          FUN_8016ebf0(param_1,0x528,0);
        }
        else {
          bVar1 = true;
        }
        pcVar4 = s_TTYPE__s_807474f4;
        break;
      case 0x18:
        pcVar4 = s_REFRESH__s_8074750c;
        break;
      case 0x19:
        pcVar4 = s_FILTER__s_80747500;
        break;
      case 0x1a:
        bVar1 = true;
        pcVar4 = s_BAUDRATE__s_80747518;
        break;
      case 0x1b:
        bVar1 = true;
        pcVar4 = s_XON__s_80747524;
        break;
      case 0x1c:
        pcVar4 = s_INAC_TIME__s_8074744c;
        break;
      default:
        goto switchD_8018f860_default;
      }
      iVar3 = FUN_80173248(param_3,local_28,&DAT_806814e4,s_CONSOLE_80746768,pcVar4,0,0,
                           *(undefined4 *)(iVar5 + 8));
      iVar6 = iVar6 + 1;
    } while (iVar3 == 0);
  }
  uVar2 = 0;
LAB_8018fa04:
  FUN_8016ebf0(param_1,iVar3,uVar2);
  return 2;
}


/* 0x8018fa58 */

undefined4 FUN_8018fa58(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];

  local_20[0] = FUN_80172fdc(param_3);
  ppuVar3 = (undefined1 **)0x0;
  FUN_805e5050(auStack_28,0,4);
  local_2c = 4;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    if ((param_2[6] & 2) == 0) {
      if ((*param_2 < 0x21) && (ppuVar3 == (undefined1 **)0x0)) {
        ppuVar3 = (undefined1 **)param_2[2];
      }
    }
    else {
      ppuVar3 = &local_30;
    }
  }
  if (ppuVar3 == (undefined1 **)0x0) {
    uVar1 = 3;
  }
  else {
    local_30 = auStack_28;
    iVar2 = FUN_80173750(param_3,local_20,&DAT_80685828,&DAT_807467ac,s_GATEWAY__s_80747cb4,0,0,
                         ppuVar3);
    if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,local_20), iVar2 == 0)) {
      uVar1 = 0;
    }
    else {
      FUN_8016ebf0(param_1,iVar2,0);
      uVar1 = 2;
    }
  }
  return uVar1;
}


/* 0x8018fb90 */

void FUN_8018fb90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_res8 [2];
  undefined4 local_18 [2];

  local_res8[0] = param_3;
  local_18[0] = FUN_80172fdc(param_2);
  iVar1 = FUN_80173248(param_2,local_18,&LAB_8068d744,&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,
                       local_res8,1,1);
  if (iVar1 == 0) {
    FUN_80173f48(param_1,param_2,local_18);
  }
  return;
}


/* 0x8018fc20 */

undefined4 FUN_8018fc20(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_38;
  int local_34 [2];
  undefined4 local_2c;

  iVar7 = 0x80;
  piVar5 = (int *)0x0;
  piVar6 = (int *)0x0;
  local_34[0] = 0;
  local_2c = 2;
  while (param_2 != (int *)0x0) {
    if (*(int *)(param_2[1] + 4) == 0x21) {
      if (*param_2 == 0x1c) {
        piVar5 = param_2;
      }
    }
    else {
      if (*(int *)(param_2[1] + 4) != 0x23) {
        return 3;
      }
      iVar7 = param_2[2];
      piVar6 = param_2;
    }
    param_2 = (int *)FUN_801726c4();
  }
  if ((piVar5[6] & 2U) != 0) {
    local_2c = 1;
  }
  local_38 = FUN_80172fdc(param_3);
  if (PTR_DAT_80683030 != (undefined *)0x0) {
    piVar4 = &DAT_8068302c;
    while (*piVar4 != 0x7fffffff) {
      local_34[0] = *piVar4;
      if ((local_34[0] != 0xffff) && ((piVar5[2] == 0xffff || (piVar5[2] == local_34[0])))) {
        if (((piVar6 != (int *)0x0) &&
            (iVar2 = FUN_80173248(param_3,&local_38,&DAT_80682f3c,s_FAULT_FINDER_8074684c,
                                  s_TOLERANCE__s_80747ec0,local_34,1,iVar7), iVar2 != 0)) ||
           (iVar2 = FUN_80173248(param_3,&local_38,&DAT_80682f3c,s_FAULT_FINDER_8074684c,
                                 s_ACTION__s_80747700,local_34,1,local_2c), iVar2 != 0))
        goto LAB_8018fe24;
        if (piVar5[2] != 0xffff) break;
      }
      piVar1 = piVar4 + 3;
      piVar4 = piVar4 + 2;
      if (*piVar1 == 0) break;
    }
  }
  iVar2 = FUN_80173f48(param_1,param_3,&local_38);
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((piVar6 == (int *)0x0) || ((*(uint *)(param_1 + 0x1878) & 1) == 0)) {
LAB_8018fe24:
      piVar6 = (int *)0x0;
    }
    FUN_8016ebf0(param_1,iVar2,piVar6);
    uVar3 = 2;
  }
  return uVar3;
}


/* 0x8018fe68 */

undefined4 FUN_8018fe68(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int local_20;
  undefined4 local_1c;

  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  iVar2 = param_2;
  do {
    if (iVar2 == 0) {
      if (((iVar4 == 2 || iVar3 == 1) &&
          (iVar2 = FUN_80135840(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_80773ff8,
                                &local_20), iVar2 != 0)) && (local_20 == 1)) {
        iVar4 = 0x692;
      }
      else {
        local_1c = FUN_80172fdc(param_3);
        if (iVar5 == 0) {
          pcVar6 = s_TFTP_ADMIN__s_807488e4;
        }
        else {
          pcVar6 = s_TFTP_SERVER__s_807488f4;
          iVar4 = iVar3;
        }
        iVar4 = FUN_80173248(param_3,&local_1c,&DAT_80682000,s_SYSTEM_80746760,pcVar6,0,0,iVar4);
        if ((iVar4 == 0) && (iVar4 = FUN_80173f48(param_1,param_3,&local_1c), iVar4 == 0)) {
          return 0;
        }
      }
      FUN_8016ebf0(param_1,iVar4,0);
      return 2;
    }
    iVar1 = *(int *)(*(int *)(iVar2 + 4) + 4);
    if (iVar1 == 0x20c) {
LAB_8018fef0:
      iVar4 = 2;
      if ((*(uint *)(iVar2 + 0x18) & 2) != 0) {
        iVar4 = 1;
      }
    }
    else if (iVar1 < 0x20d) {
      if (iVar1 != 0x20b) {
        return 2;
      }
      if (*(int *)(iVar2 + 0x1c) == 0) goto LAB_8018fef0;
    }
    else {
      if (iVar1 != 0x20d) {
        return 2;
      }
      iVar3 = 1;
      if ((*(uint *)(iVar2 + 0x18) & 2) != 0) {
        iVar3 = 2;
      }
      iVar5 = param_2;
    }
    iVar2 = *(int *)(iVar2 + 0x1c);
  } while( true );
}

