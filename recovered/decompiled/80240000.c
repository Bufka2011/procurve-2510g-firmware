/* Ghidra pseudocode, grouped by entry address. */

/* 0x80240094 */

void FUN_80240094(undefined4 param_1)

{
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;

  iVar6 = 0;
  if (0 < DAT_807a599c) {
    puVar3 = (uint *)&DAT_809ccfe8;
    puVar5 = (uint *)&DAT_809ccfe4;
    iVar4 = 0;
    do {
      FUN_805f2cb4(param_1,&DAT_807a59b4,*(undefined4 *)(iVar4 + -0x7f633020));
      uVar2 = *puVar5;
      FUN_805f2cb4(param_1,s__ld__ld__ld__ld__807a59b8,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,
                   uVar2 >> 8 & 0xff,(char)*puVar5);
      uVar2 = *puVar3;
      FUN_805f2cb4(param_1,s__ld__ld__ld__ld__807a59cc,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,
                   uVar2 >> 8 & 0xff,(char)*puVar3);
      if (*(int *)(iVar4 + -0x7f633014) == 2) {
        pcVar1 = s_Manager_807a59e0;
      }
      else {
        pcVar1 = s_Operator_807a59ec;
      }
      puVar3 = puVar3 + 7;
      FUN_805f2cb4(param_1,pcVar1);
      puVar5 = puVar5 + 7;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar6 < DAT_807a599c);
  }
  return;
}


/* 0x802401d0 */

undefined4 FUN_802401d0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_res8;
  int local_resc;
  undefined4 local_48 [2];
  undefined4 local_40 [2];
  int local_38 [6];

  iVar6 = 1;
  bVar1 = false;
  local_res8 = param_3;
  local_resc = param_4;
  local_38[0] = param_2;
  if (param_1 == 3) {
    uVar2 = FUN_800beff0(0xa3);
    local_38[1] = 6;
    FUN_800bf070(uVar2,&DAT_8066b3d0,0xd,local_38,1,local_38 + 1);
    iVar6 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
  }
  else {
    iVar5 = 0;
    if (param_3 == 0 || param_4 == 0) goto LAB_80240610;
    do {
      iVar3 = FUN_8023c5e0(&local_res8,(int)local_48 + iVar5);
      iVar5 = iVar5 + 1;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
    } while (iVar5 < 4);
    iVar5 = 0;
    do {
      iVar3 = FUN_8023c5e0(&local_resc,(int)local_40 + iVar5);
      iVar5 = iVar5 + 1;
      if (iVar3 == 0) {
        return 0xfffffffe;
      }
    } while (iVar5 < 4);
    if ((param_1 == 1) && (DAT_807a599c < 10)) {
      do {
        iVar5 = 0;
        if (0 < DAT_807a599c) {
          iVar3 = 0;
          do {
            if (iVar6 == *(int *)(iVar3 + -0x7f633020)) break;
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 0x1c;
          } while (iVar5 < DAT_807a599c);
        }
        if (iVar5 == DAT_807a599c) {
          bVar1 = true;
        }
        else {
          iVar6 = iVar6 + 1;
        }
      } while (!bVar1);
      uVar2 = FUN_800beff0(0xa3);
      local_38[1] = 4;
      local_38[0] = iVar6;
      FUN_800bf070(uVar2,&DAT_8066b3d0,0xd,local_38,1,local_38 + 1);
      uVar4 = FUN_800b6384(local_48[0]);
      FUN_800bf070(uVar2,&DAT_8066b334,0xd,local_38,1,uVar4);
      uVar4 = FUN_800b6384(local_40[0]);
      FUN_800bf070(uVar2,&DAT_8066b368,0xd,local_38,1,uVar4);
      FUN_800bf070(uVar2,&DAT_8066b39c,0xd,local_38,1,&param_5);
      iVar6 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x10) != 0)) goto LAB_802405f0;
      FUN_800c4f30(iVar6);
    }
    if (param_1 != 2) goto LAB_80240610;
    iVar6 = 0;
    if (0 < DAT_807a599c) {
      iVar5 = 0;
      do {
        if (param_2 == *(int *)(iVar5 + -0x7f633020)) break;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x1c;
      } while (iVar6 < DAT_807a599c);
    }
    if (iVar6 == DAT_807a599c) {
      return 0xffffffff;
    }
    uVar2 = FUN_800beff0(0xa3);
    local_38[1] = 2;
    FUN_800bf070(uVar2,&DAT_8066b3d0,0xd,local_38,1,local_38 + 1);
    iVar6 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0x10) != 0)) {
      FUN_800c4f30(iVar6);
      return 0xfffffffd;
    }
    FUN_800c4f30(iVar6);
    uVar2 = FUN_800beff0(0xa3);
    local_38[1] = 1;
    FUN_800bf070(uVar2,&DAT_8066b3d0,0xd,local_38,1,local_38 + 1);
    uVar4 = FUN_800b6384(local_48[0]);
    FUN_800bf070(uVar2,&DAT_8066b334,0xd,local_38,1,uVar4);
    uVar4 = FUN_800b6384(local_40[0]);
    FUN_800bf070(uVar2,&DAT_8066b368,0xd,local_38,1,uVar4);
    FUN_800bf070(uVar2,&DAT_8066b39c,0xd,local_38,1,&param_5);
    iVar6 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
    if ((iVar6 == 0) || (*(int *)(iVar6 + 0x10) != 0)) {
LAB_802405f0:
      FUN_800c4f30(iVar6);
      return 0xffffffff;
    }
  }
  FUN_800c4f30(iVar6);
LAB_80240610:
  FUN_8012f424();
  return 0;
}


/* 0x80240644 */

void FUN_80240644(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;

  pcVar8 = (char *)0x0;
  pcVar6 = (char *)0x0;
  pcVar5 = (char *)0x0;
  pcVar4 = (char *)0x0;
  pcVar7 = (char *)0x0;
  uVar9 = 2;
  do {
    while( true ) {
      while( true ) {
        if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
          uVar3 = 0;
          if (pcVar5 != (char *)0x0) {
            FUN_8023d360(pcVar5);
            uVar3 = FUN_805e34d0(pcVar5);
          }
          if ((pcVar8 == (char *)0x0 || pcVar7 == (char *)0x0) || (pcVar6 == (char *)0x0)) {
            uVar3 = uVar3 & -(uint)(uVar3 == 3);
          }
          else {
            FUN_8023d360(pcVar8);
            FUN_8023d360(pcVar7);
            FUN_8023d360(pcVar6);
            uVar9 = FUN_805e34d0(pcVar6);
          }
          uVar1 = 0;
          if (pcVar4 != (char *)0x0) {
            uVar1 = FUN_805e34d0(pcVar4);
          }
          if ((uVar3 != 0) && (iVar2 = FUN_802401d0(uVar3,uVar1,pcVar8,pcVar7,uVar9), iVar2 < 0)) {
            FUN_805f2cb4(param_2,s__i_Error_in_processing_request__P_807a5a2c,iVar2);
          }
          FUN_80240094(param_2);
          return;
        }
        if ((*param_3 != '?') && (*param_3 != '&')) break;
        *param_3 = '\0';
        param_3 = param_3 + 1;
      }
      iVar2 = FUN_805e5520(param_3,&DAT_807a59f8,4);
      if (iVar2 != 0) break;
      pcVar6 = param_3 + 4;
      param_3 = param_3 + 3;
LAB_802407b8:
      param_3 = param_3 + 1;
    }
    iVar2 = FUN_805e5520(param_3,s_addr__807a5a00,5);
    if (iVar2 == 0) {
      pcVar8 = param_3 + 5;
      param_3 = param_3 + 4;
      goto LAB_802407b8;
    }
    iVar2 = FUN_805e5520(param_3,s_mask__807a5a08,5);
    if (iVar2 == 0) {
      pcVar7 = param_3 + 5;
      param_3 = param_3 + 4;
      goto LAB_802407b8;
    }
    iVar2 = FUN_805e5520(param_3,s_action__807a5a10,7);
    if (iVar2 == 0) {
      pcVar5 = param_3 + 7;
      param_3 = param_3 + 6;
      goto LAB_802407b8;
    }
    iVar2 = FUN_805e5520(param_3,s_indeces__807a5a18,8);
    if (iVar2 == 0) {
      pcVar4 = param_3 + 8;
      param_3 = param_3 + 7;
      goto LAB_802407b8;
    }
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '&')) {
      iVar2 = FUN_805e5520(param_3,s_index__807a5a24,6);
      if (iVar2 == 0) {
        pcVar4 = param_3 + 6;
        param_3 = param_3 + 5;
        goto LAB_802407b8;
      }
      param_3 = param_3 + 1;
    }
    else {
      param_3 = param_3 + 1;
    }
  } while( true );
}


/* 0x802408b0 */

int FUN_802408b0(uint *param_1,int *param_2)

{
  bool bVar1;
  short sVar3;
  int iVar2;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  sVar3 = FUN_800ac954();
  if (sVar3 != 0) {
    iVar7 = 0;
    do {
      iVar2 = FUN_8021eec4(sVar3,iVar7,0xa1,0);
      bVar1 = false;
      if (iVar2 == 0) goto LAB_80240930;
      iVar7 = iVar7 + 1;
    } while (iVar2 != *param_2);
    bVar1 = true;
LAB_80240930:
    if (!bVar1) {
      return -1;
    }
  }
  iVar7 = 2;
  if (DAT_807a599c != 0) {
    iVar2 = FUN_803198cc(*param_1);
    iVar7 = 2;
    if (iVar2 != 1) {
      iVar2 = 0;
      iVar7 = -1;
      if (0 < DAT_807a599c) {
        piVar6 = (int *)0x809ccfec;
        iVar5 = 0;
        do {
          uVar4 = *(uint *)(&DAT_809ccfe8 + iVar5);
          if (((*param_1 & uVar4) == (*(uint *)(&DAT_809ccfe4 + iVar5) & uVar4)) &&
             ((iVar7 == -1 || (((uVar8 & uVar4) == uVar8 && (uVar8 != uVar4)))))) {
            iVar7 = *piVar6;
            uVar8 = uVar4;
          }
          piVar6 = piVar6 + 7;
          iVar2 = iVar2 + 1;
          iVar5 = iVar5 + 0x1c;
        } while (iVar2 < DAT_807a599c);
      }
    }
  }
  return iVar7;
}


/* 0x80240a20 */

void FUN_80240a20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [48];
  undefined1 auStack_220 [48];
  undefined1 auStack_1f0 [56];
  undefined1 uStack_1b8;
  undefined1 auStack_1b7 [39];
  undefined1 uStack_190;
  undefined1 auStack_18f [39];
  undefined1 auStack_168 [48];
  undefined1 auStack_138 [48];
  undefined1 auStack_108 [48];
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [48];
  undefined1 auStack_78 [48];
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_20 [2];

  local_20[0] = 0;
  uVar1 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar1,&DAT_80670da0,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670ddc,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670e18,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670e54,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670e90,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670ecc,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670f44,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670f08,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670f80,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670fbc,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80670ff8,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80671034,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_80671070,0xf,local_20,1);
  iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x10) != 0) goto LAB_802416c0;
  iVar7 = *(int *)(iVar2 + 0x20);
  FUN_805f2cb4(param_2,s_<Table_border__0__cellspacing__0_807a5ae0);
  iVar3 = *(int *)(iVar7 + 0x10);
  if (iVar3 == 2) {
    pcVar4 = s_CA_Signed_Certificate_Pending_807a5b1c;
LAB_80240c78:
    FUN_805e52d0(auStack_280,pcVar4);
  }
  else {
    if (2 < iVar3) {
      if (iVar3 == 3) {
        pcVar4 = s_Self_Signed_807a5b3c;
      }
      else {
        if (iVar3 != 4) goto LAB_80240c80;
        pcVar4 = s_CA_Signed_807a5b48;
      }
      goto LAB_80240c78;
    }
    if (iVar3 == 1) {
      pcVar4 = &DAT_807a5b18;
      goto LAB_80240c78;
    }
  }
LAB_80240c80:
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>Certificate_Type___<_B>_<_td>_807a5b54);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5b78,auStack_280);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5ba8);
  FUN_805f2cb4(param_2,&DAT_807a5bb0);
  iVar7 = *(int *)(iVar7 + 0x18);
  iVar3 = *(int *)(iVar7 + 0x10);
  if (iVar3 == 1) {
    pcVar4 = s_512_bits_807a5bb8;
LAB_80240d60:
    FUN_805e52d0(auStack_260,pcVar4);
  }
  else {
    if (1 < iVar3) {
      if (iVar3 == 2) {
        pcVar4 = s_768_bits_807a5bc4;
      }
      else {
        if (iVar3 != 3) goto LAB_80240d68;
        pcVar4 = s_1024_bits_807a5bd0;
      }
      goto LAB_80240d60;
    }
    if (iVar3 == 0) {
      pcVar4 = &DAT_807a5bb4;
      goto LAB_80240d60;
    }
  }
LAB_80240d68:
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>RSA_Key_Size___<_B>_<_td>_807a5bdc);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5bfc,auStack_260);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5c2c);
  iVar3 = *(int *)(iVar7 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_250,&DAT_807a5c34);
  }
  else {
    FUN_805e4eb0(auStack_250,*puVar6,puVar6[1]);
    auStack_250[puVar6[1]] = 0;
  }
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(&uStack_1b8,&DAT_807a5c9c);
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
    FUN_805f2cb4(param_2,s_<B>Validity_End_Date__<_B>_<_td>_807a5ca0);
    FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5cc4);
    uVar1 = FUN_805e5490(&uStack_1b8);
    FUN_8024ff20(param_2,&uStack_1b8,uVar1);
    FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
    puVar5 = &DAT_807a5cf0;
  }
  else {
    FUN_805e4eb0(&uStack_1b8,*puVar6,puVar6[1]);
    auStack_1b7[puVar6[1]] = 0;
    FUN_80253cf8(&uStack_1b8,auStack_48);
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
    FUN_805f2cb4(param_2,s_<B>Validity_Start_Date__<_B>_<_t_807a5c3c);
    FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5c60,local_38 + 1,local_3c,
                 local_34 + 0x76c);
    FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
    puVar5 = &DAT_807a5c94;
  }
  FUN_805f2cb4(param_2,puVar5);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(&uStack_190,&DAT_807a5d5c);
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
    FUN_805f2cb4(param_2,s_<B>Validity_End_Date__<_B>_<_td>_807a5d60);
    FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5d84);
    uVar1 = FUN_805e5490(&uStack_190);
    FUN_8024ff20(param_2,&uStack_190,uVar1);
    FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
    puVar5 = &DAT_807a5db0;
  }
  else {
    FUN_805e4eb0(&uStack_190,*puVar6,puVar6[1]);
    auStack_18f[puVar6[1]] = 0;
    FUN_80253cf8(&uStack_190,auStack_48);
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
    FUN_805f2cb4(param_2,s_<B>Validity_End_Date__<_B>_<_td>_807a5cf8);
    FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5d1c);
    FUN_805f2cb4(param_2,s__d__d__d_807a5d48,local_38 + 1,local_3c,local_34 + 0x76c);
    FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
    puVar5 = &DAT_807a5d54;
  }
  FUN_805f2cb4(param_2,puVar5);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_168,&DAT_807a5db8);
  }
  else {
    FUN_805e4eb0(auStack_168,*puVar6,puVar6[1]);
    auStack_168[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>Common_Name___<_B>_<_td>_807a5dbc);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5ddc);
  uVar1 = FUN_805e5490(auStack_168);
  FUN_8024ff20(param_2,auStack_168,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5e08);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5e0c);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_108,&DAT_807a5e14);
  }
  else {
    FUN_805e4eb0(auStack_108,*puVar6,puVar6[1]);
    auStack_108[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>Organization_Name___<_B>_<_td_807a5e18);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5e3c);
  uVar1 = FUN_805e5490(auStack_108);
  FUN_8024ff20(param_2,auStack_108,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5e68);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5e6c);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_138,&DAT_807a5e74);
  }
  else {
    FUN_805e4eb0(auStack_138,*puVar6,puVar6[1]);
    auStack_138[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>Organization_Unit___<_B>_<_td_807a5e78);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5e9c);
  uVar1 = FUN_805e5490(auStack_138);
  FUN_8024ff20(param_2,auStack_138,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5ec8);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5ecc);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_d8,&DAT_807a5ed4);
  }
  else {
    FUN_805e4eb0(auStack_d8,*puVar6,puVar6[1]);
    auStack_d8[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>_City___<_B>_<_td>_807a5ed8);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5ef0);
  uVar1 = FUN_805e5490(auStack_d8);
  FUN_8024ff20(param_2,auStack_d8,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5f1c);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5f20);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_a8,&DAT_807a5f28);
  }
  else {
    FUN_805e4eb0(auStack_a8,*puVar6,puVar6[1]);
    auStack_a8[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>_State__<_B>_<_td>_807a5f2c);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5f44);
  uVar1 = FUN_805e5490(auStack_a8);
  FUN_8024ff20(param_2,auStack_a8,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5f70);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5f74);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_78,&DAT_807a5f7c);
  }
  else {
    FUN_805e4eb0(auStack_78,*puVar6,puVar6[1]);
    auStack_78[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>_Country___<_B>_<_td>_807a5f80);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5f9c);
  uVar1 = FUN_805e5490(auStack_78);
  FUN_8024ff20(param_2,auStack_78,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a5fc8);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a5fcc);
  iVar3 = *(int *)(iVar3 + 0x18);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_220,&DAT_807a5fd4);
  }
  else {
    FUN_805e4eb0(auStack_220,*puVar6,puVar6[1]);
    auStack_220[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>Fingerprint_MD5_<_B>_<_td>_807a5fd8);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a5ff8);
  uVar1 = FUN_805e5490(auStack_220);
  FUN_8024ff20(param_2,auStack_220,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a6024);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a6028);
  puVar6 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 0x10);
  if (puVar6[1] == 0) {
    FUN_805e52d0(auStack_1f0,&DAT_807a6030);
  }
  else {
    FUN_805e4eb0(auStack_1f0,*puVar6,puVar6[1]);
    auStack_1f0[puVar6[1]] = 0;
  }
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_height__18_><Font_face__807a5aac);
  FUN_805f2cb4(param_2,s_<B>SHA___<_B>_<_td>_807a6034);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a604c);
  uVar1 = FUN_805e5490(auStack_1f0);
  FUN_8024ff20(param_2,auStack_1f0,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a6078);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<td_height__18_>_nbsp_<_td_807a5adc);
  FUN_805f2cb4(param_2,&DAT_807a607c);
  FUN_805f2cb4(param_2,s_<_Table>_807a6084);
LAB_802416c0:
  FUN_800c4f30(iVar2);
  return;
}


/* 0x802416ec */

void FUN_802416ec(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 1) {
    iVar4 = 0;
    do {
      pcVar3 = &DAT_807a60bc;
      puVar1 = (undefined4 *)((int)&PTR_DAT_806c691c + iVar4);
      if (iVar4 == 0x6f0) {
        pcVar3 = s_selected_807a60b0;
      }
      puVar2 = (undefined4 *)((int)&PTR_s_Andorra_806c6920 + iVar4);
      iVar4 = iVar4 + 8;
      FUN_805f2cb4(param_1,s_<option_value___s___s>_s____s_807a6090,*puVar1,pcVar3,*puVar1,*puVar2);
    } while (iVar4 < 0x780);
  }
  else {
    iVar6 = 0;
    iVar4 = 0;
    do {
      FUN_805f2cb4(param_1,s_countries__d__0______s___807a60c0,iVar4,
                   *(undefined4 *)((int)&PTR_DAT_806c691c + iVar6));
      puVar1 = (undefined4 *)((int)&PTR_s_Andorra_806c6920 + iVar6);
      iVar6 = iVar6 + 8;
      iVar5 = iVar4 + 1;
      FUN_805f2cb4(param_1,s_countries__d__1______s___807a60dc,iVar4,*puVar1);
      iVar4 = iVar5;
    } while (iVar5 < 0xf0);
  }
  return;
}


/* 0x802417f4 */

void FUN_802417f4(undefined4 param_1,undefined4 param_2)

{
  FUN_802416ec(param_2,1);
  return;
}


/* 0x80241818 */

void FUN_80241818(undefined4 param_1,undefined4 param_2)

{
  FUN_802416ec(param_2,2);
  return;
}


/* 0x8024183c */

undefined4 FUN_8024183c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18;
  undefined1 local_17;

  local_18 = DAT_807a60f8;
  local_17 = DAT_807a60f9;
  iVar1 = FUN_805e5790(param_1,&local_18);
  if (iVar1 != 0) {
    uVar2 = FUN_805e34d0(iVar1);
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    if ((0 < *(int *)(param_2 + 0x10)) || (*(int *)(param_2 + 0x10) < 0xd)) {
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
      iVar1 = FUN_805e5790(0,&local_18);
      if (iVar1 != 0) {
        uVar2 = FUN_805e34d0(iVar1);
        *(undefined4 *)(param_2 + 0xc) = uVar2;
        if (((0 < *(int *)(param_2 + 0xc)) || (*(int *)(param_2 + 0xc) < 0x20)) &&
           (iVar1 = FUN_805e5790(0,&local_18), iVar1 != 0)) {
          uVar2 = FUN_805e34d0(iVar1);
          *(undefined4 *)(param_2 + 0x14) = uVar2;
          if (0x76b < *(int *)(param_2 + 0x14)) {
            *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -0x76c;
            return 1;
          }
        }
      }
    }
  }
  FUN_80604a5c(param_2,0x24);
  return 0;
}


/* 0x80241960 */

void FUN_80241960(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_120 [12];
  undefined4 local_114;
  int local_110;
  int local_10c;
  undefined1 auStack_f8 [12];
  undefined4 local_ec;
  int local_e8;
  int local_e4;
  undefined1 auStack_d0 [48];
  undefined4 local_a0;
  int local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c [2];
  undefined4 local_84;
  int local_7c;
  undefined4 local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_7c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_a0 = 0;
  local_84 = param_2;
  local_74 = FUN_80256ea0(param_3);
  iVar9 = 0;
  uVar1 = FUN_80256efc(local_74);
  iVar2 = FUN_8025702c(s_certific_807a60fc,uVar1);
  iVar8 = 0;
  iVar10 = 0;
  local_2c = 0;
  local_6c = 0;
  local_9c = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
  if (local_9c == 2) {
    iVar8 = FUN_800beff0(0xa3);
    if (iVar8 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670b48,0xf,&local_a0,1,&local_9c);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar10 = FUN_800bf150(iVar8,&PTR_PTR_80748f1c);
  }
  else {
    iVar2 = FUN_8025702c(s_certtype_807a6108,uVar1);
    local_98 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_rsakey_807a6114,uVar1);
    local_94 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_startdatem_807a611c,uVar1);
    iVar3 = FUN_8025702c(s_startdated_807a6128,uVar1);
    iVar4 = FUN_8025702c(s_startdateyr_807a6134,uVar1);
    FUN_80604a5c(auStack_120,0x24);
    uVar5 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (((0x28 < uVar5) || (uVar5 = FUN_805e5490(*(undefined4 *)(iVar3 + 4)), 0x28 < uVar5)) ||
       (uVar5 = FUN_805e5490(*(undefined4 *)(iVar4 + 4)), 0x28 < uVar5)) goto LAB_802420bc;
    iVar2 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    uVar7 = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
    local_10c = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
    local_10c = local_10c + -0x76c;
    local_114 = uVar7;
    local_110 = iVar2 + -1;
    FUN_80253c80(auStack_120,auStack_d0);
    local_64 = FUN_800c3ad0(auStack_d0,0xb);
    iVar2 = FUN_8025702c(s_enddatem_807a6140,uVar1);
    iVar3 = FUN_8025702c(s_enddated_807a614c,uVar1);
    iVar4 = FUN_8025702c(s_enddateyr_807a6158,uVar1);
    FUN_80604a5c(auStack_f8,0x24);
    uVar5 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (((0x28 < uVar5) || (uVar5 = FUN_805e5490(*(undefined4 *)(iVar3 + 4)), 0x28 < uVar5)) ||
       (uVar5 = FUN_805e5490(*(undefined4 *)(iVar4 + 4)), 0x28 < uVar5)) goto LAB_802420bc;
    iVar2 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    uVar7 = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
    local_e4 = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
    local_e4 = local_e4 + -0x76c;
    local_ec = uVar7;
    local_e8 = iVar2 + -1;
    FUN_80253c80(auStack_f8,auStack_d0);
    local_5c = FUN_800c3ad0(auStack_d0,0xb);
    iVar2 = FUN_8025702c(s_cname_807a6164,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_54 = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_orgunit_807a616c,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_4c = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_orgname_807a6174,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_44 = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(&DAT_807a617c,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_3c = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_state_807a6184,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_34 = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(s_country_807a618c,uVar1);
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if (0x28 < iVar3) goto LAB_802420bc;
    local_2c = FUN_800c3ad0(*(undefined4 *)(iVar2 + 4));
    iVar8 = FUN_800beff0(0xa3);
    if (iVar8 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670b48,0xf,&local_a0,1,&local_98);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670b84,0xf,&local_a0,1,&local_94);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670bc0,0xf,&local_a0,1,local_64);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670bfc,0xf,&local_a0,1,local_5c);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670c38,0xf,&local_a0,1,local_54);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670c74,0xf,&local_a0,1,local_4c);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670cb0,0xf,&local_a0,1,local_44);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670cec,0xf,&local_a0,1,local_3c);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670d28,0xf,&local_a0,1,local_34);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar2 = FUN_800bf070(iVar8,&DAT_80670d64,0xf,&local_a0,1,local_2c);
    if (iVar2 == 0) goto LAB_802420bc;
    iVar10 = FUN_800bf150(iVar8,&PTR_PTR_80748f1c);
    local_64 = 0;
    local_5c = 0;
    local_2c = 0;
    local_34 = 0;
    local_3c = 0;
    local_44 = 0;
    local_4c = 0;
    local_54 = 0;
  }
  iVar8 = 0;
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x10) == 0)) {
    iVar2 = FUN_8025702c(s_action_807a6194,uVar1);
    local_90 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    iVar2 = FUN_8025702c(&DAT_807a619c,uVar1);
    local_8c[0] = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
    iVar9 = FUN_800beff0(0xa3);
    if (iVar9 != 0) {
      iVar2 = FUN_800bf070(iVar9,&DAT_80670ad0,0xf,&local_a0,1,&local_90);
      if (iVar2 != 0) {
        iVar2 = FUN_800bf070(iVar9,&DAT_80670b0c,0xf,&local_a0,1,local_8c);
        if (iVar2 != 0) {
          local_7c = FUN_800bf150(iVar9,&PTR_PTR_80748f1c);
          iVar9 = 0;
          if ((local_7c != 0) && (*(int *)(local_7c + 0x10) == 0)) {
            local_6c = 1;
            FUN_8012f424();
          }
        }
      }
    }
  }
LAB_802420bc:
  if (local_6c == 0) {
    puVar6 = &DAT_807a61a8;
    uVar7 = 0;
  }
  else if ((local_98 == 3) || (local_9c == 2)) {
    puVar6 = &DAT_807a61a0;
    uVar7 = 1;
  }
  else {
    puVar6 = &DAT_807a61a4;
    uVar7 = 2;
  }
  FUN_805f2cb4(local_84,puVar6,uVar7);
  FUN_802570dc(uVar1,local_74);
  FUN_800c4f30(iVar8);
  if (iVar10 != 0) {
    FUN_800c4f30(iVar10);
  }
  if (iVar9 != 0) {
    FUN_800c4f30(iVar9);
  }
  if (local_7c != 0) {
    FUN_800c4f30(local_7c);
  }
  if (local_64 != 0) {
    FUN_800c4ce0(local_64);
  }
  if (local_5c != 0) {
    FUN_800c4ce0(local_5c);
  }
  if (local_54 != 0) {
    FUN_800c4ce0(local_54);
  }
  if (local_4c != 0) {
    FUN_800c4ce0(local_4c);
  }
  if (local_44 != 0) {
    FUN_800c4ce0(local_44);
  }
  if (local_3c != 0) {
    FUN_800c4ce0(local_3c);
  }
  if (local_34 != 0) {
    FUN_800c4ce0(local_34);
  }
  if (local_2c != 0) {
    FUN_800c4ce0(local_2c);
  }
  return;
}


/* 0x80242260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80242260(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 local_34;
  int local_2c;

  local_50 = 0;
  local_4c = 0;
  local_3c = param_2;
  local_34 = FUN_80256ea0(param_3);
  uVar1 = FUN_80256efc(local_34);
  iVar2 = FUN_8025702c(s_action_807a61ac,uVar1);
  local_48 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
  iVar2 = FUN_8025702c(&DAT_807a61b4,uVar1);
  iVar6 = 0;
  iVar9 = 0;
  local_44[0] = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
  iVar2 = FUN_8025702c(s_abrtreq_807a61b8,uVar1);
  iVar7 = 0;
  iVar8 = 0;
  local_2c = 0;
  iVar2 = FUN_805e34d0(*(undefined4 *)(iVar2 + 4));
  iVar3 = 6;
  if (iVar2 == 0) {
    iVar2 = FUN_8025702c(s_careply_807a61c0,uVar1);
    if (iVar2 == 0) {
      FUN_802570dc(uVar1,local_34);
      goto LAB_802424bc;
    }
    iVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4));
    if ((iVar3 == 0) || (iVar4 = FUN_805f84d4(iVar3 + 1), iVar4 == 0)) goto LAB_802424bc;
    FUN_805e5050(iVar4,0,iVar3 + 1);
    FUN_805e4eb0(iVar4,*(undefined4 *)(iVar2 + 4),iVar3);
    iVar2 = FUN_80050024(_DAT_809c7ae0,iVar4,iVar3);
    iVar3 = 5;
    if (iVar2 == 1) goto LAB_802423bc;
  }
  else {
LAB_802423bc:
    local_4c = iVar3;
  }
  iVar6 = FUN_800beff0(0xa3);
  if (iVar6 != 0) {
    iVar2 = FUN_800bf070(iVar6,&DAT_80670b48,0xf,&local_50,1,&local_4c);
    if (iVar2 != 0) {
      iVar9 = FUN_800bf150(iVar6,&PTR_PTR_80748f1c);
      iVar6 = 0;
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0x10) == 0)) &&
         (iVar7 = FUN_800beff0(0xa3), iVar7 != 0)) {
        iVar2 = FUN_800bf070(iVar7,&DAT_80670ad0,0xf,&local_50,1,&local_48);
        if (iVar2 != 0) {
          iVar2 = FUN_800bf070(iVar7,&DAT_80670b0c,0xf,&local_50,1,local_44);
          if (iVar2 != 0) {
            iVar8 = FUN_800bf150(iVar7,&PTR_PTR_80748f1c);
            iVar7 = 0;
            if ((iVar8 != 0) && (*(int *)(iVar8 + 0x10) == 0)) {
              FUN_8012f424();
              local_2c = 1;
            }
          }
        }
      }
    }
  }
LAB_802424bc:
  FUN_802570dc(uVar1,local_34);
  if (iVar6 != 0) {
    FUN_800c4f30(iVar6);
  }
  if (iVar9 != 0) {
    FUN_800c4f30(iVar9);
  }
  if (iVar7 != 0) {
    FUN_800c4f30(iVar7);
  }
  if (iVar8 != 0) {
    FUN_800c4f30(iVar8);
  }
  if (local_2c == 0) {
    puVar5 = &DAT_807a61d0;
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (local_4c == 5) {
      puVar5 = &DAT_807a61c8;
    }
    else {
      puVar5 = &DAT_807a61cc;
      uVar1 = 2;
    }
  }
  FUN_805f2cb4(local_3c,puVar5,uVar1);
  return;
}


/* 0x80242594 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80242594(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];

  iVar1 = FUN_8004feac(_DAT_809c7ae0,auStack_18);
  FUN_805f2cb4(param_2,s_<Table_>_807a6214);
  FUN_805f2cb4(param_2,PTR_s_<Font_face__Arial,Helvetica__siz_807a61fc);
  FUN_805f2cb4(param_2,s_Certificate_Request__Send_to_Cer_807a6220);
  FUN_805f2cb4(param_2,s_<tr>_<td>_<Textarea_Name__careq__807a6258);
  if (iVar1 != 0) {
    FUN_805f2cb4(param_2,&DAT_807a628c,iVar1);
  }
  FUN_805f2cb4(param_2,s_<_Textarea>_807a6290);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a6210);
  FUN_805f2cb4(param_2,s_<_Table>_807a62a0);
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
  return;
}


/* 0x80242670 */

char * FUN_80242670(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 1:
    pcVar1 = s_TOO_BIG_ERROR_807a62b0;
    break;
  case 2:
    pcVar1 = s_NO_SUCH_NAME_ERROR_807a62c0;
    break;
  case 3:
    pcVar1 = s_BAD_VALUE_ERROR_807a62d4;
    break;
  case 4:
    pcVar1 = s_READ_ONLY_ERROR_807a62e4;
    break;
  case 5:
    pcVar1 = s_GEN_ERROR_807a62f4;
    break;
  case 6:
    pcVar1 = s_NO_ACCESS_ERROR_807a6300;
    break;
  case 7:
    pcVar1 = s_WRONG_TYPE_ERROR_807a6310;
    break;
  case 8:
    pcVar1 = s_WRONG_LENGTH_ERROR_807a6324;
    break;
  case 9:
    pcVar1 = s_WRONG_ENCODING_ERROR_807a6338;
    break;
  case 10:
    pcVar1 = s_WRONG_VALUE_ERROR_807a6350;
    break;
  case 0xb:
    pcVar1 = s_NO_CREATION_ERROR_807a6364;
    break;
  case 0xc:
    pcVar1 = s_INCONSISTENT_VALUE_ERROR_807a6378;
    break;
  case 0xd:
    pcVar1 = s_RESOURCE_UNAVAILABLE_ERROR_807a6394;
    break;
  case 0xe:
    pcVar1 = s_COMMIT_FAILED_ERROR_807a63b0;
    break;
  case 0xf:
    pcVar1 = s_UNDO_FAILED_ERROR_807a63c4;
    break;
  case 0x10:
    pcVar1 = s_AUTHORIZATION_ERROR_807a63d8;
    break;
  case 0x11:
    pcVar1 = s_NOT_WRITABLE_ERROR_807a63ec;
    break;
  case 0x12:
    pcVar1 = s_NOT_WRITABLE_ERROR_807a6400;
    break;
  default:
    pcVar1 = s_Unknown_SNMP_error_807a6414;
  }
  return pcVar1;
}


/* 0x802427c4 */

void FUN_802427c4(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2cb4(param_1,s_<html><font_face__Arial,Helvetic_807a6428,param_2);
  return;
}


/* 0x802427f0 */

undefined4 FUN_802427f0(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_b0 [132];
  int *local_2c;

  iVar10 = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar13 = 0;
  local_2c = param_1;
  iVar3 = FUN_803180fc();
  if (iVar3 == 0) {
    FUN_805f2918(s_error_building_stack_view_807a652c);
  }
  else {
    iVar8 = *(int *)(iVar3 + 0x54);
    iVar2 = iVar3;
    while (iVar8 != 10) {
      pcVar9 = (char *)0x0;
      switch(*(undefined4 *)(iVar2 + 0x54)) {
      case 0:
        pcVar9 = s_Commander_Up_807a6474;
        break;
      case 1:
        pcVar9 = s_Commander_Down_807a6484;
        break;
      case 2:
        pcVar9 = s_Commander_Mismatch_807a6494;
        break;
      case 3:
        pcVar9 = s_Commander_Up_807a64a8;
        break;
      case 4:
        pcVar9 = s_Member_Up_807a64b8;
        break;
      case 5:
        pcVar9 = s_Member_Down_807a64c4;
        break;
      case 6:
        pcVar9 = s_Mismatch_807a64d0;
        break;
      case 7:
        pcVar9 = s_Candidate_Auto_join_807a64dc;
        break;
      case 8:
        pcVar9 = s_Candidate_807a64f0;
        break;
      case 9:
        pcVar9 = s_Stacking_Disabled_807a64fc;
      }
      iVar6 = iVar10;
      if (pcVar9 != (char *)0x0) {
        iVar4 = FUN_805e5490(iVar2 + 0x20);
        iVar8 = -0x7f859af0;
        if (iVar4 != 0) {
          iVar8 = iVar2 + 0x20;
        }
        iVar5 = FUN_805e5490(iVar2);
        iVar4 = -0x7f859aec;
        if (iVar5 != 0) {
          iVar4 = iVar2;
        }
        FUN_805f2cf0(auStack_b0,s__06x__06x__s__s__s_807a6518,
                     (uint)*(byte *)(iVar2 + 0x1c) |
                     (uint)*(byte *)(iVar2 + 0x1a) << 0x10 | (uint)*(byte *)(iVar2 + 0x1b) << 8,
                     (uint)*(byte *)(iVar2 + 0x1f) |
                     (uint)*(byte *)(iVar2 + 0x1d) << 0x10 | (uint)*(byte *)(iVar2 + 0x1e) << 8,
                     iVar8,pcVar9,iVar4);
        iVar8 = FUN_805e5490(auStack_b0);
        if (iVar13 <= iVar8) {
          bVar1 = iVar11 == 0;
          iVar11 = iVar11 << 1;
          if (bVar1) {
            iVar11 = 0x400;
          }
          iVar6 = FUN_805f84d4(iVar11);
          if (iVar6 == 0) break;
          iVar13 = iVar12 - iVar10;
          if (iVar10 == 0) {
            iVar13 = 0;
          }
          else {
            FUN_805e52d0(iVar6,iVar10);
            FUN_805f84f8(iVar10);
          }
          iVar12 = iVar6 + iVar13;
          iVar13 = iVar11 - iVar13;
        }
        FUN_805e52d0(iVar12,auStack_b0);
        iVar12 = iVar12 + iVar8;
        iVar13 = iVar13 - iVar8;
      }
      iVar8 = *(int *)(iVar2 + 0xac);
      iVar10 = iVar6;
      iVar2 = iVar2 + 0x58;
    }
    FUN_805f84f8(iVar3);
  }
  *local_2c = iVar10;
  uVar7 = 0;
  if (iVar10 != 0) {
    uVar7 = FUN_805e5490(iVar10);
  }
  return uVar7;
}


/* 0x80242aa0 */

void FUN_80242aa0(int *param_1)

{
  if (*param_1 != 0) {
    FUN_805f84f8(*param_1);
    *param_1 = 0;
  }
  return;
}


/* 0x80242ae0 */

void FUN_80242ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_1f8 [256];
  undefined4 local_f8 [16];
  undefined4 local_b8 [2];
  undefined1 auStack_b0 [136];

  iVar6 = 0;
  iVar1 = FUN_805e50d0(param_3,0x3d);
  FUN_805e52d0(auStack_1f8,iVar1 + 1);
  iVar1 = FUN_805e5790(auStack_1f8,&DAT_807a6548);
  puVar4 = auStack_1f8;
  while (iVar1 != 0) {
    uVar2 = FUN_805e34d0(iVar1);
    *(undefined4 *)(puVar4 + 0x100) = uVar2;
    puVar4 = puVar4 + 4;
    iVar6 = iVar6 + 1;
    iVar1 = FUN_805e5790(0,&DAT_807a654c);
  }
  uVar2 = FUN_800beff0(0xa3);
  iVar1 = 0;
  if (0 < iVar6) {
    puVar5 = local_f8;
    do {
      local_b8[0] = 6;
      FUN_800bf070(uVar2,&DAT_8066f5e0,0x10,puVar5,1,local_b8);
      iVar1 = iVar1 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar1 < iVar6);
  }
  iVar6 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
  if (iVar6 == 0) {
    FUN_805f2cf0(auStack_b0,s_error_Unable_to_allocate_system_r_807a658c);
  }
  else {
    if (*(int *)(iVar6 + 0x10) == 0) {
      puVar3 = &DAT_807a65b8;
      goto LAB_80242c38;
    }
    uVar2 = FUN_80242670(*(undefined4 *)(iVar6 + 0x10));
    FUN_805f2cf0(auStack_b0,s_error__s__SNMP_error_when_commit_807a6550,uVar2);
  }
  puVar3 = auStack_b0;
LAB_80242c38:
  FUN_805f2cb4(param_2,puVar3);
  if (iVar6 != 0) {
    FUN_800c4f30(iVar6);
  }
  return;
}


/* 0x80242c80 */

void FUN_80242c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 local_1f8 [96];
  undefined4 local_198 [16];
  undefined1 auStack_158 [128];
  undefined1 auStack_d8 [3];
  undefined1 local_d5;
  undefined1 auStack_d4 [3];
  undefined1 local_d1;
  undefined1 auStack_d0 [3];
  undefined1 local_cd;
  undefined1 auStack_cc [3];
  undefined1 local_c9;
  undefined1 auStack_c8 [3];
  undefined1 local_c5;
  undefined1 auStack_c4 [3];
  undefined1 local_c1;
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [132];
  undefined4 local_34;

  iVar9 = 0;
  local_34 = param_2;
  uVar1 = FUN_805e5790(param_3,&DAT_807a65bc);
  iVar2 = FUN_805e5790(0,&DAT_807a65c0);
  iVar3 = FUN_805e5490(iVar2);
  iVar4 = FUN_805e50d0(uVar1,0x3d);
  iVar4 = FUN_805e5790(iVar4 + 1,&DAT_807a65c4);
  if (iVar4 != 0) {
    iVar11 = 0;
    while( true ) {
      FUN_805f3c44(iVar4,s__02x_02x_02x__02x_02x_02x_807a65c8,auStack_d8,auStack_d4,auStack_d0,
                   auStack_cc,auStack_c8,auStack_c4);
      local_1f8[iVar11] = local_d5;
      local_1f8[iVar11 + 1] = local_d1;
      local_1f8[iVar11 + 2] = local_cd;
      local_1f8[iVar11 + 3] = local_c9;
      local_1f8[iVar11 + 4] = local_c5;
      local_1f8[iVar11 + 5] = local_c1;
      iVar4 = FUN_805e5790(0,&DAT_807a65e4);
      if (iVar4 == 0) break;
      iVar11 = iVar11 + 6;
    }
  }
  iVar4 = FUN_805e50d0(iVar2,0x3d);
  iVar11 = 0;
  iVar4 = FUN_805e5790(iVar4 + 1,&DAT_807a65e8);
  if (iVar4 != 0) {
    puVar8 = local_1f8;
    do {
      uVar1 = FUN_805e34d0(iVar4);
      *(undefined4 *)(puVar8 + 0x60) = uVar1;
      puVar8 = puVar8 + 4;
      iVar11 = iVar11 + 1;
      iVar4 = FUN_805e5790(0,&DAT_807a65ec);
    } while (iVar4 != 0);
  }
  iVar2 = FUN_805e50d0(iVar2 + iVar3 + 1,0x3d);
  iVar2 = iVar2 + 1;
  iVar3 = FUN_800beff0(0xa3);
  if (iVar3 == 0) {
LAB_80243000:
    if (iVar9 != 0) {
      FUN_805f84f8(iVar9);
    }
    FUN_805f2cf0(auStack_158,s_error_Unable_to_allocate_system_r_807a665c);
    FUN_805f2cb4(local_34,auStack_158);
    return;
  }
  iVar4 = 0;
  if (0 < iVar11) {
    iVar12 = 0;
    do {
      local_c0[0] = 4;
      iVar9 = FUN_805f84d4(6);
      if (iVar9 == 0) {
LAB_80242ff0:
        if (iVar3 != 0) {
          FUN_800c4f30(iVar3);
        }
        goto LAB_80243000;
      }
      FUN_805e4eb0(iVar9,local_1f8 + iVar12,6);
      piVar5 = (int *)FUN_805f84d4(8);
      if (piVar5 == (int *)0x0) goto LAB_80242ff0;
      puVar10 = local_198 + iVar4;
      piVar5[1] = 6;
      *piVar5 = iVar9;
      FUN_800bf070(iVar3,&DAT_8066f560,0x10,puVar10,1,piVar5);
      iVar9 = FUN_805e5490(iVar2);
      if (iVar9 != 0) {
        uVar1 = FUN_805e5490(iVar2);
        iVar9 = FUN_805f84d4(uVar1);
        if (iVar9 != 0) {
          uVar1 = FUN_805e5490(iVar2);
          FUN_805e4eb0(iVar9,iVar2,uVar1);
          piVar5 = (int *)FUN_805f84d4(8);
          if (piVar5 != (int *)0x0) {
            iVar6 = FUN_805e5490(iVar2);
            piVar5[1] = iVar6;
            *piVar5 = iVar9;
            FUN_800bf070(iVar3,&DAT_8066f5a0,0x10,puVar10,1,piVar5);
            goto LAB_80242f28;
          }
        }
        goto LAB_80242ff0;
      }
LAB_80242f28:
      FUN_800bf070(iVar3,&DAT_8066f5e0,0x10,puVar10,1,local_c0);
      iVar4 = iVar4 + 1;
      iVar12 = iVar12 + 6;
    } while (iVar4 < iVar11);
  }
  iVar2 = FUN_800bf150(iVar3,&PTR_PTR_80748f1c);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_b8,s_error_Unable_to_allocate_system_r_807a662c);
  }
  else {
    if (*(int *)(iVar2 + 0x10) == 0) {
      puVar7 = &DAT_807a6658;
      goto LAB_80242fd0;
    }
    uVar1 = FUN_80242670(*(undefined4 *)(iVar2 + 0x10));
    FUN_805f2cf0(auStack_b8,s_error__s__SNMP_error_when_commit_807a65f0,uVar1);
  }
  puVar7 = auStack_b8;
LAB_80242fd0:
  FUN_805f2cb4(local_34,puVar7);
  if (iVar2 != 0) {
    FUN_800c4f30(iVar2);
  }
  return;
}


/* 0x80243064 */

void FUN_80243064(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a6688);
  if (((iVar1 == 0) && (*param_2 != '&')) && (*param_2 != '\0')) {
    *param_3 = 1;
    puVar2 = &DAT_807a668c;
    param_3 = param_3 + 1;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a6690);
    if (((iVar1 != 0) || (*param_2 == '&')) || (*param_2 == '\0')) {
      iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a6698);
      if (((iVar1 == 0) && (*param_2 != '&')) && (*param_2 != '\0')) {
        param_3[4] = 1;
        param_3 = param_3 + 5;
      }
      else {
        iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a669c);
        if (((iVar1 != 0) || (*param_2 == '&')) || (*param_2 == '\0')) {
          iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a66a0);
          if (((iVar1 == 0) && (*param_2 != '&')) && (*param_2 != '\0')) {
            param_3[0x15] = 1;
            puVar2 = &DAT_807a66a4;
            param_3 = param_3 + 0x16;
          }
          else {
            iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a66a8);
            if (iVar1 != 0) {
              return;
            }
            if (*param_2 == '&') {
              return;
            }
            if (*param_2 == '\0') {
              return;
            }
            param_3[0x17] = 1;
            puVar2 = &DAT_807a66ac;
            param_3 = param_3 + 0x18;
          }
          goto LAB_80243238;
        }
        param_3[0x10] = 1;
        param_3 = param_3 + 0x11;
      }
      FUN_805e52d0(param_3,param_2);
      return;
    }
    param_3[2] = 1;
    puVar2 = &DAT_807a6694;
    param_3 = param_3 + 3;
  }
LAB_80243238:
  FUN_805f3c44(param_2,puVar2,param_3);
  return;
}


/* 0x8024325c */

void FUN_8024325c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int local_128;
  undefined1 auStack_124 [4];
  int local_120;
  int local_11c;
  int local_118;
  undefined1 auStack_114 [44];
  int local_e8;
  undefined1 auStack_e4 [16];
  int local_d4;
  undefined1 auStack_d0 [4];
  int local_cc;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [128];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined4 local_38 [2];
  undefined1 auStack_30 [8];
  int local_28 [2];

  iVar7 = 0;
  local_38[0] = 0;
  local_40 = DAT_807a66b0;
  local_3c = DAT_807a66b4;
  local_3b = DAT_807a66b5;
  local_3a = DAT_807a66b6;
  FUN_805e5050(&local_128,0,100);
  iVar1 = FUN_805e5790(param_3,&DAT_807a66b8);
  do {
    puVar2 = (undefined1 *)FUN_805e50d0(iVar1,0x3d);
    *puVar2 = 0;
    FUN_80243064(iVar1,puVar2 + 1,&local_128);
    iVar1 = FUN_805e5790(0,&DAT_807a66bc);
  } while (iVar1 != 0);
  iVar1 = FUN_800beff0(0xa3);
  if (iVar1 != 0) {
    if (local_128 == 1) {
      FUN_800bf070(iVar1,&DAT_8066f904,0xf,local_38,1,auStack_124);
    }
    if (local_118 == 1) {
      FUN_80256df0(auStack_114);
      uVar3 = FUN_805e5490(auStack_114);
      iVar7 = FUN_805f84d4(uVar3);
      if (iVar7 != 0) {
        uVar3 = FUN_805e5490(auStack_114);
        FUN_805e4eb0(iVar7,auStack_114,uVar3);
        piVar4 = (int *)FUN_805f84d4(8);
        if (piVar4 != (int *)0x0) {
          iVar5 = FUN_805e5490(auStack_114);
          piVar4[1] = iVar5;
          *piVar4 = iVar7;
          FUN_800bf070(iVar1,&DAT_8066f430,0xf,local_38,1,piVar4);
          goto LAB_802433f0;
        }
      }
    }
    else {
LAB_802433f0:
      if (local_e8 != 1) {
LAB_8024349c:
        iVar7 = 0;
        if (local_d4 == 1) {
          FUN_800bf070(iVar1,&DAT_8066f4e4,0xf,local_38,1,auStack_d0);
        }
        if (local_cc == 1) {
          FUN_800bf070(iVar1,&DAT_8066f4a8,0xf,local_38,1,auStack_c8);
        }
        iVar5 = local_120;
        if (local_120 == 1) {
          FUN_800bf070(iVar1,&DAT_8066f3b8,0xf,local_38,1,&local_11c);
          if (local_11c == 2) {
            local_28[0] = local_11c;
          }
          else {
            local_28[0] = iVar5;
          }
          FUN_800bf070(iVar1,&DAT_8066f8c8,0xf,local_38,1,local_28);
        }
        iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
        if (iVar1 == 0) {
          FUN_805f2cf0(auStack_c0,s_Unable_to_allocate_system_resour_807a6724);
        }
        else {
          if (*(int *)(iVar1 + 0x10) == 0) {
            iVar5 = FUN_8024f604(s__configuration_sstart_html_807a674c);
            if (iVar5 != 0) {
              iVar7 = *(int *)(*(int *)(iVar5 + 8) + 4);
              if (iVar7 == 0) {
                FUN_8024fae0(param_2,iVar5);
              }
              else if (iVar7 == 1) {
                if (local_120 != 0) {
                  if (local_11c == 2) {
                    uVar6 = 0x32;
                  }
                  else if (local_11c < 3) {
                    uVar6 = 0x31;
                    if (local_11c != 1) goto LAB_80243680;
                  }
                  else if (local_11c == 3) {
                    uVar6 = 0x33;
                  }
                  else {
                    uVar6 = 0x34;
                    if (local_11c != 4) goto LAB_80243680;
                  }
                  local_3b = uVar6;
                }
LAB_80243680:
                FUN_8024fb0c(param_2,iVar5,&local_40,0);
              }
              FUN_8024f6c4(iVar5);
              goto LAB_80243698;
            }
            goto LAB_802436b4;
          }
          uVar3 = FUN_80242670(*(undefined4 *)(iVar1 + 0x10));
          FUN_805f2cf0(auStack_c0,s__s__SNMP_error_occurred_when_com_807a66e4,uVar3);
        }
        FUN_802427c4(param_2,auStack_c0);
LAB_80243698:
        if (iVar1 == 0) {
          return;
        }
        FUN_800c4f30(iVar1);
        return;
      }
      iVar7 = FUN_80405754(auStack_e4,auStack_30);
      if (iVar7 == 0) {
        FUN_805f2cf0(auStack_c0,s__s__invalid_MAC_address_format__807a66c0,auStack_e4);
        FUN_800c4f30(iVar1);
        goto LAB_802436e8;
      }
      iVar7 = FUN_805f84d4(6);
      if (iVar7 != 0) {
        FUN_805e4eb0(iVar7,auStack_30,6);
        piVar4 = (int *)FUN_805f84d4(8);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = 6;
          *piVar4 = iVar7;
          FUN_800bf070(iVar1,&DAT_8066f3f4,0xf,local_38,1,piVar4);
          goto LAB_8024349c;
        }
      }
    }
  }
LAB_802436b4:
  FUN_805f2cf0(auStack_c0,s_Unable_to_allocate_system_resour_807a6768);
  if (iVar1 != 0) {
    FUN_800c4f30(iVar1);
  }
  if (iVar7 != 0) {
    FUN_805f84f8(iVar7);
  }
LAB_802436e8:
  FUN_802427c4(param_2,auStack_c0);
  return;
}


/* 0x8024371c */

void FUN_8024371c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  local_28[0] = 0;
  uVar1 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar1,&DAT_8066f8c8,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f904,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f3b8,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f430,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f3f4,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f4e4,0xf,local_28,1);
  FUN_800bf0ec(uVar1,&DAT_8066f4a8,0xf,local_28,1);
  iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  if (iVar2 == 0) {
    return;
  }
  if ((*(int *)(iVar2 + 0x10) != 0) || (*(int *)(iVar2 + 0x20) == 0)) {
    if (iVar2 == 0) {
      return;
    }
    goto LAB_80243a98;
  }
  iVar8 = *(int *)(iVar2 + 0x20);
  FUN_805f2cf0(auStack_80,&DAT_807a6790,*(undefined4 *)(iVar8 + 0x10));
  iVar8 = *(int *)(iVar8 + 0x18);
  uVar1 = *(undefined4 *)(iVar8 + 0x10);
  iVar8 = *(int *)(iVar8 + 0x18);
  uVar4 = *(uint *)(iVar8 + 0x10);
  if (uVar4 == 2) {
    FUN_805e52d0(auStack_40,s_disable_807a67a0);
    puVar6 = &DAT_807a67a8;
  }
  else if (uVar4 < 3) {
    if (uVar4 == 1) {
      FUN_805e52d0(auStack_40,s_enable_807a6794);
      puVar6 = &DAT_807a679c;
    }
    else {
LAB_80243934:
      FUN_805e52d0(auStack_40,s_disable_807a67c8);
      puVar6 = &DAT_807a67d0;
    }
  }
  else if (uVar4 == 3) {
    FUN_805e52d0(auStack_40,s_member_807a67ac);
    puVar6 = &DAT_807a67b4;
  }
  else {
    if (uVar4 != 4) goto LAB_80243934;
    FUN_805e52d0(auStack_40,s_commander_807a67b8);
    puVar6 = &DAT_807a67c4;
  }
  FUN_805e52d0(auStack_50,puVar6);
  iVar8 = *(int *)(iVar8 + 0x18);
  puVar7 = *(undefined4 **)(iVar8 + 0x10);
  if (puVar7[1] == 0) {
    FUN_805e52d0(auStack_b0,&DAT_807a67d4);
  }
  else {
    FUN_805e4eb0(auStack_b0,*puVar7,puVar7[1]);
    auStack_b0[puVar7[1]] = 0;
  }
  iVar8 = *(int *)(iVar8 + 0x18);
  piVar5 = *(int **)(iVar8 + 0x10);
  if (piVar5[1] == 0) {
    FUN_805e52d0(auStack_c0,&DAT_807a67dc);
  }
  else {
    puVar3 = (undefined1 *)*piVar5;
    FUN_805f2cf0(auStack_c0,s__02x_02x_02x__02x_02x_02x_807a67e4,*puVar3,puVar3[1],puVar3[2],
                 *(undefined1 *)(*piVar5 + 3),*(undefined1 *)(*piVar5 + 4),
                 *(undefined1 *)(*piVar5 + 5));
  }
  iVar8 = *(int *)(iVar8 + 0x18);
  FUN_805f2cf0(auStack_70,&DAT_807a6800,*(undefined4 *)(iVar8 + 0x10));
  FUN_805f2cf0(auStack_60,&DAT_807a6804,*(undefined4 *)(*(int *)(iVar8 + 0x18) + 0x10));
  FUN_805f2cf0(param_1,s__s__s__lu__s__s__s__s__s_807a6808,auStack_40,auStack_80,uVar1,auStack_50,
               auStack_b0,auStack_c0,auStack_70,auStack_60);
LAB_80243a98:
  FUN_800c4f30(iVar2);
  return;
}


/* 0x80243ac8 */

void FUN_80243ac8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_658 [1024];
  undefined4 local_258 [2];
  int local_250 [64];
  undefined4 local_150 [64];
  undefined1 auStack_50 [16];
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  undefined4 local_34;

  FUN_8024371c(auStack_658);
  iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6824);
  if (iVar2 == 0) {
    FUN_805e5790(auStack_658,&DAT_807a682c);
    uVar3 = FUN_805e5790(0,&DAT_807a6830);
    iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6834);
    if (iVar2 == 0) {
      FUN_805f2cb4(param_2,s_selected_807a6838);
    }
  }
  else {
    iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6844);
    if (iVar2 == 0) {
      FUN_805e5790(auStack_658,&DAT_807a684c);
      uVar3 = FUN_805e5790(0,&DAT_807a6850);
      iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6854);
      if (iVar2 == 0) {
        FUN_805f2cb4(param_2,s_selected_807a6858);
      }
    }
    else {
      iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6864);
      if (iVar2 == 0) {
        FUN_805e5790(auStack_658,&DAT_807a6868);
        FUN_805e5790(0,&DAT_807a686c);
        pcVar4 = (char *)FUN_805e5790(0,&DAT_807a6870);
        puVar9 = &DAT_807a6874;
      }
      else {
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6878);
        if (iVar2 == 0) {
          FUN_805e5790(auStack_658,&DAT_807a6880);
          FUN_805e5790(0,&DAT_807a6884);
          FUN_805e5790(0,&DAT_807a6888);
          uVar3 = FUN_805e5790(0,&DAT_807a688c);
          iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6890);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a6894);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a68a0);
        if (iVar2 == 0) {
          FUN_805e5790(auStack_658,&DAT_807a68a8);
          FUN_805e5790(0,&DAT_807a68ac);
          FUN_805e5790(0,&DAT_807a68b0);
          uVar3 = FUN_805e5790(0,&DAT_807a68b4);
          iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a68b8);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a68bc);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a68c8);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a68d0);
          iVar2 = thunk_FUN_805e5124(uVar3,s_enable_807a68d4);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a68dc);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a68e8);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a68f0);
          iVar2 = thunk_FUN_805e5124(uVar3,s_disable_807a68f4);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a68fc);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6908);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a6910);
          iVar2 = thunk_FUN_805e5124(uVar3,s_member_807a6914);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a691c);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6928);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a6930);
          iVar2 = thunk_FUN_805e5124(uVar3,s_commander_807a6934);
          if (iVar2 == 0) {
            FUN_805f2cb4(param_2,s_selected_807a6940);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a694c);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a6950);
          iVar2 = thunk_FUN_805e5124(uVar3,s_commander_807a6954);
          if (iVar2 == 0) {
            FUN_805e5790(0,&DAT_807a6960);
            FUN_805e5790(0,&DAT_807a6964);
            FUN_805e5790(0,&DAT_807a6968);
            uVar3 = FUN_805e5790(0,&DAT_807a696c);
            uVar5 = FUN_805e5490(uVar3);
            FUN_8024ff20(param_2,uVar3,uVar5);
            return;
          }
          return;
        }
        iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6970);
        if (iVar2 == 0) {
          uVar3 = FUN_805e5790(auStack_658,&DAT_807a6978);
          iVar2 = thunk_FUN_805e5124(uVar3,s_member_807a697c);
          if (iVar2 != 0) {
            return;
          }
          puVar9 = &DAT_807a6984;
          pcVar4 = s_selected_807a6988;
        }
        else {
          iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6994);
          if (iVar2 == 0) {
            uVar3 = FUN_805e5790(auStack_658,&DAT_807a699c);
            iVar2 = thunk_FUN_805e5124(uVar3,s_member_807a69a0);
            if (iVar2 == 0) {
              return;
            }
            puVar9 = &DAT_807a69a8;
            pcVar4 = s_selected_807a69ac;
          }
          else {
            iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a69b8);
            if (iVar2 == 0) {
              uVar3 = FUN_805e5790(auStack_658,&DAT_807a69bc);
              iVar2 = thunk_FUN_805e5124(uVar3,s_member_807a69c0);
              if (iVar2 != 0) {
                return;
              }
              FUN_805e5790(0,&DAT_807a69c8);
              FUN_805e5790(0,&DAT_807a69cc);
              FUN_805e5790(0,&DAT_807a69d0);
              FUN_805e5790(0,&DAT_807a69d4);
              pcVar4 = (char *)FUN_805e5790(0,&DAT_807a69d8);
              puVar9 = &DAT_807a69dc;
            }
            else {
              iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a69e0);
              if (iVar2 == 0) {
                FUN_805e5790(auStack_658,&DAT_807a69e8);
                FUN_805e5790(0,&DAT_807a69ec);
                FUN_805e5790(0,&DAT_807a69f0);
                FUN_805e5790(0,&DAT_807a69f4);
                FUN_805e5790(0,&DAT_807a69f8);
                FUN_805e5790(0,&DAT_807a69fc);
                uVar3 = FUN_805e5790(0,&DAT_807a6a00);
                iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6a04);
                if (iVar2 == 0) {
                  FUN_805f2cb4(param_2,s_selected_807a6a08);
                  return;
                }
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6a14);
              if (iVar2 == 0) {
                FUN_805e5790(auStack_658,&DAT_807a6a1c);
                FUN_805e5790(0,&DAT_807a6a20);
                FUN_805e5790(0,&DAT_807a6a24);
                FUN_805e5790(0,&DAT_807a6a28);
                FUN_805e5790(0,&DAT_807a6a2c);
                FUN_805e5790(0,&DAT_807a6a30);
                uVar3 = FUN_805e5790(0,&DAT_807a6a34);
                iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6a38);
                if (iVar2 == 0) {
                  FUN_805f2cb4(param_2,s_selected_807a6a3c);
                  return;
                }
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6a48);
              if (iVar2 == 0) {
                FUN_805e5790(auStack_658,&DAT_807a6a50);
                FUN_805e5790(0,&DAT_807a6a54);
                FUN_805e5790(0,&DAT_807a6a58);
                FUN_805e5790(0,&DAT_807a6a5c);
                FUN_805e5790(0,&DAT_807a6a60);
                FUN_805e5790(0,&DAT_807a6a64);
                FUN_805e5790(0,&DAT_807a6a68);
                uVar3 = FUN_805e5790(0,&DAT_807a6a6c);
                iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6a70);
                if (iVar2 == 0) {
                  FUN_805f2cb4(param_2,s_selected_807a6a74);
                  return;
                }
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6a80);
              if (iVar2 == 0) {
                FUN_805e5790(auStack_658,&DAT_807a6a88);
                FUN_805e5790(0,&DAT_807a6a8c);
                FUN_805e5790(0,&DAT_807a6a90);
                FUN_805e5790(0,&DAT_807a6a94);
                FUN_805e5790(0,&DAT_807a6a98);
                FUN_805e5790(0,&DAT_807a6a9c);
                FUN_805e5790(0,&DAT_807a6aa0);
                uVar3 = FUN_805e5790(0,&DAT_807a6aa4);
                iVar2 = thunk_FUN_805e5124(uVar3,&DAT_807a6aa8);
                if (iVar2 == 0) {
                  FUN_805f2cb4(param_2,s_selected_807a6aac);
                  return;
                }
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_commandPickList_807a6ab8);
              if (iVar2 == 0) {
                local_258[0] = 0;
                FUN_800ee3b8(1);
                iVar2 = FUN_802427f0(local_258);
                bVar1 = true;
                if (iVar2 == 0) {
                  pcVar4 = s_No_command_switch_on_segment__807a6b90;
                }
                else {
                  iVar12 = 0;
                  local_34 = 0;
                  FUN_805e4eb0(&local_40,&DAT_80967216,6);
                  FUN_805f2cf0(auStack_50,s__06x__06x_807a6ac8,
                               (uint)local_3e | (uint)local_40 << 0x10 | (uint)local_3f << 8,
                               (uint)local_3b | (uint)local_3d << 0x10 | (uint)local_3c << 8);
                  uVar3 = 0;
                  iVar2 = 0;
                  iVar11 = 0;
                  while( true ) {
                    uVar5 = 0;
                    if (bVar1) {
                      puVar9 = &DAT_807a6ad4;
                      bVar1 = false;
                      uVar5 = local_258[0];
                    }
                    else {
                      puVar9 = &DAT_807a6ad8;
                    }
                    iVar6 = FUN_805e5790(uVar5,puVar9);
                    if (iVar6 == 0) break;
                    FUN_805e5790(0,&DAT_807a6adc);
                    uVar5 = FUN_805e5790(0,&DAT_807a6ae0);
                    uVar7 = FUN_805e5790(0,&DAT_807a6ae4);
                    iVar8 = thunk_FUN_805e5124(uVar7,s_Other__807a6ae8);
                    if (iVar8 == 0) {
                      iVar11 = 0;
                      uVar3 = 0;
                    }
                    iVar8 = thunk_FUN_805e5124(iVar6,auStack_50);
                    if ((iVar8 == 0) &&
                       (iVar8 = thunk_FUN_805e5124(uVar5,s_Commander_Up_807a6af0), iVar8 != 0)) {
                      iVar12 = iVar11;
                      local_34 = uVar3;
                    }
                    iVar8 = thunk_FUN_805e5124(uVar5,s_Commander_Up_807a6b00);
                    if ((iVar8 == 0) && (iVar8 = thunk_FUN_805e5124(iVar6,auStack_50), iVar8 != 0))
                    {
                      if (iVar2 == 0) {
                        FUN_805f2cb4(param_2,s_<select_name_ma_size_1>_807a6b10);
                      }
                      local_250[iVar2] = iVar6;
                      local_150[iVar2] = uVar7;
                      uVar3 = uVar7;
                      iVar2 = iVar2 + 1;
                      iVar11 = iVar6;
                    }
                  }
                  if (iVar2 < 1) {
                    pcVar4 = s_No_command_switch_on_segment__807a6b70;
                  }
                  else {
                    if (iVar12 != 0) {
                      FUN_805f2cb4(param_2,s_<option_value___s_>_s__s_807a6b2c,iVar12,iVar12,
                                   local_34);
                    }
                    iVar11 = 0;
                    if (0 < iVar2) {
                      puVar10 = auStack_658;
                      do {
                        iVar6 = thunk_FUN_805e5124(iVar12,*(undefined4 *)(puVar10 + 0x408));
                        if (iVar6 != 0) {
                          FUN_805f2cb4(param_2,s_<option_value___s_>_s__s_807a6b48,
                                       *(undefined4 *)(puVar10 + 0x408),
                                       *(undefined4 *)(puVar10 + 0x408),
                                       *(undefined4 *)(puVar10 + 0x508));
                        }
                        iVar11 = iVar11 + 1;
                        puVar10 = puVar10 + 4;
                      } while (iVar11 < iVar2);
                    }
                    pcVar4 = s_<_select>_807a6b64;
                  }
                }
                FUN_805f2cb4(param_2,pcVar4);
                FUN_80242aa0(local_258);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_command_807a6bb0);
              if (iVar2 == 0) {
                FUN_805f2cb4(param_2,s_<input_type_hidden_name_sf_value_807a6bb8);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_candidate_807a6be0);
              if (iVar2 == 0) {
                FUN_805f2cb4(param_2,s_<input_type_hidden_name_sf_value_807a6bec);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_disable_807a6c14);
              if (iVar2 == 0) {
                FUN_805f2cb4(param_2,s_<input_type_hidden_name_sf_value_807a6c1c);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_member_807a6c44);
              if (iVar2 == 0) {
                FUN_805f2cb4(param_2,s_<input_type_hidden_name_sf_value_807a6c4c);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_PASSWDWARN_807a6c74);
              if (iVar2 == 0) {
                iVar2 = FUN_80324290();
                if (iVar2 == 0) {
                  return;
                }
                FUN_805f2cb4(param_2,s_onLoad_displayWarning___807a6c80);
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_MEMTOMEMCHECK_807a6c98);
              if (iVar2 == 0) {
                iVar2 = FUN_8024fec8(param_2);
                iVar11 = FUN_8032430c();
                if (iVar11 == 0) {
                  return;
                }
                if ((*(uint *)(iVar2 + 4) & 0xffffffe0) == 0x9c994ec0) {
                  FUN_805f2cb4(param_2,s_onSubmit__if__checkMemToMemTrans_807a6ca8);
                  return;
                }
                return;
              }
              iVar2 = thunk_FUN_805e5124(param_1,s_GETCMDMACADDR_807a6dd4);
              if (iVar2 != 0) {
                return;
              }
              uVar3 = FUN_805e5790(auStack_658,&DAT_807a6de4);
              iVar2 = thunk_FUN_805e5124(uVar3,s_member_807a6de8);
              if (iVar2 == 0) {
                FUN_805e5790(0,&DAT_807a6df0);
                FUN_805e5790(0,&DAT_807a6df4);
                FUN_805e5790(0,&DAT_807a6df8);
                FUN_805e5790(0,&DAT_807a6dfc);
                pcVar4 = (char *)FUN_805e5790(0,&DAT_807a6e00);
                puVar9 = &DAT_807a6e04;
              }
              else {
                puVar9 = &DAT_807a6e08;
                pcVar4 = &DAT_807a6e0c;
              }
            }
          }
        }
      }
      FUN_805f2cb4(param_2,puVar9,pcVar4);
    }
  }
  return;
}


/* 0x80244874 */

void FUN_80244874(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 auStack_418 [1024];
  int local_18 [2];

  FUN_8024371c(auStack_418);
  uVar1 = FUN_805e5790(auStack_418,&DAT_807a6e14);
  if (param_3 == 0) {
    iVar2 = thunk_FUN_805e5124(uVar1,s_commander_807a6e18);
    if (iVar2 == 0) {
      pcVar3 = s__configuration_commander_html_807a6e24;
      puVar4 = &DAT_807a6e44;
    }
    else {
      iVar2 = thunk_FUN_805e5124(uVar1,s_member_807a6e48);
      if (iVar2 == 0) {
        pcVar3 = s__configuration_member_html_807a6e50;
        puVar4 = &DAT_807a6e6c;
      }
      else {
        iVar2 = thunk_FUN_805e5124(uVar1,s_disable_807a6e70);
        if (iVar2 == 0) {
          pcVar3 = s__configuration_sdisable_html_807a6e78;
          puVar4 = &DAT_807a6e98;
        }
        else {
          pcVar3 = s__configuration_candidate_html_807a6e9c;
          puVar4 = &DAT_807a6ebc;
        }
      }
    }
  }
  else {
    FUN_805f3c44(param_3,s_mode__d_807a6ec0,local_18);
    if (local_18[0] == 1) {
      pcVar3 = s__configuration_candidate_html_807a6ec8;
      puVar4 = &DAT_807a6ee8;
    }
    else if (local_18[0] == 2) {
      pcVar3 = s__configuration_sdisable_html_807a6eec;
      puVar4 = &DAT_807a6f0c;
    }
    else if (local_18[0] == 3) {
      pcVar3 = s__configuration_member_html_807a6f10;
      puVar4 = &DAT_807a6f2c;
    }
    else {
      if (local_18[0] != 4) {
        return;
      }
      pcVar3 = s__configuration_commander_html_807a6f30;
      puVar4 = &DAT_807a6f50;
    }
  }
  FUN_8023d77c(pcVar3,param_2,puVar4,0);
  return;
}


/* 0x80244a10 */

void FUN_80244a10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_360 [824];
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined1 auStack_20 [16];

  FUN_805e5050(auStack_360,0,0x337);
  FUN_805e4eb0(&local_28,&DAT_80967216,6);
  FUN_80408034(auStack_20,0xe,s__06x__06x_807a6f54,
               (uint)local_26 | (uint)local_28 << 0x10 | (uint)local_27 << 8,
               (uint)local_23 | (uint)local_25 << 0x10 | (uint)local_24 << 8);
  uVar1 = FUN_802461cc(auStack_360,0);
  iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a6f60);
  if (iVar2 == 0) {
    FUN_805f2cb4(param_2,&DAT_807a6f64,uVar1);
  }
  else {
    uVar3 = FUN_80166d0c(param_2);
    FUN_805f2cb4(param_2,s__d_0__s__s__s_807a6f68,uVar1,auStack_20,uVar3,auStack_360);
  }
  return;
}


/* 0x80244b2c */

void FUN_80244b2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_340 [824];

  FUN_805e5050(auStack_340,0,0x337);
  iVar1 = FUN_802461cc(auStack_340,1);
  if (iVar1 == -1) {
    FUN_805f2cb4(param_2,&DAT_807a6f78,auStack_340);
  }
  else if (iVar1 == 0) {
    FUN_805f2cb4(param_2,&DAT_807a6f7c);
  }
  else {
    uVar2 = FUN_805e5490(auStack_340);
    FUN_8024fa9c(param_2,0,auStack_340,uVar2);
  }
  return;
}


/* 0x80244bd0 */

uint FUN_80244bd0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;

  iVar3 = 5;
  puVar2 = (uint *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  do {
    if (*puVar2 < 0x100 != 0) {
      return (uint)(*puVar2 < 0x100);
    }
    *puVar2 = 0;
    iVar3 = iVar3 + -1;
    puVar2[-1] = puVar2[-1] + 1;
    puVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
  } while (0 < iVar3);
  return *puVar1;
}


/* 0x80244c20 */

void FUN_80244c20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  byte local_118;
  byte local_117;
  byte local_116;
  byte local_115;
  byte local_114;
  byte local_113;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [56];
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined *local_ac;
  undefined1 auStack_a8 [128];

  FUN_805e5050(&local_130,0,0x18);
  local_b0 = 0x10;
  local_ac = &DAT_8066f940;
  do {
    uVar1 = FUN_800beff0(0xa1);
    FUN_800bf0ec(uVar1,&DAT_8066f940,0x10,&local_130,6);
    FUN_800bf0ec(uVar1,&DAT_8066f980,0x10,&local_130,6);
    FUN_800bf0ec(uVar1,&DAT_8066f9c0,0x10,&local_130,6);
    iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
    if (iVar2 == 0) {
LAB_80244e70:
      FUN_805f2cf0(auStack_a8,s_error_Unable_to_allocate_system_r_807a6fd4);
LAB_80244e84:
      FUN_805f2cb4(param_2,auStack_a8);
      return;
    }
    if ((*(int *)(iVar2 + 0x10) != 0) || (*(int *)(iVar2 + 0x20) == 0)) {
      if (iVar2 != 0) {
        uVar1 = FUN_80242670(*(undefined4 *)(iVar2 + 0x10));
        FUN_805f2cf0(auStack_a8,s_error__s__SNMP_when_retrieving_c_807a6fa8,uVar1);
        FUN_800c4f30(iVar2);
        goto LAB_80244e84;
      }
      goto LAB_80244e70;
    }
    iVar5 = *(int *)(iVar2 + 0x20);
    iVar3 = FUN_800cab30(&local_b0,*(undefined4 *)(iVar5 + 4),0x10);
    if (iVar3 != 0) {
      FUN_800c4f30(iVar2);
      return;
    }
    FUN_805e4eb0(&local_118,**(undefined4 **)(iVar5 + 0x10),6);
    FUN_805f2cf0(auStack_110,s__02x_02x_02x__02x_02x_02x_807a6f80,local_118,local_117,local_116,
                 local_115,local_114,local_113);
    iVar3 = *(int *)(iVar5 + 0x18);
    puVar4 = *(undefined4 **)(iVar3 + 0x10);
    FUN_805e4eb0(auStack_100,*puVar4,puVar4[1]);
    auStack_100[puVar4[1]] = 0;
    puVar4 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 0x10);
    FUN_805e4eb0(auStack_c8,*puVar4,puVar4[1]);
    auStack_c8[puVar4[1]] = 0;
    FUN_805f2cb4(param_2,s__s__s__s_807a6f9c,auStack_110,auStack_100,auStack_c8);
    FUN_800c4f30(iVar2);
    local_130 = (uint)local_118;
    local_12c = (uint)local_117;
    local_128 = (uint)local_116;
    local_124 = (uint)local_115;
    local_120 = (uint)local_114;
    local_11c = (uint)local_113;
    FUN_80244bd0(&local_130);
  } while( true );
}


/* 0x80244ebc */

void FUN_80244ebc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined1 auStack_4d8 [824];
  undefined1 auStack_1a0 [16];
  byte local_190;
  byte local_18f;
  byte local_18e;
  byte local_18d;
  byte local_18c;
  byte local_18b;
  int local_188 [2];
  undefined1 auStack_180 [4];
  int local_17c;
  int local_174;
  int local_168 [2];
  undefined1 auStack_160 [4];
  undefined4 local_15c;
  undefined **local_158;
  undefined1 *local_154;
  undefined1 auStack_148 [260];
  undefined4 local_44;
  undefined1 *local_3c;
  undefined1 *local_34;

  local_168[0] = 0;
  local_44 = param_3;
  FUN_805e5050(auStack_4d8,0,0x337);
  iVar1 = FUN_805f84d4(20000);
  if (iVar1 == 0) {
    FUN_805f2cb4(param_2,s_Unable_to_allocate_memory_to_dis_807a701c);
  }
  else {
    FUN_805e4eb0(&local_190,&DAT_80967216,6);
    FUN_805f2cf0(auStack_1a0,s__06x__06x_807a7054,
                 (uint)local_18e | (uint)local_190 << 0x10 | (uint)local_18f << 8,
                 (uint)local_18b | (uint)local_18d << 0x10 | (uint)local_18c << 8);
    iVar2 = FUN_80404d88();
    iVar3 = FUN_805e5680(iVar2,0x20);
    if (iVar3 != 0) {
      iVar2 = iVar3 + 1;
    }
    iVar3 = 0;
    uVar4 = FUN_80166d0c();
    uVar5 = FUN_80404cc8();
    FUN_805f2cf0(auStack_4d8,s_0__s__s___s__s_Member_Up_807a7060,auStack_1a0,uVar4,uVar5,iVar2);
    iVar2 = FUN_805e5490(auStack_4d8);
    iVar2 = FUN_802461cc(auStack_4d8 + iVar2,1);
    if (0 < iVar2 + 1) {
      local_34 = auStack_160;
      local_3c = auStack_180;
      do {
        if (iVar3 == 0) {
          puVar11 = &DAT_807a707c;
          puVar10 = auStack_4d8;
        }
        else {
          puVar10 = (undefined1 *)0x0;
          puVar11 = &DAT_807a7080;
        }
        uVar4 = FUN_805e5790(puVar10,puVar11);
        uVar5 = FUN_805e5790(0,&DAT_807a7084);
        uVar6 = FUN_805e5790(0,&DAT_807a7088);
        pcVar7 = (char *)FUN_805e5790(0,&DAT_807a708c);
        uVar8 = FUN_805e5790(0,&DAT_807a7090);
        iVar9 = thunk_FUN_805e5124(uVar8,s_Member_Up_807a7094);
        if (iVar9 == 0) {
          FUN_805f2cb4(param_2,s_<font_face__Arial,Helvetica__siz_807a70a0,uVar4,uVar5,uVar6);
          FUN_80245bbc(pcVar7,local_188);
          if (local_188[0] == 0) {
            FUN_805e5050(local_34,0,0x14);
            FUN_805f2cf0(auStack_148,s_<b>DEVICE_VIEW___s__NOT_SUPPORTE_807a7128,
                         pcVar7 + (*pcVar7 == ' '));
            local_158 = &PTR_s__html_807a91b8;
            local_154 = auStack_148;
            local_15c = FUN_805e5490(auStack_148);
            FUN_8024fb0c(param_2,local_34,local_44,0);
          }
          else {
            local_168[0] = 0;
            FUN_80245294(uVar4,uVar6,pcVar7,iVar1,local_168,*(undefined4 *)(local_188[0] + 0xc),
                         *(undefined4 *)(local_188[0] + 4));
            *(undefined1 *)(iVar1 + local_168[0]) = 10;
            *(undefined1 *)(local_168[0] + iVar1 + 1) = 0;
            FUN_805e5050(local_3c,0,0x14);
            local_17c = local_168[0] + 1;
            local_174 = iVar1;
            FUN_8024fb0c(param_2,local_3c,local_44,0);
            FUN_8024f6c4(local_188[0]);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2 + 1);
    }
    FUN_805f84f8(iVar1);
  }
  return;
}


/* 0x80245214 */

void FUN_80245214(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e50d0(param_1,10);
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    iVar2 = (iVar1 - param_1) + 1;
    FUN_805e4eb0(param_2,param_1,iVar2);
    *(undefined1 *)((iVar1 - param_1) + param_2 + 1) = 0;
    *param_3 = iVar2;
  }
  return;
}


/* 0x80245294 */

void FUN_80245294(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  byte local_968 [256];
  undefined1 local_868 [128];
  undefined1 auStack_7e8 [128];
  undefined1 auStack_768 [128];
  undefined1 auStack_6e8 [128];
  undefined1 auStack_668 [128];
  undefined1 auStack_5e8 [128];
  undefined1 auStack_568 [128];
  undefined1 auStack_4e8 [128];
  undefined1 auStack_468 [128];
  undefined1 auStack_3e8 [128];
  int local_368 [2];
  undefined1 auStack_360 [256];
  undefined1 auStack_260 [256];
  undefined1 auStack_160 [260];
  undefined4 local_5c;
  int local_54;
  int local_4c;

  local_4c = 0;
  if (0 < param_7) {
    local_5c = param_2;
    local_54 = param_4;
    do {
      iVar6 = param_6 + local_4c;
      FUN_80245214(iVar6,local_968,local_368);
      if (local_368[0] == 0) {
        iVar7 = param_7 - local_4c;
        FUN_805e4eb0(local_968,iVar6,iVar7);
        local_968[iVar7] = 0;
        local_368[0] = iVar7;
      }
      local_4c = local_4c + local_368[0];
      iVar6 = FUN_805e5710(local_968,s_name_bob_807a71cc);
      if (iVar6 == 0) {
        iVar6 = thunk_FUN_805e5124(param_1,&DAT_807a7228);
        if (iVar6 != 0) {
          iVar6 = FUN_805e5710(local_968,s_value_____cgi_get_bobports__807a722c);
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar6 = 0;
            iVar2 = 0;
            if (local_968[0] != 0) {
              pbVar3 = local_968;
              pbVar5 = local_968;
              do {
                if (iVar2 == 1) {
                  if (*pbVar3 == 0x22) {
                    iVar2 = 2;
                  }
                  else if ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) {
                    iVar2 = 0;
                    pbVar5[iVar6 + 0x100] = 0;
                    pbVar5 = pbVar5 + 0x80;
                    iVar7 = iVar7 + 1;
                    iVar6 = 0;
                    goto LAB_802455b4;
                  }
LAB_8024559c:
                  iVar1 = iVar6 + 0x100;
                  iVar6 = iVar6 + 1;
                  pbVar5[iVar1] = *pbVar3;
                }
                else {
                  if (iVar2 == 0) {
                    if (*pbVar3 == 0x22) {
                      iVar2 = 2;
                    }
                    else {
                      if ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) goto LAB_802455b4;
                      iVar2 = 1;
                    }
                    goto LAB_8024559c;
                  }
                  if (iVar2 == 2) {
                    if (*pbVar3 == 0x22) {
                      iVar2 = 1;
                    }
                    goto LAB_8024559c;
                  }
                }
LAB_802455b4:
                pbVar3 = pbVar3 + 1;
              } while (*pbVar3 != 0);
            }
            if (0 < iVar6) {
              local_868[iVar6 + iVar7 * 0x80] = 0;
              iVar7 = iVar7 + 1;
            }
            iVar6 = 0;
            if (0 < iVar7) {
              puVar8 = local_868;
              do {
                iVar2 = FUN_805e5710(puVar8,s____cgi_get_bobports_807a7248);
                if (iVar2 != 0) {
                  FUN_805f2cf0(puVar8,s_value_____sw_s_cgi_get_bobports__807a725c,param_1);
                }
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x80;
              } while (iVar6 < iVar7);
            }
            FUN_805e52d0(auStack_260,local_868);
            iVar6 = 1;
            if (1 < iVar7) {
              puVar8 = auStack_7e8;
              do {
                FUN_805e5090(auStack_260,&DAT_807a7280);
                FUN_805e5090(auStack_260,puVar8);
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x80;
              } while (iVar6 < iVar7);
            }
            FUN_805e5090(auStack_260,&DAT_807a7284);
            FUN_805e52d0(local_968,auStack_260);
            goto LAB_80245b38;
          }
        }
        iVar6 = thunk_FUN_805e5124(param_1,&DAT_807a7288);
        if (iVar6 != 0) {
          iVar6 = FUN_805e5710(local_968,s_value_____cgi_set_bobports__807a728c);
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar6 = 0;
            iVar2 = 0;
            if (local_968[0] != 0) {
              pbVar3 = local_968;
              pbVar5 = local_968;
              do {
                if (iVar2 == 1) {
                  if (*pbVar3 == 0x22) {
                    iVar2 = 2;
                  }
                  else if ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) {
                    iVar2 = 0;
                    pbVar5[iVar6 + 0x100] = 0;
                    pbVar5 = pbVar5 + 0x80;
                    iVar7 = iVar7 + 1;
                    iVar6 = 0;
                    goto LAB_802457ac;
                  }
LAB_80245794:
                  iVar1 = iVar6 + 0x100;
                  iVar6 = iVar6 + 1;
                  pbVar5[iVar1] = *pbVar3;
                }
                else {
                  if (iVar2 == 0) {
                    if (*pbVar3 == 0x22) {
                      iVar2 = 2;
                    }
                    else {
                      if ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) goto LAB_802457ac;
                      iVar2 = 1;
                    }
                    goto LAB_80245794;
                  }
                  if (iVar2 == 2) {
                    if (*pbVar3 == 0x22) {
                      iVar2 = 1;
                    }
                    goto LAB_80245794;
                  }
                }
LAB_802457ac:
                pbVar3 = pbVar3 + 1;
              } while (*pbVar3 != 0);
            }
            if (0 < iVar6) {
              local_868[iVar6 + iVar7 * 0x80] = 0;
              iVar7 = iVar7 + 1;
            }
            iVar6 = 0;
            if (0 < iVar7) {
              puVar8 = local_868;
              do {
                iVar2 = FUN_805e5710(puVar8,s____cgi_set_bobports_807a72a8);
                if (iVar2 != 0) {
                  FUN_805f2cf0(puVar8,s_value_____sw_s_cgi_set_bobports__807a72bc,param_1);
                }
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x80;
              } while (iVar6 < iVar7);
            }
            FUN_805e52d0(auStack_160,local_868);
            iVar6 = 1;
            if (1 < iVar7) {
              puVar8 = auStack_7e8;
              do {
                FUN_805e5090(auStack_160,&DAT_807a72e0);
                FUN_805e5090(auStack_160,puVar8);
                iVar6 = iVar6 + 1;
                puVar8 = puVar8 + 0x80;
              } while (iVar6 < iVar7);
            }
            FUN_805e5090(auStack_160,&DAT_807a72e4);
            FUN_805e52d0(local_968,auStack_160);
            goto LAB_80245b38;
          }
        }
        iVar6 = FUN_805e5710(local_968,&DAT_807a72e8);
        if ((iVar6 != 0) && (iVar6 = FUN_805e5710(local_968,&DAT_807a72ec), iVar6 != 0)) {
          FUN_805f2cf0(iVar6,s_System_Name___s__>_807a72f0,local_5c);
          goto LAB_80245b38;
        }
        iVar6 = thunk_FUN_805e5124(param_1,&DAT_807a7308);
        if ((iVar6 != 0) &&
           (iVar6 = FUN_805e5710(local_968,s_<___ESI(FILEOEM,__configuration__807a730c), iVar6 != 0)
           ) {
          iVar6 = FUN_805e5710(param_3,&DAT_807a7334);
          if (iVar6 == 0) {
            iVar6 = FUN_805e5710(param_3,s_ProCurve_807a73b0);
            if (iVar6 != 0) {
              pcVar4 = s_<group_logoDef>_bg_rect___0_0_00_807a73bc;
              goto LAB_80245954;
            }
          }
          else {
            pcVar4 = s_<group_logoDef>_bg_rect___0_0_99_807a7338;
LAB_80245954:
            FUN_805f2cf0(local_968,pcVar4);
          }
          FUN_805e5090(local_968,s_<group_logoDef>_s_text__807a7430);
          iVar6 = FUN_805e5710(param_3,s_1600M_807a7448);
          if (iVar6 == 0) {
            iVar6 = FUN_805e5710(param_3,s_8000M_807a7498);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_8000M_3_22_FFFFFF_Helveti_807a74a0;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4000M_807a74e8);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4000M_3_22_FFFFFF_Helveti_807a74f0;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_2424M_807a7538);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_2424M_3_22_FFFFFF_Helveti_807a7540;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_2400M_807a7588);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_2400M_3_22_FFFFFF_Helveti_807a7590;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4108GL_807a75d8);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4108GL_3_22_FFFFFF_Helvet_807a75e0;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4104GL_807a7628);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4104GL_3_22_FFFFFF_Helvet_807a7630;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4208vl_807a7678);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4208_3_22_FFFFFF_Helvetic_807a7680;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4204vl_807a76c8);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4204_3_22_FFFFFF_Helvetic_807a76d0;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4202vl_48G_807a7718);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4202_3_22_FFFFFF_Helvetic_807a7724;
              goto LAB_80245b20;
            }
            iVar6 = FUN_805e5710(param_3,s_4202vl_72_807a7770);
            if (iVar6 != 0) {
              pcVar4 = s_Switch_4202_3_22_FFFFFF_Helvetic_807a777c;
              goto LAB_80245b20;
            }
          }
          else {
            pcVar4 = s_Switch_1600M_3_22_FFFFFF_Helveti_807a7450;
LAB_80245b20:
            FUN_805e5090(local_968,pcVar4);
          }
          FUN_805e5090(local_968,s__3_33_FFFFFF_Helvetica_1_9__807a77c8);
          goto LAB_80245b38;
        }
      }
      else {
        iVar6 = FUN_805f3c44(local_968,s__s_s_s_s_s_s_s_s_s_s_807a71d8,local_868,auStack_7e8,
                             auStack_768,auStack_6e8,auStack_668,auStack_5e8,auStack_568,auStack_4e8
                             ,auStack_468,auStack_3e8);
        iVar7 = 0;
        if (0 < iVar6) {
          puVar8 = local_868;
          do {
            iVar2 = FUN_805e5710(puVar8,s_name_bob_807a71f0);
            if (iVar2 == 0) {
              iVar2 = FUN_805e5710(puVar8,s_align_left_807a7208);
              if (iVar2 != 0) {
                FUN_805e52d0(puVar8,s_align_top_807a7214);
              }
            }
            else {
              FUN_805f2cf0(puVar8,s_name_bob_s_807a71fc,param_1);
            }
            puVar8 = puVar8 + 0x80;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar6);
        }
        FUN_805e52d0(auStack_360,local_868);
        iVar7 = 1;
        if (1 < iVar6) {
          puVar8 = auStack_7e8;
          do {
            FUN_805e5090(auStack_360,&DAT_807a7220);
            FUN_805e5090(auStack_360,puVar8);
            iVar7 = iVar7 + 1;
            puVar8 = puVar8 + 0x80;
          } while (iVar7 < iVar6);
        }
        FUN_805e5090(auStack_360,&DAT_807a7224);
        FUN_805e52d0(local_968,auStack_360);
LAB_80245b38:
        local_368[0] = FUN_805e5490(local_968);
      }
      FUN_805e4eb0(local_54 + *param_5,local_968,local_368[0]);
      *param_5 = *param_5 + local_368[0];
    } while (local_4c < param_7);
  }
  return;
}


/* 0x80245bbc */

void FUN_80245bbc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar1 = FUN_805e5710(param_1,&DAT_807a77e4);
  if ((iVar1 != 0) || (iVar1 = FUN_805e5710(param_1,s_ProCurve_807a77e8), iVar1 != 0)) {
    iVar1 = FUN_805e5710(param_1,s_1600M_807a77f4);
    if (iVar1 == 0) {
      iVar1 = FUN_805e5710(param_1,s_8000M_807a781c);
      if (iVar1 == 0) {
        iVar1 = FUN_805e5710(param_1,s_4000M_807a7840);
        if (iVar1 == 0) {
          iVar1 = FUN_805e5710(param_1,s_2424M_807a7864);
          if (iVar1 == 0) {
            iVar1 = FUN_805e5710(param_1,s_2400M_807a7888);
            if (iVar1 == 0) {
              iVar1 = FUN_805e5710(param_1,&DAT_807a78b0);
              if (iVar1 == 0) {
                iVar1 = FUN_805e5710(param_1,&DAT_807a78d8);
                if (iVar1 == 0) {
                  iVar1 = FUN_805e5710(param_1,s_4108GL_807a7900);
                  if (iVar1 == 0) {
                    iVar1 = FUN_805e5710(param_1,s_4104GL_807a7928);
                    if (iVar1 == 0) {
                      iVar1 = FUN_805e5710(param_1,&DAT_807a7950);
                      if (iVar1 == 0) {
                        iVar1 = FUN_805e5710(param_1,s_2650_PWR_807a7978);
                        if (iVar1 == 0) {
                          iVar1 = FUN_805e5710(param_1,s_2626_PWR_807a79a8);
                          if (iVar1 == 0) {
                            iVar1 = FUN_805e5710(param_1,&DAT_807a79d8);
                            if (iVar1 == 0) {
                              iVar1 = FUN_805e5710(param_1,&DAT_807a7a00);
                              if (iVar1 == 0) {
                                iVar1 = FUN_805e5710(param_1,&DAT_807a7a2c);
                                if (iVar1 == 0) {
                                  iVar1 = FUN_805e5710(param_1,&DAT_807a7a50);
                                  if (iVar1 == 0) {
                                    iVar1 = FUN_805e5710(param_1,s_2650_CR_807a7a78);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_805e5710(param_1,s_2626_CR_807a7aa4);
                                      if (iVar1 == 0) {
                                        iVar1 = FUN_805e5710(param_1,s_3400cl_48G_807a7ad0);
                                        if (iVar1 == 0) {
                                          iVar1 = FUN_805e5710(param_1,s_3400cl_24G_807a7afc);
                                          if (iVar1 == 0) {
                                            iVar1 = FUN_805e5710(param_1,s_6400cl_6XG_807a7b28);
                                            if (iVar1 == 0) {
                                              iVar1 = FUN_805e5710(param_1,s_6410cl_6XG_807a7b5c);
                                              if (iVar1 == 0) {
                                                iVar1 = FUN_805e5710(param_1,s_2600_8_PWR_807a7b90);
                                                if (iVar1 == 0) {
                                                  iVar1 = FUN_805e5710(param_1,s_4208vl_807a7bc0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,
                                                  s_4202vl_48G_807a7bf0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,
                                                  s_6200yl_24G_807a7c20);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,
                                                  s_4202vl_72_807a7c4c);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,s_4204vl_807a7c7c);
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_805e5710(param_1,
                                                  s_3500yl_24G_807a7cac);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,
                                                  s_3500yl_48G_807a7cd8);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,
                                                  s_6200yl_24G_807a7d04);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,s_2810_24G_807a7d30
                                                                        );
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_805e5710(param_1,
                                                  s_2810_48G_807a7d5c);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,s_2510_24_807a7d88)
                                                    ;
                                                    if (iVar1 == 0) {
                                                      iVar1 = FUN_805e5710(param_1,
                                                  s_2510G_24_807a7db0);
                                                  if (iVar1 == 0) {
                                                    iVar1 = FUN_805e5710(param_1,s_2510G_48_807a7de0
                                                                        );
                                                    uVar3 = 0;
                                                    if (iVar1 == 0) goto LAB_802461ac;
                                                    pcVar2 =
                                                  s__configuration_bobHeinekenKeg_ht_807a7dec;
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobHeinekenCase_h_807a7dbc;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobPaleAle_html_807a7d90;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 = s__configuration_bobStout_html_807a7d68
                                                    ;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobPilsner_html_807a7d3c;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobdb24mg_html_807a7d10;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobdb48poe_html_807a7ce4;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobdb24poe_html_807a7cb8;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobRanmaminnie_me_807a7c84;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobstrongbad_html_807a7c58;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobdb24mg_html_807a7c2c;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobstrongbad_g_ht_807a7bfc;
                                                  }
                                                  }
                                                  else {
                                                    pcVar2 =
                                                  s__configuration_bobRanmatoontown__807a7bc8;
                                                  }
                                                }
                                                else {
                                                  pcVar2 =
                                                  s__configuration_bobSmallfish_P_ht_807a7b9c;
                                                }
                                              }
                                              else {
                                                pcVar2 = s__configuration_bobTigershark_MF__807a7b68
                                                ;
                                              }
                                            }
                                            else {
                                              pcVar2 = s__configuration_bobTigershark_CX__807a7b34;
                                            }
                                          }
                                          else {
                                            pcVar2 = s__configuration_bobMako_S_html_807a7b08;
                                          }
                                        }
                                        else {
                                          pcVar2 = s__configuration_bobMako48_S_html_807a7adc;
                                        }
                                      }
                                      else {
                                        pcVar2 = s__configuration_bobPuppyfish_CR_h_807a7aac;
                                      }
                                    }
                                    else {
                                      pcVar2 = s__configuration_bobDogfish_CR_htm_807a7a80;
                                    }
                                  }
                                  else {
                                    pcVar2 = s__configuration_bobMako48_html_807a7a58;
                                  }
                                }
                                else {
                                  pcVar2 = s__configuration_bobMako_html_807a7a34;
                                }
                              }
                              else {
                                pcVar2 = s__configuration_bobPuppyfish_html_807a7a08;
                              }
                            }
                            else {
                              pcVar2 = s__configuration_bobDogfish_html_807a79e0;
                            }
                          }
                          else {
                            pcVar2 = s__configuration_bobPuppyfish_P_ht_807a79b4;
                          }
                        }
                        else {
                          pcVar2 = s__configuration_bobDogfish_P_html_807a7984;
                        }
                      }
                      else {
                        pcVar2 = s__configuration_bobSawfish_html_807a7958;
                      }
                    }
                    else {
                      pcVar2 = s__configuration_bobGamma4sl_html_807a7930;
                    }
                  }
                  else {
                    pcVar2 = s__configuration_bobGamma_html_807a7908;
                  }
                }
                else {
                  pcVar2 = s__configuration_bobinf24_html_807a78e0;
                }
              }
              else {
                pcVar2 = s__configuration_bobinf12_html_807a78b8;
              }
            }
            else {
              pcVar2 = s__configuration_bobsw24h_html_807a7890;
            }
          }
          else {
            pcVar2 = s__configuration_bobto24_html_807a786c;
          }
        }
        else {
          pcVar2 = s__configuration_bobsw4k_html_807a7848;
        }
      }
      else {
        pcVar2 = s__configuration_bobsw8k_html_807a7824;
      }
    }
    else {
      pcVar2 = s__configuration_bobsw16h_html_807a77fc;
    }
    uVar3 = FUN_8024f604(pcVar2);
  }
LAB_802461ac:
  *param_2 = uVar3;
  return;
}


/* 0x802461cc */

int FUN_802461cc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_148 [128];
  undefined1 local_c8 [16];
  undefined1 local_b8 [50];
  undefined1 local_86;
  undefined1 local_80 [21];
  undefined1 local_6b;
  undefined1 auStack_68 [32];
  undefined4 local_48;
  undefined *local_44;
  undefined4 local_40 [3];
  int local_34;
  undefined1 *local_2c;

  local_34 = param_2;
  FUN_805e5050(auStack_148,0,0x7b);
  FUN_805e5050(local_c8,0,0xe);
  FUN_805e5050(local_b8,0,0x33);
  FUN_805e5050(local_80,0,0x16);
  FUN_805e5050(auStack_68,0,0x20);
  iVar7 = 0;
  local_48 = 0x10;
  local_40[0] = 0;
  local_44 = &DAT_8066f7c8;
  local_2c = auStack_68;
  do {
    uVar1 = FUN_800beff0(0xa1);
    FUN_800bf0ec(uVar1,&DAT_8066f7c8,0x10,local_40,1);
    FUN_800bf0ec(uVar1,&DAT_8066f808,0x10,local_40,1);
    FUN_800bf0ec(uVar1,&DAT_8066f848,0x10,local_40,1);
    FUN_800bf0ec(uVar1,&DAT_8066f888,0x10,local_40,1);
    FUN_800bf0ec(uVar1,&DAT_8066f788,0x10,local_40,1);
    iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
    if (iVar2 == 0) {
LAB_802465d4:
      FUN_80408034(param_1,0x336,s_error_Unable_to_allocate_system_r_807a7e84);
      return -1;
    }
    if ((*(int *)(iVar2 + 0x10) != 0) || (*(int *)(iVar2 + 0x20) == 0)) {
      if (iVar2 != 0) {
        uVar1 = FUN_80242670(*(undefined4 *)(iVar2 + 0x10));
        FUN_80408034(param_1,0x336,s_error__s__SNMP_when_retrieving_m_807a7e54,uVar1);
        FUN_800c4f30(iVar2);
        return -1;
      }
      goto LAB_802465d4;
    }
    iVar6 = *(int *)(iVar2 + 0x20);
    iVar3 = FUN_800cab30(&local_48,*(undefined4 *)(iVar6 + 4),0x10);
    if (iVar3 != 0) {
      FUN_800c4f30(iVar2);
      return iVar7;
    }
    piVar4 = *(int **)(iVar6 + 0x10);
    local_c8[0] = 0;
    FUN_80408034(local_c8,0xd,s__02x_02x_02x__02x_02x_02x_807a7e10,*(undefined1 *)*piVar4,
                 ((undefined1 *)*piVar4)[1],*(undefined1 *)(*piVar4 + 2),
                 *(undefined1 *)(*piVar4 + 3),*(undefined1 *)(*piVar4 + 4),
                 *(undefined1 *)(*piVar4 + 5));
    iVar3 = *(int *)(iVar6 + 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x10);
    local_b8[0] = 0;
    if (puVar5[1] == 0) {
      FUN_805e5570(local_b8,&DAT_807a7e2c,0x32);
    }
    else if ((int)puVar5[1] < 0x33) {
      FUN_805e4eb0(local_b8,*puVar5,puVar5[1]);
      local_b8[puVar5[1]] = 0;
    }
    else {
      FUN_805e4eb0(local_b8,*puVar5,0x32);
      local_86 = 0;
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    puVar5 = *(undefined4 **)(iVar3 + 0x10);
    local_80[0] = 0;
    if (puVar5[1] == 0) {
      FUN_805e5570(local_80,&DAT_807a7e30,0x15);
    }
    else if ((int)puVar5[1] < 0x16) {
      FUN_805e4eb0(local_80,*puVar5,puVar5[1]);
      local_80[puVar5[1]] = 0;
    }
    else {
      FUN_805e4eb0(local_80,*puVar5,0x15);
      local_6b = 0;
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    uVar1 = FUN_8032447c(*(undefined4 *)(iVar3 + 0x10));
    FUN_805e5570(local_2c,uVar1,0x1f);
    local_40[0] = *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x10);
    if (local_34 == 0) {
      FUN_80408034(auStack_148,0x7a,s__lu__s__s__807a7e48,local_40[0],local_c8,local_b8);
    }
    else {
      FUN_80408034(auStack_148,0x7a,s__lu__s__s__s__s_807a7e34,local_40[0],local_c8,local_b8,
                   local_80,local_2c);
    }
    if (iVar7 == 0) {
      FUN_805e5570(param_1,auStack_148,0x336);
    }
    else {
      iVar3 = FUN_805e5490(param_1,auStack_148);
      FUN_805e54c0(param_1,auStack_148,0x336 - iVar3);
    }
    iVar7 = iVar7 + 1;
    FUN_800c4f30(iVar2);
  } while( true );
}


/* 0x8024661c */

void FUN_8024661c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 local_3e8 [128];
  undefined1 auStack_368 [824];
  int local_30 [4];

  FUN_805e5050(auStack_368,0,0x337);
  iVar1 = FUN_80404d88();
  iVar2 = FUN_805e5680(iVar1,0x20);
  if (iVar2 != 0) {
    iVar1 = iVar2 + 1;
  }
  iVar2 = 0;
  uVar3 = FUN_80404cc8();
  FUN_805f2cf0(auStack_368,s_0_dummy_dummy__s__sM_Member_Up_807a7ecc,uVar3,iVar1);
  iVar1 = FUN_805e5490(auStack_368);
  iVar1 = FUN_802461cc(auStack_368 + iVar1,1);
  if (0 < iVar1 + 1) {
    do {
      if (iVar2 == 0) {
        puVar8 = &DAT_807a7eec;
        puVar7 = auStack_368;
      }
      else {
        puVar7 = (undefined1 *)0x0;
        puVar8 = &DAT_807a7ef0;
      }
      uVar3 = FUN_805e5790(puVar7,puVar8);
      FUN_805e5790(0,&DAT_807a7ef4);
      FUN_805e5790(0,&DAT_807a7ef8);
      uVar4 = FUN_805e5790(0,&DAT_807a7efc);
      uVar5 = FUN_805e5790(0,&DAT_807a7f00);
      iVar6 = thunk_FUN_805e5124(uVar5,s_Member_Up_807a7f04);
      if ((iVar6 == 0) && (FUN_80245bbc(uVar4,local_30), local_30[0] != 0)) {
        local_3e8[0] = 0;
        iVar6 = FUN_805e34d0(param_1);
        if (iVar6 == 2) {
          uVar3 = FUN_805e34d0(uVar3);
          pcVar9 = s_parent_scloseup_stackbob_documen_807a7f5c;
LAB_80246804:
          FUN_805f2cf0(local_3e8,pcVar9,uVar3);
        }
        else {
          if (2 < iVar6) {
            if (iVar6 == 3) {
              uVar3 = FUN_805e34d0(uVar3);
              pcVar9 = s_parent_scloseup_stackbob_documen_807a7fa8;
            }
            else {
              if (iVar6 != 4) goto LAB_8024680c;
              uVar3 = FUN_805e34d0(uVar3);
              pcVar9 = s_parent_scloseup_stackbob_documen_807a7fe8;
            }
            goto LAB_80246804;
          }
          if (iVar6 == 1) {
            uVar3 = FUN_805e34d0(uVar3);
            pcVar9 = s_parent_scloseup_stackbob_documen_807a7f10;
            goto LAB_80246804;
          }
        }
LAB_8024680c:
        uVar3 = FUN_805e5490(local_3e8);
        FUN_8024fac0(param_2,local_3e8,uVar3);
        FUN_8024f6c4(local_30[0]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1 + 1);
  }
  return;
}


/* 0x80246864 */

void FUN_80246864(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_802427f0(local_10);
  if (iVar1 != 0) {
    uVar2 = FUN_805e5490(local_10[0]);
    FUN_8024fa9c(param_2,0,local_10[0],uVar2);
  }
  FUN_80242aa0(local_10);
  return;
}


/* 0x802468c4 */

void FUN_802468c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = FUN_802ce490();
  iVar1 = (int)((ulonglong)(longlong)(int)(uVar2 & 0xff) / 3);
  if ((uVar2 & 0xff) != iVar1 * 3) {
    iVar1 = iVar1 + 1;
  }
  FUN_805f2cb4(param_2,&DAT_807a802c,iVar1 * 0x96);
  return;
}


/* 0x80246950 */

undefined4 FUN_80246950(void)

{
  return 0;
}


/* 0x80246958 */

/* WARNING: Removing unreachable block (ram,0x80246ae8) */

void FUN_80246958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  undefined *local_24;
  int local_20 [2];

  iVar5 = 0;
  local_28 = 0xd;
  local_24 = &DAT_80669324;
  local_20[0] = 0;
  FUN_80234944(0xa0,&DAT_8066fbc0,0x10,0,local_20);
  iVar1 = FUN_800beff0(0xa1);
  local_20[1] = 0;
  FUN_800bf0ec(iVar1,&DAT_80669324,0xd,local_20 + 1,1);
  while ((iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0 && (*(int *)(iVar1 + 0x10) == 0)
         )) {
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_28,*(undefined4 *)(iVar4 + 4),0xd);
    if (iVar2 != 0) break;
    iVar2 = FUN_800c4c10(*(undefined4 *)(iVar4 + 0x10));
    FUN_805f2cb4(param_2,&DAT_807a8030,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x34));
    iVar5 = iVar5 + 1;
    if (local_20[0] == *(int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x34)) {
      pcVar3 = s__s__Primary___807a8034;
    }
    else {
      pcVar3 = &DAT_807a8044;
    }
    FUN_805f2cb4(param_2,pcVar3,iVar2);
    if (iVar2 != 0) {
      FUN_805f84f8(iVar2);
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  if (iVar5 == 0) {
    FUN_805f2cb4(param_2,&DAT_807a8048);
  }
  FUN_800c4f30(iVar1);
  return;
}


/* 0x80246b14 */

void FUN_80246b14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [2];

  iVar1 = FUN_805e5710(param_3,s_VLAN_ID__807a8050);
  if ((iVar1 != 0) && (iVar1 = FUN_805e5710(param_3,s_VLAN_NAME__807a805c), iVar1 != 0)) {
    local_34 = 4;
    local_30[0] = 8;
    uVar2 = FUN_80256ea0(param_3);
    uVar3 = FUN_80256efc(uVar2);
    iVar1 = FUN_8025702c(s_VLAN_ID_807a8068,uVar3);
    iVar4 = FUN_8025702c(s_VLAN_NAME_807a8070,uVar3);
    local_38 = FUN_805e34d0(*(undefined4 *)(iVar1 + 4));
    iVar1 = FUN_800beff0(0xa3);
    FUN_800bf070(iVar1,&DAT_806693f4,0xd,&local_38,1,&local_34);
    uVar5 = FUN_800c42fc(*(undefined4 *)(iVar4 + 4));
    FUN_800bf070(iVar1,&DAT_80669324,0xd,&local_38,1,uVar5);
    iVar4 = FUN_80153b14();
    FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,0,local_30);
    if (iVar4 < local_30[0]) {
      iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
        pcVar6 = s_An_error_was_encountered_while_a_807a80b8;
      }
      else {
        FUN_8012f424();
        pcVar6 = &DAT_807a80b4;
      }
      FUN_805f2cb4(param_2,pcVar6);
    }
    else {
      FUN_805f2cb4(param_2,s_Maximum_number_of_VLANs___ld__ha_807a807c);
    }
    FUN_802570dc(uVar3,uVar2);
    FUN_800c4f30(iVar1);
    FUN_805f2cb4(param_2,&DAT_807a80fc);
    FUN_80246958(param_1,param_2,param_3);
  }
  return;
}


/* 0x80246d34 */

void FUN_80246d34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = FUN_805e5710(param_3,s_VLAN_ID__807a8100);
  iVar8 = 0;
  if (iVar2 != 0) {
    local_2c = 6;
    bVar1 = true;
    uVar3 = FUN_80256ea0(param_3);
    puVar4 = (undefined4 *)FUN_80256efc(uVar3);
    for (puVar7 = puVar4; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[2]) {
      iVar2 = thunk_FUN_805e5124(s_VLAN_ID_807a810c,*puVar7);
      if (iVar2 == 0) {
        local_30 = FUN_805e34d0(puVar7[1]);
        uVar5 = FUN_800beff0(0xa3);
        FUN_800bf070(uVar5,&DAT_806693f4,0xd,&local_30,1,&local_2c);
        iVar8 = FUN_800bf150(uVar5,&PTR_PTR_80748f1c);
        if (iVar8 == 0) {
          bVar1 = false;
        }
        else if (*(int *)(iVar8 + 0x10) != 0) {
          bVar1 = false;
        }
      }
    }
    if (bVar1) {
      FUN_8012f424();
      pcVar6 = &DAT_807a8114;
    }
    else {
      pcVar6 = s_An_error_was_encountered_while_a_807a8118;
    }
    FUN_805f2cb4(param_2,pcVar6);
    FUN_802570dc(puVar4,uVar3);
    FUN_800c4f30(iVar8);
    FUN_805f2cb4(param_2,&DAT_807a81b4);
    FUN_80246958(param_1,param_2,param_3);
  }
  return;
}


/* 0x80246ed4 */

void FUN_80246ed4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_80234944(0xa0,&DAT_8066fc00,0x10,0,local_10);
  if (iVar1 == 0) {
    pcVar2 = s_An_error_was_encountered_while_a_807a822c;
  }
  else if (local_10[0] == 1) {
    pcVar2 = &DAT_807a81b8;
  }
  else if (local_10[0] == 2) {
    pcVar2 = &DAT_807a81bc;
  }
  else {
    pcVar2 = s_An_error_was_encountered_while_a_807a81c0;
  }
  FUN_805f2cb4(param_2,pcVar2);
  return;
}


/* 0x80246f84 */

void FUN_80246f84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_805e5710(param_3,s_MODE__807a8298);
  if (iVar1 != 0) {
    local_1c = 0;
    local_20 = 0;
    uVar2 = FUN_80256ea0(param_3);
    iVar1 = FUN_80256efc(uVar2);
    local_1c = FUN_805e34d0(*(undefined4 *)(iVar1 + 4));
    uVar3 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar3,&DAT_8066fb80,0x10,&local_20,1,&local_1c);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != 0)) {
      pcVar5 = s_An_error_was_encountered_while_a_807a82a4;
    }
    else {
      FUN_8012f424();
      pcVar5 = &DAT_807a82a0;
    }
    FUN_805f2cb4(param_2,pcVar5);
    FUN_802570dc(iVar1,uVar2);
    FUN_800c4f30(iVar4);
  }
  return;
}


/* 0x802470a0 */

void FUN_802470a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_80234944(0xa0,&DAT_80668e88,0xb,0,local_10);
  if (iVar1 == 0) {
    pcVar2 = s_An_error_was_encountered_while_a_807a8384;
  }
  else if (local_10[0] == 1) {
    pcVar2 = &DAT_807a8310;
  }
  else if (local_10[0] == 2) {
    pcVar2 = &DAT_807a8314;
  }
  else {
    pcVar2 = s_An_error_was_encountered_while_a_807a8318;
  }
  FUN_805f2cb4(param_2,pcVar2);
  return;
}


/* 0x80247150 */

void FUN_80247150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_805e5710(param_3,s_MODE__807a83f0);
  if (iVar1 != 0) {
    local_1c = 0;
    local_20 = 0;
    uVar2 = FUN_80256ea0(param_3);
    iVar1 = FUN_80256efc(uVar2);
    local_1c = FUN_805e34d0(*(undefined4 *)(iVar1 + 4));
    uVar3 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar3,&DAT_80668e88,0xb,&local_20,1,&local_1c);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != 0)) {
      pcVar5 = s_An_error_was_encountered_while_a_807a83fc;
    }
    else {
      FUN_8012f424();
      pcVar5 = &DAT_807a83f8;
    }
    FUN_805f2cb4(param_2,pcVar5);
    FUN_802570dc(iVar1,uVar2);
    FUN_800c4f30(iVar4);
  }
  return;
}


/* 0x8024726c */

void FUN_8024726c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  int local_20;
  int local_1c;

  uVar2 = 1;
  do {
    local_20 = 0;
    iVar1 = FUN_800d7240(uVar2 & 0xffff);
    if ((iVar1 != 0) &&
       ((0x30 < (int)uVar2 || (FUN_80234944(0xa0,&DAT_8066db5c,0x12,uVar2,&local_20), local_20 == 0)
        ))) {
      FUN_80234944(0xa0,&DAT_806694f0,0xd,uVar2,&local_1c);
      if (local_1c == 2) {
        local_1c = 0;
      }
      iVar1 = local_1c;
      local_1c = iVar1;
      if (local_1c == 1) {
        FUN_80234944(0xa0,&DAT_8066fc40,0x12,uVar2,&local_1c);
        if (local_1c == 1) {
          local_1c = 2;
        }
        else if (local_1c == 2) {
          local_1c = iVar1;
        }
      }
      FUN_80234620(uVar2,0,auStack_38);
      FUN_805f2cb4(param_2,s__s__d__d__807a8468,auStack_38,uVar2,local_1c);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x61);
  return;
}


/* 0x802473b0 */

void FUN_802473b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_802470a0();
  FUN_805f2cb4(param_2,&DAT_807a8474);
  FUN_8024726c(param_1,param_2,param_3);
  return;
}


/* 0x80247410 */

void FUN_80247410(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar5 = 0;
  uVar1 = FUN_80246950(param_2);
  uVar2 = FUN_800beff0(0xa0);
  local_20 = uVar1;
  local_1c = param_2;
  FUN_800bf0ec(uVar2,&DAT_806692bc,0xd,&local_20,2);
  iVar3 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) == 0)) {
    iVar5 = *(int *)(*(int *)(iVar3 + 0x20) + 0x10);
  }
  FUN_800c4f30(iVar3);
  if (iVar5 == 2) {
    pcVar4 = s__STATIC_807a8478;
  }
  else if (iVar5 == 3) {
    pcVar4 = s__GVRP_807a8480;
  }
  else {
    pcVar4 = s_An_error_was_encountered_while_a_807a8488;
  }
  FUN_805f2cb4(param_1,pcVar4);
  return;
}


/* 0x80247520 */

/* WARNING: Removing unreachable block (ram,0x80247688) */

void FUN_80247520(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_28;
  undefined *local_24;
  int local_20 [2];

  local_28 = 0xd;
  local_24 = &DAT_80669324;
  local_20[0] = 0;
  FUN_80234944(0xa0,&DAT_8066fbc0,0x10,0,local_20);
  iVar1 = FUN_800beff0(0xa1);
  local_20[1] = 0;
  FUN_800bf0ec(iVar1,&DAT_80669324,0xd,local_20 + 1,1);
  while( true ) {
    iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x10) != 0) break;
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_28,*(undefined4 *)(iVar4 + 4),0xd);
    if (iVar2 != 0) break;
    if (param_2 == *(int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x34)) {
      iVar2 = FUN_800c4c10(*(undefined4 *)(iVar4 + 0x10));
      if (param_2 == local_20[0]) {
        pcVar3 = s__s__Primary__807a84f4;
      }
      else {
        pcVar3 = &DAT_807a8504;
      }
      FUN_805f2cb4(param_1,pcVar3,iVar2);
      if (iVar2 != 0) {
        FUN_805f84f8(iVar2);
      }
      break;
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_800c4f30(iVar1);
  return;
}


/* 0x802476b4 */

void FUN_802476b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  uint local_78 [4];
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  uVar13 = 0;
  uVar11 = 0;
  cVar5 = '\0';
  bVar1 = false;
  local_30 = 0;
  local_2c = 0;
  local_38 = 0;
  FUN_80234944(0xa0,&DAT_8066fbc0,0x10,0,&local_38);
  uVar8 = 0;
  puVar7 = local_78;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_48;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_68;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar8 = 0;
  puVar7 = local_58;
  do {
    *puVar7 = 0;
    uVar8 = uVar8 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 < 3);
  uVar3 = FUN_800beff0(0xa0);
  local_34 = param_3;
  local_30 = param_2;
  FUN_800bf0ec(uVar3,&DAT_80669254,0xd,&local_34,2);
  iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 0)) {
    FUN_803bab10(*(undefined4 *)(*(int *)(iVar4 + 0x20) + 0x10),local_78);
  }
  FUN_80234b04(0xa0,&DAT_8066938c,0xd,param_2,local_58);
  FUN_80234b04(0xa0,&DAT_80669358,0xd,param_2,local_48);
  FUN_800c4f30(iVar4);
  FUN_80234b04(0xa0,&DAT_806693c0,0xd,param_2,local_68);
  FUN_805f2cb4(param_1,&DAT_807a8508,param_2);
  FUN_80247520(param_1,param_2);
  FUN_80247410(param_1,param_2);
  FUN_805f2cb4(param_1,&DAT_807a850c);
  bVar2 = false;
  uVar8 = 1;
  uVar12 = 0;
  do {
    iVar4 = FUN_800d7240(uVar8 & 0xffff);
    if (iVar4 != 0) {
      FUN_80234944(0xa0,&DAT_806694f0,0xd,uVar8,&local_30);
      if (uVar8 == 0 || 0x60 < uVar8) {
        uVar9 = 0;
      }
      else {
        uVar9 = local_48[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
      }
      if (uVar9 != 0) {
        if (uVar8 == 0 || 0x60 < uVar8) {
          uVar9 = 0;
        }
        else {
          uVar9 = local_68[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
        }
        if (uVar9 == 0) {
          FUN_80234620(uVar8,0,auStack_c0);
          if (bVar1) {
            cVar6 = FUN_802ce6fc(uVar8 & 0xffff);
            if (cVar6 == cVar5) {
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              FUN_805f2cf0(auStack_a8,&DAT_807a8528,auStack_c0);
              uVar11 = uVar8;
            }
            else {
              if (bVar2) {
                FUN_805f2cb4(param_1,&DAT_807a8514);
              }
              if (uVar13 == uVar11) {
                FUN_805f2cb4(param_1,&DAT_807a8518,auStack_90);
              }
              else {
                FUN_805f2cb4(param_1,s__s__s_807a851c,auStack_90,auStack_a8);
              }
              FUN_805f2cf0(auStack_90,&DAT_807a8524,auStack_c0);
              bVar2 = true;
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              bVar1 = true;
              uVar11 = uVar8;
              uVar13 = uVar8;
            }
          }
          else {
            FUN_805f2cf0(auStack_90,&DAT_807a8510,auStack_c0);
            bVar1 = true;
            cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
            uVar11 = uVar8;
            uVar13 = uVar8;
          }
          goto LAB_80247b00;
        }
      }
      if (bVar1) {
        if (bVar2) {
          FUN_805f2cb4(param_1,&DAT_807a852c);
        }
        if (uVar13 == uVar11) {
          FUN_805f2cb4(param_1,&DAT_807a8530,auStack_90);
        }
        else {
          FUN_805f2cb4(param_1,s__s__s_807a8534,auStack_90,auStack_a8);
        }
        bVar2 = true;
        bVar1 = false;
      }
    }
LAB_80247b00:
    uVar12 = uVar12 + 1;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x61);
  if (bVar1) {
    if (bVar2) {
      FUN_805f2cb4(param_1,&DAT_807a853c);
    }
    if (uVar13 == uVar11) {
      FUN_805f2cb4(param_1,&DAT_807a8540,auStack_90);
    }
    else {
      FUN_805f2cb4(param_1,s__s__s_807a8544,auStack_90,auStack_a8);
    }
    bVar2 = true;
  }
  bVar1 = false;
  if (!bVar2) {
    FUN_805f2cb4(param_1,&DAT_807a854c);
  }
  FUN_805f2cb4(param_1,&DAT_807a8554);
  bVar2 = false;
  uVar8 = 1;
  uVar12 = 0;
  do {
    iVar4 = FUN_800d7240(uVar8 & 0xffff);
    if (iVar4 != 0) {
      FUN_80234944(0xa0,&DAT_806694f0,0xd,uVar8,&local_30);
      if (uVar8 == 0 || 0x60 < uVar8) {
        uVar9 = 0;
      }
      else {
        uVar9 = local_78[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
      }
      if (uVar9 != 0) {
        if (uVar8 == 0 || 0x60 < uVar8) {
          uVar9 = 0;
        }
        else {
          uVar9 = local_48[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
        }
        if (uVar9 == 0) {
          FUN_80234620(uVar8,0,auStack_c0);
          if (bVar1) {
            cVar6 = FUN_802ce6fc(uVar8 & 0xffff);
            if (cVar6 == cVar5) {
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              FUN_805f2cf0(auStack_a8,&DAT_807a8570,auStack_c0);
              uVar11 = uVar8;
            }
            else {
              if (bVar2) {
                FUN_805f2cb4(param_1,&DAT_807a855c);
              }
              if (uVar13 == uVar11) {
                FUN_805f2cb4(param_1,&DAT_807a8560,auStack_90);
              }
              else {
                FUN_805f2cb4(param_1,s__s__s_807a8564,auStack_90,auStack_a8);
              }
              FUN_805f2cf0(auStack_90,&DAT_807a856c,auStack_c0);
              bVar2 = true;
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              bVar1 = true;
              uVar11 = uVar8;
              uVar13 = uVar8;
            }
          }
          else {
            FUN_805f2cf0(auStack_90,&DAT_807a8558,auStack_c0);
            bVar1 = true;
            cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
            uVar11 = uVar8;
            uVar13 = uVar8;
          }
          goto LAB_80247dec;
        }
      }
      if (bVar1) {
        if (bVar2) {
          FUN_805f2cb4(param_1,&DAT_807a8574);
        }
        if (uVar13 == uVar11) {
          FUN_805f2cb4(param_1,&DAT_807a8578,auStack_90);
        }
        else {
          FUN_805f2cb4(param_1,s__s__s_807a857c,auStack_90,auStack_a8);
        }
        bVar2 = true;
        bVar1 = false;
      }
    }
LAB_80247dec:
    uVar12 = uVar12 + 1;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x61);
  if (bVar1) {
    if (bVar2) {
      FUN_805f2cb4(param_1,&DAT_807a8584);
    }
    if (uVar13 == uVar11) {
      FUN_805f2cb4(param_1,&DAT_807a8588,auStack_90);
    }
    else {
      FUN_805f2cb4(param_1,s__s__s_807a858c,auStack_90,auStack_a8);
    }
    bVar2 = true;
  }
  bVar1 = false;
  if (!bVar2) {
    FUN_805f2cb4(param_1,&DAT_807a8594);
  }
  FUN_805f2cb4(param_1,&DAT_807a859c);
  bVar2 = false;
  uVar8 = 1;
  uVar12 = 0;
  do {
    iVar4 = FUN_800d7240(uVar8 & 0xffff);
    if (iVar4 != 0) {
      FUN_80234620(uVar8,0,auStack_c0);
      if (uVar8 == 0 || 0x60 < uVar8) {
        uVar9 = 0;
      }
      else {
        uVar9 = local_78[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
      }
      if (uVar9 != 0) {
        if (uVar8 == 0 || 0x60 < uVar8) {
          uVar9 = 0;
        }
        else {
          uVar9 = local_68[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
        }
        if (uVar9 != 0) {
          if (bVar1) {
            cVar6 = FUN_802ce6fc(uVar8 & 0xffff);
            if (cVar6 == cVar5) {
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              FUN_805f2cf0(auStack_a8,&DAT_807a85b8,auStack_c0);
              uVar11 = uVar8;
            }
            else {
              if (bVar2) {
                FUN_805f2cb4(param_1,&DAT_807a85a4);
              }
              if (uVar13 == uVar11) {
                FUN_805f2cb4(param_1,&DAT_807a85a8,auStack_90);
              }
              else {
                FUN_805f2cb4(param_1,s__s__s_807a85ac,auStack_90,auStack_a8);
              }
              FUN_805f2cf0(auStack_90,&DAT_807a85b4,auStack_c0);
              bVar2 = true;
              cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
              bVar1 = true;
              uVar11 = uVar8;
              uVar13 = uVar8;
            }
          }
          else {
            FUN_805f2cf0(auStack_90,&DAT_807a85a0,auStack_c0);
            bVar1 = true;
            cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
            uVar11 = uVar8;
            uVar13 = uVar8;
          }
          goto LAB_802480bc;
        }
      }
      if (bVar1) {
        if (bVar2) {
          FUN_805f2cb4(param_1,&DAT_807a85bc);
        }
        if (uVar13 == uVar11) {
          FUN_805f2cb4(param_1,&DAT_807a85c0,auStack_90);
        }
        else {
          FUN_805f2cb4(param_1,s__s__s_807a85c4,auStack_90,auStack_a8);
        }
        bVar2 = true;
        bVar1 = false;
      }
    }
LAB_802480bc:
    uVar12 = uVar12 + 1;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x61);
  if (bVar1) {
    if (bVar2) {
      FUN_805f2cb4(param_1,&DAT_807a85cc);
    }
    if (uVar13 == uVar11) {
      FUN_805f2cb4(param_1,&DAT_807a85d0,auStack_90);
    }
    else {
      FUN_805f2cb4(param_1,s__s__s_807a85d4,auStack_90,auStack_a8);
    }
    bVar2 = true;
  }
  bVar1 = false;
  if (!bVar2) {
    FUN_805f2cb4(param_1,&DAT_807a85dc);
  }
  FUN_805f2cb4(param_1,&DAT_807a85e4);
  bVar2 = false;
  uVar8 = 1;
  uVar12 = 0;
  do {
    iVar4 = FUN_800d7240(uVar8 & 0xffff);
    if (iVar4 != 0) {
      if (uVar8 == 0 || 0x60 < uVar8) {
        uVar9 = 0;
      }
      else {
        uVar9 = local_58[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
      }
      if (uVar9 == 0) {
        if (bVar1) {
          if (bVar2) {
            FUN_805f2cb4(param_1,&DAT_807a8604);
          }
          if (uVar13 == uVar11) {
            FUN_805f2cb4(param_1,&DAT_807a8608,auStack_90);
          }
          else {
            FUN_805f2cb4(param_1,s__s__s_807a860c,auStack_90,auStack_a8);
          }
          bVar2 = true;
          bVar1 = false;
        }
      }
      else {
        FUN_80234620(uVar8,0,auStack_c0);
        if (bVar1) {
          cVar6 = FUN_802ce6fc(uVar8 & 0xffff);
          if (cVar6 == cVar5) {
            cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
            FUN_805f2cf0(auStack_a8,&DAT_807a8600,auStack_c0);
            uVar11 = uVar8;
          }
          else {
            if (bVar2) {
              FUN_805f2cb4(param_1,&DAT_807a85ec);
            }
            if (uVar13 == uVar11) {
              FUN_805f2cb4(param_1,&DAT_807a85f0,auStack_90);
            }
            else {
              FUN_805f2cb4(param_1,s__s__s_807a85f4,auStack_90,auStack_a8);
            }
            FUN_805f2cf0(auStack_90,&DAT_807a85fc,auStack_c0);
            bVar2 = true;
            cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
            bVar1 = true;
            uVar11 = uVar8;
            uVar13 = uVar8;
          }
        }
        else {
          FUN_805f2cf0(auStack_90,&DAT_807a85e8,auStack_c0);
          bVar1 = true;
          cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
          uVar11 = uVar8;
          uVar13 = uVar8;
        }
      }
    }
    uVar12 = uVar12 + 1;
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x61);
  if (bVar1) {
    if (bVar2) {
      FUN_805f2cb4(param_1,&DAT_807a8614);
    }
    if (uVar13 == uVar11) {
      FUN_805f2cb4(param_1,&DAT_807a8618,auStack_90);
    }
    else {
      FUN_805f2cb4(param_1,s__s__s_807a861c,auStack_90,auStack_a8);
    }
    bVar2 = true;
  }
  bVar1 = false;
  if (!bVar2) {
    FUN_805f2cb4(param_1,&DAT_807a8624);
  }
  FUN_805f2cb4(param_1,&DAT_807a862c);
  iVar4 = FUN_80234944(0xa0,&DAT_80668e88,0xb,0,&local_2c);
  if (iVar4 != 0) {
    if (local_2c == 1) {
      bVar2 = false;
      uVar8 = 1;
      uVar12 = 0;
      do {
        iVar4 = FUN_800d7240(uVar8 & 0xffff);
        if (iVar4 != 0) {
          FUN_80234620(uVar8,0,auStack_c0);
          if (uVar8 == 0 || 0x60 < uVar8) {
            uVar9 = 0;
          }
          else {
            uVar9 = local_78[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
          }
          if (uVar9 == 0) {
            if (uVar8 == 0 || 0x60 < uVar8) {
              uVar9 = 0;
            }
            else {
              uVar9 = local_58[uVar12 >> 5] & 1 << (uVar12 & 0x1f);
            }
            if (uVar9 == 0) {
              if (bVar1) {
                cVar6 = FUN_802ce6fc(uVar8 & 0xffff);
                if (cVar6 == cVar5) {
                  cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
                  FUN_805f2cf0(auStack_a8,&DAT_807a8648,auStack_c0);
                  uVar11 = uVar8;
                }
                else {
                  if (bVar2) {
                    FUN_805f2cb4(param_1,&DAT_807a8634);
                  }
                  if (uVar13 == uVar11) {
                    FUN_805f2cb4(param_1,&DAT_807a8638,auStack_90);
                  }
                  else {
                    FUN_805f2cb4(param_1,s__s__s_807a863c,auStack_90,auStack_a8);
                  }
                  FUN_805f2cf0(auStack_90,&DAT_807a8644,auStack_c0);
                  bVar2 = true;
                  cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
                  bVar1 = true;
                  uVar11 = uVar8;
                  uVar13 = uVar8;
                }
              }
              else {
                FUN_805f2cf0(auStack_90,&DAT_807a8630,auStack_c0);
                bVar1 = true;
                cVar5 = FUN_802ce6fc(uVar8 & 0xffff);
                uVar11 = uVar8;
                uVar13 = uVar8;
              }
              goto LAB_80248638;
            }
          }
          if (bVar1) {
            if (bVar2) {
              FUN_805f2cb4(param_1,&DAT_807a864c);
            }
            if (uVar13 == uVar11) {
              FUN_805f2cb4(param_1,&DAT_807a8650,auStack_90);
            }
            else {
              FUN_805f2cb4(param_1,s__s__s_807a8654,auStack_90,auStack_a8);
            }
            bVar2 = true;
            bVar1 = false;
          }
        }
LAB_80248638:
        uVar12 = uVar12 + 1;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < 0x61);
      if (bVar1) {
        if (bVar2) {
          FUN_805f2cb4(param_1,&DAT_807a865c);
        }
        if (uVar13 == uVar11) {
          FUN_805f2cb4(param_1,&DAT_807a8660,auStack_90);
          bVar2 = true;
        }
        else {
          FUN_805f2cb4(param_1,s__s__s_807a8664,auStack_90,auStack_a8);
          bVar2 = true;
        }
      }
      if (bVar2) goto LAB_802486d8;
      pcVar10 = &DAT_807a866c;
    }
    else if (local_2c == 2) {
      pcVar10 = &DAT_807a8674;
    }
    else {
      pcVar10 = s_An_error_was_encountered_while_a_807a867c;
    }
    FUN_805f2cb4(param_1,pcVar10);
  }
LAB_802486d8:
  FUN_805f2cb4(param_1,&DAT_807a86e8);
  return;
}


/* 0x8024871c */

void FUN_8024871c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = FUN_805e5710(param_3,s_VLAN_ID__807a86ec);
  if (iVar1 != 0) {
    uVar2 = FUN_80256ea0(param_3);
    puVar3 = (undefined4 *)FUN_80256efc(uVar2);
    iVar1 = thunk_FUN_805e5124(s_VLAN_ID_807a86f8,*puVar3);
    if (iVar1 == 0) {
      uVar4 = FUN_805e34d0(puVar3[1]);
      uVar5 = FUN_80246950(uVar4);
      FUN_802476b4(param_2,uVar4,uVar5);
    }
    FUN_802570dc(puVar3,uVar2);
  }
  return;
}


/* 0x802487dc */

void FUN_802487dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined *local_1c;
  undefined4 local_18 [2];

  local_20 = 0xd;
  local_1c = &DAT_80669324;
  iVar1 = FUN_800beff0(0xa1);
  local_18[0] = 0;
  FUN_800bf0ec(iVar1,&DAT_80669324,0xd,local_18,1);
  while ((iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0 && (*(int *)(iVar1 + 0x10) == 0)
         )) {
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_20,*(undefined4 *)(iVar4 + 4),0xd);
    if (iVar2 != 0) break;
    uVar5 = *(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x34);
    uVar3 = FUN_80246950(uVar5);
    FUN_802476b4(param_2,uVar5,uVar3);
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  FUN_800c4f30(iVar1);
  return;
}


/* 0x802488dc */

/* WARNING: Removing unreachable block (ram,0x80248b5c) */

void FUN_802488dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint local_d8 [4];
  uint local_c8 [4];
  uint local_b8 [4];
  uint local_a8 [4];
  undefined4 local_98 [4];
  undefined4 local_88 [4];
  int local_78;
  int local_74;
  int local_70 [3];
  undefined4 local_64;
  undefined4 local_5c;
  int local_54;
  int local_4c;
  int local_44;
  uint *local_3c;
  undefined4 *local_34;
  undefined4 *local_2c;

  local_64 = param_2;
  iVar3 = FUN_805e5710(param_3,s_PORT__807a8700);
  if (((iVar3 != 0) && (iVar3 = FUN_805e5710(param_3,s_MODE__807a8708), iVar3 != 0)) &&
     (iVar3 = FUN_805e5710(param_3,s_VLAN_ID__807a8710), iVar3 != 0)) {
    local_78 = 0;
    local_5c = FUN_80256ea0(param_3);
    local_4c = FUN_80256efc(local_5c);
    iVar3 = FUN_8025702c(s_VLAN_ID_807a871c,local_4c);
    local_44 = 0;
    iVar3 = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
    local_54 = *(int *)(local_4c + 8);
    uVar13 = 0;
    puVar12 = local_d8;
    local_78 = iVar3;
    do {
      *puVar12 = 0;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    puVar12 = local_c8;
    do {
      *puVar12 = 0;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    puVar12 = local_b8;
    do {
      *puVar12 = 0;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    puVar12 = local_a8;
    do {
      *puVar12 = 0;
      uVar13 = uVar13 + 1;
      puVar12 = puVar12 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    puVar11 = local_88;
    do {
      *puVar11 = 0;
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar13 < 3);
    uVar13 = 0;
    puVar11 = local_98;
    do {
      *puVar11 = 0;
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar13 < 3);
    FUN_80234b04(0xa0,&DAT_80669358,0xd,iVar3,local_d8);
    FUN_80234b04(0xa0,&DAT_806693c0,0xd,iVar3,local_c8);
    FUN_80234b04(0xa0,&DAT_8066938c,0xd,iVar3,local_b8);
    if (local_54 != 0) {
      local_3c = local_a8;
      local_34 = local_88;
      local_2c = local_98;
      do {
        iVar4 = FUN_8025702c(&DAT_807a8724,local_54);
        iVar5 = FUN_8025702c(&DAT_807a872c,local_54);
        uVar13 = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
        iVar4 = FUN_805e34d0(*(undefined4 *)(iVar5 + 4));
        if (iVar4 == 1) {
          if (uVar13 != 0 && uVar13 < 0x61) {
            local_c8[uVar13 - 1 >> 5] = local_c8[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
            local_b8[uVar13 - 1 >> 5] = local_b8[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
            local_d8[uVar13 - 1 >> 5] = local_d8[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
          }
        }
        else {
          if (iVar4 == 0) {
            bVar1 = uVar13 != 0 && uVar13 < 0x61;
            if (uVar13 != 0 && uVar13 < 0x61) {
              local_b8[uVar13 - 1 >> 5] = local_b8[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
            }
LAB_802491b0:
            if (bVar1) {
              local_c8[uVar13 - 1 >> 5] = local_c8[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
            }
            puVar12 = local_d8;
          }
          else {
            if (iVar4 != 2) {
              if (iVar4 != 3) {
                FUN_805f2cb4(local_64,s_An_error_was_encountered_while_a_807a87a0);
                goto LAB_80249228;
              }
              bVar1 = uVar13 != 0 && uVar13 < 0x61;
              if (uVar13 != 0 && uVar13 < 0x61) {
                local_b8[uVar13 - 1 >> 5] = local_b8[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
              }
              goto LAB_802491b0;
            }
            local_78 = 0;
            FUN_80234944(0xa0,&DAT_80669454,0xd,uVar13,&local_78);
            if ((local_78 != 0) && (iVar3 != local_78)) {
              FUN_80234b04(0xa0,&DAT_806693c0,0xd,local_78,local_3c);
              if (uVar13 == 0 || 0x60 < uVar13) {
                uVar10 = 0;
              }
              else {
                uVar10 = local_3c[uVar13 - 1 >> 5] & 1 << (uVar13 - 1 & 0x1f);
              }
              if (uVar10 != 0) {
                FUN_80234b04(0xa0,&DAT_80669358,0xd,local_78,local_34);
                FUN_80234b04(0xa0,&DAT_8066938c,0xd,local_78,local_2c);
                bVar1 = uVar13 != 0;
                bVar2 = uVar13 < 0x61;
                puVar12 = local_a8;
                if (bVar1 && bVar2) {
                  puVar12[uVar13 - 1 >> 5] = puVar12[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
                  if (bVar1 && bVar2) {
                    local_2c[uVar13 - 1 >> 5] =
                         local_2c[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
                    if (bVar1 && bVar2) {
                      local_34[uVar13 - 1 >> 5] =
                           local_34[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
                    }
                  }
                }
                uVar6 = FUN_800c3ad0(0,0xc);
                uVar7 = FUN_800c3ad0(0,0xc);
                uVar8 = FUN_800c3ad0(0,0xc);
                FUN_803bada0(puVar12,uVar6);
                FUN_803bada0(local_34,uVar8);
                FUN_803bada0(local_2c,uVar7);
                uVar9 = FUN_800beff0(0xa3);
                local_74 = local_78;
                FUN_800bf070(uVar9,&DAT_806693c0,0xd,&local_74,1,uVar6);
                FUN_800bf070(uVar9,&DAT_80669358,0xd,&local_74,1,uVar8);
                FUN_800bf070(uVar9,&DAT_8066938c,0xd,&local_74,1,uVar7);
                uVar10 = 0;
                do {
                  *puVar12 = 0;
                  uVar10 = uVar10 + 1;
                  puVar12 = puVar12 + 1;
                } while (uVar10 < 3);
                uVar10 = 0;
                puVar11 = local_88;
                do {
                  *puVar11 = 0;
                  uVar10 = uVar10 + 1;
                  puVar11 = puVar11 + 1;
                } while (uVar10 < 3);
                uVar10 = 0;
                puVar11 = local_98;
                do {
                  *puVar11 = 0;
                  uVar10 = uVar10 + 1;
                  puVar11 = puVar11 + 1;
                } while (uVar10 < 3);
                FUN_80234b04(0xa0,&DAT_806693c0,0xd,iVar3,local_3c);
                FUN_80234b04(0xa0,&DAT_80669358,0xd,iVar3,local_34);
                FUN_80234b04(0xa0,&DAT_8066938c,0xd,iVar3,local_2c);
                bVar1 = uVar13 != 0;
                bVar2 = uVar13 < 0x61;
                if (bVar1 && bVar2) {
                  local_3c[uVar13 - 1 >> 5] = local_3c[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
                  if (bVar1 && bVar2) {
                    local_2c[uVar13 - 1 >> 5] =
                         local_2c[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
                    if (bVar1 && bVar2) {
                      local_34[uVar13 - 1 >> 5] =
                           local_34[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
                    }
                  }
                }
                uVar6 = FUN_800c3ad0(0,0xc);
                uVar7 = FUN_800c3ad0(0,0xc);
                uVar8 = FUN_800c3ad0(0,0xc);
                FUN_803bada0(local_3c,uVar6);
                FUN_803bada0(local_34,uVar8);
                FUN_803bada0(local_2c,uVar7);
                local_74 = iVar3;
                FUN_800bf070(uVar9,&DAT_806693c0,0xd,&local_74,1,uVar6);
                FUN_800bf070(uVar9,&DAT_80669358,0xd,&local_74,1,uVar8);
                FUN_800bf070(uVar9,&DAT_8066938c,0xd,&local_74,1,uVar7);
                iVar4 = FUN_800bf150(uVar9,&PTR_PTR_80748f1c);
                if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != 0)) {
                  FUN_805f2cb4(local_64,s_An_error_was_encountered_while_a_807a8734);
                }
                FUN_800c4f30(iVar4);
              }
            }
            bVar1 = uVar13 != 0 && uVar13 < 0x61;
            if (uVar13 != 0 && uVar13 < 0x61) {
              local_d8[uVar13 - 1 >> 5] = local_d8[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
              local_c8[uVar13 - 1 >> 5] = local_c8[uVar13 - 1 >> 5] | 1 << (uVar13 - 1 & 0x1f);
            }
            puVar12 = local_b8;
          }
          if (bVar1) {
            puVar12[uVar13 - 1 >> 5] = puVar12[uVar13 - 1 >> 5] & ~(1 << (uVar13 - 1 & 0x1f));
          }
        }
LAB_80249228:
        local_54 = *(int *)(*(int *)(local_54 + 8) + 8);
      } while (local_54 != 0);
    }
    uVar6 = FUN_800c3ad0(0,0xc);
    uVar7 = FUN_800c3ad0(0,0xc);
    uVar8 = FUN_800c3ad0(0,0xc);
    FUN_803bada0(local_d8,uVar6);
    FUN_803bada0(local_c8,uVar7);
    FUN_803bada0(local_b8,uVar8);
    uVar9 = FUN_800beff0(0xa3);
    local_70[0] = iVar3;
    FUN_800bf070(uVar9,&DAT_80669358,0xd,local_70,1,uVar6);
    FUN_800bf070(uVar9,&DAT_806693c0,0xd,local_70,1,uVar7);
    FUN_800bf070(uVar9,&DAT_8066938c,0xd,local_70,1,uVar8);
    iVar3 = FUN_800bf150(uVar9,&PTR_PTR_80748f1c);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 0)) {
      FUN_805f2cb4(local_64,s_An_error_was_encountered_while_a_807a8810);
      local_44 = 0;
    }
    else {
      FUN_8012f424();
      FUN_805f2cb4(local_64,&DAT_807a880c);
    }
    if (local_44 != 0) {
      FUN_805f2cb4(local_64,s_An_error_was_encountered_while_a_807a887c);
    }
    FUN_800c4f30(iVar3);
    FUN_802570dc(local_4c,local_5c);
  }
  return;
}


/* 0x802493d8 */

void FUN_802493d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  uint local_58 [7];
  undefined4 local_3c;
  undefined4 local_34;
  int local_2c;

  local_3c = param_1;
  iVar2 = FUN_805e5710(param_3,s_PORT__807a88e8);
  if (iVar2 != 0) {
    iVar2 = FUN_805e5710(param_3,s_MODE__807a88f0);
    bVar1 = true;
    if (iVar2 != 0) {
      local_58[0] = 0;
      local_58[2] = 1;
      local_58[1] = 2;
      local_58[4] = 1;
      local_58[3] = 2;
      local_34 = FUN_80256ea0(param_3);
      iVar2 = FUN_80256efc(local_34);
      local_2c = iVar2;
      iVar3 = FUN_800beff0(0xa3);
      if (iVar2 != 0) {
        do {
          iVar4 = FUN_8025702c(&DAT_807a88f8,iVar2);
          if (iVar4 == 0) {
            bVar1 = false;
            break;
          }
          iVar2 = *(int *)(iVar2 + 8);
          iVar5 = FUN_8025702c(&DAT_807a8900,iVar2);
          if (iVar5 == 0) {
            bVar1 = false;
            break;
          }
          iVar2 = *(int *)(iVar2 + 8);
          local_58[0] = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
          iVar4 = FUN_805e34d0(*(undefined4 *)(iVar5 + 4));
          iVar5 = FUN_800d7240(local_58[0] & 0xffff);
          if (iVar5 != 0) {
            uVar6 = FUN_800beff0(0xa3);
            if (iVar4 == 1) {
              FUN_800bf070(uVar6,&DAT_806694f0,0xd,local_58,1,local_58 + 2);
              puVar8 = &DAT_8066fc40;
              uVar9 = 0x12;
              puVar7 = local_58 + 3;
LAB_802495b8:
              FUN_800bf070(uVar6,puVar8,uVar9,local_58,1,puVar7);
            }
            else {
              if (iVar4 == 0) {
                puVar8 = &DAT_806694f0;
                uVar9 = 0xd;
                puVar7 = local_58 + 1;
                goto LAB_802495b8;
              }
              if (iVar4 == 2) {
                FUN_800bf070(uVar6,&DAT_806694f0,0xd,local_58,1,local_58 + 2);
                puVar8 = &DAT_8066fc40;
                uVar9 = 0x12;
                puVar7 = local_58 + 4;
                goto LAB_802495b8;
              }
            }
            iVar3 = FUN_800bf150(uVar6,&PTR_PTR_80748f1c);
            if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 0)) {
              bVar1 = false;
              FUN_805f2cb4(param_2,s_PORT___d_ERROR___d__807a8908,local_58[0],
                           *(undefined4 *)(iVar3 + 0x10));
            }
          }
        } while (iVar2 != 0);
      }
      if (bVar1) {
        FUN_8012f424();
        FUN_805f2cb4(param_2,&DAT_807a891c);
      }
      FUN_805f2cb4(param_2,&DAT_807a8920);
      FUN_8024726c(local_3c,param_2,param_3);
      FUN_802570dc(local_2c,local_34);
      FUN_800c4f30(iVar3);
    }
  }
  return;
}


/* 0x80249698 */

void FUN_80249698(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined1 auStack_80 [24];
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  int local_2c;

  iVar1 = FUN_805e5710(param_3,s_VLAN_ID__807a8924);
  if (iVar1 != 0) {
    uVar2 = FUN_80256ea0(param_3);
    puVar3 = (undefined4 *)FUN_80256efc(uVar2);
    iVar1 = thunk_FUN_805e5124(s_VLAN_ID_807a8930,*puVar3);
    iVar11 = 0;
    if (iVar1 == 0) {
      local_38 = 0xd;
      local_34 = &DAT_80669254;
      uVar13 = 0;
      iVar1 = FUN_805e34d0(puVar3[1]);
      FUN_802470a0(param_1,param_2,param_3);
      FUN_805f2cb4(param_2,&DAT_807a8938);
      iVar4 = FUN_800beff0(0xa1);
      FUN_800bf0ec(iVar4,&DAT_80669254,0xd,0,0);
      while ((iVar4 = FUN_800bf150(iVar4,&PTR_PTR_80748f1c), iVar4 != 0 &&
             (*(int *)(iVar4 + 0x10) == 0))) {
        iVar9 = *(int *)(iVar4 + 0x20);
        iVar5 = FUN_800cab30(&local_38,*(undefined4 *)(iVar9 + 4),0xd);
        if (iVar5 != 0) break;
        iVar5 = *(int *)(*(int *)(iVar9 + 4) + 4);
        iVar11 = *(int *)(iVar5 + 0x38);
        uVar13 = *(undefined4 *)(iVar5 + 0x34);
        if (iVar1 == iVar11) break;
        *(undefined2 *)(iVar4 + 4) = 0xa1;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
      }
      uVar8 = 0;
      puVar6 = local_48;
      do {
        *puVar6 = 0;
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar8 < 3);
      uVar8 = 0;
      puVar6 = local_68;
      do {
        *puVar6 = 0;
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar8 < 3);
      uVar8 = 0;
      puVar6 = local_58;
      do {
        *puVar6 = 0;
        uVar8 = uVar8 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar8 < 3);
      FUN_80234b04(0xa0,&DAT_8066938c,0xd,iVar11,local_48);
      *(undefined2 *)(iVar4 + 4) = 0xa0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      local_30 = uVar13;
      local_2c = iVar11;
      FUN_800bf0ec(iVar4,&DAT_80669254,0xd,&local_30,2);
      iVar1 = FUN_800bf150(iVar4,&PTR_PTR_80748f1c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
        FUN_803bab10(*(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10),local_68);
      }
      FUN_80234b04(0xa0,&DAT_806693c0,0xd,iVar11,local_58);
      FUN_800c4f30(iVar1);
      FUN_802570dc(puVar3,uVar2);
      uVar10 = 1;
      uVar8 = 0;
      do {
        local_2c = 0;
        iVar1 = FUN_800d7240(uVar10 & 0xffff);
        if ((iVar1 != 0) &&
           ((uVar12 = 0xffffffff, 0x30 < (int)uVar10 ||
            (FUN_80234944(0xa0,&DAT_8066db5c,0x12,uVar10,&local_2c), local_2c == 0)))) {
          FUN_80234620(uVar10,0,auStack_80);
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_48[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
          }
          if (uVar7 != 0) {
            uVar12 = 3;
          }
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_68[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
          }
          if (uVar7 != 0) {
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar7 = 0;
            }
            else {
              uVar7 = local_58[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
            }
            if (uVar7 == 0) {
              uVar12 = 1;
            }
          }
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_68[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
          }
          if (uVar7 != 0) {
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar7 = 0;
            }
            else {
              uVar7 = local_58[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
            }
            if (uVar7 != 0) {
              uVar12 = 2;
            }
          }
          if (uVar10 == 0 || 0x60 < uVar10) {
            uVar7 = 0;
          }
          else {
            uVar7 = local_68[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
          }
          if (uVar7 == 0) {
            if (uVar10 == 0 || 0x60 < uVar10) {
              uVar7 = 0;
            }
            else {
              uVar7 = local_48[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
            }
            uVar12 = uVar12 & -(uint)(uVar7 != 0);
          }
          FUN_805f2cb4(param_2,s__s__d__d__807a893c,auStack_80,uVar10,uVar12);
        }
        uVar10 = uVar10 + 1;
        uVar8 = uVar8 + 1;
      } while ((int)uVar10 < 0x61);
    }
  }
  return;
}


/* 0x80249c44 */

void FUN_80249c44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 local_28 [2];

  iVar1 = FUN_805e5710(param_3,s_VLAN_ID__807a8948);
  if ((iVar1 != 0) && (iVar1 = FUN_805e5710(param_3,s_VLAN_NAME__807a8954), iVar1 != 0)) {
    uVar2 = FUN_80256ea0(param_3);
    uVar3 = FUN_80256efc(uVar2);
    iVar1 = FUN_8025702c(s_VLAN_ID_807a8960,uVar3);
    iVar4 = FUN_8025702c(s_VLAN_NAME_807a8968,uVar3);
    local_28[0] = FUN_805e34d0(*(undefined4 *)(iVar1 + 4));
    uVar5 = FUN_800c42fc(*(undefined4 *)(iVar4 + 4));
    uVar6 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar6,&DAT_80669324,0xd,local_28,1,uVar5);
    iVar1 = FUN_800bf150(uVar6,&PTR_PTR_80748f1c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
      pcVar7 = s_An_error_was_encountered_while_a_807a8978;
    }
    else {
      FUN_8012f424();
      pcVar7 = &DAT_807a8974;
    }
    FUN_805f2cb4(param_2,pcVar7);
    FUN_802570dc(uVar3,uVar2);
    FUN_800c4f30(iVar1);
    FUN_805f2cb4(param_2,&DAT_807a89e4);
    FUN_80246958(param_1,param_2,param_3);
  }
  return;
}


/* 0x80249ddc */

void FUN_80249ddc(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_80234944(0xa0,&DAT_8066fbc0,0x10,0,local_10);
  FUN_805f2cb4(param_2,&DAT_807a89e8,local_10[0]);
  return;
}


/* 0x80249e38 */

void FUN_80249e38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_805e5710(param_3,s_VLAN_ID__807a89ec);
  if (iVar1 != 0) {
    local_1c = 0;
    local_20 = 0;
    uVar2 = FUN_80256ea0(param_3);
    iVar1 = FUN_80256efc(uVar2);
    local_1c = FUN_805e34d0(*(undefined4 *)(iVar1 + 4));
    uVar3 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar3,&DAT_8066fbc0,0x10,&local_20,1,&local_1c);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != 0)) {
      pcVar5 = s_An_error_was_encountered_while_a_807a89fc;
    }
    else {
      FUN_8012f424();
      pcVar5 = &DAT_807a89f8;
    }
    FUN_805f2cb4(param_2,pcVar5);
    FUN_802570dc(iVar1,uVar2);
    FUN_800c4f30(iVar4);
  }
  return;
}


/* 0x80249f54 */

void FUN_80249f54(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2cb4(param_2,&DAT_807a8a68);
  return;
}


/* 0x80249f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80249f80(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_805e5050(&DAT_809c71d0,0,0x8f8);
  FUN_805e5050(0x809c7af0,0,0x86c);
  FUN_8024cc94(&DAT_809c723c);
  DAT_8091d840 = '\0';
  if (PTR_s_User_defined_807a951c != (undefined *)0x0) {
    iVar3 = 0xc;
    do {
      piVar1 = (int *)((int)&PTR_s_User_defined_807a951c + iVar3);
      DAT_8091d840 = DAT_8091d840 + '\x01';
      iVar3 = iVar3 + 0xc;
    } while (*piVar1 != 0);
  }
  FUN_80250110();
  FUN_802395a4();
  FUN_8024bc80();
  uVar2 = FUN_800f2fb0(0x6a);
  _DAT_809c71d0 = FUN_800efb20(s_HttpCtrl_807a8a70,FUN_8024c030,uVar2);
  if (_DAT_809c71d0 == -1) {
    FUN_800edcbc(s_http_init_c_807a8a7c,0x9b,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_809c71d8 = FUN_800effe8(s_HttpCtrl_807a8a88);
  _DAT_809c71d4 = FUN_80612d20(s_tHttpd_807a8a94,99,0,0x5000,FUN_8024c224,0,0,0,0,0,0,0,0,0,0);
  if (_DAT_809c71d4 == -1) {
    FUN_800edcbc(s_http_init_c_807a8a9c,0xa6,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_809cf1a8 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_809cf1a8,s_PortUsage_Rate_Sem_807a8aa8,0);
  FUN_80135840(s_CONSOLE_80746768,s_WEB_AGENT_ENABLE__s_80747550,&DAT_807a8abc,&local_18);
  if (local_18 == 1) {
    iVar3 = FUN_8024a6e0();
    if (iVar3 == 0) {
      FUN_800edcbc(s_http_init_c_807a8ac0,0xc0,0x102,PTR_s_internal_error_8072c904);
    }
  }
  else {
    _DAT_809c71f4 = 0;
  }
  FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807a8acc,&local_14);
  if (local_14 == 1) {
    FUN_8024a974();
  }
  _DAT_809c71f8 = FUN_80252bc8();
  FUN_80255230(_DAT_809c71d4);
  FUN_802513dc();
  return;
}


/* 0x8024a1ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8024a1ec(void)

{
  int iVar1;

  if ((_DAT_809c7214 == 0) && (iVar1 = FUN_8024c2c0(&DAT_809c7214,0x50,0), iVar1 == 0)) {
    _DAT_809c71f4 = 0;
    return 0;
  }
  _DAT_809c71f4 = 1;
  if (_DAT_809c7208 != 0) {
    FUN_8024a260();
  }
  return 1;
}


/* 0x8024a260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8024a260(void)

{
  uint uVar1;
  int iVar2;

  _DAT_809c7208 = 1;
  if ((_DAT_809c71f4 != 0) || (uVar1 = 0, _DAT_809c71fc != 0)) {
    uVar1 = 1;
    if (_DAT_809c7264 == 0) {
      iVar2 = FUN_8024c2c0(&DAT_809c7264,0x5e9,2);
      uVar1 = -(uint)(iVar2 != 0) & 1;
    }
    _DAT_809c720c = uVar1;
  }
  return uVar1;
}


/* 0x8024a2d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8024a2d4(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_80621c94(_DAT_809c7ae4,0xffffffff);
  iVar1 = FUN_80252b3c();
  if (iVar1 == 0) {
    iVar2 = 1;
  }
  else {
    if ((_DAT_809c728c == 0) && (iVar2 = FUN_8024c2c0(&DAT_809c728c,_DAT_809c7ad8,3), iVar2 == 0)) {
      _DAT_809c71fc = 0;
    }
    else {
      _DAT_809c71fc = 1;
      FUN_80252e70(0x1cf,_DAT_809c7ad8);
    }
    if ((_DAT_809c72dc == 0) && (iVar1 = FUN_80255250(&DAT_809c72dc,0x1bb,5), iVar1 == 0)) {
      FUN_800edcbc(s_http_init_c_807a8ad0,0x149,0x101,s_ASSERT0__failed_807a8adc);
    }
  }
  FUN_80621a38(_DAT_809c7ae4);
  if ((_DAT_809c71fc == 1) && (_DAT_809c7208 != 0)) {
    FUN_8024a260();
  }
  return iVar2;
}


/* 0x8024a3fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a3fc(void)

{
  _DAT_809c71f4 = 0;
  if (0 < (int)((uint)_DAT_809c7214 << 0x10)) {
    FUN_805f53c4((int)(short)_DAT_809c7214);
  }
  _DAT_809c7214 = 0;
  if ((_DAT_809c71fc == 0) && (_DAT_809c7208 != 0)) {
    FUN_8024a468();
  }
  return;
}


/* 0x8024a468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a468(void)

{
  _DAT_809c720c = 0;
  if (0 < (int)((uint)_DAT_809c7264 << 0x10)) {
    FUN_805f53c4((int)(short)_DAT_809c7264);
  }
  _DAT_809c7264 = 0;
  return;
}


/* 0x8024a4b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a4b4(void)

{
  _DAT_809c7208 = 0;
  FUN_8024a468();
  return;
}


/* 0x8024a4dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a4dc(void)

{
  FUN_80621c94(_DAT_809c7ae4,0xffffffff);
  _DAT_809c71fc = 0;
  if (0 < (int)((uint)_DAT_809c728c << 0x10)) {
    FUN_805f53c4((int)(short)_DAT_809c728c);
  }
  _DAT_809c728c = 0;
  FUN_80252e70(0x1d0,0);
  if (0 < (int)((uint)_DAT_809c72dc << 0x10)) {
    FUN_805f53c4((int)(short)_DAT_809c72dc);
  }
  _DAT_809c72dc = 0;
  FUN_80621a38(_DAT_809c7ae4);
  if ((_DAT_809c71f4 == 0) && (_DAT_809c7208 != 0)) {
    FUN_8024a468();
  }
  return;
}


/* 0x8024a5a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8024a5a4(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = -1;
  iVar4 = 0;
  FUN_80621c94(_DAT_8091d594,0xffffffff);
  iVar1 = 0;
  piVar2 = (int *)&DAT_809c71e8;
  do {
    if (param_1 == *piVar2) {
      iVar4 = *(int *)(iVar1 * 4 + -0x7f638e24);
      break;
    }
    if (*piVar2 == 0) {
      iVar3 = iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 3);
  if (iVar4 == 0) {
    if (iVar3 < 0) {
      FUN_800edcbc(s_http_init_c_807a8b1c,0x200,0x101,s_ASSERT0__failed_807a8b28);
    }
    else {
      iVar1 = FUN_800effe8(s_HttpCtrl_807a8af0);
      piVar2 = (int *)(iVar3 * 4 + -0x7f638e24);
      *piVar2 = iVar1;
      iVar4 = *piVar2;
      if (*piVar2 == 0) {
        FUN_800edcbc(s_http_init_c_807a8afc,0x1fa,0x101,s_ASSERT0__failed_807a8b08);
      }
      *(int *)(&DAT_809c71e8 + iVar3 * 4) = param_1;
    }
  }
  FUN_80621a38(_DAT_8091d594);
  return iVar4;
}


/* 0x8024a6e0 */

undefined4 FUN_8024a6e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x88390001;
  FUN_800ecd04(iVar1,1);
  uVar2 = FUN_80614f78();
  uVar2 = FUN_8024a5a4(uVar2);
  iVar1 = FUN_800f06a8(uVar2,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,1);
    uVar2 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar2;
}


/* 0x8024a77c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a77c(void)

{
  int iVar1;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8390002;
  FUN_800f06d4(_DAT_809c71d8,iVar1);
  return;
}


/* 0x8024a7bc */

undefined4 FUN_8024a7bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x88390003;
  FUN_800ecd04(iVar1,1);
  uVar2 = FUN_80614f78();
  uVar2 = FUN_8024a5a4(uVar2);
  iVar1 = FUN_800f06a8(uVar2,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,1);
    uVar2 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar2;
}


/* 0x8024a858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a858(void)

{
  int iVar1;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8390004;
  FUN_800f06d4(_DAT_809c71d8,iVar1);
  return;
}


/* 0x8024a898 */

undefined4 FUN_8024a898(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x88390005;
  FUN_800ecd04(iVar1,1);
  uVar2 = FUN_80614f78();
  uVar2 = FUN_8024a5a4(uVar2);
  iVar1 = FUN_800f06a8(uVar2,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,1);
    uVar2 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar2;
}


/* 0x8024a934 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a934(void)

{
  int iVar1;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8390006;
  FUN_800f06d4(_DAT_809c71d8,iVar1);
  return;
}


/* 0x8024a974 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a974(void)

{
  int iVar1;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8390007;
  FUN_800f06d4(_DAT_809c71d8,iVar1);
  return;
}


/* 0x8024a9b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024a9b4(void)

{
  int iVar1;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8390008;
  FUN_800f06d4(_DAT_809c71d8,iVar1);
  return;
}


/* 0x8024aa00 */

void FUN_8024aa00(void)

{
  return;
}


/* 0x8024aa08 */

void FUN_8024aa08(int param_1)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 4) = 5;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_8024aa00();
  if (DAT_807a8b40 == 0) {
    DAT_807a8b40 = param_1;
  }
  else {
    iVar1 = *(int *)(DAT_807a8b40 + 0x1c);
    iVar2 = DAT_807a8b40;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar2 + 0x1c);
      iVar1 = *(int *)(iVar2 + 0x1c);
    }
    *(int *)(iVar2 + 0x1c) = param_1;
  }
  FUN_8024aa00();
  return;
}


/* 0x8024aa88 */

int FUN_8024aa88(void)

{
  int iVar1;
  int iVar2;

  FUN_8024aa00();
  iVar1 = DAT_807a8b40;
  if (DAT_807a8b40 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_807a8b40 + 0x1c);
    *(undefined4 *)(DAT_807a8b40 + 0x1c) = 0;
    DAT_807a8b40 = iVar2;
    FUN_8024aa00();
  }
  return iVar1;
}


/* 0x8024aad8 */

void FUN_8024aad8(int param_1)

{
  int iVar1;
  int iVar2;

  if (DAT_807a8b40 != 0) {
    if (param_1 == DAT_807a8b40) {
      FUN_8024aa00();
      DAT_807a8b40 = *(int *)(DAT_807a8b40 + 0x1c);
      FUN_8024aa00();
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    else {
      iVar1 = *(int *)(DAT_807a8b40 + 0x1c);
      iVar2 = DAT_807a8b40;
      while (iVar1 != 0) {
        iVar1 = *(int *)(iVar2 + 0x1c);
        if (iVar1 == param_1) {
          FUN_8024aa00();
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x1c);
          FUN_8024aa00();
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          return;
        }
        iVar2 = *(int *)(iVar2 + 0x1c);
        iVar1 = *(int *)(iVar2 + 0x1c);
      }
    }
  }
  return;
}


/* 0x8024aba0 */

int FUN_8024aba0(char *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (((((param_1 != (char *)0x0) && (*param_1 == '/')) && (param_1[1] == 's')) &&
      ((param_1[2] == 'w' && (0x30 < (byte)param_1[3])))) && ((byte)param_1[3] < 0x3a)) {
    if ((param_1[4] == '\0') || (param_1[4] == '/')) {
      iVar1 = (byte)param_1[3] - 0x30;
    }
    else if (((PTR_PTR_80916aa0[(byte)param_1[4]] & 4) != 0) &&
            ((param_1[5] == '\0' || (param_1[5] == '/')))) {
      iVar1 = (uint)(byte)param_1[4] + ((byte)param_1[3] - 0x30) * 10 + -0x30;
    }
  }
  return iVar1;
}


/* 0x8024ac80 */

int FUN_8024ac80(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x17;
  iVar1 = -0x7f638a54;
  do {
    if (*(int *)(iVar1 + 0x10) == 0) {
      return iVar1;
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x28;
  } while (uVar2 < 0x35);
  return 0;
}


/* 0x8024acb8 */

char * FUN_8024acb8(char *param_1)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    pcVar1 = (char *)0x0;
    if ((((*param_1 == '/') && (pcVar1 = (char *)0x0, param_1[1] == 's')) &&
        (pcVar1 = (char *)0x0, param_1[2] == 'w')) &&
       ((pcVar1 = (char *)0x0, 0x30 < (byte)param_1[3] &&
        (pcVar1 = (char *)0x0, (byte)param_1[3] < 0x3a)))) {
      if (param_1[4] == '\0') {
        pcVar1 = &DAT_807a8b4c;
      }
      else {
        pcVar1 = param_1 + 4;
        if ((param_1[4] != '/') &&
           (pcVar1 = (char *)0x0, (PTR_PTR_80916aa0[(byte)param_1[4]] & 4) != 0)) {
          if (param_1[5] == '\0') {
            pcVar1 = &DAT_807a8b50;
          }
          else {
            pcVar1 = (char *)0x0;
            if (param_1[5] == '/') {
              pcVar1 = param_1 + 5;
            }
          }
        }
      }
    }
  }
  return pcVar1;
}


/* 0x8024ad90 */

undefined4 FUN_8024ad90(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0xc);
  iVar5 = *(int *)(param_2 + 0x10);
  iVar2 = FUN_8024aba0();
  bVar1 = false;
  if ((*(int *)(iVar6 + 0xb4) != 0) && (*(int *)(iVar6 + 0xb4) != iVar2)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0x10) = 0;
      FUN_8024b474(iVar5);
      iVar5 = 0;
    }
    *(undefined4 *)(iVar6 + 0xb4) = 0;
  }
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar4 = FUN_8032427c();
    uVar3 = 0;
    if (iVar4 != 0) {
      iVar4 = FUN_8032430c();
      uVar3 = 0;
      if (iVar4 == 0) {
        *(int *)(iVar6 + 0xb4) = iVar2;
        if (iVar5 == 0) {
          iVar5 = FUN_8024ac80(&DAT_809c7214);
          bVar1 = true;
          if (iVar5 == 0) {
            FUN_8024aa08(param_2);
            return 1;
          }
        }
        FUN_8024b544(param_2,iVar5);
        if (bVar1) {
          uVar3 = FUN_8024aeb4(iVar5,*(undefined4 *)(iVar6 + 0xb4));
          *(undefined4 *)(iVar5 + 8) = uVar3;
          uVar3 = 1;
        }
        else {
          *(undefined4 *)(param_2 + 4) = 7;
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}


/* 0x8024aeb4 */

int FUN_8024aeb4(ushort *param_1,int param_2)

{
  ushort uVar5;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;

  iVar8 = *(int *)(param_1 + 8);
  iVar7 = 0;
  local_28 = 1;
  local_24 = 0x10;
  if (*(int *)(param_1 + 4) == 0) {
    if (param_2 != -1) {
      iVar7 = FUN_805f84d4(0xb4);
      *(undefined1 *)(iVar7 + 1) = 2;
      *(undefined2 *)(iVar7 + 2) = 0x5e9;
      *(int *)(iVar7 + 4) = param_2 + -0x6366b140;
      *(int *)(param_1 + 4) = iVar7;
      uVar5 = FUN_803fb0cc(2,1,0);
      *param_1 = uVar5;
      if ((int)((uint)*param_1 << 0x10) < 0) {
        FUN_8024f328(*(undefined4 *)(param_1 + 8));
        return 0;
      }
      FUN_803fb5d0((int)(short)*param_1,0xffff,0x10,&local_28,4);
      FUN_805f54a4((int)(short)*param_1,0x10,&local_28);
      *(int *)(*(int *)(param_1 + 6) + 0xb4) = param_2;
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 4);
  }
  iVar6 = *(int *)(param_1 + 6);
  *(undefined4 *)(iVar8 + 4) = 6;
  uVar1 = 0;
  if (iVar6 != -0xac) {
    uVar1 = *(uint *)(iVar6 + 0xac) & 0x8000;
  }
  if (uVar1 == 0) {
    uVar4 = FUN_805e6fe0(0);
    *(undefined4 *)(param_1 + 10) = uVar4;
    iVar2 = FUN_803fb2d8((int)(short)*param_1,iVar7,0x10);
LAB_8024b0a0:
    if ((iVar2 < 0) &&
       ((piVar3 = (int *)FUN_805f2470(), *piVar3 == 0x44 ||
        (piVar3 = (int *)FUN_805f2470(), *piVar3 == 0x46)))) {
      if (iVar6 == 0) {
        return iVar7;
      }
      uVar1 = *(uint *)(iVar6 + 0xac) | 0x8000;
      goto LAB_8024b108;
    }
  }
  else {
    iVar2 = FUN_803fb6ec((int)(short)*param_1,auStack_38,&local_24);
    if (iVar2 < 0) {
      piVar3 = (int *)FUN_805f2470();
      if (((*piVar3 == 0x39) || (piVar3 = (int *)FUN_805f2470(), *piVar3 == 0x32)) ||
         (piVar3 = (int *)FUN_805f2470(), *piVar3 == 9)) {
        if (iVar6 == 0) {
          return iVar7;
        }
        uVar1 = *(uint *)(iVar6 + 0xac) | 0x8000;
        goto LAB_8024b108;
      }
      goto LAB_8024b0a0;
    }
  }
  *(undefined4 *)(iVar8 + 4) = 7;
  if (iVar6 == 0) {
    return iVar7;
  }
  uVar1 = *(uint *)(iVar6 + 0xac) & 0xffff7fff;
LAB_8024b108:
  *(uint *)(iVar6 + 0xac) = uVar1;
  return iVar7;
}


/* 0x8024b138 */

void FUN_8024b138(short *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *(int *)(param_1 + 6);
  uVar5 = 0x1000;
  if (*(uint *)(iVar4 + 0x1c) < 0x1001) {
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
  }
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  iVar2 = FUN_803fb3f8((int)*param_1,
                       *(int *)(iVar4 + 4) + (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x1c)),uVar5
                       ,0);
  if (((-1 < iVar2) || (piVar3 = (int *)FUN_805f2470(), *piVar3 != 0x46)) &&
     (*(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) - iVar2, *(int *)(iVar4 + 0x1c) == 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = 8;
  }
  return;
}


/* 0x8024b200 */

void FUN_8024b200(short *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 6);
  uVar1 = *(ushort *)(piVar5 + 2);
  iVar2 = piVar5[5];
  uVar3 = FUN_805e6fe0(0);
  *(undefined4 *)(param_1 + 10) = uVar3;
  if ((uint)uVar1 - iVar2 == 0) {
    FUN_8024b8d0(param_1);
  }
  else {
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = 0;
    iVar2 = FUN_803fb518((int)*param_1,*piVar5 + piVar5[5],(uint)uVar1 - iVar2,0);
    if ((iVar2 != -1) || (piVar5 = (int *)FUN_805f2470(), *piVar5 != 0x46)) {
      FUN_8024cd40(*(undefined4 *)(param_1 + 8),param_1,s_stack_response_read_807a8b54);
      FUN_8024b2f4(param_1,iVar2);
      FUN_8024cd40(*(undefined4 *)(param_1 + 8),param_1,s_stack_response_read_807a8b68);
    }
  }
  return;
}


/* 0x8024b2f4 */

void FUN_8024b2f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_28 [8];

  piVar6 = *(int **)(param_1 + 0xc);
  if (param_2 == 0) {
    if (piVar6 != (int *)0x0) {
      piVar6[0x2b] = piVar6[0x2b] | 0x1000;
      piVar6[0x2b] = piVar6[0x2b] | 0x100;
    }
  }
  else {
    piVar6[5] = piVar6[5] + param_2;
    if (piVar6[0x2f] == 0) {
      iVar1 = FUN_805e5710(*piVar6,&DAT_807a931c);
      if (iVar1 == 0) {
        piVar6[0x2e] = piVar6[0x2e] + param_2;
        return;
      }
      iVar2 = FUN_805e5490(&DAT_807a931c);
      iVar3 = *piVar6;
      iVar4 = FUN_805e5710(*piVar6,s_Content_Length__807a9344);
      if (iVar4 == 0) {
        iVar4 = 0x7fffffff;
      }
      else {
        iVar5 = FUN_805e5490(s_Content_Length__807a9344);
        iVar4 = FUN_805e4980(iVar4 + iVar5,auStack_28,0);
        iVar4 = iVar4 + ((iVar1 + iVar2) - iVar3);
      }
      piVar6[0x2f] = iVar4;
    }
    piVar6[0x2e] = piVar6[0x2e] + param_2;
    if (piVar6[0x2f] == piVar6[0x2e]) {
      if (piVar6 != (int *)0x0) {
        piVar6[0x2b] = piVar6[0x2b] | 0x1000;
      }
      FUN_8024b8d0(param_1);
    }
    if ((uint)*(ushort *)(piVar6 + 2) != piVar6[5]) {
      return;
    }
  }
  FUN_8024b8d0(param_1);
  return;
}


/* 0x8024b474 */

void FUN_8024b474(short *param_1)

{
  if (2 < *param_1) {
    FUN_805f53c4((int)*param_1);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_805f84f8();
    }
    param_1[4] = 0;
    param_1[5] = 0;
  }
  if (*(int *)(param_1 + 6) != 0) {
    if (**(int **)(param_1 + 6) != 0) {
      FUN_805f84f8();
    }
    if (*(int *)(*(int *)(param_1 + 6) + 4) != 0) {
      FUN_805f84f8();
    }
    if (*(int *)(param_1 + 6) != 0) {
      FUN_805f84f8();
    }
    param_1[6] = 0;
    param_1[7] = 0;
  }
  FUN_805e5050(param_1,0,0x28);
  FUN_8024ba70(param_1);
  return;
}


/* 0x8024b544 */

void FUN_8024b544(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;

  FUN_8024cd48();
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar1 = FUN_800ee708(1,200);
    *(undefined4 *)(param_2 + 0xc) = uVar1;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  piVar9 = *(int **)(param_2 + 0xc);
  if (*piVar9 == 0) {
LAB_8024b5c8:
    iVar2 = FUN_800ee708(1,*(undefined2 *)(iVar10 + 8));
    *piVar9 = iVar2;
    *(undefined2 *)(piVar9 + 2) = *(undefined2 *)(iVar10 + 8);
  }
  else {
    if (*(ushort *)(piVar9 + 2) < *(ushort *)(iVar10 + 8)) {
      FUN_805f84f8(*piVar9);
      goto LAB_8024b5c8;
    }
    FUN_805e5050(*piVar9,0,*(undefined2 *)(piVar9 + 2));
  }
  uVar1 = FUN_8024acb8(*(undefined4 *)(iVar10 + 0x24));
  iVar2 = FUN_805e5490(*(undefined4 *)(iVar10 + 0x20));
  iVar3 = FUN_805e5490(uVar1);
  iVar4 = FUN_805e5490(s_HTTP_1_1_807a930c);
  iVar5 = FUN_805e5490(&DAT_807a9318);
  iVar6 = FUN_805e5490(&DAT_807a931c);
  iVar6 = iVar2 + iVar3 + iVar4 + iVar5 + iVar6;
  uVar8 = iVar6 + 3;
  if (iVar10 == -0xac) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(iVar10 + 0xac) & 0x40;
  }
  if (uVar7 != 0) {
    iVar2 = FUN_805e5490(*(undefined4 *)(iVar10 + 0x28));
    uVar8 = iVar6 + 4 + iVar2;
  }
  if (*(int *)(iVar10 + 0x44) != 0) {
    iVar2 = FUN_805e5490(*(undefined4 *)(iVar10 + 0x44));
    uVar8 = uVar8 + iVar2;
  }
  if (uVar8 < *(uint *)(iVar10 + 0xc)) {
    uVar8 = *(uint *)(iVar10 + 0xc);
  }
  if (piVar9[1] != 0) {
    if (uVar8 <= (uint)piVar9[3]) {
      FUN_805e5050(piVar9[1],0,piVar9[3]);
      goto LAB_8024b71c;
    }
    FUN_805f84f8(piVar9[1]);
  }
  iVar2 = FUN_800ee708(1,uVar8);
  piVar9[1] = iVar2;
  piVar9[3] = uVar8;
LAB_8024b71c:
  piVar9[0x2b] = 0;
  FUN_805f2cf0(piVar9[1],s__s__s_807a8b7c,*(undefined4 *)(iVar10 + 0x20),uVar1);
  uVar8 = 0;
  if (iVar10 != -0xac) {
    uVar8 = *(uint *)(iVar10 + 0xac) & 0x40;
  }
  if (uVar8 != 0) {
    FUN_805e5090(piVar9[1],&DAT_807a8b84);
    FUN_805e5090(piVar9[1],*(undefined4 *)(iVar10 + 0x28));
  }
  FUN_805e5090(piVar9[1],&DAT_807a8b88);
  FUN_805e5090(piVar9[1],s_HTTP_1_1_807a930c);
  FUN_805e5090(piVar9[1],&DAT_807a9318);
  if (*(int *)(iVar10 + 0x44) != 0) {
    iVar2 = FUN_805e5710(*(undefined4 *)(iVar10 + 0x44),s_Connection__807a9358);
    if ((iVar2 == 0) || (iVar3 = FUN_805e5710(iVar2,s_close_807a9374), iVar3 == 0)) {
      iVar2 = piVar9[1];
      iVar3 = *(int *)(iVar10 + 0x44);
    }
    else {
      FUN_805e54c0(piVar9[1],*(undefined4 *)(iVar10 + 0x44),iVar2 - *(int *)(iVar10 + 0x44));
      iVar10 = FUN_805e5490(s_close_807a9374);
      iVar2 = piVar9[1];
      iVar3 = iVar3 + iVar10;
    }
    FUN_805e5090(iVar2,iVar3);
  }
  FUN_805e5090(piVar9[1],&DAT_807a931c);
  piVar9[5] = 0;
  iVar10 = FUN_805e5490(piVar9[1]);
  piVar9[7] = iVar10;
  piVar9[6] = piVar9[7];
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_2 + 0x10) = param_1;
  FUN_8024cd40(param_1,param_2,s_http_stack_request_init_807a8b8c);
  piVar9[0x2e] = 0;
  piVar9[0x2f] = 0;
  return;
}


/* 0x8024b8d0 */

void FUN_8024b8d0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar2 + 0xc);
  FUN_8024cd40(*(undefined4 *)(param_1 + 0x10),param_1,s_stack_response_rtm_807a8ba4);
  *(undefined4 *)(iVar2 + 4) = 4;
  if ((*(uint *)(iVar4 + 0xc) < (uint)puVar3[5]) &&
     (iVar2 = FUN_8024d2f8(iVar4,puVar3[5]), iVar2 == 0)) {
    puVar3[5] = 0;
  }
  if (0 < (int)puVar3[5]) {
    FUN_805e4eb0(*(undefined4 *)(iVar4 + 4),*puVar3,puVar3[5]);
  }
  *(undefined4 *)(iVar4 + 0x1c) = puVar3[5];
  *(undefined4 *)(iVar4 + 0x18) = puVar3[5];
  FUN_805e5050(*puVar3,0,*(undefined2 *)(puVar3 + 2));
  puVar3[5] = 0;
  uVar1 = 0;
  if (puVar3 != (undefined4 *)0xffffff54) {
    uVar1 = puVar3[0x2b] & 0x1000;
  }
  if (uVar1 != 0) {
    uVar1 = 0;
    if (puVar3 != (undefined4 *)0xffffff54) {
      uVar1 = puVar3[0x2b] & 0x100;
    }
    if (uVar1 != 0) {
      uVar1 = 0;
      if (iVar4 != -0xac) {
        uVar1 = *(uint *)(iVar4 + 0xac) & 0x80;
      }
      if (uVar1 != 0) {
        if (iVar4 == 0) {
          return;
        }
        *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffffbfff;
        *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x100;
        *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffffff7f;
        uVar1 = *(uint *)(iVar4 + 0xac) | 0x1000;
        goto LAB_8024ba50;
      }
    }
  }
  if ((uint)puVar3[0x2e] < (uint)puVar3[0x2f]) {
    if (iVar4 == 0) {
      return;
    }
    uVar1 = *(uint *)(iVar4 + 0xac) | 0x4000;
  }
  else {
    if (iVar4 == 0) {
      return;
    }
    *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) & 0xffffbfff;
    uVar1 = *(uint *)(iVar4 + 0xac) | 0x1000;
  }
LAB_8024ba50:
  *(uint *)(iVar4 + 0xac) = uVar1;
  return;
}


/* 0x8024ba70 */

void FUN_8024ba70(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8024aa88();
  if (iVar1 != 0) {
    FUN_8024b544(iVar1,param_1);
    uVar2 = FUN_8024aeb4(param_1,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xb4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}


/* 0x8024bac8 */

/* WARNING: Removing unreachable block (ram,0x8024bafc) */
/* WARNING: Removing unreachable block (ram,0x8024bb48) */

void FUN_8024bac8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_188 [256];
  char local_88 [4];
  undefined4 local_84 [3];
  char acStack_78 [104];

  pcVar5 = local_88;
  pcVar4 = s_<HTML><TITLE>TIMEOUT<_TITLE>_<H1_807a8bb8;
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  do {
    uVar1 = *(undefined4 *)(pcVar4 + 4);
    uVar2 = *(undefined4 *)(pcVar4 + 8);
    uVar3 = *(undefined4 *)(pcVar4 + 0xc);
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    *(undefined4 *)(pcVar5 + 4) = uVar1;
    *(undefined4 *)(pcVar5 + 8) = uVar2;
    *(undefined4 *)(pcVar5 + 0xc) = uVar3;
    pcVar4 = pcVar4 + 0x10;
    pcVar5 = pcVar5 + 0x10;
  } while (pcVar4 != s_<HTML><TITLE>TIMEOUT<_TITLE>_<H1_807a8bb8 + 0x70);
  *pcVar5 = s_<HTML><TITLE>TIMEOUT<_TITLE>_<H1_807a8bb8[0x70];
  iVar7 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  FUN_805f2cf0(auStack_188,local_88,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb4));
  uVar1 = FUN_805e5490(auStack_188);
  pcVar4 = (char *)(puVar6 + 0xb);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = s_HTTP_1_1_807a930c;
  }
  FUN_805f2cf0(*puVar6,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3920,pcVar4,s_close_807a9374,
               s_text_html_807a8c2c,uVar1,&DAT_807a8c38);
  FUN_805e5090(*puVar6,auStack_188);
  uVar1 = FUN_805e5490(*puVar6);
  puVar6[5] = uVar1;
  puVar6[0x2f] = puVar6[5];
  puVar6[0x2e] = puVar6[5];
  if (iVar7 != 0) {
    *(uint *)(iVar7 + 0xac) = *(uint *)(iVar7 + 0xac) & 0xffffff7f;
    *(uint *)(iVar7 + 0xac) = *(uint *)(iVar7 + 0xac) | 0x100;
    *(uint *)(iVar7 + 0xac) = *(uint *)(iVar7 + 0xac) & 0xffffbfff;
  }
  FUN_8024b8d0(param_1);
  return;
}


/* 0x8024bc80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024bc80(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    *(undefined4 *)(&DAT_809cc690 + iVar2) = 0xffffffff;
    *(undefined4 *)(&DAT_809cc6d8 + iVar2) = 0;
    *(undefined4 *)(&DAT_809cc6dc + iVar2) = 0;
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xd8;
  } while (iVar3 < 10);
  _DAT_809cc5b0 = 0xffffffff;
  _DAT_809cc5f8 = 0;
  _DAT_809cc5fc = 0;
  uVar1 = FUN_805e6fe0(0);
  FUN_805e4440(uVar1);
  return;
}


/* 0x8024bd00 */

void FUN_8024bd00(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;

  if (0 < param_2 + -1) {
    puVar3 = param_1;
    do {
      uVar1 = FUN_805e4410();
      uVar2 = FUN_805e5490(PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_807a8c80);
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      *puVar3 = PTR_s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_807a8c80[uVar1 % uVar2];
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < (int)(param_1 + param_2 + -1));
  }
  param_1[param_2 + -1] = 0;
  return;
}


/* 0x8024bdc0 */

undefined1 * FUN_8024bdc0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;

  iVar5 = 0;
  puVar6 = &DAT_809cc690;
  iVar3 = -0x7f633968;
  iVar4 = 0;
  do {
    iVar1 = FUN_805e5520(iVar3,param_1,0x40);
    if (iVar1 == 0) {
      uVar2 = FUN_805e6fe0(0);
      *(undefined4 *)(&DAT_809cc694 + iVar4) = uVar2;
      return puVar6;
    }
    puVar6 = puVar6 + 0xd8;
    iVar3 = iVar3 + 0xd8;
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0xd8;
  } while (iVar5 < 10);
  return (undefined1 *)0x0;
}


/* 0x8024beb8 */

void FUN_8024beb8(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x35] = 0;
  return;
}


/* 0x8024bed4 */

undefined1 * FUN_8024bed4(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;

  iVar1 = FUN_805e6fe0(0);
  iVar4 = 0;
  puVar9 = &DAT_809cc690;
  puVar8 = (undefined4 *)&DAT_809cc6dc;
  puVar7 = (undefined4 *)&DAT_809cc6d8;
  iVar6 = -0x7f633968;
  puVar5 = (uint *)&DAT_809cc694;
  piVar3 = (int *)&DAT_809cc690;
  iVar10 = 0;
  while (-1 < *piVar3) {
    if (*puVar5 < iVar1 - 600U) {
      *puVar7 = 0;
      *puVar8 = 0;
      *piVar3 = -1;
    }
    if (*piVar3 < 0) break;
    puVar9 = puVar9 + 0xd8;
    puVar8 = puVar8 + 0x36;
    puVar7 = puVar7 + 0x36;
    iVar6 = iVar6 + 0xd8;
    puVar5 = puVar5 + 0x36;
    piVar3 = piVar3 + 0x36;
    iVar4 = iVar4 + 1;
    iVar10 = iVar10 + 0xd8;
    if (9 < iVar4) {
      return (undefined1 *)0x0;
    }
  }
  *piVar3 = iVar4;
  uVar2 = FUN_805e6fe0(0);
  *puVar5 = uVar2;
  FUN_8024bd00(iVar6,0x40);
  *puVar7 = 0;
  *puVar8 = 0;
  *(undefined4 *)(iVar10 + -0x7f63389c) = 0;
  return puVar9;
}


/* 0x8024bfe4 */

void FUN_8024bfe4(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar2 + 1;
    if (-1 < *(int *)(&DAT_809cc690 + iVar1)) {
      *(undefined4 *)(&DAT_809cc6d8 + iVar1) = 0;
      *(undefined4 *)(&DAT_809cc6dc + iVar1) = 0;
    }
    iVar1 = iVar1 + 0xd8;
  } while (iVar2 < 10);
  return;
}


/* 0x8024c030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8024c030(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  uVar4 = *(uint *)(param_1 + 0x38);
  iVar5 = (int)_DAT_809c723c;
  if (uVar4 == 0x8390006) {
    uVar1 = 5;
LAB_8024c128:
    local_28 = uVar1;
  }
  else {
    if (0x8390006 < uVar4) {
      if (uVar4 == 0x88390001) {
        local_28 = 0;
LAB_8024c160:
        iVar5 = FUN_805f5488(iVar5,&local_28,0x14);
        puVar2 = (uint *)FUN_800ecd24(param_1,1,4);
        *puVar2 = (uint)(iVar5 == 0x14);
        FUN_800f0824(param_1);
        return 0;
      }
      if (0x88390001 < uVar4) {
        if (uVar4 == 0x88390003) {
          local_28 = 2;
        }
        else {
          if (uVar4 != 0x88390005) goto LAB_8024c200;
          local_28 = 4;
        }
        goto LAB_8024c160;
      }
      if (uVar4 == 0x8390007) {
        uVar1 = 6;
      }
      else {
        uVar1 = 7;
        if (uVar4 != 0x8390008) goto LAB_8024c200;
      }
      goto LAB_8024c128;
    }
    if (0x330003 < uVar4) {
      if (uVar4 == 0x8390002) {
        uVar1 = 1;
      }
      else {
        uVar1 = 3;
        if (uVar4 != 0x8390004) goto LAB_8024c200;
      }
      goto LAB_8024c128;
    }
    if (uVar4 < 0x330002) goto LAB_8024c200;
    local_28 = 8;
    local_24 = uVar4;
    puVar3 = (undefined4 *)FUN_800ece90(param_1,1);
    local_20 = *puVar3;
    puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
    local_1c = *puVar3;
    puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
    local_18 = *puVar3;
  }
  FUN_805f5488(iVar5,&local_28,0x14);
LAB_8024c200:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x8024c224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024c224(void)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8024c490(0x809c7210);
  do {
    local_20 = 0x1e;
    local_1c = 0;
    iVar1 = FUN_805f9c28(_DAT_809c7ac4 + 1,0x809c7a84,0x809c7aa4,0,&local_20);
    if (0 < iVar1) {
      FUN_8024c90c(0x809c7210,iVar1);
    }
    FUN_8024c490(0x809c7210);
  } while( true );
}


/* 0x8024c2c0 */

undefined4 FUN_8024c2c0(ushort *param_1,undefined2 param_2,uint param_3)

{
  ushort uVar2;
  int iVar1;
  undefined1 uStack_40;
  undefined1 local_3f;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_30 [2];

  local_30[0] = 1;
  if (param_1 == (ushort *)0x0) {
LAB_8024c434:
    if ((param_1 != (ushort *)0x0) && (0 < (int)((uint)*param_1 << 0x10))) {
      FUN_805f53c4((int)(short)*param_1);
    }
    return 0;
  }
  FUN_805e5050(&uStack_40,0,0x10);
  uVar2 = FUN_803fb0cc(2,1,0);
  *param_1 = uVar2;
  if (((int)((uint)*param_1 << 0x10) < 1) ||
     ((param_3 != 3 && (iVar1 = FUN_805f54a4((int)(short)*param_1,0x10,local_30), iVar1 < 0))))
  goto LAB_8024c434;
  local_3f = 2;
  local_3c = 0;
  local_3e = param_2;
  iVar1 = FUN_803fb5d0((int)(short)*param_1,0xffff,4,local_30,4);
  if (iVar1 == -1) goto LAB_8024c434;
  if (param_3 == 2) {
    param_1[2] = 0;
    param_1[3] = 1;
    iVar1 = FUN_803fb5d0((int)(short)*param_1,0xffff,0x10,local_30,4);
    if (iVar1 != -1) goto LAB_8024c400;
    goto LAB_8024c434;
  }
  if (param_3 < 3) {
    if (param_3 != 0) goto LAB_8024c400;
  }
  else if (param_3 != 3) goto LAB_8024c400;
  param_1[2] = 0;
  param_1[3] = 1;
LAB_8024c400:
  FUN_803fb18c((int)(short)*param_1,&uStack_40,0x10);
  FUN_803fb1e8((int)(short)*param_1,10);
  return 1;
}


/* 0x8024c490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024c490(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar2 = param_1 + 0x874;
  FUN_80604a5c(iVar2,0x20);
  FUN_80604a5c(param_1 + 0x894,0x20);
  *(undefined4 *)(param_1 + 0x8b4) = 0;
  puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 0x2c) >> 5) * 4 + iVar2);
  *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 0x2c) & 0x1f);
  if (*(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 0x2c)) {
    *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 0x2c);
  }
  if (((_DAT_809c71f4 != 0) && (*(short *)(param_1 + 4) != 0)) &&
     (puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 4) >> 5) * 4 + iVar2),
     *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 4) & 0x1f),
     *(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 4))) {
    *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 4);
  }
  if (((_DAT_809c720c != 0) && (*(short *)(param_1 + 0x54) != 0)) &&
     (puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 0x54) >> 5) * 4 + iVar2),
     *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 0x54) & 0x1f),
     *(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 0x54))) {
    *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 0x54);
  }
  if ((_DAT_809c71fc != 0) && (_DAT_809c7ad0 == 2)) {
    puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 0x7c) >> 5) * 4 + iVar2);
    *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 0x7c) & 0x1f);
    if (*(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 0x7c)) {
      *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 0x7c);
    }
    if (_DAT_809c7200 == 0) goto LAB_8024c784;
    puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 0xcc) >> 5) * 4 + iVar2);
    *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 0xcc) & 0x1f);
    if (*(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 0xcc)) {
      *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 0xcc);
    }
  }
  if ((_DAT_809c7200 != 0) &&
     (puVar1 = (uint *)(((uint)(int)*(short *)(param_1 + 0xa4) >> 5) * 4 + iVar2),
     *puVar1 = *puVar1 | 1 << (*(ushort *)(param_1 + 0xa4) & 0x1f),
     *(uint *)(param_1 + 0x8b4) < (uint)(int)*(short *)(param_1 + 0xa4))) {
    *(int *)(param_1 + 0x8b4) = (int)*(short *)(param_1 + 0xa4);
  }
LAB_8024c784:
  iVar2 = FUN_805e6fe0(0);
  uVar4 = 6;
  iVar3 = param_1 + 0xf4;
  do {
    if (*(int *)(iVar3 + 4) != 0) {
      if ((uint)(iVar2 - *(int *)(iVar3 + 0x14)) < 0x1e) {
        if ((((*(int *)(iVar3 + 4) != 5) && (*(int *)(iVar3 + 4) != 6)) &&
            (*(int *)(iVar3 + 4) != 8)) && (*(int *)(iVar3 + 4) != 7)) {
          FUN_8024d0d0(iVar3,param_1 + 0x874,*(undefined4 *)(iVar3 + 4));
        }
      }
      else {
        FUN_8024f328(iVar3);
      }
    }
    iVar3 = iVar3 + 0x28;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x16);
  uVar4 = param_1 + 0x39c;
  do {
    if (*(int *)(uVar4 + 0x10) != 0) {
      iVar3 = *(int *)(*(int *)(uVar4 + 0x10) + 4);
      if ((iVar3 == 6) && (0xe < (uint)(iVar2 - *(int *)(uVar4 + 0x14)))) {
        FUN_8024bac8(uVar4);
      }
      else if ((iVar3 == 8) && (0x1d < (uint)(iVar2 - *(int *)(uVar4 + 0x14)))) {
        FUN_8024f328(*(undefined4 *)(uVar4 + 0x10));
      }
      else if ((iVar3 == 6 || iVar3 == 8) || (iVar3 == 7)) {
        FUN_8024d0d0(uVar4,param_1 + 0x874);
      }
    }
    uVar4 = uVar4 + 0x28;
  } while (uVar4 < param_1 + 0x84cU);
  return;
}


/* 0x8024c90c */

void FUN_8024c90c(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;

  iVar4 = param_1 + 0x874;
  if ((*(uint *)(((uint)(int)*(short *)(param_1 + 0x2c) >> 5) * 4 + iVar4) &
      1 << ((int)*(short *)(param_1 + 0x2c) & 0x1fU)) != 0) {
    FUN_8024f748();
  }
  uVar2 = (uint)*(short *)(param_1 + 0xa4);
  if ((*(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f)) != 0) {
    FUN_8024ce4c(param_1,uVar2,4);
  }
  uVar2 = (uint)*(short *)(param_1 + 0xcc);
  if ((*(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f)) != 0) {
    FUN_8024ce4c(param_1,uVar2,5);
  }
  uVar2 = (uint)*(short *)(param_1 + 4);
  if ((*(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f)) != 0) {
    FUN_8024ce4c(param_1,uVar2,0);
  }
  uVar2 = (uint)*(short *)(param_1 + 0x7c);
  if ((*(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f)) != 0) {
    FUN_8024ce4c(param_1,uVar2,3);
  }
  uVar2 = (uint)*(short *)(param_1 + 0x54);
  if ((*(uint *)((uVar2 >> 5) * 4 + iVar4) & 1 << (uVar2 & 0x1f)) != 0) {
    FUN_8024ce4c(param_1,uVar2,2);
  }
  puVar3 = (ushort *)(param_1 + 0xf4);
  do {
    iVar1 = *(int *)(puVar3 + 6);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (iVar1 != -0xac) {
        uVar2 = *(uint *)(iVar1 + 0xac) & 0x2000;
      }
    }
    if (uVar2 == 0) {
      if (((*(uint *)(((uint)(int)(short)*puVar3 >> 5) * 4 + iVar4) & 1 << (*puVar3 & 0x1f)) != 0)
         || ((*(uint *)(((uint)(int)(short)*puVar3 >> 5) * 4 + iVar4 + 0x20) & 1 << (*puVar3 & 0x1f)
             ) != 0)) {
        uVar2 = *(uint *)(puVar3 + 2);
        if (uVar2 == 4) {
          FUN_8024f0ac(puVar3);
        }
        else if ((uVar2 < 5) && (uVar2 == 2)) {
          FUN_8024d470(puVar3);
        }
      }
    }
    else {
      iVar1 = *(int *)(puVar3 + 6);
      if (iVar1 != 0) {
        *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffdfff;
      }
    }
    puVar3 = puVar3 + 0x14;
  } while (puVar3 < (ushort *)(param_1 + 0x374));
  uVar2 = 0x17;
  puVar3 = (ushort *)(param_1 + 0x39c);
  do {
    if (((*(uint *)(((uint)(int)(short)*puVar3 >> 5) * 4 + iVar4) & 1 << (*puVar3 & 0x1f)) != 0) ||
       ((*(uint *)(((uint)(int)(short)*puVar3 >> 5) * 4 + iVar4 + 0x20) & 1 << (*puVar3 & 0x1f)) !=
        0)) {
      switch(*(undefined4 *)(*(int *)(puVar3 + 8) + 4)) {
      case 6:
        FUN_8024aeb4(puVar3,0xffffffff);
        break;
      case 7:
        FUN_8024b138();
        break;
      case 8:
        FUN_8024b200(puVar3);
      default:
      }
    }
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 0x14;
  } while (uVar2 < 0x35);
  return;
}


/* 0x8024cc94 */

void FUN_8024cc94(ushort *param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_805f90a8(s__pipe_HTTPctrl_807a93f0,3,0x14);
  if (iVar1 == -1) {
    FUN_800edcbc(s_http_core_c_807a8c90,0x293,0x102,PTR_s_internal_error_8072c904);
  }
  uVar2 = FUN_805f5214(s__pipe_HTTPctrl_807a93f0,0,0);
  *param_1 = uVar2;
  if ((int)((uint)*param_1 << 0x10) < 1) {
    FUN_800edcbc(s_http_core_c_807a8c9c,0x2a2,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8024cd40 */

void FUN_8024cd40(void)

{
  return;
}


/* 0x8024cd48 */

void FUN_8024cd48(void)

{
  return;
}


/* 0x8024cd50 */

int FUN_8024cd50(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStackX_0 [4];
  int local_res4;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_18 [2];

  iVar3 = 0;
  local_18[0] = 0x10;
  local_res4 = param_2;
  iVar1 = FUN_803fb6ec(param_1,param_2,local_18);
  if ((iVar1 == 0) && (iVar1 = FUN_803fb690(param_1,auStack_28,local_18), iVar1 == 0)) {
    iVar3 = FUN_805f84d4(0xb4);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_805e5050(iVar3,0,0xb4);
    *(undefined4 *)(local_res4 + 4) = *(undefined4 *)(local_res4 + 4);
    *(undefined4 *)(iVar3 + 0x14) = local_24;
    uVar2 = FUN_802408b0(local_res4 + 4,iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    if (*(int *)(iVar3 + 0x10) != -1) {
      FUN_805e4eb0(iVar3,(uint)auStackX_0 | 4,4);
      return iVar3;
    }
  }
  if (iVar3 == 0) {
    return 0;
  }
  FUN_805f84f8(iVar3);
  return 0;
}


/* 0x8024ce4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8024ce4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = 0;
  iVar6 = 0;
  iVar8 = 0;
  iVar7 = 0;
  local_24 = 1;
  local_28 = 0x10;
  switch(param_3) {
  case 0:
  case 2:
  case 3:
    iVar5 = FUN_803fb244(param_2,auStack_38,&local_28);
    if (iVar5 < 1) goto LAB_8024d084;
    iVar6 = FUN_8024cd50(iVar5,auStack_38);
    if (iVar6 != 0) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0;
      iVar2 = FUN_803fb5d0(iVar5,0xffff,8,&local_24,4);
      if (-1 < iVar2) goto LAB_8024cf54;
    }
    break;
  case 4:
  case 5:
    iVar5 = FUN_8034f970(param_2,auStack_38,&local_28);
    if (iVar5 < 1) goto LAB_8024d084;
    iVar6 = FUN_80255458(iVar5,auStack_38,param_3);
    if (iVar6 != 0) {
LAB_8024cf54:
      if (param_3 == 3 || param_3 == 5) {
        iVar8 = FUN_8002bdc0(iVar5,0);
        if ((iVar8 != 0) && (iVar7 = FUN_80338abc(_DAT_809c7adc), iVar7 != 0)) {
          FUN_80339130(iVar7,iVar8,iVar8);
          iVar2 = FUN_803398c8(iVar7);
          if ((0 < iVar2) || (iVar2 = FUN_8033ad34(iVar7,iVar2), iVar2 - 2U < 2)) goto LAB_8024cfd4;
        }
      }
      else {
LAB_8024cfd4:
        iVar2 = FUN_805f54a4(iVar5,0x10,&local_24);
        if (-1 < iVar2) {
          iVar2 = FUN_8024f708(param_1);
          if (iVar2 == 0) {
            FUN_805f84f8(iVar6);
            FUN_805f53c4(iVar5);
            return 0;
          }
          uVar3 = FUN_805e6fe0(0);
          *(undefined4 *)(iVar2 + 0x14) = uVar3;
          *(int *)(iVar2 + 8) = iVar6;
          iVar4 = FUN_8024d1dc(iVar5,iVar2);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar2 + 0xc);
            if (iVar5 != 0) {
              *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) | 0x2000;
            }
            *(undefined4 *)(iVar2 + 4) = 2;
            *(int *)(iVar2 + 0x18) = param_3;
            *(int *)(iVar2 + 0x20) = iVar8;
            *(int *)(iVar2 + 0x24) = iVar7;
            return iVar2;
          }
        }
      }
    }
  }
  if (0 < iVar5) {
    FUN_805f53c4(iVar5);
  }
LAB_8024d084:
  if (iVar6 != 0) {
    FUN_805f84f8(iVar6);
  }
  if (iVar7 != 0) {
    FUN_80338f74(iVar7);
  }
  return 0;
}


/* 0x8024d0d0 */

void FUN_8024d0d0(ushort *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  int iVar2;

  if ((int)((uint)*param_1 << 0x10) < 1) {
    FUN_8024f328();
    return;
  }
  switch(param_3) {
  case 2:
  case 8:
    puVar1 = (uint *)(((uint)(int)(short)*param_1 >> 5) * 4 + param_2);
    *puVar1 = *puVar1 | 1 << (*param_1 & 0x1f);
    break;
  case 3:
    goto switchD_8024d118_caseD_3;
  case 4:
  case 6:
  case 7:
    iVar2 = ((uint)(int)(short)*param_1 >> 5) * 4 + param_2;
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 1 << (*param_1 & 0x1f);
    break;
  default:
    FUN_8024cd48();
    goto switchD_8024d118_caseD_3;
  }
  if (*(uint *)(param_2 + 0x40) < (uint)(int)(short)*param_1) {
    *(int *)(param_2 + 0x40) = (int)(short)*param_1;
  }
switchD_8024d118_caseD_3:
  return;
}


/* 0x8024d1dc */

undefined4 FUN_8024d1dc(undefined2 param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  *param_2 = param_1;
  uVar1 = FUN_805f84d4(200);
  *(undefined4 *)(param_2 + 6) = uVar1;
  if (*(int *)(param_2 + 6) != 0) {
    FUN_805e5050(*(undefined4 *)(param_2 + 6),0,200);
    uVar1 = FUN_805f7610(1,0x2000);
    **(undefined4 **)(param_2 + 6) = uVar1;
    if (**(int **)(param_2 + 6) != 0) {
      *(undefined2 *)(*(int **)(param_2 + 6) + 2) = 0x2000;
      uVar1 = FUN_805f7610(1,0x5b4);
      *(undefined4 *)(*(int *)(param_2 + 6) + 4) = uVar1;
      if (*(int *)(*(int *)(param_2 + 6) + 4) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 6) + 0xc) = 0x5b4;
        *(undefined2 **)(*(int *)(param_2 + 6) + 0xc0) = param_2;
        FUN_8024d374(*(undefined4 *)(param_2 + 6));
        return 1;
      }
    }
  }
  if (*(int *)(param_2 + 6) != 0) {
    if (**(int **)(param_2 + 6) != 0) {
      FUN_805f84f8();
    }
    if (*(int *)(*(int *)(param_2 + 6) + 4) != 0) {
      FUN_805f84f8();
    }
    if (*(int *)(param_2 + 6) != 0) {
      FUN_805f84f8();
    }
    *(undefined4 *)(param_2 + 6) = 0;
  }
  return 0;
}


/* 0x8024d2f8 */

undefined4 FUN_8024d2f8(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(uint *)(param_1 + 0xc) < param_2) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_805f84d4(param_2);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = 0;
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    else {
      *(uint *)(param_1 + 0xc) = param_2;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8024d374 */

void FUN_8024d374(int param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_8024f6c4(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_805f84f8();
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (param_1 != 0) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x20;
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x200;
  }
  if (0x5b4 < *(uint *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_805f84f8();
    }
    uVar1 = FUN_805f84d4(0x5b4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0x5b4;
    }
  }
  return;
}


/* 0x8024d470 */

void FUN_8024d470(short *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 6);
  if (*(int *)(param_1 + 2) == 0) {
    return;
  }
  iVar5 = (uint)*(ushort *)(piVar6 + 2) - piVar6[5];
  if (0 < iVar5) {
    switch(*(undefined4 *)(param_1 + 0xc)) {
    case 0:
    case 2:
    case 4:
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0;
      iVar5 = FUN_805f546c((int)*param_1,*piVar6 + piVar6[5],iVar5);
      if (iVar5 < 0) {
        piVar6 = (int *)FUN_805f2470();
        if ((*piVar6 == 0xb) || (*piVar6 == 0x46)) {
LAB_8024d5e8:
          param_1[2] = 0;
          param_1[3] = 2;
          return;
        }
        goto switchD_8024d4d4_caseD_1;
      }
      if (iVar5 == 0) goto switchD_8024d4d4_caseD_1;
      break;
    default:
      goto switchD_8024d4d4_caseD_1;
    case 3:
    case 5:
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0;
      iVar5 = FUN_80339980(*(undefined4 *)(param_1 + 0x12),*piVar6 + piVar6[5],iVar5);
      if (iVar5 < 1) {
        iVar5 = FUN_8033ad34(*(undefined4 *)(param_1 + 0x12),iVar5);
        if (((iVar5 == 1 || iVar5 == 5) &&
            ((piVar6 = (int *)FUN_805f2470(), *piVar6 == 0xb ||
             (piVar6 = (int *)FUN_805f2470(), *piVar6 == 0x46)))) || (iVar5 - 2U < 2))
        goto LAB_8024d5e8;
        goto switchD_8024d4d4_caseD_1;
      }
    }
    uVar2 = FUN_805e6fe0(0);
    *(undefined4 *)(param_1 + 10) = uVar2;
    piVar6[5] = piVar6[5] + iVar5;
    if (piVar6 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      if (piVar6 != (int *)0xffffff54) {
        uVar3 = piVar6[0x2b] & 0x20;
      }
    }
    if ((uVar3 == 0) || (iVar5 = FUN_805e5710(*piVar6,&DAT_807a931c), iVar5 == 0)) {
LAB_8024d6f4:
      if (piVar6 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        if (piVar6 != (int *)0xffffff54) {
          uVar3 = piVar6[0x2b] & 4;
        }
      }
      if (uVar3 == 0) {
        return;
      }
      iVar5 = FUN_8024e164(param_1);
      if (iVar5 == 0) {
        return;
      }
      param_1[2] = 0;
      param_1[3] = 4;
      FUN_8024ef2c(piVar6);
      FUN_8024f0ac(param_1);
      return;
    }
    iVar4 = FUN_802521a0(*piVar6,piVar6);
    if (iVar4 == 1) {
      *(undefined1 *)(iVar5 + 4) = 0;
      iVar5 = FUN_80251d54(param_1);
      if (iVar5 != 0) {
        return;
      }
    }
    else if ((iVar4 == 3) && (iVar5 = FUN_8025248c(piVar6,iVar5), iVar5 != 0)) {
      iVar5 = FUN_80251bc0(piVar6);
      if (iVar5 == 2) {
        FUN_80251c68(piVar6);
      }
      else if (0x3fff < (uint)piVar6[0x2a]) goto switchD_8024d4d4_caseD_1;
      iVar5 = FUN_80251d54(param_1);
      if (iVar5 != 0) goto LAB_8024d6f4;
    }
  }
switchD_8024d4d4_caseD_1:
  FUN_8024f328(param_1);
  return;
}


/* 0x8024d76c */

undefined4 FUN_8024d76c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  *param_2 = 0;
  iVar1 = FUN_805e5710(param_1,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_805e5710(iVar1,&DAT_807a8cb4);
    iVar4 = iVar1 + 1;
    iVar3 = FUN_805e5710(iVar4,&DAT_807a8cb8);
    uVar2 = 0;
    if (iVar1 != 0 && iVar3 != 0) {
      iVar3 = iVar3 - iVar4;
      if (iVar3 < param_4) {
        FUN_805e4eb0(param_2,iVar4,iVar3);
        param_2[iVar3] = 0;
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x8024d838 */

undefined4 FUN_8024d838(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = 0;
  if ((0x13 < param_2) && (0 < param_2)) {
    pcVar3 = param_1;
    do {
      if (*pcVar3 == ';') break;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar1 < param_2);
    iVar2 = iVar1 + 1;
    if ((iVar1 < param_2) && (iVar2 < param_2)) {
      pcVar3 = param_1 + iVar2;
      do {
        if (*pcVar3 != ' ') break;
        iVar2 = iVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (iVar2 < param_2);
      if (iVar2 < param_2) {
        if (param_1[iVar2] == 'J') {
          return 1;
        }
        if (param_1[iVar2] == 'j') {
          return 1;
        }
      }
    }
  }
  return 0;
}


/* 0x8024d8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8024d8e0(void)

{
  undefined4 uVar1;

  switch(DAT_807a8ccc) {
  default:
    uVar1 = 0;
    break;
  case 1:
    DAT_809cf1b0 = 0;
    uVar1 = 0;
    break;
  case 2:
    DAT_807a8cc8 = 2;
    _DAT_8091d834 = 0;
    uVar1 = FUN_80159bf4();
    break;
  case 3:
    DAT_807a8cc8 = 1;
    _DAT_8091d834 = 0;
    uVar1 = FUN_801baf40();
  }
  return uVar1;
}


/* 0x8024d97c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8024d97c(char *param_1,int param_2)

{
  int iVar1;

  switch(DAT_807a8ccc) {
  case 1:
    FUN_805e4eb0(&DAT_809cf1b0,param_1,param_2);
    (&DAT_809cf1b0)[param_2] = 0;
    return 0;
  case 2:
    if (_DAT_8091d828 != 0) {
      return 0;
    }
    if ((_DAT_8091d834 == 0) && (iVar1 = FUN_8024d838(param_1,param_2), iVar1 == 0)) {
      FUN_80159efc();
      _DAT_8091d828 = 1;
      return 0;
    }
    iVar1 = FUN_80159c90(param_1,param_2);
    if (iVar1 != param_2) {
      FUN_80159efc();
LAB_8024da80:
      _DAT_8091d828 = 1;
    }
    goto LAB_8024da88;
  case 3:
    if (_DAT_8091d828 != 0) {
      return 0;
    }
    iVar1 = FUN_801bb000(param_1,param_2);
    if (iVar1 != param_2) {
      FUN_801bb150();
      goto LAB_8024da80;
    }
LAB_8024da88:
    _DAT_8091d834 = _DAT_8091d834 + param_2;
    break;
  case 4:
    _DAT_8091d83c = (uint)(*param_1 == 'p');
    return 0;
  case 5:
    _DAT_8091d838 = 1;
  default:
  }
  return 0;
}


/* 0x8024dae8 */

/* WARNING: Switch with 1 destination removed at 0x8024db0c : 6 cases all go to same destination */

undefined4 FUN_8024dae8(void)

{
  return 0;
}


/* 0x8024db1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_8024db1c(void)

{
  char *pcVar1;

  if (DAT_807a8cc8 == 1) {
    if (_DAT_8091d828 != 0) {
      return s_Invalid_image_file__807a8cec;
    }
    pcVar1 = (char *)FUN_801bb030(_DAT_8091d83c);
    if (pcVar1 != (char *)0x0) {
      return pcVar1;
    }
    if (_DAT_8091d838 != 0) {
      DAT_807a8cc4 = 2;
    }
  }
  else {
    if (DAT_807a8cc8 < 2) {
      return (char *)0x0;
    }
    if (DAT_807a8cc8 != 2) {
      return (char *)0x0;
    }
    if (_DAT_8091d828 != 0) {
      return s_Error_writing_config_file_807a8cd0;
    }
    pcVar1 = (char *)FUN_80159cc0(&DAT_809cf1b0);
    if (pcVar1 != (char *)0x0) {
      return pcVar1;
    }
    if (_DAT_8091d838 != 0) {
      DAT_807a8cc4 = 1;
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}


/* 0x8024dc18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024dc18(int param_1)

{
  if ((param_1 == 0) || (param_1 == _DAT_8091d848)) {
    if (DAT_807a8cc8 == 1) {
      FUN_801bb150();
    }
    else if ((1 < DAT_807a8cc8) && (DAT_807a8cc8 == 2)) {
      FUN_80159efc();
    }
  }
  return;
}


/* 0x8024dc80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_8024dc80(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [24];

  if (param_2 == 0) {
LAB_8024dd2c:
    pcVar1 = (char *)0x0;
  }
  else {
    if (param_2 == -1) {
      pcVar1 = (char *)FUN_8024dae8();
      DAT_807a8cbc = 0;
      _DAT_8091d824 = 0;
      return pcVar1;
    }
    if (_DAT_8091d824 == 0) {
      FUN_805e4eb0(DAT_807a8cbc + -0x7f632e80,param_1,param_2);
      DAT_807a8cbc = DAT_807a8cbc + param_2;
      *(undefined1 *)(DAT_807a8cbc + -0x7f632e80) = 0;
      iVar2 = FUN_805e5710(0x809cd180,&DAT_807a931c);
      if (iVar2 == 0) goto LAB_8024dd2c;
      _DAT_8091d824 = 1;
      FUN_805e5710(0x809cd180,s_Content_Disposition__form_data__807a8d00);
      FUN_8024d76c(0x809cd180,auStack_28,s_name__807a8d20,0x14);
      iVar2 = FUN_805e5490(auStack_28);
      if (iVar2 == 0) {
        return s_process_post_data___name___not_f_807a8d28;
      }
      DAT_807a8ccc = 0;
      iVar2 = thunk_FUN_805e5124(auStack_28,s_configname_807a8d50);
      if (iVar2 == 0) {
        DAT_807a8ccc = 1;
      }
      else {
        iVar2 = thunk_FUN_805e5124(auStack_28,s_configfile_807a8d5c);
        uVar3 = 2;
        if (iVar2 != 0) {
          iVar2 = thunk_FUN_805e5124(auStack_28,s_imagefile_807a8d68);
          uVar3 = 3;
          if (iVar2 != 0) {
            iVar2 = thunk_FUN_805e5124(auStack_28,s_location_807a8d74);
            uVar3 = 4;
            if (iVar2 != 0) {
              iVar2 = thunk_FUN_805e5124(auStack_28,s_reboot_807a8d80);
              uVar3 = 5;
              if (iVar2 != 0) goto LAB_8024de1c;
            }
          }
        }
        DAT_807a8ccc = uVar3;
      }
LAB_8024de1c:
      pcVar1 = (char *)FUN_8024d8e0();
      if (pcVar1 != (char *)0x0) {
        return pcVar1;
      }
      iVar2 = FUN_805e5710(0x809cd180,&DAT_807a931c);
      iVar4 = FUN_805e5490(&DAT_807a931c);
      param_2 = iVar2 + iVar4 + 0x7f632e80;
      FUN_805e4eb0(0x809cd180,iVar2 + iVar4,DAT_807a8cbc - param_2);
      param_1 = 0x809cd180;
      param_2 = DAT_807a8cbc - param_2;
      DAT_807a8cbc = param_2;
    }
    pcVar1 = (char *)FUN_8024d97c(param_1,param_2);
  }
  return pcVar1;
}


/* 0x8024deb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8024deb0(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  if (param_3 != 0) {
    _DAT_8091d830 = 0;
  }
  FUN_805e4eb0(_DAT_8091d830 + -0x7f637ca0,param_1,param_2);
  _DAT_8091d830 = _DAT_8091d830 + param_2;
  return param_4 <= _DAT_8091d830;
}


/* 0x8024df2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8024df2c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar1 = FUN_805e5490(param_4);
  uVar8 = iVar1 + 2;
  if (param_3 != 0) {
    _DAT_8091d830 = 0;
    DAT_807a8cc0 = 0;
    _DAT_8091d838 = 0;
    DAT_807a8cc4 = 0;
    _DAT_8091d828 = 0;
    FUN_8024dc80(0,0xffffffff);
  }
  FUN_805e4eb0(_DAT_8091d830 + -0x7f637ca0,param_1,param_2);
  _DAT_8091d830 = _DAT_8091d830 + param_2;
  do {
    iVar6 = _DAT_8091d830 - uVar8;
    iVar7 = -1;
    if (iVar6 < 0) {
      return 0;
    }
    iVar2 = -0x7f637ca0;
    iVar3 = 0;
    do {
      iVar2 = FUN_805e4e60(iVar2,param_4,iVar1);
      if (iVar2 == 0) {
        iVar7 = iVar3;
        break;
      }
      iVar4 = iVar3 + 1;
      iVar2 = iVar3 + -0x7f637c9f;
      iVar3 = iVar4;
    } while (iVar4 <= iVar6);
    if (iVar7 == -1) {
      iVar7 = _DAT_8091d830 - uVar8;
      iVar6 = _DAT_8091d830 - iVar7;
      iVar1 = FUN_8024dc80(0x809c8360,iVar7);
      if (iVar1 == 0) {
        FUN_805e4eb0(0x809c8360,iVar7 + -0x7f637ca0,iVar6);
        _DAT_8091d830 = iVar6;
        return 0;
      }
      DAT_807a8cc0 = iVar1;
      FUN_8024dc18(0);
      return 1;
    }
    iVar6 = FUN_8024dc80(0x809c8360,iVar7);
    if (iVar6 != 0) {
      DAT_807a8cc0 = iVar6;
      FUN_8024dc18(0);
      return 1;
    }
    iVar6 = FUN_8024dc80(0,0xffffffff);
    if (iVar6 != 0) {
      DAT_807a8cc0 = iVar6;
      FUN_8024dc18(0);
      return 1;
    }
    if (*(char *)(iVar7 + uVar8 + -0x7f637ca2) == '-') {
      _DAT_8091d830 = 0;
      DAT_807a8cc0 = FUN_8024db1c(0x809c8360);
      return 1;
    }
    uVar5 = _DAT_8091d830 - (iVar7 + uVar8);
    FUN_805e4eb0(0x809c8360,iVar7 + iVar1 + -0x7f637c9e,uVar5);
    _DAT_8091d830 = uVar5;
    if (uVar5 < uVar8) {
      return 0;
    }
  } while( true );
}


/* 0x8024e164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8024e164(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_28 [16];

  piVar2 = *(int **)(param_1 + 0xc);
  piVar2[0x12] = 0;
  iVar3 = piVar2[5];
  if (piVar2[0x29] == 0) {
    iVar4 = *piVar2;
    uVar5 = 0;
    if (param_1 != _DAT_8091d848) {
      piVar2[0x12] = (int)s_HTTP_UPLOAD_INPROGRESS__807a8d88;
      return 1;
    }
  }
  else {
    iVar4 = piVar2[0x29];
    uVar5 = 1;
    _DAT_8091d844 = 0;
    iVar3 = iVar3 - (piVar2[0x29] - *piVar2);
    _DAT_8091d848 = param_1;
  }
  _DAT_8091d844 = _DAT_8091d844 + iVar3;
  iVar1 = FUN_80251bc0(piVar2);
  if (iVar1 == 1) {
    iVar3 = FUN_8024deb0(iVar4,iVar3,uVar5,piVar2[0x2a]);
    if (iVar3 == 0) goto LAB_8024e2f0;
    *(undefined1 *)(_DAT_8091d830 + -0x7f637ca0) = 0;
    piVar2[10] = -0x7f637ca0;
  }
  else if (iVar1 == 2) {
    iVar3 = FUN_8024df2c(iVar4,iVar3,uVar5,piVar2 + 0x15);
  }
  else {
    iVar3 = 1;
    DAT_807a8cc0 = local_28;
  }
  iVar4 = DAT_807a8cc4;
  if (iVar3 != 0) {
    piVar2[0x12] = (int)DAT_807a8cc0;
    piVar2[0x13] = iVar4;
  }
LAB_8024e2f0:
  piVar2[5] = 0;
  piVar2[0x29] = 0;
  return iVar3;
}


/* 0x8024e318 */

void FUN_8024e318(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_68 [80];

  if ((((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) && (param_2 != 0)) &&
     (iVar1 = FUN_8024d2f8(param_1,0x5b4), iVar1 != 0)) {
    FUN_805e52d0(*(undefined4 *)(param_1 + 4),param_2);
    iVar1 = FUN_805e5710(*(undefined4 *)(param_1 + 4),&DAT_807a931c);
    iVar2 = FUN_805e5490(&DAT_807a931c);
    uVar3 = FUN_805e5490(iVar1 + iVar2);
    iVar1 = FUN_805e5710(*(undefined4 *)(param_1 + 4),s_Content_Length__807a9344);
    if (iVar1 != 0) {
      iVar2 = FUN_805e5490(s_Content_Length__807a9344);
      for (pcVar4 = (char *)(iVar1 + iVar2); (pcVar4 != (char *)0x0 && (*pcVar4 == ' '));
          pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 == 'X') {
        FUN_80408034(auStack_68,4,&DAT_807a8db0,uVar3);
        FUN_805e4ee0(pcVar4,auStack_68,4);
      }
    }
    uVar3 = FUN_805e5490(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    if (param_1 != 0) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffff7f;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x1000;
    }
  }
  return;
}


/* 0x8024e480 */

void FUN_8024e480(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_268 [600];

  iVar1 = FUN_8024d2f8(param_1,0x5b4);
  if (iVar1 != 0) {
    iVar1 = FUN_805e5490(s_<meta_http_equiv__Refresh__conte_806a3800);
    uVar2 = 0;
    if (param_1 != -0xac) {
      uVar2 = *(uint *)(param_1 + 0xac) & 0x80;
    }
    pcVar4 = s_close_807a9374;
    if (uVar2 != 0) {
      pcVar4 = s_Keep_Alive_807a9368;
    }
    FUN_805f2cf0(auStack_268,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3920,param_1 + 0x2c,pcVar4,
                 s_text_html_807a8db8,iVar1,*(int *)(param_1 + 0x40) + 8);
    iVar3 = FUN_805e5490(auStack_268);
    FUN_805e5570(*(undefined4 *)(param_1 + 4),auStack_268,iVar3);
    FUN_805e5570(*(int *)(param_1 + 4) + iVar3,s_<meta_http_equiv__Refresh__conte_806a3800,iVar1);
    *(int *)(param_1 + 0x18) = iVar3 + iVar1;
    *(int *)(param_1 + 0x1c) = iVar3 + iVar1;
  }
  return;
}


/* 0x8024e570 */

void FUN_8024e570(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_8024d2f8(param_1,0x5b4);
  if (iVar1 != 0) {
    uVar2 = FUN_80404cc8();
    uVar3 = FUN_80404cec();
    FUN_80408034(*(undefined4 *)(param_1 + 4),0x5b4,s_HTTP_1_1_401_Unauthorized_Server_806a3db4,
                 s_close_807a9374,uVar2,uVar3);
    uVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
    if (param_1 != 0) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffff7f;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x1000;
    }
  }
  return;
}


/* 0x8024e628 */

bool FUN_8024e628(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_270 [608];

  if (*(int *)(param_1 + 0x40) == 0) {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (param_1 != -0xac) {
        uVar1 = *(uint *)(param_1 + 0xac) & 0x80;
      }
    }
    if (uVar1 == 0) {
      pcVar7 = s_close_807a9374;
    }
    else {
      pcVar7 = s_Keep_Alive_807a9368;
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    iVar4 = 0;
  }
  else {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (param_1 != -0xac) {
        uVar1 = *(uint *)(param_1 + 0xac) & 0x80;
      }
    }
    if (uVar1 == 0) {
      pcVar7 = s_close_807a9374;
    }
    else {
      pcVar7 = s_Keep_Alive_807a9368;
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    iVar4 = *(int *)(param_1 + 0x40) + 8;
  }
  FUN_80408034(auStack_270,600,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3920,param_1 + 0x2c,pcVar7,
               uVar2,uVar3,iVar4);
  iVar4 = FUN_805e5490(auStack_270);
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 4) + iVar4;
  iVar5 = FUN_8024d2f8(param_1,iVar6 + 1);
  if (iVar5 != 0) {
    FUN_805e4eb0(*(undefined4 *)(param_1 + 4),auStack_270,iVar4);
    FUN_805e4eb0(*(int *)(param_1 + 4) + iVar4,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    *(int *)(param_1 + 0xc) = iVar6;
    *(int *)(param_1 + 0x1c) = iVar6;
    *(int *)(param_1 + 0x18) = iVar6;
  }
  return iVar5 != 0;
}


/* 0x8024e7c0 */

bool FUN_8024e7c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_2b0 [608];
  undefined1 auStack_50 [64];

  if (param_1 != 0) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffeffff;
  }
  FUN_805e5570(auStack_50,*(undefined4 *)(param_1 + 4),0x3b);
  FUN_80159f3c(auStack_50,*(int *)(param_1 + 0x10) + 0xc);
  uVar1 = FUN_805e5490(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = uVar1;
  FUN_805e5090(auStack_50,&DAT_807a8dc4);
  if (*(int *)(param_1 + 0x40) == 0) {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (param_1 != -0xac) {
        uVar2 = *(uint *)(param_1 + 0xac) & 0x80;
      }
    }
    pcVar5 = s_close_807a9374;
    if (uVar2 != 0) {
      pcVar5 = s_Keep_Alive_807a9368;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    iVar3 = 0;
  }
  else {
    if (param_1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if (param_1 != -0xac) {
        uVar2 = *(uint *)(param_1 + 0xac) & 0x80;
      }
    }
    pcVar5 = s_close_807a9374;
    if (uVar2 != 0) {
      pcVar5 = s_Keep_Alive_807a9368;
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    iVar3 = *(int *)(param_1 + 0x40) + 8;
  }
  FUN_80408034(auStack_2b0,600,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3a2c,param_1 + 0x2c,pcVar5,
               auStack_50,auStack_50,uVar1,iVar3);
  iVar3 = FUN_805e5490(auStack_2b0);
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 4) + iVar3;
  iVar4 = FUN_8024d2f8(param_1,iVar6 + 1);
  if (iVar4 != 0) {
    FUN_805e4eb0(*(undefined4 *)(param_1 + 4),auStack_2b0,iVar3);
    FUN_805e4eb0(*(int *)(param_1 + 4) + iVar3,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    *(int *)(param_1 + 0xc) = iVar6;
    *(int *)(param_1 + 0x1c) = iVar6;
    *(int *)(param_1 + 0x18) = iVar6;
  }
  return iVar4 != 0;
}


/* 0x8024e9b0 */

undefined4 FUN_8024e9b0(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_70 [64];
  char local_30 [4];
  char local_2c [4];
  char local_28;
  char local_27;
  char local_26;

  iVar6 = *(int *)(param_2 + 0xc);
  local_30 = (char  [4])s_sessionId__807a8dcc._0_4_;
  local_2c = (char  [4])s_sessionId__807a8dcc._4_4_;
  local_28 = s_sessionId__807a8dcc[8];
  local_27 = s_sessionId__807a8dcc[9];
  local_26 = s_sessionId__807a8dcc[10];
  FUN_80271700(3,1,0);
  iVar1 = FUN_80271700(3,0,0);
  if (iVar6 == 0) {
    return 1;
  }
  if (*(int *)(iVar6 + 0x40) == 0) {
    *(undefined1 **)(iVar6 + 0x40) = &DAT_809cc5b0;
  }
  if (param_1 == (char *)0x0) goto LAB_8024ea68;
  if ((*(int *)(param_2 + 0x18) != 4) && (*(int *)(param_2 + 0x18) != 5)) {
    FUN_805e5050(auStack_70,0,0x40);
    if (*(int *)(iVar6 + 0x3c) == 0) {
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),&DAT_807a8dd8);
      if (((iVar2 != 0) &&
          (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__orig_index_html_807a8ddc),
          iVar2 != 0)) && (*(int *)(iVar6 + 0xc4) == 0)) {
        *(undefined4 *)(iVar6 + 0x10) = 0;
        goto LAB_8024edd8;
      }
      iVar2 = FUN_8024bed4(iVar6);
      if (iVar2 == 0) {
        FUN_8024e318(iVar6,s_HTTP_1_1_503_Service_Unavailable_806a3be0);
        return 1;
      }
LAB_8024ece4:
      *(int *)(iVar6 + 0x40) = iVar2;
      goto LAB_8024ece8;
    }
    iVar2 = FUN_805e5710(*(undefined4 *)(iVar6 + 0x3c),local_30);
    iVar5 = iVar2 + 10;
    if (iVar2 != 0) {
      iVar2 = FUN_805e5710(iVar5,&DAT_807a8df0);
      iVar7 = iVar2 - iVar5;
      if (iVar2 == 0) {
        FUN_805e5570(auStack_70,iVar5,0x40);
      }
      else {
        if (0x40 < iVar7) goto LAB_8024ea68;
        FUN_805e5570(auStack_70,iVar5,iVar7);
        auStack_70[iVar7] = 0;
      }
      iVar2 = FUN_8032430c();
      if ((((iVar2 != 0) && (*(int *)(param_2 + 0x18) == 2)) &&
          ((iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__index_html_807a8df4),
           iVar2 == 0 ||
           ((iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__orig_index_html_807a8e00),
            iVar2 == 0 ||
            (iVar2 = FUN_805e5710(*(undefined4 *)(iVar6 + 0x24),&DAT_807a8e14), iVar2 != 0)))))) &&
         (iVar2 = FUN_8024bdc0(auStack_70,&DAT_807a8e1c), iVar2 == 0)) {
        iVar2 = FUN_8024bed4(iVar6);
        if (iVar2 == 0) goto LAB_8024ea6c;
        *(int *)(iVar6 + 0x40) = iVar2;
        FUN_805e5050(*(int *)(iVar6 + 0x40) + 8,0,0x40);
        FUN_805e5570(*(int *)(iVar6 + 0x40) + 8,auStack_70,0x41);
        *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x4c) = 1;
        *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x48) = 1;
      }
      iVar2 = FUN_8024bdc0(auStack_70,&DAT_807a8e20);
      if (iVar2 == 0) {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),&DAT_807a8e24);
        if ((iVar2 != 0) && (*(int *)(iVar6 + 0xc4) == 0)) {
          param_1 = s__html_redirect_html_807a8e28;
          goto LAB_8024ece8;
        }
        iVar2 = FUN_8024bed4(iVar6);
        if (iVar2 == 0) goto LAB_8024ea6c;
      }
      goto LAB_8024ece4;
    }
LAB_8024ea68:
    *(undefined4 *)(iVar6 + 0x10) = 0;
LAB_8024ea6c:
    FUN_8024e318(iVar6,s_HTTP_1_1_400_Bad_Request_Server__806a3cd0);
    return 1;
  }
LAB_8024ece8:
  if ((*(int *)(param_2 + 0x18) != 4) && (*(int *)(param_2 + 0x18) != 5)) {
    iVar2 = FUN_8032427c();
    if (iVar2 == 0) {
      iVar2 = FUN_8032430c();
      if ((iVar2 != 0) && (iVar2 = FUN_8024aba0(param_1), iVar2 != 0)) goto LAB_8024ea68;
    }
    else {
      FUN_8024aba0(param_1);
    }
  }
  if ((*(int *)(param_2 + 0x18) == 4) || (*(int *)(param_2 + 0x18) == 5)) {
    uVar3 = FUN_802556b4(iVar6,param_1);
  }
  else {
    uVar3 = FUN_8024f604(param_1);
  }
  *(undefined4 *)(iVar6 + 0x10) = uVar3;
  if (*(int *)(iVar6 + 0x10) != 0) {
    if ((*(int *)(iVar6 + 0xc4) == 0) ||
       (*(undefined4 *)(*(int *)(iVar6 + 0x40) + 0xd4) = 1, *(int *)(iVar6 + 0x3c) != 0)) {
      if (*(int *)(param_2 + 0x18) == 4) {
        return 1;
      }
      if (*(int *)(param_2 + 0x18) == 5) {
        return 1;
      }
      iVar2 = FUN_8032430c();
      if (iVar2 != 0) {
        return 1;
      }
      if (*(int *)(iVar6 + 0x10) == 0) {
        return 1;
      }
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__logincheck_807a8e40);
      if (iVar2 == 0) {
        return 1;
      }
      if (iVar1 != 1 && iVar1 != 3) {
        return 1;
      }
      if (*(int *)(*(int *)(iVar6 + 0x10) + 0x10) == 1) {
        if (*(int *)(*(int *)(iVar6 + 0x40) + 0x4c) == 1) {
          return 1;
        }
        if (*(int *)(*(int *)(iVar6 + 0x40) + 0x48) == 1) {
          return 1;
        }
        goto LAB_8024edd8;
      }
      if (*(int *)(*(int *)(iVar6 + 0x10) + 0x10) != 2) {
        return 1;
      }
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__relogin_html_807a8e4c);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar6 + 0x24),s__relogincheck_807a8e5c);
      if (iVar1 == 0) {
        return 1;
      }
      if (*(int *)(*(int *)(iVar6 + 0x40) + 0x4c) == 1) {
        return 1;
      }
      pcVar4 = s__loginmsg_html_807a8e6c;
    }
    else {
      pcVar4 = &DAT_807a8e3c;
    }
    *(char **)(iVar6 + 0x24) = pcVar4;
    uVar3 = FUN_8024f604(*(undefined4 *)(iVar6 + 0x24));
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    if (*(int *)(iVar6 + 0x10) != 0) {
      return 1;
    }
  }
LAB_8024edd8:
  FUN_8024e318(iVar6,s_HTTP_1_1_404_Not_found_Server__e_806a3afc);
  return 1;
}


/* 0x8024ef2c */

void FUN_8024ef2c(int param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_1 != -0xac) {
      uVar1 = *(uint *)(param_1 + 0xac) & 0x1000;
    }
  }
  if (uVar1 != 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_8024e628(param_1);
LAB_8024eff8:
    if ((iVar2 == 0) && (param_1 != 0)) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffff7f;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
    }
  }
  else {
    if (iVar2 != 1) {
      if (param_1 == 0) {
        return;
      }
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffff7f;
      uVar1 = *(uint *)(param_1 + 0xac) | 0x100;
      goto LAB_8024f094;
    }
    iVar2 = FUN_8024f820(param_1,*(undefined4 *)(param_1 + 0x28));
    if ((iVar2 == 0) && (param_1 != 0)) {
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffff7f;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100;
    }
    uVar1 = 0;
    if (param_1 != -0xac) {
      uVar1 = *(uint *)(param_1 + 0xac) & 0x10000;
    }
    if (uVar1 != 0) {
      iVar2 = FUN_8024e7c0(param_1);
      goto LAB_8024eff8;
    }
  }
  FUN_8024f6c4(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_805f84f8();
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0xac) | 0x1000;
LAB_8024f094:
  *(uint *)(param_1 + 0xac) = uVar1;
  return;
}


/* 0x8024f0ac */

void FUN_8024f0ac(short *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 6);
  if (*(int *)(param_1 + 2) == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x1c);
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
  case 2:
  case 4:
    puVar5 = (undefined4 *)FUN_805f2470();
    *puVar5 = 0;
    iVar2 = FUN_805f5488((int)*param_1,
                         *(int *)(iVar6 + 4) + (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x1c)),
                         uVar4);
    if (-1 < iVar2) {
LAB_8024f1f4:
      uVar4 = FUN_805e6fe0(0);
      *(undefined4 *)(param_1 + 10) = uVar4;
      *(int *)(iVar6 + 0x1c) = *(int *)(iVar6 + 0x1c) - iVar2;
      if (*(int *)(iVar6 + 0x1c) == 0) {
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          if (iVar6 != -0xac) {
            uVar3 = *(uint *)(iVar6 + 0xac) & 0x4000;
          }
        }
        if (uVar3 == 0) {
          FUN_8024f2b8(param_1);
          return;
        }
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 8) + 0xc);
        param_1[2] = 0;
        param_1[3] = 8;
        FUN_805e5050(*puVar5,0,*(undefined2 *)(puVar5 + 2));
        puVar5[5] = 0;
        if (puVar5 == (undefined4 *)0x0) {
          return;
        }
        puVar5[0x2b] = puVar5[0x2b] & 0xffffbfff;
        return;
      }
      goto LAB_8024f298;
    }
    piVar1 = (int *)FUN_805f2470();
    if (*piVar1 == 0x46) {
      return;
    }
  default:
switchD_8024f0fc_caseD_1:
    FUN_8024f328(param_1);
    break;
  case 3:
  case 5:
    iVar2 = FUN_80339a18(*(undefined4 *)(param_1 + 0x12),
                         *(int *)(iVar6 + 4) + (*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x1c)),
                         uVar4);
    if (0 < iVar2) goto LAB_8024f1f4;
    iVar6 = FUN_80339204(*(undefined4 *)(param_1 + 0x12));
    if ((*(uint *)(iVar6 + 0x14) & 10) == 0) {
      iVar6 = FUN_8033ad34(*(undefined4 *)(param_1 + 0x12),iVar2);
      if (iVar6 != 3) {
        if ((iVar6 < 4) && (iVar6 == 2)) {
          param_1[2] = 0;
          param_1[3] = 2;
          return;
        }
        goto switchD_8024f0fc_caseD_1;
      }
    }
LAB_8024f298:
    param_1[2] = 0;
    param_1[3] = 4;
  }
  return;
}


/* 0x8024f2b8 */

void FUN_8024f2b8(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (iVar2 != -0xac) {
      uVar1 = *(uint *)(iVar2 + 0xac) & 0x80;
    }
  }
  if (uVar1 == 0) {
    FUN_8024f328(param_1);
  }
  else {
    FUN_8024d374();
    *(undefined4 *)(param_1 + 4) = 2;
  }
  return;
}


/* 0x8024f328 */

void FUN_8024f328(ushort *param_1)

{
  uint *puVar1;
  int *piVar2;

  FUN_8024dc18();
  if (*(int *)(param_1 + 2) != 0) {
    FUN_8024aad8(param_1);
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      FUN_8024b474();
    }
    if (2 < (short)*param_1) {
      puVar1 = (uint *)(((uint)(int)(short)*param_1 >> 5) * 4 + -0x7f63857c);
      *puVar1 = *puVar1 & ~(1 << (*param_1 & 0x1f));
      puVar1 = (uint *)(((uint)(int)(short)*param_1 >> 5) * 4 + -0x7f63855c);
      *puVar1 = *puVar1 & ~(1 << (*param_1 & 0x1f));
      if ((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 5)) {
        FUN_80339a6c(*(undefined4 *)(param_1 + 0x12));
        FUN_80338f74(*(undefined4 *)(param_1 + 0x12));
      }
      FUN_805f53c4((int)(short)*param_1);
      if (*(int *)(param_1 + 6) != 0) {
        piVar2 = *(int **)(param_1 + 6);
        if (piVar2[4] != 0) {
          FUN_8024f6c4(piVar2[4]);
        }
        if (*piVar2 != 0) {
          FUN_805f84f8();
        }
        if (piVar2[1] != 0) {
          FUN_805f84f8();
        }
        if (piVar2[0xe] != 0) {
          FUN_805f84f8();
        }
        if ((piVar2[0xf] != 0) && (piVar2[0xf] != 0)) {
          FUN_805f84f8();
        }
        if (*(int *)(param_1 + 4) != 0) {
          FUN_805f84f8();
        }
        FUN_80251b50(piVar2);
        if (*(int *)(param_1 + 6) != 0) {
          FUN_805f84f8();
        }
      }
      FUN_805e5050(param_1,0,0x28);
    }
  }
  return;
}


/* 0x8024f528 */

int FUN_8024f528(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined **ppuVar4;

  ppuVar4 = &PTR_s__webauth_statusprocess_8080e7c0;
  puVar2 = PTR_s__webauth_statusprocess_8080e7c0;
  while ((puVar2 != (undefined *)0x0 && (iVar1 = thunk_FUN_805e5124(*ppuVar4,param_1), iVar1 != 0)))
  {
    ppuVar4 = ppuVar4 + 5;
    puVar2 = *ppuVar4;
  }
  iVar1 = 0;
  if (*ppuVar4 != (undefined *)0x0) {
    iVar1 = FUN_805f84d4(0x14);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_805e5050(iVar1,0,0x14);
      uVar3 = FUN_80408b20(ppuVar4[3],ppuVar4[1],iVar1 + 4);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      if (*(int *)(iVar1 + 0xc) == 0) {
        FUN_805f84f8(iVar1);
        iVar1 = 0;
      }
      else {
        *(undefined **)(iVar1 + 0x10) = ppuVar4[4];
        *(undefined **)(iVar1 + 8) = ppuVar4[2];
      }
    }
  }
  return iVar1;
}


/* 0x8024f604 */

undefined4 FUN_8024f604(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_110 [256];

  iVar1 = FUN_80604ab8(param_1,0x2f);
  iVar2 = FUN_805e5490(param_1);
  if (iVar1 == param_1 + iVar2 + -1) {
    iVar1 = FUN_805e5490(param_1);
    if (0xff < iVar1 + 0xbU) {
      return 0;
    }
    pcVar5 = s__sindex_html_807a8e7c;
  }
  else {
    uVar3 = FUN_805e5490(param_1);
    if (0xff < uVar3) {
      return 0;
    }
    pcVar5 = &DAT_807a8e8c;
  }
  FUN_805f2cf0(auStack_110,pcVar5,param_1);
  iVar1 = FUN_80255574(auStack_110);
  uVar4 = 0;
  if (iVar1 == 0) {
    uVar4 = FUN_8024f528(auStack_110);
  }
  return uVar4;
}


/* 0x8024f6c4 */

void FUN_8024f6c4(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_805f84f8();
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8024f708 */

short * FUN_8024f708(int param_1)

{
  uint uVar1;
  short *psVar2;

  uVar1 = 6;
  psVar2 = (short *)(param_1 + 0xf4);
  while ((*(int *)(psVar2 + 2) != 0 || (*psVar2 != 0))) {
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 0x14;
    if (0x15 < uVar1) {
      return (short *)0x0;
    }
  }
  return psVar2;
}


/* 0x8024f748 */

void FUN_8024f748(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20 [6];

  FUN_805f546c(param_2,local_20,0x14);
  switch(local_20[0]) {
  case 0:
    FUN_8024a1ec();
    break;
  case 1:
    FUN_8024a3fc();
    break;
  case 2:
    FUN_8024a2d4();
    break;
  case 3:
    FUN_8024a4dc();
    break;
  case 4:
    FUN_802553b0();
    break;
  case 5:
    FUN_80255418();
    break;
  case 6:
    FUN_8024a260();
    break;
  case 7:
    FUN_8024a4b4();
    break;
  case 8:
    FUN_802514a8(local_20);
  }
  return;
}


/* 0x8024f820 */

undefined4 FUN_8024f820(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_2b8 [600];
  undefined1 auStack_60 [20];
  int local_4c;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_805f5214(s__ramfs_html_dump_file_807a8e90,0x602,0);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    *(int *)(param_1 + 0xb0) = iVar1;
    FUN_8024fb0c(iVar1,iVar6,param_2,param_1);
    FUN_805f53c4(iVar1);
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar4 = 0;
    if (param_1 != -0xac) {
      uVar4 = *(uint *)(param_1 + 0xac) & 0x10000;
    }
    uVar2 = 1;
    if (uVar4 == 0) {
      FUN_805e97b4(s__ramfs_html_dump_file_807a8ea8,auStack_60);
      if (*(int *)(param_1 + 0x40) == 0) {
        uVar4 = 0;
        if (param_1 != -0xac) {
          uVar4 = *(uint *)(param_1 + 0xac) & 0x80;
        }
        pcVar5 = s_close_807a9374;
        if (uVar4 != 0) {
          pcVar5 = s_Keep_Alive_807a9368;
        }
        FUN_805f2cf0(auStack_2b8,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3920,param_1 + 0x2c,pcVar5,
                     *(undefined4 *)(*(int *)(iVar6 + 8) + 8),local_4c);
      }
      else {
        if ((*(int *)(*(int *)(param_1 + 0xc0) + 0x18) == 4) ||
           (*(int *)(*(int *)(param_1 + 0xc0) + 0x18) == 5)) {
          *(undefined1 *)(*(int *)(param_1 + 0x40) + 8) = 0;
        }
        uVar4 = 0;
        if (param_1 != -0xac) {
          uVar4 = *(uint *)(param_1 + 0xac) & 0x80;
        }
        pcVar5 = s_close_807a9374;
        if (uVar4 != 0) {
          pcVar5 = s_Keep_Alive_807a9368;
        }
        FUN_805f2cf0(auStack_2b8,s__s_200_OK_Server__eHTTP_v2_0_Con_806a3994,param_1 + 0x2c,pcVar5,
                     *(undefined4 *)(*(int *)(iVar6 + 8) + 8),local_4c,*(int *)(param_1 + 0x40) + 8)
        ;
      }
      iVar1 = FUN_805e5490(auStack_2b8);
      uVar4 = local_4c + iVar1;
      if (*(uint *)(param_1 + 0xc) <= uVar4) {
        FUN_805f84f8(*(undefined4 *)(param_1 + 4));
        uVar2 = FUN_805f84d4(uVar4);
        *(undefined4 *)(param_1 + 4) = uVar2;
        if (*(int *)(param_1 + 4) == 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          return 0;
        }
        *(uint *)(param_1 + 0xc) = uVar4;
      }
      iVar6 = 0;
      FUN_805e4eb0(*(undefined4 *)(param_1 + 4),auStack_2b8,iVar1);
      uVar2 = FUN_805f5214(s__ramfs_html_dump_file_807a8ec0,0,0);
      do {
        iVar3 = FUN_805f546c(uVar2,*(int *)(param_1 + 4) + iVar1 + iVar6,local_4c);
        iVar6 = iVar6 + iVar3;
      } while (0 < iVar3);
      FUN_805f53c4(uVar2);
      uVar2 = 1;
      *(uint *)(param_1 + 0x18) = uVar4;
      *(uint *)(param_1 + 0x1c) = uVar4;
    }
  }
  return uVar2;
}


/* 0x8024fa9c */

undefined4 FUN_8024fa9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805f5488(param_1,param_3,param_4);
  return 0;
}


/* 0x8024fac0 */

void FUN_8024fac0(void)

{
  FUN_805f5488();
  return;
}


/* 0x8024fae0 */

void FUN_8024fae0(undefined4 param_1,int param_2)

{
  FUN_805f5488(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4));
  return;
}


/* 0x8024fb0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8024fb0c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  char local_290 [80];
  char local_240 [256];
  char local_140 [260];
  undefined4 local_3c;
  undefined4 local_34;
  char *local_2c;

  pcVar10 = *(char **)(param_2 + 0xc);
  uVar13 = *(uint *)(param_2 + 4);
  if ((uVar13 != 0) && (pcVar10[uVar13] != '\0')) {
    pcVar10[uVar13] = '\0';
  }
  local_2c = local_290;
  local_3c = param_1;
  local_34 = param_4;
  do {
    iVar3 = FUN_805e5710(pcVar10,s_<___ESI(_807a91a0);
    uVar8 = iVar3 - (int)pcVar10;
    if ((iVar3 == 0) || (uVar13 <= uVar8)) {
      if (uVar13 != 0) {
        FUN_8024fa9c(local_3c,0,pcVar10,uVar13);
      }
      return;
    }
    if ((uVar8 != 0) && (iVar3 = FUN_8024fa9c(local_3c,0,pcVar10), iVar3 == -1)) {
      return;
    }
    iVar4 = FUN_805e5490(s_<___ESI(_807a91a0);
    pcVar10 = pcVar10 + uVar8 + iVar4;
    iVar3 = 0;
    cVar1 = *pcVar10;
    while (cVar1 == ' ') {
      pcVar10 = pcVar10 + 1;
      iVar3 = iVar3 + 1;
      cVar1 = *pcVar10;
    }
    uVar11 = 0;
    if (*pcVar10 != ',') {
      pcVar14 = local_2c;
      do {
        if (0x4e < uVar11) break;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar14 = cVar1;
        uVar11 = uVar11 + 1;
        pcVar14 = pcVar14 + 1;
      } while (*pcVar10 != ',');
    }
    pcVar10 = pcVar10 + 1;
    local_2c[uVar11] = '\0';
    iVar12 = 0;
    cVar1 = *pcVar10;
    while (cVar1 == ' ') {
      pcVar10 = pcVar10 + 1;
      iVar12 = iVar12 + 1;
      cVar1 = *pcVar10;
    }
    iVar12 = ((((uVar13 - (uVar8 + iVar4)) - iVar3) - uVar11) + -1) - iVar12;
    uVar13 = 0;
    if (*pcVar10 != ')') {
      bVar2 = true;
      pcVar14 = local_240;
      do {
        if (!bVar2) {
          iVar12 = iVar12 - uVar13;
          goto LAB_8024fdd8;
        }
        if ((*pcVar10 == '$') && (pcVar10[1] == '(')) {
          pcVar10 = pcVar10 + 2;
          iVar3 = 0;
          if (*pcVar10 != ')') {
            pcVar9 = local_140;
            do {
              if (0xfc < iVar3) break;
              cVar1 = *pcVar10;
              pcVar10 = pcVar10 + 1;
              *pcVar9 = cVar1;
              iVar3 = iVar3 + 1;
              pcVar9 = pcVar9 + 1;
            } while (*pcVar10 != ')');
          }
          local_140[iVar3] = '=';
          local_140[iVar3 + 1] = '\0';
          if (param_3 == 0) {
LAB_8024fda4:
            iVar5 = iVar12 + -2;
          }
          else {
            iVar4 = FUN_805e5710(param_3,local_140);
            iVar5 = iVar12 + -2;
            if (iVar4 != 0) {
              iVar5 = FUN_805e5490(local_140);
              pcVar9 = (char *)(iVar4 + iVar5);
              cVar1 = *pcVar9;
              while (cVar1 == ' ') {
                pcVar9 = pcVar9 + 1;
                cVar1 = *pcVar9;
              }
              pcVar7 = local_240 + uVar13;
              cVar1 = *pcVar9;
              while (cVar1 != '\0') {
                iVar5 = iVar12 + -2;
                if (*pcVar9 == '&') goto LAB_8024fda8;
                cVar1 = *pcVar9;
                pcVar9 = pcVar9 + 1;
                pcVar14 = pcVar14 + 1;
                uVar13 = uVar13 + 1;
                *pcVar7 = cVar1;
                iVar12 = iVar12 + 1;
                pcVar7 = pcVar7 + 1;
                cVar1 = *pcVar9;
              }
              goto LAB_8024fda4;
            }
          }
LAB_8024fda8:
          iVar12 = iVar5 - (iVar3 + 1);
        }
        else {
          uVar13 = uVar13 + 1;
          *pcVar14 = *pcVar10;
          pcVar14 = pcVar14 + 1;
        }
        pcVar10 = pcVar10 + 1;
        bVar2 = uVar13 < 0xfe;
      } while (*pcVar10 != ')');
    }
    iVar12 = iVar12 - uVar13;
LAB_8024fdd8:
    pcVar10 = pcVar10 + 1;
    local_240[uVar13] = '\0';
    iVar3 = 0;
    cVar1 = *pcVar10;
    while (cVar1 == ' ') {
      pcVar10 = pcVar10 + 1;
      iVar3 = iVar3 + 1;
      cVar1 = *pcVar10;
    }
    uVar13 = (iVar12 + -1) - iVar3;
    iVar3 = FUN_805e5710(pcVar10,&DAT_807a8ed8);
    if (iVar3 != 0) {
      pcVar10 = pcVar10 + 2;
      uVar13 = uVar13 - 2;
    }
    pcVar6 = (code *)FUN_8023c450(local_290,_DAT_8091d82c);
    if (pcVar6 == (code *)0x0) {
      FUN_805f2918(s_missing_ESI___s_807a8edc,local_290);
    }
    else {
      (*pcVar6)(local_240,local_3c,param_3,local_34);
    }
  } while( true );
}


/* 0x8024fec8 */

undefined4 FUN_8024fec8(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 6;
  iVar1 = -0x7f638cfc;
  while (((*(int *)(iVar1 + 4) == 0 || (*(int *)(*(int *)(iVar1 + 0xc) + 0xb0) == 0)) ||
         (*(int *)(*(int *)(iVar1 + 0xc) + 0xb0) != param_1))) {
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 0x28;
    if (0x15 < uVar2) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 8);
}


/* 0x8024ff20 */

void FUN_8024ff20(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;

  if ((*param_2 != '\0') && (pcVar1 = param_2, param_3 != 0)) {
    do {
      if (*pcVar1 == '\\') {
        FUN_805f2cb4(param_1,s___92__807a8ef0);
      }
      else if (*pcVar1 == '\"') {
        FUN_805f2cb4(param_1,s__quot__807a8ef8);
      }
      else if (*pcVar1 == '<') {
        FUN_805f2cb4(param_1,&DAT_807a8f00);
      }
      else if (*pcVar1 == '>') {
        FUN_805f2cb4(param_1,&DAT_807a8f08);
      }
      else if (*pcVar1 == '(') {
        FUN_805f2cb4(param_1,s___40__807a8f10);
      }
      else if (*pcVar1 == ')') {
        FUN_805f2cb4(param_1,s___41__807a8f18);
      }
      else if (*pcVar1 == '&') {
        FUN_805f2cb4(param_1,s___38__807a8f20);
      }
      else if (*pcVar1 == '#') {
        FUN_805f2cb4(param_1,s___35__807a8f28);
      }
      else if (*pcVar1 == '%') {
        FUN_805f2cb4(param_1,s___37__807a8f30);
      }
      else {
        FUN_805f2cb4(param_1,&DAT_807a8f38,*pcVar1);
      }
      pcVar1 = pcVar1 + 1;
    } while (pcVar1 < param_2 + param_3);
  }
  return;
}

