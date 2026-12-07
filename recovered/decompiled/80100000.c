/* Ghidra pseudocode, grouped by entry address. */

/* 0x80100094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80100094(uint param_1)

{
  uint uVar1;
  int *piVar2;

  if (*(int *)(_DAT_8092a030 + 0xa4) == 0) {
    uVar1 = 0;
  }
  else if (param_1 < 4) {
    if (param_1 < *(uint *)(_DAT_8092a030 + 0xa4)) {
      piVar2 = (int *)(_DAT_8092a030 + (*(int *)(_DAT_8092a030 + 0xa4) - param_1 & 3) * 0x554 + 0xb4
                      );
      uVar1 = (uint)piVar2 & -(uint)(*piVar2 == -0x21502153);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80100120 */

undefined4 FUN_80100120(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [200];

  uVar9 = 0;
  FUN_805f2cf0(auStack_100,s__ramfs_crash__c_8072fb80,param_3 + 0x61);
  FUN_805e5090(auStack_100,&DAT_8072fb90);
  iVar1 = FUN_805f5214(auStack_100,0,0);
  if (iVar1 == -1) {
    FUN_805f2cf0(auStack_e8,s_Slot__c__Could_not_access_crashl_8072fb98,param_3 + 0x41);
  }
  FUN_805e52d0(param_1 + 6,&DAT_8072fbc8);
  FUN_805e52d0(param_1 + 1,&DAT_8072fbcc);
  *param_1 = 0;
  iVar2 = FUN_805f84d4(0x161c);
  iVar3 = FUN_805f546c(iVar1,iVar2,0x161c);
  if (iVar3 < 1) {
    FUN_805f53c4(iVar1);
  }
  else {
    FUN_805f53c4(iVar1);
    iVar8 = iVar2 + 0x98;
    iVar1 = thunk_FUN_805e5124(iVar8,s_RC32364_8072fbd0);
    iVar3 = 8;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(iVar8,s_ARM7TDMI_8072fbd8);
      iVar3 = 0x58;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_805e5124(iVar8,s_PPC603_8072fbe4);
        iVar3 = 0;
        if (iVar1 != 0) goto LAB_801004b4;
      }
    }
    if (iVar3 == 0x58) {
      uVar7 = (*(uint *)(iVar2 + 0xa4) >> 0x18) - param_2 & 3;
      uVar6 = *(int *)(iVar2 + 0x14ac) << 0x18 | (*(uint *)(iVar2 + 0x14ac) >> 8 & 0xff) << 0x10 |
              *(uint *)(iVar2 + 0x14ac) >> 8 & 0xff00 | *(uint *)(iVar2 + 0x14ac) >> 0x18;
      puVar4 = (uint *)(iVar2 + uVar7 * 0x4fc + 0xb4);
      uVar5 = *puVar4 << 0x18 | (*puVar4 >> 8 & 0xff) << 0x10 | *puVar4 >> 8 & 0xff00 |
              *puVar4 >> 0x18;
    }
    else {
      uVar6 = *(uint *)(iVar2 - (iVar3 * 4 + -0x160c));
      uVar7 = *(int *)(iVar2 + 0xa4) - param_2 & 3;
      uVar5 = *(uint *)((iVar2 + uVar7 * 0x554 + 0xb4) - iVar3 * uVar7);
    }
    if ((((*(int *)(iVar2 + 0xa4) != 0) && (param_2 < 4)) && (param_2 < *(uint *)(iVar2 + 0xa4))) &&
       ((uVar5 == 0xdeafdead && (iVar1 = iVar3 * uVar7, uVar6 == 0x1253f4b)))) {
      iVar8 = iVar2 + uVar7 * 0x554 + 0xb4;
      if (iVar3 == 0x58) {
        puVar4 = (uint *)(iVar8 - (iVar1 + -8));
        uVar5 = *puVar4 << 0x18 | ((int)*puVar4 >> 8 & 0xffU) << 0x10 | (int)*puVar4 >> 8 & 0xff00U
                | *puVar4 >> 0x18;
      }
      else {
        uVar5 = *(uint *)(iVar8 - (iVar1 + -8));
      }
      FUN_804087d0(param_1 + 6,iVar8 - (iVar1 + -0x20),0xa0);
      *param_1 = uVar5;
      FUN_804087d0(param_1 + 1,iVar8 - (iVar1 + -0xc),0x14);
      uVar9 = 1;
    }
  }
LAB_801004b4:
  FUN_805f84f8(iVar2);
  return uVar9;
}


/* 0x801004e8 */

bool FUN_801004e8(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_80100094(0);
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = (*(uint *)(iVar1 + 4) & 0xb00bface) == 0;
  }
  return bVar2;
}


/* 0x80100534 */

void FUN_80100534(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [80];

  if (param_1 != 0) {
    iVar1 = FUN_800ffd14();
    if (iVar1 != 0) {
      iVar1 = FUN_80100094(0);
      if (iVar1 != 0) {
        uVar2 = FUN_805f2cf0(auStack_60,s_System_went_down___s_Saved_crash_8072fbec,iVar1 + 0xc);
        FUN_805f5488(param_1,auStack_60,uVar2);
        uVar2 = FUN_805e5490(iVar1 + 0x20);
        FUN_805f5488(param_1,iVar1 + 0x20,uVar2);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0xb00bface;
        return;
      }
    }
    uVar2 = FUN_805f2cf0(auStack_60,s_System_went_down__A_valid_crash_l_8072fc20);
    FUN_805f5488(param_1,auStack_60,uVar2);
  }
  return;
}


/* 0x80100608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80100608(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18 [2];

  iVar1 = _DAT_8092a030;
  if (_DAT_8092a030 != 0) {
    *(int *)(_DAT_8092a030 + 0xa4) = *(int *)(_DAT_8092a030 + 0xa4) + 1;
    puVar2 = (undefined4 *)(iVar1 + (*(uint *)(iVar1 + 0xa4) & 3) * 0x554 + 0xb4);
    *puVar2 = 0xdeafdead;
    puVar2[1] = 0;
    puVar2[2] = 0;
    local_18[0] = FUN_80405e80(0);
    FUN_80406340(local_18,puVar2 + 3);
    if (param_1 == 0) {
      *(undefined1 *)(puVar2 + 8) = 0;
    }
    else {
      FUN_805e5570(puVar2 + 8,param_1,0xa0);
    }
    param_2 = param_2 & -(uint)(param_2 != 0xffffffff);
    if (param_2 != 0) {
      FUN_8061fd60(param_2,puVar2 + 0x30,0x94);
    }
    FUN_80604a5c(puVar2 + 0x55,0x400);
    FUN_802d0684(puVar2 + 0x55,0x400,2);
    FUN_8018eef0(0x8092a038,1,&DAT_8072fc5c,param_1);
    FUN_80101f68(0x8092a038);
  }
  return;
}


/* 0x80100740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80100740(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined *puVar4;
  char *pcVar5;
  byte local_58 [80];

  FUN_800cfcf0(0x3d,0);
  iVar1 = FUN_80100094(0);
  if ((iVar1 == 0) || ((*(uint *)(iVar1 + 4) & 0xaa00000) != 0)) {
    FUN_800cfcf0(0x3e,0);
    switch(*(undefined4 *)(_DAT_8092a030 + 0x1604)) {
    default:
      goto switchD_801007b0_caseD_1;
    case 4:
      puVar4 = &DAT_8072fc60;
      pcVar5 = s_System_reboot_due_to_Reset_Switc_8072fc64;
      break;
    case 6:
      puVar4 = &DAT_8072fc88;
      pcVar5 = s_System_reboot_due_to_Power_Failu_8072fc8c;
    }
    FUN_8018eef0(local_58,1,puVar4,pcVar5);
    FUN_80101f68(local_58);
  }
  else {
    FUN_805f2cf0(local_58,*(undefined4 *)(_DAT_80968c0c + 4),iVar1 + 0xc);
    FUN_800cfcf0(0x3f,local_58);
    FUN_805e5570(local_58,iVar1 + 0x20,0x50);
    iVar2 = 0;
    pbVar3 = local_58;
    do {
      if ((PTR_PTR_80916aa0[*pbVar3] & 0x1f) == 0) break;
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (iVar2 < 0x32);
    local_58[iVar2] = 0;
    FUN_800cfcf0(0x40);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0xaa00000;
  }
switchD_801007b0_caseD_1:
  return;
}


/* 0x801008ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801008ac(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;

  FUN_805f2918(s____Crash_Log_File_Header_________8072fcb0);
  FUN_805f2918(s_Product___s_8072fce8,_DAT_8092a030 + 0xc);
  FUN_805f2918(s_Name___s_8072fcf8,_DAT_8092a030 + 0x18);
  FUN_805f2918(s_Date___s_8072fd08,_DAT_8092a030 + 0x40);
  FUN_805f2918(s_Build___s_8072fd18,_DAT_8092a030 + 0x68);
  FUN_805f2918(s_Version___s_8072fd28,_DAT_8092a030 + 0x5c);
  FUN_805f2918(s_Directory___s_8072fd38,_DAT_8092a030 + 0x70);
  FUN_805f2918(s_CPU___s_8072fd48,_DAT_8092a030 + 0x98);
  FUN_805f2918(s_crash_index____ld_8072fd58,*(undefined4 *)(_DAT_8092a030 + 0xa4));
  switch(*(undefined4 *)(_DAT_8092a030 + 0x1604)) {
  case 0:
    pcVar2 = s_boot_type___UNKNOWN_BOOT_8072fd70;
    break;
  case 1:
    pcVar2 = s_boot_type___Warm_Boot_8072fd90;
    break;
  case 2:
    pcVar2 = s_boot_type___Cold_Boot_8072fdb0;
    break;
  case 3:
    pcVar2 = s_boot_type___Hard_Boot_8072fdd0;
    break;
  case 4:
    pcVar2 = s_boot_type___Switch_Reset_8072fdf0;
    break;
  case 5:
    pcVar2 = s_boot_type___BENCH_Boot_8072fe10;
    break;
  case 6:
    pcVar2 = s_boot_type___POWER_ON_8072fe30;
    break;
  default:
    goto switchD_801009c8_default;
  }
  FUN_805f2918(pcVar2);
switchD_801009c8_default:
  switch(*(undefined4 *)(_DAT_8092a030 + 0x1608)) {
  case 0:
    pcVar2 = s_willBootType___UNKNOWN_BOOT_8072fe4c;
    break;
  case 1:
    pcVar2 = s_willBootType___Warm_Boot_8072fe6c;
    break;
  case 2:
    pcVar2 = s_willBootType___Cold_Boot_8072fe8c;
    break;
  case 3:
    pcVar2 = s_willBootType___Hard_Boot_8072feac;
    break;
  case 4:
    pcVar2 = s_willBootType___Switch_Reset_8072fecc;
    break;
  case 5:
    pcVar2 = s_boot_type___BENCH_Boot_8072feec;
    break;
  case 6:
    pcVar2 = s_willBootType___POWER_ON_8072ff0c;
    break;
  default:
    goto switchD_80100a6c_default;
  }
  FUN_805f2918(pcVar2);
switchD_80100a6c_default:
  FUN_805f2918(s__________________________________8072ff28);
  iVar11 = 0;
  while( true ) {
    iVar1 = FUN_80100094(iVar11);
    if (iVar1 == 0) break;
    FUN_805f2918(s_______Crash_Record___3ld_at_0x_l_8072ff5c,iVar11 + 1,iVar1);
    FUN_805f2918(s_crash_info___0x_lx_8072ff88,*(undefined4 *)(iVar1 + 4));
    FUN_805f2918(s_subSystem_ID____ld_8072ff9c,*(undefined4 *)(iVar1 + 8));
    FUN_805f2918(s_timestamp___s_8072ffb0,iVar1 + 0xc);
    FUN_805f2918(s_Crash_msg___s_8072ffc0,iVar1 + 0x20);
    iVar5 = *(int *)(iVar1 + 0x154);
    iVar3 = 1;
    if (iVar5 != 0) {
      iVar6 = iVar5;
      puVar8 = (undefined4 *)(iVar1 + 0x158);
      do {
        FUN_805f2918(s_For_skipped_frame__d__8072ffd0,iVar3);
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + -1;
        FUN_805f2918(s_RIP___0x_lx_8072ffe8,*puVar8);
        puVar8 = puVar8 + 1;
      } while (iVar6 != 0);
    }
    puVar7 = (uint *)(iVar1 + iVar3 * 4 + 0x154);
    uVar10 = *puVar7;
    while (((uVar10 < 0x400 && (iVar5 = iVar5 + 1, *puVar7 != 0)) &&
           (FUN_805f2918(s_For_frame__2d_of_size__3ld__8072fff8,iVar5,*puVar7), 3 < *puVar7))) {
      if (3 < *puVar7) {
        FUN_805f2918(s_RIP___0x_lx_80730018,puVar7[1]);
      }
      if (7 < *puVar7) {
        FUN_805f2918(s_SP___0x_lx_80730028,puVar7[2]);
      }
      FUN_805f2918(s_Stack___80730038);
      uVar4 = 3;
      if (3 < *puVar7 >> 2) {
        puVar9 = puVar7 + 3;
        do {
          if ((uVar4 - 3 & 3) == 0 && uVar4 != 3) {
            FUN_805f2918(s__80730044);
          }
          FUN_805f2918(s_0x_08lx_80730050,*puVar9);
          uVar4 = uVar4 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar4 < *puVar7 >> 2);
      }
      puVar7 = (uint *)((int)puVar7 + *puVar7);
      FUN_805f2918(&DAT_8073005c);
      uVar10 = uVar10 + *puVar7;
    }
    FUN_805f2918(s_______80730060);
    iVar11 = iVar11 + 1;
  }
  return;
}


/* 0x80100d34 */

undefined4 FUN_80100d34(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  bVar1 = false;
  piVar2 = (int *)(param_3 + 4);
  uVar3 = 0;
  uVar4 = 0;
  if (*piVar2 == 0) {
    bVar1 = true;
  }
  else if (*(char *)*piVar2 == '?') {
    bVar1 = true;
  }
  else if (*(char *)*piVar2 == '-') {
    if (*piVar2 != 0) {
      while (*(char *)*piVar2 == '-') {
        switch(*(undefined1 *)(*piVar2 + 1)) {
        default:
          FUN_805f2918(s_Invalid_param___c__80730068,*(undefined1 *)(*piVar2 + 1));
        case 0x3f:
          bVar1 = true;
          break;
        case 0x49:
          uVar3 = 7;
          break;
        case 0x61:
          uVar3 = 4;
          break;
        case 0x62:
          uVar3 = 1;
          break;
        case 100:
          uVar4 = 1;
          break;
        case 0x66:
          uVar3 = 3;
          break;
        case 0x69:
          uVar3 = 2;
          break;
        case 0x6d:
          uVar3 = 10;
          break;
        case 0x6f:
          uVar3 = 5;
          break;
        case 0x73:
          uVar3 = 0xb;
          break;
        case 0x75:
          uVar3 = 6;
        }
        piVar2 = piVar2 + 1;
        if ((bVar1) || (*piVar2 == 0)) break;
      }
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_805f2918(s_Usage__crashlogtest___b__i__I__s_80730088);
    FUN_805f2918(s_where__b___bus_addr_error__i___I_807300b8);
    FUN_805f2918(s_I___HW_watchdog__no_log__s___tas_80730100);
    FUN_805f2918(s_o___operation_fault__illegal_ins_80730150);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_80612d20(s_crashTest_8073007c,100,0,0x800,FUN_800ff5a0,uVar3,uVar4,0,0,0,0,0,0,0,0);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80100f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80100f28(void)

{
  int iVar1;

  iVar1 = _DAT_8092a030;
  *(undefined4 *)(_DAT_8092a030 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x160c) = 0;
  FUN_800ff8b8();
  return 0;
}


/* 0x80100f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80100f58(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cb13c();
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(_DAT_8092a030 + 0x1608);
  }
  return uVar2;
}


/* 0x80100f8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80100f8c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cb13c();
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(_DAT_8092a030 + 0x1604);
  }
  return uVar2;
}


/* 0x80100fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80100fc0(undefined4 param_1)

{
  undefined4 uVar1;

  if (_DAT_8092a030 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(_DAT_8092a030 + 0x1608) = param_1;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80101010 */

undefined4 FUN_80101010(void)

{
  FUN_80100f28();
  return 0;
}


/* 0x80101030 */

int FUN_80101030(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_802cdd34();
  iVar2 = FUN_80101060();
  return iVar1 - iVar2;
}


/* 0x80101060 */

int FUN_80101060(void)

{
  if (DAT_807301a8 == 0) {
    DAT_807301a8 = 0xc36c;
  }
  return DAT_807301a8;
}


/* 0x80101088 */

undefined4 FUN_80101088(void)

{
  int iVar1;

  if (DAT_807301a0 != 0) {
    FUN_80604a5c(DAT_807301a0,50000);
    iVar1 = DAT_807301a0;
    *(undefined4 *)(DAT_807301a0 + 0xc354) = 0;
    *(undefined4 *)(iVar1 + 0xc358) = 0;
  }
  return 0;
}


/* 0x801010e4 */

int FUN_801010e4(void)

{
  if (DAT_807301a4 == 0) {
    FUN_80101088();
    DAT_807301a4 = FUN_805f5214(s__ramfs_crash_dat_807301ac,0x402,0);
  }
  return DAT_807301a4;
}


/* 0x80101134 */

void FUN_80101134(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;

  iVar10 = DAT_807301a0;
  if (DAT_807301a0 != 0) {
    FUN_80101088();
    uVar1 = FUN_801b99cc();
    FUN_805f2cf0(iVar10,s_cpu_utilization____ld_807301c0,uVar1);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_total_free_allocated_min_free_mi_807301dc);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s__________________________________80730220);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_MSG_BUF_80730264);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    uVar1 = FUN_800ed14c(0);
    uVar3 = FUN_800ed05c(0);
    iVar2 = FUN_800ed14c(0);
    iVar4 = FUN_800ed05c(0);
    uVar5 = FUN_800ed0d4(0);
    uVar6 = FUN_800ed188(0);
    uVar7 = FUN_800ed1c4(0);
    FUN_805f2cf0(iVar10,s__5d__5d__5d__5d__5d__5d_80730274,uVar1,uVar3,iVar2 - iVar4,uVar5,uVar6,
                 uVar7);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_PKT_BUF_8073029c);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    uVar1 = FUN_800ed14c(1);
    uVar3 = FUN_800ed05c(1);
    iVar2 = FUN_800ed14c(1);
    iVar4 = FUN_800ed05c(1);
    uVar5 = FUN_800ed0d4(1);
    uVar6 = FUN_800ed188(1);
    uVar7 = FUN_800ed1c4(1);
    FUN_805f2cf0(iVar10,s__5d__5d__5d__5d__5d__5d_807302ac,uVar1,uVar3,iVar2 - iVar4,uVar5,uVar6,
                 uVar7);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    piVar9 = (int *)&DAT_8092a430;
    puVar8 = (undefined4 *)0x8092a448;
    FUN_800eb500(0,&DAT_8092a430,0x8092a448,5);
    FUN_805f2cf0(iVar10,s_Allocation_statistics_for_MSG_bu_807302d4);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_OwnerName_OwnerID__Owned_80730304);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_____________________________80730328);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    iVar2 = 0;
    do {
      if (*piVar9 != 0) {
        uVar1 = FUN_80615288(*piVar9);
        FUN_805f2cf0(iVar10,s__10s__8x__4d_8073034c,uVar1,*piVar9,*puVar8);
        iVar4 = FUN_805e5490(iVar10);
        iVar10 = iVar10 + iVar4;
      }
      piVar9 = piVar9 + 1;
      iVar2 = iVar2 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar2 < 5);
    piVar9 = (int *)&DAT_8092a430;
    puVar8 = (undefined4 *)0x8092a448;
    FUN_800eb500(1,&DAT_8092a430,0x8092a448,5);
    FUN_805f2cf0(iVar10,s_Allocation_statistics_for_PKT_bu_80730364);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_OwnerName_OwnerID__Owned_80730394);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    FUN_805f2cf0(iVar10,s_____________________________807303b8);
    iVar2 = FUN_805e5490(iVar10);
    iVar10 = iVar10 + iVar2;
    iVar2 = 0;
    do {
      if (*piVar9 != 0) {
        uVar1 = FUN_80615288(*piVar9);
        FUN_805f2cf0(iVar10,s__10s__8x__4d_807303dc,uVar1,*piVar9,*puVar8);
        iVar4 = FUN_805e5490(iVar10);
        iVar10 = iVar10 + iVar4;
      }
      piVar9 = piVar9 + 1;
      iVar2 = iVar2 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar2 < 5);
    FUN_805f2cf0(iVar10,&DAT_807303f4);
    uVar1 = FUN_805e5490(DAT_807301a0);
    iVar10 = DAT_807301a0;
    *(undefined4 *)(DAT_807301a0 + 0xc354) = uVar1;
    uVar1 = FUN_80402998(iVar10,*(undefined4 *)(iVar10 + 0xc354),1);
    *(undefined4 *)(DAT_807301a0 + 0xc358) = uVar1;
  }
  return;
}


/* 0x80101534 */

void FUN_80101534(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  char local_24 [4];
  char local_20;
  char local_1f;
  char local_1e;

  iVar2 = DAT_807301a0;
  local_38 = (char  [4])s_____Corrupted_crash_data_807303f8._0_4_;
  local_34 = (char  [4])s_____Corrupted_crash_data_807303f8._4_4_;
  local_30 = (char  [4])s_____Corrupted_crash_data_807303f8._8_4_;
  local_2c = (char  [4])s_____Corrupted_crash_data_807303f8._12_4_;
  local_28 = (char  [4])s_____Corrupted_crash_data_807303f8._16_4_;
  local_24 = (char  [4])s_____Corrupted_crash_data_807303f8._20_4_;
  local_20 = s_____Corrupted_crash_data_807303f8[0x18];
  local_1f = s_____Corrupted_crash_data_807303f8[0x19];
  local_1e = s_____Corrupted_crash_data_807303f8[0x1a];
  bVar1 = false;
  if ((DAT_807301a0 != 0) && (uVar6 = *(uint *)(DAT_807301a0 + 0xc354), param_1 != 0)) {
    if ((49999 < uVar6) || (uVar3 = FUN_805e5490(DAT_807301a0), uVar3 != uVar6)) {
      bVar1 = true;
      uVar3 = FUN_805e5490(iVar2);
      if (uVar3 < uVar6) {
        uVar6 = FUN_805e5490(iVar2);
      }
      if (50000 < uVar6) {
        uVar6 = 50000;
      }
    }
    if ((uVar6 != 0) &&
       (iVar4 = FUN_80402998(iVar2,uVar6,1), iVar4 != *(int *)(DAT_807301a0 + 0xc358))) {
      bVar1 = true;
    }
    FUN_805f5488(param_1,iVar2,uVar6);
    if (bVar1) {
      uVar5 = FUN_805e5490(local_38);
      FUN_805f5488(param_1,local_38,uVar5);
    }
  }
  return;
}


/* 0x801016c8 */

undefined4 FUN_801016c8(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5d54(0,1);
  FUN_80101534(uVar1);
  return 0;
}


/* 0x801016f4 */

void FUN_801016f4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80101030();
  iVar3 = iVar1 + 0xc;
  DAT_807301a0 = iVar3;
  if ((*(int *)(iVar1 + 0xc35c) != 0x766e7445) || (*(int *)(iVar1 + 0xc368) != 0x6e764574)) {
    *(undefined4 *)(iVar1 + 0xc360) = 0x19;
    FUN_805e52d0(iVar3,s_No_Crash_data_available__80730414);
    uVar2 = FUN_80402998(DAT_807301a0,*(undefined4 *)(DAT_807301a0 + 0xc354),1);
    iVar1 = DAT_807301a0;
    *(undefined4 *)(DAT_807301a0 + 0xc358) = uVar2;
    *(undefined4 *)(iVar1 + 50000) = 0x766e7445;
    *(undefined4 *)(iVar1 + 0xc35c) = 0x6e764574;
  }
  if (*(int *)(DAT_807301a0 + 0xc354) == 0) {
    uVar2 = FUN_805e5490();
    *(undefined4 *)(DAT_807301a0 + 0xc354) = uVar2;
  }
  FUN_80162440(s_crashData_80677900,s_Show_crash_information_8067790c,s_CRASHData_80677924,
               FUN_801016c8);
  return;
}


/* 0x80101830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101830(void)

{
  FUN_80402998(_DAT_8092a460 + 0xc,0xa8,1);
  return;
}


/* 0x80101860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80101860(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_60 [80];

  iVar4 = _DAT_8092a460;
  iVar1 = FUN_80101830();
  if (((*(int *)(iVar4 + 0xb4) == iVar1) && (*(int *)(_DAT_8092a460 + 8) == 0x45766e74)) &&
     (*(int *)(_DAT_8092a460 + 0x3ae20) == 0x746e7645)) {
    FUN_805e52d0(_DAT_8092a460,s_eventX1_80730448);
    FUN_805e5570(_DAT_8092a460 + 0x40,PTR_s_Apr_11_2018_16_26_31_806455c8_0xb_806455e8,0x19);
    *(undefined1 *)(_DAT_8092a460 + 0x59) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x5c,PTR_s_Y_11_52_806455ec_0xe_80645604,0xb);
    *(undefined1 *)(_DAT_8092a460 + 0x67) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x68,PTR_DAT_80645618,7);
    *(undefined1 *)(_DAT_8092a460 + 0x6f) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x70,PTR_s__sw_code_build_cod_806455a0_0x10_806455c4,0x27);
    *(undefined1 *)(_DAT_8092a460 + 0x97) = 0;
    uVar2 = FUN_80101830();
    *(undefined4 *)(_DAT_8092a460 + 0xb4) = uVar2;
    uVar2 = 0;
  }
  else {
    uVar5 = 0;
    FUN_80604a5c(_DAT_8092a460,8);
    iVar4 = 0xb8;
    FUN_80604a5c(_DAT_8092a460 + 0xc,0xa8);
    do {
      uVar5 = uVar5 + 1;
      FUN_80604a5c(_DAT_8092a460 + iVar4,0xf1);
      iVar4 = iVar4 + 0xf1;
    } while (uVar5 < 1000);
    FUN_805e52d0(_DAT_8092a460,s_eventX1_80730430);
    uVar2 = FUN_80404cc8();
    uVar3 = FUN_80404cec();
    FUN_805f2cf0(auStack_60,s__s__s_80730438,uVar2,uVar3);
    FUN_805e5570(_DAT_8092a460 + 0xc,auStack_60,0xb);
    *(undefined1 *)(_DAT_8092a460 + 0x17) = 0;
    uVar2 = FUN_80404cc8();
    uVar3 = FUN_80404d88();
    FUN_805f2cf0(auStack_60,s__s__s_80730440,uVar2,uVar3);
    FUN_805e5570(_DAT_8092a460 + 0x18,auStack_60,0x27);
    *(undefined1 *)(_DAT_8092a460 + 0x3f) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x40,PTR_s_Apr_11_2018_16_26_31_806455c8_0xb_806455e8,0x19);
    *(undefined1 *)(_DAT_8092a460 + 0x59) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x5c,PTR_s_Y_11_52_806455ec_0xe_80645604,0xb);
    *(undefined1 *)(_DAT_8092a460 + 0x67) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x68,PTR_DAT_80645618,7);
    *(undefined1 *)(_DAT_8092a460 + 0x6f) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x70,PTR_s__sw_code_build_cod_806455a0_0x10_806455c4,0x27);
    *(undefined1 *)(_DAT_8092a460 + 0x97) = 0;
    FUN_805e5570(_DAT_8092a460 + 0x98,PTR_s_RC32364_8064561c_0xa_80645630,0xb);
    *(undefined1 *)(_DAT_8092a460 + 0xa3) = 0;
    iVar4 = _DAT_8092a460;
    *(undefined4 *)(_DAT_8092a460 + 0xac) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    *(undefined4 *)(iVar4 + 0xa4) = 1000;
    *(undefined4 *)(iVar4 + 0xa8) = 0xf1;
    *(undefined4 *)(iVar4 + 8) = 0x45766e74;
    uVar2 = FUN_80101830();
    iVar4 = _DAT_8092a460;
    *(undefined4 *)(_DAT_8092a460 + 0xb4) = uVar2;
    *(undefined4 *)(iVar4 + 0x3ae20) = 0x746e7645;
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80101bd0 */

int FUN_80101bd0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ff860();
  iVar2 = FUN_80101df4();
  return iVar1 - iVar2;
}


/* 0x80101c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101c00(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_800f2bec();
  iVar3 = _DAT_8092a460;
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    uVar2 = *(undefined4 *)(_DAT_8092a460 + 0xa4);
  }
  else {
    uVar2 = *(undefined4 *)(_DAT_8092a460 + 0xb0);
  }
  param_1[1] = uVar2;
  param_1[3] = *(undefined4 *)(iVar3 + 0xb0);
  param_1[4] = *(int *)(iVar3 + 0xb0) - *(int *)(iVar3 + 0xac);
  *param_1 = *(undefined4 *)(iVar3 + 0xa4);
  param_1[2] = *(undefined4 *)(iVar3 + 0xa8);
  if (*(uint *)(iVar3 + 0xa4) < (uint)(*(int *)(iVar3 + 0xb0) - *(int *)(iVar3 + 0xac))) {
    iVar3 = *(int *)(iVar3 + 0xb0) - *(int *)(iVar3 + 0xa4);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0xac);
  }
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    iVar3 = iVar3 - (*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4));
  }
  param_1[5] = iVar3;
  FUN_800f2c24(uVar1);
  return;
}


/* 0x80101cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101cf0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = FUN_800f2bec();
  FUN_80101c00(&local_28);
  iVar1 = _DAT_8092a460;
  param_1[1] = local_24;
  param_1[3] = local_1c;
  param_1[4] = local_18;
  *param_1 = local_28;
  param_1[2] = local_20;
  param_1[5] = local_14;
  FUN_805e52d0(param_1 + 6,iVar1 + 0xc);
  FUN_805e52d0(param_1 + 9,_DAT_8092a460 + 0x18);
  FUN_805e52d0(param_1 + 0x13,_DAT_8092a460 + 0x40);
  FUN_805e52d0((int)param_1 + 0x66,_DAT_8092a460 + 0x5c);
  FUN_805e52d0((int)param_1 + 0x72,_DAT_8092a460 + 0x68);
  FUN_805e52d0((int)param_1 + 0x7a,_DAT_8092a460 + 0x70);
  FUN_805e52d0((int)param_1 + 0xa2,_DAT_8092a460 + 0x98);
  FUN_800f2c24(uVar2);
  return;
}


/* 0x80101df4 */

int FUN_80101df4(void)

{
  if (DAT_80730450 == 0) {
    DAT_80730450 = 0x3ae30;
  }
  return DAT_80730450;
}


/* 0x80101e20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101e20(void)

{
  undefined4 uVar1;

  _DAT_8092a460 = FUN_80101bd0();
  _DAT_8092a460 = _DAT_8092a460 + 0xc;
  FUN_80101860();
  *(undefined4 *)(_DAT_8092a460 + 0xac) = *(undefined4 *)(_DAT_8092a460 + 0xb0);
  uVar1 = FUN_80101830();
  *(undefined4 *)(_DAT_8092a460 + 0xb4) = uVar1;
  FUN_800f4d4c(s_eventLogFileShow_80677930,s_Show_contents_of_the_event_log_f_80677944);
  FUN_80162440(s_eventLogFileShow_80677930,s_Show_contents_of_the_event_log_f_80677944,
               s_EVENTLogfileshow_80677968,FUN_801023a4);
  return;
}


/* 0x80101ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101ec0(void)

{
  undefined4 uVar1;

  *(undefined4 *)(_DAT_8092a460 + 0xac) = *(undefined4 *)(_DAT_8092a460 + 0xb0);
  uVar1 = FUN_80101830();
  *(undefined4 *)(_DAT_8092a460 + 0xb4) = uVar1;
  return;
}


/* 0x80101efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80101efc(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = FUN_800f2bec();
  iVar1 = _DAT_8092a460;
  *(undefined4 *)(_DAT_8092a460 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x3ae20) = 0;
  *(undefined4 *)(iVar1 + 0xb4) = 0;
  FUN_80101860();
  FUN_800f2c24(uVar2);
  return 0;
}


/* 0x80101f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80101f54(void)

{
  return *(undefined4 *)(_DAT_8092a460 + 0xa8);
}


/* 0x80101f68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80101f68(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  if (*(uint *)(_DAT_8092a460 + 0xa4) == 0) {
    trap(0x1c00);
  }
  FUN_805e5570(_DAT_8092a460 +
               (*(uint *)(_DAT_8092a460 + 0xb0) % *(uint *)(_DAT_8092a460 + 0xa4)) * 0xf1 + 0xb8,
               param_1,*(undefined4 *)(_DAT_8092a460 + 0xa8));
  *(int *)(_DAT_8092a460 + 0xb0) = *(int *)(_DAT_8092a460 + 0xb0) + 1;
  uVar2 = FUN_80101830();
  *(undefined4 *)(_DAT_8092a460 + 0xb4) = uVar2;
  FUN_800f2c24(uVar1);
  return;
}


/* 0x80102020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80102020(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = FUN_800f2bec();
  uVar2 = *(uint *)(_DAT_8092a460 + 0xa4);
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    param_1 = (*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4)) + param_1;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
  }
  else if (uVar2 == 0) {
    trap(0x1c00);
  }
  param_1 = param_1 % uVar2;
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    if (*(uint *)(_DAT_8092a460 + 0xa4) < param_1) {
      iVar3 = 0;
      goto LAB_80102120;
    }
  }
  else if (*(uint *)(_DAT_8092a460 + 0xb0) < param_1) {
    iVar3 = 0;
    goto LAB_80102120;
  }
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    iVar3 = *(int *)(_DAT_8092a460 + 0xa4) - param_1;
  }
  else {
    iVar3 = *(int *)(_DAT_8092a460 + 0xb0) - param_1;
  }
LAB_80102120:
  FUN_800f2c24(uVar1);
  return iVar3;
}


/* 0x80102140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80102140(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar1 = FUN_800f2bec();
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    iVar2 = *(int *)(_DAT_8092a460 + 0xa4);
  }
  else {
    iVar2 = *(int *)(_DAT_8092a460 + 0xb0);
  }
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 2;
  }
  else {
    if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
      uVar4 = *(uint *)(_DAT_8092a460 + 0xa4);
    }
    else {
      uVar4 = *(uint *)(_DAT_8092a460 + 0xb0);
    }
    if (param_1 < uVar4) goto LAB_801021f4;
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 0x1d;
  }
  *puVar3 = uVar5;
  param_1 = 0xffffffff;
LAB_801021f4:
  FUN_800f2c24(uVar1);
  return param_1;
}


/* 0x80102218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80102218(uint param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;

  uVar2 = FUN_800f2bec();
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    if (*(uint *)(_DAT_8092a460 + 0xa4) <= param_1) {
      param_3 = 0;
      goto LAB_8010237c;
    }
  }
  else if (*(uint *)(_DAT_8092a460 + 0xb0) <= param_1) {
    param_3 = 0;
    goto LAB_8010237c;
  }
  if (param_3 == 0) {
    param_3 = *(uint *)(_DAT_8092a460 + 0xa8);
  }
  else if (*(uint *)(_DAT_8092a460 + 0xa8) <= param_3) {
    param_3 = *(uint *)(_DAT_8092a460 + 0xa8);
  }
  uVar4 = *(uint *)(_DAT_8092a460 + 0xa4);
  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    param_1 = (*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4)) + param_1;
    if (uVar4 == 0) {
      trap(0x1c00);
    }
  }
  else if (uVar4 == 0) {
    trap(0x1c00);
  }
  puVar3 = (undefined1 *)(_DAT_8092a460 + (param_1 % uVar4) * 0xf1 + 0xb8);
  if (0 < (int)param_3) {
    puVar5 = param_2 + param_3;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while ((int)param_2 < (int)puVar5);
  }
LAB_8010237c:
  FUN_800f2c24(uVar2);
  return param_3;
}


/* 0x801023a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801023a4(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
    uVar7 = *(uint *)(_DAT_8092a460 + 0xa4);
  }
  else {
    uVar7 = *(uint *)(_DAT_8092a460 + 0xb0);
  }
  if ((*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) &&
     (*(uint *)(_DAT_8092a460 + 0xa4) <
      (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4)))) {
    uVar6 = 0;
    if ((*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) &&
       (uVar6 = (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4)) %
                *(uint *)(_DAT_8092a460 + 0xa4), *(uint *)(_DAT_8092a460 + 0xa4) == 0)) {
      trap(0x1c00);
    }
  }
  else {
    uVar6 = 0;
    if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xb0)) {
      uVar6 = *(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4);
    }
  }
  bVar1 = *(uint *)(_DAT_8092a460 + 0xa4) <
          (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac));
  FUN_805f2918(s____Event_Log_File_Header_________80730454);
  FUN_805f2918(s_Product___s_8073048c,_DAT_8092a460 + 0xc);
  FUN_805f2918(s_Name___s_8073049c,_DAT_8092a460 + 0x18);
  FUN_805f2918(s_Date___s_807304ac,_DAT_8092a460 + 0x40);
  FUN_805f2918(s_Build___s_807304bc,_DAT_8092a460 + 0x68);
  FUN_805f2918(s_Version___s_807304cc,_DAT_8092a460 + 0x5c);
  FUN_805f2918(s_Directory___s_807304dc,_DAT_8092a460 + 0x70);
  FUN_805f2918(s_CPU___s_807304ec,_DAT_8092a460 + 0x98);
  FUN_805f2918(s_recorded_events_total____________807304fc,uVar7);
  FUN_805f2918(s_recorded_events_since_boot_______80730524,
               *(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac));
  FUN_805f2918(s_max_entries______________________8073054c,*(undefined4 *)(_DAT_8092a460 + 0xa4));
  FUN_805f2918(s_entry_size_______________________80730574,*(undefined4 *)(_DAT_8092a460 + 0xa8));
  FUN_805f2918(s__________________________________8073059c);
  uVar5 = 0;
  if (uVar7 != 0) {
    do {
      uVar8 = (uVar6 + uVar5) % *(uint *)(_DAT_8092a460 + 0xa4);
      if (*(uint *)(_DAT_8092a460 + 0xa4) == 0) {
        trap(0x1c00);
      }
      if (bVar1) {
        pcVar3 = s__3ld__s_807305e8;
        iVar4 = _DAT_8092a460 + uVar8 * 0xf1 + 0xb8;
      }
      else {
        if (*(uint *)(_DAT_8092a460 + 0xa4) <
            (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac))) {
          if ((uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4)) <=
              *(uint *)(_DAT_8092a460 + 0xa4)) goto LAB_801026d4;
LAB_8010266c:
          if (*(uint *)(_DAT_8092a460 + 0xa4) <
              (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac))) {
            uVar2 = *(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4);
          }
          else {
            uVar2 = *(uint *)(_DAT_8092a460 + 0xac);
          }
          uVar2 = uVar2 % *(uint *)(_DAT_8092a460 + 0xa4);
          if (*(uint *)(_DAT_8092a460 + 0xa4) == 0) {
            trap(0x1c00);
          }
        }
        else {
          if (*(uint *)(_DAT_8092a460 + 0xa4) < *(uint *)(_DAT_8092a460 + 0xac)) goto LAB_8010266c;
LAB_801026d4:
          if (*(uint *)(_DAT_8092a460 + 0xa4) <
              (uint)(*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac))) {
            uVar2 = *(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xa4);
          }
          else {
            uVar2 = *(uint *)(_DAT_8092a460 + 0xac);
          }
        }
        if (uVar8 == uVar2) {
          pcVar3 = s___3ld__s_807305d0;
          iVar4 = _DAT_8092a460 + uVar8 * 0xf1 + 0xb8;
        }
        else {
          pcVar3 = s__3ld__s_807305dc;
          iVar4 = _DAT_8092a460 + uVar8 * 0xf1 + 0xb8;
        }
      }
      uVar8 = uVar5 + 1;
      FUN_805f2918(pcVar3,uVar5,iVar4);
      uVar5 = uVar8;
    } while (uVar8 < uVar7);
  }
  FUN_805f2918(s__________________________________807305f4);
  if (bVar1) {
    FUN_805f2918(s_lost__ld_events_since_boot_80730644,
                 (*(int *)(_DAT_8092a460 + 0xb0) - *(int *)(_DAT_8092a460 + 0xac)) -
                 *(int *)(_DAT_8092a460 + 0xa4));
  }
  else {
    FUN_805f2918(s___indicates_boot_point_80730628);
  }
  return;
}


/* 0x80102840 */

void FUN_80102840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined *local_20 [2];

  iVar1 = FUN_805f6390(param_1,local_20);
  if (iVar1 == 0) {
    FUN_804087d0(param_2,&DAT_807306f8,1);
    local_20[0] = &DAT_807306fc;
    uVar3 = 1;
  }
  else {
    puVar2 = (undefined1 *)FUN_805e5680(local_20[0],0x2f);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      FUN_804087d0(param_2,param_1,0xff);
      FUN_804087d0(param_3,puVar2 + 1,99);
      *puVar2 = 0x2f;
      return;
    }
    FUN_804087d0(param_2,*(undefined4 *)(iVar1 + 0xc),0xff);
    uVar3 = 99;
  }
  FUN_804087d0(param_3,local_20[0],uVar3);
  return;
}


/* 0x80102934 */

undefined4 FUN_80102934(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_2c0;
  undefined1 auStack_2bc [256];
  int local_1bc;
  short local_1b8;
  short local_1b6;
  short local_1b4;
  undefined1 auStack_1b0 [12];
  int local_1a4;
  int local_1a0;
  int local_19c;
  undefined1 auStack_188 [256];
  undefined1 auStack_88 [104];
  undefined1 auStack_20 [8];

  uVar5 = 0xffffffff;
  iVar1 = FUN_805f6390(param_1,auStack_20);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 2;
    uVar5 = 0xffffffff;
  }
  else {
    FUN_80102840(param_1,auStack_188,auStack_88);
    iVar3 = FUN_805f5214(auStack_188,0,0);
    if (iVar3 == -1) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 5;
      uVar5 = 0xffffffff;
    }
    else {
      local_2c0 = 0;
      while( true ) {
        iVar4 = FUN_805f54a4(iVar3,9,&local_2c0);
        if (iVar4 != 0) break;
        iVar4 = FUN_805e5520(auStack_88,auStack_2bc,0x100);
        if (iVar4 == 0) {
          if (param_2 != (int *)0x0) {
            FUN_805e5050(param_2,0,0x48);
            *param_2 = (int)*(short *)(iVar1 + 8);
            param_2[1] = local_2c0;
            param_2[5] = local_1bc;
            FUN_805e5050(auStack_1b0,0,0x24);
            local_1a4 = (int)local_1b8;
            local_19c = (int)local_1b4;
            local_1a0 = local_1b6 + -1;
            iVar1 = FUN_80406678(auStack_1b0);
            param_2[8] = iVar1;
          }
          uVar5 = 0;
          break;
        }
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 2;
        local_2c0 = local_2c0 + 1;
      }
      FUN_805f53c4(iVar3);
    }
  }
  return uVar5;
}


/* 0x80102ac4 */

undefined4 FUN_80102ac4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_80102934(param_2,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x11;
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = FUN_805f5214(param_2,0x201,0xa000);
    uVar3 = 0xffffffff;
    if (iVar1 != -1) {
      uVar3 = FUN_804054b0(param_1);
      iVar4 = FUN_805e5490(uVar3);
      FUN_805f5488(iVar1,uVar3,iVar4 + 1);
      FUN_805f53c4(iVar1);
      FUN_805f84f8(uVar3);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80102b7c */

undefined4 FUN_80102b7c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char local_188 [256];
  char local_88 [104];
  undefined4 local_20;
  uint local_1c;

  FUN_80102840(param_1,local_188,local_88);
  uVar3 = 0xffffffff;
  if ((local_188[0] == '\0') || (local_88[0] == '\0')) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 2;
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = FUN_805f5214(local_188,0,0);
    if (iVar2 != -1) {
      if (99 < param_3) {
        param_3 = 99;
      }
      local_20 = param_2;
      local_1c = param_3;
      FUN_804087d0(param_2,local_88);
      uVar3 = FUN_805f54a4(iVar2,0x3c,&local_20);
      FUN_805f53c4(iVar2);
    }
  }
  return uVar3;
}


/* 0x80102c5c */

int FUN_80102c5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    param_1 = -0x7f6d5b90;
  }
  uVar2 = FUN_80614f78();
  iVar1 = DAT_80730700;
  DAT_80730700 = DAT_80730700 + 1;
  FUN_80408034(param_1,0x18,s__7st_08x_05x_80730704,s__ramfs__80730714,uVar2,iVar1);
  DAT_80730700 = DAT_80730700 & 0xfffff;
  return param_1;
}


/* 0x80102cec */

int * FUN_80102cec(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_20 [24];

  FUN_80102c5c(auStack_20);
  piVar1 = (int *)FUN_805e0920(auStack_20,&DAT_8073071c);
  if (piVar1 != (int *)0x0) {
    if (((undefined *)*piVar1 == PTR_DAT_80916c00) ||
       ((*piVar1 != 0 && (*piVar1 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
      iVar3 = (int)*(short *)((int)piVar1 + 0x12);
    }
    else {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0x3d0001;
      iVar3 = -1;
    }
    FUN_805f54a4(iVar3,99,0);
  }
  return piVar1;
}


/* 0x80102d98 */

undefined4 FUN_80102d98(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  bVar1 = false;
  piVar4 = (int *)(param_3 + 4);
  if (((1 < param_2) && (*(char *)*piVar4 != '?')) && (*piVar4 != 0)) {
    if ((*piVar4 != 0) && (iVar2 = thunk_FUN_805e5124(*piVar4,&DAT_80730720), iVar2 == 0)) {
      FUN_800fa990();
      goto LAB_80102e98;
    }
    if ((*piVar4 != 0) && (iVar2 = thunk_FUN_805e5124(*piVar4,s_flash_80730724), iVar2 == 0)) {
      FUN_801c2fe8();
      goto LAB_80102e98;
    }
    if ((*piVar4 != 0) && (iVar2 = FUN_805f5214(*piVar4,0,0), iVar2 != -1)) {
      FUN_805f53c4();
      FUN_800ff144(*piVar4);
      goto LAB_80102e98;
    }
  }
  bVar1 = true;
LAB_80102e98:
  uVar3 = 0;
  if (bVar1) {
    FUN_805f2918(s_usage__llShow_<flash_ram_PNBFS_P_8073072c);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x80102ecc */

undefined4 FUN_80102ecc(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  bVar1 = false;
  piVar4 = (int *)(param_3 + 4);
  if (((1 < param_2) && (*(char *)*piVar4 != '?')) && (*piVar4 != 0)) {
    if ((*piVar4 != 0) && (iVar2 = thunk_FUN_805e5124(*piVar4,&DAT_80730754), iVar2 == 0)) {
      FUN_800faba8();
      goto LAB_80102f84;
    }
    if ((*piVar4 != 0) && (iVar2 = thunk_FUN_805e5124(*piVar4,s_flash_80730758), iVar2 == 0)) {
      FUN_801c2fe8();
      goto LAB_80102f84;
    }
  }
  bVar1 = true;
LAB_80102f84:
  uVar3 = 0;
  if (bVar1) {
    FUN_805f2918(s_usage__lsShow_<flash_ram>_80730760);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x80102fb8 */

int FUN_80102fb8(char *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_28 [24];

  if (param_1 != (char *)0x0) {
    uVar2 = FUN_805e5490();
    bVar1 = uVar2 < 0x11;
    if (*param_1 == '/') {
      bVar1 = uVar2 < 0x18;
    }
    if (!bVar1) {
      return 0;
    }
    if (((*param_1 == '.') || (iVar3 = FUN_805e5520(param_1,s__flash___8073077c,8), iVar3 == 0)) ||
       (iVar3 = FUN_805e5520(param_1,s__ramfs___80730788,8), iVar3 == 0)) {
      FUN_805f2918(s_dotfiles_not_supported__80730794);
      return 0;
    }
    iVar3 = FUN_805e0920(param_1,param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_805e50d0(param_1,0x2f);
    if (iVar3 != 0) {
      return 0;
    }
    FUN_805f2cf0(auStack_28,s__flash__s_807307b0,param_1);
    iVar3 = FUN_805e0920(auStack_28,param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
    FUN_805f2cf0(auStack_28,s__ramfs__s_807307bc,param_1);
    iVar3 = FUN_805e0920(auStack_28,param_2);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  return 0;
}


/* 0x801030dc */

undefined4 FUN_801030dc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 2) {
    iVar2 = FUN_80102fb8(*(undefined4 *)(param_3 + 4),&DAT_807307e4);
    if (iVar2 == 0) {
      FUN_805f2918(s_operation_failed__fopen____s_____807307e8,*(undefined4 *)(param_3 + 4));
      uVar1 = 0xffffffff;
    }
    else {
      while (uVar3 = FUN_805e04c0(iVar2), uVar3 != 0xffffffff) {
        FUN_805f2918(&DAT_80730810,uVar3 & 0xff);
      }
      FUN_805f2918(&DAT_80730814);
      FUN_805e00c0(iVar2);
      uVar1 = 0;
    }
  }
  else {
    FUN_805f2918(s_Usage__fs_cat_<filename>_807307c8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801031a8 */

undefined4 FUN_801031a8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte local_38 [16];

  if (param_2 == 2) {
    iVar2 = FUN_80102fb8(*(undefined4 *)(param_3 + 4),&DAT_80730834);
    uVar6 = 0;
    if (iVar2 == 0) {
      FUN_805f2918(s_operation_failed__fopen____s_____80730838,*(undefined4 *)(param_3 + 4));
      uVar1 = 0xffffffff;
    }
    else {
      do {
        iVar3 = FUN_805e04c0(iVar2);
        if (iVar3 != -1) {
          local_38[uVar6 & 0xf] = (byte)iVar3;
        }
        if ((uVar6 & 0xf) == 0xf || iVar3 == -1) {
          if ((iVar3 == -1) && (uVar6 = uVar6 - 1, (uVar6 & 0xf) == 0xf)) break;
          FUN_805f2918(s__08x_80730860,uVar6 & 0xfffffff0);
          pbVar4 = local_38;
          do {
            if ((int)(local_38 + (uVar6 & 0xf)) < (int)pbVar4) {
              FUN_805f2918(&DAT_80730870);
            }
            else {
              FUN_805f2918(s__02x_80730868,*pbVar4);
            }
            pbVar4 = pbVar4 + 1;
          } while ((int)pbVar4 < (int)(local_38 + 0x10));
          iVar5 = 0;
          FUN_805f2918(&DAT_80730874);
          pbVar4 = local_38;
          do {
            if ((PTR_PTR_80916aa0[*pbVar4] & 0x1f) == 0) {
              FUN_805f2918(&DAT_8073087c);
            }
            else {
              FUN_805f2918(&DAT_80730878,*pbVar4);
            }
            iVar5 = iVar5 + 1;
            pbVar4 = pbVar4 + 1;
          } while (iVar5 <= (int)(uVar6 & 0xf));
          FUN_805f2918(&DAT_80730880);
        }
        uVar6 = uVar6 + 1;
      } while (iVar3 != -1);
      FUN_805e00c0(iVar2);
      uVar1 = 0;
    }
  }
  else {
    FUN_805f2918(s_Usage__fs_od_<filename>_80730818);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801033cc */

undefined4 FUN_801033cc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 2) {
    iVar2 = FUN_805f51c0(*(undefined4 *)(param_3 + 4));
    uVar1 = 0;
    if (iVar2 != 0) {
      FUN_805f2918(s_operation_failed__remove___s___807308a0,*(undefined4 *)(param_3 + 4));
      uVar1 = 0xffffffff;
    }
  }
  else {
    FUN_805f2918(s_usage__fs_rm_<filename>_80730884);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8010343c */

int FUN_8010343c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_2 == 4) {
    iVar1 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_807308e4,2);
    if (iVar1 == 0) {
      iVar1 = FUN_80102ac4(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_805f2470();
        FUN_805f2918(s_symlink_failed__errno___0x_08x_80730908,*puVar2);
      }
    }
    else {
      FUN_805f2918(s_only_symbolic_links_supported__807308e8);
      iVar1 = -1;
    }
  }
  else {
    FUN_805f2918(s_Usage__fs_ln__s_OLDPATH_NEWPATH_807308c0);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80103500 */

int FUN_80103500(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_2 == 3) {
    iVar1 = FUN_80602e10(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8));
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)FUN_805f2470();
      FUN_805f2918(s_copy_failed__errno___0x_08x_80730948,*puVar2);
    }
  }
  else {
    FUN_805f2918(s_Usage__fs_cp_OLDFILE_NEWFILE_80730928);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80103584 */

undefined4 FUN_80103584(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  bVar1 = false;
  uVar3 = 0xffffffff;
  iVar4 = param_3 + 4;
  param_2 = param_2 + -1;
  if (param_2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730968,2);
    if (iVar2 == 0) {
      uVar3 = FUN_801030dc(param_1,param_2,iVar4);
    }
    else {
      iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_8073096c,2);
      if (iVar2 == 0) {
        uVar3 = FUN_80103500(param_1,param_2,iVar4);
      }
      else {
        iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730970,2);
        if (iVar2 == 0) {
          uVar3 = FUN_80102d98(param_1,param_2,iVar4);
        }
        else {
          iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730974,2);
          if (iVar2 == 0) {
            uVar3 = FUN_8010343c(param_1,param_2,iVar4);
          }
          else {
            iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730978,2);
            if (iVar2 == 0) {
              uVar3 = FUN_80102ecc(param_1,param_2,iVar4);
            }
            else {
              iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_8073097c,1);
              if (iVar2 == 0) {
                uVar3 = FUN_801031a8(param_1,param_2,iVar4);
              }
              else {
                iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730980,1);
                if (iVar2 == 0) {
                  uVar3 = FUN_801c5470(param_1,param_2,iVar4);
                }
                else {
                  iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730984,1);
                  if (iVar2 == 0) {
                    uVar3 = 0;
                    FUN_800ff298();
                  }
                  else {
                    iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_80730988,2);
                    if (iVar2 == 0) {
                      uVar3 = 0;
                      FUN_800fd410();
                    }
                    else {
                      iVar2 = FUN_805e5520(*(undefined4 *)(param_3 + 4),&DAT_8073098c,2);
                      if (iVar2 == 0) {
                        uVar3 = FUN_801033cc(param_1,param_2,iVar4);
                      }
                      else {
                        bVar1 = true;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (bVar1) {
    FUN_805f2918(s_Usage__fs_cat_FILENAME____print_f_80730990);
    FUN_805f2918(s_cp_OLDFILE_NEWFILE____copy_file_807309cc);
    FUN_805f2918(s_ll_PATHNAME____file_or_dir_listi_807309fc);
    FUN_805f2918(s_ln__s_OLDPATH_NEWPATH____create_s_80730a34);
    FUN_805f2918(s_ls_PATHNAME____file_or_dir_listi_80730a68);
    FUN_805f2918(s_od_FILENAME____od__x_file_to_std_80730aa0);
    FUN_805f2918(s_nvfswalk____walk_flash_file_syst_80730adc);
    FUN_805f2918(s_pnbfswalk____walk_pnbfs_file_sys_80730b18);
    FUN_805f2918(s_ramfswalk____walk_ramfs_file_sys_80730b54);
    FUN_805f2918(s_rm_FILENAME____remove_file_80730b90);
  }
  return uVar3;
}


/* 0x80103874 */

void FUN_80103874(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_LLshow_80730670 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_LLshow_80730670;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_LSshow_80730680 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  FUN_800f4d4c(s_llShow__filesystem___80677980,s_Detailed_directory_listing__llSh_80677998);
  FUN_800f4d4c(s_lsShow__filesystem___806779d8,s_Directory_listing__lsShow_<files_806779f0);
  return;
}


/* 0x80103910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80103910(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8092a4a0 || param_5 == -1) || (_DAT_8092a490 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8092a4a4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8092a490 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_8092a490 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8092a490 = (undefined4 *)FUN_80104420(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8092a490 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8092a49c = &DAT_8092a494;
      _DAT_8092a498 = 1;
      _DAT_8092a494 = *_DAT_8092a490;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8092a490 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8092a4a0 = param_5;
      if (_DAT_8092a4a4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8092a4a4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80103b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_80677a30)[uVar2])();
  return uVar4;
}


/* 0x80103bd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80103bd4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8092a4b8 || param_5 == -1) || (_DAT_8092a4a8 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8092a4bc,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8092a4a8 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_8092a4a8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8092a4a8 = (undefined4 *)FUN_801044bc(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8092a4a8 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8092a4b4 = &DAT_8092a4ac;
      _DAT_8092a4b0 = 1;
      _DAT_8092a4ac = *_DAT_8092a4a8;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8092a4a8 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8092a4b8 = param_5;
      if (_DAT_8092a4bc != 0) {
        FUN_800c4d50();
      }
      _DAT_8092a4bc = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80103de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_80677a50)[uVar2])();
  return uVar4;
}


/* 0x80103e98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80103e98(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8092a4d0 || param_5 == -1) || (_DAT_8092a4c0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8092a4d4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8092a4c0 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_8092a4c0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8092a4c0 = (undefined4 *)FUN_80104558(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8092a4c0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8092a4cc = &DAT_8092a4c4;
      _DAT_8092a4c8 = 1;
      _DAT_8092a4c4 = *_DAT_8092a4c0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8092a4c0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8092a4d0 = param_5;
      if (_DAT_8092a4d4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8092a4d4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801040ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_80677a70)[uVar2])();
  return uVar4;
}


/* 0x8010415c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010415c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8092a4e8 || param_5 == -1) || (_DAT_8092a4d8 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8092a4ec,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8092a4d8 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_8092a4d8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8092a4d8 = (undefined4 *)FUN_801045ec(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8092a4d8 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8092a4e4 = &DAT_8092a4dc;
      _DAT_8092a4e0 = 1;
      _DAT_8092a4dc = *_DAT_8092a4d8;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8092a4d8 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8092a4e8 = param_5;
      if (_DAT_8092a4ec != 0) {
        FUN_800c4d50();
      }
      _DAT_8092a4ec = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80104370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_80677a90)[uVar2])();
  return uVar4;
}


/* 0x80104420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80104420(void)

{
  undefined1 *puVar1;
  int in_stack_00000010;

  if (in_stack_00000010 == 1) {
    _DAT_8092a4f0 = in_stack_00000010;
    _DAT_8092a4f4 = FUN_800ed1c4(0);
    _DAT_8092a4f8 = FUN_800ed05c(0);
    _DAT_8092a4fc = FUN_800ed14c(0);
    _DAT_8092a500 = FUN_800ed0d4(0);
    _DAT_8092a504 = FUN_800ed188(0);
    _DAT_8092a508 = FUN_800ecfe0(0);
    FUN_805e5050(0x8092a50c,0xff,1);
    puVar1 = &DAT_8092a4f0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


/* 0x801044bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801044bc(void)

{
  undefined1 *puVar1;
  int in_stack_00000010;

  if (in_stack_00000010 == 1) {
    _DAT_8092a510 = in_stack_00000010;
    _DAT_8092a514 = FUN_800ed1c4(1);
    _DAT_8092a518 = FUN_800ed3d8(1);
    _DAT_8092a51c = FUN_800ed3a4(1);
    _DAT_8092a520 = FUN_800ed458(1);
    _DAT_8092a524 = FUN_800ed188(1);
    _DAT_8092a528 = FUN_800ecfe0(1);
    FUN_805e5050(0x8092a52c,0xff,1);
    puVar1 = &DAT_8092a510;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  return puVar1;
}


/* 0x80104558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80104558(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_stack_00000010;
  int local_28;
  int local_24;
  int local_18;
  int local_14;

  if ((in_stack_00000010 == 1) && (iVar1 = FUN_800f41f0(&local_28), iVar1 == 1)) {
    _DAT_8092a534 = local_24 + local_14;
    _DAT_8092a540 = local_28 + local_18;
    _DAT_8092a53c = local_14;
    _DAT_8092a544 = local_28;
    _DAT_8092a538 = local_24;
    _DAT_8092a548 = local_18;
    _DAT_8092a530 = iVar1;
    FUN_805e5050(0x8092a54c,0xff,1);
    puVar2 = &DAT_8092a530;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x801045ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801045ec(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_stack_00000010;
  int local_28;
  int local_24;
  int local_18;
  int local_14;

  if ((in_stack_00000010 == 1) && (iVar1 = FUN_800f41f0(&local_28), iVar1 == 1)) {
    _DAT_8092a554 = local_24 + local_14;
    _DAT_8092a560 = local_28 + local_18;
    _DAT_8092a55c = local_14;
    _DAT_8092a564 = local_28;
    _DAT_8092a558 = local_24;
    _DAT_8092a568 = local_18;
    _DAT_8092a550 = iVar1;
    FUN_805e5050(0x8092a56c,0xff,1);
    puVar2 = &DAT_8092a550;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x80104680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80104680(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  undefined2 *puVar9;
  char *pcVar10;
  undefined4 uVar11;
  ushort *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 *puVar15;
  char cVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_2c;

  local_2c = 1;
  uVar17 = *(uint *)(param_1 + 0x38);
  if (uVar17 == 0x802a0017) {
    puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar13 = *puVar9;
    puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
    uVar14 = *puVar9;
    puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar4 = *puVar3;
    uVar11 = FUN_800ece90(param_1,4);
    FUN_8030e9a8(uVar13,uVar14,uVar4,uVar11);
    goto LAB_80105878;
  }
  if (uVar17 < 0x802a0018) {
    if (uVar17 == 0x8200030) {
      puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
      FUN_8010c8ec(puVar9[1],*puVar9,puVar9 + 2,2);
      goto LAB_80105878;
    }
    if (uVar17 < 0x8200031) {
      if (uVar17 == 0x2a0037) {
        FUN_8030bedc();
        FUN_80621c94(_DAT_8097309c,0xffffffff);
        piVar7 = (int *)FUN_800ece90(param_1,1);
        if (*piVar7 == 0) {
          psVar8 = (short *)FUN_800ece90(param_1,2);
          if (*psVar8 == 1) {
            FUN_8030ae94(psVar8[1]);
          }
          else {
            FUN_8030af30(psVar8 + 2,*psVar8,0);
          }
        }
        else if (*piVar7 == 1) {
          piVar7 = (int *)FUN_800ece90(param_1,2);
          if (*(short *)(piVar7 + 1) == 0) {
            FUN_8030b930(0);
          }
          else if (*piVar7 == 1) {
            FUN_8030b0c0(*(undefined2 *)(piVar7 + 1));
          }
          else {
            FUN_8030b144(piVar7 + 2);
          }
        }
        else if (*piVar7 == 2) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
          uVar13 = *puVar9;
          puVar2 = (undefined1 *)FUN_800ece90(param_1,3);
          uVar1 = *puVar2;
          uVar11 = FUN_800ece90(param_1,4);
          FUN_8030b294(uVar11,uVar13,uVar1);
        }
        FUN_80621a38(_DAT_8097309c);
        FUN_8030bf2c();
        goto LAB_80105878;
      }
      if (uVar17 < 0x2a0038) {
        if (uVar17 == 0x2a0003) {
          local_2c = FUN_8030c854(param_1);
          goto LAB_80105878;
        }
        if (uVar17 < 0x2a0004) {
          if (uVar17 == 0x2a0002) {
            FUN_8030c4d0();
            if (DAT_8097528e == '\0') {
              uVar11 = _DAT_809730ac;
            }
            else {
              uVar11 = 1;
            }
            FUN_800f24ec(param_1,uVar11,_DAT_80973094,0x2a0002);
            local_2c = 0;
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x2a0004) {
            local_2c = FUN_8030c85c(param_1);
            goto LAB_80105878;
          }
          if (uVar17 == 0x2a000a) {
            puVar2 = (undefined1 *)FUN_800ece90(param_1,1);
            FUN_8030bc74(*puVar2);
            goto LAB_80105878;
          }
        }
      }
      else {
        if (uVar17 == 0x2200050) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          pcVar10 = (char *)FUN_800ece90(param_1,2);
          if ((*pcVar10 != '\0') && (*pcVar10 == '\x01')) {
            DAT_80975280 = DAT_80975280 | 1;
          }
          puVar15 = puVar9 + 2;
          uVar13 = puVar9[1];
          uVar14 = *puVar9;
          cVar16 = '\0';
          uVar11 = 3;
LAB_801057d8:
          FUN_8010cc64(uVar13,uVar14,puVar15,cVar16,uVar11);
          goto LAB_80105878;
        }
        if (uVar17 < 0x2200051) {
          if (uVar17 == 0x2a009d) {
            puVar2 = (undefined1 *)FUN_800ece90(param_1,1);
            FUN_80105968(*puVar2);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x2200052) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            pcVar10 = (char *)FUN_800ece90(param_1,2);
            cVar16 = *pcVar10;
            if ((cVar16 != '\0') && (cVar16 == '\x01')) {
              DAT_80975280 = DAT_80975280 & 0xfe;
            }
            puVar15 = puVar9 + 2;
            uVar13 = puVar9[1];
            uVar14 = *puVar9;
            uVar11 = 1;
            goto LAB_801057d8;
          }
          if (uVar17 == 0x2200061) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            FUN_8010c8ec(puVar9[1],*puVar9,puVar9 + 2,1);
            goto LAB_80105878;
          }
        }
      }
    }
    else {
      if (uVar17 == 0x802a0011) {
        puVar2 = (undefined1 *)FUN_800ece90(param_1,1);
        uVar1 = *puVar2;
        uVar11 = FUN_800ece90(param_1,2);
        FUN_8030f47c(uVar1,uVar11);
        goto LAB_80105878;
      }
      if (uVar17 < 0x802a0012) {
        if (uVar17 == 0x8200032) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          FUN_8010c8ec(puVar9[1],*puVar9,puVar9 + 2,4);
          goto LAB_80105878;
        }
        if (uVar17 < 0x8200032) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          FUN_8010c8ec(puVar9[1],*puVar9,puVar9 + 2,3);
          goto LAB_80105878;
        }
        if (uVar17 == 0x8200033) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          FUN_8010c8ec(puVar9[1],*puVar9,puVar9 + 2,5);
          goto LAB_80105878;
        }
        if (uVar17 == 0x8200051) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          puVar15 = puVar9 + 2;
          uVar13 = puVar9[1];
          uVar14 = *puVar9;
          cVar16 = '\0';
          uVar11 = 2;
          goto LAB_801057d8;
        }
      }
      else {
        if (uVar17 == 0x802a0014) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          uVar13 = *puVar9;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar19 = *puVar3;
          puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
          uVar14 = *puVar9;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
          uVar18 = *puVar3;
          uVar11 = FUN_800ece90(param_1,5);
          uVar4 = FUN_800ece90(param_1,6);
          FUN_8030f2a8(uVar13,uVar19,uVar14,uVar18,uVar11,uVar4);
          goto LAB_80105878;
        }
        if (uVar17 < 0x802a0015) {
          if (uVar17 == 0x802a0012) {
            puVar2 = (undefined1 *)FUN_800ece90(param_1,1);
            uVar1 = *puVar2;
            uVar11 = FUN_800ece90(param_1,2);
            FUN_80307dbc(uVar1,uVar11);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a0013) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            FUN_8030f2a0(*puVar3);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x802a0015) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar19 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar14 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
            uVar18 = *puVar3;
            uVar11 = FUN_800ece90(param_1,5);
            uVar4 = FUN_800ece90(param_1,6);
            FUN_8030f4cc(uVar13,uVar19,uVar14,uVar18,uVar11,uVar4);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a0016) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar19 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar14 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
            uVar18 = *puVar3;
            uVar11 = FUN_800ece90(param_1,5);
            uVar4 = FUN_800ece90(param_1,6);
            FUN_8030f880(uVar13,uVar19,uVar14,uVar18,uVar11,uVar4);
            goto LAB_80105878;
          }
        }
      }
    }
  }
  else {
    if (uVar17 == 0x802a0022) {
      puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
      uVar19 = *puVar3;
      puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
      uVar21 = *puVar3;
      puVar5 = (uint *)FUN_800ece90(param_1,3);
      uVar17 = *puVar5;
      puVar5 = (uint *)FUN_800ece90(param_1,4);
      uVar6 = *puVar5;
      puVar3 = (undefined4 *)FUN_800ece90(param_1,5);
      uVar18 = *puVar3;
      puVar9 = (undefined2 *)FUN_800ece90(param_1,6);
      uVar13 = *puVar9;
      puVar3 = (undefined4 *)FUN_800ece90(param_1,7);
      uVar20 = *puVar3;
      uVar11 = FUN_800ece90(param_1,8);
      uVar4 = FUN_800ece90(param_1,9);
      FUN_8030de90(uVar19,uVar21,uVar17 & 0xffff,uVar6 & 0xffff,uVar13,uVar20,uVar11,uVar4,uVar18);
      goto LAB_80105878;
    }
    if (uVar17 < 0x802a0023) {
      if (uVar17 == 0x802a001c) {
        puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
        uVar4 = *puVar3;
        puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
        uVar13 = *puVar9;
        puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
        uVar14 = *puVar9;
        uVar11 = FUN_800ece90(param_1,4);
        FUN_8030e928(uVar4,uVar13,uVar14,uVar11);
        goto LAB_80105878;
      }
      if (uVar17 < 0x802a001d) {
        if (uVar17 == 0x802a0019) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          uVar13 = *puVar9;
          puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
          uVar14 = *puVar9;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
          uVar4 = *puVar3;
          uVar11 = FUN_800ece90(param_1,4);
          FUN_8030eab0(uVar13,uVar14,uVar4,uVar11);
          goto LAB_80105878;
        }
        if (uVar17 < 0x802a001a) {
          if (uVar17 == 0x802a0018) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            uVar13 = *puVar9;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
            uVar14 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
            uVar4 = *puVar3;
            uVar11 = FUN_800ece90(param_1,4);
            FUN_8030ea2c(uVar13,uVar14,uVar4,uVar11);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x802a001a) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar4 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
            uVar13 = *puVar9;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar14 = *puVar9;
            uVar11 = FUN_800ece90(param_1,4);
            FUN_8030e8e0(uVar4,uVar13,uVar14,uVar11);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a001b) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar4 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,2);
            uVar13 = *puVar9;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar14 = *puVar9;
            uVar11 = FUN_800ece90(param_1,4);
            FUN_8030e904(uVar4,uVar13,uVar14,uVar11);
            goto LAB_80105878;
          }
        }
      }
      else {
        if (uVar17 == 0x802a001f) {
          puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
          uVar18 = *puVar3;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar4 = *puVar3;
          puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
          uVar13 = *puVar9;
          uVar11 = FUN_800ece90(param_1,4);
          FUN_8030dc00(uVar18,uVar13,uVar11,uVar4);
          goto LAB_80105878;
        }
        if (uVar17 < 0x802a0020) {
          if (uVar17 == 0x802a001d) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar18 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar4 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar13 = *puVar9;
            uVar11 = FUN_800ece90(param_1,4);
            FUN_8030dbc0(uVar18,uVar13,uVar11,uVar4);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a001e) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar18 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar4 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar13 = *puVar9;
            uVar11 = FUN_800ece90(param_1,4);
            FUN_8030dbe0(uVar18,uVar13,uVar11,uVar4);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x802a0020) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar19 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar21 = *puVar3;
            puVar5 = (uint *)FUN_800ece90(param_1,3);
            uVar17 = *puVar5;
            puVar5 = (uint *)FUN_800ece90(param_1,4);
            uVar6 = *puVar5;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,5);
            uVar18 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,6);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,7);
            uVar20 = *puVar3;
            uVar11 = FUN_800ece90(param_1,8);
            uVar4 = FUN_800ece90(param_1,9);
            FUN_8030dd70(uVar19,uVar21,uVar17 & 0xffff,uVar6 & 0xffff,uVar13,uVar20,uVar11,uVar4,
                         uVar18);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a0021) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar19 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar21 = *puVar3;
            puVar5 = (uint *)FUN_800ece90(param_1,3);
            uVar17 = *puVar5;
            puVar5 = (uint *)FUN_800ece90(param_1,4);
            uVar6 = *puVar5;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,5);
            uVar18 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,6);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,7);
            uVar20 = *puVar3;
            uVar11 = FUN_800ece90(param_1,8);
            uVar4 = FUN_800ece90(param_1,9);
            FUN_8030dde8(uVar19,uVar21,uVar17 & 0xffff,uVar6 & 0xffff,uVar13,uVar20,uVar11,uVar4,
                         uVar18);
            goto LAB_80105878;
          }
        }
      }
    }
    else {
      if (uVar17 == 0x802a0027) {
        uVar11 = FUN_800ece90(param_1,1);
        puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
        FUN_8030fae4(uVar11,*puVar3);
        goto LAB_80105878;
      }
      if (uVar17 < 0x802a0028) {
        if (uVar17 == 0x802a0024) {
          puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
          uVar20 = *puVar3;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar19 = *puVar3;
          puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
          uVar13 = *puVar9;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
          uVar18 = *puVar3;
          uVar11 = FUN_800ece90(param_1,5);
          uVar4 = FUN_800ece90(param_1,6);
          FUN_8030dcac(uVar20,uVar19,uVar13,uVar18,uVar11,uVar4);
          goto LAB_80105878;
        }
        if (uVar17 < 0x802a0025) {
          if (uVar17 == 0x802a0023) {
            FUN_800ece90(param_1,1);
            FUN_800ece90(param_1,2);
            FUN_800ece90(param_1,3);
            FUN_800ece90(param_1,4);
            FUN_800ece90(param_1,5);
            uVar11 = FUN_800ece90(param_1,6);
            FUN_80300ac8(uVar11);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x802a0025) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar20 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar19 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
            uVar18 = *puVar3;
            uVar11 = FUN_800ece90(param_1,5);
            uVar4 = FUN_800ece90(param_1,6);
            FUN_8030dce4(uVar20,uVar19,uVar13,uVar18,uVar11,uVar4);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a0026) {
            puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
            uVar11 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar4 = *puVar3;
            puVar9 = (undefined2 *)FUN_800ece90(param_1,3);
            FUN_8030fa00(uVar11,uVar4,*puVar9);
            goto LAB_80105878;
          }
        }
      }
      else {
        if (uVar17 == 0x802a002a) {
          puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
          uVar13 = *puVar9;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar11 = *puVar3;
          puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
          FUN_8030fa20(uVar13,uVar11,*puVar3);
          goto LAB_80105878;
        }
        if (uVar17 < 0x802a002b) {
          if (uVar17 == 0x802a0028) {
            uVar11 = FUN_800ece90(param_1,1);
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            FUN_8030fb04(uVar11,*puVar3,0,0);
            goto LAB_80105878;
          }
          if (uVar17 == 0x802a0029) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            uVar13 = *puVar9;
            puVar2 = (undefined1 *)FUN_800ece90(param_1,2);
            FUN_8030fac0(uVar13,*puVar2);
            goto LAB_80105878;
          }
        }
        else {
          if (uVar17 == 0x802a002b) {
            puVar9 = (undefined2 *)FUN_800ece90(param_1,1);
            uVar13 = *puVar9;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
            uVar4 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
            uVar11 = *puVar3;
            puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
            FUN_8030fa9c(uVar13,uVar4,uVar11,*puVar3);
            goto LAB_80105878;
          }
          if (uVar17 == 0x84200053) {
            puVar12 = (ushort *)FUN_800ece90(param_1,1);
            if (*(int *)((uint)*puVar12 * 8 + -0x7f68c5b0) == 1) {
              puVar3 = (undefined4 *)FUN_800ecd24(param_1,1,4);
              *puVar3 = 1;
            }
            else {
              puVar3 = (undefined4 *)FUN_800ecd24(param_1,1,4);
              *puVar3 = 0;
            }
            goto LAB_80105878;
          }
        }
      }
    }
  }
  FUN_800edcbc(s_addrmgr_ctrl_c_80730bc0,0x227,0x102,PTR_s_internal_error_8072c904);
LAB_80105878:
  if (local_2c == 1) {
    if (*(int *)(param_1 + 0x38) < 0) {
      FUN_800f0824(param_1);
    }
    else {
      FUN_800e8ac4(param_1);
    }
  }
  return 0;
}


/* 0x801058f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801058f0(void)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;

  local_14 = 0;
  local_13 = 0;
  local_12 = 0;
  local_11 = 0;
  local_10 = 0;
  local_f = 0;
  local_18 = _DAT_809730ac;
  iVar1 = FUN_800f7180(s_addrmgrState_80730c38,1,&local_18,0xc,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_init_c_80730c48,0x3d,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x80105968 */

void FUN_80105968(void)

{
  return;
}


/* 0x80105970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105970(undefined1 param_1)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined1 local_14;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrState_80730c58,1,auStack_18,0xc,0);
  if (iVar1 == 0) {
    local_14 = param_1;
    iVar1 = FUN_800f75d4(s_addrmgrState_80730c68,1,auStack_18,0xc);
    if (iVar1 == 0) goto LAB_801059f0;
  }
  FUN_800edcbc(s_addrmgr_init_c_80730c78,0x78,0x102,PTR_s_internal_error_8072c904);
LAB_801059f0:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80105a14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105a14(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  puVar2 = &DAT_80975280;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_80975281);
  FUN_800d0920(&DAT_80677ab0);
  _DAT_809730a8 = 10;
  uVar1 = FUN_800f2fb0(0x2d);
  FUN_800efb20(s_AdMgrCtrl_80730c88,FUN_80104680,uVar1);
  _DAT_80973094 = FUN_800effe8(s_AdMgrCtrl_80730c94);
  _DAT_80973098 = FUN_800effe8(s_AdMgrCtrl_80730ca0);
  _DAT_809730a4 = FUN_800f2304();
  if (_DAT_809730a4 == 0) {
    FUN_800edcbc(s_addrmgr_init_c_80730cac,0xa3,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(_DAT_809730a4 + 0x38) = 0x2a0002;
  _DAT_8097309c = FUN_80611ff8(0xd);
  if (_DAT_8097309c == 0) {
    FUN_800edcbc(s_addrmgr_init_c_80730cbc,0xaf,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8097309c,s_ADDRMGR_addrmgr_sem_id_80730ccc,0);
  iVar6 = 1;
  puVar5 = (undefined4 *)&DAT_809728d4;
  puVar4 = (undefined4 *)&DAT_80975954;
  puVar3 = (undefined4 *)&DAT_80973044;
  do {
    *puVar3 = 0;
    *puVar4 = 0;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar6 < 0x12);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  _DAT_80974fe8 = 0x40;
  _DAT_809730b4 = 1;
  _DAT_809730b8 = 0xff;
  _DAT_809730c0 = 0;
  FUN_8032734c(0xd,0);
  FUN_801089ac();
  FUN_8010bdac();
  FUN_80109d14();
  FUN_801082c8();
  FUN_8010c7f0();
  FUN_80111554();
  FUN_8010e91c();
  FUN_80307a98();
  FUN_801077d0();
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80105c08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105c08(void)

{
  if (_DAT_80973090 != 2) {
    FUN_80307c84();
    _DAT_80973090 = 2;
  }
  FUN_80110bb0();
  return;
}


/* 0x80105c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105c5c(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_18;
  undefined1 local_14;

  FUN_805f2918(s_Addrmgr_Global_data_80730ce4);
  FUN_805f2918(s_age_interval____ld_80730cfc,_DAT_809730a8);
  FUN_805f2918(s_timer_interval____ld_80730d1c,_DAT_809730ac);
  pcVar2 = s_aggregatesConfigured___FALSE_80730d60;
  if (_DAT_809730c4 != 0) {
    pcVar2 = s_aggregatescOnfigured___TRUE_80730d3c;
  }
  FUN_805f2918(pcVar2);
  FUN_805f2918(s_max_vlans____d_80730d84,_DAT_809730b4);
  FUN_805f2918(s_max_mcasts____d_80730da4,_DAT_809730b8);
  iVar1 = FUN_800f72fc(s_addrmgrState_80730dc4,1,&local_18,0xc,0);
  if (iVar1 == 0) {
    FUN_805f2918(s_AddrmgrState_namespace_object_80730dd4);
    FUN_805f2918(s_ageTimerInterval____ld_80730df4,local_18);
    FUN_805f2918(s_initState____d_80730e10,local_14);
  }
  else {
    FUN_805f2918(s_Could_not_find_addrmgrState_name_80730e2c);
  }
  return;
}


/* 0x80105d80 */

uint FUN_80105d80(uint param_1)

{
  return param_1 & 0xfff;
}


/* 0x80105d88 */

bool FUN_80105d88(uint param_1)

{
  return param_1 >> 0xc == 0xdadad;
}


/* 0x80105da0 */

void FUN_80105da0(ushort param_1,ushort *param_2)

{
  *param_2 = param_1 & 0x1ff;
  return;
}


/* 0x80105db0 */

uint FUN_80105db0(uint param_1)

{
  return param_1 & 0xffff | 0xdadad000;
}


/* 0x80105e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80105e64(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  switch(param_1) {
  case 1:
    iVar5 = 0xadada;
    break;
  case 2:
    iVar5 = 0xcfcfc;
    break;
  case 3:
    iVar5 = 0xabaab;
    break;
  case 4:
    iVar5 = 0xcaccd;
    break;
  case 5:
    iVar5 = 0xaddcd;
  }
  uVar4 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = 0;
  do {
    if (-1 < (int)*(uint *)(iVar2 + -0x7f68a660)) {
      *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) | 0x80000000;
      break;
    }
    uVar4 = uVar4 + 1;
    iVar2 = iVar2 + 0x2c;
  } while ((int)uVar4 < 0x800);
  FUN_80621a38(_DAT_8097309c);
  if (uVar4 == 0x800) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = uVar4 * 0x2c;
    uVar3 = 0;
    *(undefined2 *)(iVar2 + -0x7f68a65c) = 0;
    *(uint *)(iVar2 + -0x7f68a660) =
         *(uint *)(iVar2 + -0x7f68a660) & 0xc0ffffff | (param_1 & 0x3f) << 0x18;
    puVar1 = (undefined4 *)(iVar2 + -0x7f68a658);
    *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xbf00003f;
    do {
      *puVar1 = 0;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    puVar1 = (undefined4 *)(uVar4 * 0x2c + -0x7f68a64c);
    do {
      *puVar1 = 0;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    puVar1 = (undefined4 *)(uVar4 * 0x2c + -0x7f68a640);
    do {
      *puVar1 = 0;
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 < 3);
    uVar4 = iVar5 << 0xc | uVar4;
  }
  return uVar4;
}


/* 0x80106088 */

void FUN_80106088(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  param_1 = param_1 & 0xfff;
  iVar1 = param_1 * 0x2c;
  uVar3 = 0;
  *(uint *)(iVar1 + -0x7f68a660) = *(uint *)(iVar1 + -0x7f68a660) & 0xbfffffff;
  puVar2 = (undefined4 *)(iVar1 + -0x7f68a658);
  *(undefined2 *)(iVar1 + -0x7f68a65c) = 0;
  *(uint *)(iVar1 + -0x7f68a660) = *(uint *)(iVar1 + -0x7f68a660) & 0xc000003f;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = (undefined4 *)(param_1 * 0x2c + -0x7f68a64c);
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = (undefined4 *)(param_1 * 0x2c + -0x7f68a640);
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  *(uint *)(param_1 * 0x2c + -0x7f68a660) = *(uint *)(param_1 * 0x2c + -0x7f68a660) & 0x7fffffff;
  return;
}


/* 0x801061d4 */

void FUN_801061d4(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  bVar1 = false;
  uVar5 = param_1 & 0xfff;
  uVar6 = param_1 >> 0xc;
  if ((*(short *)(uVar5 * 0x2c + -0x7f68a65c) != 0 && uVar6 != 0xfafaf) &&
     (uVar6 != 0xfbfbf && uVar6 != 0xffeff)) {
    FUN_80110bb0();
  }
  iVar2 = uVar5 * 0x2c + -0x7f68a658;
  uVar4 = param_2 & 0xffff;
  if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
  }
  if (uVar4 == 0) {
    uVar4 = param_2 & 0xffff;
    if (uVar4 != 0 && uVar4 < 0x61) {
      puVar3 = (uint *)((uVar4 - 1 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a658);
      *puVar3 = *puVar3 | 1 << (uVar4 - 1 & 0x1f);
    }
    bVar1 = true;
  }
  if (param_3 == 3) {
    iVar2 = uVar5 * 0x2c + -0x7f68a640;
    uVar4 = param_2 & 0xffff;
    if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar4 != 0) {
      iVar2 = uVar5 * 0x2c + -0x7f68a64c;
      uVar4 = param_2 & 0xffff;
      if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) goto LAB_80106840;
    }
    param_2 = param_2 & 0xffff;
    if (param_2 != 0 && param_2 < 0x61) {
      puVar3 = (uint *)((param_2 - 1 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a64c);
      *puVar3 = *puVar3 & ~(1 << (param_2 - 1 & 0x1f));
      puVar3 = (uint *)((param_2 - 1 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a640);
      uVar4 = *puVar3 | 1 << (param_2 - 1 & 0x1f);
      goto LAB_80106830;
    }
  }
  else {
    if (param_3 < 4) {
      if (param_3 != 1) goto LAB_80106840;
      iVar2 = uVar5 * 0x2c + -0x7f68a640;
      uVar4 = param_2 & 0xffff;
      if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        iVar2 = uVar5 * 0x2c + -0x7f68a64c;
        uVar4 = param_2 & 0xffff;
        if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar4 != 0) goto LAB_80106840;
      }
      uVar4 = param_2 & 0xffff;
      bVar1 = uVar4 != 0 && uVar4 < 0x61;
      if (uVar4 != 0 && uVar4 < 0x61) {
        puVar3 = (uint *)((uVar4 - 1 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a64c);
        uVar4 = *puVar3 | 1 << (uVar4 - 1 & 0x1f);
        goto LAB_801067f8;
      }
    }
    else {
      if (param_3 != 4) goto LAB_80106840;
      iVar2 = uVar5 * 0x2c + -0x7f68a640;
      uVar4 = param_2 & 0xffff;
      if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        iVar2 = uVar5 * 0x2c + -0x7f68a64c;
        uVar4 = param_2 & 0xffff;
        if ((iVar2 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + iVar2) & 1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar4 == 0) goto LAB_80106840;
      }
      uVar4 = param_2 & 0xffff;
      bVar1 = uVar4 != 0 && uVar4 < 0x61;
      if (uVar4 != 0 && uVar4 < 0x61) {
        puVar3 = (uint *)((uVar4 - 1 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a64c);
        uVar4 = *puVar3 & ~(1 << (uVar4 - 1 & 0x1f));
LAB_801067f8:
        *puVar3 = uVar4;
      }
    }
    if (bVar1) {
      uVar4 = (param_2 & 0xffff) - 1;
      puVar3 = (uint *)((uVar4 >> 5) * 4 + uVar5 * 0x2c + -0x7f68a640);
      uVar4 = *puVar3 & ~(1 << (uVar4 & 0x1f));
LAB_80106830:
      *puVar3 = uVar4;
    }
  }
  bVar1 = true;
LAB_80106840:
  if ((*(uint *)(uVar5 * 0x2c + -0x7f68a660) >> 0x1e & 1) != 0 && bVar1) {
    if (uVar6 == 0xcaccd) {
      FUN_80109d1c(param_1);
    }
    else if (uVar6 < 0xcacce) {
      if (uVar6 == 0xabaab) {
        FUN_80108fd4(param_1);
      }
    }
    else if (uVar6 == 0xcfcfc) {
      FUN_8010ba60(param_1);
    }
  }
  return;
}


/* 0x80106a34 */

uint FUN_80106a34(void)

{
  int in_v0;
  int *piVar1;
  int iVar2;
  int in_v1;
  uint uVar3;

  if ((in_v0 < 0) && (piVar1 = (int *)(in_v1 + -0x7f68a658), piVar1 != (int *)0x0)) {
    uVar3 = 0;
    do {
      if (*piVar1 != 0) {
        iVar2 = FUN_800eed0c(*piVar1);
        uVar3 = uVar3 * 0x20 + iVar2 + 1;
        if (uVar3 < 0x61) {
          return uVar3;
        }
        return 0xffffffff;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < 3);
  }
  return 0xffffffff;
}


/* 0x80106ad0 */

void FUN_80106ad0(uint param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1 >> 0xc;
  iVar1 = (param_1 & 0xfff) * 0x2c + -0x7f68a658;
  uVar3 = param_2 & 0xffff;
  if ((iVar1 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + iVar1) & 1 << (uVar3 - 1 & 0x1f);
  }
  if (uVar3 != 0) {
    param_2 = param_2 & 0xffff;
    iVar1 = (param_1 & 0xfff) * 0x2c;
    if (param_2 != 0 && param_2 < 0x61) {
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68a658);
      *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68a64c);
      *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + iVar1 + -0x7f68a640);
      *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
    }
    if ((*(uint *)(iVar1 + -0x7f68a660) >> 0x1e & 1) != 0) {
      if (uVar4 == 0xcaccd) {
        FUN_80109d1c(param_1);
      }
      else if (uVar4 < 0xcacce) {
        if (uVar4 == 0xabaab) {
          FUN_80108fd4(param_1);
        }
      }
      else if (uVar4 == 0xcfcfc) {
        FUN_8010ba60(param_1);
      }
    }
  }
  return;
}


/* 0x80106cc4 */

void FUN_80106cc4(uint param_1,int *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = param_1 & 0xfff;
  piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a658);
  param_1 = param_1 >> 0xc;
  if (param_2 == (int *)0x0 || piVar6 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar7 = 0;
    piVar4 = param_2;
    do {
      iVar3 = *piVar6;
      piVar6 = piVar6 + 1;
      if (*piVar4 != iVar3) {
        bVar1 = false;
        goto LAB_80106d4c;
      }
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar7 < 3);
    bVar1 = true;
  }
LAB_80106d4c:
  bVar1 = !bVar1;
  uVar7 = 0;
  piVar4 = (int *)(uVar8 * 0x2c + -0x7f68a658);
  piVar6 = param_2;
  do {
    iVar3 = *piVar6;
    piVar6 = piVar6 + 1;
    uVar7 = uVar7 + 1;
    *piVar4 = iVar3;
    piVar4 = piVar4 + 1;
  } while (uVar7 < 3);
  if (param_3 == 3) {
    if (!bVar1) {
      piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a640);
      bVar1 = false;
      if (param_2 != (int *)0x0 && piVar6 != (int *)0x0) {
        uVar7 = 0;
        piVar4 = param_2;
        do {
          iVar3 = *piVar6;
          piVar6 = piVar6 + 1;
          if (*piVar4 != iVar3) {
            bVar1 = false;
            goto LAB_80106f9c;
          }
          uVar7 = uVar7 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar7 < 3);
        bVar1 = true;
      }
LAB_80106f9c:
      bVar1 = !bVar1;
    }
    uVar7 = 0;
    piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a640);
    do {
      iVar3 = *param_2;
      param_2 = param_2 + 1;
      uVar7 = uVar7 + 1;
      *piVar6 = iVar3;
      piVar6 = piVar6 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar5 = (undefined4 *)(uVar8 * 0x2c + -0x7f68a64c);
    do {
      *puVar5 = 0;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < 3);
    goto LAB_80107134;
  }
  if (param_3 < 4) {
    if (param_3 == 1) {
      if (!bVar1) {
        piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a64c);
        bVar1 = false;
        if (param_2 != (int *)0x0 && piVar6 != (int *)0x0) {
          uVar7 = 0;
          piVar4 = param_2;
          do {
            iVar3 = *piVar6;
            piVar6 = piVar6 + 1;
            if (*piVar4 != iVar3) {
              bVar1 = false;
              goto LAB_801070ac;
            }
            uVar7 = uVar7 + 1;
            piVar4 = piVar4 + 1;
          } while (uVar7 < 3);
          bVar1 = true;
        }
LAB_801070ac:
        bVar1 = !bVar1;
      }
      uVar7 = 0;
      piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a64c);
      do {
        iVar3 = *param_2;
        param_2 = param_2 + 1;
        uVar7 = uVar7 + 1;
        *piVar6 = iVar3;
        piVar6 = piVar6 + 1;
      } while (uVar7 < 3);
      uVar7 = 0;
      puVar5 = (undefined4 *)(uVar8 * 0x2c + -0x7f68a640);
      do {
        *puVar5 = 0;
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 3);
    }
    goto LAB_80107134;
  }
  if (param_3 != 4) goto LAB_80107134;
  uVar7 = 0;
  if (!bVar1) {
    piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a64c);
    if (piVar6 == (int *)0x0) {
      bVar2 = false;
    }
    else {
      do {
        uVar7 = uVar7 + 1;
        if (*piVar6 != 0) {
          bVar2 = true;
          goto LAB_80106e2c;
        }
        piVar6 = piVar6 + 1;
      } while (uVar7 < 3);
      bVar2 = false;
    }
LAB_80106e2c:
    if (!bVar2) {
      piVar6 = (int *)(uVar8 * 0x2c + -0x7f68a640);
      uVar7 = 0;
      if (piVar6 == (int *)0x0) {
        bVar2 = false;
      }
      else {
        do {
          uVar7 = uVar7 + 1;
          if (*piVar6 != 0) {
            bVar2 = true;
            goto LAB_80106e90;
          }
          piVar6 = piVar6 + 1;
        } while (uVar7 < 3);
        bVar2 = false;
      }
LAB_80106e90:
      if (!bVar2) goto LAB_80106ea0;
    }
    bVar1 = true;
  }
LAB_80106ea0:
  uVar7 = 0;
  puVar5 = (undefined4 *)(uVar8 * 0x2c + -0x7f68a64c);
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar5 = (undefined4 *)(uVar8 * 0x2c + -0x7f68a640);
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
LAB_80107134:
  if ((bVar1) && ((*(uint *)(uVar8 * 0x2c + -0x7f68a660) >> 0x1e & 1) != 0)) {
    if (param_1 == 0xcaccd) {
      FUN_80109d1c();
    }
    else if (param_1 < 0xcacce) {
      if (param_1 == 0xabaab) {
        FUN_80108fd4();
      }
    }
    else if (param_1 == 0xcfcfc) {
      FUN_8010ba60();
    }
  }
  return;
}


/* 0x801071dc */

undefined4 FUN_801071dc(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort local_10 [4];

  if (param_1 >> 0xc == 0xdadad) {
    FUN_80105da0(param_1,local_10);
    uVar4 = 0;
    puVar3 = param_2;
    do {
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    uVar4 = (uint)local_10[0];
    uVar1 = 1;
    if (uVar4 != 0 && uVar4 < 0x61) {
      param_2[uVar4 - 1 >> 5] = param_2[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
      uVar1 = 1;
    }
  }
  else {
    iVar2 = (param_1 & 0xfff) * 0x2c;
    uVar1 = 0;
    if (*(int *)(iVar2 + -0x7f68a660) < 0) {
      uVar4 = 0;
      puVar3 = (undefined4 *)(iVar2 + -0x7f68a658);
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        uVar4 = uVar4 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      } while (uVar4 < 3);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x801072dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801072dc(uint param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_20 [5];
  undefined1 local_1b [11];

  puVar2 = (undefined1 *)0x0;
  if (_DAT_80973074 == 0) {
    return;
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrState_80730e60,1,auStack_20,0xc,0);
  if (iVar1 == 0) {
    if (param_1 == 2) {
      puVar2 = local_1b + 1;
    }
    else if (param_1 < 3) {
      if (param_1 == 1) {
        puVar2 = local_1b;
      }
    }
    else if (param_1 == 3) {
      puVar2 = local_1b + 2;
    }
    else if (param_1 == 4) {
      puVar2 = local_1b + 3;
    }
    if (param_2 == 0) {
      *puVar2 = 0;
    }
    else {
      *puVar2 = 1;
    }
    iVar1 = FUN_800f75d4(s_addrmgrState_80730e70,1,auStack_20,0xc);
    if (iVar1 == 0) goto LAB_801073d8;
  }
  FUN_800edcbc(s_addrmgr_interface_c_80730e80,0x339,0x102,PTR_s_internal_error_8072c904);
LAB_801073d8:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80107404 */

void FUN_80107404(void)

{
  FUN_8030d060();
  return;
}


/* 0x80107424 */

void FUN_80107424(undefined2 param_1)

{
  FUN_8030d028(param_1);
  return;
}


/* 0x80107444 */

undefined4 FUN_80107444(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_resc;

  if (param_1 == 0xb) {
    local_resc = param_4;
    uVar1 = FUN_80108738(param_2,param_3,&local_resc);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80107480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80107480(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((0 < param_1) && (uVar1 = 0, param_1 <= _DAT_80974fe8)) {
    uVar1 = *(undefined4 *)(param_1 * 4 + -0x7f68b010);
  }
  return uVar1;
}


/* 0x801074b8 */

void FUN_801074b8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  if (param_2 == 2) {
    uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar3 = uVar2;
  }
  else {
    uVar2 = 1;
    uVar3 = 0x60;
  }
  for (; (int)uVar2 <= (int)uVar3; uVar2 = uVar2 + 1) {
    iVar1 = FUN_80107424(uVar2 & 0xffff);
    iVar4 = iVar4 + iVar1;
  }
  FUN_805f2918(s_Total_Learns____d_80730ea0,iVar4);
  return;
}


/* 0x80107560 */

undefined4 FUN_80107560(void)

{
  FUN_801126f8();
  return 1;
}


/* 0x80107580 */

undefined4 FUN_80107580(void)

{
  FUN_801127ac();
  return 1;
}


/* 0x801075a0 */

void FUN_801075a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  FUN_805f2918(s_PortsetDesc__Vlan_Bound_Type_typ_80730f8c);
  if (param_1 == 0) {
    param_1 = 0;
    iVar5 = 0x800;
  }
  else {
    iVar5 = param_1 + 1;
  }
  if ((int)param_1 <= iVar5) {
    iVar4 = param_1 * 0x2c;
    do {
      if (-1 < (int)*(uint *)(iVar4 + -0x7f68a660)) goto LAB_80107798;
      switch(*(uint *)(iVar4 + -0x7f68a660) >> 0x18 & 0x3f) {
      case 1:
        pcVar3 = s_VLAN_80730fcc;
        iVar1 = 0xadada;
        goto LAB_801076e4;
      case 2:
        pcVar3 = s_MCAST_80730fd8;
        break;
      case 3:
        pcVar3 = s_DPATH_80730fe4;
        break;
      case 4:
        pcVar3 = s_FILTER_80730ff0;
        break;
      case 5:
        pcVar3 = s_TRUNK_80730ffc;
        break;
      case 6:
        pcVar3 = (char *)0x80731008;
        break;
      case 7:
        pcVar3 = s_NONMESH_80731014;
        break;
      case 8:
        pcVar3 = s_MESHPATH_80731020;
        break;
      default:
        pcVar3 = s_UNKNOWN_8073102c;
        iVar1 = 0xfeca1;
        goto LAB_801076e4;
      }
      iVar1 = 0xcfcfc;
LAB_801076e4:
      uVar2 = 0x4e;
      if ((*(uint *)(iVar4 + -0x7f68a660) >> 0x1e & 1) != 0) {
        uVar2 = 0x59;
      }
      FUN_805f2918(s_0x_8x___3d__c__s__3d_80731038,iVar1 << 0xc | param_1,
                   *(undefined2 *)(iVar4 + -0x7f68a65c),uVar2,pcVar3,
                   (*(uint *)(iVar4 + -0x7f68a660) & 0xffffff) >> 6);
      for (iVar1 = FUN_80402150(iVar4 + -0x7f68a658); iVar1 < 0x18; iVar1 = iVar1 + 1) {
        FUN_805f2918(&DAT_80731054);
      }
      FUN_80402150(iVar4 + -0x7f68a64c);
      FUN_805f2918(&DAT_80731058);
LAB_80107798:
      param_1 = param_1 + 1;
      iVar4 = iVar4 + 0x2c;
    } while ((int)param_1 <= iVar5);
  }
  return;
}


/* 0x801077d0 */

void FUN_801077d0(void)

{
  FUN_800f4d4c(s_portsetDescriptorShow_80677af0,s_Display_contents_of_a_portset_de_80677b08);
  FUN_800f4d4c(s_addrmgrTrunkInfoShow_80677b70,s_Display_addrmgr_info_on_trunks_80677b88);
  FUN_800f4d4c(s_addrmgrMeshInfoShow_80677bc0,s_Display_addrmgr_info_on_meshs_80677bd4);
  FUN_800f4d4c(s_addrmgrVlanInfoShow_80677c5c,s_Display_addrmgr_info_on_vlan_80677c70);
  FUN_800f4d4c(s_addrmgrPortInfoShow_80677ca4,s_Display_addrmgr_info_on_port_80677cb8);
  FUN_800f4d4c(s_addrmgrProbeInfoShow_80677cec,s_Display_addrmgr_info_on_probe_po_80677d04);
  FUN_800f4d4c(s_addrmgrMcastInfoShow_80677c08,s_Display_addrmgr_info_on_multicas_80677c20);
  FUN_800f4d4c(s_addrmgrFilterInfoShow_80677d40,s_Display_addrmgr_info_on_filters_80677d58);
  FUN_800f4d4c(s_addrmgrDatapathDescsShow_80677b2c,s_Display_addrmgr_info_on_datapath_80677b48);
  FUN_800f4d4c(s_addrmgrFeaturesInfoShow_80677d90,s_Display_addrmgr_info_on_features_80677da8);
  FUN_800f4d4c(s_addrmgrCOSInfoShow_80677de4,s_Display_addrmgr_info_on_COS_80677df8);
  FUN_800f4d4c(s_addrmgrPortSecurityInfoShow_80677e28,s_Display_addrmgr_info_on_port_sec_80677e44);
  FUN_800f4d4c(s_addrmgrRLInfoShow_80677e88,s_Display_addrmgr_info_on_rate_lim_80677e9c);
  FUN_800f4d4c(s_addrmgrMoveList_80677ed4,s_L2_move_list_80677ee4);
  FUN_80162440(s_addrmgrMcastInfoShow_80677c08,s_Display_addrmgr_info_on_multicas_80677c20,
               s_ADDRMGRMcastinfoshow_80677c44,FUN_8010bde0);
  FUN_80162440(s_addrmgrFilterInfoShow_80677d40,s_Display_addrmgr_info_on_filters_80677d58,
               s_ADDRMGRFilterinfoshow_80677d78,FUN_80109d74);
  FUN_80162440(s_addrmgrFeaturesInfoShow_80677d90,s_Display_addrmgr_info_on_features_80677da8,
               s_ADDRMGRFEATURESinfoshow_80677dcc,FUN_801098f4);
  FUN_80162440(s_addrmgrCOSInfoShow_80677de4,s_Display_addrmgr_info_on_COS_80677df8,
               s_ADDRMGRCOSinfoshow_80677e14,FUN_80108758);
  FUN_80162440(s_addrmgrPortSecurityInfoShow_80677e28,s_Display_addrmgr_info_on_port_sec_80677e44,
               s_ADDRMGRPORTSECurityinfoshow_80677e6c,FUN_8010e9b8);
  FUN_80162440(s_addrmgrTrunkInfoShow_80677b70,s_Display_addrmgr_info_on_trunks_80677b88,
               s_ADDRMGRTrunkinfoshow_80677ba8,FUN_8010fcd0);
  FUN_80162440(s_addrmgrMeshInfoShow_80677bc0,s_Display_addrmgr_info_on_meshs_80677bd4,
               s_ADDRMGRMeshinfoshow_80677bf4,&LAB_8010c128);
  FUN_80162440(s_addrmgrVlanInfoShow_80677c5c,s_Display_addrmgr_info_on_vlan_80677c70,
               s_ADDRMGRVlaninfoshow_80677c90,FUN_80111ff0);
  FUN_80162440(s_addrmgrPortInfoShow_80677ca4,s_Display_addrmgr_info_on_port_80677cb8,
               s_ADDRMGRPortinfoshow_80677cd8,FUN_8010d268);
  FUN_80162440(s_addrmgrProbeInfoShow_80677cec,s_Display_addrmgr_info_on_probe_po_80677d04,
               s_ADDRMGRProbeinfoshow_80677d28,FUN_8010de8c);
  FUN_80162440(s_addrmgrMoveList_80677ed4,s_L2_move_list_80677ee4,s_ADDRMGRMOVEList_80677ef4,
               FUN_80112934);
  FUN_80162348(&PTR_s_MACSlearnt_80730f68);
  FUN_80162348(&PTR_s_DISABLE_LEARNS_80730ec0);
  FUN_80162348(&PTR_s_ENABLE_LEARNS_80730f14);
  FUN_8030fc24();
  return;
}


/* 0x80107b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107b50(uint *param_1,uint *param_2)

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
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  do {
    uVar5 = (uint)uVar6;
    if ((param_1 == (uint *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_1[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
    }
    if (uVar5 != 0) {
      if (uVar6 < 0x31) {
        sVar2 = 0;
      }
      else {
        sVar2 = uVar6 - 0x30;
      }
      FUN_8010eeb4(sVar2,local_28);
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
      uVar5 = (uint)uVar6;
      if (uVar5 != 0 && uVar5 < 0x61) {
        param_2[uVar5 - 1 >> 5] = param_2[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x61);
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80107cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107cec(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80614f78();
  FUN_800f2dd8(_DAT_8097309c,uVar1);
  return;
}


/* 0x80107d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107d20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 1) {
    uVar2 = 0x802a0027;
  }
  else {
    if (param_1 != 3) goto LAB_80107d88;
    uVar2 = 0x802a0028;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
LAB_80107d88:
  FUN_800ecd04(iVar1,2);
  uVar2 = FUN_800ecd24(iVar1,1,0x10);
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_3;
  FUN_805e4eb0(uVar2,param_2,0x10);
  uVar2 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar2);
  return;
}


/* 0x80107e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107e04(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a0029;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
  *puVar3 = param_2;
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x80107eac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80107eac(int param_1,int *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int local_a8;
  undefined1 local_a4 [64];
  undefined1 auStack_64 [68];

  iVar4 = *param_2;
  uVar1 = *(undefined1 *)(param_2 + 3);
  uVar2 = *(undefined1 *)((int)param_2 + 0xd);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (iVar4 != 5) goto LAB_80107fe8;
  iVar4 = FUN_800f72fc(s_addrmgrTosCos_80731068,1,&local_a8,0x84,0);
  if (iVar4 != 0) {
    FUN_800edcbc(s_addrmgr_cos_c_80731078,0x155,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_1 == 1) {
    if (param_3 == 3) {
LAB_80107f68:
      local_a4[param_4] = uVar1;
      auStack_64[param_4] = uVar2;
    }
  }
  else {
    if (param_3 == 3) goto LAB_80107f68;
    puVar3 = local_a4;
    do {
      *puVar3 = 0xff;
      puVar3 = puVar3 + 1;
      auStack_64[param_4] = 0xff;
    } while (puVar3 < auStack_64);
  }
  local_a8 = param_3;
  iVar4 = FUN_800f75d4(s_addrmgrTosCos_80731088,1,&local_a8,0x84);
  if (iVar4 != 0) {
    FUN_800edcbc(s_addrmgr_cos_c_80731098,0x178,0x102,PTR_s_internal_error_8072c904);
  }
LAB_80107fe8:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80108020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108020(uint param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [2];
  undefined1 auStack_13e [294];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_805f2cf0(auStack_160,s__s_ld_807310a8,s_addrmgrLportsCos_807310b0);
  iVar1 = FUN_800f72fc(auStack_160,1,auStack_140,0x128,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_cos_c_807310c4,0x1a5,0x102,PTR_s_internal_error_8072c904);
  }
  auStack_13e[((param_1 & 0xffff) + (((param_1 & 0xffff) + 0x24) / 0x25 - 1) * -0x25 + -1) * 8] =
       param_2;
  iVar1 = FUN_800f75d4(auStack_160,1,auStack_140,0x128);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_cos_c_807310d4,0x1af,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80108160 */

void FUN_80108160(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_1e8 [32];
  undefined2 local_1c8;
  undefined1 local_1c6 [294];
  undefined4 local_a0;
  undefined1 local_9c [64];
  undefined1 local_5c [64];
  undefined1 auStack_1c [4];

  puVar3 = local_5c;
  puVar5 = local_9c;
  local_a0 = 1;
  do {
    *puVar5 = 0xff;
    *puVar3 = 0xff;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  } while (puVar3 < auStack_1c);
  iVar1 = FUN_800f7180(s_addrmgrTosCos_807310e4,1,&local_a0,0x84,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_cos_c_807310f4,0x269,0x102,PTR_s_internal_error_8072c904);
  }
  uVar8 = 1;
  iVar1 = 0;
  do {
    FUN_805f2cf0(auStack_1e8,s__s_ld_80731104,s_addrmgrLportsCos_8073110c,uVar8);
    uVar7 = 0;
    puVar4 = &local_1c8;
    do {
      uVar6 = iVar1 + uVar7 + 1;
      if ((uVar6 & 0xffff) < 0x61) {
        *puVar4 = (short)uVar6;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 3) = 0xff;
        *(undefined1 *)(puVar4 + 2) = 0xff;
      }
      else {
        *puVar4 = 0;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 3) = 0;
        *(undefined1 *)(puVar4 + 2) = 0;
      }
      uVar7 = uVar7 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar7 < 0x25);
    iVar2 = FUN_800f7180(auStack_1e8,1,&local_1c8,0x128,0);
    if (iVar2 != 0) {
      FUN_800edcbc(s_addrmgr_cos_c_80731120,0x28e,0x102,PTR_s_internal_error_8072c904);
    }
    uVar8 = uVar8 + 1;
    iVar1 = iVar1 + 0x25;
  } while (uVar8 < 4);
  return;
}


/* 0x801082c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801082c8(void)

{
  int iVar1;

  iVar1 = 1;
  do {
    *(undefined1 *)(iVar1 + -0x7f68b85c) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x61);
  _DAT_80974f64 = 1;
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + -0x7f68b098) = 0xff;
    (&DAT_80974f69)[iVar1] = 0xff;
    iVar1 = iVar1 + 2;
  } while (iVar1 < 0x80);
  return;
}


/* 0x80108328 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108328(ushort param_1,undefined1 param_2)

{
  if (_DAT_8097304c != 0) {
    FUN_80108020(param_1,param_2);
  }
  if (_DAT_8097595c == 0) {
    if (_DAT_809728dc != 0) {
      FUN_8030fac0(param_1,param_2);
    }
  }
  else {
    FUN_80107e04(param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x809747a4) = param_2;
  return;
}


/* 0x801083b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801083b8(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = *(undefined1 *)((int)param_1 + 0xd);
  if (*param_1 != 5) {
    return 0;
  }
  iVar3 = param_1[1];
  iVar4 = 0;
  if (iVar3 == 2) {
    if (_DAT_80974f64 == 2) {
      return 0;
    }
    DAT_80731060 = DAT_80731060 + 8;
  }
  else {
    if (iVar3 != 3) {
      return 0;
    }
    iVar4 = param_1[2];
    if (7 < *(byte *)(param_1 + 3)) {
      return 0;
    }
    iVar2 = iVar4 * 2;
    if (_DAT_80974f64 == 2) {
      return 0;
    }
    if (*(char *)(iVar2 + -0x7f68b098) != -1) {
      return 0;
    }
    *(byte *)(iVar2 + -0x7f68b098) = *(byte *)(param_1 + 3);
    (&DAT_80974f69)[iVar2] = uVar1;
    DAT_80731064 = DAT_80731064 + 1;
    DAT_80731060 = DAT_80731060 + 1;
  }
  _DAT_80974f64 = iVar3;
  if (_DAT_8097304c != 0) {
    FUN_80107eac(1,param_1,param_1[1],iVar4);
  }
  if (_DAT_8097595c == 0) {
    if (_DAT_809728dc != 0) {
      FUN_8030fae4(param_1,iVar4);
    }
  }
  else {
    FUN_80107d20(1,param_1,iVar4);
  }
  return 1;
}


/* 0x8010853c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010853c(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;

  *(undefined1 *)(param_1 + 3) = 0xff;
  *(undefined1 *)((int)param_1 + 0xd) = 0xff;
  if (*param_1 != 5) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 == 1) {
    return;
  }
  if (iVar1 == 2) {
    if (_DAT_80974f64 != 2) {
      return;
    }
    _DAT_80974f64 = 1;
    if (_DAT_8097304c != 0) {
      FUN_80107eac(3,param_1,1,0);
    }
    DAT_80731060 = DAT_80731060 + -8;
    if (_DAT_8097595c != 0) {
      FUN_80107d20(3,param_1,0);
      return;
    }
    if (_DAT_809728dc == 0) {
      return;
    }
    iVar1 = 0;
    cVar3 = '\0';
    uVar4 = 0;
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    iVar1 = param_1[2];
    iVar2 = iVar1 * 2;
    if (_DAT_80974f64 != 3) {
      return;
    }
    cVar3 = *(char *)(iVar2 + -0x7f68b098);
    if (cVar3 == -1) {
      return;
    }
    uVar4 = (&DAT_80974f69)[iVar2];
    *(undefined1 *)(iVar2 + -0x7f68b098) = 0xff;
    (&DAT_80974f69)[iVar2] = 0xff;
    DAT_80731064 = DAT_80731064 + -1;
    if (DAT_80731064 == 0) {
      _DAT_80974f64 = 1;
    }
    if (_DAT_8097304c != 0) {
      FUN_80107eac(3,param_1,_DAT_80974f64,iVar1);
    }
    DAT_80731060 = DAT_80731060 + -1;
    if (_DAT_8097595c != 0) {
      FUN_80107d20(3,param_1,iVar1);
      return;
    }
    if (_DAT_809728dc == 0) {
      return;
    }
  }
  FUN_8030fb04(param_1,iVar1,cVar3,uVar4);
  return;
}


/* 0x80108738 */

void FUN_80108738(void)

{
  FUN_8030fb2c();
  return;
}


/* 0x80108758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108758(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;

  FUN_805f2918(s_COS_Object_index_priority_dscpPo_80731130);
  FUN_805f2918(s__________________________________80731160);
  if (_DAT_80974f64 == 2) {
    FUN_805f2918(s_Type_of_Service__Ip_Precedence_M_80731190);
  }
  else {
    uVar2 = 0;
    if (_DAT_80974f64 == 3) {
      pcVar1 = &DAT_80974f69;
      iVar3 = 0;
      do {
        if ((*(char *)(iVar3 + -0x7f68b098) != -1) || (*pcVar1 != -1)) {
          FUN_805f2918(s_Codepoint__2ld__d__d_807311b8,uVar2,*(char *)(iVar3 + -0x7f68b098),*pcVar1)
          ;
        }
        pcVar1 = pcVar1 + 2;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 2;
      } while (uVar2 < 0x40);
    }
  }
  return;
}


/* 0x80108840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108840(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar4 = 0x802a001e;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_801088e4;
    uVar4 = 0x802a001d;
  }
  else {
    if (param_1 != 3) goto LAB_801088e4;
    uVar4 = 0x802a001f;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
LAB_801088e4:
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_2;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = param_5;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar3 = param_3;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,0xc);
  uVar5 = 0;
  do {
    uVar4 = *param_4;
    param_4 = param_4 + 1;
    uVar5 = uVar5 + 1;
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x801089ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801089ac(void)

{
  int iVar1;

  iVar1 = 0x2d0;
  do {
    *(undefined4 *)(iVar1 + -0x7f68bbbc) = 0;
    iVar1 = iVar1 + -4;
  } while (-1 < iVar1);
  _DAT_8092a570 = 1;
  DAT_807311f0 = 1;
  return;
}


/* 0x801089e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801089e4(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_100 [184];
  int local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined4 local_3c [3];
  undefined1 auStack_30 [32];

  uVar4 = 0;
  puVar3 = local_3c;
  do {
    uVar1 = *param_3;
    param_3 = param_3 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  local_48 = param_1;
  local_44 = param_4;
  local_40 = param_2;
  FUN_805f2cf0(auStack_30,s__s_ld_807311f4,s_addrmgrDatapathDesc_807311fc,param_1);
  iVar2 = FUN_800f7180(auStack_30,1,&local_48,0x18,0);
  if (iVar2 != 0) {
    FUN_800edcbc(s_addrmgr_datapath_c_80731210,0x8e,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = FUN_800f72fc(s_addrmgrActiveDatapathDescs_80731224,1,auStack_100,0xb5,0);
  if (iVar2 == 0) {
    auStack_100[param_1] = 1;
    iVar2 = FUN_800f75d4(s_addrmgrActiveDatapathDescs_80731240,1,auStack_100,0xb5);
    if (iVar2 == 0) goto LAB_80108af8;
  }
  FUN_800edcbc(s_addrmgr_datapath_c_8073125c,0x9e,0x102,PTR_s_internal_error_8072c904);
LAB_80108af8:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80108b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108b20(undefined4 param_1,undefined2 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined2 local_48;
  undefined4 local_44 [3];
  undefined1 auStack_38 [32];

  FUN_805f2cf0(auStack_38,s__s_ld_80731270,s_addrmgrDatapathDesc_80731278,param_1);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(auStack_38,1,auStack_50,0x18,0);
  uVar4 = 0;
  if (iVar1 == 0) {
    puVar3 = local_44;
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    local_4c = param_4;
    local_48 = param_2;
    iVar1 = FUN_800f75d4(auStack_38,1,auStack_50,0x18);
    if (iVar1 == 0) goto LAB_80108bfc;
  }
  FUN_800edcbc(s_addrmgr_datapath_c_8073128c,0xcf,0x102,PTR_s_internal_error_8072c904);
LAB_80108bfc:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80108c2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108c2c(int param_1)

{
  int iVar1;
  undefined1 auStack_e8 [184];
  undefined1 auStack_30 [32];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrActiveDatapathDescs_807312a0,1,auStack_e8,0xb5,0);
  if (iVar1 == 0) {
    auStack_e8[param_1] = 0;
    iVar1 = FUN_800f75d4(s_addrmgrActiveDatapathDescs_807312bc,1,auStack_e8,0xb5);
    if (iVar1 == 0) goto LAB_80108cb4;
  }
  FUN_800edcbc(s_addrmgr_datapath_c_807312d8,0xfb,0x102,PTR_s_internal_error_8072c904);
LAB_80108cb4:
  FUN_80621a38(_DAT_8097309c);
  FUN_805f2cf0(auStack_30,s__s_ld_807312ec,s_addrmgrDatapathDesc_807312f4,param_1);
  FUN_800f74a4(auStack_30,1);
  return;
}


/* 0x80108d08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80108d08(uint param_1,undefined2 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;

  param_1 = param_1 & 0xfff;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar3 = _DAT_8092a570 << 2;
  uVar5 = _DAT_8092a570;
  if (_DAT_8092a570 < 0xb5) {
    do {
      if (*(int *)(iVar3 + -0x7f68bbbc) == 0) break;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar5 < 0xb5);
    if (uVar5 < 0xb5) {
      *(undefined4 *)(uVar5 * 4 + -0x7f68bbbc) = 1;
      iVar3 = param_1 * 0x2c;
      _DAT_8092a570 = uVar5 + 1;
      *(undefined2 *)(iVar3 + -0x7f68a65c) = param_2;
      piVar2 = (int *)(iVar3 + -0x7f68a640);
      *(uint *)(iVar3 + -0x7f68a660) =
           *(uint *)(iVar3 + -0x7f68a660) & 0xff00003f | (uVar5 & 0x3ffff) << 6 | 0x40000000;
      uVar6 = 4;
      if (piVar2 == (int *)0x0) {
        bVar1 = false;
      }
      else {
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          if (*piVar2 != 0) {
            bVar1 = true;
            goto LAB_80108eb0;
          }
          piVar2 = piVar2 + 1;
        } while (uVar4 < 3);
        bVar1 = false;
      }
LAB_80108eb0:
      if (bVar1) {
        uVar6 = 3;
      }
      piVar2 = (int *)(param_1 * 0x2c + -0x7f68a64c);
      uVar4 = 0;
      if (piVar2 == (int *)0x0) {
        bVar1 = false;
      }
      else {
        do {
          uVar4 = uVar4 + 1;
          if (*piVar2 != 0) {
            bVar1 = true;
            goto LAB_80108f14;
          }
          piVar2 = piVar2 + 1;
        } while (uVar4 < 3);
        bVar1 = false;
      }
LAB_80108f14:
      if (bVar1) {
        uVar6 = 1;
      }
      FUN_80621a38(_DAT_8097309c);
      if (_DAT_8097305c != 0) {
        FUN_801089e4(uVar5,param_2,param_1 * 0x2c + -0x7f68a658,uVar6);
      }
      if (_DAT_8097596c != 0) {
        FUN_80108840(1,uVar5,param_2,param_1 * 0x2c + -0x7f68a658,uVar6);
      }
      return 1;
    }
  }
  iVar3 = param_1 * 0x2c;
  *(undefined2 *)(iVar3 + -0x7f68a65c) = param_2;
  *(uint *)(iVar3 + -0x7f68a660) = *(uint *)(iVar3 + -0x7f68a660) & 0xbf00003f;
  FUN_80621a38(_DAT_8097309c);
  return 0;
}


/* 0x80108fd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108fd4(uint param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;

  param_1 = param_1 & 0xfff;
  uVar5 = 4;
  piVar2 = (int *)(param_1 * 0x2c + -0x7f68a640);
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_80109048;
      }
      piVar2 = piVar2 + 1;
    } while (uVar3 < 3);
    bVar1 = false;
  }
LAB_80109048:
  if (bVar1) {
    uVar5 = 3;
  }
  piVar2 = (int *)(param_1 * 0x2c + -0x7f68a64c);
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_801090ac;
      }
      piVar2 = piVar2 + 1;
    } while (uVar3 < 3);
    bVar1 = false;
  }
LAB_801090ac:
  if (bVar1) {
    uVar5 = 1;
  }
  if (_DAT_8097305c != 0) {
    iVar4 = param_1 * 0x2c;
    FUN_80108b20((*(uint *)(iVar4 + -0x7f68a660) & 0xffffff) >> 6,
                 *(undefined2 *)(iVar4 + -0x7f68a65c),iVar4 + -0x7f68a658,uVar5);
  }
  if (_DAT_8097596c != 0) {
    iVar4 = param_1 * 0x2c;
    FUN_80108840(2,(*(uint *)(iVar4 + -0x7f68a660) & 0xffffff) >> 6,
                 *(undefined2 *)(iVar4 + -0x7f68a65c),iVar4 + -0x7f68a658,uVar5);
  }
  return;
}


/* 0x80109180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109180(uint param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (param_1 & 0xfff) * 0x2c;
  uVar1 = *(uint *)(iVar2 + -0x7f68a660);
  uVar3 = (uVar1 & 0xffffff) >> 6;
  if (uVar3 == 0) {
    *(uint *)(iVar2 + -0x7f68a660) = uVar1 & 0xbfffffff;
    *(undefined2 *)(iVar2 + -0x7f68a65c) = 0;
  }
  else {
    *(uint *)(iVar2 + -0x7f68a660) = uVar1 & 0xbfffffff;
    *(undefined2 *)(iVar2 + -0x7f68a65c) = 0;
    *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xff00003f;
    if (_DAT_8097305c != 0) {
      FUN_80108c2c(uVar3,param_2,iVar2 + -0x7f68a658,4);
    }
    if (_DAT_8097596c != 0) {
      FUN_80108840(3,uVar3,param_2,iVar2 + -0x7f68a658,4);
    }
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    uVar1 = _DAT_8092a570;
    *(undefined4 *)(uVar3 * 4 + -0x7f68bbbc) = 0;
    if (uVar3 < uVar1) {
      _DAT_8092a570 = uVar3;
    }
    FUN_80621a38(_DAT_8097309c);
  }
  return;
}


/* 0x801092fc */

void FUN_801092fc(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uStack_c0;
  undefined1 local_bf [180];
  undefined1 auStack_b [3];

  puVar2 = local_bf;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < auStack_b);
  iVar1 = FUN_800f7180(s_addrmgrActiveDatapathDescs_80731308,1,&uStack_c0,0xb5,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_datapath_c_80731324,0x1ef,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x80109368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109368(void)

{
  uint uVar1;
  int iVar2;

  FUN_805f2918(s_Addrmgr_Datapath_Descriptors_Inf_80731338);
  uVar1 = 1;
  iVar2 = 4;
  FUN_805f2918(s_First_free_index____ld_8073135c,_DAT_8092a570);
  FUN_805f2918(s_Used_Entries__80731378);
  do {
    if (*(int *)(iVar2 + -0x7f68bbbc) == 1) {
      FUN_805f2918(&DAT_8073138c,uVar1);
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 0xb5);
  FUN_805f2918(&DAT_80731394);
  return;
}


/* 0x80109420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109420(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a0026;
  FUN_800ecd04(iVar1,3);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_1;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = param_2;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar3 = param_3;
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x801094ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801094ec(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_1c [3];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrFeatures_807313a0,1,&local_28,0x14,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_features_c_807313b0,0x53,0x102,PTR_s_internal_error_8072c904);
  }
  switch(param_1) {
  case 1:
    local_28 = param_2;
    break;
  case 2:
    local_27 = param_2;
    break;
  case 3:
    local_26 = param_2;
    break;
  case 4:
    local_24 = param_2;
    break;
  case 5:
    local_23 = param_2;
    break;
  case 0x10:
    uVar5 = 0;
    puVar4 = local_1c;
    puVar3 = (undefined4 *)&DAT_8097473c;
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 2);
  }
  iVar1 = FUN_800f75d4(s_addrmgrFeatures_807313c4,1,&local_28,0x14);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_features_c_807313d4,0xa1,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x80109628 */

void FUN_80109628(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_18;
  undefined4 local_14 [3];

  uVar3 = 0;
  puVar2 = local_14;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  local_1c = 0;
  local_1b = 0;
  local_1a = 0;
  local_18 = 0;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 2);
  iVar1 = FUN_800f7180(s_addrmgrFeatures_807313e8,1,&local_20,0x14,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_features_c_807313f8,0xc6,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x801096b8 */

/* WARNING: Removing unreachable block (ram,0x80109864) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801096b8(undefined4 param_1,int param_2,ushort param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  switch(param_1) {
  case 1:
    if (param_2 == 0) {
      DAT_80974730 = 0;
    }
    else {
      DAT_80974730 = 1;
    }
    break;
  case 2:
    if (param_2 == 0) {
      DAT_80974731 = 0;
    }
    else {
      DAT_80974731 = 1;
    }
    break;
  case 3:
    DAT_80974732 = param_2 != 0;
    uVar3 = 10;
    iVar5 = param_2;
    goto LAB_80109898;
  case 4:
    if (param_2 == 0) {
      DAT_80974734 = 0;
    }
    else {
      DAT_80974734 = 1;
    }
    break;
  case 5:
    if (param_2 == 0) {
      DAT_80974735 = 0;
    }
    else {
      DAT_80974735 = 1;
    }
    break;
  case 0x10:
    uVar4 = (uint)param_3;
    if (param_2 == 0) {
      if (uVar4 != 0 && uVar4 < 0x41) {
        puVar2 = (uint *)(&DAT_8097473c + (uVar4 - 1 >> 5) * 4);
        uVar4 = *puVar2 & ~(1 << (uVar4 - 1 & 0x1f));
        goto LAB_80109850;
      }
    }
    else if (uVar4 != 0 && uVar4 < 0x41) {
      puVar2 = (uint *)(&DAT_8097473c + (uVar4 - 1 >> 5) * 4);
      uVar4 = *puVar2 | 1 << (uVar4 - 1 & 0x1f);
LAB_80109850:
      *puVar2 = uVar4;
    }
    uVar4 = 0;
    piVar1 = (int *)&DAT_8097473c;
    do {
      uVar4 = uVar4 + 1;
      if (*piVar1 != 0) {
        iVar5 = 1;
        goto LAB_80109894;
      }
      piVar1 = piVar1 + 1;
    } while (uVar4 < 2);
    iVar5 = 0;
LAB_80109894:
    uVar3 = 0xb;
LAB_80109898:
    FUN_8032734c(uVar3,iVar5);
  }
  if (_DAT_80973064 != 0) {
    FUN_801094ec(param_1,param_2,param_3);
  }
  if (_DAT_80975974 != 0) {
    FUN_80109420(param_1,param_2,param_3);
  }
  return;
}


/* 0x801098f4 */

/* WARNING: Removing unreachable block (ram,0x80109a64) */

void FUN_801098f4(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  char local_28 [4];
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;

  local_28 = (char  [4])s_Enabled_8073140c._0_4_;
  local_24 = (char  [4])s_Enabled_8073140c._4_4_;
  local_20 = (char  [4])s_Disabled_80731414._0_4_;
  local_1c = (char  [4])s_Disabled_80731414._4_4_;
  local_18 = s_Disabled_80731414[8];
  FUN_805f2918(s_Per_Box_Features__80731420);
  pcVar2 = local_20;
  if (DAT_80974730 != '\0') {
    pcVar2 = local_28;
  }
  FUN_805f2918(s_VlanSupport____s_80731434,pcVar2);
  pcVar2 = local_28;
  if (DAT_80974731 == '\0') {
    pcVar2 = local_20;
  }
  FUN_805f2918(s_VlanIngressFilter____s_80731458,pcVar2);
  pcVar2 = local_28;
  if (DAT_80974732 == '\0') {
    pcVar2 = local_20;
  }
  FUN_805f2918(s_CopyUnknownIpMcastsToCpu____s_8073147c,pcVar2);
  pcVar2 = local_28;
  if (DAT_80974734 == '\0') {
    pcVar2 = local_20;
  }
  FUN_805f2918(s_STP____s_807314a0,pcVar2);
  pcVar2 = local_28;
  if (DAT_80974735 == '\0') {
    pcVar2 = local_20;
  }
  uVar4 = 1;
  FUN_805f2918(s_MSTP____s_807314c4,pcVar2);
  uVar3 = 1;
  FUN_805f2918(s_Per_vlan_features__807314e8);
  do {
    iVar1 = FUN_800ade50(uVar3);
    if (iVar1 != 0) {
      FUN_805f2918(s_Vlan__d_80731500,uVar3);
      if (uVar3 == 0 || 0x40 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(&DAT_8097473c + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
      }
      pcVar2 = local_28;
      if (uVar3 == 0) {
        pcVar2 = local_20;
      }
      FUN_805f2918(s_IGMP____s_8073150c,pcVar2);
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x41);
  FUN_805f2918(&DAT_80731524);
  return;
}


/* 0x80109b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109b20(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,int param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar4 = 0x802a0024;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_80109bcc;
    uVar4 = 0x802a0023;
  }
  else {
    if (param_1 != 3) goto LAB_80109bcc;
    uVar4 = 0x802a0025;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
LAB_80109bcc:
  FUN_800ecd04(iVar1,6);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_2;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = param_3;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar3 = param_4;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar2 = param_5;
  uVar4 = FUN_800ecd24(iVar1,5,6);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,6,0xc);
  if (param_6 != 0) {
    FUN_805e4eb0(uVar4,param_6,6);
  }
  uVar5 = 0;
  do {
    uVar4 = *param_7;
    param_7 = param_7 + 1;
    uVar5 = uVar5 + 1;
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x80109d14 */

void FUN_80109d14(void)

{
  return;
}


/* 0x80109d1c */

void FUN_80109d1c(void)

{
  return;
}


/* 0x80109d34 */

undefined4 FUN_80109d34(undefined4 param_1)

{
  undefined1 auStack_10 [8];

  FUN_80109b20(1,1,1,1,1,auStack_10,param_1);
  return 1;
}


/* 0x80109d74 */

void FUN_80109d74(void)

{
  FUN_805f2918(s_Use_addrmgrMcastInfoShow_to_disp_80731534);
  return;
}


/* 0x80109e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80109e84(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (_DAT_8091d55c < 0x100) {
    uVar2 = _DAT_8091d55c - 1;
    uVar3 = _DAT_8091d55c;
    do {
      if (uVar3 == 0 || 0xff < uVar3) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)(&DAT_809758c0 + (uVar2 >> 5) * 4) & 1 << (uVar2 & 0x1f);
      }
      if (uVar1 == 0) break;
      uVar3 = uVar3 + 1;
      uVar2 = uVar2 + 1;
    } while (uVar3 < 0x100);
    if (uVar3 < 0x100) {
      if (uVar3 != 0 && uVar3 < 0x100) {
        *(uint *)(&DAT_809758c0 + (uVar3 - 1 >> 5) * 4) =
             *(uint *)(&DAT_809758c0 + (uVar3 - 1 >> 5) * 4) | 1 << (uVar3 - 1 & 0x1f);
      }
      _DAT_8091d55c = uVar3 + 1;
      return uVar3;
    }
  }
  return 0xffffffff;
}


/* 0x80109f78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109f78(uint param_1)

{
  if (param_1 != 0 && param_1 < 0x100) {
    *(uint *)(&DAT_809758c0 + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_809758c0 + (param_1 - 1 >> 5) * 4) & ~(1 << (param_1 - 1 & 0x1f));
  }
  if ((int)param_1 < (int)_DAT_8091d55c) {
    _DAT_8091d55c = param_1;
  }
  return;
}


/* 0x80109fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80109fe4(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 *param_4,uint *param_5,
            undefined4 param_6)

{
  undefined2 uVar3;
  int iVar1;
  uint uVar2;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  short local_30 [4];

  uVar9 = 0;
  uVar8 = (uint)param_3;
  if (uVar8 != 0 && uVar8 < 0x41) {
    FUN_80621c94(_DAT_8097309c,0xffffffff);
    if (_DAT_809730b0 != (int *)0x0) {
      uVar3 = FUN_8030e7e0(uVar8);
      FUN_805e4eb0(auStack_40,param_1,6);
      do {
        iVar1 = FUN_8030a814(auStack_40,auStack_38,param_3,param_6,uVar3,local_30);
        if (iVar1 == 0) goto LAB_8010a23c;
        piVar7 = _DAT_809730b0;
        if (_DAT_809730b0 != (int *)0x0) {
          do {
            if ((*(short *)((int)piVar7 + 10) == local_30[0]) &&
               ((*(ushort *)((int)piVar7 + 0xe) == uVar8 || (*(short *)((int)piVar7 + 0xe) == 0))))
            break;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
          if (piVar7 != (int *)0x0) {
            if (param_4 != (undefined4 *)0x0) {
              if (*(char *)(piVar7 + 4) == '\x01') {
                *param_4 = 1;
              }
              else {
                *param_4 = 2;
              }
            }
            FUN_805e4eb0(param_2,auStack_38,6);
            uVar6 = 0;
            puVar4 = (uint *)((piVar7[1] & 0xfffU) * 0x2c + -0x7f68a658);
            puVar5 = param_5;
            do {
              uVar2 = *puVar4;
              puVar4 = puVar4 + 1;
              uVar6 = uVar6 + 1;
              *puVar5 = uVar2;
              puVar5 = puVar5 + 1;
            } while (uVar6 < 3);
            uVar9 = 1;
            if (*(short *)((int)piVar7 + 0xe) == 0) {
              uVar8 = *(uint *)(uVar8 * 0x1c + -0x7f68cf34);
              uVar6 = 0;
              if (uVar8 != 0) {
                puVar5 = (uint *)((uVar8 & 0xfff) * 0x2c + -0x7f68a658);
                do {
                  uVar8 = *puVar5;
                  puVar5 = puVar5 + 1;
                  uVar6 = uVar6 + 1;
                  *param_5 = *param_5 & uVar8;
                  param_5 = param_5 + 1;
                } while (uVar6 < 3);
              }
              uVar9 = 1;
            }
            goto LAB_8010a23c;
          }
        }
        FUN_805e4eb0(auStack_40,auStack_38,6);
        iVar1 = FUN_80402afc(auStack_40);
      } while (iVar1 != 0);
      uVar9 = 0;
LAB_8010a23c:
      FUN_80621a38(_DAT_8097309c);
      return uVar9;
    }
    FUN_80621a38(_DAT_8097309c);
  }
  return 0;
}


/* 0x8010a284 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a284(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar4 = 0x802a0021;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_8010a340;
    uVar4 = 0x802a0020;
  }
  else {
    if (param_1 != 3) goto LAB_8010a340;
    uVar4 = 0x802a0022;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
LAB_8010a340:
  FUN_800ecd04(iVar1,9);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_2;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = param_3;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar2 = param_4;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar2 = param_5;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,5,4);
  *puVar2 = param_10;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,6,2);
  *puVar3 = param_6;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,7,4);
  *puVar2 = param_7;
  uVar4 = FUN_800ecd24(iVar1,8,6);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,9,0xc);
  FUN_805e4eb0(uVar4,param_8,6);
  uVar5 = 0;
  do {
    uVar4 = *param_9;
    param_9 = param_9 + 1;
    uVar5 = uVar5 + 1;
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x8010a498 */

void FUN_8010a498(uint param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined1 param_6,undefined4 param_7,undefined4 *param_8,
                 undefined1 param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  uint local_a8 [8];
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined1 auStack_7c [8];
  undefined4 local_74 [3];
  undefined1 auStack_68 [32];
  uint local_48 [8];

  FUN_805f2cf0(auStack_68,s__s_ld_80731574,s_addrmgrMcast_8073157c,param_1);
  iVar1 = FUN_800f72fc(auStack_68,1,&local_88,0x20,0);
  local_88 = 1;
  local_84 = (undefined2)param_1;
  local_86 = param_9;
  local_7e = param_5;
  local_87 = param_6;
  local_85 = param_2;
  local_82 = param_3;
  local_80 = param_4;
  FUN_805e4eb0(auStack_7c,param_7,6);
  uVar6 = 0;
  puVar4 = local_74;
  do {
    uVar2 = *param_8;
    param_8 = param_8 + 1;
    uVar6 = uVar6 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  if (iVar1 == 0) {
    iVar1 = FUN_800f75d4(auStack_68,1,&local_88,0x20);
    uVar2 = 0x1e4;
    if (iVar1 == 0) {
      return;
    }
    pcVar8 = s_addrmgr_mcasts_c_8073158c;
  }
  else {
    iVar1 = FUN_800f7180(auStack_68,1,&local_88,0x20,0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_addrmgr_mcasts_c_807315a0,0x1ef,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_800f72fc(s_addrmgrActiveMcasts_807315b4,1,local_a8,0x20,0);
    uVar6 = 0;
    if (iVar1 == 0) {
      puVar7 = local_48;
      puVar5 = local_a8;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar7 = uVar3;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 8);
      puVar5 = local_48;
      if (param_1 != 0 && param_1 < 0x100) {
        puVar5[param_1 - 1 >> 5] = puVar5[param_1 - 1 >> 5] | 1 << (param_1 - 1 & 0x1f);
      }
      uVar6 = 0;
      puVar7 = local_a8;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar7 = uVar3;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 8);
      iVar1 = FUN_800f75d4(s_addrmgrActiveMcasts_807315c8,1,local_a8,0x20);
      if (iVar1 == 0) {
        return;
      }
    }
    pcVar8 = s_addrmgr_mcasts_c_807315dc;
    uVar2 = 0x200;
  }
  FUN_800edcbc(pcVar8,uVar2,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010a708 */

void FUN_8010a708(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *in_stack_0000001c;
  undefined1 in_stack_00000023;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [2];
  undefined1 local_26;
  undefined4 local_14 [3];

  FUN_805f2cf0(auStack_48,s__s_ld_807315f0,s_addrmgrMcast_807315f8,param_1);
  iVar1 = FUN_800f72fc(auStack_48,1,auStack_28,0x20,0);
  uVar4 = 0;
  if (iVar1 == 0) {
    puVar3 = local_14;
    local_26 = in_stack_00000023;
    do {
      uVar2 = *in_stack_0000001c;
      in_stack_0000001c = in_stack_0000001c + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    iVar1 = FUN_800f75d4(auStack_48,1,auStack_28,0x20);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_addrmgr_mcasts_c_80731608,0x243,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010a7c8 */

void FUN_8010a7c8(undefined4 param_1)

{
  int iVar1;
  undefined1 local_48 [32];
  undefined1 auStack_28 [32];

  FUN_805f2cf0(auStack_28,s__s_ld_8073161c,s_addrmgrMcast_80731624,param_1);
  iVar1 = FUN_800f72fc(auStack_28,1,local_48,0x20,0);
  if (iVar1 == 0) {
    local_48[0] = 0;
    iVar1 = FUN_800f75d4(auStack_28,1,local_48,0x20);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_addrmgr_mcasts_c_80731634,0x27d,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010a860 */

void FUN_8010a860(void)

{
  FUN_8030e598();
  return;
}


/* 0x8010a880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a880(uint param_1,short param_2)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_809730b0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((*(ushort *)(piVar1 + 3) == param_1) && (*(char *)(piVar1 + 4) == '\x02')) &&
       ((param_2 == 0 || (param_2 == *(short *)((int)piVar1 + 0xe))))) {
      FUN_8030e48c(*(undefined2 *)(piVar1 + 2),*(undefined1 *)(piVar1 + 4),
                   *(undefined2 *)(piVar1 + 3),*(undefined2 *)((int)piVar1 + 10),
                   *(undefined2 *)((int)piVar1 + 0xe),(int)piVar1 + 0x12);
    }
  }
  return;
}


/* 0x8010a928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010a928(uint param_1,short param_2)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_809730b0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((*(ushort *)(piVar1 + 3) == param_1) && (*(char *)(piVar1 + 4) == '\x02')) &&
       ((param_2 == 0 || (param_2 == *(short *)((int)piVar1 + 0xe))))) {
      FUN_8030e170(*(undefined2 *)(piVar1 + 2),*(undefined1 *)(piVar1 + 4),
                   *(undefined2 *)(piVar1 + 3),*(undefined2 *)((int)piVar1 + 10),
                   *(undefined2 *)((int)piVar1 + 0xe),(int)piVar1 + 0x12,
                   *(undefined1 *)((int)piVar1 + 0x11));
    }
  }
  return;
}


/* 0x8010a9d8 */

void FUN_8010a9d8(int param_1,ushort param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  ushort uVar3;

  uVar2 = (uint)param_2;
  if (uVar2 == 0) {
    uVar3 = 1;
    uVar2 = 1;
    do {
      sVar1 = FUN_80111424(uVar2);
      if (sVar1 != 0) {
        if ((param_3 == 0) || (uVar2 == 0 || 0x40 < uVar2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 == 0) {
          FUN_8030e48c(*(undefined2 *)(param_1 + 8),1,*(undefined2 *)(param_1 + 0xc),
                       *(undefined2 *)(param_1 + 10),uVar3,param_1 + 0x12);
        }
      }
      uVar3 = uVar3 + 1;
      uVar2 = (uint)uVar3;
    } while (uVar3 < 0x41);
  }
  else {
    if ((param_3 == 0) || (uVar2 == 0 || 0x40 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      FUN_8030e48c(*(undefined2 *)(param_1 + 8),1,*(undefined2 *)(param_1 + 0xc),
                   *(undefined2 *)(param_1 + 10),param_2,param_1 + 0x12);
    }
  }
  return;
}


/* 0x8010ab6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010ab6c(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_4 == 1) {
    uVar1 = FUN_8030e538(param_2,param_3);
  }
  else {
    uVar1 = 0;
    piVar2 = _DAT_809730b0;
    if (_DAT_809730b0 != (int *)0x0) {
      do {
        if (piVar2[1] == param_1) break;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      uVar1 = 0;
      if (piVar2 != (int *)0x0) {
        uVar1 = FUN_8030e170(*(undefined2 *)(piVar2 + 2),*(undefined1 *)(piVar2 + 4),
                             *(undefined2 *)(piVar2 + 3),*(undefined2 *)((int)piVar2 + 10),param_3,
                             param_2,*(undefined1 *)((int)piVar2 + 0x11));
      }
    }
  }
  return uVar1;
}


/* 0x8010ac00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010ac00(undefined2 param_1)

{
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_8030e558(0,param_1);
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8010ac64 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8010ac64(uint param_1,undefined *param_2,short param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  short sVar11;
  undefined1 auStack_68 [12];
  uint local_5c;
  undefined *local_54;
  ushort local_4a;
  uint local_44;
  uint local_3c;
  int local_34;
  int local_2c;

  local_4a = (ushort)param_1 & 0xfff;
  local_3c = (uint)(param_1 >> 0xc == 0xadada);
  local_44 = 1;
  local_5c = param_1;
  local_54 = param_2;
  FUN_8030bedc();
  local_34 = 0;
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar10 = 0xffffffff;
  uVar7 = *(uint *)((uint)local_4a * 0x2c + -0x7f68a660) >> 0x1e & 1;
  local_2c = 0;
  if ((uVar7 & param_4 == 3) != 0) {
    local_44 = FUN_8010ab6c(local_5c,local_54,param_3,local_3c);
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    return local_44;
  }
  if (local_3c == local_44) {
    if (uVar7 == 0) {
      FUN_80621a38(_DAT_8097309c);
      FUN_8030bf2c();
      return 0;
    }
    iVar2 = FUN_8030e7e8(param_3);
  }
  else {
    iVar2 = FUN_80109e84();
  }
  if (iVar2 == -1) {
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    return 0;
  }
  piVar3 = (int *)FUN_805f84d4(0x18);
  if (piVar3 == (int *)0x0) {
    if (local_3c != 1) {
      FUN_80109f78(iVar2);
    }
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    return 0;
  }
  if (param_4 == 3) {
    puVar6 = &DAT_806b1850;
  }
  else {
    puVar6 = local_54;
  }
  FUN_805e4eb0(auStack_68,puVar6,6);
  for (piVar5 = _DAT_809730b0; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar4 = FUN_805e4e60(auStack_68,(int)piVar5 + 0x12,6);
    if (iVar4 == 0) {
      if (uVar10 == 0xffffffff) {
        uVar10 = (uint)*(ushort *)(piVar5 + 3);
      }
      if ((param_4 == 1) && (*(char *)(piVar5 + 4) == '\x02')) {
        if (param_3 == 0) {
          local_2c = 1;
          break;
        }
        if (param_3 == *(short *)((int)piVar5 + 0xe)) {
          local_2c = 1;
          break;
        }
      }
      if ((param_4 == 2) && (*(char *)(piVar5 + 4) == '\x01')) {
        if (*(short *)((int)piVar5 + 0xe) == 0) {
          local_34 = (int)piVar5;
          break;
        }
        if (param_3 == *(short *)((int)piVar5 + 0xe)) {
          local_34 = (int)piVar5;
          break;
        }
      }
    }
  }
  FUN_805e4eb0((int)piVar3 + 0x12,auStack_68,6);
  *(short *)(piVar3 + 2) = (short)iVar2;
  *(char *)(piVar3 + 4) = (char)param_4;
  *(undefined2 *)(piVar3 + 3) = 0;
  *(short *)((int)piVar3 + 0xe) = param_3;
  piVar3[1] = local_5c;
  if (local_3c == 1) {
    uVar10 = FUN_8030e7e0(param_3);
  }
  else {
    uVar10 = FUN_8030e5a0(piVar3);
    if (uVar10 == 0xffffffff) {
      FUN_80109f78(iVar2);
      FUN_805f84f8(piVar3);
      FUN_80621a38(_DAT_8097309c);
      FUN_8030bf2c();
      return 0;
    }
  }
  *(short *)((int)piVar3 + 10) = (short)uVar10;
  if (local_3c != 1) {
    iVar4 = (uint)local_4a * 0x2c;
    *(short *)(iVar4 + -0x7f68a65c) = param_3;
    *(uint *)(iVar4 + -0x7f68a660) =
         *(uint *)(iVar4 + -0x7f68a660) & 0xff00003f | (uVar10 & 0x3ffff) << 6 | 0x40000000;
  }
  *piVar3 = (int)_DAT_809730b0;
  piVar5 = (int *)((uint)local_4a * 0x2c + -0x7f68a640);
  uVar9 = 4;
  if (piVar5 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 1;
      if (*piVar5 != 0) {
        bVar1 = true;
        goto LAB_8010b078;
      }
      piVar5 = piVar5 + 1;
    } while (uVar7 < 3);
    bVar1 = false;
  }
LAB_8010b078:
  if (bVar1) {
    uVar9 = 3;
  }
  piVar5 = (int *)((uint)local_4a * 0x2c + -0x7f68a64c);
  if (piVar5 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar7 = 0;
    do {
      uVar7 = uVar7 + 1;
      if (*piVar5 != 0) {
        bVar1 = true;
        goto LAB_8010b0dc;
      }
      piVar5 = piVar5 + 1;
    } while (uVar7 < 3);
    bVar1 = false;
  }
LAB_8010b0dc:
  if (bVar1) {
    uVar9 = 1;
  }
  _DAT_809730b0 = piVar3;
  *(undefined1 *)((int)piVar3 + 0x11) = uVar9;
  if (_DAT_80973048 != 0 && local_3c == 0) {
    FUN_8010a498(iVar2,param_4,0,uVar10,param_3,0,(int)piVar3 + 0x12,
                 (uint)local_4a * 0x2c + -0x7f68a658,uVar9);
  }
  iVar4 = FUN_805e4e60(local_54,&DAT_806b1850,6);
  if (iVar4 == 0) goto LAB_8010b314;
  sVar11 = param_3;
  if (param_4 == 2) {
    if (local_34 == 0) {
      uVar8 = 2;
      puVar6 = (undefined *)((int)piVar3 + 0x12);
    }
    else {
      if (DAT_80731570 == 0) goto LAB_8010b314;
      FUN_8030e48c(*(undefined2 *)(local_34 + 8),1,*(undefined2 *)(local_34 + 0xc),
                   *(undefined2 *)(local_34 + 10),param_3,local_34 + 0x12);
      uVar8 = 2;
      puVar6 = (undefined *)((int)piVar3 + 0x12);
    }
  }
  else if (param_4 < 3) {
    if (param_4 != 1) goto LAB_8010b314;
    if (local_2c == 0) {
      uVar8 = 1;
      puVar6 = (undefined *)((int)piVar3 + 0x12);
    }
    else if (DAT_80731570 == 0) {
      FUN_8010a880(0,param_3);
      uVar8 = 1;
      puVar6 = (undefined *)((int)piVar3 + 0x12);
    }
    else {
      if (param_3 != 0) goto LAB_8010b314;
      uVar8 = 1;
      puVar6 = (undefined *)((int)piVar3 + 0x12);
      sVar11 = 0;
    }
  }
  else {
    if ((param_4 != 3) || (local_2c != 0 || local_34 != 0)) goto LAB_8010b314;
    uVar8 = 3;
    puVar6 = local_54;
  }
  local_44 = FUN_8030e170(iVar2,uVar8,0,uVar10,sVar11,puVar6,uVar9);
LAB_8010b314:
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  if ((local_3c != 1) && (_DAT_80975958 != 0)) {
    FUN_8010a284(1,iVar2,param_4,0,uVar10,param_3,local_3c,(int)piVar3 + 0x12,
                 (uint)local_4a * 0x2c + -0x7f68a658,uVar9);
  }
  bVar1 = local_44 != 1;
  if (bVar1) {
    FUN_8010b3f4(local_54,param_3,param_4);
  }
  return (uint)!bVar1;
}


/* 0x8010b3f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b3f4(undefined *param_1,short param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  int *piVar10;
  int *piVar11;
  undefined1 auStack_48 [8];
  uint local_40 [4];
  uint local_30;
  uint local_2c;

  piVar10 = (int *)0x0;
  bVar9 = false;
  if (param_3 == 3) {
    param_1 = &DAT_806b1850;
  }
  FUN_805e4eb0(auStack_48,param_1,6);
  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar5 = 0;
  puVar4 = local_40;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 2);
  piVar11 = (int *)0x0;
  piVar8 = (int *)0x0;
  if (_DAT_809730b0 != (int *)0x0) {
    uVar6 = 1;
    uVar5 = 2;
    piVar7 = _DAT_809730b0;
    do {
      local_30 = uVar5;
      local_2c = uVar6;
      iVar2 = FUN_805e4e60(auStack_48,(int)piVar7 + 0x12,6);
      uVar6 = local_2c;
      uVar5 = local_30;
      if (iVar2 == 0) {
        if ((param_2 == *(short *)((int)piVar7 + 0xe)) && (param_3 == *(byte *)(piVar7 + 4))) {
          piVar8 = piVar7;
        }
        if ((param_3 == local_2c) && (*(byte *)(piVar7 + 4) == local_30)) {
          if (param_2 == 0) {
            uVar3 = (uint)*(ushort *)((int)piVar7 + 0xe);
            bVar9 = true;
            if (uVar3 != 0 && uVar3 < 0x41) {
              local_40[uVar3 - 1 >> 5] = local_40[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
            }
          }
          else if (param_2 == *(short *)((int)piVar7 + 0xe)) {
            uVar3 = (uint)*(ushort *)((int)piVar7 + 0xe);
            if (uVar3 != 0 && uVar3 < 0x41) {
              local_40[uVar3 - 1 >> 5] = local_40[uVar3 - 1 >> 5] | param_3 << (uVar3 - 1 & 0x1f);
            }
            bVar9 = true;
          }
        }
        if ((param_3 == uVar5) && (*(byte *)(piVar7 + 4) == uVar6)) {
          if (*(short *)((int)piVar7 + 0xe) == 0) {
            piVar10 = piVar7;
          }
          else if (param_2 == *(short *)((int)piVar7 + 0xe)) {
            piVar10 = piVar7;
          }
        }
      }
      if (piVar8 == (int *)0x0) {
        piVar11 = piVar7;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  if (piVar8 == (int *)0x0) {
    FUN_80621a38(_DAT_8097309c);
    FUN_8030bf2c();
    return;
  }
  uVar5 = piVar8[1];
  if (_DAT_8091d584 == uVar5) {
    _DAT_8091d584 = 0;
  }
  uVar6 = uVar5 >> 0xc ^ 0xadada;
  bVar1 = uVar6 == 0;
  if (uVar6 != 0) {
    iVar2 = (uVar5 & 0xfff) * 0x2c;
    *(undefined2 *)(iVar2 + -0x7f68a65c) = 0;
    *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xbfffffff;
    *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xff00003f;
  }
  if (piVar11 == (int *)0x0) {
    _DAT_809730b0 = (int *)*piVar8;
  }
  else {
    *piVar11 = *piVar8;
  }
  if (param_3 == 2) {
    if (piVar10 != (int *)0x0) {
      if (DAT_80731570 != 0) {
        FUN_8030e48c(*(undefined2 *)(piVar8 + 2),*(undefined1 *)(piVar8 + 4),
                     *(undefined2 *)(piVar8 + 3),*(undefined2 *)((int)piVar8 + 10),param_2,
                     (int)piVar8 + 0x12);
        FUN_8030e170(*(undefined2 *)(piVar10 + 2),*(undefined1 *)(piVar10 + 4),
                     *(undefined2 *)(piVar10 + 3),*(undefined2 *)((int)piVar10 + 10),param_2,
                     (int)piVar10 + 0x12,*(undefined1 *)((int)piVar10 + 0x11));
      }
      goto LAB_8010b824;
    }
  }
  else {
    if (2 < param_3) {
      if (param_3 == 3) {
        FUN_8030e558(piVar8,param_2);
      }
      goto LAB_8010b824;
    }
    if (param_3 != 1) goto LAB_8010b824;
    if (bVar9) {
      if (DAT_80731570 == 0) {
        FUN_8030e48c(*(undefined2 *)(piVar8 + 2),*(undefined1 *)(piVar8 + 4),
                     *(undefined2 *)(piVar8 + 3),*(undefined2 *)((int)piVar8 + 10),param_2,
                     (int)piVar8 + 0x12);
        FUN_8010a928(*(undefined2 *)(piVar8 + 3),param_2);
      }
      else {
        FUN_8010a9d8(piVar8,param_2,local_40);
      }
      goto LAB_8010b824;
    }
  }
  FUN_8030e48c(*(undefined2 *)(piVar8 + 2),*(undefined1 *)(piVar8 + 4),*(undefined2 *)(piVar8 + 3),
               *(undefined2 *)((int)piVar8 + 10),param_2,(int)piVar8 + 0x12);
LAB_8010b824:
  if (!bVar1) {
    FUN_80109f78(*(undefined2 *)(piVar8 + 2));
    FUN_8030e6c8(piVar8);
    if (_DAT_80973048 != 0) {
      FUN_8010a7c8(*(undefined2 *)(piVar8 + 2),*(undefined1 *)(piVar8 + 4),
                   *(undefined2 *)(piVar8 + 3),*(undefined2 *)((int)piVar8 + 10),param_2,
                   (int)piVar8 + 0x12);
    }
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  if ((!bVar1) && (_DAT_80975958 != 0)) {
    FUN_8010a284(3,*(undefined2 *)(piVar8 + 2),*(undefined1 *)(piVar8 + 4),
                 *(undefined2 *)(piVar8 + 3),*(undefined2 *)((int)piVar8 + 10),param_2,bVar1,
                 (int)piVar8 + 0x12,(uVar5 & 0xfff) * 0x2c + -0x7f68a658,4);
  }
  FUN_805f84f8(piVar8);
  return;
}


/* 0x8010b944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b944(undefined2 param_1)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_809730b0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((*(short *)((int)piVar1 + 0xe) == 0) && (*(char *)(piVar1 + 4) == '\x01')) {
      FUN_8030e170(*(undefined2 *)(piVar1 + 2),*(undefined1 *)(piVar1 + 4),
                   *(undefined2 *)(piVar1 + 3),*(undefined2 *)((int)piVar1 + 10),param_1,
                   (int)piVar1 + 0x12,*(undefined1 *)((int)piVar1 + 0x11));
    }
  }
  return;
}


/* 0x8010b9d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b9d8(undefined2 param_1)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_809730b0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((*(short *)((int)piVar1 + 0xe) == 0) && (*(char *)(piVar1 + 4) == '\x01')) {
      FUN_8030e48c(*(undefined2 *)(piVar1 + 2),*(undefined1 *)(piVar1 + 4),
                   *(undefined2 *)(piVar1 + 3),*(undefined2 *)((int)piVar1 + 10),param_1,
                   (int)piVar1 + 0x12);
    }
  }
  return;
}


/* 0x8010ba60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010ba60(uint param_1)

{
  ushort uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char cVar7;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  piVar6 = _DAT_809730b0;
  if (_DAT_809730b0 != (int *)0x0) {
    do {
      if (piVar6[1] == param_1) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    param_1 = param_1 & 0xfff;
    if (piVar6 != (int *)0x0) {
      piVar3 = (int *)(param_1 * 0x2c + -0x7f68a640);
      cVar7 = '\x04';
      if (piVar3 == (int *)0x0) {
        bVar2 = false;
      }
      else {
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          if (*piVar3 != 0) {
            bVar2 = true;
            goto LAB_8010bb40;
          }
          piVar3 = piVar3 + 1;
        } while (uVar5 < 3);
        bVar2 = false;
      }
LAB_8010bb40:
      if (bVar2) {
        cVar7 = '\x03';
      }
      piVar3 = (int *)(param_1 * 0x2c + -0x7f68a64c);
      if (piVar3 == (int *)0x0) {
        bVar2 = false;
      }
      else {
        uVar5 = 0;
        do {
          uVar5 = uVar5 + 1;
          if (*piVar3 != 0) {
            bVar2 = true;
            goto LAB_8010bba4;
          }
          piVar3 = piVar3 + 1;
        } while (uVar5 < 3);
        bVar2 = false;
      }
LAB_8010bba4:
      if (bVar2) {
        cVar7 = '\x01';
      }
      if (*(char *)((int)piVar6 + 0x11) != cVar7) {
        *(char *)((int)piVar6 + 0x11) = cVar7;
        iVar4 = FUN_805e4e60((int)piVar6 + 0x12,&DAT_806b1850,6);
        if (iVar4 == 0) {
          FUN_8030e558(piVar6,*(undefined2 *)((int)piVar6 + 0xe));
        }
        else {
          FUN_8030e29c(*(undefined2 *)(piVar6 + 2),*(undefined1 *)(piVar6 + 4),
                       *(undefined2 *)(piVar6 + 3),*(undefined2 *)((int)piVar6 + 10),
                       *(undefined2 *)((int)piVar6 + 0xe),(int)piVar6 + 0x12,
                       *(undefined1 *)((int)piVar6 + 0x11));
        }
      }
      uVar1 = *(ushort *)(piVar6 + 2);
      if (((uVar1 ^ 0xffff) != 0) && (_DAT_80973048 != 0)) {
        FUN_8010a708(*(undefined2 *)(piVar6 + 2),*(undefined1 *)(piVar6 + 4),
                     *(undefined2 *)(piVar6 + 3),*(undefined2 *)((int)piVar6 + 10),
                     *(undefined2 *)((int)piVar6 + 0xe),0,(int)piVar6 + 0x12,
                     param_1 * 0x2c + -0x7f68a658,cVar7);
      }
      FUN_80621a38(_DAT_8097309c);
      FUN_8030bf2c();
      if ((uVar1 ^ 0xffff) == 0) {
        return;
      }
      if (_DAT_80975958 == 0) {
        return;
      }
      FUN_8010a284(2,*(undefined2 *)(piVar6 + 2),*(undefined1 *)(piVar6 + 4),
                   *(undefined2 *)(piVar6 + 3),*(undefined2 *)((int)piVar6 + 10),
                   *(undefined2 *)((int)piVar6 + 0xe),0,(int)piVar6 + 0x12,
                   param_1 * 0x2c + -0x7f68a658,cVar7);
      return;
    }
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8010bd3c */

void FUN_8010bd3c(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_28 [8];

  uVar3 = 0;
  puVar2 = local_28;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 8);
  iVar1 = FUN_800f7180(s_addrmgrActiveMcasts_80731648,1,local_28,0x20,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_mcasts_c_8073165c,0x6e4,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010bdac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010bdac(void)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_809758c0;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 8);
  _DAT_8091d55c = 1;
  return;
}


/* 0x8010bde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010bde0(void)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  FUN_805f2918(s_Addrmgr_Mcast_Descriptors_Info_80731670);
  FUN_805f2918(s_Size_of_table____d_80731690,0xff);
  uVar4 = 1;
  uVar6 = 0;
  FUN_805f2918(s_First_free_index____d_807316a8,_DAT_8091d55c);
  FUN_805f2918(s_Used_Entries__807316c4);
  do {
    if (uVar4 == 0 || 0xff < uVar4) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(&DAT_809758c0 + (uVar6 >> 5) * 4) & 1 << (uVar6 & 0x1f);
    }
    if (uVar2 != 0) {
      FUN_805f2918(&DAT_807316d8,uVar4);
    }
    uVar4 = uVar4 + 1;
    uVar6 = uVar6 + 1;
  } while (uVar4 < 0x100);
  FUN_805f2918(&DAT_807316e0);
  piVar7 = (int *)_DAT_809730b0;
  do {
    if (piVar7 == (int *)0x0) {
      return;
    }
    uVar4 = FUN_80105d80(piVar7[1]);
    FUN_805f2918(s_Mcast_index____d_807316e4,*(undefined2 *)(piVar7 + 2));
    FUN_805f2918(s_mcastType___807316f8);
    bVar1 = *(byte *)(piVar7 + 4);
    if (bVar1 == 2) {
      pcVar3 = s_IGMP_8073170c;
LAB_8010bf90:
      FUN_805f2918(pcVar3);
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        pcVar3 = s_FILTER_80731718;
        goto LAB_8010bf90;
      }
    }
    else if (bVar1 == 3) {
      pcVar3 = s_AGEABLE_80731724;
      goto LAB_8010bf90;
    }
    FUN_805f2918(s_mcastGroup____d_80731730,*(undefined2 *)(piVar7 + 3));
    FUN_805f2918(s_hwGroup___0x_x_vlan____3d_mcast_a_80731748,*(undefined2 *)((int)piVar7 + 10),
                 *(undefined2 *)((int)piVar7 + 0xe),*(undefined1 *)((int)piVar7 + 0x12),
                 *(undefined1 *)((int)piVar7 + 0x13),*(undefined1 *)(piVar7 + 5),
                 *(undefined1 *)((int)piVar7 + 0x15),*(undefined1 *)((int)piVar7 + 0x16),
                 *(undefined1 *)((int)piVar7 + 0x17));
    FUN_805f2918(s_Member_lports___80731794);
    iVar5 = (uVar4 & 0xffff) * 0x2c;
    FUN_80402150(iVar5 + -0x7f68a658);
    FUN_805f2918(&DAT_807317ac);
    FUN_805f2918(s_Low_priority_lports___807317b0);
    FUN_80402150(iVar5 + -0x7f68a640);
    FUN_805f2918(&DAT_807317cc);
    FUN_805f2918(s_High_priority_lports___807317d0);
    FUN_80402150(iVar5 + -0x7f68a64c);
    FUN_805f2918(&DAT_807317ec);
    FUN_805f2918(s_Priority____d_807317f0,*(undefined1 *)((int)piVar7 + 0x11));
    FUN_805f2918(&DAT_80731804);
    piVar7 = (int *)*piVar7;
  } while( true );
}


/* 0x8010c0d0 */

undefined4 FUN_8010c0d0(void)

{
  return 0;
}


/* 0x8010c0d8 */

undefined4 FUN_8010c0d8(void)

{
  return 0;
}


/* 0x8010c0e0 */

undefined4 FUN_8010c0e0(void)

{
  return 0;
}


/* 0x8010c150 */

bool FUN_8010c150(uint param_1)

{
  return *(int *)((param_1 & 0xffff) * 8 + -0x7f68c5b0) == 1;
}


/* 0x8010c170 */

bool FUN_8010c170(uint param_1)

{
  return *(int *)((param_1 & 0xffff) * 8 + -0x7f68c42c) == 5;
}


/* 0x8010c190 */

uint FUN_8010c190(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;

  if (DAT_80974735 == '\0') {
    uVar1 = FUN_8010c170(param_1);
  }
  else {
    uVar1 = FUN_80111fd8(param_2);
    iVar2 = FUN_8040266c((uVar1 & 0xff) * 0x18 + -0x7f68c74f,param_1,2,0x60);
    uVar1 = (uint)(iVar2 == 3);
  }
  return uVar1;
}


/* 0x8010c210 */

bool FUN_8010c210(uint param_1)

{
  return *(int *)((param_1 & 0xffff) * 8 + -0x7f68c42c) - 4U < 2;
}


/* 0x8010c230 */

uint FUN_8010c230(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;

  if (DAT_80974735 == '\0') {
    uVar1 = FUN_8010c210(param_1);
  }
  else {
    uVar1 = FUN_80111fd8(param_2);
    iVar2 = FUN_8040266c((uVar1 & 0xff) * 0x18 + -0x7f68c74f,param_1,2,0x60);
    uVar1 = (uint)(iVar2 - 2U < 2);
  }
  return uVar1;
}


/* 0x8010c2b0 */

void FUN_8010c2b0(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  ushort uVar5;
  uint local_28 [4];

  if (DAT_80974735 == '\0') {
    uVar1 = 0;
    puVar4 = (uint *)&DAT_80973edc;
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar1 = uVar1 + 1;
      *param_1 = *param_1 & uVar3;
      param_1 = param_1 + 1;
    } while (uVar1 < 3);
  }
  else {
    uVar1 = FUN_80111fd8(param_2);
    uVar3 = 0;
    puVar4 = local_28;
    do {
      *puVar4 = 0;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < 3);
    uVar5 = 1;
    do {
      uVar3 = (uint)uVar5;
      iVar2 = FUN_8040266c((uVar1 & 0xff) * 0x18 + -0x7f68c74f,uVar3,2,0x60);
      if ((iVar2 == 3) && (uVar3 != 0 && uVar3 < 0x61)) {
        local_28[uVar3 - 1 >> 5] = local_28[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
      }
      uVar5 = uVar5 + 1;
      uVar3 = 0;
    } while (uVar5 < 0x61);
    puVar4 = local_28;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar3 = uVar3 + 1;
      *param_1 = *param_1 & uVar1;
      param_1 = param_1 + 1;
    } while (uVar3 < 3);
  }
  return;
}


/* 0x8010c428 */

void FUN_8010c428(uint param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_50 [56];

  if (param_2 != 0) {
    iVar1 = FUN_800f72fc(s_addrmgrPports_80731810,1,auStack_50,0x31,0);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        auStack_50[param_1 & 0xffff] = param_4;
      }
      else {
        uVar2 = param_1 & 0xffff;
        if (uVar2 < 0x31 && 0 < param_2) {
          do {
            if ((param_3 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
            }
            if (uVar2 != 0) {
              auStack_50[param_1 & 0xffff] = param_4;
              param_2 = param_2 + -1;
            }
            param_1 = param_1 + 1;
            uVar2 = param_1 & 0xffff;
          } while (uVar2 < 0x31 && 0 < param_2);
        }
      }
      iVar1 = FUN_800f75d4(s_addrmgrPports_80731820,1,auStack_50,0x31);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_800edcbc(s_addrmgr_ports_c_80731830,0x135,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010c598 */

void FUN_8010c598(uint param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [104];

  if (param_2 != 0) {
    iVar1 = FUN_800f72fc(s_addrmgrLports_80731840,1,auStack_80,0x61,0);
    if (iVar1 == 0) {
      if (param_2 == 1) {
        auStack_80[param_1 & 0xffff] = param_4;
      }
      else {
        uVar2 = param_1 & 0xffff;
        if (uVar2 < 0x61 && 0 < param_2) {
          do {
            if ((param_3 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + param_3) & 1 << (uVar2 - 1 & 0x1f);
            }
            if (uVar2 != 0) {
              auStack_80[param_1 & 0xffff] = param_4;
              param_2 = param_2 + -1;
            }
            param_1 = param_1 + 1;
            uVar2 = param_1 & 0xffff;
          } while (uVar2 < 0x61 && 0 < param_2);
        }
      }
      iVar1 = FUN_800f75d4(s_addrmgrLports_80731850,1,auStack_80,0x61);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_800edcbc(s_addrmgr_ports_c_80731860,0x177,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010c708 */

void FUN_8010c708(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 auStack_a8 [56];
  undefined1 auStack_70 [104];

  uVar3 = 1;
  uVar1 = 1;
  do {
    auStack_a8[uVar1] = 1;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x31);
  uVar3 = 1;
  uVar1 = 1;
  do {
    auStack_70[uVar1] = 1;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x61);
  iVar2 = FUN_800f7180(s_addrmgrPports_80731870,1,auStack_a8,0x31,0);
  if (iVar2 != 0) {
    FUN_800edcbc(s_addrmgr_ports_c_80731880,0x198,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_800f7180(s_addrmgrLports_80731890,1,auStack_70,0x61,0);
  if (iVar2 != 0) {
    FUN_800edcbc(s_addrmgr_ports_c_807318a0,0x19f,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010c7f0 */

void FUN_8010c7f0(void)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;

  uVar2 = 1;
  uVar1 = 1;
  do {
    *(undefined4 *)(uVar1 * 8 + -0x7f68c5b0) = 1;
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x31);
  uVar2 = 1;
  uVar1 = 1;
  do {
    *(undefined4 *)(uVar1 * 8 + -0x7f68c42c) = 1;
    uVar2 = uVar2 + 1;
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x61);
  uVar2 = 1;
  do {
    bVar3 = 0;
    do {
      FUN_804025c0((uint)bVar3 * 0x18 + -0x7f68c74f,uVar2,0,2,0x60);
      bVar3 = bVar3 + 1;
    } while (bVar3 < 0x11);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x61);
  return;
}


/* 0x8010c8ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010c8ec(ushort param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar4 = param_2;
  for (uVar3 = param_1; (0 < iVar4 && (uVar1 = (uint)uVar3, uVar1 < 0x61)); uVar3 = uVar3 + 1) {
    if ((param_3 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_3) & 1 << (uVar1 - 1 & 0x1f);
    }
    uVar2 = (uint)uVar3;
    if (uVar1 != 0) {
      iVar4 = iVar4 + -1;
      if (*(int *)(uVar2 * 8 + -0x7f68c42c) != param_4) {
        *(int *)(uVar2 * 8 + -0x7f68c42c) = param_4;
        if (param_4 == 2) {
          FUN_8030ae94(uVar2);
        }
        if (param_4 == 5) {
          if (uVar2 != 0 && uVar2 < 0x61) {
            *(uint *)(&DAT_80973edc + (uVar2 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_80973edc + (uVar2 - 1 >> 5) * 4) | 1 << (uVar2 - 1 & 0x1f);
          }
        }
        else if (uVar2 != 0 && uVar2 < 0x61) {
          *(uint *)(&DAT_80973edc + (uVar2 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80973edc + (uVar2 - 1 >> 5) * 4) & ~(1 << (uVar2 - 1 & 0x1f));
        }
        if (_DAT_80975970 != 0) {
          FUN_80307d8c(uVar3,param_4);
        }
      }
    }
  }
  if (_DAT_80973060 != 0) {
    FUN_8010c598(param_1,param_2,param_3,param_4);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8010cb14 */

ushort FUN_8010cb14(ushort param_1,uint param_2)

{
  short sVar1;
  char cVar3;
  ushort uVar2;
  int iVar4;
  uint uVar5;
  ushort uVar6;

  iVar4 = (uint)param_1 * 8;
  uVar6 = 0;
  if (*(uint *)(iVar4 + -0x7f68c5b0) == param_2) {
    uVar2 = 0;
  }
  else {
    sVar1 = *(short *)(iVar4 + -0x7f68c5b4);
    *(uint *)(iVar4 + -0x7f68c5b0) = param_2;
    if (param_2 == 2) {
      FUN_8010ec14();
      uVar2 = 0;
    }
    else if (param_2 < 3) {
      uVar2 = 0;
      if (param_2 == 1) {
        if (sVar1 == 0) {
          uVar5 = FUN_80107424();
          uVar6 = param_1;
        }
        else {
          uVar5 = 2;
          iVar4 = FUN_8010eb2c();
          if (iVar4 == 1) {
            uVar6 = sVar1 + 0x30;
          }
        }
        cVar3 = FUN_801134c0(0xb);
        if (cVar3 != '\x01') {
          if (uVar5 < 2) {
            return uVar6;
          }
          FUN_80115ee4(param_1,0xb,2,2,10,2,0,0);
        }
        uVar2 = uVar6;
      }
    }
    else {
      uVar2 = 0;
      if (param_2 == 3) {
        FUN_8010eca4();
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x8010cc64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010cc64(ushort param_1,int param_2,int param_3,char param_4,undefined4 param_5)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_38 [4];

  FUN_8030bedc();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  if (param_4 != '\0') {
    FUN_8010eb0c(param_4);
  }
  if (param_2 == 0) {
    uVar3 = 0;
    if (param_4 == '\0') goto LAB_8010cef0;
    puVar2 = local_38;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 3);
    iVar4 = 0;
  }
  else {
    uVar3 = 0;
    if (param_2 == 1) {
      uVar1 = FUN_8010cb14(param_1,param_5);
      if (param_4 == '\0') {
        if (uVar1 != 0) {
          FUN_8030ae94();
        }
        goto LAB_8010cef0;
      }
      uVar3 = 0;
      puVar2 = local_38;
      do {
        *puVar2 = 0;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 < 3);
      uVar3 = (uint)uVar1;
      if (uVar3 == 0) {
        iVar4 = 0;
      }
      else {
        if (uVar3 != 0 && uVar3 < 0x61) {
          local_38[uVar3 - 1 >> 5] = local_38[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
        }
        iVar4 = 1;
      }
    }
    else {
      puVar2 = local_38;
      do {
        *puVar2 = 0;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 < 3);
      iVar4 = 0;
      iVar5 = param_2;
      uVar1 = param_1;
      if (param_1 < 0x31 && 0 < param_2) {
        do {
          uVar3 = (uint)uVar1;
          if ((param_3 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + param_3) & 1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar3 != 0) {
            uVar3 = FUN_8010cb14(uVar1,param_5);
            uVar3 = uVar3 & 0xffff;
            if (uVar3 != 0) {
              if (uVar3 != 0 && uVar3 < 0x61) {
                local_38[uVar3 - 1 >> 5] = local_38[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
              }
              iVar4 = iVar4 + 1;
            }
            iVar5 = iVar5 + -1;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < 0x31 && 0 < iVar5);
      }
      if (iVar4 == 0 && param_4 == '\0') goto LAB_8010cef0;
    }
  }
  FUN_8030af30(local_38,iVar4,param_4);
LAB_8010cef0:
  if (_DAT_80973060 != 0) {
    FUN_8010c428(param_1,param_2,param_3,param_5);
  }
  if (_DAT_80975970 != 0) {
    FUN_80307c90(param_1,param_2,param_3,param_4,param_5);
  }
  FUN_80621a38(_DAT_8097309c);
  FUN_8030bf2c();
  return;
}


/* 0x8010cf84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010cf84(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a0012;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined1 *)FUN_800ecd24(iVar1,1,1);
  *puVar2 = param_1;
  uVar3 = FUN_800ecd24(iVar1,2,0x18);
  FUN_80402758(param_2,uVar3,2,0x60);
  uVar3 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar3);
  return;
}


/* 0x8010d044 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d044(undefined4 param_1,ushort *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = (uint)*param_2;
  uVar2 = (uint)param_2[1];
  if (uVar2 < 0x61) {
    uVar3 = uVar2;
    do {
      if ((param_2 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(param_2 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        FUN_804025c0((param_3 & 0xff) * 0x18 + -0x7f68c74f,uVar3 & 0xffff,param_1,2,0x60);
        uVar1 = uVar1 - 1;
        if (uVar1 == 0) break;
      }
      uVar3 = uVar3 + 1;
      uVar2 = uVar3 & 0xffff;
    } while (uVar2 < 0x61);
  }
  FUN_80402758((param_3 & 0xff) * 0x18 + -0x7f68c74f,auStack_38,2,0x60);
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975970 != 0) {
    FUN_8010cf84(param_3 & 0xff,auStack_38);
  }
  return;
}


/* 0x8010d1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d1d0(undefined4 param_1,uint param_2)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  FUN_80402758(param_1,(param_2 & 0xff) * 0x18 + -0x7f68c74f,2,0x60);
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975970 != 0) {
    FUN_8010cf84(param_2 & 0xff,param_1);
  }
  return;
}


/* 0x8010d268 */

void FUN_8010d268(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_30 [32];

  FUN_805f2918(s_Addrmgr_Physical_Port_Info_807318b0);
  uVar4 = 1;
  FUN_805f2918(s____________________________807318cc);
  uVar3 = 1;
  FUN_805f2918(s_PPORT__PportState_Trunk_807318e8);
  FUN_805f2918(s_______________________________80731908);
  do {
    iVar1 = FUN_800de008(uVar3);
    if (iVar1 != 0) {
      FUN_800d70c4(uVar3,auStack_30);
      FUN_805f2918(s__5s__80731928,auStack_30);
      uVar3 = *(uint *)(uVar3 * 8 + -0x7f68c5b0);
      if (uVar3 == 2) {
        pcVar2 = s_PPORT_UP_TRK_NEG_80731944;
LAB_8010d34c:
        FUN_805f2918(pcVar2);
        iVar1 = (uint)uVar4 << 3;
      }
      else if (uVar3 < 3) {
        if (uVar3 == 1) {
          pcVar2 = s_PPORT_DOWN_80731930;
          goto LAB_8010d34c;
        }
        iVar1 = (uint)uVar4 << 3;
      }
      else {
        if (uVar3 == 3) {
          pcVar2 = s_PPORT_UP_READY_80731958;
          goto LAB_8010d34c;
        }
        iVar1 = (uint)uVar4 << 3;
      }
      FUN_805f2918(s__5d_8073196c,*(undefined2 *)(iVar1 + -0x7f68c5b4));
      FUN_805f2918(&DAT_80731974);
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 0x31);
  uVar4 = 1;
  FUN_805f2918(&DAT_80731978);
  uVar3 = 1;
  FUN_805f2918(s_Addrmgr_Logical_Port_Info_8073197c);
  FUN_805f2918(s___________________________80731998);
  FUN_805f2918(s_LPORT__LportState_SrcPrt_Fltr_807319b4);
  FUN_805f2918(s_______________________________807319d4);
  do {
    if (uVar3 < 0x31) {
      iVar1 = FUN_800de008(uVar3);
LAB_8010d434:
      if (iVar1 != 0) goto LAB_8010d434;
    }
    else {
      iVar1 = FUN_8010c0e0(uVar3);
      if (iVar1 == 0) {
        iVar1 = *(int *)((uVar3 - 0x30) * 0x1c + -0x7f68c114);
        goto LAB_8010d434;
      }
LAB_8010d434:
      FUN_800d70c4((uint)uVar4,auStack_30);
      FUN_805f2918(s__5s__807319f8,auStack_30);
      switch(*(undefined4 *)((uint)uVar4 * 8 + -0x7f68c42c)) {
      case 1:
        pcVar2 = s_LPORT_DOWN_80731a00;
        break;
      case 2:
        pcVar2 = s_STP_BLOCK_80731a10;
        break;
      case 3:
        pcVar2 = s_STP_LISTEN_80731a20;
        break;
      case 4:
        pcVar2 = s_STP_LEARN_80731a30;
        break;
      case 5:
        pcVar2 = s_STP_FORWARD_80731a40;
        break;
      default:
        goto switchD_8010d484_default;
      }
      FUN_805f2918(pcVar2);
switchD_8010d484_default:
      FUN_805f2918(s_0x_08x_80731a50,*(undefined4 *)((uint)uVar4 * 8 + -0x7f68c428));
      FUN_805f2918(&DAT_80731a58);
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
    if (0x60 < uVar4) {
      FUN_805f2918(s_Forwarding_Lports__80731a5c);
      FUN_80402150(&DAT_80973edc);
      FUN_805f2918(&DAT_80731a74);
      return;
    }
  } while( true );
}


/* 0x8010d56c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d56c(void)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ushort uVar4;
  uint uVar5;

  FUN_805f2918(s_Addrmgr_Vlan_Group_Logical_Port_S_80731a78);
  uVar5 = 0;
  FUN_805f2918(s__________________________________80731aa4);
  if (-1 < _DAT_809730bc) {
    do {
      bVar1 = false;
      uVar4 = 1;
      do {
        iVar2 = FUN_8040266c((uVar5 & 0xff) * 0x18 + -0x7f68c74f,uVar4,2,0x60);
        if (iVar2 != 0) {
          if (!bVar1) {
            FUN_805f2918(s_Group__2d_80731ad0,uVar5 & 0xff);
          }
          bVar1 = true;
          FUN_805f2918(s_lport__d___80731adc,uVar4);
          if (iVar2 == 1) {
            pcVar3 = s_BLOCK_LISTEN_80731af4;
          }
          else if (iVar2 == 0) {
            pcVar3 = s_DOWN_80731aec;
          }
          else if (iVar2 == 2) {
            pcVar3 = s_LEARN_80731b04;
          }
          else {
            if (iVar2 != 3) goto LAB_8010d690;
            pcVar3 = s_FORWARD_80731b0c;
          }
          FUN_805f2918(pcVar3);
        }
LAB_8010d690:
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x61);
      if (bVar1) {
        FUN_805f2918(&DAT_80731b18);
      }
      uVar5 = uVar5 + 1;
    } while ((int)(uVar5 & 0xff) <= _DAT_809730bc);
  }
  return;
}


/* 0x8010d700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_8010d700(void)

{
  short sVar1;
  int iVar2;
  short sVar3;

  sVar1 = _DAT_8097471c;
  sVar3 = 0;
  if ((_DAT_8097472c != 0) && (_DAT_8097471c != 0)) {
    iVar2 = FUN_8010c150(_DAT_8097471c);
    sVar3 = 0;
    if (iVar2 == 0) {
      sVar3 = sVar1;
    }
  }
  return sVar3;
}


/* 0x8010d754 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8010d754(ushort param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (_DAT_80974718 == 1) {
    uVar1 = (uint)param_1;
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80974720 + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
  }
  else if (((_DAT_80974718 != 0) && (_DAT_80974718 == 2)) && (_DAT_8097471e != 0)) {
    uVar1 = FUN_801112fc(param_1);
  }
  return uVar1 != 0;
}


/* 0x8010d81c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d81c(undefined4 *param_1,short param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (_DAT_80974718 == 1) {
    uVar2 = 0;
    puVar3 = (undefined4 *)&DAT_80974720;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar2 = uVar2 + 1;
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (uVar2 < 3);
  }
  else if (_DAT_80974718 == 0) {
    uVar2 = 0;
    do {
      *param_1 = 0;
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 1;
    } while (uVar2 < 3);
  }
  else if (_DAT_80974718 == 2) {
    uVar2 = 0;
    if (_DAT_8097471e == 0 || _DAT_8097471e != param_2) {
      do {
        *param_1 = 0;
        uVar2 = uVar2 + 1;
        param_1 = param_1 + 1;
      } while (uVar2 < 3);
    }
    else {
      FUN_8010ffa0(_DAT_8097471e,param_1);
    }
  }
  return;
}


/* 0x8010d8fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010d8fc(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar4 = 0x802a001b;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_8010d990;
    uVar4 = 0x802a001a;
  }
  else {
    if (param_1 != 3) goto LAB_8010d990;
    uVar4 = 0x802a001c;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
LAB_8010d990:
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_2;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
  *puVar3 = param_3;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar3 = param_4;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,0xc);
  uVar5 = 0;
  do {
    uVar4 = *param_5;
    param_5 = param_5 + 1;
    uVar5 = uVar5 + 1;
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x8010da54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010da54(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar1 = FUN_800f72fc(s_addrmgrProbe_80731b20,1,&local_30,0x18,0);
  uVar4 = 0;
  if (iVar1 == 0) {
    puVar3 = local_28;
    do {
      uVar2 = *param_4;
      param_4 = param_4 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    local_30 = param_1;
    local_2c = param_2;
    local_2a = param_3;
    iVar1 = FUN_800f75d4(s_addrmgrProbe_80731b30,1,&local_30,0x18);
    if (iVar1 == 0) goto LAB_8010db1c;
  }
  FUN_800edcbc(s_addrmgr_probe_c_80731b40,0xe3,0x102,PTR_s_internal_error_8072c904);
LAB_8010db1c:
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8010db4c */

/* WARNING: Removing unreachable block (ram,0x8010dbc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010db4c(undefined2 param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;

  iVar2 = _DAT_80974718;
  uVar7 = 0;
  puVar6 = (undefined4 *)&DAT_80974720;
  _DAT_80974718 = 1;
  puVar5 = param_2;
  do {
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  _DAT_8097471e = 0;
  uVar7 = 0;
  piVar4 = (int *)&DAT_80974720;
  do {
    uVar7 = uVar7 + 1;
    if (*piVar4 != 0) {
      bVar1 = 1;
      goto LAB_8010dbf0;
    }
    piVar4 = piVar4 + 1;
  } while (uVar7 < 3);
  bVar1 = 0;
LAB_8010dbf0:
  _DAT_8097472c = (uint)bVar1;
  _DAT_8097471c = param_1;
  if (_DAT_80973068 != 0) {
    FUN_8010da54(1,param_1,0,param_2);
  }
  if (_DAT_80975978 != 0) {
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    FUN_8010d8fc(uVar3,1,param_1,0,param_2);
  }
  return;
}


/* 0x8010dc80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010dc80(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = _DAT_80974718;
  uVar4 = 0;
  puVar2 = (undefined4 *)&DAT_80974720;
  _DAT_80974718 = 2;
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 3);
  _DAT_8097472c = 1;
  _DAT_8097471c = param_1;
  _DAT_8097471e = param_2;
  if (_DAT_80973068 != 0) {
    FUN_8010da54(2,param_1,param_2,&DAT_80974720);
  }
  if (_DAT_80975978 != 0) {
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    FUN_8010d8fc(uVar3,2,param_1,param_2,&DAT_80974720);
  }
  return;
}


/* 0x8010dd64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010dd64(void)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  if (_DAT_80974718 != 0) {
    _DAT_80974718 = 0;
    puVar1 = (undefined4 *)&DAT_80974720;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    _DAT_8097471c = 0;
    _DAT_8097471e = 0;
    _DAT_8097472c = 0;
    if (_DAT_80973068 != 0) {
      FUN_8010da54(0,0,0,&DAT_80974720);
    }
    if (_DAT_80975978 != 0) {
      FUN_8010d8fc(3,0,0,0,&DAT_80974720);
    }
  }
  return;
}


/* 0x8010de10 */

void FUN_8010de10(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18 [4];

  uVar3 = 0;
  puVar2 = local_18;
  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  iVar1 = FUN_800f7180(s_addrmgrProbe_80731b50,1,&local_20,0x18,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_probe_c_80731b60,399,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010de8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010de8c(void)

{
  char *pcVar1;

  FUN_805f2918(s_Addrmgr_Probe_Info_80731b70);
  FUN_805f2918(s_State___80731b84);
  if (_DAT_80974718 == 1) {
    pcVar1 = s_PROBE_PORTS_80731bb4;
  }
  else if (_DAT_80974718 == 0) {
    pcVar1 = s_NO_PROBE_80731b9c;
  }
  else {
    if (_DAT_80974718 != 2) goto LAB_8010df10;
    pcVar1 = s_PROBE_VLAN_80731ba8;
  }
  FUN_805f2918(pcVar1);
LAB_8010df10:
  FUN_805f2918(s_probePort___d_80731bc4,_DAT_8097471c);
  FUN_805f2918(s_monitored_vlan___d_80731bdc,_DAT_8097471e);
  FUN_805f2918(s_monitored_ports__80731bf4);
  FUN_80402150(&DAT_80974720);
  FUN_805f2918(s_activeMonitoring_80731c0c);
  pcVar1 = s_FALSE_80731c2c;
  if (_DAT_8097472c != 0) {
    pcVar1 = s_TRUE_80731c24;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x8010dfa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8010dfa0(uint param_1)

{
  uint uVar1;
  bool bVar2;

  if (_DAT_80974744 == 0) {
    bVar2 = false;
  }
  else {
    param_1 = param_1 & 0xffff;
    if (param_1 == 0 || 0x60 < param_1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80974758 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
    }
    bVar2 = uVar1 != 0;
  }
  return bVar2;
}


/* 0x8010e0b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e0b8(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a002a;
  FUN_800ecd04(iVar1,3);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar3 = param_3;
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x8010e184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e184(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x802a002b;
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar3 = param_3;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar3 = param_4;
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x8010e274 */

void FUN_8010e274(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_38 [10];

  iVar1 = FUN_800f72fc(s_addrmgrPortSecurity_80731c40,1,local_38,0x24,0);
  uVar4 = 0;
  if (iVar1 == 0) {
    puVar3 = local_38;
    do {
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    puVar3 = local_38 + 3;
    do {
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    puVar3 = local_38 + 6;
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    iVar1 = FUN_800f75d4(s_addrmgrPortSecurity_80731c54,1,local_38,0x24);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_addrmgr_security_c_80731c68,0xd3,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010e384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e384(uint param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    *(uint *)(&DAT_8097474c + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_8097474c + (param_1 - 1 >> 5) * 4) | 1 << (param_1 - 1 & 0x1f);
  }
  if (_DAT_8097306c != 0) {
    FUN_8010e274(&DAT_8097474c,&DAT_80974758,&DAT_80974764);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_8097597c != 0) {
    FUN_8010e0b8(param_1,1,param_2);
  }
  return;
}


/* 0x8010e454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e454(uint param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    *(uint *)(&DAT_8097474c + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_8097474c + (param_1 - 1 >> 5) * 4) & ~(1 << (param_1 - 1 & 0x1f));
  }
  if (_DAT_8097306c != 0) {
    FUN_8010e274(&DAT_8097474c,&DAT_80974758,&DAT_80974764);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_8097597c != 0) {
    FUN_8010e0b8(param_1,0,param_2);
  }
  return;
}


/* 0x8010e528 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e528(uint param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = param_1 & 0xffff;
  bVar2 = uVar3 != 0;
  bVar1 = uVar3 < 0x61;
  if (bVar2 && bVar1) {
    *(uint *)(&DAT_80974758 + (uVar3 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80974758 + (uVar3 - 1 >> 5) * 4) | 1 << (uVar3 - 1 & 0x1f);
  }
  if (param_2 == 0) {
    if (bVar2 && bVar1) {
      *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
    }
  }
  else {
    if (bVar2 && bVar1) {
      *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) | 1 << (uVar3 - 1 & 0x1f);
    }
    _DAT_80974748 = 1;
  }
  _DAT_80974744 = 1;
  *(char *)((param_1 & 0xffff) + 0x80974770) = (char)param_3;
  if (_DAT_8097306c != 0) {
    FUN_8010e274(&DAT_8097474c,&DAT_80974758,&DAT_80974764);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_8097597c != 0) {
    FUN_8010e184(param_1 & 0xffff,1,param_2,param_3);
  }
  return;
}


/* 0x8010e6a0 */

/* WARNING: Removing unreachable block (ram,0x8010e754) */
/* WARNING: Removing unreachable block (ram,0x8010e7a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e6a0(ushort param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar3 = (uint)param_1;
  if (uVar3 != 0 && uVar3 < 0x61) {
    *(uint *)(&DAT_80974758 + (uVar3 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80974758 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
    *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80974764 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
  }
  *(undefined1 *)(uVar3 + 0x80974770) = 0;
  uVar3 = 0;
  piVar2 = (int *)&DAT_80974758;
  do {
    uVar3 = uVar3 + 1;
    if (*piVar2 != 0) {
      bVar1 = true;
      goto LAB_8010e784;
    }
    piVar2 = piVar2 + 1;
  } while (uVar3 < 3);
  bVar1 = false;
LAB_8010e784:
  if (!bVar1) {
    _DAT_80974744 = 0;
  }
  uVar3 = 0;
  piVar2 = (int *)&DAT_80974764;
  do {
    uVar3 = uVar3 + 1;
    if (*piVar2 != 0) {
      bVar1 = true;
      goto LAB_8010e7d4;
    }
    piVar2 = piVar2 + 1;
  } while (uVar3 < 3);
  bVar1 = false;
LAB_8010e7d4:
  if (!bVar1) {
    _DAT_80974748 = 0;
  }
  if (_DAT_8097306c != 0) {
    FUN_8010e274(&DAT_8097474c,&DAT_80974758,&DAT_80974764);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_8097597c != 0) {
    FUN_8010e184(param_1,0,0,0);
  }
  return;
}


/* 0x8010e850 */

void FUN_8010e850(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint local_30 [10];

  uVar3 = 0;
  puVar2 = local_30;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = local_30;
  do {
    uVar3 = uVar3 + 1;
    *puVar2 = ~*puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = local_30 + 3;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = local_30 + 6;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  iVar1 = FUN_800f7180(s_addrmgrPortSecurity_80731c7c,1,local_30,0x24,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_addrmgr_security_c_80731c90,0x192,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010e91c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e91c(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_8097474c;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar2 = (uint *)&DAT_8097474c;
  do {
    uVar3 = uVar3 + 1;
    *puVar2 = ~*puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80974758;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  uVar3 = 0;
  puVar1 = (undefined4 *)&DAT_80974764;
  do {
    *puVar1 = 0;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar3 < 3);
  _DAT_80974744 = 0;
  _DAT_80974748 = 0;
  return;
}


/* 0x8010e9b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010e9b8(void)

{
  char *pcVar1;

  FUN_805f2918(s_Port_Security_Info_80731ca4);
  pcVar1 = s_portSecurityLockedPorts__FALSE_80731ce8;
  if (_DAT_80974744 != 0) {
    pcVar1 = s_portSecurityLockedPorts__TRUE_80731cbc;
  }
  FUN_805f2918(pcVar1);
  pcVar1 = s_portSecurityAgeableLockedPorts__F_80731d40;
  if (_DAT_80974748 != 0) {
    pcVar1 = s_portSecurityAgeableLockedPorts__T_80731d14;
  }
  FUN_805f2918(pcVar1);
  FUN_805f2918(s_Flood_unknown_DAs_to_these_ports_80731d6c);
  FUN_80402150(&DAT_8097474c);
  FUN_805f2918(&DAT_80731d98);
  FUN_805f2918(s_Locked_Ports__80731d9c);
  FUN_80402150(&DAT_80974758);
  FUN_805f2918(&DAT_80731db0);
  FUN_805f2918(s_Ageable_Locked_Ports__80731db4);
  FUN_80402150(&DAT_80974764);
  FUN_805f2918(&DAT_80731dd0);
  return;
}


/* 0x8010eb0c */

void FUN_8010eb0c(undefined1 param_1)

{
  FUN_8030e950(param_1);
  return;
}


/* 0x8010eb2c */

bool FUN_8010eb2c(ushort param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;

  uVar1 = (uint)param_1;
  uVar3 = (uint)*(ushort *)(uVar1 * 8 + -0x7f68c5b4);
  bVar4 = false;
  if (uVar3 != 0) {
    piVar2 = (int *)(uVar3 * 0x1c + -0x7f68c108);
    if (uVar1 != 0 && uVar1 < 0x61) {
      piVar2[uVar1 - 1 >> 5] = piVar2[uVar1 - 1 >> 5] & ~(1 << (uVar1 - 1 & 0x1f));
    }
    uVar1 = 0;
    if (piVar2 == (int *)0x0) {
      bVar4 = false;
    }
    else {
      do {
        uVar1 = uVar1 + 1;
        if (*piVar2 != 0) {
          bVar4 = true;
          goto LAB_8010ebe8;
        }
        piVar2 = piVar2 + 1;
      } while (uVar1 < 3);
      bVar4 = false;
    }
LAB_8010ebe8:
    bVar4 = !bVar4;
    FUN_8030e958(uVar3,param_1);
  }
  return bVar4;
}


/* 0x8010ec14 */

void FUN_8010ec14(uint param_1)

{
  uint *puVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  uVar2 = (uint)*(ushort *)(param_1 * 8 + -0x7f68c5b4);
  if (uVar2 != 0) {
    if (param_1 != 0 && param_1 < 0x61) {
      puVar1 = (uint *)((param_1 - 1 >> 5) * 4 + uVar2 * 0x1c + -0x7f68c108);
      *puVar1 = *puVar1 & ~(1 << (param_1 - 1 & 0x1f));
    }
    FUN_8030e97c(uVar2,param_1);
  }
  return;
}


/* 0x8010eca4 */

void FUN_8010eca4(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_1 & 0xffff;
  uVar4 = (uint)*(ushort *)(uVar3 * 8 + -0x7f68c5b4);
  if (uVar4 != 0) {
    iVar1 = uVar4 * 0x1c + -0x7f68c108;
    if ((iVar1 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + iVar1) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) {
      param_1 = param_1 & 0xffff;
      if (param_1 != 0 && param_1 < 0x61) {
        puVar2 = (uint *)((param_1 - 1 >> 5) * 4 + uVar4 * 0x1c + -0x7f68c108);
        *puVar2 = *puVar2 | 1 << (param_1 - 1 & 0x1f);
      }
      FUN_8030e984(uVar4,param_1);
    }
  }
  return;
}


/* 0x8010edb0 */

uint FUN_8010edb0(ushort param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar2 = 1;
  do {
    puVar1 = (ushort *)(uVar2 * 2 + -0x7f674660);
    if (*puVar1 == 0) {
      *puVar1 = param_1;
      *(ushort *)((uint)param_1 * 2 + -0x7f68a720) = uVar3;
      return uVar2;
    }
    uVar3 = uVar3 + 1;
    uVar2 = (uint)uVar3;
  } while (uVar3 < 0x19);
  return 0;
}


/* 0x8010ee18 */

void FUN_8010ee18(uint param_1,uint param_2)

{
  *(undefined2 *)((param_2 & 0xffff) * 2 + -0x7f674660) = 0;
  *(undefined2 *)((param_1 & 0xffff) * 2 + -0x7f68a720) = 0;
  return;
}


/* 0x8010ee50 */

undefined2 FUN_8010ee50(uint param_1)

{
  return *(undefined2 *)((param_1 & 0xffff) * 2 + -0x7f68a720);
}


/* 0x8010ee90 */

bool FUN_8010ee90(uint param_1)

{
  return *(int *)((param_1 & 0xffff) * 0x1c + -0x7f68c114) != 0;
}


/* 0x8010eeb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010eeb4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar2 = 0;
  if (*(int *)((param_1 & 0xffff) * 0x1c + -0x7f68c114) == 0) {
    do {
      *param_2 = 0;
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
    } while (uVar2 < 3);
  }
  else {
    uVar2 = FUN_80105d80();
    uVar4 = 0;
    puVar3 = (undefined4 *)((uVar2 & 0xffff) * 0x2c + -0x7f68a658);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar4 < 3);
  }
  FUN_80621a38(_DAT_8097309c);
  return;
}


/* 0x8010ef98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010ef98(uint param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar1 = FUN_800e8c6c(10,1);
  if (param_1 == 2) {
    uVar4 = 0x802a0018;
  }
  else if (param_1 < 3) {
    if (param_1 != 1) goto LAB_8010f02c;
    uVar4 = 0x802a0017;
  }
  else {
    if (param_1 != 3) goto LAB_8010f02c;
    uVar4 = 0x802a0019;
  }
  *(undefined4 *)(iVar1 + 0x38) = uVar4;
LAB_8010f02c:
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_2;
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
  *puVar2 = param_3;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar3 = param_4;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,4,0xc);
  uVar5 = 0;
  do {
    uVar4 = *param_5;
    param_5 = param_5 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = uVar4;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar4 = FUN_800f06a8(_DAT_80973094,iVar1);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x8010f0f0 */

void FUN_8010f0f0(ushort param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_80 [32];
  ushort local_60;
  undefined2 local_5e;
  undefined4 local_5c;
  undefined4 local_58 [4];
  undefined1 auStack_48 [56];

  uVar4 = 0;
  puVar3 = local_58;
  do {
    uVar1 = *param_4;
    param_4 = param_4 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  local_60 = param_1;
  local_5e = param_2;
  local_5c = param_3;
  FUN_805f2cf0(auStack_80,&DAT_80731de0,s_addrmgrTrunk_80731de8,(uint)param_1);
  iVar2 = FUN_800f7180(auStack_80,1,&local_60,0x14,0);
  if (iVar2 != 0) {
    FUN_800edcbc(s_addrmgr_trunks_c_80731df8,0x1df,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_800f72fc(s_addrmgrActiveTrunks_80731e0c,1,auStack_48,0x31,0);
  if (iVar2 == 0) {
    auStack_48[param_1] = 1;
    iVar2 = FUN_800f75d4(s_addrmgrActiveTrunks_80731e20,1,auStack_48,0x31);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_addrmgr_trunks_c_80731e34,0x1ec,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010f210 */

void FUN_8010f210(undefined2 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20 [4];

  FUN_805f2cf0(auStack_48,&DAT_80731e48,s_addrmgrTrunk_80731e50,param_1);
  iVar1 = FUN_800f72fc(auStack_48,1,auStack_28,0x14,0);
  uVar4 = 0;
  if (iVar1 == 0) {
    puVar3 = local_20;
    do {
      uVar2 = *param_3;
      param_3 = param_3 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    local_24 = param_2;
    iVar1 = FUN_800f75d4(auStack_48,1,auStack_28,0x14);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_800edcbc(s_addrmgr_trunks_c_80731e60,0x21b,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8010f2dc */

void FUN_8010f2dc(ushort param_1)

{
  int iVar1;
  undefined1 auStack_68 [56];
  undefined1 auStack_30 [32];

  iVar1 = FUN_800f72fc(s_addrmgrActiveTrunks_80731e74,1,auStack_68,0x31,0);
  if (iVar1 == 0) {
    auStack_68[param_1] = 0;
    iVar1 = FUN_800f75d4(s_addrmgrActiveTrunks_80731e88,1,auStack_68,0x31);
    if (iVar1 == 0) goto LAB_8010f35c;
  }
  FUN_800edcbc(s_addrmgr_trunks_c_80731e9c,0x246,0x102,PTR_s_internal_error_8072c904);
LAB_8010f35c:
  FUN_805f2cf0(auStack_30,&DAT_80731eb0,s_addrmgrTrunk_80731eb8,param_1);
  FUN_800f74a4(auStack_30,1);
  return;
}


/* 0x8010f39c */

void FUN_8010f39c(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 local_40 [56];

  uVar3 = 0;
  uVar1 = 0;
  do {
    local_40[uVar1] = 0;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
  } while (uVar3 < 0x31);
  iVar2 = FUN_800f7180(s_addrmgrActiveTrunks_80731ec8,1,local_40,0x31,0);
  if (iVar2 != 0) {
    FUN_800edcbc(s_addrmgr_trunks_c_80731edc,0x26e,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8010f418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010f418(uint param_1,ushort param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 local_28 [4];

  FUN_80110bb0();
  param_3 = param_3 & 0xffff;
  iVar2 = FUN_8010dfa0(param_3);
  if (iVar2 != 0) {
    FUN_8034bf74(param_3);
    FUN_8034c074(param_3);
  }
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = (param_1 & 0xfff) * 0x2c;
  puVar7 = (undefined4 *)(iVar2 + -0x7f68a658);
  if (param_3 != 0 && param_3 < 0x61) {
    puVar7[param_3 - 1 >> 5] = puVar7[param_3 - 1 >> 5] | 1 << (param_3 - 1 & 0x1f);
  }
  *(ushort *)(param_3 * 8 + -0x7f68c5b4) = param_2;
  iVar6 = (uint)param_2 * 0x1c;
  uVar8 = *(undefined4 *)(iVar6 + -0x7f68c110);
  if ((*(uint *)(iVar2 + -0x7f68a660) >> 0x1e & 1) == 0) {
    FUN_80621a38(_DAT_8097309c);
  }
  else {
    if (_DAT_80973044 != 0) {
      FUN_8010f210((uint)param_2,uVar8,puVar7);
    }
    uVar1 = *(undefined2 *)(iVar6 + -0x7f68c10c);
    uVar5 = 0;
    puVar4 = local_28;
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 + 1;
      *puVar4 = uVar3;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_80621a38(_DAT_8097309c);
    if (_DAT_80975954 != 0) {
      FUN_8010ef98(2,param_2,uVar1,uVar8,local_28);
    }
  }
  return;
}


/* 0x8010f5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010f5e0(uint param_1,ushort param_2,uint param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_28 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  param_3 = param_3 & 0xffff;
  iVar6 = (param_1 & 0xfff) * 0x2c;
  puVar9 = (undefined4 *)(iVar6 + -0x7f68a658);
  if (param_3 != 0 && param_3 < 0x61) {
    puVar9[param_3 - 1 >> 5] = puVar9[param_3 - 1 >> 5] & ~(1 << (param_3 - 1 & 0x1f));
  }
  iVar7 = (uint)param_2 * 0x1c;
  if (param_3 != 0 && param_3 < 0x61) {
    puVar4 = (uint *)((param_3 - 1 >> 5) * 4 + iVar7 + -0x7f68c108);
    *puVar4 = *puVar4 & ~(1 << (param_3 - 1 & 0x1f));
  }
  *(undefined2 *)(param_3 * 8 + -0x7f68c5b4) = 0;
  uVar8 = *(undefined4 *)(iVar7 + -0x7f68c110);
  if ((*(uint *)(iVar6 + -0x7f68a660) >> 0x1e & 1) == 0) {
    FUN_80621a38(_DAT_8097309c);
  }
  else {
    if (_DAT_80973044 != 0) {
      FUN_8010f210((uint)param_2,uVar8,puVar9);
    }
    uVar1 = *(undefined2 *)(iVar7 + -0x7f68c10c);
    uVar5 = 0;
    puVar3 = local_28;
    do {
      uVar2 = *puVar9;
      puVar9 = puVar9 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    FUN_80621a38(_DAT_8097309c);
    if (_DAT_80975954 != 0) {
      FUN_8010ef98(2,param_2,uVar1,uVar8,local_28);
    }
  }
  return;
}


/* 0x8010f7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010f7c0(uint param_1,ushort param_2,undefined4 param_3)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_30 [4];

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar6 = (uint)param_2;
  sVar3 = FUN_8010edb0(uVar6,param_3);
  if (sVar3 == 0) {
    FUN_80621a38(_DAT_8097309c);
    uVar1 = 0;
  }
  else {
    _DAT_809730c4 = 1;
    iVar2 = uVar6 * 0x1c;
    *(uint *)(iVar2 + -0x7f68c114) = param_1;
    *(undefined4 *)(iVar2 + -0x7f68c110) = param_3;
    *(short *)(iVar2 + -0x7f68c10c) = sVar3;
    iVar2 = (param_1 & 0xfff) * 0x2c;
    *(uint *)(iVar2 + -0x7f68a660) =
         *(uint *)(iVar2 + -0x7f68a660) & 0xff00003f | uVar6 << 6 | 0x40000000;
    if (_DAT_80973044 != 0) {
      FUN_8010f0f0(uVar6,sVar3,param_3,iVar2 + -0x7f68a658);
    }
    uVar6 = 0;
    puVar4 = local_30;
    puVar5 = (undefined4 *)(iVar2 + -0x7f68a658);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    FUN_80621a38(_DAT_8097309c);
    if (_DAT_80975954 != 0) {
      FUN_8010ef98(1,param_2,sVar3,param_3,local_30);
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8010f978 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010f978(ushort param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_30 [4];

  iVar6 = (uint)param_1 * 0x1c;
  uVar4 = *(uint *)(iVar6 + -0x7f68c114);
  FUN_80110bb0();
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  iVar2 = (uVar4 & 0xfff) * 0x2c;
  uVar4 = 0;
  *(uint *)(iVar2 + -0x7f68a660) = *(uint *)(iVar2 + -0x7f68a660) & 0xbf00003f;
  uVar7 = *(undefined4 *)(iVar6 + -0x7f68c110);
  uVar1 = *(undefined2 *)(iVar6 + -0x7f68c10c);
  puVar3 = (undefined4 *)(iVar6 + -0x7f68c108);
  *(undefined2 *)(iVar6 + -0x7f68c118) = 0;
  *(undefined4 *)(iVar6 + -0x7f68c114) = 0;
  *(undefined4 *)(iVar6 + -0x7f68c110) = 0;
  *(undefined2 *)(iVar6 + -0x7f68c10c) = 0;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  FUN_8010ee18(param_1,uVar1);
  uVar4 = 0;
  puVar3 = local_30;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar5 = 1;
  do {
    iVar2 = FUN_8010ee90(uVar5);
    if (iVar2 != 0) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x31);
  if ((0x30 < uVar5) && (iVar2 = FUN_8010c0d8(), iVar2 == 0)) {
    _DAT_809730c4 = 0;
  }
  if (_DAT_80973044 != 0) {
    FUN_8010f2dc(param_1,uVar7,local_30);
  }
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975954 != 0) {
    FUN_8010ef98(3,param_1,uVar1,uVar7,local_30);
  }
  return;
}


/* 0x8010fb74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010fb74(uint param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_28 [4];

  iVar6 = (param_1 & 0xffff) * 0x1c;
  uVar7 = *(uint *)(iVar6 + -0x7f68c114);
  FUN_80621c94(_DAT_8097309c,0xffffffff);
  *(undefined4 *)(iVar6 + -0x7f68c110) = param_2;
  uVar7 = uVar7 & 0xfff;
  if (_DAT_80973044 != 0) {
    FUN_8010f210(param_1 & 0xffff,param_2,uVar7 * 0x2c + -0x7f68a658);
  }
  uVar5 = 0;
  puVar4 = local_28;
  puVar3 = (undefined4 *)(uVar7 * 0x2c + -0x7f68a658);
  do {
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    uVar5 = uVar5 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar1 = *(undefined2 *)((param_1 & 0xffff) * 0x1c + -0x7f68c10c);
  FUN_80621a38(_DAT_8097309c);
  if (_DAT_80975954 != 0) {
    FUN_8010ef98(2,param_1 & 0xffff,uVar1,param_2,local_28);
  }
  return;
}


/* 0x8010fcd0 */

void FUN_8010fcd0(void)

{
  char *pcVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  ushort uVar5;

  FUN_805f2918(s_Trk__HW_TYPE_MCAST_PORTS_UP_PORT_80731ef0);
  uVar5 = 0;
  FUN_805f2918(s__________________________________80731f2c);
  uVar2 = 0;
  do {
    iVar4 = uVar2 * 0x1c;
    if (*(int *)(iVar4 + -0x7f68c114) != 0) {
      FUN_805f2918(s__3d__80731f70);
      FUN_805f2918(&DAT_80731f78,*(undefined2 *)(iVar4 + -0x7f68c10c));
      if (*(int *)(iVar4 + -0x7f68c110) == 1) {
        pcVar1 = s_SA_80731f80;
LAB_8010fd94:
        FUN_805f2918(pcVar1);
      }
      else if (*(int *)(iVar4 + -0x7f68c110) == 2) {
        pcVar1 = s_SA_DA_80731f88;
        goto LAB_8010fd94;
      }
      FUN_805f2918(s__5d_80731f90,*(undefined2 *)((uint)uVar5 * 0x1c + -0x7f68c118));
      uVar2 = FUN_80105d80(*(undefined4 *)((uint)uVar5 * 0x1c + -0x7f68c114));
      for (iVar4 = FUN_80402150((uVar2 & 0xffff) * 0x2c + -0x7f68a658); iVar4 < 0x1b;
          iVar4 = iVar4 + 1) {
        FUN_805f2918(&DAT_80731f98);
      }
      FUN_80402150((uint)uVar5 * 0x1c + -0x7f68c108);
      FUN_805f2918(&DAT_80731f9c);
    }
    uVar5 = uVar5 + 1;
    uVar2 = (uint)uVar5;
    if (0x30 < uVar5) {
      uVar5 = 1;
      FUN_805f2918(s_Trunk_Hardware_allocation_table_80731fa0);
      FUN_805f2918(s_________________________________80731fc4);
      uVar2 = 1;
      do {
        psVar3 = (short *)(uVar2 * 2 + -0x7f674660);
        if (*psVar3 != 0) {
          FUN_805f2918(s_HW_trunk__d_is_being_used_for_tr_80731fe8,uVar2,*psVar3);
        }
        uVar5 = uVar5 + 1;
        uVar2 = (uint)uVar5;
      } while (uVar5 < 0x19);
      uVar5 = 1;
      FUN_805f2918(&DAT_80732010);
      FUN_805f2918(s_Trunk_to_Hardware_Trunk_lookup_t_80732014);
      FUN_805f2918(s_________________________________8073203c);
      uVar2 = 1;
      do {
        psVar3 = (short *)(uVar2 * 2 + -0x7f68a720);
        if (*psVar3 != 0) {
          FUN_805f2918(s_trunk__d_is_using_HW_trunk__d_80732060,uVar2,*psVar3);
        }
        uVar5 = uVar5 + 1;
        uVar2 = (uint)uVar5;
      } while (uVar5 < 0x31);
      FUN_805f2918(&DAT_80732080);
      return;
    }
  } while( true );
}


/* 0x8010ff70 */

int FUN_8010ff70(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 0x1c + -0x7f68cf34);
  iVar1 = -1;
  if (iVar2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x8010ffa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010ffa0(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8097309c,0xffffffff);
  uVar1 = *(uint *)((param_1 & 0xffff) * 0x1c + -0x7f68cf34);
  uVar4 = 0;
  if (uVar1 == 0) {
    FUN_80621a38(_DAT_8097309c);
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)((uVar1 & 0xfff) * 0x2c + -0x7f68a658);
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar4 = uVar4 + 1;
      *param_2 = uVar2;
      param_2 = param_2 + 1;
    } while (uVar4 < 3);
    FUN_80621a38(_DAT_8097309c);
    uVar2 = 1;
  }
  return uVar2;
}

