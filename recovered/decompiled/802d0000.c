/* Ghidra pseudocode, grouped by entry address. */

/* 0x802d0060 */

undefined4 FUN_802d0060(void)

{
  return 1;
}


/* 0x802d008c */

void FUN_802d008c(void)

{
  ushort uVar2;
  int iVar1;
  ushort local_10;
  undefined4 local_c;

  uVar2 = FUN_802cf18c();
  for (local_10 = uVar2; (uint)local_10 < uVar2 + 4; local_10 = local_10 + 1) {
    iVar1 = FUN_802cffa4(local_10);
    if (iVar1 == 0) {
      iVar1 = FUN_802cedec(local_10);
      if (iVar1 == 0) {
        iVar1 = FUN_802cfbfc(local_10);
        if (iVar1 != 0) {
          iVar1 = FUN_802cfce0(local_10);
          if (iVar1 == 0) {
            local_c = 0;
          }
          else {
            local_c = 0x26;
          }
        }
      }
      else {
        iVar1 = FUN_802cedb8(local_10);
        if (iVar1 == 0) {
          local_c = 0;
        }
        else {
          local_c = 0x26;
        }
      }
    }
    else {
      iVar1 = FUN_802cfce0(local_10);
      if (iVar1 == 0) {
        local_c = 5;
      }
      else {
        local_c = 0x26;
      }
    }
    FUN_802cf9b4(local_c,local_10);
  }
  return;
}


/* 0x802d01fc */

undefined4 FUN_802d01fc(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1c;
  char local_14;
  byte local_13;

  local_1c = 0;
  uVar1 = FUN_802cf694(param_1);
  switch(uVar1) {
  default:
    break;
  case 1:
    local_1c = 5;
    break;
  case 2:
    local_14 = '\0';
    local_13 = 0;
    FUN_800ee3fc(500);
    for (local_13 = 0; local_13 < 6; local_13 = local_13 + 1) {
      FUN_802cbe80(param_1,0,&local_14);
    }
    local_14 = '\0';
    iVar2 = FUN_802cbe80(param_1,6,&local_14);
    if (iVar2 == 1) {
      local_1c = 0x26;
    }
    else {
      switch(local_14) {
      case '\0':
      case '\x10':
      case ' ':
        local_1c = 6;
        break;
      case '\x01':
        local_1c = 2;
        break;
      case '\x02':
        local_1c = 1;
        break;
      default:
        local_1c = 0x26;
        break;
      case '@':
        local_1c = 0xd;
        break;
      case 'A':
        local_14 = '\0';
        iVar2 = FUN_802cbe80(param_1,0xc,&local_14);
        if (iVar2 == 1) {
          local_1c = 0x26;
        }
        else if (local_14 == '\x01') {
          local_1c = 0x11;
        }
        else {
          local_1c = 0x13;
        }
      }
    }
  }
  return local_1c;
}


/* 0x802d0450 */

undefined4 FUN_802d0450(void)

{
  return 0;
}


/* 0x802d047c */

undefined4 FUN_802d047c(void)

{
  return 0;
}


/* 0x802d04a8 */

undefined * FUN_802d04a8(void)

{
  uint uVar1;
  undefined *puVar2;

  uVar1 = FUN_802cb02c();
  if (uVar1 < 2) {
    puVar2 = PTR_s_1_3_6_1_4_1_11_2_3_7_8_7_26_8081901c;
  }
  else if ((uVar1 < 6) && (3 < uVar1)) {
    puVar2 = PTR_s_1_3_6_1_4_1_11_2_3_7_8_7_35_8081903c;
  }
  else {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* 0x802d0550 */

void FUN_802d0550(int param_1,int param_2,uint *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = 0;
  *param_5 = 0;
  do {
    if ((*param_3 & 0xffff0000) == 0xafbf0000) {
      iVar1 = param_1;
LAB_802d0648:
      iVar2 = iVar2 + 1;
    }
    else {
      if ((*param_3 & 0xffff0000) == 0xffbf0000) {
        iVar1 = param_1;
        goto LAB_802d0648;
      }
      if ((*param_3 & 0xffe0003f) == 0x3e00008) {
        if (iVar1 == 0) {
          iVar1 = param_1;
        }
        iVar2 = 0x3e6;
        goto LAB_802d0648;
      }
      if (((*param_3 & 0xffff0000) == 0x8fbf0000) || ((*param_3 & 0xffff0000) == 0xdfbf0000)) {
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_2 + *param_5 + (int)(short)*param_3);
          iVar2 = iVar2 + 1;
        }
        else {
          iVar2 = iVar2 + 1;
        }
      }
      else {
        if ((*param_3 & 0xfc1f0000) == 0x241d0000) {
          *param_5 = *param_5 + (int)(short)*param_3;
          goto LAB_802d0648;
        }
        iVar2 = iVar2 + 1;
      }
    }
    param_3 = param_3 + 1;
    if (999 < iVar2) {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar1 + -8;
      }
      *param_4 = iVar2;
      return;
    }
  } while( true );
}


/* 0x802d0670 */

void FUN_802d0670(void)

{
  undefined4 unaff_retaddr;

  DAT_80819168 = unaff_retaddr;
  return;
}


/* 0x802d0684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d0684(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 unaff_retaddr;
  uint auStack_38 [4];
  uint *local_28;
  uint local_20;
  uint local_1c;

  DAT_80819160 = auStack_38;
  local_1c = 0;
  if (DAT_80819170 == 0) {
    DAT_80819164 = unaff_retaddr;
    FUN_802d0670();
    iVar3 = FUN_80614f78();
  }
  else {
    DAT_80819160 = DAT_80819178;
    DAT_80819164 = DAT_8081917c;
    DAT_80819168 = DAT_80819174;
    param_3 = 0;
    iVar3 = DAT_80819170;
  }
  FUN_80604a5c(param_1,param_2);
  if ((iVar3 == -1) || (DAT_80819174 == 0)) {
    return;
  }
  iVar2 = FUN_805f501c();
  if (iVar2 == 0) {
    iVar3 = FUN_80614fdc(iVar3);
    puVar9 = (uint *)(*(int *)(iVar3 + 0x78) + -0x28);
  }
  else {
    puVar9 = _DAT_8091dd98;
  }
  *param_1 = param_3;
  puVar8 = (uint *)(param_1 + 1);
  uVar7 = param_2 - 4;
  if (param_3 == 0) goto LAB_802d0918;
  do {
    local_28 = &local_1c;
    FUN_802d0550(DAT_80819164,DAT_80819160,DAT_80819168,&local_20);
    param_3 = param_3 + -1;
    if (puVar9 <= (uint *)((int)DAT_80819160 + local_1c)) goto LAB_802d0918;
    uVar7 = uVar7 - 4;
    *puVar8 = local_20;
    DAT_80819160 = (uint *)((int)DAT_80819160 + local_1c);
    DAT_80819168 = local_20;
    puVar8 = puVar8 + 1;
  } while (param_3 != 0);
  bVar1 = uVar7 < 8;
LAB_802d091c:
  do {
    if (bVar1) {
      return;
    }
    if (puVar9 <= DAT_80819160) {
      return;
    }
    local_28 = &local_1c;
    FUN_802d0550(DAT_80819164,DAT_80819160,DAT_80819168,&local_20);
    uVar7 = uVar7 - (uVar7 & 3);
    uVar6 = local_1c;
    if (uVar7 < local_1c) {
      uVar6 = uVar7;
    }
    uVar6 = uVar6 & -(uVar7 < 0xd ^ 1);
    uVar5 = uVar6 + 0xc;
    if (uVar7 < uVar5) {
      *puVar8 = uVar7;
    }
    else {
      *puVar8 = uVar5;
    }
    puVar8[1] = local_20;
    if (uVar7 == 8) {
      return;
    }
    uVar7 = uVar7 - 0xc;
    uVar6 = uVar6 >> 2;
    puVar8[2] = (uint)DAT_80819160;
    puVar4 = (uint *)((int)DAT_80819160 + local_1c);
    puVar8 = puVar8 + 3;
    DAT_80819160 = puVar4;
    DAT_80819168 = local_20;
    while (uVar6 != 0) {
      uVar6 = uVar6 - 1;
      bVar1 = uVar7 < 8;
      if (uVar7 == 0) goto LAB_802d091c;
      uVar5 = *puVar4;
      puVar4 = puVar4 + -1;
      uVar7 = uVar7 - 4;
      *puVar8 = uVar5;
      puVar8 = puVar8 + 1;
    }
LAB_802d0918:
    bVar1 = uVar7 < 8;
  } while( true );
}


/* 0x802d0950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d0950(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = FUN_806215a0();
  FUN_806215b0(uVar2 & 0xfffffbff);
  uVar1 = _DAT_8091ddf8;
  FUN_802cb1dc(0);
  FUN_806151e0(uVar1,&local_a0);
  uVar3 = FUN_80615288(uVar1);
  FUN_805f2cf0(0x8093ecd0,s_NMI_occurred__IP_0x_08lx_Task____80819180,local_9c,uVar3,uVar1,local_18,
               local_1c,local_14,local_a0);
  FUN_805f2918(&DAT_808191e4,0x8093ecd0);
  FUN_800eda50(0x8093ecd0,&local_a0);
  return;
}


/* 0x802d0a04 */

void FUN_802d0a04(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  uVar8 = param_1;
  switch(param_2) {
  case 2:
  case 3:
    uVar1 = FUN_80615288(param_1);
    uVar3 = *(undefined4 *)(param_3 + 0xb0);
    uVar4 = *(undefined4 *)(param_3 + 0xac);
    uVar5 = *(undefined4 *)(param_3 + 0xb4);
    uVar7 = *(undefined4 *)(param_3 + 0x20);
    uVar2 = *(undefined4 *)(param_3 + 0x2c);
    pcVar6 = s_TLB_Miss__Virtual_Addr_0x_08lx_I_808191e8;
    break;
  case 4:
  case 5:
    uVar1 = FUN_80615288(param_1);
    uVar3 = *(undefined4 *)(param_3 + 0xb0);
    uVar4 = *(undefined4 *)(param_3 + 0xac);
    uVar5 = *(undefined4 *)(param_3 + 0xb4);
    uVar7 = *(undefined4 *)(param_3 + 0x20);
    uVar2 = *(undefined4 *)(param_3 + 0x2c);
    pcVar6 = s_Unalligned_Access__Virtual_Addr__8081925c;
    break;
  case 6:
    uVar7 = FUN_802cb2fc();
    uVar1 = FUN_80615288(param_1);
    uVar3 = *(undefined4 *)(param_3 + 0xb0);
    uVar4 = *(undefined4 *)(param_3 + 0xac);
    uVar5 = *(undefined4 *)(param_3 + 0xb4);
    uVar2 = *(undefined4 *)(param_3 + 0x2c);
    pcVar6 = s_Instr_Bus_Error__Addr_0x_08lx_IP_808192d8;
    break;
  case 7:
    uVar7 = FUN_802cb2fc();
    uVar1 = FUN_80615288(param_1);
    uVar3 = *(undefined4 *)(param_3 + 0xb0);
    uVar4 = *(undefined4 *)(param_3 + 0xac);
    uVar5 = *(undefined4 *)(param_3 + 0xb4);
    uVar2 = *(undefined4 *)(param_3 + 0x2c);
    pcVar6 = s_Data_Bus_Error__Addr_0x_08lx_IP__8081934c;
    break;
  default:
    goto switchD_802d0a3c_caseD_8;
  case 9:
    uVar2 = FUN_80615288(param_1);
    uVar3 = *(undefined4 *)(param_3 + 0xac);
    uVar4 = *(undefined4 *)(param_3 + 0xb4);
    uVar5 = *(undefined4 *)(param_3 + 0x28);
    uVar7 = *(undefined4 *)(param_3 + 0x2c);
    pcVar6 = s_Divide_by_Zero_Error__IP_0x_08lx_808193bc;
    uVar1 = param_1;
    uVar8 = *(undefined4 *)(param_3 + 0xb0);
  }
  FUN_805f2cf0(0x8093ecd0,pcVar6,uVar7,uVar2,uVar1,uVar8,uVar3,uVar4,uVar5);
  FUN_805f2918(&DAT_80819428,0x8093ecd0);
  FUN_802cb1dc(0);
  DAT_80819174 = *(undefined4 *)(param_3 + 0x2c);
  DAT_80819178 = *(undefined4 *)(param_3 + 0xac);
  DAT_8081917c = *(undefined4 *)(param_3 + 0xb4);
  DAT_80819170 = param_1;
  FUN_800eda50(0x8093ecd0,param_3 + 0x28);
switchD_802d0a3c_caseD_8:
  return;
}


/* 0x802d0c54 */

void FUN_802d0c54(void)

{
  FUN_805f2624(FUN_802d0a04);
  return;
}


/* 0x802d0c80 */

undefined4 FUN_802d0c80(void)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffe;
  if (DAT_807973bc == '\x01') {
    uVar1 = 1;
    DAT_807973c8 = FUN_802d0cd4;
    DAT_807973c4 = FUN_802d0cf8;
    DAT_807973cc = FUN_802d0e10;
    DAT_807973d0 = &LAB_802d0f04;
  }
  return uVar1;
}


/* 0x802d0cd4 */

void FUN_802d0cd4(undefined4 param_1)

{
  FUN_802d0f34(3,param_1);
  return;
}


/* 0x802d0cf8 */

undefined4 FUN_802d0cf8(byte *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar2 = FUN_800f2bec();
  FUN_802d0f34(1,param_1);
  *param_1 = 0x30;
  FUN_800f2c24(uVar2);
  uVar3 = FUN_800eee08(2);
  uVar4 = uVar3;
  if (uVar3 <= uVar3 + 0x10) {
    do {
      if ((*param_1 & 0x20) != 0) {
        if (-1 < (char)*param_1) goto LAB_802d0dc8;
LAB_802d0d78:
        if (*param_1 != 0xff) goto LAB_802d0dc8;
        break;
      }
      if ((*param_1 & 0x80) != 0) goto LAB_802d0d78;
      uVar4 = FUN_800eee08(2);
    } while (uVar4 <= uVar3 + 0x10);
    if (uVar4 <= uVar3 + 0x10) {
      iVar5 = 0x3e6;
      do {
        bVar1 = -1 < iVar5;
        iVar5 = iVar5 + -1;
      } while (bVar1);
      FUN_802d0f34(3,param_1);
      return 1;
    }
  }
LAB_802d0dc8:
  FUN_802d0f34(3,param_1);
  return 0xfffffff6;
}


/* 0x802d0e10 */

undefined4 FUN_802d0e10(byte *param_1,byte *param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (param_3 != 0) {
    do {
      if ((*param_2 & *param_1) != *param_2) {
LAB_802d0ea0:
        FUN_802d0f34(3,param_1);
        return 0xfffffff5;
      }
      FUN_802d0f34(2,param_1);
      *param_1 = *param_2;
      do {
        if ((*param_1 & 0x80) == (*param_2 & 0x80)) break;
      } while ((*param_1 & 0x20) == 0);
      if (*param_1 != *param_2) goto LAB_802d0ea0;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if ((uVar1 != 0) && ((uVar1 & 0x1f) == 0)) {
        FUN_801b9808(3);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  return 1;
}


/* 0x802d0f34 */

void FUN_802d0f34(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  puVar3 = (undefined1 *)((param_2 & DAT_807973b8) + 0xaaa ^ 3);
  puVar2 = (undefined1 *)((param_2 & DAT_807973b8) + 0x555 ^ 3);
  if (param_1 == 2) {
    *puVar3 = 0xaa;
    *puVar2 = 0x55;
    uVar1 = 0xa0;
  }
  else {
    if (param_1 < 3) {
      if (param_1 == 1) {
        *puVar3 = 0xaa;
        *puVar2 = 0x55;
        *puVar3 = 0x80;
        *puVar3 = 0xaa;
        *puVar2 = 0x55;
        return;
      }
      return;
    }
    uVar1 = 0xf0;
    if (param_1 != 3) {
      return;
    }
  }
  *puVar3 = uVar1;
  return;
}


/* 0x802d0fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d0fd0(void)

{
  _DAT_8091d9b8 = 0;
  return;
}


/* 0x802d0fe0 */

byte FUN_802d0fe0(int param_1)

{
  uint uVar1;
  undefined1 auStack_20 [24];

  uVar1 = param_1 + *(int *)(param_1 + 0xbc) + 0xe;
  if ((uVar1 & 3) != 0) {
    FUN_805e4eb0(auStack_20,uVar1,0x14);
  }
  return -((*(uint *)(param_1 + 0xd0) & 0x80) != 0) & 3U | 1;
}


/* 0x802d103c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d103c(int param_1,int param_2)

{
  int iVar1;
  short sVar3;
  undefined4 uVar2;
  char *pcVar4;
  undefined1 auStack_28 [9];
  char local_1f;

  pcVar4 = (char *)(param_1 + *(int *)(param_1 + 0xbc));
  if ((*(int *)(param_1 + 0xe4) == 9) && (iVar1 = FUN_801d9670(), iVar1 == 0)) {
    *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 1;
  }
  if ((*(int *)(param_1 + 0xe4) == 9) &&
     (sVar3 = FUN_800b4bf8(*(undefined2 *)(param_1 + 0xce)), sVar3 == 0)) {
    *(undefined2 *)(param_1 + 0xec) = 0xfff;
    *(undefined2 *)(param_1 + 0xf0) = 0;
  }
  if (*(int *)(param_1 + 0xe4) == 0xd) {
    if (*(short *)(param_1 + 0xf0) == 0) {
      FUN_80613e10(0);
    }
    iVar1 = FUN_800ac790(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xf0));
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 1;
    }
  }
  iVar1 = FUN_805e4e60(pcVar4,&DAT_806dff70,6);
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 1;
  }
  if ((((*pcVar4 == '\x01') && (pcVar4[1] == '\0')) && (pcVar4[2] == '^')) &&
     (*(short *)(param_1 + *(int *)(param_1 + 0xbc) + 0xc) == 0x800)) {
    FUN_805e4eb0(auStack_28,param_1 + *(int *)(param_1 + 0xbc) + DAT_806635c4,0x14);
    iVar1 = _DAT_8091d740;
    if (local_1f == '\x02') {
      *(undefined4 *)(param_1 + 0xe8) = 3;
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 1;
      }
    }
    else if (local_1f == 'g') {
      *(undefined4 *)(param_1 + 0xe8) = 6;
    }
  }
  if (((*(uint *)(param_1 + 0xd4) & 1) != 0) || ((*(uint *)(param_1 + 0xd4) & 2) != 0)) {
    if (_DAT_80964674 != 0) {
      if (*(short *)(param_1 + 0xf0) == 0) {
        if (*(short *)(param_1 + 0xec) != 0) {
          FUN_8030cfc4(pcVar4 + 6,*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xec));
        }
      }
      else {
        uVar2 = FUN_8034b2ac(pcVar4 + 6,*(undefined2 *)(param_1 + 0xce),
                             *(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xec),param_2
                            );
        *(undefined4 *)(param_2 + 4) = uVar2;
      }
    }
    _DAT_8091d9b8 = 1;
  }
  if (*(int *)(param_2 + 8) != 0) {
    FUN_8034a944(pcVar4 + 6,*(undefined2 *)(param_1 + 0xcc),*(undefined4 *)(param_2 + 4),
                 *(undefined2 *)(param_1 + 0xec));
  }
  FUN_80621a38(_DAT_8091da88);
  if ((*(short *)(param_1 + 0xf0) != 0) &&
     (iVar1 = FUN_800aded8(pcVar4,*(undefined2 *)(param_1 + 0xf0)), iVar1 != 0)) {
    *(uint *)(param_1 + 0xd8) = *(uint *)(param_1 + 0xd8) | 2;
  }
  if (((*(uint *)(param_1 + 0xd4) & 8) != 0) || ((*(uint *)(param_1 + 0xd4) & 0x10) != 0)) {
    *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 4;
  }
  return 1;
}


/* 0x802d1310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d1310(void)

{
  if (_DAT_8091d9b8 == 1) {
    FUN_8030cfac();
  }
  return;
}


/* 0x802d1340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d1340(void)

{
  _DAT_80964688 = FUN_802d0fe0;
  return;
}


/* 0x802d1358 */

undefined4 FUN_802d1358(void)

{
  return 1;
}


/* 0x802d1360 */

void FUN_802d1360(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined1 auStack_60 [80];

  iVar2 = FUN_80481544();
  if (iVar2 != 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_8081943c,*ppuVar3);
    FUN_800edcbc(s_bcm56xxDmaInit_c_80819454,0xcf,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = param_1 * 0x5c;
  FUN_805e5050(iVar2 + -0x7f61e9c0,0,0xb8);
  uVar1 = DAT_80819434;
  *(undefined4 *)(iVar2 + -0x7f61e9c0) = 0x2440;
  *(undefined4 *)(iVar2 + -0x7f61e9bc) = 0x10;
  *(code **)(iVar2 + -0x7f61e970) = FUN_802d1758;
  *(code **)(iVar2 + -0x7f61e96c) = FUN_802d17b4;
  *(undefined4 *)(iVar2 + -0x7f61e968) = 2;
  *(undefined4 *)(iVar2 + -0x7f61e9a0) = 8;
  *(undefined4 *)(iVar2 + -0x7f61e998) = 1;
  *(undefined4 *)(iVar2 + -0x7f61e994) = 0xff;
  *(undefined4 *)(iVar2 + -0x7f61e9b4) = uVar1;
  *(undefined4 *)(iVar2 + -0x7f61e9b8) = uVar1;
  iVar2 = FUN_80481758(param_1,s_HP_PACKET_HANDLER_INTR_CALLBACK_80819468,FUN_802d19e8,1,0,
                       0x8000c0ff);
  if (iVar2 != 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_80819488,*ppuVar3);
    FUN_800edcbc(s_bcm56xxDmaInit_c_808194a0,0xfb,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_80481970(param_1,param_1 * 0x5c + -0x7f61e9c0);
  if (iVar2 != 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_805f2cf0(auStack_60,s_ASIC_call_failed___s_808194b4,*ppuVar3);
    FUN_800edcbc(s_bcm56xxDmaInit_c_808194cc,0xfd,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x802d15cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d15cc(void)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_802ce514();
  FUN_805577cc(0x8200000);
  FUN_805e5050(0x809e15a0,0,0xa0);
  FUN_80604a5c(0x809e1700,0x10);
  _DAT_8091d9bc = FUN_80610fb8(1,1);
  if (_DAT_8091d9bc == 0) {
    FUN_800edcbc(s_bcm56xxDmaInit_c_808194e0,0x157,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_800f4ddc(_DAT_8091d9bc,s_Pkt_Tx_Type_list_Ins_Del_808194f4,0);
  }
  iVar3 = 0;
  FUN_800d0920(&DAT_806aa8a0);
  if (0 < iVar1) {
    do {
      uVar2 = FUN_802ced38(iVar3);
      FUN_802d1360(uVar2);
      FUN_802bd2bc(&local_20,uVar2);
      iVar3 = iVar3 + 1;
      FUN_8056771c(uVar2,local_20,local_1c,0);
      FUN_800ee468(0x32);
    } while (iVar3 < iVar1);
  }
  iVar1 = FUN_800f1120(1,FUN_802d1e6c,FUN_802d2718,FUN_802d17d4);
  if (iVar1 != 0) {
    FUN_800edcbc(s_bcm56xxDmaInit_c_80819510,0x170,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802d2e24();
  return;
}


/* 0x802d172c */

void FUN_802d172c(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xb0) = param_1 + 0x7ffU & 0xfffffff0;
    *(uint *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb0) + 0x4bU & 0xfffffff0;
  }
  return;
}


/* 0x802d1758 */

undefined4 FUN_802d1758(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_a3;

  iVar1 = FUN_800e8f04();
  if (iVar1 == 0) {
    *in_a3 = 0;
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
    *(uint *)(iVar1 + 0xd0) = *(uint *)(iVar1 + 0xd0) | 0x1000;
    *in_a3 = iVar1 + 0x134;
  }
  return uVar2;
}


/* 0x802d17b4 */

undefined4 FUN_802d17b4(undefined4 param_1,int param_2)

{
  FUN_800e8ac4(param_2 + -0x134);
  return 0;
}


/* 0x802d17d4 */

undefined4 FUN_802d17d4(undefined4 param_1)

{
  FUN_806147d8();
  switch(param_1) {
  case 8:
    FUN_805e5050(0x809e15a0,0,0xa0);
  }
  FUN_80614880();
  return 0;
}


/* 0x802d1840 */

void FUN_802d1840(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  iVar2 = -0x7f61e9c0;
  do {
    FUN_80481a1c(iVar1,iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x5c;
  } while (iVar1 < 2);
  iVar1 = 0;
  iVar2 = -0x7f61e9c0;
  do {
    FUN_80481970(iVar1,iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x5c;
  } while (iVar1 < 2);
  return;
}


/* 0x802d18c0 */

uint FUN_802d18c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [8];
  uint local_28 [2];

  iVar2 = param_1 + (*(uint *)(param_1 + 0xbc) & 0xffff);
  FUN_805e4eb0(local_28,iVar2 + 0x10,4);
  if (*(short *)(iVar2 + 0xc) == -0x7f00) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
    param_1 = param_1 + (*(uint *)(param_1 + 0xbc) & 0xffff);
    FUN_805e4eb0(param_1 + 0xc,iVar2 + 0xc,2);
    FUN_805e4eb0(param_1 + 0xe,iVar2 + 0xe,2);
    FUN_805e4eb0(auStack_30,iVar2 + 6,6);
    FUN_805e4eb0(param_1 + 6,auStack_30,6);
    FUN_805e4eb0(auStack_30,iVar2,6);
    FUN_805e4eb0(param_1,auStack_30,6);
    FUN_805e4eb0(iVar2,local_28,4);
    uVar1 = local_28[0] >> 0x14 & 0x7f;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802d19e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d19e8(int param_1,int param_2)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 uVar11;

  uVar11 = 0;
  uVar2 = *(undefined1 *)(param_2 + 0x35);
  uVar10 = *(uint *)(param_2 + 0x30);
  uVar3 = *(ushort *)(param_2 + 0xe);
  iVar8 = *(int *)(param_2 + 0x58);
  if (0 < DAT_80819534) {
    DAT_80819534 = DAT_80819534 + -1;
  }
  uVar4 = FUN_800f1e54(1);
  if ((uVar4 < 0x3d) || (iVar5 = FUN_805e4e60(iVar8,&DAT_806b1858,6), iVar5 != 0)) {
    FUN_805e4e60(iVar8,&DAT_806dff60,6);
    *(undefined4 *)(iVar8 + -0x78) = 0x134;
    *(uint *)(iVar8 + -0x100) = uVar3 + 0x134;
    *(undefined4 *)(iVar8 + -0x34) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(iVar8 + -0x30) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined1 *)(iVar8 + -0x2c) = *(undefined1 *)(param_2 + 5);
    *(undefined1 *)(iVar8 + -0x2b) = *(undefined1 *)(param_2 + 8);
    *(undefined1 *)(iVar8 + -0x2a) = *(undefined1 *)(param_2 + 10);
    *(undefined1 *)(iVar8 + -0x29) = *(undefined1 *)(param_2 + 0xb);
    *(undefined1 *)(iVar8 + -0x28) = *(undefined1 *)(param_2 + 0xc);
    *(undefined1 *)(iVar8 + -0x27) = *(undefined1 *)(param_2 + 0xd);
    *(undefined1 *)(iVar8 + -0x26) = *(undefined1 *)(param_2 + 0x35);
    *(undefined1 *)(iVar8 + -0x25) = *(undefined1 *)(param_2 + 6);
    *(int *)(&DAT_809e1580 + (uint)*(byte *)(param_2 + 6) * 4) =
         *(int *)(&DAT_809e1580 + (uint)*(byte *)(param_2 + 6) * 4) + 1;
    FUN_804047cc(iVar8 + 6);
    FUN_800f1e54(1);
    pbVar9 = (byte *)(iVar8 + -0x134 + *(int *)(iVar8 + -0x78));
    iVar5 = FUN_802bca1c(param_1,uVar2);
    if (iVar5 == 0) {
      sVar6 = FUN_802ce4bc();
      sVar7 = FUN_802bd900(param_1,uVar2);
      *(short *)(iVar8 + -0x68) = sVar7 + (sVar6 + -1) * 0x30;
    }
    else if ((_DAT_8091d4d4 == 0) || (iVar5 = FUN_805e4e60(pbVar9,&DAT_8081a6c0,6), iVar5 != 0)) {
      if ((uVar10 & 0x60) == 0) {
        *(int *)(param_1 * 0x50 + -0x7f61ea44) = *(int *)(param_1 * 0x50 + -0x7f61ea44) + 1;
        return 2;
      }
    }
    else {
      *(undefined2 *)(iVar8 + -0x66) = 0;
      *(undefined2 *)(iVar8 + -0x68) = *(undefined2 *)(iVar8 + -0x66);
    }
    bVar1 = (uVar10 & 2) != 0;
    if (bVar1) {
      *(int *)(param_1 * 0x50 + -0x7f61ea20) = *(int *)(param_1 * 0x50 + -0x7f61ea20) + 1;
    }
    uVar4 = (uint)bVar1;
    if ((uVar10 & 8) != 0) {
      uVar4 = uVar4 | 2;
      *(int *)(param_1 * 0x50 + -0x7f61ea1c) = *(int *)(param_1 * 0x50 + -0x7f61ea1c) + 1;
    }
    if ((uVar10 & 0x404) != 0) {
      uVar4 = uVar4 | 4;
      *(int *)(param_1 * 0x50 + -0x7f61ea18) = *(int *)(param_1 * 0x50 + -0x7f61ea18) + 1;
    }
    iVar5 = FUN_805e4e60(pbVar9,&DAT_806b1858,6);
    if (iVar5 == 0) {
      *(int *)(param_1 * 0x50 + -0x7f61ea28) = *(int *)(param_1 * 0x50 + -0x7f61ea28) + 1;
      uVar4 = uVar4 | 8;
    }
    else if ((*pbVar9 & 1) == 0) {
      iVar5 = FUN_8040472c(pbVar9);
      if (iVar5 != 0) {
        uVar11 = 4;
        *(int *)(param_1 * 0x50 + -0x7f61ea2c) = *(int *)(param_1 * 0x50 + -0x7f61ea2c) + 1;
      }
    }
    else {
      *(int *)(param_1 * 0x50 + -0x7f61ea24) = *(int *)(param_1 * 0x50 + -0x7f61ea24) + 1;
      uVar4 = uVar4 | 0x10;
    }
    if ((uVar10 & 0x1000) != 0) {
      uVar11 = 4;
      *(int *)(param_1 * 0x50 + -0x7f61ea14) = *(int *)(param_1 * 0x50 + -0x7f61ea14) + 1;
    }
    *(undefined4 *)(iVar8 + -100) = uVar11;
    *(uint *)(iVar8 + -0x60) = uVar4;
    *(undefined4 *)(iVar8 + -0x5c) = 0;
    iVar5 = FUN_800f1d90(1,iVar8 + -0x134);
    if (iVar5 == -1) {
      uVar11 = 2;
      *(uint *)(iVar8 + -100) = *(uint *)(iVar8 + -100) & 0xffffefff;
    }
    else {
      param_1 = param_1 * 0x50;
      *(uint *)(param_1 + -0x7f61ea54) = *(int *)(param_1 + -0x7f61ea54) + (uint)uVar3;
      *(int *)(param_1 + -0x7f61ea50) = *(int *)(param_1 + -0x7f61ea50) + 1;
      uVar11 = 3;
    }
  }
  else {
    *(int *)(param_1 * 0x50 + -0x7f61ea3c) = *(int *)(param_1 * 0x50 + -0x7f61ea3c) + 1;
    uVar11 = 2;
  }
  return uVar11;
}


/* 0x802d1e6c */

void FUN_802d1e6c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2bec();
  DAT_80819534 = 0x100;
  FUN_800f2c24(uVar1);
  return;
}


/* 0x802d1ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d1ea0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar5;
  uint uVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_a8 [6];
  uint local_90 [4];
  uint local_80 [4];
  uint local_70;
  uint local_6c;
  byte local_68 [2];
  ushort local_66 [5];
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_34;
  undefined4 local_2c;

  local_a8[4] = 0;
  uVar10 = *(uint *)(param_1 + 0xdc);
  iVar1 = FUN_80460b6c(0,local_a8 + 4);
  local_2c = 0;
  if ((iVar1 == 0) && (0 < (int)local_a8[4])) {
    local_2c = local_a8[4] + -1;
  }
  FUN_800b50a4(param_1);
  uVar12 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc);
  if (uVar12 < 0x23fd) {
    local_34 = param_1 + *(int *)(param_1 + 0xbc);
    if (((int)param_3 < 0) && ((uVar10 & 8) != 0)) {
      iVar1 = FUN_802ceb70(param_3 & 0xffff);
      uVar2 = FUN_802ceb1c(param_3 & 0xffff);
      uVar9 = (uVar2 & 0xffff) - 1;
      local_a8[1] = 0;
      local_a8[0] = 0;
      uVar10 = uVar9;
      if ((int)uVar9 < 0) {
        uVar10 = (uVar2 & 0xffff) + 0x1e;
      }
      iVar7 = (int)uVar10 >> 5;
      uVar10 = 1 << (uVar9 & 0x1f);
      local_a8[iVar7] = local_a8[iVar7] | uVar10;
      local_a8[3] = 0;
      local_a8[2] = 0;
      local_a8[iVar7 + 2] = local_a8[iVar7 + 2] | uVar10;
      local_90[1] = local_a8[0];
      local_90[2] = local_a8[1];
      local_90[3] = local_a8[2];
      local_80[0] = local_a8[3];
      piVar3 = (int *)FUN_80559af0(0xa0,s_tx_alloc_pkt_80819544);
      FUN_805e5050(piVar3,0,0xa0);
      *piVar3 = (int)(piVar3 + 0x16);
      *(undefined1 *)(piVar3 + 1) = 1;
      *(int *)*piVar3 = local_34;
      *(uint *)(*piVar3 + 4) = uVar12;
      FUN_804f7310(iVar1,piVar3,0x30);
      *(undefined1 *)((int)piVar3 + 6) = (undefined1)local_2c;
      piVar3[6] = 0;
      piVar3[5] = piVar3[6];
      piVar3[8] = 0;
      piVar3[7] = piVar3[8];
      piVar3[5] = piVar3[5] | local_90[1];
      piVar3[6] = piVar3[6] | local_90[2];
      piVar3[7] = piVar3[7] | local_90[3];
      piVar3[8] = piVar3[8] | local_80[0];
      piVar3[0x12] = (int)FUN_802d27d0;
      iVar7 = FUN_80486170(iVar1,piVar3,param_1);
      if (iVar7 == 0) {
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x100;
      }
      else {
        if (piVar3 != (int *)0x0) {
          FUN_80559be4(piVar3);
        }
        if ((*(int *)(param_1 + 0xf8) == 0) || (iVar7 = FUN_800ecf48(param_1), iVar7 != 0)) {
          FUN_800e8ac4(param_1);
        }
        else {
          (**(code **)(param_1 + 0xf8))(param_1,*(undefined4 *)(param_1 + 0xfc));
        }
        _DAT_8091d9c4 = _DAT_8091d9c4 + 1;
      }
      iVar1 = iVar1 * 0x50;
      *(uint *)(iVar1 + -0x7f61ea60) = *(int *)(iVar1 + -0x7f61ea60) + uVar12;
      *(int *)(iVar1 + -0x7f61ea5c) = *(int *)(iVar1 + -0x7f61ea5c) + 1;
      return;
    }
    iVar1 = FUN_8031001c(param_1,local_90,local_80,local_68,local_66);
    FUN_800b4fd8(param_1,(ushort)local_68[0] << 0xd | local_66[0] & 0xfff);
    local_34 = param_1 + *(int *)(param_1 + 0xbc);
    uVar10 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc);
    if (uVar10 < 0x40) {
      FUN_805e5050(local_34 + uVar10,0,4 - (uVar10 - 0x3c));
      uVar10 = 0x40;
    }
    if (iVar1 == 0) {
      return;
    }
    uVar12 = 1;
    if (iVar1 == 1) {
      for (; uVar2 = FUN_802ce514(), uVar12 < uVar2; uVar12 = uVar12 + 1) {
        FUN_800ecea4(param_1);
      }
      uVar12 = 0;
      while (uVar2 = FUN_802ce514(), uVar12 < uVar2) {
        uVar2 = FUN_802ced38(uVar12);
        uVar2 = uVar2 & 0xff;
        uVar9 = 0;
        uVar11 = 0xffffffff;
        local_a8[3] = 0;
        local_a8[2] = 0;
        local_a8[1] = 0;
        local_a8[0] = 0;
        do {
          if (uVar9 == 0 || 0x60 < uVar9) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_90[uVar11 >> 5] & 1 << (uVar11 & 0x1f);
          }
          if (uVar6 != 0) {
            uVar5 = FUN_802ce764(uVar9 & 0xffff);
            uVar6 = FUN_802ceb70(uVar5);
            if (uVar6 == uVar2) {
              uVar4 = FUN_802ceb1c(uVar5);
              uVar8 = (uVar4 & 0xffff) - 1;
              uVar6 = uVar8;
              if ((int)uVar8 < 0) {
                uVar6 = (uVar4 & 0xffff) + 0x1e;
              }
              local_a8[(int)uVar6 >> 5] = local_a8[(int)uVar6 >> 5] | 1 << (uVar8 & 0x1f);
            }
          }
          uVar9 = uVar9 + 1;
          uVar11 = uVar11 + 1;
        } while ((int)uVar9 < 0x61);
        uVar9 = 0;
        uVar11 = 0xffffffff;
        do {
          if (uVar9 == 0 || 0x60 < uVar9) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_80[uVar11 >> 5] & 1 << (uVar11 & 0x1f);
          }
          if (uVar6 != 0) {
            uVar5 = FUN_802ce764(uVar9 & 0xffff);
            uVar6 = FUN_802ceb70(uVar5);
            if (uVar6 == uVar2) {
              uVar4 = FUN_802ceb1c(uVar5);
              uVar8 = (uVar4 & 0xffff) - 1;
              uVar6 = uVar8;
              if ((int)uVar8 < 0) {
                uVar6 = (uVar4 & 0xffff) + 0x1e;
              }
              local_a8[((int)uVar6 >> 5) + 2] =
                   local_a8[((int)uVar6 >> 5) + 2] | 1 << (uVar8 & 0x1f);
            }
          }
          uVar9 = uVar9 + 1;
          uVar11 = uVar11 + 1;
        } while ((int)uVar9 < 0x61);
        if ((((local_a8[2] == 0) && (local_a8[3] == 0)) && (local_a8[0] == 0)) && (local_a8[1] == 0)
           ) {
          if ((*(int *)(param_1 + 0xf8) == 0) || (iVar1 = FUN_800ecf48(param_1), iVar1 != 0)) {
            FUN_800e8ac4(param_1);
            uVar12 = uVar12 + 1;
          }
          else {
            FUN_800b4f40(param_1);
            (**(code **)(param_1 + 0xf8))(param_1,*(undefined4 *)(param_1 + 0xfc));
            uVar12 = uVar12 + 1;
          }
        }
        else {
          local_70 = local_a8[0] | local_a8[2];
          local_6c = local_a8[1] | local_a8[3];
          local_54 = local_a8[2];
          local_50 = local_a8[3];
          local_5c = local_70;
          local_58 = local_6c;
          piVar3 = (int *)FUN_80559af0(0xa0,s_tx_alloc_pkt_80819544);
          FUN_805e5050(piVar3,0,0xa0);
          *piVar3 = (int)(piVar3 + 0x16);
          *(undefined1 *)(piVar3 + 1) = 1;
          *(int *)*piVar3 = local_34;
          *(uint *)(*piVar3 + 4) = uVar10;
          FUN_804f7310(uVar2,piVar3,0x30);
          *(undefined1 *)((int)piVar3 + 6) = (undefined1)local_2c;
          piVar3[6] = 0;
          piVar3[5] = piVar3[6];
          piVar3[8] = 0;
          piVar3[7] = piVar3[8];
          piVar3[5] = piVar3[5] | local_5c;
          piVar3[6] = piVar3[6] | local_58;
          piVar3[7] = piVar3[7] | local_54;
          piVar3[8] = piVar3[8] | local_50;
          piVar3[0x12] = (int)FUN_802d27d0;
          iVar1 = FUN_80486170(uVar2,piVar3,param_1);
          if (iVar1 == 0) {
            *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x100;
          }
          else {
            if (piVar3 != (int *)0x0) {
              FUN_80559be4(piVar3);
            }
            if ((*(int *)(param_1 + 0xf8) == 0) || (iVar1 = FUN_800ecf48(param_1), iVar1 != 0)) {
              FUN_800e8ac4(param_1);
            }
            else {
              (**(code **)(param_1 + 0xf8))(param_1,*(undefined4 *)(param_1 + 0xfc));
            }
            _DAT_8091d9c4 = _DAT_8091d9c4 + 1;
          }
          iVar1 = uVar2 * 0x50;
          *(uint *)(iVar1 + -0x7f61ea60) = *(int *)(iVar1 + -0x7f61ea60) + uVar10;
          *(int *)(iVar1 + -0x7f61ea5c) = *(int *)(iVar1 + -0x7f61ea5c) + 1;
          uVar12 = uVar12 + 1;
        }
      }
      return;
    }
    if ((*(int *)(param_1 + 0xf8) != 0) && (iVar1 = FUN_800ecf48(param_1), iVar1 == 0)) {
      FUN_800b4f40(param_1);
      goto LAB_802d26c4;
    }
  }
  else if ((*(int *)(param_1 + 0xf8) != 0) && (iVar1 = FUN_800ecf48(param_1), iVar1 == 0)) {
LAB_802d26c4:
    (**(code **)(param_1 + 0xf8))(param_1,*(undefined4 *)(param_1 + 0xfc));
    return;
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x802d2718 */

void FUN_802d2718(void)

{
  int iVar1;

  while (iVar1 = FUN_800f1cb8(1), iVar1 != 0) {
    FUN_802d1ea0(iVar1,0,*(undefined4 *)(iVar1 + 0xc4),*(undefined4 *)(iVar1 + 200));
  }
  return;
}


/* 0x802d2764 */

void FUN_802d2764(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_800ecf48();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      FUN_800b4f40(param_1);
    }
    (**(code **)(param_1 + 0xf8))(param_1,*(undefined4 *)(param_1 + 0xfc));
  }
  else {
    FUN_800e8ac4(param_1);
  }
  return;
}


/* 0x802d27d0 */

void FUN_802d27d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  *(uint *)(param_3 + 0xdc) = *(uint *)(param_3 + 0xdc) & 0xfffffeff;
  if ((*(int *)(param_3 + 0xf8) == 0) || (iVar1 = FUN_800ecf48(param_3), iVar1 != 0)) {
    FUN_800e8ac4(param_3);
  }
  else {
    FUN_800b4f40(param_3);
    (**(code **)(param_3 + 0xf8))(param_3,*(undefined4 *)(param_3 + 0xfc));
  }
  FUN_80559be4(param_2);
  return;
}


/* 0x802d285c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_802d285c(undefined4 param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined1 param_10)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_80559af0(0xa0,s_tx_alloc_pkt_80819544);
  FUN_805e5050(piVar1,0,0xa0);
  *piVar1 = (int)(piVar1 + 0x16);
  *(undefined1 *)(piVar1 + 1) = 1;
  *(undefined4 *)*piVar1 = param_7;
  *(undefined4 *)(*piVar1 + 4) = param_8;
  FUN_804f7310(param_1,piVar1,param_9);
  *(undefined1 *)((int)piVar1 + 6) = param_10;
  piVar1[6] = 0;
  piVar1[5] = piVar1[6];
  piVar1[8] = 0;
  piVar1[7] = piVar1[8];
  piVar1[5] = piVar1[5] | param_2;
  piVar1[6] = piVar1[6] | param_3;
  piVar1[7] = piVar1[7] | param_4;
  piVar1[8] = piVar1[8] | param_5;
  piVar1[0x12] = (int)FUN_802d27d0;
  iVar2 = FUN_80486170(param_1,piVar1,param_6);
  if (iVar2 == 0) {
    *(uint *)(param_6 + 0xdc) = *(uint *)(param_6 + 0xdc) | 0x100;
  }
  else {
    if (piVar1 != (int *)0x0) {
      FUN_80559be4(piVar1);
    }
    if ((*(int *)(param_6 + 0xf8) == 0) || (iVar2 = FUN_800ecf48(param_6), iVar2 != 0)) {
      FUN_800e8ac4(param_6);
    }
    else {
      (**(code **)(param_6 + 0xf8))(param_6,*(undefined4 *)(param_6 + 0xfc));
    }
    _DAT_8091d9c4 = _DAT_8091d9c4 + 1;
  }
  return 0;
}


/* 0x802d2a30 */

void FUN_802d2a30(int param_1)

{
  FUN_805f2918(s____________________UNIT__d_DMA_C_80819560,param_1);
  param_1 = param_1 * 0x50;
  FUN_805f2918(s_tx_msgs____10ld_rx_msgs____10ld_808195b4,*(undefined4 *)(param_1 + -0x7f61ea58),
               *(undefined4 *)(param_1 + -0x7f61ea4c));
  FUN_805f2918(s_tx_octets____10ld_rx_octets____1_808195f4,*(undefined4 *)(param_1 + -0x7f61ea60),
               *(undefined4 *)(param_1 + -0x7f61ea54));
  FUN_805f2918(s_tx_frames____10ld_rx_frames____1_80819634,*(undefined4 *)(param_1 + -0x7f61ea5c),
               *(undefined4 *)(param_1 + -0x7f61ea50));
  FUN_805f2918(s_sa_drop____10ld_stack_lk_drop_____80819674,*(undefined4 *)(param_1 + -0x7f61ea48),
               *(undefined4 *)(param_1 + -0x7f61ea44));
  FUN_805f2918(s_fabric_drop____10ld_bcast_drop___808196b4,*(undefined4 *)(param_1 + -0x7f61ea40),
               *(undefined4 *)(param_1 + -0x7f61ea3c));
  FUN_805f2918(s_bad_tag_drop____10ld_ip_dlf_sl_d_808196f4,*(undefined4 *)(param_1 + -0x7f61ea38),
               *(undefined4 *)(param_1 + -0x7f61ea34));
  FUN_805f2918(s_trunk_sl_drop____10ld_80819734,*(undefined4 *)(param_1 + -0x7f61ea30));
  FUN_805f2918(s_bcast____10ld_mcast____10ld_80819750,*(undefined4 *)(param_1 + -0x7f61ea28),
               *(undefined4 *)(param_1 + -0x7f61ea24));
  FUN_805f2918(s_learn____10ld_move____10ld_80819790,*(undefined4 *)(param_1 + -0x7f61ea20),
               *(undefined4 *)(param_1 + -0x7f61ea1c));
  FUN_805f2918(s_unknown_da____10ld_net_managemen_808197d0,*(undefined4 *)(param_1 + -0x7f61ea18),
               *(undefined4 *)(param_1 + -0x7f61ea2c));
  FUN_805f2918(s_rx_ffp____10ld_80819810,*(undefined4 *)(param_1 + -0x7f61ea14));
  FUN_805f2918(&DAT_80819834);
  FUN_805f2918(&DAT_80819838);
  return;
}


/* 0x802d2c38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d2c38(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  FUN_805f2918(&DAT_808198b4);
  if (param_2 < 2) {
    iVar4 = 0;
    for (uVar6 = 0; uVar1 = FUN_802ce514(), uVar6 < uVar1; uVar6 = uVar6 + 1) {
      FUN_802d2a30(iVar4);
      iVar4 = iVar4 + 1;
    }
  }
  else {
    if (**(char **)(param_3 + 4) == 'c') {
      FUN_805f2918(s____________________DMA_QUEUE_COU_8081983c);
      puVar7 = (undefined4 *)&DAT_809e1580;
      iVar4 = 0;
      do {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        iVar5 = iVar4 + 1;
        FUN_805f2918(s_Q__d_____10lu_80819890,iVar4,uVar3);
        iVar4 = iVar5;
      } while (iVar5 < 4);
      pcVar2 = s_Q_4_____10lu_808198a4;
      uVar3 = _DAT_809e1590;
      goto LAB_802d2e04;
    }
    uVar6 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
    if (((int)uVar6 < 0) || (uVar1 = FUN_802ce514(), uVar1 <= uVar6)) {
      FUN_805f2918(s_Invalid_unit_number_808198b8);
    }
    else {
      FUN_802d2a30(uVar6);
    }
  }
  FUN_805f2918(s____________________DMA_QUEUE_COU_8081983c);
  puVar7 = (undefined4 *)&DAT_809e1580;
  iVar4 = 0;
  do {
    uVar3 = *puVar7;
    puVar7 = puVar7 + 1;
    iVar5 = iVar4 + 1;
    FUN_805f2918(s_Q__d_____10lu_80819890,iVar4,uVar3);
    iVar4 = iVar5;
  } while (iVar5 < 4);
  FUN_805f2918(s_Q_4_____10lu_808198a4,_DAT_809e1590);
  FUN_805f2918(s_BcmReplenishSkip___ld_808198d0,_DAT_8091d9c0);
  FUN_805f2918(s_BcmDmaTxFailures___ld_808198e8,_DAT_8091d9c4);
  FUN_805f2918(s_bcmrxSchedUsecsHighWater___d_80819900,DAT_80882410);
  pcVar2 = s_bcmrxSchedUsecsHitCount___d_80819920;
  uVar3 = DAT_8088240c;
LAB_802d2e04:
  FUN_805f2918(pcVar2,uVar3);
  return;
}


/* 0x802d2e24 */

void FUN_802d2e24(void)

{
  FUN_800f4d4c(s_dmaCountersShow_806aa8f0,s_Show_DMA_Driver_counters_806aa900);
  FUN_80162440(s_dmaCountersShow_806aa8f0,s_Show_DMA_Driver_counters_806aa900,
               s_DMACOUNTERSshow_806aa91c,FUN_802d2c38);
  FUN_800f4d4c(s_dmaClearCounters_806aa92c,s_ClearDMA_Driver_counters_806aa940);
  FUN_80162440(s_dmaClearCounters_806aa92c,s_ClearDMA_Driver_counters_806aa940,
               s_DMACLEARcounters_806aa95c,FUN_802d2f3c);
  return;
}


/* 0x802d2ebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d2ebc(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  FUN_805f2918(s____________________DMA_QUEUE_COU_8081983c);
  puVar4 = (undefined4 *)&DAT_809e1580;
  iVar2 = 0;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar3 = iVar2 + 1;
    FUN_805f2918(s_Q__d_____10lu_80819890,iVar2,uVar1);
    iVar2 = iVar3;
  } while (iVar3 < 4);
  FUN_805f2918(s_Q_4_____10lu_808198a4,_DAT_809e1590);
  return;
}


/* 0x802d2f3c */

void FUN_802d2f3c(void)

{
  FUN_805e5050(&DAT_809e1580,0,0x14);
  FUN_805e5050(0x809e15a0,0,0xa0);
  DAT_80882410 = 0;
  DAT_8088240c = 0;
  return;
}


/* 0x802d2f90 */

void FUN_802d2f90(void)

{
  DAT_80819944 = FUN_806162a4();
  DAT_80819948 = FUN_806162a4();
  return;
}


/* 0x802d2fc8 */

void FUN_802d2fc8(void)

{
  int iVar1;

  iVar1 = FUN_80006cb4();
  FUN_805f2918(s_UART_located___0x_08lx_80819970,*(undefined4 *)(iVar1 + 0x14));
  FUN_805f2918(s_Tx_Bytes____08d_Rx_Bytes____08d_80819988,*(undefined4 *)(iVar1 + 0x34),
               *(undefined4 *)(iVar1 + 0x30));
  return;
}


/* 0x802d301c */

void FUN_802d301c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  DAT_ba00000e = DAT_ba00000e & 0xef;
  FUN_806168dc(DAT_80819944);
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d3070 */

void FUN_802d3070(void)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  DAT_ba000002 = 0;
  DAT_ba00000e = DAT_ba00000e | 0x10;
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d30b8 */

void FUN_802d30b8(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  FUN_802d301c(param_1);
  FUN_80616714(DAT_80819944,2,FUN_802d3070,param_1);
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d3118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d3118(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_806215d0();
  uVar2 = FUN_806215d0();
  *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 3 ^ 3) =
       *(byte *)(param_1 + 0x1a) | 0x80;
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(char *)(*(uint *)(param_1 + 0x14) ^ 3) = (char)param_2;
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(char *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = (char)((uint)param_2 >> 8);
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 3 ^ 3) =
       *(undefined1 *)(param_1 + 0x1a);
  FUN_806215c4(uVar2);
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d3230 */

void FUN_802d3230(int param_1)

{
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x11);
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x1b);
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0xfe);
  FUN_802d35b0(param_1,0x215);
  return;
}


/* 0x802d3290 */

undefined4 FUN_802d3290(int param_1,char param_2)

{
  if (DAT_80819954 != 0) {
    if (DAT_80819950 != 2) {
      return 0;
    }
    if (param_2 == '\r') {
      DAT_80819950 = 4;
      *(int *)(param_1 + 0x24) = DAT_80819954;
      FUN_802d301c();
      return 1;
    }
    FUN_802d35b0(param_1,0x242);
  }
  return 0;
}


/* 0x802d32fc */

void FUN_802d32fc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;

  if ((DAT_ba00000e & 0x20) == 0) {
    FUN_802d30b8(param_1);
  }
  else {
    uVar1 = FUN_806215d0();
    uVar4 = (uint)DAT_ba000001;
    uVar2 = (uint)DAT_ba000002;
    FUN_806215c4(uVar1);
    uVar2 = (uVar2 | (uVar4 & 0x7f) << 8) + 8 >> 4;
    puVar5 = &DAT_808199ac;
    for (iVar6 = 0; iVar6 < 8; iVar6 = iVar6 + 1) {
      uVar4 = *puVar5;
      iVar3 = (int)*puVar5 / 2 + 0x1f78a4;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      if ((uVar4 == 0xffffffff) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      if ((uint)(((iVar3 / (int)uVar4) * 0x5a) / 100) <= uVar2) {
        uVar4 = *puVar5;
        iVar3 = (int)*puVar5 / 2 + 0x1f78a4;
        if (uVar4 == 0) {
          trap(0x1c00);
        }
        if ((uVar4 == 0xffffffff) && (iVar3 == -0x80000000)) {
          trap(0x1800);
        }
        if (uVar2 <= (uint)(((iVar3 / (int)uVar4) * 0x6e) / 100)) {
          uVar2 = *puVar5;
          if (*puVar5 == 0) {
            trap(0x1c00);
          }
          FUN_802d3118(param_1,((*(uint *)(param_1 + 0x28) >> 4) + (int)*puVar5 / 2) / *puVar5);
          DAT_80819954 = uVar2;
          FUN_802d301c(param_1);
          FUN_80616714(DAT_80819944,2,FUN_802d381c,param_1);
          return;
        }
      }
      puVar5 = puVar5 + 1;
    }
    FUN_802d35b0(param_1,0x277);
  }
  return;
}


/* 0x802d3564 */

void FUN_802d3564(undefined4 param_1)

{
  DAT_80819950 = 1;
  DAT_80819958 = 0;
  DAT_80819954 = 0;
  FUN_802d3118(param_1,0);
  FUN_802d30b8(param_1);
  return;
}


/* 0x802d35b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d35b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_80819950 == 4) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x1b);
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0xfe);
  }
  uVar1 = FUN_806215d0();
  FUN_802d301c(param_1);
  *(undefined1 *)(param_1 + 0x1a) = 3;
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 3 ^ 3) =
       *(undefined1 *)(param_1 + 0x1a);
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 1;
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 7;
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 4 ^ 3) = 9;
  FUN_806215c4(uVar2);
  *(undefined1 *)(param_1 + 0x19) = 3;
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = 0;
  FUN_806215c4(uVar2);
  if (DAT_80819958 == 0) {
    FUN_802d3564(param_1);
  }
  else {
    if (DAT_80819958 == 0) {
      trap(0x1c00);
    }
    FUN_802d3118(param_1,((*(uint *)(param_1 + 0x28) >> 4) + (DAT_80819958 >> 1)) / DAT_80819958);
    DAT_80819950 = 4;
    DAT_80819954 = DAT_80819958;
  }
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar2 = FUN_806215d0();
    *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
         *(byte *)(param_1 + 0x19) | 3;
    FUN_806215c4(uVar2);
  }
  FUN_806215c4(uVar1);
  if (DAT_80819950 == 4) {
    (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x11);
  }
  return;
}


/* 0x802d381c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d381c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_806215d0();
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 1;
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 7;
  FUN_806215c4(uVar2);
  DAT_80819950 = 2;
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d38dc */

void FUN_802d38dc(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  *param_1 = &PTR_FUN_8081995c;
  param_1[1] = &LAB_802d38d4;
  param_1[2] = &LAB_802d38d4;
  param_1[7] = 0;
  FUN_802d393c();
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d393c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d393c(int param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x1a) = 3;
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 3 ^ 3) =
       *(undefined1 *)(param_1 + 0x1a);
  FUN_806215c4(uVar1);
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 1;
  FUN_806215c4(uVar1);
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 7;
  FUN_806215c4(uVar1);
  if (*(uint *)(param_1 + 0x24) == 0) {
    trap(0x1c00);
  }
  FUN_802d3118(param_1,((*(uint *)(param_1 + 0x28) >> 4) + *(int *)(param_1 + 0x24) / 2) /
                       *(uint *)(param_1 + 0x24));
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 4 ^ 3) = 9;
  FUN_806215c4(uVar1);
  *(undefined1 *)(param_1 + 0x19) = 3;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = 0;
  FUN_806215c4(uVar1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    DAT_80819950 = 4;
    DAT_80819958 = 0;
    DAT_80819954 = *(undefined4 *)(param_1 + 0x24);
    DAT_80819944 = 0;
    DAT_80819948 = 0;
    DAT_8081994c = 0;
  }
  return;
}


/* 0x802d3af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d3af8(int param_1,uint param_2)

{
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar5;

  if ((param_1 == 0) || ((param_2 & 0xffffff00) != 0)) {
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x1a) = 0;
  uVar5 = param_2 & 0xc;
  if (uVar5 == 4) {
    uVar3 = 1;
  }
  else if (uVar5 < 5) {
    uVar3 = 3;
    if (uVar5 == 0) {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      goto LAB_802d3b90;
    }
  }
  else {
    uVar3 = 3;
    if (uVar5 == 8) {
      uVar3 = 2;
    }
  }
  *(undefined1 *)(param_1 + 0x1a) = uVar3;
LAB_802d3b90:
  if ((param_2 & 0x20) == 0) {
    bVar4 = *(byte *)(param_1 + 0x1a);
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x1a) | 4;
  }
  *(byte *)(param_1 + 0x1a) = bVar4;
  uVar5 = param_2 & 0xc0;
  if (uVar5 == 0x40) {
    bVar4 = *(byte *)(param_1 + 0x1a) | 0x18;
  }
  else if ((uVar5 < 0x41) || (uVar5 != 0xc0)) {
    bVar4 = *(byte *)(param_1 + 0x1a);
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x1a) | 8;
  }
  *(byte *)(param_1 + 0x1a) = bVar4;
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = 0;
  FUN_806215c4(uVar1);
  uVar1 = FUN_806215d0();
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 3 ^ 3) =
       *(undefined1 *)(param_1 + 0x1a);
  FUN_806215c4(uVar2);
  uVar2 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3) = 7;
  FUN_806215c4(uVar2);
  if ((param_2 & 2) != 0) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) | 1;
  }
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar2 = FUN_806215d0();
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
         *(undefined1 *)(param_1 + 0x19);
    FUN_806215c4(uVar2);
  }
  FUN_806215c4(uVar1);
  return 0;
}


/* 0x802d3d18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_802d3d18(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;

  bVar4 = 0;
  if (param_2 != 0x1003) {
    if (0x1003 < param_2) {
      if (param_2 == 0x1006) {
        bVar4 = 0x47;
      }
      else if (param_2 < 0x1007) {
        if (param_2 == 0x1004) {
          *param_3 = *(undefined4 *)(param_1 + 0x24);
          return 0;
        }
        if (param_2 != 0x1005) {
          return 0x47;
        }
        iVar3 = FUN_802d3af8(param_1,param_3);
        bVar4 = -(iVar3 != 0) & 5;
      }
      else {
        if (param_2 == 0x1008) {
          *param_3 = *(undefined4 *)(param_1 + 0x1c);
          return 0;
        }
        if (param_2 < 0x1008) {
          if ((int)param_3 - 1U < 2) {
            uVar1 = FUN_806215d0();
            if (param_3 == (undefined4 *)0x2) {
              uVar2 = FUN_806215d0();
              *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
                   *(byte *)(param_1 + 0x19) | 3;
            }
            else {
              uVar2 = FUN_806215d0();
              *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = 0;
            }
            FUN_806215c4(uVar2);
            *(undefined4 **)(param_1 + 0x1c) = param_3;
            FUN_806215c4(uVar1);
            return 0;
          }
          bVar4 = 5;
        }
        else {
          if (param_2 == 0x1009) {
            *param_3 = 3;
            return 0;
          }
          bVar4 = 0x47;
        }
      }
      goto LAB_802d4088;
    }
    if (param_2 == 0x30) {
      if (DAT_80819950 == 4) {
        *param_3 = 1;
        return 0;
      }
      *param_3 = 0;
      return 0;
    }
    if (0x30 < param_2) {
      if (param_2 == 0x35) {
        (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x1b);
        (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0xfe);
        return 0;
      }
      if (param_2 == 0x38) {
        if (DAT_80819948 != 0) {
          DAT_8081994c = (int)param_3 * 0x960;
          if (DAT_80819950 != 4) {
            return 0;
          }
          FUN_806168dc(DAT_80819948);
          if (DAT_8081994c == 0) {
            return 0;
          }
          FUN_80616714(DAT_80819948,DAT_8081994c,FUN_802d3230,param_1);
          return 0;
        }
      }
      else {
        bVar4 = 0x47;
      }
      goto LAB_802d4088;
    }
    if (param_2 != 4) {
      if (param_2 == 0x2f) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          FUN_802d35b0(param_1,0x47e);
          return 0;
        }
        return 0;
      }
      bVar4 = 0x47;
      goto LAB_802d4088;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar5 = ((*(uint *)(param_1 + 0x28) >> 4) + (int)param_3 / 2) / (uint)param_3;
    if (param_3 == (undefined4 *)0x0) {
      trap(0x1c00);
    }
    if (uVar5 == 0 || 0xffff < uVar5) {
      bVar4 = 5;
      goto LAB_802d4088;
    }
    FUN_802d3118(param_1);
    *(undefined4 **)(param_1 + 0x24) = param_3;
    if (*(int *)(param_1 + 0x2c) == 0) {
      DAT_80819958 = param_3;
    }
  }
  bVar4 = 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      FUN_802d3564(param_1);
      bVar4 = 0;
    }
    else {
      DAT_80819950 = 4;
      FUN_802d301c(param_1);
      DAT_80819954 = param_3;
      FUN_802d467c(param_1);
      bVar4 = 0;
    }
  }
LAB_802d4088:
  return bVar4;
}


/* 0x802d40ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d40ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];

  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),local_10);
  if (iVar1 == -1) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xfd;
    uVar2 = FUN_806215d0();
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
         *(undefined1 *)(param_1 + 0x19);
    uVar2 = FUN_806215c4(uVar2);
  }
  else {
    uVar2 = FUN_806215d0();
    *(undefined1 *)(*(uint *)(param_1 + 0x14) ^ 3) = local_10[0];
    FUN_806215c4(uVar2);
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  return uVar2;
}


/* 0x802d4174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4174(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;

  bVar3 = false;
  while( true ) {
    uVar4 = FUN_806215d0();
    bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 5 ^ 3);
    FUN_806215c4(uVar4);
    if (((bVar1 & 1) == 0) && (param_2 == 0 || bVar3)) break;
    uVar4 = FUN_806215d0();
    uVar2 = *(undefined1 *)(*(uint *)(param_1 + 0x14) ^ 3);
    FUN_806215c4(uVar4);
    if ((bVar1 & 1) == 0) {
      return;
    }
    bVar3 = true;
    if ((bVar1 & 0x9c) == 0) {
      if ((DAT_80819950 == 4) || (*(int *)(param_1 + 0x2c) != 0)) {
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
        (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),uVar2);
      }
      else {
        iVar5 = FUN_802d3290(param_1,uVar2);
        if (iVar5 != 0) {
          (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0x11);
          (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 0x10),0xd);
          if (DAT_8081994c != 0) {
            FUN_80616714(DAT_80819948,DAT_8081994c,FUN_802d3230,param_1);
          }
        }
      }
    }
  }
  return;
}


/* 0x802d4308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4308(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_18 [8];

  if (DAT_80819940 == 0) {
    uVar1 = FUN_806215d0();
    DAT_8093edd0 = *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 2 ^ 3);
    FUN_806215c4(uVar1);
    DAT_8093edd0 = DAT_8093edd0 & 0xf;
  }
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) = 0;
  FUN_806215c4(uVar1);
  if (DAT_8093edd0 != 4) {
    if (DAT_8093edd0 < 5) {
      if (DAT_8093edd0 == 2) {
        iVar2 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),local_18);
        if (iVar2 == -1) {
          *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xfd;
        }
        else {
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          uVar1 = FUN_806215d0();
          *(undefined1 *)(*(uint *)(param_1 + 0x14) ^ 3) = local_18[0];
          FUN_806215c4(uVar1);
        }
      }
      goto LAB_802d44b8;
    }
    if (DAT_8093edd0 == 6) {
      uVar1 = FUN_806215d0();
      DAT_8093edd0 = *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 5 ^ 3);
      FUN_806215c4(uVar1);
      goto LAB_802d44b8;
    }
    if (DAT_8093edd0 != 0xc) goto LAB_802d44b8;
  }
  FUN_802d4174(param_1,DAT_8093edd0 == 0xc);
LAB_802d44b8:
  uVar1 = FUN_806215d0();
  *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
       *(undefined1 *)(param_1 + 0x19);
  FUN_806215c4(uVar1);
  return;
}


/* 0x802d4508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4508(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;

  iVar4 = param_1[1] + *param_1 * 0x38;
  if (*param_1 == 0) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  DAT_80819940 = 1;
  uVar2 = FUN_806215d0();
  DAT_8093edd0 = *(byte *)(*(int *)(iVar4 + 0x14) + *(int *)(iVar4 + 0x20) * 2 ^ 3);
  FUN_806215c4(uVar2);
  bVar3 = DAT_8093edd0 & 0xf;
  bVar1 = DAT_8093edd0 & 1;
  DAT_8093edd0 = bVar3;
  if (bVar1 == 0) {
    FUN_802d4308(iVar4);
  }
  iVar4 = param_1[1] + *param_1 * 0x38;
  if (*param_1 == 0) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  uVar2 = FUN_806215d0();
  DAT_8093edd0 = *(byte *)(*(int *)(iVar4 + 0x14) + *(int *)(iVar4 + 0x20) * 2 ^ 3);
  FUN_806215c4(uVar2);
  bVar3 = DAT_8093edd0 & 0xf;
  bVar1 = DAT_8093edd0 & 1;
  DAT_8093edd0 = bVar3;
  if (bVar1 == 0) {
    FUN_802d4308(iVar4);
  }
  DAT_80819940 = 0;
  return;
}


/* 0x802d467c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d467c(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1c) == 2) {
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) | 2;
    uVar1 = FUN_806215d0();
    *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) ^ 3) =
         *(undefined1 *)(param_1 + 0x19);
    FUN_806215c4(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x47;
  }
  return uVar1;
}


/* 0x802d46f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d46f8(int param_1,undefined1 param_2)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = FUN_806215d0();
  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 5 ^ 3);
  FUN_806215c4(uVar2);
  if ((bVar1 & 0x20) == 0) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = FUN_806215d0();
    *(undefined1 *)(*(uint *)(param_1 + 0x14) ^ 3) = param_2;
    FUN_806215c4(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802d47a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d47a4(int param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = FUN_806215d0();
  bVar1 = *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20) * 5 ^ 3);
  FUN_806215c4(uVar2);
  if ((bVar1 & 1) == 0) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = FUN_806215d0();
    *param_2 = *(undefined1 *)(*(uint *)(param_1 + 0x14) ^ 3);
    FUN_806215c4(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802d48a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d48a0(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c14(0);
  if (iVar1 == 0) {
    DAT_8072c8d4 = 0;
    FUN_800edcbc(s_validtask_slaveInit_c_808199dc,0x3d,0x100,
                 s_ASSERT__No_resources_available__808199f4);
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0006;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
  }
  return;
}


/* 0x802d4958 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4958(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar4;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = FUN_802d6640(param_1);
  uVar4 = FUN_802d65d0(param_1);
  iVar2 = FUN_802cfbfc(uVar4);
  if ((((iVar2 != 0) && (iVar2 = FUN_802cfce0(uVar4), iVar2 != 0)) ||
      ((iVar2 = FUN_802cf30c(uVar4), iVar2 != 0 && (iVar2 = FUN_802cedb8(uVar4), iVar2 != 0)))) &&
     (*(int *)(iVar1 + 4) != 6)) {
    *(undefined4 *)(iVar1 + 0xe4) = 1;
    iVar1 = FUN_800e8c14(0);
    if (iVar1 == 0) {
      DAT_8072c8d4 = 0;
      FUN_800edcbc(s_validtask_slaveInit_c_80819a18,0x7c,0x100,
                   s_ASSERT__No_resources_available__80819a30);
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x5b0009;
      FUN_800ecd04(iVar1,1);
      puVar3 = (undefined2 *)FUN_800ecd24(iVar1,1,4);
      *puVar3 = param_1;
      FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    }
  }
  return;
}


/* 0x802d4a8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4a8c(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;

  if (DAT_8081a6d0 == 0) {
    iVar1 = FUN_800e8c14(0);
    if (iVar1 == 0) {
      DAT_8072c8d4 = 0;
      FUN_800edcbc(s_validtask_slaveInit_c_80819a54,0xba,0x100,
                   s_ASSERT__No_resources_available__80819a6c);
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x5b000a;
      FUN_800ecd04(iVar1,1);
      puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,4);
      *puVar2 = param_1;
      FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    }
  }
  else {
    iVar1 = FUN_802d6640(param_1);
    FUN_800f20e8(*(undefined4 *)(iVar1 + 0xdc),3000);
  }
  return;
}


/* 0x802d4b6c */

void FUN_802d4b6c(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_802d6640(param_1);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined1 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  *(undefined2 *)(iVar1 + 0x32) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 0;
  *(undefined1 *)(iVar1 + 0x35) = 0;
  FUN_805e5050(iVar1 + 0x36,0,0x10);
  FUN_805e5050(iVar1 + 0x46,0,0x10);
  FUN_805e5050(iVar1 + 0x56,0,0x10);
  FUN_805e5050(iVar1 + 0x66,0,10);
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  FUN_805e5050(iVar1 + 0x80,0,0x50);
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined1 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  return;
}


/* 0x802d4c48 */

void FUN_802d4c48(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined2 *)FUN_802d6640(param_1);
  FUN_805e5050(puVar1,0,0xec);
  *puVar1 = param_1;
  uVar2 = FUN_800f1fe0(FUN_802d48a0,param_1);
  *(undefined4 *)(puVar1 + 0x6a) = uVar2;
  uVar2 = FUN_800f1fe0(FUN_802d4958,param_1);
  *(undefined4 *)(puVar1 + 0x6c) = uVar2;
  uVar2 = FUN_800f1fe0(FUN_802d4a8c,param_1);
  *(undefined4 *)(puVar1 + 0x6e) = uVar2;
  return;
}


/* 0x802d4ce8 */

void FUN_802d4ce8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 0;
  do {
    uVar3 = (uint)uVar4;
    iVar1 = FUN_802ce638();
    uVar2 = FUN_802cf18c();
    if (iVar1 - (uVar2 & 0xffff) < uVar3) {
      return;
    }
    FUN_802d4c48(uVar3);
    FUN_802d62ec(uVar3,1);
    FUN_802d7558(uVar3,1);
    FUN_802d8580(uVar3,1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}


/* 0x802d4d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4d80(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  ushort uVar5;

  uVar5 = 0;
  DAT_808199d8 = FUN_80611ff8(0xd);
  if (DAT_808199d8 == 0) {
    FUN_800edcbc(s_validtask_slaveInit_c_80819a90,0x173,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621c94(DAT_808199d8,0xffffffff);
  FUN_802d4ce8();
  _DAT_809e1710 = FUN_800effe8(s_Validtask_80819aa8);
  _DAT_809e1718 = FUN_800effe8(s_ChassCtrl_80819ab4);
  _DAT_809e171c = FUN_800effe8(s_PpmgrCtrl_80819ac0);
  iVar1 = FUN_802d0060();
  if (iVar1 != 0) {
    do {
      iVar1 = FUN_802ce638();
      uVar2 = FUN_802cf18c();
      if (iVar1 - (uVar2 & 0xffff) < (uint)uVar5) break;
      uVar4 = FUN_802d65d0((uint)uVar5);
      uVar3 = FUN_802cf694(uVar4);
      switch(uVar3) {
      default:
        goto switchD_802d4e78_caseD_0;
      case 2:
        uVar4 = FUN_802d65d0(uVar5);
        iVar1 = FUN_802cfce0(uVar4);
        break;
      case 3:
        uVar4 = FUN_802d65d0(uVar5);
        iVar1 = FUN_802cedb8(uVar4);
      }
      if (iVar1 != 0) {
        DAT_808199d0 = DAT_808199d0 + 1;
        FUN_802d62ec(uVar5,3);
      }
switchD_802d4e78_caseD_0:
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
  }
  if (DAT_808199d0 == 0) {
    FUN_802d7208();
  }
  FUN_802da800();
  return;
}


/* 0x802d4f24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d4f24(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800f2fb0(0xbc);
  FUN_800efb20(s_ValidtaskSlv_80819acc,FUN_802d54d8,uVar1);
  _DAT_809e1714 = FUN_800effe8(s_ValidtaskSlv_80819adc);
  iVar2 = FUN_800e8c6c(10,1);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = 0x5b000b;
    FUN_800ecd04(iVar2,0);
    FUN_800f0740(_DAT_809e1714,iVar2,1 << (DAT_8072cbf0 & 0x1f));
  }
  return;
}


/* 0x802d4fe0 */

uint FUN_802d4fe0(undefined2 param_1)

{
  undefined2 uVar4;
  int iVar1;
  int iVar2;
  uint uVar3;

  if (DAT_808199d4 == 0) {
    iVar1 = FUN_802cffa4(param_1);
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = -(uint)(DAT_8081a6d0 != 0) & 5;
    }
  }
  else {
    uVar4 = FUN_802d6608(param_1);
    iVar1 = FUN_802d6640(uVar4);
    if ((*(int *)(iVar1 + 0x78) == 0) && (iVar2 = FUN_802cffa4(param_1), iVar2 != 0)) {
      return 5;
    }
    uVar3 = *(uint *)(iVar1 + 0x78);
  }
  return uVar3;
}


/* 0x802d507c */

void FUN_802d507c(undefined4 param_1)

{
  ushort uVar1;
  undefined2 *puVar2;
  ushort *puVar3;
  int *piVar4;
  undefined2 uVar6;
  int iVar5;
  undefined4 uVar7;
  int iVar8;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar6 = *puVar2;
  puVar3 = (ushort *)FUN_800ece90(param_1,2);
  uVar1 = *puVar3;
  piVar4 = (int *)FUN_800ece90(param_1,3);
  iVar8 = *piVar4;
  uVar6 = FUN_802d6608(uVar6);
  iVar5 = FUN_802d6640(uVar6);
  *(uint *)(iVar5 + 0x2c) = (uint)uVar1;
  if (iVar8 == 0) {
    if (*(int *)(iVar5 + 4) == 1) {
      return;
    }
    uVar7 = 4;
  }
  else {
    if (*(int *)(iVar5 + 4) != 1) {
      return;
    }
    uVar7 = 3;
  }
  FUN_802d62ec(uVar6,uVar7);
  return;
}


/* 0x802d513c */

void FUN_802d513c(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d62ec(*puVar1,1);
  return;
}


/* 0x802d5168 */

void FUN_802d5168(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d62ec(*puVar1,2);
  return;
}


/* 0x802d5194 */

void FUN_802d5194(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d7558(*puVar1,3);
  return;
}


/* 0x802d51c0 */

void FUN_802d51c0(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d8580(*puVar1,3);
  return;
}


/* 0x802d51ec */

void FUN_802d51ec(undefined4 param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 uVar7;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar8;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar7 = FUN_802d6608(*puVar2);
  pbVar3 = (byte *)FUN_800ece90(param_1,2);
  bVar1 = *pbVar3;
  iVar4 = FUN_802d6640(uVar7);
  if (bVar1 == 0) {
    pbVar3 = (byte *)FUN_800ece90(param_1,3);
    bVar1 = *pbVar3;
    if (bVar1 == 0) {
      *(undefined1 *)(iVar4 + 0x35) = 0;
      if (*(int *)(iVar4 + 4) != 5) {
        return;
      }
      uVar8 = 0xd;
    }
    else {
      if (4 < bVar1) {
        return;
      }
      *(byte *)(iVar4 + 0x35) = bVar1;
      uVar5 = FUN_800ece90(param_1,4);
      FUN_805e4eb0(iVar4 + 0x36,uVar5,0x10);
      if (*(int *)(iVar4 + 4) != 5) {
        return;
      }
      uVar8 = 6;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar5 = *puVar6;
    if (1 < bVar1) {
      *(undefined4 *)(iVar4 + 0x74) = 0xe;
    }
    uVar8 = 0xd;
    *(undefined4 *)(iVar4 + 0x74) = uVar5;
    *(undefined1 *)(iVar4 + 0x35) = 0;
  }
  FUN_802d8580(uVar7,uVar8);
  return;
}


/* 0x802d531c */

void FUN_802d531c(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  iVar3 = FUN_802d6640(uVar1);
  if (*(int *)(iVar3 + 4) == 5) {
    FUN_802d8580(uVar1,10);
  }
  return;
}


/* 0x802d536c */

void FUN_802d536c(undefined4 param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined2 uVar6;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar7;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar6 = FUN_802d6608(*puVar2);
  pbVar3 = (byte *)FUN_800ece90(param_1,2);
  bVar1 = *pbVar3;
  iVar4 = FUN_802d6640(uVar6);
  if (bVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x74) = 1;
  }
  else {
    puVar5 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar7 = *puVar5;
    if (1 < bVar1) {
      *(undefined4 *)(iVar4 + 0x74) = 0x12;
    }
    *(undefined4 *)(iVar4 + 0x74) = uVar7;
  }
  if (*(int *)(iVar4 + 4) == 5) {
    FUN_802d8580(uVar6,0xb);
  }
  return;
}


/* 0x802d5430 */

void FUN_802d5430(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d62ec(*puVar1,9);
  return;
}


/* 0x802d545c */

void FUN_802d545c(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_802d62ec(*puVar1,8);
  return;
}


/* 0x802d5488 */

void FUN_802d5488(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  iVar3 = FUN_802d6640(uVar1);
  if (*(int *)(iVar3 + 4) == 6) {
    FUN_802d62ec(uVar1,10);
  }
  return;
}


/* 0x802d54d8 */

undefined4 FUN_802d54d8(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 0x5b0001:
    FUN_802d507c(param_1);
    break;
  case 0x5b0002:
    FUN_802d513c(param_1);
    break;
  case 0x5b0003:
    FUN_802d5168(param_1);
    break;
  case 0x5b0004:
    break;
  case 0x5b0005:
    FUN_802d51ec(param_1);
    break;
  case 0x5b0006:
    FUN_802d531c(param_1);
    break;
  case 0x5b0007:
    FUN_802d536c(param_1);
    break;
  case 0x5b0008:
    FUN_802d545c(param_1);
    break;
  case 0x5b0009:
    FUN_802d5430(param_1);
    break;
  case 0x5b000a:
    FUN_802d5488(param_1);
    break;
  case 0x5b000b:
    FUN_802d4d80();
    break;
  case 0x5b000c:
    FUN_802d5194(param_1);
    break;
  case 0x5b000d:
    FUN_802d51c0(param_1);
    break;
  default:
    goto switchD_802d5510_default;
  }
  FUN_800e8ac4(param_1);
switchD_802d5510_default:
  return 0;
}


/* 0x802d55f0 */

undefined4 FUN_802d55f0(undefined2 param_1,undefined1 *param_2)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 uVar3;
  char local_18 [2];
  short local_16 [3];

  uVar2 = FUN_802d65d0(param_1);
  iVar1 = FUN_802cf694(uVar2);
  if (iVar1 == 2) {
    local_18[0] = -1;
    FUN_800ee3fc(0x15e);
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,0x7b,local_18);
    if (iVar1 == 1) {
      return 0;
    }
    if (local_18[0] == '2') {
      uVar3 = 0x32;
      goto LAB_802d56e8;
    }
    uVar3 = 0x31;
    if (local_18[0] != '\x1c') goto LAB_802d56e8;
  }
  else {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cf694(uVar2);
    if (iVar1 != 3) {
      return 0;
    }
    local_16[0] = -1;
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802c828c(uVar2,1,0x8090,local_16);
    if (iVar1 == 0) {
      *param_2 = 0x31;
      return 0;
    }
    uVar3 = 0x31;
    if (local_16[0] != 0x1c) goto LAB_802d56e8;
  }
  uVar3 = 0x1c;
LAB_802d56e8:
  *param_2 = uVar3;
  return 1;
}


/* 0x802d5708 */

bool FUN_802d5708(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802d6f68(*param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x3c));
  if (iVar1 != 0) {
    uVar2 = FUN_802f5750(*(undefined4 *)(param_1 + 0x3c));
    FUN_805e4eb0((int)param_1 + 0xbd,uVar2,9);
  }
  return iVar1 != 0;
}


/* 0x802d5764 */

void FUN_802d5764(undefined2 *param_1)

{
  FUN_802d4b6c(*param_1);
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}


/* 0x802d57a0 */

undefined4 FUN_802d57a0(undefined2 *param_1)

{
  FUN_802d7140(*param_1);
  *(undefined4 *)(param_1 + 6) = 5;
  *(undefined4 *)(param_1 + 4) = 2;
  return 1;
}


/* 0x802d57e4 */

undefined4 FUN_802d57e4(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  sVar1 = DAT_808199d0;
  *(undefined4 *)(param_1 + 0xd0) = 1;
  if (sVar1 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0xd8);
    uVar3 = 5000;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xd8);
    uVar3 = 15000;
  }
  FUN_800f20e8(uVar2,uVar3);
  *(undefined4 *)(param_1 + 0xc) = 5;
  *(undefined4 *)(param_1 + 8) = 2;
  return 1;
}


/* 0x802d5850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d5850(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;

  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_800f2154(*(undefined4 *)(param_1 + 0x6c));
  FUN_800f2154(*(undefined4 *)(param_1 + 0x6e));
  FUN_802d62ec(*param_1,1);
  FUN_802d7558(*param_1,1);
  FUN_802d8580(*param_1,1);
  if ((DAT_808199d4 == 0) && (DAT_808199d0 = DAT_808199d0 + -1, DAT_808199d0 == 0)) {
    FUN_802d7208(10);
  }
  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0010;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    uVar3 = FUN_802d65d0(*param_1);
    *puVar2 = uVar3;
    FUN_800f067c(_DAT_809e1710,iVar1,0xffffffff);
    FUN_802d5c08(param_1);
    *(undefined4 *)(param_1 + 6) = 0;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  return iVar1 != 0;
}


/* 0x802d5984 */

undefined4 FUN_802d5984(undefined2 *param_1)

{
  int iVar1;
  undefined1 local_10 [8];

  local_10[0] = 0;
  iVar1 = FUN_802d55f0(*param_1,local_10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 0x41;
    *(undefined4 *)(param_1 + 6) = 9;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x14) = local_10[0];
  if (*(char *)(param_1 + 0x14) == '2') {
    iVar1 = FUN_802d684c(*param_1,param_1 + 0x19,param_1 + 0x1a);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 6) = 7;
      goto LAB_802d5a84;
    }
    *(undefined4 *)(param_1 + 0x3a) = 2;
    *(undefined1 *)(param_1 + 0x14) = 0x31;
  }
  else if (*(char *)(param_1 + 0x14) == '\x1c') {
    iVar1 = FUN_802d684c(*param_1,param_1 + 0x19,param_1 + 0x1a);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3a) = 0x3e;
      *(undefined1 *)(param_1 + 0x14) = 0x31;
    }
  }
  else if (*(char *)(param_1 + 0x14) != '1') {
    *(undefined4 *)(param_1 + 6) = 6;
    *(undefined1 *)(param_1 + 0x14) = 0x31;
    goto LAB_802d5a84;
  }
  *(undefined4 *)(param_1 + 6) = 6;
LAB_802d5a84:
  *(undefined4 *)(param_1 + 4) = 3;
  return 1;
}


/* 0x802d5aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d5aa0(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 0x42;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b000c;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 4) = 4;
  }
  return iVar1 != 0;
}


/* 0x802d5b54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d5b54(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 0x43;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b000d;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 4) = 5;
  }
  return iVar1 != 0;
}


/* 0x802d5c08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d5c08(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar4;
  undefined4 *puVar3;

  if (DAT_8081e9d0 != 0) {
    iVar1 = FUN_800e8c6c(10,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3a) = 0x44;
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x5b000f;
      FUN_800ecd04(iVar1,2);
      puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
      uVar4 = FUN_802d65d0(*param_1);
      *puVar2 = uVar4;
      puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
      *puVar3 = *(undefined4 *)(param_1 + 0x3c);
      FUN_800f0740(_DAT_809e171c,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    }
  }
  return;
}


/* 0x802d5ce4 */

void FUN_802d5ce4(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 1) {
    FUN_802d5c08();
  }
  return;
}


/* 0x802d5d14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d5d14(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar8;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 local_20 [2];

  local_20[0] = 0;
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_1 + 0x3c);
  if (*(char *)(param_1 + 0x14) == '2') {
    uVar8 = param_1[0x33];
    uVar1 = *(undefined2 *)((int)param_1 + 0x6b);
    uVar2 = *(undefined2 *)((int)param_1 + 0x6d);
    uVar3 = FUN_802cb02c(10);
    iVar4 = FUN_802e5f1c(uVar3,uVar8,uVar1,uVar2,*(undefined1 *)((int)param_1 + 0x6f),
                         *(undefined1 *)(param_1 + 0x14),local_20);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0x26;
      param_1[100] = param_1[100] | 0x200;
    }
    else {
      *(undefined4 *)(param_1 + 0x3c) = local_20[0];
    }
  }
  iVar4 = FUN_800e8c6c(10,0);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 0x45;
    uVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar4 + 0x38) = 0x5b0008;
    FUN_800ecd04(iVar4,3);
    puVar5 = (undefined2 *)FUN_800ecd24(iVar4,1,2);
    uVar8 = FUN_802d65d0(*param_1);
    *puVar5 = uVar8;
    puVar6 = (undefined4 *)FUN_800ecd24(iVar4,2,4);
    *puVar6 = *(undefined4 *)(param_1 + 0x3c);
    puVar7 = (uint *)FUN_800ecd24(iVar4,3,2);
    *puVar7 = (uint)(ushort)param_1[100];
    FUN_800f067c(_DAT_809e1710,iVar4,0xffffffff);
    if (DAT_808199d4 == 0) {
      uVar8 = FUN_802d65d0(*param_1);
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      uVar8 = FUN_802d65d0(*param_1);
      uVar3 = FUN_802cf8e4(uVar8);
      uVar8 = FUN_802d65d0(*param_1);
    }
    FUN_802cf9b4(uVar3,uVar8);
    if ((DAT_808199d4 == 0) && (DAT_808199d0 = DAT_808199d0 + -1, DAT_808199d0 == 0)) {
      FUN_802d7208();
    }
    FUN_800f2154(*(undefined4 *)(param_1 + 0x6c));
    FUN_802d5ce4(param_1);
    *(undefined4 *)(param_1 + 0x68) = 0;
    FUN_800f20e8(*(undefined4 *)(param_1 + 0x6e),200);
    uVar3 = 1;
    *(undefined4 *)(param_1 + 4) = 6;
    *(undefined4 *)(param_1 + 6) = 0;
  }
  return uVar3;
}


/* 0x802d5f60 */

bool FUN_802d5f60(int param_1)

{
  return *(int *)(param_1 + 0xe8) != 0;
}


/* 0x802d5f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d5f6c(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 uVar6;
  undefined4 *puVar4;
  uint *puVar5;

  if (*(int *)(param_1 + 0xe) == 1) {
    if (*(int *)(param_1 + 8) != 1) {
      *(undefined4 *)(param_1 + 8) = 6;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = 0xb;
  }
  iVar1 = FUN_802d5f60(param_1);
  uVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = FUN_800e8c6c(10,0);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (((*(byte *)(param_1 + 0x70) < 10) && (*(int *)(param_1 + 0x72) == 0)) &&
         (*(char *)(param_1 + 0x14) != '2')) {
        *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
        *(undefined4 *)(iVar1 + 0x38) = 0x5b0003;
        FUN_800ecd04(iVar1,1);
        puVar3 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
        *puVar3 = *param_1;
        FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
        *(undefined4 *)(param_1 + 4) = 1;
      }
      else {
        FUN_800f2154(*(undefined4 *)(param_1 + 0x6c));
        FUN_800f2154(*(undefined4 *)(param_1 + 0x6e));
        *(undefined4 *)(param_1 + 0x3c) = 0x26;
        if (*(int *)(param_1 + 0x3a) == 0) {
          *(undefined4 *)(param_1 + 0x3a) = 0x40;
        }
        *(undefined4 *)(param_1 + 2) = 7;
        if (param_1[100] == 0) {
          param_1[100] = 1;
        }
        *(undefined4 *)(iVar1 + 0x38) = 0x5b0009;
        FUN_800ecd04(iVar1,4);
        puVar3 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
        uVar6 = FUN_802d65d0(*param_1);
        *puVar3 = uVar6;
        puVar4 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
        *puVar4 = *(undefined4 *)(param_1 + 0x3c);
        puVar4 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
        *puVar4 = *(undefined4 *)(param_1 + 0x3a);
        puVar5 = (uint *)FUN_800ecd24(iVar1,4,2);
        *puVar5 = (uint)(ushort)param_1[100];
        FUN_800f067c(_DAT_809e1710,iVar1,0xffffffff);
        if ((DAT_808199d4 == 0) && (DAT_808199d0 = DAT_808199d0 + -1, DAT_808199d0 == 0)) {
          FUN_802d7208();
        }
        FUN_802d5ce4(param_1);
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x74) = 1;
        *(undefined4 *)(param_1 + 4) = 7;
      }
      *(undefined4 *)(param_1 + 6) = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x802d61e4 */

undefined4 FUN_802d61e4(void)

{
  return 1;
}


/* 0x802d61ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d61ec(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  undefined1 auStack_60 [80];

  iVar1 = FUN_802d5708();
  if (iVar1 != 0) {
    iVar1 = FUN_800e8c6c(10,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0x5b000a;
      FUN_800ecd04(iVar1,2);
      puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
      uVar4 = FUN_802d65d0(*param_1);
      *puVar2 = uVar4;
      FUN_805e4eb0(auStack_60,param_1 + 0x40,0x50);
      uVar3 = FUN_800ecd24(iVar1,2,0x50);
      FUN_805e4eb0(uVar3,auStack_60,0x50);
      FUN_800f067c(_DAT_809e1710,iVar1,0xffffffff);
      *(undefined4 *)(param_1 + 6) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x3a) = 0x46;
  }
  return 0;
}


/* 0x802d62ec */

void FUN_802d62ec(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802d6640(param_1);
  uVar2 = *(uint *)(iVar1 + 4);
  while( true ) {
    if (param_2 == 0) {
      if (*(uint *)(iVar1 + 4) != uVar2) {
        *(uint *)(iVar1 + 4) = uVar2;
      }
      return;
    }
    *(uint *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (uVar2 < 9) break;
    *(undefined4 *)(iVar1 + 0xc) = 9;
    param_2 = *(int *)(iVar1 + 0xc);
    uVar2 = *(uint *)(iVar1 + 8);
  }
                    /* WARNING: Could not recover jumptable at 0x802d6344. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_806aa9d0)[uVar2])();
  return;
}


/* 0x802d65d0 */

undefined2 FUN_802d65d0(short param_1)

{
  short sVar1;
  undefined2 uVar2;

  sVar1 = FUN_802cf18c();
  uVar2 = FUN_802ce858(sVar1 + param_1);
  return uVar2;
}


/* 0x802d6608 */

short FUN_802d6608(undefined2 param_1)

{
  short sVar1;
  short sVar2;

  sVar1 = FUN_802ce764(param_1);
  sVar2 = FUN_802cf18c();
  return sVar1 - sVar2;
}


/* 0x802d6640 */

int FUN_802d6640(uint param_1)

{
  return (param_1 & 0xffff) * 0xec + -0x7f61e8e0;
}


/* 0x802d6668 */

uint FUN_802d6668(undefined2 param_1)

{
  ushort uVar1;
  undefined2 uVar4;
  int iVar2;
  int iVar3;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  uVar4 = FUN_802d6608(param_1);
  iVar2 = FUN_802d6640(uVar4);
  uVar1 = *(ushort *)(iVar2 + 200);
  iVar3 = FUN_802cffa4(param_1);
  if (iVar3 == 0) {
    uVar5 = 1;
    if (*(int *)(iVar2 + 4) == 1) goto LAB_802d6750;
    if (((*(int *)(iVar2 + 4) == 6) || (uVar6 = 8, *(int *)(iVar2 + 4) == 7)) &&
       (uVar6 = 1, (uVar1 & 0x30) != 0)) goto LAB_802d6734;
  }
  else {
    uVar6 = 3;
    if ((*(int *)(iVar2 + 4) != 1) &&
       ((*(int *)(iVar2 + 4) == 6 || (uVar6 = 8, *(int *)(iVar2 + 4) == 7)))) {
      uVar6 = 4;
      if ((uVar1 & 0x30) == 0) {
        uVar5 = 5;
        goto LAB_802d6750;
      }
LAB_802d6734:
      uVar6 = 6;
      iVar2 = FUN_802cee20();
      if (iVar2 == 0) {
        uVar5 = 7;
        goto LAB_802d6750;
      }
      uVar6 = 5;
    }
  }
  uVar5 = uVar6 ^ 1;
LAB_802d6750:
  if (uVar5 == 0 || uVar6 == 4) {
    if ((uVar1 & 0x400) == 0) {
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 0x8002) == 0) {
          if ((uVar1 & 0x84) == 0x84) {
            uVar6 = 0xb;
          }
          else if ((uVar1 & 0xc) == 0) {
            if ((uVar1 & 0x200) != 0) {
              uVar6 = 0xd;
            }
          }
          else {
            uVar6 = 9;
          }
        }
        else {
          uVar6 = 8;
        }
      }
      else {
        uVar6 = 8;
      }
    }
    else {
      uVar6 = 0xc;
    }
  }
  return uVar6;
}


/* 0x802d67e4 */

undefined4 FUN_802d67e4(undefined2 param_1,undefined2 *param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802d6640(param_1);
  uVar2 = 0;
  if ((*(short *)(iVar1 + 0x32) != 0) && (uVar2 = 0, *(char *)(iVar1 + 0x34) != '\0')) {
    *param_2 = *(undefined2 *)(iVar1 + 0x32);
    uVar2 = 1;
    *param_3 = *(undefined1 *)(iVar1 + 0x34);
  }
  return uVar2;
}


/* 0x802d684c */

undefined4 FUN_802d684c(undefined2 param_1,short *param_2,undefined1 *param_3)

{
  undefined2 uVar4;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar5;
  char local_38 [3];
  short local_35;
  short local_30 [2];
  undefined1 local_2b;
  short local_28;
  short local_26;

  uVar4 = FUN_802d65d0(param_1);
  uVar1 = FUN_802cf694(uVar4);
  if (uVar1 == 2) {
    bVar5 = 0;
    do {
      uVar4 = FUN_802d65d0(param_1);
      iVar2 = FUN_802cbe80(uVar4,bVar5 + 0x60,local_38 + bVar5);
      bVar5 = bVar5 + 1;
      if (iVar2 != 0) goto LAB_802d69b8;
    } while (bVar5 < 5);
    uVar3 = 0;
    if ((local_38[0] == 'H') && (uVar3 = 0, local_38[1] == 'P')) {
      *param_3 = local_38[2];
      *param_2 = local_35;
      uVar3 = 1;
    }
  }
  else if (uVar1 == 3) {
    bVar5 = 0;
    do {
      uVar4 = FUN_802d65d0(param_1);
      iVar2 = FUN_802c828c(uVar4,1,bVar5 + 0x808a,local_30 + bVar5);
      bVar5 = bVar5 + 1;
      if (iVar2 == 0) goto LAB_802d69b8;
    } while (bVar5 < 6);
    uVar3 = 0;
    if ((local_30[0] == 0x48) && (uVar3 = 0, local_30[1] == 0x50)) {
      *param_3 = local_2b;
      *param_2 = local_26 + local_28 * 0x100;
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
    if (uVar1 < 2) {
LAB_802d69b8:
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x802d69e4 */

undefined4 FUN_802d69e4(undefined2 param_1,int param_2,undefined1 param_3)

{
  undefined2 uVar4;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar5;
  char cVar6;
  char local_28 [8];

  uVar5 = 0;
  cVar6 = '\x05';
  local_28[0] = '\0';
  uVar4 = FUN_802d65d0(param_1);
  uVar1 = FUN_802cf694(uVar4);
  if (uVar1 == 2) {
    do {
      uVar4 = FUN_802d65d0(param_1);
      iVar2 = FUN_802cbc14(uVar4,param_2 + uVar5 + 0x22 & 0xff,param_3,local_28);
      uVar1 = uVar5 & 0xff;
      if ((iVar2 != 0) ||
         (uVar5 = uVar5 + 1, local_28[0] != s_HP_ProCurve_Proprietary_trade_se_80819af0[uVar1]))
      goto LAB_802d6b4c;
    } while ((uVar5 & 0xff) < 0x24);
    local_28[0] = '\0';
    do {
      uVar1 = FUN_805e4410();
      uVar1 = (uVar1 & 0xffff) % 0x2b;
      uVar4 = FUN_802d65d0(param_1);
      iVar2 = FUN_802cbc14(uVar4,uVar1 + param_2 + 0x45 & 0xff,param_3,local_28);
      if ((iVar2 != 0) ||
         (cVar6 = cVar6 + -1,
         local_28[0] != s_HP_ProCurve_Proprietary_trade_se_80819af0[uVar1 + 0x23]))
      goto LAB_802d6b4c;
      uVar3 = 1;
    } while (cVar6 != '\0');
  }
  else if (uVar1 == 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    if (uVar1 < 2) {
LAB_802d6b4c:
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x802d6b80 */

undefined4 FUN_802d6b80(undefined2 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar3;
  uint uVar2;
  byte bVar5;
  uint uVar4;
  byte local_38 [8];
  undefined1 local_30 [16];
  ushort local_20;
  undefined1 local_1e [2];
  undefined2 local_1c;

  local_1e[0] = 0;
  local_20 = 0;
  local_1c = 0;
  iVar1 = FUN_802d67e4(param_1,&local_20,local_1e);
  if (iVar1 == 0) {
    local_20 = 0x8090;
    local_1e[0] = 1;
  }
  else {
    local_20 = local_20 + 0x22;
  }
  bVar5 = 0;
  do {
    uVar3 = FUN_802d65d0(param_1);
    iVar1 = FUN_802c828c(uVar3,local_1e[0],local_20 + bVar5,&local_1c);
    if (iVar1 == 0) {
      return 0;
    }
    if ((PTR_PTR_80916aa0[(byte)local_1c] & 7) == 0) {
      local_38[bVar5] = 0;
    }
    else {
      local_38[bVar5] = (byte)local_1c;
    }
    bVar5 = bVar5 + 1;
  } while (bVar5 < 6);
  FUN_802d8e28(param_3,local_38,param_2 + 0x11,param_2 + 0x48,param_2 + 0x22);
  uVar4 = 0;
  do {
    uVar3 = FUN_802d65d0(param_1);
    iVar1 = FUN_802c828c(uVar3,local_1e[0],(uint)local_20 + (uVar4 & 0xff) + 7 & 0xffff,&local_1c);
    uVar2 = uVar4 & 0xff;
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = uVar4 + 1;
    local_30[uVar2] = (byte)local_1c;
  } while ((uVar4 & 0xff) < 9);
  local_30[uVar4 & 0xff] = 0;
  iVar1 = FUN_802d8f28(local_30);
  if (iVar1 == 0) {
    FUN_805e5050(param_2 + 0x2a,0,10);
  }
  else {
    FUN_805e4eb0(param_2 + 0x2a,local_30,10);
  }
  return 1;
}


/* 0x802d6d44 */

undefined4 FUN_802d6d44(undefined2 param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar2;
  int iVar1;
  byte bVar3;
  byte local_28 [8];
  byte local_20 [8];

  bVar3 = 0;
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,bVar3 + 0x44,param_2 + (uint)bVar3);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x10);
  bVar3 = 0;
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,bVar3 + 0x28,param_2 + bVar3 + 0x11);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x10);
  bVar3 = 0;
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,bVar3 + 0x54,param_2 + bVar3 + 0x34);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 8);
  bVar3 = 0;
  *(ushort *)(param_2 + 0x48) = *(ushort *)(param_2 + 0x48) | 0x80;
  do {
    local_20[0] = 0;
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,bVar3 + 0x68,local_20);
    if (iVar1 != 0) {
      return 0;
    }
    if ((PTR_PTR_80916aa0[local_20[0]] & 7) == 0) {
      local_28[bVar3] = 0;
    }
    else {
      local_28[bVar3] = local_20[0];
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 6);
  FUN_802d8e28(param_3,local_28,param_2 + 0x11,param_2 + 0x48,param_2 + 0x22);
  bVar3 = 0;
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbe80(uVar2,bVar3 + 0x6f,param_2 + bVar3 + 0x2a);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 9);
  iVar1 = FUN_802d8f28(param_2 + 0x2a);
  if (iVar1 == 0) {
    FUN_805e5050(param_2 + 0x2a,0,10);
  }
  return 1;
}


/* 0x802d6f68 */

undefined4 FUN_802d6f68(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar3;
  int iVar1;
  undefined4 uVar2;

  uVar3 = FUN_802d65d0(param_1);
  iVar1 = FUN_802cf694(uVar3);
  if (iVar1 == 2) {
    FUN_802d6d44(param_1,param_2,param_3);
    uVar2 = 1;
  }
  else if (iVar1 == 3) {
    FUN_802d6b80(param_1,param_2,param_3);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802d6ff8 */

undefined4 FUN_802d6ff8(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return *(undefined4 *)(iVar1 + 0xcc);
}


/* 0x802d7024 */

undefined2 FUN_802d7024(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return *(undefined2 *)(iVar1 + 200);
}


/* 0x802d7050 */

int FUN_802d7050(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0xbd;
}


/* 0x802d7078 */

int FUN_802d7078(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0xa2;
}


/* 0x802d70a0 */

int FUN_802d70a0(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0x80;
}


/* 0x802d70c8 */

int FUN_802d70c8(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0xaa;
}


/* 0x802d70f0 */

int FUN_802d70f0(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0xb4;
}


/* 0x802d7118 */

int FUN_802d7118(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d6608(param_1);
  iVar1 = FUN_802d6640(uVar2);
  return iVar1 + 0x91;
}


/* 0x802d7140 */

void FUN_802d7140(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_802d6640(param_1);
  *(undefined4 *)(iVar1 + 4) = 1;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x74) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  *(undefined2 *)(iVar1 + 0x32) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 0;
  *(undefined1 *)(iVar1 + 0x35) = 0;
  FUN_805e5050(iVar1 + 0x36,0,0x10);
  FUN_805e5050(iVar1 + 0x46,0,0x10);
  FUN_805e5050(iVar1 + 0x56,0,0x10);
  FUN_805e5050(iVar1 + 0x66,0,10);
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  FUN_805e5050(iVar1 + 0x80,0,0x50);
  return;
}


/* 0x802d7208 */

void FUN_802d7208(void)

{
  DAT_808199d4 = 1;
  FUN_80621a38(DAT_808199d8);
  return;
}


/* 0x802d7240 */

void FUN_802d7240(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


/* 0x802d7264 */

undefined4 FUN_802d7264(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 2;
  *(undefined4 *)(param_1 + 0x18) = 5;
  return 1;
}


/* 0x802d727c */

bool FUN_802d727c(int param_1)

{
  int iVar1;

  iVar1 = FUN_802d7240();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return iVar1 != 0;
}


/* 0x802d72bc */

undefined4 FUN_802d72bc(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(char *)(param_1 + 0x14) == '\x1c') &&
     (iVar1 = FUN_802d69e4(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a)), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    *(undefined4 *)(param_1 + 10) = 3;
    *(undefined4 *)(param_1 + 0xc) = 6;
  }
  return uVar2;
}


/* 0x802d7324 */

undefined4 FUN_802d7324(undefined2 *param_1)

{
  undefined2 uVar4;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar4 = FUN_802d65d0(*param_1);
  iVar1 = FUN_802cf694(uVar4);
  if (iVar1 == 2) {
    uVar4 = FUN_802d65d0(*param_1);
    iVar1 = FUN_802d9038(uVar4);
  }
  else {
    uVar4 = FUN_802d65d0(*param_1);
    iVar2 = FUN_802cf694(uVar4);
    iVar1 = 0x26;
    if (iVar2 == 3) {
      uVar4 = FUN_802d65d0(*param_1);
      iVar1 = FUN_802d9da0(uVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = iVar1;
  uVar3 = 7;
  if (iVar1 - 0x26U < 2 || iVar1 == 0) {
    uVar3 = 8;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 10) = 4;
  return 1;
}


/* 0x802d73f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d73f8(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0008;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 10) = 5;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar1 != 0;
}


/* 0x802d74a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d74a8(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0009;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 10) = 6;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return iVar1 != 0;
}


/* 0x802d7558 */

void FUN_802d7558(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802d6640(param_1);
  uVar2 = *(uint *)(iVar1 + 0x10);
  while( true ) {
    if (param_2 == 0) {
      if (*(uint *)(iVar1 + 0x10) != uVar2) {
        *(uint *)(iVar1 + 0x10) = uVar2;
      }
      return;
    }
    *(uint *)(iVar1 + 0x14) = uVar2;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    if (uVar2 < 8) break;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 8;
    param_2 = *(int *)(iVar1 + 0x18);
    uVar2 = *(uint *)(iVar1 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x802d75a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_806aab50)[uVar2])();
  return;
}


/* 0x802d7870 */

undefined4 FUN_802d7870(undefined2 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar4;
  int iVar2;
  undefined4 uVar3;
  byte bVar5;
  char local_28 [4];
  char local_24;
  char local_23;
  byte local_20 [8];

  local_20[0] = 0;
  uVar4 = FUN_802d65d0(param_1);
  iVar2 = FUN_802cbe80(uVar4,3,local_20);
  if (iVar2 != 0) {
    return 0;
  }
  bVar5 = local_20[0] & 0xf0;
  local_20[0] = local_20[0] & 0xf0;
  if (bVar5 == 0) {
    uVar4 = FUN_802d65d0(param_1);
    iVar2 = FUN_802cbe80(uVar4,6,local_20);
    if (iVar2 != 0) {
      return 0;
    }
    if (local_20[0] == 0) {
      *param_2 = 0;
      param_2[1] = *param_2;
      bVar5 = 0;
      goto LAB_802d7920;
    }
  }
  *param_2 = 0;
  param_2[1] = local_20[0];
  local_20[0] = 0;
  bVar5 = 0;
LAB_802d7920:
  do {
    uVar4 = FUN_802d65d0(param_1);
    iVar2 = FUN_802cbe80(uVar4,bVar5 + 0x25,param_2 + bVar5 + 2);
    bVar5 = bVar5 + 1;
    if (iVar2 != 0) {
      return 0;
    }
  } while (bVar5 < 3);
  uVar4 = FUN_802d65d0(param_1);
  iVar2 = FUN_802cbe80(uVar4,0xc,param_2 + 5);
  uVar3 = 0;
  if (iVar2 == 0) {
    uVar1 = param_2[5];
    param_2[5] = param_2[6];
    param_2[6] = uVar1;
    uVar4 = FUN_802d65d0(param_1);
    iVar2 = FUN_802cbe80(uVar4,0x3c,param_2 + 7);
    uVar3 = 0;
    if (iVar2 == 0) {
      uVar4 = FUN_802d65d0(param_1);
      iVar2 = FUN_802cbe80(uVar4,0x3d,param_2 + 8);
      uVar3 = 0;
      if (iVar2 == 0) {
        bVar5 = 0;
        do {
          uVar4 = FUN_802d65d0(param_1);
          iVar2 = FUN_802cbe80(uVar4,bVar5 + 0xe,local_28 + bVar5);
          bVar5 = bVar5 + 1;
          if (iVar2 != 0) {
            return 0;
          }
        } while (bVar5 < 6);
        if ((((local_24 == '\0') && (local_24 = local_28[0], local_28[0] == '\0')) &&
            (local_24 = local_28[1], local_28[1] == '\0')) &&
           (((local_24 = local_23, local_23 == '\0' && (local_24 = local_28[2], local_28[2] == '\0')
             ) && (local_24 = local_28[3], local_28[3] == '\0')))) {
          param_2[9] = 0;
          uVar3 = 1;
        }
        else {
          param_2[9] = local_24;
          uVar3 = 1;
        }
      }
    }
  }
  return uVar3;
}


/* 0x802d7a98 */

undefined4 FUN_802d7a98(undefined2 param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar2;
  byte bVar3;
  int iVar1;
  byte bVar4;
  undefined1 auStack_30 [16];

  FUN_805e5050(auStack_30,0,0x10);
  bVar4 = 0;
  do {
    uVar2 = FUN_802d65d0(param_1);
    bVar3 = bVar4 + 1;
    iVar1 = FUN_802cbc14(uVar2,param_2 + bVar3,param_3,auStack_30 + bVar4);
    if (iVar1 != 0) {
      return 0;
    }
    bVar4 = bVar3;
  } while (bVar3 < 0x10);
  FUN_805e4eb0(param_4,auStack_30,0x10);
  return 1;
}


/* 0x802d7b70 */

undefined4 FUN_802d7b70(undefined2 param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar2;
  int iVar1;
  byte bVar3;
  undefined1 auStack_30 [16];

  bVar3 = 0;
  FUN_805e5050(auStack_30,0,0x10);
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbc14(uVar2,param_2 + bVar3 + 0x12,param_3,auStack_30 + bVar3);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x10);
  FUN_805e4eb0(param_4,auStack_30,0x10);
  return 1;
}


/* 0x802d7c38 */

bool FUN_802d7c38(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 local_18 [8];

  local_18[0] = 0;
  uVar2 = FUN_802d65d0(param_1);
  iVar1 = FUN_802cbdec(uVar2,param_2,param_3,local_18);
  if (iVar1 == 0) {
    *param_4 = local_18[0];
  }
  return iVar1 == 0;
}


/* 0x802d7ca8 */

bool FUN_802d7ca8(undefined2 param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_802d65d0(param_1);
  iVar1 = FUN_802cbdec(uVar2,param_2 + '\x11',param_3,param_4);
  return iVar1 == 0;
}


/* 0x802d7d08 */

bool FUN_802d7d08(undefined2 param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 local_18 [8];

  local_18[0] = param_4;
  uVar2 = FUN_802d65d0(param_1);
  iVar1 = FUN_802cbf04(uVar2,param_2 + '\x11',param_3,local_18);
  return iVar1 == 0;
}


/* 0x802d7d60 */

undefined4 FUN_802d7d60(undefined2 param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar2;
  int iVar1;
  byte bVar3;
  undefined1 auStack_28 [16];

  bVar3 = 0;
  FUN_805e4eb0(auStack_28,param_4,0x10);
  do {
    uVar2 = FUN_802d65d0(param_1);
    iVar1 = FUN_802cbf04(uVar2,param_2 + bVar3 + 0x12,param_3,auStack_28 + bVar3);
    if (iVar1 != 0) {
      return 0;
    }
    bVar3 = bVar3 + 1;
  } while (bVar3 < 0x10);
  return 1;
}


/* 0x802d7e00 */

undefined4 FUN_802d7e00(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_805e5050(param_1 + 0x46,0,0x10);
  FUN_805e5050(param_1 + 0x36,0,0x10);
  FUN_805e5050(param_1 + 0x66,0,10);
  FUN_805e5050(param_1 + 0x56,0,0x10);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return 1;
}


/* 0x802d7e88 */

undefined4 FUN_802d7e88(int param_1)

{
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x20) = 2;
  *(undefined4 *)(param_1 + 0x24) = 8;
  return 1;
}


/* 0x802d7ea4 */

bool FUN_802d7ea4(int param_1)

{
  int iVar1;

  FUN_800f2154(*(undefined4 *)(param_1 + 0xd4));
  iVar1 = FUN_802d7e00(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return iVar1 != 0;
}


/* 0x802d7ef4 */

bool FUN_802d7ef4(undefined2 *param_1)

{
  int iVar1;

  iVar1 = FUN_802d69e4(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 9;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 6;
    *(undefined4 *)(param_1 + 0x12) = 5;
  }
  return iVar1 != 0;
}


/* 0x802d7f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d7f58(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  FUN_805e5050(auStack_38,0,10);
  FUN_805e5050(auStack_28,0,0x10);
  iVar1 = FUN_802d7870(*param_1,auStack_38);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = FUN_802d7a98(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a),auStack_28);
    if (iVar1 != 0) {
      FUN_805e4eb0(param_1 + 0x33,auStack_38,10);
      FUN_805e4eb0(param_1 + 0x2b,auStack_28,0x10);
      iVar1 = FUN_800e8c6c(10,0);
      *(undefined4 *)(iVar1 + 0x38) = 0x5b0004;
      FUN_800ecd04(iVar1,3);
      puVar3 = (uint *)FUN_800ecd24(iVar1,1,4);
      uVar4 = FUN_802d65d0(*param_1);
      *puVar3 = uVar4 & 0xffff;
      uVar2 = FUN_800ecd24(iVar1,2,10);
      FUN_805e4eb0(uVar2,auStack_38,10);
      uVar2 = FUN_800ecd24(iVar1,3,0x10);
      FUN_805e4eb0(uVar2,auStack_28,0x10);
      FUN_800f067c(_DAT_809e1710,iVar1,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 3;
      return 1;
    }
    uVar2 = 4;
  }
  *(undefined4 *)(param_1 + 0x3a) = uVar2;
  return 0;
}


/* 0x802d80cc */

undefined4 FUN_802d80cc(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 4;
  *(undefined4 *)(param_1 + 0x24) = 7;
  return 1;
}


/* 0x802d80e4 */

bool FUN_802d80e4(undefined2 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802d7d08(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a),
                       *(undefined1 *)((int)param_1 + 0x35));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 6;
  }
  else {
    uVar2 = FUN_800eee08(1);
    *(undefined4 *)(param_1 + 0x38) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = 5;
    *(undefined4 *)(param_1 + 0x12) = 9;
  }
  return iVar1 != 0;
}


/* 0x802d815c */

bool FUN_802d815c(undefined2 *param_1)

{
  int iVar1;

  iVar1 = FUN_802d7d60(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a),param_1 + 0x1b);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x3a) = 10;
  }
  else {
    FUN_800f20e8(*(undefined4 *)(param_1 + 0x6a),0x2ee);
    *(undefined4 *)(param_1 + 0x10) = 7;
    *(undefined4 *)(param_1 + 0x12) = 0;
  }
  return iVar1 != 0;
}


/* 0x802d81c8 */

undefined4 FUN_802d81c8(void)

{
  return 0;
}


/* 0x802d81d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802d81d0(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  byte local_18 [8];

  uVar1 = FUN_800eeed0(*(undefined4 *)(param_1 + 0x38),1);
  if (0x289 < uVar1) {
    FUN_802d7c38(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a),local_18);
    *(byte *)(param_1 + 0x18) = local_18[0] & 0xf0;
    iVar2 = FUN_802d81c8();
    if (iVar2 != 0) {
      local_18[0] = 0x70;
    }
    if (0x6f < local_18[0]) {
      iVar2 = FUN_802d7b70(*param_1,param_1[0x19],*(undefined1 *)(param_1 + 0x1a),auStack_28);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x3a) = 0xf;
        return 0;
      }
      iVar2 = FUN_800e8c6c(10,0);
      *(undefined4 *)(iVar2 + 0x38) = 0x5b0006;
      FUN_800ecd04(iVar2,2);
      puVar3 = (undefined2 *)FUN_800ecd24(iVar2,1,2);
      uVar5 = FUN_802d65d0(*param_1);
      *puVar3 = uVar5;
      uVar4 = FUN_800ecd24(iVar2,2,0x10);
      FUN_805e4eb0(uVar4,auStack_28,0x10);
      FUN_800f067c(_DAT_809e1710,iVar2,0xffffffff);
      *(undefined4 *)(param_1 + 0x10) = 8;
      *(undefined4 *)(param_1 + 0x12) = 0;
      FUN_805e4eb0(auStack_28,param_1 + 0x23,0x10);
      *(undefined4 *)(param_1 + 0x10) = 8;
      *(undefined4 *)(param_1 + 0x12) = 0;
      return 1;
    }
    uVar1 = FUN_800eeed0(*(undefined4 *)(param_1 + 0x38),1);
    if (4000 < uVar1) {
      *(undefined4 *)(param_1 + 0x3a) = 0x10;
      FUN_800f2154(*(undefined4 *)(param_1 + 0x6a));
      *(undefined4 *)(param_1 + 0x12) = 0xd;
      return 0;
    }
  }
  FUN_800f20e8(*(undefined4 *)(param_1 + 0x6a),0xfa);
  return 1;
}


/* 0x802d838c */

undefined4 FUN_802d838c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802d81c8();
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) != 1)) {
    *(undefined4 *)(param_1 + 0x74) = 1;
  }
  if (*(int *)(param_1 + 0x74) == 1) {
    *(undefined4 *)(param_1 + 0x20) = 9;
    uVar2 = 0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 9;
    uVar2 = 0xd;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return 1;
}


/* 0x802d83f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d83f8(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0008;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 0x3a) = 1;
    *(undefined4 *)(param_1 + 0x10) = 10;
    *(undefined4 *)(param_1 + 0x12) = 0;
  }
  return iVar1 != 0;
}


/* 0x802d84ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802d84ac(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  if (*(int *)(param_1 + 0x3a) == 1) {
    *(undefined4 *)(param_1 + 0x3a) = 0x13;
  }
  param_1[100] = 0x8000;
  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0009;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f0740(_DAT_809e1714,iVar1,1 << (DAT_8072cbf0 & 0x1f));
    *(undefined4 *)(param_1 + 0x10) = 0xb;
    *(undefined4 *)(param_1 + 0x12) = 0;
  }
  return iVar1 != 0;
}


/* 0x802d8580 */

void FUN_802d8580(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802d6640(param_1);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  while( true ) {
    if (param_2 == 0) {
      if (*(uint *)(iVar1 + 0x1c) != uVar2) {
        *(uint *)(iVar1 + 0x1c) = uVar2;
      }
      return;
    }
    *(uint *)(iVar1 + 0x20) = uVar2;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    if (uVar2 < 0xd) break;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0xd;
    param_2 = *(int *)(iVar1 + 0x24);
    uVar2 = *(uint *)(iVar1 + 0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x802d85d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_806aac60)[uVar2])();
  return;
}


/* 0x802d8b10 */

bool FUN_802d8b10(int param_1)

{
  FUN_802cb02c();
  return param_1 != 0xc;
}


/* 0x802d8b58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802d8b58(uint param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;

  bVar4 = 0;
  if (ram0x80819bd8 != 0) {
    ram0x80819bd8 = 0;
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0x28;
      *(undefined2 *)(iVar1 + -0x7f61e440) = 0;
      bVar3 = 0;
      uVar2 = 0;
      do {
        bVar3 = bVar3 + 1;
        *(undefined4 *)(uVar2 * 4 + iVar1 + -0x7f61e43c) = 0;
        *(undefined2 *)(uVar2 * 2 + iVar1 + -0x7f61e424) = 0;
        uVar2 = (uint)bVar3;
      } while (bVar3 < 6);
      bVar4 = bVar4 + 1;
      uVar2 = (uint)bVar4;
    } while (bVar4 < 4);
  }
  iVar1 = (param_1 & 0xffff) * 0x28;
  *(uint *)(((uint)*(ushort *)(iVar1 + -0x7f61e440) % 6) * 4 + iVar1 + -0x7f61e43c) = param_2 & 0xff
  ;
  *(undefined2 *)(((uint)*(ushort *)(iVar1 + -0x7f61e440) % 6) * 2 + iVar1 + -0x7f61e424) = param_3;
  *(short *)(iVar1 + -0x7f61e440) = *(short *)(iVar1 + -0x7f61e440) + 1;
  return;
}


/* 0x802d8cbc */

undefined4 FUN_802d8cbc(void)

{
  return 1;
}


/* 0x802d8cc4 */

undefined4 FUN_802d8cc4(void)

{
  int iVar1;
  undefined1 uStack00000017;
  int in_stack_00000064;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;

  local_20 = DAT_806aaf50;
  local_1f = DAT_806aaf51;
  local_1e = DAT_806aaf52;
  local_18 = DAT_806aaf54;
  local_17 = DAT_806aaf55;
  local_16 = DAT_806aaf56;
  if (in_stack_00000064 == 0xc) {
    iVar1 = FUN_805e4e60(&local_20,&uStack00000017,3);
    if ((iVar1 != 0) && (iVar1 = FUN_805e4e60(&local_18,&uStack00000017,3), iVar1 != 0)) {
      return 1;
    }
  }
  return 0;
}


/* 0x802d8d70 */

undefined4 FUN_802d8d70(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((((param_1 & 0x32) == 0) && (uVar1 = 1, (param_1 & 1) == 0)) &&
     (uVar1 = 1, (param_1 & 0x70c) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802d8da0 */

undefined4 FUN_802d8da0(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if ((param_2 & 0x440) != 0) {
      return 0x41;
    }
    if ((param_2 & 0x80) != 0) {
      uVar1 = 0x42;
      if (1 < param_1 - 1U) {
        if (param_1 != 8) {
          if (param_1 - 9U < 2 || param_1 == 0xb) {
            return 0x41;
          }
          return 0x42;
        }
        if ((param_2 & 0x4000) != 0) {
          return 0x42;
        }
        uVar1 = 0x20;
      }
      if ((param_2 & 0x1000) == 0) {
        return uVar1;
      }
      return 0x41;
    }
  }
  return 0x20;
}


/* 0x802d8e28 */

void FUN_802d8e28(int param_1,char *param_2,undefined4 param_3,ushort *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_20 [5];
  undefined1 local_1b;

  FUN_805e5050(acStack_20,0,8);
  uVar1 = FUN_802f584c(param_1);
  FUN_805e4eb0(acStack_20,uVar1,5);
  iVar2 = FUN_805e4e60(acStack_20,param_2,5);
  pcVar3 = acStack_20;
  if (iVar2 == 0) {
    uVar1 = 6;
  }
  else {
    local_1b = FUN_802d8da0(param_1,*param_4);
    if (param_1 != 0xc) goto LAB_802d8ef8;
    iVar2 = FUN_805e4e60(s_SP7041_HPB_2_80819bdc,param_3,0xc);
    pcVar3 = param_2 + 7;
    if (iVar2 != 0) goto LAB_802d8ef8;
    local_1b = 0x43;
    param_2 = s_SPECIAL_80819bec;
    uVar1 = 8;
    *param_4 = *param_4 | 0x2000;
  }
  FUN_805e4eb0(pcVar3,param_2,uVar1);
LAB_802d8ef8:
  FUN_805e4eb0(param_5,acStack_20,8);
  return;
}


/* 0x802d8f28 */

undefined4 FUN_802d8f28(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5490();
  uVar2 = 0;
  if (iVar1 == 9) {
    uVar2 = 0;
    if (((((((PTR_PTR_80916aa0[*param_1] & 4) != 0) &&
           (uVar2 = 0, (PTR_PTR_80916aa0[param_1[1]] & 4) != 0)) &&
          (uVar2 = 0, (PTR_PTR_80916aa0[param_1[2]] & 4) != 0)) &&
         ((uVar2 = 0, (PTR_PTR_80916aa0[param_1[3]] & 4) != 0 && (uVar2 = 0, param_1[4] == 0x2d))))
        && ((uVar2 = 0, (PTR_PTR_80916aa0[param_1[5]] & 4) != 0 &&
            ((uVar2 = 0, (PTR_PTR_80916aa0[param_1[6]] & 4) != 0 &&
             (uVar2 = 0, (PTR_PTR_80916aa0[param_1[7]] & 4) != 0)))))) &&
       (uVar2 = 1, (PTR_PTR_80916aa0[param_1[8]] & 4) == 0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x802d9038 */

int FUN_802d9038(undefined2 param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined2 uVar6;
  int iVar4;
  undefined4 uVar5;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  byte bVar14;
  uint uVar13;
  uint uVar15;
  int iVar16;
  int iVar17;
  char cVar18;
  char cVar19;
  undefined4 local_184 [7];
  undefined2 local_168 [34];
  int local_124;
  char local_120 [6];
  char local_11a;
  undefined1 local_114;
  byte local_111;
  char local_10c [17];
  undefined1 local_fb [19];
  undefined1 local_e8 [7];
  char local_e1;
  byte local_e0 [4];
  byte local_dc [16];
  char local_cc [11];
  char local_c1;
  byte local_c0 [16];
  char local_b0 [8];
  char local_a8;
  byte bStack_a7;
  char acStack_a6 [2];
  undefined4 local_a4 [3];
  char cStack_95;
  short local_94;
  undefined1 auStack_92 [17];
  undefined1 local_81 [5];
  char local_7c;
  byte local_7b [10];
  char local_71;
  char local_68 [9];
  undefined1 auStack_5f [7];
  char acStack_58 [9];
  undefined1 local_4f;
  char local_4e;
  undefined1 local_4d;
  undefined1 auStack_48 [8];
  int local_40 [3];
  int local_34;
  int local_2c;

  iVar17 = 0x26;
  FUN_805e5050(local_120,0,0x60);
  bVar14 = 0;
  FUN_805e5050(local_c0,0,0x18);
  cVar18 = '\0';
  cVar19 = '\0';
  uVar15 = 0;
  iVar16 = 0;
  local_34 = 1;
  uVar6 = FUN_802d6608(param_1);
  local_2c = FUN_802d6640(uVar6);
  FUN_805e5050(local_2c + 0x80,0,0x50);
  FUN_805e5050(&local_a8,0,0x5e);
  do {
    FUN_802cbe80(param_1,0,local_120);
    bVar14 = bVar14 + 1;
  } while (bVar14 < 6);
  bVar14 = 0;
  do {
    iVar4 = FUN_802cbe80(param_1,(uint)bVar14,local_120 + bVar14);
    bVar14 = bVar14 + 1;
    if (iVar4 == 1) {
      uVar15 = 1;
      iVar16 = 0x14;
      break;
    }
  } while (bVar14 < 0x60);
  uVar13 = 0;
  local_a8 = local_11a;
  bStack_a7 = local_111;
  uVar7 = 0;
  while( true ) {
    uVar13 = uVar13 + 1;
    acStack_a6[uVar7] = local_10c[uVar7];
    if (0xf < (uVar13 & 0xff)) break;
    uVar7 = uVar13 & 0xff;
  }
  acStack_a6[uVar13 & 0xff] = '\0';
  bVar14 = 0;
  uVar7 = 0;
  do {
    bVar14 = bVar14 + 1;
    auStack_92[uVar7 - 3] = local_fb[uVar7];
    uVar7 = (uint)bVar14;
  } while (bVar14 < 3);
  uVar13 = 0;
  uVar7 = 0;
  while( true ) {
    uVar13 = uVar13 + 1;
    auStack_92[uVar7] = local_fb[uVar7 + 3];
    if (0xf < (uVar13 & 0xff)) break;
    uVar7 = uVar13 & 0xff;
  }
  auStack_92[uVar13 & 0xff] = 0;
  uVar13 = 0;
  uVar7 = 0;
  while( true ) {
    uVar13 = uVar13 + 1;
    local_81[uVar7] = local_e8[uVar7];
    if (3 < (uVar13 & 0xff)) break;
    uVar7 = uVar13 & 0xff;
  }
  bVar14 = 0;
  local_81[uVar13 & 0xff] = 0;
  local_7c = local_e1;
  uVar7 = 0;
  do {
    bVar14 = bVar14 + 1;
    local_7b[uVar7] = local_e0[uVar7];
    uVar7 = (uint)bVar14;
  } while (bVar14 < 2);
  uVar13 = 0;
  uVar7 = 0;
  while( true ) {
    local_7b[uVar7 + 2] = local_dc[uVar7];
    uVar13 = uVar13 + 1;
    local_c0[uVar7] = local_dc[uVar7];
    if (0xf < (uVar13 & 0xff)) break;
    uVar7 = uVar13 & 0xff;
  }
  local_7b[(uVar13 & 0xff) + 2] = 0;
  uVar13 = 0;
  uVar7 = 0;
  while( true ) {
    local_68[uVar7] = local_cc[uVar7];
    uVar13 = uVar13 + 1;
    local_b0[uVar7] = local_cc[uVar7];
    if (7 < (uVar13 & 0xff)) break;
    uVar7 = uVar13 & 0xff;
  }
  local_68[uVar13 & 0xff] = '\0';
  bVar14 = 0;
  local_4e = local_c1;
  local_4d = local_114;
  uVar7 = 0;
  do {
    bVar14 = bVar14 + 1;
    cVar18 = cVar18 + local_120[uVar7];
    uVar7 = (uint)bVar14;
  } while (bVar14 < 0x3f);
  if ((local_7c != cVar18) && (uVar15 = uVar15 | 2, iVar16 == 0)) {
    iVar16 = 0x15;
  }
  bVar14 = 0x40;
  uVar7 = 0x40;
  do {
    bVar14 = bVar14 + 1;
    cVar19 = cVar19 + local_120[uVar7];
    uVar7 = (uint)bVar14;
  } while (bVar14 < 0x5f);
  if ((local_c1 != cVar19) && (uVar15 = uVar15 | 0x800, iVar16 == 0)) {
    iVar16 = 0x16;
  }
  bVar14 = 0;
  do {
    iVar4 = FUN_802cbe80(param_1,bVar14 + 0x68,auStack_5f + bVar14);
    bVar14 = bVar14 + 1;
    if (iVar4 == 1) {
      uVar15 = uVar15 | 1;
      if (iVar16 == 0) {
        iVar16 = 0x17;
      }
      break;
    }
  } while (bVar14 < 0x10);
  local_4f = 0;
  bVar14 = 0;
  do {
    iVar4 = FUN_802cbe80(param_1,bVar14 + 0x7c,(int)local_40 + (uint)bVar14);
    if (iVar4 == 1) {
      uVar15 = uVar15 | 1;
      if (iVar16 == 0) {
        iVar16 = 0x18;
      }
      break;
    }
    bVar14 = bVar14 + 1;
  } while (bVar14 < 4);
  iVar4 = FUN_80406be0(local_c0);
  if (iVar4 == local_40[0]) {
    uVar7 = uVar15 | 0x80;
    if (iVar16 == 0) {
      iVar16 = 0x19;
    }
    switch(local_a8) {
    case '\0':
    case '\x10':
    case ' ':
      iVar17 = 6;
      break;
    case '\x01':
      iVar17 = 2;
      break;
    case '\x02':
      iVar17 = 1;
      break;
    default:
      uVar7 = uVar15 | 0x84;
      if (iVar16 == 0) {
        iVar16 = 0x1a;
      }
      iVar17 = 0x26;
      break;
    case '\b':
      iVar17 = 0xc;
      break;
    case '@':
      iVar17 = 0xd;
    }
    goto LAB_802d9880;
  }
  if (cStack_95 == '\0') {
    if ((local_94 == -0x6f9b) && ((uVar15 == 0 || ((uVar15 & 0xf7ff) == 0)))) {
      if (((uVar15 & 0x800) != 0) && (uVar15 = uVar15 | 0x20, iVar16 == 0)) {
        iVar16 = 0x1b;
      }
      if (local_a8 == '\x01') {
        iVar17 = 2;
      }
      else {
        iVar17 = 0x26;
        if (local_a8 == '\x02') {
          iVar17 = 1;
        }
        else {
          if (iVar16 == 0) {
            iVar16 = 0x1c;
          }
          uVar15 = uVar15 | 4;
        }
      }
      if ((local_68[0] == '0') && (0x34 < (byte)local_68[1])) {
        if (((0x32 < (byte)local_68[3]) && (local_68[2] == '0')) &&
           (uVar15 = uVar15 | 4, iVar16 == 0)) {
          iVar16 = 0x1d;
        }
      }
      else if (((byte)local_68[1] < 0x30) && (uVar15 = uVar15 | 4, iVar16 == 0)) {
        iVar16 = 0x1e;
      }
      if ((0x39 < local_7b[2] - 0x41) && (uVar15 = uVar15 | 0x20, iVar16 == 0)) {
        iVar16 = 0x1f;
      }
      bVar14 = 0;
      uVar7 = 0;
      do {
        bVar2 = local_7b[uVar7 + 2];
        if (((bVar2 == 0x49 || bVar2 == 0x4f) ||
            (bVar2 = local_7b[uVar7 + 2], bVar2 == 0x69 || bVar2 == 0x6f)) &&
           (uVar15 = uVar15 | 0x20, iVar16 == 0)) {
          iVar16 = 0x20;
        }
        if (((6 < bVar14) && (local_71 != ' ')) && (uVar15 = uVar15 | 0x20, iVar16 == 0)) {
          iVar16 = 0x21;
        }
        bVar14 = bVar14 + 1;
        uVar7 = (uint)bVar14;
      } while (bVar14 < 0x10);
      bVar14 = 0;
      uVar7 = 0;
      do {
        if (acStack_a6[uVar7] != s_HP_ProCurve_Proprietary_trade_se_80819af0[uVar7 + 0x78]) {
          uVar15 = uVar15 | 0x20;
          if (iVar16 == 0) {
            iVar16 = 0x22;
          }
          local_34 = 1;
          break;
        }
        bVar14 = bVar14 + 1;
        uVar7 = (uint)bVar14;
      } while (bVar14 < 0x10);
      uVar7 = uVar15 & 0x20;
      if (local_34 != 0) {
        local_34 = 0;
        bVar14 = 0;
        uVar7 = 0;
        do {
          bVar14 = bVar14 + 1;
          if (acStack_a6[uVar7] != s_HP_ProCurve_Proprietary_trade_se_80819af0[uVar7 + 0x68]) {
            local_34 = 1;
            break;
          }
          uVar7 = (uint)bVar14;
        } while (bVar14 < 0x10);
        uVar7 = uVar15 & 0x20;
        if (local_34 == 0) {
          uVar15 = uVar15 & 0xffdf;
          iVar16 = 0;
          uVar7 = 0;
        }
      }
      if (uVar7 != 0) {
        if (iVar17 == 2) {
          iVar17 = 0xe;
        }
        else {
          bVar1 = iVar17 == 1;
          iVar17 = 0x26;
          if (bVar1) {
            iVar17 = 0xf;
          }
        }
      }
    }
    else {
      if ((local_94 != 0) || ((bStack_a7 < 0x46 || ((uVar15 != 0 && ((uVar15 & 0xf7ff) != 0))))))
      goto LAB_802d9868;
      if (((uVar15 & 0x800) != 0) && (uVar15 = uVar15 | 0x10, iVar16 == 0)) {
        iVar16 = 0x23;
      }
      if ((local_a8 == '\x02') || (local_a8 == '\x10')) {
        iVar17 = 6;
      }
      else {
        uVar15 = uVar15 | 4;
        if (iVar16 == 0) {
          iVar16 = 0x24;
        }
        iVar17 = 0x26;
      }
      bVar14 = 0;
      uVar7 = 0;
      do {
        if (acStack_a6[uVar7] != s_HP_ProCurve_Proprietary_trade_se_80819af0[uVar7 + 0x58]) {
          uVar15 = uVar15 | 0x10;
          if (iVar16 == 0) {
            iVar16 = 0x25;
          }
          break;
        }
        bVar14 = bVar14 + 1;
        uVar7 = (uint)bVar14;
      } while (bVar14 < 0x10);
      if (((uVar15 & 0x10) != 0) && (bVar1 = iVar17 == 6, iVar17 = 0x26, bVar1)) {
        iVar17 = 0x10;
      }
    }
  }
  else {
LAB_802d9868:
    uVar15 = uVar15 | 8;
    if (iVar16 == 0) {
      iVar16 = 0x26;
    }
  }
  uVar7 = uVar15 | 0x40;
  if (iVar16 == 0) {
    iVar16 = 0x27;
  }
LAB_802d9880:
  iVar4 = FUN_802d8cbc();
  if (((iVar4 != 0) && ((uVar7 & 0x40) != 0)) && (iVar17 != 0x26)) {
    uVar7 = uVar7 | 0x400;
    if (iVar16 == 0) {
      iVar16 = 0x28;
    }
    iVar17 = 0x26;
  }
  iVar4 = FUN_802d8b10(iVar17);
  if (iVar4 == 0) {
    uVar7 = uVar7 | 0x200;
    if (iVar16 == 0) {
      iVar16 = 0x29;
    }
    iVar17 = 0x26;
  }
  if ((cStack_95 == '\0') && (local_94 == -0x6f9b)) {
    uVar15 = FUN_802da704(&local_a8);
    if (uVar15 == 0) {
      if (((uVar7 & 0x80) != 0) && (uVar7 = uVar7 | 0x4000, iVar16 == 0)) {
        iVar16 = 0x2c;
      }
    }
    else {
      uVar7 = uVar7 | uVar15;
      if (iVar16 == 0) {
        if (uVar15 == 0x4000) {
          iVar16 = 0x2a;
        }
        else if (uVar15 == 0x1000) {
          iVar16 = 0x2b;
        }
      }
    }
  }
  iVar4 = FUN_802d8d70(uVar7 & 0xffff);
  if (iVar4 != 0) {
    FUN_805e4eb0(local_7b + 2,s_unsupported_80819bf8,0x11);
  }
  FUN_805e4eb0(local_2c + 0x80,local_7b + 2,0x10);
  FUN_805e4eb0(local_2c + 0x91,auStack_92,0x10);
  FUN_805e4eb0(local_2c + 0xa2,auStack_48,7);
  FUN_805e4eb0(local_2c + 0xaa,acStack_58,9);
  FUN_805e4eb0(local_2c + 0xb4,local_68,8);
  uVar5 = FUN_802f5750(iVar17);
  FUN_805e4eb0(local_2c + 0xbd,uVar5,9);
  *(short *)(local_2c + 200) = (short)uVar7;
  pcVar11 = &local_a8;
  puVar3 = local_184;
  do {
    puVar12 = puVar3;
    pcVar10 = pcVar11;
    uVar5 = *(undefined4 *)(pcVar10 + 4);
    uVar8 = *(undefined4 *)(pcVar10 + 8);
    uVar9 = *(undefined4 *)(pcVar10 + 0xc);
    *puVar12 = *(undefined4 *)pcVar10;
    puVar12[1] = uVar5;
    puVar12[2] = uVar8;
    puVar12[3] = uVar9;
    pcVar11 = pcVar10 + 0x10;
    puVar3 = puVar12 + 4;
  } while (pcVar11 != acStack_58);
  uVar5 = *(undefined4 *)(pcVar10 + 0x14);
  uVar8 = *(undefined4 *)(pcVar10 + 0x18);
  uVar6 = *(undefined2 *)(pcVar10 + 0x1c);
  puVar12[4] = *(undefined4 *)pcVar11;
  puVar12[5] = uVar5;
  puVar12[6] = uVar8;
  *(undefined2 *)(puVar12 + 7) = uVar6;
  local_124 = iVar17;
  uVar5 = FUN_802d8cc4(param_1,local_184[0],local_184[1],local_184[2]);
  *(undefined4 *)(local_2c + 0xcc) = uVar5;
  if (iVar16 == 0) {
    iVar16 = 0x2d;
  }
  *(int *)(local_2c + 0x74) = iVar16;
  uVar6 = FUN_802cf5c4(param_1);
  FUN_802d8b58(uVar6,iVar17,uVar7 & 0xffff);
  return iVar17;
}


/* 0x802d9b40 */

undefined4 FUN_802d9b40(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_18;
  undefined2 local_16;

  local_18 = 0;
  local_16 = 0;
  FUN_800ee3fc(0x3c);
  iVar1 = FUN_802c828c(param_1,param_2,0x834d,&local_18);
  if ((iVar1 == 0) || (iVar1 = FUN_802c828c(param_1,param_2,0x807e,&local_16), iVar1 == 0)) {
    uVar2 = 1;
  }
  else if (((local_18 == 0) || (uVar2 = 0, (char)local_18 == -1)) &&
          ((local_16 == 0 || (uVar2 = 0, (char)local_16 == -1)))) {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802d9c08 */

undefined4 FUN_802d9c08(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;

  bVar4 = 0;
  iVar1 = FUN_802d9b40(param_1,param_2);
  uVar2 = 1;
  if (iVar1 != 0) {
    do {
      uVar2 = 1;
      bVar3 = 0;
      do {
        iVar1 = FUN_802c82fc(param_1,param_2,bVar3 + 0x8807,
                             s_HP_ProCurve_Proprietary_trade_se_80819af0[bVar3 + 0x50]);
        if (iVar1 == 0) {
          uVar2 = 0;
          break;
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      iVar1 = FUN_802d9b40(param_1,param_2);
      bVar4 = bVar4 + 1;
    } while (iVar1 != 0 && bVar4 < 4);
  }
  return uVar2;
}


/* 0x802d9cf4 */

undefined4 FUN_802d9cf4(undefined2 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  ushort local_18 [4];

  iVar3 = 0;
  local_18[0] = 0;
  if (param_2 == 0x15) {
    if (*(char *)(param_3 + 0x28) != '\x1c') {
      return 0;
    }
    do {
      iVar2 = FUN_802c828c(param_1,*(undefined1 *)(param_3 + 0x34),
                           (uint)*(ushort *)(param_3 + 0x32) + iVar3 & 0xffff,local_18);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar1 = (byte *)(s_HP_ProCurve_Proprietary_Technolo_80819c0c + iVar3);
      iVar3 = iVar3 + 1;
      if (local_18[0] != *pbVar1) {
        return 0;
      }
    } while (iVar3 < 0x21);
  }
  return 1;
}


/* 0x802d9da0 */

int FUN_802d9da0(undefined2 param_1)

{
  ushort *puVar1;
  undefined2 uVar7;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar8;
  uint uVar9;
  byte bVar11;
  uint uVar10;
  ushort uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined2 local_a8 [4];
  undefined2 local_a0 [24];
  undefined1 local_70 [24];
  char acStack_58 [5];
  char local_53;
  ushort local_50 [16];
  undefined2 local_30;
  int local_2c;

  local_30 = 0;
  FUN_805e5050(local_a0,0,0x30);
  uVar14 = 0x1e;
  FUN_805e5050(local_70,0,0x18);
  uVar12 = 0;
  FUN_805e5050(acStack_58,0,8);
  FUN_805e5050(local_50,0,0x20);
  uVar7 = FUN_802d6608(param_1);
  iVar2 = FUN_802d6640(uVar7);
  iVar13 = 0;
  FUN_805e5050(iVar2 + 0x80,0,0x50);
  iVar3 = FUN_802c828c(param_1,0x1e,0x8018,&local_30);
  if ((iVar3 == 0) || (local_30 == 0xffff)) {
    uVar14 = 1;
    iVar3 = FUN_802c828c(param_1,1,0x8018,&local_30);
  }
  if ((iVar3 == 0) || (local_30 == 0xffff)) {
    iVar13 = 0x2e;
    uVar12 = 1;
    local_30 = 0x26;
  }
  if (local_30 == 2) {
    iVar3 = 0xb;
  }
  else if (local_30 < 3) {
    if (local_30 == 0) {
      iVar3 = 8;
    }
    else {
      if (local_30 != 1) goto LAB_802d9f28;
      iVar3 = 9;
    }
  }
  else if (local_30 == 4) {
    iVar3 = 10;
  }
  else if (local_30 == 0x82) {
    iVar3 = 0x15;
  }
  else {
LAB_802d9f28:
    iVar3 = 0x26;
    if (iVar13 == 0) {
      iVar13 = 0x2f;
    }
    uVar12 = uVar12 | 4;
  }
  iVar4 = FUN_802d9c08(param_1,uVar14);
  if (iVar4 == 0) {
    if (iVar13 == 0) {
      iVar13 = 0x30;
    }
    uVar12 = uVar12 | 0x101;
    iVar3 = 0x26;
  }
  else {
    bVar11 = 0;
    FUN_801b9808();
    do {
      iVar4 = FUN_802c828c(param_1,uVar14,bVar11 + 0x805c,local_a0 + bVar11);
      if (iVar4 == 0) {
        if (iVar13 == 0) {
          iVar13 = 0x31;
        }
        uVar12 = uVar12 | 1;
        iVar3 = 0x26;
      }
      bVar11 = bVar11 + 1;
    } while (bVar11 < 0x18);
    bVar11 = 0;
    uVar9 = 0;
    do {
      puVar8 = local_70 + uVar9;
      *puVar8 = (char)local_a0[uVar9];
      if (uVar9 < 0x10) {
        *(undefined1 *)(iVar2 + uVar9 + 0x80) = *puVar8;
      }
      else {
        *(undefined1 *)(iVar2 + uVar9 + 0xa4) = *puVar8;
      }
      bVar11 = bVar11 + 1;
      uVar9 = (uint)bVar11;
    } while (bVar11 < 0x18);
    bVar11 = 0;
    do {
      iVar4 = FUN_802c828c(param_1,uVar14,bVar11 + 0x834d,local_a8 + bVar11);
      if (iVar4 == 0) {
        if (iVar13 == 0) {
          iVar13 = 0x32;
        }
        uVar12 = uVar12 | 1;
        iVar3 = 0x26;
      }
      uVar9 = (uint)bVar11;
      bVar11 = bVar11 + 1;
      *(char *)((int)local_50 + uVar9 + 0x24) = (char)local_a8[uVar9];
    } while (bVar11 < 4);
  }
  iVar4 = FUN_80406be0(local_70);
  bVar11 = 0;
  if (iVar4 == local_2c) {
LAB_802da144:
    uVar12 = uVar12 | 0x80;
    if (iVar13 == 0) {
      iVar13 = 0x35;
    }
  }
  else {
    do {
      iVar5 = FUN_802c828c(param_1,uVar14,bVar11 + 0x807e,local_a8 + bVar11);
      if (iVar5 == 0) {
        if (iVar13 == 0) {
          iVar13 = 0x33;
        }
        uVar12 = uVar12 | 1;
        iVar3 = 0x26;
      }
      uVar9 = (uint)bVar11;
      bVar11 = bVar11 + 1;
      *(char *)((int)local_50 + uVar9 + 0x24) = (char)local_a8[uVar9];
    } while (bVar11 < 4);
    if (iVar4 == local_2c) goto LAB_802da144;
    if (iVar13 == 0) {
      iVar13 = 0x34;
    }
    uVar12 = uVar12 | 0x44;
    iVar3 = 0x26;
  }
  if ((iVar3 == 0x26) && ((uVar12 & 0x80) != 0)) {
    FUN_802c828c(param_1,uVar14,0x8018,&local_30);
    if (local_30 == 2) {
      iVar3 = 0xb;
    }
    else {
      if (local_30 < 3) {
        if (local_30 == 0) {
          iVar3 = 8;
          goto LAB_802da1e0;
        }
        iVar3 = 9;
        if (local_30 == 1) goto LAB_802da1e0;
      }
      else {
        if (local_30 == 4) {
          iVar3 = 10;
          goto LAB_802da1e0;
        }
        iVar3 = 0x15;
        if (local_30 == 0x82) goto LAB_802da1e0;
      }
      uVar12 = uVar12 | 4;
      if (iVar13 == 0) {
        iVar13 = 0x36;
      }
      iVar3 = 0x26;
    }
  }
LAB_802da1e0:
  iVar4 = FUN_802d8b10(iVar3);
  if (iVar4 == 0) {
    if (iVar13 == 0) {
      iVar13 = 0x37;
    }
    uVar12 = uVar12 | 4;
    iVar3 = 0x26;
  }
  iVar4 = FUN_802d9cf4(param_1,iVar3,iVar2);
  uVar9 = iVar3 - 8;
  if (iVar4 == 0) {
    if (iVar13 == 0) {
      iVar13 = 0x38;
    }
    uVar12 = uVar12 | 0x8000;
    iVar3 = 0x26;
    uVar9 = 0x1e;
  }
  if ((1 < uVar9 && iVar3 != 10) && (iVar3 != 0xb)) {
    uVar6 = FUN_802cb02c();
    iVar4 = FUN_802e5fcc(uVar6,iVar3);
    if (iVar4 == 0) {
      if (iVar13 == 0) {
        iVar13 = 0x39;
      }
      uVar12 = uVar12 | 0x200;
      iVar3 = 0x26;
    }
  }
  bVar11 = 0;
  do {
    iVar4 = FUN_802c828c(param_1,uVar14,bVar11 + 0x8036,acStack_58 + (uint)bVar11 * 2);
    if (iVar4 == 0) {
      if (iVar13 == 0) {
        iVar13 = 0x3a;
      }
      uVar12 = uVar12 | 1;
      iVar3 = 0x26;
    }
    bVar11 = bVar11 + 1;
  } while (bVar11 < 3);
  if (((((acStack_58[1] == '\0') && (acStack_58[3] == '\t')) && (local_53 == ':')) ||
      (((acStack_58[1] == '\x02' && (acStack_58[3] == 'A')) && (local_53 == 'p')))) &&
     (local_30 == 0)) {
    bVar11 = 0;
    do {
      iVar4 = FUN_802c828c(param_1,uVar14,bVar11 + 0x804a,local_50 + bVar11);
      bVar11 = bVar11 + 1;
      if (iVar4 == 0) {
        if (iVar13 == 0) {
          iVar13 = 0x3b;
        }
        uVar12 = uVar12 | 1;
        iVar3 = 0x26;
        break;
      }
    } while (bVar11 < 0x10);
    uVar10 = 0;
    uVar9 = 0;
    do {
      puVar1 = local_50 + uVar9;
      iVar4 = uVar9 + 0x88;
      uVar9 = uVar10 & 0xff;
      if ((*puVar1 & 0xff) != (ushort)(byte)s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar4])
      break;
      uVar10 = uVar10 + 1;
      uVar9 = uVar10 & 0xff;
    } while ((uVar10 & 0xff) < 0x10);
    uVar10 = 0;
    if (uVar9 == 0x10) {
      if (iVar13 == 0) {
        iVar13 = 0x3c;
      }
      uVar12 = uVar12 | 0x1000;
    }
    else {
      uVar9 = 0;
      do {
        puVar1 = local_50 + uVar9;
        iVar4 = uVar9 + 0x98;
        uVar9 = uVar10 & 0xff;
        if ((*puVar1 & 0xff) != (ushort)(byte)s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar4])
        break;
        uVar10 = uVar10 + 1;
        uVar9 = uVar10 & 0xff;
      } while ((uVar10 & 0xff) < 0x10);
      if (uVar9 == 0x10) {
        if (iVar13 == 0) {
          iVar13 = 0x3d;
        }
        uVar12 = uVar12 | 0x4000;
      }
    }
  }
  iVar4 = FUN_802d8d70(uVar12);
  if (iVar4 != 0) {
    FUN_805e4eb0(iVar2 + 0x80,s_unsupported_80819c30,0x11);
    FUN_805e5050(iVar2 + 0xaa,0,10);
  }
  uVar14 = FUN_802f5750(iVar3);
  FUN_805e4eb0(iVar2 + 0xbd,uVar14,9);
  *(ushort *)(iVar2 + 200) = uVar12;
  *(int *)(iVar2 + 0x74) = iVar13;
  *(undefined1 *)(iVar2 + 0x66) = 0;
  *(undefined1 *)(iVar2 + 0x67) = (undefined1)local_30;
  uVar7 = FUN_802cf5c4(param_1);
  FUN_802d8b58(uVar7,iVar3,uVar12);
  return iVar3;
}


/* 0x802da500 */

undefined4 FUN_802da500(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  short local_20;
  short local_1e;
  ushort local_1c [2];

  local_1c[0] = 0xffff;
  local_20 = -1;
  local_1e = -1;
  iVar1 = FUN_802cedb8(param_1);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_802c828c(param_1,1,2,&local_20);
    if ((iVar1 == 0) || (iVar1 = FUN_802c828c(param_1,1,3,&local_1e), iVar1 == 0)) {
LAB_802da6d4:
      uVar2 = 0;
    }
    else if ((local_20 == 0x240) || (uVar2 = 1, local_1e == -0x3aff)) {
      uVar4 = 0x1e;
      iVar1 = FUN_802c828c(param_1,0x1e,0x8000,local_1c);
      if ((iVar1 == 0) || (local_1c[0] == 0xffff)) {
        uVar4 = 1;
        FUN_802c828c(param_1,1,0x8000,local_1c);
      }
      iVar1 = FUN_802c828c(param_1,uVar4,0x8000,local_1c);
      uVar2 = 0;
      if (iVar1 != 0) {
        if ((local_1c[0] & 0xc) != 0) {
          iVar1 = FUN_802c828c(param_1,uVar4,0x8000,local_1c);
          if (iVar1 == 0) {
            return 0;
          }
          if ((local_1c[0] & 0xc) != 0) {
            return 0;
          }
        }
        FUN_802c82fc(param_1,uVar4,0x8000,3);
        uVar2 = FUN_800eee08(1);
        FUN_802c828c(param_1,uVar4,0x8000,local_1c);
        while ((local_1c[0] & 0xc) != 0) {
          uVar3 = FUN_800eeed0(uVar2,1);
          if (200 < uVar3) {
            FUN_802c8370(param_1,1);
            goto LAB_802da6d4;
          }
          FUN_802c828c(param_1,uVar4,0x8000,local_1c);
          FUN_800ee3fc(1);
        }
        FUN_802c8370(param_1,1);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x802da704 */

int FUN_802da704(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(char *)(iVar1 + 0x16) != s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar2 + 0xa8]) break;
    iVar2 = iVar2 + 1;
    iVar1 = param_1 + iVar2;
  } while (iVar2 < 0x10);
  iVar1 = 0;
  if (iVar2 != 0x10) {
    iVar2 = param_1;
    do {
      if (*(char *)(iVar2 + 0x16) != s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar1 + 0xb8])
      break;
      iVar1 = iVar1 + 1;
      iVar2 = param_1 + iVar1;
    } while (iVar1 < 0x10);
    iVar2 = 0;
    if (iVar1 != 0x10) {
      iVar1 = param_1;
      do {
        if (*(char *)(iVar1 + 0x16) != s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar2 + 200])
        break;
        iVar2 = iVar2 + 1;
        iVar1 = param_1 + iVar2;
      } while (iVar2 < 0x10);
      iVar1 = 0;
      if (iVar2 == 0x10) {
        return 0x4000;
      }
      iVar2 = param_1;
      do {
        if (*(char *)(iVar2 + 0x16) != s_HP_ProCurve_Proprietary_trade_se_80819af0[iVar1 + 0xd8])
        break;
        iVar1 = iVar1 + 1;
        iVar2 = param_1 + iVar1;
      } while (iVar1 < 0x10);
      return (uint)(iVar1 == 0x10) << 0xe;
    }
  }
  return 0x1000;
}


/* 0x802da800 */

void FUN_802da800(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_VALIDTASK_SLAVEINFO_80819c50 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_VALIDTASK_SLAVEINFO_80819c50;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_XCVRRECSHOWCMD_80819c60 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x802da860 */

void FUN_802da860(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined1 local_50 [64];

  puVar1 = (undefined2 *)FUN_802d6640(param_1);
  iVar12 = 0;
  FUN_805f2918(s_________________________BEGIN_MO_80819d20,*puVar1,*(undefined4 *)(puVar1 + 2),
               *(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),*(undefined4 *)(puVar1 + 8),
               *(undefined4 *)(puVar1 + 10),*(undefined4 *)(puVar1 + 0xc),
               *(undefined4 *)(puVar1 + 0xe),*(undefined4 *)(puVar1 + 0x10),
               *(undefined4 *)(puVar1 + 0x12));
  FUN_805f2918(s____________________HPID_info_____80819e24,*(undefined1 *)(puVar1 + 0x14),
               *(undefined1 *)(puVar1 + 0x18),puVar1[0x19],*(undefined1 *)(puVar1 + 0x1a),
               *(undefined1 *)((int)puVar1 + 0x35));
  FUN_805f2918(s_Challenge_from_host__80819eac);
  puVar2 = puVar1;
  do {
    iVar12 = iVar12 + 1;
    FUN_805f2918(&DAT_80819ec4,*(undefined1 *)(puVar2 + 0x1b));
    puVar2 = (undefined2 *)((int)puVar1 + iVar12);
  } while (iVar12 < 0x10);
  iVar12 = 0;
  FUN_805f2918(s_Response__80819ecc);
  puVar2 = puVar1;
  do {
    iVar12 = iVar12 + 1;
    FUN_805f2918(&DAT_80819edc,*(undefined1 *)(puVar2 + 0x23));
    puVar2 = (undefined2 *)((int)puVar1 + iVar12);
  } while (iVar12 < 0x10);
  iVar12 = 0;
  FUN_805f2918(s_Encrypted_xcvrId_Package__80819ee4);
  puVar2 = puVar1;
  do {
    iVar12 = iVar12 + 1;
    FUN_805f2918(&DAT_80819f04,*(undefined1 *)(puVar2 + 0x2b));
    puVar2 = (undefined2 *)((int)puVar1 + iVar12);
  } while (iVar12 < 0x10);
  uVar3 = (uint)*(byte *)((int)puVar1 + 0x6f);
  if (*(int *)(puVar1 + 0x68) == 0) {
    puVar13 = &DAT_8081a05c;
  }
  else {
    puVar13 = &DAT_8081a058;
  }
  uVar4 = *(undefined4 *)(puVar1 + 0x38);
  uVar5 = *(undefined4 *)(puVar1 + 0x3c);
  uVar6 = *(undefined4 *)(puVar1 + 0x3e);
  uVar7 = *(undefined4 *)(puVar1 + 0x16);
  uVar8 = (uint)*(byte *)(puVar1 + 0x70);
  if (*(int *)(puVar1 + 0x74) == 0) {
    puVar14 = &DAT_8081a064;
  }
  else {
    puVar14 = &DAT_8081a060;
  }
  if (*(int *)(puVar1 + 0x72) == 0) {
    puVar15 = &DAT_8081a06c;
  }
  else {
    puVar15 = &DAT_8081a068;
  }
  uVar9 = *(undefined4 *)(puVar1 + 0x3a);
  FUN_805f2918(s_______________________GENERAL_IN_80819f0c,*(undefined1 *)(puVar1 + 0x33),
               *(undefined1 *)((int)puVar1 + 0x67),*(undefined1 *)(puVar1 + 0x34),
               *(undefined1 *)((int)puVar1 + 0x69),*(undefined1 *)(puVar1 + 0x35),
               *(undefined1 *)((int)puVar1 + 0x6b),*(undefined1 *)(puVar1 + 0x36),
               *(undefined1 *)((int)puVar1 + 0x6d),*(undefined1 *)(puVar1 + 0x37),uVar3,puVar13,
               uVar4,uVar5,uVar6,uVar7,uVar8,puVar14,puVar15,uVar9);
  puVar11 = local_50;
  do {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  } while ((int)puVar11 < (int)(local_50 + 0x40));
  FUN_802f5948(puVar1[100],local_50);
  if (*(int *)(puVar1 + 0x66) == 0) {
    pcVar10 = s_FALSE_8081a130;
  }
  else {
    pcVar10 = &DAT_8081a128;
  }
  FUN_805f2918(s__________________XCVR_INFO_t_Reg_8081a070,puVar1 + 0x40,(int)puVar1 + 0x91,
               puVar1 + 0x51,puVar1 + 0x55,puVar1 + 0x5a,(int)puVar1 + 0xbd,puVar1[100],local_50,
               pcVar10,uVar3,puVar13,uVar4,uVar5,uVar6,uVar7,uVar8,puVar14,puVar15,uVar9);
  FUN_805f2918(s_________________________END_MODS_8081a138);
  return;
}


/* 0x802dab50 */

bool FUN_802dab50(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;

  uVar1 = 0;
  if (1 < param_2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  if (4 < uVar1) {
    FUN_805f2918(s_Invalid_module_argument__8081a174);
  }
  else {
    FUN_802da860();
  }
  return 4 >= uVar1;
}


/* 0x802dabb8 */

undefined4 FUN_802dabb8(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  undefined1 auStack_68 [64];

  bVar7 = 0;
  FUN_805e5050(auStack_68,0,4);
  uVar3 = 0;
  FUN_805f2918(s_Xcvr_Debug_Registers_8081a190);
  FUN_805f2918(s_______________________________8081a1a8);
  do {
    iVar6 = uVar3 * 0x28;
    bVar5 = *(byte *)(iVar6 + -0x7f61e43f);
    bVar4 = 0;
    uVar1 = FUN_802ce638();
    if (uVar1 <= uVar3) {
      return 1;
    }
    FUN_805f2918(s_Xcvr_Num__i___i_calls_8081a1c8,uVar3,bVar5);
    FUN_805f2918(s______________________________8081a1e0);
    if (bVar5 != 0) {
      if (6 < bVar5) {
        bVar5 = 6;
      }
      FUN_805f2918(s_____ID___XcvrDecode_8081a200);
      uVar3 = 0;
      if (bVar5 != 0) {
        do {
          FUN_802f5948(*(undefined2 *)(uVar3 * 2 + iVar6 + -0x7f61e424),auStack_68);
          bVar4 = bVar4 + 1;
          uVar2 = FUN_802f5750(*(undefined4 *)(uVar3 * 4 + iVar6 + -0x7f61e43c));
          FUN_805f2918(s__i____s____s_8081a21c,uVar3 + 1,uVar2,auStack_68);
          uVar3 = (uint)bVar4;
        } while (bVar4 < bVar5);
      }
      FUN_805f2918(&DAT_8081a22c);
    }
    bVar7 = bVar7 + 1;
    uVar3 = (uint)bVar7;
  } while (bVar7 < 4);
  return 1;
}


/* 0x802dad50 */

void FUN_802dad50(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == 1) {
    uVar1 = 1;
  }
  else {
    if (param_2 != 0) {
      uVar1 = 0;
      if (param_2 == 2) {
        uVar1 = 1;
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      goto LAB_802dad98;
    }
    uVar1 = 0;
  }
  uVar2 = 0;
LAB_802dad98:
  *(int *)(&DAT_809e1c60 + param_1 * 4) = param_2;
  FUN_802cd3d4(param_1,uVar1,uVar2);
  return;
}


/* 0x802dadc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dadc4(void)

{
  _DAT_809e1c68 = 0;
  _DAT_809e1c64 = 0;
  _DAT_809e1c60 = 0;
  if (_DAT_8093ede0 == 1) {
    _DAT_8093ede0 = 2;
    _DAT_809e1c60 = 1;
  }
  else if (_DAT_8093ede0 == 0) {
    _DAT_8093ede0 = 1;
    _DAT_809e1c64 = 1;
  }
  else if (_DAT_8093ede0 == 2) {
    _DAT_8093ede0 = 0;
    _DAT_809e1c68 = 1;
  }
  FUN_802dae50();
  return;
}


/* 0x802dae50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dae50(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  bVar1 = false;
  piVar7 = (int *)&DAT_809e1c60;
  FUN_802cd2a4(1,_DAT_8093ede0);
  uVar2 = 0xfffffffc;
  uVar5 = 0;
  do {
    if (((uVar2 < 2) && (*piVar7 == 2)) ||
       ((uVar5 == 6 && ((_DAT_809e1c78 == 2 && (DAT_8081a234 != 0)))))) {
      bVar1 = true;
    }
    iVar3 = *piVar7;
    piVar7 = piVar7 + 1;
    uVar6 = uVar5 + 1;
    FUN_802dad50(uVar5,iVar3);
    uVar2 = uVar5 - 3;
    uVar5 = uVar6;
  } while (uVar6 < 8);
  if (DAT_8081a238 != 0) {
    bVar1 = true;
  }
  if (bVar1) {
    _DAT_809e1c7c = 2;
    uVar4 = 2;
  }
  else if ((_DAT_809e1c7c != 2) || (uVar4 = 2, DAT_8081a230 == 0)) {
    _DAT_809e1c7c = 0;
    uVar4 = 0;
  }
  FUN_802dad50(7,uVar4);
  DAT_8081a230 = 0;
  return;
}


/* 0x802daf98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802daf98(void)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;

  uVar6 = 1;
  FUN_802cd2a4(1,_DAT_8093ede0);
  uVar1 = FUN_802ce5b4();
  uVar5 = 1;
  if (uVar1 != 0) {
    do {
      iVar2 = uVar5 * 0xc;
      uVar3 = 4;
      uVar4 = 4;
      if (*(int *)(iVar2 + -0x7f61e378) != 0) {
        uVar4 = 1;
      }
      if (*(int *)(iVar2 + -0x7f61e380) != 0) {
        uVar3 = 2;
        uVar4 = 2;
      }
      if (*(int *)(iVar2 + -0x7f61e37c) != 0) {
        uVar4 = 2;
      }
      FUN_802cce8c(uVar5,uVar3);
      iVar2 = FUN_802cf228(uVar5);
      if (iVar2 != 0) {
        FUN_802cce8c(uVar6 + 4,uVar4);
      }
      uVar6 = uVar6 + 1;
      uVar5 = (uint)uVar6;
    } while (uVar6 <= uVar1);
  }
  return;
}


/* 0x802db090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db090(uint param_1)

{
  if (param_1 == 3) {
    param_1 = 2;
  }
  if (param_1 == 1) {
    if (_DAT_809e1c70 != 2) {
      _DAT_809e1c70 = 1;
    }
  }
  else if (param_1 == 0) {
    _DAT_809e1c70 = 0;
  }
  else if (param_1 < 4) {
    _DAT_809e1c70 = 2;
  }
  FUN_802dae50();
  return;
}


/* 0x802db114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db114(undefined4 param_1)

{
  _DAT_809e1c70 = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db13c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db13c(int param_1)

{
  if (param_1 == 3) {
    param_1 = 2;
  }
  if (param_1 == 2) {
    DAT_8081a230 = 1;
  }
  _DAT_809e1c7c = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db184 */

void FUN_802db184(void)

{
  return;
}


/* 0x802db18c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db18c(int param_1)

{
  if (param_1 == 3) {
    param_1 = 2;
  }
  DAT_8081a238 = (uint)(param_1 == 2);
  _DAT_809e1c7c = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db1e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db1e4(int param_1)

{
  if (param_1 == 3) {
    param_1 = 2;
  }
  _DAT_809e1c74 = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db218(int param_1)

{
  if (param_1 == 3) {
    param_1 = 2;
  }
  DAT_8081a234 = (uint)(param_1 == 2);
  _DAT_809e1c78 = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db270(undefined4 param_1)

{
  DAT_8081a234 = 0;
  _DAT_809e1c78 = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db2a0 */

void FUN_802db2a0(void)

{
  return;
}


/* 0x802db2a8 */

void FUN_802db2a8(void)

{
  return;
}


/* 0x802db2b0 */

void FUN_802db2b0(void)

{
  return;
}


/* 0x802db2b8 */

void FUN_802db2b8(undefined4 param_1,uint param_2,int param_3)

{
  if (DAT_8081a6d0 == 0) {
    if (param_3 == 2) {
      *(undefined4 *)((param_2 & 0xffff) * 0xc + -0x7f61e37c) = 1;
    }
    else {
      *(undefined4 *)((param_2 & 0xffff) * 0xc + -0x7f61e37c) = 0;
    }
  }
  else if (param_3 == 2) {
    *(undefined4 *)((param_2 & 0xffff) * 0xc + -0x7f61e380) = 1;
  }
  *(uint *)((param_2 & 0xffff) * 0xc + -0x7f61e378) = (uint)(param_3 == 1);
  FUN_802daf98();
  return;
}


/* 0x802db384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db384(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;

  uVar4 = 5;
  puVar2 = (undefined4 *)&DAT_809e1c74;
  do {
    *puVar2 = 0;
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 8);
  _DAT_809e1c74 = 1;
  _DAT_809e1c70 = 1;
  uVar1 = FUN_802ce5b4();
  uVar5 = 1;
  if (uVar1 != 0) {
    uVar4 = 1;
    do {
      uVar5 = uVar5 + 1;
      iVar3 = uVar4 * 0xc;
      *(undefined4 *)(iVar3 + -0x7f61e380) = 0;
      *(undefined4 *)(iVar3 + -0x7f61e37c) = 0;
      *(undefined4 *)(iVar3 + -0x7f61e378) = 0;
      uVar4 = (uint)uVar5;
    } while (uVar5 <= uVar1);
  }
  FUN_802cd94c(0);
  _DAT_8093ede0 = 2;
  FUN_802dadc4();
  return;
}


/* 0x802db454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db454(undefined4 param_1,undefined4 param_2)

{
  DAT_8081a23c = param_2;
  _DAT_809e1c6c = param_1;
  FUN_802dae50();
  return;
}


/* 0x802db484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db484(void)

{
  bool bVar1;

  if ((-1 < DAT_8081a23c) && (bVar1 = DAT_8081a23c == 0, DAT_8081a23c = DAT_8081a23c + -1, bVar1)) {
    DAT_8081a23c = -1;
    _DAT_809e1c6c = 0;
    FUN_802dae50();
  }
  return;
}


/* 0x802db4dc */

void FUN_802db4dc(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;

  uVar3 = 0;
  if (param_2 == 1) {
    FUN_805f2918(s_Error__Not_enough_parameters_8081a3bc);
    ppuVar5 = &PTR_s_Usage__ChassisLocate_LED_control_8081a240;
    do {
      puVar1 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      uVar3 = uVar3 + 1;
      FUN_805f2918(&DAT_8081a3dc,puVar1);
    } while (uVar3 < 7);
  }
  else if (param_2 == 2) {
    iVar2 = *(int *)(param_3 + 4);
    iVar4 = 100;
    if ((*(char *)(iVar2 + 1) == 'N') || (*(char *)(iVar2 + 1) == 'n')) {
      iVar4 = 0;
    }
    else if (*(char *)(iVar2 + 1) == 'F') {
      iVar4 = 1;
    }
    else if (*(char *)(iVar2 + 1) == 'f') {
      iVar4 = 1;
    }
    if (iVar4 == 0) {
      FUN_802db454(1,0x708);
      FUN_805f2918(s_Locate_Led_Turned_on_for_30_Min_8081a3e0);
    }
    else if (iVar4 == 1) {
      FUN_802db454(0,1);
      FUN_805f2918(s_Locate_Led_Turned_Off_8081a404);
    }
    else {
      uVar3 = 0;
      FUN_805f2918(s_Error__Unknown_Parameter_8081a41c);
      ppuVar5 = &PTR_s_Usage__ChassisLocate_LED_control_8081a240;
      do {
        puVar1 = *ppuVar5;
        ppuVar5 = ppuVar5 + 1;
        uVar3 = uVar3 + 1;
        FUN_805f2918(&DAT_8081a438,puVar1);
      } while (uVar3 < 7);
    }
  }
  else if (2 < param_2) {
    iVar2 = *(int *)(param_3 + 4);
    iVar4 = 100;
    if ((*(char *)(iVar2 + 1) == 'N') || (*(char *)(iVar2 + 1) == 'n')) {
      iVar4 = 0;
    }
    else if (*(char *)(iVar2 + 1) == 'F') {
      iVar4 = 1;
    }
    else if (*(char *)(iVar2 + 1) == 'f') {
      iVar4 = 1;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_805e34d0(*(undefined4 *)(param_3 + 8));
      FUN_802db454(1,iVar2 * 0x3c);
      FUN_805f2918(s_Locate_Led_Turned_on_for__ld_Min_8081a43c,iVar2 * 0x3c);
    }
    else if (iVar4 == 1) {
      FUN_802db454(0,1);
      FUN_805f2918(s_Locate_Led_Turned_Off_8081a460);
    }
    else {
      uVar3 = 0;
      FUN_805f2918(s_Error__Unknown_Parameter_8081a478);
      ppuVar5 = &PTR_s_Usage__ChassisLocate_LED_control_8081a240;
      do {
        puVar1 = *ppuVar5;
        ppuVar5 = ppuVar5 + 1;
        uVar3 = uVar3 + 1;
        FUN_805f2918(&DAT_8081a494,puVar1);
      } while (uVar3 < 8);
    }
  }
  return;
}


/* 0x802db760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db760(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800def8c();
  uVar2 = FUN_802cb02c();
  FUN_800e3a34(*(undefined4 *)(_DAT_8093edf0 + 4),uVar2,1,uVar1);
  FUN_802dc088(1);
  return;
}


/* 0x802db7b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db7b0(int param_1,int param_2)

{
  _DAT_8093edf0 = &DAT_8096bf40 + param_1 * 0x6c;
  if (param_2 == 1) {
    FUN_802db760();
  }
  else if (param_2 == 9) {
    FUN_800de4b4(*(undefined4 *)(&DAT_8096bf44 + param_1 * 0x6c));
  }
  return;
}


/* 0x802db830 */

void FUN_802db830(int param_1)

{
  int iVar1;

  if (((DAT_8081a4a0 != 0) && (DAT_8081a4b8 != 0)) && (param_1 != 0)) {
    if (param_1 < 1) {
      iVar1 = FUN_80002eac();
      if (iVar1 != 0) {
        FUN_806168dc(DAT_8081a4b8);
        FUN_800ded0c(DAT_8081a4a0);
      }
    }
    else {
      FUN_80616714(DAT_8081a4b8,DAT_8081a4bc,FUN_802db830,0xffffffff);
    }
  }
  return;
}


/* 0x802db8c8 */

undefined4 FUN_802db8c8(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 1;
  piVar3 = (int *)&DAT_8093ee04;
  while( true ) {
    iVar1 = FUN_802ca83c();
    uVar2 = 0;
    if ((iVar1 < iVar4) || (uVar2 = 1, *piVar3 != 0)) break;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
  }
  return uVar2;
}


/* 0x802db928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802db928(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = FUN_802caf90();
  iVar2 = param_1 * 4;
  piVar4 = (int *)(iVar2 + -0x7f6c1200);
  if (*piVar4 == 0) {
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar2 + -0x7f6c11e8);
      _DAT_8096c0d8 = 2;
      _DAT_8096c0e0 = _DAT_8096c0e0 + 1;
      *piVar3 = *piVar3 + 1;
      FUN_802db1e4(2);
      FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_80968c28 + 4),s_failure_8081a4c0,param_1,*piVar3)
      ;
      FUN_800cfc80(s_chassis_807253f4,0x46,2,0x8093ee30);
      *piVar4 = 1;
    }
  }
  else if (iVar1 == 0) {
    *piVar4 = 0;
    FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_80968c28 + 4),&DAT_8081a4c8,param_1,
                 *(undefined4 *)(iVar2 + -0x7f6c11e8));
    FUN_800cfc80(s_chassis_807253f4,0x46,3,0x8093ee30);
    iVar1 = FUN_802db8c8();
    if (iVar1 == 0) {
      _DAT_8096c0d8 = 4;
      FUN_802db1e4(1);
    }
  }
  return;
}


/* 0x802dba9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dba9c(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char *local_40 [4];
  undefined *local_30;
  undefined *local_2c;
  undefined *local_28;

  iVar7 = 0;
  uVar6 = 4;
  local_40[0] = s_Faulted_8081a4cc;
  local_40[1] = &DAT_8081a4d4;
  local_40[2] = PTR_s_Faulted_806ab060;
  local_40[3] = PTR_s_Unavailable__powering_another_de_806ab064;
  local_30 = PTR_s_Active_806ab068;
  local_2c = PTR_s_Available_806ab06c;
  local_28 = PTR_s_Not_present_806ab070;
  bVar1 = false;
  uVar8 = 0;
  iVar3 = FUN_802cb498();
  bVar2 = false;
  if (iVar3 != 0) {
    uVar6 = FUN_802cb518();
    bVar2 = true;
    if ((uVar6 != 2) && ((uVar6 == 0 || (bVar2 = false, uVar6 == 3)))) {
      bVar2 = false;
    }
  }
  if (param_1 == 1) {
    iVar7 = 1;
    if (DAT_8081a4b0 == 0) {
      bVar1 = false;
      if (!bVar2) {
        DAT_8081a4b0 = 1;
        FUN_802db18c(0);
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
      if (bVar2) {
        DAT_8081a4b0 = 0;
        FUN_802db18c(2);
        _DAT_8096c0f4 = _DAT_8096c0f4 + 1;
        bVar1 = true;
      }
    }
    uVar8 = 2;
    if (DAT_8081a4b0 == 1) {
      uVar8 = 4;
    }
    goto LAB_802dbe2c;
  }
  if (param_1 != 2) goto LAB_802dbe2c;
  iVar7 = 2;
  if (iVar3 == 0) {
    bVar1 = DAT_8081a4ac != 4;
    if (bVar1) {
      FUN_802db218(0);
    }
    uVar8 = 5;
    DAT_8081a4ac = 4;
    DAT_8081a4b4 = 0;
    goto LAB_802dbe2c;
  }
  if (uVar6 != DAT_8081a4ac) {
    switch(DAT_8081a4ac) {
    case 0:
      if ((uVar6 == 3) || (uVar6 == 2)) {
LAB_802dbd54:
        FUN_802db218(1);
LAB_802dbd60:
        bVar1 = true;
        DAT_8081a4ac = uVar6;
      }
      else if (uVar6 == 1) {
        DAT_8081a4ac = uVar6;
        FUN_802db270(2);
        bVar1 = true;
      }
      break;
    case 1:
      if (uVar6 == 2) goto LAB_802dbd54;
      if (uVar6 == 0) goto LAB_802dbd78;
      if (uVar6 == 3) {
        bVar1 = true;
        DAT_8081a4ac = uVar6;
        FUN_802db218(1);
      }
      break;
    case 2:
      if (uVar6 == 0) {
LAB_802dbd78:
        FUN_802db218(2);
        DAT_8081a4ac = 0;
        _DAT_8096c108 = _DAT_8096c108 + 1;
        bVar1 = true;
      }
      else {
        if (uVar6 == 3) {
          FUN_802db18c(0);
          goto LAB_802dbd60;
        }
        if (uVar6 == 1) {
LAB_802dbcb8:
          FUN_802db270(2);
          bVar1 = true;
          DAT_8081a4ac = 1;
          DAT_8081a4b4 = 0;
        }
      }
      break;
    case 3:
      if (uVar6 == 2) goto LAB_802dbd54;
      if (uVar6 == 0) goto LAB_802dbd78;
      if (uVar6 == 1) {
        bVar1 = true;
        DAT_8081a4ac = 1;
        FUN_802db270(2);
      }
      break;
    case 4:
      if (uVar6 == 0) {
        DAT_8081a4b4 = DAT_8081a4b4 + 1;
        if (DAT_8081a4b4 == 3) goto LAB_802dbd78;
        DAT_8081a4ac = 4;
        bVar1 = false;
      }
      else {
        if (uVar6 != 3) {
          if (uVar6 == 1) goto LAB_802dbcb8;
          if (uVar6 != 2) break;
        }
        FUN_802db218(1);
        DAT_8081a4b4 = 0;
        bVar1 = true;
        DAT_8081a4ac = uVar6;
      }
    }
  }
  uVar8 = 2;
  if (DAT_8081a4ac != 0) {
    uVar8 = 4;
  }
LAB_802dbe2c:
  if (bVar1) {
    if (iVar7 == 1) {
      FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_809693c0 + 4),local_40[DAT_8081a4b0],
                   _DAT_8096c0f4);
      uVar4 = 0x22c;
      if (DAT_8081a4b0 == 1) {
        uVar5 = 3;
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_809693bc + 4),local_40[DAT_8081a4ac + 2],
                   *(undefined4 *)(&DAT_8096c0e0 + iVar7 * 0x14));
      uVar4 = 0x22b;
      if (DAT_8081a4ac < 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 3;
      }
    }
    FUN_800cfc80(s_chassis_807253f4,uVar4,uVar5,0x8093ee30);
  }
  *(undefined4 *)(&DAT_8096c0d8 + iVar7 * 0x14) = uVar8;
  return;
}


/* 0x802dbf68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dbf68(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  bVar1 = false;
  bVar2 = false;
  iVar3 = FUN_802cb5a4();
  if (iVar3 == 0) {
    if (DAT_8081a52c != 0) {
      bVar2 = true;
    }
  }
  else {
    bVar1 = DAT_8081a52c == 0;
  }
  if (bVar1) {
    _DAT_8096c11c = _DAT_8096c11c + 1;
    FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_809693b4 + 4));
    FUN_800cfc80(s_chassis_807253f4,0x229,2,0x8093ee30);
    _DAT_8096c114 = 2;
    DAT_8081a52c = 1;
  }
  if (bVar2) {
    FUN_805f2cf0(0x8093ee30,*(undefined4 *)(_DAT_809693c4 + 4),_DAT_8096c11c);
    FUN_800cfc80(s_chassis_807253f4,0x22d,3,0x8093ee30);
    _DAT_8096c114 = 4;
    DAT_8081a52c = 0;
  }
  return;
}


/* 0x802dc088 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dc088(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  uVar4 = 1;
  while( true ) {
    uVar1 = FUN_802ce9a8(1);
    if (uVar1 < uVar4) break;
    iVar2 = uVar4 * 4 + _DAT_8091d4cc;
    if (*(int *)(iVar2 + 0x10) == 0) {
      uVar4 = uVar4 + 1;
    }
    else {
      iVar5 = iVar5 + (uint)(*(int *)(iVar2 + 0x10) != 0xbad0003);
      FUN_802db2b8(1,uVar4 & 0xffff,2);
      uVar4 = uVar4 + 1;
    }
  }
  uVar3 = 2;
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  FUN_802db090(uVar3);
  return;
}


/* 0x802dc130 */

void FUN_802dc130(undefined1 param_1)

{
  FUN_802cabe0(param_1);
  return;
}


/* 0x802dc150 */

void FUN_802dc150(undefined1 param_1)

{
  FUN_802ce9a8(param_1);
  return;
}


/* 0x802dc170 */

void FUN_802dc170(undefined2 param_1)

{
  FUN_802cec54(param_1);
  return;
}


/* 0x802dc190 */

undefined1 FUN_802dc190(undefined2 param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_802ce6fc(param_1);
  return uVar1;
}


/* 0x802dc1b0 */

void FUN_802dc1b0(void)

{
  FUN_802db7b0(0,1);
  return;
}


/* 0x802dc1d4 */

void FUN_802dc1d4(void)

{
  return;
}


/* 0x802dc1dc */

void FUN_802dc1dc(void)

{
  return;
}


/* 0x802dc1e4 */

void FUN_802dc1e4(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  FUN_802dc1b0();
  FUN_800e3040();
  puVar4 = (undefined4 *)&DAT_8093ee1c;
  puVar3 = (undefined4 *)&DAT_8093ee04;
  for (uVar2 = 1; uVar1 = FUN_802ca83c(), uVar2 <= uVar1; uVar2 = uVar2 + 1) {
    FUN_800de724(1,FUN_802db928,uVar2,0);
    *puVar3 = 0;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar2 = 1;
  do {
    FUN_800de724(1,FUN_802dba9c,uVar2,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  DAT_8081a4b0 = 1;
  DAT_8081a4ac = 4;
  FUN_800de724(1,FUN_802dbf68,0,0);
  DAT_8081a4a0 = FUN_800de9b4(FUN_802dadc4);
  DAT_8081a4b8 = FUN_806162a4();
  FUN_800de724(1,FUN_802db484,1,0);
  return;
}


/* 0x802dc30c */

void FUN_802dc30c(void)

{
  return;
}


/* 0x802dc314 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802dc314(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (iVar1 == 0) {
      DAT_8081a4a8 = 0;
      return 1;
    }
    DAT_8081a4a8 = 1;
    switch(iVar1) {
    case 1:
      DAT_8081a4a4 = 0;
      break;
    case 2:
      DAT_8081a4a4 = 1;
      _DAT_8091d9c8 = 0;
      break;
    case 3:
      DAT_8081a4a4 = 1;
      _DAT_8091d9c8 = 1;
      break;
    case 4:
      DAT_8081a4a4 = 1;
      _DAT_8091d9c8 = 2;
      break;
    case 5:
      DAT_8081a4a4 = 1;
      _DAT_8091d9c8 = 3;
      break;
    default:
      FUN_805f2918(s_Not_supported_State_entered_8081a530);
      goto LAB_802dc41c;
    }
  }
  else {
LAB_802dc41c:
    FUN_805f2918(s_RPSset_<state>_8081a550);
    FUN_805f2918(s_state___0__Turn_off_RPS_simulato_8081a564);
    FUN_805f2918(s_state___1__RPS_not_present_8081a588);
    FUN_805f2918(s_state___2__RPS_present_Fault_8081a5a8);
    FUN_805f2918(s_state___3__RPS_present_Unavailab_8081a5cc);
    FUN_805f2918(s_state___4__RPS_present_Active_8081a5f4);
    FUN_805f2918(s_state___5__RPS_present_Available_8081a618);
  }
  return 1;
}


/* 0x802dc49c */

undefined4 FUN_802dc49c(void)

{
  return 1;
}


/* 0x802dc4a4 */

undefined4 FUN_802dc4a4(void)

{
  return 1;
}


/* 0x802dc4ac */

undefined4 FUN_802dc4ac(void)

{
  return 1;
}


/* 0x802dc4b4 */

undefined4 FUN_802dc4b4(void)

{
  return 1;
}


/* 0x802dc4bc */

undefined4 FUN_802dc4bc(void)

{
  return 8;
}


/* 0x802dc4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dc4d0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_34;
  undefined *local_20 [2];

  local_20[0] = &DAT_8081a640;
  local_20[1] = &DAT_8081a644;
  DAT_ba00000d = 1;
  _DAT_8096c13c = _DAT_8096c13c + 1;
  if (2 < _DAT_8096c13c) {
    FUN_802cb1dc(0);
    uVar3 = _DAT_8091ddf8;
    bVar1 = _DAT_8096c134 != 1;
    FUN_806151e0(_DAT_8091ddf8,&local_b8);
    iVar2 = _DAT_8096c124;
    _DAT_8096c12c = 1;
    if (_DAT_8096c124 == 1) {
      uVar3 = FUN_80615288(uVar3);
      FUN_805f2cf0(0x809e1ed0,s_NMI_event__s_IP_0x_08lx_Task___s_8081a648,local_20[bVar1],local_b4,
                   uVar3,local_34);
      _DAT_8096c12c = iVar2;
      FUN_805f2cf0(0x8096c140,0x809e1ed0);
    }
    else {
      uVar4 = FUN_80615288(uVar3);
      FUN_805f2cf0(0x809e1ed0,s_NMI_event__s_IP_0x_08lx_SR_0x_08_8081a678,local_20[bVar1],local_b4,
                   local_b8,uVar4,uVar3,local_34);
      FUN_800eda50(0x809e1ed0,&local_b8);
    }
  }
  return;
}


/* 0x802dc650 */

void FUN_802dc650(void)

{
  FUN_805f2918(s_Selftest__Faking_selftest_result_8081a6d4);
  FUN_800e3b78(0);
  return;
}


/* 0x802dc680 */

undefined4 FUN_802dc680(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 auStack_7c [6];
  undefined2 local_76;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_40 [12];
  uint *local_34;

  iVar6 = 0;
  FUN_805e5050(auStack_40,0,6);
  uVar2 = FUN_802cb02c();
  DAT_8081a6d0 = 1;
  local_94 = 0;
  local_98 = 0;
  local_8c = 0;
  local_90 = 0;
  local_84 = 0;
  local_88 = 0;
  if ((uVar2 < 2) || ((uVar2 < 6 && (3 < uVar2)))) {
    iVar6 = FUN_802ce514();
  }
  uVar1 = DAT_806ab0b0;
  iVar5 = 0;
  if (0 < iVar6) {
    local_34 = &local_98;
    do {
      uVar2 = FUN_802ced38(iVar5);
      uVar2 = uVar2 & 0xff;
      piVar4 = (int *)(&DAT_80ae8600 + uVar2 * 4);
      FUN_805e4eb0(&local_98,*piVar4 + 0x5e8,8);
      local_98 = local_98 & ~*(uint *)(*piVar4 + 0x230);
      local_94 = local_94 & ~*(uint *)(*piVar4 + 0x234);
      FUN_805e4eb0(&local_88,*piVar4 + 0x120,8);
      FUN_802bced8(uVar2,uVar1,local_98,local_94,local_88,local_84);
      local_90 = local_98;
      local_8c = local_94;
      iVar3 = *(int *)(*piVar4 + 0x620);
      if (iVar3 < 0) {
        iVar3 = iVar3 + 0x1f;
      }
      local_34[(iVar3 >> 5) + 2] =
           local_34[(iVar3 >> 5) + 2] & ~(1 << (*(uint *)(*piVar4 + 0x620) & 0x1f));
      iVar5 = iVar5 + 1;
      FUN_802bbc5c(uVar2,local_98,local_94,uVar1,0);
      FUN_805e4eb0(auStack_40,&DAT_8081a6c0,6);
      FUN_804891fc(&local_80,auStack_40,uVar1);
      local_76 = 1;
      local_74 = *(undefined4 *)(*piVar4 + 0x620);
      local_68 = 3;
      local_64 = 0;
      local_60 = 0;
      local_80 = 0x20;
      FUN_805e4eb0(auStack_7c,&DAT_8081a6c0,6);
      FUN_802bd6e8(uVar2,auStack_70);
      FUN_8046f3f0(uVar2,&local_80);
    } while (iVar5 < iVar6);
  }
  FUN_802de1f8();
  return 0;
}


/* 0x802dc920 */

void FUN_802dc920(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint local_58 [12];

  iVar7 = 0;
  uVar1 = FUN_802cb02c();
  FUN_802de1f8();
  local_58[1] = 0;
  local_58[0] = 0;
  local_58[3] = 0;
  local_58[2] = 0;
  local_58[5] = 0;
  local_58[4] = 0;
  if ((uVar1 < 2) || ((uVar1 < 6 && (3 < uVar1)))) {
    iVar7 = FUN_802ce514();
  }
  uVar1 = FUN_802ce858(1);
  uVar1 = uVar1 & 0xffff;
  iVar2 = FUN_802ce638();
  iVar2 = iVar2 + uVar1;
  for (; (int)uVar1 < iVar2; uVar1 = uVar1 + 1) {
    FUN_802c6bac(uVar1 & 0xffff);
  }
  iVar2 = 0;
  if (0 < iVar7) {
    do {
      uVar1 = FUN_802ced38(iVar2);
      uVar1 = uVar1 & 0xff;
      piVar5 = (int *)(&DAT_80ae8600 + uVar1 * 4);
      FUN_805e4eb0(local_58,*piVar5 + 0x5e8,8);
      local_58[0] = local_58[0] & ~*(uint *)(*piVar5 + 0x230);
      local_58[1] = local_58[1] & ~*(uint *)(*piVar5 + 0x234);
      FUN_802bd6e8(iVar2,local_58 + 6);
      uVar6 = 0;
      do {
        uVar3 = uVar6;
        if ((int)uVar6 < 0) {
          uVar3 = uVar6 + 0x1f;
        }
        if ((local_58[(int)uVar3 >> 5] >> (uVar6 & 0x1f) & 1) != 0) {
          FUN_8046f6ac(uVar1,local_58[6],uVar6,0);
          FUN_8046f6ac(uVar1,local_58[6],uVar6,1);
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < 0x40);
      FUN_8046f83c(uVar1,1,0);
      FUN_8046f83c(uVar1,1,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar7);
  }
  iVar2 = 0;
  if (0 < iVar7) {
    do {
      uVar1 = FUN_802ced38(iVar2);
      uVar1 = uVar1 & 0xff;
      piVar5 = (int *)(&DAT_80ae8600 + uVar1 * 4);
      FUN_805e4eb0(local_58,*piVar5 + 0x5e8,8);
      local_58[0] = local_58[0] & ~*(uint *)(*piVar5 + 0x230);
      local_58[1] = local_58[1] & ~*(uint *)(*piVar5 + 0x234);
      local_58[2] = local_58[0];
      local_58[3] = local_58[1];
      iVar4 = *(int *)(*piVar5 + 0x620);
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
      }
      local_58[(iVar4 >> 5) + 2] =
           local_58[(iVar4 >> 5) + 2] & ~(1 << (*(uint *)(*piVar5 + 0x620) & 0x1f));
      iVar2 = iVar2 + 1;
      FUN_802bbc5c(uVar1,local_58[2],local_58[3],1,0);
      FUN_802bcf18(uVar1,1,local_58[0],local_58[1]);
      FUN_802bceb8(uVar1,1);
    } while (iVar2 < iVar7);
  }
  DAT_8081a6d0 = 0;
  return;
}


/* 0x802dcc44 */

uint FUN_802dcc44(undefined2 param_1)

{
  int local_10;
  uint local_c;

  local_c = 0;
  local_10 = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  return local_10 << 0x1c | 1 << (local_c & 0x1f);
}


/* 0x802dcc88 */

undefined * FUN_802dcc88(undefined2 param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_802cf228(param_1);
  if (iVar1 != 0) {
    return &DAT_8081a73c;
  }
  uVar2 = FUN_802cee4c(param_1);
  if (uVar2 < 0x77) {
    if ((uVar2 < 0x75) && (uVar2 != 3)) {
      if (uVar2 < 3) {
        return (undefined *)0x0;
      }
      if (0x46 < uVar2) {
        return (undefined *)0x0;
      }
      if (uVar2 < 0x45) {
        return (undefined *)0x0;
      }
LAB_802dcd3c:
      return &DAT_8081a6f8;
    }
  }
  else if (uVar2 < 0x7a) {
    if (uVar2 < 0x78) {
      return &DAT_8081a710;
    }
  }
  else {
    if (uVar2 == 0x80) goto LAB_802dcd3c;
    if (uVar2 != 0x81) {
      return (undefined *)0x0;
    }
  }
  return &DAT_8081a768;
}


/* 0x802dcd84 */

void FUN_802dcd84(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined *puVar3;
  char *pcVar4;

  uVar1 = FUN_802cee4c(param_3);
  switch(uVar1) {
  case 0x3e:
    if ((param_1 & 0x4000) == 0) {
      pcVar4 = s_External_Loop__8081a78c;
    }
    else {
      pcVar4 = s_Internal_Loop__8081a77c;
    }
    FUN_805e52d0(param_2,pcVar4);
    if ((param_1 & 0x1000) == 0) {
      if ((param_1 & 0x2000) == 0) {
        puVar3 = &DAT_8081a7b0;
      }
      else {
        puVar3 = &DAT_8081a7ac;
      }
      FUN_805e5090(param_2,puVar3);
      if ((param_1 & 0x100) == 0) {
        pcVar4 = s_HDX__8081a7bc;
      }
      else {
        pcVar4 = s_FDX__8081a7b4;
      }
      FUN_805e5090(param_2,pcVar4);
      FUN_805e5090(param_2,s_Auto_OFF_8081a7c4);
    }
    else {
      FUN_805e5090(param_2,s_Auto_Neg_ON_8081a79c);
    }
    break;
  case 0x45:
  case 0x46:
  case 0x80:
    if ((param_1 & 0x4000) == 0) {
      pcVar4 = s_External_Loop__8081a7e0;
    }
    else {
      pcVar4 = s_Internal_Loop__8081a7d0;
    }
    FUN_805e52d0(param_2,pcVar4);
    if ((param_1 & 0x1000) == 0) {
      FUN_805e5090(param_2,&DAT_8081a7fc);
      if ((param_1 & 0x100) == 0) {
        pcVar4 = s_HDX__8081a808;
      }
      else {
        pcVar4 = s_FDX__8081a800;
      }
      FUN_805e5090(param_2,pcVar4);
      FUN_805e5090(param_2,s_Auto_OFF_8081a810);
    }
    else {
      FUN_805e5090(param_2,s_Auto_ON_8081a7f0);
    }
    break;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x81:
    if (param_1 == 0x1414) {
LAB_802dd0c0:
      pcVar4 = s_External_Loop__Auto_ON_8081a8c4;
    }
    else if (param_1 < 0x1415) {
      if (0x141 < param_1) {
        if (param_1 != 0x1000) {
          return;
        }
        goto LAB_802dd0c0;
      }
      if (param_1 < 0x140) {
        if ((param_1 != 0) && (param_1 != 0x100)) {
          return;
        }
LAB_802dd0e4:
        pcVar4 = s_External_Loop__Auto_OFF__8081a900;
      }
      else {
        pcVar4 = s_External_Loop__Auto_OFF__Gig_Ful_8081a8a0;
      }
    }
    else if (param_1 < 0x4142) {
      if (param_1 < 0x4140) {
        if ((param_1 != 0x2000) && (param_1 != 0x2100)) {
          return;
        }
        goto LAB_802dd0e4;
      }
      pcVar4 = s_Internal_Loop__Auto_OFF__Gig_Ful_8081a87c;
    }
    else {
      if (param_1 != 0x6100) {
        return;
      }
      pcVar4 = s_Internal_Loop__Auto_OFF__8081a8dc;
    }
    FUN_805e52d0(param_2,pcVar4);
    break;
  case 0x77:
    if ((param_1 & 0x4000) == 0) {
      pcVar4 = s_External_Loop__8081a82c;
    }
    else {
      pcVar4 = s_Internal_Loop__8081a81c;
    }
    FUN_805e52d0(param_2,pcVar4);
    uVar2 = param_1 & 0x2040;
    if ((param_1 & 0x1000) != 0) {
      FUN_805e5090(param_2,s_Auto_ON_8081a83c);
      return;
    }
    if (uVar2 == 0x40) {
      puVar3 = &DAT_8081a848;
LAB_802dcfc0:
      FUN_805e5090(param_2,puVar3);
    }
    else {
      if (uVar2 == 0x2000) {
        puVar3 = &DAT_8081a850;
        goto LAB_802dcfc0;
      }
      if (uVar2 == 0) {
        puVar3 = &DAT_8081a858;
        goto LAB_802dcfc0;
      }
    }
    if ((param_1 & 0x100) == 0) {
      pcVar4 = s_HDX__8081a868;
    }
    else {
      pcVar4 = s_FDX__8081a860;
    }
    FUN_805e5090(param_2,pcVar4);
    FUN_805e5090(param_2,s_Auto_OFF_8081a870);
  }
  return;
}


/* 0x802dd10c */

bool FUN_802dd10c(ushort param_1)

{
  return param_1 == 0x4141 || (param_1 & 0x4000) != 0;
}


/* 0x802dd130 */

void FUN_802dd130(void)

{
  undefined4 uVar1;

  uVar1 = FUN_802ce4bc();
  FUN_800e6e00(uVar1,0);
  return;
}


/* 0x802dd15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dd15c(undefined1 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 auStack_60 [80];

  iVar1 = FUN_802cea28(param_1);
  if (iVar1 != 0) {
    if (*(int *)(_DAT_8091d4cc + 4) == -1) {
      if (DAT_8081a924 == 0) {
        return;
      }
      DAT_8081a924 = 0;
      FUN_802ca95c(param_1,auStack_60);
      FUN_805f2cf0(0x8093ee80,*(undefined4 *)(_DAT_80968f58 + 4),auStack_60);
      uVar3 = 0x112;
    }
    else {
      uVar2 = FUN_802ce79c(param_1,param_2);
      FUN_802ca904(uVar2,auStack_60);
      FUN_80604a5c(0x8093ee80,0x84);
      FUN_805f2cf0(0x8093ee80,*(undefined4 *)(_DAT_809690dc + 4),auStack_60);
      uVar3 = 0x173;
    }
    FUN_800cfcf0(uVar3,0x8093ee80);
  }
  return;
}


/* 0x802dd248 */

void FUN_802dd248(void)

{
  FUN_802ce638();
  return;
}


/* 0x802dd268 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802dd268(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 1;
  if (*(int *)(_DAT_8091d4cc + 4) != 0) {
    while( true ) {
      uVar2 = uVar3 & 0xffff;
      uVar1 = FUN_802ce638();
      uVar3 = uVar3 + 1;
      if (uVar1 < uVar2) break;
      *(undefined4 *)(uVar2 * 4 + _DAT_8091d4cc + 0x10) = 0xffffffff;
    }
  }
  FUN_802db090(2);
  return;
}


/* 0x802dd2e8 */

void FUN_802dd2e8(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_28 [7];
  undefined1 auStack_21 [9];

  local_28[0] = DAT_8081a928;
  FUN_805e5050(local_28 + 1,0,9);
  if (param_3 == 0xf) {
    puVar4 = local_28;
    puVar5 = (undefined1 *)(param_1 + 0xc);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < (int)auStack_21);
    iVar2 = FUN_805e4980(local_28,0,0);
    pcVar6 = s_BOOTS__13d_8081a92c;
  }
  else {
    if (param_3 == 0x10) {
      puVar4 = local_28;
      puVar5 = (undefined1 *)(param_1 + 6);
      do {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      } while ((int)puVar4 < (int)(local_28 + 5));
      iVar2 = FUN_805e4980(local_28,0,0);
      FUN_805f2cf0(param_2,s_PORTF__5d__1d__5d_8081a938,
                   iVar2 + 1U & -(99999 < (int)(iVar2 + 1U) ^ 1),param_4,param_5);
      return;
    }
    if (param_3 != 0x11) {
      if (param_3 == 0x12) {
        puVar4 = local_28;
        puVar5 = (undefined1 *)(param_1 + 6);
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        } while ((int)puVar4 < (int)(local_28 + 5));
        iVar2 = FUN_805e4980(local_28,0,0);
        uVar8 = iVar2 + 1U & -(99999 < (int)(iVar2 + 1U) ^ 1);
        puVar4 = local_28;
        puVar5 = (undefined1 *)(param_1 + 0xe);
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        } while ((int)puVar4 < (int)(local_28 + 5));
        iVar2 = FUN_805e4980(local_28,0,0);
        pcVar6 = s_ARLTS__5d__7d_8081a958;
        uVar3 = iVar2 + (uint)(param_4 == 1);
        uVar7 = -(99999 < (int)uVar3 ^ 1);
      }
      else {
        if (param_3 != 0x13) {
          return;
        }
        puVar4 = local_28;
        if (param_4 == 1) {
          puVar5 = (undefined1 *)(param_1 + 6);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
          } while ((int)puVar4 < (int)(local_28 + 5));
          iVar2 = FUN_805e4980(local_28,0,0);
          uVar8 = iVar2 + 1U & -(99999 < (int)(iVar2 + 1U) ^ 1);
          puVar4 = local_28;
          puVar5 = (undefined1 *)(param_1 + 0xe);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
          } while ((int)puVar4 < (int)(local_28 + 5));
          iVar2 = FUN_805e4980(local_28,0,0);
          pcVar6 = s_SGRAM__5d__7d_8081a968;
          uVar3 = iVar2 + 1;
          uVar7 = -(99999 < (int)uVar3 ^ 1);
        }
        else {
          if (param_4 != 0) {
            return;
          }
          puVar5 = (undefined1 *)(param_1 + 6);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
          } while ((int)puVar4 < (int)(local_28 + 5));
          uVar8 = FUN_805e4980(local_28,0,0);
          uVar8 = uVar8 & -(99999 < (int)uVar8 ^ 1);
          puVar4 = local_28;
          puVar5 = (undefined1 *)(param_1 + 0xe);
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + 1;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
          } while ((int)puVar4 < (int)(local_28 + 5));
          iVar2 = FUN_805e4980(local_28,0,0);
          uVar3 = iVar2 - 1;
          uVar7 = (int)~uVar3 >> 0x1f;
          pcVar6 = s_SGRAM__5d__7d_8081a978;
        }
      }
      FUN_805f2cf0(param_2,pcVar6,uVar8,uVar3 & uVar7);
      return;
    }
    puVar4 = local_28;
    puVar5 = (undefined1 *)(param_1 + 0xc);
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < (int)auStack_21);
    iVar2 = FUN_805e4980(local_28,0,0);
    pcVar6 = s_ARLOP__13d_8081a94c;
  }
  FUN_805f2cf0(param_2,pcVar6,iVar2 + param_4 & -(9999999 < iVar2 + param_4 ^ 1));
  return;
}


/* 0x802dd6f0 */

undefined4 FUN_802dd6f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  short local_10;
  undefined1 auStack_e [6];

  uVar1 = 0;
  if (*(int *)(param_1 + 0x20) != -1) {
    iVar2 = FUN_802ce514();
    uVar1 = 0;
    if (*(int *)(param_1 + 0x24) <= iVar2) {
      FUN_802bdc98(*(undefined4 *)(param_1 + 0x24),&local_10,auStack_e);
      if ((local_10 == -0x4cfb) || (uVar1 = 0x69, local_10 == -0x4cf9)) {
        iVar2 = FUN_80100f8c();
        uVar1 = 0x69;
        if (iVar2 == 5) {
          *(undefined4 *)(param_1 + 0x2c) = 1;
          if (*(int *)(param_1 + 0x28) < 1) {
            *(undefined4 *)(param_1 + 0x38) = 2;
            uVar1 = 0x6e;
          }
          else {
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x802dd798 */

undefined4 FUN_802dd798(undefined4 param_1)

{
  FUN_800e69f0(s_ASIC_BIST_Test_8081a990,param_1);
  return 0x6e;
}


/* 0x802dd7c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802dd7c4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_68 [80];

  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x24);
  if (1 < _DAT_8091d4c8) {
    iVar3 = FUN_800e69f0(s_ASIC_BIST_Test_8081a990,param_1);
  }
  iVar1 = FUN_802dd968(iVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar2 * 4 + _DAT_8091d4cc + 8) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    if (_DAT_8091d4c8 != 0) {
      if (iVar3 == 0) {
        FUN_800e69f0(s_ASIC_BIST_Test_8081a990,param_1);
      }
      FUN_805f2cf0(auStack_68,s_FAILED_Asic_BIST_Test_8081a9a4);
      FUN_800e6a70(auStack_68);
    }
    *(int *)(iVar2 * 4 + _DAT_8091d4cc + 8) = iVar1;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return iVar1;
}


/* 0x802dd8c0 */

int FUN_802dd8c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = FUN_802dd798(param_2);
  }
  else {
    if (param_1 < 2) {
      if (param_1 == 0) {
        iVar2 = FUN_802dd6f0(param_2);
        return iVar2;
      }
    }
    else if (param_1 == 2) {
      uVar1 = FUN_802dd7c4(param_2);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | uVar1;
      return -(uint)(*(int *)(param_2 + 0x10) != 0);
    }
    *(undefined4 *)(param_2 + 0x10) = 0x1f60300;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x802dd968 */

uint FUN_802dd968(uint param_1)

{
  return DAT_8081a9a0 & 1 << (param_1 & 0x1f);
}


/* 0x802dd980 */

void FUN_802dd980(void)

{
  FUN_802bdc90();
  return;
}


/* 0x802dd9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802dd9a0(int param_1)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;

  if (_DAT_8091d4d8 == 1) {
    _DAT_8093ef10 = s_External_Port_to_Port_Loopback_T_8081a9f0;
  }
  else {
    _DAT_8093ef10 = s_Internal_Port_Loopback_Test_8081a9d4;
  }
  if ((*(int *)(param_1 + 0x20) != -1) &&
     (uVar1 = FUN_802ce514(), *(uint *)(param_1 + 0x24) < uVar1)) {
    *(undefined4 *)(param_1 + 0x2c) = 0x18;
    uVar3 = FUN_802cea5c(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28) + 1U & 0xffff);
    uVar3 = FUN_802ce858(uVar3);
    iVar2 = FUN_802cec54(uVar3);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      return 0x6e;
    }
  }
  return 0;
}


/* 0x802dda5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802dda5c(undefined4 param_1)

{
  FUN_800e69f0(_DAT_8093ef10,param_1);
  return 0x6e;
}


/* 0x802dda88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802dda88(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [24];

  iVar7 = 0;
  uVar2 = 0;
  uVar3 = 0;
  iVar1 = FUN_802cb02c();
  if (iVar1 == 1) {
LAB_802ddae0:
    FUN_802ce858(*(int *)(param_1 + 0x28) + 1U & 0xffff);
  }
  else if ((iVar1 != 0) && (iVar1 != 4)) {
    if (iVar1 != 5) goto LAB_802ddb14;
    goto LAB_802ddae0;
  }
  uVar2 = FUN_802cea5c(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28) + 1U & 0xffff);
  uVar3 = FUN_802ce858(uVar2);
LAB_802ddb14:
  if (1 < _DAT_8091d4c8) {
    iVar7 = FUN_800e69f0(_DAT_8093ef10,param_1);
  }
  iVar1 = FUN_802df44c(uVar3);
  if (iVar1 == 0) {
    iVar7 = FUN_802cf228(uVar3);
    if (iVar7 != 0) {
      iVar5 = 0;
      iVar7 = FUN_802cb02c();
      if (iVar7 == 1) {
        iVar5 = 0x15;
      }
      else if ((iVar7 == 0) || (iVar7 == 4)) {
        iVar5 = 0x2d;
      }
      else if (iVar7 == 5) {
        iVar5 = 0x15;
      }
      uVar6 = (uint)uVar2;
      if ((DAT_8081a9c4 & 1 << (uVar6 - iVar5 & 0x1f)) != 0) {
        *(undefined4 *)(uVar6 * 4 + _DAT_8091d4cc + 0x10) = 0xbad0001;
        iVar1 = FUN_80100f8c();
        if (iVar1 == 5) {
          return 0;
        }
        uVar4 = FUN_802ce4bc();
        FUN_802db2b8(uVar4,uVar6,2);
        return 0;
      }
    }
    *(undefined4 *)((uint)uVar2 * 4 + _DAT_8091d4cc + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    if (_DAT_8091d4c8 != 0) {
      if (iVar7 == 0) {
        FUN_800e69f0(_DAT_8093ef10,param_1);
      }
      FUN_802ca904(uVar3,auStack_30);
      FUN_805f2cf0(auStack_80,s_FAILED_Port__s_Packet_Test__stat_8081aa14,auStack_30,iVar1);
      FUN_800e6a70(auStack_80);
    }
    FUN_800e666c(0x10,2,1,&DAT_8081aa44);
    iVar7 = FUN_80100f8c();
    if (iVar7 != 5) {
      uVar4 = FUN_802ce4bc();
      FUN_802db2b8(uVar4,uVar2,2);
    }
    *(int *)((uint)uVar2 * 4 + _DAT_8091d4cc + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  }
  return iVar1;
}


/* 0x802ddd24 */

int FUN_802ddd24(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = FUN_802dda5c(param_2);
  }
  else {
    if (param_1 < 2) {
      if (param_1 == 0) {
        iVar2 = FUN_802dd9a0(param_2);
        return iVar2;
      }
    }
    else if (param_1 == 2) {
      uVar1 = FUN_802dda88(param_2);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | uVar1;
      return -(uint)(*(int *)(param_2 + 0x10) != 0);
    }
    *(undefined4 *)(param_2 + 0x10) = 0x1f60300;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x802dddcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802dddcc(ushort param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar3;
  int iVar2;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [80];
  ushort local_28 [4];

  local_28[0] = 0;
  iVar1 = FUN_802dd10c(param_2);
  uVar3 = FUN_802ce764(param_1);
  iVar2 = FUN_802c57fc(param_1);
  if (iVar2 == 0) {
    if (_DAT_8091d4c8 < 3) {
      return 1;
    }
    pcVar4 = s_Failed_attempting_to_reset_PHY_o_8081aa48;
    goto LAB_802de068;
  }
  iVar2 = FUN_802c4bb8(param_1,1);
  if (iVar2 == 0) {
    if (_DAT_8091d4c8 < 3) {
      return 1;
    }
    pcVar4 = s_Failed_attempting_to_initialize_p_8081aa74;
    goto LAB_802de068;
  }
  iVar2 = FUN_802c6ee0(param_1);
  if (iVar2 == 0) {
    if (_DAT_8091d4c8 < 3) {
      return 1;
    }
    pcVar4 = s_Failed_attempting_to_enable_tran_8081aaa0;
    goto LAB_802de068;
  }
  if (2 < _DAT_8091d4c8) {
    FUN_802dcd84(param_2,auStack_78,param_1);
    FUN_805f2918(s_Initializing_for__s_on_port__d__C_8081aad8,auStack_78,uVar3,param_2);
  }
  iVar2 = FUN_802cf228(param_1);
  if (((iVar2 != 0) && (iVar2 = FUN_802cfce0(param_1), iVar2 != 0)) && (iVar1 != 0)) {
    FUN_802c571c(param_1,0x15,local_28);
    local_28[0] = local_28[0] & 0xfffe;
    FUN_802c578c(param_1,0x15);
    FUN_802cfa20(param_1,0);
  }
  iVar2 = FUN_802cf228(param_1);
  if (iVar2 != 0) {
    if (DAT_8081a9c0 == 0) {
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_Switching_port__d_to_Copper_mode_8081ab70,param_1);
      }
      iVar2 = FUN_802edcf0(param_1,0);
      if (iVar2 == 0) {
        FUN_805f2918(s_ERROR__Unable_to_initialize_dual_8081ab94,uVar3);
        return 9;
      }
      FUN_802cfa20(param_1,0);
      uVar5 = 0;
    }
    else {
      if (DAT_8081a9c0 != 1) goto LAB_802de030;
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_Switching_port__d_to_SerDes_Line_8081ab04,param_1);
      }
      iVar2 = FUN_802edcf0(param_1,1);
      if (iVar2 == 0) {
        FUN_805f2918(s_ERROR__Unable_to_initialize_dual_8081ab38,uVar3);
        return 8;
      }
      uVar5 = 1;
    }
    FUN_802cd9e4(param_1,uVar5);
  }
LAB_802de030:
  uVar5 = FUN_802b149c(param_2);
  iVar2 = FUN_802c7a08(param_1,uVar5);
  if (iVar2 != 0) {
    if ((iVar1 != 0) && (iVar1 = FUN_802cee4c(param_1), iVar1 == 0x77)) {
      FUN_802c571c(param_1,0x10,local_28);
      local_28[0] = local_28[0] | 0x2000;
      FUN_802c578c(param_1,0x10);
      FUN_802c571c(param_1,0x10,local_28);
      local_28[0] = local_28[0] | 0x4000;
      FUN_802c578c(param_1,0x10);
    }
    FUN_802c73e4(param_1);
    iVar1 = FUN_802cee4c(param_1);
    if ((iVar1 == 0x3e) && ((param_1 & 1) == 0)) {
      FUN_802c571c(param_1,0x1c,local_28);
      local_28[0] = local_28[0] | 0x800;
      FUN_802c578c(param_1,0x1c);
    }
    if (_DAT_8091d4c8 < 3) {
      return 0;
    }
    FUN_802c571c(param_1,0,local_28);
    FUN_805f2918(s_MDIO_Control_Register__Wrote_0x__8081abec,param_2,local_28[0]);
    return 0;
  }
  if (_DAT_8091d4c8 == 0) {
    return 1;
  }
  pcVar4 = s_Failed_to_set_up_port__d_8081abd0;
LAB_802de068:
  FUN_805f2918(pcVar4,param_1);
  return 1;
}


/* 0x802de198 */

undefined4 FUN_802de198(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_802c57fc(param_1);
  iVar1 = FUN_802c4bb8(param_1,1);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_802c6bac(param_1);
    FUN_802c73e4(param_1);
    FUN_802c530c(param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x802de1f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802de1f8(void)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  ushort uVar4;

  uVar1 = FUN_802ce638();
  if (uVar1 != 0) {
    uVar4 = 1;
    do {
      uVar3 = FUN_802ce858(uVar4);
      iVar2 = FUN_802de198(uVar3);
      if (iVar2 == -1) {
        if (_DAT_8091d4c8 < 2) {
          return 0xffffffff;
        }
        FUN_805f2918(s_Failed_to_reset_port__d_during_p_8081ac1c,uVar4);
        return 0xffffffff;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 <= uVar1);
  }
  return 0;
}


/* 0x802de2a0 */

undefined4 FUN_802de2a0(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_805939f4(local_10,local_c);
  return 0;
}


/* 0x802de2e0 */

bool FUN_802de2e0(undefined2 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];

  local_14 = 0;
  local_18 = 0;
  local_10[0] = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bbf1c(local_18,local_14,local_10);
  return local_10[0] != 0;
}


/* 0x802de328 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802de328(undefined2 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = FUN_802cec54(param_1);
  if (iVar1 == 0) {
    iVar1 = -1;
    if (1 < _DAT_8091d4c8) {
      pcVar3 = s_Invalid_rxPort__d_8081ac60;
      if (param_2 != 0) {
        pcVar3 = s_Invalid_txPort__d_8081ac4c;
      }
      FUN_805f2918(pcVar3,param_1);
      iVar1 = -1;
    }
  }
  else {
    iVar2 = FUN_802dddcc(param_1,param_3);
    iVar1 = 0;
    if ((iVar2 != 0) && (iVar1 = iVar2, 1 < _DAT_8091d4c8)) {
      pcVar3 = s_Port_init_failed_for_rxPort__d_e_8081aca8;
      if (param_2 != 0) {
        pcVar3 = s_Port_init_failed_for_txPort__d_e_8081ac74;
      }
      FUN_805f2918(pcVar3,param_1,iVar2);
    }
  }
  return iVar1;
}


/* 0x802de3fc */

/* WARNING: Removing unreachable block (ram,0x802de6c0) */
/* WARNING: Removing unreachable block (ram,0x802de6dc) */
/* WARNING: Removing unreachable block (ram,0x802de6f4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802de3fc(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar7;
  uint uVar5;
  int iVar6;
  char *pcVar8;
  undefined2 local_30 [4];

  if (param_4 == 1) {
    bVar2 = false;
    iVar3 = FUN_802dd10c(param_3);
    bVar1 = iVar3 != 0;
    uVar4 = FUN_800eee08(1);
    do {
      iVar3 = FUN_802df7c0(param_1);
      if (iVar3 != 0) {
        if (2 < _DAT_8091d4c8) {
          uVar7 = FUN_802ce764(param_1);
          FUN_805f2918(s_Valid_Link_on_Port__d_8081acdc,uVar7);
        }
        bVar2 = true;
      }
      iVar3 = FUN_802dd10c(param_3);
      if ((iVar3 == 0) && (iVar3 = FUN_802df7c0(param_2), iVar3 != 0)) {
        if (2 < _DAT_8091d4c8) {
          uVar7 = FUN_802ce764(param_2);
          FUN_805f2918(s_Valid_Link_on_Port__d_8081acf4,uVar7);
        }
        bVar1 = true;
      }
      uVar5 = FUN_800eeed0(uVar4,1);
      if (10000 < uVar5) {
        if (_DAT_8091d4c8 < 2) {
          return 0xffffffff;
        }
        uVar7 = FUN_802ce764(param_1);
        FUN_805f2918(s_No_valid_Link_on_Port__d_8081ad0c,uVar7);
        iVar3 = FUN_802cee4c(param_1);
        if (iVar3 != 0x77) {
          return 0xffffffff;
        }
        FUN_805f2918(s_Port__d_Phy_Registers__8081ad28,param_1);
        iVar3 = 0;
        goto LAB_802de5b0;
      }
      FUN_800ee3fc(0x32);
    } while ((!bVar2) || (!bVar1));
  }
  return 0;
  while( true ) {
    FUN_805f2918(s_0x_02x__0x_04x_8081ad5c,iVar3,local_30[0]);
    iVar6 = iVar3;
    if (iVar3 < 0) {
      iVar6 = iVar3 + 3;
    }
    iVar6 = iVar3 + (iVar6 >> 2) * -4;
    iVar3 = iVar3 + 1;
    if (iVar6 == 3) {
      FUN_805f2918(&DAT_8081ad70);
    }
    if (0x1f < iVar3) break;
LAB_802de5b0:
    iVar6 = FUN_802c571c(param_1,iVar3,local_30);
    if (iVar6 == 0) {
      pcVar8 = s_Error_reading_phy_reg___i_8081ad40;
      goto LAB_802de470;
    }
  }
  iVar3 = FUN_802dd10c(param_3);
  if (iVar3 == 0) {
    FUN_805f2918(s_Port__d_Phy_Registers__8081ad74,param_2);
    iVar3 = 0;
    do {
      iVar6 = FUN_802c571c(param_2,iVar3,local_30);
      if (iVar6 == 0) {
        pcVar8 = s_Error_reading_phy_reg___i_8081ad8c;
LAB_802de470:
        FUN_805f2918(pcVar8,iVar3);
        return 0xffffffff;
      }
      FUN_805f2918(s_0x_02x__0x_04x_8081ada8,iVar3,local_30[0]);
      iVar6 = iVar3;
      if (iVar3 < 0) {
        iVar6 = iVar3 + 3;
      }
      iVar6 = iVar3 + (iVar6 >> 2) * -4;
      iVar3 = iVar3 + 1;
      if (iVar6 == 3) {
        FUN_805f2918(&DAT_8081adbc);
      }
    } while (iVar3 < 0x20);
  }
  FUN_805f2918(&DAT_8081adc0);
  return 0xffffffff;
}


/* 0x802de750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802de750(ushort param_1,ushort param_2,short param_3,uint param_4,uint param_5)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar8;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined2 local_58;
  undefined2 local_56 [6];
  ushort local_4a;
  short local_42;
  uint local_3c;
  uint local_34;
  uint local_2c;

  iVar12 = 0;
  local_4a = param_2;
  local_42 = param_3;
  local_3c = param_4;
  iVar4 = FUN_802dd10c(param_3);
  if ((DAT_8081a9c0 == 1) && (DAT_8081a9c8 != 0)) {
    iVar5 = FUN_802cf228(param_1);
    if (iVar5 == 0) {
LAB_802de844:
      uVar2 = local_4a;
      iVar5 = FUN_802cf228(local_4a);
      if ((iVar5 == 0) || (iVar4 != 0)) goto LAB_802de8f8;
      iVar5 = FUN_802cfce0(uVar2);
      if (iVar5 == 0) {
        FUN_805f2918(s_ERROR__No_transceiver_detected_o_8081ae50,uVar2);
        uVar11 = 0x10004;
      }
      else {
        iVar5 = FUN_802d01fc(uVar2);
        FUN_802cf9b4(iVar5,uVar2);
        if (iVar5 == 0x26) {
          FUN_805f2918(s_ERROR__Bad_or_unsupported_Gbic_d_8081ae7c,uVar2);
          uVar11 = 0x10005;
        }
        else {
          if (iVar12 == iVar5) goto LAB_802de8f8;
          uVar11 = 0x10000;
          if (1 < _DAT_8091d4c8) {
            FUN_805f2918(s_Transceiver_on_both_ports_need_t_8081aeb4);
          }
        }
      }
    }
    else {
      iVar12 = FUN_802cfce0(param_1);
      if (iVar12 == 0) {
        FUN_805f2918(s_ERROR__No_transceiver_detected_o_8081adec,param_1);
        uVar11 = 0x10004;
      }
      else {
        iVar12 = FUN_802d01fc(param_1);
        FUN_802cf9b4(iVar12,param_1);
        if (iVar12 != 0x26) goto LAB_802de844;
        FUN_805f2918(s_ERROR__Bad_or_unsupported_Gbic_d_8081ae18,param_1);
        uVar11 = 0x10005;
      }
    }
  }
  else {
LAB_802de8f8:
    if (param_5 == 0) {
      if (_DAT_8091d4d8 == 1) {
        iVar12 = FUN_802cee4c(param_1);
        local_34 = 100;
        if ((iVar12 == 0x77) && (local_42 == 0x4140 || local_42 == 0x1000)) {
          local_34 = 1000;
        }
      }
      else {
        local_34 = 10;
      }
    }
    else {
      local_34 = param_5;
    }
    sVar3 = local_42;
    if ((param_5 == 0) && (local_42 == 0x1414)) {
      local_34 = 1000;
    }
    uVar11 = FUN_802de328(param_1,1,local_42);
    if (uVar11 == 0) {
      if ((iVar4 == 0) && (uVar11 = FUN_802de328(local_4a,0,sVar3), uVar11 != 0)) {
        uVar11 = uVar11 | 0x10010;
      }
      else {
        if ((3 < _DAT_8091d4c8) && (iVar12 = FUN_802cee4c(param_1), iVar12 == 0x77)) {
          uVar8 = FUN_802ce764(param_1);
          FUN_805f2918(s_Phy_Registers_after_init_on_Port_8081aeec,uVar8);
          FUN_805f2918(s_Port__d_Phy_Registers__8081af14,param_1);
          uVar11 = 0;
          do {
            iVar12 = FUN_802c571c(param_1,uVar11,&local_58);
            if (iVar12 == 0) {
              pcVar10 = s_Error_reading_phy_reg___i_8081af2c;
              goto LAB_802df3c0;
            }
            FUN_805f2918(s_0x_02x__0x_04x_8081af48,uVar11,local_58);
            uVar6 = uVar11;
            if ((int)uVar11 < 0) {
              uVar6 = uVar11 + 3;
            }
            iVar12 = uVar11 + ((int)uVar6 >> 2) * -4;
            uVar11 = uVar11 + 1;
            if (iVar12 == 3) {
              FUN_805f2918(&DAT_8081af5c);
            }
          } while ((int)uVar11 < 0x20);
          iVar12 = FUN_802dd10c(local_42);
          if (iVar12 == 0) {
            uVar11 = 0;
            FUN_805f2918(s_Port__d_Phy_Registers__8081af60,local_4a);
            do {
              iVar12 = FUN_802c571c(local_4a,uVar11,&local_58);
              if (iVar12 == 0) {
                pcVar10 = s_Error_reading_phy_reg___i_8081af78;
                goto LAB_802df3c0;
              }
              FUN_805f2918(s_0x_02x__0x_04x_8081af94,uVar11,local_58);
              uVar6 = uVar11;
              if ((int)uVar11 < 0) {
                uVar6 = uVar11 + 3;
              }
              iVar12 = uVar11 + ((int)uVar6 >> 2) * -4;
              uVar11 = uVar11 + 1;
              if (iVar12 == 3) {
                FUN_805f2918(&DAT_8081afa8);
              }
            } while ((int)uVar11 < 0x20);
          }
          FUN_805f2918(&DAT_8081afac);
        }
        uVar11 = 0x10020;
        iVar12 = FUN_802cf158(param_1);
        if (iVar12 != 0) {
          if (2 < _DAT_8091d4c8) {
            FUN_805f2918(s_Sleeping_to_wait_for_TBI_to_link_8081afb0);
          }
          FUN_800ee3fc(1000);
        }
        iVar12 = FUN_802de3fc(param_1,local_4a,local_42,1);
        if (iVar12 != -1) {
          uVar11 = 0x10030;
          uVar7 = FUN_800eee08(1);
          do {
            iVar12 = FUN_802c7354(param_1);
            if (iVar12 != 0) {
              if (iVar4 != 0) goto LAB_802dec54;
              uVar7 = FUN_800eee08(1);
              goto LAB_802dec00;
            }
            uVar6 = FUN_800eeed0(uVar7,1);
          } while (uVar6 < 0xfa1);
          if (1 < _DAT_8091d4c8) {
            FUN_805f2918(s_Timedout_waiting_for_TX_port_upd_8081afd8);
          }
        }
      }
    }
    else {
      uVar11 = uVar11 | 0x10010;
    }
  }
LAB_802df3d0:
  iVar4 = FUN_80100f8c();
  if (iVar4 == 5) goto LAB_802df418;
LAB_802df3e4:
  FUN_802de198(param_1);
  sVar3 = local_42;
  iVar4 = FUN_802dd10c(local_42);
  if ((iVar4 == 0) || (sVar3 == 0x4141)) {
    FUN_802de198(local_4a);
  }
LAB_802df418:
  return uVar11;
  while (uVar6 = FUN_800eeed0(uVar7,1), uVar6 < 0xfa1) {
LAB_802dec00:
    iVar12 = FUN_802c7354(local_4a);
    if (iVar12 != 0) goto LAB_802dec54;
  }
  if (1 < _DAT_8091d4c8) {
    FUN_805f2918(s_Timedout_waiting_for_RX_port_upd_8081b000);
  }
  goto LAB_802df3d0;
LAB_802dec54:
  uVar11 = 0x10040;
  if (local_42 == 0x1000 || local_42 == 0x1414) {
    iVar12 = FUN_802c5164(param_1);
    if (iVar12 != 0) {
      iVar12 = FUN_802de2e0(param_1);
      uVar2 = local_4a;
      if (iVar12 != 0) {
        iVar12 = FUN_802c5164(local_4a);
        if ((iVar12 == 0) || (iVar12 = FUN_802de2e0(uVar2), iVar12 == 0)) {
          if (1 < _DAT_8091d4c8) {
            uVar8 = FUN_802ce764(uVar2);
            FUN_805f2918(s_Port__d_failed_to_auto_negotiate_8081b058,uVar8);
          }
          goto LAB_802df3d0;
        }
        goto LAB_802ded28;
      }
    }
    if (1 < _DAT_8091d4c8) {
      uVar8 = FUN_802ce764(param_1);
      FUN_805f2918(s_Port__d_failed_to_auto_negotiate_8081b028,uVar8);
    }
    goto LAB_802df3d0;
  }
LAB_802ded28:
  uVar11 = (uint)param_1;
  FUN_802de2a0(uVar11);
  if (iVar4 == 0) {
    FUN_802de2a0(local_4a);
  }
  iVar4 = FUN_802cee4c(uVar11);
  if (iVar4 == 0x77) {
    if (3 < _DAT_8091d4c8) {
      FUN_805f2918(s_Port__d_Phy_Registers__8081b088,uVar11);
    }
    iVar4 = 0;
    do {
      iVar12 = FUN_802c571c(uVar11,iVar4,local_56);
      if (iVar12 == 0) {
        if (_DAT_8091d4c8 < 4) {
          return 1;
        }
        pcVar10 = s_Error_reading_phy_reg___i_8081b0a0;
        goto LAB_802df3c0;
      }
      if (3 < _DAT_8091d4c8) {
        FUN_805f2918(s_0x_02x__0x_04x_8081b0bc,iVar4,local_56[0]);
      }
      iVar12 = iVar4;
      if (iVar4 < 0) {
        iVar12 = iVar4 + 3;
      }
      iVar5 = iVar4 + -3;
      iVar4 = iVar4 + 1;
      if (((iVar12 >> 2) << 2 == iVar5) && (3 < _DAT_8091d4c8)) {
        FUN_805f2918(&DAT_8081b0d0);
      }
    } while (iVar4 < 0x20);
    iVar4 = FUN_802dd10c(local_42);
    if (iVar4 == 0) {
      iVar4 = 0;
      if (3 < _DAT_8091d4c8) {
        FUN_805f2918(s_Port__d_Phy_Registers__8081b0d4,local_4a);
      }
      uVar11 = (uint)local_4a;
      do {
        iVar12 = FUN_802c571c(uVar11,iVar4,local_56);
        if (iVar12 == 0) {
          if (_DAT_8091d4c8 < 4) {
            return 1;
          }
          pcVar10 = s_Error_reading_phy_reg___i_8081b0ec;
LAB_802df3c0:
          FUN_805f2918(pcVar10,uVar11);
          return 1;
        }
        if (3 < _DAT_8091d4c8) {
          FUN_805f2918(s_0x_02x__0x_04x_8081b108,iVar4,local_56[0]);
        }
        iVar12 = iVar4;
        if (iVar4 < 0) {
          iVar12 = iVar4 + 3;
        }
        iVar5 = iVar4 + -3;
        iVar4 = iVar4 + 1;
        if (((iVar12 >> 2) << 2 == iVar5) && (3 < _DAT_8091d4c8)) {
          FUN_805f2918(&DAT_8081b11c);
        }
      } while (iVar4 < 0x20);
    }
    if (3 < _DAT_8091d4c8) {
      FUN_805f2918(&DAT_8081b120);
    }
  }
  iVar4 = 0x20000;
  uVar6 = 1;
  uVar11 = 0;
  if (local_3c != 0) {
    local_2c = (uint)param_1;
    do {
      uVar13 = 1;
      if (local_34 != 0) {
        do {
          iVar12 = FUN_800e7310();
          FUN_805e4eb0(iVar12,&DAT_8081a6c0,6);
          puVar9 = (undefined1 *)(iVar12 + 6);
          do {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          } while ((int)puVar9 < iVar12 + 0xb);
          *(char *)(iVar12 + 0xb) = (char)param_1;
          *(undefined4 *)(iVar12 + 0xc) = 0x81000001;
          *(uint *)(iVar12 + 0x10) = uVar13;
          iVar5 = FUN_800e3bf0(iVar12,0x5e0,param_1 | 0x80000000);
          if (iVar5 == -1) {
            uVar11 = uVar13 + iVar4;
            if (_DAT_8091d4c8 != 0) {
              FUN_805f2918(s_Failed_to_transmit_a_packet__Pac_8081b124,uVar13);
              uVar11 = uVar13 + iVar4;
            }
            goto LAB_802df3d0;
          }
          bVar1 = false;
          FUN_800eee08(1);
          uVar7 = FUN_800eee08(1);
          do {
            iVar5 = FUN_800e3de0();
            if (iVar5 != 0) goto LAB_802df058;
            FUN_801b9808();
            uVar11 = FUN_800eeed0(uVar7,1);
          } while (uVar11 < 0x7d1);
          bVar1 = true;
LAB_802df058:
          if (bVar1) {
            FUN_800e8ac4(iVar5);
            if (2 < _DAT_8091d4c8) {
              FUN_805f2918(s_Timed_out_waiting_to_receive_pac_8081b150,uVar13);
            }
            iVar4 = 1;
            do {
              if (2 < _DAT_8091d4c8) {
                FUN_805f2918(s_Entering_retries____d_8081b184,iVar4);
              }
              iVar5 = FUN_800e3bf0(iVar12,0x5e0,param_1 | 0x80000000);
              bVar1 = false;
              if (iVar5 == -1) {
                if (1 < _DAT_8091d4c8) {
                  FUN_805f2918(s_Failed_to_re_transmit_a_packet__P_8081b19c,uVar13);
                }
                uVar11 = uVar13 + 0x21000;
                if (2 < _DAT_8091d4c8) {
                  FUN_802c8284();
                }
                goto LAB_802df3d0;
              }
              uVar7 = FUN_800eee08(1);
              do {
                iVar5 = FUN_800e3de0();
                if (iVar5 != 0) goto LAB_802df16c;
                FUN_801b9808();
                uVar11 = FUN_800eeed0(uVar7,1);
              } while (uVar11 < 0x2bd);
              bVar1 = true;
LAB_802df16c:
              if (bVar1) {
                if (_DAT_8091d4c8 != 0) {
                  pcVar10 = s_Timed_out_waiting_to_re_receive_p_8081b1cc;
                  goto LAB_802df1b0;
                }
              }
              else if (2 < _DAT_8091d4c8) {
                pcVar10 = s_Rx_ed_Packet___ld__8081b204;
LAB_802df1b0:
                FUN_805f2918(pcVar10,uVar13);
              }
              iVar4 = iVar4 + 1;
            } while ((bool)(iVar4 < 2 & bVar1));
            if (bVar1) {
              iVar4 = FUN_802c6218(local_2c,7);
              if (iVar4 == 0) {
                if (_DAT_8091d4c8 != 0) {
                  FUN_805f2918(s_Timed_out_transmitting_packet_s__8081b218);
                  FUN_805f2918(s_Packet_s__never_left_the_TX_side_8081b23c);
                }
                uVar11 = 0x20010;
              }
              else {
                iVar4 = FUN_802dd10c(local_42);
                if (iVar4 == 0) {
                  uVar11 = (uint)local_4a;
                }
                else {
                  uVar11 = local_2c;
                }
                iVar4 = FUN_802c6218(uVar11,0);
                if (iVar4 == 0) {
                  if (_DAT_8091d4c8 != 0) {
                    FUN_805f2918(s_Timed_out_waiting_to_receive_pac_8081b268,uVar13);
                  }
                  iVar4 = 0x31000;
                }
                else {
                  if (1 < _DAT_8091d4c8) {
                    FUN_805f2918(s_Packet_was_received_at_the_MAC_i_8081b29c);
                  }
                  iVar4 = 0x32000;
                }
                uVar11 = uVar13 + iVar4;
              }
              goto LAB_802df3d0;
            }
          }
          else if (3 < _DAT_8091d4c8) {
            FUN_805f2918(s_Rx_ed_Packet___ld__8081b2d8,uVar13);
          }
          iVar4 = 0x40000;
          iVar12 = FUN_800e723c(iVar12 + 0x10,iVar5 + *(int *)(iVar5 + 0xbc) + 0x10,0x174);
          if (iVar12 != 0) {
            FUN_800e8ac4(iVar5);
            if (_DAT_8091d4c8 != 0) {
              FUN_805f2918(s_Content_of_TX_and_RX_packet_did_n_8081b2ec);
            }
            FUN_802de198(param_1);
            uVar11 = uVar13 + 0x40000;
            goto LAB_802df3d0;
          }
          FUN_800e8ac4(iVar5);
          uVar13 = uVar13 + 1;
        } while (uVar13 <= local_34);
      }
      uVar11 = 0;
      iVar4 = 0x50000;
      if (2 < _DAT_8091d4c8) {
        FUN_805f2918(s_Loop___ld__Sent__ld_packets__rec_8081b31c,uVar6,local_34,local_34);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= local_3c);
  }
  goto LAB_802df3e4;
}


/* 0x802df44c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802df44c(short param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  uint uVar7;

  uVar7 = 0;
  iVar2 = FUN_802cf228(param_1);
  if (iVar2 != 0) {
    DAT_8081a9cc = 1;
  }
  puVar3 = (uint *)FUN_802dcc88(param_1);
  iVar2 = 1;
  if (puVar3 == (uint *)0x0) {
    iVar2 = FUN_802cb13c();
    if (iVar2 != 0) {
      FUN_805f2918(s_No_transceiver_detected_on_port___8081b354,param_1);
      iVar2 = FUN_802ce4bc();
      uVar7 = iVar2 << 0x1c | 0x10000;
    }
  }
  else {
    bVar1 = false;
    do {
      uVar7 = *puVar3;
      _DAT_8091d9cc = (undefined2)uVar7;
      if (_DAT_8091d4d8 == 1) {
        if ((uVar7 & 0xffff) == 2) {
          bVar1 = true;
        }
      }
      else if (_DAT_8091d4d8 < 2) {
        if ((_DAT_8091d4d8 == 0) && ((uVar7 & 0xffff) == 1)) {
          bVar1 = true;
        }
      }
      else if ((_DAT_8091d4d8 == 2) && ((uVar7 & 0xffff) == 3)) {
        bVar1 = true;
      }
      if (((!bVar1) && (uVar7 = uVar7 & 0xffff, uVar7 != 1 && uVar7 != 3)) && (uVar7 != 2)) {
        if (uVar7 != 0x140) {
          iVar4 = FUN_802ce4bc();
          iVar5 = FUN_802dd10c(_DAT_8091d9cc);
          sVar6 = param_1;
          if (iVar5 == 0) {
            sVar6 = (param_1 - 1U ^ 1) + 1;
          }
          iVar5 = FUN_802cf228(param_1);
          if (iVar5 != 0) {
            DAT_8081a9d0 = 1;
            DAT_8081a9c0 = 0;
            DAT_8081a9c8 = 0;
          }
          iVar5 = FUN_802de750(param_1,sVar6,_DAT_8091d9cc,1,0);
          if (iVar5 != 0) {
            uVar7 = iVar4 * 0x10000000 + iVar2 * 0x100000 + iVar5;
            break;
          }
        }
        iVar2 = iVar2 + 1;
      }
      uVar7 = 0;
      puVar3 = puVar3 + 1;
    } while (!bVar1);
  }
  DAT_8081a9d0 = 0;
  DAT_8081a9c0 = 0;
  DAT_8081a9c8 = 1;
  iVar2 = FUN_802cf228(param_1);
  if (iVar2 != 0) {
    DAT_8081a9cc = 0;
  }
  return uVar7;
}


/* 0x802df6cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802df6cc(undefined2 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;

  uVar1 = FUN_800eee08(1);
  do {
    iVar2 = FUN_802df7c0(param_1);
    if (iVar2 != 0) {
      if (_DAT_8091d4c8 < 3) {
        return 0;
      }
      uVar4 = FUN_802ce764(param_1);
      FUN_805f2918(s_Link_Detected_on_port__d_8081b398,uVar4);
      return 0;
    }
    iVar2 = FUN_802cf158(param_1);
    if (iVar2 != 0) {
      FUN_800ee3fc(100);
    }
    uVar3 = FUN_800eeed0(uVar1,1);
  } while (uVar3 <= param_2);
  if (1 < _DAT_8091d4c8) {
    uVar4 = FUN_802ce764(param_1);
    FUN_805f2918(s_No_valid_Link_on_Port__d_8081b37c,uVar4);
  }
  return 0xffffffff;
}


/* 0x802df7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802df7c0(undefined2 param_1)

{
  bool bVar1;
  int iVar2;
  ushort local_18 [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 0;
  local_10 = 0;
  local_18[0] = 0;
  iVar2 = FUN_802cf228(param_1);
  if (iVar2 == 0) {
LAB_802df87c:
    FUN_802bd924(param_1,&local_14,&local_10);
    FUN_802bc278(local_14,local_10,&local_c);
  }
  else {
    iVar2 = FUN_802dd10c(_DAT_8091d9cc);
    if (iVar2 == 0) {
      if (DAT_8081a9c0 != 0) {
        if (DAT_8081a9c0 != 1) {
          return 0;
        }
        goto LAB_802df87c;
      }
      bVar1 = _DAT_8091d9cc == 0x1000;
      FUN_802c571c(param_1,1,local_18);
      local_18[0] = local_18[0] & (-(ushort)bVar1 & 0x24 | 4);
    }
    else {
      FUN_802c571c(param_1,1,local_18);
      local_18[0] = local_18[0] & 4;
    }
    local_c = 1;
    if (local_18[0] == 0) {
      local_c = 0;
    }
  }
  return local_c;
}


/* 0x802df8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802df8c4(ushort param_1,uint param_2)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined2 local_3a;
  uint local_34;
  int local_2c;

  uVar10 = (uint)param_1;
  local_44[0] = 0;
  local_48 = 0;
  local_3a = param_1;
  local_34 = param_2;
  FUN_802bd924(uVar10,&local_48,local_44);
  FUN_804046bc(uVar10 - 1,auStack_50);
  local_2c = 0;
  FUN_802bc3c8(local_48,local_44[0],auStack_50);
  iVar3 = FUN_802bbfa4(local_48,local_44[0],1);
  if (iVar3 == 0) {
    if (2 < _DAT_8091d4c8) {
      FUN_805f2918(s_Looping_packets_at_MAC_chip_port_8081b3b4,local_44[0]);
    }
    FUN_802c530c(uVar10,0);
    FUN_802c6bac(uVar10);
    FUN_802c550c(uVar10);
    iVar3 = FUN_802bbe94(local_48,local_44[0],1);
    if (iVar3 < 0) {
      iVar9 = 0x10020;
      FUN_805f2918(s_Failed_setting_MAC_chip_port__ld_8081b3dc,local_44[0]);
    }
    else {
      iVar3 = 0x20000;
      FUN_805939b4(local_48,local_44[0],1);
      FUN_802c530c(uVar10,4);
      FUN_802c73e4(uVar10);
      uVar4 = FUN_802dcc44(uVar10);
      uVar11 = 1;
      if (local_34 != 0) {
        do {
          iVar9 = FUN_800e7310();
          FUN_805e4eb0(iVar9,&DAT_8081a6c0,6);
          puVar8 = (undefined1 *)(iVar9 + 6);
          do {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          } while ((int)puVar8 < iVar9 + 0xb);
          *(undefined1 *)(iVar9 + 0xb) = (undefined1)local_3a;
          *(undefined4 *)(iVar9 + 0xc) = 0x81000001;
          *(uint *)(iVar9 + 0x10) = uVar11;
          iVar5 = FUN_800e3bf0(iVar9,0x5e0,uVar4);
          bVar1 = false;
          if (iVar5 == -1) {
            iVar9 = uVar11 + iVar3;
            if (_DAT_8091d4c8 != 0) {
              FUN_805f2918(s_Failed_to_transmit_a_packet__Pac_8081b414,uVar11);
              iVar9 = uVar11 + iVar3;
            }
            goto LAB_802dfec8;
          }
          uVar6 = FUN_800eee08(1);
          do {
            iVar5 = FUN_800e3de0();
            if (iVar5 != 0) goto LAB_802dfaf8;
            FUN_801b9808();
            uVar7 = FUN_800eeed0(uVar6,1);
          } while (uVar7 < 0x2bd);
          bVar1 = true;
LAB_802dfaf8:
          if (bVar1) {
            FUN_800e8ac4(iVar5);
            if (2 < _DAT_8091d4c8) {
              FUN_805f2918(s_Timed_out_waiting_to_receive_pac_8081b440,uVar11);
            }
            local_2c = 1;
            if (bVar1) {
              iVar3 = FUN_802c6218(uVar10,7);
              if (iVar3 == 0) {
                if (_DAT_8091d4c8 != 0) {
                  FUN_805f2918(s_Timed_out_transmitting_packet_s__8081b504);
                  FUN_805f2918(s_Packet_s__never_left_the_TX_side_8081b528);
                }
                iVar9 = 0x20010;
              }
              else {
                iVar3 = FUN_802c6218(uVar10,0);
                if (iVar3 == 0) {
                  if (_DAT_8091d4c8 != 0) {
                    FUN_805f2918(s_Timed_out_waiting_to_receive_pac_8081b554,uVar11);
                  }
                  iVar9 = 0x31000;
                }
                else {
                  if (1 < _DAT_8091d4c8) {
                    FUN_805f2918(s_Packet_was_received_at_the_MAC_i_8081b588);
                  }
                  iVar9 = 0x32000;
                }
                iVar9 = uVar11 + iVar9;
              }
              goto LAB_802dfec8;
            }
          }
          else if (3 < _DAT_8091d4c8) {
            FUN_805f2918(s_Rx_ed_Packet___ld__8081b5c4,uVar11);
          }
          iVar3 = 0x40000;
          iVar9 = FUN_800e723c(iVar9 + 0x10,iVar5 + *(int *)(iVar5 + 0xbc) + 0x10,0x174);
          if (iVar9 != 0) {
            FUN_800e8ac4(iVar5);
            iVar9 = uVar11 + 0x40000;
            if (_DAT_8091d4c8 != 0) {
              FUN_805f2918(s_Content_of_TX_and_RX_packet_did_n_8081b5d8);
            }
            goto LAB_802dfec8;
          }
          FUN_800e8ac4(iVar5);
          uVar11 = uVar11 + 1;
        } while (uVar11 <= local_34);
      }
      iVar9 = 0;
      FUN_800ee3fc(500);
      uVar2 = local_3a;
      if (local_2c == 1) {
        FUN_802c73e4(local_3a);
        if (2 < _DAT_8091d4c8) {
          FUN_805f2918(s_Retry_occurred__Resetting_counte_8081b608);
        }
      }
      else {
        iVar3 = FUN_802c6218(local_3a,7);
        iVar5 = FUN_802c6218(uVar2,0);
        if (iVar3 == 0 || iVar5 == 0) {
          FUN_800ee3fc(500);
          iVar3 = FUN_802c6218(uVar2,7);
          iVar5 = FUN_802c6218(uVar2,0);
        }
        if (iVar3 == iVar5) {
          if (2 < _DAT_8091d4c8) {
            FUN_805f2918(s_Sent__ld_bytes__received__ld_byt_8081b658,iVar5);
          }
        }
        else {
          iVar9 = 0x50000;
          if (_DAT_8091d4c8 != 0) {
            FUN_805f2918(s_Sent__ld_bytes__received__ld_byt_8081b630,iVar3);
            iVar9 = 0x50000;
          }
        }
      }
    }
  }
  else {
    iVar9 = 0x10010;
  }
LAB_802dfec8:
  FUN_802c530c(local_3a,0);
  FUN_805939b4(local_48,local_44[0],0);
  iVar3 = FUN_802bbe94(local_48,local_44[0],0);
  if (iVar3 < 0) {
    FUN_805f2918(s_Failed_setting_MAC_chip_port__ld_8081b680,local_44[0]);
    iVar9 = 0x60010;
  }
  return iVar9;
}

