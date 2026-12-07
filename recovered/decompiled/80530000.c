/* Ghidra pseudocode, grouped by entry address. */

/* 0x80530324 */

int FUN_80530324(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_80530844(param_1,param_3,param_2,*(undefined1 *)(param_2 + 0x30));
    if ((-1 < iVar1) && (iVar1 = -0x10, *(int *)(param_2 + 0x150) == 0)) {
      iVar1 = FUN_8052ff08(param_1,param_2,param_3,param_4,param_5,param_6);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805303cc */

int FUN_805303cc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__fg____NULL__fi_80886148);
  }
  switch(*(byte *)(param_2 + 0x30) & 0xf) {
  case 1:
    uVar3 = **(undefined1 **)(param_2 + 0x34);
    uVar2 = 0;
    break;
  case 2:
    iVar1 = FUN_80530324(param_1,param_2,**(undefined1 **)(param_2 + 0x34),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = *(undefined1 *)(*(int *)(param_2 + 0x34) + 0x664);
    uVar2 = 1;
    break;
  default:
    return -4;
  case 4:
    iVar1 = FUN_80530324(param_1,param_2,**(undefined1 **)(param_2 + 0x34),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80530324(param_1,param_2,*(undefined1 *)(*(int *)(param_2 + 0x34) + 0x664),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = *(undefined1 *)(*(int *)(param_2 + 0x34) + 0xcc8);
    uVar2 = 2;
    break;
  case 9:
    iVar1 = FUN_80530324(param_1,param_2,**(undefined1 **)(param_2 + 0x34),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = **(undefined1 **)(param_2 + 0x34);
    uVar2 = 1;
    break;
  case 10:
    iVar1 = FUN_80530324(param_1,param_2,**(undefined1 **)(param_2 + 0x34),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80530324(param_1,param_2,**(undefined1 **)(param_2 + 0x34),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80530324(param_1,param_2,*(undefined1 *)(*(int *)(param_2 + 0x34) + 0x664),
                         *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c),2);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = *(undefined1 *)(*(int *)(param_2 + 0x34) + 0x664);
    uVar2 = 3;
  }
  iVar1 = FUN_80530324(param_1,param_2,uVar3,*(undefined4 *)(param_2 + 0x38),
                       *(undefined4 *)(param_2 + 0x3c),uVar2);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805305f8 */

int FUN_805305f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;

  if (param_2 == (undefined4 *)0x0) {
    FUN_800ee044(s_Assertion_failed__fg____NULL__fi_80886180);
  }
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_BEGIN__bcm_field_fb_group_remove_808861b8,param_1,*param_2);
  }
  if ((*(byte *)(param_2 + 0xc) & 4) != 0) {
    for (puVar2 = (undefined1 *)(param_2[0xd] + 0xcc8); puVar2 != (undefined1 *)0x0;
        puVar2 = *(undefined1 **)(puVar2 + 0x65c)) {
      iVar1 = FUN_80530844(param_1,*puVar2,param_2,1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  if (((*(byte *)(param_2 + 0xc) & 4) != 0) || ((*(byte *)(param_2 + 0xc) & 2) != 0)) {
    for (puVar2 = (undefined1 *)(param_2[0xd] + 0x664); puVar2 != (undefined1 *)0x0;
        puVar2 = *(undefined1 **)(puVar2 + 0x65c)) {
      iVar1 = FUN_80530844(param_1,*puVar2,param_2,1);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  puVar2 = (undefined1 *)param_2[0xd];
  while( true ) {
    if (puVar2 == (undefined1 *)0x0) {
      return 0;
    }
    iVar1 = FUN_80530844(param_1,*puVar2,param_2,1);
    if (iVar1 < 0) break;
    puVar2 = *(undefined1 **)(puVar2 + 0x65c);
  }
  return iVar1;
}


/* 0x80530754 */

uint FUN_80530754(undefined4 param_1,byte param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  if ((param_2 < 0x10) &&
     (((uVar3 = 0, (param_4 & 1) != 0 || (uVar3 = 1, (param_4 & 2) != 0)) ||
      (uVar3 = 2, (param_4 & 4) != 0)))) {
    uVar2 = FUN_805a09a8(param_1,0x33a,0xfffffff6,0);
    uVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (-1 < (int)uVar1) {
      FUN_805a0204(param_1,0x33a,local_18,*(undefined4 *)(&DAT_808861ec + (uint)param_2 * 4),uVar3);
      uVar3 = FUN_805a09a8(param_1,0x33a,0xfffffff6,0);
      uVar1 = FUN_8059f32c(param_1,uVar3,local_18[0]);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x80530844 */

uint FUN_80530844(int param_1,undefined1 param_2,int param_3,byte param_4)

{
  uint uVar1;

  if (param_3 != 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) == 0) {
      return -(uint)((param_4 & 1) == 0) & 0xfffffff0;
    }
    if (*(int *)(param_3 + 0x150) == 0) {
      uVar1 = FUN_80530754(param_1,param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 0xfffffffc;
}


/* 0x805308c4 */

int FUN_805308c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_2 == 0) || (*(int *)(param_2 + 0x120) == 0)) {
    iVar1 = -4;
  }
  else if ((((*(ushort *)(param_2 + 10) & 0x30) == 0) ||
           (iVar1 = FUN_8053297c(param_1,param_2,param_3), -1 < iVar1)) &&
          (iVar1 = FUN_8052eddc(param_1,*(undefined4 *)(*(int *)(param_2 + 0x120) + 600),param_3),
          -1 < iVar1)) {
    iVar1 = 0;
    *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 1;
  }
  return iVar1;
}


/* 0x80530968 */

int FUN_80530968(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint local_28;
  uint local_24;
  uint local_20 [2];

  iVar1 = FUN_8053fd50(param_1,param_3,&local_28,&local_24);
  if (iVar1 == -0xc) {
    if ((int)param_3 < 0) {
      local_28 = 0x4000;
      local_24 = (param_3 & 0x7fffffff) >> 10;
    }
    else {
      local_24 = param_3 & 0x7fffffff;
      local_28 = 0;
    }
  }
  else if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_28 & 0x4000) == 0) {
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Install_unipath_L3_policy_Next_h_808862b0,local_24);
    }
    FUN_80572de4(param_1,param_2,param_4,0x4c4,0);
    uVar2 = FUN_80572110(param_1,param_2,0xb73);
    if (local_24 <= (1 << (uVar2 & 0x1f)) - 1U) {
      FUN_80572de4(param_1,param_2,param_4,0xb73,local_24);
      return 0;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    uVar2 = FUN_80572110(param_1,param_2,0xb73);
    pcVar3 = s_FP_Error__Policy__value___d_>__d_808862dc;
  }
  else {
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Install_mpath_L3_policy__Ecmp_gr_8088622c,local_24);
    }
    FUN_80572de4(param_1,param_2,param_4,0x4c4,1);
    uVar2 = FUN_80572110(param_1,param_2,0x4d1);
    if (local_24 <= (1 << (uVar2 & 0x1f)) - 1U) {
      FUN_80572de4(param_1,param_2,param_4,0x4d1,local_24);
      iVar1 = FUN_80543740(param_1,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = FUN_80572110(param_1,param_2,0x4c7);
      if (local_20[0] <= (1 << (uVar2 & 0x1f)) - 1U) {
        FUN_80572de4(param_1,param_2,param_4,0x4c7,local_20[0]);
        return 0;
      }
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar2 = FUN_80572110(param_1,param_2,0x4c7);
      pcVar3 = s_FP_Error__Policy__value___d_>__d_80886284;
      goto LAB_80530c60;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    uVar2 = FUN_80572110(param_1,param_2,0x4d1);
    pcVar3 = s_FP_Error__Policy__value___d_>__d_80886258;
  }
  local_20[0] = local_24;
LAB_80530c60:
  (*(code *)PTR_FUN_808714d8)(pcVar3,local_20[0],(1 << (uVar2 & 0x1f)) + -1);
  return -4;
}


/* 0x80530c98 */

int FUN_80530c98(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  uint local_30;
  undefined4 local_2c;

  if ((param_3 == (undefined4 *)0x0 || param_5 == (int *)0x0) || (param_6 == 0)) {
    return -4;
  }
  if ((DAT_808713d0 & 0x100010) == 0x100010) {
    if (PTR_FUN_808714d8 != (undefined *)0x0) {
      (*(code *)PTR_FUN_808714d8)(s_BEGIN__field_fb_action_get_eid___80886308,*param_3,param_4);
    }
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      uVar1 = FUN_8052bd34(*param_5);
      (*(code *)PTR_FUN_808714d8)(s_action___s__d__d___8088633c,uVar1,param_5[1],param_5[2]);
    }
  }
  switch(*param_5) {
  case 0:
    FUN_80572de4(param_1,param_2,param_6,0x21d,1);
    uVar7 = FUN_80572110(param_1,param_2,0xb65);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb65);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886350,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb65;
    break;
  case 1:
    FUN_80572de4(param_1,param_2,param_6,0x21d,2);
    uVar7 = FUN_80572110(param_1,param_2,0xb65);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb65);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_8088637c,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb65;
    break;
  case 2:
    uVar1 = 4;
    goto LAB_80531194;
  case 3:
    FUN_80572de4(param_1,param_2,param_6,0x21d,5);
    uVar7 = FUN_80572110(param_1,param_2,0xb65);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb65);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808863a8,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb65;
    break;
  case 4:
    uVar1 = 6;
    goto LAB_80531194;
  case 5:
    uVar1 = 7;
    goto LAB_80531194;
  case 6:
    uVar1 = 8;
    goto LAB_80531194;
  case 7:
    FUN_80572de4(param_1,param_2,param_6,0x21d,9);
    uVar7 = FUN_80572110(param_1,param_2,0xb65);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb65);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808863d4,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb65;
    break;
  case 8:
    uVar1 = 10;
    goto LAB_80531194;
  case 9:
    uVar1 = 0xb;
    goto LAB_80531194;
  case 10:
    uVar1 = 0xc;
    goto LAB_80531194;
  case 0xb:
    FUN_80572de4(param_1,param_2,param_6,0x21d,0xd);
    uVar7 = FUN_80572110(param_1,param_2,0xb65);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb65);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886400,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb65;
    break;
  case 0xc:
    uVar1 = 0xe;
    goto LAB_80531194;
  case 0xd:
    uVar1 = 0xf;
LAB_80531194:
    FUN_80572de4(param_1,param_2,param_6,0x21d,uVar1);
    goto LAB_805326bc;
  case 0xe:
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Setting_CHANGE_DSCP_TOSf_1_8088642c,param_2);
    }
    FUN_80572de4(param_1,param_2,param_6,0x21b,1);
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Setting_NEWDSCP_TOSf__d_8088644c,param_5[1]);
    }
    uVar7 = FUN_80572110(param_1,param_2,0xb64);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb64);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886468,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb64;
    break;
  case 0xf:
    uVar1 = 2;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 2;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_Setting_CHANGE_DSCP_TOSf_2_80886494);
        uVar1 = 2;
      }
    }
    goto LAB_805314e4;
  case 0x10:
    uVar1 = 4;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 4;
      }
      else {
        pcVar5 = s_Setting_CHANGE_DSCP_TOSf_4_8088651c;
LAB_805314d8:
        (*(code *)PTR_FUN_808714d8)(pcVar5);
        uVar1 = 4;
      }
    }
    goto LAB_805314e4;
  case 0x11:
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Setting_CHANGE_DSCP_TOSf_3_808864b4,param_2);
    }
    FUN_80572de4(param_1,param_2,param_6,0x21b,3);
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_Setting_NEWDSCP_TOSf__d_808864d4,param_5[1]);
    }
    uVar7 = FUN_80572110(param_1,param_2,0xb64);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xb64);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808864f0,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xb64;
    break;
  case 0x12:
    uVar1 = 4;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 != (undefined *)0x0) {
        pcVar5 = s_Setting_CHANGE_DSCP_TOSf_4_8088653c;
        goto LAB_805314d8;
      }
      uVar1 = 4;
    }
LAB_805314e4:
    FUN_80572de4(param_1,param_2,param_6,0x21b,uVar1);
    goto LAB_805326bc;
  case 0x13:
    if ((param_5[1] != 0) && (0xff < (uint)param_5[2])) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_ERROR__param1__d_out_of_range_8088655c,param_5[2]);
      return -4;
    }
    FUN_80572de4(param_1,param_2,param_6,700,1);
    if ((param_5[1] == 0) || (iVar2 = FUN_80595250(param_1,param_2,0xa21), iVar2 == 0))
    goto LAB_805326bc;
    uVar7 = FUN_80572110(param_1,param_2,0xa21);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[2]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xa21);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886590,param_5[2],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[2];
    uVar1 = 0xa21;
    break;
  case 0x14:
    uVar1 = 2;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 2;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_Setting_COPY_TO_CPUf_808865bc);
        uVar1 = 2;
      }
    }
    goto LAB_80531680;
  case 0x15:
    uVar1 = 3;
LAB_80531680:
    FUN_80572de4(param_1,param_2,param_6,700,uVar1);
    goto LAB_805326bc;
  case 0x16:
    if ((0x3f < (uint)param_5[1]) || (0x3f < (uint)param_5[2])) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__param0_0x_x_>_0x3f_OR_p_808865d4,param_5[1],param_5[2]);
      return -4;
    }
    FUN_80572de4(param_1,param_2,param_6,0xbe7,1);
    uVar1 = 0xed8;
    uVar7 = param_5[1] << 6 | param_5[2];
    break;
  case 0x17:
    FUN_80572de4(param_1,param_2,param_6,0xbe7,1);
    uVar1 = 0xed8;
    uVar7 = param_5[1] & 0x1fU | 0x20;
    break;
  case 0x18:
    FUN_80572de4(param_1,param_2,param_6,0xbe7,2);
    goto LAB_805326bc;
  case 0x19:
    FUN_80572de4(param_1,param_2,param_6,0xbe7,3);
    uVar7 = FUN_80572110(param_1,param_2,0xed8);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xed8);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_8088660c,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xed8;
    break;
  case 0x1a:
    FUN_80572de4(param_1,param_2,param_6,0xbe7,4);
    uVar7 = FUN_80572110(param_1,param_2,0xed8);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xed8);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886638,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xed8;
    break;
  case 0x1b:
    FUN_80572de4(param_1,param_2,param_6,0x217,1);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      uVar7 = FUN_80572dbc(param_1,param_2,param_6,0xed8);
      iVar4 = param_5[1];
      iVar2 = FUN_804a0e2c(param_3);
      if (iVar2 == 0) {
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP__Installing_eid__d_in_even_sl_8088668c,*param_3);
        }
        if ((param_5[2] & 2U) != 0) goto LAB_80531aa8;
LAB_80531ab4:
        uVar7 = uVar7 & 0xe01fffff | iVar4 << 0x15 & 0xefffffffU;
      }
      else {
        if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP__Installing_eid__d_in_odd_sli_80886664,*param_3);
        }
        if ((param_5[2] & 2U) != 0) goto LAB_80531ab4;
LAB_80531aa8:
        uVar7 = uVar7 & 0xe01fffff | iVar4 << 0x15 | 0x10000000;
      }
      FUN_80572de4(param_1,param_2,param_6,0xed8,uVar7);
      goto LAB_805326bc;
    }
    iVar2 = FUN_804a0e2c(param_3);
    if (iVar2 == 0) {
      if ((param_5[2] & 2U) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else if ((param_5[2] & 2U) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    FUN_80572de4(param_1,param_2,param_6,0x21a,uVar1);
    uVar7 = param_5[1];
    uVar1 = 0x219;
    break;
  case 0x1c:
    uVar1 = 1;
    goto LAB_80531ae8;
  case 0x1d:
    uVar1 = 2;
LAB_80531ae8:
    FUN_80572de4(param_1,param_2,param_6,0x447,uVar1);
    goto LAB_805326bc;
  case 0x1e:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x200000) == 0) {
      return -4;
    }
    FUN_80572de4(param_1,param_2,param_6,0xab5,1);
    goto LAB_805326bc;
  case 0x1f:
    if ((*(ushort *)((int)param_3 + 10) & 0x10) == 0) {
      *(ushort *)((int)param_3 + 10) = *(ushort *)((int)param_3 + 10) | 0x10;
      iVar2 = FUN_804b802c(param_1,param_5[1],param_5[2],0,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (((DAT_808713d0 & 0x100000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)
                  (s_FP_MirrorIngress__modid__d__port_808866b4,param_5[1],param_5[2],local_30);
      }
      uVar7 = FUN_80572110(param_1,param_2,0x802);
      if ((1 << (uVar7 & 0x1f)) - 1U < local_30) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        uVar7 = FUN_80572110(param_1,param_2,0x802);
        (*(code *)PTR_FUN_808714d8)
                  (s_FP_Error__Policy__value___d_>__d_808866e8,local_30,(1 << (uVar7 & 0x1f)) + -1);
        return -4;
      }
      FUN_80572de4(param_1,param_2,param_6,0x802,local_30);
    }
    uVar7 = FUN_80572dbc(param_1,param_2,param_6,0xab1);
    uVar7 = uVar7 | 1;
    goto LAB_80531df8;
  case 0x20:
    if ((*(ushort *)((int)param_3 + 10) & 0x20) == 0) {
      *(ushort *)((int)param_3 + 10) = *(ushort *)((int)param_3 + 10) | 0x20;
      iVar2 = FUN_804b802c(param_1,param_5[1],param_5[2],param_5[2] & 0x20,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (((DAT_808713d0 & 0x100000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)
                  (s_FP_MirrorEgress__modid__d__port__80886714,param_5[1],param_5[2],local_30);
      }
      uVar7 = FUN_80572110(param_1,param_2,0x503);
      if ((1 << (uVar7 & 0x1f)) - 1U < local_30) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        uVar7 = FUN_80572110(param_1,param_2,0x503);
        (*(code *)PTR_FUN_808714d8)
                  (s_FP_Error__Policy__value___d_>__d_80886744,local_30,(1 << (uVar7 & 0x1f)) + -1);
        return -4;
      }
      FUN_80572de4(param_1,param_2,param_6,0x503,local_30);
    }
    uVar7 = FUN_80572dbc(param_1,param_2,param_6,0xab1);
    uVar7 = uVar7 | 2;
LAB_80531df8:
    FUN_80572de4(param_1,param_2,param_6,0xab1,uVar7);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 8) == 0) goto LAB_805326bc;
    uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_2c);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x541,&local_2c,0x512,1);
    uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_2c);
    goto joined_r0x80531f14;
  case 0x21:
    uVar1 = 1;
    goto LAB_80531ef8;
  case 0x22:
    uVar1 = 2;
    goto LAB_80531f28;
  case 0x23:
    uVar1 = 4;
    goto LAB_80531ef8;
  case 0x24:
    uVar1 = 5;
    goto LAB_80531f28;
  case 0x25:
    uVar1 = 6;
LAB_80531ef8:
    FUN_80572de4(param_1,param_2,param_6,0x938,uVar1);
    iVar2 = FUN_80530968(param_1,param_2,param_5[1],param_6);
joined_r0x80531f14:
    if (iVar2 < 0) {
      return iVar2;
    }
    goto LAB_805326bc;
  case 0x26:
    uVar1 = 7;
LAB_80531f28:
    FUN_80572de4(param_1,param_2,param_6,0x938,uVar1);
    goto LAB_805326bc;
  case 0x27:
    FUN_80572de4(param_1,param_2,param_6,0x938,3);
    uVar7 = FUN_80572110(param_1,param_2,0x242);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0x242);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886770,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0x242;
    break;
  case 0x28:
    uVar7 = FUN_80572110(param_1,param_2,0x453);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0x453);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_8088679c,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0x453;
    break;
  case 0x29:
    uVar1 = 1;
    goto LAB_805320b0;
  case 0x2a:
    uVar1 = 2;
LAB_805320b0:
    FUN_80572de4(param_1,param_2,param_6,0xfd1,uVar1);
    goto LAB_805326bc;
  case 0x2b:
    uVar7 = FUN_80572110(param_1,param_2,0xfd2);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xfd2);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808867c8,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xfd2;
    break;
  case 0x2c:
    uVar1 = 1;
    goto LAB_8053217c;
  case 0x2d:
    uVar1 = 2;
LAB_8053217c:
    FUN_80572de4(param_1,param_2,param_6,0xfd0,uVar1);
    goto LAB_805326bc;
  case 0x2e:
    FUN_80572de4(param_1,param_2,param_6,0xfce,1);
    uVar7 = FUN_80572110(param_1,param_2,0xfd3);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0xfd3);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808867f4,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0xfd3;
    break;
  default:
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Unknown_action_80886990,param_5);
    return -4;
  case 0x30:
    uVar1 = 1;
    goto LAB_80532260;
  case 0x31:
    uVar1 = 2;
LAB_80532260:
    FUN_80572de4(param_1,param_2,param_6,0x15d9,uVar1);
    goto LAB_805326bc;
  case 0x32:
    uVar7 = FUN_80572110(param_1,param_2,0x15da);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0x15da);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886820,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0x15da;
    break;
  case 0x33:
    uVar1 = 1;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 1;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_Setting_YP_COPY_TO_CPUf_1_8088684c);
        uVar1 = 1;
      }
    }
    goto LAB_805323a4;
  case 0x34:
    uVar1 = 2;
    if ((DAT_808713d0 & 0x100010) == 0x100010) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 2;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_Setting_YP_COPY_TO_CPUf_2_8088686c);
        uVar1 = 2;
      }
    }
LAB_805323a4:
    FUN_80572de4(param_1,param_2,param_6,0x15d8,uVar1);
    goto LAB_805326bc;
  case 0x35:
    FUN_80572de4(param_1,param_2,param_6,0x15d6,1);
    uVar7 = FUN_80572110(param_1,param_2,0x15db);
    if ((1 << (uVar7 & 0x1f)) - 1U < (uint)param_5[1]) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0x15db);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_8088688c,param_5[1],(1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    uVar7 = param_5[1];
    uVar1 = 0x15db;
    break;
  case 0x37:
    if (param_3[0x43] == 0) {
      return -4;
    }
    uVar7 = param_3[0x44] & 7;
    if ((param_3[0x44] & 0x100) != 0) {
      uVar7 = uVar7 | 8;
    }
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_FP__Updating_Counter_idx_0x_x__m_808868b8,*(undefined4 *)param_3[0x43],uVar7);
    }
    puVar6 = (uint *)param_3[0x43];
    uVar3 = FUN_80572110(param_1,param_2,0x305);
    if ((1 << (uVar3 & 0x1f)) - 1U < *puVar6) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar7 = FUN_80572110(param_1,param_2,0x305);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_808868e4,*(undefined4 *)param_3[0x43],
                 (1 << (uVar7 & 0x1f)) + -1);
      return -4;
    }
    FUN_80572de4(param_1,param_2,param_6,0x305,*(undefined4 *)param_3[0x43]);
    uVar3 = FUN_80572110(param_1,param_2,0x306);
    if ((1 << (uVar3 & 0x1f)) - 1U < uVar7) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      uVar3 = FUN_80572110(param_1,param_2,0x306);
      (*(code *)PTR_FUN_808714d8)
                (s_FP_Error__Policy__value___d_>__d_80886910,uVar7,(1 << (uVar3 & 0x1f)) + -1);
      return -4;
    }
    FUN_80572de4(param_1,param_2,param_6,0x306,uVar7);
    goto LAB_805326bc;
  case 0x38:
    if (*param_5 == 0x38) {
      FUN_800ee044(s_Assertion_failed__fa_>action____b_8088693c);
    }
    goto LAB_805326bc;
  }
  FUN_80572de4(param_1,param_2,param_6,uVar1,uVar7);
LAB_805326bc:
  *(undefined1 *)(param_5 + 3) = 0;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_END__field_fb_action_get___808869ac);
  }
  return 0;
}


/* 0x80532730 */

uint FUN_80532730(int param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_70 [80];
  int local_20;
  undefined4 local_1c;

  if ((param_2 == 0 || param_3 == (int *)0x0) || (*(int *)(param_2 + 0x120) == 0)) {
    return 0xfffffffc;
  }
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar1 = FUN_8052bd34(*param_3);
    (*(code *)PTR_FUN_808714d8)(s_FP__FB_removing_action__s_808869c8,uVar1);
  }
  if ((*param_3 != 0x1f) && (*param_3 != 0x20)) {
    return 0;
  }
  uVar2 = FUN_8052b2e0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x120) + 600),&local_20,&local_1c)
  ;
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_4 < *(int *)(*(int *)(local_20 * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c)) + 0xc)) {
    return 0xfffffffc;
  }
  if (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_20 * 0x40 + 0xa48) < param_4) {
    return 0xfffffffc;
  }
  uVar2 = FUN_80598374(param_1,local_1c,0xffffffff,param_4,auStack_70);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (*param_3 == 0x1f) {
    uVar2 = FUN_80532aec(param_1,local_1c,auStack_70,param_2);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = FUN_80572dbc(param_1,local_1c,auStack_70,0xab1);
    uVar3 = 0xfffffffe;
  }
  else {
    if (*param_3 != 0x20) goto LAB_8053293c;
    uVar2 = FUN_80532bc8(param_1,local_1c,auStack_70,param_2);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar2 = FUN_80572dbc(param_1,local_1c,auStack_70,0xab1);
    uVar3 = 0xfffffffd;
  }
  FUN_80572de4(param_1,local_1c,auStack_70,0xab1,uVar2 & uVar3);
LAB_8053293c:
  uVar2 = FUN_80598b78(param_1,local_1c,0xffffffff,param_4,auStack_70);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x8053297c */

uint FUN_8053297c(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_70 [80];
  int local_20;
  undefined4 local_1c;

  if ((param_2 != (undefined4 *)0x0) && (param_2[0x48] != 0)) {
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__field_fb_mtp_release_eid__d__tc_808869e4,*param_2,param_3);
    }
    uVar1 = FUN_8052b2e0(param_1,*(undefined4 *)(param_2[0x48] + 600),&local_20,&local_1c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (param_3 < *(int *)(*(int *)(local_20 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0xc)) {
      return 0xfffffffc;
    }
    if (param_3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_20 * 0x40 + 0xa48)) {
      uVar1 = FUN_80598374(param_1,local_1c,0xffffffff,param_3,auStack_70);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_80532aec(param_1,local_1c,auStack_70,param_2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_80532bc8(param_1,local_1c,auStack_70,param_2);
      return (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return 0xfffffffc;
}


/* 0x80532aec */

int FUN_80532aec(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s__field_fb_ing_mtp_unreserve_eid__80886a14,*param_4);
  }
  iVar1 = -4;
  if (param_4 != (undefined4 *)0x0 && param_3 != 0) {
    if ((*(ushort *)((int)param_4 + 10) & 0x10) != 0) {
      uVar2 = FUN_80572dbc(param_1,param_2,param_3,0x802);
      iVar1 = FUN_804b82f0(param_1,uVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(ushort *)((int)param_4 + 10) = *(ushort *)((int)param_4 + 10) & 0xffef;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80532bc8 */

int FUN_80532bc8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == (undefined4 *)0x0 || param_3 == 0) {
    iVar1 = -4;
  }
  else {
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s__field_fb_egr_mtp_unreserve_eid__80886a3c,*param_4);
    }
    if ((*(ushort *)((int)param_4 + 10) & 0x20) != 0) {
      uVar2 = FUN_80572dbc(param_1,param_2,param_3,0x503);
      iVar1 = FUN_804b82f0(param_1,uVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(ushort *)((int)param_4 + 10) = *(ushort *)((int)param_4 + 10) & 0xffdf;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80532cac */

undefined4 FUN_80532cac(undefined4 param_1,int param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;

  if (param_3 != (uint *)0x0 && param_4 != (uint *)0x0) {
    uVar2 = 0x8000;
    if (param_2 == 0) {
      *param_4 = 0;
      *param_3 = *param_4;
      return 0;
    }
    bVar1 = 0;
    do {
      if ((uint)(param_2 * 1000) < uVar2) break;
      bVar1 = bVar1 + 1;
      uVar2 = uVar2 << 1;
    } while (bVar1 < 0xd);
    *param_3 = (uint)bVar1;
    if (*param_3 < 0xd) {
      *param_4 = uVar2 << 1;
      if ((DAT_808713d0 & 0x100008) != 0x100008) {
        return 0;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0;
      }
      (*(code *)PTR_FUN_808714d8)
                (s_FP___field_fb_bucket_calc_rate___80886a64,param_2 * 1000,*param_4,*param_3);
      return 0;
    }
  }
  return 0xfffffffc;
}


/* 0x80532d9c */

int FUN_80532d9c(int param_1,int param_2,char param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [80];
  int local_30 [2];

  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x114) == 0) {
      return -4;
    }
    if (*(int *)(param_2 + 0x120) == 0) {
      return -4;
    }
    if (*(int *)(param_2 + 0x124) == 0) {
      return -4;
    }
    pbVar5 = *(byte **)(param_2 + 0x120);
    iVar3 = *(int *)(param_2 + 0x124);
    iVar6 = *(int *)(param_2 + 0x114);
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(iVar3 + 0x150),local_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = 0xffffffff;
    if (*(int *)(iVar3 + 0x150) == 0) {
      uVar4 = -(uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) != 0) &
              0x53 | 0x50;
    }
    if (uVar4 == 0xffffffff) {
      return -1;
    }
    uVar2 = FUN_80572110(param_1,uVar4,0xedf);
    if (param_6 <= (1 << (uVar2 & 0x1f)) - 1U) {
      iVar1 = (uint)*pbVar5 * *(int *)(local_30[0] + 0xc) + *(int *)(iVar6 + 0x10) * 2 +
              (uint)(param_3 != '\x01');
      if ((iVar1 < 0) ||
         (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar4 * 0x40 + 0xa48) <= iVar1)) {
        return -1;
      }
      iVar3 = FUN_80598374(param_1,uVar4,0xffffffff,iVar1,auStack_80);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_80572de4(param_1,uVar4,auStack_80,0xedf,param_6);
      FUN_80572de4(param_1,uVar4,auStack_80,0x11b,param_4);
      FUN_80572de4(param_1,uVar4,auStack_80,0x11a,param_5);
      if (*(int *)(param_2 + 0x118) == 6) {
        uVar7 = 1;
      }
      else if (*(int *)(param_2 + 0x118) == 7) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      FUN_80572de4(param_1,uVar4,auStack_80,0xee2,uVar7);
      iVar3 = FUN_80598b78(param_1,uVar4,0xffffffff,iVar1,auStack_80);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) == 0) ||
         (iVar1 = FUN_80598b78(param_1,0x54,0xffffffff,iVar1,auStack_80), -1 < iVar1)) {
        return 0;
      }
      return iVar1;
    }
  }
  return -4;
}


/* 0x80533058 */

int FUN_80533058(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  if (param_2 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = -1;
    if (((*(int *)(param_2 + 0x124) != 0) && (iVar1 = -1, *(int *)(param_2 + 0x114) != 0)) &&
       (iVar1 = -1, *(int *)(param_2 + 0x120) != 0)) {
      puVar3 = *(uint **)(param_2 + 0x114);
      iVar1 = 0;
      if (*(char *)((int)puVar3 + 0x16) != '\0') {
        if ((*(byte *)(param_2 + 0x11c) & 2) != 0) {
          iVar1 = FUN_80532cac(param_1,puVar3[3],&local_20,&local_1c);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = puVar3[2];
          iVar1 = FUN_80532d9c(param_1,param_2,2,local_20,local_1c,uVar2 >> 6);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP___commited_>_bucket_size__u__b_80886aac,local_20,local_1c,uVar2 >> 6);
          }
          *(byte *)((int)puVar3 + 0x16) = *(byte *)((int)puVar3 + 0x16) & 0xfe;
        }
        if ((*(byte *)(param_2 + 0x11c) & 1) != 0) {
          iVar1 = FUN_80532cac(param_1,puVar3[1],&local_20,&local_1c);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = *puVar3;
          iVar1 = FUN_80532d9c(param_1,param_2,1,local_20,local_1c,uVar2 >> 6);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP___commited_>_bucket_size__u__b_80886af0,local_20,local_1c,uVar2 >> 6);
          }
          *(byte *)((int)puVar3 + 0x16) = *(byte *)((int)puVar3 + 0x16) & 0xfd;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80533224 */

void FUN_80533224(undefined4 *param_1)

{
  *param_1 = FUN_8052b634;
  param_1[1] = FUN_8052b6c0;
  param_1[2] = FUN_8052b818;
  param_1[3] = FUN_8052b918;
  param_1[4] = FUN_8052bb28;
  param_1[5] = FUN_805303cc;
  param_1[6] = FUN_80530324;
  param_1[7] = FUN_805305f8;
  param_1[8] = FUN_805308c4;
  param_1[9] = FUN_8052f3dc;
  param_1[10] = FUN_80532730;
  param_1[0xb] = FUN_8053297c;
  param_1[0xc] = FUN_8052e61c;
  param_1[0xd] = FUN_8052e8a8;
  param_1[0xe] = FUN_8052ea98;
  param_1[0xf] = FUN_8052eddc;
  param_1[0x10] = FUN_8052f8a4;
  param_1[0x11] = FUN_80533058;
  param_1[0x12] = 0;
  return;
}


/* 0x80533310 */

int FUN_80533310(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5,
                int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];

  uVar2 = 0xffffffff;
  uVar3 = 0xffffffff;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) || (5 < param_3)) {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) || (4 < param_3))
    {
      if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
          (5 < param_3 - 6)) &&
         (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0 ||
          (4 < param_3 - 5)))) {
        if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
            (5 < param_3 - 0xc)) &&
           (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0 ||
            (4 < param_3 - 10)))) {
          if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
              (5 < param_3 - 0x12)) &&
             (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0 ||
              (4 < param_3 - 0xf)))) {
            if (param_3 == 0x18) {
              piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
              FUN_8055a284(*(undefined4 *)(*piVar4 + 0x97b8),0xffffffff);
              iVar1 = FUN_80598374(param_1,0x110,0xffffffff,param_2,auStack_38);
              if (-1 < iVar1) {
                if (param_6 == 0) {
                  uVar2 = FUN_80572dbc(param_1,0x110,auStack_38,0xd2e);
                  *param_4 = uVar2;
                }
                else {
                  FUN_80572de4(param_1,0x110,auStack_38,0xd2e,*param_4);
                  iVar1 = FUN_80598b78(param_1,0x110,0xffffffff,param_2,auStack_38);
                  if (iVar1 < 0) {
                    uVar2 = *(undefined4 *)(*piVar4 + 0x97b8);
                    goto LAB_80533f74;
                  }
                }
                FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x97b8));
                return 0;
              }
              uVar2 = *(undefined4 *)(*piVar4 + 0x97b8);
            }
            else if (param_3 == 0x19) {
              piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
              FUN_8055a284(*(undefined4 *)(*piVar4 + 0x9834),0xffffffff);
              iVar1 = FUN_80598374(param_1,0x111,0xffffffff,param_2,auStack_34);
              if (-1 < iVar1) {
                if (param_6 == 0) {
                  uVar2 = FUN_80572dbc(param_1,0x111,auStack_34,0xd30);
                  *param_4 = uVar2;
                }
                else {
                  FUN_80572de4(param_1,0x111,auStack_34,0xd30,*param_4);
                  iVar1 = FUN_80598b78(param_1,0x111,0xffffffff,param_2,auStack_34);
                  if (iVar1 < 0) {
                    uVar2 = *(undefined4 *)(*piVar4 + 0x9834);
                    goto LAB_80533f74;
                  }
                }
                FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9834));
                return 0;
              }
              uVar2 = *(undefined4 *)(*piVar4 + 0x9834);
            }
            else if (param_3 == 0x1a) {
              piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
              FUN_8055a284(*(undefined4 *)(*piVar4 + 0x98b0),0xffffffff);
              iVar1 = FUN_80598374(param_1,0x112,0xffffffff,param_2,auStack_30);
              if (-1 < iVar1) {
                if (param_6 == 0) {
                  uVar2 = FUN_80572dbc(param_1,0x112,auStack_30,0xd32);
                  *param_4 = uVar2;
                }
                else {
                  FUN_80572de4(param_1,0x112,auStack_30,0xd32,*param_4);
                  iVar1 = FUN_80598b78(param_1,0x112,0xffffffff,param_2,auStack_30);
                  if (iVar1 < 0) {
                    uVar2 = *(undefined4 *)(*piVar4 + 0x98b0);
                    goto LAB_80533f74;
                  }
                }
                FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98b0));
                return 0;
              }
              uVar2 = *(undefined4 *)(*piVar4 + 0x98b0);
            }
            else {
              if (param_3 != 0x1b) {
                return -4;
              }
              FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x992c),
                           0xffffffff);
              iVar1 = FUN_80598374(param_1,0x113,0xffffffff,param_2,auStack_2c);
              if (-1 < iVar1) {
                if (param_6 == 0) {
                  uVar2 = FUN_80572dbc(param_1,0x113,auStack_2c,0xd34);
                  *param_4 = uVar2;
LAB_80533f98:
                  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x992c));
                  return 0;
                }
                FUN_80572de4(param_1,0x113,auStack_2c,0xd34,*param_4);
                iVar1 = FUN_80598b78(param_1,0x113,0xffffffff,param_2,auStack_2c);
                if (-1 < iVar1) goto LAB_80533f98;
              }
              uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x992c);
            }
          }
          else {
            switch(param_3) {
            case 0xf:
              uVar2 = 0xd1b;
              uVar3 = 0xd1c;
              break;
            case 0x10:
              uVar2 = 0xd1d;
              uVar3 = 0xd1e;
              break;
            case 0x11:
              uVar2 = 0xd1f;
              uVar3 = 0xd20;
              break;
            case 0x12:
              uVar2 = 0xd21;
              uVar3 = 0xd22;
              break;
            case 0x13:
              uVar2 = 0xd23;
              uVar3 = 0xd24;
              break;
            case 0x14:
              uVar2 = 0xd2a;
              break;
            case 0x15:
              uVar2 = 0xd2b;
              break;
            case 0x16:
              uVar2 = 0xd2c;
              break;
            case 0x17:
              uVar2 = 0xd2d;
            }
            piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
            FUN_8055a284(*(undefined4 *)(*piVar4 + 0x973c),0xffffffff);
            iVar1 = FUN_80598374(param_1,0x10f,0xffffffff,param_2,auStack_48);
            if (-1 < iVar1) {
              if (param_6 == 0) {
                uVar2 = FUN_80572dbc(param_1,0x10f,auStack_48,uVar2);
                *param_4 = uVar2;
              }
              else {
                FUN_80572de4(param_1,0x10f,auStack_48,uVar2,*param_4);
                if ((*(uint *)(*piVar4 + 0x1135c) & 0x2000000) != 0) {
                  FUN_80572de4(param_1,0x10f,auStack_48,uVar3,param_5 != 0);
                }
                iVar1 = FUN_80598b78(param_1,0x10f,0xffffffff,param_2,auStack_48);
                if (iVar1 < 0) {
                  uVar2 = *(undefined4 *)(*piVar4 + 0x973c);
                  goto LAB_80533f74;
                }
              }
              FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x973c));
              return 0;
            }
            uVar2 = *(undefined4 *)(*piVar4 + 0x973c);
          }
        }
        else {
          switch(param_3) {
          case 10:
            uVar2 = 0xd0d;
            uVar3 = 0xd0f;
            break;
          case 0xb:
            uVar2 = 0xd11;
            uVar3 = 0xd13;
            break;
          case 0xc:
            uVar2 = 0xd15;
            uVar3 = 0xd16;
            break;
          case 0xd:
            uVar2 = 0xd17;
            uVar3 = 0xd18;
            break;
          case 0xe:
            uVar2 = 0xd19;
            uVar3 = 0xd1a;
            break;
          case 0xf:
            uVar2 = 0xd1b;
            break;
          case 0x10:
            uVar2 = 0xd1d;
            break;
          case 0x11:
            uVar2 = 0xd1f;
          }
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          FUN_8055a284(*(undefined4 *)(*piVar4 + 0x96c0),0xffffffff);
          iVar1 = FUN_80598374(param_1,0x10e,0xffffffff,param_2,auStack_58);
          if (-1 < iVar1) {
            if (param_6 == 0) {
              uVar2 = FUN_80572dbc(param_1,0x10e,auStack_58,uVar2);
              *param_4 = uVar2;
            }
            else {
              FUN_80572de4(param_1,0x10e,auStack_58,uVar2,*param_4);
              if ((*(uint *)(*piVar4 + 0x1135c) & 0x2000000) != 0) {
                FUN_80572de4(param_1,0x10e,auStack_58,uVar3,param_5 != 0);
              }
              iVar1 = FUN_80598b78(param_1,0x10e,0xffffffff,param_2,auStack_58);
              if (iVar1 < 0) {
                uVar2 = *(undefined4 *)(*piVar4 + 0x96c0);
                goto LAB_80533f74;
              }
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x96c0));
            return 0;
          }
          uVar2 = *(undefined4 *)(*piVar4 + 0x96c0);
        }
      }
      else {
        switch(param_3) {
        case 5:
          uVar2 = 0xd45;
          uVar3 = 0xd47;
          break;
        case 6:
          uVar2 = 0xd4a;
          uVar3 = 0xd4c;
          break;
        case 7:
          uVar2 = 0xd4f;
          uVar3 = 0xd51;
          break;
        case 8:
          uVar2 = 0xd53;
          uVar3 = 0xd55;
          break;
        case 9:
          uVar2 = 0xd57;
          uVar3 = 0xd59;
          break;
        case 10:
          uVar2 = 0xd0d;
          break;
        case 0xb:
          uVar2 = 0xd11;
        }
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        FUN_8055a284(*(undefined4 *)(*piVar4 + 0x9644),0xffffffff);
        iVar1 = FUN_80598374(param_1,0x10d,0xffffffff,param_2,auStack_68);
        if (-1 < iVar1) {
          if (param_6 == 0) {
            uVar2 = FUN_80572dbc(param_1,0x10d,auStack_68,uVar2);
            *param_4 = uVar2;
          }
          else {
            FUN_80572de4(param_1,0x10d,auStack_68,uVar2,*param_4);
            if ((*(uint *)(*piVar4 + 0x1135c) & 0x2000000) != 0) {
              FUN_80572de4(param_1,0x10d,auStack_68,uVar3,param_5 != 0);
            }
            iVar1 = FUN_80598b78(param_1,0x10d,0xffffffff,param_2,auStack_68);
            if (iVar1 < 0) {
              uVar2 = *(undefined4 *)(*piVar4 + 0x9644);
              goto LAB_80533f74;
            }
          }
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9644));
          return 0;
        }
        uVar2 = *(undefined4 *)(*piVar4 + 0x9644);
      }
      goto LAB_80533f74;
    }
    if (param_3 < 6) goto LAB_805333b4;
  }
  else {
LAB_805333b4:
    switch((uint)(&switchD_805333c0::switchdataD_806b4d30)[param_3] & 0xfffffffe) {
    case 0x805333c8:
      uVar2 = 0xd08;
      uVar3 = 0xd0a;
      break;
    case 0x805333d4:
      uVar2 = 0xd25;
      uVar3 = 0xd27;
      break;
    case 0x805333e0:
      uVar2 = 0xd36;
      uVar3 = 0xd38;
      break;
    case 0x805333ec:
      uVar2 = 0xd3b;
      uVar3 = 0xd3d;
      break;
    case 0x805333f8:
      uVar2 = 0xd40;
      uVar3 = 0xd42;
      break;
    case 0x80533404:
      uVar2 = 0xd45;
    }
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar4 + 0x95c8),0xffffffff);
  iVar1 = FUN_80598374(param_1,0x10c,0xffffffff,param_2,auStack_78);
  if (iVar1 < 0) {
    uVar2 = *(undefined4 *)(*piVar4 + 0x95c8);
LAB_80533f74:
    FUN_8055a324(uVar2);
    return iVar1;
  }
  if (param_6 == 0) {
    uVar2 = FUN_80572dbc(param_1,0x10c,auStack_78,uVar2);
    *param_4 = uVar2;
  }
  else {
    FUN_80572de4(param_1,0x10c,auStack_78,uVar2,*param_4);
    if ((*(uint *)(*piVar4 + 0x1135c) & 0x2000000) != 0) {
      FUN_80572de4(param_1,0x10c,auStack_78,uVar3,param_5 != 0);
    }
    iVar1 = FUN_80598b78(param_1,0x10c,0xffffffff,param_2,auStack_78);
    if (iVar1 < 0) {
      uVar2 = *(undefined4 *)(*piVar4 + 0x95c8);
      goto LAB_80533f74;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x95c8));
  return 0;
}


/* 0x80533ff8 */

undefined4 FUN_80533ff8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0x1133c),0xffffffff);
  local_28 = 0;
  FUN_805a0204(param_1,0x262,&local_28,0xede,0);
  FUN_805a0204(param_1,0x262,&local_28,0x136e,1);
  local_24 = 0;
  FUN_805a0204(param_1,0x261,&local_24,0x118,0xffffff);
  uVar4 = 0;
  for (uVar3 = *(uint *)(*piVar5 + 0x558);
      (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar5 + 0x55c))); uVar3 = uVar3 + 1) {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x560) >> (uVar3 & 0x1f) & 1) != 0) {
      uVar4 = FUN_805a09a8(param_1,0x262,uVar3,0);
      FUN_8059ef3c(param_1,uVar4,&local_20);
      *(undefined4 *)(*(int *)(uVar3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10) + 4) =
           local_20;
      uVar4 = FUN_805a09a8(param_1,0x262,uVar3,0);
      FUN_8059f32c(param_1,uVar4,local_28);
      do {
        uVar4 = FUN_805a09a8(param_1,0x261,uVar3,0);
        uVar4 = FUN_8059f32c(param_1,uVar4,local_24);
        uVar1 = FUN_80559fb8();
        iVar2 = 1;
        if ((uVar1 & 0xb0000) == 0) {
          uVar4 = FUN_805a09a8(param_1,0x261,uVar3,0);
          uVar4 = FUN_8059ef3c(param_1,uVar4,&local_1c);
          iVar2 = FUN_8059fcc4(param_1,0x261,local_1c,0x859);
        }
      } while (iVar2 != 1);
    }
  }
  return uVar4;
}


/* 0x80534220 */

undefined4 FUN_80534220(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = *(uint *)(*piVar2 + 0x558);
  uVar3 = 0;
  if (-1 < (int)uVar5) {
    do {
      if (*(int *)(*piVar2 + 0x55c) < (int)uVar5) break;
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x560) >> (uVar5 & 0x1f) & 1) != 0) {
        uVar3 = FUN_805a09a8(param_1,0x261,uVar5,0);
        FUN_8059f32c(param_1,uVar3,0);
        uVar4 = *(undefined4 *)
                 (*(int *)(uVar5 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10) + 4);
        uVar3 = FUN_805a09a8(param_1,0x262,uVar5,0);
        uVar3 = FUN_8059f32c(param_1,uVar3,uVar4);
      }
      uVar5 = uVar5 + 1;
    } while (-1 < (int)uVar5);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1133c));
  return uVar3;
}


/* 0x80534374 */

/* WARNING: Removing unreachable block (ram,0x80534478) */

undefined4 FUN_80534374(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined1 auStack_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58 [3];
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  FUN_80537238();
  iVar2 = FUN_80559af0(0x84,s_IPMC_repl_info_80886b40);
  iVar10 = param_1 * 4;
  piVar8 = (int *)(iVar10 + -0x7f6a75c0);
  *piVar8 = iVar2;
  local_34 = 0;
  if (*piVar8 != 0) {
    FUN_805e5050(*piVar8,0,0x84);
    piVar12 = (int *)(&DAT_80ae8600 + iVar10);
    *(int *)*piVar8 =
         (*(int *)(*(int *)(&DAT_80ae85f0 + iVar10) + 0x17c8) -
         *(int *)(*(int *)(*(int *)(*(int *)(*piVar12 + 0x1132c) + 0x1c) + 0xd8) + 0xc)) + 1;
    *(short *)(*piVar8 + 4) =
         ((short)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + iVar10) + 0x5008) -
         (short)*(undefined4 *)
                 (*(int *)(*(int *)(*(int *)(*piVar12 + 0x1132c) + 0x1c) + 0x45c) + 0xc)) + 1;
    iVar2 = ((int)(*(ushort *)(*piVar8 + 4) + 0x1f) >> 5) << 2;
    uVar3 = FUN_80559af0(iVar2,s_IPMC_repl_entries_used_80886b50);
    *(undefined4 *)(*piVar8 + 8) = uVar3;
    if (*(int *)(*piVar8 + 8) != 0) {
      FUN_805e5050(*(undefined4 *)(*piVar8 + 8),0,iVar2);
      uVar11 = 0;
      **(uint **)(*piVar8 + 8) = **(uint **)(*piVar8 + 8) | 1;
      do {
        uVar4 = uVar11;
        if ((int)uVar11 < 0) {
          uVar4 = uVar11 + 0x1f;
        }
        if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar12 + 0x4d8) >> (uVar11 & 0x1f) & 1) != 0) {
          uVar3 = FUN_80559af0(8,s_IPMC_repl_port_info_80886b68);
          iVar2 = uVar11 * 4;
          *(undefined4 *)(iVar2 + *piVar8 + 0x10) = uVar3;
          if (*(int *)(iVar2 + *piVar8 + 0x10) == 0) break;
          FUN_805e5050(*(undefined4 *)(iVar2 + *piVar8 + 0x10),0,8);
          iVar10 = *(int *)(param_1 * 0x1c + -0x7f6a777c) << 2;
          uVar3 = FUN_80559af0(iVar10,s_IPMC_repl_port_vlan_count_80886b7c);
          **(undefined4 **)(iVar2 + *piVar8 + 0x10) = uVar3;
          if (**(int **)(iVar2 + *piVar8 + 0x10) == 0) break;
          FUN_805e5050(**(undefined4 **)(iVar2 + *piVar8 + 0x10),0,iVar10);
        }
        uVar11 = uVar11 + 1;
        if (0x3f < (int)uVar11) {
          iVar2 = param_1 * 4;
          piVar8 = (int *)(iVar2 + -0x7f6a75c0);
          iVar10 = (*(int *)*piVar8 + 0x1fU >> 5) << 2;
          local_3c = FUN_80559af0(iVar10,s_IPMC_repl_interface_vector_80886b98);
          if (local_3c == 0) {
            return 0xfffffffe;
          }
          puVar13 = *(uint **)(*piVar8 + 0xc);
          local_4c = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c)
                                               + 0x1c) + 0x2e4) + 0xc);
          if (local_4c <= *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x3888)) {
            iVar14 = local_4c << 2;
            local_44 = iVar10;
            local_2c = iVar2;
            do {
              uVar11 = 0;
              iVar2 = 0;
              do {
                uVar4 = uVar11;
                if ((int)uVar11 < 0) {
                  uVar4 = uVar11 + 0x1f;
                }
                if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + local_2c) + 0x4d8)
                      >> (uVar11 & 0x1f) & 1) != 0) &&
                   (FUN_80533310(param_1,local_4c,uVar11,local_58,0,0), local_58[0] != 0)) {
                  uVar4 = local_58[0];
                  if ((int)local_58[0] < 0) {
                    uVar4 = local_58[0] + 0x1f;
                  }
                  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(*piVar8 + 8)) &
                      1 << (local_58[0] & 0x1f)) == 0) {
                    FUN_805e5050(local_3c,0,local_44);
                    uVar4 = local_58[0];
                    if (local_58[0] != 0) {
                      do {
                        FUN_80598374(param_1,0x117,0xffffffff,uVar4,auStack_70);
                        FUN_80572574(param_1,0x117,auStack_70,0x9df,&local_60);
                        iVar10 = FUN_80572dbc(param_1,0x117,auStack_70,0xb26);
                        puVar5 = (undefined4 *)(iVar10 * 8 + local_3c);
                        *puVar5 = local_60;
                        puVar5[1] = local_5c;
                        iVar10 = FUN_8055bc8c(local_60);
                        iVar6 = FUN_8055bc8c(local_5c);
                        piVar12 = (int *)(iVar14 + **(int **)(iVar2 + *piVar8 + 0x10));
                        *piVar12 = *piVar12 + iVar10 + iVar6;
                        uVar7 = uVar4;
                        if ((int)uVar4 < 0) {
                          uVar7 = uVar4 + 0x1f;
                        }
                        puVar9 = (uint *)(((int)uVar7 >> 5) * 4 + *(int *)(*piVar8 + 8));
                        *puVar9 = *puVar9 | 1 << (uVar4 & 0x1f);
                        uVar7 = FUN_80572dbc(param_1,0x117,auStack_70,0xb70);
                        bVar1 = uVar4 != uVar7;
                        uVar4 = uVar7;
                      } while (bVar1);
                    }
                    puVar9 = (uint *)FUN_80559af0(0x14,s_IPMC_repl_list_info_80886bb4);
                    if (puVar9 == (uint *)0x0) {
                      return 0xfffffffe;
                    }
                    FUN_805e5050(puVar9,0,0x14);
                    *puVar9 = local_58[0];
                    uVar4 = FUN_8055bf98(0,local_3c,*(undefined4 *)*piVar8);
                    puVar9[1] = uVar4;
                    puVar9[4] = (uint)puVar13;
                    puVar9[2] = *(uint *)(iVar14 + **(int **)(iVar2 + *piVar8 + 0x10));
                    *(uint **)(*piVar8 + 0xc) = puVar9;
                    puVar9[3] = puVar9[3] + 1;
                    puVar13 = puVar9;
                  }
                  else {
                    puVar9 = puVar13;
                    if (puVar13 == (uint *)0x0) {
                      return 0xffffffff;
                    }
                    do {
                      if (*puVar9 == local_58[0]) {
                        puVar9[3] = puVar9[3] + 1;
                        local_34 = 1;
                        *(uint *)(iVar14 + **(int **)(iVar2 + *piVar8 + 0x10)) = puVar9[2];
                        break;
                      }
                      puVar9 = (uint *)puVar9[4];
                    } while (puVar9 != (uint *)0x0);
                    if (puVar9 == (uint *)0x0) {
                      return 0xffffffff;
                    }
                  }
                }
                uVar11 = uVar11 + 1;
                iVar2 = iVar2 + 4;
              } while ((int)uVar11 < 0x40);
              iVar14 = iVar14 + 4;
              local_4c = local_4c + 1;
            } while (local_4c <= *(int *)(*(int *)(&DAT_80ae85f0 + local_2c) + 0x3888));
          }
          if (local_34 != 0) {
            **(uint **)(&DAT_80ae8600 + param_1 * 4) =
                 **(uint **)(&DAT_80ae8600 + param_1 * 4) | 0x40;
          }
          return 0;
        }
      } while( true );
    }
    FUN_80537238(param_1);
  }
  return 0xfffffffe;
}


/* 0x80534a0c */

undefined4 FUN_80534a0c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94),0xffffffff);
  uVar2 = 0;
  if (0 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) {
    do {
      iVar4 = param_1 * 0x1c;
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      puVar3 = (uint *)(((int)uVar1 >> 5) * 4 + *(int *)(iVar4 + -0x7f6a7774));
      uVar1 = 1 << (uVar2 & 0x1f);
      if ((*puVar3 & uVar1) == 0) {
        *puVar3 = *puVar3 | uVar1;
        *(int *)(iVar4 + -0x7f6a7778) = *(int *)(iVar4 + -0x7f6a7778) + 1;
        *param_2 = uVar2;
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94));
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < *(int *)(iVar4 + -0x7f6a777c));
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94));
  return 0xfffffffa;
}


/* 0x80534b54 */

undefined4 FUN_80534b54(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar4 + 0x6d94),0xffffffff);
  param_1 = param_1 * 0x1c;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 + -0x7f6a7774));
  uVar2 = 1 << (param_2 & 0x1f);
  if ((*puVar3 & uVar2) == 0) {
    *puVar3 = *puVar3 | uVar2;
    *(int *)(param_1 + -0x7f6a7778) = *(int *)(param_1 + -0x7f6a7778) + 1;
    FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6d94));
    uVar1 = 0;
  }
  else {
    FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6d94));
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


/* 0x80534c50 */

undefined4 FUN_80534c50(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = param_1 * 0x1c;
  if (*(int *)(iVar4 + -0x7f6a7780) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (-1 < (int)param_2) {
      if ((int)param_2 < *(int *)(iVar4 + -0x7f6a777c)) {
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94),0xffffffff);
        uVar2 = param_2;
        if ((int)param_2 < 0) {
          uVar2 = param_2 + 0x1f;
        }
        puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar4 + -0x7f6a7774));
        uVar2 = 1 << (param_2 & 0x1f);
        if ((*puVar3 & uVar2) != 0) {
          *puVar3 = *puVar3 & ~uVar2;
          *(int *)(iVar4 + -0x7f6a7778) = *(int *)(iVar4 + -0x7f6a7778) + -1;
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94));
        uVar1 = 0;
      }
      else {
        uVar1 = 0xfffffffc;
      }
    }
  }
  return uVar1;
}


/* 0x80534d70 */

int FUN_80534d70(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint local_b0 [3];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [32];
  undefined2 local_68;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [3];
  undefined4 local_2c;

  iVar7 = 0;
  bVar1 = false;
  param_4[0x12] = 0;
  param_4[0x11] = param_4[0x12];
  param_4[0xe] = 0;
  param_4[0xd] = param_4[0xe];
  local_2c = param_2;
  uVar2 = FUN_80572dbc(param_1,0xb9,param_5,0x93f);
  param_4[0x11] = uVar2;
  uVar2 = FUN_80572dbc(param_1,0xb9,param_5,0x906);
  param_4[0xd] = uVar2;
  uVar2 = FUN_80572dbc(param_1,0xb9,param_5,0x14cf);
  param_4[0x16] = uVar2;
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0x1135c) & 0x10) == 0) {
    iVar4 = FUN_80572dbc(param_1,0xb9,param_5,0xafd);
    uVar5 = FUN_80572dbc(param_1,0xb9,param_5,0xddc);
    uVar3 = uVar5 & 1 << (*(uint *)(*piVar6 + 0x121c) & 0x1f);
    if ((uVar5 == 0x3f) && (iVar4 == *(int *)(*piVar6 + 0x1218))) {
      bVar1 = true;
    }
    else if (uVar3 != 0) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar5 = iVar4 << (*(uint *)(*piVar6 + 0x121c) & 0x1f) &
              3 << (*(uint *)(*piVar6 + 0x121c) & 0x1f) |
              uVar5 & (1 << (*(uint *)(*piVar6 + 0x121c) & 0x1f)) - 1U;
    }
  }
  else {
    uVar3 = FUN_80572dbc(param_1,0xb9,param_5,0x1327);
    iVar4 = FUN_80572dbc(param_1,0xb9,param_5,0xafd);
    uVar5 = FUN_80572dbc(param_1,0xb9,param_5,0xdca);
    if (uVar3 != 0) {
      if ((uVar5 == 0x3f) && (iVar4 == *(int *)(*piVar6 + 0x1218))) {
        bVar1 = true;
      }
      else {
        iVar4 = 0;
        uVar5 = FUN_80572dbc(param_1,0xb9,param_5,0x1361);
      }
    }
  }
  if (bVar1) {
    param_4[0x13] = 0;
    param_4[0x18] = 0xffffffff;
    param_4[0x14] = 0xffffffff;
    param_4[0x1a] = param_4[0x1a] | 0x10;
  }
  else if (uVar3 == 0) {
    iVar4 = FUN_804838e8(param_1,2,iVar4,uVar5,&local_40,&local_3c);
    if (iVar4 < 0) {
      return iVar4;
    }
    param_4[0x13] = 0;
    param_4[0x18] = local_40;
    param_4[0x14] = local_3c;
  }
  else {
    param_4[0x13] = 1;
    param_4[0x18] = 0;
    param_4[0x14] = uVar5;
  }
  if (param_4[0x16] == 0) goto LAB_8053523c;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    FUN_805e5050(local_b0,0,0x6c);
    local_b0[0] = 0x800;
    if (param_3 < 0) {
      if ((param_4[0x1a] & 0x80) != 0) {
        local_b0[0] = 0x20800;
      }
    }
    else if (*(int *)(param_3 * 4 + *(int *)(param_1 * 0x1c + -0x7f6a776c)) == 0) {
      param_4[0x1a] = param_4[0x1a] & 0xffffff7f;
    }
    else {
      local_b0[0] = 0x20800;
      param_4[0x1a] = param_4[0x1a] | 0x80;
    }
    if ((param_4[0x1a] & 0x100) != 0) {
      local_b0[0] = local_b0[0] | 0x10;
    }
    iVar7 = FUN_80542c14(param_1,local_2c,local_b0);
  }
  if (iVar7 < 0) {
    return iVar7;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) goto LAB_8053523c;
  if (param_3 < 0) {
    if ((param_4[0x1a] & 0x80) != 0) goto LAB_80535174;
LAB_80535198:
    *param_4 = local_a0;
    param_4[1] = local_a4;
  }
  else {
    if (*(int *)(param_3 * 4 + *(int *)(param_1 * 0x1c + -0x7f6a776c)) == 0) goto LAB_80535198;
LAB_80535174:
    FUN_805e4eb0(param_4 + 2,auStack_88,0x10);
    FUN_805e4eb0(param_4 + 6,auStack_98,0x10);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
    *(undefined2 *)(param_4 + 10) = local_68;
  }
  if ((local_b0[0] & 0xc) != 0) {
    param_4[0x1a] = param_4[0x1a] | 8;
  }
  if ((local_b0[0] & 0x400) == 0) {
    param_4[0xc] = 0xffffffff;
    uVar3 = param_4[0x1a] & 0xfffffdff;
  }
  else {
    param_4[0xc] = local_4c;
    uVar3 = param_4[0x1a] | 0x200;
  }
  param_4[0x1a] = uVar3;
  param_4[0x19] = local_48;
LAB_8053523c:
  uVar3 = 0;
  param_4[0x15] = 0;
  param_4[0x17] = 0;
  param_4[0x10] = 0;
  param_4[0xf] = param_4[0x10];
  do {
    uVar5 = uVar3;
    if ((int)uVar3 < 0) {
      uVar5 = uVar3 + 0x1f;
    }
    iVar7 = (int)uVar5 >> 5;
    if ((((uint)param_4[iVar7 + 0xd] >> (uVar3 & 0x1f) & 1) != 0) &&
       ((*(uint *)(iVar7 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >> (uVar3 & 0x1f) & 1)
        != 0)) {
      local_38[0] = 0;
      uVar2 = FUN_805a09a8(param_1,0x297,uVar3,0);
      iVar4 = FUN_8059ef3c(param_1,uVar2,local_38);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8059fcc4(param_1,0x297,local_38[0],0x1486);
      if (iVar4 != 0) {
        param_4[iVar7 + 0xf] = param_4[iVar7 + 0xf] | 1 << (uVar3 & 0x1f);
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x40);
  return 0;
}


/* 0x80535350 */

void FUN_80535350(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80598374(param_1,0xb9,0xffffffff,param_2,param_3);
  return;
}


/* 0x8053537c */

int FUN_8053537c(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;

  FUN_805e5050(auStack_40,0,0x18);
  if (*(int *)(param_1 * 0x1c + -0x7f6a7768) == 0) {
    FUN_80572de4(param_1,0xb9,auStack_40,0x14cf,*(undefined4 *)(param_3 + 0x58));
  }
  else if (*(int *)(param_3 + 0x58) == 0) {
    local_24 = 0;
    local_28 = 0;
    local_1c = 0;
    local_20 = 0;
    goto LAB_80535424;
  }
  FUN_805e4eb0(&local_28,param_3 + 0x34,8);
  FUN_805e4eb0(&local_20,param_3 + 0x44,8);
LAB_80535424:
  iVar2 = FUN_805726fc(param_1,0xb9,0x93f,&local_20);
  if (iVar2 != 0) {
    return -4;
  }
  FUN_80572de4(param_1,0xb9,auStack_40,0x93f,local_20);
  FUN_80572de4(param_1,0xb9,auStack_40,0x906,local_28);
  if (((*(uint *)(param_3 + 0x68) & 0x10) == 0) && (-1 < *(int *)(param_3 + 0x50))) {
    bVar1 = true;
    if (*(int *)(param_3 + 0x4c) == 0) {
      iVar2 = FUN_804838e8(param_1,1,*(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 0x50)
                           ,&local_18,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((local_18 < 0) || (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < local_18)) {
        return -0xd;
      }
      if ((int)local_14 < 0) {
        return -0x12;
      }
      if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1220) < (int)local_14) {
        return -0x12;
      }
      bVar1 = false;
      uVar5 = local_14;
    }
    else {
      local_18 = 0;
      uVar5 = *(uint *)(param_3 + 0x50);
    }
  }
  else {
    bVar1 = false;
    local_18 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218);
    uVar5 = 0x3f;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0x1135c) & 0x10) == 0) {
    if (bVar1) {
      local_18 = (int)(uVar5 & 3 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) >>
                 (*(uint *)(*piVar3 + 0x121c) & 0x1f);
      uVar5 = uVar5 & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U |
              1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f);
    }
    FUN_80572de4(param_1,0xb9,auStack_40,0xafd,local_18);
    uVar4 = 0xddc;
  }
  else if (bVar1) {
    FUN_80572de4(param_1,0xb9,auStack_40,0x1327,1);
    uVar4 = 0x1361;
  }
  else {
    FUN_80572de4(param_1,0xb9,auStack_40,0xafd,local_18);
    uVar4 = 0xdca;
  }
  FUN_80572de4(param_1,0xb9,auStack_40,uVar4,uVar5);
  iVar2 = FUN_80598b78(param_1,0xb9,0xffffffff,param_2,auStack_40);
  return iVar2;
}


/* 0x805356a4 */

int FUN_805356a4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_30 [16];

  bVar1 = param_2 != 0;
  iVar2 = FUN_8055ddc8(param_1,s_ipmc_do_vlan_80886bc8,1);
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar6 = *(uint *)(*piVar5 + 0x4d0);
  if (-1 < (int)uVar6) {
    do {
      if (*(int *)(*piVar5 + 0x4d4) < (int)uVar6) {
        return 0;
      }
      uVar3 = uVar6;
      if ((int)uVar6 < 0) {
        uVar3 = uVar6 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar6 & 0x1f) & 1) != 0) {
        iVar4 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar6,auStack_30);
        if (iVar4 < 0) {
          return iVar4;
        }
        FUN_80572de4(param_1,0x1c8,auStack_30,0x14bf,bVar1);
        FUN_80572de4(param_1,0x1c8,auStack_30,0x14c6,bVar1);
        FUN_80572de4(param_1,0x1c8,auStack_30,0x886,bVar1 && iVar2 != 0);
        iVar4 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar6,auStack_30);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (-1 < (int)uVar6);
  }
  return 0;
}


/* 0x80535828 */

int FUN_80535828(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 * 0x1c;
  FUN_80536960();
  iVar1 = FUN_80535a58(param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_805356a4(param_1,1);
    if (-1 < iVar1) {
      iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3888) -
              *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c) + 0x2e4) + 0xc);
      iVar3 = iVar1 + 0x20;
      *(int *)(iVar4 + -0x7f6a777c) = iVar1 + 1;
      if (iVar3 < 0) {
        iVar3 = iVar1 + 0x3f;
      }
      uVar2 = FUN_80559af0((iVar3 >> 5) << 2,s_IPMC_alloc_80886bd8);
      *(undefined4 *)(iVar4 + -0x7f6a7774) = uVar2;
      iVar1 = -2;
      if (*(int *)(iVar4 + -0x7f6a7774) != 0) {
        uVar2 = FUN_80559af0(*(int *)(iVar4 + -0x7f6a777c) << 2,s_IPMC_l3_80886be4);
        *(undefined4 *)(iVar4 + -0x7f6a7770) = uVar2;
        if (*(int *)(iVar4 + -0x7f6a7770) == 0) {
          FUN_80559be4(*(undefined4 *)(iVar4 + -0x7f6a7774));
          iVar1 = -2;
          *(undefined4 *)(iVar4 + -0x7f6a7774) = 0;
        }
        else {
          uVar2 = FUN_80559af0(*(int *)(iVar4 + -0x7f6a777c) << 2,s_IPMC_v6_80886bec);
          *(undefined4 *)(iVar4 + -0x7f6a776c) = uVar2;
          if (*(int *)(iVar4 + -0x7f6a776c) == 0) {
            FUN_80559be4(*(undefined4 *)(iVar4 + -0x7f6a7774));
            *(undefined4 *)(iVar4 + -0x7f6a7774) = 0;
            FUN_80559be4(*(undefined4 *)(iVar4 + -0x7f6a7770));
            iVar1 = -2;
            *(undefined4 *)(iVar4 + -0x7f6a7770) = 0;
          }
          else {
            iVar1 = *(int *)(iVar4 + -0x7f6a777c) + 0x1f;
            if (iVar1 < 0) {
              iVar1 = *(int *)(iVar4 + -0x7f6a777c) + 0x3e;
            }
            FUN_805e5050(*(undefined4 *)(iVar4 + -0x7f6a7774),0,(iVar1 >> 5) << 2);
            *(undefined4 *)(iVar4 + -0x7f6a7778) = 0;
            iVar1 = 0;
            if (0 < *(int *)(iVar4 + -0x7f6a777c)) {
              do {
                *(undefined4 *)(iVar1 * 4 + *(int *)(iVar4 + -0x7f6a7770)) = 0xffffffff;
                *(undefined4 *)(iVar1 * 4 + *(int *)(iVar4 + -0x7f6a776c)) = 0;
                iVar1 = iVar1 + 1;
              } while (iVar1 < *(int *)(iVar4 + -0x7f6a777c));
            }
            *(undefined4 *)(iVar4 + -0x7f6a7780) = 1;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80535a58 */

int FUN_80535a58(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 * 0x1c;
  iVar2 = 0;
  if ((*(int *)(iVar1 + -0x7f6a7780) != 0) && (iVar2 = FUN_805356a4(param_1,0), -1 < iVar2)) {
    if (*(int *)(iVar1 + -0x7f6a7774) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f6a7774));
      *(undefined4 *)(iVar1 + -0x7f6a7774) = 0;
    }
    if (*(int *)(iVar1 + -0x7f6a7770) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f6a7770));
      *(undefined4 *)(iVar1 + -0x7f6a7770) = 0;
    }
    if (*(int *)(iVar1 + -0x7f6a776c) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f6a776c));
      *(undefined4 *)(iVar1 + -0x7f6a776c) = 0;
    }
    *(int *)(iVar1 + -0x7f6a7780) = 0;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80535b08 */

int FUN_80535b08(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];

  iVar3 = param_1 * 0x1c;
  if (*(int *)(iVar3 + -0x7f6a7780) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if ((-1 < (int)param_2) && (iVar1 = -4, (int)param_2 < *(int *)(iVar3 + -0x7f6a777c))) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f6a7774)) & 1 << (param_2 & 0x1f))
          == 0) {
        iVar1 = -7;
      }
      else {
        iVar1 = FUN_80598374(param_1,0xb9,0xffffffff,param_2,auStack_30);
        if (-1 < iVar1) {
          iVar1 = FUN_80534d70(param_1,*(undefined4 *)(param_2 * 4 + *(int *)(iVar3 + -0x7f6a7770)),
                               param_2,param_3,auStack_30);
          *(uint *)(param_3 + 100) = param_2;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80535c34 */

int FUN_80535c34(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_a0 [24];
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined2 local_40;
  undefined4 local_20;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = param_1 * 4;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar1) + 0xc) & 0x1ff200) != 0) {
      FUN_805e5050(&local_88,0,0x6c);
      local_40 = *(undefined2 *)(param_3 + 10);
      local_88 = 0x800;
      local_84 = param_3[0xb];
      if ((param_3[0x1a] & 0x80) == 0) {
        local_78 = *param_3;
        local_7c = param_3[1];
        pcVar2 = *(code **)(*(int *)(iVar1 + -0x7f517cc0) + 0x14c);
      }
      else {
        FUN_805e4eb0(auStack_60,param_3 + 2,0x10);
        FUN_805e4eb0(auStack_70,param_3 + 6,0x10);
        local_88 = local_88 | 0x20000;
        pcVar2 = *(code **)(*(int *)(iVar1 + -0x7f517cc0) + 0x170);
      }
      iVar1 = (*pcVar2)(param_1,&local_88);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      uVar3 = param_3[0x19];
    }
    else {
      uVar3 = local_20;
    }
    iVar1 = FUN_80535350(param_1,uVar3,auStack_a0);
    if (-1 < iVar1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
        local_80 = param_3[0x19];
      }
      iVar1 = FUN_80534d70(param_1,local_80,0xffffffff,param_3,auStack_a0);
      if (-1 < iVar1) {
        if (param_2 != (undefined4 *)0x0) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
            local_20 = param_3[0x19];
          }
          *param_2 = local_20;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80535e7c */

int FUN_80535e7c(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [32];
  undefined2 local_38;
  undefined4 local_1c;
  undefined4 local_18;

  FUN_805e5050(&local_80,0,0x6c);
  local_38 = *(undefined2 *)(param_2 + 10);
  local_80 = 0x800;
  local_7c = param_2[0xb];
  if ((param_2[0x1a] & 0x200) != 0) {
    local_80 = 0xc00;
    local_1c = param_2[0xc];
  }
  if ((param_2[0x1a] & 0x80) == 0) {
    if ((param_2[1] & 0xf0000000) != 0xe0000000) {
      return -4;
    }
    local_70 = *param_2;
    local_74 = param_2[1];
  }
  else {
    if (*(char *)(param_2 + 6) != -1) {
      return -4;
    }
    FUN_805e4eb0(auStack_58,param_2 + 2,0x10);
    FUN_805e4eb0(auStack_68,param_2 + 6,0x10);
    local_80 = local_80 | 0x20000;
  }
  local_18 = param_2[0x19];
  iVar4 = param_1 * 4;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x1134c) & 0x20) != 0) {
    local_38 = *(undefined2 *)(param_2 + 10);
  }
  uVar1 = local_80 | 0x10c;
  local_80 = local_80 | 0xc;
  if ((param_2[0x1a] & 0x40) != 0) {
    local_80 = uVar1;
  }
  if ((param_2[0x1a] & 0x80) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x150))(param_1,&local_80);
    if (iVar2 < 0) {
      return iVar2;
    }
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x14c);
  }
  else {
    iVar2 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x174))(param_1,&local_80);
    if (iVar2 < 0) {
      return iVar2;
    }
    pcVar3 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x170);
  }
  iVar4 = (*pcVar3)(param_1,&local_80);
  if (-1 < iVar4) {
    *(uint *)(param_2[0x19] * 4 + *(int *)(param_1 * 0x1c + -0x7f6a776c)) =
         (uint)param_2[0x1a] >> 7 & 1;
    *(undefined4 *)(param_2[0x19] * 4 + *(int *)(param_1 * 0x1c + -0x7f6a7770)) = local_78;
  }
  return iVar4;
}


/* 0x805360bc */

undefined4 FUN_805360bc(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [32];
  undefined2 local_38;

  FUN_805e5050(&local_80,0,0x6c);
  local_38 = *(undefined2 *)(param_2 + 10);
  local_80 = 0x800;
  local_7c = param_2[0xb];
  if ((param_2[0x1a] & 0x80) == 0) {
    if ((param_2[1] & 0xf0000000) != 0xe0000000) {
      return 0xfffffffc;
    }
    local_70 = *param_2;
    local_74 = param_2[1];
  }
  else {
    if (*(char *)(param_2 + 6) != -1) {
      return 0xfffffffc;
    }
    FUN_805e4eb0(auStack_58,param_2 + 2,0x10);
    FUN_805e4eb0(auStack_68,param_2 + 6,0x10);
    local_80 = local_80 | 0x20000;
  }
  iVar3 = param_1 * 4;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1134c) & 0x20) != 0) {
    local_38 = *(undefined2 *)(param_2 + 10);
  }
  if ((param_2[0x1a] & 0x80) == 0) {
    pcVar1 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x154);
  }
  else {
    pcVar1 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x178);
  }
  uVar2 = (*pcVar1)(param_1,&local_80);
  return uVar2;
}


/* 0x80536210 */

int FUN_80536210(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_110 [100];
  int local_ac;
  undefined1 auStack_a0 [104];
  undefined4 local_38;
  undefined1 auStack_30 [24];

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    return -0x11;
  }
  FUN_805e4eb0(auStack_110,param_2,0x6c);
  iVar2 = FUN_804a8f4c(param_1,auStack_110);
  if (iVar2 < 0) {
    if (iVar2 != -7) {
      return iVar2;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if ((*(uint *)(param_2 + 0x68) & 0x40) == 0) {
      return -8;
    }
    *(int *)(param_2 + 100) = local_ac;
  }
  if ((*(uint *)(param_2 + 0x68) & 2) == 0) {
    if (!bVar1) goto LAB_8053634c;
    iVar2 = FUN_80534a0c(param_1,param_2 + 100);
  }
  else {
    if (!bVar1) {
      if (local_ac != *(int *)(param_2 + 100)) {
        return -4;
      }
      goto LAB_8053634c;
    }
    local_38 = *(undefined4 *)(param_2 + 0x68);
    iVar2 = FUN_80535b08(param_1,*(undefined4 *)(param_2 + 100),auStack_a0);
    if (iVar2 != -7) {
      if (iVar2 < 0) {
        return iVar2;
      }
      return -8;
    }
    iVar2 = FUN_80534b54(param_1,*(undefined4 *)(param_2 + 100));
  }
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_8053634c:
  *(uint *)(param_2 + 0x58) = (*(uint *)(param_2 + 0x68) >> 5 ^ 1) & 1;
  iVar2 = FUN_8053537c(param_1,*(undefined4 *)(param_2 + 100),param_2);
  if (iVar2 < 0) {
    if ((!bVar1) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
      FUN_805360bc(param_1,param_2);
    }
  }
  else {
    if (!bVar1) {
      return 0;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      iVar2 = FUN_80535e7c(param_1,param_2);
    }
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_805e5050(auStack_30,0,0x18);
    iVar3 = FUN_80598b78(param_1,0xb9,0xffffffff,*(undefined4 *)(param_2 + 100),auStack_30);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  FUN_80534c50(param_1,*(undefined4 *)(param_2 + 100));
  return iVar2;
}


/* 0x8053646c */

int FUN_8053646c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  code *pcVar2;
  uint local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  undefined2 local_40;
  undefined4 local_24;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (-1 < param_2) {
      iVar1 = param_1 * 4;
      if (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar1) + 0xc) & 0x1ff200) != 0) {
          FUN_805e5050(&local_88,0,0x6c);
          local_40 = *(undefined2 *)(param_3 + 10);
          local_88 = 0x800;
          local_84 = param_3[0xb];
          if ((param_3[0x1a] & 0x80) == 0) {
            local_78 = *param_3;
            local_7c = param_3[1];
            pcVar2 = *(code **)(*(int *)(iVar1 + -0x7f517cc0) + 0x14c);
          }
          else {
            FUN_805e4eb0(auStack_60,param_3 + 2,0x10);
            FUN_805e4eb0(auStack_70,param_3 + 6,0x10);
            local_88 = local_88 | 0x20000;
            pcVar2 = *(code **)(*(int *)(iVar1 + -0x7f517cc0) + 0x170);
          }
          iVar1 = (*pcVar2)(param_1,&local_88);
          if (iVar1 < 0) {
            return iVar1;
          }
          if ((param_3[0x1a] & 0x200) == 0) {
            local_24 = 0;
            local_88 = local_88 & 0xfffffbff;
          }
          else {
            local_88 = local_88 | 0x400;
            local_24 = param_3[0xc];
          }
          iVar1 = FUN_805422d0(param_1,&local_88);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        iVar1 = FUN_8053537c(param_1,param_2,param_3);
      }
      else {
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x80536634 */

int FUN_80536634(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_b0 [24];
  uint local_98;
  undefined4 local_94;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  undefined2 local_50;
  int local_30;
  uint local_28;
  uint local_24;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar3 = param_1 * 4;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0xc) & 0x1ff200) != 0) {
      FUN_805e5050(&local_98,0,0x6c);
      local_50 = *(undefined2 *)(param_2 + 10);
      local_98 = 0x800;
      local_94 = param_2[0xb];
      if ((param_2[0x1a] & 0x80) == 0) {
        local_88 = *param_2;
        local_8c = param_2[1];
        pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x14c);
      }
      else {
        FUN_805e4eb0(auStack_70,param_2 + 2,0x10);
        FUN_805e4eb0(auStack_80,param_2 + 6,0x10);
        local_98 = local_98 | 0x20000;
        pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x170);
      }
      iVar3 = (*pcVar2)(param_1,&local_98);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      iVar3 = param_2[0x19];
    }
    else {
      iVar3 = local_30;
    }
    iVar1 = FUN_80535350(param_1,iVar3,auStack_b0);
    iVar5 = param_1 * 4;
    if (-1 < iVar1) {
      piVar4 = (int *)(&DAT_80ae8600 + iVar5);
      local_24 = 0;
      uVar6 = *(uint *)(*piVar4 + 0x11344) & 0x400;
      local_28 = 0;
      if (uVar6 != 0) {
        local_28 = FUN_80572dbc(param_1,0xb9,auStack_b0,0x93f);
        local_28 = local_28 & *(uint *)(*piVar4 + 0x4d8);
        local_24 = local_24 & *(uint *)(*piVar4 + 0x4dc);
      }
      FUN_805e5050(auStack_b0,0,0x18);
      iVar1 = FUN_80598b78(param_1,0xb9,0xffffffff,iVar3,auStack_b0);
      if ((-1 < iVar1) && (iVar1 = 0, (param_2[0x1a] & 1) == 0)) {
        FUN_80534c50(param_1,iVar3);
        if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
          local_98 = 0x800;
          if ((param_2[0x1a] & 0x80) == 0) {
            pcVar2 = *(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x154);
          }
          else {
            local_98 = 0x20800;
            pcVar2 = *(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x178);
          }
          iVar1 = (*pcVar2)(param_1,&local_98);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        *(undefined4 *)(iVar3 * 4 + *(int *)(param_1 * 0x1c + -0x7f6a7770)) = 0xffffffff;
        if ((uVar6 == 0) || (iVar1 = FUN_8046ee7c(param_1,iVar3,local_28,local_24), -1 < iVar1)) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80536960 */

int FUN_80536960(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar4 = param_1 * 0x1c;
  if (*(int *)(iVar4 + -0x7f6a7780) == 0) {
    iVar3 = -0x11;
  }
  else {
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar7 + 0x6d94),0xffffffff);
    iVar3 = *(int *)(iVar4 + -0x7f6a777c) + 0x1f;
    if (iVar3 < 0) {
      iVar3 = *(int *)(iVar4 + -0x7f6a777c) + 0x3e;
    }
    FUN_805e5050(*(undefined4 *)(iVar4 + -0x7f6a7774),0,(iVar3 >> 5) << 2);
    *(undefined4 *)(iVar4 + -0x7f6a7778) = 0;
    iVar1 = FUN_8059954c(param_1,0xb9,0xffffffff,1);
    FUN_8055a324(*(undefined4 *)(*piVar7 + 0x6d94));
    iVar3 = iVar1;
    if (-1 < iVar1) {
      iVar6 = 0;
      if (0 < *(int *)(iVar4 + -0x7f6a777c)) {
        iVar5 = 0;
        do {
          iVar2 = *(int *)(iVar5 + *(int *)(iVar4 + -0x7f6a7770));
          if (iVar2 != -1) {
            if (((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) &&
               (iVar2 = FUN_80542d10(param_1,iVar2,
                                     -(uint)(*(int *)(iVar5 + *(int *)(iVar4 + -0x7f6a776c)) != 0) &
                                     0x20800 | 0x800), iVar2 < 0)) {
              return iVar2;
            }
            *(undefined4 *)(iVar5 + *(int *)(iVar4 + -0x7f6a7770)) = 0xffffffff;
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar6 < *(int *)(iVar4 + -0x7f6a777c));
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x400) != 0) &&
         (iVar3 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x210))(param_1), -1 < iVar3))
      {
        iVar3 = iVar1;
      }
    }
  }
  return iVar3;
}


/* 0x80536b90 */

undefined4 FUN_80536b90(void)

{
  int in_v0;
  undefined4 uVar1;

  if (in_v0 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805356a4();
  }
  return uVar1;
}


/* 0x80536c28 */

uint FUN_80536c28(int param_1,uint param_2,undefined4 param_3,int param_4,undefined2 param_5,
                 int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];

  FUN_805e5050(auStack_30,0,6);
  if ((param_2 < 0x40) &&
     ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0xc400c1f) != 0)) {
    local_28[0] = 0;
    FUN_805a0204(param_1,0x297,local_28,0x1486,param_4 != 0);
    FUN_805a0204(param_1,0x297,local_28,0x14ed,param_5);
    FUN_805a0204(param_1,0x297,local_28,0x406,param_6 != 0);
    iVar2 = FUN_80559250(param_3,auStack_30,6);
    FUN_805a0204(param_1,0x297,local_28,0x403,iVar2 == 0);
    uVar3 = FUN_805a09a8(param_1,0x297,param_2,0);
    uVar1 = FUN_8059f32c(param_1,uVar3,local_28[0]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


/* 0x80536d90 */

int FUN_80536d90(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4,undefined2 *param_5
                ,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 local_20 [2];

  if ((param_2 < 0x40) &&
     ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0xc400c1f) != 0)) {
    uVar2 = FUN_805a09a8(param_1,0x297,param_2,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (-1 < iVar1) {
      uVar2 = FUN_8059fcc4(param_1,0x297,local_20[0],0x1486);
      *param_4 = uVar2;
      uVar3 = FUN_8059fcc4(param_1,0x297,local_20[0],0x14ed);
      *param_5 = uVar3;
      uVar2 = FUN_8059fcc4(param_1,0x297,local_20[0],0x406);
      iVar1 = 0;
      *param_6 = uVar2;
    }
  }
  else {
    iVar1 = -0xd;
  }
  return iVar1;
}


/* 0x80536e90 */

/* WARNING: Removing unreachable block (ram,0x80536f88) */

uint FUN_80536e90(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  FUN_80537238();
  iVar1 = FUN_80559af0(0x84,s_IPMC_repl_info_80886bf4);
  iVar6 = param_1 * 4;
  piVar5 = (int *)(iVar6 + -0x7f6a75c0);
  *piVar5 = iVar1;
  uVar2 = 0xfffffffe;
  if (*piVar5 != 0) {
    FUN_805e5050(*piVar5,0,0x84);
    piVar7 = (int *)(&DAT_80ae8600 + iVar6);
    *(int *)*piVar5 =
         (*(int *)(*(int *)(&DAT_80ae85f0 + iVar6) + 0x17c8) -
         *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0xd8) + 0xc)) + 1;
    *(short *)(*piVar5 + 4) =
         ((short)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + iVar6) + 0x5008) -
         (short)*(undefined4 *)
                 (*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x45c) + 0xc)) + 1;
    iVar1 = ((int)(*(ushort *)(*piVar5 + 4) + 0x1f) >> 5) << 2;
    uVar3 = FUN_80559af0(iVar1,s_IPMC_repl_entries_used_80886c04);
    *(undefined4 *)(*piVar5 + 8) = uVar3;
    if (*(int *)(*piVar5 + 8) == 0) {
LAB_80536fc0:
      FUN_80537238(param_1);
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_805e5050(*(undefined4 *)(*piVar5 + 8),0,iVar1);
      uVar2 = 0;
      **(uint **)(*piVar5 + 8) = **(uint **)(*piVar5 + 8) | 1;
      do {
        uVar4 = uVar2;
        if ((int)uVar2 < 0) {
          uVar4 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar7 + 0x4d8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar3 = FUN_80559af0(8,s_IPMC_repl_port_info_80886c1c);
          iVar1 = uVar2 * 4;
          *(undefined4 *)(iVar1 + *piVar5 + 0x10) = uVar3;
          if (*(int *)(iVar1 + *piVar5 + 0x10) == 0) goto LAB_80536fc0;
          FUN_805e5050(*(undefined4 *)(iVar1 + *piVar5 + 0x10),0,8);
          iVar6 = *(int *)(param_1 * 0x1c + -0x7f6a777c) << 2;
          uVar3 = FUN_80559af0(iVar6,s_IPMC_repl_port_vlan_count_80886c30);
          **(undefined4 **)(iVar1 + *piVar5 + 0x10) = uVar3;
          if (**(int **)(iVar1 + *piVar5 + 0x10) == 0) goto LAB_80536fc0;
          FUN_805e5050(**(undefined4 **)(iVar1 + *piVar5 + 0x10),0,iVar6);
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < 0x40);
      uVar2 = FUN_8059954c(param_1,0x10c,0xffffffff,0);
      if (((((-1 < (int)uVar2) &&
            (uVar2 = FUN_8059954c(param_1,0x10d,0xffffffff,0), -1 < (int)uVar2)) &&
           (uVar2 = FUN_8059954c(param_1,0x10e,0xffffffff,0), -1 < (int)uVar2)) &&
          (uVar2 = FUN_8059954c(param_1,0x10f,0xffffffff,0), -1 < (int)uVar2)) &&
         (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0 ||
          (((uVar2 = FUN_8059954c(param_1,0x110,0xffffffff,0), -1 < (int)uVar2 &&
            (uVar2 = FUN_8059954c(param_1,0x111,0xffffffff,0), -1 < (int)uVar2)) &&
           ((uVar2 = FUN_8059954c(param_1,0x112,0xffffffff,0), -1 < (int)uVar2 &&
            (uVar2 = FUN_8059954c(param_1,0x113,0xffffffff,0), -1 < (int)uVar2)))))))) {
        uVar2 = FUN_8059954c(param_1,0x117,0xffffffff,0);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x80537238 */

undefined4 FUN_80537238(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a75c0);
  uVar6 = 0;
  if (*piVar2 != 0) {
    do {
      uVar1 = uVar6;
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8) >>
            (uVar6 & 0x1f) & 1) != 0) && (iVar3 = uVar6 * 4, *(int *)(iVar3 + *piVar2 + 0x10) != 0))
      {
        if (**(int **)(iVar3 + *piVar2 + 0x10) != 0) {
          FUN_80559be4(**(undefined4 **)(iVar3 + *piVar2 + 0x10));
        }
        FUN_80559be4(*(undefined4 *)(iVar3 + *piVar2 + 0x10));
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x40);
    piVar2 = (int *)(param_1 * 4 + -0x7f6a75c0);
    if (*(int *)(*piVar2 + 8) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar2 + 8));
    }
    if (*(int *)(*piVar2 + 0xc) != 0) {
      iVar3 = *(int *)(*piVar2 + 0xc);
      while (iVar3 != 0) {
        iVar4 = *(int *)(iVar3 + 0x10);
        FUN_80559be4(iVar3);
        iVar3 = iVar4;
      }
    }
    puVar5 = (undefined4 *)(param_1 * 4 + -0x7f6a75c0);
    FUN_80559be4(*puVar5);
    *puVar5 = 0;
  }
  return 0;
}


/* 0x805373d0 */

int FUN_805373d0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  int local_38 [3];
  int *local_2c;

  if ((-1 < param_2) && (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c))) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(param_3 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0) {
      FUN_805e5050(param_4,0,0x200);
      FUN_8055a284(*(undefined4 *)(*piVar5 + 0x9b1c),0xffffffff);
      if (*(int *)(param_2 * 4 +
                  **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10)) == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x9b1c));
        return 0;
      }
      if (((*(uint *)(*piVar5 + 0x11358) & 0x80) == 0) ||
         (iVar1 = FUN_80533ff8(param_1), -1 < iVar1)) {
        iVar1 = FUN_80533310(param_1,param_2,param_3,local_38,0,0);
        if ((-1 < iVar1) && (uVar7 = 0, local_38[0] != -1)) {
          local_2c = (int *)(param_1 * 4 + -0x7f6a75c0);
          while (iVar1 = FUN_80598374(param_1,0x117,0xffffffff,local_38[0],auStack_48), -1 < iVar1)
          {
            iVar3 = FUN_80572dbc(param_1,0x117,auStack_48,0xb26);
            FUN_80572574(param_1,0x117,auStack_48,0x9df,&local_50);
            iVar2 = local_38[0];
            puVar6 = (undefined4 *)(iVar3 * 8 + param_4);
            *puVar6 = local_50;
            puVar6[1] = local_4c;
            local_38[0] = FUN_80572dbc(param_1,0x117,auStack_48,0xb70);
            iVar3 = FUN_8055bc8c(local_50);
            iVar4 = FUN_8055bc8c(local_4c);
            uVar7 = uVar7 + iVar3 + iVar4;
            if ((*(uint *)(param_2 * 4 + **(int **)(param_3 * 4 + *local_2c + 0x10)) <= uVar7) ||
               (local_38[0] == iVar2)) break;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
          iVar2 = FUN_80534220(param_1);
          if (-1 < iVar1) {
            iVar1 = iVar2;
          }
        }
        iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      }
      else {
        iVar2 = *piVar5;
      }
      FUN_8055a324(*(undefined4 *)(iVar2 + 0x9b1c));
      return iVar1;
    }
  }
  return -4;
}


/* 0x805376ec */

/* WARNING: Removing unreachable block (ram,0x80537714) */

int FUN_805376ec(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  piVar3 = (int *)(param_1 * 4 + -0x7f6a75c0);
  do {
    if ((int)(*(ushort *)(*piVar3 + 4) + 0x1f) >> 5 <= iVar5) {
      return -1;
    }
    uVar4 = ~*(uint *)(iVar5 * 4 + *(int *)(*piVar3 + 8));
    uVar2 = 0;
    if (uVar4 != 0) {
      uVar1 = 1;
      do {
        if ((uVar4 & uVar1) != 0) {
          return iVar5 * 0x20 + uVar2;
        }
        uVar2 = uVar2 + 1;
        uVar1 = 1 << (uVar2 & 0x1f);
      } while ((int)uVar2 < 0x20);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


/* 0x80537784 */

int FUN_80537784(int param_1,int param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_90 [2];
  undefined1 auStack_88 [16];
  uint auStack_78 [2];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  uint local_60;
  undefined2 local_56;
  int local_40;
  uint local_3c [2];
  uint local_34;
  int *local_2c;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    return -0x11;
  }
  if (param_2 < 0) {
    return -4;
  }
  if ((*(int *)(param_1 * 0x1c + -0x7f6a777c) <= param_2) ||
     (piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4),
     (*(uint *)(param_3 * 4 + *piVar6 + 0x678) & 0xc400c1f) == 0)) {
    return -4;
  }
  iVar1 = FUN_80487f68(param_1,param_4,auStack_78,auStack_70);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar3 = param_3;
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  if ((auStack_78[(int)uVar3 >> 5] >> (param_3 & 0x1f) & 1) == 0) {
    return -4;
  }
  FUN_804893f4(auStack_68);
  local_56 = param_4;
  iVar1 = FUN_80473028(param_1,auStack_68);
  if (iVar1 < 0) {
    return -4;
  }
  if ((*(uint *)(*piVar6 + 0x1135c) & 0x2000000) != 0) {
    iVar5 = **(int **)(param_1 * 4 + -0x7f6a75c0);
    iVar1 = FUN_80559af0(iVar5 << 2,s_IPMC_repl_interface_array_80886c4c);
    if (iVar1 == 0) {
      return -2;
    }
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x9b1c),0xffffffff);
    iVar2 = FUN_8053a164(param_1,param_2,param_3,iVar5,iVar1,&local_40);
    if (-1 < iVar2) {
      if (local_40 < iVar5) {
        iVar5 = local_40 + 1;
        *(uint *)(local_40 * 4 + iVar1) = local_60;
        local_40 = iVar5;
        iVar2 = FUN_80539aac(param_1,param_2,param_3,iVar5,iVar1);
      }
      else {
        iVar2 = -8;
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9b1c));
    FUN_80559be4(iVar1);
    return iVar2;
  }
  FUN_8055a284(*(undefined4 *)(*piVar6 + 0x9b1c),0xffffffff);
  if (((*(uint *)(*piVar6 + 0x11358) & 0x80) != 0) && (iVar1 = FUN_80533ff8(param_1), iVar1 < 0)) {
    iVar5 = *piVar6;
    goto LAB_80537db8;
  }
  iVar1 = FUN_80533310(param_1,param_2,param_3,local_3c,0,0);
  uVar3 = 0xffffffff;
  if (-1 < iVar1) {
    piVar6 = (int *)(param_1 * 4 + -0x7f6a75c0);
    uVar8 = 0;
    uVar7 = 0xffffffff;
    uVar9 = (int)local_60 >> 6 & 0x3f;
    local_34 = local_60 & 0x3f;
    if ((*(int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar6 + 0x10)) != 0) &&
       (local_3c[0] != 0xffffffff)) {
      local_2c = piVar6;
      do {
        iVar1 = FUN_80598374(param_1,0x117,0xffffffff,local_3c[0],auStack_88);
        if (iVar1 < 0) goto LAB_80537d60;
        uVar7 = FUN_80572dbc(param_1,0x117,auStack_88,0xb26);
        uVar3 = local_3c[0];
        if (uVar7 == uVar9) goto LAB_80537c84;
        local_3c[0] = FUN_80572dbc(param_1,0x117,auStack_88,0xb70);
        FUN_80572574(param_1,0x117,auStack_88,0x9df,local_90);
        iVar1 = FUN_8055bc8c(local_90[0]);
        iVar5 = FUN_8055bc8c(local_90[1]);
        uVar8 = uVar8 + iVar1 + iVar5;
      } while ((uVar8 < *(uint *)(param_2 * 4 + **(int **)(param_3 * 4 + *local_2c + 0x10))) &&
              (local_3c[0] != uVar3));
    }
    if (uVar7 == uVar9) {
LAB_80537c84:
      FUN_80572574(param_1,0x117,auStack_88,0x9df,local_90);
      uVar3 = local_34;
      if ((int)local_34 < 0) {
        uVar3 = local_34 + 0x1f;
      }
      puVar4 = local_90 + ((int)uVar3 >> 5);
      uVar3 = 1 << (local_34 & 0x1f);
      if ((*puVar4 & uVar3) == 0) {
        *puVar4 = *puVar4 | uVar3;
        FUN_80572cb8(param_1,0x117,auStack_88,0x9df,local_90);
        iVar1 = FUN_80598b78(param_1,0x117,0xffffffff,local_3c[0],auStack_88);
        if (-1 < iVar1) {
          piVar6 = (int *)(param_2 * 4 +
                          **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10));
          *piVar6 = *piVar6 + 1;
        }
      }
      else {
        iVar1 = -8;
      }
    }
    else {
      local_3c[0] = FUN_805376ec(param_1);
      if ((int)local_3c[0] < 0) {
        iVar1 = -0xe;
      }
      else {
        if ((int)uVar3 < 0) {
          iVar1 = FUN_80533310(param_1,param_2,param_3,local_3c,0,1);
        }
        else {
          FUN_80572de4(param_1,0x117,auStack_88,0xb70,local_3c[0]);
          iVar1 = FUN_80598b78(param_1,0x117,0xffffffff,uVar3,auStack_88);
        }
        if (-1 < iVar1) {
          FUN_805e5050(auStack_88,0,0xc);
          FUN_80572de4(param_1,0x117,auStack_88,0xb26,uVar9);
          FUN_80572de4(param_1,0x117,auStack_88,0xb70,local_3c[0]);
          uVar3 = local_3c[0];
          if ((int)local_3c[0] < 0) {
            uVar3 = local_3c[0] + 0x1f;
          }
          puVar4 = (uint *)(((int)uVar3 >> 5) * 4 +
                           *(int *)(*(int *)(param_1 * 4 + -0x7f6a75c0) + 8));
          *puVar4 = *puVar4 | 1 << (local_3c[0] & 0x1f);
          goto LAB_80537c84;
        }
      }
    }
  }
LAB_80537d60:
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
    iVar5 = FUN_80534220(param_1);
    if (-1 < iVar1) {
      iVar1 = iVar5;
    }
  }
  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_80537db8:
  FUN_8055a324(*(undefined4 *)(iVar5 + 0x9b1c));
  return iVar1;
}


/* 0x80537e04 */

/* WARNING: Removing unreachable block (ram,0x80538174) */

int FUN_80537e04(int param_1,int param_2,int param_3,undefined2 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint local_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  uint local_70;
  undefined2 local_66;
  int local_50;
  uint local_4c;
  uint local_48 [3];
  int local_3c;
  uint local_34;
  int *local_2c;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar3 = -0x11;
  }
  else {
    iVar3 = -4;
    if (-1 < param_2) {
      if (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) {
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(param_3 * 4 + *piVar8 + 0x678) & 0xc400c1f) == 0) {
          return -4;
        }
        piVar9 = (int *)(param_1 * 4 + -0x7f6a75c0);
        if (*(int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar9 + 0x10)) == 0) {
          return -7;
        }
        local_3c = param_3;
        FUN_804893f4(auStack_78);
        local_66 = param_4;
        iVar3 = FUN_80473028(param_1,auStack_78);
        if (-1 < iVar3) {
          if ((*(uint *)(*piVar8 + 0x1135c) & 0x2000000) != 0) {
            iVar3 = *(int *)*piVar9;
            puVar4 = (uint *)FUN_80559af0(iVar3 << 2,s_IPMC_repl_interface_array_80886c68);
            if (puVar4 == (uint *)0x0) {
              return -2;
            }
            FUN_8055a284(*(undefined4 *)(*piVar8 + 0x9b1c),0xffffffff);
            iVar3 = FUN_8053a164(param_1,param_2,local_3c,iVar3,puVar4,&local_50);
            if (-1 < iVar3) {
              bVar1 = false;
              if (0 < local_50) {
                puVar7 = puVar4;
                do {
                  if (bVar1) {
                    puVar7[-1] = *puVar7;
                  }
                  else if (*puVar7 == local_70) {
                    bVar1 = true;
                  }
                  puVar7 = puVar7 + 1;
                } while ((int)puVar7 < (int)(puVar4 + local_50));
              }
              if (bVar1) {
                local_50 = local_50 + -1;
                iVar3 = FUN_80539aac(param_1,param_2,local_3c,local_50,puVar4);
              }
              else {
                iVar3 = -7;
              }
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9b1c));
            FUN_80559be4(puVar4);
            return iVar3;
          }
          FUN_8055a284(*(undefined4 *)(*piVar8 + 0x9b1c),0xffffffff);
          if (((*(uint *)(*piVar8 + 0x11358) & 0x80) == 0) ||
             (iVar3 = FUN_80533ff8(param_1), -1 < iVar3)) {
            iVar3 = FUN_80533310(param_1,param_2,local_3c,&local_4c,0,0);
            if (-1 < iVar3) {
              uVar11 = 0;
              local_34 = (int)local_70 >> 6 & 0x3f;
              if (local_4c != 0) {
                local_2c = (int *)(param_1 * 4 + -0x7f6a75c0);
                uVar10 = 0;
                do {
                  iVar3 = FUN_80598374(param_1,0x117,0xffffffff,local_4c,auStack_98);
                  if (iVar3 < 0) goto LAB_80538408;
                  uVar6 = FUN_80572dbc(param_1,0x117,auStack_98,0xb26);
                  uVar2 = local_4c;
                  if (uVar6 == local_34) {
                    FUN_80572574(param_1,0x117,auStack_98,0x9df,local_a0);
                    puVar4 = local_a0 + ((int)(local_70 & 0x3f) >> 5);
                    uVar11 = 1 << (local_70 & 0x1f);
                    if ((*puVar4 & uVar11) != 0) {
                      *puVar4 = *puVar4 & ~uVar11;
                      FUN_80572cb8(param_1,0x117,auStack_98,0x9df,local_a0);
                      if ((local_a0[0] == 0) && (local_a0[1] == 0)) {
                        local_48[0] = FUN_80572dbc(param_1,0x117,auStack_98,0xb70);
                        FUN_80572de4(param_1,0x117,auStack_98,0xb26,0);
                        FUN_80572de4(param_1,0x117,auStack_98,0xb70,0);
                        if (uVar10 == 0) {
                          if (local_4c == local_48[0]) {
                            local_48[0] = 0;
                          }
                          iVar3 = FUN_80533310(param_1,param_2,local_3c,local_48,0,1);
                        }
                        else {
                          if (local_4c == local_48[0]) {
                            local_48[0] = uVar10;
                          }
                          FUN_80572de4(param_1,0x117,auStack_88,0xb70,local_48[0]);
                          iVar3 = FUN_80598b78(param_1,0x117,0xffffffff,uVar10,auStack_88);
                        }
                        if (iVar3 < 0) goto LAB_80538408;
                        uVar11 = local_4c;
                        if ((int)local_4c < 0) {
                          uVar11 = local_4c + 0x1f;
                        }
                        puVar4 = (uint *)(((int)uVar11 >> 5) * 4 + *(int *)(*local_2c + 8));
                        *puVar4 = *puVar4 & ~(1 << (local_4c & 0x1f));
                      }
                      iVar3 = FUN_80598b78(param_1,0x117,0xffffffff,local_4c,auStack_98);
                      if (-1 < iVar3) {
                        piVar8 = (int *)(param_2 * 4 + **(int **)(local_3c * 4 + *local_2c + 0x10));
                        *piVar8 = *piVar8 + -1;
                      }
                      goto LAB_80538408;
                    }
                    break;
                  }
                  local_4c = FUN_80572dbc(param_1,0x117,auStack_98,0xb70);
                  FUN_805e4eb0(auStack_88,auStack_98,0xc);
                  FUN_80572574(param_1,0x117,auStack_98,0x9df,local_a0);
                  iVar3 = FUN_8055bc8c(local_a0[0]);
                  iVar5 = FUN_8055bc8c(local_a0[1]);
                  uVar11 = uVar11 + iVar3 + iVar5;
                  iVar3 = -7;
                  if (*(uint *)(param_2 * 4 + **(int **)(local_3c * 4 + *local_2c + 0x10)) <= uVar11
                     ) goto LAB_80538408;
                  uVar10 = uVar2;
                } while (local_4c != uVar2);
              }
              iVar3 = -7;
            }
LAB_80538408:
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
              iVar5 = FUN_80534220(param_1);
              if (-1 < iVar3) {
                iVar3 = iVar5;
              }
            }
            iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
          }
          else {
            iVar5 = *piVar8;
          }
          FUN_8055a324(*(undefined4 *)(iVar5 + 0x9b1c));
          return iVar3;
        }
      }
      iVar3 = -4;
    }
  }
  return iVar3;
}


/* 0x805384ac */

int FUN_805384ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  uint local_30;
  uint local_2c;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (-1 < param_2) {
      if (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) {
        piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(param_3 * 4 + *piVar7 + 0x678) & 0xc400c1f) != 0) {
          if (*(int *)(param_2 * 4 +
                      **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10)) == 0) {
            return 0;
          }
          if ((*(uint *)(*piVar7 + 0x1135c) & 0x2000000) != 0) {
            iVar1 = FUN_80539aac(param_1,param_2,param_3,0,0);
            return iVar1;
          }
          FUN_8055a284(*(undefined4 *)(*piVar7 + 0x9b1c),0xffffffff);
          if (((*(uint *)(*piVar7 + 0x11358) & 0x80) == 0) ||
             (iVar1 = FUN_80533ff8(param_1), -1 < iVar1)) {
            iVar1 = FUN_80533310(param_1,param_2,param_3,&local_30,0,0);
            if (-1 < iVar1) {
              local_2c = 0;
              iVar1 = FUN_80533310(param_1,param_2,param_3,&local_2c,0,1);
              if ((-1 < iVar1) && (local_30 != local_2c)) {
                piVar7 = (int *)(param_1 * 4 + -0x7f6a75c0);
                do {
                  iVar1 = FUN_80598374(param_1,0x117,0xffffffff,local_30,auStack_40);
                  if ((iVar1 < 0) ||
                     (iVar1 = FUN_80598b78(param_1,0x117,0xffffffff,local_30,
                                           *(undefined4 *)
                                            (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                                param_1 * 4) +
                                                                       0x1132c) + 0x1c) + 0x45c) + 8
                                            )), iVar1 < 0)) break;
                  uVar4 = local_30;
                  if ((int)local_30 < 0) {
                    uVar4 = local_30 + 0x1f;
                  }
                  puVar6 = (uint *)(((int)uVar4 >> 5) * 4 + *(int *)(*piVar7 + 8));
                  local_2c = local_30;
                  *puVar6 = *puVar6 & ~(1 << (local_30 & 0x1f));
                  local_30 = FUN_80572dbc(param_1,0x117,auStack_40,0xb70);
                  FUN_80572574(param_1,0x117,auStack_40,0x9df,&local_48);
                  iVar2 = FUN_8055bc8c(local_48);
                  iVar3 = FUN_8055bc8c(local_44);
                  piVar5 = (int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar7 + 0x10));
                  *piVar5 = *piVar5 - (iVar2 + iVar3);
                } while (local_30 != local_2c);
              }
            }
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
              iVar2 = FUN_80534220(param_1);
              if (-1 < iVar1) {
                iVar1 = iVar2;
              }
            }
            iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
          }
          else {
            iVar2 = *piVar7;
          }
          FUN_8055a324(*(undefined4 *)(iVar2 + 0x9b1c));
          return iVar1;
        }
      }
      iVar1 = -4;
    }
  }
  return iVar1;
}


/* 0x80538878 */

int FUN_80538878(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_68 [2];
  undefined1 auStack_60 [16];
  uint auStack_50 [2];
  undefined1 auStack_48 [8];
  int local_40;
  uint local_3c [2];
  uint local_34;
  int *local_2c;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    return -0x11;
  }
  if (param_2 < 0) {
    return -4;
  }
  if ((*(int *)(param_1 * 0x1c + -0x7f6a777c) <= param_2) ||
     (piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4),
     (*(uint *)(param_3 * 4 + *piVar6 + 0x678) & 0xc400c1f) == 0)) {
    return -4;
  }
  FUN_80487f68(param_1,*(undefined2 *)(param_4 + 0x12),auStack_50,auStack_48);
  uVar3 = param_3;
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  if ((auStack_50[(int)uVar3 >> 5] >> (param_3 & 0x1f) & 1) == 0) {
    return -4;
  }
  if ((*(uint *)(*piVar6 + 0x1135c) & 0x2000000) != 0) {
    iVar5 = **(int **)(param_1 * 4 + -0x7f6a75c0);
    iVar1 = FUN_80559af0(iVar5 << 2,s_IPMC_repl_interface_array_80886c84);
    if (iVar1 == 0) {
      return -2;
    }
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x9b1c),0xffffffff);
    iVar2 = FUN_8053a164(param_1,param_2,param_3,iVar5,iVar1,&local_40);
    if (-1 < iVar2) {
      if (local_40 < iVar5) {
        iVar5 = local_40 + 1;
        *(undefined4 *)(local_40 * 4 + iVar1) = *(undefined4 *)(param_4 + 8);
        local_40 = iVar5;
        iVar2 = FUN_80539aac(param_1,param_2,param_3,iVar5,iVar1);
      }
      else {
        iVar2 = -8;
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9b1c));
    FUN_80559be4(iVar1);
    return iVar2;
  }
  FUN_8055a284(*(undefined4 *)(*piVar6 + 0x9b1c),0xffffffff);
  if (((*(uint *)(*piVar6 + 0x11358) & 0x80) != 0) && (iVar1 = FUN_80533ff8(param_1), iVar1 < 0)) {
    iVar5 = *piVar6;
    goto LAB_80538e8c;
  }
  iVar1 = FUN_80533310(param_1,param_2,param_3,local_3c,0,0);
  if (-1 < iVar1) {
    piVar6 = (int *)(param_1 * 4 + -0x7f6a75c0);
    uVar3 = 0xffffffff;
    uVar8 = 0;
    uVar7 = 0xffffffff;
    uVar9 = *(int *)(param_4 + 8) >> 6 & 0x3f;
    local_34 = *(uint *)(param_4 + 8) & 0x3f;
    if ((*(int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar6 + 0x10)) != 0) &&
       (local_3c[0] != 0xffffffff)) {
      local_2c = piVar6;
      do {
        iVar1 = FUN_80598374(param_1,0x117,0xffffffff,local_3c[0],auStack_60);
        if (iVar1 < 0) goto LAB_80538e34;
        uVar7 = FUN_80572dbc(param_1,0x117,auStack_60,0xb26);
        uVar3 = local_3c[0];
        if (uVar7 == uVar9) goto LAB_80538d58;
        local_3c[0] = FUN_80572dbc(param_1,0x117,auStack_60,0xb70);
        FUN_80572574(param_1,0x117,auStack_60,0x9df,local_68);
        iVar1 = FUN_8055bc8c(local_68[0]);
        iVar5 = FUN_8055bc8c(local_68[1]);
        uVar8 = uVar8 + iVar1 + iVar5;
      } while ((uVar8 < *(uint *)(param_2 * 4 + **(int **)(param_3 * 4 + *local_2c + 0x10))) &&
              (local_3c[0] != uVar3));
    }
    if (uVar7 == uVar9) {
LAB_80538d58:
      FUN_80572574(param_1,0x117,auStack_60,0x9df,local_68);
      uVar3 = local_34;
      if ((int)local_34 < 0) {
        uVar3 = local_34 + 0x1f;
      }
      puVar4 = local_68 + ((int)uVar3 >> 5);
      uVar3 = 1 << (local_34 & 0x1f);
      if ((*puVar4 & uVar3) == 0) {
        *puVar4 = *puVar4 | uVar3;
        FUN_80572cb8(param_1,0x117,auStack_60,0x9df,local_68);
        iVar1 = FUN_80598b78(param_1,0x117,0xffffffff,local_3c[0],auStack_60);
        if (-1 < iVar1) {
          piVar6 = (int *)(param_2 * 4 +
                          **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10));
          *piVar6 = *piVar6 + 1;
        }
      }
      else {
        iVar1 = -8;
      }
    }
    else {
      local_3c[0] = FUN_805376ec(param_1);
      if ((int)local_3c[0] < 0) {
        iVar1 = -0xe;
      }
      else {
        if ((int)uVar3 < 0) {
          iVar1 = FUN_80533310(param_1,param_2,param_3,local_3c,0,1);
        }
        else {
          FUN_80572de4(param_1,0x117,auStack_60,0xb70,local_3c[0]);
          iVar1 = FUN_80598b78(param_1,0x117,0xffffffff,uVar3,auStack_60);
        }
        if (-1 < iVar1) {
          FUN_805e5050(auStack_60,0,0xc);
          FUN_80572de4(param_1,0x117,auStack_60,0xb26,uVar9);
          FUN_80572de4(param_1,0x117,auStack_60,0xb70,local_3c[0]);
          uVar3 = local_3c[0];
          if ((int)local_3c[0] < 0) {
            uVar3 = local_3c[0] + 0x1f;
          }
          puVar4 = (uint *)(((int)uVar3 >> 5) * 4 +
                           *(int *)(*(int *)(param_1 * 4 + -0x7f6a75c0) + 8));
          *puVar4 = *puVar4 | 1 << (local_3c[0] & 0x1f);
          goto LAB_80538d58;
        }
      }
    }
  }
LAB_80538e34:
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
    iVar5 = FUN_80534220(param_1);
    if (-1 < iVar1) {
      iVar1 = iVar5;
    }
  }
  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_80538e8c:
  FUN_8055a324(*(undefined4 *)(iVar5 + 0x9b1c));
  return iVar1;
}


/* 0x80538ed8 */

/* WARNING: Removing unreachable block (ram,0x80539228) */

int FUN_80538ed8(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  int local_50;
  uint local_4c;
  uint local_48 [3];
  int local_3c;
  uint local_34;
  int *local_2c;

  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    iVar3 = -0x11;
  }
  else {
    iVar3 = -4;
    if (-1 < param_2) {
      if (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) {
        piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(param_3 * 4 + *piVar9 + 0x678) & 0xc400c1f) != 0) {
          piVar8 = (int *)(param_1 * 4 + -0x7f6a75c0);
          if (*(int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar8 + 0x10)) == 0) {
            return -7;
          }
          local_3c = param_4;
          if ((*(uint *)(*piVar9 + 0x1135c) & 0x2000000) != 0) {
            iVar3 = *(int *)*piVar8;
            piVar8 = (int *)FUN_80559af0(iVar3 << 2,s_IPMC_repl_interface_array_80886ca0);
            if (piVar8 == (int *)0x0) {
              return -2;
            }
            FUN_8055a284(*(undefined4 *)(*piVar9 + 0x9b1c),0xffffffff);
            iVar3 = FUN_8053a164(param_1,param_2,param_3,iVar3,piVar8,&local_50);
            if (-1 < iVar3) {
              bVar1 = false;
              if (0 < local_50) {
                piVar9 = piVar8;
                do {
                  if (bVar1) {
                    piVar9[-1] = *piVar9;
                  }
                  else if (*piVar9 == *(int *)(local_3c + 8)) {
                    bVar1 = true;
                  }
                  piVar9 = piVar9 + 1;
                } while ((int)piVar9 < (int)(piVar8 + local_50));
              }
              if (bVar1) {
                local_50 = local_50 + -1;
                iVar3 = FUN_80539aac(param_1,param_2,param_3,local_50,piVar8);
              }
              else {
                iVar3 = -7;
              }
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9b1c));
            FUN_80559be4(piVar8);
            return iVar3;
          }
          FUN_8055a284(*(undefined4 *)(*piVar9 + 0x9b1c),0xffffffff);
          if (((*(uint *)(*piVar9 + 0x11358) & 0x80) == 0) ||
             (iVar3 = FUN_80533ff8(param_1), -1 < iVar3)) {
            iVar3 = FUN_80533310(param_1,param_2,param_3,&local_4c,0,0);
            if (-1 < iVar3) {
              uVar11 = 0;
              uVar6 = *(uint *)(local_3c + 8);
              local_34 = *(int *)(local_3c + 8) >> 6 & 0x3f;
              if (local_4c != 0) {
                local_2c = (int *)(param_1 * 4 + -0x7f6a75c0);
                uVar10 = 0;
                do {
                  iVar3 = FUN_80598374(param_1,0x117,0xffffffff,local_4c,auStack_70);
                  if (iVar3 < 0) goto LAB_805394b4;
                  uVar5 = FUN_80572dbc(param_1,0x117,auStack_70,0xb26);
                  uVar2 = local_4c;
                  if (uVar5 == local_34) {
                    FUN_80572574(param_1,0x117,auStack_70,0x9df,local_78);
                    puVar7 = local_78 + ((int)(uVar6 & 0x3f) >> 5);
                    uVar6 = 1 << (uVar6 & 0x1f);
                    if ((*puVar7 & uVar6) != 0) {
                      *puVar7 = *puVar7 & ~uVar6;
                      FUN_80572cb8(param_1,0x117,auStack_70,0x9df,local_78);
                      if ((local_78[0] == 0) && (local_78[1] == 0)) {
                        local_48[0] = FUN_80572dbc(param_1,0x117,auStack_70,0xb70);
                        FUN_80572de4(param_1,0x117,auStack_70,0xb26,0);
                        FUN_80572de4(param_1,0x117,auStack_70,0xb70,0);
                        if (uVar10 == 0) {
                          if (local_4c == local_48[0]) {
                            local_48[0] = 0;
                          }
                          iVar3 = FUN_80533310(param_1,param_2,param_3,local_48,0,1);
                        }
                        else {
                          if (local_4c == local_48[0]) {
                            local_48[0] = uVar10;
                          }
                          FUN_80572de4(param_1,0x117,auStack_60,0xb70,local_48[0]);
                          iVar3 = FUN_80598b78(param_1,0x117,0xffffffff,uVar10,auStack_60);
                        }
                        if (iVar3 < 0) goto LAB_805394b4;
                        uVar6 = local_4c;
                        if ((int)local_4c < 0) {
                          uVar6 = local_4c + 0x1f;
                        }
                        puVar7 = (uint *)(((int)uVar6 >> 5) * 4 + *(int *)(*local_2c + 8));
                        *puVar7 = *puVar7 & ~(1 << (local_4c & 0x1f));
                      }
                      iVar3 = FUN_80598b78(param_1,0x117,0xffffffff,local_4c,auStack_70);
                      if (-1 < iVar3) {
                        piVar9 = (int *)(param_2 * 4 + **(int **)(param_3 * 4 + *local_2c + 0x10));
                        *piVar9 = *piVar9 + -1;
                      }
                      goto LAB_805394b4;
                    }
                    break;
                  }
                  local_4c = FUN_80572dbc(param_1,0x117,auStack_70,0xb70);
                  FUN_805e4eb0(auStack_60,auStack_70,0xc);
                  FUN_80572574(param_1,0x117,auStack_70,0x9df,local_78);
                  iVar3 = FUN_8055bc8c(local_78[0]);
                  iVar4 = FUN_8055bc8c(local_78[1]);
                  uVar11 = uVar11 + iVar3 + iVar4;
                  iVar3 = -7;
                  if (*(uint *)(param_2 * 4 + **(int **)(param_3 * 4 + *local_2c + 0x10)) <= uVar11)
                  goto LAB_805394b4;
                  uVar10 = uVar2;
                } while (local_4c != uVar2);
              }
              iVar3 = -7;
            }
LAB_805394b4:
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
              iVar4 = FUN_80534220(param_1);
              if (-1 < iVar3) {
                iVar3 = iVar4;
              }
            }
            iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
          }
          else {
            iVar4 = *piVar9;
          }
          FUN_8055a324(*(undefined4 *)(iVar4 + 0x9b1c));
          return iVar3;
        }
      }
      iVar3 = -4;
    }
  }
  return iVar3;
}


/* 0x80539558 */

int FUN_80539558(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [24];

  iVar4 = -1;
  uVar6 = **(int **)(param_1 * 4 + -0x7f6a75c0) + 0x1fU >> 6;
  uVar5 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = *param_3;
      iVar3 = param_3[1];
      if ((iVar1 != 0) || (iVar3 != 0)) {
        if (param_2 == iVar4) {
          return -7;
        }
        iVar4 = FUN_80598374(param_1,0x117,0xffffffff,param_2,auStack_38);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar2 = FUN_80572dbc(param_1,0x117,auStack_38,0xb26);
        FUN_80572574(param_1,0x117,auStack_38,0x9df,&local_40);
        if (uVar2 != uVar5) {
          return -7;
        }
        if (iVar1 != local_40) {
          return -7;
        }
        if (iVar3 != local_3c) {
          return -7;
        }
        iVar1 = FUN_80572dbc(param_1,0x117,auStack_38,0xb70);
        iVar4 = param_2;
        param_2 = iVar1;
      }
      uVar5 = uVar5 + 1;
      param_3 = param_3 + 2;
    } while (uVar5 < uVar6);
  }
  return 0;
}


/* 0x805396b0 */

int FUN_805396b0(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_28 [16];

  if (param_2 != 0xffffffff) {
    do {
      iVar2 = FUN_80598374(param_1,0x117,0xffffffff,param_2,auStack_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = FUN_80572dbc(param_1,0x117,auStack_28,0xb70);
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      puVar5 = (uint *)(((int)uVar4 >> 5) * 4 + *(int *)(*(int *)(param_1 * 4 + -0x7f6a75c0) + 8));
      *puVar5 = *puVar5 & ~(1 << (param_2 & 0x1f));
      bVar1 = uVar3 != param_2;
      param_2 = uVar3;
    } while (bVar1);
  }
  return 0;
}


/* 0x80539798 */

int FUN_80539798(int param_1,uint *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_60;
  int local_5c;
  undefined1 auStack_58 [20];
  int *local_44;
  int local_3c;
  int *local_34;

  piVar4 = (int *)(param_1 * 4 + -0x7f6a75c0);
  uVar6 = 0xffffffff;
  uVar8 = 0xffffffff;
  uVar7 = 0;
  uVar9 = *(int *)*piVar4 + 0x1fU >> 6;
  local_3c = 0;
  local_44 = param_3;
  if (uVar9 != 0) {
    local_34 = piVar4;
    do {
      local_60 = *param_4;
      local_5c = param_4[1];
      if ((local_60 != 0) || (local_5c != 0)) {
        uVar1 = FUN_805376ec(param_1);
        if ((int)uVar6 < 1) {
          if ((int)uVar1 < 0) {
            return -0xe;
          }
          *param_2 = uVar1;
        }
        else {
          if ((int)uVar1 < 1) {
            uVar8 = uVar6;
          }
          else {
            uVar8 = uVar1;
          }
          FUN_80572de4(param_1,0x117,auStack_58,0xb70,uVar8);
          iVar2 = FUN_80598b78(param_1,0x117,0xffffffff,uVar6,auStack_58);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar8 = uVar6;
          if ((int)uVar1 < 0) {
            FUN_805396b0(param_1,*param_2);
            return -0xe;
          }
        }
        FUN_805e5050(auStack_58,0,0xc);
        FUN_80572de4(param_1,0x117,auStack_58,0xb26,uVar7);
        FUN_80572cb8(param_1,0x117,auStack_58,0x9df,&local_60);
        uVar6 = uVar1;
        if ((int)uVar1 < 0) {
          uVar6 = uVar1 + 0x1f;
        }
        puVar5 = (uint *)(((int)uVar6 >> 5) * 4 + *(int *)(*local_34 + 8));
        *puVar5 = *puVar5 | 1 << (uVar1 & 0x1f);
        iVar2 = FUN_8055bc8c(local_60);
        iVar3 = FUN_8055bc8c(local_5c);
        local_3c = local_3c + iVar2 + iVar3;
        uVar6 = uVar1;
      }
      uVar7 = uVar7 + 1;
      param_4 = param_4 + 2;
    } while (uVar7 < uVar9);
  }
  if (0 < (int)uVar6) {
    FUN_80572de4(param_1,0x117,auStack_58,0xb70,uVar6);
    iVar2 = FUN_80598b78(param_1,0x117,0xffffffff,uVar6,auStack_58);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x2000000) != 0) &&
       (0 < (int)uVar8)) {
      FUN_80572574(param_1,0x117,auStack_58,0x9df,&local_60);
      iVar2 = FUN_8055bc8c(local_60);
      iVar3 = FUN_8055bc8c(local_5c);
      if (iVar2 + iVar3 == 1) {
        iVar2 = FUN_80598374(param_1,0x117,0xffffffff,uVar8,auStack_58);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_80572de4(param_1,0x117,auStack_58,0x96b,1);
        iVar2 = FUN_80598b78(param_1,0x117,0xffffffff,uVar8,auStack_58);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
  }
  *local_44 = local_3c;
  return 0;
}


/* 0x80539aac */

int FUN_80539aac(int param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_78 [8];
  uint local_70;
  undefined2 local_66;
  uint auStack_50 [2];
  undefined1 auStack_48 [8];
  int local_40;
  int local_3c;
  int local_38 [4];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) == 0) {
    return -0x10;
  }
  if (((*(uint *)*piVar5 & 0x40) == 0) && ((*(uint *)(*piVar5 + 0x1135c) & 0x2000000) == 0)) {
    return -0xf;
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a7780) == 0) {
    return -0x11;
  }
  if (param_2 < 0) {
    return -4;
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a777c) <= param_2) {
    return -4;
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(param_3 * 4 + *piVar5 + 0x678) & 0xc400c1f) == 0) {
    return -4;
  }
  puVar4 = (undefined4 *)(param_1 * 4 + -0x7f6a75c0);
  if (*(uint *)*puVar4 < param_4) {
    return -4;
  }
  iVar9 = (*(int *)*puVar4 + 0x1fU >> 5) << 2;
  iVar2 = FUN_80559af0(iVar9,s_IPMC_repl_interface_vector_80886cbc);
  if (iVar2 == 0) {
    return -2;
  }
  FUN_805e5050(iVar2,0,iVar9);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0x9b1c),0xffffffff);
  if (((*(uint *)(*piVar5 + 0x11358) & 0x80) != 0) && (iVar9 = FUN_80533ff8(param_1), iVar9 < 0)) {
    FUN_8055a324(*(undefined4 *)(*piVar5 + 0x9b1c));
    return iVar9;
  }
  iVar9 = 0;
  if (0 < (int)param_4) {
    do {
      iVar10 = -4;
      if (**(uint **)(param_1 * 4 + -0x7f6a75c0) < *param_5) goto LAB_8053a0b0;
      FUN_804893f4(auStack_78);
      local_70 = *param_5;
      iVar10 = FUN_804730d4(param_1,auStack_78);
      if ((iVar10 < 0) ||
         (iVar10 = FUN_80487f68(param_1,local_66,auStack_50,auStack_48), iVar10 < 0))
      goto LAB_8053a0b0;
      uVar6 = param_3;
      if ((int)param_3 < 0) {
        uVar6 = param_3 + 0x1f;
      }
      if ((auStack_50[(int)uVar6 >> 5] >> (param_3 & 0x1f) & 1) == 0) {
        iVar10 = -4;
        goto LAB_8053a0b0;
      }
      uVar6 = *param_5;
      if ((int)uVar6 < 0) {
        uVar6 = uVar6 + 0x1f;
      }
      uVar7 = *param_5;
      puVar8 = (uint *)(((int)uVar6 >> 5) * 4 + iVar2);
      param_5 = param_5 + 1;
      iVar9 = iVar9 + 1;
      *puVar8 = *puVar8 | 1 << (uVar7 & 0x1f);
    } while (iVar9 < (int)param_4);
  }
  iVar10 = FUN_80533310(param_1,param_2,param_3,&local_40,0,0);
  if (iVar10 < 0) goto LAB_8053a0b0;
  piVar3 = (int *)(param_1 * 4 + -0x7f6a75c0);
  piVar5 = *(int **)(*piVar3 + 0xc);
  iVar9 = FUN_8055bf98(0,iVar2,*(undefined4 *)*piVar3);
  piVar3 = piVar5;
  if (piVar5 == (int *)0x0) {
LAB_80539e78:
    iVar10 = FUN_80539798(param_1,&local_3c,local_38,iVar2);
    if (iVar10 < 0) goto LAB_8053a0b0;
    if (0 < local_38[0]) {
      piVar3 = (int *)FUN_80559af0(0x14,s_IPMC_repl_list_info_80886cd8);
      if (piVar3 == (int *)0x0) {
        iVar10 = -2;
        FUN_805396b0(param_1,local_3c);
        goto LAB_8053a0b0;
      }
      FUN_805e5050(piVar3,0,0x14);
      *piVar3 = local_3c;
      piVar3[1] = iVar9;
      piVar3[4] = (int)piVar5;
      piVar3[2] = local_38[0];
      *(int **)(*(int *)(param_1 * 4 + -0x7f6a75c0) + 0xc) = piVar3;
      piVar5 = piVar3;
    }
  }
  else {
    do {
      if ((iVar9 == piVar3[1]) && (iVar10 = FUN_80539558(param_1,*piVar3,iVar2), iVar10 != -7)) {
        if (iVar10 < 0) goto LAB_8053a0b0;
        break;
      }
      piVar3 = (int *)piVar3[4];
    } while (piVar3 != (int *)0x0);
    if (piVar3 == (int *)0x0) goto LAB_80539e78;
    if (local_40 == *piVar3) {
      iVar10 = 0;
      goto LAB_8053a0b0;
    }
    local_3c = *piVar3;
    local_38[0] = piVar3[2];
  }
  if (local_38[0] < 1) {
    if (local_40 != 0) {
      local_3c = 0;
      iVar10 = FUN_80533310(param_1,param_2,param_3,&local_3c,local_38[0] == 1,1);
      if (iVar10 < 0) goto LAB_8053a0b0;
    }
  }
  else {
    iVar10 = FUN_80533310(param_1,param_2,param_3,&local_3c,local_38[0] == 1,1);
    if (iVar10 < 0) {
      if (piVar3[3] == 0) {
        FUN_805396b0(param_1,local_3c);
        *(int *)(*(int *)(param_1 * 4 + -0x7f6a75c0) + 0xc) = piVar3[4];
        FUN_80559be4(piVar3);
      }
      goto LAB_8053a0b0;
    }
    piVar3[3] = piVar3[3] + 1;
  }
  piVar3 = (int *)(param_1 * 4 + -0x7f6a75c0);
  *(int *)(param_2 * 4 + **(int **)(param_3 * 4 + *piVar3 + 0x10)) = local_38[0];
  if (local_40 != 0) {
    piVar1 = (int *)0x0;
    for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[4]) {
      if (local_40 == *piVar5) {
        piVar5[3] = piVar5[3] + -1;
        if (piVar5[3] == 0) {
          iVar10 = FUN_805396b0(param_1);
          if (piVar1 == (int *)0x0) {
            *(int *)(*piVar3 + 0xc) = piVar5[4];
          }
          else {
            piVar1[4] = piVar5[4];
          }
          FUN_80559be4(piVar5);
        }
        break;
      }
      piVar1 = piVar5;
    }
  }
LAB_8053a0b0:
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
    iVar9 = FUN_80534220(param_1);
    if (-1 < iVar10) {
      iVar10 = iVar9;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9b1c));
  if (iVar2 != 0) {
    FUN_80559be4(iVar2);
  }
  return iVar10;
}


/* 0x8053a164 */

int FUN_8053a164(int param_1,int param_2,int param_3,uint param_4,int param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint local_48 [2];
  undefined1 auStack_40 [16];
  int local_30 [2];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) == 0) {
    return -0x10;
  }
  if (((*(uint *)*piVar5 & 0x40) == 0) && ((*(uint *)(*piVar5 + 0x1135c) & 0x2000000) == 0)) {
    return -0xf;
  }
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c))) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(param_3 * 4 + *piVar5 + 0x678) & 0xc400c1f) == 0) {
      return -4;
    }
    if (0 < (int)param_4) {
      FUN_8055a284(*(undefined4 *)(*piVar5 + 0x9b1c),0xffffffff);
      if (*(int *)(param_2 * 4 +
                  **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0) + 0x10)) == 0) {
        *param_6 = 0;
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x9b1c));
        return 0;
      }
      if (((*(uint *)(*piVar5 + 0x11358) & 0x80) == 0) ||
         (iVar1 = FUN_80533ff8(param_1), -1 < iVar1)) {
        iVar1 = FUN_80533310(param_1,param_2,param_3,local_30,0,0);
        if (-1 < iVar1) {
          uVar7 = 0;
          if (local_30[0] != -1) {
            do {
              iVar1 = FUN_80598374(param_1,0x117,0xffffffff,local_30[0],auStack_40);
              if (iVar1 < 0) goto LAB_8053a470;
              iVar3 = FUN_80572dbc(param_1,0x117,auStack_40,0xb26);
              FUN_80572574(param_1,0x117,auStack_40,0x9df,local_48);
              iVar2 = local_30[0];
              uVar6 = 0;
              piVar5 = (int *)(uVar7 * 4 + param_5);
              do {
                uVar4 = uVar6;
                if ((int)uVar6 < 0) {
                  uVar4 = uVar6 + 0x1f;
                }
                if ((local_48[(int)uVar4 >> 5] & 1 << (uVar6 & 0x1f)) != 0) {
                  *piVar5 = iVar3 * 0x40 + uVar6;
                  uVar7 = uVar7 + 1;
                  piVar5 = piVar5 + 1;
                  if (uVar7 == param_4) goto LAB_8053a468;
                }
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 < 0x40);
              local_30[0] = FUN_80572dbc(param_1,0x117,auStack_40,0xb70);
            } while ((uVar7 < *(uint *)(param_2 * 4 +
                                       **(int **)(param_3 * 4 + *(int *)(param_1 * 4 + -0x7f6a75c0)
                                                 + 0x10))) && (local_30[0] != iVar2));
          }
LAB_8053a468:
          *param_6 = uVar7;
        }
LAB_8053a470:
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) != 0) {
          iVar2 = FUN_80534220(param_1);
          if (-1 < iVar1) {
            iVar1 = iVar2;
          }
        }
        iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      }
      else {
        iVar2 = *piVar5;
      }
      FUN_8055a324(*(undefined4 *)(iVar2 + 0x9b1c));
      return iVar1;
    }
  }
  return -4;
}


/* 0x8053a518 */

int FUN_8053a518(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  undefined2 local_56;
  uint auStack_40 [2];
  undefined1 auStack_38 [12];
  int local_2c;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
    if (((*(uint *)*piVar4 & 0x40) == 0) && ((*(uint *)(*piVar4 + 0x1135c) & 0x2000000) == 0)) {
      iVar1 = -0xf;
    }
    else {
      iVar1 = -0x11;
      if ((*(int *)(param_1 * 0x1c + -0x7f6a7780) != 0) && (iVar1 = -4, -1 < param_2)) {
        if ((param_2 < *(int *)(param_1 * 0x1c + -0x7f6a777c)) &&
           ((*(uint *)(param_3 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0xc400c1f) !=
            0)) {
          iVar1 = **(int **)(param_1 * 4 + -0x7f6a75c0) << 2;
          local_2c = param_4;
          puVar2 = (undefined4 *)FUN_80559af0(iVar1,s_IPMC_repl_interface_array_80886cec);
          if (puVar2 == (undefined4 *)0x0) {
            iVar1 = -2;
          }
          else {
            FUN_805e5050(puVar2,0,iVar1);
            iVar7 = 0;
            uVar5 = 0;
            puVar6 = puVar2;
            do {
              uVar3 = uVar5;
              if ((int)uVar5 < 0) {
                uVar3 = uVar5 + 0x1f;
              }
              if ((*(uint *)(((int)uVar3 >> 5) * 4 + local_2c) & 1 << (uVar5 & 0x1f)) != 0) {
                iVar1 = FUN_80487f68(param_1,uVar5 & 0xffff,auStack_40,auStack_38);
                if (iVar1 < 0) goto LAB_8053a784;
                uVar3 = param_3;
                if ((int)param_3 < 0) {
                  uVar3 = param_3 + 0x1f;
                }
                if ((auStack_40[(int)uVar3 >> 5] >> (param_3 & 0x1f) & 1) == 0) {
                  FUN_80559be4(puVar2);
                  return -4;
                }
                FUN_804893f4(auStack_68);
                local_56 = (undefined2)uVar5;
                iVar1 = FUN_80473028(param_1,auStack_68);
                if (iVar1 < 0) goto LAB_8053a784;
                iVar7 = iVar7 + 1;
                *puVar6 = local_60;
                puVar6 = puVar6 + 1;
              }
              uVar5 = uVar5 + 1;
            } while ((int)uVar5 < 0xfff);
            iVar1 = FUN_80539aac(param_1,param_2,param_3,iVar7,puVar2);
LAB_8053a784:
            FUN_80559be4(puVar2);
          }
        }
        else {
          iVar1 = -4;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8053a7d0 */

int FUN_8053a7d0(int param_1,uint *param_2,undefined4 param_3)

{
  undefined2 uVar4;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar5;
  int *piVar6;
  uint local_20;
  uint local_1c;

  FUN_805e5050(param_2,0,0x3c);
  FUN_805730d0(param_1,0x92,param_3,0x9f1,param_2 + 1);
  uVar4 = FUN_80572dbc(param_1,0x92,param_3,0x151c);
  *(undefined2 *)((int)param_2 + 10) = uVar4;
  uVar1 = FUN_80572dbc(param_1,0x92,param_3,0xdf8);
  param_2[7] = uVar1;
  uVar1 = FUN_80572dbc(param_1,0x92,param_3,0xdf8);
  param_2[8] = uVar1;
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x31e);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 8;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x465);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 4;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x12b0);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 2;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x10dd);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 1;
  }
  if ((param_2[1] & 0x1000000) == 0) {
    iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x1327);
    if (iVar2 == 0) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x10) == 0) {
        uVar5 = 0xddc;
      }
      else {
        uVar5 = 0xdca;
      }
      uVar5 = FUN_80572dbc(param_1,0x92,param_3,uVar5);
      uVar3 = FUN_80572dbc(param_1,0x92,param_3,0xafd);
      iVar2 = FUN_804838e8(param_1,2,uVar3,uVar5,&local_20,&local_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2[4] = local_20;
      param_2[3] = local_1c;
    }
    else {
      *param_2 = *param_2 | 0x80;
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if (((*(uint *)(*piVar6 + 0x1135c) & 0x10) == 0) &&
         ((*(uint *)(*piVar6 + 0x11354) & 0x800000) != 0)) {
        uVar1 = FUN_80572dbc(param_1,0x92,param_3,0x1363);
        iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x1362);
        param_2[5] = uVar1 | iVar2 << (*(uint *)(*piVar6 + 0x121c) & 0x1f);
      }
      else {
        uVar1 = FUN_80572dbc(param_1,0x92,param_3,0x1361);
        param_2[5] = uVar1;
      }
      FUN_80485f30(param_1,param_2[5],param_2 + 6);
      iVar2 = FUN_80572dbc(param_1,0x92,param_3,0xf21);
      if (iVar2 != 0) {
        *param_2 = *param_2 | 0x1000;
      }
    }
  }
  else {
    *param_2 = *param_2 | 0x100;
    uVar1 = FUN_80572dbc(param_1,0x92,param_3,0x901);
    param_2[9] = uVar1;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x929);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x10;
  }
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10ffc) == 0) {
    iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x9f4);
    if (iVar2 != 0) {
      FUN_805e4eb0(param_2 + 10,iVar2 * 0xc + *(int *)(param_1 * 4 + -0x7f6a7580),8);
    }
    param_2[0xd] = 0;
  }
  else {
    uVar1 = FUN_80572dbc(param_1,0x92,param_3,0x9f4);
    param_2[0xd] = uVar1;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0xfc5);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x4000;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0x12d8);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x20;
  }
  iVar2 = FUN_80572dbc(param_1,0x92,param_3,0xab1);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x2000;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x786);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x400;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x77a);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x800;
  }
  return 0;
}


/* 0x8053aca0 */

int FUN_8053aca0(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_20;
  uint local_1c;

  if (0xfff < *(ushort *)((int)param_3 + 10)) {
    return -4;
  }
  if ((int)param_3[7] < 0) {
    return -4;
  }
  if ((int)param_3[7] < 8) {
    FUN_805e5050(param_2,0,0xc);
    FUN_80572de4(param_1,0x89,param_2,0x14cf,1);
    FUN_80573008(param_1,0x89,param_2,0x9f1,param_3 + 1);
    FUN_80572de4(param_1,0x89,param_2,0x151c,*(undefined2 *)((int)param_3 + 10));
    FUN_80572de4(param_1,0x89,param_2,0xdf8,param_3[7]);
    if ((*param_3 & 8) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x31e,1);
    }
    if ((*param_3 & 4) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x465,1);
    }
    if ((*param_3 & 2) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x12b0,1);
    }
    if ((*param_3 & 1) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x10dd,1);
    }
    if ((*param_3 & 0x1000) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0xf21,1);
    }
    if ((*param_3 & 0x100) == 0) {
      if ((*param_3 & 0x80) == 0) {
        iVar1 = FUN_804838e8(param_1,1,param_3[4],param_3[3],&local_20,&local_1c);
        if (iVar1 < 0) {
          return iVar1;
        }
        if ((local_20 < 0) ||
           (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar3 + 0x1218) < local_20)) {
          return -0xd;
        }
        if ((int)local_1c < 0) {
          return -0x12;
        }
        if (*(int *)(*piVar3 + 0x1220) < (int)local_1c) {
          return -0x12;
        }
        FUN_80572de4(param_1,0x89,param_2,0xafd,local_20);
        if ((*(uint *)(*piVar3 + 0x1135c) & 0x10) == 0) {
          uVar2 = 0xddc;
        }
        else {
          uVar2 = 0xdca;
        }
      }
      else {
        FUN_80572de4(param_1,0x89,param_2,0x1327,1);
        piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(*piVar3 + 0x1135c) & 0x10) == 0) {
          if ((*(uint *)(*piVar3 + 0x11354) & 0x800000) == 0) {
            uVar2 = 0x1361;
            local_1c = param_3[5] & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U;
          }
          else {
            FUN_80572de4(param_1,0x89,param_2,0x1363,
                         param_3[5] & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U);
            uVar2 = 0x1362;
            local_1c = (int)param_3[5] >> (*(uint *)(*piVar3 + 0x121c) & 0x1f);
          }
        }
        else {
          local_1c = param_3[5];
          uVar2 = 0x1361;
        }
      }
    }
    else {
      local_1c = param_3[9];
      uVar2 = 0x901;
    }
    FUN_80572de4(param_1,0x89,param_2,uVar2,local_1c);
    if ((*param_3 & 0x10) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x929,1);
    }
    if ((*param_3 & 0x2000) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0xab1,1);
    }
    if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10ffc) != 0) {
      if ((int)param_3[0xd] < 0) {
        return -4;
      }
      if (0xf < (int)param_3[0xd]) goto LAB_8053b0c0;
      FUN_80572de4(param_1,0x89,param_2,0x9f4,param_3[0xd]);
    }
    if ((*param_3 & 0x4000) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0xfc5,1);
    }
    if ((*param_3 & 0x20) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x12d8,1);
    }
    if ((*param_3 & 0x400) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x786,1);
    }
    if ((*param_3 & 0x800) != 0) {
      FUN_80572de4(param_1,0x89,param_2,0x77a,1);
    }
    iVar1 = 0;
  }
  else {
LAB_8053b0c0:
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x8053b1a8 */

int FUN_8053b1a8(int param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint local_res4;
  uint local_res8;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;

  iVar3 = param_1 * 4;
  puVar4 = *(uint **)(iVar3 + -0x7f6a7580);
  local_20 = param_2 & *(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x5e8);
  local_1c = param_3 & *(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x5ec);
  iVar5 = 0;
  if ((param_2 == local_20) && (param_3 == local_1c)) {
    if (0 < *(int *)(iVar3 + -0x7f6a7540)) {
      puVar2 = puVar4;
      do {
        if ((*puVar2 == param_2) && (puVar2[1] == param_3)) {
          puVar2[2] = puVar2[2] + 1;
          goto LAB_8053b358;
        }
        iVar5 = iVar5 + 1;
        puVar2 = puVar2 + 3;
      } while (iVar5 < *(int *)(iVar3 + -0x7f6a7540));
    }
    piVar1 = (int *)(param_1 * 4 + -0x7f6a7540);
    iVar5 = 1;
    iVar3 = -0xe;
    if (1 < *piVar1) {
      do {
        if (puVar4[5] == 0) {
          local_res4 = param_2;
          local_res8 = param_3;
          FUN_805e5050(auStack_28,0,8);
          FUN_80572de4(param_1,0xc1,auStack_28,0x9f6,local_res4);
          iVar3 = FUN_80598b78(param_1,0xc1,0xffffffff,iVar5,auStack_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          puVar4[5] = puVar4[5] + 1;
          FUN_805e4eb0(puVar4 + 3,&local_res4,8);
LAB_8053b358:
          *param_4 = iVar5;
          return 0;
        }
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 3;
      } while (iVar5 < *piVar1);
      iVar3 = -0xe;
    }
  }
  else {
    iVar3 = -4;
  }
  return iVar3;
}


/* 0x8053b39c */

int FUN_8053b39c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a7580);
  param_2 = param_2 * 0xc;
  iVar1 = *(int *)(param_2 + *piVar2 + 8);
  if (0 < iVar1) {
    iVar1 = *piVar2;
    *(int *)(param_2 + iVar1 + 8) = *(int *)(param_2 + *piVar2 + 8) + -1;
    iVar1 = *(int *)(param_2 + iVar1 + 8);
  }
  return iVar1;
}


/* 0x8053b3f8 */

int FUN_8053b3f8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  byte local_38 [8];
  undefined1 auStack_30 [4];
  uint local_2c;
  undefined4 local_28 [2];

  local_2c = 0;
  iVar1 = FUN_8053aca0(param_1,auStack_78,param_2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80582388(param_1,auStack_78,auStack_58,auStack_30);
  if ((iVar1 < 0) && (iVar1 != -7)) {
    return iVar1;
  }
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10ffc) == 0) {
    if (iVar1 == 0) {
      local_2c = FUN_80572dbc(param_1,0x89,auStack_58,0x9f4);
      FUN_8053b39c(param_1,local_2c);
    }
    iVar1 = FUN_8053b1a8(param_1,param_2[10],param_2[0xb],&local_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = local_2c;
  }
  else {
    uVar2 = param_2[0xd];
  }
  FUN_80572de4(param_1,0x89,auStack_78,0x9f4,uVar2);
  iVar1 = FUN_80582340(param_1,auStack_78);
  if ((iVar1 == -6) && ((*param_2 & 0x200) != 0)) {
    uVar3 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar3,local_28);
    if (iVar1 < 0) goto LAB_8053b6f4;
    uVar3 = FUN_8059fcc4(param_1,0x450,local_28[0],0x905);
    FUN_8057c880(param_2 + 1,*(undefined2 *)((int)param_2 + 10),auStack_48);
    iVar4 = FUN_8057da28(param_1,uVar3,auStack_48);
    iVar1 = FUN_80580cd0(param_1);
    if (iVar1 < 0) goto LAB_8053b6f4;
    iVar7 = 0;
    iVar8 = -1;
    do {
      iVar1 = FUN_80598374(param_1,0x89,0xffffffff,iVar4 * 8 + iVar7,auStack_68);
      if (iVar1 < 0) goto LAB_8053b6b0;
      iVar5 = FUN_80572dbc(param_1,0x89,auStack_68,0x14cf);
      iVar1 = iVar7;
      if (iVar5 == 0) break;
      FUN_805730d0(param_1,0x89,auStack_68,0x9f1,local_38);
      iVar6 = FUN_80572dbc(param_1,0x89,auStack_68,0x12d8);
      iVar5 = iVar8;
      if (((iVar6 == 0) && ((local_38[0] & 1) == 0)) &&
         (iVar6 = FUN_80572dbc(param_1,0x89,auStack_68,0x929), iVar6 == 0)) {
        iVar6 = FUN_80572dbc(param_1,0x89,auStack_68,0x77a);
        iVar5 = iVar7;
        if ((iVar6 == 0) && (iVar6 = FUN_80572dbc(param_1,0x89,auStack_68,0x786), iVar6 == 0))
        break;
      }
      iVar7 = iVar7 + 1;
      iVar1 = -1;
      iVar8 = iVar5;
    } while (iVar7 < 8);
    if ((iVar1 < 0) && (iVar1 = iVar8, iVar8 < 0)) {
      iVar1 = -6;
LAB_8053b6b0:
      FUN_80580fa4(param_1);
    }
    else {
      FUN_80598b78(param_1,0x89,0xffffffff,iVar4 * 8 + iVar1,auStack_78);
      iVar1 = FUN_80580fa4(param_1);
    }
  }
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_8053b6f4:
  FUN_8053b39c(param_1,local_2c);
  return iVar1;
}


/* 0x8053b730 */

int FUN_8053b730(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_88 [64];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = *piVar3;
  FUN_804891fc(auStack_88,param_2,param_3);
  iVar1 = FUN_8053aca0(param_1,auStack_48,auStack_88);
  if (-1 < iVar1) {
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0x5654),0xffffffff);
    iVar1 = FUN_80582388(param_1,auStack_48,auStack_38,local_28);
    if (iVar1 == 0) {
      if (*(int *)(*piVar3 + 0x10ffc) == 0) {
        uVar2 = FUN_80572dbc(param_1,0x89,auStack_38,0x9f4);
        FUN_8053b39c(param_1,uVar2);
      }
      iVar1 = FUN_8055a284(*(undefined4 *)(iVar4 + 0x10fe8),0xffffffff);
      if (iVar1 < 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x5654));
        return -0xe;
      }
      iVar1 = FUN_80582364(param_1,auStack_48);
      if (-1 < iVar1) {
        iVar1 = FUN_80583178(param_1,auStack_38,local_28[0]);
      }
      FUN_8055a324(*(undefined4 *)(iVar4 + 0x10fe8));
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0x5654));
  }
  return iVar1;
}


/* 0x8053b8a0 */

void FUN_8053b8a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint local_98 [3];
  int local_8c;
  int local_88;
  int local_84;
  uint local_58 [3];
  int local_4c;
  int local_48;
  int local_44;

  if (*(int *)(param_1 * 4 + -0x7f6a7500) != 0) {
    if (param_2 != 0) {
      FUN_8053a7d0(param_1,local_98,param_2);
    }
    if (param_3 != 0) {
      FUN_8053a7d0(param_1,local_58,param_3);
    }
    if (param_2 == 0 || param_3 == 0) {
      if (param_2 == 0) {
        if ((param_3 != 0) && (iVar1 = FUN_80470a88(param_1,local_48,local_4c), 0 < iVar1)) {
          local_58[0] = local_58[0] | 0x10000;
        }
      }
      else {
        iVar1 = FUN_80470a88(param_1,local_88,local_8c);
        if (0 < iVar1) {
          local_98[0] = local_98[0] | 0x10000;
        }
      }
    }
    else {
      uVar2 = 0x20000;
      if (((local_88 != local_48) || (local_84 != local_44)) || (local_8c != local_4c)) {
        uVar2 = 0x120000;
      }
      iVar1 = FUN_80470a88(param_1,local_88,local_8c);
      if (0 < iVar1) {
        uVar2 = uVar2 | 0x40000;
        local_98[0] = local_98[0] | 0x10000;
      }
      iVar1 = FUN_80470a88(param_1,local_48,local_4c);
      if (0 < iVar1) {
        uVar2 = uVar2 | 0x80000;
        local_58[0] = local_58[0] | 0x10000;
      }
      local_98[0] = local_98[0] | uVar2;
      local_58[0] = local_58[0] | uVar2;
    }
    if (param_2 != 0) {
      (**(code **)(param_1 * 4 + -0x7f6a7500))
                (param_1,local_98,0,*(undefined4 *)(param_1 * 4 + -0x7f6a74f0));
    }
    if (param_3 != 0) {
      (**(code **)(param_1 * 4 + -0x7f6a7500))
                (param_1,local_58,1,*(undefined4 *)(param_1 * 4 + -0x7f6a74f0));
    }
  }
  return;
}


/* 0x8053bb0c */

uint FUN_8053bb0c(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];

  if (param_3 < 0x1000) {
    FUN_80573008(param_1,0x89,auStack_38,0x9f1,param_2);
    FUN_80572de4(param_1,0x89,auStack_38,0x151c,param_3);
    uVar1 = FUN_80599cbc(param_1,0x89,0xffffffff,auStack_18,auStack_38,auStack_28,0);
    if (uVar1 == 0) {
      uVar1 = FUN_8053a7d0(param_1,param_4,auStack_28);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8053bbd0 */

int FUN_8053bbd0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;

  bVar1 = false;
  iVar2 = FUN_80582984(param_1,&local_20,&local_1c);
  if (iVar2 != 0) {
    bVar1 = true;
    iVar2 = FUN_80583608(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  uVar3 = FUN_80559fb8();
  if (((uVar3 & 0xb0000) == 0) || (uVar3 = FUN_80559fb8(), (uVar3 & 0x400000) != 0)) {
    FUN_805823bc(param_1);
  }
  iVar2 = param_1 * 4;
  piVar5 = (int *)(iVar2 + -0x7f6a7580);
  if (*piVar5 != 0) {
    FUN_80559be4(*piVar5);
    *piVar5 = 0;
  }
  piVar4 = (int *)(iVar2 + -0x7f6a7540);
  *piVar4 = (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c) + 0x1c)
                              + 0x304) + 0x10) -
            *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c) + 0x1c) +
                             0x304) + 0xc)) + 1;
  iVar2 = FUN_80559af0(*piVar4 * 0xc,s_BCM_L2X_MAC_blocking_info_80886d10);
  *piVar5 = iVar2;
  iVar2 = -2;
  if (*piVar5 != 0) {
    FUN_805e5050(*piVar5,0,*piVar4 * 0xc);
    FUN_80582650(param_1,FUN_8053b8a0,0);
    iVar2 = 0;
    if (bVar1) {
      FUN_805833e8(param_1,local_20,local_1c);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8053bd70 */

undefined4 FUN_8053bd70(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a7580);
  if (*piVar1 != 0) {
    FUN_80559be4(*piVar1);
    *piVar1 = 0;
  }
  return 0;
}


/* 0x8053bdc0 */

int FUN_8053bdc0(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];

  *param_5 = 0;
  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_30);
  if (-1 < iVar2) {
    iVar4 = 0;
    uVar1 = FUN_8059fcc4(param_1,0x450,local_30[0],0x905);
    FUN_8057c880(param_2 + 4,*(undefined2 *)(param_2 + 10),auStack_40);
    iVar2 = FUN_8057da28(param_1,uVar1,auStack_40);
    do {
      if (param_4 <= *param_5) break;
      iVar3 = FUN_80598374(param_1,0x89,0xffffffff,iVar2 * 8 + iVar4,auStack_50);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_80572dbc(param_1,0x89,auStack_50,0x14cf);
      if (iVar3 != 0) {
        iVar3 = FUN_8053a7d0(param_1,param_3 + *param_5 * 0x3c,auStack_50);
        if (iVar3 < 0) {
          return iVar3;
        }
        *param_5 = *param_5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8053bf30 */

undefined4 FUN_8053bf30(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = 0xffffffef;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
    if (param_2 == 0) {
      puVar2 = (undefined4 *)(param_1 * 4 + -0x7f6a73b0);
      *(uint *)*puVar2 = *(uint *)*puVar2 & 0xfffffffd;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffc;
      if (param_2 == 1) {
        puVar2 = (undefined4 *)(param_1 * 4 + -0x7f6a73b0);
        *(uint *)*puVar2 = *(uint *)*puVar2 | 2;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x8053bfc0 */

undefined4 FUN_8053bfc0(int param_1,uint *param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
     (uVar1 = 0xfffffffc, param_2 != (uint *)0x0)) {
    uVar1 = 0;
    *param_2 = **(uint **)(param_1 * 4 + -0x7f6a73b0) >> 1 & 1;
  }
  return uVar1;
}


/* 0x8053c014 */

undefined4 FUN_8053c014(undefined4 param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar2;
  undefined4 uVar1;
  undefined4 local_28 [8];

  if (param_2 == 0 || param_3 == (undefined2 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e4eb0(local_28,param_2,0x20);
    local_28[0] = 0;
    uVar2 = FUN_8055c264(0,local_28,0x20);
    uVar1 = 0;
    *param_3 = uVar2;
  }
  return uVar1;
}


/* 0x8053c0a0 */

int FUN_8053c0a0(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  uint local_10;
  uint local_c;

  if ((*param_4 & 0x200) == 0) {
    iVar1 = FUN_804838e8(param_1,2,param_3,param_2,&local_10,&local_c);
    if (-1 < iVar1) {
      param_4[4] = local_10;
      param_4[5] = local_c;
      iVar1 = 0;
    }
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    param_4[4] = 0;
    param_4[6] = param_3 << (*(uint *)(*piVar2 + 0x121c) & 0x1f) &
                 3 << (*(uint *)(*piVar2 + 0x121c) & 0x1f) |
                 param_2 & (1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) - 1U;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8053c168 */

int FUN_8053c168(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint local_18;
  uint local_14;

  if (param_2 == (uint *)0x0) {
    return -4;
  }
  if ((*param_2 & 0x200) == 0) {
    iVar1 = FUN_804838e8(param_1,1,param_2[4],param_2[5],&local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (((int)local_18 < 0) ||
       (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < (int)local_18)) {
      return -0xd;
    }
    if ((int)local_14 < 0) {
      return -0x12;
    }
    if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1220) < (int)local_14) {
      return -0x12;
    }
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_18 = (int)(param_2[6] & 3 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) >>
               (*(uint *)(*piVar2 + 0x121c) & 0x1f);
    local_14 = param_2[6] & (1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) - 1U |
               1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f);
  }
  param_2[6] = 0;
  param_2[5] = local_14;
  param_2[4] = local_18;
  return 0;
}


/* 0x8053c2b8 */

undefined4 FUN_8053c2b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = *(uint *)(*piVar3 + 0x4d0);
    uVar1 = 0;
    if (-1 < (int)uVar4) {
      do {
        if (*(int *)(*piVar3 + 0x4d4) < (int)uVar4) break;
        uVar2 = uVar4;
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar4 & 0x1f) & 1) != 0) {
          FUN_804cd2a0(param_1,uVar4,7,param_2);
          FUN_804cd2a0(param_1,uVar4,8,param_2);
        }
        uVar4 = uVar4 + 1;
      } while (-1 < (int)uVar4);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8053c3bc */

undefined4 FUN_8053c3bc(int param_1,int param_2,uint param_3,int param_4,int *param_5,int *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (param_5 == (int *)0x0 || param_4 == 0) {
    uVar1 = 0xfffffffc;
  }
  else if ((param_3 & 0xffff) == 0xffff) {
    uVar1 = 0xfffffff0;
  }
  else {
    if (param_2 != -1) {
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) -
              *(int *)(*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0xc))
              + 1;
      if (iVar2 != 0) {
        if (param_6 != (int *)0x0) {
          *param_6 = iVar2;
        }
        iVar2 = (param_3 & 0xffff) * iVar2;
        iVar3 = FUN_8055d698(param_1,iVar2,param_4);
        if (iVar3 == 0) {
          return 0xfffffffe;
        }
        FUN_805e5050(iVar3,0,iVar2);
        iVar4 = param_2 * 0x7c;
        FUN_8055a284(*(undefined4 *)(*piVar5 + iVar4 + 0x13f8),0xffffffff);
        iVar2 = FUN_80598810(param_1,param_2,0xffffffff,
                             *(undefined4 *)
                              (*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c))
                              + 0xc),*(undefined4 *)
                                      (*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 +
                                      0xa48),iVar3);
        if (iVar2 < 0) {
          FUN_8055d6e0(param_1,iVar3);
          FUN_8055a324(*(undefined4 *)(*piVar5 + iVar4 + 0x13f8));
          return 0xffffffff;
        }
        FUN_8055a324(*(undefined4 *)(*piVar5 + iVar4 + 0x13f8));
        *param_5 = iVar3;
        return 0;
      }
    }
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}


/* 0x8053c5c0 */

undefined4 FUN_8053c5c0(int param_1,int *param_2)

{
  param_1 = param_1 * 4;
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1) +
                       *(int *)(*(int *)(param_1 + -0x7f6a73b0) + 4) * 0x40 + 0xa48) -
             *(int *)(*(int *)(*(int *)(*(int *)(param_1 + -0x7f6a73b0) + 4) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)
                              ) + 0xc)) + 1;
  return 0;
}


/* 0x8053c640 */

undefined4 FUN_8053c640(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  param_1 = param_1 * 4;
  piVar1 = (int *)(param_1 + -0x7f6a73b0);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + 0xb4) =
       *(undefined4 *)
        (*(int *)(*(int *)(*piVar1 + 0x10) * 4 +
                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)) + 0xc);
  *(undefined4 *)(iVar2 + 0xb8) =
       *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1) + *(int *)(*piVar1 + 0x10) * 0x40 + 0xa48);
  *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(iVar2 + 0xb4);
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1) + *(int *)(*piVar1 + 0x10) * 0x40 + 0xa48)
             - *(int *)(*(int *)(*(int *)(*piVar1 + 0x10) * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) +
                                        0x1c)) + 0xc)) + 1;
  return 0;
}


/* 0x8053c71c */

undefined4 FUN_8053c71c(int param_1,int *param_2)

{
  int *piVar1;

  param_1 = param_1 * 4;
  piVar1 = (int *)(param_1 + -0x7f6a73b0);
  *(undefined4 *)(*piVar1 + 0xac) = 0x20;
  *(undefined4 *)(*piVar1 + 0xb0) = 0;
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1) + *(int *)(*piVar1 + 0x7c) * 0x40 + 0xa48)
             - *(int *)(*(int *)(*(int *)(*piVar1 + 0x7c) * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) +
                                        0x1c)) + 0xc)) + 1;
  return 0;
}


/* 0x8053c7b0 */

undefined4 FUN_8053c7b0(int param_1,int *param_2)

{
  param_1 = param_1 * 4;
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1) +
                       *(int *)(*(int *)(param_1 + -0x7f6a73b0) + 0x1c) * 0x40 + 0xa48) -
             *(int *)(*(int *)(*(int *)(*(int *)(param_1 + -0x7f6a73b0) + 0x1c) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)
                              ) + 0xc)) + 1;
  return 0;
}


/* 0x8053c830 */

int FUN_8053c830(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 4;
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar2) +
                       *(int *)(*(int *)(iVar2 + -0x7f6a73b0) + 0x4c) * 0x40 + 0xa48) -
             *(int *)(*(int *)(*(int *)(*(int *)(iVar2 + -0x7f6a73b0) + 0x4c) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x1132c) + 0x1c))
                     + 0xc)) + 1;
  iVar1 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0xc) & 0x1ff200) != 0) &&
     (iVar1 = FUN_80589fa8(param_1), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8053c8f0 */

undefined4 FUN_8053c8f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  param_1 = param_1 * 4;
  piVar1 = (int *)(param_1 + -0x7f6a73b0);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + 0xd4) =
       *(undefined4 *)
        (*(int *)(*(int *)(*piVar1 + 0x58) * 4 +
                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)) + 0xc);
  *(undefined4 *)(iVar2 + 0xd8) =
       *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1) + *(int *)(*piVar1 + 0x58) * 0x40 + 0xa48);
  if (*(int *)(iVar2 + 0xd4) == 0) {
    *(undefined4 *)(iVar2 + 0xd4) = 1;
  }
  *(undefined4 *)(iVar2 + 0xdc) = *(undefined4 *)(iVar2 + 0xd4);
  *param_2 = (*(int *)(iVar2 + 0xd8) - *(int *)(iVar2 + 0xd4)) + 1;
  return 0;
}


/* 0x8053c9a8 */

undefined4 FUN_8053c9a8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  param_1 = param_1 * 4;
  piVar1 = (int *)(param_1 + -0x7f6a73b0);
  iVar2 = *piVar1;
  *(undefined4 *)(iVar2 + 0x98) =
       *(undefined4 *)
        (*(int *)(*(int *)(*piVar1 + 100) * 4 +
                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)) + 0xc);
  *(undefined4 *)(iVar2 + 0x9c) =
       *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1) + *(int *)(*piVar1 + 100) * 0x40 + 0xa48);
  *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar2 + 0x98);
  *param_2 = (*(int *)(iVar2 + 0x9c) - *(int *)(iVar2 + 0x98)) + 1;
  return 0;
}


/* 0x8053ca48 */

undefined4 FUN_8053ca48(int param_1,int *param_2)

{
  param_1 = param_1 * 4;
  *param_2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1) +
                       *(int *)(*(int *)(param_1 + -0x7f6a73b0) + 0x70) * 0x40 + 0xa48) -
             *(int *)(*(int *)(*(int *)(*(int *)(param_1 + -0x7f6a73b0) + 0x70) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x1132c) + 0x1c)
                              ) + 0xc)) + 1;
  return 0;
}


/* 0x8053cac8 */

undefined4 FUN_8053cac8(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0;
}


/* 0x8053cad4 */

undefined4 FUN_8053cad4(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return 0;
}


/* 0x8053cae0 */

void FUN_8053cae0(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*piVar1 != 0) {
    if (*(int *)(*piVar1 + 0xc0) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar1 + 0xc0));
      *(undefined4 *)(*piVar1 + 0xc0) = 0;
    }
    if (*(int *)(*piVar1 + 0xa4) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar1 + 0xa4));
      *(undefined4 *)(*piVar1 + 0xa4) = 0;
    }
    if (*(int *)(*piVar1 + 0xa8) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar1 + 0xa8));
      *(undefined4 *)(*piVar1 + 0xa8) = 0;
    }
    if (*(int *)(*piVar1 + 0xe0) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar1 + 0xe0));
      *(undefined4 *)(*piVar1 + 0xe0) = 0;
    }
    if (*(int *)(*piVar1 + 0xd0) != 0) {
      FUN_80559be4(*(undefined4 *)(*piVar1 + 0xd0));
      *(undefined4 *)(*piVar1 + 0xd0) = 0;
    }
    param_1 = param_1 * 0x50;
    if (*(int *)(param_1 + -0x7f5181bc) != 0) {
      FUN_80559be4();
      *(undefined4 *)(param_1 + -0x7f5181bc) = 0;
    }
    if (*(int *)(param_1 + -0x7f5181b8) != 0) {
      FUN_80559be4();
      *(undefined4 *)(param_1 + -0x7f5181b8) = 0;
    }
    if (*(int *)(param_1 + -0x7f518178) != 0) {
      FUN_80559be4();
      *(undefined4 *)(param_1 + -0x7f518178) = 0;
    }
    FUN_80559be4(*piVar1);
    *piVar1 = 0;
  }
  return;
}


/* 0x8053cc88 */

int FUN_8053cc88(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint local_30 [2];
  undefined4 local_28;
  undefined4 local_1c;

  iVar2 = -0x10;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = -4;
  }
  else {
    *param_3 = 0;
    local_30[0] = local_30[0] | 0x40;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if ((*(int *)(*piVar1 + 0x94) != 0) && (*(int *)(*(int *)(*piVar1 + 0x94) + 4) != 0)) {
      local_28 = param_2;
      iVar2 = (**(code **)(*(int *)(*piVar1 + 0x94) + 4))(param_1,local_30);
    }
    if (-1 < iVar2) {
      *param_3 = local_1c;
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8053cd38 */

undefined4 FUN_8053cd38(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint local_40 [2];
  uint local_38;
  undefined2 local_2e;

  if (param_2 != (uint *)0x0) {
    if (param_3 == (uint *)0x0 && param_4 == (uint *)0x0) {
      return 0xfffffffc;
    }
    if (param_3 == (uint *)0x0 || param_4 == (uint *)0x0) {
      FUN_805e5050(param_2,0,0x20);
      if (param_3 == (uint *)0x0) {
        uVar1 = param_4[0x12];
      }
      else {
        uVar1 = param_3[0x14];
      }
      param_2[1] = uVar1;
      if (param_3 == (uint *)0x0) {
        uVar1 = *param_4;
      }
      else {
        uVar1 = *param_3;
      }
      *param_2 = uVar1;
      if (param_3 == (uint *)0x0) {
        uVar1 = param_4[0x13];
      }
      else {
        uVar1 = param_3[0x15];
      }
      if ((*param_2 & 0x200) == 0) {
        param_2[5] = uVar1;
      }
      else {
        param_2[6] = uVar1;
      }
      if (param_3 == (uint *)0x0) {
        uVar1 = param_4[0x15];
      }
      else {
        uVar1 = param_3[0x17];
      }
      param_2[4] = uVar1;
      if (param_3 == (uint *)0x0) {
        param_3 = param_4 + 9;
      }
      else {
        param_3 = (uint *)((int)param_3 + 0x4a);
      }
      FUN_805e4eb0(param_2 + 2,param_3,6);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
        return 0;
      }
      local_38 = param_2[1];
      local_40[0] = local_40[0] | 0x40;
      iVar2 = (**(code **)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x94) + 4))
                        (param_1,local_40);
      if (iVar2 < 0) {
        return 0;
      }
      *(undefined2 *)((int)param_2 + 0xe) = local_2e;
      return 0;
    }
  }
  return 0xfffffffc;
}


/* 0x8053cee0 */

int FUN_8053cee0(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [4];
  undefined4 local_54;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined1 auStack_3c [28];

  FUN_805e5050(local_48,0,0x24);
  FUN_805e5050(auStack_68,0,0x20);
  FUN_805e5050(auStack_60,0xff,6);
  iVar1 = FUN_80483f94(param_1,auStack_58);
  iVar5 = param_1 * 4;
  if (-1 < iVar1) {
    local_54 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar5) + 0x620);
    piVar4 = (int *)(&DAT_80ae85f0 + iVar5);
    piVar3 = (int *)(iVar5 + -0x7f6a73b0);
    local_64 = *(undefined4 *)(*piVar4 + *(int *)(*piVar3 + 4) * 0x40 + 0xa48);
    iVar1 = -0x10;
    if (*(int *)(*piVar3 + 0x94) != 0) {
      if (*(int *)(*(int *)(*piVar3 + 0x94) + 0x34) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x34))(param_1,0,auStack_68);
        if (-1 < iVar1) {
          *(undefined2 *)(*(int *)(*piVar3 + 0xc0) + 4) = 0;
          if (**(int **)(*piVar3 + 0xc0) == 0) {
            **(undefined4 **)(*piVar3 + 0xc0) = 1;
          }
          if (*(int *)(*piVar3 + 0xbc) < 0) {
            *(undefined4 *)(*piVar3 + 0xbc) = 0;
          }
          FUN_805e5050(auStack_3c,0xff,6);
          local_48[0] = 1;
          local_40 = *(undefined4 *)(*piVar4 + *(int *)(*piVar3 + 4) * 0x40 + 0xa48);
          iVar1 = -0x10;
          if (((*(int *)(*piVar3 + 0x94) != 0) &&
              (iVar1 = -0x10, *(int *)(*(int *)(*piVar3 + 0x94) + 8) != 0)) &&
             (iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 8))(param_1,local_48), -1 < iVar1)) {
            iVar1 = *(int *)(*piVar4 + *(int *)(*piVar3 + 4) * 0x40 + 0xa48);
            param_1 = param_1 * 0x50;
            if (iVar1 < 0) {
              iVar1 = iVar1 + 0x1f;
            }
            puVar2 = (uint *)((iVar1 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc));
            *puVar2 = *puVar2 | 1 << (*(uint *)(*piVar4 + *(int *)(*piVar3 + 4) * 0x40 + 0xa48) &
                                     0x1f);
            iVar1 = 0;
            *(short *)(param_1 + -0x7f5181b0) = *(short *)(param_1 + -0x7f5181b0) + 1;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8053d174 */

undefined4 FUN_8053d174(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar5 = *(int *)(*piVar1 + 0xac);
  iVar4 = *piVar1;
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  iVar2 = *(int *)(param_1 * 0x50 + -0x7f518184);
  if (iVar5 == 0) {
    trap(0x1c00);
  }
  if ((iVar5 == -1) && (iVar2 == -0x80000000)) {
    trap(0x1800);
  }
  *(int *)(iVar4 + 200) = iVar2 / iVar5 + -1;
  *(undefined4 *)(iVar4 + 0xcc) = *(undefined4 *)(iVar4 + 0xc4);
  iVar2 = (*(int *)(iVar4 + 200) + 1) * 8;
  if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') || (*(int *)(iVar4 + 0xd0) == 0)) {
    uVar3 = FUN_80559af0(iVar2,s_l3_ecmp_80886d30);
    *(undefined4 *)(iVar4 + 0xd0) = uVar3;
  }
  uVar3 = 0xfffffffe;
  if (*(int *)(iVar4 + 0xd0) != 0) {
    FUN_805e5050(*(undefined4 *)(iVar4 + 0xd0),0,iVar2);
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    uVar3 = 0xfffffff0;
    if (*(int *)(*piVar1 + 0x94) != 0) {
      if (*(int *)(*(int *)(*piVar1 + 0x94) + 0x4c) == 0) {
        uVar3 = 0xfffffff0;
      }
      else {
        uVar3 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x4c))(param_1,iVar5);
      }
    }
  }
  return uVar3;
}


/* 0x8053d2e4 */

int FUN_8053d2e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];

  piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*piVar4 == 0) {
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') || (*piVar4 == 0)) {
      iVar1 = FUN_80559af0(0xe4,s_l3_module_data_80886d38);
      *piVar4 = iVar1;
    }
    piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*piVar4 == 0) goto LAB_8053da08;
    FUN_805e5050(*piVar4,0,0xe4);
  }
  else {
    *(undefined4 *)*piVar4 = 0;
  }
  iVar1 = FUN_8054f168(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (((*(int *)(*piVar4 + 0x94) != 0) && (**(int **)(*piVar4 + 0x94) != 0)) &&
     (iVar1 = (*(code *)**(undefined4 **)(*piVar4 + 0x94))(param_1), iVar1 < 0)) {
    return iVar1;
  }
  iVar5 = param_1 * 0x50;
  iVar1 = FUN_8053c5c0(param_1,iVar5 + -0x7f5181b4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053cac8(param_1,iVar5 + -0x7f5181ac);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c640(param_1,iVar5 + -0x7f518180);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c7b0(param_1,iVar5 + -0x7f518198);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c71c(param_1,iVar5 + -0x7f518184);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c830(param_1,iVar5 + -0x7f5181a4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c9a8(param_1,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053c8f0(param_1,iVar5 + -0x7f51817c);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053ca48(param_1,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8053cad4(param_1,auStack_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(iVar5 + -0x7f518180) << 3;
  if ((*(char *)(iVar5 + -0x7f5181c0) == '\0') ||
     (*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0) == 0)) {
    uVar2 = FUN_80559af0(iVar1,s_l3_nh_80886d48);
    *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0) = uVar2;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*(int *)(*piVar4 + 0xc0) != 0) {
    FUN_805e5050(*(undefined4 *)(*piVar4 + 0xc0),0,iVar1);
    if (((*(int *)(*(int *)(*piVar4 + 0x7c) * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
        && (-1 < *(int *)(*piVar4 + 0x7c))) &&
       ((*(int *)(*piVar4 + 0x7c) < 0x207 &&
        (((**(uint **)(*(int *)(*piVar4 + 0x7c) * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) != 0 && (iVar1 = FUN_8053d174(param_1), iVar1 < 0)))))) {
LAB_8053d9f8:
      FUN_8053cae0(param_1);
      return iVar1;
    }
    iVar1 = local_28 << 2;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') ||
       (*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xa4) == 0)) {
      uVar2 = FUN_80559af0(iVar1,s_l3_tnl_term_80886d50);
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xa4) = uVar2;
    }
    piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar4 + 0xa4) != 0) {
      FUN_805e5050(*(undefined4 *)(*piVar4 + 0xa4),0,iVar1);
      iVar1 = local_28 + 0x1f;
      if (iVar1 < 0) {
        iVar1 = local_28 + 0x3e;
      }
      iVar1 = (iVar1 >> 5) << 2;
      if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') || (*(int *)(*piVar4 + 0xa8) == 0)) {
        uVar2 = FUN_80559af0(iVar1,s_l3_tnl_term_use_bitmap_80886d5c);
        *(undefined4 *)(*piVar4 + 0xa8) = uVar2;
      }
      piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if (*(int *)(*piVar4 + 0xa8) != 0) {
        FUN_805e5050(*(undefined4 *)(*piVar4 + 0xa8),0,iVar1);
        iVar1 = (*(int *)(param_1 * 0x50 + -0x7f51817c) + 1) * 8;
        if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') || (*(int *)(*piVar4 + 0xe0) == 0)) {
          uVar2 = FUN_80559af0(iVar1,s_l3_tnl_init_80886d74);
          *(undefined4 *)(*piVar4 + 0xe0) = uVar2;
        }
        piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
        if (*(int *)(*piVar4 + 0xe0) != 0) {
          FUN_805e5050(*(undefined4 *)(*piVar4 + 0xe0),0,iVar1);
          iVar5 = param_1 * 0x50;
          iVar1 = *(int *)(iVar5 + -0x7f5181b4) + 0x1f;
          if (iVar1 < 0) {
            iVar1 = *(int *)(iVar5 + -0x7f5181b4) + 0x3e;
          }
          iVar1 = (iVar1 >> 5) << 2;
          if ((*(char *)(iVar5 + -0x7f5181c0) == '\0') || (*(int *)(iVar5 + -0x7f5181bc) == 0)) {
            iVar3 = FUN_80559af0(iVar1,s_l3_intf_80886d80);
            *(int *)(iVar5 + -0x7f5181bc) = iVar3;
            if (iVar3 == 0) goto LAB_8053da08;
          }
          iVar5 = param_1 * 0x50;
          FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f5181bc),0,iVar1);
          if ((*(char *)(iVar5 + -0x7f5181c0) == '\0') || (*(int *)(iVar5 + -0x7f5181b8) == 0)) {
            iVar3 = FUN_80559af0(iVar1,s_l3_intf_arl_80886d88);
            *(int *)(iVar5 + -0x7f5181b8) = iVar3;
            if (iVar3 == 0) goto LAB_8053da08;
          }
          iVar5 = param_1 * 0x50;
          FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f5181b8),0,iVar1);
          iVar1 = local_24;
          if (local_24 < 0) {
            iVar1 = local_24 + 0x1f;
          }
          iVar3 = (iVar1 >> 5) + 0x1f;
          if (iVar3 < 0) {
            iVar3 = (iVar1 >> 5) + 0x3e;
          }
          iVar1 = (iVar3 >> 5) << 2;
          if ((*(char *)(iVar5 + -0x7f5181c0) == '\0') || (*(int *)(iVar5 + -0x7f518178) == 0)) {
            iVar3 = FUN_80559af0(iVar1,s_l3_dscp_map_80886d94);
            *(int *)(iVar5 + -0x7f518178) = iVar3;
            if (iVar3 == 0) goto LAB_8053da08;
          }
          iVar5 = param_1 * 0x50;
          FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f518178),0,iVar1);
          if (local_24 < 0) {
            local_24 = local_24 + 0x1f;
          }
          *(int *)(iVar5 + -0x7f518174) = local_24 >> 5;
          *(undefined2 *)(iVar5 + -0x7f5181b0) = 0;
          *(undefined4 *)(iVar5 + -0x7f5181a0) = 0;
          *(undefined4 *)(iVar5 + -0x7f51819c) = 0;
          *(undefined4 *)(iVar5 + -0x7f518194) = 0;
          *(undefined4 *)(iVar5 + -0x7f518190) = 0;
          *(undefined4 *)(iVar5 + -0x7f51818c) = 0;
          *(undefined4 *)(iVar5 + -0x7f518188) = 0;
          iVar1 = FUN_8053cee0(param_1);
          if (-1 < iVar1) {
            *(undefined1 *)(iVar5 + -0x7f5181c0) = 1;
            iVar1 = FUN_8053c2b8(param_1,1);
            if (-1 < iVar1) {
              return 0;
            }
          }
          goto LAB_8053d9f8;
        }
      }
    }
  }
LAB_8053da08:
  FUN_8053cae0(param_1);
  return -2;
}


/* 0x8053da34 */

undefined4 FUN_8053da34(int param_1)

{
  int iVar1;

  FUN_8053c2b8(param_1,0);
  iVar1 = param_1 * 0x50;
  if (*(char *)(iVar1 + -0x7f5181c0) != '\0') {
    FUN_8053cae0(param_1);
    *(undefined2 *)(iVar1 + -0x7f5181b0) = 0;
    *(undefined4 *)(iVar1 + -0x7f5181a0) = 0;
    *(undefined4 *)(iVar1 + -0x7f51819c) = 0;
    *(undefined4 *)(iVar1 + -0x7f518194) = 0;
    *(undefined4 *)(iVar1 + -0x7f518190) = 0;
    *(undefined4 *)(iVar1 + -0x7f51818c) = 0;
    *(undefined4 *)(iVar1 + -0x7f518188) = 0;
    *(undefined1 *)(iVar1 + -0x7f5181c0) = 0;
  }
  return 0;
}


/* 0x8053daf4 */

int FUN_8053daf4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_1 * 0x50;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if ((param_2 != 0) && (iVar1 = -7, *(int *)(param_2 + 8) < *(int *)(iVar3 + -0x7f5181b4))) {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x1f;
      }
      iVar1 = -7;
      if ((*(uint *)((iVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f5181bc)) &
          1 << (*(uint *)(param_2 + 8) & 0x1f)) != 0) {
        piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar1 = -0x10;
        if ((((*(int *)(*piVar4 + 0x94) != 0) &&
             (iVar1 = -0x10, *(int *)(*(int *)(*piVar4 + 0x94) + 4) != 0)) &&
            (iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 4))(param_1,param_2), -1 < iVar1)) &&
           (((iVar1 = 0, *(int *)(*piVar4 + 0x94) != 0 &&
             (iVar1 = 0, *(int *)(*(int *)(*piVar4 + 0x94) + 0x10) != 0)) &&
            (iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x10))(param_1,param_2), -1 < iVar1))))
        {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8053dc60 */

int FUN_8053dc60(int param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  iVar3 = param_1 * 4;
  piVar5 = (int *)(iVar3 + -0x7f6a73b0);
  if ((*(int *)(*piVar5 + 0x94) == 0) || (*(int *)(*(int *)(*piVar5 + 0x94) + 4) == 0)) {
    iVar3 = -0x10;
  }
  else {
    uVar4 = *(uint *)(*(int *)(*(int *)(*piVar5 + 4) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1132c) + 0x1c))
                     + 0xc);
    uVar6 = (uint)*(ushort *)(param_1 * 0x50 + -0x7f5181b0);
    iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + *(int *)(*piVar5 + 4) * 0x40 + 0xa48);
    if (uVar6 != 0) {
      for (; (int)uVar4 <= iVar3; uVar4 = uVar4 + 1) {
        uVar2 = uVar4;
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181bc)) &
            1 << (uVar4 & 0x1f)) != 0) {
          *(uint *)(param_2 + 8) = uVar4;
          iVar1 = (**(code **)(*(int *)(*piVar5 + 0x94) + 4))(param_1,param_2);
          if (iVar1 < 0) {
            return iVar1;
          }
          if ((*(short *)(param_2 + 0x12) == param_3) &&
             ((param_4 == 0 || (iVar1 = FUN_80559250(param_4,param_2 + 0xc,6), iVar1 == 0)))) break;
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) goto LAB_8053de30;
        }
      }
      if ((uVar6 != 0) && (uVar4 != *(uint *)(param_1 * 0x50 + -0x7f5181b4))) {
        piVar5 = (int *)(param_1 * 4 + -0x7f6a73b0);
        if (*(int *)(*piVar5 + 0x94) == 0) {
          return 0;
        }
        if (*(int *)(*(int *)(*piVar5 + 0x94) + 0x10) == 0) {
          return 0;
        }
        iVar3 = (**(code **)(*(int *)(*piVar5 + 0x94) + 0x10))(param_1,param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
        return 0;
      }
    }
LAB_8053de30:
    iVar3 = -7;
  }
  return iVar3;
}


/* 0x8053debc */

undefined4 FUN_8053debc(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) {
    uVar1 = FUN_8053dc60(param_1,param_2,*(undefined2 *)(param_2 + 0x12),0);
  }
  return uVar1;
}


/* 0x8053df08 */

int FUN_8053df08(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 local_58 [3];
  undefined4 local_4c;
  undefined1 auStack_48 [48];

  FUN_804891fc(local_58,param_2 + 0xc,*(undefined2 *)(param_2 + 0x12));
  local_58[0] = 0x230;
  local_4c = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620);
  iVar1 = FUN_80483f94(param_1,auStack_48);
  if (-1 < iVar1) {
    FUN_8046f49c(param_1,param_2 + 0xc,*(undefined2 *)(param_2 + 0x12));
    iVar1 = FUN_8046f3f0(param_1,local_58);
    if (iVar1 == 0) {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x1f;
      }
      puVar3 = (uint *)((iVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8));
      *puVar3 = *puVar3 | 1 << (*(uint *)(param_2 + 8) & 0x1f);
    }
  }
  return iVar1;
}


/* 0x8053e01c */

int FUN_8053e01c(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if ((((((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 8) == 0)) ||
        (iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 8))(), -1 < iVar1)) &&
       (((piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0), *(int *)(*piVar2 + 0x94) == 0 ||
         (*(int *)(*(int *)(*piVar2 + 0x94) + 0x1c) == 0)) ||
        (iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x1c))(param_1,param_2), -1 < iVar1)))) &&
      ((((*param_2 & 0x40000000) != 0 ||
        (piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0), *(int *)(*piVar2 + 0x94) == 0)) ||
       ((*(int *)(*(int *)(*piVar2 + 0x94) + 0x14) == 0 ||
        (iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x14))(param_1,param_2), -1 < iVar1))))))
     && (((*param_2 & 0x20) == 0 || (iVar1 = FUN_8053df08(param_1,param_2), -1 < iVar1)))) {
    uVar3 = param_2[2];
    param_1 = param_1 * 0x50;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 0x1f;
    }
    iVar1 = 0;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc)) &
        1 << (param_2[2] & 0x1f)) == 0) {
      uVar3 = param_2[2];
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 + 0x1f;
      }
      puVar4 = (uint *)(((int)uVar3 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc));
      *puVar4 = *puVar4 | 1 << (param_2[2] & 0x1f);
      *(short *)(param_1 + -0x7f5181b0) = *(short *)(param_1 + -0x7f5181b0) + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8053e238 */

undefined4 FUN_8053e238(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar3 = param_1 * 0x50;
  uVar1 = 0xffffffef;
  if ((*(char *)(iVar3 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) {
    iVar5 = *(int *)(iVar3 + -0x7f5181b4);
    uVar1 = 0xfffffffa;
    if ((uint)*(ushort *)(iVar3 + -0x7f5181b0) != iVar5 - 1U) {
      uVar4 = 0;
      if (0 < iVar5) {
        do {
          if (uVar4 != *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) +
                                 *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 4) * 0x40 + 0xa48))
          {
            uVar2 = uVar4;
            if ((int)uVar4 < 0) {
              uVar2 = uVar4 + 0x1f;
            }
            if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f5181bc)) &
                1 << (uVar4 & 0x1f)) == 0) {
              *(uint *)(param_2 + 8) = uVar4;
              break;
            }
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < iVar5);
      }
      uVar1 = FUN_8053e01c(param_1);
    }
  }
  return uVar1;
}


/* 0x8053e354 */

undefined4 FUN_8053e354(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if ((((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) &&
      (uVar1 = 0xfffffffc, -1 < *(int *)(param_2 + 8))) &&
     ((uVar1 = 0xfffffffc, *(int *)(param_2 + 8) < *(int *)(param_1 * 0x50 + -0x7f5181b4) &&
      (uVar1 = 0xfffffffc,
      *(int *)(param_2 + 8) !=
      *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) +
               *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 4) * 0x40 + 0xa48))))) {
    uVar1 = FUN_8053e01c(param_1);
  }
  return uVar1;
}


/* 0x8053e404 */

undefined4 FUN_8053e404(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e4eb0(auStack_18,param_2 + 0xc,6);
    uVar1 = FUN_8053dc60(param_1,param_2,*(undefined2 *)(param_2 + 0x12),auStack_18);
  }
  return uVar1;
}


/* 0x8053e48c */

uint FUN_8053e48c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;

  iVar6 = param_1 * 0x50;
  uVar7 = 0;
  if (*(char *)(iVar6 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff9;
    if (*(short *)(iVar6 + -0x7f5181b0) != 0) {
      iVar2 = *(int *)(param_2 + 8);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x1f;
      }
      uVar1 = 0xfffffff9;
      if ((*(uint *)((iVar2 >> 5) * 4 + *(int *)(iVar6 + -0x7f5181bc)) &
          1 << (*(uint *)(param_2 + 8) & 0x1f)) != 0) {
        piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
        uVar1 = 0;
        if ((*(int *)(param_2 + 8) !=
             *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(*piVar4 + 4) * 0x40 + 0xa48))
           && (uVar1 = 0xfffffff9, *(int *)(param_2 + 8) < *(int *)(iVar6 + -0x7f5181b4))) {
          uVar1 = 0xfffffff0;
          if ((*(int *)(*piVar4 + 0x94) != 0) && (*(int *)(*(int *)(*piVar4 + 0x94) + 4) != 0)) {
            uVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 4))(param_1,param_2);
          }
          if (-1 < (int)uVar1) {
            iVar6 = *(int *)(param_2 + 8);
            if (iVar6 < 0) {
              iVar6 = iVar6 + 0x1f;
            }
            if ((*(uint *)((iVar6 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8)) &
                1 << (*(uint *)(param_2 + 8) & 0x1f)) != 0) {
              uVar1 = FUN_8046f49c(param_1,param_2 + 0xc,*(undefined2 *)(param_2 + 0x12));
              if ((int)uVar1 < 0) {
                uVar7 = uVar1;
              }
              iVar6 = *(int *)(param_2 + 8);
              if (iVar6 < 0) {
                iVar6 = iVar6 + 0x1f;
              }
              puVar5 = (uint *)((iVar6 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8));
              *puVar5 = *puVar5 & ~(1 << (*(uint *)(param_2 + 8) & 0x1f));
            }
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            if (((*(int *)(*piVar4 + 0x94) != 0) && (*(int *)(*(int *)(*piVar4 + 0x94) + 0x18) != 0)
                ) && (uVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x18))(param_1,param_2),
                     (uVar1 >> 0x1f & (uint)(uVar7 == 0)) != 0)) {
              uVar7 = uVar1;
            }
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            if (((*(int *)(*piVar4 + 0x94) != 0) && (*(int *)(*(int *)(*piVar4 + 0x94) + 0x20) != 0)
                ) && (uVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x20))(param_1,param_2),
                     (uVar1 >> 0x1f & (uint)(uVar7 == 0)) != 0)) {
              uVar7 = uVar1;
            }
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            uVar1 = uVar7;
            if (((*(int *)(*piVar4 + 0x94) != 0) && (*(int *)(*(int *)(*piVar4 + 0x94) + 0xc) != 0))
               && (uVar3 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0xc))
                                     (param_1,*(undefined4 *)(param_2 + 8)),
                  (uVar3 >> 0x1f & (uint)(uVar7 == 0)) != 0)) {
              uVar1 = uVar3;
            }
            iVar6 = *(int *)(param_2 + 8);
            param_1 = param_1 * 0x50;
            if (iVar6 < 0) {
              iVar6 = iVar6 + 0x1f;
            }
            puVar5 = (uint *)((iVar6 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc));
            *puVar5 = *puVar5 & ~(1 << (*(uint *)(param_2 + 8) & 0x1f));
            *(short *)(param_1 + -0x7f5181b0) = *(short *)(param_1 + -0x7f5181b0) + -1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8053e89c */

int FUN_8053e89c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_48 [8];
  uint local_40;

  iVar2 = param_1 * 0x50;
  iVar1 = -0x11;
  if (*(char *)(iVar2 + -0x7f5181c0) != '\0') {
    uVar5 = (uint)*(ushort *)(iVar2 + -0x7f5181b0);
    iVar1 = 0;
    if (uVar5 != 0) {
      uVar4 = 0;
      if (0 < *(int *)(iVar2 + -0x7f5181b4)) {
        do {
          uVar3 = uVar4;
          if ((int)uVar4 < 0) {
            uVar3 = uVar4 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar2 + -0x7f5181bc)) &
              1 << (uVar4 & 0x1f)) != 0) {
            uVar5 = uVar5 - 1;
            if (uVar5 == 0) break;
            local_40 = uVar4;
            iVar1 = FUN_8053e48c(param_1,auStack_48);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < *(int *)(iVar2 + -0x7f5181b4));
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8053e9a8 */

undefined4 FUN_8053e9a8(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = 0xfffffffc;
  if (param_3 != (int *)0x0 && param_2 != (int *)0x0) {
    iVar3 = *param_2;
    uVar1 = 0xfffffffa;
    if (iVar3 <= param_2[1]) {
      piVar2 = (int *)(iVar3 * 8 + param_2[3]);
      do {
        if (*piVar2 == 0) {
          *param_3 = iVar3;
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 2;
      } while (iVar3 <= param_2[1]);
      uVar1 = 0xfffffffa;
    }
  }
  return uVar1;
}


/* 0x8053ea1c */

int FUN_8053ea1c(undefined4 param_1,int *param_2,int param_3,short param_4,code *param_5,
                int *param_6,int *param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_30 [2];

  iVar4 = -1;
  if ((param_6 == (int *)0x0 || param_2 == (int *)0x0) || (param_3 == 0 || param_5 == (code *)0x0))
  {
    return -4;
  }
  iVar3 = *param_2;
  if (iVar3 <= param_2[2]) {
    do {
      piVar2 = (int *)(iVar3 * 8 + param_2[3]);
      if (*piVar2 == 0) {
        if (iVar4 == -1) {
          iVar4 = iVar3;
        }
      }
      else if ((param_4 == *(short *)(piVar2 + 1)) &&
              (iVar1 = (*param_5)(param_1,param_3,iVar3,local_30), iVar1 != -7)) {
        if (iVar1 < 0) {
          return iVar1;
        }
        if (local_30[0] == 0) {
          *param_6 = iVar3;
          return 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_2[2]);
  }
  if (param_7 != (int *)0x0) {
    if (iVar4 != -1) {
      *param_7 = iVar4;
      return -7;
    }
    if (param_2[1] <= param_2[2]) {
      return -6;
    }
    *param_7 = param_2[2] + 1;
  }
  return -7;
}


/* 0x8053ebb4 */

uint FUN_8053ebb4(undefined4 param_1,int *param_2,uint param_3,int param_4,code *param_5,int param_6
                 ,code *param_7,int *param_8)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined2 local_30 [2];
  int local_2c;

  local_2c = -1;
  if (param_8 == (int *)0x0 || param_2 == (int *)0x0) {
LAB_8053ec7c:
    uVar1 = 0xfffffffc;
  }
  else {
    if (param_4 == 0 || param_5 == (code *)0x0) {
      return 0xfffffffc;
    }
    if (param_6 == 0 || param_7 == (code *)0x0) {
      return 0xfffffffc;
    }
    (*param_5)(param_1,param_4,local_30);
    if ((param_3 & 0x40) == 0) {
      if ((param_3 & 2) == 0) {
        uVar1 = FUN_8053ea1c(param_1,param_2,param_4,local_30[0],param_6,&local_2c,&local_2c);
        if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff9)) != 0) {
          return uVar1;
        }
        if (uVar1 == 0) {
          piVar3 = (int *)(local_2c * 8 + param_2[3]);
          *piVar3 = *piVar3 + 1;
          *param_8 = local_2c;
          return 0;
        }
      }
      else {
        uVar1 = FUN_8053e9a8(param_1,param_2,&local_2c);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
    }
    else {
      local_2c = *param_8;
      if ((local_2c < *param_2) || (param_2[1] < local_2c)) goto LAB_8053ec7c;
      if ((*(int *)(local_2c * 8 + param_2[3]) != 0) && ((param_3 & 0x100) == 0)) {
        return 0xfffffff8;
      }
    }
    if (param_2[2] < local_2c) {
      param_2[2] = local_2c;
    }
    uVar1 = (*param_7)(param_1,local_2c,param_4);
    if ((int)uVar1 < 0) {
      iVar2 = *(int *)(param_2[2] * 8 + param_2[3]);
      while (iVar2 == 0) {
        param_2[2] = param_2[2] + -1;
        iVar2 = *(int *)(param_2[2] * 8 + param_2[3]);
      }
    }
    else {
      *(undefined2 *)(local_2c * 8 + param_2[3] + 4) = local_30[0];
      piVar3 = (int *)(local_2c * 8 + param_2[3]);
      if (*piVar3 == 0) {
        *piVar3 = 1;
      }
      uVar1 = 0;
      *param_8 = local_2c;
    }
  }
  return uVar1;
}


/* 0x8053ee30 */

undefined4 FUN_8053ee30(undefined4 param_1,int *param_2,int param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == (int *)0x0 || param_4 == (code *)0x0) {
    return 0xfffffffc;
  }
  if (*param_2 <= param_3) {
    if (param_2[2] < param_3) {
      return 0;
    }
    iVar4 = param_3 * 8;
    if (*(uint *)(iVar4 + param_2[3]) != 0) {
      if (1 < *(uint *)(iVar4 + param_2[3])) {
        *(int *)(iVar4 + param_2[3]) = *(int *)(iVar4 + param_2[3]) + -1;
        return 0;
      }
      FUN_805e5050(param_2[3] + iVar4,0,8);
      if (param_3 == param_2[2]) {
        piVar3 = (int *)(iVar4 + param_2[3]);
        iVar1 = *piVar3;
        for (iVar4 = param_3; (iVar1 == 0 && (piVar3 = piVar3 + -2, *param_2 < iVar4));
            iVar4 = iVar4 + -1) {
          iVar1 = *piVar3;
        }
        param_2[2] = iVar4;
      }
      uVar2 = (*param_4)(param_1,param_3);
      return uVar2;
    }
  }
  return 0;
}


/* 0x8053ef74 */

undefined4 FUN_8053ef74(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_3 != 0) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      uVar1 = 0xfffffff9;
      if (((*(int *)(param_2 * 8 + *(int *)(*piVar2 + 0xc0)) != 0) &&
          (uVar1 = 0xfffffff0, *(int *)(*piVar2 + 0x94) != 0)) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar2 + 0x94) + 0x30) != 0)) {
        uVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x30))();
      }
    }
  }
  return uVar1;
}


/* 0x8053f024 */

int FUN_8053f024(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 auStack_28 [6];
  short local_22;
  int local_20;
  int local_1c;

  if (param_2 == 0 || param_4 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8053ef74(param_1,param_3,auStack_30);
    if (-1 < iVar1) {
      FUN_8053c168(param_1,auStack_30);
      if (local_1c == *(int *)(param_2 + 0x14)) {
        if (local_20 == *(int *)(param_2 + 0x10)) {
          if (local_2c == *(int *)(param_2 + 4)) {
            iVar1 = FUN_80559250(auStack_28,param_2 + 8,6);
            if (iVar1 == 0) {
              if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
                 (local_22 == *(short *)(param_2 + 0xe))) {
                *param_4 = 0;
                iVar1 = 0;
              }
              else {
                *param_4 = 2;
                iVar1 = 0;
              }
            }
            else {
              *param_4 = 2;
              iVar1 = 0;
            }
          }
          else {
            *param_4 = 2;
            iVar1 = 0;
          }
        }
        else {
          *param_4 = 2;
          iVar1 = 0;
        }
      }
      else {
        *param_4 = 2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8053f160 */

int FUN_8053f160(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (param_3 != 0) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      iVar1 = -0x10;
      if (*(int *)(*piVar2 + 0x94) != 0) {
        if (*(int *)(*(int *)(*piVar2 + 0x94) + 0x34) == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = FUN_8053c168(param_1,param_3);
          if (-1 < iVar1) {
            iVar1 = FUN_8053ebb4(param_1,*piVar2 + 0xb4,param_2,param_3,FUN_8053c014,FUN_8053f024,
                                 *(undefined4 *)(*(int *)(*piVar2 + 0x94) + 0x34),param_4);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8053f264 */

undefined4 FUN_8053f264(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else if (param_2 == 0) {
    if (**(uint **)(*piVar2 + 0xc0) < 2) {
      uVar1 = 0;
    }
    else {
      piVar2 = *(int **)(*piVar2 + 0xc0);
      *piVar2 = *piVar2 + -1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(int *)(*piVar2 + 0x94) != 0) &&
       (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar2 + 0x94) + 0x38) != 0)) {
      uVar1 = FUN_8053ee30(param_1,*piVar2 + 0xb4,param_2,
                           *(undefined4 *)(*(int *)(*piVar2 + 0x94) + 0x38));
    }
  }
  return uVar1;
}


/* 0x8053f32c */

undefined4 FUN_8053f32c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;

  if ((param_2 < 100000) || (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= param_2)) {
    if ((param_2 < 200000) ||
       ((*(int *)(param_1 * 0x50 + -0x7f518184) + 200000 <= param_2 || ((param_3 & 0x4000) == 0))))
    {
      return 0xfffffffc;
    }
    *param_4 = param_2 + -200000;
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*param_4 * 8 + *(int *)(*piVar2 + 0xd0)) == 0) {
      return 0xfffffffc;
    }
    iVar1 = *(int *)(*piVar2 + 0xd0);
  }
  else {
    *param_4 = param_2 + -100000;
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*param_4 * 8 + *(int *)(*piVar2 + 0xc0)) == 0) {
      return 0xfffffffc;
    }
    iVar1 = *(int *)(*piVar2 + 0xc0);
  }
  piVar2 = (int *)(*param_4 * 8 + iVar1);
  *piVar2 = *piVar2 + 1;
  return 0;
}


/* 0x8053f45c */

int FUN_8053f45c(int param_1,uint *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_30 [32];

  if (param_4 != (int *)0x0) {
    if (param_2 == (uint *)0x0 && param_3 == (uint *)0x0) {
      return -4;
    }
    if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
      if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0) {
        if (param_2 == (uint *)0x0) {
          uVar1 = param_3[0x12];
        }
        else {
          uVar1 = param_2[0x14];
        }
        uVar4 = 0;
        if (param_3 != (uint *)0x0) {
          uVar4 = *param_3 & 0x4000;
        }
        iVar2 = FUN_8053f32c(param_1,uVar1,uVar4,param_4);
        return iVar2;
      }
      *param_4 = -1;
      if (param_2 == (uint *)0x0) {
        uVar1 = *param_3 & 0x2000;
      }
      else {
        uVar1 = *param_2 & 0x1000;
      }
      if (uVar1 != 0) {
        *param_4 = 0;
      }
      if (*param_4 == 0) {
        piVar3 = *(int **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0);
        *piVar3 = *piVar3 + 1;
        *param_4 = 0;
        return 0;
      }
      iVar2 = FUN_8053cd38(param_1,auStack_30,param_2,param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8053f160(param_1,0,auStack_30,param_4);
      return iVar2;
    }
  }
  return -4;
}


/* 0x8053f5b8 */

int FUN_8053f5b8(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint local_30;
  uint local_2c;
  undefined1 auStack_28 [6];
  undefined2 local_22;
  uint local_20;
  uint local_1c;
  uint local_18;

  iVar2 = param_1 * 4;
  if ((**(uint **)(iVar2 + -0x7f6a73b0) & 2) == 0) {
    if (param_3 == 0) {
      *param_2 = *param_2 | 0x1000;
      param_2[0x14] =
           *(uint *)(*(int *)(&DAT_80ae85f0 + iVar2) +
                     *(int *)(*(int *)(iVar2 + -0x7f6a73b0) + 4) * 0x40 + 0xa48);
      iVar1 = FUN_80483f94(param_1,param_2 + 0x17);
      if (-1 < iVar1) {
        *(undefined2 *)(param_2 + 0x12) = 0;
        param_2[0x18] = 0;
        param_2[0x15] = *(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x620);
        FUN_805e5050((int)param_2 + 0x4a,0,6);
        iVar1 = 0;
        *param_2 = *param_2 | 0x1000;
      }
    }
    else {
      iVar1 = FUN_8053ef74(param_1,param_3,&local_30);
      if (-1 < iVar1) {
        if ((local_30 & 0x200) != 0) {
          *param_2 = *param_2 | 0x200;
        }
        param_2[0x17] = local_20;
        if ((local_30 & 0x200) == 0) {
          local_18 = local_1c;
        }
        param_2[0x15] = local_18;
        param_2[0x14] = local_2c;
        FUN_805e4eb0((int)param_2 + 0x4a,auStack_28,6);
        iVar1 = FUN_8053cc88(param_1,local_2c,param_2 + 0x18);
        if ((-1 < iVar1) &&
           (iVar1 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
          *(undefined2 *)(param_2 + 0x12) = local_22;
          iVar1 = 0;
        }
      }
    }
  }
  else {
    param_2[0x14] = param_3 + 100000;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8053f788 */

void FUN_8053f788(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar2 = *(int *)(*piVar1 + 0xac);
  if (param_2 == *(int *)(*piVar1 + 200)) {
    iVar2 = iVar2 - (uint)((param_2 + 1) * iVar2 == *(int *)(param_1 * 0x50 + -0x7f518184));
  }
  *param_3 = iVar2;
  return;
}


/* 0x8053f7ec */

void FUN_8053f7ec(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_20 [4];

  FUN_8053f788(param_1,param_2,local_20);
  iVar2 = 0;
  iVar1 = 0;
  if (0 < local_20[0]) {
    do {
      if (*param_3 == 0) break;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 1;
      param_3 = param_3 + 1;
    } while (iVar2 < local_20[0]);
  }
  *param_4 = iVar1;
  return;
}


/* 0x8053f85c */

undefined4 FUN_8053f85c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar1 = *(int *)(*piVar2 + 0xac);
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (param_2 == -0x80000000)) {
    trap(0x1800);
  }
  uVar3 = 0xfffffff0;
  if (*(int *)((param_2 / iVar1) * 8 + *(int *)(*piVar2 + 0xd0)) == 0) {
    uVar3 = 0xfffffff9;
  }
  else {
    if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x40) != 0)) {
      uVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x40))(param_1,param_2,param_3,param_4);
    }
    if (param_5 != 0) {
      FUN_8053f7ec(param_1,param_2,param_4,param_5);
    }
  }
  return uVar3;
}


/* 0x8053f978 */

undefined4 FUN_8053f978(int param_1,int param_2,undefined2 *param_3)

{
  undefined2 uVar2;
  undefined4 uVar1;

  if (param_2 == 0 || param_3 == (undefined2 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar2 = FUN_8055c264(0,param_2,*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xac) << 2);
    uVar1 = 0;
    *param_3 = uVar2;
  }
  return uVar1;
}


/* 0x8053f9e8 */

int FUN_8053f9e8(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int aiStack_a0 [32];
  int local_20;
  int local_1c;

  if (param_4 == (undefined4 *)0x0 || param_2 == 0) {
    iVar1 = -4;
  }
  else {
    FUN_8053f788(param_1,param_3,&local_20);
    iVar1 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xac);
    FUN_8053f7ec(param_1,param_3,param_2,&local_1c);
    FUN_805e5050(aiStack_a0,0,0x80);
    iVar1 = FUN_8053f85c(param_1,param_3 * iVar1,local_20,aiStack_a0,0);
    if (-1 < iVar1) {
      iVar1 = FUN_80559250(param_2,aiStack_a0,local_1c << 2);
      if (iVar1 == 0) {
        if (local_1c < local_20) {
          piVar2 = aiStack_a0 + local_1c;
          do {
            local_1c = local_1c + 1;
            if (*piVar2 != 0) {
              *param_4 = 2;
              return 0;
            }
            piVar2 = piVar2 + 1;
          } while (local_1c < local_20);
        }
        *param_4 = 0;
        iVar1 = 0;
      }
      else {
        *param_4 = 2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8053fb40 */

int FUN_8053fb40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar2 = *piVar3;
  iVar1 = *(int *)(*piVar3 + 0xac);
  iVar4 = param_2 / iVar1;
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (param_2 == -0x80000000)) {
    trap(0x1800);
  }
  iVar1 = -4;
  if ((((iVar4 <= *(int *)(iVar2 + 200)) && (iVar1 = -4, *(int *)(iVar2 + 0xc4) <= iVar4)) &&
      (iVar1 = -0x10, *(int *)(*piVar3 + 0x94) != 0)) &&
     (((iVar1 = -0x10, *(int *)(*(int *)(*piVar3 + 0x94) + 0x48) != 0 &&
       (iVar1 = FUN_8053ee30(param_1,*piVar3 + 0xc4,iVar4,
                             *(undefined4 *)(*(int *)(*piVar3 + 0x94) + 0x48)), -1 < iVar1)) &&
      ((iVar1 = 0, *(int *)(iVar2 + 0xcc) == 0 && (iVar1 = 0, **(int **)(iVar2 + 0xd0) == 0)))))) {
    *(undefined4 *)(*piVar3 + 0xb0) = 0;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8053fc48 */

int FUN_8053fc48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if ((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x44) == 0)) {
    iVar1 = -0x10;
  }
  else {
    FUN_8055c560(param_4,param_3,4,&LAB_8053c080);
    iVar1 = FUN_8053ebb4(param_1,*piVar2 + 0xc4,param_2,param_4,FUN_8053f978,FUN_8053f9e8,
                         *(undefined4 *)(*(int *)(*piVar2 + 0x94) + 0x44),param_5);
    if ((-1 < iVar1) && (iVar1 = 0, *(int *)(*piVar2 + 0xb0) == 0)) {
      *(undefined4 *)(*piVar2 + 0xb0) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8053fd50 */

undefined4 FUN_8053fd50(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    return 0xfffffff4;
  }
  if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) {
    return 0xfffffff4;
  }
  if (param_3 == (undefined4 *)0x0 || param_4 == (int *)0x0) {
LAB_8053fda8:
    uVar1 = 0xfffffffc;
  }
  else {
    if ((param_2 < 100000) ||
       (iVar2 = param_2 + -100000, *(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= param_2)) {
      if ((param_2 < 200000) || (*(int *)(param_1 * 0x50 + -0x7f518184) + 200000 <= param_2))
      goto LAB_8053fda8;
      *param_3 = 0x4000;
      iVar2 = param_2 + -200000;
    }
    else {
      *param_3 = 0;
    }
    *param_4 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8053fe44 */

int FUN_8053fe44(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint local_38 [2];
  uint local_30;
  undefined2 local_26;

  FUN_805e4eb0(param_3,param_2,0x20);
  if ((*param_3 & 0x1000) != 0) {
    iVar1 = FUN_80483f94(param_1,param_3 + 4);
    param_1 = param_1 * 4;
    if (iVar1 < 0) {
      return iVar1;
    }
    param_3[5] = *(uint *)(*(int *)(&DAT_80ae8600 + param_1) + 0x620);
    param_3[1] = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1) +
                           *(int *)(*(int *)(param_1 + -0x7f6a73b0) + 4) * 0x40 + 0xa48);
    return 0;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    if (*(int *)(param_1 * 0x50 + -0x7f5181b4) <= (int)param_3[1]) {
      return -4;
    }
    local_30 = param_3[1];
    local_38[0] = local_38[0] | 0x40;
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x94) + 4))
                      (param_1,local_38);
    if (iVar1 < 0) {
      return 0;
    }
    *(undefined2 *)((int)param_3 + 0xe) = local_26;
  }
  return 0;
}


/* 0x8053ff8c */

int FUN_8053ff8c(int param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined1 auStack_38 [32];
  int local_18 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = -4;
    if (param_3 != 0 && param_4 != (int *)0x0) {
      if ((param_2 & 0x40) != 0) {
        if ((*param_4 < 100000) || (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= *param_4)) {
          return -4;
        }
        local_18[0] = *param_4 + -100000;
      }
      iVar1 = FUN_8053fe44(param_1,param_3,auStack_38);
      if ((-1 < iVar1) &&
         (iVar1 = FUN_8053f160(param_1,param_2 | 2,auStack_38,local_18), -1 < iVar1)) {
        iVar1 = 0;
        *param_4 = local_18[0] + 100000;
      }
    }
  }
  return iVar1;
}

