/* Ghidra pseudocode, grouped by entry address. */

/* 0x80190058 */

undefined4 FUN_80190058(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  bVar1 = (*(uint *)(param_2 + 0x18) & 2) == 0;
  if (bVar1) {
    iVar2 = FUN_8026bd78();
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_8026bd78();
    if (iVar2 == 0) {
      return 0;
    }
  }
  local_18[0] = FUN_80172fdc(param_3);
  if (bVar1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  iVar2 = FUN_80173248(param_3,local_18,&DAT_806855a4,&DAT_80747824,s_GVRP_ADMINSTATUS__s_8074782c,0
                       ,0,uVar3);
  if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,local_18), iVar2 == 0)) {
    return 0;
  }
  FUN_8016ebf0(param_1,iVar2,0);
  return 2;
}


/* 0x80190144 */

undefined4 FUN_80190144(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20 [2];

  local_20[0] = 0;
  iVar1 = FUN_801726c4(param_2);
  iVar2 = FUN_801726c4(iVar1);
  uVar3 = 3;
  if (iVar2 == 0) {
    iVar2 = FUN_805e5490(*(undefined4 *)(iVar1 + 0x14));
    if (iVar2 < 0x1f) {
      local_20[0] = FUN_80172fdc(param_3);
      uVar3 = FUN_805e5490(*(undefined4 *)(iVar1 + 0x14));
      iVar2 = FUN_801734cc(param_3,local_20,&DAT_80682000,s_SYSTEM_80746760,s_NAME___s__80747124,0,0
                           ,*(undefined4 *)(iVar1 + 0x14),uVar3);
      if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,local_20), iVar2 == 0)) {
        return 0;
      }
      FUN_8016ebf0(param_1,iVar2,iVar1);
      uVar3 = 2;
    }
    else {
      FUN_8017463c(param_1,0x5f0,*(undefined4 *)(iVar1 + 0x14),0x1e);
      uVar3 = 2;
    }
  }
  return uVar3;
}


/* 0x8019026c */

void FUN_8019026c(undefined1 *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  local_14 = 0x501;
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_BANNER_STATUS__s_807488d0,&DAT_80773ffc,&local_18);
  if (iVar1 != 0) {
    if (local_18 == 2) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
    }
    else {
      FUN_803c6924(param_1,&local_14);
      if (local_14 < 1) {
        if (param_1 != (undefined1 *)0x0) {
          FUN_804087d0(param_1,s_We_d_like_to_keep_you_up_to_date_80748a50,0x501);
        }
      }
      else if (param_2 != (undefined4 *)0x0) {
        *param_2 = 2;
      }
    }
  }
  return;
}


/* 0x80190340 */

undefined4 FUN_80190340(undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;

  bVar1 = false;
  puVar2 = (undefined1 *)FUN_805f7610(1,param_4 + 2);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_8016ebf0(param_1,0x611,0);
  }
  else {
    FUN_805e5050(param_2,0,param_4);
    while( true ) {
      *puVar2 = 0;
      iVar3 = FUN_80163db0(&DAT_80774000,puVar2,param_4 + 1,1);
      if (iVar3 == 0) break;
      iVar3 = FUN_805e5710(puVar2,&DAT_80774004);
      if ((iVar3 != 0) && (*param_3 != '~')) {
        FUN_8016ebf0(param_1,0x6a7,0);
        break;
      }
      puVar4 = (undefined1 *)FUN_805e5710(puVar2,param_3);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        bVar1 = true;
      }
      iVar3 = FUN_805e5490(param_2);
      iVar5 = FUN_805e5490(puVar2);
      if (param_4 < (uint)(iVar3 + iVar5)) {
        FUN_8017463c(param_1,0x5f0,s_Text_for_Banner_80774008,0x500);
        break;
      }
      FUN_805e5090(param_2,puVar2);
      if (bVar1) {
        FUN_805f84f8(puVar2);
        return 1;
      }
      uVar6 = FUN_805e5490(param_2);
      if (uVar6 < param_4) {
        FUN_805e5090(param_2,&DAT_80774018);
      }
    }
    FUN_805f84f8(puVar2);
  }
  return 0;
}


/* 0x801904f0 */

undefined4 FUN_801904f0(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28 [2];

  iVar5 = *(int *)(param_2 + 0x1c);
  iVar6 = 1;
  local_28[0] = 0;
  if ((*(uint *)(iVar5 + 0x18) & 2) != 0) {
    iVar6 = 2;
  }
  if (iVar6 == 1) {
    iVar5 = FUN_801726c4(iVar5);
    iVar6 = FUN_801726c4(iVar5);
    if (iVar6 != 0) {
      return 3;
    }
    puVar4 = *(undefined **)(iVar5 + 0x14);
    if (param_3 != 0) {
      iVar5 = FUN_805e5710(puVar4,&DAT_8077406c);
      if (iVar5 == 0) {
        iVar5 = FUN_805e5490(puVar4);
        iVar6 = FUN_805e5490(DAT_80773ff0);
        if (0x500 < (uint)(iVar5 + iVar6)) {
          FUN_8017463c(param_1,0x5f0,s_Text_for_Banner_80774074,0x500);
          return 2;
        }
        if (*DAT_80773ff0 != '\0') {
          FUN_80408720(DAT_80773ff0,&DAT_80774084,0x501);
        }
      }
      else {
        iVar5 = FUN_805e5490(puVar4);
        if (iVar5 != 1) {
          iVar6 = 0x6a7;
          iVar5 = 0;
          goto LAB_80190810;
        }
        puVar4 = &DAT_80774070;
      }
      FUN_80408720(DAT_80773ff0,puVar4,0x501);
      return 0;
    }
    uVar1 = FUN_805e5490(puVar4);
    if (1 < uVar1) {
      FUN_8017463c(param_1,0x5f0,s_Delimiter_for_Banner_Text_8077401c,1);
      return 2;
    }
    FUN_805f2918(s_Enter_TEXT_message__End_with_the_80774038,*(undefined4 *)(iVar5 + 0x14));
    iVar6 = FUN_805f7610(1,0x501);
    if (iVar6 == 0) {
      iVar6 = 0x611;
      iVar5 = 0;
      goto LAB_80190810;
    }
    iVar2 = FUN_80190340(param_1,iVar6,puVar4,0x500);
    if (iVar2 == 0) {
      FUN_805f84f8(iVar6);
      return 2;
    }
    local_28[0] = FUN_80172fdc(0);
    iVar2 = FUN_80173248(0,local_28,&DAT_80682000,s_SYSTEM_80746760,s_BANNER_STATUS__s_807488d0,0,0,
                         1);
    if (iVar2 != 0) {
      FUN_8016ebf0(param_1,iVar2,iVar5);
      FUN_805f84f8(iVar6);
      return 2;
    }
    uVar3 = FUN_805e5490(iVar6);
    iVar2 = FUN_801734cc(0,local_28,&DAT_80682000,s_SYSTEM_80746760,s_BANNER_ONE___s__80748790,0,0,
                         iVar6,uVar3);
    if (iVar2 != 0) {
      FUN_8016ebf0(param_1,iVar2,iVar5);
      FUN_805f84f8(iVar6);
      return 2;
    }
    FUN_805f84f8(iVar6);
  }
  else {
    local_28[0] = FUN_80172fdc(param_3);
    iVar6 = FUN_80173248(param_3,local_28,&DAT_80682000,s_SYSTEM_80746760,
                         s_BANNER_STATUS__s_807488d0,0,0,iVar6);
    if (iVar6 != 0) goto LAB_80190810;
  }
  iVar6 = FUN_80173f48(param_1,param_3,local_28);
  if (iVar6 == 0) {
    return 0;
  }
LAB_80190810:
  FUN_8016ebf0(param_1,iVar6,iVar5);
  return 2;
}


/* 0x80190848 */

undefined4 FUN_80190848(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar3 = 2;
  }
  iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_INSTRUMENATION_ENABLE__s_8074726c,&DAT_80774088,iVar3);
  if (iVar1 == 0) {
    FUN_8016ebf0(param_1,0x52a,0);
    uVar2 = 2;
  }
  else {
    FUN_80327780(iVar3 == 1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801908d4 */

undefined4 FUN_801908d4(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_20 [2];

  iVar4 = 0;
  bVar1 = false;
  local_20[0] = 0;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar2 != 0x61) {
      if (iVar2 != 0x62) goto LAB_801909c4;
      bVar1 = true;
      iVar4 = param_2;
    }
  }
  uVar3 = 3;
  if (bVar1) {
    local_20[0] = FUN_80172fdc(param_3);
    if (((iVar4 == 0) ||
        (iVar4 = FUN_80173248(param_3,local_20,&DAT_80682000,s_SYSTEM_80746760,
                              s_IGMP_DELAYFLUSH__s_80747488,0,0,*(undefined4 *)(iVar4 + 8)),
        iVar4 == 0)) && (iVar4 = FUN_80173f48(param_1,param_3,local_20), iVar4 == 0)) {
      return 0;
    }
    FUN_8016ebf0(param_1,iVar4,0);
LAB_801909c4:
    uVar3 = 2;
  }
  return uVar3;
}


/* 0x801909f0 */

undefined4 FUN_801909f0(int param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_100;
  uint local_fc [6];
  undefined4 local_e4;
  uint local_e0 [4];
  undefined4 local_d0 [5];
  char *local_bc;
  undefined1 auStack_a8 [16];
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  undefined1 local_88;
  undefined1 auStack_87 [91];
  uint local_2c;

  iVar10 = 0;
  uVar11 = 0;
  if (param_3 == 0) {
    return 2;
  }
  iVar7 = *(int *)(param_3 + 0x1c);
  if (iVar7 == 0) {
    return 2;
  }
  if (*(int *)(*(int *)(param_3 + 4) + 4) != param_4) {
    return 2;
  }
  if (*(int *)(*(int *)(iVar7 + 4) + 4) != param_4) {
    return 2;
  }
  uVar9 = param_3;
  if ((param_4 == 0xc6) && (uVar9 = *(uint *)(iVar7 + 0x1c), uVar9 == 0)) {
    return 2;
  }
  if (param_6 != 0) {
    uVar11 = *(uint *)(param_6 + 8);
  }
  local_2c = -(uint)((*(uint *)(uVar9 + 0x18) & 2) == 0) & 3 | 2;
  local_100 = 0xfff;
  if ((param_4 != 0x6b) && (local_100 = 1, param_5 != 0)) {
    local_100 = *(int *)(param_5 + 8);
  }
  uVar6 = 0;
  uVar5 = 0;
  piVar3 = &local_100;
  do {
    piVar3[1] = (uint)*(byte *)(**(int **)(iVar7 + 8) + uVar6);
    uVar6 = uVar6 + 1;
    uVar5 = uVar5 | piVar3[1];
    piVar3 = piVar3 + 1;
  } while (uVar6 < 6);
  local_e4 = 0;
  if (((uVar5 == 0) || ((local_fc[0] & 1) != 0)) ||
     (iVar7 = FUN_8040472c(**(undefined4 **)(iVar7 + 8)), iVar7 != 0)) {
    iVar10 = 0x556;
    goto LAB_80190f64;
  }
  if ((*(uint *)(uVar9 + 0x18) & 2) == 0) {
    if (local_100 == 0xfff) {
      uVar2 = FUN_80368990(0);
      iVar7 = FUN_80368a38(uVar2);
      if (iVar7 == 0) {
        if (local_100 == 0xfff) goto LAB_80190bac;
        goto LAB_80190b90;
      }
    }
    else {
LAB_80190b90:
      iVar7 = FUN_80368990(1);
      if (iVar7 < 500) goto LAB_80190bac;
    }
    iVar10 = 0x564;
    param_3 = 0;
    goto LAB_80190f64;
  }
LAB_80190bac:
  if ((param_2 == 0) && (DAT_806dffc8 != 0)) {
    local_8c = FUN_80172fdc(0);
    if (local_8c == 0) goto LAB_80190e4c;
    if (uVar11 != 0) {
      local_98 = 2;
      local_90 = 2;
      local_94 = 2;
      FUN_805f2cf0(auStack_a8,&DAT_8077408c,uVar11);
      FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_a8,&local_98);
      FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_a8,&local_94);
      FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_a8,&local_90);
      if (local_98 == 1) {
        FUN_805e5050(local_d0,0,0x24);
        local_d0[0] = 0x1f;
        local_bc = s_802_1x_80774090;
LAB_80190ce4:
        local_d0[0] = 0x1f;
        iVar10 = 2;
      }
      else {
        if (local_90 == 1) {
          FUN_805e5050(local_d0,0,0x24);
          local_d0[0] = 0x1f;
          local_bc = s_MAC_based_80774098;
          goto LAB_80190ce4;
        }
        if (local_94 == 1) {
          FUN_805e5050(local_d0,0,0x24);
          local_d0[0] = 0x1f;
          local_bc = s_WEB_based_807740a4;
          goto LAB_80190ce4;
        }
      }
      if (iVar10 == 2) {
        FUN_80174180(param_1,0x687,param_6,local_d0);
        FUN_801740c8(0,&local_8c);
        return 2;
      }
    }
    uVar9 = 0;
    puVar4 = local_e0;
    do {
      *puVar4 = 0;
      uVar9 = uVar9 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar9 < 3);
    if ((uVar11 != 0) && (uVar11 != 0 && uVar11 < 0x61)) {
      local_e0[uVar11 - 1 >> 5] = local_e0[uVar11 - 1 >> 5] | 1 << (uVar11 - 1 & 0x1f);
    }
    iVar10 = FUN_80173c1c(0,&local_8c,&DAT_80685f50,s_STATIC_UNICAST_807485c0,
                          s_STATIC_UNICAST_GOTO__s_807485d0,&local_100,8,local_e0);
    param_5 = param_6;
    if (iVar10 == 0) {
      iVar10 = FUN_80173248(0,&local_8c,&DAT_80685f50,s_STATIC_UNICAST_807485c0,
                            s_STATIC_UNICAST_STATUS__s_80748620,&local_100,8,local_2c);
      param_5 = 0;
      if (iVar10 != 0) goto LAB_80190f5c;
      iVar10 = FUN_80173f48(param_1,0,&local_8c);
      if (iVar10 == 0) {
        return 0;
      }
      param_5 = param_6 & -(uint)(*(int *)(param_1 + 0x1878) == 1);
      goto LAB_80190f48;
    }
  }
  else {
LAB_80190e4c:
    local_88 = DAT_807740bc;
    FUN_805e5050(auStack_87,0,0x57);
    uVar9 = 1;
    puVar8 = local_fc;
    puVar4 = local_fc + 1;
    do {
      puVar1 = puVar4 + -1;
      uVar5 = *puVar4;
      puVar4 = puVar4 + 2;
      uVar9 = uVar9 + 1;
      *puVar8 = *puVar1 << 8 | uVar5;
      puVar8 = puVar8 + 1;
    } while (uVar9 < 4);
    local_fc[3] = 0;
    FUN_801727c4(&local_100,5,&local_88);
    iVar7 = FUN_80135704(s_STATIC_UNICAST_807485c0,&local_88);
    if (iVar7 != 0) {
      FUN_801362e8(s_STATIC_UNICAST_807485c0,s_ROW_STATUS__s_807470f0,&local_88,6);
    }
    iVar7 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_ROW_STATUS__s_807470f0,&local_88,5);
    if (iVar7 != 0) {
      iVar7 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,&local_88,
                           uVar11);
      param_5 = param_6;
      if (iVar7 != 0) {
        param_5 = 0;
        iVar7 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_STATUS__s_80748620,&local_88
                             ,local_2c);
        if (iVar7 != 0) goto LAB_80190f48;
      }
    }
    iVar10 = 0x52a;
LAB_80190f48:
    if (iVar10 == 0) {
      return 0;
    }
  }
LAB_80190f5c:
  param_3 = param_5;
LAB_80190f64:
  FUN_8016ebf0(param_1,iVar10,param_3);
  return 2;
}


/* 0x80190fa4 */

void FUN_80190fa4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_801909f0(param_1,param_3,param_2,0x6b,0,0);
  return;
}


/* 0x80190fd8 */

undefined4 FUN_80190fd8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  if (*(int *)(*(int *)(param_2 + 4) + 4) == 0xc6) {
    uVar3 = 0;
    iVar4 = 0xffe;
  }
  else {
    uVar3 = 0xfff;
    iVar4 = 0xfff;
  }
  if (*(int *)(param_1 + 0x48c) == 0) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      return 0;
    }
    FUN_80179108(param_1);
    if (*(int *)(param_1 + 0x48c) == 0) {
      return 0;
    }
    if ((*(int *)(*(int *)(param_2 + 4) + 4) != 0x6b) &&
       (*(int *)(*(int *)(param_2 + 4) + 4) != 0xc6)) {
      return 0;
    }
    FUN_805f2cf0(*(undefined4 *)(param_1 + 0x48c),s__d_0_0_0_0_807740c0,uVar3);
  }
  else {
    FUN_80179108(param_1);
  }
  do {
    iVar1 = FUN_801370e8(s_STATIC_UNICAST_807485c0,*(undefined4 *)(param_1 + 0x48c));
    if (iVar1 == 0) goto LAB_801911e4;
    local_1c = 0;
    iVar1 = FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),s__ld__u__u__u_0_n_807740cc,&local_20,
                         &uStack_30,auStack_2c,auStack_28,&local_1c);
    if (iVar1 != 4) {
      return 0;
    }
    if (local_1c == 0) {
      return 0;
    }
    if (0xfff < local_20) goto LAB_801911e4;
    if ((iVar4 != 0xfff) && (iVar4 < local_20)) {
      return 0;
    }
    iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_STATUS__s_80748620,
                         *(undefined4 *)(param_1 + 0x48c),&local_20);
    if (iVar1 == 0) goto LAB_801911e4;
  } while (local_20 != 3);
  uVar3 = 0;
  if (*(int *)(param_2 + 8) == 0) {
    piVar2 = (int *)FUN_805f84d4(0xe);
    if (piVar2 == (int *)0x0) {
LAB_801911e4:
      uVar3 = 0;
    }
    else {
      *piVar2 = (int)(piVar2 + 2);
      local_1c = 0;
      do {
        *(char *)(local_1c * 2 + *piVar2) =
             (char)((uint)*(undefined4 *)(auStack_2c + local_1c * 4 + -4) >> 8);
        *(char *)(local_1c * 2 + *piVar2 + 1) =
             (char)*(undefined4 *)(auStack_2c + local_1c * 4 + -4);
        local_1c = local_1c + 1;
        uVar3 = 6;
      } while (local_1c < 3);
      piVar2[1] = 6;
      *(int **)(param_2 + 8) = piVar2;
    }
  }
  return uVar3;
}


/* 0x80191208 */

undefined4 FUN_80191208(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    uVar1 = FUN_80179258(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                         *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),
                         *(undefined4 *)(param_1 + 0x48c),param_2 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80191258 */

/* WARNING: Removing unreachable block (ram,0x80191a6c) */
/* WARNING: Removing unreachable block (ram,0x80191a70) */
/* WARNING: Removing unreachable block (ram,0x80191abc) */

undefined4 FUN_80191258(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar6;
  short sVar5;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar11;
  char *pcVar10;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined1 auStack_e0 [16];
  uint local_d0;
  uint local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined *local_bc;
  uint local_b8;
  uint local_b4;
  char local_b0 [4];
  undefined4 local_ac [6];
  char acStack_94 [20];
  int local_80;
  int local_7c;
  int local_78 [3];
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  iVar18 = 0;
  local_34 = 0;
  local_d0 = 0;
  local_c4 = 0;
  local_cc = 0;
  local_6c = param_3;
  local_3c = FUN_805f84d4(0xdec);
  if (local_3c == 0) {
    FUN_8016ebf0(param_1,0x611,0);
    return 2;
  }
  FUN_8016b94c(param_1,&PTR_LAB_8076ec0c,&local_d0,1);
  iVar2 = FUN_80174dd0(param_2,0x5f);
  if (iVar2 != 0) {
    local_d0 = *(uint *)(iVar2 + 8);
  }
  cVar6 = FUN_8015b840(3,0);
  if (cVar6 == '\0') {
    if (local_d0 == 0) {
      local_d0 = 1;
    }
LAB_80191340:
    if ((local_6c == 0) && (sVar5 = FUN_800addbc(local_d0 & 0xffff), sVar5 == 0)) {
      FUN_80174434(param_1,0x61d,local_d0);
      goto LAB_80191cec;
    }
    puVar3 = (undefined4 *)FUN_80174d10(param_2,0x5e);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_805f84f8(local_3c);
      return 3;
    }
    uVar17 = puVar3[6] & 2;
    if (((uVar17 == 0) &&
        (iVar2 = FUN_80135840(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,&DAT_807740e0,
                              &local_cc), iVar2 != 0)) && (local_cc == local_d0)) {
      iVar2 = 0x54e;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_805f2cf0(auStack_e0,&DAT_807740e4,local_d0);
      iVar2 = FUN_80135840(&DAT_80746770,s_IGMP_STATE__s_80747e18,auStack_e0,&local_c8);
      if (iVar2 == 0) {
        FUN_801740c8(local_6c,&local_c4);
        FUN_80174434(param_1,0x54d,local_d0);
        goto LAB_80191cec;
      }
      bVar11 = local_c8 != 2;
      puVar4 = (undefined4 *)FUN_80174d10(param_2,0x60);
      FUN_80174d10(param_2,0x101);
      local_64 = FUN_80174e0c(param_2,0xfc);
      local_5c = FUN_80174e0c(param_2,0xfd);
      local_54 = FUN_80174e0c(param_2,0xfe);
      local_4c = FUN_80174e0c(param_2,0xff);
      local_44 = FUN_80174e0c(param_2,0x100);
      local_c4 = FUN_80172fdc(local_6c);
      if (uVar17 == 0) {
        if (!bVar11) goto LAB_80191530;
      }
      else if (bVar11) {
LAB_80191530:
        local_c8 = 2;
        if (uVar17 == 0) {
          local_c8 = 1;
        }
        if (local_c8 == 1) {
          local_34 = 1;
        }
        iVar2 = FUN_80173248(local_6c,&local_c4,&DAT_80691b50,&DAT_80746770,s_IGMP_STATE__s_80747e18
                             ,&local_d0,1,local_c8);
        if (iVar2 != 0) {
          puVar4 = puVar3;
          goto LAB_80191ce4;
        }
        iVar18 = 1;
        FUN_8061fd60(puVar3,local_3c,0x24);
      }
      iVar2 = iVar18;
      if (puVar4 != (undefined4 *)0x0) {
        local_c0 = 0x12;
        local_bc = &DAT_8066e524;
        uVar17 = puVar4[6] & 2;
        local_c8 = 2;
        if (uVar17 == 0) {
          local_c8 = 1;
        }
        iVar2 = FUN_8017301c(local_6c,&local_c4,&local_c0,&DAT_80746770,
                             s_IGMP_QUERIERSTATES__s_80747e70,&local_d0,1,local_c8);
        if (iVar2 != 0) goto LAB_80191ce4;
        iVar2 = iVar18 + 1;
        FUN_8061fd60(puVar4,local_3c + iVar18 * 0x24,0x24);
      }
      if (((local_64 != 0 || local_5c != 0) || (local_54 != 0 || local_4c != 0)) || (local_44 != 0))
      {
        uVar16 = 1;
        uVar15 = 0;
        local_2c = 6;
        puVar4 = (undefined4 *)(iVar2 * 0x24 + local_3c);
        do {
          pcVar14 = (char *)0x0;
          uVar13 = 0;
          bVar11 = false;
          if (local_64 == 0) {
LAB_80191764:
            if (local_5c != 0) {
              if ((local_5c + 8 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar15 >> 5) * 4 + local_5c + 8) & 1 << (uVar15 & 0x1f);
              }
              if (uVar7 != 0) {
                bVar11 = true;
                pcVar14 = s_IPMCAST__s_80747e3c;
                uVar13 = 2;
                goto LAB_8019196c;
              }
            }
            if (local_54 != 0) {
              if ((local_54 + 8 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar15 >> 5) * 4 + local_54 + 8) & 1 << (uVar15 & 0x1f);
              }
              if (uVar7 != 0) {
                bVar11 = true;
                pcVar14 = s_IPMCAST__s_80747e3c;
                uVar13 = 3;
                goto LAB_8019196c;
              }
            }
            if (local_4c != 0) {
              if ((local_4c + 8 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar15 >> 5) * 4 + local_4c + 8) & 1 << (uVar15 & 0x1f);
              }
              if (uVar7 != 0) {
                bVar11 = true;
                uVar17 = *(uint *)(local_4c + 0x18) & 2;
                uVar13 = 1;
                if (uVar17 != 0) {
                  uVar13 = 2;
                }
                pcVar14 = s_NORMAL_FASTLEAVES__s_80747e58;
                goto LAB_8019196c;
              }
            }
            if (local_44 != 0) {
              if ((local_44 + 8 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar15 >> 5) * 4 + local_44 + 8) & 1 << (uVar15 & 0x1f);
              }
              if (uVar7 != 0) {
                bVar11 = true;
                uVar17 = *(uint *)(local_44 + 0x18) & 2;
                uVar13 = 1;
                if (uVar17 != 0) {
                  uVar13 = 2;
                }
                pcVar14 = s_FASTLEAVES__s_80747e48;
              }
            }
          }
          else {
            if ((local_64 + 8 == 0) || (uVar16 == 0 || 0x60 < uVar16)) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(uint *)((uVar15 >> 5) * 4 + local_64 + 8) & 1 << (uVar15 & 0x1f);
            }
            if (uVar7 == 0) goto LAB_80191764;
            bVar11 = true;
            pcVar14 = s_IPMCAST__s_80747e3c;
            uVar13 = 1;
          }
LAB_8019196c:
          if (bVar11) {
            if ((local_6c == 0) && (iVar18 = FUN_80154ecc(&DAT_8098fc40,uVar16), iVar18 == 0)) {
              FUN_80174434(param_1,0x555,uVar16);
              FUN_801740c8(0,&local_c4);
              goto LAB_80191cec;
            }
            local_b8 = local_d0;
            local_b4 = uVar16;
            iVar2 = FUN_80173248(local_6c,&local_c4,&DAT_806831c0,s_IGMP_PORT_807468dc,pcVar14,
                                 &local_b8,2,uVar13);
            FUN_805e5050(puVar4,0,0x24);
            *puVar4 = 0x1f;
            puVar4[5] = &DAT_8098ecfa + local_2c;
            if (iVar2 != 0) goto LAB_80191ce4;
            puVar4 = puVar4 + 9;
          }
          uVar15 = uVar15 + 1;
          uVar16 = uVar16 + 1;
          local_2c = local_2c + 6;
        } while ((int)uVar16 < 0x61);
      }
      if (local_6c != 1 && uVar17 == 0) {
        local_80 = 0;
        local_7c = 0;
        local_78[0] = 0;
        pcVar14 = s_Continue_enabling_IGMP_on_this_V_807740e8;
        pcVar1 = local_b0;
        do {
          pcVar12 = pcVar1;
          pcVar10 = pcVar14;
          uVar13 = *(undefined4 *)(pcVar10 + 4);
          uVar8 = *(undefined4 *)(pcVar10 + 8);
          uVar9 = *(undefined4 *)(pcVar10 + 0xc);
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          *(undefined4 *)(pcVar12 + 4) = uVar13;
          *(undefined4 *)(pcVar12 + 8) = uVar8;
          *(undefined4 *)(pcVar12 + 0xc) = uVar9;
          pcVar14 = pcVar10 + 0x10;
          pcVar1 = pcVar12 + 0x10;
        } while (pcVar10 + 0x10 != s_Continue_enabling_IGMP_on_this_V_807740e8 + 0x20);
        uVar13 = *(undefined4 *)(pcVar10 + 0x14);
        uVar8 = *(undefined4 *)(pcVar10 + 0x18);
        cVar6 = pcVar10[0x1c];
        *(undefined4 *)(pcVar12 + 0x10) = s_Continue_enabling_IGMP_on_this_V_807740e8._32_4_;
        *(undefined4 *)(pcVar12 + 0x14) = uVar13;
        *(undefined4 *)(pcVar12 + 0x18) = uVar8;
        pcVar12[0x1c] = cVar6;
        if ((local_34 != 0) && (iVar18 = FUN_8021a260(&local_80,&local_7c,local_78), iVar18 != 0)) {
          FUN_805f2918(s_Current_IGMP_Resources___d_avail_80774118,local_80,local_7c);
          if (local_78[0] < 1) {
            FUN_805f2918(s_Current_average_available_Mcasts_807741a8);
          }
          else {
            if (local_7c == 0) {
              trap(0x1c00);
            }
            if ((local_7c == -1) && (local_80 == -0x80000000)) {
              trap(0x1800);
            }
            iVar18 = (local_80 % local_7c) * 100;
            if (local_7c == 0) {
              trap(0x1c00);
            }
            if ((local_7c == -1) && (iVar18 == -0x80000000)) {
              trap(0x1800);
            }
            FUN_805f2918(s_Current_average_available_Mcast__80774164,local_78[0],iVar18 / local_7c);
          }
          FUN_805f2918(s_Refer_to_your_product_manual_for_807741e4);
          cVar6 = FUN_80163ed8(param_1,local_b0,&DAT_80774234,0);
          if (cVar6 != 'y' && cVar6 != 'Y') goto LAB_80191c80;
        }
      }
      iVar2 = FUN_80173f48(param_1,local_6c,&local_c4);
      if (iVar2 == 0) {
LAB_80191c80:
        FUN_805f84f8(local_3c);
        return 0;
      }
      puVar4 = (undefined4 *)(local_3c + *(int *)(param_1 + 0x1878) * 0x24 + -0x24);
    }
  }
  else {
    if (local_d0 != 0) goto LAB_80191340;
    iVar2 = 0x57e;
    puVar4 = (undefined4 *)0x0;
  }
LAB_80191ce4:
  FUN_8016ebf0(param_1,iVar2,puVar4);
LAB_80191cec:
  FUN_805f84f8(local_3c);
  return 2;
}


/* 0x80191d30 */

undefined4 FUN_80191d30(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 local_28 [2];

  local_28[0] = FUN_80172fdc(param_3);
  iVar6 = 0;
  iVar2 = param_2;
  do {
    iVar2 = FUN_801726c4(iVar2);
    if (iVar2 == 0) {
      if (iVar6 == 0) {
LAB_80191e50:
        FUN_801740c8(param_3,local_28);
        return 3;
      }
      iVar3 = FUN_80173f48(param_1,param_3,local_28);
      if (iVar3 == 0) {
        return 0;
      }
      iVar2 = FUN_801726e8(*(int *)(param_1 + 0x1878) + -1,param_2);
      break;
    }
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 0x14));
    iVar4 = *(int *)(*(int *)(iVar2 + 4) + 4);
    if (iVar4 == 0x32) {
      if (0xff < iVar3) {
        FUN_801740c8(param_3,local_28);
        FUN_8017463c(param_1,0x5f0,*(undefined4 *)(iVar2 + 0x14),0xff);
        return 2;
      }
      uVar1 = FUN_805e5490(*(undefined4 *)(iVar2 + 0x14));
      pcVar5 = s_CONTACT___s__80747130;
    }
    else {
      if (iVar4 != 0x33) goto LAB_80191e50;
      if (0xff < iVar3) {
        FUN_801740c8(param_3,local_28);
        FUN_8017463c(param_1,0x5f0,*(undefined4 *)(iVar2 + 0x14),0xff);
        return 2;
      }
      uVar1 = FUN_805e5490(*(undefined4 *)(iVar2 + 0x14));
      pcVar5 = s_LOCATION___s__80747178;
    }
    iVar6 = iVar6 + 1;
    iVar3 = FUN_801734cc(param_3,local_28,&DAT_80682000,s_SYSTEM_80746760,pcVar5,0,0,
                         *(undefined4 *)(iVar2 + 0x14),uVar1);
  } while (iVar3 == 0);
  FUN_8016ebf0(param_1,iVar3,iVar2);
  return 2;
}


/* 0x80191f28 */

void FUN_80191f28(int *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;

  uVar4 = 0;
  do {
    iVar2 = *param_1;
    puVar1 = (undefined1 *)(*param_2 + uVar4);
    *puVar1 = 0;
    puVar3 = (undefined1 *)(iVar2 + uVar4);
    uVar4 = uVar4 + 1;
    *puVar3 = *puVar1;
  } while (uVar4 < 4);
  uVar4 = 0;
  do {
    if ((uint)param_3[1] <= uVar4) break;
    puVar1 = (undefined1 *)(*param_3 + uVar4);
    puVar3 = (undefined1 *)(*param_1 + uVar4);
    uVar4 = uVar4 + 1;
    *puVar3 = *puVar1;
  } while (uVar4 < 4);
  param_1[1] = 4;
  uVar4 = 4;
  do {
    if ((uint)param_3[1] <= uVar4) break;
    puVar1 = (undefined1 *)(*param_3 + uVar4);
    iVar2 = uVar4 + *param_2;
    uVar4 = uVar4 + 1;
    *(undefined1 *)(iVar2 + -4) = *puVar1;
  } while (uVar4 < 8);
  param_2[1] = 4;
  return;
}


/* 0x80191fe0 */

short FUN_80191fe0(short param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [24];
  short local_48 [2];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30 [2];

  FUN_805e5050(auStack_68,0,8);
  do {
    do {
      do {
        iVar1 = FUN_801370e8(&DAT_80746770,auStack_68);
        if (iVar1 == 0) {
          FUN_805f2cf0(auStack_60,&DAT_80774258,&DAT_8077425c);
          do {
            do {
              iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_60);
              if (iVar1 == 0) {
                return 0;
              }
              FUN_805f3c44(auStack_60,s__hd__ld_80774260,local_48,local_30);
              iVar1 = FUN_801361a0(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_60);
            } while (iVar1 == 0);
            FUN_805f3c44(iVar1,s__d__d__d__d_80774268,&local_40,&local_3c,&local_38,&local_34);
            uVar2 = local_40 << 0x18 | local_3c << 0x10 | local_38 << 8 | local_34;
            if (uVar2 < param_3) {
              uVar2 = param_3;
            }
          } while ((local_30[0] & uVar2) != (param_2 & uVar2));
          return local_48[0];
        }
        FUN_805f3c44(auStack_68,&DAT_8077423c,local_48);
      } while ((((local_48[0] == param_1 && param_4 == 0) ||
                (iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_68,&local_44),
                iVar1 == 0)) || (local_44 != 2)) ||
              (iVar1 = FUN_801361a0(&DAT_80746770,s_ADDR__s_80747c88,auStack_68), iVar1 == 0));
      FUN_805f3c44(iVar1,s__d__d__d__d_80774240,&local_40,&local_3c,&local_38,&local_34);
      local_30[0] = local_40 << 0x18 | local_3c << 0x10 | local_38 << 8 | local_34;
      iVar1 = FUN_801361a0(&DAT_80746770,s_SNET_MSK__s_80747c9c,auStack_68);
    } while (iVar1 == 0);
    FUN_805f3c44(iVar1,s__d__d__d__d_8077424c,&local_40,&local_3c,&local_38,&local_34);
    uVar2 = local_40 << 0x18 | local_3c << 0x10 | local_38 << 8 | local_34;
    if (uVar2 < param_3) {
      uVar2 = param_3;
    }
  } while ((local_30[0] & uVar2) != (param_2 & uVar2));
  return local_48[0];
}


/* 0x801922c8 */

undefined4 FUN_801922c8(short param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];
  int local_18 [2];

  FUN_805f2cf0(auStack_38,&DAT_80774274,param_1);
  if (param_1 == 0) goto LAB_80192324;
  iVar1 = FUN_80135704(&DAT_80746770,auStack_38);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e52d0(auStack_30,auStack_38);
    while (iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_30), iVar1 != 0) {
      FUN_805f3c44(auStack_30,s___d__ld_80774278,local_18);
      if (local_18[0] == param_2) {
        return 1;
      }
    }
    if (param_1 != 0) break;
LAB_80192324:
    iVar1 = FUN_801370e8(&DAT_80746770,auStack_38);
  }
  return 0;
}


/* 0x801923b0 */

int FUN_801923b0(uint param_1)

{
  int iVar1;
  int iVar2;
  uint local_30 [2];
  undefined1 auStack_28 [24];

  iVar2 = 0;
  param_1 = param_1 & 0xffff;
  FUN_805f2cf0(auStack_28,&DAT_80774280,param_1);
  while (iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_28), iVar1 != 0) {
    if (param_1 == 0) {
      iVar2 = iVar2 + 1;
    }
    else {
      FUN_80172868(auStack_28,2,local_30);
      iVar2 = iVar2 + (uint)(local_30[0] == param_1);
    }
  }
  return iVar2;
}


/* 0x80192448 */

void FUN_80192448(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [24];
  int local_18;
  undefined1 auStack_14 [4];

  FUN_805f2cf0(auStack_30,s__lu_0_80774288,param_1);
  while( true ) {
    iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_30);
    if (((iVar1 == 0) ||
        (iVar1 = FUN_805f3c44(auStack_30,s__lu__lu_80774290,&local_18,auStack_14), iVar1 != 2)) ||
       (local_18 != param_1)) break;
    FUN_801362e8(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_30,6);
  }
  return;
}


/* 0x801924f4 */

bool FUN_801924f4(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [6];

  if (param_1 == 0) {
    uVar2 = FUN_800addbc(param_2);
    iVar1 = FUN_8021f74c(uVar2,param_3,param_4,auStack_18,auStack_16,param_5);
  }
  else {
    iVar1 = FUN_80191fe0(param_2,param_3,param_4,param_5);
  }
  return iVar1 == 0;
}


/* 0x80192584 */

undefined4 FUN_80192584(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar6;
  undefined2 uVar4;
  int iVar2;
  uint uVar3;
  short sVar5;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  uint *local_d8;
  undefined4 local_d4;
  uint *local_d0;
  undefined4 local_cc;
  uint local_c8;
  uint local_c4;
  uint local_b8 [10];
  int local_90;
  int local_8c;
  uint local_88;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  undefined4 local_78;
  undefined *local_74;
  undefined4 local_70 [3];
  int local_64;
  uint **local_5c;
  uint **local_54;
  int local_4c;
  int local_44;
  int local_3c;
  undefined4 local_34;
  int local_2c;

  iVar11 = 0;
  uVar10 = 0;
  sVar5 = 0;
  local_d8 = local_b8 + 2;
  local_d0 = local_b8 + 3;
  local_5c = &local_d8;
  local_54 = &local_d0;
  local_64 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_b8[5] = 0;
  local_b8[2] = 0;
  local_b8[7] = 0;
  local_b8[3] = 0;
  local_80 = 0;
  local_b8[6] = 0;
  local_b8[8] = 0;
  local_b8[4] = 0;
  local_70[0] = 0;
  local_7c = 0;
  local_84 = 0;
  local_d4 = 4;
  local_cc = 4;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    iVar7 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar7 == 0x36) {
      uVar10 = *(uint *)(param_2 + 0x18) >> 1 & 1;
      FUN_80191f28(local_5c,local_54,*(undefined4 *)(param_2 + 8));
      iVar11 = param_2;
    }
    else if (iVar7 < 0x37) {
      if (iVar7 != 0x35) {
LAB_801926f0:
        iVar7 = 0x58a;
        iVar11 = 0;
        goto LAB_80192e80;
      }
      uVar10 = *(uint *)(param_2 + 0x18) >> 1 & 1;
    }
    else if (iVar7 == 0x37) {
      local_3c = 3;
      iVar11 = param_2;
    }
    else {
      if (iVar7 != 0x39) goto LAB_801926f0;
      local_34 = 1;
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        local_34 = 2;
      }
      local_64 = param_2;
    }
  }
  FUN_8016b94c(param_1,&PTR_LAB_8076ec0c,local_b8 + 4,1);
  if (local_b8[4] == 0) {
    cVar6 = FUN_8015b840(3,0);
    if (cVar6 != '\0') {
      iVar7 = 0x57e;
      iVar11 = 0;
      goto LAB_80192e80;
    }
    local_b8[4] = FUN_801ab314(param_3,1);
    local_b8[4] = local_b8[4] & 0xffff;
  }
  uVar4 = 0;
  if (param_3 == 0) {
    uVar4 = FUN_800addbc(local_b8[4] & 0xffff);
    iVar7 = FUN_8021f484(uVar4);
    if (iVar7 == 0) {
      FUN_8021f0e8(uVar4,local_b8 + 5,local_b8 + 6,local_b8 + 7);
    }
  }
  else {
    FUN_805f2cf0(auStack_f8,&DAT_80774298,local_b8[4]);
    iVar7 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_f8,local_b8 + 8);
    if ((iVar7 != 0) && (local_b8[8] == 2)) {
      FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,auStack_f8,local_b8 + 5);
      FUN_801359a8(&DAT_80746770,s_SNET_MSK__s_80747c9c,auStack_f8,local_b8 + 7);
    }
  }
  if (param_3 == 0) {
    local_2c = FUN_80222ebc(0);
    iVar2 = FUN_80222ebc(uVar4);
  }
  else {
    local_2c = FUN_801923b0(0);
    iVar2 = FUN_801923b0(local_b8[4] & 0xffff);
  }
  if (uVar10 == 0) {
LAB_80192880:
    bVar1 = false;
    if (local_b8[2] != 0) goto LAB_8019288c;
  }
  else {
    if (local_b8[2] == 0) {
      local_3c = 1;
      goto LAB_80192880;
    }
LAB_8019288c:
    if (((local_b8[3] != 0) && (local_b8[3] != 0xffffffff)) &&
       ((uVar3 = local_b8[2] & ~local_b8[3], uVar3 == 0 || (uVar3 == ~local_b8[3])))) {
      iVar7 = 0x655;
      goto LAB_80192e80;
    }
    if (uVar10 == 0) {
      iVar7 = FUN_801924f4(param_3,local_b8[4],local_b8[2],local_b8[3],local_b8[5] != 0);
      if (iVar7 == 0) {
        iVar7 = 0x647;
        goto LAB_80192e80;
      }
      if (local_b8[5] == 0) {
        local_4c = 1;
        iVar7 = 2;
LAB_80192b14:
        local_3c = iVar7;
      }
      else {
        sVar5 = 1;
      }
    }
    else if (local_b8[2] == local_b8[5]) {
      if (local_b8[3] != local_b8[7]) {
        iVar7 = 0x64b;
        iVar11 = 0;
        goto LAB_80192e80;
      }
      iVar7 = 1;
      if (iVar2 < 1) goto LAB_80192b14;
      FUN_805f2cf0(auStack_f8,s__lu_0_8077429c,local_b8[4]);
      FUN_801370e8(s_IP_IFADDR_8074693c,auStack_f8);
      iVar7 = FUN_801361a0(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_f8);
      if (iVar7 != 0) {
        piVar12 = &local_8c;
        puVar13 = &local_88;
        iVar7 = FUN_805f3c44(iVar7,s__lu__lu__lu__lu_807742a4,local_b8 + 9,&local_90,piVar12,puVar13
                            );
        bVar1 = false;
        if (iVar7 == 4) {
          local_44 = 1;
          local_b8[3] = local_b8[9] << 0x18 | local_90 << 0x10 | local_8c << 8 | local_88;
          FUN_805f3c44(auStack_f8,s__lu__lu_807742b4,&local_84,local_b8 + 2,piVar12,puVar13);
          bVar1 = false;
        }
        goto LAB_80192b1c;
      }
    }
    else {
      if (param_3 == 0) {
        sVar5 = FUN_80222fc0(uVar4,local_b8[2],&local_80);
      }
      else {
        FUN_805f2cf0(auStack_f8,s__lu__lu_807742bc,local_b8[4]);
        iVar7 = FUN_80135840(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_f8,&local_7c);
        if (iVar7 != 0) {
          sVar5 = 1;
          iVar7 = FUN_801361a0(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_f8);
          if ((iVar7 != 0) &&
             (iVar7 = FUN_805f3c44(iVar7,s__lu__lu__lu__lu_807742c4,local_b8 + 9,&local_90,&local_8c
                                   ,&local_88), iVar7 == 4)) {
            local_80 = local_b8[9] << 0x18 | local_90 << 0x10 | local_8c << 8 | local_88;
          }
        }
      }
      if (sVar5 == 0) {
        iVar7 = 0x64a;
        goto LAB_80192e80;
      }
      iVar7 = 0x64b;
      if (local_80 != local_b8[3]) {
        iVar11 = 0;
        goto LAB_80192e80;
      }
    }
    bVar1 = sVar5 != 0;
  }
LAB_80192b1c:
  if ((bool)(bVar1 & uVar10 == 0)) {
    if (0x1ff < local_2c) {
      iVar7 = 0x645;
      goto LAB_80192e80;
    }
    if (6 < iVar2) {
      FUN_80174434(param_1,0x648,local_b8[4]);
      return 2;
    }
  }
  if (param_3 == 1 && iVar2 != 0) {
    if (local_3c == 3) {
LAB_80192ba0:
      FUN_80192448(local_b8[4]);
      goto LAB_80192bac;
    }
    if (uVar10 != 0) {
      if (local_b8[2] != 0) goto LAB_80192bac;
      goto LAB_80192ba0;
    }
LAB_80192bb4:
    if ((local_b8[2] != 0) && (iVar7 = FUN_802202ec(local_b8[2],param_3 == 1), iVar7 != 0)) {
      iVar7 = 0x681;
      goto LAB_80192e80;
    }
  }
  else {
LAB_80192bac:
    if (uVar10 == 0) goto LAB_80192bb4;
  }
  if (param_3 == 0) {
    local_b8[4] = local_b8[4] + 0x60;
  }
  local_70[0] = FUN_80172fdc(param_3);
  iVar7 = 0;
  if (local_64 != 0) {
    local_78 = 0x10;
    local_74 = &DAT_8066c024;
    iVar7 = FUN_8017301c(param_3,local_70,&local_78,&DAT_80746770,s_PROXY_ARP_STATE__s_80747cf4,
                         local_b8 + 4,1,local_34);
  }
  if (iVar7 == 0 && sVar5 != 0) {
    local_7c = 6;
    if (uVar10 == 0) {
      local_7c = 4;
    }
    local_c8 = local_b8[4];
    if (param_3 == 0) {
      uVar9 = 5;
      iVar7 = 4;
      puVar8 = auStack_e8;
      do {
        iVar2 = iVar7 + -1;
        iVar7 = iVar7 + -1;
        *(uint *)(puVar8 + 0x30) = (uint)*(byte *)((int)local_d8 + iVar2);
        puVar8 = puVar8 + -4;
      } while (0 < iVar7);
    }
    else {
      uVar9 = 2;
      local_c4 = local_b8[2];
    }
    iVar7 = FUN_80173248(param_3,local_70,&DAT_80690aa0,s_IP_IFADDR_8074693c,
                         s_ROW_STATUS__s_807470f0,&local_c8,uVar9,local_7c);
    if ((iVar7 == 0) && (local_7c == 4)) {
      iVar7 = FUN_80173750(param_3,local_70,&DAT_80690aa0,s_IP_IFADDR_8074693c,
                           s_SNET_MSK__s_80747c9c,&local_c8,uVar9,local_54);
    }
  }
  if (iVar7 == 0 && local_3c != 0) {
    iVar7 = FUN_80173248(param_3,local_70,&DAT_8068f478,&DAT_80746770,s_INITIP__s_80747c48,
                         local_b8 + 4,1,local_3c);
  }
  if (iVar7 == 0) {
    if (local_4c != 0 || local_44 != 0) {
      iVar7 = FUN_80173750(param_3,local_70,&DAT_8068ef10,&DAT_80746770,s_ADDR__s_80747c88,
                           local_b8 + 4,1,local_5c);
      if (iVar7 != 0) goto LAB_80192e6c;
      iVar7 = FUN_80173750(param_3,local_70,&DAT_8068ef10,&DAT_80746770,s_SNET_MSK__s_80747c9c,
                           local_b8 + 4,1,local_54);
    }
    if ((iVar7 == 0) && (iVar7 = FUN_80173f48(param_1,param_3,local_70), iVar7 == 0)) {
      return 0;
    }
  }
LAB_80192e6c:
  iVar2 = local_64;
  if (local_64 == 0) {
    iVar2 = iVar11;
  }
  iVar11 = iVar2;
LAB_80192e80:
  FUN_8016ebf0(param_1,iVar7,iVar11);
  return 2;
}


/* 0x80192ec0 */

undefined4 FUN_80192ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20 [2];

  local_28 = 8;
  local_24 = &DAT_80665d5c;
  iVar1 = FUN_80174d84(param_2,0x46);
  uVar2 = 3;
  if (iVar1 != 0) {
    local_20[0] = FUN_80172fdc(param_3);
    iVar3 = FUN_8017301c(param_3,local_20,&local_28,&DAT_807467ac,s_IP_TTL__s_80747d08,0,0,
                         *(undefined4 *)(iVar1 + 8));
    if (iVar3 == 0) {
      iVar3 = FUN_80173f48(param_1,param_3,local_20);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0;
    }
    FUN_8016ebf0(param_1,iVar3,iVar1);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x80192fb4 */

undefined4 FUN_80192fb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20 [2];

  uVar4 = 1;
  local_28 = 0xe;
  local_24 = &DAT_8066c11c;
  iVar1 = FUN_80174d10(param_2,0x3a);
  uVar2 = 3;
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x18) & 2) != 0) {
      uVar4 = 2;
    }
    local_20[0] = FUN_80172fdc(param_3);
    iVar3 = FUN_8017301c(param_3,local_20,&local_28,&DAT_807467ac,s_PING_ROUTER__s_80747cd4,0,0,
                         uVar4);
    if (iVar3 == 0) {
      iVar3 = FUN_80173f48(param_1,param_3,local_20);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0;
    }
    FUN_8016ebf0(param_1,iVar3,iVar1);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801930c0 */

undefined4 FUN_801930c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20 [2];

  iVar2 = 0;
  if (param_2 == 0) {
    uVar1 = 3;
  }
  else {
    iVar3 = 1;
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      iVar3 = 2;
    }
    local_20[0] = FUN_80172fdc(param_3);
    if (iVar3 != -1) {
      iVar2 = FUN_80173248(param_3,local_20,&DAT_8068ff80,&DAT_807467ac,s_IP_ZERO_BCAST__s_807485ac,
                           0,0,iVar3);
    }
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


/* 0x801931a8 */

uint FUN_801931a8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_38 [24];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10 [2];

  FUN_805f2cf0(auStack_38,&DAT_807742d4,param_1);
  iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_38,&local_20);
  if (iVar1 != 0) {
    if (local_20 != 2) {
      return 0;
    }
    iVar1 = FUN_801361a0(&DAT_80746770,s_ADDR__s_80747c88,auStack_38);
    if (iVar1 != 0) {
      FUN_805f3c44(iVar1,s__d__d__d__d_807742d8,&local_1c,&local_18,&local_14,local_10);
      return local_1c << 0x18 | local_18 << 0x10 | local_14 << 8 | local_10[0];
    }
  }
  return 0;
}


/* 0x80193280 */

undefined4 FUN_80193280(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_28;
  undefined *local_24;
  int local_20;
  undefined4 local_1c;

  local_28 = 0x10;
  local_24 = &DAT_806703bc;
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 4) + 4) == 0x50) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_2 + 0x1c) + 8);
  }
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    FUN_80135840(&DAT_807467ac,s_ARP_AGE__s_80747c24,&DAT_807742e4,&local_20);
    bVar1 = local_20 != iVar2;
    iVar2 = 0x14;
    if (bVar1) {
      iVar2 = 0x6a9;
      goto LAB_801933a8;
    }
  }
  local_1c = FUN_80172fdc(param_3);
  iVar2 = FUN_8017301c(param_3,&local_1c,&local_28,&DAT_807467ac,s_ARP_AGE__s_80747c24,0,0,iVar2);
  if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,&local_1c), iVar2 == 0)) {
    return 0;
  }
  param_2 = 0;
LAB_801933a8:
  FUN_8016ebf0(param_1,iVar2,param_2);
  return 2;
}


/* 0x801933d8 */

undefined4 FUN_801933d8(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_178 [4];
  undefined4 local_174;
  undefined1 auStack_140 [4];
  undefined1 *local_13c;
  uint local_128;
  undefined1 auStack_118 [4];
  undefined4 local_114;
  undefined1 auStack_e0 [4];
  undefined1 *local_dc;
  uint local_c8;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  uint local_68;
  undefined4 local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48 [3];
  int local_3c;
  int local_34;
  undefined4 *local_2c;

  bVar1 = false;
  bVar2 = false;
  iVar5 = 0;
  iVar6 = 0;
  local_3c = 0;
  local_34 = FUN_80174d10(param_2,0x56);
  local_54 = 0;
  local_58 = FUN_80172fdc(param_3);
  if (param_2 != (uint *)0x0) {
    local_2c = &local_58;
    do {
      switch(*(undefined4 *)(param_2[1] + 4)) {
      case 0x56:
      case 0x59:
        break;
      case 0x57:
        if ((param_2[6] & 2) == 0) {
          iVar5 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_807742ec,&local_50);
          if (iVar5 == 0) {
            return 0x52b;
          }
          if (local_50 == 2) {
            FUN_805e5050(auStack_140,0,0x24);
            local_174 = 0x20b;
            local_13c = auStack_178;
            local_128 = local_128 | 2;
            iVar5 = FUN_8018fe68(param_1,auStack_140,param_3);
            bVar1 = true;
            if (iVar5 == 2) {
              FUN_801740c8(param_3,&local_58);
              return 2;
            }
          }
          iVar5 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_807742f0,&local_4c);
          if (iVar5 == 0) {
            return 0x52b;
          }
          if (local_4c == 1) {
            FUN_805e5050(auStack_e0,0,0x24);
            local_114 = 0x20d;
            local_dc = auStack_118;
            local_c8 = local_c8 | 2;
            iVar5 = FUN_8018fe68(param_1,auStack_e0,param_3);
            if (iVar5 == 2) {
              if (bVar1) {
                local_128 = local_128 & 0xfffffffd;
                iVar5 = FUN_8018fe68(param_1,auStack_140,param_3);
                if (iVar5 == 2) {
                  FUN_801740c8(param_3,&local_58);
                  return 2;
                }
              }
              FUN_801740c8(param_3,&local_58);
              return 2;
            }
            bVar2 = true;
          }
          FUN_80135840(s_SYSTEM_80746760,s_AUTO_TFTPs__s_80747d2c,0,local_48);
          if (local_48[0] == 1) {
            FUN_805e5050(auStack_80,0,0x24);
            local_b4 = 0x12;
            local_7c = auStack_b8;
            local_68 = local_68 | 2;
            iVar5 = FUN_8018f5c4(param_1,auStack_80,param_3);
            if (iVar5 == 2) {
              if (bVar1) {
                local_128 = local_128 & 0xfffffffd;
                iVar5 = FUN_8018fe68(param_1,auStack_140,param_3);
                if (iVar5 == 2) {
                  FUN_801740c8(param_3,&local_58);
                  return 2;
                }
              }
              if (bVar2) {
                local_c8 = local_c8 & 0xfffffffd;
                iVar5 = FUN_8018fe68(param_1,auStack_e0,param_3);
                if (iVar5 == 2) {
                  FUN_801740c8(param_3,&local_58);
                  return 2;
                }
              }
              FUN_801740c8(param_3,&local_58);
              return 2;
            }
            local_3c = 1;
          }
        }
        if ((param_2[6] & 2) == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
        iVar5 = FUN_80173248(param_3,local_2c,&DAT_806934f4,&DAT_807483d4,
                             s_SFTP_ADMIN_STATUS__s_80748430,0,0,uVar7);
        if (iVar5 == 0) {
          if (((bool)(bVar1 | bVar2)) || (local_3c != 0)) {
            FUN_8016ebf0(param_1,0x690,0);
            iVar6 = iVar6 + 1;
          }
          else {
            iVar6 = iVar6 + 1;
          }
        }
        else {
          if (bVar1) {
            local_128 = local_128 & 0xfffffffd;
            iVar4 = FUN_8018fe68(param_1,auStack_140,param_3);
            if (iVar4 == 2) {
              FUN_801740c8(param_3,&local_58);
              return 2;
            }
          }
          if (bVar2) {
            local_c8 = local_c8 & 0xfffffffd;
            iVar4 = FUN_8018fe68(param_1,auStack_e0,param_3);
            if (iVar4 == 2) {
              FUN_801740c8(param_3,&local_58);
              return 2;
            }
          }
          if (local_3c == 0) goto LAB_801934c0;
          local_68 = local_68 & 0xfffffffd;
          iVar4 = FUN_8018f5c4(param_1,auStack_80,param_3);
          iVar6 = iVar6 + 1;
          if (iVar4 == 2) {
            FUN_801740c8(param_3,&local_58);
            return 2;
          }
        }
        break;
      default:
        FUN_801740c8(param_3,&local_58);
        return 3;
      case 0x5a:
        FUN_80135840(&DAT_80748448,s_PORT_NUMBER__s_807470d4,&DAT_807742e8,&local_54);
        if (((((param_2[2] == 0x17) || (param_2[2] == 0x5e2)) || (param_2[2] == 0x5e9)) ||
            ((param_2[2] == 0x31 || (param_2[2] == 0x50)))) ||
           ((param_2[2] == 0x118 || ((param_2[2] == 0x1bb || (param_2[2] == local_54)))))) {
          FUN_8016ebf0(param_1,0x51e,param_2);
          FUN_801740c8(param_3,&local_58);
          return 2;
        }
        pcVar3 = s_SSH_PORT_NUMBER__s_8074841c;
LAB_801935c8:
        iVar6 = iVar6 + 1;
        iVar5 = FUN_80173248(param_3,&local_58,&DAT_806934f4,&DAT_807483d4,pcVar3,0,0,param_2[2]);
        break;
      case 0x5b:
        iVar5 = FUN_80173248(param_3,&local_58,&DAT_806934f4,&DAT_807483d4,
                             s_SSH_PORT_NUMBER__s_8074841c,0,0,0x16);
LAB_801934c0:
        iVar6 = iVar6 + 1;
        break;
      case 0x5c:
        if (*param_2 < 0x21) {
          pcVar3 = s_SSH_AUTHEN_TIMEOUT__s_80748404;
          goto LAB_801935c8;
        }
      }
      if (iVar5 != 0) goto LAB_80193a8c;
      param_2 = (uint *)param_2[7];
    } while (param_2 != (uint *)0x0);
  }
  if (iVar6 == 0) {
    iVar5 = 1;
    if ((*(uint *)(local_34 + 0x18) & 2) != 0) {
      iVar5 = 2;
    }
    if ((iVar5 == 1) && (iVar6 = FUN_8009d5ec(param_3), iVar6 == 0)) {
      FUN_8016ebf0(param_1,0x577,0);
      FUN_801740c8(param_3,&local_58);
      return 2;
    }
    iVar5 = FUN_80173248(param_3,&local_58,&DAT_806934f4,&DAT_807483d4,
                         s_SSH_ADMIN_STATUS__s_807483d8,0,0,iVar5);
    if (iVar5 != 0) {
      iVar6 = local_34;
      goto LAB_80193a94;
    }
  }
  iVar5 = FUN_80173f48(param_1,param_3,&local_58);
  if (iVar5 == 0) {
    return 0;
  }
LAB_80193a8c:
  iVar6 = 0;
LAB_80193a94:
  FUN_8016ebf0(param_1,iVar5,iVar6);
  return 2;
}


/* 0x80193ad4 */

uint FUN_80193ad4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18 [2];

  local_18[0] = 1;
  iVar1 = FUN_80179058(param_1,local_18,4);
  uVar2 = 1;
  if (iVar1 == 0) {
    FUN_8017900c(param_1,local_18,4);
    uVar2 = FUN_80179450(&DAT_807483d4,s_SSH_ADMIN_STATUS__s_807483d8,0,2,param_2);
    uVar2 = uVar2 | 0xc;
  }
  return uVar2;
}


/* 0x80193b54 */

void FUN_80193b54(uint param_1,undefined4 param_2)

{
  FUN_805f2cf0(param_2,s__ld__ld__ld__ld_807742f4,param_1 >> 0x18,param_1 >> 0x10 & 0xff,
               (param_1 & 0xff00) >> 8,param_1 & 0xff);
  return;
}


/* 0x80193ba0 */

undefined4 FUN_80193ba0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_30 [24];
  int local_18;
  undefined4 local_14;
  int local_10 [2];

  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  if (param_3 == 0) {
    FUN_805f2918(s_This_command_is_intended_for_use_80774304);
  }
  iVar1 = FUN_802300f4(1);
  if (((iVar1 == 0) && (FUN_8021f0e8(1,&local_18,&local_14,local_10), local_18 != 0)) &&
     (local_10[0] != 0)) {
    FUN_805f2cf0(auStack_30,&DAT_8077436c,1);
    FUN_801362e8(&DAT_80746770,s_INITIP__s_80747c48,auStack_30,2);
    FUN_801364a0(&DAT_80746770,s_ADDR__s_80747c88,auStack_30,local_18);
    FUN_801364a0(&DAT_80746770,s_SNET_MSK__s_80747c9c,auStack_30,local_10[0]);
    FUN_801364a0(&DAT_807467ac,s_GATEWAY__s_80747cb4,0,local_14);
  }
  return 0;
}


/* 0x80193c9c */

undefined4 FUN_80193c9c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 local_40 [16];
  uint local_30 [2];
  undefined1 local_28;
  undefined1 auStack_27 [15];

  local_30[0] = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar3 == 0x69) {
        pbVar4 = (byte *)**(undefined4 **)(param_2 + 8);
        local_30[0] = (uint)pbVar4[3] |
                      (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8;
        FUN_805f2cf0(local_40,&DAT_80774380);
        if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
          iVar3 = 0;
          if (*(int *)(param_1 + 0x1860) == 0) {
            iVar3 = FUN_80293554(local_30[0]);
            if (iVar3 == 1) {
LAB_80193f28:
              FUN_80174434(param_1,0x688,6);
              return 2;
            }
            if (iVar3 == 0) {
LAB_80193f4c:
              uVar1 = 0x689;
LAB_80193f54:
              FUN_8016ebf0(param_1,uVar1,0);
              return 2;
            }
            if (iVar3 != 2) {
              if (iVar3 != 3) {
                return 2;
              }
              uVar1 = 0x68a;
              goto LAB_80193f54;
            }
          }
          else {
            local_28 = DAT_80774384;
            FUN_805e5050(auStack_27,0,0xf);
            while( true ) {
              iVar2 = FUN_801370e8(s_SYSLOG_8074685c,&local_28);
              iVar3 = iVar3 + 1;
              if (iVar2 == 0) break;
              if (5 < iVar3) goto LAB_80193f28;
              iVar2 = thunk_FUN_805e5124(&local_28,local_40);
              if (iVar2 == 0) goto LAB_80193f4c;
            }
          }
          iVar3 = FUN_801362e8(s_SYSLOG_8074685c,s_ROW_STATUS__s_807470f0,local_40,5);
        }
        else {
          iVar3 = FUN_801362e8(s_SYSLOG_8074685c,s_ROW_STATUS__s_807470f0,local_40,6);
          if ((iVar3 == 0) || (*(int *)(param_1 + 0x1860) != 0)) goto LAB_80193f88;
          iVar3 = FUN_8029364c(local_30[0]);
        }
        if (iVar3 == 0) {
          return 2;
        }
      }
      else if (iVar3 < 0x6a) {
        if (iVar3 != 0x68) {
          return 2;
        }
        if (((*(uint *)(param_2 + 0x18) & 2) != 0) && (*(int *)(param_2 + 0x1c) == 0)) {
          local_40[0] = 0;
          while( true ) {
            iVar3 = FUN_801370e8(s_SYSLOG_8074685c,local_40);
            if (iVar3 == 0) break;
            FUN_805f3c44(local_40,&DAT_80774370,local_30);
            FUN_801362e8(s_SYSLOG_8074685c,s_ROW_STATUS__s_807470f0,local_40,6);
            if ((*(int *)(param_1 + 0x1860) == 0) && (iVar3 = FUN_8029364c(local_30[0]), iVar3 == 0)
               ) {
              return 2;
            }
          }
        }
      }
      else {
        if (iVar3 != 0x6a) {
          return 2;
        }
        if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
          uVar1 = *(undefined4 *)(param_2 + 8);
        }
        else {
          uVar1 = FUN_8016ed34(&DAT_8068ed60,&DAT_80774374);
        }
        FUN_801362e8(&DAT_807467ac,s_SYSLOG_FACILITY__s_80746864,&DAT_8077437c,uVar1);
        if (*(int *)(param_1 + 0x1860) == 0) {
          FUN_80293720(uVar1);
        }
      }
LAB_80193f88:
      param_2 = *(int *)(param_2 + 0x1c);
    } while (param_2 != 0);
  }
  return 0;
}


/* 0x80193fbc */

int FUN_80193fbc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  code *pcVar7;

  iVar3 = 0;
  iVar6 = 0;
  iVar2 = 0;
  pcVar7 = (code *)0x0;
  pcVar4 = (code *)0x0;
  do {
    iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar1 == 0x46) {
      pcVar5 = FUN_80192ec0;
      iVar3 = iVar6;
      iVar6 = param_2;
      pcVar7 = pcVar4;
    }
    else {
      pcVar5 = pcVar4;
      if (iVar1 < 0x47) {
        if (iVar1 == 0x39) {
LAB_80194194:
          iVar3 = iVar6;
          pcVar5 = FUN_80192584;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else if (iVar1 < 0x3a) {
          if (iVar1 == 0x34) {
            if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
              if (*(int *)(param_2 + 0x1c) == 0) goto LAB_80194194;
              *(uint *)(*(int *)(param_2 + 0x1c) + 0x18) =
                   *(uint *)(*(int *)(param_2 + 0x1c) + 0x18) | 2;
            }
          }
          else {
            if (iVar1 == 0x35) goto LAB_80194194;
            iVar2 = param_2;
          }
        }
        else if (iVar1 == 0x3a) {
          iVar3 = iVar6;
          pcVar5 = FUN_80192fb4;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else if (iVar1 == 0x3b) {
          iVar3 = iVar6;
          pcVar5 = FUN_80193ba0;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else {
          iVar2 = param_2;
        }
      }
      else if (iVar1 == 0x56) {
        pcVar5 = FUN_801933d8;
        iVar3 = iVar6;
        iVar6 = param_2;
        pcVar7 = pcVar4;
      }
      else if (iVar1 < 0x57) {
        if (iVar1 == 0x48) {
          iVar3 = iVar6;
          pcVar5 = FUN_8018fa58;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else if (iVar1 == 0x4e) {
          iVar3 = iVar6;
          pcVar5 = FUN_80193280;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else {
          iVar2 = param_2;
        }
      }
      else if (iVar1 == 99) {
        pcVar5 = FUN_8019457c;
        iVar3 = iVar6;
        iVar6 = param_2;
        pcVar7 = pcVar4;
      }
      else if (iVar1 < 100) {
        if (iVar1 == 0x5e) {
          iVar3 = iVar6;
          pcVar5 = FUN_80191258;
          iVar6 = param_2;
          pcVar7 = pcVar4;
        }
        else {
          iVar2 = param_2;
        }
      }
      else if (iVar1 == 0xd8) {
        iVar3 = iVar6;
        pcVar5 = FUN_801a12f4;
        iVar6 = param_2;
        pcVar7 = pcVar4;
      }
      else {
        iVar2 = param_2;
      }
    }
    pcVar4 = pcVar5;
    if (*(int *)(param_2 + 0x1c) == 0) {
      pcVar4 = (code *)0x0;
      iVar3 = iVar6;
      iVar6 = param_2;
      pcVar7 = pcVar5;
    }
    if (iVar3 != 0 && pcVar7 != (code *)0x0) {
      if (iVar2 == 0) {
        iVar2 = iVar3;
      }
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      iVar1 = (*pcVar7)(param_1,iVar3,param_3);
      iVar2 = 0;
      iVar3 = 0;
      pcVar7 = (code *)0x0;
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    if (param_2 != 0) {
      param_2 = *(int *)(param_2 + 0x1c);
    }
    if ((pcVar7 == (code *)0x0 && pcVar4 == (code *)0x0) && (param_2 == 0)) {
      return 0;
    }
  } while( true );
}


/* 0x80194278 */

void FUN_80194278(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 local_res8 [2];
  undefined4 local_30 [2];

  local_res8[0] = param_3;
  local_30[0] = FUN_80172fdc(param_2);
  iVar1 = FUN_80173750(param_2,local_30,&DAT_80681200,s_IPMGR_80746c7c,s_IP_ADDR__s_80747c90,
                       local_res8,1,param_4);
  if (iVar1 == 0) {
    if ((param_5 != 0) &&
       (iVar1 = FUN_80173750(param_2,local_30,&DAT_80681200,s_IPMGR_80746c7c,
                             s_IPMGR_MASK__s_80746c90,local_res8,1,param_6), iVar1 != 0)) {
      return;
    }
    if ((param_7 != 0) &&
       (iVar1 = FUN_80173248(param_2,local_30,&DAT_80681200,s_IPMGR_80746c7c,s_IPMGR_LVL__s_80746ca0
                             ,local_res8,1,param_8), iVar1 != 0)) {
      return;
    }
    iVar1 = FUN_80173248(param_2,local_30,&DAT_80681200,s_IPMGR_80746c7c,s_ROW_STATUS__s_807470f0,
                         local_res8,1,1);
    if (iVar1 == 0) {
      FUN_80173f48(param_1,param_2,local_30);
    }
  }
  return;
}


/* 0x80194420 */

void FUN_80194420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_res8 [2];

  local_res8[0] = param_3;
  uVar1 = FUN_8017411c(&DAT_80681338,s_IPMGR_80746c7c);
  FUN_80172e60(param_1,param_2,uVar1,local_res8,1);
  return;
}


/* 0x80194484 */

int FUN_80194484(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_res8 [2];

  local_res8[0] = param_3;
  uVar1 = FUN_8017411c(&DAT_80681338,s_IPMGR_80746c7c);
  iVar2 = FUN_80172d34(param_1,param_2,uVar1,local_res8,1,s_ROW_STATUS__s_807470f0,0,0,0);
  if ((iVar2 == 0) &&
     (iVar2 = FUN_80194278(param_1,param_2,local_res8[0],param_4,1,param_5,1,param_6), iVar2 != 0))
  {
    FUN_80194420(param_1,param_2,local_res8[0]);
  }
  return iVar2;
}


/* 0x8019457c */

undefined4 FUN_8019457c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_50 [16];
  uint local_40 [3];
  undefined4 local_34;
  int local_2c;

  iVar7 = 1;
  uVar3 = 0;
  uVar8 = 2;
  iVar4 = 0;
  uVar5 = 0;
  local_40[0] = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar7 = 2;
  }
  local_34 = param_3;
  local_2c = param_2;
  iVar1 = FUN_80174d10(param_2,0x65);
  if (iVar1 == 0) {
    return 3;
  }
  piVar6 = *(int **)(iVar1 + 8);
  puVar2 = (undefined1 *)*piVar6;
  FUN_805f2cf0(auStack_50,s__ld__ld__ld__ld_80774388,*puVar2,puVar2[1],puVar2[2],
               *(undefined1 *)(*piVar6 + 3));
  for (iVar1 = *(int *)(iVar1 + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0x66) {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      iVar4 = 1;
    }
    if (*(int *)(*(int *)(iVar1 + 4) + 4) == 0x67) {
      uVar8 = *(undefined4 *)(iVar1 + 8);
      uVar5 = 1;
    }
  }
  local_40[0] = 0;
  iVar1 = FUN_801729f4(s_IPMGR_80746c7c,local_40,1,s_IP_ADDR__s_80747c90,3,auStack_50);
  if (iVar1 == 1) {
    if (iVar7 == 2) {
      iVar7 = FUN_80194420(param_1,local_34,local_40[0]);
    }
    else {
      iVar7 = FUN_80194278(param_1,local_34,local_40[0],piVar6,iVar4,uVar3,uVar5,uVar8);
    }
  }
  else {
    if (iVar7 == 2) {
      FUN_8016ec44(param_1,0x5ac,auStack_50);
      return 2;
    }
    local_40[0] = 0;
    FUN_801729f4(s_IPMGR_80746c7c,local_40,1,0,0,0);
    if (10 < local_40[0]) {
      FUN_80174434(param_1,0x5fb,10);
      return 2;
    }
    if (iVar4 == 0) {
      uVar3 = FUN_800c3ad0(&DAT_80774398,4);
    }
    iVar7 = FUN_80194484(param_1,local_34,local_40[0],piVar6,uVar3,uVar8);
    if (iVar4 == 0) {
      FUN_800c4ce0(uVar3);
    }
  }
  uVar3 = 0;
  if (iVar7 != 0) {
    uVar3 = FUN_801726e8(*(int *)(param_1 + 0x1878) + -1,local_2c);
    FUN_8016ebf0(param_1,iVar7,uVar3);
    uVar3 = 2;
  }
  return uVar3;
}


/* 0x80194808 */

undefined4 FUN_80194808(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 local_c8 [72];
  undefined1 auStack_80 [24];
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [3];
  undefined1 local_5d;
  undefined4 local_58;
  undefined *local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined1 auStack_48 [24];
  undefined4 local_30 [2];

  uVar7 = 0;
  bVar1 = false;
  if (param_3 == 0) {
    if (param_2 == (uint *)0x0) {
      uVar2 = 3;
    }
    else {
      do {
        if (*(int *)(param_2[1] + 4) != 0x215) {
          return 2;
        }
        if ((param_2[6] & 2) == 0) {
          return 3;
        }
        if (*param_2 < 0x21) {
          uVar7 = 0;
          if (3 < (uint)((undefined4 *)param_2[2])[1]) {
            uVar7 = **(uint **)param_2[2];
          }
        }
        param_2 = (uint *)param_2[7];
      } while (param_2 != (uint *)0x0);
      local_c8[0] = 0;
LAB_80194b00:
      do {
        do {
          do {
            do {
              do {
                if ((param_1 != 0) && (*(short *)(param_1 + 0x100) != 0)) {
LAB_80194b14:
                  if (!bVar1) {
                    FUN_805f2cf0(auStack_80,s__ld__ld__ld__ld_807743b8,uVar7 >> 0x18,
                                 uVar7 >> 0x10 & 0xff,uVar7 >> 8 & 0xff,uVar7 & 0xff);
                    FUN_8016ec44(param_1,0x5b1,auStack_80);
                    return 2;
                  }
                  goto LAB_80194b1c;
                }
                iVar3 = FUN_80155b40(param_1,&DAT_8069145c,local_c8);
                uVar5 = 0;
                if (iVar3 == 0) goto LAB_80194b14;
                puVar6 = &local_68;
                local_68 = 0;
                local_64 = 0;
                if (iVar3 != 0) {
                  iVar4 = iVar3;
                  do {
                    FUN_805f3c44(iVar4,&DAT_807743a0,auStack_60);
                    if (uVar5 < 4) {
                      *(undefined1 *)puVar6 = local_5d;
                    }
                    else {
                      auStack_80[uVar5 + 0x18] = local_5d;
                    }
                    iVar4 = FUN_805e50d0(iVar4,0x2e);
                    iVar4 = (uint)(iVar4 != 0) + iVar4;
                    uVar5 = uVar5 + 1;
                    puVar6 = (uint *)((int)puVar6 + 1);
                  } while (iVar4 != 0 && uVar5 < 8);
                }
              } while ((local_68 & local_64) != (uVar7 & local_64));
              local_58 = 10;
              local_54 = &DAT_806662e4;
              local_50 = 0xb;
              local_30[0] = 0;
              local_4c = &DAT_80666400;
              iVar3 = FUN_801557b0(param_1,0xa0,&local_50,iVar3,5,0);
            } while (iVar3 == 0);
            if (*(short *)(iVar3 + 0xc) != 2) {
LAB_80194a6c:
              FUN_800c4e6c();
              goto LAB_80194b00;
            }
            iVar3 = *(int *)(iVar3 + 0x10);
            FUN_800c4e6c();
          } while (0xffd < iVar3 - 0x61U);
          FUN_805f2cf0(auStack_80,s__ld__ld__ld__ld__ld_807743a4,iVar3,uVar7 >> 0x18,
                       uVar7 >> 0x10 & 0xff,uVar7 >> 8 & 0xff,uVar7 & 0xff);
          iVar3 = FUN_801557b0(param_1,0xa0,&local_58,auStack_80,5,0);
        } while (iVar3 == 0);
        if (*(short *)(iVar3 + 0xc) != 2) goto LAB_80194a6c;
        iVar3 = *(int *)(iVar3 + 0x10);
        FUN_800c4e6c();
        if (iVar3 != 3) goto LAB_80194b00;
        local_30[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
        uVar2 = FUN_80172868(auStack_80,5,auStack_48);
        iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_30,&local_58,0,0,auStack_48,
                             uVar2,2);
        if (iVar3 != 0) {
          FUN_8016ebf0(param_1,iVar3,0);
          return 2;
        }
        iVar3 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_30);
        bVar1 = true;
      } while (iVar3 == 0);
      FUN_8016ebf0(param_1,iVar3,0);
      uVar2 = 2;
    }
  }
  else {
LAB_80194b1c:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80194bc4 */

undefined4 FUN_80194bc4(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined1 auStack_150 [24];
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  int local_128;
  int local_124;
  int local_110;
  uint local_10c;
  uint *local_108 [10];
  uint local_e0;
  uint local_dc;
  int local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined *local_cc;
  undefined4 local_c8;
  undefined *local_c4;
  undefined4 local_c0;
  undefined *local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined *local_a4;
  undefined4 local_a0;
  undefined *local_9c;
  undefined4 local_98;
  undefined *local_94;
  undefined4 local_90;
  undefined *local_8c;
  undefined4 local_88;
  undefined *local_84;
  undefined4 local_80;
  undefined *local_7c;
  uint local_74;
  int local_6c;
  uint local_64;
  uint local_5c;
  uint local_54;
  uint *local_4c;
  uint *local_44;
  uint *local_3c;
  uint *local_34;
  uint *local_2c;

  puVar11 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  puVar10 = (uint *)0x0;
  puVar12 = (uint *)0x0;
  puVar7 = (uint *)0x0;
  puVar8 = (uint *)0x0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = (uint *)0x0;
  local_44 = (uint *)0x0;
  local_3c = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_d8 = 0;
  local_e0 = 0;
  local_b0 = 0xffffffff;
  local_dc = 0;
  local_b4 = 0xffffffff;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x1b5:
      if (*param_2 < 0x21) {
        local_64 = param_2[5];
        local_44 = param_2;
        uVar2 = FUN_805e5490(local_64);
        if (0x20 < uVar2) {
          iVar3 = 8;
          puVar11 = local_2c;
          goto LAB_80195978;
        }
      }
      else {
        local_4c = param_2;
LAB_80194ce0:
        if ((param_2[6] & 2) != 0) {
          local_6c = 1;
        }
      }
      break;
    case 0x1b6:
      if (0x20 < *param_2) {
        local_3c = param_2;
        goto LAB_80194ce0;
      }
      local_54 = param_2[2];
      local_34 = param_2;
      break;
    case 0x1b7:
      puVar12 = param_2;
      break;
    case 0x1b8:
      puVar11 = param_2;
      break;
    case 0x1b9:
      if (*param_2 < 0x21) {
        local_5c = param_2[5];
        uVar2 = FUN_805e5490(local_5c);
        if (0x10 < uVar2) {
          iVar3 = 8;
          puVar11 = local_2c;
          goto LAB_80195978;
        }
      }
      else {
        local_2c = param_2;
      }
      break;
    case 0x1ba:
      local_e0 = 0;
      local_b0 = 0xffffffff;
      puVar9 = param_2;
      puVar10 = param_2;
      break;
    case 0x1bb:
      FUN_80405e80(&local_e0);
      puVar9 = param_2;
      break;
    case 0x1bc:
      puVar9 = param_2;
      break;
    case 0x1bd:
      local_124 = *(ushort *)((int)puVar9 + 10) - 0x76c;
      local_128 = *(byte *)((int)puVar9 + 9) - 1;
      local_12c = (uint)*(byte *)(puVar9 + 2);
      local_130 = (uint)*(byte *)(param_2 + 2);
      local_134 = (uint)*(byte *)((int)param_2 + 9);
      local_138 = (uint)*(ushort *)((int)param_2 + 10);
      local_e0 = FUN_80406678(&local_138);
      if (local_e0 != 0xffffffff) {
        if (local_e0 != 0) break;
      }
      iVar3 = 0x67a;
      goto LAB_80195978;
    case 0x1be:
      if (*param_2 < 0x21) {
        local_b0 = local_e0 + param_2[2];
      }
      else {
        puVar10 = param_2;
      }
      break;
    case 0x1bf:
      puVar10 = param_2;
      break;
    case 0x1c0:
      local_124 = *(ushort *)((int)puVar10 + 10) - 0x76c;
      local_128 = *(byte *)((int)puVar10 + 9) - 1;
      local_12c = (uint)*(byte *)(puVar10 + 2);
      local_130 = (uint)*(byte *)(param_2 + 2);
      local_134 = (uint)*(byte *)((int)param_2 + 9);
      local_138 = (uint)*(ushort *)((int)param_2 + 10);
      local_b0 = FUN_80406678(&local_138);
      if (local_b0 != 0xffffffff) {
        if (local_b0 != 0) break;
      }
      iVar3 = 0x67a;
      goto LAB_80195978;
    case 0x1c1:
      local_dc = 0;
      local_b4 = 0xffffffff;
      puVar7 = param_2;
      puVar8 = param_2;
      break;
    case 0x1c2:
      FUN_80405e80(&local_dc);
      puVar7 = param_2;
      break;
    case 0x1c3:
      puVar7 = param_2;
      break;
    case 0x1c4:
      local_124 = *(ushort *)((int)puVar7 + 10) - 0x76c;
      local_128 = *(byte *)((int)puVar7 + 9) - 1;
      local_12c = (uint)*(byte *)(puVar7 + 2);
      local_130 = (uint)*(byte *)(param_2 + 2);
      local_134 = (uint)*(byte *)((int)param_2 + 9);
      local_138 = (uint)*(ushort *)((int)param_2 + 10);
      local_dc = FUN_80406678(&local_138);
      if (local_dc != 0xffffffff) {
        if (local_dc != 0) break;
      }
      iVar3 = 0x67a;
      puVar11 = puVar12;
      goto LAB_80195978;
    case 0x1c5:
      if (*param_2 < 0x21) {
        local_b4 = local_dc + param_2[2];
      }
      else {
        puVar8 = param_2;
      }
      break;
    case 0x1c6:
      puVar8 = param_2;
      break;
    case 0x1c7:
      local_124 = *(ushort *)((int)puVar8 + 10) - 0x76c;
      local_128 = *(byte *)((int)puVar8 + 9) - 1;
      local_12c = (uint)*(byte *)(puVar8 + 2);
      local_130 = (uint)*(byte *)(param_2 + 2);
      local_134 = (uint)*(byte *)((int)param_2 + 9);
      local_138 = (uint)*(ushort *)((int)param_2 + 10);
      local_b4 = FUN_80406678(&local_138);
      if (local_b4 != 0xffffffff) {
        if (local_b4 != 0) break;
      }
      iVar3 = 0x67a;
      puVar11 = puVar12;
      goto LAB_80195978;
    default:
      goto LAB_80195998;
    }
  }
  iVar3 = FUN_803477fc(local_64,&local_d8,param_3 != 0);
  if (iVar3 == 0) {
    if (local_3c != (uint *)0x0 || local_6c != 0) {
      iVar3 = 0x678;
      puVar11 = local_44;
      goto LAB_80195978;
    }
    local_d8 = 0;
    while( true ) {
      FUN_805f2cf0(auStack_150,&DAT_807743c8,local_d8);
      iVar3 = FUN_80135840(s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,auStack_150,&local_d4);
      if (iVar3 == 0) break;
      local_d8 = local_d8 + 1;
    }
    local_74 = 1;
  }
  if (local_3c == (uint *)0x0) {
    uVar4 = 2;
    if (local_6c == 0) {
      uVar4 = 3;
    }
    local_d4 = FUN_8034717c(uVar4,local_64,local_d8,0);
    if (local_d4 == 2) {
      iVar3 = 0x67d;
      puVar11 = (uint *)0x0;
      goto LAB_80195978;
    }
    if (2 < local_d4) {
      if (local_d4 == 3) {
        iVar3 = 0x67c;
        puVar11 = local_44;
        goto LAB_80195978;
      }
LAB_801950c0:
      iVar3 = 5;
      puVar11 = local_4c;
      goto LAB_80195978;
    }
    if (local_d4 != 0) goto LAB_801950c0;
    if (local_3c != (uint *)0x0) goto LAB_801950dc;
    goto switchD_801952bc_caseD_0;
  }
LAB_801950dc:
  FUN_805f2cf0(auStack_150,s__lu__lu_807743cc,local_d8,local_54);
  iVar3 = FUN_80135704(s_KMS_KEY_8074851c,auStack_150);
  if (iVar3 == 0) {
    if (local_6c != 0) {
      iVar3 = 0x680;
      puVar11 = local_34;
      goto LAB_80195978;
    }
    local_74 = 1;
  }
  if (local_6c == 0) {
    uVar4 = 3;
LAB_801951d0:
    local_d4 = FUN_80347420(uVar4,local_d8,local_54,0);
  }
  else {
    bVar1 = false;
    if (param_3 != 1) {
      uVar4 = 2;
      goto LAB_801951d0;
    }
    FUN_805f2cf0(&local_d0,s__lu_0_807743d4,local_d8);
    do {
      iVar3 = FUN_801370e8(s_KMS_KEY_8074851c,&local_d0);
      if (iVar3 == 0) goto LAB_801951a4;
      iVar3 = FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_ID__s_80748524,&local_d0,&local_b8);
    } while ((iVar3 == 0) || (local_b8 == local_54));
    bVar1 = true;
LAB_801951a4:
    if (!bVar1) {
      local_d4 = 0;
    }
  }
  if (local_d4 == 0 && local_6c == 0) {
    if (puVar12 == (uint *)0x0 && puVar11 != (uint *)0x0) {
      FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_TX_START_TIME__s_80748578,auStack_150,&local_dc);
      FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_TX_STOP_TIME__s_80748594,auStack_150,&local_b4);
    }
    if (puVar12 != (uint *)0x0 && puVar11 == (uint *)0x0) {
      FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_START_TIME__s_80748548,auStack_150,&local_e0);
      FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_STOP_TIME__s_80748560,auStack_150,&local_b0);
    }
    local_d4 = FUN_803477c0(local_dc,local_b4,local_e0,local_b0);
  }
  switch(local_d4) {
  case 0:
    break;
  default:
    iVar3 = 5;
    puVar11 = local_3c;
    goto LAB_80195978;
  case 4:
  case 5:
    if (puVar12 == (uint *)0x0) {
      if (puVar11 != (uint *)0x0) {
        FUN_8016ebf0(param_1,0x69d,0);
        uVar2 = local_b0;
        if (local_b0 < local_dc) {
LAB_80195398:
          local_dc = uVar2;
        }
        else {
          uVar2 = local_e0;
          if (local_dc < local_e0) goto LAB_80195398;
        }
        puVar12 = puVar11;
        if (local_b0 < local_b4) {
          local_b4 = local_b0;
        }
        else if (local_b4 < local_e0) {
          local_b4 = local_e0;
        }
      }
    }
    else {
      FUN_8016ebf0(param_1,0x69e,0);
      if (local_dc < local_e0) {
        local_e0 = local_dc;
      }
      puVar11 = puVar12;
      if (local_b0 < local_b4) {
        local_b0 = local_b4;
      }
    }
    break;
  case 6:
    if (puVar11 != (uint *)0x0) {
      iVar3 = 0x67b;
      goto LAB_80195978;
    }
    break;
  case 7:
    if (puVar12 != (uint *)0x0) {
      iVar3 = 0x67b;
      puVar11 = puVar12;
      goto LAB_80195978;
    }
    break;
  case 8:
    iVar3 = 0x67f;
    puVar11 = local_44;
    goto LAB_80195978;
  case 9:
    iVar3 = 0x67e;
    puVar11 = (uint *)0x0;
    goto LAB_80195978;
  case 10:
    iVar3 = 0x678;
    puVar11 = local_44;
    goto LAB_80195978;
  }
switchD_801952bc_caseD_0:
  local_ac = FUN_80172fdc(param_3);
  iVar5 = 0;
  local_10c = local_54;
  local_110 = local_d8;
  if (param_3 == 1) {
    FUN_801362e8(&DAT_807484d0,s_ROW_STATUS__s_807470f0,&DAT_807743dc,5);
  }
  if (local_4c != (uint *)0x0 && local_3c == (uint *)0x0) {
    local_d0 = 0x10;
    local_cc = &DAT_806711ac;
    local_c8 = 0x10;
    local_c4 = &DAT_806710ac;
    if (local_6c == 0) {
      if (local_74 == 0) {
        local_d4 = 1;
      }
      else {
        local_d4 = 4;
      }
    }
    else {
      local_d4 = 6;
    }
    iVar3 = FUN_8017301c(param_3,&local_ac,&local_d0,s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,
                         &local_d8,1,local_d4);
    if (iVar3 != 0) {
      puVar11 = local_4c;
      goto LAB_80195978;
    }
    local_108[0] = local_4c;
    uVar4 = FUN_805e5490(local_64);
    iVar3 = FUN_80173328(param_3,&local_ac,&local_c8,s_KMS_CHAIN_807484ec,
                         s_KMS_CHAIN_NAME___s__80748508,&local_d8,1,local_64,uVar4);
    if (iVar3 != 0) {
      puVar11 = local_4c;
      goto LAB_80195978;
    }
    iVar5 = 2;
    local_108[1] = local_44;
  }
  iVar6 = iVar5;
  if (local_3c == (uint *)0x0) {
LAB_80195610:
    iVar5 = iVar6;
    if (local_2c != (uint *)0x0) {
      local_a8 = 0x10;
      local_a4 = &DAT_806711ec;
      uVar4 = FUN_805e5490(local_5c);
      iVar3 = FUN_80173328(param_3,&local_ac,&local_a8,s_KMS_KEY_8074851c,
                           s_KMS_KEY_STR___s__80748534,&local_110,2,local_5c,uVar4);
      if (iVar3 != 0) {
        puVar11 = local_2c;
        goto LAB_80195978;
      }
      iVar5 = iVar6 + 1;
      local_108[iVar6] = local_2c;
    }
    if (puVar11 != (uint *)0x0) {
      local_a0 = 0x10;
      local_9c = &DAT_8067122c;
      local_94 = &DAT_8067126c;
      local_98 = 0x10;
      iVar3 = FUN_8017301c(param_3,&local_ac,&local_a0,s_KMS_KEY_8074851c,
                           s_KMS_KEY_START_TIME__s_80748548,&local_110,2,local_e0);
      if (iVar3 != 0) {
        goto LAB_80195978;
      }
      local_108[iVar5] = puVar11;
      iVar3 = FUN_8017301c(param_3,&local_ac,&local_98,s_KMS_KEY_8074851c,
                           s_KMS_KEY_STOP_TIME__s_80748560,&local_110,2,local_b0);
      if (iVar3 != 0) {
        goto LAB_80195978;
      }
      local_108[iVar5 + 1] = puVar11;
      iVar5 = iVar5 + 2;
    }
    if (puVar12 != (uint *)0x0) {
      local_90 = 0x10;
      local_8c = &DAT_806712ac;
      local_84 = &DAT_806712ec;
      local_88 = 0x10;
      iVar3 = FUN_8017301c(param_3,&local_ac,&local_90,s_KMS_KEY_8074851c,
                           s_KMS_KEY_TX_START_TIME__s_80748578,&local_110,2,local_dc);
      puVar11 = puVar12;
      if (iVar3 != 0) goto LAB_80195978;
      local_108[iVar5] = puVar12;
      iVar3 = FUN_8017301c(param_3,&local_ac,&local_88,s_KMS_KEY_8074851c,
                           s_KMS_KEY_TX_STOP_TIME__s_80748594,&local_110,2,local_b4);
      if (iVar3 != 0) goto LAB_80195978;
      local_108[iVar5 + 1] = puVar12;
      iVar5 = iVar5 + 2;
    }
    if (iVar5 == 0) {
      FUN_801740c8(param_3,&local_ac);
LAB_80195998:
      return 0;
    }
    iVar3 = FUN_80173f48(param_1,param_3,&local_ac);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0x1878) == 0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = local_108[*(int *)(param_1 + 0x1878) + -1];
      }
      goto LAB_80195978;
    }
    if ((local_3c != (uint *)0x0 & local_74) == 0) {
      return 0;
    }
    if (local_d4 != 5) {
      return 0;
    }
    local_80 = 0x10;
    local_7c = &DAT_8067132c;
    local_ac = FUN_80172fdc(param_3);
    local_d4 = 1;
    iVar3 = FUN_8017301c(param_3,&local_ac,&local_80,s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,
                         &local_110,2,1);
    if ((iVar3 == 0) && (iVar3 = FUN_80173f48(param_1,param_3,&local_ac), iVar3 == 0)) {
      return 0;
    }
  }
  else {
    local_c0 = 0x10;
    local_bc = &DAT_8067132c;
    if (local_6c == 0) {
      local_d4 = 1;
      if ((local_74 != 0) && (local_d4 = 4, param_3 == 0)) {
        local_d4 = 5;
      }
    }
    else {
      local_d4 = 6;
    }
    iVar3 = FUN_8017301c(param_3,&local_ac,&local_c0,s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,
                         &local_110,2,local_d4);
    if (iVar3 == 0) {
      iVar6 = iVar5 + 1;
      local_108[iVar5] = local_3c;
      goto LAB_80195610;
    }
  }
  puVar11 = local_3c;
LAB_80195978:
  FUN_8016ebf0(param_1,iVar3,puVar11);
  return 2;
}


/* 0x801959cc */

byte FUN_801959cc(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    return 0;
  }
  pcVar1 = (char *)FUN_80178f94(param_1,1);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_80178e9c(param_1,1);
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    uVar2 = FUN_80178e9c(param_1,0x20);
    *(undefined4 *)(param_1 + 0x48c) = uVar2;
    if (*(int *)(param_1 + 0x48c) == 0) {
      return 0;
    }
    *pcVar1 = '\x01';
  }
  if (*pcVar1 != '\x01') {
    if (*pcVar1 == '\x02') {
      *pcVar1 = '\x01';
      iVar3 = FUN_801792c4(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,
                           *(undefined4 *)(param_1 + 0x48c),param_2 + 0x14);
      return -(iVar3 != 0) & 5U | 4;
    }
    return 0;
  }
  do {
    iVar3 = FUN_801370e8(s_KMS_CHAIN_807484ec,*(undefined4 *)(param_1 + 0x48c));
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_801792c4(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,
                         *(undefined4 *)(param_1 + 0x48c),param_2 + 0x14);
  } while (iVar3 == 0);
  *pcVar1 = '\x02';
  return 0xe;
}


/* 0x80195b08 */

undefined4 FUN_80195b08(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  undefined4 local_18 [2];

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    iVar1 = FUN_80179058(param_1,&local_20,4);
    if (iVar1 == 0) {
      iVar1 = FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_807743e0,&local_20);
      if (iVar1 != 1) {
        return 0;
      }
      FUN_8017900c(param_1,&local_20,4);
      uVar2 = FUN_80178e9c(param_1,0x20);
      *(undefined4 *)(param_1 + 0x48c) = uVar2;
      if (*(int *)(param_1 + 0x48c) == 0) {
        return 0;
      }
      FUN_805f2cf0(*(undefined4 *)(param_1 + 0x48c),&DAT_807743e4,local_20);
    }
    do {
      iVar1 = FUN_801370e8(s_KMS_KEY_8074851c,*(undefined4 *)(param_1 + 0x48c));
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),s__lu__lu_807743e8,&local_1c,local_18);
    } while (iVar1 != 2);
    if (local_1c == local_20) {
      *(undefined4 *)(param_2 + 8) = local_18[0];
      return 6;
    }
  }
  return 0;
}


/* 0x80195c24 */

undefined4 FUN_80195c24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  local_18[0] = FUN_80172fdc(param_3);
  iVar1 = FUN_801726c4(param_2);
  if (iVar1 == 0) {
    FUN_801740c8(param_3,local_18);
    uVar3 = 3;
  }
  else {
    iVar2 = FUN_8017290c(&DAT_80746770);
    if (*(int *)(iVar1 + 8) < iVar2) {
      FUN_80174434(param_1,0x562,iVar2);
      FUN_801740c8(param_3,local_18);
      uVar3 = 2;
    }
    else {
      iVar2 = FUN_80368acc(*(undefined4 *)(iVar1 + 8),&local_20);
      if (iVar2 == 0) {
        iVar2 = FUN_80173248(param_3,local_18,&DAT_806855a4,s_SYSTEM_80746760,
                             s_CONFIG_VLAN__s_8074779c,0,0,*(undefined4 *)(iVar1 + 8));
        if (iVar2 == 0) {
          iVar2 = FUN_80173f48(param_1,param_3,local_18);
          if (iVar2 == 0) {
            FUN_8016ebf0(param_1,0x693,0);
            return 0;
          }
        }
        else {
          iVar1 = 0;
        }
        FUN_8016ebf0(param_1,iVar2,iVar1);
        uVar3 = 2;
      }
      else {
        FUN_80174498(param_1,0x563,local_20,local_1c);
        FUN_801740c8(param_3,local_18);
        uVar3 = 2;
      }
    }
  }
  return uVar3;
}


/* 0x80195d98 */

undefined4 FUN_80195d98(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_90 [32];
  uint local_70 [2];
  uint local_68;
  uint local_64 [3];
  int local_58 [2];
  undefined4 local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40 [3];
  int local_34;
  int local_2c;

  uVar5 = 0;
  iVar6 = 1;
  local_34 = 0;
  local_2c = 0;
  local_70[0] = 0;
  local_48 = 0;
  local_44 = 0;
  if (param_2 == 0) {
    return 3;
  }
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    iVar1 = FUN_801726c4(param_2);
    if ((*(uint *)(iVar1 + 0x18) & 2) != 0) {
      iVar6 = 2;
    }
    if (iVar1 == 0) {
      return 3;
    }
    if (*(int *)(*(int *)(iVar1 + 4) + 4) != 0x79) {
      return 3;
    }
    uVar5 = *(uint *)(iVar1 + 8);
  }
  else {
    iVar6 = 2;
    iVar1 = param_2;
  }
  local_90[0] = 0;
  iVar2 = FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,local_90,local_70);
  if (iVar2 == 0) {
    iVar6 = 5;
    goto LAB_801961ac;
  }
  if (iVar6 == 2) {
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      if (uVar5 != local_70[0]) {
        iVar6 = 0x555;
        goto LAB_801961ac;
      }
      uVar5 = 0;
    }
  }
  if (uVar5 != 0) {
    if (0x30 < uVar5) {
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      uVar3 = 0x555;
      goto LAB_80195f3c;
    }
    if (param_3 == 0) {
      iVar6 = FUN_800d88f0(uVar5 & 0xffff);
      if (iVar6 == 0) {
        local_58[0] = 0;
        FUN_805f2cf0(&local_68,&DAT_807743f0,uVar5);
        FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,&local_68,local_58);
        if (local_58[0] == 0) goto LAB_80195f4c;
      }
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      uVar3 = 0x60a;
LAB_80195f3c:
      FUN_8016ec44(param_1,uVar3,uVar4);
      return 2;
    }
  }
LAB_80195f4c:
  local_48 = FUN_80172fdc(param_3);
  local_44 = FUN_80172fdc(param_3);
  local_90[0] = 0;
  while( true ) {
    iVar6 = FUN_801370e8(s_PROBE_807467d4,local_90);
    if (iVar6 == 0) break;
    local_50 = 0xd;
    local_4c = &DAT_80668378;
    iVar6 = FUN_805f3c44(local_90,s__lu__lu_807743f4,&local_68,local_64);
    if (iVar6 != 2) {
      FUN_801740c8(param_3,&local_48);
      FUN_801740c8(param_3,&local_44);
      iVar6 = 5;
      goto LAB_801961a8;
    }
    iVar6 = FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,local_90,local_40);
    if (iVar6 == 0) {
      FUN_801740c8(param_3,&local_48);
      FUN_801740c8(param_3,&local_44);
      iVar6 = 5;
      goto LAB_801961a8;
    }
    iVar6 = FUN_8017301c(param_3,&local_48,&local_50,s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,
                         &local_68,2,6);
    if (iVar6 != 0) goto LAB_801961a8;
    local_34 = local_34 + 1;
    if ((local_40[0] == 1 && uVar5 != 0) && (uVar5 != local_68)) {
      local_64[0] = uVar5;
      iVar6 = FUN_8017301c(param_3,&local_44,&local_50,s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,
                           &local_68,2,4);
      if (iVar6 != 0) {
LAB_801961a8:
        iVar1 = 0;
        goto LAB_801961ac;
      }
      local_2c = local_2c + 1;
    }
  }
  if (local_34 == 0) {
    FUN_801740c8(param_3,&local_48);
  }
  else {
    iVar6 = FUN_80173f48(param_1,param_3,&local_48);
    if (iVar6 != 0) {
      iVar1 = param_2;
      goto LAB_801961ac;
    }
  }
  if (local_2c == 0) {
    FUN_801740c8(param_3,&local_44);
  }
  else {
    iVar6 = FUN_80173f48(param_1,param_3,&local_44);
    if (iVar6 != 0) {
      iVar1 = param_2;
      goto LAB_801961ac;
    }
  }
  local_90[0] = 0;
  iVar6 = FUN_801362e8(s_SYSTEM_80746760,s_DEST__s_80746820,local_90,uVar5);
  if (iVar6 == 0) {
    iVar6 = 5;
    iVar1 = param_2;
  }
  else {
    uVar3 = 2;
    if (uVar5 != 0) {
      uVar3 = 1;
    }
    iVar6 = FUN_801362e8(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,local_90,uVar3);
    if (iVar6 != 0) {
      if (param_3 == 0) {
        FUN_8012f35c(param_1);
        return 0;
      }
      return 0;
    }
    iVar6 = 5;
    iVar1 = param_2;
  }
LAB_801961ac:
  FUN_8016ebf0(param_1,iVar6,iVar1);
  return 2;
}


/* 0x80196204 */

undefined4 FUN_80196204(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_50 [32];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20 [2];

  local_28 = 0xd;
  local_24 = &DAT_80668378;
  local_20[0] = FUN_80172fdc(param_2);
  iVar2 = 0;
  local_50[0] = 0;
  do {
    iVar1 = FUN_801370e8(s_PROBE_807467d4,local_50);
    if (iVar1 == 0) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_80173f48(param_1,param_2,local_20);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    FUN_805f3c44(local_50,s__lu__lu_807743fc,auStack_30,auStack_2c);
    iVar1 = FUN_8017301c(param_2,local_20,&local_28,s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,
                         auStack_30,2,6);
    iVar2 = iVar2 + 1;
  } while (iVar1 == 0);
  FUN_8016ebf0(param_1,iVar1,0);
  return 2;
}


/* 0x80196324 */

undefined4 FUN_80196324(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 auStack_78 [104];

  iVar1 = FUN_801b1d20(param_3 == 1 || param_3 == 3,param_3 - 2U < 2);
  if (iVar1 != 0) {
    FUN_8016ebf0(param_1,iVar1,0);
    return 2;
  }
  if (param_2 == 0) {
    uVar2 = FUN_8016ede4(&DAT_8069fa40,param_3);
    FUN_805f2cf0(auStack_78,s_Password_protection_will_be_dele_80794f9c,uVar2);
    cVar3 = FUN_80163ed8(param_1,auStack_78,&DAT_80774404,0);
    if (cVar3 != 'y' && cVar3 != 'Y') {
      return 0;
    }
  }
  if (param_3 == 2) {
    FUN_80162fc0();
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) goto LAB_8019643c;
    }
    else {
      if (param_3 != 3) goto LAB_8019643c;
      FUN_80162fc0();
    }
    FUN_80163050();
  }
LAB_8019643c:
  FUN_80163234();
  return 0;
}


/* 0x80196464 */

undefined4 FUN_80196464(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 auStack_138 [136];
  int local_b0 [2];
  undefined1 auStack_a8 [128];

  iVar9 = 1;
  iVar12 = 0;
  iVar8 = -1;
  if (param_3 != 0) {
    FUN_8016ebf0(param_1,0x550,0);
    return 0;
  }
  iVar1 = FUN_80324290();
  if (iVar1 == 0) {
    FUN_805e5050(auStack_138,0,0x82);
    for (iVar1 = *(int *)(param_2 + 0x1c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
      iVar5 = *(int *)(*(int *)(iVar1 + 4) + 4);
      if (0x84 < iVar5) {
        if (iVar5 < 0x87) {
          if ((*(uint *)(iVar1 + 0x18) & 2) != 0) {
            iVar9 = 2;
          }
          iVar8 = *(int *)(iVar1 + 8);
        }
        else if (iVar5 == 0x87) {
          iVar1 = *(int *)(iVar1 + 0x1c);
          iVar12 = *(int *)(iVar1 + 0x14);
          uVar2 = FUN_805e5490(iVar12);
          if (0x40 < uVar2) {
            FUN_8017463c(param_1,0x5f0,iVar12,0x40);
            return 2;
          }
        }
      }
    }
    if (iVar9 == 2) {
      uVar3 = FUN_80196324(param_1,0,iVar8);
      return uVar3;
    }
    iVar9 = 1;
    if (iVar8 == 3) {
      if (iVar12 != 0) {
        iVar8 = 0x553;
        goto LAB_80196734;
      }
      iVar9 = 2;
      local_b0[0] = 1;
      local_b0[1] = 2;
    }
    else {
      local_b0[0] = iVar8;
    }
    iVar8 = 0;
    if (iVar9 != 0) {
      puVar10 = auStack_138;
      puVar11 = puVar10;
      do {
        uVar3 = FUN_8016ede4(&DAT_8069fa40,*(undefined4 *)(puVar10 + 0x88));
        FUN_805f2cf0(auStack_a8,s_New_password_for__s__80794fe0,uVar3);
        iVar1 = FUN_80163d5c(param_1,auStack_a8);
        if (iVar1 == 0) {
          iVar8 = 0x502;
          goto LAB_80196734;
        }
        iVar5 = FUN_805e5490(iVar1);
        if (0x40 < iVar5) {
          FUN_80174434(param_1,0x6aa,0x40);
          return 2;
        }
        FUN_805e4eb0(puVar11,iVar1,0x40);
        uVar3 = FUN_8016ede4(&DAT_8069fa40,*(undefined4 *)(puVar10 + 0x88));
        FUN_805f2cf0(auStack_a8,s_Please_retype_new_password_for___80794ff8,uVar3);
        iVar1 = FUN_80163d5c(param_1,auStack_a8);
        if ((iVar1 == 0) || (iVar4 = FUN_805e5490(iVar1), iVar4 != iVar5)) {
LAB_8019669c:
          iVar8 = 0x51c;
          goto LAB_80196734;
        }
        iVar1 = FUN_805e5520(iVar1,puVar11,iVar4);
        puVar11 = puVar11 + 0x41;
        if (iVar1 != 0) goto LAB_8019669c;
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 4;
      } while (iVar8 < iVar9);
    }
    uVar3 = 0;
    uVar6 = 0;
    iVar8 = 0;
    if (iVar9 != 0) {
      puVar11 = auStack_138;
      do {
        if (*(int *)(puVar11 + 0x88) == 1) {
          uVar3 = 1;
        }
        else if (*(int *)(puVar11 + 0x88) == 2) {
          uVar6 = 1;
        }
        puVar11 = puVar11 + 4;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
    iVar8 = FUN_801b1d20(uVar3,uVar6);
    if (iVar8 == 0) {
      iVar8 = 0;
      if (iVar9 != 0) {
        puVar10 = auStack_138;
        puVar11 = puVar10;
        do {
          if (*(int *)(puVar11 + 0x88) == 1) {
            FUN_805e5570(&DAT_809920f0,puVar10,0x40);
            if (iVar12 != 0) {
              FUN_805e5570(&DAT_80992170,iVar12,0x40);
            }
            uVar3 = 0x80992068;
            puVar7 = &DAT_80774410;
LAB_801967f4:
            FUN_805e5570(uVar3,puVar7,4);
          }
          else if (*(int *)(puVar11 + 0x88) == 2) {
            FUN_805e5570(&DAT_809920b0,puVar10,0x40);
            if (iVar12 != 0) {
              FUN_805e5570(&DAT_80992130,iVar12,0x40);
            }
            puVar7 = &DAT_8077440c;
            uVar3 = 0x80992054;
            goto LAB_801967f4;
          }
          puVar10 = puVar10 + 0x41;
          iVar8 = iVar8 + 1;
          puVar11 = puVar11 + 4;
        } while (iVar8 < iVar9);
      }
      FUN_80163234();
      return 0;
    }
  }
  else {
    iVar8 = 0x697;
  }
LAB_80196734:
  FUN_8016ebf0(param_1,iVar8,0);
  return 2;
}


/* 0x80196850 */

undefined4 FUN_80196850(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];

  iVar3 = *(int *)(param_2 + 0x1c);
  iVar2 = *(int *)(iVar3 + 8);
  if ((iVar2 == 1) || (iVar1 = FUN_80172bd4(), iVar1 != 0)) {
    FUN_805f2cf0(auStack_28,&DAT_80774414,iVar2);
    iVar1 = FUN_80135704(&DAT_80746770,auStack_28);
    if (iVar1 == 0) {
      FUN_80174434(param_1,0x61d,iVar2);
      return 2;
    }
    local_20[0] = FUN_80172fdc(param_3);
    iVar2 = FUN_80173248(param_3,local_20,&DAT_80682000,s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac
                         ,0,0,iVar2);
    if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,local_20), iVar2 == 0)) {
      return 0;
    }
  }
  else {
    iVar2 = 0x57d;
  }
  FUN_8016ebf0(param_1,iVar2,iVar3);
  return 2;
}


/* 0x80196980 */

int FUN_80196980(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_20 [8];
  int local_18 [2];

  iVar2 = 0;
  local_20[0] = 0;
  while( true ) {
    iVar1 = FUN_801370e8(&DAT_80746770,local_20);
    if (iVar1 == 0) break;
    FUN_805f3c44(local_20,&DAT_80774418,local_18);
    if ((local_18[0] - 1U < 0xffe) &&
       (iVar1 = FUN_80135840(&DAT_80746770,s_VLAN_SECURE__s_807477d0,local_20,local_18), iVar1 != 0)
       ) {
      iVar2 = iVar2 + (uint)(local_18[0] == 1);
    }
  }
  return iVar2;
}


/* 0x80196a30 */

bool FUN_80196a30(undefined2 param_1)

{
  int iVar1;
  undefined1 auStack_30 [32];
  int local_10 [2];

  FUN_80408034(auStack_30,0x20,&DAT_8077441c,param_1);
  iVar1 = FUN_80135840(&DAT_80746770,s_VLAN_SECURE__s_807477d0,auStack_30,local_10);
  return iVar1 != 0 && local_10[0] == 1;
}


/* 0x80196aa0 */

bool FUN_80196aa0(int param_1)

{
  int iVar1;
  int local_18 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,&DAT_80774420,local_18);
  return iVar1 != 0 && local_18[0] == param_1;
}


/* 0x80196b08 */

uint FUN_80196b08(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 auStack_28 [16];
  uint local_18 [2];

  local_18[0] = 0;
  FUN_805f2cf0(auStack_28,&DAT_80774424,param_2);
  if (param_1 == 1) {
    FUN_805f2cf0(auStack_28,&DAT_80774428,param_2);
    iVar1 = FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,auStack_28,local_18);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    local_18[0] = FUN_800addbc(param_2);
    local_18[0] = local_18[0] & 0xffff;
  }
  return local_18[0] & 0xffff;
}


/* 0x80196bac */

undefined4 FUN_80196bac(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_38 [8];
  int local_30 [2];
  undefined1 auStack_28 [8];

  iVar6 = *(int *)(param_2 + 0x1c);
  uVar4 = *(uint *)(iVar6 + 8);
  uVar8 = (*(uint *)(iVar6 + 0x18) >> 1 ^ 1) & 1;
  if (((uVar4 & 0xffff) != 1) && (iVar1 = FUN_80172bd4(), iVar1 == 0)) {
    uVar5 = 0x57d;
    goto LAB_80196e30;
  }
  uVar7 = uVar4 & 0xffff;
  FUN_805f2cf0(auStack_38,&DAT_8077442c,uVar7);
  iVar6 = FUN_80135704(&DAT_80746770,auStack_38);
  if (iVar6 != 0) {
    uVar2 = FUN_80196b08(param_3,uVar7);
    if ((uVar2 & 0xffff) != 0) {
      if (uVar8 == 0) {
        iVar6 = FUN_80196aa0(uVar7);
        uVar7 = (uint)(param_3 == 0);
        if (iVar6 == 0) {
          uVar5 = 0x62a;
          goto LAB_80196d40;
        }
LAB_80196d54:
        if (((uVar8 & uVar7) == 0) ||
           (uVar7 = FUN_800ac954(), (uVar7 & 0xffff) == 0 || (uVar2 & 0xffff) == (uVar7 & 0xffff)))
        {
LAB_80196dcc:
          uVar5 = 2;
          if (uVar8 != 0) {
            uVar5 = 1;
          }
          iVar6 = FUN_801362e8(&DAT_80746770,s_VLAN_SECURE__s_807477d0,auStack_38,uVar5);
          if (iVar6 != 0) {
            uVar7 = 0;
            if (uVar8 != 0) {
              uVar7 = uVar4 & 0xffff;
            }
            iVar6 = FUN_801362e8(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,0,uVar7);
            if (iVar6 != 0) {
              if (param_3 != 0) {
                return 0;
              }
              if ((uVar2 & 0xffff) < 0x41) {
                FUN_800b21c8(uVar2 & 0xffff & -uVar8);
              }
              else if (uVar8 != 0) {
                FUN_8016ebf0(param_1,0x693,0);
              }
              FUN_8012f35c();
              return 0;
            }
          }
        }
        else {
          uVar3 = FUN_800ade2c();
          FUN_805f2cf0(auStack_28,&DAT_80774430,uVar3);
          iVar6 = FUN_801362e8(&DAT_80746770,s_VLAN_SECURE__s_807477d0,auStack_28,2);
          if (iVar6 != 0) goto LAB_80196dcc;
        }
        uVar5 = 0x52a;
      }
      else {
        iVar6 = FUN_80196aa0(uVar7);
        if (iVar6 != 0) {
          return 0;
        }
        if (((((uVar2 & 0xffff) == 1) || (iVar6 = FUN_80196a30(uVar7), iVar6 != 0)) ||
            (iVar6 = FUN_80196980(), iVar6 == 0)) ||
           (iVar1 = FUN_80196a30(1), iVar6 - (uint)(iVar1 != 0) != 0x3f)) {
          iVar6 = FUN_80135840(&DAT_80746770,s_IGMP_STATE__s_80747e18,auStack_38,local_30);
          if (iVar6 == 0) {
            uVar7 = (uint)(param_3 == 0);
          }
          else {
            uVar7 = (uint)(param_3 == 0);
            if (local_30[0] == 1) {
              uVar5 = 0x54f;
              goto LAB_80196d40;
            }
          }
          goto LAB_80196d54;
        }
        uVar5 = 0x62c;
      }
      iVar6 = 0;
LAB_80196e30:
      FUN_8016ebf0(param_1,uVar5,iVar6);
      return 2;
    }
  }
  uVar5 = 0x61d;
LAB_80196d40:
  FUN_80174434(param_1,uVar5,uVar4 & 0xffff);
  return 2;
}


/* 0x80196eb4 */

undefined4 FUN_80196eb4(undefined4 param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  iVar5 = 0;
  for (iVar3 = param_2; iVar3 != 0; iVar3 = *(int *)(*(int *)(iVar3 + 0x1c) + 0x1c)) {
    if (*(int *)(iVar3 + 0x1c) == 0) {
      return 2;
    }
    if (*(int *)(*(int *)(iVar3 + 4) + 4) != *(int *)((*(uint **)(iVar3 + 0x1c))[1] + 4)) {
      return 2;
    }
    if (0x20 < **(uint **)(iVar3 + 0x1c)) {
      return 2;
    }
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar2 == 199) {
      uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    }
    else if (iVar2 < 200) {
      if (iVar2 != 0xc6) {
        return 2;
      }
    }
    else {
      if (iVar2 != 200) {
        return 2;
      }
      iVar5 = *(int *)(iVar3 + 0x1c);
    }
  }
  if (iVar5 == 0) {
LAB_80197000:
    uVar6 = FUN_801909f0(param_1,param_3,param_2,0xc6,iVar5,uVar6);
  }
  else {
    sVar1 = FUN_800addbc(*(uint *)(iVar5 + 8) & 0xffff);
    if (sVar1 == 0) {
      uVar4 = 0x61f;
      if (*(int *)(iVar5 + 8) != 0) {
        uVar4 = -(*(uint *)(iVar5 + 8) < 0xfff ^ 1) & 0x61f | 0x61d;
      }
    }
    else {
      iVar3 = FUN_800adcac(sVar1);
      if ((iVar3 == 0) || (iVar3 = FUN_800add78(sVar1), iVar3 != 0)) goto LAB_80197000;
      uVar4 = 0x628;
    }
    FUN_8016ebf0(param_1,uVar4,iVar5);
    uVar6 = 2;
  }
  return uVar6;
}


/* 0x80197040 */

byte FUN_80197040(int param_1)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_805e3480(*(undefined4 *)(param_1 + 8));
  if (iVar1 < 1000) {
    bVar2 = -(*(int *)(param_1 + 8) != -0x21c) & 3U | 2;
  }
  else {
    if (*(int *)(param_1 + 8) < 0) {
      iVar1 = *(int *)(param_1 + 8) + 1000;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) + -1000;
    }
    *(int *)(param_1 + 8) = iVar1;
    bVar2 = 1;
  }
  return bVar2;
}


/* 0x801970b8 */

undefined4 FUN_801970b8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TIMEZONE__s_807471c0,&DAT_80774434,local_10);
  uVar2 = 2;
  if (iVar1 != 0) {
    uVar3 = 1;
    if ((*(uint *)(param_1 + 0x18) & 2) == 0) {
      uVar3 = -(uint)(local_10[0] != -0x21c) & 3 | 2;
    }
    *(uint *)(param_1 + 8) = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80197138 */

undefined4
FUN_80197138(undefined4 param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5,
            uint *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28 [2];

  bVar1 = false;
  do {
    if (param_2 == (uint *)0x0) {
LAB_8019725c:
      uVar3 = 0;
      if ((*param_6 != 7) && (bVar1)) {
        local_28[0] = 0;
        iVar4 = FUN_80135840(s_SYSTEM_80746760,s_DST_RULE__s_807471cc,&DAT_80774438,local_28);
        uVar3 = 0;
        if ((iVar4 == 0) && (uVar3 = 0, local_28[0] != 7)) {
LAB_801972ac:
          FUN_8016ebf0(param_1,0x552,*param_4);
          uVar3 = 2;
        }
      }
      return uVar3;
    }
    if (0x20 < *param_2) {
      if (*(int *)(param_2[1] + 4) != 0xd4) goto switchD_801971a8_caseD_d3;
      iVar4 = FUN_801970b8(param_2);
      if (iVar4 != 0) goto LAB_801972ac;
      *param_6 = param_2[2];
      *param_5 = *param_5 + 1;
      goto LAB_8019725c;
    }
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0xcf:
      *param_6 = param_2[2];
      *param_4 = (int)param_2;
      goto LAB_801971f4;
    case 0xd0:
      param_4[1] = (int)param_2;
      iVar4 = *param_5;
      bVar1 = true;
      break;
    case 0xd1:
      param_4[2] = (int)param_2;
      iVar4 = *param_5;
      bVar1 = true;
      break;
    default:
      goto switchD_801971a8_caseD_d3;
    case 0xd6:
      uVar2 = FUN_80197040(param_2);
      *param_6 = uVar2;
    case 0xd2:
    case 0xd5:
      param_4[3] = (int)param_2;
LAB_801971f4:
      iVar4 = *param_5;
    }
    *param_5 = iVar4 + 1;
switchD_801971a8_caseD_d3:
    param_2 = (uint *)param_2[7];
  } while( true );
}


/* 0x801972e8 */

undefined4 FUN_801972e8(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_40;
  int aiStack_3c [7];

  local_40 = FUN_80172fdc(param_3);
  if ((-1 < param_4) &&
     (iVar1 = FUN_80173248(param_3,&local_40,&DAT_80682000,s_SYSTEM_80746760,s_DST_RULE__s_807471cc,
                           0,0,param_4), iVar1 != 0)) {
    iVar4 = 0;
    goto LAB_80197618;
  }
  if (param_4 == 7) {
    if (param_2[1] != 0) {
      iVar1 = FUN_80173248(param_3,&local_40,&DAT_80681ba8,s_SYSTEM_80746760,
                           s_DST_BEG_MON__s_807471d8,0,0,*(undefined1 *)(param_2[1] + 9));
      if (iVar1 != 0) {
        iVar4 = param_2[1];
        goto LAB_80197618;
      }
      iVar1 = FUN_80173248(param_3,&local_40,&DAT_80681ba8,s_SYSTEM_80746760,
                           s_DST_BEG_DAY__s_807471e8,0,0,*(undefined1 *)(param_2[1] + 8));
      if (iVar1 != 0) {
        iVar4 = param_2[1];
        goto LAB_80197618;
      }
    }
    if (param_2[2] != 0) {
      iVar1 = FUN_80173248(param_3,&local_40,&DAT_80681ba8,s_SYSTEM_80746760,
                           s_DST_END_MON__s_807471f8,0,0,*(undefined1 *)(param_2[2] + 9));
      if (iVar1 != 0) {
        iVar4 = param_2[2];
        goto LAB_80197618;
      }
      iVar1 = FUN_80173248(param_3,&local_40,&DAT_80681ba8,s_SYSTEM_80746760,
                           s_DST_END_DAY__s_80747208,0,0,*(undefined1 *)(param_2[2] + 8));
      if (iVar1 != 0) {
        iVar4 = param_2[2];
        goto LAB_80197618;
      }
    }
  }
  if ((param_2[3] == 0) ||
     (iVar1 = FUN_80173248(param_3,&local_40,&DAT_80682000,s_SYSTEM_80746760,s_TIMEZONE__s_807471c0,
                           0,0,*(undefined4 *)(param_2[3] + 8)), iVar1 == 0)) {
    iVar1 = FUN_80173f48(param_1,param_3,&local_40);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(aiStack_3c + 1,0,0x18);
    if (*param_2 != 0) {
      aiStack_3c[1] = *param_2;
    }
    uVar3 = (uint)(*param_2 != 0);
    uVar2 = uVar3;
    if (param_2[1] != 0) {
      aiStack_3c[uVar3 + 1] = param_2[1];
      uVar2 = uVar3 + 2;
      aiStack_3c[uVar3 + 2] = param_2[1];
    }
    uVar3 = uVar2;
    if (param_2[2] != 0) {
      aiStack_3c[uVar2 + 1] = param_2[1];
      uVar3 = uVar2 + 2;
      aiStack_3c[uVar2 + 2] = param_2[1];
    }
    if (param_2[3] != 0) {
      aiStack_3c[uVar3 + 1] = param_2[3];
    }
    iVar4 = aiStack_3c[*(int *)(param_1 + 0x1878)];
  }
  else {
    iVar4 = param_2[3];
  }
LAB_80197618:
  FUN_8016ebf0(param_1,iVar1,iVar4);
  return 2;
}


/* 0x80197654 */

void FUN_80197654(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_38 [32];
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];

  local_14 = 0x1a;
  local_18 = FUN_80405e80(0);
  if (param_2 == 0) {
    FUN_8040614c(&local_18,&local_60);
    FUN_80135840(s_SYSTEM_80746760,s_TIMEZONE__s_807471c0,&DAT_8077443c,local_10);
    uVar1 = FUN_805e3480(local_10[0] % 0x3c);
    FUN_805f2918(s__02d__02d__02d_GMT___03d__02d____80774440,local_58,local_5c,local_60,
                 local_10[0] / 0x3c,uVar1,s_SunMonTueWedThuFriSat_80774474 + local_48 * 3,
                 s_JanFebMarAprMayJunJulAugSepOctNo_8077448c + local_50 * 3,local_54,
                 local_4c + 0x76c);
  }
  else if (param_2 == 1) {
    FUN_804062f4(&local_18,auStack_38,&local_14);
    FUN_805f2918(auStack_38);
  }
  return;
}


/* 0x801977bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801977bc(void)

{
  undefined4 local_10 [2];

  local_10[0] = FUN_80405e80(0);
  FUN_8040614c(local_10,0x80939750);
  _DAT_80939760 = _DAT_80939760 + 1;
  if (99 < _DAT_80939764) {
    _DAT_80939764 = _DAT_80939764 + -100;
  }
  return 0x80939750;
}


/* 0x80197824 */

void FUN_80197824(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) < 0x5a) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 100;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  uVar1 = FUN_804064ec();
  FUN_800cfcf0(0xb1,0);
  FUN_80405ed8(uVar1);
  FUN_800cfcf0(0xb2,0);
  return;
}


/* 0x80197898 */

int FUN_80197898(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint local_60 [10];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  puVar2 = (uint *)0x0;
  iVar3 = 0;
  local_28 = 0;
  local_24 = 0xffffffff;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if (*(int *)(param_1 + 0x1860) == 0) {
    iVar1 = FUN_801977bc();
    if (iVar1 == 0) {
      return 2;
    }
    FUN_805e4eb0(local_60,iVar1,0x24);
    puVar2 = local_60;
  }
  iVar1 = FUN_80197138(param_1,param_2,param_3,&local_38,&local_28,&local_24);
  if (iVar1 != 0) {
    return iVar1;
  }
  while( true ) {
    do {
      while( true ) {
        param_2 = FUN_801726c4(param_2);
        if (param_2 == 0) {
          if ((local_28 != 0) &&
             (iVar1 = FUN_801972e8(param_1,&local_38,param_3,local_24), iVar1 != 0)) {
            return 2;
          }
          if ((iVar3 == 0) || (*(int *)(param_1 + 0x1860) != 0)) {
            if (local_28 != 0) {
              return 0;
            }
            if (*(int *)(param_1 + 0x1860) != 0) {
              return 0;
            }
          }
          else {
            FUN_80197824(puVar2);
          }
          FUN_80197654(param_1,param_4);
          return 0;
        }
        if (*(int *)(*(int *)(param_2 + 4) + 4) != 0xcd) break;
        iVar3 = iVar3 + 1;
        if (param_3 != 0) goto LAB_80197a3c;
        puVar2[2] = (uint)*(byte *)(param_2 + 8);
        puVar2[1] = (uint)*(byte *)(param_2 + 9);
        *puVar2 = (uint)*(ushort *)(param_2 + 10);
      }
    } while ((param_2 == 0) || (*(int *)(*(int *)(param_2 + 4) + 4) != 0xce));
    iVar3 = iVar3 + 1;
    if (param_3 != 0) break;
    puVar2[5] = *(ushort *)(param_2 + 10) - 0x76c;
    puVar2[4] = (uint)*(byte *)(param_2 + 9);
    puVar2[3] = (uint)*(byte *)(param_2 + 8);
  }
LAB_80197a3c:
  FUN_8016ebf0(param_1,0x550,0);
  return 0;
}


/* 0x80197aa4 */

void FUN_80197aa4(void)

{
  FUN_80197898();
  return;
}


/* 0x80197ac4 */

void FUN_80197ac4(void)

{
  FUN_80197898();
  return;
}


/* 0x80197ae4 */

undefined4 FUN_80197ae4(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int aiStack_c4 [7];
  undefined1 local_a8 [4];
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 auStack_a0 [16];
  byte local_90;
  byte local_8f;
  uint local_8c;
  undefined4 local_88 [3];
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  undefined4 local_54;
  undefined4 local_4c;
  int local_44;
  undefined4 local_3c;
  undefined4 local_34;
  int local_2c;

  iVar6 = 0;
  local_44 = -1;
  local_3c = 1;
  local_34 = 0xffffffff;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_2c = -1;
  local_8c = 0;
  FUN_80604a5c(&local_90,1);
  uVar8 = 0;
  iVar7 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar7 = 2;
  }
  for (iVar5 = *(int *)(param_2 + 0x1c); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(iVar5 + 4) + 4)) {
    case 0xde:
      uVar8 = *(undefined4 *)(iVar5 + 0x14);
      local_90 = local_90 | 4;
      local_7c = iVar5;
      break;
    case 0xdf:
      local_74 = iVar5;
      FUN_8061fd60(**(undefined4 **)(iVar5 + 8),local_a8,4);
      local_a4 = 0;
      local_a3 = 0xa2;
      puVar1 = (undefined1 *)**(undefined4 **)(local_74 + 8);
      FUN_805f2cf0(auStack_a0,s__ld__ld__ld__ld_807744b4,*puVar1,puVar1[1],puVar1[2],
                   *(undefined1 *)(**(int **)(local_74 + 8) + 3));
      local_90 = local_90 | 0x10;
      break;
    case 0xe0:
      if (iVar7 != 2) {
        local_3c = 2;
        local_6c = iVar5;
      }
      break;
    case 0xe1:
      iVar5 = *(int *)(iVar5 + 0x1c);
      local_34 = *(undefined4 *)(iVar5 + 8);
      local_8f = local_8f | 1;
      local_64 = iVar5;
      break;
    case 0xe2:
      iVar5 = *(int *)(iVar5 + 0x1c);
      local_2c = *(int *)(iVar5 + 8);
      local_8f = local_8f | 2;
      local_5c = iVar5;
      break;
    case 0xe3:
      if (iVar7 != 2) {
        if (param_3 == 0) {
          local_4c = FUN_803c3c10(*(undefined4 *)(iVar5 + 8));
        }
        else {
          local_4c = *(undefined4 *)(iVar5 + 8);
        }
        local_90 = local_90 | 0x20;
      }
      break;
    default:
      return 3;
    }
  }
  local_90 = local_90 | 0x80;
  uVar2 = FUN_805e5490(uVar8);
  iVar5 = FUN_803c6ccc(uVar8,uVar2);
  if (iVar5 == 0) {
    FUN_8016ebf0(param_1,0x52d,local_7c);
    return 2;
  }
  uVar3 = FUN_805e5490(uVar8);
  if (0x20 < uVar3) {
    FUN_8017463c(param_1,0x5f0,uVar8,0x20);
    return 2;
  }
  iVar5 = FUN_80172a30(s_TRAPADDR_807467c8,&local_8c,1,s_COMMUNITY__s_80747f3c,3,uVar8,
                       s_IP_ADDR__s_80747c90,3,auStack_a0);
  if (iVar5 == 1) {
    if (iVar7 == 2) {
      local_44 = 6;
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    if (iVar7 == 2) {
      FUN_80174180(param_1,0x601,local_7c,local_74);
      return 2;
    }
    uVar2 = 0;
    if (10 < local_8c) {
      FUN_80174434(param_1,0x600,10);
      return 2;
    }
    local_54 = FUN_8017411c(&DAT_8069c37c,s_TRAPADDR_807467c8);
    iVar7 = FUN_80172d34(param_1,param_3,local_54,&local_8c,1,s_ROW_STATUS__s_807470f0,0,0,0);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      return 2;
    }
    local_44 = 1;
  }
  local_88[0] = FUN_80172fdc(param_3);
  if (param_3 == 1) {
    FUN_80173248(1,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_INFORM_RETRIES__s_80746ae8,&local_8c
                 ,1,3);
    FUN_80173248(1,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_INFORM_TIMEOUT__s_80746afc,&local_8c
                 ,1,0x5dc);
  }
  if ((local_90 & 4) != 0) {
    uVar4 = FUN_805e5490(uVar8);
    iVar6 = FUN_801734cc(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_COMMUNITY__s_80747f3c,
                         &local_8c,1,uVar8,uVar4);
    if (iVar6 != 0) {
      FUN_8016ebf0(param_1,iVar6,local_7c);
      goto LAB_80198420;
    }
    iVar6 = 1;
    aiStack_c4[1] = local_7c;
  }
  if ((local_90 & 0x20) != 0) {
    iVar7 = FUN_80173248(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_FILTER__s_80747500,
                         &local_8c,1,local_4c);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      goto LAB_80198420;
    }
    aiStack_c4[iVar6 + 1] = 0;
    iVar6 = iVar6 + 1;
  }
  if ((local_90 & 0x10) != 0) {
    if (param_3 == 0) {
      iVar7 = FUN_801734cc(0,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_IP_ADDR__s_80747c90,
                           &local_8c,1,local_a8,6);
      if (iVar7 != 0) {
        FUN_8016ebf0(param_1,iVar7,local_74);
        param_3 = 0;
        goto LAB_80198420;
      }
    }
    else {
      iVar7 = FUN_80173750(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_IP_ADDR__s_80747c90,
                           &local_8c,1,*(undefined4 *)(local_74 + 8));
      if (iVar7 != 0) {
        FUN_8016ebf0(param_1,iVar7,local_74);
        goto LAB_80198420;
      }
    }
    iVar7 = iVar6 + 1;
    iVar6 = iVar6 + 1;
    aiStack_c4[iVar7] = local_74;
  }
  if ((local_90 & 0x80) != 0) {
    iVar7 = FUN_80173248(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_NOTIFYTYPE__s_80746aac
                         ,&local_8c,1,local_3c);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      goto LAB_80198420;
    }
    iVar7 = iVar6 + 1;
    iVar6 = iVar6 + 1;
    aiStack_c4[iVar7] = local_6c;
  }
  if (local_64 != 0) {
    iVar7 = FUN_80173248(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,
                         s_INFORM_RETRIES__s_80746ae8,&local_8c,1,local_34);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      goto LAB_80198420;
    }
    iVar7 = iVar6 + 1;
    iVar6 = iVar6 + 1;
    aiStack_c4[iVar7] = local_64;
  }
  if (local_5c != 0) {
    iVar7 = FUN_80173248(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,
                         s_INFORM_TIMEOUT__s_80746afc,&local_8c,1,local_2c * 100);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      goto LAB_80198420;
    }
    iVar7 = iVar6 + 1;
    iVar6 = iVar6 + 1;
    aiStack_c4[iVar7] = local_5c;
  }
  if (local_44 != -1) {
    iVar7 = FUN_80173248(param_3,local_88,&DAT_8069c174,s_TRAPADDR_807467c8,s_ROW_STATUS__s_807470f0
                         ,&local_8c,1,local_44);
    if (iVar7 != 0) {
      FUN_8016ebf0(param_1,iVar7,0);
      goto LAB_80198420;
    }
    aiStack_c4[iVar6 + 1] = 0;
  }
  iVar6 = FUN_80173f48(param_1,param_3,local_88);
  if (iVar6 == 0) {
    return 0;
  }
  FUN_8016ebf0(param_1,iVar6,aiStack_c4[*(int *)(param_1 + 0x1878)]);
LAB_80198420:
  FUN_80172f64(param_1,param_3,0,uVar2,local_54,&local_8c,1);
  return 2;
}


/* 0x80198460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80198460(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  short sVar2;
  uint *puVar3;
  undefined4 local_28;
  uint local_24;
  undefined1 auStack_20 [16];

  puVar3 = (uint *)0x0;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    if ((*param_2 < 0x21) && (*(int *)(param_2[1] + 4) == 0xca)) {
      local_24 = param_2[2];
      puVar3 = param_2;
    }
  }
  if ((local_24 == 1) || (iVar1 = FUN_80172bd4(), iVar1 != 0)) {
    local_28 = FUN_80172fdc(param_3);
    if (param_3 != 0) {
      FUN_805f2cf0(auStack_20,&DAT_807744c4,local_24);
      FUN_8016ec44(param_1,0x621,auStack_20);
      return 2;
    }
    sVar2 = FUN_800addbc(local_24 & 0xffff);
    if (sVar2 == 0) {
      FUN_80174434(param_1,0x61d,local_24);
      return 2;
    }
    iVar1 = FUN_800aca74();
    if (iVar1 == 0) {
      FUN_80174434(param_1,0x629,local_24);
      return 2;
    }
    iVar1 = FUN_80173248(0,&local_28,&DAT_80691ffc,&DAT_80746770,s_ROW_STATUS__s_807470f0,&local_24,
                         1,4);
    if (iVar1 == 0) {
      _DAT_80992600 = puVar3;
      iVar1 = FUN_80173f48(param_1,0,&local_28);
      if (iVar1 == 0) {
        return 0;
      }
      puVar3 = *(uint **)(*(int *)(param_1 + 0x1878) * 4 + -0x7f66da04);
    }
  }
  else {
    iVar1 = 0x57d;
  }
  FUN_8016ebf0(param_1,iVar1,puVar3);
  return 2;
}


/* 0x80198640 */

int FUN_80198640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                int *param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
                undefined4 *param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = param_11;
  iVar2 = FUN_8017481c(param_10,param_11,param_5,&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,
                       param_14);
  if (iVar2 == 0) {
    iVar2 = FUN_80173c1c(param_2,param_3,&DAT_80687010,&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,
                         &param_6,1,*puVar1);
    if (iVar2 == 0) {
      iVar2 = *param_9;
      *param_9 = iVar2 + 1;
      *(undefined4 *)(&DAT_80992600 + iVar2 * 4) = param_8;
      iVar2 = FUN_8017481c(param_10,param_12,param_5,&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,
                           param_15);
      if (iVar2 != 0) {
LAB_8019882c:
        FUN_8016ebf0(param_1,iVar2,0);
        goto LAB_8019885c;
      }
      iVar2 = FUN_80173c1c(param_2,param_3,&DAT_80686fa8,&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,
                           &param_6,1,*param_12);
      if (iVar2 == 0) {
        iVar2 = *param_9;
        *param_9 = iVar2 + 1;
        *(undefined4 *)(&DAT_80992600 + iVar2 * 4) = param_8;
        iVar2 = FUN_8017481c(param_10,param_13,param_5,&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8
                             ,param_16);
        if (iVar2 != 0) goto LAB_8019882c;
        iVar2 = FUN_80173c1c(param_2,param_3,&DAT_80686fdc,&DAT_80746770,
                             s_PORT_FORBIDDENMAP__s_807470a8,&param_6,1,*param_13);
        if (iVar2 == 0) {
          iVar2 = *param_9;
          *param_9 = iVar2 + 1;
          *(undefined4 *)(&DAT_80992600 + iVar2 * 4) = param_8;
          return 0;
        }
      }
    }
    FUN_8016ebf0(param_1,iVar2,param_7);
    FUN_80172f64(param_1,param_2,param_3,param_4,&DAT_8068373c,&param_6,1);
  }
  else {
    FUN_8016ebf0(param_1,iVar2,0);
LAB_8019885c:
    FUN_80172f64(param_1,param_2,param_3,param_4,&DAT_8068373c,&param_6,1);
    iVar2 = 2;
  }
  return iVar2;
}


/* 0x8019894c */

undefined4
FUN_8019894c(undefined4 param_1,int param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6,
            uint *param_7,uint *param_8,uint *param_9)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 local_60;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c [2];
  undefined4 local_34;
  int local_2c;

  local_60._0_1_ = DAT_807744c8;
  local_34 = param_1;
  local_2c = param_2;
  FUN_805e5050((int)&local_60 + 1,0,0xb);
  uVar7 = 0;
  puVar4 = param_4;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = param_5;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  while( true ) {
    iVar1 = FUN_801370e8(&DAT_80746778,&local_60);
    if (iVar1 == 0) break;
    FUN_805f3c44(&local_60,&DAT_807744cc,&local_50);
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_AUTH_PVID__s_80748308,&local_60,&local_4c);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_4c == (param_3 & 0xffff)) && (local_50 != 0 && local_50 < 0x61)) {
      param_4[local_50 - 1 >> 5] = param_4[local_50 - 1 >> 5] | 1 << (local_50 - 1 & 0x1f);
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,&local_60,&local_4c);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_4c == (param_3 & 0xffff)) && (local_50 != 0 && local_50 < 0x61)) {
      param_5[local_50 - 1 >> 5] = param_5[local_50 - 1 >> 5] | 1 << (local_50 - 1 & 0x1f);
    }
  }
  local_60._0_1_ = DAT_807744d0;
  FUN_805e5050((int)&local_60 + 1,0,0xb);
  uVar7 = 0;
  puVar4 = param_6;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = param_7;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  while( true ) {
    iVar1 = FUN_801370e8(s_WEB_AUTH_80748688,&local_60);
    if (iVar1 == 0) break;
    FUN_805f3c44(&local_60,&DAT_807744d4,&local_48);
    iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_AUTH_PVID__s_80748308,&local_60,&local_44);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_44 == (param_3 & 0xffff)) && (local_48 != 0 && local_48 < 0x61)) {
      param_6[local_48 - 1 >> 5] = param_6[local_48 - 1 >> 5] | 1 << (local_48 - 1 & 0x1f);
    }
    iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_8021X_UNAUTH_PVID__s_8074831c,&local_60,&local_44);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_44 == (param_3 & 0xffff)) && (local_48 != 0 && local_48 < 0x61)) {
      param_7[local_48 - 1 >> 5] = param_7[local_48 - 1 >> 5] | 1 << (local_48 - 1 & 0x1f);
    }
  }
  local_60._0_1_ = DAT_807744d8;
  FUN_805e5050((int)&local_60 + 1,0,0xb);
  uVar7 = 0;
  puVar4 = param_8;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar4 = param_9;
  do {
    *puVar4 = 0;
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar7 < 3);
  while( true ) {
    iVar1 = FUN_801370e8(s_MAC_AUTH_80748654,&local_60);
    if (iVar1 == 0) break;
    FUN_805f3c44(&local_60,&DAT_807744dc,&local_40);
    iVar1 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_AUTH_PVID__s_80748308,&local_60,local_3c);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_3c[0] == (param_3 & 0xffff)) && (local_40 != 0 && local_40 < 0x61)) {
      param_8[local_40 - 1 >> 5] = param_8[local_40 - 1 >> 5] | 1 << (local_40 - 1 & 0x1f);
    }
    iVar1 = FUN_80135840(s_MAC_AUTH_80748654,s_8021X_UNAUTH_PVID__s_8074831c,&local_60,local_3c);
    if (iVar1 == 0) {
      return 0x52b;
    }
    if ((local_3c[0] == (param_3 & 0xffff)) && (local_40 != 0 && local_40 < 0x61)) {
      param_9[local_40 - 1 >> 5] = param_9[local_40 - 1 >> 5] | 1 << (local_40 - 1 & 0x1f);
    }
  }
  uVar2 = 0;
  if (local_2c == 0) {
    uVar7 = 0;
    puVar5 = &local_60;
    do {
      *puVar5 = 0;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_4;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_5;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_6;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_7;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_8;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    puVar8 = &local_60;
    puVar4 = param_9;
    do {
      uVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
      *puVar8 = *puVar8 | uVar6;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    piVar9 = &local_60;
    do {
      if (*piVar9 != 0) {
        iVar1 = FUN_800eed0c(*piVar9);
        uVar6 = uVar7 * 0x20 + iVar1 + 1;
        uVar7 = uVar6 - 1;
        if (uVar6 < 0x61) goto LAB_80198f80;
        break;
      }
      uVar7 = uVar7 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar7 < 3);
    uVar7 = 0xfffffffe;
LAB_80198f80:
    uVar2 = 0;
    if (uVar7 < 0x60) {
      FUN_805f2918(&DAT_807744e0,s_ATTENTION__The_VLAN_is_being_use_80795074);
      if (param_4 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_4;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_80199000;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_80199000:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_807744e4,s_by_802_1x_Authenticator_as_VLAN_f_807950ac);
        FUN_8016dfc0(0,0,param_4);
      }
      if (param_5 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_5;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_80199090;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_80199090:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_807744ec,s_by_802_1x_Authenticator_as_VLAN_f_807950f4);
        FUN_8016dfc0(0,0,param_5);
      }
      if (param_6 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_6;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_80199120;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_80199120:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_807744f4,s_by_Web_Authenticator_as_VLAN_for_80795140);
        FUN_8016dfc0(0,0,param_6);
      }
      if (param_7 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_7;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_801991b0;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_801991b0:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_807744fc,s_by_Web_Authenticator_as_VLAN_for_80795184);
        FUN_8016dfc0(0,0,param_7);
      }
      if (param_8 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_8;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_80199244;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_80199244:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_80774504,s_by_MAC_Authenticator_as_VLAN_for_807951cc);
        FUN_8016dfc0(0,0,param_8);
      }
      if (param_9 != (uint *)0x0) {
        uVar7 = 0;
        puVar4 = param_9;
        do {
          if (*puVar4 != 0) {
            iVar1 = FUN_800eed0c(*puVar4);
            uVar6 = uVar7 * 0x20 + iVar1 + 1;
            uVar7 = uVar6 - 1;
            if (uVar6 < 0x61) goto LAB_801992d8;
            break;
          }
          uVar7 = uVar7 + 1;
          puVar4 = puVar4 + 1;
        } while (uVar7 < 3);
      }
      uVar7 = 0xfffffffe;
LAB_801992d8:
      if (uVar7 < 0x60) {
        FUN_805f2918(&DAT_8077450c,s_by_MAC_Authenticator_as_VLAN_for_80795210);
        FUN_8016dfc0(0,0,param_9);
      }
      FUN_805f2918(&DAT_80774514,s_The_VLAN_will_be_removed_from_AA_80795258);
      cVar3 = FUN_80163ed8(local_34,s_Do_you_want_to_continue___y_n__8079528c,&DAT_80774518,0);
      uVar2 = 2;
      if (cVar3 == 'y' || cVar3 == 'Y') {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x80199398 */

int FUN_80199398(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 local_40;
  undefined *local_3c;
  int local_38;
  uint local_34 [2];
  undefined4 local_2c;

  local_2c = param_1;
  local_38 = FUN_80172fdc(param_2);
  if (local_38 == 0) {
    iVar2 = 0x611;
LAB_8019984c:
    FUN_801740c8(param_2,&local_38);
  }
  else {
    local_34[0] = 1;
    do {
      uVar1 = 0;
      if (param_3 != 0) {
        if (local_34[0] == 0 || 0x60 < local_34[0]) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_3) & 1 << (local_34[0] - 1 & 0x1f);
        }
      }
      if (uVar1 != 0) {
        local_40 = 0x12;
        local_3c = &DAT_80672a24;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,&DAT_80746778,s_8021X_AUTH_PVID__s_80748308
                             ,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      if ((param_4 == 0) || (local_34[0] == 0 || 0x60 < local_34[0])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_4) & 1 << (local_34[0] - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_40 = 0x12;
        local_3c = &DAT_80672a6c;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,&DAT_80746778,
                             s_8021X_UNAUTH_PVID__s_8074831c,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      if ((param_5 == 0) || (local_34[0] == 0 || 0x60 < local_34[0])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_5) & 1 << (local_34[0] - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_3c = &DAT_80671a84;
        local_40 = 0x11;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,s_WEB_AUTH_80748688,
                             s_8021X_AUTH_PVID__s_80748308,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      if ((param_6 == 0) || (local_34[0] == 0 || 0x60 < local_34[0])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_6) & 1 << (local_34[0] - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_3c = &DAT_80671ac8;
        local_40 = 0x11;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,s_WEB_AUTH_80748688,
                             s_8021X_UNAUTH_PVID__s_8074831c,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      if ((param_7 == 0) || (local_34[0] == 0 || 0x60 < local_34[0])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_7) & 1 << (local_34[0] - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_3c = &DAT_80671ce8;
        local_40 = 0x11;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,s_MAC_AUTH_80748654,
                             s_8021X_AUTH_PVID__s_80748308,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      if ((param_8 == 0) || (local_34[0] == 0 || 0x60 < local_34[0])) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_8) & 1 << (local_34[0] - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        local_3c = &DAT_80671d2c;
        local_40 = 0x11;
        iVar2 = FUN_8017301c(param_2,&local_38,&local_40,s_MAC_AUTH_80748654,
                             s_8021X_UNAUTH_PVID__s_8074831c,local_34,1,0);
        if (iVar2 != 0) goto LAB_8019984c;
      }
      local_34[0] = local_34[0] + 1;
    } while (local_34[0] < 0x61);
    iVar2 = FUN_80173f48(local_2c,param_2,&local_38);
  }
  return iVar2;
}


/* 0x8019988c */

undefined4
FUN_8019988c(undefined4 param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 local_48;
  undefined1 auStack_47 [15];
  uint local_38 [4];
  uint local_28 [2];

  local_48 = DAT_80774520;
  FUN_805e5050(auStack_47,0,0xb);
  uVar6 = 0;
  puVar5 = param_4;
  do {
    *puVar5 = 0;
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  do {
    *param_5 = 0;
    uVar6 = uVar6 + 1;
    param_5 = param_5 + 1;
  } while (uVar6 < 3);
LAB_80199920:
  do {
    iVar1 = FUN_801370e8(&DAT_80746770,&local_48);
    if (iVar1 == 0) break;
    FUN_805f3c44(&local_48,&DAT_80774524,local_28);
    if (local_28[0] != (param_3 & 0xffff)) {
      iVar1 = FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,&local_48,local_38);
      uVar6 = 0;
      if (iVar1 != 0) {
        puVar5 = param_4;
        puVar7 = local_38;
        do {
          uVar4 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar6 = uVar6 + 1;
          *puVar5 = *puVar5 | uVar4;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        iVar1 = FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,&local_48,local_38);
        uVar6 = 0;
        if (iVar1 != 0) {
          puVar5 = param_4;
          puVar7 = local_38;
          do {
            uVar4 = *puVar7;
            puVar7 = puVar7 + 1;
            uVar6 = uVar6 + 1;
            *puVar5 = *puVar5 | uVar4;
            puVar5 = puVar5 + 1;
          } while (uVar6 < 3);
          goto LAB_80199920;
        }
      }
      return 0x52b;
    }
  } while( true );
  uVar6 = 0;
  puVar5 = param_4;
  do {
    uVar6 = uVar6 + 1;
    *puVar5 = ~*puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar2 = 0;
  if (param_2 == 0) {
    if (param_4 != (uint *)0x0) {
      uVar6 = 0;
      puVar5 = param_4;
      do {
        if (*puVar5 != 0) {
          iVar1 = FUN_800eed0c(*puVar5);
          uVar4 = uVar6 * 0x20 + iVar1 + 1;
          uVar6 = uVar4 - 1;
          if (uVar4 < 0x61) goto LAB_80199a78;
          break;
        }
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
    }
    uVar6 = 0xfffffffe;
LAB_80199a78:
    uVar2 = 0;
    if (uVar6 < 0x60) {
      FUN_805f2918(&DAT_80774528,s_The_following_ports_will_be_move_8079501c);
      FUN_8016dfc0(0,0,param_4);
      cVar3 = FUN_80163ed8(param_1,s_Do_you_want_to_continue___y_n__80795054,&DAT_8077452c,0);
      uVar2 = 2;
      if (cVar3 == 'y' || cVar3 == 'Y') {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x80199b24 */

int FUN_80199b24(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                char *param_6,uint *param_7,uint *param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int local_res8;
  int local_resc;
  undefined1 auStack_50 [16];
  uint local_40 [4];
  uint local_30 [4];

  local_res8 = param_3;
  local_resc = param_4;
  if (param_3 != 0) {
    FUN_805f2cf0(auStack_50,&DAT_80774534);
    iVar2 = FUN_80135cfc(&DAT_80746770,param_6,auStack_50,local_40);
    uVar6 = 0;
    if (iVar2 == 0) {
      return 0x52b;
    }
    puVar5 = local_30;
    puVar4 = param_7;
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_30;
    do {
      uVar6 = uVar6 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_40;
    puVar5 = local_30;
    do {
      uVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
      *puVar4 = *puVar4 & uVar3;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    iVar2 = FUN_80173a9c(param_2,param_1,param_5,&DAT_80746770,param_6,&local_res8,1,local_40);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (local_resc == 0) {
    return 0;
  }
  FUN_805f2cf0(auStack_50,&DAT_80774538);
  puVar4 = local_40;
  iVar2 = FUN_80135cfc(&DAT_80746770,param_6,auStack_50,puVar4);
  uVar6 = 0;
  if (iVar2 == 0) {
    return 0x52b;
  }
  do {
    uVar3 = *param_7;
    param_7 = param_7 + 1;
    uVar6 = uVar6 + 1;
    *puVar4 = *puVar4 | uVar3;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  if ((param_6 == s_PORT_UNTAGGEDMAP__s_807470c0) && (uVar6 = 0, param_8 != (uint *)0x0)) {
    puVar4 = param_8;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_80199d04;
      }
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
LAB_80199d04:
    uVar6 = 0;
    if (bVar1) {
      puVar4 = local_30;
      do {
        uVar3 = *param_8;
        param_8 = param_8 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = local_30;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = local_40;
      puVar5 = local_30;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 & uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
    }
  }
  iVar2 = FUN_80173a9c(param_2,param_1,param_5,&DAT_80746770,param_6,&local_resc,1,local_40);
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}


/* 0x80199dec */

int FUN_80199dec(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_40;
  undefined *local_3c;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined *local_2c;
  int local_28 [2];

  iVar1 = 0x611;
  local_40 = 0xd;
  local_3c = &DAT_80669358;
  local_38 = 0xd;
  local_34 = &DAT_806693c0;
  local_30 = 0xd;
  local_2c = &DAT_8066938c;
  local_28[0] = FUN_80172fdc(param_2);
  if (local_28[0] != 0) {
    iVar1 = FUN_80199b24(local_28,param_2,param_3,1,&local_40,s_PORT_EGRESSMAP__s_80747094,param_4,0
                        );
    if (((iVar1 == 0) &&
        (iVar1 = FUN_80199b24(local_28,param_2,param_3,1,&local_38,s_PORT_UNTAGGEDMAP__s_807470c0,
                              param_4,param_5), iVar1 == 0)) &&
       (iVar1 = FUN_80199b24(local_28,param_2,1,0,&local_30,s_PORT_FORBIDDENMAP__s_807470a8,param_4,
                             0), iVar1 == 0)) {
      iVar1 = FUN_80173f48(param_1,param_2,local_28);
      return iVar1;
    }
  }
  FUN_801740c8(param_2,local_28);
  return iVar1;
}


/* 0x80199f7c */

undefined4
FUN_80199f7c(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_30 [2];

  local_30[0] = 0;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac,0,local_30);
  if (iVar1 == 0) {
    local_30[0] = (uint)param_2;
  }
  uVar3 = (uint)param_2;
  if (local_30[0] == uVar3) {
    uVar2 = 0x612;
  }
  else {
    iVar1 = FUN_80196aa0(uVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_8019988c(param_1,*(undefined4 *)(param_1 + 0x1860),uVar3,param_3,param_4);
      if ((iVar1 != 0) && (iVar1 != 2)) {
        FUN_8016ebf0(param_1,iVar1,0);
      }
      iVar1 = FUN_8019894c(param_1,*(undefined4 *)(param_1 + 0x1860),param_2,param_5,param_6,param_7
                           ,param_8,param_9,param_10);
      uVar2 = 0;
      if (iVar1 != 0) {
        if (iVar1 != 2) {
          FUN_8016ebf0(param_1,iVar1,0);
        }
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0x613;
  }
  FUN_8016ebf0(param_1,uVar2,0);
  return 2;
}


/* 0x8019a0e4 */

undefined4
FUN_8019a0e4(int param_1,undefined2 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (param_3 != (int *)0x0) {
    uVar5 = 0;
    piVar4 = param_3;
    do {
      if (*piVar4 != 0) {
        iVar1 = FUN_800eed0c(*piVar4);
        uVar3 = uVar5 * 0x20 + iVar1 + 1;
        uVar5 = uVar3 - 1;
        if (uVar3 < 0x61) goto LAB_8019a188;
        break;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < 3);
  }
  uVar5 = 0xfffffffe;
LAB_8019a188:
  if ((uVar5 < 0x60) &&
     (iVar1 = FUN_80199dec(param_1,*(undefined4 *)(param_1 + 0x1860),param_2,param_3,param_4),
     iVar1 != 0)) {
    FUN_8016ebf0(param_1,iVar1,0);
  }
  iVar1 = FUN_80199398(param_1,*(undefined4 *)(param_1 + 0x1860),param_5,param_6,param_7,param_8,
                       param_9,param_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_8016ebf0(param_1,iVar1,0);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x8019a230 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_8019a230(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  short sVar6;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined1 *puVar15;
  int iVar16;
  uint auStack_3b8 [4];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  uint local_328 [4];
  uint local_318 [5];
  undefined1 *local_304;
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  uint local_2d0 [4];
  undefined auStack_2c0 [24];
  undefined4 local_2a8 [2];
  undefined1 local_2a0 [24];
  undefined1 auStack_288 [24];
  undefined1 local_270 [16];
  undefined1 auStack_260 [4];
  uint local_25c;
  undefined4 local_258 [2];
  undefined1 auStack_250 [24];
  uint local_238 [4];
  uint local_228 [4];
  uint local_218 [4];
  int local_208 [4];
  undefined1 auStack_1f8 [24];
  uint local_1e0 [4];
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0 [2];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [24];
  uint local_190 [4];
  uint local_180 [4];
  uint local_170 [4];
  undefined4 local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [56];
  undefined1 auStack_108 [28];
  uint *local_ec;
  uint *local_e4;
  uint *local_dc;
  uint *local_d4;
  uint *local_cc;
  uint *local_c4;
  uint *local_bc;
  uint *local_b4;
  uint *local_ac;
  uint *local_a4;
  uint *local_9c;
  uint *local_94;
  uint *local_8c;
  uint local_84;
  int local_7c;
  uint *local_74;
  uint *local_6c;
  uint *local_64;
  uint *local_5c;
  uint *local_54;
  uint *local_4c;
  int local_44;
  int local_3c;
  int local_34;

  puVar15 = (undefined1 *)0x0;
  local_e4 = (uint *)0x0;
  local_dc = (uint *)0x0;
  local_d4 = (uint *)0x0;
  local_cc = (uint *)0x0;
  local_c4 = (uint *)0x0;
  local_bc = (uint *)0x0;
  local_b4 = (uint *)0x0;
  local_ac = (uint *)0x0;
  local_a4 = (uint *)0x0;
  local_9c = (uint *)0x0;
  local_8c = (uint *)0x0;
  local_84 = 0;
  local_7c = 0;
  local_74 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_64 = (uint *)0x0;
  local_5c = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_3c = 0;
  iVar16 = 1;
  local_34 = 2;
  local_2d0[1] = 0;
  local_208[1] = 0;
  local_208[2] = 0;
  local_208[3] = 0;
  local_94 = local_328;
  local_ec = param_2;
  if (*(int *)(param_2[1] + 4) == 0xf2) {
    if ((param_2[6] & 2) != 0) {
      iVar16 = 2;
    }
    if (0x20 < *param_2) {
      param_2 = (uint *)param_2[7];
    }
    local_2d0[0] = param_2[2];
    local_2d0[3] = local_2d0[0];
    local_5c = param_2;
    if (iVar16 == 2) {
      FUN_805f2cf0(auStack_2e0,&DAT_8077453c);
      iVar2 = FUN_80135704(&DAT_80746770,auStack_2e0);
      if (iVar2 == 0) {
        uVar11 = 0x61d;
        uVar9 = local_2d0[3];
        goto LAB_8019a7ec;
      }
    }
    param_2 = (uint *)param_2[7];
    local_84 = 1;
    if (param_2 != (uint *)0x0) {
      local_7c = 1;
    }
  }
  else {
    iVar2 = FUN_8016b94c(param_1,&PTR_LAB_8076ec0c,local_2d0,1);
    if (iVar2 != 0) {
      puVar14 = &DAT_80774540;
      uVar13 = 0x62d;
      goto LAB_8019a864;
    }
    local_2d0[3] = local_2d0[0];
  }
  uVar11 = 0;
  if ((local_2d0[3] == 1) || (iVar2 = FUN_80172bd4(), iVar2 != 0)) {
    uVar9 = 0;
    puVar8 = local_94;
    do {
      *puVar8 = 0;
      uVar9 = uVar9 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar9 < 3);
    for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
      if (*param_2 < 0x21) {
        switch(*(undefined4 *)(param_2[1] + 4)) {
        case 0xf3:
          if ((param_2[6] & 2) == 0) {
            local_c4 = param_2 + 2;
            local_a4 = param_2;
          }
          else {
            local_bc = param_2 + 2;
            local_9c = param_2;
          }
          break;
        case 0xf5:
          if ((param_2[6] & 2) == 0) {
            local_d4 = param_2 + 2;
            local_b4 = param_2;
          }
          else {
            local_e4 = param_2 + 2;
          }
          break;
        case 0xf6:
          if ((param_2[6] & 2) == 0) {
            local_cc = param_2 + 2;
            local_ac = param_2;
          }
          else {
            local_dc = param_2 + 2;
          }
          break;
        case 0xf7:
          uVar9 = 0;
          puVar10 = param_2 + 2;
          puVar8 = local_94;
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            *puVar8 = *puVar8 | uVar5;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          local_8c = param_2;
          break;
        case 0xf9:
          local_54 = param_2;
          break;
        case 0xfa:
          puVar15 = (undefined1 *)param_2[5];
          local_4c = param_2;
          break;
        case 0xfc:
          local_74 = param_2 + 2;
          if ((param_2[6] & 2) != 0) {
            return 3;
          }
          break;
        case 0xfd:
          local_6c = param_2 + 2;
          if ((param_2[6] & 2) != 0) {
            return 3;
          }
          break;
        case 0xfe:
          local_64 = param_2 + 2;
          if ((param_2[6] & 2) != 0) {
            return 3;
          }
        }
      }
      else if (*(int *)(param_2[1] + 4) == 0x109) {
        local_3c = 1;
        local_34 = 1;
        if ((param_2[6] & 2) != 0) {
          local_34 = 2;
        }
      }
    }
    if (((param_3 == 0) && (sVar6 = FUN_800addbc(local_2d0[0] & 0xffff), sVar6 != 0)) &&
       (iVar2 = FUN_800aca74(), iVar2 != 0)) {
      iVar2 = 0x628;
    }
    else {
      iVar2 = FUN_801729f4(&DAT_80746770,local_2d0 + 1,1,s_VLAN_ID__s_80747058,2,local_2d0);
      if (iVar2 == 1) {
        if (iVar16 == 2) {
          uVar9 = FUN_80199f7c(param_1,local_2d0[0] & 0xffff,auStack_3a8,auStack_398,auStack_388,
                               auStack_378,auStack_368,auStack_358,auStack_348,auStack_338);
          iVar16 = 2;
          uVar11 = 0;
          if (uVar9 != 0) {
            return uVar9;
          }
        }
        else {
          iVar16 = 1;
        }
      }
      else {
        if ((local_ec[6] & 2) != 0) {
          uVar11 = 0x61d;
          uVar9 = local_2d0[3];
LAB_8019a7ec:
          FUN_80174434(param_1,uVar11,uVar9);
          return 2;
        }
        iVar16 = 0;
        iVar2 = FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,0,local_2d0 + 2);
        if (iVar2 == 0) {
          local_2d0[2] = 8;
        }
        if (param_3 == 0) {
          uVar9 = FUN_800ad614(0);
          uVar9 = uVar9 & 0xffff;
        }
        else {
          uVar9 = FUN_8017290c(&DAT_80746770);
        }
        if ((int)local_2d0[2] <= (int)uVar9) {
          uVar11 = 0x560;
          uVar9 = local_2d0[2];
          goto LAB_8019a7ec;
        }
        if (((param_3 == 0) && (sVar6 = FUN_800addbc(local_2d0[3] & 0xffff), sVar6 != 0)) &&
           (iVar2 = FUN_800aca74(), iVar2 != 0)) {
          uVar11 = 0x5a5;
          uVar9 = local_2d0[3];
          goto LAB_8019a7ec;
        }
        local_54 = local_5c;
        if (param_3 == 1 && local_4c == (uint *)0x0) {
          local_4c = local_318;
          FUN_805f2cf0(auStack_2f0,s_VLAN_ld_80774548,local_2d0[3]);
          local_318[0] = 0x1f;
          puVar15 = auStack_2f0;
          local_304 = auStack_2f0;
        }
        uVar11 = FUN_80172c80(param_1,param_3,&DAT_8068373c,local_2d0,1,s_ROW_STATUS__s_807470f0,
                              s_VLAN_ID__s_80747058,2,local_2d0 + 3);
        if (uVar11 != 0 && uVar11 != 0x5a2) {
          uVar9 = local_2d0[3];
          goto LAB_8019a7ec;
        }
        puVar14 = auStack_2c0;
        if (param_3 == 1) {
          FUN_805f2cf0(puVar14,&DAT_80774550,local_2d0[3]);
          iVar2 = FUN_801362e8(&DAT_80746770,s_VLAN_ID__s_80747058,puVar14,local_2d0[3]);
          if ((iVar2 == 0) ||
             (iVar2 = FUN_801362e8(&DAT_80746770,s_VLAN_NUM__s_80747790,puVar14,uVar9 + 1),
             iVar2 == 0)) {
            uVar13 = 0x52a;
LAB_8019a864:
            FUN_8016ec44(param_1,uVar13,puVar14);
            return 2;
          }
        }
      }
      local_258[0] = FUN_80172fdc(param_3);
      local_208[0] = 0;
      if (iVar16 == 0 || iVar16 == 2) {
        if ((iVar16 == 2) &&
           (uVar11 = FUN_8019a0e4(param_1,local_2d0[0] & 0xffff,auStack_3a8,auStack_398,auStack_388,
                                  auStack_378,auStack_368,auStack_358,auStack_348,auStack_338),
           uVar11 != 0)) {
          return uVar11;
        }
        uVar13 = 6;
        if (iVar16 == 0) {
          uVar13 = 1;
        }
        local_2a8[0] = FUN_80172fdc(param_3);
        iVar2 = FUN_80173248(param_3,local_2a8,&DAT_80691ffc,&DAT_80746770,s_ROW_STATUS__s_807470f0,
                             local_2d0,1,uVar13);
        if (iVar2 != 0) {
          FUN_8016ebf0(param_1,iVar2,0);
          puVar12 = (undefined4 *)0x0;
          goto LAB_8019be94;
        }
        iVar2 = FUN_80173f48(param_1,param_3,local_2a8);
        uVar11 = 0;
        if (iVar2 != 0) {
          puVar8 = local_5c;
          goto LAB_8019be24;
        }
      }
      if (local_4c != (uint *)0x0) {
        bVar1 = false;
        local_2a0[0] = 0;
        if (param_3 == 0) {
          do {
            iVar2 = FUN_80155b40(param_1,&DAT_8067d008,local_2a0);
            if (iVar2 == 0) goto LAB_8019ab24;
            puVar14 = PTR_DAT_8067d034 + 0x34;
            FUN_805f3c44(iVar2,s__ld__ld_80774554,auStack_260,&local_25c);
            FUN_805f2cf0(auStack_288,&DAT_8077455c,local_25c);
            puVar3 = (undefined1 *)FUN_801563f8(param_1,puVar14,&DAT_80746770,auStack_288);
            if (puVar3 == (undefined1 *)0x0) {
              local_270[0] = 0;
              sVar6 = FUN_800addbc(local_25c & 0xffff);
              if (sVar6 != 0) {
                FUN_800ac80c(sVar6,local_270);
              }
              puVar3 = local_270;
            }
            iVar2 = thunk_FUN_805e5124(puVar3,puVar15);
          } while ((iVar2 != 0) || (local_25c == local_2d0[0]));
          bVar1 = true;
        }
        else if (param_3 == 1) {
          local_25c = FUN_801ab314(1,1);
          local_25c = local_25c & 0xffff;
          FUN_805f2cf0(auStack_2c0,&DAT_80774560);
          do {
            FUN_805f3c44(auStack_2c0,&DAT_80774564,&local_25c);
            uVar13 = FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,auStack_2c0);
            iVar2 = thunk_FUN_805e5124(uVar13,puVar15);
            if ((iVar2 == 0) && (local_25c != local_2d0[0])) {
              bVar1 = true;
              break;
            }
            iVar2 = FUN_801370e8(&DAT_80746770,auStack_2c0);
          } while (iVar2 != 0);
        }
LAB_8019ab24:
        if (bVar1) {
          FUN_8016ebf0(param_1,0x61b,local_4c);
        }
        else {
          iVar2 = FUN_805e5490(puVar15);
          if (iVar2 < 0xd) {
            if ((iVar2 != 0) && (iVar4 = FUN_800a3e70(puVar15,iVar2), iVar4 != 0)) {
              iVar2 = FUN_801734cc(param_3,local_258,&DAT_80691ffc,&DAT_80746770,
                                   s_NAME___s__8074702c,local_2d0,1,puVar15,iVar2);
              if (iVar2 != 0) {
                FUN_8016ebf0(param_1,iVar2,local_4c);
                puVar12 = (undefined4 *)0x0;
                goto LAB_8019be94;
              }
              *(uint **)(&DAT_80992600 + local_208[0] * 4) = local_4c;
              local_208[0] = local_208[0] + 1;
              uVar11 = 0;
              goto LAB_8019ac58;
            }
            FUN_8016ebf0(param_1,0x61c,local_4c);
          }
          else {
            FUN_8017463c(param_1,0x5f0,puVar15,0xc);
          }
        }
LAB_8019be74:
        puVar12 = local_258;
LAB_8019be94:
        FUN_80172f64(param_1,param_3,puVar12,iVar16,&DAT_8068373c,local_2d0,1);
        return 2;
      }
LAB_8019ac58:
      local_208[1] = 0;
      local_208[2] = 0;
      local_208[3] = 0;
      if (local_e4 != (uint *)0x0 || local_dc != (uint *)0x0) {
        uVar9 = 0;
        puVar8 = local_238;
        do {
          *puVar8 = 0;
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 3);
        uVar9 = 0;
        puVar8 = local_228;
        do {
          *puVar8 = 0;
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 3);
        FUN_805f2cf0(auStack_250,&DAT_80774568,local_2d0[3]);
        iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,auStack_250,local_238);
        if (iVar2 != 0) {
          puVar10 = local_228;
          iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,auStack_250,puVar10);
          puVar8 = local_218;
          if (iVar2 != 0) {
            uVar9 = 0;
            do {
              uVar5 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar9 = uVar9 + 1;
              *puVar8 = uVar5;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            puVar8 = local_218;
            do {
              uVar9 = uVar9 + 1;
              *puVar8 = ~*puVar8;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
            uVar9 = 0;
            puVar8 = local_238;
            puVar10 = local_218;
            do {
              uVar5 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar9 = uVar9 + 1;
              *puVar8 = *puVar8 & uVar5;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
          }
        }
        if (local_e4 != (uint *)0x0) {
          uVar9 = 0;
          puVar10 = local_238;
          puVar8 = local_e4;
          do {
            uVar5 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar9 = uVar9 + 1;
            *puVar10 = *puVar10 & uVar5;
            puVar10 = puVar10 + 1;
          } while (uVar9 < 3);
          uVar9 = 0;
          puVar10 = local_238;
          puVar8 = local_94;
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            *puVar8 = *puVar8 | uVar5;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
        }
        puVar8 = local_228;
        if (local_dc != (uint *)0x0) {
          uVar9 = 0;
          puVar10 = local_dc;
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            *puVar8 = *puVar8 & uVar5;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          uVar9 = 0;
          puVar10 = local_228;
          puVar8 = local_94;
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            *puVar8 = *puVar8 | uVar5;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
        }
      }
      uVar9 = 0;
      if (param_3 == 0) {
        puVar8 = local_218;
        do {
          *puVar8 = 0;
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 3);
        uVar9 = 0;
        if (local_d4 != (uint *)0x0) {
          puVar10 = local_218;
          puVar8 = local_d4;
          do {
            uVar5 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar9 = uVar9 + 1;
            *puVar10 = *puVar10 | uVar5;
            puVar10 = puVar10 + 1;
          } while (uVar9 < 3);
        }
        uVar9 = 0;
        if (local_c4 != (uint *)0x0) {
          puVar10 = local_218;
          puVar8 = local_c4;
          do {
            uVar5 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar9 = uVar9 + 1;
            *puVar10 = *puVar10 | uVar5;
            puVar10 = puVar10 + 1;
          } while (uVar9 < 3);
        }
        uVar9 = 0;
        puVar10 = local_218;
        puVar8 = local_94;
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar9 = uVar9 + 1;
          *puVar10 = *puVar10 | uVar5;
          puVar10 = puVar10 + 1;
        } while (uVar9 < 3);
        uVar9 = 1;
        uVar5 = 0;
        do {
          if (local_cc != (uint *)0x0) {
            sVar6 = FUN_80280a70(uVar9 & 0xffff);
            if (sVar6 == 0) goto LAB_8019afac;
            if (uVar9 == 0 || 0x60 < uVar9) {
              uVar7 = 0;
            }
            else {
              uVar7 = local_cc[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
            }
            if (uVar7 == 0) goto LAB_8019afac;
LAB_8019b090:
            FUN_8016ebf0(param_1,0x6a4,0);
            break;
          }
LAB_8019afac:
          if (uVar9 == 0 || 0x60 < uVar9) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_218[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
          }
          if ((uVar7 != 0) &&
             (uVar7 = FUN_80280a70(uVar9 & 0xffff), local_2d0[0] == (uVar7 & 0xffff)))
          goto LAB_8019b090;
          if (local_d4 != (uint *)0x0) {
            if (uVar9 == 0 || 0x60 < uVar9) {
              uVar7 = 0;
            }
            else {
              uVar7 = local_d4[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
            }
            if ((uVar7 != 0) && (sVar6 = FUN_80280b2c(uVar9 & 0xffff), sVar6 != 0))
            goto LAB_8019b090;
          }
          uVar9 = uVar9 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar9 < 0x61);
      }
      if (local_d4 != (uint *)0x0) {
        uVar9 = FUN_80198640(param_1,param_3,local_258,iVar16,local_2d0[0],local_2d0[0],local_54,
                             local_b4,local_208,local_d4,local_208 + 1,local_208 + 2,local_208 + 3,1
                             ,0,1);
        uVar11 = 0;
        if (uVar9 != 0) {
          return uVar9;
        }
      }
      uVar9 = 0;
      if (local_cc != (uint *)0x0) {
        puVar8 = local_1e0;
        local_1d0 = 0;
        local_1cc = 0;
        local_1c8 = 0;
        local_1c4 = 0;
        local_1c0[0] = 0;
        do {
          *puVar8 = 0;
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < 3);
        FUN_801727c4(&local_1d0,1,auStack_1f8);
        while (iVar2 = FUN_801370e8(&DAT_80746770,auStack_1f8), iVar2 != 0) {
          FUN_80172868(auStack_1f8,1,&local_1d0);
          FUN_80135840(&DAT_80746770,s_VLAN_ID__s_80747058,auStack_1f8,&local_1cc);
          iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,auStack_1f8,local_1e0);
          if (iVar2 != 0) {
            uVar11 = 0;
            puVar8 = local_1e0;
            puVar10 = local_cc;
            do {
              uVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar11 = uVar11 + 1;
              *puVar8 = *puVar8 & uVar9;
              puVar8 = puVar8 + 1;
            } while (uVar11 < 3);
            uVar11 = 0;
            puVar8 = local_1e0;
            do {
              uVar11 = uVar11 + 1;
              if (*puVar8 != 0) {
                bVar1 = true;
                goto LAB_8019b234;
              }
              puVar8 = puVar8 + 1;
            } while (uVar11 < 3);
            bVar1 = false;
LAB_8019b234:
            if (bVar1) {
              local_1c8 = 0;
              local_1c4 = 0;
              local_1c0[0] = 0;
              uVar11 = FUN_80198640(param_1,param_3,local_258,iVar16,local_1d0,local_1cc,0,local_ac,
                                    local_208,local_1e0,&local_1c8,&local_1c4,local_1c0,1,1,1);
              if (uVar11 != 0) {
                return uVar11;
              }
            }
          }
        }
        uVar9 = FUN_80198640(param_1,param_3,local_258,iVar16,local_2d0[0],local_2d0[0],local_54,
                             local_ac,local_208,local_cc,local_208 + 1,local_208 + 2,local_208 + 3,0
                             ,0,1);
        uVar11 = 0;
        if (uVar9 != 0) {
          return uVar9;
        }
      }
      if (local_bc == (uint *)0x0) {
LAB_8019b5fc:
        if (param_3 == 0) {
          uVar9 = 0;
          if (local_c4 == (uint *)0x0) {
            bVar1 = false;
            if (local_94 != (uint *)0x0) {
              puVar8 = local_94;
              do {
                uVar9 = uVar9 + 1;
                if (*puVar8 != 0) {
                  bVar1 = true;
                  goto LAB_8019b64c;
                }
                puVar8 = puVar8 + 1;
              } while (uVar9 < 3);
              bVar1 = false;
            }
LAB_8019b64c:
            if (!bVar1) goto LAB_8019b8c4;
          }
          uVar9 = 0;
          puVar8 = local_190;
          local_160 = 0;
          local_15c = 0;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          FUN_801727c4(&local_160,1,auStack_1a8);
          while (iVar2 = FUN_801370e8(&DAT_80746770,auStack_1a8), iVar2 != 0) {
            FUN_80172868(auStack_1a8,1,&local_160);
            FUN_80135840(&DAT_80746770,s_VLAN_ID__s_80747058,auStack_1a8,&local_15c);
            if ((local_15c != local_2d0[0]) &&
               (iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,auStack_1a8,
                                     local_180), iVar2 != 0)) {
              uVar9 = 0;
              puVar10 = local_190;
              puVar8 = local_180;
              do {
                uVar5 = *puVar8;
                puVar8 = puVar8 + 1;
                uVar9 = uVar9 + 1;
                *puVar10 = *puVar10 | uVar5;
                puVar10 = puVar10 + 1;
              } while (uVar9 < 3);
            }
          }
          uVar9 = 0;
          puVar8 = local_170;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          uVar9 = 0;
          if (local_c4 != (uint *)0x0) {
            puVar10 = local_170;
            puVar8 = local_c4;
            do {
              uVar5 = *puVar8;
              puVar8 = puVar8 + 1;
              uVar9 = uVar9 + 1;
              *puVar10 = *puVar10 | uVar5;
              puVar10 = puVar10 + 1;
            } while (uVar9 < 3);
          }
          uVar9 = 0;
          puVar10 = local_170;
          puVar8 = local_94;
          do {
            uVar5 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar9 = uVar9 + 1;
            *puVar10 = *puVar10 | uVar5;
            puVar10 = puVar10 + 1;
          } while (uVar9 < 3);
          uVar9 = 0;
          puVar8 = local_190;
          puVar10 = local_170;
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar9 = uVar9 + 1;
            *puVar8 = *puVar8 & uVar5;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          puVar8 = local_190;
          puVar10 = local_170;
          if (puVar8 == (uint *)0x0) {
            bVar1 = false;
          }
          else {
            uVar9 = 0;
            do {
              uVar5 = *puVar8;
              puVar8 = puVar8 + 1;
              if (*puVar10 != uVar5) {
                bVar1 = false;
                goto LAB_8019b830;
              }
              uVar9 = uVar9 + 1;
              puVar10 = puVar10 + 1;
            } while (uVar9 < 3);
            bVar1 = true;
          }
LAB_8019b830:
          uVar9 = 0;
          if (!bVar1) {
            puVar8 = local_170;
            puVar10 = local_190;
            do {
              uVar11 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar9 = uVar9 + 1;
              *puVar8 = *puVar8 ^ uVar11;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
            FUN_8016dfc0(0x80992cd0,0x3c0,local_170);
            FUN_8016ec44(param_1,0x588,0x80992cd0);
            FUN_80172f64(param_1,0,local_258,iVar16,&DAT_8068373c,local_2d0,1);
            uVar11 = 2;
            goto LAB_8019b9e4;
          }
        }
LAB_8019b8c4:
        if (local_c4 != (uint *)0x0) {
          uVar11 = FUN_80198640(param_1,param_3,local_258,iVar16,local_2d0[0],local_2d0[0],local_54,
                                local_a4,local_208,local_c4,local_208 + 1,local_208 + 2,
                                local_208 + 3,1,1,0);
        }
        uVar9 = 0;
        if (local_94 == (uint *)0x0) {
          bVar1 = false;
        }
        else {
          puVar8 = local_94;
          do {
            uVar9 = uVar9 + 1;
            if (*puVar8 != 0) {
              bVar1 = true;
              goto LAB_8019b974;
            }
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          bVar1 = false;
        }
LAB_8019b974:
        if (bVar1) {
          uVar11 = FUN_80198640(param_1,param_3,local_258,iVar16,local_2d0[0],local_2d0[0],local_54,
                                local_8c,local_208,local_94,local_208 + 1,local_208 + 2,
                                local_208 + 3,1,1,1);
        }
      }
      else {
        bVar1 = false;
        if (param_3 != 1) {
          FUN_805f2cf0(auStack_1b8,&DAT_8077456c,local_2d0[3]);
          iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,auStack_1b8,auStack_3b8
                              );
          if (iVar2 != 0) {
            uVar9 = 0;
            puVar8 = local_bc;
            do {
              if (*puVar8 != 0) {
                iVar2 = FUN_800eed0c(*puVar8);
                uVar9 = uVar9 * 0x20 + iVar2 + 1;
                if (uVar9 < 0x61) goto LAB_8019b3f4;
                break;
              }
              uVar9 = uVar9 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar9 < 3);
            uVar9 = 0xffffffff;
LAB_8019b3f4:
            uVar5 = uVar9 & 0xffff;
            if (uVar5 != 0 && uVar5 < 0x61) {
              do {
                if (uVar5 == 0 || 0x60 < uVar5) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = auStack_3b8[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
                }
                uVar7 = uVar9 & 0xffff;
                if (uVar5 != 0) {
                  if (uVar7 != 0 && uVar7 < 0x61) {
                    auStack_3b8[uVar7 - 1 >> 5] =
                         auStack_3b8[uVar7 - 1 >> 5] & ~(1 << (uVar7 - 1 & 0x1f));
                  }
                  bVar1 = true;
                }
                uVar5 = uVar9 & 0xffff;
                if (uVar5 != 0 && uVar5 < 0x61) {
                  local_bc[uVar5 - 1 >> 5] = local_bc[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
                }
                for (; uVar5 < 0x60; uVar5 = uVar5 + 1) {
                  uVar9 = uVar5 + 1;
                  if ((1 << (uVar5 & 0x1f) & local_bc[uVar5 >> 5]) != 0) {
                    if (uVar9 < 0x61) goto LAB_8019b55c;
                    break;
                  }
                }
                uVar9 = 0xffffffff;
LAB_8019b55c:
                uVar5 = uVar9 & 0xffff;
              } while (uVar5 != 0 && uVar5 < 0x61);
            }
            if (bVar1) {
              uVar11 = FUN_80173c1c(param_3,local_258,&DAT_80686fdc,&DAT_80746770,
                                    s_PORT_FORBIDDENMAP__s_807470a8,local_2d0,1,auStack_3b8);
              if (uVar11 != 0) {
                FUN_80174434(param_1,uVar11,local_2d0[3]);
                goto LAB_8019b9e4;
              }
              *(uint **)(&DAT_80992600 + local_208[0] * 4) = local_9c;
              local_208[0] = local_208[0] + 1;
            }
          }
          goto LAB_8019b5fc;
        }
        FUN_8016ebf0(param_1,0x569,0);
        uVar11 = 2;
      }
LAB_8019b9e4:
      if (uVar11 != 0) {
        return uVar11;
      }
      local_44 = local_208[0] + 1;
      if ((local_74 != (uint *)0x0 || local_6c != (uint *)0x0) || (local_64 != (uint *)0x0)) {
        uVar9 = 1;
        uVar11 = 0;
        do {
          iVar2 = 0;
          if (local_74 == (uint *)0x0) {
LAB_8019baa4:
            if (local_6c != (uint *)0x0) {
              if (uVar9 == 0 || 0x60 < uVar9) {
                uVar5 = 0;
              }
              else {
                uVar5 = local_6c[uVar11 >> 5] & 1 << (uVar11 & 0x1f);
              }
              if (uVar5 != 0) {
                iVar2 = 2;
                goto LAB_8019bb64;
              }
            }
            if (local_64 != (uint *)0x0) {
              if (uVar9 == 0 || 0x60 < uVar9) {
                uVar5 = 0;
              }
              else {
                uVar5 = local_64[uVar11 >> 5] & 1 << (uVar11 & 0x1f);
              }
              if (uVar5 != 0) {
                iVar2 = 3;
              }
            }
          }
          else {
            if (uVar9 == 0 || 0x60 < uVar9) {
              uVar5 = 0;
            }
            else {
              uVar5 = local_74[uVar11 >> 5] & 1 << (uVar11 & 0x1f);
            }
            if (uVar5 == 0) goto LAB_8019baa4;
            iVar2 = 1;
          }
LAB_8019bb64:
          if (iVar2 != 0) {
            if ((param_3 == 0) && (iVar4 = FUN_80154ecc(&DAT_8098fc40,uVar9), iVar4 == 0)) {
              FUN_80174434(param_1,0x555,uVar9);
              param_3 = 0;
              goto LAB_8019be74;
            }
            local_158 = local_2d0[0];
            local_154 = uVar9;
            iVar2 = FUN_80173248(param_3,local_258,&DAT_806831c0,s_IGMP_PORT_807468dc,
                                 s_IPMCAST__s_80747e3c,&local_158,2,iVar2);
            if (iVar2 != 0) {
              FUN_8016ebf0(param_1,iVar2,0);
              goto LAB_8019be74;
            }
            *(uint *)(&DAT_80992600 + local_208[0] * 4) = uVar9;
            local_208[0] = local_208[0] + 1;
          }
          uVar9 = uVar9 + 1;
          uVar11 = uVar11 + 1;
        } while ((int)uVar9 < 0x61);
      }
      iVar2 = FUN_80173f48(param_1,param_3,local_258);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 0x1878) < local_44) {
          FUN_8016ebf0(param_1,iVar2,*(undefined4 *)(*(int *)(param_1 + 0x1878) * 4 + -0x7f66da04));
        }
        else {
          FUN_805f2cf0(auStack_150,s_Port__s_80774570,
                       &DAT_8098ecfa + *(int *)(*(int *)(param_1 + 0x1878) * 4 + -0x7f66da04) * 6);
          FUN_8016ec44(param_1,iVar2,auStack_150);
        }
        if (iVar16 == 0) {
          FUN_80172e60(param_1,param_3,&DAT_8068373c,local_2d0,1);
          return 2;
        }
        return 2;
      }
      if (((local_7c == 0 & local_84) != 0) && (iVar16 != 2)) {
        FUN_805f2cf0(auStack_140,s__vlan__ld__80774578,local_2d0[0]);
        iVar2 = FUN_8016b798(param_1,&PTR_LAB_8076ec0c,auStack_140,local_2d0,1);
        if (iVar2 == 0) {
          return 1;
        }
        puVar8 = local_ec;
        goto LAB_8019be24;
      }
      if ((iVar16 == 2 & local_84) != 0) {
        iVar16 = FUN_8016b9e4(param_1,*(undefined4 *)(local_ec[1] + 0x14),local_2d0,1);
        return (uint)(iVar16 == 0);
      }
      if (local_3c == 0) {
        return 0;
      }
      FUN_805f2cf0(auStack_108,&DAT_80774584,local_2d0[3]);
      FUN_801362e8(&DAT_80746770,s_JUMBO__s_80747818,auStack_108,local_34);
      if (param_3 != 0) {
        return 0;
      }
      if (local_34 != 1) {
        FUN_800ae994(local_2d0[3] & 0xffff);
        return 0;
      }
      iVar16 = FUN_800ae848(local_2d0[3] & 0xffff);
      if (iVar16 != 0) {
        return 0;
      }
      FUN_801362e8(&DAT_80746770,s_JUMBO__s_80747818,auStack_108,2);
      iVar2 = 0x580;
    }
  }
  else {
    iVar2 = 0x57d;
  }
  puVar8 = (uint *)0x0;
LAB_8019be24:
  FUN_8016ebf0(param_1,iVar2,puVar8);
  return 2;
}


/* 0x8019bee8 */

undefined4 FUN_8019bee8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  undefined1 auStack_38 [32];
  undefined4 local_18 [2];

  uVar6 = 0;
  puVar5 = local_58;
  do {
    *puVar5 = 0;
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  local_18[0] = 0;
  FUN_801727c4(local_18,1,auStack_38);
  while (iVar2 = FUN_801370e8(&DAT_80746770,auStack_38), iVar2 != 0) {
    FUN_80172868(auStack_38,1,local_18);
    iVar2 = FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,auStack_38,local_68);
    if (iVar2 != 0) {
      uVar6 = 0;
      puVar5 = local_58;
      puVar7 = local_68;
      do {
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar6 = uVar6 + 1;
        *puVar5 = *puVar5 | uVar4;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
    }
  }
  uVar6 = 0;
  puVar7 = local_48;
  puVar5 = *(uint **)(param_1 + 0x1e8);
  do {
    uVar4 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar6 = uVar6 + 1;
    *puVar7 = uVar4;
    puVar7 = puVar7 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar5 = local_58;
  do {
    uVar6 = uVar6 + 1;
    *puVar5 = ~*puVar5;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar5 = local_48;
  puVar7 = local_58;
  do {
    uVar4 = *puVar7;
    puVar7 = puVar7 + 1;
    uVar6 = uVar6 + 1;
    *puVar5 = *puVar5 & uVar4;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar5 = local_48;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar5 != 0) {
      bVar1 = true;
      goto LAB_8019c054;
    }
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  bVar1 = false;
LAB_8019c054:
  if (bVar1) {
    FUN_8016dfc0(0x80992cd0,0x3c0,local_48);
    FUN_8016ec44(param_1,0x588,0x80992cd0);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8019c0b0 */

int * FUN_8019c0b0(uint *param_1,int *param_2)

{
  ushort *puVar1;

  while( true ) {
    if (param_2 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((((*param_2 == 1) && (puVar1 = *(ushort **)param_2[2], *param_1 == (uint)*puVar1)) &&
        (param_1[1] == (uint)puVar1[1])) && (param_1[2] == (uint)puVar1[2])) break;
    param_2 = (int *)param_2[7];
  }
  return param_2;
}


/* 0x8019c13c */

int FUN_8019c13c(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                int *param_6)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_res0 [4];
  undefined1 auStack_88 [80];
  uint local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  int local_28 [2];

  local_res0[0] = param_1;
  iVar2 = FUN_80173248(param_5,local_res0,&DAT_8068e374,&DAT_80746778,s_ADDR_LIMIT__s_80747ee0,
                       param_2,param_3,1);
  if (iVar2 == 0) {
    *param_6 = *param_6 + 1;
    FUN_805f2cf0(auStack_88,s__ld__d__d__d_80774588,param_4,0,0,0);
    while( true ) {
      iVar3 = FUN_801370e8(s_CCT_ADDR_8074678c,auStack_88);
      if (iVar3 == 0) break;
      FUN_805f3c44(auStack_88,s__ld__ld__ld__ld_80774598,local_28,&local_38,auStack_34,auStack_30);
      iVar3 = 0;
      if (local_28[0] == param_4) {
        iVar2 = param_2;
        puVar4 = auStack_88;
        do {
          *(int *)(iVar2 + 8) = *(int *)(puVar4 + 0x50) >> 8;
          puVar1 = (uint *)(puVar4 + 0x50);
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 4;
          *(uint *)(iVar2 + 0xc) = *puVar1 & 0xff;
          iVar2 = iVar2 + 8;
        } while (iVar3 < 3);
        iVar2 = FUN_80173248(param_5,local_res0,&DAT_8068d6a8,s_CCT_ADDR_8074678c,
                             s_ROW_STATUS__s_807470f0,param_2,param_3 + 6,6);
        if (iVar2 != 0) {
          return iVar2;
        }
        *param_6 = *param_6 + 1;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8019c2f8 */

undefined4 FUN_8019c2f8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  byte bVar10;
  undefined2 *puVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint local_1e0;
  uint local_1dc;
  uint local_1c0 [4];
  undefined4 local_1b0 [2];
  uint local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0 [6];
  int local_188;
  int local_184;
  undefined1 local_180;
  undefined1 auStack_17f [15];
  undefined1 auStack_170 [4];
  uint local_16c;
  int local_164;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [4];
  undefined1 auStack_150 [8];
  uint local_148;
  int local_144;
  undefined4 local_140;
  int local_13c;
  undefined1 auStack_138 [16];
  int local_128;
  int local_124 [2];
  undefined *local_11c;
  undefined1 local_118 [4];
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [40];
  undefined1 auStack_e0 [12];
  int local_d4;
  uint *local_cc;
  int local_c4;
  int local_bc;
  int *local_b4;
  byte local_a9;
  int local_a4;
  int local_9c;
  int local_94;
  int *local_8c;
  int *local_84;
  int *local_7c;
  int *local_74;
  int *local_6c;
  int *local_64;
  undefined1 *local_5c;
  uint local_54;
  uint local_4c;
  int *local_44;
  undefined1 *local_3c;
  uint *local_34;
  int *local_2c;

  iVar17 = -1;
  local_a4 = -1;
  local_bc = 0;
  local_b4 = (int *)0x0;
  local_a9 = 0;
  local_9c = -1;
  local_94 = -1;
  local_8c = (int *)0x0;
  local_84 = (int *)0x0;
  local_7c = (int *)0x0;
  local_74 = (int *)0x0;
  local_6c = (int *)0x0;
  if (param_2 == 0) {
    uVar2 = 3;
  }
  else {
    iVar12 = *(int *)(param_2 + 0x1c);
    puVar5 = local_1c0;
    local_cc = (uint *)(iVar12 + 8);
    local_d4 = param_1;
    FUN_805e4eb0(puVar5,local_cc,0xc);
    uVar8 = 0;
    if (*(int *)(local_d4 + 0x1860) == 1) {
      puVar7 = *(uint **)(local_d4 + 0x1e8);
      do {
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar8 = uVar8 + 1;
        *puVar5 = *puVar5 ^ uVar4;
        puVar5 = puVar5 + 1;
      } while (uVar8 < 3);
    }
    else {
      puVar7 = &DAT_8073578c;
      do {
        uVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar8 = uVar8 + 1;
        *puVar5 = *puVar5 ^ uVar4;
        puVar5 = puVar5 + 1;
      } while (uVar8 < 3);
    }
    uVar8 = 0;
    puVar7 = local_1c0;
    puVar5 = local_cc;
    do {
      uVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar8 = uVar8 + 1;
      *puVar7 = *puVar7 & uVar4;
      puVar7 = puVar7 + 1;
    } while (uVar8 < 3);
    uVar8 = 0;
    puVar5 = local_1c0;
    do {
      uVar8 = uVar8 + 1;
      if (*puVar5 != 0) {
        bVar1 = true;
        goto LAB_8019c468;
      }
      puVar5 = puVar5 + 1;
    } while (uVar8 < 3);
    bVar1 = false;
LAB_8019c468:
    if (bVar1) {
      FUN_8017479c(local_1b0,0x24);
      local_1b0[0] = 0xb;
      local_1a8 = local_1c0[0];
      local_1a4 = local_1c0[1];
      local_1a0[0] = local_1c0[2];
      FUN_8016ebf0(local_d4,0x593,local_1b0);
      uVar2 = 2;
    }
    else {
      local_64 = (int *)FUN_805f84d4(0x1bc0);
      if (local_64 == (int *)0x0) {
        FUN_8016ebf0(local_d4,0x611,0);
        uVar2 = 2;
      }
      else {
        FUN_805e5050(local_64,0,0x1bc0);
        piVar13 = *(int **)(iVar12 + 0x1c);
        while (piVar13 != (int *)0x0) {
          piVar14 = piVar13;
          switch(*(undefined4 *)(piVar13[1] + 4)) {
          case 0x12d:
            piVar14 = (int *)piVar13[7];
            iVar17 = piVar14[2];
            local_74 = piVar13;
            break;
          case 0x12e:
            piVar14 = (int *)piVar13[7];
            local_a4 = piVar14[2];
            local_6c = piVar13;
            break;
          case 0x12f:
            if ((piVar13[6] & 2U) != 0) {
              local_bc = 1;
            }
            local_b4 = (int *)piVar13[7];
            local_7c = piVar13;
            if (*local_b4 == 1) {
              iVar12 = local_b4[7];
              local_a9 = 1;
              piVar14 = local_b4;
              while ((iVar12 != 0 && (*(int *)piVar14[7] == 1))) {
                if (0x20 < local_a9) {
                  iVar12 = 0x641;
                  piVar13 = (int *)0x0;
                  local_a9 = local_a9 + 1;
                  goto LAB_8019d384;
                }
                piVar14 = (int *)piVar14[7];
                iVar12 = piVar14[7];
                local_a9 = local_a9 + 1;
              }
            }
            break;
          case 0x130:
            local_9c = ((int *)piVar13[7])[2];
            piVar14 = (int *)piVar13[7];
            local_8c = piVar13;
            break;
          case 0x131:
            local_94 = 2;
            local_84 = piVar13;
          }
          piVar13 = (int *)piVar14[7];
        }
        piVar13 = (int *)FUN_80174d10(param_2,300);
        if ((piVar13 != (int *)0x0) && ((piVar13[6] & 2U) != 0)) {
          iVar17 = 1;
          if (local_74 == (int *)0x0) {
            local_74 = piVar13;
          }
          local_9c = 1;
        }
        local_54 = (uint)local_a9;
        iVar18 = 0;
        local_5c = &local_180;
        local_4c = (uint)(local_54 != 0);
        local_34 = &local_1e0;
        piVar14 = local_64;
        do {
          uVar8 = 0;
          if (local_cc == (uint *)0x0) {
            bVar1 = false;
          }
          else {
            puVar5 = local_cc;
            do {
              uVar8 = uVar8 + 1;
              if (*puVar5 != 0) {
                bVar1 = true;
                goto LAB_8019c69c;
              }
              puVar5 = puVar5 + 1;
            } while (uVar8 < 3);
            bVar1 = false;
          }
LAB_8019c69c:
          iVar12 = 0;
          if (!bVar1) {
            FUN_805f84f8(local_64);
            return 0;
          }
          local_188 = -1;
          local_184 = -1;
          local_144 = -1;
          local_140 = FUN_80172fdc(param_3);
          iVar15 = 0;
          if (local_cc != (uint *)0x0) {
            uVar8 = 0;
            puVar5 = local_cc;
            do {
              if (*puVar5 != 0) {
                iVar3 = FUN_800eed0c(*puVar5);
                uVar8 = uVar8 * 0x20 + iVar3 + 1;
                if (uVar8 < 0x61) goto LAB_8019c728;
                break;
              }
              uVar8 = uVar8 + 1;
              puVar5 = puVar5 + 1;
            } while (uVar8 < 3);
          }
          uVar8 = 0xffffffff;
LAB_8019c728:
          if (uVar8 != 0 && uVar8 < 0x61) {
            local_cc[uVar8 - 1 >> 5] = local_cc[uVar8 - 1 >> 5] & ~(1 << (uVar8 - 1 & 0x1f));
          }
          if (param_3 == 0) {
            local_c4 = 2;
            local_1e0 = 1;
            local_1dc = uVar8;
          }
          else {
            local_c4 = 1;
            local_1e0 = uVar8;
          }
          if (iVar17 == -1) {
            FUN_805f2cf0(local_1b0,&DAT_807745a8,uVar8);
            iVar3 = FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,local_1b0,&local_188);
            if (iVar3 == 0) {
              local_188 = 1;
            }
          }
          if (local_a4 == -1) {
            FUN_805f2cf0(local_1a0,&DAT_807745ac,uVar8);
            iVar3 = FUN_80135840(&DAT_80746778,s_ADDR_LIMIT__s_80747ee0,local_1a0,&local_184);
            if (iVar3 == 0) {
              local_184 = 1;
            }
          }
          local_180 = DAT_807745b0;
          FUN_805e5050(auStack_17f,0,0x27);
          while( true ) {
            iVar3 = FUN_801370e8(s_CCT_ADDR_8074678c,local_5c);
            if (iVar3 == 0) break;
            FUN_805f3c44(local_5c,s__ld__ld__ld__ld_807745b4,&local_148,auStack_158,auStack_154,
                         auStack_150);
            if (local_148 == uVar8) {
              iVar3 = FUN_8019c0b0(auStack_158,local_b4);
              if (iVar3 == 0) {
                iVar12 = iVar12 + 1;
                iVar15 = iVar15 + 1;
              }
            }
            else {
              iVar15 = iVar15 + 1;
            }
          }
          if (local_9c == -1) {
            FUN_805f2cf0(local_5c,&DAT_807745c4,uVar8);
            iVar3 = FUN_80135840(&DAT_80746778,s_ALARM__s_80747f00,local_5c,&local_144);
            if (iVar3 == 0) {
              local_144 = 1;
            }
          }
          if ((iVar17 == 1) && ((local_9c == 3 || (local_144 == 3)))) {
            FUN_801740c8(param_3,&local_140);
            iVar12 = 0x65a;
            piVar13 = (int *)0x0;
            goto LAB_8019d378;
          }
          switch(iVar17) {
          case 2:
          case 3:
          case 4:
          case 6:
            FUN_805f2cf0(auStack_170,&DAT_807745c8,uVar8);
            iVar3 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_170,&local_13c);
            if (iVar3 == 0) {
              uVar2 = 0x52b;
            }
            else {
              if (local_13c != 1) break;
              uVar2 = 0x686;
            }
LAB_8019d2a8:
            FUN_8016ec44(local_d4,uVar2,&DAT_8098ecfa + uVar8 * 6);
            goto LAB_8019d38c;
          }
          FUN_805e5050(auStack_170,0,0x20);
          if (iVar17 == -1) {
            local_164 = local_188;
          }
          else {
            local_164 = iVar17;
          }
          local_16c = uVar8;
          iVar3 = FUN_802e2c50(0,auStack_170);
          if (iVar3 == 0) {
            FUN_801740c8(param_3,&local_140);
            uVar2 = 0x6ac;
            goto LAB_8019d2a8;
          }
          if ((iVar17 != 1) || (local_9c == 2)) {
            FUN_805f2cf0(auStack_138,&DAT_807745cc,uVar8);
            FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_138,&local_128);
            if (local_128 == 1) goto LAB_8019ca98;
            pcVar9 = (char *)(uVar8 * 6 + -0x7f671300);
            if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
              pcVar9 = &DAT_807745d0;
            }
            iVar3 = FUN_8018fb90(local_d4,param_3,uVar8);
            if (iVar3 == 0) {
              FUN_8016ebf0(local_d4,0x699,0);
              goto LAB_8019ca98;
            }
            FUN_801740c8(param_3,&local_140);
            uVar2 = 0x66b;
LAB_8019d2e0:
            FUN_8016ec44(local_d4,uVar2,pcVar9);
            goto LAB_8019d38c;
          }
LAB_8019ca98:
          if ((local_9c == 3) && (local_188 == 1)) {
            FUN_801740c8(param_3,&local_140);
            iVar12 = 0x65b;
            piVar13 = (int *)local_8c[7];
            goto LAB_8019d378;
          }
          if (local_a4 != -1 || local_4c != 0) {
            bVar1 = false;
            if ((iVar17 == 2 || iVar17 == 4) ||
               ((local_188 == 2 || local_188 == 4 && (iVar17 == -1)))) {
              bVar1 = true;
            }
            if ((local_54 == 0) && ((iVar17 == 6 || (local_188 == 6 && iVar17 == -1)))) {
              bVar1 = true;
            }
            if (bVar1) goto LAB_8019cbbc;
            FUN_801740c8(param_3,&local_140);
            iVar12 = 0x65b;
            if ((local_54 == 0) || ((iVar17 != 6 && (local_188 != 6 || iVar17 != -1)))) {
              if (local_a4 == -1) {
                if (local_54 != 0) goto LAB_8019d2fc;
                iVar12 = 3;
                piVar13 = (int *)0x0;
              }
              else {
                piVar13 = local_6c;
              }
            }
            else {
LAB_8019d2fc:
              piVar13 = local_7c;
            }
LAB_8019d378:
            goto LAB_8019d384;
          }
LAB_8019cbbc:
          if (((iVar17 != 6 && iVar17 != 1) && (iVar17 != -1)) || (local_188 != 6 && iVar17 == -1))
          {
            iVar3 = local_a4;
            if (local_6c == (int *)0x0) {
              iVar3 = local_184;
            }
            if (8 < iVar3) {
              FUN_801740c8(param_3,&local_140);
              if (local_6c != (int *)0x0) {
                iVar12 = 0x65b;
                piVar13 = local_6c;
                goto LAB_8019d378;
              }
              FUN_80174434(local_d4,0x65e,iVar3);
              goto LAB_8019d38c;
            }
          }
          if (local_b4 != (int *)0x0 && local_bc == 0) {
            if (8 < (int)(local_54 + iVar12)) {
              FUN_801740c8(param_3,&local_140);
              pcVar9 = &DAT_8098ecfa + uVar8 * 6;
              if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
                pcVar9 = &DAT_807745d4;
              }
              uVar2 = 0x65c;
              goto LAB_8019d2e0;
            }
            if (0x180 < (int)(local_54 + iVar15)) {
              FUN_801740c8(param_3,&local_140);
              iVar12 = 0x65d;
              piVar13 = (int *)0x0;
              goto LAB_8019d384;
            }
          }
          if ((local_b4 != (int *)0x0 || local_6c != (int *)0x0) && (local_bc == 0)) {
            iVar15 = local_184;
            if (local_6c != (int *)0x0) {
              iVar15 = local_a4;
            }
            if (iVar15 < (int)(local_54 + iVar12)) {
              pcVar9 = &DAT_8098ecfa + uVar8 * 6;
              if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
                pcVar9 = &DAT_807745d8;
              }
              FUN_8016ec44(local_d4,0x6a2,pcVar9);
            }
          }
          piVar13 = local_74;
          if (iVar17 != -1) {
            if ((iVar17 == 1 || iVar17 == 5) || (iVar17 == 6)) {
              local_124[0] = 0;
              iVar12 = FUN_8019c13c(local_140,&local_1e0,local_c4,uVar8,param_3,local_124);
              if (iVar12 != 0) goto LAB_8019d378;
              if (0 < local_124[0]) {
                piVar6 = local_64 + iVar18;
                do {
                  *piVar6 = (int)piVar13;
                  piVar6 = piVar6 + 1;
                  piVar14 = piVar14 + 1;
                  iVar18 = iVar18 + 1;
                  local_124[0] = local_124[0] + -1;
                } while (0 < local_124[0]);
              }
            }
            iVar12 = FUN_80173248(param_3,&local_140,&DAT_8068e654,&DAT_80746778,
                                  s_LEARN_MODE__s_80747ed0,local_34,local_c4,iVar17);
            if (iVar12 != 0) goto LAB_8019d378;
            *piVar14 = (int)piVar13;
            piVar14 = piVar14 + 1;
            iVar18 = iVar18 + 1;
          }
          piVar13 = local_8c;
          if (local_9c != -1) {
            iVar12 = FUN_80173248(param_3,&local_140,&DAT_8068e374,&DAT_80746778,s_ALARM__s_80747f00
                                  ,local_34,local_c4,local_9c);
            if (iVar12 != 0) goto LAB_8019d378;
            *piVar14 = (int)piVar13;
            piVar14 = piVar14 + 1;
            iVar18 = iVar18 + 1;
          }
          piVar13 = local_84;
          if (local_94 != -1 && param_3 == 0) {
            local_124[1] = 0xe;
            local_11c = &DAT_8066b0f8;
            iVar12 = FUN_8017301c(param_3,&local_140,local_124 + 1,&DAT_807745dc,&DAT_807745e0,
                                  local_34,local_c4,local_94);
            if (iVar12 != 0) goto LAB_8019d378;
            *piVar14 = (int)piVar13;
            piVar14 = piVar14 + 1;
            iVar18 = iVar18 + 1;
          }
          piVar13 = local_6c;
          if (local_a4 != -1) {
            iVar12 = FUN_80173248(param_3,&local_140,&DAT_8068e374,&DAT_80746778,
                                  s_ADDR_LIMIT__s_80747ee0,local_34,local_c4,local_a4);
            if (iVar12 != 0) goto LAB_8019d378;
            *piVar14 = (int)piVar13;
            piVar14 = piVar14 + 1;
            iVar18 = iVar18 + 1;
          }
          if (local_54 != 0) {
            local_44 = local_b4;
            local_3c = auStack_108;
            local_2c = local_64 + iVar18;
            bVar16 = local_a9;
            do {
              piVar13 = local_44;
              bVar16 = bVar16 - 1;
              puVar11 = *(undefined2 **)local_44[2];
              FUN_805f2cf0(local_3c,s__ld__d__d__d_807745e4,uVar8,*puVar11,puVar11[1],puVar11[2]);
              if (local_bc == 0) {
                bVar10 = 0;
                if (param_3 == 0) {
                  uVar4 = 0;
                  do {
                    bVar10 = bVar10 + 1;
                    local_34[uVar4 + 2] = (uint)*(byte *)((int)puVar11 + uVar4);
                    uVar4 = (uint)bVar10;
                  } while (bVar10 < 6);
                }
                else {
                  uVar4 = 0;
                  do {
                    bVar10 = bVar10 + 1;
                    local_34[uVar4 + 1] = (uint)(ushort)puVar11[uVar4];
                    uVar4 = (uint)bVar10;
                  } while (bVar10 < 3);
                }
                iVar12 = FUN_80135704(s_CCT_ADDR_8074678c,auStack_108);
                if (iVar12 == 0) {
                  iVar12 = local_c4 + (uint)bVar10;
                  uVar2 = 4;
                  goto LAB_8019d1d8;
                }
              }
              else {
                iVar12 = FUN_80135704(s_CCT_ADDR_8074678c,local_3c);
                if (iVar12 == 0) {
                  iVar12 = 0x556;
                  FUN_801740c8(param_3,&local_140,auStack_e0);
                  goto LAB_8019d378;
                }
                FUN_805f3c44(local_3c,s__ld__ld__ld__ld_807745f4,auStack_e0,local_118,auStack_114,
                             auStack_110);
                bVar10 = 0;
                do {
                  uVar4 = (uint)bVar10;
                  local_34[uVar4 * 2 + 2] = (int)local_34[uVar4 + 0x32] >> 8;
                  bVar10 = bVar10 + 1;
                  local_34[uVar4 * 2 + 3] = local_34[uVar4 + 0x32] & 0xff;
                } while (bVar10 < 3);
                iVar12 = local_c4 + 6;
                uVar2 = 6;
LAB_8019d1d8:
                iVar12 = FUN_80173248(param_3,&local_140,&DAT_8068d6a8,s_CCT_ADDR_8074678c,
                                      s_ROW_STATUS__s_807470f0,local_34,iVar12,uVar2);
                if (iVar12 != 0) goto LAB_8019d378;
              }
              piVar14 = piVar14 + 1;
              iVar18 = iVar18 + 1;
              *local_2c = (int)piVar13;
              local_2c = local_2c + 1;
              local_44 = (int *)local_44[7];
            } while (bVar16 != 0);
          }
          iVar12 = FUN_80173f48(local_d4,param_3,&local_140);
        } while (iVar12 == 0);
        if (*(int *)(local_d4 + 0x1878) == 0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13 = (int *)local_64[*(int *)(local_d4 + 0x1878) + -1];
        }
LAB_8019d384:
        FUN_8016ebf0(local_d4,iVar12,piVar13);
LAB_8019d38c:
        FUN_805f84f8(local_64);
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}


/* 0x8019d3d0 */

uint FUN_8019d3d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint local_10 [2];

  iVar1 = FUN_80174d10(param_3,param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_80135840(&DAT_807468ac,param_2,0,local_10);
    if (iVar1 == 0) {
      local_10[0] = 0;
    }
    else {
      local_10[0] = local_10[0] / 100;
    }
  }
  else {
    local_10[0] = *(uint *)(*(int *)(iVar1 + 0x1c) + 8);
  }
  return local_10[0];
}


/* 0x8019d45c */

undefined4 FUN_8019d45c(uint param_1)

{
  int iVar1;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [8];

  FUN_805f2cf0(auStack_30,&DAT_80774604,param_1);
  iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,auStack_30,0);
  if (iVar1 == 0) {
    return 0x52a;
  }
  iVar1 = FUN_801d9670();
  param_1 = param_1 & 0xffff;
  if (iVar1 != 0) {
    iVar1 = FUN_800d8c00(param_1,auStack_18);
    if (iVar1 == 0) {
      return 0;
    }
    if (DAT_8079789b == '\0') {
      FUN_801cc760(param_1,auStack_18,0);
      return 0;
    }
    FUN_801d9340(param_1,auStack_18,0);
  }
  return 0;
}


/* 0x8019d51c */

/* WARNING: Removing unreachable block (ram,0x8019ea54) */

undefined4 FUN_8019d51c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_1c0 [2];
  undefined4 local_1b8;
  undefined *local_1b4;
  undefined4 local_1b0 [2];
  undefined4 local_1a8;
  undefined *local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined *local_194;
  uint local_190;
  undefined *local_18c;
  uint local_188;
  undefined *local_184;
  uint local_178 [2];
  undefined4 local_170;
  undefined *local_16c;
  int local_160 [2];
  undefined4 local_158;
  undefined *local_154;
  undefined4 local_150;
  undefined *local_14c;
  undefined4 local_148;
  undefined *local_144;
  undefined4 local_140;
  undefined *local_13c;
  undefined4 local_138;
  undefined *local_134;
  undefined4 local_130;
  undefined *local_12c;
  undefined4 local_128;
  undefined1 local_124 [4];
  uint local_120 [4];
  uint local_110 [2];
  undefined4 local_108;
  undefined *local_104;
  undefined4 local_100;
  undefined *local_fc;
  undefined4 local_f8;
  undefined *local_f4;
  undefined4 local_f0;
  undefined *local_ec;
  undefined4 local_e8;
  undefined *local_e4;
  undefined4 local_e0;
  undefined *local_dc;
  undefined4 local_d8;
  undefined *local_d4;
  undefined4 local_d0;
  undefined *local_cc;
  undefined4 auStack_c0 [4];
  undefined4 local_b0;
  undefined *local_ac;
  uint local_a4;
  int local_9c;
  uint local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  undefined4 *local_2c;

  iVar9 = 0;
  iVar1 = FUN_8019d3d0(0x9a,s_LISTEN__s_807476d0,param_2);
  local_a4 = FUN_8019d3d0(0x9c,s_MAXV__s_8074786c,param_2);
  iVar2 = FUN_8019d3d0(0x9b,s_T3__s_80747864,param_2);
  local_9c = 0;
  local_94 = 0;
  local_19c = 0;
  local_1c0[0] = 0;
  iVar3 = FUN_80174d10(param_2,0xc0);
  if (iVar3 != 0) {
    uVar4 = FUN_8019f89c(param_1,param_2,param_3);
    return uVar4;
  }
  iVar3 = FUN_80174d10(param_2,0xb7);
  if (iVar3 != 0) {
    uVar4 = FUN_8019ebfc(param_1,param_2,param_3);
    return uVar4;
  }
  iVar3 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,&DAT_80774608,local_1c0);
  if (iVar3 == 0) {
    local_1c0[0] = 2;
  }
  local_1b0[0] = FUN_80172fdc(param_3);
  if (*(int *)(param_2 + 0x1c) == 0) {
    if (DAT_8079789b - 2 < 2) {
      local_1b8 = 0x10;
      local_1b4 = &DAT_8066fe68;
      uVar4 = 1;
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        uVar4 = 2;
      }
      puVar8 = &local_1b8;
      puVar12 = (undefined4 *)0x0;
      uVar13 = 0;
    }
    else {
      local_1a8 = 0x12;
      local_1a4 = &DAT_8066e024;
      uVar4 = 1;
      local_1a0 = 1;
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        uVar4 = 2;
      }
      puVar8 = &local_1a8;
      puVar12 = &local_1a0;
      uVar13 = 1;
    }
    iVar9 = FUN_8017301c(param_3,local_1b0,puVar8,&DAT_807468ac,s_INIT__s_8074764c,puVar12,uVar13,
                         uVar4);
    if (iVar9 == 0) goto LAB_8019ea18;
LAB_8019dff4:
    FUN_8016ebf0(param_1,iVar9,param_2);
    goto LAB_8019ebbc;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x1c);
  iVar3 = FUN_80174d10(uVar4,0xa8);
  if (iVar3 == 0) {
    iVar3 = FUN_80174d10(uVar4,0xb1);
  }
  if (iVar3 != 0) {
    local_1a8 = 0x10;
    local_1a4 = &DAT_8066fda8;
    param_2 = *(int *)(iVar3 + 0x1c);
    if (*(int *)(*(int *)(param_2 + 4) + 4) == 0xb1) {
      pcVar5 = s_MSTP_FORCE_VER__s_807479a8;
    }
    else {
      pcVar5 = s_FORCE_VER__s_807478c4;
    }
    iVar9 = FUN_8017301c(param_3,local_1b0,&local_1a8,&DAT_807468ac,pcVar5,0,0,
                         *(undefined4 *)(param_2 + 8));
    if (iVar9 != 0) goto LAB_8019dff4;
  }
  iVar3 = FUN_80174d10(uVar4,0x9a);
  if (iVar3 == 0) {
LAB_8019d870:
    iVar3 = FUN_80174d10(uVar4,0x9b);
    if (iVar3 == 0) {
LAB_8019d910:
      iVar3 = FUN_80174d10(uVar4,0xac);
      if (iVar3 != 0) {
        local_198 = 0x10;
        local_194 = &DAT_8066e454;
        if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
          param_2 = *(int *)(iVar3 + 0x1c);
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_198,&DAT_807468ac,
                               s_STP_BPDU_PROTECTION_TIMEOUT__s_807478a4,0,0,
                               *(undefined4 *)(param_2 + 8));
          if (iVar9 != 0) goto LAB_8019dff4;
        }
      }
      iVar3 = FUN_80174d10(uVar4,0x9c);
      if (iVar3 == 0) {
LAB_8019db34:
        iVar1 = FUN_80174d10(uVar4,0x9d);
        if (iVar1 != 0) {
          local_170 = 0x12;
          local_16c = &DAT_8066e06c;
          param_2 = *(int *)(iVar1 + 0x1c);
          local_19c = 1;
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_170,&DAT_807468ac,s_STP_PRIORITY__s_8074787c
                               ,&local_19c,1,*(undefined4 *)(param_2 + 8));
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        iVar1 = FUN_80174d10(uVar4,0xa6);
        if (iVar1 != 0) {
          local_190 = 0x12;
          local_18c = &DAT_8066e06c;
          param_2 = *(int *)(iVar1 + 0x1c);
          local_19c = 1;
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_190,&DAT_807468ac,s_STP_PRIORITY__s_8074787c
                               ,&local_19c,1,*(int *)(param_2 + 8) << 0xc);
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        param_2 = FUN_80174d10(uVar4,0xad);
        if (param_2 != 0) {
          local_188 = 0xf;
          local_184 = &DAT_80672188;
          puVar10 = &DAT_80774618;
          if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
            param_2 = *(int *)(param_2 + 0x1c);
            puVar10 = *(undefined **)(param_2 + 0x14);
            uVar6 = FUN_805e5490(puVar10);
            if (0x20 < uVar6) {
              FUN_8017463c(param_1,0x5f0,puVar10,0x20);
              goto LAB_8019ebbc;
            }
          }
          uVar13 = FUN_805e5490(puVar10);
          iVar9 = FUN_80173328(param_3,local_1b0,&local_188,&DAT_807468ac,
                               s_MSTP_REG_NAME___s__80747970,0,0,puVar10,uVar13);
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        iVar1 = FUN_80174d10(uVar4,0xaf);
        if (iVar1 != 0) {
          local_158 = 0xf;
          local_154 = &DAT_806721c4;
          param_2 = *(int *)(iVar1 + 0x1c);
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_158,&DAT_807468ac,s_MSTP_REG_REV__s_80747984
                               ,0,0,*(undefined4 *)(param_2 + 8));
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        iVar1 = FUN_80174d10(uVar4,0xb0);
        if (iVar1 != 0) {
          local_150 = 0xf;
          local_14c = &DAT_8067223c;
          param_2 = *(int *)(iVar1 + 0x1c);
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_150,&DAT_807468ac,
                               s_MSTP_MAX_HOPS__s_80747994,0,0,*(undefined4 *)(param_2 + 8));
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        param_2 = FUN_80174d10(uVar4,0xc3);
        if (param_2 != 0) {
          local_148 = 0xf;
          local_144 = &DAT_8067291c;
          uVar13 = 1;
          if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
            uVar13 = 2;
          }
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_148,&DAT_807468ac,
                               s_MSTP_DFLT_PATHCOST__s_807479bc,0,0,uVar13);
          if (iVar9 != 0) goto LAB_8019dff4;
        }
        param_2 = FUN_80174d10(uVar4,0xc4);
        if (param_2 != 0) {
          local_140 = 0xf;
          local_13c = &DAT_8067291c;
          local_138 = 0x10;
          local_134 = &DAT_8066fda8;
          uVar13 = 1;
          uVar11 = 0;
          if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
            uVar13 = 2;
            uVar11 = 3;
          }
          iVar9 = FUN_8017301c(param_3,local_1b0,&local_140,&DAT_807468ac,
                               s_MSTP_DFLT_PATHCOST__s_807479bc,0,0,uVar13);
          if ((iVar9 != 0) ||
             (iVar9 = FUN_8017301c(param_3,local_1b0,&local_138,&DAT_807468ac,
                                   s_MSTP_FORCE_VER__s_807479a8,0,0,uVar11), iVar9 != 0))
          goto LAB_8019dff4;
        }
        param_2 = FUN_80174d10(uVar4,0x9e);
        iVar1 = iVar9;
        if (param_2 != 0) {
          local_130 = 0x10;
          local_124[0] = 0;
          local_128 = 0;
          local_12c = &DAT_8066e414;
          if (*(int *)(param_2 + 0x1c) != 0) {
            local_124[0] = (undefined1)(0x80 >> (*(uint *)(*(int *)(param_2 + 0x1c) + 8) & 0x1f));
            if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
              local_124[0] = 0;
            }
            if (param_3 == 0) {
              iVar9 = FUN_80173328(0,local_1b0,&local_130,&DAT_807468ac,s_STP_TRAP__s_80747964,
                                   &local_128,1,local_124,1);
            }
            else if ((param_3 == 1) &&
                    (iVar1 = FUN_801362e8(&DAT_807468ac,s_STP_TRAP__s_80747964,&DAT_8077461c,
                                          local_124[0]), iVar1 == 0)) {
              iVar9 = 0x52a;
            }
            iVar1 = 0;
            if (iVar9 != 0) goto LAB_8019dff4;
          }
        }
        iVar2 = FUN_80174d10(uVar4,0x92);
        if (iVar2 == 0) {
          iVar2 = FUN_80174d10(uVar4,0x9f);
        }
        if (iVar2 != 0) {
          FUN_805e4eb0(local_120,iVar2 + 8,0xc);
          uVar4 = *(undefined4 *)(iVar2 + 0x1c);
          local_84 = FUN_80174d10(uVar4,0xaa);
          local_8c = FUN_80174d10(uVar4,0xa9);
          if (DAT_8079789b == 2) {
            local_9c = FUN_801da8c4();
          }
          else if (DAT_8079789b == 3) {
            local_9c = FUN_802091cc();
          }
          else {
            local_9c = 0;
          }
          local_7c = FUN_80174d10(uVar4,0xa0);
          local_74 = FUN_80174d10(uVar4,0xa1);
          if (param_3 == 1) {
            local_6c = 0;
          }
          else {
            local_6c = FUN_80174d10(uVar4,0xa2);
          }
          local_64 = FUN_80174d10(uVar4,0x97);
          if (local_64 != 0) {
            local_64 = *(int *)(local_64 + 0x1c);
          }
          iVar3 = FUN_80174d10(uVar4,0x93);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar3 + 0x1c);
          }
          iVar9 = FUN_80174d10(uVar4,0xa3);
          iVar3 = 0;
          if (iVar9 != 0) {
            iVar3 = *(int *)(iVar9 + 0x1c);
          }
          local_5c = FUN_80174d10(uVar4,0xa4);
          if (local_5c != 0) {
            local_5c = *(int *)(local_5c + 0x1c);
          }
          local_54 = FUN_80174d10(uVar4,0x96);
          if (local_54 != 0) {
            local_54 = *(int *)(local_54 + 0x1c);
          }
          local_4c = FUN_80174d10(uVar4,0xa5);
          if (local_4c != 0) {
            local_4c = *(int *)(local_4c + 0x1c);
          }
          local_44 = FUN_80174d10(uVar4,0xb2);
          if (local_44 != 0) {
            local_44 = *(int *)(local_44 + 0x1c);
          }
          local_3c = FUN_80174d10(uVar4,0xb5);
          local_34 = FUN_80174d10(uVar4,0xb6);
          local_110[0] = 1;
          local_2c = local_1b0;
          do {
            if (local_110[0] == 0 || 0x60 < local_110[0]) {
              uVar6 = 0;
            }
            else {
              uVar6 = local_120[local_110[0] - 1 >> 5] & 1 << (local_110[0] - 1 & 0x1f);
            }
            if (uVar6 == 0) goto LAB_8019ea00;
            if (local_110[0] - 0x31 < 0x18) {
              bVar7 = 2;
            }
            else {
              bVar7 = -(local_110[0] - 0x49 < 0x18) & 3;
            }
            if (bVar7 != 0 && bVar7 != 2) {
              uVar4 = 0x5ef;
              puVar12 = (undefined4 *)(&DAT_8098ecfa + local_110[0] * 6);
              goto LAB_8019ebb0;
            }
            iVar9 = iVar1;
            if (local_84 != 0) {
              uVar4 = 1;
              if ((*(uint *)(local_84 + 0x18) & 2) != 0) {
                uVar4 = 2;
              }
              if (param_3 != 0) {
                iVar1 = FUN_801a0290(local_110[0] & 0xffff,s_STP_BPDU_PROTECTMAP__s_8074788c,uVar4);
                if (iVar1 == 0) {
                  FUN_8016ebf0(param_1,0x52a,0);
                  return 2;
                }
                goto LAB_8019e314;
              }
              local_12c = &DAT_8066e384;
              local_130 = 0x12;
              iVar1 = FUN_8017301c(0,local_1b0,&local_130,&DAT_807468ac,
                                   s_STP_BPDU_PROTECTMAP__s_8074788c,local_110,1,uVar4);
              iVar9 = 0;
              if (iVar1 == 0) goto LAB_8019e314;
              iVar2 = local_84;
LAB_8019eb80:
              FUN_8016ebf0(param_1,iVar1,iVar2);
              goto LAB_8019ebbc;
            }
LAB_8019e314:
            if (local_8c != 0) {
              local_130 = 0x12;
              local_12c = &DAT_8066e33c;
              if ((*(uint *)(local_8c + 0x18) & 2) == 0) {
                uVar4 = 1;
                local_94 = 1;
              }
              else {
                uVar4 = 2;
              }
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_130,s_STP_PORT_807468b0,
                                   s_STP_BPDU_FILTERING__s_8074794c,local_110,1,uVar4);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_8c;
                goto LAB_8019eb80;
              }
            }
            if (local_7c != 0) {
              pcVar5 = s_MSTP_EDGE_PORT__s_80747a18;
              local_130 = 0x12;
              local_12c = &DAT_8066fef0;
              if (local_1c0[0] == 2) {
                pcVar5 = s_RSTP_EDGE_PORT__s_807478e4;
              }
              if ((*(uint *)(local_7c + 0x18) & 2) == 0) {
                uVar4 = 1;
              }
              else {
                uVar4 = 2;
              }
              iVar1 = FUN_8017301c(param_3,local_2c,&local_130,s_STP_PORT_807468b0,pcVar5,local_110,
                                   1,uVar4);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_7c;
                goto LAB_8019eb80;
              }
            }
            if (local_74 != 0) {
              local_104 = &DAT_806700a0;
              local_108 = 0x12;
              if ((*(uint *)(local_74 + 0x18) & 2) == 0) {
                uVar4 = 1;
              }
              else {
                uVar4 = 2;
              }
              iVar1 = FUN_8017301c(param_3,local_2c,&local_108,s_STP_PORT_807468b0,
                                   s_RSTP_AUTO_EDGE_PORT__s_807478f8,local_110,1,uVar4);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_74;
                goto LAB_8019eb80;
              }
            }
            if (local_6c != 0) {
              local_fc = &DAT_80670058;
              local_100 = 0x12;
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_100,s_STP_PORT_807468b0,
                                   s_RSTP_MCHECK__s_80747928,local_110,1,1);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_6c;
                goto LAB_8019eb80;
              }
            }
            if (local_64 != 0) {
              local_f4 = &DAT_8066e2f4;
              local_f8 = 0x12;
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_f8,s_STP_PORT_807468b0,
                                   s_STP_START__s_80747c04,local_110,1,*(undefined4 *)(local_64 + 8)
                                  );
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_64;
                goto LAB_8019eb80;
              }
            }
            if (iVar2 != 0) {
              if (*(int *)(*(int *)(iVar2 + 4) + 4) == 0x94) {
                local_ec = &DAT_8066e2ac;
                local_f0 = 0x12;
                iVar1 = FUN_8017301c(param_3,local_1b0,&local_f0,s_STP_PORT_807468b0,
                                     s_COST__s_80747874,local_110,1,*(undefined4 *)(iVar2 + 8));
                iVar9 = 0;
                if (iVar1 == 0) goto LAB_8019e5f0;
                FUN_8016ebf0(param_1,iVar1,iVar2);
              }
              else {
                if ((*(int *)(*(int *)(iVar2 + 4) + 4) != 0x95) ||
                   (iVar9 = FUN_8019d45c(local_110[0],local_1b0), iVar9 == 0)) goto LAB_8019e5f0;
LAB_8019eaec:
                FUN_8016ebf0(param_1,iVar9,iVar3);
              }
              goto LAB_8019ebbc;
            }
LAB_8019e5f0:
            if (iVar3 != 0) {
              if (*(int *)(*(int *)(iVar3 + 4) + 4) == 0x94) {
                local_ec = &DAT_80670010;
                local_f0 = 0x12;
                iVar9 = FUN_8017301c(param_3,local_1b0,&local_f0,s_STP_PORT_807468b0,
                                     s_RSTP_COST_PATH__s_80747938,local_110,1,
                                     *(undefined4 *)(iVar3 + 8));
                if (iVar9 != 0) goto LAB_8019eaec;
                if (param_3 == 1) {
                  FUN_805e5050(&local_e8,0,0xc);
                  FUN_805f2cf0(&local_e8,&DAT_80774620,local_110[0]);
                  iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,
                                       &local_e8,1);
                  if (iVar1 == 0) {
                    return 0x52a;
                  }
                }
              }
              else if (*(int *)(*(int *)(iVar3 + 4) + 4) == 0x95) {
                if (DAT_8079789b == 3) {
                  FUN_805f2cf0(&local_d8,&DAT_80774624,local_110[0]);
                  iVar1 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,
                                       &local_d8,0);
                  if (iVar1 == 0) {
                    iVar9 = 0x52a;
                  }
                  if (iVar9 != 0) goto LAB_8019eaec;
                  iVar1 = FUN_801d5aa4(0xffffffff,0,0xffffffff,0xa0,local_110[0]);
                  if (iVar1 != 0) {
                    FUN_8020b388(iVar1,3);
                  }
                }
                else {
                  iVar9 = FUN_8019d45c(local_110[0],local_1b0);
                }
                if (iVar9 != 0) goto LAB_8019eaec;
              }
            }
            if (local_5c != 0) {
              local_ec = &DAT_8066ff80;
              local_f0 = 0x12;
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_f0,s_STP_PORT_807468b0,
                                   s_RSTP_POINT_TO_POINT__s_80747910,local_110,1,
                                   *(undefined4 *)(local_5c + 8));
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_5c;
                goto LAB_8019eb80;
              }
            }
            if (local_54 != 0) {
              local_e4 = &DAT_8066e264;
              local_e8 = 0x12;
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_e8,s_STP_PORT_807468b0,
                                   s_STP_PRIORITY__s_8074787c,local_110,1,
                                   *(undefined4 *)(local_54 + 8));
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_54;
                goto LAB_8019eb80;
              }
            }
            if (local_4c != 0) {
              local_dc = &DAT_8066e264;
              local_e0 = 0x12;
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_e0,s_STP_PORT_807468b0,
                                   s_STP_PRIORITY__s_8074787c,local_110,1,
                                   *(int *)(local_4c + 8) << 4);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_4c;
                goto LAB_8019eb80;
              }
            }
            if (local_44 != 0) {
              local_d8 = 0x11;
              local_d4 = &DAT_80672278;
              uVar6 = 0;
              if (*(int *)(*(int *)(local_44 + 4) + 4) != 0xb3) {
                uVar6 = *(int *)(local_44 + 8) * 100;
              }
              if (local_a4 < (uVar6 / 100 + 1) * 2) {
                puVar12 = auStack_c0;
                FUN_805f2cf0(puVar12,s_Port__s_80774628,&DAT_8098ecfa + local_110[0] * 6);
                uVar4 = 0x5ee;
                goto LAB_8019ebb0;
              }
              iVar1 = FUN_8017301c(param_3,local_1b0,&local_d8,s_STP_PORT_807468b0,
                                   s_MSTP_HELLO_TIME__s_807479d4,local_110,1,uVar6);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_44;
                goto LAB_8019eb80;
              }
            }
            if (local_3c != 0) {
              local_d0 = 0x11;
              local_cc = &DAT_80672300;
              if ((*(uint *)(local_3c + 0x18) & 2) == 0) {
                uVar4 = 1;
              }
              else {
                uVar4 = 2;
              }
              iVar1 = FUN_8017301c(param_3,local_2c,&local_d0,s_STP_PORT_807468b0,
                                   s_MSTP_RESTRICT_ROLE__s_807479e8,local_110,1,uVar4);
              iVar9 = 0;
              if (iVar1 != 0) {
                iVar2 = local_3c;
                goto LAB_8019eb80;
              }
            }
            iVar1 = iVar9;
            if (local_34 != 0) {
              local_b0 = 0x11;
              local_ac = &DAT_80672344;
              if ((*(uint *)(local_34 + 0x18) & 2) == 0) {
                uVar4 = 1;
              }
              else {
                uVar4 = 2;
              }
              iVar1 = FUN_8017301c(param_3,local_2c,&local_b0,s_STP_PORT_807468b0,
                                   s_MSTP_RESTRICT_TCN__s_80747a00,local_110,1,uVar4);
              if (iVar1 != 0) {
                iVar2 = local_34;
                goto LAB_8019eb80;
              }
            }
LAB_8019ea00:
            local_110[0] = local_110[0] + 1;
          } while (local_110[0] < 0x61);
        }
LAB_8019ea18:
        iVar1 = FUN_80173f48(param_1,param_3,local_1b0);
        if (iVar1 != 0) {
          FUN_8016ebf0(param_1,iVar1,0);
          return 2;
        }
        if ((local_9c == 0 & local_94) == 0) {
          return 0;
        }
        if (param_3 == 0) {
          FUN_805f2918(s_Warning__The_BPDU_filter_allows_t_80774630);
          return 0;
        }
        return 0;
      }
      local_198 = 0x12;
      local_194 = &DAT_8066e0b4;
      param_2 = *(int *)(iVar3 + 0x1c);
      local_19c = 1;
      if ((uint)((iVar1 + -1) * 2) < local_a4) {
        uVar4 = 0x5ed;
        goto LAB_8019da00;
      }
      if ((uint)((iVar2 + 1) * 2) <= local_a4) {
        local_190 = local_190 & 0xffffff;
        puVar12 = &local_170;
        do {
          iVar1 = FUN_801370e8(s_STP_PORT_807468b0,&local_190);
          if (iVar1 == 0) {
            iVar9 = FUN_8017301c(param_3,local_1b0,&local_198,&DAT_807468ac,s_MAXV__s_8074786c,
                                 &local_19c,1,*(int *)(param_2 + 8) * 100);
            if (iVar9 != 0) goto LAB_8019dff4;
            goto LAB_8019db34;
          }
          iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_MSTP_HELLO_TIME__s_807479d4,&local_190,
                               local_178);
        } while ((iVar1 == 0) || ((local_178[0] / 100 + 1) * 2 <= local_a4));
        FUN_805f3c44(&local_190,&DAT_8077460c,local_160);
        FUN_805f2cf0(puVar12,s_Port__s_80774610,&DAT_8098ecfa + local_160[0] * 6);
        uVar4 = 0x5ee;
LAB_8019ebb0:
        FUN_8016ec44(param_1,uVar4,puVar12);
        goto LAB_8019ebbc;
      }
    }
    else {
      local_1b8 = 0x12;
      local_1b4 = &DAT_8066e0fc;
      param_2 = *(int *)(iVar3 + 0x1c);
      local_19c = 1;
      if ((uint)((iVar2 + 1) * 2) <= local_a4) {
        iVar9 = FUN_8017301c(param_3,local_1b0,&local_1b8,&DAT_807468ac,s_T3__s_80747864,&local_19c,
                             1,*(int *)(param_2 + 8) * 100);
        if (iVar9 != 0) goto LAB_8019dff4;
        goto LAB_8019d910;
      }
    }
    uVar4 = 0x5ee;
  }
  else {
    local_1a8 = 0x12;
    local_1a4 = &DAT_8066e144;
    param_2 = *(int *)(iVar3 + 0x1c);
    local_19c = 1;
    if (local_a4 <= (uint)((iVar1 + -1) * 2)) {
      iVar9 = FUN_8017301c(param_3,local_1b0,&local_1a8,&DAT_807468ac,s_LISTEN__s_807476d0,
                           &local_19c,1,*(int *)(param_2 + 8) * 100);
      if (iVar9 != 0) goto LAB_8019dff4;
      goto LAB_8019d870;
    }
    uVar4 = 0x5ed;
  }
LAB_8019da00:
  local_19c = 1;
  FUN_8016ebf0(param_1,uVar4,0);
LAB_8019ebbc:
  FUN_801740c8(param_3,local_1b0);
  return 2;
}


/* 0x8019ebfc */

undefined4 FUN_8019ebfc(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  byte bVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_4c8 [16];
  uint local_4b8 [128];
  undefined1 auStack_2b8 [128];
  undefined1 auStack_238 [128];
  undefined1 auStack_1b8 [128];
  undefined1 auStack_138 [128];
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined1 *local_a0;
  undefined4 local_9c;
  undefined1 *local_98;
  undefined *local_94;
  undefined1 *local_90;
  undefined *local_8c;
  undefined1 *local_88;
  undefined *local_84;
  undefined1 *local_80;
  undefined *local_7c;
  undefined4 local_78;
  undefined1 *local_74;
  undefined4 local_70;
  undefined *local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  iVar9 = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_78 = 0;
  local_74 = (undefined1 *)0xff;
  FUN_805e5050(auStack_4c8,0,0xc);
  FUN_805e5050(local_4b8,0,0x200);
  bVar5 = 0;
  FUN_805e5050(auStack_2b8,0,0x80);
  FUN_805e5050(auStack_238,0,0x80);
  FUN_805e5050(auStack_1b8,0,0x80);
  FUN_805e5050(auStack_138,0,0x80);
  local_94 = (undefined *)0x80;
  local_8c = (undefined *)0x80;
  local_84 = (undefined *)0x80;
  local_7c = (undefined *)0x80;
  local_b4 = 0x80;
  local_ac = 0x80;
  local_a4 = 0x80;
  local_9c = 0x80;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0xb7:
      param_2 = *(int *)(param_2 + 0x1c);
      iVar9 = param_2;
      if (*(int *)(*(int *)(param_2 + 4) + 4) == 0xbf) {
        *(undefined4 *)(param_2 + 8) = 0;
      }
      break;
    case 0xb8:
      local_64 = param_2;
      break;
    case 0xb9:
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        local_34 = 1;
      }
      break;
    case 0xba:
      param_2 = *(int *)(param_2 + 0x1c);
      local_5c = param_2;
      break;
    case 0xbb:
      local_54 = param_2;
      break;
    case 0xbc:
      param_2 = *(int *)(param_2 + 0x1c);
      local_44 = param_2;
      break;
    case 0xbd:
      param_2 = *(int *)(param_2 + 0x1c);
      local_4c = param_2;
      if (*(int *)(*(int *)(param_2 + 4) + 4) == 0x95) {
        *(undefined4 *)(param_2 + 8) = 0;
      }
    }
  }
  if (((*(uint *)(iVar9 + 0x18) & 2) != 0) && (local_64 == 0)) {
    local_3c = 1;
  }
  local_74 = *(undefined1 **)(iVar9 + 8);
  local_b8 = auStack_2b8;
  local_b0 = auStack_238;
  local_a8 = auStack_1b8;
  local_a0 = auStack_138;
  local_98 = auStack_2b8;
  local_90 = auStack_238;
  local_88 = auStack_1b8;
  local_80 = auStack_138;
  FUN_805f2cf0(auStack_4c8,&DAT_807747c0);
  iVar2 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_4c8);
  if (iVar2 != 0) {
    local_2c = 1;
  }
  if ((local_2c == 0 && local_64 != 0) && (local_34 != 0)) {
    uVar6 = 0x68c;
    goto LAB_8019f85c;
  }
  if ((local_2c == 0) && ((local_3c != 0 || local_5c != 0 || (local_54 != 0)))) {
    FUN_80174434(param_1,0x68c,local_74);
    return 2;
  }
  uVar6 = 0;
  if (local_64 == 0) {
LAB_8019f328:
    local_78 = FUN_80172fdc(param_3);
    if (local_3c == 0) {
      if (local_2c == 0) {
        local_98 = (undefined1 *)0x11;
        local_94 = &DAT_80672388;
        iVar9 = FUN_8017301c(param_3,&local_78,&local_98,s_MSTP_INSTANCE_80747a2c,
                             s_ROW_STATUS__s_807470f0,&local_74,1,4);
        uVar6 = (uint)(iVar9 != 0);
        if (uVar6 != 0) goto LAB_8019f858;
      }
      if (!(bool)(local_64 != 0 & bVar5)) {
LAB_8019f580:
        if (local_5c != 0) {
          local_98 = (undefined1 *)0x11;
          local_94 = &DAT_806723cc;
          iVar9 = FUN_8017301c(param_3,&local_78,&local_98,s_MSTP_INSTANCE_80747a2c,
                               s_MSTP_IPRIORITY__s_80747a60,&local_74,1,
                               *(int *)(local_5c + 8) << 0xc);
          uVar6 = (uint)(iVar9 != 0);
          if (uVar6 != 0) goto LAB_8019f858;
        }
        if (local_54 != 0) {
          uVar7 = 1;
          iVar9 = local_54 + 8;
          do {
            uVar6 = (uint)uVar7;
            if ((iVar9 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + iVar9) & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar6 != 0) {
              if ((ushort)(uVar7 - 0x31) < 0x18) {
                bVar5 = 2;
              }
              else {
                bVar5 = -((ushort)(uVar7 - 0x49) < 0x18) & 3;
              }
              if (bVar5 != 0 && bVar5 != 2) {
                FUN_801740c8(param_3,&local_78);
                FUN_8016ec44(param_1,0x5ef,&DAT_8098ecfa + (uint)uVar7 * 6);
                return 2;
              }
              local_98 = local_74;
              local_94 = (undefined *)(uint)uVar7;
              if (param_3 == 1) {
                FUN_805f2cf0(&local_90,s__ld__ld_807747c4);
                FUN_801362e8(s_MSTI_PORT_80747b64,s_ROW_STATUS__s_807470f0,&local_90,5);
              }
              if (local_44 != 0) {
                local_70 = 0x11;
                local_6c = &DAT_806726fc;
                uVar6 = FUN_8017301c(param_3,&local_78,&local_70,s_MSTI_PORT_80747b64,
                                     s_MSTI_PORT_PRORITY__s_80747b70,&local_98,2,
                                     *(int *)(local_44 + 8) << 4);
                if (uVar6 != 0) goto LAB_8019f858;
              }
              if (local_4c != 0) {
                local_70 = 0x11;
                local_6c = &DAT_80672740;
                iVar2 = FUN_8017301c(param_3,&local_78,&local_70,s_MSTI_PORT_80747b64,
                                     s_MSTI_PORT_PCOST__s_80747b88,&local_98,2,
                                     *(undefined4 *)(local_4c + 8));
                uVar6 = (uint)(iVar2 != 0);
                if (uVar6 != 0) goto LAB_8019f858;
              }
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0x61);
        }
        goto LAB_8019f7bc;
      }
      if (param_3 == 0) {
        local_98 = (undefined1 *)0x11;
        local_94 = &DAT_80672410;
        local_90 = (undefined1 *)0x11;
        local_8c = &DAT_80672454;
        local_88 = (undefined1 *)0x11;
        local_84 = &DAT_80672498;
        local_7c = &DAT_806724dc;
        local_80 = (undefined1 *)0x11;
        uVar6 = FUN_80173328(0,&local_78,&local_98,0,0,&local_74,1,auStack_2b8,0x80);
        if ((((uVar6 == 0) &&
             (uVar6 = FUN_80173328(0,&local_78,&local_90,0,0,&local_74,1,auStack_238,0x80),
             uVar6 == 0)) &&
            (uVar6 = FUN_80173328(0,&local_78,&local_88,0,0,&local_74,1,auStack_1b8,0x80),
            uVar6 == 0)) &&
           (uVar6 = FUN_80173328(0,&local_78,&local_80,0,0,&local_74,1,auStack_138,0x80), uVar6 == 0
           )) goto LAB_8019f580;
      }
      else {
        FUN_802048ac(local_4b8);
        iVar9 = FUN_80135c24(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,
                             auStack_4c8,local_4b8);
        if (iVar9 != 0) goto LAB_8019f580;
        uVar6 = 5;
      }
    }
    else {
      local_98 = (undefined1 *)0x11;
      local_94 = &DAT_80672388;
      iVar9 = FUN_8017301c(param_3,&local_78,&local_98,s_MSTP_INSTANCE_80747a2c,
                           s_ROW_STATUS__s_807470f0,&local_74,1,6);
      uVar6 = (uint)(iVar9 != 0);
      if (uVar6 == 0) {
LAB_8019f7bc:
        uVar6 = FUN_80173f48(param_1,param_3,&local_78);
        if (uVar6 == 0) {
          return 0;
        }
      }
    }
  }
  else {
    puVar4 = local_4b8;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 0x80);
    if ((param_3 == 1) || (iVar9 = FUN_801d9670(), iVar9 == 0)) {
      FUN_80204410((uint)local_74 & 0xffff,local_4b8,0);
    }
    else {
      FUN_8020431c((uint)local_74 & 0xffff,local_4b8);
    }
    iVar9 = *(int *)(local_64 + 0x1c);
    while ((iVar9 != 0 && (*(int *)(*(int *)(iVar9 + 4) + 4) == 0xb9))) {
      uVar6 = *(uint *)(iVar9 + 8);
      if (*(int *)(iVar9 + 0xc) != *(int *)(iVar9 + 8)) {
        uVar6 = *(uint *)(iVar9 + 8);
        uVar10 = *(uint *)(iVar9 + 0xc);
        if (uVar6 <= uVar10) {
          uVar8 = uVar6 - 1;
          do {
            if ((param_3 == 1) || (iVar2 = FUN_801d9670(uVar6 & 0xffff), iVar2 == 0)) {
              uVar3 = FUN_802046dc(uVar6 & 0xffff,0);
            }
            else {
              uVar3 = FUN_802045f4(uVar6 & 0xffff);
            }
            if ((undefined1 *)(uVar3 & 0xffff) != local_74 &&
                (undefined1 *)(uVar3 & 0xffff) != (undefined1 *)0x0) {
              uVar6 = 0x68e;
              goto LAB_8019f858;
            }
            if (local_34 == 0) {
              if (uVar6 == 0 || 0x1000 < uVar6) {
                uVar3 = 0;
              }
              else {
                uVar3 = local_4b8[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
              }
              if (uVar3 == 0) {
                if (uVar6 != 0 && uVar6 < 0x1001) {
                  puVar4 = local_4b8 + (uVar8 >> 5);
                  uVar3 = *puVar4 | 1 << (uVar8 & 0x1f);
                  goto LAB_8019f118;
                }
                goto LAB_8019f11c;
              }
            }
            else {
              if (uVar6 == 0 || 0x1000 < uVar6) {
                uVar3 = 0;
              }
              else {
                uVar3 = local_4b8[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
              }
              if (uVar3 == 0) {
                FUN_80174434(param_1,0x68f,uVar6);
                return 2;
              }
              if (uVar6 != 0 && uVar6 < 0x1001) {
                puVar4 = local_4b8 + (uVar8 >> 5);
                uVar3 = *puVar4 & ~(1 << (uVar8 & 0x1f));
LAB_8019f118:
                *puVar4 = uVar3;
              }
LAB_8019f11c:
              bVar5 = 1;
            }
            uVar6 = uVar6 + 1;
            uVar8 = uVar8 + 1;
          } while (uVar6 <= uVar10);
        }
        goto LAB_8019f2d4;
      }
      if ((param_3 == 1) || (iVar2 = FUN_801d9670(uVar6 & 0xffff), iVar2 == 0)) {
        uVar10 = FUN_802046dc(uVar6 & 0xffff,0);
      }
      else {
        uVar10 = FUN_802045f4(uVar6 & 0xffff);
      }
      if ((undefined1 *)(uVar10 & 0xffff) != local_74 &&
          (undefined1 *)(uVar10 & 0xffff) != (undefined1 *)0x0) {
        uVar6 = 0x68e;
        goto LAB_8019f858;
      }
      if (local_34 == 0) {
        if (uVar6 == 0 || 0x1000 < uVar6) {
          uVar10 = 0;
        }
        else {
          uVar10 = local_4b8[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar10 == 0) {
          if (uVar6 != 0 && uVar6 < 0x1001) {
            local_4b8[uVar6 - 1 >> 5] = local_4b8[uVar6 - 1 >> 5] | 1 << (uVar6 - 1 & 0x1f);
          }
          goto LAB_8019f2d0;
        }
      }
      else {
        if (uVar6 == 0 || 0x1000 < uVar6) {
          uVar10 = 0;
        }
        else {
          uVar10 = local_4b8[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar10 == 0) {
          FUN_80174434(param_1,0x68f,uVar6);
          return 2;
        }
        if (uVar6 == 0 || 0x1000 < uVar6) {
LAB_8019f2d0:
          bVar5 = 1;
        }
        else {
          local_4b8[uVar6 - 1 >> 5] = local_4b8[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
          bVar5 = 1;
        }
      }
LAB_8019f2d4:
      iVar9 = *(int *)(iVar9 + 0x1c);
    }
    uVar6 = 0;
    puVar4 = local_4b8;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_8019f300;
      }
      puVar4 = puVar4 + 1;
    } while (uVar6 < 0x80);
    bVar1 = false;
LAB_8019f300:
    if (bVar1) {
      if ((bool)(param_3 == 0 & bVar5)) {
        FUN_80204a30(local_4b8,&local_b8);
      }
      goto LAB_8019f328;
    }
    uVar6 = 0x68d;
  }
LAB_8019f858:
  iVar9 = 0;
LAB_8019f85c:
  FUN_8016ebf0(param_1,uVar6,iVar9);
  return 2;
}


/* 0x8019f89c */

undefined4 FUN_8019f89c(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 auStack_278 [16];
  uint local_268 [128];
  uint local_68 [2];
  undefined4 local_60;
  undefined *local_5c;
  undefined4 local_58 [3];
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  bVar1 = false;
  bVar2 = false;
  iVar12 = 0;
  iVar14 = 0;
  iVar9 = 0;
  local_68[0] = 0xff;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_4c = param_2;
  local_44 = param_3;
  FUN_805e5050(auStack_278,0,0xc);
  FUN_805e5050(local_268,0,0x200);
  iVar11 = 0;
  iVar7 = local_4c;
  if (local_44 == 1) {
    iVar7 = 0x550;
  }
  else {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x1c)) {
      switch(*(undefined4 *)(*(int *)(iVar7 + 4) + 4)) {
      case 0xae:
        iVar9 = iVar7;
        break;
      case 0xaf:
        iVar7 = *(int *)(iVar7 + 0x1c);
        iVar11 = iVar7;
        break;
      case 0xb7:
        iVar7 = *(int *)(iVar7 + 0x1c);
        iVar12 = iVar7;
        break;
      case 0xb8:
        iVar14 = iVar7;
        break;
      case 0xb9:
        if ((*(uint *)(iVar7 + 0x18) & 2) != 0) {
          bVar1 = true;
        }
        break;
      case 0xc1:
        local_2c = iVar7;
        break;
      case 0xc2:
        local_34 = iVar7;
      }
    }
    if (iVar9 != 0) {
      puVar8 = &DAT_807747cc;
      if ((*(uint *)(iVar9 + 0x18) & 2) == 0) {
        puVar8 = *(undefined **)(iVar9 + 0x14);
        uVar3 = FUN_805e5490(puVar8);
        if (0x20 < uVar3) {
          FUN_8017463c(param_1,0x5f0,puVar8,0x20);
          return 2;
        }
      }
      uVar4 = FUN_805e5490(puVar8);
      iVar7 = FUN_80173328(1,0,0,&DAT_807468ac,s_MSTP_PREG_NAME___s__80747bac,0,0,puVar8,uVar4);
      if (iVar7 != 0) {
        goto LAB_801a007c;
      }
    }
    if ((iVar11 != 0) &&
       (iVar7 = FUN_8017301c(1,0,0,&DAT_807468ac,s_MSTP_PREG_REV__s_80747bc0,0,0,
                             *(undefined4 *)(iVar11 + 8)), iVar7 != 0)) {
      iVar9 = iVar11;
      goto LAB_801a007c;
    }
    if (iVar12 == 0) {
LAB_8019ffd4:
      if (local_34 == 0 && local_2c == 0) {
        return 0;
      }
      local_60 = 0x10;
      local_5c = &DAT_8066eb20;
      local_58[0] = FUN_80172fdc(local_44);
      if (local_34 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      iVar7 = FUN_8017301c(local_44,local_58,&local_60,0,0,0,0,uVar4);
      if (iVar7 != 0) {
        iVar9 = local_4c;
        goto LAB_801a007c;
      }
      iVar7 = FUN_80173f48(param_1,local_44,local_58);
      if (iVar7 == 0) {
        return 0;
      }
    }
    else {
      local_68[0] = *(uint *)(iVar12 + 8);
      if (((*(uint *)(iVar12 + 0x18) & 2) != 0) && (iVar14 == 0)) {
        bVar2 = true;
      }
      FUN_805f2cf0(auStack_278,&DAT_807747d0,local_68[0]);
      iVar9 = FUN_80135704(s_MSTP_PINSTANCE_80747b9c,auStack_278);
      if (iVar9 != 0) {
        local_3c = 1;
      }
      if ((local_3c == 0 && iVar14 != 0) && (bVar1)) {
        iVar7 = 0x68c;
        iVar9 = iVar12;
        goto LAB_801a007c;
      }
      if (bVar2) {
        if (local_3c == 0) {
          return 0;
        }
        iVar7 = FUN_8017301c(1,0,0,s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,local_68,1,6);
        if (iVar7 == 0) {
          return 0;
        }
      }
      else {
        uVar3 = 0;
        if (iVar14 != 0) {
          puVar6 = local_268;
          do {
            *puVar6 = 0;
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar3 < 0x80);
          FUN_80204410(local_68[0] & 0xffff,local_268,1);
          iVar12 = *(int *)(iVar14 + 0x1c);
          while ((iVar12 != 0 && (*(int *)(*(int *)(iVar12 + 4) + 4) == 0xb9))) {
            uVar3 = *(uint *)(iVar12 + 8);
            if (*(int *)(iVar12 + 0xc) == *(int *)(iVar12 + 8)) {
              iVar9 = FUN_801d9670();
              if (iVar9 == 0) {
                uVar13 = FUN_802046dc(uVar3 & 0xffff,0);
              }
              else {
                uVar13 = FUN_802045f4(uVar3 & 0xffff);
              }
              if ((uVar13 & 0xffff) != local_68[0] && (uVar13 & 0xffff) != 0) {
LAB_801a0074:
                iVar7 = 0x68e;
                goto LAB_801a0078;
              }
              if (bVar1) {
                if (uVar3 == 0 || 0x1000 < uVar3) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = local_268[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
                }
                if (uVar13 == 0) {
LAB_801a008c:
                  FUN_80174434(param_1,0x68f,uVar3);
                  return 2;
                }
                if (uVar3 != 0 && uVar3 < 0x1001) {
                  local_268[uVar3 - 1 >> 5] = local_268[uVar3 - 1 >> 5] & ~(1 << (uVar3 - 1 & 0x1f))
                  ;
                }
              }
              else {
                if (uVar3 == 0 || 0x1000 < uVar3) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = local_268[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
                }
                if ((uVar13 == 0) && (uVar3 != 0 && uVar3 < 0x1001)) {
                  local_268[uVar3 - 1 >> 5] = local_268[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
                }
              }
            }
            else {
              uVar3 = *(uint *)(iVar12 + 8);
              uVar13 = *(uint *)(iVar12 + 0xc);
              if (uVar3 <= uVar13) {
                uVar10 = uVar3 - 1;
                do {
                  uVar5 = FUN_802046dc(uVar3 & 0xffff,1);
                  if ((uVar5 & 0xffff) != local_68[0] && (uVar5 & 0xffff) != 0) goto LAB_801a0074;
                  if (bVar1) {
                    if (uVar3 == 0 || 0x1000 < uVar3) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = local_268[uVar10 >> 5] & 1 << (uVar10 & 0x1f);
                    }
                    if (uVar5 == 0) goto LAB_801a008c;
                    if (uVar3 != 0 && uVar3 < 0x1001) {
                      puVar6 = local_268 + (uVar10 >> 5);
                      uVar5 = *puVar6 & ~(1 << (uVar10 & 0x1f));
                      goto LAB_8019fd68;
                    }
                  }
                  else {
                    if (uVar3 == 0 || 0x1000 < uVar3) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = local_268[uVar10 >> 5] & 1 << (uVar10 & 0x1f);
                    }
                    if ((uVar5 == 0) && (uVar3 != 0 && uVar3 < 0x1001)) {
                      puVar6 = local_268 + (uVar10 >> 5);
                      uVar5 = *puVar6 | 1 << (uVar10 & 0x1f);
LAB_8019fd68:
                      *puVar6 = uVar5;
                    }
                  }
                  uVar3 = uVar3 + 1;
                  uVar10 = uVar10 + 1;
                } while (uVar3 <= uVar13);
              }
            }
            iVar12 = *(int *)(iVar12 + 0x1c);
          }
        }
        uVar3 = 0;
        puVar6 = local_268;
        do {
          uVar3 = uVar3 + 1;
          if (*puVar6 != 0) {
            bVar1 = true;
            goto LAB_8019ff40;
          }
          puVar6 = puVar6 + 1;
        } while (uVar3 < 0x80);
        bVar1 = false;
LAB_8019ff40:
        if (bVar1) {
          if ((local_3c != 0) ||
             (iVar7 = FUN_8017301c(1,0,0,s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,local_68
                                   ,1,4), iVar7 == 0)) {
            if (iVar14 != 0) {
              FUN_802048ac(local_268);
              FUN_80135c24(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,
                           auStack_278,local_268);
            }
            goto LAB_8019ffd4;
          }
        }
        else {
          iVar7 = 0x68d;
        }
      }
    }
  }
LAB_801a0078:
  iVar9 = 0;
LAB_801a007c:
  FUN_8016ebf0(param_1,iVar7,iVar9);
  return 2;
}

