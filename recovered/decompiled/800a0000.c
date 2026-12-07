/* Ghidra pseudocode, grouped by entry address. */

/* 0x800a00d0 */

void FUN_800a00d0(void)

{
  FUN_8060862c(0,0);
  return;
}


/* 0x800a00f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800a00f4(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  iVar1 = FUN_802cde90();
  uVar2 = FUN_802cde90();
  iVar1 = FUN_80402998(uVar2,-0x7f940158 - iVar1,1);
  FUN_805f2918(s_CRC_text_section_at_init___lx_806e0114,_DAT_8091d3d4);
  FUN_805f2918(s_CRC_text_section_at_now____lx_806e0134,iVar1);
  if (iVar1 == _DAT_8091d3d4) {
    pcVar3 = s_text_section_is_same_806e0224;
  }
  else {
    FUN_805f2918(s_text_section_is_different_806e0154);
    FUN_805f2918(s_Please_note_that_having_a_breakp_806e0170);
    FUN_805f2918(s_the_text_section__If_you_re_usin_806e01b0);
    pcVar3 = s_breakpoint_in_your_code__then_th_806e01ec;
  }
  FUN_805f2918(pcVar3);
  return iVar1;
}


/* 0x800a01c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a01c4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;

  FUN_802cdd74();
  iVar5 = 0;
  _DAT_8091d3cc = FUN_802cde90();
  _DAT_8091d3cc = -0x7f940158 - _DAT_8091d3cc;
  iVar4 = 0;
  uVar1 = FUN_802cde90();
  _DAT_8091d3d4 = FUN_80402998(uVar1,_DAT_8091d3cc,1);
  FUN_805f2cf0(0x8095fcd0,s_Copyright__C__1991__s_Hewlett_Pa_80645648,PTR_DAT_80645640);
  FUN_805f54a4(_DAT_8091d370,0x30,&local_18);
  if (local_18 != 0) {
    local_18 = 1;
    FUN_805f54a4(_DAT_8091d370,4,0x2580);
    FUN_805f5cbc(0,_DAT_8091d370);
    FUN_805f5cbc(1,_DAT_8091d370);
    FUN_805f5cbc(2,_DAT_8091d370);
  }
  iVar2 = FUN_802cb18c();
  iVar6 = 0;
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else if (local_18 == 0) {
    iVar4 = 0;
  }
  else {
    FUN_805f2918(s_Answer_the_following_questions__806e023c);
    iVar6 = FUN_8009ffdc(s_Switch_startup__use_Debugger__y_o_806e0260);
    if (iVar6 == 1) {
      iVar4 = FUN_8009ffdc(s_System_level_debug_session__y_or_806e0288);
    }
  }
  FUN_805f2918(&DAT_806e02b0);
  FUN_800ee468(0x32);
  FUN_800f5538(1);
  if (iVar6 == 1) {
    if (iVar4 == 0) {
      uVar1 = FUN_80614f78();
      uVar1 = FUN_80615288(uVar1);
      uVar3 = FUN_80614f78();
      FUN_805f2918(s_Task___s__ID___0x_lx_suspended_p_806e02b4,uVar1,uVar3);
      FUN_805f2918(s_Bring_up_GDB_and_attach_to_the_s_806e02ec);
      FUN_805f2918(s_or_taskResume_the_swInitTask_via_806e031c);
      FUN_805f5cbc(0,_DAT_8091d37c);
      FUN_805f5cbc(1,_DAT_8091d37c);
      FUN_805f5cbc(2,_DAT_8091d37c);
      FUN_800ee468(0xfa);
      FUN_80613e10(0);
    }
    else {
      FUN_805f2918(s_System_stopped_806e0348);
      FUN_805f2918(s_Bring_up_GDB_and_do_a__attach_sy_806e035c);
      FUN_805f5cbc(0,_DAT_8091d37c);
      FUN_805f5cbc(1,_DAT_8091d37c);
      FUN_805f5cbc(2,_DAT_8091d37c);
      FUN_800ee468(0xfa);
      FUN_800a00d0();
    }
  }
  if (local_18 != 0 && iVar6 == 0) {
    FUN_805f54a4(1,0xc,&local_14);
    if (0 < local_14) {
      do {
        FUN_800ee3fc(0x32);
        FUN_805f54a4(1,0xc,&local_14);
        iVar5 = iVar5 + 1;
      } while (0 < local_14 && iVar5 < 0x28);
    }
    FUN_805f5cbc(0,_DAT_8091d37c);
    FUN_805f5cbc(1,_DAT_8091d37c);
  }
  FUN_805f5cbc(2,_DAT_8091d370);
  _DAT_8091d3d0 = FUN_80610fb8(0,0);
  FUN_800f4ddc(_DAT_8091d3d0,s_INIT_serial_start_semId_806e0384,0);
  if (DAT_8072cbf0 == 1) {
    FUN_8009f814();
  }
  FUN_805f5cbc(2,_DAT_8091d37c);
  FUN_80621a38(_DAT_8091d3d0);
  return;
}


/* 0x800a0560 */

void FUN_800a0560(void)

{
  int iVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;

  iVar1 = 0;
  local_10 = 1;
  local_f = 0x80;
  local_e = 0xc2;
  local_d = 0;
  local_c = 0;
  local_b = 0;
  while( true ) {
    FUN_803092f0(&local_10,0,1,0);
    iVar1 = iVar1 + 1;
    if (0xf < iVar1) break;
    local_b = (undefined1)iVar1;
  }
  return;
}


/* 0x800a05cc */

void FUN_800a05cc(void)

{
  FUN_800d0920(&DAT_80663460);
  FUN_800a0f20();
  FUN_800a0560();
  FUN_803092f0(&DAT_806dff50,0,1,2);
  FUN_800a09c0();
  return;
}


/* 0x800a0624 */

void FUN_800a0624(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  ushort uVar4;

  FUN_800a0b80();
  iVar1 = FUN_800a253c(0,0,0xffffffff);
  if (((iVar1 == 0) || (iVar2 = FUN_800a26a4(iVar1), iVar2 == 0)) ||
     (iVar1 = FUN_800a26d8(iVar1,3), iVar1 != 0)) {
    FUN_80112ab0(300);
  }
  uVar4 = 1;
  do {
    puVar3 = (uint *)FUN_800a1238(0,0,0xffffffff,0xa0,uVar4);
    if (puVar3 != (uint *)0x0) {
      FUN_800a0830(*puVar3 & 0xffff,puVar3[6] & 0xff);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x61);
  FUN_800a9574();
  return;
}


/* 0x800a06f0 */

bool FUN_800a06f0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800a95d4(param_1,param_2);
  iVar2 = FUN_800a0cc8(param_1,param_2);
  return iVar1 != 0 && iVar2 != 0;
}


/* 0x800a0748 */

bool FUN_800a0748(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800a95dc(param_1,param_2);
  iVar2 = FUN_800a0e38(param_1,param_2);
  return iVar1 != 0 && iVar2 != 0;
}


/* 0x800a07a0 */

void FUN_800a07a0(undefined2 param_1)

{
  FUN_80368bb4(0,param_1,2);
  FUN_800a95e4(param_1);
  return;
}


/* 0x800a07dc */

bool FUN_800a07dc(undefined2 param_1)

{
  int iVar1;
  int iVar2;

  FUN_80368bb4(0,param_1,3);
  iVar1 = FUN_800a95ec(param_1);
  iVar2 = FUN_800a0e40(param_1);
  return iVar1 != 0 && iVar2 != 0;
}


/* 0x800a0830 */

void FUN_800a0830(undefined2 param_1,undefined1 param_2)

{
  FUN_80108328(param_1,param_2);
  return;
}


/* 0x800a0854 */

void FUN_800a0854(ushort *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  ushort uVar4;

  uVar1 = (uint)*param_1;
  uVar4 = param_1[1];
  if (uVar1 != 0) {
    do {
      uVar3 = (uint)uVar4;
      if ((param_1 + 2 == (ushort *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(param_1 + 2 + (uVar3 - 1 >> 5) * 2) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (((uVar3 != 0) && (uVar1 = uVar1 - 1, uVar4 != 0 && uVar4 < 0x61)) &&
         (puVar2 = (uint *)FUN_800a1238(0,0,0xffffffff,0xa0,uVar4), puVar2 != (uint *)0x0)) {
        FUN_800a0830(*puVar2 & 0xffff,puVar2[6] & 0xff);
      }
      uVar4 = uVar4 + 1;
    } while (0 < (int)uVar1);
  }
  FUN_800a9594(param_1);
  FUN_80368bb4(param_1,0,0);
  return;
}


/* 0x800a0980 */

void FUN_800a0980(undefined4 param_1)

{
  FUN_800a95b4();
  FUN_80368bb4(param_1,0,1);
  return;
}


/* 0x800a09c0 */

void FUN_800a09c0(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_SNIFfer_806e0440 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_SNIFfer_806e0440;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&DAT_806e0450 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x800a0a20 */

undefined4 FUN_800a0a20(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar2;
  int iVar1;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint local_28 [4];

  uVar4 = 0;
  puVar3 = local_28;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  sVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  piVar5 = (int *)(param_3 + 8);
  if (sVar2 == 0) {
    FUN_8010dd64();
    DAT_806e0500 = 0;
    FUN_805f2918(s_Disabled_sniffer_port__806e04e0);
  }
  else {
    iVar1 = *piVar5;
    while (iVar1 != 0) {
      uVar4 = FUN_805e4b90(*piVar5,0,0);
      uVar4 = uVar4 & 0xffff;
      if (uVar4 != 0 && uVar4 < 0x61) {
        local_28[uVar4 - 1 >> 5] = local_28[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
      }
      piVar5 = piVar5 + 1;
      iVar1 = *piVar5;
    }
    FUN_8010db4c(sVar2,local_28);
    DAT_806e0500 = sVar2;
    FUN_805f2918(s_Enabled_sniffer_port__d__806e04c4,sVar2);
  }
  return 0;
}


/* 0x800a0b60 */

void FUN_800a0b60(void)

{
  FUN_804045d0();
  return;
}


/* 0x800a0b80 */

void FUN_800a0b80(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;

  uVar3 = 0;
  iVar1 = 0;
  DAT_806e0508 = 0;
  while( true ) {
    puVar2 = (uint *)FUN_800a85cc(0,0,0xffffffff,0xa1,uVar3,iVar1);
    if (puVar2 == (uint *)0x0) break;
    if (puVar2[4] == 1) {
      FUN_800a9060(puVar2,3);
      iVar1 = FUN_800ddf64(puVar2[1]);
      if (iVar1 == 0) {
        DAT_806e0508 = (undefined2)puVar2[1];
      }
      else {
        DAT_806e050a = (undefined2)puVar2[1];
      }
      if ((((*puVar2 != 0) && ((int)*puVar2 < 0x61)) && (iVar1 = FUN_800ddf64(*puVar2), iVar1 == 0))
         && (uVar3 = *puVar2, uVar3 != 0 && uVar3 < 0x61)) {
        puVar4 = (uint *)((uVar3 - 1 >> 5) * 4 + -0x7f69b9c0);
        *puVar4 = *puVar4 | 1 << (uVar3 - 1 & 0x1f);
      }
    }
    uVar3 = *puVar2;
    iVar1 = puVar2[1] + 1;
  }
  DAT_806e0504 = 1;
  return;
}


/* 0x800a0cc8 */

/* WARNING: Removing unreachable block (ram,0x800a0d04) */

undefined4 FUN_800a0cc8(undefined4 param_1,ushort param_2)

{
  int iVar1;
  ushort uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_806e050a == 0) {
    if (DAT_806e0508 == param_2) {
      DAT_806e0508 = 0;
      FUN_800a0b80();
    }
  }
  else {
    uVar4 = (uint)param_2;
    if ((DAT_806e050a != uVar4) && (DAT_806e0500 != uVar4)) {
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f69b9c0) & 1 << (uVar4 - 1 & 0x1f);
      }
      uVar5 = (uint)param_2;
      if (uVar4 != 0) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar3 = (uint *)((uVar5 - 1 >> 5) * 4 + -0x7f69b9c0);
          *puVar3 = *puVar3 & ~(1 << (uVar5 - 1 & 0x1f));
        }
        uVar2 = DAT_806e0500;
        if (DAT_806e0500 == 0) {
          uVar2 = DAT_806e050a;
        }
        iVar1 = FUN_800a85cc(0,0,0xffffffff,0xa0,param_2,uVar2);
        if (iVar1 != 0) {
          FUN_800a9060(iVar1,3);
        }
      }
    }
  }
  return 1;
}


/* 0x800a0e38 */

undefined4 FUN_800a0e38(void)

{
  return 1;
}


/* 0x800a0e40 */

undefined4 FUN_800a0e40(undefined2 param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  uVar1 = FUN_800ade2c(param_1);
  iVar3 = (uVar1 & 0xffff) + 0x60;
  for (piVar2 = (int *)FUN_800a85cc(0,0,0xffffffff,0xa1,iVar3,0); piVar2 != (int *)0x0;
      piVar2 = (int *)FUN_800a85cc(0,0,0xffffffff,0xa1,iVar3,piVar2[1] + 1)) {
    if ((*piVar2 == iVar3) && (piVar2[4] == 1)) {
      piVar2[4] = 6;
      FUN_805f2918(s_remoivng_portCopyEntry_SRC___d_i_806e050c,iVar3);
      FUN_800a8f4c(piVar2,0,3);
    }
    iVar3 = *piVar2;
  }
  return 1;
}


/* 0x800a0f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a0f20(void)

{
  _DAT_80964320 = 0;
  _DAT_80964324 = 300;
  return;
}


/* 0x800a0f38 */

bool FUN_800a0f38(int *param_1,int param_2)

{
  if (param_2 == 0xa0) {
    if (*param_1 < 1) {
      return false;
    }
  }
  else if (*param_1 < 1) {
    *param_1 = 1;
    return true;
  }
  return *param_1 < 0x61;
}


/* 0x800a0f8c */

undefined4 FUN_800a0f8c(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint local_28 [4];

  if (((int)*param_2 < 0x31) || (0x60 < (int)*param_2)) {
    uVar4 = 0;
    puVar6 = local_28;
    do {
      *puVar6 = 0;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar4 < 3);
    uVar4 = *param_2;
    puVar6 = local_28;
    if (uVar4 != 0 && uVar4 < 0x61) {
      puVar6[uVar4 - 1 >> 5] = puVar6[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
    }
    uVar5 = 1;
    uVar4 = *param_2 & 0xffff;
  }
  else {
    iVar1 = FUN_800d7730(param_1,param_2,param_4);
    piVar2 = (int *)(param_4 + 0x20);
    if (iVar1 == 0) {
      return 0;
    }
    if (piVar2 != (int *)0x0) {
      uVar4 = 0;
      do {
        if (*piVar2 != 0) {
          iVar1 = FUN_800eed0c(*piVar2);
          uVar3 = uVar4 * 0x20 + iVar1 + 1;
          uVar4 = uVar3 & 0xffff;
          if (uVar3 < 0x61) goto LAB_800a1038;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar4 < 3);
    }
    uVar4 = 0xffff;
LAB_800a1038:
    puVar6 = (uint *)(param_4 + 0x20);
    uVar5 = *(undefined2 *)(param_4 + 0x18);
  }
  FUN_8011dd70(uVar4,uVar5,puVar6,param_3,500);
  return 1;
}


/* 0x800a10f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a10f8(void)

{
  FUN_805e5050(&DAT_80924450,0,0x10);
  if (DAT_806e0540 == (undefined4 *)0x0) {
    DAT_806e0540 = (undefined4 *)FUN_800c3ad0(&DAT_80967216,6);
  }
  else {
    FUN_805e4eb0(*DAT_806e0540,&DAT_80967216,6);
  }
  _DAT_80924450 = DAT_806e0540;
  _DAT_80924454 = FUN_802ce5b4();
  _DAT_80924454 = _DAT_80924454 & 0xffff;
  _DAT_80924458 = 2;
  FUN_805e5050(0x8092445c,0xff,1);
  return &DAT_80924450;
}


/* 0x800a11a8 */

uint FUN_800a11a8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_2 - 1 < 0x60) {
    if (param_1 == 0xa0) {
      uVar3 = param_2;
    }
    else {
      uVar3 = -(uint)(param_1 == 0xa1) & 0x60;
    }
    do {
      uVar2 = param_2 & 0xffff;
      if ((int)uVar3 < (int)uVar2) goto LAB_800a1218;
      iVar1 = FUN_800b4cec(uVar2);
      param_2 = param_2 + 1;
    } while (iVar1 == 0);
  }
  else {
LAB_800a1218:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800a1238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a1238(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_60 [16];
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  ushort local_30 [4];
  int local_28;
  undefined1 local_20 [4];
  undefined4 local_1c;

  local_1c = param_5;
  FUN_80604a5c(&DAT_80924460,0x60);
  if (DAT_806e054c == 0) {
    DAT_806e054c = FUN_800c3ad0(0,1);
  }
  if (DAT_806e0544 == 0) {
    local_20[0] = 0xe0;
    DAT_806e0544 = FUN_800c3ad0(local_20,1);
  }
  iVar1 = FUN_800a0f38(&local_1c,param_4);
  if (iVar1 != 0) {
    uVar2 = FUN_800a11a8(param_4,param_5);
    uVar2 = uVar2 & 0xffff;
    if (uVar2 != 0) {
      _DAT_80924468 = &DAT_80675594;
      DAT_809244bc = DAT_809244bc | 7;
      _DAT_80924460 = uVar2;
      _DAT_80924464 = uVar2;
      _DAT_8092446c = FUN_8011dfec(uVar2,500);
      _DAT_80924470 = 0;
      DAT_809244bc = DAT_809244bc | 0x38;
      _DAT_80924474 = DAT_806e0544;
      FUN_805f2cf0(auStack_60,&DAT_806e0550,uVar2);
      iVar1 = FUN_80135840(&DAT_80746778,s_PORTPKTPRI__s_80747c14,auStack_60,&DAT_80924478);
      if (iVar1 == 0) {
        _DAT_80924478 = 0;
      }
      _DAT_8092447c = 2;
      DAT_809244bc = DAT_809244bc | 0xc0;
      iVar1 = FUN_80268268(uVar2,&local_40);
      if (iVar1 == 0) {
        FUN_80268354(&local_40);
      }
      _DAT_80924480 = local_40;
      DAT_809244bd = DAT_809244bd | 7;
      _DAT_80924484 = local_3c;
      _DAT_80924488 = local_38;
      iVar1 = FUN_800aceac(uVar2,local_30);
      if (iVar1 == 0) {
        _DAT_80924498 = FUN_800ade2c(1);
        _DAT_80924498 = _DAT_80924498 & 0xffff;
        _DAT_8092449c = 2;
        _DAT_809244a0 = 2;
      }
      else {
        if (local_28 == 0) {
          _DAT_809244a0 = 2;
        }
        else {
          _DAT_809244a0 = 1;
        }
        if (local_30[0] == 0) {
          _DAT_80924498 = FUN_800ade2c(1);
          _DAT_80924498 = _DAT_80924498 & 0xffff;
          _DAT_8092449c = 2;
        }
        else {
          _DAT_8092449c = 1;
          _DAT_80924498 = (uint)local_30[0];
        }
      }
      DAT_809244bd = DAT_809244bd | 0x40;
      iVar1 = FUN_8026b720(_DAT_80924460,&local_50);
      if (iVar1 != 0) {
        if (local_50 == 3) {
          _DAT_809244a4 = 2;
        }
        else {
          _DAT_809244a4 = 1;
        }
        _DAT_809244b0 = 2;
        if (local_50 == 2) {
          _DAT_809244b0 = 1;
        }
        DAT_809244be = DAT_809244be | 0x16;
        _DAT_809244a8 = local_4c;
        if (DAT_806e0548 == (undefined4 *)0x0) {
          DAT_806e0548 = (undefined4 *)FUN_800c3ad0(auStack_48,6);
        }
        else {
          FUN_805e4eb0(*DAT_806e0548,auStack_48,6);
        }
        DAT_809244be = DAT_809244be | 8;
        _DAT_809244ac = DAT_806e0548;
      }
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_809244bc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          DAT_809244bd = DAT_809244bd | 0x80;
          DAT_809244be = DAT_809244be | 1;
          return (undefined1 *)0x0;
        }
      }
      DAT_809244bd = DAT_809244bd | 0x80;
      DAT_809244be = DAT_809244be | 1;
      return &DAT_80924460;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x800a1608 */

undefined4 FUN_800a1608(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar4;
  uint uVar2;
  undefined4 uVar3;
  uint uVar5;
  char *pcVar6;
  uint *puVar7;
  undefined1 auStack_20 [16];

  puVar7 = *(uint **)(param_3 + 0x1c);
  FUN_805f2cf0(auStack_20,&DAT_806e0554,*puVar7);
  switch(*(undefined1 *)(param_1 + 10)) {
  case 6:
    iVar1 = FUN_800d73b4(*puVar7 & 0xffff);
    if (iVar1 == 0) {
      return 10;
    }
    if (((((int)*puVar7 < 0x31) || (0x48 < (int)*puVar7)) && (0x48 < (int)*puVar7)) &&
       ((int)*puVar7 < 0x61)) {
      return 10;
    }
    if ((int)puVar7[6] < 0) {
      return 10;
    }
    if ((int)puVar7[6] < 8) {
      return 0;
    }
    return 10;
  case 7:
    uVar5 = puVar7[7];
    uVar2 = 2;
    break;
  case 8:
    if ((int)puVar7[8] < 0x14) {
      return 10;
    }
    if (0x4b < (int)puVar7[8]) {
      return 10;
    }
    uVar2 = puVar7[8];
    pcVar6 = s_JOIN_TIMER__s_8074774c;
    goto LAB_800a1868;
  case 9:
    if ((int)puVar7[9] < 0x28) {
      return 10;
    }
    if (300 < (int)puVar7[9]) {
      return 10;
    }
    uVar2 = puVar7[9];
    pcVar6 = s_LEAVE_TIMER__s_8074775c;
    goto LAB_800a1868;
  case 10:
    if ((int)puVar7[10] < 500) {
      return 10;
    }
    if (3000 < (int)puVar7[10]) {
      return 10;
    }
    uVar2 = puVar7[10];
    pcVar6 = s_LEAVEALL_TIMER__s_8074776c;
LAB_800a1868:
    iVar1 = FUN_801362e8(&DAT_80746778,pcVar6,auStack_20,uVar2);
    if (iVar1 == 0) {
      return 5;
    }
    return 0;
  default:
    goto switchD_800a165c_caseD_b;
  case 0xe:
    if (puVar7 == (uint *)0x0) {
      return 10;
    }
    sVar4 = FUN_800addbc(puVar7[0xe] & 0xffff);
    if (sVar4 == 0) {
      return 10;
    }
    iVar1 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,puVar7[0xe]);
    if (iVar1 == 0) {
      return 10;
    }
    sVar4 = FUN_800a3044(iVar1,(int)(short)*puVar7);
    if (sVar4 == 0) {
      return 10;
    }
    if (sVar4 == 3) {
      return 0xc;
    }
    return 0;
  case 0xf:
    if ((puVar7[0xf] != 1) && (puVar7[0xf] != 2)) {
      return 10;
    }
    sVar4 = FUN_800addbc(puVar7[0xe] & 0xffff);
    if (sVar4 == 0) {
      return 10;
    }
    return 0;
  case 0x10:
    if (*(int *)(param_3 + 0x20) == 0) {
      return 0xc;
    }
    if (puVar7[0x10] != *(uint *)(*(int *)(param_3 + 0x20) + 0x40)) {
      return 0xc;
    }
    goto switchD_800a165c_caseD_b;
  case 0x11:
    if ((puVar7[0x11] != 2) && (puVar7[0x11] != 1)) {
      return 10;
    }
    if (*puVar7 != 0) {
      return 0;
    }
    uVar5 = puVar7[0x11];
    uVar2 = 1;
    break;
  case 0x14:
    if ((puVar7[0x14] != 1) && (puVar7[0x14] != 2)) {
      return 10;
    }
    if (*puVar7 != 0) {
      return 0;
    }
    uVar5 = puVar7[0x14];
    uVar2 = 2;
  }
  uVar3 = 10;
  if (uVar5 == uVar2) {
switchD_800a165c_caseD_b:
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800a1914 */

undefined4 FUN_800a1914(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar5;
  int iVar4;
  uint *puVar6;
  ushort uVar7;
  short local_38 [8];

  puVar6 = *(uint **)(param_4 + 0x1c);
  uVar7 = 0;
  if ((*(char *)(param_1 + 10) == '\x0e') || (*(char *)(param_1 + 10) == '\x0f')) {
    bVar2 = true;
    if (puVar6[0xf] == 2) {
      iVar3 = FUN_800aceac(*puVar6 & 0xffff,local_38);
      uVar5 = 1;
      if ((iVar3 == 0) || (uVar5 = 1, local_38[0] == 0)) goto LAB_800a1aec;
    }
    else {
      bVar1 = false;
      for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
        if (((param_3[7] != 0) && ((code *)*param_3 == FUN_803996ac)) &&
           (iVar3 = param_3[7], *(int *)(iVar3 + 0x10) == 1)) {
          if (puVar6[0xe] == *(uint *)(iVar3 + 0x1c)) {
            iVar4 = FUN_800a2c88(*(undefined4 *)(iVar3 + 8),*puVar6,*puVar6);
            bVar1 = iVar4 != 0;
          }
          iVar4 = FUN_800a3138(iVar3,(int)(short)*puVar6);
          if (iVar4 != 0) {
            uVar7 = uVar7 + 1;
            bVar2 = (bool)(bVar2 & puVar6[0xe] != *(uint *)(iVar3 + 0x1c));
          }
        }
      }
      uVar5 = 1;
      if (bVar1) goto LAB_800a1aec;
      if (bVar2) {
        uVar7 = uVar7 + 1;
      }
      uVar5 = 1;
      if (1 < uVar7) goto LAB_800a1aec;
    }
  }
  if ((*(char *)(param_1 + 10) == '\b') ||
     ((*(char *)(param_1 + 10) == '\t' || (uVar5 = 3, *(char *)(param_1 + 10) == '\n')))) {
    if (((int)puVar6[9] <= (int)(puVar6[8] << 1)) || ((int)puVar6[10] < (int)puVar6[9])) {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x41b;
      return 0;
    }
    uVar5 = 3;
  }
LAB_800a1aec:
  *(undefined2 *)(param_4 + 0x14) = uVar5;
  return 0;
}


/* 0x800a1b24 */

undefined4 FUN_800a1b24(uint *param_1)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort local_a0;
  short local_9e;
  undefined2 local_9a;
  undefined4 local_4c;
  undefined1 auStack_40 [16];
  undefined4 local_30 [4];
  uint local_20;
  uint local_1c;
  uint local_18;

  local_20 = param_1[8];
  local_1c = param_1[9];
  local_18 = param_1[10];
  iVar1 = FUN_802682cc(*param_1,&local_20);
  if (iVar1 == 0) {
    return 5;
  }
  FUN_805f2cf0(auStack_40,&DAT_806e0558,*param_1);
  local_30[0] = 3;
  if ((param_1[0x11] != 2) && (local_30[0] = 1, param_1[0x14] == 1)) {
    local_30[0] = 2;
  }
  iVar1 = FUN_801362e8(s_VPORTS_80746798,s_GVRP_PORTCTRL__s_80747840,auStack_40,local_30[0]);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_8026b7c0(*param_1,local_30);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_801362e8(&DAT_80746778,s_PORTPKTPRI__s_80747c14,auStack_40,param_1[6]);
  if (iVar1 == 0) {
    return 5;
  }
  FUN_800a0830(*param_1 & 0xffff,param_1[6] & 0xff);
  FUN_805e5050(&local_a0,0,0x5c);
  if (param_1[0xf] == 1) {
    uVar2 = FUN_800b4c1c(*param_1 & 0xffff);
    local_9e = FUN_800addbc(uVar2);
    if (local_9e != 0) {
      local_4c = 1;
      local_9a = (undefined2)*param_1;
      local_a0 = uVar2;
      iVar1 = FUN_800a36d4(&local_a0,1);
      if (iVar1 == 0) {
        return 5;
      }
    }
    FUN_805e5050(&local_a0,0,0x5c);
    local_a0 = (ushort)param_1[0xe];
    local_9a = (undefined2)*param_1;
    local_9e = FUN_800addbc(param_1[0xe] & 0xffff);
    uVar3 = 2;
  }
  else {
    if (param_1[0xf] != 2) {
      return 0;
    }
    uVar2 = FUN_800b4c1c(*param_1 & 0xffff);
    local_9e = FUN_800addbc(uVar2);
    if (local_9e == 0) {
      return 0;
    }
    uVar3 = 1;
    local_9a = (undefined2)*param_1;
    local_a0 = uVar2;
  }
  local_4c = 1;
  iVar1 = FUN_800a36d4(&local_a0,uVar3);
  if (iVar1 == 0) {
    return 5;
  }
  return 0;
}


/* 0x800a1d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a1d40(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;

  FUN_805e5050(&DAT_809244c0,0,0x14);
  param_5 = FUN_800a11a8(param_4,param_5);
  param_5 = param_5 & 0xffff;
  if (param_5 != 0) {
    DAT_809244d0 = DAT_809244d0 | 8;
    _DAT_809244cc = param_5;
    iVar1 = FUN_800a0f8c(param_4,&param_5,0x809244d8,0x809244f8);
    if (iVar1 != 0) {
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_809244d0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_809244c0 = 0x809244dc;
          _DAT_809244c4 = 0x809244e4;
          _DAT_809244c8 = 0x809244ec;
          DAT_809244d0 = DAT_809244d0 | 7;
          return (undefined1 *)0x0;
        }
      }
      _DAT_809244c0 = 0x809244dc;
      _DAT_809244c4 = 0x809244e4;
      _DAT_809244c8 = 0x809244ec;
      DAT_809244d0 = DAT_809244d0 | 7;
      return &DAT_809244c0;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x800a1e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a1e60(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined1 *puVar2;

  FUN_805e5050(&DAT_80924540,0,0x14);
  param_5 = FUN_800a11a8(param_4,param_5);
  param_5 = param_5 & 0xffff;
  if (param_5 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    DAT_80924550 = DAT_80924550 | 8;
    _DAT_8092454c = param_5;
    iVar1 = FUN_800a0f8c(param_4,&param_5,0x80924558,0x80924578);
    if (iVar1 != 0) {
      _DAT_80924540 = _DAT_8092455c;
      DAT_80924550 = DAT_80924550 | 7;
      _DAT_80924544 = _DAT_80924564;
      _DAT_80924548 = _DAT_8092456c;
    }
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80924550)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_80924540;
  }
  return puVar2;
}


/* 0x800a1f88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a1f88(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  ushort local_28 [2];
  int local_24;

  bVar1 = false;
  FUN_80604a5c(&DAT_809245c0,0x10);
  FUN_805e4eb0(auStack_30,*param_5,6);
  uVar5 = 2;
  if (param_4 == 0xa0) {
    uVar5 = 1;
  }
  iVar2 = FUN_8030a130(auStack_30,local_28,&local_24,auStack_38,0,0,1,uVar5);
  if (param_4 == 0xa0) {
    iVar3 = FUN_806046d0(*param_5,&DAT_80967216,6);
    if (iVar3 != 0) goto LAB_800a20cc;
  }
  else {
    if (iVar2 != 0) {
      iVar3 = FUN_806046d0(&DAT_80967216,auStack_38,6);
      if (iVar3 < 0) {
        iVar3 = FUN_806046d0(&DAT_80967216,*param_5,6);
        if (-1 < iVar3) {
          bVar1 = true;
          local_28[0] = 0;
          FUN_805e4eb0(auStack_38,&DAT_80967216,6);
        }
      }
      goto LAB_800a20cc;
    }
    iVar3 = FUN_806046d0(&DAT_80967216,*param_5,6);
    if (iVar3 < 1) goto LAB_800a20cc;
  }
  bVar1 = true;
  local_28[0] = 0;
  FUN_805e4eb0(auStack_38,&DAT_80967216,6);
  iVar2 = 1;
LAB_800a20cc:
  puVar4 = (undefined1 *)0x0;
  if (iVar2 != 0) {
    if (DAT_806e055c == (undefined4 *)0x0) {
      DAT_806e055c = (undefined4 *)FUN_800c3ad0(auStack_38,6);
    }
    else {
      FUN_805e4eb0(*DAT_806e055c,auStack_38,6);
    }
    _DAT_809245c0 = DAT_806e055c;
    if (bVar1) {
      _DAT_809245c8 = 4;
    }
    else if (local_24 == 3) {
      _DAT_809245c8 = 5;
    }
    else {
      _DAT_809245c8 = 3;
    }
    _DAT_809245c4 = (uint)local_28[0];
    DAT_809245cc = DAT_809245cc | 7;
    if (param_3 != -1) {
      iVar2 = param_3;
      if (param_3 < 0) {
        iVar2 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_809245cc)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        _DAT_809245c0 = DAT_806e055c;
        return (undefined1 *)0x0;
      }
    }
    puVar4 = &DAT_809245c0;
  }
  return puVar4;
}


/* 0x800a21f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a21f0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 auStack_f0 [4];
  int local_ec;
  int local_dc;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  uint local_78 [4];
  undefined1 auStack_68 [24];
  undefined2 local_50;
  uint local_48 [10];

  FUN_80604a5c(&DAT_809245d0,0x18);
  uVar1 = FUN_800a11a8(param_4,param_5);
  param_5 = uVar1 & 0xffff;
  puVar2 = (undefined1 *)0x0;
  if (param_5 != 0) {
    _DAT_809245d4 = 0;
    _DAT_809245d8 = 0;
    _DAT_809245dc = 0;
    DAT_809245e4 = DAT_809245e4 | 0xf;
    _DAT_809245d0 = param_5;
    if ((uVar1 - 0x31 & 0xffff) < 0x30) {
      FUN_800d6db8(param_5,auStack_68);
      uVar1 = 0;
      puVar5 = local_48;
      do {
        if (*puVar5 != 0) {
          iVar4 = FUN_800eed0c(*puVar5);
          uVar1 = uVar1 * 0x20 + iVar4 + 1;
          if (uVar1 < 0x61) goto LAB_800a22f4;
          break;
        }
        uVar1 = uVar1 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar1 < 3);
      uVar1 = 0xffffffff;
LAB_800a22f4:
      uVar7 = 0;
      puVar6 = local_78;
      puVar5 = local_48;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar7 = uVar7 + 1;
        *puVar6 = uVar3;
        puVar6 = puVar6 + 1;
      } while (uVar7 < 3);
    }
    else {
      uVar7 = 0;
      puVar5 = local_78;
      do {
        *puVar5 = 0;
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 3);
      uVar7 = uVar1 & 0xffff;
      if (uVar7 != 0 && uVar7 < 0x61) {
        local_78[uVar7 - 1 >> 5] = local_78[uVar7 - 1 >> 5] | 1 << (uVar7 - 1 & 0x1f);
      }
      local_50 = 1;
    }
    uVar7 = uVar1 & 0xffff;
    FUN_8011d1c8(uVar7,local_50,local_78,auStack_f0,500);
    while (uVar7 < 0x31) {
      uVar7 = uVar1 & 0xffff;
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = local_78[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
      }
      if ((uVar7 != 0) && (iVar4 = FUN_8011c024(uVar1 & 0xffff), _DAT_809245d4 < iVar4)) {
        _DAT_809245d4 = iVar4;
      }
      uVar1 = uVar1 + 1;
      uVar7 = uVar1 & 0xffff;
    }
    _DAT_809245d8 = local_ec + local_c8 + local_cc;
    _DAT_809245dc = local_dc + local_c0 + local_c4;
    iVar4 = FUN_800a0f8c(param_4,&param_5,0x809245e8,0x80924608);
    if (iVar4 == 0) {
      _DAT_809245e0 = 0;
    }
    else {
      _DAT_809245e0 = _DAT_80924600;
    }
    DAT_809245e4 = DAT_809245e4 | 0x10;
    if (param_3 != -1) {
      iVar4 = param_3;
      if (param_3 < 0) {
        iVar4 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_809245e4)[iVar4 >> 3] >> (param_3 + (iVar4 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_809245d0;
  }
  return puVar2;
}


/* 0x800a253c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a253c(void)

{
  int iVar1;

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TBLAGE__s_807476dc,&DAT_806e0560,&DAT_80964324);
  if (iVar1 == 0) {
    _DAT_80964324 = 300;
  }
  _DAT_80964320 = FUN_80107404();
  FUN_805e5050(0x80964328,0xff,1);
  return &DAT_80964320;
}


/* 0x800a25b0 */

byte FUN_800a25b0(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = 0;
  if (*(char *)(param_1 + 10) == '\x01') {
    bVar1 = -(1000000 < *(int *)(param_2 + 4)) & 10;
  }
  return bVar1;
}


/* 0x800a25e0 */

undefined4 FUN_800a25e0(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_a3;

  iVar1 = FUN_800a26a4(*(undefined4 *)(in_a3 + 0x1c));
  uVar2 = 1;
  if (iVar1 == 1) {
    uVar2 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x800a2628 */

undefined4 FUN_800a2628(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 8) & 2) == 0) ||
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_TBLAGE__s_807476dc,&DAT_806e0564,
                           *(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
    uVar2 = FUN_800a26d8(param_1,param_3);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x800a26a4 */

undefined4 FUN_800a26a4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(byte *)(param_1 + 8) & 2) != 0) && (uVar1 = 0, *(int *)(param_1 + 4) < 0xf4241)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800a26d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800a26d8(int param_1,int param_2)

{
  if (param_2 == 3) {
    _DAT_80964324 = *(undefined4 *)(param_1 + 4);
    FUN_80112ab0(*(undefined4 *)(param_1 + 4));
  }
  return 0;
}


/* 0x800a2710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a2710(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
            undefined4 *param_6)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  ushort local_28 [2];
  undefined1 auStack_24 [4];

  uVar3 = 2;
  FUN_805e4eb0(auStack_38,*param_6,6);
  if (param_4 == 0xa0) {
    uVar3 = 1;
  }
  local_28[0] = param_5;
  if (param_5 == 0) {
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    local_28[0] = 1;
    FUN_805e4eb0(auStack_38,&DAT_806b1850,6);
  }
  if (0x60 < local_28[0]) {
    return (undefined1 *)0x0;
  }
  do {
    if (param_4 != 0xa0) {
      iVar1 = FUN_800d7d6c(local_28[0]);
      if (iVar1 != 0) {
        iVar1 = FUN_803691e0(auStack_38);
        if (iVar1 == 0) {
          FUN_805e4eb0(auStack_38,&DAT_806b1850,6);
          local_28[0] = local_28[0] + 1;
          if (0x60 < local_28[0]) {
            return (undefined1 *)0x0;
          }
          do {
            iVar1 = FUN_800d7d6c(local_28[0]);
            if (iVar1 == 0) break;
            local_28[0] = local_28[0] + 1;
          } while (local_28[0] < 0x61);
          if (0x60 < local_28[0]) {
            return (undefined1 *)0x0;
          }
        }
      }
    }
    iVar1 = FUN_8030a130(auStack_38,local_28,auStack_24,auStack_30,local_28[0],0,1,uVar3);
    if (iVar1 != 0) {
      if (DAT_806e0568 == (undefined4 *)0x0) {
        DAT_806e0568 = (undefined4 *)FUN_800c3ad0(auStack_30,6);
      }
      else {
        FUN_805e4eb0(*DAT_806e0568,auStack_30,6);
      }
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924658)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_80924650 = (uint)local_28[0];
          _DAT_80924654 = DAT_806e0568;
          DAT_80924658 = DAT_80924658 | 3;
          return (undefined1 *)0x0;
        }
      }
      _DAT_80924650 = (uint)local_28[0];
      _DAT_80924654 = DAT_806e0568;
      DAT_80924658 = DAT_80924658 | 3;
      return &DAT_80924650;
    }
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    FUN_805e4eb0(auStack_38,&DAT_806b1850,6);
    uVar2 = local_28[0] + 1;
    local_28[0] = local_28[0] + 1;
    if (0x60 < uVar2) {
      return (undefined1 *)0x0;
    }
  } while( true );
}


/* 0x800a2c88 */

undefined4 FUN_800a2c88(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 != 0) {
    if (param_2 < 1 || param_3 < param_2) {
      return 0;
    }
    if (param_1[1] << 3 < param_3) {
      return 0;
    }
    param_2 = param_2 + -1;
    if (param_3 <= param_2) {
      return 0;
    }
    do {
      iVar1 = param_2;
      if (param_2 < 0) {
        iVar1 = param_2 + 7;
      }
      iVar2 = param_2 + (iVar1 >> 3) * -8;
      param_2 = param_2 + 1;
      if (((int)(uint)*(byte *)(*param_1 + (iVar1 >> 3)) >> (7U - iVar2 & 0x1f) & 1U) != 0) {
        return 1;
      }
    } while (param_2 < param_3);
  }
  return 0;
}


/* 0x800a2d34 */

bool FUN_800a2d34(char *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 != (char *)0x0 && param_2 != (char *)0x0) {
    if (param_3 != param_4 || param_3 < 1) {
      return false;
    }
    if (param_4 < 1) {
      return false;
    }
    if (*param_1 != *param_2) {
      return false;
    }
    if (param_1[param_3 + -1] == param_2[param_3 + -1]) {
      iVar1 = FUN_805e4e60(param_1);
      return iVar1 == 0;
    }
  }
  return false;
}


/* 0x800a2dbc */

void FUN_800a2dbc(void)

{
  int iVar1;
  short sVar4;
  uint uVar2;
  uint *puVar3;
  ushort uVar5;
  undefined1 local_90 [16];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [12];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [24];

  FUN_805e5050(0x80964330,0,0x308);
  local_90[0] = 0;
  while (iVar1 = FUN_801370e8(&DAT_80746770,local_90), iVar1 != 0) {
    sVar4 = FUN_805e34d0(local_90);
    if (sVar4 != 0) {
      uVar2 = FUN_800addbc();
      uVar2 = uVar2 & 0xffff;
      if (uVar2 != 0 && uVar2 < 0x41) {
        FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,local_90,auStack_50);
        FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,local_90,auStack_44);
        FUN_80135cfc(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_90,auStack_38);
        uVar5 = 1;
        do {
          iVar1 = FUN_800ad6f8(auStack_80,(uint)uVar5);
          if (((0 < iVar1) && (iVar1 < 3)) && (uVar2 != 0 && uVar2 < 0x41)) {
            puVar3 = (uint *)((uVar2 - 1 >> 5) * 4 + (uint)uVar5 * 8 + -0x7f69bcd0);
            *puVar3 = *puVar3 | 1 << (uVar2 - 1 & 0x1f);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x61);
      }
    }
  }
  return;
}


/* 0x800a2f38 */

void FUN_800a2f38(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;

  uVar3 = 1;
  iVar4 = (param_1 & 0xffff) * 8 + -0x7f69bcd0;
  do {
    uVar2 = (uint)uVar3;
    if ((iVar4 == 0) || (uVar2 == 0 || 0x40 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + iVar4) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      uVar2 = FUN_800ade2c(uVar3);
      uVar2 = uVar2 & 0xffff;
      if ((uVar2 != 0) && (uVar2 != 0 && uVar2 < 0xfff)) {
        puVar1 = (uint *)((uVar2 - 1 >> 5) * 4 + param_2);
        *puVar1 = *puVar1 | 1 << (uVar2 - 1 & 0x1f);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x41);
  return;
}


/* 0x800a3044 */

int FUN_800a3044(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = (int)param_2;
  iVar1 = FUN_800a2c88(*(undefined4 *)(param_1 + 4),iVar4,iVar4);
  iVar2 = FUN_800a2c88(*(undefined4 *)(param_1 + 8),iVar4,iVar4);
  iVar4 = FUN_800a2c88(*(undefined4 *)(param_1 + 0xc),iVar4,iVar4);
  if ((iVar1 == 0 && iVar2 == 0) && (iVar4 == 0)) {
    iVar3 = 4;
  }
  else if ((iVar1 == 0 && iVar2 != 0) && (iVar4 == 0)) {
    iVar3 = 3;
  }
  else if ((iVar1 == 0 || iVar2 != 0) || (iVar4 != 0)) {
    iVar3 = 0;
    if (iVar1 != 0 && iVar2 == 0) {
      iVar3 = (uint)(iVar4 != 0) << 1;
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


/* 0x800a3138 */

undefined4 FUN_800a3138(int param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) == 1) {
    iVar2 = FUN_800a2c88(*(undefined4 *)(param_1 + 0xc),(int)param_2,(int)param_2);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800a3180 */

undefined4 FUN_800a3180(short param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;

  FUN_800a2f38(param_1);
  if (param_3 != (undefined4 *)0x0) {
    do {
      if ((param_3[7] != 0) && ((code *)*param_3 == FUN_803996ac)) {
        param_3[3] = 0;
        iVar5 = param_3[7];
        if (*(int *)(iVar5 + 0x10) == 1) {
          iVar2 = FUN_800a2c88(*(undefined4 *)(iVar5 + 4),(int)param_1,(int)param_1);
          if (iVar2 == 0) {
            uVar3 = *(uint *)(iVar5 + 0x1c);
            uVar1 = uVar3 - 1;
            if (uVar3 != 0 && uVar3 < 0xfff) {
              puVar4 = (uint *)((uVar1 >> 5) * 4 + param_2);
              uVar3 = *puVar4;
              goto LAB_800a32cc;
            }
          }
          else {
            uVar1 = *(uint *)(iVar5 + 0x1c);
            if (uVar1 != 0 && uVar1 < 0xfff) {
              puVar4 = (uint *)((uVar1 - 1 >> 5) * 4 + param_2);
              *puVar4 = *puVar4 | 1 << (uVar1 - 1 & 0x1f);
            }
          }
        }
        else {
          uVar3 = *(uint *)(iVar5 + 0x1c);
          uVar1 = uVar3 - 1;
          if (uVar3 != 0 && uVar3 < 0xfff) {
            puVar4 = (uint *)((uVar1 >> 5) * 4 + param_2);
            uVar3 = *puVar4;
LAB_800a32cc:
            *puVar4 = uVar3 & ~(1 << (uVar1 & 0x1f));
          }
        }
      }
      param_3 = (undefined4 *)param_3[9];
    } while (param_3 != (undefined4 *)0x0);
  }
  return 1;
}


/* 0x800a3314 */

/* WARNING: Removing unreachable block (ram,0x800a3650) */

undefined4 FUN_800a3314(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;

  FUN_800a2dbc();
  uVar12 = 1;
  do {
    uVar4 = FUN_800b4c1c(uVar12);
    bVar2 = 1;
    uVar11 = 0;
    uVar7 = 0;
    puVar6 = (undefined4 *)&DAT_80924660;
    do {
      *puVar6 = 0;
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 0x80);
    puVar6 = param_1;
    if (param_1 == (undefined4 *)0x0) {
      bVar2 = 1;
    }
    else {
      do {
        if ((puVar6[7] != 0) &&
           (((code *)*puVar6 == FUN_803996ac || ((code *)*puVar6 == FUN_8039adf0)))) {
          if ((code *)*puVar6 == FUN_803996ac) {
            uVar7 = *(uint *)(puVar6[7] + 0x1c);
            uVar10 = uVar7 & 0xffff;
            if ((uVar10 != 0 && uVar10 < 0xfff) &&
               (iVar5 = FUN_800a3138(puVar6[7],(int)(short)uVar12), iVar5 != 0)) {
              if (uVar10 == 0 || 0xffe < uVar10) {
                uVar10 = 0;
              }
              else {
                uVar10 = *(uint *)(&DAT_80924660 + (uVar10 - 1 >> 5) * 4) & 1 << (uVar10 - 1 & 0x1f)
                ;
              }
              if (uVar10 == 0) {
                uVar10 = uVar7 & 0xffff;
                uVar11 = uVar11 + 1;
                if (uVar10 != 0 && uVar10 < 0xfff) {
                  *(uint *)(&DAT_80924660 + (uVar10 - 1 >> 5) * 4) =
                       *(uint *)(&DAT_80924660 + (uVar10 - 1 >> 5) * 4) | 1 << (uVar10 - 1 & 0x1f);
                }
              }
            }
            bVar2 = bVar2 & ((uVar7 ^ uVar4) & 0xffff) != 0;
          }
          else {
            puVar8 = (uint *)puVar6[7];
            if (((puVar8 != (uint *)0x0) && ((uint)uVar12 == *puVar8)) && (puVar8[0xf] == 1)) {
              uVar7 = puVar8[0xe] & 0xffff;
              if ((uVar7 != 0 && uVar7 < 0xfff) && (uVar7 != (uVar4 & 0xffff))) {
                if (uVar7 == 0 || 0xffe < uVar7) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(uint *)(&DAT_80924660 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
                }
                uVar10 = puVar8[0xe] & 0xffff;
                if ((uVar7 == 0) && (uVar11 = uVar11 + 1, uVar10 != 0 && uVar10 < 0xfff)) {
                  *(uint *)(&DAT_80924660 + (uVar10 - 1 >> 5) * 4) =
                       *(uint *)(&DAT_80924660 + (uVar10 - 1 >> 5) * 4) | 1 << (uVar10 - 1 & 0x1f);
                }
              }
            }
          }
        }
        puVar1 = puVar6 + 9;
        puVar6 = (undefined4 *)*puVar1;
      } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
    }
    if ((bool)(bVar2 & (uVar4 & 0xffff) != 0)) {
      uVar11 = uVar11 + 1;
    }
    uVar4 = 0;
    if (1 < uVar11) {
      return 0;
    }
    puVar6 = (undefined4 *)&DAT_80924860;
    do {
      *puVar6 = 0;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar4 < 0x80);
    FUN_800a3180((int)(short)uVar12,&DAT_80924860,param_1);
    uVar4 = 0;
    piVar9 = (int *)&DAT_80924860;
    do {
      uVar4 = uVar4 + 1;
      if (*piVar9 != 0) {
        bVar3 = true;
        goto LAB_800a3680;
      }
      piVar9 = piVar9 + 1;
    } while (uVar4 < 0x80);
    bVar3 = false;
LAB_800a3680:
    uVar12 = uVar12 + 1;
    if (!bVar3) {
      return 0;
    }
    if (0x60 < uVar12) {
      return 1;
    }
  } while( true );
}


/* 0x800a36d4 */

bool FUN_800a36d4(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 local_98 [16];
  undefined1 auStack_88 [48];
  undefined1 auStack_58 [12];
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [24];

  if (param_1 != (undefined2 *)0x0) {
    if (param_1[3] == 0) {
      return false;
    }
    FUN_800ad84c(param_1,param_1[3],param_2);
    iVar1 = FUN_800b188c(param_1,3,0);
    if (iVar1 == 0) {
      return false;
    }
    local_98[0] = 0;
    FUN_805f2cf0(local_98,&DAT_806e05b0,*param_1);
    FUN_805e5050(auStack_88,0,0x5c);
    FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,local_98,auStack_58);
    FUN_80135cfc(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_98,auStack_40);
    FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,local_98,auStack_4c);
    FUN_800ad84c(auStack_88,param_1[3],param_2);
    iVar1 = FUN_80136658(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,local_98,auStack_58);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_80136658(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_98,auStack_40),
       iVar1 != 0)) {
      iVar1 = FUN_80136658(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,local_98,auStack_4c);
      return iVar1 != 0;
    }
  }
  return false;
}


/* 0x800a3868 */

undefined4 FUN_800a3868(undefined2 param_1,undefined2 param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [16];
  undefined1 auStack_10 [8];

  if (param_3 == 2) {
    iVar1 = FUN_800adcac(param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_800add78(param_1);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 1;
      }
    }
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) {
        return 0;
      }
      local_20[0] = 0;
      FUN_805f2cf0(local_20,&DAT_806e05b4,param_2);
      iVar1 = FUN_80135840(&DAT_80746770,s_VLAN_ID__s_80747058,local_20,auStack_10);
    }
    else {
      if (param_3 != 3) {
        return 0;
      }
      iVar1 = FUN_800adcac(param_1);
    }
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x800a3944 */

undefined4 FUN_800a3944(int param_1,uint *param_2,ushort *param_3,short *param_4)

{
  undefined4 uVar1;
  short sVar3;
  int iVar2;
  uint local_18 [2];

  if (param_1 == 0xa0) {
    uVar1 = 0;
    if ((0 < (int)((uint)*param_3 << 0x10)) && (uVar1 = 0, (short)*param_3 < 0xfff)) {
      sVar3 = FUN_800addbc(*param_3);
      *param_4 = sVar3;
      uVar1 = 0;
      if (*param_4 != 0) {
        iVar2 = FUN_800adcdc(*param_4,local_18);
        uVar1 = 0;
        if ((iVar2 != 0) && (uVar1 = 0, *param_2 <= local_18[0])) {
          uVar1 = 1;
        }
      }
    }
  }
  else {
    if ((int)((uint)*param_3 << 0x10) < 1) {
      *param_3 = 1;
    }
    else if (0xffe < (short)*param_3) {
      return 0;
    }
    *param_4 = 0;
    while (uVar1 = 0, *param_3 < 0xfff) {
      sVar3 = FUN_800addbc(*param_3);
      *param_4 = sVar3;
      if (((*param_4 != 0) && (iVar2 = FUN_800adcdc(*param_4,local_18), iVar2 != 0)) &&
         (*param_2 <= local_18[0])) {
        return 1;
      }
      *param_3 = *param_3 + 1;
    }
  }
  return uVar1;
}


/* 0x800a3a9c */

undefined4 FUN_800a3a9c(short *param_1,short *param_2,undefined2 param_3)

{
  short sVar2;
  int iVar1;

  sVar2 = *param_1;
  while( true ) {
    if (0xffe < sVar2) {
      return 0;
    }
    sVar2 = FUN_800addbc(*param_1);
    *param_2 = sVar2;
    if ((*param_2 != 0) && (iVar1 = FUN_800a3868(*param_2,*param_1,param_3), iVar1 != 0)) break;
    *param_1 = *param_1 + 1;
    sVar2 = *param_1;
  }
  return 1;
}


/* 0x800a3b38 */

bool FUN_800a3b38(int param_1,ushort *param_2,short *param_3,undefined2 param_4)

{
  short sVar2;
  int iVar1;

  if (param_1 == 0xa0) {
    if ((int)((uint)*param_2 << 0x10) < 1) {
      return false;
    }
    if (0xffe < (short)*param_2) {
      return false;
    }
    sVar2 = FUN_800addbc(*param_2);
    *param_3 = sVar2;
    if (*param_3 == 0) {
      return false;
    }
    iVar1 = FUN_800a3868(*param_3,*param_2,param_4);
  }
  else {
    if ((int)((uint)*param_2 << 0x10) < 1) {
      *param_2 = 1;
    }
    else if (0xffe < (short)*param_2) {
      return false;
    }
    iVar1 = FUN_800a3a9c(param_2,param_3,param_4);
  }
  return iVar1 != 0;
}


/* 0x800a3c28 */

void FUN_800a3c28(int *param_1,undefined2 *param_2,undefined2 param_3)

{
  *param_2 = (short)param_1[7];
  param_2[1] = param_3;
  param_2[3] = 0;
  param_2[2] = (short)param_1[4];
  FUN_805e4eb0(param_2 + 4,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
  *(undefined1 *)((int)param_2 + *(int *)(*param_1 + 4) + 8) = 0;
  FUN_803bab10(param_1[1],param_2 + 0x18);
  FUN_803bab10(param_1[3],param_2 + 0x1e);
  FUN_803bab10(param_1[2],param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x2a) = 1;
  return;
}


/* 0x800a3cc4 */

undefined4 FUN_800a3cc4(int param_1,int param_2,undefined4 *param_3)

{
  short sVar2;
  undefined4 uVar1;
  short sVar3;

  sVar2 = FUN_800addbc(*(uint *)(param_2 + 0x1c) & 0xffff);
  uVar1 = 0;
  if (sVar2 != 0) {
    sVar3 = 0;
    for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
      if (((code *)*param_3 == FUN_80394738) && ((*(byte *)(param_2 + 0x24) & 4) != 0)) {
        sVar3 = FUN_800addbc(*(uint *)(param_3[7] + 8) & 0xffff);
      }
    }
    if (sVar3 == 0) {
      sVar3 = FUN_800acb00();
    }
    if (sVar3 == sVar2) {
      uVar1 = 0;
    }
    else {
      *(code **)(param_1 + 0xc) = FUN_800a3314;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800a3da0 */

byte FUN_800a3da0(int param_1)

{
  short sVar2;
  int iVar1;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar5 = *(undefined4 **)(param_1 + 0x1c);
  sVar2 = FUN_800addbc(puVar5[7] & 0xffff);
  bVar3 = 0xc;
  if (sVar2 == 1) {
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    bVar3 = 0xc;
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = FUN_800c3d58(*puVar5,*puVar4);
      bVar3 = 0xc;
      if (iVar1 == 0) {
        iVar1 = FUN_800c3d58(puVar5[1],puVar4[1]);
        bVar3 = 0xc;
        if (iVar1 == 0) {
          iVar1 = FUN_800c3d58(puVar5[2],puVar4[2]);
          bVar3 = 0xc;
          if (iVar1 == 0) {
            iVar1 = FUN_800c3d58(puVar5[3],puVar4[3]);
            bVar3 = 0xc;
            if (iVar1 == 0) {
              bVar3 = -(puVar5[4] != puVar4[4]) & 0xc;
            }
          }
        }
      }
    }
  }
  return bVar3;
}


/* 0x800a3e70 */

bool FUN_800a3e70(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 auStack_20 [16];
  int local_10;
  undefined1 auStack_c [4];

  if (0 < param_2) {
    pbVar3 = param_1;
    do {
      if ((PTR_PTR_80916aa0[*pbVar3] & 0x1f) == 0) {
        return false;
      }
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      if (bVar1 == 0x7e) {
        return false;
      }
    } while ((int)pbVar3 < (int)(param_1 + param_2));
  }
  param_2 = param_2 + 1;
  if (0xd < param_2) {
    param_2 = 0xd;
  }
  FUN_804087d0(auStack_20,param_1,param_2);
  iVar2 = FUN_805f3c44(auStack_20,&DAT_806e05b8,&local_10,auStack_c);
  return iVar2 != 1 || 0xffd < local_10 - 1U;
}


/* 0x800a4000 */

bool FUN_800a4000(void)

{
  DAT_806e059c = FUN_805f84d4(4);
  return DAT_806e059c != 0;
}


/* 0x800a4028 */

undefined4 FUN_800a4028(void)

{
  while (0 < DAT_806e05a4) {
    FUN_800a6bf8(0);
  }
  FUN_805f84f8(DAT_806e059c);
  return 1;
}


/* 0x800a4074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a4074(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_805e5050(&DAT_80924a60,0,0x18);
  _DAT_80924a64 = 0xffe;
  _DAT_80924a60 = 1;
  _DAT_80924a68 = 0x40;
  DAT_80924a74 = DAT_80924a74 | 7;
  _DAT_80924a6c = FUN_800ad614(0);
  _DAT_80924a6c = _DAT_80924a6c & 0xffff;
  DAT_80924a74 = DAT_80924a74 | 8;
  iVar1 = FUN_8026bd78();
  if (iVar1 == 0) {
    _DAT_80924a70 = 2;
  }
  else {
    _DAT_80924a70 = 1;
  }
  DAT_80924a74 = DAT_80924a74 | 0x10;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_80924a74)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_80924a60;
}


/* 0x800a4184 */

undefined4 FUN_800a4184(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(char *)(param_1 + 10) == '\x04') &&
      (uVar1 = 0, *(int *)(*(int *)(param_3 + 0x1c) + 0x10) != 1)) &&
     (uVar1 = 3, *(int *)(*(int *)(param_3 + 0x1c) + 0x10) == 2)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800a41c4 */

undefined4 FUN_800a41c4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a41d4 */

undefined4 FUN_800a41d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 0x14) & 0x10) != 0) {
    iVar2 = FUN_801362e8(&DAT_80747824,s_GVRP_ADMINSTATUS__s_8074782c,&DAT_806e05c0,
                         *(undefined4 *)(param_1 + 0x10));
    uVar1 = 5;
    if (iVar2 != 0) {
      FUN_8026b660(*(undefined4 *)(param_1 + 0x10));
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800a4244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a4244(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_4 == 0xa0) {
    if (0x3f < param_5 - 1U) {
      return (undefined1 *)0x0;
    }
  }
  else if (param_5 < 1) {
    param_5 = 1;
  }
  else if (0x40 < param_5) {
    return (undefined1 *)0x0;
  }
  FUN_805e5050(&DAT_80924a78,0,0xc);
  DAT_80924a80 = DAT_80924a80 | 1;
  _DAT_80924a78 = param_5;
  _DAT_80924a7c = FUN_80107480();
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_80924a80)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      DAT_80924a80 = DAT_80924a80 | 2;
      return (undefined1 *)0x0;
    }
  }
  DAT_80924a80 = DAT_80924a80 | 2;
  return &DAT_80924a78;
}


/* 0x800a433c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a433c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
            undefined4 *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  ushort local_38 [2];
  int local_34 [2];
  uint local_2c;

  uVar7 = (uint)param_5;
  bVar2 = false;
  iVar6 = 0;
  FUN_805e5050(&DAT_80924a88,0,0x14);
  if (param_4 == 0xa0) {
    if (uVar7 == 0 || 0x40 < uVar7) {
      return (undefined1 *)0x0;
    }
  }
  else if (uVar7 == 0) {
    uVar7 = 1;
  }
  else if (0x40 < uVar7) {
    return (undefined1 *)0x0;
  }
  FUN_805e5050(&DAT_80924a88,0,0x14);
  uVar9 = 2;
  FUN_805e4eb0(auStack_40,*param_6,6);
  if (param_4 == 0xa0) {
    uVar9 = 1;
  }
  local_2c = (uint)(param_4 == 0xa0);
  uVar8 = uVar7;
  do {
    iVar3 = FUN_800ade50(uVar7);
    if (iVar3 == 0) {
LAB_800a4520:
      bVar1 = iVar6 == 0;
    }
    else {
      iVar6 = FUN_8030a130(auStack_40,local_38,local_34,auStack_48,0,uVar7,1,uVar9);
      if ((local_2c & iVar6 == 0) == 0) {
        if (param_4 != 0xa0) {
          iVar5 = uVar7 * 6 + -0x7f698df0;
          iVar3 = FUN_805e4e60(iVar5,auStack_40,6);
          bVar1 = iVar6 == 0;
          if (iVar3 < 0) goto LAB_800a4524;
          if (iVar6 != 0) {
            iVar3 = FUN_805e4e60(iVar5,auStack_48,6);
            bVar1 = iVar6 == 0;
            if (-1 < iVar3) goto LAB_800a4524;
          }
LAB_800a4508:
          bVar2 = true;
          local_38[0] = 0;
          FUN_805e4eb0(auStack_48,iVar5,6);
          iVar6 = 1;
        }
        goto LAB_800a4520;
      }
      iVar5 = uVar7 * 6 + -0x7f698df0;
      iVar3 = FUN_805e4e60(iVar5,auStack_40,6);
      bVar1 = iVar6 == 0;
      if (iVar3 == 0) goto LAB_800a4508;
    }
LAB_800a4524:
    if ((bool)(bVar1 & param_4 == 0xa1)) {
      uVar8 = uVar8 + 1;
      FUN_805e4eb0(auStack_40,&DAT_806b1850,6);
    }
    if ((param_4 != 0xa1 || 0x40 < (uVar8 & 0xffff)) || (uVar7 = uVar8 & 0xffff, iVar6 != 0)) {
      puVar4 = (undefined1 *)0x0;
      if (iVar6 != 0) {
        if (DAT_806e05c4 == (undefined4 *)0x0) {
          DAT_806e05c4 = (undefined4 *)FUN_800c3ad0(auStack_48,6);
        }
        else {
          FUN_805e4eb0(*DAT_806e05c4,auStack_48,6);
        }
        _DAT_80924a88 = DAT_806e05c4;
        if (bVar2) {
          _DAT_80924a90 = 4;
        }
        else if (local_34[0] == 3) {
          _DAT_80924a90 = 5;
        }
        else {
          _DAT_80924a90 = 3;
        }
        _DAT_80924a8c = (uint)local_38[0];
        _DAT_80924a94 = uVar8 & 0xffff;
        DAT_80924a98 = DAT_80924a98 | 7;
        if (param_3 != -1) {
          iVar6 = param_3;
          if (param_3 < 0) {
            iVar6 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_80924a98)[iVar6 >> 3] >> (param_3 + (iVar6 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            _DAT_80924a88 = DAT_806e05c4;
            return (undefined1 *)0x0;
          }
        }
        puVar4 = &DAT_80924a88;
      }
      return puVar4;
    }
  } while( true );
}


/* 0x800a469c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a469c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  ushort local_20;
  undefined2 local_1e;
  int local_1c;

  iVar3 = 0;
  iVar4 = 1;
  local_20 = param_5;
  iVar1 = FUN_800a3b38(param_4,&local_20,&local_1e,3);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5050(&DAT_80924aa0,0,0x14);
    uVar5 = 2;
    FUN_805e4eb0(auStack_28,*param_6,6);
    if (param_4 == 0xa0) {
      uVar5 = 1;
    }
    do {
      iVar1 = FUN_800ade50(local_1e);
      if (iVar1 != 0) {
        iVar3 = FUN_80109fe4(auStack_28,auStack_30,local_1e,&local_1c,auStack_40,uVar5);
      }
      if (iVar3 == 0) {
        FUN_801b9850(5);
        local_20 = local_20 + 1;
        iVar4 = FUN_800a3a9c(&local_20,&local_1e,3);
        FUN_805e4eb0(auStack_28,&DAT_806b1850,6);
      }
    } while ((param_4 == 0xa1 && iVar4 == 1) && (iVar3 == 0));
    puVar2 = (undefined1 *)0x0;
    if (iVar3 != 0) {
      if (DAT_806e05c8 == (undefined4 *)0x0) {
        DAT_806e05c8 = (undefined4 *)FUN_800c3ad0(auStack_30,6);
      }
      else {
        FUN_805e4eb0(*DAT_806e05c8,auStack_30,6);
      }
      DAT_80924ab0 = DAT_80924ab0 | 1;
      _DAT_80924aa0 = DAT_806e05c8;
      if (DAT_806e05cc == 0) {
        DAT_806e05cc = FUN_800c3ad0(0,0xc);
        DAT_806e05d0 = FUN_800c3ad0(0,0xc);
      }
      if (local_1c == 1) {
        *(undefined4 *)(DAT_806e05cc + 4) = 0xc;
        FUN_803bada0(auStack_40);
        _DAT_80924aa8 = DAT_806e05d0;
        DAT_80924ab0 = DAT_80924ab0 | 2;
        _DAT_80924aa4 = DAT_806e05cc;
        *(undefined4 *)(DAT_806e05d0 + 4) = 0;
        DAT_80924ab0 = DAT_80924ab0 | 4;
      }
      else if (local_1c == 2) {
        *(undefined4 *)(DAT_806e05cc + 4) = 0xc;
        FUN_803bada0(auStack_40);
        DAT_80924ab0 = DAT_80924ab0 | 6;
        _DAT_80924aa4 = DAT_806e05cc;
        _DAT_80924aa8 = DAT_806e05cc;
      }
      _DAT_80924aac = (uint)local_20;
      DAT_80924ab0 = DAT_80924ab0 | 8;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924ab0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          return (undefined1 *)0x0;
        }
      }
      puVar2 = &DAT_80924aa0;
    }
  }
  return puVar2;
}


/* 0x800a4994 */

undefined4 FUN_800a4994(void)

{
  return 0;
}


/* 0x800a499c */

undefined4 FUN_800a499c(void)

{
  return 0;
}


/* 0x800a49a4 */

undefined4 FUN_800a49a4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a49b4 */

undefined4 FUN_800a49b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  iVar1 = FUN_800c42fc(&DAT_806e05d4);
  *piVar3 = iVar1;
  uVar2 = 0xd;
  if (*piVar3 != 0) {
    iVar1 = FUN_800c42fc(&DAT_806e05d8);
    piVar3[1] = iVar1;
    uVar2 = 0xd;
    if (piVar3[1] != 0) {
      iVar1 = FUN_800c42fc(&DAT_806e05dc);
      piVar3[2] = iVar1;
      if (piVar3[2] == 0) {
        uVar2 = 0xd;
      }
      else {
        FUN_805e5050(piVar3 + 4,0xff,1);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x800a4a54 */

undefined4 FUN_800a4a54(void)

{
  return 0xe;
}


/* 0x800a4a5c */

undefined4 FUN_800a4a5c(void)

{
  return 0;
}


/* 0x800a4a64 */

undefined4 FUN_800a4a64(void)

{
  return 0;
}


/* 0x800a4a6c */

undefined4 FUN_800a4a6c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a4a7c */

undefined4 FUN_800a4a7c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  iVar1 = FUN_800c42fc(&DAT_806e05e0);
  *piVar3 = iVar1;
  uVar2 = 0xd;
  if (*piVar3 != 0) {
    iVar1 = FUN_800c42fc(&DAT_806e05e4);
    piVar3[1] = iVar1;
    uVar2 = 0xd;
    if (piVar3[1] != 0) {
      iVar1 = FUN_800c42fc(&DAT_806e05e8);
      piVar3[2] = iVar1;
      if (piVar3[2] == 0) {
        uVar2 = 0xd;
      }
      else {
        FUN_805e5050(piVar3 + 4,0xff,1);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x800a4b1c */

undefined4 FUN_800a4b1c(void)

{
  return 0xe;
}


/* 0x800a4b24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a4b24(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_70 [56];
  uint local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [8];
  uint local_28 [2];

  if (param_6[1] != 6) {
    return (undefined1 *)0x0;
  }
  FUN_805e5050(&DAT_80924ab8,0,0x18);
  _DAT_80924ac8 = param_5;
  _DAT_80924abc = param_7;
  _DAT_80924ac0 = &DAT_806e05f4;
  _DAT_80924ab8 = &DAT_806e05ec;
  FUN_805e4eb0(&DAT_80924ad0,*param_6,6);
  FUN_805f2cf0(auStack_70,s__ld__u__u__u__ld_806e05fc,param_5,CONCAT11(DAT_80924ad0,DAT_80924ad1),
               CONCAT11(DAT_80924ad2,DAT_80924ad3),CONCAT11(DAT_80924ad4,DAT_80924ad5),param_7);
  iVar1 = FUN_80135704(s_STATIC_UNICAST_807485c0,auStack_70);
  if (iVar1 == 0) {
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_801370e8(s_STATIC_UNICAST_807485c0,auStack_70);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_805f3c44(auStack_70,s__ld__5lu__5lu__5ld__ld_806e0610,&DAT_80924ac8,&local_38,
                         auStack_34,auStack_30,&DAT_80924abc);
    iVar2 = 0;
    puVar7 = &DAT_80924ad1;
    puVar4 = &DAT_80924ad0;
    puVar6 = auStack_70;
    do {
      if (0xffff < *(uint *)(puVar6 + 0x38)) break;
      iVar2 = iVar2 + 1;
      *puVar4 = (char)((uint)*(undefined4 *)(puVar6 + 0x38) >> 8);
      puVar3 = (undefined4 *)(puVar6 + 0x38);
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 4;
      *puVar7 = (char)*puVar3;
      puVar7 = puVar7 + 2;
    } while (iVar2 < 3);
    if (iVar1 != 5 || iVar2 < 3) {
      return (undefined1 *)0x0;
    }
  }
  uVar5 = 0;
  puVar3 = (undefined4 *)&DAT_80924ad8;
  do {
    *puVar3 = 0;
    uVar5 = uVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_70,
                       local_28);
  if (((iVar1 != 0) && (local_28[0] != 0)) && (local_28[0] != 0 && local_28[0] < 0x61)) {
    *(uint *)(&DAT_80924ad8 + (local_28[0] - 1 >> 5) * 4) =
         *(uint *)(&DAT_80924ad8 + (local_28[0] - 1 >> 5) * 4) | 1 << (local_28[0] - 1 & 0x1f);
  }
  FUN_803bada0(&DAT_80924ad8,_DAT_80924ac0);
  DAT_80924acc = DAT_80924acc | 4;
  iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_STATUS__s_80748620,auStack_70,
                       &DAT_80924ac4);
  if (iVar1 == 0) {
    _DAT_80924ac4 = 2;
  }
  DAT_80924acc = DAT_80924acc | 8;
  if (param_3 == -1) {
    return &DAT_80924ab8;
  }
  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 7;
  }
  if (((int)(uint)(byte)(&DAT_80924acc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
      == 0) {
    return (undefined1 *)0x0;
  }
  return &DAT_80924ab8;
}


/* 0x800a4e24 */

byte FUN_800a4e24(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar3;
  int iVar1;
  uint uVar2;
  undefined4 *puVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_30 [4];
  undefined1 auStack_20 [8];

  puVar9 = *(undefined4 **)(param_3 + 0x1c);
  if (puVar9[3] != 3) {
    return -(puVar9[3] != 2) & 3;
  }
  if (puVar9[4] != 0xfff) {
    sVar3 = FUN_800addbc(puVar9[4] & 0xffff);
    if (sVar3 == 0) {
      return 3;
    }
    iVar1 = FUN_800a3868(sVar3,puVar9[4] & 0xffff,2);
    if (iVar1 != 0) {
      return 3;
    }
  }
  if ((*(int *)(puVar9[2] + 4) < 0xd) && (puVar4 = (undefined4 *)*puVar9, puVar4[1] == 6)) {
    iVar1 = 0;
    pbVar6 = (byte *)*puVar4;
    do {
      if (*pbVar6 != 0) break;
      iVar1 = iVar1 + 1;
      pbVar6 = pbVar6 + 1;
    } while (iVar1 < 6);
    if ((((iVar1 != 6) && ((*(byte *)*puVar4 & 1) == 0)) &&
        (iVar1 = FUN_8040472c(*puVar4), iVar1 == 0)) && (puVar9[1] == 0)) {
      uVar7 = 0;
      FUN_803bab10(puVar9[2],local_30);
      puVar5 = local_30;
      do {
        if (*puVar5 != 0) {
          iVar1 = FUN_800eed0c(*puVar5);
          uVar7 = uVar7 * 0x20 + iVar1 + 1;
          if (uVar7 < 0x61) goto LAB_800a4f80;
          break;
        }
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 3);
      uVar7 = 0xffffffff;
LAB_800a4f80:
      uVar8 = uVar7;
      if (0 < (int)uVar7 && uVar7 != 0x60) {
        for (; uVar8 < 0x60; uVar8 = uVar8 + 1) {
          uVar2 = uVar8 + 1;
          if ((1 << (uVar8 & 0x1f) & local_30[uVar8 >> 5]) != 0) {
            if (0x60 < uVar2) {
              uVar2 = 0xffffffff;
            }
            goto LAB_800a4ffc;
          }
        }
        uVar2 = 0xffffffff;
LAB_800a4ffc:
        if (0 < (int)uVar2) {
          return 3;
        }
      }
      if ((int)uVar7 < 1) {
        if (puVar9[4] == 0xfff) {
          return 0;
        }
      }
      else {
        uVar8 = uVar7 & 0xffff;
        if (puVar9[4] != 0xfff) {
          iVar1 = FUN_800d73b4(uVar8);
          if (iVar1 != 0) {
            FUN_805e4eb0(auStack_20,*(undefined4 *)*puVar9,6);
            iVar1 = FUN_8034974c(auStack_20);
            if (iVar1 != 0) {
              return 3;
            }
            if (0x30 < (int)uVar7) {
              return 0;
            }
            iVar1 = FUN_8034a2a0(uVar8);
            if (iVar1 != 0) {
              return 3;
            }
            iVar1 = FUN_80290204(0,uVar8);
            if (iVar1 != 0) {
              return 3;
            }
            iVar1 = FUN_80357d98(0,uVar8);
            if (iVar1 == 0) {
              return 0;
            }
            return 3;
          }
        }
      }
    }
  }
  return 3;
}


/* 0x800a50e8 */

undefined4 FUN_800a50e8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a50f8 */

undefined4 FUN_800a50f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_806e0628);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  if (*(int *)(iVar2 + 8) == 0) {
    uVar1 = 0xd;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = 3;
    FUN_805e5050(iVar2 + 0x14,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800a5160 */

undefined4 FUN_800a5160(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_68 [48];
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  int local_30 [4];
  int local_20;
  int local_1c;

  uVar4 = 0;
  if (((undefined4 *)*param_1)[1] == 6) {
    FUN_805e4eb0(&local_38,*(undefined4 *)*param_1,6);
    if (param_1[3] == 3) {
      piVar3 = local_30;
      uVar4 = 0;
      FUN_803bab10(param_1[2],piVar3);
      do {
        if (*piVar3 != 0) {
          iVar1 = FUN_800eed0c(*piVar3);
          uVar4 = uVar4 * 0x20 + iVar1 + 1;
          if (uVar4 < 0x61) goto LAB_800a5214;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 < 3);
      uVar4 = 0xffffffff;
LAB_800a5214:
      uVar4 = uVar4 & (int)~uVar4 >> 0x1f;
    }
    FUN_805f2cf0(auStack_68,s__ld__u__u__u__ld_806e062c,param_1[4],local_38,local_36,local_34,
                 param_1[1]);
    iVar1 = FUN_80135704(s_STATIC_UNICAST_807485c0,auStack_68);
    if (iVar1 != 0) {
      local_20 = 1;
      FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_STATUS__s_80748620,auStack_68,
                   &local_20);
      if ((local_20 == 3) &&
         (iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,
                               auStack_68,&local_1c), iVar1 != 0)) {
        if (param_1[3] == 2) {
          FUN_801362e8(s_STATIC_UNICAST_807485c0,s_ROW_STATUS__s_807470f0,auStack_68,6);
        }
        if (local_1c == 0) {
          FUN_80368138(&local_38);
        }
        else {
          FUN_80368320(&local_38,param_1[4] & 0xffff);
        }
      }
      FUN_801362e8(s_STATIC_UNICAST_807485c0,s_ROW_STATUS__s_807470f0,auStack_68,6);
    }
    if (param_1[3] == 2) {
      return 0;
    }
    if (param_1[4] == 0xfff) {
      uVar2 = FUN_80368990(0);
      iVar1 = FUN_80368a38(uVar2);
      if (iVar1 != 0) {
        return 0xe;
      }
    }
    if ((param_1[4] != 0xfff) && (iVar1 = FUN_80368990(1), 499 < iVar1)) {
      return 0xe;
    }
    if (param_1[4] == 0xfff) {
      FUN_80368018(&local_38);
    }
    else {
      FUN_80368238(&local_38,param_1[4] & 0xffff,uVar4 & 0xffff);
    }
    iVar1 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_ROW_STATUS__s_807470f0,auStack_68,5);
    if (((iVar1 != 0) &&
        (iVar1 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_68
                              ,uVar4), iVar1 != 0)) &&
       (iVar1 = FUN_801362e8(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_STATUS__s_80748620,
                             auStack_68,param_1[3]), iVar1 != 0)) {
      return 0;
    }
  }
  return 0xe;
}


/* 0x800a5458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a5458(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
            undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_50 [4];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  ushort local_30;
  undefined2 local_2e;
  int local_2c;

  iVar5 = 0;
  iVar6 = 1;
  uVar7 = 2;
  local_2c = 0;
  local_30 = param_5;
  FUN_805e5050(&DAT_80924af8,0,0x1c);
  FUN_805e4eb0(auStack_38,*param_6,6);
  if (param_4 == 0xa0) {
    uVar7 = 1;
  }
  iVar1 = FUN_800a3b38(param_4,&local_30,&local_2e,3);
  if (iVar1 == 0) {
LAB_800a57e8:
    puVar2 = (undefined1 *)0x0;
  }
  else {
    if (((param_4 == 0xa1) && (0 < param_7)) && (iVar1 = FUN_80402afc(auStack_38), iVar1 == 0)) {
      local_30 = local_30 + 1;
      iVar1 = FUN_800a3a9c(&local_30,&local_2e,3);
      if (iVar1 == 0) goto LAB_800a57e8;
      FUN_805e4eb0(auStack_38,&DAT_806b1850,6);
    }
    do {
      iVar1 = FUN_800ade50(local_2e);
      if (iVar1 != 0) {
        iVar5 = FUN_80109fe4(auStack_38,auStack_40,local_2e,&local_2c,local_50,uVar7);
      }
      if (iVar5 == 0) {
        local_30 = local_30 + 1;
        iVar6 = FUN_800a3a9c(&local_30,&local_2e,3);
LAB_800a5618:
        FUN_805e4eb0(auStack_38,&DAT_806b1850,6);
      }
      else if (local_2c != 1) {
        iVar5 = 0;
        FUN_805e4eb0(auStack_38,auStack_40,6);
        iVar1 = FUN_80402afc(auStack_38);
        if (iVar1 == 0) {
          local_30 = local_30 + 1;
          iVar6 = FUN_800a3a9c(&local_30,&local_2e,3);
          goto LAB_800a5618;
        }
      }
    } while ((param_4 == 0xa1 && iVar6 == 1) && (iVar5 == 0));
    puVar2 = (undefined1 *)0x0;
    if (iVar5 != 0) {
      if (DAT_806e0640 == (undefined4 *)0x0) {
        DAT_806e0640 = (undefined4 *)FUN_800c3ad0(auStack_40,6);
      }
      else {
        FUN_805e4eb0(*DAT_806e0640,auStack_40,6);
      }
      DAT_80924b10 = DAT_80924b10 | 1;
      _DAT_80924af8 = DAT_806e0640;
      if (DAT_806e0644 == 0) {
        DAT_806e0644 = FUN_800c3ad0(0,0xc);
        DAT_806e0648 = FUN_800c3ad0(0,0xc);
      }
      _DAT_80924afc = 0;
      DAT_80924b10 = DAT_80924b10 | 2;
      *(undefined4 *)(DAT_806e0644 + 4) = 0xc;
      FUN_803bada0(local_50);
      uVar4 = 0;
      puVar3 = local_50;
      DAT_80924b10 = DAT_80924b10 | 4;
      _DAT_80924b00 = DAT_806e0644;
      *(undefined4 *)(DAT_806e0648 + 4) = 0xc;
      do {
        uVar4 = uVar4 + 1;
        *puVar3 = ~*puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      FUN_803bada0(local_50,DAT_806e0648);
      _DAT_80924b0c = (uint)local_30;
      _DAT_80924b08 = 3;
      DAT_80924b10 = DAT_80924b10 | 0x38;
      _DAT_80924b04 = DAT_806e0648;
      if (param_3 != -1) {
        iVar5 = param_3;
        if (param_3 < 0) {
          iVar5 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924b10)[iVar5 >> 3] >> (param_3 + (iVar5 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_80924b04 = DAT_806e0648;
          _DAT_80924b08 = 3;
          return (undefined1 *)0x0;
        }
      }
      puVar2 = &DAT_80924af8;
    }
  }
  return puVar2;
}


/* 0x800a5820 */

undefined4 FUN_800a5820(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_3 + 0x1c);
  iVar3 = *(int *)(param_3 + 0x20);
  if (iVar3 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 3) {
    uVar2 = *(undefined4 *)(iVar5 + 0xc);
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
  }
  else {
    if (3 < bVar1) {
      if (bVar1 != 4) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x10) == *(int *)(iVar3 + 0x10)) {
        return 0;
      }
      return 10;
    }
    if (bVar1 != 2) {
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar5 + 8);
    uVar4 = *(undefined4 *)(iVar3 + 8);
  }
  iVar3 = FUN_800c3d58(uVar2,uVar4);
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = 10;
  }
  return uVar2;
}


/* 0x800a58cc */

undefined4 FUN_800a58cc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a58dc */

undefined4 FUN_800a58dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_806e064c);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 8) != 0) {
    uVar1 = FUN_800c42fc(&DAT_806e0650);
    *(undefined4 *)(iVar2 + 0xc) = uVar1;
    if (*(int *)(iVar2 + 0xc) == 0) {
      uVar1 = 0xd;
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 3;
      FUN_805e5050(iVar2 + 0x18,0xff,1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800a5964 */

undefined4 FUN_800a5964(void)

{
  return 0;
}


/* 0x800a596c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a596c(void)

{
  _DAT_80924b1c = 0;
  _DAT_80924b20 = 0;
  _DAT_80924b24 = 1;
  _DAT_80924b18 = _DAT_8091d3e8;
  FUN_805e5050(0x80924b28,0xff,1);
  return &DAT_80924b18;
}


/* 0x800a59c4 */

undefined4 FUN_800a59c4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_3 + 0x20);
  uVar1 = 0;
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 10) == '\x02') {
      iVar2 = *(int *)(*(int *)(param_3 + 0x1c) + 8);
      iVar3 = *(int *)(iVar3 + 8);
    }
    else {
      if (*(char *)(param_1 + 10) != '\x03') {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_3 + 0x1c) + 0xc);
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    uVar1 = 10;
    if (iVar2 == iVar3) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800a5a24 */

undefined4 FUN_800a5a24(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a5a34 */

undefined4 FUN_800a5a34(void)

{
  return 0;
}


/* 0x800a5a3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a5a3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,ushort param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_78 [4];
  ushort local_74;
  undefined4 local_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [36];
  undefined4 local_18;
  ushort local_14;
  ushort local_12;

  local_14 = param_6;
  local_18 = param_5;
  FUN_805e5050(&DAT_80924b30,0,0x20);
  iVar1 = FUN_800a3944(param_4,&local_18,&local_14,&local_12);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    if (DAT_806e0654 == 0) {
      DAT_806e0654 = FUN_800c3ad0(0,0xc);
      DAT_806e0658 = FUN_800c3ad0(0,0xc);
    }
    iVar1 = FUN_800ad000(local_12,auStack_78);
    if (iVar1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      _DAT_80924b34 = (uint)local_14;
      _DAT_80924b38 = (uint)local_12;
      DAT_80924b4c = DAT_80924b4c | 7;
      _DAT_80924b30 = local_18;
      *(undefined4 *)(DAT_806e0654 + 4) = 0xc;
      FUN_803bada0(auStack_48);
      DAT_80924b4c = DAT_80924b4c | 8;
      _DAT_80924b3c = DAT_806e0654;
      *(undefined4 *)(DAT_806e0658 + 4) = 0xc;
      FUN_803bada0(auStack_3c);
      _DAT_80924b40 = DAT_806e0658;
      if ((local_74 & 0x80) == 0) {
        _DAT_80924b44 = 2;
      }
      else {
        _DAT_80924b44 = 3;
      }
      DAT_80924b4c = DAT_80924b4c | 0x70;
      _DAT_80924b48 = local_4c;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924b4c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_80924b40 = DAT_806e0658;
          return (undefined1 *)0x0;
        }
      }
      puVar2 = &DAT_80924b30;
    }
  }
  return puVar2;
}


/* 0x800a5c1c */

void FUN_800a5c1c(int param_1)

{
  FUN_8039915c(*(undefined4 *)(param_1 * 4 + DAT_806e0578));
  return;
}


/* 0x800a5c90 */

undefined4 FUN_800a5c90(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined1 local_48 [16];
  uint local_38 [2];
  undefined1 auStack_30 [16];

  piVar7 = *(int **)(param_1 + 0x1c);
  if ((*(short *)(param_1 + 0x14) != 3) ||
     ((*(short *)(param_1 + 0x14) == 3 && (*(char *)(param_2 + 10) == '\0')))) {
    local_48[0] = 0;
    do {
      do {
        iVar1 = FUN_801370e8(&DAT_80746770,local_48);
        uVar5 = 0;
        if (iVar1 == 0) goto LAB_800a5d84;
        FUN_805f3c44(local_48,&DAT_806e065c,local_38);
      } while ((local_38[0] == piVar7[7]) ||
              (iVar1 = FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,local_48), iVar1 == 0));
      uVar2 = FUN_805e5490(iVar1);
      iVar1 = FUN_800a2d34(iVar1,*(undefined4 *)*piVar7,uVar2,((undefined4 *)*piVar7)[1]);
    } while (iVar1 == 0);
    uVar5 = local_38[0];
LAB_800a5d84:
    uVar6 = uVar5;
    if (uVar5 == 0) {
      local_38[0] = 1;
      do {
        iVar1 = FUN_800adcac(local_38[0] & 0xffff);
        if ((iVar1 != 0) && (iVar1 = FUN_800aca74(local_38[0] & 0xffff), iVar1 != 0)) {
          FUN_800ac80c(local_38[0] & 0xffff,auStack_30);
          uVar2 = FUN_805e5490(auStack_30);
          iVar1 = FUN_800a2d34(auStack_30,*(undefined4 *)*piVar7,uVar2,((undefined4 *)*piVar7)[1]);
          uVar6 = local_38[0];
          if (iVar1 != 0) break;
        }
        local_38[0] = local_38[0] + 1;
        uVar6 = uVar5;
      } while ((int)local_38[0] < 0x41);
    }
    do {
      if (param_3 == (undefined4 *)0x0) goto LAB_800a5eb0;
      if (((((code *)*param_3 == FUN_803996ac) && (param_3[7] != 0)) &&
          (piVar4 = (int *)param_3[7], piVar4[7] != piVar7[7])) && (piVar4[4] != 6)) {
        iVar1 = FUN_800a2d34(*(undefined4 *)*piVar4,*(undefined4 *)*piVar7,
                             ((undefined4 *)*piVar4)[1],((undefined4 *)*piVar7)[1]);
        if (iVar1 != 0) goto LAB_800a5ed0;
        if (uVar6 != 0) {
          uVar6 = uVar6 & -(uint)(*(uint *)(param_3[7] + 0x1c) != uVar6);
        }
      }
      param_3 = (undefined4 *)param_3[9];
    } while( true );
  }
LAB_800a5ee4:
  if ((*(short *)(param_1 + 0x14) != 3) ||
     ((*(short *)(param_1 + 0x14) == 3 &&
      (((*(char *)(param_2 + 10) == '\x01' || (*(char *)(param_2 + 10) == '\x02')) ||
       (*(char *)(param_2 + 10) == '\x03')))))) {
    *(code **)(param_1 + 0xc) = FUN_800a3314;
    iVar1 = 1;
    do {
      iVar3 = FUN_800a3044(piVar7,(int)(short)iVar1);
      if (iVar3 == 0) {
        return 0xc;
      }
      if ((0x17 < (iVar1 - 0x31U & 0xffff)) && ((iVar1 - 0x49U & 0xffff) < 0x18)) {
        if (piVar7[7] == 1) {
          if (iVar3 != 2) {
            return 0xc;
          }
        }
        else if (iVar3 != 4) {
          return 0xc;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 * 0x10000 >> 0x10 < 0x61);
  }
  return 0;
LAB_800a5eb0:
  if (uVar6 != 0) {
LAB_800a5ed0:
    *(undefined2 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0x416;
    return 0xc;
  }
  goto LAB_800a5ee4;
}


/* 0x800a6004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a6004(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort param_5)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_48 [16];
  char acStack_38 [16];
  undefined4 local_28 [4];
  ushort local_18;
  undefined2 local_16 [3];

  local_18 = param_5;
  FUN_805e5050(&DAT_80924b50,0,0x28);
  local_48[0] = 0;
  iVar1 = FUN_800a3b38(param_4,&local_18,local_16,1);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    if (DAT_806e0660 == (undefined4 *)0x0) {
      DAT_806e0660 = (undefined4 *)FUN_800c3ad0(0,0xc);
      DAT_806e0664 = FUN_800c3ad0(0,0xc);
      DAT_806e0668 = FUN_800c3ad0(0,0xc);
      DAT_806e066c = FUN_800c3ad0(0,0xc);
      DAT_806e0670 = FUN_800c3ad0(0,4);
      _DAT_80924b68 = DAT_806e0670;
    }
    FUN_805f2cf0(local_48,&DAT_806e0674,local_18);
    iVar1 = FUN_80135840(&DAT_80746770,s_ROW_STATUS__s_807470f0,local_48,&DAT_80924b60);
    if (iVar1 == 0) {
      puVar2 = (undefined1 *)0x0;
    }
    else {
      _DAT_80924b6c = (uint)local_18;
      _DAT_80924b60 = 1;
      DAT_80924b74 = DAT_80924b74 | 0x90;
      pcVar3 = (char *)FUN_801361a0(&DAT_80746770,s_NAME___s__8074702c,local_48);
      if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
        pcVar3 = acStack_38;
        FUN_805f2cf0(pcVar3,s_VLAN_ld_806e0678,local_16[0]);
      }
      uVar4 = FUN_805e5490(pcVar3);
      uVar6 = 0xc;
      if (uVar4 < 0xc) {
        uVar6 = FUN_805e5490(pcVar3);
      }
      FUN_805e4eb0(*DAT_806e0660,pcVar3,uVar6);
      _DAT_80924b50 = DAT_806e0660;
      DAT_806e0660[1] = uVar6;
      uVar4 = 0;
      puVar5 = local_28;
      DAT_80924b74 = DAT_80924b74 | 1;
      do {
        *puVar5 = 0;
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      puVar5 = local_28;
      FUN_80135cfc(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,local_48,puVar5);
      FUN_803bada0(puVar5,DAT_806e0664);
      uVar4 = 0;
      DAT_80924b74 = DAT_80924b74 | 2;
      _DAT_80924b54 = DAT_806e0664;
      do {
        *puVar5 = 0;
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      puVar5 = local_28;
      FUN_80135cfc(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,local_48,puVar5);
      FUN_803bada0(puVar5,DAT_806e0668);
      uVar4 = 0;
      DAT_80924b74 = DAT_80924b74 | 4;
      _DAT_80924b58 = DAT_806e0668;
      do {
        *puVar5 = 0;
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,local_48,local_28);
      FUN_803bada0(local_28,DAT_806e066c);
      DAT_80924b74 = DAT_80924b74 | 8;
      _DAT_80924b5c = DAT_806e066c;
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924b74)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_80924b5c = DAT_806e066c;
          return (undefined1 *)0x0;
        }
      }
      puVar2 = &DAT_80924b50;
    }
  }
  return puVar2;
}


/* 0x800a6374 */

undefined4 FUN_800a6374(int param_1,int param_2,int param_3)

{
  char cVar4;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar5;

  piVar5 = *(int **)(param_3 + 0x1c);
  cVar4 = FUN_8015b840(3,0);
  if (cVar4 == '\0') {
    uVar1 = FUN_800a3da0(param_3);
  }
  else {
    uVar1 = 0xb;
    if ((piVar5[7] != 0) && (uVar1 = 0xb, (uint)piVar5[7] < 0xfff)) {
      if (*(char *)(param_1 + 10) == '\0') {
        if (*(int *)(param_2 + 4) == 0) {
          return 8;
        }
        if (*(int *)(*(int *)(param_2 + 4) + 4) == 0) {
          return 8;
        }
        if (0xc < *(int *)(*(int *)(param_2 + 4) + 4)) {
          return 8;
        }
        iVar2 = FUN_800a3e70(*(undefined4 *)*piVar5,((undefined4 *)*piVar5)[1]);
        if (iVar2 != 1) {
          return 10;
        }
      }
      if (((((*(char *)(param_1 + 10) != '\x04') ||
            (uVar3 = FUN_800ade2c(1), piVar5[7] != (uVar3 & 0xffff))) ||
           (uVar1 = 10, piVar5[4] == 1)) &&
          (((*(char *)(param_1 + 10) == '\x01' || (*(char *)(param_1 + 10) == '\x02')) ||
           (uVar1 = 0, *(char *)(param_1 + 10) == '\x03')))) &&
         (uVar1 = 8, *(int *)(*(int *)(param_2 + 4) + 4) == 0xc)) {
        iVar2 = FUN_800a2c88(*(undefined4 *)(param_2 + 4),0x61,0x60);
        uVar1 = 10;
        if (iVar2 == 0) {
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x800a64f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800a64f4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar5;
  short sVar6;
  undefined4 uVar4;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = _DAT_8091d3d8;
  iVar7 = param_4[7];
  iVar8 = param_4[8];
  iVar3 = FUN_800adc78();
  iVar3 = iVar3 - _DAT_8091d3e4;
  if (((iVar8 != 0) && (*(int *)(iVar8 + 0x10) == 1)) && (*(int *)(iVar7 + 0x10) != 1)) {
    iVar8 = FUN_800a3cc4(param_4,iVar7,param_3);
    uVar5 = 3;
    if (iVar8 == 0) {
      uVar5 = 1;
    }
    *(undefined2 *)(param_4 + 5) = uVar5;
  }
  puVar2 = param_3;
  if (*(int *)(iVar7 + 0x10) == 6) {
    iVar7 = FUN_800a3cc4(param_4,iVar7,param_3);
    uVar5 = 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    *(undefined2 *)(param_4 + 5) = uVar5;
  }
  for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[9]) {
    if ((puVar2[7] != 0) && ((code *)*puVar2 == FUN_803996ac)) {
      iVar7 = puVar2[7];
      if (((*(short *)(puVar2 + 5) != 3) || (puVar2 == param_4)) && (*(int *)(iVar7 + 0x10) != 6)) {
        if (*(int *)(iVar7 + 0x10) == 0) {
          *(undefined2 *)(puVar2 + 5) = 1;
        }
        else {
          if (*(int *)(iVar7 + 0x10) == 4) {
            *(undefined4 *)(iVar7 + 0x10) = 1;
          }
          bVar1 = true;
          if ((*(int *)(iVar7 + 0x10) == 1) || (*(int *)(iVar7 + 0x10) == 2)) {
            iVar8 = FUN_800a5c90(puVar2,param_1,param_3);
            bVar1 = iVar8 == 0;
          }
          if (bVar1) {
            *(undefined2 *)(puVar2 + 5) = 3;
          }
          else {
            *(undefined2 *)(puVar2 + 5) = 1;
          }
        }
      }
      if ((*(short *)(puVar2 + 5) == 3) || (*(short *)(puVar2 + 5) == 2)) {
        if (*(int *)(iVar7 + 0x10) == 1) {
          sVar6 = FUN_800addbc(*(uint *)(iVar7 + 0x1c) & 0xffff);
          if (sVar6 == 0) {
            iVar9 = iVar9 + -1;
            iVar3 = iVar3 + -1;
          }
          else {
            iVar7 = FUN_800adcac(sVar6);
            if (iVar7 != 0) {
              iVar7 = FUN_800aca74(sVar6);
              iVar3 = iVar3 - (uint)(iVar7 != 0);
            }
          }
        }
        else if (*(int *)(iVar7 + 0x10) == 6) {
          iVar9 = iVar9 + 1;
          iVar3 = iVar3 + 1;
        }
      }
      if (iVar9 < 0) {
        *(undefined2 *)(puVar2 + 5) = 1;
      }
      if (iVar3 < 0) {
        *(undefined2 *)(puVar2 + 5) = 1;
      }
    }
  }
  iVar3 = param_4[7];
  if ((*(int *)(iVar3 + 0x10) == 5) || (*(int *)(iVar3 + 0x10) == 3)) {
    iVar9 = FUN_800a5c90(param_4,param_1,param_3);
    uVar4 = 3;
    if (iVar9 == 0) {
      uVar4 = 2;
    }
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
  }
  return 0;
}


/* 0x800a67c0 */

undefined4 FUN_800a67c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_18 [16];

  piVar4 = *(int **)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  piVar4[4] = 0;
  local_18[0] = 0;
  FUN_805f2cf0(local_18,s_VLAN_ld_806e0680,piVar4[7]);
  uVar1 = FUN_805e5490(local_18);
  uVar2 = 0xc;
  if (uVar1 < 0xc) {
    uVar2 = FUN_805e5490(local_18);
  }
  iVar3 = FUN_800c3ad0(local_18,uVar2);
  *piVar4 = iVar3;
  if (*piVar4 != 0) {
    iVar3 = FUN_800c3ad0(0,0xc);
    piVar4[1] = iVar3;
    if (piVar4[1] != 0) {
      iVar3 = FUN_800c3ad0(0,0xc);
      piVar4[2] = iVar3;
      if (piVar4[2] != 0) {
        iVar3 = FUN_800c3ad0(0,0xc);
        piVar4[3] = iVar3;
        if (piVar4[3] != 0) {
          FUN_805e5050(piVar4 + 9,0xff,2);
          return 0;
        }
      }
    }
  }
  return 0xd;
}


/* 0x800a68a8 */

undefined4 FUN_800a68a8(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_28 [16];

  iVar1 = FUN_801362e8(&DAT_80746770,s_ROW_STATUS__s_807470f0,param_3,param_1[4]);
  if (iVar1 != 0) {
    iVar1 = FUN_801362e8(&DAT_80746770,s_VLAN_NUM__s_80747790,param_3,(int)*(short *)(param_2 + 2));
    if (iVar1 == 0) {
      return 5;
    }
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      FUN_805e4eb0(auStack_28,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1]);
      auStack_28[*(int *)(*param_1 + 4)] = 0;
      iVar1 = FUN_80136c58(&DAT_80746770,s_NAME___s__8074702c,param_3);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (((*(byte *)(param_1 + 9) & 2) != 0) &&
       (iVar1 = FUN_80136658(&DAT_80746770,s_PORT_EGRESSMAP__s_80747094,param_3,param_2 + 0x30),
       iVar1 == 0)) {
      return 5;
    }
    if (((*(byte *)(param_1 + 9) & 4) != 0) &&
       (iVar1 = FUN_80136658(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,param_3,param_2 + 0x48),
       iVar1 == 0)) {
      return 5;
    }
    if ((*(byte *)(param_1 + 9) & 8) == 0) {
      return 0;
    }
    iVar1 = FUN_80136658(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,param_3,param_2 + 0x3c);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 5;
}


/* 0x800a6a2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800a6a2c(int param_1,undefined4 param_2,int param_3)

{
  short sVar2;
  int iVar1;
  undefined2 uVar3;
  undefined1 local_88 [16];
  undefined2 local_78 [48];

  if (DAT_806e0688 == 0) {
    DAT_806e0688 = FUN_800c3ad0(0,0xc);
    DAT_806e068c = FUN_800c3ad0(0,4);
  }
  if (param_3 == 2) {
    sVar2 = FUN_800addbc(*(uint *)(param_1 + 0x1c) & 0xffff);
    if (sVar2 != 0) {
      iVar1 = FUN_800a3868(sVar2,*(uint *)(param_1 + 0x1c) & 0xffff,2);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_800a3c28(param_1,local_78,sVar2);
      iVar1 = FUN_80153a50(*(undefined4 *)(param_1 + 0x1c));
      if (iVar1 != 0) {
        FUN_800b188c(local_78,1,0);
      }
      iVar1 = FUN_800acfe0(sVar2);
      if (iVar1 != 0) {
        uVar3 = FUN_800ade2c(sVar2);
        FUN_800b439c(uVar3,0);
      }
      local_88[0] = 0;
      FUN_805f2cf0(local_88,&DAT_806e0690,*(undefined4 *)(param_1 + 0x1c));
      FUN_801362e8(&DAT_80746770,s_ROW_STATUS__s_807470f0,local_88,6);
      _DAT_8091d3e4 = _DAT_8091d3e4 + -1;
      return 0;
    }
  }
  else {
    uVar3 = FUN_800addbc(*(uint *)(param_1 + 0x1c) & 0xffff);
    FUN_800a3c28(param_1,local_78,uVar3);
    iVar1 = FUN_800b28d0(local_78);
    if (iVar1 == 0) {
      return 5;
    }
    local_88[0] = 0;
    FUN_805f2cf0(local_88,&DAT_806e0694,local_78[0]);
    FUN_800a68a8(param_1,local_78,local_88);
  }
  return 0;
}


/* 0x800a6be8 */

undefined4 FUN_800a6be8(void)

{
  return 0;
}


/* 0x800a6bf0 */

undefined4 FUN_800a6bf0(void)

{
  return 0;
}


/* 0x800a6bf8 */

void FUN_800a6bf8(int param_1)

{
  FUN_80399f84(*(undefined4 *)(param_1 * 4 + DAT_806e059c));
  FUN_800cbd80(&DAT_806e059c,param_1);
  return;
}


/* 0x800a6c48 */

undefined4 FUN_800a6c48(void)

{
  return 1;
}


/* 0x800a6c50 */

undefined4 FUN_800a6c50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  *(undefined4 *)(PTR_DAT_806e05a0 + 4) = in_stack_00000010;
  *(undefined4 *)(PTR_DAT_806e05a0 + 0xc) = in_stack_00000014;
  iVar1 = FUN_800cbbd8(&DAT_806e059c,in_a3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 * 4 + DAT_806e059c);
  }
  return uVar2;
}


/* 0x800a6cc8 */

undefined4 FUN_800a6cc8(void)

{
  return 0;
}


/* 0x800a6cd0 */

undefined4 FUN_800a6cd0(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int in_a3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  uVar2 = 2;
  if ((*(int *)(iVar3 + 0xc) != 6) && (uVar2 = 1, *(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar3 + 0xc) == 4) {
      *(undefined4 *)(iVar3 + 0xc) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar3 + 0xc) == 1) || (*(int *)(iVar3 + 0xc) == 2)) {
      iVar3 = FUN_800a6c48();
      bVar1 = iVar3 != 0;
    }
    uVar2 = 3;
    if (!bVar1) {
      uVar2 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x800a6d68 */

undefined4 FUN_800a6d68(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x14,0xff,1);
  return 0;
}


/* 0x800a6d94 */

undefined4 FUN_800a6d94(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  *(undefined4 *)(PTR_DAT_806e05a0 + 4) = *param_1;
  *(undefined4 *)(PTR_DAT_806e05a0 + 0xc) = param_1[1];
  iVar1 = FUN_800cbbd8(&DAT_806e059c,0xa0);
  if (iVar1 != -1) {
    iVar3 = *(int *)(iVar1 * 4 + DAT_806e059c);
  }
  if (param_1[3] == 6) {
    if (iVar1 != -1) {
      FUN_800a6bf8();
    }
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(PTR_DAT_806e05a0 + 4) = *param_1;
      *(undefined4 *)(PTR_DAT_806e05a0 + 0xc) = param_1[1];
      iVar1 = FUN_800cbc68(&DAT_806e059c);
      if (iVar1 == -1) {
        return 0xd;
      }
      iVar3 = *(int *)(iVar1 * 4 + DAT_806e059c);
    }
    if ((param_1[3] == 5) || (param_1[3] == 3)) {
      iVar1 = FUN_800a6c48(param_1);
      uVar2 = 2;
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      param_1[3] = uVar2;
    }
    FUN_800cba58(3,&DAT_806634f0,iVar3,param_1);
    FUN_805e5050(iVar3 + 0x14,0xff,1);
  }
  return 0;
}


/* 0x800a6f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a6f20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_18 [8];

  FUN_805e5050(&DAT_80924b80,0,0x10);
  if (DAT_806e06e0 == 0) {
    local_18[0] = 0x72;
    DAT_806e06e0 = FUN_800c3ad0(local_18,1);
  }
  _DAT_80924b84 = 1;
  _DAT_80924b88 = 2;
  DAT_80924b8c = DAT_80924b8c | 7;
  _DAT_80924b80 = DAT_806e06e0;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_80924b8c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_80924b80 = DAT_806e06e0;
      _DAT_80924b84 = 1;
      _DAT_80924b88 = 2;
      return (undefined1 *)0x0;
    }
  }
  return &DAT_80924b80;
}


/* 0x800a7008 */

byte FUN_800a7008(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;

  if (((*(char *)(param_1 + 10) != '\x01') ||
      (bVar1 = 10, *(int *)(*(int *)(param_3 + 0x1c) + 4) == 1)) &&
     (bVar1 = 0, *(char *)(param_1 + 10) == '\x02')) {
    bVar1 = -(*(int *)(*(int *)(param_3 + 0x1c) + 8) != 2) & 10;
  }
  return bVar1;
}


/* 0x800a7058 */

undefined4 FUN_800a7058(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a7068 */

undefined4 FUN_800a7068(void)

{
  return 0;
}


/* 0x800a7070 */

undefined4 FUN_800a7070(void)

{
  return 0;
}


/* 0x800a7078 */

undefined4 FUN_800a7078(void)

{
  return 0;
}


/* 0x800a7080 */

undefined4 FUN_800a7080(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a7090 */

undefined4 FUN_800a7090(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0xc,0xff,1);
  return 0;
}


/* 0x800a70bc */

undefined4 FUN_800a70bc(void)

{
  return 0xe;
}


/* 0x800a70c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800a70c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,int param_6)

{
  short sVar4;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  FUN_805e5050(&DAT_80924b90,0,0x10);
  sVar4 = (short)param_5;
  if (param_4 == 0xa0) {
    if (0x5f < (param_5 - 1 & 0xffff)) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_800d73b4(param_5 & 0xffff);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
  }
  else if (sVar4 < 1) {
    sVar4 = 1;
  }
  else {
    if (0x60 < sVar4) {
      return (undefined1 *)0x0;
    }
    iVar1 = param_5 << 0x10;
    if (7 < param_6 && sVar4 < 0x60) {
      param_5 = param_5 + 1;
      param_6 = 0;
      iVar1 = param_5 * 0x10000;
    }
    while (sVar4 = (short)param_5, iVar1 >> 0x10 < 0x61) {
      iVar1 = FUN_800d73b4(param_5 & 0xffff);
      param_5 = param_5 + 1;
      if (iVar1 != 0) break;
      iVar1 = param_5 * 0x10000;
    }
  }
  iVar1 = (int)sVar4;
  puVar2 = (undefined1 *)0x0;
  if (iVar1 < 0x61 && -1 < param_6) {
    puVar2 = (undefined1 *)0x0;
    if (param_6 < 8) {
      _DAT_80924b94 = (uint)(byte)(&DAT_806e06a2)[param_6 * 8];
      DAT_80924b9c = DAT_80924b9c | 7;
      if (param_3 != -1) {
        iVar3 = param_3;
        if (param_3 < 0) {
          iVar3 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80924b9c)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          _DAT_80924b90 = param_6;
          _DAT_80924b98 = iVar1;
          return (undefined1 *)0x0;
        }
      }
      puVar2 = &DAT_80924b90;
      _DAT_80924b90 = param_6;
      _DAT_80924b98 = iVar1;
    }
  }
  return puVar2;
}


/* 0x800a728c */

byte FUN_800a728c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;

  bVar1 = 0;
  if (*(char *)(param_1 + 10) == '\x01') {
    bVar1 = -(*(int *)(*(int *)(param_3 + 0x1c) + 4) != *(int *)(*(int *)(param_3 + 0x20) + 4)) & 10
    ;
  }
  return bVar1;
}


/* 0x800a72c4 */

undefined4 FUN_800a72c4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800a72d4 */

undefined4 FUN_800a72d4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(uint *)(iVar1 + 4) = (uint)DAT_806e06a2;
  FUN_805e5050(iVar1 + 0xc,0xff,1);
  return 0;
}


/* 0x800a730c */

undefined4 FUN_800a730c(void)

{
  return 0;
}


/* 0x800a7314 */

undefined4 FUN_800a7314(void)

{
  return 0;
}


/* 0x800a7320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800a7320(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,&DAT_806e06f4,0x80924ba0);
  if (iVar1 != 0) {
    DAT_80924bb0 = DAT_80924bb0 | 1;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_8021Q__s_8074746c,&DAT_806e06f8,0x80924ba4);
  if (iVar1 != 0) {
    DAT_80924bb0 = DAT_80924bb0 | 2;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac,&DAT_806e06fc,0x80924ba8);
  if (iVar1 != 0) {
    DAT_80924bb0 = DAT_80924bb0 | 4;
  }
  iVar1 = FUN_800acab8();
  DAT_806e06f0 = 2;
  if (_DAT_8091d3ec == iVar1) {
    DAT_806e06f0 = 1;
  }
  DAT_80924bb0 = DAT_80924bb0 | 8;
  _DAT_80924bac = DAT_806e06f0;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_80924bb0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x80924ba0;
}


/* 0x800a7474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800a7474(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 != 1) {
    if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 0;
      }
      if (0x40 < *(int *)(param_2 + 4)) {
        return 10;
      }
      if (*(int *)(param_2 + 4) < _DAT_8091d3e4) {
        return 10;
      }
      iVar2 = FUN_80368acc(*(undefined4 *)(param_2 + 4),auStack_10);
      if (iVar2 == 0) {
        return 0;
      }
      return 10;
    }
    if (bVar1 != 2) {
      return 0;
    }
    if (*(int *)(param_2 + 4) < 1) {
      return 10;
    }
    if (0xffe < *(int *)(param_2 + 4)) {
      return 10;
    }
  }
  return 0;
}


/* 0x800a752c */

undefined4 FUN_800a752c(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar2;
  uint uVar1;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_30 [16];
  int local_20 [2];

  if (*(char *)(param_1 + 10) == '\x02') {
    local_20[0] = 0;
    uVar5 = *(uint *)(*(int *)(param_4 + 0x1c) + 8);
    puVar4 = param_3;
    while ((iVar3 = 0, puVar4 != (undefined4 *)0x0 &&
           (((code *)*puVar4 != FUN_803996ac ||
            (iVar3 = puVar4[7], *(uint *)(iVar3 + 0x1c) != uVar5))))) {
      puVar4 = (undefined4 *)puVar4[9];
    }
    if (iVar3 == 0) {
      FUN_805f2cf0(auStack_30,&DAT_806e0700,uVar5);
      iVar3 = FUN_80135840(&DAT_80746770,s_ROW_STATUS__s_807470f0,auStack_30,local_20);
      if (iVar3 == 0) {
        local_20[0] = 0;
      }
    }
    else {
      local_20[0] = *(int *)(iVar3 + 0x10);
    }
    if (local_20[0] != 1) {
      return 0xc;
    }
    uVar2 = FUN_800acb00();
    uVar1 = FUN_800ade2c(uVar2);
    puVar4 = param_3;
    if ((uVar1 & 0xffff) != uVar5) {
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((code *)*puVar4 == FUN_803996ac) && (*(uint *)(puVar4[7] + 0x1c) == (uVar1 & 0xffff)))
        {
          if ((*(short *)(puVar4 + 5) == 1) && (*(int *)(puVar4[7] + 0x10) != 1)) {
            FUN_800a64f4(param_1,param_2,param_3);
          }
          break;
        }
      }
    }
  }
  *(undefined2 *)(param_4 + 0x14) = 3;
  return 0;
}


/* 0x800a76c8 */

undefined4 FUN_800a76c8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,&DAT_806e0704,*param_1);
    if (iVar1 == 0) {
      return 5;
    }
    FUN_800adc88(*param_1);
  }
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_8021Q__s_8074746c,&DAT_806e0708,param_1[1]),
     iVar1 == 0)) {
    return 5;
  }
  uVar2 = 0;
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac,&DAT_806e070c,param_1[2]);
    uVar2 = 5;
    if (iVar1 != 0) {
      iVar1 = FUN_800b2154(param_1[2] & 0xffff);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 5;
      }
    }
  }
  return uVar2;
}


/* 0x800a77e0 */

bool FUN_800a77e0(void)

{
  DAT_806e0720 = FUN_805f84d4(4);
  return DAT_806e0720 != 0;
}


/* 0x800a7808 */

undefined4 FUN_800a7808(void)

{
  while (0 < DAT_806e0728) {
    FUN_800a78d0(0);
  }
  FUN_805f84f8(DAT_806e0720);
  return 1;
}


/* 0x800a7854 */

bool FUN_800a7854(void)

{
  DAT_806e0744 = FUN_805f84d4(4);
  return DAT_806e0744 != 0;
}


/* 0x800a787c */

undefined4 FUN_800a787c(void)

{
  while (0 < DAT_806e074c) {
    FUN_800a7c40(0);
  }
  FUN_805f84f8(DAT_806e0744);
  return 1;
}


/* 0x800a78c8 */

undefined4 FUN_800a78c8(void)

{
  return 0;
}


/* 0x800a78d0 */

void FUN_800a78d0(int param_1)

{
  FUN_803ab290(*(undefined4 *)(param_1 * 4 + DAT_806e0720));
  FUN_800cbd80(&DAT_806e0720,param_1);
  return;
}


/* 0x800a7920 */

undefined4 FUN_800a7920(void)

{
  return 1;
}


/* 0x800a7928 */

undefined4 FUN_800a7928(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  *(undefined4 *)(PTR_DAT_806e0724 + 4) = in_stack_00000010;
  *(undefined4 *)(PTR_DAT_806e0724 + 0xc) = in_stack_00000014;
  iVar1 = FUN_800cbbd8(&DAT_806e0720,in_a3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 * 4 + DAT_806e0720);
  }
  return uVar2;
}


/* 0x800a79a0 */

undefined4 FUN_800a79a0(void)

{
  return 3;
}


/* 0x800a79a8 */

undefined4 FUN_800a79a8(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int in_a3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  uVar2 = 2;
  if ((*(int *)(iVar3 + 0xc) != 6) && (uVar2 = 1, *(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar3 + 0xc) == 4) {
      *(undefined4 *)(iVar3 + 0xc) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar3 + 0xc) == 1) || (*(int *)(iVar3 + 0xc) == 2)) {
      iVar3 = FUN_800a7920();
      bVar1 = iVar3 != 0;
    }
    uVar2 = 3;
    if (!bVar1) {
      uVar2 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x800a7a40 */

undefined4 FUN_800a7a40(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_806e0758);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 8) != 0) {
    uVar1 = FUN_800c42fc(&DAT_806e075c);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
    if (*(int *)(iVar2 + 0x14) == 0) {
      uVar1 = 0xd;
    }
    else {
      FUN_805e5050(iVar2 + 0x20,0xff,1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800a7ac0 */

undefined4 FUN_800a7ac0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  *(undefined4 *)(PTR_DAT_806e0724 + 4) = param_1[1];
  *(undefined4 *)(PTR_DAT_806e0724 + 0xc) = *param_1;
  iVar1 = FUN_800cbbd8(&DAT_806e0720,0xa0);
  if (iVar1 != -1) {
    iVar3 = *(int *)(iVar1 * 4 + DAT_806e0720);
  }
  if (param_1[3] == 6) {
    if (iVar1 != -1) {
      FUN_800a78d0();
    }
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(PTR_DAT_806e0724 + 4) = param_1[1];
      *(undefined4 *)(PTR_DAT_806e0724 + 0xc) = *param_1;
      iVar1 = FUN_800cbc68(&DAT_806e0720);
      if (iVar1 == -1) {
        return 0xd;
      }
      iVar3 = *(int *)(iVar1 * 4 + DAT_806e0720);
    }
    if ((param_1[3] == 5) || (param_1[3] == 3)) {
      iVar1 = FUN_800a7920(param_1);
      uVar2 = 2;
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      param_1[3] = uVar2;
    }
    FUN_800cba58(3,&DAT_80663510,iVar3,param_1);
    FUN_805e5050(iVar3 + 0x20,0xff,1);
  }
  return 0;
}


/* 0x800a7c40 */

void FUN_800a7c40(int param_1)

{
  FUN_803ab9bc(*(undefined4 *)(param_1 * 4 + DAT_806e0744));
  FUN_800cbd80(&DAT_806e0744,param_1);
  return;
}


/* 0x800a7c90 */

undefined4 FUN_800a7c90(void)

{
  return 1;
}


/* 0x800a7c98 */

undefined4 FUN_800a7c98(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  *(undefined4 *)(PTR_DAT_806e0748 + 4) = in_stack_00000010;
  *(undefined4 *)(PTR_DAT_806e0748 + 0xc) = in_stack_00000014;
  iVar1 = FUN_800cbbd8(&DAT_806e0744,in_a3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 * 4 + DAT_806e0744);
  }
  return uVar2;
}


/* 0x800a7d10 */

undefined4 FUN_800a7d10(void)

{
  return 3;
}


/* 0x800a7d18 */

undefined4 FUN_800a7d18(void)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int in_a3;

  iVar3 = *(int *)(in_a3 + 0x1c);
  uVar2 = 2;
  if ((*(int *)(iVar3 + 8) != 6) && (uVar2 = 1, *(int *)(iVar3 + 8) != 0)) {
    if (*(int *)(iVar3 + 8) == 4) {
      *(undefined4 *)(iVar3 + 8) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar3 + 8) == 1) || (*(int *)(iVar3 + 8) == 2)) {
      iVar3 = FUN_800a7c90();
      bVar1 = iVar3 != 0;
    }
    uVar2 = 3;
    if (!bVar1) {
      uVar2 = 1;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x800a7db0 */

undefined4 FUN_800a7db0(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x14,0xff,1);
  return 0;
}


/* 0x800a7ddc */

undefined4 FUN_800a7ddc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  *(undefined4 *)(PTR_DAT_806e0748 + 4) = param_1[3];
  *(undefined4 *)(PTR_DAT_806e0748 + 0xc) = *param_1;
  iVar1 = FUN_800cbbd8(&DAT_806e0744,0xa0);
  if (iVar1 != -1) {
    iVar3 = *(int *)(iVar1 * 4 + DAT_806e0744);
  }
  if (param_1[2] == 6) {
    if (iVar1 != -1) {
      FUN_800a7c40();
    }
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(PTR_DAT_806e0748 + 4) = param_1[3];
      *(undefined4 *)(PTR_DAT_806e0748 + 0xc) = *param_1;
      iVar1 = FUN_800cbc68(&DAT_806e0744);
      if (iVar1 == -1) {
        return 0xd;
      }
      iVar3 = *(int *)(iVar1 * 4 + DAT_806e0744);
    }
    if ((param_1[2] == 5) || (param_1[2] == 3)) {
      iVar1 = FUN_800a7c90(param_1);
      uVar2 = 2;
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      param_1[2] = uVar2;
    }
    FUN_800cba58(2,&DAT_80663548,iVar3,param_1);
    FUN_805e5050(iVar3 + 0x14,0xff,1);
  }
  return 0;
}


/* 0x800a7f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a7f60(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int in_a3;
  int iVar9;
  int *in_stack_00000010;
  char local_90 [4];
  char local_8c [4];
  char local_88 [4];
  char local_84 [4];
  char local_80 [4];
  char local_7c [4];
  char local_78;
  char local_70 [4];
  char local_6c [4];
  char local_68 [4];
  char local_64 [4];
  char local_60 [4];
  char local_5c;
  undefined1 auStack_58 [40];
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined *local_24;
  int local_20 [2];

  local_90 = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._0_4_;
  local_8c = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._4_4_;
  local_88 = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._8_4_;
  local_84 = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._12_4_;
  local_80 = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._16_4_;
  local_7c = (char  [4])s_1_3_6_1_2_1_16_22_1_4_1__806e0764._20_4_;
  local_78 = s_1_3_6_1_2_1_16_22_1_4_1__806e0764[0x18];
  local_70 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__806e0780._0_4_;
  local_6c = (char  [4])s_1_3_6_1_2_1_2_2_1_1__806e0780._4_4_;
  local_68 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__806e0780._8_4_;
  local_64 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__806e0780._12_4_;
  local_60 = (char  [4])s_1_3_6_1_2_1_2_2_1_1__806e0780._16_4_;
  local_5c = s_1_3_6_1_2_1_2_2_1_1__806e0780[0x14];
  local_30 = 10;
  local_2c = &DAT_80665954;
  local_28 = 0xb;
  local_24 = &DAT_806683ac;
  local_20[0] = 1;
  if (*in_stack_00000010 == 0) {
    if (in_a3 == 0xa0) {
      return (undefined1 *)0x0;
    }
LAB_800a8310:
    if (DAT_806e0760 != 0) {
      FUN_800c4d50();
      DAT_806e0760 = 0;
    }
    _DAT_80924bdc = 1;
    _DAT_80924be4 = 1;
    if (_DAT_80924bd8 == 0) {
      _DAT_80924bd8 = FUN_805f84d4(1);
    }
    if (_DAT_80924be0 == 0) {
      _DAT_80924be0 = FUN_805f84d4(_DAT_80924be4);
    }
    if (local_20[0] - 0x61U < 0xffe) {
      FUN_805f2cf0(auStack_58,s__s_ld_806e0798,local_90,local_20[0] + -0x60);
      puVar7 = &DAT_806e07a0;
      uVar8 = 0;
      iVar5 = _DAT_80924bd8;
    }
    else {
      FUN_805f2cf0(auStack_58,s__s_ld_806e07a4,local_70);
      FUN_805f2cf0(_DAT_80924bd8,&DAT_806e07ac,0xf0);
      iVar5 = _DAT_80924be0;
      if (local_20[0] - 1U < 0x30) {
        uVar8 = 0xb9;
        if (local_20[0] - 0x31U < 0x30) {
          puVar7 = &DAT_806e07b0;
        }
        else {
          puVar7 = &DAT_806e07b4;
          uVar8 = 0xf9;
        }
      }
      else {
        puVar7 = &DAT_806e07b8;
        uVar8 = 0xb9;
      }
    }
    FUN_805f2cf0(iVar5,puVar7,uVar8);
    DAT_806e0760 = FUN_800c9adc(auStack_58);
    _DAT_80924bc4 = &DAT_80924bd8;
    _DAT_80924bc8 = &DAT_80924be0;
    _DAT_80924bcc = local_20[0];
    _DAT_80924bc0 = DAT_806e0760;
    FUN_805e5050(0x80924bd0,0xff,1);
    puVar3 = &DAT_80924bc0;
  }
  else {
    iVar5 = 0;
    if (0 < *in_stack_00000010) {
      do {
        puVar4 = (uint *)(iVar5 * 4 + in_stack_00000010[1]);
        if (0x7fffffff < *puVar4) {
          *puVar4 = 0x7fffffff;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *in_stack_00000010);
    }
    iVar5 = FUN_800cab30(&local_30,in_stack_00000010,10);
    iVar1 = FUN_800cab30(&local_28,in_stack_00000010,0xb);
    if (in_a3 == 0xa0) {
      if (iVar5 != 0 && iVar1 != 0) {
        return (undefined1 *)0x0;
      }
      if ((iVar5 == 0) && (*in_stack_00000010 != 0xb)) {
        return (undefined1 *)0x0;
      }
      if ((iVar1 == 0) && (*in_stack_00000010 != 0xc)) {
        return (undefined1 *)0x0;
      }
      iVar5 = in_stack_00000010[1];
      if (*(int *)(iVar5 + 0x18) == 2) {
        local_20[0] = *(int *)(iVar5 + 0x28);
      }
      else {
        local_20[0] = *(int *)(iVar5 + 0x2c) + 0x60;
      }
      iVar5 = FUN_8011be00(0xa0,local_20);
      if ((iVar5 != 0) || (iVar5 = FUN_800d7730(0xa0,local_20,0x80924be8), iVar5 != 0))
      goto LAB_800a8310;
      pcVar6 = thunk_FUN_80604a88;
LAB_800a82ec:
      iVar5 = FUN_800ac0d0(in_a3,pcVar6);
      if (iVar5 != 0) goto LAB_800a8310;
    }
    else {
      iVar9 = 0;
      if (iVar5 != -1 || iVar1 != -1) {
        if (iVar5 == 0) {
          iVar9 = 1;
          if (*in_stack_00000010 < 0xb) {
            local_20[0] = 1;
          }
          else {
            local_20[0] = *(int *)(in_stack_00000010[1] + 0x28);
          }
        }
        if (iVar1 == 0) {
          iVar9 = -1;
          if (*in_stack_00000010 < 0xc) {
            local_20[0] = 0xc1;
          }
          else {
            local_20[0] = *(int *)(in_stack_00000010[1] + 0x2c) + 0x60;
          }
        }
        iVar2 = 0x61;
        if (iVar5 == -1 && 0 < iVar1) {
          iVar9 = -1;
LAB_800a8274:
          local_20[0] = iVar2;
        }
        else {
          if (iVar5 != 1 || iVar1 != 1) {
            iVar2 = local_20[0] + 1;
            goto LAB_800a8274;
          }
          iVar9 = 1;
          local_20[0] = 1;
        }
        if (local_20[0] < 0) {
          local_20[0] = 0x7fffffff;
        }
        if (iVar9 == 1) {
          iVar5 = FUN_8011be00(in_a3,local_20);
          if ((iVar5 == 0) && (iVar5 = FUN_800d7730(in_a3,local_20,0x80924be8), iVar5 == 0)) {
            local_20[0] = 0x61;
            iVar9 = -1;
          }
        }
        if (iVar9 != -1) goto LAB_800a8310;
        pcVar6 = (code *)local_20;
        goto LAB_800a82ec;
      }
    }
    puVar3 = (undefined1 *)0x0;
  }
  return puVar3;
}


/* 0x800a84ac */

undefined4 FUN_800a84ac(void)

{
  return 0;
}


/* 0x800a84cc */

undefined4 FUN_800a84cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_806e07bc);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = 0xd;
  }
  else {
    FUN_805e5050(iVar2 + 0x18,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800a852c */

undefined4 FUN_800a852c(void)

{
  return 0xe;
}


/* 0x800a8534 */

undefined4 FUN_800a8534(void)

{
  return 0;
}


/* 0x800a853c */

undefined4 FUN_800a853c(void)

{
  return 0;
}


/* 0x800a855c */

undefined4 FUN_800a855c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_806e07c0);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = 0xd;
  }
  else {
    FUN_805e5050(iVar2 + 0x18,0xff,1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800a85bc */

undefined4 FUN_800a85bc(void)

{
  return 0xe;
}


/* 0x800a85c4 */

undefined4 FUN_800a85c4(void)

{
  return 0;
}


/* 0x800a85cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800a85cc(void)

{
  int iVar1;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  FUN_805e5050(&DAT_80924c30,0,0x1c);
  FUN_805f2cf0(auStack_30,s__ld__ld_806e07c4,in_stack_00000010,in_stack_00000014);
  iVar1 = FUN_80135704(s_PROBE_807467d4,auStack_30);
  if (iVar1 == 0) {
    if (in_a3 == 0xa0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_801370e8(s_PROBE_807467d4,auStack_30);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
  }
  iVar1 = FUN_80135840(s_PROBE_807467d4,s_SOURCE__s_80746814,auStack_30,&local_20);
  if (((iVar1 == 0) ||
      (iVar1 = FUN_80135840(s_PROBE_807467d4,s_DEST__s_80746820,auStack_30,&local_1c), iVar1 == 0))
     || (iVar1 = FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_30,local_18),
        iVar1 == 0)) {
    return (undefined1 *)0x0;
  }
  iVar1 = FUN_801142f0(0xffffffff,0,0xffffffff,0xa0,local_1c);
  if (iVar1 != 0) {
    _DAT_80924c38 = *(undefined4 *)(iVar1 + 0x48);
  }
  _DAT_80924c3c = 3;
  _DAT_80924c30 = local_20;
  _DAT_80924c34 = local_1c;
  _DAT_80924c40 = local_18[0];
  FUN_805e5050(0x80924c48,0xff,1);
  return &DAT_80924c30;
}


/* 0x800a8738 */

undefined4 FUN_800a8738(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_58 [72];

  piVar2 = *(int **)(param_3 + 0x1c);
  if (*piVar2 == piVar2[1]) {
    return 10;
  }
  if (piVar2[1] < 1) {
    return 10;
  }
  if (0x30 < piVar2[1]) {
    return 10;
  }
  iVar1 = FUN_800d88f0(piVar2[1] & 0xffff);
  if (iVar1 != 0) {
    return 10;
  }
  iVar1 = FUN_8011be00(0xa0,piVar2);
  if ((iVar1 == 0) && (iVar1 = FUN_800d7730(0xa0,piVar2,auStack_58), iVar1 == 0)) {
    return 10;
  }
  switch(*(undefined1 *)(param_1 + 10)) {
  default:
    return 0;
  case 3:
    break;
  }
  if (*(int *)(param_2 + 4) == 3) {
    return 0;
  }
  return 10;
}


/* 0x800a881c */

bool FUN_800a881c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20 [2];

  iVar4 = 0;
  bVar5 = true;
  local_24 = 0;
  local_20[0] = 0;
  local_28 = 0;
  piVar3 = *(int **)(param_1 + 0x1c);
  FUN_805f2cf0(auStack_38,&DAT_806e07cc);
  while (iVar1 = FUN_801370e8(s_PROBE_807467d4,auStack_38), iVar1 != 0) {
    FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_38,&local_28);
    if (local_28 == 1) {
      FUN_80135840(s_PROBE_807467d4,s_SOURCE__s_80746814,auStack_38,&local_24);
      FUN_80135840(s_PROBE_807467d4,s_DEST__s_80746820,auStack_38,local_20);
      iVar4 = iVar4 + 1;
    }
  }
  if ((piVar3[4] == 1) && (iVar4 != 0)) {
    if (piVar3[1] == local_20[0]) {
      if (local_24 < 0x61) {
        if (0x60 < *piVar3) {
          bVar5 = false;
        }
      }
      else if (*piVar3 < 0x61) {
        if (*piVar3 < 0x61) {
          bVar5 = false;
        }
      }
      else {
        bVar5 = false;
      }
    }
    else {
      bVar5 = false;
    }
  }
  if (piVar3[4] == 1) {
    for (; param_2 != (undefined4 *)0x0; param_2 = (undefined4 *)param_2[9]) {
      if (((param_2[7] != 0) && ((code *)*param_2 == FUN_803a00b4)) && ((int *)param_2[7] != piVar3)
         ) {
        piVar2 = (int *)param_2[7];
        if ((piVar2[4] == 2) || (piVar2[4] == 6)) {
          FUN_805f2cf0(auStack_38,s__ld__ld_806e07d0,*piVar2,piVar2[1]);
          iVar1 = FUN_80135704(s_PROBE_807467d4,auStack_38);
          iVar4 = iVar4 - (uint)(iVar1 != 0);
          bVar5 = iVar4 == 0;
        }
        if ((piVar2[4] == 1) && (*(short *)(param_2 + 5) == 3)) {
          if (piVar3[1] == piVar2[1]) {
            if ((*piVar2 < 0x61) || (*piVar3 < 0x61)) {
              if ((*piVar2 < 0x61) && (0x60 < *piVar3)) {
                bVar5 = false;
              }
              else if ((0x60 < *piVar2) && (*piVar3 < 0x61)) {
                bVar5 = false;
              }
            }
            else {
              bVar5 = false;
            }
          }
          else {
            bVar5 = false;
          }
        }
      }
    }
  }
  return bVar5;
}


/* 0x800a8abc */

void FUN_800a8abc(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44;
  int local_40 [3];
  undefined4 *local_34;
  int local_2c;

  iVar6 = 0;
  local_44 = 0;
  local_40[0] = 0;
  local_48 = 0;
  local_34 = param_1;
  FUN_805f2cf0(auStack_58,&DAT_806e07d8);
  while (iVar2 = FUN_801370e8(s_PROBE_807467d4,auStack_58), puVar1 = local_34, local_2c = iVar6,
        iVar2 != 0) {
    FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_58,&local_48);
    if (local_48 == 1) {
      FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_58,&local_44);
      FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_58,local_40);
      iVar6 = iVar6 + 1;
    }
  }
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    if ((((code *)*puVar1 == FUN_803a00b4) && (*(short *)(puVar1 + 5) == 1)) && (puVar1[7] != 0)) {
      piVar5 = (int *)puVar1[7];
      iVar6 = local_2c;
      for (puVar4 = local_34; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a00b4) && (*(short *)(puVar4 + 5) != 1)) &&
           ((puVar4[7] != 0 && ((int *)puVar4[7] != piVar5)))) {
          piVar3 = (int *)puVar4[7];
          if ((piVar3[4] == 6) || (piVar3[4] == 2)) {
            FUN_805f2cf0(auStack_58,s__ld__ld_806e07dc,*piVar3,piVar3[1]);
            iVar2 = FUN_80135704(s_PROBE_807467d4,auStack_58);
            if (iVar2 != 0) {
              FUN_80135840(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_58,&local_48);
              iVar6 = iVar6 - (uint)(local_48 == 1);
            }
            if (iVar6 == 0) {
              *(undefined2 *)(puVar1 + 5) = 3;
              break;
            }
            if ((piVar5[1] == piVar3[1]) && (piVar3[1] == local_40[0])) {
              *(undefined2 *)(puVar1 + 5) = 3;
            }
          }
          if (((piVar3[4] == 1) && (piVar5[4] == 1)) &&
             ((((piVar3[1] != piVar5[1] || ((0x60 < *piVar3 && (0x60 < *piVar5)))) ||
               ((*piVar3 < 0x61 && (0x60 < *piVar5)))) || ((0x60 < *piVar3 && (*piVar5 < 0x61))))))
          {
            *(undefined2 *)(puVar1 + 5) = 1;
            break;
          }
        }
      }
    }
    puVar1 = (undefined4 *)puVar1[9];
  } while( true );
}


/* 0x800a8d9c */

undefined4 FUN_800a8d9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_4 + 0x1c);
  bVar1 = false;
  if (*(int *)(iVar4 + 0x10) == 0) {
    *(undefined2 *)(param_4 + 0x14) = 1;
    goto LAB_800a8ed8;
  }
  iVar3 = *(int *)(iVar4 + 0x10);
  if (iVar3 == 2) {
    uVar2 = 0xfffe;
LAB_800a8e20:
    *(undefined2 *)(param_4 + 0x16) = uVar2;
  }
  else if (iVar3 < 3) {
    uVar2 = 0xfffd;
    if (iVar3 == 1) goto LAB_800a8e20;
  }
  else {
    uVar2 = 0xffff;
    if (iVar3 == 6) goto LAB_800a8e20;
  }
  if (*(int *)(iVar4 + 0x10) == 4) {
    *(undefined4 *)(iVar4 + 0x10) = 1;
  }
  bVar1 = true;
  if (*(int *)(iVar4 + 0x10) == 6) {
    *(undefined2 *)(param_4 + 0x14) = 2;
    iVar3 = FUN_800a881c(param_4,param_3);
    bVar1 = iVar3 != 0;
  }
  if ((*(int *)(iVar4 + 0x10) == 1) || (*(int *)(iVar4 + 0x10) == 2)) {
    iVar4 = FUN_800a881c(param_4,param_3);
    bVar1 = iVar4 != 0;
  }
  else if ((*(int *)(iVar4 + 0x10) == 5) || (*(int *)(iVar4 + 0x10) == 3)) {
    iVar3 = FUN_800a881c(param_4,param_3);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x10) = 3;
    }
    else {
      *(undefined4 *)(iVar4 + 0x10) = 2;
    }
  }
LAB_800a8ed8:
  uVar2 = 1;
  if (bVar1) {
    uVar2 = 3;
  }
  *(undefined2 *)(param_4 + 0x14) = uVar2;
  FUN_800a8abc(param_3);
  return 0;
}


/* 0x800a8f14 */

undefined4 FUN_800a8f14(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 3;
  FUN_805e5050(iVar1 + 0x18,0xff,1);
  return 0;
}


/* 0x800a8f4c */

undefined4 FUN_800a8f4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,s__ld__ld_806e07e4,*param_1,param_1[1]);
  if (param_1[4] == 6) {
    FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_20,6);
  }
  else {
    iVar1 = FUN_80135704(s_PROBE_807467d4,auStack_20);
    if (iVar1 == 0) {
      FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_20,5);
    }
    iVar1 = FUN_801362e8(s_PROBE_807467d4,s_SOURCE__s_80746814,auStack_20,*param_1);
    if (((iVar1 == 0) ||
        (iVar1 = FUN_801362e8(s_PROBE_807467d4,s_DEST__s_80746820,auStack_20,param_1[1]), iVar1 == 0
        )) || (iVar1 = FUN_801362e8(s_PROBE_807467d4,s_ROW_STATUS__s_807470f0,auStack_20,param_1[4])
              , iVar1 == 0)) {
      return 5;
    }
  }
  uVar2 = FUN_800a9060(param_1,param_3);
  return uVar2;
}


/* 0x800a9060 */

undefined4 FUN_800a9060(uint *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;

  iVar1 = FUN_800ddf64(param_1[1] & 0xffff);
  if (iVar1 == 0) {
    FUN_8010dd64();
    uVar4 = 0;
    puVar3 = (undefined4 *)&DAT_80962ee0;
    do {
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    DAT_806e0500 = 0;
    DAT_806e0502 = 0;
    return 0;
  }
  if (((0 < (int)*param_1) && ((int)*param_1 < 0x31)) &&
     (iVar1 = FUN_800ddf64(*param_1 & 0xffff), iVar1 == 0)) {
    return 0;
  }
  if (((0x30 < (int)*param_1) && ((int)*param_1 < 0x61)) &&
     (iVar1 = FUN_800d7240(*param_1 & 0xffff), iVar1 == 0)) {
    return 0;
  }
  if (((int)*param_1 < 1) || (0x60 < (int)*param_1)) {
    if ((int)*param_1 < 0x61) {
      return 10;
    }
    if (param_1[4] == 1) {
      DAT_806e0502 = (undefined2)(*param_1 - 0x60);
      sVar2 = FUN_800addbc(*param_1 - 0x60 & 0xffff);
      DAT_806e0500 = (undefined2)param_1[1];
      if (sVar2 != 0) {
        FUN_8010dc80(param_1[1] & 0xffff);
      }
    }
    else {
      DAT_806e0502 = 0;
      DAT_806e0500 = 0;
      FUN_8010dd64();
    }
  }
  else {
    if (param_1[4] == 1) {
      uVar4 = *param_1;
      if (uVar4 != 0 && uVar4 < 0x61) {
        *(uint *)(&DAT_80962ee0 + (uVar4 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80962ee0 + (uVar4 - 1 >> 5) * 4) | 1 << (uVar4 - 1 & 0x1f);
      }
      DAT_806e0500 = (undefined2)param_1[1];
      uVar4 = param_1[1];
    }
    else {
      uVar4 = *param_1;
      if (uVar4 != 0 && uVar4 < 0x61) {
        *(uint *)(&DAT_80962ee0 + (uVar4 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80962ee0 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
      }
      uVar4 = 0;
      piVar5 = (int *)&DAT_80962ee0;
      do {
        if (*piVar5 != 0) {
          iVar1 = FUN_800eed0c(*piVar5);
          uVar4 = uVar4 * 0x20 + iVar1 + 1;
          if (uVar4 < 0x61) goto LAB_800a924c;
          break;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < 3);
      uVar4 = 0xffffffff;
LAB_800a924c:
      if (uVar4 == 0xffffffff) {
        FUN_8010dd64();
        DAT_806e0500 = 0;
        DAT_806e0502 = 0;
        DAT_806e0508 = 0;
        return 0;
      }
      DAT_806e0500 = (undefined2)param_1[1];
      uVar4 = param_1[1];
    }
    DAT_806e0502 = 0;
    FUN_8010db4c(uVar4 & 0xffff,&DAT_80962ee0);
  }
  DAT_806e0508 = DAT_806e0500;
  return 0;
}


/* 0x800a93b0 */

void FUN_800a93b0(void)

{
  return;
}


/* 0x800a93d4 */

undefined4 FUN_800a93d4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  iVar2 = *param_1;
  iVar3 = param_1[1];
  if (param_2 == 2) {
    if (*(int *)(iVar2 * 0x28 + -0x7f69d110) != 1) {
      return 0;
    }
  }
  else if (*(int *)(iVar2 * 0x28 + -0x7f69d110) != 1) goto LAB_800a952c;
  if (((((param_2 == 2) || (iVar1 = iVar2 * 0x28, *(int *)(iVar1 + -0x7f69d10c) != iVar3)) ||
       ((iVar3 == 3 && (*(int *)(iVar1 + -0x7f69d0fc) != param_1[2])))) ||
      ((iVar3 == 2 && (*(int *)(iVar1 + -0x7f69d100) != param_1[4])))) ||
     ((iVar3 == 1 &&
      (iVar1 = FUN_805e4e60(*(undefined4 *)param_1[3],iVar1 + -0x7f69d108,6), iVar1 != 0)))) {
    FUN_800a93b0(iVar2);
    iVar2 = iVar2 * 0x28;
    if (*(int *)(iVar2 + -0x7f69d0ec) != 0) {
      FUN_80106088();
    }
    *(undefined4 *)(iVar2 + -0x7f69d0ec) = 0;
    *(undefined4 *)(iVar2 + -0x7f69d110) = 0;
    return 0;
  }
LAB_800a952c:
  *(int *)(iVar2 * 0x28 + -0x7f69d10c) = iVar3;
  FUN_803bab10(param_1[5],auStack_20);
  return 5;
}


/* 0x800a9574 */

void FUN_800a9574(void)

{
  FUN_800a98e8();
  return;
}


/* 0x800a9594 */

void FUN_800a9594(int param_1)

{
  FUN_800a97ec(param_1 + 4);
  return;
}


/* 0x800a95b4 */

void FUN_800a95b4(int param_1)

{
  FUN_800a961c(param_1 + 4);
  return;
}


/* 0x800a95d4 */

undefined4 FUN_800a95d4(void)

{
  return 1;
}


/* 0x800a95dc */

undefined4 FUN_800a95dc(void)

{
  return 1;
}


/* 0x800a95e4 */

undefined4 FUN_800a95e4(void)

{
  return 1;
}


/* 0x800a95ec */

undefined4 FUN_800a95ec(void)

{
  return 1;
}


/* 0x800a95f4 */

byte FUN_800a95f4(void)

{
  int iVar1;

  iVar1 = FUN_80109d34();
  return -(iVar1 == 0) & 5;
}


/* 0x800a961c */

void FUN_800a961c(uint *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 *apuStack_60 [4];
  undefined1 **local_50;
  undefined4 local_4c;
  undefined4 **local_48;
  uint local_44;
  uint local_40 [4];
  uint local_30 [4];
  uint local_20 [6];

  local_50 = apuStack_60;
  local_44 = 0xc;
  local_4c = 0xc;
  local_48 = (undefined4 **)local_50;
  puVar2 = (undefined4 *)FUN_803bf318(1,0,1);
  if ((*(byte *)(puVar2 + 1) & 1) != 0) {
    FUN_803bab10(*puVar2,local_40);
    uVar6 = 0;
    puVar4 = local_30;
    do {
      uVar3 = *param_1;
      param_1 = param_1 + 1;
      uVar6 = uVar6 + 1;
      *puVar4 = uVar3;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar5 = local_20;
    puVar4 = local_40;
    do {
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_40;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_800a96f0;
      }
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
LAB_800a96f0:
    uVar6 = 0;
    if (bVar1) {
      puVar4 = local_30;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = local_20;
      puVar5 = local_30;
      do {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 & uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      puVar4 = local_40;
      puVar5 = local_20;
      if (puVar4 == (uint *)0x0) {
        bVar1 = false;
      }
      else {
        uVar6 = 0;
        do {
          uVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          if (*puVar5 != uVar3) {
            bVar1 = false;
            goto LAB_800a979c;
          }
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        bVar1 = true;
      }
LAB_800a979c:
      if (!bVar1) {
        local_4c = 0xc;
        FUN_803bada0(local_20,&local_50);
        local_44 = local_44 | 0x1000000;
        local_48 = &local_50;
        FUN_803bf4e0(&local_48,0,3);
      }
    }
  }
  return;
}


/* 0x800a97ec */

void FUN_800a97ec(uint *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint local_28 [4];
  uint local_18 [4];

  puVar2 = (undefined4 *)FUN_803bf318(1,0,1);
  uVar5 = 0;
  if ((*(byte *)(puVar2 + 1) & 1) != 0) {
    puVar4 = local_28;
    do {
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    FUN_803bab10(*puVar2,local_28);
    uVar5 = 0;
    bVar1 = true;
    puVar4 = local_28;
    do {
      if (*puVar4 != 0) goto LAB_800a9870;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    bVar1 = false;
LAB_800a9870:
    uVar5 = 0;
    if (bVar1) {
      puVar4 = local_18;
      do {
        uVar3 = *param_1;
        param_1 = param_1 + 1;
        uVar5 = uVar5 + 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar5 < 3);
      uVar5 = 0;
      puVar4 = local_18;
      puVar6 = local_28;
      do {
        uVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 + 1;
        *puVar4 = *puVar4 & uVar3;
        puVar4 = puVar4 + 1;
      } while (uVar5 < 3);
      FUN_800a95f4(local_18);
    }
  }
  return;
}


/* 0x800a98e8 */

void FUN_800a98e8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_18 [4];

  puVar1 = (undefined4 *)FUN_803bf318(1,0,1);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    uVar2 = 0;
    puVar1 = local_18;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
  }
  else {
    FUN_803bab10(*puVar1,local_18);
  }
  FUN_800a95f4(local_18);
  return;
}


/* 0x800a9958 */

void FUN_800a9958(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  FUN_805f2918(s_Filter_Info_806e07f8);
  iVar2 = 0;
  iVar4 = -0x7f69d0f8;
  puVar3 = (undefined1 *)0x80962ef8;
  iVar1 = 0;
  do {
    if (*(int *)(iVar1 + -0x7f69d110) == 1) {
      FUN_805f2918(s_filter__d_806e0808,iVar2);
      FUN_805f2918(s_type__806e081c);
      FUN_805f2918(s_desc__0x_x_806e082c,*(undefined4 *)(iVar1 + -0x7f69d0ec));
      FUN_805f2918(s_protocol___ld_806e0840,*(undefined4 *)(iVar1 + -0x7f69d100));
      FUN_805f2918(s_src_port___ld_806e0854,*(undefined4 *)(iVar1 + -0x7f69d0fc));
      FUN_805f2918(s_mac__02x_02x_02x__02x_02x_02x_806e0868,*puVar3,
                   *(undefined1 *)(iVar1 + -0x7f69d107),*(undefined1 *)(iVar1 + -0x7f69d106),
                   *(undefined1 *)(iVar1 + -0x7f69d105),*(undefined1 *)(iVar1 + -0x7f69d104),
                   *(undefined1 *)(iVar1 + -0x7f69d103));
      FUN_805f2918(s_forwardMap__806e0894);
      FUN_80402150(iVar4);
      FUN_805f2918(&DAT_806e08a4);
      FUN_805f2918(&DAT_806e08a8);
    }
    iVar4 = iVar4 + 0x28;
    puVar3 = puVar3 + 0x28;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x28;
  } while (iVar2 < 0x81);
  return;
}


/* 0x800a9af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a9af0(void)

{
  char cVar1;

  cVar1 = FUN_8015b840(3,0);
  if (cVar1 == '\0') {
    _DAT_8091d3ec = 1;
    _DAT_8091d3e0 = 1;
    FUN_80111224(1);
    _DAT_80964674 = 0;
    FUN_801096b8(1,0,0);
  }
  else {
    _DAT_8091d3e0 = FUN_800acab8();
    _DAT_8091d3ec = _DAT_8091d3e0;
    FUN_80111224();
    _DAT_80964674 = 1;
    FUN_801096b8(1,1,0);
  }
  FUN_801096b8(2,cVar1 != '\0',0);
  return;
}


/* 0x800a9bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a9bac(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;

  iVar1 = FUN_805f7610(0x80,0x40);
  if (iVar1 == 0) {
    FUN_800edcbc(s_vls_init_c_806e0990,0x112,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80967100 = 0;
  uVar5 = 1;
  uVar2 = 1;
  do {
    piVar3 = (int *)(&DAT_80967100 + uVar2 * 4);
    *piVar3 = iVar1 + uVar2 * 0x80 + -0x80;
    *(undefined2 *)(*piVar3 + 0x38) = 0;
    *(undefined1 *)(*piVar3 + 1) = 0;
    uVar5 = uVar5 + 1;
    *(byte *)(*piVar3 + 4) = *(byte *)(*piVar3 + 4) & 0x7f;
    uVar2 = (uint)uVar5;
  } while (uVar5 < 0x41);
  FUN_805e5050(0x80967210,0,0x186);
  FUN_805e5050(0x80964690,0,0x180);
  uVar5 = 0;
  uVar2 = 0;
  do {
    *(undefined2 *)(uVar2 * 2 + -0x7f69b7f0) = 0;
    uVar5 = uVar5 + 1;
    uVar2 = (uint)uVar5;
  } while (uVar5 < 0xfff);
  FUN_805e4eb0(0x80964690,&DAT_806b1858,6);
  FUN_805e4eb0(0x80964696,&DAT_806dff60,6);
  uVar2 = 0;
  puVar4 = (undefined4 *)&DAT_8096467c;
  _DAT_8091d3e4 = 0;
  _DAT_8091d3dc = 0;
  _DAT_8091d3ec = 0;
  _DAT_8091d3d8 = 0;
  _DAT_8091d3e0 = 0;
  _DAT_8091d3e8 = 0;
  do {
    *puVar4 = 0;
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar2 < 2);
  _DAT_80964684 = 0;
  _DAT_80964688 = 0;
  FUN_802d1340();
  DAT_806e098c = FUN_80611ff8(0xd);
  if (DAT_806e098c == 0) {
    FUN_800edcbc(s_vls_init_c_806e099c,0x158,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_806e098c,s_VLS_VlsProtectTPVID_806e09a8,0);
  return;
}


/* 0x800a9d94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a9d94(void)

{
  undefined2 uVar1;

  uVar1 = FUN_800ed14c(1);
  _DAT_80964670 = FUN_800f12ac(1,FUN_800aae3c,uVar1,0xc00,0);
  if (_DAT_80964670 == 0) {
    FUN_800edcbc(s_vls_init_c_806e09bc,0x17a,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x800a9df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a9df8(void)

{
  undefined4 uVar1;

  FUN_800d0920(&DAT_80663590);
  uVar1 = FUN_800f2fb0(0x7b);
  FUN_800efb20(s_VlsCtrl_806e09c8,FUN_800aa460,uVar1);
  _DAT_80964658 = FUN_800effe8(s_VlsCtrl_806e09d0);
  _DAT_80964660 = FUN_800effe8(s_IpCtrl_806e09d8);
  _DAT_80964664 = FUN_800effe8(s_LinkTest_806e09e0);
  _DAT_8096466c = FUN_800effe8(s_StkIpCtrl_806e09ec);
  _DAT_8096465c = FUN_800effe8(s_LpmgrCtrl_806e09f8);
  _DAT_80964668 = FUN_800effe8(s_PORTSECMCtrl_806e0a04);
  _DAT_80964668 = FUN_800effe8(s_PORTSECMCtrl_806e0a14);
  _DAT_80964678 = 1;
  _DAT_8096467a = 0;
  FUN_80317328(1,2);
  FUN_803248bc(_DAT_80964678,2);
  _DAT_80964650 = FUN_80611ff8(9);
  if (_DAT_80964650 == 0) {
    FUN_800edcbc(s_vls_init_c_806e0a24,0x1de,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80964654 = FUN_80611ff8(9);
  if (_DAT_80964654 == 0) {
    FUN_800edcbc(s_vls_init_c_806e0a30,0x1e9,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_80964654,s_VLS_vls_reconfig_semId_806e0a3c,0);
  FUN_800f4ddc(_DAT_80964650,s_VLS_vls_semId_806e0a54,0);
  FUN_800a9af0();
  FUN_800b4730();
  return;
}


/* 0x800a9f74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800a9f74(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  short sVar6;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined1 auStack_148 [80];
  undefined1 local_f8 [16];
  undefined1 auStack_e8 [2];
  undefined2 local_e6;
  undefined4 local_b8 [12];
  undefined2 local_86;
  undefined4 local_58 [12];
  uint local_28 [4];

  uVar10 = 0;
  puVar9 = local_28;
  local_f8[0] = 0;
  do {
    *puVar9 = 0;
    uVar10 = uVar10 + 1;
    puVar9 = puVar9 + 1;
  } while (uVar10 < 2);
  while (iVar3 = FUN_801370e8(&DAT_80746770,local_f8), iVar3 != 0) {
    FUN_805f3c44(local_f8,&DAT_806e0a64,local_28 + 2);
    uVar10 = local_28[2];
    if (local_28[2] == 0 || 0xffe < local_28[2]) {
LAB_800aa098:
      _DAT_8091d3e4 = _DAT_8091d3e4 + 1;
    }
    else {
      local_28[3] = 0;
      FUN_80135840(&DAT_80746770,s_VLAN_NUM__s_80747790,local_f8,local_28 + 3);
      uVar2 = local_28[3];
      if (((0x40 < local_28[3] || local_28[3] == 0) ||
          (sVar6 = FUN_800b4208(local_28[3] & 0xffff,uVar10 & 0xffff), sVar6 == 0)) ||
         (iVar3 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,uVar10), iVar3 == 0)) goto LAB_800aa098;
      if (*(int *)(iVar3 + 0x10) != 1) {
        FUN_805f2cf0(auStack_148,*(undefined4 *)(_DAT_8096901c + 4),uVar2);
        FUN_800cfcf0(0x143,auStack_148);
        goto LAB_800aa098;
      }
      uVar4 = FUN_800acab8();
      if (_DAT_8091d3e4 < uVar4) {
        _DAT_8091d3e4 = _DAT_8091d3e4 + 1;
        FUN_800a3c28(iVar3,auStack_e8,uVar2);
        uVar4 = 0;
        puVar11 = local_58;
        puVar8 = local_b8;
        local_86 = local_e6;
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar4 = uVar4 + 1;
          *puVar11 = uVar5;
          puVar11 = puVar11 + 1;
        } while (uVar4 < 3);
        uVar4 = 0;
        puVar11 = local_58 + 3;
        puVar8 = local_b8 + 3;
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar4 = uVar4 + 1;
          *puVar11 = uVar5;
          puVar11 = puVar11 + 1;
        } while (uVar4 < 3);
        uVar4 = 0;
        puVar11 = local_58 + 6;
        puVar8 = local_b8 + 6;
        do {
          uVar5 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar4 = uVar4 + 1;
          *puVar11 = uVar5;
          puVar11 = puVar11 + 1;
        } while (uVar4 < 3);
        uVar7 = FUN_802ce5b4();
        while( true ) {
          uVar7 = uVar7 + 1;
          if (0x60 < uVar7) break;
          FUN_800ad84c(auStack_e8,uVar7,3);
        }
        iVar3 = FUN_800b188c(auStack_e8,2,0);
        if (iVar3 == 0) {
          FUN_805f2cf0(auStack_148,*(undefined4 *)(_DAT_8096901c + 4),uVar2);
          FUN_800cfcf0(0x143,auStack_148);
        }
        else {
          iVar3 = FUN_80135840(&DAT_80746770,s_JUMBO__s_80747818,local_f8,local_28 + 3);
          if ((iVar3 != 0) && (local_28[3] == 1)) {
            FUN_800ae848(uVar10 & 0xffff);
          }
          iVar3 = FUN_80135840(&DAT_80746770,s_VLAN_SECURE__s_807477d0,local_f8,local_28 + 3);
          if (((iVar3 != 0) && (local_28[3] == 1)) && (uVar2 != 0 && uVar2 < 0x41)) {
            local_28[uVar2 - 1 >> 5] = local_28[uVar2 - 1 >> 5] | 1 << (uVar2 - 1 & 0x1f);
          }
        }
      }
      else {
        _DAT_8091d3e4 = _DAT_8091d3e4 + 1;
      }
    }
  }
  _DAT_8091d3d8 = _DAT_8091d3ec - _DAT_8091d3dc;
  iVar3 = FUN_80135840(s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac,&DAT_806e0a68,local_28 + 3);
  if (iVar3 != 0) {
    sVar6 = FUN_800addbc(local_28[3] & 0xffff);
    if (sVar6 != 0) {
      _DAT_80964678 = sVar6;
      FUN_80317328(sVar6,2);
      FUN_803248bc(_DAT_80964678,2);
    }
  }
  iVar3 = FUN_80135840(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,&DAT_806e0a6c,local_28 + 3);
  if ((iVar3 != 0) && (sVar6 = FUN_800addbc(local_28[3] & 0xffff), sVar6 != 0)) {
    _DAT_8096467a = sVar6;
  }
  uVar10 = 0;
  bVar1 = true;
  puVar9 = local_28;
  do {
    uVar10 = uVar10 + 1;
    if (*puVar9 != 0) goto LAB_800aa374;
    puVar9 = puVar9 + 1;
  } while (uVar10 < 2);
  bVar1 = false;
LAB_800aa374:
  if (bVar1) {
    FUN_800b23cc(local_28,2);
  }
  FUN_800b0f40();
  return;
}


/* 0x800aa3b0 */

void FUN_800aa3b0(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 auStack_70 [6];
  undefined2 local_6a;

  uVar3 = 1;
  do {
    iVar1 = FUN_800acfe0(uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_800ade2c(uVar3);
      iVar1 = FUN_800a6004(0xffffffff,0,0xffffffff,0xa0,uVar2);
      if (iVar1 != 0) {
        FUN_800a3c28(iVar1,auStack_70,uVar3);
        local_6a = param_1;
        FUN_800b1250(auStack_70,0);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x41);
  return;
}


/* 0x800aa460 */

undefined4 FUN_800aa460(int param_1)

{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;

  bVar1 = false;
  uVar6 = *(uint *)(param_1 + 0x38);
  if (uVar6 == 0x210006) {
    uVar3 = FUN_800ece90(param_1,1);
    FUN_800afb80(uVar3);
  }
  else if (uVar6 < 0x210007) {
    if (uVar6 == 0x210004) {
      puVar2 = (ushort *)FUN_800ece90(param_1,1);
      uVar3 = FUN_800ece90(param_1,2);
      uVar7 = (uint)*puVar2;
      uVar9 = (uint)puVar2[1];
      uVar6 = uVar9;
      if (uVar9 < 0x61 && uVar7 != 0) {
        do {
          if ((puVar2 + 2 == (ushort *)0x0) || (uVar9 == 0 || 0x60 < uVar9)) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(uint *)(puVar2 + 2 + (uVar9 - 1 >> 5) * 2) & 1 << (uVar9 - 1 & 0x1f);
          }
          if (uVar9 != 0) {
            FUN_800af9e0(uVar6 & 0xffff,uVar3);
            uVar7 = uVar7 - 1;
          }
          uVar6 = uVar6 + 1;
          uVar9 = uVar6 & 0xffff;
        } while (uVar9 < 0x61 && 0 < (int)uVar7);
      }
    }
    else if (uVar6 == 0x210005) {
      puVar2 = (ushort *)FUN_800ece90(param_1,1);
      uVar3 = FUN_800ece90(param_1,2);
      uVar7 = (uint)*puVar2;
      uVar9 = (uint)puVar2[1];
      uVar6 = uVar9;
      if (uVar9 < 0x61 && uVar7 != 0) {
        do {
          if ((puVar2 + 2 == (ushort *)0x0) || (uVar9 == 0 || 0x60 < uVar9)) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(uint *)(puVar2 + 2 + (uVar9 - 1 >> 5) * 2) & 1 << (uVar9 - 1 & 0x1f);
          }
          if (uVar9 != 0) {
            FUN_800b00bc(uVar6 & 0xffff,uVar3);
            uVar7 = uVar7 - 1;
          }
          uVar6 = uVar6 + 1;
          uVar9 = uVar6 & 0xffff;
        } while (uVar9 < 0x61 && 0 < (int)uVar7);
      }
    }
  }
  else if (uVar6 == 0x210007) {
    uVar3 = FUN_800ece90(param_1,1);
    FUN_800afef8(uVar3);
  }
  else if (uVar6 == 0x84210003) {
    puVar2 = (ushort *)FUN_800ece90(param_1,1);
    uVar7 = (uint)*puVar2;
    uVar8 = 1;
    uVar6 = 1;
    do {
      if ((uVar6 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar6 * 4) + 0x2a) != 0)) {
        iVar4 = *(int *)(&DAT_80967100 + uVar6 * 4) + 0x58;
        uVar6 = 0;
        if (iVar4 != 0) {
          if (uVar7 == 0 || 0x60 < uVar7) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)((uVar7 - 1 >> 5) * 4 + iVar4) & 1 << (uVar7 - 1 & 0x1f);
          }
        }
        if (uVar6 != 0) {
          bVar1 = true;
          goto LAB_800aa780;
        }
      }
      uVar8 = uVar8 + 1;
      uVar6 = (uint)uVar8;
      if (0x40 < uVar8) {
LAB_800aa780:
        if (bVar1) {
          puVar5 = (undefined4 *)FUN_800ecd24(param_1,1,4);
          *puVar5 = 0;
        }
        else {
          puVar5 = (undefined4 *)FUN_800ecd24(param_1,1,4);
          *puVar5 = 1;
        }
        FUN_800f0824(param_1);
        return 0;
      }
    } while( true );
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x800aa800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800aa800(int param_1,ushort param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  if (param_3 != 2) {
    if (param_2 == 0x8809) {
      if ((*(int *)(param_1 + 0xe4) != 0x10) ||
         (((iVar5 = param_1 + *(int *)(param_1 + 0xbc), *(char *)(iVar5 + 0xe) != '\x01' &&
           (*(char *)(iVar5 + 0xe) != '\x02')) ||
          (iVar5 = -0x7f699570, *(int *)(param_3 * 4 + -0x7f699570) != 1)))) goto LAB_800aad90;
      piVar3 = (int *)&DAT_80966850;
    }
    else {
      if (0x8809 < param_2) {
        if (param_2 == 0x888e) {
          iVar5 = -0x7f6994b0;
          *(undefined4 *)(param_1 + 0xe4) = 0x16;
          if (*(int *)(param_3 * 4 + -0x7f6994b0) == 1) {
            piVar3 = (int *)&DAT_80966868;
            goto LAB_800aad7c;
          }
        }
        else if (param_2 < 0x888f) {
          if (param_2 == 0x8859) {
            uVar4 = *(uint *)(param_1 + 0xe4);
            if (uVar4 == 0x11) {
              iVar5 = -0x7f699550;
              if (*(int *)(param_3 * 4 + -0x7f699550) != 1) {
                return 0;
              }
              piVar3 = (int *)&DAT_80966854;
            }
            else {
              if (uVar4 < 0x12) {
                return 0;
              }
              if (uVar4 != 0x18) {
                return 0;
              }
              iVar5 = -0x7f699470;
              if (*(int *)(param_3 * 4 + -0x7f699470) != 1) {
                return 0;
              }
              piVar3 = (int *)&DAT_80966870;
            }
            goto LAB_800aad7c;
          }
        }
        else if (param_2 == 34999) {
          uVar2 = FUN_800aeec8(param_1 + *(int *)(param_1 + 0xbc));
          *(undefined4 *)(param_1 + 0xe4) = uVar2;
          if (*(int *)(param_1 + 0xe4) == 0) {
            return 0;
          }
          if (*(int *)(param_3 * 4 + *(int *)(param_1 + 0xe4) * 0x20 + -0x7f699770) == 1) {
            piVar3 = (int *)(*(int *)(param_1 + 0xe4) * 4 + -0x7f6997f0);
            *piVar3 = *piVar3 + 1;
            if (*(int *)(param_1 + 0xe4) == 0x1e) {
              *(uint *)(param_1 + 0xd0) = *(uint *)(param_1 + 0xd0) | 1;
            }
            return *(int *)(param_1 + 0xe4) * 0x20 + -0x7f699770;
          }
        }
        else if (((param_2 == 0x88cc) && (*(int *)(param_1 + 0xe4) == 0x1c)) &&
                (iVar5 = -0x7f6993f0, *(int *)(param_3 * 4 + -0x7f6993f0) == 1)) {
          piVar3 = (int *)&DAT_80966880;
          goto LAB_800aad7c;
        }
        goto LAB_800aad90;
      }
      if (param_2 == 0x806) {
        iVar5 = -0x7f699710;
        *(undefined4 *)(param_1 + 0xe4) = 3;
        if (*(int *)(param_3 * 4 + -0x7f699710) != 1) {
          return 0;
        }
        piVar3 = (int *)&DAT_8096681c;
      }
      else {
        if (0x806 < param_2) {
          if (param_2 == 0x2000) {
            if ((*(int *)(param_1 + 0xe4) == 0x17) &&
               (iVar5 = -0x7f699490, *(int *)(param_3 * 4 + -0x7f699490) == 1)) {
              piVar3 = (int *)&DAT_8096686c;
              goto LAB_800aad7c;
            }
          }
          else if (param_2 == 0x8137) {
            iVar5 = -0x7f6996f0;
            *(undefined4 *)(param_1 + 0xe4) = 4;
            if (*(int *)(param_3 * 4 + -0x7f6996f0) != 1) {
              return 0;
            }
            piVar3 = (int *)&DAT_80966820;
            goto LAB_800aad7c;
          }
          goto LAB_800aad90;
        }
        if (param_2 != 0x800) goto LAB_800aad90;
        iVar5 = -0x7f699750;
        *(undefined4 *)(param_1 + 0xe4) = 1;
        if (*(int *)(param_3 * 4 + -0x7f699750) != 1) {
          return 0;
        }
        piVar3 = (int *)&DAT_80966814;
      }
    }
    goto LAB_800aad7c;
  }
  if (param_2 == 0x4242) {
    if (*(int *)(param_1 + 0xe4) == 9) {
      iVar5 = -0x7f699650;
      if (_DAT_809669b8 == 1) {
        piVar3 = (int *)&DAT_80966834;
        goto LAB_800aad7c;
      }
    }
    else if ((*(int *)(param_1 + 0xe4) == 0xd) && (iVar5 = -0x7f6995d0, _DAT_80966a38 == 1)) {
      piVar3 = (int *)&DAT_80966844;
      goto LAB_800aad7c;
    }
  }
  else if (param_2 < 0x4243) {
    if (param_2 == 0x606) {
      iVar5 = -0x7f699750;
      *(undefined4 *)(param_1 + 0xe4) = 1;
      if (_DAT_809668b8 != 1) {
        return 0;
      }
      piVar3 = (int *)&DAT_80966814;
LAB_800aad7c:
      *piVar3 = *piVar3 + 1;
      return iVar5;
    }
  }
  else {
    if (param_2 == 0xe0e0) {
      iVar5 = -0x7f6996f0;
      *(undefined4 *)(param_1 + 0xe4) = 4;
      if (_DAT_80966918 != 1) {
        return 0;
      }
      piVar3 = (int *)&DAT_80966820;
      goto LAB_800aad7c;
    }
    if (((param_2 == 0xf8f8) &&
        (iVar5 = param_1 + *(int *)(param_1 + 0xbc), *(short *)(iVar5 + 0x14) == 0x623)) &&
       (*(short *)(iVar5 + 0x16) == 0x623)) {
      bVar1 = *(byte *)(iVar5 + 0x18);
      if (bVar1 == 2) {
        iVar5 = -0x7f6994f0;
        *(undefined4 *)(param_1 + 0xe4) = 0x14;
        if (_DAT_80966b18 == 1) {
          piVar3 = (int *)&DAT_80966860;
          goto LAB_800aad7c;
        }
      }
      else if (bVar1 < 3) {
        if (bVar1 == 1) {
          iVar5 = -0x7f699510;
          *(undefined4 *)(param_1 + 0xe4) = 0x13;
          if (_DAT_80966af8 == 1) {
            piVar3 = (int *)&DAT_8096685c;
            goto LAB_800aad7c;
          }
        }
      }
      else if (bVar1 == 3) {
        iVar5 = -0x7f699530;
        *(undefined4 *)(param_1 + 0xe4) = 0x12;
        if (_DAT_80966ad8 == 1) {
          piVar3 = (int *)&DAT_80966858;
          goto LAB_800aad7c;
        }
      }
    }
  }
LAB_800aad90:
  *(undefined4 *)(param_1 + 0xe4) = 0;
  return 0;
}


/* 0x800aadb0 */

ushort FUN_800aadb0(int param_1,int param_2)

{
  undefined4 uVar1;
  ushort uVar2;

  uVar2 = *(ushort *)(param_2 + 0xc);
  uVar1 = 1;
  if (uVar2 < 0x5ef) {
    if (*(ushort *)(param_2 + 0xe) == 0xffff) {
      *(undefined4 *)(param_1 + 0xe0) = 4;
      return 0x8137;
    }
    uVar2 = *(ushort *)(param_2 + 0xe) & 0xfefe;
    if ((*(byte *)(param_2 + 0x10) & 0xef) != 3) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      return 0;
    }
    if (uVar2 == 0xaaaa) {
      *(undefined4 *)(param_1 + 0xe0) = 3;
      return *(ushort *)(param_2 + 0x14);
    }
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  return uVar2;
}


/* 0x800aae3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800aae3c(void)

{
  short sVar1;
  int iVar2;
  undefined2 uVar7;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar8;
  undefined4 uVar6;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_50 [40];

  FUN_802d0fd0();
LAB_800aae74:
  iVar2 = FUN_800f1bbc(_DAT_80964670);
  if (iVar2 == 0) {
    iVar2 = 0;
    FUN_802d1310();
    do {
      iVar11 = *(int *)(iVar2 + -0x7f699758);
      if ((iVar11 != 0) && (iVar3 = FUN_800ed8cc(iVar11), iVar3 != 0)) {
        (**(code **)(iVar2 + -0x7f69975c))(iVar11);
        iVar3 = FUN_800ed8cc(iVar11);
        if (iVar3 != 0) {
          FUN_800e8fcc(iVar11);
          FUN_800ed8b4(iVar11);
        }
      }
      iVar2 = iVar2 + 0x20;
    } while (iVar2 < 0x3e0);
    return;
  }
  DAT_806e095c = DAT_806e095c + 1;
  if ((*(short *)(iVar2 + 0xce) == 0) && (*(short *)(iVar2 + 0xcc) != 0)) {
    uVar7 = FUN_800d832c(*(undefined2 *)(iVar2 + 0xcc));
    *(undefined2 *)(iVar2 + 0xce) = uVar7;
  }
  FUN_800b50f0(iVar2);
  iVar11 = iVar2 + *(int *)(iVar2 + 0xbc);
  if ((((*(byte *)(iVar11 + 6) & 1) == 0) && (iVar3 = FUN_805e4e60(iVar11 + 6,iVar11,6), iVar3 != 0)
      ) && ((iVar3 = FUN_8010c190(*(undefined2 *)(iVar2 + 0xce),*(undefined2 *)(iVar2 + 0xf0)),
            iVar3 != 0 || (iVar3 = FUN_805e4e60(iVar11,&DAT_806dff78,6), iVar3 != 0)))) {
    if (_DAT_80964688 != (code *)0x0) goto code_r0x800aaf44;
    goto LAB_800aaf68;
  }
  goto LAB_800ab2b4;
code_r0x800aaf44:
  uVar4 = (*_DAT_80964688)(iVar2);
  if (uVar4 == 2) goto LAB_800aae74;
  if ((2 < uVar4) || (uVar4 != 1)) goto LAB_800ab2b4;
LAB_800aaf68:
  FUN_802ca810();
  if ((*(uint *)(iVar2 + 0xd0) & 8) != 0) {
    DAT_806e0960 = DAT_806e0960 + 1;
  }
  iVar3 = FUN_805e4e60(iVar11,&DAT_806dff60,6);
  if ((iVar3 == 0) && (iVar5 = FUN_801d9670(iVar2), iVar5 != 0)) {
    uVar7 = *(undefined2 *)(iVar2 + 0xcc);
    iVar5 = FUN_80286424(uVar7);
    if ((iVar5 != 0) || (iVar5 = FUN_80350550(uVar7), iVar5 != 0)) {
      FUN_8034b6e8(uVar7,_DAT_80964668);
    }
  }
  sVar8 = FUN_800aadb0(iVar2,iVar11);
  if (sVar8 == -0x1f20) {
    *(undefined4 *)(iVar2 + 0xe4) = 4;
  }
  if ((((sVar8 != -0x708) ||
       (iVar5 = iVar2 + *(int *)(iVar2 + 0xbc), *(short *)(iVar5 + 0x14) != 0x623)) ||
      (*(short *)(iVar5 + 0x16) != 0x623)) || (iVar10 = 0x1a, *(char *)(iVar5 + 0x18) != '\x02')) {
    iVar10 = *(int *)(&DAT_806635c0 + *(int *)(iVar2 + 0xe0) * 4);
  }
  iVar5 = iVar2 + *(int *)(iVar2 + 0xbc);
  uVar4 = iVar5 + iVar10 & 3;
  if (uVar4 != 0 && sVar8 != -0x1f20) {
    iVar11 = 4 - uVar4;
    *(int *)(iVar2 + 0xbc) = *(int *)(iVar2 + 0xbc) + iVar11;
    *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(iVar2 + 0xbc);
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + iVar11;
    FUN_805e4eb0(iVar2 + *(int *)(iVar2 + 0xbc),iVar5,
                 *(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0xbc));
    iVar11 = iVar2 + *(int *)(iVar2 + 0xbc);
  }
  uVar4 = FUN_800aecf4(iVar2,auStack_50);
  if (uVar4 == 2) goto LAB_800aae74;
  if ((2 < uVar4) || (uVar4 != 1)) goto LAB_800ab2b4;
  uVar6 = 9;
  if (iVar3 == 0) {
LAB_800ab200:
    *(undefined4 *)(iVar2 + 0xe4) = uVar6;
  }
  else {
    iVar3 = FUN_805e4e60(iVar11,&DAT_806dff50,6);
    if (iVar3 == 0) {
      *(uint *)(iVar2 + 0xd0) = *(uint *)(iVar2 + 0xd0) | 1;
      *(uint *)(iVar2 + 0xd0) = *(uint *)(iVar2 + 0xd0) | 4;
      if (sVar8 == 0x2000) {
        uVar6 = 0x17;
      }
      else {
        uVar6 = 0xf;
        if (sVar8 != 0x104) {
          *(undefined4 *)(iVar2 + 0xe4) = 0;
          goto LAB_800ab208;
        }
      }
      goto LAB_800ab200;
    }
    iVar3 = FUN_805e4e60(iVar11,&DAT_806dffb8,6);
    if (iVar3 != 0) {
      iVar3 = FUN_805e4e60(iVar11,&DAT_806dff68,6);
      if (iVar3 == 0) {
        uVar6 = 0x10;
      }
      else {
        uVar6 = 0x16;
        if (sVar8 != -0x7772) {
          iVar3 = FUN_80266ad4(iVar11);
          uVar6 = 0xd;
          if (iVar3 == 0) goto LAB_800ab208;
        }
      }
      goto LAB_800ab200;
    }
    *(uint *)(iVar2 + 0xd0) = *(uint *)(iVar2 + 0xd0) | 4;
    if (sVar8 == -0x7734) {
      *(undefined4 *)(iVar2 + 0xe4) = 0x1c;
    }
  }
LAB_800ab208:
  if (sVar8 == -0x77a7) {
    *(undefined4 *)(iVar2 + 0xe4) = 0;
  }
  uVar4 = FUN_802d103c(iVar2,auStack_50);
  if (uVar4 == 2) goto LAB_800aae74;
  if ((uVar4 < 3) && (uVar4 == 1)) {
    *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(iVar2 + 0xbc);
    sVar1 = *(short *)(iVar2 + 0xce);
    uVar7 = *(undefined2 *)(iVar2 + 0xcc);
    sVar9 = FUN_802ca810();
    if (sVar1 == sVar9) {
      DAT_806e0964 = DAT_806e0964 + 1;
      DAT_806e096c = DAT_806e096c + 1;
      FUN_800e8ac4(iVar2);
      goto LAB_800aae74;
    }
    iVar11 = FUN_805e4e60(iVar11 + 6,iVar11,6);
    if (iVar11 != 0) {
      if ((((((*(uint *)(iVar2 + 0xd0) & 4) != 0) || (*(int *)(iVar2 + 0xe4) == 9)) ||
           (*(int *)(iVar2 + 0xe4) == 0xf)) ||
          (((*(int *)(iVar2 + 0xe4) == 0xd || (*(int *)(iVar2 + 0xe4) == 0x10)) ||
           ((*(int *)(iVar2 + 0xe4) == 0x16 ||
            ((*(int *)(iVar2 + 0xe4) == 0x11 || (*(int *)(iVar2 + 0xe4) == 0x17)))))))) ||
         ((*(int *)(iVar2 + 0xe4) == 0x18 ||
          (((*(int *)(iVar2 + 0xe4) == 0x1c || (*(int *)(iVar2 + 0xe4) == 0x1d)) ||
           (iVar11 = 0, *(int *)(iVar2 + 0xe4) == 0x1b)))))) {
        iVar11 = FUN_800aa800(iVar2,sVar8,*(undefined4 *)(iVar2 + 0xe0));
      }
      if (((*(int *)(iVar2 + 0xe4) == 0x16) || (*(int *)(iVar2 + 0xe4) == 0x1c)) ||
         ((*(int *)(iVar2 + 0xe4) == 0x1d ||
          ((iVar3 = FUN_8025e454(uVar7), iVar3 != 1 || (*(int *)(iVar2 + 0xe4) == 0x10)))))) {
        uVar4 = (uint)*(ushort *)(iVar2 + 0xf0);
        if ((uVar4 == 0) ||
           ((*(short *)(*(int *)(&DAT_80967100 + uVar4 * 4) + 0x2a) == 0 ||
            (iVar3 = FUN_800b4c78(sVar1), iVar3 == 0)))) {
          if ((((*(int *)(iVar2 + 0xe4) != 9) &&
               (((((*(int *)(iVar2 + 0xe4) != 0xf && (*(int *)(iVar2 + 0xe4) != 0xd)) &&
                  (*(int *)(iVar2 + 0xe4) != 0x10)) &&
                 ((*(int *)(iVar2 + 0xe4) != 0x16 && (*(int *)(iVar2 + 0xe4) != 0x11)))) &&
                (*(int *)(iVar2 + 0xe4) != 0x17)))) &&
              (((*(int *)(iVar2 + 0xe4) != 0x18 && (*(int *)(iVar2 + 0xe4) != 0x1c)) &&
               (*(int *)(iVar2 + 0xe4) != 0x1d)))) && (*(int *)(iVar2 + 0xe4) != 0x1b)) {
            DAT_806e0964 = DAT_806e0964 + 1;
            DAT_806e0978 = DAT_806e0978 + 1;
            FUN_800e8ac4(iVar2);
            goto LAB_800aae74;
          }
          uVar4 = 1;
          *(undefined2 *)(iVar2 + 0xf0) = 1;
        }
        iVar3 = FUN_800ac790(sVar1,uVar4);
        if (((((((iVar3 != 0) || (*(int *)(iVar2 + 0xe4) == 9)) || (*(int *)(iVar2 + 0xe4) == 0xf))
              || ((*(int *)(iVar2 + 0xe4) == 0xd || (*(int *)(iVar2 + 0xe4) == 0x10)))) ||
             ((*(int *)(iVar2 + 0xe4) == 0x17 ||
              ((*(int *)(iVar2 + 0xe4) == 0x16 || (*(int *)(iVar2 + 0xe4) == 0x1d)))))) ||
            (*(int *)(iVar2 + 0xe4) == 0x1c)) ||
           ((*(int *)(iVar2 + 0xe4) == 0x1b || (*(int *)(iVar2 + 0xe4) == 0x11)))) {
          if (((*(int *)(iVar2 + 0xe4) != 1) && (*(int *)(iVar2 + 0xe4) != 2)) ||
             (iVar3 = FUN_802d1358(iVar2), iVar3 != 2)) {
            if (iVar11 == 0) {
              iVar11 = FUN_800af76c(*(undefined4 *)(&DAT_80967100 + uVar4 * 4),iVar2);
              if (iVar11 == 0) {
                FUN_800abe70(iVar2,uVar4);
                DAT_806e0964 = DAT_806e0964 + 1;
                DAT_806e0974 = DAT_806e0974 + 1;
              }
            }
            else {
              FUN_800ed928(*(undefined4 *)(iVar11 + 0x18),iVar2);
            }
          }
          goto LAB_800aae74;
        }
      }
      DAT_806e0964 = DAT_806e0964 + 1;
      DAT_806e0968 = DAT_806e0968 + 1;
      FUN_800e8ac4(iVar2);
      goto LAB_800aae74;
    }
  }
LAB_800ab2b4:
  DAT_806e0964 = DAT_806e0964 + 1;
  FUN_800e8ac4(iVar2);
  goto LAB_800aae74;
}


/* 0x800ab750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ab750(int param_1,ushort param_2,int param_3,undefined2 param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;

  if (((*(uint *)(param_1 + 0xdc) & 8) != 0) &&
     (iVar1 = FUN_805e4e60((uint)param_2 * 6 + -0x7f698df0,param_1 + *(int *)(param_1 + 0xbc),6),
     iVar1 != 0)) {
    FUN_805e4e60(param_1 + *(int *)(param_1 + 0xbc),param_1 + *(int *)(param_1 + 0xbc) + 6,6);
  }
  *(ushort *)(param_1 + 0xf2) = param_2;
  if (param_3 == 0) {
    uVar2 = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
  }
  else {
    *(int *)(param_1 + 0xb8) = param_3;
    uVar2 = *(uint *)(param_1 + 0xdc) | 1;
  }
  *(uint *)(param_1 + 0xdc) = uVar2;
  *(undefined2 *)(param_1 + 0xce) = param_4;
  if (param_6 == 0) {
    uVar2 = *(uint *)(param_1 + 0xdc) & 0xfffffff7;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xdc) | 8;
  }
  *(uint *)(param_1 + 0xdc) = uVar2;
  if (param_7 == 0) {
    uVar2 = *(uint *)(param_1 + 0xdc) & 0xfffffdff;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xdc) | 0x200;
  }
  *(uint *)(param_1 + 0xdc) = uVar2;
  if (param_5 != 8) {
    *(char *)(param_1 + 0xf4) = (char)param_5;
  }
  DAT_806e097c = DAT_806e097c + 1;
  iVar1 = FUN_800f1aa8(_DAT_80964670,param_1);
  if (iVar1 != 0) {
    FUN_800e8ac4(param_1);
  }
  return;
}


/* 0x800ab8d0 */

void FUN_800ab8d0(int param_1,undefined2 param_2,undefined4 param_3,short param_4,undefined4 param_5
                 )

{
  *(undefined4 *)(param_1 + 0xf8) = 0;
  FUN_800ab750(param_1,param_2,param_3,param_4,param_5,param_4 == 0,0);
  return;
}


/* 0x800ab90c */

void FUN_800ab90c(int param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 4;
  if (param_4 == 0) {
    param_2 = 1;
    uVar1 = *(uint *)(param_1 + 0xdc) | 2;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xdc) & 0xfffffffd;
  }
  *(uint *)(param_1 + 0xdc) = uVar1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  FUN_800ab750(param_1,param_2,param_3,0,7,1,0);
  return;
}


/* 0x800ab97c */

void FUN_800ab97c(int param_1,undefined2 param_2,ushort param_3,ushort param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_4 == 0 || 0x60 < param_4) || (param_3 == param_4)) {
    FUN_800e8ac4(param_1);
  }
  else {
    uVar1 = FUN_80105db0();
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_800ab750(param_1,param_2,uVar1,param_3,param_5,0,0);
  }
  return;
}


/* 0x800aba30 */

void FUN_800aba30(int param_1,ushort param_2,undefined2 param_3,undefined4 param_4)

{
  byte *pbVar1;
  short local_20 [4];

  local_20[0] = 0;
  pbVar1 = (byte *)(param_1 + *(int *)(param_1 + 0xc0));
  if (((*pbVar1 ^ 1) & 1) != 0) {
    FUN_8030b948(pbVar1,param_2,local_20);
  }
  if (local_20[0] == 0) {
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_800ab750(param_1,(uint)param_2,
                 *(undefined4 *)(*(int *)(&DAT_80967100 + (uint)param_2 * 4) + 0x3c),param_3,param_4
                 ,0,0);
  }
  else {
    FUN_800ab97c(param_1,param_2,param_3,local_20[0],param_4);
  }
  return;
}


/* 0x800abb0c */

void FUN_800abb0c(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  short local_28 [4];

  local_28[0] = 0;
  pbVar1 = (byte *)(param_1 + *(int *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0xf8) = param_6;
  *(undefined4 *)(param_1 + 0xfc) = param_7;
  if ((((*pbVar1 ^ 1) & 1) == 0) || (FUN_8030b948(pbVar1,param_2,local_28), local_28[0] == 0)) {
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
    FUN_800ab750(param_1,param_2,param_4,param_3,param_5,0,0);
    return;
  }
  FUN_800ab97c(param_1,param_2,param_3,local_28[0],param_5);
  return;
}


/* 0x800abbf8 */

void FUN_800abbf8(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
  FUN_800ab750(param_1,param_2,param_3,param_4,param_5,1,param_6);
  return;
}


/* 0x800abc48 */

void FUN_800abc48(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
  FUN_800ab750(param_1,param_2,param_3,0,param_4,1,0);
  return;
}


/* 0x800abc90 */

void FUN_800abc90(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0xf8) = param_5;
  *(undefined4 *)(param_1 + 0xfc) = param_6;
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
  FUN_800ab750(param_1,param_2,param_3,0,param_4,1,0);
  return;
}


/* 0x800abce4 */

void FUN_800abce4(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  ushort local_18 [4];

  local_18[0] = 0;
  pbVar3 = (byte *)(param_1 + *(int *)(param_1 + 0xbc));
  if ((((*pbVar3 & 1) == 0) && (iVar1 = FUN_8030b948(pbVar3,param_2,local_18), iVar1 != 0)) &&
     (local_18[0] != 0 && local_18[0] < 0x61)) {
    uVar2 = FUN_80105db0();
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(&DAT_80967100 + (uint)param_2 * 4) + 0x3c);
  }
  FUN_800abc48(param_1,param_2,uVar2,param_3);
  return;
}


/* 0x800abda4 */

void FUN_800abda4(int param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  byte *pbVar1;
  short local_20 [4];

  local_20[0] = 0;
  pbVar1 = (byte *)(param_1 + *(int *)(param_1 + 0xc0));
  if ((*pbVar1 & 1) == 0) {
    FUN_8030b948(pbVar1,param_2,local_20);
  }
  if (local_20[0] == 0) {
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffb;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_800ab750(param_1,param_2,param_3,param_4,param_5,0,0);
  }
  else {
    FUN_800ab97c(param_1,param_2,param_4,local_20[0],param_5);
  }
  return;
}


/* 0x800abe70 */

void FUN_800abe70(int param_1,undefined2 param_2)

{
  int iVar1;

  if (((((*(uint *)(param_1 + 0xd0) & 4) == 0) || ((*(uint *)(param_1 + 0xd4) & 8) != 0)) ||
      ((*(uint *)(param_1 + 0xd4) & 0x10) != 0)) || (*(int *)(param_1 + 0xe8) == 7)) {
    if ((*(uint *)(param_1 + 0xd0) & 1) == 0) {
      iVar1 = FUN_805e4e60(param_1 + *(int *)(param_1 + 0xbc),&DAT_806dff78,6);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
        FUN_800aba30(param_1,param_2,*(undefined2 *)(param_1 + 0xce),8);
        return;
      }
      FUN_800e8ac4(param_1);
      DAT_806e0988 = DAT_806e0988 + 1;
      return;
    }
    iVar1 = FUN_800ecf48(param_1);
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xc0);
      FUN_800aba30(param_1,param_2,*(undefined2 *)(param_1 + 0xce),8);
      DAT_806e0984 = DAT_806e0984 + 1;
      return;
    }
    iVar1 = FUN_800f1028(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(iVar1 + 0xc0);
      FUN_800aba30(iVar1,param_2,*(undefined2 *)(iVar1 + 0xce),8);
      DAT_806e0980 = DAT_806e0980 + 1;
    }
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x800abff0 */

void FUN_800abff0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 * 0x20;
  if (*(int *)(iVar3 + -0x7f699758) == 0) {
    iVar1 = FUN_800ed14c(1);
    uVar2 = FUN_800ed6f0(iVar1 + 1,&DAT_806e0a70,param_1);
    *(undefined4 *)(iVar3 + -0x7f699758) = uVar2;
  }
  *(undefined4 *)(param_2 * 4 + iVar3 + -0x7f699770) = 1;
  *(undefined4 *)(iVar3 + -0x7f69975c) = param_3;
  *(int *)(iVar3 + -0x7f699754) = param_1;
  return;
}


/* 0x800ac0a4 */

void FUN_800ac0a4(int param_1,int param_2)

{
  *(undefined4 *)(param_2 * 4 + param_1 * 0x20 + -0x7f699770) = 0;
  return;
}


/* 0x800ac0d0 */

undefined4 FUN_800ac0d0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*param_2 < 0x105f) {
    if (*param_2 < 0x61) {
      if (param_1 != 0xa1) {
        return 0;
      }
      *param_2 = 0x61;
    }
    if (param_1 == 0xa1) {
      iVar1 = *param_2;
      while (iVar1 < 0x105f) {
        uVar2 = FUN_800adb08(*param_2);
        if (((uVar2 & 0xffff) != 0) &&
           (*(short *)(*(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x2a) != 0)) break;
        *param_2 = *param_2 + 1;
        iVar1 = *param_2;
      }
    }
    else if (param_1 != 0xa0) goto LAB_800ac198;
    uVar3 = 0;
    if (*param_2 < 0x105f) {
      uVar2 = FUN_800adb08(*param_2);
      uVar3 = 0;
      if (((uVar2 & 0xffff) != 0) &&
         (*(short *)(*(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x2a) != 0)) {
        uVar3 = 1;
      }
    }
  }
  else {
LAB_800ac198:
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800ac204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800ac204(int param_1)

{
  int iVar1;

  _DAT_80924c54 = 0;
  _DAT_80924c50 = 0;
  if ((param_1 != 0) &&
     (iVar1 = *(int *)(&DAT_80967100 + param_1 * 4) + 9,
     *(short *)(*(int *)(&DAT_80967100 + param_1 * 4) + 0x2a) != 0)) {
    _DAT_80924c54 = FUN_805e5490(iVar1);
    _DAT_80924c50 = iVar1;
  }
  return &DAT_80924c50;
}


/* 0x800ac278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800ac278(int param_1)

{
  _DAT_80924c5c = 0;
  _DAT_80924c58 = 0;
  if ((param_1 != 0) && (*(short *)(*(int *)(&DAT_80967100 + param_1 * 4) + 0x2a) != 0)) {
    _DAT_80924c5c = 6;
    _DAT_80924c58 =
         (uint)*(ushort *)(*(int *)(&DAT_80967100 + param_1 * 4) + 0x2a) * 6 + -0x7f698df0;
  }
  return &DAT_80924c58;
}


/* 0x800ac2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ac2e0(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if ((((param_1 & 0xffff) != 0) &&
      (iVar1 = *(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4), *(short *)(iVar1 + 0x2a) != 0)) &&
     (_DAT_8091dac8 < *(uint *)(iVar1 + 0x2c))) {
    iVar2 = *(int *)(iVar1 + 0x2c) - _DAT_8091dac8;
  }
  return iVar2;
}


/* 0x800ac340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ac340(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  if (((param_1 == 0 || 0x40 < param_1) || (param_1 == 0)) ||
     (*(short *)(*(int *)(&DAT_80967100 + param_1 * 4) + 0x2a) == 0)) {
    iVar5 = 0;
  }
  else {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    uVar4 = 1;
    uVar2 = 0;
    do {
      iVar3 = *(int *)(&DAT_80967100 + param_1 * 4) + 0x4c;
      if ((iVar3 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar2 >> 5) * 4 + iVar3) & 1 << (uVar2 & 0x1f);
      }
      iVar5 = iVar5 + (uint)(uVar1 != 0);
      uVar4 = uVar4 + 1;
      uVar2 = uVar2 + 1;
    } while (uVar4 < 0x61);
    FUN_80621a38(_DAT_80964650);
  }
  return iVar5;
}


/* 0x800ac454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_800ac454(uint param_1)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  piVar2 = (int *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x58);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (*piVar2 != 0) {
        uVar1 = 1;
        goto LAB_800ac4cc;
      }
      piVar2 = piVar2 + 1;
    } while (uVar3 < 3);
    uVar1 = 0;
  }
LAB_800ac4cc:
  FUN_80621a38(_DAT_80964650);
  return uVar1;
}


/* 0x800ac4fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800ac4fc(uint param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  piVar2 = (int *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x58);
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_800ac574;
      }
      piVar2 = piVar2 + 1;
    } while (uVar3 < 3);
    bVar1 = false;
  }
LAB_800ac574:
  FUN_80621a38(_DAT_80964650);
  return !bVar1;
}


/* 0x800ac5a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ac5a4(ushort param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint local_30 [4];

  uVar7 = 0;
  FUN_80621c94(_DAT_80964650,0xffffffff);
  if (((param_1 != 0 && param_1 < 0x41) && (iVar1 = FUN_800aca74(param_1), iVar1 != 0)) &&
     (uVar2 = FUN_800ade2c(param_1), uVar2 != 0 && uVar2 < 0xfff)) {
    FUN_800ac888(param_1,local_30);
    uVar8 = 1;
    uVar5 = 1;
    do {
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_30[uVar5 - 1 >> 5] & 1 << (uVar5 - 1 & 0x1f);
      }
      uVar6 = (uint)uVar8;
      if (((uVar5 != 0) && (uVar3 = FUN_800b4c40(uVar6), uVar3 == uVar2)) &&
         ((*(ushort *)(uVar6 * 0xc + -0x7f69938e) != uVar3 && (uVar6 != 0 && uVar6 < 0x61)))) {
        local_30[uVar6 - 1 >> 5] = local_30[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
      }
      uVar8 = uVar8 + 1;
      uVar5 = (uint)uVar8;
    } while (uVar8 < 0x31);
    uVar5 = 0;
    puVar4 = local_30;
    do {
      if (*puVar4 != 0) {
        uVar7 = 0;
        goto LAB_800ac754;
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar7 = 1;
  }
LAB_800ac754:
  FUN_80621a38(_DAT_80964650);
  return uVar7;
}


/* 0x800ac790 */

bool FUN_800ac790(uint param_1,uint param_2)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if ((*(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58 == 0) ||
     (param_1 == 0 || 0x60 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)((param_1 - 1 >> 5) * 4 +
                     *(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58) &
            1 << (param_1 - 1 & 0x1f);
  }
  return uVar1 != 0;
}


/* 0x800ac80c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ac80c(uint param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_80964650,0xffffffff);
  FUN_805e52d0(param_2,*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 9);
  FUN_80621a38(_DAT_80964650);
  return;
}


/* 0x800ac888 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ac888(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  if ((param_1 & 0xffff) != 0) {
    uVar2 = 0;
    if (*(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) != 0) {
      if (_DAT_80964650 != 0) {
        FUN_80621c94(_DAT_80964650,0xffffffff);
        uVar2 = 0;
        puVar3 = (undefined4 *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x4c);
        do {
          uVar1 = *puVar3;
          puVar3 = puVar3 + 1;
          uVar2 = uVar2 + 1;
          *param_2 = uVar1;
          param_2 = param_2 + 1;
        } while (uVar2 < 3);
        FUN_80621a38(_DAT_80964650);
        return;
      }
      goto LAB_800ac928;
    }
  }
  uVar2 = 0;
LAB_800ac928:
  do {
    *param_2 = 0;
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 1;
  } while (uVar2 < 3);
  return;
}


/* 0x800ac954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_800ac954(void)

{
  return _DAT_8096467a;
}


/* 0x800ac964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ac964(void)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  uVar1 = _DAT_80964684;
  FUN_80621a38(_DAT_80964650);
  return uVar1;
}


/* 0x800ac9ac */

/* WARNING: Removing unreachable block (ram,0x800ac9e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800ac9ac(uint param_1)

{
  uint uVar1;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x40 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_8096467c + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  FUN_80621a38(_DAT_80964650);
  return uVar1;
}


/* 0x800aca74 */

byte FUN_800aca74(uint param_1)

{
  byte bVar1;

  if (((param_1 & 0xffff) == 0) ||
     (*(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) == 0)) {
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 8) >> 7;
  }
  return bVar1;
}


/* 0x800acab8 */

undefined4 FUN_800acab8(void)

{
  int iVar1;
  undefined4 local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,&DAT_806e0a84,local_10);
  if (iVar1 == 0) {
    local_10[0] = 8;
  }
  return local_10[0];
}


/* 0x800acb00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_800acb00(void)

{
  return _DAT_80964678;
}


/* 0x800acb10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800acb10(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  param_2 = param_2 & 0xffff;
  if (param_2 != 0) {
    param_1 = param_1 & 0xffff;
    if (*(short *)(*(int *)(&DAT_80967100 + param_2 * 4) + 0x2a) != 0) {
      iVar1 = FUN_800b4c78(param_1,param_2);
      if (iVar1 != 0) {
        return true;
      }
      iVar1 = FUN_800aca74(param_2);
      if (iVar1 != 0) {
        return true;
      }
      FUN_80621c94(_DAT_80964650,0xffffffff);
      iVar1 = *(int *)(&DAT_80967100 + param_2 * 4) + 100;
      if ((iVar1 == 0) || (param_1 == 0 || 0x60 < param_1)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 + iVar1) & 1 << (param_1 - 1 & 0x1f);
      }
      FUN_80621a38(_DAT_80964650);
      return uVar2 != 0;
    }
  }
  return false;
}


/* 0x800acc28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800acc28(uint param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;

  if ((param_2 & 0xffff) == 0) {
    bVar1 = false;
  }
  else {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    param_1 = param_1 & 0xffff;
    if ((*(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 100 == 0) ||
       (param_1 == 0 || 0x60 < param_1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 +
                       *(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 100) &
              1 << (param_1 - 1 & 0x1f);
    }
    bVar1 = uVar2 != 0;
    FUN_80621a38(_DAT_80964650);
  }
  return bVar1;
}


/* 0x800acd0c */

undefined4 FUN_800acd0c(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;

  param_1 = param_1 & 0xffff;
  uVar1 = 0xffffffff;
  if (param_1 != 0 && param_1 < 0x41) {
    if (param_1 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      piVar2 = (int *)(&DAT_80967100 + param_1 * 4);
      uVar1 = 0xffffffff;
      if ((*(short *)(*piVar2 + 0x2a) != 0) && (uVar1 = 0xffffffff, *(int *)(*piVar2 + 0x3c) != 0))
      {
        uVar1 = *(undefined4 *)(*piVar2 + 0x3c);
      }
    }
  }
  return uVar1;
}


/* 0x800acd84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800acd84(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;

  iVar1 = FUN_800aca74(param_1 & 0xffff);
  if (iVar1 == 0) {
    iVar1 = FUN_800f0888(_DAT_80964660);
    if ((iVar1 != 0) && (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
      *(undefined4 *)(iVar1 + 0x38) = param_2;
      FUN_800ecd04(iVar1,1);
      puVar2 = (uint *)FUN_800ecd24(iVar1,1,4);
      *puVar2 = param_1 & 0xffff;
      FUN_800f067c(_DAT_80964660,iVar1,0xffffffff);
    }
    iVar1 = FUN_800f0888(_DAT_8096466c);
    if ((iVar1 != 0) && (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
      *(undefined4 *)(iVar1 + 0x38) = param_2;
      FUN_800ecd04(iVar1,1);
      puVar2 = (uint *)FUN_800ecd24(iVar1,1,4);
      *puVar2 = param_1 & 0xffff;
      FUN_800f067c(_DAT_8096466c,iVar1,0xffffffff);
    }
  }
  return;
}


/* 0x800aceac */

void FUN_800aceac(uint param_1,short *param_2)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_48 [24];
  uint auStack_30 [4];

  uVar4 = 1;
  param_1 = param_1 & 0xffff;
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    sVar2 = FUN_800ade2c(uVar4);
    if (sVar2 != 0) {
      FUN_805f2cf0(auStack_48,&DAT_806e0a88);
      iVar1 = FUN_80135cfc(&DAT_80746770,s_PORT_UNTAGGEDMAP__s_807470c0,auStack_48,auStack_30);
      if (iVar1 != 0) {
        if (param_1 == 0 || 0x60 < param_1) {
          uVar3 = 0;
        }
        else {
          uVar3 = auStack_30[param_1 - 1 >> 5] & 1 << (param_1 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          param_2[2] = 0;
          param_2[3] = 2;
          *param_2 = sVar2;
          goto LAB_800acfb0;
        }
      }
    }
    uVar4 = uVar4 + 1;
    if (0x40 < uVar4) {
LAB_800acfb0:
      param_2[4] = 0;
      param_2[5] = 1;
      return;
    }
  } while( true );
}


/* 0x800acfe0 */

undefined2 FUN_800acfe0(undefined2 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_800ade2c(param_1);
  return uVar1;
}


/* 0x800ad000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ad000(uint param_1,int param_2)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  ushort uVar8;

  uVar6 = param_1 & 0xffff;
  sVar3 = FUN_800ade2c(uVar6);
  if ((sVar3 == 0) || (uVar6 == 0)) {
    uVar1 = 0;
  }
  else {
    piVar7 = (int *)(&DAT_80967100 + uVar6 * 4);
    uVar1 = 0;
    if ((*(short *)(*piVar7 + 0x2a) != 0) && (_DAT_80964650 != 0)) {
      FUN_80621c94(_DAT_80964650,0xffffffff);
      *(ushort *)(param_2 + 4) = (ushort)*(byte *)(*piVar7 + 8);
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(*piVar7 + 0x30);
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(*piVar7 + 0x34);
      FUN_805e52d0(param_2 + 8,*piVar7 + 9);
      uVar6 = 0;
      puVar4 = (undefined4 *)(param_2 + 0x3c);
      do {
        *puVar4 = 0;
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = (undefined4 *)(param_2 + 0x48);
      do {
        *puVar4 = 0;
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = (undefined4 *)(param_2 + 0x30);
      do {
        *puVar4 = 0;
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      piVar7 = (int *)(&DAT_80967100 + (param_1 & 0xffff) * 4);
      *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(*piVar7 + 0x70);
      uVar8 = 1;
      *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(*piVar7 + 0x74);
      uVar6 = 1;
      do {
        iVar2 = FUN_800b4a50(uVar6,sVar3);
        if (iVar2 == 1) {
          iVar2 = param_2 + 0x30;
          if (uVar6 != 0 && uVar6 < 0x61) {
LAB_800ad290:
            uVar6 = uVar6 - 1;
            puVar5 = (uint *)((uVar6 >> 5) * 4 + iVar2);
LAB_800ad29c:
            *puVar5 = *puVar5 | 1 << (uVar6 & 0x1f);
          }
        }
        else if (iVar2 < 2) {
          if (iVar2 == 0) {
            if ((*piVar7 + 100 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + *piVar7 + 100) & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar6 == 0) {
              uVar6 = (uint)uVar8;
              if (uVar6 != 0 && uVar6 < 0x61) {
                uVar6 = uVar6 - 1;
                puVar5 = (uint *)((uVar6 >> 5) * 4 + param_2 + 0x48);
                goto LAB_800ad29c;
              }
            }
          }
        }
        else if (iVar2 == 2) {
          iVar2 = param_2 + 0x3c;
          if (uVar6 != 0 && uVar6 < 0x61) {
            puVar5 = (uint *)((uVar6 - 1 >> 5) * 4 + param_2 + 0x30);
            *puVar5 = *puVar5 | 1 << (uVar6 - 1 & 0x1f);
            goto LAB_800ad290;
          }
        }
        uVar8 = uVar8 + 1;
        uVar6 = (uint)uVar8;
      } while (uVar8 < 0x61);
      FUN_80621a38(_DAT_80964650);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800ad304 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ad304(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 0xffff) != 0) {
    if (*(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) == 0) {
      return 0;
    }
    if (_DAT_80964650 == 0) {
      return 0;
    }
    FUN_80621c94(_DAT_80964650,0xffffffff);
    uVar1 = *(undefined4 *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x30);
    FUN_80621a38(_DAT_80964650);
  }
  return uVar1;
}


/* 0x800ad394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_800ad394(undefined4 param_1)

{
  short sVar2;
  int iVar1;
  uint uVar3;
  ushort uVar4;

  uVar4 = 1;
  uVar3 = 1;
  do {
    if (((uVar3 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar3 * 4) + 0x2a) != 0)) &&
       (_DAT_80964650 != 0)) {
      FUN_80621c94(_DAT_80964650,0xffffffff);
      sVar2 = FUN_800ade2c(uVar3);
      if ((sVar2 != 0) &&
         (iVar1 = FUN_805e5520(*(int *)(&DAT_80967100 + uVar3 * 4) + 9,param_1,0xc), iVar1 == 0)) {
        FUN_80621a38(_DAT_80964650);
        return sVar2;
      }
      FUN_80621a38(_DAT_80964650);
    }
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
    if (0x40 < uVar4) {
      return 0;
    }
  } while( true );
}


/* 0x800ad494 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ad494(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  if (param_2 < 0x61) {
    uVar4 = param_2 - 1;
    iVar6 = (uVar4 >> 5) * 4;
    puVar3 = param_1 + 1;
    piVar5 = (int *)&DAT_80967104;
    do {
      if ((puVar3 != param_1) && (*(short *)(*piVar5 + 0x2a) != 0)) {
        FUN_80621c94(_DAT_80964650,0xffffffff);
        uVar2 = 0;
        if (*piVar5 + 100 != 0) {
          if (param_2 == 0 || 0x60 < param_2) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint *)(iVar6 + *piVar5 + 100) & 1 << (uVar4 & 0x1f);
          }
        }
        uVar1 = 4;
        if (uVar2 == 0) {
          uVar2 = 0;
          if (*piVar5 + 0x4c != 0) {
            if (param_2 == 0 || 0x60 < param_2) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)(iVar6 + *piVar5 + 0x4c) & 1 << (uVar4 & 0x1f);
            }
          }
          uVar1 = 3;
          if (uVar2 != 0) {
            uVar1 = 1;
          }
        }
        *puVar3 = uVar1;
        FUN_80621a38(_DAT_80964650);
      }
      puVar3 = puVar3 + 1;
      piVar5 = piVar5 + 1;
    } while ((int)puVar3 < (int)(param_1 + 0x41));
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800ad614 */

short FUN_800ad614(byte param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;

  sVar3 = 0;
  uVar4 = 1;
  uVar2 = 1;
  do {
    if ((uVar2 != 0) && (*(short *)(*(int *)(&DAT_80967100 + uVar2 * 4) + 0x2a) != 0)) {
      if (param_1 == 1) {
        if ((*(byte *)(*(int *)(&DAT_80967100 + uVar2 * 4) + 8) & 0x80) == 0) {
          sVar3 = sVar3 + 1;
        }
      }
      else if (param_1 < 2) {
        if (param_1 == 0) {
          sVar3 = sVar3 + 1;
        }
      }
      else if ((param_1 == 2) && (iVar1 = FUN_800aca74(), iVar1 != 0)) {
        sVar3 = sVar3 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x41);
  return sVar3;
}


/* 0x800ad6f8 */

undefined4 FUN_800ad6f8(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = param_2 & 0xffff;
  if (param_1 + 0x30 == 0) {
    uVar3 = 0;
  }
  else if (uVar3 == 0 || 0x60 < uVar3) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + param_1 + 0x30) & 1 << (uVar3 - 1 & 0x1f);
  }
  uVar4 = param_2 & 0xffff;
  if (param_1 + 0x48 == 0) {
    uVar4 = 0;
  }
  else if (uVar4 == 0 || 0x60 < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + param_1 + 0x48) & 1 << (uVar4 - 1 & 0x1f);
  }
  param_2 = param_2 & 0xffff;
  if ((param_1 + 0x3c == 0) || (param_2 == 0 || 0x60 < param_2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x3c) & 1 << (param_2 - 1 & 0x1f);
  }
  uVar1 = 3;
  if (((uVar4 == 0) && (uVar1 = 4, uVar3 != 0)) && (uVar1 = 2, uVar2 == 0)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800ad84c */

undefined4 FUN_800ad84c(int param_1,uint param_2,ushort param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;

  param_2 = param_2 & 0xffff;
  if (param_2 == 0 || 0x60 < param_2) {
    return 0;
  }
  if (param_3 == 2) {
    bVar1 = param_2 != 0 && param_2 < 0x61;
    if (param_2 != 0 && param_2 < 0x61) {
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x30);
      *puVar2 = *puVar2 | 1 << (param_2 - 1 & 0x1f);
      puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x3c);
      uVar3 = *puVar2 | 1 << (param_2 - 1 & 0x1f);
LAB_800adac4:
      *puVar2 = uVar3;
    }
LAB_800adac8:
    if (!bVar1) {
      return 1;
    }
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x48);
    uVar3 = *puVar2;
  }
  else {
    if (2 < param_3) {
      if (param_3 == 3) {
        if (param_2 == 0 || 0x60 < param_2) {
          return 1;
        }
        puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x30);
        *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
        puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x3c);
        *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
        puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x48);
        uVar3 = *puVar2 | 1 << (param_2 - 1 & 0x1f);
        goto LAB_800adaf8;
      }
      if (param_3 != 4) {
        return 0;
      }
      bVar1 = param_2 != 0 && param_2 < 0x61;
      if (param_2 != 0 && param_2 < 0x61) {
        puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x30);
        *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
        puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x3c);
        uVar3 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
        goto LAB_800adac4;
      }
      goto LAB_800adac8;
    }
    if (param_3 != 1) {
      return 0;
    }
    if (param_2 == 0 || 0x60 < param_2) {
      return 1;
    }
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x30);
    *puVar2 = *puVar2 | 1 << (param_2 - 1 & 0x1f);
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x3c);
    *puVar2 = *puVar2 & ~(1 << (param_2 - 1 & 0x1f));
    puVar2 = (uint *)((param_2 - 1 >> 5) * 4 + param_1 + 0x48);
    uVar3 = *puVar2;
  }
  uVar3 = uVar3 & ~(1 << (param_2 - 1 & 0x1f));
LAB_800adaf8:
  *puVar2 = uVar3;
  return 1;
}


/* 0x800adb08 */

undefined2 FUN_800adb08(short param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_800addbc(param_1 + -0x60);
  return uVar1;
}


/* 0x800adb2c */

int FUN_800adb2c(undefined2 param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_800ade2c(param_1);
  iVar2 = (uVar1 & 0xffff) + 0x60;
  if ((uVar1 & 0xffff) == 0) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x800adb5c */

bool FUN_800adb5c(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  int local_18;
  int local_14;

  if ((int)param_1 < 0x31) {
    iVar1 = FUN_800ddf64();
    bVar3 = false;
    if (iVar1 != 0) {
      local_18 = 0;
      iVar1 = FUN_800d7c1c(param_1 & 0xffff);
      if (iVar1 == 0) {
        FUN_805f2cf0(auStack_28,&DAT_806e0a8c,param_1);
        FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_28,&local_18);
        bVar3 = 0x2f < local_18 - 1U;
      }
      else {
        bVar3 = false;
      }
    }
  }
  else {
    iVar1 = 1;
    if ((int)param_1 < 0x49) {
      do {
        FUN_805f2cf0(auStack_38,&DAT_806e0a90,iVar1);
        iVar2 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,&local_14);
        if (((iVar2 != 0) && (local_14 + 0x30U == param_1)) &&
           (iVar2 = FUN_800ddf64(iVar1), iVar2 != 0)) goto LAB_800adc5c;
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x31);
      bVar3 = false;
    }
    else {
LAB_800adc5c:
      bVar3 = true;
    }
  }
  return bVar3;
}


/* 0x800adc78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800adc78(void)

{
  return _DAT_8091d3e0;
}


/* 0x800adc88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800adc88(uint param_1)

{
  if (param_1 <= _DAT_8091d3ec) {
    _DAT_8091d3e0 = param_1;
  }
  return;
}


/* 0x800adcac */

bool FUN_800adcac(uint param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((param_1 & 0xffff) != 0) {
    bVar1 = *(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) != 0;
  }
  return bVar1;
}


/* 0x800adcdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_800adcdc(uint param_1,undefined4 *param_2)

{
  bool bVar1;

  FUN_80621c94(_DAT_80964650,0xffffffff);
  bVar1 = false;
  *param_2 = *(undefined4 *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x30);
  if ((param_1 & 0xffff) != 0) {
    bVar1 = *(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) != 0;
  }
  FUN_80621a38(_DAT_80964650);
  return bVar1;
}


/* 0x800add78 */

bool FUN_800add78(uint param_1)

{
  bool bVar1;

  bVar1 = false;
  if (((param_1 & 0xffff) != 0) &&
     (*(short *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x2a) != 0)) {
    bVar1 = (*(byte *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 8) & 0x80) == 0;
  }
  return bVar1;
}


/* 0x800addbc */

uint FUN_800addbc(uint param_1)

{
  uint uVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0xffe < param_1) {
    uVar1 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(param_1 * 2 + -0x7f69b7f0);
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = uVar2 & -(uint)(*(ushort *)(*(int *)(&DAT_80967100 + uVar2 * 4) + 0x38) == param_1);
    }
  }
  return uVar1;
}


/* 0x800ade2c */

undefined2 FUN_800ade2c(uint param_1)

{
  return *(undefined2 *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 0x38);
}


/* 0x800ade50 */

bool FUN_800ade50(uint param_1)

{
  bool bVar1;

  param_1 = param_1 & 0xffff;
  bVar1 = false;
  if ((param_1 != 0 && param_1 < 0x41) && (param_1 != 0)) {
    bVar1 = *(short *)(*(int *)(&DAT_80967100 + param_1 * 4) + 0x2a) != 0;
  }
  return bVar1;
}


/* 0x800ade98 */

void FUN_800ade98(uint param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_2,(param_1 & 0xffff) * 6 + -0x7f698df0,6);
  return;
}


/* 0x800aded8 */

bool FUN_800aded8(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = FUN_805e4e60((param_2 & 0xffff) * 6 + -0x7f698df0,param_1,6);
  return iVar1 == 0;
}


/* 0x800adf1c */

byte FUN_800adf1c(uint param_1)

{
  return *(byte *)(*(int *)(&DAT_80967100 + (param_1 & 0xffff) * 4) + 8) & 0x80;
}


/* 0x800adf40 */

undefined4 FUN_800adf40(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = 1;
  param_1 = param_1 & 0xffff;
  piVar4 = (int *)&DAT_80967104;
  do {
    iVar1 = FUN_800ade50(uVar3 & 0xffff);
    if ((iVar1 != 0) && (*(char *)(*piVar4 + 1) != '\0')) {
      if (*piVar4 + 0x4c == 0) {
        uVar2 = 0;
      }
      else if (param_1 == 0 || 0x60 < param_1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 + *piVar4 + 0x4c) & 1 << (param_1 - 1 & 0x1f);
      }
      if ((uVar2 != 0) && (uVar3 != (param_2 & 0xffff))) {
        return 1;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
    if (0x40 < (int)uVar3) {
      return 0;
    }
  } while( true );
}


/* 0x800ae048 */

void FUN_800ae048(ushort param_1,short *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  piVar1 = (int *)(*(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c);
  if (piVar1 != (int *)0x0) {
    uVar4 = 0;
    do {
      if (*piVar1 != 0) {
        iVar2 = FUN_800eed0c(*piVar1);
        uVar4 = uVar4 * 0x20 + iVar2 + 1;
        if (uVar4 < 0x61) goto LAB_800ae0e8;
        break;
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar4 < 3);
  }
  uVar4 = 0xffffffff;
LAB_800ae0e8:
  uVar3 = uVar4 & 0xffff;
  if (uVar3 < 0x60) {
    do {
      if ((*(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c == 0) || (uVar3 == 0 || 0x60 < uVar3))
      {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c)
                & 1 << (uVar3 - 1 & 0x1f);
      }
      uVar5 = uVar4 & 0xffff;
      if ((uVar3 != 0) && (iVar2 = FUN_800adf40(uVar5,param_1), iVar2 == 0)) {
        *param_2 = *param_2 + 1;
        if (param_2[1] == 0) {
          param_2[1] = (short)uVar4;
        }
        if (uVar5 != 0 && uVar5 < 0x61) {
          *(uint *)(param_2 + (uVar5 - 1 >> 5) * 2 + 2) =
               *(uint *)(param_2 + (uVar5 - 1 >> 5) * 2 + 2) | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
    } while (uVar3 < 0x60);
  }
  return;
}


/* 0x800ae220 */

void FUN_800ae220(ushort param_1,short *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  piVar1 = (int *)(*(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c);
  if (piVar1 != (int *)0x0) {
    uVar4 = 0;
    do {
      if (*piVar1 != 0) {
        iVar2 = FUN_800eed0c(*piVar1);
        uVar4 = uVar4 * 0x20 + iVar2 + 1;
        if (uVar4 < 0x61) goto LAB_800ae2c0;
        break;
      }
      uVar4 = uVar4 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar4 < 3);
  }
  uVar4 = 0xffffffff;
LAB_800ae2c0:
  uVar3 = uVar4 & 0xffff;
  if (uVar3 < 0x60) {
    do {
      if ((*(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c == 0) || (uVar3 == 0 || 0x60 < uVar3))
      {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uint)param_1 * 4) + 0x4c)
                & 1 << (uVar3 - 1 & 0x1f);
      }
      uVar5 = uVar4 & 0xffff;
      if ((uVar3 != 0) && (iVar2 = FUN_800adf40(uVar5,param_1), iVar2 == 0)) {
        *param_2 = *param_2 + 1;
        if (param_2[1] == 0) {
          param_2[1] = (short)uVar4;
        }
        if (uVar5 != 0 && uVar5 < 0x61) {
          *(uint *)(param_2 + (uVar5 - 1 >> 5) * 2 + 2) =
               *(uint *)(param_2 + (uVar5 - 1 >> 5) * 2 + 2) | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
    } while (uVar3 < 0x60);
  }
  return;
}


/* 0x800ae3f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ae3f8(ushort param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8200005;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,0x10);
  uVar4 = 0;
  *(undefined2 *)puVar2 = 1;
  *(ushort *)((int)puVar2 + 2) = param_1;
  puVar3 = puVar2;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  uVar4 = (uint)param_1;
  if (uVar4 != 0 && uVar4 < 0x61) {
    puVar2[(uVar4 - 1 >> 5) + 1] = puVar2[(uVar4 - 1 >> 5) + 1] | 1 << (uVar4 - 1 & 0x1f);
  }
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  FUN_800f067c(_DAT_8096465c,iVar1,0xffffffff);
  return;
}


/* 0x800ae500 */

void FUN_800ae500(uint param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = 1;
  param_1 = param_1 & 0xffff;
  piVar3 = (int *)&DAT_80967104;
  do {
    iVar1 = FUN_800ade50(uVar4 & 0xffff);
    if ((iVar1 != 0) && (*(char *)(*piVar3 + 1) != '\0')) {
      if (*piVar3 + 0x4c == 0) {
        uVar2 = 0;
      }
      else if (param_1 == 0 || 0x60 < param_1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 + *piVar3 + 0x4c) & 1 << (param_1 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        FUN_800ae3f8(param_2,1);
        return;
      }
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (0x40 < (int)uVar4) {
      return;
    }
  } while( true );
}


/* 0x800ae604 */

void FUN_800ae604(uint param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = 1;
  param_1 = param_1 & 0xffff;
  piVar3 = (int *)&DAT_80967104;
  do {
    iVar1 = FUN_800ade50(uVar4 & 0xffff);
    if ((iVar1 != 0) && (*(char *)(*piVar3 + 1) != '\0')) {
      if (*piVar3 + 0x4c == 0) {
        uVar2 = 0;
      }
      else if (param_1 == 0 || 0x60 < param_1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 + *piVar3 + 0x4c) & 1 << (param_1 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        FUN_800ae3f8(param_2,0);
        return;
      }
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (0x40 < (int)uVar4) {
      return;
    }
  } while( true );
}


/* 0x800ae708 */

undefined4 FUN_800ae708(ushort param_1,undefined2 param_2)

{
  ushort uVar3;
  undefined4 uVar1;
  int iVar2;
  uint uVar4;

  uVar3 = FUN_800addbc(param_2);
  if (uVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = (uint)param_1;
    if ((*(int *)(&DAT_80967100 + (uint)uVar3 * 4) + 0x4c == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (uint)uVar3 * 4) + 0x4c) &
              1 << (uVar4 - 1 & 0x1f);
    }
    uVar1 = 1;
    if (uVar4 == 0) {
      iVar2 = FUN_800adf40(param_1,uVar3);
      uVar1 = 1;
      if (iVar2 == 0) {
        FUN_800ae3f8(param_1,1);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x800ae7e8 */

undefined4 FUN_800ae7e8(undefined2 param_1,undefined2 param_2)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;

  sVar3 = FUN_800addbc(param_2);
  if (sVar3 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_800adf40(param_1);
    uVar1 = 1;
    if (iVar2 == 0) {
      FUN_800ae3f8(param_1,0);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800ae848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ae848(undefined2 param_1)

{
  ushort uVar5;
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *puVar4;
  uint uVar6;
  short local_20;
  short local_1e;
  undefined4 local_1c [3];

  uVar5 = FUN_800addbc(param_1);
  uVar6 = 0;
  if (uVar5 == 0) {
    uVar1 = 0;
  }
  else {
    puVar4 = local_1c;
    local_20 = 0;
    local_1e = 0;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    FUN_800ae048(uVar5,&local_20);
    if (local_20 != 0) {
      iVar2 = FUN_800e8c6c(10,1);
      *(undefined4 *)(iVar2 + 0x38) = 0x8200005;
      FUN_800ecd04(iVar2,2);
      psVar3 = (short *)FUN_800ecd24(iVar2,1,0x10);
      uVar6 = 0;
      *psVar3 = local_20;
      puVar4 = local_1c;
      psVar3[1] = local_1e;
      do {
        psVar3 = psVar3 + 2;
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 + 1;
        *(undefined4 *)psVar3 = uVar1;
      } while (uVar6 < 3);
      puVar4 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
      *puVar4 = 1;
      FUN_800f067c(_DAT_8096465c,iVar2,0xffffffff);
    }
    FUN_802205e4((uint)uVar5,0x23ee);
    uVar1 = 1;
    *(undefined1 *)(*(int *)(&DAT_80967100 + (uint)uVar5 * 4) + 1) = 1;
  }
  return uVar1;
}


/* 0x800ae994 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ae994(undefined2 param_1)

{
  ushort uVar5;
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar6;
  short local_20;
  short local_1e;
  undefined4 local_1c [3];

  uVar5 = FUN_800addbc(param_1);
  if ((uVar5 != 0) && (*(char *)(*(int *)(&DAT_80967100 + (uint)uVar5 * 4) + 1) != '\0')) {
    uVar6 = 0;
    puVar4 = local_1c;
    *(undefined1 *)(*(int *)(&DAT_80967100 + (uint)uVar5 * 4) + 1) = 0;
    local_20 = 0;
    local_1e = 0;
    do {
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    FUN_800ae220(uVar5,&local_20);
    if (local_20 != 0) {
      iVar1 = FUN_800e8c6c(10,1);
      *(undefined4 *)(iVar1 + 0x38) = 0x8200005;
      FUN_800ecd04(iVar1,2);
      psVar2 = (short *)FUN_800ecd24(iVar1,1,0x10);
      uVar6 = 0;
      *psVar2 = local_20;
      puVar4 = local_1c;
      psVar2[1] = local_1e;
      do {
        psVar2 = psVar2 + 2;
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 + 1;
        *(undefined4 *)psVar2 = uVar3;
      } while (uVar6 < 3);
      puVar4 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
      *puVar4 = 0;
      FUN_800f067c(_DAT_8096465c,iVar1,0xffffffff);
    }
    FUN_802205e4(uVar5,0x5dc);
  }
  return;
}


/* 0x800aead8 */

bool FUN_800aead8(undefined2 param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = FUN_800addbc(param_1);
  if ((uVar1 & 0xffff) == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(*(int *)(&DAT_80967100 + (uVar1 & 0xffff) * 4) + 1) != '\0';
  }
  return bVar2;
}


/* 0x800aeb38 */

undefined4 FUN_800aeb38(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = 1;
  piVar3 = (int *)&DAT_80967104;
  while ((iVar1 = FUN_800ade50(uVar2 & 0xffff), iVar1 == 0 || (*(char *)(*piVar3 + 1) == '\0'))) {
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
    if (0x40 < (int)uVar2) {
      return 0;
    }
  }
  return 1;
}


/* 0x800aebb0 */

undefined4 FUN_800aebb0(void)

{
  return 0;
}


/* 0x800aebb8 */

undefined2 FUN_800aebb8(ushort *param_1,uint param_2)

{
  uint uVar1;
  undefined2 uVar2;
  ushort *puVar3;

  puVar3 = param_1;
  do {
    if (*puVar3 != 0) {
      uVar1 = 0;
      if (*(int *)(&DAT_80967100 + (uint)*puVar3 * 4) != -0x70) {
        uVar1 = *(uint *)(*(int *)(&DAT_80967100 + (uint)*puVar3 * 4) + 0x70) >> (param_2 & 0x1f) &
                1;
      }
      if (uVar1 != 0) {
        uVar2 = FUN_800ade2c(*puVar3);
        return uVar2;
      }
    }
    puVar3 = puVar3 + 1;
    if ((int)(param_1 + 3) <= (int)puVar3) {
      return 0;
    }
  } while( true );
}


/* 0x800aec3c */

void FUN_800aec3c(undefined2 param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = 1;
  piVar3 = (int *)&DAT_80967104;
  do {
    iVar1 = FUN_800b4c78(param_1,uVar2 & 0xffff);
    if ((iVar1 != 0) && (*(int *)(*piVar3 + 0x74) == 2)) {
      *param_2 = (short)uVar2;
      param_2 = param_2 + 1;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while ((int)uVar2 < 0x41);
  return;
}


/* 0x800aecf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800aecf4(int param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar3;
  undefined4 uVar2;
  int iVar4;

  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  *param_2 = 4;
  param_2[2] = 0;
  param_2[4] = 1;
  param_2[6] = 1;
  param_2[5] = 1;
  param_2[7] = 1;
  param_2[8] = 0;
  param_2[3] = 0;
  param_2[1] = 0;
  iVar1 = FUN_805e4e60(iVar4,&DAT_806dffc0,6);
  if ((iVar1 == 0) && (iVar1 = FUN_800aeec8(iVar4), iVar1 == 0x1e)) {
    return 1;
  }
  if (0x30 < *(ushort *)(param_1 + 0xce)) {
    return 1;
  }
  sVar3 = FUN_802ca810();
  if (*(short *)(param_1 + 0xcc) == sVar3) {
switchD_800aee24_caseD_0:
    uVar2 = 1;
  }
  else {
    param_2[2] = 1;
    uVar2 = FUN_8034a358(iVar4 + 6,*(undefined2 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xce),
                         *(undefined2 *)(param_1 + 0xec),param_2 + 4,param_2 + 6,param_2 + 5,
                         param_2 + 7,param_2 + 8,param_2 + 3,param_1);
    *param_2 = uVar2;
    switch(*param_2) {
    case 0:
    case 2:
    case 5:
      goto switchD_800aee24_caseD_0;
    case 1:
      FUN_8034a944(iVar4 + 6,*(undefined2 *)(param_1 + 0xcc),1,*(undefined2 *)(param_1 + 0xec));
    default:
      FUN_80621a38(_DAT_8091da88);
      uVar2 = 3;
      break;
    case 3:
      FUN_80621a38(_DAT_8091da88);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* 0x800aee98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800aee98(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80614f78();
  FUN_800f2dd8(_DAT_80964650,uVar1);
  return;
}


/* 0x800aeec8 */

byte FUN_800aeec8(int param_1)

{
  int iVar1;
  byte bVar2;

  bVar2 = 0;
  if (*(short *)(param_1 + 0xc) == -0x7749) {
    iVar1 = FUN_805e4e60(param_1 + 0xe,&DAT_806e0a80,3);
    bVar2 = 0;
    if (iVar1 == 0) {
      bVar2 = -(*(short *)(param_1 + 0x11) == 3) & 0x1e;
    }
  }
  return bVar2;
}


/* 0x800aef50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_800aef50(uint param_1,int param_2)

{
  byte bVar1;

  bVar1 = 0;
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x41) {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    if (param_2 == 1) {
      bVar1 = *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) >> 7;
    }
    else if (param_2 == 2) {
      bVar1 = *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) >> 6 & 1;
    }
    FUN_80621a38(_DAT_80964650);
  }
  return bVar1;
}


/* 0x800af018 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800af018(uint param_1,int param_2,uint param_3)

{
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x41) {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    if (param_2 == 1) {
      *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) =
           *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) & 0x7f | (byte)(param_3 << 7);
    }
    else if (param_2 == 2) {
      *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) =
           *(byte *)(*(int *)(&DAT_80967100 + param_1 * 4) + 4) & 0xbf | (byte)((param_3 & 1) << 6);
    }
    FUN_80621a38(_DAT_80964650);
  }
  return;
}


/* 0x800af0f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800af0f8(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x41) {
    FUN_80621c94(_DAT_80964650,0xffffffff);
    FUN_805e5050(*(int *)(&DAT_80967100 + param_1 * 4) + 4,0,4);
    FUN_80621a38(_DAT_80964650);
  }
  return;
}


/* 0x800af180 */

int FUN_800af180(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  short local_28 [8];

  iVar1 = FUN_800e8f04();
  iVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 == 0) {
      FUN_805e5050(iVar1 + 0x134,0,2);
    }
    else {
      FUN_8061fd60(param_1,iVar1 + 0x134,2);
    }
    *(undefined4 *)(iVar1 + 0x34) = 0x136;
    local_28[1] = 0xf4;
    *(undefined4 *)(iVar1 + 0xbc) = 0x123;
    local_28[0] = (short)*(undefined4 *)(iVar1 + 0x34) + -0x131;
    FUN_805e4eb0(iVar1 + 0x123,param_2,6);
    FUN_805e4eb0(iVar1 + 0x129,param_3,6);
    FUN_805e4eb0(iVar1 + 0x12f,local_28,2);
    FUN_805e4eb0(iVar1 + 0x131,local_28 + 1,2);
    *(undefined1 *)(iVar1 + 0x133) = 3;
    *(undefined4 *)(iVar1 + 0xe0) = 2;
    *(undefined4 *)(iVar1 + 0xe4) = 0xe;
    *(undefined1 *)(iVar1 + *(int *)(iVar1 + 0xbc) + 0x10) = 0xf3;
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x800af294 */

undefined4 FUN_800af294(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = (uint)*(ushort *)(param_3 + 0x2a) * 6 + -0x7f698df0;
  iVar2 = FUN_800af180(param_1,param_2,iVar5);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    iVar4 = iVar2 + *(int *)(iVar2 + 0xbc);
    FUN_8061fd60(iVar4,param_4,*(int *)(iVar2 + 0x34) - *(int *)(iVar2 + 0xbc));
    iVar5 = FUN_806046d0(param_2,iVar5,6);
    if (iVar5 == 0) {
      bVar1 = *(byte *)(iVar4 + 0xe);
      *(byte *)(iVar4 + 0xe) = *(byte *)(iVar4 + 0xf) & 0xfe;
      *(byte *)(iVar4 + 0xf) = bVar1 | 1;
      iVar5 = FUN_800af66c(param_3,iVar2);
      if (iVar5 == 0) {
        FUN_800e8ac4(iVar2);
        return 0;
      }
    }
    FUN_800abc48(iVar2,*(undefined2 *)(param_3 + 0x2a),0,2);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800af3a4 */

undefined4 FUN_800af3a4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_38 [2];
  short local_30 [8];

  iVar3 = FUN_800e8f04();
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  else {
    local_38[0] = 0x165d165d;
    iVar7 = *(int *)(&DAT_80967100 + (param_3 & 0xffff) * 4);
    FUN_8061fd60(local_38,param_1 + 3,4);
    FUN_8061fd60(param_1,iVar3 + 0x134,param_4);
    *(int *)(iVar3 + 0x34) = param_4 + 0x134;
    *(undefined4 *)(iVar3 + 0xe4) = 0xe;
    uVar2 = *(ushort *)(iVar7 + 0x2a);
    local_30[1] = 0xf8f8;
    *(undefined4 *)(iVar3 + 0xbc) = 0x123;
    local_30[0] = (((short)*(undefined4 *)(iVar3 + 0x34) + (short)iVar3) - (short)(iVar3 + 0x134)) +
                  3;
    iVar5 = (uint)uVar2 * 6 + -0x7f698df0;
    FUN_805e4eb0(iVar3 + 0x123,param_2,6);
    FUN_805e4eb0(iVar3 + 0x129,iVar5,6);
    FUN_805e4eb0(iVar3 + 0x12f,local_30,2);
    FUN_805e4eb0(iVar3 + 0x131,local_30 + 1,2);
    *(undefined1 *)(iVar3 + 0x133) = 3;
    *(undefined4 *)(iVar3 + 0xe0) = 2;
    iVar6 = iVar3 + *(int *)(iVar3 + 0xbc);
    iVar5 = FUN_806046d0(param_2,iVar5,6);
    if (iVar5 == 0) {
      bVar1 = *(byte *)(iVar6 + 0xe);
      *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xf) & 0xfe;
      *(byte *)(iVar6 + 0xf) = bVar1 | 1;
      iVar5 = FUN_800af66c(iVar7,iVar3);
      if (iVar5 == 0) {
        FUN_800e8ac4(iVar3);
        return 0;
      }
    }
    FUN_800abc48(iVar3,*(undefined2 *)(iVar7 + 0x2a),0,2);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x800af574 */

undefined4 FUN_800af574(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((param_3 & 0xffff) != 0) &&
     (*(short *)(*(int *)(&DAT_80967100 + (param_3 & 0xffff) * 4) + 0x2a) != 0)) {
    uVar1 = FUN_800af294(param_1,param_2,*(int *)(&DAT_80967100 + (param_3 & 0xffff) * 4));
  }
  return uVar1;
}


/* 0x800af5c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800af5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x2d0005;
    FUN_800ecd04(iVar1,2);
    puVar2 = (undefined1 *)FUN_800ecd24(iVar1,0,1);
    *puVar2 = 2;
    uVar3 = FUN_800ecd24(iVar1,1,0x15);
    FUN_805e4eb0(uVar3,param_3,0x15);
    FUN_800f067c(_DAT_80964664,iVar1,0xffffffff);
  }
  return;
}


/* 0x800af66c */

undefined4 FUN_800af66c(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_2 + *(int *)(param_2 + 0xbc);
  if ((*(byte *)(iVar4 + 0xf) & 1) == 0) {
    if ((*(char *)(iVar4 + 0xe) == '\0') || (*(char *)(iVar4 + 0xe) == -0x20)) {
      uVar2 = *(ushort *)(param_1 + 0x2a);
      FUN_805e4eb0(iVar4,iVar4 + 6,6);
      FUN_805e4eb0(iVar4 + 6,(uint)uVar2 * 6 + -0x7f698df0,6);
      bVar1 = *(byte *)(iVar4 + 0xe);
      *(byte *)(iVar4 + 0xe) = *(byte *)(iVar4 + 0xf) & 0xfe;
      *(byte *)(iVar4 + 0xf) = bVar1 | 1;
      *(undefined4 *)(param_2 + 0xe4) = 0xe;
      FUN_800abc48(param_2,*(undefined2 *)(param_1 + 0x2a),0,2);
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    FUN_800af5c8(param_1,param_2,iVar4);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800af76c */

undefined4 FUN_800af76c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2 + *(int *)(param_2 + 0xbc);
  if (*(ushort *)(iVar2 + 0xc) < 0x5ef) {
    iVar1 = FUN_805e4e60(iVar2,(uint)*(ushort *)(param_1 + 0x2a) * 6 + -0x7f698df0,6);
    if (iVar1 != 0) {
      return 0;
    }
    if ((*(byte *)(iVar2 + 0x10) & 0xef) != 0xe3) {
      return 0;
    }
    iVar2 = FUN_800af66c(param_1,param_2);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x800af820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800af820(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [16];

  uVar4 = param_1 & 0xffff;
  if ((*(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58 == 0) || (uVar4 == 0 || 0x60 < uVar4)
     ) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58
                     ) & 1 << (uVar4 - 1 & 0x1f);
  }
  uVar6 = param_2 & 0xffff;
  if (uVar4 == 0) {
    iVar1 = FUN_800ac4fc(uVar6);
    if (iVar1 != 0) {
      if (1 < _DAT_8091d3dc) {
        FUN_800ac80c(uVar6,auStack_28);
        FUN_805f2cf0(auStack_78,*(undefined4 *)(_DAT_80968b14 + 4),auStack_28);
        FUN_800cfcf0(1,auStack_78);
      }
      piVar5 = (int *)(&DAT_80967100 + uVar6 * 4);
      *(byte *)(*piVar5 + 8) = *(byte *)(*piVar5 + 8) | 1;
      FUN_800acd84(uVar6,0x210001);
      uVar2 = FUN_800eee08(3);
      *(undefined4 *)(*piVar5 + 0x2c) = uVar2;
      FUN_80115ca8();
      FUN_80115cd0();
    }
    param_1 = param_1 & 0xffff;
    if (param_1 != 0 && param_1 < 0x61) {
      puVar3 = (uint *)((param_1 - 1 >> 5) * 4 +
                       *(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58);
      *puVar3 = *puVar3 | 1 << (param_1 - 1 & 0x1f);
    }
  }
  return;
}


/* 0x800af9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800af9e0(ushort param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_2;
  uVar1 = (uint)*(ushort *)(param_2 + 1);
  FUN_80621c94(_DAT_80964650,0xffffffff);
  if (uVar1 < 0x41 && 0 < iVar3) {
    uVar4 = (uint)param_1;
    uVar2 = uVar1;
    do {
      if ((param_2 + 2 == (int *)0x0) || (uVar1 == 0 || 0x40 < uVar1)) {
        uVar1 = 0;
      }
      else {
        uVar1 = (param_2 + 2)[uVar1 - 1 >> 5] & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        if (*(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x4c == 0) {
          uVar1 = 0;
        }
        else if (uVar4 == 0 || 0x60 < uVar4) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar4 - 1 >> 5) * 4 +
                           *(int *)(&DAT_80967100 + (uVar2 & 0xffff) * 4) + 0x4c) &
                  1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          FUN_800af820(param_1,uVar2 & 0xffff);
        }
        iVar3 = iVar3 + -1;
      }
      uVar2 = uVar2 + 1;
      uVar1 = uVar2 & 0xffff;
    } while (uVar1 < 0x41 && 0 < iVar3);
  }
  FUN_80621a38(_DAT_80964650);
  return;
}


/* 0x800afb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800afb80(ushort *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = (uint)*param_1;
  uVar4 = (uint)param_1[1];
  FUN_80621c94(_DAT_80964650,0xffffffff);
  if (uVar4 < 0x61 && uVar1 != 0) {
    uVar5 = uVar4;
    do {
      if ((param_1 + 2 == (ushort *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        uVar2 = 1;
        uVar3 = uVar5 & 0xffff;
        uVar4 = 1;
        do {
          if (*(int *)(&DAT_80967100 + uVar4 * 4) + 0x4c == 0) {
            uVar4 = 0;
          }
          else if (uVar3 == 0 || 0x60 < uVar3) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(uint *)((uVar3 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + uVar4 * 4) + 0x4c) &
                    1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar4 != 0) {
            FUN_800af820(uVar5 & 0xffff,uVar2);
          }
          uVar2 = uVar2 + 1;
          uVar4 = (uint)uVar2;
        } while (uVar2 < 0x41);
        uVar1 = uVar1 - 1;
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar5 & 0xffff;
    } while (uVar4 < 0x61 && 0 < (int)uVar1);
  }
  FUN_80621a38(_DAT_80964650);
  return;
}


/* 0x800afd44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800afd44(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_70 [80];
  undefined1 auStack_20 [16];

  uVar4 = param_1 & 0xffff;
  if ((*(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58 == 0) || (uVar4 == 0 || 0x60 < uVar4)
     ) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + (param_2 & 0xffff) * 4) + 0x58
                     ) & 1 << (uVar4 - 1 & 0x1f);
  }
  param_2 = param_2 & 0xffff;
  if (uVar4 != 0) {
    piVar5 = (int *)(&DAT_80967100 + param_2 * 4);
    param_1 = param_1 & 0xffff;
    if (param_1 != 0 && param_1 < 0x61) {
      puVar3 = (uint *)((param_1 - 1 >> 5) * 4 + *piVar5 + 0x58);
      *puVar3 = *puVar3 & ~(1 << (param_1 - 1 & 0x1f));
    }
    iVar1 = FUN_800ac4fc(param_2);
    if (iVar1 != 0) {
      if (1 < _DAT_8091d3dc) {
        FUN_800ac80c(param_2,auStack_20);
        FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_80968b18 + 4),auStack_20);
        FUN_800cfcf0(2,auStack_70);
        FUN_8032734c(0xf,0);
      }
      *(byte *)(*piVar5 + 8) = *(byte *)(*piVar5 + 8) & 0xfe;
      FUN_800acd84(param_2,0x210002);
      uVar2 = FUN_800eee08(3);
      *(undefined4 *)(*piVar5 + 0x2c) = uVar2;
      FUN_80115ca8();
      FUN_80115cd0();
    }
  }
  return;
}


/* 0x800afef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800afef8(ushort *param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = (uint)*param_1;
  uVar4 = (uint)param_1[1];
  FUN_80621c94(_DAT_80964650,0xffffffff);
  if (uVar4 < 0x61 && uVar1 != 0) {
    uVar5 = uVar4;
    do {
      if ((param_1 + 2 == (ushort *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(param_1 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 != 0) {
        uVar2 = 1;
        uVar3 = uVar5 & 0xffff;
        uVar4 = 1;
        do {
          if (*(int *)(&DAT_80967100 + uVar4 * 4) + 0x4c == 0) {
            uVar4 = 0;
          }
          else if (uVar3 == 0 || 0x60 < uVar3) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(uint *)((uVar3 - 1 >> 5) * 4 + *(int *)(&DAT_80967100 + uVar4 * 4) + 0x4c) &
                    1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar4 != 0) {
            FUN_800afd44(uVar5 & 0xffff,uVar2);
          }
          uVar2 = uVar2 + 1;
          uVar4 = (uint)uVar2;
        } while (uVar2 < 0x41);
        uVar1 = uVar1 - 1;
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar5 & 0xffff;
    } while (uVar4 < 0x61 && 0 < (int)uVar1);
  }
  FUN_80621a38(_DAT_80964650);
  return;
}

