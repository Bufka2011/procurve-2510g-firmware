/* Ghidra pseudocode, grouped by entry address. */

/* 0x80210530 */

/* WARNING: Removing unreachable block (ram,0x802107cc) */
/* WARNING: Removing unreachable block (ram,0x80210760) */
/* WARNING: Removing unreachable block (ram,0x80210838) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80210530(void)

{
  undefined1 *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_48 [64];

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  puVar5 = &DAT_8079dd44;
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    puVar5 = &DAT_8079dd40;
  }
  FUN_805f2918(s_mstpEnabled____s_8079dd24,puVar5);
  FUN_805f2918(s_numOfValidTrees____d_8079dd48,DAT_8099ecbf);
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    if (DAT_8099ecbe == '\0') {
      pcVar6 = s_stpCompatible_8079dd90;
    }
    else {
      pcVar6 = &DAT_8079dd88;
      if (DAT_8099ecbe == '\x02') {
        pcVar6 = &DAT_8079dd80;
      }
    }
  }
  else {
    pcVar6 = &DAT_8079dda0;
  }
  FUN_805f2918(s_ForceVersion____s_8079dd64,pcVar6);
  FUN_805f2918(s_FwdDelay____ld_8079dda4,_DAT_8099ecb4);
  FUN_805f2918(s_TxHoldCount____d_8079ddc0,DAT_8099ecbc);
  FUN_805f2918(s_MigrateTime____ld_8079dddc,_DAT_8099ecb0);
  FUN_805f2918(s_HelloTime____d_8079ddf8,_DAT_8099ecb8);
  FUN_805f2918(s_maxAge____d_8079de14,_DAT_8099ecba);
  FUN_805f2918(s_MaxHops____d_8079de30,DAT_8099ecbd);
  pcVar6 = s_False_8079de70;
  if (DAT_8099e770 == '\x01') {
    pcVar6 = &DAT_8079de68;
  }
  FUN_805f2918(s_BEGIN____s_8079de4c,pcVar6);
  FUN_805f2918(s_mstpID___0x_lx_8079de78,_DAT_8099e700);
  FUN_805f2918(s_pmgrID___0x_lx_8079de94,_DAT_8099e704);
  FUN_805f2918(s_vlsID___0x_lx_8079deb0,_DAT_8099e708);
  FUN_805f2918(s_addrmgrID___0x_lx_8079decc,_DAT_8099e70c);
  FUN_805f2918(s_semID___0x_lx_8079dee8,_DAT_8099e718);
  FUN_805f2918(s_timerMsg___0x_lx_8079df04,_DAT_8099e71c);
  local_48[0] = 0;
  uVar4 = 0;
  piVar3 = (int *)&DAT_8099e720;
  do {
    uVar4 = uVar4 + 1;
    if (*piVar3 != 0) {
      bVar2 = true;
      goto LAB_80210794;
    }
    piVar3 = piVar3 + 1;
  } while (uVar4 < 3);
  bVar2 = false;
LAB_80210794:
  if (bVar2) {
    FUN_8016dfc0(local_48,0x3c,&DAT_8099e720);
  }
  FUN_805f2918(s_pmgrFwdLports____s_8079df20,local_48);
  local_48[0] = 0;
  uVar4 = 0;
  piVar3 = (int *)&DAT_8099e72c;
  do {
    uVar4 = uVar4 + 1;
    if (*piVar3 != 0) {
      bVar2 = true;
      goto LAB_80210800;
    }
    piVar3 = piVar3 + 1;
  } while (uVar4 < 3);
  bVar2 = false;
LAB_80210800:
  if (bVar2) {
    FUN_8016dfc0(local_48,0x3c,&DAT_8099e72c);
  }
  FUN_805f2918(s_pmgrBlkLports____s_8079df3c,local_48);
  local_48[0] = 0;
  uVar4 = 0;
  piVar3 = (int *)&DAT_8099ecd0;
  do {
    uVar4 = uVar4 + 1;
    if (*piVar3 != 0) {
      bVar2 = true;
      goto LAB_8021086c;
    }
    piVar3 = piVar3 + 1;
  } while (uVar4 < 3);
  bVar2 = false;
LAB_8021086c:
  if (bVar2) {
    FUN_8016dfc0(local_48,0x3c,&DAT_8099ecd0);
  }
  FUN_805f2918(s_bpduFilterLports____s_8079df58,local_48);
  FUN_805f2918(s_MstConfigId___8079df74);
  FUN_805f2918(s_formatSelector__d_8079df8c,DAT_8099e771);
  FUN_805f2918(s_configName____s_8079dfa0,0x20,0x8099e772);
  iVar7 = 0;
  FUN_805f2918(s_revisionLevel__d_8079dfb8,_DAT_8099e792);
  FUN_805f2918(s_digest_0x_8079dfd4);
  do {
    puVar1 = &DAT_8099e794 + iVar7;
    iVar7 = iVar7 + 1;
    FUN_805f2918(&DAT_8079dfe8,*puVar1);
  } while (iVar7 < 0x10);
  FUN_805f2918(&DAT_8079dff0);
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80210954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80210954(void)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  undefined1 auStack_18 [2];
  undefined2 local_16;
  undefined1 auStack_14 [2];
  undefined2 local_12;

  iVar5 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  FUN_805f2918(&DAT_8079dff4);
  FUN_805f2918(s_Digest_Value__0x_8079dff8);
  do {
    puVar1 = &DAT_8099e794 + iVar5;
    iVar5 = iVar5 + 1;
    FUN_805f2918(&DAT_8079e00c,*puVar1);
  } while (iVar5 < 0x10);
  uVar6 = 0;
  FUN_805f2918(&DAT_8079e014);
  FUN_805f2918(s_MSTID_VGRP__MAPPED_VIDs_8079e018);
  FUN_805f2918(s______________n_8079e034,auStack_18);
  FUN_805f2918(s__________________________________8079e044,auStack_14);
  uVar3 = 0;
  do {
    piVar4 = (int *)(&DAT_8099c500 + uVar3 * 0x200);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) {
      bVar2 = false;
    }
    else {
      do {
        uVar3 = uVar3 + 1;
        if (*piVar4 != 0) {
          bVar2 = true;
          goto LAB_80210a50;
        }
        piVar4 = piVar4 + 1;
      } while (uVar3 < 0x80);
      bVar2 = false;
    }
LAB_80210a50:
    if (bVar2) {
      uVar3 = (uint)uVar6;
      FUN_805f2918(s___5d___5d_8079e08c,uVar3,
                   *(undefined1 *)(*(int *)(uVar3 * 4 + -0x7f661518) + 0x1d0));
      FUN_80204d44(&DAT_8099c500 + uVar3 * 0x200,local_12,local_16);
      FUN_805f2918(&DAT_8079e098);
    }
    uVar6 = uVar6 + 1;
    uVar3 = (uint)uVar6;
    if (0x10 < uVar6) {
      FUN_805f2918(&DAT_8079e09c);
      FUN_80621a38(_DAT_8099e718);
      return;
    }
  } while( true );
}


/* 0x80210af4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80210af4(uint param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  ushort uVar6;
  ushort uVar7;
  undefined4 uVar5;
  undefined *puVar8;
  int iVar9;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  ushort local_14;
  undefined4 local_10;
  uint local_c;

  iVar9 = *(int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  if (iVar9 == 0) {
    FUN_805f2918(s_MST_Instance__d_does_not_exist_8079e0a0);
  }
  else {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    FUN_805f2918(&DAT_8079e0c0);
    puVar8 = &DAT_8079e0e0;
    if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
      puVar8 = &DAT_8079e0dc;
    }
    FUN_805f2918(s_mstpEnabled____s_8079e0c4,puVar8);
    puVar8 = &DAT_8079e100;
    if (*(char *)(iVar9 + 0x278) != '\0') {
      puVar8 = &DAT_8079e0fc;
    }
    FUN_805f2918(s_valid____s_8079e0e4,puVar8);
    FUN_805f2918(s_vlanGroupNum____d_8079e104,*(undefined1 *)(iVar9 + 0x1d0));
    FUN_805f2918(s_mstiRootPortID___port___d__prior_8079e11c,*(ushort *)(iVar9 + 0x1ae) & 0xfff,
                 *(ushort *)(iVar9 + 0x1ae) >> 8 & 0xf0);
    FUN_805f2918(s_MstiBridgeTimes___8079e148);
    FUN_805f2918(s__hops__d__8079e160,*(undefined2 *)(iVar9 + 0x1ac));
    FUN_805f2918(s_mstiRootTimes___8079e16c);
    FUN_805f2918(s__hops__d__8079e184,*(undefined2 *)(iVar9 + 0x1c8));
    FUN_805f2918(s_BridgeIdentifier___8079e190);
    FUN_805e4eb0(&local_10,iVar9 + 0x18c,8);
    FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079e1a8,local_10._2_1_,local_10 & 0xff,
                 local_c._0_1_,local_c >> 0x10 & 0xff,local_c >> 8 & 0xff,local_c & 0xff,
                 local_10._0_2_ & 0xf000,local_10._0_2_ & 0xfff);
    FUN_805f2918(s_MstiBridgePriority__8079e1e4);
    FUN_805e4eb0(&local_28,iVar9 + 0x194,0x18);
    FUN_805f2918(s_rgnRootID_8079e1fc);
    local_10 = local_28;
    uVar1 = local_10;
    local_c = local_24;
    uVar4 = local_c;
    local_10._2_1_ = (undefined1)(local_28 >> 8);
    uVar2 = local_10._2_1_;
    local_c._0_1_ = (undefined1)(local_24 >> 0x18);
    uVar3 = local_c._0_1_;
    local_10._0_2_ = (ushort)(local_28 >> 0x10);
    uVar6 = local_10._0_2_ & 0xf000;
    uVar7 = local_10._0_2_ & 0xfff;
    local_10 = uVar1;
    local_c = uVar4;
    FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079e20c,uVar2,local_28 & 0xff,uVar3,
                 local_24 >> 0x10 & 0xff,local_24 >> 8 & 0xff,local_24 & 0xff,uVar6,uVar7);
    FUN_805f2918(s_intRootPathCost__ld_8079e248,local_20);
    FUN_805f2918(s_dsnBridgeID_8079e260);
    local_10 = local_1c;
    uVar1 = local_10;
    local_c = local_18;
    uVar4 = local_c;
    local_10._2_1_ = (undefined1)(local_1c >> 8);
    uVar2 = local_10._2_1_;
    local_c._0_1_ = (undefined1)(local_18 >> 0x18);
    uVar3 = local_c._0_1_;
    local_10._0_2_ = (ushort)(local_1c >> 0x10);
    uVar6 = local_10._0_2_ & 0xf000;
    uVar7 = local_10._0_2_ & 0xfff;
    local_10 = uVar1;
    local_c = uVar4;
    FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079e270,uVar2,local_1c & 0xff,uVar3,
                 local_18 >> 0x10 & 0xff,local_18 >> 8 & 0xff,local_18 & 0xff,uVar6,uVar7);
    FUN_805f2918(s_dsnPortID___d__d__8079e2ac,local_14 >> 8 & 0xf0,local_14 & 0xfff);
    FUN_805f2918(s_mstiRootPriority___8079e2c0);
    FUN_805e4eb0(&local_28,iVar9 + 0x1b0,0x18);
    FUN_805f2918(s_rgnRootID_8079e2d8);
    local_10 = local_28;
    uVar1 = local_10;
    local_c = local_24;
    uVar4 = local_c;
    local_10._2_1_ = (undefined1)(local_28 >> 8);
    uVar2 = local_10._2_1_;
    local_c._0_1_ = (undefined1)(local_24 >> 0x18);
    uVar3 = local_c._0_1_;
    local_10._0_2_ = (ushort)(local_28 >> 0x10);
    uVar6 = local_10._0_2_ & 0xf000;
    uVar7 = local_10._0_2_ & 0xfff;
    local_10 = uVar1;
    local_c = uVar4;
    FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079e2e8,uVar2,local_28 & 0xff,uVar3,
                 local_24 >> 0x10 & 0xff,local_24 >> 8 & 0xff,local_24 & 0xff,uVar6,uVar7);
    FUN_805f2918(s_intRootPathCost__ld_8079e324,local_20);
    FUN_805f2918(s_dsnBridgeID_8079e33c);
    local_10 = local_1c;
    uVar1 = local_10;
    local_c = local_18;
    uVar4 = local_c;
    local_10._2_1_ = (undefined1)(local_1c >> 8);
    uVar2 = local_10._2_1_;
    local_c._0_1_ = (undefined1)(local_18 >> 0x18);
    uVar3 = local_c._0_1_;
    local_10._0_2_ = (ushort)(local_1c >> 0x10);
    uVar6 = local_10._0_2_ & 0xf000;
    uVar7 = local_10._0_2_ & 0xfff;
    local_10 = uVar1;
    local_c = uVar4;
    FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079e34c,uVar2,local_1c & 0xff,uVar3,
                 local_18 >> 0x10 & 0xff,local_18 >> 8 & 0xff,local_18 & 0xff,uVar6,uVar7);
    FUN_805f2918(s_dsnPortID___d__d__8079e388,local_14 >> 8 & 0xf0,local_14 & 0xfff);
    FUN_805f2918(s_SM_states___PRS___13s_8079e39c,(&PTR_s_UNKNOWN_8079d194)[*(int *)(iVar9 + 0x1cc)]
                );
    uVar5 = FUN_802091cc();
    FUN_805f2918(s_Total_BPDU_Filters_activated___d_8079e3bc,uVar5);
    FUN_805f2918(&DAT_8079e3e0);
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x80210fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80210fa0(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar19;
  ushort uVar20;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  ushort local_50;
  undefined4 local_48;
  uint local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 auStack_28 [16];

  iVar24 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  if (iVar24 == 0) {
    FUN_805f2918(s_CistPortInfo__d__NULL_8079e3e4);
  }
  else {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    FUN_805f2918(s_SM_Timers___8079e3fc);
    FUN_805f2918(s_fdWhile__d_8079e410,*(undefined1 *)(iVar24 + 0xb0));
    FUN_805f2918(s_rrWhile__d_8079e41c,*(undefined1 *)(iVar24 + 0xb1));
    FUN_805f2918(s_rbWhile__d_8079e428,*(undefined1 *)(iVar24 + 0xb2));
    FUN_805f2918(s_tcWhile__d_8079e434,*(undefined1 *)(iVar24 + 0xb3));
    FUN_805f2918(s_rcvdInfoWhile__d_8079e440,*(undefined1 *)(iVar24 + 0xb4));
    FUN_805f2918(s_Perf_Params___8079e454);
    if (*(int *)(iVar24 + 8) == 0) {
      FUN_805e52d0(auStack_28,&DAT_8079e468);
    }
    else {
      FUN_80404530(*(undefined4 *)(iVar24 + 8),auStack_28);
    }
    uVar23 = 0x46;
    if (*(char *)(iVar24 + 0xc) != '\0') {
      uVar23 = 0x54;
    }
    FUN_805f2918(s_InternalPortPathCost__s__useCfgP_8079e470,auStack_28,uVar23);
    FUN_805f2918(s_Per_Port_Vars___8079e49c);
    FUN_805f2918(s_portId___d__d__8079e4b0,*(ushort *)(iVar24 + 0x72) >> 8 & 0xf0,
                 *(ushort *)(iVar24 + 0x72) & 0xfff);
    FUN_805f2918(s_infoIs__s_8079e4c4,(&PTR_s_UNKNOWN_8079cf30)[*(int *)(iVar24 + 0x10)]);
    FUN_805f2918(s_rcvdInfo__s_8079e4d0,(&PTR_s_UNKNOWN_8079cf74)[*(int *)(iVar24 + 0x14)]);
    FUN_805f2918(s_role__s_8079e4e0,(&PTR_s_UNKNOWN_8079ced0)[*(int *)(iVar24 + 0xa4)]);
    FUN_805f2918(s_selectedRole__s_8079e4ec,(&PTR_s_UNKNOWN_8079ced0)[*(int *)(iVar24 + 0xa8)]);
    FUN_805f2918(s_cistDesignatedTimes__8079e500);
    FUN_805e4eb0(&local_30,iVar24 + 0x3c,8);
    FUN_805f2918(s__fwdDelay__d_maxAge__d_messageAg_8079e518,local_30,local_2e,local_2c,local_2a);
    FUN_805f2918(s_cistMsgTimes___8079e548);
    FUN_805e4eb0(&local_40,iVar24 + 0x68,10);
    FUN_805f2918(s__fwdDelay__d_maxAge__d_messageAg_8079e560,local_3c,local_3e,local_40,local_38,
                 local_3a);
    FUN_805f2918(s_cistPortTimes___8079e59c);
    FUN_805e4eb0(&local_40,iVar24 + 0x98,10);
    FUN_805f2918(s__fwdDelay__d_maxAge__d_messageAg_8079e5b4,local_3c,local_3e,local_40,local_38,
                 local_3a);
    FUN_805f2918(s_cistDesignatedPriority__8079e5f0);
    FUN_805e4eb0(&local_70,iVar24 + 0x18,0x24);
    FUN_805f2918(s__rootID___8079e60c);
    local_48 = local_70;
    uVar3 = local_48;
    local_44 = local_6c;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_70 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_6c >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_70 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e620,uVar1,local_70 & 0xff,uVar2,
                 local_6c >> 0x10 & 0xff,local_6c >> 8 & 0xff,local_6c & 0xff,uVar19,uVar20);
    FUN_805f2918(s_extRootPathCost__ld___8079e64c,local_68);
    FUN_805f2918(s_rgnRootID___8079e664);
    local_48 = local_64;
    uVar3 = local_48;
    local_44 = local_60;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_64 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_60 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_64 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e678,uVar1,local_64 & 0xff,uVar2,
                 local_60 >> 0x10 & 0xff,local_60 >> 8 & 0xff,local_60 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_intRootPathCost__ld___8079e6a4,local_5c);
    FUN_805f2918(s_dsnBridgeID__8079e6bc);
    local_48 = local_58;
    uVar3 = local_48;
    local_44 = local_54;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_58 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_54 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_58 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e6d0,uVar1,local_58 & 0xff,uVar2,
                 local_54 >> 0x10 & 0xff,local_54 >> 8 & 0xff,local_54 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_dsnPortID___d__d___8079e6fc,local_50 >> 8 & 0xf0,local_50 & 0xfff);
    FUN_805f2918(s_cistMsgPriority__8079e710);
    FUN_805e4eb0(&local_70,iVar24 + 0x44,0x24);
    FUN_805f2918(s__rootID___8079e728);
    local_48 = local_70;
    uVar3 = local_48;
    local_44 = local_6c;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_70 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_6c >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_70 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e73c,uVar1,local_70 & 0xff,uVar2,
                 local_6c >> 0x10 & 0xff,local_6c >> 8 & 0xff,local_6c & 0xff,uVar19,uVar20);
    FUN_805f2918(s_extRootPathCost__ld___8079e768,local_68);
    FUN_805f2918(s_rgnRootID___8079e780);
    local_48 = local_64;
    uVar3 = local_48;
    local_44 = local_60;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_64 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_60 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_64 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e794,uVar1,local_64 & 0xff,uVar2,
                 local_60 >> 0x10 & 0xff,local_60 >> 8 & 0xff,local_60 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_intRootPathCost__ld___8079e7c0,local_5c);
    FUN_805f2918(s_dsnBridgeID__8079e7d8);
    local_48 = local_58;
    uVar3 = local_48;
    local_44 = local_54;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_58 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_54 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_58 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e7ec,uVar1,local_58 & 0xff,uVar2,
                 local_54 >> 0x10 & 0xff,local_54 >> 8 & 0xff,local_54 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_dsnPortID___d__d___8079e818,local_50 >> 8 & 0xf0,local_50 & 0xfff);
    FUN_805f2918(s_cistPortPriority__8079e82c);
    FUN_805e4eb0(&local_70,iVar24 + 0x74,0x24);
    FUN_805f2918(s__rootID___8079e844);
    local_48 = local_70;
    uVar3 = local_48;
    local_44 = local_6c;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_70 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_6c >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_70 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e858,uVar1,local_70 & 0xff,uVar2,
                 local_6c >> 0x10 & 0xff,local_6c >> 8 & 0xff,local_6c & 0xff,uVar19,uVar20);
    FUN_805f2918(s_extRootPathCost__ld_8079e884,local_68);
    FUN_805f2918(s_rgnRootID___8079e89c);
    local_48 = local_64;
    uVar3 = local_48;
    local_44 = local_60;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_64 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_60 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_64 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e8b0,uVar1,local_64 & 0xff,uVar2,
                 local_60 >> 0x10 & 0xff,local_60 >> 8 & 0xff,local_60 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_intRootPathCost__ld_8079e8dc,local_5c);
    FUN_805f2918(s_dsnBridgeID__8079e8f4);
    local_48 = local_58;
    uVar3 = local_48;
    local_44 = local_54;
    uVar4 = local_44;
    local_48._2_1_ = (undefined1)(local_58 >> 8);
    uVar1 = local_48._2_1_;
    local_44._0_1_ = (undefined1)(local_54 >> 0x18);
    uVar2 = local_44._0_1_;
    local_48._0_2_ = (ushort)(local_58 >> 0x10);
    uVar19 = local_48._0_2_ & 0xf000;
    uVar20 = local_48._0_2_ & 0xfff;
    local_48 = uVar3;
    local_44 = uVar4;
    FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079e908,uVar1,local_58 & 0xff,uVar2,
                 local_54 >> 0x10 & 0xff,local_54 >> 8 & 0xff,local_54 & 0xff,uVar19,uVar20);
    FUN_805f2918(s_dsnPortID___d__d___8079e934,local_50 >> 8 & 0xf0,local_50 & 0xfff);
    uVar3 = 0;
    if (iVar24 != -0xac) {
      uVar3 = *(uint *)(iVar24 + 0xac) & 4;
    }
    uVar4 = 0;
    if (iVar24 != -0xac) {
      uVar4 = *(uint *)(iVar24 + 0xac) & 8;
    }
    uVar5 = 0;
    if (iVar24 != -0xac) {
      uVar5 = *(uint *)(iVar24 + 0xac) & 0x10;
    }
    uVar6 = 0;
    if (iVar24 != -0xac) {
      uVar6 = *(uint *)(iVar24 + 0xac) & 0x20;
    }
    uVar7 = 0;
    if (iVar24 != -0xac) {
      uVar7 = *(uint *)(iVar24 + 0xac) & 0x40;
    }
    uVar8 = 0;
    if (iVar24 != -0xac) {
      uVar8 = *(uint *)(iVar24 + 0xac) & 0x80;
    }
    uVar9 = 0;
    if (iVar24 != -0xac) {
      uVar9 = *(uint *)(iVar24 + 0xac) & 0x400;
    }
    uVar10 = 0;
    if (iVar24 != -0xac) {
      uVar10 = *(uint *)(iVar24 + 0xac) & 0x800;
    }
    uVar11 = 0;
    if (iVar24 != -0xac) {
      uVar11 = *(uint *)(iVar24 + 0xac) & 0x1000;
    }
    uVar12 = 0;
    if (iVar24 != -0xac) {
      uVar12 = *(uint *)(iVar24 + 0xac) & 1;
    }
    uVar13 = 0;
    if (iVar24 != -0xac) {
      uVar13 = *(uint *)(iVar24 + 0xac) & 0x8000;
    }
    uVar21 = 0;
    if (iVar24 != -0xac) {
      uVar21 = *(uint *)(iVar24 + 0xac) & 0x10000;
    }
    if (iVar24 == -0xac) {
      uVar22 = 0;
    }
    else {
      uVar22 = *(uint *)(iVar24 + 0xac) & 0x20000;
    }
    if (iVar24 == -0xac) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(uint *)(iVar24 + 0xac) & 0x2000;
    }
    uVar15 = 0;
    if (iVar24 != -0xac) {
      uVar15 = *(uint *)(iVar24 + 0xac) & 0x4000;
    }
    uVar16 = 0;
    if (iVar24 != -0xac) {
      uVar16 = *(uint *)(iVar24 + 0xac) & 0x200;
    }
    uVar17 = 0;
    if (iVar24 != -0xac) {
      uVar17 = *(uint *)(iVar24 + 0xac) & 0x100;
    }
    uVar18 = 0;
    if (iVar24 != -0xac) {
      uVar18 = *(uint *)(iVar24 + 0xac) & 0x40000;
    }
    FUN_805f2918(s_Flags___FWD__d_FWDI__d_LRN__d_LR_8079e948,uVar3 != 0,uVar4 != 0,uVar5 != 0,
                 uVar6 != 0,uVar7 != 0,uVar8 != 0,uVar9 != 0,uVar10 != 0,uVar11 != 0,uVar12 != 0,
                 uVar13 != 0,uVar21 != 0,uVar22 != 0,uVar14 != 0,uVar15 != 0,uVar16 != 0,uVar17 != 0
                 ,uVar18 != 0);
    FUN_805f2918(s_SM_states__PIM___13s_PRT___12s_P_8079e9fc,
                 (&PTR_s_UNKNOW_8079d0f0)[*(int *)(iVar24 + 0xb8)],
                 (&PTR_s_UNKNOWN_8079d1c4)[*(int *)(iVar24 + 0xbc)],
                 (&PTR_s_UNKNOWN_8079d40c)[*(int *)(iVar24 + 0xc0)],
                 (&PTR_s_UNKNOWN_8079d448)[*(int *)(iVar24 + 0xc4)]);
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x80211a94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80211a94(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  ushort local_40;
  undefined1 uStack_3e;
  undefined1 local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  ushort local_24;

  iVar17 = *(int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  if (iVar17 == 0) {
    FUN_805f2918(s_MST_Instance__d_does_not_exist_8079ea30);
  }
  else {
    iVar17 = *(int *)((param_2 & 0xffff) * 4 + iVar17);
    if (iVar17 == 0) {
      FUN_805f2918(s_MstiPortInfo__d__NULL_8079ea50);
    }
    else {
      FUN_80621c94(_DAT_8099e718,0xffffffff);
      FUN_805f2918(&DAT_8079ea68);
      FUN_805f2918(s_SM_Timers___8079ea6c);
      FUN_805f2918(s_fdWhile__d_8079ea80,*(undefined1 *)(iVar17 + 0x78));
      FUN_805f2918(s_rrWhile__d_8079ea8c,*(undefined1 *)(iVar17 + 0x79));
      FUN_805f2918(s_rbWhile__d_8079ea98,*(undefined1 *)(iVar17 + 0x7a));
      FUN_805f2918(s_tcWhile__d_8079eaa4,*(undefined1 *)(iVar17 + 0x7b));
      FUN_805f2918(s_rcvdInfoWhile__d_8079eab0,*(undefined1 *)(iVar17 + 0x7c));
      FUN_805f2918(s_Perf_Params___8079eac4);
      uVar21 = 0x46;
      if (*(char *)(iVar17 + 0xc) != '\0') {
        uVar21 = 0x54;
      }
      FUN_805f2918(s_InternalPortPathCost__ld__useCfg_8079ead8,*(undefined4 *)(iVar17 + 8),uVar21);
      FUN_805f2918(s_Per_Port_Vars___8079eb08);
      FUN_805f2918(s_portId___d__d__8079eb1c,*(ushort *)(iVar17 + 0x4e) >> 8 & 0xf0,
                   *(ushort *)(iVar17 + 0x4e) & 0xfff);
      FUN_805f2918(s_infoIs__s_8079eb30,(&PTR_s_UNKNOWN_8079cf30)[*(int *)(iVar17 + 0x10)]);
      FUN_805f2918(s_rcvdInfo__s_8079eb3c,(&PTR_s_UNKNOWN_8079cf74)[*(int *)(iVar17 + 0x14)]);
      FUN_805f2918(s_role__s_8079eb4c,(&PTR_s_UNKNOWN_8079ced0)[*(int *)(iVar17 + 0x6c)]);
      FUN_805f2918(s_selectedRole__s_8079eb58,(&PTR_s_UNKNOWN_8079ced0)[*(int *)(iVar17 + 0x70)]);
      FUN_805f2918(s_mstiDesignatedTimes__8079eb6c);
      FUN_805f2918(s__hops__d__8079eb84,*(undefined2 *)(iVar17 + 0x30));
      FUN_805f2918(s_mstiMsgTimes___8079eb90);
      FUN_805f2918(s__hops__d__8079eba8,*(undefined2 *)(iVar17 + 0x4c));
      FUN_805f2918(s_mstiPortTimes___8079ebb4);
      FUN_805f2918(s__hops__d__8079ebcc,*(undefined2 *)(iVar17 + 0x68));
      FUN_805f2918(s_mstiDesignatedPriority__8079ebd8);
      FUN_805e4eb0(&local_38,iVar17 + 0x18,0x18);
      FUN_805f2918(s__rgnRootID___8079ebf4);
      uStack_3e = (undefined1)(local_38 >> 8);
      local_3c = (undefined1)(local_34 >> 0x18);
      local_40 = (ushort)(local_38 >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079ec08,uStack_3e,local_38 & 0xff,local_3c,
                   local_34 >> 0x10 & 0xff,local_34 >> 8 & 0xff,local_34 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_intRootPathCost__ld___8079ec34,local_30);
      FUN_805f2918(s_dsnBridgeID__8079ec4c);
      uStack_3e = (undefined1)(local_2c >> 8);
      local_3c = (undefined1)(local_28 >> 0x18);
      local_40 = (ushort)(local_2c >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079ec60,uStack_3e,local_2c & 0xff,local_3c,
                   local_28 >> 0x10 & 0xff,local_28 >> 8 & 0xff,local_28 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_dsnPortID___d__d___8079ec8c,local_24 >> 8 & 0xf0,local_24 & 0xfff);
      FUN_805f2918(s_mstiMsgPriority__8079eca0);
      FUN_805e4eb0(&local_38,iVar17 + 0x34,0x18);
      FUN_805f2918(s__rgnRootID___8079ecb8);
      uStack_3e = (undefined1)(local_38 >> 8);
      local_3c = (undefined1)(local_34 >> 0x18);
      local_40 = (ushort)(local_38 >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079eccc,uStack_3e,local_38 & 0xff,local_3c,
                   local_34 >> 0x10 & 0xff,local_34 >> 8 & 0xff,local_34 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_intRootPathCost__ld___8079ecf8,local_30);
      FUN_805f2918(s_dsnBridgeID__8079ed10);
      uStack_3e = (undefined1)(local_2c >> 8);
      local_3c = (undefined1)(local_28 >> 0x18);
      local_40 = (ushort)(local_2c >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079ed24,uStack_3e,local_2c & 0xff,local_3c,
                   local_28 >> 0x10 & 0xff,local_28 >> 8 & 0xff,local_28 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_dsnPortID___d__d___8079ed50,local_24 >> 8 & 0xf0,local_24 & 0xfff);
      FUN_805f2918(s_mstiPortPriority__8079ed64);
      FUN_805e4eb0(&local_38,iVar17 + 0x50,0x18);
      FUN_805f2918(s__rgnRootID___8079ed7c);
      uStack_3e = (undefined1)(local_38 >> 8);
      local_3c = (undefined1)(local_34 >> 0x18);
      local_40 = (ushort)(local_38 >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079ed90,uStack_3e,local_38 & 0xff,local_3c,
                   local_34 >> 0x10 & 0xff,local_34 >> 8 & 0xff,local_34 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_intRootPathCost__ld___8079edbc,local_30);
      FUN_805f2918(s_dsnBridgeID__8079edd4);
      uStack_3e = (undefined1)(local_2c >> 8);
      local_3c = (undefined1)(local_28 >> 0x18);
      local_40 = (ushort)(local_2c >> 0x10);
      FUN_805f2918(s___02x__02x__02x__02x__02x__02x___8079ede8,uStack_3e,local_2c & 0xff,local_3c,
                   local_28 >> 0x10 & 0xff,local_28 >> 8 & 0xff,local_28 & 0xff,local_40 & 0xf000,
                   local_40 & 0xfff);
      FUN_805f2918(s_dsnPortID___d__d___8079ee14,local_24 >> 8 & 0xf0,local_24 & 0xfff);
      uVar1 = 0;
      if (iVar17 != -0x74) {
        uVar1 = *(uint *)(iVar17 + 0x74) & 4;
      }
      uVar2 = 0;
      if (iVar17 != -0x74) {
        uVar2 = *(uint *)(iVar17 + 0x74) & 8;
      }
      uVar3 = 0;
      if (iVar17 != -0x74) {
        uVar3 = *(uint *)(iVar17 + 0x74) & 0x10;
      }
      uVar4 = 0;
      if (iVar17 != -0x74) {
        uVar4 = *(uint *)(iVar17 + 0x74) & 0x20;
      }
      uVar5 = 0;
      if (iVar17 != -0x74) {
        uVar5 = *(uint *)(iVar17 + 0x74) & 0x40;
      }
      uVar6 = 0;
      if (iVar17 != -0x74) {
        uVar6 = *(uint *)(iVar17 + 0x74) & 0x80;
      }
      uVar7 = 0;
      if (iVar17 != -0x74) {
        uVar7 = *(uint *)(iVar17 + 0x74) & 0x400;
      }
      uVar8 = 0;
      if (iVar17 != -0x74) {
        uVar8 = *(uint *)(iVar17 + 0x74) & 0x800;
      }
      uVar9 = 0;
      if (iVar17 != -0x74) {
        uVar9 = *(uint *)(iVar17 + 0x74) & 0x1000;
      }
      uVar10 = 0;
      if (iVar17 != -0x74) {
        uVar10 = *(uint *)(iVar17 + 0x74) & 1;
      }
      uVar11 = 0;
      if (iVar17 != -0x74) {
        uVar11 = *(uint *)(iVar17 + 0x74) & 0x8000;
      }
      uVar18 = 0;
      if (iVar17 != -0x74) {
        uVar18 = *(uint *)(iVar17 + 0x74) & 0x10000;
      }
      if (iVar17 == -0x74) {
        uVar19 = 0;
      }
      else {
        uVar19 = *(uint *)(iVar17 + 0x74) & 0x20000;
      }
      if (iVar17 == -0x74) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)(iVar17 + 0x74) & 0x2000;
      }
      uVar13 = 0;
      if (iVar17 != -0x74) {
        uVar13 = *(uint *)(iVar17 + 0x74) & 0x4000;
      }
      uVar14 = 0;
      if (iVar17 != -0x74) {
        uVar14 = *(uint *)(iVar17 + 0x74) & 0x200;
      }
      uVar15 = 0;
      if (iVar17 != -0x74) {
        uVar15 = *(uint *)(iVar17 + 0x74) & 0x100;
      }
      uVar20 = 0;
      if (iVar17 != -0x74) {
        uVar20 = *(uint *)(iVar17 + 0x74) & 0x40000;
      }
      if (iVar17 == -0x74) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(uint *)(iVar17 + 0x74) & 0x80000;
      }
      FUN_805f2918(s_Flags___FWD__d_FWDI__d_LRN__d_LR_8079ee28,uVar1 != 0,uVar2 != 0,uVar3 != 0,
                   uVar4 != 0,uVar5 != 0,uVar6 != 0,uVar7 != 0,uVar8 != 0,uVar9 != 0,uVar10 != 0,
                   uVar11 != 0,uVar18 != 0,uVar19 != 0,uVar12 != 0,uVar13 != 0,uVar14 != 0,
                   uVar15 != 0,uVar20 != 0,uVar16 != 0);
      FUN_805f2918(s_SM_states__PIM___13s_PRT___12s_P_8079eef4,
                   (&PTR_s_UNKNOW_8079d0f0)[*(int *)(iVar17 + 0x80)],
                   (&PTR_s_UNKNOWN_8079d1c4)[*(int *)(iVar17 + 0x84)],
                   (&PTR_s_UNKNOWN_8079d40c)[*(int *)(iVar17 + 0x88)],
                   (&PTR_s_UNKNOWN_8079d448)[*(int *)(iVar17 + 0x8c)]);
      FUN_805f2918(&DAT_8079ef28);
      FUN_80621a38(_DAT_8099e718);
    }
  }
  return;
}


/* 0x802123c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802123c8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined *puVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  undefined1 auStack_38 [16];

  puVar23 = *(undefined1 **)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  if (puVar23 == (undefined1 *)0x0) {
    FUN_805f2918(s_PortInfo__d__NULL_8079ef2c);
  }
  else {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    FUN_805f2918(&DAT_8079ef40);
    FUN_805f2918(s_SM_Timers___mdelayWhile__d_hello_8079ef44,*puVar23,puVar23[1]);
    if (*(int *)(puVar23 + 8) == 0) {
      FUN_805e52d0(auStack_38,&DAT_8079ef74);
    }
    else {
      FUN_80404530(*(undefined4 *)(puVar23 + 8),auStack_38);
    }
    FUN_805f2918(s_Perf_Params___HelloTime__d__Exte_8079ef7c,*(undefined2 *)(puVar23 + 4),auStack_38
                );
    uVar22 = 0x46;
    if (puVar23[0xc] != '\0') {
      uVar22 = 0x54;
    }
    FUN_805f2918(s_useGlobalHelloTime__d__useCfgPat_8079efb4,puVar23[3],uVar22);
    FUN_805f2918(s_Per_Port_Vars___txCount__d__admi_8079eff0,puVar23[0xe],
                 (&PTR_s_UNKNOWN_8079ce70)[*(int *)(puVar23 + 0x18)]);
    uVar1 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar1 = *(uint *)(puVar23 + 0x14) & 2;
    }
    uVar2 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar2 = *(uint *)(puVar23 + 0x14) & 0x20;
    }
    uVar3 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar3 = *(uint *)(puVar23 + 0x14) & 0x40;
    }
    uVar16 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar16 = *(uint *)(puVar23 + 0x14) & 0x40000;
    }
    if (puVar23 == (undefined1 *)0xffffffec) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(uint *)(puVar23 + 0x14) & 0x80000;
    }
    if (puVar23 == (undefined1 *)0xffffffec) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(puVar23 + 0x14) & 1;
    }
    uVar18 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar18 = *(uint *)(puVar23 + 0x14) & 0x100000;
    }
    if (puVar23 == (undefined1 *)0xffffffec) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(puVar23 + 0x14) & 0x400;
    }
    uVar6 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar6 = *(uint *)(puVar23 + 0x14) & 0x4000;
    }
    uVar19 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar19 = *(uint *)(puVar23 + 0x14) & 0x10000;
    }
    if (puVar23 == (undefined1 *)0xffffffec) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(puVar23 + 0x14) & 0x800;
    }
    uVar8 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar8 = *(uint *)(puVar23 + 0x14) & 0x1000;
    }
    uVar9 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar9 = *(uint *)(puVar23 + 0x14) & 0x10;
    }
    uVar10 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar10 = *(uint *)(puVar23 + 0x14) & 8;
    }
    uVar20 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar20 = *(uint *)(puVar23 + 0x14) & 0x10000;
    }
    if (puVar23 == (undefined1 *)0xffffffec) {
      uVar11 = 0;
    }
    else {
      uVar11 = *(uint *)(puVar23 + 0x14) & 0x80;
    }
    uVar12 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar12 = *(uint *)(puVar23 + 0x14) & 0x100;
    }
    uVar13 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar13 = *(uint *)(puVar23 + 0x14) & 0x8000;
    }
    uVar14 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar14 = *(uint *)(puVar23 + 0x14) & 0x200;
    }
    uVar15 = 0;
    if (puVar23 != (undefined1 *)0xffffffec) {
      uVar15 = *(uint *)(puVar23 + 0x14) & 0x20000;
    }
    FUN_805f2918(s_Flags___ENABLED__d_RESTRICT_ROLE_8079f028,uVar1 != 0,uVar2 != 0,uVar3 != 0,
                 uVar16 != 0,uVar17 != 0,uVar4 != 0,uVar18 != 0,uVar5 != 0,uVar6 != 0,uVar19 != 0,
                 uVar7 != 0,uVar8 != 0,uVar9 != 0,uVar10 != 0,uVar20 != 0,uVar11 != 0,uVar12 != 0,
                 uVar13 != 0,uVar14 != 0,uVar15 != 0);
    FUN_805f2918(s_Per_Port_SMs___PTI___10s_PRX___7_8079f1cc,
                 (&PTR_s_UNKNOWN_8079cfe0)[*(int *)(puVar23 + 0x1c)],
                 (&PTR_s_UNKNOWN_8079d008)[*(int *)(puVar23 + 0x24)],
                 (&PTR_s_UNKNOWN_8079d06c)[*(int *)(puVar23 + 0x28)],
                 (&PTR_s_UNKNOWN_8079d02c)[*(int *)(puVar23 + 0x20)],
                 (&PTR_s_UNKNOWN_8079d0c8)[*(int *)(puVar23 + 0x2c)]);
    puVar21 = &DAT_8079f23c;
    if (puVar23[0xd] != '\0') {
      puVar21 = &DAT_8079f238;
    }
    FUN_805f2918(s_rcvdSelfSentPkt____s_8079f220,puVar21);
    uVar1 = param_1 & 0xffff;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_8099ecd0 + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    puVar21 = &DAT_8079f244;
    if (uVar1 != 0) {
      puVar21 = &DAT_8079f240;
    }
    FUN_805f2918(s_BPDU_Filter____s_8079f248,puVar21);
    uVar1 = param_1 & 0xffff;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_8099ecdc + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    puVar21 = &DAT_8079f264;
    if (uVar1 != 0) {
      puVar21 = &DAT_8079f260;
    }
    FUN_805f2918(s_BPDU_Protection____s_8079f268,puVar21);
    puVar21 = &DAT_8079f29c;
    if (puVar23[0x32] != '\0') {
      puVar21 = &DAT_8079f298;
    }
    FUN_805f2918(s_inBpduError____s_8079f280,puVar21);
    FUN_805f2918(s_Errant_BPDUs____ld_8079f2a0,
                 *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f66185c) + 0x150));
    FUN_805f2918(&DAT_8079f2b8);
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x802129e4 */

void FUN_802129e4(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [16];

  FUN_805f2918(&DAT_8079f2bc);
  FUN_805f2918(s_Port_Port_8079f2c0);
  FUN_805f2918(s_Number_Name_8079f2d0);
  FUN_805f2918(s_________________8079f2e0);
  uVar3 = 1;
  if (param_2 == 0) {
    FUN_800d7698(param_1,auStack_20);
    iVar1 = FUN_805e5490(auStack_20);
    if (iVar1 != 0) {
      FUN_805f2918(s___6d__s_8079f300,param_1,auStack_20);
    }
  }
  else {
    uVar2 = 1;
    do {
      FUN_800d7698(uVar2,auStack_20);
      iVar1 = FUN_805e5490(auStack_20);
      if (iVar1 != 0) {
        FUN_805f2918(s___6d__s_8079f2f4,uVar3,auStack_20);
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while ((int)uVar3 < 0x61);
  }
  return;
}


/* 0x80212ad0 */

void FUN_80212ad0(undefined2 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 uVar6;
  undefined2 uVar4;
  short sVar5;
  undefined *puVar7;
  ushort uVar8;
  undefined1 auStack_38 [16];

  FUN_805f2918(&DAT_8079f30c);
  bVar1 = true;
  if (param_2 == 0) {
    sVar5 = FUN_800addbc(param_1);
    if (sVar5 == 0) {
      FUN_805f2918(s_VLAN_with_ID__d_is_not_configure_8079f468,param_1);
    }
    else {
      FUN_805f2918(s_VID__VLAN__STG__MSTID_VLAN_Name_S_8079f3bc);
      uVar6 = FUN_80111fd8(sVar5);
      uVar3 = FUN_801fed2c(sVar5);
      iVar2 = FUN_800ac454(sVar5);
      FUN_800ac80c(sVar5,auStack_38);
      FUN_805f2918(s___5d_8079f428,param_1);
      FUN_805f2918(s___5d_8079f430,sVar5);
      FUN_805f2918(s___5d_8079f438,uVar6);
      FUN_805f2918(s___5d_8079f440,uVar3);
      FUN_805f2918(s___20s_8079f448,auStack_38);
      puVar7 = &DAT_8079f45c;
      if (iVar2 != 0) {
        puVar7 = &DAT_8079f458;
      }
      FUN_805f2918(s___5s_8079f450,puVar7);
      FUN_805f2918(&DAT_8079f464);
    }
  }
  else {
    uVar8 = 1;
    do {
      iVar2 = FUN_800ade50(uVar8);
      if (iVar2 != 0) {
        if (bVar1) {
          bVar1 = false;
          FUN_805f2918(s_VID__VLAN__STG__MSTID_VLAN_Name_S_8079f310);
        }
        uVar3 = FUN_800ade2c(uVar8);
        uVar6 = FUN_80111fd8(uVar8);
        uVar4 = FUN_801fed2c(uVar8);
        iVar2 = FUN_800ac454(uVar8);
        FUN_800ac80c(uVar8,auStack_38);
        FUN_805f2918(s___5d_8079f37c,uVar3);
        FUN_805f2918(s___5d_8079f384,uVar8);
        FUN_805f2918(s___5d_8079f38c,uVar6);
        FUN_805f2918(s___5d_8079f394,uVar4);
        FUN_805f2918(s___20s_8079f39c,auStack_38);
        puVar7 = &DAT_8079f3b0;
        if (iVar2 != 0) {
          puVar7 = &DAT_8079f3ac;
        }
        FUN_805f2918(s___5s_8079f3a4,puVar7);
        FUN_805f2918(&DAT_8079f3b8);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x41);
  }
  FUN_805f2918(&DAT_8079f48c);
  return;
}


/* 0x80212d58 */

/* WARNING: Removing unreachable block (ram,0x80212da0) */

void FUN_80212d58(void)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  FUN_805f2918(s_Errant_Port_Filter_Rx_Count______8079f490);
  uVar3 = 1;
  uVar4 = 0;
  piVar5 = (int *)&DAT_8099e7a8;
  do {
    if (*piVar5 != 0) {
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)(&DAT_8099ecd0 + (uVar4 >> 5) * 4) & 1 << (uVar4 & 0x1f);
      }
      puVar2 = &DAT_8079f4f0;
      if (uVar1 != 0) {
        puVar2 = &DAT_8079f4ec;
      }
      FUN_805f2918(s__3d__4s__9ld_8079f4f4,uVar3,puVar2,*(undefined4 *)(*piVar5 + 0x150));
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + 1;
    piVar5 = piVar5 + 1;
  } while ((int)uVar3 < 0x61);
  FUN_805f2918(&DAT_8079f50c);
  return;
}


/* 0x80212e70 */

void FUN_80212e70(void)

{
  FUN_80162440(s_mstpDbg_806a1c30,s_MSTP_Debugger_806a1c38,s_mstpDbg_806a1c48,FUN_80212eb0);
  return;
}


/* 0x80212eb0 */

void FUN_80212eb0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined *puVar7;
  undefined1 uVar8;

  bVar2 = false;
  bVar1 = false;
  if (param_2 != 1) {
    if (param_2 == 2) {
LAB_802137dc:
      bVar1 = true;
    }
    else if (param_2 == 3) {
      iVar3 = FUN_802140d4(param_3[2]);
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f510);
      uVar8 = (undefined1)iVar3;
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f514,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f53c;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f538;
          }
          DAT_8091d6dc = uVar8;
          FUN_805f2918(s_TX_debug_is__s_8079f528,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f540);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f544,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f56c;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f568;
          }
          DAT_8091d6ec = uVar8;
          FUN_805f2918(s_RX_debug_is__s_8079f558,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f570);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f574,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f5a0;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f59c;
          }
          DAT_8091d6f1 = uVar8;
          FUN_805f2918(s_BPDU_print_is__s_8079f588,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f5a4);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f5a8,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f5dc;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f5d8;
          }
          DAT_8091d6f0 = uVar8;
          FUN_805f2918(s_SM_call_SM___debug_is__s_8079f5bc,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f5e0);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f5e4,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f614;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f610;
          }
          DAT_8091d6d4 = uVar8;
          FUN_805f2918(s_dyn_cfg_debug_is__s_8079f5f8,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f618);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f61c,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f654;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f650;
          }
          DAT_8091d6ee = uVar8;
          FUN_805f2918(s_VLS_interaction_debug_is__s_8079f630,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f658);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f660,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f698;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f694;
          }
          DAT_8091d6d5 = uVar8;
          FUN_805f2918(s_PMGR_interaction_debug_is__s_8079f674,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f69c);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f6a4,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f6e0;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f6dc;
          }
          DAT_8091d6ef = uVar8;
          FUN_805f2918(s_ADDRMGR_interaction_debug_is__s_8079f6b8,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],s_updown_8079f6e4);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f6ec,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f728;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f724;
          }
          DAT_8091d6e4 = uVar8;
          FUN_805f2918(s_Port_s_UP_DOWN_events_debug_is___8079f700,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],s_flush_8079f72c);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f734,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f760;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f75c;
          }
          DAT_8091d6ed = uVar8;
          FUN_805f2918(s_FLUSH_debug_is__s_8079f748,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f764);
      if (iVar4 == 0) {
        if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f76c,param_3[2]);
          bVar1 = false;
        }
        else {
          puVar7 = &DAT_8079f79c;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f798;
          }
          DAT_8091d6f8 = uVar8;
          FUN_805f2918(s_misc_info_debug_is__s_8079f780,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      bVar1 = true;
    }
    else {
      if (param_2 != 4) {
        bVar1 = false;
        if (param_2 == 5) goto LAB_802137e8;
        goto LAB_802137dc;
      }
      iVar3 = FUN_802140d4(param_3[3]);
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f7a0);
      if (iVar4 == 0) {
        uVar5 = FUN_8020fcfc(param_3[2]);
        if ((int)uVar5 < 0) {
          FUN_805f2918(s_wrong_MSTI_ID__s_8079f7a4,param_3[2]);
          bVar1 = false;
        }
        else if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f7b8,param_3[3]);
          bVar1 = false;
        }
        else {
          if (uVar5 == 0) {
            DAT_8091d6d6 = (undefined1)iVar3;
          }
          else if (iVar3 == 0) {
            if (uVar5 != 0 && uVar5 < 0x11) {
              puVar6 = (uint *)((uVar5 - 1 >> 5) * 4 + -0x7f6e290c);
              *puVar6 = *puVar6 & ~(1 << (uVar5 - 1 & 0x1f));
            }
          }
          else if (uVar5 != 0 && uVar5 < 0x11) {
            puVar6 = (uint *)((uVar5 - 1 >> 5) * 4 + -0x7f6e290c);
            *puVar6 = *puVar6 | 1 << (uVar5 - 1 & 0x1f);
          }
          puVar7 = &DAT_8079f7e8;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f7e4;
          }
          FUN_805f2918(s_mstid__d___debug_is__s_8079f7cc,uVar5,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f7ec);
      if (iVar4 == 0) {
        uVar5 = FUN_8020fc44(param_3[2]);
        if ((int)uVar5 < 0) {
          FUN_805f2918(s_wrong_port_number__s_8079f7f0,param_3[2]);
          bVar1 = false;
        }
        else if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f808,param_3[3]);
          bVar1 = false;
        }
        else {
          if (iVar3 == 0) {
            if (uVar5 != 0 && uVar5 < 0x61) {
              puVar6 = (uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10);
              *puVar6 = *puVar6 & ~(1 << (uVar5 - 1 & 0x1f));
            }
          }
          else if (uVar5 != 0 && uVar5 < 0x61) {
            puVar6 = (uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10);
            *puVar6 = *puVar6 | 1 << (uVar5 - 1 & 0x1f);
          }
          puVar7 = &DAT_8079f838;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f834;
          }
          FUN_805f2918(s_port__d___debug_is__s_8079f81c,uVar5,puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      iVar4 = thunk_FUN_805e5124(param_3[1],&DAT_8079f83c);
      if (iVar4 == 0) {
        uVar5 = FUN_80214124(param_3[2]);
        if ((int)uVar5 < 0) {
          FUN_805f2918(s_wrong_SM_name__s_8079f840,param_3[2]);
          bVar1 = false;
        }
        else if (iVar3 < 0) {
          FUN_805f2918(s_wrong_option__s_8079f854,param_3[3]);
          bVar1 = false;
        }
        else {
          if (iVar3 == 0) {
            if (uVar5 != 0 && uVar5 < 0xb) {
              *(uint *)(&DAT_8091d6e0 + (uVar5 - 1 >> 5) * 4) =
                   *(uint *)(&DAT_8091d6e0 + (uVar5 - 1 >> 5) * 4) & ~(1 << (uVar5 - 1 & 0x1f));
            }
          }
          else if (uVar5 != 0 && uVar5 < 0xb) {
            *(uint *)(&DAT_8091d6e0 + (uVar5 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_8091d6e0 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
          }
          puVar7 = &DAT_8079f884;
          if (iVar3 != 0) {
            puVar7 = &DAT_8079f880;
          }
          FUN_805f2918(s_SM___s____debug_is__s_8079f868,param_3[2],puVar7);
          bVar1 = false;
        }
        goto LAB_802137e8;
      }
      bVar1 = true;
    }
  }
  bVar2 = true;
LAB_802137e8:
  if (bVar1) {
    FUN_805f2918(s____Unknown_incomplete_cmd_or_err_8079f888);
  }
  if (bVar2) {
    FUN_80213f98(*param_3);
  }
  return;
}


/* 0x8021383c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021383c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auStack_168 [24];
  undefined4 local_150 [2];
  undefined1 auStack_148 [24];
  undefined4 local_130 [2];
  undefined1 auStack_128 [24];
  undefined4 local_110 [2];
  undefined1 auStack_108 [24];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [24];
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [24];
  undefined4 local_b0 [2];
  undefined1 auStack_a8 [24];
  undefined4 local_90 [2];
  undefined1 auStack_88 [24];
  undefined4 local_70 [2];
  undefined1 auStack_68 [24];
  undefined4 local_50 [2];
  undefined1 auStack_48 [24];
  undefined4 local_30 [2];

  iVar5 = FUN_80206a08();
  if (iVar5 == 1) {
    param_1 = param_1 + *(int *)(param_1 + 0xbc);
    iVar5 = *(ushort *)(param_1 + 0x35) - 0x40;
    local_150[0] = FUN_80405e80(0);
    FUN_80406340(local_150,auStack_168);
    FUN_80408034(0x8099ecf0,0x50,s___17s_CIST_Root__0x__4x_0x__2x___8079f8c0,auStack_168,
                 *(undefined2 *)(param_1 + 0x16),*(undefined1 *)(param_1 + 0x18),
                 *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
                 *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
                 *(undefined1 *)(param_1 + 0x1d),
                 (uint)*(byte *)(param_1 + 0x21) |
                 (uint)*(byte *)(param_1 + 0x1e) << 0x18 | (uint)*(byte *)(param_1 + 0x1f) << 0x10 |
                 (uint)*(byte *)(param_1 + 0x20) << 8);
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
    local_130[0] = FUN_80405e80(0);
    FUN_80406340(local_130,auStack_148);
    FUN_80408034(0x8099ecf0,0x50,s___17s_CIST_Bridge_0x__4x_0x__2x__8079f900,auStack_148,
                 *(undefined2 *)(param_1 + 0x6e),*(undefined1 *)(param_1 + 0x70),
                 *(undefined1 *)(param_1 + 0x71),*(undefined1 *)(param_1 + 0x72),
                 *(undefined1 *)(param_1 + 0x73),*(undefined1 *)(param_1 + 0x74),
                 *(undefined1 *)(param_1 + 0x75),*(undefined2 *)(param_1 + 0x2a));
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
    uVar1 = *(undefined1 *)(param_1 + 0x2c);
    uVar2 = *(undefined1 *)(param_1 + 0x2e);
    uVar3 = *(undefined1 *)(param_1 + 0x30);
    uVar4 = *(undefined1 *)(param_1 + 0x32);
    local_110[0] = FUN_80405e80(0);
    FUN_80406340(local_110,auStack_128);
    FUN_80408034(0x8099ecf0,0x50,s___17s_CIST_Times__msgAge__d_maxA_8079f944,auStack_128,uVar1,uVar2
                 ,uVar3,uVar4);
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
    puVar7 = (undefined1 *)(param_1 + 0x77);
    if (iVar5 != 0) {
      puVar9 = puVar7 + iVar5;
      if (puVar7 < puVar9) {
        do {
          uVar8 = *(ushort *)(puVar7 + 1) & 0xfff;
          if ((*(ushort *)(puVar7 + 1) & 0xfff) == 0 || 0x10 < uVar8) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)((uVar8 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar8 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            local_f0[0] = FUN_80405e80(0);
            FUN_80406340(local_f0,auStack_108);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI___2d__8079f980,auStack_108,uVar8);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_d0[0] = FUN_80405e80(0);
            FUN_80406340(local_d0,auStack_e8);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_flags_0x__2x_8079f994,auStack_e8,*puVar7);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_b0[0] = FUN_80405e80(0);
            FUN_80406340(local_b0,auStack_c8);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_RRoot_0x__4x_0x__2x___8079f9ac,auStack_c8,
                         *(undefined2 *)(puVar7 + 1),puVar7[3],puVar7[4],puVar7[5],puVar7[6],
                         puVar7[7],puVar7[8]);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_90[0] = FUN_80405e80(0);
            FUN_80406340(local_90,auStack_a8);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_IPC____ld_8079f9e0,auStack_a8,
                         (uint)(byte)puVar7[0xc] |
                         (uint)(byte)puVar7[9] << 0x18 | (uint)(byte)puVar7[10] << 0x10 |
                         (uint)(byte)puVar7[0xb] << 8);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_70[0] = FUN_80405e80(0);
            FUN_80406340(local_70,auStack_88);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_BPri____d_8079f9f8,auStack_88,puVar7[0xd]);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_50[0] = FUN_80405e80(0);
            FUN_80406340(local_50,auStack_68);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_PPri____d_8079fa10,auStack_68,puVar7[0xe]);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            local_30[0] = FUN_80405e80(0);
            FUN_80406340(local_30,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s_MSTI_RHops___d_8079fa28,auStack_48,puVar7[0xf]);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
          puVar7 = puVar7 + 0x10;
        } while (puVar7 < puVar9);
      }
    }
  }
  return;
}


/* 0x80213f98 */

void FUN_80213f98(undefined4 param_1)

{
  FUN_805f2918(&DAT_8079fa40);
  FUN_805f2918(s_Usage__8079fa44);
  FUN_805f2918(s__s_i_<i>_<y_n>___on_off_debug_in_8079fa4c,param_1,0x10);
  FUN_805f2918(s__s_p_<p>_<y_n>___on_off_debug_po_8079fa84,param_1,0x60);
  FUN_805f2918(s__s_sm_<m>_<y_n>___on_off_debug_S_8079fab8,param_1);
  FUN_805f2918(s__s_tx_<y_n>___on_off_debug_TX_8079fb24,param_1);
  FUN_805f2918(s__s_rx_<y_n>___on_off_debug_RX_8079fb48,param_1);
  FUN_805f2918(s__s_pdu_<y_n>___on_off_BPDU_print_8079fb6c,param_1);
  FUN_805f2918(s__s_scs_<y_n>___on_off_debug_SM_c_8079fb94,param_1);
  FUN_805f2918(s__s_cfg_<y_n>___on_off_dynamic_co_8079fbc0,param_1);
  FUN_805f2918(s__s_vls_<y_n>___on_off_VLS_intera_8079fbf8,param_1);
  FUN_805f2918(s__s_pmgr_<y_n>___on_off_PMGR_inte_8079fc30,param_1);
  FUN_805f2918(s__s_amgr_<y_n>___on_off_ADDRMGR_i_8079fc68,param_1);
  FUN_805f2918(s__s_flush_<y_n>___on_off_MAC_flus_8079fca4,param_1);
  FUN_805f2918(s__s_updown_<y_n>___on_off_port_s_U_8079fcdc,param_1);
  FUN_805f2918(s__s_misc_<y_n>___on_off_misc_debu_8079fd20,param_1);
  FUN_805f2918(&DAT_8079fd50);
  return;
}


/* 0x802140d4 */

int FUN_802140d4(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd54);
  iVar2 = 1;
  if (iVar1 != 0) {
    iVar2 = thunk_FUN_805e5124(param_1,&DAT_8079fd58);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}


/* 0x80214124 */

uint FUN_80214124(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd5c);
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd60);
    uVar2 = 2;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd64);
      uVar2 = 3;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd68);
        uVar2 = 4;
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd6c);
          uVar2 = 5;
          if (iVar1 != 0) {
            iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd70);
            uVar2 = 6;
            if (iVar1 != 0) {
              iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd74);
              uVar2 = 7;
              if (iVar1 != 0) {
                iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd78);
                uVar2 = 8;
                if (iVar1 != 0) {
                  iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd7c);
                  uVar2 = 9;
                  if (iVar1 != 0) {
                    iVar1 = thunk_FUN_805e5124(param_1,&DAT_8079fd80);
                    uVar2 = -(uint)(iVar1 != 0) | 10;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x80214240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80214240(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;

  FUN_800d0920(&DAT_806a1c50);
  FUN_800d0920(&DAT_806a1cb8);
  _DAT_8091d724 = FUN_80611ff8(0);
  FUN_800f4ddc(_DAT_8091d724,s_Traceroute_semId_8079ffb8,0);
  iVar1 = FUN_805f7610(0xe8,0x40);
  if (iVar1 == 0) {
    FUN_800edcbc(s_ip_init_c_8079ffcc,0xca,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8091d75c = FUN_80611ff8(9);
  if (_DAT_8091d75c == 0) {
    FUN_800edcbc(s_ip_init_c_8079ffd8,0xcf,0x102,PTR_s_internal_error_8072c904);
  }
  uVar4 = 1;
  uVar2 = 1;
  do {
    piVar3 = (int *)(uVar2 * 4 + -0x7f6612c0);
    *piVar3 = iVar1 + uVar2 * 0xe8 + -0xe8;
    *(ushort *)(*piVar3 + 0xac) = uVar4;
    uVar4 = uVar4 + 1;
    *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xffffffef;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x41);
  FUN_800f4ddc(_DAT_8091d75c,s_IP_semaphore_for_IP_vlan_table_8079ffe4,0);
  _DAT_8091d758 = 0;
  FUN_802202f4();
  _DAT_8091d748 = FUN_800f2304();
  FUN_8021e914();
  return;
}


/* 0x802143b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802143b0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0x3c);
  FUN_800efb20(s_IpCtrl_807a0004,FUN_8021e2a0,uVar1);
  _DAT_8099f440 = FUN_800effe8(s_IpCtrl_807a000c);
  _DAT_8091d718 = FUN_800f2304();
  _DAT_8091d74c = FUN_80611ff8(9);
  _DAT_8091d73c = 0;
  _DAT_8099f440 = FUN_800effe8(s_IpCtrl_807a0014);
  _DAT_8091d718 = FUN_800f2304();
  _DAT_8091d74c = FUN_80611ff8(9);
  _DAT_8091d73c = 0;
  _DAT_8091d748 = FUN_800f2304();
  FUN_8021e8dc();
  uVar1 = FUN_800f2fb0(0x3e);
  FUN_800efb20(s_IgmpCtrl_807a001c,FUN_80215d10,uVar1);
  _DAT_8099f444 = FUN_800effe8(s_IgmpCtrl_807a0028);
  FUN_800abff0(3,1,FUN_80214720);
  FUN_800abff0(3,3,FUN_80214720);
  FUN_800abff0(1,1,FUN_80220748);
  FUN_800abff0(1,2,FUN_80220748);
  FUN_800abff0(1,3,FUN_80220748);
  FUN_8023fcc4();
  FUN_80215754();
  FUN_8021b6b0();
  return;
}


/* 0x80214534 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80214534(void)

{
  int iVar1;
  undefined2 uVar4;
  int iVar2;
  int *piVar3;
  int iVar5;
  undefined1 auStack_68 [80];
  int local_18 [2];

  iVar5 = 0;
  local_18[0] = 0;
  FUN_8022fea0();
  while (iVar1 = FUN_803c50dc(0xffffffff,0,0xffffffff,0xa1,iVar5), iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x1c);
    uVar4 = FUN_800adb08(iVar5);
    iVar2 = FUN_802213f0(iVar1);
    if ((iVar2 == 0) || (iVar1 = FUN_8022251c(iVar1,3,0), iVar1 != 0)) {
      FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80968b20 + 4),uVar4);
      FUN_800cfcf0(4,auStack_68);
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + 1;
    }
  }
  iVar5 = FUN_800adb2c(1);
  iVar1 = 0;
  while (piVar3 = (int *)FUN_803c5ba0(0xffffffff,0,0xffffffff,0xa1,iVar5,iVar1),
        piVar3 != (int *)0x0) {
    iVar5 = piVar3[3];
    iVar1 = *piVar3;
    if ((piVar3[2] == 1) && (iVar2 = FUN_8022364c(piVar3,3,0), iVar2 != 0)) {
      uVar4 = FUN_800adb08(iVar5);
      FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80968b20 + 4),uVar4);
      FUN_800cfcf0(4,auStack_68);
    }
    iVar1 = iVar1 + 1;
  }
  FUN_8021ba3c();
  FUN_80223e24();
  FUN_80229280();
  iVar5 = FUN_803c4db0(0xffffffff,0,0xffffffff);
  if (iVar5 != 0) {
    FUN_802225e8(iVar5,3);
  }
  FUN_80135840(&DAT_807467ac,s_ARP_AGE__s_80747c24,&DAT_807a0034,local_18);
  if (local_18[0] == 0) {
    local_18[0] = 0xfe502a;
  }
  FUN_803d8080(local_18[0] * 0x3c);
  return;
}


/* 0x80214720 */

void FUN_80214720(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;

  piVar8 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar6 = *piVar8;
  while (iVar6 != 0) {
    piVar8 = piVar8 + 1;
    FUN_8032734c(0x13,0);
    iVar4 = *(int *)(iVar6 + 0xbc);
    iVar3 = *(int *)(&DAT_806635c0 + *(int *)(iVar6 + 0xe0) * 4);
    uVar7 = (uint)*(ushort *)(iVar6 + 0xf0);
    pcVar5 = *(code **)(*(int *)(uVar7 * 4 + -0x7f6612c0) + 0xd8);
    if ((pcVar5 == (code *)0x0) ||
       (iVar2 = (*pcVar5)(uVar7,iVar6 + *(int *)(iVar6 + 0xbc),
                          *(int *)(iVar6 + 0x34) - *(int *)(iVar6 + 0xbc)), iVar2 == 0)) {
      *(int *)(iVar6 + 0xbc) = iVar4 + iVar3;
      if ((*(uint *)(*(int *)(uVar7 * 4 + -0x7f6612c0) + 0xb0) & 0x10) == 0) {
        FUN_800abe70(iVar6);
      }
      else {
        FUN_800ecea4(iVar6);
        FUN_800abe70(iVar6,*(undefined2 *)(iVar6 + 0xf0));
        FUN_80220cc0(iVar6);
      }
    }
    else {
      FUN_800abe70(iVar6,uVar7);
    }
    iVar6 = *piVar8;
  }
  FUN_800ed8b4(param_1);
  return;
}


/* 0x802148a0 */

undefined4 FUN_802148a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_48 [8];
  int local_40;
  int local_3c [5];

  if ((param_2 != 0 && param_2 < 0x41) && (param_1 != 0)) {
    FUN_805e4eb0(auStack_48,param_2 * 6 + -0x7f698df0,6);
    piVar3 = (int *)(param_2 * 4 + -0x7f6612c0);
    iVar5 = *(int *)(*piVar3 + 0xb4);
    iVar1 = FUN_805e4e60(auStack_48,&DAT_806b1850,6);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar5 == 0) {
      return 0;
    }
    if ((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) {
      return 0;
    }
    if ((*(uint *)(*piVar3 + 0xb0) & 8) == 0) {
      return 0;
    }
    iVar1 = FUN_800e8f04();
    if (iVar1 != 0) {
      iVar6 = iVar1 + 0x142;
      *(undefined4 *)(iVar1 + 0xe4) = 3;
      *(undefined2 *)(iVar1 + 0x142) = 1;
      *(undefined2 *)(iVar1 + 0x144) = 0x800;
      *(undefined2 *)(iVar1 + 0x148) = 1;
      *(undefined1 *)(iVar1 + 0x146) = 6;
      *(undefined1 *)(iVar1 + 0x147) = 4;
      FUN_805e4eb0(iVar1 + 0x14a,auStack_48,6);
      FUN_805e5050((uint)*(byte *)(iVar1 + 0x147) + iVar6 + *(byte *)(iVar1 + 0x146) + 8,0,
                   *(undefined1 *)(iVar1 + 0x146));
      local_40 = iVar5;
      local_3c[0] = param_1;
      FUN_805e4eb0(iVar6 + *(byte *)(iVar1 + 0x146) + 8,&local_40,4);
      FUN_805e4eb0((uint)*(byte *)(iVar1 + 0x147) + iVar6 + (uint)*(byte *)(iVar1 + 0x146) * 2 + 8,
                   local_3c,4);
      *(int *)(iVar1 + 0x34) = (iVar6 - iVar1) + 0x1c;
      if (param_3 == 1) {
        *(undefined4 *)(iVar1 + 0xbc) = 0x134;
        FUN_805e4eb0(iVar1 + 0x134,&DAT_806b1858,6);
        FUN_805e4eb0(iVar1 + 0x13a,auStack_48,6);
        *(undefined2 *)(iVar1 + 0x140) = 0x806;
        *(undefined4 *)(iVar1 + 0xe0) = 1;
      }
      else {
        iVar5 = *(int *)(iVar1 + 0x34);
        *(undefined4 *)(iVar1 + 0xbc) = 300;
        FUN_805e4eb0(iVar1 + 300,&DAT_806b1858,6);
        FUN_805e4eb0(iVar1 + 0x132,auStack_48,6);
        uVar4 = ((iVar5 + iVar1) - iVar6) + 8U & 0xffff;
        *(char *)(iVar1 + 0x138) = (char)(uVar4 >> 8);
        *(char *)(iVar1 + 0x139) = (char)uVar4;
        *(undefined2 *)(iVar1 + 0x13a) = 0xaaaa;
        *(undefined1 *)(iVar1 + 0x13c) = 3;
        FUN_805e4eb0(iVar1 + 0x13d,&DAT_8079ffb0,3);
        *(undefined1 *)(iVar1 + 0x140) = 8;
        *(undefined1 *)(iVar1 + 0x141) = 6;
        *(undefined4 *)(iVar1 + 0xe0) = 3;
      }
      uVar2 = FUN_800acd0c(param_2 & 0xffff);
      FUN_800abc48(iVar1,param_2 & 0xffff,uVar2,2);
      return 1;
    }
  }
  return 0;
}


/* 0x80214b88 */

undefined4 FUN_80214b88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8022658c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0;
    if ((*(uint *)(iVar1 + 0xa0) & 0x80) == 0) {
      uVar2 = FUN_802148a0(param_1,param_2,param_3);
      *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) | 0x80;
    }
    FUN_802266bc(iVar1);
  }
  return uVar2;
}


/* 0x80214c20 */

bool FUN_80214c20(undefined2 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + param_3;
    *(undefined2 *)(iVar1 + 0xf2) = param_1;
    *(undefined4 *)(iVar1 + 0xe4) = 3;
    FUN_805e4eb0(iVar1 + *(int *)(iVar1 + 0xbc),param_2,param_3);
    FUN_800abc48(iVar1,param_1,0,2);
  }
  return iVar1 != 0;
}


/* 0x80214cc4 */

bool FUN_80214cc4(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined2 param_5)

{
  int iVar1;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x134) = *param_3;
    *(undefined1 *)(iVar1 + 0x135) = param_3[1];
    *(undefined1 *)(iVar1 + 0x136) = param_3[2];
    *(undefined1 *)(iVar1 + 0x137) = param_3[3];
    *(undefined1 *)(iVar1 + 0x138) = param_3[4];
    *(undefined1 *)(iVar1 + 0x139) = param_3[5];
    *(undefined1 *)(iVar1 + 0x13a) = *param_1;
    *(undefined1 *)(iVar1 + 0x13b) = param_1[1];
    *(undefined1 *)(iVar1 + 0x13c) = param_1[2];
    *(undefined1 *)(iVar1 + 0x13d) = param_1[3];
    *(undefined1 *)(iVar1 + 0x13e) = param_1[4];
    *(undefined1 *)(iVar1 + 0x13f) = param_1[5];
    *(undefined1 *)(iVar1 + 0x140) = 8;
    *(undefined1 *)(iVar1 + 0x141) = 6;
    *(undefined1 *)(iVar1 + 0x142) = 0;
    *(undefined1 *)(iVar1 + 0x143) = 1;
    *(undefined1 *)(iVar1 + 0x144) = 8;
    *(undefined1 *)(iVar1 + 0x145) = 0;
    *(undefined1 *)(iVar1 + 0x146) = 6;
    *(undefined1 *)(iVar1 + 0x147) = 4;
    *(undefined1 *)(iVar1 + 0x148) = 0;
    *(undefined1 *)(iVar1 + 0x149) = 2;
    *(undefined1 *)(iVar1 + 0x14a) = *param_1;
    *(undefined1 *)(iVar1 + 0x14b) = param_1[1];
    *(undefined1 *)(iVar1 + 0x14c) = param_1[2];
    *(undefined1 *)(iVar1 + 0x14d) = param_1[3];
    *(undefined1 *)(iVar1 + 0x14e) = param_1[4];
    *(undefined1 *)(iVar1 + 0x14f) = param_1[5];
    *(char *)(iVar1 + 0x150) = (char)((uint)param_2 >> 0x18);
    *(char *)(iVar1 + 0x151) = (char)((uint)param_2 >> 0x10);
    *(char *)(iVar1 + 0x152) = (char)((uint)param_2 >> 8);
    *(char *)(iVar1 + 0x153) = (char)param_2;
    *(undefined1 *)(iVar1 + 0x154) = *param_3;
    *(undefined1 *)(iVar1 + 0x155) = param_3[1];
    *(undefined1 *)(iVar1 + 0x156) = param_3[2];
    *(undefined1 *)(iVar1 + 0x157) = param_3[3];
    *(undefined1 *)(iVar1 + 0x158) = param_3[4];
    *(undefined1 *)(iVar1 + 0x159) = param_3[5];
    *(char *)(iVar1 + 0x15a) = (char)((uint)param_4 >> 0x18);
    *(char *)(iVar1 + 0x15b) = (char)((uint)param_4 >> 0x10);
    *(char *)(iVar1 + 0x15c) = (char)((uint)param_4 >> 8);
    *(char *)(iVar1 + 0x15d) = (char)param_4;
    FUN_8022136c(iVar1,0x2a,param_5,0);
  }
  return iVar1 != 0;
}


/* 0x80214ec8 */

void FUN_80214ec8(undefined1 *param_1,byte param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  byte local_13;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;

  local_18 = *param_1;
  local_17 = param_1[1];
  local_16 = param_1[2];
  local_15 = param_1[3];
  local_14 = param_1[4];
  local_10 = 0xff;
  local_f = 0xff;
  local_e = 0xff;
  local_d = 0xff;
  local_c = 0xff;
  local_b = 0xff;
  local_13 = param_1[5] & param_2;
  FUN_80214cc4(&local_18,param_3,&local_10,0xffffffff,param_4);
  return;
}


/* 0x80214f50 */

void FUN_80214f50(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  uint uVar7;

  FUN_805f2918(s_IP_Information__807a0040);
  uVar7 = 1;
  FUN_805f2918(s_Vlan_DHCP_UP_Pend_VlUp_IP_Addres_807a0054);
  FUN_805f2918(s__________________________________807a00a0);
  piVar6 = (int *)&DAT_8099ed44;
  do {
    iVar1 = FUN_800ade50(uVar7 & 0xffff);
    if ((iVar1 != 0) && (*(int *)(*piVar6 + 0xb0) != 0)) {
      puVar3 = (undefined *)0x807a00f0;
      if ((*(uint *)(*piVar6 + 0xb0) & 4) != 0) {
        puVar3 = &DAT_807a00ec;
      }
      puVar4 = (undefined *)0x807a00f8;
      if ((*(uint *)(*piVar6 + 0xb0) & 1) != 0) {
        puVar4 = &DAT_807a00f4;
      }
      puVar5 = &DAT_807a0100;
      if ((*(uint *)(*piVar6 + 0xb0) & 0x40) != 0) {
        puVar5 = &DAT_807a00fc;
      }
      puVar2 = &DAT_807a0108;
      if ((*(uint *)(*piVar6 + 0xb0) & 0x20) != 0) {
        puVar2 = &DAT_807a0104;
      }
      FUN_805f2918(s__2d__s__s__s__s_807a010c,uVar7,puVar3,puVar4,puVar5,puVar2);
      if ((*(uint *)(*piVar6 + 0xb0) & 8) == 0) {
        FUN_805f2918(s__807a0150);
      }
      else {
        puVar2 = (undefined *)(*(uint *)(*piVar6 + 0xb8) >> 0x18);
        FUN_805f2918(s__ld__ld__ld__ld__ld__ld__ld__ld_807a012c,*(uint *)(*piVar6 + 0xb4) >> 0x18,
                     *(uint *)(*piVar6 + 0xb4) >> 0x10 & 0xff,*(uint *)(*piVar6 + 0xb4) >> 8 & 0xff,
                     *(uint *)(*piVar6 + 0xb4) & 0xff,puVar2,
                     *(uint *)(*piVar6 + 0xb8) >> 0x10 & 0xff,*(uint *)(*piVar6 + 0xb8) >> 8 & 0xff,
                     *(uint *)(*piVar6 + 0xb8) & 0xff);
      }
      if ((*(uint *)(*piVar6 + 0xb0) & 0x40) != 0) {
        if (*(int *)(*piVar6 + 0xd0) == 2) {
          FUN_805f2918(s__ld__ld__ld__ld_807a0158,*(uint *)(*piVar6 + 200) >> 0x18,
                       *(uint *)(*piVar6 + 200) >> 0x10 & 0xff,*(uint *)(*piVar6 + 200) >> 8 & 0xff,
                       *(uint *)(*piVar6 + 200) & 0xff,puVar2);
        }
        else {
          FUN_805f2918(s_DISABLE_807a0170);
        }
      }
      FUN_805f2918(&DAT_807a0180);
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while ((int)uVar7 < 0x41);
  return;
}


/* 0x802151d4 */

void FUN_802151d4(void)

{
  FUN_803f9120(0);
  return;
}


/* 0x802151f4 */

void FUN_802151f4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 local_38 [2];
  int local_34;
  int local_30;
  int local_2c;
  uint local_28 [2];

  if (param_2 == 4) {
    FUN_805f3c44(param_3[1],&DAT_807a01ac,local_38);
    FUN_805f3c44(param_3[2],s__d__d__d__d_807a01b0,&local_34,&local_30,&local_2c,local_28);
    uVar2 = local_34 << 0x18 | local_30 << 0x10 | local_2c << 8 | local_28[0];
    FUN_805f3c44(param_3[3],s__d__d__d__d_807a01bc,&local_34,&local_30,&local_2c,local_28);
    uVar1 = local_34 << 0x18 | local_30 << 0x10 | local_2c << 8 | local_28[0];
    FUN_805f2918(s_Adding___08lx___08lx_as_multinet_807a01c8,uVar2,uVar1);
    FUN_80223ef4(local_38[0],0x8040691a,uVar2,uVar1,0x4000);
  }
  else {
    FUN_805f2918(s_Usage___s_<vlan>_<ip_addr>_<netm_807a0184,*param_3);
  }
  return;
}


/* 0x8021534c */

void FUN_8021534c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined2 local_20 [2];
  int local_1c;
  int local_18;
  int local_14;
  uint local_10 [2];

  if (param_2 == 3) {
    FUN_805f3c44(param_3[1],&DAT_807a0210,local_20);
    FUN_805f3c44(param_3[2],s__d__d__d__d_807a0214,&local_1c,&local_18,&local_14,local_10);
    uVar1 = local_1c << 0x18 | local_18 << 0x10 | local_14 << 8 | local_10[0];
    FUN_805f2918(s_Deleting___08lx_as_multinet_addr_807a0220,uVar1);
    FUN_80223ef4(local_20[0],0x80206919,uVar1,0,0x4000);
  }
  else {
    FUN_805f2918(s_Usage___s_<vlan>_<ip_addr>_807a01f4,*param_3);
  }
  return;
}


/* 0x80215428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80215428(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint local_18 [2];

  if (param_2 - 1U < 2) {
    if (param_2 == 2) {
      FUN_805f3c44(param_3[1],&DAT_807a025c,local_18);
      uVar3 = local_18[0];
    }
    else {
      local_18[0] = 1;
      uVar3 = 0x40;
    }
    for (; (int)local_18[0] <= (int)uVar3; local_18[0] = local_18[0] + 1) {
      iVar1 = FUN_800ade50(local_18[0] & 0xffff);
      if (iVar1 != 0) {
        FUN_805f2918(s_VLAN__d_____________________807a0260,local_18[0]);
        FUN_80621c94(_DAT_8091d75c,0xffffffff);
        for (piVar2 = *(int **)(*(int *)(local_18[0] * 4 + -0x7f6612c0) + 0xdc);
            piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          FUN_805f2918(s__ld__ld__ld__ld__ld__ld__ld__ld_807a0280,(uint)piVar2[1] >> 0x18,
                       (uint)piVar2[1] >> 0x10 & 0xff,(uint)piVar2[1] >> 8 & 0xff,piVar2[1] & 0xff,
                       (uint)piVar2[2] >> 0x18,(uint)piVar2[2] >> 0x10 & 0xff,
                       (uint)piVar2[2] >> 8 & 0xff,piVar2[2] & 0xff);
        }
        FUN_80621a38(_DAT_8091d75c);
      }
    }
  }
  else {
    FUN_805f2918(s_Usage___s__<vlan>__807a0248,*param_3);
  }
  return;
}


/* 0x802155bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802155bc(void)

{
  FUN_805f2918(s___14s__14s__14s__14s__14s_807a02a4,&DAT_807a02c0,s_Allocated_807a02c4,&DAT_807a02d0
               ,s_In_Use_807a02d8,s_High_Water_807a02e0);
  FUN_805f2918(s__________________________________807a02ec);
  FUN_805f2918(s___14s__14d__14d__14d__14d_807a0334,s_Routes_807a0350,_DAT_8091db34,DAT_80839a50,
               DAT_80839a54,DAT_80839a58);
  FUN_805f2918(s___14s__14d__14d__14d__14d_807a0358,s_ARP_Entries_807a0374,_DAT_8091db00,
               _DAT_8091daf8,DAT_80839230,DAT_80839234);
  FUN_805f2918(s___14s__14d__14d__14d__14d_807a0380,s_Radix_Masks_807a039c,DAT_8083973c,DAT_80839744
               ,DAT_80839740,DAT_80839748);
  FUN_805f2918(s__________________________________807a03a8);
  return;
}


/* 0x802156e4 */

void FUN_802156e4(void)

{
  FUN_803f2b64();
  FUN_805f2918(s_The_arp_table_has_been_flushed_807a03f0);
  return;
}


/* 0x80215714 */

void FUN_80215714(void)

{
  FUN_805f2918(s_Routing_Stack_Information__807a0414);
  FUN_805f2918(s_Number_of_times_ipRouteAdd_attem_807a0434,DAT_807a0f90);
  return;
}


/* 0x80215754 */

void FUN_80215754(void)

{
  FUN_800f4d4c(s_arpShow_806a1ce0,s_Display_arp_cache_806a1ce8);
  FUN_80162440(s_arpShow_806a1ce0,s_Display_arp_cache_806a1ce8,s_ARPshow_806a1cfc,FUN_803f9cf8);
  FUN_800f4d4c(s_arpFlush_806a1d04,s_Clear_the_arp_cache_806a1d10);
  FUN_80162440(s_arpFlush_806a1d04,s_Clear_the_arp_cache_806a1d10,s_arpFlush_806a1d24,FUN_802156e4);
  FUN_800f4d4c(s_ipShow_806a1d30,s_Display_switch_ip_tables_806a1d38);
  FUN_80162440(s_ipShow_806a1d30,s_Display_switch_ip_tables_806a1d38,s_IPshow_806a1d54,FUN_80214f50)
  ;
  FUN_800f4d4c(s_ifShow_806a1d5c,s_Display_the_attached_IP_network_i_806a1d64);
  FUN_80162440(s_ifShow_806a1d5c,s_Display_the_attached_IP_network_i_806a1d64,s_IFshow_806a1d90,
               FUN_802151d4);
  FUN_800f4d4c(s_icmpstatShow_806a1d98,s_Display_statistics_for_ICMP_806a1da8);
  FUN_80162440(s_icmpstatShow_806a1d98,s_Display_statistics_for_ICMP_806a1da8,
               s_ICMPSTATshow_806a1dc4,FUN_803fe218);
  FUN_803fe470();
  FUN_803fee90();
  FUN_800f4d4c(s_inetstatShow_806a1dd4,s_Display_active_connections_for_I_806a1de4);
  FUN_80162440(s_inetstatShow_806a1dd4,s_Display_active_connections_for_I_806a1de4,
               s_INETSTATshow_806a1e10,FUN_803f9688);
  FUN_800f4d4c(s_ipstatShow_806a1e20,s_Display_IP_BSD_statistics_806a1e2c);
  FUN_80162440(s_ipstatShow_806a1e20,s_Display_IP_BSD_statistics_806a1e2c,s_IPSTATshow_806a1e48,
               FUN_803f9878);
  FUN_800f4d4c(s_IpHpStatShow_806a22fc,s_Show_more_ip_routing_stats__806a230c);
  FUN_80162440(s_IpHpStatShow_806a22fc,s_Show_more_ip_routing_stats__806a230c,
               s_IPHPStatshow_806a2328,FUN_80215714);
  FUN_800f4d4c(s_mbufShow_806a1e54,s_Display_mbuf_statistics_806a1e60);
  FUN_80162440(s_mbufShow_806a1e54,s_Display_mbuf_statistics_806a1e60,s_MBUFshow_806a1e78,
               FUN_803f9cc8);
  FUN_800f4d4c(s_netDPoolShow_806a1e84,s_Display_data_sys_pool_status_806a1e94);
  FUN_80162440(s_netDPoolShow_806a1e84,s_Display_data_sys_pool_status_806a1e94,
               s_NETDPOOLshow_806a1eb4,FUN_803f9c78);
  FUN_800f4d4c(s_netSysPoolShow_806a1ec4,s_Display_net_sys_pool_status_806a1ed4);
  FUN_80162440(s_netSysPoolShow_806a1ec4,s_Display_net_sys_pool_status_806a1ed4,
               s_NETSYSPOOLshow_806a1ef0,FUN_803f9ca0);
  FUN_800f4d4c(s_tcpstatShow_806a1f00,s_Display_all_statistics_for_the_T_806a1f0c);
  FUN_80162440(s_tcpstatShow_806a1f00,s_Display_all_statistics_for_the_T_806a1f0c,
               s_TCPSTATshow_806a1f38,FUN_803fe550);
  FUN_800f4d4c(s_udpstatShow_806a1f44,s_Display_statistics_for_the_UDP_p_806a1f50);
  FUN_80162440(s_udpstatShow_806a1f44,s_Display_statistics_for_the_UDP_p_806a1f50,
               s_UDPSTATshow_806a1f78,FUN_803feea8);
  FUN_800f4d4c(s_routeShow_806a1f94,s_Display_host_and_network_routing_806a1fa0);
  FUN_80162440(s_routeShow_806a1f94,s_Display_host_and_network_routing_806a1fa0,s_ROUTEshow_806a1fc8
               ,FUN_803f9eb0);
  FUN_800f4d4c(s_routeWalkShow_806a1fd4,s_Display_active_IP_routing_table_806a1fe4);
  FUN_80162440(s_routeWalkShow_806a1fd4,s_Display_active_IP_routing_table_806a1fe4,
               s_ROUTEWALKshow_806a2004,FUN_8022728c);
  FUN_800f4d4c(s_routeWalkStatsShow_806a2014,s_Display_statistics_about_routes_i_806a2028);
  FUN_80162440(s_routeWalkStatsShow_806a2014,s_Display_statistics_about_routes_i_806a2028,
               s_routeWalkStatsShow_806a2060,FUN_80226ddc);
  FUN_800f4d4c(s_routeWalkShowWithARP_806a2074,s_Disply_active_IP_routing_table_i_806a208c);
  FUN_80162440(s_routeWalkShowWithARP_806a2074,s_Disply_active_IP_routing_table_i_806a208c,
               s_ROUTEWALKshowwithARP_806a20c4,FUN_8022731c);
  FUN_800f4d4c(s_routeWalkAllShow_806a20dc,s_Display_full_IP_routing_table_806a20f0);
  FUN_80162440(s_routeWalkAllShow_806a20dc,s_Display_full_IP_routing_table_806a20f0,
               s_ROUTEWALKALLshow_806a2110,FUN_802272ec);
  FUN_800f4d4c(s_routeWalkFilterShow_806a2124,s_Display_all_routes_in_table_that_806a2138);
  FUN_80162440(s_routeWalkFilterShow_806a2124,s_Display_all_routes_in_table_that_806a2138,
               s_routeWalkFilterShow_806a2178,FUN_80227380);
  FUN_800f4d4c(s_routeMemShow_806a218c,s_Display_routing_table_memory_sta_806a219c);
  FUN_80162440(s_routeMemShow_806a218c,s_Display_routing_table_memory_sta_806a219c,
               s_ROUTEMEMshow_806a21c4,FUN_802155bc);
  FUN_800f4d4c(s_arptabShow_806a21d4,s_ARP_Tab_show_806a21e0);
  FUN_80162440(s_arptabShow_806a21d4,s_ARP_Tab_show_806a21e0,s_ARPTABshow_806a21f0,FUN_803d9b8c);
  FUN_800f4d4c(s_rawpcbShow_806a21fc,s_RAW_pcb_show_806a2208);
  FUN_80162440(s_rawpcbShow_806a21fc,s_RAW_pcb_show_806a2208,s_RAWPCBshow_806a2218,FUN_803e3bdc);
  FUN_800f4d4c(s_add_multi_addr_806a2224,s_Add_multinet_addr__<cmd>_<vlan>_<_806a2234);
  FUN_80162440(s_add_multi_addr_806a2224,s_Add_multinet_addr__<cmd>_<vlan>_<_806a2234,
               s_MULTIADD_806a2264,FUN_802151f4);
  FUN_800f4d4c(s_del_multi_addr_806a2270,s_Delete_multinet_addr__<cmd>_<vla_806a2280);
  FUN_80162440(s_del_multi_addr_806a2270,s_Delete_multinet_addr__<cmd>_<vla_806a2280,
               s_MULTIDEL_806a22ac,FUN_8021534c);
  FUN_800f4d4c(s_show_multi_addr_806a22b8,s_Show_multinet_addr_s___<cmd>__<v_806a22c8);
  FUN_80162440(s_show_multi_addr_806a22b8,s_Show_multinet_addr_s___<cmd>__<v_806a22c8,
               s_MULTIShow_806a22f0,FUN_80215428);
  return;
}


/* 0x80215d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80215d10(int param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  undefined2 *puVar18;
  undefined4 local_90 [3];
  byte *local_84;
  byte local_79;
  int local_74;
  ushort local_6a;
  ushort local_62;
  ushort local_5a;
  int local_54;
  int local_4c;
  uint local_3c;
  uint local_34;

  bVar3 = false;
  local_79 = 0;
  local_74 = 0;
  local_90[0] = 0;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  if (*(int *)(param_1 + 0x38) != 0x60030) {
    iVar11 = *(int *)(param_1 + 0x38);
    if (iVar11 == 0x22f0002) {
      puVar6 = (uint *)FUN_800ece90(param_1,2);
      local_5a = (ushort)*puVar6;
      uVar16 = *puVar6 & 0xffff;
      iVar11 = uVar16 * 4;
      if ((*(int *)(iVar11 + -0x7f63bca0) == 0) ||
         (piVar5 = (int *)FUN_800ece90(param_1,3), *piVar5 != 0)) {
        FUN_800f266c(param_1);
        *(undefined4 *)(iVar11 + -0x7f660ce0) = 0;
      }
      else {
        iVar15 = uVar16 * 0x104;
        if ((*(short *)(iVar15 + -0x7f656b10) == 0) && (*(char *)(iVar15 + -0x7f656a30) == '\0')) {
          if (*(char *)(iVar15 + -0x7f656a31) == '\0') {
            FUN_800d0184(299,0,uVar16);
            *(undefined4 *)(iVar11 + -0x7f660b90) = 1;
            *(undefined4 *)(iVar11 + -0x7f63c0c0) = 1;
LAB_80215f24:
            uVar12 = 0;
            if ((int *)(iVar15 + -0x7f656b1c) == (int *)0x0) {
              bVar3 = false;
            }
            else {
              piVar5 = (int *)(iVar15 + -0x7f656b1c);
              do {
                uVar12 = uVar12 + 1;
                if (*piVar5 != 0) {
                  bVar3 = true;
                  goto LAB_80215f5c;
                }
                piVar5 = piVar5 + 1;
              } while (uVar12 < 3);
              bVar3 = false;
            }
LAB_80215f5c:
            piVar5 = (int *)(iVar15 + -0x7f656b1c);
            if (bVar3) {
              if (piVar5 != (int *)0x0) {
                uVar12 = 0;
                do {
                  if (*piVar5 != 0) {
                    iVar11 = FUN_800eed0c(*piVar5);
                    uVar12 = uVar12 * 0x20 + iVar11 + 1;
                    if (uVar12 < 0x61) goto LAB_80215fc0;
                    break;
                  }
                  uVar12 = uVar12 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar12 < 3);
              }
              uVar12 = 0xffffffff;
LAB_80215fc0:
              uVar14 = uVar12 & 0xffff;
              if (uVar14 != 0 && 0x60 >= uVar14) {
                puVar6 = (uint *)((uVar14 - 1 >> 5) * 4 + iVar15 + -0x7f656b1c);
                *puVar6 = *puVar6 & ~(1 << (uVar14 - 1 & 0x1f));
              }
              iVar11 = uVar16 * 0xc + -0x7f63bb90;
              if (iVar11 == 0) {
                uVar14 = 0;
              }
              else if (uVar14 == 0 || 0x60 < uVar14) {
                uVar14 = 0;
              }
              else {
                uVar14 = *(uint *)((uVar14 - 1 >> 5) * 4 + iVar11) & 1 << (uVar14 - 1 & 0x1f);
              }
              if (uVar14 == 0) {
                iVar11 = FUN_8021bc98(local_5a);
                FUN_80106ad0(*(undefined4 *)(iVar11 + 4),uVar12 & 0xffff);
              }
              goto LAB_80215f24;
            }
            uVar16 = (uint)local_5a;
            FUN_8021af04(uVar16);
            FUN_802190a0(uVar16);
            iVar11 = uVar16 * 0x104;
            FUN_8021a948((undefined2 *)(iVar11 + -0x7f656b30));
            *(undefined2 *)(iVar11 + -0x7f656b2e) = 0x1f;
            *(undefined2 *)(iVar11 + -0x7f656b30) = 2;
            *(undefined1 *)(iVar11 + -0x7f656a32) = 1;
            FUN_80219f58(uVar16,0xe0000001,0,0);
          }
        }
        else {
          uVar16 = (uint)local_5a;
          FUN_800d0184(300,0,uVar16);
          iVar11 = uVar16 * 4;
          *(undefined4 *)(iVar11 + -0x7f660b90) = 1;
          *(undefined4 *)(iVar11 + -0x7f63c0c0) = 0;
        }
        *(undefined4 *)((uint)local_5a * 4 + -0x7f660ce0) = 0;
        FUN_800f266c(param_1);
      }
    }
    else {
      if (iVar11 < 0x22f0003) {
        if (iVar11 == 0x22f0001) {
          piVar5 = (int *)FUN_800ece90(param_1,2);
          if (*piVar5 == 0) {
            _DAT_8091d770 = 0;
            FUN_8021af90();
            if (_DAT_809af4a4 < _DAT_8091d770) {
              _DAT_809af4a4 = _DAT_8091d770;
            }
            FUN_800f24ec(param_1,1,_DAT_8099f444,0x22f0001);
          }
          else {
            FUN_800f266c(param_1);
          }
          goto LAB_80217694;
        }
LAB_80216170:
        _DAT_809af4a8 = _DAT_809af4a8 + 1;
      }
      else if (iVar11 != 0x22f0003) goto LAB_80216170;
      FUN_800e8ac4(param_1);
    }
    goto LAB_80217694;
  }
  uVar2 = *(ushort *)(param_1 + 0xce);
  uVar16 = (uint)uVar2;
  local_5a = *(ushort *)(param_1 + 0xf0);
  if (*(int *)((uint)local_5a * 4 + -0x7f63c1d0) == 0) {
LAB_80216238:
    uVar16 = (uint)local_5a;
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    FUN_800abe70(param_1,uVar16);
    uVar13 = _DAT_8091d728;
    piVar5 = (int *)(uVar16 * 4 + -0x7f650f6c);
    *piVar5 = *piVar5 + 1;
    goto LAB_8021769c;
  }
  iVar11 = (uint)local_5a * 0xc + -0x7f63bfb0;
  if ((iVar11 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar11) & 1 << (uVar16 - 1 & 0x1f);
  }
  if (uVar12 == 0) goto LAB_80216238;
  iVar11 = (uint)local_5a * 0xc + -0x7f661060;
  if ((iVar11 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar11) & 1 << (uVar16 - 1 & 0x1f);
  }
  if (uVar12 != 0) {
    FUN_800e8ac4(param_1);
    uVar13 = _DAT_8091d728;
    piVar5 = (int *)((uint)local_5a * 4 + -0x7f651480);
    *piVar5 = *piVar5 + 1;
    goto LAB_8021769c;
  }
  local_84 = (byte *)(param_1 + *(int *)(param_1 + 0xbc));
  uVar14 = (uint)local_5a;
  iVar15 = (*local_84 & 0xf) * 4;
  iVar11 = uVar14 * 0x104;
  uVar12 = (uint)*(ushort *)(local_84 + 2) + (*local_84 & 0xf) * -4;
  puVar18 = (undefined2 *)(iVar11 + -0x7f656b30);
  pbVar17 = local_84 + iVar15;
  if ((uVar12 & 0xfffffffe) != uVar12) {
    pbVar17[uVar12] = 0;
    uVar12 = uVar12 + 1;
  }
  iVar7 = FUN_8021ec98(pbVar17,uVar12 >> 1,0);
  uVar4 = local_5a;
  if (iVar7 != 0) {
    piVar5 = (int *)(uVar14 * 4 + -0x7f65137c);
    *piVar5 = *piVar5 + 1;
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    FUN_800abe70(param_1,uVar14);
    goto LAB_80217694;
  }
  iVar7 = *(int *)(pbVar17 + 4);
  switch(*pbVar17) {
  case 0x11:
    piVar5 = (int *)((uint)local_5a * 4 + -0x7f6524c0);
    *piVar5 = *piVar5 + 1;
    iVar15 = param_1 + *(int *)(param_1 + 0xc0);
    if (iVar7 == 0) {
      if ((*(int *)(local_84 + 0x10) == -0x1fffffff) &&
         (iVar7 = FUN_805e4e60(iVar15,&DAT_807a04a0,6), iVar7 != 0)) {
        for (piVar5 = *(int **)(iVar11 + -0x7f656b28); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5
            ) {
          iVar11 = FUN_805e4e60(iVar15,piVar5 + 2,6);
          if (iVar11 == 0) {
            FUN_802195a0(piVar5,puVar18);
            *(undefined1 *)((int)piVar5 + 699) = 1;
            *(undefined1 *)((int)piVar5 + 0x2ba) = 0;
            piVar5[9] = piVar5[9] + 1;
            FUN_802193bc(piVar5,0);
          }
        }
      }
      else if (*(int *)(local_84 + 0xc) != 0) {
        FUN_80218fc4(pbVar17,puVar18);
        *(ushort *)(iVar11 + -0x7f656b10) = uVar2;
        uVar12 = (uint)local_5a;
        iVar15 = uVar12 * 4;
        *(undefined4 *)(iVar15 + -0x7f646d00) = *(undefined4 *)(local_84 + 0xc);
        if ((*(int *)(iVar15 + -0x7f63c0c0) != 0) && (*(int *)(iVar15 + -0x7f63bca0) != 0)) {
          FUN_800d0184(0x12d,0,uVar12);
          FUN_800d0184(0x12e,0,uVar12);
          *(undefined4 *)(iVar15 + -0x7f660b90) = 1;
          *(int *)(iVar15 + -0x7f63c0c0) = 0;
        }
        if ((*(char *)(iVar11 + -0x7f656a30) == '\0') &&
           (*(int *)((uint)local_5a * 4 + -0x7f63bca0) != 0)) {
          if (*(char *)(iVar11 + -0x7f656a32) != '\0') {
            *(undefined1 *)(iVar11 + -0x7f656a32) = 0;
            FUN_8021ad5c(puVar18);
          }
          *(undefined2 *)(iVar11 + -0x7f656b2e) = 0xff;
          *puVar18 = 1;
        }
        for (piVar5 = *(int **)(iVar11 + -0x7f656b28); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5
            ) {
          *(undefined1 *)((int)piVar5 + 699) = 1;
          *(undefined1 *)((int)piVar5 + 0x2ba) = 0;
          piVar5[9] = piVar5[9] + 1;
        }
        FUN_802193bc(*(undefined4 *)(iVar11 + -0x7f656b28),1);
        uVar2 = local_5a;
        if ((iVar11 + -0x7f656b1c == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar11 + -0x7f656b1c) &
                   1 << (uVar16 - 1 & 0x1f);
        }
        if (uVar12 == 0) {
          if (uVar16 != 0 && uVar16 < 0x61) {
            puVar6 = (uint *)((uVar16 - 1 >> 5) * 4 + iVar11 + -0x7f656b1c);
            *puVar6 = *puVar6 | 1 << (uVar16 - 1 & 0x1f);
          }
          iVar15 = FUN_8021bc98(local_5a);
          FUN_801061d4(*(undefined4 *)(iVar15 + 4),uVar16,4);
          FUN_802192b0(uVar2,uVar16);
        }
        puVar18[uVar16 + 0x1e] = 0x104;
        FUN_804025c0(iVar11 + -0x7f656b0c,uVar16,1,2,0x60);
      }
    }
    else {
      iVar11 = FUN_80217bc0(iVar7,puVar18,local_90);
      if (iVar11 != 0) {
        FUN_802195a0(iVar11,puVar18);
        *(undefined1 *)(iVar11 + 699) = 1;
        *(undefined1 *)(iVar11 + 0x2ba) = 0;
        *(int *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + 1;
        FUN_802193bc(iVar11,0);
      }
    }
    FUN_802196fc(param_1,local_5a,0);
    break;
  case 0x12:
    iVar9 = -0x7f6523bc;
    iVar15 = (uint)local_5a * 4;
    *(int *)(iVar15 + -0x7f6523bc) = *(int *)(iVar15 + -0x7f6523bc) + 1;
    if (iVar7 + 0x20000000U < 0x10000000) {
      iVar8 = FUN_80218fb0(iVar7);
      if (iVar8 != 0) {
LAB_80216b00:
        piVar5 = (int *)(iVar15 + iVar9 + 0x30c);
        *piVar5 = *piVar5 + 1;
        FUN_802196fc(param_1,uVar4,1);
        break;
      }
      iVar15 = FUN_80217bc0(iVar7,puVar18,local_90);
      if (iVar15 == 0) {
        local_74 = 1;
        iVar15 = FUN_80217e14(iVar7,*(undefined4 *)(local_84 + 0xc),puVar18,uVar16,1);
      }
      else {
        iVar7 = FUN_8040266c(iVar15 + 0x40,uVar16,2,0x60);
        if (iVar7 == 3) {
          FUN_804025c0(iVar15 + 0x58,uVar16,0,2,0x60);
          FUN_804025c0(iVar15 + 0xd0,uVar16,0,4,0x60);
          FUN_804025c0(iVar15 + 0x40,uVar16,0,2,0x60);
        }
        if (*(char *)(uVar16 + 0x8099f2b0) != '\0') {
          iVar7 = FUN_8040266c(iVar15 + 0x28,uVar16,2,0x60);
          if (iVar7 == 2) {
            *(undefined2 *)(iVar15 + uVar16 * 4 + 0x130) = 0;
            FUN_804025c0(iVar15 + 0x70,uVar16,0,2,0x60);
          }
        }
        if ((*(char *)(iVar15 + 0x2b9) == '\0') && (*(char *)(iVar15 + 0x2ba) == '\0')) {
          bVar3 = true;
          *(undefined1 *)(iVar15 + 0x2ba) = 1;
        }
        if ((iVar15 + 0x14 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar15 + 0x14) & 1 << (uVar16 - 1 & 0x1f);
        }
        if (uVar12 == 0) {
          FUN_802184c0(iVar15,puVar18,uVar16);
        }
        *(undefined1 *)(iVar15 + 0x2b9) = 1;
        local_79 = *(byte *)(iVar15 + 699);
        *(undefined1 *)(iVar15 + 699) = 0;
        FUN_804025c0(iVar15 + 0x100,uVar16,0,4,0x60);
        FUN_804025c0(iVar15 + 0xa0,uVar16,0,2,0x60);
        FUN_804025c0(iVar15 + 0xb8,uVar16,0,2,0x60);
      }
      if (iVar15 != 0) {
        *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + 1;
      }
      local_90[0] = 0;
      if ((*(char *)(iVar11 + -0x7f656a32) != '\0') && (iVar15 != 0)) {
        FUN_804025c0(iVar15 + 0x28,uVar16,3,2,0x60);
        iVar11 = iVar15 + uVar16 * 4;
        *(undefined2 *)(iVar11 + 0x130) = 0x104;
        FUN_804025c0(iVar15 + 0x70,uVar16,1,2,0x60);
        *(undefined2 *)(iVar11 + 0x132) = 400;
        FUN_804025c0(iVar15 + 0x88,uVar16,1,2,0x60);
      }
      if ((local_79 == 0 && local_74 == 0) && (!bVar3)) {
        FUN_800e8ac4(param_1);
        iVar11 = -0x7f651278;
        iVar15 = (uint)local_5a << 2;
        goto LAB_80217600;
      }
    }
    goto LAB_80217234;
  case 0x13:
  case 0x14:
  case 0x15:
    piVar5 = (int *)((uint)local_5a * 4 + -0x7f651ca0);
    *piVar5 = *piVar5 + 1;
    FUN_802177e0(param_1,(uint)local_5a,uVar16,puVar18);
    break;
  case 0x16:
    iVar9 = -0x7f6522b8;
    iVar15 = (uint)local_5a * 4;
    *(int *)(iVar15 + -0x7f6522b8) = *(int *)(iVar15 + -0x7f6522b8) + 1;
    if (iVar7 + 0x20000000U < 0x10000000) {
      iVar8 = FUN_80218fb0(iVar7);
      if (iVar8 != 0) goto LAB_80216b00;
      iVar15 = FUN_80217bc0(iVar7,puVar18,local_90);
      if (iVar15 == 0) {
        local_74 = 1;
        iVar15 = FUN_80217e14(iVar7,*(undefined4 *)(local_84 + 0xc),puVar18,uVar16,0);
      }
      else {
        iVar7 = FUN_8040266c(iVar15 + 0x40,uVar16,2,0x60);
        if (iVar7 == 3) {
          FUN_804025c0(iVar15 + 0x58,uVar16,0,2,0x60);
          FUN_804025c0(iVar15 + 0xd0,uVar16,0,4,0x60);
          FUN_804025c0(iVar15 + 0x40,uVar16,0,2,0x60);
        }
        if (*(char *)(uVar16 + 0x8099f2b0) != '\0') {
          iVar7 = FUN_8040266c(iVar15 + 0x28,uVar16,2,0x60);
          if (iVar7 == 2) {
            FUN_804025c0(iVar15 + 0x70,uVar16,0,2,0x60);
            *(undefined2 *)(iVar15 + uVar16 * 4 + 0x130) = 0;
          }
        }
        local_79 = *(byte *)(iVar15 + 699);
        *(undefined1 *)(iVar15 + 699) = 0;
        if ((iVar15 + 0x14 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar15 + 0x14) & 1 << (uVar16 - 1 & 0x1f);
        }
        if (uVar12 == 0) {
          FUN_802184c0(iVar15,puVar18,uVar16);
        }
        FUN_804025c0(iVar15 + 0x100,uVar16,0,4,0x60);
        FUN_804025c0(iVar15 + 0xa0,uVar16,0,2,0x60);
        FUN_804025c0(iVar15 + 0xb8,uVar16,0,2,0x60);
      }
      if (iVar15 != 0) {
        *(int *)(iVar15 + 0x20) = *(int *)(iVar15 + 0x20) + 1;
      }
      local_90[0] = 0;
      if ((*(char *)(iVar11 + -0x7f656a32) != '\0') && (iVar15 != 0)) {
        iVar11 = FUN_8040266c(iVar15 + 0x28,uVar16,2,0x60);
        if ((iVar11 != 1) && ((iVar11 == 0 || (iVar11 == 2)))) {
          FUN_804025c0(iVar15 + 0x28,uVar16,1,2,0x60);
        }
        *(undefined2 *)(iVar15 + uVar16 * 4 + 0x130) = 0x104;
        FUN_804025c0(iVar15 + 0x70,uVar16,1,2,0x60);
      }
      if (local_79 == 0 && local_74 == 0) {
        FUN_800e8ac4(param_1);
        iVar11 = -0x7f651174;
        iVar15 = (uint)local_5a << 2;
        goto LAB_80217600;
      }
    }
    goto LAB_80217234;
  case 0x17:
    uVar12 = (uint)local_5a;
    iVar15 = uVar12 * 4;
    *(int *)(iVar15 + -0x7f651da4) = *(int *)(iVar15 + -0x7f651da4) + 1;
    if (0xfffffff < iVar7 + 0x20000000U) goto LAB_80217234;
    iVar9 = FUN_80217bc0(iVar7,puVar18,local_90);
    FUN_80218fb0(iVar7);
    FUN_802196fc(param_1,uVar12,1);
    if (*(char *)(iVar11 + -0x7f656a32) == '\0') {
      if (iVar9 != 0) {
        if (*(char *)(iVar9 + 0x2b9) == '\0') {
          FUN_804025c0(iVar9 + 0x100,uVar16,0,4,0x60);
          FUN_804025c0(iVar9 + 0xa0,uVar16,0,2,0x60);
          FUN_804025c0(iVar9 + 0xb8,uVar16,0,2,0x60);
          if ((iVar9 + 0x14 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)((uVar16 - 1 >> 5) * 4 + iVar9 + 0x14) & 1 << (uVar16 - 1 & 0x1f);
          }
          if (uVar12 == 0) {
            iVar11 = -0x7f65178c;
            iVar15 = (uint)local_5a << 2;
          }
          else {
            iVar11 = FUN_80107424(uVar16);
            if ((iVar11 != 1) || (*(char *)(uVar16 + 0x809b9520) == '\0')) {
              if (*(char *)(uVar16 + 0x8099f2b0) != '\0') {
                if (_DAT_8091d710 < 10) {
                  uVar10 = 1;
                }
                else {
                  uVar10 = (undefined2)(_DAT_8091d710 / 10);
                }
                *(undefined2 *)(iVar9 + uVar16 * 4 + 0x130) = uVar10;
                FUN_804025c0(iVar9 + 0x70,uVar16,1,2,0x60);
                FUN_804025c0(iVar9 + 0x28,uVar16,2,2,0x60);
                uVar12 = (uint)local_5a;
                FUN_80219f58(uVar12,*(undefined4 *)(iVar9 + 0x10),uVar16,1);
                iVar11 = -0x7f651584;
                iVar15 = uVar12 << 2;
                goto LAB_80217680;
              }
              FUN_804025c0(iVar9 + 0x40,uVar16,1,2,0x60);
              break;
            }
            FUN_802187d4(iVar9,puVar18,uVar16);
            iVar11 = -0x7f651688;
            iVar15 = (uint)local_5a << 2;
          }
LAB_80217600:
          piVar5 = (int *)(iVar15 + iVar11);
          goto LAB_80217604;
        }
        *(int *)(iVar15 + -0x7f651890) = *(int *)(iVar15 + -0x7f651890) + 1;
      }
    }
    else if ((iVar9 != 0) && (iVar11 = FUN_8040266c(iVar9 + 0x28,uVar16,2,0x60), iVar11 == 1)) {
      iVar11 = FUN_80107424(uVar16);
      if ((iVar11 == 1) && (*(char *)(uVar16 + 0x809b9520) != '\0')) {
        FUN_804025c0(iVar9 + 0x28,uVar16,0,2,0x60);
        FUN_802187d4(iVar9,puVar18,uVar16);
        piVar5 = (int *)(iVar15 + -0x7f651688);
LAB_80217604:
        *piVar5 = *piVar5 + 1;
      }
      else {
        FUN_804025c0(iVar9 + 0x28,uVar16,2,2,0x60);
        if (*(char *)(uVar16 + 0x8099f2b0) != '\0') {
          if (_DAT_8091d710 < 10) {
            uVar10 = 1;
          }
          else {
            uVar10 = (undefined2)(_DAT_8091d710 / 10);
          }
          *(undefined2 *)(iVar9 + uVar16 * 4 + 0x130) = uVar10;
          FUN_804025c0(iVar9 + 0x70,uVar16,1,2,0x60);
          uVar12 = (uint)local_5a;
          FUN_80219f58(uVar12,*(undefined4 *)(iVar9 + 0x10),uVar16,1);
          iVar11 = -0x7f651584;
          iVar15 = uVar12 << 2;
          goto LAB_80217680;
        }
        *(undefined2 *)(iVar9 + uVar16 * 4 + 0x130) = 2;
        FUN_804025c0(iVar9 + 0x70,uVar16,2,2,0x60);
        FUN_80219f58(local_5a,*(undefined4 *)(iVar9 + 0x10),uVar16,0);
      }
    }
    break;
  default:
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    iVar15 = (uint)local_5a << 2;
    FUN_800abe70(param_1,(uint)local_5a);
    iVar11 = -0x7f651a98;
LAB_80217680:
    *(int *)(iVar15 + iVar11) = *(int *)(iVar15 + iVar11) + 1;
    break;
  case 0x22:
    piVar5 = (int *)((uint)local_5a * 4 + -0x7f6521b4);
    *piVar5 = *piVar5 + 1;
    local_6a = *(ushort *)(pbVar17 + 6);
    pbVar17 = pbVar17 + 8;
    local_54 = 0;
    local_62 = ((short)*(undefined4 *)(param_1 + 0xbc) - (short)*(undefined4 *)(param_1 + 0xc0)) +
               (short)iVar15 + 8;
    if (local_6a != 0) {
      local_4c = uVar16 << 2;
      local_3c = (uint)(uVar16 < 0x61);
      local_34 = uVar16 - 1;
      do {
        if ((*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xc0)) - 8U < (uint)local_62) break;
        iVar15 = *(int *)(pbVar17 + 4);
        if (iVar15 + 0x20000000U < 0x10000000) {
          iVar7 = FUN_80218fb0(iVar15);
          if (iVar7 == 0) {
            iVar7 = FUN_80217bc0(iVar15,puVar18,local_90);
            if (iVar7 == 0) {
              local_74 = 1;
              iVar7 = FUN_80217e14(iVar15,*(undefined4 *)(local_84 + 0xc),puVar18,uVar16,0);
            }
            else {
              iVar15 = FUN_8040266c(iVar7 + 0x40,uVar16,2,0x60);
              if (iVar15 == 3) {
                FUN_804025c0(iVar7 + 0x58,uVar16,0,2,0x60);
                FUN_804025c0(iVar7 + 0xd0,uVar16,0,4,0x60);
                FUN_804025c0(iVar7 + 0x40,uVar16,0,2,0x60);
              }
              if (*(char *)(uVar16 + 0x8099f2b0) != '\0') {
                iVar15 = FUN_8040266c(iVar7 + 0x28,uVar16,2,0x60);
                if (iVar15 == 2) {
                  FUN_804025c0(iVar7 + 0x70,uVar16,0,2,0x60);
                  *(undefined2 *)(iVar7 + local_4c + 0x130) = 0;
                }
              }
              bVar1 = *(byte *)(iVar7 + 699);
              *(undefined1 *)(iVar7 + 699) = 0;
              local_79 = local_79 | bVar1;
              if (iVar7 + 0x14 == 0) {
                uVar12 = 0;
              }
              else if ((uVar16 != 0 & local_3c) == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(uint *)((local_34 >> 5) * 4 + iVar7 + 0x14) & 1 << (local_34 & 0x1f);
              }
              if (uVar12 == 0) {
                FUN_802184c0(iVar7,puVar18,uVar16);
              }
              FUN_804025c0(iVar7 + 0x100,uVar16,0,4,0x60);
              FUN_804025c0(iVar7 + 0xa0,uVar16,0,2,0x60);
              FUN_804025c0(iVar7 + 0xb8,uVar16,0,2,0x60);
            }
            if (iVar7 != 0) {
              *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
            }
            local_90[0] = 0;
            if ((*(char *)(iVar11 + -0x7f656a32) != '\0') && (iVar7 != 0)) {
              iVar15 = FUN_8040266c(iVar7 + 0x28,uVar16,2,0x60);
              if ((iVar15 != 1) && ((iVar15 == 0 || (iVar15 == 2)))) {
                FUN_804025c0(iVar7 + 0x28,uVar16,1,2,0x60);
              }
              *(undefined2 *)(iVar7 + local_4c + 0x130) = 0x104;
              FUN_804025c0(iVar7 + 0x70,uVar16,1,2,0x60);
            }
          }
          else {
            piVar5 = (int *)((uint)local_5a * 4 + -0x7f651ea8);
            local_79 = local_79 | 1;
            *piVar5 = *piVar5 + 1;
          }
        }
        else {
          local_79 = local_79 | 1;
        }
        local_54 = local_54 + 1;
        local_62 = local_62 + 8 + *(short *)(pbVar17 + 2) * 4;
        pbVar17 = pbVar17 + (uint)*(ushort *)(pbVar17 + 2) * 4 + 8;
      } while (local_54 < (int)(uint)local_6a);
    }
    if (local_79 == 0 && local_74 == 0) {
      FUN_800e8ac4(param_1);
      iVar11 = -0x7f651070;
      iVar15 = (uint)local_5a << 2;
      goto LAB_80217600;
    }
LAB_80217234:
    FUN_802196fc(param_1,local_5a,1);
  }
LAB_80217694:
  uVar13 = _DAT_8091d728;
LAB_8021769c:
  FUN_80621a38(uVar13);
  return 0;
}


/* 0x802176dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802176dc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8091d728,0xffffffff);
  uVar1 = (uint)*(ushort *)(param_1 + 0xce);
  if (*(int *)(param_2 * 4 + -0x7f63c1d0) != 0) {
    iVar2 = param_2 * 0xc + -0x7f63bfb0;
    if ((iVar2 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar1 - 1 >> 5) * 4 + iVar2) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      FUN_802177e0(param_1,param_2,uVar1,param_2 * 0x104 + -0x7f656b30);
    }
  }
  FUN_80621a38(_DAT_8091d728);
  return;
}


/* 0x802177e0 */

void FUN_802177e0(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  *(undefined1 *)(param_4 + 0xff) = 1;
  if ((param_4 + 0x14 == 0) || (param_3 == 0 || 0x60 < param_3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((param_3 - 1 >> 5) * 4 + param_4 + 0x14) & 1 << (param_3 - 1 & 0x1f);
  }
  if (uVar2 == 0) {
    if (param_3 != 0 && param_3 < 0x61) {
      puVar3 = (uint *)((param_3 - 1 >> 5) * 4 + param_4 + 0x14);
      *puVar3 = *puVar3 | 1 << (param_3 - 1 & 0x1f);
    }
    iVar1 = FUN_8021bc98(param_2 & 0xffff);
    FUN_801061d4(*(undefined4 *)(iVar1 + 4),param_3 & 0xffff,4);
    FUN_802192b0(param_2,param_3);
  }
  *(undefined2 *)(param_3 * 2 + param_4 + 0x3c) = 0x104;
  FUN_804025c0(param_4 + 0x24,param_3,1,2,0x60);
  if (*(char *)(param_1 + *(int *)(param_1 + 0xbc) + 9) != 'g') {
    FUN_802196fc(param_1,param_2,0);
  }
  return;
}


/* 0x80217940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80217940(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)((uint)*(ushort *)(param_1 + 0xf0) * 4 + -0x7f63c1d0) == 0) {
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
    FUN_800abe70(param_1,*(undefined2 *)(param_1 + 0xf0));
    piVar3 = (int *)((uint)*(ushort *)(param_1 + 0xf0) * 4 + -0x7f650f6c);
    *piVar3 = *piVar3 + 1;
    return *piVar3;
  }
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  if (*(char *)(iVar4 + 9) == '\x02' || *(char *)(iVar4 + 9) == 'g') {
    iVar2 = FUN_800f0888(_DAT_8099f444);
    if (iVar2 != 0) {
      if ((0xdfffffff < *(uint *)(iVar4 + 0x10)) && (*(uint *)(iVar4 + 0x10) < 0xf0000000)) {
        *(undefined4 *)(param_1 + 0x38) = 0x60030;
        iVar4 = FUN_800f0700(_DAT_8099f444,param_1);
        return iVar4;
      }
      goto LAB_80217a84;
    }
    uVar1 = *(ushort *)(param_1 + 0xf0);
    iVar4 = -0x7f651994;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0xf0);
    iVar4 = -0x7f651b9c;
  }
  piVar3 = (int *)((uint)uVar1 * 4 + iVar4);
  *piVar3 = *piVar3 + 1;
LAB_80217a84:
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
  iVar4 = FUN_800abe70(param_1,*(undefined2 *)(param_1 + 0xf0));
  return iVar4;
}


/* 0x80217ab4 */

void FUN_80217ab4(ushort param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_805e4e60(param_2,&DAT_807a0480,6);
  if ((iVar1 < 0) || (iVar1 = FUN_805e4e60(param_2,&DAT_807a0488,6), 0 < iVar1)) {
    uVar3 = (uint)param_1;
    iVar1 = FUN_80217c28(*(undefined4 *)(uVar3 * 0x104 + -0x7f656b28),param_2);
    if ((iVar1 == 0) &&
       ((*(int *)(uVar3 * 4 + -0x7f63c1d0) != 0 && (param_3 + 0x20000000U < 0x10000000)))) {
      iVar1 = FUN_8021bcb0(uVar3);
      uVar2 = *(undefined4 *)(iVar1 + 4);
      goto LAB_80217b94;
    }
  }
  uVar2 = FUN_800acd0c(param_1);
LAB_80217b94:
  FUN_8010ac64(uVar2,param_2,param_1,3);
  return;
}


/* 0x80217bc0 */

int FUN_80217bc0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 8);
  *param_3 = 0;
  for (; (piVar1 = (int *)0, piVar2 != (int *)0x0 && (piVar1 = piVar2, piVar2[4] != param_1));
      piVar2 = (int *)*piVar2) {
    *param_3 = (int)piVar2;
  }
  return (int)piVar1;
}


/* 0x80217c28 */

int FUN_80217c28(int *param_1,undefined4 param_2)

{
  int iVar1;

  while ((param_1 != (int *)0x0 && (iVar1 = FUN_805e4e60(param_1 + 2,param_2,6), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x80217c84 */

int FUN_80217c84(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];

  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    FUN_80218f78(param_1[1],auStack_18);
    iVar1 = FUN_805e4e60(auStack_18,param_2,6);
    if (iVar1 == 0) break;
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x80217cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80217cec(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (((param_3 & 0xffff) == 0) || (_DAT_8091d740 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_80217bc0(param_1,(param_3 & 0xffff) * 0x104 + -0x7f656b30,local_10);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x80217d4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80217d4c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [8];

  puVar1 = (undefined4 *)FUN_805f84d4(0xc);
  FUN_805e5050(puVar1,0,0xc);
  puVar1[1] = param_1;
  *(undefined2 *)(puVar1 + 2) = 0x104;
  *puVar1 = *(undefined4 *)(param_2 + 0xc);
  if ((param_3 != 0) &&
     (iVar2 = FUN_80217c84(*(undefined4 *)(param_2 + 0xc),auStack_20), iVar2 == 0)) {
    uVar3 = FUN_800acd0c(*(undefined2 *)(param_2 + 0x22));
    FUN_8010ac64(uVar3,auStack_20,*(undefined2 *)(param_2 + 0x22),3);
  }
  *(undefined4 **)(param_2 + 0xc) = puVar1;
  _DAT_8091d71c = _DAT_8091d71c + 1;
  return;
}


/* 0x80217e14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_80217e14(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined1 param_5)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 auStack_50 [8];
  uint local_48 [4];
  uint local_38 [4];

  iVar13 = 0;
  bVar2 = false;
  FUN_80218f78(param_1,auStack_50);
  bVar1 = false;
  iVar6 = FUN_80217c28(*(undefined4 *)(param_3 + 8),auStack_50);
  puVar7 = (undefined4 *)FUN_805f84d4(700);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_805e5050(puVar7,0,700);
  puVar7[0xad] = 2;
  if (iVar6 == 0) {
    _DAT_8091d778 = _DAT_8091d778 + 1;
    FUN_8032734c(0xc);
    if (DAT_8091d754 != '\0') {
      piVar5 = (int *)*(int *)(param_3 + 0x10);
      piVar4 = (undefined4 *)0x0;
      while (piVar3 = piVar5, piVar3 != (int *)0x0) {
        iVar6 = FUN_805e4e60(piVar3 + 2,auStack_50,6);
        if (iVar6 == 0) {
          iVar13 = piVar3[1];
          bVar1 = true;
          if (piVar4 == (undefined4 *)0x0) {
            *(int *)(param_3 + 0x10) = *piVar3;
          }
          else {
            *piVar4 = *piVar3;
          }
          FUN_805f84f8(piVar3);
          break;
        }
        piVar4 = piVar3;
        piVar5 = (int *)*piVar3;
      }
    }
    if (iVar13 == 0) {
      iVar13 = FUN_80105e64(2);
    }
    if (iVar13 == -1) {
      iVar6 = FUN_80405e80(0);
      if ((DAT_807a04a8 == 0) || (0x15180 < (uint)(iVar6 - DAT_807a04a8))) {
        FUN_800d0184(0x122,0,*(undefined2 *)(param_3 + 0x22));
        DAT_807a04a8 = iVar6;
      }
      if (_DAT_8091d778 != 0) {
        _DAT_8091d778 = _DAT_8091d778 + -1;
      }
      FUN_8032734c(0xc,_DAT_8091d778);
      if (_DAT_8091d760 != 1) {
        bVar2 = true;
        goto LAB_802182dc;
      }
      puVar7[0xad] = 1;
      iVar13 = FUN_800acd0c(*(undefined2 *)(param_3 + 0x22));
      _DAT_8091d76c = _DAT_8091d76c + 1;
    }
    puVar10 = local_48;
    if (puVar7[0xad] != 1) {
      uVar12 = 0;
      puVar9 = (uint *)(param_3 + 0x14);
      do {
        uVar8 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 + 1;
        *puVar10 = uVar8;
        puVar10 = puVar10 + 1;
      } while (uVar12 < 3);
      puVar10 = local_48;
      if (param_4 != 0 && param_4 < 0x61) {
        puVar10[param_4 - 1 >> 5] = puVar10[param_4 - 1 >> 5] | 1 << (param_4 - 1 & 0x1f);
      }
      uVar12 = 0;
      puVar9 = (uint *)((uint)*(ushort *)(param_3 + 0x22) * 0xc + -0x7f63bb90);
      do {
        uVar8 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 + 1;
        *puVar10 = *puVar10 | uVar8;
        puVar10 = puVar10 + 1;
      } while (uVar12 < 3);
      uVar12 = 0;
      puVar9 = local_38;
      puVar10 = (uint *)((uint)*(ushort *)(param_3 + 0x22) * 0xc + -0x7f661060);
      do {
        uVar8 = *puVar10;
        puVar10 = puVar10 + 1;
        uVar12 = uVar12 + 1;
        *puVar9 = uVar8;
        puVar9 = puVar9 + 1;
      } while (uVar12 < 3);
      uVar12 = 0;
      puVar10 = local_38;
      do {
        uVar12 = uVar12 + 1;
        *puVar10 = ~*puVar10;
        puVar10 = puVar10 + 1;
      } while (uVar12 < 3);
      uVar12 = 0;
      puVar10 = local_48;
      puVar9 = local_38;
      do {
        uVar8 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 + 1;
        *puVar10 = *puVar10 & uVar8;
        puVar10 = puVar10 + 1;
      } while (uVar12 < 3);
      FUN_80106cc4(iVar13,local_48,
                   *(undefined4 *)((uint)*(ushort *)(param_3 + 0x22) * 4 + -0x7f6611b0));
    }
    if ((!bVar1) &&
       (iVar6 = FUN_8010ac64(iVar13,auStack_50,*(undefined2 *)(param_3 + 0x22),2), iVar6 == 0)) {
      iVar6 = FUN_80405e80(0);
      if ((DAT_807a04a8 == 0) || (0x15180 < (uint)(iVar6 - DAT_807a04a8))) {
        FUN_800d0184(0x122,0,*(undefined2 *)(param_3 + 0x22));
        DAT_807a04a8 = iVar6;
      }
      if ((puVar7[0xad] != 1) && (_DAT_8091d778 != 0)) {
        _DAT_8091d778 = _DAT_8091d778 + -1;
        FUN_8032734c(0xc);
      }
      if ((puVar7[0xad] == 1) || (_DAT_8091d760 != 1)) {
        bVar2 = true;
        FUN_80106088(iVar13);
      }
      else {
        FUN_80106088(iVar13);
        puVar7[0xad] = 1;
        iVar13 = FUN_800acd0c(*(undefined2 *)(param_3 + 0x22));
        iVar6 = FUN_8010ac64(iVar13,auStack_50,*(undefined2 *)(param_3 + 0x22),2);
        if (iVar6 == 0) {
          bVar2 = true;
        }
        else {
          _DAT_8091d76c = _DAT_8091d76c + 1;
        }
      }
    }
  }
  else {
    iVar13 = *(int *)(iVar6 + 4);
    if (*(int *)(iVar6 + 0x2b4) == 1) {
      puVar7[0xad] = 1;
    }
    else {
      FUN_801061d4(iVar13,param_4 & 0xffff,
                   *(undefined4 *)((uint)*(ushort *)(param_3 + 0x22) * 4 + -0x7f6611b0));
    }
  }
LAB_802182dc:
  if (bVar2) {
    FUN_805f84f8(puVar7);
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7[1] = iVar13;
    puVar7[4] = param_1;
    FUN_805e4eb0(puVar7 + 2,auStack_50,6);
    uVar12 = 0;
    puVar11 = puVar7 + 5;
    do {
      *puVar11 = 0;
      uVar12 = uVar12 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar12 < 3);
    if (param_4 != 0 && param_4 < 0x61) {
      puVar7[(param_4 - 1 >> 5) + 5] = puVar7[(param_4 - 1 >> 5) + 5] | 1 << (param_4 - 1 & 0x1f);
    }
    iVar6 = 1;
    *(undefined1 *)((int)puVar7 + 699) = 0;
    puVar7[8] = 0;
    puVar7[9] = 0;
    *(undefined1 *)(puVar7 + 0xae) = 0;
    *(undefined1 *)((int)puVar7 + 0x2b9) = param_5;
    *(undefined1 *)((int)puVar7 + 0x2ba) = 0;
    puVar11 = puVar7;
    do {
      FUN_804025c0(puVar7 + 10,iVar6,0,2,0x60);
      *(undefined2 *)(puVar11 + 0x4d) = 0;
      FUN_804025c0(puVar7 + 0x1c,iVar6,0,2,0x60);
      *(undefined2 *)((int)puVar11 + 0x136) = 0;
      FUN_804025c0(puVar7 + 0x22,iVar6,0,2,0x60);
      FUN_804025c0(puVar7 + 0x16,iVar6,0,2,0x60);
      FUN_804025c0(puVar7 + 0x34,iVar6,0,4,0x60);
      FUN_804025c0(puVar7 + 0x10,iVar6,0,2,0x60);
      FUN_804025c0(puVar7 + 0x28,iVar6,0,2,0x60);
      FUN_804025c0(puVar7 + 0x2e,iVar6,0,2,0x60);
      FUN_804025c0(puVar7 + 0x40,iVar6,0,4,0x60);
      iVar6 = iVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar6 < 0x61);
    *puVar7 = *(undefined4 *)(param_3 + 8);
    *(undefined4 **)(param_3 + 8) = puVar7;
  }
  return puVar7;
}


/* 0x802184c0 */

void FUN_802184c0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;

  if (param_3 != 0 && param_3 < 0x61) {
    puVar1 = (uint *)((param_3 - 1 >> 5) * 4 + param_1 + 0x14);
    *puVar1 = *puVar1 | 1 << (param_3 - 1 & 0x1f);
  }
  if (*(int *)(param_1 + 0x2b4) != 1) {
    FUN_801061d4(*(undefined4 *)(param_1 + 4),param_3 & 0xffff,
                 *(undefined4 *)((uint)*(ushort *)(param_2 + 0x22) * 4 + -0x7f6611b0));
  }
  return;
}


/* 0x80218554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80218554(undefined4 *param_1,undefined4 param_2,ushort param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;

  iVar3 = (uint)param_3 * 0x104;
  uVar7 = param_1[1];
  iVar6 = param_1[0xad];
  piVar2 = (int *)*(int *)(iVar3 + -0x7f656b28);
  piVar5 = (undefined4 *)0x0;
  while ((piVar1 = piVar2, piVar1 != (int *)0x0 && (piVar1[4] != param_1[4]))) {
    piVar5 = piVar1;
    piVar2 = (int *)*piVar1;
  }
  if (param_1 != (undefined4 *)0x0) {
    do {
      if (_DAT_8091d760 == 1) {
        FUN_80217d4c(param_1[4],iVar3 + -0x7f656b30,0);
      }
      uVar4 = *param_1;
      if (piVar5 == (undefined4 *)0x0) {
        *(undefined4 *)(iVar3 + -0x7f656b28) = *param_1;
      }
      else {
        *piVar5 = *param_1;
      }
      FUN_805f84f8();
      if ((iVar6 == 1) && (_DAT_8091d76c != 0)) {
        _DAT_8091d76c = _DAT_8091d76c + -1;
      }
      param_1 = (undefined4 *)FUN_80217c28(uVar4,param_2);
      piVar2 = (int *)*(int *)(iVar3 + -0x7f656b28);
      piVar5 = (undefined4 *)0x0;
      while ((piVar1 = piVar2, piVar1 != (int *)0x0 && (piVar1[4] != param_1[4]))) {
        piVar5 = piVar1;
        piVar2 = (int *)*piVar1;
      }
    } while (param_1 != (undefined4 *)0x0);
    if (iVar6 == 2) {
      FUN_8010b3f4(param_2,param_3,2);
      FUN_80106088(uVar7);
      if (_DAT_8091d778 != 0) {
        _DAT_8091d778 = _DAT_8091d778 + -1;
      }
      FUN_8032734c(0xc,_DAT_8091d778);
    }
    else {
      if (_DAT_8091d760 != 1) {
        return;
      }
      FUN_8010b3f4(param_2,param_3,2);
    }
    if (_DAT_8091d760 == 1) {
      uVar7 = FUN_800acd0c(param_3);
      FUN_8010ac64(uVar7,param_2,param_3,3);
    }
  }
  return;
}


/* 0x80218760 */

void FUN_80218760(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *local_10 [2];

  local_10[0] = (undefined4 *)0x0;
  puVar1 = (undefined4 *)FUN_80217bc0(param_1,param_2,local_10);
  if (puVar1 != (undefined4 *)0x0 && param_2 != 0) {
    if (local_10[0] == (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 8) = *puVar1;
    }
    else {
      *local_10[0] = *puVar1;
    }
    FUN_805f84f8();
  }
  return;
}


/* 0x802187d4 */

void FUN_802187d4(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;

  if (param_3 != 0 && param_3 < 0x61) {
    puVar3 = (uint *)((param_3 - 1 >> 5) * 4 + param_1 + 0x14);
    *puVar3 = *puVar3 & ~(1 << (param_3 - 1 & 0x1f));
  }
  if (*(int *)(param_1 + 0x2b4) == 1) {
    FUN_80218e6c(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x22),param_1 + 8);
  }
  else {
    FUN_80218ac0(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x22));
  }
  piVar2 = (int *)(param_1 + 0x14);
  uVar4 = 0;
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    do {
      uVar4 = uVar4 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_802188a8;
      }
      piVar2 = piVar2 + 1;
    } while (uVar4 < 3);
    bVar1 = false;
  }
LAB_802188a8:
  if (bVar1) {
    FUN_804025c0(param_1 + 0x28,param_3,0,2,0x60);
  }
  else {
    FUN_80218760(*(undefined4 *)(param_1 + 0x10),param_2);
  }
  return;
}


/* 0x802188f8 */

void FUN_802188f8(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  param_2 = param_2 * 0x104;
  piVar3 = (int *)*(int *)(param_2 + -0x7f656b28);
  piVar2 = (undefined4 *)0x0;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    if (piVar1[1] == param_1) {
      if (piVar2 == (undefined4 *)0x0) {
        *(int *)(param_2 + -0x7f656b28) = *piVar1;
        FUN_805f84f8();
        piVar3 = *(int **)(param_2 + -0x7f656b28);
      }
      else {
        *piVar2 = *piVar1;
        FUN_805f84f8();
        piVar3 = (int *)*piVar2;
      }
    }
    else {
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
  }
  return;
}


/* 0x802189b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802189b8(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  param_2 = param_2 * 0x104;
  piVar4 = (int *)*(int *)(param_2 + -0x7f656b28);
  piVar2 = (undefined4 *)0x0;
  while (piVar1 = piVar4, piVar1 != (int *)0x0) {
    if ((piVar1[1] == param_1) && (iVar3 = FUN_805e4e60(piVar1 + 2,param_3,6), iVar3 == 0)) {
      if (piVar2 == (undefined4 *)0x0) {
        *(int *)(param_2 + -0x7f656b28) = *piVar1;
        FUN_805f84f8(piVar1);
        piVar4 = *(int **)(param_2 + -0x7f656b28);
      }
      else {
        *piVar2 = *piVar1;
        FUN_805f84f8(piVar1);
        piVar4 = (int *)*piVar2;
      }
      if (_DAT_8091d76c != 0) {
        _DAT_8091d76c = _DAT_8091d76c + -1;
      }
    }
    else {
      piVar4 = (int *)*piVar1;
      piVar2 = piVar1;
    }
  }
  return;
}


/* 0x80218ac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80218ac0(int param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  undefined1 auStack_40 [8];
  uint local_38 [4];
  uint local_28 [4];

  uVar7 = 0;
  puVar6 = local_38;
  do {
    *puVar6 = 0;
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  piVar9 = *(int **)((uint)param_2 * 0x104 + -0x7f656b28);
  bVar2 = false;
  do {
    if (piVar9 == (int *)0x0) {
      uVar7 = 0;
      if (bVar2) {
        puVar6 = local_38;
        puVar8 = (uint *)((uint)param_2 * 0x104 + -0x7f656b1c);
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar7 = uVar7 + 1;
          *puVar6 = *puVar6 | uVar5;
          puVar6 = puVar6 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar6 = local_38;
        puVar8 = (uint *)((uint)param_2 * 0xc + -0x7f63bb90);
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar7 = uVar7 + 1;
          *puVar6 = *puVar6 | uVar5;
          puVar6 = puVar6 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar8 = local_28;
        puVar6 = (uint *)((uint)param_2 * 0xc + -0x7f661060);
        do {
          uVar5 = *puVar6;
          puVar6 = puVar6 + 1;
          uVar7 = uVar7 + 1;
          *puVar8 = uVar5;
          puVar8 = puVar8 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar6 = local_28;
        do {
          uVar7 = uVar7 + 1;
          *puVar6 = ~*puVar6;
          puVar6 = puVar6 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar6 = local_38;
        puVar8 = local_28;
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar7 = uVar7 + 1;
          *puVar6 = *puVar6 & uVar5;
          puVar6 = puVar6 + 1;
        } while (uVar7 < 3);
        FUN_80106cc4(param_1,local_38,*(undefined4 *)((uint)param_2 * 4 + -0x7f6611b0));
      }
      else {
        if (_DAT_8091d778 != 0) {
          _DAT_8091d778 = _DAT_8091d778 + -1;
        }
        FUN_8032734c(0xc,_DAT_8091d778);
        if (DAT_8091d754 == '\0') {
          _DAT_8091d770 = _DAT_8091d770 + 1;
          if (_DAT_8091d770 == (_DAT_8091d770 / 200) * 200) {
            FUN_800ee3fc(100);
          }
          FUN_8010b3f4(auStack_40,param_2,2);
          FUN_80106088(param_1);
        }
        else {
          piVar9 = (int *)FUN_800ee6b8(0x10);
          if (piVar9 != (int *)0x0) {
            FUN_805e5050(piVar9,0,0x10);
            iVar3 = *(int *)((uint)param_2 * 0x104 + -0x7f656b20);
            if (iVar3 == 0) {
              *piVar9 = 0;
            }
            else {
              *piVar9 = iVar3;
            }
            *(int **)((uint)param_2 * 0x104 + -0x7f656b20) = piVar9;
            piVar9[1] = param_1;
            FUN_805e4eb0(piVar9 + 2,auStack_40,6);
            *(char *)((int)piVar9 + 0xe) = DAT_8091d754 + '\x01';
          }
        }
      }
      return;
    }
    piVar4 = piVar9 + 5;
    if (piVar9[1] == param_1) {
      if (piVar4 == (int *)0x0) {
        bVar1 = false;
      }
      else {
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          if (*piVar4 != 0) {
            bVar1 = true;
            goto LAB_80218b64;
          }
          piVar4 = piVar4 + 1;
        } while (uVar7 < 3);
        bVar1 = false;
      }
LAB_80218b64:
      uVar7 = 0;
      if (bVar1) {
        puVar6 = local_38;
        puVar8 = (uint *)(piVar9 + 5);
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar7 = uVar7 + 1;
          *puVar6 = *puVar6 | uVar5;
          puVar6 = puVar6 + 1;
        } while (uVar7 < 3);
        bVar2 = true;
      }
      else {
        FUN_805e4eb0(auStack_40,piVar9 + 2,6);
      }
    }
    piVar9 = (int *)*piVar9;
  } while( true );
}


/* 0x80218e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80218e6c(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;

  piVar6 = *(int **)(param_2 * 0x104 + -0x7f656b28);
  bVar2 = false;
  do {
    if (piVar6 == (int *)0x0) {
LAB_80218f28:
      if (!bVar2) {
        FUN_8010b3f4(param_3,param_2 & 0xffff,2);
        if (_DAT_8091d76c != 0) {
          _DAT_8091d76c = _DAT_8091d76c + -1;
        }
      }
      return;
    }
    if (piVar6[1] == param_1) {
      iVar3 = FUN_805e4e60(piVar6 + 2,param_3,6);
      piVar4 = piVar6 + 5;
      if (iVar3 == 0) {
        uVar5 = 0;
        if (piVar4 == (int *)0x0) {
          bVar1 = false;
        }
        else {
          do {
            uVar5 = uVar5 + 1;
            if (*piVar4 != 0) {
              bVar1 = true;
              goto LAB_80218f0c;
            }
            piVar4 = piVar4 + 1;
          } while (uVar5 < 3);
          bVar1 = false;
        }
LAB_80218f0c:
        if (bVar1) {
          bVar2 = true;
          goto LAB_80218f28;
        }
      }
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}


/* 0x80218f78 */

void FUN_80218f78(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 1;
  param_2[1] = 0;
  param_2[2] = 0x5e;
  param_2[3] = (byte)((uint)param_1 >> 0x10) & 0x7f;
  param_2[4] = (char)((uint)param_1 >> 8);
  param_2[5] = (char)param_1;
  return;
}


/* 0x80218fb0 */

bool FUN_80218fb0(uint param_1)

{
  return (param_1 & 0x7fff00) == 0;
}


/* 0x80218fc4 */

void FUN_80218fc4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (*(char *)(param_1 + 1) == '\0') {
    if (*(int *)(param_1 + 4) == 0) {
      for (piVar2 = *(int **)(param_2 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        *(undefined1 *)((int)piVar2 + 0x2b9) = 1;
      }
    }
    else {
      iVar1 = FUN_80217bc0(*(undefined4 *)(param_1 + 4),param_2,local_10);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x2b9) = 1;
      }
    }
  }
  else if (*(int *)(param_1 + 4) == 0) {
    for (piVar2 = *(int **)(param_2 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      *(undefined1 *)(piVar2 + 0xae) = *(undefined1 *)(param_1 + 1);
    }
  }
  else {
    iVar1 = FUN_80217bc0(*(undefined4 *)(param_1 + 4),param_2,local_10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x2b8) = *(undefined1 *)(param_1 + 1);
    }
  }
  return;
}


/* 0x802190a0 */

void FUN_802190a0(ushort param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)((uint)param_1 * 0x104 + -0x7f656b28); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    if (piVar1[0xad] == 1) {
      FUN_80218e6c(piVar1[1],param_1,piVar1 + 2);
    }
    else {
      FUN_80218ac0(piVar1[1],param_1);
    }
  }
  return;
}


/* 0x80219134 */

void FUN_80219134(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 * 0x104 + -0x7f656b28);
  if (piVar4 != (int *)0x0) {
    uVar3 = param_2 - 1;
    do {
      if (piVar4[0xad] != 1) {
        iVar1 = param_1 * 0x104 + -0x7f656b1c;
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else if (param_2 == 0 || 0x60 < param_2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar3 >> 5) * 4 + iVar1) & 1 << (uVar3 & 0x1f);
        }
        if (uVar2 == 0) {
          if (piVar4 + 5 == (int *)0x0) {
            uVar2 = 0;
          }
          else if (param_2 == 0 || 0x60 < param_2) {
            uVar2 = 0;
          }
          else {
            uVar2 = (piVar4 + 5)[uVar3 >> 5] & 1 << (uVar3 & 0x1f);
          }
          if (uVar2 == 0) {
            FUN_80106ad0(piVar4[1],param_2 & 0xffff);
            goto LAB_80219278;
          }
        }
        FUN_801061d4(piVar4[1],param_2 & 0xffff,*(undefined4 *)(param_1 * 4 + -0x7f6611b0));
      }
LAB_80219278:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return;
}


/* 0x802192b0 */

void FUN_802192b0(int param_1,undefined2 param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 * 0x104 + -0x7f656b28);
  if (piVar1 != (int *)0x0) {
    do {
      if (piVar1[0xad] != 1) {
        FUN_801061d4(piVar1[1],param_2,*(undefined4 *)(param_1 * 4 + -0x7f6611b0));
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}


/* 0x80219344 */

void FUN_80219344(int param_1,undefined2 param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 * 0x104 + -0x7f656b28); piVar1 != (int *)0x0;
      piVar1 = (int *)*piVar1) {
    if (piVar1[0xad] != 1) {
      FUN_80106ad0(piVar1[1],param_2);
    }
  }
  return;
}


/* 0x802193bc */

void FUN_802193bc(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;

  bVar1 = false;
  if (param_1 != (undefined4 *)0x0) {
    do {
      uVar4 = 1;
      puVar6 = param_1 + 0x2e;
      uVar5 = 0;
      do {
        if ((param_1 + 5 == (undefined4 *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar3 = 0;
        }
        else {
          uVar3 = (param_1 + 5)[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
        }
        if (uVar3 != 0) {
          iVar2 = FUN_8040266c(puVar6,uVar4,2,0x60);
          FUN_804025c0(puVar6,uVar4,iVar2 + 1,2,0x60);
          if (iVar2 + 1 == 2) {
            if (*(char *)((int)param_1 + 0x2b9) == '\0') {
              iVar2 = *(byte *)(param_1 + 0xae) / 10 + 1;
            }
            else {
              iVar2 = 10;
            }
            FUN_804025c0(param_1 + 0x40,uVar4,iVar2,4,0x60);
            FUN_804025c0(puVar6,uVar4,0,2,0x60);
            FUN_804025c0(param_1 + 0x28,uVar4,1,2,0x60);
          }
        }
        uVar4 = uVar4 + 1;
        uVar5 = uVar5 + 1;
      } while ((int)uVar4 < 0x61);
      if (param_2 == 0) {
        bVar1 = true;
      }
      else {
        param_1 = (undefined4 *)*param_1;
      }
    } while (param_1 != (undefined4 *)0x0 && !bVar1);
  }
  return;
}


/* 0x802195a0 */

void FUN_802195a0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 1;
  uVar5 = 0;
  do {
    if ((param_1 + 0x14 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar5 >> 5) * 4 + param_1 + 0x14) & 1 << (uVar5 & 0x1f);
    }
    if (uVar2 != 0) {
      iVar1 = FUN_8040266c(param_1 + 0x40,uVar4,2,0x60);
      if (iVar1 == 1) {
        uVar3 = 2;
      }
      else {
        if (iVar1 != 2) goto LAB_802196c4;
        FUN_804025c0(param_1 + 0xd0,uVar4,1,4,0x60);
        FUN_804025c0(param_1 + 0x58,uVar4,1,2,0x60);
        uVar3 = 3;
      }
      FUN_804025c0(param_1 + 0x40,uVar4,uVar3,2,0x60);
    }
LAB_802196c4:
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1;
    if (0x60 < (int)uVar4) {
      return;
    }
  } while( true );
}


/* 0x802196fc */

int FUN_802196fc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((*(uint *)(param_1 + 0xd0) & 1) == 0) {
    iVar1 = FUN_800e8ac4();
  }
  else {
    if (param_3 == 0) {
      uVar3 = FUN_800acd0c(param_2 & 0xffff);
      piVar2 = (int *)(param_2 * 4 + -0x7f650c60);
      *piVar2 = *piVar2 + 1;
    }
    else if (param_3 == 1) {
      iVar1 = FUN_8021bcb0(param_2 & 0xffff);
      uVar3 = *(undefined4 *)(iVar1 + 4);
      piVar2 = (int *)(param_2 * 4 + -0x7f650d64);
      *piVar2 = *piVar2 + 1;
    }
    *(int *)(param_1 + 0xbc) =
         *(int *)(param_1 + 0xbc) - *(int *)(&DAT_806635c0 + *(int *)(param_1 + 0xe0) * 4);
    FUN_800abda4(param_1,param_2 & 0xffff,uVar3,*(undefined2 *)(param_1 + 0xce),8);
    piVar2 = (int *)(param_2 * 4 + -0x7f650e68);
    *piVar2 = *piVar2 + 1;
    iVar1 = *piVar2;
  }
  return iVar1;
}


/* 0x8021981c */

void FUN_8021981c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint local_40 [5];
  uint *local_2c;

  FUN_805f2918(s_IGMP_Timer_Information_807a04ac);
  iVar14 = 1;
  FUN_805f2918(s_Vlan_Group_Port_State_mbr_ver1_l_807a04c4);
  piVar15 = (int *)&DAT_809a95dc;
  do {
    if (*(int *)(iVar14 * 4 + -0x7f63c1d0) != 0) {
      piVar13 = (int *)*piVar15;
      if (piVar13 != (int *)0x0) {
        local_2c = local_40;
LAB_8021989c:
        uVar12 = 0;
        puVar10 = (uint *)(piVar13 + 5);
        puVar11 = local_2c;
        do {
          uVar2 = *puVar10;
          puVar10 = puVar10 + 1;
          uVar12 = uVar12 + 1;
          *puVar11 = uVar2;
          puVar11 = puVar11 + 1;
        } while (uVar12 < 3);
        do {
          uVar12 = 0;
          puVar11 = local_40;
          do {
            uVar12 = uVar12 + 1;
            if (*puVar11 != 0) {
              bVar1 = true;
              goto LAB_802198e8;
            }
            puVar11 = puVar11 + 1;
          } while (uVar12 < 3);
          bVar1 = false;
LAB_802198e8:
          if (!bVar1) goto LAB_80219a68;
          uVar12 = 0;
          puVar11 = local_40;
          do {
            if (*puVar11 != 0) {
              iVar3 = FUN_800eed0c(*puVar11);
              uVar12 = uVar12 * 0x20 + iVar3 + 1;
              bVar1 = uVar12 != 0;
              if (uVar12 < 0x61) goto LAB_80219948;
              break;
            }
            uVar12 = uVar12 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar12 < 3);
          uVar12 = 0xffffffff;
          bVar1 = true;
LAB_80219948:
          if ((bool)(bVar1 & uVar12 < 0x61)) {
            local_40[uVar12 - 1 >> 5] = local_40[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
          }
          uVar4 = FUN_8040266c(piVar13 + 10,uVar12,2,0x60);
          uVar5 = FUN_8040266c(piVar13 + 0x1c,uVar12,2,0x60);
          uVar6 = FUN_8040266c(piVar13 + 0x22,uVar12,2,0x60);
          uVar7 = FUN_8040266c(piVar13 + 0x16,uVar12,2,0x60);
          uVar8 = FUN_8040266c(piVar13 + 0x28,uVar12,2,0x60);
          FUN_805f2918(s__2d__03ld__03ld__03ld__03ld__3d___807a050c,iVar14,(uint)piVar13[4] >> 0x18,
                       (uint)piVar13[4] >> 0x10 & 0xff,(uint)piVar13[4] >> 8 & 0xff,
                       piVar13[4] & 0xff,uVar12,uVar4,uVar5,uVar6,uVar7,uVar8,
                       *(undefined1 *)((int)piVar13 + 0x2b9));
        } while( true );
      }
    }
LAB_80219aac:
    iVar14 = iVar14 + 1;
    piVar15 = piVar15 + 0x41;
    if (0x40 < iVar14) {
      return;
    }
  } while( true );
LAB_80219a68:
  piVar9 = (int *)*piVar15;
  if (piVar9 == (int *)0x0) {
    uVar12 = 0;
  }
  else {
    do {
      if (piVar9 == piVar13) {
        piVar13 = (int *)*piVar13;
        uVar12 = (uint)(piVar9 != (int *)0x0);
        goto LAB_80219a98;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    uVar12 = 0;
  }
LAB_80219a98:
  piVar13 = (int *)((uint)piVar13 & -uVar12);
  if (piVar13 == (int *)0x0) goto LAB_80219aac;
  goto LAB_8021989c;
}


/* 0x80219aec */

void FUN_80219aec(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;

  FUN_805f2918(s_IGMP_VLAN_Information_807a0564);
  FUN_805f2918(s_Query_Querier_Query_Elect_RtrDes_807a057c);
  iVar6 = 0x104;
  FUN_805f2918(s_Vlan_Igmp_on_IP_valid_MRHeard_En_807a05c8);
  uVar7 = 1;
  do {
    iVar5 = uVar7 * 4;
    puVar13 = (undefined *)0x807a0618;
    if (*(int *)(iVar5 + -0x7f63c1d0) != 0) {
      puVar13 = &DAT_807a0614;
    }
    puVar12 = (undefined *)0x807a0620;
    if (*(int *)(iVar5 + -0x7f63bca0) != 0) {
      puVar12 = &DAT_807a061c;
    }
    puVar11 = (undefined *)0x807a0628;
    if (*(char *)(iVar6 + -0x7f656a31) != '\0') {
      puVar11 = &DAT_807a0624;
    }
    puVar10 = (undefined *)0x807a0630;
    if (*(char *)(iVar6 + -0x7f656a30) == '\0') {
      puVar10 = &DAT_807a062c;
    }
    puVar9 = (undefined *)0x807a0638;
    if (*(char *)(iVar6 + -0x7f656a32) != '\0') {
      puVar9 = &DAT_807a0634;
    }
    piVar2 = (int *)FUN_8021bc98(uVar7 & 0xffff);
    puVar4 = (undefined *)0x807a0640;
    if (*piVar2 == 1) {
      puVar4 = &DAT_807a063c;
    }
    puVar3 = &DAT_807a0648;
    if (*(int *)(iVar5 + -0x7f660ce0) != 0) {
      puVar3 = &DAT_807a0644;
    }
    puVar1 = (undefined2 *)(iVar6 + -0x7f656b10);
    iVar6 = iVar6 + 0x104;
    uVar8 = uVar7 + 1;
    FUN_805f2918(s__2d__s__s__s__s__s__3ld__s__s_807a064c,uVar7,puVar13,puVar12,puVar11,puVar10,
                 puVar9,*puVar1,puVar3,puVar4);
    uVar7 = uVar8;
  } while ((int)uVar8 < 0x41);
  return;
}


/* 0x80219cd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80219cd0(void)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_805f2918(s_IGMP_Counter_Information_807a0690);
  iVar2 = 1;
  FUN_805f2918(s_igmp_max_delete__4ld_807a06ac,_DAT_809af4a4);
  puVar1 = (undefined4 *)&DAT_809adb44;
  FUN_805f2918(s_igmpJoinedMcasts__4ld_807a06d0,_DAT_8091d778);
  do {
    FUN_805f2918(s_Vlan__2d_igmp_fwd_igmp_not_up__4_807a06f4,iVar2,puVar1[0x555]);
    FUN_805f2918(s_Vlan__2d_igmp_not_igmp_prot__4ld_807a0724,iVar2,puVar1[0x249]);
    if (*(int *)(iVar2 * 4 + -0x7f63c1d0) != 0) {
      FUN_805f2918(s_Vlan__2d_igmp_rx_query__4ld_807a0754,iVar2,*puVar1);
      FUN_805f2918(s_Vlan__2d_igmp_rx_v1_report__4ld_807a0784,iVar2,puVar1[0x41]);
      FUN_805f2918(s_Vlan__2d_igmp_rx_v2_report__4ld_807a07b4,iVar2,puVar1[0x82]);
      FUN_805f2918(s_Vlan__2d_igmp_rx_v3_report__4ld_807a07e4,iVar2,puVar1[0xc3]);
      FUN_805f2918(s_Vlan__2d_igmp_ignore_v1_reserved_807a0814,iVar2,puVar1[0x104]);
      FUN_805f2918(s_Vlan__2d_igmp_ignore_v2_reserved_807a0844,iVar2,puVar1[0x145]);
      FUN_805f2918(s_Vlan__2d_igmp_ignore_v3_reserved_807a0874,iVar2,puVar1[0x186]);
      FUN_805f2918(s_Vlan__2d_igmp_rx_leave__4ld_807a08a4,iVar2,puVar1[0x1c7]);
      FUN_805f2918(s_Vlan__2d_igmp_rx_pim_dvmrp__4ld_807a08d4,iVar2,puVar1[0x208]);
      FUN_805f2918(s_Vlan__2d_igmp_unknown_igmp_pkt_t_807a0904,iVar2,puVar1[0x28a]);
      FUN_805f2918(s_Vlan__2d_igmp_recv_port_down__4l_807a0934,iVar2,puVar1[0x2cb]);
      FUN_805f2918(s_Vlan__2d_igmp_no_leave_v1__4ld_807a0964,iVar2,puVar1[0x30c]);
      FUN_805f2918(s_Vlan__2d_igmp_leave_without_join_807a0994,iVar2,puVar1[0x34d]);
      FUN_805f2918(s_Vlan__2d_igmp_fast_leave__4ld_807a09c4,iVar2,puVar1[0x38e]);
      FUN_805f2918(s_Vlan__2d_igmp_forced_fastleave___807a09f4,iVar2,puVar1[0x3cf]);
      FUN_805f2918(s_Vlan__2d_igmp_blocked__4ld_807a0a24,iVar2,puVar1[0x410]);
      FUN_805f2918(s_Vlan__2d_igmp_bad_igmp_xsum__4ld_807a0a54,iVar2,puVar1[0x451]);
      FUN_805f2918(s_Vlan__2d_igmp_already_heard_v1_r_807a0a84,iVar2,puVar1[0x492]);
      FUN_805f2918(s_Vlan__2d_igmp_already_heard_v2_r_807a0ab4,iVar2,puVar1[0x4d3]);
      FUN_805f2918(s_Vlan__2d_igmp_already_heard_v3_r_807a0ae4,iVar2,puVar1[0x514]);
      FUN_805f2918(s_Vlan__2d_igmp_fwd_pkts__4ld_807a0b14,iVar2,puVar1[0x596]);
      FUN_805f2918(s_Vlan__2d_igmp_fwd_to_rtr__4ld_807a0b44,iVar2,puVar1[0x5d7]);
      FUN_805f2918(s_Vlan__2d_igmp_fwd_to_vlan__4ld_807a0b74,iVar2,puVar1[0x618]);
    }
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 0x41);
  return;
}


/* 0x80219f58 */

undefined4 FUN_80219f58(uint param_1,int param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  byte bVar4;
  int *piVar5;
  byte *pbVar6;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];

  iVar1 = FUN_800e8f68();
  if (iVar1 == 0) {
    uVar2 = 0x37;
  }
  else {
    pbVar6 = (byte *)(iVar1 + 0x134);
    *(undefined4 *)(iVar1 + 0xe4) = 1;
    *(int *)(iVar1 + 0xbc) = (int)pbVar6 - iVar1;
    if (*(char *)(param_1 * 0x104 + -0x7f656a32) == '\0') {
      uVar2 = *(undefined4 *)(param_1 * 4 + -0x7f646d00);
    }
    else {
      uVar2 = FUN_8021ed28(param_1);
    }
    *(undefined4 *)(iVar1 + 0x140) = uVar2;
    *(int *)(iVar1 + 0x144) = param_2;
    *pbVar6 = *pbVar6 & 0xf0 | 6;
    *(undefined1 *)(iVar1 + 0x135) = 0;
    *(undefined2 *)(iVar1 + 0x136) = 0x20;
    uVar3 = FUN_8021f560();
    *(undefined2 *)(iVar1 + 0x138) = uVar3;
    *(byte *)(iVar1 + 0x13a) = *(byte *)(iVar1 + 0x13a) & 0x1f;
    *(ushort *)(iVar1 + 0x13a) = *(ushort *)(iVar1 + 0x13a) & 0xe000;
    *(undefined1 *)(iVar1 + 0x13c) = 1;
    *(undefined1 *)(iVar1 + 0x13d) = 2;
    *pbVar6 = *pbVar6 & 0xf | 0x40;
    *(undefined4 *)(iVar1 + 0x148) = 0x94040000;
    *(undefined2 *)(iVar1 + 0x13e) = 0;
    uVar3 = FUN_8021ec98(pbVar6,(*pbVar6 & 0xf) << 1,0);
    *(undefined2 *)(iVar1 + 0x13e) = uVar3;
    pbVar6 = pbVar6 + (*pbVar6 & 0xf) * 4;
    *pbVar6 = 0x11;
    if (param_2 == -0x1fffffff) {
      pbVar6[4] = 0;
      pbVar6[5] = 0;
      pbVar6[6] = 0;
      pbVar6[7] = 0;
      pbVar6[1] = 100;
      uVar2 = FUN_800acd0c(param_1 & 0xffff);
    }
    else {
      *(int *)(pbVar6 + 4) = param_2;
      bVar4 = 10;
      if (param_4 != 0) {
        bVar4 = DAT_8091d713;
      }
      pbVar6[1] = bVar4;
      uVar2 = FUN_80105db0(param_3);
    }
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    uVar3 = FUN_8021ec98(pbVar6,4,0);
    *(undefined2 *)(pbVar6 + 2) = uVar3;
    *(byte **)(iVar1 + 0x34) = pbVar6 + (8 - iVar1);
    *(short *)(iVar1 + 0xf2) = (short)param_1;
    FUN_80218f78(param_2,auStack_38);
    *(uint *)(iVar1 + 0xbc) = (iVar1 + 0x126) - iVar1 & 0xffff;
    FUN_805e4eb0(iVar1 + 0x126,auStack_38,6);
    FUN_805e4eb0(iVar1 + 300,param_1 * 6 + -0x7f698df0,6);
    *(undefined2 *)(iVar1 + 0x132) = 0x800;
    *(undefined4 *)(iVar1 + 0xe0) = 1;
    FUN_800abc48(iVar1,param_1 & 0xffff,uVar2,2);
    if (param_2 == -0x1fffffff) {
      for (piVar5 = *(int **)(param_1 * 0x104 + -0x7f656b28); piVar5 != (int *)0x0;
          piVar5 = (int *)*piVar5) {
        *(undefined1 *)((int)piVar5 + 699) = 1;
      }
    }
    else {
      iVar1 = FUN_80217bc0(param_2,param_1 * 0x104 + -0x7f656b30,auStack_30);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 699) = 1;
        return 0;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8021a238 */

undefined4 FUN_8021a238(void)

{
  int iVar1;

  iVar1 = 1;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x41);
  return 0x40;
}


/* 0x8021a260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8021a260(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 1;
  piVar1 = (int *)&DAT_809c3e34;
  do {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + (uint)(*piVar1 != 0);
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x41);
  iVar2 = FUN_8021a238();
  *param_1 = iVar2 - _DAT_8091d778;
  *param_2 = iVar3;
  if (iVar3 == 0) {
    iVar2 = *param_1;
  }
  else {
    iVar2 = *param_1 / iVar3;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (*param_1 == -0x80000000)) {
      trap(0x1800);
    }
  }
  *param_3 = iVar2;
  return *param_3 < 0x19;
}


/* 0x8021a350 */

void FUN_8021a350(int param_1)

{
  int iVar1;
  short *psVar2;

  iVar1 = param_1 * 0x104;
  psVar2 = (short *)(iVar1 + -0x7f656b30);
  FUN_80219f58(param_1,0xe0000001,0,0);
  *psVar2 = *psVar2 + -1;
  if (*psVar2 == 0) {
    *(undefined2 *)(iVar1 + -0x7f656b2e) = 0x7d;
    *psVar2 = 1;
  }
  else {
    *(undefined2 *)(iVar1 + -0x7f656b2e) = 0x1f;
  }
  return;
}


/* 0x8021a3d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021a3d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 * 4 + -0x7f660ce0);
  if (*piVar4 == 0) {
    iVar1 = FUN_800f2304();
    *piVar4 = iVar1;
    piVar2 = (int *)FUN_800ecd24(*piVar4,2,4);
    *piVar2 = param_1;
    FUN_800f2400(*piVar4,param_2,_DAT_8099f444,0x22f0002);
  }
  puVar3 = (undefined4 *)FUN_800ecd24(*piVar4,3,4);
  *puVar3 = 0;
  return;
}


/* 0x8021a470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021a470(uint param_1,int param_2)

{
  int *piVar1;

  *(undefined1 *)(param_2 + 0xfe) = 1;
  piVar1 = (int *)(param_1 * 4 + -0x7f660b90);
  if (*piVar1 != 0) {
    FUN_800d0184(0x12a,0,param_1 & 0xffff);
    *piVar1 = 0;
  }
  *(undefined4 *)(param_1 * 4 + -0x7f63c0c0) = 0;
  _DAT_8091db78 = _DAT_8091db78 * 0x41c64e6d + 0x3039 & 0x7fffffff;
  FUN_8021a3d0(param_1,_DAT_8091db78 % 0x2711 + 0x1e848);
  return;
}


/* 0x8021a578 */

void FUN_8021a578(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  iVar2 = (param_1 & 0xffff) * 4;
  *(undefined4 *)(iVar2 + -0x7f63c0c0) = 1;
  piVar3 = (int *)(iVar2 + -0x7f660ce0);
  if (*piVar3 != 0) {
    puVar1 = (undefined4 *)FUN_800ecd24(*piVar3,3,4);
    *puVar1 = 1;
  }
  return;
}


/* 0x8021a5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021a5e0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;

  iVar1 = FUN_8040266c(param_2 + 0x28,param_4,2,0x60);
  if (iVar1 != 1) {
    if (iVar1 == 0) {
      *(undefined2 *)(param_2 + param_4 * 4 + 0x130) = 0;
      FUN_804025c0(param_2 + 0x70,param_4,0,2,0x60);
      return;
    }
    if (iVar1 == 2) {
      iVar1 = FUN_8040266c(param_2 + 0x70,param_4,2,0x60);
      FUN_804025c0(param_2 + 0x70,param_4,iVar1 + -1,2,0x60);
      if (iVar1 + -1 != 0) {
        if (*(char *)(param_4 + -0x7f660d50) == '\0') {
          *(undefined2 *)(param_2 + param_4 * 4 + 0x130) = 2;
          FUN_80219f58(param_1,*(undefined4 *)(param_2 + 0x10),param_4,0);
          return;
        }
        if (_DAT_8091d710 < 10) {
          uVar2 = 1;
        }
        else {
          uVar2 = (undefined2)(_DAT_8091d710 / 10);
        }
        *(undefined2 *)(param_2 + param_4 * 4 + 0x130) = uVar2;
        FUN_80219f58(param_1,*(undefined4 *)(param_2 + 0x10),param_4,1);
        return;
      }
      goto LAB_8021a7a8;
    }
    if (iVar1 != 3) {
      return;
    }
  }
  *(undefined2 *)(param_2 + param_4 * 4 + 0x130) = 0;
  FUN_804025c0(param_2 + 0x70,param_4,0,2,0x60);
LAB_8021a7a8:
  FUN_804025c0(param_2 + 0x28,param_4,0,2,0x60);
  FUN_802187d4(param_2,param_3,param_4);
  return;
}


/* 0x8021a7ec */

void FUN_8021a7ec(int param_1,int param_2)

{
  FUN_804025c0(param_1 + 0x28,param_2,1,2,0x60);
  *(undefined2 *)(param_1 + param_2 * 4 + 0x132) = 0;
  FUN_804025c0(param_1 + 0x88,param_2,0,2,0x60);
  return;
}


/* 0x8021a860 */

void FUN_8021a860(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_804025c0(param_1 + 0xa0,param_3,0,2,0x60);
  FUN_804025c0(param_1 + 0xb8,param_3,0,2,0x60);
  FUN_804025c0(param_1 + 0x100,param_3,0,4,0x60);
  FUN_804025c0(param_1 + 0x58,param_3,0,2,0x60);
  FUN_804025c0(param_1 + 0xd0,param_3,0,4,0x60);
  FUN_804025c0(param_1 + 0x40,param_3,0,2,0x60);
  FUN_802187d4(param_1,param_2,param_3);
  return;
}


/* 0x8021a948 */

void FUN_8021a948(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint local_40 [8];

  piVar7 = *(int **)(param_1 + 8);
  do {
    if (piVar7 == (int *)0x0) {
      return;
    }
    uVar6 = 0;
    puVar4 = (uint *)(piVar7 + 5);
    puVar5 = local_40;
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    if (*(char *)((int)piVar7 + 0x2b9) == '\x01') {
LAB_8021a9b4:
      uVar6 = 0;
      puVar5 = local_40;
      do {
        uVar6 = uVar6 + 1;
        if (*puVar5 != 0) {
          bVar1 = true;
          goto LAB_8021a9d4;
        }
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
LAB_8021a9d4:
      if (bVar1) {
        uVar6 = 0;
        puVar5 = local_40;
        do {
          if (*puVar5 != 0) {
            iVar3 = FUN_800eed0c(*puVar5);
            uVar6 = uVar6 * 0x20 + iVar3 + 1;
            if (uVar6 < 0x61) goto LAB_8021aa30;
            break;
          }
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        uVar6 = 0xffffffff;
LAB_8021aa30:
        if (0 < (int)uVar6) {
          if (uVar6 != 0 && uVar6 < 0x61) {
            local_40[uVar6 - 1 >> 5] = local_40[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
          }
          FUN_804025c0(piVar7 + 10,uVar6,3,2,0x60);
          FUN_804025c0(piVar7 + 0x16,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x34,uVar6,0,4,0x60);
          FUN_804025c0(piVar7 + 0x10,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x28,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x2e,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x40,uVar6,0,4,0x60);
          *(undefined2 *)(piVar7 + uVar6 + 0x4c) = 0x104;
          FUN_804025c0(piVar7 + 0x1c,uVar6,1,2,0x60);
          *(undefined2 *)((int)piVar7 + uVar6 * 4 + 0x132) = 400;
          FUN_804025c0(piVar7 + 0x22,uVar6,1,2,0x60);
        }
        goto LAB_8021a9b4;
      }
    }
    else {
LAB_8021ab80:
      uVar6 = 0;
      puVar5 = local_40;
      do {
        uVar6 = uVar6 + 1;
        if (*puVar5 != 0) {
          bVar1 = true;
          goto LAB_8021aba0;
        }
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
LAB_8021aba0:
      if (bVar1) {
        uVar6 = 0;
        puVar5 = local_40;
        do {
          if (*puVar5 != 0) {
            iVar3 = FUN_800eed0c(*puVar5);
            uVar6 = uVar6 * 0x20 + iVar3 + 1;
            if (uVar6 < 0x61) goto LAB_8021abfc;
            break;
          }
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        uVar6 = 0xffffffff;
LAB_8021abfc:
        if (0 < (int)uVar6) {
          if (uVar6 != 0 && uVar6 < 0x61) {
            local_40[uVar6 - 1 >> 5] = local_40[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
          }
          FUN_804025c0(piVar7 + 10,uVar6,1,2,0x60);
          FUN_804025c0(piVar7 + 0x16,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x34,uVar6,0,4,0x60);
          FUN_804025c0(piVar7 + 0x10,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x28,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x2e,uVar6,0,2,0x60);
          FUN_804025c0(piVar7 + 0x40,uVar6,0,4,0x60);
          *(undefined2 *)(piVar7 + uVar6 + 0x4c) = 0x104;
          FUN_804025c0(piVar7 + 0x1c,uVar6,1,2,0x60);
        }
        goto LAB_8021ab80;
      }
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}


/* 0x8021ad5c */

void FUN_8021ad5c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint local_38 [6];

  piVar7 = *(int **)(param_1 + 8);
  do {
    if (piVar7 == (int *)0x0) {
      return;
    }
    uVar6 = 0;
    puVar4 = (uint *)(piVar7 + 5);
    puVar5 = local_38;
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
LAB_8021adb8:
    uVar6 = 0;
    puVar5 = local_38;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar5 != 0) {
        bVar1 = true;
        goto LAB_8021add8;
      }
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
LAB_8021add8:
    if (bVar1) {
      uVar6 = 0;
      puVar5 = local_38;
      do {
        if (*puVar5 != 0) {
          iVar3 = FUN_800eed0c(*puVar5);
          uVar6 = uVar6 * 0x20 + iVar3 + 1;
          if (0x60 < uVar6) {
            uVar6 = 0xffffffff;
          }
          goto LAB_8021ae34;
        }
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      uVar6 = 0xffffffff;
LAB_8021ae34:
      if (0 < (int)uVar6) {
        if (uVar6 != 0 && uVar6 < 0x61) {
          local_38[uVar6 - 1 >> 5] = local_38[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
        }
        *(undefined2 *)(piVar7 + uVar6 + 0x4c) = 0;
        FUN_804025c0(piVar7 + 0x1c,uVar6,0,2,0x60);
        *(undefined2 *)((int)piVar7 + uVar6 * 4 + 0x132) = 0;
        FUN_804025c0(piVar7 + 0x22,uVar6,0,2,0x60);
      }
      goto LAB_8021adb8;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}


/* 0x8021af04 */

void FUN_8021af04(uint param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  iVar1 = (param_1 & 0xffff) * 0x104;
  uVar3 = 1;
  uVar2 = 1;
  do {
    *(undefined2 *)(uVar2 * 2 + iVar1 + -0x7f656af4) = 0;
    FUN_804025c0(iVar1 + -0x7f656b0c,uVar2,0,2,0x60);
    uVar3 = uVar3 + 1;
    uVar2 = (uint)uVar3;
  } while (uVar3 < 0x61);
  return;
}


/* 0x8021af90 */

void FUN_8021af90(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  short *psVar13;
  int *piVar14;
  undefined4 *puVar15;
  short *psVar16;
  uint uVar17;
  uint local_58 [5];
  undefined4 *local_44;
  int local_3c;
  uint *local_34;
  uint *local_2c;

  uVar17 = 1;
  local_3c = 0;
  do {
    if (*(int *)(uVar17 * 4 + -0x7f63c1d0) != 0) {
      iVar6 = uVar17 * 0x104;
      psVar16 = (short *)(iVar6 + -0x7f656b30);
      if ((*psVar16 != 0) &&
         (*(short *)(iVar6 + -0x7f656b2e) = *(short *)(iVar6 + -0x7f656b2e) + -1,
         *(short *)(iVar6 + -0x7f656b2e) == 0)) {
        if (*(char *)(iVar6 + -0x7f656a32) == '\x01') {
          FUN_8021a350(uVar17);
        }
        else {
          *(undefined2 *)(iVar6 + -0x7f656b10) = 0;
          *(undefined1 *)(iVar6 + -0x7f656a31) = 0;
          if (*(int *)(uVar17 * 4 + -0x7f63bca0) == 0) {
            *(undefined2 *)(iVar6 + -0x7f656b2e) = 0;
            *psVar16 = 0;
          }
          else {
            FUN_8021a470(uVar17,psVar16);
          }
        }
      }
      if ((*(short *)(iVar6 + -0x7f656b2c) != 0) &&
         (*(short *)(iVar6 + -0x7f656b2a) = *(short *)(iVar6 + -0x7f656b2a) + -1,
         *(short *)(iVar6 + -0x7f656b2a) == 0)) {
        *(undefined2 *)(iVar6 + -0x7f656b2a) = 0;
        *(undefined2 *)(iVar6 + -0x7f656b2c) = 0;
        if ((*(short *)(iVar6 + -0x7f656b10) == 0) && (*(char *)(iVar6 + -0x7f656a31) == '\0')) {
          FUN_8021a470(uVar17,psVar16);
        }
      }
      bVar3 = false;
      uVar12 = 0;
      puVar11 = local_58;
      puVar9 = (uint *)(iVar6 + -0x7f656b1c);
      do {
        uVar7 = *puVar9;
        puVar9 = puVar9 + 1;
        uVar12 = uVar12 + 1;
        *puVar11 = uVar7;
        puVar11 = puVar11 + 1;
      } while (uVar12 < 3);
LAB_8021b0f8:
      uVar12 = 0;
      puVar9 = local_58;
      do {
        uVar12 = uVar12 + 1;
        if (*puVar9 != 0) {
          bVar1 = true;
          goto LAB_8021b118;
        }
        puVar9 = puVar9 + 1;
      } while (uVar12 < 3);
      bVar1 = false;
LAB_8021b118:
      if (bVar1) {
        uVar12 = 0;
        puVar9 = local_58;
        do {
          if (*puVar9 != 0) {
            iVar8 = FUN_800eed0c(*puVar9);
            uVar12 = uVar12 * 0x20 + iVar8 + 1;
            if (uVar12 < 0x61) goto LAB_8021b174;
            break;
          }
          uVar12 = uVar12 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar12 < 3);
        uVar12 = 0xffffffff;
LAB_8021b174:
        if (0 < (int)uVar12) {
          bVar2 = uVar12 == 0;
          bVar1 = 0x60 < uVar12;
          if (!bVar2 && !bVar1) {
            local_58[uVar12 - 1 >> 5] = local_58[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
          }
          iVar8 = FUN_8040266c(iVar6 + -0x7f656b0c,uVar12,2,0x60);
          if ((iVar8 != 0) &&
             (psVar16[uVar12 + 0x1e] = psVar16[uVar12 + 0x1e] + -1, psVar16[uVar12 + 0x1e] == 0)) {
            if (!bVar2 && !bVar1) {
              puVar9 = (uint *)((uVar12 - 1 >> 5) * 4 + iVar6 + -0x7f656b1c);
              *puVar9 = *puVar9 & ~(1 << (uVar12 - 1 & 0x1f));
            }
            iVar8 = FUN_8021bc98(uVar17 & 0xffff);
            iVar10 = uVar17 * 0xc + -0x7f63bb90;
            if (iVar10 == 0) {
              uVar7 = 0;
            }
            else if (bVar2 || bVar1) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(uint *)((uVar12 - 1 >> 5) * 4 + iVar10) & 1 << (uVar12 - 1 & 0x1f);
            }
            bVar3 = true;
            if (uVar7 == 0) {
              FUN_80106ad0(*(undefined4 *)(iVar8 + 4),uVar12 & 0xffff);
              bVar3 = true;
            }
          }
        }
        goto LAB_8021b0f8;
      }
      if (bVar3) {
        FUN_802190a0(uVar17 & 0xffff);
      }
      if (*(undefined4 **)(iVar6 + -0x7f656b28) != (undefined4 *)0x0) {
        local_34 = local_58;
        puVar15 = *(undefined4 **)(iVar6 + -0x7f656b28);
        do {
          uVar12 = 0;
          puVar11 = puVar15 + 5;
          local_44 = (undefined4 *)*puVar15;
          puVar9 = local_34;
          do {
            uVar7 = *puVar11;
            puVar11 = puVar11 + 1;
            uVar12 = uVar12 + 1;
            *puVar9 = uVar7;
            puVar9 = puVar9 + 1;
          } while (uVar12 < 3);
          local_2c = local_58;
LAB_8021b324:
          uVar12 = 0;
          puVar9 = local_2c;
          do {
            uVar12 = uVar12 + 1;
            if (*puVar9 != 0) {
              bVar3 = true;
              goto LAB_8021b344;
            }
            puVar9 = puVar9 + 1;
          } while (uVar12 < 3);
          bVar3 = false;
LAB_8021b344:
          if (bVar3) {
            uVar12 = 0;
            puVar9 = local_58;
            do {
              if (*puVar9 != 0) {
                iVar8 = FUN_800eed0c(*puVar9);
                uVar12 = uVar12 * 0x20 + iVar8 + 1;
                if (uVar12 < 0x61) goto LAB_8021b3a0;
                break;
              }
              uVar12 = uVar12 + 1;
              puVar9 = puVar9 + 1;
            } while (uVar12 < 3);
            uVar12 = 0xffffffff;
LAB_8021b3a0:
            if (0 < (int)uVar12) {
              if (uVar12 != 0 && uVar12 < 0x61) {
                local_58[uVar12 - 1 >> 5] = local_58[uVar12 - 1 >> 5] & ~(1 << (uVar12 - 1 & 0x1f));
              }
              psVar13 = (short *)(puVar15 + uVar12 + 0x4c);
              if (*(char *)(iVar6 + -0x7f656a32) == '\0') {
                if (((*(char *)(uVar12 + 0x8099f2b0) != '\0') &&
                    (iVar8 = FUN_8040266c(puVar15 + 0x1c,uVar12,2,0x60), iVar8 != 0)) &&
                   (*psVar13 = *psVar13 + -1, *psVar13 == 0)) {
                  FUN_8021a5e0(uVar17,puVar15,psVar16,uVar12);
                }
                iVar8 = FUN_8040266c(puVar15 + 0x16,uVar12,2,0x60);
                if (iVar8 != 0) {
                  iVar8 = FUN_8040266c(puVar15 + 0x34,uVar12,4,0x60);
                  FUN_804025c0(puVar15 + 0x34,uVar12,iVar8 + -1,4,0x60);
                  if (iVar8 + -1 == 0) {
                    FUN_8021a860(puVar15,psVar16,uVar12);
                    local_3c = 1;
                  }
                }
                iVar8 = FUN_8040266c(puVar15 + 0x28,uVar12,2,0x60);
                if ((iVar8 != 0) && (local_3c == 0)) {
                  iVar8 = FUN_8040266c(puVar15 + 0x40,uVar12,4,0x60);
                  FUN_804025c0(puVar15 + 0x40,uVar12,iVar8 + -1,4,0x60);
                  if (iVar8 + -1 == 0) {
                    FUN_8021a860(puVar15,psVar16,uVar12);
                  }
                }
              }
              else {
                iVar8 = FUN_8040266c(puVar15 + 0x22,uVar12,2,0x60);
                if ((iVar8 != 0) && (psVar13[1] = psVar13[1] + -1, psVar13[1] == 0)) {
                  FUN_8021a7ec(puVar15,uVar12);
                }
                iVar8 = FUN_8040266c(puVar15 + 0x1c,uVar12,2,0x60);
                if ((iVar8 != 0) && (*psVar13 = *psVar13 + -1, *psVar13 == 0)) {
                  FUN_8021a5e0(uVar17,puVar15,psVar16,uVar12);
                }
              }
            }
            goto LAB_8021b324;
          }
          puVar15 = local_44;
        } while (local_44 != (undefined4 *)0x0);
      }
      if (DAT_8091d754 != '\0') {
        piVar14 = (int *)*(int *)(iVar6 + -0x7f656b20);
        piVar5 = (undefined4 *)0x0;
        while (piVar4 = piVar14, piVar4 != (int *)0x0) {
          *(char *)((int)piVar4 + 0xe) = *(char *)((int)piVar4 + 0xe) + -1;
          if (*(char *)((int)piVar4 + 0xe) == '\0') {
            if (piVar5 == (undefined4 *)0x0) {
              *(int *)(iVar6 + -0x7f656b20) = *piVar4;
            }
            else {
              *piVar5 = *piVar4;
            }
            FUN_8010b3f4(piVar4 + 2,uVar17 & 0xffff,2);
            FUN_80106088(piVar4[1]);
            piVar14 = (int *)*piVar4;
            FUN_805f84f8(piVar4);
          }
          else {
            piVar14 = (int *)*piVar4;
            piVar5 = piVar4;
          }
        }
      }
    }
    uVar17 = uVar17 + 1;
    if (0x40 < uVar17) {
      return;
    }
  } while( true );
}


/* 0x8021b6b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021b6b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;

  FUN_800d0920(&DAT_806a2390);
  _DAT_8091d740 = 0;
  _DAT_8091d77c = 0;
  FUN_80604a5c(0x809adb40,0x196c);
  _DAT_8091d714 = 1;
  _DAT_8091d744 = 0;
  _DAT_8091d760 = 0;
  DAT_8091d754 = 0;
  uVar7 = 1;
  FUN_8021bbc8();
  uVar5 = 1;
  do {
    *(undefined4 *)(uVar5 * 4 + -0x7f63c1d0) = 0;
    iVar1 = uVar5 * 0x104;
    *(undefined4 *)(uVar5 * 4 + -0x7f63bca0) = 0;
    *(undefined1 *)(iVar1 + -0x7f656a32) = 0;
    *(undefined1 *)(iVar1 + -0x7f656a30) = 0;
    *(undefined1 *)(iVar1 + -0x7f656a31) = 0;
    *(undefined2 *)(iVar1 + -0x7f656b10) = 0;
    *(ushort *)(iVar1 + -0x7f656b0e) = uVar7;
    *(undefined2 *)(iVar1 + -0x7f656b2e) = 0;
    *(undefined2 *)(iVar1 + -0x7f656b30) = 0;
    *(undefined2 *)(iVar1 + -0x7f656b2a) = 0;
    *(undefined2 *)(iVar1 + -0x7f656b2c) = 0;
    FUN_8021af04();
    uVar5 = 0;
    puVar3 = (undefined4 *)(iVar1 + -0x7f656b1c);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (undefined4 *)((uint)uVar7 * 0xc + -0x7f63bfb0);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (undefined4 *)((uint)uVar7 * 0xc + -0x7f63b7b0);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (undefined4 *)((uint)uVar7 * 0xc + -0x7f63bb90);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (undefined4 *)((uint)uVar7 * 0xc + -0x7f661060);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar6 = (uint)uVar7;
    iVar4 = uVar6 * 4;
    *(undefined4 *)(iVar1 + -0x7f656b28) = 0;
    *(undefined4 *)(iVar1 + -0x7f656b24) = 0;
    *(undefined4 *)(iVar1 + -0x7f656b20) = 0;
    *(undefined4 *)(iVar4 + -0x7f660b90) = 1;
    *(undefined4 *)(iVar4 + -0x7f63c0c0) = 1;
    *(undefined4 *)(iVar4 + -0x7f646bf0) = 0;
    *(undefined4 *)(iVar4 + -0x7f660ce0) = 0;
    *(undefined4 *)(iVar4 + -0x7f646d00) = 0;
    puVar3 = (undefined4 *)FUN_8021bc98(uVar6);
    uVar5 = _DAT_8091d3ec;
    puVar3[1] = 0;
    *puVar3 = 0;
    if (uVar6 <= uVar5) {
      uVar2 = FUN_80105e64(2);
      puVar3[1] = uVar2;
      if (puVar3[1] == -1) {
        FUN_800edcbc(s_ip_igmp_init_c_807a0d48,0xe7,0x102,PTR_s_internal_error_8072c904);
      }
    }
    uVar7 = uVar7 + 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 < 0x41);
  uVar7 = 1;
  uVar5 = 1;
  do {
    *(undefined1 *)(uVar5 + 0x809b9520) = 1;
    uVar7 = uVar7 + 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 < 0x61);
  uVar7 = 1;
  uVar5 = 1;
  do {
    *(undefined1 *)(uVar5 + 0x8099f2b0) = 0;
    uVar7 = uVar7 + 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 < 0x61);
  _DAT_8091d710 = 4;
  _DAT_8091d778 = 0;
  FUN_8032734c(0xc,0);
  _DAT_8091d76c = 0;
  _DAT_8091d71c = 0;
  _DAT_8091d728 = FUN_80611ff8(9);
  if (_DAT_8091d728 == 0) {
    FUN_800edcbc(s_ip_igmp_init_c_807a0d58,0x119,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d728,s_IP_Igmp_semId_807a0d68,0);
  return;
}


/* 0x8021ba3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021ba3c(void)

{
  int iVar1;
  uint *puVar2;
  undefined2 uVar5;
  int iVar3;
  undefined4 uVar4;
  uint uVar6;
  undefined1 auStack_60 [80];

  iVar1 = 0;
  do {
    while( true ) {
      puVar2 = (uint *)FUN_803be1bc(0xffffffff,0,0xffffffff,0xa1,iVar1);
      uVar6 = 0;
      if (puVar2 == (uint *)0x0) {
        iVar1 = 0;
        while (puVar2 = (uint *)FUN_803be508(0xffffffff,0,0xffffffff,0xa1,uVar6,iVar1),
              puVar2 != (uint *)0x0) {
          iVar3 = FUN_8021c1f0(puVar2);
          if ((iVar3 == 0) || (iVar3 = FUN_8021c1f8(puVar2,3), iVar3 != 0)) {
            uVar5 = FUN_800addbc(uVar6 & 0xffff);
            FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80969020 + 4),iVar1,uVar5);
            FUN_800cfcf0(0x144,auStack_60);
          }
          uVar6 = *puVar2;
          iVar1 = puVar2[1] + 1;
        }
        uVar4 = FUN_803bb010(0xffffffff,0,0xffffffff);
        FUN_8021bd30(uVar4);
        FUN_8021bde8(uVar4);
        uVar4 = FUN_803be090(0xffffffff,0,0xffffffff);
        FUN_8021bd10(uVar4);
        return;
      }
      uVar6 = *puVar2;
      if (((0xffd < uVar6 - 1) || (iVar1 = FUN_8021bdfc(puVar2), iVar1 != 0)) ||
         (iVar1 = FUN_8021be04(puVar2,3), iVar1 != 0)) break;
LAB_8021bae0:
      iVar1 = uVar6 + 1;
    }
    uVar5 = FUN_800addbc(uVar6 & 0xffff);
    iVar1 = FUN_8021f3ec(uVar5);
    if (iVar1 != 0) {
      uVar5 = FUN_800addbc(uVar6 & 0xffff);
      FUN_800d0184(0x124,0,uVar5);
      goto LAB_8021bae0;
    }
    iVar1 = uVar6 + 1;
  } while( true );
}


/* 0x8021bbc8 */

void FUN_8021bbc8(void)

{
  FUN_800f4d4c(s_igmpTimerShow_806a2400,s_Information_about_all_IP_multica_806a2410);
  FUN_80162440(s_igmpTimerShow_806a2400,s_Information_about_all_IP_multica_806a2410,
               s_IGMPTimershow_806a24a8,FUN_8021981c);
  FUN_800f4d4c(s_igmpVlanShow_806a2440,s_Information_about_IGMP_VLAN_info_806a2450);
  FUN_80162440(s_igmpVlanShow_806a2440,s_Information_about_IGMP_VLAN_info_806a2450,
               s_IGMPVlanshow_806a24b8,FUN_80219aec);
  FUN_800f4d4c(s_igmpCounterShow_806a2478,s_Information_about_IGMP_counters_806a2488);
  FUN_80162440(s_igmpCounterShow_806a2478,s_Information_about_IGMP_counters_806a2488,
               s_IGMPCountershow_806a24c8,FUN_80219cd0);
  return;
}


/* 0x8021bc98 */

int FUN_8021bc98(uint param_1)

{
  return (param_1 & 0xffff) * 8 + -0x7f650b50;
}


/* 0x8021bcb0 */

int * FUN_8021bcb0(uint param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = (param_1 & 0xffff) * 8;
  piVar2 = (int *)(iVar1 + -0x7f650b50);
  if (*piVar2 == 0) {
    FUN_8010ac64(*(undefined4 *)(iVar1 + -0x7f650b4c),&DAT_807a0498,param_1 & 0xffff,3);
    *piVar2 = 1;
  }
  return piVar2;
}


/* 0x8021bd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021bd10(int *param_1)

{
  _DAT_8091d710 = *param_1 * 10;
  return;
}


/* 0x8021bd30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021bd30(int param_1)

{
  if (*(int *)(param_1 + 0x24) == 1) {
    if ((_DAT_8091d744 == 0) && (_DAT_8091d744 = 1, _DAT_8091d740 == 1)) {
      FUN_801096b8(3,1,0);
      _DAT_8091d760 = 1;
    }
  }
  else if ((*(int *)(param_1 + 0x24) == 2) && (_DAT_8091d744 == 1)) {
    _DAT_8091d744 = 0;
    FUN_801096b8(3,0,0);
    _DAT_8091d760 = 0;
    FUN_8010ac00(0);
  }
  return;
}


/* 0x8021bde8 */

void FUN_8021bde8(int param_1)

{
  DAT_8091d754 = (char)*(undefined4 *)(param_1 + 0x28);
  return;
}


/* 0x8021bdfc */

undefined4 FUN_8021bdfc(void)

{
  return 0;
}


/* 0x8021be04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021be04(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if ((param_1[4] & 0x1000000) == 0) {
    return 5;
  }
  uVar1 = FUN_800addbc(*param_1 & 0xffff);
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  if (param_2 == 2) {
    if (*(int *)((uVar1 & 0xffff) * 4 + -0x7f63c1d0) != 0) {
      FUN_8021cd34();
    }
  }
  else {
    if (((param_1[4] & 0x2000000) == 0) || ((param_1[4] & 0x4000000) == 0)) {
LAB_8021c178:
      FUN_80621a38(_DAT_8091d728);
      return 5;
    }
    if (param_1[2] == 1) {
      iVar3 = (uVar1 & 0xffff) * 4;
      if (((*(uint *)(iVar3 + -0x7f646bf0) < 2) && (*(int *)(iVar3 + -0x7f63c1d0) != 0)) &&
         (*(int *)(iVar3 + -0x7f63bca0) != 0)) {
        FUN_800d0184(0x128,0);
        *(uint *)(iVar3 + -0x7f646bf0) = 2;
      }
      iVar3 = (uVar1 & 0xffff) * 0x104;
      if (*(char *)(iVar3 + -0x7f656a30) != '\0') {
        iVar2 = (uVar1 & 0xffff) * 4;
        *(undefined1 *)(iVar3 + -0x7f656a30) = 0;
        if ((*(int *)(iVar2 + -0x7f63c1d0) != 0) && (*(int *)(iVar2 + -0x7f63bca0) != 0)) {
          FUN_800d0184(0x12a,0);
          *(undefined4 *)(iVar2 + -0x7f660b90) = 0;
          *(undefined2 *)(iVar3 + -0x7f656b10) = 0;
          *(undefined1 *)(iVar3 + -0x7f656a31) = 0;
          *(undefined2 *)(iVar3 + -0x7f656b2a) = 0xfa;
          *(undefined2 *)(iVar3 + -0x7f656b2c) = 1;
        }
      }
    }
    else {
      iVar3 = (uVar1 & 0xffff) * 4;
      if (param_1[2] != 2) goto LAB_8021c178;
      iVar2 = *(int *)(iVar3 + -0x7f646bf0);
      if (((iVar2 == 2 || iVar2 == 0) && (*(int *)(iVar3 + -0x7f63c1d0) != 0)) &&
         (*(int *)(iVar3 + -0x7f63bca0) != 0)) {
        FUN_800d0184(0x127,0);
        *(int *)(iVar3 + -0x7f646bf0) = 1;
      }
      uVar4 = uVar1 & 0xffff;
      iVar3 = uVar4 * 0x104;
      if (*(char *)(iVar3 + -0x7f656a30) == '\0') {
        *(undefined1 *)(iVar3 + -0x7f656a30) = 1;
        *(undefined1 *)(iVar3 + -0x7f656a32) = 0;
        if ((*(int *)(uVar4 * 4 + -0x7f63c1d0) != 0) && (*(int *)(uVar4 * 4 + -0x7f63bca0) != 0)) {
          *(undefined2 *)(iVar3 + -0x7f656b2e) = 0;
          *(undefined2 *)(iVar3 + -0x7f656b30) = 0;
          *(undefined2 *)(iVar3 + -0x7f656b2a) = 0;
          *(undefined2 *)(iVar3 + -0x7f656b2c) = 0;
          FUN_8021ad5c();
          FUN_8021a578(uVar4);
        }
      }
    }
    if (param_1[1] == 1) {
      if ((*(int *)((uVar1 & 0xffff) * 4 + -0x7f63c1d0) == 0) &&
         (iVar3 = FUN_8021ca70(), iVar3 == 5)) goto LAB_8021c178;
    }
    else {
      if (param_1[1] != 2) goto LAB_8021c178;
      if (*(int *)((uVar1 & 0xffff) * 4 + -0x7f63c1d0) != 0) {
        FUN_8021cd34();
      }
    }
    if (*(int *)((uVar1 & 0xffff) * 4 + -0x7f6611b0) != 4) {
      FUN_8021d238();
    }
  }
  FUN_80621a38(_DAT_8091d728);
  return 0;
}


/* 0x8021c1f0 */

undefined4 FUN_8021c1f0(void)

{
  return 1;
}


/* 0x8021c1f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021c1f8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar1 = FUN_800addbc(*param_1 & 0xffff);
  uVar4 = param_1[1];
  uVar5 = param_1[3];
  uVar6 = param_1[5];
  uVar7 = param_1[4];
  uVar1 = uVar1 & 0xffff;
  if ((param_1[6] & 0x8000000) != 0) {
    if ((param_1[6] & 0x20000000) == 0) {
      return 5;
    }
    if ((param_1[6] & 0x10000000) == 0) {
      return 5;
    }
    if ((param_1[6] & 0x2000000) == 0) {
      return 5;
    }
    FUN_80621c94(_DAT_8091d728,0xffffffff);
    if ((param_1[6] & 0x20000000) != 0) {
      FUN_8021d28c(uVar4 & 0xffff,uVar6);
    }
    if ((param_1[6] & 0x10000000) != 0) {
      FUN_8021d2e4(uVar4 & 0xffff,uVar7);
    }
    if (uVar5 == 2) {
      iVar3 = uVar1 * 0xc + -0x7f661060;
      if ((iVar3 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar3) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar5 == 0) {
        if (*(int *)(uVar1 * 4 + -0x7f63c1d0) != 0) {
          iVar3 = FUN_8021bc98(uVar1);
          FUN_80106ad0(*(undefined4 *)(iVar3 + 4),uVar4 & 0xffff);
        }
        iVar3 = uVar1 * 0xc;
        if (uVar4 != 0 && uVar4 < 0x61) {
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bfb0);
          *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f661060);
          *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63b7b0);
          *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bb90);
          *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
        }
        if (uVar4 != 0 && uVar4 < 0x61) {
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + uVar1 * 0x104 + -0x7f656b1c);
          *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
        }
        FUN_80219344(uVar1,uVar4);
      }
LAB_8021c8d4:
      FUN_80621a38(_DAT_8091d728);
      return 0;
    }
    if (uVar5 < 3) {
      if (uVar5 == 1) {
        iVar3 = uVar1 * 0xc + -0x7f63b7b0;
        if ((iVar3 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar3) & 1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar5 == 0) {
          if (*(int *)(uVar1 * 4 + -0x7f63c1d0) != 0) {
            iVar3 = uVar1 * 0x104 + -0x7f656b1c;
            if ((iVar3 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar3) & 1 << (uVar4 - 1 & 0x1f);
            }
            if (uVar5 == 0) {
              iVar3 = FUN_8021bc98(uVar1);
              FUN_80106ad0(*(undefined4 *)(iVar3 + 4),uVar4 & 0xffff);
            }
          }
          iVar3 = uVar1 * 0xc;
          if (uVar4 != 0 && uVar4 < 0x61) {
            puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bfb0);
            *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
            puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63b7b0);
            *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
            puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bb90);
            *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
            puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f661060);
            *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
          }
          FUN_80219134(uVar1,uVar4);
        }
        goto LAB_8021c8d4;
      }
    }
    else if (uVar5 == 3) {
      iVar3 = uVar1 * 0xc + -0x7f63bb90;
      if ((iVar3 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar3) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar5 == 0) {
        if (*(int *)(uVar1 * 4 + -0x7f63c1d0) != 0) {
          iVar3 = FUN_8021bc98(uVar1);
          FUN_801061d4(*(undefined4 *)(iVar3 + 4),uVar4 & 0xffff,4);
        }
        iVar3 = uVar1 * 0xc;
        if (uVar4 != 0 && uVar4 < 0x61) {
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bfb0);
          *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63bb90);
          *puVar2 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f63b7b0);
          *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
          puVar2 = (uint *)((uVar4 - 1 >> 5) * 4 + iVar3 + -0x7f661060);
          *puVar2 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
        }
        FUN_802192b0(uVar1,uVar4);
      }
      goto LAB_8021c8d4;
    }
    FUN_80621a38(_DAT_8091d728);
  }
  return 5;
}


/* 0x8021c910 */

void FUN_8021c910(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint local_30 [4];

  uVar5 = 0;
  puVar4 = local_30;
  do {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  do {
    uVar5 = 0;
    puVar4 = local_30;
    do {
      uVar5 = uVar5 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_8021c988;
      }
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    bVar1 = false;
LAB_8021c988:
    if (!bVar1) {
      return;
    }
    uVar5 = 0;
    puVar4 = local_30;
    do {
      if (*puVar4 != 0) {
        iVar3 = FUN_800eed0c(*puVar4);
        uVar5 = uVar5 * 0x20 + iVar3 + 1;
        bVar1 = uVar5 != 0;
        if (uVar5 < 0x61) goto LAB_8021c9e8;
        break;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0xffffffff;
    bVar1 = true;
LAB_8021c9e8:
    if ((bool)(bVar1 & uVar5 < 0x61)) {
      local_30[uVar5 - 1 >> 5] = local_30[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
    }
    FUN_801061d4(param_1,uVar5 & 0xffff,param_3);
  } while( true );
}


/* 0x8021ca70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021ca70(ushort param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar4 = 0;
  iVar2 = (uint)param_1 * 0x104;
  puVar3 = (undefined4 *)(iVar2 + -0x7f656b1c);
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar4 = (uint)param_1;
  iVar1 = FUN_8021bc98(uVar4);
  FUN_80106cc4(*(undefined4 *)(iVar1 + 4),uVar4 * 0xc + -0x7f63bb90,4);
  iVar1 = uVar4 * 4;
  *(undefined4 *)(iVar1 + -0x7f63c1d0) = 1;
  FUN_8010ac00(uVar4);
  FUN_800d0184(0x123,0,uVar4);
  if (*(int *)(iVar1 + -0x7f63bca0) == 0) {
    if (*(char *)(iVar2 + -0x7f656a30) == '\0') {
      *(undefined4 *)(iVar1 + -0x7f63c0c0) = 0;
    }
  }
  else if (*(char *)(iVar2 + -0x7f656a30) == '\0') {
    FUN_800d0184(0x128,0,uVar4);
    *(undefined4 *)(iVar1 + -0x7f646bf0) = 2;
  }
  else {
    FUN_800d0184(0x127,0,uVar4);
    *(undefined4 *)(iVar1 + -0x7f646bf0) = 1;
  }
  if (_DAT_8091d740 == 0) {
    _DAT_8091d740 = 1;
    _DAT_8091d77c = FUN_800f2304();
    puVar3 = (undefined4 *)FUN_800ecd24(_DAT_8091d77c,2,4);
    *puVar3 = 0;
    FUN_800f24ec(_DAT_8091d77c,1,_DAT_8099f444,0x22f0001);
    iVar2 = _DAT_8091d744;
    if ((_DAT_8091d744 == 1) && (_DAT_8091d760 == 0)) {
      FUN_801096b8(3,1,0);
      _DAT_8091d760 = iVar2;
    }
  }
  if (_DAT_8091d714 != 0) {
    FUN_805f2cf0(0x809ad6e0,*(undefined4 *)(_DAT_80968fb4 + 4));
    FUN_800cfcf0(0x129,0x809ad6e0);
    _DAT_8091d714 = 0;
  }
  iVar2 = (uint)param_1 * 0x104;
  if ((*(char *)(iVar2 + -0x7f656a30) == '\0') && (*(int *)((uint)param_1 * 4 + -0x7f63bca0) != 0))
  {
    *(undefined2 *)(iVar2 + -0x7f656b10) = 0;
    *(undefined1 *)(iVar2 + -0x7f656a31) = 0;
    *(undefined2 *)(iVar2 + -0x7f656b2a) = 0xfa;
    *(undefined2 *)(iVar2 + -0x7f656b2c) = 1;
  }
  FUN_801096b8(0x10,1,param_1);
  return 0;
}


/* 0x8021cd34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021cd34(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1 & 0xffff;
  iVar5 = uVar4 * 0x104;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  *(undefined4 *)(uVar4 * 4 + -0x7f63c1d0) = 0;
  FUN_801096b8(0x10,0,uVar4);
  *(undefined2 *)(iVar5 + -0x7f656b2a) = 0;
  *(undefined2 *)(iVar5 + -0x7f656b2c) = 0;
  *(undefined2 *)(iVar5 + -0x7f656b2e) = 0;
  *(undefined2 *)(iVar5 + -0x7f656b30) = 0;
  FUN_8021a578(uVar4);
  *(undefined1 *)(iVar5 + -0x7f656a32) = 0;
  iVar2 = *(int *)(iVar5 + -0x7f656b28);
  _DAT_8091d770 = 0;
  while (iVar2 != 0) {
    _DAT_8091d770 = _DAT_8091d770 + 1;
    if (_DAT_8091d770 == (_DAT_8091d770 / 200) * 200) {
      FUN_800ee3fc(100);
    }
    FUN_8010b3f4(iVar2 + 8,uVar4,2);
    if (*(int *)(iVar2 + 0x2b4) == 1) {
      FUN_802189b8(*(undefined4 *)(iVar2 + 4),uVar4,iVar2 + 8);
    }
    else {
      FUN_80106088(*(undefined4 *)(iVar2 + 4));
      FUN_802188f8(*(undefined4 *)(iVar2 + 4),uVar4);
      if (_DAT_8091d778 != 0) {
        _DAT_8091d778 = _DAT_8091d778 + -1;
      }
      FUN_8032734c(0xc,_DAT_8091d778);
    }
    iVar2 = *(int *)(iVar5 + -0x7f656b28);
  }
  if (_DAT_809af4a4 < _DAT_8091d770) {
    _DAT_809af4a4 = _DAT_8091d770;
  }
  iVar2 = (param_1 & 0xffff) * 0x104;
  puVar3 = *(undefined4 **)(iVar2 + -0x7f656b20);
  while (puVar3 != (undefined4 *)0x0) {
    FUN_8010b3f4(puVar3 + 2,param_1 & 0xffff,2);
    FUN_80106088(puVar3[1]);
    *(undefined4 *)(iVar2 + -0x7f656b20) = *puVar3;
    FUN_805f84f8(puVar3);
    puVar3 = *(undefined4 **)(iVar2 + -0x7f656b20);
  }
  param_1 = param_1 & 0xffff;
  iVar2 = FUN_8021bc98(param_1);
  FUN_80106cc4(*(undefined4 *)(iVar2 + 4),param_1 * 0xc + -0x7f63bfb0,4);
  FUN_8010ac00(param_1);
  FUN_800d0184(0x126,0,param_1);
  iVar2 = 1;
  if (_DAT_8091d740 == 1) {
    piVar1 = (int *)&DAT_809c3e34;
    do {
      iVar2 = iVar2 + 1;
      if (*piVar1 == 1) goto LAB_8021d05c;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 0x41);
    _DAT_8091d740 = 0;
    _DAT_8091d778 = 0;
    FUN_8032734c(0xc,0);
    _DAT_8091d76c = 0;
    _DAT_8091d71c = 0;
    puVar3 = (undefined4 *)FUN_800ecd24(_DAT_8091d77c,2,4);
    *puVar3 = 1;
    _DAT_8091d77c = 0;
    if (_DAT_8091d760 == 1) {
      FUN_801096b8(3,0,0);
      _DAT_8091d760 = 0;
    }
    FUN_8010ac00(0);
  }
LAB_8021d05c:
  FUN_80621a38(_DAT_8091d728);
  return;
}


/* 0x8021d090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021d090(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 & 0xffff;
  iVar2 = param_1 * 0x104;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar3 = param_1 * 4;
  uVar1 = _DAT_8091d728;
  if ((((*(int *)(iVar3 + -0x7f63c1d0) != 0) && (*(int *)(iVar3 + -0x7f63bca0) != 0)) &&
      (*(char *)(iVar2 + -0x7f656a30) != '\x01')) && (*(char *)(iVar2 + -0x7f656a32) == '\0')) {
    *(undefined2 *)(iVar2 + -0x7f656b2a) = 0;
    *(undefined2 *)(iVar2 + -0x7f656b2c) = 0;
    *(undefined2 *)(iVar2 + -0x7f656b2e) = 0;
    *(undefined2 *)(iVar2 + -0x7f656b30) = 0;
    FUN_8021a578(param_1);
    FUN_800d0184(0x12a,0,param_1);
    *(undefined4 *)(iVar3 + -0x7f660b90) = 0;
    *(undefined1 *)(iVar2 + -0x7f656a31) = 0;
    uVar1 = _DAT_8091d728;
    *(undefined2 *)(iVar2 + -0x7f656b10) = 0;
    *(undefined2 *)(iVar2 + -0x7f656b2a) = 2;
    *(undefined2 *)(iVar2 + -0x7f656b2c) = 1;
  }
  FUN_80621a38(uVar1);
  return;
}


/* 0x8021d1e4 */

void FUN_8021d1e4(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 4;
  *(undefined4 *)(iVar1 + -0x7f6611b0) = 1;
  if (*(int *)(iVar1 + -0x7f63c1d0) != 0) {
    FUN_802190a0(param_1 & 0xffff);
  }
  return;
}


/* 0x8021d238 */

void FUN_8021d238(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 4;
  *(undefined4 *)(iVar1 + -0x7f6611b0) = 4;
  if (*(int *)(iVar1 + -0x7f63c1d0) != 0) {
    FUN_802190a0(param_1 & 0xffff);
  }
  return;
}


/* 0x8021d28c */

void FUN_8021d28c(uint param_1,uint param_2)

{
  param_1 = param_1 & 0xffff;
  if ((param_1 < 0x61) && (*(byte *)(param_1 + 0x809b9520) != param_2)) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x809b9520) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x809b9520) = 0;
    }
  }
  return;
}


/* 0x8021d2e4 */

void FUN_8021d2e4(uint param_1,uint param_2)

{
  param_1 = param_1 & 0xffff;
  if ((param_1 < 0x61) && (*(byte *)(param_1 + 0x8099f2b0) != param_2)) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x8099f2b0) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x8099f2b0) = 0;
    }
  }
  return;
}


/* 0x8021d33c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021d33c(ushort param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;

  bVar4 = false;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar7 = (uint)param_1 * 0xc + -0x7f63bb90;
  if ((iVar7 == 0) || (param_2 == 0 || 0x60 < param_2)) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(uint *)((param_2 - 1 >> 5) * 4 + iVar7) & 1 << (param_2 - 1 & 0x1f);
  }
  if (uVar8 == 0) {
    iVar7 = (uint)param_1 * 0xc + -0x7f661060;
    if ((iVar7 == 0) || (param_2 == 0 || 0x60 < param_2)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((param_2 - 1 >> 5) * 4 + iVar7) & 1 << (param_2 - 1 & 0x1f);
    }
    if (uVar8 == 0) goto LAB_8021d478;
  }
  bVar4 = true;
LAB_8021d478:
  uVar8 = (uint)param_1;
  iVar7 = uVar8 * 0xc;
  if (param_2 != 0 && 0x60 >= param_2) {
    puVar9 = (uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f63bfb0);
    *puVar9 = *puVar9 & ~(1 << (param_2 - 1 & 0x1f));
    puVar9 = (uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f63b7b0);
    *puVar9 = *puVar9 & ~(1 << (param_2 - 1 & 0x1f));
    puVar9 = (uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f63bb90);
    *puVar9 = *puVar9 & ~(1 << (param_2 - 1 & 0x1f));
    puVar9 = (uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f661060);
    *puVar9 = *puVar9 & ~(1 << (param_2 - 1 & 0x1f));
  }
  if (*(int *)(uVar8 * 4 + -0x7f63c1d0) != 0) {
    iVar7 = uVar8 * 0x104;
    iVar5 = FUN_8021bc98();
    FUN_80106ad0(*(undefined4 *)(iVar5 + 4),param_2 & 0xffff);
    if ((uint)*(ushort *)(iVar7 + -0x7f656b10) == (param_2 & 0xffff)) {
      *(undefined2 *)(iVar7 + -0x7f656b10) = 0;
    }
    if (iVar7 + -0x7f656b1c == 0) {
      uVar8 = 0;
    }
    else if (param_2 == 0 || 0x60 < param_2) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f656b1c) & 1 << (param_2 - 1 & 0x1f);
    }
    bVar2 = param_2 == 0;
    bVar1 = 0x60 < param_2;
    if (!bVar2 && !bVar1) {
      puVar9 = (uint *)((param_2 - 1 >> 5) * 4 + iVar7 + -0x7f656b1c);
      *puVar9 = *puVar9 & ~(1 << (param_2 - 1 & 0x1f));
    }
    *(undefined2 *)(param_2 * 2 + iVar7 + -0x7f656b30 + 0x3c) = 0;
    FUN_804025c0(iVar7 + -0x7f656b0c,param_2,0,2,0x60);
    if (*(int **)(iVar7 + -0x7f656b28) != (int *)0x0) {
      uVar13 = param_2 - 1;
      piVar12 = *(int **)(iVar7 + -0x7f656b28);
      do {
        piVar11 = (int *)*piVar12;
        if ((piVar12 + 5 == (int *)0x0) || (bVar2 || bVar1)) {
          uVar10 = 0;
        }
        else {
          uVar10 = (piVar12 + 5)[uVar13 >> 5] & 1 << (uVar13 & 0x1f);
        }
        if (uVar10 == 0) {
          if ((bVar4 || uVar8 != 0) && (piVar12[0xad] != 1)) {
            FUN_80218ac0(piVar12[1],param_1);
          }
        }
        else {
          if (!bVar2 && !bVar1) {
            piVar12[(uVar13 >> 5) + 5] = piVar12[(uVar13 >> 5) + 5] & ~(1 << (uVar13 & 0x1f));
          }
          if (piVar12[0xad] == 1) {
            FUN_80218e6c(piVar12[1],param_1,piVar12 + 2);
          }
          else {
            FUN_80218ac0(piVar12[1],param_1);
          }
          piVar6 = piVar12 + 5;
          uVar10 = 0;
          if (piVar6 == (int *)0x0) {
            bVar3 = false;
          }
          else {
            do {
              uVar10 = uVar10 + 1;
              if (*piVar6 != 0) {
                bVar3 = true;
                goto LAB_8021d7ac;
              }
              piVar6 = piVar6 + 1;
            } while (uVar10 < 3);
            bVar3 = false;
          }
LAB_8021d7ac:
          if (bVar3) {
            *(undefined2 *)(piVar12 + param_2 + 0x4c) = 0;
            FUN_804025c0(piVar12 + 0x1c,param_2,0,2,0x60);
            *(undefined2 *)((int)piVar12 + param_2 * 4 + 0x132) = 0;
            FUN_804025c0(piVar12 + 0x22,param_2,0,2,0x60);
            FUN_804025c0(piVar12 + 0x16,param_2,0,2,0x60);
            FUN_804025c0(piVar12 + 0x34,param_2,0,4,0x60);
            FUN_804025c0(piVar12 + 0x10,param_2,0,2,0x60);
            FUN_804025c0(piVar12 + 0x28,param_2,0,2,0x60);
            FUN_804025c0(piVar12 + 0x2e,param_2,0,2,0x60);
            FUN_804025c0(piVar12 + 0x40,param_2,0,4,0x60);
          }
          else {
            FUN_80218760(piVar12[4],iVar7 + -0x7f656b30);
          }
        }
        piVar12 = piVar11;
      } while (piVar11 != (int *)0x0);
    }
  }
  FUN_80621a38(_DAT_8091d728);
  return;
}


/* 0x8021d914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021d914(uint param_1,undefined4 param_2)

{
  undefined2 uVar2;
  int iVar1;

  if (_DAT_8091d728 != 0) {
    param_1 = param_1 & 0xffff;
    uVar2 = FUN_800ade2c(param_1);
    iVar1 = FUN_803be508(0xffffffff,0,0xffffffff,0xa0,uVar2,param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_8021c1f8(iVar1,3);
      if (((iVar1 == 0) && (*(int *)(param_1 * 4 + -0x7f63bca0) != 0)) &&
         (iVar1 = param_1 * 0x104, *(short *)(iVar1 + -0x7f656b30) != 0)) {
        *(undefined2 *)(iVar1 + -0x7f656b2e) = 0x82;
        *(undefined2 *)(iVar1 + -0x7f656b30) = 1;
      }
    }
  }
  return;
}


/* 0x8021d9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021d9e0(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_1 & 0xffff;
  iVar3 = uVar2 * 0x104;
  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar4 = uVar2 * 4;
  if (param_2 == 0) {
    iVar4 = uVar2 * 4;
    if (*(int *)(iVar4 + -0x7f63c1d0) != 0) {
      if (*(char *)(iVar3 + -0x7f656a32) == '\x01') {
        FUN_800d0184(0x12e,0,uVar2);
        *(undefined4 *)(iVar4 + -0x7f660b90) = 1;
        *(undefined1 *)(iVar3 + -0x7f656a32) = 0;
      }
      *(undefined2 *)(iVar3 + -0x7f656b2a) = 0;
      *(undefined2 *)(iVar3 + -0x7f656b2c) = 0;
      FUN_8021ad5c();
      FUN_8021a578(uVar2);
      *(undefined4 *)(iVar4 + -0x7f63c0c0) = 0;
    }
  }
  else if ((*(int *)(iVar4 + -0x7f63bca0) == 0) && (*(int *)(iVar4 + -0x7f63c1d0) != 0)) {
    if (*(char *)(iVar3 + -0x7f656a30) == '\0') {
      FUN_800d0184(0x12a,0,uVar2);
      *(undefined4 *)(iVar4 + -0x7f660b90) = 0;
      *(undefined2 *)(iVar3 + -0x7f656b10) = 0;
      *(undefined1 *)(iVar3 + -0x7f656a31) = 0;
      *(undefined2 *)(iVar3 + -0x7f656b2a) = 0xfa;
      *(undefined2 *)(iVar3 + -0x7f656b2c) = 1;
    }
    *(undefined4 *)(iVar4 + -0x7f63c0c0) = 1;
  }
  uVar1 = _DAT_8091d728;
  *(int *)((param_1 & 0xffff) * 4 + -0x7f63bca0) = param_2;
  FUN_80621a38(uVar1);
  return;
}


/* 0x8021dbb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8021dbb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [8];

  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar1 = FUN_80217bc0(param_1,param_2,auStack_18);
  if (iVar1 != 0) {
    FUN_8061fd60(iVar1,param_3,700);
  }
  FUN_80621a38(_DAT_8091d728);
  return iVar1;
}


/* 0x8021dc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8021dc40(uint *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar3 = 0;
  if (*param_1 == 0) {
    uVar1 = FUN_8021deac(*param_1);
    *param_1 = uVar1;
    uVar1 = *param_1;
  }
  else {
    if (0x40 < *param_1) goto LAB_8021dd70;
    iVar2 = *(int *)(*param_1 * 0x104 + -0x7f656b28);
    if (iVar2 == 0) {
      uVar1 = FUN_8021deac(*param_1);
      *param_1 = uVar1;
      uVar1 = *param_1;
    }
    else {
      if ((0x40 < *param_1) ||
         ((iVar3 = FUN_8021ddf8(iVar2,param_2), iVar3 != 0 && (param_2 < *(uint *)(iVar3 + 0x10)))))
      goto LAB_8021dd70;
      uVar1 = FUN_8021deac(*param_1);
      *param_1 = uVar1;
      uVar1 = *param_1;
    }
  }
  iVar3 = 0;
  if (uVar1 < 0x41) {
    iVar3 = FUN_8021de64(*param_1);
  }
LAB_8021dd70:
  if ((*param_1 != 0) && (*param_1 < 0x41)) {
    *param_4 = (uint)*(ushort *)(*param_1 * 0x104 + -0x7f656b10);
  }
  if (iVar3 != 0) {
    FUN_8061fd60(iVar3,param_3,700);
  }
  FUN_80621a38(_DAT_8091d728);
  return iVar3;
}


/* 0x8021ddf8 */

int FUN_8021ddf8(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)0x0;
  piVar1 = (int *)0x0;
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    if (param_2 < (uint)param_1[4]) {
      piVar2 = param_1;
      if (piVar1 == (int *)0x0) {
        piVar1 = param_1;
      }
      else if (param_1 == (int *)0x0 || piVar1 == (int *)0x0) {
        piVar1 = param_1;
      }
      else if (*(uint *)((int)piVar1 + 0x10) < (uint)param_1[4]) {
        piVar2 = piVar1;
      }
      else {
        piVar1 = param_1;
      }
    }
  }
  return (int)piVar2;
}


/* 0x8021de64 */

int FUN_8021de64(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = *(int **)(param_1 * 0x104 + -0x7f656b28);
  piVar2 = piVar1;
  for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((uint)piVar1[4] < *(uint *)((int)piVar2 + 0x10)) {
      piVar2 = piVar1;
    }
  }
  return (int)piVar2;
}


/* 0x8021deac */

uint FUN_8021deac(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 + 1;
  iVar1 = uVar2 * 0x104;
  if (*(int *)(iVar1 + -0x7f656b28) == 0) {
    uVar2 = param_1 + 2;
    while ((uVar2 < 0x41 && (*(int *)(&DAT_809a95dc + iVar1) == 0))) {
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x104;
    }
  }
  return uVar2;
}


/* 0x8021df00 */

int FUN_8021df00(uint param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)((param_1 & 0xffff) * 0x104 + -0x7f656b28);
      (piVar1 != (int *)0x0 && (piVar1[4] != param_2)); piVar1 = (int *)*piVar1) {
  }
  return (int)piVar1;
}


/* 0x8021df44 */

int FUN_8021df44(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  param_1 = param_1 & 0xffff;
  if (*(int *)(param_1 * 4 + -0x7f63c1d0) != 0) {
    iVar1 = FUN_8021df00(param_1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_3 == 0xa1) {
      iVar1 = FUN_8021ddf8(*(undefined4 *)(param_1 * 0x104 + -0x7f656b28),param_2);
      return iVar1;
    }
  }
  return 0;
}


/* 0x8021dfdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021dfdc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091d728,0xffffffff);
  iVar1 = FUN_8021df00(*(uint *)(param_1 + 0x14) & 0xffff,*(undefined4 *)(param_1 + 0x18));
  if (iVar1 == 0) {
    FUN_80621a38(_DAT_8091d728);
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_8040266c(iVar1 + 0xa0,param_2,2,0x60);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      uVar2 = FUN_8040266c(iVar1 + 0x100,param_2,4,0x60);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    iVar3 = FUN_8040266c(iVar1 + 0x58,param_2,2,0x60);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      uVar2 = FUN_8040266c(iVar1 + 0xd0,param_2,4,0x60);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
    FUN_80621a38(_DAT_8091d728);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8021e0e0 */

undefined4 FUN_8021e0e0(uint param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint local_28 [4];
  undefined1 auStack_18 [8];

  if (param_1 != 0 && param_1 < 0xfff) {
    puVar1 = (uint *)FUN_803be1bc(0xffffffff,0,0xffffffff,0xa0,param_1);
    if (puVar1 == (uint *)0x0) {
      if (param_2 != 3) {
        return 0;
      }
      puVar1 = local_28;
      FUN_80604a5c(puVar1,0x14);
      local_28[1] = 2;
      local_28[2] = 2;
      local_28[3] = 2;
      local_28[0] = param_1;
      FUN_805e5050(auStack_18,0xff,1);
    }
    iVar2 = FUN_8021bdfc(puVar1);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = FUN_8021be04(puVar1,param_2);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x8021e1b4 */

void FUN_8021e1b4(undefined4 param_1)

{
  FUN_8021e0e0(param_1,3);
  return;
}


/* 0x8021e1d4 */

void FUN_8021e1d4(undefined4 param_1)

{
  FUN_8021e0e0(param_1,2);
  return;
}


/* 0x8021e2a0 */

undefined4 FUN_8021e2a0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 local_20;
  undefined1 local_1e;

  puVar3 = *(undefined **)(param_1 + 0x38);
  if (puVar3 == (undefined *)0x60033) {
    FUN_8021ea54(param_1);
    return 0;
  }
  if (puVar3 < (undefined *)0x60034) {
    if (puVar3 == (undefined *)0x60031) {
      puVar1 = (undefined4 *)FUN_800ece90(param_1,0);
      uVar4 = *puVar1;
      puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
      uVar5 = *puVar1;
      uVar2 = FUN_800ece90(param_1,2);
      FUN_805e52d0(0x809c4780,uVar2);
      FUN_8021eb7c(0x809c4780,uVar4,uVar5);
    }
    else if (puVar3 == (undefined *)0x60032) {
      FUN_8021e7d0();
      FUN_8021e8dc();
      return 0;
    }
    goto LAB_8021e41c;
  }
  if (puVar3 == (undefined *)0x210002) {
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    local_20 = (undefined2)*puVar1;
    local_1e = 2;
  }
  else {
    if ((undefined *)0x210002 < puVar3) {
      if (puVar3 == &DAT_80060005) {
        uVar2 = FUN_8021e448(param_1);
        FUN_800f0824(uVar2);
        return 0;
      }
      goto LAB_8021e41c;
    }
    if (puVar3 != (undefined *)0x210001) goto LAB_8021e41c;
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    local_20 = (undefined2)*puVar1;
    local_1e = 1;
  }
  FUN_8021e720(&local_20);
LAB_8021e41c:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x8021e448 */

undefined4 FUN_8021e448(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  puVar3 = (undefined2 *)FUN_800ece90(param_1,0);
  uVar1 = *puVar3;
  puVar3 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar2 = *puVar3;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar10 = *puVar4;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,3);
  uVar11 = *puVar4;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,4);
  uVar9 = *puVar4;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,5);
  uVar8 = *puVar4;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,6);
  uVar7 = *puVar4;
  puVar4 = (undefined4 *)FUN_800ece90(param_1,7);
  iVar5 = FUN_80221e2c(uVar1,uVar2,uVar10,uVar11,uVar9,uVar8,uVar7,*puVar4);
  piVar6 = (int *)FUN_800ecd24(param_1,0,4);
  *piVar6 = (uint)(iVar5 != 0) << 1;
  return param_1;
}


/* 0x8021e588 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8021e588(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    *(undefined **)(iVar1 + 0x38) = &DAT_80060005;
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,0,2);
    *puVar2 = param_1;
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = param_2;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar3 = param_3;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
    *puVar3 = param_4;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
    *puVar3 = param_5;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,5,4);
    *puVar3 = param_6;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,6,4);
    *puVar3 = param_7;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,7,4);
    *puVar3 = param_8;
    uVar4 = FUN_800f067c(_DAT_8099f440,iVar1,0xffffffff);
    piVar5 = (int *)FUN_800ece90(uVar4,0);
    iVar1 = *piVar5;
    FUN_800e8ac4(uVar4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


/* 0x8021e720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021e720(undefined2 *param_1)

{
  int iVar1;
  undefined1 auStack_58 [80];

  iVar1 = _DAT_8091d720 * 4;
  *(undefined2 *)(iVar1 + -0x7f63c5e0) = *param_1;
  *(undefined1 *)(iVar1 + -0x7f63c5de) = *(undefined1 *)(param_1 + 1);
  _DAT_8091d720 = _DAT_8091d720 + 1;
  if (_DAT_8091d720 == _DAT_8091d774) {
    FUN_805e52d0(auStack_58,s_VLAN_table_has_been_corrupted__T_807a0d80);
    FUN_8021eb7c(auStack_58,4,*param_1);
  }
  if (0x102 < _DAT_8091d720) {
    _DAT_8091d720 = 1;
  }
  return;
}


/* 0x8021e7d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021e7d0(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (_DAT_8091d774 != _DAT_8091d720) {
    do {
      iVar1 = _DAT_8091d774 * 4;
      if (*(char *)(iVar1 + -0x7f63c5de) == '\x01') {
        FUN_80220df0(*(undefined2 *)(iVar1 + -0x7f63c5e0),1,1);
      }
      else if (*(char *)(iVar1 + -0x7f63c5de) == '\x02') {
        FUN_80220f6c(*(undefined2 *)(iVar1 + -0x7f63c5e0),1,1);
      }
      iVar1 = _DAT_8091d774 * 4;
      *(undefined1 *)(iVar1 + -0x7f63c5de) = 0;
      *(undefined2 *)(iVar1 + -0x7f63c5e0) = 0;
      _DAT_8091d774 = _DAT_8091d774 + 1;
      uVar2 = uVar2 + 1;
      if (0x102 < _DAT_8091d774) {
        _DAT_8091d774 = 1;
      }
    } while (_DAT_8091d774 != _DAT_8091d720 && uVar2 < 0x32);
  }
  return;
}


/* 0x8021e8dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021e8dc(void)

{
  FUN_800f2400(_DAT_8091d748,500,_DAT_8099f440,0x60032);
  return;
}


/* 0x8021e914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021e914(void)

{
  uint uVar1;
  ushort uVar2;

  uVar2 = 0;
  _DAT_8091d720 = 1;
  _DAT_8091d774 = 1;
  uVar1 = 0;
  while( true ) {
    uVar2 = uVar2 + 1;
    *(undefined2 *)(uVar1 * 4 + -0x7f63c5e0) = 0;
    *(undefined1 *)(uVar1 * 4 + -0x7f63c5de) = 0;
    if (0x102 < uVar2) break;
    uVar1 = (uint)uVar2;
  }
  return;
}


/* 0x8021e968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8021e968(int param_1)

{
  bool bVar1;

  bVar1 = true;
  if (param_1 < 300) {
    bVar1 = _DAT_8091db34 * 3 < DAT_80839a54 << 2 && 0x3b < param_1;
  }
  return bVar1;
}


/* 0x8021e9ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021e9ac(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_806161f4();
  uVar2 = FUN_80003e5c();
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  iVar1 = FUN_8021e968((uint)(iVar1 - *(int *)(param_1 + 0x50)) / uVar2);
  if (iVar1 == 0) {
    _DAT_80939cb0 = _DAT_80939cb0 + 1;
  }
  else {
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + 1;
    FUN_80224ae0();
  }
  return 0;
}


/* 0x8021ea54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021ea54(undefined4 param_1)

{
  _DAT_80939cb0 = 0;
  if ((_DAT_8091db20 & 1) == 0) {
    FUN_80621c94(_DAT_8091d74c,0xffffffff);
    _DAT_8091d73c = 0;
    FUN_80621a38(_DAT_8091d74c);
    FUN_80226928(FUN_8021e9ac,0,4);
    FUN_80621c94(_DAT_8091d74c,0xffffffff);
    if ((_DAT_8091d73c == 0) && (_DAT_80939cb0 == 0)) {
      FUN_800f25e8(param_1);
    }
    else {
      FUN_800f24ec(_DAT_8091d718,0x1e,_DAT_8099f440,0x60033);
    }
    FUN_80621a38(_DAT_8091d74c);
  }
  else {
    FUN_800f25e8();
  }
  return;
}


/* 0x8021eb50 */

void FUN_8021eb50(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_800d0184(param_2,param_1,param_3);
  return;
}


/* 0x8021eb7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021eb7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_800eee08(1);
  if ((uint)(iVar2 - _DAT_80939cc4) < 0x400) {
    bVar1 = _DAT_80939cc0 == 0;
    _DAT_80939cc0 = _DAT_80939cc0 + 1;
    if (bVar1) {
      _DAT_80939cc0 = 1;
    }
  }
  else {
    _DAT_80939cc0 = 0;
  }
  if (_DAT_80939cc0 < 0x11) {
    FUN_8021eb50(param_1,param_2,param_3);
  }
  _DAT_80939cc4 = iVar2;
  return;
}


/* 0x8021ec48 */

uint FUN_8021ec48(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0xc0000000) == 0x80000000) {
      uVar1 = 0xffff0000;
    }
    else {
      uVar1 = -(uint)((param_1 & 0xe0000000) == 0xc0000000) & 0xffffff00;
    }
  }
  else {
    uVar1 = 0xff000000;
  }
  return uVar1;
}


/* 0x8021ec98 */

uint FUN_8021ec98(ushort *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;

  for (; 0 < param_2; param_2 = param_2 + -1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    param_3 = param_3 + uVar1;
  }
  uVar2 = (param_3 & 0xffff) + (param_3 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}


/* 0x8021ed28 */

undefined4 FUN_8021ed28(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 0;
  if (param_1 != 0 && param_1 < 0x41) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6612c0);
    uVar1 = 0;
    if ((((*piVar2 != 0) && (uVar1 = 0, (*(uint *)(*piVar2 + 0xb0) & 0x10) != 0)) &&
        (uVar1 = 0, (*(uint *)(*piVar2 + 0xb0) & 1) != 0)) &&
       (uVar1 = 0, (*(uint *)(*piVar2 + 0xb0) & 8) != 0)) {
      uVar1 = *(undefined4 *)(*piVar2 + 0xb4);
    }
  }
  return uVar1;
}


/* 0x8021edcc */

undefined4 FUN_8021edcc(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 0;
  if (param_1 != 0 && param_1 < 0x41) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6612c0);
    uVar1 = 0;
    if (((*piVar2 != 0) && (uVar1 = 0, (*(uint *)(*piVar2 + 0xb0) & 0x10) != 0)) &&
       (uVar1 = 0, (*(uint *)(*piVar2 + 0xb0) & 8) != 0)) {
      uVar1 = *(undefined4 *)(*piVar2 + 0xb4);
    }
  }
  return uVar1;
}


/* 0x8021ee38 */

undefined4 FUN_8021ee38(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80226300(0,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffff;
    if ((*(ushort *)(iVar1 + 0x34) & 0x1008) == 0) {
      if (*(char *)(*(int *)(iVar1 + 0x30) + 1) == '\x12') {
        uVar2 = 0;
        if (*(int *)(iVar1 + 0x40) != 0) {
          uVar2 = *(undefined4 *)(**(int **)(iVar1 + 0x40) + 4);
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x30) + 4);
      }
    }
    FUN_802266bc();
  }
  return uVar2;
}


/* 0x8021eec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8021eec4(uint param_1,uint param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_2 < 8) {
    piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    iVar3 = param_2 + (param_3 == 0xa1);
    if ((*(uint *)(*piVar1 + 0xb0) & 0x19) != 0) {
      if (iVar3 == 1) {
        iVar4 = *(int *)(*piVar1 + 0xb4);
        if (param_4 == (int *)0x0) {
          return iVar4;
        }
        *param_4 = *(int *)(*piVar1 + 0xb8);
        return iVar4;
      }
      if (*(int *)(*piVar1 + 0xdc) == 0) {
        return 0;
      }
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      piVar1 = *(int **)(*piVar1 + 0xdc);
      if (piVar1 != (int *)0x0) {
        for (iVar2 = 2; iVar2 != iVar3; iVar2 = iVar2 + 1) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) goto LAB_8021efbc;
        }
        iVar4 = piVar1[1];
        if (param_4 != (int *)0x0) {
          *param_4 = piVar1[2];
        }
      }
LAB_8021efbc:
      FUN_80621a38(_DAT_8091d75c);
      return iVar4;
    }
  }
  return 0;
}


/* 0x8021eff0 */

undefined4 FUN_8021eff0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar1 = FUN_8022658c();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = uVar3;
    if ((((*(int *)(iVar1 + 0x3c) != 0) && ((*(ushort *)(*(int *)(iVar1 + 0x3c) + 0x1a) & 1) != 0))
        && (*(int *)(iVar1 + 0x40) != 0)) && (*(char *)(**(int **)(iVar1 + 0x40) + 1) == '\x02')) {
      uVar2 = *(undefined4 *)(**(int **)(iVar1 + 0x40) + 4);
    }
    FUN_802266bc();
  }
  return uVar2;
}


/* 0x8021f078 */

undefined4 FUN_8021f078(void)

{
  int *piVar1;
  uint uVar2;

  uVar2 = 1;
  piVar1 = (int *)&DAT_8099ed44;
  while ((((*(uint *)(*piVar1 + 0xb0) & 0x10) == 0 || ((*(uint *)(*piVar1 + 0xb0) & 1) == 0)) ||
         ((*(uint *)(*piVar1 + 0xb0) & 8) == 0))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (0x40 < uVar2) {
      return 0;
    }
  }
  return *(undefined4 *)(*piVar1 + 0xb4);
}


/* 0x8021f0e8 */

void FUN_8021f0e8(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x41) {
    iVar1 = FUN_800adcac(param_1);
    if (((iVar1 != 0) &&
        (piVar3 = (int *)(param_1 * 4 + -0x7f6612c0), (*(uint *)(*piVar3 + 0xb0) & 0x10) != 0)) &&
       ((*(uint *)(*piVar3 + 0xb0) & 8) != 0)) {
      *param_2 = *(undefined4 *)(*piVar3 + 0xb4);
      *param_4 = *(undefined4 *)(*piVar3 + 0xb8);
      uVar2 = FUN_8021ee38();
      *param_3 = uVar2;
      return;
    }
  }
  *param_2 = 0;
  *param_4 = 0;
  *param_3 = 0;
  return;
}


/* 0x8021f1e4 */

undefined2 FUN_8021f1e4(int param_1)

{
  undefined2 uVar1;

  uVar1 = 0;
  if ((param_1 != 0) && ((*(ushort *)(param_1 + 0x1a) & 8) == 0)) {
    uVar1 = *(undefined2 *)(param_1 + 0xac);
  }
  return uVar1;
}


/* 0x8021f208 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8021f208(int param_1,short *param_2,short *param_3)

{
  if (param_1 != 0) {
    if ((*(ushort *)(param_1 + 0x1a) & 8) != 0) {
      return 0;
    }
    if (_DAT_8091d75c == 0) {
      return 0;
    }
    FUN_80621c94(_DAT_8091d75c,0xffffffff);
    *param_2 = *(short *)(param_1 + 0xac);
    *param_3 = *(short *)(param_1 + 0xae);
    FUN_80621a38(_DAT_8091d75c);
    if (*param_2 == 0) {
      return 0;
    }
    if (*param_3 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x8021f2ac */

undefined2 FUN_8021f2ac(void)

{
  undefined4 uVar1;
  undefined2 uVar2;

  uVar1 = FUN_803f6344();
  uVar2 = FUN_8021f1e4(uVar1);
  return uVar2;
}


/* 0x8021f2d4 */

uint FUN_8021f2d4(int param_1)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;

  uVar2 = 1;
  if (param_1 != 0x7f000001) {
    uVar3 = 1;
    while( true ) {
      piVar1 = (int *)(uVar3 * 4 + -0x7f6612c0);
      if ((((*(uint *)(*piVar1 + 0xb0) & 0x10) != 0) && ((*(uint *)(*piVar1 + 0xb0) & 8) != 0)) &&
         (*(int *)(*piVar1 + 0xb4) == param_1)) {
        return uVar3;
      }
      uVar2 = uVar2 + 1;
      if (0x40 < uVar2) break;
      uVar3 = (uint)uVar2;
    }
  }
  return 0;
}


/* 0x8021f35c */

int FUN_8021f35c(uint param_1)

{
  int iVar1;
  int *piVar2;

  param_1 = param_1 & 0xffff;
  iVar1 = 0;
  if (param_1 != 0 && param_1 < 0x41) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6612c0);
    iVar1 = 0;
    if (*piVar2 != 0) {
      iVar1 = *piVar2;
    }
  }
  return iVar1;
}


/* 0x8021f3ec */

bool FUN_8021f3ec(uint param_1)

{
  int *piVar1;
  bool bVar2;

  param_1 = param_1 & 0xffff;
  bVar2 = false;
  if ((param_1 != 0 && param_1 < 0x41) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f6612c0), *piVar1 != 0)) {
    bVar2 = (*(uint *)(*piVar1 + 0xb0) & 0x10) != 0;
  }
  return bVar2;
}


/* 0x8021f438 */

bool FUN_8021f438(uint param_1)

{
  int *piVar1;
  bool bVar2;

  param_1 = param_1 & 0xffff;
  bVar2 = false;
  if ((param_1 != 0 && param_1 < 0x41) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f6612c0), *piVar1 != 0)) {
    bVar2 = (*(uint *)(*piVar1 + 0xb0) & 0x20) != 0;
  }
  return bVar2;
}


/* 0x8021f484 */

bool FUN_8021f484(uint param_1)

{
  int *piVar1;
  bool bVar2;

  param_1 = param_1 & 0xffff;
  bVar2 = false;
  if ((param_1 != 0 && param_1 < 0x41) &&
     (piVar1 = (int *)(param_1 * 4 + -0x7f6612c0), *piVar1 != 0)) {
    bVar2 = (*(uint *)(*piVar1 + 0xb0) & 4) != 0;
  }
  return bVar2;
}


/* 0x8021f4d0 */

void FUN_8021f4d0(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xd4) = param_2;
  return;
}


/* 0x8021f4f4 */

void FUN_8021f4f4(uint param_1)

{
  *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xd4) = 0;
  return;
}


/* 0x8021f518 */

void FUN_8021f518(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xd8) = param_2;
  return;
}


/* 0x8021f53c */

void FUN_8021f53c(uint param_1)

{
  *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xd8) = 0;
  return;
}


/* 0x8021f560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8021f560(void)

{
  _DAT_80939cc8 = _DAT_80939cc8 + 1;
  return;
}


/* 0x8021f57c */

ushort FUN_8021f57c(short *param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;

  uVar2 = 0;
  while (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1) {
    uVar3 = uVar2 + *param_1;
    bVar1 = uVar3 < uVar2;
    param_1 = param_1 + 1;
    uVar2 = uVar3;
    if (bVar1) {
      uVar2 = uVar3 + 1;
    }
  }
  return uVar2;
}


/* 0x8021f5c0 */

undefined4 FUN_8021f5c0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(short *)(param_2 + 6) != 0) {
    uVar1 = FUN_8021f5ec();
  }
  return uVar1;
}


/* 0x8021f5ec */

void FUN_8021f5ec(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;

  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_18 = 0;
  local_17 = *(undefined1 *)(param_1 + 9);
  local_16 = *(undefined2 *)(param_2 + 4);
  if ((*(ushort *)(param_2 + 4) & 1) == 0) {
    uVar1 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    uVar1 = *(ushort *)(param_2 + 4) + 1;
    *(undefined1 *)(param_2 + uVar1 + -1) = 0;
  }
  uVar2 = FUN_8021f57c(&local_20,6);
  FUN_8021ec98(param_2,uVar1 >> 1,uVar2);
  return;
}


/* 0x8021f684 */

undefined4 FUN_8021f684(uint param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != 0xffffffff && param_1 != 0) {
    uVar1 = FUN_8021ec48(param_1);
    uVar2 = param_1 & uVar1;
    if (uVar1 != 0) {
      if (uVar2 == 0 || uVar2 == 0x7f000000) {
        return 0;
      }
      if ((param_1 != uVar2) && (param_1 != (uVar2 | ~uVar1))) {
        return 1;
      }
    }
  }
  return 0;
}


/* 0x8021f704 */

undefined4 FUN_8021f704(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if ((int)param_1 < 0) {
    do {
      param_1 = param_1 << 1;
      iVar2 = iVar2 + 1;
    } while ((param_1 & 0x80000000) != 0);
  }
  uVar1 = 0;
  if ((param_1 == 0 && 1 < iVar2) && (uVar1 = 1, 0x1e < iVar2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8021f74c */

undefined4
FUN_8021f74c(uint param_1,uint param_2,uint param_3,undefined2 *param_4,undefined2 *param_5,
            int param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;

  uVar5 = 1;
  piVar4 = (int *)&DAT_8099ed44;
  do {
    if ((uVar5 != (param_1 & 0xffff) || param_6 != 0) && ((*(uint *)(*piVar4 + 0xb0) & 8) != 0)) {
      uVar2 = param_3;
      if (param_3 < *(uint *)(*piVar4 + 0xb8)) {
        uVar2 = *(uint *)(*piVar4 + 0xb8);
      }
      if ((*(uint *)(*piVar4 + 0xb4) & uVar2) == (param_2 & uVar2)) {
        *param_4 = (short)uVar5;
        iVar1 = *piVar4;
LAB_8021f820:
        *param_5 = *(undefined2 *)(iVar1 + 0xae);
        return 1;
      }
    }
    if (*(int *)(*piVar4 + 0xdc) != 0) {
      piVar3 = *(int **)(*piVar4 + 0xdc);
      do {
        uVar2 = param_3;
        if (param_3 < (uint)piVar3[2]) {
          uVar2 = piVar3[2];
        }
        if ((piVar3[1] & uVar2) == (param_2 & uVar2)) {
          *param_4 = (short)uVar5;
          iVar1 = *piVar4;
          goto LAB_8021f820;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    uVar5 = uVar5 + 1;
    piVar4 = piVar4 + 1;
    if (0x40 < (int)uVar5) {
      return 0;
    }
  } while( true );
}


/* 0x8021f85c */

bool FUN_8021f85c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  puVar3 = (uint *)(param_1 + *(int *)(param_1 + 0xbc));
  uVar1 = *puVar3;
  uVar4 = *(byte *)puVar3 & 0xf;
  if (uVar4 - 5 < 0xc) {
    iVar2 = FUN_8021ec98(puVar3,uVar4 << 1,0);
    if (iVar2 != 0) {
      return false;
    }
    if ((*puVar3 & 0xf0000000) == 0x40000000) {
      return uVar4 << 2 <= (uint)(ushort)uVar1;
    }
  }
  return false;
}


/* 0x8021f8f0 */

undefined4 FUN_8021f8f0(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_8021f684();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_8021f704(param_2);
    uVar3 = param_1 & param_2;
    if ((iVar1 == 0) ||
       ((uVar2 = 0, uVar3 != 0 && uVar3 != param_2 &&
        ((param_1 == uVar3 || (uVar2 = 1, param_1 == (uVar3 | ~param_2))))))) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8021f96c */

bool FUN_8021f96c(byte *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1[9] == 0x11) {
    bVar1 = *(ushort *)(param_1 + (*param_1 & 0xf) * 4 + 2) - 0x43 < 2;
  }
  return bVar1;
}


/* 0x8021f9a4 */

undefined2 FUN_8021f9a4(byte *param_1)

{
  undefined2 uVar1;

  uVar1 = 0;
  if (param_1[9] == 0x11) {
    uVar1 = *(undefined2 *)(param_1 + (*param_1 & 0xf) * 4 + 2);
  }
  return uVar1;
}


/* 0x8021f9d0 */

undefined4 FUN_8021f9d0(undefined2 param_1,int *param_2)

{
  int iVar1;
  short sVar3;
  undefined4 uVar2;
  ushort uVar4;

  uVar4 = 1;
  do {
    iVar1 = FUN_800b4c78(param_1,uVar4);
    if (iVar1 != 0) {
      iVar1 = FUN_8021ed28(uVar4);
      *param_2 = iVar1;
      if (*param_2 != 0) goto LAB_8021fa60;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x41);
  sVar3 = FUN_800acb00();
  uVar2 = 0;
  if (sVar3 != 0) {
    iVar1 = FUN_8021ed28();
    *param_2 = iVar1;
    uVar2 = 0;
    if (*param_2 != 0) {
LAB_8021fa60:
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8021fa84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8021fa84(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined1 local_28;
  undefined1 local_27;
  int local_24;

  FUN_805e5050(&local_28,0,0x10);
  local_27 = 2;
  local_28 = 0x10;
  local_24 = param_1;
  uVar2 = FUN_803f1c70();
  iVar3 = FUN_803d7038(&local_28);
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    uVar4 = FUN_8021f1e4(iVar3);
    uVar7 = (uint)*(ushort *)(iVar3 + 0x14);
    FUN_803f1d20(uVar2);
    if ((uVar4 & 0xffff) == 0) {
      return false;
    }
    FUN_80621c94(_DAT_8091d75c,0xffffffff);
    piVar5 = (int *)((uVar4 & 0xffff) * 4 + -0x7f6612c0);
    uVar1 = *(ushort *)(*piVar5 + 0xae);
    iVar3 = *(int *)(*piVar5 + 0xb4);
    if ((*(uint *)(*piVar5 + 0xb0) & 4) != 0) {
      FUN_80621a38(_DAT_8091d75c);
      param_2[6] = 0x419;
      return false;
    }
    FUN_80621a38(_DAT_8091d75c);
    for (puVar9 = param_2; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[9]) {
      if ((((code *)*puVar9 == FUN_803996ac) && (*(uint *)(puVar9[7] + 0x1c) == (uint)uVar1)) &&
         (*(int *)(puVar9[7] + 0x10) != 1)) {
        return false;
      }
    }
    if (param_1 == iVar3) {
      if (param_2 != (undefined4 *)0x0) {
        while (((code *)*param_2 != FUN_80383f10 || (piVar5 = (int *)param_2[7], piVar5[7] != uVar7)
               )) {
          param_2 = (undefined4 *)param_2[9];
          if (param_2 == (undefined4 *)0x0) {
            return true;
          }
        }
        if (*piVar5 != param_1) {
          return false;
        }
        if (piVar5[5] != 2) {
          return false;
        }
      }
    }
    else if (param_2 != (undefined4 *)0x0) {
      do {
        if ((code *)*param_2 == FUN_803845e8) {
          piVar5 = (int *)param_2[7];
          if (((piVar5[3] == uVar7) && (*piVar5 == param_1)) && (piVar5[2] != 1)) {
            return false;
          }
        }
        else if (((code *)*param_2 == FUN_80383f10) &&
                (piVar5 = (int *)param_2[7], piVar5[7] == uVar7)) {
          if (*piVar5 == 0) {
            return false;
          }
          if (piVar5[5] != 2) {
            return false;
          }
        }
        param_2 = (undefined4 *)param_2[9];
        if (param_2 == (undefined4 *)0x0) {
          return true;
        }
      } while( true );
    }
    return true;
  }
  FUN_803f1d20(uVar2);
  puVar9 = param_2;
  do {
    if (puVar9 == (undefined4 *)0x0) {
      return false;
    }
    if ((code *)*puVar9 == FUN_80383f10) {
      if ((*(int *)puVar9[7] == param_1) && (((int *)puVar9[7])[5] == 2)) {
        return true;
      }
    }
    else if ((((code *)*puVar9 == FUN_803845e8) && (piVar5 = (int *)puVar9[7], *piVar5 == param_1))
            && (piVar5[2] == 1)) {
      while( true ) {
        if (param_2 == (undefined4 *)0x0) {
          uVar4 = FUN_800adb08(piVar5[3]);
          FUN_80621c94(_DAT_8091d75c,0xffffffff);
          piVar5 = (int *)((uVar4 & 0xffff) * 4 + -0x7f6612c0);
          if (((*(uint *)(*piVar5 + 0xb0) & 0x10) == 0) || ((*(uint *)(*piVar5 + 0xb0) & 4) != 0)) {
            FUN_80621a38(_DAT_8091d75c);
            bVar6 = false;
          }
          else {
            FUN_80621a38(_DAT_8091d75c);
            bVar6 = true;
          }
          return bVar6;
        }
        if (((code *)*param_2 == FUN_80383f10) &&
           (piVar8 = (int *)param_2[7], piVar8[7] == piVar5[3])) break;
        param_2 = (undefined4 *)param_2[9];
      }
      if (*piVar8 == 0) {
        return false;
      }
      return piVar8[5] == 2;
    }
    puVar9 = (undefined4 *)puVar9[9];
  } while( true );
}


/* 0x8021fe70 */

undefined4 FUN_8021fe70(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((*(char *)(*(int *)(param_1 + 0xc) + 2) != '\x03') &&
     (*(char *)(*(int *)(param_1 + 0xc) + 2) != '\x01')) {
    if ((*(ushort *)(param_1 + 0x34) & 4) == 0) {
      return 0;
    }
    if ((*(ushort *)(param_1 + 0x34) & 0x400) == 0) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x30) + 1) != '\x12') {
      return 0;
    }
    iVar1 = FUN_803fafb0(param_1);
    if (iVar1 != 0) {
      return 0;
    }
  }
  if ((*(int *)(param_1 + 0x10) == 0) || (uVar2 = 0, *(int *)(*(int *)(param_1 + 0x10) + 4) != 0)) {
    if ((*(ushort *)(param_1 + 0x34) & 0x1008) == 0) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        uVar3 = *(uint *)(param_1 + 0x94);
      }
      else {
        uVar3 = (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + 0x14);
      }
      if (uVar3 != *param_2) {
        return 0;
      }
    }
    else if (*param_2 != 0) {
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8021ff7c */

void FUN_8021ff7c(undefined4 param_1)

{
  undefined4 local_res0 [4];

  local_res0[0] = param_1;
  FUN_802269b0(FUN_8021fe70,local_res0);
  return;
}

