/* Ghidra pseudocode, grouped by entry address. */

/* 0x80600054 */

int FUN_80600054(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_170 [104];
  undefined1 auStack_108 [256];

  FUN_805f8f78(param_1,auStack_108,auStack_170);
  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar3 = 0;
  if (DAT_80917798 != 0) {
    iVar3 = DAT_80917798 + -4;
  }
  while( true ) {
    if (iVar3 == 0) {
      FUN_80621a38(DAT_8091779c);
      return 0;
    }
    iVar2 = thunk_FUN_805e5124(iVar3 + 0xc,auStack_170);
    if (iVar2 == 0) break;
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = 0;
    if (*piVar1 != 0) {
      iVar3 = *piVar1 + -4;
    }
  }
  FUN_80621a38(DAT_8091779c);
  return iVar3;
}


/* 0x806000f8 */

int FUN_806000f8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar3 = 0;
  if (DAT_80917798 != 0) {
    iVar3 = DAT_80917798 + -4;
  }
  while( true ) {
    if (iVar3 == 0) {
      FUN_80621a38(DAT_8091779c);
      return 0;
    }
    iVar2 = thunk_FUN_805e5124(iVar3 + 0xc,param_1);
    if ((iVar2 == 0) && (iVar2 = thunk_FUN_805e5124(iVar3 + 0x6f,param_2), iVar2 == 0)) break;
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = 0;
    if (*piVar1 != 0) {
      iVar3 = *piVar1 + -4;
    }
  }
  FUN_80621a38(DAT_8091779c);
  return iVar3;
}


/* 0x806001b8 */

int FUN_806001b8(uint param_1)

{
  int *piVar1;
  int iVar2;

  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar2 = 0;
  if (DAT_80917798 != 0) {
    iVar2 = DAT_80917798 + -4;
  }
  while( true ) {
    if (iVar2 == 0) {
      FUN_80621a38(DAT_8091779c);
      return 0;
    }
    if (param_1 == *(ushort *)(iVar2 + 0x180)) break;
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = 0;
    if (*piVar1 != 0) {
      iVar2 = *piVar1 + -4;
    }
  }
  FUN_80621a38(DAT_8091779c);
  return iVar2;
}


/* 0x80600258 */

int FUN_80600258(code *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar3 = 0;
  if (DAT_80917798 != 0) {
    iVar3 = DAT_80917798 + -4;
  }
  while( true ) {
    if (iVar3 == 0) {
      FUN_80621a38(DAT_8091779c);
      return 0;
    }
    iVar2 = (*param_1)(iVar3,param_2);
    if (iVar2 == 0) break;
    piVar1 = (int *)(iVar3 + 8);
    iVar3 = 0;
    if (*piVar1 != 0) {
      iVar3 = *piVar1 + -4;
    }
  }
  FUN_80621a38(DAT_8091779c);
  return iVar3;
}


/* 0x80600308 */

int FUN_80600308(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar3 = 0;
  iVar2 = 0;
  if (DAT_80917794 != 0) {
    iVar2 = DAT_80917794 + -4;
  }
  if (iVar2 != 0 && 0 < param_2) {
    *param_1 = iVar2;
    while( true ) {
      param_1 = param_1 + 1;
      piVar1 = (int *)(iVar2 + 4);
      iVar3 = iVar3 + 1;
      iVar2 = 0;
      if (*piVar1 != 0) {
        iVar2 = *piVar1 + -4;
      }
      if (iVar2 == 0 || param_2 <= iVar3) break;
      *param_1 = iVar2;
    }
  }
  FUN_80621a38(DAT_8091779c);
  return iVar3;
}


/* 0x806003bc */

undefined4 FUN_806003bc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  FUN_80604a5c(param_2,0x18);
  iVar1 = FUN_805ffdd0(param_1);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 == 4) {
      param_2[1] = *(undefined4 *)(iVar1 + 8);
      param_2[4] = *(undefined4 *)(iVar1 + 0xc);
    }
    else if (iVar2 < 5) {
      if (iVar2 == 2) {
        *param_2 = *(undefined4 *)(iVar1 + 8);
        param_2[3] = *(undefined4 *)(iVar1 + 0xc);
      }
    }
    else if (iVar2 == 8) {
      param_2[2] = *(undefined4 *)(iVar1 + 8);
      param_2[5] = *(undefined4 *)(iVar1 + 0xc);
    }
    iVar1 = FUN_805ffe58();
  }
  return 0;
}


/* 0x80600490 */

undefined4 FUN_80600490(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917740) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    FUN_805e52d0(param_2,param_1 + 3);
    *(undefined4 *)(param_2 + 100) = param_1[0x5f];
    *(uint *)(param_2 + 0x68) = (uint)*(ushort *)(param_1 + 0x60);
    uVar2 = FUN_806003bc(param_1,param_2 + 0x6c);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80600524 */

bool FUN_80600524(int param_1)

{
  bool bVar1;
  short sVar2;

  sVar2 = FUN_80606490(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  bVar1 = sVar2 != *(short *)(param_1 + 0x18);
  if (bVar1) {
    FUN_805f24e0(0x560003);
  }
  return !bVar1;
}


/* 0x80600574 */

undefined4 FUN_80600574(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0) {
    param_2 = 2;
  }
  iVar1 = FUN_805ffdd0(param_1);
  uVar2 = 1;
  if (iVar1 != 0) {
    uVar2 = 1;
    do {
      if ((((*(uint *)(iVar1 + 0x10) & param_2) != 0) && (iVar3 = FUN_80600524(iVar1), iVar3 == 0))
         && (uVar2 = 0, (param_2 & 1) == 0)) {
        FUN_805f2918(s_Checksum_error_in_segment_type___806b82f8,*(undefined4 *)(iVar1 + 0x10));
        FUN_805f2918(s_module___x___s__806b831c,param_1,param_1 + 0xc);
      }
      iVar1 = FUN_805ffe58(iVar1);
    } while (iVar1 != 0);
  }
  return uVar2;
}


/* 0x8060063c */

int FUN_8060063c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80600258(FUN_80600574,param_1);
  return -(uint)(iVar1 != 0);
}


/* 0x80600668 */

undefined4 * FUN_80600668(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if (puVar2 == PTR_DAT_80917740) {
    param_1 = param_1 + 3;
  }
  else if ((puVar2 == (undefined *)0x0) || (puVar2 != *(undefined **)(PTR_DAT_80917740 + 0x24))) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    param_1 = (undefined4 *)0x0;
  }
  else {
    param_1 = param_1 + 3;
  }
  return param_1;
}


/* 0x806006bc */

undefined4 FUN_806006bc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917740) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    uVar2 = param_1[0x5c];
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80600720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80600720(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806152c8(PTR_s_tShell_809177d0);
  iVar2 = -1;
  if (iVar1 == -1) {
    if (param_1 != 0) {
      DAT_809177dc = param_1;
    }
    _DAT_8091dd60 =
         FUN_80612d20(PTR_s_tShell_809177d0,DAT_809177d4,DAT_809177d8,DAT_809177dc,FUN_80600900,
                      param_2,0,0,0,0,0,0,0,0,0);
    iVar2 = -(uint)(_DAT_8091dd60 == -1);
    DAT_8091785c = 0;
  }
  return iVar2;
}


/* 0x806007ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806007ec(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (param_1 != 0) {
    DAT_8091785c = 1;
  }
  iVar1 = FUN_806141e4(_DAT_8091dd60);
  if (iVar1 == -1) {
    FUN_805f2958(s_spawning_new_shell__806b8370);
    iVar1 = FUN_80600720(0,1);
    if (iVar1 != -1) {
      return;
    }
    pcVar2 = s_can_t_restart_shell__806b8388;
  }
  else {
    pcVar2 = s_shell_restarted__806b835c;
  }
  FUN_805f2958(pcVar2);
  return;
}


/* 0x80600870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80600870(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (_DAT_8091dc38 != (code *)0x0) {
    (*_DAT_8091dc38)(_DAT_8091ddf8 + 0x118,0);
  }
  FUN_805f2958(&DAT_806b83a0);
  FUN_80622910(*(undefined4 *)(param_3 + 0xac),FUN_80634c08,_DAT_8091ddf8);
  FUN_805f2630(FUN_806007ec,0,0,0,0,0,0);
  FUN_80613e10(0);
  return;
}


/* 0x80600900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80600900(int param_1)

{
  int iVar1;
  code *local_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_20 = FUN_80600870;
  local_1c = 0;
  local_18 = 0;
  FUN_805fa938(1,&local_20,0);
  FUN_805fa938(2,&local_20,0);
  FUN_805fa938(3,&local_20,0);
  iVar1 = 4;
  do {
    FUN_805fa938(iVar1,&local_20,0);
    FUN_805fa938(iVar1 + 1,&local_20,0);
    FUN_805fa938(iVar1 + 2,&local_20,0);
    FUN_805fa938(iVar1 + 3,&local_20,0);
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x20);
  if (DAT_8091783c == 0) {
    if (param_1 == 0) {
      DAT_80917838 = 1;
    }
    else {
      DAT_80917840 = FUN_805f5cdc(0);
      DAT_80917844 = FUN_805f5cdc(1);
      DAT_80917848 = FUN_805f5cdc(2);
      DAT_80917838 = 0;
      if ((_DAT_8091dd58 == 0) &&
         (_DAT_8091dd58 = FUN_80635d30(0,1,DAT_809177e0), _DAT_8091dd58 == -1)) {
        FUN_805f2958(s_Unable_to_install_Line_EDitor_in_806b83a4);
      }
    }
    if (_DAT_8091dc88 != (code *)0x0) {
      (*_DAT_8091dc88)(0x80917868,&DAT_809178cc);
    }
    DAT_8091783c = 1;
  }
  else {
    if (param_1 == 0) {
      return;
    }
    FUN_805f5cbc(0,DAT_80917840);
    FUN_805f5cbc(1,DAT_80917844);
    FUN_805f5cbc(2,DAT_80917848);
    FUN_805f2918(&DAT_806b83d0);
  }
  FUN_805f54a4(0,3,0x7f);
  FUN_80600aec(param_1);
  DAT_8091783c = 0;
  return;
}


/* 0x80600aec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80600aec(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_a0 [128];
  undefined1 local_20;

  iVar3 = 0;
  if (DAT_8091785c != 0) {
    if (_DAT_8091dc88 != (code *)0x0) {
      (*_DAT_8091dc88)(0x80917868,&DAT_809178cc);
    }
    DAT_8091785c = 0;
    if (DAT_8091784c != (code *)0x0) {
      iVar1 = (*DAT_8091784c)(DAT_80917850);
      if (iVar1 == -1) {
        FUN_80601310();
        FUN_805f2630(FUN_806007ec,0,0,0,0,0,0);
      }
      FUN_805f2918(&DAT_806b83d4);
    }
  }
  DAT_80917834 = 0;
  do {
    while (param_1 == 0) {
      iVar1 = FUN_805f3b58(0,local_a0,0x80);
      if (iVar1 == -1) {
        return iVar3;
      }
      FUN_805f2918(&DAT_806b83dc,local_a0);
LAB_80600c70:
      iVar1 = 0;
      local_20 = 0;
      if (local_a0[0] == ' ') {
        pcVar2 = local_a0;
        do {
          pcVar2 = pcVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (*pcVar2 == ' ');
      }
      pcVar2 = local_a0 + iVar1;
      if ((*pcVar2 != '#' && *pcVar2 != '\0') && (FUN_806013c0(pcVar2), *pcVar2 != '\0')) {
        iVar3 = FUN_80600d74(pcVar2);
        if (iVar3 != 0 && param_1 == 0) {
          return -1;
        }
        if (DAT_80917834 != 0) {
          if (param_1 == 0) {
            return -1;
          }
          DAT_80917834 = 0;
        }
      }
    }
    iVar1 = FUN_805f5cdc(0);
    if (iVar1 != -1) {
      FUN_805f2918(&DAT_806b83d8,&DAT_809177e4);
      if (_DAT_8091dd58 + 1U < 2) {
        iVar1 = FUN_805f3b58(0,local_a0,0x80);
      }
      else {
        iVar1 = FUN_80635e08(_DAT_8091dd58,local_a0,0x80);
      }
      if (iVar1 == -1) {
        FUN_805f2630(FUN_806141e4,_DAT_8091dd60,0,0,0,0,0);
      }
      goto LAB_80600c70;
    }
    FUN_80614cc4(1);
  } while( true );
}


/* 0x80600d38 */

void FUN_80600d38(void)

{
  DAT_80917834 = 1;
  return;
}


/* 0x80600d48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80600d48(undefined4 param_1)

{
  FUN_80636d78(_DAT_8091dd58,0xffffffff,0xffffffff,param_1);
  return;
}


/* 0x80600d74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80600d74(char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_14;

  uVar1 = FUN_805f5cdc(0);
  uVar2 = FUN_805f5cdc(1);
  iVar3 = FUN_80600ea8(param_1,&local_18,&local_14);
  iVar4 = -1;
  if (iVar3 == 0) {
    if (*param_1 == '\0') {
      if (-1 < local_18) {
        FUN_805f5cbc(0);
      }
      if (-1 < local_14) {
        FUN_805f5cbc(1);
      }
      iVar4 = FUN_80600aec(0);
      FUN_805f5cbc(0,uVar1);
      FUN_805f5cbc(1,uVar2);
    }
    else {
      _DAT_8091dd5c = local_18;
      _DAT_8091dd54 = local_14;
      FUN_806398e0(param_1);
      iVar4 = FUN_8063b4a4();
      iVar4 = -(uint)(iVar4 != 0);
    }
    if (-1 < local_18) {
      FUN_805f53c4();
    }
    if ((-1 < local_14) && (iVar3 = FUN_805f53c4(), iVar3 == -1)) {
      FUN_805f2918(s_can_t_close_output__806b83e0);
    }
  }
  return iVar4;
}


/* 0x80600ea8 */

undefined4 FUN_80600ea8(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;

  *param_3 = -1;
  *param_2 = -1;
  iVar1 = FUN_80600f38();
  if ((iVar1 == 0) && (iVar1 = FUN_80600f38(param_1,param_2,param_3), iVar1 == 0)) {
    return 0;
  }
  if (-1 < *param_2) {
    FUN_805f53c4();
  }
  if (-1 < *param_3) {
    FUN_805f53c4();
  }
  return 0xffffffff;
}


/* 0x80600f38 */

undefined4 FUN_80600f38(char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 auStack_80 [104];

  iVar2 = FUN_805e5490();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_805e5490(param_1);
  pcVar5 = param_1 + iVar2;
  pcVar6 = pcVar5 + -1;
  if (param_1 < pcVar6) {
    uVar4 = (int)param_1 - (int)pcVar6 & 3;
    if ((int)pcVar6 <= (int)param_1) goto LAB_80600ff4;
    if (uVar4 == 0) goto LAB_80600fc4;
    if (2 < uVar4) goto LAB_80600ff4;
    if (uVar4 < 2) {
      if (pcVar5[-1] != ' ') {
        *pcVar5 = '\0';
        pcVar5 = pcVar6;
        goto LAB_80601038;
      }
      pcVar6 = pcVar5 + -2;
    }
    for (; *pcVar6 == ' '; pcVar6 = pcVar6 + -2) {
      pcVar6 = pcVar6 + -1;
LAB_80600ff4:
      if (*pcVar6 != ' ') {
        pcVar6[1] = '\0';
        pcVar5 = pcVar6;
        goto LAB_80601038;
      }
      pcVar6 = pcVar6 + -1;
      if (pcVar6 <= param_1) goto LAB_80601010;
LAB_80600fc4:
      if (*pcVar6 != ' ') {
        pcVar6[1] = '\0';
        pcVar5 = pcVar6;
        goto LAB_80601038;
      }
      pcVar5 = pcVar6 + -1;
      if (*pcVar5 != ' ') {
        *pcVar6 = '\0';
        goto LAB_80601038;
      }
    }
    pcVar6[1] = '\0';
    pcVar5 = pcVar6;
  }
  else {
LAB_80601010:
    pcVar6[1] = '\0';
    pcVar5 = pcVar6;
  }
LAB_80601038:
  do {
    pcVar6 = pcVar5;
    if (pcVar5 <= param_1) goto LAB_8060110c;
    cVar1 = *pcVar5;
    if (((cVar1 == ' ' || cVar1 == '<') || (cVar1 == '>' || cVar1 == ')')) ||
       (cVar1 == ';' || cVar1 == '\"')) {
      if (param_1 < pcVar5) {
        uVar4 = (int)param_1 - (int)pcVar5 & 3;
        if ((int)pcVar5 <= (int)param_1) goto LAB_806010f0;
        if (uVar4 == 0) goto LAB_806010c0;
        if (2 < uVar4) goto LAB_806010f0;
        if (1 < uVar4) goto LAB_806010e0;
        break;
      }
      goto LAB_8060110c;
    }
    pcVar5 = pcVar5 + -1;
  } while( true );
LAB_806010d0:
  if (*pcVar6 != ' ') goto LAB_8060110c;
  pcVar6 = pcVar6 + -1;
LAB_806010e0:
  if (*pcVar6 != ' ') goto LAB_8060110c;
  pcVar6 = pcVar6 + -1;
LAB_806010f0:
  if ((*pcVar6 != ' ') || (pcVar6 = pcVar6 + -1, pcVar6 <= param_1)) goto LAB_8060110c;
LAB_806010c0:
  if (*pcVar6 != ' ') goto LAB_8060110c;
  pcVar6 = pcVar6 + -1;
  goto LAB_806010d0;
LAB_8060110c:
  pcVar5 = pcVar5 + 1;
  if ((*pcVar6 == '>') && (pcVar6[-1] != '>')) {
    if (*param_3 < 0) {
      iVar2 = FUN_805f5040(pcVar5,1);
      *param_3 = iVar2;
      if (iVar2 < 0) {
        FUN_805f2918(s_can_t_create_output___s__806b8414,pcVar5);
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar7 = *puVar3;
        iVar2 = FUN_8060135c(uVar7,auStack_80);
        if (iVar2 == 0) {
          FUN_805f2918(PTR_s_errno_____x___s__80917860,uVar7,auStack_80);
          return 0xffffffff;
        }
        FUN_805f2918(PTR_s_errno_____x_80917864,uVar7);
        return 0xffffffff;
      }
LAB_8060125c:
      *pcVar6 = '\0';
      return 0;
    }
    pcVar5 = s_ambiguous_output_redirect__806b83f8;
  }
  else {
    if (*pcVar6 != '<') {
      return 0;
    }
    if (pcVar6[-1] == '<') {
      return 0;
    }
    if (*param_2 < 0) {
      iVar2 = FUN_805f5214(pcVar5,0,0);
      *param_2 = iVar2;
      if (iVar2 < 0) {
        FUN_805f2918(s_can_t_open_input___s__806b844c,pcVar5);
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar7 = *puVar3;
        iVar2 = FUN_8060135c(uVar7,auStack_80);
        if (iVar2 == 0) {
          FUN_805f2918(PTR_s_errno_____x___s__80917860,uVar7,auStack_80);
          return 0xffffffff;
        }
        FUN_805f2918(PTR_s_errno_____x_80917864,uVar7);
        return 0xffffffff;
      }
      goto LAB_8060125c;
    }
    pcVar5 = s_ambiguous_input_redirect__806b8430;
  }
  FUN_805f2918(pcVar5);
  return 0xffffffff;
}


/* 0x80601284 */

void FUN_80601284(undefined4 param_1)

{
  FUN_805e5570(&DAT_809177e4,param_1,0x50);
  return;
}


/* 0x80601310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80601310(void)

{
  if (_DAT_8091dd04 != (code *)0x0) {
    (*_DAT_8091dd04)(0x80917868,&DAT_809178cc);
  }
  if (DAT_80917854 != (code *)0x0) {
    (*DAT_80917854)(DAT_80917858);
  }
  return;
}


/* 0x8060135c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060135c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  undefined1 auStack_c [4];

  if (_DAT_8091d38c == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_805fcf64(_DAT_8091d38c,param_1,param_2,&local_10,auStack_c);
    uVar2 = 0xffffffff;
    if ((iVar1 == 0) && (uVar2 = 0xffffffff, local_10 == param_1)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x806013c0 */

void FUN_806013c0(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;

  iVar1 = FUN_805e5490();
  pbVar3 = param_1 + iVar1 + -1;
  pbVar4 = pbVar3;
  if (param_1 < pbVar3) {
    uVar2 = (int)param_1 - (int)pbVar3 & 3;
    if ((int)pbVar3 <= (int)param_1) goto LAB_8060148c;
    if (uVar2 == 0) goto LAB_80601438;
    if (2 < uVar2) goto LAB_8060148c;
    if (uVar2 < 2) {
      if ((PTR_PTR_80916aa0[param_1[iVar1 + -1]] & 0x28) == 0) goto LAB_806014b4;
      pbVar3 = param_1 + iVar1 + -2;
    }
    while (pbVar4 = pbVar3, (PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) {
      pbVar3 = pbVar3 + -1;
LAB_8060148c:
      pbVar4 = pbVar3;
      if (((PTR_PTR_80916aa0[*pbVar3] & 0x28) == 0) ||
         (pbVar3 = pbVar3 + -1, pbVar4 = pbVar3, pbVar3 <= param_1)) break;
LAB_80601438:
      pbVar4 = pbVar3;
      if (((PTR_PTR_80916aa0[*pbVar3] & 0x28) == 0) ||
         (pbVar4 = pbVar3 + -1, (PTR_PTR_80916aa0[*pbVar4] & 0x28) == 0)) break;
      pbVar3 = pbVar3 + -2;
    }
  }
LAB_806014b4:
  if (pbVar4 == param_1) {
    if ((PTR_PTR_80916aa0[*pbVar4] & 0x28) == 0) {
      pbVar4[1] = 0;
    }
    else {
      *pbVar4 = 0;
    }
  }
  else {
    pbVar4[1] = 0;
  }
  return;
}


/* 0x806014f0 */

undefined4 FUN_806014f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  iVar1 = FUN_805f54a4(param_1,0x2a,param_2);
  uVar2 = 0;
  if (iVar1 == -1) {
    piVar3 = (int *)FUN_805f2470();
    iVar1 = *piVar3;
    if (iVar1 == 0xc0005) {
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x1e;
    }
    else if ((iVar1 < 0xc0006) || (iVar1 != 0x38000c)) {
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x16;
    }
    else {
      puVar4 = (undefined4 *)FUN_805f2470();
      uVar2 = 9;
    }
    *puVar4 = uVar2;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80601598 */

undefined4 FUN_80601598(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    uVar1 = (**(code **)param_1[1])();
  }
  else if (iVar2 == 0) {
    uVar1 = (**(code **)(param_1[1] + 4))();
  }
  else {
    uVar1 = 0;
    if (iVar2 == 2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80601608 */

bool FUN_80601608(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1);
    if (iVar2 == 0) {
      return false;
    }
    pcVar1 = *(code **)param_1[1];
  }
  else {
    if (iVar2 != 0) {
      if (iVar2 == 2) {
        return true;
      }
      return false;
    }
    iVar2 = (**(code **)(param_1[1] + 4))(param_1);
    if (iVar2 == 0) {
      return false;
    }
    pcVar1 = *(code **)(param_1[1] + 4);
  }
  iVar2 = (*pcVar1)(param_1,param_2 + 4);
  return iVar2 != 0;
}


/* 0x806016d0 */

void FUN_806016d0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  char local_18 [8];

  FUN_805f2918(&DAT_806b8e28);
  iVar1 = 0;
  puVar2 = PTR_s_help_Print_this_list_80917950;
  while (puVar2 != (undefined *)0x0) {
    iVar3 = iVar1 + 1;
    if (iVar3 == (iVar3 / 0x14) * 0x14) {
      FUN_805f2918(s_Type_<CR>_to_continue__Q<CR>_to_s_806b8e2c);
      FUN_805f3b58(0,local_18,1);
      if (local_18[0] == 'q' || local_18[0] == 'Q') break;
      FUN_805f2918(&DAT_806b8e28);
    }
    FUN_805f2918(&DAT_806b8e54,(&PTR_s_help_Print_this_list_80917950)[iVar1]);
    iVar1 = iVar3;
    puVar2 = (&PTR_s_help_Print_this_list_80917950)[iVar3];
  }
  FUN_805f2918(&DAT_806b8e28);
  return;
}


/* 0x806017d8 */

void FUN_806017d8(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  char local_18 [8];

  FUN_805f2918(&DAT_806b9618);
  iVar1 = 0;
  puVar2 = PTR_s_hostAdd__hostname___inetaddr____a_809179fc;
  while (puVar2 != (undefined *)0x0) {
    iVar3 = iVar1 + 1;
    if (iVar3 == (iVar3 / 0x14) * 0x14) {
      FUN_805f2918(s_Type_<CR>_to_continue__Q<CR>_to_s_806b8e2c);
      FUN_805f3b58(0,local_18,1);
      if (local_18[0] == 'q' || local_18[0] == 'Q') break;
      FUN_805f2918(&DAT_806b8e28);
    }
    FUN_805f2918(&DAT_806b8e54,(&PTR_s_hostAdd__hostname___inetaddr____a_809179fc)[iVar1]);
    iVar1 = iVar3;
    puVar2 = (&PTR_s_hostAdd__hostname___inetaddr____a_809179fc)[iVar3];
  }
  FUN_805f2918(&DAT_806b8e28);
  return;
}


/* 0x806018e0 */

void FUN_806018e0(void)

{
  int iVar1;

  FUN_80605404(DAT_806c037c);
  iVar1 = FUN_805e5490(DAT_806c037c);
  FUN_8000294c(DAT_806c037c,iVar1 + 1,0);
  return;
}


/* 0x80601924 */

void FUN_80601924(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;

  do {
    (*param_2)(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    iVar1 = FUN_80003e5c();
    FUN_80614cc4(param_1 * iVar1);
  } while( true );
}


/* 0x806019e8 */

void FUN_806019e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_80601b6c(FUN_80601924,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
  ;
  return;
}


/* 0x80601a4c */

void FUN_80601a4c(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  bool bVar1;

  bVar1 = param_1 == 0;
  while ((bVar1 || (param_1 = param_1 + -1, -1 < param_1))) {
    (*param_2)(param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  return;
}


/* 0x80601b08 */

void FUN_80601b08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_80601b6c(FUN_80601a4c,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9)
  ;
  return;
}


/* 0x80601b6c */

int FUN_80601b6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (param_1 == 0) {
    pcVar3 = s_sorry__won_t_spawn_task_at_PC___0_806b961c;
  }
  else {
    iVar1 = FUN_80612d20(0,DAT_80917930,DAT_80917934,DAT_80917938,param_1,param_2,param_3,param_4,
                         param_5,param_6,param_7,param_8,param_9,param_10,0);
    if (iVar1 != -1) {
      uVar2 = FUN_80615288(iVar1);
      FUN_805f2918(s_task_spawned__id_____x__name_____806b965c,iVar1,uVar2);
      return iVar1;
    }
    pcVar3 = s_not_able_to_spawn_task__806b9640;
  }
  FUN_805f2918(pcVar3);
  return -1;
}


/* 0x80601c48 */

int FUN_80601c48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [8];

  if (param_1 == 0) {
    iVar1 = FUN_80615360(0);
  }
  else {
    iVar1 = FUN_80614f84(param_1);
    if (iVar1 == 0) {
      iVar1 = param_1;
    }
    else {
      FUN_805f2cf0(auStack_20,&DAT_806b9680,param_1);
      iVar1 = FUN_806152c8(auStack_20);
      if (iVar1 == -1) {
        iVar2 = FUN_80623650(param_1,0,4,auStack_10);
        iVar1 = -1;
        if (iVar2 == 0) {
          iVar1 = FUN_806152c8(param_1);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80601ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80601ce0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_838 [4];
  undefined1 auStack_834 [60];
  undefined4 local_7f8 [502];

  pcVar3 = _DAT_8091dda4;
  pcVar2 = _DAT_8091dd98;
  if (param_1 != 0) {
    iVar4 = FUN_80601c48();
    if ((iVar4 == -1) || (iVar4 = FUN_80615540(iVar4,auStack_838), iVar4 != 0)) {
      FUN_805f2958(s_Task_not_found__806b9684);
      return;
    }
    FUN_805f2918(s_NAME_ENTRY_TID_SIZE_CUR_HIGH_MAR_80917b30);
    FUN_80601f74(auStack_838);
    return;
  }
  iVar4 = 0;
  FUN_805f2918(s_NAME_ENTRY_TID_SIZE_CUR_HIGH_MAR_80917b30);
  uVar5 = FUN_806153dc(local_7f8,500);
  FUN_80615a94(local_7f8,uVar5);
  uVar7 = uVar5 & 3;
  if (0 < (int)uVar5) {
    puVar8 = auStack_838;
    if (uVar7 != 0) {
      if (1 < uVar7) {
        if (2 < uVar7) {
          iVar4 = FUN_80615540(local_7f8[0],auStack_838);
          if (iVar4 == 0) {
            FUN_80601f74(auStack_838);
          }
          puVar8 = auStack_834;
          iVar4 = 1;
        }
        iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x40),auStack_838);
        if (iVar6 == 0) {
          FUN_80601f74(auStack_838);
        }
        puVar8 = puVar8 + 4;
        iVar4 = iVar4 + 1;
      }
      iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x40),auStack_838);
      if (iVar6 == 0) {
        FUN_80601f74(auStack_838);
      }
      iVar4 = iVar4 + 1;
      puVar8 = puVar8 + 4;
      if ((int)uVar5 <= iVar4) goto LAB_80601eb8;
    }
    do {
      iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x40),auStack_838);
      if (iVar6 == 0) {
        FUN_80601f74(auStack_838);
      }
      iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x44),auStack_838);
      if (iVar6 == 0) {
        FUN_80601f74(auStack_838);
      }
      iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x48),auStack_838);
      if (iVar6 == 0) {
        FUN_80601f74(auStack_838);
      }
      iVar6 = FUN_80615540(*(undefined4 *)(puVar8 + 0x4c),auStack_838);
      if (iVar6 == 0) {
        FUN_80601f74(auStack_838);
      }
      iVar4 = iVar4 + 4;
      puVar8 = puVar8 + 0x10;
    } while (iVar4 < (int)uVar5);
  }
LAB_80601eb8:
  cVar1 = *pcVar3;
  pcVar9 = pcVar3;
  while (cVar1 == -0x12) {
    pcVar9 = pcVar9 + 1;
    cVar1 = *pcVar9;
  }
  FUN_805f2918(s___12_12s___12_12s_806b9698,s_INTERRUPT_806b96ac,&DAT_806b84d4);
  if (pcVar9 == pcVar3 && pcVar3 != pcVar2) {
    pcVar10 = s_OVERFLOW_806b96d4;
  }
  else {
    pcVar10 = &DAT_806b84d4;
  }
  FUN_805f2918(s__8s__5d__5d__5d__6d__s_806b96b8,&DAT_806b84d4,(int)pcVar2 - (int)pcVar3,0,
               (int)pcVar2 - (int)pcVar9,(int)pcVar9 - (int)pcVar3,pcVar10);
  return;
}


/* 0x80601f74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80601f74(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_228 [264];
  undefined1 auStack_120 [264];
  int local_18;
  undefined1 auStack_14 [4];

  iVar2 = param_1[5];
  FUN_805fcf8c(_DAT_8091d378,iVar2,auStack_228,&local_18,auStack_14,5,5);
  FUN_805f2918(s___12_12s_806b96e0,param_1[1]);
  if (iVar2 == local_18) {
    iVar2 = FUN_805dde68(auStack_228,auStack_120,0x101);
    pcVar1 = s___12_12s_806b96ec;
  }
  else {
    pcVar1 = s____12_12x_806b96f8;
  }
  FUN_805f2918(pcVar1,iVar2);
  FUN_805f2918(s___8x__5d__5d_806b9704,*param_1,param_1[10],param_1[0xb]);
  if ((param_1[4] & 0x100) == 0) {
    pcVar1 = &DAT_806b84d4;
    if ((int)param_1[0xd] < 1) {
      pcVar1 = s_OVERFLOW_806b96d4;
    }
    FUN_805f2918(s__5d__6d__s_806b9734,param_1[0xc],param_1[0xd],pcVar1);
  }
  else {
    FUN_805f2918(s__5s__6s_VX_NO_STACK_FILL_806b9714,&DAT_806b9730,&DAT_806b9730);
  }
  return;
}


/* 0x80602088 */

void FUN_80602088(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    iVar1 = FUN_80614f78();
    uVar3 = 2;
  }
  else {
    iVar1 = FUN_80601c48();
    if ((iVar1 == -1) || (iVar2 = FUN_80614f84(iVar1), iVar2 != 0)) {
      FUN_805f2958(s_Task_not_found__806b9684);
      return;
    }
    uVar3 = 0;
  }
  FUN_8060216c(iVar1,uVar3);
  return;
}


/* 0x80602104 */

void FUN_80602104(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_80601c48();
  if ((iVar1 == -1) || (iVar2 = FUN_80614f84(iVar1), iVar2 != 0)) {
    FUN_805f2958(s_Task_not_found__806b9684);
  }
  else {
    uVar3 = FUN_80615360(iVar1);
    FUN_8060216c(uVar3,1);
  }
  return;
}


/* 0x8060216c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060216c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_18 [8];

  if (((uint)param_1 & 1) == 0) {
    iVar1 = FUN_80623650(param_1,0,4,auStack_18);
    if ((iVar1 != -1) &&
       ((*(undefined **)((int)param_1 + *(int *)(PTR_DAT_809184c0 + 0x1c)) == PTR_DAT_809184c0 ||
        (iVar1 = FUN_80623650(*param_1,0,4,auStack_18), iVar1 != -1)))) {
      iVar1 = FUN_805f8540(param_1,param_2);
      if (iVar1 == 0) {
        return;
      }
      piVar2 = (int *)FUN_805f2470();
      if (*piVar2 == 0x3d0005) {
        pcVar3 = s_Show_routine_of_this_object_not_c_806b9754;
        goto LAB_8060227c;
      }
    }
  }
  else {
    iVar1 = FUN_80623650((int)param_1 + _DAT_8091de14,0,4,auStack_18);
    if (iVar1 != -1) {
      if (_DAT_8091dc2c != (code *)0x0) {
        (*_DAT_8091dc2c)(param_1,param_2);
        return;
      }
      pcVar3 = s_Show_routine_of_this_object_not_c_806b9754;
      goto LAB_8060227c;
    }
  }
  pcVar3 = s_Object_not_found__806b9740;
LAB_8060227c:
  FUN_805f2918(pcVar3);
  return;
}


/* 0x8060229c */

void FUN_8060229c(void)

{
  int iVar1;

  iVar1 = FUN_80601c48();
  if (iVar1 == -1) {
    FUN_805f2958(s_Task_not_found__806b9684);
  }
  else if (iVar1 == 0) {
    FUN_805f2918(s_sorry__the_shell_can_t_suspend_i_806b9790);
  }
  else {
    iVar1 = FUN_80613e10();
    if (iVar1 != 0) {
      FUN_80604290(0);
    }
  }
  return;
}


/* 0x80602310 */

void FUN_80602310(void)

{
  int iVar1;

  iVar1 = FUN_80601c48();
  if (iVar1 == -1) {
    FUN_805f2958(s_Task_not_found__806b9684);
  }
  else {
    iVar1 = FUN_8061400c();
    if (iVar1 != 0) {
      FUN_80604290(0);
    }
  }
  return;
}


/* 0x80602368 */

void FUN_80602368(void)

{
  int iVar1;

  iVar1 = FUN_80601c48();
  if (iVar1 == -1) {
    FUN_805f2958(s_Task_not_found__806b9684);
  }
  else if (iVar1 == 0) {
    FUN_805f2918(s_sorry__the_shell_can_t_delete_it_806b97b8);
  }
  else {
    iVar1 = FUN_80613534();
    if (iVar1 != 0) {
      FUN_80604290(0);
    }
  }
  return;
}


/* 0x806023dc */

void FUN_806023dc(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80002ae0();
  FUN_805f2918(s_VxWorks__for__s__version__s__806b97e0,uVar1,PTR_DAT_806c07e4);
  uVar1 = FUN_8060f6c0();
  FUN_805f2918(s_Kernel___s__806b9800,uVar1);
  FUN_805f2918(s_Made_on__s__806b9810,PTR_s_Apr_11_2018__14_51_38_806c0800);
  FUN_805f2918(s_Boot_line___s_806b9820,DAT_806c037c);
  return;
}


/* 0x80602450 */

int FUN_80602450(byte *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;

  bVar2 = false;
  uVar4 = (uint)*param_1;
  uVar8 = 0;
  uVar7 = 0;
  if ((uVar4 == 0x2b) || (bVar2 = uVar4 == 0x2d, pbVar5 = param_1, bVar2)) {
    pbVar5 = param_1 + 1;
    uVar4 = (uint)param_1[1];
  }
  pbVar6 = pbVar5;
  if (uVar4 == 0x30) {
    pbVar6 = pbVar5 + 1;
    uVar4 = (uint)*pbVar6;
    if (uVar4 == 0x78 || uVar4 == 0x58) {
      pbVar6 = pbVar5 + 2;
      uVar4 = (uint)*pbVar6;
    }
  }
  while (uVar4 != 0) {
    bVar1 = PTR_PTR_80916aa0[uVar4];
    iVar3 = uVar4 - 0x30;
    if (((bVar1 & 4) == 0) && (iVar3 = uVar4 - 0x57, (bVar1 & 2) == 0)) {
      if ((bVar1 & 1) == 0) break;
      iVar3 = uVar4 - 0x37;
    }
    if (0xf < iVar3) break;
    uVar8 = uVar8 * 0x10 + (uVar7 >> 0x1c);
    uVar7 = uVar7 * 0x10 + iVar3;
    uVar4 = (uint)pbVar6[1];
    pbVar6 = pbVar6 + 1;
  }
  iVar3 = -1;
  if (pbVar6 != param_1) {
    if (bVar2) {
      uVar7 = ~uVar7 + 1;
      uVar8 = ~uVar8 + (uint)(uVar7 == 0);
    }
    iVar3 = -(uint)(uVar4 != 0);
    *param_2 = uVar8;
    *param_3 = uVar7;
  }
  return iVar3;
}


/* 0x80602560 */

void FUN_80602560(uint param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_68;
  byte local_67 [79];
  undefined1 local_18;
  uint local_10;
  undefined4 local_c;

  if (param_1 != 0) {
    DAT_80917bac = (uint *)param_1;
  }
  if (param_2 != 0) {
    if ((1 < param_2 - 1U && param_2 != 4) && (param_2 != 8)) {
      param_2 = 1;
    }
    DAT_80917bb0 = param_2;
  }
  DAT_80917bac = (uint *)((uint)DAT_80917bac & -DAT_80917bb0);
  do {
    if (DAT_80917bb0 == 2) {
      uVar4 = (uint)*(ushort *)DAT_80917bac;
      pcVar2 = s__08x___04x__806b9840;
LAB_80602688:
      FUN_805f2918(pcVar2,DAT_80917bac,uVar4);
    }
    else {
      if (DAT_80917bb0 < 3) {
        if (DAT_80917bb0 != 1) {
LAB_80602674:
          uVar4 = (uint)*(byte *)DAT_80917bac;
          goto LAB_80602680;
        }
        uVar4 = (uint)*(byte *)DAT_80917bac;
        pcVar2 = s__08x___02x__806b9830;
        goto LAB_80602688;
      }
      if (DAT_80917bb0 == 4) {
        uVar4 = *DAT_80917bac;
LAB_80602680:
        pcVar2 = s__08x___08x__806b9850;
        goto LAB_80602688;
      }
      if (DAT_80917bb0 != 8) goto LAB_80602674;
      FUN_805f2918(s__08x___08x_08x__806b9860,DAT_80917bac,*DAT_80917bac,DAT_80917bac[1]);
    }
    iVar1 = FUN_805f3b58(0,&local_68,0x50);
    if (iVar1 == -1) goto LAB_806027b4;
    local_18 = 0;
    pbVar3 = &local_68;
    if ((PTR_PTR_80916aa0[local_68] & 0x28) != 0) {
      pbVar3 = local_67;
      while ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) {
        pbVar3 = pbVar3 + 1;
      }
    }
    if (*pbVar3 != 0) {
      iVar1 = FUN_80602450(pbVar3,&local_10,&local_c);
      if (iVar1 != 0) {
LAB_806027b4:
        FUN_805f2918(&DAT_806b8e28);
        return;
      }
      if (DAT_80917bb0 == 2) {
        *(ushort *)DAT_80917bac = local_c._2_2_;
      }
      else if (DAT_80917bb0 < 3) {
LAB_80602784:
        *(byte *)DAT_80917bac = (byte)local_c;
      }
      else if (DAT_80917bb0 == 4) {
        *DAT_80917bac = local_c;
      }
      else {
        if (DAT_80917bb0 != 8) goto LAB_80602784;
        *DAT_80917bac = local_10;
        DAT_80917bac[1] = local_c;
      }
    }
    DAT_80917bac = (uint *)((int)DAT_80917bac + DAT_80917bb0);
  } while( true );
}


/* 0x806027cc */

/* WARNING: Removing unreachable block (ram,0x80602d08) */
/* WARNING: Removing unreachable block (ram,0x80602998) */
/* WARNING: Removing unreachable block (ram,0x80602d5c) */

void FUN_806027cc(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte abStack_40 [16];
  undefined1 local_30;

  local_30 = 0;
  if (param_2 != 0) {
    DAT_80917bb4 = param_2;
  }
  iVar9 = DAT_80917bb4;
  if (param_3 != 0) {
    if ((1 < param_3 - 1 && param_3 != 4) && (param_3 != 8)) {
      param_3 = 1;
    }
    DAT_80917bb8 = param_3;
  }
  uVar2 = DAT_80917bb8;
  if (param_1 != 0) {
    DAT_80917bbc = (uint *)param_1;
  }
  DAT_80917bbc = (uint *)((uint)DAT_80917bbc & -DAT_80917bb8);
  FUN_80620104(abStack_40,0x10,0x2e);
  FUN_805f2918(s__08x__806b9874,(uint)DAT_80917bbc & 0xfffffff0);
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  if ((uVar2 == 0xffffffff) && (((uint)DAT_80917bbc & 0xf) == 0x80000000)) {
    trap(0x1800);
  }
  iVar8 = 0;
  if (0 < (int)((uint)DAT_80917bbc & 0xf) / (int)uVar2) {
    pbVar7 = abStack_40;
    do {
      FUN_805f2918(&DAT_806b987c,uVar2 << 1,&DAT_806b9884);
      FUN_80620104(pbVar7,uVar2 << 1,0x20);
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      if ((uVar2 == 0xffffffff) && (((uint)DAT_80917bbc & 0xf) == 0x80000000)) {
        trap(0x1800);
      }
      iVar8 = iVar8 + 1;
      pbVar7 = pbVar7 + uVar2;
    } while (iVar8 < (int)((uint)DAT_80917bbc & 0xf) / (int)uVar2);
  }
  do {
    if (iVar9 < 1) {
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      if (iVar8 < 0x10 / (int)uVar2) {
        do {
          FUN_805f2918(&DAT_806b987c,uVar2 << 1,&DAT_806b9884);
          if (uVar2 == 0) {
            trap(0x1c00);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x10 / (int)uVar2);
      }
      FUN_805f2918(s___16s__806b98c0,abStack_40);
      return;
    }
    iVar9 = iVar9 + -1;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    if (iVar8 == 0x10 / (int)uVar2) {
      iVar8 = 0;
      FUN_805f2918(s___16s___08x__806b9888,abStack_40,DAT_80917bbc);
      FUN_80620104(abStack_40,0x10,0x2e);
    }
    if (uVar2 == 2) {
      uVar4 = (uint)*(ushort *)DAT_80917bbc;
      puVar3 = &DAT_806b98a4;
LAB_80602a70:
      FUN_805f2918(puVar3,uVar4);
    }
    else {
      if ((int)uVar2 < 3) {
LAB_80602a5c:
        uVar4 = (uint)*(byte *)DAT_80917bbc;
        puVar3 = &DAT_806b989c;
        goto LAB_80602a70;
      }
      if (uVar2 == 4) {
        uVar4 = *DAT_80917bbc;
        puVar3 = &DAT_806b98ac;
        goto LAB_80602a70;
      }
      if (uVar2 != 8) goto LAB_80602a5c;
      FUN_805f2918(s__08x_08x_806b98b4,*DAT_80917bbc,DAT_80917bbc[1]);
    }
    FUN_805f2918(&DAT_806b9884);
    iVar5 = 0;
    if (0 < (int)uVar2) {
      uVar4 = uVar2 & 3;
      iVar1 = iVar8 * uVar2;
      puVar6 = DAT_80917bbc;
      if (uVar4 != 0) {
        if (1 < uVar4) {
          if (2 < uVar4) {
            uVar4 = (uint)*(byte *)DAT_80917bbc;
            if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
              abStack_40[iVar1] = *(byte *)DAT_80917bbc;
            }
            puVar6 = (uint *)((int)DAT_80917bbc + 1);
            iVar5 = 1;
          }
          uVar4 = (uint)*(byte *)puVar6;
          if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
            abStack_40[iVar1 + iVar5] = *(byte *)puVar6;
          }
          puVar6 = (uint *)((int)puVar6 + 1);
          iVar5 = iVar5 + 1;
        }
        uVar4 = (uint)*(byte *)puVar6;
        if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
          abStack_40[iVar1 + iVar5] = *(byte *)puVar6;
        }
        iVar5 = iVar5 + 1;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((int)uVar2 <= iVar5) goto LAB_80602cbc;
      }
      do {
        uVar4 = (uint)*(byte *)puVar6;
        if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
          abStack_40[iVar1 + iVar5] = *(byte *)puVar6;
        }
        uVar4 = (uint)*(byte *)((int)puVar6 + 1);
        if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
          abStack_40[iVar1 + iVar5 + 1] = *(byte *)((int)puVar6 + 1);
        }
        uVar4 = (uint)*(byte *)((int)puVar6 + 2);
        if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
          abStack_40[iVar1 + iVar5 + 2] = *(byte *)((int)puVar6 + 2);
        }
        uVar4 = (uint)(byte)*puVar6;
        if ((uVar4 == 0x20) || ((uVar4 < 0x80 && ((PTR_PTR_80916aa0[uVar4] & 0x1f) != 0)))) {
          abStack_40[iVar1 + iVar5 + 3] = (byte)*puVar6;
        }
        iVar5 = iVar5 + 4;
        puVar6 = puVar6 + 1;
      } while (iVar5 < (int)uVar2);
    }
LAB_80602cbc:
    iVar8 = iVar8 + 1;
    DAT_80917bbc = (uint *)((int)DAT_80917bbc + uVar2);
  } while( true );
}


/* 0x80602da4 */

undefined4 FUN_80602da4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f5b98();
  uVar2 = 0;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    FUN_805f2918(s_cd__error_____x__806b98cc,*puVar3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80602de4 */

void FUN_80602de4(void)

{
  undefined1 auStack_108 [256];

  FUN_805f5aac(auStack_108);
  FUN_805f2918(&DAT_806b8e54,auStack_108);
  return;
}


/* 0x80602e10 */

undefined4 FUN_80602e10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_805f5214(param_1,0,0);
  }
  if (param_2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_805f5040(param_2,1);
  }
  if (iVar1 < 0) {
    if (param_2 != 0 && iVar2 != -1) {
      FUN_805f53c4(iVar2);
    }
    pcVar4 = s_Can_t_open___s__806b98e0;
    param_2 = param_1;
  }
  else {
    if (-1 < iVar2) {
      uVar3 = FUN_80602f2c(iVar1,iVar2);
      if (param_1 != 0) {
        FUN_805f53c4(iVar1);
      }
      if (param_2 == 0) {
        return uVar3;
      }
      iVar1 = FUN_805f53c4(iVar2);
      if (iVar1 == -1) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    if (param_1 != 0) {
      FUN_805f53c4(iVar1);
    }
    pcVar4 = s_Can_t_write_to___s__806b98f4;
  }
  FUN_805f2958(pcVar4,param_2);
  return 0xffffffff;
}


/* 0x80602f2c */

undefined4 FUN_80602f2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_418 [1024];

  iVar4 = 0;
  do {
    iVar1 = FUN_805f3ad4(param_1,auStack_418,0x400);
    if (iVar1 < 1) break;
    iVar2 = FUN_805f5488(param_2,auStack_418,iVar1);
    if (iVar2 != iVar1) {
      FUN_805f2958(s_copy__error_writing_file__806b990c);
      return 0xffffffff;
    }
    iVar4 = iVar4 + iVar1;
  } while (iVar1 == 0x400);
  uVar3 = 0;
  if (iVar1 < 0) {
    FUN_805f2958(s_copy__error_reading_file_after_c_806b9928,iVar4);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x80602fe8 */

undefined4 FUN_80602fe8(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806b995c;
  }
  iVar1 = FUN_805f5214(param_1,1,0);
  if (iVar1 == -1) {
    FUN_805f2958(s_Couldn_t_open___s___806b9960,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_805f54a4(iVar1,5,0);
    if (iVar3 == 0) {
      FUN_805f2918(s___s__formatted__806b9990,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0;
    }
    else {
      FUN_805f2958(s_Couldn_t_format___s___806b9978,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x806030a4 */

undefined4 FUN_806030a4(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806b995c;
  }
  iVar1 = FUN_805f5214(param_1,1,0);
  if (iVar1 == -1) {
    FUN_805f2958(s_Couldn_t_open___s___806b9960,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_805f54a4(iVar1,6,0);
    if (iVar3 < 0) {
      FUN_805f2958(s_Couldn_t_initialize_file_system_o_806b99a4,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_805f2918(s___s__initialized__806b99d0,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80603160 */

undefined4 FUN_80603160(undefined *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806b995c;
  }
  iVar1 = FUN_805f5214(param_1,1,0);
  if (iVar1 < 0) {
    FUN_805f2918(s_couldn_t_open___s___806b99e4,param_1);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_805f54a4(iVar1,0xf,0);
    if (iVar3 < 0) {
      FUN_805f2918(s_couldn_t_squeeze___s___806b99fc,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_805f2918(s___s__squeezed__806b9a14,param_1);
      FUN_805f53c4(iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80603218 */

int FUN_80603218(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_805f5214(param_3,0,0);
    if (iVar1 == -1) {
      FUN_805f2958(s_ld_error__unable_to_open___s__806b9a24,param_3);
      return 0;
    }
  }
  iVar2 = FUN_80638550(iVar1,param_1);
  if (param_3 != 0) {
    FUN_805f53c4(iVar1);
  }
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_805f2470();
    if (*piVar3 == 0xe0002) {
      FUN_805f2958(s_ld_error__too_many_symbols__806b9a44);
    }
    else {
      puVar4 = (undefined4 *)FUN_805f2470();
      FUN_805f2958(s_ld_error__error_reading_file__er_806b9a64,*puVar4);
    }
    if (param_2 == 0) {
      FUN_80600d38();
    }
  }
  return iVar2;
}


/* 0x80603318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80603318(undefined *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 auStack_1b8 [8];
  ushort local_1b0;
  undefined4 local_1a4;
  undefined1 auStack_19c [44];
  undefined1 auStack_170 [40];
  undefined1 auStack_148 [21];
  undefined1 local_133;
  undefined1 auStack_130 [260];
  int local_2c;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806b995c;
  }
  local_2c = param_2;
  if (_DAT_8091dcec != (code *)0x0) {
    iVar2 = (*_DAT_8091dcec)(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = (int *)FUN_805f2470();
    if (*piVar3 != 0x290004) {
      return 0xffffffff;
    }
  }
  iVar2 = FUN_805e9670(param_1);
  uVar9 = 0;
  if (iVar2 == 0) {
    FUN_805f2918(s_Can_t_open___s___806b9a94,param_1);
    uVar9 = 0xffffffff;
  }
  else {
    bVar1 = true;
    while( true ) {
      puVar4 = (undefined4 *)FUN_805f2470();
      *puVar4 = 0;
      pcVar8 = &DAT_806b84d4;
      iVar5 = FUN_805e9704(iVar2);
      if (iVar5 == 0) break;
      if (local_2c == 0) {
        FUN_805f2918(&DAT_806b8e54,iVar5);
      }
      else {
        if (bVar1) {
          bVar1 = false;
          FUN_805f2918(s_size_date_time_name_806b9acc);
          FUN_805f2918(s_________________________________806b9af8);
        }
        FUN_805f8cf0(param_1,iVar5,auStack_130);
        iVar6 = FUN_805e97b4(auStack_130,auStack_1b8);
        if (iVar6 == 0) {
          if ((local_1b0 & 0xf000) == 0x4000) {
            pcVar8 = (char *)0x806b9b50;
          }
        }
        else {
          FUN_805e5050(auStack_1b8,0,0x48);
          FUN_805e1e10(s_IO_Error___can_t_stat_file_806b9b28);
          pcVar8 = s_<IO_Error>_806b9b44;
        }
        FUN_805e5050(auStack_170,0,0x24);
        FUN_805e5f50(auStack_19c,auStack_170);
        if (iVar6 == 0) {
          FUN_805e63c0(auStack_148,0x15,s__b__d__Y__H__M__S_806b9b58,auStack_170);
        }
        else {
          FUN_805e5050(auStack_148,0x20,0x15);
          local_133 = 0;
        }
        FUN_805f2918(s__8d__s___16s__s_806b9b6c,local_1a4,auStack_148,iVar5,pcVar8);
      }
    }
    piVar3 = (int *)FUN_805f2470();
    if (*piVar3 != 0) {
      uVar9 = 0xffffffff;
      puVar4 = (undefined4 *)FUN_805f2470();
      FUN_805f2918(s_error_reading_entry__errno___x__806b9aa8,*puVar4);
    }
    uVar7 = FUN_805e9748(iVar2);
    uVar9 = uVar9 | uVar7;
  }
  return uVar9;
}


/* 0x80603588 */

void FUN_80603588(undefined4 param_1)

{
  FUN_80603318(param_1,1);
  return;
}


/* 0x806035a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806035a4(undefined *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_120;
  char local_11c [256];
  undefined4 local_1c;
  short local_18;
  short local_16;
  short local_14;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_806b995c;
  }
  if (_DAT_8091dcec != (code *)0x0) {
    iVar1 = (*_DAT_8091dcec)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    piVar2 = (int *)FUN_805f2470();
    if (*piVar2 != 0x290004) {
      return 0xffffffff;
    }
  }
  iVar1 = FUN_805f5214(param_1,0,0);
  if (iVar1 < 0) {
    FUN_805f2958(s_Can_t_open_directory___s__806b9bb8,param_1);
    uVar4 = 0xffffffff;
  }
  else {
    local_120 = 0;
    while (iVar3 = FUN_805f54a4(iVar1,9,&local_120), iVar3 == 0) {
      if (local_120 == 0) {
        FUN_805f2918(s_size_date_name_806b9bd4);
        FUN_805f2918(s________________806b9bf0);
      }
      if (local_11c[0] == '\0') {
        FUN_805f2918(s__6d__EMPTY__806b9c0c,local_1c);
      }
      else {
        FUN_805f2918(s__6d__s__2d__4d__s_806b9c28,local_1c,(&PTR_DAT_80917a8c)[local_16],
                     (int)local_18,(int)local_14,local_11c);
      }
      local_120 = local_120 + 1;
    }
    FUN_805f53c4(iVar1);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x806036fc */

void FUN_806036fc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805f5214(param_1,0x202,0x41e8);
  if (iVar1 != -1) {
    FUN_805f53c4();
  }
  return;
}


/* 0x80603734 */

void FUN_80603734(void)

{
  FUN_805f51c0();
  return;
}


/* 0x80603750 */

void FUN_80603750(void)

{
  FUN_805f51c0();
  return;
}


/* 0x8060376c */

void FUN_8060376c(void)

{
  FUN_806333d0();
  return;
}


/* 0x80603794 */

void FUN_80603794(void)

{
  FUN_8060216c();
  return;
}


/* 0x806037b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806037b0(undefined4 param_1)

{
  int local_38;
  int local_34;
  int local_30;
  int local_24;
  int local_18;

  local_38 = 0;
  local_18 = 0;
  local_24 = 0;
  local_30 = 0;
  local_34 = param_1;
  FUN_805fd234(_DAT_8091d378,&LAB_806038d0,&local_38);
  if (local_30 != 0) {
    local_34 = local_30;
    FUN_805fd234(_DAT_8091d378,FUN_80603988,&local_38);
  }
  if (local_24 != 0) {
    local_34 = local_24;
    FUN_805fd234(_DAT_8091d378,FUN_80603988,&local_38);
  }
  if (local_18 != 0) {
    local_34 = local_18;
    FUN_805fd234(_DAT_8091d378,FUN_80603988,&local_38);
  }
  if (local_18 != 0) {
    while (local_34 = local_18, local_38 < 0xc) {
      local_18 = 0;
      FUN_805fd234(_DAT_8091d378,&LAB_8060394c,&local_38);
      if (local_18 == 0) {
        return;
      }
      local_34 = local_18;
      FUN_805fd234(_DAT_8091d378,FUN_80603988,&local_38);
    }
  }
  return;
}


/* 0x80603988 */

undefined4 FUN_80603988(undefined4 param_1,int param_2,char param_3,int *param_4)

{
  if (param_2 == param_4[1]) {
    FUN_806039dc(param_2,param_1,(int)param_3);
    *param_4 = *param_4 + 1;
  }
  return 1;
}


/* 0x806039dc */

void FUN_806039dc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_118 [264];

  uVar1 = FUN_805dde68(param_2,auStack_118,0x101);
  FUN_805f2918(s_0x_08x___25s___8s_806b9c3c,param_1,uVar1,
               *(undefined4 *)((int)&PTR_DAT_8091793c + (param_3 & 0xe) * 2));
  if ((param_3 & 1) == 0) {
    FUN_805f2918(s__local__806b9c50);
  }
  FUN_805f2918(&DAT_806b8e28);
  return;
}


/* 0x80603a64 */

bool FUN_80603a64(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if (param_1 != 0) {
    while( true ) {
      iVar1 = thunk_FUN_80604a88(param_1,0x2f);
      bVar3 = false;
      if (iVar1 == 0) break;
      iVar2 = FUN_805e5520(param_1,param_2,iVar1 - param_1);
      if (iVar2 == 0) {
        iVar2 = FUN_805e5490(param_2);
        bVar3 = iVar2 == iVar1 - param_1;
      }
      if (bVar3 != false) {
        return bVar3;
      }
      param_1 = iVar1 + 1;
      if (param_1 == 0) {
        return false;
      }
    }
    iVar1 = thunk_FUN_805e5124(param_1,param_2);
    bVar3 = iVar1 == 0;
  }
  return bVar3;
}


/* 0x80603b18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80603b18(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined1 auStack_140 [152];
  undefined1 auStack_a8 [136];

  iVar3 = FUN_80601c48(param_2);
  uVar4 = 0xffffffff;
  if (iVar3 != -1) {
    uVar5 = FUN_80615360(iVar3);
    iVar3 = FUN_806151e0(uVar5,auStack_140);
    uVar4 = 0xffffffff;
    if (iVar3 == 0) {
      iVar3 = FUN_80620b10();
      bVar1 = iVar3 == 0;
      if ((bVar1) && (iVar3 = FUN_806212e0(uVar5,auStack_a8), iVar3 != 0)) {
        return 0xffffffff;
      }
      if (_DAT_8091de30 != (code *)0x0) {
        (*_DAT_8091de30)(auStack_a8);
      }
      if (param_1 == 0) {
        bVar2 = false;
        if (PTR_DAT_80919190 != (undefined *)0x0) {
          ppuVar8 = &PTR_DAT_80919190;
          iVar3 = 0;
          do {
            iVar6 = FUN_80603fc4(*ppuVar8,auStack_140 + *(int *)((int)&DAT_80919194 + iVar3),
                                 *(undefined4 *)((int)&DAT_80919198 + iVar3));
            ppuVar8 = ppuVar8 + 3;
            if (iVar6 == -1) {
              bVar2 = true;
              break;
            }
            iVar3 = iVar3 + 0xc;
          } while (*ppuVar8 != (undefined *)0x0);
        }
        FUN_80615244(uVar5,auStack_140);
        uVar4 = 0;
        if ((!bVar2) && (bVar1)) {
          if (PTR_DAT_80919080 != (undefined *)0x0) {
            ppuVar8 = &PTR_DAT_80919080;
            do {
              iVar3 = FUN_80604160(*ppuVar8);
              ppuVar8 = ppuVar8 + 3;
              if (iVar3 == -1) {
                bVar2 = true;
                break;
              }
            } while (*ppuVar8 != (undefined *)0x0);
          }
          FUN_806213c8(uVar5,auStack_a8);
          uVar4 = 0;
          if (!bVar2) {
            if (PTR_s_fpcsr_8091914c != (undefined *)0x0) {
              ppuVar8 = &PTR_s_fpcsr_8091914c;
              iVar3 = 0;
              do {
                iVar6 = FUN_80603fc4(*ppuVar8,auStack_a8 + *(int *)((int)&DAT_80919150 + iVar3),
                                     *(undefined4 *)((int)&DAT_80919154 + iVar3));
                ppuVar8 = ppuVar8 + 3;
                if (iVar6 == -1) break;
                iVar3 = iVar3 + 0xc;
              } while (*ppuVar8 != (undefined *)0x0);
            }
            FUN_806213c8(uVar5,auStack_a8);
            uVar4 = 0;
          }
        }
      }
      else {
        if (PTR_DAT_80919190 != (undefined *)0x0) {
          ppuVar8 = &PTR_DAT_80919190;
          iVar3 = 0;
          do {
            iVar6 = FUN_80603a64(*ppuVar8,param_1);
            if (iVar6 != 0) {
              iVar3 = FUN_80603fc4(*ppuVar8,auStack_140 + *(int *)((int)&DAT_80919194 + iVar3),
                                   *(undefined4 *)((int)&DAT_80919198 + iVar3));
              if (iVar3 != -1) {
                FUN_80615244(uVar5,auStack_140);
                return 0;
              }
              goto LAB_80603f98;
            }
            ppuVar8 = ppuVar8 + 3;
            iVar3 = iVar3 + 0xc;
          } while (*ppuVar8 != (undefined *)0x0);
        }
        if (bVar1) {
          if (PTR_DAT_80919080 != (undefined *)0x0) {
            ppuVar8 = &PTR_DAT_80919080;
            do {
              iVar3 = FUN_80603a64(*ppuVar8,param_1);
              if (iVar3 != 0) {
                iVar3 = FUN_80604160(*ppuVar8);
                goto LAB_80603e84;
              }
              ppuVar8 = ppuVar8 + 3;
            } while (*ppuVar8 != (undefined *)0x0);
          }
          if (PTR_s_fpcsr_8091914c != (undefined *)0x0) {
            ppuVar8 = &PTR_s_fpcsr_8091914c;
            iVar3 = 0;
LAB_80603e48:
            iVar6 = FUN_80603a64(*ppuVar8,param_1);
            if (iVar6 == 0) goto code_r0x80603e54;
            iVar3 = FUN_80603fc4(*ppuVar8,auStack_a8 + *(int *)((int)&DAT_80919150 + iVar3),
                                 *(undefined4 *)((int)&DAT_80919154 + iVar3));
LAB_80603e84:
            if (iVar3 != -1) {
              FUN_806213c8(uVar5,auStack_a8);
              return 0;
            }
            goto LAB_80603f98;
          }
        }
LAB_80603ea8:
        FUN_805f2918(s_mRegs__no_such_register__s_806b9c5c,param_1);
        FUN_805f2918(s_available_registers__806b9c78);
        if (PTR_DAT_80919190 != (undefined *)0x0) {
          ppuVar8 = &PTR_DAT_80919190;
          do {
            puVar7 = *ppuVar8;
            ppuVar8 = ppuVar8 + 3;
            FUN_805f2918(&DAT_806b9c90,puVar7);
          } while (*ppuVar8 != (undefined *)0x0);
        }
        FUN_805f2918(&DAT_806b8e28);
        uVar4 = 0xffffffff;
        if (bVar1) {
          if (PTR_DAT_80919080 != (undefined *)0x0) {
            ppuVar8 = &PTR_DAT_80919080;
            do {
              puVar7 = *ppuVar8;
              ppuVar8 = ppuVar8 + 3;
              FUN_805f2918(&DAT_806b9c90,puVar7);
            } while (*ppuVar8 != (undefined *)0x0);
          }
          FUN_805f2918(&DAT_806b8e28);
          if (PTR_s_fpcsr_8091914c != (undefined *)0x0) {
            ppuVar8 = &PTR_s_fpcsr_8091914c;
            do {
              puVar7 = *ppuVar8;
              ppuVar8 = ppuVar8 + 3;
              FUN_805f2918(&DAT_806b9c90,puVar7);
            } while (*ppuVar8 != (undefined *)0x0);
          }
          FUN_805f2918(&DAT_806b8e28);
LAB_80603f98:
          uVar4 = 0xffffffff;
        }
      }
    }
  }
  return uVar4;
code_r0x80603e54:
  ppuVar8 = ppuVar8 + 3;
  iVar3 = iVar3 + 0xc;
  if (*ppuVar8 == (undefined *)0x0) goto LAB_80603ea8;
  goto LAB_80603e48;
}


/* 0x80603fc4 */

undefined4 FUN_80603fc4(char *param_1,uint *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  uint uVar4;
  byte local_30;
  byte local_2f [18];
  undefined1 local_1d;
  uint local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_3 == 2) {
    uVar4 = (uint)*(ushort *)param_2;
    pcVar2 = s___6s___04x___806b9ca4;
  }
  else {
    if (2 < param_3) {
      if (param_3 == 4) {
        uVar4 = *param_2;
        pcVar2 = s___6s___08x___806b9cb4;
        goto LAB_80604068;
      }
      if (param_3 == 8) {
        FUN_805f2918(s___6s___08x_08x___806b9cc4,param_1,*param_2,param_2[1]);
        goto LAB_80604074;
      }
    }
    uVar4 = (uint)*(byte *)param_2;
    pcVar2 = s___6s___02x___806b9c94;
  }
LAB_80604068:
  FUN_805f2918(pcVar2,param_1,uVar4);
LAB_80604074:
  iVar1 = FUN_805f3b58(0,&local_30,0x14);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  local_1d = 0;
  pbVar3 = &local_30;
  if ((PTR_PTR_80916aa0[local_30] & 0x28) != 0) {
    pbVar3 = local_2f;
    while ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0) {
      pbVar3 = pbVar3 + 1;
    }
  }
  if (*pbVar3 != 0) {
    iVar1 = FUN_80602450(pbVar3,&local_18,&local_14);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (param_3 == 2) {
      *(ushort *)param_2 = local_14._2_2_;
    }
    else {
      if (2 < param_3) {
        if (param_3 == 4) {
          *param_2 = local_14;
          return 0;
        }
        if (param_3 == 8) {
          *param_2 = local_18;
          param_2[1] = local_14;
          return 0;
        }
      }
      *(byte *)param_2 = (byte)local_14;
    }
  }
  return 0;
}


/* 0x80604160 */

undefined4
FUN_80604160(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [8];

  if (*param_1 == '\0') {
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s___6s___20g___806b9cd8,param_1,param_3,param_4);
    iVar2 = FUN_805f3b58(0,auStack_40,0x14);
    uVar1 = 0;
    if (iVar2 == 1) {
      *param_5 = param_3;
      param_5[1] = param_4;
    }
    else {
      iVar2 = thunk_FUN_805e5124(&DAT_806b995c,auStack_40);
      if (iVar2 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        iVar2 = FUN_805f3c44(auStack_40,s__lf_1s_806b9ce8,&local_28,auStack_20);
        uVar1 = 0xffffffff;
        if (iVar2 == 1) {
          *param_5 = local_28;
          param_5[1] = local_24;
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80604240 */

undefined4 FUN_80604240(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;

  iVar1 = FUN_80601c48();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = FUN_80615360();
    iVar1 = FUN_806151e0(uVar2,auStack_a0);
    uVar2 = 0xffffffff;
    if (iVar1 == 0) {
      uVar2 = local_9c;
    }
  }
  return uVar2;
}


/* 0x80604290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80604290(undefined1 *param_1)

{
  char *pcVar1;
  undefined1 auStack_78 [104];
  undefined1 *local_10;
  undefined1 auStack_c [4];

  if ((param_1 == (undefined1 *)0x0) &&
     (param_1 = (undefined1 *)FUN_805f247c(), param_1 == (undefined1 *)0x0)) {
    FUN_805f2918(&DAT_806b9cf0);
  }
  else {
    if (_DAT_8091d38c == 0) {
      pcVar1 = s_Error_status_symbol_table_not_in_806b9cf8;
    }
    else {
      FUN_805fcf64(_DAT_8091d38c,param_1,auStack_78,&local_10,auStack_c);
      if (local_10 == param_1) {
        pcVar1 = &DAT_806b8e54;
        param_1 = auStack_78;
      }
      else {
        pcVar1 = s_Unknown_errno_____x__806b9d30;
      }
    }
    FUN_805f2918(pcVar1,param_1);
  }
  return;
}


/* 0x80604338 */

void FUN_80604338(void)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  uint uVar4;

  uVar4 = 0;
  ppuVar3 = &PTR_DAT_80917ac0;
  do {
    uVar4 = uVar4 + 8;
    FUN_805f2918(&DAT_806ba10c,*ppuVar3);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[1]);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[2]);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[3]);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[4]);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[5]);
    FUN_805f2918(&DAT_806ba10c,ppuVar3[6]);
    ppuVar1 = ppuVar3 + 7;
    ppuVar3 = ppuVar3 + 8;
    FUN_805f2918(&DAT_806ba10c,*ppuVar1);
  } while (uVar4 < 0x10);
  FUN_805f2918(s__s_s_806ba114,s_____________________________VxWo_806ba11c,PTR_DAT_806c07e4);
  uVar2 = FUN_8060f6c0();
  FUN_805f2918(s__s_s_806ba114,s____________________________KERNE_806ba150,uVar2);
  FUN_805f2918(&DAT_806ba10c,s___________________________Copyri_806ba17c);
  FUN_805f2918(&DAT_806b8e28);
  return;
}


/* 0x80604458 */

void FUN_80604458(void)

{
  FUN_80601310();
  return;
}


/* 0x80604474 */

void FUN_80604474(void)

{
  FUN_80600d48();
  return;
}


/* 0x80604490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80604490(void)

{
  if (_DAT_8091dcc4 == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    (*_DAT_8091dcc4)(FUN_805f2918);
  }
  return;
}


/* 0x806044d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806044d0(undefined4 param_1)

{
  if (_DAT_8091dd0c == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    (*_DAT_8091dd0c)(param_1,FUN_805f2918);
  }
  return;
}


/* 0x80604510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80604510(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_8091dc84 == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    (*_DAT_8091dc84)(param_1,param_2,FUN_805f2918);
  }
  return;
}


/* 0x80604550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80604550(undefined4 param_1)

{
  undefined4 uVar1;

  if (_DAT_8091dca4 == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*_DAT_8091dca4)(param_1,FUN_805f2918);
  }
  return uVar1;
}


/* 0x80604590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80604590(void)

{
  if (_DAT_8091dcd0 == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    (*_DAT_8091dcd0)();
  }
  return;
}


/* 0x806045cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806045cc(void)

{
  if (_DAT_8091dc34 == (code *)0x0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    (*_DAT_8091dc34)();
  }
  return;
}


/* 0x80604608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80604608(void)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  uint uVar3;

  if (_DAT_8091dd0c == 0) {
    FUN_805f2918(s_spy_not_configured_into_this_sys_806ba1cc);
  }
  else {
    uVar3 = 0;
    ppuVar2 = &PTR_s_spyHelp_Print_this_list_80917b00;
    do {
      uVar3 = uVar3 + 6;
      FUN_805f2918(&DAT_806b8e54,*ppuVar2);
      FUN_805f2918(&DAT_806b8e54,ppuVar2[1]);
      FUN_805f2918(&DAT_806b8e54,ppuVar2[2]);
      FUN_805f2918(&DAT_806b8e54,ppuVar2[3]);
      FUN_805f2918(&DAT_806b8e54,ppuVar2[4]);
      ppuVar1 = ppuVar2 + 5;
      ppuVar2 = ppuVar2 + 6;
      FUN_805f2918(&DAT_806b8e54,*ppuVar1);
    } while (uVar3 < 0xc);
  }
  return;
}


/* 0x806046d0 */

int FUN_806046d0(byte *param_1,byte *param_2,int param_3)

{
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if (*param_1 != *param_2) break;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


/* 0x80604754 */

void FUN_80604754(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 - 1;
  if (-1 < (int)uVar3) {
    uVar2 = ~uVar3 & 3;
    if (uVar2 != 0) {
      if (uVar2 < 3) {
        if (uVar2 < 2) {
          uVar1 = *param_1;
          uVar3 = param_3 - 2;
          *param_1 = *param_2;
          param_1 = param_1 + 1;
          *param_2 = uVar1;
          param_2 = param_2 + 1;
        }
        uVar1 = *param_1;
        uVar3 = uVar3 - 1;
        *param_1 = *param_2;
        param_1 = param_1 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      }
      uVar1 = *param_1;
      uVar3 = uVar3 - 1;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      if ((int)uVar3 < 0) {
        return;
      }
    }
    do {
      uVar1 = *param_1;
      *param_1 = *param_2;
      *param_2 = uVar1;
      uVar1 = param_1[1];
      param_1[1] = param_2[1];
      param_2[1] = uVar1;
      uVar1 = param_1[2];
      param_1[2] = param_2[2];
      param_2[2] = uVar1;
      uVar1 = param_1[3];
      uVar3 = uVar3 - 4;
      param_1[3] = param_2[3];
      param_1 = param_1 + 4;
      param_2[3] = uVar1;
      param_2 = param_2 + 4;
    } while (-1 < (int)uVar3);
  }
  return;
}


/* 0x8060482c */

void FUN_8060482c(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;

  puVar3 = param_2 + param_3 / 2;
  if (puVar3 <= param_2) {
    return;
  }
  uVar2 = (int)puVar3 - (int)param_2 & 7;
  if ((int)param_2 < (int)puVar3) {
    if (uVar2 == 0) goto LAB_806048e4;
    if (2 < uVar2) {
      if (4 < uVar2) {
        if (6 < uVar2) goto LAB_806048e4;
        uVar1 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = uVar1 << 8 | uVar1 >> 8;
        param_2 = param_2 + 1;
      }
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1 << 8 | uVar1 >> 8;
      param_2 = param_2 + 1;
    }
  }
  *param_2 = *param_1 << 8 | *param_1 >> 8;
  param_2 = param_2 + 1;
  param_1 = param_1 + 1;
  if (puVar3 <= param_2) {
    return;
  }
LAB_806048e4:
  do {
    *param_2 = *param_1 << 8 | *param_1 >> 8;
    param_2[1] = param_1[1] << 8 | param_1[1] >> 8;
    param_2[2] = param_1[2] << 8 | param_1[2] >> 8;
    param_2[3] = param_1[3] << 8 | param_1[3] >> 8;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  } while (param_2 < puVar3);
  return;
}


/* 0x8060495c */

void FUN_8060495c(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar4 = param_2 + param_3;
  if (puVar4 <= param_2) {
    return;
  }
  uVar2 = (int)puVar4 - (int)param_2 & 7;
  if ((int)param_2 < (int)puVar4) {
    if (uVar2 == 0) goto LAB_80604a04;
    if (2 < uVar2) {
      if (4 < uVar2) {
        if (6 < uVar2) goto LAB_80604a04;
        uVar1 = *param_1;
        puVar3 = param_1 + 1;
        param_1 = param_1 + 2;
        *param_2 = *puVar3;
        param_2[1] = uVar1;
        param_2 = param_2 + 2;
      }
      uVar1 = *param_1;
      puVar3 = param_1 + 1;
      param_1 = param_1 + 2;
      *param_2 = *puVar3;
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
    }
  }
  uVar1 = *param_1;
  *param_2 = param_1[1];
  param_2[1] = uVar1;
  param_2 = param_2 + 2;
  param_1 = param_1 + 2;
  if (puVar4 <= param_2) {
    return;
  }
LAB_80604a04:
  do {
    uVar1 = *param_1;
    *param_2 = param_1[1];
    param_2[1] = uVar1;
    uVar1 = param_1[2];
    param_2[2] = param_1[3];
    param_2[3] = uVar1;
    uVar1 = param_1[4];
    param_2[4] = param_1[5];
    param_2[5] = uVar1;
    uVar1 = param_1[6];
    param_2[6] = param_1[7];
    param_2[7] = uVar1;
    param_2 = param_2 + 8;
    param_1 = param_1 + 8;
  } while (param_2 < puVar4);
  return;
}


/* 0x80604a5c */

void FUN_80604a5c(undefined4 param_1,undefined4 param_2)

{
  FUN_80620104(param_1,param_2,0);
  return;
}


/* 0x80604a78 */

byte * thunk_FUN_80604a88(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  do {
    pbVar1 = param_1;
    uVar2 = (uint)*pbVar1;
    if (uVar2 == param_2) break;
    param_1 = pbVar1 + 1;
  } while (uVar2 != 0);
  if (uVar2 == 0 && param_2 != 0) {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


/* 0x80604a88 */

byte * FUN_80604a88(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;

  do {
    pbVar1 = param_1;
    uVar2 = (uint)*pbVar1;
    if (uVar2 == param_2) break;
    param_1 = pbVar1 + 1;
  } while (uVar2 != 0);
  if (uVar2 == 0 && param_2 != 0) {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


/* 0x80604ab8 */

byte * FUN_80604ab8(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  uVar1 = FUN_805e5490();
  if (-1 < (int)uVar1) {
    uVar2 = ~uVar1 & 3;
    pbVar4 = (byte *)(uVar1 + param_1);
    if (uVar2 != 0) {
      if (uVar2 < 3) {
        if (uVar2 < 2) {
          uVar1 = uVar1 - 1;
          if (*pbVar4 == param_2) {
            return pbVar4;
          }
          pbVar4 = pbVar4 + -1;
        }
        uVar1 = uVar1 - 1;
        if (*pbVar4 == param_2) {
          return pbVar4;
        }
        pbVar4 = pbVar4 + -1;
      }
      uVar1 = uVar1 - 1;
      if (*pbVar4 == param_2) {
        return pbVar4;
      }
      pbVar4 = pbVar4 + -1;
      if ((int)uVar1 < 0) {
        return (byte *)0x0;
      }
    }
    pbVar5 = pbVar4;
    do {
      if (*pbVar5 == param_2) {
        return pbVar4;
      }
      pbVar3 = pbVar4 + -1;
      if (((pbVar5[-1] == param_2) || (pbVar3 = pbVar4 + -2, pbVar5[-2] == param_2)) ||
         (pbVar3 = pbVar4 + -3, pbVar5[-3] == param_2)) {
        return pbVar3;
      }
      pbVar5 = pbVar5 + -4;
      uVar1 = uVar1 - 4;
      pbVar4 = pbVar4 + -4;
    } while (-1 < (int)uVar1);
  }
  return (byte *)0x0;
}


/* 0x80604ba0 */

char * FUN_80604ba0(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_90 [104];
  char *local_28;
  undefined1 *local_24;

  local_28 = param_1;
  FUN_80604a5c(param_2,0x200);
  iVar2 = FUN_80605900(&local_28,param_2,0x14,&DAT_806ba440);
  if ((((iVar2 != 0) && (iVar2 = FUN_806059b0(&local_28,&DAT_806ba444), iVar2 != 0)) &&
      (iVar2 = FUN_80605a90(&local_28,param_2 + 0x1fc), iVar2 != 0)) &&
     (((iVar2 = FUN_806059b0(&local_28,&DAT_806ba448), iVar2 != 0 &&
       (iVar2 = FUN_80605a90(&local_28,param_2 + 500), iVar2 != 0)) &&
      (iVar2 = FUN_806059b0(&local_28,&DAT_806ba44c), pcVar1 = local_28, iVar2 != 0)))) {
    FUN_80605900(&local_28,auStack_90,100,&DAT_806ba450);
    iVar2 = thunk_FUN_80604a88(auStack_90,0x3a);
    if (iVar2 == 0) {
      local_28 = pcVar1;
    }
    else {
      local_24 = auStack_90;
      FUN_80605900(&local_24,param_2 + 0x14,0x14,&DAT_806ba454);
      FUN_806059b0(&local_24,&DAT_806ba454);
      FUN_80605900(&local_24,param_2 + 0xdc,0x50,&DAT_806ba450);
    }
    do {
      do {
        FUN_80606140(&local_28);
        if (*local_28 == '\0') {
          return local_28;
        }
        iVar2 = FUN_80605b34(&local_28,&DAT_806ba458,param_2 + 0x3c,0x32);
      } while (((iVar2 != 0) ||
               (iVar2 = FUN_80605b34(&local_28,&DAT_806ba45c,param_2 + 0x3c,0x32), iVar2 != 0)) ||
              ((iVar2 = FUN_80605b34(&local_28,&DAT_806ba460,param_2 + 0x6e,0x32), iVar2 != 0 ||
               ((((iVar2 = FUN_80605b34(&local_28,&DAT_806ba464,param_2 + 0x6e,0x32), iVar2 != 0 ||
                  (iVar2 = FUN_80605b34(&local_28,&DAT_806ba468,param_2 + 0xa0,0x1e), iVar2 != 0))
                 || (iVar2 = FUN_80605b34(&local_28,&DAT_806ba46c,param_2 + 0xa0,0x1e), iVar2 != 0))
                || ((iVar2 = FUN_80605b34(&local_28,&DAT_806ba470,param_2 + 0xbe,0x1e), iVar2 != 0
                    || (iVar2 = FUN_80605b34(&local_28,&DAT_806ba474,param_2 + 0xbe,0x1e),
                       iVar2 != 0))))))));
      iVar2 = FUN_80605b34(&local_28,&DAT_806ba478,param_2 + 0x17c,0x14);
    } while (((iVar2 != 0) ||
             ((iVar2 = FUN_80605b34(&local_28,&DAT_806ba47c,param_2 + 0x17c,0x14), iVar2 != 0 ||
              (iVar2 = FUN_80605b34(&local_28,&DAT_806ba480,param_2 + 400,0x14), iVar2 != 0)))) ||
            (((iVar2 = FUN_80605b34(&local_28,&DAT_806ba484,param_2 + 0x1a4,0x50), iVar2 != 0 ||
              (((iVar2 = FUN_80605b34(&local_28,&DAT_806ba488,param_2 + 0x28,0x14), iVar2 != 0 ||
                (iVar2 = FUN_80605b34(&local_28,&DAT_806ba48c,param_2 + 0x14,0x14), iVar2 != 0)) ||
               (iVar2 = FUN_80605b34(&local_28,&DAT_806ba490,param_2 + 0xdc,0x50), iVar2 != 0)))) ||
             (((iVar2 = FUN_80605b34(&local_28,&DAT_806ba494,param_2 + 300,0x50), iVar2 != 0 ||
               (iVar2 = FUN_80605bd0(&local_28,&DAT_806ba498,param_2 + 500), iVar2 != 0)) ||
              (iVar2 = FUN_80605bd0(&local_28,&DAT_806ba49c,param_2 + 0x1f8), iVar2 != 0))))));
  }
  return local_28;
}


/* 0x80604f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80604f30(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  uint local_20 [2];

  bVar1 = false;
  uVar6 = 0;
  iVar7 = 0;
  if (DAT_80917430 != 0) {
    uVar6 = 0xffffffff;
    if (DAT_80917448 != (code *)0x0) {
      uVar6 = (*DAT_80917448)();
    }
    if (uVar6 == 0) {
      trap(0x1c00);
    }
    iVar7 = (param_1 / uVar6) * uVar6;
    if (((DAT_80917440 != (code *)0x0) && (iVar2 = (*DAT_80917440)(0,iVar7,local_20), iVar2 != -1))
       && ((local_20[0] & 0xc) == 0)) {
      bVar1 = true;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          if (_DAT_8091ddf8 == 0) {
            pcVar3 = (code *)0x0;
          }
          else {
            puVar5 = *(undefined **)(_DAT_8091ddf8 + 0x30);
            if ((puVar5 == PTR_DAT_809184c0) ||
               ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))
               )) {
              pcVar3 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
            }
            else {
              puVar4 = (undefined4 *)FUN_805f2470();
              *puVar4 = 0x3d0001;
              pcVar3 = (code *)0x0;
            }
          }
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                           *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
      if (DAT_8091743c != (code *)0x0) {
        (*DAT_8091743c)(0,iVar7,uVar6,0xc,4);
      }
    }
  }
  if ((*(char *)(param_2 + 0x14) == '\0') && (*(char *)(param_2 + 0xdc) == '\0')) {
    FUN_805f2cf0(param_1,s__s__d__d__806ba4a0,param_2,*(undefined4 *)(param_2 + 0x1fc),
                 *(undefined4 *)(param_2 + 500));
  }
  else {
    FUN_805f2cf0(param_1,s__s__d__d__s__s_806ba4ac,param_2,*(undefined4 *)(param_2 + 0x1fc),
                 *(undefined4 *)(param_2 + 500),param_2 + 0x14,param_2 + 0xdc);
  }
  FUN_806058a0(param_1,&DAT_806ba45c,param_2 + 0x3c);
  FUN_806058a0(param_1,&DAT_806ba464,param_2 + 0x6e);
  FUN_806058a0(param_1,&DAT_806ba46c,param_2 + 0xa0);
  FUN_806058a0(param_1,&DAT_806ba474,param_2 + 0xbe);
  FUN_806058a0(param_1,&DAT_806ba47c,param_2 + 0x17c);
  FUN_806058a0(param_1,&DAT_806ba480,param_2 + 400);
  FUN_80605830(param_1,&DAT_806ba49c,*(undefined4 *)(param_2 + 0x1f8));
  FUN_806058a0(param_1,&DAT_806ba488,param_2 + 0x28);
  FUN_806058a0(param_1,&DAT_806ba494,param_2 + 300);
  FUN_806058a0(param_1,&DAT_806ba484,param_2 + 0x1a4);
  if (bVar1) {
    if (DAT_8091743c != (code *)0x0) {
      (*DAT_8091743c)(0,iVar7,uVar6,0xc,0);
    }
    FUN_80614b08();
  }
  return 0;
}


/* 0x806052bc */

void FUN_806052bc(int param_1)

{
  char *pcVar1;
  undefined1 auStack_210 [20];
  undefined1 auStack_1fc [20];
  undefined1 auStack_1e8 [20];
  undefined1 auStack_1d4 [50];
  undefined1 auStack_1a2 [50];
  undefined1 auStack_170 [30];
  undefined1 auStack_152 [30];
  undefined1 auStack_134 [80];
  undefined1 auStack_e4 [80];
  undefined1 auStack_94 [20];
  undefined1 auStack_80 [20];
  undefined1 auStack_6c [80];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    pcVar1 = s_No_boot_parameter_string_specifi_806ba4bc;
  }
  else {
    pcVar1 = (char *)FUN_80604ba0(param_1,auStack_210);
    if (*pcVar1 != '\0') {
      FUN_806055d0(param_1);
      return;
    }
    FUN_805f2918(&DAT_806ba4e4);
    FUN_80605d1c(s_boot_device_80917bc0,auStack_210);
    FUN_80605ce0(s_unit_number_80917c90,local_14,0);
    FUN_80605ce0(s_processor_number_80917c9c,local_1c,0);
    FUN_80605d1c(s_host_name_80917bcc,auStack_1fc);
    FUN_80605d1c(s_file_name_80917bec,auStack_134);
    FUN_80605d1c(s_inet_on_ethernet__e__80917bf8,auStack_1d4);
    FUN_80605d1c(s_inet_on_backplane__b__80917c10,auStack_1a2);
    FUN_80605d1c(s_host_inet__h__80917c28,auStack_170);
    FUN_80605d1c(s_gateway_inet__g__80917c38,auStack_152);
    FUN_80605d1c(s_user__u__80917c4c,auStack_94);
    FUN_80605d1c(s_ftp_password__pw__80917c58,auStack_80);
    FUN_80605ce0(s_flags__f__80917cb0,local_18,1);
    FUN_80605d1c(s_target_name__tn__80917bd8,auStack_1e8);
    FUN_80605d1c(s_startup_script__s__80917cbc,auStack_e4);
    FUN_80605d1c(s_other__o__80917cd0,auStack_6c);
    pcVar1 = &DAT_806ba4e4;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x80605404 */

void FUN_80605404(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_210 [20];
  undefined1 auStack_1fc [20];
  undefined1 auStack_1e8 [20];
  undefined1 auStack_1d4 [50];
  undefined1 auStack_1a2 [50];
  undefined1 auStack_170 [30];
  undefined1 auStack_152 [30];
  undefined1 auStack_134 [80];
  undefined1 auStack_e4 [80];
  undefined1 auStack_94 [20];
  undefined1 auStack_80 [20];
  undefined1 auStack_6c [80];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  iVar5 = 0;
  FUN_80604ba0(param_1,auStack_210);
  FUN_805f2918(s_______clear_field________go_to_p_806ba4e8);
  do {
    switch(iVar5) {
    case 0:
      iVar1 = FUN_80605d6c(s_boot_device_80917bc0,auStack_210,auStack_14,0x14);
      goto LAB_80605588;
    case 1:
      pcVar2 = s_processor_number_80917c9c;
      puVar3 = auStack_1c;
      uVar4 = 0;
      goto LAB_80605530;
    case 2:
      pcVar2 = s_host_name_80917bcc;
      puVar3 = auStack_1fc;
      uVar4 = 0x14;
      break;
    case 3:
      pcVar2 = s_file_name_80917bec;
      puVar3 = auStack_134;
      goto LAB_80605570;
    case 4:
      pcVar2 = s_inet_on_ethernet__e__80917bf8;
      puVar3 = auStack_1d4;
      uVar4 = 0x32;
      break;
    case 5:
      pcVar2 = s_inet_on_backplane__b__80917c10;
      puVar3 = auStack_1a2;
      uVar4 = 0x32;
      break;
    case 6:
      pcVar2 = s_host_inet__h__80917c28;
      puVar3 = auStack_170;
      uVar4 = 0x1e;
      break;
    case 7:
      pcVar2 = s_gateway_inet__g__80917c38;
      puVar3 = auStack_152;
      uVar4 = 0x1e;
      break;
    case 8:
      pcVar2 = s_user__u__80917c4c;
      puVar3 = auStack_94;
      uVar4 = 0x14;
      break;
    case 9:
      pcVar2 = s_ftp_password__pw___blank___use_r_80917c6c;
      puVar3 = auStack_80;
      uVar4 = 0x14;
      break;
    case 10:
      pcVar2 = s_flags__f__80917cb0;
      puVar3 = auStack_18;
      uVar4 = 1;
LAB_80605530:
      iVar1 = FUN_80605fc8(pcVar2,puVar3,uVar4);
      goto LAB_80605588;
    case 0xb:
      pcVar2 = s_target_name__tn__80917bd8;
      puVar3 = auStack_1e8;
      uVar4 = 0x14;
      break;
    case 0xc:
      pcVar2 = s_startup_script__s__80917cbc;
      puVar3 = auStack_e4;
      goto LAB_80605570;
    case 0xd:
      pcVar2 = s_other__o__80917cd0;
      puVar3 = auStack_6c;
LAB_80605570:
      uVar4 = 0x50;
      break;
    default:
      iVar1 = -99;
      goto LAB_80605588;
    }
    iVar1 = FUN_80605f28(pcVar2,puVar3,uVar4);
LAB_80605588:
    if (iVar1 == -99) {
      FUN_805f2918(&DAT_806ba4e4);
      FUN_80604f30(param_1,auStack_210);
      return;
    }
    if (iVar1 != -0x62) {
      iVar5 = iVar5 + iVar1;
    }
  } while( true );
}


/* 0x806055d0 */

void FUN_806055d0(int param_1,int param_2)

{
  FUN_805f2918(s_Error_in_boot_line___s___c_806ba560,param_1,(param_2 - param_1) + 1,0x5e);
  return;
}


/* 0x80605604 */

uint FUN_80605604(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = thunk_FUN_80604a88(param_1,0x3a);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_80604a88(iVar1 + 1,0x3a);
    if (iVar1 != 0) {
      uVar2 = FUN_806057bc(iVar1 + 1,&local_20,0x3a);
      if (uVar2 == 1 && param_3 != (undefined4 *)0x0) {
        *param_3 = local_20;
      }
      iVar1 = thunk_FUN_80604a88(param_1,0x3a);
      if (iVar1 != 0) {
        uVar3 = FUN_806057bc(iVar1 + 1,&local_1c,0x3a);
        if (uVar3 == 1 && param_2 != (undefined4 *)0x0) {
          *param_2 = local_1c;
        }
        if (uVar2 == 0) {
          return uVar3;
        }
        return (int)(uVar2 | uVar3) >> 0x1f & 0xfffffffeU | 2;
      }
    }
  }
  return 0;
}


/* 0x80605704 */

undefined4 FUN_80605704(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *local_18 [2];

  puVar1 = (undefined1 *)thunk_FUN_80604a88(param_1,0x3a);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    local_18[0] = puVar1 + 1;
    FUN_80606140(local_18);
    uVar2 = 1;
    if (*local_18[0] == ':' || *local_18[0] == '\0') {
      *puVar1 = 0;
      *param_2 = 0;
    }
    else {
      uVar2 = FUN_806057bc(param_1,param_2,0x3a);
    }
  }
  return uVar2;
}


/* 0x806057a0 */

void FUN_806057a0(undefined4 param_1,undefined4 param_2)

{
  FUN_806057bc(param_1,param_2,0x3d);
  return;
}


/* 0x806057bc */

undefined4 FUN_806057bc(undefined1 *param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *local_res0 [4];
  undefined4 local_18 [2];

  local_res0[0] = param_1;
  puVar1 = (undefined1 *)thunk_FUN_80604a88(param_1,param_3);
  local_res0[0] = puVar1 + 1;
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_8060619c(local_res0,local_18,1);
    uVar2 = 0xffffffff;
    if (iVar3 == 0) {
      *puVar1 = 0;
      uVar2 = 1;
      *param_2 = local_18[0];
    }
  }
  return uVar2;
}


/* 0x80605830 */

void FUN_80605830(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_3 != 0) {
    iVar1 = FUN_805e5490();
    pcVar2 = s__s_0x_x_806ba584;
    if (param_3 < 8) {
      pcVar2 = s__s__d_806ba57c;
    }
    FUN_805f2cf0(param_1 + iVar1,pcVar2,param_2,param_3);
  }
  return;
}


/* 0x806058a0 */

void FUN_806058a0(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*param_3 != '\0') {
    iVar1 = FUN_805e5490();
    FUN_805f2cf0(param_1 + iVar1,s__s__s_806ba590,param_2,param_3);
  }
  return;
}


/* 0x80605900 */

bool FUN_80605900(undefined4 *param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  FUN_80606140();
  pcVar4 = (char *)*param_1;
  do {
    param_3 = param_3 + -1;
    if (param_3 < 1) {
      *param_2 = '\0';
LAB_80605978:
      pcVar3 = (char *)*param_1;
      if (pcVar4 != pcVar3) {
        *param_1 = pcVar4;
      }
      return pcVar4 != pcVar3;
    }
    if (*pcVar4 == '\0') {
      *param_2 = '\0';
      goto LAB_80605978;
    }
    iVar2 = thunk_FUN_80604a88(param_4);
    if (iVar2 != 0) {
      *param_2 = '\0';
      goto LAB_80605978;
    }
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *param_2 = cVar1;
    param_2 = param_2 + 1;
  } while( true );
}


/* 0x806059b0 */

undefined4 FUN_806059b0(undefined4 *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;

  FUN_80606140();
  pbVar3 = (byte *)*param_1;
  if (*param_2 == 0) {
    *param_1 = pbVar3;
  }
  else {
    do {
      uVar2 = (uint)*pbVar3;
      if (((uVar2 < 0x80) && ((PTR_PTR_80916aa0[uVar2] & 1) != 0)) && (uVar2 - 0x41 < 0x1a)) {
        uVar2 = uVar2 + 0x20;
      }
      uVar1 = (uint)*param_2;
      if (((uVar1 < 0x80) && ((PTR_PTR_80916aa0[uVar1] & 1) != 0)) && (uVar1 - 0x41 < 0x1a)) {
        uVar1 = uVar1 + 0x20;
      }
      param_2 = param_2 + 1;
      if (uVar2 != uVar1) {
        return 0;
      }
      pbVar3 = pbVar3 + 1;
    } while (*param_2 != 0);
    *param_1 = pbVar3;
  }
  return 1;
}


/* 0x80605a90 */

undefined4 FUN_80605a90(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;

  FUN_80606140();
  iVar2 = FUN_805f3c44(*param_1,&DAT_806ba598,param_2);
  uVar3 = 0;
  if (iVar2 == 1) {
    uVar3 = 1;
    pbVar4 = (byte *)*param_1;
    if ((PTR_PTR_80916aa0[*(byte *)*param_1] & 4) != 0) {
      do {
        *param_1 = pbVar4 + 1;
        pbVar1 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
      } while ((PTR_PTR_80916aa0[*pbVar1] & 4) != 0);
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x80605b34 */

undefined4 FUN_80605b34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80606140();
  iVar1 = FUN_806059b0(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_80606140(param_1);
    iVar1 = FUN_806059b0(param_1,&DAT_806ba59c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_80605900(param_1,param_3,param_4,&DAT_806ba450);
    }
  }
  return uVar2;
}


/* 0x80605bd0 */

undefined4 FUN_80605bd0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char local_88 [104];
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18 [2];

  local_1c = local_88;
  local_20 = *param_1;
  iVar1 = FUN_80605b34(&local_20,param_2,local_1c,100);
  if (iVar1 != 0) {
    iVar1 = FUN_8060619c(&local_1c,local_18,0);
    if (iVar1 != 0) {
      return 0;
    }
    if (*local_1c == '\0') {
      *param_1 = local_20;
      *param_3 = local_18[0];
      return 1;
    }
  }
  return 0;
}


/* 0x80605c64 */

void FUN_80605c64(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    param_1 = param_1 + 1;
    uVar3 = 0x3f;
    if ((uVar2 < 0x80) && ((PTR_PTR_80916aa0[uVar2] & 0x1f) != 0)) {
      uVar3 = uVar2;
    }
    FUN_805f2918(&DAT_806ba5a0,uVar3);
    bVar1 = *param_1;
  }
  return;
}


/* 0x80605ce0 */

void FUN_80605ce0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;

  pcVar1 = s____s___d_806ba5b4;
  if (param_3 != 0) {
    pcVar1 = s____s__0x_x_806ba5a4;
  }
  FUN_805f2918(pcVar1,0x15,param_1,param_2);
  return;
}


/* 0x80605d1c */

void FUN_80605d1c(undefined4 param_1,char *param_2)

{
  if (*param_2 != '\0') {
    FUN_805f2918(s____s__806ba5c0,0x15,param_1);
    FUN_80605c64(param_2);
    FUN_805f2918(&DAT_806ba4e4);
  }
  return;
}


/* 0x80605d6c */

int FUN_80605d6c(undefined4 param_1,byte *param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte local_80 [104];
  byte *local_18;
  undefined4 local_14;

  FUN_805f2cf0(local_80,&DAT_806ba5c8,param_2,*param_3);
  FUN_805f2918(s____s__806ba5c0,0x15,s_boot_device_80917bc0);
  FUN_80605c64(local_80);
  if (local_80[0] != 0) {
    FUN_805f2918(&DAT_806ba5d0);
  }
  iVar3 = FUN_80606088(local_80,param_4);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (local_80[0] == 0x2e) {
    *param_2 = 0;
    *param_3 = 0;
    return 1;
  }
  iVar3 = 0;
  if ((PTR_PTR_80916aa0[local_80[0]] & 4) == 0) {
    iVar4 = 0;
    pbVar5 = param_2;
    do {
      bVar1 = local_80[iVar4];
      iVar3 = iVar4;
      if (bVar1 == 0x3d || bVar1 == 0) break;
      iVar3 = iVar4 + 1;
      iVar2 = iVar4 + 1;
      *pbVar5 = bVar1;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar3;
    } while ((PTR_PTR_80916aa0[local_80[iVar2]] & 4) == 0);
  }
  param_2[iVar3] = 0;
  pbVar5 = local_80 + iVar3;
  if ((PTR_PTR_80916aa0[*pbVar5] & 4) == 0) {
    local_14 = 0;
    if (*pbVar5 != 0x3d) goto LAB_80605f04;
  }
  else {
    local_18 = pbVar5;
    iVar3 = FUN_8060619c(&local_18,&local_14,0);
    if (iVar3 != 0) {
      FUN_805f2918(s_invalid_unit_number__806ba5d4);
      return -0x62;
    }
    pbVar5 = local_18;
  }
  FUN_805e5090(param_2,pbVar5);
LAB_80605f04:
  *param_3 = local_14;
  return 1;
}


/* 0x80605f28 */

int FUN_80605f28(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char local_78 [104];

  FUN_805f2918(s____s__806ba5c0,0x15,param_1);
  FUN_80605c64(param_2);
  if (*param_2 != '\0') {
    FUN_805f2918(&DAT_806ba5d0);
  }
  iVar1 = FUN_80606088(local_78,param_3);
  if (iVar1 == 0) {
    if (local_78[0] == '.') {
      *param_2 = '\0';
      iVar1 = 1;
    }
    else {
      FUN_805e52d0(param_2,local_78);
      iVar1 = 1;
    }
  }
  return iVar1;
}


/* 0x80605fc8 */

int FUN_80605fc8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char local_78 [104];
  char *local_10;
  undefined4 local_c;

  pcVar2 = s____s___d_806ba5f8;
  if (param_3 != 0) {
    pcVar2 = s____s__0x_x_806ba5ec;
  }
  FUN_805f2918(pcVar2,0x15,param_1,*param_2);
  iVar1 = FUN_80606088(local_78,100);
  if (iVar1 == 0) {
    local_10 = local_78;
    if (local_78[0] == '.') {
      *param_2 = 0;
      iVar1 = 1;
    }
    else {
      iVar1 = FUN_8060619c(&local_10,&local_c,0);
      if ((iVar1 == 0) && (iVar1 = 1, *local_10 == '\0')) {
        *param_2 = local_c;
      }
      else {
        FUN_805f2918(s_invalid_number__806ba604);
        iVar1 = -0x62;
      }
    }
  }
  return iVar1;
}


/* 0x80606088 */

undefined4 FUN_80606088(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f3b58(0,param_1,param_2);
  uVar2 = 1;
  if (iVar1 == -1) {
    uVar2 = 0xffffff9d;
  }
  else if (iVar1 != 1) {
    if ((iVar1 == 2) && (*param_1 == '-')) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      if (param_2 <= iVar1) {
        FUN_805f2918(s_too_big___maximum_field_width_____806ba618,param_2);
        do {
          iVar1 = FUN_805f3b58(0,param_1,param_2);
        } while (param_2 <= iVar1);
        uVar2 = 0xffffff9e;
      }
    }
  }
  return uVar2;
}


/* 0x80606140 */

void FUN_80606140(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;

  bVar1 = PTR_PTR_80916aa0[*(byte *)*param_1];
  pbVar2 = (byte *)*param_1;
  while ((bVar1 & 0x28) != 0) {
    *param_1 = pbVar2 + 1;
    bVar1 = PTR_PTR_80916aa0[pbVar2[1]];
    pbVar2 = pbVar2 + 1;
  }
  return;
}


/* 0x8060619c */

undefined4 FUN_8060619c(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;

  FUN_80606140();
  pcVar7 = (char *)*param_1;
  iVar9 = 0;
  if (*pcVar7 == '$') {
    *param_1 = (int)(pcVar7 + 1);
    param_3 = 1;
  }
  else {
    iVar5 = FUN_805e5520(pcVar7,&DAT_806ba640,2);
    if (iVar5 == 0) {
      param_3 = 1;
      *param_1 = *param_1 + 2;
    }
  }
  pbVar8 = (byte *)*param_1;
  bVar1 = *pbVar8;
  while (uVar2 = (uint)bVar1, uVar2 < 0x80) {
    if ((PTR_PTR_80916aa0[uVar2] & 4) == 0) {
      if (param_3 == 0) break;
      uVar6 = uVar2;
      if (((PTR_PTR_80916aa0[uVar2] & 1) != 0) &&
         (uVar6 = uVar2 + 0x20, 0x19 < (uVar2 - 0x41 & 0xff))) {
        uVar6 = uVar2;
      }
      if (5 < (uVar6 - 0x61 & 0xff)) break;
      iVar5 = (uVar6 & 0xff) - 0x57;
    }
    else {
      iVar5 = uVar2 - 0x30;
    }
    iVar3 = iVar9 << 4;
    if (param_3 == 0) {
      iVar3 = iVar9 * 10;
    }
    iVar9 = iVar3 + iVar5;
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
  }
  if (pbVar8 == (byte *)*param_1) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_1 = (int)pbVar8;
    FUN_80606140();
    uVar4 = 0;
    *param_2 = iVar9;
  }
  return uVar4;
}


/* 0x80606300 */

void FUN_80606300(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  *(int *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 0xc) = param_4;
  *(int *)(param_1 + 0x10) = param_2;
  if (0 < param_3 + -1) {
    do {
      iVar1 = param_4 * iVar4;
      iVar4 = iVar4 + 1;
      piVar3 = (int *)(param_2 + iVar1);
      *piVar3 = param_2 + param_4 * iVar4;
      piVar3[1] = 0x753a012b;
    } while (iVar4 < param_3 + -1);
  }
  puVar2 = (undefined4 *)(param_2 + param_4 * iVar4);
  *puVar2 = 0;
  puVar2[1] = 0x753a012b;
  return;
}


/* 0x80606380 */

undefined4 * FUN_80606380(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_806215d0();
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_806215c4(uVar1);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *puVar2;
    puVar2[1] = 0x2e63d498;
    *puVar2 = 0;
    FUN_806215c4(uVar1);
  }
  return puVar2;
}


/* 0x806063e8 */

void FUN_806063e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  uVar1 = FUN_806215d0();
  if ((param_2[1] != 0x753a012b) && (puVar3 = *(undefined4 **)(param_1 + 4), puVar3 <= param_2)) {
    uVar2 = *(uint *)(param_1 + 0xc);
    if (param_2 < (undefined4 *)((int)puVar3 + uVar2 * *(int *)(param_1 + 8))) {
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      if ((uint)((int)param_2 - (int)puVar3) % uVar2 == 0) {
        *param_2 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 **)(param_1 + 0x10) = param_2;
        param_2[1] = 0x753a012b;
      }
    }
  }
  FUN_806215c4(uVar1);
  return;
}


/* 0x80606490 */

uint FUN_80606490(ushort *param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar6 = 0;
  if (param_2 < 2) goto LAB_80606534;
  uVar5 = 1U - param_2 & 7;
  if (uVar5 != 0) {
    if (uVar5 < 6) {
      if (uVar5 < 4) {
        if (uVar5 < 2) goto LAB_80606504;
        uVar6 = (uint)*param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -2;
      }
      uVar4 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -2;
      uVar6 = uVar6 + uVar4;
    }
    uVar4 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -2;
    uVar6 = uVar6 + uVar4;
    if (param_2 < 2) goto LAB_80606534;
  }
LAB_80606504:
  do {
    uVar4 = *param_1;
    puVar1 = param_1 + 1;
    puVar2 = param_1 + 2;
    puVar3 = param_1 + 3;
    param_1 = param_1 + 4;
    param_2 = param_2 + -8;
    uVar6 = uVar6 + uVar4 + (uint)*puVar1 + (uint)*puVar2 + (uint)*puVar3;
  } while (1 < param_2);
LAB_80606534:
  if (param_2 == 1) {
    uVar6 = uVar6 + (uint)*(byte *)param_1 * 0x100;
  }
  iVar7 = ((int)uVar6 >> 0x10) + (uVar6 & 0xffff);
  return ~(iVar7 + (iVar7 >> 0x10)) & 0xffff;
}


/* 0x80606570 */

undefined4 FUN_80606570(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f84d4(8);
  FUN_806065a4(uVar1);
  return uVar1;
}


/* 0x806065a4 */

undefined4 FUN_806065a4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}


/* 0x806065b4 */

undefined4 FUN_806065b4(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x806065dc */

int FUN_806065dc(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  for (param_1 = (int *)*param_1; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* 0x806065fc */

int FUN_806065fc(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  param_1 = (int *)*param_1;
  while ((param_1 != (int *)0x0 && (iVar1 = (*param_2)(param_1,param_3), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x80606660 */

void FUN_80606660(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* 0x80606670 */

void FUN_80606670(int param_1,undefined4 param_2)

{
  FUN_80606824(param_1,*(undefined4 *)(param_1 + 4),param_2);
  return;
}


/* 0x80606690 */

void FUN_80606690(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2[2] != 0) {
    if (param_1[2] == 0) {
      iVar1 = param_2[1];
      iVar2 = param_2[2];
      *param_1 = *param_2;
      param_1[1] = iVar1;
      param_1[2] = iVar2;
    }
    else {
      *(int *)param_1[1] = *param_2;
      *(int *)(*param_2 + 4) = param_1[1];
      param_1[1] = param_2[1];
      param_1[2] = param_1[2] + param_2[2];
    }
    FUN_80606660(param_2);
  }
  return;
}


/* 0x80606714 */

undefined4 FUN_80606714(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0x8060671c */

void FUN_8060671c(int *param_1,int *param_2)

{
  if ((int *)param_2[1] == (int *)0x0) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  if (*param_2 == 0) {
    param_1[1] = param_2[1];
  }
  else {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  param_1[2] = param_1[2] + -1;
  return;
}


/* 0x806067e4 */

undefined4 FUN_806067e4(undefined4 *param_1)

{
  return *param_1;
}


/* 0x806067ec */

int * FUN_806067ec(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = *piVar1;
    if (*piVar1 == 0) {
      param_1[1] = 0;
    }
    else {
      *(undefined4 *)(*piVar1 + 4) = 0;
    }
    param_1[2] = param_1[2] + -1;
  }
  return piVar1;
}


/* 0x80606824 */

void FUN_80606824(int *param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    iVar1 = *param_1;
    *param_1 = (int)param_3;
  }
  else {
    iVar1 = *param_2;
    *param_2 = (int)param_3;
  }
  if (iVar1 == 0) {
    param_1[1] = (int)param_3;
  }
  else {
    *(int **)(iVar1 + 4) = param_3;
  }
  *param_3 = iVar1;
  param_3[1] = (int)param_2;
  param_1[2] = param_1[2] + 1;
  return;
}


/* 0x80606864 */

undefined4 FUN_80606864(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0x8060686c */

undefined4 FUN_8060686c(undefined4 *param_1)

{
  return *param_1;
}


/* 0x80606928 */

undefined4 FUN_80606928(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0x80606930 */

undefined4 * FUN_80606930(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  iVar3 = 0;
  if (0 < (int)uVar1) {
    uVar2 = uVar1 & 3;
    if (uVar2 != 0) {
      if (1 < uVar2) {
        if (2 < uVar2) {
          if ((int)param_2 < 0) {
            param_1 = (undefined4 *)param_1[1];
          }
          else if (0 < (int)param_2) {
            param_1 = (undefined4 *)*param_1;
          }
          if (param_1 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          iVar3 = 1;
        }
        if ((int)param_2 < 0) {
          param_1 = (undefined4 *)param_1[1];
        }
        else if (0 < (int)param_2) {
          param_1 = (undefined4 *)*param_1;
        }
        if (param_1 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        iVar3 = iVar3 + 1;
      }
      if ((int)param_2 < 0) {
        param_1 = (undefined4 *)param_1[1];
      }
      else if (0 < (int)param_2) {
        param_1 = (undefined4 *)*param_1;
      }
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar3 = iVar3 + 1;
      if ((int)uVar1 <= iVar3) {
        return param_1;
      }
    }
    do {
      if ((int)param_2 < 0) {
        param_1 = (undefined4 *)param_1[1];
      }
      else if (0 < (int)param_2) {
        param_1 = (undefined4 *)*param_1;
      }
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if ((int)param_2 < 0) {
        param_1 = (undefined4 *)param_1[1];
      }
      else if (0 < (int)param_2) {
        param_1 = (undefined4 *)*param_1;
      }
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if ((int)param_2 < 0) {
        param_1 = (undefined4 *)param_1[1];
      }
      else if (0 < (int)param_2) {
        param_1 = (undefined4 *)*param_1;
      }
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if ((int)param_2 < 0) {
        param_1 = (undefined4 *)param_1[1];
      }
      else if (0 < (int)param_2) {
        param_1 = (undefined4 *)*param_1;
      }
      if (param_1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < (int)uVar1);
  }
  return param_1;
}


/* 0x80606a98 */

int FUN_80606a98(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  iVar1 = FUN_806067e4();
  while (iVar1 != 0 && iVar1 != param_2) {
    iVar3 = iVar3 + 1;
    iVar1 = FUN_8060686c();
  }
  iVar2 = -1;
  if (iVar1 != 0) {
    iVar2 = iVar3;
  }
  return iVar2;
}


/* 0x80606b00 */

void FUN_80606b00(int *param_1)

{
  int *piVar1;

  if (0 < param_1[2]) {
    piVar1 = (int *)*param_1;
    if (piVar1 == (int *)0x0) {
      param_1[2] = 0;
    }
    else {
      do {
        piVar1 = (int *)*piVar1;
        FUN_805f84f8();
      } while (piVar1 != (int *)0x0);
      param_1[2] = 0;
    }
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}


/* 0x80606b70 */

int FUN_80606b70(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f84d4(8);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_80606bac(iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x80606bac */

undefined4 FUN_80606bac(void)

{
  FUN_806065a4();
  return 0;
}


/* 0x80606bcc */

undefined4 FUN_80606bcc(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x80606bec */

void FUN_80606bec(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == -1) {
    FUN_806201c0(param_1,0,param_2);
  }
  else {
    FUN_80620204(param_1,param_2);
  }
  return;
}


/* 0x80606c28 */

undefined4 FUN_80606c28(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = FUN_80620294();
  }
  return uVar1;
}


/* 0x80606c50 */

undefined4 FUN_80606c50(void)

{
  FUN_80620250();
  return 0;
}


/* 0x80606c70 */

int FUN_80606c70(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  param_1 = (int *)*param_1;
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_806065dc();
  }
  else {
    piVar2 = param_2;
    if (param_1 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      do {
        param_3 = param_3 + -1;
        if (param_3 < 0) {
          iVar1 = (int)piVar2 - (int)param_2;
          goto LAB_80606cbc;
        }
        *piVar2 = (int)param_1;
        param_1 = (int *)*param_1;
        piVar2 = piVar2 + 1;
      } while (param_1 != (int *)0x0);
      iVar1 = (int)piVar2 - (int)param_2;
    }
LAB_80606cbc:
    iVar1 = iVar1 >> 2;
  }
  return iVar1;
}


/* 0x80606ccc */

int FUN_80606ccc(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  param_1 = (int *)*param_1;
  while ((param_1 != (int *)0x0 && (iVar1 = (*param_2)(param_1,param_3), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x80606d50 */

int FUN_80606d50(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_res4 [3];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (*(int *)(param_1 + 0x38) == param_1) {
    iVar2 = 0;
    puVar4 = &local_30;
    puVar1 = local_res4;
    do {
      *puVar4 = *puVar1;
      puVar4[1] = puVar1[1];
      puVar4[2] = puVar1[2];
      puVar4[3] = puVar1[3];
      iVar2 = iVar2 + 5;
      puVar4[4] = puVar1[4];
      puVar4 = puVar4 + 5;
      puVar1 = puVar1 + 5;
    } while (iVar2 < 10);
    iVar2 = FUN_805f84d4(0x10);
    if (iVar2 != 0) {
      iVar3 = FUN_80606e84(iVar2,param_1,local_30,local_2c,local_28,local_24,local_20,local_1c,
                           local_18,local_14,local_10,local_c);
      if (iVar3 != 0) {
        FUN_805f84f8(iVar2);
        iVar2 = 0;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3b0001;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80606e84 */

undefined4 FUN_80606e84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_res8 = param_3;
  local_resc = param_4;
  if (*(int *)(param_2 + 0x38) == param_2) {
    iVar4 = 0;
    puVar3 = &local_30;
    puVar1 = &local_res8;
    do {
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
      puVar3[3] = puVar1[3];
      iVar4 = iVar4 + 5;
      puVar3[4] = puVar1[4];
      puVar3 = puVar3 + 5;
      puVar1 = puVar1 + 5;
    } while (iVar4 < 10);
    *(int *)(param_1 + 0xc) = param_2;
    uVar2 = (**(code **)(param_2 + 4))
                      (param_1,local_30,local_2c,local_28,local_24,local_20,local_1c,local_18,
                       local_14,local_10,local_c);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3b0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80606f94 */

undefined4 FUN_80606f94(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80606fd0();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_805f84f8(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80606fd0 */

undefined4 FUN_80606fd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80607018 */

void FUN_80607018(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x10))();
  return;
}


/* 0x8060703c */

void FUN_8060703c(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x14))();
  return;
}


/* 0x80607060 */

void FUN_80607060(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x18))();
  return;
}


/* 0x80607084 */

void FUN_80607084(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))();
  return;
}


/* 0x806070a8 */

void FUN_806070a8(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x20))();
  return;
}


/* 0x806070cc */

void FUN_806070cc(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x24))();
  return;
}


/* 0x806070f0 */

void FUN_806070f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x28))(param_2,param_3);
  return;
}


/* 0x80607118 */

void FUN_80607118(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x2c))();
  return;
}


/* 0x8060713c */

void FUN_8060713c(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x30))();
  return;
}


/* 0x80607160 */

void FUN_80607160(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x34))();
  return;
}


/* 0x80607190 */

undefined4 FUN_80607190(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0 || 0x100 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_805f84d4((0x100 - param_1) * -8 + 0x824);
  }
  return uVar1;
}


/* 0x806071e0 */

undefined4 FUN_806071e0(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x80607200 */

int FUN_80607200(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((param_2 != 0 && param_2 < 0x101) && (iVar1 = FUN_805f84d4(0xc), iVar1 != 0)) {
    iVar2 = FUN_8060727c(iVar1,param_1,param_2);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_805f84f8(iVar1);
  }
  return 0;
}


/* 0x8060727c */

undefined4 FUN_8060727c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_3 == 0 || 0x100 < param_3) {
    return 0xffffffff;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_805f24e0(0x3f0001);
    return 0xffffffff;
  }
  param_1[1] = param_2;
  uVar3 = 0;
  if (param_3 == 0) goto LAB_80607380;
  iVar2 = 0x24;
  uVar1 = param_3 & 3;
  if ((int)param_3 < 1) {
LAB_8060732c:
    FUN_806065a4((int)param_2 + iVar2);
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 8;
    if (param_3 <= uVar3) goto LAB_80607380;
  }
  else if (uVar1 != 0) {
    if (1 < uVar1) {
      if (2 < uVar1) {
        FUN_806065a4(param_2 + 9);
        iVar2 = 0x2c;
      }
      FUN_806065a4((int)param_2 + iVar2);
      iVar2 = iVar2 + 8;
      uVar3 = (2 < uVar1) + 1;
    }
    goto LAB_8060732c;
  }
  do {
    FUN_806065a4((int)param_2 + iVar2);
    FUN_806065a4((int)param_2 + iVar2 + 8);
    FUN_806065a4((int)param_2 + iVar2 + 0x10);
    FUN_806065a4((int)param_2 + iVar2 + 0x18);
    uVar3 = uVar3 + 4;
    iVar2 = iVar2 + 0x20;
  } while (uVar3 < param_3);
LAB_80607380:
  *param_1 = 0;
  param_1[2] = param_3;
  *param_2 = 0;
  FUN_80604a5c(param_2 + 1,0x20);
  return 0;
}


/* 0x806073bc */

undefined4 FUN_806073bc(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x806073dc */

void FUN_806073dc(undefined4 param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 8) != param_3) {
    FUN_806218c8();
    FUN_806217e0(param_1,param_2,param_3);
  }
  return;
}


/* 0x8060743c */

int FUN_8060743c(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  if (param_2 == (int *)0x0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      iVar5 = 0x24;
      do {
        uVar4 = uVar4 + 1;
        iVar1 = FUN_806065dc(*(int *)(param_1 + 4) + iVar5);
        iVar6 = iVar6 + iVar1;
        iVar5 = iVar5 + 8;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
  }
  else {
    uVar4 = 0;
    piVar3 = param_2;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        for (piVar2 = *(int **)(uVar4 * 8 + *(int *)(param_1 + 4) + 0x24); piVar2 != (int *)0x0;
            piVar2 = (int *)*piVar2) {
          param_3 = param_3 + -1;
          if (param_3 < 0) {
            iVar6 = (int)piVar3 - (int)param_2;
            goto LAB_80607504;
          }
          *piVar3 = (int)piVar2;
          piVar3 = piVar3 + 1;
        }
        iVar6 = (int)piVar3 - (int)param_2;
        if (param_3 < 0) goto LAB_80607504;
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    iVar6 = (int)piVar3 - (int)param_2;
LAB_80607504:
    iVar6 = iVar6 >> 2;
  }
  return iVar6;
}


/* 0x80607524 */

int FUN_80607524(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      for (piVar2 = *(int **)(uVar3 * 8 + *(int *)(param_1 + 4) + 0x24); piVar2 != (int *)0x0;
          piVar2 = (int *)*piVar2) {
        iVar1 = (*param_2)(piVar2,param_3);
        if (iVar1 == 0) {
          return (int)piVar2;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  return 0;
}


/* 0x806075d0 */

int FUN_806075d0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f84d4(8);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_8060760c(iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x8060760c */

undefined4 FUN_8060760c(void)

{
  FUN_806065a4();
  return 0;
}


/* 0x8060762c */

undefined4 FUN_8060762c(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x80607654 */

void FUN_80607654(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  *(uint *)(param_2 + 8) = param_3;
  do {
    if (piVar1 == (int *)0x0) {
      iVar2 = param_1[1];
LAB_80607694:
      FUN_806201c0(param_1,iVar2,param_2);
      return;
    }
    if (param_3 < (uint)piVar1[2]) {
      iVar2 = piVar1[1];
      goto LAB_80607694;
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}


/* 0x806076a8 */

void FUN_806076a8(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_2 + 8) = param_3;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (*(uint *)(iVar1 + 8) <= param_3) goto LAB_806076e0;
  }
  iVar1 = 0;
LAB_806076e0:
  FUN_806201c0(param_1,iVar1,param_2);
  return;
}


/* 0x806076f4 */

undefined4 FUN_806076f4(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = FUN_80620294();
  }
  return uVar1;
}


/* 0x8060771c */

undefined4 FUN_8060771c(void)

{
  FUN_80620250();
  return 0;
}


/* 0x8060773c */

void FUN_8060773c(undefined4 param_1,int *param_2,uint param_3)

{
  if ((param_2[1] == 0) || (*(uint *)(param_2[1] + 8) <= param_3)) {
    if (*param_2 == 0) {
      param_2[2] = param_3;
      return;
    }
    if (param_3 <= *(uint *)(*param_2 + 8)) {
      param_2[2] = param_3;
      return;
    }
  }
  FUN_8060771c(param_1,param_2);
  FUN_80607654(param_1,param_2,param_3);
  return;
}


/* 0x806077d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806077d0(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(uint *)(*param_1 + 8) <= _DAT_8091de08) {
      uVar1 = FUN_80620294();
    }
  }
  return uVar1;
}


/* 0x80607864 */

int FUN_80607864(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  param_1 = (int *)*param_1;
  if (param_2 == (int *)0x0) {
    iVar1 = FUN_806065dc();
  }
  else {
    piVar2 = param_2;
    if (param_1 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      do {
        param_3 = param_3 + -1;
        if (param_3 < 0) {
          iVar1 = (int)piVar2 - (int)param_2;
          goto LAB_806078b0;
        }
        *piVar2 = (int)param_1;
        param_1 = (int *)*param_1;
        piVar2 = piVar2 + 1;
      } while (param_1 != (int *)0x0);
      iVar1 = (int)piVar2 - (int)param_2;
    }
LAB_806078b0:
    iVar1 = iVar1 >> 2;
  }
  return iVar1;
}


/* 0x806078c0 */

int FUN_806078c0(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  param_1 = (int *)*param_1;
  while ((param_1 != (int *)0x0 && (iVar1 = (*param_2)(param_1,param_3), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x80607920 */

int FUN_80607920(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f84d4(0x10);
  if (iVar1 != 0) {
    iVar2 = FUN_805f84d4(param_1 + 1);
    if (iVar2 != 0) {
      *(int *)(iVar1 + 8) = param_1 + 1;
      *(int *)(iVar1 + 0xc) = iVar2;
      FUN_806079bc(iVar1);
      return iVar1;
    }
    FUN_805f84f8(iVar1);
  }
  return 0;
}


/* 0x8060798c */

void FUN_8060798c(int param_1)

{
  FUN_805f84f8(*(undefined4 *)(param_1 + 0xc));
  FUN_805f84f8(param_1);
  return;
}


/* 0x806079bc */

void FUN_806079bc(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0x806079c8 */

int FUN_806079c8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = param_1[1];
  iVar2 = param_3;
  if (iVar3 < iVar1) {
    if (param_1[2] - iVar1 < param_3) {
      iVar2 = param_1[2] - iVar1;
    }
    FUN_8061fd60(param_1[3] + iVar1,param_2,iVar2);
    if (param_1[1] + iVar2 == param_1[2]) {
      iVar1 = param_3 - iVar2;
      if (iVar3 < param_3 - iVar2) {
        iVar1 = iVar3;
      }
      param_2 = param_2 + iVar2;
      iVar2 = iVar2 + iVar1;
      FUN_8061fd60(param_1[3],param_2,iVar1);
      param_1[1] = iVar1;
    }
    else {
      param_1[1] = param_1[1] + iVar2;
    }
  }
  else {
    if (iVar3 - iVar1 < param_3) {
      iVar2 = iVar3 - iVar1;
    }
    FUN_8061fd60(param_1[3] + iVar1,param_2,iVar2);
    param_1[1] = param_1[1] + iVar2;
  }
  return iVar2;
}


/* 0x80607ac8 */

int FUN_80607ac8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[1];
  iVar1 = *param_1;
  if (iVar1 < iVar3) {
    iVar3 = iVar3 - iVar1;
  }
  else {
    if (iVar3 != 0) {
      iVar2 = param_3;
      if (param_1[2] - iVar1 < param_3) {
        iVar2 = param_1[2] - iVar1;
      }
      FUN_8061fd60(param_2,param_1[3] + iVar1,iVar2);
      if (*param_1 + iVar2 != param_1[2]) {
        *param_1 = *param_1 + iVar2;
        return iVar2;
      }
      iVar1 = param_3 - iVar2;
      if (iVar3 + -1 < param_3 - iVar2) {
        iVar1 = iVar3 + -1;
      }
      FUN_8061fd60(param_2 + iVar2,param_1[3],iVar1);
      *param_1 = iVar1;
      return iVar2 + iVar1;
    }
    iVar3 = param_1[2] - iVar1;
  }
  if (iVar3 + -1 < param_3) {
    param_3 = iVar3 + -1;
  }
  FUN_8061fd60(param_2,param_1[3] + iVar1,param_3);
  *param_1 = *param_1 + param_3;
  return param_3;
}


/* 0x80607be0 */

bool FUN_80607be0(int *param_1)

{
  return *param_1 == param_1[1];
}


/* 0x80607c24 */

int FUN_80607c24(int *param_1)

{
  int iVar1;

  iVar1 = (param_1[1] - *param_1) + -1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_1[2];
  }
  return iVar1;
}


/* 0x80607c4c */

int FUN_80607c4c(int *param_1)

{
  int iVar1;

  iVar1 = *param_1 - param_1[1];
  if (iVar1 < 0) {
    iVar1 = iVar1 + param_1[2];
  }
  return iVar1;
}


/* 0x80607c70 */

void FUN_80607c70(int *param_1,undefined1 param_2,int param_3)

{
  param_3 = *param_1 + param_3;
  if (param_1[2] <= param_3) {
    param_3 = param_3 - param_1[2];
  }
  *(undefined1 *)(param_1[3] + param_3) = param_2;
  return;
}


/* 0x80607c98 */

void FUN_80607c98(int *param_1,int param_2)

{
  param_2 = param_2 + *param_1;
  if (param_1[2] <= param_2) {
    param_2 = param_2 - param_1[2];
  }
  *param_1 = param_2;
  return;
}


/* 0x80607cc0 */

undefined4 FUN_80607cc0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f84d4(8);
  FUN_80607cf4(uVar1);
  return uVar1;
}


/* 0x80607cf4 */

undefined4 FUN_80607cf4(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}


/* 0x80607d04 */

undefined4 FUN_80607d04(void)

{
  FUN_805f84f8();
  return 0;
}


/* 0x80607d2c */

void FUN_80607d2c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_2 = iVar1;
  if (iVar1 == 0) {
    param_1[1] = (int)param_2;
  }
  *param_1 = (int)param_2;
  return;
}


/* 0x80607d8c */

void FUN_80607d8c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    *param_1 = *param_2;
    if ((undefined4 *)param_1[1] == param_2) {
      param_1[1] = 0;
    }
  }
  else {
    *param_3 = *param_2;
    if ((undefined4 *)param_1[1] == param_2) {
      param_1[1] = param_3;
    }
  }
  return;
}


/* 0x80607dc8 */

int * FUN_80607dc8(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0 && piVar2 != param_2) {
    while (piVar1 = (int *)*piVar2, piVar1 != (int *)0x0) {
      if (piVar1 == param_2) {
        return piVar2;
      }
      piVar2 = piVar1;
    }
  }
  return (int *)0x0;
}


/* 0x80607e30 */

int FUN_80607e30(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  do {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    piVar3 = (int *)*piVar1;
    iVar2 = (*param_2)(piVar1,param_3);
  } while (iVar2 != 0);
  return (int)piVar1;
}


/* 0x80607ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80607ea0(undefined4 param_1)

{
  _DAT_8091dd64 = param_1;
  return;
}


/* 0x80607eac */

void FUN_80607eac(undefined4 param_1,undefined4 param_2)

{
  DAT_80917df8 = param_1;
  DAT_80917dfc = param_2;
  DAT_80917e9c = param_1;
  DAT_80917ea0 = param_2;
  return;
}


/* 0x80607ed0 */

void FUN_80607ed0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = DAT_80917df4;
  uVar1 = DAT_806c01a4;
  *param_1 = &DAT_806ba650;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


/* 0x80607ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80607ef8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [40];

  if (*(int *)(_DAT_8091dd64 + 0x18) != 0) {
    if (*(int *)(_DAT_8091dd64 + 0x1c) == 0) {
      return 0xffffffff;
    }
    if ((DAT_80917dfc != 0) &&
       (local_34 = (**(code **)(_DAT_8091dd64 + 0x18))
                             (s_tWdbTask_806ba654,param_1,param_2,0,param_4,FUN_806082b0,auStack_30,
                              0,0,0), local_34 != -1)) {
      local_38 = 3;
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x1c))(&local_38);
      if (iVar1 != -1) {
        DAT_80917df4 = DAT_80917df4 | 1;
        _DAT_8091dd68 = local_34;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 0x80607fd8 */

undefined4 FUN_80607fd8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_30 [10];

  local_30[0] = 1;
  if (DAT_80917ea0 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_80624210(&DAT_80917e00,param_1,FUN_806082b0,local_30);
    FUN_806217ac(&DAT_80917e00);
    DAT_80917ea8 = &DAT_80917ea4;
    DAT_80917ea4 = &DAT_80917ea4;
    DAT_80917df4 = DAT_80917df4 | 2;
    uVar1 = 0;
    if ((code *)DAT_80917e9c[5] != (code *)0x0) {
      (*(code *)DAT_80917e9c[5])(*DAT_80917e9c,FUN_806083d4,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x806080a8 */

undefined4 FUN_806080a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    FUN_8061fd60(param_2,0x80ae8de0,0x94);
    uVar1 = 0;
  }
  else {
    puVar2 = DAT_80917ea4;
    if ((undefined4 **)DAT_80917ea4 == &DAT_80917ea4) {
      uVar1 = 0xffffffff;
    }
    else {
      do {
        if (puVar2[2] == param_1) {
          (*(code *)puVar2[6])(param_2);
          return 0;
        }
        puVar2 = (undefined4 *)*puVar2;
        uVar1 = 0xffffffff;
      } while ((undefined4 **)puVar2 != &DAT_80917ea4);
    }
  }
  return uVar1;
}


/* 0x80608120 */

undefined4 FUN_80608120(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    *param_2 = 0x80ae8de0;
    uVar1 = 0;
  }
  else {
    puVar2 = DAT_80917ea4;
    if ((undefined4 **)DAT_80917ea4 == &DAT_80917ea4) {
      uVar1 = 0xffffffff;
    }
    else {
      do {
        if (puVar2[2] == param_1) {
          (*(code *)puVar2[5])(param_2);
          return 0;
        }
        puVar2 = (undefined4 *)*puVar2;
        uVar1 = 0xffffffff;
      } while ((undefined4 **)puVar2 != &DAT_80917ea4);
    }
  }
  return uVar1;
}


/* 0x80608190 */

undefined4 FUN_80608190(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 - 1 < 2) && ((param_1 & DAT_80917df4) != 0)) {
    if (DAT_80917df4 == 3) {
      if (param_1 == 1) {
        if ((code *)DAT_80917e9c[5] != (code *)0x0) {
          (*(code *)DAT_80917e9c[5])(*DAT_80917e9c,0,0);
        }
        if (DAT_80917df0 == 2) {
          DAT_80917de8 = 1;
        }
      }
      else if ((code *)DAT_80917e9c[5] != (code *)0x0) {
        (*(code *)DAT_80917e9c[5])(*DAT_80917e9c,FUN_806083d4,0);
      }
    }
    uVar1 = 0;
    DAT_80917df0 = param_1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8060825c */

uint FUN_8060825c(void)

{
  return DAT_80917df4 >> 1 & 1;
}


/* 0x80608270 */

uint FUN_80608270(void)

{
  return DAT_80917df0 & 2;
}


/* 0x80608280 */

uint FUN_80608280(void)

{
  return DAT_80917df4 & 1;
}


/* 0x80608290 */

bool FUN_80608290(void)

{
  int iVar1;

  iVar1 = FUN_80608270();
  return iVar1 == 0;
}


/* 0x806082b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806082b0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_80608270();
  if (iVar1 == 0) {
    uVar3 = DAT_80917dfc;
  }
  else {
    uVar3 = DAT_80917ea0;
  }
  iVar1 = FUN_80608270();
  if ((iVar1 != 0) && (DAT_80917e94 != (code *)0x0)) {
    (*DAT_80917e94)(DAT_80917e98);
    DAT_80917e94 = (code *)0x0;
  }
  do {
    do {
      puVar2 = (undefined *)0x0;
      if (_DAT_8091dd80 != (code *)0x0) {
        iVar1 = (*_DAT_8091dd80)();
        puVar2 = (undefined *)0x0;
        if (iVar1 == 0) {
          puVar2 = &DAT_80917de0;
        }
      }
      iVar1 = FUN_80608754(uVar3,puVar2);
      if (((iVar1 == 0) && (_DAT_8091dd80 != (code *)0x0)) &&
         (iVar1 = (*_DAT_8091dd80)(), iVar1 == 0)) {
        FUN_806089ac(uVar3);
      }
    } while ((((DAT_80917dec & 1) == 0) || (DAT_80917de8 == 0)) ||
            ((_DAT_8091dd80 != (code *)0x0 && (iVar1 = (*_DAT_8091dd80)(), iVar1 == 0))));
    FUN_806084cc();
  } while( true );
}


/* 0x806083d4 */

void FUN_806083d4(void)

{
  DAT_80917de8 = 1;
  FUN_8060862c(0,0);
  return;
}


/* 0x80608400 */

void FUN_80608400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  FUN_806215d0();
  DAT_80917dec = DAT_80917dec | 1;
  DAT_80917e94 = param_2;
  DAT_80917e98 = param_3;
  FUN_80001720();
  (*(code *)DAT_80917e9c[3])(*DAT_80917e9c,1);
  FUN_8061fd60(param_1,0x80ae8de0,0x94);
  puVar1 = DAT_80917ea4;
  if ((undefined4 **)DAT_80917ea4 != &DAT_80917ea4) {
    do {
      (*(code *)puVar1[3])();
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_80917ea4);
  }
  FUN_806245a4(&DAT_80917e00);
  return;
}


/* 0x806084cc */

void FUN_806084cc(void)

{
  int iVar1;
  undefined4 *puVar2;

  DAT_80917dec = DAT_80917dec & 0xfffffffe;
  iVar1 = FUN_80608280();
  if (iVar1 != 0) {
    (*(code *)DAT_80917e9c[3])(*DAT_80917e9c,2);
  }
  DAT_80917de8 = 0;
  FUN_80001770();
  puVar2 = DAT_80917ea4;
  if ((undefined4 **)DAT_80917ea4 != &DAT_80917ea4) {
    do {
      (*(code *)puVar2[4])();
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_80917ea4);
  }
  FUN_806245a4(0x80ae8de0);
  return;
}


/* 0x80608574 */

void FUN_80608574(void)

{
  FUN_806089ac(DAT_80917ea0);
  FUN_806084cc();
  return;
}


/* 0x806085a0 */

void FUN_806085a0(void)

{
  int iVar1;

  iVar1 = FUN_806091e0();
  if (iVar1 != 0) {
    iVar1 = FUN_80608290();
    if (iVar1 == 0) {
      if ((DAT_80917dec & 1) == 0) {
        FUN_8060862c(FUN_80608574,0);
      }
      else {
        FUN_806089ac(DAT_80917ea0);
      }
    }
    else {
      (*(code *)DAT_80917df8[4])(*DAT_80917df8);
    }
  }
  return;
}


/* 0x8060862c */

void FUN_8060862c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a8 [152];

  uVar1 = FUN_806215d0();
  iVar2 = FUN_80624500(auStack_a8);
  if (iVar2 == 0) {
    FUN_80624200(auStack_a8,1);
    FUN_80608400(auStack_a8,param_1,param_2);
  }
  FUN_806215c4(uVar1);
  return;
}


/* 0x80608698 */

undefined4 FUN_80608698(void)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if ((iVar1 == 0) || (iVar1 = FUN_80608190(2), iVar1 == 0)) {
    FUN_8060862c(0,0);
    return 0;
  }
  return 0xffffffff;
}


/* 0x806086e0 */

void FUN_806086e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_1 = param_2;
  FUN_8063d030(param_1 + 1,0,0,0);
  param_1[7] = param_3;
  param_1[8] = 0;
  param_1[9] = param_4;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = param_5;
  return;
}


/* 0x80608754 */

undefined4 FUN_80608754(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = (int *)param_1[7];
  uVar1 = (*(code *)((undefined4 *)*param_1)[1])
                    (*(undefined4 *)*param_1,param_1[7],DAT_806c01a4,param_1 + 0x11,param_2);
  param_1[8] = uVar1;
  uVar2 = 0;
  if (((0x27 < uVar1) && (uVar2 = 0, piVar3[3] == 0x55555555)) && (uVar2 = 0, piVar3[4] == 1)) {
    param_1[0xc] = *piVar3;
    FUN_80608e64(param_1,piVar3[5]);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x806087f0 */

void FUN_806087f0(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  *(int *)param_1[9] = param_1[0xc];
  *(undefined4 *)(param_1[9] + 4) = 1;
  *(undefined4 *)(param_1[9] + 8) = 0;
  piVar2 = param_1 + 1;
  *(undefined4 *)(param_1[9] + 0x14) = 0;
  FUN_8063d030(piVar2,param_1[9],param_1[0xb],0);
  (**(code **)(param_1[2] + 0x14))(piVar2,0x18);
  iVar1 = (*param_2)(piVar2,param_3);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(param_1[2] + 0x10))(piVar2);
    param_1[10] = iVar1;
    (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1,param_1[9],iVar1,param_1 + 0x11);
  }
  return;
}


/* 0x806088c8 */

void FUN_806088c8(int *param_1,undefined4 param_2)

{
  *(int *)param_1[9] = param_1[0xc];
  *(undefined4 *)(param_1[9] + 4) = 1;
  *(undefined4 *)(param_1[9] + 8) = 0;
  *(undefined4 *)(param_1[9] + 0x14) = param_2;
  param_1[10] = 0x18;
  (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1,param_1[9],0x18,param_1 + 0x11);
  return;
}


/* 0x8060892c */

void FUN_8060892c(int *param_1)

{
  *(int *)param_1[9] = param_1[0xc];
  *(undefined4 *)(param_1[9] + 4) = 1;
  *(undefined4 *)(param_1[9] + 8) = 0;
  *(undefined4 *)(param_1[9] + 0x14) = 0;
  (*(code *)((undefined4 *)*param_1)[2])
            (*(undefined4 *)*param_1,param_1[9],param_1[10],param_1 + 0x11);
  return;
}


/* 0x80608988 */

void FUN_80608988(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x50);
  return;
}


/* 0x806089ac */

void FUN_806089ac(int *param_1)

{
  code *pcVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;

  pcVar1 = (code *)((undefined4 *)*param_1)[6];
  if (pcVar1 == (code *)0x0) {
    local_18 = 1;
    local_20 = 0;
    local_1c = 0;
    local_c = 5;
    (*(code *)((undefined4 *)*param_1)[2])(*(undefined4 *)*param_1,&local_20,0x18,param_1 + 0xd);
  }
  else {
    (*pcVar1)(*(undefined4 *)*param_1);
  }
  return;
}


/* 0x80608a18 */

void FUN_80608a18(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = param_1 + 4;
  FUN_8063d030(iVar1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x2c),1);
  (**(code **)(*(int *)(param_1 + 8) + 0x14))(iVar1,0x28);
  (*param_2)(iVar1,param_3);
  return;
}


/* 0x80608a90 */

void FUN_80608a90(undefined4 param_1,undefined4 param_2)

{
  DAT_80917eb0 = param_1;
  DAT_80917eb4 = param_2;
  DAT_80917ebc = 0;
  DAT_80917ec4 = 0xffffffff;
  return;
}


/* 0x80608ab8 */

void FUN_80608ab8(undefined4 param_1,undefined4 param_2)

{
  DAT_80917ebc = param_1;
  DAT_80917ec0 = param_2;
  return;
}


/* 0x80608acc */

uint FUN_80608acc(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar3 = 0;
  uVar4 = uVar3;
  if (DAT_80917eb4 != 0) {
    uVar5 = DAT_80917eb4 & 3;
    puVar1 = DAT_80917eb0;
    if (0 < (int)DAT_80917eb4) {
      puVar2 = DAT_80917eb0;
      if (uVar5 == 0) goto LAB_80608b4c;
      if (1 < uVar5) {
        if (2 < uVar5) {
          puVar2 = DAT_80917eb0 + 5;
          if (param_1 <= *DAT_80917eb0) goto LAB_80608ba0;
          uVar3 = 1;
        }
        puVar1 = puVar2 + 5;
        uVar4 = uVar3;
        if (param_1 <= *puVar2) goto LAB_80608ba0;
        uVar3 = uVar3 + 1;
      }
    }
    puVar2 = puVar1 + 5;
    uVar4 = uVar3;
    if (*puVar1 < param_1) {
      for (uVar3 = uVar3 + 1; uVar4 = uVar3, uVar3 < DAT_80917eb4; uVar3 = uVar3 + 4) {
LAB_80608b4c:
        uVar4 = uVar3;
        if ((((param_1 <= *puVar2) || (uVar4 = uVar3 + 1, param_1 <= puVar2[5])) ||
            (uVar4 = uVar3 + 2, param_1 <= puVar2[10])) ||
           (uVar4 = uVar3 + 3, param_1 <= puVar2[0xf])) break;
        puVar2 = puVar2 + 0x14;
      }
    }
  }
LAB_80608ba0:
  return (uint)(DAT_80917eb0 + uVar4 * 5) & -(uint)(DAT_80917eb0[uVar4 * 5] == param_1);
}


/* 0x80608bd4 */

undefined4 FUN_80608bd4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = DAT_80917eb8;
  if (DAT_80917eb4 <= DAT_80917eb8) {
    return 0xffffffff;
  }
  if ((int)DAT_80917eb8 < 1) goto LAB_80608de4;
  puVar2 = (uint *)(DAT_80917eb8 * 0x14 + DAT_80917eb0);
  uVar4 = -DAT_80917eb8 & 3;
  puVar3 = puVar2;
  if (uVar4 != 0) {
    if (uVar4 < 3) {
      if (uVar4 < 2) {
        puVar3 = puVar2 + -5;
        if (puVar2[-5] < param_1) goto LAB_80608de4;
        *puVar2 = puVar2[-5];
        puVar2[1] = puVar2[-4];
        puVar2[2] = puVar2[-3];
        puVar2[3] = puVar2[-2];
        uVar5 = uVar5 - 1;
        puVar2[4] = puVar2[-1];
      }
      puVar2 = puVar3 + -5;
      if (puVar3[-5] < param_1) goto LAB_80608de4;
      *puVar3 = puVar3[-5];
      puVar3[1] = puVar3[-4];
      puVar3[2] = puVar3[-3];
      puVar3[3] = puVar3[-2];
      uVar5 = uVar5 - 1;
      puVar3[4] = puVar3[-1];
    }
    puVar3 = puVar2 + -5;
    if (puVar2[-5] < param_1) goto LAB_80608de4;
    *puVar2 = puVar2[-5];
    puVar2[1] = puVar2[-4];
    puVar2[2] = puVar2[-3];
    puVar2[3] = puVar2[-2];
    uVar5 = uVar5 - 1;
    puVar2[4] = puVar2[-1];
    if ((int)uVar5 < 1) goto LAB_80608de4;
  }
  puVar2 = puVar3;
  uVar4 = uVar5;
  do {
    uVar5 = uVar4;
    if (puVar2[-5] < param_1) break;
    *puVar3 = puVar2[-5];
    puVar2[1] = puVar2[-4];
    puVar2[2] = puVar2[-3];
    puVar2[3] = puVar2[-2];
    puVar2[4] = puVar2[-1];
    uVar5 = uVar4 - 1;
    if (puVar2[-10] < param_1) break;
    puVar3[-5] = puVar2[-10];
    puVar2[-4] = puVar2[-9];
    puVar2[-3] = puVar2[-8];
    puVar2[-2] = puVar2[-7];
    puVar2[-1] = puVar2[-6];
    uVar5 = uVar4 - 2;
    if (puVar2[-0xf] < param_1) break;
    puVar3[-10] = puVar2[-0xf];
    puVar2[-9] = puVar2[-0xe];
    puVar2[-8] = puVar2[-0xd];
    puVar2[-7] = puVar2[-0xc];
    puVar2[-6] = puVar2[-0xb];
    uVar5 = uVar4 - 3;
    if (puVar2[-0x14] < param_1) break;
    puVar3[-0xf] = puVar2[-0x14];
    puVar2[-0xe] = puVar2[-0x13];
    puVar2[-0xd] = puVar2[-0x12];
    puVar2[-0xc] = puVar2[-0x11];
    puVar3 = puVar3 + -0x14;
    uVar5 = uVar4 - 4;
    puVar2[-0xb] = puVar2[-0x10];
    puVar2 = puVar2 + -0x14;
    uVar4 = uVar5;
  } while (0 < (int)uVar5);
LAB_80608de4:
  iVar6 = uVar5 * 0x14;
  puVar3 = (uint *)(iVar6 + DAT_80917eb0);
  *puVar3 = param_1;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar3[3] = param_4;
  iVar1 = FUN_806091e0();
  if (iVar1 == 0) {
    *(undefined4 *)(iVar6 + DAT_80917eb0 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(iVar6 + DAT_80917eb0 + 0x10) = 1;
  }
  DAT_80917eb8 = DAT_80917eb8 + 1;
  return 0;
}


/* 0x80608e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80608e64(undefined4 param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_1c8 [200];
  undefined1 auStack_100 [200];
  undefined1 *local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 *local_28;
  undefined4 local_24;
  uint local_20;

  iVar1 = FUN_80608acc(param_2);
  if (iVar1 == 0) {
    if (DAT_80917ec4 != 0xffffffff) {
      FUN_806088c8(param_1,3);
      return;
    }
  }
  else {
    pcVar2 = *(code **)(iVar1 + 4);
    local_34 = *(undefined4 *)(iVar1 + 8);
    local_24 = *(undefined4 *)(iVar1 + 0xc);
    local_28 = auStack_100;
    local_38 = auStack_1c8;
    FUN_80604a5c(auStack_1c8,200);
    iVar1 = FUN_80608a18(param_1,FUN_8060f060,&local_38);
    if (iVar1 == 0) {
      FUN_806088c8(param_1,4);
      return;
    }
    if (param_2 == 1) {
      DAT_80917ec4 = local_30;
      FUN_80608988(param_1);
    }
    if (DAT_80917ec4 != 0xffffffff) {
      if (((local_30 ^ DAT_80917ec4) & 0xffff0000) != 0) {
        FUN_806088c8(param_1,1);
        return;
      }
      if (param_2 != 1) {
        if (local_30 == DAT_80917ec4) {
          FUN_8060892c(param_1);
          return;
        }
        if (local_30 < DAT_80917ec4) {
          if ((DAT_80917ec4 & 0xffff) < 0xff9b) {
            return;
          }
          if (100 < (local_30 & 0xffff)) {
            return;
          }
        }
        if (DAT_80917ec4 + 100 < local_30) {
          return;
        }
      }
      DAT_80917ec4 = local_30;
      local_20 = (*pcVar2)(auStack_1c8,auStack_100);
      if ((_DAT_8091dd80 != (code *)0x0) && (iVar1 = (*_DAT_8091dd80)(), iVar1 == 0)) {
        local_20 = local_20 | 0x8000;
      }
      FUN_806087f0(param_1,FUN_8060f138,&local_28);
      if (param_2 == 2) {
        DAT_80917ec4 = 0xffffffff;
      }
      if (DAT_80917ebc == (code *)0x0) {
        return;
      }
      (*DAT_80917ebc)(DAT_80917ec0);
      DAT_80917ebc = (code *)0x0;
      return;
    }
  }
  FUN_806088c8(param_1,5);
  return;
}


/* 0x8060907c */

void FUN_8060907c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  uVar6 = 0;
  iVar7 = 0;
  if (DAT_80917eb8 != 0) {
    iVar8 = 0;
    do {
      puVar5 = (undefined4 *)(iVar8 + DAT_80917eb0);
      if (puVar5[4] == 0) {
        puVar1 = (undefined4 *)((uVar6 - iVar7) * 0x14 + DAT_80917eb0);
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar1 = *puVar5;
        puVar1[1] = uVar2;
        puVar1[2] = uVar3;
        puVar1[3] = uVar4;
        puVar1[4] = puVar5[4];
      }
      else {
        *puVar5 = 0;
        iVar7 = iVar7 + 1;
      }
      uVar6 = uVar6 + 1;
      iVar8 = iVar8 + 0x14;
    } while (uVar6 < DAT_80917eb8);
  }
  DAT_80917eb8 = DAT_80917eb8 - iVar7;
  return;
}


/* 0x80609130 */

void FUN_80609130(void)

{
  FUN_80608bd4(0,&LAB_8060924c,&LAB_8063c898,&LAB_8063c898);
  FUN_80608bd4(1,FUN_806091ec,&LAB_8063c898,FUN_8060f010);
  FUN_80608bd4(2,FUN_80609254,&LAB_8063c898,&LAB_8063c898);
  FUN_80608bd4(3,FUN_80609290,FUN_8063c8bc,&LAB_8063c898);
  FUN_80608bd4(4,FUN_806092b8,&LAB_8063c898,FUN_8063c8bc);
  return;
}


/* 0x806091e0 */

undefined4 FUN_806091e0(void)

{
  return DAT_80917ed0;
}


/* 0x806091ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806091ec(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_806091e0();
  if (iVar1 != 0) {
    FUN_80609254();
  }
  (*(code *)*_DAT_8091dd64)(param_2 + 0xc);
  FUN_80607ed0(param_2);
  DAT_80917ed0 = 1;
  return 0;
}


/* 0x80609254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609254(void)

{
  DAT_80917ed0 = 0;
  FUN_8060907c();
  if (_DAT_8091dd7c != (code *)0x0) {
    (*_DAT_8091dd7c)();
  }
  return 0;
}


/* 0x80609290 */

uint FUN_80609290(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_80608190(*param_1);
  return -(uint)(iVar1 != 0) & 0x503;
}


/* 0x806092b8 */

undefined4 FUN_806092b8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80608270();
  uVar2 = 2;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  *param_2 = uVar2;
  return 0;
}


/* 0x806092f0 */

void FUN_806092f0(void)

{
  FUN_80608bd4(0x1e,FUN_806093b0,FUN_8060e6f0,FUN_8060f380);
  FUN_80608bd4(0x1f,FUN_8060945c,FUN_8060e6a0,&LAB_8063c898);
  FUN_80608bd4(0x20,FUN_806094dc,FUN_8060e6a0,&LAB_8063c898);
  FUN_80608bd4(0x21,FUN_80609560,FUN_8060e6a0,&LAB_8063c898);
  FUN_80608bd4(0x22,FUN_806095dc,FUN_8060e6a0,FUN_8060f380);
  return;
}


/* 0x806093b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_806093b0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80608290();
  uVar2 = 0x50c;
  if (iVar1 != 0) {
    uVar2 = 0x50d;
    if (*(int *)(_DAT_8091dd64 + 0x18) != 0) {
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x18))
                        (*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 0x10,
                         *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c));
      uVar2 = -(uint)(iVar1 == -1) & 0x504;
      *param_2 = iVar1;
    }
  }
  return uVar2;
}


/* 0x8060945c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8060945c(int *param_1)

{
  int iVar1;
  uint uVar2;

  if (*param_1 == 0) {
    (**(code **)(_DAT_8091dd64 + 4))();
  }
  iVar1 = FUN_80608270();
  uVar2 = 0x503;
  if (iVar1 == 0) {
    if (*(code **)(_DAT_8091dd64 + 0x24) == (code *)0x0) {
      uVar2 = 0x50d;
    }
    else {
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x24))(param_1);
      uVar2 = -(uint)(iVar1 != 0) & 0x505;
    }
  }
  return uVar2;
}


/* 0x806094dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_806094dc(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80608290();
  if (iVar1 == 0) {
    uVar2 = 0x503;
    if (*param_1 == 0) {
      DAT_80917de8 = 0;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x50d;
    if (*(code **)(_DAT_8091dd64 + 0x20) != (code *)0x0) {
      if (param_1[1] == 0) {
        uVar2 = 0x505;
      }
      else {
        iVar1 = (**(code **)(_DAT_8091dd64 + 0x20))(param_1);
        uVar2 = -(uint)(iVar1 != 0) & 0x505;
      }
    }
  }
  return uVar2;
}


/* 0x80609560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80609560(int *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80608290();
  if (iVar1 == 0) {
    if (*param_1 == 0) {
      DAT_80917de8 = 1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0x503;
    }
  }
  else if (*(code **)(_DAT_8091dd64 + 0x1c) == (code *)0x0) {
    uVar2 = 0x50d;
  }
  else {
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x1c))(param_1);
    uVar2 = -(uint)(iVar1 != 0) & 0x505;
  }
  return uVar2;
}


/* 0x806095dc */

undefined4 FUN_806095dc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80608290();
  uVar2 = 0x503;
  if ((iVar1 == 0) && (uVar2 = 0x503, *param_1 == 0)) {
    if (DAT_80917de8 == 0) {
      *param_2 = 1;
    }
    else {
      *param_2 = 0;
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80609640 */

void FUN_80609640(void)

{
  FUN_80608bd4(0xb,FUN_806098bc,FUN_8060ecfc,&LAB_8063c898);
  FUN_80608bd4(0xc,FUN_80609984,FUN_8060eca0,&LAB_8063c898);
  FUN_80608bd4(0xe,FUN_80609af0,FUN_8060eca0,FUN_8060f380);
  FUN_80608bd4(0x10,FUN_80609b4c,FUN_8060eca0,&LAB_8063c898);
  FUN_80608bd4(10,FUN_80609bbc,FUN_8060eca0,FUN_8060ecfc);
  FUN_80608bd4(0xf,FUN_80609c98,FUN_8060eca0,&LAB_8063c898);
  return;
}


/* 0x80609718 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609718(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_18 [8];

  if (param_2 != 0) {
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(param_1,param_3,1,auStack_18);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(param_1 + param_2 + -1,param_3,1,auStack_18);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  return 0;
}


/* 0x806097ac */

uint FUN_806097ac(ushort *param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0;
  bVar4 = ((uint)param_1 & 1) != 0;
  if (bVar4) {
    uVar7 = (uint)*(byte *)param_1;
    param_1 = (ushort *)((int)param_1 + 1);
    param_2 = param_2 + -1;
  }
  if (param_2 < 2) goto LAB_80609870;
  uVar6 = 1U - param_2 & 7;
  if (uVar6 != 0) {
    if (uVar6 < 6) {
      if (uVar6 < 4) {
        if (uVar6 < 2) goto LAB_80609840;
        uVar5 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -2;
        uVar7 = uVar7 + uVar5;
      }
      uVar5 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -2;
      uVar7 = uVar7 + uVar5;
    }
    uVar5 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -2;
    uVar7 = uVar7 + uVar5;
    if (param_2 < 2) goto LAB_80609870;
  }
LAB_80609840:
  do {
    uVar5 = *param_1;
    puVar1 = param_1 + 1;
    puVar2 = param_1 + 2;
    puVar3 = param_1 + 3;
    param_1 = param_1 + 4;
    param_2 = param_2 + -8;
    uVar7 = uVar7 + uVar5 + (uint)*puVar1 + (uint)*puVar2 + (uint)*puVar3;
  } while (1 < param_2);
LAB_80609870:
  if (0 < param_2) {
    uVar7 = uVar7 + (uint)*(byte *)param_1 * 0x100;
  }
  uVar7 = (uVar7 & 0xffff) + (uVar7 >> 0x10);
  uVar7 = (uVar7 & 0xffff) + (uVar7 >> 0x10);
  if (bVar4) {
    uVar7 = (uVar7 & 0xff) << 8 | (uVar7 & 0xff00) >> 8;
  }
  return uVar7;
}


/* 0x806098bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_806098bc(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[2];
  iVar2 = param_1[1];
  if (iVar3 - 1U < 2 || iVar3 == 4) {
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar2 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar2 % iVar3 == 0) {
      iVar2 = (**(code **)(_DAT_8091dd64 + 0x10))(iVar2,1,iVar3,*param_1);
      return -(uint)(iVar2 != 0) & 0x502;
    }
  }
  iVar2 = FUN_80609718(iVar2,param_1[2],1);
  uVar1 = 0x502;
  if (iVar2 == 0) {
    FUN_8061fd60(*param_1,param_1[1],param_1[2]);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80609984 */

undefined4 FUN_80609984(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint local_28 [4];

  uVar6 = *param_1;
  uVar5 = param_1[1];
  local_28[0] = param_1[2];
  iVar1 = FUN_80609718(*param_1,param_1[1],1);
  if (iVar1 != 0) {
    return 0x502;
  }
  uVar4 = 4 - (uVar6 & 3) & 3;
  if (uVar5 < uVar4) {
    uVar4 = uVar5;
  }
  FUN_8061fd60(local_28,uVar6,uVar4);
  puVar7 = (uint *)(uVar6 + uVar4);
  uVar5 = uVar5 - uVar4;
  uVar6 = uVar5 - (uVar5 & 3);
  local_28[0] = local_28[0] << ((uVar4 & 3) << 3) | local_28[0] >> ((4 - uVar4) * 8 & 0x1f);
  FUN_8061fd60(local_28,(int)puVar7 + (uVar5 - (uVar5 & 3)));
  if (uVar6 == 0) {
    return 0;
  }
  puVar3 = (uint *)(uVar6 + (int)puVar7);
  uVar5 = uVar6 & 0xf;
  if ((int)uVar6 < 1) {
LAB_80609a8c:
    *puVar7 = local_28[0];
    puVar7 = puVar7 + 1;
    if (puVar3 <= puVar7) {
      return 0;
    }
  }
  else if (uVar5 != 0) {
    if (4 < uVar5) {
      if (8 < uVar5) {
        if (0xc < uVar5) {
          puVar2 = puVar7;
          goto LAB_80609aa8;
        }
        *puVar7 = local_28[0];
        puVar7 = puVar7 + 1;
      }
      *puVar7 = local_28[0];
      puVar7 = puVar7 + 1;
    }
    goto LAB_80609a8c;
  }
  puVar2 = puVar7;
LAB_80609aa8:
  do {
    *puVar7 = local_28[0];
    puVar2 = puVar2 + 4;
    puVar7[1] = local_28[0];
    puVar7[2] = local_28[0];
    puVar7[3] = local_28[0];
    puVar7 = puVar7 + 4;
  } while (puVar2 < puVar3);
  return 0;
}


/* 0x80609af0 */

undefined4 FUN_80609af0(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_80609718(*param_1,param_1[1],0);
  uVar2 = 0x502;
  if (iVar1 == 0) {
    uVar3 = FUN_806097ac(*param_1,param_1[1]);
    uVar2 = 0;
    *param_2 = ~uVar3;
  }
  return uVar2;
}


/* 0x80609b4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609b4c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(_DAT_8091dd64 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_80609718(*param_1,param_1[1],0);
    if (iVar2 == 0) {
      (**(code **)(_DAT_8091dd64 + 8))(*param_1,param_1[1]);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x502;
    }
  }
  return uVar1;
}


/* 0x80609bbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609bbc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  iVar3 = param_1[1];
  puVar4 = (undefined *)*param_1;
  if (iVar3 - 1U < 2 || iVar3 == 4) {
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (puVar4 == (undefined *)0x80000000)) {
      trap(0x1800);
    }
    if ((int)puVar4 % iVar3 == 0) {
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(puVar4,0,iVar3,&DAT_80917ee0);
      puVar4 = &DAT_80917ee0;
      goto LAB_80609c6c;
    }
  }
  iVar1 = FUN_80609718(puVar4,iVar3,0);
LAB_80609c6c:
  uVar2 = 0x502;
  if (iVar1 == 0) {
    uVar2 = 0;
    *param_2 = puVar4;
    param_2[2] = iVar3;
  }
  return uVar2;
}


/* 0x80609c98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80609c98(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  if (*(code **)(_DAT_8091dd64 + 0xc) == (code *)0x0) {
    uVar1 = 0x50d;
  }
  else {
    iVar2 = (**(code **)(_DAT_8091dd64 + 0xc))(*param_1,param_1[1],param_1[2]);
    uVar1 = -(uint)(iVar2 != 0) & 0x502;
  }
  return uVar1;
}


/* 0x80609cf0 */

void FUN_80609cf0(void)

{
  FUN_80608bd4(0xd,FUN_80609d44,FUN_8060eca0,&LAB_8063c898);
  FUN_80608bd4(0x11,FUN_80609e50,FUN_8060ed60,FUN_8060f3fc);
  return;
}


/* 0x80609d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609d44(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 local_10 [8];

  iVar1 = FUN_80609718(*param_1,param_1[1],0);
  uVar2 = 0x502;
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_1[1] != 0) {
      puVar3 = (undefined1 *)param_1[2];
      if (((undefined1 *)*param_1 < puVar3) && (puVar3 < (undefined1 *)*param_1 + param_1[1])) {
        local_10[0] = *puVar3;
      }
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(param_1[2],1,1,local_10);
      uVar2 = 0x502;
      if (iVar1 == 0) {
        uVar4 = param_1[2] + param_1[1];
        if ((*param_1 < uVar4) && (uVar4 < *param_1 + param_1[1])) {
          local_10[0] = *(undefined1 *)(uVar4 - 1);
        }
        iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(param_1[2] + param_1[1] + -1,1,1,local_10);
        uVar2 = 0x502;
        if (iVar1 == 0) {
          FUN_805e4ee0(param_1[2],*param_1,param_1[1]);
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0x80609e50 */

undefined4 FUN_80609e50(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = param_1[3];
  uVar5 = param_1[5];
  iVar1 = FUN_80609718(*param_1,param_1[1],0);
  if (iVar1 != 0) {
    return 0x502;
  }
  uVar3 = param_1[1];
  if ((int)uVar3 < 1) {
    uVar4 = *param_1 - uVar5;
    uVar3 = (uVar4 + uVar3) - 1;
    iVar1 = -1;
    if (uVar4 < uVar3) {
      return 0x50f;
    }
  }
  else {
    uVar4 = *param_1;
    uVar3 = ((uVar4 + uVar3) - uVar5) + 1;
    iVar1 = 1;
    if (uVar3 < uVar4) {
      return 0x50f;
    }
  }
  if (param_1[2] == 0) {
    if (uVar4 == uVar3) {
      return 0x50f;
    }
    do {
      iVar2 = FUN_805e4e60(uVar4,uVar6,uVar5);
      if (iVar2 == 0) {
        *param_2 = uVar4;
        return 0;
      }
      uVar4 = uVar4 + iVar1;
    } while (uVar4 != uVar3);
    return 0x50f;
  }
  if (uVar4 == uVar3) {
    return 0x50f;
  }
  do {
    iVar2 = FUN_805e4e60(uVar4,uVar6,uVar5);
    if (iVar2 != 0) {
      *param_2 = uVar4;
      return 0;
    }
    uVar4 = uVar4 + iVar1;
  } while (uVar4 != uVar3);
  return 0x50f;
}


/* 0x80609f80 */

void FUN_80609f80(void)

{
  FUN_80608bd4(0x28,FUN_80609fd4,FUN_8060edb0,FUN_8060ecfc);
  FUN_80608bd4(0x29,FUN_8060a070,FUN_8060ee0c,&LAB_8063c898);
  return;
}


/* 0x80609fd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80609fd4(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  if (param_1[1] == 0) {
    iVar1 = FUN_80608120(*param_1,local_18);
  }
  else {
    if (*(code **)(_DAT_8091dd64 + 0x2c) == (code *)0x0) {
      return 0x50d;
    }
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x2c))(param_1 + 1,*param_1,local_18);
  }
  uVar2 = 0x501;
  if (iVar1 != -1) {
    param_2[2] = param_1[4];
    uVar2 = 0;
    *param_2 = local_18[0] + param_1[3];
  }
  return uVar2;
}


/* 0x8060a070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8060a070(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int local_10 [2];

  if (param_1[1] == 0) {
    iVar1 = FUN_80608120(*param_1,local_10);
  }
  else {
    if (*(int *)(_DAT_8091dd64 + 0x28) == 0) {
      return 0x50d;
    }
    if (*(code **)(_DAT_8091dd64 + 0x2c) == (code *)0x0) {
      return 0x50d;
    }
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x2c))(param_1 + 1,*param_1,local_10);
  }
  uVar2 = 0x501;
  if (iVar1 != -1) {
    FUN_8061fd60(param_1[3],local_10[0] + param_1[4],param_1[5]);
    if (param_1[1] == 0) {
      iVar1 = FUN_806080a8(*param_1,local_10[0]);
    }
    else {
      iVar1 = (**(code **)(_DAT_8091dd64 + 0x28))(param_1 + 1,*param_1,local_10[0]);
    }
    uVar2 = -(uint)(iVar1 == -1) & 0x501;
  }
  return uVar2;
}


/* 0x8060a160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060a160(void)

{
  DAT_80917ef4 = &DAT_80917ef0;
  DAT_80917ef0 = &DAT_80917ef0;
  _DAT_8091dd80 = &LAB_8060a3a0;
  FUN_80608bd4(0x46,FUN_8060a2f8,&LAB_8063c898,FUN_8060ea7c);
  return;
}


/* 0x8060a1b4 */

void FUN_8060a1b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


/* 0x8060a1c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060a1c8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_806215d0();
  if (param_1[2] == 1) {
    FUN_806215c4(uVar1);
  }
  else {
    iVar2 = 1;
    if (_DAT_8091dd80 != (code *)0x0) {
      iVar2 = (*_DAT_8091dd80)();
    }
    param_1[1] = (int)&DAT_80917ef0;
    *param_1 = (int)DAT_80917ef0;
    DAT_80917ef0 = param_1;
    *(int **)(*param_1 + 4) = param_1;
    param_1[2] = 1;
    FUN_806215c4(uVar1);
    if (iVar2 != 0) {
      FUN_806085a0();
    }
  }
  return;
}


/* 0x8060a27c */

undefined4 FUN_8060a27c(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  if (param_1[2] == 0) {
    FUN_806215c4(uVar1);
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    param_1[2] = 0;
    FUN_806215c4(uVar1);
    if ((code *)param_1[4] == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      (*(code *)param_1[4])(param_1[5]);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8060a2f8 */

undefined4 FUN_8060a2f8(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar2 = FUN_806215d0();
  piVar1 = DAT_80917ef4;
  piVar3 = (int *)0x0;
  if ((undefined4 **)DAT_80917ef0 != &DAT_80917ef0) {
    *(int *)DAT_80917ef4[1] = *DAT_80917ef4;
    *(int *)(*piVar1 + 4) = piVar1[1];
    piVar1[2] = 0;
    piVar3 = piVar1;
  }
  FUN_806215c4(uVar2);
  if (piVar3 == (int *)0x0) {
    *param_2 = 0;
  }
  else {
    (*(code *)piVar3[3])(piVar3[5],param_2);
    if ((code *)piVar3[4] != (code *)0x0) {
      (*(code *)piVar3[4])(piVar3[5]);
    }
  }
  return 0;
}


/* 0x8060a3c0 */

void FUN_8060a3c0(void)

{
  FUN_80608bd4(0x5a,FUN_8060a564,FUN_8060e6f0,FUN_8060f380);
  return;
}


/* 0x8060a3f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060a3f4(void)

{
  (**(code **)(_DAT_8091dd64 + 0x34))();
  return;
}


/* 0x8060a458 */

void FUN_8060a458(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;

  if (*(int *)(param_1 + 0x1c) == 1) {
    uVar3 = (**(code **)(param_1 + 0x30))
                      (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x20) = uVar3;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x30))
                      (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                       *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                       *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  puVar2 = (undefined4 *)FUN_805f2470();
  *(undefined4 *)(param_1 + 0x28) = *puVar2;
  FUN_8060a1b4(param_1,&LAB_8060a41c,FUN_8060a3f4,param_1);
  FUN_8060a1c8(param_1);
  return;
}


/* 0x8060a564 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8060a564(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;

  iVar1 = FUN_80608290();
  uVar2 = 0x503;
  if ((((iVar1 != 0) && (uVar2 = 0x50d, *(int *)(_DAT_8091dd64 + 0x18) != 0)) &&
      (*(code **)(_DAT_8091dd64 + 0x30) != (code *)0x0)) &&
     (uVar2 = 0x50d, *(int *)(_DAT_8091dd64 + 0x34) != 0)) {
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x30))(0x60);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0xc);
      FUN_8061fd60(param_1 + 0x10,iVar1 + 0x34,0x28);
      *(uint *)(iVar1 + 0x1c) = *(uint *)(param_1 + 0x40) >> 0xf & 1;
      *(int *)(param_1 + 0x10) = iVar1;
      iVar3 = (**(code **)(_DAT_8091dd64 + 0x18))
                        (*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                         *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 8),FUN_8060a458,param_1 + 0x10,
                         *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c));
      *param_2 = iVar3;
      if (iVar3 != -1) {
        *(int *)(iVar1 + 0x18) = iVar3;
        local_1c = *param_2;
        local_20 = 3;
        iVar1 = (**(code **)(_DAT_8091dd64 + 0x1c))(&local_20);
        return -(uint)(iVar1 != 0) & 0x504;
      }
    }
    uVar2 = 0x504;
  }
  return uVar2;
}


/* 0x8060a6c0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8060a6c0(int *param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int local_98;
  int local_94;
  int local_90 [2];
  byte *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28 [4];

  puVar2 = PTR_PTR_80916aa0;
  if (*(char *)*param_1 == '\0') {
    return 0;
  }
LAB_8060a6fc:
  do {
    pbVar6 = (byte *)*param_1;
    if ((puVar2[*pbVar6] & 0x28) != 0) {
      *param_1 = (int)(pbVar6 + 1);
      if (pbVar6[1] != 0) goto LAB_8060a6fc;
    }
    pbVar6 = (byte *)*param_1;
    uVar8 = (uint)*pbVar6;
    if ((PTR_PTR_80916aa0[uVar8] & 0x40) == 0) {
      if (uVar8 == 0x2b || uVar8 == 0x2d) {
        *param_1 = (int)(pbVar6 + 1);
        iVar3 = FUN_805e4980(pbVar6 + 1,&local_94,0);
        if (*param_1 == local_94) goto LAB_8060ad80;
        if (param_1[5] != 0) {
          if (uVar8 == 0x2d) {
            iVar3 = -iVar3;
          }
          param_1[1] = param_1[1] + iVar3;
        }
        *param_1 = local_94;
        goto LAB_8060ad8c;
      }
      if (uVar8 == 0x2a) {
        if (param_1[5] != 0) {
          iVar3 = (**(code **)(_DAT_8091dd64 + 0x10))(param_1[1],0,4,local_90);
          if (iVar3 != 0) {
            param_1[6] = 0x509;
            return -1;
          }
          param_1[1] = local_90[0];
        }
        pcVar4 = (char *)(*param_1 + 1);
      }
      else {
        if (uVar8 == 0x21) {
          if ((param_1[5] != 0) && (iVar3 = FUN_8060b508(param_1,param_1 + 1,0), iVar3 != 0)) {
            return -1;
          }
          pcVar4 = (char *)(*param_1 + 1);
          goto LAB_8060ad88;
        }
        if (uVar8 != 0x40) {
          if (uVar8 != 0x24) {
            if (uVar8 == 0x7b) {
              iVar5 = param_1[1];
              iVar11 = param_1[5];
              local_84 = param_1[1];
              local_80 = param_1[2];
              local_7c = param_1[3];
              local_78 = param_1[4];
              local_74 = param_1[5];
              local_70 = param_1[6];
              local_88 = (byte *)(*param_1 + 1);
              iVar3 = 0;
              if (param_1[1] == 0) {
                local_74 = 0;
                iVar3 = FUN_8060a6c0(&local_88);
              }
              else {
                do {
                  if (local_84 == 0) break;
                  local_88 = pbVar6 + 1;
                  iVar3 = FUN_8060a6c0(&local_88);
                } while (iVar3 == 0);
              }
              *param_1 = (int)local_88;
              param_1[1] = local_84;
              param_1[2] = local_80;
              param_1[3] = local_7c;
              param_1[4] = local_78;
              param_1[5] = local_74;
              param_1[6] = local_70;
              if (iVar3 != 0) {
                return iVar3;
              }
              param_1[1] = iVar5;
              param_1[5] = iVar11;
            }
            else {
              if (uVar8 == 0x7d) {
LAB_8060aa74:
                *param_1 = (int)(pbVar6 + 1);
                return 0;
              }
              if (uVar8 == 0x3c) {
                iVar5 = param_1[1];
                local_64 = param_1[1];
                local_60 = param_1[2];
                local_5c = param_1[3];
                local_58 = param_1[4];
                local_54 = param_1[5];
                local_50 = param_1[6];
                local_68 = *param_1 + 1;
                iVar3 = FUN_8060a6c0(&local_68);
                if (iVar3 != 0) {
                  *param_1 = local_68;
                  param_1[1] = local_64;
                  param_1[2] = local_60;
                  param_1[3] = local_5c;
                  param_1[4] = local_58;
                  param_1[5] = local_54;
                  param_1[6] = local_50;
                  return iVar3;
                }
                *param_1 = local_68;
                param_1[1] = local_64;
                param_1[2] = local_60;
                param_1[3] = local_5c;
                param_1[4] = local_58;
                param_1[5] = local_54;
                param_1[6] = local_50;
                param_1[1] = iVar5;
              }
              else {
                if (uVar8 == 0x3e) goto LAB_8060aa74;
                pcVar4 = (char *)*param_1;
                cVar1 = *pcVar4;
                if (cVar1 != '(') {
                  if (cVar1 == ')') {
                    *param_1 = (int)(pcVar4 + 1);
                    return 0;
                  }
                  pcVar4 = pcVar4 + 1;
                  if (cVar1 != '_') {
                    if (cVar1 == '\0') {
                      return 0;
                    }
                    goto LAB_8060ad80;
                  }
                  goto LAB_8060ad88;
                }
                iVar3 = param_1[1];
                uVar8 = FUN_805e4b90(pcVar4 + 1,local_28,0);
                if (*param_1 + 1 == local_28[0] || uVar8 == 0) {
                  param_1[6] = 0x50e;
                  return -1;
                }
                if (param_1[5] == 0) {
                  uVar8 = 1;
                }
                *param_1 = local_28[0];
                local_48 = *param_1;
                local_44 = param_1[1];
                local_40 = param_1[2];
                local_3c = param_1[3];
                local_38 = param_1[4];
                local_34 = param_1[5];
                local_30 = param_1[6];
                uVar10 = 0;
                if (uVar8 != 0) {
                  uVar7 = uVar8 & 3;
                  if (0 < (int)uVar8) {
                    if (uVar7 == 0) goto LAB_8060ac7c;
                    if (1 < uVar7) {
                      if (2 < uVar7) {
                        local_48 = local_28[0];
                        iVar5 = FUN_8060a6c0(&local_48);
                        uVar10 = 1;
                        if (iVar5 != 0) goto LAB_8060acd0;
                      }
                      local_48 = local_28[0];
                      iVar5 = FUN_8060a6c0(&local_48);
                      uVar10 = uVar10 + 1;
                      if (iVar5 != 0) {
LAB_8060acd0:
                        *param_1 = local_48;
                        param_1[1] = local_44;
                        param_1[2] = local_40;
                        param_1[3] = local_3c;
                        param_1[4] = local_38;
                        param_1[5] = local_34;
                        param_1[6] = local_30;
                        return -1;
                      }
                    }
                  }
                  local_48 = local_28[0];
                  iVar5 = FUN_8060a6c0(&local_48);
                  uVar10 = uVar10 + 1;
                  while( true ) {
                    if (iVar5 != 0) goto LAB_8060acd0;
                    if (uVar8 <= uVar10) break;
LAB_8060ac7c:
                    local_48 = local_28[0];
                    iVar5 = FUN_8060a6c0(&local_48);
                    if (iVar5 != 0) goto LAB_8060acd0;
                    local_48 = local_28[0];
                    iVar5 = FUN_8060a6c0(&local_48);
                    if (iVar5 != 0) goto LAB_8060acd0;
                    local_48 = local_28[0];
                    iVar5 = FUN_8060a6c0(&local_48);
                    if (iVar5 != 0) goto LAB_8060acd0;
                    local_48 = local_28[0];
                    iVar5 = FUN_8060a6c0(&local_48);
                    uVar10 = uVar10 + 4;
                  }
                }
                *param_1 = local_48;
                param_1[1] = local_44;
                param_1[2] = local_40;
                param_1[3] = local_3c;
                param_1[4] = local_38;
                param_1[5] = local_34;
                param_1[6] = local_30;
                param_1[1] = iVar3;
              }
            }
            goto LAB_8060ad8c;
          }
          if ((param_1[5] != 0) && (iVar3 = FUN_8060b688(param_1,param_1[1]), iVar3 != 0)) {
            return -1;
          }
          pcVar4 = (char *)(*param_1 + 1);
          goto LAB_8060ad88;
        }
        iVar3 = 4;
        uVar9 = 0;
        switch(pbVar6[1]) {
        case 0x62:
          iVar5 = *param_1;
          iVar3 = 1;
          uVar9 = 3;
          break;
        default:
          goto switchD_8060a8ac_caseD_63;
        case 100:
          iVar5 = *param_1;
          iVar3 = 8;
          uVar9 = 5;
          break;
        case 0x66:
          iVar5 = *param_1;
          iVar3 = 4;
          uVar9 = 4;
          break;
        case 0x6c:
          iVar5 = *param_1;
          iVar3 = 4;
          uVar9 = 0;
          break;
        case 0x77:
          iVar5 = *param_1;
          iVar3 = 2;
          uVar9 = 2;
          break;
        case 0x78:
          iVar5 = *param_1;
          iVar3 = 10;
          uVar9 = 6;
        }
        *param_1 = iVar5 + 1;
switchD_8060a8ac_caseD_63:
        if (param_1[5] != 0) {
          iVar5 = FUN_8060b508(param_1,param_1[1],uVar9);
          if (iVar5 != 0) {
            return -1;
          }
          param_1[1] = param_1[1] + iVar3;
        }
        pcVar4 = (char *)(*param_1 + 1);
      }
LAB_8060ad88:
      *param_1 = (int)pcVar4;
    }
    else {
      iVar3 = FUN_805e4b90(pbVar6,&local_98,0);
      if (*param_1 == local_98) {
LAB_8060ad80:
        param_1[6] = 0x50e;
        return -1;
      }
      if (param_1[5] != 0) {
        param_1[1] = iVar3;
      }
      *param_1 = local_98;
    }
LAB_8060ad8c:
    puVar2 = PTR_PTR_80916aa0;
    if (*(char *)*param_1 == '\0') {
      return 0;
    }
  } while( true );
}


/* 0x8060adc0 */

void FUN_8060adc0(void)

{
  DAT_80917f04 = 0x8095f530;
  FUN_80608bd4(0x5b,FUN_8060ae04,FUN_8060f230,FUN_8060ecfc);
  return;
}


/* 0x8060ae04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8060ae04(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_40 [3];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  puVar3 = &DAT_80917f04;
  local_28 = 0;
  DAT_80917f04 = 0x8095f530;
  if (*param_1 != 0) {
    DAT_80917f54 = 0;
    local_40[0] = *param_1;
    local_40[1] = 0;
    local_2c = 1;
    local_30 = DAT_80917f58;
    iVar1 = FUN_80608290();
    if ((iVar1 == 0) || (puVar2 = &DAT_80917f2c, *(int *)(_DAT_8091dd64 + 0x38) == 0)) {
      local_34 = 0;
      local_40[2] = DAT_80917f04;
      FUN_8060a6c0(local_40);
      DAT_80917f2c = local_34;
    }
    else {
      puVar5 = &DAT_80917f2c;
      piVar4 = &DAT_80917f04;
      do {
        if (*piVar4 == 0 || puVar2 <= &DAT_80917f2c) {
          *puVar5 = 0;
        }
        else if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
          *puVar5 = 0;
        }
        else {
          (**(code **)(_DAT_8091dd64 + 0x34))();
          *puVar3 = 0;
          *puVar5 = 0;
        }
        if (piVar4[1] == 0 || puVar2 + 1 <= &DAT_80917f2c) {
          puVar5[1] = 0;
        }
        else if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
          puVar5[1] = 0;
        }
        else {
          (**(code **)(_DAT_8091dd64 + 0x34))();
          puVar3[1] = 0;
          puVar5[1] = 0;
        }
        puVar5 = puVar5 + 2;
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 2;
        piVar4 = piVar4 + 2;
      } while ((int)puVar2 < -0x7f6e80ac);
      local_34 = 0;
      local_40[2] = DAT_80917f04;
      if (DAT_80917f00 == 0) {
        FUN_8060a6c0(local_40);
      }
      else {
        (**(code **)(_DAT_8091dd64 + 0x38))();
        FUN_8060a6c0(local_40);
        (**(code **)(_DAT_8091dd64 + 0x3c))();
      }
      (&DAT_80917f2c)[DAT_80917f54] = local_34;
    }
    DAT_80917f54 = 0;
  }
  iVar1 = 0;
  if (local_28 == 0) {
    local_28 = FUN_8060b164(param_2);
  }
  else {
    puVar3 = &DAT_80917f04;
    piVar4 = &DAT_80917f04;
    do {
      if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
        return local_28;
      }
      if (*piVar4 != 0 && iVar1 != 0) {
        (**(code **)(_DAT_8091dd64 + 0x34))();
        *puVar3 = 0;
      }
      if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
        return local_28;
      }
      if (piVar4[1] != 0 && iVar1 != -1) {
        (**(code **)(_DAT_8091dd64 + 0x34))();
        puVar3[1] = 0;
      }
      if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
        return local_28;
      }
      if (piVar4[2] != 0 && iVar1 != -2) {
        (**(code **)(_DAT_8091dd64 + 0x34))();
        puVar3[2] = 0;
      }
      if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
        return local_28;
      }
      if (piVar4[3] != 0 && iVar1 != -3) {
        (**(code **)(_DAT_8091dd64 + 0x34))();
        puVar3[3] = 0;
      }
      if (*(code **)(_DAT_8091dd64 + 0x34) == (code *)0x0) {
        return local_28;
      }
      if (piVar4[4] != 0 && iVar1 != -4) {
        (**(code **)(_DAT_8091dd64 + 0x34))();
        puVar3[4] = 0;
      }
      puVar3 = puVar3 + 5;
      iVar1 = iVar1 + 5;
      piVar4 = piVar4 + 5;
    } while (iVar1 < 10);
  }
  return local_28;
}


/* 0x8060b164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8060b164(int *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = 0;
  iVar5 = 0;
  uVar6 = 0;
  if (0 < (int)DAT_80917f54) {
    piVar2 = &DAT_80917f2c;
    uVar3 = DAT_80917f54 & 3;
    bVar1 = DAT_806c01a4 - 0x38U < DAT_80917f58;
    if (uVar3 != 0) {
      if (1 < uVar3) {
        if (2 < uVar3) {
          uVar6 = DAT_80917f58;
          if (bVar1) {
            uVar6 = DAT_806c01a4 - 0x38U;
          }
          iVar5 = 1;
          if (DAT_80917f2c <= (int)uVar6) {
            uVar6 = 0;
            piVar2 = &DAT_80917f30;
            iVar8 = 1;
          }
        }
        if (bVar1) {
          uVar6 = (uVar6 - 0x38) + DAT_806c01a4;
        }
        else {
          uVar6 = uVar6 + DAT_80917f58;
        }
        iVar5 = iVar5 + 1;
        if (*piVar2 <= (int)uVar6) {
          uVar6 = 0;
          piVar2 = piVar2 + 1;
          iVar8 = iVar8 + 1;
        }
      }
      if (bVar1) {
        uVar6 = (uVar6 - 0x38) + DAT_806c01a4;
      }
      else {
        uVar6 = uVar6 + DAT_80917f58;
      }
      iVar5 = iVar5 + 1;
      if (*piVar2 <= (int)uVar6) {
        uVar6 = 0;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
      if ((int)DAT_80917f54 <= iVar5) goto LAB_8060b338;
    }
    do {
      if (bVar1) {
        iVar7 = (uVar6 - 0x38) + DAT_806c01a4;
      }
      else {
        iVar7 = uVar6 + DAT_80917f58;
      }
      if (*piVar2 <= iVar7) {
        iVar7 = 0;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
      if (bVar1) {
        iVar7 = iVar7 + -0x38 + DAT_806c01a4;
      }
      else {
        iVar7 = iVar7 + DAT_80917f58;
      }
      if (*piVar2 <= iVar7) {
        iVar7 = 0;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
      if (bVar1) {
        iVar7 = iVar7 + -0x38 + DAT_806c01a4;
      }
      else {
        iVar7 = iVar7 + DAT_80917f58;
      }
      if (*piVar2 <= iVar7) {
        iVar7 = 0;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
      if (bVar1) {
        uVar6 = iVar7 + -0x38 + DAT_806c01a4;
      }
      else {
        uVar6 = iVar7 + DAT_80917f58;
      }
      iVar5 = iVar5 + 4;
      if (*piVar2 <= (int)uVar6) {
        uVar6 = 0;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
    } while (iVar5 < (int)DAT_80917f54);
  }
LAB_8060b338:
  DAT_80917f54 = DAT_80917f54 + 1;
  if (((1 < iVar8) && ((&DAT_80917f00)[iVar8] != 0)) &&
     (*(code **)(_DAT_8091dd64 + 0x34) != (code *)0x0)) {
    (**(code **)(_DAT_8091dd64 + 0x34))();
    (&DAT_80917f00)[iVar8] = 0;
  }
  iVar5 = DAT_806c01a4;
  if ((iVar8 == 10) || ((&DAT_80917f2c)[iVar8] == 0)) {
    param_1[2] = 0;
    iVar5 = 0;
  }
  else {
    *param_1 = (&DAT_80917f04)[iVar8] + uVar6;
    uVar4 = (&DAT_80917f2c)[iVar8] - uVar6;
    uVar3 = iVar5 - 0x38U;
    if (uVar4 < iVar5 - 0x38U) {
      uVar3 = uVar4;
    }
    param_1[2] = uVar3;
    iVar5 = 0x4000;
    if ((iVar8 == 0) && (DAT_80917f2c <= (int)(uVar3 + uVar6))) {
      iVar5 = (uint)(DAT_80917f08 != 0) << 0xe;
    }
  }
  return iVar5;
}


/* 0x8060b438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060b438(int param_1)

{
  int iVar1;

  (&DAT_80917f2c)[DAT_80917f54] = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_80608290();
  if (((iVar1 != 0) && (*(int *)(_DAT_8091dd64 + 0x30) != 0)) &&
     (DAT_80917f54 = DAT_80917f54 + 1, DAT_80917f54 < 10)) {
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x30))(*(undefined4 *)(param_1 + 0x10));
    (&DAT_80917f04)[DAT_80917f54] = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 8) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0x50a;
  return 0xffffffff;
}


/* 0x8060b508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060b508(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_20 [8];

  uVar4 = 4;
  if (param_3 == 2) {
    uVar4 = 2;
  }
  if (param_3 == 3) {
    uVar4 = 1;
  }
  if (param_3 == 5) {
    uVar4 = 8;
  }
  if (param_3 == 6) {
    uVar4 = 10;
  }
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < (int)(uVar4 + 1)) &&
     (iVar1 = FUN_8060b438(param_1), iVar1 == -1)) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)param_3;
  if (uVar4 < 5) {
    iVar2 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2,0,uVar4,auStack_20);
    iVar1 = iVar2;
  }
  else {
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2,0,1,auStack_20);
    iVar2 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2 + uVar4 + -1,0,1,auStack_20);
  }
  if (iVar1 == 0 && iVar2 == 0) {
    FUN_8061fd60(param_2,*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc),uVar4);
    uVar3 = 0;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar4;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = 0x509;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8060b688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060b688(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [8];

  iVar7 = 0;
  if (param_2 == (char *)0x0) {
    if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < 1) &&
       (iVar7 = FUN_8060b438(), iVar7 == -1)) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar7 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar7) = 1;
    if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < 1) &&
       (iVar7 = FUN_8060b438(param_1), iVar7 == -1)) {
      return 0xffffffff;
    }
    iVar7 = *(int *)(param_1 + 0xc);
    uVar2 = 0;
    *(int *)(param_1 + 0xc) = iVar7 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar7) = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < 1) &&
       (iVar3 = FUN_8060b438(param_1), iVar3 == -1)) {
      return 0xffffffff;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar3 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar3) = 1;
    do {
      iVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
      iVar3 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2,0,1,auStack_30);
      iVar4 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2 + iVar6,0,1,auStack_30);
      if (iVar3 == 0 && iVar4 != 0) {
        iVar6 = ((uint)(param_2 + iVar6) & 0xfffff800) - (int)(param_2 + 1);
        iVar7 = (**(code **)(_DAT_8091dd64 + 0x10))(param_2 + iVar6,0,1,auStack_30);
      }
      iVar5 = 0;
      if (iVar3 != 0 || iVar7 != 0) {
        uVar2 = 0x509;
LAB_8060b924:
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        return 0xffffffff;
      }
      if (*param_2 != '\0' && 0 < iVar6) {
        do {
          iVar3 = *(int *)(param_1 + 0xc);
          *(int *)(param_1 + 0xc) = iVar3 + 1;
          cVar1 = *param_2;
          param_2 = param_2 + 1;
          *(char *)(*(int *)(param_1 + 8) + iVar3) = cVar1;
          iVar5 = iVar5 + 1;
        } while (*param_2 != '\0' && iVar5 < iVar6);
      }
      if (*param_2 == '\0') {
        if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < 1) &&
           (iVar7 = FUN_8060b438(param_1), iVar7 == -1)) {
          return 0xffffffff;
        }
        iVar7 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar7 + 1;
        *(char *)(*(int *)(param_1 + 8) + iVar7) = *param_2;
        return 0;
      }
      uVar2 = 0x50a;
      if (iVar4 != 0) goto LAB_8060b924;
    } while ((0 < *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) ||
            (iVar3 = FUN_8060b438(param_1), iVar3 != -1));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8060b960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060b960(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;

  if (DAT_80917fbc != 0) {
    return;
  }
  FUN_80608bd4(0x51,FUN_8060bd4c,FUN_8060e850,&LAB_8063c898);
  FUN_80608bd4(0x50,FUN_8060be28,FUN_8060e6a0,&LAB_8063c898);
  DAT_80917f9c = 3;
  DAT_80917fa0 = FUN_8060bef0;
  DAT_80917fa4 = FUN_8060c494;
  FUN_8060e13c(&DAT_80917f94);
  DAT_80917fb0 = 4;
  DAT_80917fb4 = FUN_8060c190;
  DAT_80917fb8 = FUN_8060c494;
  FUN_8060e13c(&DAT_80917fa8);
  DAT_809181b0 = FUN_8060c568;
  DAT_809181b4 = FUN_80608270;
  FUN_8060ddc0();
  if (param_2 == 0) goto LAB_8060bb4c;
  uVar2 = -param_2 & 3;
  if (param_2 < 1) {
LAB_8060bab0:
    param_1[1] = (int)&DAT_8091dd88;
    *param_1 = (int)_DAT_8091dd88;
    param_2 = param_2 + -1;
    _DAT_8091dd88 = param_1;
    *(int **)(*param_1 + 4) = param_1;
    param_1 = param_1 + 10;
    if (param_2 == 0) goto LAB_8060bb4c;
  }
  else if (uVar2 != 0) {
    if (uVar2 < 3) {
      if (uVar2 < 2) {
        param_1[1] = (int)&DAT_8091dd88;
        *param_1 = (int)_DAT_8091dd88;
        param_2 = param_2 + -1;
        _DAT_8091dd88 = param_1;
        *(int **)(*param_1 + 4) = param_1;
        param_1 = param_1 + 10;
      }
      param_1[1] = (int)&DAT_8091dd88;
      *param_1 = (int)_DAT_8091dd88;
      param_2 = param_2 + -1;
      _DAT_8091dd88 = param_1;
      *(int **)(*param_1 + 4) = param_1;
      param_1 = param_1 + 10;
    }
    goto LAB_8060bab0;
  }
  do {
    param_1[1] = (int)&DAT_8091dd88;
    *param_1 = (int)_DAT_8091dd88;
    _DAT_8091dd88 = param_1;
    *(int **)(*param_1 + 4) = param_1;
    param_1[10] = (int)_DAT_8091dd88;
    param_1[0xb] = (int)&DAT_8091dd88;
    _DAT_8091dd88 = param_1 + 10;
    *(int **)(param_1[10] + 4) = param_1 + 10;
    param_1[0x14] = (int)_DAT_8091dd88;
    param_1[0x15] = (int)&DAT_8091dd88;
    _DAT_8091dd88 = param_1 + 0x14;
    *(int **)(param_1[0x14] + 4) = param_1 + 0x14;
    param_1[0x1e] = (int)_DAT_8091dd88;
    _DAT_8091dd88 = param_1 + 0x1e;
    param_1[0x1f] = (int)&DAT_8091dd88;
    piVar1 = param_1 + 0x1e;
    param_2 = param_2 + -4;
    param_1 = param_1 + 0x28;
    *(int **)(*piVar1 + 4) = _DAT_8091dd88;
  } while (param_2 != 0);
LAB_8060bb4c:
  FUN_806246a0();
  FUN_8060a1b4(&DAT_80917f7c,&LAB_8060bcbc,0,&DAT_80917f7c);
  DAT_80917fbc = 1;
  return;
}


/* 0x8060bb98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060bb98(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_28 [16];

  iVar1 = FUN_80608290();
  if (iVar1 == 0) {
    FUN_805e5050(auStack_28,0,0xc);
    FUN_80624bec();
    if (DAT_80917f68 == 0) {
      puVar2 = _DAT_8091dd90;
      if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
        do {
          if (puVar2[4] == -1) {
            if ((puVar2[5] & 0x10) == 0) {
              FUN_80002404(puVar2[2],0xd);
            }
            else {
              FUN_80624ac4(auStack_28,puVar2[5] & 3,puVar2[2]);
            }
            puVar2[5] = puVar2[5] | 0x80000000;
          }
          puVar2 = (undefined4 *)*puVar2;
        } while (puVar2 != (undefined4 *)&DAT_8091dd90);
      }
      FUN_80624664(auStack_28);
    }
    else {
      DAT_80917f74 = (undefined4 *)FUN_80624874(0x80ae8de0);
      DAT_80917f78 = *DAT_80917f74;
      FUN_80002404(DAT_80917f74,0xd);
      DAT_80917f60 = FUN_8062483c(0x80ae8de0);
    }
  }
  return;
}


/* 0x8060bd2c */

void FUN_8060bd2c(void)

{
  FUN_8060a1c8(&DAT_80917f7c);
  return;
}


/* 0x8060bd4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060bd4c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 == 0) {
    iVar1 = FUN_80608270();
    if (iVar1 == 0) {
      return 0x503;
    }
    iVar1 = param_1[2];
    if (iVar1 == 0) {
      if (param_1[3] == 0) {
        DAT_80917de8 = 1;
        DAT_80917f68 = 1;
        return 0;
      }
      iVar1 = param_1[2];
    }
    DAT_80917f70 = param_1[3];
    DAT_80917f6c = iVar1;
    DAT_80917f68 = 4;
    DAT_80917de8 = 1;
    return 0;
  }
  if (*param_1 != 3) {
    return 0x505;
  }
  iVar1 = FUN_80608290();
  if (iVar1 == 0) {
    return 0x503;
  }
  if (_DAT_8091dd70 == (code *)0x0) {
    return 0x50d;
  }
  uVar2 = (*_DAT_8091dd70)(param_1[1],param_1[2],param_1[3]);
  return uVar2;
}


/* 0x8060be28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060be28(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 == 0) {
    iVar2 = FUN_80608270();
    uVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_8060deb4(_DAT_80ae8de4,0xffffffff);
      if ((iVar2 == 0) || (iVar2 = FUN_8060deb4(DAT_80917f64,0xffffffff), iVar2 == 0)) {
        DAT_80917f68 = 2;
      }
      DAT_80917de8 = 1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x505;
    if (*param_1 == 3) {
      iVar2 = FUN_80608290();
      uVar1 = 0x503;
      if (iVar2 != 0) {
        if (_DAT_8091dd6c == (code *)0x0) {
          uVar1 = 0x50d;
        }
        else {
          uVar1 = (*_DAT_8091dd6c)(param_1[1]);
        }
      }
    }
  }
  return uVar1;
}


/* 0x8060bef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060bef0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_20 [8];

  if (*(int *)(param_1 + 4) == 0) {
    return 0x501;
  }
  piVar4 = (int *)**(undefined4 **)(param_1 + 8);
  iVar2 = -1;
  if (DAT_80917448 != (code *)0x0) {
    iVar2 = (*DAT_80917448)();
  }
  if (DAT_80917450 != (code *)0x0) {
    (*DAT_80917450)((uint)piVar4 & -iVar2,0);
  }
  iVar2 = (**(code **)(_DAT_8091dd64 + 0x10))(piVar4,0,4,auStack_20);
  if ((iVar2 != 0) ||
     (iVar2 = (**(code **)(_DAT_8091dd64 + 0x10))(piVar4,1,4,auStack_20), iVar2 != 0)) {
    if (DAT_80917448 == (code *)0x0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (*DAT_80917448)();
    }
    if (DAT_80917450 != (code *)0x0) {
      (*DAT_80917450)((uint)piVar4 & -iVar2,1);
    }
    return 0x502;
  }
  if (DAT_80917448 == (code *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (*DAT_80917448)();
  }
  if (DAT_80917450 != (code *)0x0) {
    (*DAT_80917450)((uint)piVar4 & -iVar2,1);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_80608270();
  }
  else {
    iVar2 = FUN_80608290();
  }
  if (iVar2 == 0) {
    return 0x503;
  }
  if (_DAT_8091dd88 == &DAT_8091dd88) {
    return 0x50b;
  }
  FUN_8060c95c();
  piVar1 = _DAT_8091dd8c;
  *(int *)_DAT_8091dd8c[1] = *_DAT_8091dd8c;
  *(int *)(*piVar1 + 4) = piVar1[1];
  FUN_8060c99c();
  piVar1[5] = 0x40000000;
  piVar1[2] = (int)piVar4;
  piVar1[7] = *(int *)(param_1 + 0x14);
  piVar1[8] = *(int *)(param_1 + 0x1c);
  piVar1[9] = *(int *)(param_1 + 0x20);
  piVar1[3] = *piVar4;
  if (*(int *)(param_1 + 4) < 2) {
    piVar1[6] = 0;
  }
  else {
    piVar1[6] = *(int *)(*(int *)(param_1 + 8) + 4);
  }
  if (piVar1[7] == 0 || piVar1[7] == 4) {
    piVar1[7] = 6;
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  if (uVar3 == 3) {
LAB_8060c114:
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    if (3 < uVar3) {
      if (uVar3 == 4) {
        piVar1[4] = 0;
        goto LAB_8060c11c;
      }
      goto LAB_8060c114;
    }
    iVar2 = -1;
    if (uVar3 != 0) goto LAB_8060c114;
  }
  piVar1[4] = iVar2;
LAB_8060c11c:
  FUN_8060c95c();
  piVar1[1] = (int)&DAT_8091dd90;
  *piVar1 = (int)_DAT_8091dd90;
  _DAT_8091dd90 = piVar1;
  *(int **)(*piVar1 + 4) = piVar1;
  FUN_8060c99c();
  if (*(int *)(param_1 + 0xc) == 0) {
    *param_2 = (int)piVar1;
  }
  else if (_DAT_8091dd78 == (code *)0x0) {
    *param_2 = (int)piVar1;
  }
  else {
    (*_DAT_8091dd78)(param_1);
    *param_2 = (int)piVar1;
  }
  return 0;
}


/* 0x8060c190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8060c190(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_40 [20];
  undefined4 *local_2c;

  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 3;
  if (iVar2 != 1) {
    if (iVar2 < 2) {
      if (iVar2 == 0) {
        return 0x501;
      }
LAB_8060c1fc:
      uVar5 = *(uint *)(*(int *)(param_1 + 8) + 8);
    }
    else if (iVar2 != 2) goto LAB_8060c1fc;
    iVar7 = *(int *)(*(int *)(param_1 + 8) + 4);
  }
  iVar6 = **(int **)(param_1 + 8);
  local_2c = param_2;
  iVar2 = FUN_80624ba0(iVar6,uVar5,*(undefined4 *)(_DAT_8091dd64 + 0x10));
  if (iVar2 != 0) {
    return 0x502;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_80608270();
  }
  else {
    iVar2 = FUN_80608290();
  }
  if (iVar2 == 0) {
    return 0x503;
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  if (uVar3 != 3) {
    if (uVar3 < 4) {
      iVar2 = -1;
      if (uVar3 == 0) goto LAB_8060c298;
    }
    else {
      iVar2 = 0;
      if (uVar3 == 4) goto LAB_8060c298;
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
LAB_8060c298:
  FUN_805e5050(auStack_40,0,0xc);
  FUN_8060c95c();
  piVar4 = _DAT_8091dd90;
  if (_DAT_8091dd90 != (int *)&DAT_8091dd90) {
    do {
      if ((((iVar2 == -1) && (piVar4[4] == -1)) || ((iVar2 == 0 && (piVar4[4] != -1)))) ||
         ((iVar2 != -1 && (piVar4[4] == 0)))) {
        if (((piVar4[5] & 0x10U) != 0) &&
           (iVar1 = FUN_80624ac4(auStack_40,piVar4[5] & 3,piVar4[2]), iVar1 != 0)) {
          FUN_8060c99c();
          return iVar1;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)&DAT_8091dd90);
  }
  FUN_8060c99c();
  iVar1 = FUN_80624ac4(auStack_40,uVar5,iVar6);
  if ((iVar1 == 0) && (iVar1 = 0x50b, _DAT_8091dd88 != &DAT_8091dd88)) {
    FUN_8060c95c();
    piVar4 = _DAT_8091dd8c;
    *(int *)_DAT_8091dd8c[1] = *_DAT_8091dd8c;
    *(int *)(*piVar4 + 4) = piVar4[1];
    FUN_8060c99c();
    piVar4[5] = uVar5 | 0x40000010;
    piVar4[2] = iVar6;
    iVar6 = *(int *)(param_1 + 0x14);
    piVar4[6] = iVar7;
    piVar4[7] = iVar6;
    piVar4[8] = *(int *)(param_1 + 0x1c);
    iVar7 = *(int *)(param_1 + 0x20);
    piVar4[4] = iVar2;
    piVar4[9] = iVar7;
    if (piVar4[7] == 0 || piVar4[7] == 4) {
      piVar4[7] = 6;
    }
    FUN_8060c95c();
    piVar4[1] = (int)&DAT_8091dd90;
    *piVar4 = (int)_DAT_8091dd90;
    _DAT_8091dd90 = piVar4;
    *(int **)(*piVar4 + 4) = piVar4;
    FUN_8060c99c();
    if ((*(int *)(param_1 + 0xc) != 0) && (_DAT_8091dd78 != (code *)0x0)) {
      (*_DAT_8091dd78)(param_1);
    }
    iVar1 = 0;
    *local_2c = piVar4;
  }
  return iVar1;
}


/* 0x8060c494 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060c494(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  param_1 = (undefined4 *)*param_1;
  FUN_8060c95c();
  puVar3 = _DAT_8091dd90;
  if (param_1 == (undefined4 *)0xffffffff) {
    if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
      do {
        puVar1 = puVar3 + 5;
        puVar3 = (undefined4 *)*puVar3;
        if ((*puVar1 & 0x40000000) != 0) {
          FUN_8060dfa4();
        }
      } while (puVar3 != (undefined4 *)&DAT_8091dd90);
    }
LAB_8060c50c:
    FUN_8060c99c();
    uVar2 = 0;
  }
  else {
    for (; puVar3 != (undefined4 *)&DAT_8091dd90; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3 == param_1) {
        FUN_8060dfa4();
        goto LAB_8060c50c;
      }
    }
    FUN_8060c99c();
    uVar2 = 0x508;
  }
  return uVar2;
}


/* 0x8060c568 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060c568(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if (iVar1 != 0) {
    (*_DAT_8091dd74)(param_1,*(undefined4 *)(param_4 + 4),param_3,param_4,param_5,param_6);
  }
  if (DAT_80917f68 != 0) {
    FUN_8060c620(param_1,param_3,param_4);
  }
  FUN_8060df10();
  FUN_8060c738(param_1,param_3,param_4,param_5,param_6);
  return;
}


/* 0x8060c620 */

void FUN_8060c620(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_80002404(DAT_80917f74,DAT_80917f78);
  FUN_80624858(param_3,DAT_80917f60);
  DAT_80917f64 = *(uint *)(param_3 + 4);
  if (DAT_80917f68 == 2) {
    DAT_80917f68 = 0;
    FUN_8060bb98();
    FUN_806245a4(param_3);
  }
  if (((DAT_80917f68 == 4) && (DAT_80917f6c <= DAT_80917f64)) && (DAT_80917f64 < DAT_80917f70)) {
    DAT_80917f74 = (undefined4 *)FUN_80624874(param_3);
    DAT_80917f78 = *DAT_80917f74;
    FUN_80002404(DAT_80917f74,0xd);
    DAT_80917f60 = FUN_8062483c(param_3);
    FUN_806245a4(param_3);
  }
  DAT_80917f68 = 0;
  FUN_80608400(param_3,FUN_8060bd2c,0);
  return;
}


/* 0x8060c738 */

void FUN_8060c738(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  code *pcVar1;
  undefined1 auStack_40 [28];
  uint local_24;
  code *local_20;
  undefined4 local_1c;
  int local_18 [2];

  DAT_80917f64 = *(undefined4 *)(param_3 + 4);
  local_18[0] = 0;
  pcVar1 = (code *)0x0;
  if (param_5 != 0) {
    FUN_80624b24(param_4,local_18,&DAT_80917f64);
  }
  FUN_8060de04(DAT_80917f64,0xffffffff,local_18[0],auStack_40);
  if (local_18[0] == 0x10) {
    DAT_80917f64 = *(undefined4 *)(param_3 + 4);
  }
  if ((local_24 & 1) != 0) {
    (*local_20)(local_1c,param_3);
  }
  if ((local_24 & 2) != 0) {
    pcVar1 = FUN_8060bd2c;
  }
  if (*(int *)(param_3 + 0x90) < 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -4;
  }
  if ((local_24 & 6) != 0) {
    if ((local_24 & 4) == 0) {
      DAT_80917de8 = 1;
    }
    FUN_80608400(param_3,pcVar1,0);
  }
  DAT_80917f74 = (undefined4 *)FUN_80624874(param_3);
  DAT_80917f78 = *DAT_80917f74;
  FUN_80002404(DAT_80917f74,0xd);
  DAT_80917f68 = 2;
  DAT_80917f60 = FUN_8062483c(param_3);
  FUN_806245a4(param_3);
  return;
}


/* 0x8060c890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060c890(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_1[2];
  if ((((code *)*param_1 == (code *)0x0) || (iVar1 = (*(code *)*param_1)(param_1[1]), iVar1 == 0))
     && (DAT_8091742c != 0)) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dca0)(uVar2,*(undefined4 *)(param_2 + 4),0,0);
    }
    if ((_DAT_8091dc50 & 0x10001000) == 0x10001000) {
      (*_DAT_8091dc40)(uVar2,3,0,*(undefined4 *)(param_2 + 4),0,0,0,0);
    }
  }
  return;
}


/* 0x8060c95c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060c95c(void)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if ((iVar1 != 0) && (*(code **)(_DAT_8091dd64 + 0x38) != (code *)0x0)) {
    (**(code **)(_DAT_8091dd64 + 0x38))();
  }
  return;
}


/* 0x8060c99c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060c99c(void)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if ((iVar1 != 0) && (*(code **)(_DAT_8091dd64 + 0x3c) != (code *)0x0)) {
    (**(code **)(_DAT_8091dd64 + 0x3c))();
  }
  return;
}


/* 0x8060c9e0 */

void FUN_8060c9e0(void)

{
  DAT_80917fc4 = &DAT_80917fc0;
  DAT_80917fc0 = &DAT_80917fc0;
  FUN_80608bd4(0x33,FUN_8060caec,FUN_8060ecfc,FUN_8060f380);
  return;
}


/* 0x8060ca24 */

void FUN_8060ca24(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_806215c4(uVar1);
  return;
}


/* 0x8060ca68 */

undefined4 FUN_8060ca68(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if ((int **)DAT_80917fc0 != &DAT_80917fc0) {
    puVar2 = DAT_80917fc0;
    do {
      if (puVar2[2] == param_1[2]) {
        return 0xffffffff;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((int **)puVar2 != &DAT_80917fc0);
  }
  uVar1 = FUN_806215d0();
  param_1[1] = (int)&DAT_80917fc0;
  *param_1 = (int)DAT_80917fc0;
  DAT_80917fc0 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  FUN_806215c4(uVar1);
  return 0;
}


/* 0x8060caec */

undefined4 FUN_8060caec(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = DAT_80917fc0;
  if ((undefined4 **)DAT_80917fc0 != &DAT_80917fc0) {
    do {
      if (puVar2[2] == param_1[1]) {
        uVar1 = (*(code *)puVar2[3])(puVar2,*param_1,param_1[2]);
        *param_2 = uVar1;
        return 0;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_80917fc0);
  }
  return 0x506;
}


/* 0x8060cb60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060cb60(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = _DAT_8091dd64;
  *(code **)(param_1 + 4) = FUN_8060cd20;
  *(code **)(param_1 + 8) = FUN_8060cf14;
  *(code **)(param_1 + 0xc) = FUN_8060cc20;
  *(undefined1 **)(param_1 + 0x10) = &LAB_8060cee0;
  *(undefined1 **)(param_1 + 0x14) = &LAB_8060d1bc;
  *(undefined4 *)(param_1 + 0x18) = 0;
  DAT_80917fd0 = 2;
  DAT_80917fdc = param_2;
  if (*(code **)(iVar1 + 0x40) != (code *)0x0) {
    DAT_80917fe8 = (**(code **)(iVar1 + 0x40))();
    DAT_80917fec = (**(code **)(_DAT_8091dd64 + 0x40))();
  }
  if (DAT_80918070 == 0) {
    DAT_80918070 = 1;
  }
  return 0;
}


/* 0x8060cc20 */

undefined4 FUN_8060cc20(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(code **)(DAT_80917fdc + 0x18) == (code *)0x0) ||
     (iVar1 = (**(code **)(DAT_80917fdc + 0x18))(*(undefined4 *)(DAT_80917fdc + 0xc),param_2),
     iVar1 == -1)) {
    return 0xffffffff;
  }
  DAT_80917fd0 = param_2;
  return 0;
}


/* 0x8060cc84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060cc84(int *param_1)

{
  undefined4 in_v0;

  if (param_1 == (int *)0x0) {
    DAT_80917fd8 = in_v0;
    if (DAT_80917fd0 == 2) {
      if (DAT_80917fe0 == (code *)0x0) {
        (**(code **)(_DAT_8091dd64 + 0x44))(DAT_80917fe8);
      }
      else {
        (*DAT_80917fe0)(DAT_80917fe4);
      }
    }
  }
  else {
    do {
      param_1 = (int *)*param_1;
      FUN_80002368();
    } while (param_1 != (int *)0x0);
  }
  return;
}


/* 0x8060cd20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8060cd20(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint local_20;

  if (DAT_80917fd0 == 2) {
    (**(code **)(_DAT_8091dd64 + 0x48))(DAT_80917fe8,param_5);
LAB_8060cdb8:
    if (DAT_80917fd8 == (int *)0x0) {
      return 0;
    }
  }
  else if (DAT_80917fd8 == (int *)0x0) {
    do {
      (**(code **)(DAT_80917fdc + 0x10))(*(undefined4 *)(DAT_80917fdc + 0xc));
    } while (DAT_80917fd8 == (int *)0x0);
    goto LAB_8060cdb8;
  }
  piVar4 = DAT_80917fd8;
  iVar1 = DAT_80917fd8[2];
  piVar3 = DAT_80917fd8;
  if (*(char *)(iVar1 + 9) == '\x11') {
    if (*(short *)(iVar1 + 0x16) != 0x4321) {
      local_20 = 0;
      goto joined_r0x8060ce98;
    }
    local_20 = 0;
    if (0x1b < DAT_80917fd8[3]) {
      DAT_80917fd4 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined2 *)(param_4 + 2) = *(undefined2 *)(iVar1 + 0x14);
      *(undefined4 *)(param_4 + 4) = *(undefined4 *)(iVar1 + 0xc);
      piVar4[3] = piVar4[3] + -0x1c;
      piVar4[2] = piVar4[2] + 0x1c;
      for (; piVar3 = DAT_80917fd8, piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar2 = param_3 - local_20;
        if ((uint)piVar4[3] < param_3 - local_20) {
          uVar2 = piVar4[3];
        }
        iVar1 = param_2 + local_20;
        local_20 = local_20 + uVar2;
        FUN_8061fd60(piVar4[2],iVar1,uVar2);
        piVar3 = DAT_80917fd8;
        if (param_3 <= local_20) break;
      }
      goto joined_r0x8060ce98;
    }
  }
  local_20 = 0;
joined_r0x8060ce98:
  while (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    FUN_80002368();
  }
  DAT_80917fd8 = (int *)0x0;
  return local_20;
}


/* 0x8060cef0 */

undefined4 FUN_8060cef0(void)

{
  int in_v0;

  (**(code **)(in_v0 + 0x44))();
  return 0;
}


/* 0x8060cf14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8060cf14(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort uVar8;
  int iVar7;
  uint *puVar9;

  puVar3 = (undefined4 *)FUN_800022f0();
  iVar4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_800022f0();
    if (puVar5 == (undefined4 *)0x0) {
      FUN_80002368(puVar3);
      iVar4 = 0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = param_2;
      puVar3[3] = param_3;
      *(undefined1 *)(puVar3 + 4) = 1;
      *(byte *)((int)puVar3 + 0x11) = *(byte *)((int)puVar3 + 0x11) | 1;
      *(undefined4 *)puVar3[7] = param_2;
      iVar4 = DAT_80917fd0;
      *(int *)(puVar3[7] + 4) = param_3;
      *(undefined4 *)(puVar3[7] + 0xc) = 0;
      *(undefined4 *)(puVar3[7] + 8) = 1;
      *(undefined4 *)(puVar3[7] + 0x10) = 0;
      *(undefined4 *)(puVar3[7] + 0x14) = 0;
      *(undefined4 *)(puVar3[7] + 0x18) = 0;
      if (iVar4 == 2) {
        *(undefined4 *)(puVar3[7] + 0xc) = *(undefined4 *)(_DAT_8091dd64 + 0x44);
        *(undefined4 *)(puVar3[7] + 0x10) = DAT_80917fec;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = &DAT_80917ff0;
      puVar5[3] = param_3;
      *(undefined1 *)(puVar5 + 4) = 1;
      *(byte *)((int)puVar5 + 0x11) = *(byte *)((int)puVar5 + 0x11) | 1;
      *(undefined **)puVar5[7] = &DAT_80917ff0;
      *(int *)(puVar5[7] + 4) = param_3;
      *(undefined4 *)(puVar5[7] + 0xc) = 0;
      *(undefined4 *)(puVar5[7] + 8) = 1;
      *(undefined4 *)(puVar5[7] + 0x10) = 0;
      *(undefined4 *)(puVar5[7] + 0x14) = 0;
      *(undefined4 *)(puVar5[7] + 0x18) = 0;
      puVar5[2] = puVar5[2] + 0x28;
      puVar9 = (uint *)puVar5[2];
      *(undefined1 *)(puVar5 + 4) = 1;
      *puVar5 = puVar3;
      puVar5[3] = 0x1c;
      *(undefined1 *)(puVar9 + 2) = 0x20;
      *(undefined1 *)((int)puVar9 + 9) = 0x11;
      *puVar9 = *puVar9 & 0xffffff | 0x45000000;
      *(undefined1 *)((int)puVar9 + 1) = 0;
      uVar6 = DAT_80917fd4;
      iVar4 = param_3 + 0x1c;
      *(undefined2 *)((int)puVar9 + 6) = 0;
      puVar9[3] = uVar6;
      uVar6 = *(uint *)(param_4 + 4);
      *(short *)((int)puVar9 + 2) = (short)iVar4;
      *(undefined2 *)((int)puVar9 + 10) = 0;
      puVar9[4] = uVar6;
      sVar2 = DAT_80918074 + 1;
      *(short *)(puVar9 + 1) = DAT_80918074;
      DAT_80918074 = sVar2;
      uVar8 = FUN_806097ac(puVar9,0x14);
      *(ushort *)((int)puVar9 + 10) = ~uVar8;
      *(undefined2 *)(puVar9 + 5) = 0x4321;
      iVar7 = DAT_80917fdc;
      uVar1 = *(undefined2 *)(param_4 + 2);
      *(undefined2 *)((int)puVar9 + 0x1a) = 0;
      *(short *)(puVar9 + 6) = (short)param_3 + 8;
      *(undefined2 *)((int)puVar9 + 0x16) = uVar1;
      if ((iVar7 == 0) ||
         (iVar7 = (**(code **)(iVar7 + 0x14))(*(undefined4 *)(iVar7 + 0xc),puVar5), iVar7 == -1)) {
        iVar4 = -1;
      }
      else if (DAT_80917fd0 == 2) {
        (**(code **)(_DAT_8091dd64 + 0x48))(DAT_80917fec,0);
      }
    }
  }
  return iVar4;
}


/* 0x8060d1e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060d1e0(void)

{
  _DAT_8091dd78 = FUN_8060d428;
  _DAT_8091dd70 = FUN_806351a4;
  _DAT_8091dd6c = FUN_80635120;
  _DAT_8091dd74 = FUN_80635b24;
  DAT_8091809c = &DAT_80918098;
  DAT_80918098 = &DAT_80918098;
  DAT_80919a00 = FUN_8060d270;
  FUN_8060a1b4(&DAT_80918080,FUN_8060d314,FUN_8060d3f8,&DAT_80918080);
  return;
}


/* 0x8060d270 */

void FUN_8060d270(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_806215d0();
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 0x88);
  uVar2 = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x1e0) = param_3;
  *(undefined4 *)(param_1 + 0x1ec) = uVar2;
  if ((*(uint *)(param_1 + 0x1cc) & 0x10) == 0) {
    *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) | 0x10;
    *(int *)(param_1 + 0x1d4) = DAT_80918098;
    DAT_80918098 = param_1 + 0x1d4;
    *(int **)(param_1 + 0x1d8) = &DAT_80918098;
    *(int *)(*(int *)(param_1 + 0x1d4) + 4) = DAT_80918098;
    FUN_8060a1c8(&DAT_80918080);
  }
  FUN_806215c4(uVar1);
  return;
}


/* 0x8060d314 */

void FUN_8060d314(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar2 = FUN_806215d0();
  piVar1 = DAT_8091809c;
  if ((undefined4 **)DAT_80918098 == &DAT_80918098) {
    FUN_806215c4(uVar2);
    *param_2 = 0;
  }
  else {
    piVar3 = DAT_8091809c + -0x75;
    *(int *)DAT_8091809c[1] = *DAT_8091809c;
    *(int *)(*piVar1 + 4) = piVar1[1];
    if (piVar1[4] == piVar1[3]) {
      *param_2 = 3;
      param_2[2] = 5;
    }
    else {
      *param_2 = 5;
      param_2[2] = 6;
      param_2[8] = piVar1[3];
    }
    param_2[3] = 3;
    param_2[4] = piVar3;
    param_2[5] = piVar1[4];
    param_2[6] = piVar1[5];
    param_2[7] = piVar1[6];
    piVar1[-2] = piVar1[-2] & 0xffffffef;
    FUN_806215c4(uVar2);
  }
  return;
}


/* 0x8060d3f8 */

void FUN_8060d3f8(void)

{
  if ((undefined4 **)DAT_80918098 != &DAT_80918098) {
    FUN_8060a1c8(&DAT_80918080);
  }
  return;
}


/* 0x8060d428 */

undefined4 FUN_8060d428(void)

{
  FUN_806350d0();
  return 0;
}


/* 0x8060d450 */

void FUN_8060d450(void)

{
  FUN_80608bd4(0x5c,FUN_8060d484,FUN_8060e6f0,FUN_8060f380);
  return;
}


/* 0x8060d484 */

undefined4 FUN_8060d484(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(param_1 + 0xc))
                    (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                     *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                     *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                     *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  *param_2 = uVar1;
  return 0;
}


/* 0x8060d500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060d500(void)

{
  FUN_8060a1b4(&DAT_809180a0,FUN_8060d6ec,FUN_8060d7d0,0);
  DAT_809180c0 = &DAT_809180b8;
  DAT_809180bc = &DAT_809180c0;
  DAT_809180dc = &DAT_809180c0;
  DAT_809180c4 = &DAT_809180dc;
  DAT_809180f8 = &DAT_809180dc;
  DAT_809180e0 = &DAT_809180f8;
  DAT_80918114 = &DAT_809180f8;
  DAT_809180fc = &DAT_80918114;
  DAT_80918130 = &DAT_80918114;
  DAT_80918134 = &DAT_809180b8;
  DAT_809180b8 = &DAT_80918130;
  DAT_80918118 = &DAT_80918130;
  (**(code **)(_DAT_8091dd64 + 0x14))(FUN_8060d5ec);
  return;
}


/* 0x8060d5ec */

void FUN_8060d5ec(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_806215d0();
  piVar1 = DAT_809180bc;
  if ((DAT_809180bc[2] == 0) || (param_1 != 3)) {
    DAT_809180bc[2] = 1;
    piVar1[3] = param_1;
    piVar1[4] = param_2;
    piVar1[5] = param_3;
    piVar1[6] = param_4;
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    piVar1[1] = (int)&DAT_809180b8;
    *piVar1 = (int)DAT_809180b8;
    DAT_809180b8 = piVar1;
    *(int **)(*piVar1 + 4) = piVar1;
    FUN_806215c4(uVar2);
    iVar3 = FUN_80608290();
    if (iVar3 == 0) {
      FUN_80608400(param_5,FUN_8060a1c8,&DAT_809180a0);
    }
    else {
      FUN_8060a1c8(&DAT_809180a0);
    }
  }
  else {
    FUN_806215c4(uVar2);
  }
  return;
}


/* 0x8060d6ec */

void FUN_8060d6ec(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  uVar2 = FUN_806215d0();
  piVar1 = DAT_809180b8;
  *(int *)DAT_809180b8[1] = *DAT_809180b8;
  *(int *)(*piVar1 + 4) = piVar1[1];
  FUN_806215c4(uVar2);
  *param_2 = 6;
  param_2[2] = 4;
  iVar3 = piVar1[4];
  param_2[3] = piVar1[3];
  param_2[4] = iVar3;
  param_2[5] = piVar1[5];
  param_2[6] = piVar1[6];
  piVar1[2] = 0;
  uVar2 = FUN_806215d0();
  piVar4 = DAT_809180b8;
  if ((int **)DAT_809180b8 != &DAT_809180b8) {
    do {
      if (piVar4[2] == 0) break;
      piVar4 = (int *)*piVar4;
    } while ((int **)piVar4 != &DAT_809180b8);
  }
  piVar4 = (int *)piVar4[1];
  iVar3 = *piVar4;
  piVar1[1] = (int)piVar4;
  *piVar1 = iVar3;
  *piVar4 = (int)piVar1;
  *(int **)(*piVar1 + 4) = piVar1;
  FUN_806215c4(uVar2);
  return;
}


/* 0x8060d7d0 */

void FUN_8060d7d0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  if (*(int *)(DAT_809180b8 + 8) == 0) {
    FUN_806215c4(uVar1);
  }
  else {
    FUN_806215c4(uVar1);
    FUN_8060a1c8(&DAT_809180a0);
  }
  return;
}


/* 0x8060d830 */

void FUN_8060d830(void)

{
  DAT_80918158 = 2;
  DAT_8091815c = FUN_8060d99c;
  DAT_80918160 = FUN_8060da00;
  FUN_8060e13c(&DAT_80918150);
  return;
}


/* 0x8060d8ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060d8ac(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if (iVar1 != 0) {
    (**(code **)(_DAT_8091dd64 + 0x34))(param_1);
  }
  return;
}


/* 0x8060d8ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060d8ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_80608270();
  if (iVar1 == 0) {
    puVar2 = (undefined *)(**(code **)(_DAT_8091dd64 + 0x30))(0x28);
    if (puVar2 == (undefined *)0x0) {
      return;
    }
  }
  else {
    puVar2 = &DAT_80918164;
  }
  *(undefined4 *)(puVar2 + 0x18) = param_1;
  *(undefined4 *)(puVar2 + 0x1c) = param_2;
  *(undefined4 *)(puVar2 + 0x20) = param_3;
  *(undefined4 *)(puVar2 + 0x24) = param_4;
  FUN_8060a1b4(puVar2,&LAB_8060d874,FUN_8060d8ac,puVar2);
  FUN_8060a1c8(puVar2);
  return;
}


/* 0x8060d99c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060d99c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(_DAT_8091dd64 + 0x4c))(*(undefined4 *)(param_1 + 0x10),FUN_8060d8ec);
  uVar2 = 0;
  if (iVar1 == -1) {
    uVar2 = 0x505;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar2;
}


/* 0x8060da00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8060da00(int *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 != -1) {
    iVar2 = (**(code **)(_DAT_8091dd64 + 0x4c))(*param_1,0);
    uVar1 = -(uint)(iVar2 == -1) & 0x508;
  }
  return uVar1;
}


/* 0x8060da50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060da50(int *param_1,int param_2,char param_3)

{
  int iVar1;
  char local_18 [8];

  DAT_80918198 = FUN_805e5490(PTR_s_WDB_READY_80918194);
  DAT_809181a2 = param_3;
  if (param_2 == 1) {
    iVar1 = (**(code **)*param_1)(param_1,0x1007,1);
    if (iVar1 == 0) {
      DAT_8091819c = 0;
      if (0 < DAT_80918198) {
        do {
          do {
            iVar1 = (**(code **)(*param_1 + 0x10))(param_1,PTR_s_WDB_READY_80918194[DAT_8091819c]);
          } while (iVar1 == 0xb);
          DAT_8091819c = DAT_8091819c + 1;
        } while (DAT_8091819c < DAT_80918198);
      }
      if (DAT_809181a2 != '\0') {
        while( true ) {
          do {
            iVar1 = (**(code **)(*param_1 + 0xc))(param_1,local_18);
          } while (iVar1 == 0xb);
          if (local_18[0] == DAT_809181a2) break;
          do {
            iVar1 = (**(code **)(*param_1 + 0x10))(param_1,local_18[0]);
          } while (iVar1 == 0xb);
        }
      }
    }
  }
  else if ((((param_2 == 2) && (*(code **)(_DAT_8091dd64 + 0x40) != (code *)0x0)) &&
           (*(int *)(_DAT_8091dd64 + 0x44) != 0)) && (*(int *)(_DAT_8091dd64 + 0x48) != 0)) {
    DAT_80918190 = (**(code **)(_DAT_8091dd64 + 0x40))();
    (**(code **)(*param_1 + 8))(param_1,1,0x8060dd04,param_1);
    (**(code **)(*param_1 + 8))(param_1,2,0x8060dc7c,param_1);
    iVar1 = (**(code **)*param_1)(param_1,0x1007,2);
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      (**(code **)(_DAT_8091dd64 + 0x48))(DAT_80918190,0);
    }
  }
  return;
}


/* 0x8060dc84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060dc84(int *param_1,byte param_2)

{
  undefined4 uVar1;
  uint in_v1;

  if (param_2 == in_v1) {
    (**(code **)(_DAT_8091dd64 + 0x44))(DAT_80918190);
    uVar1 = 0xffffffff;
  }
  else if (DAT_8091819c < DAT_80918198) {
    uVar1 = 0xffffffff;
  }
  else {
    DAT_809181a1 = 1;
    DAT_809181a0 = param_2;
    (**(code **)(*param_1 + 4))();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8060dd14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060dd14(undefined4 param_1,undefined1 *param_2)

{
  int in_v0;
  undefined4 uVar1;
  int in_v1;

  if (in_v1 < in_v0) {
    *param_2 = PTR_s_WDB_READY_80918194[in_v1];
    DAT_8091819c = DAT_8091819c + 1;
    uVar1 = 0;
  }
  else if (DAT_809181a2 == '\0') {
    (**(code **)(_DAT_8091dd64 + 0x44))(DAT_80918190);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    if (DAT_809181a1 == '\0') {
      uVar1 = 0xffffffff;
    }
    else {
      *param_2 = DAT_809181a0;
      DAT_809181a1 = '\0';
    }
  }
  return uVar1;
}


/* 0x8060ddc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060ddc0(void)

{
  if (DAT_809181b8 == 0) {
    _DAT_8091dd94 = &DAT_8091dd90;
    _DAT_8091dd90 = &DAT_8091dd90;
    _DAT_8091dd8c = &DAT_8091dd88;
    _DAT_8091dd88 = &DAT_8091dd88;
    DAT_809181b8 = 1;
  }
  return;
}


/* 0x8060de04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060de04(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    puVar1 = _DAT_8091dd90;
    do {
      if (((puVar1[2] == param_1) && ((param_3 & 0x13) == (puVar1[5] & 0x13))) &&
         ((puVar1[4] == param_2 || (puVar1[4] == 0 && param_2 != -1)))) {
        if (puVar1[6] == 0) {
          uVar2 = uVar2 | puVar1[7];
          uVar3 = uVar3 | puVar1[5];
          if ((puVar1[7] & 1) != 0) {
            *(undefined4 *)(param_4 + 0x20) = puVar1[8];
            *(undefined4 *)(param_4 + 0x24) = puVar1[9];
          }
        }
        else {
          puVar1[6] = puVar1[6] + -1;
        }
      }
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != (undefined4 *)&DAT_8091dd90);
  }
  *(uint *)(param_4 + 0x1c) = uVar2;
  *(uint *)(param_4 + 0x14) = uVar3;
  return 0;
}


/* 0x8060deb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060deb4(int param_1,int param_2)

{
  undefined4 *puVar1;

  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    puVar1 = _DAT_8091dd90;
    do {
      if ((puVar1[2] == param_1) && ((puVar1[4] == param_2 || (puVar1[4] == 0 && param_2 != -1)))) {
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != (undefined4 *)&DAT_8091dd90);
  }
  return 0xffffffff;
}


/* 0x8060df10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060df10(void)

{
  undefined4 *puVar1;

  FUN_80624bec();
  puVar1 = _DAT_8091dd90;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    do {
      if ((puVar1[5] & 0x80000000) != 0) {
        if ((puVar1[5] & 0x10) == 0) {
          FUN_80002404(puVar1[2],puVar1[3]);
        }
        puVar1[5] = puVar1[5] & 0x7fffffff;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while (puVar1 != (undefined4 *)&DAT_8091dd90);
  }
  return;
}


/* 0x8060dfa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060dfa4(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  if ((param_1[5] & 0x80000010U) == 0x80000000) {
    FUN_80002404(param_1[2],param_1[3]);
  }
  param_1[1] = (int)&DAT_8091dd88;
  *param_1 = (int)_DAT_8091dd88;
  _DAT_8091dd88 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  return 0;
}


/* 0x8060e028 */

void FUN_8060e028(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  if (DAT_809181b0 != (code *)0x0) {
    (*DAT_809181b0)(uVar1,param_1,param_3,param_2,param_4,param_5);
  }
  return;
}


/* 0x8060e0b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060e0b0(void)

{
  if (DAT_809181c8 == 0) {
    DAT_809181c4 = &DAT_809181c0;
    DAT_809181c0 = &DAT_809181c0;
    _DAT_8091dd7c = FUN_8060e1bc;
    FUN_80608bd4(0x3c,FUN_8060e160,FUN_8060ebac,FUN_8060f380);
    FUN_80608bd4(0x3d,FUN_8060e214,FUN_8060ec50,&LAB_8063c898);
    DAT_809181c8 = 1;
  }
  return;
}


/* 0x8060e13c */

void FUN_8060e13c(int *param_1)

{
  param_1[1] = (int)&DAT_809181c0;
  *param_1 = (int)DAT_809181c0;
  DAT_809181c0 = param_1;
  *(int **)(*param_1 + 4) = param_1;
  return;
}


/* 0x8060e160 */

undefined4 FUN_8060e160(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = DAT_809181c0;
  if ((undefined4 **)DAT_809181c0 != &DAT_809181c0) {
    do {
      if (*param_1 == puVar2[2]) {
        uVar1 = (*(code *)puVar2[3])();
        return uVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_809181c0);
  }
  return 0x507;
}


/* 0x8060e1bc */

void FUN_8060e1bc(void)

{
  undefined4 *puVar1;
  undefined4 local_18 [2];

  local_18[0] = 0xffffffff;
  puVar1 = DAT_809181c0;
  if ((undefined4 **)DAT_809181c0 != &DAT_809181c0) {
    do {
      (*(code *)puVar1[4])(local_18);
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_809181c0);
  }
  return;
}


/* 0x8060e214 */

undefined4 FUN_8060e214(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = DAT_809181c0;
  if ((undefined4 **)DAT_809181c0 != &DAT_809181c0) {
    do {
      if (*param_1 == puVar2[2]) {
        uVar1 = (*(code *)puVar2[4])(param_1 + 1);
        return uVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_809181c0);
  }
  return 0x508;
}


/* 0x8060e270 */

void FUN_8060e270(void)

{
  DAT_809181d8 = 1;
  DAT_809181dc = FUN_8060e3e0;
  DAT_809181e0 = FUN_8060e43c;
  DAT_8091820c = 0;
  FUN_8060e13c(&DAT_809181d0);
  return;
}


/* 0x8060e2f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060e2f0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if (iVar1 != 0) {
    (**(code **)(_DAT_8091dd64 + 0x34))(param_1);
  }
  return;
}


/* 0x8060e330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060e330(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;

  iVar1 = FUN_80608270();
  if (iVar1 == 0) {
    puVar3 = (undefined *)(**(code **)(_DAT_8091dd64 + 0x30))(0x28);
    if (puVar3 == (undefined *)0x0) {
      return;
    }
  }
  else {
    puVar3 = &DAT_809181e4;
  }
  uVar2 = param_1[1];
  *(undefined4 *)(puVar3 + 0x18) = *param_1;
  *(undefined4 *)(puVar3 + 0x1c) = uVar2;
  uVar2 = param_2[1];
  *(undefined4 *)(puVar3 + 0x20) = *param_2;
  *(undefined4 *)(puVar3 + 0x24) = uVar2;
  FUN_8060a1b4(puVar3,&LAB_8060e2bc,FUN_8060e2f0,puVar3);
  FUN_8060a1c8(puVar3);
  return;
}


/* 0x8060e3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060e3e0(undefined4 param_1,undefined4 *param_2)

{
  (**(code **)(_DAT_8091dd64 + 0x50))(FUN_8060e330);
  DAT_8091820c = DAT_8091820c + 1;
  *param_2 = &DAT_8091820c;
  return 0;
}


/* 0x8060e43c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060e43c(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((undefined4 *)*param_1 == (undefined4 *)0xffffffff) {
    (**(code **)(_DAT_8091dd64 + 0x50))(0);
    DAT_8091820c = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x508;
    if ((DAT_8091820c != 0) && (uVar1 = 0x508, (undefined4 *)*param_1 == &DAT_8091820c)) {
      if (DAT_8091820c == 1) {
        (**(code **)(_DAT_8091dd64 + 0x50))(0);
      }
      uVar1 = 0;
      DAT_8091820c = DAT_8091820c + -1;
    }
  }
  return uVar1;
}


/* 0x8060e4e0 */

void FUN_8060e4e0(void)

{
  return;
}


/* 0x8060e4e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060e4e8(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;

  iVar1 = FUN_805e5490();
  uVar3 = iVar1 + 1;
  if (0xfa < uVar3) {
    return 0xffffffff;
  }
  iVar1 = FUN_80608290();
  if (iVar1 == 0) {
    iVar1 = -0x7f6e7df0;
    puVar2 = &DAT_80918230;
  }
  else {
    if (*(code **)(_DAT_8091dd64 + 0x30) == (code *)0x0) {
      return 0x50d;
    }
    if (*(int *)(_DAT_8091dd64 + 0x34) == 0) {
      return 0x50d;
    }
    iVar1 = (**(code **)(_DAT_8091dd64 + 0x30))(0x20);
    if (iVar1 == 0) {
      return 0x504;
    }
    puVar2 = (undefined *)(**(code **)(_DAT_8091dd64 + 0x30))(uVar3);
    if (puVar2 == (undefined *)0x0) {
      (**(code **)(_DAT_8091dd64 + 0x34))(iVar1);
      return 0x504;
    }
  }
  FUN_805e52d0(puVar2,param_1);
  *(undefined **)(iVar1 + 0x18) = puVar2;
  *(uint *)(iVar1 + 0x1c) = uVar3;
  FUN_8060a1b4(iVar1,FUN_8060e5f8,0,iVar1);
  FUN_8060a1c8(iVar1);
  return 0;
}


/* 0x8060e5f8 */

void FUN_8060e5f8(int param_1,undefined4 *param_2)

{
  *param_2 = 10;
  param_2[2] = *(undefined4 *)(param_1 + 0x18);
  param_2[3] = 0;
  param_2[4] = *(undefined4 *)(param_1 + 0x1c);
  FUN_80608ab8(FUN_8060e640,param_1);
  return;
}


/* 0x8060e640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060e640(int param_1)

{
  int iVar1;

  iVar1 = FUN_80608290();
  if (iVar1 != 0) {
    (**(code **)(_DAT_8091dd64 + 0x34))(*(undefined4 *)(param_1 + 0x18));
    (**(code **)(_DAT_8091dd64 + 0x34))(param_1);
  }
  return;
}


/* 0x8060e6a0 */

bool FUN_8060e6a0(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8063cbe8();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f380(param_1,param_2 + 4);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060e6f0 */

bool FUN_8060e6f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_8063cbe8();
  if (((iVar1 != 0) && (iVar1 = FUN_8060f3fc(param_1,param_2 + 4), iVar1 != 0)) &&
     (iVar1 = FUN_8060f380(param_1,param_2 + 8), iVar1 != 0)) {
    iVar1 = FUN_8060f3fc(param_1,param_2 + 0xc);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar1 = 0x10;
      do {
        iVar2 = FUN_8060f3dc(param_1,param_2 + iVar1);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_8060f3dc(param_1,param_2 + iVar1 + 4);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_8060f3dc(param_1,param_2 + iVar1 + 8);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_8060f3dc(param_1,param_2 + iVar1 + 0xc);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_8060f3dc(param_1,param_2 + iVar1 + 0x10);
        iVar3 = iVar3 + 5;
        if (iVar2 == 0) {
          return false;
        }
        iVar1 = iVar1 + 0x14;
      } while (iVar3 < 10);
      iVar1 = FUN_8060f230(param_1,param_2 + 0x38);
      if (((iVar1 != 0) && (iVar1 = FUN_8060f3dc(param_1,param_2 + 0x3c), iVar1 != 0)) &&
         ((iVar1 = FUN_8060f3dc(param_1,param_2 + 0x40), iVar1 != 0 &&
          ((iVar1 = FUN_8060f3dc(param_1,param_2 + 0x44), iVar1 != 0 &&
           (iVar1 = FUN_8060f3dc(param_1,param_2 + 0x48), iVar1 != 0)))))) {
        iVar1 = FUN_8060f3dc(param_1,param_2 + 0x4c);
        return iVar1 != 0;
      }
    }
  }
  return false;
}


/* 0x8060e850 */

bool FUN_8060e850(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060e6a0();
  if ((iVar1 == 0) || (iVar1 = FUN_8060f3fc(param_1,param_2 + 8), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f3fc(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060e8b0 */

undefined4 FUN_8060e8b0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_8060f3dc();
  if ((iVar1 == 0) || (iVar1 = FUN_8060e6a0(param_1,param_2 + 1), iVar1 == 0)) {
LAB_8060e8ec:
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    if (2 < *param_2) {
      uVar4 = 2;
      iVar1 = 0xc;
      do {
        if (0x13 < uVar4) break;
        iVar3 = FUN_8060f380(param_1,(int)param_2 + iVar1);
        uVar4 = uVar4 + 1;
        if (iVar3 == 0) goto LAB_8060e8ec;
        iVar1 = iVar1 + 4;
      } while (uVar4 < *param_2);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8060e958 */

undefined4 FUN_8060e958(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_8060f3dc();
  if (iVar1 == 0) {
LAB_8060e984:
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    if (*param_2 != 0) {
      iVar1 = 4;
      do {
        iVar3 = FUN_8060f380(param_1,(int)param_2 + iVar1);
        uVar4 = uVar4 + 1;
        if (iVar3 == 0) goto LAB_8060e984;
        iVar1 = iVar1 + 4;
      } while (uVar4 < *param_2 && uVar4 < 0x14);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8060e9e8 */

bool FUN_8060e9e8(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_8060f380();
  if (iVar1 != 0) {
    iVar1 = FUN_8063cbe8(param_1,param_2 + 4);
    if (iVar1 == 0) {
      return false;
    }
    if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) != 1)) {
      iVar1 = FUN_8060f3dc(param_1,param_2 + 8);
    }
    else {
      iVar1 = FUN_80601608(param_1,param_2 + 8);
    }
    if (iVar1 != 0) {
      iVar1 = FUN_8060f3dc(param_1,param_2 + 0x10);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x8060ea7c */

undefined4 FUN_8060ea7c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8063cbe8();
  if (iVar1 == 0) {
    return 0;
  }
  switch(*param_2) {
  case 0:
    return 1;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    iVar1 = FUN_8060e8b0(param_1,param_2 + 2);
    break;
  case 7:
  case 10:
    iVar1 = FUN_8060ecfc(param_1,param_2 + 2);
    if (iVar1 != 0) {
      return 1;
    }
    goto LAB_8060eb1c;
  case 8:
    iVar1 = FUN_8060e9e8(param_1,param_2 + 2);
    break;
  default:
    iVar1 = FUN_8060e958(param_1,param_2 + 2);
  }
  uVar2 = 1;
  if (iVar1 == 0) {
LAB_8060eb1c:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8060eb40 */

bool FUN_8060eb40(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8063cbe8();
  if (((iVar1 == 0) || (iVar1 = FUN_8060f380(param_1,param_2 + 4), iVar1 == 0)) ||
     (iVar1 = FUN_8060f3fc(param_1,param_2 + 8), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f3dc(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060ebac */

bool FUN_8060ebac(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_8063cbe8();
  if (iVar1 != 0) {
    iVar1 = FUN_8060f3dc(param_1,param_2 + 4);
    if (((iVar1 != 0) &&
        (iVar1 = FUN_8060f41c(param_1,param_2 + 8,param_2 + 4,*(undefined4 *)(param_2 + 4),4,
                              FUN_8060f380), iVar1 != 0)) &&
       (iVar1 = FUN_8060e6a0(param_1,param_2 + 0xc), iVar1 != 0)) {
      iVar1 = FUN_8060eb40(param_1,param_2 + 0x14);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x8060ec50 */

bool FUN_8060ec50(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8063cbe8();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f3fc(param_1,param_2 + 4);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060eca0 */

bool FUN_8060eca0(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060f3fc();
  if ((iVar1 == 0) || (iVar1 = FUN_8060f3dc(param_1,param_2 + 4), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f380(param_1,param_2 + 8);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060ecfc */

bool FUN_8060ecfc(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060f3dc(param_1,param_2 + 8);
  if ((iVar1 == 0) || (iVar1 = FUN_8060f3fc(param_1,param_2 + 4), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f290(param_1,param_2,*(undefined4 *)(param_2 + 8));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060ed60 */

bool FUN_8060ed60(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060eca0();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060ecfc(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060edb0 */

bool FUN_8060edb0(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8063cbe8();
  if ((iVar1 == 0) || (iVar1 = FUN_8060e6a0(param_1,param_2 + 4), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060eca0(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060ee0c */

bool FUN_8060ee0c(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8063cbe8();
  if ((iVar1 == 0) || (iVar1 = FUN_8060e6a0(param_1,param_2 + 4), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060ecfc(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060ee70 */

bool FUN_8060ee70(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_8063cbe8();
  if (((((((iVar1 != 0) && (iVar1 = FUN_8060f230(param_1,param_2 + 4), iVar1 != 0)) &&
         (iVar1 = FUN_8060f3dc(param_1,param_2 + 8), iVar1 != 0)) &&
        ((iVar1 = FUN_8063cb4c(param_1,param_2 + 0xc), iVar1 != 0 &&
         (iVar1 = FUN_8063cb4c(param_1,param_2 + 0x10), iVar1 != 0)))) &&
       ((iVar1 = FUN_8060f3dc(param_1,param_2 + 0x14), iVar1 != 0 &&
        ((iVar1 = FUN_8060f3dc(param_1,param_2 + 0x18), iVar1 != 0 &&
         (iVar1 = FUN_8060f230(param_1,param_2 + 0x1c), iVar1 != 0)))))) &&
      (iVar1 = FUN_8060f230(param_1,param_2 + 0x20), iVar1 != 0)) &&
     ((iVar1 = FUN_8060f3fc(param_1,param_2 + 0x24), iVar1 != 0 &&
      (iVar1 = FUN_8060f380(param_1,param_2 + 0x28), iVar1 != 0)))) {
    iVar1 = FUN_8060f3dc(param_1,param_2 + 0x2c);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_8060f41c(param_1,param_2 + 0x30,param_2 + 0x2c,*(undefined4 *)(param_2 + 0x2c),
                              0xc,FUN_8060eca0), iVar1 != 0 &&
        (iVar1 = FUN_8060f3fc(param_1,param_2 + 0x34), iVar1 != 0)))) {
      iVar1 = FUN_8060f380(param_1,param_2 + 0x38);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x8060efb4 */

bool FUN_8060efb4(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060f230();
  if ((iVar1 == 0) || (iVar1 = FUN_8060f3dc(param_1,param_2 + 4), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060f3dc(param_1,param_2 + 8);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060f010 */

bool FUN_8060f010(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8060efb4();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8060ee70(param_1,param_2 + 0xc);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8060f060 */

bool FUN_8060f060(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;

  local_1c = 0;
  local_20 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  iVar2 = FUN_8060f380(param_1,&local_20);
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
    iVar2 = FUN_8060f380(param_1,&local_1c);
    if (((iVar2 != 0) && (iVar2 = FUN_8063da80(param_1,local_20,local_1c,uVar1,uVar3), iVar2 != 0))
       && (iVar2 = FUN_8060f380(param_1,param_2 + 2), iVar2 != 0)) {
      iVar2 = (*(code *)param_2[1])(param_1,*param_2);
      return iVar2 != 0;
    }
  }
  return false;
}


/* 0x8060f138 */

bool FUN_8060f138(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 local_20;
  undefined4 local_1c;

  local_1c = 0;
  local_20 = 0;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  iVar2 = FUN_8060f380(param_1,&local_20);
  bVar4 = false;
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1);
    iVar2 = FUN_8060f380(param_1,&local_1c);
    if (((iVar2 == 0) || (iVar2 = FUN_8060f380(param_1,param_2 + 2), iVar2 == 0)) ||
       (((param_2[2] & 0xffff3fff) == 0 &&
        (iVar2 = (*(code *)param_2[1])(param_1,*param_2), iVar2 == 0)))) {
      bVar4 = false;
    }
    else {
      iVar2 = FUN_8063da80(param_1,local_20,local_1c,uVar1,uVar3);
      bVar4 = iVar2 != 0;
    }
  }
  return bVar4;
}


/* 0x8060f230 */

bool FUN_8060f230(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = -1;
  if (*param_1 == 0) {
    iVar1 = 0;
    if (*param_2 != 0) {
      iVar1 = FUN_805e5490(*param_2,param_2,0);
      iVar1 = iVar1 + 1;
    }
  }
  iVar1 = FUN_8060f290(param_1,param_2,iVar1);
  return iVar1 != 0;
}


/* 0x8060f290 */

undefined4 FUN_8060f290(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint local_res8 [2];

  iVar2 = *param_1;
  local_res8[0] = param_3;
  if (iVar2 == 1) {
    iVar2 = FUN_8060f380(param_1,local_res8);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_res8[0] == 0) {
      *param_2 = 0;
    }
    else {
      iVar2 = (**(code **)(param_1[1] + 0x18))(param_1);
      *param_2 = iVar2;
      if (iVar2 == 0) {
        return 0;
      }
      if ((local_res8[0] & 3) != 0) {
        (**(code **)(param_1[1] + 0x18))(param_1,4 - (local_res8[0] & 3));
        return 1;
      }
    }
  }
  else {
    if (iVar2 == 0) {
      iVar2 = FUN_8060f380(param_1,local_res8);
      if (iVar2 == 0) {
        return 0;
      }
      uVar1 = FUN_8063cc04(param_1,*param_2,local_res8[0]);
      return uVar1;
    }
    if (iVar2 != 2) {
      return 0;
    }
  }
  return 1;
}


/* 0x8060f380 */

void FUN_8060f380(int *param_1)

{
  if (*param_1 == 1) {
    (**(code **)param_1[1])();
  }
  else if (*param_1 == 0) {
    (**(code **)(param_1[1] + 4))();
  }
  return;
}


/* 0x8060f3dc */

bool FUN_8060f3dc(void)

{
  int iVar1;

  iVar1 = FUN_8060f380();
  return iVar1 != 0;
}


/* 0x8060f3fc */

bool FUN_8060f3fc(void)

{
  int iVar1;

  iVar1 = FUN_8060f380();
  return iVar1 != 0;
}


/* 0x8060f41c */

int FUN_8060f41c(int *param_1,int *param_2,int *param_3,int param_4,int param_5,code *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *param_2;
  iVar7 = 1;
  iVar2 = FUN_8060f380(param_1,param_3);
  iVar3 = 0;
  if ((iVar2 != 0) && ((iVar2 = *param_3, iVar2 <= param_4 || (iVar3 = 0, *param_1 == 2)))) {
    iVar5 = 0;
    if (iVar6 != 0) goto LAB_8060f50c;
    iVar4 = *param_1;
    if (iVar4 == 1) {
      if (iVar2 != 0) {
        iVar6 = (**(code **)(param_1[1] + 0x18))(param_1,0);
        *param_2 = iVar6;
        iVar5 = 0;
        goto LAB_8060f50c;
      }
      iVar3 = 1;
    }
    else {
      if (iVar4 == 0) goto LAB_8060f50c;
      iVar3 = 1;
      if (iVar4 != 2) {
        bVar1 = 0 < iVar2;
        iVar3 = iVar7;
        while ((bool)(bVar1 & iVar3 != 0)) {
          iVar7 = (*param_6)(param_1,iVar6,0xffffffff);
          iVar6 = iVar6 + param_5;
          iVar5 = iVar5 + 1;
LAB_8060f50c:
          iVar3 = iVar7;
          bVar1 = iVar5 < iVar2;
        }
      }
    }
  }
  return iVar3;
}


/* 0x8060f560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8060f560(undefined4 param_1,int param_2,int param_3,uint param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_210 [504];

  _DAT_8091dda8 = param_2 + 0xfU & 0xfffffff0;
  uVar5 = param_3 + 0xfU & 0xfffffff0;
  uVar3 = param_5 + 0xfU & 0xfffffff0;
  FUN_806217a4(param_6);
  _DAT_8091dd98 = uVar5 + uVar3;
  _DAT_8091ddb0 = 0;
  _DAT_8091de08 = 0;
  _DAT_8091dda4 = uVar5;
  FUN_80620104(uVar5,uVar3,0xee);
  FUN_80624014(_DAT_8091dd98);
  iVar1 = _DAT_8091dd98;
  _DAT_8091ddf8 = (undefined1 *)0x0;
  _DAT_8091ddac = (param_4 & 0xfffffff0) - _DAT_8091dda8;
  iVar4 = _DAT_8091dda8 - 0x240;
  iVar2 = _DAT_8091ddac + iVar4 + 0x30;
  FUN_80620104(auStack_210,500,0);
  FUN_80612fb4(iVar2,s_tRootTask_806ba700,0,6,iVar2,iVar4,param_1,iVar1,_DAT_8091ddac - iVar1,0,0,0,
               0,0,0,0,0);
  _DAT_8091ddf8 = auStack_210;
  _DAT_8091dd9c = iVar2;
  FUN_806134b0();
  return;
}


/* 0x8060f6c0 */

char * FUN_8060f6c0(void)

{
  return s_WIND_version_2_5_806ba70c;
}


/* 0x8060f700 */

int FUN_8060f700(void)

{
  int iVar1;

  if (DAT_809183b0 == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_80918340,0x58,0,FUN_8060f790,FUN_8060f928,FUN_8060fbd4);
    if (iVar1 == 0) {
      *(undefined **)(PTR_DAT_80918340 + 0x24) = PTR_DAT_80918344;
      FUN_805e9150();
      DAT_809183b0 = 1;
    }
  }
  return -(uint)(DAT_809183b0 == 0);
}


/* 0x8060f790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8060f790(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_20 [2];

  if (DAT_80917500 < 1) {
    if ((DAT_809183b0 == 0) && (iVar2 = FUN_8060f700(), iVar2 != 0)) {
      return (int *)0x0;
    }
    piVar3 = (int *)FUN_805f85f4(PTR_DAT_80918340,param_1 * (param_2 + 0x17U & 0xfffffff0),local_20)
    ;
    if (piVar3 != (int *)0x0) {
      iVar2 = FUN_8060f928(piVar3,param_1,param_2,param_3,local_20[0]);
      if (iVar2 != 0) {
        FUN_805f86e0(PTR_DAT_80918340,piVar3);
        return (int *)0x0;
      }
      if (DAT_8091742c != 0) {
        if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) &&
           (*(code **)(*piVar3 + 0x30) != (code *)0x0)) {
          (**(code **)(*piVar3 + 0x30))(0x2724,4,piVar3,param_1,param_2,param_3);
        }
        if ((_DAT_8091dc50 & 0x10000100) != 0x10000100) {
          return piVar3;
        }
        (*_DAT_8091dc40)(0x2724,2,piVar3,piVar3,param_1,param_2,param_3,0);
      }
      return piVar3;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
  }
  return (int *)0x0;
}


/* 0x8060f928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060f928(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_3 + 0x17U & 0xfffffff0;
  if ((DAT_809183b0 == 0) && (iVar1 = FUN_8060f700(), iVar1 != 0)) {
    return 0xffffffff;
  }
  FUN_80604a5c(param_1,0x58);
  if ((param_4 & 1) == 0) {
    puVar4 = PTR_PTR_80917d1c;
  }
  else {
    if ((param_4 & 1) != 1) {
      FUN_805f24e0(0x410003);
      return 0xffffffff;
    }
    puVar4 = PTR_PTR_80917dd8;
  }
  iVar1 = FUN_80606e84(param_1 + 4,PTR_PTR_8091b51c,puVar4,0,0,0,0,0,0,0,0,0);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    iVar6 = param_1 + 0x24;
    iVar1 = FUN_80606e84(iVar6,PTR_PTR_8091b51c,puVar4,0,0,0,0,0,0,0,0,0);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (0 < (int)param_2) {
        uVar3 = param_2 & 3;
        if (uVar3 == 0) goto LAB_8060fae0;
        if (1 < uVar3) {
          if (2 < uVar3) {
            FUN_8063d324(iVar6,param_5,1);
            param_5 = param_5 + uVar5;
          }
          FUN_8063d324(iVar6,param_5,1);
          param_5 = param_5 + uVar5;
          iVar1 = (2 < uVar3) + 1;
        }
        FUN_8063d324(param_1 + 0x24,param_5,1);
        for (iVar1 = iVar1 + 1; iVar1 < (int)param_2; iVar1 = iVar1 + 4) {
          param_5 = param_5 + uVar5;
LAB_8060fae0:
          FUN_8063d324(param_1 + 0x24,param_5,1);
          FUN_8063d324(param_1 + 0x24,param_5 + uVar5,1);
          param_5 = param_5 + uVar5 + uVar5;
          FUN_8063d324(param_1 + 0x24,param_5,1);
          param_5 = param_5 + uVar5;
          FUN_8063d324(param_1 + 0x24,param_5,1);
        }
      }
      iVar1 = _DAT_8091dd14;
      *(uint *)(param_1 + 0x44) = param_4;
      *(uint *)(param_1 + 0x48) = param_2;
      *(int *)(param_1 + 0x4c) = param_3;
      if (iVar1 == 0) {
        puVar4 = PTR_DAT_80918340;
      }
      else {
        puVar4 = PTR_DAT_80918344;
      }
      FUN_805f8768(param_1,puVar4);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8060fb9c */

void FUN_8060fb9c(undefined4 param_1)

{
  FUN_8060fbd4(param_1,0);
  return;
}


/* 0x8060fbb8 */

void FUN_8060fbb8(undefined4 param_1)

{
  FUN_8060fbd4(param_1,1);
  return;
}


/* 0x8060fbd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8060fbd4(int *param_1,int param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;

  if (((uint)param_1 & 1) == 0) {
    if (DAT_80917500 < 1) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          if (_DAT_8091ddf8 == 0) {
            pcVar2 = (code *)0x0;
          }
          else {
            puVar5 = *(undefined **)(_DAT_8091ddf8 + 0x30);
            if ((puVar5 == PTR_DAT_809184c0) ||
               ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))
               )) {
              pcVar2 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
            }
            else {
              puVar1 = (undefined4 *)FUN_805f2470();
              *puVar1 = 0x3d0001;
              pcVar2 = (code *)0x0;
            }
          }
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                           *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc90)(0x39);
        }
        if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          pcVar2 = (code *)0x0;
          if (param_1 != (int *)0x0) {
            pcVar2 = *(code **)(*param_1 + 0x30);
          }
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)(0x2725,1,param_1);
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2725,2,param_1,param_1,0,0,0,0);
        }
      }
      puVar5 = (undefined *)*param_1;
      if ((puVar5 != PTR_DAT_80918340) &&
         ((puVar5 == (undefined *)0x0 || (puVar5 != *(undefined **)(PTR_DAT_80918340 + 0x24))))) {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
        FUN_80614880();
        FUN_80614b08();
        return 0xffffffff;
      }
      FUN_805f877c(param_1);
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x271,param_1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x271,1,0,param_1,0,0,0,0);
        }
      }
      uVar4 = 0;
      FUN_80614880();
      iVar6 = 0;
      if (0 < param_1[0x12]) {
        do {
          while ((iVar3 = FUN_8063d65c(param_1 + 9,uVar4), iVar3 != 0 && (iVar3 != -1))) {
            iVar6 = iVar6 + 1;
          }
          while ((iVar3 = FUN_8063d65c(param_1 + 1,uVar4), iVar3 != 0 && (iVar3 != -1))) {
            iVar6 = iVar6 + 1;
          }
          uVar4 = 1;
        } while (iVar6 < param_1[0x12]);
      }
      FUN_8063d2f0(param_1 + 1);
      FUN_8063d2f0(param_1 + 9);
      if (param_2 != 0) {
        FUN_805f86e0(PTR_DAT_80918340,param_1);
      }
      FUN_80614b08();
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x430001;
  }
  else if (((uint)param_1 & 3) == 3) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x760002;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x580007;
  }
  *puVar1 = uVar4;
  return 0xffffffff;
}

