/* Ghidra pseudocode, grouped by entry address. */

/* 0x80121138 */

void FUN_80121138(undefined4 param_1,undefined4 param_2)

{
  short sVar2;
  char cVar3;
  int iVar1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [2];
  undefined2 local_1a;
  int local_18 [2];

  FUN_8011eb74(param_1,auStack_20);
  FUN_805f3c44(param_2,&DAT_807341bc,auStack_1c);
  sVar2 = FUN_800addbc(local_1a);
  if ((((sVar2 != 0) && (cVar3 = FUN_8015b840(3,0), cVar3 != '\0')) &&
      (iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,param_2,local_18), iVar1 != 0)) &&
     (local_18[0] == 2)) {
    FUN_80121734(param_1,&DAT_80690a38,param_2,0,0);
  }
  return;
}


/* 0x801211f4 */

void FUN_801211f4(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint *puVar9;
  int iVar10;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 auStack_88 [3];
  undefined1 local_85;
  undefined1 auStack_84 [3];
  undefined1 local_81;
  undefined1 auStack_80 [3];
  undefined1 local_7d;
  undefined1 auStack_7c [3];
  undefined1 local_79;
  undefined1 auStack_78 [3];
  undefined1 local_75;
  undefined1 auStack_74 [3];
  undefined1 local_71;
  undefined4 local_70;
  int local_6c;
  undefined2 local_68 [2];
  undefined1 auStack_64 [4];
  undefined4 local_60 [2];
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [8];
  undefined4 local_3c;
  undefined4 local_34;
  int local_2c;

  bVar2 = false;
  iVar10 = 0;
  local_2c = 0;
  local_3c = param_1;
  local_34 = param_3;
  iVar3 = FUN_8011eb74(param_1,&local_70);
  puVar9 = param_2;
  iVar4 = param_4;
  do {
    bVar1 = false;
    if (((iVar3 == 0) || (*(short *)(iVar3 + 0x100) == 0)) && (puVar9[3] != 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      if (param_2 == (uint *)&DAT_8068ef10) {
        iVar4 = FUN_805f3c44(param_4,s__ld__ld_80734204,auStack_48,auStack_44);
        FUN_805f2cf0(auStack_58,&DAT_8073420c,*(undefined4 *)(auStack_58 + iVar4 * 4 + 0xc));
        uVar7 = FUN_8017411c(&DAT_806858f8,s_VLAN_ID__s_80747058);
        FUN_8014e250(uVar7,auStack_58);
        FUN_80121138(local_3c,auStack_58);
      }
      return;
    }
    if (param_4 != 0) {
      bVar1 = false;
      if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
         ((char *)puVar9[3] == s_NAME___s__8074702c)) {
        bVar1 = true;
      }
      else if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
              ((char *)puVar9[3] == s_JUMBO__s_80747818)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = FUN_805e50d0(param_4,0x2e);
        iVar4 = iVar4 + 1;
      }
      if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
         (iVar5 = thunk_FUN_805e5124(puVar9[3],&DAT_807341c0), iVar5 == 0)) {
        iVar4 = param_4;
      }
    }
    iVar5 = FUN_8011ef44(puVar9);
    if (iVar5 != 0) {
      bVar2 = true;
    }
    iVar6 = FUN_8011edf8(puVar9);
    if ((iVar6 != 0) && (param_5 == 0 || iVar5 != 0)) {
      if (((bool)(bVar2 & iVar5 == 0)) && (bVar2 = false, iVar10 != 0)) {
        FUN_805f2cb4(local_70,&DAT_807341c4);
      }
      FUN_805f2cb4(local_70,&DAT_807341c8);
      if (param_2 == (uint *)0x80690420) {
        if ((*puVar9 & 0xf0) != 0x10) {
          if (((undefined1 *)puVar9[4] == &DAT_8098fc40) && (local_2c != 0)) {
            iVar5 = FUN_8011eea0(puVar9,1);
            FUN_805f3c44(param_4,s__d__d__d__d__d_807341e8,&local_6c,auStack_88,auStack_84,
                         auStack_80,auStack_7c);
            if (local_6c - 0x61U < 0xffe) {
              uVar8 = FUN_800adb08();
              iVar6 = FUN_8030a130(&local_90,local_68,auStack_64,&local_90,0,uVar8,1,1);
              if (iVar6 != 0) {
                uVar7 = FUN_8016ede4(&DAT_8098fc40,local_68[0]);
                iVar6 = FUN_805f2cb4(local_70,&DAT_807341f8,uVar7);
                iVar5 = iVar5 - iVar6;
              }
            }
            if (iVar5 < 1) {
              iVar10 = iVar10 + 1;
            }
            else {
              do {
                iVar5 = iVar5 + -1;
                FUN_805f2cb4(local_70,&DAT_807341fc);
              } while (0 < iVar5);
              iVar10 = iVar10 + 1;
            }
            goto LAB_801215c8;
          }
          goto LAB_801215ac;
        }
        iVar5 = FUN_8011eea0(puVar9,1);
        uVar7 = FUN_80156bc8(iVar3,puVar9,local_34,param_4);
        iVar6 = FUN_805f2cb4(local_70,&DAT_807341cc,uVar7);
        for (iVar5 = iVar5 - iVar6; 0 < iVar5; iVar5 = iVar5 + -1) {
          FUN_805f2cb4(local_70,&DAT_807341d0);
        }
        iVar5 = FUN_805f3c44(uVar7,s__2x_2x_2x__2x_2x_2x_807341d4,auStack_88,auStack_84,auStack_80,
                             auStack_7c,auStack_78,auStack_74);
        local_90 = local_85;
        local_8f = local_81;
        local_8e = local_7d;
        local_8d = local_79;
        local_8c = local_75;
        local_8b = local_71;
        if (iVar5 == 6) {
          local_2c = 1;
        }
      }
      else {
LAB_801215ac:
        FUN_8011f738(local_3c,puVar9,local_34,iVar4,1);
      }
      iVar10 = iVar10 + 1;
    }
LAB_801215c8:
    bVar1 = false;
    if (((*puVar9 & 0x8000) != 0) && (puVar9[9] != 0)) {
      bVar1 = puVar9[4] != 0;
    }
    if (bVar1) {
      if (((bVar2) && (bVar2 = false, iVar10 != 0)) && (puVar9[9] != 0x80691360)) {
        FUN_805f2cb4(local_70,&DAT_80734200);
      }
      iVar5 = FUN_80155f04(iVar3,puVar9,local_34,iVar4,local_60);
      if (iVar5 == 0) {
        puVar9 = puVar9 + 0xd;
      }
      else {
        iVar5 = FUN_8012f6ac(puVar9[9],local_60[0]);
        if (iVar5 != 0) {
          FUN_801211f4(local_3c,iVar5,local_34,param_4,param_5);
        }
        puVar9 = puVar9 + 0xd;
      }
    }
    else {
      puVar9 = puVar9 + 0xd;
    }
  } while( true );
}


/* 0x80121734 */

void FUN_80121734(undefined4 param_1,uint *param_2,char *param_3,char *param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar6;
  int iVar4;
  undefined1 *puVar5;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  char *pcVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  char local_168 [4];
  undefined1 auStack_164 [76];
  int local_118 [6];
  undefined4 local_100;
  uint *local_fc;
  int local_f8;
  undefined1 auStack_f4 [4];
  undefined4 local_f0;
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [8];
  int local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [4];
  undefined4 local_d4;
  undefined *local_d0;
  char *local_cc;
  undefined2 local_c2;
  undefined4 local_a0;
  undefined *local_9c;
  int local_70;
  uint local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60 [3];
  char *local_54;
  char *local_4c;
  int local_44;
  int local_3c;
  int local_34;
  undefined1 *local_2c;

  iVar12 = 0;
  iVar13 = 1;
  local_44 = 0;
  local_54 = param_3;
  local_4c = param_4;
  local_34 = FUN_8011eb74(param_1,&local_100);
  FUN_8011eb00(local_34,&local_fc,&local_f8,auStack_f4);
  uVar7 = 0;
  puVar11 = local_fc;
  do {
    *puVar11 = 0;
    uVar7 = uVar7 + 1;
    puVar11 = puVar11 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar11 = local_fc;
  do {
    uVar7 = uVar7 + 1;
    *puVar11 = ~*puVar11;
    puVar11 = puVar11 + 1;
  } while (uVar7 < 3);
  do {
    if ((*param_2 & 0x20) != 0) {
      iVar9 = 0;
      if (iVar13 < 0x41) {
        pcVar10 = local_168;
        do {
          iVar3 = FUN_80153a7c(iVar13);
          if (iVar3 != 0) {
            *(int *)(pcVar10 + 0x50) = iVar13;
            pcVar10 = pcVar10 + 4;
            iVar9 = iVar9 + 1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar9 < 4 && iVar13 < 0x41);
      }
      local_118[iVar9] = -1;
    }
    FUN_805f2cb4(local_100,&DAT_80734210);
    if ((*param_2 & 0x20) == 0) {
      if (param_2 != (uint *)&DAT_80690a38) {
        iVar9 = FUN_8011f158(param_2[0xb]);
        if (iVar9 != 0) {
          FUN_8011f20c(param_1,param_2[0xb],0,param_5);
          FUN_805f2cb4(local_100,&DAT_80734214);
        }
        FUN_8011f4b4(param_1,param_2[0xb],0,param_5);
        goto LAB_80121994;
      }
    }
    else {
      puVar11 = (uint *)param_2[0xb];
      FUN_8011f4b4(param_1,param_2[0xb],local_118[0],param_5);
      uVar7 = *puVar11;
      while ((uVar7 & 0x20000) != 0) {
        puVar11 = puVar11 + 0xd;
        uVar7 = *puVar11;
      }
      iVar9 = 4;
      iVar3 = local_118[1];
      while (0 < iVar3) {
        FUN_8011f4b4(param_1,puVar11,*(undefined4 *)((int)local_118 + iVar9),param_5);
        iVar3 = *(int *)((int)local_118 + iVar9 + 4);
        iVar9 = iVar9 + 4;
      }
LAB_80121994:
      if (param_2 != (uint *)&DAT_80690a38) {
        FUN_805f2cb4(local_100,&DAT_80734218);
      }
    }
    if ((*param_2 & 0x20) == 0) {
      if (param_2 != (uint *)&DAT_80690a38) {
        FUN_8011efb8(param_1,param_2[0xb],param_5);
        puVar8 = &DAT_80734220;
        goto LAB_80121a7c;
      }
    }
    else {
      puVar11 = (uint *)param_2[0xb];
      FUN_8011efb8(param_1,param_2[0xb],param_5);
      uVar7 = *puVar11;
      while ((uVar7 & 0x20000) != 0) {
        puVar11 = puVar11 + 0xd;
        uVar7 = *puVar11;
      }
      puVar5 = auStack_164;
      iVar9 = local_118[1];
      while (0 < iVar9) {
        FUN_8011efb8(param_1,puVar11,param_5);
        iVar9 = *(int *)(puVar5 + 0x54);
        puVar5 = puVar5 + 4;
      }
      puVar8 = &DAT_8073421c;
LAB_80121a7c:
      FUN_805f2cb4(local_100,puVar8);
    }
    if (((*param_2 & 0x10) == 0) && (local_54 != (char *)0x0)) {
LAB_80121b30:
      FUN_805e52d0(local_168,local_54);
    }
    else if ((*param_2 & 0x20) == 0) {
      if ((char *)param_2[3] == s_MSTI_PORT_80747b64) goto LAB_80121b30;
      local_168[0] = '\0';
    }
    else if ((local_54 == (char *)0x0) || (*local_54 == '\0')) {
      FUN_805f2cf0(local_168,&DAT_80734230,local_118[0]);
    }
    else {
      FUN_805f3c44(local_54,s__ld__ld_80734224,&local_f0,auStack_ec);
      FUN_805f2cf0(local_168,&DAT_8073422c,local_f0);
    }
    iVar9 = 0;
    if (local_168[0] == '\0') {
      iVar3 = thunk_FUN_805e5124(param_2[3],s_MODULE_INFO_STATS_80734234);
      if (iVar3 == 0) {
        uVar6 = FUN_802ce4e8();
        FUN_805f2cf0(local_168,&DAT_80734248,uVar6);
        local_3c = 0;
      }
      else {
        local_3c = 0;
      }
    }
    else {
      local_3c = FUN_800c97d0(local_168);
    }
    iVar3 = 0;
    if ((local_4c != (char *)0x0) && (iVar3 = 0, *local_4c != '\0')) {
      iVar3 = FUN_800c97d0(local_4c);
    }
    if ((param_2 == (uint *)&DAT_8067d314) || (param_2 == (uint *)&DAT_8067d37c)) {
      FUN_805e52d0(local_168,local_54);
      local_44 = 1;
    }
    if (param_2 == (uint *)&DAT_8067b810) {
      local_e0 = 0;
      local_dc = 0;
      FUN_800ddf1c(&local_e0,&local_dc);
      FUN_805f2cf0(auStack_e8,&DAT_8073424c,local_dc);
      iVar3 = FUN_800c97d0(auStack_e8);
      FUN_805f2cf0(local_168,&DAT_80734250,local_e0 + -1);
    }
    local_2c = auStack_d8;
LAB_80121c58:
    do {
      do {
        bVar1 = false;
        if (((local_34 == 0) || (*(short *)(local_34 + 0x100) == 0)) &&
           (iVar12 = FUN_80155b40(local_34,param_2,local_168), iVar12 != 0)) {
          bVar1 = true;
        }
        if (!bVar1) goto LAB_8012213c;
        iVar4 = thunk_FUN_805e5124(param_2[3],s_VLAN_FDB_80734254);
        if (iVar4 == 0) {
          FUN_805e5050(local_2c,0,0x68);
          local_d4 = 0xd;
          local_d0 = &DAT_80668f1c;
          local_cc = s_VLAN_FDB_80734260;
          local_c2 = 2;
          local_9c = &DAT_807484cc;
          local_a0 = 1;
          local_70 = 0;
          iVar4 = FUN_80155f04(local_34,local_2c,param_2[3],iVar12,&local_70);
          if ((iVar4 != 0) && (local_70 == 4)) goto LAB_80121c58;
        }
        if (iVar12 != 0) {
          iVar9 = FUN_800c97d0(iVar12);
        }
        if (((local_3c != 0 && iVar9 != 0) && (iVar4 = FUN_800cb060(local_3c,iVar9), iVar4 != 0)) ||
           ((iVar3 != 0 && iVar9 != 0 && (iVar4 = FUN_800cad54(iVar9,iVar3), 0 < iVar4))))
        goto LAB_8012213c;
        if (iVar9 != 0) {
          FUN_800c4d50(iVar9);
          iVar9 = 0;
        }
        if (iVar12 != 0) {
          if (param_2 == (uint *)0x8067beb0) {
            puVar8 = &DAT_8073426c;
          }
          else if (param_2 == (uint *)&DAT_80687880) {
            puVar8 = &DAT_80734274;
          }
          else if (((param_2 == (uint *)&DAT_80688fd4) || (param_2 == (uint *)&DAT_80689244)) ||
                  (param_2 == (uint *)&DAT_806894b4)) {
            puVar8 = &DAT_8073427c;
          }
          else {
            if (((param_2 != (uint *)&DAT_80689a04) && (param_2 != (uint *)&DAT_80689c74)) &&
               ((param_2 != (uint *)&DAT_80689ee4 && (param_2 != (uint *)0x8068a084)))) {
              FUN_805f3c44(iVar12,s__ld__ld_8073428c,&local_6c,&local_6c);
              goto LAB_80121e90;
            }
            puVar8 = &DAT_80734284;
          }
          FUN_805f3c44(iVar12,puVar8,&local_6c);
        }
LAB_80121e90:
        bVar1 = false;
        if ((*param_2 & 0x10) != 0) {
          if ((local_fc == (uint *)0x0) || (local_6c == 0 || 0x60 < local_6c)) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_fc[local_6c - 1 >> 5] & 1 << (local_6c - 1 & 0x1f);
          }
          if (uVar7 == 0) {
            bVar1 = true;
          }
        }
      } while (bVar1);
      bVar1 = false;
      if ((*param_2 & 0x10) != 0) {
        if ((local_f8 == 0) || (local_6c == 0 || 0x60 < local_6c)) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)((local_6c - 1 >> 5) * 4 + local_f8) & 1 << (local_6c - 1 & 0x1f);
        }
        if (uVar7 == 0) {
          bVar1 = true;
        }
      }
    } while (bVar1);
    if (param_2 == (uint *)&DAT_8068316c) {
      local_68 = 0;
      iVar4 = FUN_8017411c(uRam80683198,s_ACTION__s_80747700);
      if (((iVar4 != 0) &&
          (iVar4 = FUN_80155f04(local_34,iVar4,s_FAULT_FINDER_8074684c,iVar12,&local_68), iVar4 != 0
          )) && (local_68 == 1)) goto LAB_80121c58;
    }
    if (param_2 == (uint *)&DAT_80690a38) {
      FUN_805f2cb4(local_100,&DAT_80734294);
    }
    FUN_801211f4(param_1,param_2[0xb],param_2[3],iVar12,param_5);
    if ((*param_2 & 0x20) != 0) {
      puVar11 = (uint *)param_2[0xb];
      FUN_805f3c44(iVar12,s__ld__ld_80734298,&local_64,local_60);
      uVar7 = *puVar11;
      while ((uVar7 & 0x20000) != 0) {
        puVar11 = puVar11 + 0xd;
        uVar7 = *puVar11;
      }
      puVar5 = auStack_164;
      if (0 < local_118[1]) {
        iVar4 = 4;
        do {
          FUN_805f2cf0(iVar12,s__ld__ld_807342a0,*(undefined4 *)(puVar5 + 0x50),local_60[0]);
          FUN_801211f4(param_1,puVar11,param_2[3],iVar12,param_5);
          iVar2 = iVar4 + 4;
          puVar5 = auStack_164 + iVar4;
          iVar4 = iVar4 + 4;
        } while (0 < *(int *)((int)local_118 + iVar2));
      }
      FUN_805f2cf0(iVar12,s__ld__ld_807342a8,local_64,local_60[0]);
    }
    if ((param_2 == (uint *)&DAT_80690a38) ||
       (iVar4 = FUN_805f2cb4(local_100,&DAT_807342b0), iVar4 != -1)) goto LAB_80121c58;
LAB_8012213c:
    if (local_3c != 0) {
      FUN_800c4d50(local_3c);
    }
    if (iVar9 != 0) {
      FUN_800c4d50(iVar9);
    }
    if (iVar3 != 0) {
      FUN_800c4d50(iVar3);
    }
    if (((*param_2 & 0x20) == 0) || (local_44 != 0)) {
      return;
    }
    while( true ) {
      if (0x40 < iVar13) {
        return;
      }
      iVar9 = FUN_80153a7c(iVar13);
      if (iVar9 != 0) break;
      iVar13 = iVar13 + 1;
    }
    FUN_805f2cb4(local_100,&DAT_807342b4);
    FUN_805f2cb4(local_100,s__________________________________807342b8);
    FUN_805f2cb4(local_100,&DAT_80734308);
  } while( true );
}


/* 0x801221ec */

void FUN_801221ec(undefined4 param_1,uint *param_2,undefined4 param_3,char *param_4,int param_5)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  char *pcVar9;
  int iVar10;
  undefined4 local_f0;
  uint *local_ec;
  undefined1 auStack_e8 [4];
  undefined4 *local_e4;
  uint local_e0 [2];
  char local_d8 [80];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint auStack_78 [2];
  undefined *local_70;
  uint local_40 [3];
  char *local_34;
  char *local_2c;

  iVar10 = 0;
  local_34 = param_4;
  iVar3 = FUN_8011eb74(param_1,&local_f0);
  FUN_8011eb00(iVar3,&local_ec,auStack_e8,&local_e4);
  uVar7 = 0;
  puVar5 = local_ec;
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  do {
    uVar7 = uVar7 + 1;
    *local_ec = ~*local_ec;
    local_ec = local_ec + 1;
  } while (uVar7 < 3);
  local_2c = local_d8;
  puVar5 = param_2;
LAB_801222a0:
  bVar2 = false;
  if (((iVar3 == 0) || (*(short *)(iVar3 + 0x100) == 0)) && (puVar5[3] != 0)) {
    bVar2 = true;
  }
  if (!bVar2) {
    return;
  }
  if (local_34 != (char *)0x0) {
    bVar2 = false;
    if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
       ((char *)puVar5[3] == s_NAME___s__8074702c)) {
      bVar2 = true;
    }
    else if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
            ((char *)puVar5[3] == s_JUMBO__s_80747818)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar4 = FUN_805e50d0(local_34,0x2e);
      param_4 = (char *)(iVar4 + 1);
    }
    if (((param_2 == (uint *)&DAT_8067cdc4) || (param_2 == (uint *)&DAT_8067ced0)) &&
       (iVar4 = thunk_FUN_805e5124(puVar5[3],&DAT_8073430c), iVar4 == 0)) {
      param_4 = local_34;
    }
  }
  iVar4 = FUN_8011edf8(puVar5);
  if (iVar4 == 0) {
    bVar2 = false;
    if (((*puVar5 & 0x8000) != 0) && (puVar5[4] != 0)) {
      bVar2 = puVar5[9] != 0;
    }
    if (bVar2) {
      iVar4 = FUN_80155f04(iVar3,puVar5,param_3,param_4,local_e0);
      if (iVar4 == 0) {
        local_e0[0] = puVar5[10];
      }
      iVar4 = FUN_8012f6ac(puVar5[9],local_e0[0]);
      if (iVar4 != 0) {
        if (*(short *)(iVar4 + 0x14) != -1) {
          FUN_805f2cb4(local_f0,&DAT_80734310);
        }
        FUN_801227fc(param_1,iVar4,param_3,local_34);
      }
    }
    bVar2 = false;
    iVar4 = thunk_FUN_805e5124(puVar5[3],s_TF_PORT_MASK__s_80747724);
    if (iVar4 == 0) {
      bVar2 = true;
    }
    else {
      iVar4 = thunk_FUN_805e5124(puVar5[3],s_MONITORED_PORT_MASK__s_807467ec);
      if (iVar4 == 0) {
        bVar2 = true;
      }
    }
    uVar7 = 0;
    if (bVar2) {
      puVar6 = local_e4;
      do {
        *puVar6 = 0;
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar7 < 3);
      FUN_801569f4(iVar3,puVar5,param_3,param_4,local_e4);
      puVar5 = puVar5 + 0xd;
      goto LAB_801222a0;
    }
  }
  else {
    if ((*puVar5 & 4) != 0) {
      if (*(char *)puVar5[6] == '*') {
        if (param_4 == (char *)0x0) {
          local_d8[0] = '\0';
        }
        else if (*param_4 == '\0') {
          local_d8[0] = '\0';
        }
        else {
          FUN_805e52d0(local_d8,param_4);
        }
        FUN_805f2cb4(local_f0,&DAT_80734314);
        FUN_80121734(param_1,puVar5,local_34,0,0);
        return;
      }
      puVar5 = puVar5 + 0xd;
      goto LAB_801222a0;
    }
    if ((int)((uint)*(ushort *)((int)puVar5 + 0x16) << 0x10) < 0) {
      puVar5 = puVar5 + 0xd;
      goto LAB_801222a0;
    }
    if (iVar10 < *(short *)(puVar5 + 5)) {
      sVar1 = *(short *)(puVar5 + 5);
      for (; param_5 = 0, iVar10 < sVar1; iVar10 = iVar10 + 1) {
        FUN_805f2cb4(local_f0,&DAT_80734318);
        sVar1 = *(short *)(puVar5 + 5);
      }
    }
    sVar1 = *(short *)((int)puVar5 + 0x16);
    for (; param_5 < sVar1; param_5 = param_5 + 1) {
      FUN_805f2cb4(local_f0,&DAT_8073431c);
      sVar1 = *(short *)((int)puVar5 + 0x16);
    }
    sVar1 = *(short *)((int)puVar5 + 0x16);
    if (((char *)puVar5[3] == s_GATEWAY__s_80747cb4) &&
       (((param_2 == (uint *)0x8068fe48 || (param_2 == (uint *)0x8068fd10)) ||
        (param_2 == (uint *)&DAT_8068ff80)))) {
      FUN_805e5050(local_2c,0,0x40);
      iVar10 = FUN_80155b40(iVar3,&DAT_8069145c,local_2c);
      if (((iVar10 == 0) ||
          (iVar10 = FUN_805f3c44(local_2c,s__d__d__d__d_80734320,&local_88,&local_84,&local_80,
                                 &local_7c), iVar10 != 4)) ||
         (((local_88 != 0 || local_84 != 0) || local_80 != 0) || local_7c != 0)) goto LAB_80122704;
      puVar8 = auStack_78;
      FUN_805e4eb0(puVar8,puVar5,0x34);
      auStack_78[1] = 0xb;
      local_70 = &DAT_806663d4;
      pcVar9 = local_2c;
    }
    else {
LAB_80122704:
      puVar8 = puVar5;
      pcVar9 = param_4;
    }
    param_5 = FUN_8011f738(param_1,puVar8,param_3,pcVar9,0);
    param_5 = sVar1 + param_5;
    iVar10 = (int)*(short *)(puVar5 + 5);
    if (puVar5[9] == 0) goto LAB_801227c0;
    iVar4 = FUN_80155f04(iVar3,puVar5,param_3,param_4,local_40);
    if (iVar4 == 0) {
      local_40[0] = puVar5[10];
    }
    iVar4 = FUN_8012f6ac(puVar5[9],local_40[0]);
    if (iVar4 == 0) {
      puVar5 = puVar5 + 0xd;
      goto LAB_801222a0;
    }
    if (*(short *)(iVar4 + 0x14) != -1) {
      param_5 = 0;
      FUN_805f2cb4(local_f0,&DAT_8073432c);
    }
    FUN_801221ec(param_1,iVar4,param_3,local_34,param_5);
  }
LAB_801227c0:
  puVar5 = puVar5 + 0xd;
  goto LAB_801222a0;
}


/* 0x801227fc */

void FUN_801227fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20 [8];

  FUN_8011eb74(param_1,auStack_20);
  FUN_801221ec(param_1,param_2,param_3,param_4,0);
  return;
}


/* 0x80122864 */

int FUN_80122864(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_80 [80];
  undefined4 local_30 [2];

  iVar6 = 0;
  iVar5 = 0;
  iVar2 = FUN_8011eb74(param_1,local_30);
  FUN_805e52d0(auStack_80,param_4);
  while( true ) {
    bVar1 = false;
    if (((iVar2 == 0) || (*(short *)(iVar2 + 0x100) == 0)) &&
       (iVar5 = FUN_80155b40(iVar2,param_2,auStack_80), iVar5 != 0)) {
      bVar1 = true;
    }
    if (!bVar1) break;
    uVar3 = FUN_805e5490(param_4);
    iVar4 = FUN_805e5520(iVar5,param_4,uVar3);
    if (iVar4 != 0) {
      return iVar6;
    }
    if (param_3 != 0) {
      iVar4 = FUN_805f2cb4(local_30[0],&DAT_80734330);
      if (iVar4 < 0) {
        return iVar6;
      }
      FUN_805f2cb4(local_30[0],s__________________________________80734334);
      FUN_805f2cb4(local_30[0],&DAT_80734384);
    }
    iVar6 = iVar6 + 1;
    param_3 = 1;
    FUN_801227fc(param_1,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0xc),iVar5);
  }
  return iVar6;
}


/* 0x801229b4 */

int FUN_801229b4(undefined4 param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_80 [80];
  undefined4 local_30;
  short local_2c;
  short local_2a;

  iVar5 = 0;
  iVar4 = 0;
  iVar2 = FUN_8011eb74(param_1,&local_30);
  FUN_805f3c44(param_4,&DAT_80734388,&local_2c);
  FUN_805e52d0(auStack_80,param_4);
  while( true ) {
    bVar1 = false;
    if (((iVar2 == 0) || (*(short *)(iVar2 + 0x100) == 0)) &&
       (iVar4 = FUN_80155b40(iVar2,param_2,auStack_80), iVar4 != 0)) {
      bVar1 = true;
    }
    if (!bVar1) break;
    if ((*param_4 != '\0') && (FUN_805f3c44(iVar4,&DAT_8073438c,&local_2a), local_2c != local_2a)) {
      return iVar5;
    }
    if (param_3 != 0) {
      iVar3 = FUN_805f2cb4(local_30,&DAT_80734390);
      if (iVar3 < 0) {
        return iVar5;
      }
      FUN_805f2cb4(local_30,s__________________________________80734394);
      FUN_805f2cb4(local_30,&DAT_807343e4);
    }
    iVar5 = iVar5 + 1;
    param_3 = 1;
    FUN_801227fc(param_1,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0xc),iVar4);
  }
  return iVar5;
}


/* 0x80122b24 */

void FUN_80122b24(void)

{
  FUN_80122864();
  return;
}


/* 0x80122b4c */

bool FUN_80122b4c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_68 [80];
  undefined1 auStack_18 [8];

  uVar1 = FUN_8011eb74(param_1,auStack_18);
  FUN_805e5570(auStack_68,param_3,0x4f);
  iVar2 = FUN_80155a5c(uVar1,param_2,auStack_68);
  if (iVar2 != 0) {
    FUN_801227fc(param_1,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0xc),auStack_68);
  }
  return iVar2 != 0;
}


/* 0x80122bd4 */

void FUN_80122bd4(undefined4 param_1,uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  uint *local_108;
  undefined1 auStack_104 [4];
  undefined1 local_100 [80];
  undefined1 auStack_b0 [79];
  char acStack_61 [41];
  undefined4 local_38 [4];

  uVar2 = FUN_8011eb74(param_1,&local_110);
  FUN_8011eb00(uVar2,auStack_10c,&local_108,auStack_104);
  uVar7 = 0;
  puVar6 = local_108;
  do {
    *puVar6 = 0;
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar6 = local_108;
  do {
    uVar7 = uVar7 + 1;
    *puVar6 = ~*puVar6;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  if ((int)param_2[10] < 2) {
    uVar7 = param_2[0xb];
    uVar8 = param_2[3];
    puVar4 = (undefined *)0x0;
  }
  else {
    if ((*param_2 & 0x10) != 0) {
      FUN_80121734(param_1,param_2,0,0,0);
      return;
    }
    bVar1 = false;
    if ((*param_2 & 0x40) == 0) {
      FUN_80121734(param_1,param_2,0,0,1);
      FUN_80122b24(param_1,param_2,1);
      return;
    }
    local_100[0] = 0;
    iVar3 = FUN_80155b40(uVar2,param_2,local_100);
    if ((iVar3 == 0) || (iVar3 = FUN_80155b40(uVar2,param_2,iVar3), iVar3 == 0)) {
      bVar1 = true;
    }
    if (!bVar1) {
      pcVar9 = acStack_61 + 1;
      FUN_805e52d0(pcVar9,param_2[6]);
      iVar3 = FUN_805e5490(pcVar9);
      pcVar9 = pcVar9 + iVar3 + -1;
      if (*pcVar9 == '.') {
        do {
          *pcVar9 = '\0';
          pcVar9 = pcVar9 + -1;
        } while (*pcVar9 == '.');
      }
      FUN_80121734(param_1,param_2,0,0,1);
      local_100[0] = 0;
      while( true ) {
        iVar3 = FUN_80155b40(uVar2,param_2,local_100);
        if (iVar3 == 0) {
          return;
        }
        iVar5 = FUN_805f2cb4(local_110,&DAT_807343f0);
        if (iVar5 < 0) break;
        FUN_805f2cb4(local_110,s__________________________________807343f4);
        iVar5 = FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,iVar3);
        if (iVar5 == 0) {
          FUN_805f2cb4(local_110,&DAT_80734458);
        }
        else {
          FUN_805f2cf0(auStack_b0,s__s____s_80734444,acStack_61 + 1,iVar5);
          FUN_80135840(&DAT_80746770,s_VLAN_ID__s_80747058,iVar3,local_38);
          iVar10 = 0;
          FUN_80133f0c(local_38[0],local_108);
          iVar5 = FUN_805e5490(auStack_b0);
          uVar7 = 0x50U - iVar5 >> 1;
          if (uVar7 != 0) {
            do {
              iVar10 = iVar10 + 1;
              FUN_805f2cb4(local_110,&DAT_8073444c);
            } while (iVar10 < (int)uVar7);
          }
          FUN_805f2cb4(local_110,&DAT_80734450,auStack_b0);
        }
        FUN_801227fc(param_1,param_2[0xb],param_2[3],iVar3);
      }
      return;
    }
    local_100[0] = 0;
    puVar4 = (undefined *)FUN_80155b40(uVar2,param_2,local_100);
    if (puVar4 == (undefined *)0x0) {
      puVar4 = &DAT_807343ec;
    }
    FUN_80133f0c(1,local_108);
    uVar7 = param_2[0xb];
    uVar8 = param_2[3];
  }
  FUN_801227fc(param_1,uVar7,uVar8,puVar4);
  return;
}


/* 0x80122f54 */

void FUN_80122f54(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5d54(0,1);
  FUN_805f5d04(0,1,param_2);
  FUN_801722c8(0,s_sh_running_config_8073445c);
  FUN_805f5d04(0,1,uVar1);
  return;
}


/* 0x80122fb8 */

void FUN_80122fb8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 auStack_18 [2];
  undefined2 local_16;
  undefined2 local_14 [2];

  FUN_805f3c44(param_2,&DAT_80734470,auStack_18);
  if (*(int *)(param_1 + 0x10) == -0x7f96bf28) {
    FUN_801cb544(local_16,&local_20,local_14);
    pcVar3 = s__d__02x_02x_02x__02x_02x_02x_80734474;
  }
  else {
    if (*(int *)(param_1 + 0x10) != -0x7f96bf20) {
      if (*(int *)(param_1 + 0x10) == -0x7f96bf18) {
        uVar1 = FUN_801cb6fc(local_16);
        local_14[0] = (undefined2)uVar1;
        FUN_80408034(param_3,param_4,s__ld__ld_807344b4,(uVar1 & 0xffff) >> 8,uVar1 & 0xff);
        return;
      }
      if (*(int *)(param_1 + 0x10) == -0x7f96bf10) {
        uVar2 = FUN_801cb7a4(local_16);
        puVar4 = &DAT_807344bc;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bf08) {
        uVar2 = FUN_801cb860(local_16);
        puVar4 = &DAT_807344c0;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bee0) {
        uVar2 = FUN_801cb91c(local_16);
        puVar4 = &DAT_807344c4;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bf00) {
        uVar2 = FUN_801cb9d8(local_16);
        puVar4 = &DAT_807344c8;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bef8) {
        uVar2 = FUN_801cba94(local_16);
        puVar4 = &DAT_807344cc;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bef0) {
        uVar2 = FUN_801cbb50(local_16);
        puVar4 = &DAT_807344d0;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bee8) {
        uVar2 = FUN_801cbc0c(local_16);
        puVar4 = &DAT_807344d4;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bed8) {
        uVar2 = FUN_801cbcc8(local_16);
        puVar4 = &DAT_807344d8;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bed0) {
        uVar2 = FUN_801cbd84(local_16);
        puVar4 = &DAT_807344dc;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96bec8) {
        uVar2 = FUN_801cbe40(local_16);
        puVar4 = &DAT_807344e0;
      }
      else {
        if (*(undefined **)(param_1 + 0x10) != &DAT_80694140) {
          return;
        }
        uVar2 = FUN_801cbefc(local_16,&local_20);
        puVar4 = &DAT_807344e4;
      }
      FUN_80408034(param_3,param_4,puVar4,uVar2);
      return;
    }
    FUN_801cb620(local_16,&local_20,local_14);
    pcVar3 = s__d__02x_02x_02x__02x_02x_02x_80734494;
  }
  FUN_80408034(param_3,param_4,pcVar3,local_14[0],local_20,local_1f,local_1e,local_1d,local_1c,
               local_1b);
  return;
}


/* 0x8012336c */

void FUN_8012336c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 auStack_18 [2];
  undefined2 local_16;
  undefined2 local_14 [2];

  FUN_805f3c44(param_2,&DAT_807344e8,auStack_18);
  if (*(int *)(param_1 + 0x10) == -0x7f96bdd8) {
    puVar1 = (undefined *)FUN_801d9894(local_16);
    puVar3 = &DAT_807344ec;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96bdd0) {
    puVar1 = (undefined *)FUN_801d9924(local_16);
    puVar3 = &DAT_807344f0;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96bdc8) {
    puVar1 = (undefined *)FUN_801d99b4(local_16);
    puVar3 = &DAT_807344f4;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96bdc0) {
    puVar1 = (undefined *)FUN_801d9a44(local_16);
    puVar3 = &DAT_807344f8;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96bdb8) {
    puVar1 = (undefined *)FUN_801d9ad4(local_16);
    puVar3 = &DAT_807344fc;
  }
  else {
    if (*(int *)(param_1 + 0x10) != -0x7f96bdb0) {
      if (*(int *)(param_1 + 0x10) == -0x7f96bd98) {
        FUN_801d9fe4(local_16,&local_20,local_14);
        pcVar4 = s__ld__02x_02x_02x__02x_02x_02x_80734504;
      }
      else {
        if (*(int *)(param_1 + 0x10) != -0x7f96bd90) {
          if (*(int *)(param_1 + 0x10) == -0x7f96bd88) {
            puVar1 = (undefined *)FUN_801da13c(local_16);
            puVar3 = &DAT_80734544;
          }
          else {
            if (*(int *)(param_1 + 0x10) == -0x7f96bd80) {
              uVar2 = FUN_801da1bc(local_16);
              local_14[0] = (undefined2)uVar2;
              FUN_80408034(param_3,param_4,s__ld__ld_80734548,uVar2 >> 8 & 0xf0,uVar2 & 0xfff);
              return;
            }
            if (*(int *)(param_1 + 0x10) == -0x7f96bd70) {
              uVar2 = FUN_801da2bc(local_16);
              puVar1 = (&PTR_s_Disabled_806941fc)[(uVar2 & 0xffff) * 2];
              puVar3 = &DAT_80734550;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bda8) {
              puVar1 = (undefined *)FUN_801d9ec4(local_16);
              puVar3 = &DAT_80734554;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bda0) {
              puVar1 = (undefined *)FUN_801d9f54(local_16);
              puVar3 = &DAT_80734558;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bd68) {
              puVar1 = (undefined *)FUN_801d9bf4(local_16);
              puVar3 = &DAT_8073455c;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bd60) {
              puVar1 = (undefined *)FUN_801d9c84(local_16);
              puVar3 = &DAT_80734560;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bd58) {
              puVar1 = (undefined *)FUN_801d9d14(local_16);
              puVar3 = &DAT_80734564;
            }
            else if (*(int *)(param_1 + 0x10) == -0x7f96bd50) {
              puVar1 = (undefined *)FUN_801d9da4(local_16);
              puVar3 = &DAT_80734568;
            }
            else {
              if (*(undefined **)(param_1 + 0x10) != &DAT_806942b8) {
                return;
              }
              puVar1 = (undefined *)FUN_801d9e34(local_16,&local_20);
              puVar3 = &DAT_8073456c;
            }
          }
          goto LAB_801237e4;
        }
        FUN_801da090(local_16,&local_20,local_14);
        pcVar4 = s__ld__02x_02x_02x__02x_02x_02x_80734524;
      }
      FUN_80408034(param_3,param_4,pcVar4,local_14[0],local_20,local_1f,local_1e,local_1d,local_1c,
                   local_1b);
      return;
    }
    puVar1 = (undefined *)FUN_801d9b64(local_16);
    puVar3 = &DAT_80734500;
  }
LAB_801237e4:
  FUN_80408034(param_3,param_4,puVar3,puVar1);
  return;
}


/* 0x80123808 */

void FUN_80123808(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  ushort local_48 [2];
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_48[0] = 0;
  local_34 = 0;
  local_3c[0] = 0;
  local_30 = 0;
  FUN_805e5050(&local_78,0,0x24);
  FUN_805e5050(&local_50,0,6);
  FUN_805f3c44(param_2,s__hu__u_80734570,local_48);
  if (*(int *)(param_1 + 0x10) == -0x7f96b9c0) {
    uVar4 = (uint)local_48[0];
    puVar2 = &DAT_80734578;
  }
  else {
    if (*(int *)(param_1 + 0x10) != -0x7f96b9b8) {
      if (*(int *)(param_1 + 0x10) == -0x7f96b9b0) {
        FUN_805f3c44(param_2,s___u__d_80734588,&local_40);
        FUN_80207c24(local_48[0],local_40,&local_50,local_3c);
        pcVar3 = s__d__02x_02x_02x__02x_02x_02x_80734590;
      }
      else {
        if (*(int *)(param_1 + 0x10) != -0x7f96b9a8) {
          if (*(int *)(param_1 + 0x10) == -0x7f96b9a0) {
            FUN_805f3c44(param_2,s___u__d__d_807345dc,&local_2c,&local_34);
            FUN_80206bd4(local_48[0],local_2c,local_34,&local_50,local_3c,&local_30);
            FUN_8040614c(&local_30,&local_78);
            FUN_80408034(param_3,param_4,s__02d__02d__02d_807345e8,local_68 + 1,local_6c,
                         local_64 % 100);
            return;
          }
          if (*(int *)(param_1 + 0x10) == -0x7f96b998) {
            FUN_805f3c44(param_2,s___u__d__d_807345f8,&local_28,&local_34);
            FUN_80206bd4(local_48[0],local_28,local_34,&local_50,local_3c,&local_30);
            FUN_8040614c(&local_30,&local_78);
            FUN_80408034(param_3,param_4,s__02d__02d__02d_80734604,local_70,local_74,local_78);
            return;
          }
          if (*(int *)(param_1 + 0x10) == -0x7f96b990) {
            local_24 = 0;
            FUN_805f3c44(param_2,s___u__d_80734614,&local_24);
            if (local_48[0] == 0xff) {
              puVar2 = &DAT_80694470;
            }
            else if (local_48[0] == 0) {
              puVar2 = &DAT_80694518;
            }
            else {
              puVar2 = &DAT_806945c0;
            }
            uVar4 = FUN_8016ede4(puVar2,local_24);
            puVar2 = &DAT_8073461c;
          }
          else if (*(int *)(param_1 + 0x10) == -0x7f96b988) {
            local_20 = 0;
            FUN_805f3c44(param_2,s___u__d_80734620,&local_20);
            if (local_48[0] == 0xff) {
              uVar4 = FUN_80207790(local_20);
            }
            else {
              uVar4 = FUN_80207700(local_48[0],local_20);
            }
            puVar2 = &DAT_80734628;
          }
          else {
            if (*(undefined **)(param_1 + 0x10) != &DAT_80694680) {
              return;
            }
            local_1c = 0;
            FUN_805f3c44(param_2,s___u__d_8073462c,&local_1c);
            uVar1 = FUN_80207bd0(local_48[0],local_1c);
            uVar4 = FUN_8016ede4(&DAT_80694600,uVar1);
            puVar2 = &DAT_80734634;
          }
          goto LAB_80123cac;
        }
        FUN_805f3c44(param_2,s___u__d__d_807345b0,&local_38,&local_34);
        FUN_80206bd4(local_48[0],local_38,local_34,&local_50,local_3c,&local_30);
        pcVar3 = s__5d__02x_02x_02x__02x_02x_02x_807345bc;
      }
      FUN_80408034(param_3,param_4,pcVar3,local_3c[0],local_50,local_4f,local_4e,local_4d,local_4c,
                   local_4b);
      return;
    }
    FUN_805f3c44(param_2,s___u__d_8073457c,&local_44);
    uVar4 = FUN_80206db0(local_48[0],local_44);
    puVar2 = &DAT_80734584;
  }
LAB_80123cac:
  FUN_80408034(param_3,param_4,puVar2,uVar4);
  return;
}


/* 0x80123cd8 */

void FUN_80123cd8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auStack_18 [2];
  undefined2 local_16;

  FUN_805f3c44(param_2,&DAT_80734638,auStack_18);
  if (*(int *)(param_1 + 0x10) == -0x7f96b950) {
    iVar1 = FUN_80207d58(local_16);
    uVar2 = 2;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
    uVar2 = FUN_8016ede4(&DAT_80680d70,uVar2);
    puVar3 = &DAT_8073463c;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b948) {
    uVar2 = FUN_80207de4(local_16);
    puVar3 = &DAT_80734640;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b940) {
    uVar2 = FUN_80207e64(local_16);
    puVar3 = &DAT_80734644;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b938) {
    uVar2 = FUN_80207ee4(local_16);
    puVar3 = &DAT_80734648;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b930) {
    uVar2 = FUN_80207f64(local_16);
    puVar3 = &DAT_8073464c;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b928) {
    uVar2 = FUN_80207fe4(local_16);
    puVar3 = &DAT_80734650;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b920) {
    uVar2 = FUN_80208064(local_16);
    puVar3 = &DAT_80734654;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b918) {
    uVar2 = FUN_802080e4(local_16);
    puVar3 = &DAT_80734658;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b910) {
    uVar2 = FUN_80208164(local_16);
    puVar3 = &DAT_8073465c;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b908) {
    uVar2 = FUN_802081e4(local_16);
    puVar3 = &DAT_80734660;
  }
  else if (*(int *)(param_1 + 0x10) == -0x7f96b8f8) {
    uVar2 = FUN_80208264(local_16);
    puVar3 = &DAT_80734664;
  }
  else {
    if (*(undefined **)(param_1 + 0x10) != &DAT_80694700) {
      return;
    }
    uVar2 = FUN_802082e4(local_16);
    puVar3 = &DAT_80734668;
  }
  FUN_80408034(param_3,param_4,puVar3,uVar2);
  return;
}


/* 0x80123fb8 */

void FUN_80123fb8(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  uint local_50;
  uint local_4c;
  undefined2 local_48 [2];
  undefined1 *local_44;
  int local_40 [2];
  undefined1 auStack_38 [32];

  local_50 = 0;
  local_4c = 0;
  local_44 = (undefined1 *)0x0;
  local_48[0] = 0;
  FUN_805e5050(&local_58,0,6);
  FUN_805f3c44(param_2,s__ld__ld___u_8073466c,&local_50,&local_4c);
  if (*(int *)(param_1 + 0x10) == -0x7f96b8f0) {
    FUN_80208364(local_50 & 0xffff,local_4c & 0xffff,&local_58,local_48);
    pcVar3 = s__d__02x_02x_02x__02x_02x_02x_80734678;
LAB_80124124:
    FUN_80408034(param_3,param_4,pcVar3,local_48[0],local_58,local_57,local_56,local_55,local_54,
                 local_53);
  }
  else {
    if (*(int *)(param_1 + 0x10) == -0x7f96b8e8) {
      puVar1 = (undefined1 *)FUN_802084a8(local_50 & 0xffff,local_4c & 0xffff,&local_58);
      puVar4 = &DAT_80734698;
      local_44 = puVar1;
    }
    else {
      if (*(int *)(param_1 + 0x10) == -0x7f96b8e0) {
        FUN_802085c4(local_50 & 0xffff,local_4c & 0xffff,&local_58,local_48);
        pcVar3 = s__d__02x_02x_02x__02x_02x_02x_8073469c;
        goto LAB_80124124;
      }
      if (*(int *)(param_1 + 0x10) == -0x7f96b8d8) {
        uVar2 = FUN_80208708(local_50 & 0xffff,local_4c & 0xffff);
        local_48[0] = (undefined2)uVar2;
        FUN_80408034(param_3,param_4,s__d__d_807346bc,uVar2 >> 8 & 0xf0,uVar2 & 0xfff);
        return;
      }
      if (*(int *)(param_1 + 0x10) == -0x7f96b8c8) {
        puVar1 = (undefined1 *)FUN_80208824(local_50 & 0xffff,local_4c & 0xffff);
        puVar4 = &DAT_807346c4;
        local_44 = puVar1;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96b8c0) {
        puVar1 = (undefined1 *)FUN_80208940(local_50 & 0xffff,local_4c & 0xffff);
        puVar4 = &DAT_807346c8;
        local_44 = puVar1;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96b8b8) {
        puVar1 = (undefined1 *)FUN_80208a5c(local_50 & 0xffff,local_4c & 0xffff);
        puVar4 = &DAT_807346cc;
        local_44 = puVar1;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96b8d0) {
        puVar1 = (undefined1 *)FUN_80208b78(local_50 & 0xffff,local_4c & 0xffff,&local_58);
        puVar4 = &DAT_807346d0;
        local_44 = puVar1;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96b978) {
        FUN_805f3c44(param_2,s___u___u__ld_807346d4,&local_44);
        puVar4 = &DAT_806945c0;
        if (local_50 == 0) {
          puVar4 = &DAT_80694518;
        }
        puVar1 = (undefined1 *)FUN_8016ede4(puVar4,local_44);
        puVar4 = &DAT_807346e0;
      }
      else if (*(int *)(param_1 + 0x10) == -0x7f96b970) {
        FUN_805f3c44(param_2,s___u___u__ld_807346e4,&local_44);
        puVar1 = (undefined1 *)FUN_802071dc(local_50 & 0xffff,local_4c & 0xffff,local_44,0);
        puVar4 = &DAT_807346f0;
        local_44 = puVar1;
      }
      else {
        if (*(undefined **)(param_1 + 0x10) != &DAT_80694698) {
          return;
        }
        local_40[0] = 0;
        FUN_805f3c44(param_2,s___u___u__ld_807346f4,&local_44);
        FUN_802071dc(local_50 & 0xffff,local_4c & 0xffff,local_44,local_40);
        *param_3 = 0;
        if (local_40[0] == 0) {
          return;
        }
        puVar1 = auStack_38;
        FUN_80406340(local_40,puVar1);
        puVar4 = &DAT_80734700;
      }
    }
    FUN_80408034(param_3,param_4,puVar4,puVar1);
  }
  return;
}


/* 0x801243d8 */

void FUN_801243d8(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_220 [128];
  undefined4 local_20;

  local_20 = 0;
  FUN_805e5050(local_220,0,0x200);
  if (param_2 == 0) {
    local_20 = 0;
  }
  else {
    FUN_805f3c44(param_2,&DAT_80734704,&local_20);
  }
  if (*(int *)(param_1 + 0x10) == -0x7f96b9c8) {
    uVar5 = 1;
  }
  else {
    iVar2 = FUN_801d9670();
    if (iVar2 != 0) {
      FUN_8020431c(local_20 & 0xffff,local_220);
      goto LAB_80124494;
    }
    uVar5 = 0;
  }
  FUN_80204410(local_20._2_2_,local_220,uVar5);
LAB_80124494:
  uVar4 = 0;
  piVar3 = local_220;
  do {
    uVar4 = uVar4 + 1;
    if (*piVar3 != 0) {
      bVar1 = true;
      goto LAB_801244b4;
    }
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0x80);
  bVar1 = false;
LAB_801244b4:
  if (bVar1) {
    FUN_80204d44(local_220,param_3,param_4);
  }
  return;
}


/* 0x801244f0 */

undefined4 * FUN_801244f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  param_1[1] = param_2;
  *param_1 = *(undefined4 *)(param_1[1] + 4);
  *(undefined4 **)(param_1[1] + 4) = param_1;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  uVar1 = FUN_805d6ca0(0x8c);
  param_1[0x1c] = uVar1;
  param_1[0x1d] = 0;
  uVar1 = FUN_805d6ca0(0x18);
  param_1[0x1e] = uVar1;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = param_3;
  param_1[0x22] = 0;
  if (param_4 != 0) {
    iVar2 = FUN_805e5490(param_4);
    uVar1 = FUN_805d6ca0(iVar2 + 1);
    param_1[0x22] = uVar1;
    FUN_805e52d0(param_1[0x22],param_4);
  }
  return param_1;
}


/* 0x801245bc */

void FUN_801245bc(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1[1] + 4) = *param_1;
  iVar2 = 0;
  if (0 < (int)param_1[0x1d]) {
    do {
      iVar1 = *(int *)(iVar2 * 4 + param_1[0x1c]);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x40) + 0xc))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x40) + 8),3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x1d]);
  }
  iVar2 = 0;
  if (0 < (int)param_1[0x1f]) {
    do {
      iVar1 = *(int *)(iVar2 * 4 + param_1[0x1e]);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x40) + 0xc))
                  (iVar1 + *(short *)(*(int *)(iVar1 + 0x40) + 8),3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x1f]);
  }
  if (param_1[0x1c] != 0) {
    FUN_805d7040();
  }
  if (param_1[0x1e] != 0) {
    FUN_805d7040();
  }
  if ((param_1[0x22] != 0) && (param_1[0x22] != 0)) {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x8012470c */

undefined4 FUN_8012470c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x74) * 4 + *(int *)(param_1 + 0x70)) = param_2;
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  return *(undefined4 *)(param_1 + 0x74);
}


/* 0x80124738 */

undefined4 FUN_80124738(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      piVar3 = (int *)(iVar4 * 4 + *(int *)(param_1 + 0x70));
      bVar1 = false;
      if (*(int *)(*piVar3 + 0x34) != 0) {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(*(int *)(*piVar3 + 0x34) + 0xc),param_2);
        bVar1 = iVar2 == 0;
      }
      if (bVar1) {
        return *(undefined4 *)(iVar4 * 4 + *(int *)(param_1 + 0x70));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x74));
  }
  return 0;
}


/* 0x801247ec */

undefined4 FUN_801247ec(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      piVar3 = (int *)(iVar4 * 4 + *(int *)(param_1 + 0x70));
      bVar1 = false;
      if (*(int *)(*piVar3 + 0x34) != 0) {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(*(int *)(*piVar3 + 0x34) + 0xc),param_2);
        bVar1 = iVar2 == 0;
      }
      if (bVar1) {
        *(int *)(param_1 + 0x6c) = iVar4;
        return *(undefined4 *)(iVar4 * 4 + *(int *)(param_1 + 0x70));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x74));
  }
  return 0;
}


/* 0x801248a4 */

void FUN_801248a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80127ab8(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x70),param_3,
                       *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  return;
}


/* 0x801248f0 */

/* WARNING: Removing unreachable block (ram,0x80124a8c) */

undefined4
FUN_801248f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_a0 [16];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78 [2];
  int *local_70;
  undefined *local_6c;
  undefined1 *local_68;
  int local_5c;
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_44;
  int local_3c;
  int local_34;
  undefined4 *local_2c;
  undefined4 local_24;
  int *local_1c;
  int *local_14;

  local_5c = param_1;
  local_54 = param_2;
  local_4c = param_3;
  local_44 = param_4;
  local_1c = (int *)FUN_805d62a4();
  local_34 = 0xd;
  local_3c = 0;
  if (0 < *(int *)(local_5c + 0x7c)) {
    do {
      iVar3 = *(int *)(local_3c * 4 + *(int *)(local_5c + 0x78));
      iVar1 = *(int *)(iVar3 + 0x40);
      local_3c = local_3c + 1;
      uVar2 = (**(code **)(iVar1 + 100))(iVar3 + *(short *)(iVar1 + 0x60));
      iVar1 = FUN_805e5490(uVar2);
      local_34 = local_34 + 5 + iVar1;
    } while (local_3c < *(int *)(local_5c + 0x7c));
  }
  local_2c = (undefined4 *)(*(int *)(local_5c + 0x7c) * 4 + *(int *)(local_5c + 0x78));
  local_24 = FUN_805d67d0(0x50);
  local_14 = local_1c;
  local_78[0] = *local_1c;
  local_70 = local_78;
  local_78[1] = 0;
  local_6c = &DAT_801249ec;
  *local_1c = (int)local_78;
  local_8c = local_54;
  local_88 = local_4c;
  local_80 = local_44;
  local_7c = param_5;
  local_90 = (int)(short)local_34;
  local_84 = 1;
  local_68 = auStack_a0;
  uVar2 = FUN_80142ff0(local_24,0,*(undefined4 *)(local_5c + 4),0x11);
  *local_1c = *(int *)*local_1c;
  *local_2c = uVar2;
  *(int *)(local_5c + 0x7c) = *(int *)(local_5c + 0x7c) + 1;
  return *(undefined4 *)(local_5c + 0x7c);
}


/* 0x80124ab0 */

void FUN_80124ab0(int param_1,undefined4 param_2)

{
  FUN_80129790(*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)(param_1 + 0x70),
               *(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x88));
  return;
}


/* 0x80124ae8 */

undefined4 FUN_80124ae8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == -1) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
  }
  else {
    uVar1 = *(undefined4 *)(param_2 * 4 + *(int *)(param_1 + 0x70));
  }
  return uVar1;
}


/* 0x80124b24 */

void FUN_80124b24(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  iVar1 = *(int *)(iVar2 + 0x40);
  (**(code **)(iVar1 + 0x1c))(iVar2 + *(short *)(iVar1 + 0x18));
  return;
}


/* 0x80124b6c */

void FUN_80124b6c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  iVar1 = *(int *)(iVar2 + 0x40);
  (**(code **)(iVar1 + 0x24))(iVar2 + *(short *)(iVar1 + 0x20));
  return;
}


/* 0x80124bb4 */

int FUN_80124bb4(int param_1,byte *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 auStack_140 [264];
  int local_38 [4];

  if (*(int *)(param_1 + 0x7c) == 0) {
    return 0;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  if ((*(int *)(*piVar5 + 0x3c) != 0) &&
     (iVar2 = (**(code **)(*piVar5 + 0x3c))(*(undefined4 *)(param_1 + 4),param_2), iVar2 != 0)) {
    FUN_80124b6c(param_1);
    return iVar2;
  }
  if (*param_2 - 0x20 < 0x5f) {
    bVar4 = *param_2;
    if (bVar4 - 0x61 < 0x1a) {
      bVar4 = bVar4 - 0x20;
    }
    *param_2 = bVar4;
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x7c)) {
      do {
        iVar6 = *(int *)(iVar2 * 4 + *(int *)(param_1 + 0x78));
        iVar3 = *(int *)(iVar6 + 0x40);
        bVar4 = (**(code **)(iVar3 + 0x14))(iVar6 + *(short *)(iVar3 + 0x10));
        if (*param_2 == bVar4) {
          iVar6 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
          iVar3 = *(int *)(iVar6 + 0x40);
          (**(code **)(iVar3 + 0x24))(iVar6 + *(short *)(iVar3 + 0x20));
          *(int *)(param_1 + 0x80) = iVar2;
          iVar3 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
          iVar2 = *(int *)(iVar3 + 0x40);
          (**(code **)(iVar2 + 0x1c))(iVar3 + *(short *)(iVar2 + 0x18));
          *param_2 = 0xd;
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x7c));
    }
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  iVar2 = *(int *)(iVar3 + 0x40);
  iVar2 = (**(code **)(iVar2 + 0x34))(iVar3 + *(short *)(iVar2 + 0x30),param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  iVar3 = *(int *)(iVar6 + 0x40);
  (**(code **)(iVar3 + 0x24))(iVar6 + *(short *)(iVar3 + 0x20));
  if (iVar2 == 0x5400) {
LAB_80124e1c:
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
    if (*(int *)(param_1 + 0x80) < 0) {
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x7c) + -1;
    }
  }
  else {
    if (iVar2 < 0x5401) {
      if ((iVar2 != 0x5100) && (iVar2 != 0x5300)) {
        return iVar2;
      }
    }
    else if (iVar2 != 0x5600) {
      if (0x5600 < iVar2) {
        if (iVar2 != 0x6900) {
          return iVar2;
        }
        uVar9 = *(uint *)(**(int **)(param_1 + 4) + 8) >> 4 & 1;
        if (uVar9 != 0) {
          FUN_8015d62c(**(int **)(param_1 + 4));
        }
        if (*(int *)(param_1 + 100) == 0) {
          FUN_8014401c(*(undefined4 *)(param_1 + 4),0,0x15);
          FUN_8014410c(*(undefined4 *)(param_1 + 4),s_Help_Screen_80734730,0,0,0x22,0xffffffff);
          FUN_8014410c(*(undefined4 *)(param_1 + 4),s_No_help_available_at_this_time__8073473c,0,2,0
                       ,0xffffffff);
          uVar10 = 0x1b;
          uVar7 = *(undefined4 *)(param_1 + 4);
          pcVar8 = s_Press_any_key_to_continue_8069e410;
        }
        else {
          bVar1 = false;
          local_38[1] = 0;
          iVar2 = *(int *)(param_1 + 100);
          do {
            if (bVar1) goto LAB_80125150;
            iVar6 = 0;
            FUN_8014401c(*(undefined4 *)(param_1 + 4),0,0x15);
            FUN_8014410c(*(undefined4 *)(param_1 + 4),s_Help_Screen_8073475c,0,0,0x22,0xffffffff);
            iVar3 = iVar2;
            do {
              uVar7 = FUN_80158808(iVar3,auStack_140,local_38,&PTR_DAT_8074a550);
              FUN_8014410c(*(undefined4 *)(param_1 + 4),auStack_140,0,iVar6 + 2,0,uVar7);
              if (*(char *)(iVar3 + local_38[0]) == '\0') break;
              iVar3 = iVar3 + local_38[0] + 1;
              iVar6 = iVar6 + 1;
            } while (iVar6 < 0x12);
            FUN_8014410c(*(undefined4 *)(param_1 + 4),s_Press_Ctrl_C_exit__U_pg_up_or_D__80734768,1,
                         0x15,0,0xffffffff);
            do {
              bVar4 = FUN_80143e9c(*(undefined4 *)(param_1 + 4));
              if ((bVar4 != 0x55 && bVar4 != 0x75) && (bVar4 != 0x80)) break;
            } while (iVar2 == *(int *)(param_1 + 100));
            if (bVar4 == 0x71) {
LAB_801250b8:
              bVar1 = true;
LAB_801250c0:
              local_38[1] = 0x13;
              uVar7 = 0x55;
LAB_801250f4:
              iVar3 = FUN_801589e0(local_38 + 1,uVar7,iVar2);
            }
            else {
              if (bVar4 < 0x72) {
                if (bVar4 == 0x51) goto LAB_801250b8;
                if ((bVar4 < 0x52) || (bVar4 != 0x55)) goto LAB_80125108;
                goto LAB_801250c0;
              }
              if (bVar4 == 0x81) {
                local_38[1] = 1;
                uVar7 = 100;
                goto LAB_801250f4;
              }
              if (bVar4 < 0x82) {
                if (bVar4 == 0x75) goto LAB_801250c0;
                if (bVar4 == 0x80) {
                  local_38[1] = 2;
                  uVar7 = 0x75;
                  goto LAB_801250f4;
                }
              }
              else if ((bVar4 == 0xbf) || (bVar4 == 0xfe)) goto LAB_801250b8;
            }
LAB_80125108:
            iVar2 = iVar3;
          } while ((0x11 < iVar6 || bVar4 == 0x55) || (bVar4 == 0x75));
          uVar10 = 0;
          uVar7 = *(undefined4 *)(param_1 + 4);
          pcVar8 = s_Press_any_key_to_return_to_the_m_80734790;
        }
        FUN_8014410c(uVar7,pcVar8,1,0x15,uVar10,0xffffffff);
        FUN_80143e9c(*(undefined4 *)(param_1 + 4));
LAB_80125150:
        FUN_801436d4(*(undefined4 *)(param_1 + 4));
        if (uVar9 != 0) {
          FUN_8015d574(**(int **)(param_1 + 4),*(undefined4 *)(**(int **)(param_1 + 4) + 0x6c));
        }
        goto LAB_8012517c;
      }
      if (iVar2 != 0x5500) {
        return iVar2;
      }
      goto LAB_80124e1c;
    }
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    if (*(int *)(param_1 + 0x7c) <= *(int *)(param_1 + 0x80)) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
LAB_8012517c:
  iVar3 = *(int *)(*(int *)(param_1 + 0x80) * 4 + *(int *)(param_1 + 0x78));
  iVar2 = *(int *)(iVar3 + 0x40);
  (**(code **)(iVar2 + 0x1c))(iVar3 + *(short *)(iVar2 + 0x18));
  return 0;
}


/* 0x801251e4 */

void FUN_801251e4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_30 [6];

  iVar2 = FUN_80143fd0(*(undefined4 *)(param_1 + 4));
  if (iVar2 == 0) {
    FUN_801440c4(*(undefined4 *)(param_1 + 4),0,0x15);
    if (*(char *)(param_1 + 0xc) != '\0') {
      iVar2 = FUN_805e5490(param_1 + 0xc);
      FUN_801438c8(*(undefined4 *)(param_1 + 4),param_1 + 0xc,0,0,0x50U - iVar2 >> 1,0xffffffff);
    }
    if (0 < *(int *)(param_1 + 0x7c)) {
      FUN_801438c8(*(undefined4 *)(param_1 + 4),s_Actions_>_807347bc,0,0x11,0,0x50);
    }
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x74)) {
      iVar6 = 0;
      do {
        iVar4 = *(int *)(iVar6 + *(int *)(param_1 + 0x70));
        iVar3 = *(int *)(iVar4 + 0x40);
        (**(code **)(iVar3 + 0x2c))(iVar4 + *(short *)(iVar3 + 0x28));
        bVar1 = false;
        if (((*(int *)(param_1 + 0x7c) == 0) &&
            (piVar5 = (int *)(iVar6 + *(int *)(param_1 + 0x70)), *(int *)(*piVar5 + 0x34) != 0)) &&
           (**(char **)(*(int *)(*piVar5 + 0x34) + 0xc) != '*')) {
          iVar3 = FUN_80155cc4(**(undefined4 **)(param_1 + 4),*(undefined4 *)(*piVar5 + 0x34),0,
                               local_30);
          bVar1 = iVar3 != 0;
        }
        if ((bVar1) && (local_30[0] != 1)) {
          piVar5 = (int *)(iVar6 + *(int *)(param_1 + 0x70));
          FUN_801438c8(*(undefined4 *)(param_1 + 4),&DAT_807347c8,0,(int)*(short *)(*piVar5 + 8),
                       *(short *)(*piVar5 + 10) + -1,1);
          *(char **)(param_1 + 0x60) = s___Needs_reboot_to_activate_chang_807347cc;
        }
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar2 < *(int *)(param_1 + 0x74));
    }
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x7c)) {
      do {
        iVar3 = *(int *)(iVar2 * 4 + *(int *)(param_1 + 0x78));
        iVar6 = *(int *)(iVar3 + 0x40);
        (**(code **)(iVar6 + 0x2c))(iVar3 + *(short *)(iVar6 + 0x28));
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x7c));
    }
    if (-1 < DAT_80735ae0) {
      FUN_801438c8(*(undefined4 *)(param_1 + 4),&DAT_807347f4,1,DAT_80735ae0,0,0x50);
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      FUN_801438c8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x5c),0,0x14,0,0xffffffff)
      ;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_801438c8(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x60),0,0x15,0,0xffffffff)
      ;
    }
    FUN_801436d4(*(undefined4 *)(param_1 + 4));
  }
  return;
}


/* 0x8012549c */

undefined4 FUN_8012549c(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    iVar4 = 0;
    piVar2 = *(int **)(param_1 + 0x70);
    do {
      bVar1 = false;
      if ((*piVar2 != 0) && (*(int *)(*piVar2 + 0x34) != 0)) {
        bVar1 = (**(uint **)(*piVar2 + 0x34) & 0x40004) == 0x40004;
      }
      if (bVar1) {
        return *(undefined4 *)(iVar4 + *(int *)(param_1 + 0x70));
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x74));
  }
  return 0;
}


/* 0x80125530 */

void FUN_80125530(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      piVar4 = (int *)(iVar5 * 4 + *(int *)(param_1 + 0x70));
      bVar1 = false;
      if (*(int *)(*piVar4 + 0x34) != 0) {
        bVar1 = (**(uint **)(*piVar4 + 0x34) & 0x2000000) == 0;
      }
      if (bVar1) {
        iVar2 = *(int *)(*piVar4 + 0x40);
        (**(code **)(iVar2 + 0x54))
                  (*piVar4 + (int)*(short *)(iVar2 + 0x50),*(undefined4 *)(param_1 + 0x88));
      }
      iVar3 = *(int *)(iVar5 * 4 + *(int *)(param_1 + 0x70));
      iVar2 = *(int *)(iVar3 + 0x40);
      (**(code **)(iVar2 + 0x2c))(iVar3 + *(short *)(iVar2 + 0x28));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x74));
  }
  bVar1 = false;
  if ((*(int *)(param_1 + 0x60) != 0) && (**(char **)(param_1 + 0x60) != '\0')) {
    bVar1 = *(int *)(param_1 + 0x74) == 1;
  }
  if (bVar1) {
    iVar5 = **(int **)(param_1 + 0x70);
  }
  else {
    iVar5 = FUN_8012549c(param_1);
  }
  if (iVar5 == 0) {
    FUN_801436d4(*(undefined4 *)(param_1 + 4));
  }
  else {
    (**(code **)(*(int *)(iVar5 + 0x40) + 0x1c))(iVar5 + *(short *)(*(int *)(iVar5 + 0x40) + 0x18));
  }
  return;
}


/* 0x80125690 */

undefined4 FUN_80125690(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = 0;
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    iVar7 = 0;
    do {
      piVar5 = (int *)(iVar7 + *(int *)(param_1 + 0x70));
      bVar6 = false;
      if (*(int *)(*piVar5 + 0x34) != 0) {
        if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80125730:
          piVar5 = (int *)(iVar7 + *(int *)(param_1 + 0x70));
          if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
            bVar6 = true;
          }
        }
        else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
          bVar6 = true;
        }
        else {
          if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
          goto LAB_80125730;
          bVar6 = true;
        }
      }
      if ((!bVar6) &&
         (iVar3 = *(int *)(iVar7 + *(int *)(param_1 + 0x70)), iVar1 = *(int *)(iVar3 + 0x40),
         iVar1 = (**(code **)(iVar1 + 0x44))(iVar3 + *(short *)(iVar1 + 0x40)), iVar1 == 0)) {
        *(int *)(param_1 + 0x6c) = iVar8;
        return 0;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar8 < *(int *)(param_1 + 0x74));
  }
  bVar6 = false;
  if ((*(int *)(param_1 + 0x84) != 0) &&
     (iVar8 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0x84),&DAT_80746778), iVar8 == 0)) {
    iVar9 = FUN_80124738(param_1,s_ADDR_LIMIT__s_80747ee0);
    bVar6 = iVar9 != 0;
  }
  if ((bVar6) && (iVar8 = FUN_80124738(param_1,s_CCT_ADDR_8074678c), iVar8 != 0)) {
    iVar8 = FUN_80144740(iVar8);
    uVar2 = (**(code **)(*(int *)(iVar9 + 0x40) + 100))
                      (iVar9 + *(short *)(*(int *)(iVar9 + 0x40) + 0x60));
    iVar9 = FUN_805e34d0(uVar2);
    if (iVar9 < iVar8) {
      FUN_801247ec(param_1,s_ADDR_LIMIT__s_80747ee0);
      iVar9 = *(int *)(*(int *)(param_1 + 4) + 4);
      pcVar4 = s_Inconsistent_value__807347f8;
      goto LAB_801259b4;
    }
  }
  bVar6 = false;
  if (*(int *)(param_1 + 0x84) != 0) {
    iVar9 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0x84),&DAT_807468ac);
    bVar6 = iVar9 == 0;
  }
  iVar9 = 0;
  if (!bVar6) {
    return 1;
  }
  iVar7 = 0;
  bVar6 = false;
  iVar8 = FUN_80124738(param_1,s_T3__s_80747864);
  if ((iVar8 != 0) && (iVar9 = FUN_80124738(param_1,s_MAXV__s_8074786c), iVar9 != 0)) {
    iVar7 = FUN_80124738(param_1,s_LISTEN__s_807476d0);
    bVar6 = iVar7 != 0;
  }
  if (!bVar6) {
    return 1;
  }
  uVar2 = (**(code **)(*(int *)(iVar8 + 0x40) + 100))
                    (iVar8 + *(short *)(*(int *)(iVar8 + 0x40) + 0x60));
  iVar8 = FUN_805e34d0(uVar2);
  uVar2 = (**(code **)(*(int *)(iVar9 + 0x40) + 100))
                    (iVar9 + *(short *)(*(int *)(iVar9 + 0x40) + 0x60));
  iVar9 = FUN_805e34d0(uVar2);
  uVar2 = (**(code **)(*(int *)(iVar7 + 0x40) + 100))
                    (iVar7 + *(short *)(*(int *)(iVar7 + 0x40) + 0x60));
  iVar7 = FUN_805e34d0(uVar2);
  if ((iVar9 <= (iVar7 + -1) * 2) && ((iVar8 + 1) * 2 <= iVar9)) {
    return 1;
  }
  FUN_801247ec(param_1,s_MAXV__s_8074786c);
  iVar9 = *(int *)(*(int *)(param_1 + 4) + 4);
  pcVar4 = s_Fails_constraints__2x_HelloTime__8073480c;
LAB_801259b4:
  *(char **)(iVar9 + 0x68) = pcVar4;
  return 0;
}


/* 0x801259f4 */

undefined4 FUN_801259f4(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_58 [72];

  piVar4 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
  bVar1 = false;
  if ((((*(int *)(*piVar4 + 0x34) != 0) && ((**(uint **)(*piVar4 + 0x34) & 0x8000) != 0)) &&
      ((*(int *)(*(int *)(*piVar4 + 0x34) + 0x24) != 0 ||
       ((**(uint **)(*piVar4 + 0x34) & 0x4000) != 0)))) &&
     ((*(int *)(*(int *)(*piVar4 + 0x34) + 0x10) != 0 &&
      (*(int *)(param_1 + 0x8c) != *(int *)(*piVar4 + 0x4c))))) {
    bVar1 = true;
  }
  uVar2 = 0;
  if (bVar1) {
    piVar4 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
    if (*(int *)(*(int *)(*piVar4 + 0x34) + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*piVar4 + 0x4c);
      FUN_80134040(*(undefined4 *)(param_1 + 0x8c),**(int **)(param_1 + 4) + 0x1a0);
      iVar3 = *(int *)(param_1 + 0x6c);
      if (iVar3 < *(int *)(param_1 + 0x74)) {
        do {
          piVar4 = (int *)(iVar3 * 4 + *(int *)(param_1 + 0x70));
          if ((*(uint *)(*piVar4 + 0x30) & 0x80) != 0) {
            iVar5 = *piVar4;
            iVar6 = *(int *)(iVar5 + 0x40);
            (**(code **)(iVar6 + 0x54))
                      (iVar5 + *(short *)(iVar6 + 0x50),*(undefined4 *)(param_1 + 0x88));
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x74));
      }
    }
    else {
      iVar3 = FUN_8012f6ac(*(undefined4 *)(*(int *)(*piVar4 + 0x34) + 0x24),
                           *(undefined4 *)(param_1 + 0x8c));
      if ((iVar3 != 0) &&
         (iVar3 = FUN_80129110(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c) * 4 + 4,iVar3),
         0 < iVar3)) {
        iVar6 = 0;
        if (0 < iVar3) {
          do {
            iVar5 = *(int *)((*(int *)(param_1 + 0x6c) + iVar6) * 4 + *(int *)(param_1 + 0x70) + 4);
            if (iVar5 != 0) {
              (**(code **)(*(int *)(iVar5 + 0x40) + 0xc))
                        (iVar5 + *(short *)(*(int *)(iVar5 + 0x40) + 8),3);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar3);
        }
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) - iVar3;
        FUN_805e4eb0(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c) * 4 + 4,
                     *(int *)(param_1 + 0x70) + (*(int *)(param_1 + 0x6c) + 1 + iVar3) * 4,
                     ((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x6c)) + -1) * 4);
      }
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)) + 0x4c)
      ;
      iVar3 = FUN_8012f6ac(*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(param_1 + 0x6c) * 4 +
                                              *(int *)(param_1 + 0x70)) + 0x34) + 0x24),
                           *(undefined4 *)(param_1 + 0x8c));
      if ((iVar3 != 0) &&
         (piVar4 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)),
         iVar3 = FUN_80127ab8(*(undefined4 *)(param_1 + 4),*(short *)(*piVar4 + 8) + 1,auStack_58,
                              iVar3,*(undefined4 *)(*piVar4 + 0x18),*(undefined4 *)(param_1 + 0x88))
         , 0 < iVar3)) {
        FUN_805e4ee0(*(int *)(param_1 + 0x70) + (*(int *)(param_1 + 0x6c) + 1 + iVar3) * 4,
                     *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c) * 4 + 4,
                     ((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x6c)) + -1) * 4);
        FUN_805e4ee0(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c) * 4 + 4,auStack_58,
                     iVar3 << 2);
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + iVar3;
      }
    }
    FUN_801251e4(param_1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80125d84 */

int FUN_80125d84(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_c8 [8];
  undefined1 auStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_30;
  byte local_28 [16];

  do {
    bVar2 = false;
    if ((*(int *)(param_1 + 0x6c) < *(int *)(param_1 + 0x74)) &&
       (piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)),
       *(int *)(*piVar5 + 0x34) != 0)) {
      if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80125e30:
        piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
          bVar2 = true;
        }
      }
      else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
        bVar2 = true;
      }
      else {
        if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
        goto LAB_80125e30;
        bVar2 = true;
      }
    }
    if (!bVar2) break;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  } while( true );
  bVar2 = false;
  iVar3 = FUN_80143fd0(*(undefined4 *)(param_1 + 4));
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x6c)) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    return -2;
  }
  FUN_801251e4(param_1);
  piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
  bVar2 = false;
  if ((((*(int *)(*piVar5 + 0x34) != 0) && ((**(uint **)(*piVar5 + 0x34) & 0x8000) != 0)) &&
      ((*(int *)(*(int *)(*piVar5 + 0x34) + 0x24) != 0 ||
       ((**(uint **)(*piVar5 + 0x34) & 0x4000) != 0)))) &&
     (*(int *)(*(int *)(*piVar5 + 0x34) + 0x10) != 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    *(undefined4 *)(param_1 + 0x8c) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)) + 0x4c);
  }
  bVar2 = false;
  if (*(int *)(param_1 + 0x68) == 0) {
    bVar2 = 0 < *(int *)(param_1 + 0x7c);
  }
  if ((bVar2) && (param_2 != 0 && param_3 == 0)) {
    *(undefined4 *)(param_1 + 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
    local_c8[0] = 0xd;
    iVar3 = FUN_80126eb0(*(undefined4 *)(param_1 + 4),local_c8);
  }
  else {
    iVar3 = 0x5000;
    if (1 < *(int *)(param_1 + 0x7c)) {
      *(undefined4 *)(param_1 + 0x80) = 1;
      iVar3 = 0x5000;
    }
  }
  do {
    if (iVar3 == 0x5200) {
LAB_801269bc:
      do {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        if (*(int *)(param_1 + 0x6c) < 0) {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x74) + -1;
        }
        piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        bVar2 = false;
        if (*(int *)(*piVar5 + 0x34) != 0) {
          if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80126a50:
            piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
            if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
              bVar2 = true;
            }
          }
          else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
            bVar2 = true;
          }
          else {
            if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
            goto LAB_80126a50;
            bVar2 = true;
          }
        }
      } while (bVar2);
    }
    else if (iVar3 < 0x5201) {
      if (iVar3 == 0x5000) {
        FUN_801251e4(param_1);
      }
      else if (iVar3 < 0x5001) {
        if (iVar3 != 0) goto LAB_80126a94;
      }
      else {
        if (iVar3 != 0x5100) goto LAB_80126a94;
LAB_801264a4:
        do {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x6c)) {
            *(undefined4 *)(param_1 + 0x6c) = 0;
          }
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          bVar2 = false;
          if (*(int *)(*piVar5 + 0x34) != 0) {
            if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80126538:
              piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
              if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
                bVar2 = true;
              }
            }
            else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
              bVar2 = true;
            }
            else {
              if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
              goto LAB_80126538;
              bVar2 = true;
            }
          }
        } while (bVar2);
      }
    }
    else if (iVar3 == 0x5400) {
      iVar3 = *(int *)(param_1 + 0x6c);
      piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
      sVar1 = *(short *)(*piVar5 + 8);
      iVar6 = (int)*(short *)(*piVar5 + 10);
      do {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        if (*(int *)(param_1 + 0x6c) < 0) {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x74) + -1;
        }
        bVar2 = false;
        if (*(int *)(param_1 + 0x6c) != iVar3) {
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          if (*(short *)(*piVar5 + 8) == sVar1) {
            bVar2 = true;
          }
          else if (*(int *)(*piVar5 + 0x34) != 0) {
            if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80126670:
              piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
              if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
                bVar2 = true;
              }
            }
            else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
              bVar2 = true;
            }
            else {
              if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
              goto LAB_80126670;
              bVar2 = true;
            }
          }
        }
      } while (bVar2);
      if (*(int *)(param_1 + 0x6c) == iVar3) {
        do {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
          if (*(int *)(param_1 + 0x6c) < 0) {
            *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x74) + -1;
          }
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          bVar2 = false;
          if (*(int *)(*piVar5 + 0x34) != 0) {
            if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_80126750:
              piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
              if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
                bVar2 = true;
              }
            }
            else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
              bVar2 = true;
            }
            else {
              if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
              goto LAB_80126750;
              bVar2 = true;
            }
          }
        } while (bVar2);
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        sVar1 = *(short *)(*piVar5 + 8);
        if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
          iVar3 = *(short *)(*piVar5 + 10) - iVar6;
        }
        else {
          iVar3 = iVar6 - *(short *)(*piVar5 + 10);
        }
        iVar8 = *(int *)(param_1 + 0x6c);
LAB_80126800:
        iVar8 = iVar8 + -1;
        if (iVar8 < 0) {
          iVar8 = *(int *)(param_1 + 0x74) + -1;
        }
        piVar5 = (int *)(iVar8 * 4 + *(int *)(param_1 + 0x70));
        bVar2 = false;
        if (*(short *)(*piVar5 + 8) == sVar1) {
          if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
            if (iVar3 < *(short *)(*piVar5 + 10) - iVar6) goto LAB_80126898;
          }
          else if (iVar3 < iVar6 - *(short *)(*piVar5 + 10)) {
            bVar2 = true;
          }
        }
        else {
LAB_80126898:
          bVar2 = true;
        }
        if (!bVar2) {
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          bVar2 = false;
          if (*(int *)(*piVar5 + 0x34) == 0) {
LAB_8012694c:
            bVar2 = true;
          }
          else if (((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) ||
                  (((**(uint **)(*piVar5 + 0x34) & 0x1000000) != 0 &&
                   ((*(int *)(param_1 + 0x88) == 0 || (**(char **)(param_1 + 0x88) == '\0')))))) {
            piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
            if ((*(uint *)(*piVar5 + 0x30) & 0x80) == 0) {
              bVar2 = true;
            }
            else if (*(int *)(*piVar5 + 0x168) != 0) goto LAB_8012694c;
          }
          if (bVar2) {
            piVar5 = (int *)(iVar8 * 4 + *(int *)(param_1 + 0x70));
            if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
              iVar3 = *(short *)(*piVar5 + 10) - iVar6;
            }
            else {
              iVar3 = iVar6 - *(short *)(*piVar5 + 10);
            }
            *(int *)(param_1 + 0x6c) = iVar8;
          }
          goto LAB_80126800;
        }
      }
    }
    else {
      if (0x5400 < iVar3) {
        if (iVar3 == 0x5500) goto LAB_801269bc;
        if (iVar3 == 0x5600) goto LAB_801264a4;
        goto LAB_80126a94;
      }
      if (iVar3 != 0x5300) {
LAB_80126a94:
        FUN_801436d4(*(undefined4 *)(param_1 + 4));
        return iVar3;
      }
      iVar3 = *(int *)(param_1 + 0x6c);
      piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
      sVar1 = *(short *)(*piVar5 + 8);
      iVar6 = (int)*(short *)(*piVar5 + 10);
      do {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x6c)) {
          *(undefined4 *)(param_1 + 0x6c) = 0;
        }
        bVar2 = false;
        if (*(int *)(param_1 + 0x6c) != iVar3) {
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          if (*(short *)(*piVar5 + 8) == sVar1) {
            bVar2 = true;
          }
          else if (*(int *)(*piVar5 + 0x34) != 0) {
            if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_8012615c:
              piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
              if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
                bVar2 = true;
              }
            }
            else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
              bVar2 = true;
            }
            else {
              if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
              goto LAB_8012615c;
              bVar2 = true;
            }
          }
        }
      } while (bVar2);
      if (*(int *)(param_1 + 0x6c) == iVar3) {
        do {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x6c)) {
            *(undefined4 *)(param_1 + 0x6c) = 0;
          }
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          bVar2 = false;
          if (*(int *)(*piVar5 + 0x34) != 0) {
            if ((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) {
LAB_8012623c:
              piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
              if (((*(uint *)(*piVar5 + 0x30) & 0x80) != 0) && (*(int *)(*piVar5 + 0x168) == 0)) {
                bVar2 = true;
              }
            }
            else if ((**(uint **)(*piVar5 + 0x34) & 0x1000000) == 0) {
              bVar2 = true;
            }
            else {
              if ((*(int *)(param_1 + 0x88) == 0) || (**(char **)(param_1 + 0x88) == '\0'))
              goto LAB_8012623c;
              bVar2 = true;
            }
          }
        } while (bVar2);
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        sVar1 = *(short *)(*piVar5 + 8);
        if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
          iVar3 = *(short *)(*piVar5 + 10) - iVar6;
        }
        else {
          iVar3 = iVar6 - *(short *)(*piVar5 + 10);
        }
        uVar7 = *(uint *)(param_1 + 0x6c);
LAB_801262f0:
        uVar7 = uVar7 + 1 & -(uint)((int)(uVar7 + 1) < *(int *)(param_1 + 0x74));
        piVar5 = (int *)(uVar7 * 4 + *(int *)(param_1 + 0x70));
        bVar2 = false;
        if (*(short *)(*piVar5 + 8) == sVar1) {
          if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
            if (iVar3 < *(short *)(*piVar5 + 10) - iVar6) goto LAB_80126384;
          }
          else if (iVar3 < iVar6 - *(short *)(*piVar5 + 10)) {
            bVar2 = true;
          }
        }
        else {
LAB_80126384:
          bVar2 = true;
        }
        if (!bVar2) {
          piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          bVar2 = false;
          if (*(int *)(*piVar5 + 0x34) == 0) {
LAB_80126438:
            bVar2 = true;
          }
          else if (((**(uint **)(*piVar5 + 0x34) & 0x40000) == 0) ||
                  (((**(uint **)(*piVar5 + 0x34) & 0x1000000) != 0 &&
                   ((*(int *)(param_1 + 0x88) == 0 || (**(char **)(param_1 + 0x88) == '\0')))))) {
            piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
            if ((*(uint *)(*piVar5 + 0x30) & 0x80) == 0) {
              bVar2 = true;
            }
            else if (*(int *)(*piVar5 + 0x168) != 0) goto LAB_80126438;
          }
          if (bVar2) {
            piVar5 = (int *)(uVar7 * 4 + *(int *)(param_1 + 0x70));
            if (iVar6 - *(short *)(*piVar5 + 10) < 1) {
              iVar3 = *(short *)(*piVar5 + 10) - iVar6;
            }
            else {
              iVar3 = iVar6 - *(short *)(*piVar5 + 10);
            }
            *(uint *)(param_1 + 0x6c) = uVar7;
          }
          goto LAB_801262f0;
        }
      }
    }
    piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
    bVar2 = false;
    if ((((*(int *)(*piVar5 + 0x34) != 0) && ((**(uint **)(*piVar5 + 0x34) & 0x8000) != 0)) &&
        ((*(int *)(*(int *)(*piVar5 + 0x34) + 0x24) != 0 ||
         ((**(uint **)(*piVar5 + 0x34) & 0x4000) != 0)))) &&
       (*(int *)(*(int *)(*piVar5 + 0x34) + 0x10) != 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)) + 0x4c)
      ;
    }
    *(undefined4 *)(param_1 + 8) =
         *(undefined4 *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
      iVar3 = *(int *)(iVar6 + 0x40);
      (**(code **)(iVar3 + 0x1c))(iVar6 + *(short *)(iVar3 + 0x18));
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(int *)(iVar3 + 0x68) != 0) {
        if (**(char **)(iVar3 + 0x68) != '\0') {
          FUN_8013a1a0(*(undefined4 *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70)),
                       *(undefined4 *)(iVar3 + 0x68));
          iVar3 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
          FUN_8013a2bc(iVar3,*(undefined4 *)(iVar3 + 0x20));
        }
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x68) = 0;
      }
LAB_80126bfc:
      do {
        local_28[0] = FUN_80143e9c(*(undefined4 *)(param_1 + 4));
        bVar2 = false;
        if (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0) {
          iVar3 = thunk_FUN_805e5124(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                                     s_TRAPADDR_8073484c);
          bVar2 = iVar3 == 0;
        }
        if (bVar2) {
          FUN_805e4eb0(auStack_c0,
                       *(int *)(*(int *)(param_1 + 8) + 100) * 0x94 + *(int *)(param_1 + 8) + 0x16c,
                       0x94);
          iVar3 = FUN_805e34d0(local_30);
          if ((*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x34) + 0x28) < iVar3) &&
             (1 < (byte)(local_28[0] + 0x80) && local_28[0] != 0xd)) {
            FUN_8013a2bc(local_bc,s_This_field_is_not_editable_80734858);
            goto LAB_80126bfc;
          }
        }
        piVar5 = (int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        if ((*(int *)(*piVar5 + 0x3c) != 0) &&
           (iVar3 = (**(code **)(*piVar5 + 0x3c))(*(undefined4 *)(param_1 + 4),local_28), iVar3 != 0
           )) break;
        uVar7 = (uint)local_28[0];
        if (uVar7 - 0x20 < 0x5f) {
          if (uVar7 - 0x61 < 0x1a) {
            uVar7 = uVar7 - 0x20;
          }
          iVar3 = 0;
          if (0 < *(int *)(param_1 + 0x74)) {
            do {
              iVar8 = *(int *)(iVar3 * 4 + *(int *)(param_1 + 0x70));
              iVar6 = *(int *)(iVar8 + 0x40);
              uVar4 = (**(code **)(iVar6 + 0x14))(iVar8 + *(short *)(iVar6 + 0x10));
              if ((uVar7 & 0xff) == (uVar4 & 0xff)) {
                iVar8 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
                iVar6 = *(int *)(iVar8 + 0x40);
                (**(code **)(iVar6 + 0x24))(iVar8 + *(short *)(iVar6 + 0x20));
                *(int *)(param_1 + 0x6c) = iVar3;
                iVar6 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
                iVar3 = *(int *)(iVar6 + 0x40);
                (**(code **)(iVar3 + 0x1c))(iVar6 + *(short *)(iVar3 + 0x18));
                local_28[0] = 0xd;
                break;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_1 + 0x74));
          }
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
        iVar3 = *(int *)(iVar6 + 0x40);
        iVar3 = (**(code **)(iVar3 + 0x34))(iVar6 + *(short *)(iVar3 + 0x30),local_28);
      } while (iVar3 == 0);
      iVar8 = *(int *)(*(int *)(param_1 + 0x6c) * 4 + *(int *)(param_1 + 0x70));
      iVar6 = *(int *)(iVar8 + 0x40);
      (**(code **)(iVar6 + 0x24))(iVar8 + *(short *)(iVar6 + 0x20));
    } while (iVar3 == 0);
    FUN_801259f4(param_1);
  } while( true );
}


/* 0x80126eb0 */

int FUN_80126eb0(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;

  bVar1 = false;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x7c)) {
    bVar1 = *param_2 == '\r';
  }
  iVar2 = 0;
  if (bVar1) {
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
    iVar2 = *(int *)(iVar4 + 0x40);
    (**(code **)(iVar2 + 0x24))(iVar4 + *(short *)(iVar2 + 0x20));
    FUN_801259f4(*(undefined4 *)(param_1 + 4));
    FUN_801438c8(param_1,s_Use_arrow_keys_to_change_action_s_80734874,0,0x14,0,0x50);
    FUN_801438c8(param_1,&DAT_807348c0,0,0x15,0,0x50);
    FUN_80124b24(*(undefined4 *)(param_1 + 4));
    do {
      cVar3 = FUN_80143e9c(param_1);
      *param_2 = cVar3;
      iVar2 = FUN_80124bb4(*(undefined4 *)(param_1 + 4),param_2);
    } while (iVar2 == 0);
    if (iVar2 == 0x5000) {
      *param_2 = '\0';
      FUN_801251e4(*(undefined4 *)(param_1 + 4));
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x80126fc0 */

/* WARNING: Removing unreachable block (ram,0x801273a8) */

uint FUN_80126fc0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_138 [16];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  code *local_118;
  int local_110 [3];
  undefined1 auStack_104 [80];
  char *local_b4;
  char *local_b0;
  char *local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_80;
  code *local_7c;
  int *local_78;
  int local_70 [2];
  int *local_68;
  undefined *local_64;
  undefined1 *local_60;
  int *local_54;
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  int local_34;
  uint local_2c;
  int *local_24;
  undefined1 *local_1c;
  undefined4 local_14;
  int *local_c;

  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  local_3c = param_4;
  local_24 = (int *)FUN_805d62a4();
  FUN_801244f0(local_110,local_54,local_44,local_3c);
  local_80 = *(undefined4 *)(*local_24 + 4);
  local_7c = FUN_801245bc;
  local_78 = local_110;
  *(undefined4 **)(*local_24 + 4) = &local_80;
  uVar5 = 0;
  puVar3 = (undefined4 *)(*local_54 + 0x1a0);
  do {
    *puVar3 = 0;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar4 = (uint *)(*local_54 + 0x1a0);
  do {
    uVar5 = uVar5 + 1;
    *puVar4 = ~*puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  local_1c = auStack_104;
  FUN_805f2cf0(local_1c,s__s____s_807348c4,local_110[0] + 0xc,*(undefined4 *)(local_4c + 0x18));
  iVar2 = FUN_805e5490(local_1c);
  pcVar6 = local_1c + iVar2 + -1;
  if (*pcVar6 == '.') {
    do {
      *pcVar6 = '\0';
      pcVar6 = pcVar6 + -1;
    } while (*pcVar6 == '.');
  }
  FUN_801440c4(local_54,0,0x15);
  local_14 = FUN_805d67d0(0x9f24);
  local_c = local_24;
  local_70[0] = *local_24;
  local_68 = local_110;
  local_70[1] = 0;
  local_64 = &DAT_8012712c;
  *local_24 = (int)local_70;
  local_120 = local_44;
  local_128 = 2;
  local_124 = 0xe;
  local_118 = FUN_80126eb0;
  local_11c = local_3c;
  local_60 = auStack_138;
  local_34 = FUN_801466ec(local_14,local_4c,local_54,2);
  *local_24 = *(int *)*local_24;
  (**(code **)(*(int *)(local_34 + 0x40) + 0x54))
            (local_34 + *(short *)(*(int *)(local_34 + 0x40) + 0x50),local_3c);
  FUN_8012470c(local_110,local_34);
  local_128 = 0;
  FUN_801248f0(local_110,s_Cancel_807348cc,0xfffffffe,s_Cancel_changes_and_return_to_pre_807348d4);
  local_128 = 0;
  FUN_801248f0(local_110,&DAT_80734904,0x5000,s_Edit_the_fields_displayed_above__8073490c);
  local_128 = 0;
  FUN_801248f0(local_110,&DAT_80734930,0xffffffff,s_Save_changes_and_return_to_previ_80734938);
  local_128 = 0;
  FUN_801248f0(local_110,&DAT_80734964,0x6900,s_Display_help_information__8073496c);
  local_b4 = s_Use_arrow_keys_to_change_field_s_80734988;
  local_b0 = s_and_<Enter>_to_go_to_Actions__807349d4;
  if (*(int *)(local_4c + 0x30) != 0) {
    pcVar6 = *(char **)(local_4c + 0x30);
    local_ac = pcVar6 + 1;
    if (*pcVar6 != '\0') {
      do {
        local_ac = pcVar6;
        pcVar6 = local_ac + 1;
      } while (*pcVar6 != '\0');
      local_ac = local_ac + 2;
    }
  }
  do {
    do {
      local_2c = FUN_80125d84(local_110,local_4c,0);
      if (local_2c != 0xffffffff) goto LAB_8012737c;
      iVar2 = FUN_80125690(local_110);
    } while (iVar2 == 0);
    iVar2 = FUN_801479e0(local_34,local_3c);
    if (iVar2 != 0) {
      bVar1 = false;
      if ((*(undefined **)(local_4c + 0xc) == &DAT_80746778) && (*(int *)(local_4c + 4) == 0x12)) {
        iVar2 = FUN_805e4e60(&DAT_8066d9f4,*(undefined4 *)(local_4c + 8),0x48);
        bVar1 = iVar2 == 0;
      }
      if ((bVar1) && (local_2c = FUN_80152dc4(), 0 < (int)local_2c)) {
        FUN_800ee3b8(local_2c / 5 + 1);
      }
      FUN_8012f424();
    }
    local_a4 = 0;
  } while (local_a8 != 0);
LAB_8012737c:
  *(undefined4 *)(*local_24 + 4) = **(undefined4 **)(*local_24 + 4);
  FUN_801245bc(local_110,2);
  return local_2c;
}


/* 0x801273cc */

/* WARNING: Removing unreachable block (ram,0x80127a80) */
/* WARNING: Removing unreachable block (ram,0x80127a94) */

int FUN_801273cc(int *param_1,uint *param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined1 auStack_1c8 [16];
  undefined *local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  char *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  int local_198 [3];
  undefined1 auStack_18c [80];
  char *local_13c;
  char *local_138;
  char *local_134;
  undefined4 local_108;
  code *local_104;
  int *local_100;
  undefined1 local_f8 [80];
  int local_a8 [2];
  int *local_a0;
  undefined *local_9c;
  undefined1 *local_98;
  int local_90 [2];
  int *local_88;
  undefined *local_84;
  undefined1 *local_80;
  byte local_78 [12];
  int *local_6c;
  uint *local_64;
  undefined4 local_5c;
  char *local_54;
  int local_4c;
  int local_44;
  int *local_3c;
  undefined1 *local_34;
  int local_2c;
  undefined4 local_24;
  int *local_1c;
  undefined4 local_14;
  int *local_c;

  local_6c = param_1;
  local_64 = param_2;
  local_5c = param_3;
  local_54 = param_4;
  local_3c = (int *)FUN_805d62a4();
  FUN_801244f0(local_198,local_6c,local_5c,local_54);
  local_108 = *(undefined4 *)(*local_3c + 4);
  local_104 = FUN_801245bc;
  local_100 = local_198;
  *(undefined4 **)(*local_3c + 4) = &local_108;
  uVar4 = 0;
  puVar2 = (undefined4 *)(*local_6c + 0x1a0);
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  puVar3 = (uint *)(*local_6c + 0x1a0);
  do {
    uVar4 = uVar4 + 1;
    *puVar3 = ~*puVar3;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  local_34 = auStack_18c;
  FUN_805f2cf0(local_34,s__s____s_807349f4,local_198[0] + 0xc,local_64[6]);
  iVar1 = FUN_805e5490(local_34);
  pcVar5 = local_34 + iVar1 + -1;
  if (*pcVar5 == '.') {
    do {
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + -1;
    } while (*pcVar5 == '.');
  }
  if ((*local_64 & 0x40) == 0) {
    local_14 = FUN_805d67d0(0x10bc);
    local_c = local_3c;
    local_90[0] = *local_3c;
    local_88 = local_198;
    local_90[1] = 0;
    local_84 = &DAT_80127760;
    *local_3c = (int)local_90;
    local_1ac = local_5c;
    local_1b8 = (undefined *)0x2;
    local_1b4 = 0x4e;
    local_1b0 = 0xe;
    local_1a4 = 0;
    local_1a0 = 0;
    local_19c = 0;
    local_1a8 = local_54;
    local_80 = auStack_1c8;
    local_44 = FUN_8014c984(local_14,local_64,local_6c,2);
    *local_3c = *(int *)*local_3c;
    FUN_8012470c(local_198,local_44);
    local_1b8 = (undefined *)0x0;
    FUN_801248f0(local_198,&DAT_80734a6c,0xfffffffe,s_Return_to_previous_screen__80734a74);
    local_1b8 = (undefined *)0x0;
    FUN_801248f0(local_198,&DAT_80734a90,0x6100,s_Add_a_new_record__80734a94);
    iVar1 = thunk_FUN_805e5124(local_5c,s_STACK_MEMBER_80746cc0);
    if (iVar1 != 0) {
      local_1b8 = (undefined *)0x0;
      FUN_801248f0(local_198,&DAT_80734aa8,0x6200,s_Edit_highlighted_record__80734ab0);
    }
    local_1b8 = (undefined *)0x0;
    FUN_801248f0(local_198,s_Delete_80734acc,0x6300,s_Delete_highlighted_record__80734ad4);
    puVar6 = &DAT_80734af0;
    pcVar5 = s_Display_help_information__80734af8;
  }
  else {
    if (local_54 == (char *)0x0) {
      local_f8[0] = 0;
    }
    else if (*local_54 == '\0') {
      local_f8[0] = 0;
    }
    else {
      FUN_805e52d0(local_f8,local_54);
    }
    local_2c = 0;
    iVar1 = FUN_80155b40(*local_6c,local_64,local_f8);
    if ((iVar1 == 0) || (iVar1 = FUN_80155b40(*local_6c,local_64,iVar1), iVar1 == 0)) {
      local_2c = 1;
    }
    if (local_2c != 0) {
      if (local_54 == (char *)0x0) {
        local_f8[0] = 0;
      }
      else if (*local_54 == '\0') {
        local_f8[0] = 0;
      }
      else {
        FUN_805e52d0(local_f8,local_54);
      }
      local_1b8 = (undefined *)FUN_80155b40(*local_6c,local_64,local_f8);
      if (local_1b8 == (undefined *)0x0) {
        local_1b8 = &DAT_807349fc;
      }
      local_1b4 = 0;
      local_4c = FUN_8012a0d0(local_6c,0,local_64,local_64[3]);
      *(undefined4 *)(*local_3c + 4) = **(undefined4 **)(*local_3c + 4);
      goto LAB_80127a6c;
    }
    local_24 = FUN_805d67d0(0x10bc);
    local_1c = local_3c;
    local_a8[0] = *local_3c;
    local_a0 = local_198;
    local_a8[1] = 0;
    local_9c = &DAT_8012763c;
    *local_3c = (int)local_a8;
    local_1ac = local_5c;
    local_1b8 = (undefined *)0x2;
    local_1b4 = 0x4e;
    local_1b0 = 0xe;
    local_1a4 = 0;
    local_1a0 = 0;
    local_19c = 0;
    local_1a8 = local_54;
    local_98 = auStack_1c8;
    local_44 = FUN_8014c984(local_24,local_64,local_6c,2);
    *local_3c = *(int *)*local_3c;
    FUN_8012470c(local_198,local_44);
    local_1b8 = (undefined *)0x0;
    FUN_801248f0(local_198,&DAT_80734a00,0xfffffffe,s_Return_to_previous_screen__80734a08);
    local_1b8 = (undefined *)0x0;
    FUN_801248f0(local_198,&DAT_80734a24,0x6200,s_Edit_highlighted_record__80734a2c);
    puVar6 = &DAT_80734a48;
    pcVar5 = s_Display_help_information__80734a50;
  }
  local_1b8 = (undefined *)0x0;
  FUN_801248f0(local_198,puVar6,0x6900,pcVar5);
  local_13c = s_Use_up_down_arrow_keys_to_change_80734b14;
  local_138 = s_change_action_selection__and_<En_80734b60;
  if (local_64[0xc] != 0) {
    pcVar5 = (char *)local_64[0xc];
    local_134 = pcVar5 + 1;
    if (*pcVar5 != '\0') {
      do {
        local_134 = pcVar5;
        pcVar5 = local_134 + 1;
      } while (*pcVar5 != '\0');
      local_134 = local_134 + 2;
    }
  }
  do {
    FUN_801251e4(local_198);
    (**(code **)(*(int *)(local_44 + 0x40) + 0x1c))
              (local_44 + *(short *)(*(int *)(local_44 + 0x40) + 0x18));
    do {
      FUN_80124b24(local_198);
      do {
        local_4c = 0;
        local_78[0] = FUN_80143e9c(local_6c);
        if (((byte)(local_78[0] + 0x80) < 2 || local_78[0] == 0x10) || (local_78[0] == 0xe)) break;
        local_4c = FUN_80124bb4(local_198,local_78);
      } while (local_4c == 0);
      if (local_4c == 0x6100) {
        local_78[0] = 0x41;
      }
      else if (local_4c < 0x6101) {
        if (local_4c != 0) {
LAB_801279d0:
          FUN_80124b6c(local_198);
          (**(code **)(*(int *)(local_44 + 0x40) + 0x24))
                    (local_44 + *(short *)(*(int *)(local_44 + 0x40) + 0x20));
          *(undefined4 *)(*local_3c + 4) = **(undefined4 **)(*local_3c + 4);
          goto LAB_80127a6c;
        }
      }
      else if (local_4c == 0x6200) {
        local_78[0] = 0xd;
      }
      else {
        if (local_4c != 0x6300) goto LAB_801279d0;
        local_78[0] = 0x44;
      }
      local_4c = (**(code **)(*(int *)(local_44 + 0x40) + 0x34))
                           (local_44 + *(short *)(*(int *)(local_44 + 0x40) + 0x30),local_78);
    } while (local_4c == 0);
  } while (local_4c == 0x5000);
  *(undefined4 *)(*local_3c + 4) = **(undefined4 **)(*local_3c + 4);
LAB_80127a6c:
  FUN_801245bc(local_198,2);
  return local_4c;
}


/* 0x80127ab8 */

/* WARNING: Removing unreachable block (ram,0x80128848) */
/* WARNING: Removing unreachable block (ram,0x8012885c) */
/* WARNING: Removing unreachable block (ram,0x80128870) */
/* WARNING: Removing unreachable block (ram,0x80128884) */
/* WARNING: Removing unreachable block (ram,0x80128898) */
/* WARNING: Removing unreachable block (ram,0x801288ac) */
/* WARNING: Removing unreachable block (ram,0x801288c0) */
/* WARNING: Removing unreachable block (ram,0x801288d4) */

int FUN_80127ab8(int *param_1,int param_2,int param_3,uint *param_4,uint *param_5,code *param_6)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  undefined1 auStack_270 [16];
  uint *local_260;
  code *local_25c;
  uint local_258;
  code *local_254;
  code *local_250;
  code *local_24c;
  code *local_248;
  undefined4 local_244;
  uint local_240 [2];
  undefined1 local_238 [80];
  undefined4 local_1e8;
  int local_1e0 [2];
  uint *local_1d8;
  undefined *local_1d4;
  undefined1 *local_1d0;
  int local_1c8 [2];
  uint *local_1c0;
  undefined *local_1bc;
  undefined1 *local_1b8;
  int local_1b0 [2];
  uint *local_1a8;
  undefined *local_1a4;
  undefined1 *local_1a0;
  int local_198 [2];
  uint *local_190;
  undefined *local_18c;
  undefined1 *local_188;
  int local_180 [2];
  uint *local_178;
  undefined *local_174;
  undefined1 *local_170;
  int local_168 [2];
  uint *local_160;
  undefined *local_15c;
  undefined1 *local_158;
  int local_150 [2];
  uint *local_148;
  undefined *local_144;
  undefined1 *local_140;
  int local_138 [2];
  uint *local_130;
  undefined *local_12c;
  undefined1 *local_128;
  int *local_11c;
  int local_114;
  int local_10c;
  uint *local_104;
  int local_fc;
  int local_f4;
  int local_ec;
  undefined4 *local_e4;
  int *local_dc;
  int *local_d4;
  int local_cc;
  undefined4 *local_c4;
  int *local_bc;
  uint local_b4;
  undefined1 *local_ac;
  undefined4 *local_a4;
  undefined4 local_9c;
  int *local_94;
  int local_8c;
  int *local_84;
  undefined4 *local_7c;
  undefined4 local_74;
  int *local_6c;
  undefined4 *local_64;
  undefined4 local_5c;
  int *local_54;
  undefined4 *local_4c;
  undefined4 local_44;
  int *local_3c;
  undefined4 *local_34;
  undefined4 local_2c;
  int *local_24;
  undefined4 *local_1c;
  undefined4 local_14;
  int *local_c;

  local_11c = param_1;
  local_114 = param_2;
  local_10c = param_3;
  local_104 = param_4;
  local_dc = (int *)FUN_805d62a4();
  local_fc = 0;
  do {
    while( true ) {
      if (local_104[3] == 0) {
        return local_fc;
      }
      if ((*local_104 & 0x10000) == 0) break;
      bVar2 = false;
      if (((*local_104 & 0x8000) != 0) && (local_104[4] != 0)) {
        bVar2 = local_104[9] != 0;
      }
      if (bVar2) {
        local_260 = local_240;
        iVar3 = FUN_80155f04(*local_11c,local_104,param_5,param_6);
        if (iVar3 == 0) {
          local_240[0] = local_104[10];
        }
        iVar3 = FUN_8012f6ac(local_104[9],local_240[0]);
        if (iVar3 != 0) {
          local_260 = param_5;
          local_25c = param_6;
          iVar3 = FUN_80127ab8(local_11c,local_114 + *(short *)(local_104 + 5) + 1,
                               local_10c + local_fc * 4,iVar3);
          local_fc = local_fc + iVar3;
        }
      }
      local_f4 = 0;
      iVar3 = thunk_FUN_805e5124(local_104[3],s_TF_PORT_MASK__s_80747724);
      if ((iVar3 == 0) ||
         (iVar3 = thunk_FUN_805e5124(local_104[3],s_MONITORED_PORT_MASK__s_807467ec), iVar3 == 0)) {
        local_f4 = 1;
      }
      uVar7 = 0;
      if (local_f4 != 0) {
        puVar5 = (undefined4 *)(*local_11c + 0x1b8);
        do {
          *puVar5 = 0;
          uVar7 = uVar7 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar7 < 3);
        local_260 = (uint *)(*local_11c + 0x1b8);
        FUN_801569f4(*local_11c,local_104,param_5,param_6);
      }
      local_104 = local_104 + 0xd;
    }
    if ((*local_104 & 4) == 0) {
      bVar2 = false;
      if ((*local_104 & 0x8000) != 0) {
        bVar2 = local_104[4] != 0;
      }
      if (bVar2) {
        local_a4 = (undefined4 *)(local_fc * 4 + local_10c);
        local_9c = FUN_805d67d0(0x50);
        local_94 = local_dc;
        local_1b0[0] = *local_dc;
        local_1a8 = local_240;
        local_1b0[1] = 0;
        local_1a4 = &DAT_801281a0;
        *local_dc = (int)local_1b0;
        local_260 = (uint *)(local_114 + *(short *)(local_104 + 5));
        local_258 = 0;
        local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
        local_254 = (code *)local_104[0xc];
        local_250 = FUN_80126eb0;
        local_1a0 = auStack_270;
        uVar4 = FUN_8014e338(local_9c,local_104,param_5,local_11c);
        *local_dc = *(int *)*local_dc;
        *local_a4 = uVar4;
        local_8c = local_fc * 4;
        local_84 = (int *)(local_8c + local_10c);
        iVar3 = *(int *)(*local_84 + 0x40);
        (**(code **)(iVar3 + 0x54))(*local_84 + (int)*(short *)(iVar3 + 0x50),param_6);
        local_240[0] = *(uint *)(*local_84 + 0x4c);
        if ((*local_104 & 0x4000) != 0) {
          FUN_80134040(local_240[0],*local_11c + 0x1a0);
        }
        if ((local_104[9] != 0) && (iVar3 = FUN_8012f6ac(local_104[9],local_240[0]), iVar3 != 0)) {
          local_260 = param_5;
          local_25c = param_6;
          iVar3 = FUN_80127ab8(local_11c,local_114 + *(short *)(local_104 + 5) + 1,
                               local_10c + local_8c + 4,iVar3);
          local_fc = local_fc + iVar3;
        }
      }
      else {
        uVar7 = *local_104 & 0xf0;
        if (uVar7 == 0x20) {
          local_7c = (undefined4 *)(local_fc * 4 + local_10c);
          local_74 = FUN_805d67d0(0x54);
          local_6c = local_dc;
          local_198[0] = *local_dc;
          local_190 = local_240;
          local_198[1] = 0;
          local_18c = &DAT_80128384;
          *local_dc = (int)local_198;
          local_260 = (uint *)((int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                              0x10);
          local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
          local_258 = local_104[8];
          local_254 = (code *)0x0;
          local_250 = (code *)local_104[0xc];
          local_24c = FUN_80126eb0;
          local_188 = auStack_270;
          uVar4 = FUN_8013b19c(local_74,local_104,param_5,local_11c);
          *local_dc = *(int *)*local_dc;
          puVar5 = local_7c;
        }
        else if (uVar7 == 0x30) {
          local_64 = (undefined4 *)(local_fc * 4 + local_10c);
          local_5c = FUN_805d67d0(0x48);
          local_54 = local_dc;
          local_180[0] = *local_dc;
          local_178 = local_240;
          local_180[1] = 0;
          local_174 = &DAT_8012847c;
          *local_dc = (int)local_180;
          local_260 = (uint *)((int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                              0x10);
          local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
          local_258 = local_104[8];
          local_254 = (code *)0x0;
          local_250 = (code *)local_104[0xc];
          local_24c = FUN_80126eb0;
          local_170 = auStack_270;
          uVar4 = FUN_8013ba84(local_5c,local_104,param_5,local_11c);
          *local_dc = *(int *)*local_dc;
          puVar5 = local_64;
        }
        else if (uVar7 == 0x40) {
          local_4c = (undefined4 *)(local_fc * 4 + local_10c);
          local_44 = FUN_805d67d0(0x44);
          local_3c = local_dc;
          local_168[0] = *local_dc;
          local_160 = local_240;
          local_168[1] = 0;
          local_15c = &DAT_80128574;
          *local_dc = (int)local_168;
          local_260 = (uint *)((int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                              0x10);
          local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
          local_258 = local_104[8];
          local_254 = (code *)0x0;
          local_250 = (code *)local_104[0xc];
          local_24c = FUN_80126eb0;
          local_158 = auStack_270;
          uVar4 = FUN_8013c2dc(local_44,local_104,param_5,local_11c);
          *local_dc = *(int *)*local_dc;
          puVar5 = local_4c;
        }
        else if (uVar7 == 0x10) {
          local_34 = (undefined4 *)(local_fc * 4 + local_10c);
          local_2c = FUN_805d67d0(0x44);
          local_24 = local_dc;
          local_150[0] = *local_dc;
          local_148 = local_240;
          local_150[1] = 0;
          local_144 = &DAT_80128668;
          *local_dc = (int)local_150;
          local_260 = (uint *)((int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                              0x10);
          local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
          local_258 = local_104[8];
          local_254 = (code *)0x0;
          local_250 = (code *)local_104[0xc];
          local_24c = FUN_80126eb0;
          local_140 = auStack_270;
          uVar4 = FUN_8013cf1c(local_2c,local_104,param_5,local_11c);
          *local_dc = *(int *)*local_dc;
          puVar5 = local_34;
        }
        else {
          local_1c = (undefined4 *)(local_fc * 4 + local_10c);
          local_14 = FUN_805d67d0(0x44);
          local_c = local_dc;
          local_138[0] = *local_dc;
          local_130 = local_240;
          local_138[1] = 0;
          local_12c = &DAT_80128754;
          *local_dc = (int)local_138;
          local_260 = (uint *)((int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                              0x10);
          local_25c = (code *)(int)*(short *)((int)local_104 + 0x16);
          local_258 = local_104[8];
          local_254 = (code *)0x0;
          local_250 = (code *)0x0;
          local_24c = (code *)local_104[0xc];
          local_248 = FUN_80126eb0;
          local_128 = auStack_270;
          uVar4 = FUN_80139e8c(local_14,local_104,param_5,local_11c);
          *local_dc = *(int *)*local_dc;
          puVar5 = local_1c;
        }
        *puVar5 = uVar4;
LAB_801287ec:
        iVar6 = *(int *)(local_fc * 4 + local_10c);
        iVar3 = *(int *)(iVar6 + 0x40);
        sVar1 = *(short *)(iVar3 + 0x50);
        pcVar8 = param_6;
LAB_8012880c:
        (**(code **)(iVar3 + 0x54))(iVar6 + sVar1,pcVar8);
      }
    }
    else {
      if (param_6 == (code *)0x0) {
        local_238[0] = (code)0x0;
      }
      else if (*param_6 == (code)0x0) {
        local_238[0] = (code)0x0;
      }
      else {
        FUN_805e52d0(local_238,param_6);
      }
      local_ec = 0;
      if (((undefined *)local_104[3] != &DAT_807467b8) &&
         (((*local_104 & 2) == 0 ||
          (((1 < (int)local_104[10] &&
            (iVar3 = FUN_80155b40(*local_11c,local_104,local_238), iVar3 != 0)) &&
           (iVar3 = FUN_80155b40(*local_11c,local_104,iVar3), iVar3 != 0)))))) {
        local_ec = 1;
      }
      if (local_ec == 0) {
        bVar2 = false;
        if ((param_6 != (code *)0x0) && (*param_6 != (code)0x0)) {
          iVar3 = thunk_FUN_805e5124(param_6,&DAT_80734b9c);
          bVar2 = iVar3 != 0;
        }
        if (bVar2) {
          FUN_805e52d0(local_238,param_6);
        }
        else {
          local_238[0] = (code)0x0;
        }
        local_b4 = 0;
        local_ac = local_238;
        iVar3 = FUN_80155a5c(*local_11c,local_104,local_ac);
        if (iVar3 == 0) {
          iVar3 = FUN_80155b40(*local_11c,local_104,local_ac);
          local_b4 = (uint)(iVar3 == 0);
        }
        if (local_b4 == 0) {
          FUN_805e52d0(local_ac,iVar3);
        }
        else if ((param_6 == (code *)0x0) || (*param_6 == (code)0x0)) {
          FUN_805f2cf0(local_238,&DAT_80734ba8,1);
        }
        else {
          FUN_805f2cf0(local_ac,s__s__d_80734ba0,param_6,1);
        }
        local_260 = (uint *)local_104[3];
        local_25c = (code *)local_238;
        iVar3 = FUN_80127ab8(local_11c,local_114 + *(short *)(local_104 + 5),
                             local_10c + local_fc * 4,local_104[0xb] + 0x34);
        local_fc = local_fc + iVar3 + -1;
      }
      else {
        if ((*local_104 & 0x40000) == 0) {
          local_e4 = (undefined4 *)(local_fc * 4 + local_10c);
          local_1e8 = FUN_805d67d0(0x9f24);
          local_d4 = local_dc;
          local_1e0[0] = *local_dc;
          local_1d8 = local_240;
          local_1e0[1] = 0;
          local_1d4 = &DAT_80127d9c;
          *local_dc = (int)local_1e0;
          local_260 = (uint *)(int)*(short *)((int)local_104 + 0x16);
          local_25c = (code *)(0x10 - (local_114 + *(short *)(local_104 + 5)));
          local_258 = local_104[3];
          local_250 = FUN_80126eb0;
          local_254 = param_6;
          local_1d0 = auStack_270;
          uVar4 = FUN_801466ec(local_1e8,local_104,local_11c,
                               (int)(((uint)*(ushort *)(local_104 + 5) + local_114) * 0x10000) >>
                               0x10);
          local_cc = 0;
          *local_dc = *(int *)*local_dc;
          *local_e4 = uVar4;
          if (((param_6 == (code *)0x0) || (*param_6 == (code)0x0)) &&
             (iVar3 = thunk_FUN_805e5124(param_5,s_SNMPS_80746968), iVar3 == 0)) {
            local_cc = 1;
          }
          if (local_cc == 0) goto LAB_801287ec;
          iVar6 = *(int *)(local_fc * 4 + local_10c);
          iVar3 = *(int *)(iVar6 + 0x40);
          sVar1 = *(short *)(iVar3 + 0x50);
          pcVar8 = (code *)0x80734b98;
          goto LAB_8012880c;
        }
        local_c4 = (undefined4 *)(local_fc * 4 + local_10c);
        local_1e8 = FUN_805d67d0(0x10bc);
        local_bc = local_dc;
        local_1c8[0] = *local_dc;
        local_1c0 = local_240;
        local_1c8[1] = 0;
        local_1bc = &DAT_80127f08;
        *local_dc = (int)local_1c8;
        local_260 = (uint *)(int)*(short *)((int)local_104 + 0x16);
        local_25c = (code *)(0x50 - *(short *)((int)local_104 + 0x16));
        local_258 = 0x10 - (local_114 + *(short *)(local_104 + 5));
        local_254 = (code *)local_104[3];
        local_24c = (code *)0x0;
        local_248 = FUN_80126eb0;
        local_244 = 0;
        local_250 = param_6;
        local_1b8 = auStack_270;
        uVar4 = FUN_8014c984(local_1e8,local_104,local_11c,local_114 + *(short *)(local_104 + 5));
        *local_dc = *(int *)*local_dc;
        *local_c4 = uVar4;
      }
    }
    local_fc = local_fc + 1;
    local_104 = local_104 + 0xd;
  } while( true );
}


/* 0x801288f8 */

int FUN_801288f8(int *param_1,int param_2,undefined4 param_3,int *param_4,int param_5,uint *param_6,
                undefined4 param_7,char *param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint local_f0;
  uint local_ec;
  undefined1 local_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 local_e0 [80];
  undefined1 auStack_90 [80];
  int local_40 [3];
  int local_34;
  undefined1 *local_2c;

  local_2c = local_e8;
  puVar11 = param_6 + 3;
  iVar10 = 0;
  local_34 = param_2;
  do {
    if (param_6[3] == 0) {
      return iVar10;
    }
    if ((*param_6 & 0x10000) == 0) {
      bVar1 = false;
      if ((*param_6 & 0x8000) != 0) {
        bVar1 = param_6[4] != 0;
      }
      if (bVar1) {
        piVar6 = (int *)(iVar10 * 4 + param_5);
        iVar2 = *(int *)(*piVar6 + 0x4c);
        if ((*param_6 & 0x2000) == 0) {
          iVar9 = *piVar6;
          iVar5 = *(int *)(iVar9 + 0x40);
          iVar5 = (**(code **)(iVar5 + 0x5c))
                            (iVar9 + *(short *)(iVar5 + 0x58),param_3,local_34 + iVar10,param_8);
          *param_4 = *param_4 + iVar5;
          if (*(int *)(param_1[1] + 0x68) != 0) {
            return iVar10;
          }
        }
        else {
          iVar5 = FUN_805f3c44(param_8,s__ld__ld_80734bc4,local_e8,auStack_e4);
          uVar7 = *(uint *)(local_e8 + iVar5 * 4 + -4);
          if (iVar2 != 0) {
            if (uVar7 != 0 && uVar7 < 0x61) {
              puVar8 = (uint *)((uVar7 - 1 >> 5) * 4 + *param_1 + 0x1b8);
              *puVar8 = *puVar8 | 1 << (uVar7 - 1 & 0x1f);
            }
          }
          *param_4 = *param_4 + 1;
        }
        if (param_6[9] != 0) {
          iVar2 = FUN_8012f6ac(param_6[9],iVar2);
          if (iVar2 != 0) {
            iVar2 = FUN_801288f8(param_1,local_34 + iVar10 + 1,param_3,param_4,
                                 param_5 + iVar10 * 4 + 4,iVar2,param_7,param_8);
            iVar10 = iVar10 + iVar2;
          }
          goto LAB_801290cc;
        }
        iVar2 = iVar10 + 1;
      }
      else {
        if ((*param_6 & 4) == 0) {
          iVar2 = *(int *)(iVar10 * 4 + param_5);
LAB_80128cf8:
          iVar2 = (**(code **)(*(int *)(iVar2 + 0x40) + 0x5c))
                            (iVar2 + *(short *)(*(int *)(iVar2 + 0x40) + 0x58),param_3,
                             local_34 + iVar10,param_8);
          *param_4 = *param_4 + iVar2;
          if (*(int *)(param_1[1] + 0x68) != 0) {
            return iVar10;
          }
        }
        else {
          if (*(char *)puVar11[3] != '*') {
            iVar2 = iVar10 + 1;
            goto LAB_801290d4;
          }
          piVar6 = (int *)(iVar10 * 4 + param_5);
          if ((*(uint *)(*piVar6 + 0x30) & 0x80) != 0) {
            iVar2 = *piVar6;
            goto LAB_80128cf8;
          }
          if ((undefined *)param_6[3] == &DAT_807467b8) {
            local_40[0] = 0;
            bVar1 = false;
            if ((param_8 != (char *)0x0) && (*param_8 != '\0')) {
              iVar2 = thunk_FUN_805e5124(param_8,&DAT_80734bcc);
              bVar1 = iVar2 != 0;
            }
            if (bVar1) {
              FUN_805e52d0(local_e0,param_8);
            }
            else {
              local_e0[0] = 0;
            }
            bVar1 = false;
            iVar2 = FUN_80155a5c(*param_1,param_6,local_e0);
            if (iVar2 == 0) {
              iVar2 = FUN_80155b40(*param_1,param_6,local_e0);
              bVar1 = iVar2 == 0;
            }
            if (bVar1) {
              if ((param_8 == (char *)0x0) || (*param_8 == '\0')) {
                FUN_805f2cf0(local_e0,&DAT_80734bd8,1);
              }
              else {
                FUN_805f2cf0(local_e0,s__s__d_80734bd0,param_8,1);
              }
            }
            else {
              FUN_805e52d0(local_e0,iVar2);
            }
            FUN_80155e48(*param_1,param_6,local_e0,6);
            uVar3 = FUN_8012937c(param_6[0xb],param_5 + iVar10 * 4);
            if ((param_8 == (char *)0x0) || (*param_8 == '\0')) {
              FUN_805f2cf0(local_e0,&DAT_80734be4,uVar3);
            }
            else {
              FUN_805f2cf0(local_e0,s__s__s_80734bdc,param_8);
            }
            iVar2 = FUN_80155e48(*param_1,param_6,local_e0,5);
            if (iVar2 == 0) {
              FUN_805f2cf0(auStack_90,s_Unable_to_add__s_record__80734be8,param_6[3]);
              FUN_8013a218(*(undefined4 *)(iVar10 * 4 + param_5),auStack_90);
              return 0;
            }
            iVar2 = FUN_801288f8(param_1,local_34 + iVar10,param_3,param_4,param_5 + iVar10 * 4,
                                 param_6[0xb] + 0x34,param_6[3],local_e0);
            iVar2 = iVar10 + iVar2;
            iVar10 = iVar2 + -1;
            iVar5 = FUN_80157b4c(param_6,param_6[3],local_e0,1,local_40);
            if (iVar5 != 0) {
              if (local_40[0] == 0) goto LAB_801290cc;
              FUN_80139b28(param_3,local_40[0],0);
            }
            goto LAB_801290d4;
          }
          bVar1 = false;
          if ((param_8 != (char *)0x0) && (*param_8 != '\0')) {
            iVar2 = thunk_FUN_805e5124(param_8,&DAT_80734c04);
            bVar1 = iVar2 != 0;
          }
          if (bVar1) {
            FUN_805e52d0(local_e8,param_8);
          }
          else {
            local_e8[0] = 0;
          }
          bVar1 = false;
          iVar2 = FUN_80155a5c(*param_1,param_6,local_2c);
          if (iVar2 == 0) {
            iVar2 = FUN_80155b40(*param_1,param_6,local_2c);
            bVar1 = iVar2 == 0;
          }
          if (bVar1) {
            if ((param_8 == (char *)0x0) || (*param_8 == '\0')) {
              FUN_805f2cf0(local_e8,&DAT_80734c10,1);
            }
            else {
              FUN_805f2cf0(local_2c,s__s__d_80734c08,param_8,1);
            }
          }
          else {
            FUN_805e52d0(local_2c,iVar2);
          }
          iVar2 = FUN_801288f8(param_1,local_34 + iVar10,param_3,param_4,param_5 + iVar10 * 4,
                               param_6[0xb] + 0x34,param_6[3],local_2c);
          iVar10 = iVar10 + iVar2 + -1;
        }
LAB_801290cc:
        iVar2 = iVar10 + 1;
      }
    }
    else {
      bVar1 = false;
      if (((*param_6 & 0x8000) != 0) && (param_6[4] != 0)) {
        bVar1 = param_6[9] != 0;
      }
      if (bVar1) {
        iVar2 = FUN_80155f04(*param_1,param_6,param_7,param_8,&local_f0);
        if (iVar2 == 0) {
          local_f0 = param_6[10];
        }
        iVar2 = FUN_8012f6ac(param_6[9],local_f0);
        if (iVar2 != 0) {
          iVar2 = FUN_801288f8(param_1,local_34 + iVar10,param_3,param_4,param_5 + iVar10 * 4,iVar2,
                               param_7,param_8);
          iVar10 = iVar10 + iVar2;
        }
      }
      bVar1 = false;
      iVar2 = thunk_FUN_805e5124(param_6[3],s_TF_PORT_MASK__s_80747724);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = thunk_FUN_805e5124(param_6[3],s_MONITORED_PORT_MASK__s_807467ec);
        if (iVar2 == 0) {
          bVar1 = true;
        }
      }
      iVar2 = iVar10;
      if (bVar1) {
        bVar1 = false;
        if (param_6[0x13] != 0) {
          bVar1 = *(char *)puVar11[0x10] == '*';
        }
        uVar7 = 0;
        if (bVar1) {
          local_ec = 0;
          puVar4 = (undefined4 *)(*param_1 + 0x1b8);
          do {
            *puVar4 = 0;
            uVar7 = uVar7 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar7 < 3);
          iVar5 = *(int *)(iVar10 * 4 + param_5);
          iVar2 = *(int *)(iVar5 + 0x40);
          iVar9 = local_34 + iVar10;
          iVar2 = (**(code **)(iVar2 + 0x5c))
                            (iVar5 + *(short *)(iVar2 + 0x58),param_3,iVar9,param_8);
          *param_4 = *param_4 + iVar2;
          if (*(int *)(param_1[1] + 0x68) != 0) {
            return iVar10;
          }
          iVar2 = FUN_80157ee8(param_6,param_7,param_8,*param_1 + 0x1b8,&local_ec);
          if (((iVar2 != 0) && (local_ec != 0)) &&
             (iVar2 = FUN_80139b28(param_3,local_ec,iVar9), iVar2 == 0)) {
            *(char **)(param_1[1] + 0x68) = s_Unable_to_save_field__80734bac;
            return iVar10;
          }
          puVar11 = puVar11 + 0xd;
          param_6 = param_6 + 0xd;
          goto LAB_801290cc;
        }
      }
    }
LAB_801290d4:
    puVar11 = puVar11 + 0xd;
    param_6 = param_6 + 0xd;
    iVar10 = iVar2;
  } while( true );
}


/* 0x80129110 */

int FUN_80129110(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    while( true ) {
      while( true ) {
        if (param_2[3] == 0) {
          return iVar4;
        }
        if ((*param_2 & 0x10000) == 0) break;
        param_2 = param_2 + 0xd;
      }
      bVar1 = false;
      if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
        bVar1 = param_2[4] != 0;
      }
      if (bVar1) {
        iVar2 = FUN_8012f6ac(param_2[9],*(undefined4 *)(*(int *)(iVar4 * 4 + param_1) + 0x4c));
        if (iVar2 != 0) {
          iVar2 = FUN_80129110(param_1 + iVar4 * 4 + 4,iVar2);
          iVar4 = iVar4 + iVar2;
        }
      }
      bVar1 = false;
      if ((*param_2 & 4) != 0) {
        bVar1 = param_2[2] == 0x8066dfdc;
      }
      if (!bVar1) break;
      uVar3 = param_2[0xb];
      iVar2 = iVar4 * 4 + 4;
LAB_8012924c:
      param_2 = param_2 + 0xd;
      iVar2 = FUN_80129110(param_1 + iVar2,uVar3);
      iVar4 = iVar4 + iVar2;
    }
    bVar1 = false;
    if (((*param_2 & 4) != 0) && ((undefined *)param_2[0xb] == &DAT_8068f478)) {
      bVar1 = (*(uint *)(*(int *)(iVar4 * 4 + param_1) + 0x30) & 0x80) == 0;
    }
    iVar2 = iVar4 * 4;
    if (bVar1) {
      uVar3 = param_2[0xb] + 0x34;
      goto LAB_8012924c;
    }
    iVar4 = iVar4 + 1;
    param_2 = param_2 + 0xd;
  } while( true );
}


/* 0x80129288 */

undefined4
FUN_80129288(undefined4 *param_1,uint *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_18 [2];

  while( true ) {
    while( true ) {
      if (param_2[3] == 0) {
        return 0;
      }
      if ((*param_2 & 0x10000) == 0) break;
      param_2 = param_2 + 0xd;
    }
    bVar1 = false;
    if ((*param_2 & 0x800) != 0) {
      bVar1 = (*param_2 & 0x8000) != 0;
    }
    if (bVar1) break;
    bVar1 = false;
    if (((*param_2 & 0x8000) != 0) && (param_2[9] != 0)) {
      bVar1 = param_2[4] != 0;
    }
    if (bVar1) {
      return 0;
    }
    param_3 = param_3 + 1;
    param_2 = param_2 + 0xd;
  }
  iVar3 = *(int *)(*param_3 + 0x4c);
  iVar2 = FUN_80155f04(*param_1,param_2,param_4,param_5,local_18);
  if ((iVar2 == 0) || (iVar3 != local_18[0])) {
    return 1;
  }
  return 0;
}


/* 0x8012937c */

uint FUN_8012937c(uint *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 auStack_70 [40];
  byte local_48 [6];
  undefined1 auStack_42 [18];
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;

  DAT_8092acc0 = '\0';
  while (param_1[3] != 0) {
    if ((*param_1 & 0x10000) == 0) {
      if ((**(uint **)(*param_2 + 0x34) & 0x80000) != 0) {
        uVar4 = **(uint **)(*param_2 + 0x34) & 0xf0;
        if ((**(uint **)(*param_2 + 0x34) & 0x8000) == 0) {
          if (uVar4 == 0x20) {
            iVar2 = *(int *)(*param_2 + 0x40);
            uVar3 = (**(code **)(iVar2 + 100))(*param_2 + (int)*(short *)(iVar2 + 0x60));
            FUN_805f2cf0(auStack_70,&DAT_80734c18,uVar3);
          }
          else if (uVar4 == 0x10) {
            iVar2 = *(int *)(*param_2 + 0x40);
            uVar3 = (**(code **)(iVar2 + 100))(*param_2 + (int)*(short *)(iVar2 + 0x60));
            FUN_805e4eb0(local_48,uVar3,6);
            iVar2 = *(int *)(*param_2 + 0x40);
            iVar2 = (**(code **)(iVar2 + 100))(*param_2 + (int)*(short *)(iVar2 + 0x60));
            FUN_805e4eb0(auStack_42,iVar2 + 7,7);
            iVar2 = 0;
            pbVar6 = local_48;
            puVar7 = auStack_70;
            do {
              bVar1 = false;
              if (0x2f < *pbVar6) {
                bVar1 = *pbVar6 < 0x3a;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = *pbVar6 - 0x30;
              }
              bVar1 = false;
              if (0x60 < *pbVar6) {
                bVar1 = *pbVar6 < 0x67;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = *pbVar6 - 0x57;
              }
              bVar1 = false;
              if (0x40 < *pbVar6) {
                bVar1 = *pbVar6 < 0x47;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = *pbVar6 - 0x37;
              }
              pbVar5 = pbVar6 + 1;
              *(int *)(puVar7 + 0x40) = *(int *)(puVar7 + 0x40) << 4;
              bVar1 = false;
              if (0x2f < *pbVar5) {
                bVar1 = *pbVar5 < 0x3a;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = (uint)*pbVar5 + *(int *)(puVar7 + 0x40) + -0x30;
              }
              bVar1 = false;
              if (0x60 < *pbVar5) {
                bVar1 = *pbVar5 < 0x67;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = (uint)*pbVar5 + *(int *)(puVar7 + 0x40) + -0x57;
              }
              bVar1 = false;
              if (0x40 < *pbVar5) {
                bVar1 = *pbVar5 < 0x47;
              }
              if (bVar1) {
                *(uint *)(puVar7 + 0x40) = (uint)*pbVar5 + *(int *)(puVar7 + 0x40) + -0x37;
              }
              pbVar6 = pbVar6 + 2;
              iVar2 = iVar2 + 1;
              puVar7 = puVar7 + 4;
            } while (iVar2 < 6);
            FUN_805f2cf0(auStack_70,s__ld__ld__ld__ld__ld__ld_80734c1c,local_30[0],local_30[1],
                         local_30[2],local_30[3],local_20,local_1c);
          }
          else if (uVar4 == 0x30) {
            FUN_805f2cf0(auStack_70,s__ld__ld__ld__ld_80734c34,*(uint *)(*param_2 + 0x44) >> 0x18,
                         *(uint *)(*param_2 + 0x44) >> 0x10 & 0xff,
                         *(uint *)(*param_2 + 0x44) >> 8 & 0xff,*(uint *)(*param_2 + 0x44) & 0xff);
          }
          else {
            FUN_800edcbc(s_config_cc_80734c44,0x718,0x102,PTR_s_internal_error_8072c904);
          }
        }
        else {
          FUN_805f2cf0(auStack_70,&DAT_80734c14,*(undefined4 *)(*param_2 + 0x4c));
        }
        if (DAT_8092acc0 != '\0') {
          FUN_805e5090(&DAT_8092acc0,&DAT_80734c50);
        }
        FUN_805e5090(&DAT_8092acc0,auStack_70);
      }
      bVar1 = false;
      if (((*param_1 & 0x8000) != 0) && (param_1[9] != 0)) {
        bVar1 = param_1[4] != 0;
      }
      param_2 = param_2 + 1;
      if (bVar1) break;
      param_1 = param_1 + 0xd;
    }
    else {
      param_1 = param_1 + 0xd;
    }
  }
  return -(uint)(DAT_8092acc0 != '\0') & 0x8092acc0;
}


/* 0x80129790 */

int FUN_80129790(undefined4 *param_1,uint *param_2,int *param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  char local_e8 [80];
  int local_98 [22];
  undefined4 local_40;
  code *local_3c;
  int *local_38;
  int local_34;
  int local_30 [2];

  piVar4 = (int *)FUN_805d62a4();
  iVar12 = 0;
  local_34 = 0;
  iVar5 = thunk_FUN_805e5124(param_4,s_STP_PORT_807468b0);
  if (iVar5 == 0) {
    iVar5 = 0;
    iVar11 = 0;
    pcVar8 = param_5;
    while( true ) {
      bVar3 = false;
      if (*pcVar8 != '\0') {
        bVar3 = *pcVar8 != '.';
      }
      pcVar8 = pcVar8 + 1;
      if (!bVar3) break;
      iVar5 = iVar5 + 1;
    }
    if (param_5[iVar5] == '.') {
      pcVar8 = param_5 + iVar5 + 1;
      piVar10 = local_98;
      if (*pcVar8 != '\0') {
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          *(char *)piVar10 = cVar2;
          iVar11 = iVar11 + 1;
          piVar10 = (int *)((int)piVar10 + 1);
        } while (*pcVar8 != '\0');
      }
      *(undefined1 *)((int)local_98 + iVar11) = 0;
      FUN_805e52d0(param_5);
    }
  }
  bVar3 = false;
  iVar5 = thunk_FUN_805e5124(param_4,s_STACK_MEMBER_80746cc0);
  if (iVar5 == 0) {
    iVar5 = FUN_80155a5c(*param_1,param_2,param_5);
    bVar3 = iVar5 == 0;
  }
  if (bVar3) {
    local_e8[0] = '\0';
    if (*(int *)(param_2[0xb] + 0xc) != 0) {
      piVar10 = param_3;
      uVar9 = param_2[0xb];
      do {
        bVar3 = false;
        if ((**(uint **)(*piVar10 + 0x34) & 0x80000) != 0) {
          bVar3 = (**(uint **)(*piVar10 + 0x34) & 0xf0) == 0x20;
        }
        if (bVar3) {
          iVar5 = *(int *)(*piVar10 + 0x40);
          uVar6 = (**(code **)(iVar5 + 100))(*piVar10 + (int)*(short *)(iVar5 + 0x60));
          FUN_805f2cf0(local_e8,&DAT_80734c54,uVar6);
          break;
        }
        piVar1 = (int *)(uVar9 + 0x40);
        piVar10 = piVar10 + 1;
        uVar9 = uVar9 + 0x34;
      } while (*piVar1 != 0);
    }
    iVar5 = FUN_80155e48(*param_1,param_2,local_e8,5);
    if (iVar5 == 0) {
      FUN_805f2cf0(local_98,s_Unable_to_add__s_record__80734c58,param_2[3]);
LAB_80129c44:
      iVar5 = *param_3;
LAB_80129c4c:
      FUN_8013a218(iVar5,local_98);
      return 0;
    }
  }
  else {
    bVar3 = false;
    iVar5 = thunk_FUN_805e5124(param_4,s_CCT_ADDR_8074678c);
    if (((iVar5 == 0) || (iVar5 = thunk_FUN_805e5124(param_4,&DAT_80746770), iVar5 == 0)) &&
       (iVar5 = FUN_80155a5c(*param_1,param_2,param_5), iVar5 == 0)) {
      bVar3 = true;
    }
    if (bVar3) {
      uVar6 = FUN_8012937c(param_2[0xb],param_3);
      if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
        FUN_805f2cf0(local_e8,&DAT_80734c7c,uVar6);
      }
      else {
        FUN_805f2cf0(local_e8,s__s__s_80734c74,param_5);
      }
      iVar5 = FUN_80155a5c(*param_1,param_2,local_e8);
      if (iVar5 != 0) {
        iVar5 = thunk_FUN_805e5124(param_4,&DAT_80746770);
        if (iVar5 == 0) {
          iVar5 = param_1[1];
          pcVar8 = s_VLAN_ID_already_exists__80734c80;
        }
        else {
          iVar5 = thunk_FUN_805e5124(param_4,s_CCT_ADDR_8074678c);
          if (iVar5 == 0) {
            iVar5 = param_1[1];
            pcVar8 = s_MAC_Address_already_exists__80734c98;
          }
          else {
            iVar5 = param_1[1];
            pcVar8 = s_Record_already_exists__80734cb4;
          }
        }
        *(char **)(iVar5 + 0x68) = pcVar8;
        return 0;
      }
      iVar5 = FUN_80155e48(*param_1,param_2,local_e8,5);
      if (iVar5 == 0) {
        iVar5 = thunk_FUN_805e5124(param_4,&DAT_80746770);
        if (iVar5 == 0) {
          pcVar8 = s_VLAN_limit_already_reached__80734ccc;
        }
        else {
          iVar5 = thunk_FUN_805e5124(param_4,s_CCT_ADDR_8074678c);
          if (iVar5 == 0) {
            pcVar8 = s_MAC_Address_limit_already_reache_80734ce8;
          }
          else {
            pcVar8 = s_Record_limit_reached__80734d0c;
          }
        }
        FUN_805f2cf0(local_98,pcVar8);
        iVar5 = *param_3;
        goto LAB_80129c4c;
      }
    }
    else {
      bVar3 = false;
      iVar5 = thunk_FUN_805e5124(param_4,s_TF_PORT_80746894);
      if ((iVar5 != 0) &&
         (iVar5 = thunk_FUN_805e5124(param_4,s_MONITORED_PORT_8074689c), iVar5 != 0)) {
        iVar5 = FUN_80155a5c(*param_1,param_2,param_5);
        bVar3 = iVar5 == 0;
      }
      if (!bVar3) {
        iVar5 = FUN_80129288(param_1,param_2[0xb],param_3,param_4,param_5);
        if (iVar5 != 0) {
          FUN_80155e48(*param_1,param_2,param_5,2);
        }
        goto LAB_80129c9c;
      }
      iVar5 = param_2[10] + 1;
      if (1 < (int)param_2[10]) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          if ((param_5 == (char *)0x0) || (*param_5 == '\0')) {
            FUN_805f2cf0(local_e8,&DAT_80734d2c,iVar5);
          }
          else {
            FUN_805f2cf0(local_e8,s__s__d_80734d24,param_5,iVar5);
          }
          bVar3 = false;
          if (iVar5 <= (int)param_2[10]) {
            iVar12 = FUN_80155e48(*param_1,param_2,local_e8,5);
            bVar3 = iVar12 == 0;
          }
        } while (bVar3);
      }
      if ((int)param_2[10] < iVar5) {
        FUN_805f2cf0(local_98,s_Record_limit_reached__80734d30);
        goto LAB_80129c44;
      }
    }
  }
  param_5 = local_e8;
  iVar12 = 1;
LAB_80129c9c:
  FUN_80139a70(local_98);
  local_40 = *(undefined4 *)(*piVar4 + 4);
  local_3c = FUN_80139a84;
  *(undefined4 **)(*piVar4 + 4) = &local_40;
  local_38 = local_98;
  uVar6 = FUN_801288f8(param_1,0,local_98,&local_34,param_3,param_2[0xb],param_4,param_5);
  uVar9 = 0;
  if ((*(int *)(param_1[1] + 0x68) == 0) && (local_98[0] != 0)) {
    uVar9 = *param_2 >> 0x17 & 1;
  }
  if (uVar9 != 0) {
    local_30[0] = 0;
    iVar5 = FUN_80157b4c(param_2,param_4,param_5,1,local_30);
    if ((iVar5 != 0) && (local_30[0] != 0)) {
      FUN_80139b28(local_98,local_30[0],0);
    }
  }
  if (*(int *)(param_1[1] + 0x68) == 0 && local_98[0] != 0) {
    uVar6 = FUN_80139d34(local_98,param_1);
  }
  bVar3 = false;
  iVar5 = thunk_FUN_805e5124(param_4,s_STACK_MEMBER_80746cc0);
  if (iVar5 == 0) {
    bVar3 = *(int *)(param_1[1] + 0x68) == 0;
  }
  if (bVar3) {
    uVar7 = FUN_805e34d0(param_5);
    iVar5 = FUN_8032414c(uVar7);
    if (iVar5 != 0) {
      *(int *)(param_1[1] + 0x68) = iVar5;
      FUN_8013a218(*param_3);
      iVar5 = FUN_80124738(param_1[1],s_MEMBER_PASSWD__s_807480f0);
      if (iVar5 != 0) {
        *(uint *)(iVar5 + 0x30) = *(uint *)(iVar5 + 0x30) & 0xffffffef;
        (**(code **)(*(int *)(iVar5 + 0x40) + 0x54))
                  (iVar5 + *(short *)(*(int *)(iVar5 + 0x40) + 0x50),param_5);
      }
    }
  }
  if (*(int *)(param_1[1] + 0x68) != 0) {
    if (iVar12 != 0) {
      FUN_80155e48(*param_1,param_2,param_5,6);
    }
    local_34 = 0;
    *(undefined4 *)(param_1[1] + 0x6c) = uVar6;
  }
  FUN_80155e48(*param_1,param_2,param_5,1);
  iVar12 = local_34 + iVar12;
  *(undefined4 *)(*piVar4 + 4) = **(undefined4 **)(*piVar4 + 4);
  FUN_80139a84(local_98,2);
  return iVar12;
}


/* 0x80129edc */

void FUN_80129edc(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (param_4 != 0 || param_2 == 0) {
    if (param_2 != 0) {
      if (*(char *)(*param_1 + 0xc) == '\0') {
        FUN_805f2cf0(param_1 + 3,&DAT_80734dbc,param_2);
      }
      else {
        FUN_805f2cf0(param_1 + 3,s__s____s_80734dc0,*param_1 + 0xc,param_2);
      }
      iVar2 = FUN_805e5490(param_1 + 3);
      iVar5 = (int)param_1 + iVar2 + -1;
      if (*(char *)(iVar5 + 0xc) == '.') {
        iVar2 = iVar2 + -2;
        while( true ) {
          *(undefined1 *)(iVar5 + 0xc) = 0;
          iVar5 = (int)param_1 + iVar2;
          if (*(char *)(iVar5 + 0xc) != '.') break;
          iVar2 = iVar2 + -1;
        }
      }
      goto LAB_80129fac;
    }
    param_2 = *param_1 + 0xc;
  }
  FUN_805e52d0(param_1 + 3,param_2);
LAB_80129fac:
  FUN_801440c4(param_1[1],0,0x15);
  FUN_801248a4(param_1,2,*(undefined4 *)(param_3 + 0x2c));
  FUN_801248f0(param_1,s_Cancel_80734dc8,0xfffffffe,s_Cancel_changes_and_return_to_pre_80734dd0,0);
  FUN_801248f0(param_1,&DAT_80734e00,0x5000,s_Edit_the_fields_displayed_above__80734e08,0);
  FUN_801248f0(param_1,&DAT_80734e2c,0xffffffff,s_Save_changes_and_return_to_previ_80734e34,0);
  FUN_801248f0(param_1,&DAT_80734e60,0x6900,s_Display_help_information__80734e68,0);
  param_1[0x17] = (int)s_Use_arrow_keys_to_change_field_s_80734e84;
  param_1[0x18] = (int)s_and_<Enter>_to_go_to_Actions__80734ed0;
  if (*(int *)(param_3 + 0x30) != 0) {
    pcVar4 = *(char **)(param_3 + 0x30);
    cVar1 = *pcVar4;
    while (cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    pcVar3 = pcVar4 + 1;
    if (1 < *(int *)(param_3 + 0x28)) {
      do {
        pcVar3 = pcVar4;
        pcVar4 = pcVar3 + 1;
      } while (*pcVar4 != '\0');
      pcVar3 = pcVar3 + 2;
    }
    param_1[0x19] = (int)pcVar3;
  }
  return;
}


/* 0x8012a0d0 */

int FUN_8012a0d0(int *param_1,undefined4 param_2,undefined *param_3,char *param_4,undefined4 param_5
                ,undefined4 param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined *puVar9;
  undefined1 auStack_c8 [104];
  int local_60;
  undefined4 local_38;
  code *local_34;
  undefined1 *local_30;

  piVar2 = (int *)FUN_805d62a4();
  FUN_801244f0(auStack_c8,param_1,param_4,param_5);
  local_38 = *(undefined4 *)(*piVar2 + 4);
  local_34 = FUN_801245bc;
  local_30 = auStack_c8;
  *(undefined4 **)(*piVar2 + 4) = &local_38;
  uVar8 = 0;
  puVar6 = (undefined4 *)(*param_1 + 0x1a0);
  do {
    *puVar6 = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = (uint *)(*param_1 + 0x1a0);
  do {
    uVar8 = uVar8 + 1;
    *puVar7 = ~*puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  FUN_80129edc(auStack_c8,param_2,param_3,param_4);
  do {
    while( true ) {
      do {
        iVar3 = FUN_80125d84(auStack_c8,param_3,param_6);
        if (iVar3 != -1) goto LAB_8012a318;
        iVar4 = FUN_80125690(auStack_c8);
      } while (iVar4 == 0);
      bVar1 = false;
      if (param_3 != &DAT_8068570c) break;
      iVar4 = FUN_8012a7ec(auStack_c8);
      if (iVar4 == 0) {
        iVar4 = FUN_8012aa48(auStack_c8);
        if ((iVar4 != 0) && (iVar5 = FUN_8012aaec(), iVar5 != 0)) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
      if ((!bVar1) || (iVar4 = FUN_8012a87c(param_1,iVar4), iVar4 != 0)) break;
      puVar9 = &DAT_80734ef0;
LAB_8012a298:
      FUN_801438c8(param_1,puVar9,0,0x11,0,0x50);
      FUN_801436d4(param_1);
    }
    if ((param_3 == &DAT_80685ce0) &&
       ((iVar4 = FUN_8012a724(auStack_c8), iVar4 != 0 &&
        (iVar4 = FUN_8012a87c(param_1,iVar4), iVar4 == 0)))) {
      puVar9 = &DAT_80734ef4;
      goto LAB_8012a298;
    }
    iVar4 = FUN_80124ab0(auStack_c8,param_3);
    if (iVar4 != 0) {
      bVar1 = false;
      if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
        iVar4 = thunk_FUN_805e5124(param_4,s_STACK_80734ef8);
        bVar1 = iVar4 == 0;
      }
      if (bVar1) {
        FUN_80324330();
      }
      FUN_8012f424();
    }
  } while (local_60 != 0);
LAB_8012a318:
  *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
  FUN_801245bc(auStack_c8,2);
  return iVar3;
}


/* 0x8012a36c */

undefined4 FUN_8012a36c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;

  iVar1 = FUN_80154b84(1);
  uVar5 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_80154c00();
    FUN_8014410c(param_1,uVar2,1,DAT_80735ae0,0,0x50);
    FUN_8014401c(param_1,0x14,0x15);
    iVar1 = FUN_80154bf0();
    if (iVar1 == 1) {
      FUN_8014410c(param_1,s_You_can_use__Kill__from_Command_P_80734f00,0,0x14,0,0x50);
    }
    FUN_8014410c(param_1,s_Press_any_key_to_continue_8069e410,1,0x15,0x1b,0xffffffff);
    FUN_80143e9c(param_1);
    FUN_801436d4(param_1);
    uVar2 = 1;
  }
  else {
    puVar3 = (undefined4 *)(*param_1 + 0x1ac);
    do {
      *puVar3 = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar4 = (uint *)(*param_1 + 0x1ac);
    do {
      uVar5 = uVar5 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    DAT_80735ae0 = 0x13;
    uVar2 = FUN_8013fcac(param_1,param_2);
    FUN_80154be0();
  }
  return uVar2;
}


/* 0x8012a4c4 */

undefined4 FUN_8012a4c4(undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_80 [76];
  int local_34;
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;

  piVar2 = (int *)FUN_805d62a4();
  bVar1 = false;
  iVar3 = thunk_FUN_805e5124(param_2[3],s_VPORTS_80746798);
  if (iVar3 == 0) {
    bVar1 = true;
  }
  else {
    iVar3 = thunk_FUN_805e5124(param_2[3],s_TAG_VPORT_807467a0);
    if (iVar3 == 0) {
      bVar1 = true;
    }
  }
  if ((bVar1) && (DAT_806e06f0 != 1)) {
    FUN_8014e338(auStack_80,&DAT_80734d88,0,param_1,0x11,0,
                 s_Do_you_want_to_reboot_the_switch_80734f44,0,&LAB_8014b190);
    local_30 = *(undefined4 *)(*piVar2 + 4);
    local_2c = FUN_8014f6f0;
    *(undefined4 **)(*piVar2 + 4) = &local_30;
    local_28 = auStack_80;
    FUN_8014e6f0(auStack_80,2);
    FUN_801440c4(param_1,0,0x15);
    FUN_801438c8(param_1,s_New_VLAN_has_been_Created_80734f78,0,0,0x1a,0xffffffff);
    FUN_801438c8(param_1,s_One_or_more_additional_VLANS_hav_80734f94,0,2,0,0xffffffff);
    FUN_801438c8(param_1,s_A_Reboot_is_required_to_configur_80734fc4,0,4,0,0xffffffff);
    FUN_8014ed90(auStack_80);
    do {
      iVar3 = FUN_8013ab18(auStack_80);
    } while (iVar3 != -1);
    if (local_34 == 1) {
      FUN_8018f130(*param_1);
    }
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_8013a064(auStack_80,2);
  }
  if ((int)param_2[10] < 2) {
    FUN_8012a0d0(param_1,param_2[6],param_2,param_2[3],0,0);
  }
  else if ((*param_2 & 0x10) == 0) {
    FUN_801273cc(param_1,param_2,param_2[3],0);
  }
  else {
    FUN_80126fc0(param_1,param_2,param_2[3],0);
  }
  return 1;
}


/* 0x8012a724 */

char * FUN_8012a724(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = FUN_80124738(param_1,s_STACK_AUTO_JOIN__s_80748074);
  iVar3 = FUN_80124738(param_1,s_STACK_AUTO_GRAB__s_80748088);
  bVar1 = false;
  if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x30) & 0x10) != 0)) {
    bVar1 = *(int *)(iVar2 + 0x4c) == 1;
  }
  if (bVar1) {
    pcVar4 = s_The_change_of__Auto_Join__flag_t_80734ff4;
  }
  else {
    bVar1 = false;
    if ((iVar3 != 0) && ((*(uint *)(iVar3 + 0x30) & 0x10) != 0)) {
      bVar1 = *(int *)(iVar3 + 0x4c) == 1;
    }
    pcVar4 = (char *)0x0;
    if (bVar1) {
      pcVar4 = s_Warning__Enabling_Auto_Grab_will_80735068;
    }
  }
  return pcVar4;
}


/* 0x8012a7ec */

char * FUN_8012a7ec(int param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_18 [2];

  bVar1 = false;
  iVar4 = **(int **)(param_1 + 0x70);
  iVar2 = FUN_80135840(s_SYSTEM_80746760,s_8021Q__s_8074746c,0,local_18);
  if ((iVar2 != 0) && (local_18[0] != 2)) {
    bVar1 = *(int *)(iVar4 + 0x4c) == 0;
  }
  pcVar3 = (char *)0x0;
  if (bVar1) {
    pcVar3 = s_Deactivating_VLAN_support_causes_807351d0;
  }
  return pcVar3;
}


/* 0x8012a87c */

int FUN_8012a87c(undefined4 param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_80 [76];
  int local_34;
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;

  piVar3 = (int *)FUN_805d62a4();
  FUN_801440c4(param_1,0,0x15);
  iVar5 = 2;
  cVar1 = *param_2;
  while (pcVar4 = param_2, cVar1 != '\0') {
    while( true ) {
      bVar2 = false;
      if (*pcVar4 != '\n') {
        bVar2 = *pcVar4 != '\0';
      }
      if (!bVar2) break;
      pcVar4 = pcVar4 + 1;
    }
    if (param_2 < pcVar4) {
      FUN_801438c8(param_1,param_2,0,iVar5,0,(int)pcVar4 - (int)param_2);
    }
    param_2 = pcVar4 + (*pcVar4 == '\n');
    iVar5 = iVar5 + 1;
    cVar1 = *param_2;
  }
  FUN_8014e338(auStack_80,&DAT_80735334,0,param_1,0x11,0,s_sS0Do_you_want_to_continue___80735365 + 3
               ,0,&LAB_8014b190);
  local_30 = *(undefined4 *)(*piVar3 + 4);
  local_2c = FUN_8014f6f0;
  *(undefined4 **)(*piVar3 + 4) = &local_30;
  local_28 = auStack_80;
  FUN_8014e6f0(auStack_80,2);
  FUN_8014ed90(auStack_80);
  do {
    iVar5 = FUN_8013ab18(auStack_80);
    if (iVar5 == -1) {
      *(undefined4 *)(*piVar3 + 4) = **(undefined4 **)(*piVar3 + 4);
      FUN_8013a064(auStack_80,2);
      return -(uint)(local_34 != 2);
    }
  } while (iVar5 != -2);
  *(undefined4 *)(*piVar3 + 4) = **(undefined4 **)(*piVar3 + 4);
  FUN_8013a064(auStack_80,2);
  return 0;
}


/* 0x8012aa48 */

char * FUN_8012aa48(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_18 [2];

  pcVar4 = (char *)0x0;
  if (1 < *(int *)(param_1 + 0x74)) {
    bVar1 = false;
    iVar3 = *(int *)(*(int *)(param_1 + 0x70) + 4);
    iVar2 = FUN_80135840(&DAT_80747824,s_GVRP_ADMINSTATUS__s_8074782c,&DAT_80735410,local_18);
    if ((iVar2 != 0) && (local_18[0] != 2)) {
      bVar1 = *(int *)(iVar3 + 0x4c) == 2;
    }
    if (!bVar1) {
      return (char *)0x0;
    }
    pcVar4 = s_Deactivating_GVRP_support_causes_80735384;
  }
  return pcVar4;
}


/* 0x8012aaec */

undefined4 FUN_8012aaec(void)

{
  return 1;
}


/* 0x8012ab00 */

int * FUN_8012ab00(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  if (*param_1 == 1) {
    local_14 = FUN_805e34d0(param_2);
  }
  else {
    if (*param_1 == 2) {
      iVar1 = FUN_805e5490(param_2);
      iVar2 = 0xd1;
      if (iVar1 + 1U < 0xd1) {
        iVar2 = FUN_805e5490(param_2);
        iVar2 = iVar2 + 1;
      }
      FUN_805e5570(param_1[1],param_2,iVar2);
      *(undefined1 *)(iVar2 + param_1[1] + -1) = 0;
      return param_1;
    }
    if (*param_1 != 3) {
      return param_1;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    FUN_805f3c44(param_2,s__ld__ld__ld__ld_80735434,&local_20,&local_1c,&local_18,&local_14);
    local_14 = local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14;
  }
  param_1[1] = local_14;
  return param_1;
}


/* 0x8012ac24 */

int * FUN_8012ac24(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;

  bVar1 = false;
  if ((*param_1 == 5) || (*param_1 == 4)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(int *)(param_1[1] + 4) = param_2[1];
    FUN_805e4eb0(*(undefined4 *)param_1[1],*param_2,param_2[1]);
  }
  else if (*param_1 == 2) {
    puVar3 = (undefined1 *)param_1[1];
    *puVar3 = 0;
    iVar2 = 0;
    if (0 < param_2[1]) {
      do {
        FUN_805f2cf0(puVar3,&DAT_80735444,*(undefined1 *)(*param_2 + iVar2));
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 2;
      } while (iVar2 < param_2[1]);
    }
  }
  return param_1;
}


/* 0x8012ad14 */

int * FUN_8012ad14(int *param_1,int param_2)

{
  if (*param_1 == 0) {
    *param_1 = 1;
  }
  if (*param_1 == 1) {
    param_1[1] = param_2;
  }
  else if (*param_1 == 2) {
    FUN_805f2cf0(param_1[1],&DAT_8073544c);
  }
  return param_1;
}


/* 0x8012ad90 */

int * FUN_8012ad90(int *param_1,uint param_2)

{
  if (*param_1 == 0) {
    *param_1 = 3;
  }
  if (*param_1 == 3) {
    param_1[1] = param_2;
  }
  else if (*param_1 == 2) {
    FUN_805f2cf0(param_1[1],s__ld__ld__ld__ld_80735450,param_2 >> 0x18,param_2 >> 0x10 & 0xff,
                 param_2 >> 8 & 0xff,param_2 & 0xff);
  }
  return param_1;
}


/* 0x8012ae28 */

undefined4 FUN_8012ae28(undefined4 param_1,undefined4 *param_2)

{
  switch(*param_2) {
  case 1:
    FUN_8012ad14(param_1,param_2[1]);
    break;
  case 2:
    FUN_8012ab00(param_1,param_2[1]);
    break;
  case 3:
    FUN_8012ad90(param_1,param_2[1]);
    break;
  case 4:
  case 5:
    FUN_8012ac24(param_1,param_2[1]);
  }
  return param_1;
}


/* 0x8012aec0 */

bool FUN_8012aec0(int *param_1,int param_2)

{
  bool bVar1;

  if ((*param_1 == 1) || (bVar1 = false, *param_1 == 3)) {
    bVar1 = param_1[1] == param_2;
  }
  return bVar1;
}


/* 0x8012aef4 */

bool FUN_8012aef4(int *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined1 auStack_20 [8];

  iVar3 = *param_1;
  if (iVar3 == 2) {
    iVar3 = FUN_805e5490(param_1[1]);
    iVar1 = FUN_805e5490(param_2);
    if (iVar3 == iVar1) {
      iVar3 = thunk_FUN_805e5124(param_1[1],param_2);
      bVar2 = iVar3 == 0;
    }
    else {
      bVar2 = false;
    }
  }
  else if (iVar3 < 3) {
    if (iVar3 == 1) {
      iVar3 = FUN_805e34d0(param_2);
      bVar2 = iVar3 == param_1[1];
    }
    else {
      bVar2 = false;
    }
  }
  else {
    bVar2 = false;
    if (iVar3 == 3) {
      iVar3 = FUN_805f3c44(param_2,s__d__d__d__d_c_80735460,&local_30,&local_2c,&local_28,&local_24,
                           auStack_20);
      if (iVar3 == 4) {
        bVar2 = (local_30 << 0x18 | local_2c << 0x10 | local_28 << 8 | local_24) == param_1[1];
      }
      else {
        bVar2 = false;
      }
    }
  }
  return bVar2;
}


/* 0x8012b030 */

undefined4 FUN_8012b030(int *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;

  bVar2 = false;
  if ((*param_1 == 5) || (*param_1 == 4)) {
    if (param_2[1] != *(int *)(param_1[1] + 4)) {
      bVar2 = true;
    }
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
LAB_8012b070:
    uVar3 = 0;
  }
  else {
    puVar4 = (undefined4 *)param_1[1];
    iVar6 = 0;
    if (0 < (int)puVar4[1]) {
      pcVar5 = (char *)*param_2;
      pcVar7 = (char *)*puVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (*pcVar7 != cVar1) goto LAB_8012b070;
        iVar6 = iVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (iVar6 < (int)puVar4[1]);
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8012b0c8 */

undefined4 FUN_8012b0c8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  switch(*param_2) {
  case 1:
  case 3:
    uVar1 = FUN_8012aec0(param_1,param_2[1]);
    break;
  case 2:
    uVar1 = FUN_8012aef4(param_1,param_2[1]);
    break;
  case 4:
  case 5:
    uVar1 = FUN_8012b030(param_1,param_2[1]);
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8012b148 */

uint FUN_8012b148(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  switch(*param_1) {
  case 1:
  case 3:
    uVar1 = (uint)((uint)param_1[1] < *(uint *)(param_2 + 4));
    break;
  case 2:
    uVar1 = thunk_FUN_805e5124(param_1[1],*(undefined4 *)(param_2 + 4));
    uVar1 = uVar1 >> 0x1f;
    break;
  case 4:
    uVar2 = *(undefined4 *)param_1[1];
    uVar4 = **(undefined4 **)(param_2 + 4);
    uVar6 = ((undefined4 *)param_1[1])[1];
    goto LAB_8012b1f0;
  case 5:
    puVar5 = (undefined4 *)param_1[1];
    puVar3 = *(undefined4 **)(param_2 + 4);
    if (puVar5[1] != puVar3[1]) {
      return (uint)((int)puVar5[1] < (int)puVar3[1]);
    }
    uVar2 = *puVar5;
    uVar4 = *puVar3;
    uVar6 = puVar5[1];
LAB_8012b1f0:
    uVar1 = FUN_805e4e60(uVar2,uVar4,uVar6);
    uVar1 = uVar1 >> 0x1f;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8012b214 */

bool FUN_8012b214(undefined4 *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  switch(*param_1) {
  case 1:
  case 3:
    bVar2 = *(uint *)(param_2 + 4) < (uint)param_1[1];
    break;
  case 2:
    iVar1 = thunk_FUN_805e5124(param_1[1],*(undefined4 *)(param_2 + 4));
    bVar2 = 0 < iVar1;
    break;
  case 4:
    uVar3 = *(undefined4 *)param_1[1];
    uVar5 = **(undefined4 **)(param_2 + 4);
    uVar7 = ((undefined4 *)param_1[1])[1];
    goto LAB_8012b2bc;
  case 5:
    puVar6 = (undefined4 *)param_1[1];
    puVar4 = *(undefined4 **)(param_2 + 4);
    if (puVar6[1] != puVar4[1]) {
      return (int)puVar4[1] < (int)puVar6[1];
    }
    uVar3 = *puVar6;
    uVar5 = *puVar4;
    uVar7 = puVar6[1];
LAB_8012b2bc:
    iVar1 = FUN_805e4e60(uVar3,uVar5,uVar7);
    bVar2 = 0 < iVar1;
    break;
  default:
    bVar2 = false;
  }
  return bVar2;
}


/* 0x8012b2e0 */

undefined * FUN_8012b2e0(int *param_1)

{
  undefined *puVar1;

  if (*param_1 == 0) {
    puVar1 = &DAT_80735470;
  }
  else {
    puVar1 = *(undefined **)(*(int *)(*param_1 + 0xc) + 0xc);
  }
  return puVar1;
}


/* 0x8012b310 */

int FUN_8012b310(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if (*param_1 == 0) {
    return 0;
  }
  if ((DAT_80735a68 & 2) == 0) {
    if (DAT_80735a68 == 7) {
      bVar1 = false;
      if (*param_1 != 0) {
        bVar1 = (*(ushort *)(*param_1 + 10) & 2) != 0;
      }
      if (bVar1) goto LAB_8012b364;
    }
    piVar3 = (int *)(*param_1 + 0x10);
  }
  else {
LAB_8012b364:
    piVar3 = (int *)(*param_1 + 0x18);
  }
  if (*piVar3 == 1) {
    iVar2 = piVar3[1];
  }
  else {
    iVar2 = 0;
    if (*piVar3 == 2) {
      iVar2 = FUN_805e34d0(piVar3[1]);
    }
  }
  return iVar2;
}


/* 0x8012b3c0 */

undefined * FUN_8012b3c0(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 2;
  local_c = 0x8092acf0;
  if (*param_1 == 0) {
    return &DAT_80735474;
  }
  if ((DAT_80735a68 & 2) == 0) {
    if (DAT_80735a68 == 7) {
      bVar1 = false;
      if (*param_1 != 0) {
        bVar1 = (*(ushort *)(*param_1 + 10) & 2) != 0;
      }
      if (bVar1) goto LAB_8012b42c;
    }
    iVar2 = *param_1 + 0x10;
  }
  else {
LAB_8012b42c:
    iVar2 = *param_1 + 0x18;
  }
  FUN_8012ae28(&local_10,iVar2);
  return (undefined *)0x8092acf0;
}


/* 0x8012b518 */

undefined4 FUN_8012b518(int *param_1)

{
  bool bVar1;
  int iVar2;

  if (*param_1 == 0) {
    return 0;
  }
  if ((DAT_80735a68 & 2) == 0) {
    if (DAT_80735a68 == 7) {
      bVar1 = false;
      if (*param_1 != 0) {
        bVar1 = (*(ushort *)(*param_1 + 10) & 2) != 0;
      }
      if (bVar1) goto LAB_8012b568;
    }
    iVar2 = *param_1 + 0x10;
  }
  else {
LAB_8012b568:
    iVar2 = *param_1 + 0x18;
  }
  return *(undefined4 *)(iVar2 + 4);
}


/* 0x8012b588 */

undefined4 FUN_8012b588(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_18 [8];

  FUN_8012be90(auStack_18);
  FUN_8012bf10(param_1,auStack_18,param_3);
  return param_1;
}


/* 0x8012b5d4 */

undefined4 FUN_8012b5d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_18 [8];

  FUN_8012be90(auStack_18);
  FUN_8012c164(param_1,auStack_18,param_3);
  return param_1;
}


/* 0x8012b620 */

void FUN_8012b620(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  int local_20 [2];

  FUN_8012be90(auStack_28);
  do {
    FUN_8012bf10(local_20,auStack_28,param_3);
    iVar2 = local_20[0];
    if (local_20[0] == 0) break;
    bVar1 = false;
    if ((*(int *)(local_20[0] + 0x10) == 1) &&
       (iVar3 = FUN_805e34d0(param_4), *(int *)(iVar2 + 0x14) == iVar3)) {
      bVar1 = true;
    }
    else if (*(int *)(iVar2 + 0x10) == 2) {
      iVar3 = FUN_805e5490(param_4);
      iVar3 = FUN_804055f8(param_4,*(undefined4 *)(iVar2 + 0x14),iVar3 + 1);
      if (iVar3 == 0) {
        bVar1 = true;
      }
    }
  } while (!bVar1);
  *param_1 = iVar2;
  return;
}


/* 0x8012b70c */

void FUN_8012b70c(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_30 [8];
  int local_28 [2];

  FUN_8012be90(auStack_30);
  do {
    FUN_8012c164(local_28,auStack_30,param_3);
    iVar2 = local_28[0];
    if (local_28[0] == 0) break;
    if ((DAT_80735a68 & 2) == 0) {
      if (DAT_80735a68 == 7) {
        bVar1 = false;
        if (*param_2 != 0) {
          bVar1 = (*(ushort *)(*param_2 + 10) & 2) != 0;
        }
        if (bVar1) goto LAB_8012b7ac;
      }
      piVar4 = (int *)(local_28[0] + 0x10);
    }
    else {
LAB_8012b7ac:
      piVar4 = (int *)(local_28[0] + 0x18);
    }
    bVar1 = false;
    if ((*piVar4 == 1) && (iVar3 = FUN_805e34d0(param_4), piVar4[1] == iVar3)) {
      bVar1 = true;
    }
    else if (*piVar4 == 2) {
      iVar3 = FUN_805e5490(param_4);
      iVar3 = FUN_804055f8(param_4,piVar4[1],iVar3 + 1);
      if (iVar3 == 0) {
        bVar1 = true;
      }
    }
  } while (!bVar1);
  *param_1 = iVar2;
  return;
}


/* 0x8012b850 */

void FUN_8012b850(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int local_30 [2];
  undefined1 auStack_28 [8];
  int local_20 [2];

  local_30[0] = 0;
  FUN_8012be90(auStack_28);
  do {
    FUN_8012bf10(local_20,auStack_28,param_3);
    local_30[0] = local_20[0];
    if (local_20[0] == 0) break;
    FUN_8012b620(local_20,local_30,param_4,param_5);
  } while (local_20[0] == 0);
  *param_1 = local_30[0];
  return;
}


/* 0x8012b8fc */

void FUN_8012b8fc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int local_30 [2];
  undefined1 auStack_28 [8];
  int local_20 [2];

  local_30[0] = 0;
  FUN_8012be90(auStack_28);
  do {
    FUN_8012c164(local_20,auStack_28,param_3);
    local_30[0] = local_20[0];
    if (local_20[0] == 0) break;
    FUN_8012b70c(local_20,local_30,param_4,param_5);
  } while (local_20[0] == 0);
  *param_1 = local_30[0];
  return;
}


/* 0x8012b9a8 */

int * FUN_8012b9a8(int *param_1,undefined4 param_2)

{
  bool bVar1;
  ushort uVar2;

  if (*param_1 != 0) {
    if ((DAT_80735a68 & 1) != 0) {
      bVar1 = false;
      if ((*param_1 == 0) || ((*(ushort *)(*param_1 + 10) & 2) == 0)) {
        bVar1 = true;
      }
      if ((bVar1) && (FUN_8012ae28(*param_1 + 0x10,param_2), *param_1 != 0)) {
        *(ushort *)(*param_1 + 10) = *(ushort *)(*param_1 + 10) | 8;
      }
    }
    if ((DAT_80735a68 & 2) != 0) {
      uVar2 = 0;
      if (*param_1 != 0) {
        uVar2 = *(ushort *)(*param_1 + 10) & 1;
      }
      if (uVar2 != 0) {
        FUN_8012ae28(*param_1 + 0x18,param_2);
      }
    }
  }
  return param_1;
}


/* 0x8012ba94 */

int FUN_8012ba94(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  do {
    if (iVar1 == 4) {
      return 0;
    }
    if (*param_1 == 1) {
      if (param_1[1] == param_2) goto LAB_8012bad8;
    }
    else if (*param_1 == 3) {
LAB_8012bad8:
      return param_1[3];
    }
    param_1 = param_1 + 4;
    iVar1 = *param_1;
  } while( true );
}


/* 0x8012baf8 */

undefined4 *
FUN_8012baf8(undefined4 *param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  undefined4 local_38;
  int local_34;
  int local_30 [2];

  iVar9 = *param_3;
  local_38 = 0;
  if (iVar9 != 0) {
    if (DAT_80735a68 != 7) {
      bVar1 = false;
      if (((DAT_80735a68 & 2) == 0) || ((*(ushort *)(iVar9 + 10) & 1) != 0)) {
        if (((DAT_80735a68 & 1) != 0) && ((*(ushort *)(iVar9 + 10) & 2) != 0)) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) goto LAB_8012bd98;
    }
    iVar2 = FUN_805e50d0(param_4,0x3d);
    iVar3 = iVar2 - param_4;
    if (iVar2 == 0) {
      iVar3 = FUN_805e5490(param_4);
    }
    puVar5 = *(uint **)(iVar9 + 0xc);
    puVar8 = (uint *)puVar5[0xb];
    bVar1 = false;
    if ((*puVar5 & 8) != 0) {
      bVar1 = puVar5[9] != 0;
    }
    puVar5 = puVar8;
    if (bVar1) {
      uVar4 = FUN_8012b310(param_3);
      puVar8 = (uint *)FUN_8012ba94(*(undefined4 *)(*(int *)(iVar9 + 0xc) + 0x24),uVar4);
      puVar5 = puVar8;
    }
    while ((*puVar8 != 0 && (iVar2 = FUN_805e5520(param_4,puVar8[3],iVar3 + 1), iVar2 != 0))) {
      bVar1 = false;
      if ((*puVar8 & 4) != 0) {
        bVar1 = puVar8[9] != 0;
      }
      if (bVar1) {
        local_34 = 0;
        FUN_8012b588(local_30,param_2,puVar8[3]);
        local_34 = local_30[0];
        if (local_30[0] != 0) {
          uVar4 = FUN_8012b310(&local_34);
          puVar8 = (uint *)FUN_8012f6ac(puVar8[9],uVar4);
        }
        puVar8 = puVar8 + 0xd;
      }
      else {
        puVar8 = puVar8 + 0xd;
      }
    }
    for (piVar7 = (int *)(iVar9 + 0x20); puVar6 = puVar5, (int *)*piVar7 != (int *)(iVar9 + 0x20);
        piVar7 = (int *)*piVar7) {
      do {
        if ((*puVar6 == 0) || (puVar6 == *(uint **)(*piVar7 + 0xc))) goto LAB_8012bcc4;
        bVar1 = puVar6 != puVar8;
        puVar6 = puVar6 + 0xd;
      } while (bVar1);
      puVar6 = &DAT_80678f4c;
LAB_8012bcc4:
      if (*puVar6 == 0) break;
    }
    if ((*puVar8 & 8) == 0) {
      if ((*puVar8 & 4) == 0) goto LAB_8012bd98;
      if ((*puVar8 & 0x1000) == 0) {
        iVar2 = *piVar7;
        uVar4 = 4;
      }
      else {
        iVar2 = *piVar7;
        uVar4 = 0x1004;
      }
    }
    else if ((*puVar8 & 0xf0) == 0x20) {
      iVar2 = *piVar7;
      uVar4 = 0x2a;
    }
    else {
      iVar2 = *piVar7;
      uVar4 = 8;
    }
    local_38 = FUN_80138380(param_2,iVar9,iVar2,uVar4,puVar8,0,param_5);
  }
LAB_8012bd98:
  *param_1 = local_38;
  return param_1;
}


/* 0x8012bdd8 */

void FUN_8012bdd8(undefined4 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = *param_2;
  if (iVar1 != 0) {
    if (DAT_80735a68 != 7) {
      bVar2 = false;
      if (((DAT_80735a68 & 2) == 0) || ((*(ushort *)(iVar1 + 10) & 1) != 0)) {
        if (((DAT_80735a68 & 1) != 0) && ((*(ushort *)(iVar1 + 10) & 2) != 0)) {
          bVar2 = true;
        }
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        return;
      }
    }
    FUN_80139478();
  }
  return;
}


/* 0x8012be50 */

void FUN_8012be50(int *param_1,ushort param_2)

{
  *(ushort *)(*param_1 + 8) = *(ushort *)(*param_1 + 8) | param_2;
  return;
}


/* 0x8012be90 */

int * FUN_8012be90(int *param_1,int *param_2)

{
  int iVar1;

  if (*param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_2 + 0x20;
  }
  *param_1 = iVar1;
  param_1[1] = *param_1;
  return param_1;
}


/* 0x8012beb8 */

int * FUN_8012beb8(int *param_1,int *param_2)

{
  int iVar1;

  if (param_2[1] == 0) {
    *param_1 = 0;
  }
  else {
    param_2[1] = *(int *)param_2[1];
    iVar1 = 0;
    if (param_2[1] != *param_2) {
      iVar1 = param_2[1];
    }
    *param_1 = iVar1;
  }
  return param_1;
}


/* 0x8012bf10 */

int * FUN_8012bf10(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;

  if (param_2[1] == 0) {
    *param_1 = 0;
  }
  else {
    do {
      param_2[1] = *(int *)param_2[1];
      bVar3 = false;
      if (param_2[1] != *param_2) {
        iVar4 = param_2[1];
        bVar2 = false;
        if (param_3 == *(int *)(*(int *)(iVar4 + 0xc) + 0xc)) {
          bVar1 = false;
          if (*(short *)(iVar4 + 8) == 4) {
LAB_8012bfa0:
            bVar1 = true;
          }
          else if (*(short *)(iVar4 + 8) == 0x2a) {
            bVar1 = true;
          }
          else if ((*(short *)(iVar4 + 8) == 8) && (*(int *)(iVar4 + 0x10) == 3)) goto LAB_8012bfa0;
          bVar2 = true;
          if ((!bVar1) &&
             (((*(int *)(iVar4 + 0x10) == 2 &&
               ((((iVar4 == 0 || ((*(ushort *)(iVar4 + 10) & 2) == 0)) &&
                 (**(char **)(iVar4 + 0x14) != ' ')) ||
                ((((iVar4 != 0 && ((*(ushort *)(iVar4 + 10) & 1) != 0)) &&
                  (**(char **)(iVar4 + 0x1c) != ' ')) || ((**(uint **)(iVar4 + 0xc) & 0x400) != 0)))
                ))) || ((bVar2 = false, *(int *)(iVar4 + 0x10) == 5 &&
                        (((iVar4 == 0 || ((*(ushort *)(iVar4 + 10) & 2) == 0)) ||
                         (bVar2 = false, (*(ushort *)(iVar4 + 10) & 1) != 0)))))))) {
            bVar2 = true;
          }
        }
        if (!bVar2) {
          bVar3 = true;
        }
      }
    } while (bVar3);
    iVar4 = 0;
    if (param_2[1] != *param_2) {
      iVar4 = param_2[1];
    }
    *param_1 = iVar4;
  }
  return param_1;
}


/* 0x8012c09c */

int * FUN_8012c09c(int *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  if (param_2[1] == 0) {
    *param_1 = 0;
  }
  else {
    piVar2 = (int *)param_2[1];
    do {
      piVar2 = (int *)*piVar2;
      bVar1 = false;
      if ((piVar2 != (int *)*param_2) && (DAT_80735a68 != 7)) {
        if ((DAT_80735a68 & 2) == 0) {
LAB_8012c10c:
          if ((((DAT_80735a68 & 1) != 0) && (piVar2 != (int *)0x0)) &&
             ((*(ushort *)((int)piVar2 + 10) & 2) != 0)) {
            bVar1 = true;
          }
        }
        else if (piVar2 == (int *)0x0) {
          bVar1 = true;
        }
        else {
          if ((*(ushort *)((int)piVar2 + 10) & 1) != 0) goto LAB_8012c10c;
          bVar1 = true;
        }
      }
    } while (bVar1);
    param_2[1] = (int)piVar2;
    iVar3 = 0;
    if (param_2[1] != *param_2) {
      iVar3 = param_2[1];
    }
    *param_1 = iVar3;
  }
  return param_1;
}


/* 0x8012c164 */

int * FUN_8012c164(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar4 = DAT_80735a68;
  if (param_2[1] == 0) {
    *param_1 = 0;
  }
  else {
    uVar6 = DAT_80735a68 & 1;
    do {
      param_2[1] = *(int *)param_2[1];
      bVar3 = false;
      if (param_2[1] != *param_2) {
        iVar5 = param_2[1];
        bVar2 = false;
        if (param_3 == *(int *)(*(int *)(iVar5 + 0xc) + 0xc)) {
          bVar1 = false;
          if (*(short *)(iVar5 + 8) == 4) {
LAB_8012c200:
            bVar1 = true;
          }
          else if (*(short *)(iVar5 + 8) == 0x2a) {
            bVar1 = true;
          }
          else if ((*(short *)(iVar5 + 8) == 8) && (*(int *)(iVar5 + 0x10) == 3)) goto LAB_8012c200;
          bVar2 = true;
          if ((!bVar1) &&
             (((*(int *)(iVar5 + 0x10) == 2 &&
               ((((iVar5 == 0 || ((*(ushort *)(iVar5 + 10) & 2) == 0)) &&
                 (**(char **)(iVar5 + 0x14) != ' ')) ||
                ((((iVar5 != 0 && ((*(ushort *)(iVar5 + 10) & 1) != 0)) &&
                  (**(char **)(iVar5 + 0x1c) != ' ')) || ((**(uint **)(iVar5 + 0xc) & 0x400) != 0)))
                ))) || ((bVar2 = false, *(int *)(iVar5 + 0x10) == 5 &&
                        (((iVar5 == 0 || ((*(ushort *)(iVar5 + 10) & 2) == 0)) ||
                         (bVar2 = false, (*(ushort *)(iVar5 + 10) & 1) != 0)))))))) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          if (uVar4 != 7) {
            if ((uVar4 & 2) == 0) {
LAB_8012c2f8:
              if (((uVar6 != 0) && (param_2[1] != 0)) && ((*(ushort *)(param_2[1] + 10) & 2) != 0))
              goto LAB_8012c320;
            }
            else if (param_2[1] == 0) {
              bVar3 = true;
            }
            else {
              if ((*(ushort *)(param_2[1] + 10) & 1) != 0) goto LAB_8012c2f8;
              bVar3 = true;
            }
          }
        }
        else {
LAB_8012c320:
          bVar3 = true;
        }
      }
    } while (bVar3);
    iVar5 = 0;
    if (param_2[1] != *param_2) {
      iVar5 = param_2[1];
    }
    *param_1 = iVar5;
  }
  return param_1;
}


/* 0x8012c358 */

void FUN_8012c358(int param_1,uint *param_2)

{
  uint *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint local_50 [12];

  do {
    while( true ) {
      if (param_2[3] == 0) {
        return;
      }
      if ((*param_2 & 4) != 0) break;
      param_2 = param_2 + 0xd;
    }
    uVar10 = 0;
    if (param_1 != 0) {
      uVar10 = *(uint *)(param_1 + 8);
      uVar9 = 0;
      if (uVar10 != 0) {
        iVar5 = param_1;
        puVar6 = local_50;
        do {
          puVar8 = (uint *)(iVar5 + 0xc);
          iVar5 = iVar5 + 4;
          uVar9 = uVar9 + 1;
          *puVar6 = *puVar8;
          puVar6 = puVar6 + 1;
        } while (uVar9 < uVar10);
      }
    }
    bVar2 = false;
    if (((uint *)param_2[0xb])[3] != 0) {
      puVar8 = local_50 + uVar10;
      puVar6 = (uint *)param_2[0xb];
      do {
        if (7 < uVar10) break;
        if ((*puVar6 & 4) != 0) {
          bVar2 = true;
        }
        if ((*puVar6 & 0x80000) != 0) {
          uVar10 = uVar10 + 1;
          *puVar8 = *puVar6 & 0xf0;
          puVar8 = puVar8 + 1;
        }
        puVar1 = puVar6 + 0x10;
        puVar6 = puVar6 + 0xd;
      } while (*puVar1 != 0);
    }
    piVar3 = (int *)FUN_805f84d4(uVar10 * 4 + 0x10);
    uVar9 = 0;
    *piVar3 = param_1;
    piVar3[1] = (int)param_2;
    piVar3[2] = uVar10;
    if (uVar10 != 0) {
      piVar7 = piVar3;
      puVar6 = local_50;
      do {
        uVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar9 = uVar9 + 1;
        piVar7[3] = uVar4;
        piVar7 = piVar7 + 1;
      } while (uVar9 < uVar10);
    }
    piVar7 = &DAT_80735798 + DAT_8073547c;
    DAT_8073547c = DAT_8073547c + 1;
    *piVar7 = (int)piVar3;
    if (bVar2) {
      FUN_8012c358(piVar3,param_2[0xb]);
      param_2 = param_2 + 0xd;
    }
    else {
      param_2 = param_2 + 0xd;
    }
  } while( true );
}


/* 0x8012c4f8 */

int FUN_8012c4f8(int param_1)

{
  int *piVar1;
  uint uVar2;

  uVar2 = 0;
  if (DAT_8073547c != 0) {
    piVar1 = &DAT_80735798;
    do {
      uVar2 = uVar2 + 1;
      if (*(int *)(*(int *)(*piVar1 + 4) + 0xc) == param_1) {
        return *piVar1;
      }
      piVar1 = piVar1 + 1;
    } while (uVar2 < DAT_8073547c);
  }
  return 0;
}


/* 0x8012c554 */

void FUN_8012c554(void)

{
  FUN_8012c358(0,PTR_DAT_80686f6c);
  return;
}


/* 0x8012c57c */

uint * FUN_8012c57c(uint *param_1)

{
  uint *puVar1;
  int iVar2;

  puVar1 = param_1 + 1;
  iVar2 = 7;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 2;
  } while (iVar2 != -1);
  *param_1 = 0;
  while (*param_1 < 8) {
    param_1[*param_1 * 2 + 1] = 0;
    param_1[*param_1 * 2 + 2] = 0;
    *param_1 = *param_1 + 1;
  }
  *param_1 = 0;
  return param_1;
}


/* 0x8012c5f4 */

int * FUN_8012c5f4(int *param_1,int param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  char local_150 [256];
  char local_50 [8];
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_40 [3];
  undefined1 uStack_3d;
  undefined1 local_3c [3];
  undefined1 uStack_39;
  undefined1 local_38 [3];
  undefined1 uStack_35;
  int local_34;
  int local_30 [2];

  piVar1 = param_1 + 1;
  iVar7 = 7;
  do {
    *piVar1 = 0;
    piVar1[1] = 0;
    iVar7 = iVar7 + -1;
    piVar1 = piVar1 + 2;
  } while (iVar7 != -1);
  *param_1 = 0;
  if ((param_2 != 0 && param_3 != (char *)0x0) && (*param_3 != '\0')) {
    FUN_80151b80();
    iVar7 = FUN_8012c4f8(param_2);
    if (iVar7 != 0) {
      FUN_805e4eb0(local_150,param_3,0x100);
      local_50[0] = '\0';
      iVar10 = 4;
      pcVar9 = local_150;
      piVar1 = param_1;
      for (uVar11 = 0; uVar11 < *(uint *)(iVar7 + 8); uVar11 = uVar11 + 1) {
        if (pcVar9 == (char *)0x0) goto LAB_8012ca08;
        pcVar2 = (char *)FUN_805e5710(pcVar9,&DAT_80735480);
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          pcVar2 = pcVar2 + 1;
        }
        uVar8 = *(uint *)(uVar11 * 4 + iVar7 + 0xc);
        pcVar4 = pcVar2;
        if (uVar8 == 0x20) {
          uVar6 = FUN_805e34d0(pcVar9);
          FUN_8012ad14((int)param_1 + iVar10,uVar6);
        }
        else if (uVar8 < 0x21) {
          if (uVar8 == 0) {
            FUN_805f3c44(pcVar9,&DAT_807354a0,local_30);
            pcVar4 = pcVar2 + local_30[0];
            if ((pcVar4 != (char *)0x0) && (*pcVar4 == '.')) {
              *pcVar4 = '\0';
              pcVar4 = pcVar4 + 1;
            }
            piVar1[1] = 2;
            iVar5 = FUN_805f84d4(0x68);
            piVar1[2] = iVar5;
            if (pcVar2 != (char *)0x0) {
              FUN_805e4eb0(piVar1[2],pcVar2,local_30[0] + 1);
            }
            puVar3 = (undefined1 *)(piVar1[2] + local_30[0]);
LAB_8012c990:
            *puVar3 = 0;
            pcVar9 = pcVar2;
          }
          else if (uVar8 == 0x10) {
            FUN_805f3c44(pcVar9,&DAT_80735484,local_40);
            puVar3 = (undefined1 *)FUN_805e5710(pcVar2,&DAT_80735488);
            *puVar3 = 0;
            pcVar9 = puVar3 + 1;
            FUN_805f3c44(pcVar2,&DAT_8073548c,local_3c);
            pcVar4 = (char *)FUN_805e5710(pcVar9,&DAT_80735490);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
              pcVar4 = pcVar4 + 1;
            }
            FUN_805f3c44(pcVar9,&DAT_80735494,local_38);
            local_48 = (undefined1)((uint)_local_40 >> 8);
            local_47 = uStack_3d;
            local_46 = (undefined1)((uint)_local_3c >> 8);
            local_45 = uStack_39;
            local_44 = (undefined1)((uint)_local_38 >> 8);
            local_43 = uStack_35;
            piVar1[1] = 4;
            iVar5 = FUN_805f84d4(0xe);
            piVar1[2] = iVar5;
            *(undefined4 *)(piVar1[2] + 4) = 6;
            *(int *)piVar1[2] = piVar1[2] + 8;
            FUN_805e4eb0(*(undefined4 *)piVar1[2],&local_48,6);
          }
        }
        else if (uVar8 == 0x30) {
          piVar1[1] = 3;
          FUN_805f3c44(pcVar9,&DAT_80735498,(int)param_1 + iVar10 + 4);
        }
        else if (uVar8 == 0x60) {
          FUN_805f3c44(pcVar9,&DAT_8073549c,&local_34);
          pcVar4 = pcVar2 + local_34;
          if (*pcVar4 == '.') {
            *pcVar4 = '\0';
            pcVar4 = pcVar4 + 1;
          }
          piVar1[1] = 5;
          iVar5 = FUN_805f84d4(0x70);
          piVar1[2] = iVar5;
          *(int *)(piVar1[2] + 4) = local_34;
          *(int *)piVar1[2] = piVar1[2] + 8;
          FUN_805e4eb0(*(undefined4 *)piVar1[2],pcVar2);
          puVar3 = (undefined1 *)(*(int *)piVar1[2] + local_34);
          goto LAB_8012c990;
        }
        *param_1 = *param_1 + 1;
        piVar1 = piVar1 + 2;
        if (local_50 < pcVar4) break;
        iVar10 = iVar10 + 8;
        pcVar9 = pcVar4;
      }
      if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
        uVar6 = FUN_805e34d0(pcVar9);
        FUN_8012ad14(param_1 + *param_1 * 2 + 1,uVar6);
        *param_1 = *param_1 + 1;
      }
    }
LAB_8012ca08:
    FUN_80151ba8();
  }
  return param_1;
}


/* 0x8012ca44 */

uint * FUN_8012ca44(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 0;
  if (*param_1 != 0) {
    puVar3 = param_1;
    do {
      bVar1 = false;
      if ((puVar3[1] == 5) || (puVar3[1] == 4)) {
        bVar1 = true;
      }
      if ((bVar1) || (puVar3[1] == 2)) {
        FUN_805f84f8(puVar3[2]);
      }
      puVar3[1] = 0;
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 2;
    } while (uVar5 < *param_1);
  }
  *param_1 = *param_2;
  uVar5 = 0;
  if (*param_1 != 0) {
    iVar6 = 4;
    puVar3 = param_1;
    puVar4 = param_2;
    do {
      if (puVar4[1] == 4) {
        puVar3[1] = 4;
        uVar2 = FUN_805f84d4(*(int *)(puVar4[2] + 4) + 8);
        puVar3[2] = uVar2;
        *(undefined4 *)(puVar3[2] + 4) = *(undefined4 *)(puVar4[2] + 4);
        *(uint *)puVar3[2] = puVar3[2] + 8;
        FUN_805e4eb0(*(undefined4 *)puVar3[2],*(undefined4 *)puVar4[2],((undefined4 *)puVar4[2])[1])
        ;
      }
      else if (puVar4[1] == 5) {
        puVar3[1] = 5;
        uVar2 = FUN_805f84d4(*(int *)(puVar4[2] + 4) + 9);
        puVar3[2] = uVar2;
        *(undefined4 *)(puVar3[2] + 4) = *(undefined4 *)(puVar4[2] + 4);
        *(uint *)puVar3[2] = puVar3[2] + 8;
        FUN_805e4eb0(*(undefined4 *)puVar3[2],*(undefined4 *)puVar4[2],
                     ((undefined4 *)puVar4[2])[1] + 1);
      }
      else if (puVar4[1] == 2) {
        puVar3[1] = 2;
        uVar2 = FUN_805f84d4(0x68);
        puVar3[2] = uVar2;
        FUN_805e4eb0(puVar3[2],puVar4[2],0x68);
      }
      else {
        FUN_8012ae28((int)param_1 + iVar6,(int)param_2 + iVar6);
      }
      iVar6 = iVar6 + 8;
      puVar3 = puVar3 + 2;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 2;
    } while (uVar5 < *param_1);
  }
  return param_1;
}


/* 0x8012cc60 */

void FUN_8012cc60(uint *param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = 0;
  if (*param_1 != 0) {
    puVar2 = param_1;
    do {
      bVar1 = false;
      if ((puVar2[1] == 5) || (puVar2[1] == 4)) {
        bVar1 = true;
      }
      if ((bVar1) || (puVar2[1] == 2)) {
        FUN_805f84f8(puVar2[2]);
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (uVar3 < *param_1);
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x8012cd28 */

void FUN_8012cd28(uint *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;

  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 0;
    iVar5 = 0;
    puVar6 = param_1;
    for (uVar7 = 0; uVar7 < *param_1; uVar7 = uVar7 + 1) {
      if (uVar7 != 0) {
        param_2[iVar5] = 0x2e;
        iVar5 = iVar5 + 1;
      }
      uVar3 = puVar6[1];
      if (uVar3 == 3) {
LAB_8012ce6c:
        iVar2 = FUN_805f2cf0(param_2 + iVar5,&DAT_807354b8,puVar6[2]);
        iVar5 = iVar5 + iVar2;
      }
      else if ((int)uVar3 < 4) {
        if (uVar3 == 1) goto LAB_8012ce6c;
LAB_8012ce88:
        uVar1 = FUN_805e5490(puVar6[2]);
        iVar2 = FUN_805f2cf0(param_2 + iVar5,s__d__s_807354bc,uVar1,puVar6[2]);
        iVar5 = iVar5 + iVar2;
      }
      else if (uVar3 == 4) {
        puVar4 = *(undefined2 **)puVar6[2];
        iVar2 = FUN_805f2cf0(param_2 + iVar5,s__lu__lu__lu_807354a4,*puVar4,puVar4[1],puVar4[2]);
        iVar5 = iVar5 + iVar2;
      }
      else {
        if (uVar3 != 5) goto LAB_8012ce88;
        iVar2 = FUN_805f2cf0(param_2 + iVar5,&DAT_807354b0,*(undefined4 *)(puVar6[2] + 4));
        FUN_805e4eb0(param_2 + iVar5 + iVar2,*(undefined4 *)puVar6[2],((undefined4 *)puVar6[2])[1]);
        iVar5 = iVar5 + iVar2 + *(int *)(puVar6[2] + 4);
        param_2[iVar5] = 0;
      }
      puVar6 = puVar6 + 2;
    }
  }
  return;
}


/* 0x8012cee4 */

uint FUN_8012cee4(undefined4 param_1,uint param_2,uint *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 < *(uint *)(param_4 + 4)) {
LAB_8012cfa8:
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
    if (param_2 <= *(uint *)(param_4 + 4)) {
      iVar3 = 4;
      while( true ) {
        bVar1 = false;
        if (uVar4 < *param_3) {
          bVar1 = uVar4 < **(uint **)(param_4 + 8);
        }
        if (!bVar1) {
          if (**(uint **)(param_4 + 8) <= *param_3) {
            return (uint)(**(uint **)(param_4 + 8) < *param_3);
          }
          goto LAB_8012cfa8;
        }
        iVar2 = FUN_8012b148((int)param_3 + iVar3,*(int *)(param_4 + 8) + iVar3);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_8012b214((int)param_3 + iVar3,*(int *)(param_4 + 8) + iVar3);
        iVar3 = iVar3 + 8;
        if (iVar2 != 0) break;
        uVar4 = uVar4 + 1;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}


/* 0x8012cfe0 */

int FUN_8012cfe0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_8012b2e0();
  uVar2 = FUN_8012b2e0(param_2);
  iVar3 = -1;
  if (uVar2 <= uVar1) {
    uVar1 = FUN_8012b2e0(param_1);
    uVar2 = FUN_8012b2e0(param_2);
    iVar3 = 1;
    if (uVar1 <= uVar2) {
      uVar1 = 0;
      if (**(int **)(param_1 + 8) != 0) {
        iVar3 = 4;
        do {
          iVar4 = FUN_8012b148(*(int *)(param_1 + 8) + iVar3,*(int *)(param_2 + 8) + iVar3);
          if (iVar4 != 0) {
            return -1;
          }
          iVar4 = FUN_8012b214(*(int *)(param_1 + 8) + iVar3,*(int *)(param_2 + 8) + iVar3);
          if (iVar4 != 0) {
            return 1;
          }
          uVar1 = uVar1 + 1;
          iVar3 = iVar3 + 8;
        } while (uVar1 < **(uint **)(param_1 + 8));
      }
      iVar3 = -(uint)(**(uint **)(param_1 + 8) < **(uint **)(param_2 + 8));
    }
  }
  return iVar3;
}


/* 0x8012d0d8 */

undefined4 FUN_8012d0d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  iVar6 = -1;
  iVar2 = *(int *)(param_1 + 0x10) + 1;
  while (1 < iVar2) {
    iVar5 = iVar6 + *(int *)(param_1 + 0x10) >> 1;
    iVar2 = FUN_8012cee4(param_1,param_2,param_3,*(int *)(param_1 + 8) + iVar5 * 0xc);
    if (iVar2 < 1) {
      *(int *)(param_1 + 0x10) = iVar5;
      if (-1 < iVar2) {
        iVar6 = iVar5;
      }
    }
    else {
      iVar6 = iVar5;
    }
    iVar2 = *(int *)(param_1 + 0x10) - iVar6;
  }
  uVar3 = 0xffffffff;
  if (iVar6 == *(int *)(param_1 + 0x10)) {
    if (DAT_80735a68 != 7) {
      bVar1 = false;
      if ((((DAT_80735a68 & 1) == 0) ||
          (piVar4 = (int *)(*(int *)(param_1 + 0x10) * 0xc + *(int *)(param_1 + 8)), *piVar4 == 0))
         || ((*(ushort *)(*piVar4 + 10) & 2) == 0)) {
        if ((DAT_80735a68 & 2) != 0) {
          piVar4 = (int *)(*(int *)(param_1 + 0x10) * 0xc + *(int *)(param_1 + 8));
          if (*piVar4 == 0) {
            bVar1 = true;
          }
          else if ((*(ushort *)(*piVar4 + 10) & 1) == 0) {
            bVar1 = true;
          }
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        return 0xfffffffe;
      }
    }
    uVar3 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar3;
}


/* 0x8012d250 */

/* WARNING: Removing unreachable block (ram,0x8012d7f0) */
/* WARNING: Removing unreachable block (ram,0x8012d804) */

undefined4 FUN_8012d250(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [72];
  undefined4 local_a0;
  code *local_9c;
  undefined1 *local_98;
  int local_90 [2];
  undefined1 *local_88;
  undefined *local_84;
  undefined1 *local_80;
  int local_78 [2];
  undefined1 *local_70;
  undefined *local_6c;
  undefined1 *local_68;
  int local_5c;
  int *local_54;
  undefined4 local_4c;
  int *local_44;
  int local_3c;
  undefined4 local_34;
  int *local_2c;
  int local_24;
  undefined4 local_1c;
  int *local_14;
  undefined1 *local_c;

  local_5c = param_1;
  local_54 = param_2;
  local_4c = param_3;
  local_44 = (int *)FUN_805d62a4();
  if ((**(uint **)(*local_54 + 0xc) & 0x80) != 0) {
    FUN_8012c57c(auStack_e8);
    local_a0 = *(undefined4 *)(*local_44 + 4);
    local_98 = auStack_e8;
    local_9c = FUN_8012cc60;
    *(undefined4 **)(*local_44 + 4) = &local_a0;
    local_c = local_98;
    FUN_8012da7c(local_5c,local_54,local_98);
    iVar1 = FUN_8012b2e0(local_54);
    iVar1 = FUN_8012d0d8(local_5c,iVar1 + 1,local_c);
    if (-1 < iVar1) {
      *(undefined4 *)(*local_44 + 4) = **(undefined4 **)(*local_44 + 4);
      FUN_8012cc60(local_c,2);
      return 0;
    }
    if (iVar1 == -1) {
      if (*(int *)(local_5c + 0x10) < *(int *)(local_5c + 0xc)) {
        FUN_805e4ee0(*(int *)(local_5c + 8) + *(int *)(local_5c + 0x10) * 0xc + 0xc,
                     *(int *)(local_5c + 8) + *(int *)(local_5c + 0x10) * 0xc,
                     (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 0x10)) * 0xc);
      }
      *(int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8)) = *local_54;
      iVar1 = FUN_8012b2e0();
      *(int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8) + 4) = iVar1 + 1;
      local_3c = *(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8);
      local_34 = FUN_805d67d0(0x44);
      local_2c = local_44;
      local_90[0] = *local_44;
      local_90[1] = 0;
      local_88 = local_c;
      local_84 = &DAT_8012d41c;
      *local_44 = (int)local_90;
      local_80 = auStack_f8;
      uVar2 = FUN_8012c57c(local_34);
      *local_44 = *(int *)*local_44;
      *(undefined4 *)(local_3c + 8) = uVar2;
      FUN_8012ca44(*(undefined4 *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8) + 8),
                   auStack_e8);
      *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
    }
    *(undefined4 *)(*local_44 + 4) = **(undefined4 **)(*local_44 + 4);
    FUN_8012cc60(auStack_e8,2);
  }
  uVar2 = FUN_8012b2e0(local_54);
  iVar1 = FUN_8012d0d8(local_5c,uVar2,local_4c);
  uVar2 = 0;
  if (iVar1 < 0) {
    if (iVar1 == -1) {
      if (*(int *)(local_5c + 0x10) < *(int *)(local_5c + 0xc)) {
        FUN_805e4ee0(*(int *)(local_5c + 8) + *(int *)(local_5c + 0x10) * 0xc + 0xc,
                     *(int *)(local_5c + 8) + *(int *)(local_5c + 0x10) * 0xc,
                     (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 0x10)) * 0xc);
      }
      *(int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8)) = *local_54;
      uVar2 = FUN_8012b2e0();
      *(undefined4 *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8) + 4) = uVar2;
      local_24 = *(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8);
      local_1c = FUN_805d67d0(0x44);
      local_14 = local_44;
      local_78[0] = *local_44;
      local_70 = auStack_e8;
      local_78[1] = 0;
      local_6c = &DAT_8012d630;
      *local_44 = (int)local_78;
      local_68 = auStack_f8;
      uVar2 = FUN_8012c57c(local_1c);
      *local_44 = *(int *)*local_44;
      *(undefined4 *)(local_24 + 8) = uVar2;
      FUN_8012ca44(*(undefined4 *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8) + 8),
                   local_4c);
      *(int *)(local_5c + 0xc) = *(int *)(local_5c + 0xc) + 1;
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_80135318(local_5c,*(undefined4 *)
                                     (*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8)));
      uVar2 = 0;
      if (iVar1 != 0) {
        if ((DAT_80735a68 & 1) != 0) {
          if ((*(ushort *)(iVar1 + 10) & 2) != 0) {
            return 0;
          }
          piVar3 = (int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8));
          if (*piVar3 != 0) {
            iVar4 = *piVar3;
            *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) & 0xfffd;
          }
          piVar3 = (int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8));
          if (*piVar3 != 0) {
            iVar4 = *piVar3;
            *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 8;
          }
        }
        uVar2 = 1;
        if ((((DAT_80735a68 & 2) != 0) && (iVar1 != 0)) &&
           (uVar2 = 1, (*(ushort *)(iVar1 + 10) & 1) != 0)) {
          piVar3 = (int *)(*(int *)(local_5c + 0x10) * 0xc + *(int *)(local_5c + 8));
          if (*piVar3 == 0) {
            uVar2 = 0;
          }
          else {
            iVar1 = *piVar3;
            *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | 1;
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x8012d828 */

int FUN_8012d828(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;

  piVar1 = (int *)FUN_805d62a4();
  if ((**(uint **)(*param_2 + 0xc) & 0x80) != 0) {
    FUN_8012c57c(auStack_70);
    local_28 = *(undefined4 *)(*piVar1 + 4);
    local_24 = FUN_8012cc60;
    *(undefined4 **)(*piVar1 + 4) = &local_28;
    local_20 = auStack_70;
    FUN_8012da7c(param_1,param_2,auStack_70);
    iVar2 = FUN_8012b2e0(param_2);
    iVar2 = FUN_8012d0d8(param_1,iVar2 + 1,auStack_70);
    if (-1 < iVar2) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) * 0xc + *(int *)(param_1 + 8) + 8);
      if (iVar2 != 0) {
        FUN_8012cc60(iVar2,3);
      }
      if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0xc) + -1) {
        FUN_805e4ee0(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0xc,
                     *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0xc + 0xc,
                     ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) + -1) * 0xc);
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    }
    *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
    FUN_8012cc60(auStack_70,2);
  }
  uVar3 = FUN_8012b2e0(param_2);
  iVar2 = FUN_8012d0d8(param_1,uVar3,param_3);
  if (-1 < iVar2) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) * 0xc + *(int *)(param_1 + 8) + 8);
    if (iVar2 != 0) {
      FUN_8012cc60(iVar2,3);
    }
    if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0xc) + -1) {
      FUN_805e4ee0(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0xc,
                   *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0xc + 0xc,
                   ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) + -1) * 0xc);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    iVar2 = *(int *)(param_1 + 0xc);
  }
  return iVar2;
}


/* 0x8012da7c */

void FUN_8012da7c(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  int local_48 [2];
  char local_40 [6];
  undefined1 auStack_3a [2];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28 [2];

  puVar10 = *(uint **)(*(int *)(*param_2 + 0xc) + 0x2c);
  do {
    while( true ) {
      if (puVar10[3] == 0) {
        return;
      }
      if ((*puVar10 & 0x80000) != 0) break;
      puVar10 = puVar10 + 0xd;
    }
    local_48[0] = 0;
    uVar6 = *puVar10 & 0xf0;
    if (uVar6 == 0x10) {
      FUN_805e5050(local_40,0,6);
      FUN_8012b5d4(&local_38,param_2,puVar10[3]);
      local_48[0] = local_38;
      if (local_38 != 0) {
        pbVar2 = (byte *)FUN_8012b3c0(local_48);
        pcVar9 = local_40;
        do {
          bVar1 = false;
          if (0x2f < *pbVar2) {
            bVar1 = *pbVar2 < 0x3a;
          }
          if (bVar1) {
            *pcVar9 = *pbVar2 - 0x30;
          }
          bVar1 = false;
          if (0x60 < *pbVar2) {
            bVar1 = *pbVar2 < 0x67;
          }
          if (bVar1) {
            *pcVar9 = *pbVar2 + 0xa9;
          }
          bVar1 = false;
          if (0x40 < *pbVar2) {
            bVar1 = *pbVar2 < 0x47;
          }
          if (bVar1) {
            *pcVar9 = *pbVar2 - 0x37;
          }
          pbVar7 = pbVar2 + 1;
          *pcVar9 = *pcVar9 << 4;
          bVar1 = false;
          if (0x2f < *pbVar7) {
            bVar1 = *pbVar7 < 0x3a;
          }
          if (bVar1) {
            *pcVar9 = *pbVar7 + *pcVar9 + -0x30;
          }
          bVar1 = false;
          if (0x60 < *pbVar7) {
            bVar1 = *pbVar7 < 0x67;
          }
          if (bVar1) {
            *pcVar9 = *pbVar7 + *pcVar9 + -0x57;
          }
          bVar1 = false;
          if (0x40 < *pbVar7) {
            bVar1 = *pbVar7 < 0x47;
          }
          if (bVar1) {
            *pcVar9 = *pbVar7 + *pcVar9 + -0x37;
          }
          pcVar9 = pcVar9 + 1;
          pbVar2 = pbVar2 + 2;
        } while ((int)pcVar9 < (int)auStack_3a);
      }
      param_3[*param_3 * 2 + 1] = 4;
      iVar3 = FUN_805f84d4(0xe);
      param_3[*param_3 * 2 + 2] = iVar3;
      *(undefined4 *)(param_3[*param_3 * 2 + 2] + 4) = 6;
      *(int *)param_3[*param_3 * 2 + 2] = param_3[*param_3 * 2 + 2] + 8;
      iVar8 = *(int *)param_3[*param_3 * 2 + 2];
      pcVar9 = local_40;
      iVar3 = 6;
LAB_8012e098:
      FUN_805e4eb0(iVar8,pcVar9,iVar3);
    }
    else if (uVar6 == 0x60) {
      param_3[*param_3 * 2 + 1] = 5;
      FUN_8012b5d4(&local_38,param_2,puVar10[3]);
      local_48[0] = local_38;
      if (local_38 != 0) {
        if ((*puVar10 & 0x200) == 0) {
          pcVar9 = (char *)FUN_8012b3c0(local_48);
          iVar3 = FUN_805e5490(pcVar9);
          iVar8 = FUN_805f84d4(iVar3 + 9);
          param_3[*param_3 * 2 + 2] = iVar8;
          *(int *)(param_3[*param_3 * 2 + 2] + 4) = iVar3;
          *(int *)param_3[*param_3 * 2 + 2] = param_3[*param_3 * 2 + 2] + 8;
          iVar8 = *(int *)param_3[*param_3 * 2 + 2];
          iVar3 = iVar3 + 1;
        }
        else {
          piVar4 = (int *)FUN_8012b518(local_48);
          iVar3 = FUN_805f84d4(piVar4[1] + 8);
          param_3[*param_3 * 2 + 2] = iVar3;
          *(int *)(param_3[*param_3 * 2 + 2] + 4) = piVar4[1];
          *(int *)param_3[*param_3 * 2 + 2] = param_3[*param_3 * 2 + 2] + 8;
          iVar8 = *(int *)param_3[*param_3 * 2 + 2];
          pcVar9 = (char *)*piVar4;
          iVar3 = piVar4[1];
        }
        goto LAB_8012e098;
      }
      iVar3 = FUN_805f84d4(8);
      param_3[*param_3 * 2 + 2] = iVar3;
      *(undefined4 *)(param_3[*param_3 * 2 + 2] + 4) = 0;
      *(int *)param_3[*param_3 * 2 + 2] = param_3[*param_3 * 2 + 2] + 8;
    }
    else if (uVar6 == 0x30) {
      param_3[*param_3 * 2 + 1] = 3;
      FUN_8012b5d4(&local_38,param_2,puVar10[3]);
      local_48[0] = local_38;
      if (local_38 == 0) {
        param_3[*param_3 * 2 + 2] = 0;
      }
      else {
        uVar5 = FUN_8012b3c0(local_48);
        FUN_805f3c44(uVar5,s__ld__ld__ld__ld_807354c4,&local_34,&local_30,&local_2c,local_28);
        param_3[*param_3 * 2 + 2] =
             local_34 << 0x18 | local_30 << 0x10 | local_2c << 8 | local_28[0];
      }
    }
    else if (uVar6 == 0x20) {
      param_3[*param_3 * 2 + 1] = 1;
      FUN_8012b5d4(&local_38,param_2,puVar10[3]);
      local_48[0] = local_38;
      if (local_38 == 0) {
        param_3[*param_3 * 2 + 2] = puVar10[10];
      }
      else {
        iVar3 = FUN_8012b310(local_48);
        param_3[*param_3 * 2 + 2] = iVar3;
      }
    }
    else {
      param_3[*param_3 * 2 + 1] = 2;
      iVar3 = FUN_805f84d4(0x68);
      param_3[*param_3 * 2 + 2] = iVar3;
      *(undefined1 *)param_3[*param_3 * 2 + 2] = 0;
      FUN_8012b5d4(&local_38,param_2,puVar10[3]);
      local_48[0] = local_38;
      if (local_38 != 0) {
        pcVar9 = (char *)FUN_8012b3c0(local_48);
        iVar8 = param_3[*param_3 * 2 + 2];
        iVar3 = 0x68;
        goto LAB_8012e098;
      }
    }
    *param_3 = *param_3 + 1;
    puVar10 = puVar10 + 0xd;
  } while( true );
}


/* 0x8012e0e0 */

void FUN_8012e0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78 [2];
  undefined1 auStack_70 [72];
  undefined4 local_28;
  code *local_24;
  undefined1 *local_20;
  int local_1c;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012be90(&local_88,param_2);
  FUN_8012be90(&local_80,param_2);
  local_78[0] = 0;
  FUN_8012c57c(auStack_70);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = auStack_70;
  FUN_80137e5c();
  FUN_80137e48();
  while( true ) {
    FUN_8012beb8(&local_1c,&local_80);
    local_78[0] = local_1c;
    if (local_1c == 0) break;
    if ((*(ushort *)(local_1c + 8) & 4) != 0) {
      FUN_8012ca44(auStack_70,param_3);
      FUN_8012da7c(param_1,local_78,auStack_70);
      iVar2 = FUN_8012d250(param_1,local_78,auStack_70);
      if (iVar2 == 0) {
        FUN_8012bdd8(param_1,local_78);
        local_80 = local_88;
        local_7c = local_84;
      }
      else {
        FUN_8012e0e0(param_1,local_78,auStack_70);
        local_88 = local_80;
        local_84 = local_7c;
      }
    }
  }
  FUN_80137e94();
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(auStack_70,2);
  return;
}


/* 0x8012e260 */

void FUN_8012e260(undefined4 param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_88 [8];
  int local_80;
  int local_7c;
  undefined1 auStack_78 [72];
  undefined4 local_30;
  code *local_2c;
  undefined1 *local_28;

  piVar2 = (int *)FUN_805d62a4();
  FUN_8012be90(auStack_88,param_2);
  local_80 = 0;
  if (DAT_80735a68 != 7) {
    bVar1 = false;
    if ((DAT_80735a68 & 2) == 0) {
LAB_8012e2e0:
      if ((((DAT_80735a68 & 1) != 0) && (*param_2 != 0)) && ((*(ushort *)(*param_2 + 10) & 2) != 0))
      {
        bVar1 = true;
      }
    }
    else if (*param_2 == 0) {
      bVar1 = true;
    }
    else {
      if ((*(ushort *)(*param_2 + 10) & 1) != 0) goto LAB_8012e2e0;
      bVar1 = true;
    }
    if (bVar1) {
      return;
    }
  }
  while( true ) {
    FUN_8012c09c(&local_7c,auStack_88);
    local_80 = local_7c;
    if (local_7c == 0) break;
    FUN_8012c57c(auStack_78);
    local_30 = *(undefined4 *)(*piVar2 + 4);
    local_2c = FUN_8012cc60;
    *(undefined4 **)(*piVar2 + 4) = &local_30;
    local_28 = auStack_78;
    if ((*(ushort *)(local_80 + 8) & 4) != 0) {
      FUN_8012ca44(auStack_78,param_3);
      FUN_8012da7c(param_1,&local_80,auStack_78);
      FUN_8012e260(param_1,&local_80,auStack_78);
    }
    *(undefined4 *)(*piVar2 + 4) = **(undefined4 **)(*piVar2 + 4);
    FUN_8012cc60(auStack_78,2);
  }
  bVar1 = false;
  if (*param_2 != 0) {
    if ((*(ushort *)(*param_2 + 10) & 1) == 0) {
      bVar1 = true;
      goto LAB_8012e408;
    }
    if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 2) == 0)) goto LAB_8012e408;
  }
  bVar1 = true;
LAB_8012e408:
  if ((bVar1) || (DAT_80735a68 == 7)) {
    FUN_8012d828(param_1,param_2,param_3);
  }
  return;
}


/* 0x8012e458 */

undefined4 * FUN_8012e458(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_68 [18];
  undefined4 local_20;
  code *local_1c;
  undefined4 *local_18;

  piVar1 = (int *)FUN_805d62a4();
  *param_1 = 0;
  FUN_8012c57c(local_68);
  local_20 = *(undefined4 *)(*piVar1 + 4);
  local_1c = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_20;
  local_18 = local_68;
  uVar2 = FUN_80150d70(0x28);
  param_1[1] = uVar2;
  uVar2 = FUN_80139778(param_1);
  *param_1 = uVar2;
  param_1[3] = 0;
  DAT_80735428 = 60000;
  uVar2 = FUN_805f84d4(60000);
  param_1[2] = uVar2;
  FUN_805e5050(param_1[2],0,60000);
  param_1[5] = 0;
  local_68[0] = 0;
  FUN_8012e0e0(param_1,param_1,local_68);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(local_68,2);
  return param_1;
}


/* 0x8012e550 */

void FUN_8012e550(int *param_1,uint param_2)

{
  int iVar1;

  FUN_80137e5c();
  FUN_80137e48();
  if (*param_1 != 0) {
    FUN_80139478(param_1,*param_1);
  }
  FUN_80137e94();
  FUN_80150ed8(param_1[1]);
  iVar1 = param_1[3];
  while (0 < iVar1) {
    if ((*(int *)(param_1[3] * 0xc + param_1[2] + -4) != 0) &&
       (iVar1 = *(int *)(param_1[3] * 0xc + param_1[2] + -4), iVar1 != 0)) {
      FUN_8012cc60(iVar1,3);
    }
    param_1[3] = param_1[3] + -1;
    iVar1 = param_1[3];
  }
  FUN_805f84f8(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x8012e658 */

void FUN_8012e658(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_68 [18];
  undefined4 local_20;
  code *local_1c;
  undefined4 *local_18;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012c57c(local_68);
  local_20 = *(undefined4 *)(*piVar1 + 4);
  local_1c = FUN_8012cc60;
  local_18 = local_68;
  *(undefined4 **)(*piVar1 + 4) = &local_20;
  FUN_80137e5c();
  FUN_80137e48();
  if (*param_1 != 0) {
    FUN_80139478(param_1,*param_1);
  }
  FUN_80137e94();
  iVar2 = FUN_80139778(param_1);
  *param_1 = iVar2;
  iVar2 = param_1[3];
  while (0 < iVar2) {
    iVar2 = *(int *)(param_1[3] * 0xc + param_1[2] + -4);
    if (iVar2 != 0) {
      FUN_8012cc60(iVar2,3);
    }
    param_1[3] = param_1[3] + -1;
    iVar2 = param_1[3];
  }
  local_68[0] = 0;
  FUN_8012e0e0(param_1,param_1,local_68);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(local_68,2);
  return;
}


/* 0x8012e778 */

void FUN_8012e778(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_68 [18];
  undefined4 local_20;
  code *local_1c;
  undefined4 *local_18;

  piVar1 = (int *)FUN_805d62a4();
  FUN_8012c57c(local_68);
  local_20 = *(undefined4 *)(*piVar1 + 4);
  local_1c = FUN_8012cc60;
  local_18 = local_68;
  *(undefined4 **)(*piVar1 + 4) = &local_20;
  if (*param_1 != 0) {
    FUN_80137e5c();
    FUN_80137e20();
    FUN_80139478(param_1,*param_1);
    FUN_80137e94();
  }
  if (*param_1 == 0) {
    iVar2 = FUN_80139778(param_1);
    *param_1 = iVar2;
  }
  else {
    FUN_80139648(param_1,*param_1);
  }
  while (0 < param_1[3]) {
    iVar2 = *(int *)(param_1[3] * 0xc + param_1[2] + -4);
    if (iVar2 != 0) {
      FUN_8012cc60(iVar2,3);
    }
    param_1[3] = param_1[3] + -1;
  }
  local_68[0] = 0;
  FUN_8012e0e0(param_1,param_1,local_68);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(local_68,2);
  return;
}


/* 0x8012e8b8 */

void FUN_8012e8b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_78 [2];
  undefined4 local_70;
  undefined1 auStack_6c [68];
  undefined4 local_28;
  code *local_24;
  undefined4 *local_20;
  undefined4 local_1c;

  piVar1 = (int *)FUN_805d62a4();
  local_78[0] = 0;
  FUN_8012c57c(&local_70);
  local_28 = *(undefined4 *)(*piVar1 + 4);
  local_24 = FUN_8012cc60;
  *(undefined4 **)(*piVar1 + 4) = &local_28;
  local_20 = &local_70;
  uVar2 = FUN_805e34d0(param_3);
  FUN_8012ad14(auStack_6c,uVar2);
  local_70 = 1;
  FUN_80131198(&local_1c,param_1,0,param_2,&local_70,0);
  local_78[0] = local_1c;
  FUN_8012be50(local_78,0x1000);
  *(undefined4 *)(*piVar1 + 4) = **(undefined4 **)(*piVar1 + 4);
  FUN_8012cc60(&local_70,2);
  return;
}


/* 0x8012e9ac */

undefined4 FUN_8012e9ac(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;

  uVar1 = *(ushort *)(param_1 + 8);
  iVar5 = 0;
  if (uVar1 == 8) {
    if (*(int *)(param_1 + 0x10) == 2) {
      iVar5 = FUN_8012aef4(param_1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c));
      uVar2 = 0;
      if (iVar5 == 0) {
        uVar2 = 6;
      }
    }
    else {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x10) == 5) {
        puVar4 = *(undefined4 **)(param_1 + 0x14);
        uVar2 = 0;
        if (0 < (int)puVar4[1]) {
          pcVar3 = (char *)*puVar4;
          do {
            if (*pcVar3 != '\0') {
              return 7;
            }
            iVar5 = iVar5 + 1;
            pcVar3 = pcVar3 + 1;
          } while (iVar5 < (int)puVar4[1]);
          uVar2 = 0;
        }
      }
    }
  }
  else {
    uVar2 = 0;
    if ((8 < uVar1) && (uVar2 = 0, uVar1 == 0x2a)) {
      iVar5 = FUN_8012aec0(param_1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28));
      uVar2 = 0;
      if (iVar5 == 0) {
        uVar2 = 5;
      }
    }
  }
  return uVar2;
}


/* 0x8012ea8c */

int FUN_8012ea8c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int local_res0;
  undefined4 local_res4;

  local_res0 = (int)param_1;
  local_res4 = param_2;
  while( true ) {
    if (param_1 == &local_res0) {
      return 0;
    }
    iVar1 = FUN_8012e9ac(param_1);
    if (iVar1 != 0) break;
    if ((*(int *)(param_1[3] + 0x24) != 0) &&
       (iVar1 = FUN_8012ea8c(param_1[8],param_1[9]), iVar1 != 0)) {
      return 4;
    }
    param_1 = (int *)*param_1;
  }
  return iVar1;
}


/* 0x8012eb0c */

undefined4 FUN_8012eb0c(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == 0) {
    uVar2 = 0;
    if (param_1 != param_2) {
      if (param_1 == 0) {
        param_1 = param_2;
      }
      uVar2 = FUN_8012e9ac(param_1);
    }
  }
  else {
    uVar2 = 9;
    if (*(short *)(param_1 + 8) == *(short *)(param_2 + 8)) {
      iVar3 = *(int *)(param_1 + 0xc);
      uVar2 = 0;
      if (((*(char **)(iVar3 + 0xc) != s_VLAN_NUM__s_80747790) &&
          (uVar2 = 0, *(char **)(iVar3 + 0xc) != s_TYPE__s_80747074)) &&
         (uVar2 = 0, *(char **)(iVar3 + 0xc) != s_PORT_EGRESSMAP__s_80747094)) {
        uVar1 = *(ushort *)(param_1 + 8);
        if ((uVar1 == 8) || ((uVar2 = 0, 8 < uVar1 && (uVar2 = 0, uVar1 == 0x2a)))) {
          iVar3 = FUN_8012b0c8(param_1 + 0x10,param_2 + 0x10);
          uVar2 = 0;
          if (iVar3 == 0) {
            uVar2 = 9;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x8012ebec */

undefined4 FUN_8012ebec(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0x8012ebf8 */

undefined4 FUN_8012ebf8(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  iVar9 = *param_1;
  iVar8 = *param_2;
  uVar2 = 0;
  if (*(int *)(iVar9 + 0xc) == *(int *)(iVar8 + 0xc)) {
    bVar1 = false;
    iVar5 = iVar9 + 0x20;
    iVar3 = FUN_800ef454(iVar5);
    if (iVar3 != 0) {
      iVar3 = FUN_800ef454(iVar8 + 0x20);
      bVar1 = iVar3 != 0;
    }
    uVar2 = 1;
    if (!bVar1) {
      iVar3 = FUN_800ef454(iVar5);
      if (iVar3 == 0) {
        iVar3 = FUN_800ef454(iVar8 + 0x20);
        if (iVar3 == 0) {
          FUN_805e4eb0(auStack_30,iVar5,8);
          FUN_805e4eb0(auStack_28,iVar8 + 0x20,8);
          piVar6 = *(int **)(iVar9 + 0x20);
          piVar7 = *(int **)(iVar8 + 0x20);
          do {
            if (piVar6 == (int *)(iVar9 + 0x20)) {
              return 1;
            }
            if (piVar7 == (int *)(iVar8 + 0x20)) {
              return 1;
            }
            if ((uint)piVar6[3] < (uint)piVar7[3]) {
              iVar3 = FUN_8012eb0c(piVar6,0);
              if (iVar3 != 0) {
                return 0;
              }
              if ((*(int *)(piVar6[3] + 0x24) != 0) &&
                 (iVar3 = FUN_8012ea8c(piVar6[8],piVar6[9]), iVar3 != 0)) {
                return 0;
              }
              piVar7 = (int *)piVar7[1];
            }
            else if ((uint)piVar7[3] < (uint)piVar6[3]) {
              iVar3 = FUN_8012eb0c(0,piVar7);
              if (iVar3 != 0) {
                return 0;
              }
              if ((*(int *)(piVar7[3] + 0x24) != 0) &&
                 (iVar3 = FUN_8012ea8c(piVar7[8],piVar7[9]), iVar3 != 0)) {
                return 0;
              }
              piVar6 = (int *)piVar6[1];
            }
            else {
              if ((*(int *)(piVar6[3] + 0x24) != 0) &&
                 (local_20 = (int)piVar6, local_1c = (int)piVar7,
                 iVar3 = FUN_8012ebf8(&local_20,&local_1c), iVar3 == 0)) {
                return 0;
              }
              iVar3 = FUN_8012eb0c(piVar6,piVar7);
              if (iVar3 != 0) {
                return 0;
              }
            }
            piVar6 = (int *)*piVar6;
            piVar7 = (int *)*piVar7;
          } while( true );
        }
        if (*(int *)(*(int *)(iVar9 + 0xc) + 0x24) == 0) {
          return 0;
        }
        uVar2 = *(undefined4 *)(iVar9 + 0x20);
        uVar4 = *(undefined4 *)(iVar9 + 0x24);
      }
      else {
        if (*(int *)(*(int *)(iVar8 + 0xc) + 0x24) == 0) {
          return 0;
        }
        uVar2 = *(undefined4 *)(iVar8 + 0x20);
        uVar4 = *(undefined4 *)(iVar8 + 0x24);
      }
      iVar8 = FUN_8012ea8c(uVar2,uVar4);
      uVar2 = 1;
      if (iVar8 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x8012ee20 */

undefined4 FUN_8012ee20(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;

  uVar1 = FUN_8012b2e0();
  uVar2 = FUN_8012b2e0(param_2);
  if (uVar1 < uVar2) {
    FUN_805f2918(s__s_record_missing_<<<_807354d4,*(undefined4 *)(*(int *)(*param_1 + 0xc) + 0xc));
    uVar3 = FUN_805f5d54(0,1);
    FUN_801391fc(*param_1,uVar3,0);
    puVar5 = &DAT_807354ec;
  }
  else {
    uVar1 = FUN_8012b2e0(param_1);
    uVar2 = FUN_8012b2e0(param_2);
    uVar6 = 0;
    if (uVar2 < uVar1) {
      FUN_805f2918(s__s_record_added_>>>_807354f4,*(undefined4 *)(*(int *)(*param_2 + 0xc) + 0xc));
      uVar3 = FUN_805f5d54(0,1);
      FUN_801391fc(*param_2,uVar3,0);
      puVar5 = &DAT_8073550c;
    }
    else {
      iVar7 = 4;
      while( true ) {
        if (*(uint *)param_1[2] <= uVar6) break;
        iVar4 = FUN_8012b0c8((uint *)param_1[2] + uVar6 * 2 + 1,uVar6 * 8 + param_2[2] + 4);
        if (iVar4 == 0) {
          iVar7 = FUN_8012b148(param_1[2] + iVar7,param_2[2] + iVar7);
          if (iVar7 == 0) {
            FUN_805f2918(s__s_record_value_more_>>>_80735538,
                         *(undefined4 *)(*(int *)(*param_2 + 0xc) + 0xc));
            uVar3 = FUN_805f5d54(0,1);
            FUN_801391fc(*param_2,uVar3,0);
            puVar5 = &DAT_80735554;
          }
          else {
            FUN_805f2918(s__s_record_value_less_<<<_80735514,
                         *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0xc));
            uVar3 = FUN_805f5d54(0,1);
            FUN_801391fc(*param_1,uVar3,0);
            puVar5 = &DAT_80735530;
          }
          goto LAB_8012f078;
        }
        iVar7 = iVar7 + 8;
        uVar6 = uVar6 + 1;
      }
      iVar7 = FUN_8012ebf8(param_1,param_2);
      if (iVar7 != 0) {
        return 1;
      }
      FUN_805f2918(s__s_record_different_<<<_8073555c,
                   *(undefined4 *)(*(int *)(*param_1 + 0xc) + 0xc));
      uVar3 = FUN_805f5d54(0,1);
      FUN_801391fc(*param_1,uVar3,0);
      FUN_805f2918(&DAT_80735578);
      uVar3 = FUN_805f5d54(0,1);
      FUN_801391fc(*param_2,uVar3,0);
      puVar5 = &DAT_80735580;
    }
  }
LAB_8012f078:
  FUN_805f2918(puVar5);
  return 0;
}


/* 0x8012f0a4 */

undefined4 FUN_8012f0a4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_1 == param_2) {
LAB_8012f0cc:
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_2 + 0xc)) {
      iVar5 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar5 = *(int *)(param_2 + 0xc);
    }
    iVar4 = 0;
    uVar1 = 1;
    if (0 < iVar5) {
      iVar3 = 0;
      do {
        iVar2 = FUN_8012ee20(*(int *)(param_1 + 8) + iVar3,*(int *)(param_2 + 8) + iVar3);
        iVar4 = iVar4 + 1;
        if (iVar2 == 0) goto LAB_8012f0cc;
        iVar3 = iVar3 + 0xc;
      } while (iVar4 < iVar5);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8012f158 */

/* WARNING: Removing unreachable block (ram,0x8012f338) */

void FUN_8012f158(void)

{
  char cVar3;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c0 [16];
  int local_b0 [2];
  int *local_a8;
  undefined *local_a4;
  undefined1 *local_a0;
  undefined1 auStack_98 [84];
  undefined4 local_44;
  int *local_3c;
  int *local_34;
  undefined4 local_2c;
  undefined1 *local_24;
  int local_1c;
  undefined1 *local_14;
  int local_c;

  local_3c = (int *)FUN_805d62a4();
  FUN_80151b80();
  FUN_80137e48();
  local_44 = FUN_805d67d0(0x18);
  local_34 = local_3c;
  local_b0[0] = *local_3c;
  local_a8 = local_b0;
  local_b0[1] = 0;
  local_a4 = &DAT_8012f1bc;
  *local_3c = (int)local_b0;
  local_a0 = auStack_c0;
  DAT_8073542c = FUN_8012e458(local_44);
  *local_3c = *(int *)*local_3c;
  FUN_80153e00(&DAT_8073578c);
  FUN_80153bb4();
  cVar3 = FUN_802ce4e8();
  if (cVar3 != '\0') {
    FUN_80133638(DAT_8073542c,0xffff);
  }
  iVar1 = FUN_80154a60();
  if (iVar1 == 0) {
    local_2c = FUN_80404cc8();
    uVar2 = FUN_80404d88();
    local_24 = auStack_98;
    FUN_805f2cf0(local_24,s__s__s_80735588,local_2c,uVar2);
    FUN_80137214(local_24);
    FUN_80137248(s_public_80746988);
  }
  local_14 = auStack_98;
  for (local_1c = 0x19; local_1c < 0x31; local_1c = local_1c + 1) {
    local_c = local_1c + 0x30;
    FUN_805f2cf0(local_14,&DAT_80735590,local_1c + 0x30);
    FUN_801362e8(&DAT_80746778,s_ROW_STATUS__s_807470f0,local_14,6);
    FUN_80133474(local_c);
  }
  FUN_80137e34();
  FUN_801397f8(DAT_8073542c);
  DAT_80735424 = 0;
  FUN_80151ba8();
  return;
}


/* 0x8012f35c */

void FUN_8012f35c(void)

{
  int iVar1;

  FUN_80151b80();
  if ((DAT_8073542c != 0) && (iVar1 = FUN_8012f5c0(), iVar1 != 0)) {
    FUN_80153bb4();
    FUN_80152ee4();
    FUN_80139930(DAT_8073542c);
    FUN_8015abe8(0xffffffff);
  }
  FUN_80151ba8();
  return;
}


/* 0x8012f3cc */

void FUN_8012f3cc(void)

{
  int iVar1;

  FUN_80151b80();
  if ((DAT_8073542c != 0) && (iVar1 = FUN_8012f5c0(), iVar1 != 0)) {
    FUN_801397f8(DAT_8073542c);
  }
  FUN_80151ba8();
  return;
}


/* 0x8012f424 */

bool FUN_8012f424(void)

{
  int iVar1;
  bool bVar2;

  FUN_80151b80();
  if ((DAT_8073542c == 0) || (iVar1 = FUN_8012f5c0(), iVar1 == 0)) {
    FUN_80151ba8();
    bVar2 = false;
  }
  else {
    FUN_80153bb4();
    FUN_80152ee4();
    FUN_801397f8(DAT_8073542c);
    DAT_80735424 = 1;
    iVar1 = FUN_8012f5c0();
    bVar2 = iVar1 != 0;
    if (bVar2) {
      FUN_8015abe8(0xffffffff);
    }
    DAT_80735424 = 0;
    FUN_8012e778(DAT_8073542c);
    FUN_80151ba8();
  }
  return bVar2;
}


/* 0x8012f4e4 */

undefined4 FUN_8012f4e4(void)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80151b80();
  uVar2 = 0;
  if ((DAT_8073542c == 0) || (iVar1 = FUN_8012f5c0(), iVar1 == 0)) {
    FUN_80151ba8();
    uVar2 = 0;
  }
  else {
    FUN_801397f8(DAT_8073542c);
    DAT_80735424 = 1;
    iVar1 = FUN_8012f5c0();
    if (iVar1 != 0) {
      FUN_8015abe8(0xffffffff);
      iVar1 = FUN_80158718(0xffffffff);
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        FUN_80602e10(s__ramfs_config_txt_80735594,iVar1);
        FUN_805f84f8(iVar1);
        uVar2 = 1;
      }
    }
    DAT_80735424 = 0;
    FUN_8012e778(DAT_8073542c);
    FUN_80151ba8();
  }
  return uVar2;
}


/* 0x8012f5c0 */

undefined4 FUN_8012f5c0(void)

{
  undefined4 uVar1;

  FUN_80151b80();
  uVar1 = FUN_80135228(DAT_8073542c);
  FUN_80151ba8();
  return uVar1;
}


/* 0x8012f610 */

void FUN_8012f610(uint param_1)

{
  uint uVar1;

  FUN_80151b80();
  if ((DAT_8073542c != 0 && 0 < (int)param_1) && (uVar1 = FUN_802ce490(), param_1 <= (uVar1 & 0xff))
     ) {
    FUN_80137e5c();
    FUN_80137e34();
    FUN_80133638(DAT_8073542c,1 << (param_1 - 1 & 0x1f));
    FUN_8012f424();
    FUN_80137e94();
  }
  FUN_80151ba8();
  return;
}


/* 0x8012f6ac */

int FUN_8012f6ac(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    while (iVar1 != 4) {
      if (*param_1 == 1) {
        if (param_1[1] == param_2) goto LAB_8012f6f8;
      }
      else if ((*param_1 == 3) && (param_1[3] != 0)) {
LAB_8012f6f8:
        return param_1[3];
      }
      param_1 = param_1 + 4;
      iVar1 = *param_1;
    }
  }
  return 0;
}


/* 0x8012f728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8012f728(undefined4 param_1,int *param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c;

  local_20 = 0;
  if (DAT_807355a8 == 0) {
    DAT_807355a8 = 1;
    _DAT_8092ade0 = 0;
    _DAT_8092ade4 = (undefined1 *)0x0;
  }
  puVar2 = (undefined1 *)0x0;
  if (param_3 != (uint *)0x0) {
    bVar1 = false;
    if (*param_2 != 0) {
      FUN_8012b5d4(&local_1c,param_2,param_4);
      local_20 = local_1c;
      bVar1 = local_1c != 0;
    }
    if (bVar1) {
      if (((DAT_80735a68 & 2) == 0) &&
         (((DAT_80735a68 != 7 || (local_20 == 0)) || ((*(ushort *)(local_20 + 10) & 2) == 0)))) {
        puVar2 = (undefined1 *)(local_20 + 0x10);
      }
      else {
        puVar2 = (undefined1 *)(local_20 + 0x18);
      }
    }
    else {
      do {
        while( true ) {
          while( true ) {
            if (param_3[3] == 0) {
              return (undefined1 *)0x0;
            }
            if (param_3[3] == param_4) {
              if ((*param_3 & 0xf0) == 0x20) {
                _DAT_8092ade0 = 1;
                _DAT_8092ade4 = (undefined1 *)param_3[10];
                return &DAT_8092ade0;
              }
              if ((*param_3 & 0x200) != 0) {
                _DAT_8092ade4 = &DAT_8092add0;
                _DAT_8092ade0 = 5;
                _DAT_8092add4 = 0;
                _DAT_8092add0 = 0x8092add8;
                return &DAT_8092ade0;
              }
              if ((*param_3 & 0xf0) == 0x30) {
                _DAT_8092ade0 = 3;
                _DAT_8092ade4 = (undefined1 *)0x0;
                return &DAT_8092ade0;
              }
              _DAT_8092ade0 = 2;
              _DAT_8092ade4 = (undefined1 *)param_3[7];
              return &DAT_8092ade0;
            }
            bVar1 = false;
            if ((param_3[9] != 0) && ((*param_3 & 0x8000) != 0)) {
              bVar1 = param_3[4] != 0;
            }
            if (bVar1) break;
            param_3 = param_3 + 0xd;
          }
          bVar1 = false;
          if (*param_2 != 0) {
            FUN_8012b5d4(&local_1c,param_2,param_3[3]);
            local_20 = local_1c;
            bVar1 = local_1c != 0;
          }
          if (!bVar1) break;
          uVar3 = FUN_8012b310(&local_20);
          uVar3 = FUN_8012f6ac(param_3[9],uVar3);
          puVar2 = (undefined1 *)FUN_8012f728(param_1,&local_20,uVar3,param_4);
          param_3 = param_3 + 0xd;
          if (puVar2 != (undefined1 *)0x0) {
            return puVar2;
          }
        }
        uVar3 = FUN_8012f6ac(param_3[9],param_3[10]);
        puVar2 = (undefined1 *)FUN_8012f728(param_1,&local_20,uVar3,param_4);
        param_3 = param_3 + 0xd;
      } while (puVar2 == (undefined1 *)0x0);
    }
  }
  return puVar2;
}


/* 0x8012f9cc */

int * FUN_8012f9cc(undefined4 param_1,int *param_2,uint *param_3,uint param_4,int *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  ushort uVar6;
  int iVar5;
  int *piVar7;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50 [2];
  undefined1 auStack_48 [28];
  undefined4 *local_2c;

  local_60 = 0;
  if ((*param_2 == 0) || (param_3 == (uint *)0x0)) {
    return (int *)0x0;
  }
  if (DAT_80735a68 != 7) {
    if ((DAT_80735a68 & 1) != 0) {
      bVar1 = false;
      if (*param_2 != 0) {
        bVar1 = (*(ushort *)(*param_2 + 10) & 2) != 0;
      }
      if (bVar1) {
        return (int *)0x0;
      }
    }
    if ((DAT_80735a68 & 2) != 0) {
      bVar1 = false;
      if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 1) == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        return (int *)0x0;
      }
    }
  }
  bVar1 = false;
  if (*param_5 == 2) {
    uVar2 = FUN_805e5490(param_5[1]);
    bVar1 = 0x67 < uVar2;
  }
  if (bVar1) {
    *(undefined1 *)(param_5[1] + 0x67) = 0;
  }
  piVar7 = &local_5c;
  local_2c = local_50;
  while( true ) {
    if (param_3[3] == 0) {
      return (int *)0x0;
    }
    if (param_3[3] == param_4) break;
    bVar1 = false;
    if ((param_3[9] != 0) && ((*param_3 & 0x8000) != 0)) {
      bVar1 = param_3[4] != 0;
    }
    if (bVar1) {
      FUN_8012b5d4(piVar7,param_2,param_3[3]);
      local_60 = local_5c;
      if (local_5c == 0) {
        FUN_805f2cf0(auStack_48,&DAT_807355b0,param_3[10]);
        FUN_8012baf8(piVar7,param_1,param_2,param_3[3],auStack_48);
        local_60 = local_5c;
        uVar3 = FUN_8012f6ac(param_3[9],param_3[10]);
        piVar4 = (int *)FUN_8012f9cc(param_1,&local_60,uVar3,param_4,param_5);
        param_3 = param_3 + 0xd;
        if (piVar4 != (int *)0x0) {
          return piVar4;
        }
      }
      else {
        uVar3 = FUN_8012b310(&local_60);
        uVar3 = FUN_8012f6ac(param_3[9],uVar3);
        piVar4 = (int *)FUN_8012f9cc(param_1,&local_60,uVar3,param_4,param_5);
        param_3 = param_3 + 0xd;
        if (piVar4 != (int *)0x0) {
          return piVar4;
        }
      }
    }
    else {
      param_3 = param_3 + 0xd;
    }
  }
  FUN_8012b588(piVar7,param_2,param_4);
  local_60 = local_5c;
  if (local_5c == 0) {
    if ((*param_3 & 0xf0) == 0x20) {
      bVar1 = false;
      if ((param_3[9] != 0) || (param_5[1] != param_3[10])) {
        bVar1 = true;
      }
      if (!bVar1) {
        return param_5;
      }
      FUN_8012baf8(piVar7,param_1,param_2,param_3[3],&DAT_807355ac);
      iVar5 = param_5[1];
      local_58 = 1;
    }
    else {
      if ((*param_3 & 0x200) == 0) {
        if ((*param_3 & 0xf0) == 0x30) {
          local_54 = 0;
          local_58 = 3;
          FUN_8012ae28(&local_58,param_5);
          if (local_54 == 0) {
            return param_5;
          }
          FUN_8012baf8(piVar7,param_1,param_2,param_3[3],&DAT_807355ac);
          local_50[0] = 3;
          local_2c[1] = local_54;
          goto LAB_8012fe2c;
        }
        if ((param_3[7] != 0) && (iVar5 = thunk_FUN_805e5124(param_3[7],param_5[1]), iVar5 == 0)) {
          return param_5;
        }
        FUN_8012baf8(piVar7,param_1,param_2,param_3[3],&DAT_807355ac);
        goto LAB_8012fe18;
      }
      FUN_8012baf8(piVar7,param_1,param_2,param_3[3],&DAT_807355ac);
      iVar5 = param_5[1];
      local_58 = 5;
    }
  }
  else {
    if ((DAT_80735a68 & 2) != 0) {
      uVar6 = 0;
      if (*param_2 != 0) {
        uVar6 = *(ushort *)(*param_2 + 10) & 1;
      }
      if ((uVar6 != 0) && (local_5c != 0)) {
        *(ushort *)(local_5c + 10) = *(ushort *)(local_5c + 10) | 1;
      }
    }
    if ((DAT_80735a68 & 1) != 0) {
      bVar1 = false;
      if ((*param_2 == 0) || ((*(ushort *)(*param_2 + 10) & 2) == 0)) {
        bVar1 = true;
      }
      if ((bVar1) && (local_5c != 0)) {
        *(ushort *)(local_5c + 10) = *(ushort *)(local_5c + 10) & 0xfffd;
      }
    }
    if ((*param_3 & 0xf0) == 0x20) {
      bVar1 = false;
      if (param_3[9] == 0) {
        bVar1 = param_5[1] == param_3[10];
      }
      if (bVar1) goto LAB_8012fcac;
      piVar7 = &local_60;
      iVar5 = param_5[1];
      local_58 = 1;
    }
    else if ((*param_3 & 0x200) == 0) {
      if ((*param_3 & 0xf0) == 0x30) {
        local_54 = 0;
        local_58 = 3;
        FUN_8012ae28(&local_58,param_5);
        piVar7 = &local_60;
        if (local_54 != 0) {
          local_50[0] = 3;
          local_2c[1] = local_54;
          goto LAB_8012fe2c;
        }
LAB_8012fcac:
        FUN_8012bdd8(param_1,&local_60);
        return param_5;
      }
      bVar1 = false;
      if ((param_3[9] == 0) && (param_3[7] != 0)) {
        iVar5 = thunk_FUN_805e5124(param_3[7],param_5[1]);
        bVar1 = iVar5 == 0;
      }
      piVar7 = &local_60;
      if (bVar1) goto LAB_8012fcac;
LAB_8012fe18:
      iVar5 = param_5[1];
      local_58 = 2;
    }
    else {
      iVar5 = param_5[1];
      piVar7 = &local_60;
      if (*(int *)(iVar5 + 4) == 0) goto LAB_8012fcac;
      local_58 = 5;
    }
  }
  local_54 = iVar5;
LAB_8012fe2c:
  FUN_8012b9a8(piVar7);
  return param_5;
}


/* 0x8012ff70 */

int * FUN_8012ff70(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_28 = *param_3;
  if (local_28 == 0) {
    *param_1 = 0;
  }
  else if (DAT_80735a68 == 7) {
    *param_1 = 0;
  }
  else {
    bVar1 = false;
    if ((*(ushort *)(local_28 + 10) & 1) == 0) {
      bVar1 = (*(ushort *)(local_28 + 10) & 2) != 0;
    }
    if (bVar1) {
      *param_1 = 0;
    }
    else if (((DAT_80735a68 & 2) == 0) || ((*(ushort *)(local_28 + 10) & 1) == 0)) {
      if ((DAT_80735a68 & 1) != 0) {
        if (local_28 == 0) {
          *param_1 = 0;
          return param_1;
        }
        if ((*(ushort *)(local_28 + 10) & 2) == 0) {
          *param_1 = local_28;
          return param_1;
        }
      }
      iVar2 = FUN_80135318(param_2,local_28);
      if (iVar2 == 0) {
        *param_1 = local_24;
      }
      else {
        if (((DAT_80735a68 & 2) != 0) && ((*(ushort *)(iVar2 + 10) & 1) != 0)) {
          if (local_28 == 0) {
            *param_1 = local_24;
            return param_1;
          }
          *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) | 1;
        }
        if ((DAT_80735a68 & 1) != 0) {
          if ((iVar2 != 0) && ((*(ushort *)(iVar2 + 10) & 2) != 0)) {
            *param_1 = local_24;
            return param_1;
          }
          if ((local_28 != 0) &&
             (*(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) & 0xfffd, local_28 != 0)) {
            *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) | 8;
          }
        }
        uVar4 = 0;
        puVar3 = *(uint **)(*(int *)(local_28 + 0xc) + 0x2c);
        while ((puVar3[3] != 0 && (uVar4 < 8))) {
          if ((*puVar3 & 0x80000) == 0) {
            puVar3 = puVar3 + 0xd;
          }
          else {
            FUN_8012b588(&local_1c,&local_28,puVar3[3]);
            local_20 = local_1c;
            if (local_1c != 0) {
              if ((DAT_80735a68 & 1) != 0) {
                if (local_1c != 0) {
                  *(ushort *)(local_1c + 10) = *(ushort *)(local_1c + 10) & 0xfffd;
                }
                FUN_8012b9a8(&local_20,local_1c + 0x18);
                if (local_20 != 0) {
                  *(ushort *)(local_20 + 10) = *(ushort *)(local_20 + 10) | 8;
                }
              }
              if ((DAT_80735a68 & 2) != 0) {
                if (local_20 != 0) {
                  *(ushort *)(local_20 + 10) = *(ushort *)(local_20 + 10) | 1;
                }
                FUN_8012b9a8(&local_20,local_20 + 0x10);
              }
            }
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 0xd;
          }
        }
        *param_1 = local_28;
      }
    }
    else {
      *param_1 = local_28;
    }
  }
  return param_1;
}

