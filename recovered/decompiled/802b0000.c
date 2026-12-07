/* Ghidra pseudocode, grouped by entry address. */

/* 0x802b06b4 */

void FUN_802b06b4(ushort param_1,ushort *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  ushort uVar13;

  uVar8 = (uint)param_1;
  iVar2 = FUN_802e7b58(uVar8);
  iVar3 = FUN_802e7a48(uVar8);
  iVar4 = FUN_802e7bb0(uVar8);
  uVar9 = iVar4 * 1000;
  iVar4 = FUN_802e7c08(uVar8);
  iVar6 = 1;
  if (iVar4 != 0) {
    iVar6 = 2;
  }
  uVar7 = 1;
  if (iVar2 != 0) {
    uVar7 = -(ushort)(iVar3 != 3) & 3 | 2;
  }
  iVar3 = uVar8 * 0x60;
  iVar2 = (uVar9 / 0x640) * 5;
  uVar8 = *(int *)(iVar3 + -0x7f622248) + *(int *)(iVar3 + -0x7f622244) +
          *(int *)(iVar3 + -0x7f622240) + *(int *)(iVar3 + -0x7f62223c) +
          *(int *)(iVar3 + -0x7f622238);
  if ((int)uVar8 < 1) {
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
    goto LAB_802b09dc;
  }
  if (iVar6 == 2) {
    if (uVar9 == 0) {
      uVar10 = 0;
      uVar11 = 0;
    }
    else {
      uVar5 = (uVar9 / 100) * 5 >> 3;
      uVar10 = ((uVar8 * 0x14 + *(int *)(iVar3 + -0x7f622250)) / 1000 + iVar2) / uVar5;
      if (uVar5 == 0) {
        trap(0x1c00);
      }
      uVar11 = ((uVar8 * 0x14 + *(int *)(iVar3 + -0x7f62224c)) / 1000 + iVar2) / uVar5;
      if (uVar5 == 0) {
        trap(0x1c00);
      }
    }
    if (uVar11 < uVar10) {
      uVar11 = uVar10;
      goto LAB_802b0938;
    }
    bVar1 = uVar11 < 0x65;
  }
  else if (uVar9 == 0) {
    uVar11 = 0;
LAB_802b0938:
    bVar1 = uVar11 < 0x65;
  }
  else {
    uVar10 = (uVar9 / 100) * 5 >> 3;
    uVar11 = ((uVar8 * 0x14 + *(int *)(iVar3 + -0x7f622250) + *(int *)(iVar3 + -0x7f62224c)) / 1000
             + iVar2) / uVar10;
    if (uVar10 == 0) {
      trap(0x1c00);
    }
    bVar1 = uVar11 < 0x65;
  }
  if (!bVar1) {
    uVar11 = 100;
  }
  uVar12 = (ushort)((*(int *)((uint)param_1 * 0x60 + -0x7f622240) * uVar11) / uVar8);
  if (uVar8 == 0) {
    trap(0x1c00);
  }
  uVar13 = (ushort)((*(int *)((uint)param_1 * 0x60 + -0x7f622238) * uVar11) / uVar8);
  if (uVar8 == 0) {
    trap(0x1c00);
  }
LAB_802b09dc:
  iVar2 = (uint)param_1 * 0x60;
  *param_2 = param_1;
  param_2[1] = (ushort)uVar11;
  param_2[2] = uVar12;
  param_2[3] = uVar13;
  *(uint *)(param_2 + 6) = uVar9;
  param_2[4] = uVar7;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + -0x7f622230);
  *(undefined4 *)(param_2 + 10) = *(undefined4 *)(iVar2 + -0x7f62222c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(iVar2 + -0x7f622228);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(iVar2 + -0x7f622224);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + -0x7f622220);
  *(undefined4 *)(param_2 + 0x12) = *(undefined4 *)(iVar2 + -0x7f62221c);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar2 + -0x7f622218);
  return;
}


/* 0x802b0a9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b0a9c(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0x390003) {
    FUN_802afaac();
    FUN_802afdc0();
    FUN_800f24ec(param_1,5,_DAT_809ddd80,0x390003);
  }
  else {
    if ((*(int *)(param_1 + 0x38) == -0x7ff40000) && (_DAT_809ddd88 != 0)) {
      FUN_800f25e8();
      FUN_800f266c(_DAT_809ddd88);
      _DAT_809ddd88 = 0;
    }
    FUN_800edcbc(s_httpCtrUpdCtrl_c_807b5170,0x27f,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b0b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802b0b70(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0x91);
  FUN_800efb20(s_HttpCtUp_807b5190,FUN_802b0a9c,uVar1);
  _DAT_809ddd80 = FUN_800effe8(s_HttpCtUp_807b519c);
  FUN_802afa80();
  _DAT_809ddd88 = FUN_800f2304();
  if (_DAT_809ddd88 == 0) {
    FUN_800edcbc(s_httpCtrUpdInit_c_807b51a8,0x3d,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(_DAT_809ddd88 + 0x38) = 0x390003;
  FUN_800ecd04(_DAT_809ddd88,0);
  FUN_800f24ec(_DAT_809ddd88,5,_DAT_809ddd80,0x390003);
  return;
}


/* 0x802b0c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b0c40(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = FUN_802ad344(1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar6 = (uint)_DAT_8091d952;
    uVar2 = 1;
    uVar7 = uVar6;
    if ((int)uVar6 <= _DAT_8091d8a8) {
      do {
        uVar3 = FUN_802ce858(uVar6);
        FUN_805f2918(s_Port__d_8081562c,uVar6);
        iVar1 = FUN_802c7b6c(uVar3);
        if (iVar1 != 0x4061c0) {
          pcVar4 = s_ERROR__This_command_only_works_f_80815638;
LAB_802b0c88:
          FUN_805f2918(pcVar4);
          return 0;
        }
        iVar1 = FUN_802c51f0(uVar3);
        if (iVar1 == 0) {
          pcVar4 = s_ERROR__No_valid_link__80815674;
          goto LAB_802b0c88;
        }
        iVar1 = FUN_802ad9a4(s_length_80813160);
        if (iVar1 != 0) {
          iVar1 = FUN_802adb78(s_length_8081568c);
          if (iVar1 == 1) {
            uVar6 = FUN_802c5e84(uVar3,0x7000);
            switch((uVar6 & 0xffff) >> 0xc) {
            case 0:
              pcVar4 = s_Cable_length___1_to_20_meters_80815694;
              break;
            case 1:
              pcVar4 = s_Cable_length___20_to_40_meters_808156b4;
              break;
            case 2:
              pcVar4 = s_Cable_length___40_to_60_meters_808156d4;
              break;
            case 3:
              pcVar4 = s_Cable_length___60_to_80_meters_808156f4;
              break;
            case 4:
              pcVar4 = s_Cable_length___80_to_100_meters_80815714;
              break;
            case 5:
              pcVar4 = s_Cable_length___100_to_120_meters_80815738;
              break;
            case 6:
              pcVar4 = s_Cable_length___120_to_140_meters_8081575c;
              break;
            case 7:
              pcVar4 = s_Cable_length___140_or_more_meter_80815780;
              break;
            default:
              pcVar4 = s_ERROR__Invalid_cable_length_808157a4;
            }
            FUN_805f2918(pcVar4);
          }
          iVar1 = FUN_802adb78(s_noise_808157c4);
          if (iVar1 == 1) {
            uVar6 = FUN_802c5e84(uVar3,0xff00);
            FUN_805f2918(s_Cable_noise____d_808157cc,(uVar6 & 0xffff) >> 8);
          }
          iVar1 = FUN_802adb78(&DAT_808157e0);
          if (iVar1 == 1) {
            uVar6 = FUN_802c5e84(uVar3,0x8000);
            uVar5 = (uVar6 & 0xffff) >> 0xf;
            if ((uVar6 & 0xffff) == 0) {
              pcVar4 = s_MLT3_signaling____d__not_detecte_80815808;
              uVar5 = 0;
            }
            else {
              pcVar4 = s_MLT3_signaling____d__detected__808157e8;
            }
            FUN_805f2918(pcVar4,uVar5);
          }
          iVar1 = FUN_802adb78(&DAT_8081582c);
          if (iVar1 == 1) {
            uVar6 = FUN_802c5e84(uVar3,0xfc00);
            FUN_805f2918(s_Cable_ADC_Peak_Amplitude____d_80815834,(uVar6 & 0xffff) >> 6);
          }
          iVar1 = FUN_802adb78(&DAT_80815854);
          if (iVar1 == 1) {
            uVar3 = FUN_802c5e84(uVar3,0xf);
            FUN_805f2918(s_FIFO_Consumption____d_nibbles_8081585c,uVar3);
          }
        }
        uVar6 = uVar7 + 1 & 0xffff;
        uVar2 = 1;
        uVar7 = uVar7 + 1;
      } while ((int)uVar6 <= _DAT_8091d8a8);
    }
  }
  return uVar2;
}


/* 0x802b0f18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b0f18(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_802ad344(1);
  if (iVar1 != 0) {
    uVar2 = (uint)_DAT_8091d952;
    uVar3 = uVar2;
    while ((int)uVar2 <= _DAT_8091d8a8) {
      uVar3 = uVar3 + 1;
      FUN_802c7d04();
      uVar2 = uVar3 & 0xffff;
    }
  }
  return 1;
}


/* 0x802b0f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b0f80(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_802ad344(1);
  if (iVar1 != 0) {
    uVar2 = FUN_802af2b8(_DAT_8091d940);
    uVar3 = (uint)_DAT_8091d952;
    uVar4 = uVar3;
    if ((int)uVar3 <= _DAT_8091d8a8) {
      do {
        FUN_802c7c24(uVar3,uVar2);
        uVar4 = uVar4 + 1;
        uVar3 = uVar4 & 0xffff;
      } while ((int)uVar3 <= _DAT_8091d8a8);
    }
  }
  return 1;
}


/* 0x802b1010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b1010(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_802ad344(1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = (uint)_DAT_8091d952;
    uVar4 = uVar3;
    while (uVar2 = 1, (int)uVar3 <= _DAT_8091d8a8) {
      uVar4 = uVar4 + 1;
      FUN_802c810c();
      uVar3 = uVar4 & 0xffff;
    }
  }
  return uVar2;
}


/* 0x802b1078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b1078(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_802ad344(1);
  if (iVar1 != 0) {
    uVar2 = (uint)_DAT_8091d952;
    uVar3 = uVar2;
    while ((int)uVar2 <= _DAT_8091d8a8) {
      uVar3 = uVar3 + 1;
      FUN_802c7d88();
      uVar2 = uVar3 & 0xffff;
    }
  }
  return 1;
}


/* 0x802b10e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b10e0(void)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_802ad344(1);
  if (iVar1 != 0) {
    uVar3 = (uint)_DAT_8091d952;
    uVar4 = uVar3;
    while ((int)uVar3 <= _DAT_8091d8a8) {
      uVar4 = uVar4 + 1;
      uVar2 = FUN_802ce858();
      FUN_802c5114(uVar2);
      uVar3 = uVar4 & 0xffff;
    }
  }
  return 1;
}


/* 0x802b1150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b1150(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = 0;
  iVar2 = FUN_802ad344(1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_802ad9a4(s_speed_80813e38);
  if (iVar2 == 0) {
    pcVar5 = s_param__<port(s)>_<speed>_<duplex_8081587c;
LAB_802b1334:
    FUN_805f2918(pcVar5);
    uVar3 = 0;
  }
  else {
    FUN_805f2918(s_Port_s___d____d__808158b4,_DAT_8091d950,_DAT_8091d8a8);
    uVar6 = 100;
    if (_DAT_809dd864 != DAT_807b4604) {
      uVar6 = _DAT_809dd864;
    }
    uVar7 = 1;
    if (_DAT_809dd868 != DAT_807b4604) {
      uVar7 = _DAT_809dd868;
    }
    if (_DAT_809dd86c == 0) {
      FUN_805f2918(s_Speed____ld__808158c8,uVar6);
      if (uVar7 == 1) {
        pcVar5 = s_Duplex___FULL__808158d8;
        uVar8 = 0x100;
      }
      else {
        pcVar5 = s_Duplex___HALF__808158e8;
      }
      FUN_805f2918(pcVar5);
      pcVar5 = s_AutoNeg___OFF__808158f8;
    }
    else {
      uVar6 = 0;
      pcVar5 = s_AutoNeg___ON__80815908;
    }
    FUN_805f2918(pcVar5);
    bVar1 = _DAT_809dd870 != 1;
    if (bVar1) {
      pcVar5 = s_Loopback___OFF_80815928;
    }
    else {
      pcVar5 = s_Loopback___ON_80815918;
      uVar8 = uVar8 | 0x4000;
    }
    FUN_805f2918(pcVar5);
    if (uVar6 != 10) {
      if (uVar6 < 0xb) {
        uVar8 = 0x1000;
        if (uVar6 != 0) {
LAB_802b12fc:
          FUN_805f2918(s_ERROR__Invalid_speed_selection__s_80815938,uVar6);
          return 0;
        }
      }
      else if (uVar6 == 100) {
        uVar8 = uVar8 | 0x2000;
      }
      else {
        uVar8 = uVar8 | 0x40;
        if (uVar6 != 1000) goto LAB_802b12fc;
      }
    }
    iVar2 = FUN_802cf158(1);
    if (iVar2 != 0) {
      if (uVar6 != 1000) {
        pcVar5 = s_ERROR__This_combination_of_speed_80815968;
        goto LAB_802b1334;
      }
      uVar8 = -(uint)!bVar1 & 0x4141 | 0x141;
    }
    uVar7 = _DAT_8091d950 & 0xffff;
    uVar6 = uVar7;
    while (uVar3 = 1, (int)uVar7 <= _DAT_8091d8a8) {
      uVar4 = FUN_802ce858();
      uVar3 = FUN_802b149c(uVar8);
      iVar2 = FUN_802c7a08(uVar4,uVar3);
      uVar6 = uVar6 + 1;
      if (iVar2 != 0) {
        return 0;
      }
      uVar7 = uVar6 & 0xffff;
    }
  }
  return uVar3;
}


/* 0x802b13c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b13c4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_802ad344(1);
  if ((iVar1 != 0) && (iVar1 = FUN_802ad9a4(s_duplex_808148ec), iVar1 != 0)) {
    FUN_805f2918(s_ports___d__d_808159ac,_DAT_8091d950,_DAT_8091d8a8);
    uVar2 = FUN_802adb78(s_duplex_808159c0);
    FUN_805f2918(s_duplex___8ld__8ld_808159c8,_DAT_809dd864,uVar2);
  }
  uVar4 = _DAT_8091d950 & 0xffff;
  uVar5 = uVar4;
  while ((int)uVar4 <= _DAT_8091d8a8) {
    uVar5 = uVar5 + 1;
    uVar3 = FUN_802ce858();
    FUN_802c4bb8(uVar3,_DAT_809dd864);
    uVar4 = uVar5 & 0xffff;
  }
  return 1;
}


/* 0x802b149c */

undefined4 FUN_802b149c(ushort param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x2000) {
    uVar1 = 4;
  }
  else if (param_1 < 0x2001) {
    if (param_1 < 0x142) {
      if (param_1 < 0x140) {
        uVar1 = 1;
        if ((param_1 != 0) && (uVar1 = 0x102c, param_1 == 0x100)) {
          uVar1 = 2;
        }
      }
      else {
        uVar1 = 0x20;
      }
    }
    else {
      uVar1 = 0x102c;
      if ((param_1 != 0x1000) && (param_1 == 0x1414)) {
        uVar1 = 0x1020;
      }
    }
  }
  else {
    uVar1 = 0x400;
    if (param_1 != 0x4140) {
      if (param_1 < 0x4141) {
        uVar1 = 0x80;
        if (param_1 != 0x4000) {
          if (param_1 < 0x4001) {
            uVar1 = 0x102c;
            if (param_1 == 0x2100) {
              uVar1 = 8;
            }
          }
          else {
            uVar1 = 0x102c;
            if (param_1 == 0x4100) {
              uVar1 = 0x40;
            }
          }
        }
      }
      else {
        uVar1 = 0x200;
        if (param_1 != 0x6000) {
          if (param_1 < 0x6001) {
            uVar1 = 0x102c;
            if (param_1 == 0x4141) {
              uVar1 = 0x20;
            }
          }
          else {
            uVar1 = 0x102c;
            if (param_1 == 0x6100) {
              uVar1 = 0x100;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x802b15c0 */

undefined4 FUN_802b15c0(void)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  int iVar4;

  if (PTR_s_p_BCntrClr_80815534 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_p_BCntrClr_80815534;
    iVar4 = 0;
    ppuVar3 = &PTR_s_P_BCNTRCLR_8081552c;
    do {
      puVar1 = *ppuVar2;
      ppuVar2 = ppuVar2 + 4;
      FUN_800f4d4c(puVar1,*(undefined4 *)
                           ((int)&PTR_s_Clear_all_counters_for_unit_port_80815538 + iVar4));
      FUN_80162348(ppuVar3);
      iVar4 = iVar4 + 0x10;
      ppuVar3 = ppuVar3 + 4;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0;
}


/* 0x802b1644 */

undefined4 FUN_802b1644(void)

{
  FUN_805f2918(s_Only_available_with_test_code__808159e0);
  return 0;
}


/* 0x802b166c */

undefined4 FUN_802b166c(void)

{
  FUN_805f2918(s_Only_available_with_test_code___80815a04);
  return 0;
}


/* 0x802b1694 */

undefined4 FUN_802b1694(void)

{
  FUN_805f2918(s_This_command_not_supported_on_th_80815a28);
  return 0;
}


/* 0x802b16c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802b16c0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined1 param_6,undefined1 param_7)

{
  undefined1 uVar3;
  int iVar1;
  int iVar2;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_res8 [2];
  undefined1 auStack_68 [4];
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_41;
  undefined1 local_39;
  undefined1 local_31;
  undefined1 local_29;

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  uVar3 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar3,2);
  iVar2 = -0x10;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      uVar6 = 0;
      FUN_805f2918(s_lportCos__e__d_t__d_map_0x_x_pri_80815b70,param_1,0,local_res8[0],param_6,
                   param_7);
      puVar4 = local_res8;
      do {
        if (*puVar4 != 0) {
          iVar2 = FUN_800eed0c(*puVar4);
          uVar6 = uVar6 * 0x20 + iVar2 + 1;
          if (uVar6 < 0x61) goto LAB_802b18f0;
          break;
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0xffffffff;
LAB_802b18f0:
      iVar2 = 0;
      if (-1 < (int)uVar6) {
        local_41 = 0;
        local_39 = 0;
        local_31 = 0;
        local_29 = param_7;
        do {
          uVar5 = uVar6;
          if (param_1 == 0) {
            local_58 = (undefined1)((uVar6 & 0xffff) >> 8);
            local_57 = (undefined1)(uVar6 & 0xffff);
            local_64 = 0;
            local_63 = 0;
            local_62 = 0;
            local_61 = 2;
            local_5c = 0;
            local_5b = 0;
            local_5a = 0;
            local_59 = param_7;
            local_60 = 0;
            local_5f = 0;
            local_5e = 0;
            local_5d = param_6;
            iVar2 = FUN_802b5ca8(2,auStack_68);
          }
          else {
            iVar1 = FUN_800ee708(1,0x20);
            *(undefined1 *)(iVar1 + 4) = 0;
            *(undefined1 *)(iVar1 + 5) = 0;
            *(undefined1 *)(iVar1 + 6) = 0;
            *(undefined1 *)(iVar1 + 7) = 2;
            *(undefined1 *)(iVar1 + 0xc) = local_41;
            *(undefined1 *)(iVar1 + 0xd) = local_39;
            *(undefined1 *)(iVar1 + 0xe) = local_31;
            *(undefined1 *)(iVar1 + 0xf) = local_29;
            *(undefined1 *)(iVar1 + 8) = 0;
            *(undefined1 *)(iVar1 + 9) = 0;
            *(undefined1 *)(iVar1 + 10) = 0;
            *(undefined1 *)(iVar1 + 0xb) = param_6;
            *(char *)(iVar1 + 0x10) = (char)((uVar6 & 0xffff) >> 8);
            *(char *)(iVar1 + 0x11) = (char)(uVar6 & 0xffff);
            iVar2 = FUN_802b59a4(2,iVar1);
            if (iVar2 < 0) {
              FUN_805f84f8(iVar1);
            }
          }
          for (; uVar5 < 0x60; uVar5 = uVar5 + 1) {
            uVar6 = uVar5 + 1;
            if ((1 << (uVar5 & 0x1f) & local_res8[uVar5 >> 5]) != 0) {
              if (uVar6 < 0x61) goto LAB_802b1ab4;
              break;
            }
          }
          uVar6 = 0xffffffff;
LAB_802b1ab4:
        } while (-1 < (int)uVar6);
      }
    }
    else {
      iVar2 = FUN_802b594c(2);
      if (-1 < iVar2) {
        iVar2 = 0;
        if (param_1 != 0) {
          uVar6 = 0;
          puVar4 = local_res8;
          do {
            if (*puVar4 != 0) {
              iVar1 = FUN_800eed0c(*puVar4);
              uVar6 = uVar6 * 0x20 + iVar1 + 1;
              if (uVar6 < 0x61) goto LAB_802b17a0;
              break;
            }
            uVar6 = uVar6 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar6 < 3);
          uVar6 = 0xffffffff;
LAB_802b17a0:
          if (-1 < (int)uVar6) {
            do {
              iVar2 = iVar2 + 1;
              for (uVar5 = uVar6; uVar5 < 0x60; uVar5 = uVar5 + 1) {
                uVar6 = uVar5 + 1;
                if ((1 << (uVar5 & 0x1f) & local_res8[uVar5 >> 5]) != 0) {
                  if (uVar6 < 0x61) goto LAB_802b1818;
                  break;
                }
              }
              uVar6 = 0xffffffff;
LAB_802b1818:
            } while (-1 < (int)uVar6);
          }
          if (_DAT_809e00ec - _DAT_809e00e8 < iVar2) {
            return -6;
          }
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x802b1af4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b1af4(int param_1,int param_2)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  undefined2 in_stack_00000016;
  undefined1 in_stack_0000001b;
  undefined1 in_stack_0000001f;
  undefined1 auStack_38 [4];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;

  uVar3 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar3,2);
  uVar2 = 0xfffffff0;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_805f2918(s_vlanCos__e__d_t__d_vid__d_pri__u_80815ba0,param_1,0,in_stack_00000016,
                   in_stack_0000001b,in_stack_0000001f);
      uVar3 = (undefined1)((ushort)in_stack_00000016 >> 8);
      if (param_1 == 0) {
        local_34 = 0;
        local_33 = 0;
        local_32 = 0;
        local_31 = 3;
        local_2c = 0;
        local_2b = 0;
        local_2a = 0;
        local_29 = in_stack_0000001f;
        local_30 = 0;
        local_2f = 0;
        local_2e = 0;
        local_2d = in_stack_0000001b;
        local_28 = uVar3;
        local_27 = (char)in_stack_00000016;
        uVar2 = FUN_802b5ca8(2,auStack_38);
      }
      else {
        iVar1 = FUN_800ee708(1,0x20);
        *(undefined1 *)(iVar1 + 4) = 0;
        *(undefined1 *)(iVar1 + 5) = 0;
        *(undefined1 *)(iVar1 + 6) = 0;
        *(undefined1 *)(iVar1 + 7) = 3;
        *(undefined1 *)(iVar1 + 0xc) = 0;
        *(undefined1 *)(iVar1 + 0xd) = 0;
        *(undefined1 *)(iVar1 + 0xe) = 0;
        *(undefined1 *)(iVar1 + 0xf) = in_stack_0000001f;
        *(undefined1 *)(iVar1 + 8) = 0;
        *(undefined1 *)(iVar1 + 9) = 0;
        *(undefined1 *)(iVar1 + 10) = 0;
        *(undefined1 *)(iVar1 + 0xb) = in_stack_0000001b;
        *(undefined1 *)(iVar1 + 0x10) = uVar3;
        *(char *)(iVar1 + 0x11) = (char)in_stack_00000016;
        uVar2 = FUN_802b59a4(2,iVar1);
        if ((int)uVar2 < 0) {
          FUN_805f84f8(iVar1);
        }
      }
    }
    else {
      uVar2 = FUN_802b594c(2);
      if ((-1 < (int)uVar2) && (uVar2 = 0, param_1 != 0)) {
        uVar2 = -(uint)(_DAT_809e00ec - _DAT_809e00e8 < 1) & 0xfffffffa;
      }
    }
  }
  return uVar2;
}


/* 0x802b1d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b1d30(int param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 uVar5;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 uVar8;
  undefined1 uVar7;
  undefined4 uVar6;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined **ppuVar11;
  undefined1 auStack_c0 [4];
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [80];

  uVar5 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar5,2);
  uVar2 = 0xfffffff0;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_805f2918(s_ipAddrCos__e__d_t__d_ipAddr__x_p_80815bcc,param_1,0,param_3,param_4,param_5);
      uVar5 = (undefined1)((uint)param_3 >> 8);
      uVar7 = (undefined1)((uint)param_3 >> 0x10);
      uVar8 = (undefined1)((uint)param_3 >> 0x18);
      if (param_1 == 0) {
        local_bc = 0;
        local_bb = 0;
        local_ba = 0;
        local_b9 = 1;
        local_b0 = uVar8;
        local_af = uVar7;
        local_ae = uVar5;
        local_ad = (char)param_3;
        iVar1 = FUN_802b5ca8(4,auStack_c0);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar11 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80815c24,*ppuVar11);
          FUN_800edcbc(s_hpBcm_cos_c_80815c3c,0x12f,0x102,PTR_s_internal_error_8072c904);
        }
        local_bc = 0;
        local_bb = 0;
        local_ba = 0;
        local_b9 = 2;
        iVar1 = FUN_802b5ca8(4,auStack_c0);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar11 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_a0,s_ASIC_call_failed___s_80815c48,*ppuVar11);
          FUN_800edcbc(s_hpBcm_cos_c_80815c60,0x131,0x102,PTR_s_internal_error_8072c904);
        }
        uVar2 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_800ee708(1,0x20);
        puVar4 = (undefined4 *)FUN_800ee6b8(0x20);
        *(undefined1 *)(puVar3 + 3) = 0;
        *(undefined1 *)((int)puVar3 + 0xd) = 0;
        *(undefined1 *)((int)puVar3 + 0xe) = 0;
        *(undefined1 *)((int)puVar3 + 0xf) = param_5;
        *(undefined1 *)(puVar3 + 2) = 0;
        *(undefined1 *)((int)puVar3 + 9) = 0;
        *(undefined1 *)((int)puVar3 + 10) = 0;
        *(undefined1 *)((int)puVar3 + 0xb) = param_4;
        *(undefined1 *)(puVar3 + 4) = uVar8;
        *(undefined1 *)((int)puVar3 + 0x11) = uVar7;
        *(undefined1 *)((int)puVar3 + 0x12) = uVar5;
        *(char *)((int)puVar3 + 0x13) = (char)param_3;
        uVar6 = puVar3[1];
        uVar9 = puVar3[2];
        uVar10 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar9;
        puVar4[3] = uVar10;
        uVar6 = puVar3[5];
        uVar9 = puVar3[6];
        uVar10 = puVar3[7];
        puVar4[4] = puVar3[4];
        puVar4[5] = uVar6;
        puVar4[6] = uVar9;
        puVar4[7] = uVar10;
        *(undefined1 *)(puVar4 + 1) = 0;
        *(undefined1 *)((int)puVar4 + 5) = 0;
        *(undefined1 *)((int)puVar4 + 6) = 0;
        *(undefined1 *)((int)puVar4 + 7) = 2;
        *(undefined1 *)(puVar3 + 1) = 0;
        *(undefined1 *)((int)puVar3 + 5) = 0;
        *(undefined1 *)((int)puVar3 + 6) = 0;
        *(undefined1 *)((int)puVar3 + 7) = 1;
        uVar2 = FUN_802b59a4(4,puVar3);
        if (-1 < (int)uVar2) {
          uVar2 = FUN_802b59a4(4,puVar4);
          if (-1 < (int)uVar2) {
            return uVar2;
          }
          iVar1 = FUN_802b5ca8(4,puVar3);
          if (iVar1 != 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar11 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar11 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_c0,s_ASIC_call_failed___s_80815c00,*ppuVar11);
            FUN_800edcbc(s_hpBcm_cos_c_80815c18,0x125,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_805f84f8(puVar3);
        FUN_805f84f8(puVar4);
      }
    }
    else {
      uVar2 = FUN_802b594c(4);
      if ((-1 < (int)uVar2) && (uVar2 = 0, param_1 != 0)) {
        uVar2 = -(uint)(_DAT_809e01a4 - _DAT_809e01a0 < 2) & 0xfffffffa;
      }
    }
  }
  return uVar2;
}


/* 0x802b217c */

uint FUN_802b217c(int param_1,int param_2,uint param_3,uint param_4,ushort param_5,
                 undefined1 param_6,undefined1 param_7)

{
  undefined1 uVar1;
  undefined1 uVar3;
  int iVar2;
  undefined **ppuVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_88 [4];
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_31;
  undefined1 local_29;

  uVar6 = 0;
  iVar7 = 0;
  uVar5 = 0;
  local_31 = param_6;
  uVar8 = 0;
  local_29 = param_7;
  uVar3 = FUN_802ced38(0);
  iVar2 = FUN_802c9900(uVar3,2);
  uVar1 = local_29;
  uVar3 = local_31;
  if (iVar2 == 0) {
    return 0xfffffff0;
  }
  if (param_3 == 2) {
    uVar6 = 0x11;
LAB_802b2258:
    iVar7 = 4;
    uVar5 = 4;
    uVar8 = (uint)param_5;
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_802b2264;
      uVar6 = 0x11;
    }
    else {
      if (param_3 != 4) {
        if (param_3 != 5) goto LAB_802b2264;
        uVar6 = 6;
        goto LAB_802b2258;
      }
      uVar6 = 6;
    }
    iVar7 = 4;
    uVar5 = 3;
    uVar8 = param_4;
  }
LAB_802b2264:
  if (param_2 == 0) {
    FUN_805f2918(s_l4AppCos__e__d_t__d_typ__d__prot_80815c6c,param_1,0,param_3,uVar6,
                 param_4 & 0xffff,(uint)param_5,local_31,local_29);
    if (param_1 == 0) {
      local_84 = 0;
      local_83 = 0;
      local_82 = 0;
      local_70 = 0;
      local_6f = 0;
      local_6e = 0;
      local_74 = (undefined1)((uVar8 & 0xffff) >> 8);
      local_73 = (undefined1)(uVar8 & 0xffff);
      local_81 = uVar5;
      local_6d = uVar6;
      uVar8 = FUN_802b5ca8(iVar7,auStack_88);
    }
    else {
      iVar2 = FUN_800ee708(1,0x20);
      *(undefined1 *)(iVar2 + 4) = 0;
      *(undefined1 *)(iVar2 + 5) = 0;
      *(undefined1 *)(iVar2 + 6) = 0;
      *(undefined1 *)(iVar2 + 7) = uVar5;
      *(undefined1 *)(iVar2 + 0xc) = 0;
      *(undefined1 *)(iVar2 + 0xd) = 0;
      *(undefined1 *)(iVar2 + 0xe) = 0;
      *(undefined1 *)(iVar2 + 0xf) = uVar1;
      *(undefined1 *)(iVar2 + 8) = 0;
      *(undefined1 *)(iVar2 + 9) = 0;
      *(undefined1 *)(iVar2 + 10) = 0;
      *(undefined1 *)(iVar2 + 0xb) = uVar3;
      *(undefined1 *)(iVar2 + 0x18) = 0;
      *(undefined1 *)(iVar2 + 0x19) = 0;
      *(undefined1 *)(iVar2 + 0x1a) = 0;
      *(undefined1 *)(iVar2 + 0x1b) = uVar6;
      *(char *)(iVar2 + 0x14) = (char)((uVar8 & 0xffff) >> 8);
      *(char *)(iVar2 + 0x15) = (char)(uVar8 & 0xffff);
      uVar8 = FUN_802b59a4(iVar7,iVar2);
      if ((int)uVar8 < 0) {
        if (iVar7 != 0) {
          iVar7 = FUN_802b5ca8(4,iVar2);
          if (iVar7 != 0) {
            if (iVar7 + 0x12U < 0x13) {
              ppuVar4 = &PTR_DAT_808882f0 + -iVar7;
            }
            else {
              ppuVar4 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80815cb4,*ppuVar4);
            FUN_800edcbc(s_hpBcm_cos_c_80815ccc,0x1b0,0x102,PTR_s_internal_error_8072c904);
          }
        }
        FUN_805f84f8(iVar2);
      }
    }
  }
  else {
    uVar8 = FUN_802b594c(iVar7);
    if ((-1 < (int)uVar8) && (uVar8 = 0, param_1 != 0)) {
      uVar8 = *(uint *)(iVar7 * 0x5c + -0x7f61ffcc);
      uVar8 = -(uint)((int)((uVar8 - (uVar8 & 1)) - *(int *)(iVar7 * 0x5c + -0x7f61ffd0)) < 1) &
              0xfffffffa;
    }
  }
  return uVar8;
}


/* 0x802b2514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b2514(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar6;
  int iVar2;
  uint uVar3;
  undefined1 uVar8;
  undefined1 uVar7;
  int iVar4;
  int iVar5;
  undefined **ppuVar9;
  undefined1 auStack_78 [4];
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;

  uVar6 = FUN_802ced38(0);
  iVar2 = FUN_802c9900(uVar6,5);
  if (iVar2 == 0) {
    uVar6 = FUN_802ced38(0);
    iVar2 = FUN_802c9900(uVar6,2);
    if (iVar2 == 0) {
      return 0xfffffff0;
    }
    if (param_2 != 0) {
      uVar3 = FUN_802b594c(3);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (param_1 == 0) {
        return 0;
      }
      return -(uint)(_DAT_809e0148 - _DAT_809e0144 < 7) & 0xfffffffa;
    }
    FUN_805f2918(s_tosCos__e__d_t__d_80815cd8,param_1,0);
    iVar2 = 0;
    do {
      uVar6 = (undefined1)((uint)iVar2 >> 8);
      uVar7 = (undefined1)((uint)iVar2 >> 0x10);
      uVar8 = (undefined1)((uint)iVar2 >> 0x18);
      if (param_1 == 0) {
        local_74 = 0;
        local_73 = 0;
        local_72 = 0;
        local_71 = 0;
        local_68 = 0;
        local_67 = 0;
        local_66 = 0;
        local_65 = 0;
        local_64 = uVar8;
        local_63 = uVar7;
        local_62 = uVar6;
        local_61 = (char)iVar2;
        uVar3 = FUN_802b5ca8(3,auStack_78);
      }
      else {
        iVar4 = FUN_800ee708(1,0x20);
        *(undefined1 *)(iVar4 + 4) = 0;
        *(undefined1 *)(iVar4 + 5) = 0;
        *(undefined1 *)(iVar4 + 6) = 0;
        *(undefined1 *)(iVar4 + 7) = 0;
        *(undefined1 *)(iVar4 + 0x10) = 0;
        *(undefined1 *)(iVar4 + 0x11) = 0;
        *(undefined1 *)(iVar4 + 0x12) = 0;
        *(undefined1 *)(iVar4 + 0x13) = 0;
        *(undefined1 *)(iVar4 + 0x14) = uVar8;
        *(undefined1 *)(iVar4 + 0x15) = uVar7;
        *(undefined1 *)(iVar4 + 0x16) = uVar6;
        *(char *)(iVar4 + 0x17) = (char)iVar2;
        uVar3 = FUN_802b59a4(3,iVar4);
        iVar1 = iVar2;
        if ((int)uVar3 < 0) {
          while (iVar1 = iVar1 + -1, -1 < iVar1) {
            *(char *)(iVar4 + 0x14) = (char)((uint)iVar1 >> 0x18);
            *(char *)(iVar4 + 0x15) = (char)((uint)iVar1 >> 0x10);
            *(char *)(iVar4 + 0x16) = (char)((uint)iVar1 >> 8);
            *(char *)(iVar4 + 0x17) = (char)iVar1;
            iVar5 = FUN_802b5ca8(3,iVar4);
            if (iVar5 != 0) {
              if (iVar5 + 0x12U < 0x13) {
                ppuVar9 = &PTR_DAT_808882f0 + -iVar5;
              }
              else {
                ppuVar9 = &PTR_s_Unknown_error_8088833c;
              }
              FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80815cec,*ppuVar9);
              FUN_800edcbc(s_hpBcm_cos_c_80815d04,0x209,0x102,PTR_s_internal_error_8072c904);
            }
          }
          FUN_805f84f8(iVar4);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
  }
  else {
    if (param_2 != 0) {
      return 0;
    }
    uVar3 = FUN_802be798(param_1);
  }
  return uVar3;
}


/* 0x802b2818 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b2818(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  undefined1 auStack_40 [4];
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  uVar3 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar3,5);
  if (iVar1 == 0) {
    uVar3 = FUN_802ced38(0);
    iVar1 = FUN_802c9900(uVar3,2);
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
    if (param_2 != 0) {
      uVar2 = FUN_802b594c(3);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if (param_1 == 0) {
        return 0;
      }
      return -(uint)(_DAT_809e0148 - _DAT_809e0144 < 1) & 0xfffffffa;
    }
    FUN_805f2918(s_diffServCos__e__d_t__d_codepoint_80815d10,param_1,0,param_3,param_4,param_5);
    if (param_1 != 0) {
      iVar1 = FUN_800ee708(1,0x20);
      *(undefined1 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 5) = 0;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + 7) = 0;
      *(undefined1 *)(iVar1 + 0xc) = 0;
      *(undefined1 *)(iVar1 + 0xd) = 0;
      *(undefined1 *)(iVar1 + 0xe) = 0;
      *(undefined1 *)(iVar1 + 0xf) = param_5;
      *(undefined1 *)(iVar1 + 8) = 0;
      *(undefined1 *)(iVar1 + 9) = 0;
      *(undefined1 *)(iVar1 + 10) = 0;
      *(undefined1 *)(iVar1 + 0xb) = param_4;
      *(undefined1 *)(iVar1 + 0x10) = 0;
      *(undefined1 *)(iVar1 + 0x11) = 0;
      *(undefined1 *)(iVar1 + 0x12) = 0;
      *(undefined1 *)(iVar1 + 0x13) = 1;
      *(undefined1 *)(iVar1 + 0x14) = 0;
      *(undefined1 *)(iVar1 + 0x15) = 0;
      *(undefined1 *)(iVar1 + 0x16) = 0;
      *(undefined1 *)(iVar1 + 0x17) = param_3;
      uVar2 = FUN_802b59a4(3,iVar1);
      if ((int)uVar2 < 0) {
        FUN_805f84f8(iVar1);
        return uVar2;
      }
      return uVar2;
    }
    local_3c = 0;
    local_3b = 0;
    local_3a = 0;
    local_39 = 0;
    local_30 = 0;
    local_2f = 0;
    local_2e = 0;
    local_2d = 1;
    local_2c = 0;
    local_2b = 0;
    local_2a = 0;
    local_29 = param_3;
    uVar2 = FUN_802b5ca8(3,auStack_40);
  }
  else {
    if (param_2 != 0) {
      return 0;
    }
    uVar2 = FUN_802be790(param_1,param_3,param_4,param_5);
  }
  return uVar2;
}


/* 0x802b2ac4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b2ac4(int param_1,int param_2,uint param_3)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [4];
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_20;
  undefined1 local_1f;

  uVar3 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar3,2);
  uVar2 = 0xfffffff0;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      param_3 = param_3 & 0xffff;
      FUN_805f2918(s_doubleTagDrop__e__d_t__d_etype___80815d48,param_1,0,param_3);
      uVar3 = (undefined1)(param_3 >> 8);
      if (param_1 == 0) {
        local_2c = 0;
        local_2b = 0;
        local_2a = 0;
        local_29 = 4;
        local_20 = uVar3;
        local_1f = (char)param_3;
        uVar2 = FUN_802b5ca8(3,auStack_30);
      }
      else {
        iVar1 = FUN_800ee708(1,0x20);
        *(undefined1 *)(iVar1 + 4) = 0;
        *(undefined1 *)(iVar1 + 5) = 0;
        *(undefined1 *)(iVar1 + 6) = 0;
        *(undefined1 *)(iVar1 + 7) = 4;
        *(undefined1 *)(iVar1 + 0x10) = uVar3;
        *(char *)(iVar1 + 0x11) = (char)param_3;
        uVar2 = FUN_802b59a4(3,iVar1);
        if ((int)uVar2 < 0) {
          FUN_805f84f8(iVar1);
        }
      }
    }
    else {
      uVar2 = FUN_802b594c(3);
      if ((-1 < (int)uVar2) && (uVar2 = 0, param_1 != 0)) {
        uVar2 = -(uint)(_DAT_809e0148 - _DAT_809e0144 < 1) & 0xfffffffa;
      }
    }
  }
  return uVar2;
}


/* 0x802b2c50 */

undefined4 FUN_802b2c50(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_2 + 7) |
          (uint)*(byte *)(param_2 + 6) << 8 |
          (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18;
  if (uVar1 == 2) {
    FUN_802b2ccc(param_1);
  }
  else if (uVar1 == 3) {
    FUN_802b30b4(param_1);
  }
  return 0;
}


/* 0x802b2ccc */

undefined4 FUN_802b2ccc(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint local_78 [5];
  uint local_64;
  undefined1 auStack_60 [80];

  local_78[1] = 0;
  local_78[0] = 0;
  local_78[2] = 0xffffffff;
  local_78[3] = 0xffffffff;
  FUN_802bd924(*(undefined2 *)(param_2 + 4),local_78 + 4,&local_64);
  if (local_78[4] == param_1) {
    local_78[1] = 0;
    local_78[0] = 0;
    uVar2 = local_64;
    if ((int)local_64 < 0) {
      uVar2 = local_64 + 0x1f;
    }
    local_78[(int)uVar2 >> 5] = local_78[(int)uVar2 >> 5] | 1 << (local_64 & 0x1f);
    iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61ff20),param_2);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815d6c,*ppuVar3);
      FUN_800edcbc(s_hpBcm_cos_c_80815d84,0x307,0x102,PTR_s_internal_error_8072c904);
    }
    if (param_2[1] != 0) {
      iVar1 = FUN_80464db8(param_1,*param_2,param_2[1]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815d90,*ppuVar3);
        FUN_800edcbc(s_hpBcm_cos_c_80815da8,0x30b,0x102,PTR_s_internal_error_8072c904);
      }
    }
    iVar1 = FUN_804671d0(param_1,*param_2,local_78[0],local_78[1],local_78[2],local_78[3]);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815db4,*ppuVar3);
      FUN_800edcbc(s_hpBcm_cos_c_80815dcc,0x30e,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(param_1,*param_2,3,param_2[2],0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815dd8,*ppuVar3);
      FUN_800edcbc(s_hpBcm_cos_c_80815df0,0x312,0x102,PTR_s_internal_error_8072c904);
    }
    if (param_2[3] != 0xff) {
      iVar1 = FUN_80463ab0(param_1,*param_2,0x11,param_2[3],0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815dfc,*ppuVar3);
        FUN_800edcbc(s_hpBcm_cos_c_80815e14,0x316,0x102,PTR_s_internal_error_8072c904);
      }
    }
    iVar1 = FUN_80464c40(param_1,*param_2);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815e20,*ppuVar3);
      FUN_800edcbc(s_hpBcm_cos_c_80815e38,0x319,0x102,PTR_s_internal_error_8072c904);
    }
  }
  else {
    *(undefined1 *)param_2 = 0xff;
    *(undefined1 *)((int)param_2 + 1) = 0xff;
    *(undefined1 *)((int)param_2 + 2) = 0xff;
    *(undefined1 *)((int)param_2 + 3) = 0xff;
  }
  return 0;
}


/* 0x802b30b4 */

undefined4 FUN_802b30b4(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_60 [80];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61ff20),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815e44,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80815e5c,0x337,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815e68,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80815e80,0x33b,0x102,PTR_s_internal_error_8072c904);
    }
  }
  FUN_805f2918(s_>_u__d_v__d_e__d_80815e8c,param_1,*(undefined2 *)(param_2 + 0x10),
               *(undefined4 *)param_2);
  iVar1 = FUN_80468644(param_1,*(undefined4 *)param_2,*(undefined2 *)(param_2 + 0x10),0xfff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815ea0,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80815eb8,0x342,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,3,*(undefined4 *)(param_2 + 8),0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815ec4,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80815edc,0x345,0x102,PTR_s_internal_error_8072c904);
  }
  if (*(int *)(param_2 + 0xc) != 0xff) {
    iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x11,*(undefined4 *)(param_2 + 0xc),0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815ee8,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80815f00,0x349,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80815f0c,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80815f24,0x34b,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b3468 */

undefined4 FUN_802b3468(int param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 auStack_b0 [160];

  if (((uint)param_2[7] |
      (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18) == 4) {
    FUN_802b4eb4(param_1);
  }
  else {
    if (param_2[0x13] == 0 && (param_2[0x12] == 0 && (param_2[0x11] == 0 && param_2[0x10] == 0))) {
      iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fec4),param_2);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_8081602c,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_80816044,900,0x102,PTR_s_internal_error_8072c904);
      }
      if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
        iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                     (uint)param_2[2] << 8 |
                                     (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                             (uint)param_2[7] |
                             (uint)param_2[6] << 8 |
                             (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80816050,*ppuVar4);
          FUN_800edcbc(s_hpBcm_cos_c_80816068,0x388,0x102,PTR_s_internal_error_8072c904);
        }
      }
      iVar1 = FUN_80466f68(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,0x800,0xffff);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80816074,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_8081608c,0x38c,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_8046660c(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                           (param_2[0x17] & 7) << 5,0xe0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80816098,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_808160b0,0x38f,0x102,PTR_s_internal_error_8072c904);
      }
      uVar3 = FUN_802b5240((uint)param_2[0x17] |
                           (uint)param_2[0x16] << 8 |
                           (uint)param_2[0x15] << 0x10 | (uint)param_2[0x14] << 0x18);
      iVar1 = FUN_80463ab0(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,3,uVar3,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_808160bc,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_808160d4,0x393,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464c40(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_808160e0,*ppuVar4);
      pcVar2 = s_hpBcm_cos_c_808160f8;
      uVar3 = 0x394;
    }
    else {
      iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fec4),param_2);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815f30,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_80815f48,0x36a,0x102,PTR_s_internal_error_8072c904);
      }
      if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
        iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                     (uint)param_2[2] << 8 |
                                     (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                             (uint)param_2[7] |
                             (uint)param_2[6] << 8 |
                             (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815f54,*ppuVar4);
          FUN_800edcbc(s_hpBcm_cos_c_80815f6c,0x36e,0x102,PTR_s_internal_error_8072c904);
        }
      }
      iVar1 = FUN_80466f68(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,0x800,0xffff);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815f78,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_80815f90,0x372,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_8046660c(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                           (param_2[0x17] & 0x3f) << 2,0xfc);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815f9c,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_80815fb4,0x375,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,3,
                           (uint)param_2[0xb] |
                           (uint)param_2[10] << 8 |
                           (uint)param_2[9] << 0x10 | (uint)param_2[8] << 0x18,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815fc0,*ppuVar4);
        FUN_800edcbc(s_hpBcm_cos_c_80815fd8,0x378,0x102,PTR_s_internal_error_8072c904);
      }
      if (((uint)param_2[0xf] |
          (uint)param_2[0xe] << 8 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18) != 0xff
         ) {
        iVar1 = FUN_80463ab0(param_1,(uint)param_2[3] |
                                     (uint)param_2[2] << 8 |
                                     (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,0x11,
                             (uint)param_2[0xf] |
                             (uint)param_2[0xe] << 8 |
                             (uint)param_2[0xd] << 0x10 | (uint)param_2[0xc] << 0x18,0);
        if (iVar1 != 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80815fe4,*ppuVar4);
          FUN_800edcbc(s_hpBcm_cos_c_80815ffc,0x37c,0x102,PTR_s_internal_error_8072c904);
        }
      }
      iVar1 = FUN_80464c40(param_1,(uint)param_2[3] |
                                   (uint)param_2[2] << 8 |
                                   (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_b0,s_ASIC_call_failed___s_80816008,*ppuVar4);
      pcVar2 = s_hpBcm_cos_c_80816020;
      uVar3 = 0x37e;
    }
    FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b3dcc */

undefined4 FUN_802b3dcc(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_2 + 7) |
          (uint)*(byte *)(param_2 + 6) << 8 |
          (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18;
  if (uVar1 == 2) {
    FUN_802b4258(param_1,param_2);
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 == 1) {
      FUN_802b3e94(param_1);
    }
  }
  else if (uVar1 == 3) {
    FUN_802b461c(param_1);
  }
  else if (uVar1 == 4) {
    FUN_802b4a68(param_1);
  }
  return 0;
}


/* 0x802b3e94 */

undefined4 FUN_802b3e94(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_60 [80];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fe68),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816104,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_8081611c,0x3d1,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816128,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80816140,0x3d5,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80468b10(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                       (uint)param_2[0x13] |
                       (uint)param_2[0x12] << 8 |
                       (uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18,0xffffffff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_8081614c,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816164,0x3d9,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,3,*(undefined4 *)(param_2 + 8),0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816170,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816188,0x3dd,0x102,PTR_s_internal_error_8072c904);
  }
  if (*(int *)(param_2 + 0xc) != 0xff) {
    iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x11,*(undefined4 *)(param_2 + 0xc),0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816194,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_808161ac,0x3e1,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808161b8,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808161d0,0x3e4,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b4258 */

undefined4 FUN_802b4258(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_60 [80];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fe68),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808161dc,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808161f4,0x3f8,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816200,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80816218,0x3fc,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80466874(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                       (uint)param_2[0x13] |
                       (uint)param_2[0x12] << 8 |
                       (uint)param_2[0x11] << 0x10 | (uint)param_2[0x10] << 0x18,0xffffffff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816224,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_8081623c,0x400,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,3,*(undefined4 *)(param_2 + 8),0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816248,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816260,0x404,0x102,PTR_s_internal_error_8072c904);
  }
  if (*(int *)(param_2 + 0xc) != 0xff) {
    iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x11,*(undefined4 *)(param_2 + 0xc),0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_8081626c,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80816284,0x408,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816290,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808162a8,0x40b,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b461c */

undefined4 FUN_802b461c(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_88 [120];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fe68),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808162b4,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808162cc,0x41e,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808162d8,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_808162f0,0x422,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_804679e0(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,param_2[0x1b],0xff)
  ;
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808162fc,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816314,0x426,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80467f68(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                       *(undefined2 *)(param_2 + 0x14),0xffffffff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816320,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816338,0x429,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,3,*(undefined4 *)(param_2 + 8),0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816344,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_8081635c,0x42c,0x102,PTR_s_internal_error_8072c904);
  }
  if (*(int *)(param_2 + 0xc) != 0xff) {
    iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x11,*(undefined4 *)(param_2 + 0xc),0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816368,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_80816380,0x430,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_8081638c,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808163a4,0x432,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b4a68 */

undefined4 FUN_802b4a68(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_88 [120];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fe68),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808163b0,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808163c8,0x445,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808163d4,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_808163ec,0x449,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_804679e0(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,param_2[0x1b],0xff)
  ;
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_808163f8,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816410,0x44d,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80467ea0(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                       *(undefined2 *)(param_2 + 0x14),0xffffffff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_8081641c,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816434,0x450,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,3,*(undefined4 *)(param_2 + 8),0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816440,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816458,0x453,0x102,PTR_s_internal_error_8072c904);
  }
  if (*(int *)(param_2 + 0xc) != 0xff) {
    iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x11,*(undefined4 *)(param_2 + 0xc),0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816464,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_8081647c,0x457,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_88,s_ASIC_call_failed___s_80816488,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808164a0,0x459,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b4eb4 */

undefined4 FUN_802b4eb4(int param_1,byte *param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_60 [80];

  iVar1 = FUN_80464898(param_1,*(undefined4 *)(param_1 * 4 + -0x7f61fec4),param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808164ac,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_808164c4,0x470,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_2[7] != 0 || (param_2[6] != 0 || (param_2[5] != 0 || param_2[4] != 0))) {
    iVar1 = FUN_80464db8(param_1,(uint)param_2[3] |
                                 (uint)param_2[2] << 8 |
                                 (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                         (uint)param_2[7] |
                         (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18
                        );
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808164d0,*ppuVar2);
      FUN_800edcbc(s_hpBcm_cos_c_808164e8,0x474,0x102,PTR_s_internal_error_8072c904);
    }
  }
  iVar1 = FUN_80466f68(param_1,(uint)param_2[3] |
                               (uint)param_2[2] << 8 |
                               (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18,
                       *(undefined2 *)(param_2 + 0x10),0xffff);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808164f4,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_8081650c,0x478,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80469bac(param_1,*(undefined4 *)param_2,1,3);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816518,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816530,0x47b,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,*(undefined4 *)param_2,0x1c,0,0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_8081653c,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816554,0x47d,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80464c40(param_1,*(undefined4 *)param_2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80816560,*ppuVar2);
    FUN_800edcbc(s_hpBcm_cos_c_80816578,0x47e,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x802b5240 */

undefined4 FUN_802b5240(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 1;
    break;
  case 1:
    uVar1 = 2;
    break;
  case 2:
    uVar1 = 0;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  case 6:
    uVar1 = 6;
    break;
  case 7:
    uVar1 = 7;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802b52ac */

void FUN_802b52ac(void)

{
  FUN_802c0e28();
  return;
}


/* 0x802b52cc */

void FUN_802b52cc(int param_1)

{
  if (param_1 == 3) {
    FUN_802b52ac();
  }
  else {
    FUN_802c0dd0();
  }
  return;
}


/* 0x802b5310 */

undefined4 FUN_802b5310(void)

{
  int iVar1;
  undefined1 uVar2;

  FUN_805e5050(0x809dfff0,0,0x2e0);
  FUN_805e5050(&DAT_809e00b4,0,0x2c);
  DAT_809e00b5 = DAT_809e00b5 | 0x20;
  DAT_809e00b4 = DAT_809e00b4 | 2;
  iVar1 = FUN_802c9900(0,3);
  if (iVar1 != 0) {
    DAT_809e00b6 = DAT_809e00b6 | 0x80;
  }
  DAT_809e00f8 = 0x80;
  DAT_809e00f9 = 0x2b;
  DAT_809e00fa = 0x2c;
  DAT_809e00fb = 0x50;
  DAT_809e00b0 = 1;
  uVar2 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar2,3);
  if (iVar1 == 0) {
    DAT_809e00ef = 0x7f;
  }
  else {
    DAT_809e00ef = 0x7e;
  }
  DAT_809e00ee = 0;
  DAT_809e00ed = 0;
  DAT_809e00ec = 0;
  FUN_805e5050(&DAT_809e0110,0,0x2c);
  DAT_809e0110 = DAT_809e0110 | 0x80;
  DAT_809e0117 = DAT_809e0117 | 2;
  DAT_809e0119 = DAT_809e0119 | 8;
  DAT_809e0154 = 0x80;
  DAT_809e0155 = 0x2b;
  DAT_809e0156 = 0x34;
  DAT_809e0157 = 0x68;
  DAT_809e010c = 1;
  DAT_809e0148 = 0;
  DAT_809e0149 = 0;
  DAT_809e014a = 0;
  DAT_809e014b = 0x41;
  FUN_805e5050(&DAT_809e016c,0,0x2c);
  DAT_809e0173 = DAT_809e0173 | 1;
  DAT_809e016c = DAT_809e016c | 0x60;
  DAT_809e016d = DAT_809e016d | 6;
  DAT_809e01b0 = 0x80;
  DAT_809e01b1 = 0x2b;
  DAT_809e01b2 = 0x3d;
  DAT_809e01b3 = 0xcc;
  DAT_809e0168 = 1;
  DAT_809e01a4 = 0;
  DAT_809e01a5 = 0;
  DAT_809e01a6 = 0;
  DAT_809e01a7 = 0x80;
  return 0;
}


/* 0x802b594c */

undefined4 FUN_802b594c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 * 0x5c + -0x7f620010) == 0) {
    uVar1 = FUN_802b6b8c();
  }
  return uVar1;
}


/* 0x802b59a4 */

undefined4 FUN_802b59a4(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined **ppuVar9;
  uint uVar10;
  undefined1 auStack_70 [80];

  if ((*(int *)(param_1 * 0x5c + -0x7f620010) == 0) && (iVar4 = FUN_802b6b8c(), iVar4 == -6)) {
    uVar5 = 0xfffffffa;
  }
  else {
    iVar4 = param_1 * 0x5c;
    puVar7 = param_2;
    for (uVar10 = 0; uVar6 = FUN_802ce514(), uVar10 < uVar6; uVar10 = uVar10 + 1) {
      if (puVar7 == (undefined1 *)0x0) {
        puVar7 = (undefined1 *)FUN_800ee708(1,0x20);
        FUN_805e4eb0(puVar7,param_2,0x20);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
      }
      uVar6 = FUN_802ced38(uVar10);
      iVar8 = (*(code *)(*(byte *)(iVar4 + -0x7f61ffbd) & 0xfffffffe |
                        (uint)*(byte *)(iVar4 + -0x7f61ffbe) << 8 |
                        (uint)*(byte *)(iVar4 + -0x7f61ffbf) << 0x10 |
                        (uint)*(byte *)(iVar4 + -0x7f61ffc0) << 0x18))(uVar6 & 0xff,puVar7);
      if (iVar8 != 0) {
        if (iVar8 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar8;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808165a0,*ppuVar9);
        FUN_800edcbc(s_hpBcm_fp_c_808165b8,0x158,0x102,PTR_s_internal_error_8072c904);
      }
      iVar8 = (uVar6 & 0xff) * 4 + iVar4;
      uVar1 = *(undefined1 *)(iVar8 + -0x7f61ffc7);
      uVar2 = *(undefined1 *)(iVar8 + -0x7f61ffc6);
      uVar3 = *(undefined1 *)(iVar8 + -0x7f61ffc5);
      puVar7[0x1c] = *(undefined1 *)(iVar8 + -0x7f61ffc8);
      puVar7[0x1d] = uVar1;
      puVar7[0x1e] = uVar2;
      puVar7[0x1f] = uVar3;
      *(char *)(iVar8 + -0x7f61ffc8) = (char)((uint)puVar7 >> 0x18);
      *(char *)(iVar8 + -0x7f61ffc7) = (char)((uint)puVar7 >> 0x10);
      *(char *)(iVar8 + -0x7f61ffc6) = (char)((uint)puVar7 >> 8);
      *(char *)(iVar8 + -0x7f61ffc5) = (char)puVar7;
      puVar7 = (undefined1 *)0x0;
    }
    param_1 = param_1 * 0x5c;
    uVar5 = 0;
    iVar4 = *(int *)(param_1 + -0x7f61ffd0) + 1;
    *(char *)(param_1 + -0x7f61ffd0) = (char)((uint)iVar4 >> 0x18);
    *(char *)(param_1 + -0x7f61ffcf) = (char)((uint)iVar4 >> 0x10);
    *(char *)(param_1 + -0x7f61ffce) = (char)((uint)iVar4 >> 8);
    *(char *)(param_1 + -0x7f61ffcd) = (char)iVar4;
  }
  return uVar5;
}


/* 0x802b5ca8 */

undefined4 FUN_802b5ca8(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  uint uVar8;
  undefined1 auStack_80 [80];
  byte *local_30;
  int local_2c;

  for (uVar8 = 0; uVar4 = FUN_802ce514(), uVar8 < uVar4; uVar8 = uVar8 + 1) {
    uVar4 = FUN_802ced38(uVar8);
    uVar4 = uVar4 & 0xff;
    iVar5 = FUN_802b63f4(uVar4,param_1,param_2,&local_30,&local_2c);
    if (iVar5 != 0) {
      if (iVar5 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_808165c4,*ppuVar7);
      FUN_800edcbc(s_hpBcm_fp_c_808165dc,0x17c,0x102,PTR_s_internal_error_8072c904);
    }
    if (0 < (int)((uint)local_30[3] |
                 (uint)local_30[2] << 8 | (uint)local_30[1] << 0x10 | (uint)*local_30 << 0x18)) {
      iVar5 = FUN_80464f3c(uVar4,(uint)local_30[3] |
                                 (uint)local_30[2] << 8 |
                                 (uint)local_30[1] << 0x10 | (uint)*local_30 << 0x18);
      if (iVar5 != 0) {
        if (iVar5 + 0x12U < 0x13) {
          ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
        }
        else {
          ppuVar7 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_808165e8,*ppuVar7);
        FUN_800edcbc(s_hpBcm_fp_c_80816600,0x182,0x102,PTR_s_internal_error_8072c904);
      }
      iVar5 = FUN_80464a1c(uVar4,(uint)local_30[3] |
                                 (uint)local_30[2] << 8 |
                                 (uint)local_30[1] << 0x10 | (uint)*local_30 << 0x18);
      if (iVar5 != 0) {
        if (iVar5 + 0x12U < 0x13) {
          ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
        }
        else {
          ppuVar7 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_80,s_ASIC_call_failed___s_8081660c,*ppuVar7);
        FUN_800edcbc(s_hpBcm_fp_c_80816624,0x183,0x102,PTR_s_internal_error_8072c904);
      }
    }
    if (local_2c == 0) {
      bVar1 = local_30[0x1d];
      bVar2 = local_30[0x1e];
      bVar3 = local_30[0x1f];
      iVar5 = (param_1 * 0x17 + uVar4) * 4;
      *(byte *)(iVar5 + -0x7f61ffc8) = local_30[0x1c];
      *(byte *)(iVar5 + -0x7f61ffc7) = bVar1;
      *(byte *)(iVar5 + -0x7f61ffc6) = bVar2;
      *(byte *)(iVar5 + -0x7f61ffc5) = bVar3;
    }
    else {
      bVar1 = local_30[0x1d];
      bVar2 = local_30[0x1e];
      bVar3 = local_30[0x1f];
      *(byte *)(local_2c + 0x1c) = local_30[0x1c];
      *(byte *)(local_2c + 0x1d) = bVar1;
      *(byte *)(local_2c + 0x1e) = bVar2;
      *(byte *)(local_2c + 0x1f) = bVar3;
    }
    FUN_805f84f8(local_30);
  }
  iVar5 = param_1 * 0x5c;
  iVar6 = *(int *)(iVar5 + -0x7f61ffd0) + -1;
  *(char *)(iVar5 + -0x7f61ffd0) = (char)((uint)iVar6 >> 0x18);
  *(char *)(iVar5 + -0x7f61ffcf) = (char)((uint)iVar6 >> 0x10);
  *(char *)(iVar5 + -0x7f61ffce) = (char)((uint)iVar6 >> 8);
  *(char *)(iVar5 + -0x7f61ffcd) = (char)iVar6;
  if (*(int *)(iVar5 + -0x7f61ffd0) == 0) {
    FUN_802b6dfc(param_1);
  }
  return 0;
}


/* 0x802b6080 */

undefined4 FUN_802b6080(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  param_1 = param_1 * 0x5c;
  while (uVar1 = FUN_802ce514(), uVar4 < uVar1) {
    uVar1 = FUN_802ced38(uVar4);
    iVar2 = (uVar1 & 0xff) * 4 + param_1;
    uVar3 = (uint)*(byte *)(iVar2 + -0x7f61ffc5) |
            (uint)*(byte *)(iVar2 + -0x7f61ffc6) << 8 |
            (uint)*(byte *)(iVar2 + -0x7f61ffc7) << 0x10 |
            (uint)*(byte *)(iVar2 + -0x7f61ffc8) << 0x18;
    if (uVar3 == 0) {
      uVar4 = uVar4 + 1;
    }
    else {
      do {
        (*(code *)(*(byte *)(param_1 + -0x7f61ffbd) & 0xfffffffe |
                  (uint)*(byte *)(param_1 + -0x7f61ffbe) << 8 |
                  (uint)*(byte *)(param_1 + -0x7f61ffbf) << 0x10 |
                  (uint)*(byte *)(param_1 + -0x7f61ffc0) << 0x18))(uVar1 & 0xff,uVar3);
        uVar3 = (uint)*(byte *)(uVar3 + 0x1f) |
                (uint)*(byte *)(uVar3 + 0x1e) << 8 |
                (uint)*(byte *)(uVar3 + 0x1d) << 0x10 | (uint)*(byte *)(uVar3 + 0x1c) << 0x18;
      } while (uVar3 != 0);
      uVar4 = uVar4 + 1;
    }
  }
  return 0;
}


/* 0x802b61d4 */

undefined4 FUN_802b61d4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_70 [80];

  uVar5 = 0;
  while (uVar1 = FUN_802ce514(), uVar5 < uVar1) {
    uVar1 = FUN_802ced38(uVar5);
    uVar1 = uVar1 & 0xff;
    iVar2 = uVar1 * 4 + param_1 * 0x5c;
    piVar4 = (int *)((uint)*(byte *)(iVar2 + -0x7f61ffc5) |
                    (uint)*(byte *)(iVar2 + -0x7f61ffc6) << 8 |
                    (uint)*(byte *)(iVar2 + -0x7f61ffc7) << 0x10 |
                    (uint)*(byte *)(iVar2 + -0x7f61ffc8) << 0x18);
    if (piVar4 == (int *)0x0) {
      uVar5 = uVar5 + 1;
    }
    else {
      do {
        if (0 < *piVar4) {
          iVar2 = FUN_80464f3c(uVar1,*piVar4);
          if (iVar2 != 0) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar3 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816630,*ppuVar3);
            FUN_800edcbc(s_hpBcm_fp_c_80816648,0x1db,0x102,PTR_s_internal_error_8072c904);
          }
          iVar2 = FUN_80464a1c(uVar1,*piVar4);
          if (iVar2 != 0) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar3 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816654,*ppuVar3);
            FUN_800edcbc(s_hpBcm_fp_c_8081666c,0x1dc,0x102,PTR_s_internal_error_8072c904);
          }
        }
        *(undefined1 *)piVar4 = 0;
        *(undefined1 *)((int)piVar4 + 1) = 0;
        *(undefined1 *)((int)piVar4 + 2) = 0;
        *(undefined1 *)((int)piVar4 + 3) = 0;
        piVar4 = (int *)((uint)*(byte *)((int)piVar4 + 0x1f) |
                        (uint)*(byte *)((int)piVar4 + 0x1e) << 8 |
                        (uint)*(byte *)((int)piVar4 + 0x1d) << 0x10 |
                        (uint)*(byte *)(piVar4 + 7) << 0x18);
      } while (piVar4 != (int *)0x0);
      uVar5 = uVar5 + 1;
    }
  }
  return 0;
}


/* 0x802b63f4 */

undefined4 FUN_802b63f4(int param_1,int param_2,int param_3,uint *param_4,uint *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = (param_2 * 0x17 + param_1) * 4;
  *param_5 = 0;
  *param_4 = (uint)*(byte *)(iVar2 + -0x7f61ffc5) |
             (uint)*(byte *)(iVar2 + -0x7f61ffc6) << 8 |
             (uint)*(byte *)(iVar2 + -0x7f61ffc7) << 0x10 |
             (uint)*(byte *)(iVar2 + -0x7f61ffc8) << 0x18;
  uVar3 = *param_4;
  bVar1 = false;
  do {
    if (uVar3 == 0) {
      return 0;
    }
    if (param_2 == 3) {
      bVar1 = false;
      if (*(int *)(*param_4 + 0x14) == *(int *)(param_3 + 0x14)) {
        bVar1 = *(int *)(*param_4 + 0x10) == *(int *)(param_3 + 0x10);
      }
    }
    else if (param_2 < 4) {
      if (param_2 == 2) {
        if (*(int *)(param_3 + 4) == 2) {
          uVar5 = (uint)*(byte *)(*param_4 + 0x11);
          uVar4 = (uint)*(byte *)(param_3 + 0x10);
          uVar3 = (uint)*(byte *)(param_3 + 0x11);
          uVar6 = (uint)*(byte *)(*param_4 + 0x10) << 8;
        }
        else {
          if (*(int *)(param_3 + 4) != 3) goto LAB_802b6630;
          uVar5 = (uint)*(byte *)(*param_4 + 0x11);
          uVar4 = (uint)*(byte *)(param_3 + 0x10);
          uVar3 = (uint)*(byte *)(param_3 + 0x11);
          uVar6 = (uint)*(byte *)(*param_4 + 0x10) << 8;
        }
LAB_802b661c:
        bVar1 = (uVar5 | uVar6) == (uVar3 | uVar4 << 8);
      }
    }
    else if (param_2 == 4) {
      if ((*(int *)(param_3 + 4) == 1) || (*(int *)(param_3 + 4) == 2)) {
        uVar3 = *param_4;
        bVar1 = ((uint)*(byte *)(uVar3 + 0x13) |
                (uint)*(byte *)(uVar3 + 0x12) << 8 |
                (uint)*(byte *)(uVar3 + 0x11) << 0x10 | (uint)*(byte *)(uVar3 + 0x10) << 0x18) ==
                ((uint)*(byte *)(param_3 + 0x13) |
                (uint)*(byte *)(param_3 + 0x12) << 8 |
                (uint)*(byte *)(param_3 + 0x11) << 0x10 | (uint)*(byte *)(param_3 + 0x10) << 0x18);
      }
      else if (((*(int *)(param_3 + 4) == 3) || (*(int *)(param_3 + 4) == 4)) &&
              (bVar1 = false, *(int *)(*param_4 + 0x18) == *(int *)(param_3 + 0x18))) {
        uVar5 = (uint)*(byte *)(*param_4 + 0x15);
        uVar4 = (uint)*(byte *)(param_3 + 0x14);
        uVar3 = (uint)*(byte *)(param_3 + 0x15);
        uVar6 = (uint)*(byte *)(*param_4 + 0x14) << 8;
        goto LAB_802b661c;
      }
    }
LAB_802b6630:
    if (bVar1) {
      return 0;
    }
    *param_5 = *param_4;
    uVar3 = *param_4;
    *param_4 = (uint)*(byte *)(uVar3 + 0x1f) |
               (uint)*(byte *)(uVar3 + 0x1e) << 8 |
               (uint)*(byte *)(uVar3 + 0x1d) << 0x10 | (uint)*(byte *)(uVar3 + 0x1c) << 0x18;
    uVar3 = *param_4;
  } while( true );
}


/* 0x802b6684 */

undefined4 FUN_802b6684(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_70 [80];

  iVar4 = param_1 * 0x5c;
  for (uVar5 = 0; uVar1 = FUN_802ce514(), uVar5 < uVar1; uVar5 = uVar5 + 1) {
    uVar1 = FUN_802ced38(uVar5);
    iVar2 = FUN_80464ff8(uVar1 & 0xff,*(undefined4 *)(iVar4 + -0x7f620004),
                         *(undefined4 *)(iVar4 + -0x7f620000),*(undefined4 *)(iVar4 + -0x7f61fffc),
                         *(undefined4 *)(iVar4 + -0x7f61fff8),*(undefined4 *)(iVar4 + -0x7f61fff4),
                         *(undefined4 *)(iVar4 + -0x7f61fff0),*(undefined4 *)(iVar4 + -0x7f61ffec),
                         *(undefined4 *)(iVar4 + -0x7f61ffe8),*(undefined4 *)(iVar4 + -0x7f61ffe4),
                         *(undefined4 *)(iVar4 + -0x7f61ffe0),*(undefined4 *)(iVar4 + -0x7f61ffdc),
                         0xffffffff,iVar4 + -0x7f61ffd8 + (uVar1 & 0xff) * 4);
    if (iVar2 != 0) {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816678,*ppuVar3);
      FUN_800edcbc(s_hpBcm_fp_c_80816690,0x24b,0x102,PTR_s_internal_error_8072c904);
    }
  }
  if (0 < *(int *)(param_1 * 0x5c + -0x7f61ffd0)) {
    iVar4 = FUN_802b6080(param_1);
    if (iVar4 != 0) {
      if (iVar4 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_8081669c,*ppuVar3);
      FUN_800edcbc(s_hpBcm_fp_c_808166b4,0x24f,0x102,PTR_s_internal_error_8072c904);
    }
  }
  return 0;
}


/* 0x802b689c */

undefined4 FUN_802b689c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined1 auStack_70 [80];

  for (uVar4 = 0; uVar1 = FUN_802ce514(), uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar1 = FUN_802ced38(uVar4);
    uVar1 = uVar1 & 0xff;
    iVar2 = FUN_80465458(uVar1,*(undefined4 *)(uVar1 * 4 + param_1 * 0x5c + -0x7f61ffd8));
    if (iVar2 != 0) {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808166c0,*ppuVar3);
      FUN_800edcbc(s_hpBcm_fp_c_808166d8,0x26a,0x102,PTR_s_internal_error_8072c904);
    }
    iVar2 = uVar1 * 4 + param_1 * 0x5c;
    *(undefined1 *)(iVar2 + -0x7f61ffd8) = 0;
    *(undefined1 *)(iVar2 + -0x7f61ffd7) = 0;
    *(undefined1 *)(iVar2 + -0x7f61ffd6) = 0;
    *(undefined1 *)(iVar2 + -0x7f61ffd5) = 0;
  }
  param_1 = param_1 * 0x5c;
  *(undefined1 *)(param_1 + -0x7f620010) = 0;
  *(undefined1 *)(param_1 + -0x7f62000f) = 0;
  *(undefined1 *)(param_1 + -0x7f62000e) = 0;
  *(undefined1 *)(param_1 + -0x7f62000d) = 0;
  DAT_80816594 = DAT_80816594 + -1;
  DAT_80816598 = DAT_80816598 + -1;
  return 0;
}


/* 0x802b6a50 */

undefined4 FUN_802b6a50(int param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_58 [80];

  if (0 < *(int *)(param_1 * 0x5c + -0x7f61ffd0)) {
    iVar1 = FUN_802b61d4();
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_58,s_ASIC_call_failed___s_808166e4,*ppuVar2);
      FUN_800edcbc(s_hpBcm_fp_c_808166fc,0x283,0x102,PTR_s_internal_error_8072c904);
    }
  }
  if (param_1 != 4 && param_1 != 2) {
    iVar1 = FUN_802b689c(param_1);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_58,s_ASIC_call_failed___s_80816708,*ppuVar2);
      FUN_800edcbc(s_hpBcm_fp_c_80816720,0x294,0x102,PTR_s_internal_error_8072c904);
    }
  }
  return 0;
}


/* 0x802b6b8c */

undefined4 FUN_802b6b8c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 0x5c + -0x7f620010) == 0) {
    uVar1 = 0xfffffffa;
    if ((int)(DAT_80816594 + (uint)*(byte *)(param_1 * 0x5c + -0x7f620008)) <= DAT_80816590) {
      iVar3 = param_1 + 1;
      if (iVar3 < DAT_80816590) {
        iVar2 = iVar3 * 0x5c;
        do {
          if (*(int *)(iVar2 + -0x7f620010) != 0) {
            FUN_802b6a50(iVar3);
            (&DAT_809dfff4)[iVar2] = 0;
            *(undefined1 *)(iVar2 + -0x7f62000b) = 0;
            *(undefined1 *)(iVar2 + -0x7f62000a) = 0;
            *(undefined1 *)(iVar2 + -0x7f620009) = 1;
          }
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x5c;
        } while (iVar3 < DAT_80816590);
      }
      FUN_802b6684(param_1);
      iVar3 = param_1 * 0x5c;
      *(undefined1 *)(iVar3 + -0x7f620010) = 0;
      *(undefined1 *)(iVar3 + -0x7f62000f) = 0;
      *(undefined1 *)(iVar3 + -0x7f62000e) = 0;
      *(undefined1 *)(iVar3 + -0x7f62000d) = 1;
      param_1 = param_1 + 1;
      if (param_1 < DAT_80816590) {
        iVar3 = param_1 * 0x5c;
        piVar4 = (int *)(&DAT_809dfff4 + iVar3);
        do {
          if (*piVar4 != 0) {
            *(undefined1 *)piVar4 = 0;
            *(undefined1 *)(iVar3 + -0x7f62000b) = 0;
            *(undefined1 *)(iVar3 + -0x7f62000a) = 0;
            *(undefined1 *)(iVar3 + -0x7f620009) = 0;
            FUN_802b6684(param_1);
            *(undefined1 *)(iVar3 + -0x7f620010) = 0;
            *(undefined1 *)(iVar3 + -0x7f62000f) = 0;
            *(undefined1 *)(iVar3 + -0x7f62000e) = 0;
            *(undefined1 *)(iVar3 + -0x7f62000d) = 1;
          }
          piVar4 = piVar4 + 0x17;
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x5c;
        } while (param_1 < DAT_80816590);
      }
      uVar1 = 0;
      DAT_80816594 = DAT_80816594 + 1;
      DAT_80816598 = DAT_80816598 + 1;
    }
  }
  else {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}


/* 0x802b6dfc */

undefined4 FUN_802b6dfc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 0x5c + -0x7f620010) == 0) {
    uVar1 = 0xfffffff9;
  }
  else {
    iVar3 = 0;
    if (0 < DAT_80816590) {
      iVar2 = 0;
      do {
        if ((param_1 < iVar3) && (*(int *)(iVar2 + -0x7f620010) != 0)) {
          FUN_802b6a50(iVar3);
          (&DAT_809dfff4)[iVar2] = 0;
          *(undefined1 *)(iVar2 + -0x7f62000b) = 0;
          *(undefined1 *)(iVar2 + -0x7f62000a) = 0;
          *(undefined1 *)(iVar2 + -0x7f620009) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x5c;
      } while (iVar3 < DAT_80816590);
    }
    FUN_802b6a50(param_1);
    iVar3 = 0;
    if (0 < DAT_80816590) {
      piVar4 = (int *)&DAT_809dfff4;
      iVar2 = 0;
      do {
        if (*piVar4 != 0) {
          *(undefined1 *)piVar4 = 0;
          *(undefined1 *)(iVar2 + -0x7f62000b) = 0;
          *(undefined1 *)(iVar2 + -0x7f62000a) = 0;
          *(undefined1 *)(iVar2 + -0x7f620009) = 0;
          FUN_802b6684(iVar3);
          *(undefined1 *)(iVar2 + -0x7f620010) = 0;
          *(undefined1 *)(iVar2 + -0x7f62000f) = 0;
          *(undefined1 *)(iVar2 + -0x7f62000e) = 0;
          *(undefined1 *)(iVar2 + -0x7f62000d) = 1;
        }
        piVar4 = piVar4 + 0x17;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x5c;
      } while (iVar3 < DAT_80816590);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802b6fb8 */

void FUN_802b6fb8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar6 = 0;
  FUN_805f2918(s__groups____d_8081672c,DAT_80816594);
  iVar7 = 0;
  do {
    puVar1 = (undefined4 *)(iVar6 + -0x7f61ffd8);
    puVar2 = (undefined4 *)(iVar6 + -0x7f620010);
    puVar3 = (undefined4 *)(&DAT_809dfff4 + iVar6);
    puVar4 = (undefined4 *)(iVar6 + -0x7f61ffd0);
    puVar5 = (undefined4 *)(iVar6 + -0x7f61ffcc);
    iVar8 = iVar7 + 1;
    iVar6 = iVar6 + 0x5c;
    FUN_805f2918(s__d___c_a__d__d_bcmG__d__e__d__d_8081673c,iVar7,*puVar2,*puVar3,*puVar1,*puVar4,
                 *puVar5);
    iVar7 = iVar8;
  } while (iVar8 < 8);
  return;
}


/* 0x802b7090 */

uint FUN_802b7090(void)

{
  undefined1 uVar2;
  int iVar1;

  uVar2 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar2,2);
  return -(uint)(iVar1 == 0) & 0xfffffff0;
}


/* 0x802b70c8 */

void FUN_802b70c8(void)

{
  FUN_802bfb28();
  return;
}


/* 0x802b70e8 */

void FUN_802b70e8(void)

{
  FUN_802bfb94();
  return;
}


/* 0x802b7108 */

undefined4 FUN_802b7108(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10 [2];

  FUN_8047e178(param_1,param_2,local_10);
  return local_10[0];
}


/* 0x802b712c */

undefined4 FUN_802b712c(undefined4 param_1,int param_2)

{
  int iVar1;

  FUN_805e5050(param_2,0,0x14);
  iVar1 = DAT_80816590;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + DAT_80816594;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar1;
  return 0;
}


/* 0x802b72f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b72f0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined1 auStack_68 [80];

  if (*(int *)(param_1 * 0x5c + -0x7f620010) == 0) {
    uVar4 = 0;
    while (uVar1 = FUN_802ce514(), uVar4 < uVar1) {
      uVar1 = FUN_802ced38(uVar4);
      if (param_1 == 5) {
        iVar2 = FUN_80464ff8(uVar1 & 0xff,_DAT_809e01c8,_DAT_809e01cc,_DAT_809e01d0,_DAT_809e01d4,
                             _DAT_809e01d8,_DAT_809e01dc,_DAT_809e01e0,_DAT_809e01e4,_DAT_809e01e8,
                             _DAT_809e01ec,_DAT_809e01f0,5,(uVar1 & 0xff) * 4 + -0x7f61fe0c);
        if (iVar2 == 0) goto LAB_802b7464;
        if (iVar2 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816760,*ppuVar3);
        FUN_800edcbc(s_hpBcm_acl_c_80816778,0x6a3,0x102,PTR_s_internal_error_8072c904);
        uVar4 = uVar4 + 1;
      }
      else {
        if (param_1 != 6) {
          return 0xfffffff5;
        }
LAB_802b7464:
        uVar4 = uVar4 + 1;
      }
    }
  }
  param_1 = param_1 * 0x5c;
  *(undefined1 *)(param_1 + -0x7f620010) = 0;
  *(undefined1 *)(param_1 + -0x7f62000f) = 0;
  *(undefined1 *)(param_1 + -0x7f62000e) = 0;
  *(undefined1 *)(param_1 + -0x7f62000d) = 1;
  return 0;
}


/* 0x802b74dc */

undefined4 FUN_802b74dc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 * 0x5c + -0x7f620010) == 0) {
    uVar1 = FUN_802b72f0();
  }
  return uVar1;
}


/* 0x802b7540 */

undefined4 FUN_802b7540(int param_1)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [80];

  if (*(int *)(param_1 * 4 + -0x7f61f4f0) == 0) {
    uVar5 = 0;
    iVar6 = param_1 * 0x10 + -0x7f61ec60;
    while( true ) {
      uVar1 = FUN_802ce514();
      if (uVar1 <= uVar5) break;
      uVar3 = FUN_802ced38(uVar5);
      FUN_805e5050(auStack_78,param_1,6);
      iVar2 = FUN_802b9b4c(uVar3,auStack_78,0,1,1,iVar6);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808167a0,*ppuVar4);
        FUN_800edcbc(s_hpBcm_ffp_c_808167b8,0x98,0x102,PTR_s_internal_error_8072c904);
      }
      iVar6 = iVar6 + 0x50;
      uVar5 = uVar5 + 1;
    }
    *(undefined4 *)(param_1 * 4 + -0x7f61f4f0) = 1;
  }
  return 1;
}


/* 0x802b7698 */

undefined4 FUN_802b7698(int param_1)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [80];

  uVar5 = 0;
  if (*(int *)(param_1 * 4 + -0x7f61f4f0) != 0) {
    iVar6 = param_1 * 0x10 + -0x7f61ec60;
    while( true ) {
      uVar1 = FUN_802ce514();
      if (uVar1 <= uVar5) break;
      uVar3 = FUN_802ced38(uVar5);
      FUN_805e5050(auStack_78,param_1,6);
      iVar2 = FUN_802b9b4c(uVar3,auStack_78,0,1,0,iVar6);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808167c4,*ppuVar4);
        FUN_800edcbc(s_hpBcm_ffp_c_808167dc,0xbb,0x102,PTR_s_internal_error_8072c904);
      }
      iVar6 = iVar6 + 0x50;
      uVar5 = uVar5 + 1;
    }
    *(undefined4 *)(param_1 * 4 + -0x7f61f4f0) = 0;
  }
  return 1;
}


/* 0x802b77e8 */

void FUN_802b77e8(void)

{
  undefined1 uVar5;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  FUN_802b594c(2);
  uVar5 = FUN_802ced38(0);
  iVar1 = FUN_802c9900(uVar5,3);
  if (iVar1 != 0) {
    FUN_802b74dc(2);
  }
  FUN_805e5050(0x809e13a0,0,0xa0);
  iVar7 = 0x40;
  iVar1 = 0x30;
  while( true ) {
    uVar2 = FUN_802ce514();
    iVar6 = 0;
    if (uVar2 <= uVar8) break;
    do {
      if (iVar6 == 3) {
        uVar4 = *(undefined4 *)(uVar8 * 4 + -0x7f61ff20);
        *(undefined4 *)(iVar1 + -0x7f61ec58) = 1;
        *(undefined4 *)(iVar1 + -0x7f61ec5c) = uVar4;
      }
      else if (iVar6 == 4) {
        uVar5 = FUN_802ced38(uVar8);
        iVar3 = FUN_802c9900(uVar5,3);
        if (iVar3 != 0) {
          uVar4 = *(undefined4 *)(uVar8 * 4 + -0x7f61ff20);
          *(undefined4 *)(iVar7 + -0x7f61ec58) = 1;
          *(undefined4 *)(iVar7 + -0x7f61ec5c) = uVar4;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    iVar7 = iVar7 + 0x50;
    iVar1 = iVar1 + 0x50;
    uVar8 = uVar8 + 1;
  }
  return;
}


/* 0x802b7970 */

void FUN_802b7970(void)

{
  FUN_802b7540(1);
  return;
}


/* 0x802b7990 */

void FUN_802b7990(void)

{
  FUN_802b7698(1);
  return;
}


/* 0x802b79b0 */

undefined4 FUN_802b79b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_802b712c();
  }
  return uVar1;
}


/* 0x802b79e4 */

undefined4 FUN_802b79e4(void)

{
  return 0xfffffff0;
}


/* 0x802b7a00 */

int FUN_802b7a00(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint local_30 [4];

  iVar1 = FUN_8046afa8(param_1,local_30 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_30[1] = 0;
  local_30[0] = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  local_30[(int)uVar2 >> 5] = local_30[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
  iVar1 = FUN_8046bb0c(param_1,local_30[2],local_30[0],local_30[1]);
  if (-1 < iVar1) {
    local_30[1] = 0;
    local_30[0] = 0;
    uVar2 = param_3;
    if ((int)param_3 < 0) {
      uVar2 = param_3 + 0x1f;
    }
    local_30[(int)uVar2 >> 5] = local_30[(int)uVar2 >> 5] | 1 << (param_3 & 0x1f);
    iVar1 = FUN_8046b8b8(param_1,local_30[2],local_30[0],local_30[1]);
    if ((-1 < iVar1) && (iVar1 = FUN_8046abc4(param_1,local_30[2],param_4,param_5), -1 < iVar1)) {
      iVar1 = FUN_8046b334(param_1,local_30[2]);
    }
  }
  FUN_8046b110(param_1,local_30[2]);
  return iVar1;
}


/* 0x802b7b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802b7b70(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_28 [4];

  if (_DAT_8091d464 == 3) {
    return 0;
  }
  local_28[1] = 0;
  local_28[3] = 0;
  if (_DAT_8091d464 == 1) {
    uVar4 = 0x18;
    uVar3 = 0x19;
    if (DAT_808172c0 == 1) {
      local_28[0] = 0xff;
      local_28[2] = 0xffff00;
      goto LAB_802b7c18;
    }
    local_28[0] = 0xff00ff;
    local_28[2] = 0xff00;
  }
  else {
    uVar4 = 0;
    uVar3 = 7;
    local_28[0] = 0x32;
    local_28[2] = 0x4c;
  }
LAB_802b7c18:
  uVar2 = 0;
  while( true ) {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = uVar2 + 0x1f;
    }
    if (((local_28[(int)uVar1 >> 5] >> (uVar2 & 0x1f) & 1) != 0) &&
       (uVar1 = FUN_802b7a00(param_1,uVar2,uVar3,7,uVar4), (int)uVar1 < 0)) break;
    uVar2 = uVar2 + 1;
    if (0x3f < (int)uVar2) {
      uVar2 = 0;
      while( true ) {
        uVar1 = uVar2;
        if ((int)uVar2 < 0) {
          uVar1 = uVar2 + 0x1f;
        }
        if (((local_28[((int)uVar1 >> 5) + 2] >> (uVar2 & 0x1f) & 1) != 0) &&
           (uVar1 = FUN_802b7a00(param_1,uVar2,uVar4,7,uVar3), (int)uVar1 < 0)) break;
        uVar2 = uVar2 + 1;
        if (0x3f < (int)uVar2) {
          uVar2 = FUN_802b7a00(param_1,uVar4,uVar3,1,uVar4);
          if (-1 < (int)uVar2) {
            uVar2 = FUN_802b7a00(param_1,uVar3,uVar4,1,uVar3);
            uVar2 = (int)uVar2 >> 0x1f & uVar2;
          }
          return uVar2;
        }
      }
      return uVar1;
    }
  }
  return uVar1;
}


/* 0x802b7d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802b7d44(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  if ((param_3 < 0x101) && (_DAT_8091d464 == 1)) {
    iVar1 = FUN_8046afa8(param_1,local_28);
    iVar2 = 0;
    if (-1 < iVar1) {
      puVar3 = param_2;
      do {
        iVar1 = FUN_8046b728(param_1,local_28[0],iVar2,*puVar3,0xff);
        iVar2 = iVar2 + 1;
        if (iVar1 < 0) goto LAB_802b7e98;
        puVar3 = puVar3 + 1;
      } while (iVar2 < 5);
      iVar1 = FUN_8046b728(param_1,local_28[0],iVar2,param_2[iVar2],-param_3 & 0xff);
      if ((((-1 < iVar1) && (iVar1 = FUN_8046abc4(param_1,local_28[0],6,6), -1 < iVar1)) &&
          (iVar1 = FUN_8046abc4(param_1,local_28[0],3,1), -1 < iVar1)) &&
         ((iVar1 = FUN_802bc9fc(param_1,&local_30), -1 < iVar1 &&
          (iVar1 = FUN_8046bb0c(param_1,local_28[0],local_30,local_2c), -1 < iVar1)))) {
        iVar1 = FUN_8046b334(param_1,local_28[0]);
      }
LAB_802b7e98:
      FUN_8046b110(param_1,local_28[0]);
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x802b7ed0 */

int FUN_802b7ed0(undefined4 param_1,int param_2,ushort param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 local_28 [2];

  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__da_ip____0__fi_808167f0);
  }
  if (param_3 == 0) {
    FUN_800ee044(s_Assertion_failed__vid____0__file_8081682c);
  }
  if (param_4 >= 8) {
    FUN_800ee044(s_Assertion_failed__prio_>__0____p_80816864);
  }
  iVar1 = -4;
  if (param_2 != 0 && param_3 != 0) {
    if (param_4 < 8) {
      iVar1 = FUN_8046afa8(param_1,local_28);
      if (-1 < iVar1) {
        iVar1 = FUN_8046b584(param_1,local_28[0],0xc,0x8100,0xffff);
        if (-1 < iVar1) {
          iVar1 = FUN_8046b584(param_1,local_28[0],0xe,param_3 & 0xfff,0xfff);
          if (-1 < iVar1) {
            iVar1 = FUN_8046b584(param_1,local_28[0],0x10,0x800,0xffff);
            if (-1 < iVar1) {
              iVar1 = FUN_8046b658(param_1,local_28[0],0x22,param_2,0xffffffff);
              if ((((-1 < iVar1) &&
                   (iVar1 = FUN_8046abc4(param_1,local_28[0],0xb,param_4), -1 < iVar1)) &&
                  (iVar1 = FUN_8046abc4(param_1,local_28[0],3,0), -1 < iVar1)) &&
                 (iVar1 = FUN_8046abc4(param_1,local_28[0],1,0), -1 < iVar1)) {
                if (param_5 == 0) {
                  iVar1 = FUN_8046c10c(param_1,local_28[0]);
                }
                else {
                  iVar1 = FUN_8046b334(param_1,local_28[0]);
                }
              }
            }
          }
        }
        FUN_8046b110(param_1,local_28[0]);
      }
    }
    else {
      iVar1 = -4;
    }
  }
  return iVar1;
}


/* 0x802b80d0 */

int FUN_802b80d0(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,undefined1 param_4,
                int param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_30 [2];

  iVar1 = FUN_8046afa8(param_1,local_30);
  iVar2 = 0;
  if (-1 < iVar1) {
    do {
      iVar1 = FUN_8046b728(param_1,local_30[0],iVar2,*param_2,*param_3);
      param_3 = param_3 + 1;
      if (iVar1 < 0) goto LAB_802b8268;
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
    } while (iVar2 < 6);
    iVar1 = FUN_8046b584(param_1,local_30[0],0xc,0x8100,0xffff);
    if (((((-1 < iVar1) && (iVar1 = FUN_8046b584(param_1,local_30[0],0x10,0x800,0xffff), -1 < iVar1)
          ) && (iVar1 = FUN_8046b728(param_1,local_30[0],0x1b,param_4,0xff), -1 < iVar1)) &&
        ((iVar1 = FUN_8046abc4(param_1,local_30[0],3,0), -1 < iVar1 &&
         (iVar1 = FUN_8046abc4(param_1,local_30[0],6,param_6), -1 < iVar1)))) &&
       ((iVar1 = FUN_8046bd48(param_1,local_30[0],8), -1 < iVar1 &&
        ((param_5 == 0 || (iVar1 = FUN_8046abc4(param_1,local_30[0],1,0), -1 < iVar1)))))) {
      if (param_7 == 0) {
        iVar1 = FUN_8046c10c(param_1,local_30[0]);
      }
      else {
        iVar1 = FUN_8046b334(param_1,local_30[0]);
      }
    }
LAB_802b8268:
    FUN_8046b110(param_1,local_30[0]);
  }
  return iVar1;
}


/* 0x802b82a8 */

undefined4 FUN_802b82a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802c9900(param_1,4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_8046d09c(param_1);
  }
  return uVar2;
}


/* 0x802b82e4 */

undefined4 FUN_802b82e4(int param_1)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  char *pcVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined1 auStack_70 [80];

  uVar7 = 0;
  do {
    uVar1 = FUN_802ce514();
    if (uVar1 <= uVar7) {
      uVar3 = FUN_802ced38(0);
      iVar2 = FUN_802c9900(uVar3,4);
      if (iVar2 == 0) {
        if (param_1 == 0) {
          FUN_802b7970();
        }
        else {
          FUN_802b7990();
        }
      }
      return 0;
    }
    uVar3 = FUN_802ced38(uVar7);
    iVar2 = FUN_802c9900(uVar3,4);
    if (iVar2 == 0) {
      iVar2 = FUN_802b84e4(uVar3,param_1);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808168f4,*ppuVar6);
        pcVar4 = s_filter_hp_c_8081690c;
        uVar5 = 0x20e;
        goto LAB_802b8468;
      }
    }
    else {
      iVar2 = FUN_8046cfe0(uVar3,param_1);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808168ac,*ppuVar6);
        FUN_800edcbc(s_filter_hp_c_808168c4,0x201,0x102,PTR_s_internal_error_8072c904);
      }
      iVar2 = FUN_80484ce0(uVar3,0x54,param_1);
      if (iVar2 != 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808168d0,*ppuVar6);
        pcVar4 = s_filter_hp_c_808168e8;
        uVar5 = 0x209;
LAB_802b8468:
        FUN_800edcbc(pcVar4,uVar5,0x102,PTR_s_internal_error_8072c904);
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


/* 0x802b84e4 */

uint FUN_802b84e4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_802b80d0(param_1,&DAT_80816918,&DAT_80816920,2,1,6,param_2);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802b852c */

uint FUN_802b852c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_802b80d0(param_1,&DAT_806dff98,&DAT_80816928,0x59,0,5,param_2);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_802b80d0(param_1,&DAT_806dffa0,&DAT_80816928,0x59,0,5,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x802b85c8 */

uint FUN_802b85c8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_802b80d0(param_1,&DAT_806dff90,&DAT_80816930,0x67,0,5,param_2);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802b860c */

uint FUN_802b860c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_802b80d0(param_1,&DAT_806dffa8,&DAT_80816938,0x11,0,5,param_2);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802b8650 */

undefined4 FUN_802b8650(void)

{
  return 0;
}


/* 0x802b8664 */

int FUN_802b8664(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_8046afa8(param_1,local_18);
  if (-1 < iVar1) {
    iVar1 = FUN_8046b584(param_1,local_18[0],0xc,0x8100,0xffff);
    if (-1 < iVar1) {
      iVar1 = FUN_8046b728(param_1,local_18[0],0xe,0xe0,0xe0);
      if ((-1 < iVar1) && (iVar1 = FUN_8046abc4(param_1,local_18[0],6,6), -1 < iVar1)) {
        if (param_2 == 0) {
          iVar1 = FUN_8046c10c(param_1,local_18[0]);
        }
        else {
          iVar1 = FUN_8046b334(param_1,local_18[0]);
        }
      }
    }
    FUN_8046b110(param_1,local_18[0]);
  }
  return iVar1;
}


/* 0x802b874c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802b874c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  undefined1 auStack_68 [80];
  undefined4 local_18 [2];

  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    local_18[0] = *param_3;
    FUN_804641b4(param_1);
    FUN_80464f3c(param_1,local_18[0]);
    FUN_80464a1c(param_1,local_18[0]);
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_80464898(param_1,param_3[1],local_18);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816940,*ppuVar4);
    FUN_800edcbc(s_filter_hp_c_80816958,0x32c,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80464db8(param_1,local_18[0],param_3[2]);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816964,*ppuVar4);
    FUN_800edcbc(s_filter_hp_c_8081697c,0x32f,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_804640f8(param_1,local_18[0]);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816988,*ppuVar4);
    FUN_800edcbc(s_filter_hp_c_808169a0,0x330,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_1 == 1) {
    iVar1 = FUN_804687dc(1,local_18[0],2,0xf);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_808169ac,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_808169c4,0x338,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(1,local_18[0],0x16,4,*(undefined4 *)(_DAT_80ae8600 + 0x620));
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_808169d0,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_808169e8,0x33e,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80483ecc(1,4,2);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_808169f4,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_80816a0c,0x341,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(1,local_18[0],3,7,0);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816a18,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_80816a30,0x347,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(1,local_18[0],0x15,0,0);
    if (iVar1 == 0) goto LAB_802b8c5c;
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816a3c,*ppuVar4);
    pcVar2 = s_filter_hp_c_80816a54;
    uVar3 = 0x351;
  }
  else {
    iVar1 = FUN_80466b70(param_1,local_18[0],4,0xffffffff);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816a60,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_80816a78,0x36d,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(param_1,local_18[0],0x16,1,*(undefined4 *)(_DAT_80ae8600 + 0x620));
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816a84,*ppuVar4);
      FUN_800edcbc(s_filter_hp_c_80816a9c,0x373,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(param_1,local_18[0],3,7,0);
    if (iVar1 == 0) goto LAB_802b8c5c;
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816aa8,*ppuVar4);
    pcVar2 = s_filter_hp_c_80816ac0;
    uVar3 = 0x378;
  }
  FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
LAB_802b8c5c:
  iVar1 = FUN_80464c40(param_1,local_18[0]);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816acc,*ppuVar4);
    FUN_800edcbc(s_filter_hp_c_80816ae4,0x37c,0x102,PTR_s_internal_error_8072c904);
  }
  *param_3 = local_18[0];
  return 0;
}


/* 0x802b8d1c */

undefined4 FUN_802b8d1c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_68 [80];
  undefined4 local_18 [2];

  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      local_18[0] = *param_3;
      FUN_804641b4(param_1);
      FUN_80464f3c(param_1,local_18[0]);
      FUN_80464a1c(param_1,local_18[0]);
      *param_3 = 0;
    }
    else {
      iVar1 = FUN_80464898(param_1,param_3[1],local_18);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816af0,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816b08,0x3c7,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464db8(param_1,local_18[0],param_3[2]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816b14,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816b2c,0x3ca,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_804640f8(param_1,local_18[0]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816b38,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816b50,0x3cc,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80468644(param_1,local_18[0],0xfff,0xfff);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816b5c,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816b74,0x3d4,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_18[0],0x1c,0,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816b80,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816b98,0x3d7,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_18[0],0x37,1,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816ba4,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816bbc,0x3da,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464c40(param_1,local_18[0]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816bc8,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816be0,0x3dd,0x102,PTR_s_internal_error_8072c904);
      }
      *param_3 = local_18[0];
    }
  }
  return 0;
}


/* 0x802b9098 */

undefined4 FUN_802b9098(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 auStack_68 [80];
  undefined4 local_18;
  undefined4 local_14;

  local_70 = DAT_806a8970;
  local_6c = DAT_806a8974;
  local_6b = DAT_806a8975;
  FUN_805e5050(&local_a0,0,0x2c);
  local_a0 = local_a0 | 0x8000;
  iVar1 = FUN_80464ff8(param_1,local_a0,local_9c,local_98,local_94,local_90,local_8c,local_88,
                       local_84,local_80,local_7c,local_78,0xffffffff,&local_18);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816bec,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816c04,0x40d,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80464898(param_1,local_18,&local_14);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816c10,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816c28,0x40e,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80466ab4(param_1,local_14,&local_70,&local_70);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816c34,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816c4c,0x410,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80466180(param_1,local_14);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816c58,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816c70,0x411,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_804640f8(param_1,local_14);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816c7c,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816c94,0x412,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_804663c8(param_1,local_14,2,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816ca0,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816cb8,0x414,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,local_14,0x38,1,2);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816cc4,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816cdc,0x418,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80463ab0(param_1,local_14,0x13,0,0);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816ce8,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816d00,0x419,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_80464c40(param_1,local_14);
  if (iVar1 != 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_68,s_ASIC_call_failed___s_80816d0c,*ppuVar3);
    FUN_800edcbc(s_filter_hp_c_80816d24,0x41b,0x102,PTR_s_internal_error_8072c904);
  }
  uVar2 = FUN_805a09a8(param_1,0x1b1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620),
                       0);
  FUN_8059f32c(param_1,uVar2,0);
  return 0;
}


/* 0x802b95ac */

int FUN_802b95ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_70 [80];
  undefined4 local_20;
  undefined4 local_1c;

  local_1c = 0xffffffff;
  if (param_5 != (undefined4 *)0x0) {
    if (param_4 != 0) {
      iVar1 = FUN_80464898(param_1,param_5[1],&local_20);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816d38,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816d50,0x43b,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_804640f8(param_1,local_20);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816d5c,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816d74,0x43c,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464db8(param_1,local_20,param_5[2]);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816d80,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816d98,0x43e,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80466ab4(param_1,local_20,param_2,&DAT_80816d30);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816da4,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816dbc,0x441,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_802bd6e8(param_1,&local_1c);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816dc8,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816de0,0x443,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_20,0x16,local_1c,
                           *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620));
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816dec,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816e04,0x445,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_20,3,param_3,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80463ab0(param_1,local_20,0x15,1,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816e10,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816e28,0x44d,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_20,0x37,1,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816e34,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_80816e4c,0x450,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464c40(param_1,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      *param_5 = local_20;
      return 0;
    }
    local_20 = *param_5;
    FUN_804641b4(param_1);
    FUN_80464f3c(param_1,local_20);
    FUN_80464a1c(param_1,local_20);
    *param_5 = 0;
  }
  return 0;
}


/* 0x802b9a08 */

int FUN_802b9a08(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_802c9900(param_1,2);
  if (iVar1 == 0) {
    iVar1 = FUN_8046afa8(param_1,local_18);
    if (-1 < iVar1) {
      iVar1 = FUN_8046b658(param_1,local_18[0],0xc,0x81000fff,0xffff0fff);
      if ((((-1 < iVar1) && (iVar1 = FUN_8046abc4(param_1,local_18[0],1,0), -1 < iVar1)) &&
          (iVar1 = FUN_8046bb0c(param_1,local_18[0],param_3,param_4), -1 < iVar1)) &&
         (iVar1 = FUN_8046bd48(param_1,local_18[0],0), -1 < iVar1)) {
        if (param_2 == 0) {
          iVar1 = FUN_8046c10c(param_1,local_18[0]);
        }
        else {
          iVar1 = FUN_8046b334(param_1,local_18[0]);
        }
      }
      FUN_8046b110(param_1,local_18[0]);
    }
  }
  else {
    iVar1 = FUN_802b8d1c(param_1,param_2,param_1 * 0x50 + -0x7f61ec30);
  }
  return iVar1;
}


/* 0x802b9b4c */

int FUN_802b9b4c(int param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_30 [2];

  iVar1 = FUN_802c9900(param_1,2);
  if (iVar1 == 0) {
    iVar1 = FUN_8046afa8(param_1,local_30);
    iVar2 = 0;
    if (-1 < iVar1) {
      do {
        iVar1 = FUN_8046b728(param_1,local_30[0],iVar2,*param_2,0xff);
        iVar2 = iVar2 + 1;
        if ((iVar1 != 0) && (FUN_800ee044(s_Assertion_failed__rv____BCM_E_NO_80816e58), iVar1 < 0))
        goto LAB_802b9d18;
        param_2 = param_2 + 1;
      } while (iVar2 < 6);
      if (((param_4 != 0) ||
          (((iVar1 = FUN_8046abc4(param_1,local_30[0],0xb,param_3), iVar1 == 0 ||
            (FUN_800ee044(s_Assertion_failed__rv____BCM_E_NO_80816e9c), -1 < iVar1)) &&
           ((iVar1 = FUN_8046abc4(param_1,local_30[0],3,0), iVar1 == 0 ||
            (FUN_800ee044(s_Assertion_failed__rv____BCM_E_NO_80816ee0), -1 < iVar1)))))) &&
         ((iVar1 = FUN_8046bd48(param_1,local_30[0],7), iVar1 == 0 ||
          (FUN_800ee044(s_Assertion_failed__rv____BCM_E_NO_80816f24), -1 < iVar1)))) {
        if (param_5 == 0) {
          iVar1 = FUN_8046c10c(param_1,local_30[0]);
        }
        else {
          iVar1 = FUN_8046b334(param_1,local_30[0]);
        }
        if (iVar1 != 0) {
          FUN_800ee044(s_Assertion_failed__rv____BCM_E_NO_80816f68);
        }
      }
LAB_802b9d18:
      FUN_8046b110(param_1,local_30[0]);
    }
  }
  else {
    iVar1 = FUN_802b95ac(param_1,param_2,param_3,param_5,param_1 * 0x50 + -0x7f61ec20);
  }
  return iVar1;
}


/* 0x802b9d58 */

int FUN_802b9d58(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined1 param_5,
                undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 auStack_70 [80];
  undefined4 local_20;
  undefined4 local_1c;

  local_1c = 0xffffffff;
  if (param_7 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else if (param_3 == 0) {
    local_20 = *param_7;
    FUN_804641b4(param_1);
    FUN_80464f3c(param_1,local_20);
    FUN_80464a1c(param_1,local_20);
    *param_7 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_80464898(param_1,param_7[1],&local_20);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816fac,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_80816fc4,0x53b,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_804640f8(param_1,local_20);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816fd0,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_80816fe8,0x53c,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80464db8(param_1,local_20,param_7[2]);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80816ff4,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_8081700c,0x53d,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80466874(param_1,local_20,param_4,0xffffffff);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80817018,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_80817030,0x540,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_802bd6e8(param_1,&local_1c);
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_8081703c,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_80817054,0x542,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(param_1,local_20,0x16,local_1c,
                         *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620));
    if (iVar1 != 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80817060,*ppuVar2);
      FUN_800edcbc(s_filter_hp_c_80817078,0x544,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_80463ab0(param_1,local_20,3,param_5,0);
    if (-1 < iVar1) {
      iVar1 = FUN_80463ab0(param_1,local_20,0x15,1,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_80817084,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_8081709c,0x54c,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80463ab0(param_1,local_20,0x37,1,0);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808170a8,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_808170c0,0x54f,0x102,PTR_s_internal_error_8072c904);
      }
      iVar1 = FUN_80464c40(param_1,local_20);
      if (iVar1 != 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_805f2cf0(auStack_70,s_ASIC_call_failed___s_808170cc,*ppuVar2);
        FUN_800edcbc(s_filter_hp_c_808170e4,0x551,0x102,PTR_s_internal_error_8072c904);
      }
      *param_7 = local_20;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x802ba20c */

int FUN_802ba20c(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_38 [4];

  if ((int)param_2 < 4) {
    uVar7 = 0;
    iVar6 = 4;
    iVar5 = 0;
  }
  else {
    uVar7 = 4;
    iVar6 = 0;
    iVar5 = 4;
  }
  iVar4 = 0;
  uVar3 = uVar7;
  do {
    if (param_2 != uVar3) {
      iVar1 = FUN_8046afa8(param_1,local_38 + 2);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_38[1] = 0;
      local_38[0] = 0;
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      local_38[(int)uVar3 >> 5] = local_38[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
      iVar1 = FUN_8046bb0c(param_1,local_38[2],local_38[0],local_38[1]);
      uVar3 = iVar6 + iVar4;
      if (iVar1 < 0) {
        return iVar1;
      }
      local_38[1] = 0;
      local_38[0] = 0;
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 0x1f;
      }
      local_38[(int)uVar2 >> 5] = local_38[(int)uVar2 >> 5] | 1 << (uVar3 & 0x1f);
      iVar1 = FUN_8046b8b8(param_1,local_38[2],local_38[0],local_38[1]);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8046abc4(param_1,local_38[2],7,iVar5 + iVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8046b334(param_1,local_38[2]);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_8046b110(param_1,local_38[2]);
    }
    iVar4 = iVar4 + 1;
    uVar3 = uVar7 + iVar4;
    if (3 < iVar4) {
      return 0;
    }
  } while( true );
}


/* 0x802ba3c0 */

int FUN_802ba3c0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
          (uVar3 & 0x1f) & 1) != 0) && (iVar2 = FUN_802ba20c(param_1,uVar3), iVar2 < 0)) break;
    uVar3 = uVar3 + 1;
    if (0x3f < (int)uVar3) {
      return 0;
    }
  }
  return iVar2;
}


/* 0x802ba470 */

void FUN_802ba470(void)

{
  FUN_802c1810();
  return;
}


/* 0x802ba490 */

void FUN_802ba490(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    FUN_80557748(param_2,param_3);
  }
  else {
    FUN_80557818();
  }
  return;
}


/* 0x802ba4c8 */

void FUN_802ba4c8(void)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_20 = 0xa8100000;
  local_1c = 4;
  local_18 = 0;
  local_14 = 1;
  local_10 = 0;
  FUN_805ca880(&local_20,&DAT_8091d960);
  return;
}


/* 0x802ba510 */

undefined4 FUN_802ba510(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_808170f0 == 0) {
    DAT_808170f0 = 1;
    iVar2 = FUN_802ba4c8();
    uVar1 = 0xffffffff;
    if (iVar2 == 0) {
      uVar1 = FUN_802c3484();
    }
  }
  else {
    FUN_8055777c(s_sysconf_probe__cannot_probe_more_808170f4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802ba570 */

void FUN_802ba570(void)

{
  FUN_802c2108();
  return;
}


/* 0x802ba590 */

undefined4 FUN_802ba590(void)

{
  return 0;
}


/* 0x802ba598 */

undefined4 FUN_802ba598(void)

{
  undefined4 uVar1;
  undefined1 uVar3;
  int iVar2;

  uVar1 = FUN_802c22d4();
  uVar3 = FUN_802ced38(0);
  iVar2 = FUN_802c9900(uVar3,2);
  if (iVar2 != 0) {
    FUN_802ba784();
  }
  FUN_802ba590();
  return uVar1;
}


/* 0x802ba5f0 */

undefined4 FUN_802ba5f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_100 [80];
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [88];

  FUN_80558530();
  if (DAT_80889b40 == 0) {
    iVar1 = FUN_802c378c();
    if (iVar1 < 0) {
      FUN_800edcbc(s_hpBcm_init_c_80817120,0xfb,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_802ba510();
    if (iVar1 < 0) {
      FUN_800edcbc(s_hpBcm_init_c_80817130,0x102,0x102,PTR_s_internal_error_8072c904);
    }
  }
  if (DAT_80889b40 == 0 || 2 < DAT_80889b40) {
    FUN_805f2cf0(auStack_100,s_ERROR__PCI_bus_probe_found__d_BC_80817140);
    FUN_800edcbc(s_hpBcm_init_c_8081716c,0x10a,0x102,PTR_s_internal_error_8072c904);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    if (0 < DAT_80889b40) {
      do {
        iVar3 = FUN_802c35c0(iVar1);
        if (iVar3 < 0) {
          uVar2 = FUN_802c35c0(iVar1);
          FUN_805f2cf0(auStack_b0,s_ERROR__Asic__d_Failure__Error_co_8081717c,iVar1,uVar2);
          FUN_800edcbc(s_hpBcm_init_c_808171a4,0x110,0x102,PTR_s_internal_error_8072c904);
        }
        iVar3 = FUN_802c1880(iVar1);
        if (iVar3 < 0) {
          uVar2 = FUN_802c1880(iVar1);
          FUN_805f2cf0(auStack_60,s_ERROR__Asic__d_Failure__Error_co_808171b4,iVar1,uVar2);
          FUN_800edcbc(s_hpBcm_init_c_808171dc,0x111,0x102,PTR_s_internal_error_8072c904);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_80889b40);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ba784 */

undefined4 FUN_802ba784(void)

{
  FUN_802b5310();
  return 0;
}


/* 0x802ba7a4 */

void FUN_802ba7a4(void)

{
  FUN_802c388c();
  return;
}


/* 0x802ba7d0 */

void FUN_802ba7d0(void)

{
  FUN_804734fc();
  return;
}


/* 0x802ba7f0 */

undefined4 FUN_802ba7f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  int local_30;
  undefined1 auStack_2c [8];
  int local_24;
  int local_20;

  FUN_805e5050(auStack_50,0,0x3c);
  local_48 = *(undefined4 *)(param_2 + 8);
  iVar1 = FUN_80473894(param_1,auStack_50);
  if ((((iVar1 < 0) || (local_30 != *(int *)(param_2 + 0x20))) ||
      (local_24 != *(int *)(param_2 + 0x2c))) ||
     ((local_20 != *(int *)(param_2 + 0x30) ||
      (iVar1 = FUN_805e4e60(auStack_2c,param_2 + 0x24,6), iVar1 != 0)))) {
    uVar2 = FUN_804739fc(param_1,param_2);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802ba8a4 */

void FUN_802ba8a4(undefined4 param_1,undefined2 param_2)

{
  FUN_80472a98(param_1,param_2);
  return;
}


/* 0x802ba8c4 */

void FUN_802ba8c4(void)

{
  FUN_80473894();
  return;
}


/* 0x802ba8e4 */

void FUN_802ba8e4(void)

{
  FUN_80473940();
  return;
}


/* 0x802ba904 */

void FUN_802ba904(void)

{
  FUN_804729dc();
  return;
}


/* 0x802ba924 */

void FUN_802ba924(void)

{
  FUN_804735a8();
  return;
}


/* 0x802ba944 */

void FUN_802ba944(void)

{
  FUN_80472718();
  return;
}


/* 0x802ba964 */

void FUN_802ba964(void)

{
  FUN_804710d0();
  return;
}


/* 0x802ba984 */

void FUN_802ba984(void)

{
  FUN_804713a0();
  return;
}


/* 0x802ba9a4 */

void FUN_802ba9a4(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_80472870(param_1,param_2,param_3,0);
  return;
}


/* 0x802ba9c8 */

void FUN_802ba9c8(void)

{
  FUN_80472920();
  return;
}


/* 0x802ba9e8 */

void FUN_802ba9e8(void)

{
  FUN_80470f78();
  return;
}


/* 0x802baa10 */

undefined4 FUN_802baa10(int param_1,int param_2)

{
  return *(undefined4 *)
          (param_2 * 8 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x28))
  ;
}


/* 0x802baa48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802baa48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  _DAT_8091d95c = (uint)(param_2 == 1);
  _DAT_8091d964 = (uint)(param_2 == 0);
  if (_DAT_8091d95c != 0) {
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x554)) {
      iVar1 = param_1 * 0x2b8;
      do {
        *(undefined4 *)(iVar1 + -0x7f61fd20) = 3;
        *(undefined4 *)(iVar1 + -0x7f61fd1c) = 0;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x554));
    }
  }
  return;
}


/* 0x802baaec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802baaec(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_802bb9dc();
  if (iVar1 != 0) {
    return 0xfffffffc;
  }
  iVar1 = FUN_802bb950(param_1,param_2);
  if ((_DAT_8091d95c == 0) && (_DAT_8091d964 == 0)) {
    return 0;
  }
  iVar2 = FUN_802c9148(param_1,param_2);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 * 0x2b8 + iVar1 * 0x18 + -0x7f61fd20) = 2;
    FUN_802baed4(param_1,iVar1,2,0);
    goto switchD_802babc4_default;
  }
  switch(param_3) {
  case 0:
    *(undefined4 *)(param_1 * 0x2b8 + param_2 * 0x18 + -0x7f61fd20) = 3;
    break;
  case 1:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
      *(undefined4 *)(param_1 * 0x2b8 + param_2 * 0x18 + -0x7f61fd20) = 0;
      break;
    }
    goto LAB_802bacb8;
  case 2:
    *(undefined4 *)(param_1 * 0x2b8 + param_2 * 0x18 + -0x7f61fd20) = 1;
    break;
  case 3:
LAB_802bacb8:
    *(undefined4 *)((param_1 * 0x57 + param_2 * 3) * 8 + -0x7f61fd20) = 5;
    break;
  case 4:
    iVar2 = (param_1 * 0x57 + param_2 * 3) * 8;
    iVar1 = *(int *)(iVar2 + -0x7f61fd1c) + -1;
    goto LAB_802bad68;
  case 5:
    iVar2 = (param_1 * 0x57 + param_2 * 3) * 8;
    iVar1 = *(int *)(iVar2 + -0x7f61fd1c) + 1;
LAB_802bad68:
    *(int *)(iVar2 + -0x7f61fd1c) = iVar1;
  }
switchD_802babc4_default:
  iVar1 = (param_1 * 0x57 + param_2 * 3) * 8;
  if ((*(int *)(iVar1 + -0x7f61fd1c) < 1) || (*(int *)(iVar1 + -0x7f61fd20) == 3)) {
    uVar3 = *(undefined4 *)(iVar1 + -0x7f61fd20);
  }
  else if (*(int *)(iVar1 + -0x7f61fd20) == 1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_802baed4(param_1,param_2,uVar3,0);
  return 0;
}


/* 0x802bae24 */

int FUN_802bae24(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint local_18 [2];

  uVar1 = FUN_802bb950();
  iVar2 = FUN_8047bfec(param_1,uVar1,local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_18[0] == 0) {
    uVar1 = 3;
  }
  else if (local_18[0] == 4) {
    uVar1 = 2;
  }
  else {
    if ((local_18[0] & 5) != 5) {
      return 0;
    }
    uVar1 = 1;
    if ((local_18[0] & 2) != 0) {
      *param_4 = 1;
      *param_3 = 0;
      return 0;
    }
  }
  *param_4 = 0;
  *param_3 = uVar1;
  return 0;
}


/* 0x802baed4 */

void FUN_802baed4(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (param_1 * 0x57 + param_2 * 3) * 8;
  if (((*(int *)(iVar2 + -0x7f61fd18) - 1U < 2) || (*(int *)(iVar2 + -0x7f61fd0c) == 1)) &&
     (*(int *)(iVar2 + -0x7f61fd14) - 3U < 2)) {
    param_3 = 1;
  }
  uVar1 = FUN_802bb950(param_1);
  uVar3 = (uint)(param_4 != 0) << 1;
  if (param_3 == 0) {
    uVar3 = uVar3 | 5;
  }
  else if (param_3 == 1) {
    uVar3 = 2;
  }
  else if (param_3 == 2) {
    uVar3 = uVar3 | 4;
  }
  else if (param_3 == 5) {
    uVar3 = 6;
  }
  FUN_8047c170(param_1,uVar1,uVar3);
  return;
}


/* 0x802bb00c */

void FUN_802bb00c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_802c144c(param_1,uVar1,param_3,param_4);
  return;
}


/* 0x802bb060 */

void FUN_802bb060(void)

{
  FUN_802c16d8();
  return;
}


/* 0x802bb080 */

uint FUN_802bb080(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,int param_9,int param_10)

{
  bool bVar1;
  uint uVar2;
  undefined1 auStack_b8 [12];
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  undefined1 auStack_98 [8];
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78 [9];
  int local_54;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;

  bVar1 = false;
  local_34 = 0;
  local_38 = 0;
  if ((param_9 == 0) || (uVar2 = FUN_802bc9fc(param_1,&local_38), uVar2 == 0)) {
    FUN_804895d0(auStack_98,param_2,param_3);
    local_7c = param_10;
    local_8c = param_5 | local_38;
    local_88 = param_6 | local_34;
    local_84 = param_7;
    local_80 = param_8;
    local_90 = param_4;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
      uVar2 = FUN_80475810(param_1,auStack_98);
      if (uVar2 == 0xfffffff8) {
        bVar1 = true;
      }
    }
    else {
      uVar2 = FUN_8046fb54(param_1,param_2,param_3,local_78);
      if (((int)uVar2 < 0) || (local_54 != param_10)) {
        uVar2 = FUN_804758bc(param_1,auStack_98);
        FUN_8046fb54(param_1,param_2,param_3,local_78);
        local_78[0] = local_78[0] | 0x4000;
        FUN_8046f3f0(param_1,local_78);
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_804760b0(param_1,param_2,param_3,auStack_b8);
      local_ac = local_ac & ~local_8c;
      local_a8 = local_a8 & ~local_88;
      local_30 = ~local_84;
      local_2c = ~local_80;
      local_a4 = local_a4 & local_30;
      local_a0 = local_a0 & local_2c;
      FUN_80476160(param_1,auStack_b8);
      uVar2 = FUN_80476004(param_1,auStack_98);
    }
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  return uVar2;
}


/* 0x802bb2c4 */

void FUN_802bb2c4(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [28];
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
    FUN_80475968(param_1,param_2,param_3);
  }
  else {
    FUN_804895d0(auStack_30,param_2,param_3);
    local_14 = param_4;
    FUN_80475a18(param_1,auStack_30);
  }
  return;
}


/* 0x802bb348 */

int FUN_802bb348(undefined4 param_1,undefined4 param_2,undefined2 param_3,int *param_4,int *param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [12];

  iVar1 = FUN_804760b0(param_1,param_2,param_3,auStack_30);
  if (-1 < iVar1) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    if ((*param_4 == 0) && (param_4[1] == 0)) {
      FUN_805e4eb0(param_4,auStack_24,8);
    }
    iVar1 = 0;
    if ((*param_5 == 0) && (iVar1 = 0, param_5[1] == 0)) {
      FUN_805e4eb0(param_5,auStack_1c,8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x802bb3f0 */

void FUN_802bb3f0(void)

{
  FUN_802c38a0();
  return;
}


/* 0x802bb414 */

undefined4 FUN_802bb414(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
    uVar1 = FUN_802c39f0();
  }
  return uVar1;
}


/* 0x802bb470 */

int FUN_802bb470(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint local_18 [2];

  iVar1 = FUN_802c3ae0();
  if (-1 < iVar1) {
    local_18[1] = 0;
    local_18[0] = 0;
    uVar2 = param_3;
    if ((int)param_3 < 0) {
      uVar2 = param_3 + 0x1f;
    }
    local_18[(int)uVar2 >> 5] = local_18[(int)uVar2 >> 5] | 1 << (param_3 & 0x1f);
    FUN_802b9a08(param_1,0,local_18[0],local_18[1]);
    iVar1 = 0;
    *(undefined4 *)(param_1 * 0x2b8 + param_3 * 0x18 + -0x7f61fd0c) = 1;
  }
  return iVar1;
}


/* 0x802bb540 */

int FUN_802bb540(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint local_18 [2];

  iVar1 = FUN_802c3c30();
  if (-1 < iVar1) {
    local_18[1] = 0;
    local_18[0] = 0;
    uVar2 = param_3;
    if ((int)param_3 < 0) {
      uVar2 = param_3 + 0x1f;
    }
    local_18[(int)uVar2 >> 5] = local_18[(int)uVar2 >> 5] | 1 << (param_3 & 0x1f);
    FUN_802b9a08(param_1,1,local_18[0],local_18[1]);
    iVar1 = 0;
    *(undefined4 *)(param_1 * 0x2b8 + param_3 * 0x18 + -0x7f61fd0c) = 0;
  }
  return iVar1;
}


/* 0x802bb604 */

void FUN_802bb604(void)

{
  FUN_802c3d78();
  return;
}


/* 0x802bb628 */

void FUN_802bb628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_802c3f78(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


/* 0x802bb668 */

undefined2 FUN_802bb668(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;

  if (param_5 == 1) {
    bVar1 = *(byte *)(param_3 + 5);
  }
  else {
    bVar1 = *(byte *)(param_3 + 5) ^ *(byte *)(param_4 + 5);
  }
  if (param_2 == 0) {
    trap(0x1c00);
  }
  return *(undefined2 *)(((bVar1 & 7) % param_2) * 2 + param_1);
}


/* 0x802bb6d0 */

void FUN_802bb6d0(void)

{
  FUN_802c43f8();
  return;
}


/* 0x802bb6f0 */

int FUN_802bb6f0(undefined4 param_1)

{
  int iVar1;
  int local_10 [2];

  iVar1 = FUN_80476bc0(param_1,local_10);
  if (-1 < iVar1) {
    iVar1 = local_10[0];
  }
  return iVar1;
}


/* 0x802bb71c */

void FUN_802bb71c(void)

{
  FUN_802c47a0();
  return;
}


/* 0x802bb73c */

void FUN_802bb73c(void)

{
  FUN_802c49e8();
  return;
}


/* 0x802bb75c */

void FUN_802bb75c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80476a4c(param_1,uVar1,param_3);
  return;
}


/* 0x802bb7a0 */

void FUN_802bb7a0(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 * 0x2b8 + param_2 * 0x18 + -0x7f61fd10) = param_3;
  FUN_802bb75c();
  return;
}


/* 0x802bb7f4 */

void FUN_802bb7f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80476990(param_1,uVar1,param_3);
  return;
}


/* 0x802bb838 */

void FUN_802bb838(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_804768c8(param_1,uVar1,param_3);
  return;
}


/* 0x802bb87c */

void FUN_802bb87c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80476688(param_1,uVar1,param_3);
  return;
}


/* 0x802bb8c0 */

void FUN_802bb8c0(void)

{
  FUN_802c4ae0();
  return;
}


/* 0x802bb8e4 */

void FUN_802bb8e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80476e90(param_1,uVar1,param_3,param_4,param_5);
  return;
}


/* 0x802bb950 */

void FUN_802bb950(void)

{
  FUN_802c898c();
  return;
}


/* 0x802bb970 */

bool FUN_802bb970(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 == 0x1c) {
    bVar1 = false;
  }
  else if (param_2 < 0) {
    bVar1 = true;
  }
  else {
    do {
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x40);
    bVar1 = iVar2 < param_2;
  }
  return bVar1;
}


/* 0x802bb9dc */

void FUN_802bb9dc(void)

{
  FUN_802bb970();
  return;
}


/* 0x802bb9fc */

void FUN_802bb9fc(void)

{
  FUN_802c8aa8();
  return;
}


/* 0x802bba1c */

void FUN_802bba1c(void)

{
  FUN_802c8b00();
  return;
}


/* 0x802bba3c */

void FUN_802bba3c(void)

{
  FUN_802c8b08();
  return;
}


/* 0x802bba5c */

void FUN_802bba5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047ebfc(param_1,uVar1,param_3);
  return;
}


/* 0x802bbaa0 */

undefined4 FUN_802bbaa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_802bb950();
  *(undefined4 *)(param_1 * 0x2b8 + uVar1 * 0x18 + -0x7f61fd14) = param_3;
  FUN_802bd3ac(param_1,uVar1 & 0xffff);
  iVar2 = FUN_803073b4();
  uVar3 = 0;
  if (iVar2 == 0) {
    uVar3 = FUN_8047ecb8(param_1,uVar1,param_3);
  }
  return uVar3;
}


/* 0x802bbb40 */

int FUN_802bbb40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_20 [2];

  iVar1 = FUN_802bc9fc(param_1,local_20);
  uVar3 = 0;
  if (iVar1 == 0) {
    do {
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 0x1f;
      }
      if ((((local_20[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) && (uVar3 != 0x1c)) &&
         (iVar1 = FUN_80482b84(param_1,param_2,uVar3,4), iVar1 != 0)) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      iVar1 = 0;
    } while ((int)uVar3 < 0x40);
  }
  return iVar1;
}


/* 0x802bbc04 */

void FUN_802bbc04(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047f5e8(param_1,uVar1,param_3);
  FUN_80487f68(param_1,*param_3,param_3 + 2,param_3 + 6);
  return;
}


/* 0x802bbc5c */

int FUN_802bbc5c(undefined4 param_1,uint param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_res4 [3];

  uVar3 = 0;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  while( true ) {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if (((local_res4[(int)uVar1 >> 5] >> (uVar3 & 0x1f) & 1) != 0) &&
       (iVar2 = FUN_8047f6a4(param_1,uVar3,param_4), iVar2 < 0)) break;
    uVar3 = uVar3 + 1;
    if (0x3f < (int)uVar3) {
      return 0;
    }
  }
  return iVar2;
}


/* 0x802bbcfc */

void FUN_802bbcfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b0e8(param_1,uVar1,param_3);
  return;
}


/* 0x802bbd40 */

void FUN_802bbd40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b02c(param_1,uVar1,param_3);
  return;
}


/* 0x802bbd84 */

void FUN_802bbd84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047c5fc(param_1,uVar1,param_3);
  return;
}


/* 0x802bbdc8 */

void FUN_802bbdc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047c6b8(param_1,uVar1,param_3);
  return;
}


/* 0x802bbe0c */

void FUN_802bbe0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b6d4(param_1,uVar1,param_3);
  return;
}


/* 0x802bbe50 */

void FUN_802bbe50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b790(param_1,uVar1,param_3);
  return;
}


/* 0x802bbe94 */

void FUN_802bbe94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047c534(param_1,uVar1,param_3);
  return;
}


/* 0x802bbed8 */

void FUN_802bbed8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047c478(param_1,uVar1,param_3);
  return;
}


/* 0x802bbf1c */

void FUN_802bbf1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047a30c(param_1,uVar1,param_3);
  return;
}


/* 0x802bbf60 */

void FUN_802bbf60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047a3c8(param_1,uVar1,param_3);
  return;
}


/* 0x802bbfa4 */

void FUN_802bbfa4(void)

{
  FUN_802c8b10();
  return;
}


/* 0x802bbfc4 */

void FUN_802bbfc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047d22c(param_1,uVar1,param_3,param_4);
  return;
}


/* 0x802bc018 */

void FUN_802bc018(void)

{
  FUN_802c8f24();
  return;
}


/* 0x802bc038 */

void FUN_802bc038(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80475254(param_1,uVar1,param_3);
  return;
}


/* 0x802bc07c */

void FUN_802bc07c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80475310(param_1,uVar1,param_3);
  return;
}


/* 0x802bc0c0 */

void FUN_802bc0c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80479260(param_1,uVar1,param_3);
  return;
}


/* 0x802bc104 */

void FUN_802bc104(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047931c(param_1,uVar1,param_3);
  return;
}


/* 0x802bc148 */

void FUN_802bc148(void)

{
  FUN_8047e9bc();
  return;
}


/* 0x802bc168 */

void FUN_802bc168(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047eb34(param_1,uVar1,param_3);
  return;
}


/* 0x802bc1ac */

void FUN_802bc1ac(void)

{
  FUN_8047de68();
  return;
}


/* 0x802bc1d0 */

void FUN_802bc1d0(void)

{
  FUN_80479c2c();
  return;
}


/* 0x802bc1f4 */

void FUN_802bc1f4(void)

{
  FUN_802c8a24();
  return;
}


/* 0x802bc214 */

undefined4 FUN_802bc214(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_802bb950();
  uVar2 = FUN_8047f770(param_1,uVar1,param_3);
  FUN_802bd3ac(param_1,uVar1 & 0xffff);
  return uVar2;
}


/* 0x802bc278 */

void FUN_802bc278(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047c238(param_1,uVar1,param_3);
  return;
}


/* 0x802bc2bc */

void FUN_802bc2bc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047f520(param_1,uVar1,param_3);
  return;
}


/* 0x802bc300 */

void FUN_802bc300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047f464(param_1,uVar1,param_3);
  return;
}


/* 0x802bc344 */

void FUN_802bc344(void)

{
  FUN_80479ce0();
  return;
}


/* 0x802bc364 */

void FUN_802bc364(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_80479d9c(param_1,uVar1,param_3);
  return;
}


/* 0x802bc3a8 */

void FUN_802bc3a8(void)

{
  FUN_8047d0b4();
  return;
}


/* 0x802bc3c8 */

void FUN_802bc3c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047d170(param_1,uVar1,param_3);
  return;
}


/* 0x802bc40c */

void FUN_802bc40c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_802c9010(param_1,uVar1,param_3);
  return;
}


/* 0x802bc450 */

void FUN_802bc450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_802c9030(param_1,uVar1,param_3);
  return;
}


/* 0x802bc494 */

void FUN_802bc494(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_802c9050(param_1,uVar1,param_3);
  return;
}


/* 0x802bc4d8 */

void FUN_802bc4d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047a6ec(param_1,uVar1,param_3);
  return;
}


/* 0x802bc51c */

void FUN_802bc51c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047a630(param_1,uVar1,param_3);
  return;
}


/* 0x802bc560 */

void FUN_802bc560(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b1b0(param_1,uVar1,param_3);
  return;
}


/* 0x802bc5a4 */

void FUN_802bc5a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  FUN_8047b3e4(param_1,uVar1,param_3);
  return;
}


/* 0x802bc5e8 */

void FUN_802bc5e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 )

{
  FUN_8047a558(param_1,param_3,param_2,~param_4,~param_5);
  return;
}


/* 0x802bc62c */

void FUN_802bc62c(void)

{
  FUN_802c78d8();
  return;
}


/* 0x802bc64c */

void FUN_802bc64c(undefined2 param_1)

{
  FUN_802c8fd8(param_1);
  return;
}


/* 0x802bc66c */

int FUN_802bc66c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = 0;
    do {
      uVar1 = uVar3;
      if ((int)uVar3 < 0) {
        uVar1 = uVar3 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
            (uVar3 & 0x1f) & 1) != 0) && (iVar4 = FUN_8047d5f0(param_1,uVar3,param_2), iVar4 < 0)) {
        if (iVar4 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s_Unit__d_Port__d__PFM_setting_fai_80817214,param_1,uVar3 + 1,*ppuVar2);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x40);
  }
  else {
    iVar4 = FUN_80484ce0(param_1,0x77,param_2);
    if (iVar4 < 0) {
      if (iVar4 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar4;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_Unit__d__PFM_setting_failed___s_808171f0,param_1,*ppuVar2);
    }
  }
  return iVar4;
}


/* 0x802bc7fc */

bool FUN_802bc7fc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_34 = 0;
  local_24 = 1;
  local_2c = 0x20;
  local_30 = 1;
  local_38 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_3 == 0) {
    local_1c = 2;
    iVar1 = FUN_8047ca88(param_1,param_2,2,&local_38);
    if (iVar1 != 0) {
      return false;
    }
    uVar5 = 1;
    local_2c = 0x2f;
    piVar4 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    local_20 = 1;
    local_1c = 0;
    iVar3 = param_2 * 0x14;
    *(uint *)(*piVar4 + iVar3 + 0x9244) = *(uint *)(*piVar4 + iVar3 + 0x9244) & 0xfffffffd;
    iVar1 = *piVar4 + iVar3;
    uVar2 = *(uint *)(*piVar4 + iVar3 + 0x9244) | 1;
  }
  else {
    iVar1 = FUN_8047ca88(param_1,param_2,1,&local_38);
    if (iVar1 != 0) {
      return false;
    }
    uVar5 = 2;
    piVar4 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    local_2c = 0x20;
    local_20 = 0;
    local_1c = 2;
    iVar3 = param_2 * 0x14;
    *(uint *)(*piVar4 + iVar3 + 0x9244) = *(uint *)(*piVar4 + iVar3 + 0x9244) & 0xfffffffe;
    iVar1 = *piVar4 + iVar3;
    uVar2 = *(uint *)(*piVar4 + iVar3 + 0x9244) | 2;
  }
  local_24 = 1;
  local_28 = 0;
  local_30 = 1;
  local_34 = 1;
  local_38 = 1;
  *(uint *)(iVar1 + 0x9244) = uVar2;
  FUN_800ee3fc(0x3c);
  iVar1 = FUN_8047ca88(param_1,param_2,uVar5,&local_38);
  return iVar1 == 0;
}


/* 0x802bc9fc */

void FUN_802bc9fc(void)

{
  FUN_802c9070();
  return;
}


/* 0x802bca1c */

void FUN_802bca1c(void)

{
  FUN_802c9148();
  return;
}


/* 0x802bca44 */

void FUN_802bca44(void)

{
  ushort uVar2;
  undefined4 uVar1;
  ushort uVar3;
  undefined4 local_18;
  undefined4 local_14;

  FUN_805f2918(s_Physical_Port____Chip___ModuleID_80817240);
  FUN_805f2918(s__________________________________80817270);
  uVar3 = 1;
  while( true ) {
    uVar2 = FUN_802ce5b4();
    if ((uVar2 < uVar3) || (uVar3 == 0 || 0x30 < uVar3)) break;
    FUN_802bd924(uVar3,&local_18,&local_14);
    uVar1 = FUN_802cec0c(local_18);
    FUN_805f2918(s__13d_____3d____5ld____4d_808172a0,uVar3,local_18,uVar1,local_14);
    uVar3 = uVar3 + 1;
  }
  return;
}


/* 0x802bcaf4 */

void FUN_802bcaf4(void)

{
  FUN_800f4d4c(s_bspPortMapShow_806a8b80,s_Show_the_mapping_between_hardwar_806a8b90);
  FUN_80162440(s_bspPortMapShow_806a8b80,s_Show_the_mapping_between_hardwar_806a8b90,
               s_PORTMapshow_806a8bd8,FUN_802bca44);
  return;
}


/* 0x802bcb54 */

undefined4 FUN_802bcb54(void)

{
  undefined2 uVar3;
  int iVar1;
  undefined4 uVar2;

  uVar3 = FUN_802bd900();
  uVar3 = FUN_802ce79c(1,uVar3);
  iVar1 = FUN_802cf228(uVar3);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_802cee4c(uVar3);
    uVar2 = 1;
    if (iVar1 != 0x46 && iVar1 != 0x80) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x802bcbc0 */

void FUN_802bcbc0(void)

{
  FUN_802c91dc();
  return;
}


/* 0x802bcbe0 */

void FUN_802bcbe0(void)

{
  FUN_802c9450();
  return;
}


/* 0x802bcc04 */

void FUN_802bcc04(void)

{
  FUN_802c9708();
  return;
}


/* 0x802bcc24 */

void FUN_802bcc24(void)

{
  FUN_802c98dc();
  return;
}


/* 0x802bcc44 */

int FUN_802bcc44(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                undefined4 *param_9,undefined4 *param_10)

{
  int iVar1;
  undefined1 auStack_80 [4];
  int local_7c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;

  iVar1 = FUN_804854d4(param_1,param_2,auStack_80);
  if (-1 < iVar1) {
    *param_3 = 0xffffffff;
    *param_4 = 0xffffffff;
    *param_5 = 0xffffffff;
    *param_6 = 0xffffffff;
    *param_7 = 0xffffffff;
    *param_8 = 0xffffffff;
    *param_9 = 0xffffffff;
    *param_10 = 0xffffffff;
    if (local_7c != 0) {
      switch(local_7c) {
      case 8:
        *param_10 = local_4c;
      case 7:
        *param_9 = local_50;
      case 6:
        *param_8 = local_54;
      case 5:
        *param_7 = local_58;
      case 4:
        *param_6 = local_5c;
      case 3:
        *param_5 = local_60;
      case 2:
        *param_4 = local_64;
      case 1:
        *param_3 = local_68;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x802bcd60 */

void FUN_802bcd60(void)

{
  FUN_80485348();
  return;
}


/* 0x802bcda0 */

void FUN_802bcda0(int param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  uint local_28 [5];
  uint local_14;

  local_28[1] = 0;
  local_28[0] = 0;
  local_28[3] = 0;
  local_28[2] = 0;
  FUN_80486b9c(param_1,param_2);
  FUN_802bc9fc(param_1,local_28 + 4);
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar2 + 0xc) & 0x1ff374) != 0) {
    iVar1 = *(int *)(*piVar2 + 0x620);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x1f;
    }
    local_28[iVar1 >> 5] = local_28[iVar1 >> 5] | 1 << (*(uint *)(*piVar2 + 0x620) & 0x1f);
  }
  local_28[0] = local_28[0] | local_28[4];
  local_28[1] = local_28[1] | local_14;
  FUN_80487e88(param_1,param_2,local_28[0],local_28[1],local_28[2],local_28[3]);
  return;
}


/* 0x802bceb8 */

void FUN_802bceb8(undefined4 param_1,undefined2 param_2)

{
  FUN_80486dc8(param_1,param_2);
  return;
}


/* 0x802bced8 */

void FUN_802bced8(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_80487e88(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


/* 0x802bcf18 */

void FUN_802bcf18(undefined4 param_1,undefined2 param_2)

{
  FUN_80488028(param_1,param_2);
  return;
}


/* 0x802bcf40 */

void FUN_802bcf40(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_802bcda0(param_1,0xfff);
  FUN_805e4eb0(&local_18,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560,8);
  local_c = 0;
  local_10 = 0;
  FUN_802bced8(param_1,0xfff,local_18,local_14,0,0);
  return;
}


/* 0x802bcfbc */

void FUN_802bcfbc(undefined4 param_1,undefined2 param_2)

{
  FUN_80487f68(param_1,param_2);
  return;
}


/* 0x802bcfe0 */

int FUN_802bcfe0(undefined4 param_1,int param_2)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  uint uVar4;
  int iVar5;
  undefined4 local_68;
  undefined1 auStack_64 [6];
  undefined1 auStack_5e [46];
  undefined1 auStack_30 [16];

  uVar3 = FUN_802ced38(0);
  if ((DAT_808172c8 != -1) || (iVar1 = FUN_80470520(uVar3,&DAT_808172c8), iVar1 == 0)) {
    iVar5 = 0;
    if (0 < DAT_808172c8) {
      do {
        FUN_80489258(&local_68);
        iVar1 = FUN_804702fc(uVar3,iVar5,&local_68);
        if (iVar1 == -7) break;
        if ((iVar1 == 0) && (iVar1 = FUN_805e4e60(auStack_64,param_1,6), iVar1 == 0)) {
          return 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_808172c8);
    }
    uVar4 = 0;
    if (iVar5 == DAT_808172c8) {
      iVar1 = -6;
    }
    else {
      do {
        uVar2 = FUN_802ce514();
        if (uVar2 <= uVar4) {
          return 0;
        }
        FUN_80489258(&local_68);
        if (uVar4 == 0) {
          local_68 = 1;
          if (5 < param_2) {
            local_68 = 0x11;
          }
        }
        else if (5 < param_2) {
          local_68 = 0x10;
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + uVar4 * 4) + 0xc) & 0x82000) != 0) {
            local_68 = 0x11;
          }
        }
        else {
          local_68 = 1;
        }
        FUN_805e4eb0(auStack_64,param_1,6);
        FUN_805e4eb0(auStack_5e,&DAT_806b1858,6);
        uVar3 = FUN_802ced38(uVar4);
        iVar1 = FUN_80470464(uVar3,iVar5,&local_68,auStack_30);
        uVar4 = uVar4 + 1;
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}


/* 0x802bd1b4 */

int FUN_802bd1b4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [60];

  if ((DAT_808172c8 != -1) || (iVar1 = FUN_80470520(0,&DAT_808172c8), iVar1 == 0)) {
    iVar4 = 0;
    if (0 < DAT_808172c8) {
      do {
        FUN_80489258(auStack_50);
        iVar1 = FUN_804702fc(0,iVar4,auStack_50);
        if ((iVar1 == 0) && (iVar1 = FUN_805e4e60(auStack_4c,param_1,6), iVar1 == 0)) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < DAT_808172c8);
    }
    uVar5 = 0;
    if (iVar4 == DAT_808172c8) {
      iVar1 = 0;
    }
    else {
      do {
        uVar2 = FUN_802ce514();
        if (uVar2 <= uVar5) {
          return 0;
        }
        uVar3 = FUN_802ced38(uVar5);
        iVar1 = FUN_80470194(uVar3,iVar4);
        uVar5 = uVar5 + 1;
      } while (iVar1 == 0);
    }
  }
  return iVar1;
}


/* 0x802bd2bc */

uint * FUN_802bd2bc(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint local_18;
  uint local_14;

  piVar1 = (int *)(&DAT_80ae8600 + param_2 * 4);
  local_14 = 0;
  local_18 = 0;
  FUN_805e4eb0(&local_18,*piVar1 + 0x560,8);
  if (param_3 != 0) {
    local_18 = local_18 | *(uint *)(*piVar1 + 0x230);
    local_14 = local_14 | *(uint *)(*piVar1 + 0x234);
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  return param_1;
}


/* 0x802bd364 */

void FUN_802bd364(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802bca1c();
  uVar2 = param_1 ^ 1;
  if (iVar1 == 0) {
    uVar2 = param_1;
  }
  FUN_802cec0c(uVar2);
  return;
}


/* 0x802bd3ac */

void FUN_802bd3ac(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = param_1 * 8;
  if ((*(int *)(iVar2 + -0x7f6c1380) == 0) && (*(int *)(iVar2 + -0x7f6c137c) == 0)) {
    FUN_805e4eb0(iVar2 + -0x7f6c1380,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  }
  uVar1 = FUN_802bb950(param_1,param_2);
  FUN_802c99e8(param_1,uVar1,param_1 * 8 + -0x7f6c1380);
  return;
}


/* 0x802bd458 */

uint FUN_802bd458(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (param_4 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar2 = FUN_802bb950(param_1);
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = uVar2 + 0x1f;
    }
    iVar3 = ((int)uVar1 >> 5) * 4;
    if (((((*(uint *)(iVar3 + *piVar4 + 0x98) >> (uVar2 & 0x1f) & 1) != 0) ||
         ((*(uint *)(iVar3 + *piVar4 + 0x120) >> (uVar2 & 0x1f) & 1) != 0)) ||
        ((*(uint *)(iVar3 + *piVar4 + 0x1a8) >> (uVar2 & 0x1f) & 1) != 0)) ||
       (uVar1 = 0xffffffff, uVar2 == *(uint *)(*piVar4 + 0x620))) {
      if (param_3 < 0x68) {
        uVar1 = FUN_804820ec(param_1,uVar2,param_3,param_4);
      }
      else {
        uVar1 = -((uint)(param_4 == 0) | param_3 < 0x69 ^ 1) & 0xfffffffc;
      }
    }
  }
  return uVar1;
}


/* 0x802bd578 */

undefined4 FUN_802bd578(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  FUN_80484040();
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = 0xfffffff0;
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) != 0) {
    for (uVar4 = *(uint *)(*piVar3 + 0x558);
        (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x55c))); uVar4 = uVar4 + 1) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
        FUN_80483ecc(param_1,param_2,uVar4);
      }
    }
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar4 = *(uint *)(*piVar3 + 0x228);
        (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x22c))); uVar4 = uVar4 + 1) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
        FUN_80483ecc(param_1,param_2,uVar4);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802bd6e8 */

void FUN_802bd6e8(void)

{
  FUN_80483f94();
  return;
}


/* 0x802bd708 */

void FUN_802bd708(void)

{
  FUN_802c9d5c();
  return;
}


/* 0x802bd728 */

void FUN_802bd728(void)

{
  FUN_802ca018();
  return;
}


/* 0x802bd748 */

int FUN_802bd748(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  if (((((((param_2 & 0x10) == 0) || (iVar1 = FUN_80484ce0(param_1,0x14), -1 < iVar1)) &&
        (((param_2 & 8) == 0 || (iVar1 = FUN_80484ce0(param_1,0x13,param_3), -1 < iVar1)))) &&
       (((param_2 & 1) == 0 || (iVar1 = FUN_80484ce0(param_1,0x1b,param_3), -1 < iVar1)))) &&
      ((((param_2 & 2) == 0 || (iVar1 = FUN_80484ce0(param_1,0x1c,param_3), -1 < iVar1)) &&
       (((((param_2 & 4) == 0 || (iVar1 = FUN_80484ce0(param_1,0x12,param_3), -1 < iVar1)) &&
         (((param_2 & 0x20) == 0 || (iVar1 = FUN_80484ce0(param_1,0x15,param_3), -1 < iVar1)))) &&
        (((param_2 & 0x40) == 0 || (iVar1 = FUN_80484ce0(param_1,0x17,param_3), -1 < iVar1))))))))
     && ((((param_2 & 0x80) == 0 || (iVar1 = FUN_80484ce0(param_1,0x18,param_3), -1 < iVar1)) &&
         (((((param_2 & 0x100) == 0 || (iVar1 = FUN_80484ce0(param_1,0x19,param_3), -1 < iVar1)) &&
           (((param_2 & 0x200) == 0 || (iVar1 = FUN_80484ce0(param_1,0x1a,param_3), -1 < iVar1))))
          && (((param_2 & 0x400) == 0 || (iVar1 = FUN_80484ce0(param_1,0x1e,param_3), -1 < iVar1))))
         )))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x802bd8e0 */

void FUN_802bd8e0(void)

{
  FUN_802c9bc4();
  return;
}


/* 0x802bd900 */

undefined2 FUN_802bd900(undefined4 param_1,short param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_802cea5c(param_1,param_2 + 1);
  return uVar1;
}


/* 0x802bd924 */

void FUN_802bd924(undefined2 param_1,undefined4 *param_2,int *param_3)

{
  undefined2 uVar3;
  undefined4 uVar1;
  uint uVar2;

  uVar3 = FUN_802ce764(param_1);
  uVar1 = FUN_802ceb70(uVar3);
  *param_2 = uVar1;
  uVar2 = FUN_802ceb1c(uVar3);
  *param_3 = (uVar2 & 0xffff) - 1;
  return;
}


/* 0x802bd98c */

void FUN_802bd98c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  param_3[1] = 0;
  *param_3 = param_3[1];
  do {
    uVar3 = (uint)uVar4;
    if ((param_1 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + param_1) & 1 << (uVar3 - 1 & 0x1f);
    }
    if ((uVar3 != 0) && (iVar1 = FUN_802ceb70(uVar4), iVar1 == param_2)) {
      uVar3 = FUN_802ceb1c(uVar4);
      uVar2 = FUN_802ceb1c(uVar4);
      iVar1 = (uVar3 & 0xffff) - 1;
      if (iVar1 < 0) {
        iVar1 = (uVar3 & 0xffff) + 0x1e;
      }
      param_3[iVar1 >> 5] = param_3[iVar1 >> 5] | 1 << ((uVar2 & 0xffff) - 1 & 0x1f);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x31);
  return;
}


/* 0x802bdae8 */

void FUN_802bdae8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;

  param_3[1] = 0;
  sVar5 = 1;
  *param_3 = param_3[1];
  iVar1 = FUN_802ce4bc();
  uVar4 = (iVar1 + -1) * 0x30 + 1;
  iVar1 = FUN_802ce638();
  uVar6 = (uVar4 + iVar1) - 1;
  uVar3 = uVar4 & 0xffff;
  if (uVar3 <= (uVar6 & 0xffff)) {
    do {
      if ((param_1 == 0) || (uVar3 == 0 || 0x60 < uVar3)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + param_1) & 1 << (uVar3 - 1 & 0x1f);
      }
      if ((uVar3 != 0) && (iVar1 = FUN_802ceb70(sVar5), iVar1 == param_2)) {
        uVar3 = FUN_802ceb1c(sVar5);
        uVar2 = FUN_802ceb1c(sVar5);
        iVar1 = (uVar3 & 0xffff) - 1;
        if (iVar1 < 0) {
          iVar1 = (uVar3 & 0xffff) + 0x1e;
        }
        param_3[iVar1 >> 5] = param_3[iVar1 >> 5] | 1 << ((uVar2 & 0xffff) - 1 & 0x1f);
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
      sVar5 = sVar5 + 1;
    } while (uVar3 <= (uVar6 & 0xffff));
  }
  return;
}


/* 0x802bdc90 */

undefined4 FUN_802bdc90(void)

{
  return 0;
}


/* 0x802bdc98 */

void FUN_802bdc98(void)

{
  FUN_802ca2f8();
  return;
}


/* 0x802bdcb8 */

void FUN_802bdcb8(void)

{
  FUN_802ca31c();
  return;
}


/* 0x802bdcd8 */

void FUN_802bdcd8(void)

{
  FUN_802ca340();
  return;
}


/* 0x802bdd10 */

undefined4 FUN_802bdd10(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;

  if (*param_2 != 0xff) {
    do {
      uVar2 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      *(uint *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = (uint)bVar1;
    } while (*param_2 != 0xff);
  }
  return 0;
}


/* 0x802bddb8 */

int FUN_802bddb8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if (*param_2 != 0) {
    do {
      iVar1 = FUN_802bdd10(param_1,param_2[1]);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_8055a730(10);
      uVar2 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      iVar1 = FUN_8059fcc4(param_1,0x187,
                           *(undefined4 *)
                            ((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)),0x1351);
      if (iVar1 != 0) {
        iVar3 = -0xb;
        FUN_8055d918(0x200000,s_Unit__d___40s__CHECK_PASS_FAILED_80817860,param_1,*param_2);
      }
      iVar1 = FUN_802bdd10(param_1,param_2[2]);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_8055a730(10);
      uVar2 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      iVar1 = FUN_8059fcc4(param_1,0x187,
                           *(undefined4 *)
                            ((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)),0x1351);
      if (iVar1 != 0) {
        iVar3 = -0xb;
        FUN_8055d918(0x200000,s_Unit__d___40s__CHECK_DONE_FAILED_80817884,param_1,*param_2);
      }
      param_2 = param_2 + 5;
    } while (*param_2 != 0);
  }
  return iVar3;
}


/* 0x802bdf34 */

int FUN_802bdf34(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if (*param_2 != 0) {
    do {
      iVar1 = FUN_802bdd10(param_1,param_2[3]);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_8055a730(10);
      uVar2 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      iVar1 = FUN_8059fcc4(param_1,0x187,
                           *(undefined4 *)
                            ((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)),0x1351);
      if (iVar1 == 0) {
        iVar3 = -0xb;
        FUN_8055d918(0x200000,s_Unit__d___40s__BIST_FAILED_808178a8,param_1,*param_2);
      }
      iVar1 = FUN_802bdd10(param_1,param_2[4]);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_8055a730(10);
      uVar2 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      iVar1 = FUN_8059fcc4(param_1,0x187,
                           *(undefined4 *)
                            ((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)),0x1351);
      if (iVar1 == 0) {
        iVar3 = -0xb;
        FUN_8055d918(0x200000,s_Unit__d___40s__BIST_TIMEOUT_808178c4,param_1,*param_2);
      }
      param_2 = param_2 + 5;
    } while (*param_2 != 0);
  }
  return iVar3;
}


/* 0x802be0b4 */

undefined4 FUN_802be0b4(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  iVar2 = param_1 * 0x58;
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 4;
  FUN_8055a730(10);
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 4;
  uVar1 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0xc;
  FUN_8055a730(10);
  return 0;
}


/* 0x802be294 */

uint FUN_802be294(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_802be0b4();
  if ((((-1 < (int)uVar1) && (uVar1 = FUN_802bdd10(param_1,&DAT_806a8e44), -1 < (int)uVar1)) &&
      (uVar1 = FUN_802bddb8(param_1,&PTR_s_draco_arl_arb_defip_table_cntrl_806a8c28),
      -1 < (int)uVar1)) && (uVar1 = FUN_802bdd10(param_1,&DAT_806a8ee8), -1 < (int)uVar1)) {
    FUN_8055a6f0(1);
    uVar1 = FUN_802bdd10(param_1,&DAT_806a8f48);
    if ((-1 < (int)uVar1) &&
       (uVar1 = FUN_802bdf34(param_1,&PTR_s_draco_arl_arb_defip_table_cntrl_806a8c28),
       -1 < (int)uVar1)) {
      uVar1 = FUN_802bdd10(param_1,&DAT_806a8f94);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x802be35c */

int FUN_802be35c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = FUN_805a09a8(param_1,0x12,0xfffffff6,0);
  iVar2 = FUN_8059f32c(param_1,uVar1,0x4ce);
  if ((-1 < iVar2) && (iVar2 = FUN_8059f8d0(param_1,0x9b5,1), -1 < iVar2)) {
    uVar1 = FUN_805a09a8(param_1,0x743,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,1);
    if (-1 < iVar2) {
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      iVar2 = param_1 * 0x58;
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 4;
      FUN_8055a730(10);
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 4;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0xc;
      FUN_8055a730(10);
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 8;
      uVar3 = FUN_805a09a8(param_1,0x187,0xfffffff6,0);
      *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = 0xc;
      FUN_8055a730(10);
      FUN_8055a730(10);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x802be634 */

uint FUN_802be634(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_802be35c();
  if ((((-1 < (int)uVar1) && (uVar1 = FUN_802bdd10(param_1,&DAT_806a9168), -1 < (int)uVar1)) &&
      (uVar1 = FUN_802bddb8(param_1,&PTR_s_lynx_cpathipic_ipic_controller_806a8fec), -1 < (int)uVar1
      )) && (uVar1 = FUN_802bdd10(param_1,&DAT_806a91bc), -1 < (int)uVar1)) {
    FUN_8055a6f0(1);
    uVar1 = FUN_802bdd10(param_1,&DAT_806a92cc);
    if ((-1 < (int)uVar1) &&
       (uVar1 = FUN_802bdf34(param_1,&PTR_s_lynx_cpathipic_ipic_controller_806a8fec),
       -1 < (int)uVar1)) {
      uVar1 = FUN_802bdd10(param_1,&DAT_806a92d8);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x802be6fc */

void FUN_802be6fc(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 4);
  if (uVar1 == 8) {
    FUN_802be294();
    return;
  }
  if (uVar1 < 9) {
    if (uVar1 == 5) {
LAB_802be764:
      FUN_802be634();
      return;
    }
  }
  else if (uVar1 == 10) goto LAB_802be764;
  FUN_80563ae8();
  return;
}


/* 0x802be790 */

undefined4 FUN_802be790(void)

{
  return 0xfffffff0;
}


/* 0x802be798 */

undefined4 FUN_802be798(void)

{
  return 0xfffffff0;
}


/* 0x802be7a0 */

undefined4 FUN_802be7a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  switch(param_2) {
  case 0:
  case 3:
  case 4:
    uVar2 = 1;
    uVar3 = 1;
    uVar4 = 2;
    uVar5 = 2;
    uVar6 = 3;
    uVar7 = 4;
    uVar1 = 5;
    break;
  case 1:
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 1;
    uVar7 = 2;
    uVar1 = 3;
    break;
  case 2:
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 1;
    uVar1 = 2;
    break;
  default:
    return 0xfffffffc;
  }
  FUN_80460c18(param_1,uVar1);
  FUN_80461210(param_1,0,uVar2);
  FUN_80461210(param_1,1,0);
  FUN_80461210(param_1,2,0);
  FUN_80461210(param_1,3,uVar3);
  FUN_80461210(param_1,4,uVar4);
  FUN_80461210(param_1,5,uVar5);
  FUN_80461210(param_1,6,uVar6);
  FUN_80461210(param_1,7,uVar7);
  return 0;
}


/* 0x802be930 */

int FUN_802be930(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_30 [2];

  uVar9 = 0;
  uVar8 = 0;
  uVar7 = 0;
  switch(param_2) {
  case 0:
  case 3:
  case 4:
    uVar6 = 1;
    uVar5 = 4;
    uVar7 = 8;
    uVar8 = 0xc;
    uVar9 = 0xf;
    break;
  case 1:
    uVar6 = 8;
    uVar5 = 0xc;
    uVar7 = 0xf;
    break;
  case 2:
    uVar6 = 0xc;
    uVar5 = 0xf;
    break;
  default:
    return -4;
  }
  uVar4 = 0;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (uVar4 & 0x1f) & 1) != 0) {
      uVar2 = FUN_805a09a8(param_1,0x971,uVar4,0);
      iVar3 = FUN_8059ef3c(param_1,uVar2,local_30);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_805a0204(param_1,0x971,local_30,0x2f5,0);
      FUN_805a0204(param_1,0x971,local_30,0x2ef,0);
      FUN_805a0204(param_1,0x971,local_30,0x2e9,0);
      FUN_805a0204(param_1,0x971,local_30,0x2e3,uVar9);
      FUN_805a0204(param_1,0x971,local_30,0x2dd,uVar8);
      FUN_805a0204(param_1,0x971,local_30,0x2d6,uVar7);
      FUN_805a0204(param_1,0x971,local_30,0x2cf,uVar5);
      FUN_805a0204(param_1,0x971,local_30,0x2c2,uVar6);
      uVar2 = FUN_805a09a8(param_1,0x971,uVar4,0);
      iVar3 = FUN_8059f32c(param_1,uVar2,local_30[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x3f < (int)uVar4) {
      return 0;
    }
  } while( true );
}


/* 0x802beb70 */

int FUN_802beb70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_38 [3];
  undefined4 local_2c;

  switch(param_2) {
  case 0:
  case 3:
  case 4:
    local_2c = 0x400;
    uVar7 = 0x800;
    uVar6 = 0xc00;
    uVar5 = 0x1000;
    break;
  case 1:
  case 2:
    local_2c = 0x800;
    uVar7 = 0x1000;
    uVar6 = 0x1400;
    uVar5 = 0x1400;
    break;
  default:
    return -4;
  }
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    if ((int)uVar4 < 0) {
      uVar3 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (uVar4 & 0x1f) & 1) != 0) {
      local_38[0] = 0;
      FUN_805a0204(param_1,0x9c3,local_38,0x2c3,local_2c);
      FUN_805a0204(param_1,0x9c3,local_38,0x2d0,uVar7);
      uVar1 = FUN_805a09a8(param_1,0x9c3,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x9c5,local_38,0x2d7,uVar6);
      FUN_805a0204(param_1,0x9c5,local_38,0x2de,uVar5);
      uVar1 = FUN_805a09a8(param_1,0x9c5,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x9c6,local_38,0x2e4,0x1400);
      FUN_805a0204(param_1,0x9c6,local_38,0x2ea,0x1400);
      uVar1 = FUN_805a09a8(param_1,0x9c6,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x9c8,local_38,0x2f0,0x1400);
      FUN_805a0204(param_1,0x9c8,local_38,0x2f6,0x1400);
      uVar1 = FUN_805a09a8(param_1,0x9c8,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x3f < (int)uVar4) {
      return 0;
    }
  } while( true );
}


/* 0x802bee10 */

int FUN_802bee10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
  case 3:
  case 4:
    uVar3 = 0x1040;
    break;
  case 1:
    uVar3 = 0x1820;
    break;
  case 2:
    uVar3 = 0x1a90;
    break;
  default:
    return -4;
  }
  uVar1 = FUN_805a09a8(param_1,0x210,param_2,0);
  iVar2 = FUN_8059f32c(param_1,uVar1,0x1fff);
  if (-1 < iVar2) {
    if (param_4 != 0) {
      uVar1 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,uVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x802bef00 */

int FUN_802bef00(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;

  uVar8 = 0;
  uVar7 = 0;
  uVar5 = 0;
  local_2c = 0;
  local_34 = 0;
  local_3c = 0;
  switch(param_3) {
  case 0:
  case 3:
    uVar8 = 0x18;
    uVar4 = 0x150;
    uVar6 = 0x400;
    local_3c = 0x150;
    local_34 = 0x150;
    break;
  case 1:
    uVar3 = 0x48;
    uVar5 = 0x18;
    uVar4 = 0x77f;
    uVar6 = 0x80;
    local_3c = 0xf;
    goto LAB_802bf034;
  case 2:
    uVar3 = 0x18;
    uVar4 = 0x7f0;
    uVar6 = 0xf;
    if (param_2 == *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620)) {
      uVar4 = 0x77f;
      uVar6 = 0x80;
      uVar3 = 0x48;
    }
    goto LAB_802bf034;
  case 4:
    uVar8 = 0x48;
    local_34 = 0x200;
    uVar6 = 0x200;
    uVar4 = 0x200;
    local_3c = 0x200;
    break;
  default:
    return -4;
  }
  uVar7 = 0x48;
  uVar5 = 0x48;
  uVar3 = 0x48;
  local_2c = 0xf;
LAB_802bf034:
  uVar1 = FUN_805a09a8(param_1,0x65f,param_2,0);
  iVar2 = FUN_8059f32c(param_1,uVar1,0x48);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x65f,param_2,1);
    iVar2 = FUN_8059f32c(param_1,uVar1,uVar3);
    if (-1 < iVar2) {
      uVar3 = FUN_805a09a8(param_1,0x65f,param_2,2);
      iVar2 = FUN_8059f32c(param_1,uVar3,uVar5);
      if (-1 < iVar2) {
        uVar5 = FUN_805a09a8(param_1,0x65f,param_2,3);
        iVar2 = FUN_8059f32c(param_1,uVar5,uVar7);
        if (-1 < iVar2) {
          uVar5 = FUN_805a09a8(param_1,0x65f,param_2,4);
          iVar2 = FUN_8059f32c(param_1,uVar5,uVar8);
          if (-1 < iVar2) {
            if (param_4 != 0) {
              uVar5 = FUN_805a09a8(param_1,0x463,param_2,0);
              iVar2 = FUN_8059f32c(param_1,uVar5,uVar4);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar5 = FUN_805a09a8(param_1,0x463,param_2,1);
              iVar2 = FUN_8059f32c(param_1,uVar5,uVar6);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar5 = FUN_805a09a8(param_1,0x463,param_2,2);
              iVar2 = FUN_8059f32c(param_1,uVar5,local_3c);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar5 = FUN_805a09a8(param_1,0x463,param_2,3);
              iVar2 = FUN_8059f32c(param_1,uVar5,local_34);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar5 = FUN_805a09a8(param_1,0x463,param_2,4);
              iVar2 = FUN_8059f32c(param_1,uVar5,local_2c);
              if (iVar2 < 0) {
                return iVar2;
              }
            }
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x802bf20c */

int FUN_802bf20c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_48 [6];
  undefined4 local_30 [6];

  local_30[0] = DAT_806a9454;
  local_30[1] = DAT_806a9458;
  local_30[2] = DAT_806a945c;
  local_30[3] = DAT_806a9460;
  local_30[4] = DAT_806a9464;
  switch(param_3) {
  case 0:
  case 3:
    local_48[0] = 0xde;
    local_48[2] = 0xde;
    local_48[3] = 0xde;
    local_48[1] = 0x2aa;
    local_48[4] = 0xf;
    break;
  case 1:
    local_48[0] = 0x444;
    local_48[1] = 0x111;
    local_48[2] = 0xf;
    local_48[3] = 0x1fff;
    local_48[4] = 0x1fff;
    break;
  case 2:
    local_48[0] = 0x546;
    local_48[1] = 0xf;
    local_48[2] = 0x1fff;
    local_48[3] = 0x1fff;
    local_48[4] = 0x1fff;
    if (param_2 == *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620)) {
      local_48[0] = 0x4d5;
      local_48[1] = 0x80;
    }
    break;
  case 4:
    local_48[0] = 0x150;
    local_48[1] = 0x150;
    local_48[2] = 0x150;
    local_48[3] = 0x150;
    local_48[4] = 0xf;
    break;
  default:
    return -4;
  }
  iVar3 = 0;
  while( true ) {
    uVar1 = FUN_805a09a8(param_1,0x462,param_2,iVar3);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_48[iVar3]);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x463,param_2,iVar3);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_30[iVar3]);
    iVar3 = iVar3 + 1;
    if (iVar2 < 0) break;
    if (4 < iVar3) {
      return 0;
    }
  }
  return iVar2;
}


/* 0x802bf3d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802bf3d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;

  if (_DAT_8091d464 != 3) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x460,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x460,&local_20,0x79b,param_3);
    uVar1 = FUN_805a09a8(param_1,0x460,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x53c,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_1c);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x53c,&local_1c,0x7b7,param_4);
    uVar1 = FUN_805a09a8(param_1,0x53c,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_1c);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x802bf534 */

int FUN_802bf534(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_805a09a8(param_1,0x462,param_2,0);
  iVar2 = FUN_8059f32c(param_1,uVar1,0x20e);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x462,param_2,1);
    iVar2 = FUN_8059f32c(param_1,uVar1,0xea);
    iVar3 = 2;
    if (-1 < iVar2) {
      do {
        uVar1 = FUN_805a09a8(param_1,0x462,param_2,iVar3);
        iVar2 = FUN_8059f32c(param_1,uVar1,0x1fff);
        iVar3 = iVar3 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
      } while (iVar3 < 8);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x802bf5f8 */

int FUN_802bf5f8(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  int local_38 [4];

  uVar7 = *(uint *)(param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1131c));
  if (((int)param_4 < 1) ||
     (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) < (int)param_4)) {
    FUN_800ee044(s_Assertion_failed__num_cos_>_0____8081799f + 1);
  }
  iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3e88) -
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x344) + 0xc);
  if (param_5 == 0) {
    puVar10 = &DAT_80817a4c;
  }
  else {
    puVar10 = &DAT_80817a48;
  }
  FUN_8055d918(0x10000,s_soc_hercules_mmu_limits_config__u_808179fc,param_1,
               *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,param_3,param_4,puVar10);
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14)) {
    bVar1 = 0 < (int)param_4;
    do {
      if (bVar1) {
        uVar2 = FUN_805a09a8(param_1,0x752,param_2,iVar6);
        uVar9 = uVar7;
        if ((param_5 != 0) && (uVar9 = uVar7 / param_4, param_4 == 0)) {
          trap(0x1c00);
        }
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x752,param_2,iVar6);
        uVar9 = 0;
      }
      iVar3 = FUN_8059f32c(param_1,uVar2,uVar9);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar6 = iVar6 + 1;
      bVar1 = iVar6 < (int)param_4;
    } while (iVar6 < *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14));
  }
  if (param_5 == 0) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar9 = *(uint *)(*piVar5 + 0x5e0);
        (-1 < (int)uVar9 && ((int)uVar9 <= *(int *)(*piVar5 + 0x5e4))); uVar9 = uVar9 + 1) {
      uVar4 = uVar9;
      if ((int)uVar9 < 0) {
        uVar4 = uVar9 + 0x1f;
      }
      if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) &&
         (uVar9 != param_2)) {
        uVar2 = FUN_805a09a8(param_1,0x775,param_2,uVar9);
        iVar6 = FUN_8059f32c(param_1,uVar2,iVar8);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar2 = FUN_805a09a8(param_1,0x755,param_2,uVar9);
        iVar6 = FUN_8059f32c(param_1,uVar2,uVar7);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
    }
  }
  else {
    if ((int)param_3 < 1) {
      FUN_800ee044(s_Assertion_failed__num_ports_>_0__80817a54);
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar9 = *(uint *)(*piVar5 + 0x5e0);
        (-1 < (int)uVar9 && ((int)uVar9 <= *(int *)(*piVar5 + 0x5e4))); uVar9 = uVar9 + 1) {
      uVar4 = uVar9;
      if ((int)uVar9 < 0) {
        uVar4 = uVar9 + 0x1f;
      }
      if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) &&
         (uVar9 != param_2)) {
        uVar2 = FUN_805a09a8(param_1,0x775,param_2,uVar9);
        if (param_3 == 0) {
          trap(0x1c00);
        }
        if ((param_3 == 0xffffffff) && (iVar8 == -0x80000000)) {
          trap(0x1800);
        }
        if (param_4 == 0) {
          trap(0x1c00);
        }
        if ((param_4 == 0xffffffff) && (iVar8 / (int)param_3 == -0x80000000)) {
          trap(0x1800);
        }
        iVar6 = FUN_8059f32c(param_1,uVar2,(iVar8 / (int)param_3) / (int)param_4);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar2 = FUN_805a09a8(param_1,0x755,param_2,uVar9);
        if (param_3 == 0) {
          trap(0x1c00);
        }
        iVar6 = FUN_8059f32c(param_1,uVar2,uVar7 / param_3);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
    }
  }
  uVar7 = param_2;
  if ((int)param_2 < 0) {
    uVar7 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar7 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    uVar2 = FUN_805a09a8(param_1,0x544,param_2,0);
    iVar6 = FUN_8059ef3c(param_1,uVar2,local_38);
    iVar8 = local_38[0];
    if (iVar6 < 0) {
      return iVar6;
    }
    FUN_805a0204(param_1,0x544,local_38,0x9c4,param_5 != 0);
    if (local_38[0] != iVar8) {
      uVar2 = FUN_805a09a8(param_1,0x544,param_2,0);
      iVar8 = FUN_8059f32c(param_1,uVar2,local_38[0]);
      if (iVar8 < 0) {
        return iVar8;
      }
    }
  }
  return 0;
}


/* 0x802bfb28 */

undefined4 FUN_802bfb28(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    FUN_800ee044(s_Assertion_failed__0__file_hp56xx_80817ac8,param_2,param_3 != 0);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802bff28();
  }
  return uVar1;
}


/* 0x802bfb94 */

undefined4 FUN_802bfb94(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10 [2];

  uVar1 = FUN_805a09a8(param_1,0x4bf,param_2,0);
  FUN_8059ef3c(param_1,uVar1,local_10);
  return local_10[0];
}


/* 0x802bfbdc */

undefined4 FUN_802bfbdc(int param_1)

{
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0) {
    FUN_804610a8();
  }
  return 0;
}


/* 0x802bfc28 */

undefined4 FUN_802bfc28(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_68 [96];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    FUN_804799f0(param_1,auStack_68);
    FUN_804610a8(param_1);
    FUN_80460c18(param_1,4);
    FUN_80461210(param_1,0,1);
    FUN_80461210(param_1,1,0);
    FUN_80461210(param_1,2,0);
    FUN_80461210(param_1,3,1);
    FUN_80461210(param_1,4,2);
    FUN_80461210(param_1,5,2);
    FUN_80461210(param_1,6,3);
    FUN_80461210(param_1,7,3);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802bfbdc();
  }
  return uVar1;
}


/* 0x802bfd28 */

undefined4 FUN_802bfd28(void)

{
  return 0;
}


/* 0x802bfd3c */

int FUN_802bfd3c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_80 [56];
  uint local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  FUN_804799f0(param_1,auStack_80);
  uVar4 = 0;
  do {
    uVar3 = uVar4;
    if ((int)uVar4 < 0) {
      uVar3 = uVar4 + 0x1f;
    }
    if ((local_48[(int)uVar3 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      uVar1 = FUN_805a09a8(param_1,0x4c1,uVar4,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x4c1,&local_30,0x1c5,0x17ff);
      uVar1 = FUN_805a09a8(param_1,0x4c1,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = FUN_805a09a8(param_1,0x4c5,uVar4,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_2c);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x4c5,&local_2c,0x409,0x17ff);
      uVar1 = FUN_805a09a8(param_1,0x4c5,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_2c);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = FUN_805a09a8(param_1,0x4ca,uVar4,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x4ca,local_28,0xcc6,0x400);
      uVar1 = FUN_805a09a8(param_1,0x4ca,uVar4,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_28[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x3f < (int)uVar4) {
      return 0;
    }
  } while( true );
}


/* 0x802bff28 */

uint FUN_802bff28(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  if (param_3 == 0) {
    uVar4 = 0x17ff;
    uVar5 = 0x400;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar3 = ((int)uVar2 >> 5) * 4;
    if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1)
         == 0) &&
       ((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1)
        == 0)) {
      uVar4 = 0x30;
      uVar5 = 0x30;
    }
    else {
      uVar4 = 0x40;
      uVar5 = 0x40;
    }
  }
  uVar1 = FUN_805a09a8(param_1,0x4c1,param_2,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x4c1,&local_28,0x1c5,uVar4);
    uVar4 = FUN_805a09a8(param_1,0x4c1,param_2,0);
    uVar2 = FUN_8059f32c(param_1,uVar4,local_28);
    if (-1 < (int)uVar2) {
      uVar4 = FUN_805a09a8(param_1,0x4c5,param_2,0);
      uVar2 = FUN_8059ef3c(param_1,uVar4,&local_24);
      if (-1 < (int)uVar2) {
        FUN_805a0204(param_1,0x4c5,&local_24,0x409,0x17ff);
        uVar4 = FUN_805a09a8(param_1,0x4c5,param_2,0);
        uVar2 = FUN_8059f32c(param_1,uVar4,local_24);
        if (-1 < (int)uVar2) {
          uVar4 = FUN_805a09a8(param_1,0x4ca,param_2,0);
          uVar2 = FUN_8059ef3c(param_1,uVar4,local_20);
          if (-1 < (int)uVar2) {
            FUN_805a0204(param_1,0x4ca,local_20,0xcc6,uVar5);
            uVar4 = FUN_805a09a8(param_1,0x4ca,param_2,0);
            uVar2 = FUN_8059f32c(param_1,uVar4,local_20[0]);
            uVar2 = (int)uVar2 >> 0x1f & uVar2;
          }
        }
      }
    }
  }
  return uVar2;
}

