/* Ghidra pseudocode, grouped by entry address. */

/* 0x801a00dc */

undefined4 FUN_801a00dc(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [16];

  iVar1 = FUN_801d9670();
  iVar5 = 0;
  if (iVar1 != 0) {
    uVar4 = 0xff;
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (iVar1 == 0x92) {
        param_2 = *(int *)(param_2 + 0x1c);
        iVar5 = param_2 + 8;
      }
      else if (iVar1 == 0xbe) {
        param_2 = *(int *)(param_2 + 0x1c);
        uVar4 = *(uint *)(param_2 + 8);
      }
    }
    if (uVar4 != 0xff) {
      FUN_805f2cf0(auStack_28,&DAT_807747d4,uVar4);
      iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_28);
      if (iVar1 == 0) {
        FUN_80174434(param_1,0x68c,uVar4);
        return 2;
      }
    }
    uVar3 = 1;
    if (uVar4 != 0xff && iVar5 != 0) {
      do {
        uVar2 = (uint)uVar3;
        if ((iVar5 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + iVar5) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          FUN_80206ed4(uVar4 & 0xffff,uVar3);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x61);
      return 0;
    }
    if (uVar4 != 0xff) {
      FUN_80207000(uVar4 & 0xffff);
      return 0;
    }
    FUN_80207100();
  }
  return 0;
}


/* 0x801a0290 */

undefined4 FUN_801a0290(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint auStack_28 [4];

  bVar1 = false;
  uVar3 = param_1 & 0xffff;
  if (uVar3 == 0 || 0x60 < uVar3) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = FUN_80135cfc(&DAT_807468ac,param_2,&DAT_807747d8,auStack_28);
  if (iVar2 == 0) {
    return 0;
  }
  if (uVar3 == 0 || 0x60 < uVar3) {
    uVar3 = 0;
  }
  else {
    uVar3 = auStack_28[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
  }
  if (uVar3 == 0) {
    param_1 = param_1 & 0xffff;
    if (param_3 != 1) goto LAB_801a03ec;
    if (param_1 != 0 && param_1 < 0x61) {
      auStack_28[param_1 - 1 >> 5] = auStack_28[param_1 - 1 >> 5] | 1 << (param_1 - 1 & 0x1f);
    }
  }
  else {
    param_1 = param_1 & 0xffff;
    if (param_3 != 2) goto LAB_801a03ec;
    if (param_1 != 0 && param_1 < 0x61) {
      auStack_28[param_1 - 1 >> 5] = auStack_28[param_1 - 1 >> 5] & ~(1 << (param_1 - 1 & 0x1f));
      bVar1 = true;
      goto LAB_801a03ec;
    }
  }
  bVar1 = true;
LAB_801a03ec:
  if (!bVar1) {
    return 1;
  }
  iVar2 = FUN_80136658(&DAT_807468ac,param_2,&DAT_807747dc,auStack_28);
  if (iVar2 == 0) {
    return 0;
  }
  return 1;
}


/* 0x801a0444 */

uint FUN_801a0444(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint local_18;
  int local_14;

  iVar1 = FUN_80179058(param_1,&local_18,4);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_80135840(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,&DAT_807747e0,&local_18),
     iVar1 == 0)) {
    local_18 = 0;
  }
  iVar1 = FUN_80179058(param_1,&local_14,4);
  if (iVar1 == 0) {
    FUN_8017900c(param_1,&local_18,4);
    local_14 = 1;
    FUN_8017900c(param_1,&local_14,4);
    if (local_18 < 2) {
      puVar4 = &DAT_807747e8;
    }
    else {
      puVar4 = &DAT_807747e4;
    }
    uVar2 = FUN_80179450(&DAT_807468ac,s_INIT__s_8074764c,puVar4,2,param_2);
    uVar2 = uVar2 | 0xc;
  }
  else {
    uVar2 = 0;
    if (local_14 == 1) {
      if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
        FUN_8017900c(param_1,&local_18,4);
        local_14 = 2;
        FUN_8017900c(param_1,&local_14,4);
        uVar3 = FUN_80178e9c(param_1,0x20);
        *(undefined4 *)(param_1 + 0x48c) = uVar3;
        FUN_805e52d0(*(undefined4 *)(param_1 + 0x48c),&DAT_807747ec);
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x801a05c0 */

undefined4 FUN_801a05c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint local_20 [4];
  uint local_10 [2];

  uVar4 = 0;
  puVar3 = local_20;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar1 = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    local_10[0] = 0;
    iVar2 = FUN_80135cfc(&DAT_807468ac,s_STP_BPDU_PROTECTMAP__s_8074788c,&DAT_807747f0,local_20);
    uVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_80135840(&DAT_80746778,s_PORT_ID__s_80747614,*(undefined4 *)(param_1 + 0x48c),
                           local_10);
      uVar1 = 0;
      if (iVar2 != 0) {
        if (local_10[0] == 0 || 0x60 < local_10[0]) {
          uVar4 = 0;
        }
        else {
          uVar4 = local_20[local_10[0] - 1 >> 5] & 1 << (local_10[0] - 1 & 0x1f);
        }
        uVar1 = 3;
        if (uVar4 == 0) {
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x801a06c4 */

bool FUN_801a06c4(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint local_10 [2];

  iVar1 = FUN_801790b0(FUN_801a0444,param_1,local_10,4);
  if (iVar1 == 0) {
    local_10[0] = 0;
  }
  switch(*(int *)(*(int *)(param_2 + 4) + 0xc) >> 0x18) {
  case 0x10:
    bVar2 = local_10[0] == 2;
    break;
  case 0x13:
    bVar2 = local_10[0] == 3;
    break;
  case 0x14:
    bVar2 = 1 < local_10[0];
    break;
  case -0x14:
    bVar2 = local_10[0] < 2;
    break;
  case -0x13:
    bVar2 = local_10[0] != 3;
    break;
  default:
    bVar2 = true;
    break;
  case -0x10:
    bVar2 = local_10[0] != 2;
  }
  return bVar2;
}


/* 0x801a079c */

uint FUN_801a079c(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = FUN_80179258(&DAT_807468ac,s_PROTOCOL_VER__s_807478d4,*(undefined4 *)(param_1 + 0x48c),
                       param_2 + 8);
  return uVar1 | 8;
}


/* 0x801a07d8 */

undefined4 FUN_801a07d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80179258(&DAT_807468ac,s_FORCE_VER__s_807478c4,&DAT_807747f4,param_2 + 8);
  }
  return uVar2;
}


/* 0x801a0828 */

undefined4 FUN_801a0828(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80179acc(param_1,param_2);
  }
  return uVar2;
}


/* 0x801a0878 */

undefined4 FUN_801a0878(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint local_28;
  int local_24;

  iVar2 = FUN_801a06c4();
  uVar3 = 0;
  if (iVar2 != 0) {
    FUN_80179108(param_1);
    do {
      do {
        iVar2 = FUN_801370e8(&DAT_80746778,*(undefined4 *)(param_1 + 0x48c));
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = FUN_80135840(&DAT_80746778,s_PORT_ID__s_80747614,*(undefined4 *)(param_1 + 0x48c),
                             &local_28);
        if (iVar2 == 0) {
          return 0;
        }
        if (local_28 - 0x31 < 0x18) {
          uVar4 = 2;
        }
        else {
          uVar4 = -(uint)(local_28 - 0x49 < 0x18) & 3;
        }
      } while (uVar4 == 3);
      local_24 = 5;
      bVar1 = false;
      if (uVar4 - 1 < 2) {
LAB_801a0964:
        bVar1 = true;
      }
      else {
        iVar2 = FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,*(undefined4 *)(param_1 + 0x48c),
                             &local_24);
        if (iVar2 == 0) {
          return 0;
        }
        if (local_24 == 5) goto LAB_801a0964;
      }
      uVar4 = 0;
    } while (!bVar1);
    puVar5 = (undefined4 *)(param_2 + 8);
    do {
      *puVar5 = 0;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < 3);
    if (local_28 != 0 && local_28 < 0x61) {
      puVar6 = (uint *)((local_28 - 1 >> 5) * 4 + param_2 + 8);
      *puVar6 = *puVar6 | 1 << (local_28 - 1 & 0x1f);
    }
    uVar3 = 5;
  }
  return uVar3;
}


/* 0x801a09f8 */

uint FUN_801a09f8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = FUN_80179364(&DAT_80746778,s_STP_PATH_COST_USER_CONF__s_80747be8,
                         *(undefined4 *)(param_1 + 0x48c),1);
    uVar2 = 0;
    if (uVar3 != 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 4) + 0xc) >> 0x18;
      if (iVar1 == -0x14) {
        uVar5 = *(undefined4 *)(param_1 + 0x48c);
        pcVar4 = s_COST__s_80747874;
      }
      else {
        if (iVar1 != 0x14) {
          return 0;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x48c);
        pcVar4 = s_RSTP_COST_PATH__s_80747938;
      }
      uVar2 = FUN_80179258(&DAT_80746778,pcVar4,uVar5,param_2 + 8);
      uVar2 = uVar2 | uVar3;
    }
  }
  return uVar2;
}


/* 0x801a0ac4 */

undefined4 FUN_801a0ac4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (uVar2 = FUN_80179258(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,*(undefined4 *)(param_1 + 0x48c)
                           ,param_2 + 8), *(int *)(*(int *)(param_2 + 4) + 4) == 0xa6)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) >> 0xc;
  }
  return uVar2;
}


/* 0x801a0b44 */

undefined4 FUN_801a0b44(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_10 [2];

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    local_10[0] = 0;
    uVar1 = FUN_80179258(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                         *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),
                         *(undefined4 *)(param_1 + 0x48c),local_10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801a0b90 */

undefined4 FUN_801a0b90(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80179258(&DAT_807468ac,s_MSTP_FORCE_VER__s_807479a8,&DAT_807747f8,param_2 + 8);
  }
  return uVar2;
}


/* 0x801a0be0 */

undefined4 FUN_801a0be0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, (*(uint *)(param_2 + 0x18) & 2) == 0)) {
    if (*(int *)(*(int *)(param_2 + 4) + 4) == 0xad) {
      uVar2 = 1;
    }
    else {
      if (*(int *)(*(int *)(param_2 + 4) + 4) != 0xae) {
        return 0;
      }
      uVar2 = FUN_801792c4(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_807747fc,param_2 + 0x14)
      ;
    }
  }
  return uVar2;
}


/* 0x801a0c80 */

undefined4 FUN_801a0c80(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80179258(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_80774800,param_2 + 8);
  }
  return uVar2;
}


/* 0x801a0cd0 */

undefined4 FUN_801a0cd0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801a06c4();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80179258(&DAT_807468ac,s_MSTP_MAX_HOPS__s_80747994,&DAT_80774804,param_2 + 8);
  }
  return uVar2;
}


/* 0x801a0d20 */

bool FUN_801a0d20(void)

{
  int iVar1;

  iVar1 = FUN_801a06c4();
  return iVar1 != 0;
}


/* 0x801a0d40 */

uint FUN_801a0d40(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (DAT_8079789b == '\x03') {
    if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
      uVar1 = FUN_80179364(&DAT_80746778,s_MSTP_EDGE_PORT__s_80747a18,
                           *(undefined4 *)(param_1 + 0x48c),1);
      uVar1 = uVar1 | 8;
    }
  }
  else if ((DAT_8079789b == '\x02') && ((*(uint *)(param_2 + 0x18) & 2) != 0)) {
    uVar1 = FUN_80179364(&DAT_80746778,s_RSTP_EDGE_PORT__s_807478e4,*(undefined4 *)(param_1 + 0x48c)
                         ,2);
  }
  return uVar1;
}


/* 0x801a0de0 */

bool FUN_801a0de0(void)

{
  int iVar1;

  iVar1 = FUN_801a06c4();
  return iVar1 != 0;
}


/* 0x801a0e00 */

undefined4 FUN_801a0e00(int param_1)

{
  FUN_80179108();
  FUN_805e52d0(*(undefined4 *)(param_1 + 0x48c),&DAT_80774808);
  return 1;
}


/* 0x801a0e40 */

undefined4 FUN_801a0e40(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    iVar1 = FUN_80178f94(param_1,0x20);
    if (iVar1 == 0) {
      uVar2 = FUN_80178e9c(param_1,0x20);
      *(undefined4 *)(param_1 + 0x48c) = uVar2;
      FUN_805e52d0(*(undefined4 *)(param_1 + 0x48c),&DAT_8077480c);
    }
    iVar1 = FUN_801370e8(s_MSTP_INSTANCE_80747a2c,*(undefined4 *)(param_1 + 0x48c));
    if (iVar1 != 0) {
      FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_80774810,param_2 + 8);
      return 5;
    }
  }
  return 0;
}


/* 0x801a0eec */

undefined4 FUN_801a0eec(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int local_20;
  int local_1c;
  uint local_18 [2];

  iVar1 = FUN_80178f94(param_1,0x20);
  if (iVar1 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x48c);
    uVar2 = FUN_80178e9c(param_1,0x20);
    *(undefined4 *)(param_1 + 0x48c) = uVar2;
    FUN_805e52d0(*(undefined4 *)(param_1 + 0x48c),uVar6);
  }
  FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_80774814,&local_20);
  iVar1 = FUN_801370e8(s_MSTI_PORT_80747b64,*(undefined4 *)(param_1 + 0x48c));
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),s__ld__ld_80774818,&local_1c,local_18);
    uVar4 = 0;
    if (local_1c == local_20) {
      puVar3 = (undefined4 *)(param_2 + 8);
      do {
        *puVar3 = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      if (local_18[0] != 0 && local_18[0] < 0x61) {
        puVar5 = (uint *)((local_18[0] - 1 >> 5) * 4 + param_2 + 8);
        *puVar5 = *puVar5 | 1 << (local_18[0] - 1 & 0x1f);
      }
      uVar2 = 5;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x801a100c */

undefined4 FUN_801a100c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint local_220 [128];
  uint local_20;
  ushort local_1c [2];

  uVar6 = 8;
  local_20 = 0;
  local_1c[0] = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_80774820,&local_20);
    FUN_80204410(local_20 & 0xffff,local_220,0);
    iVar2 = FUN_80179058(param_1,local_1c,2);
    uVar5 = 1;
    if (iVar2 == 0) {
      uVar5 = 0;
      puVar4 = local_220;
      do {
        if (*puVar4 != 0) {
          iVar2 = FUN_800eed0c(*puVar4);
          uVar5 = uVar5 * 0x20 + iVar2 + 1;
          if (uVar5 < 0x1001) {
            local_1c[0] = (ushort)uVar5;
            goto LAB_801a1160;
          }
          break;
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar5 < 0x80);
      local_1c[0] = 0xffff;
    }
    else {
      uVar3 = (uint)local_1c[0];
      if (1 < uVar3) {
        bVar1 = true;
        do {
          if ((bool)(bVar1 & uVar5 < 0x1001)) {
            local_220[uVar5 - 1 >> 5] = local_220[uVar5 - 1 >> 5] & ~(1 << (uVar5 - 1 & 0x1f));
          }
          uVar5 = uVar5 + 1;
          bVar1 = uVar5 != 0;
        } while (uVar5 < uVar3);
      }
    }
LAB_801a1160:
    uVar5 = 0;
    if (local_1c[0] != 0 && local_1c[0] < 0xfff) {
      puVar4 = local_220;
      do {
        uVar5 = uVar5 + 1;
        if (*puVar4 != 0) {
          bVar1 = true;
          goto LAB_801a1198;
        }
        puVar4 = puVar4 + 1;
      } while (uVar5 < 0x80);
      bVar1 = false;
LAB_801a1198:
      if (!bVar1) {
        return 8;
      }
      uVar6 = FUN_800ee6b8(0x30);
      *(undefined4 *)(param_2 + 0x14) = uVar6;
      local_1c[0] = FUN_80205084(local_220,*(undefined4 *)(param_2 + 0x14),0x2f);
      if (local_1c[0] == 0 || 0xffe < local_1c[0]) {
        uVar6 = 10;
      }
      else {
        FUN_8017900c(param_1,local_1c,2);
        uVar6 = 6;
      }
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


/* 0x801a1218 */

undefined4 FUN_801a1218(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  uVar2 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    uVar2 = 2;
  }
  local_20[0] = FUN_80172fdc(param_3);
  iVar1 = FUN_80173248(param_3,local_20,&DAT_806814e4,s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,0
                       ,0,uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_80173f48(param_1,param_3,local_20);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    param_2 = 0;
  }
  FUN_8016ebf0(param_1,iVar1,param_2);
  return 2;
}


/* 0x801a12f4 */

undefined4 FUN_801a12f4(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_68 [4];
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined *local_4c;
  int local_44;
  int local_3c;
  int *local_34;
  int *local_2c;

  iVar5 = -1;
  local_44 = -1;
  local_3c = 0;
  local_34 = (int *)0x0;
  local_2c = (int *)0x0;
  piVar3 = (int *)0x0;
  if (((param_2[6] & 2U) != 0) && (iVar5 = 2, piVar3 = param_2, param_2[7] != 0)) {
LAB_801a1664:
    return 3;
  }
  for (; param_2 != (int *)0x0; param_2 = (int *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0xd8:
      break;
    case 0xd9:
      iVar5 = 3;
      piVar3 = param_2;
      break;
    case 0xda:
      iVar5 = 1;
      piVar3 = param_2;
      break;
    case 0xdb:
      if (*param_2 == 0x1c) {
        local_44 = param_2[2];
        local_34 = param_2;
      }
      break;
    case 0xdc:
      if (*param_2 == 6) {
        local_3c = param_2[2];
        local_2c = param_2;
      }
      break;
    default:
      goto LAB_801a1664;
    }
  }
  local_58[0] = FUN_80172fdc(param_3);
  if (iVar5 == -1) {
LAB_801a15e8:
    FUN_801740c8(param_3,local_58);
    return 3;
  }
  iVar1 = FUN_80173248(param_3,local_58,&DAT_8069058c,&DAT_807467ac,s_TIMEP__s_80747cc0,0,0);
  if (iVar1 == 0) {
    iVar4 = 1;
    local_68[0] = piVar3;
    if (iVar5 != 2) {
      local_50 = 0xe;
      local_4c = &DAT_8066cbf8;
      FUN_801362e8(&DAT_807467ac,s_TIME_SYNC__s_80747d84,0,3);
      iVar1 = FUN_8017301c(param_3,local_58,&local_50,&DAT_807467ac,s_TIME_SYNC__s_80747d84,0,0);
      if (iVar1 != 0) {
        goto LAB_801a1644;
      }
      iVar4 = 2;
      local_68[1] = piVar3;
    }
    if (local_44 != -1) {
      iVar1 = FUN_80173248(param_3,local_58,&DAT_8069058c,&DAT_807467ac,s_POLL_INTERVAL__s_80747d44,
                           0,0);
      if (iVar1 != 0) {
        piVar3 = local_34;
        goto LAB_801a1644;
      }
      ppiVar2 = local_68 + iVar4;
      iVar4 = iVar4 + 1;
      *ppiVar2 = local_34;
    }
    if (local_3c != 0) {
      if (iVar5 != 1) goto LAB_801a15e8;
      iVar1 = FUN_80173750(param_3,local_58,&DAT_8069058c,&DAT_807467ac,s_IP_ADDR__s_80747c90,0,0);
      if (iVar1 != 0) {
        piVar3 = local_2c;
        goto LAB_801a1644;
      }
      ppiVar2 = local_68 + iVar4;
      iVar4 = iVar4 + 1;
      *ppiVar2 = local_2c;
    }
    if (iVar4 == 0) {
      FUN_801740c8(param_3,local_58);
      return 2;
    }
    iVar1 = FUN_80173f48(param_1,param_3,local_58);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1878) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = local_68[*(int *)(param_1 + 0x1878) + -1];
    }
  }
  else {
  }
LAB_801a1644:
  FUN_8016ebf0(param_1,iVar1,piVar3);
  return 2;
}


/* 0x801a1698 */

undefined4 FUN_801a1698(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar3 = 0;
  iVar4 = 0;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar2 != 0x8e) {
      if (iVar2 < 0x8f) {
        if (iVar2 != 0x8d) {
          return 2;
        }
        iVar5 = param_2;
      }
      else if (iVar2 == 0x8f) {
        iVar4 = param_2;
      }
      else {
        if (iVar2 != 0x90) {
          return 2;
        }
        iVar3 = param_2;
      }
    }
  }
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      uVar1 = 0;
      if (iVar5 != 0) {
        if ((*(uint *)(iVar5 + 0x18) & 2) == 0) {
          iVar5 = FUN_801362e8(s_SYSTEM_80746760,s_SNMP_ENABLE__s_80748904,0,1);
          if (iVar5 == 0) {
            return 2;
          }
          if (param_3 != 0) {
            return 0;
          }
          iVar5 = FUN_800beebc();
        }
        else {
          iVar5 = FUN_801362e8(s_SYSTEM_80746760,s_SNMP_ENABLE__s_80748904,0,2);
          if (iVar5 == 0) {
            return 2;
          }
          if (param_3 != 0) {
            return 0;
          }
          iVar5 = FUN_800beef4();
        }
        uVar1 = 2;
        if (iVar5 == 0) {
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = FUN_801a1c8c(param_1,iVar4,param_3);
    }
  }
  else {
    uVar1 = FUN_801b2568(param_1,iVar3,param_3);
  }
  return uVar1;
}


/* 0x801a17f0 */

int FUN_801a17f0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_50 = 0x13;
  local_4c = &DAT_806737cc;
  local_48 = local_40;
  local_34 = 4;
  local_44 = 4;
  iVar3 = 1;
  iVar4 = 0;
  local_30 = 0;
  local_2c = 1;
  local_40[0] = 0;
  iVar2 = 0;
  local_38 = local_48;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
      if ((iVar2 != 0x210) && (0x210 < iVar2)) {
        if (iVar2 == 0x212) {
          iVar3 = 2;
          local_40[0] = FUN_800b63c4(*(undefined4 *)(param_2 + 8));
          iVar4 = param_2;
        }
        else if (iVar2 == 0x213) {
          iVar3 = 4;
        }
      }
    }
    iVar2 = param_2;
    if (iVar3 == 2) {
      iVar1 = FUN_8021f684(local_40[0]);
      if (iVar1 == 0) {
        iVar3 = 0x655;
        goto LAB_801a1a08;
      }
      iVar1 = FUN_802200e8(local_40[0],param_3 == 1);
      if (iVar1 == 0) {
        iVar3 = 0x682;
        goto LAB_801a1a08;
      }
    }
  }
  iVar4 = iVar2;
  local_30 = FUN_80172fdc(param_3);
  iVar3 = FUN_80173248(param_3,&local_30,&DAT_8069bd30,s_SNMP_RES_SRCIP_80746bc4,
                       s_RES_SRCIP_ADDR_POLICY__s_80746bfc,&local_2c,1,iVar3);
  if ((iVar3 != 0) ||
     (iVar3 = FUN_80173830(param_3,&local_30,&local_50,s_SNMP_RES_SRCIP_80746bc4,
                           s_RES_SRCIP_IP_ADDR__s_80746c18,&local_2c,1,&local_48), iVar3 != 0)) {
    FUN_801740c8(param_3,&local_30);
    return iVar3;
  }
  iVar3 = FUN_80173f48(param_1,param_3,&local_30);
  if (iVar3 == 0) {
    return 0;
  }
LAB_801a1a08:
  FUN_8016ebf0(param_1,iVar3,iVar4);
  return 2;
}


/* 0x801a1a48 */

int FUN_801a1a48(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40 [2];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_50 = 0x13;
  local_4c = &DAT_80673864;
  local_48 = local_40;
  local_34 = 4;
  local_44 = 4;
  iVar4 = 1;
  iVar3 = 0;
  local_30 = 0;
  local_2c = 1;
  local_40[0] = 0;
  iVar2 = 0;
  local_38 = local_48;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
      iVar2 = *(int *)(*(int *)(param_2 + 4) + 4);
      if (((iVar2 != 0x211) && (0x211 < iVar2)) && (iVar2 == 0x214)) {
        iVar4 = 2;
        local_40[0] = FUN_800b63c4(*(undefined4 *)(param_2 + 8));
        iVar3 = param_2;
      }
    }
    iVar2 = param_2;
    if (iVar4 == 2) {
      iVar1 = FUN_8021f684(local_40[0]);
      if (iVar1 == 0) {
        iVar4 = 0x655;
        goto LAB_801a1c4c;
      }
      iVar1 = FUN_802200e8(local_40[0],param_3 == 1);
      if (iVar1 == 0) {
        iVar4 = 0x682;
        goto LAB_801a1c4c;
      }
    }
  }
  iVar3 = iVar2;
  local_30 = FUN_80172fdc(param_3);
  iVar4 = FUN_80173248(param_3,&local_30,&DAT_8069bc60,s_SNMP_TRAP_SRCIP_80746bd4,
                       s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,&local_2c,1,iVar4);
  if ((iVar4 != 0) ||
     (iVar4 = FUN_80173830(param_3,&local_30,&local_50,s_SNMP_TRAP_SRCIP_80746bd4,
                           s_TRAP_SRCIP_IP_ADDR__s_80746c64,&local_2c,1,&local_48), iVar4 != 0)) {
    FUN_801740c8(param_3,&local_30);
    return iVar4;
  }
  iVar4 = FUN_80173f48(param_1,param_3,&local_30);
  if (iVar4 == 0) {
    return 0;
  }
LAB_801a1c4c:
  FUN_8016ebf0(param_1,iVar4,iVar3);
  return 2;
}


/* 0x801a1c8c */

undefined4 FUN_801a1c8c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  uVar2 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    uVar2 = 2;
  }
  local_20[0] = FUN_80172fdc(param_3);
  iVar1 = FUN_80173248(param_3,local_20,&DAT_8069c37c,s_TRAPS_807467c0,
                       s_SUPPRESS_AUTH_TRAPS__s_80747c30,0,0,uVar2);
  if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,param_3,local_20), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8016ebf0(param_1,iVar1,param_2);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801a1d58 */

uint FUN_801a1d58(uint param_1)

{
  return -(param_1 < 0x19 ^ 1) & 0x60c;
}


/* 0x801a1d6c */

uint FUN_801a1d6c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_1c = -1;
  if (param_1 != 0) {
    for (puVar1 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,0,0); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,*puVar1,puVar1[1] + 1)) {
      if ((puVar1[4] == 1) && (puVar1[1] == param_3)) {
        return 0x60a;
      }
    }
  }
  if (param_2 == 4) {
    local_24 = 0;
    FUN_805f2cf0(auStack_38,&DAT_80774824,param_3);
    FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_38,&local_28);
    if (1 < local_28 - 0x3e6U) {
      uVar2 = FUN_801ac09c(param_3,&local_24);
      if (uVar2 != 0) {
        return uVar2;
      }
      if (local_24 == 1) {
        return 0x605;
      }
    }
  }
  if (param_1 != 0) {
    FUN_805f2cf0(auStack_38,&DAT_80774828,param_3);
    FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_38,&local_20);
    if (local_20 != 1) {
      return 0x66e;
    }
    iVar3 = FUN_80135840(&DAT_80746778,s_ACTION__s_80747700,auStack_38,&local_20);
    if ((iVar3 != 0) && (local_20 == 2)) {
      return 0x66e;
    }
  }
  FUN_805f2cf0(auStack_38,&DAT_8077482c,param_3);
  iVar3 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,&local_1c);
  uVar2 = 0;
  if ((iVar3 != 0) && (local_1c != 0)) {
    uVar2 = -(uint)(local_1c != param_1) & 0x608;
  }
  return uVar2;
}


/* 0x801a1f80 */

undefined4 FUN_801a1f80(void)

{
  return 0;
}


/* 0x801a1f88 */

/* WARNING: Removing unreachable block (ram,0x801a2300) */

undefined4 FUN_801a1f88(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint local_35c [51];
  undefined1 auStack_290 [592];
  undefined4 local_40;
  uint local_3c [2];
  uint *local_34;
  uint *local_2c;

  uVar10 = 0xffffffff;
  puVar11 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_2c = (uint *)0x0;
  puVar4 = *(uint **)(param_2 + 0x1c);
  puVar13 = (uint *)0x0;
  iVar12 = 0;
  local_40 = 0;
  uVar3 = -(uint)((*(uint *)(param_2 + 0x18) & 2) == 0);
  for (; puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[7]) {
    switch(*(undefined4 *)(puVar4[1] + 4)) {
    case 0xe6:
    case 0xeb:
      if (*puVar4 < 0x21) {
        uVar3 = puVar4[2];
        local_2c = puVar4;
      }
      break;
    case 0xe7:
      if (*puVar4 < 0x21) {
        uVar10 = puVar4[2];
        puVar13 = puVar4;
      }
      break;
    case 0xe8:
    case 0xea:
      if (*puVar4 < 0x21) {
        puVar11 = puVar4 + 2;
        uVar3 = uVar3 & -(uint)((puVar4[6] & 2) == 0);
        local_34 = puVar4;
      }
      break;
    default:
      goto LAB_801a278c;
    }
  }
  if (uVar3 == 0xffffffff) {
    iVar6 = 0x602;
    puVar13 = (uint *)0x0;
    goto LAB_801a26f8;
  }
  uVar5 = 0;
  if (puVar11 == (uint *)0x0) {
LAB_801a20e0:
    iVar6 = 0x597;
    puVar13 = (uint *)0x0;
    goto LAB_801a26f8;
  }
  puVar4 = puVar11;
  do {
    uVar5 = uVar5 + 1;
    if (*puVar4 != 0) {
      bVar1 = true;
      goto LAB_801a20d8;
    }
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  bVar1 = false;
LAB_801a20d8:
  if (!bVar1) goto LAB_801a20e0;
  FUN_80158c9c();
  if (uVar10 == 0xffffffff && uVar3 != 0) {
    uVar10 = FUN_80159544(uVar3);
  }
  local_3c[0] = 1;
  do {
    if ((puVar11 == (uint *)0x0) || (local_3c[0] == 0 || 0x60 < local_3c[0])) {
      uVar5 = 0;
    }
    else {
      uVar5 = puVar11[local_3c[0] - 1 >> 5] & 1 << (local_3c[0] - 1 & 0x1f);
    }
    if ((uVar5 != 0) && (uVar3 != 0)) {
      iVar6 = FUN_801a1d58(uVar3,uVar10,local_3c[0]);
      if (iVar6 != 0) {
        puVar13 = local_2c;
        goto LAB_801a26f8;
      }
      iVar6 = FUN_801a1f80(uVar3,uVar10,local_3c[0]);
      if (iVar6 != 0) goto LAB_801a26f4;
      iVar6 = FUN_801a1d6c(uVar3,uVar10,local_3c[0]);
      if (iVar6 != 0) goto LAB_801a26b4;
      iVar2 = FUN_80158e48(uVar3,uVar10,local_3c[0]);
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          iVar6 = 0x609;
          goto LAB_801a26b4;
        }
        iVar6 = 0x615;
        if (iVar2 != 2) {
          puVar13 = (uint *)0x0;
          goto LAB_801a26f8;
        }
        iVar6 = 0x603;
        goto LAB_801a26f4;
      }
    }
    local_3c[0] = local_3c[0] + 1;
  } while (local_3c[0] < 0x31);
  iVar6 = FUN_80159484(uVar3);
  if (iVar6 != 0) {
    iVar6 = 0x603;
    puVar13 = local_34;
    goto LAB_801a26f8;
  }
  if ((uVar3 != 0) && (iVar6 = FUN_802dc49c(uVar3 & 0xffff), iVar6 == 0)) {
    iVar6 = 0x609;
    puVar13 = (uint *)0x0;
    goto LAB_801a26f8;
  }
  if (param_3 == 0) {
    iVar6 = FUN_801592cc(param_1);
LAB_801a22cc:
    if (iVar6 == 0) {
      if ((param_3 != 0) && (iVar6 = FUN_80159308(), iVar6 != 0)) {
        FUN_80159398(uVar3,uVar10);
      }
      local_40 = FUN_80172fdc(param_3);
      local_3c[0] = 1;
      if (puVar11 != (uint *)0x0) {
        do {
          if ((puVar11 == (uint *)0x0) || (local_3c[0] == 0 || 0x60 < local_3c[0])) {
            uVar5 = 0;
          }
          else {
            uVar5 = puVar11[local_3c[0] - 1 >> 5] & 1 << (local_3c[0] - 1 & 0x1f);
          }
          if (uVar5 != 0) {
            iVar2 = iVar12;
            if (uVar3 != 0xffffffff) {
              local_35c[0] = uVar3;
              iVar6 = FUN_80173248(param_3,&local_40,&LAB_8068e724,&DAT_80746778,s_TRUNK__s_80747630
                                   ,local_3c,1);
              if (iVar6 != 0) {
                puVar13 = local_2c;
                goto LAB_801a26f8;
              }
              iVar2 = iVar12 + 1;
              local_35c[iVar12 + 1] = local_3c[0];
            }
            iVar12 = iVar2;
            if (uVar10 != 0xffffffff) {
              local_35c[0] = uVar10;
              iVar6 = FUN_80173248(param_3,&local_40,&LAB_8068e724,&DAT_80746778,
                                   s_TRUNKTYPE__s_8074763c,local_3c,1);
              if (iVar6 != 0) goto LAB_801a26f4;
              iVar12 = iVar2 + 1;
              local_35c[iVar2 + 1] = local_3c[0];
            }
          }
          local_3c[0] = local_3c[0] + 1;
        } while (puVar11 != (uint *)0x0 && local_3c[0] < 0x31);
      }
      if (iVar12 == 0) {
        FUN_801740c8(param_3,&local_40);
LAB_801a278c:
        return 3;
      }
      iVar6 = FUN_80173f48(param_1,param_3,&local_40);
      if (iVar6 == 0) {
        if (param_3 != 1) {
          return 0;
        }
        uVar10 = 0;
        if (uVar3 == 0) {
          puVar4 = *(uint **)(param_1 + 0x1e8);
          do {
            uVar3 = *puVar11;
            puVar11 = puVar11 + 1;
            uVar10 = uVar10 + 1;
            *puVar4 = *puVar4 | uVar3;
            puVar4 = puVar4 + 1;
          } while (uVar10 < 3);
          iVar12 = FUN_8015945c(0);
          if (iVar12 == 0) {
            puVar11 = (uint *)(*(int *)(param_1 + 0x1e8) + 4);
            *puVar11 = *puVar11 & 0xffff7fff;
            return 0;
          }
          return 0;
        }
        if (puVar11 != (uint *)0x0) {
          uVar10 = 0;
          puVar4 = puVar11;
          do {
            if (*puVar4 != 0) {
              iVar12 = FUN_800eed0c(*puVar4);
              local_3c[0] = uVar10 * 0x20 + iVar12 + 1;
              if (local_3c[0] < 0x61) goto LAB_801a25e4;
              break;
            }
            uVar10 = uVar10 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar10 < 3);
        }
        local_3c[0] = 0xffffffff;
LAB_801a25e4:
        FUN_80137324(uVar3,local_3c[0]);
        uVar10 = 0;
        puVar4 = puVar11;
        do {
          uVar10 = uVar10 + 1;
          *puVar4 = ~*puVar4;
          puVar4 = puVar4 + 1;
        } while (uVar10 < 3);
        uVar10 = 0;
        puVar4 = *(uint **)(param_1 + 0x1e8);
        do {
          uVar5 = *puVar11;
          puVar11 = puVar11 + 1;
          uVar10 = uVar10 + 1;
          *puVar4 = *puVar4 & uVar5;
          puVar4 = puVar4 + 1;
        } while (uVar10 < 3);
        uVar10 = uVar3 + 0x30;
        if (uVar10 != 0 && uVar10 < 0x61) {
          puVar11 = (uint *)((uVar3 + 0x2f >> 5) * 4 + *(int *)(param_1 + 0x1e8));
          *puVar11 = *puVar11 | 1 << (uVar3 + 0x2f & 0x1f);
        }
        FUN_80133140(uVar10,*(undefined4 *)(param_1 + 0x1e8));
        return 0;
      }
      puVar9 = auStack_290;
      local_3c[0] = local_35c[*(int *)(param_1 + 0x1878)];
      FUN_805f2cf0(puVar9,s_Operation_failed_on_Port__s_80774830,&DAT_8098ecfa + local_3c[0] * 6);
      goto LAB_801a26cc;
    }
  }
  else {
    iVar6 = FUN_80159168(0);
    if (iVar6 == 0) {
      iVar2 = FUN_802dc4a4(0);
      if (iVar2 == 0) {
        iVar6 = 0x60c;
        puVar13 = (uint *)0x0;
        goto LAB_801a26f8;
      }
      goto LAB_801a22cc;
    }
  }
  switch(iVar6) {
  case 1:
    iVar6 = 0x609;
LAB_801a26b4:
    puVar9 = &DAT_8098ecfa + local_3c[0] * 6;
    break;
  case 2:
    iVar6 = 0x603;
LAB_801a26f4:
    goto LAB_801a26f8;
  case 3:
    uVar7 = 0x60e;
    uVar8 = 8;
    goto LAB_801a231c;
  case 4:
    uVar7 = 0x60c;
    uVar8 = 0x18;
LAB_801a231c:
    FUN_80174434(param_1,uVar7,uVar8);
    return 2;
  case 5:
    puVar9 = auStack_290;
    FUN_801a27c0(puVar9);
    iVar6 = 0x604;
    break;
  default:
    iVar6 = 0x615;
    puVar13 = (uint *)0x0;
LAB_801a26f8:
    FUN_8016ebf0(param_1,iVar6,puVar13);
    return 2;
  }
LAB_801a26cc:
  FUN_8016ec44(param_1,iVar6,puVar9);
  return 2;
}


/* 0x801a27c0 */

void FUN_801a27c0(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}


/* 0x801a27cc */

/* WARNING: Removing unreachable block (ram,0x801a2828) */
/* WARNING: Removing unreachable block (ram,0x801a282c) */
/* WARNING: Removing unreachable block (ram,0x801a2878) */

undefined4 FUN_801a27cc(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char local_78 [4];
  undefined4 local_74 [4];
  char acStack_64 [20];
  char local_50 [4];
  char local_4c [4];
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c [4];
  undefined4 local_38;
  int local_34;
  int local_30 [2];

  iVar17 = 0;
  pcVar13 = (char *)0x0;
  pcVar14 = (char *)0x0;
  local_34 = 0;
  local_30[0] = 0;
  pcVar4 = s_https___www_hpe_com_networking_s_8077484c;
  pcVar5 = local_78;
  do {
    pcVar12 = pcVar5;
    pcVar10 = pcVar4;
    uVar6 = *(undefined4 *)(pcVar10 + 4);
    uVar8 = *(undefined4 *)(pcVar10 + 8);
    uVar9 = *(undefined4 *)(pcVar10 + 0xc);
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    *(undefined4 *)(pcVar12 + 4) = uVar6;
    *(undefined4 *)(pcVar12 + 8) = uVar8;
    *(undefined4 *)(pcVar12 + 0xc) = uVar9;
    pcVar4 = pcVar10 + 0x10;
    pcVar5 = pcVar12 + 0x10;
  } while (pcVar10 + 0x10 != s_https___www_hpe_com_networking_s_8077484c + 0x20);
  cVar1 = pcVar10[0x14];
  cVar2 = pcVar10[0x15];
  cVar3 = pcVar10[0x16];
  *(undefined4 *)(pcVar12 + 0x10) = s_https___www_hpe_com_networking_s_8077484c._32_4_;
  pcVar12[0x14] = cVar1;
  pcVar12[0x15] = cVar2;
  pcVar12[0x16] = cVar3;
  local_50 = (char  [4])s_http___www_procurve_com_80774874._0_4_;
  local_4c = (char  [4])s_http___www_procurve_com_80774874._4_4_;
  local_48 = (char  [4])s_http___www_procurve_com_80774874._8_4_;
  local_44 = (char  [4])s_http___www_procurve_com_80774874._12_4_;
  local_40 = (char  [4])s_http___www_procurve_com_80774874._16_4_;
  local_3c = (char  [4])s_http___www_procurve_com_80774874._20_4_;
  iVar16 = 0;
  iVar15 = -1;
  for (iVar7 = param_2; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(iVar7 + 4) + 4)) {
    case 0x10b:
    case 0x10c:
      iVar15 = 1;
      if ((*(uint *)(iVar7 + 0x18) & 2) != 0) {
        iVar15 = 2;
      }
      break;
    case 0x10d:
      iVar15 = 2;
      if ((*(uint *)(iVar7 + 0x18) & 2) != 0) {
        iVar15 = 1;
      }
      iVar17 = 0x1bb;
      break;
    case 0x10e:
      iVar17 = *(int *)(iVar7 + 8);
      break;
    case 0x10f:
      if ((*(uint *)(iVar7 + 0x18) & 2) != 0) {
        pcVar13 = local_78;
      }
      iVar16 = iVar7;
      break;
    case 0x110:
      if ((*(uint *)(iVar7 + 0x18) & 2) != 0) {
        pcVar14 = local_50;
      }
      break;
    case 0x111:
      pcVar13 = *(char **)(iVar7 + 0x14);
      break;
    case 0x112:
      pcVar14 = *(char **)(iVar7 + 0x14);
      break;
    default:
      return 3;
    }
  }
  local_38 = FUN_80172fdc(param_3);
  if (pcVar13 == (char *)0x0 || iVar16 == 0) {
    if (pcVar14 == (char *)0x0) {
      if (iVar17 == 0) {
        pcVar14 = s_WEB_AGENT_ENABLE__s_80747550;
        uVar6 = *(undefined4 *)(param_1 + 0x1860);
        puVar11 = &DAT_806814e4;
        pcVar13 = s_CONSOLE_80746768;
      }
      else {
        if (iVar15 == 2) {
          iVar16 = FUN_8017411c(&DAT_806935f8,s_KEYSIZE__s_8074846c);
          iVar7 = FUN_8017411c(&DAT_806935f8,s_TYPE__s_80747074);
          if (iVar16 != 0) {
            iVar16 = FUN_80155f04(param_1,iVar16,s_SSL_CERTINFO_8074844c,&DAT_8077488c,&local_34);
            if ((((iVar16 != 0) && (local_34 == 1 && iVar7 != 0)) &&
                (iVar16 = FUN_80155f04(param_1,iVar7,s_SSL_CERTINFO_8074844c,&DAT_80774890,local_30)
                , iVar16 != 0)) && (local_30[0] != 1)) {
              if (*(int *)(param_1 + 0x1860) == 1) {
                FUN_801362e8(&DAT_80748448,s_ROW_STATUS__s_807470f0,&DAT_80774894,5);
              }
              goto LAB_801a2c18;
            }
          }
          iVar16 = 0x5ea;
          param_2 = 0;
          goto LAB_801a2d00;
        }
LAB_801a2c18:
        iVar16 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),&local_38,&DAT_80693868,
                              &DAT_80748448,s_ADMIN_STATUS__s_8074701c,0,0,iVar15);
        if (iVar16 != 0) goto LAB_801a2d00;
        pcVar14 = s_PORT_NUMBER__s_807470d4;
        uVar6 = *(undefined4 *)(param_1 + 0x1860);
        puVar11 = &DAT_80693868;
        pcVar13 = &DAT_80748448;
        iVar15 = iVar17;
      }
      iVar16 = FUN_80173248(uVar6,&local_38,puVar11,pcVar13,pcVar14,0,0,iVar15);
    }
    else {
      iVar17 = FUN_805e5490(pcVar14);
      if (0x67 < iVar17) goto LAB_801a2ac8;
      uVar6 = FUN_805e5490(pcVar14);
      iVar16 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_38,&DAT_80682000,
                            s_SYSTEM_80746760,s_SUPPORT_URL___s__80747418,0,0,pcVar14,uVar6);
    }
  }
  else {
    iVar17 = FUN_805e5490(pcVar13);
    if (0x67 < iVar17) {
      pcVar14 = pcVar13;
LAB_801a2ac8:
      FUN_8017463c(param_1,0x5f0,pcVar14,0x67);
      return 2;
    }
    uVar6 = FUN_805e5490(pcVar13);
    iVar16 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_38,&DAT_80682000,
                          s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0,0,pcVar13,uVar6);
  }
  if (iVar16 == 0) {
    iVar16 = FUN_80173f48(param_1,param_3,&local_38);
    if (iVar16 == 0) {
      return 0;
    }
    if (local_30[0] == 2) {
      iVar16 = 0x5ea;
    }
  }
LAB_801a2d00:
  FUN_8016ebf0(param_1,iVar16,param_2);
  return 2;
}


/* 0x801a2d44 */

undefined4 FUN_801a2d44(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint auStack_60 [4];
  undefined1 auStack_50 [56];

  if (param_2 != 0) {
    do {
      if (*(int *)(*(int *)(param_2 + 4) + 4) == 0x114) {
        FUN_805e4eb0(auStack_60,*(int *)(param_2 + 0x1c) + 8,0xc);
        FUN_805f2cf0(auStack_50,s__eth__80774898);
        uVar1 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,0);
        iVar2 = FUN_805e5490(auStack_50);
        iVar3 = FUN_805e5490(uVar1);
        iVar4 = FUN_805e5490(auStack_50);
        FUN_8016dfc0(auStack_50 + iVar2,(-iVar4 - iVar3) + 0x36,auStack_60);
        FUN_805e5090(auStack_50,&DAT_807748a0);
        iVar2 = FUN_8016b798(param_1,&PTR_s_broadcast_limit_8076f328,auStack_50,auStack_60,3);
        if (iVar2 != 0) {
          FUN_8016ec44(param_1,iVar2,s_interface_ethernet_807748a4);
          return 2;
        }
        uVar7 = 0x31;
        uVar6 = 0x30;
        while( true ) {
          if (uVar7 == 0 || 0x60 < uVar7) {
            uVar5 = 0;
          }
          else {
            uVar5 = auStack_60[uVar6 >> 5] & 1 << (uVar6 & 0x1f);
          }
          uVar7 = uVar7 + 1;
          if (uVar5 != 0) break;
          uVar6 = uVar6 + 1;
          if (0x60 < (int)uVar7) {
            return 1;
          }
        }
        param_1 = param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48;
        *(uint *)(param_1 + 0x1220) = *(uint *)(param_1 + 0x1220) | 4;
        return 1;
      }
      param_2 = *(int *)(param_2 + 0x1c);
    } while (param_2 != 0);
  }
  return 3;
}


/* 0x801a2f28 */

void FUN_801a2f28(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28 [2];

  local_28[0] = FUN_80172fdc(param_2);
  iVar1 = FUN_80173248(param_2,local_28,&DAT_80683af8,&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,0,0,
                       param_4);
  if (iVar1 == 0) {
    if ((param_3 != 0) &&
       (iVar1 = FUN_80173248(param_2,local_28,&DAT_80683af8,&DAT_80746cb0,
                             s_TRANSMIT_INTERVAL__s_80748028,0,0,*(undefined4 *)(param_3 + 8)),
       iVar1 != 0)) {
      return;
    }
    FUN_80173f48(param_1,param_2,local_28);
  }
  return;
}


/* 0x801a301c */

undefined4 FUN_801a301c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  iVar1 = FUN_80135840(&DAT_80746cb0,s_ADMIN_STATUS__s_80748018,&DAT_807748b8,&local_18);
  uVar2 = 0xd;
  if (iVar1 != 0) {
    iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748bc,&local_14);
    if (iVar1 == 0) {
      uVar2 = 0xd;
    }
    else {
      if (local_14 == 2) {
        if (local_18 == 2) {
          return 0;
        }
      }
      else if (local_18 == 1) {
        return 0;
      }
      uVar2 = 1;
      if (local_14 == 2) {
        uVar2 = 2;
      }
      uVar2 = FUN_801a2f28(param_1,param_2,0,uVar2);
    }
  }
  return uVar2;
}


/* 0x801a30f4 */

undefined4 FUN_801a30f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = 1;
  if (param_4 == 2) {
    iVar3 = 2;
  }
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748c0,local_20);
  if (iVar1 == 0) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0;
    if (local_20[0] == 2 || iVar3 != 1) {
      uVar2 = FUN_80173248(param_2,param_3,&DAT_806846f4,s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040
                           ,0,0,iVar3);
    }
  }
  return uVar2;
}


/* 0x801a31c8 */

undefined4 FUN_801a31c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [2];

  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748c4,local_20);
  if (iVar1 == 0) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x694;
    if (local_20[0] == 4) {
      uVar2 = FUN_80173248(param_2,param_3,&DAT_80684534,s_STACK_80746cb8,
                           s_STACK_SNMP_PROPAGATE__s_807480b4,0,0,param_4);
    }
  }
  return uVar2;
}


/* 0x801a327c */

undefined4 FUN_801a327c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [2];

  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748c8,local_20);
  if (iVar1 == 0) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x695;
    if (local_20[0] == 1) {
      uVar2 = FUN_80173248(param_2,param_3,&DAT_8068418c,s_STACK_80746cb8,
                           s_STACK_AUTO_JOIN__s_80748074,0,0,param_4);
    }
  }
  return uVar2;
}


/* 0x801a3330 */

undefined4 FUN_801a3330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [2];

  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748cc,local_20);
  if (iVar1 == 0) {
    uVar2 = 0xd;
  }
  else {
    uVar2 = 0x694;
    if (local_20[0] == 4) {
      uVar2 = FUN_80173248(param_2,param_3,&DAT_80684534,s_STACK_80746cb8,
                           s_STACK_AUTO_GRAB__s_80748088,0,0,param_4);
    }
  }
  return uVar2;
}


/* 0x801a33e4 */

int FUN_801a33e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];

  uVar2 = 4;
  if (param_4 == 2) {
    uVar2 = 1;
  }
  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748d0,auStack_28);
  if (iVar1 == 0) {
    iVar1 = 0xd;
  }
  else {
    iVar1 = FUN_80173248(param_2,param_3,&DAT_806846f4,s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,0
                         ,0,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_805e5490(param_5);
      iVar1 = FUN_801734cc(param_2,param_3,&DAT_80684534,s_STACK_80746cb8,s_STACK_NAME__s_80748064,0
                           ,0,param_5,uVar2);
    }
  }
  return iVar1;
}


/* 0x801a34e8 */

int FUN_801a34e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_28 [8];

  iVar1 = FUN_80135840(s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,&DAT_807748d4,auStack_28);
  if (iVar1 == 0) {
    iVar1 = 0xd;
  }
  else {
    iVar1 = FUN_80173248(param_2,param_3,&DAT_806846f4,s_STACK_80746cb8,s_ADMIN_STATUS__s_80748040,0
                         ,0,-(param_4 != 2) & 3U | 1);
    if (iVar1 == 0) {
      iVar1 = FUN_80173e68(param_2,param_3,&DAT_806843fc,s_STACK_80746cb8,
                           s_MANAGER_MACADDR__s_80748050,0,0,*(undefined4 *)(param_5 + 8));
    }
  }
  return iVar1;
}


/* 0x801a35e4 */

int FUN_801a35e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_58;
  undefined1 auStack_57 [15];
  int local_48 [2];
  undefined1 auStack_40 [16];
  int local_30 [2];

  iVar4 = 5;
  local_30[0] = param_5;
  local_58 = DAT_807748d8;
  FUN_805e5050(auStack_57,0,9);
  if (param_4 == 2) {
    iVar4 = 6;
  }
  *param_8 = 0;
  do {
    iVar1 = FUN_801370e8(s_STACK_MEMBER_80746cc0,&local_58);
    if (iVar1 == 0) goto LAB_801a3710;
    FUN_805f3c44(&local_58,&DAT_807748dc,local_48);
  } while ((local_48[0] != param_5) ||
          (iVar1 = FUN_801361a0(s_STACK_MEMBER_80746cc0,s_MEMBER_MACADDR__s_807480dc,&local_58),
          iVar1 == 0));
  puVar3 = (undefined1 *)**(undefined4 **)(param_6 + 8);
  FUN_805f2cf0(auStack_40,s__02x_02x_02x_02x_02x_02x_807748e0,*puVar3,puVar3[1],puVar3[2],puVar3[3],
               puVar3[4],puVar3[5]);
  iVar1 = thunk_FUN_805e5124(iVar1,auStack_40);
  if (iVar1 == 0) {
    local_30[0] = param_5;
    *param_8 = 1;
LAB_801a3710:
    if (iVar4 == 6) {
      if (*param_8 == 0) {
        return 0x5b6;
      }
    }
    else if (*param_8 != 0) {
      iVar4 = 1;
    }
    iVar4 = FUN_80173248(param_2,param_3,&DAT_80683ee8,s_STACK_MEMBER_80746cc0,
                         s_ROW_STATUS__s_807470f0,local_30,1,iVar4);
    if (((iVar4 == 0) &&
        (iVar4 = FUN_80173e68(param_2,param_3,&DAT_80683ee8,s_STACK_MEMBER_80746cc0,
                              s_MEMBER_MACADDR__s_807480dc,local_30,1,*(undefined4 *)(param_6 + 8)),
        iVar4 == 0)) && (iVar4 = 0, param_7 != 0)) {
      uVar2 = FUN_805e5490(param_7);
      iVar4 = FUN_801734cc(param_2,param_3,&DAT_80683c94,s_STACK_MEMBER_80746cc0,
                           s_MEMBER_PASSWD__s_807480f0,local_30,1,param_7,uVar2);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
    }
  }
  else {
    iVar4 = 10;
  }
  return iVar4;
}


/* 0x801a3854 */

/* WARNING: Removing unreachable block (ram,0x801a3ac0) */

undefined4 FUN_801a3854(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_58;
  int local_54;
  undefined4 local_50 [3];
  int local_44;
  undefined4 local_3c;
  uint local_34;
  int local_30;
  int local_2c;

  iVar4 = 0;
  bVar1 = true;
  local_30 = 0;
  iVar8 = 0;
  iVar9 = 0;
  local_2c = 0;
  iVar6 = 0;
  iVar5 = -1;
  iVar7 = -1;
  local_3c = 0;
  local_34 = 0;
  local_54 = 0;
  if (param_2 == 0) {
    return 3;
  }
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar4 = 2;
  }
  for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar2 == 0x147) {
      iVar5 = 2;
      if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
        iVar5 = 1;
      }
      else {
        iVar4 = 2;
      }
LAB_801a3a54:
      bVar1 = false;
    }
    else if (iVar2 < 0x148) {
      if (iVar2 == 0x144) {
        if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
          iVar4 = 2;
        }
        iVar3 = *(int *)(iVar3 + 0x1c);
        bVar1 = false;
        local_30 = *(int *)(iVar3 + 0x14);
      }
      else if (iVar2 < 0x145) {
        if (iVar2 == 0xdb) {
          iVar3 = *(int *)(iVar3 + 0x1c);
          bVar1 = false;
          local_2c = iVar3;
        }
      }
      else if (iVar2 == 0x145) {
        if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
          iVar4 = 2;
        }
        iVar3 = *(int *)(iVar3 + 0x1c);
        bVar1 = false;
        iVar8 = iVar3;
      }
    }
    else if (iVar2 == 0x14a) {
      if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
        iVar4 = 2;
      }
      iVar3 = *(int *)(iVar3 + 0x1c);
      bVar1 = false;
      iVar6 = iVar3;
    }
    else if (iVar2 < 0x14b) {
      if (iVar2 == 0x148) {
        iVar7 = 2;
        if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
          iVar7 = 1;
        }
        else {
          iVar4 = 2;
        }
        goto LAB_801a3a54;
      }
    }
    else if (iVar2 == 0x14b) {
      if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
        iVar4 = 2;
      }
      iVar3 = *(int *)(iVar3 + 0x1c);
      bVar1 = false;
      iVar9 = iVar3;
    }
    else if (iVar2 == 0x14c) {
      iVar3 = *(int *)(iVar3 + 0x1c);
      local_3c = *(undefined4 *)(iVar3 + 0x14);
      bVar1 = false;
    }
  }
  local_44 = param_2;
  local_58 = FUN_80172fdc(param_3);
  if (bVar1) {
    iVar8 = FUN_801a30f4(param_1,param_3,&local_58,iVar4);
    local_34 = (uint)(iVar8 == 0);
  }
  else if (iVar5 == -1) {
    if (iVar7 == -1) {
      if (local_30 == 0) {
        if (iVar8 == 0) {
          if (iVar6 == 0 || iVar9 == 0) {
            if (local_2c == 0) {
              iVar8 = 3;
            }
            else {
              iVar8 = FUN_801a2f28(param_1,param_3,local_2c,1);
            }
          }
          else {
            if (*(int *)(iVar6 + 8) == 0) {
              iVar8 = 0x696;
              goto LAB_801a3cd0;
            }
            iVar8 = FUN_801a35e4(param_1,param_3,&local_58,iVar4,*(undefined4 *)(iVar6 + 8),iVar9,
                                 local_3c,&local_54);
          }
        }
        else {
          iVar8 = FUN_801a34e8(param_1,param_3,&local_58,iVar4,iVar8);
          local_34 = (uint)(iVar8 == 0);
        }
      }
      else {
        iVar8 = FUN_801a33e4(param_1,param_3,&local_58,iVar4,local_30);
        local_34 = (uint)(iVar8 == 0);
      }
    }
    else {
      iVar8 = FUN_801a3330(param_1,param_3,&local_58,iVar7);
    }
  }
  else {
    iVar8 = FUN_801a327c(param_1,param_3,&local_58,iVar5);
  }
  if (iVar8 == 0) {
    iVar8 = FUN_80173f48(param_1,param_3,&local_58);
    if (iVar8 == 0) {
      if ((iVar6 != 0 && iVar9 != 0) && (iVar4 == 0)) {
        if ((param_3 == 1) && (local_54 == 0)) {
          local_50[0] = *(undefined4 *)(iVar6 + 8);
          iVar8 = FUN_80173248(1,0,&DAT_80683ee8,s_STACK_MEMBER_80746cc0,s_ROW_STATUS__s_807470f0,
                               local_50,1,1);
          if (iVar8 != 0) {
            return 2;
          }
        }
        iVar8 = FUN_8032414c(*(undefined4 *)(iVar6 + 8));
        if (iVar8 != 0) {
          FUN_8016ec44(param_1,0x69f,iVar8);
          return 0;
        }
      }
      if ((local_34 == 0) || (iVar8 = FUN_801a301c(param_1,param_3), iVar8 == 0)) {
        return 0;
      }
    }
    iVar6 = 0;
  }
  else {
    iVar6 = local_44;
  }
LAB_801a3cd0:
  FUN_8016ebf0(param_1,iVar8,iVar6);
  return 2;
}


/* 0x801a3d18 */

undefined4 FUN_801a3d18(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_28 = 0x11;
  local_24 = &DAT_80673700;
  iVar2 = *(int *)(param_2 + 0x1c);
  uVar3 = 0;
  local_20 = 0;
  local_1c = 0;
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    iVar1 = *(int *)(*(int *)(iVar2 + 4) + 4);
    if (iVar1 == 0x151) {
      local_1c = 1;
      if ((*(uint *)(iVar2 + 0x18) & 2) != 0) {
        uVar3 = 4;
      }
    }
    else if (iVar1 == 0x152) {
      uVar3 = *(undefined4 *)(iVar2 + 8);
    }
  }
  local_20 = FUN_80172fdc(param_3);
  iVar2 = FUN_8017301c(param_3,&local_20,&local_28,s_AUTZ_TYPE_80746e28,
                       s_AUTZ_PRIMARY_METHODs__s_80746e44,&local_1c,1,uVar3);
  if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,&local_20), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    FUN_8016ebf0(param_1,iVar2,0);
    uVar3 = 2;
  }
  return uVar3;
}


/* 0x801a3e50 */

undefined4 FUN_801a3e50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    iVar1 = FUN_80178f94(param_1,0x20);
    if (iVar1 == 0) {
      uVar2 = FUN_80178e9c(param_1,0x20);
      *(undefined4 *)(param_1 + 0x48c) = uVar2;
      **(undefined1 **)(param_1 + 0x48c) = 0;
    }
    iVar1 = FUN_801370e8(s_AUTZ_TYPE_80746e28,*(undefined4 *)(param_1 + 0x48c));
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x801a3ed0 */

undefined4 FUN_801a3ed0(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 local_30;
  int local_2c;

  uVar11 = 1;
  uVar10 = 1;
  bVar1 = false;
  uVar9 = 0;
  bVar2 = false;
  uVar8 = 2;
  uVar7 = 0;
  local_30 = 0;
  local_2c = -1;
  if (param_2 == 0) {
    return 3;
  }
  for (puVar4 = *(uint **)(param_2 + 0x1c); puVar4 != (uint *)0x0; puVar4 = (uint *)puVar4[7]) {
    switch(*(undefined4 *)(puVar4[1] + 4)) {
    case 0x150:
      local_2c = 1;
      break;
    case 0x151:
      local_2c = 2;
      break;
    case 0x152:
      local_2c = 3;
      break;
    case 0x153:
      local_2c = 4;
      break;
    case 0x154:
      uVar11 = puVar4[2];
      break;
    case 0x155:
      uVar10 = puVar4[2];
    case 0x156:
      bVar1 = true;
      break;
    case 0x157:
      if ((puVar4[6] & 2) == 0) {
        uVar9 = puVar4[2];
      }
      break;
    case 0x158:
      bVar2 = true;
      break;
    case 0x159:
      if ((puVar4[6] & 2) == 0) {
        uVar8 = 1;
      }
      break;
    case 0x15a:
      if (*puVar4 < 0x21) {
        uVar7 = puVar4[2];
      }
    }
  }
  if ((local_2c == -1 && !bVar1) && (!bVar2 && uVar7 == 0)) {
    return 3;
  }
  local_30 = FUN_80172fdc(param_3);
  if (local_2c == -1) {
    if (bVar1) {
      puVar5 = &DAT_80684ee4;
      pcVar6 = s_ACCOUNTING_80746d80;
      pcVar12 = s_ACCT_UPDATE_INTERVAL__s_80746dc8;
      piVar13 = (int *)0x0;
      uVar7 = uVar9;
      goto LAB_801a40d0;
    }
    if (bVar2) {
      puVar5 = &DAT_80684ee4;
      pcVar6 = s_ACCOUNTING_80746d80;
      pcVar12 = s_ACCT_SUPPRESS_NULL_UNAME__s_80746de0;
      piVar13 = (int *)0x0;
      uVar7 = uVar8;
      goto LAB_801a40d0;
    }
    if (uVar7 != 0) {
      puVar5 = &DAT_80684ee4;
      pcVar6 = s_ACCOUNTING_80746d80;
      pcVar12 = s_ACCT_SES_IDENTIFICATION__s_80746dfc;
      piVar13 = (int *)0x0;
      goto LAB_801a40d0;
    }
  }
  else {
    piVar13 = &local_2c;
    iVar3 = FUN_80173248(param_3,&local_30,&DAT_80684e14,s_ACCT_TYPE_80746d8c,
                         s_ACCT_METHOD__s_80746db8,piVar13,1,uVar10);
    if (iVar3 != 0) goto LAB_801a41b8;
    puVar5 = &DAT_80684e14;
    pcVar6 = s_ACCT_TYPE_80746d8c;
    pcVar12 = s_ACCT_MODE__s_80746da8;
    uVar7 = uVar11;
LAB_801a40d0:
    iVar3 = FUN_80173248(param_3,&local_30,puVar5,pcVar6,pcVar12,piVar13,1,uVar7);
    if (iVar3 != 0) goto LAB_801a41b8;
  }
  iVar3 = FUN_80173f48(param_1,param_3,&local_30);
  if (iVar3 == 0) {
    return 0;
  }
LAB_801a41b8:
  FUN_8016ebf0(param_1,iVar3,0);
  return 2;
}


/* 0x801a41f8 */

undefined4 FUN_801a41f8(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 local_28;
  int local_24;

  iVar8 = -1;
  iVar6 = -1;
  uVar4 = 0xffffffff;
  iVar5 = -1;
  iVar7 = -1;
  if (param_2 == 0) {
    return 3;
  }
  uVar2 = 0xfffffffe;
  for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(iVar3 + 4) + 4)) {
    case 0x14f:
      local_24 = 1;
      break;
    case 0x150:
      local_24 = 2;
      break;
    case 0x151:
      local_24 = 4;
      break;
    case 0x152:
      iVar6 = 1;
      break;
    case 0x153:
      goto switchD_801a4270_caseD_153;
    case 0x154:
      uVar4 = *(uint *)(iVar3 + 8);
      break;
    case 0x155:
      iVar5 = *(int *)(iVar3 + 8);
      break;
    case 0x156:
      iVar3 = *(int *)(iVar3 + 0x1c);
      iVar8 = *(int *)(iVar3 + 8);
      break;
    case 0x157:
      iVar7 = 2;
      if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
        iVar7 = 1;
      }
      break;
    case 0x158:
      uVar4 = 1;
      iVar5 = 2;
      break;
    default:
      goto LAB_801a45f8;
    case 0x15a:
      uVar4 = 4;
      iVar5 = 2;
      break;
    case 0x15b:
      uVar4 = 5;
      iVar5 = 2;
      break;
    case 0x15c:
      local_24 = 3;
      goto switchD_801a4270_caseD_153;
    case 0x15d:
      local_24 = 5;
      break;
    case 0x15f:
      local_24 = 6;
      goto switchD_801a4270_caseD_153;
    case 0x160:
      local_24 = 7;
switchD_801a4270_caseD_153:
      iVar6 = 2;
    }
    uVar2 = uVar4 ^ 1;
  }
  if ((uVar2 == 0 || uVar4 == 6) && (iVar5 == 1 || iVar5 == 3)) {
    iVar3 = 0x6a1;
  }
  else if ((local_24 == 1) && (uVar4 - 2 < 2 && iVar5 == 2)) {
    iVar3 = 0x6a1;
  }
  else {
    if ((uVar4 == 4 && iVar5 == 3) && (param_3 == 0)) {
      FUN_805f2918(&DAT_807748fc,s_The_RADIUS_connection_timeout_mu_80795888);
      cVar1 = FUN_80163ed8(param_1,s_Do_you_want_to_continue___y_n__80774900,&DAT_80774920,0);
      if (cVar1 != 'y' && cVar1 != 'Y') {
        return 2;
      }
    }
    local_28 = FUN_80172fdc(param_3);
    if (uVar4 != 0xffffffff) {
      if (iVar5 == -1) {
        if (uVar4 - 2 < 2) {
          iVar5 = 1;
        }
        else if (uVar4 == 1) {
          iVar5 = 2;
        }
      }
      if (iVar6 == 2) {
        pcVar9 = s_AUTHEN_LOGIN_PRI__s_80746d00;
      }
      else {
        pcVar9 = s_AUTHEN_ENABLE_PRI__s_80746d28;
      }
      iVar3 = FUN_80173248(param_3,&local_28,&DAT_80684b74,s_AUTHEN_TASK_80746ce0,pcVar9,&local_24,1
                           ,uVar4);
      if (iVar3 != 0) goto LAB_801a45ec;
    }
    if (iVar5 != -1) {
      if (iVar6 == 2) {
        pcVar9 = s_AUTHEN_LOGIN_SEC__s_80746d14;
      }
      else {
        pcVar9 = s_AUTHEN_ENABLE_SEC__s_80746d40;
      }
      iVar3 = FUN_80173248(param_3,&local_28,&DAT_80684b74,s_AUTHEN_TASK_80746ce0,pcVar9,&local_24,1
                           ,iVar5);
      if (iVar3 != 0) goto LAB_801a45ec;
    }
    if (iVar8 != -1) {
      if (9 < iVar8 - 1U) {
LAB_801a45f8:
        return 3;
      }
      iVar3 = FUN_80173248(param_3,&local_28,&DAT_80684cc4,s_AUTHENTICATION_80746cd0,
                           s_AUTHEN_NUM_ATTEMPT__s_80746d58,0,1,iVar8);
      if (iVar3 != 0) goto LAB_801a45ec;
    }
    if (((iVar7 == -1) ||
        (iVar3 = FUN_80173248(param_3,&local_28,&DAT_80684cc4,s_AUTHENTICATION_80746cd0,
                              s_AUTHEN_PRIV__s_80746d70,0,1,iVar7), iVar3 == 0)) &&
       (iVar3 = FUN_80173f48(param_1,param_3,&local_28), iVar3 == 0)) {
      return 0;
    }
  }
LAB_801a45ec:
  FUN_8016ebf0(param_1,iVar3,0);
  return 2;
}


/* 0x801a4624 */

undefined4 FUN_801a4624(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
LAB_801a4634:
    uVar3 = 3;
  }
  else {
    iVar1 = 0;
    for (iVar2 = *(int *)(param_2 + 0x1c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      if (*(int *)(*(int *)(iVar2 + 4) + 4) != 0x14e) goto LAB_801a4634;
      iVar1 = iVar2;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      FUN_801a41f8(param_1,iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x801a468c */

int FUN_801a468c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,uint param_7)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_60;
  undefined1 auStack_5f [3];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [16];
  int aiStack_40 [6];

  local_60 = DAT_80774928;
  FUN_805e5050(auStack_5f,0,9);
  FUN_805e5050(aiStack_40,0,0x10);
  puVar2 = (undefined1 *)**(undefined4 **)(param_6 + 8);
  bVar1 = false;
  FUN_805f2cf0(auStack_50,s__d__d__d__d_8077492c,*puVar2,puVar2[1],puVar2[2],
               *(undefined1 *)(**(int **)(param_6 + 8) + 3));
  do {
    iVar3 = FUN_801370e8(s_TACACS_SERVER_80746eb4,&local_60);
    if (iVar3 == 0) goto LAB_801a47b4;
    iVar3 = FUN_805e34d0(&local_60);
    aiStack_40[iVar3] = 1;
    pcVar4 = (char *)FUN_801361a0(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_ADDR__s_80746ec4,
                                  &local_60);
  } while (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
          (iVar5 = thunk_FUN_805e5124(auStack_50), iVar5 != 0));
  bVar1 = true;
  aiStack_40[4] = iVar3;
LAB_801a47b4:
  iVar3 = 0x5b8;
  if (((param_7 ^ 2) != 0 || bVar1) &&
     ((!(bool)((param_7 ^ 2) != 0 & bVar1) || (iVar3 = 0x5a6, param_4 != 0)))) {
    if (param_7 == 2 && param_4 == 0) {
      iVar3 = FUN_80173248(param_2,param_3,&DAT_80685114,s_TACACS_SERVER_80746eb4,
                           s_ROW_STATUS__s_807470f0,aiStack_40 + 4,1,6);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 1;
      if (!bVar1) {
        puVar2 = auStack_5c;
        do {
          if (*(int *)(puVar2 + 0x20) == 0) {
            aiStack_40[4] = iVar3;
            break;
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 4;
        } while (iVar3 < 4);
        if (3 < iVar3) {
          return 0x5f9;
        }
      }
      uVar6 = 1;
      if (!bVar1) {
        uVar6 = 4;
      }
      iVar3 = FUN_80173248(param_2,param_3,&DAT_80685114,s_TACACS_SERVER_80746eb4,
                           s_ROW_STATUS__s_807470f0,aiStack_40 + 4,1,uVar6);
      if (((iVar3 == 0) &&
          ((param_2 != 1 || bVar1 ||
           (iVar3 = FUN_80173248(param_2,param_3,&DAT_80685114,s_TACACS_SERVER_80746eb4,
                                 s_ROW_STATUS__s_807470f0,aiStack_40 + 4,1,1), iVar3 == 0)))) &&
         (iVar3 = FUN_80173750(param_2,param_3,&DAT_80685114,s_TACACS_SERVER_80746eb4,
                               s_TACACS_SERVER_ADDR__s_80746ec4,aiStack_40 + 4,1,
                               *(undefined4 *)(param_6 + 8)), iVar3 == 0)) {
        if (param_4 == 0) {
          iVar3 = 0;
        }
        else {
          uVar6 = 0;
          if (param_5 != 0) {
            uVar6 = FUN_805e5490(*(undefined4 *)(param_5 + 0x14));
          }
          iVar3 = 0;
          if (param_5 != 0) {
            iVar3 = *(int *)(param_5 + 0x14);
          }
          if ((iVar3 == 0) || (uVar7 = FUN_805e5490(iVar3), uVar7 < 0x65)) {
            iVar3 = FUN_801734cc(param_2,param_3,&DAT_80685114,s_TACACS_SERVER_80746eb4,
                                 s_TACACS_SERVER_KEY___s__80746ef4,aiStack_40 + 4,1,iVar3,uVar6);
            if (iVar3 == 0) {
              iVar3 = 0;
            }
          }
          else {
            iVar3 = 8;
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x801a4a3c */

undefined4 FUN_801a4a3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_38 [3];
  undefined4 local_2c;

  iVar5 = 0;
  uVar10 = 0;
  bVar1 = false;
  uVar11 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  if (param_2 == 0) {
    uVar10 = 3;
  }
  else {
    for (iVar4 = *(int *)(param_2 + 0x1c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
      iVar3 = *(int *)(*(int *)(iVar4 + 4) + 4);
      if (iVar3 == 0x154) {
        if ((*(uint *)(iVar4 + 0x18) & 2) == 0) {
          iVar4 = *(int *)(iVar4 + 0x1c);
          iVar6 = iVar4;
        }
        else {
          uVar10 = 2;
        }
        bVar1 = true;
      }
      else if (iVar3 < 0x155) {
        if (iVar3 != 0x152) {
          return 3;
        }
        if ((*(uint *)(iVar4 + 0x18) & 2) != 0) {
          uVar10 = 2;
        }
        iVar4 = *(int *)(iVar4 + 0x1c);
        iVar7 = iVar4;
      }
      else if (iVar3 == 0x156) {
        uVar11 = 1;
        if ((*(uint *)(iVar4 + 0x18) & 2) == 0) {
          iVar4 = *(int *)(iVar4 + 0x1c);
          uVar11 = 1;
          iVar9 = iVar4;
        }
      }
      else {
        if (iVar3 != 0x157) {
          return 3;
        }
        iVar4 = *(int *)(iVar4 + 0x1c);
        iVar8 = iVar4;
      }
    }
    local_2c = param_1;
    local_38[0] = FUN_80172fdc(param_3);
    if (iVar7 == 0) {
      if (iVar8 == 0) {
        if (bVar1) {
          uVar10 = 0;
          if (iVar6 != 0) {
            uVar10 = FUN_805e5490(*(undefined4 *)(iVar6 + 0x14));
          }
          iVar7 = 0;
          if (iVar6 != 0) {
            iVar7 = *(int *)(iVar6 + 0x14);
          }
          if ((iVar7 == 0) || (uVar2 = FUN_805e5490(iVar7), uVar2 < 0x65)) {
            iVar5 = FUN_801734cc(param_3,local_38,&DAT_80685218,s_TACACS_80746e78,
                                 s_TACACS_ENCRYPT_KEY___s__80746e80,0,1,iVar7,uVar10);
          }
          else {
            iVar5 = 8;
          }
        }
      }
      else {
        iVar5 = FUN_80173248(param_3,local_38,&DAT_80685218,s_TACACS_80746e78,
                             s_TACACS_SERVER_TIMEOUT__s_80746e98,0,1,*(undefined4 *)(iVar8 + 8));
      }
    }
    else {
      iVar5 = FUN_801a468c(local_2c,param_3,local_38,uVar11,iVar9,iVar7,uVar10);
    }
    if ((iVar5 == 0) && (iVar5 = FUN_80173f48(local_2c,param_3,local_38), iVar5 == 0)) {
      return 0;
    }
    FUN_8016ebf0(local_2c,iVar5,0);
    uVar10 = 2;
  }
  return uVar10;
}


/* 0x801a4ce8 */

int FUN_801a4ce8(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int param_9)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 local_60;
  undefined1 auStack_5f [3];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [16];
  int aiStack_40 [6];

  local_60 = DAT_80774938;
  FUN_805e5050(auStack_5f,0,9);
  FUN_805e5050(aiStack_40,0,0x10);
  puVar2 = (undefined1 *)**(undefined4 **)(param_8 + 8);
  bVar1 = false;
  FUN_805f2cf0(auStack_50,s__d__d__d__d_8077493c,*puVar2,puVar2[1],puVar2[2],
               *(undefined1 *)(**(int **)(param_8 + 8) + 3));
  do {
    iVar3 = FUN_801370e8(s_RADIUS_SERVER_80746fb4,&local_60);
    if (iVar3 == 0) goto LAB_801a4e18;
    iVar3 = FUN_805e34d0(&local_60);
    aiStack_40[iVar3] = 1;
    pcVar4 = (char *)FUN_801361a0(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_ADDR__s_80746fc4,
                                  &local_60);
  } while (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
          (iVar5 = thunk_FUN_805e5124(auStack_50), iVar5 != 0));
  bVar1 = true;
  aiStack_40[4] = iVar3;
LAB_801a4e18:
  if (param_9 == 2 && !bVar1) {
    return 0x5b9;
  }
  if ((((bool)(param_9 == 0 & bVar1)) && (param_4 == 0 && param_6 == 0)) && (param_7 == 0)) {
    return 0x5a7;
  }
  if (param_9 == 2 && param_4 == 0) {
    pcVar4 = s_ROW_STATUS__s_807470f0;
    uVar6 = 6;
  }
  else {
    iVar3 = 1;
    if (!bVar1) {
      puVar2 = auStack_5c;
      do {
        if (*(int *)(puVar2 + 0x20) == 0) {
          aiStack_40[4] = iVar3;
          break;
        }
        iVar3 = iVar3 + 1;
        puVar2 = puVar2 + 4;
      } while (iVar3 < 4);
      if (3 < iVar3) {
        return 0x50f;
      }
    }
    uVar6 = 1;
    if (!bVar1) {
      uVar6 = 4;
    }
    iVar3 = FUN_80173248(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,
                         s_ROW_STATUS__s_807470f0,aiStack_40 + 4,1,uVar6);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((param_2 == 1 && !bVar1) &&
       (iVar3 = FUN_80173248(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,
                             s_ROW_STATUS__s_807470f0,aiStack_40 + 4,1,1), iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = FUN_80173750(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,
                         s_RADIUS_SERVER_ADDR__s_80746fc4,aiStack_40 + 4,1,
                         *(undefined4 *)(param_8 + 8));
    if (iVar3 != 0) {
      return iVar3;
    }
    if (param_4 != 0) {
      uVar6 = 0;
      if (param_5 != 0) {
        uVar6 = FUN_805e5490(*(undefined4 *)(param_5 + 0x14));
      }
      iVar3 = 0;
      if (param_5 != 0) {
        iVar3 = *(int *)(param_5 + 0x14);
      }
      if ((iVar3 != 0) && (uVar7 = FUN_805e5490(iVar3), 0x20 < uVar7)) {
        return 8;
      }
      iVar3 = FUN_801734cc(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,
                           s_RADIUS_SERVER_KEY___s__80746fdc,aiStack_40 + 4,1,iVar3,uVar6);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    if ((param_6 != 0) &&
       (iVar3 = FUN_80173248(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,
                             s_RADIUS_AUTH_PORT_NUM__s_80746f84,aiStack_40 + 4,1,
                             *(undefined4 *)(param_6 + 8)), iVar3 != 0)) {
      return iVar3;
    }
    if (param_7 == 0) {
      return 0;
    }
    pcVar4 = s_RADIUS_ACCT_PORT_NUM__s_80746f9c;
    uVar6 = *(undefined4 *)(param_7 + 8);
  }
  iVar3 = FUN_80173248(param_2,param_3,&DAT_806852e8,s_RADIUS_SERVER_80746fb4,pcVar4,aiStack_40 + 4,
                       1,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  return iVar3;
}


/* 0x801a5148 */

undefined4 FUN_801a5148(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_60 [3];
  undefined4 local_54;
  undefined4 local_4c;
  undefined4 local_44;
  int local_3c;
  undefined4 local_34;
  int local_2c;

  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar11 = 0;
  iVar12 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  if (param_2 == 0) {
switchD_801a51f0_caseD_161:
    uVar1 = 3;
  }
  else {
    for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
      switch(*(undefined4 *)(*(int *)(iVar3 + 4) + 4)) {
      case 0x15f:
        if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
          local_44 = 2;
        }
        iVar3 = *(int *)(iVar3 + 0x1c);
        iVar6 = iVar3;
        break;
      case 0x160:
        if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
          iVar3 = *(int *)(iVar3 + 0x1c);
          iVar5 = iVar3;
        }
        local_3c = 1;
        break;
      default:
        goto switchD_801a51f0_caseD_161;
      case 0x162:
        if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
          iVar3 = *(int *)(iVar3 + 0x1c);
          iVar9 = iVar3;
        }
        local_2c = 1;
        break;
      case 0x164:
        iVar3 = *(int *)(iVar3 + 0x1c);
        iVar7 = iVar3;
        break;
      case 0x165:
        iVar3 = *(int *)(iVar3 + 0x1c);
        iVar8 = iVar3;
        break;
      case 0x166:
        if ((*(uint *)(iVar3 + 0x18) & 2) == 0) {
          iVar3 = *(int *)(iVar3 + 0x1c);
          iVar10 = iVar3;
        }
        local_34 = 1;
        break;
      case 0x167:
        iVar3 = *(int *)(iVar3 + 0x1c);
        iVar11 = iVar3;
        break;
      case 0x168:
        iVar3 = *(int *)(iVar3 + 0x1c);
        iVar12 = iVar3;
      }
    }
    local_54 = param_1;
    local_4c = param_3;
    local_60[0] = FUN_80172fdc(param_3);
    if (iVar6 == 0) {
      if (iVar7 == 0) {
        if (iVar8 == 0) {
          if (local_2c == 0) {
            if (local_3c != 0) {
              uVar1 = 0;
              if (iVar5 != 0) {
                uVar1 = FUN_805e5490(*(undefined4 *)(iVar5 + 0x14),local_60);
              }
              iVar6 = 0;
              if (iVar5 != 0) {
                iVar6 = *(int *)(iVar5 + 0x14);
              }
              if ((iVar6 == 0) || (uVar2 = FUN_805e5490(iVar6), uVar2 < 0x21)) {
                iVar4 = FUN_801734cc(local_4c,local_60,&DAT_80685454,s_RADIUS_80746f0c,
                                     s_RADIUS_ENCRYPT_KEY___s__80746f14,0,1,iVar6,uVar1);
              }
              else {
                iVar4 = 8;
              }
            }
          }
          else {
            if (iVar9 == 0) {
              uVar1 = 0;
            }
            else {
              uVar1 = *(undefined4 *)(iVar9 + 8);
            }
            iVar4 = FUN_80173248(local_4c,local_60,&DAT_80685454,s_RADIUS_80746f0c,
                                 s_RADIUS_SERVER_DEAD_TIME__s_80746f2c,0,1,uVar1);
          }
        }
        else {
          iVar4 = FUN_80173248(local_4c,local_60,&DAT_80685454,s_RADIUS_80746f0c,
                               s_RADIUS_SERVER_RTX_ATTEMPT__s_80746f64,0,1,
                               *(undefined4 *)(iVar8 + 8));
        }
      }
      else {
        iVar4 = FUN_80173248(local_4c,local_60,&DAT_80685454,s_RADIUS_80746f0c,
                             s_RADIUS_SERVER_TIMEOUT__s_80746f48,0,1,*(undefined4 *)(iVar7 + 8));
      }
    }
    else {
      iVar4 = FUN_801a4ce8(local_54,local_4c,local_60,local_34,iVar10,iVar11,iVar12,iVar6,local_44);
    }
    if ((iVar4 == 0) && (iVar4 = FUN_80173f48(local_54,local_4c,local_60), iVar4 == 0)) {
      return 0;
    }
    FUN_8016ebf0(local_54,iVar4,0);
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x801a54f8 */

undefined4 FUN_801a54f8(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint **ppuVar2;
  uint uVar3;
  uint **ppuVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *local_318 [99];
  ushort auStack_18a [101];
  undefined4 local_c0;
  undefined *local_bc;
  undefined4 local_b8 [2];
  undefined4 local_b0;
  undefined *local_ac;
  undefined4 local_a8;
  undefined *local_a4;
  undefined4 local_a0;
  undefined *local_9c;
  undefined4 local_98;
  undefined1 auStack_90 [28];
  undefined4 *local_74;
  undefined4 local_6c [5];
  int local_58;
  undefined4 local_50;
  uint local_44;
  uint *local_3c;
  uint *local_34;
  uint *local_2c;

  puVar11 = (uint *)0x0;
  puVar10 = (uint *)0x0;
  puVar7 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  iVar5 = 0;
  ppuVar2 = local_318;
  local_44 = 0x3c;
  local_3c = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_2c = (uint *)0x0;
  ppuVar4 = ppuVar2;
  do {
    *ppuVar4 = (uint *)0x0;
    *(undefined2 *)(ppuVar2 + 100) = 0;
    ppuVar2 = (uint **)((int)ppuVar2 + 2);
    iVar5 = iVar5 + 1;
    ppuVar4 = ppuVar4 + 1;
  } while (iVar5 < 100);
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x16d:
      if (*param_2 < 0x21) {
        local_44 = param_2[2];
        puVar10 = param_2;
      }
      else {
        puVar11 = param_2;
      }
      break;
    case 0x16e:
      if (*param_2 < 0x21) {
        puVar6 = param_2;
      }
      else {
        puVar7 = param_2;
      }
      break;
    case 0x16f:
      puVar9 = param_2;
      break;
    case 0x170:
      if (*param_2 < 0x21) {
        local_34 = param_2;
      }
      else {
        local_3c = param_2;
      }
      break;
    case 0x172:
      local_2c = param_2;
    }
  }
  local_b8[0] = FUN_80172fdc(param_3);
  iVar5 = 0;
  if (puVar6 != (uint *)0x0) {
    local_c0 = 0xc;
    local_bc = &DAT_8066ae38;
    iVar1 = FUN_8017301c(param_3,local_b8,&local_c0,s_SYSTEM_80746760,s_CDP_HOLD_TIME__s_80747da4,0,
                         0);
    if (iVar1 != 0) {
      puVar11 = puVar7;
      goto LAB_801a59d4;
    }
    iVar5 = 1;
    local_318[0] = puVar7;
  }
  iVar1 = param_3;
  if (puVar10 != (uint *)0x0) {
    local_b0 = 0xc;
    local_ac = &DAT_8066ae08;
    iVar1 = FUN_8017301c(param_3,local_b8,&local_b0,s_SYSTEM_80746760,s_CDP_TX_INTERVAL__s_80747db8,
                         0,0);
    if (iVar1 != 0) {
      goto LAB_801a59d4;
    }
    local_318[iVar5] = puVar11;
    iVar5 = iVar5 + 1;
    iVar1 = param_1;
  }
  if (puVar9 != (uint *)0x0) {
    local_a8 = 0xc;
    local_a4 = &DAT_8066add8;
    iVar1 = FUN_8017301c(param_3,local_b8,&local_a8,s_SYSTEM_80746760,s_CDP_ENABLE__s_80747d94,0,0);
    if (iVar1 != 0) {
      puVar11 = puVar9;
      goto LAB_801a59d4;
    }
    local_318[iVar5] = puVar9;
    iVar5 = iVar5 + 1;
    iVar1 = param_1;
  }
  if (local_2c != (uint *)0x0) {
    FUN_8026c6e0(iVar1);
  }
  if (local_34 != (uint *)0x0) {
    local_a0 = 0xe;
    local_9c = &DAT_8066ac18;
    local_98 = 1;
    iVar8 = (int)local_318 + iVar5 * 2;
    ppuVar4 = local_318 + iVar5;
    puVar11 = local_34 + 2;
    do {
      uVar3 = 0;
      if (puVar11 != (uint *)0x0) {
        if (local_98 == 0 || 0x60 < local_98) {
          uVar3 = 0;
        }
        else {
          uVar3 = puVar11[local_98 - 1 >> 5] & 1 << (local_98 - 1 & 0x1f);
        }
      }
      if (uVar3 != 0) {
        iVar1 = FUN_8017301c(param_3,local_b8,&local_a0,&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,
                             &local_98,1);
        if (iVar1 != 0) {
          puVar11 = local_3c;
          goto LAB_801a59d4;
        }
        *ppuVar4 = local_3c;
        iVar5 = iVar5 + 1;
        ppuVar4 = ppuVar4 + 1;
        *(undefined2 *)(iVar8 + 400) = local_98._2_2_;
        iVar8 = iVar8 + 2;
      }
      local_98 = local_98 + 1;
    } while (local_98 < 0x61);
  }
  if (iVar5 == 0) {
    FUN_801740c8(param_3,local_b8);
    return 0;
  }
  iVar1 = FUN_80173f48(param_1,param_3,local_b8);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1878) == 0) {
    puVar11 = (uint *)0x0;
  }
  else {
    if (auStack_18a[*(int *)(param_1 + 0x1878)] != 0) {
      FUN_805e5050(auStack_90,0,0x48);
      FUN_805e4eb0(auStack_90,local_318[*(int *)(param_1 + 0x1878) + -1],0x24);
      local_74 = local_6c;
      local_6c[0] = 0x1f;
      local_58 = (uint)auStack_18a[*(int *)(param_1 + 0x1878)] * 6 + -0x7f671300;
      if (local_58 == 0) {
        local_74 = (undefined4 *)0x0;
      }
      local_50 = 0;
      FUN_8016e9a0(param_1,0x595,auStack_90);
      return 2;
    }
    puVar11 = local_318[*(int *)(param_1 + 0x1878) + -1];
  }
LAB_801a59d4:
  FUN_8016ebf0(param_1,iVar1,puVar11);
  return 2;
}


/* 0x801a5a28 */

undefined4 FUN_801a5a28(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  undefined4 local_d0 [14];
  char local_98 [48];
  undefined1 auStack_68 [24];
  byte local_50;
  byte local_4f;
  ushort local_4e;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [12];
  char *local_34;
  undefined1 *local_20;
  undefined1 auStack_1c [4];

  puVar6 = local_d0;
  ppuVar5 = &PTR_DAT_806a01e8;
  do {
    puVar2 = ppuVar5[1];
    puVar3 = ppuVar5[2];
    puVar4 = ppuVar5[3];
    *puVar6 = *ppuVar5;
    puVar6[1] = puVar2;
    puVar6[2] = puVar3;
    puVar6[3] = puVar4;
    ppuVar5 = ppuVar5 + 4;
    puVar6 = puVar6 + 4;
  } while (ppuVar5 != (undefined **)0x806a0218);
  *puVar6 = uRam806a0218;
  local_20 = auStack_48;
  while( true ) {
    iVar1 = FUN_80163b34(param_1,param_2,local_98,0x28);
    if (iVar1 < 0) {
      return 2;
    }
    if (local_98[0] == '\0') break;
    FUN_805e5050(auStack_48,0,0x24);
    local_34 = local_98;
    iVar1 = FUN_80168590(param_1,&local_20,auStack_1c,local_d0,auStack_68);
    if (iVar1 == 0) {
      FUN_805e4eb0(&local_50,auStack_40,4);
      *(uint *)(param_3 + 0x14) = local_4e - 0x76c;
      *(uint *)(param_3 + 0x10) = local_4f - 1;
      *(uint *)(param_3 + 0xc) = (uint)local_50;
      return 0;
    }
    FUN_805f2918(s_Enter_date_as_mm_dd_yyyy_80774954);
  }
  return 0;
}


/* 0x801a5b6c */

undefined4 FUN_801a5b6c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  byte local_1f8;
  byte local_1f7;
  ushort local_1f6;
  byte local_1f0;
  byte local_1ef;
  ushort local_1ee;
  undefined1 auStack_1e8 [12];
  uint local_1dc;
  int local_1d8;
  int local_1d4;
  undefined1 auStack_1c0 [12];
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [48];
  undefined1 auStack_148 [48];
  undefined1 auStack_118 [48];
  undefined1 auStack_e8 [48];
  undefined1 auStack_b8 [48];
  char local_88 [8];
  int local_80 [2];
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  uint local_30;
  undefined4 local_2c;

  bVar2 = false;
  bVar1 = false;
  if (*(int *)(param_1 + 0x1860) == 1) {
    return 0;
  }
  FUN_805e5050(auStack_1e8,0,0x24);
  FUN_805e5050(auStack_1c0,0,0x24);
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x1c9:
    case 0x1ce:
    case 0x1d5:
      if (*(int *)(param_2 + 0x1c) == 0) {
        bVar2 = true;
      }
      break;
    case 0x1ca:
      bVar1 = true;
      break;
    default:
      uVar14 = 0x58a;
      goto LAB_801a6534;
    case 0x1cf:
      uVar7 = *(undefined4 *)(param_2 + 0x14);
      puVar13 = auStack_e8;
      goto LAB_801a5d78;
    case 0x1d0:
      uVar7 = *(undefined4 *)(param_2 + 0x14);
      puVar13 = auStack_178;
      goto LAB_801a5d78;
    case 0x1d1:
      FUN_805e52d0(local_88,*(undefined4 *)(param_2 + 0x14));
      break;
    case 0x1d2:
      FUN_805e4eb0(&local_1f0,param_2 + 8,4);
      local_1b4 = (uint)local_1f0;
      local_1ac = local_1ee - 0x76c;
      local_1b0 = local_1ef - 1;
      FUN_805f2cf0(auStack_188,s__c_c_c_c_c_c_c_c__c_c_80774988,local_1ee & 0xff,local_1ee >> 8,
                   (uint)local_1ef,local_1b4,0x17,0x3b,0x3b,9,0,0);
      local_30 = FUN_805e6020(auStack_1e8);
      uVar14 = FUN_805e6020(auStack_1c0);
      if (uVar14 < local_30) {
        uVar14 = 0x5e7;
        goto LAB_801a6534;
      }
      break;
    case 0x1d3:
      uVar7 = *(undefined4 *)(param_2 + 0x14);
      puVar13 = auStack_118;
      goto LAB_801a5d78;
    case 0x1d4:
      uVar7 = *(undefined4 *)(param_2 + 0x14);
      puVar13 = auStack_148;
      goto LAB_801a5d78;
    case 0x1d6:
      FUN_805e4eb0(&local_1f8,param_2 + 8,4);
      local_1dc = (uint)local_1f8;
      local_1d4 = local_1f6 - 0x76c;
      local_1d8 = local_1f7 - 1;
      FUN_805f2cf0(auStack_198,s__c_c_c_c_c_c_c_c__c_c_80774970,local_1f6 & 0xff,local_1f6 >> 8,
                   (uint)local_1f7,local_1dc,0,0,0,1,0,0);
      break;
    case 0x1d7:
      uVar7 = *(undefined4 *)(param_2 + 0x14);
      puVar13 = auStack_b8;
LAB_801a5d78:
      FUN_805e5570(puVar13,uVar7,0x28);
    }
  }
  if (!bVar1) {
    iVar3 = FUN_8017411c(&DAT_806935f8,s_KEYSIZE__s_8074846c);
    if (((iVar3 == 0) ||
        (iVar3 = FUN_80155f04(param_1,iVar3,s_SSL_CERTINFO_8074844c,&DAT_807749a0,local_80),
        iVar3 == 0)) || (local_80[0] != 1)) {
      uVar14 = 0x5eb;
      goto LAB_801a6534;
    }
  }
  if (bVar2) {
    iVar3 = FUN_805e6fe0(&local_30);
    if (iVar3 == -1) {
      return 2;
    }
    FUN_805e5f50(&local_30,auStack_1e8);
    FUN_805e63c0(auStack_40,0xd,s___m__d__Y__807749a4,auStack_1e8);
    FUN_805f2cf0(auStack_78,s_Validity_start_date__s__807749b0,auStack_40);
    iVar3 = FUN_801a5a28(param_1,auStack_78,auStack_1e8);
    if (iVar3 != 0) {
      return 2;
    }
    FUN_805f2cf0(auStack_198,s__c_c_c_c_c_c_c_c__c_c_807749c8,local_1d4 + 0x76cU & 0xff,
                 (int)(local_1d4 + 0x76cU) >> 8 & 0xff,local_1d8 + 1,local_1dc,0,0,0,1,0,0);
    local_1ac = local_1d4 + 1;
    local_1b0 = local_1d8;
    local_1b4 = local_1dc;
    FUN_805e63c0(auStack_40,0xd,s___m__d__Y__807749e0,auStack_1c0);
    FUN_805f2cf0(auStack_78,s_Validity_end_date__s__807749ec,auStack_40);
    iVar3 = FUN_801a5a28(param_1,auStack_78,auStack_1c0);
    if (iVar3 != 0) {
      return 2;
    }
    local_30 = FUN_805e6020(auStack_1e8);
    uVar4 = FUN_805e6020(auStack_1c0);
    uVar14 = 0x5e7;
    if (uVar4 < local_30) goto LAB_801a6534;
    FUN_805f2cf0(auStack_188,s__c_c_c_c_c_c_c_c__c_c_80774a04,local_1ac + 0x76cU & 0xff,
                 (int)(local_1ac + 0x76cU) >> 8 & 0xff,local_1b0 + 1,local_1b4,0x17,0x3b,0x3b,9,0,0)
    ;
    uVar14 = FUN_8021ed28(1);
    uVar15 = uVar14 >> 0x10 & 0xff;
    uVar4 = uVar14 >> 8 & 0xff;
    FUN_805f2cf0(auStack_178,s___ld__ld__ld__ld__80774a1c,uVar14 >> 0x18,uVar15,uVar4,uVar14 & 0xff)
    ;
    FUN_805f2cf0(auStack_78,s_Common_name__17s__80774a30,auStack_178);
    FUN_805f2cf0(auStack_50,s__ld__ld__ld__ld_80774a48,uVar14 >> 0x18,uVar15,uVar4,uVar14 & 0xff);
    iVar3 = FUN_80174fb8(param_1,auStack_78,auStack_178,auStack_50,0x28);
    if (iVar3 != 0) {
      return 2;
    }
    FUN_805f2cf0(auStack_78,s_Organizational_unit__Dept_Name___80774a58);
    FUN_805f2cf0(auStack_50,s_Dept_Name_80774a7c);
    iVar3 = FUN_80174fb8(param_1,auStack_78,auStack_148,auStack_50,0x28);
    if (iVar3 != 0) {
      return 2;
    }
    FUN_805f2cf0(auStack_78,s_Organization__Company_Name___80774a88);
    FUN_805f2cf0(auStack_50,s_Company_Name_80774aac);
    iVar3 = FUN_80174fb8(param_1,auStack_78,auStack_118,auStack_50,0x28);
    if (iVar3 != 0) {
      return 2;
    }
    FUN_805f2cf0(auStack_78,s_City_or_location__City___80774abc);
    FUN_805f2cf0(auStack_50,&DAT_80774ae0);
    iVar3 = FUN_80174fb8(param_1,auStack_78,auStack_e8,auStack_50,0x28);
    if (iVar3 != 0) {
      return 2;
    }
    FUN_805f2cf0(auStack_78,s_State_name__State___80774ae8);
    FUN_805f2cf0(auStack_50,s_State_80774b0c);
    iVar3 = FUN_80174fb8(param_1,auStack_78,auStack_b8,auStack_50,0x28);
    if (iVar3 != 0) {
      return 2;
    }
    while( true ) {
      iVar3 = FUN_80163b34(param_1,s_Country_code__US___80774b14,local_88,3);
      if (iVar3 < 0) {
        return 2;
      }
      if (local_88[0] == '\0') {
        FUN_805f2cf0(local_88,&DAT_80774b38);
      }
      iVar3 = FUN_8016ed34(0x8098ef60,local_88);
      if (iVar3 != -0x80000000) break;
      FUN_805f2918(s__s__not_a_legal_country_code__80774b3c,local_88);
    }
  }
  if (bVar1) {
    local_2c = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    iVar3 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_80693868,&DAT_80748448,
                         s_ADMIN_STATUS__s_8074701c,0,0,1);
    if ((iVar3 != 0) ||
       (iVar3 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),&local_2c), iVar3 != 0)) {
      FUN_8016ebf0(param_1,0x5ec,0);
    }
    iVar3 = FUN_805f51c0(s__flash_server_cert_80774b5c);
    if (iVar3 != -1) {
      return 0;
    }
    uVar14 = 0x5e8;
  }
  else {
    local_2c = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    uVar4 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_KEYSIZE__s_8074846c,0,1,1);
    uVar15 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                          s_SSL_CERTINFO_8074844c,s_OPERATION__s_8074845c,0,1,3);
    uVar5 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_STARTDATE__s_80748478,0,1,auStack_198,0xb);
    uVar6 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_ENDDATE__s_80748488,0,1,auStack_188,0xb);
    uVar7 = FUN_805e5490(auStack_178);
    uVar8 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_NAME___s__8074702c,0,1,auStack_178,uVar7);
    uVar7 = FUN_805e5490(auStack_148);
    uVar9 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_ORGUNIT__s_80748494,0,1,auStack_148,uVar7);
    uVar7 = FUN_805e5490(auStack_118);
    uVar10 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                          s_SSL_CERTINFO_8074844c,s_ORGNAME__s_807484a0,0,1,auStack_118,uVar7);
    uVar7 = FUN_805e5490(auStack_e8);
    uVar11 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                          s_SSL_CERTINFO_8074844c,s_CITY__s_807484ac,0,1,auStack_e8,uVar7);
    uVar7 = FUN_805e5490(auStack_b8);
    uVar12 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                          s_SSL_CERTINFO_8074844c,s_STATE__s_807484b4,0,1,auStack_b8,uVar7);
    uVar7 = FUN_805e5490(local_88);
    uVar14 = FUN_801734cc(*(undefined4 *)(param_1 + 0x1860),&local_2c,&DAT_806935f8,
                          s_SSL_CERTINFO_8074844c,s_COUNTRY__s_807484c0,0,1,local_88,uVar7);
    uVar14 = uVar4 | uVar15 | uVar5 | uVar6 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 | uVar14;
    if ((uVar14 == 0) &&
       (uVar14 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),&local_2c), uVar14 == 0)) {
      return 0;
    }
  }
LAB_801a6534:
  FUN_8016ebf0(param_1,uVar14,0);
  return 2;
}


/* 0x801a657c */

undefined4 FUN_801a657c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_20 [2];

  uVar6 = 0;
  bVar1 = false;
  bVar2 = true;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x1c8:
    case 0x1ca:
    case 0x1cb:
    case 0x1cc:
    case 0x1cd:
      break;
    case 0x1c9:
      bVar1 = true;
      break;
    default:
      return 3;
    case 0x1d8:
      bVar2 = false;
      break;
    case 0x1d9:
      bVar2 = false;
      uVar6 = *(undefined4 *)(param_2 + 8);
    }
  }
  if (bVar1) {
    FUN_805f2918(s_Installing_new_RSA_key__If_the_k_80774b70);
    FUN_805f2918(s_depleted__this_could_take_up_to_a_80774ba8);
  }
  if (bVar2) {
    if (bVar1) {
      iVar3 = FUN_8009d63c();
      if (iVar3 != 0) {
        return 0;
      }
      uVar5 = 0x502;
    }
    else {
      local_20[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
      uVar5 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),local_20,&DAT_806934f4,&DAT_807483d4,
                           s_SSH_ADMIN_STATUS__s_807483d8,0,0,2);
      if ((uVar5 == 0) &&
         (uVar5 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_20), uVar5 == 0)) {
        iVar3 = FUN_805f51c0(s__flash_host_ssh2_80774bd4);
        if (iVar3 == -1) {
          return 2;
        }
        iVar3 = FUN_805f51c0(s__flash_host_ssh2_pub_80774be8);
        if (iVar3 == -1) {
          return 2;
        }
        return 0;
      }
    }
  }
  else if (bVar1) {
    local_20[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    uVar5 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),local_20,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_KEYSIZE__s_8074846c,0,1,uVar6);
    uVar4 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),local_20,&DAT_806935f8,
                         s_SSL_CERTINFO_8074844c,s_OPERATION__s_8074845c,0,1,1);
    uVar5 = uVar5 | uVar4;
    if ((uVar5 == 0) &&
       (uVar5 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_20), uVar5 == 0)) {
      return 0;
    }
  }
  else {
    local_20[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    iVar3 = FUN_80173248(*(undefined4 *)(param_1 + 0x1860),local_20,&DAT_80693868,&DAT_80748448,
                         s_ADMIN_STATUS__s_8074701c,0,0,1);
    if ((iVar3 != 0) ||
       (iVar3 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_20), iVar3 != 0)) {
      FUN_8016ebf0(param_1,0x5ec,0);
    }
    iVar3 = FUN_805f51c0(s__flash_private_key_80774c00);
    if (iVar3 != -1) {
      return 0;
    }
    uVar5 = 0x5e9;
  }
  FUN_8016ebf0(param_1,uVar5,0);
  return 2;
}


/* 0x801a6898 */

undefined4 FUN_801a6898(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30 [2];
  undefined4 local_28;
  undefined *local_24;

  local_38 = 9;
  local_34 = &DAT_80663a50;
  iVar1 = FUN_80174d10(param_2,0x179);
  if (iVar1 == 0) {
LAB_801a6964:
    puVar3 = (uint *)FUN_80174d10(param_2,0x174);
    if ((puVar3 != (uint *)0x0) && (*puVar3 < 0x21)) {
      uVar4 = FUN_801a7ddc(param_1,puVar3,param_3);
      return uVar4;
    }
    iVar1 = FUN_80174d10(param_2,0x178);
    if ((iVar1 != 0) && (iVar2 = FUN_80174e0c(param_2,0x178), iVar2 != 0)) {
      uVar4 = FUN_801a6b60(param_1,iVar1,param_3);
      return uVar4;
    }
    iVar1 = FUN_80174d10(param_2,0x19a);
    if ((iVar1 != 0) && (iVar2 = FUN_80174e0c(param_2,0x19a), iVar2 != 0)) {
      uVar4 = FUN_801aa214(param_1,iVar1,param_3);
      return uVar4;
    }
    iVar1 = FUN_80174d10(param_2,0x18d);
    if (iVar1 != 0) {
      uVar4 = FUN_801a8300(param_1,iVar1,param_3);
      return uVar4;
    }
    iVar1 = FUN_80174d10(param_2,0x1a3);
    if (iVar1 != 0) {
      uVar4 = FUN_801a8334(param_1,iVar1,param_3);
      return uVar4;
    }
    iVar1 = FUN_80174d10(param_2,0x177);
    if (iVar1 != 0) {
      local_28 = 0x10;
      local_24 = &DAT_806735f4;
      uVar4 = 1;
      if ((*(uint *)(iVar1 + 0x18) & 2) != 0) {
        uVar4 = 2;
      }
      local_30[0] = FUN_80172fdc(param_3);
      iVar2 = FUN_8017301c(param_3,local_30,&local_28,s_SYSTEM_80746760,
                           s_AAA_ALLOW_GVRP_VLANS__s_80748768,0,0,uVar4);
      if (iVar2 != 0) {
        FUN_8016ebf0(param_1,iVar2,iVar1);
        FUN_801740c8(param_3,local_30);
        return 2;
      }
      iVar2 = FUN_80173f48(param_1,param_3,local_30);
      if (iVar2 != 0) goto LAB_801a6b20;
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if ((*(uint *)(iVar1 + 0x18) & 2) != 0) {
      uVar4 = 2;
    }
    local_30[0] = FUN_80172fdc(param_3);
    iVar2 = FUN_8017301c(param_3,local_30,&local_38,s_SYSTEM_80746760,
                         s_AAA8021X_PAESSTAT__s_807481a8,0,0,uVar4);
    if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,local_30), iVar2 == 0))
    goto LAB_801a6964;
LAB_801a6b20:
    FUN_8016ebf0(param_1,iVar2,iVar1);
    uVar4 = 2;
  }
  return uVar4;
}


/* 0x801a6b60 */

undefined4 FUN_801a6b60(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 local_1e8;
  undefined *local_1e4;
  undefined1 auStack_1e0 [16];
  int local_1d0 [2];
  undefined4 local_1c8;
  undefined *local_1c4;
  undefined4 local_1c0;
  undefined *local_1bc;
  undefined4 local_1b8;
  undefined *local_1b4;
  undefined4 local_1b0;
  undefined *local_1ac;
  undefined4 local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined *local_194;
  undefined4 local_190;
  undefined *local_18c;
  undefined4 local_188;
  undefined *local_184;
  undefined4 local_180;
  undefined **local_17c;
  undefined4 local_178;
  undefined *local_174;
  undefined4 local_170;
  undefined *local_16c;
  undefined4 local_168;
  undefined *local_164;
  undefined1 *local_160;
  undefined *local_15c;
  int local_158;
  undefined *local_154;
  int local_150;
  undefined *local_14c;
  uint *local_144;
  uint *local_13c;
  uint *local_134;
  uint *local_12c;
  uint *local_124;
  uint *local_11c;
  uint *local_114;
  uint *local_10c;
  uint *local_104;
  uint *local_fc;
  uint *local_f4;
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
  uint *local_84;
  uint *local_7c;
  uint *local_74;
  uint *local_6c;
  uint *local_64;
  uint *local_5c;
  uint *local_54;
  uint *local_4c;
  int *local_44;
  int *local_3c;
  undefined4 *local_34;
  uint local_2c;

  iVar11 = 0;
  iVar10 = 0;
  local_144 = (uint *)0x0;
  local_13c = (uint *)0x0;
  local_134 = (uint *)0x0;
  local_12c = (uint *)0x0;
  local_124 = (uint *)0x0;
  local_11c = (uint *)0x0;
  local_114 = (uint *)0x0;
  local_10c = (uint *)0x0;
  local_104 = (uint *)0x0;
  local_fc = (uint *)0x0;
  local_f4 = (uint *)0x0;
  local_ec = (uint *)0x0;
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
  local_94 = (uint *)0x0;
  local_8c = (uint *)0x0;
  local_84 = (uint *)0x0;
  local_7c = (uint *)0x0;
  local_74 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_64 = (uint *)0x0;
  local_5c = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_1e8 = 0x12;
  local_1e4 = &DAT_80672994;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x178:
      if (*param_2 < 0x21) {
        local_144 = param_2 + 2;
        local_134 = param_2;
      }
      else {
        local_13c = param_2;
      }
      break;
    default:
      goto switchD_801a6c58_caseD_179;
    case 0x17a:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_124 = param_2;
      }
      else {
        local_12c = param_2;
      }
      break;
    case 0x17b:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_104 = param_2;
      }
      else {
        local_10c = param_2;
      }
      break;
    case 0x17c:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_f4 = param_2;
      }
      else {
        local_fc = param_2;
      }
      break;
    case 0x17d:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_e4 = param_2;
      }
      else {
        local_ec = param_2;
      }
      break;
    case 0x17e:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_d4 = param_2;
      }
      else {
        local_dc = param_2;
      }
      break;
    case 0x17f:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_c4 = param_2;
      }
      else {
        local_cc = param_2;
      }
      break;
    case 0x180:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_b4 = param_2;
      }
      else {
        local_bc = param_2;
      }
      break;
    case 0x181:
      iVar10 = iVar10 + 1;
      local_5c = param_2;
      break;
    case 0x182:
      iVar10 = iVar10 + 1;
      local_54 = param_2;
      break;
    case 0x183:
      iVar10 = iVar10 + 1;
      local_4c = param_2;
      break;
    case 0x184:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_114 = param_2;
      }
      else {
        local_11c = param_2;
      }
      break;
    case 0x185:
    case 0x187:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_a4 = param_2;
      }
      else {
        local_ac = param_2;
      }
      break;
    case 0x186:
    case 0x188:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_94 = param_2;
      }
      else {
        local_9c = param_2;
      }
      break;
    case 0x189:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_84 = param_2;
      }
      else {
        local_8c = param_2;
      }
      break;
    case 0x18a:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_74 = param_2;
      }
      else {
        local_7c = param_2;
      }
      break;
    case 0x18b:
    case 0x18c:
      iVar10 = iVar10 + 1;
      if (*param_2 < 0x21) {
        local_64 = param_2;
      }
      else {
        local_6c = param_2;
      }
    }
  }
  if (local_13c == (uint *)0x0 || local_144 == (uint *)0x0) {
    return 0;
  }
  iVar7 = 0;
  if (local_134 == (uint *)0x0) {
switchD_801a6c58_caseD_179:
    uVar2 = 0;
  }
  else {
    local_19c = (undefined *)0x1;
    local_34 = &local_1c8;
    do {
      uVar3 = (uint)local_19c & 0xffff;
      if ((local_144 == (uint *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
        uVar3 = 0;
      }
      else {
        uVar3 = local_144[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        iVar7 = iVar7 + 1;
        if (param_3 == 0) {
          FUN_805f2cf0(auStack_1e0,&DAT_80774c14,local_19c);
          iVar1 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_1e0,local_1d0);
          if (((iVar1 != 0) && (local_1d0[0] != 0)) &&
             (((iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_1e0,
                                     local_1d0), iVar1 != 0 && (local_1d0[0] == 1)) ||
              ((iVar1 = FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_1e0,
                                     local_1d0), iVar1 != 0 && (local_1d0[0] == 1)))))) {
            uVar2 = 0x590;
            goto LAB_801a7d68;
          }
          if ((local_94 != (uint *)0x0) &&
             (((iVar1 = FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_1e0,
                                     local_1d0), iVar1 != 0 && (local_1d0[0] == 1)) ||
              ((iVar1 = FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_1e0,
                                     local_1d0), iVar1 != 0 && (local_1d0[0] == 1)))))) {
            uVar2 = 0x591;
            goto LAB_801a7d68;
          }
          iVar1 = FUN_80286424((uint)local_19c & 0xffff);
          if ((iVar1 == 0) && (iVar10 != 0)) {
            uVar2 = 0x58e;
            goto LAB_801a7d68;
          }
        }
        if (local_64 != (uint *)0x0) {
          FUN_805e5050(local_34,0,0x20);
          local_1bc = (undefined *)0x4;
          local_1c4 = local_19c;
          iVar1 = FUN_802e2c50(0,local_34);
          if (iVar1 == 0) {
            uVar2 = 0x6ac;
LAB_801a7d68:
            FUN_8016ec44(param_1,uVar2,&DAT_8098ecfa + (int)local_19c * 6);
            return 2;
          }
        }
      }
      local_19c = local_19c + 1;
    } while (local_19c < (undefined *)0x31);
    if (iVar7 == 0) {
      return 0;
    }
    if (local_94 == (uint *)0x0) {
LAB_801a70e8:
      if (local_a4 != (uint *)0x0) {
        FUN_805f2cf0(auStack_1e0,&DAT_80774c1c,local_a4[2]);
        iVar1 = FUN_80135704(&DAT_80746770,auStack_1e0);
        if (iVar1 == 0) {
          uVar2 = 0x61d;
          puVar4 = local_ac;
          goto LAB_801a7158;
        }
      }
      local_44 = (int *)FUN_805f84d4(iVar7 * 0x12);
      if (local_44 != (int *)0x0) {
        FUN_805e5050(local_44,0,iVar7 * 0x12);
        local_3c = local_44 + iVar7 * 3;
        local_1a0 = FUN_80172fdc(param_3);
        local_2c = (uint)(param_3 == 0);
        local_19c = (undefined *)0x1;
        piVar6 = local_44;
        piVar9 = local_3c;
        do {
          uVar3 = (uint)local_19c & 0xffff;
          if ((local_144 == (uint *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
            uVar3 = 0;
          }
          else {
            uVar3 = local_144[uVar3 - 1 >> 5] & 1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar3 != 0) {
            piVar5 = piVar6;
            piVar8 = piVar9;
            iVar7 = iVar11;
            if (iVar10 == 0) {
              if ((local_134[6] & 2) != 0) {
                local_1d0[0] = 2;
                goto LAB_801a7314;
              }
              local_1d0[0] = 1;
              FUN_805f2cf0(auStack_1e0,&DAT_80774c20,local_19c);
              iVar7 = FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_1e0,&local_1a8);
              if (iVar7 == 0) {
                uVar2 = 0x52b;
              }
              else {
                switch(local_1a8) {
                default:
                  FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_1e0,&local_1a4);
                  if (local_1a4 != 1) {
                    iVar7 = FUN_8018fb90(param_1,param_3,local_19c);
                    if (iVar7 != 0) {
                      uVar2 = 0x669;
                      break;
                    }
                    FUN_8016ebf0(param_1,0x69c,0);
                  }
LAB_801a7314:
                  iVar1 = FUN_8017301c(param_3,&local_1a0,&local_1e8,&DAT_80746778,
                                       s_CCT_AAA8021XA__s_807481c0,&local_19c,1,local_1d0[0]);
                  if (iVar1 == 0) {
                    *piVar6 = (int)local_13c;
                    iVar7 = iVar11 + 1;
                    piVar5 = piVar6 + 1;
                    *(undefined2 *)piVar9 = local_19c._2_2_;
                    piVar8 = (int *)((int)piVar9 + 2);
                    goto LAB_801a7370;
                  }
                  goto LAB_801a7d34;
                case 2:
                case 3:
                case 4:
                case 6:
                  uVar2 = 0x686;
                }
              }
              FUN_8016ec44(param_1,uVar2,&DAT_8098ecfa + (int)local_19c * 6);
              goto LAB_801a7d40;
            }
LAB_801a7370:
            if (local_124 != (uint *)0x0) {
              local_1c8 = 0xb;
              local_1c4 = &DAT_80663c00;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_1c8,&DAT_80746778,
                                   s_8021X_PORT_CONTROL__s_807481e8,&local_19c,1,local_124[2]);
              if (iVar1 != 0) {
                puVar4 = local_12c;
                goto LAB_801a7d38;
              }
              *piVar5 = (int)local_12c;
              iVar7 = iVar7 + 1;
              piVar5 = piVar5 + 1;
              *(undefined2 *)piVar8 = local_19c._2_2_;
              piVar8 = (int *)((int)piVar8 + 2);
            }
            if (local_114 != (uint *)0x0) {
              local_1c0 = 0xb;
              local_1bc = &DAT_80663b7c;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_1c0,&DAT_80746778,
                                   s_8021x_CONTROLLED_DIRECTION__s_80748748,&local_19c,1,
                                   local_114[2]);
              if (iVar1 != 0) {
                puVar4 = local_11c;
                goto LAB_801a7d38;
              }
              *piVar5 = (int)local_11c;
              iVar7 = iVar7 + 1;
              piVar5 = piVar5 + 1;
              *(undefined2 *)piVar8 = local_19c._2_2_;
              piVar8 = (int *)((int)piVar8 + 2);
            }
            if (local_104 != (uint *)0x0) {
              local_1b8 = 0xb;
              local_1b4 = &DAT_80663c2c;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_1b8,&DAT_80746778,
                                   s_8021X_QUIET_PERIOD__s_80748200,&local_19c,1,local_104[2]);
              if (iVar1 != 0) {
                puVar4 = local_10c;
                goto LAB_801a7d38;
              }
              *piVar5 = (int)local_10c;
              iVar7 = iVar7 + 1;
              piVar5 = piVar5 + 1;
              *(undefined2 *)piVar8 = local_19c._2_2_;
              piVar8 = (int *)((int)piVar8 + 2);
            }
            if (local_f4 != (uint *)0x0) {
              local_1b0 = 0xb;
              local_1ac = &DAT_80663c58;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_1b0,&DAT_80746778,
                                   s_8021X_TX_PERIOD__s_80748218,&local_19c,1,local_f4[2]);
              if (iVar1 != 0) {
                puVar4 = local_fc;
                goto LAB_801a7d38;
              }
              *piVar5 = (int)local_fc;
              iVar7 = iVar7 + 1;
              piVar5 = piVar5 + 1;
              *(undefined2 *)piVar8 = local_19c._2_2_;
              piVar8 = (int *)((int)piVar8 + 2);
            }
            piVar6 = piVar5;
            piVar9 = piVar8;
            iVar11 = iVar7;
            if (local_b4 != (uint *)0x0) {
              local_198 = 0xb;
              local_194 = &DAT_80663d34;
              local_190 = 0xb;
              local_18c = &DAT_80663d08;
              uVar3 = local_b4[2];
              uVar2 = 1;
              if (uVar3 == 0) {
                uVar2 = 2;
              }
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_198,&DAT_80746778,
                                   s_8021X_REAUTH__s_80748244,&local_19c,1,uVar2);
              if (iVar1 != 0) {
                puVar4 = local_bc;
                goto LAB_801a7d38;
              }
              *piVar5 = (int)local_bc;
              iVar11 = iVar7 + 1;
              piVar6 = piVar5 + 1;
              *(undefined2 *)piVar8 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar8 + 2);
              if (uVar3 != 0) {
                iVar1 = FUN_8017301c(param_3,&local_1a0,&local_190,&DAT_80746778,
                                     s_8021X_REAUTH_PERIOD__s_8074822c,&local_19c,1,uVar3);
                if (iVar1 != 0) {
                  puVar4 = local_bc;
                  goto LAB_801a7d38;
                }
                *piVar6 = (int)local_bc;
                iVar11 = iVar7 + 2;
                piVar6 = piVar5 + 2;
                *(undefined2 *)piVar9 = local_19c._2_2_;
                piVar9 = piVar8 + 1;
              }
            }
            if (local_e4 != (uint *)0x0) {
              local_190 = 0xb;
              local_18c = &DAT_80663c84;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_190,&DAT_80746778,
                                   s_8021X_SUPP_TIMEOUT__s_80748254,&local_19c,1,local_e4[2]);
              if (iVar1 != 0) {
                puVar4 = local_ec;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_ec;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_d4 != (uint *)0x0) {
              local_188 = 0xb;
              local_184 = &DAT_80663cb0;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_188,&DAT_80746778,
                                   s_8021X_SERVER_TIMEOUT__s_80748280,&local_19c,1,local_d4[2]);
              if (iVar1 != 0) {
                puVar4 = local_dc;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_dc;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_c4 != (uint *)0x0) {
              local_180 = 0xb;
              local_17c = (undefined **)&DAT_80663cdc;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_180,&DAT_80746778,
                                   s_8021X_MAX_REQ__s_80748298,&local_19c,1,local_c4[2]);
              if (iVar1 != 0) {
                puVar4 = local_cc;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_cc;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_ac != (uint *)0x0) {
              local_178 = 0x12;
              local_174 = &DAT_80672a24;
              uVar3 = 0;
              if ((local_ac[6] & 2) == 0) {
                uVar3 = local_a4[2];
              }
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_178,&DAT_80746778,
                                   s_8021X_AUTH_PVID__s_80748308,&local_19c,1,uVar3 & 0xffff);
              if (iVar1 != 0) {
                puVar4 = local_ac;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_ac;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_9c != (uint *)0x0) {
              local_170 = 0x12;
              local_16c = &DAT_80672a6c;
              uVar3 = 0;
              if ((local_9c[6] & 2) == 0) {
                uVar3 = local_94[2];
              }
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_170,&DAT_80746778,
                                   s_8021X_UNAUTH_PVID__s_8074831c,&local_19c,1,uVar3 & 0xffff);
              if (iVar1 != 0) {
                puVar4 = local_9c;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_9c;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_84 != (uint *)0x0) {
              local_168 = 0x12;
              local_164 = &DAT_80672ab4;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_168,&DAT_80746778,
                                   s_DOT1X_UNAUTH_PERIOD__s_80748334,&local_19c,1,local_84[2]);
              if (iVar1 != 0) {
                puVar4 = local_8c;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_8c;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_74 != (uint *)0x0) {
              local_160 = (undefined1 *)0x12;
              local_15c = &DAT_80672b44;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_160,&DAT_80746778,
                                   s_DOT1X_LOGOFF_PERIOD__s_80748364,&local_19c,1,local_74[2]);
              if (iVar1 != 0) {
                puVar4 = local_7c;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_7c;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if (local_6c != (uint *)0x0) {
              local_158 = 0x12;
              local_154 = &DAT_80672b8c;
              uVar3 = 0;
              if ((local_6c[6] & 2) == 0) {
                uVar3 = local_64[2];
              }
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_158,&DAT_80746778,
                                   s_DOT1X_CLIENT_LIMIT__s_8074834c,&local_19c,1,uVar3);
              if (iVar1 != 0) {
                puVar4 = local_6c;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_6c;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if ((local_5c != (uint *)0x0 & local_2c) != 0) {
              FUN_80280720((uint)local_19c & 0xffff);
            }
            if ((local_54 != (uint *)0x0 & local_2c) != 0) {
              local_150 = 0xb;
              local_14c = &DAT_80663af8;
              iVar1 = FUN_8017301c(param_3,&local_1a0,&local_150,0,0,&local_19c,1,1);
              if (iVar1 != 0) {
                puVar4 = local_54;
                goto LAB_801a7d38;
              }
              *piVar6 = (int)local_54;
              iVar11 = iVar11 + 1;
              piVar6 = piVar6 + 1;
              *(undefined2 *)piVar9 = local_19c._2_2_;
              piVar9 = (int *)((int)piVar9 + 2);
            }
            if ((local_4c != (uint *)0x0 & local_2c) != 0) {
              FUN_80280f14((uint)local_19c & 0xffff);
            }
          }
          local_19c = (undefined *)((int)local_19c + 1);
        } while (local_19c < 0x31);
        if (iVar11 == 0) {
          FUN_801740c8(param_3,&local_1a0);
        }
        else {
          iVar1 = FUN_80173f48(param_1,param_3,&local_1a0);
          if (iVar1 != 0) {
            if (*(int *)(param_1 + 0x1878) == 0) {
LAB_801a7d34:
              puVar4 = (uint *)0x0;
LAB_801a7d38:
              FUN_8016ebf0(param_1,iVar1,puVar4);
            }
            else if (*(short *)((int)local_3c + *(int *)(param_1 + 0x1878) * 2 + -2) != 0) {
              FUN_805e5050(&local_198,0,0x48);
              FUN_805e4eb0(&local_198,local_44[*(int *)(param_1 + 0x1878) + -1],0x24);
              local_17c = &local_174;
              local_174 = (undefined *)0x1f;
              local_160 = &DAT_8098ecfa +
                          (uint)*(ushort *)((int)local_3c + *(int *)(param_1 + 0x1878) * 2 + -2) * 6
              ;
              if (local_160 == (undefined1 *)0x0) {
                local_17c = (undefined **)0x0;
              }
              local_158 = 0;
              FUN_8016e9a0(param_1,0x595,&local_198);
            }
LAB_801a7d40:
            FUN_805f84f8(local_44);
            return 2;
          }
        }
        FUN_805f84f8(local_44);
        goto switchD_801a6c58_caseD_179;
      }
      uVar2 = 0x611;
      puVar4 = (uint *)0x0;
      local_44 = (int *)0x0;
    }
    else {
      FUN_805f2cf0(auStack_1e0,&DAT_80774c18,local_94[2]);
      iVar1 = FUN_80135704(&DAT_80746770,auStack_1e0);
      if (iVar1 != 0) goto LAB_801a70e8;
      uVar2 = 0x61d;
      puVar4 = local_9c;
    }
LAB_801a7158:
    FUN_8016ebf0(param_1,uVar2,puVar4);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801a7ddc */

undefined4 FUN_801a7ddc(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  undefined4 local_90;
  undefined *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [28];
  undefined4 *local_64;
  undefined4 local_5c [5];
  undefined1 *local_48;
  undefined4 local_40;
  uint *local_34;
  int local_30;

  puVar9 = (uint *)0x0;
  iVar10 = 0;
  iVar7 = 0;
  puVar3 = (uint *)0x0;
  puVar11 = (uint *)0x0;
  local_34 = (uint *)0x0;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    if (*(int *)(param_2[1] + 4) == 0x174) {
      if (*param_2 < 0x21) {
        puVar9 = param_2 + 2;
        puVar3 = param_2;
      }
    }
    else {
      if (*(int *)(param_2[1] + 4) != 0x175) {
        return 0;
      }
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        puVar11 = param_2;
      }
      else {
        local_34 = param_2;
      }
    }
  }
  if (puVar9 != (uint *)0x0 && puVar3 != (uint *)0x0) {
    iVar5 = 0;
    local_84 = 1;
    do {
      uVar4 = local_84 & 0xffff;
      if ((puVar9 == (uint *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = puVar9[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      if ((((uVar4 != 0) && (iVar5 = iVar5 + 1, param_3 == 0)) &&
          (iVar1 = FUN_80286424(local_84 & 0xffff), iVar1 == 0)) &&
         ((iVar1 = FUN_80350550(local_84 & 0xffff), iVar1 == 0 && (iVar7 != 0)))) {
        FUN_8016ec44(param_1,0x58d,&DAT_8098ecfa + local_84 * 6);
        return 2;
      }
      local_84 = local_84 + 1;
    } while (local_84 < 0x31);
    if (iVar5 != 0) {
      piVar2 = (int *)FUN_805f84d4(iVar5 * 0x12);
      if (piVar2 == (int *)0x0) {
        FUN_8016ebf0(param_1,0x611,0);
        return 2;
      }
      FUN_805e5050(piVar2,0,iVar5 * 0x12);
      piVar12 = piVar2 + iVar5 * 3;
      local_88 = FUN_80172fdc(param_3);
      iVar7 = 1;
      local_84 = 1;
      piVar6 = piVar2;
      piVar8 = piVar12;
      do {
        uVar4 = local_84 & 0xffff;
        if ((puVar9 == (uint *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
          uVar4 = 0;
        }
        else {
          uVar4 = puVar9[uVar4 - 1 >> 5] & iVar7 << (uVar4 - 1 & 0x1f);
        }
        if ((uVar4 != 0) && (puVar11 != (uint *)0x0)) {
          local_90 = 0xb;
          local_8c = &DAT_80663b7c;
          local_30 = iVar7;
          iVar7 = FUN_8017301c(param_3,&local_88,&local_90,&DAT_80746778,
                               s_8021x_CONTROLLED_DIRECTION__s_80748748,&local_84,iVar7,puVar11[2]);
          if (iVar7 != 0) {
            puVar9 = local_34;
            goto LAB_801a81cc;
          }
          *piVar6 = (int)local_34;
          iVar10 = iVar10 + 1;
          piVar6 = piVar6 + 1;
          *(undefined2 *)piVar8 = local_84._2_2_;
          piVar8 = (int *)((int)piVar8 + 2);
          iVar7 = local_30;
        }
        local_84 = local_84 + 1;
      } while (local_84 < 0x31);
      if (iVar10 == 0) {
        FUN_801740c8(param_3,&local_88);
      }
      else {
        iVar7 = FUN_80173f48(param_1,param_3,&local_88);
        if (iVar7 != 0) {
          if (*(int *)(param_1 + 0x1878) == 0) {
            puVar9 = (uint *)0x0;
LAB_801a81cc:
            FUN_8016ebf0(param_1,iVar7,puVar9);
          }
          else if (*(short *)((int)piVar12 + *(int *)(param_1 + 0x1878) * 2 + -2) != 0) {
            FUN_805e5050(auStack_80,0,0x48);
            FUN_805e4eb0(auStack_80,piVar2[*(int *)(param_1 + 0x1878) + -1],0x24);
            local_64 = local_5c;
            local_5c[0] = 0x1f;
            local_48 = &DAT_8098ecfa +
                       (uint)*(ushort *)((int)piVar12 + *(int *)(param_1 + 0x1878) * 2 + -2) * 6;
            if (local_48 == (undefined1 *)0x0) {
              local_64 = (undefined4 *)0x0;
            }
            local_40 = 0;
            FUN_8016e9a0(param_1,0x595,auStack_80);
          }
          FUN_805f84f8(piVar2);
          return 2;
        }
      }
      FUN_805f84f8(piVar2);
    }
  }
  return 0;
}


/* 0x801a825c */

void FUN_801a825c(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [16];

  if ((param_1 == 1) && (param_2 != 0)) {
    FUN_805f2cf0(auStack_18,&DAT_80774c24);
    iVar1 = FUN_80135704(s_MAC_AUTH_80748654,auStack_18);
    if (iVar1 == 0) {
      FUN_801362e8(s_MAC_AUTH_80748654,s_ROW_STATUS__s_807470f0,auStack_18,5);
    }
    iVar1 = FUN_80135704(s_WEB_AUTH_80748688,auStack_18);
    if (iVar1 == 0) {
      FUN_801362e8(s_WEB_AUTH_80748688,s_ROW_STATUS__s_807470f0,auStack_18,5);
    }
  }
  return;
}


/* 0x801a8300 */

void FUN_801a8300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_801a8368(0x18d,param_1,param_2,param_3);
  return;
}


/* 0x801a8334 */

void FUN_801a8334(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_801a8368(0x1a3,param_1,param_2,param_3);
  return;
}


/* 0x801a8368 */

int FUN_801a8368(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  bool bVar1;
  uint **ppuVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 **ppuVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 local_2c8;
  undefined *local_2c4;
  undefined1 auStack_2c0 [16];
  uint *local_2b0;
  uint *local_2ac;
  int local_2a8;
  undefined *local_2a4;
  int local_2a0 [2];
  undefined4 local_298;
  undefined *local_294;
  undefined4 local_290;
  undefined *local_28c;
  undefined4 *local_288;
  undefined4 local_284;
  char *local_280;
  undefined4 local_27c;
  undefined4 local_278;
  char local_274 [4];
  int local_270 [2];
  undefined4 local_268;
  undefined *local_264;
  undefined4 local_260;
  undefined *local_25c;
  undefined4 local_258;
  undefined *local_254;
  undefined4 local_250;
  undefined **local_24c;
  undefined4 local_248;
  undefined *local_244;
  undefined4 local_240;
  undefined *local_23c;
  undefined4 local_238;
  undefined *local_234;
  undefined1 *local_230;
  undefined *local_22c;
  undefined1 *local_228;
  undefined *local_224;
  int local_220;
  undefined4 local_21c;
  int local_218;
  undefined1 local_214 [4];
  undefined4 local_210;
  undefined *local_20c;
  undefined4 local_208;
  undefined *local_204;
  undefined4 local_200;
  undefined *local_1fc;
  undefined4 local_1f8;
  undefined *local_1f4;
  undefined4 local_1f0;
  undefined *local_1ec;
  undefined4 local_1e8;
  undefined *local_1e4;
  undefined4 local_1e0;
  undefined *local_1dc;
  undefined4 local_1d8;
  undefined *local_1d4;
  undefined4 local_1d0;
  undefined *local_1cc;
  undefined4 local_1c8;
  undefined *local_1c4;
  undefined4 local_1c0;
  undefined *local_1bc;
  undefined4 local_1b8;
  undefined *local_1b4;
  undefined4 local_1b0;
  undefined *local_1ac;
  undefined4 local_1a8;
  undefined *local_1a4;
  undefined4 local_1a0;
  undefined *local_19c;
  undefined4 local_198;
  undefined *local_194;
  undefined4 local_190;
  undefined *local_18c;
  undefined4 local_188;
  undefined *local_184;
  undefined4 local_180;
  undefined *local_17c;
  undefined4 local_178;
  undefined *local_174;
  undefined4 local_170;
  undefined *local_16c;
  undefined4 local_168;
  undefined *local_164;
  undefined4 local_160;
  undefined *local_15c;
  int local_154;
  uint *local_14c;
  int local_144;
  uint *local_13c;
  uint *local_134;
  uint *local_12c;
  uint *local_124;
  uint *local_11c;
  uint *local_114;
  uint *local_10c;
  uint *local_104;
  uint *local_fc;
  uint *local_f4;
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
  uint *local_84;
  uint *local_7c;
  uint *local_74;
  uint *local_6c;
  uint *local_64;
  uint *local_5c;
  uint *local_54;
  int *local_4c;
  int *local_44;
  char *local_3c;
  undefined4 *local_34;
  undefined1 *local_2c;

  iVar7 = 0;
  iVar13 = 0;
  puVar14 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  puVar15 = (uint *)0x0;
  local_14c = (uint *)0x0;
  local_144 = 0;
  local_13c = (uint *)0x0;
  local_134 = (uint *)0x0;
  local_12c = (uint *)0x0;
  local_124 = (uint *)0x0;
  local_11c = (uint *)0x0;
  local_114 = (uint *)0x0;
  local_10c = (uint *)0x0;
  local_104 = (uint *)0x0;
  local_fc = (uint *)0x0;
  local_f4 = (uint *)0x0;
  local_ec = (uint *)0x0;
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
  local_94 = (uint *)0x0;
  local_8c = (uint *)0x0;
  local_84 = (uint *)0x0;
  local_7c = (uint *)0x0;
  local_74 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_64 = (uint *)0x0;
  local_5c = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_2c8 = 0x12;
  local_3c = &DAT_80746778;
  local_2b0 = (uint *)0x0;
  local_2ac = (uint *)0x0;
  local_2c4 = &DAT_80672994;
  for (; param_3 != (uint *)0x0; param_3 = (uint *)param_3[7]) {
    iVar6 = local_144 + 1;
    switch(*(undefined4 *)(param_3[1] + 4)) {
    default:
      goto switchD_801a848c_caseD_179;
    case 0x17a:
    case 0x17c:
    case 0x17d:
      break;
    case 0x17b:
    case 0x192:
    case 0x1ad:
      if (*param_3 < 0x21) {
        local_124 = param_3;
      }
      else {
        local_12c = param_3;
      }
      break;
    case 0x17e:
    case 0x193:
    case 0x1ae:
      if (*param_3 < 0x21) {
        local_114 = param_3;
      }
      else {
        local_11c = param_3;
      }
      break;
    case 0x17f:
    case 0x194:
    case 0x1af:
      if (*param_3 < 0x21) {
        local_104 = param_3;
      }
      else {
        local_10c = param_3;
      }
      break;
    case 0x180:
    case 0x195:
    case 0x1b0:
      if (*param_3 < 0x21) {
        local_f4 = param_3;
      }
      else {
        local_fc = param_3;
      }
      break;
    case 0x181:
    case 0x183:
      break;
    case 0x182:
    case 0x198:
    case 0x1b3:
      local_bc = param_3;
      break;
    case 0x185:
    case 0x187:
    case 0x196:
    case 0x1b1:
      if (*param_3 < 0x21) {
        local_d4 = param_3;
      }
      else {
        local_dc = param_3;
      }
      break;
    case 0x186:
    case 0x188:
    case 0x197:
    case 0x1b2:
      if (*param_3 < 0x21) {
        local_c4 = param_3;
      }
      else {
        local_cc = param_3;
      }
      break;
    case 0x18d:
      local_3c = s_MAC_AUTH_80748654;
    case 0x1a3:
      if (*(int *)(param_3[1] + 4) != 0x18d) {
        local_3c = s_WEB_AUTH_80748688;
      }
      if (*param_3 < 0x21) {
        puVar15 = param_3;
      }
      else {
        local_54 = param_3;
      }
    case 0x178:
      iVar6 = local_144;
      if (*param_3 < 0x21) {
        local_14c = param_3 + 2;
        local_134 = param_3;
      }
      else {
        local_13c = param_3;
      }
      break;
    case 0x18e:
      ppuVar2 = &local_2ac;
      if (0x20 < *param_3) {
        ppuVar2 = &local_2b0;
      }
      *ppuVar2 = param_3;
      break;
    case 399:
    case 0x1a4:
      if (*param_3 < 0x21) {
        local_74 = param_3;
      }
      else {
        local_7c = param_3;
      }
      break;
    case 400:
    case 0x1a5:
      local_5c = param_3;
      break;
    case 0x191:
    case 0x1ac:
      if (*param_3 < 0x21) {
        local_64 = param_3;
      }
      else {
        local_6c = param_3;
      }
      break;
    case 0x199:
    case 0x1b4:
      if (*param_3 < 0x21) {
        local_e4 = param_3;
      }
      else {
        local_ec = param_3;
      }
      break;
    case 0x1a7:
      local_94 = param_3;
      break;
    case 0x1a8:
      if (*param_3 < 0x21) {
        puVar9 = param_3;
      }
      else {
        puVar14 = param_3;
      }
      break;
    case 0x1a9:
      if (*param_3 < 0x21) {
        local_84 = param_3;
      }
      else {
        local_8c = param_3;
      }
      break;
    case 0x1aa:
      if (*param_3 < 0x21) {
        local_9c = param_3;
      }
      else {
        local_a4 = param_3;
      }
      break;
    case 0x1ab:
      if (*param_3 < 0x21) {
        local_ac = param_3;
      }
      else {
        local_b4 = param_3;
      }
    }
    local_144 = iVar6;
  }
  local_154 = param_2;
  if (local_134 == (uint *)0x0) {
    if ((local_2b0 == (uint *)0x0 && puVar14 == (uint *)0x0) && (local_8c == (uint *)0x0)) {
      return 0;
    }
    local_2a0[0] = FUN_80172fdc(param_4);
    bVar1 = local_2b0 != (uint *)0x0;
    if (bVar1) {
      local_2a8 = 0xf;
      local_2a4 = &DAT_806716d4;
      iVar7 = FUN_8017301c(param_4,local_2a0,&local_2a8,s_WEB_AUTH_SYSTEM_80748678,
                           s_MAC_AUTH_ADDR_FORMAT__s_80748660,0,0,local_2ac[2]);
    }
    uVar11 = (uint)bVar1;
    if (puVar14 != (uint *)0x0) {
      local_298 = 0xf;
      local_294 = &DAT_80671620;
      local_28c = &DAT_8067165c;
      local_288 = &local_278;
      local_280 = local_274;
      local_278 = 0;
      local_274[0] = '\0';
      local_274[1] = '\0';
      local_274[2] = '\0';
      local_274[3] = '\0';
      local_290 = 0xf;
      if (((puVar14[6] & 2) == 0) && (puVar9 != (uint *)0x0)) {
        local_284 = 4;
        local_27c = 4;
        FUN_80191f28(&local_288,&local_280,puVar9[2]);
        if ((*local_280 != -1) ||
           (((local_280[1] != -1 || ((byte)local_280[2] < 0xf0)) || (local_280[3] != '\0')))) {
          *(undefined4 *)(local_154 + 0x1204) = 0x414;
          iVar7 = *(int *)(local_154 + 0x1204);
        }
      }
      else {
        local_284 = 0;
        local_27c = 0;
      }
      if (iVar7 == 0) {
        FUN_801a825c(param_4,0);
        iVar7 = FUN_801735bc(param_4,local_2a0,&local_298,s_WEB_AUTH_SYSTEM_80748678,
                             s_WEB_AUTH_DHCP_ADDR__s_807486ac,0,0,&local_288);
        uVar11 = 1;
        if (iVar7 == 0) {
          iVar7 = FUN_801735bc(param_4,local_2a0,&local_290,s_WEB_AUTH_SYSTEM_80748678,
                               s_MASK__s_80747f74,0,0,&local_280);
        }
      }
    }
    if (iVar7 == 0 && local_84 != (uint *)0x0) {
      local_298 = 0xf;
      local_294 = &DAT_80671698;
      FUN_801a825c(param_4,0);
      uVar11 = 3;
      iVar7 = FUN_8017301c(param_4,local_2a0,&local_298,s_WEB_AUTH_SYSTEM_80748678,
                           s_WEB_AUTH_DHCP_LEASE__s_807486c4,0,0,local_84[2]);
    }
    if (iVar7 == 0) {
      iVar7 = FUN_80173f48(local_154,param_4,local_2a0);
      uVar11 = *(uint *)(local_154 + 0x1878);
      if (iVar7 == 0) {
        return 0;
      }
    }
    puVar9 = (uint *)0x0;
    if (((uVar11 != 0) && (puVar9 = local_2b0, local_2b0 == (uint *)0x0)) &&
       (puVar9 = puVar14, uVar11 == 3 || puVar14 == (uint *)0x0)) {
      puVar9 = local_8c;
    }
  }
  else {
    if (local_13c == (uint *)0x0 || local_14c == (uint *)0x0) {
      return 0;
    }
    iVar6 = 0;
    local_21c = 1;
    do {
      uVar11 = local_21c & 0xffff;
      if ((local_14c == (uint *)0x0) || (uVar11 == 0 || 0x60 < uVar11)) {
        uVar11 = 0;
      }
      else {
        uVar11 = local_14c[uVar11 - 1 >> 5] & 1 << (uVar11 - 1 & 0x1f);
      }
      if ((((uVar11 != 0) && (iVar6 = iVar6 + 1, (puVar15[6] & 2) == 0)) && (local_134[7] == 0)) &&
         (param_4 == 0)) {
        FUN_805f2cf0(auStack_2c0,&DAT_80774c28,local_21c);
        iVar7 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_2c0,local_270);
        if (((iVar7 != 0) && (local_270[0] == 1)) &&
           ((iVar7 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_2c0,
                                  local_270), iVar7 != 0 && (local_270[0] != 0)))) {
          FUN_8016ec44(local_154,0x592,&DAT_8098ecfa + local_21c * 6);
          return 2;
        }
      }
      local_21c = local_21c + 1;
    } while (local_21c < 0x31);
    if (iVar6 == 0) {
switchD_801a848c_caseD_179:
      return 0;
    }
    if (local_c4 != (uint *)0x0) {
      FUN_805f2cf0(auStack_2c0,&DAT_80774c2c,local_c4[2]);
      iVar3 = FUN_80135704(&DAT_80746770,auStack_2c0);
      iVar7 = 0x61d;
      if (iVar3 == 0) {
        puVar9 = local_cc;
        goto LAB_801a8b64;
      }
    }
    if (local_d4 != (uint *)0x0) {
      FUN_805f2cf0(auStack_2c0,&DAT_80774c30,local_d4[2]);
      iVar7 = FUN_80135704(&DAT_80746770,auStack_2c0);
      if (iVar7 == 0) {
        iVar7 = 0x61d;
        puVar9 = local_dc;
        goto LAB_801a8b64;
      }
    }
    local_4c = (int *)FUN_805f84d4(iVar6 * 0x12);
    if (local_4c != (int *)0x0) {
      FUN_805e5050(local_4c,0,iVar6 * 0x12);
      local_44 = local_4c + iVar6 * 3;
      local_2a0[0] = FUN_80172fdc(param_4);
      local_34 = &local_268;
      local_2c = auStack_2c0;
      local_21c = 1;
      piVar10 = local_4c;
      piVar12 = local_44;
      do {
        if (local_21c == 0x31) {
          if (iVar13 != 0) {
            iVar7 = FUN_80173f48(local_154,param_4,local_2a0);
            if (iVar7 == 0) goto LAB_801a9d40;
            if (*(int *)(local_154 + 0x1878) == 0) {
LAB_801a90f8:
              FUN_8016ebf0(local_154,iVar7,0);
            }
            else if (*(short *)((int)local_44 + *(int *)(local_154 + 0x1878) * 2 + -2) != 0) {
              FUN_805e5050(local_34,0,0x48);
              FUN_805e4eb0(local_34,local_4c[*(int *)(local_154 + 0x1878) + -1],0x24);
              local_24c = &local_244;
              local_244 = (undefined *)0x1f;
              local_230 = &DAT_8098ecfa +
                          (uint)*(ushort *)((int)local_44 + *(int *)(local_154 + 0x1878) * 2 + -2) *
                          6;
              if (local_230 == (undefined1 *)0x0) {
                local_24c = (undefined **)0x0;
              }
              local_228 = (undefined1 *)0x0;
              FUN_8016e9a0(local_154,0x595,local_34);
            }
            goto LAB_801a9d58;
          }
          FUN_801740c8(param_4,local_2a0);
        }
        else {
          uVar11 = local_21c & 0xffff;
          if ((local_14c == (uint *)0x0) || (uVar11 == 0 || 0x60 < uVar11)) {
            uVar11 = 0;
          }
          else {
            uVar11 = local_14c[uVar11 - 1 >> 5] & 1 << (uVar11 - 1 & 0x1f);
          }
          if (uVar11 == 0) goto LAB_801a9d40;
          if (local_144 == 0) {
            if ((local_134[6] & 2) == 0) {
              local_270[0] = 1;
              FUN_805f2cf0(local_2c,&DAT_80774c34,local_21c);
              FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,local_2c,&local_220);
              if (local_220 != 1) {
                iVar7 = FUN_8018fb90(local_154,param_4,local_21c);
                if (iVar7 != 0) {
                  FUN_8016ec44(local_154,0x66c,&DAT_8098ecfa + local_21c * 6);
                  goto LAB_801a9d58;
                }
                FUN_8016ebf0(local_154,0x69a,0);
              }
            }
            else {
              local_270[0] = 2;
            }
            if (puVar15 == (uint *)0x0) {
              iVar7 = FUN_8017301c(param_4,local_2a0,&local_2c8,&DAT_80746778,
                                   s_CCT_AAA8021XA__s_807481c0,&local_21c,1,local_270[0]);
              if (iVar7 != 0) goto LAB_801a90f8;
              *piVar10 = (int)local_13c;
              iVar13 = iVar13 + 1;
              piVar10 = piVar10 + 1;
              *(undefined2 *)piVar12 = local_21c._2_2_;
              piVar12 = (int *)((int)piVar12 + 2);
            }
          }
          if (local_e4 != (uint *)0x0) {
            local_290 = 0xb;
            local_28c = &DAT_80663b7c;
            iVar7 = FUN_8017301c(param_4,local_2a0,&local_290,&DAT_80746778,
                                 s_8021x_CONTROLLED_DIRECTION__s_80748748,&local_21c,1,local_e4[2]);
            if (iVar7 == 0) {
              *piVar10 = (int)local_ec;
              iVar13 = iVar13 + 1;
              piVar10 = piVar10 + 1;
              *(undefined2 *)piVar12 = local_21c._2_2_;
              piVar12 = (int *)((int)piVar12 + 2);
              goto LAB_801a9060;
            }
            puVar14 = local_ec;
LAB_801a8d00:
            FUN_8016ebf0(local_154,iVar7,puVar14);
            goto LAB_801a9d58;
          }
LAB_801a9060:
          if ((puVar15 != (uint *)0x0) && (local_134[7] == 0)) {
            local_268 = 0x11;
            local_264 = &DAT_80671754;
            local_260 = 0x11;
            local_25c = &DAT_80671710;
            FUN_805f2cf0(local_2c,&DAT_80774c38,local_21c);
            iVar6 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,local_2c,&local_218);
            iVar7 = 0x52b;
            if (iVar6 == 0) goto LAB_801a90f8;
            if (local_218 != 0) {
              FUN_8016ebf0(local_154,0x567,local_54);
              goto LAB_801a9d58;
            }
            if (*(int *)(local_13c[1] + 4) == 0x18d) {
              uVar11 = puVar15[6];
              puVar5 = &local_268;
            }
            else {
              if (*(int *)(local_13c[1] + 4) != 0x1a3) {
                return 2;
              }
              uVar11 = puVar15[6];
              puVar5 = &local_260;
            }
            local_218 = 1;
            if ((uVar11 & 2) != 0) {
              local_218 = 2;
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_ADMIN_STATUS__s_8074701c,
                                 &local_21c,1,local_218);
            if (iVar7 != 0) {
              puVar14 = local_54;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_54;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_ac != (uint *)0x0) {
            local_258 = 0x11;
            local_254 = &DAT_806719b8;
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,&local_258,local_3c,
                                 s_WEB_AUTH_MAX_RETRIES__s_807486f8,&local_21c,1,local_ac[2]);
            if (iVar7 != 0) {
              puVar14 = local_b4;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_b4;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_a4 != (uint *)0x0) {
            local_250 = 0x11;
            local_24c = (undefined **)&DAT_806718a8;
            FUN_801a825c(param_4,local_21c);
            if (((local_a4[6] & 2) == 0) && (local_9c != (uint *)0x0)) {
              uVar11 = FUN_805e5490(local_9c[5]);
              if (0x67 < uVar11) {
                FUN_8017463c(local_154,0x5f0,local_9c[5],0x67);
                return 2;
              }
              uVar16 = FUN_805e5490(local_9c[5]);
              puVar4 = (undefined1 *)local_9c[5];
            }
            else {
              local_214[0] = DAT_80774c3c;
              puVar4 = local_214;
              uVar16 = 0;
            }
            iVar7 = FUN_80173328(param_4,local_2a0,&local_250,local_3c,
                                 s_WEB_AUTH_REDIRECT_URL___s__807486dc,&local_21c,1,puVar4,uVar16);
            if (iVar7 != 0) {
              puVar14 = local_a4;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_a4;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_94 != (uint *)0x0) {
            local_248 = 0x11;
            local_244 = &DAT_80671864;
            FUN_801a825c(param_4,local_21c);
            if ((local_94[6] & 2) == 0) {
              uVar16 = 2;
            }
            else {
              uVar16 = 1;
            }
            iVar7 = FUN_8017301c(param_4,local_2a0,&local_248,local_3c,
                                 s_WEB_AUTH_SSL_LOGIN__s_80748694,&local_21c,1,uVar16);
            if (iVar7 != 0) {
              puVar14 = local_94;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_94;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_74 != (uint *)0x0) {
            local_240 = 0x11;
            local_23c = &DAT_80671b0c;
            local_238 = 0x11;
            local_234 = &DAT_806717dc;
            if (*(int *)(puVar15[1] + 4) == 0x18d) {
              puVar5 = &local_240;
            }
            else {
              if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                return 2;
              }
              puVar5 = &local_238;
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_WMA_LIMIT__s_80748710,
                                 &local_21c,1,local_74[2]);
            if (iVar7 != 0) {
              puVar14 = local_7c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_7c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_5c != (uint *)0x0) {
            local_230 = (undefined1 *)0x11;
            local_22c = &DAT_80671b50;
            local_228 = (undefined1 *)0x11;
            local_224 = &DAT_80671820;
            if (*(int *)(puVar15[1] + 4) == 0x18d) {
              ppuVar8 = &local_230;
            }
            else {
              if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                return 2;
              }
              ppuVar8 = &local_228;
            }
            FUN_801a825c(param_4,local_21c);
            if ((local_5c[6] & 2) == 0) {
              uVar16 = 2;
            }
            else {
              uVar16 = 1;
            }
            iVar7 = FUN_8017301c(param_4,local_2a0,ppuVar8,local_3c,s_WMA_MOVES__s_80748720,
                                 &local_21c,1,uVar16);
            if (iVar7 != 0) {
              puVar14 = local_5c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_5c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_64 != (uint *)0x0) {
            local_210 = 0x11;
            local_20c = &DAT_80671c60;
            local_208 = 0x11;
            local_204 = &DAT_806719fc;
            if (*(int *)(puVar15[1] + 4) == 0x18d) {
              puVar5 = &local_210;
            }
            else {
              if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                return 2;
              }
              puVar5 = &local_208;
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_WMA_LOGOFF_PERIOD__s_80748730,
                                 &local_21c,1,local_64[2]);
            if (iVar7 != 0) {
              puVar14 = local_6c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_6c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_124 != (uint *)0x0) {
            puVar5 = &local_200;
            local_200 = 0xb;
            local_1fc = &DAT_80663c2c;
            local_1f8 = 0x11;
            local_1f4 = &DAT_80671b94;
            local_1f0 = 0x11;
            local_1ec = &DAT_806718ec;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_1f8;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_1f0;
              }
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_8021X_QUIET_PERIOD__s_80748200,
                                 &local_21c,1,local_124[2]);
            if (iVar7 != 0) {
              puVar14 = local_12c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_12c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_f4 != (uint *)0x0) {
            local_1e8 = 0xb;
            puVar5 = &local_1e0;
            local_1e4 = &DAT_80663d34;
            uVar11 = local_f4[2];
            local_1e0 = 0xb;
            local_1dc = &DAT_80663d08;
            local_1d8 = 0x11;
            local_1d4 = &DAT_80671ca4;
            local_1d0 = 0x11;
            local_1cc = &DAT_80671a40;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_1d8;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_1d0;
              }
            }
            if (local_3c == &DAT_80746778) {
              uVar16 = 1;
              if (uVar11 == 0) {
                uVar16 = 2;
              }
              iVar7 = FUN_8017301c(param_4,local_2a0,&local_1e8,&DAT_80746778,
                                   s_8021X_REAUTH__s_80748244,&local_21c,1,uVar16);
              if (iVar7 != 0) {
                puVar14 = local_fc;
                goto LAB_801a8d00;
              }
              *piVar10 = (int)local_fc;
              iVar13 = iVar13 + 1;
              piVar10 = piVar10 + 1;
              *(undefined2 *)piVar12 = local_21c._2_2_;
              piVar12 = (int *)((int)piVar12 + 2);
              if (uVar11 == 0) goto LAB_801a9d58;
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_8021X_REAUTH_PERIOD__s_8074822c
                                 ,&local_21c,1,uVar11);
            if (iVar7 != 0) {
              puVar14 = local_fc;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_fc;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_114 != (uint *)0x0) {
            puVar5 = &local_1c8;
            local_1c8 = 0xb;
            local_1c4 = &DAT_80663cb0;
            local_1c0 = 0x11;
            local_1bc = &DAT_80671bd8;
            local_1b8 = 0x11;
            local_1b4 = &DAT_80671930;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_1c0;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_1b8;
              }
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,
                                 s_8021X_SERVER_TIMEOUT__s_80748280,&local_21c,1,local_114[2]);
            if (iVar7 != 0) {
              puVar14 = local_11c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_11c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          if (local_104 != (uint *)0x0) {
            puVar5 = &local_1b0;
            local_1b0 = 0xb;
            local_1ac = &DAT_80663cdc;
            local_1a8 = 0x11;
            local_1a4 = &DAT_80671c1c;
            local_1a0 = 0x11;
            local_19c = &DAT_80671974;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_1a8;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_1a0;
              }
            }
            FUN_801a825c(param_4,local_21c);
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_8021X_MAX_REQ__s_80748298,
                                 &local_21c,1,local_104[2]);
            if (iVar7 != 0) {
              puVar14 = local_10c;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_10c;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          uVar11 = 0;
          if (local_dc != (uint *)0x0) {
            puVar5 = &local_198;
            local_198 = 0x12;
            local_194 = &DAT_80672a24;
            local_190 = 0x11;
            local_18c = &DAT_80671ce8;
            local_188 = 0x11;
            local_184 = &DAT_80671a84;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_190;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_188;
              }
            }
            FUN_801a825c(param_4,local_21c);
            if (((local_dc[6] & 2) == 0) && (local_d4 != (uint *)0x0)) {
              uVar11 = local_d4[2];
            }
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_8021X_AUTH_PVID__s_80748308,
                                 &local_21c,1,uVar11 & 0xffff);
            if (iVar7 != 0) {
              puVar14 = local_dc;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_dc;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          uVar11 = 0;
          if (local_cc != (uint *)0x0) {
            puVar5 = &local_180;
            local_180 = 0x12;
            local_17c = &DAT_80672a6c;
            local_178 = 0x11;
            local_174 = &DAT_80671d2c;
            local_170 = 0x11;
            local_16c = &DAT_80671ac8;
            if (puVar15 != (uint *)0x0) {
              if (*(int *)(puVar15[1] + 4) == 0x18d) {
                puVar5 = &local_178;
              }
              else {
                if (*(int *)(puVar15[1] + 4) != 0x1a3) {
                  return 2;
                }
                puVar5 = &local_170;
              }
            }
            FUN_801a825c(param_4,local_21c);
            if (((local_cc[6] & 2) == 0) && (local_c4 != (uint *)0x0)) {
              uVar11 = local_c4[2];
            }
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,local_3c,s_8021X_UNAUTH_PVID__s_8074831c,
                                 &local_21c,1,uVar11 & 0xffff);
            if (iVar7 != 0) {
              puVar14 = local_cc;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_cc;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
          puVar5 = &local_168;
          if (local_bc != (uint *)0x0 && param_4 == 0) {
            local_168 = 0xb;
            local_164 = &DAT_80663af8;
            local_160 = 0x11;
            local_15c = &DAT_80671798;
            if (puVar15 != (uint *)0x0) {
              puVar5 = &local_160;
            }
            iVar7 = FUN_8017301c(param_4,local_2a0,puVar5,0,0,&local_21c,1,1);
            if (iVar7 != 0) {
              puVar14 = local_bc;
              goto LAB_801a8d00;
            }
            *piVar10 = (int)local_bc;
            iVar13 = iVar13 + 1;
            piVar10 = piVar10 + 1;
            *(undefined2 *)piVar12 = local_21c._2_2_;
            piVar12 = (int *)((int)piVar12 + 2);
          }
        }
LAB_801a9d40:
        local_21c = local_21c + 1;
        if (0x31 < local_21c) {
LAB_801a9d58:
          FUN_805f84f8(local_4c);
          return (uint)(local_21c < 0x32) << 1;
        }
      } while( true );
    }
    iVar7 = 0x611;
    puVar9 = (uint *)0x0;
    local_4c = (int *)0x0;
  }
LAB_801a8b64:
  FUN_8016ebf0(local_154,iVar7,puVar9);
  return 2;
}


/* 0x801a9da4 */

undefined4 FUN_801a9da4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_20;
  int local_1c;

  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    return 0;
  }
  FUN_80179108();
  uVar7 = 0;
  puVar5 = (undefined4 *)(param_2 + 8);
  bVar1 = **(char **)(param_1 + 0x48c) != '\0';
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  while (iVar2 = FUN_801370e8(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                              *(undefined4 *)(param_1 + 0x48c)), iVar2 != 0) {
    iVar2 = FUN_80135840(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),s_PORT_ID__s_80747614,
                         *(undefined4 *)(param_1 + 0x48c),&local_20);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2 + 4);
      if (*(int *)(iVar2 + 4) == 0x174) {
        if (local_20 == 0 || 0x60 < local_20) {
          return 5;
        }
        puVar6 = (uint *)((local_20 - 1 >> 5) * 4 + param_2 + 8);
        *puVar6 = *puVar6 | 1 << (local_20 - 1 & 0x1f);
        return 5;
      }
      if (bVar1) {
        if (*(int *)(iVar2 + 4) == 0x18d) {
          if (local_20 == 0 || 0x60 < local_20) {
            return 5;
          }
          puVar6 = (uint *)((local_20 - 1 >> 5) * 4 + param_2 + 8);
          *puVar6 = *puVar6 | 1 << (local_20 - 1 & 0x1f);
          return 5;
        }
        if (*(int *)(iVar2 + 4) == 0x1a3) {
          if (local_20 == 0 || 0x60 < local_20) {
            return 5;
          }
          puVar6 = (uint *)((local_20 - 1 >> 5) * 4 + param_2 + 8);
          *puVar6 = *puVar6 | 1 << (local_20 - 1 & 0x1f);
          return 5;
        }
      }
      iVar2 = FUN_80135840(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                           *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),
                           *(undefined4 *)(param_1 + 0x48c),&local_1c);
      if ((iVar2 != 0) && (local_1c == *(int *)(*(int *)(param_2 + 4) + 0x2c))) {
        if (local_20 != 0 && local_20 < 0x61) {
          puVar6 = (uint *)((local_20 - 1 >> 5) * 4 + param_2 + 8);
          *puVar6 = *puVar6 | 1 << (local_20 - 1 & 0x1f);
        }
        if (bVar1) {
          return 5;
        }
      }
    }
  }
  if (bVar1) {
    return 0;
  }
  FUN_805e52d0(*(undefined4 *)(param_1 + 0x48c),&DAT_80774c40);
  piVar3 = (int *)(param_2 + 8);
  uVar7 = 0;
  if (piVar3 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    do {
      uVar7 = uVar7 + 1;
      if (*piVar3 != 0) {
        bVar1 = true;
        goto LAB_801aa03c;
      }
      piVar3 = piVar3 + 1;
    } while (uVar7 < 3);
    bVar1 = false;
  }
LAB_801aa03c:
  uVar4 = 0xe;
  if (!bVar1) {
    uVar4 = 0xc;
    if ((*(int *)(*(int *)(param_2 + 4) + 4) != 0x18d) &&
       (uVar4 = 0, *(int *)(*(int *)(param_2 + 4) + 4) == 0x1a3)) {
      uVar4 = 0xc;
    }
  }
  return uVar4;
}


/* 0x801aa098 */

uint FUN_801aa098(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_80179364(&DAT_80746778,s_8021X_REAUTH__s_80748244,*(undefined4 *)(param_1 + 0x48c),1);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_80179258(&DAT_80746778,s_8021X_REAUTH_PERIOD__s_8074822c,
                         *(undefined4 *)(param_1 + 0x48c),param_2 + 8);
    uVar1 = uVar1 | uVar2;
  }
  return uVar1;
}


/* 0x801aa124 */

int FUN_801aa124(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;

  iVar1 = FUN_801794e0(s_WEB_AUTH_SYSTEM_80748678,s_WEB_AUTH_DHCP_ADDR__s_807486ac,
                       s_MASK__s_80747f74,*(undefined4 *)(param_1 + 0x48c),param_2);
  iVar2 = 0;
  if (((iVar1 != 0) && (puVar3 = *(undefined4 **)(param_2 + 8), puVar3 != (undefined4 *)0x0)) &&
     (7 < (int)puVar3[1])) {
    pbVar4 = (byte *)*puVar3;
    uVar5 = (uint)pbVar4[3] | (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8
    ;
    if (uVar5 != 0) {
      iVar2 = (uint)(uVar5 != 0xc0a80000 ||
                    ((uint)pbVar4[7] |
                    (uint)pbVar4[4] << 0x18 | (uint)pbVar4[5] << 0x10 | (uint)pbVar4[6] << 8) !=
                    0xffffff00) << 1;
    }
  }
  return iVar2;
}


/* 0x801aa214 */

undefined4 FUN_801aa214(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined1 local_180 [72];
  undefined4 local_138;
  undefined *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined *local_124;
  undefined4 local_120;
  undefined *local_11c;
  undefined4 local_118;
  undefined *local_114;
  undefined4 local_110;
  undefined *local_10c;
  undefined4 local_108;
  undefined *local_104;
  undefined4 local_100;
  undefined *local_fc;
  undefined1 auStack_f8 [28];
  undefined4 *local_dc;
  undefined4 local_d4 [5];
  undefined1 *local_c0;
  undefined4 local_b8;
  uint *local_ac;
  uint *local_a4;
  uint *local_9c;
  uint *local_94;
  uint *local_8c;
  uint *local_84;
  uint *local_7c;
  uint *local_74;
  uint *local_6c;
  uint *local_64;
  uint *local_5c;
  uint *local_54;
  uint *local_4c;
  uint *local_44;
  int *local_3c;
  int *local_34;
  uint local_2c;

  iVar8 = 0;
  iVar7 = 0;
  puVar9 = (uint *)0x0;
  local_ac = (uint *)0x0;
  local_a4 = (uint *)0x0;
  local_9c = (uint *)0x0;
  local_94 = (uint *)0x0;
  local_8c = (uint *)0x0;
  local_84 = (uint *)0x0;
  local_7c = (uint *)0x0;
  local_74 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_64 = (uint *)0x0;
  local_5c = (uint *)0x0;
  local_54 = (uint *)0x0;
  local_4c = (uint *)0x0;
  local_44 = (uint *)0x0;
  local_138 = 0x12;
  local_134 = &DAT_806729dc;
  for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x19a:
      if (*param_2 < 0x21) {
        local_ac = param_2 + 2;
      }
      else {
        local_a4 = param_2;
      }
      break;
    case 0x19b:
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        local_84 = param_2;
      }
      else {
        local_8c = param_2;
      }
      break;
    case 0x19c:
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        local_94 = param_2;
      }
      else {
        local_9c = param_2;
      }
      break;
    case 0x19d:
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        local_74 = param_2;
      }
      else {
        local_7c = param_2;
      }
      break;
    case 0x19e:
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        local_64 = param_2;
      }
      else {
        local_6c = param_2;
      }
      break;
    case 0x19f:
      iVar7 = iVar7 + 1;
      if (*param_2 < 0x21) {
        uVar2 = FUN_805e5490(param_2[5]);
        puVar9 = param_2;
        if (0x40 < uVar2) {
          FUN_8017463c(param_1,0x5f0,param_2[5],0x40);
          return 2;
        }
      }
      else {
        local_5c = param_2;
      }
      break;
    case 0x1a0:
      iVar7 = iVar7 + 1;
      local_54 = param_2;
      break;
    case 0x1a1:
      iVar7 = iVar7 + 1;
      local_44 = param_2;
      break;
    case 0x1a2:
      iVar7 = iVar7 + 1;
      local_4c = param_2;
      break;
    default:
      return 0;
    }
  }
  if (local_a4 == (uint *)0x0 || local_ac == (uint *)0x0) {
    return 0;
  }
  iVar5 = 0;
  local_12c = 1;
  do {
    uVar2 = local_12c & 0xffff;
    if ((local_ac == (uint *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = local_ac[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
    }
    if ((((uVar2 != 0) && (iVar5 = iVar5 + 1, param_3 == 0)) &&
        (iVar1 = FUN_80286470(local_12c & 0xffff), iVar1 == 0)) && (iVar7 != 0)) {
      FUN_8016ec44(param_1,0x58f,&DAT_8098ecfa + local_12c * 6);
      return 2;
    }
    local_12c = local_12c + 1;
  } while (local_12c < 0x31);
  if (iVar5 == 0) {
    return 0;
  }
  local_180[0] = 0;
  if (local_54 == (uint *)0x0 || param_3 != 0) {
LAB_801aa574:
    local_3c = (int *)FUN_805f84d4(iVar5 * 0x12);
    if (local_3c != (int *)0x0) {
      FUN_805e5050(local_3c,0,iVar5 * 0x12);
      local_34 = local_3c + iVar5 * 3;
      local_130 = FUN_80172fdc(param_3);
      local_2c = (uint)(param_3 == 0);
      local_12c = 1;
      piVar4 = local_3c;
      piVar6 = local_34;
      do {
        uVar2 = local_12c & 0xffff;
        if ((local_ac == (uint *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
          uVar2 = 0;
        }
        else {
          uVar2 = local_ac[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          if (iVar7 == 0) {
            uVar3 = 1;
            if ((local_a4[6] & 2) != 0) {
              uVar3 = 2;
            }
            iVar5 = FUN_8017301c(param_3,&local_130,&local_138,&DAT_80746778,
                                 s_CCT_AAA8021XS__s_807481d4,&local_12c,1,uVar3);
            if (iVar5 != 0) {
              puVar9 = local_a4;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_a4;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if (local_94 != (uint *)0x0) {
            local_128 = 0xb;
            local_124 = &DAT_80664498;
            iVar5 = FUN_8017301c(param_3,&local_130,&local_128,&DAT_80746778,
                                 s_8021X_AUTH_PERIOD__s_807482ac,&local_12c,1,local_94[2]);
            if (iVar5 != 0) {
              puVar9 = local_9c;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_9c;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if (local_84 != (uint *)0x0) {
            local_120 = 0xb;
            local_11c = &DAT_8066446c;
            iVar5 = FUN_8017301c(param_3,&local_130,&local_120,&DAT_80746778,
                                 s_8021X_HELD_PERIOD__s_807482c4,&local_12c,1,local_84[2]);
            if (iVar5 != 0) {
              puVar9 = local_8c;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_8c;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if (local_74 != (uint *)0x0) {
            local_118 = 0xb;
            local_114 = &DAT_806644c4;
            iVar5 = FUN_8017301c(param_3,&local_130,&local_118,&DAT_80746778,
                                 s_8021X_START_PERIOD__s_807482dc,&local_12c,1,local_74[2]);
            if (iVar5 != 0) {
              puVar9 = local_7c;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_7c;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if (local_64 != (uint *)0x0) {
            local_110 = 0xb;
            local_10c = &DAT_806644f0;
            iVar5 = FUN_8017301c(param_3,&local_130,&local_110,&DAT_80746778,
                                 s_8021X_MAX_START__s_807482f4,&local_12c,1,local_64[2]);
            if (iVar5 != 0) {
              puVar9 = local_6c;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_6c;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if (puVar9 != (uint *)0x0) {
            local_108 = 0x12;
            local_104 = &DAT_80673634;
            uVar3 = FUN_805e5490(puVar9[5]);
            iVar5 = FUN_80173328(param_3,&local_130,&local_108,&DAT_80746778,s_OUR_ID___s__8074839c,
                                 &local_12c,1,puVar9[5],uVar3);
            if (iVar5 != 0) {
              puVar9 = local_5c;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_5c;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if ((local_54 != (uint *)0x0 & local_2c) != 0) {
            local_100 = 0x12;
            local_fc = &DAT_8067367c;
            uVar3 = FUN_805e5490(local_180);
            iVar5 = FUN_80173328(param_3,&local_130,&local_100,&DAT_80746778,
                                 s_DEF_SECRET___s__807483a8,&local_12c,1,local_180,uVar3);
            if (iVar5 != 0) {
              puVar9 = local_54;
              goto LAB_801aab80;
            }
            *piVar4 = (int)local_54;
            iVar8 = iVar8 + 1;
            piVar4 = piVar4 + 1;
            *(undefined2 *)piVar6 = local_12c._2_2_;
            piVar6 = (int *)((int)piVar6 + 2);
          }
          if ((local_44 != (uint *)0x0 & local_2c) != 0) {
            FUN_8028069c(local_12c & 0xffff);
          }
          if ((local_4c != (uint *)0x0 & local_2c) != 0) {
            FUN_80280ff4(local_12c & 0xffff);
          }
        }
        local_12c = local_12c + 1;
        if (0x30 < local_12c) {
          if (iVar8 == 0) {
            FUN_801740c8(param_3,&local_130);
          }
          else {
            iVar5 = FUN_80173f48(param_1,param_3,&local_130);
            if (iVar5 != 0) {
              if (*(int *)(param_1 + 0x1878) == 0) {
                puVar9 = (uint *)0x0;
LAB_801aab80:
                FUN_8016ebf0(param_1,iVar5,puVar9);
              }
              else if (*(short *)((int)local_34 + *(int *)(param_1 + 0x1878) * 2 + -2) != 0) {
                FUN_805e5050(auStack_f8,0,0x48);
                FUN_805e4eb0(auStack_f8,local_3c[*(int *)(param_1 + 0x1878) + -1],0x24);
                local_dc = local_d4;
                local_d4[0] = 0x1f;
                local_c0 = &DAT_8098ecfa +
                           (uint)*(ushort *)((int)local_34 + *(int *)(param_1 + 0x1878) * 2 + -2) *
                           6;
                if (local_c0 == (undefined1 *)0x0) {
                  local_dc = (undefined4 *)0x0;
                }
                local_b8 = 0;
                FUN_8016e9a0(param_1,0x595,auStack_f8);
              }
              FUN_805f84f8(local_3c);
              return 2;
            }
          }
          FUN_805f84f8(local_3c);
          return 0;
        }
      } while( true );
    }
    uVar3 = 0x611;
    local_3c = (int *)0x0;
  }
  else {
    iVar1 = FUN_80163d5c(param_1,s_Enter_secret__80774c44);
    if (iVar1 == 0) {
      uVar3 = 0x502;
    }
    else {
      uVar2 = FUN_805e5490(iVar1);
      if (0x40 < uVar2) {
        uVar3 = 8;
        puVar9 = local_54;
        goto LAB_801aa598;
      }
      FUN_805e52d0(local_180,iVar1);
      iVar1 = FUN_80163d5c(param_1,s_Repeat_secret__80774c54);
      if (iVar1 == 0) {
        uVar3 = 0x502;
      }
      else {
        iVar1 = thunk_FUN_805e5124(iVar1,local_180);
        if (iVar1 == 0) goto LAB_801aa574;
        uVar3 = 0x51c;
      }
    }
  }
  puVar9 = (uint *)0x0;
LAB_801aa598:
  FUN_8016ebf0(param_1,uVar3,puVar9);
  return 2;
}


/* 0x801aac18 */

int FUN_801aac18(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                int param_6)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 local_48;
  undefined1 auStack_47 [15];
  undefined1 auStack_38 [16];

  local_48 = DAT_80774c64;
  FUN_805e5050(auStack_47,0,0xb);
  puVar2 = (undefined1 *)**(undefined4 **)(param_5 + 8);
  bVar1 = false;
  iVar7 = 0;
  FUN_805f2cf0(auStack_38,s__d__d__d__d_80774c68,*puVar2,puVar2[1],puVar2[2],
               *(undefined1 *)(**(int **)(param_5 + 8) + 3));
  do {
    iVar3 = FUN_801370e8(&DAT_807467b8,&local_48);
    if (iVar3 == 0) goto LAB_801aad18;
    iVar7 = iVar7 + 1;
    pcVar4 = (char *)FUN_801361a0(&DAT_807467b8,s_IP_ADDR__s_80747c90,&local_48);
  } while (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
          (iVar3 = thunk_FUN_805e5124(auStack_38), iVar3 != 0));
  bVar1 = true;
LAB_801aad18:
  if (param_2 == 0) {
    local_60 = (uint)*(byte *)**(undefined4 **)(param_5 + 8);
    local_5c = (uint)*(byte *)(**(int **)(param_5 + 8) + 1);
    local_58 = (uint)*(byte *)(**(int **)(param_5 + 8) + 2);
    local_54 = (uint)*(byte *)(**(int **)(param_5 + 8) + 3);
    uVar6 = 4;
  }
  else {
    if ((uint)(*(undefined4 **)(param_5 + 8))[1] < 4) {
      local_60 = 0;
    }
    else {
      local_60 = *(uint *)**(undefined4 **)(param_5 + 8);
    }
    uVar6 = 1;
  }
  if (param_6 == 2) {
    if (!bVar1) {
      return 0x5ba;
    }
    pcVar4 = s_ROW_STATUS__s_807470f0;
    uVar5 = 6;
  }
  else {
    if (bVar1) {
      return 0x5a8;
    }
    if (iVar7 == 3) {
      return 0x5fa;
    }
    iVar7 = FUN_80173248(param_2,param_3,&DAT_8068f514,&DAT_807467b8,s_ROW_STATUS__s_807470f0,
                         &local_60,uVar6,4);
    if (iVar7 != 0) {
      return iVar7;
    }
    if ((param_2 == 1) &&
       (iVar7 = FUN_80173248(1,param_3,&DAT_8068f514,&DAT_807467b8,s_ROW_STATUS__s_807470f0,
                             &local_60,uVar6,1), iVar7 != 0)) {
      return iVar7;
    }
    pcVar4 = s_SNTP_VER__s_80747d78;
    uVar5 = *(undefined4 *)(param_4 + 8);
  }
  iVar7 = FUN_80173248(param_2,param_3,&DAT_8068f514,&DAT_807467b8,pcVar4,&local_60,uVar6,uVar5);
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  return iVar7;
}


/* 0x801aaef4 */

undefined4 FUN_801aaef4(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_30 [2];

  uVar7 = 0;
  puVar4 = (undefined1 *)0x0;
  puVar2 = (undefined1 *)0x0;
  puVar5 = (undefined1 *)0x0;
  puVar6 = (undefined1 *)0x0;
  bVar3 = 1;
  if (param_2 == (undefined1 *)0x0) {
LAB_801ab118:
    return 3;
  }
  do {
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x158:
      if (*(int *)(param_2 + 0x1c) == 0) {
        puVar4 = auStack_80;
        bVar3 = -((*(uint *)(param_2 + 0x18) & 2) == 0) & 3U | 1;
      }
      break;
    case 0x159:
      bVar3 = 2;
      puVar4 = param_2;
    case 0x15d:
      puVar2 = param_2;
      break;
    case 0x15a:
      bVar3 = 3;
      puVar4 = param_2;
      break;
    case 0x15b:
      puVar6 = param_2;
      break;
    case 0x15c:
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        uVar7 = 2;
      }
      param_2 = *(undefined1 **)(param_2 + 0x1c);
      puVar2 = auStack_58;
      local_50 = 3;
      puVar5 = param_2;
      break;
    default:
      goto LAB_801ab118;
    }
    param_2 = *(undefined1 **)(param_2 + 0x1c);
  } while (param_2 != (undefined1 *)0x0);
  local_30[0] = FUN_80172fdc(param_3);
  if ((puVar5 == (undefined1 *)0x0) ||
     (iVar1 = FUN_801aac18(param_1,param_3,local_30,puVar2,puVar5,uVar7), iVar1 == 0)) {
    if (puVar6 == (undefined1 *)0x0) {
      if ((puVar4 != (undefined1 *)0x0) &&
         (iVar1 = FUN_80173248(param_3,local_30,&DAT_806906f8,&DAT_807467ac,s_SNTP_MODE__s_80747d68,
                               0,0,bVar3), iVar1 != 0)) goto LAB_801ab10c;
    }
    else {
      iVar1 = FUN_80173248(param_3,local_30,&DAT_806906f8,&DAT_807467ac,s_SNTP_POLL__s_80747d58,0,0,
                           *(undefined4 *)(puVar6 + 8));
      if (iVar1 != 0) {
        puVar4 = (undefined1 *)0x0;
        goto LAB_801ab10c;
      }
    }
    iVar1 = FUN_80173f48(param_1,param_3,local_30);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (iVar1 == 0x5fa) {
    FUN_80174434(param_1,0x5fa,3);
    return 2;
  }
  puVar4 = (undefined1 *)0x0;
LAB_801ab10c:
  FUN_8016ebf0(param_1,iVar1,puVar4);
  return 2;
}


/* 0x801ab148 */

undefined4 FUN_801ab148(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  uVar2 = 0xffffffff;
  do {
    if (param_2 == 0) {
      local_18[0] = FUN_80172fdc(param_3);
      iVar1 = FUN_80173248(param_3,local_18,&DAT_80681d28,&DAT_807467ac,s_TIME_SYNC__s_80747d84,0,0,
                           uVar2);
      if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,param_3,local_18), iVar1 == 0)) {
        uVar2 = 0;
      }
      else {
        FUN_8016ebf0(param_1,iVar1,0);
        uVar2 = 2;
      }
      return uVar2;
    }
    iVar1 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar1 == 0x16a) {
      uVar2 = 2;
    }
    else if (iVar1 < 0x16b) {
      if (iVar1 != 0x169) {
        return 3;
      }
      if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
        uVar2 = 1;
      }
    }
    else {
      if (iVar1 != 0x16b) {
        return 3;
      }
      uVar2 = 3;
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while( true );
}


/* 0x801ab270 */

byte FUN_801ab270(int param_1,int param_2)

{
  char cVar2;
  int iVar1;
  byte bVar3;

  cVar2 = FUN_8015b840(3,0);
  bVar3 = 0;
  if ((cVar2 != '\0') && (bVar3 = 0, (*(uint *)(param_2 + 0x18) & 2) == 0)) {
    FUN_80179108(param_1);
    iVar1 = FUN_801370e8(&DAT_80746770,*(undefined4 *)(param_1 + 0x48c));
    if (iVar1 == 0) {
      bVar3 = 0;
    }
    else {
      iVar1 = FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_80774c74,param_2 + 8);
      bVar3 = -(iVar1 == 1) & 5U | 4;
    }
  }
  return bVar3;
}


/* 0x801ab314 */

undefined2 FUN_801ab314(int param_1,undefined2 param_2)

{
  undefined2 uVar1;

  if (param_1 == 0) {
    uVar1 = FUN_800ade2c(param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x801ab344 */

undefined4 FUN_801ab344(int param_1)

{
  char *pcVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int local_20 [2];

  pcVar1 = (char *)FUN_805f7610(1,0x501);
  if (pcVar1 != (char *)0x0) {
    FUN_8019026c(pcVar1,local_20);
    if (local_20[0] == 2) {
      pcVar3 = pcVar1;
      if ((*(uint *)(*(int *)(param_1 + 0x518) + 0x1874) & 0x2000) != 0) {
        while (puVar2 = (undefined1 *)FUN_805e5710(pcVar3,&DAT_80774c78),
              puVar2 != (undefined1 *)0x0) {
          *puVar2 = 0;
          if (*pcVar3 == '\0') {
            FUN_801756a0(param_1 + 0x488,s_banner_motd_____80774c7c);
            pcVar3 = puVar2 + 1;
          }
          else {
            FUN_801756a0(param_1 + 0x488,s_banner_motd___s__80774c90,pcVar3);
            pcVar3 = puVar2 + 1;
          }
        }
      }
      if (*pcVar3 == '\0') {
        FUN_801756a0(param_1 + 0x488,s_banner_motd_____80774ca4);
      }
      else {
        FUN_801756a0(param_1 + 0x488,s_banner_motd___s__80774cb8,pcVar3);
      }
    }
    FUN_805f84f8(pcVar1);
  }
  return 0;
}


/* 0x801ab464 */

undefined4 FUN_801ab464(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  local_18[0] = FUN_80172fdc(param_3);
  uVar2 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    uVar2 = 2;
  }
  iVar1 = FUN_80173248(param_3,local_18,&DAT_80682000,s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,0,0,
                       uVar2);
  if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,param_3,local_18), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8016ebf0(param_1,iVar1,param_2);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801ab528 */

int FUN_801ab528(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  char *pcVar10;
  undefined1 local_40 [16];
  undefined4 local_30;
  uint local_2c;

  iVar5 = 0;
  iVar8 = 0;
  puVar9 = (uint *)0x0;
  local_2c = 0;
  local_30 = 0;
  if (*(int *)(param_2[1] + 4) != 0x20f) {
    return 2;
  }
  local_30 = FUN_80172fdc(param_3);
  do {
    param_2 = (uint *)param_2[7];
    if (param_2 == (uint *)0x0) break;
    switch(*(undefined4 *)(param_2[1] + 4)) {
    case 0x210:
      if (*param_2 < 0x21) {
        pcVar10 = s_LOOP_PROTECT_INTERVAL__s_80748914;
LAB_801ab8ac:
        uVar7 = param_2[2];
LAB_801ab8d0:
        iVar5 = FUN_80173248(param_3,&local_30,&DAT_80682000,s_SYSTEM_80746760,pcVar10,0,0,uVar7);
      }
      break;
    case 0x211:
      iVar6 = 1;
      if ((param_2[6] & 2) != 0) {
        iVar6 = 2;
      }
      puVar9 = param_2 + 2;
      if (param_3 == 0) {
        local_2c = 0;
joined_r0x801ab5f0:
        uVar7 = local_2c;
        if (iVar5 != 0) goto LAB_801ab8ec;
        for (; uVar7 < 0x60; uVar7 = uVar7 + 1) {
          local_2c = uVar7 + 1;
          if ((1 << (uVar7 & 0x1f) & puVar9[uVar7 >> 5]) != 0) {
            bVar1 = local_2c < 0x61;
            if (local_2c < 0x61) goto LAB_801ab660;
            break;
          }
        }
        local_2c = 0xffffffff;
        bVar1 = false;
LAB_801ab660:
        if (bVar1) {
          iVar8 = FUN_8036b4c4(local_2c & 0xffff);
          iVar5 = 2;
          if (iVar8 == 0) {
            iVar5 = FUN_80173248(0,&local_30,&DAT_80682000,s_SYSTEM_80746760,
                                 s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&local_2c,1,iVar6);
          }
          goto joined_r0x801ab5f0;
        }
      }
      else {
        iVar3 = FUN_801726e8(1,param_2);
        if ((iVar3 == 0) && (iVar5 = 2, iVar6 == 1)) {
          iVar5 = FUN_80136658(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_80774ccc
                               ,param_2 + 2);
        }
      }
      break;
    case 0x212:
      if (*param_2 < 0x21) {
        pcVar10 = s_LOOP_PROTECT_DISABLE_TIMER__s_8074894c;
        goto LAB_801ab8ac;
      }
      break;
    case 0x213:
      param_2 = (uint *)param_2[7];
      iVar5 = 2;
      if ((param_2 != (uint *)0x0) && (iVar5 = 2, *(int *)(param_2[1] + 4) == 0x214)) {
        uVar7 = 1;
        if ((param_2[6] & 2) != 0) {
          uVar7 = 2;
        }
        pcVar10 = s_LOOP_PROTECT_TRAP_LOOP__s_8074896c;
        goto LAB_801ab8d0;
      }
      break;
    default:
      iVar5 = 2;
      break;
    case 0x215:
      if (*param_2 < 0x21) {
        uVar7 = param_2[2];
        if (puVar9 == (uint *)0x0) {
          iVar5 = 2;
        }
        else {
          local_2c = 0;
joined_r0x801ab72c:
          uVar2 = local_2c;
          if (iVar5 != 0) goto LAB_801ab8ec;
          for (; uVar2 < 0x60; uVar2 = uVar2 + 1) {
            local_2c = uVar2 + 1;
            if ((1 << (uVar2 & 0x1f) & puVar9[uVar2 >> 5]) != 0) {
              bVar1 = local_2c < 0x61;
              if (local_2c < 0x61) goto LAB_801ab79c;
              break;
            }
          }
          local_2c = 0xffffffff;
          bVar1 = false;
LAB_801ab79c:
          if (bVar1) {
            iVar8 = FUN_8036b4c4(local_2c & 0xffff);
            iVar5 = 2;
            if (iVar8 == 0) {
              iVar5 = FUN_80173248(param_3,&local_30,&LAB_8068d744,&DAT_80746778,
                                   s_LOOP_PROTECT_PORT_ACTION__s_80748988,&local_2c,1,uVar7);
            }
            goto joined_r0x801ab72c;
          }
        }
      }
    }
  } while (iVar5 == 0);
LAB_801ab8ec:
  if (iVar8 == 0) {
    if ((iVar5 == 0) && (iVar5 = FUN_80173f48(param_1,param_3,&local_30), iVar5 == 0)) {
      return 0;
    }
    FUN_8016ebf0(param_1,0x52a,0);
  }
  else {
    local_40[0] = 0;
    FUN_800d7698(local_2c & 0xffff,local_40);
    if (iVar8 == 2) {
      uVar4 = 0x6af;
    }
    else if (iVar8 == 3) {
      iVar8 = FUN_800d88f0(local_2c & 0xffff);
      if (iVar8 == 0) goto LAB_801ab980;
      uVar4 = 0x514;
    }
    else {
      uVar4 = 0x555;
    }
    FUN_8016ec44(param_1,uVar4,local_40);
  }
LAB_801ab980:
  FUN_801740c8(param_3,&local_30);
  return iVar5;
}


/* 0x801ab9c0 */

uint FUN_801ab9c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_60 [4];
  undefined1 auStack_50 [32];
  int local_30;
  int local_2c;

  uVar11 = 8;
  iVar10 = 0;
  local_2c = 0;
  local_30 = 0;
  iVar1 = FUN_8017411c(&LAB_8068d744,s_LOOP_PROTECT_PORT_ACTION__s_80748988);
  iVar9 = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    FUN_80179058(param_1,&local_30,4);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_2 + 4) + 0x1c) == 0) {
      return 0;
    }
    piVar4 = *(int **)(*(int *)(param_2 + 4) + 0x1c);
    iVar1 = *piVar4;
    while (iVar1 != 0) {
      piVar4 = piVar4 + 2;
      iVar10 = iVar10 + 1;
      iVar1 = *piVar4;
    }
    if (iVar10 <= local_30) {
      return 8;
    }
    iVar1 = *(int *)(local_30 * 8 + *(int *)(*(int *)(param_2 + 4) + 0x1c));
    uVar6 = 0;
    if (iVar1 != 1) {
      puVar5 = local_60;
      do {
        *puVar5 = 0;
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      uVar8 = 0;
      do {
        uVar6 = (uint)uVar8;
        FUN_80408034(auStack_50,0x20,&DAT_80774cd0,uVar6);
        iVar2 = FUN_80135840(&DAT_80746778,s_LOOP_PROTECT_PORT_ACTION__s_80748988,auStack_50,
                             &local_2c);
        if (((iVar2 != 0) && (local_2c == iVar1)) && (uVar6 != 0 && uVar6 < 0x61)) {
          local_60[uVar6 - 1 >> 5] = local_60[uVar6 - 1 >> 5] | 1 << (uVar6 - 1 & 0x1f);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x60);
      uVar6 = 0;
      puVar5 = local_60;
      do {
        if (*puVar5 != 0) {
          iVar2 = FUN_800eed0c(*puVar5);
          uVar3 = uVar6 * 0x20 + iVar2 + 1;
          uVar6 = uVar3 & 0xffff;
          if (uVar3 < 0x61) goto LAB_801abbc0;
          break;
        }
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      uVar6 = 0xffff;
LAB_801abbc0:
      if (uVar6 < 0x61) {
        *(int *)(param_2 + 8) = iVar1;
        uVar11 = 10;
        if (0 < *(int *)(param_1 + 0x480)) {
          iVar1 = param_1;
LAB_801abbf4:
          uVar6 = 0;
          if (*(int *)(*(int *)(iVar1 + 4) + 4) != 0x211) goto LAB_801abc30;
          puVar7 = (uint *)(iVar1 + 8);
          puVar5 = local_60;
          do {
            uVar3 = *puVar5;
            puVar5 = puVar5 + 1;
            uVar6 = uVar6 + 1;
            *puVar7 = uVar3;
            puVar7 = puVar7 + 1;
          } while (uVar6 < 3);
        }
LAB_801abc44:
        if (*(int *)(param_1 + 0x480) <= iVar9) goto LAB_801abc54;
      }
    }
    local_30 = local_30 + 1;
    FUN_8017900c(param_1,&local_30,4);
    if (local_30 < iVar10) {
      uVar11 = uVar11 | 4;
    }
  }
  else {
LAB_801abc54:
    uVar11 = 0;
  }
  return uVar11;
LAB_801abc30:
  iVar9 = iVar9 + 1;
  iVar1 = iVar1 + 0x24;
  if (*(int *)(param_1 + 0x480) <= iVar9) goto LAB_801abc44;
  goto LAB_801abbf4;
}


/* 0x801abcc0 */

undefined4 FUN_801abcc0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_18 [2];

  local_18[0] = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    FUN_80179058(param_1,local_18,4);
    if (local_18[0] == 1) {
      return 1;
    }
    piVar3 = (int *)(param_2 + 8);
    if (1 < local_18[0]) {
      return 8;
    }
    iVar1 = FUN_80135cfc(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_80774cd4,
                         piVar3);
    if (iVar1 != 0) {
      local_18[0] = local_18[0] + 1;
      FUN_8017900c(param_1,local_18,4);
      if (piVar3 != (int *)0x0) {
        uVar2 = 0;
        do {
          if (*piVar3 != 0) {
            iVar1 = FUN_800eed0c(*piVar3);
            uVar2 = uVar2 * 0x20 + iVar1 + 1;
            if (uVar2 < 0x61) goto LAB_801abdc8;
            break;
          }
          uVar2 = uVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar2 < 3);
      }
      uVar2 = 0xffffffff;
LAB_801abdc8:
      if (uVar2 == 0xffffffff) {
        return 1;
      }
      return 0xe;
    }
  }
  return 0;
}


/* 0x801abdf0 */

int FUN_801abdf0(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_80179258(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                       *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),
                       *(undefined4 *)(param_1 + 0x48c),param_2 + 8);
  return (uint)(iVar1 != 1) << 1;
}


/* 0x801abe30 */

uint FUN_801abe30(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = FUN_8016b94c(param_1,&PTR_s_broadcast_limit_8076f328,param_2,3);
  return param_2 & -(uint)(iVar1 == 0);
}


/* 0x801abe74 */

undefined4 FUN_801abe74(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [4];
  int aiStack_44 [4];
  undefined *local_34;
  int local_30;
  uint local_2c;

  iVar3 = 0;
  aiStack_44[3] = 0xd;
  local_34 = &DAT_80668c38;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    iVar3 = FUN_80174d10(param_2,0x9e);
    if (iVar3 == 0) {
      return 2;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 8);
  }
  else {
    uVar4 = 0;
  }
  local_2c = 1;
  do {
    uVar2 = 0;
    if (param_4 != 0) {
      if (local_2c == 0 || 0x60 < local_2c) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((local_2c - 1 >> 5) * 4 + param_4) & 1 << (local_2c - 1 & 0x1f);
      }
    }
    if (uVar2 != 0) {
      local_30 = FUN_80172fdc(param_3);
      FUN_805f2cf0(auStack_48,&DAT_80774ce0,local_2c);
      FUN_8017301c(param_3,aiStack_44 + 5,aiStack_44 + 3,&DAT_80746778,s_PORTPKTPRI__s_80747c14,
                   &local_2c,1,uVar4);
      aiStack_44[1] = iVar3;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
        aiStack_44[1] = *(int *)(iVar3 + 0x1c);
      }
      iVar1 = FUN_80173f48(param_1,param_3,aiStack_44 + 5);
      if (iVar1 != 0) {
        FUN_8016ebf0(param_1,iVar1,aiStack_44[*(int *)(param_1 + 0x1878)]);
        return 2;
      }
    }
    local_2c = local_2c + 1;
    if (0x30 < local_2c) {
      return 0;
    }
  } while( true );
}


/* 0x801ac074 */

void FUN_801ac074(void)

{
  FUN_802cac70();
  return;
}


/* 0x801ac094 */

undefined4 FUN_801ac094(void)

{
  return 1;
}


/* 0x801ac09c */

undefined4 FUN_801ac09c(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  uint local_18;
  int local_14;

  if (param_1 == 0 || 0x30 < param_1) {
    return 0x578;
  }
  iVar1 = FUN_801ac094(param_1 & 0xffff);
  FUN_805f2cf0(auStack_28,&DAT_80774ce4,param_1);
  iVar2 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_28,&local_18);
  if (iVar2 == 0) {
    return 0x59a;
  }
  if (local_18 < 0x7a) {
    if (local_18 < 0x78) {
      if (local_18 < 0x47) {
        if (local_18 < 0x45) {
          if (local_18 < 8) {
            if (5 < local_18) {
              iVar1 = FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_28,&local_14);
              if (iVar1 == 0) {
                return 0x599;
              }
              if (local_14 == 1) {
                *param_2 = 1;
                return 0;
              }
              if (local_14 != 3) {
                return 0x617;
              }
              goto LAB_801ac3bc;
            }
            if (local_18 != 2) {
              return 0x618;
            }
            goto LAB_801ac3d4;
          }
          if (local_18 != 0x3e) {
            return 0x618;
          }
          iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,&local_14);
          if (iVar1 == 0) {
            return 0x599;
          }
          switch(local_14) {
          case 1:
          case 2:
            goto switchD_801ac3a0_caseD_1;
          case 3:
          case 4:
          case 6:
            goto switchD_801ac3a0_caseD_3;
          case 5:
          case 7:
            goto switchD_801ac3a0_caseD_5;
          default:
            goto switchD_801ac3a0_default;
          }
        }
LAB_801ac314:
        iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,&local_14);
        if (iVar1 == 0) {
          return 0x599;
        }
        if (local_14 != 2) {
          if (local_14 == 4) {
            *param_2 = 2;
            return 0;
          }
          return 0x617;
        }
switchD_801ac3a0_caseD_1:
LAB_801ac3ac:
        *param_2 = 1;
        return 0;
      }
      if (local_18 < 0x75) {
        return 0x618;
      }
      if (local_18 < 0x77) goto LAB_801ac208;
      iVar2 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,&local_14);
      if (iVar2 == 0) {
        return 0x599;
      }
      switch(local_14) {
      case 1:
        if (iVar1 != 0) goto LAB_801ac3ac;
        break;
      case 2:
        goto switchD_801ac3a0_caseD_1;
      case 3:
        if (iVar1 != 0) goto LAB_801ac3bc;
        break;
      case 4:
        goto switchD_801ac3a0_caseD_3;
      case 5:
      case 8:
      case 9:
      case 0xb:
        goto switchD_801ac3a0_caseD_5;
      case 7:
        if (iVar1 != 0) goto LAB_801ac3d4;
      }
    }
    else {
LAB_801ac208:
      iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,&local_14);
      if (iVar1 == 0) {
        return 0x599;
      }
      switch(local_14) {
      case 5:
switchD_801ac3a0_caseD_5:
        goto LAB_801ac3d4;
      case 6:
switchD_801ac3a0_caseD_3:
LAB_801ac3bc:
        *param_2 = 2;
        return 0;
      }
    }
switchD_801ac3a0_default:
    uVar3 = 0x617;
  }
  else {
    if (local_18 == 0x7f) goto LAB_801ac208;
    if (local_18 < 0x80) {
      if (local_18 == 0x7b) goto LAB_801ac208;
    }
    else if (local_18 != 0x82) {
      if (local_18 < 0x83) {
        if (local_18 == 0x80) goto LAB_801ac314;
        if (local_18 != 0x81) {
          return 0x618;
        }
        goto LAB_801ac208;
      }
      if (999 < local_18) {
        return 0x618;
      }
      if (local_18 < 0x3e6) {
        return 0x618;
      }
    }
LAB_801ac3d4:
    *param_2 = 3;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x801ac400 */

undefined4 FUN_801ac400(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined **ppuVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  char *pcVar18;
  undefined1 auStack_2b8 [16];
  undefined1 local_2a8;
  undefined1 auStack_2a7 [23];
  undefined *local_290;
  int local_28c;
  uint local_288 [2];
  undefined1 local_280;
  undefined1 auStack_27f [15];
  uint local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  int local_25c;
  uint local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_248;
  undefined *local_244;
  int local_240 [2];
  uint auStack_238 [7];
  undefined4 *local_21c;
  undefined4 local_214;
  uint *local_210;
  uint local_20c;
  char *local_200;
  undefined4 local_1f8;
  int local_1f0;
  uint local_1ec;
  uint local_1e8 [9];
  uint local_1c4;
  undefined4 local_1a8;
  undefined *local_1a4;
  uint local_1a0;
  undefined *local_19c;
  undefined4 local_198;
  undefined *local_194;
  uint local_190;
  undefined *local_18c;
  int local_188;
  uint local_184;
  undefined1 auStack_180 [24];
  int local_168 [3];
  uint *local_15c;
  int local_154;
  uint *local_14c;
  int local_144;
  undefined4 local_13c;
  uint *local_134;
  int local_12c;
  uint local_124;
  uint *local_11c;
  uint *local_114;
  int local_10c;
  uint local_104;
  uint *local_fc;
  uint *local_f4;
  uint local_ec;
  int local_e4;
  uint local_dc;
  uint local_d4;
  uint local_cc;
  uint local_c4;
  uint *local_bc;
  uint *local_b4;
  uint *local_ac;
  uint *local_a4;
  uint *local_9c;
  uint *local_94;
  uint local_8c;
  uint *local_84;
  undefined *local_7c;
  uint *local_74;
  int local_6c;
  undefined4 *local_64;
  undefined1 *local_5c;
  undefined1 *local_54;
  undefined1 *local_4c;
  undefined4 *local_44;
  uint *local_3c;
  undefined4 *local_34;
  undefined1 *local_2c;

  local_15c = (uint *)0x0;
  local_154 = 0;
  local_14c = (uint *)0x0;
  local_144 = 0;
  local_13c = 0;
  local_134 = (uint *)0x0;
  local_12c = 0;
  local_124 = 0;
  local_11c = (uint *)0x0;
  local_114 = (uint *)0x0;
  local_10c = 0;
  local_104 = 0;
  local_fc = (uint *)0x0;
  local_f4 = (uint *)0x0;
  local_ec = 0;
  local_e4 = 0;
  local_dc = 0;
  local_d4 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_bc = (uint *)0x0;
  local_b4 = (uint *)0x0;
  local_ac = (uint *)0x0;
  local_a4 = (uint *)0x0;
  local_9c = (uint *)0x0;
  local_94 = (uint *)0x0;
  local_8c = 0;
  local_84 = (uint *)0x0;
  local_7c = (undefined *)0x0;
  local_74 = (uint *)0x0;
  local_254 = 0;
  local_2a8 = DAT_80774ce8;
  FUN_805e5050(auStack_2a7,0,0x17);
  iVar12 = 0;
  iVar17 = 0;
  if (*(undefined ***)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224) !=
      &PTR_s_broadcast_limit_8076f328) {
    FUN_8016ec44(param_1,0x62d,s_interface_ethernet_80774cec);
    return 2;
  }
  local_6c = FUN_801abe30(param_1,auStack_2b8);
  if (local_6c == 0) {
    return 3;
  }
  uVar8 = 1;
  uVar6 = 0;
  do {
    if ((local_6c == 0) || (uVar8 == 0 || 0x60 < uVar8)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar6 >> 5) * 4 + local_6c) & 1 << (uVar6 & 0x1f);
    }
    iVar12 = iVar12 + (uint)(uVar3 != 0);
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
  } while ((int)uVar8 < 0x61);
  iVar14 = iVar12 * 0x23 + 4;
  local_64 = (undefined4 *)FUN_805f84d4(iVar14);
  if (local_64 == (undefined4 *)0x0) {
    FUN_8016ebf0(param_1,0x611,0);
    return 2;
  }
  FUN_805e5050(local_64,0,iVar14);
  local_5c = (undefined1 *)((uint)(local_64 + iVar12 * 7 + 1) & 0xfffffffc);
  if (param_2 != (uint *)0x0) {
    local_54 = &local_2a8;
    do {
      if ((((*(uint *)(param_2[1] + 0xc) & 0x80) != 0) &&
          ((*(uint *)(param_2[1] + 0xc) & 0x100000) == 0)) &&
         ((*(uint *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1220) & 4) != 0)) {
        iVar12 = 0x578;
        goto LAB_801ae36c;
      }
      switch(*(undefined4 *)(param_2[1] + 4)) {
      case 0x115:
        local_84 = param_2;
        if ((param_2[6] & 2) != 0) {
          local_7c = &DAT_80774d10;
        }
        break;
      case 0x116:
        local_7c = (undefined *)param_2[5];
        break;
      case 0x117:
        local_13c = 2;
        if ((param_2[6] & 2) != 0) {
          local_13c = 1;
        }
        local_144 = 1;
        local_134 = param_2;
        break;
      case 0x11b:
        if (*param_2 == 0x1c) {
          local_12c = 1;
          local_124 = param_2[2];
          local_114 = param_2;
        }
        else {
          local_11c = param_2;
        }
        break;
      case 0x11c:
        if (*param_2 == 0x1c) {
          local_10c = 1;
          local_104 = param_2[2];
        }
        else {
          local_fc = param_2;
        }
        break;
      case 0x11f:
        uVar4 = FUN_801abe74(param_1,param_2,param_3,local_6c);
        return uVar4;
      case 0x120:
        local_154 = 1;
        local_14c = param_2;
        break;
      case 0x121:
        local_154 = 2;
        local_14c = param_2;
        break;
      case 0x123:
        if (*param_2 < 0x21) {
          local_d4 = param_2[2];
          local_ac = param_2;
        }
        break;
      case 0x124:
        if (*param_2 < 0x21) {
          local_cc = param_2[2];
          local_a4 = param_2;
        }
        break;
      case 0x125:
        if (*param_2 < 0x21) {
          local_c4 = param_2[2];
          local_9c = param_2;
        }
        break;
      case 0x126:
        if (*param_2 == 0x1c) {
          local_e4 = 1;
          local_dc = param_2[2];
          local_b4 = param_2;
        }
        else {
          local_bc = param_2;
        }
        break;
      case 0x127:
        local_74 = param_2;
        break;
      case 0x128:
        local_94 = param_2;
        iVar12 = FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,&DAT_80774d00,&local_290);
        if ((iVar12 == 0) ||
           (iVar12 = FUN_80135840(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,&DAT_80774d04,
                                  &local_28c), iVar12 == 0)) {
          FUN_8016ebf0(param_1,5,param_2);
          return 2;
        }
        if ((local_290 == (undefined *)0x0) || (local_28c == 2)) {
          FUN_8016ebf0(param_1,0x663,param_2);
          return 2;
        }
        local_8c = (param_2[6] >> 1 ^ 1) & 1;
        if (local_8c != 0) {
          local_2a8 = 0;
          iVar12 = FUN_801370e8(s_PROBE_807467d4,local_54);
          if (((iVar12 != 0) &&
              (iVar12 = FUN_80135840(s_PROBE_807467d4,s_SOURCE__s_80746814,local_54,local_288),
              iVar12 != 0)) && (0x60 < local_288[0])) {
            FUN_80196204(param_1,param_3);
          }
        }
        break;
      case 0x129:
        if ((param_2[6] & 2) == 0) {
          local_ec = 2;
        }
        else {
          bVar1 = false;
          local_280 = DAT_80774d08;
          FUN_805e5050(auStack_27f,0,9);
          local_270 = 0;
          local_250 = 1;
          do {
            uVar6 = 0;
            if (local_6c != 0) {
              if (local_250 == 0 || 0x60 < local_250) {
                uVar6 = 0;
              }
              else {
                uVar6 = *(uint *)((local_250 - 1 >> 5) * 4 + local_6c) & 1 << (local_250 - 1 & 0x1f)
                ;
              }
            }
            if (uVar6 != 0) {
              FUN_805f2cf0(&local_280,&DAT_80774d0c,local_250);
              FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,&local_280,&local_270);
              if (local_270 == 1) {
                if (local_250 != 0 && local_250 < 0x61) {
                  puVar10 = (uint *)((local_250 - 1 >> 5) * 4 + local_6c);
                  *puVar10 = *puVar10 & ~(1 << (local_250 - 1 & 0x1f));
                }
              }
              else if (((local_270 != 0) && (local_270 < 4)) &&
                      ((bVar1 = true, param_3 == 0 &&
                       (iVar12 = FUN_800d88f0(local_250 & 0xffff), iVar12 != 0)))) {
                iVar12 = 0x593;
                goto LAB_801ae0bc;
              }
            }
            local_250 = local_250 + 1;
          } while (local_250 < 0x31);
          if (!bVar1) goto LAB_801ae088;
          local_ec = 1;
        }
        local_f4 = param_2;
        break;
      case 0x12a:
        if (*param_2 == 0x1c) {
          if (local_ec == 1) {
            return 3;
          }
          local_ec = param_2[2];
        }
        break;
      case 299:
        local_15c = param_2;
      }
      param_2 = (uint *)param_2[7];
    } while (param_2 != (uint *)0x0);
  }
  if (((local_f4 == (uint *)0x0) || (1 < local_ec - 2)) || (local_250 = 1, local_6c == 0)) {
LAB_801acd5c:
    iVar12 = 0;
    local_254 = FUN_80172fdc(param_3);
    local_250 = 1;
    if (local_6c != 0) {
      local_44 = &local_250;
      local_34 = &local_254;
      local_4c = &local_280;
      local_3c = auStack_238;
      local_2c = &local_2a8;
      puVar15 = local_5c;
      puVar9 = local_64;
      do {
        uVar6 = 0;
        if (local_6c != 0) {
          if (local_250 == 0 || 0x60 < local_250) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)((local_250 - 1 >> 5) * 4 + local_6c) & 1 << (local_250 - 1 & 0x1f);
          }
        }
        if (uVar6 != 0) {
          local_240[0] = 0;
          if (local_15c != (uint *)0x0 && param_3 == 1) {
            FUN_805f2cf0(local_4c,&DAT_80774d24,local_250);
            FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,local_4c,local_15c[2]);
          }
          puVar16 = puVar9;
          if (local_154 != 0) {
            if (local_250 == 0 || 0x30 < local_250) {
              FUN_8016ec44(param_1,0x578,&DAT_8098ecfa + local_250 * 6);
              goto LAB_801ae348;
            }
            iVar12 = FUN_80173248(param_3,&local_254,&DAT_8068b2cc,&DAT_80746778,s_INIT__s_8074764c,
                                  local_44,1,local_154);
            if (iVar12 == 0) {
              *puVar15 = (undefined1)local_250;
              iVar17 = iVar17 + 1;
              puVar15 = puVar15 + 1;
              *puVar9 = local_14c;
              puVar16 = puVar9 + 1;
              goto LAB_801acf00;
            }
            param_2 = local_14c;
            goto LAB_801ae36c;
          }
LAB_801acf00:
          if (local_84 != (uint *)0x0 && local_7c != (undefined *)0x0) {
            local_248 = 0xb;
            local_244 = &DAT_80669fd0;
            uVar6 = FUN_805e5490(local_7c);
            if (0x40 < uVar6) {
              FUN_80174434(param_1,0x596,0x40);
              goto LAB_801ae374;
            }
            uVar4 = FUN_805e5490(local_7c);
            iVar12 = FUN_80173328(param_3,&local_254,&local_248,&DAT_80746778,
                                  s_PORT_NAME___s__80747620,local_44,1,local_7c,uVar4);
            if (iVar12 != 0) {
              param_2 = local_84;
              goto LAB_801ae36c;
            }
            *puVar15 = (undefined1)local_250;
            iVar17 = iVar17 + 1;
            puVar15 = puVar15 + 1;
            *puVar16 = local_84;
            puVar16 = puVar16 + 1;
          }
          if (local_144 == 1) {
            if (local_250 == 0 || 0x30 < local_250) {
              FUN_8016ec44(param_1,0x578,&DAT_8098ecfa + local_250 * 6);
              goto LAB_801ae348;
            }
            if (local_240[0] == 0) {
              FUN_805f2cf0(local_4c,&DAT_80774d28,local_250);
              iVar12 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,local_4c,local_240);
              if (iVar12 == 0) {
                FUN_8016ec44(param_1,0x59a,&DAT_8098ecfa + local_250 * 6);
                goto LAB_801ae348;
              }
            }
            iVar12 = FUN_80173248(param_3,&local_254,&DAT_8068b2cc,&DAT_80746778,
                                  s_FLOW_CTRL__s_807476a4,local_44,1,local_13c);
            if (iVar12 != 0) {
              param_2 = local_134;
              goto LAB_801ae36c;
            }
            *puVar15 = (undefined1)local_250;
            iVar17 = iVar17 + 1;
            puVar15 = puVar15 + 1;
            *puVar16 = local_134;
            puVar16 = puVar16 + 1;
          }
          if (local_12c == 1) {
            pcVar18 = s_ETHER100MODE__s_80747678;
            puVar13 = &DAT_8068b2cc;
            if (local_250 == 0 || 0x30 < local_250) {
              FUN_8016ec44(param_1,0x578,&DAT_8098ecfa + local_250 * 6);
            }
            else {
              FUN_805f2cf0(local_4c,&DAT_80774d2c,local_250);
              iVar12 = FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,local_4c,&local_1f0);
              bVar1 = iVar12 != 0;
              bVar2 = local_1f0 == 2;
              FUN_805f2cf0(local_4c,&DAT_80774d30,local_250);
              iVar12 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,local_4c,&local_1ec);
              if (iVar12 != 0) {
                FUN_805e4eb0(local_3c,local_114,0x24);
                local_21c = &local_214;
                FUN_805e4eb0(local_21c,local_114,0x24);
                local_214 = 0x1d;
                local_210 = (uint *)0x0;
                local_1f8 = 0;
                local_200 = &DAT_8098ecfa + local_250 * 6;
                local_20c = local_250;
                if (local_1ec == 0x78) {
                  puVar13 = &DAT_8068afc0;
                  if (local_124 != 5) {
LAB_801ae218:
                    FUN_801740c8(param_3,&local_254);
                    FUN_8016e9a0(param_1,0x51a,local_3c);
                    goto LAB_801ae374;
                  }
                }
                else if (local_1ec < 0x79) {
                  if (0x46 < local_1ec) {
                    if (local_1ec < 0x75) goto LAB_801ad5c4;
                    if (local_1ec < 0x77) goto LAB_801ad2e4;
                    pcVar18 = s_ETHER100MODE__s_80747678;
                    puVar13 = &DAT_8068afc0;
                    switch(local_124) {
                    case 1:
                      iVar12 = FUN_801ac094(local_250 & 0xffff);
                      if (iVar12 != 0) goto switchD_801ad394_caseD_2;
                      FUN_801740c8(param_3,&local_254);
                      uVar4 = 0x51a;
                      break;
                    case 2:
switchD_801ad394_caseD_2:
                      if (!bVar1 || !bVar2) goto switchD_801ad394_caseD_4;
                      FUN_801740c8(param_3,&local_254);
                      uVar4 = 0x598;
                      break;
                    case 3:
                    case 7:
                      iVar12 = FUN_801ac094(local_250 & 0xffff);
                      if (iVar12 != 0) goto switchD_801ad394_caseD_b;
                      FUN_801740c8(param_3,&local_254);
                      uVar4 = 0x51a;
                      break;
                    case 4:
                    case 5:
                    case 8:
                    case 9:
                      goto switchD_801ad394_caseD_4;
                    default:
                      FUN_801740c8(param_3,&local_254);
                      uVar4 = 0x51a;
                      break;
                    case 0xb:
switchD_801ad394_caseD_b:
                      iVar12 = FUN_801ac094(local_250 & 0xffff);
                      if ((iVar12 != 0) && (iVar12 = FUN_801ac074(param_3), iVar12 != 0))
                      goto switchD_801ad394_caseD_4;
                      FUN_801740c8(param_3,&local_254);
                      uVar4 = 0x51a;
                    }
LAB_801ae248:
                    FUN_8016e9a0(param_1,uVar4,auStack_238);
                    goto LAB_801ae374;
                  }
                  if (local_1ec < 0x45) {
                    if (7 < local_1ec) {
                      if (local_1ec == 0x3e) {
                        switch(local_124) {
                        case 1:
                        case 2:
                          if (!bVar1 || !bVar2) goto LAB_801ad55c;
                          FUN_801740c8(param_3,&local_254);
                          uVar4 = 0x598;
                          break;
                        case 3:
                        case 4:
                        case 5:
                        case 7:
LAB_801ad55c:
                          FUN_805e5050(local_1e8,0,0x40);
                          local_1c4 = local_124;
                          local_1e8[0] = local_250;
                          iVar12 = FUN_802e2c58(0,local_1e8);
                          if (iVar12 != 0) {
                            puVar13 = &DAT_8068b2cc;
                            goto switchD_801ad394_caseD_4;
                          }
                          FUN_801740c8(param_3,&local_254);
                          uVar4 = 0x6ab;
                          break;
                        default:
                          FUN_801740c8(param_3,&local_254);
                          uVar4 = 0x51a;
                        }
                      }
                      else {
LAB_801ad5c4:
                        FUN_801740c8(param_3,&local_254);
                        uVar4 = 0x51a;
                      }
                      goto LAB_801ae248;
                    }
                    if (local_1ec < 6) {
                      if (local_1ec != 2) goto LAB_801ad5c4;
                      if (param_3 == 1) {
                        pcVar18 = s_ETHER100MODE__s_80747678;
                        puVar13 = &DAT_8068afc0;
                      }
                    }
                    else {
                      pcVar18 = s_DUPLEX__s_80747660;
                      puVar13 = (undefined *)0x8068adb8;
                      if (local_124 == 1) {
                        if (bVar1 && bVar2) goto LAB_801ad4a8;
                      }
                      else if (local_124 != 3) goto LAB_801ae218;
                    }
                  }
                  else {
                    if (local_124 == 2) {
                      if (bVar1 && bVar2) {
LAB_801ad4a8:
                        FUN_801740c8(param_3,&local_254);
                        FUN_8016e9a0(param_1,0x598,local_3c);
                        goto LAB_801ae374;
                      }
                    }
                    else if (local_124 != 4) goto LAB_801ae218;
LAB_801ad4e8:
                    puVar13 = (undefined *)0x8068b4d4;
                  }
                }
                else if (local_1ec == 0x7f) {
                  puVar13 = &DAT_8068afc0;
                  if (((local_124 == 4) || (local_124 < 5)) || (local_124 != 5)) {
                    FUN_801740c8(param_3,&local_254);
                    uVar4 = 0x51a;
                    goto LAB_801ae248;
                  }
                }
                else if (local_1ec < 0x80) {
                  if (local_1ec != 0x7a) {
                    if (local_1ec < 0x7a) goto LAB_801ad2e4;
                    if (local_1ec < 0x7c) goto LAB_801ad5c4;
                  }
LAB_801ad278:
                  pcVar18 = s_ETHER100MODE__s_80747678;
                  puVar13 = (undefined *)0x8068aebc;
                  if ((local_124 != 5) && (local_124 != 10)) {
                    FUN_801740c8(param_3,&local_254);
                    uVar4 = 0x51a;
                    goto LAB_801ae248;
                  }
                }
                else {
                  if (local_1ec != 0x81) {
                    if (local_1ec < 0x81) {
                      if (local_124 == 4) goto LAB_801ad4e8;
                      goto LAB_801ae218;
                    }
                    if (local_1ec == 0x82) goto LAB_801ad278;
                    if (local_1ec != 0x3e6) goto LAB_801ad5c4;
                    FUN_805f2cf0(local_4c,&DAT_80774d34);
                    FUN_801362e8(&DAT_80746778,s_TYPE__s_80747074,local_4c,999);
                  }
LAB_801ad2e4:
                  pcVar18 = s_ETHER100MODE__s_80747678;
                  puVar13 = &DAT_8068afc0;
                  if ((local_124 != 5) && (local_124 != 6)) {
                    FUN_801740c8(param_3,&local_254);
                    uVar4 = 0x51a;
                    goto LAB_801ae248;
                  }
                }
switchD_801ad394_caseD_4:
                if (((((*(int *)(param_1 + 0x1860) == 1) && (iVar12 = FUN_8016fb84(0), iVar12 != 0))
                     && (local_1ec == 0x77 || local_1ec == 0x3e)) &&
                    ((local_124 == 1 || local_124 == 3 || (local_124 == 2 || local_124 == 4)))) &&
                   (iVar12 = FUN_80173248(param_3,&local_254,puVar13,&DAT_80746778,
                                          s_AUTO_MDIX__s_807476b4,local_44,1,3), iVar12 != 0)) {
                  param_2 = (uint *)0x0;
                }
                else {
                  iVar12 = FUN_80173248(param_3,&local_254,puVar13,&DAT_80746778,pcVar18,local_44,1,
                                        local_124);
                  if (iVar12 == 0) {
                    *puVar15 = (undefined1)local_250;
                    iVar17 = iVar17 + 1;
                    puVar15 = puVar15 + 1;
                    *puVar16 = local_11c;
                    puVar16 = puVar16 + 1;
                    goto LAB_801ad6f4;
                  }
                  param_2 = auStack_238;
                }
                goto LAB_801ae36c;
              }
              FUN_8016ec44(param_1,0x59a,&DAT_8098ecfa + local_250 * 6);
            }
          }
          else {
LAB_801ad6f4:
            if (local_10c == 1) {
              local_1a8 = 0x12;
              local_1a4 = &DAT_8066dba4;
              if (local_250 == 0 || 0x30 < local_250) {
                FUN_8016ec44(param_1,0x578,&DAT_8098ecfa + local_250 * 6);
                goto LAB_801ae348;
              }
              iVar12 = FUN_8017301c(param_3,&local_254,&local_1a8,&DAT_80746778,
                                    s_BC_LIMIT__s_80747688,local_44,1,local_104);
              if (iVar12 != 0) {
                param_2 = local_fc;
                goto LAB_801ae36c;
              }
              *puVar15 = (undefined1)local_250;
              iVar17 = iVar17 + 1;
              puVar15 = puVar15 + 1;
              *puVar16 = local_fc;
              puVar16 = puVar16 + 1;
            }
            if (local_e4 != 1) {
LAB_801ad9b0:
              if (local_d4 != 0) {
                iVar12 = FUN_80173248(param_3,&local_254,&LAB_8068d744,&DAT_80746778,
                                      s_JOIN_TIMER__s_8074774c,local_44,1,local_d4);
                if (iVar12 != 0) {
                  param_2 = local_ac;
                  goto LAB_801ae36c;
                }
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
                iVar17 = iVar17 + 1;
                *puVar16 = local_ac;
                puVar16 = puVar16 + 1;
              }
              if (local_cc != 0) {
                iVar12 = FUN_80173248(param_3,&local_254,&LAB_8068d744,&DAT_80746778,
                                      s_LEAVE_TIMER__s_8074775c,local_44,1,local_cc);
                if (iVar12 != 0) {
                  param_2 = local_a4;
                  goto LAB_801ae36c;
                }
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
                iVar17 = iVar17 + 1;
                *puVar16 = local_a4;
                puVar16 = puVar16 + 1;
              }
              if (local_c4 != 0) {
                iVar12 = FUN_80173248(param_3,&local_254,&LAB_8068d744,&DAT_80746778,
                                      s_LEAVEALL_TIMER__s_8074776c,local_44,1,local_c4);
                if (iVar12 != 0) {
                  param_2 = local_9c;
                  goto LAB_801ae36c;
                }
                *puVar15 = 0;
                puVar15 = puVar15 + 1;
                iVar17 = iVar17 + 1;
                *puVar16 = local_9c;
                puVar16 = puVar16 + 1;
              }
              puVar9 = puVar16;
              if (local_f4 != (uint *)0x0) {
                iVar12 = FUN_80173248(param_3,&local_254,&LAB_8068d744,&DAT_80746778,
                                      s_LACP_ADMINSTAT__s_8074811c,local_44,1,local_ec);
                if (iVar12 != 0) {
                  param_2 = local_f4;
                  goto LAB_801ae36c;
                }
                puVar9 = puVar16 + 1;
                iVar17 = iVar17 + 1;
                *puVar15 = (undefined1)local_250;
                puVar15 = puVar15 + 1;
                *puVar16 = local_f4;
              }
              if (local_74 != (uint *)0x0) {
                local_1a0 = 0x12;
                local_19c = &DAT_8066dd54;
                FUN_805f2cf0(local_4c,&DAT_80774d38,local_250);
                iVar12 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,local_4c,&local_188);
                if (iVar12 == 0) {
                  FUN_8016ebf0(param_1,0x59a,0);
                  goto LAB_801ae348;
                }
                if (local_188 != 0x3e) {
                  iVar12 = 2;
                  if (0x3e < local_188) {
                    iVar12 = 0x77;
                  }
                  if (local_188 != iVar12) {
                    FUN_8016ebf0(param_1,0x68b,local_74);
                    goto LAB_801ae348;
                  }
                }
                iVar12 = FUN_8017301c(param_3,local_34,&local_1a0,&DAT_80746778,
                                      s_AUTO_MDIX__s_807476b4,local_44,1,local_74[2]);
                if (iVar12 != 0) {
                  FUN_8016ebf0(param_1,iVar12,local_74);
                  FUN_801740c8(param_3,local_34);
                  goto LAB_801ae374;
                }
                *puVar15 = (undefined1)local_250;
                iVar17 = iVar17 + 1;
                puVar15 = puVar15 + 1;
                *puVar9 = local_74;
                puVar9 = puVar9 + 1;
                iVar12 = 0;
              }
              if (local_94 == (uint *)0x0) goto LAB_801adee8;
              local_198 = 0xd;
              local_194 = &DAT_80668378;
              local_190 = local_250;
              local_18c = local_290;
              FUN_805f2cf0(local_2c,s__ld__ld_80774d3c);
              bVar1 = false;
              if (local_8c == 0) {
                iVar12 = FUN_80135704(s_PROBE_807467d4,local_2c);
                if (iVar12 == 0) {
                  iVar12 = 0;
                }
                else {
                  iVar12 = FUN_8017301c(param_3,&local_254,&local_198,s_PROBE_807467d4,
                                        s_ROW_STATUS__s_807470f0,&local_190,2,6);
                  *puVar15 = (undefined1)local_250;
                  iVar17 = iVar17 + 1;
                  puVar15 = puVar15 + 1;
                  *puVar9 = local_94;
                  puVar9 = puVar9 + 1;
                }
              }
              else {
                iVar14 = FUN_80135704(s_PROBE_807467d4,local_2c);
                if (iVar14 == 0) {
                  FUN_801362e8(s_SYSTEM_80746760,s_PROBE_TYPE__s_80746828,0,1);
                }
                else {
                  iVar14 = FUN_80135840(s_PROBE_807467d4,s_SOURCE__s_80746814,local_2c,&local_184);
                  if (iVar14 == 0) {
                    FUN_8016ebf0(param_1,0x52b,0);
                    goto LAB_801ae348;
                  }
                  bVar1 = local_184 == local_250;
                }
                if (!bVar1) {
                  FUN_805f2cf0(auStack_180,&DAT_80774d44,local_250);
                  iVar14 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_180,local_168);
                  if (iVar14 == 0) {
                    FUN_8016ebf0(param_1,0x52c,0);
                  }
                  else {
                    if (local_168[0] == 0) {
                      if (param_3 == 0) {
                        iVar12 = FUN_800d879c(local_250 & 0xffff,0x522);
                        if (iVar12 != 0) {
                          FUN_8016ec44(param_1,0x521,&DAT_8098ecfa + local_250 * 6);
                          param_3 = 0;
                          goto LAB_801ae348;
                        }
                        iVar12 = FUN_8017301c(0,&local_254,&local_198,s_PROBE_807467d4,
                                              s_ROW_STATUS__s_807470f0,&local_190,2,4);
                        *puVar15 = (undefined1)local_250;
                        iVar17 = iVar17 + 1;
                        puVar15 = puVar15 + 1;
                        *puVar9 = local_94;
                        puVar9 = puVar9 + 1;
                      }
                      else {
                        iVar14 = FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,local_2c,5);
                        if (iVar14 != 0) {
                          FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,local_2c,1);
                        }
                      }
                      goto LAB_801adee0;
                    }
                    FUN_8016ec44(param_1,0x522,&DAT_8098ecfa + local_250 * 6);
                  }
                  goto LAB_801ae348;
                }
              }
LAB_801adee0:
              if (iVar12 == 0) goto LAB_801adee8;
              param_2 = local_94;
              goto LAB_801ae36c;
            }
            puVar9 = &DAT_8073578c;
            if (*(int *)(param_1 + 0x1860) == 1) {
              puVar9 = *(undefined4 **)(param_1 + 0x1e8);
            }
            if (puVar9 != (undefined4 *)0x0) {
              if (local_250 == 0 || 0x60 < local_250) {
                uVar6 = 0;
              }
              else {
                uVar6 = puVar9[local_250 - 1 >> 5] & 1 << (local_250 - 1 & 0x1f);
              }
              if (uVar6 != 0) {
                if (param_3 == 0) {
                  if (local_dc == 3) {
                    puVar10 = &local_1a0;
                    local_1a0 = 0xd;
                    local_19c = &DAT_806694f0;
                    iVar12 = 0;
                    puVar9 = &local_254;
                    uVar6 = 2;
                  }
                  else {
                    local_198 = 0xd;
                    local_194 = &DAT_806694f0;
                    uVar6 = 1;
                    local_190 = 0x12;
                    local_18c = &DAT_8066fc40;
                    if (local_dc == 1) {
                      uVar6 = 2;
                    }
                    FUN_8017301c(0,local_34,&local_198,s_VPORTS_80746798,s_GVRP_PORTCTRL__s_80747840
                                 ,local_44,1,1);
                    puVar10 = &local_190;
                    iVar12 = 0;
                    puVar9 = local_34;
                  }
                }
                else {
                  puVar9 = &local_254;
                  puVar10 = (uint *)0x0;
                  iVar12 = param_3;
                  uVar6 = local_dc;
                }
                iVar12 = FUN_8017301c(iVar12,puVar9,puVar10,s_VPORTS_80746798,
                                      s_GVRP_PORTCTRL__s_80747840,local_44,1,uVar6);
                if (iVar12 == 0) {
                  *puVar15 = (undefined1)local_250;
                  iVar17 = iVar17 + 1;
                  puVar15 = puVar15 + 1;
                  *puVar16 = local_b4;
                  puVar16 = puVar16 + 1;
                  goto LAB_801ad9b0;
                }
                param_2 = local_bc;
                goto LAB_801ae36c;
              }
            }
            FUN_8016ec44(param_1,0x5b4,&DAT_8098ecfa + local_250 * 6);
          }
LAB_801ae348:
          FUN_801740c8(param_3,&local_254);
          goto LAB_801ae374;
        }
LAB_801adee8:
        local_250 = local_250 + 1;
      } while (local_6c != 0 && local_250 < 0x61);
    }
    if (iVar17 == 0) {
      FUN_801740c8(param_3,&local_254);
      iVar12 = 0;
    }
    else {
      iVar12 = FUN_80173f48(param_1,param_3,&local_254);
    }
    if (iVar12 == 0) {
LAB_801ae088:
      FUN_805f84f8(local_64);
      return 0;
    }
    if (*(int *)(param_1 + 0x1878) == 0) {
      param_2 = (uint *)0x0;
    }
    else {
      puVar10 = local_1e8;
      if (local_5c[*(int *)(param_1 + 0x1878) + -1] != '\0') {
        ppuVar11 = &PTR_DAT_806a04dc;
        do {
          puVar13 = ppuVar11[1];
          puVar5 = ppuVar11[2];
          puVar7 = ppuVar11[3];
          *puVar10 = (uint)*ppuVar11;
          puVar10[1] = (uint)puVar13;
          puVar10[2] = (uint)puVar5;
          puVar10[3] = (uint)puVar7;
          ppuVar11 = ppuVar11 + 4;
          puVar10 = puVar10 + 4;
        } while (ppuVar11 != (undefined **)0x806a050c);
        *puVar10 = uRam806a050c;
        FUN_805e5050(auStack_238,0,0x48);
        FUN_805e4eb0(auStack_238,local_64[*(int *)(param_1 + 0x1878) + -1],0x24);
        local_21c = &local_214;
        local_214 = 0x1f;
        local_200 = &DAT_8098ecfa + (uint)(byte)local_5c[*(int *)(param_1 + 0x1878) + -1] * 6;
        if (local_200 == (char *)0x0) {
          local_200 = s_Unknown_80774d50;
        }
        local_210 = local_1e8;
        local_1f8 = 0;
        FUN_8016ebf0(param_1,iVar12,0);
        FUN_8016e9a0(param_1,0x595,auStack_238);
        goto LAB_801ae374;
      }
      param_2 = (uint *)local_64[*(int *)(param_1 + 0x1878) + -1];
    }
LAB_801ae36c:
    FUN_8016ebf0(param_1,iVar12,param_2);
  }
  else {
    while( true ) {
      uVar6 = 0;
      if (local_6c != 0) {
        if (local_250 == 0 || 0x60 < local_250) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((local_250 - 1 >> 5) * 4 + local_6c) & 1 << (local_250 - 1 & 0x1f);
        }
      }
      if (uVar6 == 0) goto LAB_801acd38;
      local_25c = 0;
      if ((param_3 == 0) && (iVar12 = FUN_800d88f0(local_250 & 0xffff), iVar12 != 0)) break;
      FUN_805f2cf0(&local_2a8,&DAT_80774d14,local_250);
      FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,&local_2a8,&local_26c);
      if (local_26c == 1) {
        iVar12 = 0x669;
        goto LAB_801ae0bc;
      }
      FUN_805f2cf0(&local_2a8,&DAT_80774d18,local_250);
      FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,&local_2a8,&local_268);
      FUN_80135840(&DAT_80746778,s_ALARM__s_80747f00,&local_2a8,&local_264);
      if ((local_268 != 1) || (local_264 == 2)) {
        iVar12 = 0x66b;
        goto LAB_801ae0bc;
      }
      local_260 = 0;
      FUN_805f2cf0(&local_2a8,&DAT_80774d1c,local_250);
      FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,&local_2a8,&local_260);
      if (1 < local_260 - 0x3e6U) {
        iVar12 = FUN_801ac09c(local_250,&local_25c);
        if (iVar12 != 0) goto LAB_801ae0bc;
        if (local_25c == 1) {
          if (local_ec == 3) {
            FUN_805f2cf0(&local_2a8,&DAT_80774d20,local_250);
            iVar12 = FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,&local_2a8,&local_258);
            if ((iVar12 != 0) && (local_258 == local_ec)) goto LAB_801acd38;
          }
          iVar12 = 0x558;
          goto LAB_801ae0bc;
        }
      }
LAB_801acd38:
      local_250 = local_250 + 1;
      if (local_6c == 0 || 0x30 < local_250) goto LAB_801acd5c;
    }
    iVar12 = 0x593;
LAB_801ae0bc:
    FUN_8016ec44(param_1,iVar12,&DAT_8098ecfa + local_250 * 6);
  }
LAB_801ae374:
  FUN_805f84f8(local_64);
  return 2;
}


/* 0x801ae3b8 */

undefined4 FUN_801ae3b8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint local_20 [2];

  FUN_80179108();
  do {
    iVar1 = FUN_801370e8(&DAT_80746778,*(undefined4 *)(param_1 + 0x48c));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_PORT_ID__s_80747614,*(undefined4 *)(param_1 + 0x48c),
                         local_20);
  } while ((iVar1 == 0) || ((uVar3 = 0, 0x17 < local_20[0] - 0x31 && (local_20[0] - 0x49 < 0x18))));
  puVar2 = (undefined4 *)(param_2 + 8);
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  if (local_20[0] != 0 && local_20[0] < 0x61) {
    puVar4 = (uint *)((local_20[0] - 1 >> 5) * 4 + param_2 + 8);
    *puVar4 = *puVar4 | 1 << (local_20[0] - 1 & 0x1f);
  }
  return 5;
}


/* 0x801ae4c4 */

undefined4 FUN_801ae4c4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  iVar1 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,*(undefined4 *)(param_1 + 0x48c),local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if ((local_18[0] == 0x3e) || (uVar2 = 0, local_18[0] == 0x77)) {
    uVar2 = FUN_80179258(&DAT_80746778,s_AUTO_MDIX__s_807476b4,*(undefined4 *)(param_1 + 0x48c),
                         param_2 + 8);
  }
  return uVar2;
}


/* 0x801ae570 */

undefined4 FUN_801ae570(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  int local_10 [2];

  FUN_805f2cf0(auStack_18,&DAT_80774d70);
  iVar1 = FUN_80135840(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,auStack_18,
                       local_10);
  if ((iVar1 == 0) || (uVar2 = 1, local_10[0] == 0xff)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801ae5cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801ae5cc(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_8031107c(param_3 + -1);
  }
  else {
    uVar1 = 0;
    if (param_2 == 1) {
      uVar1 = (uint)*(ushort *)(param_3 * 4 + _DAT_8091d5c8 + -4);
    }
  }
  return uVar1;
}


/* 0x801ae618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_801ae618(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  int local_10 [2];

  iVar1 = FUN_80135840(param_1,s_COS_APPLY_POLICY__s_80748144,param_2,local_10);
  uVar3 = 0xff;
  if ((iVar1 != 0) && (local_10[0] != 0xff)) {
    local_10[0] = local_10[0] * 4;
    if (param_3 == 0) {
      sVar2 = *(short *)(local_10[0] + _DAT_8091d5c8 + -4) + 1;
    }
    else {
      if (*(short *)(local_10[0] + _DAT_8091d5c8 + -4) == 0) {
        return 0;
      }
      sVar2 = *(short *)(local_10[0] + _DAT_8091d5c8 + -4) + -1;
    }
    local_10[0] = local_10[0] + _DAT_8091d5c8;
    *(short *)(local_10[0] + -4) = sVar2;
    uVar3 = *(undefined2 *)(local_10[0] + -4);
  }
  return uVar3;
}


/* 0x801ae6b0 */

undefined4 FUN_801ae6b0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 auStack_70 [4];
  int aiStack_6c [3];
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_58;
  undefined *local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined *local_44;
  int local_3c;
  int local_34;
  int local_2c;

  puVar11 = (undefined1 *)0x0;
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar12 = 0;
  iVar7 = 0;
  iVar10 = 0;
  local_34 = 0xff;
  local_2c = 0;
  local_4c = 0xff;
  local_60[0] = 0;
  local_3c = param_3;
  while (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
    iVar5 = param_2;
    if (iVar3 == 0x9a) {
      puVar11 = local_60;
      iVar10 = param_2;
      if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
        iVar7 = *(int *)(param_2 + 0x1c);
        puVar11 = *(undefined1 **)(iVar7 + 0x14);
        uVar1 = FUN_805e5490(puVar11);
        iVar5 = iVar7;
        if (0x12 < uVar1) {
          FUN_8017463c(param_1,0x5f0,*(undefined4 *)(iVar7 + 0x14),0x12);
          return 2;
        }
      }
    }
    else if (iVar3 < 0x9b) {
      if (iVar3 == 0x8d) {
        iVar6 = *(int *)(param_2 + 0x1c);
        local_4c = *(uint *)(iVar6 + 8);
        iVar5 = iVar6;
        iVar8 = param_2;
      }
    }
    else if (iVar3 == 0x9e) {
      iVar9 = *(int *)(param_2 + 0x1c);
      local_34 = *(int *)(iVar9 + 8);
      iVar5 = iVar9;
      iVar12 = param_2;
    }
    param_2 = *(int *)(iVar5 + 0x1c);
  }
  if ((*(uint *)(iVar8 + 0x18) & 2) != 0) {
    local_34 = 0xff;
    puVar11 = local_60;
    iVar7 = iVar6;
    iVar9 = iVar6;
    iVar10 = iVar8;
    iVar12 = iVar8;
  }
  if (local_4c < 0x41) {
    FUN_805f2cf0(auStack_70,&DAT_80774d74);
    iVar6 = FUN_80135840(s_COS_DSCP_80746920,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,auStack_70,
                         &local_5c);
    if (iVar6 == 0) {
      uVar2 = FUN_8016ede4(&DAT_806923c8,local_4c);
      uVar4 = 0x536;
LAB_801ae900:
      FUN_8016ec44(param_1,uVar4,uVar2);
      return 2;
    }
    local_50 = FUN_80172fdc(local_3c);
    if ((iVar12 != 0) && (local_34 != local_5c)) {
      local_58 = 0x12;
      local_54 = &DAT_8066e8d0;
      if ((local_3c == 0) && (iVar6 = FUN_801ae5cc(param_1,0,local_4c), 0 < iVar6)) {
        FUN_801740c8(0,&local_50);
        uVar2 = FUN_8016ede4(&DAT_806923c8,local_4c);
        uVar4 = 0x537;
        goto LAB_801ae900;
      }
      iVar6 = FUN_8017301c(local_3c,&local_50,&local_58,s_COS_DSCP_80746920,
                           s_COS_DSCP_POLICY_PRIORITY__s_8074818c,&local_4c,1,local_34);
      if (iVar6 != 0) {
        iVar7 = iVar9;
        goto LAB_801aea40;
      }
      aiStack_6c[local_2c + 1] = iVar12;
      local_2c = local_2c + 1;
    }
    if (iVar10 != 0) {
      local_48 = 0x12;
      local_44 = &DAT_8066e918;
      uVar2 = FUN_805e5490(puVar11);
      iVar6 = FUN_80173328(local_3c,&local_50,&local_48,s_COS_DSCP_80746920,
                           s_COS_DSCP_POLICY_NAME___s__80748170,&local_4c,1,puVar11,uVar2);
      if (iVar6 != 0) goto LAB_801aea40;
      aiStack_6c[local_2c + 1] = iVar10;
      local_2c = local_2c + 1;
    }
    if (local_2c == 0) {
      FUN_801740c8(local_3c,&local_50);
    }
    else {
      iVar6 = FUN_80173f48(param_1,local_3c,&local_50);
      if (iVar6 != 0) {
        iVar7 = aiStack_6c[*(int *)(param_1 + 0x1878)];
        goto LAB_801aea40;
      }
    }
    uVar2 = 0;
  }
  else {
    iVar6 = 0x58a;
    iVar7 = 0;
LAB_801aea40:
    FUN_8016ebf0(param_1,iVar6,iVar7);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801aea94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801aea94(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_7c [5];
  undefined4 local_68 [2];
  undefined4 local_60;
  undefined *local_5c;
  undefined4 local_58;
  undefined *local_54;
  undefined1 auStack_50 [16];
  undefined4 local_40 [3];
  int local_34;
  int *local_2c;

  iVar4 = 0;
  iVar6 = 0;
  iVar5 = 0;
  local_34 = 0;
  local_40[0] = 0;
  local_68[0] = 0;
  iVar3 = 0;
  iVar2 = param_2;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    for (; param_2 = iVar3, iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
      if (iVar3 == 0xef) {
        iVar2 = *(int *)(iVar2 + 0x1c);
        iVar6 = *(int *)(iVar2 + 8);
        local_34 = iVar2;
        iVar3 = FUN_801ae570(param_1,param_3,iVar6);
        if (iVar3 == 0) {
          uVar1 = FUN_8016ede4(&DAT_806923c8,iVar6);
          FUN_8016ec44(param_1,0x536,uVar1);
          return 2;
        }
      }
      else if (iVar3 < 0xf0) {
        if (iVar3 != 0x97) {
          if (iVar3 != 0xee) {
            return 3;
          }
          local_40[0] = *(undefined4 *)(iVar2 + 8);
          iVar5 = iVar2;
        }
      }
      else {
        param_2 = iVar2;
        if (iVar3 == 0xf0) {
          iVar4 = 2;
        }
        else {
          if (iVar3 != 0xf1) {
            return 3;
          }
          iVar4 = 3;
        }
      }
      iVar3 = param_2;
    }
  }
  else {
    iVar4 = 1;
    if (*(int *)(param_2 + 0x1c) != 0) {
      return 3;
    }
  }
  local_68[0] = FUN_80172fdc(param_3);
  local_7c[0] = iVar4;
  iVar2 = FUN_80173248(param_3,local_68,&DAT_80692c98,s_COS_TOS_8074690c,s_TOS_MODE__s_80747ea8,0,0)
  ;
  if (iVar2 != 0) {
    iVar5 = 0;
    goto LAB_801aeed8;
  }
  local_2c = local_7c + 1;
  iVar2 = 1;
  local_7c[1] = param_2;
  if (iVar4 == 3 && iVar5 != 0) {
    local_60 = 0x13;
    local_5c = &DAT_8066e884;
    local_58 = 0x13;
    local_54 = &DAT_8066e7ec;
    FUN_805f2cf0(auStack_50,&DAT_80774d78,local_40[0]);
    iVar4 = FUN_80135704(s_COS_TOSDS_80746914,auStack_50);
    if (iVar4 == 0) {
      iVar2 = 0x53d;
      goto LAB_801aeed8;
    }
    if ((*(uint *)(iVar5 + 0x18) & 2) == 0) {
      local_7c[0] = 2;
      iVar2 = FUN_8017301c(param_3,local_68,&local_60,s_COS_TOSDS_80746914,
                           s_COS_APPLY_POLICY__s_80748144,local_40,1);
      if (iVar2 != 0) {
        goto LAB_801aeed8;
      }
      local_2c[1] = iVar5;
      local_7c[0] = iVar6;
      iVar2 = FUN_8017301c(param_3,local_68,&local_58,s_COS_TOSDS_80746914,
                           s_COS_DSCP_POLICY__s_80748130,local_40,1);
      if (iVar2 != 0) {
        iVar5 = local_34;
        goto LAB_801aeed8;
      }
      iVar2 = 3;
      local_2c[2] = local_34;
    }
    else {
      local_7c[0] = 0xff;
      iVar2 = FUN_8017301c(param_3,local_68,&local_58,s_COS_TOSDS_80746914,
                           s_COS_DSCP_POLICY__s_80748130,local_40,1);
      if (iVar2 != 0) {
        iVar5 = 0;
        goto LAB_801aeed8;
      }
      local_2c[1] = iVar5;
      local_7c[0] = 1;
      iVar2 = FUN_8017301c(param_3,local_68,&local_60,s_COS_TOSDS_80746914,
                           s_COS_APPLY_POLICY__s_80748144,local_40,1);
      if (iVar2 != 0) {
        goto LAB_801aeed8;
      }
      iVar2 = 3;
      local_2c[2] = iVar5;
    }
  }
  if (iVar2 == 0) {
    FUN_801740c8(param_3,local_68);
    return 3;
  }
  iVar2 = FUN_80173f48(param_1,param_3,local_68);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 - 0xdU < 2) {
    if (_DAT_8091da64 == 2) {
      FUN_80174434(param_1,0x5fe,0);
      return 2;
    }
    if (_DAT_8091da64 != 3) {
      return 2;
    }
    iVar2 = 0x5ff;
    iVar5 = 0;
  }
  else {
    iVar5 = local_7c[*(int *)(param_1 + 0x1878)];
  }
LAB_801aeed8:
  FUN_8016ebf0(param_1,iVar2,iVar5);
  return 2;
}


/* 0x801aef34 */

undefined4 FUN_801aef34(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  undefined4 local_1c;

  iVar2 = 1;
  local_1c = 0;
  if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x25) {
    return 2;
  }
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar2 = 2;
  }
  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar2 == 0x27) {
      iVar2 = 3;
    }
    else if (iVar2 < 0x28) {
      if (iVar2 != 0x26) {
        iVar2 = 0x554;
        goto LAB_801af0c0;
      }
      iVar2 = 1;
    }
    else if (iVar2 == 0x28) {
      iVar2 = 2;
    }
    else {
      if (iVar2 != 0x29) {
        iVar2 = 0x554;
        goto LAB_801af0c0;
      }
      iVar2 = 4;
    }
    if (1 < iVar2 - 1U) {
      iVar2 = 0x554;
      goto LAB_801af0c0;
    }
  }
  if (param_3 == 0) {
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_80774d7c,&local_20
                        );
    if (iVar1 == 0) {
      return 0x52c;
    }
    if (iVar2 == local_20) {
      return 0;
    }
  }
  local_1c = FUN_80172fdc(param_3);
  iVar2 = FUN_80173248(param_3,&local_1c,&DAT_80682000,s_SYSTEM_80746760,
                       s_QOSPASSTHROUGH_MODE__s_807474cc,0,0,iVar2);
  if ((iVar2 == 0) && (iVar2 = FUN_80173f48(param_1,param_3,&local_1c), iVar2 == 0)) {
    FUN_8016ebf0(param_1,0x693,0);
    return 0;
  }
LAB_801af0c0:
  FUN_8016ebf0(param_1,iVar2,iVar3);
  return 2;
}


/* 0x801af0f0 */

undefined4 FUN_801af0f0(int param_1)

{
  uint uVar1;
  ushort uVar2;

  uVar2 = 1;
  while( true ) {
    uVar1 = (uint)uVar2;
    if ((param_1 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_1) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) break;
    uVar2 = uVar2 + 1;
    if (0x30 < uVar2) {
      return 0;
    }
  }
  return 1;
}


/* 0x801af178 */

undefined4 FUN_801af178(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_30;
  uint local_2c;

  uVar5 = 1;
  iVar3 = *(int *)(param_2 + 0x1c);
  local_2c = 0;
  local_30 = 0;
  local_30 = FUN_80172fdc(param_3);
  uVar1 = FUN_802ce5b4();
  iVar4 = iVar3 + 8;
  if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
    uVar5 = 2;
  }
  local_2c = 1;
  if ((uVar1 & 0xffff) != 0) {
    do {
      uVar2 = 0;
      if (iVar4 != 0) {
        if (local_2c == 0 || 0x60 < local_2c) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((local_2c - 1 >> 5) * 4 + iVar4) & 1 << (local_2c - 1 & 0x1f);
        }
      }
      if (uVar2 != 0) {
        if (param_3 == 0) {
          iVar3 = FUN_80173248(0,&local_30,&DAT_8069dfb0,&DAT_80747288,
                               s_LLDP_NOTIFICATION_STATE__s_807473c0,&local_2c,1,uVar5);
          if (iVar3 != 0) goto LAB_801af308;
        }
        else {
          iVar3 = FUN_802a8454(local_2c & 0xffff,s_LLDP_NOTIFICATION_STATE__s_807473c0,uVar5);
          if (iVar3 == 0) {
            iVar3 = 0x52a;
            goto LAB_801af308;
          }
        }
      }
      local_2c = local_2c + 1;
    } while (local_2c <= (uVar1 & 0xffff));
  }
  iVar3 = FUN_80173f48(param_1,param_3,&local_30);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
LAB_801af308:
    FUN_8016ebf0(param_1,iVar3,param_2);
    uVar5 = 2;
  }
  return uVar5;
}


/* 0x801af344 */

undefined4 FUN_801af344(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_30;
  uint local_2c;

  iVar4 = *(int *)(param_2 + 0x1c) + 8;
  uVar5 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x1c) + 0x1c) + 8);
  local_2c = 0;
  local_30 = 0;
  local_30 = FUN_80172fdc(param_3);
  uVar1 = FUN_802ce5b4();
  local_2c = 1;
  if ((uVar1 & 0xffff) != 0) {
    do {
      uVar3 = 0;
      if (iVar4 != 0) {
        if (local_2c == 0 || 0x60 < local_2c) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((local_2c - 1 >> 5) * 4 + iVar4) & 1 << (local_2c - 1 & 0x1f);
        }
      }
      if ((uVar3 != 0) &&
         (iVar2 = FUN_80173248(param_3,&local_30,&LAB_8068d744,&DAT_80746778,
                               s_LLDP_ADMIN_STATUS__s_80747308,&local_2c,1,uVar5), iVar2 != 0))
      goto LAB_801af490;
      local_2c = local_2c + 1;
    } while (local_2c <= (uVar1 & 0xffff));
  }
  iVar2 = FUN_80173f48(param_1,param_3,&local_30);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
LAB_801af490:
    FUN_8016ebf0(param_1,iVar2,param_2);
    uVar5 = 2;
  }
  return uVar5;
}


/* 0x801af4d0 */

undefined4 FUN_801af4d0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar4;
  int iVar3;
  uint uVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  undefined1 auStack_100 [32];
  byte local_e0 [4];
  undefined4 local_dc;
  uint local_d8 [2];
  undefined1 auStack_d0 [32];
  undefined1 local_b0 [32];
  uint local_90 [4];
  undefined4 local_80;
  int local_7c;
  uint local_78 [4];
  int local_68;
  undefined2 local_64 [2];
  int local_60 [3];
  undefined4 local_54;
  int local_4c;
  uint local_44;
  uint *local_3c;
  uint local_34;
  undefined *local_2c;

  iVar14 = 0;
  local_3c = (uint *)(*(int *)(param_2 + 0x1c) + 8);
  iVar9 = *(int *)(*(int *)(param_2 + 0x1c) + 0x1c);
  iVar11 = 0;
  iVar17 = 0;
  local_d8[0] = 0;
  local_dc = 0;
  while (iVar9 != 0) {
    iVar2 = *(int *)(*(int *)(iVar9 + 4) + 4);
    if (iVar2 == 0x30) {
      iVar2 = *(int *)(iVar9 + 0x1c);
      iVar14 = *(int *)(iVar2 + 8);
      iVar11 = iVar9;
    }
    else {
      if (iVar2 != 0x3b) {
        return 2;
      }
      iVar2 = *(int *)(iVar9 + 0x1c);
      iVar17 = iVar2;
    }
    iVar9 = *(int *)(iVar2 + 0x1c);
  }
  local_54 = param_1;
  local_4c = param_3;
  local_44 = FUN_802ce5b4();
  local_44 = local_44 & 0xffff;
  local_dc = FUN_80172fdc(local_4c);
  local_d8[0] = 1;
  if (local_44 != 0) {
    iVar9 = -iVar14;
    bVar1 = iVar9 + 8U < 9;
    uVar12 = iVar9 + 7;
    uVar16 = 1 << (uVar12 & 7);
    local_34 = ~uVar16;
    do {
      uVar5 = 0;
      if (local_3c != (uint *)0x0) {
        if (local_d8[0] == 0 || 0x60 < local_d8[0]) {
          uVar5 = 0;
        }
        else {
          uVar5 = local_3c[local_d8[0] - 1 >> 5] & 1 << (local_d8[0] - 1 & 0x1f);
        }
      }
      if ((uVar5 != 0) && (FUN_80408034(auStack_100,0x20,&DAT_80775408,local_d8[0]), iVar11 != 0)) {
        local_e0[0] = 0;
        iVar2 = FUN_801afdfc(iVar14,local_e0,local_d8[0]);
        if (iVar2 != 0) {
          FUN_8016ebf0(local_54,iVar2,iVar11);
          FUN_801740c8(local_4c,&local_dc);
          return 2;
        }
        if ((*(uint *)(iVar11 + 0x18) & 2) == 0) {
          if (iVar9 != -8 && bVar1) {
            pbVar6 = local_e0 + (uVar12 >> 3);
            bVar4 = *pbVar6 | (byte)uVar16;
            goto LAB_801af6b8;
          }
        }
        else if (iVar9 != -8 && bVar1) {
          pbVar6 = local_e0 + (uVar12 >> 3);
          bVar4 = *pbVar6 & (byte)local_34;
LAB_801af6b8:
          *pbVar6 = bVar4;
        }
        if (local_4c == 0) {
          iVar2 = FUN_801734cc(0,&local_dc,&DAT_8069dfb0,&DAT_80747288,
                               s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320,local_d8,1,local_e0,1);
          if (iVar2 != 0) {
            iVar17 = iVar11;
            goto LAB_801afb1c;
          }
        }
        else {
          iVar2 = FUN_800c3ad0(local_e0,1);
          if (iVar2 == 0) {
            FUN_8016ebf0(local_54,0x611,iVar11);
            return 0x611;
          }
          iVar3 = FUN_802a85f0(local_d8[0] & 0xffff,0,iVar2);
          if (iVar3 == 0) {
            FUN_8016ebf0(local_54,0x52c,iVar11);
            return 0x52a;
          }
          FUN_800c4ce0(iVar2);
        }
      }
      local_d8[0] = local_d8[0] + 1;
    } while (local_d8[0] <= local_44);
  }
  pcVar13 = (char *)0x0;
  if (iVar17 != 0) {
    pcVar15 = (char *)0x0;
    uVar12 = 0;
    puVar7 = local_90;
    local_2c = (undefined *)0x0;
    local_60[0] = 0;
    local_64[0] = 0;
    do {
      *puVar7 = 0;
      uVar12 = uVar12 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar12 < 3);
    piVar10 = *(int **)(iVar17 + 8);
    local_68 = 0;
    iVar14 = FUN_800b63c4(piVar10);
    local_80 = 1;
    local_7c = piVar10[1];
    uVar12 = 0;
    puVar7 = local_78;
    do {
      pbVar6 = (byte *)(*piVar10 + uVar12);
      uVar12 = uVar12 + 1;
      *puVar7 = (uint)*pbVar6;
      puVar7 = puVar7 + 1;
    } while (uVar12 < 4);
    local_b0[0] = 0;
    do {
      do {
        iVar9 = FUN_801370e8(&DAT_80746770,local_b0);
        if (iVar9 == 0) goto LAB_801af924;
        FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,local_b0,&local_68);
      } while (local_68 != 2);
      FUN_805f3c44(local_b0,&DAT_8077540c,local_64);
      FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,local_b0,local_60);
      if (local_60[0] == iVar14) {
        iVar14 = FUN_80135cfc(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,local_b0,
                              local_90);
        pcVar15 = &DAT_80746770;
        if (iVar14 == 0) {
LAB_801afb00:
          FUN_801740c8(local_4c,&local_dc);
          return 0x52c;
        }
        pcVar13 = s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0;
        local_2c = &DAT_80691b50;
        break;
      }
      FUN_804087d0(auStack_d0,local_b0,0x20);
      do {
        iVar9 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_d0);
        if (iVar9 == 0) goto LAB_801af91c;
        FUN_805f3c44(auStack_d0,s__hd__ld_80775410,local_64,local_60);
      } while (local_60[0] != iVar14);
      iVar9 = FUN_80135cfc(s_IP_IFADDR_8074693c,s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc,auStack_d0
                           ,local_90);
      pcVar15 = s_IP_IFADDR_8074693c;
      if (iVar9 == 0) goto LAB_801afb00;
      pcVar13 = s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc;
      local_2c = &DAT_80690aa0;
LAB_801af91c:
    } while (pcVar13 == (char *)0x0);
LAB_801af924:
    if (pcVar13 == (char *)0x0) {
      FUN_8016ebf0(local_54,0x572,iVar17);
      if (local_4c == 0) {
        FUN_801740c8(0,&local_dc);
        return 2;
      }
      return 2;
    }
    uVar12 = 0;
    if ((*(uint *)(iVar17 + 0x18) & 2) == 0) {
      puVar8 = local_90;
      puVar7 = local_3c;
      do {
        uVar16 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar12 = uVar12 + 1;
        *puVar8 = *puVar8 | uVar16;
        puVar8 = puVar8 + 1;
      } while (uVar12 < 3);
    }
    else {
      uVar12 = 0;
      puVar7 = local_3c;
      do {
        uVar12 = uVar12 + 1;
        *puVar7 = ~*puVar7;
        puVar7 = puVar7 + 1;
      } while (uVar12 < 3);
      uVar12 = 0;
      puVar8 = local_90;
      puVar7 = local_3c;
      do {
        uVar16 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar12 = uVar12 + 1;
        *puVar8 = *puVar8 & uVar16;
        puVar8 = puVar8 + 1;
      } while (uVar12 < 3);
    }
    if (local_4c == 0) {
      iVar2 = FUN_80173c1c(0,&local_dc,local_2c,pcVar15,pcVar13,&local_80,6,local_90);
      if (iVar2 != 0) goto LAB_801afb1c;
    }
    else if (pcVar15 == &DAT_80746770) {
      iVar14 = FUN_80136658(&DAT_80746770,pcVar13,local_b0,local_90);
      iVar2 = 0x52a;
      if (iVar14 == 0) goto LAB_801afb1c;
    }
    else {
      iVar14 = FUN_80136658(pcVar15,pcVar13,auStack_d0,local_90);
      iVar2 = 0x52a;
      if (iVar14 == 0) goto LAB_801afb1c;
    }
  }
  iVar2 = FUN_80173f48(local_54,local_4c,&local_dc);
  if (iVar2 == 0) {
    return 0;
  }
  iVar17 = 0;
LAB_801afb1c:
  FUN_8016ebf0(local_54,iVar2,iVar17);
  return 2;
}


/* 0x801afb5c */

undefined4 FUN_801afb5c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20;
  undefined4 local_1c;

  iVar3 = 0;
  iVar4 = 0;
  local_1c = 0;
  iVar1 = 0;
  while (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar3 == 0x34) {
      iVar2 = *(int *)(param_2 + 0x1c);
      iVar4 = param_2;
      param_2 = iVar1;
    }
    else {
      if (iVar3 != 0x35) {
        return 2;
      }
      iVar2 = *(int *)(param_2 + 0x1c);
    }
    iVar3 = *(int *)(iVar2 + 8);
    iVar1 = param_2;
    param_2 = *(int *)(iVar2 + 0x1c);
  }
  local_1c = FUN_80172fdc(param_3);
  if (iVar4 != 0) {
    iVar2 = FUN_80135840(&DAT_80747288,s_LLDP_MSG_TXDELAY__s_807472d4,&DAT_80775418,&local_20);
    if ((iVar2 != 0) && (iVar3 < local_20 << 2)) {
      FUN_801740c8(param_3,&local_1c);
      iVar2 = 0x573;
      goto LAB_801afcfc;
    }
    iVar2 = FUN_80173248(param_3,&local_1c,&DAT_8069dfb0,&DAT_80747288,
                         s_LLDP_MSGTX_INTERVAL__s_80747290,0,0,iVar3);
    if (iVar2 != 0) {
      goto LAB_801afcfc;
    }
  }
  if ((iVar1 == 0) ||
     (iVar2 = FUN_80173248(param_3,&local_1c,&DAT_8069dfb0,&DAT_80747288,
                           s_LLDP_TXHOLD_MUL__s_807472a8,0,0,iVar3), iVar2 == 0)) {
    iVar2 = FUN_80173f48(param_1,param_3,&local_1c);
    if (iVar2 == 0) {
      return 0;
    }
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1;
  }
LAB_801afcfc:
  FUN_8016ebf0(param_1,iVar2,iVar4);
  return 2;
}


/* 0x801afd2c */

undefined4 FUN_801afd2c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  uVar2 = 1;
  local_20[0] = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    uVar2 = 2;
  }
  local_20[0] = FUN_80172fdc(param_3);
  iVar1 = FUN_80173248(param_3,local_20,&DAT_8069dfb0,&DAT_80747288,
                       s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,0,0,uVar2);
  if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,param_3,local_20), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8016ebf0(param_1,iVar1,param_2);
    uVar2 = 2;
  }
  return uVar2;
}


/* 0x801afdfc */

undefined4 FUN_801afdfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;

  piVar1 = &DAT_806a0680;
  puVar2 = PTR_s_port_descr_806a0684;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      return 0;
    }
    iVar3 = *piVar1;
    if (iVar3 == 1) {
      pcVar4 = s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360;
    }
    else if (iVar3 < 2) {
      if (iVar3 != 0) {
        return 2;
      }
      pcVar4 = s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320;
    }
    else if (iVar3 == 2) {
      pcVar4 = s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340;
    }
    else {
      if (iVar3 != 3) {
        return 2;
      }
      pcVar4 = s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380;
    }
    iVar3 = FUN_801afef0(param_2,*piVar1,pcVar4,param_3);
    if (iVar3 != 0) break;
    puVar2 = (undefined *)piVar1[3];
    piVar1 = piVar1 + 2;
  }
  return 0x52c;
}


/* 0x801afef0 */

undefined4 FUN_801afef0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint auStack_20 [4];

  if (param_3 != 0) {
    iVar1 = FUN_80135cfc(&DAT_80747288,param_3,&DAT_8077541c,auStack_20);
    if (iVar1 == 0) {
      return 0x52c;
    }
    if (param_4 == 0 || 0x60 < param_4) {
      uVar2 = 0;
    }
    else {
      uVar2 = auStack_20[param_4 - 1 >> 5] & 1 << (param_4 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      param_2 = -param_2;
      if (param_2 != -8 && param_2 + 8U < 9) {
        pbVar3 = (byte *)(param_1 + (param_2 + 7U >> 3));
        *pbVar3 = *pbVar3 | (byte)(1 << (param_2 + 7U & 7));
      }
    }
  }
  return 0;
}


/* 0x801afff4 */

void FUN_801afff4(byte param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte local_18 [8];

  local_18[0] = param_1;
  if (param_2 != (int *)0x0) {
    iVar1 = param_2[1];
    while (iVar1 != 0) {
      uVar4 = param_3 - *param_2;
      uVar3 = uVar4 - 1;
      if (uVar4 == 0 || param_3 < uVar4) {
        uVar3 = 0;
      }
      else {
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar2 = uVar4 + 6;
        }
        uVar3 = (uint)local_18[uVar3 >> 3] & 1 << (uVar3 + ((int)uVar2 >> 3) * -8 & 0x1f);
      }
      if (uVar3 != 0) {
        FUN_805f2918(s____s_80775420,param_2[1]);
      }
      iVar1 = param_2[3];
      param_2 = param_2 + 2;
    }
  }
  return;
}

