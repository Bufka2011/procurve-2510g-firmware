/* Ghidra pseudocode, grouped by entry address. */

/* 0x806400f4 */

undefined4 FUN_806400f4(uint *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  char *pcVar2;

  if ((*param_1 & 0x800) != 0) {
    iVar1 = FUN_8063ed90(param_2,s___pt___806bfa10);
    *param_4 = iVar1;
    if (iVar1 != 0) {
      *param_5 = iVar1 + 6;
      iVar1 = FUN_8063ee14(param_5);
      pcVar2 = (char *)*param_5;
      if (pcVar2 + iVar1 != (char *)(param_2 + param_3)) {
        return 0;
      }
      if (*pcVar2 == '_') {
        *param_5 = (int)(pcVar2 + 1);
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


/* 0x806401a4 */

void FUN_806401a4(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  iVar2 = *param_2;
  iVar1 = FUN_806400f4(param_1,*param_2,param_3,&local_38,&local_34);
  if (iVar1 == 0) {
    FUN_80642b34(param_4,*param_2,param_3);
  }
  else {
    FUN_80642a38(auStack_30);
    FUN_80642b34(param_4,*param_2,local_38 - *param_2);
    puVar3 = &DAT_806bf70c;
    while (FUN_80642a54(param_4,puVar3), local_34 < (uint)(iVar2 + param_3)) {
      FUN_80642a48(auStack_30);
      FUN_806412cc(param_1,&local_34,auStack_30);
      FUN_80642acc(param_4,auStack_30);
      puVar3 = &DAT_806bfa18;
    }
    FUN_806429f8(auStack_30);
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + -1;
    FUN_80642a54(param_4,&DAT_806bf71c);
  }
  *param_2 = *param_2 + param_3;
  return;
}


/* 0x806402d8 */

bool FUN_806402d8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_8063ee14(param_2);
  uVar2 = FUN_805e5490(*param_2);
  if (uVar1 <= uVar2) {
    FUN_806401a4(param_1,param_2,uVar1,param_3);
  }
  return uVar1 <= uVar2;
}


/* 0x80640360 */

undefined4 FUN_80640360(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];

  uVar2 = 0;
  FUN_80642a38(auStack_28);
  iVar1 = FUN_806402d8(param_1,param_2,auStack_28);
  if (iVar1 != 0) {
    if (((*(uint *)(param_1 + 0x10) & 1) != 0) || ((*(uint *)(param_1 + 0x14) & 1) != 0)) {
      FUN_80642be8(param_3,auStack_28);
      if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
      else {
        FUN_80642b94(param_3,&DAT_806bf5b8);
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
      }
    }
    FUN_80642b94(param_3,&DAT_806bf7ec);
    FUN_80642be8(param_3,auStack_28);
    uVar2 = 1;
  }
  FUN_806429f8(auStack_28);
  return uVar2;
}


/* 0x80640454 */

byte FUN_80640454(uint *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte bVar7;

  bVar7 = 1;
  uVar2 = FUN_805e5490(*param_2);
  if ((uVar2 < 0xb) || (iVar3 = FUN_805e5520(*param_2,s__GLOBAL__806bfa1c,8), iVar3 != 0)) {
    if ((*param_1 & 0x800) != 0) {
      iVar3 = FUN_805e5520(*param_2,s___std___806bfa28,7);
      if (iVar3 == 0) {
        *param_2 = *param_2 + 7;
        param_1[5] = 2;
      }
      else if (((*param_1 & 0x800) != 0) &&
              (iVar3 = FUN_805e5520(*param_2,s___sti___806bfa30,7), iVar3 == 0)) {
        *param_2 = *param_2 + 7;
        param_1[4] = 2;
      }
    }
  }
  else {
    pcVar4 = (char *)FUN_805e50d0(&DAT_8091d304,*(undefined1 *)(*param_2 + 8));
    if ((pcVar4 != (char *)0x0) && (iVar3 = *param_2, *pcVar4 == *(char *)(iVar3 + 10))) {
      if (*(char *)(iVar3 + 9) == 'D') {
        *param_2 = iVar3 + 0xb;
        param_1[5] = 2;
      }
      else {
        if (*(char *)(iVar3 + 9) != 'I') goto LAB_806405cc;
        *param_2 = iVar3 + 0xb;
        param_1[4] = 2;
      }
      iVar3 = FUN_80640874(param_1,param_2,param_3);
      if (iVar3 != 0) {
        return 1;
      }
    }
  }
LAB_806405cc:
  pcVar4 = (char *)*param_2;
  do {
    pcVar4 = (char *)FUN_805e50d0(pcVar4,0x5f);
    if (pcVar4 == (char *)0x0) break;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '_');
  pbVar6 = (byte *)(pcVar4 + -(uint)(pcVar4 != (char *)0x0));
  if (pbVar6 == (byte *)0x0) {
    bVar7 = 0;
    goto LAB_80640804;
  }
  iVar3 = FUN_805e56b0(pbVar6,&DAT_806bfa38);
  if (2 < iVar3) {
    pbVar6 = pbVar6 + iVar3 + -2;
  }
  if (pbVar6 == (byte *)0x0) {
    bVar7 = 0;
    goto LAB_80640804;
  }
  if (param_1[6] != 0) {
    if ((PTR_PTR_80916aa0[*pbVar6] & 4) == 0) {
      bVar7 = -(*pbVar6 == 0x74) & 1;
    }
    goto LAB_80640804;
  }
  if (pbVar6 == (byte *)*param_2) {
    uVar2 = (uint)pbVar6[2];
    if (((PTR_PTR_80916aa0[uVar2] & 4) != 0) || (uVar2 == 0x51 || uVar2 == 0x74)) {
      if ((*param_1 & 0xc00) == 0) {
        param_1[4] = param_1[4] + 1;
      }
      else if ((PTR_PTR_80916aa0[uVar2] & 4) != 0) {
        *param_2 = (int)(pbVar6 + 2);
        FUN_8063ee14(param_2);
        FUN_80642a54(param_3,*param_2);
        bVar7 = 1;
        iVar3 = FUN_805e5490(*param_2);
        *param_2 = *param_2 + iVar3;
        goto LAB_80640804;
      }
      *param_2 = (int)(pbVar6 + 2);
      goto LAB_80640804;
    }
    if (uVar2 == 0x74) goto LAB_8064078c;
    if (((*param_1 & 0xc00) != 0) && (iVar3 = FUN_80640db0(param_1,param_2,param_3), iVar3 != 0))
    goto LAB_80640804;
    bVar1 = *pbVar6;
    while (bVar1 == 0x5f) {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    pbVar6 = (byte *)FUN_8063ed90(pbVar6,&DAT_806bfa3c);
    if (pbVar6 == (byte *)0x0) {
      bVar7 = 0;
      goto LAB_80640804;
    }
  }
  else {
LAB_8064078c:
    if ((((*param_1 & 0x800) != 0) && (pbVar6[2] == 0x70)) && (pbVar6[3] == 0x74)) {
      bVar7 = 1;
      uVar5 = FUN_805e5490(*param_2);
      FUN_806401a4(param_1,param_2,uVar5,param_3);
      goto LAB_80640804;
    }
  }
  if (pbVar6[2] == 0) {
    bVar7 = 0;
  }
  else {
    FUN_80642278(param_1,param_2,param_3,pbVar6);
  }
LAB_80640804:
  if ((bVar7 == 0) && ((param_1[4] == 2 || (param_1[5] == 2)))) {
    FUN_80642a54(param_3,*param_2);
    iVar3 = FUN_805e5490(*param_2);
    *param_2 = *param_2 + iVar3;
    bVar7 = 1;
  }
  return bVar7;
}


/* 0x80640874 */

uint FUN_80640874(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_58 [56];

  uVar7 = 1;
  if (*(char *)*param_2 == '_') {
    iVar2 = FUN_805e50d0(&DAT_8091d304,((char *)*param_2)[1]);
    if ((iVar2 != 0) && (*(char *)(*param_2 + 2) == '_')) {
      *param_2 = *param_2 + 3;
      param_1[5] = param_1[5] + 1;
      return 1;
    }
    pcVar6 = (char *)*param_2;
    if (*pcVar6 != '_') goto LAB_80640bf4;
    if ((((pcVar6[1] == '_') && (pcVar6[2] == 'v')) && (pcVar6[3] == 't')) && (pcVar6[4] == '_')) {
LAB_8064096c:
      pcVar3 = pcVar6 + 4;
      if (pcVar6[2] == 'v') {
        pcVar3 = pcVar6 + 5;
      }
      while( true ) {
        *param_2 = (int)pcVar3;
        do {
          if (*(char *)*param_2 == '\0') goto LAB_80640a9c;
          iVar2 = thunk_FUN_805e5660((char *)*param_2,&DAT_8091d304);
          if (*(char *)*param_2 == 'Q') {
            uVar7 = FUN_80640f18(param_1,param_2,param_3,0,1);
          }
          else if (*(char *)*param_2 == 't') {
            uVar7 = FUN_8063faa4(param_1,param_2,param_3,0);
          }
          else {
            if ((PTR_PTR_80916aa0[*(byte *)*param_2] & 4) == 0) {
              iVar4 = FUN_805e5300((byte *)*param_2,&DAT_8091d304);
            }
            else {
              iVar4 = FUN_8063ee14(param_2);
            }
            FUN_80642b34(param_3,*param_2,iVar4);
            *param_2 = *param_2 + iVar4;
          }
          if (uVar7 == 0) {
            uVar7 = 0;
            goto LAB_80640a9c;
          }
        } while (iVar2 == 0);
        if (iVar2 != *param_2) break;
        FUN_80642a54(param_3,&DAT_806bf7ec);
        pcVar3 = (char *)(*param_2 + 1);
      }
      uVar7 = 0;
LAB_80640a9c:
      if (uVar7 == 0) {
        return 0;
      }
      FUN_80642a54(param_3,s_virtual_table_806bfa40);
      return uVar7;
    }
    if (((pcVar6[1] == 'v') && (pcVar6[2] == 't')) &&
       (iVar2 = FUN_805e50d0(&DAT_8091d304,pcVar6[3]), iVar2 != 0)) {
      pcVar6 = (char *)*param_2;
      goto LAB_8064096c;
    }
    pcVar6 = (char *)*param_2;
    if (*pcVar6 != '_') goto LAB_80640bf4;
    iVar2 = FUN_805e50d0(s_0123456789Qt_806bfa50,pcVar6[1]);
    if ((iVar2 != 0) && (iVar2 = thunk_FUN_805e5660(*param_2,&DAT_8091d304), iVar2 != 0)) {
      iVar4 = *param_2;
      *param_2 = iVar4 + 1;
      cVar1 = *(char *)(iVar4 + 1);
      if (cVar1 == 'Q') {
        uVar7 = FUN_80640f18(param_1,param_2,param_3,0,1);
      }
      else if (cVar1 == 't') {
        uVar7 = FUN_8063faa4(param_1,param_2,param_3,0);
      }
      else {
        iVar4 = FUN_8063ee14(param_2);
        FUN_80642b34(param_3,*param_2,iVar4);
        *param_2 = *param_2 + iVar4;
      }
      if (uVar7 == 0) {
        return 0;
      }
      if (iVar2 == *param_2) {
        *param_2 = iVar2 + 1;
        FUN_80642a54(param_3,&DAT_806bf7ec);
        iVar2 = FUN_805e5490(*param_2);
        FUN_80642b34(param_3,*param_2,iVar2);
        *param_2 = *param_2 + iVar2;
        return uVar7;
      }
      return 0;
    }
  }
  pcVar6 = (char *)*param_2;
LAB_80640bf4:
  iVar2 = FUN_805e5520(pcVar6,s___thunk__806bfa60,8);
  if (iVar2 == 0) {
    *param_2 = *param_2 + 8;
    iVar2 = FUN_8063ee14(param_2);
    iVar4 = *param_2;
    *param_2 = iVar4 + 1;
    iVar4 = FUN_8063f56c(iVar4 + 1,*param_1);
    if (iVar4 == 0) {
      uVar7 = 0;
    }
    else {
      FUN_805f2cf0(auStack_58,s_virtual_function_thunk__delta__d_806bfa6c,-iVar2);
      FUN_80642a54(param_3,auStack_58);
      FUN_80642a54(param_3,iVar4);
      FUN_805f84f8(iVar4);
      iVar2 = FUN_805e5490(*param_2);
      *param_2 = *param_2 + iVar2;
    }
  }
  else {
    iVar2 = FUN_805e5520(*param_2,&DAT_806bfa94,3);
    uVar7 = 0;
    if (iVar2 == 0) {
      iVar2 = *param_2;
      cVar1 = *(char *)(iVar2 + 3);
      if (cVar1 == 'i' || cVar1 == 'f') {
        pcVar6 = s_type_info_function_806bfaa8;
        if (cVar1 == 'i') {
          pcVar6 = s_type_info_node_806bfa98;
        }
        *param_2 = iVar2 + 4;
        if (*(char *)(iVar2 + 4) == 'Q') {
          uVar5 = FUN_80640f18(param_1,param_2,param_3,0,1);
        }
        else if (*(char *)(iVar2 + 4) == 't') {
          uVar5 = FUN_8063faa4(param_1,param_2,param_3,0);
        }
        else {
          uVar5 = FUN_8064189c(param_1,param_2,param_3);
        }
        if (uVar5 == 0) {
          return 0;
        }
        uVar5 = uVar5 & -(uint)(*(char *)*param_2 == '\0');
        uVar7 = 0;
        if (uVar5 != 0) {
          FUN_80642a54(param_3,pcVar6);
          return uVar5;
        }
      }
    }
  }
  return uVar7;
}


/* 0x80640db0 */

undefined4 FUN_80640db0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *local_20 [2];

  iVar2 = FUN_805e5520(*param_2,s___vtbl___806bfabc,8);
  if (iVar2 == 0) {
    local_20[0] = (char *)(*param_2 + 8);
    cVar1 = *(char *)(*param_2 + 8);
    while (cVar1 != '\0') {
      iVar2 = FUN_8063ee14(local_20);
      if (iVar2 == 0) {
        return 0;
      }
      local_20[0] = local_20[0] + iVar2;
      if ((*local_20[0] == '_') && (local_20[0][1] == '_')) {
        local_20[0] = local_20[0] + 2;
      }
      cVar1 = *local_20[0];
    }
    iVar2 = *param_2;
    *param_2 = iVar2 + 8;
    cVar1 = *(char *)(iVar2 + 8);
    while (cVar1 != '\0') {
      iVar2 = FUN_8063ee14(param_2);
      FUN_80642c14(param_3,*param_2,iVar2);
      pcVar3 = (char *)(*param_2 + iVar2);
      *param_2 = (int)pcVar3;
      if ((*pcVar3 == '_') && (pcVar3[1] == '_')) {
        FUN_80642b94(param_3,&DAT_806bf7ec);
        *param_2 = *param_2 + 2;
      }
      cVar1 = *(char *)*param_2;
    }
    FUN_80642a54(param_3,s_virtual_table_806bfa40);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x80640f18 */

uint FUN_80640f18(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int unaff_s3;
  uint uVar6;
  uint unaff_s5;
  byte local_40 [8];
  undefined1 auStack_38 [16];

  FUN_80642a38(auStack_38);
  iVar5 = *param_2;
  bVar2 = *(byte *)(iVar5 + 1);
  uVar6 = 1;
  if (bVar2 < 0x3a) {
    if (bVar2 < 0x31) {
      uVar6 = 0;
    }
    else {
      local_40[1] = 0;
      local_40[0] = bVar2;
      unaff_s3 = FUN_805e34d0(local_40);
      if (*(char *)(*param_2 + 2) == '_') {
        *param_2 = *param_2 + 1;
      }
      *param_2 = *param_2 + 2;
    }
  }
  else if (bVar2 == 0x5f) {
    pbVar4 = (byte *)(iVar5 + 2);
    unaff_s3 = FUN_805e34d0(pbVar4);
    if (((PTR_PTR_80916aa0[*(byte *)(iVar5 + 2)] & 4) == 0) || (*(byte *)(iVar5 + 2) == 0x30)) {
      uVar6 = 0;
    }
    bVar2 = *pbVar4;
    while ((PTR_PTR_80916aa0[bVar2] & 4) != 0) {
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar4;
    }
    bVar2 = *pbVar4;
    *param_2 = (int)(pbVar4 + 1);
    uVar6 = uVar6 & -(uint)(bVar2 == 0x5f);
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    uVar6 = 0;
  }
  else {
    while (bVar1 = 0 < unaff_s3, unaff_s3 = unaff_s3 + -1, bVar1) {
      if (*(char *)*param_2 == '_') {
        *param_2 = (int)((char *)*param_2 + 1);
      }
      if (*(char *)*param_2 == 't') {
        uVar6 = FUN_8063faa4(param_1,param_2,auStack_38,0);
        if (uVar6 == 0) break;
      }
      else {
        unaff_s5 = FUN_8063ee14(param_2);
        uVar3 = FUN_805e5490(*param_2);
        if (uVar3 < unaff_s5) {
          uVar6 = 0;
          break;
        }
        FUN_80642b34(auStack_38,*param_2,unaff_s5);
        *param_2 = *param_2 + unaff_s5;
      }
      if (0 < unaff_s3) {
        FUN_80642b34(auStack_38,&DAT_806bf7ec,2);
      }
    }
    if ((param_4 != 0) &&
       (((*(uint *)(param_1 + 0x10) & 1) != 0 || ((*(uint *)(param_1 + 0x14) & 1) != 0)))) {
      FUN_80642b34(auStack_38,&DAT_806bf7ec,2);
      if ((*(uint *)(param_1 + 0x14) & 1) != 0) {
        FUN_80642a54(auStack_38,&DAT_806bf5b8);
      }
      FUN_80642b34(auStack_38,*param_2 - unaff_s5);
    }
    if (param_5 == 0) {
      if (*param_3 != param_3[1]) {
        FUN_80642b34(auStack_38,&DAT_806bf7ec,2);
      }
      FUN_80642be8(param_3,auStack_38);
    }
    else {
      FUN_80642acc(param_3,auStack_38);
    }
    FUN_806429f8(auStack_38);
  }
  return uVar6;
}


/* 0x80641210 */

undefined4 FUN_80641210(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  if ((PTR_PTR_80916aa0[*(byte *)*param_1] & 4) == 0) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(byte *)*param_1 - 0x30;
    iVar2 = *param_1;
    pbVar3 = (byte *)(iVar2 + 1);
    *param_1 = (int)pbVar3;
    if ((PTR_PTR_80916aa0[*(byte *)(iVar2 + 1)] & 4) != 0) {
      iVar2 = *param_2;
      do {
        pbVar4 = pbVar3;
        uVar5 = (uint)pbVar4[1];
        iVar2 = iVar2 * 10 + -0x30 + (uint)*pbVar4;
        pbVar3 = pbVar4 + 1;
      } while ((PTR_PTR_80916aa0[uVar5] & 4) != 0);
      if (uVar5 != 0x5f) {
        return 1;
      }
      *param_1 = (int)(pbVar4 + 2);
      *param_2 = iVar2;
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x806412cc */

int FUN_806412cc(uint *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char cVar8;
  undefined *puVar9;
  int iVar10;
  char *local_50;
  char *local_4c;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;

  FUN_80642a38(&local_50);
  FUN_80642a38(param_3);
  bVar4 = false;
  iVar10 = 1;
  do {
    switch(*(undefined1 *)*param_2) {
    case 0x41:
      iVar5 = *param_2 + 1;
      *param_2 = iVar5;
      FUN_80642b94(&local_50,&DAT_806bfac8);
      FUN_80642a54(&local_50,&DAT_806bfacc);
      cVar8 = *(char *)*param_2;
      pcVar7 = (char *)*param_2;
      while (cVar8 != '\0' && cVar8 != '_') {
        *param_2 = (int)(pcVar7 + 1);
        cVar8 = pcVar7[1];
        pcVar7 = pcVar7 + 1;
      }
      if (*(char *)*param_2 == '_') {
        FUN_80642b34(&local_50,iVar5,*param_2 - iVar5);
        FUN_80642a54(&local_50,&DAT_806bfad0);
        goto switchD_80641344_caseD_47;
      }
      iVar10 = 0;
      break;
    default:
      bVar4 = true;
      break;
    case 0x43:
      *param_2 = *param_2 + 1;
      bVar3 = iVar10 != 0;
      if ((*param_1 & 2) != 0) {
        if (local_50 != local_4c) {
          FUN_80642b94(&local_50,&DAT_806bf934);
        }
        FUN_80642b94(&local_50,s_const_806bfad8);
        bVar3 = iVar10 != 0;
      }
      goto LAB_806417c8;
    case 0x46:
      *param_2 = *param_2 + 1;
      if ((local_50 != local_4c) && (*local_50 == '*')) {
        FUN_80642b94(&local_50,&DAT_806bfac8);
        FUN_80642a54(&local_50,&DAT_806bfad4);
      }
      iVar5 = FUN_80641f88(param_1,param_2,&local_50);
      if (iVar5 == 0) {
        iVar10 = 0;
      }
      else if (*(char *)*param_2 != '_' && *(char *)*param_2 != '\0') {
        iVar10 = 0;
      }
      bVar3 = iVar10 != 0;
      if (iVar10 != 0) {
        bVar3 = iVar10 != 0;
        if (*(char *)*param_2 == '_') {
          *param_2 = (int)((char *)*param_2 + 1);
          break;
        }
      }
      goto LAB_806417c8;
    case 0x47:
switchD_80641344_caseD_47:
      *param_2 = *param_2 + 1;
      break;
    case 0x4d:
    case 0x4f:
      pcVar7 = (char *)*param_2;
      cVar8 = *pcVar7;
      *param_2 = (int)(pcVar7 + 1);
      bVar1 = false;
      bVar2 = false;
      if (((PTR_PTR_80916aa0[(byte)pcVar7[1]] & 4) == 0) && ((byte)pcVar7[1] != 0x74)) {
        iVar10 = 0;
      }
      else {
        FUN_80642a54(&local_50,&DAT_806bfad4);
        FUN_80642b94(&local_50,&DAT_806bf7ec);
        if ((PTR_PTR_80916aa0[*(byte *)*param_2] & 4) == 0) {
          FUN_80642a38(&local_38);
          iVar10 = FUN_8063faa4(param_1,param_2,&local_38,0);
          bVar3 = iVar10 != 0;
          if (iVar10 == 0) goto LAB_806417c8;
          FUN_80642c14(&local_50,local_38,local_34 - local_38);
          FUN_80642a48(&local_38);
        }
        else {
          local_40 = FUN_8063ee14(param_2);
          uVar6 = FUN_805e5490(*param_2);
          if (uVar6 < local_40) {
            iVar10 = 0;
            break;
          }
          FUN_80642c14(&local_50,*param_2);
          *param_2 = *param_2 + local_40;
        }
        FUN_80642b94(&local_50,&DAT_806bfac8);
        if (cVar8 != 'M') {
LAB_806416b4:
          if (*(char *)*param_2 != '_') goto LAB_806416c8;
          *param_2 = (int)((char *)*param_2 + 1);
          bVar3 = iVar10 != 0;
          if ((*param_1 & 2) != 0) {
            if (bVar1) {
              if (local_50 != local_4c) {
                FUN_80642a54(&local_50,&DAT_806bf934);
              }
              FUN_80642a54(&local_50,s_const_806bfad8);
            }
            bVar3 = iVar10 != 0;
            if (bVar2) {
              if (local_50 != local_4c) {
                FUN_80642a54(&local_50,&DAT_806bf934);
              }
              FUN_80642a54(&local_50,s_volatile_806bfae0);
              bVar3 = iVar10 != 0;
            }
          }
          goto LAB_806417c8;
        }
        pcVar7 = (char *)*param_2;
        cVar8 = *pcVar7;
        bVar1 = cVar8 == 'C';
        if (bVar1) {
          *param_2 = (int)(pcVar7 + 1);
          pcVar7 = (char *)*param_2;
          cVar8 = *pcVar7;
        }
        bVar2 = cVar8 == 'V';
        if (bVar2) {
          *param_2 = (int)(pcVar7 + 1);
        }
        pcVar7 = (char *)*param_2;
        *param_2 = (int)(pcVar7 + 1);
        if (*pcVar7 == 'F') {
          iVar5 = FUN_80641f88(param_1,param_2,&local_50);
          if (iVar5 != 0) goto LAB_806416b4;
          iVar10 = 0;
        }
        else {
          iVar10 = 0;
        }
      }
      break;
    case 0x50:
    case 0x70:
      iVar5 = *param_2;
      puVar9 = &DAT_806bf6d0;
      goto LAB_80641370;
    case 0x52:
      iVar5 = *param_2;
      puVar9 = &DAT_806bf5d0;
LAB_80641370:
      *param_2 = iVar5 + 1;
      FUN_80642b94(&local_50,puVar9);
      bVar3 = iVar10 != 0;
      goto LAB_806417c8;
    case 0x54:
      *param_2 = *param_2 + 1;
      iVar5 = FUN_80641210(param_2,&local_40);
      if (iVar5 == 0) {
        iVar10 = 0;
      }
      else if ((int)local_40 < (int)param_1[2]) {
        param_2 = &local_3c;
        local_3c = *(int *)(local_40 * 4 + param_1[1]);
      }
      else {
LAB_806416c8:
        iVar10 = 0;
      }
    }
    bVar3 = iVar10 != 0;
LAB_806417c8:
    if (!(bool)(bVar3 & !bVar4)) {
      if (*(char *)*param_2 == 'Q') {
        iVar10 = FUN_80640f18(param_1,param_2,param_3,0,1);
      }
      else {
        iVar10 = FUN_8064189c(param_1,param_2,param_3);
      }
      if (iVar10 == 0) {
        FUN_806429f8(param_3);
      }
      else if (local_50 != local_4c) {
        FUN_80642a54(param_3,&DAT_806bf934);
        FUN_80642acc(param_3,&local_50);
      }
      FUN_806429f8(&local_50);
      return iVar10;
    }
  } while( true );
}


/* 0x8064189c */

undefined4 FUN_8064189c(uint *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;

  bVar2 = false;
  uVar5 = 1;
  do {
    pbVar4 = (byte *)*param_2;
    bVar1 = *pbVar4;
    if (bVar1 == 0x53) {
      *param_2 = (int)(pbVar4 + 1);
      if (*param_3 != param_3[1]) {
        FUN_80642a54(param_3,&DAT_806bf934);
      }
      FUN_80642a54(param_3,s_signed_806bfbbc);
    }
    else if (bVar1 < 0x54) {
      if (bVar1 == 0x43) {
        *param_2 = (int)(pbVar4 + 1);
        if ((*param_1 & 2) != 0) {
          if (*param_3 != param_3[1]) {
            FUN_80642a54(param_3,&DAT_806bf934);
          }
          FUN_80642a54(param_3,s_const_806bfad8);
        }
      }
      else {
        bVar2 = true;
      }
    }
    else if (bVar1 == 0x55) {
      *param_2 = (int)(pbVar4 + 1);
      if (*param_3 != param_3[1]) {
        FUN_80642a54(param_3,&DAT_806bf934);
      }
      FUN_80642a54(param_3,s_unsigned_806bfbb0);
    }
    else if (bVar1 == 0x56) {
      *param_2 = (int)(pbVar4 + 1);
      if ((*param_1 & 2) != 0) {
        if (*param_3 != param_3[1]) {
          FUN_80642a54(param_3,&DAT_806bf934);
        }
        FUN_80642a54(param_3,s_volatile_806bfae0);
      }
    }
    else {
      bVar2 = true;
    }
  } while (!bVar2);
  switch(*(undefined1 *)*param_2) {
  case 0:
  case 0x5f:
    goto switchD_80641a4c_caseD_0;
  default:
    uVar5 = 0;
    goto switchD_80641a4c_caseD_0;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
switchD_80641a4c_caseD_30:
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    iVar3 = FUN_806402d8(param_1,param_2,param_3);
    if (iVar3 != 0) {
      return 1;
    }
    uVar5 = 0;
    param_3[1] = param_3[1] + -1;
    goto switchD_80641a4c_caseD_0;
  case 0x47:
    iVar3 = *param_2;
    *param_2 = iVar3 + 1;
    if ((PTR_PTR_80916aa0[*(byte *)(iVar3 + 1)] & 4) != 0) goto switchD_80641a4c_caseD_30;
    uVar5 = 0;
    goto switchD_80641a4c_caseD_0;
  case 0x62:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,&DAT_806bfbec);
    uVar5 = 1;
    break;
  case 99:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,&DAT_806bfbf4);
    uVar5 = 1;
    break;
  case 100:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_double_806bfc10);
    uVar5 = 1;
    break;
  case 0x66:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_float_806bfc18);
    uVar5 = 1;
    break;
  case 0x69:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,&DAT_806bfbe0);
    uVar5 = 1;
    break;
  case 0x6c:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,&DAT_806bfbd8);
    uVar5 = 1;
    break;
  case 0x72:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_long_double_806bfc04);
    uVar5 = 1;
    break;
  case 0x73:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_short_806bfbe4);
    uVar5 = 1;
    break;
  case 0x74:
    uVar5 = FUN_8063faa4(param_1,param_2,param_3,0);
switchD_80641a4c_caseD_0:
    break;
  case 0x76:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,&DAT_806bfbc4);
    uVar5 = 1;
    break;
  case 0x77:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_wchar_t_806bfbfc);
    uVar5 = 1;
    break;
  case 0x78:
    *param_2 = *param_2 + 1;
    if (*param_3 != param_3[1]) {
      FUN_80642a54(param_3,&DAT_806bf934);
    }
    FUN_80642a54(param_3,s_long_long_806bfbcc);
    uVar5 = 1;
  }
  return uVar5;
}


/* 0x80641dfc */

bool FUN_80641dfc(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_2;
  iVar1 = FUN_806412cc();
  if (iVar1 != 0) {
    FUN_80641e5c(param_1,iVar2,*param_2 - iVar2);
  }
  return iVar1 != 0;
}


/* 0x80641e5c */

void FUN_80641e5c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 <= *(int *)(param_1 + 8)) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 3;
      uVar1 = FUN_805f84d4(0xc);
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
    else {
      *(int *)(param_1 + 0xc) = iVar3 << 1;
      uVar1 = FUN_805f7664(*(undefined4 *)(param_1 + 4),iVar3 << 3);
      *(undefined4 *)(param_1 + 4) = uVar1;
    }
  }
  iVar3 = FUN_805f84d4(param_3 + 1);
  FUN_805e4eb0(iVar3,param_2,param_3);
  *(undefined1 *)(iVar3 + param_3) = 0;
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = iVar2 + 1;
  *(int *)(iVar2 * 4 + *(int *)(param_1 + 4)) = iVar3;
  return;
}


/* 0x80641f20 */

void FUN_80641f20(int param_1)

{
  int iVar1;
  int iVar2;

  while (iVar1 = *(int *)(param_1 + 8) + -1, 0 < *(int *)(param_1 + 8)) {
    iVar2 = iVar1 * 4;
    *(int *)(param_1 + 8) = iVar1;
    if (*(int *)(iVar2 + *(int *)(param_1 + 4)) != 0) {
      FUN_805f84f8();
      *(undefined4 *)(iVar2 + *(int *)(param_1 + 4)) = 0;
    }
  }
  return;
}


/* 0x80641f88 */

undefined4 FUN_80641f88(uint *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  undefined4 local_20 [2];

  uVar4 = 0;
  if (((*param_1 & 1) != 0) && (FUN_80642a54(param_3,&DAT_806bfac8), *(char *)*param_2 == '\0')) {
    FUN_80642a54(param_3,&DAT_806bfbc4);
  }
  while (pcVar3 = (char *)*param_2, *pcVar3 != '_' && *pcVar3 != '\0') {
    cVar1 = *pcVar3;
    if (cVar1 == 'e') goto LAB_806421f4;
    if (cVar1 == 'N' || cVar1 == 'T') {
      *param_2 = (int)(pcVar3 + 1);
      if (*pcVar3 == 'N') {
        iVar2 = FUN_80641210(param_2,&local_28);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        local_28 = 1;
      }
      if (((*param_1 & 0x800) == 0) || ((int)param_1[2] < 10)) {
        iVar2 = FUN_80641210(param_2,&local_24);
      }
      else {
        iVar2 = FUN_8063ee14(param_2);
        local_24 = iVar2;
      }
      if (iVar2 == 0) {
        return 0;
      }
      if ((*param_1 & 0xc00) != 0) {
        local_24 = local_24 + -1;
      }
      if (local_24 < 0) {
        return 0;
      }
      if ((int)param_1[2] <= local_24) {
        return 0;
      }
      while (local_28 = local_28 + -1, -1 < local_28) {
        local_20[0] = *(undefined4 *)(local_24 * 4 + param_1[1]);
        if ((uVar4 != 0) && ((*param_1 & 1) != 0)) {
          FUN_80642a54(param_3,&DAT_806bf514);
        }
        iVar2 = FUN_80641dfc(param_1,local_20,auStack_38);
        if (iVar2 == 0) {
          return 0;
        }
        if ((*param_1 & 1) != 0) {
          FUN_80642acc(param_3,auStack_38);
        }
        FUN_806429f8(auStack_38);
        uVar4 = 1;
      }
    }
    else {
      if ((uVar4 & *param_1) != 0) {
        FUN_80642a54(param_3,&DAT_806bf514);
      }
      iVar2 = FUN_80641dfc(param_1,param_2,auStack_38);
      if (iVar2 == 0) {
        return 0;
      }
      if ((*param_1 & 1) != 0) {
        FUN_80642acc(param_3,auStack_38);
      }
      FUN_806429f8(auStack_38);
      uVar4 = 1;
    }
  }
  if (*(char *)*param_2 == 'e') {
LAB_806421f4:
    *param_2 = *param_2 + 1;
    if ((*param_1 & 1) == 0) {
      return 1;
    }
    if (uVar4 != 0) {
      FUN_80642a54(param_3,&DAT_806bfa18);
    }
    FUN_80642a54(param_3,&DAT_806bfe04);
  }
  if ((*param_1 & 1) != 0) {
    FUN_80642a54(param_3,&DAT_806bfad4);
  }
  return 1;
}


/* 0x80642278 */

void FUN_80642278(uint *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  uint uVar10;
  undefined1 auStack_38 [16];
  char *local_28 [2];

  FUN_80642b34(param_3,*param_2,param_4 - *param_2);
  FUN_80642958(param_3,1);
  *(undefined1 *)param_3[1] = 0;
  *param_2 = param_4 + 2;
  if ((*param_1 & 0xc00) != 0) {
    iVar1 = thunk_FUN_805e5124(*param_3,&DAT_806bfe08);
    if (iVar1 == 0) {
      param_1[4] = param_1[4] + 1;
      FUN_80642a48(param_3);
      return;
    }
    iVar1 = thunk_FUN_805e5124(*param_3,&DAT_806bfe10);
    if (iVar1 == 0) {
      param_1[5] = param_1[5] + 1;
      FUN_80642a48(param_3);
      return;
    }
  }
  pcVar4 = (char *)*param_3;
  if ((((param_3[1] - (int)pcVar4 < 3) || (*pcVar4 != 'o')) || (pcVar4[1] != 'p')) ||
     (iVar1 = FUN_805e50d0(&DAT_8091d304,pcVar4[2]), iVar1 == 0)) {
    pcVar4 = (char *)*param_3;
    if (4 < param_3[1] - (int)pcVar4) {
      iVar1 = FUN_805e4e60(pcVar4,&DAT_806bf7a4,4);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_805e50d0(&DAT_8091d304,*(undefined1 *)(*param_3 + 4)), iVar1 != 0)) {
        local_28[0] = (char *)(*param_3 + 5);
        goto LAB_80642640;
      }
      pcVar4 = (char *)*param_3;
    }
    if (*pcVar4 != '_') {
      return;
    }
    if (((pcVar4[1] == '_') && (pcVar4[2] == 'o')) && (local_28[0] = pcVar4 + 4, pcVar4[3] == 'p'))
    {
LAB_80642640:
      iVar1 = FUN_806412cc(param_1,local_28,auStack_38);
      if (iVar1 != 0) {
        FUN_80642a48(param_3);
        FUN_80642a54(param_3,s_operator_806bf784);
        FUN_80642acc(param_3,auStack_38);
        FUN_806429f8(auStack_38);
      }
      return;
    }
    pcVar4 = (char *)*param_3;
    if (*pcVar4 != '_') {
      return;
    }
    if (pcVar4[1] != '_') {
      return;
    }
    if (0x19 < (byte)pcVar4[2] - 0x61) {
      return;
    }
    if (0x19 < (byte)pcVar4[3] - 0x61) {
      return;
    }
    if (pcVar4[4] == '\0') {
      iVar1 = 0;
      ppuVar9 = &PTR_DAT_806bf130;
      uVar10 = 0;
      while( true ) {
        puVar8 = *ppuVar9;
        iVar3 = FUN_805e5490(puVar8);
        if (iVar3 == 2) break;
LAB_8064271c:
        puVar8 = ppuVar9[3];
        iVar3 = iVar1 + 0xc;
        iVar2 = FUN_805e5490(puVar8);
        if ((iVar2 == 2) && (iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,2), iVar2 == 0))
        goto LAB_80642804;
        puVar8 = ppuVar9[6];
        iVar3 = iVar1 + 0x18;
        iVar2 = FUN_805e5490(puVar8);
        if ((iVar2 == 2) && (iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,2), iVar2 == 0))
        goto LAB_80642804;
        ppuVar9 = ppuVar9 + 9;
        uVar10 = uVar10 + 3;
        iVar1 = iVar1 + 0x24;
        if (0x4d < uVar10) {
          return;
        }
      }
      iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,2);
      iVar3 = iVar1;
      if (iVar2 != 0) goto LAB_8064271c;
LAB_80642804:
      FUN_80642a48(param_3);
      FUN_80642a54(param_3,s_operator_806bf790);
      uVar5 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar3);
    }
    else {
      if ((byte)pcVar4[2] != 0x61) {
        return;
      }
      if (pcVar4[5] != '\0') {
        return;
      }
      iVar1 = 0;
      ppuVar9 = &PTR_DAT_806bf130;
      uVar10 = 0;
      while( true ) {
        puVar8 = *ppuVar9;
        iVar3 = FUN_805e5490(puVar8);
        if (iVar3 == 3) break;
LAB_806428b4:
        puVar8 = ppuVar9[3];
        iVar3 = iVar1 + 0xc;
        iVar2 = FUN_805e5490(puVar8);
        if ((iVar2 == 3) && (iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,3), iVar2 == 0))
        goto LAB_8064282c;
        puVar8 = ppuVar9[6];
        iVar3 = iVar1 + 0x18;
        iVar2 = FUN_805e5490(puVar8);
        if ((iVar2 == 3) && (iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,3), iVar2 == 0))
        goto LAB_8064282c;
        ppuVar9 = ppuVar9 + 9;
        uVar10 = uVar10 + 3;
        iVar1 = iVar1 + 0x24;
        if (0x4d < uVar10) {
          return;
        }
      }
      iVar2 = FUN_805e4e60(puVar8,*param_3 + 2,3);
      iVar3 = iVar1;
      if (iVar2 != 0) goto LAB_806428b4;
LAB_8064282c:
      FUN_80642a48(param_3);
      FUN_80642a54(param_3,s_operator_806bf790);
      uVar5 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar3);
    }
  }
  else {
    if (9 < param_3[1] - *param_3) {
      iVar1 = FUN_805e4e60(*param_3 + 3,s_assign__806bf79c,7);
      iVar3 = 0;
      if (iVar1 == 0) {
        ppuVar9 = &PTR_DAT_806bf130;
        uVar10 = 0;
        while( true ) {
          iVar6 = param_3[1];
          puVar8 = *ppuVar9;
          iVar1 = *param_3;
          iVar2 = FUN_805e5490(puVar8);
          if (iVar2 == (iVar6 - iVar1) + -10) {
            iVar2 = FUN_805e4e60(puVar8,*param_3 + 10,iVar2);
            iVar1 = iVar3;
            if (iVar2 == 0) break;
          }
          iVar7 = param_3[1];
          puVar8 = ppuVar9[3];
          iVar2 = *param_3;
          iVar1 = iVar3 + 0xc;
          iVar6 = FUN_805e5490(puVar8);
          if ((iVar6 == (iVar7 - iVar2) + -10) &&
             (iVar2 = FUN_805e4e60(puVar8,*param_3 + 10,iVar6), iVar2 == 0)) break;
          iVar7 = param_3[1];
          puVar8 = ppuVar9[6];
          iVar2 = *param_3;
          iVar1 = iVar3 + 0x18;
          iVar6 = FUN_805e5490(puVar8);
          if ((iVar6 == (iVar7 - iVar2) + -10) &&
             (iVar2 = FUN_805e4e60(puVar8,*param_3 + 10,iVar6), iVar2 == 0)) break;
          ppuVar9 = ppuVar9 + 9;
          uVar10 = uVar10 + 3;
          iVar3 = iVar3 + 0x24;
          if (0x4d < uVar10) {
            return;
          }
        }
        FUN_80642a48(param_3);
        FUN_80642a54(param_3,s_operator_806bf790);
        FUN_80642a54(param_3,*(undefined4 *)((int)&PTR_DAT_806bf134 + iVar1));
        FUN_80642a54(param_3,&DAT_806bf73c);
        return;
      }
    }
    iVar1 = 0;
    ppuVar9 = &PTR_DAT_806bf130;
    uVar10 = 0;
    while( true ) {
      iVar6 = param_3[1];
      puVar8 = *ppuVar9;
      iVar3 = *param_3;
      iVar2 = FUN_805e5490(puVar8);
      if (iVar2 == (iVar6 - iVar3) + -3) break;
LAB_806424f8:
      iVar7 = param_3[1];
      puVar8 = ppuVar9[3];
      iVar2 = *param_3;
      iVar3 = iVar1 + 0xc;
      iVar6 = FUN_805e5490(puVar8);
      if ((iVar6 == (iVar7 - iVar2) + -3) &&
         (iVar2 = FUN_805e4e60(puVar8,*param_3 + 3,iVar6), iVar2 == 0)) goto LAB_806427dc;
      iVar7 = param_3[1];
      puVar8 = ppuVar9[6];
      iVar2 = *param_3;
      iVar3 = iVar1 + 0x18;
      iVar6 = FUN_805e5490(puVar8);
      if ((iVar6 == (iVar7 - iVar2) + -3) &&
         (iVar2 = FUN_805e4e60(puVar8,*param_3 + 3,iVar6), iVar2 == 0)) goto LAB_806427dc;
      ppuVar9 = ppuVar9 + 9;
      uVar10 = uVar10 + 3;
      iVar1 = iVar1 + 0x24;
      if (0x4d < uVar10) {
        return;
      }
    }
    iVar2 = FUN_805e4e60(puVar8,*param_3 + 3,iVar2);
    iVar3 = iVar1;
    if (iVar2 != 0) goto LAB_806424f8;
LAB_806427dc:
    FUN_80642a48(param_3);
    FUN_80642a54(param_3,s_operator_806bf790);
    uVar5 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar3);
  }
  FUN_80642a54(param_3,uVar5);
  return;
}


/* 0x80642958 */

void FUN_80642958(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    if (param_2 < 0x20) {
      param_2 = 0x20;
    }
    iVar2 = FUN_805f84d4(param_2);
    *param_1 = iVar2;
    iVar1 = *param_1;
    param_1[1] = iVar2;
  }
  else {
    iVar3 = param_1[1] - iVar2;
    if (param_2 <= param_1[2] - param_1[1]) {
      return;
    }
    param_2 = (param_2 + iVar3) * 2;
    iVar2 = FUN_805f7664(iVar2,param_2);
    *param_1 = iVar2;
    iVar1 = *param_1;
    param_1[1] = iVar2 + iVar3;
  }
  param_1[2] = iVar1 + param_2;
  return;
}


/* 0x806429f8 */

void FUN_806429f8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_805f84f8();
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}


/* 0x80642a38 */

void FUN_80642a38(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 0x80642a48 */

void FUN_80642a48(undefined4 *param_1)

{
  param_1[1] = *param_1;
  return;
}


/* 0x80642a54 */

void FUN_80642a54(int param_1,char *param_2)

{
  int iVar1;

  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar1 = FUN_805e5490(param_2);
    FUN_80642958(param_1,iVar1);
    FUN_805e4eb0(*(undefined4 *)(param_1 + 4),param_2,iVar1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  }
  return;
}


/* 0x80642acc */

void FUN_80642acc(int param_1,int *param_2)

{
  int iVar1;

  if (*param_2 != param_2[1]) {
    iVar1 = param_2[1] - *param_2;
    FUN_80642958(param_1,iVar1);
    FUN_805e4eb0(*(undefined4 *)(param_1 + 4),*param_2,iVar1);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
  }
  return;
}


/* 0x80642b34 */

void FUN_80642b34(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_80642958(param_1,param_3);
    FUN_805e4eb0(*(undefined4 *)(param_1 + 4),param_2,param_3);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
  }
  return;
}


/* 0x80642b94 */

void FUN_80642b94(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;

  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    uVar1 = FUN_805e5490(param_2);
    FUN_80642c14(param_1,param_2,uVar1);
  }
  return;
}


/* 0x80642be8 */

void FUN_80642be8(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 != param_2[1]) {
    FUN_80642c14(param_1,iVar1,param_2[1] - iVar1);
  }
  return;
}


/* 0x80642c14 */

void FUN_80642c14(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 != 0) {
    FUN_80642958(param_1,param_3);
    puVar1 = (undefined1 *)(param_1[1] + -1);
    puVar2 = puVar1 + param_3;
    if ((undefined1 *)*param_1 <= puVar1) {
      do {
        *puVar2 = *puVar1;
        puVar1 = puVar1 + -1;
        puVar2 = puVar2 + -1;
      } while ((undefined1 *)*param_1 <= puVar1);
    }
    FUN_805e4eb0(*param_1,param_2,param_3);
    param_1[1] = param_1[1] + param_3;
  }
  return;
}


/* 0x80642cb0 */

undefined4
FUN_80642cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,short param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_5 == *(short *)(param_4 + 0x180)) {
    bVar1 = false;
    iVar3 = thunk_FUN_805e5124(param_1,s___ctors_806bfe20);
    if (iVar3 == 0) {
      bVar1 = true;
    }
    else {
      iVar3 = thunk_FUN_805e5124(param_1,s__ctors_806bfe28);
      if (iVar3 == 0) {
        bVar1 = true;
      }
    }
    bVar2 = false;
    if (bVar1) {
      *(undefined4 *)(param_4 + 0x194) = param_2;
    }
    else {
      iVar3 = thunk_FUN_805e5124(param_1,s___dtors_806bfe30);
      if (iVar3 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = thunk_FUN_805e5124(param_1,s__dtors_806bfe38);
        if (iVar3 == 0) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        *(undefined4 *)(param_4 + 0x198) = param_2;
      }
    }
  }
  uVar4 = 1;
  if ((*(int *)(param_4 + 0x194) != 0) && (uVar4 = 0, *(int *)(param_4 + 0x198) == 0)) {
    uVar4 = 1;
  }
  return uVar4;
}


/* 0x80642d90 */

undefined4 FUN_80642d90(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  FUN_805fd234(param_3,FUN_80642cb0,param_1);
  if ((*(int *)(param_1 + 0x194) != 0) && (DAT_80916a74 == 1)) {
    FUN_805de700();
  }
  return 0;
}


/* 0x80642df4 */

undefined4 FUN_80642df4(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x198) != 0)) && (DAT_80916a74 == 1)) {
    FUN_805de744();
  }
  return 0;
}


/* 0x80642e54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80642e54(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 auStack_a8 [34];
  undefined8 local_20;

  iVar1 = FUN_80620b10();
  if ((iVar1 == 0) && (iVar1 = FUN_806212e0(param_1,auStack_a8), iVar1 != -1)) {
    if (_DAT_8091de30 != (code *)0x0) {
      (*_DAT_8091de30)(auStack_a8);
    }
    uVar4 = 0;
    if (PTR_s_fpcsr_8091914c != (undefined *)0x0) {
      ppuVar3 = &PTR_s_fpcsr_8091914c;
      iVar1 = 0;
      do {
        if ((uVar4 & 3) == 0) {
          FUN_805f2918(&DAT_806bfe60);
        }
        else {
          FUN_805f2918(&DAT_806bfe64,&DAT_806bfe68);
        }
        puVar2 = *ppuVar3;
        ppuVar3 = ppuVar3 + 3;
        FUN_805f2918(PTR_s___6_6s____8x_8091d320,puVar2,
                     *(undefined4 *)((int)auStack_a8 + *(int *)((int)&DAT_80919150 + iVar1)));
        iVar1 = iVar1 + 0xc;
        uVar4 = uVar4 + 1;
      } while (*ppuVar3 != (undefined *)0x0);
    }
    uVar4 = 0;
    if (PTR_DAT_80919080 != (undefined *)0x0) {
      ppuVar3 = &PTR_DAT_80919080;
      iVar1 = 0;
      do {
        if ((uVar4 & 3) == 0) {
          FUN_805f2918(&DAT_806bfe60);
        }
        else {
          FUN_805f2918(&DAT_806bfe64,&DAT_806bfe68);
        }
        if (*(int *)((int)&DAT_80919088 + iVar1) == 4) {
          uVar5 = FUN_80645540(*(undefined4 *)
                                ((int)auStack_a8 + *(int *)((int)&DAT_80919084 + iVar1)));
        }
        else {
          local_20._0_4_ =
               *(undefined4 *)((int)auStack_a8 + *(int *)((int)&DAT_80919084 + iVar1) + 4);
          uVar5 = CONCAT44(local_20._0_4_,
                           *(undefined4 *)((int)auStack_a8 + *(int *)((int)&DAT_80919084 + iVar1)));
        }
        local_20._0_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
        local_20._4_4_ = (undefined4)uVar5;
        puVar2 = *ppuVar3;
        ppuVar3 = ppuVar3 + 3;
        FUN_805f2918(PTR_s___6_6s____8g_8091d324,puVar2,local_20._0_4_,local_20._4_4_);
        local_20 = uVar5;
        iVar1 = iVar1 + 0xc;
        uVar4 = uVar4 + 1;
      } while (*ppuVar3 != (undefined *)0x0);
    }
    FUN_805f2918(&DAT_806bfe60);
  }
  return;
}


/* 0x80643060 */

int FUN_80643060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_8064425c(param_1,param_2,DAT_806bfe70,DAT_806bfe74);
  if (iVar1 < 0) {
    iVar1 = FUN_806444ac(param_1,param_2);
  }
  else {
    uVar2 = FUN_80643710(param_1,param_2,DAT_806bfe78,DAT_806bfe7c);
    iVar1 = FUN_806444ac((int)((ulonglong)uVar2 >> 0x20),(int)uVar2);
    iVar1 = iVar1 + -0x80000000;
  }
  return iVar1;
}


/* 0x806430e0 */

undefined8 FUN_806430e0(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = param_1[4];
  uVar5 = param_1[5];
  uVar2 = *param_1;
  uVar6 = param_1[1];
  uVar3 = 0;
  if (uVar2 < 2) {
    uVar3 = 0x7ff;
    uVar4 = uVar4 | 0x80000;
  }
  else if (uVar2 == 4) {
LAB_806431cc:
    uVar4 = 0;
    uVar5 = 0;
    uVar3 = 0x7ff;
  }
  else {
    if (uVar2 == 2) {
      uVar4 = 0;
      uVar5 = 0;
      uVar3 = 0;
      goto LAB_80643274;
    }
    if ((uVar4 == 0) && (uVar5 == 0)) {
      uVar6 = 0;
      uVar4 = 0;
      goto LAB_8064326c;
    }
    uVar2 = param_1[2];
    if ((int)uVar2 < -0x3fe) {
      uVar2 = -uVar2 - 0x3fe;
      uVar3 = 0;
      if ((int)uVar2 < 0x39) {
        if ((int)(uVar2 * 0x4000000) < 0) {
          uVar5 = uVar4 >> (uVar2 & 0x1f);
          uVar4 = 0;
        }
        else {
          uVar5 = uVar5 >> (uVar2 & 0x1f);
          if (uVar2 * 0x4000000 != 0) {
            uVar5 = uVar5 | uVar4 << (-uVar2 & 0x1f);
          }
          uVar4 = uVar4 >> (uVar2 & 0x1f);
        }
        goto LAB_8064325c;
      }
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      if (0x3ff < (int)uVar2) goto LAB_806431cc;
      uVar3 = uVar2 + 0x3ff;
      if ((uVar5 & 0xff) == 0x80) {
        if ((uVar5 & 0x100) != 0) {
          uVar5 = uVar5 + 0x80;
          bVar1 = uVar5 < 0x80;
          goto LAB_80643238;
        }
      }
      else {
        uVar5 = uVar5 + 0x7f;
        bVar1 = uVar5 < 0x7f;
LAB_80643238:
        uVar4 = uVar4 + bVar1;
      }
      if (0x1fffffff < uVar4) {
        uVar5 = uVar5 >> 1 | uVar4 << 0x1f;
        uVar4 = uVar4 >> 1;
        uVar3 = uVar2 + 0x400;
      }
LAB_8064325c:
      uVar5 = uVar5 >> 8;
    }
    uVar5 = uVar5 | uVar4 << 0x18;
    uVar4 = uVar4 >> 8;
  }
LAB_8064326c:
  uVar3 = uVar3 & 0x7ff;
LAB_80643274:
  return CONCAT44(uVar5,uVar4 & 0xfffff | uVar3 << 0x14 | uVar6 << 0x1f);
}


/* 0x806432bc */

void FUN_806432bc(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_1[1];
  uVar1 = *param_1;
  uVar4 = uVar1 & 0xfffff;
  uVar3 = uVar1 >> 0x14 & 0x7ff;
  param_2[1] = -((int)uVar1 >> 0x1f);
  if (uVar3 == 0) {
    if ((uVar4 == 0) && (uVar2 == 0)) {
      *param_2 = 2;
      return;
    }
    uVar1 = uVar2 >> 0x18;
    uVar2 = uVar2 << 8;
    param_2[2] = 0xfffffc02;
    *param_2 = 3;
    for (uVar4 = uVar4 << 8 | uVar1; uVar4 < 0x10000000; uVar4 = uVar4 << 1 | uVar1) {
      uVar1 = uVar2 >> 0x1f;
      uVar2 = uVar2 << 1;
      param_2[2] = param_2[2] + -1;
    }
  }
  else {
    if (uVar3 != 0x7ff) {
      param_2[2] = uVar3 - 0x3ff;
      *param_2 = 3;
      param_2[4] = uVar4 << 8 | uVar2 >> 0x18 | 0x10000000;
      param_2[5] = uVar2 << 8;
      return;
    }
    if ((uVar4 == 0) && (uVar2 == 0)) {
      *param_2 = 4;
      return;
    }
    if (-((int)uVar1 >> 0x1f) == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
  }
  param_2[4] = uVar4;
  param_2[5] = uVar2;
  return;
}


/* 0x80643404 */

uint * FUN_80643404(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar3 = *param_1;
  if (1 < uVar3) {
    uVar2 = *param_2;
    if (uVar2 < 2) {
      return param_2;
    }
    if (uVar3 == 4) {
      if ((uVar2 ^ 4) != 0) {
        return param_1;
      }
      if (param_1[1] == param_2[1]) {
        return param_1;
      }
      return (uint *)0x8095fca0;
    }
    if ((uVar2 ^ 4) == 0) goto LAB_80643708;
    if (uVar2 != 2) {
      if (uVar3 != 2) {
        uVar3 = param_1[2];
        uVar5 = param_2[2];
        uVar6 = param_1[4];
        uVar7 = param_1[5];
        uVar2 = param_2[4];
        uVar8 = param_2[5];
        iVar1 = uVar3 - uVar5;
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if (iVar1 < 0x40) {
          if ((int)uVar3 > (int)uVar5) {
            do {
              uVar5 = uVar5 + 1;
              uVar4 = uVar2 << 0x1f;
              uVar2 = uVar2 >> 1;
              uVar8 = uVar8 & 1 | uVar8 >> 1 | uVar4;
            } while ((int)uVar5 < (int)uVar3);
          }
          if ((int)uVar3 < (int)uVar5) {
            do {
              uVar3 = uVar3 + 1;
              uVar4 = uVar6 << 0x1f;
              uVar6 = uVar6 >> 1;
              uVar7 = uVar7 & 1 | uVar7 >> 1 | uVar4;
            } while ((int)uVar3 < (int)uVar5);
          }
        }
        else if ((int)uVar3 <= (int)uVar5) {
          uVar6 = 0;
          uVar7 = 0;
          uVar3 = uVar5;
        }
        else {
          uVar2 = 0;
          uVar8 = 0;
        }
        if (param_1[1] == param_2[1]) {
          uVar5 = param_1[1];
          param_3[2] = uVar3;
          param_3[4] = uVar6 + uVar2 + (uint)(uVar7 + uVar8 < uVar8);
          param_3[5] = uVar7 + uVar8;
          param_3[1] = uVar5;
        }
        else {
          if (param_1[1] == 0) {
            uVar5 = uVar7 - uVar8;
            uVar2 = (uVar6 - uVar2) - (uint)(uVar7 < uVar8);
          }
          else {
            uVar5 = uVar8 - uVar7;
            uVar2 = (uVar2 - uVar6) - (uint)(uVar8 < uVar7);
          }
          if (((int)uVar2 < 1) && ((uVar2 != 0 || (uVar5 == 0)))) {
            param_3[1] = 1;
            param_3[2] = uVar3;
            param_3[4] = -(uint)(-uVar5 != 0) - uVar2;
            param_3[5] = -uVar5;
          }
          else {
            param_3[1] = 0;
            param_3[2] = uVar3;
            param_3[4] = uVar2;
            param_3[5] = uVar5;
          }
          uVar3 = param_3[4];
          while ((uVar3 < 0x10000000 && ((param_3[4] != 0 || (param_3[5] != 0))))) {
            param_3[4] = param_3[4] << 1 | param_3[5] >> 0x1f;
            param_3[5] = param_3[5] << 1;
            uVar3 = param_3[4];
            param_3[2] = param_3[2] - 1;
          }
        }
        *param_3 = 3;
        if (0x1fffffff < param_3[4]) {
          uVar3 = param_3[4];
          param_3[4] = uVar3 >> 1;
          param_3[5] = param_3[5] & 1 | param_3[5] >> 1 | uVar3 << 0x1f;
          param_3[2] = param_3[2] + 1;
        }
        return param_3;
      }
      goto LAB_80643708;
    }
  }
  param_2 = param_1;
LAB_80643708:
  return param_2;
}


/* 0x80643710 */

void FUN_80643710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [24];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,auStack_50);
  FUN_806432bc(&local_res8,auStack_38);
  uVar1 = FUN_80643404(auStack_50,auStack_38,auStack_20);
  FUN_806430e0(uVar1);
  return;
}


/* 0x80643770 */

void FUN_80643770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [4];
  uint local_34;
  undefined1 auStack_20 [24];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,auStack_50);
  FUN_806432bc(&local_res8,auStack_38);
  local_34 = local_34 ^ 1;
  uVar1 = FUN_80643404(auStack_50,auStack_38,auStack_20);
  FUN_806430e0(uVar1);
  return;
}


/* 0x806437dc */

/* WARNING: Removing unreachable block (ram,0x80643a0c) */

uint * FUN_806437dc(uint *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = *param_1;
  if (uVar4 < 2) {
    uVar4 = param_1[1];
    uVar5 = param_2[1];
  }
  else {
    uVar5 = *param_2;
    if (1 < uVar5) {
      if (uVar4 == 4) {
        if (uVar5 == 2) {
          return (uint *)0x8095fca0;
        }
        uVar4 = param_1[1] ^ param_2[1];
        goto LAB_806438bc;
      }
      if (uVar5 == 4) {
        if ((uVar4 ^ 2) == 0) {
          return (uint *)0x8095fca0;
        }
      }
      else {
        if ((uVar4 ^ 2) == 0) {
          uVar4 = param_1[1];
          uVar5 = param_2[1];
          goto LAB_806438b8;
        }
        if (uVar5 != 2) {
          lVar1 = (ulonglong)param_2[5] * (ulonglong)param_1[5];
          uVar4 = (uint)lVar1;
          uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
          uVar2 = (ulonglong)param_2[4] * (ulonglong)param_1[5];
          uVar3 = uVar2 + (ulonglong)param_2[5] * (ulonglong)param_1[4];
          uVar6 = uVar5 + (int)uVar3;
          uVar2 = (ulonglong)param_2[4] * (ulonglong)param_1[4] +
                  (ulonglong)CONCAT14(uVar3 < uVar2,(int)(uVar3 >> 0x20)) +
                  (ulonglong)(uVar6 < uVar5);
          param_3[2] = param_1[2] + param_2[2];
          param_3[1] = (uint)(param_1[1] != param_2[1]);
          param_3[2] = param_3[2] + 4;
          uVar5 = (uint)(uVar2 >> 0x20);
          while (0x1fffffff < uVar5) {
            param_3[2] = param_3[2] + 1;
            if ((uVar2 & 1) != 0) {
              uVar4 = uVar4 >> 1 | uVar6 << 0x1f;
              uVar6 = uVar6 >> 1 | 0x80000000;
            }
            uVar3 = uVar2 >> 0x21;
            uVar2 = uVar2 >> 1;
            uVar5 = (uint)uVar3;
          }
          uVar3 = uVar2;
          while (uVar3 < 0x1000000000000000) {
            uVar3 = uVar2 << 1;
            uVar5 = (uint)uVar3;
            param_3[2] = param_3[2] - 1;
            if ((uVar6 & 0x80000000) != 0) {
              uVar5 = uVar5 | 1;
            }
            uVar2 = CONCAT44((int)(uVar3 >> 0x20),uVar5);
            uVar6 = uVar6 << 1 | uVar4 >> 0x1f;
            uVar4 = uVar4 << 1;
          }
          if ((((uint)uVar2 & 0xff) == 0x80) &&
             ((((uVar2 & 0x100) != 0 || (uVar6 != 0)) || (uVar4 != 0)))) {
            uVar2 = uVar2 + 0x80;
          }
          *(ulonglong *)(param_3 + 4) = uVar2;
          *param_3 = 3;
          return param_3;
        }
      }
    }
    uVar4 = param_1[1];
    uVar5 = param_2[1];
    param_1 = param_2;
  }
LAB_806438b8:
  uVar4 = uVar4 ^ uVar5;
LAB_806438bc:
  param_1[1] = (uint)(uVar4 != 0);
  return param_1;
}


/* 0x80643c64 */

void FUN_80643c64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [24];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,auStack_50);
  FUN_806432bc(&local_res8,auStack_38);
  uVar1 = FUN_806437dc(auStack_50,auStack_38,auStack_20);
  FUN_806430e0(uVar1);
  return;
}


/* 0x80643cc4 */

uint * FUN_80643cc4(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar3 = *param_1;
  puVar2 = param_1;
  if ((1 < uVar3) && (puVar2 = param_2, 1 < *param_2)) {
    if ((uVar3 == 4) || (uVar3 == 2)) {
      puVar2 = param_1;
      if (uVar3 == *param_2) {
        puVar2 = (uint *)0x8095fca0;
      }
    }
    else {
      param_1[1] = param_1[1] ^ param_2[1];
      if (*param_2 == 4) {
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[2] = 0;
        puVar2 = param_1;
      }
      else {
        if (*param_2 == 2) {
          *param_1 = 4;
        }
        else {
          uVar4 = param_1[2];
          uVar3 = param_2[2];
          uVar5 = param_1[4];
          uVar6 = param_1[5];
          param_1[2] = uVar4 - uVar3;
          uVar7 = param_2[4];
          uVar8 = param_2[5];
          if ((uVar5 < uVar7) || ((uVar7 == uVar5 && (uVar6 < uVar8)))) {
            uVar5 = uVar5 << 1 | uVar6 >> 0x1f;
            uVar6 = uVar6 << 1;
            param_1[2] = (uVar4 - uVar3) - 1;
          }
          uVar3 = 0x10000000;
          uVar4 = 0;
          uVar9 = 0;
          uVar10 = 0;
          do {
            if ((uVar7 <= uVar5) && ((uVar7 != uVar5 || (uVar8 <= uVar6)))) {
              uVar9 = uVar9 | uVar3;
              uVar10 = uVar10 | uVar4;
              bVar1 = uVar6 < uVar8;
              uVar6 = uVar6 - uVar8;
              uVar5 = (uVar5 - uVar7) - (uint)bVar1;
            }
            uVar4 = uVar4 >> 1 | uVar3 << 0x1f;
            uVar3 = uVar3 >> 1;
            uVar5 = uVar5 << 1 | uVar6 >> 0x1f;
            uVar6 = uVar6 << 1;
          } while ((uVar3 != 0) || (uVar4 != 0));
          if (((uVar10 & 0xff) == 0x80) &&
             ((((uVar10 & 0x100) != 0 || (uVar5 != 0)) || (uVar6 != 0)))) {
            uVar10 = uVar10 + 0x80;
            uVar9 = uVar9 + (uVar10 < 0x80);
          }
          param_1[4] = uVar9;
          param_1[5] = uVar10;
        }
        puVar2 = param_1;
      }
    }
  }
  return puVar2;
}


/* 0x80643e98 */

void FUN_80643e98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [24];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,auStack_50);
  FUN_806432bc(&local_res8,auStack_38);
  uVar1 = FUN_80643cc4(auStack_50,auStack_38,auStack_20);
  FUN_806430e0(uVar1);
  return;
}


/* 0x80643ef8 */

int FUN_80643ef8(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_1;
  if (uVar3 < 2) {
    return 1;
  }
  uVar1 = *param_2;
  if (uVar1 < 2) {
    return 1;
  }
  if (uVar3 == 4) {
    if ((uVar1 ^ 4) == 0) {
      return param_2[1] - param_1[1];
    }
LAB_80643f48:
    iVar2 = 1;
    if (param_1[1] != 0) {
      iVar2 = -1;
    }
  }
  else {
    if ((uVar1 ^ 4) == 0) {
      uVar3 = param_2[1];
    }
    else if (uVar3 == 2) {
      if ((uVar1 ^ 2) == 0) {
        return 0;
      }
      uVar3 = param_2[1];
    }
    else {
      if ((uVar1 ^ 2) == 0) goto LAB_80643f48;
      uVar3 = param_1[1];
      if ((uVar3 != param_2[1]) || ((int)param_2[2] < (int)param_1[2])) {
LAB_80643fb0:
        if (uVar3 == 0) {
          return 1;
        }
        return -1;
      }
      if ((int)param_1[2] < (int)param_2[2]) {
        if (uVar3 == 0) {
          return -1;
        }
        return 1;
      }
      if ((param_2[4] < param_1[4]) || ((param_1[4] == param_2[4] && (param_2[5] < param_1[5]))))
      goto LAB_80643fb0;
      if (param_2[4] <= param_1[4]) {
        if (param_2[4] != param_1[4]) {
          return 0;
        }
        if (param_2[5] <= param_1[5]) {
          return 0;
        }
      }
      uVar3 = param_1[1];
    }
    if (uVar3 == 0) {
      return -1;
    }
    iVar2 = 1;
  }
  return iVar2;
}


/* 0x80644088 */

void FUN_80644088(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [24];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,auStack_38);
  FUN_806432bc(&local_res8,auStack_20);
  FUN_80643ef8(auStack_38,auStack_20);
  return;
}


/* 0x806440dc */

undefined4 FUN_806440dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x8064415c */

undefined4 FUN_8064415c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x806441dc */

undefined4 FUN_806441dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x8064425c */

undefined4 FUN_8064425c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x806442dc */

undefined4 FUN_806442dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x8064435c */

undefined4 FUN_8064435c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  uint local_38 [6];
  uint local_20 [6];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_806432bc(&local_res0,local_38);
  FUN_806432bc(&local_res8,local_20);
  if ((local_38[0] < 2) || (local_20[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80643ef8(local_38,local_20);
  }
  return uVar1;
}


/* 0x806443dc */

undefined4 FUN_806443dc(uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_10;
  uint local_c;

  local_1c = -((int)param_1 >> 0x1f);
  local_20 = 3;
  if (param_1 == 0) {
    local_20 = 2;
  }
  else {
    local_18 = 0x3c;
    if ((local_1c != 0) && (bVar1 = param_1 == 0x80000000, param_1 = -param_1, bVar1)) {
      return DAT_806bfe80;
    }
    local_c = param_1;
    for (local_10 = (int)param_1 >> 0x1f; local_10 < 0x10000000; local_10 = local_10 << 1 | uVar3) {
      uVar3 = local_c >> 0x1f;
      local_c = local_c << 1;
      local_18 = local_18 + -1;
    }
  }
  uVar2 = FUN_806430e0(&local_20);
  return uVar2;
}


/* 0x806444ac */

uint FUN_806444ac(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_10;
  uint local_c;

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_806432bc(&local_res0,&local_20);
  if (local_20 != 2) {
    if (local_20 < 2) {
      return 0;
    }
    if (local_20 == 4) {
      uVar1 = 0x80000000;
      if (local_1c != 0) {
        uVar1 = 0x7fffffff;
      }
      goto LAB_806445a4;
    }
    if (-1 < local_18) {
      if (local_18 < 0x1f) {
        uVar1 = 0x3c - local_18;
        if ((int)(uVar1 * 0x4000000) < 0) {
          local_c = local_10 >> (uVar1 & 0x1f);
        }
        else {
          local_c = local_c >> (uVar1 & 0x1f);
          if (uVar1 * 0x4000000 != 0) {
            local_c = local_c | local_10 << (-uVar1 & 0x1f);
          }
        }
        if (local_1c == 0) {
          return local_c;
        }
        return -local_c;
      }
      uVar1 = 0x7fffffff;
      if (local_1c != 0) {
        uVar1 = 0x80000000;
      }
      goto LAB_806445a4;
    }
  }
  uVar1 = 0;
LAB_806445a4:
  return uVar1;
}


/* 0x806445b4 */

void FUN_806445b4(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_20 [4];
  uint local_1c;

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_806432bc(&local_res0,auStack_20);
  local_1c = (uint)(local_1c == 0);
  FUN_806430e0();
  return;
}


/* 0x806445f8 */

void FUN_806445f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_5;
  local_c = param_6;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  FUN_806430e0(&local_20);
  return;
}


/* 0x80644634 */

void FUN_80644634(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  uint local_c;

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_806432bc(&local_res0,&local_20);
  FUN_80645510(local_20,local_1c,local_18,local_c >> 0x1e | local_10 << 2);
  return;
}


/* 0x80644690 */

uint FUN_80644690(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_1[3];
  uVar1 = *param_1;
  uVar4 = param_1[1];
  uVar3 = 0;
  if (uVar1 < 2) {
    uVar3 = 0xff;
    uVar2 = uVar2 | 0x100000;
    goto LAB_80644764;
  }
  if (uVar1 == 4) {
LAB_80644720:
    uVar3 = 0xff;
    uVar2 = 0;
  }
  else {
    if (uVar1 == 2) {
      uVar2 = 0;
      goto LAB_80644764;
    }
    if (uVar2 == 0) {
      uVar4 = 0;
      uVar2 = 0;
      goto LAB_80644764;
    }
    uVar1 = param_1[2];
    if ((int)uVar1 < -0x7e) {
      uVar2 = uVar2 >> (-uVar1 - 0x7e & 0x1f);
      if (0x19 < (int)(-uVar1 - 0x7e)) {
        uVar2 = 0;
      }
    }
    else {
      if (0x7f < (int)uVar1) goto LAB_80644720;
      uVar3 = uVar1 + 0x7f;
      if ((uVar2 & 0x7f) == 0x40) {
        if ((uVar2 & 0x80) != 0) {
          uVar2 = uVar2 + 0x40;
        }
      }
      else {
        uVar2 = uVar2 + 0x3f;
      }
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 >> 1;
        uVar3 = uVar1 + 0x80;
      }
    }
    uVar2 = uVar2 >> 7;
  }
LAB_80644764:
  return uVar2 & 0x7fffff | (uVar3 & 0xff) << 0x17 | uVar4 << 0x1f;
}


/* 0x80644788 */

void FUN_80644788(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *param_1;
  uVar4 = uVar2 & 0x7fffff;
  uVar3 = uVar2 >> 0x17 & 0xff;
  param_2[1] = -((int)uVar2 >> 0x1f);
  if (uVar3 == 0) {
    bVar1 = uVar4 == 0;
    uVar4 = uVar4 << 7;
    if (bVar1) {
      *param_2 = 2;
      return;
    }
    param_2[2] = 0xffffff82;
    *param_2 = 3;
    if (uVar4 < 0x40000000) {
      do {
        uVar4 = uVar4 << 1;
        param_2[2] = param_2[2] + -1;
      } while (uVar4 < 0x40000000);
      param_2[3] = uVar4;
      return;
    }
  }
  else {
    if (uVar3 != 0xff) {
      param_2[2] = uVar3 - 0x7f;
      *param_2 = 3;
      param_2[3] = uVar4 << 7 | 0x40000000;
      return;
    }
    if (uVar4 == 0) {
      *param_2 = 4;
      return;
    }
    if (-((int)uVar2 >> 0x1f) == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
  }
  param_2[3] = uVar4;
  return;
}


/* 0x80644868 */

uint * FUN_80644868(uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = *param_1;
  puVar2 = param_1;
  if (1 < uVar4) {
    uVar3 = *param_2;
    puVar2 = param_2;
    if (1 < uVar3) {
      if (uVar4 == 4) {
        puVar2 = param_1;
        if (((uVar3 ^ 4) == 0) && (param_1[1] != param_2[1])) {
          puVar2 = (uint *)0x8095fcc0;
        }
      }
      else if ((uVar3 ^ 4) != 0) {
        if (uVar3 == 2) {
          return param_1;
        }
        if (uVar4 != 2) {
          uVar4 = param_1[2];
          uVar3 = param_2[2];
          uVar5 = param_1[3];
          uVar6 = param_2[3];
          iVar1 = uVar4 - uVar3;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          if (iVar1 < 0x20) {
            if ((int)uVar4 > (int)uVar3) {
              do {
                uVar3 = uVar3 + 1;
                uVar6 = uVar6 & 1 | uVar6 >> 1;
              } while ((int)uVar3 < (int)uVar4);
            }
            if ((int)uVar4 < (int)uVar3) {
              do {
                uVar4 = uVar4 + 1;
                uVar5 = uVar5 & 1 | uVar5 >> 1;
              } while ((int)uVar4 < (int)uVar3);
            }
          }
          else if ((int)uVar4 <= (int)uVar3) {
            uVar5 = 0;
            uVar4 = uVar3;
          }
          else {
            uVar6 = 0;
          }
          if (param_1[1] == param_2[1]) {
            uVar3 = param_1[1];
            param_3[2] = uVar4;
            param_3[3] = uVar5 + uVar6;
            param_3[1] = uVar3;
          }
          else {
            uVar3 = uVar6 - uVar5;
            if (param_1[1] == 0) {
              uVar3 = uVar5 - uVar6;
            }
            if ((int)uVar3 < 1) {
              param_3[1] = 1;
              param_3[2] = uVar4;
              param_3[3] = -uVar3;
            }
            else {
              param_3[1] = 0;
              param_3[2] = uVar4;
              param_3[3] = uVar3;
            }
            uVar4 = param_3[3];
            while ((uVar4 < 0x40000000 && (param_3[3] != 0))) {
              param_3[3] = param_3[3] << 1;
              uVar4 = param_3[3];
              param_3[2] = param_3[2] - 1;
            }
          }
          uVar4 = param_3[3];
          *param_3 = 3;
          if ((int)uVar4 < 0) {
            param_3[3] = uVar4 & 1 | uVar4 >> 1;
            param_3[2] = param_3[2] + 1;
          }
          return param_3;
        }
      }
    }
  }
  return puVar2;
}


/* 0x80644a6c */

void FUN_80644a6c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,auStack_38);
  FUN_80644788((uint)&local_res0 | 4,auStack_28);
  uVar1 = FUN_80644868(auStack_38,auStack_28,auStack_18);
  FUN_80644690(uVar1);
  return;
}


/* 0x80644ac8 */

void FUN_80644ac8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  uint local_24;
  undefined1 auStack_18 [16];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,auStack_38);
  FUN_80644788((uint)&local_res0 | 4,auStack_28);
  local_24 = local_24 ^ 1;
  uVar1 = FUN_80644868(auStack_38,auStack_28,auStack_18);
  FUN_80644690(uVar1);
  return;
}


/* 0x80644b30 */

uint * FUN_80644b30(uint *param_1,uint *param_2,uint *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1;
  if (uVar2 < 2) {
    uVar2 = param_1[1];
    uVar3 = param_2[1];
  }
  else {
    uVar3 = *param_2;
    if (1 < uVar3) {
      if (uVar2 == 4) {
        if (uVar3 == 2) {
          return (uint *)0x8095fcc0;
        }
        uVar2 = param_1[1] ^ param_2[1];
        goto LAB_80644bec;
      }
      if (uVar3 == 4) {
        if ((uVar2 ^ 2) == 0) {
          return (uint *)0x8095fcc0;
        }
      }
      else {
        if ((uVar2 ^ 2) == 0) {
          uVar2 = param_1[1];
          uVar3 = param_2[1];
          goto LAB_80644be8;
        }
        if (uVar3 != 2) {
          uVar1 = (ulonglong)param_1[3] * (ulonglong)param_2[3];
          param_3[2] = param_1[2] + param_2[2];
          param_3[1] = (uint)(param_1[1] != param_2[1]);
          param_3[2] = param_3[2] + 2;
          if ((longlong)uVar1 < 0) {
            do {
              uVar2 = (uint)uVar1;
              param_3[2] = param_3[2] + 1;
              if ((uVar1 & 0x100000000) != 0) {
                uVar2 = uVar2 >> 1 | 0x80000000;
              }
              uVar3 = (uint)(uVar1 >> 0x21);
              uVar1 = CONCAT44(uVar3,uVar2);
            } while (0x7fffffff < uVar3);
          }
          if (uVar1 < 0x4000000000000000) {
            do {
              param_3[2] = param_3[2] - 1;
              uVar2 = (int)(uVar1 >> 0x20) << 1;
              if ((uVar1 & 0x80000000) != 0) {
                uVar2 = uVar2 | 1;
              }
              uVar1 = CONCAT44(uVar2,(int)uVar1 << 1);
            } while (uVar2 < 0x40000000);
          }
          uVar2 = (uint)(uVar1 >> 0x20);
          if (((uVar2 & 0x7f) == 0x40) && (((uVar1 & 0x8000000000) != 0 || ((int)uVar1 != 0)))) {
            uVar2 = uVar2 + 0x40;
          }
          param_3[3] = uVar2;
          *param_3 = 3;
          return param_3;
        }
      }
    }
    uVar2 = param_1[1];
    uVar3 = param_2[1];
    param_1 = param_2;
  }
LAB_80644be8:
  uVar2 = uVar2 ^ uVar3;
LAB_80644bec:
  param_1[1] = (uint)(uVar2 != 0);
  return param_1;
}


/* 0x80644d20 */

void FUN_80644d20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,auStack_38);
  FUN_80644788((uint)&local_res0 | 4,auStack_28);
  uVar1 = FUN_80644b30(auStack_38,auStack_28,auStack_18);
  FUN_80644690(uVar1);
  return;
}


/* 0x80644d7c */

uint * FUN_80644d7c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = *param_1;
  puVar1 = param_1;
  if ((1 < uVar2) && (puVar1 = param_2, 1 < *param_2)) {
    if ((uVar2 == 4) || (uVar2 == 2)) {
      puVar1 = param_1;
      if (uVar2 == *param_2) {
        puVar1 = (uint *)0x8095fcc0;
      }
    }
    else {
      param_1[1] = param_1[1] ^ param_2[1];
      if (*param_2 == 4) {
        param_1[3] = 0;
        param_1[2] = 0;
        puVar1 = param_1;
      }
      else {
        if (*param_2 == 2) {
          *param_1 = 4;
        }
        else {
          uVar3 = param_1[2];
          uVar2 = param_2[2];
          uVar5 = param_1[3];
          param_1[2] = uVar3 - uVar2;
          uVar4 = param_2[3];
          if (uVar5 < uVar4) {
            uVar5 = uVar5 << 1;
            param_1[2] = (uVar3 - uVar2) - 1;
          }
          uVar2 = 0x40000000;
          uVar3 = 0;
          do {
            if (uVar4 <= uVar5) {
              uVar3 = uVar3 | uVar2;
              uVar5 = uVar5 - uVar4;
            }
            uVar2 = uVar2 >> 1;
            uVar5 = uVar5 << 1;
          } while (uVar2 != 0);
          if (((uVar3 & 0x7f) == 0x40) && (((uVar3 & 0x80) != 0 || (uVar5 != 0)))) {
            uVar3 = uVar3 + 0x40;
          }
          param_1[3] = uVar3;
        }
        puVar1 = param_1;
      }
    }
  }
  return puVar1;
}


/* 0x80644ea0 */

void FUN_80644ea0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,auStack_38);
  FUN_80644788((uint)&local_res0 | 4,auStack_28);
  uVar1 = FUN_80644d7c(auStack_38,auStack_28,auStack_18);
  FUN_80644690(uVar1);
  return;
}


/* 0x80644efc */

int FUN_80644efc(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *param_1;
  if (uVar3 < 2) {
    return 1;
  }
  uVar1 = *param_2;
  if (uVar1 < 2) {
    return 1;
  }
  if (uVar3 == 4) {
    if ((uVar1 ^ 4) == 0) {
      return param_2[1] - param_1[1];
    }
LAB_80644f8c:
    iVar2 = 1;
    if (param_1[1] != 0) {
      iVar2 = -1;
    }
  }
  else {
    if ((uVar1 ^ 4) != 0) {
      if (uVar3 != 2) {
        if ((uVar1 ^ 2) != 0) {
          uVar3 = param_1[1];
          if ((uVar3 != param_2[1]) || ((int)param_2[2] < (int)param_1[2])) {
LAB_80644fbc:
            if (uVar3 == 0) {
              return 1;
            }
            return -1;
          }
          if ((int)param_2[2] <= (int)param_1[2]) {
            if (param_2[3] < param_1[3]) goto LAB_80644fbc;
            if (param_2[3] <= param_1[3]) {
              return 0;
            }
          }
          if (uVar3 == 0) {
            return -1;
          }
          return 1;
        }
        goto LAB_80644f8c;
      }
      if ((uVar1 ^ 2) == 0) {
        return 0;
      }
    }
    iVar2 = -1;
    if (param_2[1] != 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}


/* 0x80645024 */

void FUN_80645024(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,auStack_28);
  FUN_80644788((uint)&local_res0 | 4,auStack_18);
  FUN_80644efc(auStack_28,auStack_18);
  return;
}


/* 0x80645074 */

undefined4 FUN_80645074(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x806450f0 */

undefined4 FUN_806450f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x8064516c */

undefined4 FUN_8064516c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x806451e8 */

undefined4 FUN_806451e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x80645264 */

undefined4 FUN_80645264(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x806452e0 */

undefined4 FUN_806452e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_res0;
  undefined4 local_res4;
  uint local_28 [4];
  uint local_18 [4];

  local_res0 = param_1;
  local_res4 = param_2;
  FUN_80644788(&local_res0,local_28);
  FUN_80644788((uint)&local_res0 | 4,local_18);
  if ((local_28[0] < 2) || (local_18[0] < 2)) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80644efc(local_28,local_18);
  }
  return uVar1;
}


/* 0x8064535c */

undefined4 FUN_8064535c(uint param_1)

{
  undefined4 uVar1;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_14 = -((int)param_1 >> 0x1f);
  local_18 = 3;
  if (param_1 == 0) {
    local_18 = 2;
  }
  else {
    local_10 = 0x1e;
    local_c = param_1;
    if ((local_14 != 0) && (local_c = -param_1, param_1 == 0x80000000)) {
      return 0xcf000000;
    }
    for (; local_c < 0x40000000; local_c = local_c << 1) {
      local_10 = local_10 + -1;
    }
  }
  uVar1 = FUN_80644690(&local_18);
  return uVar1;
}


/* 0x80645408 */

uint FUN_80645408(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_res0 [4];
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;

  local_res0[0] = param_1;
  FUN_80644788(local_res0,&local_18);
  if (local_18 != 2) {
    if (local_18 < 2) {
      return 0;
    }
    if (local_18 == 4) {
      uVar1 = 0x80000000;
      if (local_14 != 0) {
        uVar1 = 0x7fffffff;
      }
      goto LAB_806454c0;
    }
    if (-1 < local_10) {
      if (local_10 < 0x1f) {
        local_c = local_c >> (0x1eU - local_10 & 0x1f);
        if (local_14 == 0) {
          return local_c;
        }
        return -local_c;
      }
      uVar1 = 0x7fffffff;
      if (local_14 != 0) {
        uVar1 = 0x80000000;
      }
      goto LAB_806454c0;
    }
  }
  uVar1 = 0;
LAB_806454c0:
  return uVar1;
}


/* 0x806454d0 */

void FUN_806454d0(undefined4 param_1)

{
  undefined4 local_res0 [4];
  undefined1 auStack_18 [4];
  uint local_14;

  local_res0[0] = param_1;
  FUN_80644788(local_res0,auStack_18);
  local_14 = (uint)(local_14 == 0);
  FUN_80644690();
  return;
}


/* 0x80645510 */

void FUN_80645510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_80644690(&local_18);
  return;
}


/* 0x80645540 */

void FUN_80645540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;

  local_res0[0] = param_1;
  FUN_80644788(local_res0,&local_18);
  FUN_806445f8(local_18,local_14,local_10,param_4,local_c >> 2,local_c << 0x1e);
  return;
}

