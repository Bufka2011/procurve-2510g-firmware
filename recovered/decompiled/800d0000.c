/* Ghidra pseudocode, grouped by entry address. */

/* 0x800d0184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d0184(int param_1,undefined1 *param_2,ushort param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined1 auStack_130 [120];
  undefined1 auStack_b8 [120];
  char acStack_40 [24];
  undefined1 auStack_28 [16];

  if ((_DAT_8091d3dc < 2 || param_3 == 0) || (0x40 < param_3)) goto LAB_800d02e4;
  if ((param_2 == (undefined1 *)0x0) && (piVar3 = (int *)(param_1 * 4 + -0x7f6974f0), *piVar3 != 0))
  {
    param_2 = *(undefined1 **)(*piVar3 + 4);
    puVar4 = &DAT_807235f8;
  }
  else {
    puVar4 = &DAT_807235fc;
  }
  FUN_805f2cf0(auStack_b8,puVar4,param_2);
  FUN_800ac80c(param_3,auStack_28);
  iVar1 = FUN_805e5490(auStack_b8);
  iVar2 = FUN_805e5490(auStack_28);
  if (iVar1 + iVar2 < 0x37) {
    pcVar5 = s__s___s_80723600;
LAB_800d02b0:
    FUN_805f2cf0(auStack_130,pcVar5,auStack_28,auStack_b8);
  }
  else {
    pcVar5 = acStack_40;
    if (3 < 0x36 - iVar1) {
      FUN_805f2cf0(pcVar5,s__s_d_s_80723608,&DAT_80723610,0x36 - iVar1,s_s___s_80723614);
      goto LAB_800d02b0;
    }
    FUN_805f2cf0(auStack_130,&DAT_8072361c,auStack_b8);
  }
  param_2 = auStack_130;
LAB_800d02e4:
  FUN_800cfcf0(param_1,param_2);
  return 0;
}


/* 0x800d0310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d0310(void)

{
  int iVar1;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x20;
    FUN_800ecd04(iVar1,0);
    FUN_800f067c(_DAT_8091d458,iVar1,0xffffffff);
    FUN_800ee3fc(0xfa);
  }
  return;
}


/* 0x800d0370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800d0370(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  ushort uVar8;
  undefined4 uVar9;
  undefined1 auStack_188 [248];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [72];
  undefined4 local_30 [2];

  uVar9 = 0;
  iVar1 = FUN_80100f8c();
  if (iVar1 == 5) {
    uVar9 = 0;
  }
  else {
    piVar7 = (int *)(param_2 * 4 + -0x7f6974f0);
    if (*piVar7 == 0) {
      FUN_805f2cf0(auStack_78,s_rmon_log_event_with_prefix__unit_80723620,param_2);
      FUN_800edcbc(s_rmon_log_c_80723664,0x284,0x102,PTR_s_internal_error_8072c904);
      uVar9 = 4;
    }
    else {
      FUN_80604a5c(auStack_188,0xf2);
      if (param_4 == 0) {
        param_4 = (uint)*(byte *)(*piVar7 + 2);
      }
      if (5 < param_4) {
        param_4 = 1;
        uVar9 = 2;
      }
      local_30[0] = FUN_80405e80(0);
      FUN_80406340(local_30,auStack_90);
      FUN_80408034(auStack_188,0xf0,s__c__s__s__80723670,s_empty_80675a30[param_4 * 8],auStack_90,
                   param_1);
      iVar1 = FUN_805e5490(param_3);
      iVar2 = FUN_805e5490(auStack_188);
      if ((uint)(iVar1 + iVar2) < 0x51) {
        FUN_805e5090(auStack_188,param_3);
      }
      else {
        FUN_800cf970(param_3,auStack_188);
      }
      iVar1 = FUN_800e8c14(0);
      if (iVar1 == 0) {
        FUN_805f2cf0(auStack_188,s__c__s__s__Unable_to_allocate_mes_8072367c,0x57,auStack_90,
                     &DAT_807236a8);
        FUN_80101f68(auStack_188);
        uVar9 = 3;
      }
      else {
        *(undefined4 *)(iVar1 + 0x38) = 0x2000018;
        if (param_5 == 0 || param_6 == 0) {
          uVar6 = 4;
        }
        else {
          uVar6 = 6;
        }
        FUN_800ecd04(iVar1,uVar6);
        piVar7 = (int *)FUN_800ecd24(iVar1,0,4);
        *piVar7 = param_2;
        iVar2 = FUN_805e5490(auStack_188);
        uVar6 = FUN_800ecd24(iVar1,1,iVar2 + 1);
        FUN_805e52d0(uVar6,auStack_188);
        puVar3 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
        *puVar3 = (char)param_4;
        if (param_3 == 0) {
          puVar3 = (undefined1 *)FUN_800ecd24(iVar1,3,1);
          *puVar3 = 0;
        }
        else {
          puVar3 = (undefined1 *)FUN_800ecd24(iVar1,3,1);
          *puVar3 = 1;
        }
        if (param_5 != 0 && param_6 != 0) {
          piVar7 = (int *)FUN_800ecd24(iVar1,4,4);
          *piVar7 = param_5;
          piVar7 = (int *)FUN_800ecd24(iVar1,5,4);
          *piVar7 = param_6;
        }
        if (DAT_807233b4 == 0) {
          DAT_807233b4 = FUN_80611ff8(9);
        }
        FUN_80621c94(DAT_807233b4,0xffffffff);
        iVar4 = FUN_800f0888(_DAT_8091d45c);
        iVar2 = DAT_807233b4;
        if (iVar4 == 0) {
          uVar5 = (uint)DAT_807233b0;
          _DAT_809267d0 = 1;
          DAT_807233b0 = DAT_807233b0 + 1;
          *(int *)(uVar5 * 4 + -0x7f6d9828) = iVar1;
          FUN_80621a38(iVar2);
        }
        else {
          if (_DAT_809267d0 == 0) {
            FUN_80621a38(DAT_807233b4);
          }
          else {
            _DAT_809267d0 = 0;
            uVar8 = 0;
            FUN_80621a38(DAT_807233b4);
            uVar5 = 0;
            if (DAT_807233b0 != 0) {
              do {
                FUN_800f067c(_DAT_8091d45c,*(undefined4 *)(uVar5 * 4 + -0x7f6d9828),0xffffffff);
                uVar8 = uVar8 + 1;
                uVar5 = (uint)uVar8;
              } while (uVar8 < DAT_807233b0);
            }
          }
          FUN_800f067c(_DAT_8091d45c,iVar1,0xffffffff);
        }
      }
    }
  }
  return uVar9;
}


/* 0x800d0774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d0774(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_2c;
  undefined4 local_28;
  undefined4 local_18;
  undefined1 auStack_14 [4];

  _DAT_8091d45c = FUN_800effe8(s_SnmpEvt_807236ac);
  _DAT_8091d458 = FUN_800effe8(s_SnmpCtrl_807236b4);
  uVar1 = 0xfffffc19;
  uVar3 = 1;
  do {
    if (499 < uVar1) {
      FUN_805e5050(&local_40,0,0x30);
      local_38 = 4;
      piVar2 = (int *)(uVar3 * 4 + -0x7f6974f0);
      local_40 = uVar3;
      if (*piVar2 == 0) {
        local_3c = FUN_800c42fc(&DAT_807236c0);
      }
      else {
        local_3c = FUN_800c3c54(*(undefined4 *)(*piVar2 + 4));
      }
      if (local_3c != 0) {
        local_34 = FUN_800c42fc(s_public_807236c4);
        if (local_34 != 0) {
          local_2c = FUN_800c42fc(&DAT_807236cc);
          if (local_2c != 0) {
            local_28 = 1;
            local_18 = 0xffffffff;
            FUN_805e5050(auStack_14,0xff,2);
            FUN_803bfed4(&local_40,0,0);
            goto LAB_800d08c4;
          }
          FUN_800c4ce0(local_34);
        }
        FUN_800c4ce0(local_3c);
      }
      break;
    }
LAB_800d08c4:
    uVar4 = uVar3 + 1;
    uVar1 = uVar3 - 999;
    uVar3 = uVar4;
  } while (uVar4 < 2000);
  if (DAT_807233b4 == 0) {
    DAT_807233b4 = FUN_80611ff8(9);
  }
  FUN_800f4ddc(DAT_807233b4,s_SNMP_rmon_queued_log_events_semI_807236d0,0);
  return;
}


/* 0x800d0920 */

void FUN_800d0920(ushort *param_1)

{
  char cVar1;

  cVar1 = *(char *)((int)param_1 + 3);
  while (cVar1 != '\0') {
    *(ushort **)(((int)((uint)*param_1 << 0x10) >> 0xe) + -0x7f6974f0) = param_1;
    cVar1 = *(char *)((int)param_1 + 0xb);
    param_1 = param_1 + 4;
  }
  return;
}


/* 0x800d0960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d0960(void)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;

  FUN_800d0920(&DAT_80675b60);
  FUN_805e5050(0x8096aac0,0,0x7a8);
  FUN_805e5050(0x8096b270,0,0x610);
  FUN_805e5050(0x8096b970,0,0x55c);
  FUN_805e5050(0x8096b8a0,0,0xc4);
  FUN_804037bc(0x8096b880);
  FUN_804037bc(0x8096b890);
  FUN_804037bc(0x8096aaa0);
  FUN_80403104(0x8096bed0,0x30);
  FUN_804037bc(0x8096aab0);
  _DAT_8096bed8 = 0;
  for (local_10 = 0x31; local_10 < 0x61; local_10 = local_10 + 1) {
    if (local_10 < 0x31) {
      iVar2 = 0;
    }
    else {
      iVar2 = local_10 + -0x30;
    }
    FUN_80163830(local_10 * 0x10 + -0x7f694d90,iVar2);
  }
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    *(undefined4 *)(local_10 * 0x28 + -0x7f695540) = 0;
  }
  _DAT_8091d468 = FUN_80611ff8(9);
  if (_DAT_8091d468 == 0) {
    FUN_800edcbc(s_pmgr_init_c_80723e58,0xe3,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d468,s_LPMGR_data_semaphore_80723e64,0);
  _DAT_8091d460 = FUN_80611ff8(9);
  if (_DAT_8091d460 == 0) {
    FUN_800edcbc(s_pmgr_init_c_80723e7c,0xe9,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d460,s_LPMGR_DYNAM_semaphore_80723e88,0);
  uVar1 = FUN_800f2fb0(0x7c);
  FUN_800efb20(s_LpmgrCtrl_80723ea0,FUN_800d0e40,uVar1);
  _DAT_8096aa50 = FUN_800effe8(s_LpmgrCtrl_80723eac);
  _DAT_8096aa54 = FUN_800effe8(s_VlsCtrl_80723eb8);
  DAT_8079789b = 3;
  _DAT_8096aa60 = FUN_800effe8(s_MstpCtrl_80723ec0);
  _DAT_8096aa58 = FUN_800effe8(s_AdMgrCtrl_80723ecc);
  _DAT_8096aa5c = FUN_800effe8(s_PpmgrCtrl_80723ed8);
  _DAT_8096aa64 = FUN_800effe8(s_SnmpCtrl_80723ee4);
  _DAT_8096aa7c = FUN_800effe8(s_PORTSECMCtrl_80723ef0);
  _DAT_8096aa74 = FUN_800effe8(s_WebAuth_80723f00);
  _DAT_8096aa78 = FUN_800effe8(s_8021xCtrl_80723f08);
  _DAT_8096aa68 = FUN_800effe8(s_LACPCtrl_80723f14);
  _DAT_8096aa6c = FUN_800effe8(s_GvrpCtrl_80723f20);
  _DAT_8096aa70 = FUN_800effe8(s_DiscCtrl_80723f2c);
  _DAT_8096aa80 = FUN_800effe8(s_CdpCtrl_80723f38);
  _DAT_8096aa84 = FUN_800effe8(s_lldpCtrl_80723f40);
  _DAT_8096aa88 = FUN_800effe8(s_LoopPCtrl_80723f4c);
  FUN_800d6ad4();
  _DAT_8096aa90 = FUN_800f2304();
  if (_DAT_8096aa90 == 0) {
    FUN_800edcbc(s_pmgr_init_c_80723f58,0x163,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8096aa8c = FUN_800ea738(0x24,0x30,0,0,s_lpmgrDisablLogicalPort_80723f64);
  if (_DAT_8096aa8c == 0) {
    FUN_800edcbc(s_pmgr_init_c_80723f7c,0x16c,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8096aa98 = 0;
  _DAT_8096aa94 = 0;
  return;
}


/* 0x800d0e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d0e40(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  short sVar11;
  short *psVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar12;
  ushort local_88;
  int local_84;
  int local_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [80];
  undefined4 local_18;
  undefined4 local_14;

  uVar3 = *(uint *)(param_1 + 0x38);
  if (uVar3 < 0x8200034) {
    if (0x820002f < uVar3) {
      FUN_800d2e54(param_1);
      return 0;
    }
    if (uVar3 == 0x8200005) {
      uVar9 = FUN_800ece90(param_1,1);
      puVar10 = (undefined4 *)FUN_800ece90(param_1,2);
      local_18 = *puVar10;
      FUN_800dd914(uVar9,local_18);
      FUN_800e8ac4(param_1);
      return 0;
    }
    if (uVar3 < 0x8200006) {
      if (uVar3 == 0x2200013) {
        FUN_800d407c(param_1);
        return 0;
      }
      if (uVar3 < 0x2200014) {
        if (uVar3 == 0x2200012) {
          FUN_800d32c4(param_1);
          return 0;
        }
      }
      else if (uVar3 == 0x2200024) {
        puVar7 = (ushort *)FUN_800ece90(param_1,1);
        uVar1 = *puVar7;
        FUN_805f2cf0(auStack_78,&DAT_80723f94,uVar1 + 0x30);
        FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_78,6);
        FUN_801363d4(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_78,6);
        FUN_80133474(uVar1 + 0x30);
        FUN_8012f35c();
        FUN_800daffc(uVar1);
        FUN_800e8ac4(param_1);
        return 0;
      }
    }
    else {
      if (uVar3 == 0x8200020) {
        FUN_800d4504(param_1);
        return 0;
      }
      if (uVar3 < 0x8200021) {
        if (uVar3 == 0x8200016) {
          puVar10 = (undefined4 *)FUN_800ece90(param_1,1);
          local_14 = *puVar10;
          for (local_88 = 1; local_88 < 0x31; local_88 = local_88 + 1) {
            FUN_800da9d4(local_88);
          }
          FUN_802b52cc(local_14);
          FUN_800dcad0();
          return 0;
        }
      }
      else if (uVar3 < 0x8200023) {
        FUN_800d471c(param_1);
        return 0;
      }
    }
  }
  else {
    if (uVar3 == 0x82000a3) {
      FUN_800da034(param_1);
      return 0;
    }
    if (uVar3 < 0x82000a4) {
      if (uVar3 == 0x8200080) {
        FUN_800d471c(param_1);
        return 0;
      }
      if (uVar3 < 0x8200081) {
        if (uVar3 == 0x8200034) {
          iVar4 = FUN_800f0888(_DAT_8096aa58);
          if (iVar4 == 0) {
            return 0;
          }
          FUN_800f06d4(_DAT_8096aa58,param_1);
          return 0;
        }
      }
      else {
        if (uVar3 == 0x8200081) {
          FUN_800d32c4(param_1);
          return 0;
        }
        if (uVar3 == 0x82000a2) {
          FUN_800d9dbc(param_1);
          return 0;
        }
      }
    }
    else {
      if (uVar3 == 0x82200025) {
        puVar7 = (ushort *)FUN_800ece90(param_1,1);
        uVar1 = *puVar7;
        FUN_805f2cf0(auStack_78,&DAT_80723f90,uVar1 + 0x30);
        FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_78,6);
        FUN_801363d4(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_78,6);
        FUN_80133474(uVar1 + 0x30);
        FUN_8012f35c();
        FUN_800daffc(uVar1);
        FUN_800f0824(param_1);
        return 0;
      }
      if (uVar3 < 0x82200026) {
        if (uVar3 == 0x80200003) {
          puVar10 = (undefined4 *)FUN_800ece90(param_1,1);
          uVar9 = *puVar10;
          puVar10 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar9 = FUN_800dc288(uVar9);
          *puVar10 = uVar9;
          FUN_800f0824(param_1);
          return 0;
        }
        if (uVar3 == 0x80200004) {
          uVar9 = FUN_800ece90(param_1,1);
          FUN_800dc620(uVar9);
          FUN_803bed00();
          FUN_800f0824(param_1);
          return 0;
        }
      }
      else {
        if (uVar3 == 0x84200023) {
          puVar10 = (undefined4 *)FUN_800ece90(param_1,1);
          uVar12 = *puVar10;
          puVar5 = (uint *)FUN_800ece90(param_1,2);
          uVar9 = FUN_8011d0f0(*puVar5 & 0xffff);
          sVar11 = FUN_800dd548(uVar9);
          if (sVar11 != 0) {
            FUN_800dd678(sVar11 + 0x30,uVar12);
          }
          psVar6 = (short *)FUN_800ece90(param_1,1);
          *psVar6 = sVar11;
          FUN_800f0824(param_1);
          return 0;
        }
        if (uVar3 == 0x88200026) {
          piVar8 = (int *)FUN_800ece90(param_1,1);
          local_84 = *piVar8;
          local_80 = 2;
          for (; local_84 != 0; local_84 = local_84 + -1) {
            iVar4 = local_80 + 1;
            puVar7 = (ushort *)FUN_800ece90(param_1,local_80);
            uVar1 = *puVar7;
            local_80 = local_80 + 2;
            puVar7 = (ushort *)FUN_800ece90(param_1,iVar4);
            uVar2 = *puVar7;
            if ((((uVar1 != 0) && (uVar1 < 0x31)) && (uVar2 < 0x31)) &&
               ((uVar2 != *(ushort *)((uint)uVar1 * 0x28 + -0x7f695534) &&
                (uVar2 != *(ushort *)((uint)uVar1 * 0x28 + -0x7f695534))))) {
              if (*(short *)((uint)uVar1 * 0x28 + -0x7f695534) != 0) {
                FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80969148 + 4),
                             (uint)uVar1 * 0x10 + -0x7f694d90,
                             (uint)*(ushort *)((uint)uVar1 * 0x28 + -0x7f695534) * 0x10 +
                             -0x7f694a90);
                FUN_800cfcf0(0x18e,auStack_68);
              }
              if (uVar2 != 0) {
                FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80969144 + 4),
                             (uint)uVar1 * 0x10 + -0x7f694d90,(uint)uVar2 * 0x10 + -0x7f694a90);
                FUN_800cfcf0(0x18d,auStack_68);
              }
              FUN_800dbdf4(uVar1,uVar2);
            }
          }
          FUN_800dcad0();
          FUN_800f0824(param_1);
          return 0;
        }
      }
    }
  }
  if ((*(uint *)(param_1 + 0x38) & 0x80000000) == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    FUN_800f0824(param_1);
  }
  return 0;
}


/* 0x800d179c */

void FUN_800d179c(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int local_resc;

  iVar1 = FUN_800f0888(param_1);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      FUN_800e8ac4(param_4);
    }
  }
  else {
    local_resc = param_4;
    if (param_4 == 0) {
      local_resc = FUN_800e8e34();
      if (local_resc == 0) {
        return;
      }
      FUN_800ecd04(local_resc,1);
      puVar2 = (undefined2 *)FUN_800ecd24(local_resc,1,2);
      *puVar2 = param_2;
    }
    *(undefined4 *)(local_resc + 0x38) = param_3;
    FUN_800f06d4(param_1,local_resc);
  }
  return;
}


/* 0x800d1890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d1890(ushort param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar1 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  *(short *)((uint)uVar1 * 0x1c + -0x7f694690) = *(short *)((uint)uVar1 * 0x1c + -0x7f694690) + 1;
  uVar2 = FUN_800eee08(3);
  *(undefined4 *)((uint)uVar1 * 0x1c + -0x7f694680) = uVar2;
  uVar3 = FUN_800d52a0(param_1);
  iVar4 = *(int *)((uVar3 & 0xffff) * 0x10 + -0x7f694d84);
  *(int *)((uint)param_1 * 0x10 + -0x7f694d84) = iVar4;
  if (iVar4 == 1) {
    FUN_800d4c00(param_1,1,1);
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695538) = 1;
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69553c) = 1;
  }
  else if (iVar4 == 2) {
    FUN_800d4c00(param_1,0,2);
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695538) = 0;
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69553c) = 2;
  }
  FUN_800d51b0(0x8096aaa0,0x8096b890);
  FUN_804037fc(0x8096b880,0x8096b890);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d1b0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d1b0c(ushort param_1)

{
  ushort uVar1;

  uVar1 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  *(undefined4 *)((uint)param_1 * 0x10 + -0x7f694d84) = 0;
  *(short *)((uint)uVar1 * 0x1c + -0x7f694690) = *(short *)((uint)uVar1 * 0x1c + -0x7f694690) + -1;
  FUN_800d51b0(0x8096aaa0,0x8096b890);
  FUN_804037fc(0x8096b880,0x8096b890);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d1c34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d1c34(ushort param_1)

{
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [24];
  ushort local_18;
  undefined4 local_14;

  local_14 = 1;
  if (*(int *)((uint)param_1 * 0x10 + -0x7f694d84) == 0) {
    local_18 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
    if (local_18 != 0) {
      FUN_805f2cf0(auStack_30,s__s_in__s_80723f98,(uint)param_1 * 0x10 + -0x7f694d90,
                   (uint)local_18 * 0x10 + -0x7f694a90);
      if (*(short *)((uint)local_18 * 0x1c + -0x7f694690) == 0) {
        FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_80968c48 + 4),
                     (uint)local_18 * 0x10 + -0x7f694a90);
        FUN_800cfcf0(0x4e,auStack_80);
      }
      else {
        local_14 = 0;
      }
    }
  }
  else {
    local_14 = 2;
  }
  return local_14;
}


/* 0x800d1dac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d1dac(ushort param_1)

{
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [24];
  undefined4 local_18;
  ushort local_14;

  local_18 = 1;
  if (*(int *)((uint)param_1 * 0x10 + -0x7f694d84) == 0) {
    local_18 = 2;
  }
  else {
    local_14 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
    if (local_14 != 0) {
      if (*(short *)((uint)local_14 * 0x1c + -0x7f694690) == 1) {
        FUN_805f2cf0(auStack_30,s__s_in__s_80723fa4,(uint)param_1 * 0x10 + -0x7f694d90,
                     (uint)local_14 * 0x10 + -0x7f694a90);
        FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_80968c4c + 4),
                     (uint)local_14 * 0x10 + -0x7f694a90);
        FUN_800cfcf0(0x4f,auStack_80);
      }
      else {
        local_18 = 0;
      }
    }
  }
  return local_18;
}


/* 0x800d1f2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d1f2c(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uVar2;

  if (param_2 < 0x31) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_2 - 0x30;
  }
  if (*(int *)((uint)param_2 * 0x10 + -0x7f694d84) == 1) {
    uVar1 = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    FUN_8040372c(0x8096aaa0,param_2);
    *(undefined4 *)((uint)param_2 * 0x10 + -0x7f694d84) = 1;
    *(undefined4 *)((uint)param_1 * 0x10 + -0x7f694d84) = 1;
    FUN_800d51b0(0x8096aaa0,0x8096b890);
    FUN_804037fc(0x8096b880,0x8096b890);
    if (uVar2 != 0) {
      *(short *)((uint)uVar2 * 0x1c + -0x7f694690) =
           *(short *)((uint)uVar2 * 0x1c + -0x7f694690) + 1;
      uVar1 = FUN_800eee08(3);
      *(undefined4 *)((uint)uVar2 * 0x1c + -0x7f694680) = uVar1;
    }
    FUN_80621a38(_DAT_8091d468);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800d2124 */

int FUN_800d2124(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  short *psVar1;
  int iVar2;
  int local_res0;

  local_res0 = param_1;
  if (param_1 == 0) {
    local_res0 = FUN_800d4fd0(0,param_2,param_3,param_4);
  }
  if (param_4 != 0) {
    psVar1 = (short *)FUN_800ece90(local_res0,1);
    iVar2 = FUN_8040378c(psVar1 + 2,param_4);
    if (iVar2 == 0) {
      FUN_8040370c(psVar1 + 2,param_4);
      *psVar1 = *psVar1 + 1;
      if (param_4 < (ushort)psVar1[1]) {
        psVar1[1] = param_4;
      }
    }
  }
  return local_res0;
}


/* 0x800d2248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d2248(undefined4 param_1,ushort param_2,ushort param_3)

{
  int iVar1;
  undefined2 uVar2;
  ushort local_28;
  ushort local_26;
  int local_20;
  int local_1c;
  int local_18;

  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_26 = param_2;
  while (local_28 < param_3) {
    iVar1 = FUN_8040378c(param_1,local_26);
    if (iVar1 != 0) {
      local_28 = local_28 + 1;
      iVar1 = FUN_800d1c34(local_26);
      FUN_800d4c00(local_26,1,1);
      *(undefined4 *)((uint)local_26 * 0x28 + -0x7f695538) = 1;
      if (iVar1 == 1) {
        uVar2 = FUN_800d52a0(local_26);
        iVar1 = FUN_800d1f2c(local_26,uVar2);
        if (iVar1 == 1) {
          local_20 = FUN_800d249c(local_20,0x2200060,2,uVar2,local_26);
          local_1c = FUN_800d2124(local_1c,0x8200030,1,uVar2);
        }
        local_18 = FUN_800d2124(local_18,0x8200030,1,uVar2);
      }
      else if (iVar1 == 0) {
        FUN_800d1890(local_26);
      }
    }
    local_26 = local_26 + 1;
  }
  if (local_20 != 0) {
    FUN_800f06d4(_DAT_8096aa60,local_20);
  }
  if (local_1c != 0) {
    FUN_800f06d4(_DAT_8096aa6c,local_1c);
  }
  if (local_18 != 0) {
    FUN_800f06d4(_DAT_8096aa88,local_18);
  }
  return;
}


/* 0x800d249c */

undefined4
FUN_800d249c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            uint param_5)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;

  uVar1 = FUN_800d2124(param_1,param_2,param_3,param_4);
  puVar2 = (ushort *)FUN_800ece90(uVar1,1);
  if (*puVar2 == 1) {
    FUN_800ecd24(uVar1,2,0x1e8);
  }
  iVar3 = FUN_800ece90(uVar1,2);
  *(undefined4 *)((uint)*puVar2 * 8 + iVar3 + -8) =
       *(undefined4 *)((param_5 & 0xffff) * 0x28 + -0x7f695524);
  *(undefined4 *)((uint)*puVar2 * 8 + iVar3 + -4) =
       *(undefined4 *)((param_5 & 0xffff) * 0x28 + -0x7f695520);
  return uVar1;
}


/* 0x800d25fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d25fc(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uVar3;
  int iVar2;

  if (param_2 < 0x31) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_2 - 0x30;
  }
  iVar2 = *(int *)((uint)param_2 * 0x10 + -0x7f694d84);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    FUN_8040372c(0x8096aaa0,param_2);
    *(undefined4 *)((uint)param_2 * 0x10 + -0x7f694d84) = 0;
    *(undefined4 *)((uint)param_1 * 0x10 + -0x7f694d84) = 0;
    FUN_800d51b0(0x8096aaa0,0x8096b890);
    FUN_804037fc(0x8096b880,0x8096b890);
    if (uVar3 != 0) {
      *(short *)((uint)uVar3 * 0x1c + -0x7f694690) =
           *(short *)((uint)uVar3 * 0x1c + -0x7f694690) + -1;
      uVar1 = FUN_800eee08(3);
      *(undefined4 *)((uint)uVar3 * 0x1c + -0x7f694680) = uVar1;
    }
    FUN_80621a38(_DAT_8091d468);
    if (iVar2 == 1) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
  }
  return uVar1;
}


/* 0x800d280c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d280c(undefined4 param_1,short param_2,ushort param_3)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  ushort local_30;
  short local_2e;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_30 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_2e = param_2;
  while (local_30 < param_3) {
    iVar1 = FUN_8040378c(param_1,local_2e);
    if (iVar1 != 0) {
      local_30 = local_30 + 1;
      iVar1 = FUN_800d1dac(local_2e);
      if (iVar1 == 1) {
        uVar2 = FUN_800d52a0(local_2e);
        iVar1 = FUN_800d25fc(local_2e,uVar2);
        if (iVar1 != 0) {
          local_20 = FUN_800d2124(local_20,0x2200061,1,uVar2);
          local_24 = FUN_800d2124(local_24,0x2200061,1,uVar2);
          local_1c = FUN_800d2124(local_1c,0x2200061,1,uVar2);
          if (iVar1 == 5) {
            local_18 = FUN_800d2124(local_18,0x2200061,1,uVar2);
            cVar3 = FUN_8015b840(0xf,0);
            if (cVar3 == '\0') {
              local_14 = FUN_800d2124(local_14,0x2200061,1,uVar2);
            }
          }
        }
      }
      else if (iVar1 == 0) {
        FUN_800d1b0c(local_2e);
      }
    }
    local_2e = local_2e + 1;
  }
  if (local_24 != 0) {
    FUN_800f06d4(_DAT_8096aa60,local_24);
  }
  if (local_20 != 0) {
    FUN_800f06d4(_DAT_8096aa58,local_20);
  }
  if (local_1c != 0) {
    FUN_800f06d4(_DAT_8096aa6c,local_1c);
  }
  if (local_18 != 0) {
    FUN_800f06d4(_DAT_8096aa70,local_18);
  }
  if (local_14 != 0) {
    FUN_800f06d4(_DAT_8096aa80,local_14);
  }
  return;
}


/* 0x800d2adc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d2adc(ushort param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  ushort local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = *(int *)((uint)param_1 * 0x10 + -0x7f694d84);
  if (param_1 < 0x31) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_1 - 0x30;
  }
  if (iVar1 == param_2) {
    local_1c = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    if ((param_2 == 1) && (iVar1 == 2)) {
      FUN_8040372c(0x8096aaa0,param_1);
      local_1c = 5;
      local_18 = 1;
      local_14 = 1;
    }
    else {
      if ((param_2 != 2) || (iVar1 != 1)) {
        FUN_80621a38(_DAT_8091d468);
        return 0;
      }
      FUN_8040370c(0x8096aaa0,param_1);
      local_1c = 4;
      local_18 = 0;
      local_14 = 2;
    }
    *(int *)((uint)param_1 * 0x10 + -0x7f694d84) = param_2;
    if (uVar2 == 0) {
      FUN_800d4c00(param_1,local_18,local_14);
      *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695538) = local_18;
      *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69553c) = local_14;
    }
    else {
      for (local_24 = 1; local_24 < 0x31; local_24 = local_24 + 1) {
        iVar1 = FUN_8040378c((uint)uVar2 * 0x1c + -0x7f69468c,local_24);
        if ((iVar1 != 0) && (*(int *)((uint)local_24 * 0x10 + -0x7f694d84) != 0)) {
          FUN_800d4c00(local_24,local_18,local_14);
          *(int *)((uint)local_24 * 0x10 + -0x7f694d84) = param_2;
          *(undefined4 *)((uint)local_24 * 0x28 + -0x7f695538) = local_18;
          *(undefined4 *)((uint)local_24 * 0x28 + -0x7f69553c) = local_14;
        }
      }
    }
    FUN_800d51b0(0x8096aaa0,0x8096b890);
    FUN_804037fc(0x8096b880,0x8096b890);
    FUN_80621a38(_DAT_8091d468);
  }
  return local_1c;
}


/* 0x800d2e54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d2e54(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  ushort local_68;
  ushort local_66;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_66 = 0;
  iVar5 = *(int *)(param_1 + 0x38);
  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if (iVar5 == 0x8200033) {
    local_64 = 0x2200060;
    FUN_805e52d0(auStack_48,s_LPORT_UP_INDIC_80723fb0);
    local_60 = 0x2200060;
    FUN_805e52d0(auStack_30,s_LPORT_UP_INDIC_80723fc0);
    local_5c = 2;
  }
  else {
    local_64 = 0x2200061;
    FUN_805e52d0(auStack_48,s_LPORT_DOWN_INDIC_80723fd0);
    local_60 = 0x8200030;
    FUN_805e52d0(auStack_30,s_LPORT_BLOCK_req_80723fe4);
    local_5c = 1;
  }
  local_68 = puVar1[1];
  while (local_66 < *puVar1) {
    iVar2 = FUN_8040378c(puVar1 + 2,local_68);
    if (iVar2 != 0) {
      local_66 = local_66 + 1;
      uVar3 = FUN_800d832c(local_68);
      if ((local_68 == uVar3) && (*(int *)((uint)local_68 * 0x10 + -0x7f694d84) != 0)) {
        iVar2 = FUN_800d2adc(local_68,local_5c);
        local_18 = FUN_800d2124(local_18,iVar5,1,local_68);
        if (iVar2 != 0) {
          local_10 = FUN_800d2124(local_10,local_64,1,local_68);
          cVar4 = FUN_8015b840(0xf,0);
          if (cVar4 == '\0') {
            local_c = FUN_800d2124(local_c,local_64,1,local_68);
          }
          local_14 = FUN_800d2124(local_14,local_60,1,local_68);
        }
      }
    }
    local_68 = local_68 + 1;
  }
  if (local_18 != 0) {
    FUN_800f06d4(_DAT_8096aa58,local_18);
  }
  if (local_10 != 0) {
    FUN_800f06d4(_DAT_8096aa70,local_10);
  }
  if (local_c != 0) {
    FUN_800f06d4(_DAT_8096aa80,local_c);
  }
  if (local_14 != 0) {
    FUN_800f06d4(_DAT_8096aa6c,local_14);
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x800d3190 */

int FUN_800d3190(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_1c;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = param_2;
    FUN_800ecd04(iVar1,*(undefined2 *)(param_1 + 0x3c));
    for (local_1c = 1; local_1c <= *(ushort *)(param_1 + 0x3c); local_1c = local_1c + 1) {
      uVar4 = *(undefined4 *)(param_1 + local_1c * 8 + 0x54);
      uVar2 = FUN_800ecd24(iVar1,local_1c,uVar4);
      uVar3 = FUN_800ece90(param_1,local_1c);
      FUN_805e4eb0(uVar2,uVar3,uVar4);
    }
  }
  return iVar1;
}


/* 0x800d32c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d32c4(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  ushort local_18;
  ushort local_16;
  undefined2 local_14;
  undefined2 local_12;

  iVar8 = *(int *)(param_1 + 0x38);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_16 = 0;
  local_14 = 0;
  local_12 = 0;
  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  iVar2 = FUN_800ece90(param_1,2);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (iVar8 == 0x2200012) {
    FUN_800d3e14(1,&local_30,param_1,0x2200012);
  }
  local_18 = puVar1[1];
  while (local_16 < *puVar1) {
    iVar3 = FUN_8040378c(puVar1 + 2,local_18);
    if (iVar3 != 0) {
      if ((iVar8 == 0x8200081) && (*(int *)((uint)local_18 * 0x28 + -0x7f695538) != 5)) {
        local_16 = local_16 + 1;
      }
      else {
        if (((iVar8 == 0x2200012) && (*(int *)((uint)local_18 * 0x28 + -0x7f695540) != 2)) ||
           ((iVar8 == 0x8200081 && (*(int *)((uint)local_18 * 0x28 + -0x7f695540) == 2)))) {
          if (iVar8 == 0x2200012) {
            *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695540) = 2;
            *(undefined4 *)((uint)local_18 * 0x28 + -0x7f69553c) = 1;
            *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695524) =
                 *(undefined4 *)((uint)local_16 * 8 + iVar2);
            *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695520) =
                 *(undefined4 *)((uint)local_16 * 8 + iVar2 + 4);
            FUN_8040370c(0x8096b880,local_18);
            FUN_800d3e14(local_18,&local_30,param_1,0x2200012);
            FUN_802e2c60(local_18,0x2200012);
            iVar3 = FUN_80286470(local_18);
            if ((iVar3 != 0) && (iVar3 = FUN_80286424(local_18), iVar3 == 0)) {
              FUN_800d3e14(local_18,&local_28,param_1,0x2200012);
            }
          }
          if ((iVar8 == 0x2200012) && (iVar3 = FUN_80350550(local_18), iVar3 != 0)) {
            FUN_800d3e14(local_18,&local_24,param_1,0x2200012);
          }
          if (((iVar8 == 0x2200012) && (iVar3 = FUN_80286424(local_18), iVar3 != 0)) &&
             (iVar3 = FUN_802864b8(local_18), iVar3 != 0)) {
            FUN_800d3e14(local_18,&local_2c,param_1,0x2200012);
          }
          if (((iVar8 == 0x2200012) && (iVar3 = FUN_80286424(local_18), iVar3 != 0)) &&
             (iVar3 = FUN_802864b8(local_18), iVar3 == 0)) {
            FUN_800d4c00(local_18,5,1);
            *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695538) = 5;
            FUN_800d3b28(local_18,&local_14,&local_2c,&local_38,param_1);
          }
          else {
            FUN_800d3e14(local_18,&local_1c,param_1,0x2200012);
            iVar3 = FUN_8025e274(local_18);
            if (iVar3 == 0) {
              FUN_800d4c00(local_18,1,1);
              *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695538) = 1;
              FUN_800d3e14(local_18,&local_34,param_1,0x2200050);
            }
            else {
              FUN_800d4c00(local_18,4,1);
              *(undefined4 *)((uint)local_18 * 0x28 + -0x7f695538) = 4;
              FUN_800d3b28(local_18,&local_12,&local_20,&local_38,param_1);
            }
          }
        }
        local_16 = local_16 + 1;
      }
    }
    local_18 = local_18 + 1;
  }
  FUN_80621a38(_DAT_8091d468);
  if (local_30 != 0) {
    FUN_800f06d4(_DAT_8096aa7c,local_30);
  }
  if (local_24 != 0) {
    FUN_800f06d4(_DAT_8096aa74,local_24);
  }
  if (local_1c != 0) {
    FUN_800f06d4(_DAT_8096aa84,local_1c);
  }
  if (local_2c != 0) {
    FUN_800f06d4(_DAT_8096aa78,local_2c);
  }
  if (local_28 != 0) {
    FUN_800f06d4(_DAT_8096aa78,local_28);
  }
  if (local_20 != 0) {
    FUN_800f06d4(_DAT_8096aa68,local_20);
  }
  if ((local_38 == 0) || (iVar8 != 0x2200012)) {
    if (local_38 != 0) {
      FUN_800e8ac4(local_38);
    }
  }
  else {
    FUN_800f06d4(_DAT_8096aa58,local_38);
  }
  if (local_34 == 0) {
    pcVar5 = (char *)FUN_800ece90(param_1,3);
    if (*pcVar5 != '\0') {
      local_34 = FUN_800d4fd0(local_34,0x2200050,2,0);
      puVar6 = (undefined1 *)FUN_800ecd24(local_34,2,1);
      puVar7 = (undefined1 *)FUN_800ece90(param_1,3);
      *puVar6 = *puVar7;
      FUN_800f06d4(_DAT_8096aa58,local_34);
    }
  }
  else {
    puVar4 = (undefined2 *)FUN_800ece90(local_34,1);
    FUN_800d2248(puVar4 + 2,puVar4[1],*puVar4);
    FUN_800f06d4(_DAT_8096aa58,local_34);
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x800d3b28 */

ushort FUN_800d3b28(ushort param_1,ushort *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  short *psVar2;
  int iVar3;

  if (*param_2 == 0) {
    uVar1 = FUN_800d4fd0(*param_3,0x2200012,2,param_1);
    *param_3 = uVar1;
    FUN_800ecd24(*param_3,2,0x1e8);
  }
  psVar2 = (short *)FUN_800ece90(*param_3,1);
  iVar3 = FUN_800ece90(*param_3,2);
  FUN_8040370c(psVar2 + 2,param_1);
  *psVar2 = *psVar2 + 1;
  *(undefined4 *)((uint)*param_2 * 8 + iVar3) = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695524);
  *(undefined4 *)((uint)*param_2 * 8 + iVar3 + 4) =
       *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695520);
  if (*param_4 == 0) {
    iVar3 = FUN_800d4fd0(*param_4,0x8200051,1,param_1);
    *param_4 = iVar3;
  }
  psVar2 = (short *)FUN_800ece90(*param_4,1);
  FUN_8040370c(psVar2 + 2,param_1);
  *psVar2 = *psVar2 + 1;
  *param_2 = *param_2 + 1;
  return *param_2;
}


/* 0x800d3e14 */

short FUN_800d3e14(undefined2 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;

  if (*param_2 == 0) {
    iVar1 = FUN_800d4fd0(*param_2,param_4,3,param_1);
    *param_2 = iVar1;
    puVar2 = (undefined1 *)FUN_800ecd24(*param_2,2,1);
    puVar3 = (undefined1 *)FUN_800ece90(param_3,3);
    *puVar2 = *puVar3;
    if (*(int *)(param_3 + 0x38) == 0x2200012) {
      puVar4 = (undefined4 *)FUN_800ecd24(*param_2,3,4);
      puVar5 = (undefined4 *)FUN_800ece90(param_3,4);
      *puVar4 = *puVar5;
    }
  }
  psVar6 = (short *)FUN_800ece90(*param_2,1);
  FUN_8040370c(psVar6 + 2,param_1);
  *psVar6 = *psVar6 + 1;
  return *psVar6;
}


/* 0x800d3f6c */

uint FUN_800d3f6c(undefined2 param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort *puVar4;

  if (*param_2 == 0) {
    iVar1 = FUN_800d4fd0(*param_2,0x2200013,1,param_1);
    *param_2 = iVar1;
    puVar2 = (undefined2 *)FUN_800ece90(*param_2,1);
    *puVar2 = 1;
    uVar3 = FUN_8040370c(puVar2 + 2,param_1);
  }
  else {
    puVar4 = (ushort *)FUN_800ece90(*param_2,1);
    FUN_8040370c(puVar4 + 2,param_1);
    *puVar4 = *puVar4 + 1;
    uVar3 = (uint)*puVar4;
  }
  return uVar3;
}


/* 0x800d407c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d407c(int param_1)

{
  char cVar1;
  ushort *puVar2;
  char *pcVar3;
  ushort uVar5;
  int iVar4;
  ushort local_24;
  ushort local_22;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_22 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  puVar2 = (ushort *)FUN_800ece90(param_1,1);
  pcVar3 = (char *)FUN_800ece90(param_1,2);
  cVar1 = *pcVar3;
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_800d280c(puVar2 + 2,puVar2[1],*puVar2);
  local_24 = puVar2[1];
  while (local_22 < *puVar2) {
    iVar4 = FUN_8040378c(puVar2 + 2,local_24);
    if (iVar4 != 0) {
      if (*(int *)((uint)local_24 * 0x28 + -0x7f695540) == 1) {
        FUN_8040372c(puVar2 + 2,local_24);
        *puVar2 = *puVar2 - 1;
        if (*puVar2 == 0) {
          puVar2[1] = 0;
        }
        else {
          uVar5 = FUN_8040374c(puVar2 + 2);
          puVar2[1] = uVar5;
        }
      }
      else {
        local_22 = local_22 + 1;
        iVar4 = FUN_80286424(local_24);
        if ((iVar4 != 0) || (iVar4 = FUN_80286470(local_24), iVar4 != 0)) {
          FUN_800d3f6c(local_24,&local_18);
        }
        FUN_800d3f6c(local_24,&local_1c);
        FUN_802e2c60(local_24,0x2200013);
        FUN_800d3f6c(local_24,&local_14);
        FUN_800d3f6c(local_24,&local_c);
        iVar4 = FUN_8025e274(local_24);
        if (iVar4 != 0) {
          FUN_800d3f6c(local_24,&local_10);
        }
        FUN_800d4c00(local_24,0,0);
        *(undefined4 *)((uint)local_24 * 0x28 + -0x7f695540) = 1;
        *(undefined4 *)((uint)local_24 * 0x28 + -0x7f69553c) = 0;
        *(undefined4 *)((uint)local_24 * 0x28 + -0x7f695538) = 0;
        FUN_8040372c(0x8096b880,local_24);
      }
    }
    local_24 = local_24 + 1;
  }
  FUN_80621a38(_DAT_8091d468);
  if ((local_1c != 0) && (iVar4 = FUN_800f0888(_DAT_8096aa7c), iVar4 != 0)) {
    FUN_800f06d4(_DAT_8096aa7c,local_1c);
  }
  if ((local_18 != 0) && (iVar4 = FUN_800f0888(_DAT_8096aa78), iVar4 != 0)) {
    FUN_800f06d4(_DAT_8096aa78,local_18);
  }
  if (local_14 != 0) {
    FUN_800f06d4(_DAT_8096aa74,local_14);
  }
  if (local_c != 0) {
    FUN_800f06d4(_DAT_8096aa84,local_c);
  }
  if (local_10 != 0) {
    FUN_800f06d4(_DAT_8096aa68,local_10);
  }
  if ((*puVar2 == 0) && (cVar1 == '\0')) {
    FUN_800e8ac4(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 0x2200052;
    FUN_800f06d4(_DAT_8096aa58,param_1);
  }
  return;
}


/* 0x800d4504 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d4504(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar4;
  undefined1 *puVar3;
  ushort local_c;
  ushort local_a;

  local_a = 0;
  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  local_c = puVar1[1];
  while (local_a < *puVar1) {
    iVar2 = FUN_8040378c(puVar1 + 2,local_c);
    if (iVar2 != 0) {
      if ((*(int *)((uint)local_c * 0x28 + -0x7f695540) == 2) &&
         (*(int *)((uint)local_c * 0x10 + -0x7f694d84) == 0)) {
        local_a = local_a + 1;
      }
      else {
        FUN_8040372c(puVar1 + 2,local_c);
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar1[1] = 0;
        }
        else {
          uVar4 = FUN_8040374c(puVar1 + 2);
          puVar1[1] = uVar4;
        }
      }
    }
    local_c = local_c + 1;
  }
  FUN_800d2248(puVar1 + 2,puVar1[1],*puVar1);
  if (*puVar1 == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    puVar3 = (undefined1 *)FUN_800ecd24(param_1,2,1);
    *puVar3 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0x2200050;
    FUN_800f06d4(_DAT_8096aa58,param_1);
  }
  return;
}


/* 0x800d471c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d471c(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar4;
  int iVar3;
  ushort local_1c;
  ushort local_1a;
  int local_18;
  int local_14;
  int local_10;

  local_1a = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  local_1c = puVar1[1];
  while (local_1a < *puVar1) {
    iVar3 = FUN_8040378c(puVar1 + 2,local_1c);
    if (iVar3 != 0) {
      if ((*(int *)(param_1 + 0x38) == 0x8200080) &&
         (*(int *)((uint)local_1c * 0x28 + -0x7f695538) == 5)) {
        local_1a = local_1a + 1;
      }
      else if (*(int *)((uint)local_1c * 0x28 + -0x7f695540) == 2) {
        local_1a = local_1a + 1;
        uVar2 = *(uint *)(param_1 + 0x38);
        if (uVar2 == 0x8200022) {
          FUN_800d4c00(local_1c,4,1);
          *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695538) = 4;
        }
        else if (uVar2 < 0x8200023) {
          if (uVar2 == 0x8200021) {
            FUN_800d4c00(local_1c,2,1);
            *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695538) = 2;
          }
        }
        else if (uVar2 == 0x8200041) {
          FUN_800d4c00(local_1c,3,1);
          *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695538) = 3;
        }
        else if (uVar2 == 0x8200080) {
          FUN_800d4c00(local_1c,5,1);
          *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695538) = 5;
          FUN_800d3f6c(local_1c,&local_14);
          iVar3 = FUN_8025e274(local_1c);
          if (iVar3 != 0) {
            FUN_800d3f6c(local_1c,&local_18);
          }
        }
        *(undefined4 *)((uint)local_1c * 0x28 + -0x7f69553c) = 1;
      }
      else {
        FUN_8040372c(puVar1 + 2,local_1c);
        *puVar1 = *puVar1 - 1;
        if (*puVar1 == 0) {
          puVar1[1] = 0;
        }
        else {
          uVar4 = FUN_8040374c(puVar1 + 2);
          puVar1[1] = uVar4;
        }
      }
    }
    local_1c = local_1c + 1;
  }
  FUN_800d280c(puVar1 + 2,puVar1[1],*puVar1);
  FUN_80621a38(_DAT_8091d468);
  if ((local_14 != 0) && (iVar3 = FUN_800f0888(_DAT_8096aa84), iVar3 != 0)) {
    FUN_800f06d4(_DAT_8096aa84,local_14);
  }
  if (local_18 != 0) {
    FUN_800f06d4(_DAT_8096aa68,local_18);
  }
  if (local_10 != 0) {
    FUN_800f06d4(_DAT_8096aa78,local_10);
  }
  if (*puVar1 == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = 0x8200051;
    FUN_800f06d4(_DAT_8096aa58,param_1);
  }
  return;
}


/* 0x800d4c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d4c00(ushort param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [24];

  if ((param_2 != *(int *)((uint)param_1 * 0x28 + -0x7f695538)) ||
     (param_3 != *(int *)((uint)param_1 * 0x28 + -0x7f69553c))) {
    if (param_2 == 0) {
      if (*(short *)((uint)param_1 * 0x28 + -0x7f695534) == 0) {
        FUN_805e52d0(auStack_28,(uint)param_1 * 0x10 + -0x7f694d90);
      }
      else {
        if (*(short *)((uint)param_1 * 0x28 + -0x7f695534) == 0) {
          uVar2 = (uint)param_1;
        }
        else {
          uVar2 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534) + 0x30;
        }
        FUN_805f2cf0(auStack_28,s__s_in__s_80724020,(uint)param_1 * 0x10 + -0x7f694d90,
                     uVar2 * 0x10 + -0x7f694d90);
      }
      if (param_3 == 2) {
        FUN_805f2cf0(auStack_78,*(undefined4 *)(_DAT_80968c40 + 4),auStack_28);
        FUN_800cfcf0(0x4c,auStack_78);
      }
      else if (param_3 == 0) {
        FUN_805f2cf0(auStack_78,*(undefined4 *)(_DAT_80968c44 + 4),auStack_28);
        FUN_800cfcf0(0x4d,auStack_78);
      }
    }
    else {
      switch(param_2) {
      case 1:
        iVar1 = FUN_801d9670();
        if (iVar1 == 0) {
          return;
        }
        FUN_805e52d0(auStack_90,&DAT_80723ff4);
        break;
      case 2:
        FUN_805e52d0(auStack_90,&DAT_80723ff8);
        break;
      case 3:
        FUN_805e52d0(auStack_90,s_MESHING_80724000);
        break;
      case 4:
        FUN_805e52d0(auStack_90,&DAT_80724008);
        break;
      case 5:
        FUN_805e52d0(auStack_90,&DAT_80724010);
        break;
      case 6:
        FUN_805e52d0(auStack_90,&DAT_80724014);
        break;
      default:
        FUN_805e52d0(auStack_90,&DAT_8072401c);
      }
      FUN_805f2cf0(auStack_78,*(undefined4 *)(_DAT_809691dc + 4),(uint)param_1 * 0x10 + -0x7f694d90,
                   auStack_90);
      FUN_800cfcf0(0x1b3,auStack_78);
    }
  }
  return;
}


/* 0x800d4fd0 */

int FUN_800d4fd0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int local_res0;

  local_res0 = param_1;
  if (param_1 == 0) {
    local_res0 = FUN_800e8c6c(10,1);
  }
  *(undefined4 *)(local_res0 + 0x38) = param_2;
  FUN_800ecd04(local_res0,param_3);
  puVar1 = (undefined2 *)FUN_800ecd24(local_res0,1,0x10);
  puVar1[1] = param_4;
  *puVar1 = 0;
  FUN_804037bc(puVar1 + 2);
  return local_res0;
}


/* 0x800d50a0 */

undefined4 FUN_800d50a0(undefined4 param_1)

{
  int iVar1;
  ushort local_10;

  local_10 = 0x31;
  while( true ) {
    if (0x60 < local_10) {
      return 0;
    }
    iVar1 = FUN_8040378c(param_1,local_10);
    if (iVar1 != 0) break;
    local_10 = local_10 + 1;
  }
  return 1;
}


/* 0x800d5138 */

void FUN_800d5138(undefined4 param_1)

{
  ushort local_10;

  for (local_10 = 0x31; local_10 < 0x61; local_10 = local_10 + 1) {
    FUN_8040372c(param_1,local_10);
  }
  return;
}


/* 0x800d51b0 */

void FUN_800d51b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_10;

  FUN_804038c8(param_1,param_2);
  FUN_800d5138(param_2);
  for (local_10 = 0x31; local_10 < 0x61; local_10 = local_10 + 1) {
    iVar1 = FUN_8040378c(param_1,local_10);
    if (iVar1 != 0) {
      if (local_10 < 0x31) {
        iVar1 = -0x7f69468c;
      }
      else {
        iVar1 = (local_10 + -0x30) * 0x1c + -0x7f69468c;
      }
      FUN_804037dc(iVar1,param_2);
    }
  }
  return;
}


/* 0x800d52a0 */

ushort FUN_800d52a0(ushort param_1)

{
  short sVar1;

  if ((param_1 < 0x31) && (sVar1 = *(short *)((uint)param_1 * 0x28 + -0x7f695534), sVar1 != 0)) {
    param_1 = sVar1 + 0x30;
  }
  return param_1;
}


/* 0x800d5338 */

ushort FUN_800d5338(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  ushort local_38;
  byte local_30 [16];
  byte *local_20;
  byte *local_1c;
  int local_18;

  local_1c = local_30;
  for (local_20 = param_1; *local_20 != 0; local_20 = local_20 + 1) {
    if ((*local_20 < 0x61) || (0x7a < *local_20)) {
      bVar3 = *local_20;
    }
    else {
      bVar3 = *local_20 - 0x20;
    }
    pbVar1 = local_1c + 1;
    *local_1c = bVar3;
    local_1c = pbVar1;
  }
  *local_1c = 0;
  local_38 = 0x60;
  do {
    if (local_38 == 0) {
      return 0;
    }
    for (local_18 = FUN_805e5490(local_30); -1 < local_18; local_18 = local_18 + -1) {
      if ((*(byte *)((uint)local_38 * 0x10 + -0x7f694d90 + local_18) < 0x61) ||
         (0x7a < *(byte *)((uint)local_38 * 0x10 + -0x7f694d90 + local_18))) {
        uVar2 = (uint)*(byte *)((uint)local_38 * 0x10 + -0x7f694d90 + local_18);
      }
      else {
        uVar2 = *(byte *)((uint)local_38 * 0x10 + -0x7f694d90 + local_18) - 0x20;
      }
      if (uVar2 != local_30[local_18]) break;
    }
    if (local_18 == -1) {
      return local_38;
    }
    local_38 = local_38 - 1;
  } while( true );
}


/* 0x800d55b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d55b4(void)

{
  uint uVar1;
  int iVar2;
  ushort local_10;
  ushort local_e;

  FUN_805f2918(s_Trunk___NAME_TYPE_LPORT_BCAST_PP_80724030);
  local_10 = 0;
  do {
    if (0x30 < local_10) {
      FUN_805f2918(&DAT_807240bc);
      FUN_805f2918(s_Number_of_TRUNKS_ALLOCATED___d_807240c0,_DAT_8096bed8);
      FUN_805f2918(s_Trunks_Allocated_Map__807240e4);
      FUN_80401e80(0x8096bed0,0x30);
      FUN_805f2918(&DAT_807240fc);
      return;
    }
    if (*(short *)((uint)local_10 * 0x1c + -0x7f69468e) != 0) {
      FUN_805f2918(s__02d__s_8072405c,local_10,(uint)local_10 * 0x10 + -0x7f694a90);
      uVar1 = *(uint *)((uint)local_10 * 0x1c + -0x7f69467c);
      if (uVar1 == 4) {
        FUN_805f2918(s_LACP_80724084);
      }
      else if (uVar1 < 5) {
        if (uVar1 == 1) {
          FUN_805f2918(s_TRK_80724074);
        }
        else if (uVar1 == 2) {
          FUN_805f2918(s_FEC_8072407c);
        }
        else {
LAB_800d573c:
          FUN_805f2918(s_NOTYPE_80724094);
        }
      }
      else if (uVar1 == 100) {
        FUN_805f2918(s_LACP_8072408c);
      }
      else {
        if (uVar1 != 0x65) goto LAB_800d573c;
        FUN_805f2918(s_LBAL_8072406c);
      }
      FUN_805f2918(s__d_8072409c,local_10 + 0x30);
      FUN_805f2918(s__2li_807240a4,*(undefined4 *)((uint)local_10 * 0x1c + -0x7f694678));
      for (local_e = 1; local_e < 0x31; local_e = local_e + 1) {
        iVar2 = FUN_8040378c((uint)local_10 * 0x1c + -0x7f69468c,local_e);
        if (iVar2 != 0) {
          FUN_805f2918(&DAT_807240b0,(uint)local_e * 0x10 + -0x7f694d90);
        }
      }
      FUN_805f2918(&DAT_807240b8);
    }
    local_10 = local_10 + 1;
  } while( true );
}


/* 0x800d58e0 */

void FUN_800d58e0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort local_18;
  int local_14;

  local_14 = 1;
  bVar1 = true;
  FUN_805f2918(s_AutoEnable_AutoEnable_80724100);
  FUN_805f2918(s_Port_PhyState_SwitchState_BlockS_80724154);
  local_18 = 1;
  do {
    if (0x30 < local_18) {
      return;
    }
    if (param_1 == 0) {
      for (; (*(int *)((uint)local_18 * 0x28 + -0x7f69553c) == 0 && (local_18 < 0x30));
          local_18 = local_18 + 1) {
      }
      if ((local_18 == 0x30) && (iRam8096b244 == 0)) {
        bVar1 = false;
      }
    }
    if (bVar1) {
      if (local_14 % 0x16 == 0) {
        FUN_805f2918(s_AutoEnable_AutoEnable_807241a4);
        FUN_805f2918(s_Port_PhyState_SwitchState_BlockS_807241f8);
      }
      FUN_805f2918(s__4s_80724248,(uint)local_18 * 0x10 + -0x7f694d90);
      iVar2 = *(int *)((uint)local_18 * 0x28 + -0x7f695540);
      if (iVar2 == 1) {
        FUN_805f2918(s_NOLINK_80724268);
      }
      else if (iVar2 < 2) {
        if (iVar2 == 0) {
          FUN_805f2918(s_UNINIT_80724250);
        }
        else {
LAB_800d5b30:
          FUN_805f2918(s_UNDEF_80724274);
        }
      }
      else {
        if (iVar2 != 2) goto LAB_800d5b30;
        FUN_805f2918(s_LINK_8072425c);
      }
      iVar2 = *(int *)((uint)local_18 * 0x28 + -0x7f69553c);
      if (iVar2 == 1) {
        FUN_805f2918(s_BLOCKED_80724290);
      }
      else if (iVar2 == 0) {
        FUN_805f2918(s_DOWN_80724280);
      }
      else if (iVar2 == 2) {
        FUN_805f2918(s_FORWARDING_807242a0);
      }
      else {
        FUN_805f2918(s_UNDEF_807242b0);
      }
      switch(*(undefined4 *)((uint)local_18 * 0x28 + -0x7f695538)) {
      case 0:
        FUN_805f2918(s_NOT_BLK_807242c0);
        break;
      case 1:
        FUN_805f2918(s_STP_BLK_807242cc);
        break;
      case 2:
        FUN_805f2918(s_PAGP_BLK_807242d8);
        break;
      case 3:
        FUN_805f2918(s_MESH_BLK_807242e4);
        break;
      case 4:
        FUN_805f2918(s_LACP_BLK_807242f0);
        break;
      case 5:
        FUN_805f2918(s_802_1x_BLK_807242fc);
        break;
      case 6:
        FUN_805f2918(s_UDLD_BLK_80724308);
        break;
      default:
        FUN_805f2918(s_UNDEF_80724314);
      }
      FUN_805f2918(s__d_80724320,*(undefined2 *)((uint)local_18 * 0x28 + -0x7f695534));
      uVar3 = *(uint *)((uint)*(ushort *)((uint)local_18 * 0x28 + -0x7f695534) * 0x1c + -0x7f69467c)
      ;
      if (uVar3 == 4) {
        FUN_805f2918(s_TRK_LACP_80724350);
      }
      else if (uVar3 < 5) {
        if (uVar3 == 1) {
          FUN_805f2918(s_TRK_80724338);
        }
        else if (uVar3 == 2) {
          FUN_805f2918(s_FEC_80724344);
        }
        else {
LAB_800d5e4c:
          FUN_805f2918(s_NOTYPE_80724368);
        }
      }
      else if (uVar3 == 100) {
        FUN_805f2918(s_DYN_LACP_8072435c);
      }
      else {
        if (uVar3 != 0x65) goto LAB_800d5e4c;
        FUN_805f2918(s_LBAL_8072432c);
      }
      iVar2 = *(int *)((uint)local_18 * 0x28 + -0x7f69552c);
      if (iVar2 == 0) {
        FUN_805f2918(s_FALSE_8072437c);
      }
      else if (iVar2 == 1) {
        FUN_805f2918(s_TRUE_80724374);
      }
      else {
        FUN_805f2918(s_UNDEF_80724384);
      }
      iVar2 = *(int *)((uint)local_18 * 0x28 + -0x7f695528);
      if (iVar2 == 0) {
        FUN_805f2918(s_FALSE_80724398);
      }
      else if (iVar2 == 1) {
        FUN_805f2918(s_TRUE_8072438c);
      }
      else {
        FUN_805f2918(s_UNDEF_807243a4);
      }
      FUN_805f2918(&DAT_807243b0);
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  } while( true );
}


/* 0x800d5fb8 */

void FUN_800d5fb8(void)

{
  FUN_800d58e0(0);
  return;
}


/* 0x800d5fec */

void FUN_800d5fec(void)

{
  FUN_800d58e0(1);
  return;
}


/* 0x800d6020 */

void FUN_800d6020(int param_1)

{
  bool bVar1;
  int iVar2;
  ushort local_10;

  bVar1 = true;
  FUN_805f2918(s_Only_shows_ports_that_are_physic_807243b4);
  FUN_805f2918(s_LPORT_NAME_LOGICAL_STATE_807243f0);
  local_10 = 1;
  do {
    if (0x60 < local_10) {
      return;
    }
    if (param_1 == 0) {
      for (; (*(int *)((uint)local_10 * 0x10 + -0x7f694d84) == 0 && (local_10 < 0x60));
          local_10 = local_10 + 1) {
      }
      if ((local_10 == 0x60) && (iRam8096b87c == 0)) {
        bVar1 = false;
      }
    }
    if ((bVar1) && (*(char *)((uint)local_10 * 0x10 + -0x7f694d90) != '\0')) {
      FUN_805f2918(s__5s_80724410,(uint)local_10 * 0x10 + -0x7f694d90);
      iVar2 = *(int *)((uint)local_10 * 0x10 + -0x7f694d84);
      if (iVar2 == 1) {
        FUN_805f2918(s_STP_BLOCKED_80724428);
      }
      else if (iVar2 < 2) {
        if (iVar2 == 0) {
          FUN_805f2918(s_DOWN_80724420);
        }
        else {
LAB_800d6204:
          FUN_805f2918(s_UNDEF_80724440);
        }
      }
      else {
        if (iVar2 != 2) goto LAB_800d6204;
        FUN_805f2918(&DAT_80724438);
      }
      FUN_805f2918(&DAT_80724448);
    }
    local_10 = local_10 + 1;
  } while( true );
}


/* 0x800d625c */

void FUN_800d625c(void)

{
  FUN_800d6020(0);
  return;
}


/* 0x800d6290 */

void FUN_800d6290(void)

{
  FUN_800d6020(1);
  return;
}


/* 0x800d62c4 */

void FUN_800d62c4(void)

{
  uint uVar1;
  ushort local_10;
  uint local_c;

  FUN_805f2918(s_LP__TRK__PRTS_UP_TOTAL_PRTS_TYPE_8072444c);
  local_10 = 1;
  do {
    if (0x30 < local_10) {
      return;
    }
    if ((uint)local_10 % 0x17 == 0) {
      FUN_805f2918(s_LP__TRK__PORTS_UP_TOTAL_PORTS_TY_80724484);
    }
    FUN_805f2918(s__3d__5s__3d__3d_807244c0,local_10 + 0x30,(uint)local_10 * 0x10 + -0x7f694a90,
                 *(undefined2 *)((uint)local_10 * 0x1c + -0x7f694690),
                 *(undefined2 *)((uint)local_10 * 0x1c + -0x7f69468e));
    uVar1 = *(uint *)((uint)local_10 * 0x1c + -0x7f69467c);
    if (uVar1 == 4) {
      FUN_805f2918(s_TRK_LACP_80724514);
    }
    else if (uVar1 < 5) {
      if (uVar1 == 1) {
        FUN_805f2918(s_TRK_807244ec);
      }
      else if (uVar1 == 2) {
        FUN_805f2918(s_FEC_80724500);
      }
      else {
LAB_800d64cc:
        FUN_805f2918(s_NOTYPE_8072453c);
      }
    }
    else if (uVar1 == 100) {
      FUN_805f2918(s_DYN_LACP_80724528);
    }
    else {
      if (uVar1 != 0x65) goto LAB_800d64cc;
      FUN_805f2918(s_LBAL_807244d8);
    }
    for (local_c = FUN_80402150((uint)local_10 * 0x1c + -0x7f69468c); local_c < 0x20;
        local_c = local_c + 1) {
      FUN_805f2918(&DAT_80724550);
    }
    FUN_805f2918(&DAT_80724554);
    local_10 = local_10 + 1;
  } while( true );
}


/* 0x800d6594 */

void FUN_800d6594(void)

{
  FUN_805f2918(s_PMGR_Physical_PORTS_UP__pmgr_ppo_80724558);
  FUN_80402150(0x8096b880);
  FUN_805f2918(&DAT_80724584);
  FUN_805f2918(s_PMGR_Physical_PPORTS_FORWARDING___80724588);
  FUN_80402150(0x8096b890);
  FUN_805f2918(&DAT_807245c4);
  FUN_805f2918(s_PMGR_Logical_LPORTS_FORWARDING___807245c8);
  FUN_80402150(0x8096aaa0);
  FUN_805f2918(&DAT_80724604);
  FUN_805f2918(s_PMGR_Trunk_Allocation_Map__pmgr__80724608);
  FUN_80401e80(0x8096bed0,0x30);
  FUN_805f2918(&DAT_80724640);
  FUN_805f2918(s_DOES_PMGR_need_Dynamic_Reconfig_o_80724644);
  if (DAT_80723e54 == 0) {
    FUN_805f2918(&DAT_8072467c);
  }
  else {
    FUN_805f2918(s_YES_80724674);
  }
  FUN_805f2918(s_pmgr_pports_need_up_request__80724684);
  FUN_80402150(0x8096aab0);
  FUN_805f2918(&DAT_807246a8);
  return;
}


/* 0x800d66f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d66f8(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_40 [16];
  char *local_30;
  uint local_2c;
  uint local_28;
  char *local_24;
  undefined4 local_20;
  int local_1c;
  ushort local_18;
  char *local_14;
  char local_10;

  local_50 = _DAT_8096aa98;
  local_4c = 0;
  if (param_2 < 2) {
    FUN_805f2918(s_Usage___s_PORT_LIST__timeout__SS_807246ac,s_LPMGRDisablelogicalport_80675f04);
    for (; local_50 != 0; local_50 = *(int *)(local_50 + 0x20)) {
      local_4c = local_4c + *(int *)(local_50 + 0xc);
      if (*(int *)(local_50 + 0xc) < 0) {
        iVar2 = *(int *)(local_50 + 0xc);
      }
      else {
        iVar2 = local_4c;
      }
      FUN_805f2918(s_SubSystemId___3d__has__6d_second_807246d4,*(undefined4 *)(local_50 + 0x10),
                   iVar2);
      local_48 = 0;
      while (local_48 = FUN_8040376c(local_50,local_48), 0 < local_48) {
        FUN_805f2918(&DAT_8072470c,local_48 * 0x10 + -0x7f694d90);
      }
      FUN_805f2918(&DAT_80724714);
    }
    FUN_805f2918(&DAT_80724718);
  }
  else {
    iVar2 = FUN_805e5490(*(undefined4 *)(param_3 + 4));
    local_30 = (char *)(*(int *)(param_3 + 4) + iVar2);
    local_2c = 0;
    local_28 = 0;
    local_24 = *(char **)(param_3 + 4);
    local_20 = 0xffffffff;
    local_1c = 0;
    FUN_804037bc(auStack_40);
    do {
      pcVar1 = local_24;
      local_14 = local_24;
      for (; ((local_10 = *local_24, local_10 != '\0' && (local_10 != '-')) && (local_10 != ','));
          local_24 = local_24 + 1) {
      }
      *local_24 = '\0';
      local_18 = FUN_800d5338(pcVar1);
      if (local_18 != 0) {
        FUN_8040370c(auStack_40,local_18);
        if (local_2c != 0) {
          if ((int)(uint)local_18 < (int)local_2c) {
            local_28 = local_2c;
            local_2c = (uint)local_18;
          }
          else {
            local_28 = (uint)local_18;
          }
          while (local_28 = local_28 - 1, (int)local_2c < (int)local_28) {
            FUN_8040370c(auStack_40,local_28);
          }
          local_2c = 0;
        }
        if (local_10 == '-') {
          local_2c = (uint)local_18;
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < local_30);
    if (2 < param_2) {
      local_20 = FUN_805e4980(*(undefined4 *)(param_3 + 8),0,0);
    }
    if (3 < param_2) {
      local_1c = FUN_805e4980(*(undefined4 *)(param_3 + 0xc),0,0);
    }
    if (local_1c == 0) {
      local_1c = 9;
    }
    FUN_800d92b8(auStack_40,local_20,local_1c,*(undefined4 *)(param_3 + 0x10));
  }
  return;
}


/* 0x800d6ad4 */

void FUN_800d6ad4(void)

{
  FUN_800f4d4c(s_pmgrTrkCfgShow_80675cc0,s_Displays_the_Trunk_Cfg_Informati_80675cd0);
  FUN_80162440(s_pmgrTrkCfgShow_80675cc0,s_Displays_the_Trunk_Cfg_Informati_80675cd0,
               s_PMGRTRKcfgshow_80675cf4,FUN_800d55b4);
  FUN_800f4d4c(s_pmgrPPtableShow_80675d04,s_Displays_the_Physical_Port_table_80675d14);
  FUN_80162440(s_pmgrPPtableShow_80675d04,s_Displays_the_Physical_Port_table_80675d14,
               s_PMGRPPtableshow_80675d38,FUN_800d5fb8);
  FUN_800f4d4c(s_pmgrPPtableShowAll_80675d48,s_Displays_all_the_Physical_Port_t_80675d5c);
  FUN_80162440(s_pmgrPPtableShowAll_80675d48,s_Displays_all_the_Physical_Port_t_80675d5c,
               s_PMGRPPtableshowAll_80675d84,FUN_800d5fec);
  FUN_800f4d4c(s_pmgrLPtableShow_80675d98,s_Displays_the_Logical_Port_table_80675da8);
  FUN_80162440(s_pmgrLPtableShow_80675d98,s_Displays_the_Logical_Port_table_80675da8,
               s_PMGRLPtableshow_80675dc8,FUN_800d625c);
  FUN_800f4d4c(s_pmgrLPtableShowAll_80675dd8,s_Displays_all_the_Logical_Port_ta_80675dec);
  FUN_80162440(s_pmgrLPtableShowAll_80675dd8,s_Displays_all_the_Logical_Port_ta_80675dec,
               s_PMGRLPtableshowAll_80675e10,FUN_800d6290);
  FUN_800f4d4c(s_pmgrTRUNKtableShow_80675e24,s_Displays_the_Trunk_table_80675e38);
  FUN_80162440(s_pmgrTRUNKtableShow_80675e24,s_Displays_the_Trunk_table_80675e38,
               s_PMGRTRUnktableshow_80675e54,FUN_800d62c4);
  FUN_800f4d4c(s_pmgrPortMapsShow_80675e68,s_Displays_all_global_PMGR_port_ma_80675e7c);
  FUN_80162440(s_pmgrPortMapsShow_80675e68,s_Displays_all_global_PMGR_port_ma_80675e7c,
               s_PMGRPOrtmapsshow_80675ea0,FUN_800d6594);
  FUN_80162440(s_lpmgrAppDisableLPShow_80675eb4,s_Disable_logical_port_for_specifi_80675ecc,
               s_LPMGRDisablelogicalport_80675f04,FUN_800d66f8);
  return;
}


/* 0x800d6d1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d6d1c(int param_1)

{
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_804038c8(0x8096b880,param_1);
  FUN_804038c8(0x8096b890,param_1 + 0x18);
  FUN_804038c8(0x8096aaa0,param_1 + 0xc);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d6db8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d6db8(ushort param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80621c94(_DAT_8091d468,0xffffffff,param_3,param_4,0);
  if (param_1 < 0x31) {
    param_1 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
    if (param_1 == 0) {
      *param_2 = 0;
      param_2[0xc] = 0;
      param_2[2] = 0;
      param_2[3] = 5;
      param_2[6] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      FUN_805e52d0(param_2 + 7,&DAT_8072471c);
      FUN_804037bc(param_2 + 0x10);
      FUN_804037bc(param_2 + 0x16);
      FUN_804037bc(param_2 + 0x1c);
      FUN_80621a38(_DAT_8091d468);
      return 0;
    }
  }
  else if (param_1 < 0x31) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 - 0x30;
  }
  if (param_2 != (ushort *)0x0) {
    *param_2 = param_1;
    param_2[0xc] = *(ushort *)((uint)param_1 * 0x1c + -0x7f69468e);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)((uint)param_1 * 0x1c + -0x7f69467c);
    param_2[6] = *(ushort *)((uint)param_1 * 0x1c + -0x7f694690);
    *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)((uint)param_1 * 0x1c + -0x7f694680);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)((param_1 + 0x30) * 0x10 + -0x7f694d84);
    FUN_805e52d0(param_2 + 7,(uint)param_1 * 0x10 + -0x7f694a90);
    FUN_804038c8((uint)param_1 * 0x1c + -0x7f69468c,param_2 + 0x10);
    FUN_804038c8(0x8096b880,param_2 + 0x16);
    FUN_804038c8(0x8096b890,param_2 + 0x1c);
  }
  FUN_80621a38(_DAT_8091d468);
  return 1;
}


/* 0x800d70c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d70c4(ushort param_1,int param_2)

{
  short sVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_805e52d0(param_2,(uint)param_1 * 0x10 + -0x7f694d90);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((uint)param_1 * 0x10 + -0x7f694d84);
  if (param_1 < 0x31) {
    *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)((uint)param_1 * 0x28 + -0x7f695534);
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695540);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69552c);
  }
  else {
    if (param_1 < 0x31) {
      sVar1 = 0;
    }
    else {
      sVar1 = param_1 - 0x30;
    }
    *(short *)(param_2 + 0x10) = sVar1;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d7240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d7240(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  ushort local_14;

  if (param_1 < 0x31) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1 - 0x30;
  }
  if (uVar3 == 0) {
    uVar1 = FUN_800de008(param_1);
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    for (local_14 = 1; local_14 < 0x31; local_14 = local_14 + 1) {
      iVar2 = FUN_8040378c((uint)uVar3 * 0x1c + -0x7f69468c,local_14);
      if ((iVar2 != 0) && (iVar2 = FUN_800de008(local_14), iVar2 != 0)) {
        FUN_80621a38(_DAT_8091d468);
        return 1;
      }
    }
    FUN_80621a38(_DAT_8091d468);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800d73b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d73b4(ushort param_1)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 1;
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (param_1 < 0x31) {
    if ((*(short *)((uint)param_1 * 0x28 + -0x7f695534) != 0) ||
       (*(int *)((uint)param_1 * 0x28 + -0x7f695540) == 0)) {
      local_14 = 0;
    }
  }
  else {
    if (param_1 < 0x31) {
      iVar1 = 0;
    }
    else {
      iVar1 = (param_1 - 0x30) * 0x1c;
    }
    if (*(short *)(iVar1 + -0x7f69468e) == 0) {
      local_14 = 0;
    }
  }
  FUN_80621a38(_DAT_8091d468);
  return local_14;
}


/* 0x800d74ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d74ec(ushort param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  iVar1 = *(int *)((uint)param_1 * 0x28 + -0x7f695540);
  FUN_80621a38(_DAT_8091d468);
  return iVar1 == 0;
}


/* 0x800d7584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d7584(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  ushort local_10;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_804038c8(param_1,auStack_20);
  FUN_800d5138(param_1);
  for (local_10 = 0x31; local_10 < 0x61; local_10 = local_10 + 1) {
    iVar1 = FUN_8040378c(auStack_20,local_10);
    if (iVar1 != 0) {
      if (local_10 < 0x31) {
        iVar1 = -0x7f69468c;
      }
      else {
        iVar1 = (local_10 - 0x30) * 0x1c + -0x7f69468c;
      }
      FUN_804037dc(iVar1,param_1);
    }
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d7698 */

void FUN_800d7698(ushort param_1,undefined4 param_2)

{
  if ((param_1 != 0) && (param_1 < 0x61)) {
    FUN_806147d8();
    FUN_805e52d0(param_2,(uint)param_1 * 0x10 + -0x7f694d90);
    FUN_80614880();
  }
  return;
}


/* 0x800d7730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d7730(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 local_10;

  local_10 = 0;
  if ((param_1 == 0xa1) && (*param_2 < 0x31)) {
    *param_2 = 0x31;
  }
  if ((*param_2 < 0x31) || (0x60 < *param_2)) {
    local_10 = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    if (param_1 == 0xa1) {
      while (*param_2 < 0x61) {
        if (*param_2 < 0x31) {
          iVar1 = 0;
        }
        else {
          iVar1 = (*param_2 + -0x30) * 0x1c;
        }
        if (*(short *)(iVar1 + -0x7f69468e) != 0) break;
        *param_2 = *param_2 + 1;
      }
    }
    else if (param_1 != 0xa0) {
      FUN_80621a38(_DAT_8091d468);
      return 0;
    }
    if ((*param_2 < 0x31) || (*param_2 + -0x30 < 0x31)) {
      if (*param_2 < 0x31) {
        iVar1 = 0;
      }
      else {
        iVar1 = (*param_2 + -0x30) * 0x1c;
      }
      if ((*(short *)(iVar1 + -0x7f69468e) != 0) && (local_10 = 1, param_3 != (ushort *)0x0)) {
        if (*param_2 < 0x31) {
          uVar2 = 0;
        }
        else {
          uVar2 = (short)*param_2 - 0x30;
        }
        *param_3 = uVar2;
        uVar2 = *param_3;
        param_3[0xc] = *(ushort *)((uint)uVar2 * 0x1c + -0x7f69468e);
        *(undefined4 *)(param_3 + 2) = *(undefined4 *)((uint)uVar2 * 0x1c + -0x7f69467c);
        param_3[6] = *(ushort *)((uint)uVar2 * 0x1c + -0x7f694690);
        *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)((uint)uVar2 * 0x1c + -0x7f694680);
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)((uVar2 + 0x30) * 0x10 + -0x7f694d84);
        FUN_805e52d0(param_3 + 7,(uint)uVar2 * 0x10 + -0x7f694a90);
        FUN_804038c8((uint)uVar2 * 0x1c + -0x7f69468c,param_3 + 0x10);
        FUN_804038c8(0x8096b880,param_3 + 0x16);
        FUN_804038c8(0x8096b890,param_3 + 0x1c);
      }
    }
    FUN_80621a38(_DAT_8091d468);
  }
  return local_10;
}


/* 0x800d7b4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800d7b4c(undefined4 param_1)

{
  _DAT_80928404 = 0;
  _DAT_80928400 = 0;
  _DAT_80928404 = FUN_805e5490(param_1);
  _DAT_80928400 = param_1;
  return &DAT_80928400;
}


/* 0x800d7bb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800d7bb8(uint param_1)

{
  int local_10;

  local_10 = 0;
  if (_DAT_8091dac8 < param_1) {
    local_10 = param_1 - _DAT_8091dac8;
  }
  return local_10;
}


/* 0x800d7c1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_800d7c1c(ushort param_1)

{
  undefined2 uVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  uVar1 = *(undefined2 *)((uint)param_1 * 0x28 + -0x7f695534);
  FUN_80621a38(_DAT_8091d468);
  return uVar1;
}


/* 0x800d7cac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d7cac(int param_1)

{
  ushort local_10;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    *(undefined2 *)((uint)local_10 * 2 + param_1) =
         *(undefined2 *)((uint)local_10 * 0x28 + -0x7f695534);
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d7d6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d7d6c(ushort param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  iVar1 = *(int *)((uint)param_1 * 0x10 + -0x7f694d84);
  FUN_80621a38(_DAT_8091d468);
  return iVar1 == 0;
}


/* 0x800d7dfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d7dfc(ushort param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  iVar1 = *(int *)((uint)param_1 * 0x10 + -0x7f694d84);
  FUN_80621a38(_DAT_8091d468);
  return iVar1 == 2;
}


/* 0x800d7e8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d7e8c(ushort param_1)

{
  int iVar1;
  ushort local_18;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  local_18 = param_1;
  if ((param_1 < 0x31) && (*(short *)((uint)param_1 * 0x28 + -0x7f695534) != 0)) {
    local_18 = *(short *)((uint)param_1 * 0x28 + -0x7f695534) + 0x30;
  }
  iVar1 = *(int *)((uint)local_18 * 0x10 + -0x7f694d84);
  FUN_80621a38(_DAT_8091d468);
  return iVar1 == 2;
}


/* 0x800d7f7c */

bool FUN_800d7f7c(ushort param_1)

{
  return *(int *)((uint)param_1 * 0x28 + -0x7f695540) == 2;
}


/* 0x800d7fd8 */

bool FUN_800d7fd8(ushort param_1)

{
  return *(int *)((uint)param_1 * 0x28 + -0x7f695538) == 5;
}


/* 0x800d8034 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d8034(ushort param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_804038c8((uint)param_1 * 0x1c + -0x7f69468c,param_2);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d80c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d80c4(int param_1)

{
  ushort local_10;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    *(undefined2 *)((uint)local_10 * 2 + param_1) =
         *(undefined2 *)((uint)local_10 * 0x1c + -0x7f69468e);
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800d8184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d8184(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  while ((int)*param_1 < 0x61) {
    if ((int)*param_1 < 0x31) {
      iVar1 = FUN_800de008(*param_1 & 0xffff);
      if ((iVar1 != 0) && (*(short *)(*param_1 * 0x28 + -0x7f695534) == 0)) break;
    }
    else if (*(short *)((*param_1 - 0x30) * 0x1c + -0x7f69468e) != 0) break;
    *param_1 = *param_1 + 1;
  }
  uVar2 = *param_1;
  if (0x60 < (int)uVar2) {
    FUN_80621a38(_DAT_8091d468);
  }
  else {
    *param_2 = *(undefined4 *)(*param_1 * 0x10 + -0x7f694d84);
    FUN_80621a38(_DAT_8091d468);
  }
  return 0x60 >= (int)uVar2;
}


/* 0x800d832c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_800d832c(ushort param_1)

{
  short sVar1;

  if (param_1 < 0x31) {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    sVar1 = *(short *)((uint)param_1 * 0x28 + -0x7f695534);
    FUN_80621a38(_DAT_8091d468);
    if (sVar1 != 0) {
      param_1 = sVar1 + 0x30;
    }
  }
  return param_1;
}


/* 0x800d83f8 */

ushort FUN_800d83f8(ushort param_1)

{
  short sVar1;

  if ((param_1 < 0x31) && (sVar1 = *(short *)((uint)param_1 * 0x28 + -0x7f695534), sVar1 != 0)) {
    param_1 = sVar1 + 0x30;
  }
  return param_1;
}


/* 0x800d8490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800d8490(ushort param_1,undefined1 *param_2)

{
  int iVar1;
  ushort local_16;

  if (param_1 < 0x31) {
    local_16 = param_1;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    for (local_16 = 1; local_16 < 0x31; local_16 = local_16 + 1) {
      if (param_1 < 0x31) {
        iVar1 = -0x7f69468c;
      }
      else {
        iVar1 = (param_1 - 0x30) * 0x1c + -0x7f69468c;
      }
      iVar1 = FUN_8040378c(iVar1,local_16);
      if (iVar1 != 0) break;
    }
    FUN_80621a38(_DAT_8091d468);
  }
  if (local_16 < 0x31) {
    FUN_804046bc(local_16 - 1,param_2);
  }
  else {
    *param_2 = 0;
  }
  return param_2;
}


/* 0x800d85f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d85f8(ushort param_1)

{
  int iVar1;
  ushort uVar2;
  ushort local_1e;
  undefined4 local_18;

  local_18 = 0;
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (param_1 < 0x31) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_1 - 0x30;
  }
  if (uVar2 == 0) {
    local_18 = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69552c);
  }
  else if (*(short *)((uint)uVar2 * 0x1c + -0x7f69468e) != 0) {
    for (local_1e = 1; local_1e < 0x31; local_1e = local_1e + 1) {
      iVar1 = FUN_8040378c((uint)uVar2 * 0x1c + -0x7f69468c,local_1e);
      if ((iVar1 != 0) && (*(int *)((uint)local_1e * 0x28 + -0x7f69552c) != 0)) {
        local_18 = 1;
      }
    }
  }
  FUN_80621a38(_DAT_8091d468);
  return local_18;
}


/* 0x800d879c */

undefined4 FUN_800d879c(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;

  uVar1 = FUN_80614f78();
  uVar1 = FUN_80615288(uVar1);
  iVar2 = FUN_805e5710(uVar1,s_LpmgrCtrl_80724724);
  if (iVar2 == 0) {
    FUN_8026583c(param_1);
  }
  if (param_1 < 0x31) {
    uVar3 = FUN_800d832c(param_1);
    if ((((uVar3 < 0x31) || (uVar3 = FUN_800d832c(param_1), 0x48 < uVar3)) &&
        (uVar3 = FUN_800d832c(param_1), 0x48 < uVar3)) &&
       (uVar3 = FUN_800d832c(param_1), uVar3 < 0x61)) {
      uVar1 = 1;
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


/* 0x800d88f0 */

bool FUN_800d88f0(short param_1)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;

  uVar1 = FUN_80614f78();
  uVar1 = FUN_80615288(uVar1);
  iVar2 = FUN_805e5710(uVar1,s_LpmgrCtrl_80724730);
  if (iVar2 == 0) {
    FUN_8026583c(param_1);
  }
  sVar3 = FUN_800d832c(param_1);
  return param_1 != sVar3;
}


/* 0x800d89a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d89a8(ushort param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  ushort local_1c;
  ushort uStack_16;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (param_1 < 0x31) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1 - 0x30;
  }
  if (uVar3 == 0) {
    local_1c = param_1;
  }
  else {
    iVar2 = FUN_800d7d6c(param_1);
    if (iVar2 != 0) {
      FUN_80621a38(_DAT_8091d468);
      return false;
    }
    local_1c = FUN_8040374c((uint)uVar3 * 0x1c + -0x7f69468c);
    while (iVar2 = FUN_800d7f7c(local_1c), iVar2 == 0) {
      iVar2 = FUN_8040376c((uint)uVar3 * 0x1c + -0x7f69468c,local_1c);
      if (iVar2 == -1) {
        FUN_80621a38(_DAT_8091d468);
        return false;
      }
      uStack_16 = (ushort)iVar2;
      local_1c = uStack_16;
    }
  }
  bVar1 = *(int *)((uint)local_1c * 0x28 + -0x7f695540) != 2;
  if (bVar1) {
    FUN_80621a38(_DAT_8091d468);
  }
  else {
    *param_2 = *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695524);
    param_2[1] = *(undefined4 *)((uint)local_1c * 0x28 + -0x7f695520);
    FUN_80621a38(_DAT_8091d468);
  }
  return !bVar1;
}


/* 0x800d8c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800d8c00(ushort param_1,undefined4 *param_2)

{
  bool bVar1;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  bVar1 = *(int *)((uint)param_1 * 0x28 + -0x7f695540) != 2;
  if (bVar1) {
    FUN_80621a38(_DAT_8091d468);
  }
  else {
    *param_2 = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695524);
    param_2[1] = *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695520);
    FUN_80621a38(_DAT_8091d468);
  }
  return !bVar1;
}


/* 0x800d8d04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d8d04(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80614f78();
  uVar1 = FUN_800f2dd8(_DAT_8091d468,uVar1);
  return uVar1;
}


/* 0x800d8d58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800d8d58(ushort param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x31) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 - 0x30;
  }
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    if ((*(int *)((uint)param_1 * 0x1c + -0x7f69467c) == 4) ||
       (*(int *)((uint)param_1 * 0x1c + -0x7f69467c) == 100)) {
      FUN_80621a38(_DAT_8091d468);
      uVar1 = 1;
    }
    else {
      FUN_80621a38(_DAT_8091d468);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800d8e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d8e94(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort local_24;
  ushort local_22;
  undefined1 auStack_20 [16];
  undefined4 local_10;

  iVar1 = FUN_800f0888(_DAT_8096aa5c);
  if ((iVar1 != 0) && (iVar1 = FUN_800e8c6c(10,0), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x38) = 0x82c0001;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,0x10);
    FUN_804037bc(puVar2 + 2);
    for (local_24 = FUN_8040374c(param_1); local_24 < 0x60; local_24 = local_24 + 1) {
      iVar3 = FUN_8040378c(param_1,local_24);
      if (iVar3 != 0) {
        if (local_24 < 0x31) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_24 - 0x30;
        }
        if (uVar5 == 0) {
          if (*(int *)((uint)local_24 * 0x28 + -0x7f69552c) != 0) {
            FUN_8040370c(puVar2 + 2,local_24);
          }
        }
        else if (*(short *)((uint)uVar5 * 0x1c + -0x7f69468e) != 0) {
          FUN_800d8034(uVar5,auStack_20);
          for (local_22 = FUN_8040374c(auStack_20); local_22 < 0x31; local_22 = local_22 + 1) {
            iVar3 = FUN_8040378c((uint)uVar5 * 0x1c + -0x7f69468c,local_22);
            if ((iVar3 != 0) && (*(int *)((uint)local_22 * 0x28 + -0x7f69552c) != 0)) {
              FUN_8040370c(puVar2 + 2,local_22);
            }
          }
        }
      }
    }
    iVar3 = FUN_8040385c(puVar2 + 2);
    if (iVar3 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      local_10 = 0;
      for (local_24 = FUN_8040374c(puVar2 + 2); local_24 < 0x61; local_24 = local_24 + 1) {
        iVar3 = FUN_8040378c(puVar2 + 2,local_24);
        if (iVar3 != 0) {
          local_10 = local_10 + 1;
        }
      }
      uVar4 = FUN_8040374c(puVar2 + 2);
      puVar2[1] = uVar4;
      *puVar2 = local_10._2_2_;
      FUN_800f067c(_DAT_8096aa5c,iVar1,0xffffffff);
    }
  }
  return;
}


/* 0x800d9230 */

void FUN_800d9230(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [16];

  FUN_804037bc(auStack_20);
  FUN_8040370c(auStack_20,param_1);
  FUN_800d92b8(auStack_20,param_2,param_3,param_4);
  return;
}


/* 0x800d92b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d92b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x82000a3;
    FUN_800ecd04(iVar1,4);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar2 = param_2;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
    *puVar2 = param_3;
    uVar3 = FUN_800ecd24(iVar1,1,0xc);
    uVar4 = FUN_805e5490(param_4);
    uVar4 = FUN_800ecd24(iVar1,4,uVar4);
    FUN_804038c8(param_1,uVar3);
    FUN_805e52d0(uVar4,param_4);
    iVar5 = FUN_800f0888(_DAT_8096aa50);
    if (iVar5 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      FUN_800f0700(_DAT_8096aa50,iVar1);
    }
  }
  return;
}


/* 0x800d9400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d9400(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  short sVar4;
  undefined4 *puVar3;
  undefined4 uVar5;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  int local_resc;
  uint local_18;

  local_18 = 0;
  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  while (local_18 = FUN_8040376c(&local_res0,local_18), 0 < (int)local_18) {
    if (*(int *)(local_18 * 0x28 + -0x7f695540) == local_resc) {
      FUN_8040372c(&local_res0,local_18);
    }
  }
  iVar1 = FUN_8040385c(&local_res0);
  if ((iVar1 != 0) && (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
    if (local_resc == 1) {
      uVar5 = 0x8200011;
    }
    else {
      uVar5 = 0x8200010;
    }
    *(undefined4 *)(iVar1 + 0x38) = uVar5;
    FUN_800ecd04(iVar1,2);
    psVar2 = (short *)FUN_800ecd24(iVar1,1,0x10);
    psVar2[1] = 0;
    *psVar2 = 1;
    FUN_804038c8(&local_res0,psVar2 + 2);
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    sVar4 = FUN_8040376c(&local_res0,0);
    psVar2[1] = sVar4;
    local_18 = (uint)(ushort)psVar2[1];
    while (local_18 = FUN_8040376c(&local_res0,local_18), 0 < (int)local_18) {
      *psVar2 = *psVar2 + 1;
    }
    FUN_80621a38(_DAT_8091d468);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar3 = 0;
    FUN_800f06d4(_DAT_8096aa5c,iVar1);
  }
  return;
}


/* 0x800d961c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_800d961c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_70 [32];
  undefined1 *local_50;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  int local_10;

  local_48 = auStack_70;
  local_50 = _DAT_8096aa98;
  local_44 = _DAT_8096aa98;
  FUN_804037bc(&local_40);
  FUN_804038c8(param_1,auStack_30);
  FUN_8040383c(auStack_30);
  FUN_804038c8(param_2,auStack_20);
  FUN_8040383c(auStack_20);
  while (local_44 != (undefined1 *)0x0) {
    if ((param_3 == *(int *)(local_44 + 0x10)) || (param_3 == 0)) {
      local_10 = 0;
      while (local_10 = FUN_8040376c(param_2,local_10), 0 < local_10) {
        iVar1 = FUN_8040378c(local_44 + 0x14,local_10);
        if (iVar1 != 0) {
          FUN_8040372c(local_44 + 0x14,local_10);
          *(int *)(local_10 * 0x28 + -0x7f69551c) = *(int *)(local_10 * 0x28 + -0x7f69551c) + -1;
          if ((param_4 != 0) && (*(int *)(local_10 * 0x28 + -0x7f69551c) == 0)) {
            FUN_8040370c(&local_40,local_10);
          }
        }
      }
      FUN_804037fc(auStack_30,local_44);
      iVar1 = FUN_8040385c(local_44);
      if ((iVar1 == 0) || (iVar1 = FUN_8040385c(local_44 + 0x14), iVar1 == 0)) {
        *(undefined4 *)(local_48 + 0x20) = *(undefined4 *)(local_44 + 0x20);
        if ((*(int *)(local_48 + 0x20) != 0) && (-1 < *(int *)(*(int *)(local_48 + 0x20) + 0xc))) {
          *(int *)(*(int *)(local_48 + 0x20) + 0xc) =
               *(int *)(*(int *)(local_48 + 0x20) + 0xc) + *(int *)(local_44 + 0xc);
        }
        FUN_800e9628(local_44,_DAT_8096aa8c);
      }
      else {
        local_48 = local_44;
      }
    }
    else {
      local_48 = local_44;
    }
    local_44 = *(undefined1 **)(local_48 + 0x20);
  }
  _DAT_8096aa98 = local_50;
  FUN_800d9400(local_40,local_3c,local_38,2);
  return;
}


/* 0x800d9928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_800d9928(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_resc;
  undefined1 auStack_40 [32];
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;

  local_10 = 0;
  local_20 = _DAT_8096aa98;
  local_18 = auStack_40;
  local_14 = _DAT_8096aa98;
  iVar1 = FUN_8040385c(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_8040385c(param_2), local_resc = param_4, iVar1 != 0)) {
    for (; local_14 != (undefined1 *)0x0; local_14 = *(undefined1 **)(local_14 + 0x20)) {
      if (-1 < local_resc) {
        if ((local_resc < *(int *)(local_14 + 0xc)) || (*(int *)(local_14 + 0xc) < 0)) break;
        local_resc = local_resc - *(int *)(local_14 + 0xc);
      }
      local_18 = local_14;
    }
    uVar2 = FUN_800e936c(_DAT_8096aa8c);
    *(undefined4 *)(local_18 + 0x20) = uVar2;
    local_18 = *(undefined1 **)(local_18 + 0x20);
    FUN_804038c8(param_1,local_18);
    FUN_804038c8(param_2,(int)local_18 + 0x14);
    *(int *)((int)local_18 + 0xc) = local_resc;
    *(undefined4 *)((int)local_18 + 0x10) = param_3;
    *(undefined1 **)((int)local_18 + 0x20) = local_14;
    while (local_10 = FUN_8040376c(param_2,local_10), 0 < local_10) {
      *(int *)(local_10 * 0x28 + -0x7f69551c) = *(int *)(local_10 * 0x28 + -0x7f69551c) + 1;
    }
    if ((local_14 != (undefined1 *)0x0) && (-1 < *(int *)(local_14 + 0xc))) {
      *(int *)(local_14 + 0xc) = *(int *)(local_14 + 0xc) - local_resc;
    }
    _DAT_8096aa98 = local_20;
  }
  return;
}


/* 0x800d9b84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d9b84(void)

{
  if (_DAT_8096aa94 == 0) {
    FUN_800f24ec(_DAT_8096aa90,1,_DAT_8096aa50,0x82000a2);
    _DAT_8096aa94 = 1;
  }
  return;
}


/* 0x800d9bec */

void FUN_800d9bec(undefined2 param_1,undefined4 param_2)

{
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  FUN_804037bc(auStack_30);
  FUN_804037bc(auStack_20);
  FUN_8040370c(auStack_20,param_1);
  FUN_800d961c(auStack_30,auStack_20,0,param_2);
  return;
}


/* 0x800d9c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d9c80(ushort param_1,ushort param_2)

{
  int iVar1;
  int local_14;

  for (local_14 = _DAT_8096aa98; local_14 != 0; local_14 = *(int *)(local_14 + 0x20)) {
    iVar1 = FUN_8040378c(local_14,param_2 + 0x30);
    if (iVar1 != 0) {
      FUN_8040370c(local_14 + 0x14,param_1);
      *(int *)((uint)param_1 * 0x28 + -0x7f69551c) =
           *(int *)((uint)param_1 * 0x28 + -0x7f69551c) + 1;
      *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695540) = 1;
    }
  }
  return;
}


/* 0x800d9dbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800d9dbc(void)

{
  int local_68;
  int local_64;
  int local_60;
  undefined1 auStack_58 [80];

  local_68 = _DAT_8096aa98;
  _DAT_8096aa94 = 0;
  if (_DAT_8096aa98 != 0) {
    if (0 < *(int *)(_DAT_8096aa98 + 0xc)) {
      *(int *)(_DAT_8096aa98 + 0xc) = *(int *)(_DAT_8096aa98 + 0xc) + -1;
    }
    while ((local_68 != 0 && (*(int *)(local_68 + 0xc) == 0))) {
      local_64 = 0;
      local_60 = 0;
      while (local_64 = FUN_8040376c(local_68,local_64), 0 < local_64) {
        FUN_805f2cf0(auStack_58,s_port__s_timer___d__has_expired_80724740,
                     local_64 * 0x10 + -0x7f694d90,*(undefined4 *)(local_68 + 0x10));
        FUN_800cfcf0(900,auStack_58);
      }
      while (local_60 = FUN_8040376c(local_68 + 0x14,local_60), 0 < local_60) {
        *(int *)(local_60 * 0x28 + -0x7f69551c) = *(int *)(local_60 * 0x28 + -0x7f69551c) + -1;
        if (*(int *)(local_60 * 0x28 + -0x7f69551c) != 0) {
          FUN_8040372c(local_68 + 0x14,local_60);
        }
      }
      FUN_800d9400(*(undefined4 *)(local_68 + 0x14),*(undefined4 *)(local_68 + 0x18),
                   *(undefined4 *)(local_68 + 0x1c),2);
      _DAT_8096aa98 = *(int *)(_DAT_8096aa98 + 0x20);
      FUN_800e9628(local_68,_DAT_8096aa8c);
      local_68 = _DAT_8096aa98;
    }
    if (local_68 != 0) {
      FUN_800d9b84();
    }
  }
  return;
}


/* 0x800da034 */

void FUN_800da034(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int local_94;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_78 [16];
  ushort local_68;
  int local_64;
  uint local_60;
  undefined1 auStack_58 [80];

  uVar1 = FUN_800ece90(param_1,1);
  piVar2 = (int *)FUN_800ece90(param_1,2);
  local_94 = *piVar2;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
  uVar6 = *puVar3;
  uVar4 = FUN_800ece90(param_1,4);
  FUN_804037bc(auStack_78);
  for (local_68 = 0x30; local_68 != 0; local_68 = local_68 - 1) {
    FUN_804037dc((uint)local_68 * 0x1c + -0x7f69468c,auStack_78);
  }
  FUN_8040383c(auStack_78);
  FUN_804037fc(auStack_78,uVar1);
  FUN_800d51b0(uVar1,&local_88);
  FUN_804037bc(uVar1);
  local_60 = 0;
  while (local_60 = FUN_8040376c(&local_88,local_60), 0 < (int)local_60) {
    if ((*(int *)(local_60 * 0x28 + -0x7f69551c) == 0) &&
       (*(int *)(local_60 * 0x28 + -0x7f695540) == 1)) {
      FUN_8040372c(&local_88,local_60);
    }
    else {
      uVar5 = FUN_800d52a0(local_60 & 0xffff);
      FUN_8040370c(uVar1,uVar5);
    }
  }
  local_64 = 0;
  while (local_64 = FUN_8040376c(uVar1,local_64), 0 < local_64) {
    FUN_805f2cf0(auStack_58,s__s__d__has_disabled_port__s_for___80724760,uVar4,uVar6,
                 local_64 * 0x10 + -0x7f694d90,local_94);
    FUN_800cfcf0(0x382,auStack_58);
  }
  FUN_800d9400(local_88,local_84,local_80,1);
  if (local_94 < 1) {
    local_94 = -1;
  }
  FUN_800d961c(uVar1,&local_88,uVar6,0);
  FUN_800d9928(uVar1,&local_88,uVar6,local_94);
  FUN_800e8ac4(param_1);
  FUN_800d9b84();
  return;
}


/* 0x800da350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800da350(ushort param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  ushort *puVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  int local_20;
  ushort local_1c;
  int local_18;

  local_20 = 1;
  local_18 = 0;
  FUN_804037bc(auStack_50);
  FUN_8040370c(auStack_50,param_1);
  FUN_800d51b0(auStack_50,auStack_40);
  FUN_804038c8(0x8096b880,auStack_30);
  FUN_804037fc(auStack_40,auStack_30);
  iVar1 = FUN_8040385c(auStack_30);
  if (iVar1 == 0) {
    local_18 = FUN_800e8c6c(10,1);
    if (_DAT_8096aa58 != 0) {
      for (local_1c = 1; local_1c < 0x31; local_1c = local_1c + 1) {
        iVar1 = FUN_8040378c(auStack_40,local_1c);
        if (iVar1 != 0) {
          *(undefined4 *)(local_18 + 0x38) = 0x84200053;
          FUN_800ecd04(local_18,1);
          puVar4 = (ushort *)FUN_800ecd24(local_18,1,2);
          *puVar4 = local_1c;
          local_18 = FUN_800f06a8(_DAT_8096aa58,local_18);
          piVar3 = (int *)FUN_800ece90(local_18,1);
          local_20 = *piVar3;
          if (local_20 == 0) break;
        }
      }
    }
    if ((local_20 == 1) && (_DAT_8096aa60 != 0)) {
      if (DAT_8079789b == '\x02') {
        *(undefined4 *)(local_18 + 0x38) = 0x84070001;
      }
      else {
        *(undefined4 *)(local_18 + 0x38) = 0x84090001;
      }
      FUN_800ecd04(local_18,1);
      puVar2 = (uint *)FUN_800ecd24(local_18,1,4);
      *puVar2 = (uint)param_1;
      local_18 = FUN_800f06a8(_DAT_8096aa60,local_18);
      piVar3 = (int *)FUN_800ece90(local_18,1);
      local_20 = *piVar3;
    }
    if ((local_20 == 1) && (_DAT_8096aa54 != 0)) {
      *(undefined4 *)(local_18 + 0x38) = 0x84210003;
      FUN_800ecd04(local_18,1);
      puVar4 = (ushort *)FUN_800ecd24(local_18,1,2);
      *puVar4 = param_1;
      local_18 = FUN_800f06a8(_DAT_8096aa54,local_18);
      piVar3 = (int *)FUN_800ece90(local_18,1);
      local_20 = *piVar3;
    }
    FUN_800e8ac4(local_18);
  }
  else {
    local_20 = 0;
  }
  return local_20;
}


/* 0x800da684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800da684(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  int local_18;

  local_1c = 1;
  iVar1 = FUN_8040378c(0x8096b880,param_1);
  if (iVar1 == 0) {
    local_18 = FUN_800e8c6c(10,1);
    if (_DAT_8096aa58 != 0) {
      *(undefined4 *)(local_18 + 0x38) = 0x84200053;
      FUN_800ecd04(local_18,1);
      puVar2 = (undefined2 *)FUN_800ecd24(local_18,1,2);
      *puVar2 = param_1;
      local_18 = FUN_800f06a8(_DAT_8096aa58,local_18);
      puVar3 = (undefined4 *)FUN_800ece90(local_18,1);
      local_1c = *puVar3;
    }
    FUN_800e8ac4(local_18);
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


/* 0x800da79c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800da79c(ushort param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;

  iVar1 = FUN_8040378c(0x8096b880,param_1);
  if ((iVar1 == 0) &&
     ((*(int *)((uint)param_1 * 0x28 + -0x7f69552c) == 0 ||
      (iVar1 = FUN_8040378c(0x8096aab0,param_1), iVar1 != 0)))) {
    uVar5 = 1;
  }
  else {
    iVar1 = FUN_800e8c6c(10,1);
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    FUN_8040370c(0x8096aab0,param_1);
    DAT_80723e54 = 1;
    FUN_80621a38(_DAT_8091d468);
    *(undefined4 *)(iVar1 + 0x38) = 0x88200014;
    FUN_800ecd04(iVar1,1);
    puVar2 = (ushort *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = param_1;
    iVar1 = FUN_800f06a8(_DAT_8096aa5c,iVar1);
    FUN_800ecd04(iVar1,2);
    *(undefined4 *)(iVar1 + 0x38) = 0x2200013;
    puVar3 = (undefined2 *)FUN_800ecd24(iVar1,1,0x10);
    puVar3[1] = param_1;
    *puVar3 = 1;
    FUN_804037bc(puVar3 + 2);
    FUN_8040370c(puVar3 + 2,param_1);
    puVar4 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
    *puVar4 = 0;
    FUN_800d407c(iVar1);
    uVar5 = FUN_800da684(param_1);
  }
  return uVar5;
}


/* 0x800da9d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800da9d4(undefined2 param_1)

{
  ushort *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  ushort local_20;
  undefined2 *local_1c;
  int local_18;

  local_18 = 0;
  FUN_804037bc(auStack_40);
  FUN_8040370c(auStack_40,param_1);
  FUN_800d51b0(auStack_40,auStack_30);
  for (local_20 = 1; local_20 < 0x31; local_20 = local_20 + 1) {
    iVar3 = FUN_8040378c(auStack_30,local_20);
    if (((iVar3 != 0) &&
        ((iVar3 = FUN_8040378c(0x8096b880,local_20), iVar3 != 0 ||
         (*(int *)((uint)local_20 * 0x28 + -0x7f69552c) == 1)))) &&
       ((iVar3 = FUN_8040378c(0x8096b880,local_20), iVar3 != 0 ||
        (iVar3 = FUN_8040378c(0x8096aab0,local_20), iVar3 == 0)))) {
      if (local_18 == 0) {
        local_18 = 1;
      }
      FUN_80621c94(_DAT_8091d468,0xffffffff);
      FUN_8040370c(0x8096aab0,local_20);
      DAT_80723e54 = 1;
      FUN_80621a38(_DAT_8091d468);
      iVar3 = FUN_800e8c6c(10,1);
      *(undefined4 *)(iVar3 + 0x38) = 0x88200014;
      FUN_800ecd04(iVar3,1);
      puVar1 = (ushort *)FUN_800ecd24(iVar3,1,2);
      *puVar1 = local_20;
      uVar4 = FUN_800f06a8(_DAT_8096aa5c,iVar3);
      uVar4 = FUN_800d4fd0(uVar4,0x2200013,2,local_20);
      local_1c = (undefined2 *)FUN_800ece90(uVar4,1);
      FUN_8040370c(local_1c + 2,local_20);
      *local_1c = 1;
      puVar2 = (undefined1 *)FUN_800ecd24(uVar4,2,1);
      *puVar2 = 0;
      FUN_800d407c(uVar4);
    }
  }
  if ((local_18 == 1) && (iVar3 = FUN_800da350(param_1), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* 0x800daccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800daccc(ushort param_1)

{
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (*(int *)((uint)param_1 * 0x28 + -0x7f695540) == 0) {
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695540) = 1;
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800dad74 */

void FUN_800dad74(ushort param_1,undefined4 param_2)

{
  FUN_806147d8();
  FUN_805e52d0((uint)param_1 * 0x10 + -0x7f694d90,param_2);
  FUN_80614880();
  return;
}


/* 0x800dade8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dade8(ushort param_1,int param_2)

{
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  if (param_2 == 1) {
    *(undefined4 *)((uint)param_1 * 0x1c + -0x7f69467c) = 1;
  }
  else if (param_2 == 4) {
    *(undefined4 *)((uint)param_1 * 0x1c + -0x7f69467c) = 4;
  }
  else {
    *(undefined4 *)((uint)param_1 * 0x1c + -0x7f69467c) = 5;
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800daef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800daef0(ushort param_1)

{
  undefined4 uVar1;

  if (*(int *)((uint)param_1 * 4 + -0x7f694760) == 0) {
    uVar1 = FUN_80105e64(5);
    *(undefined4 *)((uint)param_1 * 4 + -0x7f694760) = uVar1;
  }
  FUN_8010f7c0(*(undefined4 *)((uint)param_1 * 4 + -0x7f694760),param_1,2);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  _DAT_8096bed8 = _DAT_8096bed8 + 1;
  FUN_80402b80(0x8096bed0,param_1,0x30);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800daffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800daffc(ushort param_1)

{
  int iVar1;
  ushort *puVar2;

  FUN_80621c94(_DAT_8091d468,0xffffffff);
  FUN_80402c44(0x8096bed0,param_1,0x30);
  _DAT_8096bed8 = _DAT_8096bed8 + -1;
  FUN_800dade8(param_1,5);
  FUN_80621a38(_DAT_8091d468);
  FUN_8010f978(param_1);
  if ((0x30 < param_1 + 0x30) && (param_1 + 0x30 < 0x49)) {
    iVar1 = FUN_800e8c6c(10,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0x2200027;
      FUN_800ecd04(iVar1,1);
      puVar2 = (ushort *)FUN_800ecd24(iVar1,1,2);
      *puVar2 = param_1;
      FUN_800f06d4(_DAT_8096aa68,iVar1);
    }
  }
  return;
}


/* 0x800db154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800db154(ushort param_1,ushort param_2)

{
  int iVar1;
  short sVar2;
  undefined2 local_38;
  short local_36;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [16];
  uint local_18;
  short local_14;

  FUN_805f2cf0(auStack_28,&DAT_80724790,param_1);
  FUN_80135840(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_28,&local_18);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  iVar1 = FUN_8040378c((uint)param_2 * 0x1c + -0x7f69468c,param_1);
  if (iVar1 == 0) {
    FUN_8040370c((uint)param_2 * 0x1c + -0x7f69468c,param_1);
    sVar2 = *(short *)((uint)param_2 * 0x1c + -0x7f69468e) + 1;
    *(short *)((uint)param_2 * 0x1c + -0x7f69468e) = sVar2;
    if (((sVar2 == 1) && (*(uint *)((uint)param_2 * 0x1c + -0x7f694678) = local_18, param_2 != 0))
       && (param_2 < 0x19)) {
      FUN_800daef0(param_2);
    }
  }
  *(ushort *)((uint)param_1 * 0x28 + -0x7f695534) = param_2;
  *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695530) =
       *(undefined4 *)((uint)param_2 * 0x1c + -0x7f69467c);
  if (*(uint *)((uint)param_2 * 0x1c + -0x7f694678) < local_18) {
    FUN_800db964(param_2,local_18);
  }
  else if (local_18 < *(uint *)((uint)param_2 * 0x1c + -0x7f694678)) {
    FUN_800dbb84(param_1,*(undefined4 *)((uint)param_2 * 0x1c + -0x7f694678));
  }
  FUN_800d9c80(param_1,param_2);
  FUN_80621a38(_DAT_8091d468);
  FUN_8010f418(*(undefined4 *)((uint)param_2 * 4 + -0x7f694760),param_2,param_1);
  if (*(short *)((uint)param_2 * 0x1c + -0x7f69468e) == 1) {
    local_14 = param_2 + 0x30;
    FUN_80133140(local_14,&DAT_8073578c);
    FUN_800b326c(local_14);
    FUN_804037bc(auStack_34);
    FUN_8040370c(auStack_34,local_14);
    local_36 = local_14;
    local_38 = 1;
    FUN_800a0854(&local_38);
    FUN_8026c644(local_14);
  }
  FUN_803bed3c();
  return;
}


/* 0x800db560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800db560(ushort param_1,ushort param_2)

{
  int iVar1;
  undefined2 local_28;
  short local_26;
  undefined1 auStack_24 [12];
  short local_18;
  undefined4 local_14;

  local_18 = param_2 + 0x30;
  if (*(int *)((uint)param_2 * 0x1c + -0x7f69467c) == 100) {
    if (*(short *)((uint)param_2 * 0x1c + -0x7f69468e) == 1) {
      FUN_804037bc(auStack_24);
      FUN_8040370c(auStack_24,local_18);
      local_26 = local_18;
      local_28 = 1;
      FUN_800a0980(&local_28);
      FUN_801cca7c(&local_28);
      FUN_8036b8c4(&local_28);
      FUN_800b3150(local_18);
    }
  }
  else if (*(short *)((uint)param_2 * 0x1c + -0x7f69468e) == 1) {
    FUN_800da9d4(local_18);
    FUN_804037bc(auStack_24);
    FUN_8040370c(auStack_24,local_18);
    local_26 = local_18;
    local_28 = 1;
    FUN_800a0980(&local_28);
    FUN_8036b8c4(&local_28);
    FUN_801cca7c(&local_28);
    FUN_800b3150(local_18);
  }
  else {
    FUN_800da79c(param_1);
  }
  FUN_8010f5e0(*(undefined4 *)((uint)param_2 * 4 + -0x7f694760),param_2,param_1);
  local_14 = FUN_800dbc84(param_2,param_1);
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  iVar1 = FUN_8040378c((uint)param_2 * 0x1c + -0x7f69468c,param_1);
  if (iVar1 != 0) {
    FUN_8040372c((uint)param_2 * 0x1c + -0x7f69468c,param_1);
    *(short *)((uint)param_2 * 0x1c + -0x7f69468e) =
         *(short *)((uint)param_2 * 0x1c + -0x7f69468e) + -1;
    if (((*(short *)((uint)param_2 * 0x1c + -0x7f69468e) == 0) && (param_2 != 0)) &&
       (param_2 < 0x19)) {
      FUN_800daffc(param_2);
    }
  }
  *(undefined2 *)((uint)param_1 * 0x28 + -0x7f695534) = 0;
  *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695530) = 5;
  FUN_800db964(param_2,local_14);
  FUN_80621a38(_DAT_8091d468);
  FUN_803bed3c();
  return;
}


/* 0x800db964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800db964(ushort param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  ushort local_14;

  if ((*(int *)((uint)param_1 * 0x1c + -0x7f694678) != param_2) &&
     (*(int *)((uint)param_1 * 0x1c + -0x7f694678) = param_2,
     *(short *)((uint)param_1 * 0x1c + -0x7f69468e) != 0)) {
    iVar1 = FUN_800e8c6c(10,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x2c0040;
    FUN_800ecd04(iVar1,2);
    psVar2 = (short *)FUN_800ecd24(iVar1,1,0x10);
    psVar2[1] = 0;
    *psVar2 = 0;
    FUN_804037bc(psVar2 + 2);
    piVar3 = (int *)FUN_800ecd24(iVar1,2,4);
    *piVar3 = param_2;
    for (local_14 = 1; local_14 < 0x31; local_14 = local_14 + 1) {
      iVar4 = FUN_8040378c((uint)param_1 * 0x1c + -0x7f69468c,local_14);
      if (iVar4 != 0) {
        if (psVar2[1] == 0) {
          psVar2[1] = local_14;
        }
        FUN_8040370c(psVar2 + 2,local_14);
        *psVar2 = *psVar2 + 1;
      }
    }
    FUN_800f06d4(_DAT_8096aa5c,iVar1);
  }
  return;
}


/* 0x800dbb84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dbb84(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2c0040;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,0x10);
  puVar2[1] = param_1;
  *puVar2 = 1;
  FUN_804037bc(puVar2 + 2);
  FUN_8040370c(puVar2 + 2,param_1);
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  FUN_800f06d4(_DAT_8096aa5c,iVar1);
  return;
}


/* 0x800dbc84 */

uint FUN_800dbc84(ushort param_1,ushort param_2)

{
  int iVar1;
  uint local_2c;
  uint local_28;
  ushort local_24;
  undefined1 auStack_20 [16];

  local_2c = 0;
  local_28 = 0;
  if (*(short *)((uint)param_1 * 0x1c + -0x7f69468e) != 0) {
    for (local_24 = 1; local_24 < 0x31; local_24 = local_24 + 1) {
      if ((local_24 != param_2) &&
         (iVar1 = FUN_8040378c((uint)param_1 * 0x1c + -0x7f69468c,local_24), iVar1 != 0)) {
        FUN_805f2cf0(auStack_20,&DAT_80724794,local_24);
        FUN_80135840(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_20,&local_2c);
        if (local_28 < local_2c) {
          local_28 = local_2c;
        }
      }
    }
  }
  return local_28;
}


/* 0x800dbdf4 */

void FUN_800dbdf4(ushort param_1,ushort param_2)

{
  ushort uVar1;
  undefined2 local_38;
  ushort local_36;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  uVar1 = *(ushort *)((uint)param_1 * 0x28 + -0x7f695534);
  FUN_802810d0(param_1);
  if ((uVar1 == 0) || (0x30 < uVar1)) {
    if (*(int *)((uint)param_2 * 0x1c + -0x7f69467c) != 100) {
      FUN_800da9d4(param_1);
    }
    FUN_804037bc(auStack_34);
    FUN_8040370c(auStack_34,param_1);
    local_38 = 1;
    local_36 = param_1;
    FUN_800a0980(&local_38);
    FUN_801cca7c(&local_38);
    FUN_800b3150(param_1);
    FUN_800ae500(param_2 + 0x30,param_1);
  }
  else {
    FUN_800db560(param_1,uVar1);
    FUN_800ae604(uVar1 + 0x30,param_1);
  }
  if ((param_2 == 0) || (0x30 < param_2)) {
    FUN_80133140(param_1,&DAT_8073578c);
    FUN_800b326c(param_1);
    FUN_804037bc(auStack_34);
    FUN_8040370c(auStack_34,param_1);
    local_38 = 1;
    local_36 = param_1;
    FUN_800a0854(&local_38);
    FUN_8026c644(param_1);
    FUN_805f2cf0(auStack_28,&DAT_80724798,param_1);
    FUN_80135840(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_28,local_18);
    FUN_800dbb84(param_1,local_18[0]);
  }
  else {
    FUN_800db154(param_1,param_2);
    FUN_8036b8c4(&local_38);
  }
  FUN_80152ee4();
  FUN_80115ca8();
  FUN_80115cd0();
  FUN_803bed3c();
  return;
}


/* 0x800dc0f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800dc0f0(ushort param_1,ushort param_2,int param_3)

{
  undefined4 uVar1;

  if (*(int *)((uint)param_1 * 0x28 + -0x7f695530) == param_3) {
    uVar1 = 0;
  }
  else {
    FUN_800da9d4(param_2 + 0x30);
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    FUN_800dade8(param_2,param_3);
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695530) =
         *(undefined4 *)((uint)param_2 * 0x1c + -0x7f69467c);
    FUN_80621a38(_DAT_8091d468);
    if ((*(int *)((uint)param_2 * 0x1c + -0x7f69467c) != 0x65) &&
       (*(int *)((uint)param_2 * 0x1c + -0x7f69467c) != 5)) {
      FUN_8010fb74(param_2,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800dc288 */

undefined4 FUN_800dc288(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [16];
  ushort local_20;
  uint local_1c;
  uint local_18;
  ushort local_14;
  int local_10;
  int local_c;

  local_18 = 0;
  uVar2 = *param_1;
  local_20 = (ushort)uVar2;
  if (param_1[3] == 1) {
    iVar1 = FUN_8040378c(0x8096aab0,uVar2 & 0xffff);
    if (iVar1 == 0) {
      FUN_800dcd7c(local_20,1,1);
    }
  }
  else if (param_1[3] == 2) {
    FUN_800dcd7c(uVar2 & 0xffff,0,1);
  }
  local_14 = *(ushort *)((uint)local_20 * 0x28 + -0x7f695534);
  if (local_14 == 0) {
    FUN_800dbb84(local_20,param_1[8]);
  }
  else {
    local_c = FUN_800dbc84(local_14,0);
    if (local_c != *(int *)((uint)local_14 * 0x1c + -0x7f694678)) {
      FUN_800db964(local_14,local_c);
    }
  }
  if ((((*(short *)((uint)local_20 * 0x28 + -0x7f695534) != 0) &&
       (*(ushort *)((uint)local_20 * 0x28 + -0x7f695534) < 0x19)) ||
      (*(ushort *)((uint)local_20 * 0x28 + -0x7f695534) < 0x19)) ||
     (0x30 < *(ushort *)((uint)local_20 * 0x28 + -0x7f695534))) {
    local_14 = (ushort)param_1[7];
    if (*(short *)((uint)local_20 * 0x28 + -0x7f695534) != local_14) {
      FUN_800dbdf4(local_20,param_1[7] & 0xffff);
    }
    local_1c = param_1[0xb];
    local_14 = *(ushort *)((uint)local_20 * 0x28 + -0x7f695534);
    if (((local_14 != 0) &&
        (local_18 = *(uint *)((uint)local_20 * 0x28 + -0x7f695530), local_18 != local_1c)) &&
       (local_10 = FUN_800dc0f0(local_20,local_14,local_1c), local_10 != 1)) {
      return 5;
    }
  }
  FUN_8061fd60(*(undefined4 *)param_1[2],auStack_30,*(undefined4 *)(param_1[2] + 4));
  auStack_30[*(int *)(param_1[2] + 4)] = 0;
  FUN_800dad74(local_20,auStack_30);
  FUN_800daccc(local_20);
  return 0;
}


/* 0x800dc620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dc620(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auStack_80 [80];
  ushort local_30;
  ushort local_2e;
  short local_28;
  ushort local_26;
  undefined1 auStack_24 [12];
  uint local_18;
  uint local_14;
  undefined2 local_10;

  local_2e = 0;
  FUN_804037bc(auStack_24);
  local_28 = 0;
  local_30 = param_1[1];
  do {
    if (*param_1 <= local_2e) {
      if (local_28 != 0) {
        FUN_800a0854(&local_28);
      }
      return;
    }
    iVar1 = FUN_8040378c(param_1 + 2,local_30);
    if (iVar1 != 0) {
      uVar2 = FUN_801b97e0();
      if (5000 < uVar2) {
        FUN_801b9808();
      }
      local_2e = local_2e + 1;
      FUN_8027fdf0(local_30);
      FUN_80280374(local_30);
      FUN_80350808(local_30);
      FUN_802982f4(local_30,2);
      if ((*(int *)((uint)local_30 * 0x28 + -0x7f695530) == 4) ||
         (*(int *)((uint)local_30 * 0x28 + -0x7f695530) == 100)) {
        FUN_80621c94(_DAT_8091d468,0xffffffff);
        FUN_8040370c(0x8096aab0,local_30);
        DAT_80723e54 = 1;
        FUN_80621a38(_DAT_8091d468);
        return;
      }
      puVar3 = (uint *)FUN_803bb9f4(0xffffffff,0,0xffffffff,0xa0,local_30);
      if (((puVar3 == (uint *)0x0) || ((uint)local_30 != *puVar3)) ||
         (iVar1 = FUN_803bbfac(puVar3), iVar1 == 0)) {
        FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_80969024 + 4),local_30);
        FUN_800cfcf0(0x145,auStack_80);
      }
      else {
        local_10 = 0;
        if (puVar3[0xc] == 1) {
          if (puVar3[0xb] != 4) {
            local_14 = 1;
          }
          else {
            local_14 = 2;
            local_10 = (undefined2)puVar3[7];
          }
          local_18 = (uint)(puVar3[0xb] == 4);
        }
        else {
          local_18 = 1;
          local_14 = puVar3[0xc];
        }
        FUN_80264d7c(*puVar3 & 0xffff,local_10,local_18,local_14);
        FUN_80621c94(_DAT_8091d468,0xffffffff);
        FUN_8040370c(0x8096aab0,local_30);
        DAT_80723e54 = 1;
        if (puVar3[3] == 1) {
          *(undefined4 *)((uint)local_30 * 0x28 + -0x7f69552c) = 1;
          *(undefined4 *)((uint)local_30 * 0x28 + -0x7f695528) = 1;
        }
        else {
          *(undefined4 *)((uint)local_30 * 0x28 + -0x7f69552c) = 0;
          *(undefined4 *)((uint)local_30 * 0x28 + -0x7f695528) = 0;
        }
        FUN_80621a38(_DAT_8091d468);
        FUN_800dc288(puVar3);
        FUN_8034c004(local_30);
        iVar1 = FUN_800d7c1c(local_30);
        if (iVar1 == 0) {
          if (local_28 == 0) {
            local_26 = local_30;
          }
          local_28 = local_28 + 1;
          FUN_8040370c(auStack_24,local_30);
          FUN_800aa3b0(local_30);
          FUN_8026c644(local_30);
        }
      }
    }
    local_30 = local_30 + 1;
  } while( true );
}


/* 0x800dcad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dcad0(void)

{
  bool bVar1;
  short *psVar2;
  undefined4 *puVar3;
  uint local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  bVar1 = false;
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  while (local_18 = FUN_8040376c(0x8096aab0,local_18), 0 < (int)local_18) {
    if ((*(int *)(local_18 * 0x28 + -0x7f69552c) == 1) &&
       (*(int *)(local_18 * 0x28 + -0x7f69551c) == 0)) {
      if (!bVar1) {
        bVar1 = true;
        local_14 = FUN_800d4fd0(local_14,0x8200010,2,local_18 & 0xffff);
      }
      psVar2 = (short *)FUN_800ece90(local_14,1);
      FUN_8040370c(psVar2 + 2,local_18);
      *psVar2 = *psVar2 + 1;
    }
  }
  if (bVar1) {
    puVar3 = (undefined4 *)FUN_800ecd24(local_14,2,4);
    *puVar3 = 1;
    FUN_800f06d4(_DAT_8096aa5c,local_14);
  }
  FUN_804037bc(0x8096aab0);
  DAT_80723e54 = 0;
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800dcc88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800dcc88(ushort param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_80614f78();
  uVar2 = FUN_80615288(uVar2);
  iVar3 = FUN_805e5710(uVar2,s_LpmgrCtrl_8072479c);
  if (iVar3 == 0) {
    FUN_8026583c(0);
  }
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  bVar1 = (uint)_DAT_8096bed8 + (uint)param_1 < 0x19;
  if ((bVar1) && (iVar3 = FUN_802dc4a4(1), iVar3 == 0)) {
    bVar1 = false;
  }
  FUN_80621a38(_DAT_8091d468);
  return bVar1;
}


/* 0x800dcd7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800dcd7c(ushort param_1,int param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  ushort uVar6;
  undefined4 uVar5;
  ushort local_1e;

  local_1e = 1;
  if (param_1 < 0x31) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_1 - 0x30;
  }
  if (uVar6 == 0) {
    if (param_3 != 0) {
      FUN_800d9bec(param_1,param_2);
    }
    iVar1 = FUN_800dd414(param_1,param_2,param_3);
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
    local_1e = 1;
    while ((local_1e < 0x31 &&
           ((iVar1 = FUN_8040378c((uint)uVar6 * 0x1c + -0x7f69468c,local_1e), iVar1 == 0 ||
            (iVar1 = FUN_800dd414(local_1e,param_2,param_3), iVar1 == 0))))) {
      local_1e = local_1e + 1;
    }
    if (0x30 < local_1e) {
      return 1;
    }
  }
  if (param_3 != 0) {
    FUN_800d9bec(param_1,param_2);
  }
  iVar1 = FUN_800dd414(param_1,param_2,param_3);
  if ((iVar1 != 0) && (iVar1 = FUN_800f0888(_DAT_8096aa5c), iVar1 != 0)) {
    iVar1 = FUN_800e8c6c(10,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 == 1) {
      uVar5 = 0x8200010;
    }
    else {
      uVar5 = 0x8200011;
    }
    *(undefined4 *)(iVar1 + 0x38) = uVar5;
    FUN_800ecd04(iVar1,2);
    psVar2 = (short *)FUN_800ecd24(iVar1,1,0x10);
    FUN_804037bc(psVar2 + 2);
    FUN_80621c94(_DAT_8091d468,0xffffffff);
    if (uVar6 == 0) {
      *(int *)((uint)param_1 * 0x28 + -0x7f69552c) = param_2;
      if (param_3 != 0) {
        *(int *)((uint)param_1 * 0x28 + -0x7f695528) = param_2;
      }
      psVar2[1] = param_1;
      *psVar2 = 1;
      FUN_8040370c(psVar2 + 2,param_1);
    }
    else {
      psVar2[1] = 0;
      *psVar2 = 0;
      for (; local_1e < 0x31; local_1e = local_1e + 1) {
        iVar3 = FUN_8040378c((uint)uVar6 * 0x1c + -0x7f69468c,local_1e);
        if ((iVar3 != 0) && (iVar3 = FUN_800dd414(local_1e,param_2,param_3), iVar3 != 0)) {
          *(int *)((uint)local_1e * 0x28 + -0x7f69552c) = param_2;
          if (param_3 != 0) {
            *(int *)((uint)local_1e * 0x28 + -0x7f695528) = param_2;
          }
          if (psVar2[1] == 0) {
            psVar2[1] = local_1e;
          }
          *psVar2 = *psVar2 + 1;
          FUN_8040370c(psVar2 + 2,local_1e);
        }
      }
    }
    FUN_80621a38(_DAT_8091d468);
    piVar4 = (int *)FUN_800ecd24(iVar1,2,4);
    *piVar4 = param_3;
    FUN_800f06d4(_DAT_8096aa5c,iVar1);
  }
  return 1;
}


/* 0x800dd24c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dd24c(ushort param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;

  FUN_80621c94(_DAT_8091d468,0xffffffff,param_3,param_4,1);
  if (param_1 < 0x31) {
    uVar2 = 0;
  }
  else {
    uVar2 = param_1 - 0x30;
  }
  if (uVar2 == 0) {
    *(undefined4 *)((uint)param_1 * 0x28 + -0x7f69552c) = 1;
    if (param_2 != 0) {
      *(undefined4 *)((uint)param_1 * 0x28 + -0x7f695528) = 1;
    }
  }
  else {
    for (uVar3 = 1; uVar3 < 0x31; uVar3 = uVar3 + 1) {
      iVar1 = FUN_8040378c((uint)uVar2 * 0x1c + -0x7f69468c,uVar3);
      if ((iVar1 != 0) && (*(undefined4 *)((uint)uVar3 * 0x28 + -0x7f69552c) = 1, param_2 != 0)) {
        *(undefined4 *)((uint)uVar3 * 0x28 + -0x7f695528) = 1;
      }
    }
  }
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800dd414 */

undefined4 FUN_800dd414(ushort param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    if (((*(int *)((uint)param_1 * 0x28 + -0x7f695528) == 0) && (param_2 == 1)) ||
       (*(int *)((uint)param_1 * 0x28 + -0x7f69552c) == param_2)) {
      return 0;
    }
  }
  else if ((param_2 == *(int *)((uint)param_1 * 0x28 + -0x7f69552c)) &&
          (param_2 == *(int *)((uint)param_1 * 0x28 + -0x7f695528))) {
    return 0;
  }
  return 1;
}


/* 0x800dd548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_800dd548(undefined2 param_1)

{
  int iVar1;
  ushort local_10;

  if ((_DAT_8096bed8 < 0x18) && (iVar1 = FUN_802dc4ac(param_1), iVar1 != 0)) {
    for (local_10 = 0x19; local_10 < 0x31; local_10 = local_10 + 1) {
      iVar1 = FUN_80403008(0x8096bed0,local_10,0x30);
      if (iVar1 == 0) {
        FUN_80621c94(_DAT_8091d468,0xffffffff);
        FUN_800daef0(local_10);
        *(undefined4 *)((uint)local_10 * 0x1c + -0x7f69467c) = 100;
        FUN_80621a38(_DAT_8091d468);
        return local_10;
      }
    }
  }
  return 0;
}


/* 0x800dd678 */

void FUN_800dd678(ushort param_1,uint param_2)

{
  undefined1 auStack_28 [16];
  undefined4 local_18;

  local_18 = 100;
  FUN_805f2cf0(auStack_28,&DAT_807247a8,param_1);
  FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_28,5);
  FUN_801363d4(&DAT_80746778,s_ROW_STATUS__s_807470f0,auStack_28,5);
  FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,auStack_28,0x36);
  FUN_80136c58(&DAT_80746778,s_NAME__s_80747038,auStack_28,(uint)param_1 * 0x10 + -0x7f694d90);
  if (param_2 == 2) {
    local_18 = 10;
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      local_18 = 100;
    }
  }
  else if (param_2 == 3) {
    local_18 = 1;
  }
  else if (param_2 == 4) {
    local_18 = 1;
  }
  FUN_801362e8(&DAT_80746778,s_COST__s_80747874,auStack_28,local_18);
  FUN_801362e8(&DAT_80746778,s_STP_PRIORITY__s_8074787c,auStack_28,0x40);
  FUN_801363d4(&DAT_80746778,s_TYPE__s_80747074,auStack_28,0x36);
  FUN_80136e20(&DAT_80746778,s_NAME__s_80747038,auStack_28,(uint)param_1 * 0x10 + -0x7f694d90);
  FUN_801363d4(&DAT_80746778,s_COST__s_80747874,auStack_28,local_18);
  FUN_801363d4(&DAT_80746778,s_STP_PRIORITY__s_8074787c,auStack_28,0x40);
  return;
}


/* 0x800dd914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dd914(int param_1,undefined4 param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ushort local_10;

  uVar4 = 0;
  uVar5 = 0;
  FUN_80621c94(_DAT_8091d468,0xffffffff);
  uVar4 = FUN_800d4fd0(uVar4,0x8200015,2,*(undefined2 *)(param_1 + 2),uVar4,uVar5);
  psVar1 = (short *)FUN_800ece90(uVar4,1);
  FUN_800d51b0(param_1 + 4,psVar1 + 2);
  psVar1[1] = 0;
  *psVar1 = 0;
  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    iVar2 = FUN_8040378c(psVar1 + 2,local_10);
    if (iVar2 != 0) {
      if (psVar1[1] == 0) {
        psVar1[1] = local_10;
      }
      *psVar1 = *psVar1 + 1;
    }
  }
  puVar3 = (undefined4 *)FUN_800ecd24(uVar4,2,4);
  *puVar3 = param_2;
  FUN_800f06d4(_DAT_8096aa5c,uVar4);
  FUN_80621a38(_DAT_8091d468);
  return;
}


/* 0x800ddab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ddab0(void)

{
  undefined4 uVar1;

  _DAT_8091d4b0 = FUN_80610fb8(0,0);
  FUN_800f4ddc(_DAT_8091d4b0,s_CHASSIS_ctrl_semId_80724f68,0);
  uVar1 = FUN_800f2fb0(0x32);
  FUN_800efb20(s_ChassMgr_80724f7c,FUN_800dde04,uVar1);
  DAT_80724f64 = FUN_800effe8(s_ChassMgr_80724f88);
  uVar1 = FUN_800f2fb0(0x33);
  FUN_800efb20(s_ChassCtrl_80724f94,FUN_800ddd20,uVar1);
  _DAT_8096bee0 = FUN_800effe8(s_ChassCtrl_80724fa0);
  _DAT_8091d484 = FUN_800de9b4(FUN_800de1ec);
  _DAT_8096bef0 = FUN_800effe8(s_Validtask_80724fac);
  FUN_800de178();
  FUN_800e3270();
  _DAT_8096bee4 = FUN_800effe8(s_PpmgrCtrl_80724fb8);
  FUN_800ef0e0(0x8091d478);
  DAT_807253fc = FUN_800de9b4(FUN_800de65c);
  return;
}


/* 0x800ddbd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ddbd8(void)

{
  _DAT_8096bee8 = FUN_800effe8(s_ChassAgnt_80724fc4);
  FUN_800d0920(&DAT_80675f40);
  FUN_800dec24();
  FUN_800e36c8();
  FUN_800e2014();
  _DAT_8096bf44 = 1;
  _DAT_8096bf40 = 0;
  _DAT_8096bf48 = FUN_802cabe0(1);
  _DAT_8096bf70 = 0;
  FUN_800ddab0();
  FUN_800f0768(DAT_80724f64);
  FUN_800de12c();
  FUN_800ded60();
  FUN_800e2860();
  FUN_8040c3b0();
  return;
}


/* 0x800ddc8c */

void FUN_800ddc8c(void)

{
  FUN_802db384();
  FUN_802db090(1);
  FUN_800def8c();
  FUN_802dc1dc();
  FUN_800048c0();
  FUN_802dc1e4();
  FUN_800df190();
  FUN_802dc1d4();
  return;
}


/* 0x800ddce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ddce4(void)

{
  FUN_802dc1d4();
  FUN_800debcc(_DAT_8091d484);
  return;
}


/* 0x800ddd20 */

undefined4 FUN_800ddd20(int param_1)

{
  uint *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0x12b0003) {
    DAT_80724fdc = DAT_80724fdc + 1;
    puVar1 = (uint *)FUN_800ece90(param_1,1);
    *(undefined4 *)((*puVar1 & 0xff) * 0x6c + -0x7f69409c) = 1;
  }
  else if (iVar2 == 0x22b0008) {
    puVar1 = (uint *)FUN_800ece90(param_1,1);
    FUN_800de6bc(*puVar1 & 0xff,7);
  }
  else if (iVar2 < 0) {
    FUN_800f0824(param_1);
    return 0;
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x800dde04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dde04(void)

{
  do {
    FUN_80621c94(_DAT_8091d4b0,200);
    FUN_800deb00();
  } while( true );
}


/* 0x800dde40 */

bool FUN_800dde40(byte param_1)

{
  byte bVar2;
  int iVar1;
  bool bVar3;

  if ((param_1 == 0) || (bVar2 = FUN_802ce490(), bVar2 < param_1)) {
    bVar3 = false;
  }
  else {
    iVar1 = FUN_802dc130(param_1);
    bVar3 = false;
    if (iVar1 != 0x1f) {
      iVar1 = FUN_800ddf0c(param_1);
      bVar3 = iVar1 == 0;
    }
  }
  return bVar3;
}


/* 0x800ddeb4 */

bool FUN_800ddeb4(byte param_1)

{
  byte bVar2;
  int iVar1;
  bool bVar3;

  if ((param_1 == 0) || (bVar2 = FUN_802ce490(), bVar2 < param_1)) {
    bVar3 = false;
  }
  else {
    iVar1 = FUN_802dc130(param_1);
    bVar3 = iVar1 != 0x1f;
  }
  return bVar3;
}


/* 0x800ddf0c */

undefined4 FUN_800ddf0c(void)

{
  return 0;
}


/* 0x800ddf14 */

undefined4 FUN_800ddf14(void)

{
  return 0x1f;
}


/* 0x800ddf1c */

void FUN_800ddf1c(int *param_1,undefined4 *param_2)

{
  uint uVar1;

  uVar1 = FUN_802ce4e8();
  *param_1 = (uVar1 & 0xff) + 0xe;
  *param_2 = 0xe;
  return;
}


/* 0x800ddf64 */

uint FUN_800ddf64(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = FUN_802ce6fc(param_1);
  uVar1 = uVar1 & 0xff;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar3 = FUN_802ce490();
    uVar2 = 0;
    if (uVar1 <= (uVar3 & 0xff)) {
      uVar2 = FUN_802ce4e8();
      if ((uVar2 & 0xff) < uVar1) {
        uVar2 = (uint)(*(int *)(&DAT_8096bf48 + (uVar1 - 1) * 0x6c) != 0x1f);
      }
      else {
        uVar2 = FUN_802dc170(param_1);
      }
    }
  }
  return uVar2;
}


/* 0x800de008 */

bool FUN_800de008(undefined2 param_1)

{
  byte bVar2;
  byte bVar3;
  int iVar1;
  bool bVar4;

  bVar2 = FUN_802ce6fc(param_1);
  bVar4 = false;
  if (bVar2 != 0) {
    bVar3 = FUN_802ce490();
    bVar4 = false;
    if (bVar2 <= bVar3) {
      iVar1 = FUN_802dc170(param_1);
      bVar4 = false;
      if (iVar1 != 0) {
        iVar1 = FUN_800ddf0c(bVar2);
        bVar4 = iVar1 == 0;
      }
    }
  }
  return bVar4;
}


/* 0x800de08c */

undefined4 FUN_800de08c(undefined2 param_1)

{
  byte bVar2;
  undefined4 uVar1;
  byte bVar3;

  bVar2 = FUN_802ce6fc(param_1);
  uVar1 = 0;
  if (bVar2 != 0) {
    bVar3 = FUN_802ce490();
    uVar1 = 0;
    if (bVar2 <= bVar3) {
      uVar1 = FUN_802cf228(param_1);
    }
  }
  return uVar1;
}


/* 0x800de0f4 */

undefined4 FUN_800de0f4(void)

{
  return 0;
}


/* 0x800de104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de104(void)

{
  FUN_800debcc(_DAT_8091d490);
  return;
}


/* 0x800de12c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de12c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800ee360(_DAT_8096bf14);
  FUN_80616714(_DAT_8096bf10,uVar1,FUN_800de104,0);
  return;
}


/* 0x800de178 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de178(void)

{
  _DAT_8091d490 = FUN_800de9b4(FUN_800de1c4);
  _DAT_8096bf14 = 1000;
  _DAT_8096bf10 = FUN_806162a4();
  return;
}


/* 0x800de1c4 */

void FUN_800de1c4(void)

{
  FUN_800de890();
  FUN_800de12c();
  return;
}


/* 0x800de1ec */

void FUN_800de1ec(void)

{
  byte bVar1;
  byte bVar2;

  bVar2 = 0;
  DAT_80724fe0 = 1;
  while( true ) {
    bVar1 = FUN_802ce490();
    if (bVar1 <= bVar2) break;
    FUN_800de6bc(bVar2,9);
    bVar2 = bVar2 + 1;
  }
  return;
}


/* 0x800de248 */

void FUN_800de248(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  *param_1 = 0;
  do {
    iVar1 = FUN_800e8e34();
    *param_1 = iVar1;
  } while (*param_1 == 0);
  FUN_800ecd04(*param_1,1);
  iVar1 = FUN_800ecd24(*param_1,1,0xcc);
  *param_2 = iVar1;
  *(undefined4 *)(*param_1 + 0x38) = 0x22b0002;
  *(undefined4 *)*param_2 = param_3;
  *(undefined4 *)(*param_2 + 4) = 0x1f;
  *(undefined4 *)(*param_2 + 8) = 0;
  return;
}


/* 0x800de2ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de2ec(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  FUN_800de248(&local_18,&local_14,param_1);
  FUN_800de248(&local_10,&local_c,param_1);
  uVar2 = 0;
  iVar1 = local_14;
  do {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 0x30);
  iVar1 = FUN_800f0888(_DAT_8096bef0);
  if (iVar1 == 0) {
    FUN_800e8ac4(local_10);
  }
  else {
    FUN_800f067c(_DAT_8096bef0,local_10,0xffffffff);
  }
  iVar1 = FUN_800f0888(_DAT_8096bee4);
  if ((iVar1 == 0) || (DAT_80724fe0 == 0)) {
    FUN_800e8ac4(local_18);
  }
  else {
    FUN_800f067c(_DAT_8096bee4,local_18,0xffffffff);
  }
  return;
}


/* 0x800de3ec */

void FUN_800de3ec(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800e8e34();
  *param_1 = iVar1;
  if (*param_1 == 0) {
    FUN_800edcbc(s_chassis_util_c_80725464,0x30a,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800ecd04(*param_1,1);
  iVar1 = FUN_800ecd24(*param_1,1,0xcc);
  *param_2 = iVar1;
  *(undefined4 *)(*param_1 + 0x38) = 0x22b0001;
  *(uint *)*param_2 = param_3;
  uVar2 = FUN_800ddf14(param_3);
  *(undefined4 *)(*param_2 + 4) = uVar2;
  uVar2 = FUN_802ce9a8(param_3 & 0xff);
  *(undefined4 *)(*param_2 + 8) = uVar2;
  return;
}


/* 0x800de4b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de4b4(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  local_28 = 0;
  local_20 = 0;
  local_24 = 0;
  local_1c = 0;
  FUN_800de3ec(&local_28,&local_24,param_1);
  FUN_800de3ec(&local_20,&local_1c,param_1);
  uVar3 = 1;
  if (*(int *)(local_24 + 8) != 0) {
    iVar2 = 4;
    do {
      uVar1 = FUN_802ce79c(param_1 & 0xff,uVar3 & 0xffff);
      if (*(int *)((uVar1 & 0xffff) * 4 + _DAT_8091d4cc + 0x10) == 0) {
        *(undefined4 *)(local_24 + iVar2 + 8) = 1;
        *(undefined4 *)(local_1c + iVar2 + 8) = 1;
      }
      else {
        *(undefined4 *)(local_24 + iVar2 + 8) = 0;
        *(undefined4 *)(local_1c + iVar2 + 8) = 0;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 <= *(uint *)(local_24 + 8));
  }
  *(undefined4 *)(local_24 + 8) = *(undefined4 *)(local_24 + 8);
  iVar2 = FUN_800f0888(_DAT_8096bee4);
  if ((iVar2 == 0) || (DAT_80724fe0 == 0)) {
    FUN_800e8ac4(local_28);
  }
  else {
    FUN_800f067c(_DAT_8096bee4,local_28,0xffffffff);
  }
  *(undefined4 *)(local_1c + 8) = *(undefined4 *)(local_1c + 8);
  iVar2 = FUN_800f0888(_DAT_8096bef0);
  if (iVar2 == 0) {
    FUN_800e8ac4(local_20);
  }
  else {
    FUN_800f067c(_DAT_8096bef0,local_20,0xffffffff);
  }
  return;
}


/* 0x800de65c */

void FUN_800de65c(void)

{
  int iVar1;

  while (iVar1 = FUN_800ef208(0x8091d478), iVar1 != 0) {
    FUN_802db7b0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    FUN_805f84f8(iVar1);
  }
  return;
}


/* 0x800de6bc */

void FUN_800de6bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(0x10);
  *puVar1 = 0;
  puVar1[2] = param_1;
  puVar1[3] = param_2;
  FUN_800ef11c(0x8091d478,puVar1);
  FUN_800debcc(DAT_807253fc);
  return;
}


/* 0x800de724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800de724(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  FUN_80621c94(_DAT_8091d470,0xffffffff);
  iVar1 = 0;
  do {
    if (*(int *)((int)&DAT_80724ff4 + iVar1) == 0) break;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0x20);
  if (uVar2 == 0x20) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = uVar2 * 0x14;
    *(undefined4 *)(iVar1 + -0x7f8db014) = param_1;
    *(undefined4 *)(iVar1 + -0x7f8db010) = param_1;
    (&DAT_80724ff4)[uVar2 * 5] = param_2;
    *(undefined4 *)(iVar1 + -0x7f8db008) = param_3;
    *(undefined4 *)(iVar1 + -0x7f8db004) = param_4;
  }
  FUN_80621a38(_DAT_8091d470);
  return uVar2;
}


/* 0x800de81c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800de81c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (&DAT_80724ff4)[param_1 * 5];
  if (iVar2 != 0) {
    FUN_80621c94(_DAT_8091d470,0xffffffff);
    uVar1 = _DAT_8091d470;
    (&DAT_80724ff4)[param_1 * 5] = 0;
    FUN_80621a38(uVar1);
  }
  return iVar2 == 0;
}


/* 0x800de890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800de890(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;

  uVar9 = 0;
  iVar5 = 0;
  FUN_80621c94(_DAT_8091d470,0xffffffff);
  piVar7 = (int *)0x80724ff0;
  piVar6 = &DAT_80724ff4;
  iVar8 = -0x7f8db01c;
  do {
    if ((*piVar6 != 0) && (iVar1 = *piVar7, *(int *)(iVar8 + 0xc) = iVar1 + -1, iVar1 + -1 == 0)) {
      pcVar4 = (code *)*piVar6;
      uVar2 = *(undefined4 *)(iVar5 + -0x7f8db008);
      uVar3 = *(undefined4 *)(iVar5 + -0x7f8db004);
      FUN_80621a38(_DAT_8091d470);
      (*pcVar4)(uVar2,uVar3);
      FUN_80621c94(_DAT_8091d470,0xffffffff);
      *piVar7 = *(int *)(iVar5 + -0x7f8db014);
    }
    piVar7 = piVar7 + 5;
    piVar6 = piVar6 + 5;
    iVar8 = iVar8 + 0x14;
    uVar9 = uVar9 + 1;
    iVar5 = iVar5 + 0x14;
  } while (uVar9 < 0x20);
  FUN_80621a38(_DAT_8091d470);
  return;
}


/* 0x800de9b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800de9b4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  FUN_80621c94(_DAT_8091d480,0xffffffff);
  iVar2 = 0;
  do {
    if (*(int *)((int)&DAT_8072527c + iVar2) == 0) break;
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (uVar3 < 0x20);
  if (uVar3 == 0x20) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80610fb8(0,0);
    (&DAT_80725274)[uVar3 * 3] = uVar1;
    (&DAT_8072527c)[uVar3 * 3] = param_1;
    FUN_800f4ddc((&DAT_80725274)[uVar3 * 3],s_CHASSIS_event_semId_for_tag__d_80725474,uVar3);
  }
  FUN_80621a38(_DAT_8091d480);
  return uVar3;
}


/* 0x800dea8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800dea8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (&DAT_8072527c)[param_1 * 3];
  if (iVar2 != 0) {
    FUN_80621c94(_DAT_8091d480,0xffffffff);
    uVar1 = _DAT_8091d480;
    (&DAT_8072527c)[param_1 * 3] = 0;
    FUN_80621a38(uVar1);
  }
  return iVar2 == 0;
}


/* 0x800deb00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800deb00(void)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  piVar3 = &DAT_8072527c;
  iVar4 = 0;
  FUN_80621c94(_DAT_8091d480,0xffffffff);
  do {
    if ((*piVar3 != 0) &&
       (iVar1 = FUN_80621c94(*(undefined4 *)((int)&DAT_80725274 + iVar4),0), iVar1 == 0)) {
      pcVar2 = (code *)*piVar3;
      FUN_80621a38(_DAT_8091d480);
      (*pcVar2)();
      FUN_80621c94(_DAT_8091d480,0xffffffff);
    }
    piVar3 = piVar3 + 3;
    uVar5 = uVar5 + 1;
    iVar4 = iVar4 + 0xc;
  } while (uVar5 < 0x20);
  FUN_80621a38(_DAT_8091d480);
  return;
}


/* 0x800debcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800debcc(int param_1)

{
  if ((&DAT_8072527c)[param_1 * 3] != 0) {
    FUN_80621a38((&DAT_80725274)[param_1 * 3]);
    FUN_80621a38(_DAT_8091d4b0);
  }
  return;
}


/* 0x800dec24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800dec24(void)

{
  int iVar1;
  uint uVar2;

  _DAT_8091d470 = FUN_80610fb8(1,0);
  FUN_800f4ddc(_DAT_8091d470,s_CHASSIS_Poll_Registry_semId_80725494,0);
  uVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_80724ff4 + iVar1) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0x20);
  FUN_80621a38(_DAT_8091d470);
  _DAT_8091d480 = FUN_80610fb8(1,0);
  FUN_800f4ddc(_DAT_8091d480,s_CHASSIS_Event_registry_semId_807254b0,0);
  uVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)((int)&DAT_80725274 + iVar1) = 0;
    *(undefined4 *)((int)&DAT_80725278 + iVar1) = 0;
    *(undefined4 *)((int)&DAT_8072527c + iVar1) = 0;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (uVar2 < 0x20);
  FUN_80621a38(_DAT_8091d480);
  return;
}


/* 0x800ded0c */

void FUN_800ded0c(void)

{
  FUN_800debcc();
  return;
}


/* 0x800ded60 */

void FUN_800ded60(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_CHASSISshow_80725400 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_CHASSISshow_80725400;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&DAT_80725410 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  FUN_802dc30c();
  return;
}


/* 0x800dedc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800dedc8(void)

{
  FUN_805f2918(s_chassisShow__807254d0);
  FUN_805f2918(s_Timer__807254e0);
  FUN_805f2918(s_Chassis_Timer___TIMER_ID_0x_08lx_807254ec,_DAT_8096bf10);
  FUN_805f2918(s_Alarm_Time____ld_80725514,_DAT_8096bf14);
  FUN_805f2918(s_Watchdog__8072552c);
  FUN_805f2918(s_Current_Count___ld_8072553c,_DAT_8096bef4);
  FUN_805f2918(s_Reset_Count____ld_80725554,_DAT_8096bef8);
  FUN_805f2918(s_Max_Count____ld_8072556c,_DAT_8096befc);
  FUN_805f2918(s_Timer_ID____ld_80725584,_DAT_8096bf00);
  FUN_805f2918(s_Reboot__8072559c);
  FUN_805f2918(s_Countdown____ld_807255a8,_DAT_8096bf04);
  FUN_805f2918(s_Clear_Config____d_807255c0,_DAT_8096bf08);
  FUN_805f2918(s_Coldboot____d_807255d8,_DAT_8096bf0c);
  return 0;
}


/* 0x800deee4 */

bool FUN_800deee4(void)

{
  int iVar1;

  iVar1 = FUN_800e3530();
  return *(int *)(iVar1 + 0x34c) == -0x5054f50;
}


/* 0x800def14 */

void FUN_800def14(int param_1)

{
  int iVar1;

  iVar1 = FUN_800e3530();
  if (param_1 == 1) {
    if (*(int *)(iVar1 + 0x34c) == -0x5054f50) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x34c) = 0xfafab0b0;
  }
  else {
    if (*(int *)(iVar1 + 0x34c) != -0x5054f50) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x34c) = 0xffffffff;
  }
  FUN_800e35e0();
  return;
}


/* 0x800def8c */

undefined4 FUN_800def8c(void)

{
  int iVar1;
  int local_10 [2];

  if (DAT_807255f4 == 0) {
    if (DAT_806dffc8 == 0) {
      iVar1 = FUN_800deee4();
      if (iVar1 == 1) {
        return 1;
      }
    }
    else {
      DAT_807255f4 = 1;
      iVar1 = FUN_80135840(s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,&DAT_807255f8,local_10);
      if (iVar1 != 0) {
        if (local_10[0] == 1) {
          DAT_807255f0 = 1;
          iVar1 = FUN_800deee4();
          if (iVar1 == 0) {
            FUN_800def14(1);
          }
        }
        else {
          iVar1 = FUN_800deee4();
          if (iVar1 == 1) {
            FUN_800def14(0);
          }
        }
      }
    }
  }
  return DAT_807255f0;
}


/* 0x800df068 */

void FUN_800df068(void)

{
  FUN_800def14();
  return;
}


/* 0x800df090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800df090(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802cb404();
  if (iVar1 == 0) {
    if (_DAT_80928410 != 0) {
      _DAT_80928410 = 0;
    }
  }
  else if (_DAT_80928410 == 0) {
    if (_DAT_8091d4a0 != 2) {
      FUN_80163108(2);
      _DAT_80928410 = 1;
      if (_DAT_8091d4a0 == 1) {
        FUN_801637f8();
        FUN_80100608(s_Front_panel_clear_button_pressed_80725604,0);
        FUN_800ee758();
      }
    }
    _DAT_8091d498 = 1;
    DAT_80725600 = FUN_800eee08(2);
  }
  if ((_DAT_8091d498 != 0) && (uVar2 = FUN_800eee08(2), DAT_80725600 + 0x3cU < uVar2)) {
    _DAT_8091d498 = 0;
  }
  return;
}


/* 0x800df190 */

void FUN_800df190(void)

{
  FUN_800de724(1,FUN_800df090,0,0);
  return;
}


/* 0x800df1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800df1c0(void)

{
  FUN_804045d0(0x80928438);
  _DAT_80928430 = 0x80928438;
  _DAT_80928434 = 6;
  _DAT_80928420 = &DAT_80928430;
  _DAT_80928424 = FUN_802ce490();
  _DAT_80928424 = _DAT_80928424 & 0xff;
  FUN_805e5050(0x80928428,0xff,1);
  return &DAT_80928420;
}


/* 0x800df230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800df230(void)

{
  _DAT_80ae3660 = 1;
  _DAT_80ae3664 = 1;
  FUN_80135840(s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,&DAT_80725640,0x80ae3668);
  _DAT_80ae366c = 1;
  _DAT_80ae3670 = _DAT_8091d588;
  FUN_80135840(s_SYSTEM_80746760,s_BANNER_STATUS__s_807488d0,&DAT_80725644,0x80ae3674);
  FUN_805e5050(0x80ae3678,0xff,1);
  return &DAT_80ae3660;
}


/* 0x800df2d0 */

undefined4 FUN_800df2d0(void)

{
  return 0;
}


/* 0x800df2d8 */

undefined4 FUN_800df2d8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800df2e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800df2e8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10 [2];

  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    iVar1 = *param_1;
    if (iVar1 == 2) {
      uVar2 = 1;
    }
    else {
      if (iVar1 < 3) {
        if (iVar1 != 1) {
          return 5;
        }
        goto LAB_800df378;
      }
      if (iVar1 != 4) {
        return 5;
      }
      uVar2 = 0;
    }
    _DAT_8091d48c = FUN_800de724(5,FUN_800df604,0,uVar2);
  }
LAB_800df378:
  if (((*(byte *)(param_1 + 6) & 2) != 0) && (param_1[1] != 1)) {
    if (param_1[1] != 2) {
      return 5;
    }
    _DAT_8091d48c = FUN_800de724(5,FUN_800df604,0,1);
  }
  if ((*(byte *)(param_1 + 6) & 4) != 0) {
    iVar1 = FUN_80135840(s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,&DAT_80725648,local_10);
    if (iVar1 == 0) {
      return 5;
    }
    if (local_10[0] != param_1[2]) {
      if (param_1[2] == 1) {
        FUN_8022c6a8();
      }
      else {
        if (param_1[2] != 2) {
          return 3;
        }
        FUN_8022c668();
      }
      iVar1 = FUN_801362e8(s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,&DAT_8072564c,param_1[2]);
      if (iVar1 == 0) {
        return 5;
      }
    }
  }
  if (((*(byte *)(param_1 + 6) & 8) != 0) && (param_1[3] != 1)) {
    if (param_1[3] != 2) {
      return 5;
    }
    _DAT_8091d48c = FUN_800de724(5,FUN_800df604,1,1);
  }
  if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
    _DAT_8091d588 = param_1[4];
    iVar1 = FUN_801362e8(s_CONSOLE_80746768,s_WEB_AGENT_ENABLE__s_80747550,&DAT_80725650,param_1[4])
    ;
    if (iVar1 == 0) {
      return 5;
    }
    if (_DAT_8091d588 == 1) {
      iVar1 = FUN_8024a6e0();
      if (iVar1 == 0) {
        return 5;
      }
    }
    else {
      FUN_8024a77c();
    }
  }
  if ((*(byte *)(param_1 + 6) & 0x20) == 0) {
    return 0;
  }
  iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_BANNER_STATUS__s_807488d0,&DAT_80725654,param_1[5]);
  if (iVar1 == 0) {
    return 5;
  }
  return 0;
}


/* 0x800df57c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800df57c(void)

{
  int iVar1;

  iVar1 = FUN_805e5490(*_DAT_80ae36e4);
  if (iVar1 == 0) {
    _DAT_80ae36e4[1] = 0;
    _DAT_80ae36e0 = 1;
  }
  else {
    _DAT_80ae36e4[1] = iVar1;
    _DAT_80ae36e0 = 2;
  }
  FUN_805e5050(0x80ae36ec,0xff,1);
  return &DAT_80ae36e0;
}


/* 0x800df604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800df604(int param_1,int param_2)

{
  int iVar1;

  FUN_80621c94(DAT_80796824,0xffffffff);
  if (param_1 == 0) {
    FUN_80100608(s_snmp_reset_8072566c,0);
  }
  else {
    FUN_80100608(s_Config_clear_reset_80725658,0);
    FUN_80151bd0();
  }
  iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_k_chassis_icf_c_80725678,0x1c9,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2 == 0) {
    FUN_800ee758();
  }
  else {
    FUN_800ee824();
  }
  return;
}


/* 0x800df6d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800df6d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  _DAT_8091d4c0 = FUN_800eee08(3);
  _DAT_8091d4c0 = _DAT_8091d4c0 - _DAT_8091dac8;
  if ((((500 < (uint)(_DAT_8091d4c0 - DAT_80725884)) && (DAT_80725888 != 0)) &&
      (iVar2 = FUN_800f0888(), iVar2 != 0)) && (iVar2 = FUN_800e8c14(0), iVar2 != 0)) {
    FUN_800ecd04(iVar2,1);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,1,0x11c);
    FUN_80604a5c(puVar3,0x11c);
    iVar1 = DAT_80725888;
    *puVar3 = 6;
    *(undefined4 *)(iVar2 + 0x38) = 0x2000013;
    FUN_800f067c(iVar1,iVar2,0xffffffff);
    DAT_80725884 = _DAT_8091d4c0;
  }
  return;
}


/* 0x800df7cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800df7cc(void)

{
  FUN_800b9c5c(6,1,0,_DAT_8091d4a8,PTR_s_1_3_6_1_2_1_47_2_0_1_807256bc,0,5);
  return;
}


/* 0x800df814 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800df814(void)

{
  undefined4 uVar1;

  DAT_80725880 = 0;
  _DAT_8091d4c0 = 0;
  _DAT_8091d4a8 = FUN_800c9adc(PTR_s_1_3_6_1_2_1_47_807256a0);
  uVar1 = 0;
  if (_DAT_8091d4a8 != 0) {
    _DAT_8091d474 = FUN_800c9adc(PTR_s_1_3_6_1_2_1_17_807256d0);
    if (_DAT_8091d474 == 0) {
      uVar1 = 0;
    }
    else {
      DAT_80725888 = FUN_800effe8(s_SnmpEvt_8072588c);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800df898 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800df898(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;

  switch(param_1) {
  case 3:
    puVar3 = (undefined *)FUN_802ca98c();
    _DAT_80928440 = puVar3;
    break;
  case 4:
    puVar3 = (undefined *)FUN_802ca9e4();
    _DAT_80928440 = puVar3;
    break;
  default:
    puVar3 = &DAT_807258a0;
    _DAT_80928440 = &DAT_8072589c;
    break;
  case 9:
    puVar3 = (undefined *)FUN_802caa3c(param_2);
    _DAT_80928440 = puVar3;
    break;
  case 10:
    iVar1 = FUN_8011e360(param_3);
    if (iVar1 == 0) {
      puVar3 = &DAT_80725898;
      _DAT_80928440 = &DAT_80725894;
    }
    else {
      FUN_805e5050(0x80928448,0,10);
      uVar2 = FUN_8011e1f8(param_3);
      FUN_805e4eb0(0x80928448,uVar2,9);
      puVar3 = (undefined *)0x80928448;
      _DAT_80928440 = (undefined *)0x80928448;
    }
  }
  _DAT_80928444 = FUN_805e5490(puVar3);
  return &DAT_80928440;
}


/* 0x800df9dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800df9dc(undefined4 param_1,undefined1 param_2)

{
  undefined *puVar1;

  switch(param_1) {
  case 3:
    puVar1 = (undefined *)FUN_800eec40();
    _DAT_80928458 = puVar1;
    break;
  default:
    puVar1 = &DAT_807258a8;
    _DAT_80928458 = &DAT_807258a4;
    break;
  case 9:
    puVar1 = (undefined *)FUN_802caa74(param_2);
    _DAT_80928458 = puVar1;
  }
  _DAT_8092845c = FUN_805e5490(puVar1);
  return &DAT_80928458;
}


/* 0x800dfa88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfa88(undefined4 param_1)

{
  undefined *puVar1;

  switch(param_1) {
  case 3:
  case 9:
    _DAT_80928460 = PTR_s_Y_11_52_806455ec_0xe_80645604;
    puVar1 = PTR_s_Y_11_52_806455ec_0xe_80645604;
    break;
  default:
    _DAT_80928460 = &DAT_807258ac;
    puVar1 = &DAT_807258b0;
  }
  _DAT_80928464 = FUN_805e5490(puVar1);
  return &DAT_80928460;
}


/* 0x800dfb14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfb14(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;

  switch(param_1) {
  case 3:
    iVar1 = FUN_800e3530();
    puVar3 = (undefined *)(iVar1 + 8);
    _DAT_80928468 = puVar3;
    break;
  default:
    puVar3 = &DAT_807258c0;
    _DAT_80928468 = &DAT_807258bc;
    break;
  case 9:
    puVar3 = (undefined *)FUN_802caaac(param_2);
    _DAT_80928468 = puVar3;
    break;
  case 10:
    iVar1 = FUN_8011e360(param_3);
    if (iVar1 == 0) {
      puVar3 = &DAT_807258b8;
      _DAT_80928468 = &DAT_807258b4;
    }
    else {
      FUN_805e5050(0x80928470,0,0x11);
      uVar2 = FUN_8011e248(param_3);
      FUN_805e4eb0(0x80928470,uVar2,0x10);
      puVar3 = (undefined *)0x80928470;
      _DAT_80928468 = (undefined *)0x80928470;
    }
  }
  _DAT_8092846c = FUN_805e5490(puVar3);
  return &DAT_80928468;
}


/* 0x800dfc3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfc3c(uint param_1)

{
  undefined *puVar1;

  if ((param_1 < 3) || ((7 < param_1 && ((10 < param_1 || (param_1 < 9)))))) {
    puVar1 = &DAT_807258c8;
    _DAT_80928488 = &DAT_807258c4;
  }
  else {
    puVar1 = (undefined *)FUN_802caae4();
    _DAT_80928488 = puVar1;
  }
  _DAT_8092848c = FUN_805e5490(puVar1);
  return &DAT_80928488;
}


/* 0x800dfccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfccc(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;

  switch(param_1) {
  case 3:
  case 4:
    puVar3 = (undefined *)FUN_80404cec();
    _DAT_80928490 = puVar3;
    break;
  default:
    puVar3 = &DAT_807258d8;
    _DAT_80928490 = &DAT_807258d4;
    break;
  case 9:
    puVar3 = (undefined *)FUN_802cab18(param_2);
    _DAT_80928490 = puVar3;
    break;
  case 10:
    iVar1 = FUN_8011e360(param_3);
    if (iVar1 == 0) {
      puVar3 = &DAT_807258d0;
      _DAT_80928490 = &DAT_807258cc;
    }
    else {
      FUN_805e5050(0x80928498,0,8);
      uVar2 = FUN_8011e1a8(param_3);
      FUN_805e4eb0(0x80928498,uVar2,7);
      puVar3 = (undefined *)0x80928498;
      _DAT_80928490 = (undefined *)0x80928498;
    }
  }
  _DAT_80928494 = FUN_805e5490(puVar3);
  return &DAT_80928490;
}


/* 0x800dfdf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfdf4(void)

{
  _DAT_809284a0 = &DAT_807258dc;
  _DAT_809284a4 = FUN_805e5490(&DAT_807258e0);
  return &DAT_809284a0;
}


/* 0x800dfe3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dfe3c(undefined4 param_1,undefined1 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;

  switch(param_1) {
  case 3:
    _DAT_809284b0 = FUN_801361a0(s_SYSTEM_80746760,s_RV_ASSETS___s__80747590,0);
    if (_DAT_809284b0 == 0) goto LAB_800dff2c;
    uVar1 = FUN_805e5490(_DAT_809284b0);
    uVar2 = 0x28;
    if (uVar1 < 0x29) {
      uVar2 = FUN_805e5490(_DAT_809284b0);
    }
    FUN_805e5570(0x809284b8,_DAT_809284b0,uVar2);
    puVar3 = (undefined *)0x809284b8;
    _DAT_809284a8 = (undefined *)0x809284b8;
    break;
  default:
    puVar3 = &DAT_807258e8;
    _DAT_809284a8 = &DAT_807258e4;
    break;
  case 9:
    puVar3 = (undefined *)FUN_802cab50(param_2);
    _DAT_809284a8 = puVar3;
  }
  _DAT_809284ac = FUN_805e5490(puVar3);
LAB_800dff2c:
  return &DAT_809284a8;
}


/* 0x800dff48 */

undefined4 FUN_800dff48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  switch(param_1) {
  default:
    uVar2 = 2;
    break;
  case 6:
    iVar1 = FUN_802ca7b8();
    if (iVar1 == 0) {
      return 2;
    }
  case 3:
    uVar2 = 1;
    break;
  case 9:
    iVar1 = FUN_802ce9f8(param_2);
    uVar2 = 1;
    if (iVar1 != 0) {
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* 0x800dffb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800dffb8(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char cVar9;
  undefined4 uVar7;
  undefined1 *puVar8;
  char *pcVar10;
  char *pcVar11;
  int in_a3;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint in_stack_00000010;
  undefined1 auStack_60 [20];
  int local_4c;
  uint local_44;
  uint local_3c;
  uint local_34;
  uint local_2c;

  uVar15 = 0;
  uVar16 = 0;
  uVar13 = 0;
  local_44 = 0;
  local_34 = 0;
  local_4c = in_a3;
  FUN_800c4d50(DAT_80725880);
  DAT_80725880 = 0;
  uVar2 = 0;
  uVar14 = 0xffffffff;
  if ((int)in_stack_00000010 < 2) {
    if ((0 < (int)in_stack_00000010) || (in_stack_00000010 = 1, local_4c != 0xa0)) {
      uVar15 = FUN_80404cc8();
      uVar3 = FUN_80404cec();
      uVar4 = FUN_80404d88();
      FUN_805f2cf0(0x80928560,s__s__s__s_807258ec,uVar15,uVar3,uVar4);
      uVar15 = 3;
      uVar3 = FUN_80404e14();
      DAT_80725880 = FUN_800c9adc(uVar3);
      local_44 = 0;
      uVar16 = 0xffffffff;
      FUN_805e52d0(&DAT_80928538,s_Chassis_80725800);
      uVar2 = ~in_stack_00000010;
      uVar14 = in_stack_00000010;
      goto LAB_800e00a8;
    }
LAB_800e0cc8:
    puVar8 = (undefined1 *)0x0;
  }
  else {
LAB_800e00a8:
    if (uVar2 == 0 && (int)in_stack_00000010 < 3) {
      if (((int)in_stack_00000010 < 2) && (in_stack_00000010 = 2, local_4c == 0xa0))
      goto LAB_800e0cc8;
      uVar15 = FUN_80404cc8();
      uVar3 = FUN_80404cec();
      FUN_805f2cf0(0x80928560,s__s__s__s_807258f8,uVar15,uVar3,s_Switch_backplane_80725734);
      uVar15 = 4;
      uVar16 = 1;
      local_44 = 1;
      DAT_80725880 = FUN_800c9adc(PTR_s_1_3_6_1_4_1_11_2_3_7_8_6_4_80725730);
      FUN_805e52d0(&DAT_80928538,s_Backplane_80725808);
      uVar14 = in_stack_00000010;
    }
    iVar5 = FUN_802ca7b8();
    bVar12 = iVar5 != 0;
    iVar5 = FUN_802ca7e4();
    if ((iVar5 != 0) || (cVar9 = FUN_802ce490(), cVar9 != '\0')) {
      bVar12 = bVar12 + 1;
    }
    uVar2 = ~uVar14;
    if (uVar14 == 0xffffffff && (int)in_stack_00000010 < 4) {
      iVar5 = FUN_802ca7b8();
      if (iVar5 != 0) {
        uVar2 = ~uVar14;
        if (bVar12 < 2) goto LAB_800e0224;
        if (((int)in_stack_00000010 < 3) && (in_stack_00000010 = 3, local_4c == 0xa0))
        goto LAB_800e0cc8;
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_80725904,uVar15,uVar3,
                     s_Switch_power_supply_bay_pseudoco_80725748);
        uVar15 = 5;
        DAT_80725880 = FUN_800caf9c(&DAT_80675594);
        uVar16 = 1;
        local_44 = 1;
        DAT_80928538 = 0;
        uVar14 = in_stack_00000010;
      }
      uVar2 = ~uVar14;
    }
LAB_800e0224:
    uVar6 = ~uVar14;
    if (uVar2 == 0 && (int)in_stack_00000010 < 5) {
      iVar5 = FUN_802ca7e4();
      if ((iVar5 != 0) || (cVar9 = FUN_802ce490(), cVar9 != '\0')) {
        uVar6 = ~uVar14;
        if (bVar12 < 2) goto LAB_800e02e4;
        if (((int)in_stack_00000010 < 4) && (in_stack_00000010 = 4, local_4c == 0xa0))
        goto LAB_800e0cc8;
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_80725910,uVar15,uVar3,
                     s_Switch_slot_pseudocontainer_80725770);
        uVar15 = 5;
        DAT_80725880 = FUN_800caf9c(&DAT_80675594);
        uVar16 = 2;
        local_44 = 1;
        DAT_80928538 = 0;
        uVar14 = in_stack_00000010;
      }
      uVar6 = ~uVar14;
    }
LAB_800e02e4:
    if (uVar6 == 0 && (int)in_stack_00000010 < 8) {
      if (((int)in_stack_00000010 < 5) && (in_stack_00000010 = 5, local_4c == 0xa0))
      goto LAB_800e0cc8;
      uVar16 = in_stack_00000010 - 4;
      iVar5 = FUN_802ca83c();
      uVar2 = ~uVar14;
      if ((int)uVar16 <= iVar5) {
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_8072591c,uVar15,uVar3,s_Switch_fan_8072578c);
        uVar15 = 7;
        local_44 = 1;
        DAT_80725880 = FUN_800c9adc(PTR_s_1_3_6_1_4_1_11_2_3_7_8_3_2_80725710);
        FUN_805e52d0(&DAT_80928538,&DAT_80725814);
        iVar5 = FUN_802ca83c();
        uVar2 = ~in_stack_00000010;
        uVar14 = in_stack_00000010;
        if (1 < iVar5) {
          FUN_805f2cf0(auStack_60,&DAT_80725928,uVar16);
          FUN_805e5090(&DAT_80928538,auStack_60);
          goto LAB_800e03c4;
        }
      }
    }
    else {
LAB_800e03c4:
      uVar2 = ~uVar14;
    }
    uVar6 = ~uVar14;
    if (uVar2 == 0 && (int)in_stack_00000010 < 9) {
      iVar5 = FUN_802ca7b8();
      if (iVar5 == 0) {
LAB_800e04c8:
        uVar6 = ~uVar14;
      }
      else {
        if (((int)in_stack_00000010 < 8) && (in_stack_00000010 = 8, local_4c == 0xa0))
        goto LAB_800e0cc8;
        uVar16 = in_stack_00000010 - 7;
        iVar5 = FUN_802ca8d8();
        uVar6 = ~uVar14;
        if ((int)uVar16 <= iVar5) {
          uVar15 = FUN_80404cc8();
          uVar3 = FUN_80404cec();
          FUN_805f2cf0(0x80928560,s__s__s__s_80725930,uVar15,uVar3,
                       s_Switch_power_supply_bay_80725798);
          uVar15 = 5;
          uVar3 = FUN_802d0450();
          DAT_80725880 = FUN_800c9adc(uVar3);
          local_44 = -(bVar12 < 2 ^ 1) & 3 | 1;
          FUN_805e52d0(&DAT_80928538,s_Power_Supply_Bay_80725818);
          iVar5 = FUN_802ca8d8();
          uVar6 = ~in_stack_00000010;
          uVar14 = in_stack_00000010;
          if (1 < iVar5) {
            FUN_805f2cf0(auStack_60,&DAT_8072593c,uVar16);
            FUN_805e5090(&DAT_80928538,auStack_60);
            goto LAB_800e04c8;
          }
        }
      }
    }
    if (uVar6 == 0 && (int)in_stack_00000010 < 0xb) {
      if (((int)in_stack_00000010 < 9) && (in_stack_00000010 = 9, local_4c == 0xa0))
      goto LAB_800e0cc8;
      uVar13 = in_stack_00000010 - 8;
      iVar5 = FUN_802ca8d8();
      uVar2 = ~uVar14;
      if ((int)uVar13 <= iVar5) {
        iVar5 = FUN_802ca7b8();
        if (iVar5 == 0) {
          local_44 = 1;
          uVar14 = in_stack_00000010;
          uVar16 = uVar13;
        }
        else {
          bVar1 = local_4c == 0xa1;
          do {
            iVar5 = FUN_802cae00(uVar13 - 1);
            if (iVar5 == 0) {
              uVar13 = uVar13 + bVar1;
            }
            else {
              uVar14 = uVar13 + 8;
              uVar16 = 1;
              local_44 = uVar13 + 7;
            }
          } while ((uVar14 == 0xffffffff && bVar1) && (iVar5 = FUN_802ca8d8(), (int)uVar13 <= iVar5)
                  );
        }
        uVar2 = ~uVar14;
        if (uVar14 != 0xffffffff) {
          uVar15 = 6;
          uVar3 = FUN_80404cc8();
          uVar4 = FUN_80404cec();
          FUN_805f2cf0(0x80928560,s__s__s__s_80725944,uVar3,uVar4,s_Switch_power_supply_807257b0);
          DAT_80725880 = FUN_800c9adc(PTR_s_1_3_6_1_4_1_11_2_3_7_8_3_1_807256f0);
          FUN_805e52d0(&DAT_80928538,s_Power_Supply_8072582c);
          iVar5 = FUN_802ca8d8();
          uVar2 = ~uVar14;
          if (1 < iVar5) {
            FUN_805f2cf0(auStack_60,&DAT_80725950,uVar13);
            FUN_805e5090(&DAT_80928538,auStack_60);
            goto LAB_800e062c;
          }
        }
      }
    }
    else {
LAB_800e062c:
      uVar2 = ~uVar14;
    }
    if (uVar2 == 0 && (int)in_stack_00000010 < 0xc) {
      iVar5 = FUN_802ca7e4();
      if (iVar5 != 0) {
        if (((int)in_stack_00000010 < 0xb) && (in_stack_00000010 = 0xb, local_4c == 0xa0))
        goto LAB_800e0cc8;
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_80725958,uVar15,uVar3,s_Switch_engine_slot_807257c4);
        uVar15 = FUN_802d047c();
        DAT_80725880 = FUN_800c9adc(uVar15);
        local_44 = 1;
        if (1 < bVar12) {
          local_44 = 4;
        }
        uVar15 = 5;
        uVar16 = 0;
        FUN_805e52d0(&DAT_80928538,s_Switch_Engine_Slot_8072583c);
        uVar14 = in_stack_00000010;
      }
    }
    if (uVar14 == 0xffffffff && (int)in_stack_00000010 < 0xd) {
      if (((int)in_stack_00000010 < 0xc) && (in_stack_00000010 = 0xc, local_4c == 0xa0))
      goto LAB_800e0cc8;
      uVar16 = in_stack_00000010 - 0xb;
      uVar2 = FUN_802ce490();
      if ((int)uVar16 <= (int)(uVar2 & 0xff)) {
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_80725964,uVar15,uVar3,s_Switch_port_module_slot_807257d8)
        ;
        uVar15 = FUN_802d04a8();
        DAT_80725880 = FUN_800c9adc(uVar15);
        local_44 = 1;
        if (1 < bVar12) {
          local_44 = 4;
        }
        uVar15 = 5;
        FUN_802ca95c(uVar16,auStack_60);
        iVar5 = FUN_802ce9f8(uVar16);
        if (iVar5 == 0) {
          pcVar10 = s__s__s_80725970;
          pcVar11 = &DAT_80725850;
        }
        else {
          pcVar10 = s__s__s_80725978;
          pcVar11 = s_Ports_80725858;
        }
        FUN_805f2cf0(&DAT_80928538,pcVar10,pcVar11,auStack_60);
        uVar14 = in_stack_00000010;
      }
    }
    if (uVar14 == 0xffffffff && (int)in_stack_00000010 < 0xe) {
      iVar5 = FUN_802ca7e4();
      if (iVar5 != 0) {
        if (((int)in_stack_00000010 < 0xd) && (in_stack_00000010 = 0xd, local_4c == 0xa0))
        goto LAB_800e0cc8;
        uVar15 = FUN_80404cc8();
        uVar3 = FUN_80404cec();
        FUN_805f2cf0(0x80928560,s__s__s__s_80725980,uVar15,uVar3,s_Switch_engine_807257f0);
        uVar15 = 9;
        uVar3 = FUN_802d047c();
        DAT_80725880 = FUN_800c9adc(uVar3);
        local_44 = 0xb;
        uVar16 = 1;
        FUN_805e52d0(&DAT_80928538,s_Switch_Engine_80725860);
        uVar14 = in_stack_00000010;
      }
    }
    if (uVar14 == 0xffffffff && (int)in_stack_00000010 < 0xf) {
      if (((int)in_stack_00000010 < 0xe) && (in_stack_00000010 = 0xe, local_4c == 0xa0))
      goto LAB_800e0cc8;
      uVar13 = in_stack_00000010 - 0xd;
      uVar2 = FUN_802ce490();
      uVar6 = ~uVar14;
      if ((int)uVar13 <= (int)(uVar2 & 0xff)) {
        bVar1 = local_4c == 0xa1;
        do {
          iVar5 = FUN_802dc130(uVar13 & 0xff);
          if (iVar5 == 0x1f) {
            uVar13 = uVar13 + bVar1;
          }
          else {
            uVar14 = uVar13 + 0xd;
            uVar15 = FUN_80404cc8();
            uVar3 = FUN_80404e94(iVar5);
            uVar4 = FUN_80404f44(iVar5);
            FUN_805f2cf0(0x80928560,s__s__s__s_8072598c,uVar15,uVar3,uVar4);
            uVar15 = FUN_80404ff8(iVar5);
            DAT_80725880 = FUN_800c9adc(uVar15);
            local_44 = uVar13 + 0xb;
            uVar15 = 9;
            uVar16 = 1;
            FUN_802ca95c(uVar13,auStack_60);
            FUN_805f2cf0(&DAT_80928538,&DAT_80725998,auStack_60);
          }
          uVar6 = ~uVar14;
          if (uVar14 != 0xffffffff || !bVar1) goto LAB_800e09d0;
          uVar2 = FUN_802ce490();
        } while ((int)uVar13 <= (int)(uVar2 & 0xff));
        goto LAB_800e09cc;
      }
    }
    else {
LAB_800e09cc:
      uVar6 = ~uVar14;
    }
LAB_800e09d0:
    if (uVar6 == 0 && (int)in_stack_00000010 < 0x3f) {
      if (((int)in_stack_00000010 < 0xf) && (in_stack_00000010 = 0xf, local_4c == 0xa0))
      goto LAB_800e0cc8;
      local_34 = in_stack_00000010 - 0xe;
      uVar6 = local_34 & 0xffff;
      uVar2 = FUN_802ce6fc(uVar6);
      uVar2 = uVar2 & 0xff;
      uVar13 = uVar2;
      if (uVar2 != 0xff) {
        local_3c = FUN_802ce764(uVar6);
        local_3c = local_3c & 0xffff;
        local_2c = (uint)(local_4c == 0xa1);
        do {
          iVar5 = FUN_802dc130(uVar2);
          if ((iVar5 == 0x1f) || (uVar2 = FUN_802dc150(uVar2), uVar2 < local_3c)) {
            if ((local_4c != 0xa1) || (uVar2 = FUN_802ce490(), (int)(uVar2 & 0xff) <= (int)uVar13))
            break;
            uVar13 = uVar13 + 1;
            local_3c = 1;
            local_34 = FUN_802ce79c(uVar13 & 0xff,1);
            local_34 = local_34 & 0xffff;
          }
          else {
            uVar2 = local_34 & 0xffff;
            uVar15 = FUN_8011d0f0(uVar2);
            uVar14 = local_34 + 0xe;
            uVar3 = FUN_80404cc8();
            uVar4 = FUN_80404e94(iVar5);
            uVar7 = FUN_80405150(uVar15);
            FUN_805f2cf0(0x80928560,s__s__s__s_8072599c,uVar3,uVar4,uVar7);
            uVar15 = FUN_80405184(uVar15);
            DAT_80725880 = FUN_800c9adc(uVar15);
            uVar16 = local_3c;
            local_44 = uVar13 + 0xd;
            uVar15 = 10;
            FUN_802ca904(uVar2,auStack_60);
            FUN_805f2cf0(&DAT_80928538,s__s__s_807259a8,&DAT_80725878,auStack_60);
          }
          if (((uVar14 == 0xffffffff & local_2c) == 0) ||
             (uVar2 = FUN_802ce490(), (int)(uVar2 & 0xff) < (int)uVar13)) break;
          uVar6 = FUN_802ce5b4();
          uVar2 = uVar13 & 0xff;
          if ((int)(uVar6 & 0xffff) < (int)local_34) break;
        } while( true );
      }
    }
    if ((int)uVar14 < 0) {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      _DAT_80928528 = 0x80928560;
      _DAT_8092852c = FUN_805e5490();
      _DAT_80928530 = &DAT_80928538;
      _DAT_80928534 = FUN_805e5490();
      _DAT_809284e4 = &DAT_80928528;
      _DAT_809284ec = local_44;
      _DAT_809284f8 = &DAT_80928530;
      _DAT_809284e8 = DAT_80725880;
      _DAT_809284e0 = uVar14;
      _DAT_809284f0 = uVar15;
      _DAT_809284f4 = uVar16;
      _DAT_809284fc = FUN_800df898(uVar15,uVar13,local_34);
      _DAT_80928500 = FUN_800df9dc(uVar15,uVar13);
      _DAT_80928504 = FUN_800dfa88(uVar15);
      _DAT_80928508 = FUN_800dfb14(uVar15,uVar13,local_34);
      _DAT_8092850c = FUN_800dfc3c(uVar15);
      _DAT_80928510 = FUN_800dfccc(uVar15,uVar13,local_34);
      _DAT_80928514 = FUN_800dfdf4(uVar15);
      _DAT_80928518 = FUN_800dfe3c(uVar15,uVar13);
      _DAT_8092851c = FUN_800dff48(uVar15,uVar13);
      FUN_805e5050(0x80928520,0xff,3);
      puVar8 = &DAT_809284e0;
    }
  }
  return puVar8;
}

