/* Ghidra pseudocode, grouped by entry address. */

/* 0x800c016c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c016c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_803d5cd0(0xffffffff,0,0xffffffff,0xa0,1);
  _DAT_80968788 = &DAT_8091d448;
  _DAT_8091d448 = 0x8091d428;
  _DAT_8091d44c = 4;
  FUN_803d63d0(uVar1);
  return;
}


/* 0x800c01cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c01cc(void)

{
  undefined4 uVar1;

  uVar1 = FUN_803d6058(0xffffffff,0,0xffffffff,0xa0,1);
  _DAT_809687c8 = &DAT_8091d430;
  _DAT_8091d430 = 0x8091d410;
  _DAT_8091d434 = 4;
  FUN_803d6470(uVar1);
  return;
}


/* 0x800c022c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c022c(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_c8 [2];
  undefined2 local_c6;
  undefined4 local_c4;
  undefined1 uStack_b8;
  undefined1 local_b7;
  undefined2 local_b6;
  undefined4 local_b4;
  undefined1 *local_a8;
  undefined4 local_a4;
  int *local_a0;
  undefined4 local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88 [2];
  undefined1 auStack_80 [12];
  undefined4 local_74;
  uint auStack_68 [8];
  int local_48 [7];
  undefined1 *local_2c;

  bVar2 = false;
  bVar1 = false;
  local_a8 = auStack_c8;
  local_a0 = local_88;
  local_9c = 1;
  local_98 = auStack_80;
  local_a4 = 0x10;
  local_94 = 0x10;
  local_90 = 0;
  FUN_800e8ac4();
  local_2c = &uStack_b8;
LAB_800c02ac:
  do {
    FUN_80604a5c(auStack_68,0x20);
    uVar4 = (uint)DAT_806e83d0;
    uVar9 = (uint)(int)(short)DAT_806e83d0 >> 5;
    auStack_68[uVar9] = auStack_68[uVar9] | 1 << ((int)(short)DAT_806e83d0 & 0x1fU);
    if ((DAT_806e84b8 != 0xffffffff) &&
       (auStack_68[DAT_806e84b8 >> 5] = auStack_68[DAT_806e84b8 >> 5] | 1 << (DAT_806e84b8 & 0x1f),
       (int)uVar4 < (int)DAT_806e84b8)) {
      uVar4 = DAT_806e84b8 & 0xffff;
    }
    iVar5 = FUN_805f9c28(uVar4 + 1,auStack_68,0,0,0);
  } while (iVar5 < 1);
  uVar4 = (uint)(short)DAT_806e83d0;
  if ((auStack_68[uVar4 >> 5] & 1 << (uVar4 & 0x1f)) == 0) goto LAB_800c04e8;
  FUN_805f546c(uVar4,local_48,4);
  if (local_48[0] == 1) {
    bVar2 = false;
  }
  else if (local_48[0] == 0) {
    bVar2 = true;
  }
  else if (local_48[0] == 2) {
    bVar1 = true;
  }
  else if (local_48[0] == 3) {
    bVar1 = false;
  }
  if ((!bVar1 && !bVar2) && (DAT_806e84b8 != 0xffffffff)) {
    FUN_805f53c4();
    DAT_806e84b8 = 0xffffffff;
    local_48[1] = 3;
    FUN_805f5488((int)DAT_8082c018,local_48 + 1,4);
  }
  if (!(bool)(bVar1 | bVar2)) goto LAB_800c04e8;
  if (DAT_806e84b8 == 0xffffffff) {
    DAT_806e84b8 = FUN_803fb0cc(2,2,0);
    if (-1 < (int)DAT_806e84b8) {
      local_48[2] = 1;
      iVar5 = FUN_803fb5d0(DAT_806e84b8,0,7,local_48 + 2,4);
      if (iVar5 < 0) {
        FUN_805f53c4(DAT_806e84b8);
        DAT_806e84b8 = 0xffffffff;
      }
      else {
        FUN_805e5050(local_2c,0,0x10);
        local_b7 = 2;
        local_b4 = 0;
        local_b6 = 0xa1;
        iVar5 = FUN_803fb18c(DAT_806e84b8,local_2c,0x10);
        if (iVar5 != -1) {
          local_48[1] = 2;
          FUN_805f5488((int)DAT_8082c018,local_48 + 1,4);
          goto LAB_800c04e8;
        }
      }
    }
    return 0;
  }
  goto LAB_800c04f8;
LAB_800c04e8:
  if (DAT_806e84b8 != 0xffffffff) {
LAB_800c04f8:
    if ((auStack_68[DAT_806e84b8 >> 5] & 1 << (DAT_806e84b8 & 0x1f)) != 0) {
      while( true ) {
        iVar5 = FUN_800e8c14(1);
        uVar4 = DAT_806e84b8;
        if (iVar5 != 0) break;
        FUN_800ee3b8(1);
      }
      *(undefined4 *)(iVar5 + 0xbc) = 0x134;
      local_88[1] = 0x5ee;
      local_88[0] = iVar5 + *(int *)(iVar5 + 0xbc);
      iVar6 = FUN_803fb574(uVar4,&local_a8,0);
      if (iVar6 < 1) {
        FUN_800e8ac4(iVar5);
      }
      else {
        *(undefined4 *)(iVar5 + 0x38) = 0x2060017;
        *(int *)(iVar5 + 0x34) = *(int *)(iVar5 + 0xbc) + iVar6;
        *(undefined4 *)(iVar5 + 0xe0) = 0;
        *(undefined4 *)(iVar5 + 0x100) = local_c4;
        *(undefined2 *)(iVar5 + 0x108) = local_c6;
        *(undefined4 *)(iVar5 + 0x104) = local_74;
        *(undefined2 *)(iVar5 + 0x10a) = 0xa1;
        iVar7 = FUN_803198cc(*(undefined4 *)(iVar5 + 0x100));
        if (iVar7 != 0) {
          uVar8 = FUN_80323d18();
          *(undefined4 *)(iVar5 + 0x104) = uVar8;
        }
        puVar3 = _DAT_8091d404;
        *(short *)(iVar5 + 0x10c) = (short)iVar6;
        FUN_800f067c(*puVar3,iVar5,0xffffffff);
      }
    }
  }
  goto LAB_800c02ac;
}


/* 0x800c0644 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c0644(void)

{
  int iVar1;
  undefined4 uVar2;

  _DAT_8091d404 = FUN_805f7610(0x20,1);
  if (_DAT_8091d404 == 0) {
    FUN_800edcbc(s_snmp_start_c_806e84bc,0x55a,0x102,PTR_s_internal_error_8072c904);
  }
  uVar2 = FUN_80611ff8(9);
  iVar1 = _DAT_8091d404;
  *(undefined4 *)(_DAT_8091d404 + 0x14) = uVar2;
  if (*(int *)(iVar1 + 0x14) == 0) {
    FUN_800edcbc(s_snmp_start_c_806e84cc,0x561,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(*(undefined4 *)(_DAT_8091d404 + 0x14),s_SNMP_data_sem_806e84dc,0);
  _DAT_8091d400 = FUN_80611ff8(9);
  FUN_800f4ddc(_DAT_8091d400,s_configTreeSemaphore_806e84ec,0);
  uVar2 = FUN_80611ff8(9);
  iVar1 = _DAT_8091d404;
  *(undefined4 *)(_DAT_8091d404 + 0x18) = uVar2;
  if (*(int *)(iVar1 + 0x18) == 0) {
    FUN_800edcbc(s_snmp_start_c_806e8500,0x56f,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(*(undefined4 *)(_DAT_8091d404 + 0x18),s_SNMP_event_sem_806e8510,0);
  uVar2 = FUN_80611ff8(9);
  iVar1 = _DAT_8091d404;
  *(undefined4 *)(_DAT_8091d404 + 0x1c) = uVar2;
  if (*(int *)(iVar1 + 0x1c) == 0) {
    FUN_800edcbc(s_snmp_start_c_806e8520,0x579,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(*(undefined4 *)(_DAT_8091d404 + 0x1c),s_SNMP_tables_sem_806e8530,0);
  return;
}


/* 0x800c07b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c07b0(void)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  undefined4 local_ac;
  undefined4 local_a4;
  undefined1 auStack_88 [8];
  undefined4 local_80;
  undefined4 local_60;
  int local_38;
  int local_34;
  int local_30 [2];

  local_38 = 0;
  local_34 = 0;
  _DAT_80924c80 = 0;
  _DAT_80924c84 = 0;
  FUN_800d0920(&DAT_80674f70);
  uVar5 = FUN_800f2fb0(0x6e);
  FUN_800efb20(s_SnmpCtrl_806e8540,FUN_800c10c4,uVar5);
  uVar5 = FUN_800effe8(s_SnmpCtrl_806e854c);
  *_DAT_8091d404 = uVar5;
  bVar1 = false;
  uVar5 = FUN_800effe8(s_LpmgrCtrl_806e8558);
  puVar4 = _DAT_8091d404;
  _DAT_8091d404[3] = uVar5;
  DAT_806e84b4 = *puVar4;
  bVar2 = false;
  uVar5 = FUN_800f2fb0(0x70);
  FUN_800efb20(s_SnmpEvt_806e8564,FUN_800c1480,uVar5);
  uVar5 = FUN_800effe8(s_SnmpEvt_806e856c);
  uVar3 = DAT_80674fe8;
  _DAT_8091d404[4] = uVar5;
  iVar6 = FUN_805f90a8(s__pipe_snmpRecv_806e83d4,uVar3,4);
  if (iVar6 == -1) {
    FUN_800edcbc(s_snmp_start_c_806e8574,0x5bb,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_806e83d0 = FUN_805f5214(s__pipe_snmpRecv_806e83d4,0,0);
  if ((int)((uint)DAT_806e83d0 << 0x10) < 1) {
    FUN_800edcbc(s_snmp_start_c_806e8584,0x5c0,0x102,PTR_s_internal_error_8072c904);
  }
  iVar6 = FUN_80135840(s_SYSTEM_80746760,s_SNMP_ENABLE__s_80748904,&DAT_806e8594,&local_38);
  if ((iVar6 == 0) && (iVar6 = FUN_800beebc(), iVar6 != 0)) {
    FUN_800edcbc(s_snmp_start_c_806e8598,0x5c7,0x102,PTR_s_internal_error_8072c904);
  }
  if (local_38 == 1) {
    iVar6 = FUN_800beebc();
    uVar5 = 0x5cc;
    if (iVar6 != 0) {
      pcVar8 = s_snmp_start_c_806e85a8;
LAB_800c09d0:
      FUN_800edcbc(pcVar8,uVar5,0x102,PTR_s_internal_error_8072c904);
    }
  }
  else {
    iVar6 = FUN_800beef4();
    uVar5 = 0x5d1;
    if (iVar6 != 0) {
      pcVar8 = s_snmp_start_c_806e85b8;
      goto LAB_800c09d0;
    }
  }
  iVar6 = FUN_80135840(&DAT_80746990,s_SNMPV3__s_80746998,&DAT_806e85c8,&local_34);
  if ((iVar6 == 0) && (iVar6 = FUN_800bef6c(), iVar6 != 0)) {
    FUN_800edcbc(s_snmp_start_c_806e85cc,0x5d7,0x102,PTR_s_internal_error_8072c904);
  }
  if (local_34 == 1) {
    iVar6 = FUN_800bef30();
    uVar5 = 0x5dd;
    if (iVar6 == 0) goto LAB_800c0b04;
    pcVar8 = s_snmp_start_c_806e85dc;
  }
  else {
    iVar6 = FUN_800bef6c();
    uVar5 = 0x5e2;
    if (iVar6 == 0) goto LAB_800c0b04;
    pcVar8 = s_snmp_start_c_806e85ec;
  }
  FUN_800edcbc(pcVar8,uVar5,0x102,PTR_s_internal_error_8072c904);
LAB_800c0b04:
  uVar5 = FUN_800f2fb0(0x6f);
  FUN_800efb20(s_SnmpRcv_806e85fc,FUN_800c022c,uVar5);
  uVar5 = FUN_800effe8(s_SnmpRcv_806e8604);
  DAT_806e83e4 = FUN_80611ff8(9);
  if (DAT_806e83e4 == 0) {
    FUN_800edcbc(s_snmp_start_c_806e860c,0x5f2,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_806e83e4,s_stack_snmp_member_semaphore_806e861c,0);
  _DAT_8091d420 = FUN_800cc130(0,0);
  FUN_800c39c8();
  _DAT_809687a0 = _DAT_8091d420;
  _DAT_809687a4 = FUN_8009f730();
  _DAT_809687a8 = 0;
  _DAT_809687ac = 0x5c0;
  FUN_800bf9b0();
  FUN_800bff28();
  FUN_800c016c();
  FUN_800c01cc();
  uRam80967a34 = 0;
  uRam80967a44 = 0;
  pcRam80967a54 = FUN_800c80b0;
  pcRam80967a64 = FUN_800c814c;
  uRam80967a38 = 1;
  uRam80967a48 = 0;
  pcRam80967a58 = FUN_800c80b0;
  pcRam80967a68 = FUN_800c814c;
  _DAT_80968a54 = &DAT_80968a90;
  _DAT_80968a58 = 0x80967cb0;
  _DAT_80968a5c = 0x8091d418;
  _DAT_80968a50 = &DAT_809687a0;
  _DAT_80968a60 = &DAT_809687e0;
  _DAT_80967a30 = 2;
  _DAT_80968a64 = FUN_803c93e0(FUN_800c80b0,1);
  _DAT_80968a64 = _DAT_80968a64 * -0x7f6985d0;
  _DAT_80968a68 = 0;
  _DAT_80968a6c = 0;
  _DAT_80968a78 = 0;
  *(undefined4 *)(_DAT_80967a30 * 4 + -0x7f6985cc) = 3;
  *(undefined1 **)(_DAT_80967a30 * 4 + -0x7f6985bc) = &DAT_80968a50;
  *(code **)(_DAT_80967a30 * 4 + -0x7f6985ac) = FUN_800cc350;
  *(code **)(_DAT_80967a30 * 4 + -0x7f69859c) = FUN_800ccde8;
  _DAT_80967a30 = _DAT_80967a30 + 1;
  _DAT_80967a74 = &DAT_80968aa0;
  _DAT_80967a78 = FUN_800cdb60;
  iVar6 = FUN_800f0888(uVar5);
  if (iVar6 != 0) {
    iVar6 = FUN_800e8e34();
    *(undefined4 *)(iVar6 + 0x38) = 0x2d0026;
    FUN_800f067c(uVar5,iVar6,0xffffffff);
  }
  uVar5 = FUN_800f2fb0(0x66);
  FUN_800efb20(s_LinkTest_806e8638,FUN_803c3274,uVar5);
  uVar5 = FUN_800effe8(s_LinkTest_806e8644);
  puVar4 = _DAT_8091d404;
  _DAT_8091d404[1] = uVar5;
  _DAT_8091d424 = puVar4[1];
  uVar5 = FUN_800f2fb0(0x67);
  FUN_800efb20(s_LinkTstIp_806e8650,FUN_803c35f0,uVar5);
  uVar5 = FUN_800effe8(s_LinkTstIp_806e865c);
  _DAT_8091d404[2] = uVar5;
  uVar5 = FUN_800f2304();
  FUN_800f24ec(uVar5,0x78,_DAT_8091d404[1],0x82d0001);
  FUN_803c91a0();
  FUN_800df814();
  _DAT_80ae3c1c = 2;
  iVar6 = FUN_80135840(s_TRAPS_807467c0,s_SUPPRESS_AUTH_TRAPS__s_80747c30,0,local_30);
  if ((iVar6 != 0) && (local_30[0] == 1)) {
    _DAT_80ae3c1c = local_30[0];
  }
  FUN_800bd7b4();
  FUN_803c0e14();
  FUN_803ba34c();
  FUN_803bfb08();
  _DAT_8091d408 = FUN_800bd7f0();
  DAT_806e83ff = 1;
  FUN_800d0774();
  FUN_800c1848();
  uVar5 = FUN_800f2304();
  FUN_800f24ec(uVar5,0x14,_DAT_8091d404[4],0x2000014);
  iVar6 = FUN_805f5214(s__flash_events_806e8678,0,0);
  if (-1 < iVar6) {
    iVar9 = 0;
    do {
      FUN_805e5050(auStack_b8,0,0x30);
      iVar7 = FUN_800c2a30(iVar6,auStack_b8);
      if (iVar7 == -6) {
        FUN_805f53c4(iVar6);
        bVar1 = true;
        FUN_800bf268();
        break;
      }
      if (iVar7 < 0) break;
      iVar9 = iVar9 + iVar7;
      iVar7 = FUN_803bfed4(auStack_b8,0,0);
      if (iVar7 != 0) {
        FUN_800c4ce0(local_b4);
        FUN_800c4ce0(local_ac);
        FUN_800c4ce0(local_a4);
        break;
      }
      FUN_800c4ce0(local_b4);
      FUN_800c4ce0(local_ac);
      FUN_800c4ce0(local_a4);
    } while (iVar9 < 0x1c00);
    if (!bVar1) {
      FUN_805f53c4(iVar6);
    }
  }
  iVar6 = FUN_805f5214(s__flash_alarms_806e8698,0,0);
  if (-1 < iVar6) {
    iVar9 = 0;
    do {
      FUN_805e5050(auStack_88,0,0x4c);
      iVar7 = FUN_800c19a4(iVar6,auStack_88);
      if (iVar7 == -5) {
        FUN_805f53c4(iVar6);
        bVar2 = true;
        FUN_800bf200();
        break;
      }
      if (iVar7 < 0) break;
      iVar9 = iVar9 + iVar7;
      iVar7 = FUN_803ba7d0(auStack_88,0,0);
      if (iVar7 != 0) {
        FUN_800c4d50(local_80);
        FUN_800c4ce0(local_60);
        break;
      }
      FUN_800c4d50(local_80);
      FUN_800c4ce0(local_60);
    } while (iVar9 < 0x1c00);
    if (!bVar2) {
      FUN_805f53c4(iVar6);
    }
  }
  FUN_803c3cb8();
  DAT_806e83ff = 0;
  FUN_803c21ac();
  FUN_8031d0c8();
  return;
}


/* 0x800c10c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c10c4(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  short *psVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  FUN_800c13d0();
  uVar5 = *(uint *)(param_1 + 0x38);
  if (uVar5 == 0x2000023) {
    FUN_8031cfc0();
  }
  else {
    if (uVar5 < 0x2000024) {
      if (uVar5 == 0x20) {
        FUN_800c192c();
      }
      else if (uVar5 == 0x2000019) {
        FUN_800bd9a0();
        DAT_80924c8c = 0;
        FUN_800f20e8(_DAT_80924c88,0x32);
        goto LAB_800c1398;
      }
    }
    else {
      if (uVar5 == 0x8200070) {
        FUN_8026583c(0);
        uVar7 = _DAT_8091d460;
        *(undefined4 *)(param_1 + 0x38) = 0x80200004;
        FUN_80621c94(uVar7,0xffffffff);
        uVar7 = FUN_800f06a8(*(undefined4 *)(_DAT_8091d404 + 0xc),param_1);
        FUN_800e8ac4(uVar7);
        FUN_80621a38(_DAT_8091d460);
        goto LAB_800c1398;
      }
      if (uVar5 < 0x8200071) {
        if (uVar5 == 0x2060017) {
          FUN_800bdea0(param_1);
          goto LAB_800c1398;
        }
      }
      else if (uVar5 == 0x882d0027) {
        _DAT_8091d40c = 1;
        _DAT_80968778 = 0;
        _DAT_80967b08 = 0;
        _DAT_80968774 = DAT_806e80b0;
        _DAT_80967b04 = DAT_806e80b0;
        puVar1 = (undefined4 *)FUN_800ece90(param_1,0);
        uVar7 = *puVar1;
        piVar2 = (int *)FUN_800ece90(param_1,1);
        iVar6 = *piVar2;
        puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
        uVar8 = *puVar1;
        puVar1 = (undefined4 *)FUN_805f2470();
        uVar9 = *puVar1;
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0;
        if ((*(short *)(iVar6 + 4) == 0xa0) || (*(short *)(iVar6 + 4) == 0xa1)) {
          psVar3 = (short *)FUN_800ece90(param_1,3);
          uVar7 = FUN_800b71e0(iVar6,uVar8,(int)*psVar3,0,2);
        }
        else if (*(short *)(iVar6 + 4) == 0xa3) {
          uVar7 = FUN_800b71b8(iVar6,uVar8,0,2);
        }
        puVar1 = (undefined4 *)FUN_800ecd24(param_1,0,4);
        *puVar1 = uVar7;
        puVar1 = (undefined4 *)FUN_800ecd24(param_1,1,4);
        puVar4 = (undefined4 *)FUN_805f2470();
        *puVar1 = *puVar4;
        piVar2 = (int *)FUN_805f2470();
        if (*piVar2 == 0) {
          puVar1 = (undefined4 *)FUN_805f2470();
          *puVar1 = uVar9;
        }
        FUN_800f0824(param_1);
        goto LAB_800c1398;
      }
    }
    FUN_800e8ac4(param_1);
  }
LAB_800c1398:
  FUN_800c13fc();
  FUN_800c1800();
  return 0;
}


/* 0x800c13d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c13d0(void)

{
  FUN_80621c94(*(undefined4 *)(_DAT_8091d404 + 0x14),0xffffffff);
  return;
}


/* 0x800c13fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c13fc(void)

{
  FUN_80621a38(*(undefined4 *)(_DAT_8091d404 + 0x14));
  return;
}


/* 0x800c1428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c1428(void)

{
  FUN_80621c94(*(undefined4 *)(_DAT_8091d404 + 0x18),0xffffffff);
  return;
}


/* 0x800c1454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c1454(void)

{
  FUN_80621a38(*(undefined4 *)(_DAT_8091d404 + 0x18));
  return;
}


/* 0x800c1480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c1480(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  FUN_800c1428();
  uVar9 = *(uint *)(param_1 + 0x38);
  if (uVar9 == 0x2000014) {
    if (_DAT_80924c80 == 0) {
      iVar10 = FUN_80100f8c();
      uVar7 = 10000;
      if (iVar10 == 1) {
        uVar7 = 0x2711;
      }
      FUN_803bf9f0(uVar7,0,0,0);
      _DAT_80924c80 = 1;
    }
    if (_DAT_80924c84 == 0) {
      FUN_800bedb8(0);
    }
    else {
      FUN_800be64c();
    }
    FUN_800f24ec(param_1,0x14,*(undefined4 *)(_DAT_8091d404 + 0x10),0x2000014);
  }
  else {
    if (uVar9 < 0x2000015) {
      if (uVar9 == 0x2d0025) {
        puVar6 = (undefined4 *)FUN_800ece90(param_1,1);
        uVar13 = *puVar6;
        uVar7 = FUN_800ece90(param_1,2);
        puVar8 = (undefined2 *)FUN_800ece90(param_1,3);
        FUN_800d0184(uVar13,uVar7,*puVar8);
      }
      else if (uVar9 == 0x2000013) {
        puVar3 = (uint *)FUN_800ece90(param_1,1);
        uVar9 = *puVar3;
        if (uVar9 == 6) {
          FUN_800df7cc();
        }
        else if (uVar9 < 7) {
          if ((uVar9 == 1) && (_DAT_80924c80 != 0)) {
            FUN_800bedd8(puVar3[1],puVar3[2]);
          }
        }
        else if (uVar9 == 7) {
          FUN_8034cac0(puVar3[1],puVar3 + 2);
        }
      }
    }
    else if (uVar9 == 0x2000018) {
      uVar14 = 0;
      puVar6 = (undefined4 *)FUN_800ece90(param_1,0);
      uVar12 = *puVar6;
      uVar7 = FUN_800ece90(param_1,1);
      puVar5 = (undefined1 *)FUN_800ece90(param_1,2);
      uVar1 = *puVar5;
      puVar5 = (undefined1 *)FUN_800ece90(param_1,3);
      uVar2 = *puVar5;
      uVar13 = 0;
      if (*(short *)(param_1 + 0x3c) == 6) {
        puVar6 = (undefined4 *)FUN_800ece90(param_1,4);
        uVar14 = *puVar6;
        puVar6 = (undefined4 *)FUN_800ece90(param_1,5);
        uVar13 = *puVar6;
      }
      FUN_803c02f0(uVar12,uVar7,uVar2,uVar1,_DAT_80924c80 & 0xff,uVar14,uVar13);
    }
    else if (uVar9 == 0x2000022) {
      puVar6 = (undefined4 *)FUN_800ece90(param_1,0);
      uVar7 = *puVar6;
      piVar4 = (int *)FUN_800ece90(param_1,1);
      iVar11 = *piVar4;
      piVar4 = (int *)FUN_800ece90(param_1,2);
      iVar10 = *piVar4;
      if ((iVar11 != 0) && ((iVar10 != 0 || (iVar10 = FUN_800c42fc(&DAT_806e86a8), iVar10 != 0)))) {
        FUN_800ba514(0,iVar10,iVar11,uVar7,0,0,1,0x80);
      }
      FUN_800c4fa8(uVar7);
      FUN_800c4d50(iVar11);
      FUN_800c4ce0(iVar10);
    }
    FUN_800e8ac4(param_1);
  }
  FUN_800c1454();
  return 0;
}


/* 0x800c1800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c1800(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80614f78();
  iVar2 = FUN_800f2dd8(_DAT_8091d460,uVar1);
  if (iVar2 != 0) {
    FUN_80621a38(_DAT_8091d460);
  }
  return;
}


/* 0x800c1848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c1848(void)

{
  DAT_806e83cc = FUN_800f2304();
  DAT_80924c8c = 0;
  _DAT_80924c88 = FUN_800f1fe0(&LAB_800c189c,0);
  FUN_800f20e8(_DAT_80924c88,0x32);
  return;
}


/* 0x800c18a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c18a4(void)

{
  int iVar1;
  int in_v0;

  iVar1 = DAT_806e83cc;
  if (in_v0 == 0) {
    if (*_DAT_8091d408 == 0) {
      FUN_800f20e8(_DAT_80924c88,0x32);
    }
    else {
      DAT_80924c8c = 1;
      *(undefined4 *)(DAT_806e83cc + 0x38) = 0x2000019;
      FUN_800ecd04(iVar1,0);
      FUN_800f067c(*_DAT_8091d404,DAT_806e83cc,0xffffffff);
    }
  }
  return;
}


/* 0x800c192c */

void FUN_800c192c(void)

{
  FUN_803baaa8();
  FUN_803c055c();
  FUN_803c17b0();
  FUN_803ba34c();
  FUN_803c0e14();
  return;
}


/* 0x800c196c */

void FUN_800c196c(void)

{
  FUN_805f51c0(s__flash_events_806e86ac);
  FUN_805f51c0(s__flash_alarms_806e86bc);
  return;
}


/* 0x800c19a4 */

uint FUN_800c19a4(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_2b8 [512];
  undefined1 auStack_b8 [128];
  ushort local_38 [2];
  uint local_34 [5];

  local_34[0] = 0;
  local_38[0] = 0;
  iVar1 = FUN_805f546c(param_1,local_38,2);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xfffffffb;
    if (iVar1 == 2) {
      if (local_38[0] - 0x34 < 0x281) {
        iVar1 = FUN_805f546c(param_1,param_2,4);
        if (iVar1 != 4) {
          return 0xfffffffb;
        }
        if (0xffff < *param_2) {
          return 0xfffffffb;
        }
        if (*param_2 != 0) {
          iVar1 = FUN_805f546c(param_1,param_2 + 1,4);
          if (iVar1 != 4) {
            return 0xfffffffb;
          }
          if (0 < param_2[1]) {
            iVar1 = FUN_805f546c(param_1,local_34,4);
            if (iVar1 != 4) {
              return 0xfffffffb;
            }
            if (local_34[0] < 0x81) {
              uVar2 = 0;
              if (local_34[0] != 0) {
                puVar4 = auStack_2b8;
                do {
                  iVar1 = FUN_805f546c(param_1,puVar4,4);
                  uVar2 = uVar2 + 1;
                  if (iVar1 != 4) goto LAB_800c1da4;
                  puVar4 = puVar4 + 4;
                } while (uVar2 < local_34[0]);
              }
              iVar1 = local_34[0] * 4;
              iVar3 = FUN_800c3e10(auStack_2b8);
              param_2[2] = iVar3;
              if (param_2[2] == 0) {
                return 0xfffffffe;
              }
              iVar3 = FUN_805f546c(param_1,param_2 + 3,4);
              if ((((((iVar3 == 4) &&
                     ((((param_2[3] == 1 || (param_2[3] == 2)) &&
                       (iVar3 = FUN_805f546c(param_1,param_2 + 4,4), iVar3 == 4)) &&
                      (iVar3 = FUN_805f546c(param_1,param_2 + 5,4), iVar3 == 4)))) &&
                    (((param_2[5] == 1 || (param_2[5] == 2)) || (param_2[5] == 3)))) &&
                   (((iVar3 = FUN_805f546c(param_1,param_2 + 6,4), iVar3 == 4 &&
                     (iVar3 = FUN_805f546c(param_1,param_2 + 7,4), iVar3 == 4)) &&
                    ((iVar3 = FUN_805f546c(param_1,param_2 + 8,4), iVar3 == 4 &&
                     (((-1 < param_2[8] && (param_2[8] < 0x10000)) &&
                      (iVar3 = FUN_805f546c(param_1,param_2 + 9,4), iVar3 == 4)))))))) &&
                  ((-1 < param_2[8] && (param_2[8] < 0x10000)))) &&
                 ((iVar3 = FUN_805f546c(param_1,local_34,4), iVar3 == 4 && (local_34[0] < 0x80)))) {
                uVar2 = 0;
                if (local_34[0] != 0) {
                  do {
                    iVar3 = FUN_805f546c(param_1,auStack_b8 + uVar2,1);
                    uVar2 = uVar2 + 1;
                    if (iVar3 != 1) goto LAB_800c1d98;
                  } while (uVar2 < local_34[0]);
                }
                auStack_b8[local_34[0]] = 0;
                iVar3 = FUN_800c42fc();
                param_2[10] = iVar3;
                iVar3 = FUN_800ca200(param_2[10]);
                if (iVar3 != 0) {
                  if (param_2[10] == 0) {
                    FUN_800c4d50(param_2[2]);
                    return 0xfffffffe;
                  }
                  iVar1 = iVar1 + local_34[0];
                  iVar3 = FUN_805f546c(param_1,param_2 + 0xb,4);
                  if ((iVar3 == 4) &&
                     ((((param_2[0xb] == 1 || (param_2[0xb] == 2)) ||
                       ((param_2[0xb] == 3 || (param_2[0xb] == 4)))) &&
                      (iVar3 = FUN_805f546c(param_1,param_2 + 0x12,1), iVar3 == 1)))) {
                    iVar3 = FUN_805f546c(param_1,(int)param_2 + 0x49,1);
                    uVar2 = iVar1 + 0x34;
                    if ((iVar3 == 1) && (uVar2 == local_38[0])) {
                      return uVar2;
                    }
                  }
                  FUN_800c4ce0(param_2[10]);
                }
              }
LAB_800c1d98:
              FUN_800c4d50(param_2[2]);
            }
          }
        }
      }
LAB_800c1da4:
      uVar2 = 0xfffffffb;
    }
  }
  return uVar2;
}


/* 0x800c1dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c1dd0(undefined4 *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_200 [240];
  undefined1 auStack_110 [240];
  uint local_20 [2];

  local_20[0] = 0;
  local_20[0] = FUN_800bf2d0(s__flash_alarms_806e86cc);
  if (0x1c00 < local_20[0]) {
    FUN_800bf200();
  }
  uVar1 = *(int *)(param_1[10] + 4) + *(int *)param_1[2] * 4 + 0x34;
  if (0x280 < (uVar1 - 0x34 & 0xffff)) {
    return 1;
  }
  if (param_2 == '\x01') {
    uVar4 = local_20[0];
    if (local_20[0] == 0) {
      return 0;
    }
  }
  else {
    uVar4 = (uVar1 & 0xffff) + local_20[0];
    if (0x1c00 < uVar4) {
      uVar4 = 0x1c00;
    }
  }
  iVar2 = FUN_805f84d4(uVar4);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ec8 + 4),s__d___s_806e86dc);
    FUN_805f2cf0(auStack_110,auStack_200,*param_1,s_Unable_to_allocate_buffer_for_al_806e86e4);
    FUN_800cfcf0(0xee,auStack_110);
    return 1;
  }
  if ((local_20[0] != 0) && (iVar3 = FUN_805f5214(s__flash_alarms_806e8710,0,0), -1 < iVar3)) {
    uVar4 = FUN_805f546c(iVar3,iVar2,local_20[0]);
    if (uVar4 != local_20[0]) {
      FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e8720);
      FUN_805f2cf0(auStack_110,auStack_200,*param_1,s_Unable_to_read_alarms_file__806e8728);
      uVar5 = 0xf2;
      goto LAB_800c20bc;
    }
    FUN_805f53c4(iVar3);
  }
  iVar3 = FUN_800c20fc(iVar2,local_20,param_1,uVar1 & 0xffff,param_2);
  if (iVar3 != 0) {
    FUN_805f84f8(iVar2);
    return 1;
  }
  if (local_20[0] == 0) {
    FUN_805f84f8(iVar2);
    FUN_805f51c0(s__flash_alarms_806e8744);
    return 0;
  }
  iVar3 = FUN_805f5214(s__flash_alarms_806e8754,0x601,0);
  if (iVar3 < 0) {
    FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d__d___s_806e8764);
    FUN_805f2cf0(auStack_110,auStack_200,*param_1,0,s_Unable_to_open_alarms_file_for_w_806e8770);
    FUN_800cfcf0(0xf2,auStack_110);
    FUN_805f84f8(iVar2);
    return 1;
  }
  uVar1 = FUN_805f5488(iVar3,iVar2,local_20[0]);
  if (uVar1 == local_20[0]) {
    FUN_805f84f8(iVar2);
    FUN_805f53c4(iVar3);
    return 0;
  }
  FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ec8 + 4),s__d__d___s_806e8798);
  FUN_805f2cf0(auStack_110,auStack_200,*param_1,uVar1,s_Unable_to_write_alarm_to_alarms_f_806e87a4);
  uVar5 = 0xee;
LAB_800c20bc:
  FUN_800cfcf0(uVar5,auStack_110);
  FUN_805f84f8(iVar2);
  FUN_805f53c4(iVar3);
  return 1;
}


/* 0x800c20fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c20fc(int param_1,uint *param_2,int *param_3,ushort param_4,char param_5)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 local_500 [4];
  undefined1 local_4fc;
  undefined1 local_4fb;
  undefined1 local_4fa;
  undefined1 local_4f9;
  undefined1 local_4f8;
  undefined1 local_4f7;
  undefined1 local_4f6;
  undefined1 local_4f5;
  undefined1 local_4f4;
  undefined1 local_4f3;
  undefined1 local_4f2 [1162];
  undefined2 local_68;
  ushort local_66;
  int local_64 [15];

  local_66 = 0;
  puVar11 = (undefined1 *)0x0;
  local_68 = param_4;
  if (*param_2 != 0) {
    puVar11 = (undefined1 *)FUN_805f84d4(*param_2);
    if (puVar11 == (undefined1 *)0x0) {
      FUN_805f2cf0(local_4f2 + 0x2aa,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e87cc);
      FUN_805f2cf0(local_4f2 + 0x39a,local_4f2 + 0x2aa,*param_3,
                   s_Unable_to_allocate_buffer__806e87d4);
      FUN_800cfcf0(0xf2,local_4f2 + 0x39a);
      return 1;
    }
  }
  local_500[0] = local_68._0_1_;
  local_500[1] = (undefined1)local_68;
  if (local_68 - 0x34 < 0x281) {
    if ((*param_3 < 0x10000) && (*param_3 != 0)) {
      local_500[2] = *(undefined1 *)param_3;
      local_500[3] = *(undefined1 *)((int)param_3 + 1);
      local_4fc = *(undefined1 *)((int)param_3 + 2);
      local_4fb = (undefined1)*param_3;
      local_4fa = *(undefined1 *)(param_3 + 1);
      local_4f9 = *(undefined1 *)((int)param_3 + 5);
      local_4f8 = *(undefined1 *)((int)param_3 + 6);
      local_4f7 = *(undefined1 *)((int)param_3 + 7);
      puVar8 = (undefined1 *)param_3[2];
      local_4f6 = *puVar8;
      local_4f5 = puVar8[1];
      local_4f4 = puVar8[2];
      local_4f3 = puVar8[3];
      puVar8 = local_4f2;
      if (*(int *)param_3[2] < 0x81) {
        iVar6 = 0;
        if (0 < *(int *)param_3[2]) {
          do {
            puVar9 = (undefined1 *)(*(int *)(param_3[2] + 4) + iVar6 * 4);
            *puVar8 = *puVar9;
            puVar8[1] = puVar9[1];
            puVar8[2] = puVar9[2];
            puVar8[3] = puVar9[3];
            iVar6 = iVar6 + 1;
            puVar8 = puVar8 + 4;
          } while (iVar6 < *(int *)param_3[2]);
        }
        if ((param_3[3] == 1) || (param_3[3] == 2)) {
          *puVar8 = *(undefined1 *)(param_3 + 3);
          puVar8[1] = *(undefined1 *)((int)param_3 + 0xd);
          puVar8[2] = *(undefined1 *)((int)param_3 + 0xe);
          puVar8[3] = *(undefined1 *)((int)param_3 + 0xf);
          puVar8[4] = *(undefined1 *)(param_3 + 4);
          puVar8[5] = *(undefined1 *)((int)param_3 + 0x11);
          puVar8[6] = *(undefined1 *)((int)param_3 + 0x12);
          puVar8[7] = *(undefined1 *)((int)param_3 + 0x13);
          if ((param_3[5] == 1) || ((param_3[5] == 2 || (param_3[5] == 3)))) {
            puVar8[8] = *(undefined1 *)(param_3 + 5);
            puVar8[9] = *(undefined1 *)((int)param_3 + 0x15);
            puVar8[10] = *(undefined1 *)((int)param_3 + 0x16);
            puVar8[0xb] = *(undefined1 *)((int)param_3 + 0x17);
            puVar8[0xc] = *(undefined1 *)(param_3 + 6);
            puVar8[0xd] = *(undefined1 *)((int)param_3 + 0x19);
            puVar8[0xe] = *(undefined1 *)((int)param_3 + 0x1a);
            puVar8[0xf] = *(undefined1 *)((int)param_3 + 0x1b);
            puVar8[0x10] = *(undefined1 *)(param_3 + 7);
            puVar8[0x11] = *(undefined1 *)((int)param_3 + 0x1d);
            puVar8[0x12] = *(undefined1 *)((int)param_3 + 0x1e);
            puVar8[0x13] = *(undefined1 *)((int)param_3 + 0x1f);
            if ((param_3[8] < 0) || (0xffff < param_3[8])) {
              uVar3 = 1;
              if (puVar11 != (undefined1 *)0x0) {
                FUN_805f84f8(puVar11);
                uVar3 = 1;
              }
            }
            else {
              puVar8[0x14] = *(undefined1 *)(param_3 + 8);
              puVar8[0x15] = *(undefined1 *)((int)param_3 + 0x21);
              puVar8[0x16] = *(undefined1 *)((int)param_3 + 0x22);
              puVar8[0x17] = *(undefined1 *)((int)param_3 + 0x23);
              if ((param_3[9] < 0) || (0xffff < param_3[9])) {
                uVar3 = 1;
                if (puVar11 != (undefined1 *)0x0) {
                  FUN_805f84f8(puVar11);
                  uVar3 = 1;
                }
              }
              else {
                puVar8[0x18] = *(undefined1 *)(param_3 + 9);
                puVar8[0x19] = *(undefined1 *)((int)param_3 + 0x25);
                puVar8[0x1a] = *(undefined1 *)((int)param_3 + 0x26);
                puVar8[0x1b] = *(undefined1 *)((int)param_3 + 0x27);
                iVar6 = param_3[10];
                puVar8[0x1c] = *(undefined1 *)(iVar6 + 4);
                puVar8[0x1d] = *(undefined1 *)(iVar6 + 5);
                puVar8[0x1e] = *(undefined1 *)(iVar6 + 6);
                puVar8[0x1f] = *(undefined1 *)(iVar6 + 7);
                puVar8 = puVar8 + 0x20;
                if ((*(int *)(param_3[10] + 4) < 0x80) &&
                   (iVar6 = FUN_800ca200(param_3[10]), iVar6 != 0)) {
                  piVar4 = (int *)param_3[10];
                  iVar6 = 0;
                  if (0 < piVar4[1]) {
                    do {
                      *puVar8 = *(undefined1 *)(*piVar4 + iVar6);
                      piVar4 = (int *)param_3[10];
                      iVar6 = iVar6 + 1;
                      puVar8 = puVar8 + 1;
                    } while (iVar6 < piVar4[1]);
                  }
                  if ((((param_3[0xb] == 1) || (param_3[0xb] == 2)) || (param_3[0xb] == 3)) ||
                     (param_3[0xb] == 4)) {
                    *puVar8 = *(undefined1 *)(param_3 + 0xb);
                    puVar8[1] = *(undefined1 *)((int)param_3 + 0x2d);
                    puVar8[2] = *(undefined1 *)((int)param_3 + 0x2e);
                    puVar8[3] = *(undefined1 *)((int)param_3 + 0x2f);
                    puVar8[4] = *(undefined1 *)(param_3 + 0x12);
                    uVar10 = 0;
                    puVar8[5] = *(undefined1 *)((int)param_3 + 0x49);
                    bVar2 = false;
                    iVar6 = param_1;
                    if (*param_2 != 0) {
                      do {
                        FUN_805e4eb0(&local_66,iVar6,2);
                        uVar10 = uVar10 + local_66;
                        if ((*param_2 < (uVar10 & 0xffff)) || (0x280 < local_66 - 0x34)) {
                          FUN_800bf200();
                          if (puVar11 == (undefined1 *)0x0) {
                            return 1;
                          }
                          FUN_805f84f8(puVar11);
                          return 1;
                        }
                        FUN_805e4eb0(local_64,iVar6 + 2,4);
                        if (local_64[0] == *param_3) {
                          bVar2 = true;
                          break;
                        }
                        iVar6 = iVar6 + 2 + (local_66 - 2);
                      } while ((uVar10 & 0xffff) < *param_2);
                    }
                    if (bVar2) {
                      puVar8 = (undefined1 *)(param_1 + (uVar10 & 0xffff));
                      uVar7 = *param_2 - uVar10;
                      iVar6 = 0;
                      if ((uVar7 & 0xffff) != 0) {
                        puVar9 = puVar11;
                        do {
                          uVar1 = *puVar8;
                          puVar8 = puVar8 + 1;
                          iVar6 = iVar6 + 1;
                          *puVar9 = uVar1;
                          puVar9 = puVar9 + 1;
                        } while (iVar6 < (int)(uVar7 & 0xffff));
                      }
                      if (param_5 == '\0') {
                        *param_2 = (*param_2 - (uint)local_66) + (uint)local_68;
                        iVar6 = 0;
                        if (0x1c00 < *param_2) {
                          FUN_805f2cf0(local_4f2 + 0x2aa,*(undefined4 *)(_DAT_80968ec8 + 4),
                                       s__d___s_806e87f0);
                          FUN_805f2cf0(local_4f2 + 0x39a,local_4f2 + 0x2aa,*param_3,
                                       s_alarms_file_too_big__record_not_w_806e87f8);
                          FUN_800cfcf0(0xee,local_4f2 + 0x39a);
                          if (puVar11 == (undefined1 *)0x0) {
                            return 1;
                          }
                          FUN_805f84f8(puVar11);
                          return 1;
                        }
                        puVar8 = (undefined1 *)((param_1 + (uVar10 & 0xffff)) - (uint)local_66);
                        if (local_68 != 0) {
                          puVar5 = local_500;
                          puVar9 = puVar8;
                          do {
                            uVar1 = *puVar5;
                            puVar5 = puVar5 + 1;
                            *puVar9 = uVar1;
                            iVar6 = iVar6 + 1;
                            puVar9 = puVar9 + 1;
                          } while (iVar6 < (int)(uint)local_68);
                        }
                        iVar6 = 0;
                        puVar8 = puVar8 + local_68;
                        if ((uVar7 & 0xffff) != 0) {
                          puVar9 = puVar11;
                          do {
                            uVar1 = *puVar9;
                            puVar9 = puVar9 + 1;
                            iVar6 = iVar6 + 1;
                            *puVar8 = uVar1;
                            puVar8 = puVar8 + 1;
                          } while (iVar6 < (int)(uVar7 & 0xffff));
                        }
                      }
                      else {
                        puVar8 = (undefined1 *)((param_1 + (uVar10 & 0xffff)) - (uint)local_66);
                        iVar6 = 0;
                        if ((uVar7 & 0xffff) != 0) {
                          puVar9 = puVar11;
                          do {
                            uVar1 = *puVar9;
                            puVar9 = puVar9 + 1;
                            iVar6 = iVar6 + 1;
                            *puVar8 = uVar1;
                            puVar8 = puVar8 + 1;
                          } while (iVar6 < (int)(uVar7 & 0xffff));
                        }
                        *param_2 = *param_2 - (uint)local_66;
                      }
                    }
                    else {
                      if (param_5 != '\0') {
                        if (puVar11 == (undefined1 *)0x0) {
                          return 1;
                        }
                        FUN_805f84f8(puVar11);
                        return 1;
                      }
                      uVar10 = *param_2;
                      *param_2 = *param_2 + (uint)local_68;
                      puVar8 = (undefined1 *)(param_1 + uVar10);
                      if (0x1c00 < *param_2) {
                        FUN_805f2cf0(local_4f2 + 0x2aa,*(undefined4 *)(_DAT_80968ec8 + 4),
                                     s__d___s_806e8824);
                        FUN_805f2cf0(local_4f2 + 0x39a,local_4f2 + 0x2aa,*param_3,
                                     s_alarms_file_too_big__record_not_w_806e882c);
                        FUN_800cfcf0(0xee,local_4f2 + 0x39a);
                        if (puVar11 == (undefined1 *)0x0) {
                          return 1;
                        }
                        FUN_805f84f8(puVar11);
                        return 1;
                      }
                      iVar6 = 0;
                      if (local_68 != 0) {
                        puVar9 = local_500;
                        do {
                          uVar1 = *puVar9;
                          puVar9 = puVar9 + 1;
                          *puVar8 = uVar1;
                          iVar6 = iVar6 + 1;
                          puVar8 = puVar8 + 1;
                        } while (iVar6 < (int)(uint)local_68);
                      }
                    }
                    uVar3 = 0;
                    if (puVar11 != (undefined1 *)0x0) {
                      FUN_805f84f8(puVar11);
                      uVar3 = 0;
                    }
                  }
                  else {
                    uVar3 = 1;
                    if (puVar11 != (undefined1 *)0x0) {
                      FUN_805f84f8(puVar11);
                      uVar3 = 1;
                    }
                  }
                }
                else {
                  uVar3 = 1;
                  if (puVar11 != (undefined1 *)0x0) {
                    FUN_805f84f8(puVar11);
                    uVar3 = 1;
                  }
                }
              }
            }
          }
          else {
            uVar3 = 1;
            if (puVar11 != (undefined1 *)0x0) {
              FUN_805f84f8(puVar11);
              uVar3 = 1;
            }
          }
        }
        else {
          uVar3 = 1;
          if (puVar11 != (undefined1 *)0x0) {
            FUN_805f84f8(puVar11);
            uVar3 = 1;
          }
        }
      }
      else {
        uVar3 = 1;
        if (puVar11 != (undefined1 *)0x0) {
          FUN_805f84f8(puVar11);
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = 1;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_805f84f8(puVar11);
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 1;
    if (puVar11 != (undefined1 *)0x0) {
      FUN_805f84f8(puVar11);
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x800c2a30 */

uint FUN_800c2a30(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_c0 [128];
  ushort local_40 [2];
  uint local_3c [7];

  local_3c[0] = 0;
  local_40[0] = 0;
  iVar1 = FUN_805f546c(param_1,local_40,2);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (iVar1 != 2) {
    return 0xfffffffa;
  }
  if (local_40[0] - 0x1f < 0x11a) {
    iVar1 = FUN_805f546c(param_1,param_2,4);
    if (iVar1 != 4) {
      return 0xfffffffa;
    }
    if (0xffff < *param_2) {
      return 0xfffffffa;
    }
    if (*param_2 != 0) {
      iVar1 = FUN_805f546c(param_1,local_3c,4);
      if (iVar1 != 4) {
        return 0xfffffffa;
      }
      if (local_3c[0] < 0x80) {
        uVar2 = 0;
        if (local_3c[0] != 0) {
          do {
            iVar1 = FUN_805f546c(param_1,auStack_c0 + uVar2,1);
            uVar2 = uVar2 + 1;
            if (iVar1 != 1) {
              return 0xfffffffa;
            }
          } while (uVar2 < local_3c[0]);
        }
        auStack_c0[local_3c[0]] = 0;
        iVar1 = FUN_800c42fc();
        param_2[1] = iVar1;
        iVar1 = FUN_800ca200(param_2[1]);
        uVar2 = local_3c[0];
        if (iVar1 == 0) {
          return 0xfffffffa;
        }
        if (param_2[1] == 0) {
          return 0xfffffffe;
        }
        iVar1 = FUN_805f546c(param_1,param_2 + 2,4);
        if ((iVar1 == 4) &&
           (((((param_2[2] == 1 || (param_2[2] == 2)) || (param_2[2] == 3)) || (param_2[2] == 4)) &&
            ((iVar1 = FUN_805f546c(param_1,local_3c,4), iVar1 == 4 && (local_3c[0] < 0x80)))))) {
          uVar3 = 0;
          if (local_3c[0] != 0) {
            do {
              iVar1 = FUN_805f546c(param_1,auStack_c0 + uVar3,1);
              uVar3 = uVar3 + 1;
              if (iVar1 != 1) goto LAB_800c2e00;
            } while (uVar3 < local_3c[0]);
          }
          auStack_c0[local_3c[0]] = 0;
          iVar1 = FUN_800c42fc(auStack_c0);
          param_2[3] = iVar1;
          iVar1 = FUN_800ca200(param_2[3]);
          if (iVar1 != 0) {
            if (param_2[3] == 0) {
LAB_800c2d3c:
              FUN_800c4ce0(param_2[1]);
              return 0xfffffffe;
            }
            iVar4 = uVar2 + local_3c[0];
            iVar1 = FUN_805f546c(param_1,param_2 + 4,4);
            if (((iVar1 == 4) && (iVar1 = FUN_805f546c(param_1,local_3c,4), iVar1 == 4)) &&
               (local_3c[0] < 0x80)) {
              uVar2 = 0;
              if (local_3c[0] != 0) {
                do {
                  iVar1 = FUN_805f546c(param_1,auStack_c0 + uVar2,1);
                  uVar2 = uVar2 + 1;
                  if (iVar1 != 1) goto LAB_800c2df4;
                } while (uVar2 < local_3c[0]);
              }
              auStack_c0[local_3c[0]] = 0;
              iVar1 = FUN_800c42fc();
              param_2[5] = iVar1;
              iVar1 = FUN_800ca200(param_2[5]);
              if (iVar1 != 0) {
                if (param_2[5] == 0) {
                  FUN_800c4ce0(param_2[3]);
                  goto LAB_800c2d3c;
                }
                iVar4 = iVar4 + local_3c[0];
                iVar1 = FUN_805f546c(param_1,param_2 + 6,4);
                if ((iVar1 == 4) &&
                   ((((param_2[6] == 1 || (param_2[6] == 2)) || (param_2[6] == 3)) ||
                    (param_2[6] == 4)))) {
                  iVar1 = FUN_805f546c(param_1,param_2 + 0xb,1);
                  uVar2 = iVar4 + 0x1f;
                  if (iVar1 == 1) {
                    if (uVar2 == local_40[0]) {
                      return uVar2;
                    }
                    FUN_800c4ce0(param_2[5]);
                    FUN_800c4ce0(param_2[3]);
                    FUN_800c4ce0(param_2[1]);
                    return 0xfffffffb;
                  }
                }
                FUN_800c4ce0(param_2[5]);
              }
            }
LAB_800c2df4:
            FUN_800c4ce0(param_2[3]);
          }
        }
LAB_800c2e00:
        FUN_800c4ce0(param_2[1]);
      }
    }
  }
  return 0xfffffffa;
}


/* 0x800c2e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c2e64(undefined4 *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_200 [240];
  undefined1 auStack_110 [240];
  uint local_20 [2];

  local_20[0] = 0;
  local_20[0] = FUN_800bf2d0(s__flash_events_806e8858);
  if (0x1c00 < local_20[0]) {
    FUN_800bf268();
  }
  uVar1 = *(int *)(param_1[5] + 4) + *(int *)(param_1[1] + 4) + *(int *)(param_1[3] + 4) + 0x1f;
  if (0x119 < (uVar1 - 0x1f & 0xffff)) {
    return 1;
  }
  if (param_2 == '\x01') {
    uVar5 = local_20[0];
    if (local_20[0] == 0) {
      return 0;
    }
  }
  else {
    uVar5 = local_20[0] + (uVar1 & 0xffff);
    if (0x1c00 < uVar5) {
      uVar5 = 0x1c00;
    }
  }
  iVar2 = FUN_805f84d4(uVar5);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e8868);
    FUN_805f2cf0(auStack_110,auStack_200,*param_1,s_Unable_to_allocate_buffer_for_ev_806e8870);
    FUN_800cfcf0(0xf2,auStack_110);
    return 1;
  }
  if ((local_20[0] != 0) && (iVar3 = FUN_805f5214(s__flash_events_806e889c,0,0), -1 < iVar3)) {
    uVar5 = FUN_805f546c(iVar3,iVar2,local_20[0]);
    if (uVar5 != local_20[0]) {
      FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e88ac);
      FUN_805f2cf0(auStack_110,auStack_200,*param_1,s_Unable_to_read_events_file__806e88b4);
      goto LAB_800c3160;
    }
    FUN_805f53c4(iVar3);
  }
  iVar4 = FUN_800c31a0(iVar2,local_20,param_1,uVar1 & 0xffff,param_2);
  if (iVar4 == 1) {
    FUN_805f84f8(iVar2);
    return 1;
  }
  if (local_20[0] == 0) {
    FUN_805f84f8(iVar2);
    FUN_805f51c0(s__flash_events_806e88d0);
    return 0;
  }
  iVar3 = FUN_805f5214(s__flash_events_806e88e0,0x601,0);
  if (iVar3 < 0) {
    FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d__d___s_806e88f0);
    FUN_805f2cf0(auStack_110,auStack_200,*param_1,iVar4,s_Unable_to_open_events_file_for_w_806e88fc)
    ;
    FUN_800cfcf0(0xf2,auStack_110);
    FUN_805f84f8(iVar2);
    return 1;
  }
  uVar1 = FUN_805f5488(iVar3,iVar2,local_20[0]);
  if (uVar1 == local_20[0]) {
    FUN_805f84f8(iVar2);
    FUN_805f53c4(iVar3);
    return 0;
  }
  FUN_805f2cf0(auStack_200,*(undefined4 *)(_DAT_80968ed8 + 4),s__d__d___s_806e8924);
  FUN_805f2cf0(auStack_110,auStack_200,*param_1,uVar1,s_Unable_to_write_event_to_events_f_806e8930);
LAB_800c3160:
  FUN_800cfcf0(0xf2,auStack_110);
  FUN_805f84f8(iVar2);
  FUN_805f53c4(iVar3);
  return 1;
}


/* 0x800c31a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800c31a0(int param_1,uint *param_2,int *param_3,ushort param_4,char param_5)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 local_388 [4];
  undefined1 local_384;
  undefined1 local_383;
  undefined1 local_382;
  undefined1 local_381;
  undefined1 local_380;
  undefined1 local_37f;
  undefined1 local_37e [302];
  undefined1 auStack_250 [240];
  undefined1 auStack_160 [240];
  undefined2 local_70;
  ushort local_6e;
  int local_6c [17];

  local_6e = 0;
  puVar11 = (undefined1 *)0x0;
  local_70 = param_4;
  if (*param_2 != 0) {
    puVar11 = (undefined1 *)FUN_805f84d4(*param_2);
    if (puVar11 == (undefined1 *)0x0) {
      FUN_805f2cf0(auStack_250,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e8958);
      FUN_805f2cf0(auStack_160,auStack_250,*param_3,s_Unable_to_unable_to_allocate_rem_806e8960);
      FUN_800cfcf0(0xf2,auStack_160);
      return 1;
    }
  }
  local_388[0] = local_70._0_1_;
  local_388[1] = (undefined1)local_70;
  if (local_70 - 0x1f < 0x11a) {
    local_388[2] = *(undefined1 *)param_3;
    local_388[3] = *(undefined1 *)((int)param_3 + 1);
    local_384 = *(undefined1 *)((int)param_3 + 2);
    local_383 = (undefined1)*param_3;
    iVar4 = param_3[1];
    local_382 = *(undefined1 *)(iVar4 + 4);
    local_381 = *(undefined1 *)(iVar4 + 5);
    local_380 = *(undefined1 *)(iVar4 + 6);
    local_37f = *(undefined1 *)(iVar4 + 7);
    puVar9 = local_37e;
    if ((*(int *)(param_3[1] + 4) < 0x80) && (iVar4 = FUN_800ca200(param_3[1]), iVar4 != 0)) {
      piVar5 = (int *)param_3[1];
      iVar4 = 0;
      if (0 < piVar5[1]) {
        do {
          *puVar9 = *(undefined1 *)(*piVar5 + iVar4);
          piVar5 = (int *)param_3[1];
          iVar4 = iVar4 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar4 < piVar5[1]);
      }
      if ((((param_3[2] == 1) || (param_3[2] == 2)) || (param_3[2] == 3)) || (param_3[2] == 4)) {
        *puVar9 = *(undefined1 *)(param_3 + 2);
        puVar9[1] = *(undefined1 *)((int)param_3 + 9);
        puVar9[2] = *(undefined1 *)((int)param_3 + 10);
        puVar9[3] = *(undefined1 *)((int)param_3 + 0xb);
        iVar4 = param_3[3];
        puVar9[4] = *(undefined1 *)(iVar4 + 4);
        puVar9[5] = *(undefined1 *)(iVar4 + 5);
        puVar9[6] = *(undefined1 *)(iVar4 + 6);
        puVar9[7] = *(undefined1 *)(iVar4 + 7);
        puVar9 = puVar9 + 8;
        if ((*(int *)(param_3[3] + 4) < 0x80) && (iVar4 = FUN_800ca200(param_3[3]), iVar4 != 0)) {
          piVar5 = (int *)param_3[3];
          iVar4 = 0;
          if (0 < piVar5[1]) {
            do {
              *puVar9 = *(undefined1 *)(*piVar5 + iVar4);
              piVar5 = (int *)param_3[3];
              iVar4 = iVar4 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar4 < piVar5[1]);
          }
          *puVar9 = *(undefined1 *)(param_3 + 4);
          puVar9[1] = *(undefined1 *)((int)param_3 + 0x11);
          puVar9[2] = *(undefined1 *)((int)param_3 + 0x12);
          puVar9[3] = *(undefined1 *)((int)param_3 + 0x13);
          iVar4 = param_3[5];
          puVar9[4] = *(undefined1 *)(iVar4 + 4);
          puVar9[5] = *(undefined1 *)(iVar4 + 5);
          puVar9[6] = *(undefined1 *)(iVar4 + 6);
          puVar9[7] = *(undefined1 *)(iVar4 + 7);
          puVar9 = puVar9 + 8;
          if ((*(int *)(param_3[5] + 4) < 0x80) && (iVar4 = FUN_800ca200(param_3[5]), iVar4 != 0)) {
            piVar5 = (int *)param_3[5];
            iVar4 = 0;
            if (0 < piVar5[1]) {
              do {
                *puVar9 = *(undefined1 *)(*piVar5 + iVar4);
                piVar5 = (int *)param_3[5];
                iVar4 = iVar4 + 1;
                puVar9 = puVar9 + 1;
              } while (iVar4 < piVar5[1]);
            }
            if ((((param_3[6] == 1) || (param_3[6] == 2)) || (param_3[6] == 3)) || (param_3[6] == 4)
               ) {
              *puVar9 = *(undefined1 *)(param_3 + 6);
              puVar9[1] = *(undefined1 *)((int)param_3 + 0x19);
              puVar9[2] = *(undefined1 *)((int)param_3 + 0x1a);
              puVar9[3] = *(undefined1 *)((int)param_3 + 0x1b);
              uVar10 = 0;
              puVar9[4] = *(undefined1 *)(param_3 + 0xb);
              bVar2 = false;
              iVar4 = param_1;
              if (*param_2 != 0) {
                do {
                  FUN_805e4eb0(&local_6e,iVar4,2);
                  uVar10 = uVar10 + local_6e;
                  if ((*param_2 < (uVar10 & 0xffff)) || (0x119 < local_6e - 0x1f)) {
                    FUN_800bf268();
                    if (puVar11 == (undefined1 *)0x0) {
                      return 1;
                    }
                    FUN_805f84f8(puVar11);
                    return 1;
                  }
                  FUN_805e4eb0(local_6c,iVar4 + 2,4);
                  if (local_6c[0] == *param_3) {
                    bVar2 = true;
                    break;
                  }
                  iVar4 = iVar4 + 2 + (local_6e - 2);
                } while ((uVar10 & 0xffff) < *param_2);
              }
              if (bVar2) {
                puVar9 = (undefined1 *)(param_1 + (uVar10 & 0xffff));
                uVar8 = *param_2 - uVar10;
                iVar4 = 0;
                if ((uVar8 & 0xffff) != 0) {
                  puVar6 = puVar11;
                  do {
                    uVar1 = *puVar9;
                    puVar9 = puVar9 + 1;
                    iVar4 = iVar4 + 1;
                    *puVar6 = uVar1;
                    puVar6 = puVar6 + 1;
                  } while (iVar4 < (int)(uVar8 & 0xffff));
                }
                if (param_5 == '\0') {
                  *param_2 = (*param_2 - (uint)local_6e) + (uint)local_70;
                  iVar4 = 0;
                  if (0x1c00 < *param_2) {
                    FUN_805f2cf0(auStack_250,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e8988);
                    FUN_805f2cf0(auStack_160,auStack_250,*param_3,
                                 s_events_file_too_big__record_not_w_806e8990);
                    FUN_800cfcf0(0xf2,auStack_160);
                    if (puVar11 == (undefined1 *)0x0) {
                      return 1;
                    }
                    FUN_805f84f8(puVar11);
                    return 1;
                  }
                  puVar9 = (undefined1 *)((param_1 + (uVar10 & 0xffff)) - (uint)local_6e);
                  if (local_70 != 0) {
                    puVar7 = local_388;
                    puVar6 = puVar9;
                    do {
                      uVar1 = *puVar7;
                      puVar7 = puVar7 + 1;
                      *puVar6 = uVar1;
                      iVar4 = iVar4 + 1;
                      puVar6 = puVar6 + 1;
                    } while (iVar4 < (int)(uint)local_70);
                  }
                  iVar4 = 0;
                  puVar9 = puVar9 + local_70;
                  if ((uVar8 & 0xffff) != 0) {
                    puVar6 = puVar11;
                    do {
                      uVar1 = *puVar6;
                      puVar6 = puVar6 + 1;
                      iVar4 = iVar4 + 1;
                      *puVar9 = uVar1;
                      puVar9 = puVar9 + 1;
                    } while (iVar4 < (int)(uVar8 & 0xffff));
                  }
                }
                else {
                  puVar9 = (undefined1 *)((param_1 + (uVar10 & 0xffff)) - (uint)local_6e);
                  iVar4 = 0;
                  if ((uVar8 & 0xffff) != 0) {
                    puVar6 = puVar11;
                    do {
                      uVar1 = *puVar6;
                      puVar6 = puVar6 + 1;
                      iVar4 = iVar4 + 1;
                      *puVar9 = uVar1;
                      puVar9 = puVar9 + 1;
                    } while (iVar4 < (int)(uVar8 & 0xffff));
                  }
                  *param_2 = *param_2 - (uint)local_6e;
                }
              }
              else {
                if (param_5 != '\0') {
                  FUN_805f2cf0(auStack_250,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e89f0);
                  FUN_805f2cf0(auStack_160,auStack_250,*param_3,
                               s_Removing_built_in_switch_event__806e89f8);
                  FUN_800cfcf0(0xf2,auStack_160);
                  if (puVar11 == (undefined1 *)0x0) {
                    return 1;
                  }
                  FUN_805f84f8(puVar11);
                  return 1;
                }
                uVar10 = *param_2;
                *param_2 = *param_2 + (uint)local_70;
                puVar9 = (undefined1 *)(param_1 + uVar10);
                if (0x1c00 < *param_2) {
                  FUN_805f2cf0(auStack_250,*(undefined4 *)(_DAT_80968ed8 + 4),s__d___s_806e89bc);
                  FUN_805f2cf0(auStack_160,auStack_250,*param_3,
                               s_events_file_too_big__record_not_w_806e89c4);
                  FUN_800cfcf0(0xf2,auStack_160);
                  if (puVar11 == (undefined1 *)0x0) {
                    return 1;
                  }
                  FUN_805f84f8(puVar11);
                  return 1;
                }
                iVar4 = 0;
                if (local_70 != 0) {
                  puVar6 = local_388;
                  do {
                    uVar1 = *puVar6;
                    puVar6 = puVar6 + 1;
                    *puVar9 = uVar1;
                    iVar4 = iVar4 + 1;
                    puVar9 = puVar9 + 1;
                  } while (iVar4 < (int)(uint)local_70);
                }
              }
              uVar3 = 0;
              if (puVar11 != (undefined1 *)0x0) {
                FUN_805f84f8(puVar11);
                uVar3 = 0;
              }
            }
            else {
              uVar3 = 1;
              if (puVar11 != (undefined1 *)0x0) {
                FUN_805f84f8(puVar11);
                uVar3 = 1;
              }
            }
          }
          else {
            uVar3 = 1;
            if (puVar11 != (undefined1 *)0x0) {
              FUN_805f84f8(puVar11);
              uVar3 = 1;
            }
          }
        }
        else {
          uVar3 = 1;
          if (puVar11 != (undefined1 *)0x0) {
            FUN_805f84f8(puVar11);
            uVar3 = 1;
          }
        }
      }
      else {
        uVar3 = 1;
        if (puVar11 != (undefined1 *)0x0) {
          FUN_805f84f8(puVar11);
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = 1;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_805f84f8(puVar11);
        uVar3 = 1;
      }
    }
  }
  else {
    uVar3 = 1;
    if (puVar11 != (undefined1 *)0x0) {
      FUN_805f84f8(puVar11);
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x800c39c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800c39c8(void)

{
  int iVar1;
  int iVar2;

  _DAT_80968a90 = 0;
  _DAT_80968a94 = 0;
  _DAT_80968a98 = 0;
  FUN_803cdcf8(0x80967b10,&DAT_80968aa0,&DAT_809679d0);
  FUN_803d0e7c(0,0x80967cb0,0x8091d418,&DAT_809687e0);
  FUN_803d3378(&DAT_809679b0);
  FUN_803d4008(&DAT_80968a30);
  FUN_803d35f8(&DAT_80967a10);
  FUN_803d2f04(0x8091d450,&DAT_809673a0);
  FUN_803d4974(0,&DAT_80968800);
  FUN_803ccf04(&DAT_809679f0);
  iVar2 = 0;
  iVar1 = 0;
  do {
    (&DAT_80967a80)[iVar1] = 0;
    *(undefined4 *)(iVar1 + -0x7f69857c) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 10);
  return;
}


/* 0x800c3ad0 */

int * FUN_800c3ad0(int param_1,int param_2)

{
  int *piVar1;

  if (0x800 < param_2) {
    if (DAT_806e8a30 < 0x801) {
      return (int *)0x0;
    }
    if (DAT_806e8a30 < param_2) {
      return (int *)0x0;
    }
  }
  piVar1 = (int *)FUN_805f84d4(param_2 + 8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = (int)(piVar1 + 2);
  if (param_1 == 0) {
    FUN_805e5050(*piVar1,0,param_2);
  }
  else {
    FUN_805e4eb0(*piVar1,param_1,param_2);
  }
  piVar1[1] = param_2;
  return piVar1;
}


/* 0x800c3b88 */

int * FUN_800c3b88(int param_1,int param_2)

{
  int *piVar1;

  if (0x800 < param_2) {
    if (DAT_806e8a30 < 0x801) {
      return (int *)0x0;
    }
    if (DAT_806e8a30 < param_2) {
      return (int *)0x0;
    }
  }
  piVar1 = (int *)FUN_805f84d4(param_2 + 0xe);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = (int)(piVar1 + 2);
  if (param_1 == 0) {
    FUN_805e5050(*piVar1,0,param_2 + 6);
  }
  else {
    FUN_805e5050(*piVar1 + param_2,0,6);
    FUN_805e4eb0(*piVar1,param_1,param_2);
  }
  piVar1[1] = param_2;
  return piVar1;
}


/* 0x800c3c54 */

int * FUN_800c3c54(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = FUN_805e5490();
  piVar3 = (int *)0x0;
  if (iVar1 < 0x801) {
    piVar2 = (int *)FUN_805f84d4(8);
    piVar3 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
      if (param_1 == 0) {
        *piVar2 = (int)(piVar2 + 2);
        piVar2[1] = 0;
      }
      else {
        *piVar2 = param_1;
        piVar2[1] = iVar1;
      }
    }
  }
  return piVar3;
}


/* 0x800c3ccc */

int FUN_800c3ccc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  if (param_1[1] == param_2[1]) {
    if ((int)param_1[1] < (int)param_2[1]) {
      iVar1 = param_1[1];
    }
    else {
      iVar1 = param_2[1];
    }
    if (0 < iVar1) {
      pbVar2 = (byte *)*param_2;
      pbVar3 = (byte *)*param_1;
      pbVar4 = pbVar2 + iVar1;
      do {
        if (*pbVar3 != *pbVar2) {
          return (uint)*pbVar3 - (uint)*pbVar2;
        }
        pbVar2 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
      } while ((int)pbVar2 < (int)pbVar4);
    }
  }
  return param_1[1] - param_2[1];
}


/* 0x800c3d58 */

int FUN_800c3d58(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;

  if ((int)param_1[1] < (int)param_2[1]) {
    iVar1 = param_1[1];
  }
  else {
    iVar1 = param_2[1];
  }
  if (0 < iVar1) {
    pbVar2 = (byte *)*param_2;
    pbVar3 = (byte *)*param_1;
    pbVar4 = pbVar2 + iVar1;
    do {
      if (*pbVar3 != *pbVar2) {
        return (uint)*pbVar3 - (uint)*pbVar2;
      }
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar2 < (int)pbVar4);
  }
  return param_1[1] - param_2[1];
}


/* 0x800c3dd4 */

undefined4 FUN_800c3dd4(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800c3ad0(*param_1,param_1[1]);
  }
  return uVar1;
}


/* 0x800c3e10 */

uint * FUN_800c3e10(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 < 0x81) {
    puVar1 = (uint *)FUN_805f84d4(param_2 * 4 + 8);
    if (puVar1 != (uint *)0x0) {
      puVar1[1] = 0;
      puVar1[1] = (uint)(puVar1 + 2);
      if (param_1 == (undefined4 *)0x0) {
        iVar4 = 0;
        if (0 < (int)param_2) {
          do {
            iVar2 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            *(undefined4 *)(iVar2 + puVar1[1]) = 0;
          } while (iVar4 < (int)param_2);
        }
      }
      else {
        iVar4 = 0;
        if (0 < (int)param_2) {
          do {
            uVar3 = *param_1;
            param_1 = param_1 + 1;
            iVar2 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            *(undefined4 *)(iVar2 + puVar1[1]) = uVar3;
          } while (iVar4 < (int)param_2);
        }
      }
      *puVar1 = param_2;
      return puVar1;
    }
  }
  return (uint *)0x0;
}


/* 0x800c3ee4 */

int FUN_800c3ee4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x1c), iVar1 != 0)) {
    FUN_805e5050(iVar1,0,0x1c);
    if (param_2 == 0) {
      uVar2 = FUN_800caf9c(param_1);
    }
    else {
      uVar2 = FUN_800cae94(param_1,param_2);
    }
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(iVar1 + 4) == 0) {
      return 0;
    }
    uVar3 = FUN_800c5104(*(undefined4 *)(iVar1 + 4));
    *(undefined2 *)(iVar1 + 8) = uVar3;
    *(short *)(iVar1 + 0xc) = (short)param_3;
    if (param_3 < 0x44) {
      if (0x40 < param_3) {
        *(undefined4 *)(iVar1 + 0x10) = *param_4;
        uVar3 = FUN_800c5208(*(undefined4 *)(iVar1 + 0x10));
        *(undefined2 *)(iVar1 + 0x14) = uVar3;
        return iVar1;
      }
      if (param_3 == 5) {
LAB_800c4090:
        *(undefined2 *)(iVar1 + 0x14) = 2;
        return iVar1;
      }
      if (param_3 < 6) {
        if (param_3 == 2) {
          *(undefined4 *)(iVar1 + 0x10) = *param_4;
          uVar3 = FUN_800c5260(*(undefined4 *)(iVar1 + 0x10));
          *(undefined2 *)(iVar1 + 0x14) = uVar3;
          return iVar1;
        }
        if (param_3 == 4) {
LAB_800c4070:
          *(undefined4 **)(iVar1 + 0x10) = param_4;
          uVar3 = FUN_800c50a8(*(undefined4 *)(iVar1 + 0x10));
          *(undefined2 *)(iVar1 + 0x14) = uVar3;
          return iVar1;
        }
      }
      else {
        if (param_3 == 6) {
          *(undefined4 **)(iVar1 + 0x10) = param_4;
          uVar3 = FUN_800c5104(*(undefined4 *)(iVar1 + 0x10));
          *(undefined2 *)(iVar1 + 0x14) = uVar3;
          return iVar1;
        }
        if (param_3 == 0x40) goto LAB_800c4070;
      }
    }
    else {
      if (param_3 == 0x46) {
        *(undefined4 **)(iVar1 + 0x10) = param_4;
        uVar3 = FUN_800c530c(*(undefined4 *)(iVar1 + 0x10));
        *(undefined2 *)(iVar1 + 0x14) = uVar3;
        return iVar1;
      }
      if (param_3 < 0x47) {
        if (param_3 == 0x44) goto LAB_800c4070;
      }
      else if ((param_3 < 0x83) && (0x7f < param_3)) goto LAB_800c4090;
    }
    FUN_800c4e6c(iVar1);
  }
  return 0;
}


/* 0x800c40e8 */

int FUN_800c40e8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  int iVar3;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x1c), iVar1 == 0)) {
    iVar3 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x1c);
    if (param_2 == 0) {
      uVar2 = FUN_800caf9c(param_1);
    }
    else {
      uVar2 = FUN_800cae94(param_1,param_2);
    }
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar3 = 0;
    if (*(int *)(iVar1 + 4) != 0) {
      uVar4 = FUN_800c5104(*(undefined4 *)(iVar1 + 4));
      *(undefined2 *)(iVar1 + 8) = uVar4;
      *(undefined2 *)(iVar1 + 0xc) = 5;
      *(undefined2 *)(iVar1 + 0x14) = 2;
      iVar3 = iVar1;
    }
  }
  return iVar3;
}


/* 0x800c41a8 */

int FUN_800c41a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x28);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x28);
    *(short *)(iVar1 + 4) = (short)param_1;
    switch(param_1) {
    case 0xa0:
    case 0xa1:
    case 0xa2:
    case 0xa3:
    case 0xa5:
    case 0xa6:
    case 0xa7:
    case 0xa8:
      *(undefined4 *)(iVar1 + 0xc) = param_2;
      *(undefined4 *)(iVar1 + 0x10) = param_3;
      *(undefined4 *)(iVar1 + 0x14) = param_4;
      break;
    case 0xa4:
      if ((param_5 != 0) && (param_6 != 0)) {
        *(int *)(iVar1 + 0xc) = param_5;
        *(int *)(iVar1 + 0x10) = param_6;
        *(undefined4 *)(iVar1 + 0x14) = param_7;
        *(undefined4 *)(iVar1 + 0x18) = param_8;
        *(undefined4 *)(iVar1 + 0x1c) = param_9;
        return iVar1;
      }
    default:
      FUN_800c4f30(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x800c42c8 */

undefined4 FUN_800c42c8(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_2 != 0) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x24) == 0) {
      *(int *)(param_1 + 0x20) = param_2;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x24) + 0x18) = param_2;
    }
    *(int *)(param_1 + 0x24) = param_2;
  }
  return uVar1;
}


/* 0x800c42fc */

undefined4 * FUN_800c42fc(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar6;
  undefined4 *puVar5;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_805e5490();
  }
  puVar3 = (undefined4 *)FUN_800c3ad0(0,uVar2);
  puVar5 = (undefined4 *)0x0;
  if ((puVar3 != (undefined4 *)0x0) && (puVar5 = puVar3, puVar3[1] != 0)) {
    iVar4 = puVar3[1];
    iVar10 = 0;
    iVar8 = 0;
    pcVar11 = (char *)*puVar3;
    if (0 < iVar4 + -1) {
      pcVar9 = pcVar11;
      do {
        pcVar7 = param_1 + iVar8;
        if (*pcVar7 == '\\') {
          bVar1 = pcVar7[1];
          if (bVar1 == 0x72) {
            cVar6 = '\r';
          }
          else if (bVar1 < 0x73) {
            if (bVar1 == 0x6e) {
              cVar6 = '\n';
            }
            else {
LAB_800c43d4:
              cVar6 = param_1[iVar8 + 1];
            }
          }
          else {
            if (bVar1 != 0x74) goto LAB_800c43d4;
            cVar6 = '\t';
          }
          *pcVar9 = cVar6;
          puVar3[1] = puVar3[1] + -1;
          iVar8 = iVar8 + 2;
        }
        else {
          *pcVar9 = *pcVar7;
          iVar8 = iVar8 + 1;
        }
        pcVar9 = pcVar9 + 1;
        iVar10 = iVar10 + 1;
      } while (iVar8 < iVar4 + -1);
      param_1 = param_1 + iVar8;
    }
    pcVar11[iVar10] = *param_1;
  }
  return puVar5;
}


/* 0x800c443c */

int * FUN_800c443c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  short sVar5;

  if (param_1 == (byte *)0x0) {
    return (int *)0x0;
  }
  iVar2 = FUN_805e5490(param_1);
  piVar3 = (int *)FUN_800c3ad0(0,iVar2 / 2 + 1);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3[1] = 0;
  bVar1 = *param_1;
  sVar5 = 0;
  while ((bVar1 == 0x20 || (*param_1 == 9))) {
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
LAB_800c44b0:
  do {
    if ((*param_1 == 0) ||
       (((*param_1 == 0x30 && (param_1[1] == 0x78)) && (param_1 = param_1 + 2, *param_1 == 0))))
    goto LAB_800c4660;
    cVar4 = '\0';
    iVar2 = 0;
    do {
      if ((*param_1 < 0x30) || (0x39 < *param_1)) {
        if ((*param_1 < 0x61) || (0x66 < *param_1)) {
          if ((*param_1 < 0x41) || (0x46 < *param_1)) break;
          cVar4 = *param_1 + cVar4 * '\x10' + -0x37;
        }
        else {
          cVar4 = *param_1 + cVar4 * '\x10' + -0x57;
        }
      }
      else {
        cVar4 = *param_1 + cVar4 * '\x10' + -0x30;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 * 0x10000 >> 0x10 < 2);
    *(char *)(*piVar3 + (int)sVar5) = cVar4;
    sVar5 = sVar5 + 1;
    if (*param_1 != 0x3a) break;
    param_1 = param_1 + 1;
  } while( true );
  while( true ) {
    for (; *param_1 == 9; param_1 = param_1 + 1) {
    }
    if (*param_1 != 0x20) break;
    param_1 = param_1 + 1;
  }
  if ((((*param_1 < 0x30) || (0x39 < *param_1)) && ((*param_1 < 0x61 || (0x66 < *param_1)))) &&
     ((*param_1 < 0x41 || (0x46 < *param_1)))) {
    if (*param_1 == 0) {
LAB_800c4660:
      if (sVar5 != 0) {
        piVar3[1] = (int)sVar5;
        return piVar3;
      }
    }
    FUN_800c4ce0(piVar3);
    return (int *)0x0;
  }
  goto LAB_800c44b0;
}


/* 0x800c4698 */

int * FUN_800c4698(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = FUN_805e5490();
  piVar3 = (int *)FUN_800c3e10(0,iVar2 / 2 + 1);
  iVar2 = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    do {
      if (*param_1 == 0) break;
      iVar4 = 0;
      if (*param_1 == 0x30) {
        if (param_1[1] == 0x78) {
          param_1 = param_1 + 2;
        }
        iVar4 = 0;
      }
      while( true ) {
        while( true ) {
          for (; (0x2f < *param_1 && (*param_1 < 0x3a)); param_1 = param_1 + 1) {
            iVar4 = (uint)*param_1 + iVar4 * 0x10 + -0x30;
          }
          if ((*param_1 < 0x61) || (0x66 < *param_1)) break;
          bVar1 = *param_1;
          param_1 = param_1 + 1;
          iVar4 = (uint)bVar1 + iVar4 * 0x10 + -0x57;
        }
        if ((*param_1 < 0x41) || (0x46 < *param_1)) break;
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        iVar4 = (uint)bVar1 + iVar4 * 0x10 + -0x37;
      }
      if ((*param_1 != 0) && (*param_1 != 0x20)) {
        FUN_800c4d50(piVar3);
        return (int *)0x0;
      }
      *(int *)(iVar2 * 4 + piVar3[1]) = iVar4;
      bVar1 = *param_1;
      while (bVar1 == 0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x28);
    *piVar3 = iVar2;
  }
  return piVar3;
}


/* 0x800c483c */

int * FUN_800c483c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    if (0x80 < iVar4 + 1) {
      return (int *)0x0;
    }
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    piVar1 = (int *)FUN_800c3e10(0);
    iVar3 = 0;
    if (piVar1 != (int *)0x0) {
      *(int *)piVar1[1] = iVar4;
      if (0 < iVar4) {
        do {
          iVar2 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar2 + piVar1[1] + 4) = *(undefined4 *)(iVar2 + param_1[1]);
        } while (iVar3 < iVar4);
      }
      *piVar1 = iVar4 + 1;
      return piVar1;
    }
  }
  return (int *)0x0;
}


/* 0x800c48e8 */

int * FUN_800c48e8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    if (iVar4 + -1 < 0x81) {
      if (iVar4 < 2) {
        return (int *)0x0;
      }
      piVar1 = (int *)FUN_800c3e10(0);
      iVar3 = 1;
      if (piVar1 != (int *)0x0) {
        if (1 < iVar4) {
          do {
            iVar2 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            *(undefined4 *)(iVar2 + piVar1[1] + -4) = *(undefined4 *)(iVar2 + param_1[1]);
          } while (iVar3 < iVar4);
        }
        *piVar1 = iVar4 + -1;
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}


/* 0x800c4990 */

int FUN_800c4990(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = FUN_800c4a18(param_1);
      if (iVar1 == 0) {
        FUN_800c4fa8(iVar3);
        return 0;
      }
      if (iVar3 == 0) {
        iVar3 = iVar1;
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x18) = iVar1;
      }
      param_1 = *(int *)(param_1 + 0x18);
      iVar2 = iVar1;
    } while (param_1 != 0);
  }
  return iVar3;
}


/* 0x800c4a18 */

undefined4 * FUN_800c4a18(undefined4 *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_805f84d4(0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_805e5050(puVar2,0,0x1c);
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 3);
  uVar3 = FUN_800caf9c(param_1[1]);
  puVar2[1] = uVar3;
  if (puVar2[1] == 0) goto LAB_800c4b88;
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 < 0x44) {
    if (0x40 < sVar1) {
LAB_800c4b34:
      puVar2[4] = param_1[4];
      return puVar2;
    }
    if (sVar1 == 5) {
      return puVar2;
    }
    if (sVar1 < 6) {
      if (sVar1 == 2) goto LAB_800c4b34;
      if (sVar1 != 4) goto LAB_800c4b88;
    }
    else {
      if (sVar1 == 6) {
        uVar3 = FUN_800caf9c(param_1[4]);
        goto LAB_800c4b78;
      }
      if (sVar1 != 0x40) goto LAB_800c4b88;
    }
LAB_800c4b6c:
    uVar3 = FUN_800c3dd4(param_1[4]);
  }
  else {
    if (sVar1 != 0x46) {
      if (0x46 < sVar1) {
        if ((sVar1 < 0x83) && (0x7f < sVar1)) {
          return puVar2;
        }
        goto LAB_800c4b88;
      }
      if (sVar1 != 0x44) goto LAB_800c4b88;
      goto LAB_800c4b6c;
    }
    uVar3 = FUN_800c4bb4(param_1[4]);
  }
LAB_800c4b78:
  puVar2[4] = uVar3;
  if (puVar2[4] != 0) {
    return puVar2;
  }
LAB_800c4b88:
  FUN_800c4e6c(puVar2);
  return (undefined4 *)0x0;
}


/* 0x800c4bb4 */

undefined4 * FUN_800c4bb4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f84d4(8);
    puVar2 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar2 = puVar1;
    }
  }
  return puVar2;
}


/* 0x800c4c10 */

int FUN_800c4c10(int *param_1)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return 0;
    }
    iVar1 = FUN_805f84d4(param_1[1] + 1);
    if (iVar1 != 0) {
      if (0 < param_1[1]) {
        FUN_805e4eb0(iVar1,*param_1,param_1[1]);
      }
      *(undefined1 *)(iVar1 + param_1[1]) = 0;
      return iVar1;
    }
  }
  return 0;
}


/* 0x800c4c98 */

undefined4 * FUN_800c4c98(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = param_1;
  }
  return puVar1;
}


/* 0x800c4ce0 */

void FUN_800c4ce0(uint *param_1)

{
  uint uVar1;

  if (param_1 != (uint *)0x0) {
    if ((((uint *)*param_1 != param_1 + 2) && (*param_1 != 0)) &&
       (uVar1 = FUN_802cde60(), uVar1 <= *param_1)) {
      FUN_805f84f8(*param_1);
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800c4d50 */

void FUN_800c4d50(int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 4) != param_1 + 8) && (*(int *)(param_1 + 4) != 0)) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 4));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800c4da8 */

void FUN_800c4da8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x800c4dcc */

void FUN_800c4dcc(short *param_1)

{
  short sVar1;

  sVar1 = *param_1;
  if (sVar1 != 0x40) {
    if (sVar1 < 0x41) {
      if (sVar1 != 4) {
        if (sVar1 == 6) {
          FUN_800c4d50(*(undefined4 *)(param_1 + 2));
          return;
        }
        return;
      }
    }
    else if (sVar1 != 0x44) {
      if (sVar1 == 0x46) {
        FUN_800c4da8(*(undefined4 *)(param_1 + 2));
        return;
      }
      return;
    }
  }
  FUN_800c4ce0(*(undefined4 *)(param_1 + 2));
  return;
}


/* 0x800c4e6c */

void FUN_800c4e6c(int param_1)

{
  short sVar1;

  if (param_1 == 0) {
    return;
  }
  FUN_800c4d50(*(undefined4 *)(param_1 + 4));
  sVar1 = *(short *)(param_1 + 0xc);
  if (sVar1 != 0x40) {
    if (sVar1 < 0x41) {
      if (sVar1 != 4) {
        if (sVar1 == 6) {
          FUN_800c4d50(*(undefined4 *)(param_1 + 0x10));
        }
        goto LAB_800c4f14;
      }
    }
    else if (sVar1 != 0x44) {
      if (sVar1 == 0x46) {
        FUN_800c4da8(*(undefined4 *)(param_1 + 0x10));
      }
      goto LAB_800c4f14;
    }
  }
  FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
LAB_800c4f14:
  FUN_805f84f8(param_1);
  return;
}


/* 0x800c4f30 */

void FUN_800c4f30(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    if (*(short *)(param_1 + 1) == 0xa4) {
      FUN_800c4d50(param_1[3]);
      FUN_800c4ce0(param_1[4]);
    }
    FUN_800c4fa8(param_1[8]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800c4fa8 */

void FUN_800c4fa8(int param_1)

{
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x18);
    FUN_800c4e6c();
  }
  return;
}


/* 0x800c4fe4 */

void FUN_800c4fe4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4da8();
  }
  return;
}


/* 0x800c5010 */

int FUN_800c5010(int *param_1)

{
  short sVar2;
  int iVar1;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return iVar3;
    }
    *param_1 = (int)*(short *)(param_1 + 2) + (int)*(short *)(param_1 + 5);
    sVar2 = FUN_800c5428(*param_1);
    if (sVar2 == -1) break;
    iVar1 = *param_1;
    param_1 = (int *)param_1[6];
    iVar3 = iVar3 + (int)sVar2 + iVar1 + 1;
  }
  return -1;
}


/* 0x800c50a8 */

int FUN_800c50a8(int param_1)

{
  short sVar2;
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    sVar2 = FUN_800c5428(*(undefined4 *)(param_1 + 4));
    if (sVar2 == -1) {
      iVar1 = -1;
    }
    else {
      iVar1 = (int)sVar2 + *(int *)(param_1 + 4) + 1;
    }
  }
  return iVar1;
}


/* 0x800c5104 */

int FUN_800c5104(int *param_1)

{
  int iVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;

  iVar5 = 1;
  iVar4 = 2;
  if (2 < *param_1) {
    iVar1 = 0x20000;
    do {
      puVar3 = (uint *)((iVar1 >> 0xe) + param_1[1]);
      if (*puVar3 < 0x80) {
        iVar5 = iVar5 + 1;
      }
      else if (*puVar3 < 0x4000) {
        iVar5 = iVar5 + 2;
      }
      else if (*puVar3 < 0x200000) {
        iVar5 = iVar5 + 3;
      }
      else if (*puVar3 < 0x10000000) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = iVar5 + 5;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar4 * 0x10000;
    } while (iVar4 * 0x10000 >> 0x10 < *param_1);
  }
  sVar2 = FUN_800c5428(iVar5);
  if (sVar2 == -1) {
    iVar4 = -1;
  }
  else {
    iVar4 = ((int)sVar2 + iVar5 + 1) * 0x10000 >> 0x10;
  }
  return iVar4;
}


/* 0x800c5208 */

int FUN_800c5208(uint param_1)

{
  int iVar1;

  iVar1 = 4;
  if (((param_1 >> 0x18 == 0) && (iVar1 = 3, (param_1 >> 0x10 & 0xff) == 0)) &&
     (iVar1 = 1, (param_1 >> 8 & 0xff) != 0)) {
    iVar1 = 2;
  }
  return (int)((iVar1 + (uint)((param_1 >> ((iVar1 + -1) * 8 & 0x1fU) & 0x80) != 0) + 2) * 0x10000)
         >> 0x10;
}


/* 0x800c5260 */

int FUN_800c5260(uint param_1)

{
  int iVar1;

  if (param_1 >> 0x18 == 0) {
    if (((int)param_1 >> 0x10 & 0xffU) == 0) {
      iVar1 = 1;
      if (((int)param_1 >> 8 & 0xffU) != 0) {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 3;
    }
    iVar1 = iVar1 + (uint)(((int)param_1 >> ((iVar1 + -1) * 8 & 0x1fU) & 0x80U) != 0);
  }
  else if (param_1 >> 0x18 == 0xff) {
    if (((int)param_1 >> 0x10 & 0xffU) == 0xff) {
      iVar1 = 1;
      if (((int)param_1 >> 8 & 0xffU) != 0xff) {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 3;
    }
    iVar1 = iVar1 + (uint)(((int)param_1 >> ((iVar1 + -1) * 8 & 0x1fU) & 0x80U) == 0);
  }
  else {
    iVar1 = 4;
  }
  return (iVar1 + 2) * 0x10000 >> 0x10;
}


/* 0x800c530c */

int FUN_800c530c(uint *param_1)

{
  int iVar1;

  if (*param_1 >> 0x18 == 0) {
    if ((*param_1 >> 0x10 & 0xff) == 0) {
      if ((*param_1 >> 8 & 0xff) == 0) {
        if ((*param_1 & 0xff) == 0) {
          if (param_1[1] >> 0x18 == 0) {
            if ((param_1[1] >> 0x10 & 0xff) == 0) {
              if ((param_1[1] >> 8 & 0xff) == 0) {
                iVar1 = ((param_1[1] & 0x80) != 0) + 1;
              }
              else {
                iVar1 = (param_1[1] >> 0xf & 1) + 2;
              }
            }
            else {
              iVar1 = (param_1[1] >> 0x17 & 1) + 3;
            }
          }
          else {
            iVar1 = 4 - ((int)param_1[1] >> 0x1f);
          }
        }
        else {
          iVar1 = ((*param_1 & 0x80) != 0) + 5;
        }
      }
      else {
        iVar1 = (*param_1 >> 0xf & 1) + 6;
      }
    }
    else {
      iVar1 = (*param_1 >> 0x17 & 1) + 7;
    }
  }
  else {
    iVar1 = 8 - ((int)*param_1 >> 0x1f);
  }
  return iVar1 + 2;
}


/* 0x800c5428 */

uint FUN_800c5428(int param_1)

{
  uint uVar1;

  uVar1 = 1;
  if ((0x7f < param_1) && (uVar1 = 2, 0xff < param_1)) {
    if (param_1 < 0x10000) {
      uVar1 = 3;
    }
    else {
      uVar1 = -(uint)(0xffffff < param_1) | 4;
    }
  }
  return uVar1;
}


/* 0x800c5470 */

undefined4 FUN_800c5470(int param_1)

{
  int iVar1;
  short sVar3;
  undefined4 uVar2;
  uint uVar4;

  iVar1 = FUN_800c5010(*(undefined4 *)(param_1 + 0x20));
  if (((iVar1 == -1) || (sVar3 = FUN_800c5428(iVar1), sVar3 == -1)) ||
     (uVar4 = (int)((*(ushort *)(param_1 + 4) - 0xa0) * 0x10000) >> 0x10, 8 < uVar4)) {
    return 0xffffffff;
  }
                    /* WARNING: Jumptable with 0 entries at 0x800c54f4 */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&PTR_LAB_806750a0)[uVar4])();
  return uVar2;
}


/* 0x800c57ac */

void FUN_800c57ac(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;

  if (param_2 == 1) {
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar2 + 1);
    *puVar2 = (char)param_3;
  }
  else {
    pcVar3 = (char *)*param_1;
    iVar4 = 1;
    *param_1 = (int)(pcVar3 + 1);
    *pcVar3 = (char)param_2 + '\x7f';
    if (1 < param_2) {
      do {
        puVar2 = (undefined1 *)*param_1;
        iVar1 = param_2 - iVar4;
        iVar4 = iVar4 + 1;
        *param_1 = (int)(puVar2 + 1);
        *puVar2 = (char)(param_3 >> ((iVar1 + -1) * 8 & 0x1fU));
      } while (iVar4 < param_2);
    }
  }
  return;
}


/* 0x800c582c */

undefined4 FUN_800c582c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  undefined1 *puVar2;

  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 8) = 0;
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    do {
      sVar1 = FUN_800c5428(*param_2);
      if (sVar1 == -1) {
        return 0xffffffff;
      }
      puVar2 = (undefined1 *)*param_1;
      *param_1 = puVar2 + 1;
      *puVar2 = 0x30;
      FUN_800c57ac(param_1,(int)sVar1,*param_2);
      sVar1 = FUN_800c5b1c(param_1,6,param_2[1]);
      if (sVar1 == -1) {
        return 0xffffffff;
      }
      sVar1 = *(short *)(param_2 + 3);
      if (sVar1 < 0x44) {
        if (sVar1 < 0x41) {
          if (sVar1 == 5) goto LAB_800c5a14;
          if (sVar1 < 6) {
            if (sVar1 == 2) {
              FUN_800c5f58(param_1,(int)*(short *)(param_2 + 3),param_2[4]);
              goto LAB_800c5a28;
            }
            if (sVar1 != 4) {
              return 0xffffffff;
            }
LAB_800c59e4:
            sVar1 = FUN_800c5a68(param_1,(int)*(short *)(param_2 + 3),param_2[4]);
          }
          else {
            if (sVar1 != 6) {
              if (sVar1 != 0x40) {
                return 0xffffffff;
              }
              goto LAB_800c59e4;
            }
            sVar1 = FUN_800c5b1c(param_1,(int)*(short *)(param_2 + 3),param_2[4]);
          }
          if (sVar1 == -1) {
            return 0xffffffff;
          }
        }
        else {
          FUN_800c5e18(param_1,(int)*(short *)(param_2 + 3),param_2[4]);
        }
      }
      else if (sVar1 == 0x46) {
        FUN_800c6090(param_1,(int)*(short *)(param_2 + 3),param_2[4]);
      }
      else {
        if (sVar1 < 0x47) {
          if (sVar1 != 0x44) {
            return 0xffffffff;
          }
          goto LAB_800c59e4;
        }
        if (0x82 < sVar1) {
          return 0xffffffff;
        }
        if (sVar1 < 0x80) {
          return 0xffffffff;
        }
LAB_800c5a14:
        FUN_800c61ac(param_1,(int)*(short *)(param_2 + 3));
      }
LAB_800c5a28:
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      param_2 = (undefined4 *)param_2[6];
    } while (param_2 != (undefined4 *)0x0);
  }
  return 0;
}


/* 0x800c5a68 */

undefined4 FUN_800c5a68(int *param_1,undefined1 param_2,int *param_3)

{
  short sVar3;
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar4;

  sVar3 = FUN_800c5428(param_3[1]);
  uVar1 = 0xffffffff;
  if (sVar3 != -1) {
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar2 + 1);
    *puVar2 = param_2;
    FUN_800c57ac(param_1,(int)sVar3,param_3[1]);
    iVar4 = 0;
    if (0 < param_3[1]) {
      do {
        puVar2 = (undefined1 *)*param_1;
        *param_1 = (int)(puVar2 + 1);
        *puVar2 = *(undefined1 *)(*param_3 + iVar4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3[1]);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800c5b1c */

undefined4 FUN_800c5b1c(int *param_1,undefined1 param_2,int *param_3)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  uint *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;

  if (1 < *param_3) {
    puVar7 = (uint *)param_3[1];
    if (2 < *puVar7) {
      return 0xffffffff;
    }
    iVar10 = 1;
    if (puVar7[1] < 0x28) {
      iVar9 = 2;
      if (2 < *param_3) {
        iVar1 = 0x20000;
        do {
          puVar4 = (uint *)((iVar1 >> 0xe) + (int)puVar7);
          if (*puVar4 < 0x80) {
            iVar10 = iVar10 + 1;
          }
          else if (*puVar4 < 0x4000) {
            iVar10 = iVar10 + 2;
          }
          else if (*puVar4 < 0x200000) {
            iVar10 = iVar10 + 3;
          }
          else if (*puVar4 < 0x10000000) {
            iVar10 = iVar10 + 4;
          }
          else {
            iVar10 = iVar10 + 5;
          }
          iVar9 = iVar9 + 1;
          iVar1 = iVar9 * 0x10000;
        } while (iVar9 * 0x10000 >> 0x10 < *param_3);
      }
      sVar2 = FUN_800c5428(iVar10);
      if (sVar2 == -1) {
        return 0xffffffff;
      }
      puVar5 = (undefined1 *)*param_1;
      *param_1 = (int)(puVar5 + 1);
      *puVar5 = param_2;
      FUN_800c57ac(param_1,(int)sVar2,iVar10);
      pcVar8 = (char *)*param_1;
      *param_1 = (int)(pcVar8 + 1);
      *pcVar8 = (char)((undefined4 *)param_3[1])[1] + (char)*(undefined4 *)param_3[1] * '(';
      iVar10 = 2;
      if (2 < *param_3) {
        do {
          iVar9 = (iVar10 << 0x10) >> 0xe;
          puVar7 = (uint *)(iVar9 + param_3[1]);
          if (*puVar7 < 0x80) {
            pbVar6 = (byte *)*param_1;
            *param_1 = (int)(pbVar6 + 1);
            bVar3 = (byte)*(undefined4 *)(iVar9 + param_3[1]);
          }
          else {
            if (0x3fff < *puVar7) {
              if (0x1fffff < *puVar7) {
                if (0xfffffff < *puVar7) {
                  pbVar6 = (byte *)*param_1;
                  *param_1 = (int)(pbVar6 + 1);
                  *pbVar6 = (byte)((uint)*(undefined4 *)(iVar9 + param_3[1]) >> 0x1c) | 0x80;
                }
                pbVar6 = (byte *)*param_1;
                *param_1 = (int)(pbVar6 + 1);
                *pbVar6 = (byte)(*(uint *)(iVar9 + param_3[1]) >> 0x15) | 0x80;
              }
              pbVar6 = (byte *)*param_1;
              *param_1 = (int)(pbVar6 + 1);
              *pbVar6 = (byte)(*(uint *)(iVar9 + param_3[1]) >> 0xe) | 0x80;
            }
            pbVar6 = (byte *)*param_1;
            *param_1 = (int)(pbVar6 + 1);
            *pbVar6 = (byte)(*(uint *)(iVar9 + param_3[1]) >> 7) | 0x80;
            pbVar6 = (byte *)*param_1;
            *param_1 = (int)(pbVar6 + 1);
            bVar3 = (byte)*(undefined4 *)(iVar9 + param_3[1]) & 0x7f;
          }
          *pbVar6 = bVar3;
          iVar10 = iVar10 + 1;
        } while (iVar10 * 0x10000 >> 0x10 < *param_3);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x800c5e18 */

undefined4 FUN_800c5e18(int *param_1,undefined1 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  if (param_3 >> 0x18 == 0) {
    iVar3 = 3;
    if (((param_3 >> 0x10 & 0xff) == 0) && (iVar3 = 1, (param_3 >> 8 & 0xff) != 0)) {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 4;
  }
  puVar1 = (undefined1 *)*param_1;
  iVar3 = iVar3 + (uint)((param_3 >> ((iVar3 + -1) * 8 & 0x1fU) & 0x80) != 0);
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  FUN_800c57ac(param_1,1,iVar3);
  if (iVar3 == 5) {
    puVar1 = (undefined1 *)*param_1;
    iVar3 = 1;
    *param_1 = (int)(puVar1 + 1);
    *puVar1 = 0;
    do {
      puVar1 = (undefined1 *)*param_1;
      iVar3 = iVar3 + 1;
      *param_1 = (int)(puVar1 + 1);
      *puVar1 = (char)(param_3 >> ((5 - iVar3) * 8 & 0x1fU));
    } while (iVar3 < 5);
  }
  else {
    iVar2 = 0;
    if (iVar3 != 0) {
      do {
        puVar1 = (undefined1 *)*param_1;
        iVar2 = iVar2 + 1;
        *param_1 = (int)(puVar1 + 1);
        *puVar1 = (char)(param_3 >> ((iVar3 - iVar2) * 8 & 0x1fU));
      } while (iVar2 < iVar3);
    }
  }
  return 0;
}


/* 0x800c5f58 */

undefined4 FUN_800c5f58(int *param_1,undefined1 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  if (param_3 >> 0x18 == 0) {
    if (((int)param_3 >> 0x10 & 0xffU) == 0) {
      iVar3 = 1;
      if (((int)param_3 >> 8 & 0xffU) != 0) {
        iVar3 = 2;
      }
    }
    else {
      iVar3 = 3;
    }
    iVar3 = iVar3 + (uint)(((int)param_3 >> ((iVar3 + -1) * 8 & 0x1fU) & 0x80U) != 0);
  }
  else {
    iVar3 = 4;
    if (param_3 >> 0x18 == 0xff) {
      if (((int)param_3 >> 0x10 & 0xffU) == 0xff) {
        iVar3 = 1;
        if (((int)param_3 >> 8 & 0xffU) != 0xff) {
          iVar3 = 2;
        }
      }
      else {
        iVar3 = 3;
      }
      iVar3 = iVar3 + (uint)(((int)param_3 >> ((iVar3 + -1) * 8 & 0x1fU) & 0x80U) == 0);
    }
  }
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  FUN_800c57ac(param_1,1,iVar3);
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      puVar1 = (undefined1 *)*param_1;
      iVar2 = iVar2 + 1;
      *param_1 = (int)(puVar1 + 1);
      *puVar1 = (char)((int)param_3 >> ((iVar3 - iVar2) * 8 & 0x1fU));
    } while (iVar2 < iVar3);
  }
  return 0;
}


/* 0x800c6090 */

undefined4 FUN_800c6090(int *param_1,undefined1 param_2,uint *param_3)

{
  uint uVar1;
  short sVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;

  sVar2 = FUN_800c530c(param_3);
  puVar3 = (undefined1 *)*param_1;
  iVar5 = sVar2 + -2;
  *param_1 = (int)(puVar3 + 1);
  *puVar3 = param_2;
  FUN_800c57ac(param_1,1,iVar5);
  if (iVar5 == 9) {
    puVar3 = (undefined1 *)*param_1;
    iVar5 = sVar2 + -3;
    *param_1 = (int)(puVar3 + 1);
    *puVar3 = 0;
  }
  if (4 < iVar5) {
    uVar4 = iVar5 * 8 - 0x28;
    do {
      puVar3 = (undefined1 *)*param_1;
      *param_1 = (int)(puVar3 + 1);
      iVar5 = iVar5 + -1;
      uVar1 = uVar4 & 0x1f;
      uVar4 = uVar4 - 8;
      *puVar3 = (char)(*param_3 >> uVar1);
    } while (4 < iVar5);
  }
  while (0 < iVar5) {
    puVar3 = (undefined1 *)*param_1;
    iVar5 = iVar5 + -1;
    *param_1 = (int)(puVar3 + 1);
    *puVar3 = (char)(param_3[1] >> (iVar5 * 8 & 0x1fU));
  }
  return 0;
}


/* 0x800c61ac */

void FUN_800c61ac(int *param_1,undefined1 param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = 0;
  return;
}


/* 0x800c61d4 */

void FUN_800c61d4(int *param_1)

{
  short sVar1;
  undefined2 uVar2;

  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    uVar2 = FUN_800c5104(param_1[1]);
    *(undefined2 *)(param_1 + 2) = uVar2;
    sVar1 = *(short *)(param_1 + 3);
    if (sVar1 == 0x40) {
LAB_800c62cc:
      uVar2 = FUN_800c50a8(param_1[4]);
      *(undefined2 *)(param_1 + 5) = uVar2;
    }
    else if (sVar1 < 0x41) {
      if (sVar1 == 4) goto LAB_800c62cc;
      if (sVar1 < 5) {
        if (sVar1 == 2) {
          uVar2 = FUN_800c5260(param_1[4]);
          *(undefined2 *)(param_1 + 5) = uVar2;
        }
      }
      else if (sVar1 == 5) {
LAB_800c62e4:
        *(undefined2 *)(param_1 + 5) = 2;
      }
      else if (sVar1 == 6) {
        uVar2 = FUN_800c5104(param_1[4]);
        *(undefined2 *)(param_1 + 5) = uVar2;
      }
    }
    else {
      if (sVar1 == 0x44) goto LAB_800c62cc;
      if (sVar1 < 0x44) {
        uVar2 = FUN_800c5208(param_1[4]);
        *(undefined2 *)(param_1 + 5) = uVar2;
      }
      else if ((sVar1 < 0x83) && (0x7f < sVar1)) goto LAB_800c62e4;
    }
    *param_1 = (int)*(short *)(param_1 + 2) + (int)*(short *)(param_1 + 5);
    param_1 = (int *)param_1[6];
  } while( true );
}


/* 0x800c6330 */

undefined4 FUN_800c6330(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = DAT_806e8a20;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = FUN_800cdd04(iVar3,param_1);
    if (iVar1 == 0) break;
    iVar3 = *(int *)(iVar3 + 0x3c);
  }
  uVar2 = FUN_800c3ad0(iVar3 + 0x14,*(undefined4 *)(iVar3 + 0x34));
  return uVar2;
}


/* 0x800c63a0 */

void FUN_800c63a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_806e8a20;
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = FUN_805f84d4(0x40);
      if (iVar2 != 0) {
        FUN_805e4eb0(iVar2 + 0x14,*param_1,param_1[1]);
        *(undefined4 *)(iVar2 + 0x34) = param_1[1];
        FUN_800cdccc(iVar2,param_2);
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(int *)(iVar2 + 0x3c) = DAT_806e8a20;
        DAT_806e8a20 = iVar2;
      }
      return;
    }
    iVar1 = FUN_800cdd04(iVar2,param_2);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 0x3c);
  }
  if (*(int *)(iVar2 + 0x38) == 0) {
    FUN_805e4eb0(iVar2 + 0x14,*param_1,param_1[1]);
    *(undefined4 *)(iVar2 + 0x34) = param_1[1];
    return;
  }
  return;
}


/* 0x800c6484 */

void FUN_800c6484(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_806e8a20;
  while( true ) {
    if (iVar2 == 0) {
      iVar2 = FUN_805f84d4(0x40);
      if (iVar2 != 0) {
        FUN_805e4eb0(iVar2 + 0x14,*param_1,param_1[1]);
        *(undefined4 *)(iVar2 + 0x34) = param_1[1];
        FUN_800cdccc(iVar2,param_2);
        *(undefined4 *)(iVar2 + 0x38) = 1;
        *(int *)(iVar2 + 0x3c) = DAT_806e8a20;
        DAT_806e8a20 = iVar2;
      }
      return;
    }
    iVar1 = FUN_800cdd04(iVar2,param_2);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 0x3c);
  }
  FUN_805e4eb0(iVar2 + 0x14,*param_1,param_1[1]);
  *(undefined4 *)(iVar2 + 0x34) = param_1[1];
  *(undefined4 *)(iVar2 + 0x38) = 1;
  return;
}


/* 0x800c6570 */

undefined4 FUN_800c6570(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_20 [2];

  iVar4 = 0;
  if (param_1 != 0 && param_2 != 0) {
    local_20[0] = param_1;
    iVar4 = FUN_805f84d4(0x28);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_805e5050(iVar4,0,0x28);
    iVar1 = FUN_800c740c(local_20,param_1 + param_2);
    if (((short)iVar1 != -1) && (uVar3 = (iVar1 + -0xa0) * 0x10000 >> 0x10, uVar3 < 9)) {
                    /* WARNING: Jumptable with 0 entries at 0x800c660c */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&PTR_LAB_806750f0)[uVar3])();
      return uVar2;
    }
  }
  if (iVar4 != 0) {
    FUN_800c4f30(iVar4);
  }
  return 0;
}


/* 0x800c6878 */

int FUN_800c6878(uint *param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar6;
  int iVar5;
  uint uVar7;
  undefined1 auStack_28 [8];

  iVar3 = FUN_800c7374(param_1,param_2,auStack_28);
  if (iVar3 == -1) {
    return 0;
  }
  iVar3 = FUN_805f84d4(0x1c);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_805e5050(iVar3,0,0x1c);
  uVar7 = *param_1;
  uVar4 = FUN_800c6c60(param_1,param_2);
  *(undefined4 *)(iVar3 + 4) = uVar4;
  if (*(int *)(iVar3 + 4) == 0) goto LAB_800c6b14;
  *(short *)(iVar3 + 8) = (short)*param_1 - (short)uVar7;
  uVar7 = *param_1;
  cVar1 = *(char *)*param_1;
  bVar2 = *(byte *)*param_1;
  if (bVar2 < 0x44) {
    if (bVar2 < 0x41) {
      if (bVar2 != 5) {
        if (bVar2 < 6) {
          if (bVar2 == 2) {
            uVar4 = FUN_800c7150(param_1,param_2,iVar3 + 0xc);
            goto LAB_800c69c4;
          }
          if (bVar2 == 4) {
LAB_800c6a4c:
            uVar4 = FUN_800c6b48(param_1,param_2,iVar3 + 0xc);
            *(undefined4 *)(iVar3 + 0x10) = uVar4;
            if ((*(int *)(iVar3 + 0x10) == 0) ||
               ((cVar1 == '@' && (*(int *)(*(int *)(iVar3 + 0x10) + 4) != 4)))) goto LAB_800c6b14;
            goto LAB_800c6af8;
          }
        }
        else {
          if (bVar2 == 6) {
            *(undefined2 *)(iVar3 + 0xc) = 6;
            uVar4 = FUN_800c6c60(param_1,param_2);
            goto LAB_800c6a14;
          }
          if (bVar2 == 0x40) goto LAB_800c6a4c;
        }
LAB_800c6ab8:
        *(undefined2 *)(iVar3 + 0xc) = 0;
        *param_1 = *param_1 + 1;
        iVar5 = FUN_800c74c4(param_1,param_2);
        if (iVar5 == -1) goto LAB_800c6b14;
        *param_1 = *param_1 + iVar5;
        goto LAB_800c6af8;
      }
LAB_800c6a94:
      sVar6 = FUN_800c7294(param_1,param_2,iVar3 + 0xc);
    }
    else {
      uVar4 = FUN_800c7010(param_1,param_2,iVar3 + 0xc);
LAB_800c69c4:
      *(undefined4 *)(iVar3 + 0x10) = uVar4;
      sVar6 = *(short *)(iVar3 + 0xc);
    }
    if (sVar6 == -1) goto LAB_800c6b14;
  }
  else {
    if (bVar2 != 0x46) {
      if (bVar2 < 0x47) {
        if (bVar2 == 0x44) goto LAB_800c6a4c;
      }
      else if ((bVar2 < 0x83) && (0x7f < bVar2)) goto LAB_800c6a94;
      goto LAB_800c6ab8;
    }
    *(undefined2 *)(iVar3 + 0xc) = 0x46;
    uVar4 = FUN_800c6ec0(param_1,param_2);
LAB_800c6a14:
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    if (*(int *)(iVar3 + 0x10) == 0) goto LAB_800c6b14;
  }
LAB_800c6af8:
  *(short *)(iVar3 + 0x14) = (short)*param_1 - (short)uVar7;
  if (*param_1 <= param_2) {
    return iVar3;
  }
LAB_800c6b14:
  FUN_800c4e6c(iVar3);
  return 0;
}


/* 0x800c6b48 */

int FUN_800c6b48(uint *param_1,uint param_2,short *param_3)

{
  short sVar3;
  int iVar1;
  short sVar4;
  int iVar2;
  uint uVar5;

  sVar3 = FUN_800c740c();
  *param_3 = sVar3;
  iVar1 = 0;
  if (*param_3 != -1) {
    sVar3 = *param_3;
    if (sVar3 != 0x40) {
      sVar4 = 4;
      if (0x40 < sVar3) {
        sVar4 = 0x44;
      }
      if (sVar3 != sVar4) {
        return 0;
      }
    }
    iVar2 = FUN_800c74c4(param_1,param_2);
    if ((iVar2 == -1) || (0x800 < iVar2)) {
      iVar1 = 0;
    }
    else {
      uVar5 = *param_1;
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          iVar1 = iVar1 + 1;
          uVar5 = uVar5 + 1;
        } while (iVar1 < iVar2);
      }
      if ((param_2 < uVar5) || (iVar1 = FUN_800c3ad0(*param_1,iVar2), iVar1 == 0)) {
        iVar1 = 0;
        *param_3 = -1;
      }
      else {
        *(int *)(iVar1 + 4) = iVar2;
      }
      *param_1 = uVar5;
    }
  }
  return iVar1;
}


/* 0x800c6c60 */

int * FUN_800c6c60(uint *param_1,uint param_2)

{
  bool bVar1;
  short sVar4;
  int iVar2;
  int *piVar3;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;

  sVar4 = FUN_800c740c();
  if (sVar4 != -1) {
    if (sVar4 != 6) {
      return (int *)0x0;
    }
    iVar2 = FUN_800c74c4(param_1,param_2);
    if (iVar2 == -1) {
      return (int *)0x0;
    }
    if ((*(byte *)*param_1 & 0x80) != 0) {
      return (int *)0x0;
    }
    if (iVar2 == 0 || 0x80 < iVar2) {
      return (int *)0x0;
    }
    iVar6 = iVar2 + 2;
    if (iVar2 < 0x281) {
      if (0x82 < iVar6) {
        iVar6 = 0x82;
      }
      piVar3 = (int *)FUN_800c3e10(0,iVar6);
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      *(uint *)piVar3[1] = *(byte *)*param_1 / 0x28;
      pbVar5 = (byte *)*param_1;
      iVar6 = piVar3[1];
      *param_1 = (uint)(pbVar5 + 1);
      iVar9 = 2;
      *(uint *)(iVar6 + 4) = (uint)*pbVar5 + *(int *)piVar3[1] * -0x28;
      if (iVar2 == 1) {
LAB_800c6e88:
        *piVar3 = iVar9;
        return piVar3;
      }
      if (*param_1 < param_2) {
        *(undefined4 *)(piVar3[1] + 8) = 0;
        iVar6 = 0;
        iVar8 = 0;
        bVar10 = *(byte *)*param_1;
        if (iVar2 + -1 < 1) {
          bVar1 = true;
        }
        else {
          iVar7 = 8;
          do {
            *(int *)(iVar7 + piVar3[1]) =
                 *(int *)(iVar7 + piVar3[1]) * 0x80 + (*(byte *)*param_1 & 0x7f);
            pbVar5 = (byte *)*param_1;
            *param_1 = (uint)(pbVar5 + 1);
            iVar6 = iVar6 + 1;
            if ((*pbVar5 & 0x80) == 0) {
              iVar6 = 0;
              if (*param_1 < param_2) {
                bVar10 = *(byte *)*param_1;
              }
              iVar7 = iVar7 + 4;
              iVar9 = iVar9 + 1;
              if (iVar8 < iVar2 + -2) {
                *(undefined4 *)(iVar7 + piVar3[1]) = 0;
              }
            }
            else if (((iVar6 == 5) && ((bVar10 & 0x70) != 0)) || (5 < iVar6)) goto LAB_800c6e94;
            iVar8 = iVar8 + 1;
            if (param_2 < *param_1) goto LAB_800c6e94;
            bVar1 = iVar9 < 0x81;
          } while (iVar8 < iVar2 + -1 && iVar9 < 0x81);
        }
        if (bVar1) goto LAB_800c6e88;
      }
LAB_800c6e94:
      FUN_800c4d50(piVar3);
    }
  }
  return (int *)0x0;
}


/* 0x800c6ec0 */

int * FUN_800c6ec0(uint *param_1,uint param_2)

{
  short sVar3;
  int iVar1;
  int *piVar2;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  sVar3 = FUN_800c740c();
  if (sVar3 != -1) {
    if (sVar3 != 0x46) {
      return (int *)0x0;
    }
    iVar1 = FUN_800c74c4(param_1,param_2);
    if ((iVar1 != -1) && (iVar1 < 10)) {
      if ((8 < iVar1) && (*(char *)*param_1 != '\0')) {
        return (int *)0x0;
      }
      if (iVar1 == 0) {
        return (int *)0x0;
      }
      piVar2 = (int *)FUN_805f84d4(8);
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      if (*(char *)*param_1 == '\0') {
        iVar1 = iVar1 + -1;
        *param_1 = *param_1 + 1;
      }
      iVar6 = 0;
      *piVar2 = 0;
      piVar2[1] = 0;
      if (0 < iVar1) {
        do {
          *piVar2 = *piVar2 * 0x100 + ((uint)piVar2[1] >> 0x18);
          iVar5 = piVar2[1];
          pbVar4 = (byte *)*param_1;
          *param_1 = (uint)(pbVar4 + 1);
          iVar6 = iVar6 + 1;
          piVar2[1] = (uint)*pbVar4 | iVar5 << 8;
        } while (iVar6 < iVar1);
      }
      if (*param_1 <= param_2) {
        return piVar2;
      }
      FUN_805f84f8(piVar2);
    }
  }
  return (int *)0x0;
}


/* 0x800c7010 */

uint FUN_800c7010(uint *param_1,uint param_2,short *param_3)

{
  short sVar2;
  int iVar1;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  sVar2 = FUN_800c740c();
  *param_3 = sVar2;
  if (*param_3 != -1) {
    if ((*param_3 < 0x44) && (0x40 < *param_3)) {
      iVar1 = FUN_800c74c4(param_1,param_2);
      if (((iVar1 != -1) && (iVar1 < 6)) &&
         (((iVar1 < 5 || (*(char *)*param_1 == '\0')) && (iVar1 != 0)))) {
        if (*(char *)*param_1 == '\0') {
          iVar1 = iVar1 + -1;
          *param_1 = *param_1 + 1;
        }
        iVar4 = 0;
        uVar5 = 0;
        if (0 < iVar1) {
          do {
            pbVar3 = (byte *)*param_1;
            *param_1 = (uint)(pbVar3 + 1);
            iVar4 = iVar4 + 1;
            uVar5 = (uint)*pbVar3 | uVar5 << 8;
          } while (iVar4 < iVar1);
        }
        if (*param_1 <= param_2) {
          return uVar5;
        }
      }
    }
    *param_3 = -1;
  }
  return 0;
}


/* 0x800c7150 */

uint FUN_800c7150(uint *param_1,uint param_2,short *param_3)

{
  byte bVar1;
  short sVar3;
  uint uVar2;
  byte *pbVar4;
  int iVar5;
  uint uVar6;

  sVar3 = FUN_800c740c();
  *param_3 = sVar3;
  uVar6 = 0;
  if (*param_3 != -1) {
    if (*param_3 == 2) {
      uVar2 = FUN_800c74c4(param_1,param_2);
      if ((uVar2 != 0xffffffff) && ((int)uVar2 < 5 && uVar2 != 0)) {
        bVar1 = *(byte *)*param_1;
        iVar5 = 0;
        if (0 < (int)uVar2) {
          do {
            pbVar4 = (byte *)*param_1;
            *param_1 = (uint)(pbVar4 + 1);
            iVar5 = iVar5 + 1;
            uVar6 = (uint)*pbVar4 | uVar6 << 8;
          } while (iVar5 < (int)uVar2);
        }
        for (; (int)uVar2 < 4; uVar2 = uVar2 + 1) {
          uVar6 = uVar6 + ((-(uint)(bVar1 >> 7) & 0xff) << ((uVar2 & 3) << 3));
        }
        if (*param_1 <= param_2) {
          return uVar6;
        }
      }
    }
    *param_3 = -1;
  }
  return 0;
}


/* 0x800c7294 */

int FUN_800c7294(uint *param_1,uint param_2,short *param_3)

{
  short sVar3;
  int iVar1;
  int iVar2;

  sVar3 = FUN_800c740c();
  *param_3 = sVar3;
  if ((((*param_3 == 5) || (*param_3 == 0x80)) || (*param_3 == 0x81)) || (*param_3 == 0x82)) {
    iVar2 = FUN_800c74c4(param_1,param_2);
    iVar1 = -1;
    if ((iVar2 != -1) && (iVar1 = -1, iVar2 == 0)) {
      iVar1 = -(uint)(param_2 < *param_1);
    }
  }
  else {
    *param_3 = -1;
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x800c7374 */

int FUN_800c7374(uint *param_1,uint param_2,short *param_3)

{
  short sVar3;
  int iVar1;
  int iVar2;

  sVar3 = FUN_800c740c();
  *param_3 = sVar3;
  if (*param_3 == 0x30) {
    iVar1 = FUN_800c74c4(param_1,param_2);
    iVar2 = -1;
    if ((iVar1 != -1) && (iVar2 = -1, *param_1 <= param_2)) {
      iVar2 = iVar1;
    }
  }
  else {
    *param_3 = -1;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x800c740c */

uint FUN_800c740c(uint *param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = (byte *)*param_1;
  *param_1 = (uint)(pbVar2 + 1);
  uVar1 = (uint)*pbVar2;
  if (*param_1 <= param_2) {
    if (uVar1 < 0x45) {
      if (uVar1 < 0x40) {
        if (uVar1 < 7) {
          if ((uVar1 < 4) && (uVar1 != 2)) {
            return 0xffffffff;
          }
        }
        else if (uVar1 != 0x30) {
          return 0xffffffff;
        }
      }
      goto LAB_800c74bc;
    }
    if (uVar1 < 0x83) {
      if ((uVar1 < 0x80) && (uVar1 != 0x46)) {
        return 0xffffffff;
      }
      goto LAB_800c74bc;
    }
    if (uVar1 < 0xa9) {
      if (uVar1 < 0xa0) {
        return 0xffffffff;
      }
      goto LAB_800c74bc;
    }
  }
  uVar1 = 0xffffffff;
LAB_800c74bc:
  return uVar1;
}


/* 0x800c74c4 */

uint FUN_800c74c4(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;

  pbVar3 = (byte *)*param_1;
  *param_1 = (uint)(pbVar3 + 1);
  bVar1 = *pbVar3;
  uVar2 = (uint)bVar1;
  if (0x7f < uVar2) {
    uVar5 = uVar2 & 0x7f;
    iVar4 = 0;
    if (uVar5 - 1 < 4) {
      uVar2 = 0;
      if ((bVar1 & 0x7f) != 0) {
        do {
          pbVar3 = (byte *)*param_1;
          *param_1 = (uint)(pbVar3 + 1);
          iVar4 = iVar4 + 1;
          uVar2 = (uint)*pbVar3 | uVar2 << 8;
        } while (iVar4 < (int)uVar5);
      }
      if (*param_1 <= param_2) {
        if ((int)uVar2 < 0) {
          return 0xffffffff;
        }
        goto LAB_800c754c;
      }
    }
    uVar2 = 0xffffffff;
  }
LAB_800c754c:
  return uVar2;
}


/* 0x800c7558 */

int FUN_800c7558(uint *param_1,uint param_2,short *param_3)

{
  short sVar1;
  short sVar4;
  int iVar2;
  int iVar3;

  sVar1 = *param_3;
  sVar4 = FUN_800c740c();
  *param_3 = sVar4;
  if (*param_3 == sVar1) {
    iVar2 = FUN_800c74c4(param_1,param_2);
    iVar3 = -1;
    if ((iVar2 != -1) && (iVar3 = -1, *param_1 <= param_2)) {
      iVar3 = iVar2;
    }
  }
  else {
    *param_3 = -1;
    iVar3 = -1;
  }
  return iVar3;
}


/* 0x800c7600 */

int * FUN_800c7600(uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  piVar1 = (int *)FUN_805f84d4(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    if (((param_1 != (uint *)0x0 && param_2 != (uint *)0x0) &&
        ((*param_1 != 0 || (param_1[1] != 0)))) && ((*param_2 != 0 || (param_2[1] != 0)))) {
      if ((param_1[1] & 0xffff) != 0) {
        iVar6 = param_1[1] << 0x10;
        if ((param_2[1] & 0xffff) != 0) {
          iVar2 = FUN_800c7910(iVar6,param_2[1] << 0x10);
          piVar1[1] = piVar1[1] + iVar2;
        }
        if ((param_2[1] & 0xffff0000) != 0) {
          uVar3 = FUN_800c7910(iVar6);
          uVar4 = piVar1[1];
          piVar1[1] = piVar1[1] + uVar3 * 0x10000;
          *piVar1 = *piVar1 + (uVar3 >> 0x10);
          if (((uint)piVar1[1] < uVar4) || ((uint)piVar1[1] < uVar3 * 0x10000)) {
            *piVar1 = *piVar1 + 1;
          }
        }
        if ((*param_2 & 0xffff) != 0) {
          iVar2 = FUN_800c7910(iVar6,*param_2 << 0x10);
          *piVar1 = *piVar1 + iVar2;
        }
        if ((*param_2 & 0xffff0000) != 0) {
          iVar6 = FUN_800c7910(iVar6);
          *piVar1 = *piVar1 + iVar6 * 0x10000;
        }
      }
      uVar3 = param_1[1] & 0xffff0000;
      if (uVar3 != 0) {
        if ((param_2[1] & 0xffff) != 0) {
          uVar4 = FUN_800c7910(uVar3,param_2[1] << 0x10);
          uVar5 = piVar1[1];
          piVar1[1] = piVar1[1] + uVar4 * 0x10000;
          *piVar1 = *piVar1 + (uVar4 >> 0x10);
          if (((uint)piVar1[1] < uVar5) || ((uint)piVar1[1] < uVar4 * 0x10000)) {
            *piVar1 = *piVar1 + 1;
          }
        }
        if ((param_2[1] & 0xffff0000) != 0) {
          iVar6 = FUN_800c7910(uVar3);
          *piVar1 = *piVar1 + iVar6;
        }
        if ((*param_2 & 0xffff) != 0) {
          iVar6 = FUN_800c7910(uVar3,*param_2 << 0x10);
          *piVar1 = *piVar1 + iVar6 * 0x10000;
        }
      }
      if ((*param_1 & 0xffff) != 0) {
        iVar6 = *param_1 << 0x10;
        if ((param_2[1] & 0xffff) != 0) {
          iVar2 = FUN_800c7910(iVar6,param_2[1] << 0x10);
          *piVar1 = *piVar1 + iVar2;
        }
        if ((param_2[1] & 0xffff0000) != 0) {
          iVar6 = FUN_800c7910(iVar6);
          *piVar1 = *piVar1 + iVar6 * 0x10000;
        }
      }
      if (((*param_1 & 0xffff0000) != 0) && ((param_2[1] & 0xffff) != 0)) {
        iVar6 = FUN_800c7910(*param_1 & 0xffff0000,param_2[1] << 0x10);
        *piVar1 = *piVar1 + iVar6 * 0x10000;
      }
    }
  }
  return piVar1;
}


/* 0x800c7910 */

uint FUN_800c7910(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  uVar1 = 0x10000;
  do {
    uVar2 = uVar2 >> 1;
    if ((param_1 & uVar1) == uVar1) {
      uVar2 = uVar2 + (param_2 >> 1);
    }
    uVar3 = uVar3 + 1;
    uVar1 = 0x10000 << (uVar3 & 0x1f);
  } while ((int)uVar3 < 0x10);
  return uVar2;
}


/* 0x800c794c */

uint * FUN_800c794c(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  puVar2 = (uint *)FUN_805f84d4(8);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    if (param_1 != (uint *)0x0 && param_2 != (uint *)0x0) {
      uVar4 = param_1[1];
      uVar5 = param_2[1];
      uVar3 = (param_1[1] & 0xffff) + (param_2[1] & 0xffff);
      bVar1 = (uVar3 & 0x10000) != 0;
      if (bVar1) {
        uVar3 = uVar3 & 0xffff;
      }
      puVar2[1] = uVar3;
      uVar3 = (uVar4 >> 0x10) + (uVar5 >> 0x10) + (uint)bVar1;
      bVar1 = (uVar3 & 0x10000) != 0;
      if (bVar1) {
        uVar3 = uVar3 & 0xffff;
      }
      puVar2[1] = puVar2[1] + uVar3 * 0x10000;
      uVar3 = *param_1;
      uVar4 = *param_2;
      uVar5 = (*param_1 & 0xffff) + (*param_2 & 0xffff) + (uint)bVar1;
      bVar1 = (uVar5 & 0x10000) != 0;
      if (bVar1) {
        uVar5 = uVar5 & 0xffff;
      }
      *puVar2 = uVar5;
      *puVar2 = *puVar2 + ((uVar3 >> 0x10) + (uVar4 >> 0x10) + (uint)bVar1) * 0x10000;
    }
  }
  return puVar2;
}


/* 0x800c7aa0 */

uint * FUN_800c7aa0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)FUN_805f84d4(8);
  if (puVar1 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar2 = puVar1;
    if (param_1 != (uint *)0x0 && param_2 != (uint *)0x0) {
      if ((*param_2 == 0) && (param_2[1] == 0)) {
        *puVar1 = *param_1;
        puVar1[1] = param_1[1];
      }
      else {
        *puVar1 = *param_2;
        puVar1[1] = param_2[1];
        *puVar1 = ~*puVar1;
        puVar1[1] = ~puVar1[1];
        puVar1[1] = puVar1[1] + 1;
        if (puVar1[1] == 0) {
          *puVar1 = *puVar1 + 1;
        }
        puVar2 = (uint *)FUN_800c794c(param_1,puVar1);
        FUN_800c4fe4(puVar1);
      }
    }
  }
  return puVar2;
}


/* 0x800c7c04 */

undefined4 FUN_800c7c04(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    param_1[1] = param_1[1] + 1;
    uVar1 = 0;
    if (param_1[1] == 0) {
      *param_1 = *param_1 + 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800c7c44 */

undefined4 FUN_800c7c44(int *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    param_1[1] = param_1[1] + param_2;
    uVar1 = 0;
    if ((uint)param_1[1] < param_2) {
      *param_1 = *param_1 + 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800c7c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800c7c90(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short local_30 [2];
  int local_2c [3];

  iVar1 = FUN_805f84d4(0x6c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805e5050(iVar1,0,0x6c);
  *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
  *(int *)(iVar1 + 0x60) = param_4;
  *(int *)(iVar1 + 100) = param_4 + param_5;
  iVar2 = FUN_800c7374(iVar1 + 0x60,*(undefined4 *)(iVar1 + 100),local_30);
  uVar3 = 9;
  if (iVar2 != -1) {
    *(int *)(iVar1 + 0x68) = *(int *)(iVar1 + 0x60) + iVar2;
    if (*(uint *)(iVar1 + 0x68) < *(uint *)(iVar1 + 100)) {
      *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar1 + 0x68);
    }
    else {
      uVar3 = 9;
      if (*(uint *)(iVar1 + 100) < *(uint *)(iVar1 + 0x68)) goto LAB_800c7e5c;
    }
    uVar3 = FUN_800c7150(iVar1 + 0x60,*(undefined4 *)(iVar1 + 100),local_30);
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    uVar3 = 9;
    if (local_30[0] != -1) {
      if (*(int *)(iVar1 + 0xc) < 3) {
        local_2c[0] = 0;
        FUN_803c05c8();
        if ((_DAT_8091dae8 != 0) ||
           ((iVar2 = FUN_80135840(s_SYSTEM_80746760,s_SNMP_ENABLE__s_80748904,&DAT_806e8a34,local_2c
                                 ), iVar2 != 0 && (local_2c[0] == 2)))) {
          FUN_803c05f4();
          uVar3 = 10;
          goto LAB_800c7e5c;
        }
        FUN_803c05f4();
      }
      iVar2 = 0;
      if (0 < *param_1) {
        piVar4 = param_1;
        do {
          if (*(int *)(iVar1 + 0xc) == piVar4[1]) {
            (*(code *)piVar4[9])(iVar1,param_1,piVar4[5],param_2,param_3,param_4,param_5);
            return iVar1;
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar2 < *param_1);
      }
      uVar3 = 10;
    }
  }
LAB_800c7e5c:
  *(undefined4 *)(iVar1 + 4) = uVar3;
  return iVar1;
}


/* 0x800c7e90 */

undefined4 FUN_800c7e90(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  FUN_800c4ce0(*param_1);
  *param_1 = 0;
  iVar2 = 0;
  if (0 < *param_3) {
    piVar3 = param_3;
    do {
      if (param_1[3] == piVar3[1]) {
        uVar1 = (*(code *)piVar3[0xd])(param_1,param_2,piVar3[5],param_3);
        return uVar1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *param_3);
  }
  return 0xffffffff;
}


/* 0x800c7f30 */

void FUN_800c7f30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_800c4ce0(*param_1);
  *param_1 = 0;
  iVar1 = param_1[3];
  if (iVar1 == 2) {
    FUN_800c4ce0(param_1[0x10]);
    FUN_800c4ce0(param_1[0x11]);
    FUN_800c4ce0(param_1[0xe]);
    FUN_800c4ce0(param_1[0xf]);
    FUN_800c4ce0(param_1[9]);
    FUN_800c4ce0(param_1[10]);
    FUN_800c4ce0(param_1[0x12]);
    uVar2 = param_1[0xd];
  }
  else if (iVar1 < 3) {
    if (iVar1 < 0) goto LAB_800c8044;
    uVar2 = param_1[6];
  }
  else {
    if (iVar1 != 3) goto LAB_800c8044;
    FUN_800c4ce0(param_1[0x12]);
    FUN_800c4ce0(param_1[0x15]);
    FUN_800c4ce0(param_1[0xb]);
    FUN_800c4ce0(param_1[0xe]);
    FUN_800c4ce0(param_1[0x10]);
    FUN_800c4ce0(param_1[0x11]);
    uVar2 = param_1[0xf];
  }
  FUN_800c4ce0(uVar2);
LAB_800c8044:
  FUN_805f84f8(param_1);
  return;
}


/* 0x800c8060 */

int FUN_800c8060(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < *param_1) {
    piVar1 = param_1;
    do {
      if (param_2 == piVar1[1]) {
        return piVar1[5];
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *param_1);
  }
  return 0;
}


/* 0x800c80b0 */

void FUN_800c80b0(int *param_1)

{
  int iVar1;
  int in_stack_00000014;
  undefined1 auStack_18 [8];

  iVar1 = FUN_800c6b48(param_1 + 0x18,param_1[0x19],auStack_18);
  param_1[6] = iVar1;
  iVar1 = 9;
  if (param_1[6] != 0) {
    param_1[4] = param_1[0x18] - in_stack_00000014;
    param_1[5] = (DAT_806e8a30 - param_1[4]) + -0x17;
    iVar1 = FUN_800c3b88(param_1[0x18],param_1[0x19] - param_1[0x18]);
    *param_1 = iVar1;
    iVar1 = 0xd;
    if (*param_1 != 0) {
      return;
    }
  }
  param_1[1] = iVar1;
  return;
}


/* 0x800c814c */

undefined4 FUN_800c814c(int *param_1,int *param_2)

{
  short sVar3;
  int iVar1;
  undefined4 uVar2;
  int iVar4;
  undefined1 *local_20 [2];

  sVar3 = FUN_800c5208(param_1[3]);
  iVar1 = FUN_800c50a8(param_1[6]);
  iVar4 = sVar3 + iVar1 + *(int *)(*param_2 + 4);
  sVar3 = FUN_800c5428(iVar4);
  iVar1 = FUN_800c3ad0(0,(int)sVar3 + iVar4 + 1);
  *param_1 = iVar1;
  if (*param_1 == 0) {
    FUN_800c4ce0(*param_1);
    uVar2 = 0xffffffff;
    *param_1 = 0;
  }
  else {
    local_20[0] = *(undefined1 **)*param_1;
    *local_20[0] = 0x30;
    local_20[0] = local_20[0] + 1;
    FUN_800c57ac(local_20,(int)sVar3,iVar4);
    FUN_800c5e18(local_20,2,param_1[3]);
    FUN_800c5a68(local_20,4,param_1[6]);
    FUN_805e4eb0(local_20[0],*(undefined4 *)*param_2,((undefined4 *)*param_2)[1]);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800c8290 */

int FUN_800c8290(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x6c);
  if (iVar1 == 0) {
LAB_800c8314:
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x6c);
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 0x18) = param_1;
    }
    else {
      uVar2 = FUN_800c3dd4(param_1);
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      if (*(int *)(iVar1 + 0x18) == 0) {
        FUN_805f84f8(iVar1);
        goto LAB_800c8314;
      }
    }
    *(int *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return iVar1;
}


/* 0x800c8340 */

int FUN_800c8340(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x6c);
  if (iVar1 == 0) {
LAB_800c83c8:
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x6c);
    if (param_2 == 0) {
      *(undefined4 *)(iVar1 + 0x18) = param_1;
    }
    else {
      uVar2 = FUN_800c3dd4(param_1);
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
      if (*(int *)(iVar1 + 0x18) == 0) {
        FUN_805f84f8(iVar1);
        goto LAB_800c83c8;
      }
    }
    *(int *)(iVar1 + 8) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return iVar1;
}


/* 0x800c83f0 */

void FUN_800c83f0(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [16];

  FUN_805e52d0(param_3,&DAT_806e8a40);
  uVar1 = 1;
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      if (param_2 == 0) {
        trap(0x1c00);
      }
      if ((param_2 == -1) && (iVar2 == -0x80000000)) {
        trap(0x1800);
      }
      if ((iVar2 % param_2 == 0) && (0x10 < param_1[1])) {
        FUN_805e5090(param_3,&DAT_806e8a44);
      }
      FUN_805f2cf0(auStack_28,s__2_2x_806e8a48,*(undefined1 *)(*param_1 + iVar2));
      FUN_805e5090(param_3,auStack_28);
      if ((0xf < param_1[1]) || ((param_1[1] & 3U) == 0)) {
        if ((uVar1 & 1) == 0) {
          FUN_805e5090(param_3,&DAT_806e8a50);
        }
        if ((uVar1 & 3) == 0) {
          FUN_805e5090(param_3,&DAT_806e8a54);
        }
        if ((uVar1 & 7) == 0) {
          FUN_805e5090(param_3,&DAT_806e8a58);
        }
      }
      iVar3 = (int)uVar1 % param_2;
      if (param_2 == 0) {
        trap(0x1c00);
      }
      if ((param_2 == -1) && (uVar1 == 0x80000000)) {
        trap(0x1800);
      }
      uVar1 = uVar1 + 1;
      if (iVar3 == 0) {
        uVar1 = 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1]);
  }
  return;
}


/* 0x800c85a4 */

undefined4 FUN_800c85a4(int param_1,int param_2)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;

  sVar3 = FUN_800c9b28(*(undefined4 *)(param_1 + 4));
  uVar1 = 0xffffffff;
  if (sVar3 != -1) {
    FUN_805e52d0(0x80924c90,param_2);
    FUN_805e5090(param_2,&DAT_806e8a5c);
    iVar2 = FUN_805e5490(param_2);
    uVar1 = FUN_800c8918(param_1,param_2 + iVar2,0x80924c90);
  }
  return uVar1;
}


/* 0x800c8634 */

undefined4 FUN_800c8634(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined1 auStack_38 [32];

  sVar1 = *(short *)(param_1 + 0xc);
  if (sVar1 < 0x44) {
    if (0x40 < sVar1) {
      FUN_805f2cf0(param_2,&DAT_806e8a60,*(undefined4 *)(param_1 + 0x10));
      return 0;
    }
    if (sVar1 == 5) {
      FUN_805e52d0(param_2,s_NULL_TYPE_VALUE_806e8a80);
      return 0;
    }
    if (5 < sVar1) {
      if (sVar1 == 6) {
        DAT_80925590 = 0;
        piVar4 = *(int **)(param_1 + 0x10);
        iVar3 = 0;
        if (0 < *piVar4) {
          do {
            FUN_805f2cf0(auStack_38,&DAT_806e8a74,*(undefined4 *)(iVar3 * 4 + piVar4[1]));
            if (iVar3 + 1 == **(int **)(param_1 + 0x10)) {
              puVar5 = auStack_38;
            }
            else {
              FUN_805e5090(&DAT_80925590,auStack_38);
              puVar5 = &DAT_806e8a78;
            }
            FUN_805e5090(&DAT_80925590,puVar5);
            piVar4 = *(int **)(param_1 + 0x10);
            iVar3 = iVar3 + 1;
          } while (iVar3 < *piVar4);
        }
        FUN_805f2cf0(param_2,&DAT_806e8a7c,&DAT_80925590);
        return 0;
      }
      if (sVar1 == 0x40) {
        puVar2 = (undefined1 *)**(undefined4 **)(param_1 + 0x10);
        FUN_805f2cf0(param_2,s__d__d__d__d_806e8a68,*puVar2,puVar2[1],puVar2[2],
                     *(undefined1 *)(**(int **)(param_1 + 0x10) + 3));
        return 0;
      }
      return 0;
    }
    if (sVar1 == 2) {
      FUN_805f2cf0(param_2,&DAT_806e8a64,*(undefined4 *)(param_1 + 0x10));
      return 0;
    }
    if (sVar1 != 4) {
      return 0;
    }
LAB_800c8830:
    iVar3 = FUN_800c8e68(*(undefined4 *)(param_1 + 0x10),param_2);
    if (iVar3 < 0) {
      FUN_800c83f0(*(undefined4 *)(param_1 + 0x10),0x10,param_2);
    }
  }
  else {
    if (sVar1 == 0x80) {
      pcVar6 = s_NO_SUCH_OBJECT_EXCEPTION_806e8aa4;
    }
    else {
      if (sVar1 < 0x81) {
        if (sVar1 != 0x44) {
          if (sVar1 != 0x46) {
            return 0;
          }
          piVar4 = *(int **)(param_1 + 0x10);
          if (*piVar4 == 0) {
            FUN_805f2cf0(param_2,&DAT_806e8a90,piVar4[1]);
            return 0;
          }
          FUN_805f2cf0(param_2,s_0x_x_08x_806e8a98,*piVar4,piVar4[1]);
          return 0;
        }
        goto LAB_800c8830;
      }
      if (sVar1 == 0x81) {
        pcVar6 = s_NO_SUCH_INSTANCE_EXCEPTION_806e8ac0;
      }
      else {
        if (sVar1 != 0x82) {
          return 0;
        }
        pcVar6 = s_END_OF_MIB_VIEW_EXCEPTION_806e8adc;
      }
    }
    FUN_805f2cf0(param_2,pcVar6);
  }
  return 0;
}


/* 0x800c8918 */

undefined4 FUN_800c8918(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (int)((*(ushort *)(param_1 + 0xc) - 2) * 0x10000) >> 0x10;
  if (uVar2 < 0x81) {
                    /* WARNING: Jumptable with 0 entries at 0x800c8964 */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&PTR_LAB_80675120)[uVar2])();
    return uVar1;
  }
  return 0;
}


/* 0x800c8e68 */

undefined4 FUN_800c8e68(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 auStack_28 [24];

  iVar3 = 0;
  if (0 < param_1[1]) {
    pbVar2 = (byte *)*param_1;
    do {
      if (((((PTR_PTR_80916aa0[*pbVar2] & 0x1f) == 0) && (*pbVar2 != 0x20)) && (*pbVar2 != 10)) &&
         (*pbVar2 != 0xd)) {
        if (*pbVar2 != 0) {
          return 0xffffffff;
        }
        if (iVar3 != param_1[1] + -1) {
          return 0xffffffff;
        }
      }
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + 1;
    } while (iVar3 < param_1[1]);
  }
  FUN_805e52d0(param_2,&DAT_806e8bf0);
  iVar3 = 0;
  if (0 < param_1[1]) {
    do {
      bVar1 = *(byte *)(*param_1 + iVar3);
      if (bVar1 == 10) {
        return 1;
      }
      if (bVar1 < 0xb) {
        if (bVar1 == 0) {
          return 1;
        }
      }
      else if (bVar1 == 0xd) {
        return 1;
      }
      FUN_805f2cf0(auStack_28,&DAT_806e8bf4,*(undefined1 *)(*param_1 + iVar3));
      FUN_805e5090(param_2,auStack_28);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[1]);
  }
  return 1;
}


/* 0x800c8fc8 */

undefined4 FUN_800c8fc8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    if (param_1 == (int *)0x0) {
      FUN_805f2cf0(param_2,&DAT_806e8bf8);
    }
    else {
      iVar2 = 0;
      iVar1 = param_2;
      if (0 < *param_1) {
        do {
          FUN_805f2cf0(iVar1,s__lu__0_806e8bfc,*(undefined4 *)(iVar2 * 4 + param_1[1]));
          iVar1 = FUN_805e5490(param_2);
          iVar2 = iVar2 + 1;
          iVar1 = param_2 + iVar1;
        } while (iVar2 < *param_1);
      }
      *(undefined1 *)(iVar1 + -1) = 0;
    }
  }
  return 0;
}


/* 0x800c907c */

undefined4 FUN_800c907c(uint *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_38 [5];
  uint local_24;
  uint local_20;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = 0;
    if (*param_1 == 0) {
      FUN_805f2cf0(param_2,&DAT_806e8c04,param_1[1]);
      uVar1 = 1;
    }
    else {
      puVar2 = local_38;
      do {
        *puVar2 = 0;
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar3 < 7);
      uVar4 = *param_1;
      if (0x43bfc0 < uVar4) {
        do {
          FUN_800c941c(0x43bfc0,local_38);
          uVar4 = uVar4 - 0x43bfc0;
        } while (0x43bfc0 < uVar4);
      }
      FUN_800c941c(uVar4,local_38);
      if (999 < local_38[4]) {
        local_24 = local_38[4] / 1000;
        local_38[4] = local_38[4] % 1000;
      }
      if (999 < local_24) {
        local_20 = local_24 / 1000;
        local_24 = local_24 % 1000;
      }
      iVar3 = 0;
      puVar2 = local_38;
      uVar4 = param_1[1];
      do {
        *puVar2 = *puVar2 + uVar4 % 1000;
        if (999 < *puVar2) {
          puVar2[1] = puVar2[1] + *puVar2 / 1000;
          *puVar2 = *puVar2 % 1000;
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 / 1000;
      } while (iVar3 < 4);
      if (999 < local_38[4]) {
        local_24 = local_24 + local_38[4] / 1000;
        local_38[4] = local_38[4] % 1000;
      }
      if (local_20 == 0) {
        if (local_24 == 0) {
          if (local_38[4] == 0) {
            FUN_805f2cf0(param_2,s__lu_03lu_03lu_03lu_806e8c64,local_38[3],local_38[2],local_38[1],
                         local_38[0]);
            uVar1 = 1;
          }
          else {
            FUN_805f2cf0(param_2,s__lu_03lu_03lu_03lu_03lu_806e8c4c,local_38[4],local_38[3],
                         local_38[2],local_38[1],local_38[0]);
            uVar1 = 1;
          }
        }
        else {
          FUN_805f2cf0(param_2,s__lu_03lu_03lu_03lu_03lu_03lu_806e8c2c,local_24,local_38[4],
                       local_38[3],local_38[2],local_38[1],local_38[0]);
          uVar1 = 1;
        }
      }
      else {
        FUN_805f2cf0(param_2,s__lu_03lu_03lu_03lu_03lu_03lu_03l_806e8c08,local_20,local_24,
                     local_38[4],local_38[3],local_38[2],local_38[1],local_38[0]);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x800c941c */

void FUN_800c941c(int param_1,uint *param_2)

{
  uint uVar1;

  *param_2 = *param_2 + param_1 * 0x128;
  uVar1 = 0;
  if (999 < *param_2) {
    uVar1 = *param_2 / 1000;
    *param_2 = *param_2 % 1000;
  }
  param_2[1] = param_2[1] + param_1 * 0x3c7 + uVar1;
  uVar1 = 0;
  if (999 < param_2[1]) {
    uVar1 = param_2[1] / 1000;
    param_2[1] = param_2[1] % 1000;
  }
  param_2[2] = param_2[2] + param_1 * 0x126 + uVar1;
  uVar1 = 0;
  if (999 < param_2[2]) {
    uVar1 = param_2[2] / 1000;
    param_2[2] = param_2[2] % 1000;
  }
  param_2[3] = param_2[3] + param_1 * 4 + uVar1;
  if (999 < param_2[3]) {
    param_2[4] = param_2[4] + param_2[3] / 1000;
    param_2[3] = param_2[3] % 1000;
  }
  return;
}


/* 0x800c9640 */

undefined4 FUN_800c9640(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_5b [24];
  undefined1 auStack_43 [35];

  if (param_3 - 2U < 0x1d && param_2 != 0) {
    FUN_805e5050(auStack_5b + 3,0,0x18);
    FUN_800c907c(param_2,auStack_5b + 3);
    iVar2 = FUN_805e5490(auStack_5b + 3);
    FUN_805e5050(auStack_43 + 3,0x2c,0x1e);
    iVar5 = (iVar2 + -1) / 3;
    iVar3 = FUN_805e5490(auStack_5b + 3);
    iVar2 = iVar2 + iVar5;
    for (; 3 < iVar3; iVar3 = iVar3 + -3) {
      FUN_805e4eb0(auStack_43 + 3 + iVar3 + iVar5 + -3,auStack_5b + iVar3,3);
      iVar5 = iVar5 + -1;
    }
    puVar4 = auStack_43 + 3;
    FUN_805e4eb0(puVar4,auStack_5b + 3,iVar3);
    puVar4[iVar2] = 0;
    FUN_805e5050(param_1,0,param_3);
    if (iVar2 < param_3 + -1) {
      FUN_805f2cf0(param_1,puVar4);
      uVar1 = 0;
    }
    else {
      FUN_805f2cf0(param_1,&DAT_806e8c78,puVar4 + ((iVar2 + 1) - param_3));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800c97d0 */

int FUN_800c97d0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  undefined1 auStack_130 [256];
  byte *local_30 [4];

  iVar10 = 0;
  if (param_1 == (byte *)0x0) {
LAB_800c9a9c:
    iVar2 = 0;
    if (iVar10 != 0) {
      FUN_800c4d50(iVar10);
      iVar2 = 0;
    }
  }
  else {
    pbVar9 = (byte *)0x0;
    pbVar11 = param_1;
    if ((PTR_PTR_80916aa0[*param_1] & 3) != 0) {
      iVar2 = FUN_805e50d0(param_1,0x2e);
      uVar3 = FUN_805e5300(param_1,&DAT_807231f8);
      pbVar11 = (byte *)(iVar2 + (uint)(iVar2 != 0));
      pbVar9 = (byte *)0x0;
      if (*(int *)PTR_PTR_80722bbc != 0) {
        iVar2 = 0;
        puVar7 = (undefined4 *)PTR_PTR_80722bbc;
        do {
          uVar4 = FUN_805e5490(*puVar7);
          uVar5 = uVar3;
          if (uVar3 <= uVar4) {
            uVar5 = FUN_805e5490(*(undefined4 *)(PTR_PTR_80722bbc + iVar2));
          }
          iVar6 = FUN_80405208(*(undefined4 *)(PTR_PTR_80722bbc + iVar2),param_1,uVar5);
          if (iVar6 == 0) {
            pbVar9 = (byte *)FUN_800c9ba0(*(undefined4 *)(PTR_PTR_80722bbc + iVar2 + 4),auStack_130)
            ;
            break;
          }
          iVar2 = iVar2 + 8;
          puVar7 = (undefined4 *)(PTR_PTR_80722bbc + iVar2);
        } while (*(int *)(PTR_PTR_80722bbc + iVar2) != 0);
      }
      if (pbVar9 == (byte *)0x0) goto LAB_800c9a9c;
    }
    uVar3 = (uint)(pbVar9 != (byte *)0x0 && pbVar11 != (byte *)0x0);
    if (pbVar9 != (byte *)0x0) {
      bVar1 = *pbVar9;
      pbVar8 = pbVar9;
      while (bVar1 != 0) {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        uVar3 = uVar3 + (bVar1 == 0x2e);
        bVar1 = *pbVar8;
      }
    }
    if (pbVar11 != (byte *)0x0) {
      bVar1 = *pbVar11;
      pbVar8 = pbVar11;
      while (bVar1 != 0) {
        bVar1 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        uVar3 = uVar3 + (bVar1 == 0x2e);
        bVar1 = *pbVar8;
      }
    }
    iVar10 = FUN_800c3e10(0,uVar3 + 1);
    iVar2 = 0;
    if (iVar10 != 0) {
      if (pbVar9 == (byte *)0x0) {
        local_30[0] = pbVar11;
      }
      else {
        local_30[0] = pbVar9;
      }
      iVar2 = 0;
      if (0 < (int)(uVar3 + 1)) {
        iVar6 = 0;
        do {
          if (*local_30[0] == 0x30) {
            if ((local_30[0][1] == 0x78) || (local_30[0][1] == 0x58)) {
              FUN_800c9f10(local_30,*(int *)(iVar10 + 4) + iVar6);
            }
            else {
              FUN_800ca000(local_30,*(int *)(iVar10 + 4) + iVar6);
            }
          }
          else {
            if ((*local_30[0] < 0x30) || (0x39 < *local_30[0])) goto LAB_800c9a9c;
            FUN_800ca0f8(local_30,*(int *)(iVar10 + 4) + iVar6);
          }
          if (*local_30[0] == 0x2e) {
            local_30[0] = local_30[0] + 1;
          }
          else {
            if (*local_30[0] != 0) goto LAB_800c9a9c;
            if (pbVar9 != (byte *)0x0 && pbVar11 != (byte *)0x0) {
              local_30[0] = pbVar11;
            }
          }
          iVar2 = iVar2 + 1;
          iVar6 = iVar6 + 4;
        } while (iVar2 < (int)(uVar3 + 1));
      }
      iVar2 = iVar10;
    }
  }
  return iVar2;
}


/* 0x800c9adc */

int FUN_800c9adc(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800c97d0();
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = iVar1, 3 < **(uint **)(iVar1 + 4))) {
    FUN_800c4d50();
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x800c9b28 */

int FUN_800c9b28(int *param_1,undefined1 *param_2)

{
  short sVar1;

  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    if (param_1 == (int *)0x0) {
      return -1;
    }
    if (*param_1 == 0) {
      return -1;
    }
    if (param_1[1] != 0) {
      sVar1 = FUN_800c9c6c(param_2,param_1[1],(int)(short)*param_1);
      return -(uint)(sVar1 == -1);
    }
  }
  return -1;
}


/* 0x800c9ba0 */

char * FUN_800c9ba0(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(PTR_PTR_807231f4 + 4) != 0) {
    iVar2 = 0;
    do {
      if (**(char **)(PTR_PTR_807231f4 + iVar2 + 4) == *param_1) break;
      iVar1 = iVar2 + 0xc;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 8;
    } while (*(int *)(PTR_PTR_807231f4 + iVar1) != 0);
  }
  if (*(int *)((int)(PTR_PTR_807231f4 + iVar3 * 8) + 4) == 0) {
    param_2 = param_1;
  }
  else {
    FUN_805e52d0(param_2,*(undefined4 *)(PTR_PTR_807231f4 + iVar3 * 8));
    iVar3 = FUN_805e5490(*(undefined4 *)(PTR_PTR_807231f4 + iVar3 * 8));
    FUN_805e52d0(param_2 + iVar3,param_1 + 1);
  }
  return param_2;
}


/* 0x800c9c6c */

undefined4 FUN_800c9c6c(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [260];
  undefined4 *local_34;

  bVar2 = false;
  iVar10 = 0;
  local_34 = param_2;
  if (0 < param_3) {
    do {
      FUN_805f2cf0(auStack_150,&DAT_807231fc,*param_2);
      if (iVar10 + 1 == param_3) {
        puVar5 = auStack_150;
      }
      else {
        FUN_805e5090(param_1,auStack_150);
        puVar5 = &DAT_80723200;
      }
      param_2 = param_2 + 1;
      FUN_805e5090(param_1,puVar5);
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_3);
  }
  iVar13 = -1;
  iVar10 = -1;
  iVar11 = 0;
  if (*(int *)PTR_PTR_80722bbc != 0) {
    iVar12 = 0;
    do {
      pcVar3 = (char *)FUN_800c9ba0(*(undefined4 *)(PTR_PTR_80722bbc + iVar12 + 4),auStack_138);
      iVar8 = 0;
      if ((*pcVar3 == *param_1) && (*pcVar3 != '\0')) {
        pcVar6 = param_1;
        while (pcVar3 = pcVar3 + 1, *pcVar6 != '\0') {
          pcVar6 = pcVar6 + 1;
          iVar8 = iVar8 + 1;
          if ((*pcVar3 != *pcVar6) || (*pcVar3 == '\0')) break;
        }
      }
      iVar4 = FUN_805e5490();
      if (iVar10 < iVar8 && iVar4 <= iVar8) {
        iVar10 = thunk_FUN_805e5124(*(undefined4 *)(PTR_PTR_80722bbc + iVar12),
                                    s_samplingProbe_80723204);
        if (iVar10 == 0) {
          bVar2 = true;
          break;
        }
        iVar10 = iVar4;
        iVar13 = iVar11;
      }
      iVar12 = iVar12 + 8;
      iVar11 = iVar11 + 1;
    } while (*(int *)(PTR_PTR_80722bbc + iVar12) != 0);
  }
  if (-1 < iVar13) {
    if (bVar2) {
      puVar5 = &DAT_80723214;
    }
    else {
      puVar5 = *(undefined **)(PTR_PTR_80722bbc + iVar13 * 8);
    }
    FUN_805e52d0(param_1,puVar5);
    pcVar3 = (char *)FUN_800c9ba0(*(undefined4 *)(PTR_PTR_80722bbc + iVar13 * 8 + 4),auStack_138);
    iVar10 = 0;
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      iVar10 = iVar10 + (uint)(cVar1 == '.');
      cVar1 = *pcVar3;
    }
    iVar10 = iVar10 + 1;
    if (iVar10 < param_3) {
      puVar9 = local_34 + iVar10;
      do {
        uVar7 = *puVar9;
        puVar9 = puVar9 + 1;
        iVar10 = iVar10 + 1;
        FUN_805f2cf0(auStack_150,&DAT_80723218,uVar7);
        FUN_805e5090(param_1,auStack_150);
      } while (iVar10 < param_3);
    }
  }
  return 1;
}


/* 0x800c9f10 */

undefined4 FUN_800c9f10(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint local_20 [2];

  iVar2 = *param_1;
  *param_2 = 0;
  pbVar3 = (byte *)(iVar2 + 2);
  iVar2 = 0;
  if (*pbVar3 != 0x2e) {
    while (*pbVar3 != 0) {
      if (((PTR_PTR_80916aa0[*pbVar3] & 0x40) == 0) ||
         (iVar1 = FUN_805f3c44(pbVar3,&DAT_80723220,local_20), iVar1 != 1)) {
        *param_1 = (int)pbVar3;
        return 0xffffffff;
      }
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + 1;
      *param_2 = *param_2 * 0x10 + (local_20[0] & 0xf);
      if ((7 < iVar2) || (*pbVar3 == 0x2e)) break;
    }
  }
  *param_1 = (int)pbVar3;
  return 0;
}


/* 0x800ca000 */

undefined4 FUN_800ca000(undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint local_20 [2];

  pbVar2 = (byte *)*param_1;
  *param_2 = 0;
  iVar3 = 0;
  if (*pbVar2 != 0x2e) {
    while (*pbVar2 != 0) {
      if (((*pbVar2 < 0x30) || (0x37 < *pbVar2)) ||
         (iVar1 = FUN_805f3c44(pbVar2,&DAT_80723224,local_20), iVar1 != 1)) {
        *param_1 = pbVar2;
        return 0xffffffff;
      }
      pbVar2 = pbVar2 + 1;
      iVar3 = iVar3 + 1;
      *param_2 = *param_2 * 8 + (local_20[0] & 7);
      if ((10 < iVar3 * 0x10000 >> 0x10) || (*pbVar2 == 0x2e)) break;
    }
  }
  *param_1 = pbVar2;
  return 0;
}


/* 0x800ca0f8 */

undefined4 FUN_800ca0f8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint local_20 [2];

  pbVar2 = (byte *)*param_1;
  *param_2 = 0;
  iVar3 = 0;
  if (*pbVar2 != 0x2e) {
    while (*pbVar2 != 0) {
      if (((*pbVar2 < 0x30) || (0x39 < *pbVar2)) ||
         (iVar1 = FUN_805f3c44(pbVar2,&DAT_80723228,local_20), iVar1 != 1)) {
        *param_1 = pbVar2;
        return 0xffffffff;
      }
      pbVar2 = pbVar2 + 1;
      iVar3 = iVar3 + 1;
      *param_2 = *param_2 * 10 + (local_20[0] & 0xf);
      if ((10 < iVar3 * 0x10000 >> 0x10) || (*pbVar2 == 0x2e)) break;
    }
  }
  *param_1 = pbVar2;
  return 0;
}


/* 0x800ca200 */

undefined4 FUN_800ca200(int *param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
LAB_800ca270:
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      iVar3 = 0;
      if (0 < param_1[1]) {
        pbVar2 = (byte *)*param_1;
        do {
          if (*pbVar2 == 10) {
            return 0;
          }
          if (*pbVar2 == 0xd) {
            iVar3 = iVar3 + 1;
            pbVar2 = pbVar2 + 1;
            if ((param_1[1] <= iVar3) || ((*pbVar2 != 10 && (*pbVar2 != 0)))) goto LAB_800ca270;
          }
          else {
            if (*pbVar2 < 0x20) {
              return 0;
            }
            if (0x7e < *pbVar2) {
              return 0;
            }
          }
          iVar3 = iVar3 + 1;
          pbVar2 = pbVar2 + 1;
        } while (iVar3 < param_1[1]);
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800ca2bc */

int FUN_800ca2bc(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;

  pbVar1 = (byte *)FUN_805f84d4(param_1[1] << 1);
  iVar2 = 0;
  if (pbVar1 != (byte *)0x0) {
    iVar2 = 0;
    iVar7 = 0;
    if (0 < param_1[1]) {
      pbVar6 = pbVar1;
      do {
        pbVar4 = (byte *)(*param_1 + iVar2);
        if (*pbVar4 == 10) {
          *pbVar6 = 0xd;
          pbVar6 = pbVar6 + 1;
          iVar7 = iVar7 + 1;
          *pbVar6 = 10;
          iVar2 = iVar2 + 1;
        }
        else {
          if (*pbVar4 == 0xd) {
            *pbVar6 = 0xd;
            iVar8 = iVar2 + 1;
            if (param_1[1] <= iVar8) {
              iVar7 = iVar7 + 1;
              pbVar1[iVar7] = 0;
              break;
            }
            iVar5 = iVar2 + *param_1;
            if ((*(char *)(iVar5 + 1) != '\n') && (*(char *)(iVar5 + 1) != '\0')) {
              pbVar6 = pbVar6 + 1;
              iVar7 = iVar7 + 1;
              *pbVar6 = 0;
              iVar2 = iVar2 + 1;
              goto LAB_800ca3f0;
            }
            bVar3 = *(byte *)(*param_1 + iVar8);
            pbVar6 = pbVar6 + 1;
            iVar7 = iVar7 + 1;
            iVar2 = iVar8;
          }
          else {
            if ((*pbVar4 < 0x20) || (0x7e < *pbVar4)) {
              FUN_805f84f8(pbVar1);
              return 0;
            }
            bVar3 = *pbVar4;
          }
          *pbVar6 = bVar3;
          iVar2 = iVar2 + 1;
        }
LAB_800ca3f0:
        pbVar6 = pbVar6 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar2 < param_1[1]);
    }
    if (0xff < iVar7) {
      iVar2 = 0xff;
      pbVar6 = pbVar1 + 0xff;
      do {
        if (pbVar6[-1] != 0xd) break;
        iVar2 = iVar2 + -1;
        pbVar6 = pbVar1 + iVar2;
      } while (0 < iVar2);
    }
    iVar7 = FUN_800c3ad0(pbVar1);
    FUN_805f84f8(pbVar1);
    iVar2 = 0;
    if (iVar7 != 0) {
      FUN_800c4ce0(param_1);
      iVar2 = iVar7;
    }
  }
  return iVar2;
}


/* 0x800ca470 */

undefined4 FUN_800ca470(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_800ca200();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = 0;
    iVar4 = 0;
    if (0 < param_1[1]) {
      do {
        iVar3 = *param_1;
        if (*(char *)(iVar3 + iVar1) == '\r') {
          iVar1 = iVar1 + 1;
          if (*(char *)(iVar3 + iVar1) == '\n') {
            *(undefined1 *)(iVar3 + iVar4) = 10;
          }
          else {
            *(undefined1 *)(iVar3 + iVar4) = 0xd;
          }
        }
        else {
          *(char *)(iVar3 + iVar4) = *(char *)(iVar3 + iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar1 < param_1[1]);
    }
    param_1[1] = iVar4;
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x800ca520 */

/* WARNING: Removing unreachable block (ram,0x800ca7d8) */

int FUN_800ca520(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30 [2];

  iVar6 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar7 = 0;
  iVar5 = 0;
  piVar3 = (int *)0x0;
  iVar4 = 0;
  switch(*(undefined4 *)(param_1 + 0x14)) {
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
    piVar3 = (int *)FUN_800c3e10(0,**(int **)(param_1 + 0xc) + 2);
    if (piVar3 == (int *)0x0) goto switchD_800ca588_default;
    FUN_805e4eb0(piVar3[1],(*(int **)(param_1 + 0xc))[1],**(int **)(param_1 + 0xc) << 2);
    *(undefined4 *)(*piVar3 * 4 + piVar3[1] + -4) = *(undefined4 *)(param_1 + 0x18);
    goto LAB_800ca674;
  default:
    goto switchD_800ca588_default;
  }
  piVar3 = (int *)FUN_800caf9c(puVar2);
  iVar4 = FUN_800caf9c(*(undefined4 *)(param_1 + 0xc));
  if (piVar3 == (int *)0x0 || iVar4 == 0) {
switchD_800ca588_default:
    if (iVar6 != 0) {
      FUN_800c4f30(iVar6);
    }
  }
  else {
LAB_800ca674:
    iVar6 = FUN_800c41a8(0xa7,0,0,0,0,0,0,0,0);
    if (iVar6 == 0) goto LAB_800ca7b0;
    if ((*(int *)(param_1 + 0x20) != 0) &&
       (iVar5 = FUN_800c4990(*(undefined4 *)(param_1 + 0x20)), iVar5 == 0))
    goto switchD_800ca588_default;
    local_30[0] = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = FUN_800c3ee4(&DAT_806754e0,0,2,local_30);
    if (iVar1 == 0) goto LAB_800ca7c0;
    iVar9 = FUN_800c3ee4(&DAT_80675514,0,6,piVar3);
    iVar8 = iVar1;
    if (iVar9 != 0) {
      piVar3 = (int *)0x0;
      if (iVar4 != 0) {
        iVar7 = FUN_800c3ee4(&DAT_80675548,0,6,iVar4);
        if (iVar7 == 0) goto LAB_800ca7b0;
        iVar4 = 0;
      }
      *(int *)(iVar1 + 0x18) = iVar9;
      *(int *)(iVar9 + 0x18) = iVar5;
      *(int *)(iVar6 + 0x20) = iVar1;
      iVar8 = 0;
      iVar9 = 0;
      iVar5 = *(int *)(iVar1 + 0x18);
      while (iVar5 != 0) {
        iVar1 = *(int *)(iVar1 + 0x18);
        iVar5 = *(int *)(iVar1 + 0x18);
      }
      *(int *)(iVar6 + 0x24) = iVar1;
      iVar5 = 0;
      if (*(int *)(iVar6 + 0x24) == 0) {
        *(int *)(iVar6 + 0x20) = iVar7;
      }
      else {
        *(int *)(*(int *)(iVar6 + 0x24) + 0x18) = iVar7;
      }
      *(int *)(iVar6 + 0x24) = iVar7;
    }
  }
LAB_800ca7b0:
  if (iVar8 != 0) {
    FUN_800c4fa8(iVar8);
  }
LAB_800ca7c0:
  if (iVar9 != 0) {
    FUN_800c4fa8(iVar9);
  }
  if (iVar5 != 0) {
    FUN_800c4fa8(iVar5);
  }
  if (piVar3 != (int *)0x0) {
    FUN_800c4d50(piVar3);
  }
  if (iVar4 != 0) {
    FUN_800c4d50(iVar4);
  }
  return iVar6;
}


/* 0x800ca844 */

int FUN_800ca844(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int local_2c;

  iVar3 = *(int *)(param_1 + 0x20);
  iVar9 = 0;
  local_2c = 0;
  iVar8 = *(int *)(iVar3 + 0x18);
  piVar7 = (int *)0x0;
  iVar14 = 0;
  iVar10 = *(int *)(iVar8 + 0x18);
  iVar12 = 0;
  iVar6 = 0;
  if (iVar10 != 0) {
    iVar4 = iVar10;
    do {
      iVar1 = FUN_800cad54(*(undefined4 *)(iVar4 + 4),&DAT_80675548);
      if (iVar1 == 0) {
        iVar6 = iVar4;
      }
      else if (*(short *)(iVar4 + 0xc) == 0x46) goto LAB_800caac8;
      iVar4 = *(int *)(iVar4 + 0x18);
    } while (iVar4 != 0);
    iVar9 = FUN_800c4990(iVar10);
    if (iVar9 == 0) goto LAB_800caad8;
  }
  uVar13 = *(undefined4 *)(iVar3 + 0x10);
  uVar11 = 0;
  iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_80723230);
  uVar5 = 0;
  if (iVar3 == 0) {
LAB_800ca9b0:
    if (iVar6 != 0) {
      iVar12 = *(int *)(iVar6 + 0x10);
    }
LAB_800caa1c:
    if (piVar7 == (int *)0x0) {
      iVar6 = -0x7f8dcd3c;
      if (iVar12 != 0) {
        iVar6 = iVar12;
      }
      piVar7 = (int *)FUN_800caf9c(iVar6);
      if (piVar7 == (int *)0x0) goto LAB_800caac8;
    }
    iVar14 = FUN_800c3dd4(param_3);
    if ((iVar14 != 0) &&
       (local_2c = FUN_800c41a8(0xa4,0,0,0,piVar7,iVar14,uVar5,uVar11,uVar13), local_2c != 0)) {
      piVar7 = (int *)0x0;
      iVar14 = 0;
      *(int *)(local_2c + 0x20) = iVar9;
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 0x18);
        while (iVar6 != 0) {
          iVar9 = *(int *)(iVar9 + 0x18);
          iVar6 = *(int *)(iVar9 + 0x18);
        }
      }
      *(int *)(local_2c + 0x24) = iVar9;
      iVar9 = 0;
    }
  }
  else {
    iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_80723234);
    uVar5 = 1;
    if (iVar3 == 0) goto LAB_800ca9b0;
    iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_80723238);
    uVar5 = 2;
    if (iVar3 == 0) goto LAB_800ca9b0;
    iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_8072323c);
    uVar5 = 3;
    if (iVar3 == 0) goto LAB_800ca9b0;
    iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_80723240);
    uVar5 = 4;
    if (iVar3 == 0) goto LAB_800ca9b0;
    iVar3 = FUN_800cad54(*(undefined4 *)(iVar8 + 0x10),PTR_DAT_80723244);
    uVar5 = 5;
    if (iVar3 == 0) goto LAB_800ca9b0;
    uVar5 = 6;
    piVar7 = (int *)FUN_800caf9c(*(undefined4 *)(iVar8 + 0x10));
    if (piVar7 != (int *)0x0) {
      *piVar7 = *piVar7 + -1;
      puVar2 = (undefined4 *)(*piVar7 * 4 + piVar7[1]);
      uVar11 = *puVar2;
      if (puVar2[-1] == 0) {
        *piVar7 = *piVar7 + -1;
      }
      goto LAB_800caa1c;
    }
  }
LAB_800caac8:
  if (iVar9 != 0) {
    FUN_800c4fa8(iVar9);
  }
LAB_800caad8:
  if (piVar7 != (int *)0x0) {
    FUN_800c4d50(piVar7);
  }
  if (iVar14 != 0) {
    FUN_800c4ce0(iVar14);
  }
  return local_2c;
}


/* 0x800cab30 */

int FUN_800cab30(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;

  if (*param_1 < *param_2) {
    iVar5 = *param_1;
  }
  else {
    iVar5 = *param_2;
  }
  if (param_3 < iVar5) {
    iVar5 = param_3;
  }
  iVar4 = 0;
  iVar1 = 0;
  if (0 < iVar5) {
    puVar3 = (uint *)param_2[1];
    puVar2 = (uint *)param_1[1];
    do {
      iVar1 = 1;
      if (*puVar2 <= *puVar3) {
        iVar1 = -(uint)(*puVar2 < *puVar3);
      }
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < iVar5 && iVar1 == 0);
  }
  if ((iVar1 == 0) && ((*param_1 < param_3 || (*param_2 < param_3)))) {
    iVar1 = *param_1 - *param_2;
  }
  return iVar1;
}


/* 0x800cad54 */

int FUN_800cad54(int *param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  if (*param_1 < *param_2) {
    iVar4 = *param_1;
  }
  else {
    iVar4 = *param_2;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    puVar2 = (uint *)param_2[1];
    puVar1 = (uint *)param_1[1];
    do {
      if (*puVar1 != *puVar2) {
        if (*puVar2 < *puVar1) {
          return 1;
        }
        if (*puVar1 < *puVar2) {
          return -1;
        }
      }
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar3 < iVar4);
  }
  iVar4 = 1;
  if (*param_1 <= *param_2) {
    iVar4 = -(uint)(*param_1 < *param_2);
  }
  return iVar4;
}


/* 0x800cae14 */

uint FUN_800cae14(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;

  if (*param_1 == *param_2) {
    iVar4 = 0;
    if (0 < *param_1) {
      puVar3 = (uint *)param_2[1];
      puVar2 = (uint *)param_1[1];
      do {
        iVar4 = iVar4 + 1;
        if (*puVar2 != *puVar3) {
          return -(*puVar3 < *puVar2 ^ 1) | 1;
        }
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar4 < *param_1);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1 - *param_2;
  }
  return uVar1;
}


/* 0x800cae94 */

int * FUN_800cae94(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (((param_1 == (int *)0x0 || param_2 == (int *)0x0) ||
      (iVar4 = *param_1 + *param_2, 0x80 < iVar4)) ||
     (piVar1 = (int *)FUN_800c3e10(0,iVar4), piVar1 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar3 = 0;
    iVar2 = 0;
    if (0 < *param_1) {
      do {
        *(undefined4 *)(iVar3 * 4 + piVar1[1]) = *(undefined4 *)(iVar2 * 4 + param_1[1]);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar2 < *param_1);
    }
    iVar2 = 0;
    if (0 < *param_2) {
      do {
        *(undefined4 *)(iVar3 * 4 + piVar1[1]) = *(undefined4 *)(iVar2 * 4 + param_2[1]);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar2 < *param_2);
    }
    *piVar1 = iVar4;
  }
  return piVar1;
}


/* 0x800caf9c */

undefined4 FUN_800caf9c(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800c3e10(param_1[1],*param_1);
  }
  return uVar1;
}


/* 0x800cafd8 */

undefined4 FUN_800cafd8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_3 < *param_1 - param_2) {
    if (param_3 < 0) {
      param_3 = 0;
      goto LAB_800cb048;
    }
  }
  else if (*param_1 - param_2 < 0) {
    param_3 = 0;
    goto LAB_800cb048;
  }
  if (*param_1 - param_2 <= param_3) {
    param_3 = *param_1 - param_2;
  }
LAB_800cb048:
  uVar1 = FUN_800c3e10(param_1[1] + param_2 * 4,param_3);
  return uVar1;
}


/* 0x800cb060 */

undefined4 FUN_800cb060(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  if (0 < *param_1) {
    piVar2 = *(int **)(param_2 + 4);
    piVar4 = (int *)param_1[1];
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      if (*piVar4 != iVar1) {
        return 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *param_1);
  }
  return 0;
}


/* 0x800cb0c0 */

uint FUN_800cb0c0(int param_1,short *param_2,int param_3)

{
  uint uVar1;
  undefined *puVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = 0;
  uVar1 = 0;
  if (0 < param_3) {
    do {
      puVar3 = (uint *)(param_1 + *param_2);
      if (param_2[1] == 0) {
        uVar1 = 0xffffffff;
        if (*puVar3 <= *(uint *)(param_2 + 2)) {
          uVar1 = (uint)(*puVar3 < *(uint *)(param_2 + 2));
        }
      }
      else if (param_2[1] == 1) {
        puVar2 = *(undefined **)(param_2 + 2);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_807232d0;
        }
        uVar1 = FUN_800c3d58(puVar2,*puVar3);
      }
      else if (param_2[1] == 4) {
        puVar2 = *(undefined **)(param_2 + 2);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_807232d0;
        }
        uVar1 = FUN_800c3ccc(puVar2,*puVar3);
      }
      else if (param_2[1] == 2) {
        puVar2 = *(undefined **)(param_2 + 2);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_807232d8;
        }
        uVar1 = FUN_800cad54(puVar2,*puVar3);
      }
      else if (param_2[1] == 5) {
        puVar2 = *(undefined **)(param_2 + 2);
        if (puVar2 == (undefined *)0x0) {
          puVar2 = &DAT_807232d8;
        }
        uVar1 = FUN_800cae14(puVar2,*puVar3);
      }
      if (uVar1 != 0) {
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 4;
    } while (iVar4 < param_3);
  }
  return 0;
}


/* 0x800cb264 */

void FUN_800cb264(int param_1,short *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < param_3) {
    do {
      sVar1 = *param_2;
      if (param_2[1] == 0) {
        uVar2 = *(undefined4 *)(param_2 + 2);
LAB_800cb338:
        *(undefined4 *)(param_1 + sVar1) = uVar2;
      }
      else {
        if ((param_2[1] == 1) || (param_2[1] == 4)) {
          uVar2 = FUN_800c3dd4(*(undefined4 *)(param_2 + 2));
          goto LAB_800cb338;
        }
        if ((param_2[1] == 2) || (param_2[1] == 5)) {
          uVar2 = FUN_800caf9c(*(undefined4 *)(param_2 + 2));
          goto LAB_800cb338;
        }
      }
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 4;
    } while (iVar3 < param_3);
  }
  return;
}


/* 0x800cb370 */

/* WARNING: Removing unreachable block (ram,0x800cb50c) */

int FUN_800cb370(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*param_2 < 0) {
    *param_2 = 0;
  }
  iVar1 = FUN_800cb548(*param_1,*param_2,param_3,param_4,0xa0);
  if ((iVar1 == -1) && (iVar1 = FUN_800cb548(*param_1,*param_2,param_3,param_4,0xa1), iVar1 == -1))
  {
    iVar1 = *param_2;
  }
  else {
    iVar2 = FUN_800cb0c0(*(undefined4 *)(iVar1 * 4 + *param_1),param_3,param_4);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  iVar2 = FUN_805f84d4((*param_2 + 1) * 4);
  if (iVar2 != 0) {
    iVar3 = FUN_805f84d4(param_5);
    if (iVar3 != 0) {
      FUN_805e5050(iVar3,0,param_5);
      FUN_800cb264(iVar3,param_3,param_4);
      iVar4 = iVar1 * 4;
      FUN_805e4eb0(iVar2,*param_1,iVar4);
      *(int *)(iVar4 + iVar2) = iVar3;
      FUN_805e4eb0(iVar2 + iVar4 + 4,*param_1 + iVar4,(*param_2 - iVar1) * 4);
      FUN_805f84f8(*param_1);
      *param_1 = iVar2;
      *param_2 = *param_2 + 1;
      return iVar1;
    }
    if (iVar2 != 0) {
      FUN_805f84f8(iVar2);
    }
  }
  return -1;
}


/* 0x800cb548 */

int FUN_800cb548(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = 0;
  iVar1 = -1;
  iVar5 = 0;
  iVar3 = param_2 + -1;
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar2 = iVar3 / 2;
      iVar1 = FUN_800cb0c0(*(undefined4 *)(iVar2 * 4 + param_1),param_3,param_4);
      if (iVar1 < 0) {
        iVar4 = iVar2 + -1;
      }
      else {
        if (iVar1 < 1) break;
        iVar5 = iVar2 + 1;
      }
      iVar3 = iVar5 + iVar4;
    } while (iVar5 <= iVar4);
  }
  iVar3 = -1;
  if ((param_5 != 0xa0 || iVar1 == 0) &&
     (iVar3 = iVar2 + (uint)(param_5 == 0xa1 && iVar1 == 0) + (uint)(0 < iVar1), param_2 <= iVar3))
  {
    iVar3 = -1;
  }
  return iVar3;
}


/* 0x800cb660 */

uint FUN_800cb660(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  uint *puVar4;

  psVar3 = (short *)(param_1 * 8 + param_2);
  sVar1 = *psVar3;
  puVar4 = (uint *)((uint)(ushort)psVar3[2] + param_3);
  if (sVar1 == 6) {
    uVar2 = FUN_800cad54(*puVar4,*(undefined4 *)(param_4 + 4));
  }
  else if (sVar1 < 7) {
    if (sVar1 == 2) {
      if ((int)*puVar4 < *(int *)(param_4 + 4)) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(*(int *)(param_4 + 4) < (int)*puVar4);
      }
    }
    else {
      uVar2 = 0xffffffff;
      if (sVar1 == 4) {
        uVar2 = FUN_800c3d58(*puVar4,*(undefined4 *)(param_4 + 4));
      }
    }
  }
  else if (sVar1 < 0x44) {
    uVar2 = 0xffffffff;
    if (0x40 < sVar1) {
      if (*puVar4 < *(uint *)(param_4 + 4)) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (uint)(*(uint *)(param_4 + 4) < *puVar4);
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x800cb758 */

uint FUN_800cb758(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;

  psVar3 = (short *)(param_1 * 8 + param_2);
  sVar1 = *psVar3;
  piVar4 = (int *)((uint)(ushort)psVar3[2] + param_3);
  piVar5 = (int *)((uint)(ushort)psVar3[2] + param_4);
  if (sVar1 == 6) {
    if ((*piVar4 != 0) && (iVar2 = FUN_800cad54(*piVar4,*piVar5), iVar2 == 0)) {
      return 1;
    }
    FUN_800c4d50(*piVar4);
    iVar2 = FUN_800caf9c(*piVar5);
LAB_800cb864:
    *piVar4 = iVar2;
    uVar6 = (uint)(*piVar4 != 0);
  }
  else {
    if (sVar1 < 7) {
      if (sVar1 != 2) {
        if (sVar1 != 4) {
          return 0xffffffff;
        }
        if ((*piVar4 != 0) && (iVar2 = FUN_800c3d58(*piVar4,*piVar5), iVar2 == 0)) {
          return 1;
        }
        FUN_800c4ce0(*piVar4);
        iVar2 = FUN_800c3dd4(*piVar5);
        goto LAB_800cb864;
      }
    }
    else {
      if (0x43 < sVar1) {
        return 0xffffffff;
      }
      if (sVar1 < 0x41) {
        return 0xffffffff;
      }
    }
    *piVar4 = *piVar5;
    uVar6 = 1;
  }
  return uVar6;
}


/* 0x800cb89c */

void FUN_800cb89c(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;

  psVar3 = (short *)(param_1 * 8 + param_2);
  sVar1 = *psVar3;
  piVar4 = (int *)((uint)(ushort)psVar3[2] + param_3);
  piVar5 = (int *)((uint)(ushort)psVar3[2] + param_4);
  if (sVar1 == 6) {
    if ((*piVar4 != 0) && (iVar2 = FUN_800cad54(*piVar4,*piVar5), iVar2 == 0)) {
      return;
    }
    FUN_800c4d50(*piVar4);
  }
  else if (sVar1 < 7) {
    if (sVar1 == 2) {
LAB_800cb920:
      *piVar4 = *piVar5;
      return;
    }
    if (sVar1 != 4) {
      return;
    }
    if ((*piVar4 != 0) && (iVar2 = FUN_800c3d58(*piVar4,*piVar5), iVar2 == 0)) {
      return;
    }
    FUN_800c4ce0(*piVar4);
  }
  else {
    if (sVar1 < 0x40) {
      return;
    }
    if (sVar1 < 0x44) goto LAB_800cb920;
    if (sVar1 != 0x46) {
      return;
    }
    FUN_800c4da8(*piVar4);
  }
  *piVar4 = *piVar5;
  *piVar5 = 0;
  return;
}


/* 0x800cb9d0 */

bool FUN_800cb9d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (-1 < param_1) {
    do {
      iVar1 = FUN_800cb758(iVar2,param_2,param_3,param_4);
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= param_1);
  }
  return param_1 < iVar2;
}


/* 0x800cba58 */

void FUN_800cba58(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (-1 < param_1) {
    iVar2 = param_2;
    do {
      if (*(short *)(iVar2 + 6) == -1) {
        FUN_800cb89c(iVar1,param_2,param_3,param_4);
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar1 <= param_1);
  }
  return;
}


/* 0x800cbb00 */

void FUN_800cbb00(short *param_1,int param_2)

{
  short sVar1;
  int *piVar2;

  if (param_2 != 0) {
    sVar1 = *param_1;
    while (sVar1 != -1) {
      piVar2 = (int *)((uint)(ushort)param_1[2] + param_2);
      if (*param_1 == 4) {
        if (*piVar2 != 0) {
          FUN_800c4ce0(*piVar2);
          goto LAB_800cbb9c;
        }
      }
      else if ((*param_1 == 6) && (*piVar2 != 0)) {
        FUN_800c4d50(*piVar2);
LAB_800cbb9c:
        *piVar2 = 0;
      }
      param_1 = param_1 + 4;
      sVar1 = *param_1;
    }
  }
  return;
}


/* 0x800cbbd8 */

int FUN_800cbbd8(undefined4 *param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 0xa1) &&
     (iVar1 = FUN_800cb548(*param_1,param_1[2],param_1[1],param_1[3],0xa0), iVar1 != -1)) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_2 = 0xa1;
  }
  iVar1 = FUN_800cb548(*param_1,param_1[2],param_1[1],param_1[3],param_2);
  return iVar1;
}


/* 0x800cbc68 */

/* WARNING: Removing unreachable block (ram,0x800cbd58) */

int FUN_800cbc68(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1[3] < 1) {
    iVar1 = FUN_805f84d4((param_1[2] + 1) * 4);
    if (iVar1 != 0) {
      iVar2 = FUN_805f84d4(param_1[4]);
      if (iVar2 != 0) {
        FUN_805e5050(iVar2,0,param_1[4]);
        FUN_805e4eb0(iVar1,*param_1,param_1[2] << 2);
        *(int *)(param_1[2] * 4 + iVar1) = iVar2;
        FUN_805f84f8(*param_1);
        *param_1 = iVar1;
        param_1[2] = param_1[2] + 1;
        return param_1[2] + -1;
      }
      if (iVar1 != 0) {
        FUN_805f84f8(iVar1);
      }
    }
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_800cb370(param_1,param_1 + 2,param_1[1],param_1[3],param_1[4]);
  }
  return iVar1;
}


/* 0x800cbd80 */

int FUN_800cbd80(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (param_2 < param_1[2]) {
    FUN_805e4eb0(*param_1 + param_2 * 4,*param_1 + param_2 * 4 + 4,((param_1[2] + -1) - param_2) * 4
                );
    param_1[2] = param_1[2] + -1;
    iVar1 = param_1[2];
  }
  return iVar1;
}


/* 0x800cbe00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800cbe00(void)

{
  if (DAT_807232e0 == 0) {
    _DAT_80968ac4 = 0;
    _DAT_80968ad4 = 0;
    _DAT_80968ae4 = FUN_800c80b0;
    _DAT_80968af4 = FUN_800c814c;
    _DAT_80968ac8 = 1;
    _DAT_80968ad8 = 0;
    _DAT_80968ae8 = FUN_800c80b0;
    _DAT_80968af8 = FUN_800c814c;
    _DAT_80968ac0 = 2;
  }
  return;
}


/* 0x800cbe58 */

int FUN_800cbe58(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x10);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x10);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = param_1;
  }
  return iVar1;
}


/* 0x800cbebc */

undefined4 FUN_800cbebc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    FUN_800cbe00();
    if (param_1[2] == 0) {
      puVar2 = (undefined4 *)FUN_800c8290(param_1[3],1);
    }
    else if (param_1[2] == 1) {
      puVar2 = (undefined4 *)FUN_800c8340(param_1[3],1);
    }
    if (puVar2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    iVar1 = FUN_800c7e90(puVar2,param_2,&DAT_80968ac0);
    if (iVar1 == 0) {
      FUN_800c4ce0(*param_1);
      *param_1 = *puVar2;
      *puVar2 = 0;
      FUN_800c7f30();
      return 0;
    }
    FUN_800c7f30(puVar2);
  }
  return 0xffffffff;
}


/* 0x800cbfa8 */

void FUN_800cbfa8(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(param_1[3]);
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800cbff0 */

undefined4 * FUN_800cbff0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  FUN_800cbe00();
  *param_3 = 0;
  puVar1 = (undefined4 *)FUN_805f84d4(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_805e5050(puVar1,0,0x10);
    puVar2 = (undefined4 *)FUN_800c7c90(&DAT_80968ac0,0,0,param_1,param_2);
    if (puVar2 != (undefined4 *)0x0) {
      puVar1[2] = puVar2[3];
      *puVar1 = *puVar2;
      *param_3 = puVar2[1];
      if ((puVar1[2] == 0) || (puVar1[2] == 1)) {
        puVar1[3] = puVar2[6];
      }
      FUN_805f84f8();
      return puVar1;
    }
  }
  FUN_800cbfa8(puVar1);
  if (*param_3 == 0) {
    *param_3 = 9;
  }
  return (undefined4 *)0x0;
}


/* 0x800cc0f0 */

undefined4 FUN_800cc0f0(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800c6570(*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  }
  return uVar1;
}


/* 0x800cc130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_800cc130(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_e0 [4];
  short local_dc;
  undefined1 auStack_d8 [88];
  undefined1 local_80 [12];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [80];

  piVar3 = (int *)FUN_800c3ad0(0,0xc);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *(undefined4 *)*piVar3 = 0xb;
    bVar2 = true;
    if (param_1 == 0) {
      *(undefined1 *)(*piVar3 + 4) = 0;
      if (param_2 == 0) {
        *(undefined1 *)(*piVar3 + 5) = 0;
      }
      else if (param_2 == 1) {
        *(undefined1 *)(*piVar3 + 5) = 1;
      }
      FUN_804045d0(auStack_e0);
      uVar4 = FUN_8009f730();
      if (uVar4 < 2) {
        local_dc = local_dc + 1;
      }
      FUN_8061fd60(auStack_e0,*piVar3 + 6,6);
      bVar2 = uVar4 < 2;
    }
    puVar5 = local_80;
    if (bVar2) {
      FUN_805e4eb0(puVar5,*piVar3,0xc);
      puVar6 = auStack_68;
      do {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        FUN_805f2cf0(puVar6,s__2_2x_807232f0,uVar1);
        puVar6 = puVar6 + 2;
      } while ((int)puVar5 < (int)auStack_74);
      FUN_805f2cf0(auStack_d8,*(undefined4 *)(_DAT_80968edc + 4),auStack_68);
      FUN_800cfcf0(0xf3,auStack_d8);
    }
  }
  return piVar3;
}


/* 0x800cc2a0 */

bool FUN_800cc2a0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  *param_3 = 0;
  *param_4 = 0;
  iVar1 = FUN_800c3d58(param_2,*(undefined4 *)*param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_800eee08(2);
    *param_3 = *(undefined4 *)(*param_1 + 4);
    *param_4 = uVar2;
    *param_5 = uVar2;
  }
  else {
    FUN_800cd928(param_2,param_3,param_4,param_5);
  }
  return iVar1 == 0;
}


/* 0x800cc350 */

void FUN_800cc350(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_60 [32];
  short local_40 [2];
  int local_3c;
  int local_38;
  int local_34 [3];

  puVar12 = (undefined4 *)0x0;
  puVar13 = (undefined4 *)0x0;
  bVar2 = false;
  piVar11 = param_1 + 0x18;
  iVar3 = FUN_800c7374(piVar11,param_1[0x19],local_40);
  iVar4 = 9;
  if (iVar3 != -1) {
    iVar4 = FUN_800c7150(piVar11,param_1[0x19],local_40);
    param_1[6] = iVar4;
    iVar4 = 9;
    if (local_40[0] != -1) {
      if (param_1[6] < 0) {
        iVar4 = 9;
      }
      else {
        iVar4 = FUN_800c7150(piVar11,param_1[0x19],local_40);
        param_1[7] = iVar4;
        iVar4 = 9;
        if (((local_40[0] != -1) && (iVar4 = 9, 0x1e3 < (uint)param_1[7])) &&
           (iVar4 = 9, (uint)param_1[7] < 0x80000000)) {
          puVar5 = (undefined4 *)FUN_800c6b48(piVar11,param_1[0x19],local_40);
          if (puVar5 == (undefined4 *)0x0) {
            iVar4 = 9;
          }
          else {
            iVar4 = 9;
            if (puVar5[1] == 1) {
              bVar1 = *(byte *)*puVar5;
              FUN_800c4ce0();
              uVar9 = bVar1 & 3;
              param_1[8] = (bVar1 & 4) >> 2;
              if (uVar9 == 1) {
                param_1[9] = 2;
              }
              else if ((bVar1 & 3) == 0) {
                param_1[9] = 1;
              }
              else if (uVar9 == 3) {
                param_1[9] = 3;
              }
              else if (param_1[1] == 0) {
                param_1[1] = 0x1f5;
              }
              iVar4 = FUN_800c7150(param_1 + 0x18,param_1[0x19],local_40);
              param_1[10] = iVar4;
              iVar4 = 9;
              if (((local_40[0] != -1) && (iVar4 = 9, param_1[10] != 0)) &&
                 (iVar4 = 9, -1 < param_1[10])) {
                if ((param_1[10] != 3) && (param_1[1] == 0)) {
                  param_1[1] = 500;
                }
                piVar11 = param_1 + 0x18;
                sVar6 = FUN_800c740c(piVar11,param_1[0x19]);
                iVar4 = 9;
                if (sVar6 == 4) {
                  iVar3 = FUN_800c74c4(piVar11,param_1[0x19]);
                  iVar4 = 9;
                  if (iVar3 != -1) {
                    uVar9 = param_1[0x18] + iVar3;
                    if (param_1[10] != 3) {
                      param_1[0x18] = param_1[0x18] + iVar3;
                      goto LAB_800ccc40;
                    }
                    if (iVar3 == 0) {
                      iVar4 = 9;
                    }
                    else {
                      iVar3 = FUN_800c7374(piVar11,uVar9,local_40);
                      iVar4 = 9;
                      if (iVar3 != -1) {
                        uVar7 = param_1[0x18] + iVar3;
                        if (uVar7 < uVar9) {
                          uVar9 = uVar7;
                        }
                        else {
                          iVar4 = 9;
                          if (uVar9 < uVar7) goto LAB_800ccd90;
                        }
                        piVar11 = param_1 + 0x18;
                        iVar4 = FUN_800c6b48(piVar11,uVar9,local_40);
                        param_1[0xb] = iVar4;
                        if (param_1[0xb] == 0) {
                          iVar4 = 9;
                        }
                        else {
                          iVar4 = FUN_800c7150(piVar11,uVar9,local_40);
                          param_1[0xc] = iVar4;
                          if (local_40[0] == -1) {
                            iVar4 = 9;
                          }
                          else {
                            iVar4 = FUN_800c7150(piVar11,uVar9,local_40);
                            param_1[0xd] = iVar4;
                            if (local_40[0] == -1) {
                              iVar4 = 9;
                            }
                            else {
                              iVar4 = FUN_800c6b48(piVar11,uVar9,local_40);
                              param_1[0xe] = iVar4;
                              if (param_1[0xe] == 0) {
                                iVar4 = 9;
                              }
                              else {
                                puVar12 = (undefined4 *)FUN_800c6b48(piVar11,uVar9,local_40);
                                if (puVar12 == (undefined4 *)0x0) {
                                  iVar4 = 9;
                                }
                                else {
                                  iVar8 = param_1[0x18];
                                  iVar3 = puVar12[1];
                                  puVar13 = (undefined4 *)FUN_800c6b48(piVar11,uVar9,local_40);
                                  iVar4 = 9;
                                  if ((puVar13 != (undefined4 *)0x0) &&
                                     (iVar4 = 9, param_1[0x18] == uVar9)) {
                                    if (param_1[1] == 0) {
                                      if ((param_1[8] == 0) ||
                                         (iVar4 = FUN_800c3d58(param_1[0xb],*(undefined4 *)*param_3)
                                         , iVar4 == 0)) {
                                        if (param_3[6] == 0) {
                                          *(int *)(*(int *)(param_3[4] + 4) + 4) = param_1[0xb];
                                          *(int *)(*(int *)(param_3[4] + 4) + 0xc) = param_1[0xe];
                                          iVar4 = FUN_800cbbd8(param_3[4],0xa0);
                                          if ((iVar4 == -1) ||
                                             (puVar10 = *(undefined1 **)
                                                         (iVar4 * 4 + *(int *)param_3[4]),
                                             *(int *)(puVar10 + 0x30) != 1)) {
                                            param_1[1] = 0x25a;
                                            goto LAB_800ccc40;
                                          }
                                          iVar4 = FUN_800cd790(*(undefined4 *)(puVar10 + 0x10));
                                          param_1[0x13] = iVar4;
                                          param_1[0x14] = 1;
                                          iVar4 = FUN_800cd790(*(undefined4 *)(puVar10 + 0x1c));
                                          param_1[0x16] = iVar4;
                                          param_1[0x17] = 1;
                                        }
                                        else {
                                          local_a4 = param_3[6];
                                          local_a0 = param_3[6];
                                          local_70 = param_3[7];
                                          param_1[0x13] = param_3[8];
                                          param_1[0x14] = param_3[9];
                                          local_6c = param_3[10];
                                          param_1[0x16] = param_3[0xb];
                                          puVar10 = auStack_a8;
                                          param_1[0x17] = param_3[0xc];
                                        }
                                        iVar4 = FUN_800c3dd4(*(undefined4 *)(puVar10 + 4));
                                        param_1[0xf] = iVar4;
                                        if (param_1[0xf] == 0) {
LAB_800ccbfc:
                                          param_1[1] = 9;
                                        }
                                        else {
                                          if (param_1[9] == 2) {
LAB_800cc888:
                                            if ((param_1[0x13] != 0) &&
                                               (*(int *)(puVar10 + 0x38) != 0)) {
                                              iVar4 = FUN_800c3dd4(*(undefined4 *)(puVar10 + 0x38));
                                              param_1[0x12] = iVar4;
                                              if (param_1[0x12] != 0) goto LAB_800cc8c8;
                                              goto LAB_800ccbfc;
                                            }
                                          }
                                          else {
                                            if (param_1[9] != 3) {
LAB_800cc8c8:
                                              if ((uint)param_1[9] < 2) goto LAB_800cca98;
                                              FUN_805e5050(iVar8 - iVar3,0,puVar12[1]);
                                              if (param_1[0x14] == 0) {
                                                iVar4 = FUN_800cdf2c(param_1[0x13],param_1[0xb],
                                                                     param_1[0x12]);
                                                if (iVar4 == 0) goto LAB_800ccbfc;
                                                FUN_800c4ce0(param_1[0x12]);
                                                param_1[0x12] = iVar4;
                                                param_1[0x14] = 1;
                                              }
                                              FUN_800ce320(param_1[0x13],
                                                           *(undefined4 *)param_1[0x12],auStack_60,
                                                           param_6,param_7);
                                              iVar4 = FUN_805e4e60(*puVar12,auStack_60,puVar12[1]);
                                              if (iVar4 != 0) {
                                                param_1[1] = 0x25c;
                                                goto LAB_800ccc40;
                                              }
                                              iVar4 = FUN_800cc2a0(param_3,param_1[0xb],&local_3c,
                                                                   &local_38,local_34);
                                              if (iVar4 == 0) {
                                                if ((local_3c < param_1[0xc]) ||
                                                   ((param_1[0xc] == local_3c &&
                                                    (local_34[0] < param_1[0xd])))) {
                                                  iVar4 = FUN_800eee08(2);
                                                  FUN_800cd9f4(param_1[0xb],param_1[0xc],
                                                               param_1[0xd] - iVar4,param_1[0xd]);
                                                  local_3c = param_1[0xc];
                                                  local_38 = param_1[0xd];
                                                }
                                                if (((local_3c == 0x7fffffff) ||
                                                    (param_1[0xc] < local_3c)) ||
                                                   ((param_1[0xc] == local_3c &&
                                                    (param_1[0xd] < local_38 + -0x96))))
                                                goto LAB_800cca94;
                                              }
                                              else if ((((local_3c == 0x7fffffff) ||
                                                        (local_3c != param_1[0xc])) ||
                                                       (param_1[0xd] < local_38 + -0x96)) ||
                                                      (local_38 + 0x96 < param_1[0xd])) {
LAB_800cca94:
                                                param_1[1] = 0x259;
                                              }
LAB_800cca98:
                                              if ((param_1[9] == 3) && (param_1[0x16] == 1)) {
                                                if (puVar13[1] == 8) {
                                                  sVar6 = FUN_800c740c(param_1 + 0x18,param_1[0x19])
                                                  ;
                                                  if (sVar6 == 4) {
                                                    iVar4 = FUN_800c74c4(param_1 + 0x18,
                                                                         param_1[0x19]);
                                                    if (iVar4 == -1) {
                                                      iVar3 = param_1[1];
                                                    }
                                                    else if ((uint)(param_1[0x18] + iVar4) <
                                                             (uint)param_1[0x19]) {
                                                      iVar3 = param_1[1];
                                                    }
                                                    else {
                                                      if ((uint)(param_1[0x18] + iVar4) <=
                                                          (uint)param_1[0x19]) {
                                                        if (param_1[0x16] == 1) {
                                                          if ((param_1[0x19] - param_1[0x18] & 7U)
                                                              != 0) goto LAB_800ccbac;
                                                          if (param_1[0x17] == 0) {
                                                            iVar4 = FUN_800cdf2c(param_1[0x13],
                                                                                 param_1[0xb],
                                                                                 param_1[0x15]);
                                                            if (iVar4 == 0) {
                                                              if (param_1[1] == 0)
                                                              goto LAB_800ccbfc;
                                                              goto LAB_800ccc40;
                                                            }
                                                            FUN_800c4ce0(param_1[0x15]);
                                                            param_1[0x15] = iVar4;
                                                            param_1[0x17] = 1;
                                                          }
                                                          bVar2 = true;
                                                          FUN_800ce580(*(undefined4 *)param_1[0x15],
                                                                       *puVar13,param_1[0x18],
                                                                       param_1[0x19] - param_1[0x18]
                                                                      );
                                                        }
                                                        goto LAB_800ccc40;
                                                      }
                                                      iVar3 = param_1[1];
                                                    }
                                                  }
                                                  else {
                                                    iVar3 = param_1[1];
                                                  }
                                                  iVar4 = 9;
                                                  if (iVar3 == 0) goto LAB_800ccd90;
                                                }
                                                else {
LAB_800ccbac:
                                                  if (param_1[1] == 0) {
                                                    param_1[1] = 0x25d;
                                                  }
                                                }
                                              }
                                              goto LAB_800ccc40;
                                            }
                                            if ((param_1[0x16] != 0) &&
                                               (*(int *)(puVar10 + 0x3c) != 0)) {
                                              iVar4 = FUN_800c3dd4(*(undefined4 *)(puVar10 + 0x3c));
                                              param_1[0x15] = iVar4;
                                              if (param_1[0x15] == 0) goto LAB_800ccbfc;
                                              goto LAB_800cc888;
                                            }
                                          }
                                          param_1[1] = 600;
                                        }
                                      }
                                      else {
                                        param_1[1] = 0x25b;
                                        FUN_800c4ce0(param_1[0xb]);
                                        iVar4 = FUN_800c3dd4(*(undefined4 *)*param_3);
                                        param_1[0xb] = iVar4;
                                      }
                                    }
LAB_800ccc40:
                                    if ((!bVar2) && (param_1[9] == 3)) goto LAB_800ccd94;
                                    iVar4 = FUN_800c7374(param_1 + 0x18,param_1[0x19],local_40);
                                    if (iVar4 == -1) {
                                      iVar3 = param_1[1];
joined_r0x800ccd2c:
                                      iVar4 = 9;
                                    }
                                    else {
                                      uVar9 = param_1[0x18] + iVar4;
                                      if (uVar9 < (uint)param_1[0x19]) {
                                        param_1[0x19] = uVar9;
                                      }
                                      else if ((uint)param_1[0x19] < uVar9) {
                                        iVar3 = param_1[1];
                                        goto joined_r0x800ccd2c;
                                      }
                                      iVar4 = FUN_800c6b48(param_1 + 0x18,param_1[0x19],local_40);
                                      param_1[0x10] = iVar4;
                                      if (param_1[0x10] == 0) {
                                        iVar3 = param_1[1];
                                        iVar4 = 9;
                                      }
                                      else {
                                        iVar4 = FUN_800c6b48(param_1 + 0x18,param_1[0x19],local_40);
                                        param_1[0x11] = iVar4;
                                        if (param_1[0x11] == 0) {
                                          iVar3 = param_1[1];
                                          goto joined_r0x800ccd2c;
                                        }
                                        param_1[4] = param_1[0x18] - param_6;
                                        param_1[5] = (param_1[7] - param_1[4]) + -0x17;
                                        iVar4 = FUN_800c3b88(param_1[0x18],
                                                             param_1[0x19] - param_1[0x18]);
                                        *param_1 = iVar4;
                                        if (*param_1 != 0) goto LAB_800ccd94;
                                        iVar3 = param_1[1];
                                        iVar4 = 0xd;
                                      }
                                    }
                                    if (iVar3 != 0) goto LAB_800ccd94;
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
            }
          }
        }
      }
    }
  }
LAB_800ccd90:
  param_1[1] = iVar4;
LAB_800ccd94:
  if (puVar12 != (undefined4 *)0x0) {
    FUN_800c4ce0(puVar12);
  }
  if (puVar13 != (undefined4 *)0x0) {
    FUN_800c4ce0(puVar13);
  }
  return;
}


/* 0x800ccde8 */

undefined4 FUN_800ccde8(int *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  short sVar5;
  short sVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  byte *local_98;
  undefined4 local_94;
  byte local_90 [4];
  undefined1 auStack_8c [4];
  undefined1 *local_88 [3];
  int *local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  undefined1 *local_3c;
  byte **local_2c;

  local_4c = 0;
  local_44 = 0;
  param_1[7] = *(int *)(*param_3 + 0xc);
  bVar8 = false;
  local_90[0] = 0;
  local_3c = (undefined1 *)0x0;
  if ((((*(short *)(param_2 + 1) == 0xa0) || (*(short *)(param_2 + 1) == 0xa1)) ||
      (*(short *)(param_2 + 1) == 0xa5)) ||
     ((*(short *)(param_2 + 1) == 0xa3 || (*(short *)(param_2 + 1) == 0xa6)))) {
    local_90[0] = 4;
    param_1[8] = 1;
  }
  uVar7 = param_1[9];
  if (uVar7 == 2) {
    iVar2 = param_1[0x12];
    local_90[0] = local_90[0] | 1;
LAB_800ccf14:
    if (iVar2 == 0) {
      bVar8 = true;
    }
  }
  else {
    if (2 < uVar7) {
      if (uVar7 != 3) {
        return 0xffffffff;
      }
      iVar2 = param_1[0x15];
      local_90[0] = local_90[0] | 3;
      goto LAB_800ccf14;
    }
    if (uVar7 != 1) {
      return 0xffffffff;
    }
  }
  local_94 = 1;
  local_98 = local_90;
  local_7c = param_2;
  if (bVar8) {
    if (param_1[0x12] != 0) {
      FUN_800c4ce0(param_1[0x12]);
    }
    param_1[0x12] = 0;
    if (param_1[9] == 3) {
      if (param_1[0x15] != 0) {
        FUN_800c4ce0(param_1[0x15]);
      }
      param_1[0x15] = 0;
    }
    *(int *)(*(int *)(param_3[4] + 4) + 4) = param_1[0xb];
    *(int *)(*(int *)(param_3[4] + 4) + 0xc) = param_1[0xe];
    iVar2 = FUN_800cbbd8(param_3[4],0xa0);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    iVar9 = *(int *)(iVar2 * 4 + *(int *)param_3[4]);
    iVar2 = FUN_800c3dd4(*(undefined4 *)(iVar9 + 0x38));
    param_1[0x12] = iVar2;
    iVar2 = FUN_800cd790(*(undefined4 *)(iVar9 + 0x10));
    param_1[0x13] = iVar2;
    param_1[0x14] = 1;
    if (param_1[0x12] == 0) {
      return 0xffffffff;
    }
    if (param_1[9] == 3) {
      iVar2 = FUN_800c3dd4(*(undefined4 *)(iVar9 + 0x3c));
      param_1[0x15] = iVar2;
      iVar2 = FUN_800cd790(*(undefined4 *)(iVar9 + 0x1c));
      param_1[0x16] = iVar2;
      param_1[0x17] = 1;
      if (param_1[0x15] == 0) {
        return 0xffffffff;
      }
    }
  }
  FUN_800cc2a0(param_3,param_1[0xb],param_1 + 0xc,param_1 + 0xd,auStack_8c);
  if (param_1[9] == 3) {
    if (param_1[0x16] != 1) {
      return 0xffffffff;
    }
    local_a4 = 8;
    local_a8 = &local_a0;
    iVar2 = param_1[0xc];
    local_a0 = (undefined1)((uint)iVar2 >> 0x18);
    local_9f = (undefined1)((uint)iVar2 >> 0x10);
    local_9e = (undefined1)((uint)iVar2 >> 8);
    local_9d = (undefined1)iVar2;
    local_9c = (undefined1)((uint)param_3[5] >> 0x18);
    local_9b = (undefined1)((uint)param_3[5] >> 0x10);
    local_9a = (undefined1)((uint)param_3[5] >> 8);
    local_99 = (undefined1)param_3[5];
    param_3[5] = param_3[5] + 1;
  }
  iVar2 = FUN_800c50a8(param_1[0x10]);
  iVar9 = FUN_800c50a8(param_1[0x11]);
  local_74 = iVar2 + iVar9 + *(int *)(*local_7c + 4);
  sVar4 = FUN_800c5428(local_74);
  local_6c = (int)sVar4;
  iVar2 = local_6c + local_74;
  uVar7 = iVar2 + 1;
  if (param_1[9] == 3) {
    if ((param_1[0x16] == 1) && ((uVar7 & 7) != 0)) {
      uVar3 = uVar7;
      if ((int)uVar7 < 0) {
        uVar3 = iVar2 + 8;
      }
      uVar7 = (iVar2 + 9) - (uVar7 + ((int)uVar3 >> 3) * -8);
    }
    sVar4 = FUN_800c5428(uVar7);
    local_4c = (int)sVar4;
    local_44 = local_4c + 1;
  }
  iVar2 = FUN_800c50a8(param_1[0xb]);
  sVar4 = FUN_800c5260(param_1[0xc]);
  sVar5 = FUN_800c5260(param_1[0xd]);
  iVar9 = FUN_800c50a8(param_1[0xe]);
  iVar9 = iVar2 + sVar4 + (int)sVar5 + iVar9;
  if ((uint)param_1[9] < 2) {
    sVar4 = FUN_800c5428(0);
    iVar9 = iVar9 + 1;
  }
  else {
    sVar4 = FUN_800c5428(0xc);
    iVar9 = iVar9 + 0xd;
  }
  if ((param_1[9] == 3) && (param_1[0x16] == 1)) {
    sVar5 = FUN_800c5428(8);
    iVar2 = iVar9 + sVar4 + 9;
  }
  else {
    sVar5 = FUN_800c5428(0);
    iVar2 = iVar9 + sVar4 + 1;
  }
  iVar2 = iVar2 + sVar5;
  sVar4 = FUN_800c5428(iVar2);
  local_64 = (int)sVar4;
  iVar10 = iVar2 + local_64;
  local_5c = iVar10 + 1;
  sVar4 = FUN_800c5428(local_5c);
  local_54 = (int)sVar4;
  sVar4 = FUN_800c5208(param_1[6]);
  sVar5 = FUN_800c5208(param_1[7]);
  local_2c = &local_98;
  iVar9 = FUN_800c50a8(local_2c);
  sVar6 = FUN_800c5208(param_1[10]);
  iVar11 = (int)sVar4 + (int)sVar5 + iVar9 + (int)sVar6;
  sVar4 = FUN_800c5428(iVar11);
  sVar5 = FUN_800c5208(param_1[3]);
  iVar10 = sVar5 + iVar11 + (int)sVar4 + iVar10 + local_54 + uVar7 + 3 + local_44;
  sVar5 = FUN_800c5428(iVar10);
  iVar9 = FUN_800c3ad0(0,iVar10 + sVar5 + 1);
  *param_1 = iVar9;
  if (*param_1 == 0) {
    return 0xffffffff;
  }
  local_88[0] = *(undefined1 **)*param_1;
  *local_88[0] = 0x30;
  local_88[0] = local_88[0] + 1;
  FUN_800c57ac(local_88,(int)sVar5,iVar10);
  FUN_800c5e18(local_88,2,param_1[3]);
  *local_88[0] = 0x30;
  local_88[0] = local_88[0] + 1;
  FUN_800c57ac(local_88,(int)sVar4,iVar11);
  FUN_800c5e18(local_88,2,param_1[6]);
  FUN_800c5e18(local_88,2,param_1[7]);
  FUN_800c5a68(local_88,4,local_2c);
  FUN_800c5e18(local_88,2,param_1[10]);
  *local_88[0] = 4;
  local_88[0] = local_88[0] + 1;
  FUN_800c57ac(local_88,local_54,local_5c);
  *local_88[0] = 0x30;
  local_88[0] = local_88[0] + 1;
  FUN_800c57ac(local_88,local_64,iVar2);
  FUN_800c5a68(local_88,4,param_1[0xb]);
  FUN_800c5f58(local_88,2,param_1[0xc]);
  FUN_800c5f58(local_88,2,param_1[0xd]);
  FUN_800c5a68(local_88,4,param_1[0xe]);
  uVar3 = param_1[9];
  if (uVar3 == 2) {
    *local_88[0] = 4;
    local_88[0] = local_88[0] + 1;
    sVar4 = FUN_800c5428(0xc);
    FUN_800c57ac(local_88,(int)sVar4,0xc);
    FUN_805e5050(local_88[0],0,0xc);
    local_3c = local_88[0];
    local_88[0][0xc] = 4;
    local_88[0] = local_88[0] + 0xd;
  }
  else {
    if (2 < uVar3) {
      if (uVar3 == 3) {
        *local_88[0] = 4;
        local_88[0] = local_88[0] + 1;
        sVar4 = FUN_800c5428(0xc);
        FUN_800c57ac(local_88,(int)sVar4,0xc);
        FUN_805e5050(local_88[0],0,0xc);
        local_3c = local_88[0];
        local_88[0] = local_88[0] + 0xc;
        FUN_800c5a68(local_88,4,&local_a8);
      }
      goto LAB_800cd5c8;
    }
    if (uVar3 != 1) goto LAB_800cd5c8;
    *local_88[0] = 4;
    local_88[0][1] = 0;
    local_88[0][2] = 4;
    local_88[0] = local_88[0] + 3;
  }
  *local_88[0] = 0;
  local_88[0] = local_88[0] + 1;
LAB_800cd5c8:
  if (param_1[9] == 3) {
    *local_88[0] = 4;
    local_88[0] = local_88[0] + 1;
    FUN_800c57ac(local_88,local_4c,uVar7);
  }
  puVar1 = local_88[0];
  *local_88[0] = 0x30;
  local_88[0] = local_88[0] + 1;
  FUN_800c57ac(local_88,local_6c,local_74);
  FUN_800c5a68(local_88,4,param_1[0x10]);
  FUN_800c5a68(local_88,4,param_1[0x11]);
  FUN_805e4eb0(local_88[0],*(undefined4 *)*local_7c,((undefined4 *)*local_7c)[1]);
  if ((param_1[9] == 3) && (param_1[0x16] == 1)) {
    if (param_1[0x17] == 0) {
      iVar2 = FUN_800cdf2c(param_1[0x13],param_1[0xb],param_1[0x15]);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      FUN_800c4ce0(param_1[0x15]);
      param_1[0x15] = iVar2;
      param_1[0x17] = 1;
    }
    FUN_800ce6e4(*(undefined4 *)param_1[0x15],&local_a0,puVar1,uVar7);
  }
  if ((uint)param_1[9] < 2) {
    return 0;
  }
  if (param_1[0x14] == 0) {
    iVar2 = FUN_800cdf2c(param_1[0x13],param_1[0xb],param_1[0x12]);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    FUN_800c4ce0(param_1[0x12]);
    param_1[0x12] = iVar2;
    param_1[0x14] = 1;
  }
  FUN_800ce320(param_1[0x13],*(undefined4 *)param_1[0x12],local_3c,*(undefined4 *)*param_1,
               ((undefined4 *)*param_1)[1]);
  return 0;
}


/* 0x800cd790 */

uint FUN_800cd790(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_800cad54(param_1,&DAT_806755c8);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_800cad54(param_1,&DAT_806755f8);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_800cad54(param_1,&DAT_80675628);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = FUN_800cad54(param_1,&DAT_80675658);
        uVar2 = 0;
        if (iVar1 != 0) {
          iVar1 = FUN_800cad54(param_1,&LAB_80675688);
          uVar2 = -(uint)(iVar1 != 0) | 1;
        }
      }
    }
  }
  return uVar2;
}


/* 0x800cd82c */

undefined * FUN_800cd82c(int param_1)

{
  undefined *puVar1;

  if (param_1 == 1) {
    puVar1 = &DAT_806755f8;
  }
  else if (param_1 < 2) {
    puVar1 = (undefined *)0x0;
    if (param_1 == 0) {
      puVar1 = &DAT_806755c8;
    }
  }
  else {
    puVar1 = (undefined *)0x0;
    if (param_1 == 2) {
      puVar1 = &DAT_80675628;
    }
  }
  return puVar1;
}


/* 0x800cd890 */

undefined * FUN_800cd890(int param_1)

{
  undefined *puVar1;

  if (param_1 == 0) {
    puVar1 = &DAT_80675658;
  }
  else {
    puVar1 = (undefined *)0x0;
    if (param_1 == 1) {
      puVar1 = &LAB_80675688;
    }
  }
  return puVar1;
}


/* 0x800cd8d0 */

undefined4 FUN_800cd8d0(void)

{
  undefined4 uVar1;

  if (DAT_8072331c == 0) {
    DAT_80723308 = FUN_805f84d4(4);
    if (DAT_80723308 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      DAT_8072331c = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800cd928 */

void FUN_800cd928(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800cd8d0();
  if (iVar1 == 0) {
    *(undefined4 *)(PTR_DAT_8072330c + 4) = param_1;
    iVar1 = FUN_800cbbd8(&DAT_80723308,0xa0);
    if (iVar1 == -1) {
      *param_2 = 0;
      *param_3 = 0;
      *param_4 = 0;
    }
    else {
      iVar2 = FUN_800eee08(2);
      iVar1 = *(int *)(iVar1 * 4 + DAT_80723308);
      *param_2 = *(undefined4 *)(iVar1 + 4);
      *param_3 = *(int *)(iVar1 + 8) + iVar2;
      *param_4 = *(undefined4 *)(iVar1 + 0xc);
    }
  }
  return;
}


/* 0x800cd9f4 */

void FUN_800cd9f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_800cd8d0();
  if (iVar1 == 0) {
    *(undefined4 *)(PTR_DAT_8072330c + 4) = param_1;
    iVar1 = FUN_800cbbd8(&DAT_80723308,0xa0);
    if ((iVar1 != -1) || (iVar1 = FUN_800cbc68(&DAT_80723308), iVar1 != -1)) {
      iVar1 = *(int *)(iVar1 * 4 + DAT_80723308);
      *(undefined4 *)(iVar1 + 4) = param_2;
      *(undefined4 *)(iVar1 + 8) = param_3;
      *(undefined4 *)(iVar1 + 0xc) = param_4;
    }
  }
  return;
}


/* 0x800cdab0 */

void FUN_800cdab0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_800cd8d0();
  if (iVar1 == 0) {
    *(undefined4 *)(PTR_DAT_8072330c + 4) = param_1;
    iVar1 = FUN_800cbbd8(&DAT_80723308,0xa0);
    if (iVar1 != -1) {
      piVar2 = *(int **)(iVar1 * 4 + DAT_80723308);
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_800c4ce0(*piVar2);
        }
        FUN_805f84f8(piVar2);
      }
      FUN_800cbd80(&DAT_80723308,iVar1);
    }
  }
  return;
}


/* 0x800cdb60 */

undefined4 FUN_800cdb60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [24];
  undefined4 local_40 [3];
  undefined2 local_34;

  iVar3 = 0;
  if (0 < param_1[2]) {
    do {
      iVar2 = *(int *)(iVar3 * 4 + *param_1);
      iVar1 = FUN_800cf400(param_3,*(undefined4 *)(iVar2 + 0x14));
      if ((iVar1 != 0) &&
         (iVar1 = FUN_800cde4c(auStack_58,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8)),
         iVar1 == 0)) {
        FUN_805e5050(local_40,0xff,0x14);
        local_40[0] = 1;
        local_34 = 0;
        if (((*(int *)(*(int *)(iVar2 + 0x28) + 4) < 1) ||
            (iVar1 = FUN_800cde4c(local_40,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x28))
            , iVar1 == 0)) && (iVar1 = FUN_800cdd68(param_2,auStack_58,local_40), iVar1 == 0)) {
          return *(undefined4 *)(iVar2 + 0x2c);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[2]);
  }
  return 0;
}


/* 0x800cdcac */

void FUN_800cdcac(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  return;
}


/* 0x800cdccc */

void FUN_800cdccc(void)

{
  return;
}


/* 0x800cdcd4 */

void FUN_800cdcd4(int *param_1,int *param_2)

{
  if (*param_2 == 1) {
    *param_1 = *param_2;
    param_1[2] = param_2[2];
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  }
  return;
}


/* 0x800cdd04 */

undefined4 FUN_800cdd04(void)

{
  return 0xffffffff;
}


/* 0x800cdd14 */

int FUN_800cdd14(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = -1;
  if ((*(uint *)(param_1 + 8) & *(uint *)(param_3 + 8)) ==
      (*(uint *)(param_2 + 8) & *(uint *)(param_3 + 8))) {
    iVar1 = -(uint)((*(ushort *)(param_3 + 0xc) & *(ushort *)(param_1 + 0xc)) !=
                   (*(ushort *)(param_3 + 0xc) & *(ushort *)(param_2 + 0xc)));
  }
  return iVar1;
}


/* 0x800cdd68 */

undefined4 FUN_800cdd68(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*param_1 == *param_2) {
    if (*param_1 == *param_3) {
      uVar1 = 0xffffffff;
      if (*param_1 == 1) {
        uVar1 = FUN_800cdd14();
      }
    }
    else {
      uVar1 = FUN_800cdd04();
    }
  }
  return uVar1;
}


/* 0x800cddc8 */

undefined4 FUN_800cddc8(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;

  if (param_2 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2[1] == 6) {
    *param_1 = 1;
    FUN_805e4eb0(param_1 + 2,*param_2,4);
    FUN_805e4eb0(param_1 + 3,*param_2 + 4,2);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800cde4c */

undefined4 FUN_800cde4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800cad54(param_2,PTR_DAT_80723324);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = FUN_800cddc8(param_1,param_3);
  }
  return uVar2;
}


/* 0x800cdea0 */

undefined4 FUN_800cdea0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = FUN_800ce040(param_2);
  }
  else {
    uVar1 = 0;
    if (param_1 == 2) {
      uVar1 = FUN_800ce1a0(param_2);
    }
  }
  return uVar1;
}


/* 0x800cdeec */

void FUN_800cdeec(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = FUN_805e5490();
  FUN_800cdea0(param_1,&local_10);
  return;
}


/* 0x800cdf2c */

undefined4 FUN_800cdf2c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = FUN_800ce11c(param_2,param_3);
  }
  else {
    uVar1 = 0;
    if (param_1 == 2) {
      uVar1 = FUN_800ce284(param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x800cdf80 */

undefined4 FUN_800cdf80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800cdea0(param_1,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800cdf2c(param_1,param_2,iVar1);
    FUN_800c4ce0(iVar1);
  }
  return uVar2;
}


/* 0x800cdff0 */

void FUN_800cdff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = param_3;
  local_14 = FUN_805e5490();
  FUN_800cdf80(param_1,param_2,&local_18);
  return;
}


/* 0x800ce040 */

void FUN_800ce040(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_c8 [96];
  undefined1 local_68 [64];
  undefined1 auStack_28 [16];

  iVar2 = param_1[1];
  puVar6 = (undefined1 *)*param_1;
  iVar5 = 0;
  FUN_80055270(auStack_c8);
  puVar1 = local_68;
  puVar3 = puVar6;
  do {
    while (puVar1 < auStack_28) {
      puVar4 = puVar3 + 1;
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
      puVar3 = puVar4;
      if (puVar6 + iVar2 <= puVar4) {
        puVar3 = puVar6;
      }
    }
    FUN_80054b50(auStack_c8,local_68,0x40);
    iVar5 = iVar5 + 1;
    puVar1 = local_68;
  } while (iVar5 < 0x4000);
  FUN_80054b50(auStack_c8,local_68,0);
  FUN_8005502c(auStack_28,auStack_c8);
  FUN_800c3ad0(auStack_28,0x10);
  return;
}


/* 0x800ce11c */

void FUN_800ce11c(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_80 [96];
  undefined1 auStack_20 [16];

  FUN_80055270(auStack_80);
  FUN_80054b50(auStack_80,*param_2,param_2[1]);
  FUN_80054b50(auStack_80,*param_1,param_1[1]);
  FUN_80054b50(auStack_80,*param_2,param_2[1]);
  FUN_8005502c(auStack_20,auStack_80);
  FUN_800c3ad0(auStack_20,0x10);
  return;
}


/* 0x800ce1a0 */

void FUN_800ce1a0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_88 [16];
  undefined1 local_78 [64];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];

  iVar3 = param_1[1];
  puVar7 = (undefined1 *)*param_1;
  iVar6 = 0;
  uVar1 = FUN_8004a224();
  FUN_8004a3c8(auStack_88,uVar1);
  puVar2 = local_78;
  puVar4 = puVar7;
  do {
    while (puVar2 < auStack_38) {
      puVar5 = puVar4 + 1;
      *puVar2 = *puVar4;
      puVar2 = puVar2 + 1;
      puVar4 = puVar5;
      if (puVar7 + iVar3 <= puVar5) {
        puVar4 = puVar7;
      }
    }
    FUN_8004a4b8(auStack_88,local_78,0x40);
    iVar6 = iVar6 + 1;
    puVar2 = local_78;
  } while (iVar6 < 0x4000);
  FUN_8004a4b8(auStack_88,local_78,0);
  FUN_8004a4e0(auStack_88,auStack_38,auStack_20);
  FUN_800c3ad0(auStack_38,0x14);
  return;
}


/* 0x800ce284 */

void FUN_800ce284(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [8];

  uVar1 = FUN_8004a224();
  FUN_8004a3c8(auStack_40,uVar1);
  FUN_8004a4b8(auStack_40,*param_2,param_2[1]);
  FUN_8004a4b8(auStack_40,*param_1,param_1[1]);
  FUN_8004a4b8(auStack_40,*param_2,param_2[1]);
  FUN_8004a4e0(auStack_40,auStack_30,auStack_18);
  FUN_800c3ad0(auStack_30,0x14);
  return;
}


/* 0x800ce320 */

void FUN_800ce320(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_140 [16];
  undefined1 auStack_130 [4];
  undefined1 auStack_12c [44];
  byte local_100 [20];
  undefined1 auStack_ec [44];
  undefined1 auStack_c0 [96];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];

  if (param_1 == 1) {
    FUN_805e5050(auStack_130,0x36,0x30);
    FUN_805e5050(local_100 + 0x10,0x5c,0x30);
    pbVar4 = local_100;
    pbVar5 = local_140;
    pbVar3 = param_2;
    do {
      *pbVar5 = *pbVar3 ^ 0x36;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar4 = bVar1 ^ 0x5c;
      pbVar4 = pbVar4 + 1;
    } while ((int)pbVar4 < (int)(local_100 + 0x10));
    FUN_80055270(auStack_c0);
    FUN_80054b50(auStack_c0,local_140,0x40);
    FUN_80054b50(auStack_c0,param_4,param_5);
    FUN_8005502c(auStack_60,auStack_c0);
    FUN_80055270(auStack_c0);
    FUN_80054b50(auStack_c0,local_100,0x40);
    FUN_80054b50(auStack_c0,auStack_60,0x10);
    FUN_8005502c(auStack_60,auStack_c0);
    FUN_805e4eb0(param_3,auStack_60,0xc);
  }
  if (param_1 == 2) {
    FUN_805e5050(auStack_12c,0x36,0x2c);
    FUN_805e5050(auStack_ec,0x5c,0x2c);
    pbVar3 = local_100;
    pbVar4 = local_140;
    do {
      *pbVar4 = *param_2 ^ 0x36;
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      pbVar4 = pbVar4 + 1;
      *pbVar3 = bVar1 ^ 0x5c;
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar3 < (int)auStack_ec);
    uVar2 = FUN_8004a224();
    FUN_8004a3c8(auStack_38,uVar2);
    FUN_8004a4b8(auStack_38,local_140,0x40);
    FUN_8004a4b8(auStack_38,param_4,param_5);
    FUN_8004a4e0(auStack_38,auStack_50,auStack_28);
    uVar2 = FUN_8004a224();
    FUN_8004a3c8(auStack_38,uVar2);
    FUN_8004a4b8(auStack_38,local_100,0x40);
    FUN_8004a4b8(auStack_38,auStack_50,0x14);
    FUN_8004a4e0(auStack_38,auStack_50,auStack_28);
    FUN_805e4eb0(param_3,auStack_50,0xc);
  }
  return;
}


/* 0x800ce580 */

void FUN_800ce580(int param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 auStack_30 [8];
  byte local_28 [4];
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  undefined1 auStack_20 [8];

  FUN_805e4eb0(auStack_30,param_1,8);
  FUN_805e4eb0(local_28,param_1 + 8,8);
  if (param_2 != (byte *)0x0) {
    local_28[0] = local_28[0] ^ *param_2;
    local_28[1] = local_28[1] ^ param_2[1];
    local_28[2] = local_28[2] ^ param_2[2];
    local_28[3] = local_28[3] ^ param_2[3];
    local_24 = local_24 ^ param_2[4];
    local_23 = local_23 ^ param_2[5];
    local_22 = local_22 ^ param_2[6];
    local_21 = local_21 ^ param_2[7];
  }
  FUN_800ceba0(auStack_30);
  for (; 0 < param_4; param_4 = param_4 + -8) {
    FUN_805e4eb0(auStack_20,param_3,8);
    FUN_800cefa8(param_3);
    pbVar4 = local_28;
    iVar3 = 8;
    pbVar2 = param_3;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
      *pbVar2 = *pbVar2 ^ bVar1;
      pbVar2 = pbVar2 + 1;
    } while (iVar3 != 0);
    FUN_805e4eb0(local_28,auStack_20,8);
    param_3 = param_3 + 8;
  }
  return;
}


/* 0x800ce6e4 */

void FUN_800ce6e4(int param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 auStack_28 [8];
  byte local_20 [4];
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;

  FUN_805e4eb0(auStack_28,param_1,8);
  FUN_805e4eb0(local_20,param_1 + 8,8);
  if (param_2 != (byte *)0x0) {
    local_20[0] = local_20[0] ^ *param_2;
    local_20[1] = local_20[1] ^ param_2[1];
    local_20[2] = local_20[2] ^ param_2[2];
    local_20[3] = local_20[3] ^ param_2[3];
    local_1c = local_1c ^ param_2[4];
    local_1b = local_1b ^ param_2[5];
    local_1a = local_1a ^ param_2[6];
    local_19 = local_19 ^ param_2[7];
  }
  FUN_800ceba0(auStack_28);
  for (; 0 < param_4; param_4 = param_4 + -8) {
    pbVar4 = local_20;
    iVar3 = 8;
    pbVar2 = param_3;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + -1;
      *pbVar2 = *pbVar2 ^ bVar1;
      pbVar2 = pbVar2 + 1;
    } while (iVar3 != 0);
    FUN_800cef28(param_3);
    FUN_805e4eb0(local_20,param_3,8);
    param_3 = param_3 + 8;
  }
  return;
}


/* 0x800ce840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ce840(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte local_20 [32];

  pbVar3 = local_20;
  iVar1 = 0;
  iVar5 = 0;
LAB_800ce850:
  do {
    if ((byte)(&DAT_80675a08)[iVar5] - 1 == iVar1) {
      *pbVar3 = (char)iVar5;
    }
    else {
      iVar5 = iVar5 + 1;
      if (iVar5 < 0x20) goto LAB_800ce850;
    }
    pbVar3 = pbVar3 + 1;
    iVar1 = iVar1 + 1;
    iVar5 = 0;
    if (0x1f < iVar1) {
      iVar1 = 0;
      puVar8 = &DAT_80675808;
      do {
        uVar6 = 0;
        do {
          uVar7 = 0;
          uVar2 = (int)uVar6 >> 1 & 0xf;
          if ((uVar6 & 1) != 0) {
            uVar2 = uVar2 | 0x10;
          }
          uVar4 = 0;
          do {
            if (((uint)(byte)puVar8[uVar6 & 0x20 | uVar2] & 8 >> (uVar4 & 0x1f)) != 0) {
              uVar7 = uVar7 | 1 << (0x1f - local_20[iVar1 * 4 + uVar4] & 0x1f);
            }
            uVar4 = uVar4 + 1;
            iVar5 = uVar6 * 4;
          } while ((int)uVar4 < 4);
          uVar6 = uVar6 + 1;
          *(uint *)(iVar5 + iVar1 * 0x100 + _DAT_80926790) = uVar7;
        } while ((int)uVar6 < 0x40);
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 0x40;
      } while (iVar1 < 8);
      return;
    }
  } while( true );
}


/* 0x800ce964 */

void FUN_800ce964(undefined1 *param_1,byte *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;

  iVar7 = 0;
  puVar8 = param_1;
  do {
    iVar5 = 0;
    puVar2 = puVar8;
    do {
      puVar1 = puVar2;
      do {
        *puVar1 = 0;
        puVar1 = puVar1 + 1;
      } while ((int)puVar1 < (int)(puVar2 + 8));
      iVar5 = iVar5 + 1;
      puVar2 = puVar2 + 8;
    } while (iVar5 < 0x10);
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 0x80;
  } while (iVar7 < 0x10);
  iVar7 = 0;
  do {
    uVar6 = 0;
    puVar8 = param_1;
    do {
      uVar3 = 0;
      pbVar4 = param_2;
      do {
        if (((int)(*pbVar4 - 1) >> 2 == iVar7) &&
           ((uVar6 & *(uint *)(&LAB_80723350 + (*pbVar4 - 1 & 3) * 4)) != 0)) {
          puVar8[(int)uVar3 >> 3] = puVar8[(int)uVar3 >> 3] | (byte)(&DAT_80723330)[uVar3 & 7];
        }
        uVar3 = uVar3 + 1;
        pbVar4 = pbVar4 + 1;
      } while ((int)uVar3 < 0x40);
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 8;
    } while ((int)uVar6 < 0x10);
    iVar7 = iVar7 + 1;
    param_1 = param_1 + 0x80;
  } while (iVar7 < 0x10);
  return;
}


/* 0x800cea68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800cea68(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (_DAT_80926790 == 0) {
    _DAT_809267a0 = param_1;
    _DAT_80926790 = FUN_805f84d4(0x800);
    if (_DAT_80926790 == 0) {
      return 0xffffffff;
    }
    FUN_800ce840();
    _DAT_8092679c = FUN_805f84d4(0x80);
    if (_DAT_8092679c == 0) {
      iVar2 = _DAT_80926790;
    }
    else {
      if (param_1 - 1U < 2) {
        return 0;
      }
      _DAT_80926794 = FUN_805f84d4(0x800);
      if (_DAT_80926794 == 0) {
        FUN_805f84f8(_DAT_80926790);
        iVar2 = _DAT_8092679c;
      }
      else {
        FUN_800ce964(_DAT_80926794,&DAT_80675710);
        _DAT_80926798 = FUN_805f84d4(0x800);
        if (_DAT_80926798 != 0) {
          FUN_800ce964(_DAT_80926798,&DAT_80675750);
          goto LAB_800ceb50;
        }
        FUN_805f84f8(_DAT_80926790);
        FUN_805f84f8(_DAT_8092679c);
        iVar2 = _DAT_80926794;
      }
    }
    FUN_805f84f8(iVar2);
    uVar1 = 0xffffffff;
  }
  else {
LAB_800ceb50:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800ceba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ceba0(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_94 [28];
  char local_78 [55];
  char acStack_41 [57];

  if (_DAT_80926790 == 0) {
    FUN_800cea68(0);
  }
  iVar8 = 0;
  if (_DAT_809267a0 == 2) {
    do {
      iVar7 = 0;
      do {
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = (undefined1 *)(iVar8 * 8 + _DAT_8092679c + iVar7);
        iVar7 = iVar7 + 1;
        *puVar2 = uVar1;
      } while (iVar7 < 8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
  }
  else {
    do {
      iVar7 = 0;
      do {
        puVar2 = (undefined1 *)(iVar8 * 8 + _DAT_8092679c + iVar7);
        iVar7 = iVar7 + 1;
        *puVar2 = 0;
      } while (iVar7 < 8);
      iVar8 = iVar8 + 1;
      iVar7 = 0;
    } while (iVar8 < 0x10);
    pcVar4 = local_78;
    do {
      pbVar5 = &DAT_80675790 + iVar7;
      iVar7 = iVar7 + 1;
      *pcVar4 = ((uint)(byte)param_1[(int)(*pbVar5 - 1) >> 3] & (&DAT_80723330)[*pbVar5 - 1 & 7]) !=
                0;
      pcVar4 = pcVar4 + 1;
    } while (iVar7 < 0x38);
    iVar8 = 0;
    do {
      iVar7 = 0;
      pcVar4 = acStack_41;
      do {
        pcVar4 = pcVar4 + 1;
        iVar6 = (uint)(byte)(&DAT_806757c8)[iVar8] + iVar7;
        if (iVar7 < 0x1c) {
          pcVar3 = local_78 + iVar6;
          if (0x1b < iVar6) {
LAB_800ced08:
            pcVar3 = acStack_94 + iVar6;
          }
        }
        else {
          pcVar3 = local_78 + iVar6;
          if (0x37 < iVar6) goto LAB_800ced08;
        }
        iVar7 = iVar7 + 1;
        *pcVar4 = *pcVar3;
      } while (iVar7 < 0x38);
      iVar7 = 0;
      do {
        if (acStack_41[(byte)(&DAT_806757d8)[iVar7]] != '\0') {
          pbVar5 = (byte *)(iVar8 * 8 + _DAT_8092679c + iVar7 / 6);
          *pbVar5 = *pbVar5 | (byte)((int)(&DAT_80723330)[iVar7 % 6] >> 2);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x30);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
  }
  return;
}


/* 0x800cede4 */

void FUN_800cede4(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;

  iVar4 = 8;
  if (param_2 == 0) {
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar4 = iVar4 + -1;
      *param_3 = bVar1;
      param_3 = param_3 + 1;
    } while (iVar4 != 0);
  }
  else {
    pbVar3 = param_3;
    do {
      *pbVar3 = 0;
      iVar4 = iVar4 + -1;
      pbVar3 = pbVar3 + 1;
    } while (iVar4 != 0);
    iVar9 = 0;
    iVar8 = 0x80;
    iVar4 = param_2;
    do {
      iVar5 = 8;
      pbVar7 = (byte *)(iVar4 + (uint)(*param_1 >> 4) * 8);
      pbVar6 = (byte *)(param_2 + iVar8 + (*param_1 & 0xf) * 8);
      pbVar3 = param_3;
      do {
        bVar1 = *pbVar7;
        bVar2 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
        iVar5 = iVar5 + -1;
        *pbVar3 = *pbVar3 | bVar1 | bVar2;
        pbVar3 = pbVar3 + 1;
      } while (iVar5 != 0);
      iVar8 = iVar8 + 0x100;
      iVar4 = iVar4 + 0x100;
      iVar9 = iVar9 + 2;
      param_1 = param_1 + 1;
    } while (iVar9 < 0x10);
  }
  return;
}


/* 0x800ceea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ceea8(uint param_1,uint *param_2)

{
  uint uVar1;

  if ((param_1 & 1) == 0) {
    uVar1 = FUN_800cf024(param_2[1],_DAT_8092679c + param_1 * 8);
    *param_2 = *param_2 ^ uVar1;
  }
  else {
    uVar1 = FUN_800cf024(*param_2,_DAT_8092679c + param_1 * 8);
    param_2[1] = param_2[1] ^ uVar1;
  }
  return;
}


/* 0x800cef28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800cef28(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = 0;
  FUN_800cede4(param_1,_DAT_80926794,&local_18);
  do {
    FUN_800ceea8(iVar2,&local_18);
    uVar1 = local_18;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  local_18 = local_14;
  local_14 = uVar1;
  FUN_800cede4(&local_18,_DAT_80926798,param_1);
  return;
}


/* 0x800cefa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800cefa8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  FUN_800cede4(param_1,_DAT_80926794,&local_18);
  uVar1 = local_18;
  iVar2 = 0xf;
  local_18 = local_14;
  local_14 = uVar1;
  do {
    FUN_800ceea8(iVar2,&local_18);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_800cede4(&local_18,_DAT_80926798,param_1);
  return;
}


/* 0x800cf024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800cf024(uint param_1,byte *param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 1;
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  return *(uint *)((((uint)*param_2 ^ uVar1 >> 0x1a) & 0x3f) * 4 + _DAT_80926790) |
         *(uint *)((((uint)param_2[1] ^ uVar1 >> 0x16) & 0x3f) * 4 + _DAT_80926790 + 0x100) |
         *(uint *)((((uint)param_2[2] ^ uVar1 >> 0x12) & 0x3f) * 4 + _DAT_80926790 + 0x200) |
         *(uint *)((((uint)param_2[3] ^ uVar1 >> 0xe) & 0x3f) * 4 + _DAT_80926790 + 0x300) |
         *(uint *)((((uint)param_2[4] ^ uVar1 >> 10) & 0x3f) * 4 + _DAT_80926790 + 0x400) |
         *(uint *)((((uint)param_2[5] ^ uVar1 >> 6) & 0x3f) * 4 + _DAT_80926790 + 0x500) |
         *(uint *)((((uint)param_2[6] ^ uVar1 >> 2) & 0x3f) * 4 + _DAT_80926790 + 0x600) |
         *(uint *)((((uint)param_2[7] ^ (param_1 >> 0x1f | param_1 << 1)) & 0x3f) * 4 +
                   _DAT_80926790 + 0x700);
}


/* 0x800cf170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800cf170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,int param_7,undefined4 param_8,undefined4 param_9,
                int param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x6c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805e5050(iVar1,0,0x6c);
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(int *)(iVar1 + 0x18) = _DAT_809267b0;
  *(undefined4 *)(iVar1 + 0x24) = param_1;
  *(undefined4 *)(iVar1 + 0x28) = param_2;
  _DAT_809267b0 = _DAT_809267b0 + 1;
  if (param_13 == 0) {
    *(undefined4 *)(iVar1 + 0x2c) = param_3;
    *(undefined4 *)(iVar1 + 0x38) = param_4;
    *(undefined4 *)(iVar1 + 0x40) = param_5;
    *(int *)(iVar1 + 0x44) = param_6;
    *(int *)(iVar1 + 0x48) = param_7;
    *(undefined4 *)(iVar1 + 0x4c) = param_8;
    *(undefined4 *)(iVar1 + 0x50) = param_9;
    *(int *)(iVar1 + 0x54) = param_10;
  }
  else {
    uVar2 = FUN_800c3dd4(param_3);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    if (*(int *)(iVar1 + 0x2c) == 0) {
LAB_800cf32c:
      if (iVar1 == 0) {
        return 0;
      }
      FUN_800c7f30(iVar1);
      FUN_805f84f8(iVar1);
      return 0;
    }
    uVar2 = FUN_800c3dd4(param_4);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    if (*(int *)(iVar1 + 0x38) == 0) goto LAB_800cf32c;
    uVar2 = FUN_800c3dd4(param_5);
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    if (*(int *)(iVar1 + 0x40) == 0) goto LAB_800cf32c;
    if (param_6 == 0) {
      uVar2 = FUN_800c3ad0(0,0);
    }
    else {
      uVar2 = FUN_800c3dd4(param_6);
    }
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    if (*(int *)(iVar1 + 0x44) == 0) goto LAB_800cf32c;
    if (param_7 != 0) {
      uVar2 = FUN_800c3dd4(param_7);
      *(undefined4 *)(iVar1 + 0x48) = uVar2;
      if (*(int *)(iVar1 + 0x48) == 0) goto LAB_800cf32c;
      *(undefined4 *)(iVar1 + 0x4c) = param_8;
      *(undefined4 *)(iVar1 + 0x50) = param_9;
    }
    if (param_10 == 0) goto LAB_800cf318;
    uVar2 = FUN_800c3dd4(param_10);
    *(undefined4 *)(iVar1 + 0x54) = uVar2;
    if (*(int *)(iVar1 + 0x54) == 0) goto LAB_800cf32c;
  }
  *(undefined4 *)(iVar1 + 0x58) = param_11;
  *(undefined4 *)(iVar1 + 0x5c) = param_12;
LAB_800cf318:
  *(int *)(iVar1 + 8) = param_13;
  return iVar1;
}


/* 0x800cf400 */

undefined4 FUN_800cf400(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    if (param_1[1] == 0) {
      return 0;
    }
    if (param_2[1] == 0) {
      return 0;
    }
    uVar7 = *param_1;
    iVar6 = param_1[1];
    pcVar2 = (char *)*param_2;
    iVar5 = param_2[1];
    if (iVar5 < 1) {
      return 0;
    }
    do {
      iVar4 = 1;
      if (iVar5 < iVar6) {
        return 0;
      }
      pcVar3 = pcVar2;
      if (1 < iVar5) {
        while (((pcVar3 = pcVar3 + 1, *pcVar3 != ' ' && (*pcVar3 != '\t')) && (*pcVar3 != '\r'))) {
          if ((*pcVar3 == '\v') || (iVar4 = iVar4 + 1, iVar5 <= iVar4)) break;
        }
      }
      if ((iVar4 == iVar6) && (iVar1 = FUN_805e4e60(uVar7,pcVar2,iVar4), iVar1 == 0)) {
        return 1;
      }
      iVar5 = (iVar5 - iVar4) + -1;
      pcVar2 = pcVar3 + 1;
    } while (0 < iVar5);
  }
  return 0;
}


/* 0x800cf540 */

undefined4 FUN_800cf540(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_120 [256];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 auStack_18 [8];

  if (param_1 != (int *)0x0) {
    local_20 = 0x20;
    local_1f = 9;
    local_1e = 0xd;
    local_1d = 0xb;
    local_1c = 0;
    pcVar3 = (char *)*param_1;
    if ((((*pcVar3 != ' ') && (*pcVar3 != '\t')) && (*pcVar3 != '\r')) &&
       (((*pcVar3 != '\v' && (iVar1 = param_1[1], pcVar3[iVar1 + -1] != ' ')) &&
        ((pcVar3[iVar1 + -1] != '\t' &&
         ((pcVar3[iVar1 + -1] != '\r' && (pcVar3[iVar1 + -1] != '\v')))))))) {
      iVar1 = 1;
      if (1 < param_1[1] + -2) {
        do {
          pcVar3 = pcVar3 + 1;
          if ((((*pcVar3 == ' ') || (*pcVar3 == '\t')) || (*pcVar3 == '\r')) || (*pcVar3 == '\v')) {
            iVar2 = iVar1 + *param_1;
            if (*(char *)(iVar2 + 1) == ' ') {
              return 0;
            }
            if (*(char *)(iVar2 + 1) == '\t') {
              return 0;
            }
            if (*(char *)(iVar2 + 1) == '\r') {
              return 0;
            }
            if (*(char *)(iVar2 + 1) == '\v') {
              return 0;
            }
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_1[1] + -2);
      }
      FUN_805e4eb0(auStack_120,*param_1,param_1[1]);
      auStack_120[param_1[1]] = 0;
      iVar1 = FUN_805e57b0(auStack_120,&local_20,auStack_18);
      while (iVar2 = FUN_800c42fc(iVar1), iVar2 != 0) {
        iVar1 = FUN_800cf744(iVar2);
        if (iVar1 == 0) {
          FUN_800c4ce0(iVar2);
          return 0;
        }
        iVar1 = FUN_805e57b0(0,&local_20,auStack_18);
        if (iVar1 == 0) {
          return 1;
        }
        FUN_800c4ce0(iVar2);
      }
    }
  }
  return 0;
}


/* 0x800cf744 */

undefined4 FUN_800cf744(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char local_40 [4];
  char local_3c [4];
  char local_38;
  char local_37;
  char local_36;
  char local_30 [4];
  char local_2c [4];
  char local_28 [4];
  char local_24 [4];
  char local_20;
  char local_1f;

  uVar1 = FUN_800c42fc(s_1_2_3_4_5_6_7_8_9_10_80723370);
  local_40[0] = s_comMgrAddr_80723388[0];
  local_40[1] = s_comMgrAddr_80723388[1];
  local_40[2] = s_comMgrAddr_80723388[2];
  local_40[3] = s_comMgrAddr_80723388[3];
  local_3c[0] = s_comMgrAddr_80723388[4];
  local_3c[1] = s_comMgrAddr_80723388[5];
  local_3c[2] = s_comMgrAddr_80723388[6];
  local_3c[3] = s_comMgrAddr_80723388[7];
  local_38 = s_comMgrAddr_80723388[8];
  local_37 = s_comMgrAddr_80723388[9];
  local_36 = s_comMgrAddr_80723388[10];
  local_30[0] = s_oldTrap_80723394[0];
  local_30[1] = s_oldTrap_80723394[1];
  local_30[2] = s_oldTrap_80723394[2];
  local_30[3] = s_oldTrap_80723394[3];
  local_2c[0] = s_oldTrap_80723394[4];
  local_2c[1] = s_oldTrap_80723394[5];
  local_2c[2] = s_oldTrap_80723394[6];
  local_2c[3] = s_oldTrap_80723394[7];
  local_28[0] = s_stacktrap_8072339c[0];
  local_28[1] = s_stacktrap_8072339c[1];
  local_28[2] = s_stacktrap_8072339c[2];
  local_28[3] = s_stacktrap_8072339c[3];
  local_24[0] = s_stacktrap_8072339c[4];
  local_24[1] = s_stacktrap_8072339c[5];
  local_24[2] = s_stacktrap_8072339c[6];
  local_24[3] = s_stacktrap_8072339c[7];
  local_20 = s_stacktrap_8072339c[8];
  local_1f = s_stacktrap_8072339c[9];
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = 0;
    if (0 < (int)param_1[1]) {
      pcVar3 = (char *)*param_1;
      do {
        if (*pcVar3 == ' ') {
          return 0;
        }
        if (*pcVar3 == '\t') {
          return 0;
        }
        if (*pcVar3 == '\r') {
          return 0;
        }
        if (*pcVar3 == '\v') {
          return 0;
        }
        iVar4 = iVar4 + 1;
        pcVar3 = pcVar3 + 1;
      } while (iVar4 < (int)param_1[1]);
    }
    iVar4 = FUN_800cf400(param_1,uVar1);
    if (iVar4 == 0) {
      iVar4 = FUN_805e5490(local_30);
      if ((int)param_1[1] < iVar4) goto LAB_800cf930;
      uVar2 = FUN_805e5490(local_30);
      iVar4 = FUN_805e4e60(local_30,*param_1,uVar2);
      if (iVar4 != 0) {
        iVar4 = FUN_805e5490(local_28);
        if ((int)param_1[1] < iVar4) goto LAB_800cf930;
        uVar2 = FUN_805e5490(local_28);
        iVar4 = FUN_805e4e60(local_28,*param_1,uVar2);
        if (iVar4 != 0) {
          iVar4 = FUN_805e5490(local_40);
          if ((int)param_1[1] < iVar4) {
LAB_800cf930:
            FUN_800c4ce0(uVar1);
            return 1;
          }
          uVar2 = FUN_805e5490(local_40);
          iVar4 = FUN_805e4e60(local_40,*param_1,uVar2);
          if (iVar4 != 0) goto LAB_800cf930;
        }
      }
    }
    FUN_800c4ce0(uVar1);
  }
  return 0;
}


/* 0x800cf970 */

void FUN_800cf970(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined *puVar11;
  char *pcVar12;
  uint uVar13;
  int iVar14;

  uVar13 = 0;
  bVar2 = true;
  bVar4 = false;
  uVar5 = FUN_805e5490(s__807233b8);
  iVar14 = 1;
  uVar6 = FUN_805e5490(param_2);
  if (uVar6 < 0x51) {
    while( true ) {
      uVar7 = FUN_805e5490(param_2);
      pcVar12 = (char *)(param_1 + uVar13);
      if (((0xef < uVar7) || (iVar8 = FUN_805e5490(pcVar12), iVar8 == 0)) || (bVar4)) break;
      cVar1 = *pcVar12;
      for (; (cVar1 == ' ' && (uVar7 = FUN_805e5490(param_1), uVar13 < uVar7)); uVar13 = uVar13 + 1)
      {
        pcVar12 = pcVar12 + 1;
        cVar1 = *pcVar12;
      }
      iVar8 = FUN_805e5490(param_2);
      if ((iVar8 + 0x51U < 0xf0) && (iVar8 = FUN_805e5490(param_1 + uVar13), 0x50 < uVar6 + iVar8))
      {
        bVar3 = false;
        for (uVar7 = 0x50 - uVar6; uVar6 < uVar7; uVar7 = uVar7 - 1) {
          if (*(char *)(param_1 + uVar13 + uVar7) == ' ') {
            if (!bVar2) {
              FUN_805e5090(param_2,s__807233c8);
            }
            FUN_805e54c0(param_2,param_1 + uVar13,uVar7);
            uVar13 = uVar13 + uVar7 + 1;
            FUN_805e5090(param_2,&DAT_807233d8);
            iVar14 = iVar14 + 1;
            bVar3 = true;
            uVar6 = uVar5;
            break;
          }
        }
        if (bVar3) {
          bVar2 = false;
        }
        else {
          if (!bVar2) {
            FUN_805e5090(param_2,s__807233dc);
          }
          FUN_805e54c0(param_2,param_1 + uVar13,0x50 - uVar6);
          FUN_805e5090(param_2,&DAT_807233ec);
          iVar14 = iVar14 + 1;
          uVar13 = uVar13 - (uVar6 - 0x50);
          uVar6 = uVar5;
LAB_800cfbb4:
          bVar2 = false;
        }
      }
      else {
        bVar4 = true;
        iVar8 = FUN_805e5490(param_2);
        if (uVar6 + 2 < 0xf0U - iVar8) {
          if (!bVar2) {
            FUN_805e5090(param_2,s__807233f0);
          }
          iVar8 = FUN_805e5490(param_2);
          FUN_805e54c0(param_2,param_1 + uVar13,0xef - iVar8);
          goto LAB_800cfbb4;
        }
        bVar2 = false;
      }
    }
    if (iVar14 - 2U < 2) {
      iVar8 = FUN_805e5490(param_2);
      iVar9 = FUN_805e5490(&DAT_80723400);
      if (iVar8 + iVar9 + 2U < 0xef) {
        iVar8 = FUN_805e5490(param_2);
        puVar10 = &DAT_80723404;
        puVar11 = &DAT_8072340c;
        iVar8 = param_2 + iVar8;
      }
      else {
        iVar8 = FUN_805e5490(&DAT_80723410);
        iVar8 = (param_2 + 0xee) - iVar8;
        puVar10 = &DAT_80723414;
        puVar11 = &DAT_8072341c;
      }
      FUN_805f2cf0(iVar8,puVar10,puVar11,iVar14);
    }
    *(undefined1 *)(param_2 + 0xef) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x50) = 0;
  }
  return;
}


/* 0x800cfc80 */

void FUN_800cfc80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_800d0370(param_1,param_2,param_4,param_3,0,0);
  return;
}


/* 0x800cfcb0 */

undefined4 FUN_800cfcb0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4);
}


/* 0x800cfcf0 */

undefined4 FUN_800cfcf0(int param_1,int param_2)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  switch(*(char *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 3) + -1) {
  case '\0':
    pcVar1 = (char *)0x80723420;
    break;
  case '\x01':
    pcVar1 = (char *)0x80723428;
    break;
  case '\x02':
    pcVar1 = (char *)0x80723430;
    break;
  case '\x03':
    pcVar1 = (char *)0x8072342c;
    break;
  case '\x04':
    pcVar1 = (char *)0x80723438;
    break;
  case '\x05':
    pcVar1 = s_system_8072343c;
    break;
  case '\x06':
    pcVar1 = s_chassis_80723444;
    break;
  case '\a':
    pcVar1 = s_console_8072344c;
    break;
  case '\b':
    pcVar1 = s_ports_80723454;
    break;
  case '\t':
    pcVar1 = (char *)0x8072345c;
    break;
  case '\n':
    pcVar1 = s_download_80723464;
    break;
  case '\v':
    pcVar1 = (char *)0x80723470;
    break;
  case '\f':
    pcVar1 = s_telnet_80723474;
    break;
  case '\r':
    pcVar1 = s_timep_8072347c;
    break;
  case '\x0e':
    pcVar1 = (char *)0x80723484;
    break;
  case '\x0f':
    pcVar1 = s_Xmodem_80723498;
    break;
  case '\x10':
    pcVar1 = s_update_8072348c;
    break;
  case '\x11':
  case '\x17':
    pcVar1 = (char *)0x807235f4;
    FUN_800edcbc(s_rmon_log_c_807235e8,0x1dd,0x102,PTR_s_internal_error_8072c904);
    break;
  case '\x12':
    pcVar1 = (char *)0x80723494;
    break;
  case '\x13':
    pcVar1 = s_testmode_807234a0;
    break;
  case '\x14':
    pcVar1 = s_system_807234ac;
    break;
  case '\x15':
    pcVar1 = (char *)0x807234b4;
    break;
  case '\x16':
    pcVar1 = (char *)0x807234bc;
    break;
  case '\x18':
    pcVar1 = (char *)0x807234c4;
    break;
  case '\x19':
    pcVar1 = (char *)0x807234cc;
    break;
  case '\x1a':
    pcVar1 = (char *)0x807234d0;
    break;
  case '\x1b':
    pcVar1 = s_fault_807234d8;
    break;
  case '\x1c':
    pcVar1 = s_ldbal_807234e0;
    break;
  case '\x1d':
    pcVar1 = (char *)0x807234ec;
    break;
  case '\x1e':
    pcVar1 = (char *)0x807234f4;
    break;
  case '\x1f':
    pcVar1 = (char *)0x807234e8;
    break;
  case ' ':
    pcVar1 = (char *)0x807234fc;
    break;
  case '!':
    pcVar1 = (char *)0x80723504;
    break;
  case '\"':
    pcVar1 = s_stack_8072350c;
    break;
  case '#':
    pcVar1 = (char *)0x80723514;
    break;
  case '$':
    pcVar1 = (char *)0x80723518;
    break;
  case '%':
    pcVar1 = (char *)0x80723520;
    break;
  case '&':
    pcVar1 = (char *)0x80723528;
    break;
  case '\'':
    pcVar1 = (char *)0x8072352c;
    break;
  case '(':
    pcVar1 = s_tacacs_80723534;
    break;
  case ')':
    pcVar1 = s_radius_8072353c;
    break;
  case '*':
    pcVar1 = (char *)0x80723548;
    break;
  case '+':
    pcVar1 = s_NETINET_8072354c;
    break;
  case ',':
    pcVar1 = (char *)0x80723560;
    break;
  case '-':
    pcVar1 = (char *)0x80723574;
    break;
  case '.':
    pcVar1 = (char *)0x80723568;
    break;
  case '/':
    pcVar1 = s_IpAddrMgr_80723554;
    break;
  case '0':
    pcVar1 = s_MacAuth_8072356c;
    break;
  case '1':
    pcVar1 = (char *)0x80723544;
    break;
  case '2':
    pcVar1 = (char *)0x8072357c;
    break;
  case '3':
    pcVar1 = s_maclock_80723580;
    break;
  case '4':
    pcVar1 = (char *)0x807235a8;
    break;
  case '5':
    pcVar1 = s_inst_mon_8072359c;
    break;
  case '6':
    pcVar1 = (char *)0x80723588;
    break;
  case '7':
    pcVar1 = s_dhcp_snoop_80723590;
    break;
  case '8':
    pcVar1 = (char *)0x807235bc;
    break;
  case '9':
    pcVar1 = s_connfilt_807235ac;
    break;
  case ':':
    pcVar1 = (char *)0x807235b8;
    break;
  case ';':
    pcVar1 = s_IPLOCK_807235c4;
    break;
  case '<':
    pcVar1 = s_loop_protect_807235cc;
    break;
  case '=':
    pcVar1 = s_arp_protect_807235dc;
  }
  if (param_2 == 0) {
    param_2 = FUN_800cfcb0(param_1);
  }
  FUN_800d0370(pcVar1,param_1,param_2,0,0,0);
  return 0;
}

