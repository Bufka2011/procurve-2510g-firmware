/* Ghidra pseudocode, grouped by entry address. */

/* 0x80001000 */

/* WARNING: This function may have set the stack pointer */

void processEntry entry(void)

{
  setCopReg(0,Status,0x10010000);
  setCopReg(0,Count,1);
  setCopReg(0,Compare,0);
  FUN_800024b4(0);
  return;
}


/* 0x80001064 */

void FUN_80001064(void)

{
  return;
}


/* 0x80001098 */

void FUN_80001098(undefined4 param_1)

{
  setCopReg(0,Compare,param_1);
  return;
}


/* 0x800010ac */

undefined4 FUN_800010ac(void)

{
  return Compare;
}


/* 0x800010bc */

void FUN_800010bc(undefined4 param_1)

{
  setCopReg(0,Count,param_1);
  return;
}


/* 0x800010d0 */

undefined4 FUN_800010d0(void)

{
  return Count;
}


/* 0x8000127c */

undefined4 FUN_8000127c(void)

{
  return ErrorEPC;
}


/* 0x8000128c */

undefined4 FUN_8000128c(void)

{
  return BadVAddr;
}


/* 0x8000129c */

undefined4 FUN_8000129c(void)

{
  return EPC;
}


/* 0x800012ec */

void thunk_EXT_FUN_a0001304(void)

{
  (*(code *)&LAB_a0001304)();
  return;
}


/* 0x80001348 */

void FUN_80001348(void)

{
  setCopReg(0,Config,Config & 0xfffffffc | 2);
  setCopReg(0,cop0_reg22,cop0_reg22 & 0x3fffffff);
  return;
}


/* 0x80001388 */

undefined4 FUN_80001388(void)

{
  return Count;
}


/* 0x800013b8 */

undefined4 FUN_800013b8(void)

{
  return Config;
}


/* 0x800013c8 */

undefined1 * FUN_800013c8(void)

{
  undefined1 auStackX_0 [16];

  return auStackX_0;
}


/* 0x800013d0 */

undefined4 FUN_800013d0(void)

{
  undefined4 unaff_retaddr;

  return unaff_retaddr;
}


/* 0x800013f0 */

void FUN_800013f0(void)

{
  FUN_805e8e90();
  FUN_80612c90();
  FUN_805fd440();
  FUN_80610f20();
  FUN_80611f90();
  FUN_806112d0();
  FUN_80616200();
  FUN_8060f700();
  FUN_80606e84(&DAT_80ae8e90,PTR_PTR_80917d5c,0x80960470,0x100);
  FUN_80606e84(&DAT_80918330,PTR_PTR_80917d1c);
  FUN_80606e84(0x80ae8e80,PTR_PTR_80917dd8);
  FUN_80618220();
  return;
}


/* 0x800014a0 */

undefined4 FUN_800014a0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803fafd0(100);
  if ((iVar1 == -1) || (iVar1 = FUN_803fb01c(FUN_803f2cc0,2,2), iVar1 == -1)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_803fb01c(FUN_803f2cc0,0x11,0x11);
    uVar2 = 0xffffffff;
    if (iVar1 != -1) {
      FUN_803ff050();
      FUN_803f4ca0();
      FUN_80001538();
      FUN_803f8d60();
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80001538 */

undefined4 FUN_80001538(void)

{
  FUN_803f6b70(&DAT_806c00cc);
  FUN_803f6cbc();
  FUN_803f6d7c();
  FUN_803fe100(&DAT_806c00bc);
  FUN_803fee90();
  FUN_803fb7b0(&DAT_806c0090);
  FUN_803fe470();
  FUN_803f5480(&DAT_806c00c8);
  FUN_803fe210();
  return 0;
}


/* 0x800015b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800015b8(void)

{
  int iVar1;
  int iVar2;

  FUN_80001fb8();
  iVar1 = FUN_80002190();
  if (iVar1 == -1) {
    if (_DAT_8091dce0 == (code *)0x0) {
      iVar1 = -1;
    }
    else {
      (*_DAT_8091dce0)(s_2wdbConfig__error_configuring_WD_806c01b7 + 1);
      iVar1 = -1;
    }
  }
  else {
    FUN_80608a90(0x80920d38,_DAT_806c01b4);
    FUN_80609130();
    FUN_80609640();
    FUN_80609cf0();
    FUN_8060a160();
    FUN_8060e0b0();
    FUN_8060d450();
    FUN_806092f0();
    FUN_80609f80();
    FUN_8060adc0();
    FUN_8060d830();
    FUN_8060d500();
    FUN_8060a3c0();
    FUN_8060c9e0();
    FUN_805def40(&DAT_806c01f4);
    FUN_8060b960(0x80921120,0x32);
    FUN_8060d1e0();
    FUN_8060e270();
    FUN_8060e4e0();
    iVar1 = FUN_80607ef8(3,10,0,0x2000);
    iVar2 = FUN_80607fd8(0x80920d30);
    FUN_80608190(1);
    iVar1 = -(uint)(iVar1 != 0 && iVar2 != 0);
  }
  return iVar1;
}


/* 0x80001720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80001720(void)

{
  _DAT_8091ed30 = _DAT_8091de0c;
  _DAT_8091de0c = 1;
  DAT_80917500 = DAT_80917500 + 1;
  FUN_8060df10();
  return;
}


/* 0x80001770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80001770(void)

{
  DAT_80917500 = DAT_80917500 + -1;
  _DAT_8091de0c = _DAT_8091ed30;
  FUN_8060bb98();
  return;
}


/* 0x800017b4 */

undefined4 FUN_800017b4(void)

{
  return 0;
}


/* 0x800017bc */

void FUN_800017bc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  puVar2 = PTR_DAT_806c07e4;
  *param_1 = 1;
  param_1[1] = puVar2;
  param_1[2] = 0x2f;
  uVar3 = FUN_800017b4();
  param_1[3] = uVar3;
  param_1[4] = 0;
  if (DAT_80917448 == (code *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (*DAT_80917448)();
  }
  param_1[5] = uVar3;
  param_1[6] = 0x4d2;
  uVar3 = FUN_80002ae0();
  param_1[7] = uVar3;
  param_1[8] = 0x8091ec70;
  param_1[9] = 0x80000000;
  iVar4 = FUN_80003438();
  uVar1 = DAT_806c01ac;
  uVar3 = DAT_806c01a8;
  param_1[10] = iVar4 + -0x80000000;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar1;
  param_1[0xd] = 0x80ae9780;
  iVar4 = FUN_80003438();
  iVar5 = iVar4 + 0x7f516880;
  if (iVar5 < 0) {
    iVar5 = iVar4 + 0x7f51688f;
  }
  param_1[0xe] = iVar5 >> 4;
  return;
}


/* 0x800018a8 */

void FUN_800018a8(void)

{
  FUN_805f9a80(0);
  return;
}


/* 0x800018c8 */

undefined4 FUN_800018c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (DAT_8091743c == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    uVar1 = (*DAT_8091743c)(0,param_1,param_2,0xc,uVar1);
  }
  return uVar1;
}


/* 0x8000192c */

void FUN_8000192c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_80612d20(0,100,8,0x5000,param_1,param_2,param_3,param_4,param_5,param_6,0,0,0,0,0);
  return;
}


/* 0x8000198c */

int FUN_8000198c(void)

{
  int iVar1;
  int iVar2;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;

  iVar1 = FUN_80612db0();
  iVar2 = -1;
  if (iVar1 != 0) {
    if (in_stack_0000001c != 0) {
      FUN_805f5d04(iVar1,0,in_stack_0000001c);
    }
    if (in_stack_00000020 != 0) {
      FUN_805f5d04(iVar1,1,in_stack_00000020);
    }
    if (in_stack_00000024 != 0) {
      FUN_805f5d04(iVar1,2,in_stack_00000024);
    }
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x80001a88 */

undefined4 FUN_80001a88(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*param_1 == 3) {
    uVar1 = FUN_8061400c(param_1[1]);
  }
  return uVar1;
}


/* 0x80001abc */

undefined4 FUN_80001abc(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*param_1 == 3) {
    uVar1 = FUN_80613e10(param_1[1]);
  }
  return uVar1;
}


/* 0x80001af0 */

undefined4 FUN_80001af0(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*param_1 == 3) {
    uVar1 = FUN_80613534(param_1[1]);
  }
  return uVar1;
}


/* 0x80001b24 */

undefined4 FUN_80001b24(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if ((*param_1 == 3) && (param_2 == 0)) {
    uVar1 = FUN_80615244(param_1[1],param_3);
  }
  return uVar1;
}


/* 0x80001b60 */

undefined4 FUN_80001b60(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_b0 [152];

  if (*param_1 == 3) {
    iVar1 = FUN_80614fdc(param_1[1]);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (param_2 == 0) {
      FUN_806151e0(param_1[1],auStack_b0);
      *param_3 = iVar1 + 0x138;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x80001bf0 */

void FUN_80001bf0(void)

{
  FUN_80610fb8(0,0);
  return;
}


/* 0x80001c14 */

void FUN_80001c14(void)

{
  FUN_80621a38();
  return;
}


/* 0x80001c34 */

void FUN_80001c34(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_80003e5c();
    iVar2 = FUN_80003e5c();
    iVar1 = *param_2 * iVar1 + (param_2[1] * iVar2) / 1000000;
  }
  FUN_80621c94(param_1,iVar1);
  return;
}


/* 0x80001ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80001ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;

  if (DAT_80917500 < 1) {
    iVar1 = FUN_80608270();
    if (iVar1 != 0) {
      local_18 = 0;
      goto LAB_80001d38;
    }
    if (_DAT_8091ddf8 != 0) {
      local_18 = 3;
      goto LAB_80001d38;
    }
  }
  local_18 = 0;
LAB_80001d38:
  (*_DAT_809218f0)(local_18,_DAT_8091ddf8,param_1,param_2,param_3);
  if ((_DAT_8091ddf8 == _DAT_8091dd68) && (iVar1 = _DAT_8091de70 + 1, _DAT_8091de70 < 5)) {
    _DAT_8091de70 = iVar1;
    if (_DAT_8091dc74 != (code *)0x0) {
      (*_DAT_8091dc74)(s_WDB_exception__restarting_agent_i_806c01fc,10,0,0,0,0,0);
    }
    iVar1 = FUN_80003e5c();
    FUN_80614cc4(iVar1 * 10);
    FUN_806141e4(0);
  }
  return 0;
}


/* 0x80001e28 */

undefined4 FUN_80001e28(int param_1)

{
  if (*(code **)(param_1 + 0x1f0) != (code *)0x0) {
    (**(code **)(param_1 + 0x1f0))
              (3,param_1,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x84),3,param_1);
  }
  return 0;
}


/* 0x80001e6c */

undefined4 FUN_80001e6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80614f84();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    iVar3 = FUN_80614fdc(param_1);
    iVar1 = DAT_806c0230;
    *(undefined4 *)(iVar3 + 0x1f0) = param_2;
    uVar2 = 0;
    if (iVar1 == 0) {
      FUN_805fd984(FUN_80001e28);
      DAT_806c0230 = 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80001ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80001ee8(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (DAT_806c01b0 != (code *)0x0) {
    local_18 = 3;
    local_10 = 3;
    local_c = _DAT_8091ddf8;
    local_14 = param_1;
    (*DAT_806c01b0)(&local_18,&local_10);
  }
  return 0;
}


/* 0x80001f34 */

undefined4 FUN_80001f34(int param_1)

{
  DAT_806c01b0 = param_1;
  if (param_1 == 0) {
    if (DAT_806c0234 != 0) {
      FUN_805fd488(FUN_80001ee8);
      DAT_806c0234 = 0;
      return 0;
    }
  }
  else if (DAT_806c0234 != 0) {
    return 0;
  }
  FUN_805fd464(FUN_80001ee8);
  DAT_806c0234 = 1;
  return 0;
}


/* 0x80001fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80001fb8(void)

{
  char *pcVar1;
  int iVar2;

  FUN_80604a5c(&DAT_8091ecd8,0x58);
  _DAT_8091ecd8 = FUN_800017bc;
  _DAT_8091ecdc = FUN_800018a8;
  _DAT_8091ece0 = DAT_80917470;
  _DAT_8091ece4 = FUN_800018c8;
  _DAT_8091ece8 = FUN_80623650;
  _DAT_8091ecec = &LAB_80001e08;
  _DAT_8091ecf0 = FUN_8000198c;
  _DAT_8091ecf4 = FUN_80001a88;
  _DAT_8091ecf8 = FUN_80001abc;
  _DAT_8091ecfc = FUN_80001af0;
  _DAT_8091ed10 = FUN_806147d8;
  _DAT_8091ed14 = FUN_80614880;
  _DAT_8091ed00 = FUN_80001b24;
  _DAT_8091ed04 = FUN_80001b60;
  _DAT_8091ed08 = FUN_805f84d4;
  _DAT_8091ed0c = FUN_805f84f8;
  _DAT_8091ed18 = FUN_80001bf0;
  _DAT_8091ed1c = FUN_80001c14;
  _DAT_8091ed20 = FUN_80001c34;
  _DAT_8091ed24 = FUN_80001e6c;
  _DAT_8091ed2c = FUN_805fd4ac;
  _DAT_8091ed28 = FUN_80001f34;
  iVar2 = 0;
  if (*DAT_806c037c != '\0') {
    pcVar1 = DAT_806c037c;
    do {
      iVar2 = iVar2 + 1;
      if (*pcVar1 == ')') break;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 < 100);
    FUN_8061fd60(DAT_806c037c + iVar2,0x8091ec70,100 - iVar2);
    iVar2 = 0;
    do {
      if (*(char *)(iVar2 + -0x7f6e1390) == ' ') break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 99);
  }
  *(undefined1 *)(iVar2 + -0x7f6e1390) = 0;
  FUN_80607ea0(&DAT_8091ecd8);
  return;
}


/* 0x80002190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80002190(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_800022a0();
  puVar1 = (undefined4 *)FUN_80006cb4(1);
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0xffffffff) {
    (**(code **)*puVar1)(puVar1,0x1003,0x9600);
    if (_DAT_8091ddf8 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    FUN_8060da50(puVar1,uVar2,0);
    FUN_805df70c(0x8091e6d0,puVar1,&LAB_8060cc78);
    iVar3 = FUN_8060cb60(0x8091e6b0,0x8091e6d0);
    if (iVar3 == 0) {
      (**(code **)*puVar1)(puVar1,0x1007,2);
      FUN_806086e0(0x8091e658,0x8091e6b0,0x8091de78,0x8091e268,0x3ee);
      FUN_80607eac(0x8091e6b0,0x8091e658);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x800022a0 */

void FUN_800022a0(void)

{
  FUN_80606300(0x8091ec40,0x8091eb00,5,0x20);
  FUN_80606300(0x8091ec58,0x8091eba0,5,0x20);
  return;
}


/* 0x800022f0 */

undefined4 * FUN_800022f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_80606380(0x8091ec40);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_80606380(0x8091ec58);
    if (iVar2 == 0) {
      FUN_80002368(puVar1);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)((int)puVar1 + 0x11) = 0;
      puVar1[7] = iVar2;
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x80002368 */

void FUN_80002368(int param_1)

{
  int iVar1;

  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
    if (*(int *)(iVar1 + 8) < 1) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar1 + 0xc) != 0) {
        (**(code **)(iVar1 + 0xc))
                  (*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                   *(undefined4 *)(iVar1 + 0x18));
      }
      FUN_806063e8(0x8091ec58,*(undefined4 *)(param_1 + 0x1c));
    }
  }
  FUN_806063e8(0x8091ec40,param_1);
  return;
}


/* 0x80002404 */

void FUN_80002404(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    if (DAT_80917448 == (code *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = (*DAT_80917448)();
    }
    if (DAT_80917450 != (code *)0x0) {
      (*DAT_80917450)((uint)param_1 & -iVar1,0);
    }
    *param_1 = param_2;
    if (DAT_80917450 != (code *)0x0) {
      (*DAT_80917450)((uint)param_1 & -iVar1,1);
    }
    if (DAT_80917470 != (code *)0x0) {
      (*DAT_80917470)(param_1,4);
    }
  }
  return;
}


/* 0x800024b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800024b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_805e8a20(2,2);
  FUN_80604a5c(&DAT_8091d370,0x1cc410);
  _DAT_8091d388 = param_1;
  FUN_806216e0(0);
  FUN_806202d0();
  FUN_80002bec();
  FUN_800013f0();
  FUN_805e8a54(0);
  FUN_805e8a54(1);
  iVar1 = FUN_80003438();
  iVar2 = iVar1 + 0x7f516880;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0x7f51688f;
  }
  uVar3 = FUN_80003438();
  FUN_8060f560(FUN_80002584,20000,(iVar2 >> 4) + -0x7f516880,uVar3,10000,1);
  return;
}


/* 0x80002584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80002584(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_28 [24];

  FUN_805f6e4c();
  _DAT_8091d380 = param_1 + param_2;
  DAT_8091758c = FUN_800edf1c;
  _DAT_8091d374 = param_1;
  FUN_80003fac(FUN_800028c0,0);
  FUN_80003e6c(0x28);
  iVar3 = 0;
  FUN_80003db8();
  _DAT_8091dc58 = FUN_805fa414;
  FUN_805f5df8(0x14,100,s__null_806c024c);
  _DAT_8091d370 = 0xffffffff;
  FUN_805fe210();
  do {
    if (iVar3 != 1) {
      FUN_805f2cf0(auStack_28,&DAT_806c0254,s__tyCo__806c025c,iVar3);
      uVar1 = FUN_80006cb4(iVar3);
      FUN_805fe290(auStack_28,uVar1,0x200,0x200);
      if (iVar3 == 0) {
        FUN_805e52d0(0x8095fe60,auStack_28);
        _DAT_8091d370 = FUN_805f5214(0x8095fe60,2,0);
        FUN_805f54a4(_DAT_8091d370,3,0);
        FUN_805f54a4(_DAT_8091d370,3,6);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  _DAT_8091d37c = FUN_805f5214(s__null_806c0264,2,0);
  FUN_805f5cbc(0);
  FUN_805f5cbc(1,_DAT_8091d37c);
  FUN_805f5cbc(2,_DAT_8091d37c);
  FUN_805f2560();
  FUN_800f5358(_DAT_8091d370,0x32);
  FUN_805fa570();
  FUN_805f9030();
  FUN_805e2890();
  FUN_805f4980();
  FUN_805ee6ac(0);
  FUN_805f28f0();
  FUN_805f18d0(1);
  FUN_800014a0(&DAT_80000700);
  FUN_805f9ba0();
  FUN_805ddec0();
  FUN_800015b8();
  FUN_805f2918(&DAT_806c026c);
  FUN_805f2918(s__17s_s_806c0270,&DAT_806c0278,s_VxWorks_806c027c);
  FUN_805f2918(s_Copyright_1984_1998_Wind_River_S_806c0288);
  uVar1 = FUN_80002ae0();
  FUN_805f2918(s_CPU___s_806c02b8,uVar1);
  FUN_805f2918(s_VxWorks__5_4_806c02d0);
  FUN_805f2918(s_BSP_version__1_0_0_806c02e8);
  FUN_805f2918(s_Creation_date___s_806c0300,s_Apr_11_2018_806c0318);
  iVar3 = FUN_8060825c();
  if ((iVar3 == 0) && (iVar3 = FUN_80608280(), iVar3 == 0)) {
    pcVar2 = s_Agent_configuration_failed_806c032c;
  }
  else {
    pcVar2 = s_Ready_806c0324;
  }
  FUN_805f2918(s_WDB___s__806c0348,pcVar2);
  FUN_80612d20(s_swInitTask_806c0360,0x14,0,12000,FUN_800a01c4,0,0,0,0,0,0,0,0,0,0);
  return;
}


/* 0x800028c0 */

void FUN_800028c0(void)

{
  FUN_80616120();
  return;
}


/* 0x800028e0 */

undefined4 FUN_800028e0(undefined1 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffff;
  if (-1 < (int)(param_3 | param_2)) {
    if ((int)(param_3 + param_2) < 0x1ff1) {
      while (param_2 = param_2 - 1, param_2 != 0xffffffff) {
        puVar1 = (undefined1 *)(param_3 + 0xba00e000);
        param_3 = param_3 + 1;
        *param_1 = *puVar1;
        param_1 = param_1 + 1;
      }
      *param_1 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8000294c */

undefined4 FUN_8000294c(char *param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if (((int)(param_3 | param_2) < 0) || (0x1ff0 < (int)(param_3 + param_2))) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = param_2 - 1;
    uVar2 = 0;
    if (iVar3 != -1) {
      do {
        cVar1 = *param_1;
        *(char *)(param_3 + 0xba00e000) = cVar1;
        param_1 = param_1 + 1;
        if (*(char *)(param_3 + 0xba00e000) != cVar1) {
          uVar2 = 0xffffffff;
          break;
        }
        iVar3 = iVar3 + -1;
        param_3 = param_3 + 1;
        uVar2 = 0;
      } while (iVar3 != -1);
    }
  }
  return uVar2;
}


/* 0x800029cc */

int FUN_800029cc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805e5490();
  if (iVar1 == 0) {
    iVar1 = FUN_80007590(param_1);
  }
  else {
    DAT_806c1c20 = FUN_80004334;
    iVar1 = FUN_80007590(param_1);
    if (iVar1 != -1) {
      return iVar1;
    }
    FUN_805f2918(s_Error__et_device_failed_et_load_r_806c0448);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80002ae0 */

undefined4 FUN_80002ae0(void)

{
  FUN_805e52d0(0x80921908,s_BCM4704__MIPS32__806c0474);
  FUN_805e5090(0x80921908,s_Board__JAG_806c0488);
  return 0x80921908;
}


/* 0x80002b3c */

void FUN_80002b3c(void)

{
  undefined4 uVar1;
  char local_28 [8];
  undefined1 uStack_20;
  undefined1 local_1f;
  undefined2 local_1e;
  undefined4 local_1c;

  FUN_800028e0(local_28,1,0x408);
  local_28[0] = local_28[0] + -0x10;
  FUN_8000294c(local_28,1,0x408);
  while (local_28[0] != '\0') {
    local_28[0] = local_28[0] + -1;
    local_1c = 0;
    local_1e = 0;
    local_1f = 2;
    uVar1 = FUN_803fb0cc(2,1,0);
    FUN_803fb18c(uVar1,&uStack_20,0x10);
    FUN_805f53c4(uVar1);
  }
  return;
}


/* 0x80002bec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80002bec(void)

{
  undefined4 uVar1;

  FUN_80622804(0x1000fc01);
  FUN_806215b0(0x1000fc00);
  _DAT_8091d394 = 0x42;
  FUN_80006e68(0);
  if (_DAT_b8000090 == 0x903) {
    _DAT_b80000a4 = 0x48;
    if (DAT_806c0414 == (code *)0x0) goto LAB_80002ca4;
    uVar1 = 0x806c049c;
  }
  else {
    _DAT_b80000a4 = 0x36;
    if (DAT_806c0414 == (code *)0x0) goto LAB_80002ca4;
    uVar1 = 0x806c04a4;
  }
  (*DAT_806c0414)(uVar1);
LAB_80002ca4:
  _DAT_b8005028 = 0;
  _DAT_b8005024 = 0;
  DAT_b8000302 = 0;
  DAT_b8000402 = 0;
  _DAT_b8000024 = 0;
  _DAT_b8000064 = 0;
  _DAT_b8000068 = 0;
  _DAT_b800006c = 0;
  _DAT_b8000070 = 9;
  _DAT_b8000074 = 9;
  _DAT_b8000080 = 0;
  _DAT_b8000100 = 1;
  _DAT_b8000104 = 0x100010a;
  DAT_ba000007 = 0;
  DAT_ba00000a = 0;
  DAT_ba000009 = 0;
  DAT_ba00000f = 0xf;
  DAT_ba00000e = 0;
  FUN_80001098(0);
  FUN_800010bc(1);
  FUN_80001098(0);
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(0x806c04ac);
  }
  return;
}


/* 0x80002e00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80002e00(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = _DAT_b8000070;
  uVar2 = (_DAT_b8000060 ^ _DAT_b8000070) & _DAT_b8000074;
  if ((_DAT_b8000020 & 1) != 0) {
    if ((uVar2 & 1) != 0) {
      FUN_802cc6ac();
    }
    if ((uVar2 & 8) != 0) {
      _DAT_b8000070 = _DAT_b8000070 ^ 8;
      FUN_802db830(uVar1 >> 3 & 1);
    }
  }
  return;
}


/* 0x80002eac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80002eac(void)

{
  return (_DAT_b8000060 >> 3 ^ 1) & 1;
}


/* 0x80002ec8 */

void FUN_80002ec8(void)

{
  code *pcVar1;

  FUN_80002e00();
  pcVar1 = (code *)FUN_8062174c(0x138);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0);
  }
  pcVar1 = (code *)FUN_8062174c(0x13c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(1);
  }
  return;
}


/* 0x80002f18 */

void FUN_80002f18(void)

{
  FUN_80003c7c(&DAT_806c04b8);
  return;
}


/* 0x80002f48 */

undefined4 FUN_80002f48(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;

  iVar1 = FUN_80004f00(0x1011,0x22,param_1,&local_38,&local_34,&local_30);
  if (((iVar1 == -1) &&
      (iVar1 = FUN_80004f00(0x12d8,0x8150,param_1,&local_38,&local_34,&local_30), iVar1 == -1)) &&
     (iVar1 = FUN_80004f00(0x3388,0x22,param_1,&local_38,&local_34,&local_30), iVar1 == -1)) {
    uVar2 = 0xffffffff;
  }
  else {
    DAT_806c0810 = DAT_806c0810 + 1;
    iVar1 = FUN_80005548(local_38,local_34,local_30,0,&local_2c);
    if (((iVar1 != -1) && ((local_2c & 0xffff) == 0x3388)) && (local_2c >> 0x10 == 0x22)) {
      FUN_800062f8();
    }
    FUN_800059f0(local_38,local_34,local_30,4,0);
    FUN_800059f0(local_38,local_34,local_30,6,0xffff);
    FUN_800059f0(local_38,local_34,local_30,0x3e,0x40);
    FUN_80005814(local_38,local_34,local_30,0x18,param_2 | param_3 << 8 | param_4 << 0x10);
    FUN_800059f0(local_38,local_34,local_30,0x1e,0xffff);
    FUN_800059f0(local_38,local_34,local_30,0x20,0xa810);
    FUN_800059f0(local_38,local_34,local_30,0x22,0xaa00);
    FUN_800059f0(local_38,local_34,local_30,0x3e,0);
    FUN_800059f0(local_38,local_34,local_30,0x68,0);
    FUN_80005bd0(local_38,local_34,local_30,0x6a,0xff);
    FUN_800059f0(local_38,local_34,local_30,6,0xffff);
    FUN_800059f0(local_38,local_34,local_30,4,6);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80003200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80003200(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_806215a0();
  FUN_806215b0(uVar1 & 0xffff7fff);
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(0x806c04c0);
  }
  FUN_80004930(0,0,0,0);
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(0x806c04c8);
  }
  FUN_80004684(0xba00e000);
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(s_preOS_bsp_init_806c04d0);
  }
  FUN_802cc280();
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(&DAT_806c04e0);
  }
  FUN_80006ab0();
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(s_platform_init_806c04e8);
  }
  FUN_8000602c();
  DAT_806c0810 = 1;
  iVar2 = FUN_80002f48(0,1,2,2);
  if (iVar2 == 0) {
    FUN_80002f48(1,1,3,3);
  }
  iVar3 = 0x41;
  FUN_80006820();
  iVar2 = 0x104;
  while( true ) {
    FUN_806215f0(iVar2,FUN_80002f18,iVar3);
    iVar3 = iVar3 + 1;
    if (0x4f < iVar3) break;
    iVar2 = iVar3 * 4;
  }
  FUN_806215f0(0x104,FUN_80002ec8,0);
  FUN_806215f0(0x118,FUN_80003ec4,0);
  FUN_80006bec();
  FUN_806215b0(uVar1 | 0x8400);
  FUN_806215f0(0x114,FUN_80006890,0x45);
  _DAT_b8000024 = 1;
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(0x806c04f8);
  }
  return;
}


/* 0x80003410 */

int FUN_80003410(void)

{
  if (DAT_806c0500 == 0) {
    DAT_806c0500 = -0x7c000000;
  }
  return DAT_806c0500;
}


/* 0x80003438 */

void FUN_80003438(void)

{
  FUN_802cde18();
  return;
}


/* 0x80003458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80003458(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint local_18;
  undefined1 auStack_14 [4];

  iVar1 = FUN_805fcf64(_DAT_8091d378,param_2,param_1,&local_18,auStack_14);
  if (iVar1 == -1) {
    pcVar2 = &DAT_806c0504;
  }
  else if (local_18 < param_2) {
    iVar1 = FUN_805e5490(param_1);
    param_1 = param_1 + iVar1;
    pcVar2 = s___0x_x_806c050c;
    param_2 = param_2 - local_18;
  }
  else {
    if (local_18 <= param_2) {
      return;
    }
    iVar1 = FUN_805e5490(param_1);
    param_1 = param_1 + iVar1;
    pcVar2 = s___0x_x_806c0514;
    param_2 = local_18 - param_2;
  }
  FUN_805f2cf0(param_1,pcVar2,param_2);
  return;
}


/* 0x8000351c */

/* WARNING: Removing unreachable block (ram,0x80003640) */

void FUN_8000351c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  char local_8b8;
  char local_8b7 [1919];
  char acStack_138 [128];
  undefined1 auStack_b8 [132];
  undefined4 local_34;
  int local_2c;

  local_34 = param_2;
  local_2c = param_3;
  uVar3 = FUN_800013c8();
  puVar4 = (uint *)FUN_800013d0();
  pcVar9 = &local_8b8;
  FUN_805e52d0(pcVar9,param_1);
  bVar2 = true;
  if (local_8b8 != '\0') {
    for (pcVar9 = local_8b7; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
    }
  }
  if (pcVar9 < acStack_138) {
    do {
      iVar6 = 0;
      puVar11 = puVar4;
      do {
        puVar8 = puVar11;
        puVar11 = puVar8 + -1;
        if ((*puVar11 & 0xffff8000) == 0xafbf0000) break;
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x1000);
      iVar7 = 0;
      if (iVar6 == 0x1000) break;
      puVar8 = puVar8 + -2;
      while (((*puVar8 & 0xffff8000) != 0x27bd8000 && (iVar7 = iVar7 + 1, iVar7 < 0x1000))) {
        puVar8 = puVar8 + -1;
      }
      if (iVar7 == 0x1000) break;
      puVar11 = *(uint **)((*puVar11 & 0x7ffc) + uVar3);
      uVar10 = uVar3 + ((int)((*puVar8 | 0xffff0000) + 3) >> 2) * -4;
      FUN_80003458(auStack_b8,puVar4);
      if (!bVar2) {
        FUN_805f2cf0(pcVar9,s_FUNC___0x_x__PC___0x_x___s___SP___806c051c,puVar8,puVar4,auStack_b8,
                     uVar3);
      }
      for (; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
      }
      if ((((uint *)0x1fffffff < puVar11 + -0x20000000) ||
          (uVar3 = FUN_80003410(), (uVar3 & 0x1fffffff) <= ((uint)puVar11 & 0x1fffffff))) &&
         (((uint *)0x1fffffff < puVar11 + 0x18000000 ||
          (uVar3 = FUN_80003410(pcVar9), (uVar3 & 0x1fffffff) <= ((uint)puVar11 & 0x1fffffff))))) {
        FUN_805f2cf0(pcVar9,s_RA_0x_x_out_of_range_806c0544,puVar11);
        cVar1 = *pcVar9;
        while (cVar1 != '\0') {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
        }
        break;
      }
      if (((0x1fffffff < uVar10 + 0x80000000) ||
          (uVar3 = FUN_80003410(), (uVar3 & 0x1fffffff) <= (uVar10 & 0x1fffffff))) &&
         ((0x1fffffff < uVar10 + 0x60000000 ||
          (uVar3 = FUN_80003410(pcVar9), (uVar3 & 0x1fffffff) <= (uVar10 & 0x1fffffff))))) {
        FUN_805f2cf0(pcVar9,s_Caller_SP_0x_x_out_of_range_806c055c,uVar10);
        cVar1 = *pcVar9;
        while (cVar1 != '\0') {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
        }
        break;
      }
      bVar2 = false;
      uVar3 = uVar10;
      puVar4 = puVar11;
    } while (pcVar9 < acStack_138);
  }
  FUN_805e52d0(pcVar9,local_34);
  if (local_2c == 0) {
    puVar5 = (undefined4 *)FUN_805e2bc0();
    FUN_805e0b20(&local_8b8,*puVar5);
    puVar5 = (undefined4 *)FUN_805e2bc0();
    FUN_805e0340(*puVar5);
  }
  else {
    FUN_80006f4c(&local_8b8);
  }
  return;
}


/* 0x80003864 */

void FUN_80003864(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_806215d0();
  FUN_80006f4c(param_1);
  FUN_80006f4c(s_sysGetCount_806c057c);
  uVar2 = FUN_800010d0();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_sysGetCompare_806c0588);
  uVar2 = FUN_800010ac();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_intCRGet_806c0598);
  uVar2 = FUN_80621588();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_ReadEPC_806c05a4);
  uVar2 = FUN_8000129c();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_ReadBVA_806c05ac);
  uVar2 = FUN_8000128c();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_ReadERRPC_806c05b4);
  uVar2 = FUN_8000127c();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_vxSpGet_806c05c0);
  uVar2 = FUN_800013c8();
  FUN_80006fdc(uVar2,1);
  FUN_80006f4c(s_SR___0x_806c05c8);
  FUN_80006fdc(uVar1,1);
  FUN_80006f4c(s___________806c05d0);
  FUN_806215c4(uVar1);
  return;
}


/* 0x800039c8 */

void FUN_800039c8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  FUN_80006f4c();
  FUN_805f2918(&DAT_806c05dc,s_sysGetCount_806c05e0);
  uVar1 = FUN_800010d0();
  FUN_805f2918(s_0x_08x_s_806c05ec,uVar1,&DAT_806c05f8);
  FUN_805f2918(&DAT_806c05fc,s_sysGetCompare_806c0600);
  uVar1 = FUN_800010ac();
  FUN_805f2918(s_0x_08x_s_806c0610,uVar1,&DAT_806c061c);
  FUN_805f2918(&DAT_806c0620,s_intSRGet_806c0624);
  uVar1 = FUN_806215a0();
  FUN_805f2918(s_0x_08x_s_806c0630,uVar1,&DAT_806c063c);
  FUN_805f2918(&DAT_806c0640,s_intCRGet_806c0644);
  uVar1 = FUN_80621588();
  FUN_805f2918(s_0x_08x_s_806c0650,uVar1,&DAT_806c065c);
  uVar1 = FUN_806215d0();
  FUN_805f2918(&DAT_806c0660,s_ReadEPC_806c0664);
  uVar2 = FUN_8000129c();
  FUN_805f2918(s_0x_08x_s_806c066c,uVar2,&DAT_806c0678);
  FUN_805f2918(&DAT_806c067c,s_ReadBVA_806c0680);
  uVar2 = FUN_8000128c();
  FUN_805f2918(s_0x_08x_s_806c0688,uVar2,&DAT_806c0694);
  FUN_805f2918(&DAT_806c0698,s_ReadERRPC_806c069c);
  uVar2 = FUN_8000127c();
  FUN_805f2918(s_0x_08x_s_806c06a8,uVar2,&DAT_806c06b4);
  FUN_806215c4(uVar1);
  FUN_805f2918(&DAT_806c06b8,s_SR___0x_806c06bc);
  FUN_805f2918(s_0x_08x_s_806c06c4,uVar1,&DAT_806c06d0);
  FUN_805f2918(&DAT_806c06d4,s___________806c06d8);
  return;
}


/* 0x80003bcc */

undefined4 FUN_80003bcc(undefined4 param_1)

{
  DAT_806c06f0 = 1;
  FUN_80003864(s_sysToMonitor_806c06f4);
  if (DAT_806c06e8 != 0) {
    FUN_8000351c(s_____Stack_Trace_____806c0704,&DAT_806c071c,1);
  }
  if (DAT_806c06ec != 0) {
    FUN_806215d0();
    (*(code *)&SUB_bfc00000)(param_1);
  }
  return 0;
}


/* 0x80003c7c */

void FUN_80003c7c(void)

{
  return;
}


/* 0x80003c84 */

undefined4 FUN_80003c84(void)

{
  return 0;
}


/* 0x80003c8c */

undefined4 FUN_80003c8c(void)

{
  return 0xffffffff;
}


/* 0x80003c94 */

undefined4 FUN_80003c94(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x21) {
    uVar1 = FUN_80003d8c();
  }
  else if (param_1 < 0x22) {
    uVar1 = 0xffffffff;
    if (param_1 == 0x20) {
      uVar1 = FUN_80003d60();
    }
  }
  else if (param_1 == 0x46) {
    FUN_80001098(0);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80003d10 */

void FUN_80003d10(void)

{
  uint uVar1;

  uVar1 = FUN_80621588();
  FUN_80621594(uVar1 | 0x100);
  return;
}


/* 0x80003d38 */

void FUN_80003d38(void)

{
  uint uVar1;

  uVar1 = FUN_80621588();
  FUN_80621594(uVar1 | 0x200);
  return;
}


/* 0x80003d60 */

undefined4 FUN_80003d60(void)

{
  uint uVar1;

  uVar1 = FUN_80621588();
  FUN_80621594(uVar1 & 0xfffffeff);
  return 0;
}


/* 0x80003d8c */

undefined4 FUN_80003d8c(void)

{
  uint uVar1;

  uVar1 = FUN_80621588();
  FUN_80621594(uVar1 & 0xfffffdff);
  return 0;
}


/* 0x80003db8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80003db8(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800048f0();
  if (DAT_806c041c == 0) {
    trap(0x1c00);
  }
  _DAT_80921900 = uVar1 / DAT_806c041c >> 1;
  uVar2 = FUN_806215d0();
  FUN_80001098(0);
  FUN_800010bc(1);
  FUN_80001098(_DAT_80921900);
  DAT_806c0428 = 1;
  DAT_806c038c = _DAT_80921900;
  FUN_806215c4(uVar2);
  return;
}


/* 0x80003e5c */

undefined4 FUN_80003e5c(void)

{
  return DAT_806c041c;
}


/* 0x80003e6c */

undefined4 FUN_80003e6c(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 0xe10) {
    uVar1 = 0;
    DAT_806c041c = param_1;
    if (DAT_806c0428 != 0) {
      FUN_80004010();
      FUN_80003db8();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80003ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80003ec4(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_806c0428 == 0) {
    FUN_80001098(DAT_806c038c);
    return;
  }
  uVar1 = FUN_806215d0();
  iVar2 = FUN_800010d0();
  if ((uint)(iVar2 - DAT_806c038c) < _DAT_80921900 - 200U) {
    DAT_806c038c = DAT_806c038c + _DAT_80921900;
  }
  else {
    if ((uint)(iVar2 - DAT_806c038c) < (uint)(_DAT_80921900 << 4)) {
      DAT_806c038c = DAT_806c038c + _DAT_80921900;
      goto LAB_80003f70;
    }
    iVar2 = FUN_800010d0();
    DAT_806c038c = iVar2 + _DAT_80921900;
  }
  FUN_80001098();
LAB_80003f70:
  FUN_806215c4(uVar1);
  if (DAT_806c042c != (code *)0x0) {
    (*DAT_806c042c)(DAT_806c0420);
  }
  return;
}


/* 0x80003fac */

undefined4 FUN_80003fac(undefined4 param_1,undefined4 param_2)

{
  if (DAT_806c0424 == 0) {
    FUN_80003200();
    DAT_806c0424 = 1;
  }
  DAT_806c042c = param_1;
  DAT_806c0420 = param_2;
  return 0;
}


/* 0x80004010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80004010(void)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  FUN_80001098(0);
  FUN_800010bc(1);
  _DAT_80921900 = 0xffffff00;
  FUN_80001098(0xffffff00);
  DAT_806c0428 = 0;
  DAT_806c038c = _DAT_80921900;
  FUN_806215c4(uVar1);
  return;
}


/* 0x8000407c */

void FUN_8000407c(void)

{
  code *pcVar1;
  uint uVar2;

  pcVar1 = DAT_806c0440;
  uVar2 = *(uint *)(DAT_806c0370 + 0x20) & 0x80;
  if (uVar2 != 0) {
    *(uint *)(DAT_806c0370 + 0x20) = uVar2;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(DAT_806c043c);
    }
  }
  return;
}


/* 0x800040d0 */

undefined4 FUN_800040d0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_806c0434 == 0) {
    DAT_806c0434 = 1;
    FUN_806215f0(0x110,FUN_8000407c,0);
  }
  DAT_806c0440 = param_1;
  DAT_806c043c = param_2;
  return 0;
}


/* 0x80004140 */

void FUN_80004140(void)

{
  int iVar1;

  iVar1 = DAT_806c0370;
  DAT_806c0430 = 0;
  *(undefined4 *)(DAT_806c0370 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  return;
}


/* 0x80004160 */

void FUN_80004160(void)

{
  int iVar1;
  uint uVar2;

  if (DAT_806c0370 == 0) {
    FUN_805f2918(s_No_core_was_selected_to_provide_a_806c0720);
    FUN_805f2918(s_Use_set_auxtimer_base_addr__to_s_806c074c);
    DAT_806c0430 = 0;
  }
  else {
    if ((*(uint *)(DAT_806c0370 + 0xffc) & 0xfff0) == 0x8010) {
      uVar2 = 64000000;
    }
    else {
      uVar2 = FUN_800048e0();
    }
    iVar1 = DAT_806c0370;
    if (DAT_806c0438 == 0) {
      trap(0x1c00);
    }
    DAT_806c0430 = 1;
    *(uint *)(DAT_806c0370 + 0x28) = uVar2 / DAT_806c0438;
    *(undefined4 *)(iVar1 + 0x24) = 0x80;
  }
  return;
}


/* 0x80004238 */

void FUN_80004238(void)

{
  FUN_805f2918(s_Aux_timer_core_base_address_is_0_806c077c,DAT_806c0370);
  return;
}


/* 0x80004278 */

undefined4 FUN_80004278(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 10000) {
    uVar1 = 0;
    DAT_806c0438 = param_1;
    if (DAT_806c0430 != 0) {
      FUN_80004140();
      FUN_80004160();
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800042d0 */

void FUN_800042d0(void)

{
  FUN_802cb29c();
  return;
}


/* 0x800042f0 */

undefined4 FUN_800042f0(void)

{
  return 0;
}


/* 0x800042f8 */

undefined4 FUN_800042f8(void)

{
  return 0;
}


/* 0x80004300 */

undefined4 FUN_80004300(undefined4 param_1)

{
  FUN_8061fd60(param_1,0x809219d0,6);
  DAT_806c0444 = 1;
  return 0;
}


/* 0x80004334 */

/* WARNING: Removing unreachable block (ram,0x80004470) */

undefined4 FUN_80004334(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;

  if (param_1 != 0) {
    iVar1 = thunk_FUN_805e5124(&DAT_806c07a4,param_1);
    if (iVar1 == 0) {
      if (1 < param_2) {
        return 0xffffffff;
      }
      if (param_2 == 0) {
        iVar1 = FUN_80004768();
        uVar3 = 2;
        if (iVar1 != 0) {
          uVar3 = 1;
        }
      }
      else {
        iVar1 = FUN_80004768();
        uVar3 = 1;
        if (iVar1 != 0) {
          uVar3 = 2;
        }
      }
      *param_3 = uVar3;
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(&DAT_806c07a8,param_1);
    if (iVar1 == 0) {
      if (param_2 < 2) {
        *param_3 = (uint)(param_2 != 0);
        return 0;
      }
    }
    else {
      *(char *)param_3 = '\x02';
      *(char *)((int)param_3 + 1) = '\0';
      *(char *)((int)param_3 + 2) = '\0';
      *(char *)((int)param_3 + 3) = '\0';
      cVar2 = FUN_80004760();
      *(char *)(param_3 + 1) = cVar2;
      *(char *)((int)param_3 + 5) = (char)param_2;
      if (DAT_806c0444 != 0) {
        FUN_8061fd60(0x809219d0,param_3,6);
LAB_800044a0:
        *(char *)((int)param_3 + 5) = *(char *)((int)param_3 + 5) + (char)param_2;
        return 0;
      }
      iVar1 = FUN_800028e0(param_3,6,0x400);
      if (iVar1 != -1) {
        puVar4 = param_3;
        do {
          if ((*(char *)puVar4 != '\0') && (*(char *)puVar4 != -1)) goto LAB_800044a0;
          puVar4 = (uint *)((int)puVar4 + 1);
        } while ((int)puVar4 < (int)((int)param_3 + 6));
      }
    }
  }
  return 0xffffffff;
}


/* 0x800044cc */

undefined4 FUN_800044cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];

  FUN_80006f4c(s_sysPCIWlProbe_806c07ac);
  iVar1 = FUN_80004f00(0x14e4,0x4320,param_1,&local_18,&local_14,local_10);
  if (iVar1 == -1) {
    FUN_80006f4c(s_wl_probe_ERROR_806c07c8);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_80005814(local_18,local_14,local_10[0],0x10,0xa8200000);
    FUN_80005bd0(local_18,local_14,local_10[0],0x3c,0x42);
    FUN_800059f0(local_18,local_14,local_10[0],4,0x117);
    FUN_80006f4c(s_wl_probe_OK_806c07bc);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800045ac */

undefined4 FUN_800045ac(void)

{
  return 1;
}


/* 0x800045bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800045bc(void)

{
  undefined4 uVar1;

  if (_DAT_80960cac == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*_DAT_80960cac)();
  }
  return uVar1;
}


/* 0x800045f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800045f4(void)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (_DAT_80960ca4 != (code *)0x0) {
    uVar1 = (*_DAT_80960ca4)();
  }
  return uVar1;
}


/* 0x8000463c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8000463c(void)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (_DAT_80960ca8 != (code *)0x0) {
    uVar1 = (*_DAT_80960ca8)();
  }
  return uVar1;
}


/* 0x80004684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80004684(void)

{
  undefined4 uVar1;

  if (_DAT_80960ca0 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*_DAT_80960ca0)();
  }
  return uVar1;
}


/* 0x800046bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800046bc(void)

{
  undefined4 uVar1;

  if (_DAT_80960cb0 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*_DAT_80960cb0)();
  }
  return uVar1;
}


/* 0x800046f4 */

void FUN_800046f4(void)

{
  FUN_80006f4c();
  FUN_80006f4c(&DAT_806c07d8);
  return;
}


/* 0x80004724 */

void FUN_80004724(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_2 = 100;
  *param_3 = 0x21;
  uVar1 = FUN_800048f0();
  *param_1 = uVar1;
  return;
}


/* 0x80004760 */

undefined4 FUN_80004760(void)

{
  return 2;
}


/* 0x80004768 */

undefined4 FUN_80004768(void)

{
  return 0;
}


/* 0x80004770 */

uint FUN_80004770(void)

{
  uint uVar1;

  uVar1 = FUN_80003e5c();
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  return 1000 / uVar1;
}


/* 0x800047b0 */

int FUN_800047b0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80004770();
  iVar2 = FUN_806161f4();
  return iVar1 * iVar2;
}


/* 0x800047ec */

/* WARNING: Removing unreachable block (ram,0x8000482c) */

int FUN_800047ec(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_806161f4();
  iVar2 = FUN_80003e5c();
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  return (uVar1 >> 1) * (200 / iVar2);
}


/* 0x80004860 */

void FUN_80004860(undefined4 param_1,undefined4 param_2)

{
  FUN_805e52d0(0x80960d10,param_1);
  FUN_805e5090(0x80960d10,&DAT_806c07dc);
  FUN_805e5090(0x80960d10,param_2);
  return;
}


/* 0x800048c0 */

void FUN_800048c0(void)

{
  return;
}


/* 0x800048e0 */

undefined4 FUN_800048e0(void)

{
  return DAT_806c0820;
}


/* 0x800048f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800048f0(void)

{
  undefined4 uVar1;

  uVar1 = 200000000;
  if (_DAT_b80000a0 == 0x5000200) {
    uVar1 = 264000000;
  }
  return uVar1;
}


/* 0x80004930 */

int FUN_80004930(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_40 [3];
  undefined4 local_34;
  uint *local_2c;

  local_70 = DAT_806457d0;
  local_6c = DAT_806457d4;
  local_68 = DAT_806457d8;
  local_64 = DAT_806457dc;
  local_60 = DAT_806457e0;
  local_58 = DAT_806457e4;
  local_54 = DAT_806457e8;
  local_50 = DAT_806457ec;
  local_4c = DAT_806457f0;
  local_48 = DAT_806457f4;
  if (DAT_806c0414 != (code *)0x0) {
    (*DAT_806c0414)(0x806c0834);
  }
  if (DAT_806c0814 == -1) {
    DAT_806c0814 = 0;
    DAT_806c081c = 0;
    FUN_805e5050(0x80960db0,0,0xfc);
    if (DAT_806c0414 != (code *)0x0) {
      (*DAT_806c0414)(0x806c083c);
    }
    local_34 = FUN_80008954(0x4704,0);
    if (DAT_806c0414 != (code *)0x0) {
      (*DAT_806c0414)(0x806c0844);
    }
    DAT_806c0820 = FUN_80009b50(local_34);
    iVar8 = 0;
    if (DAT_806c0414 != (code *)0x0) {
      (*DAT_806c0414)(0x806c084c);
    }
    local_2c = &local_70;
    pcVar7 = &DAT_80960dc8;
    iVar4 = 0;
    do {
      local_40[0] = 0;
      uVar3 = iVar8 * 0x1000 + 0x18000f00;
      uVar5 = uVar3 | 0xa0000000;
      iVar2 = FUN_80623650(uVar3 | 0xa00000fc,0,4,local_40);
      if (iVar2 != 0) {
        local_40[0] = 0;
      }
      if (local_40[0] == 0 || local_40[0] == 0xffffffff) break;
      local_40[0] = *(uint *)(uVar5 + 0xfc);
      uVar6 = local_40[0] >> 0x10;
      uVar3 = (local_40[0] & 0xfff0) >> 4;
      uVar9 = local_40[0] & 0xf;
      if (uVar6 == 0x4243) {
        uVar6 = 0x14e4;
      }
      switch(uVar3) {
      case 0x801:
        iVar2 = 0x200;
        uVar3 = 0x4711;
        break;
      default:
        *(undefined4 *)(iVar4 + -0x7f69f250) = 0xffffffff;
        goto LAB_80004cf4;
      case 0x803:
        iVar2 = 0x500;
        break;
      case 0x804:
        FUN_800091d4(local_34,0x804,0);
        FUN_80009314(local_34,0);
        iVar2 = 0x604;
        break;
      case 0x805:
      case 0x816:
        iVar2 = 0xb30;
        *(undefined4 *)(uVar5 + 8) = 0x43f0201;
        *(undefined4 *)(uVar5 + 0x94) = 1;
        break;
      case 0x806:
        iVar2 = 0x200;
        uVar3 = 0x4713;
        break;
      case 0x807:
        iVar2 = 0x703;
        uVar3 = 0x4712;
        break;
      case 0x808:
        iVar2 = 0xc03;
        uVar3 = 0x4715;
        break;
      case 0x811:
        iVar2 = 0x501;
      }
      *(uint *)(iVar4 + -0x7f69f250) = uVar6 | uVar3 << 0x10;
      *(uint *)(iVar4 + -0x7f69f248) = uVar9 | iVar2 << 8;
      *(undefined4 *)(iVar4 + -0x7f69f240) = 0;
      *(undefined4 *)(iVar4 + -0x7f69f244) = 0;
      *(uint *)(iVar4 + -0x7f69f24c) = uVar5 - 0xf00;
      *pcVar7 = '\0';
      uVar3 = *(uint *)(uVar5 + 0x18) & 0x3f;
      if (*(uint *)(uVar5 + 0x18) != 0) {
        uVar5 = 1;
        DAT_806c0828 = 0;
        *(uint *)(iVar4 + -0x7f69f23c) = uVar3;
        local_40[0] = 0x43f0201;
        puVar1 = local_2c;
        do {
          if ((puVar1[1] & 0x43f0201) >> (puVar1[7] & 0x1f) == uVar3) {
            (&DAT_80960dc8)[iVar4] = (char)uVar5 + 'A';
          }
          uVar5 = uVar5 + 1;
          puVar1 = puVar1 + 1;
        } while (uVar5 < 5);
        if (*pcVar7 == '\0') {
          *pcVar7 = (char)uVar3 + 'G';
        }
        if (*(uint *)(iVar4 + -0x7f69f248) >> 8 == 0x604) {
          DAT_806c0818 = (uint)(byte)(&DAT_80960dc8)[iVar4];
        }
      }
LAB_80004cf4:
      pcVar7 = pcVar7 + 0x1c;
      iVar8 = iVar8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar8 < 9);
    if (DAT_806c0414 != (code *)0x0) {
      (*DAT_806c0414)(0x806c0854);
    }
    FUN_80008f64(local_34);
    if (DAT_806c0414 != (code *)0x0) {
      (*DAT_806c0414)(0x806c085c);
    }
  }
  return DAT_806c0814;
}


/* 0x80004e44 */

void FUN_80004e44(void)

{
  uint uVar1;
  int iVar2;
  byte bVar3;

  bVar3 = 0;
  uVar1 = 0;
  do {
    iVar2 = uVar1 * 0x1c;
    if (*(int *)(iVar2 + -0x7f69f250) != -1) {
      FUN_805f2918(s_DEVID__0x_x_BAR0__0x_x_INT__0x_x_806c0864,*(int *)(iVar2 + -0x7f69f250),
                   *(undefined4 *)(iVar2 + -0x7f69f24c),(&DAT_80960dc8)[iVar2],
                   *(undefined4 *)(iVar2 + -0x7f69f248),*(undefined4 *)(iVar2 + -0x7f69f244),
                   *(undefined4 *)(iVar2 + -0x7f69f240));
    }
    bVar3 = bVar3 + 1;
    uVar1 = (uint)bVar3;
  } while (bVar3 < 9);
  return;
}


/* 0x80004f00 */

undefined4
FUN_80004f00(uint param_1,uint param_2,int param_3,int *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_30;
  byte local_2c [4];

  if ((DAT_806c0814 == 0) && (iVar4 = 1, 0 < DAT_806c0810)) {
    do {
      iVar3 = 0;
      do {
        uVar2 = 0;
        uVar1 = 7;
        do {
          if (iVar3 != 0x1f || uVar1 != 0) {
            FUN_80005548(iVar4,iVar3,uVar2,0,&local_30);
            FUN_8000c594(10);
            if (((local_30 & 0xffff) == 0xffff) && (uVar2 == 0)) break;
            if (((local_30 & 0xffff) == param_1) &&
               ((local_30 >> 0x10 == param_2 && (param_3 = param_3 + -1, param_3 == -1)))) {
              *param_4 = iVar4;
              *param_5 = iVar3;
              *param_6 = uVar2;
              return 0;
            }
            local_30 = local_30 & 0xffff;
            FUN_800052c0(iVar4,iVar3,uVar2,0xe,local_2c);
            if (((local_2c[0] >> 7 ^ 1) & uVar2 == 0) != 0) break;
          }
          uVar2 = uVar2 + 1;
          uVar1 = uVar2 ^ 7;
        } while ((int)uVar2 < 8);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x20);
      iVar4 = iVar4 + 1;
    } while (iVar4 <= DAT_806c0810);
  }
  return 0xffffffff;
}


/* 0x800050c0 */

undefined4 FUN_800050c0(uint param_1,int param_2,int *param_3,int *param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [2];
  short local_46;
  uint local_44;
  byte local_40 [12];
  int *local_34;

  uVar6 = 0xffffffff;
  bVar1 = true;
  if (DAT_806c0814 == 0) {
    iVar5 = 0;
    local_34 = param_4;
    do {
      if (DAT_806c0810 < iVar5) {
        return uVar6;
      }
      iVar4 = 0;
      if (bVar1) {
        do {
          uVar3 = 0;
          if (!(bool)(bVar1 ^ 1)) {
            uVar2 = 7;
            do {
              if (iVar4 != 0x1f || uVar2 != 0) {
                FUN_80005548(iVar5,iVar4,uVar3,0,auStack_48);
                if (local_46 == -1 && uVar3 == 0) break;
                FUN_80005548(iVar5,iVar4,uVar3,8,&local_44);
                if ((local_44 >> 8 == param_1) && (param_2 = param_2 + -1, param_2 == -1)) {
                  *param_3 = iVar5;
                  *local_34 = iVar4;
                  uVar6 = 0;
                  bVar1 = false;
                  *param_5 = uVar3;
                }
                else {
                  FUN_800052c0(iVar5,iVar4,uVar3,0xe,local_40);
                  if (((local_40[0] >> 7 ^ 1) & uVar3 == 0) != 0) break;
                }
              }
              uVar3 = uVar3 + 1;
              uVar2 = uVar3 ^ 7;
            } while ((bool)(bVar1 & (int)uVar3 < 8));
          }
          iVar4 = iVar4 + 1;
        } while ((bool)(bVar1 & iVar4 < 0x20));
      }
      iVar5 = iVar5 + 1;
    } while (bVar1);
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


/* 0x80005298 */

uint FUN_80005298(uint param_1,uint param_2,uint param_3)

{
  return (param_1 & 0xff) << 0x10 | (param_2 & 0x1f) << 0xb | (param_3 & 7) << 8;
}


/* 0x800052c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800052c0(int param_1,int param_2,int param_3,uint param_4,undefined1 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 local_28 [8];

  if (DAT_806c0814 != 0) {
    return 0xffffffff;
  }
  if (DAT_806c0810 < param_1) {
    *param_5 = 0xff;
    return 0;
  }
  if (param_1 == 0) {
    if (param_3 == 0) {
      if (param_4 == 0xe) {
        *param_5 = 0;
        return 0;
      }
      if (param_4 == 0x3c) {
        *param_5 = (&DAT_80960dc8)[param_2 * 0x1c];
        return 0;
      }
    }
    *param_5 = 0xff;
    return 0xffffffff;
  }
  param_4 = param_4 ^ 3;
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      uVar1 = FUN_806215d0();
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,0,1,local_28);
      uVar4 = 0xff;
      if (iVar2 == 0) {
        uVar4 = local_28[0];
      }
      *param_5 = uVar4;
      goto LAB_80005510;
    }
    uVar1 = FUN_806215d0();
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar2 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,0,1,local_28);
    uVar4 = 0xff;
    if (iVar2 == 0) {
      uVar4 = local_28[0];
    }
  }
  else {
    uVar1 = FUN_806215d0();
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(2);
    uVar3 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar3 | 0xac000000,0,1,local_28);
    uVar4 = 0xff;
    if (iVar2 == 0) {
      uVar4 = local_28[0];
    }
  }
  *param_5 = uVar4;
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_80005510:
  FUN_806215c4(uVar1);
  return 0;
}


/* 0x80005548 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80005548(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_28 [2];

  if (DAT_806c0814 != 0) {
    return 0xffffffff;
  }
  if (DAT_806c0810 < param_1) {
    *param_5 = 0xffffffff;
    return 0;
  }
  if (param_1 == 0) {
    if (param_3 == 0) {
      if (param_4 == 8) {
        *param_5 = *(undefined4 *)(param_2 * 0x1c + -0x7f69f248);
        return 0;
      }
      if ((int)param_4 < 9) {
        if (param_4 == 0) {
          *param_5 = *(undefined4 *)(param_2 * 0x1c + -0x7f69f250);
          return 0;
        }
      }
      else if (param_4 == 0x10) {
        *param_5 = *(undefined4 *)(param_2 * 0x1c + -0x7f69f24c);
        return 0;
      }
    }
    *param_5 = 0xffffffff;
    return 0xffffffff;
  }
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      uVar1 = FUN_806215d0();
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,0,4,local_28);
      uVar3 = 0xffffffff;
      if (iVar2 == 0) {
        uVar3 = local_28[0];
      }
      *param_5 = uVar3;
      goto LAB_800057e0;
    }
    uVar1 = FUN_806215d0();
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar2 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,0,4,local_28);
    uVar3 = 0xffffffff;
    if (iVar2 == 0) {
      uVar3 = local_28[0];
    }
  }
  else {
    uVar1 = FUN_806215d0();
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(2);
    uVar4 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar4 | 0xac000000,0,4,local_28);
    uVar3 = 0xffffffff;
    if (iVar2 == 0) {
      uVar3 = local_28[0];
    }
  }
  *param_5 = uVar3;
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_800057e0:
  FUN_806215c4(uVar1);
  return 0;
}


/* 0x80005814 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80005814(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_28 [2];

  if (DAT_806c0814 != 0) {
    return -1;
  }
  if (param_1 == 0) {
    return -1;
  }
  iVar4 = 0;
  if (DAT_806c0810 < param_1) {
    return -1;
  }
  local_28[0] = param_5;
  uVar1 = FUN_806215d0();
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,1,4,local_28);
      if (iVar2 != 0) {
        iVar4 = -1;
      }
      goto LAB_800059bc;
    }
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar4 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,1,4,local_28);
    iVar4 = -(uint)(iVar4 != 0);
  }
  else {
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(2);
    uVar3 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar3 | 0xac000000,1,4,local_28);
    if (iVar2 != 0) {
      iVar4 = -1;
    }
  }
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_800059bc:
  FUN_806215c4(uVar1);
  return iVar4;
}


/* 0x800059f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800059f0(int param_1,int param_2,int param_3,uint param_4,undefined2 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_28 [4];

  if (DAT_806c0814 != 0) {
    return -1;
  }
  if (param_1 == 0) {
    return -1;
  }
  iVar4 = 0;
  if (DAT_806c0810 < param_1) {
    return -1;
  }
  local_28[0] = param_5;
  param_4 = param_4 ^ 2;
  uVar1 = FUN_806215d0();
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,1,2,local_28);
      if (iVar2 != 0) {
        iVar4 = -1;
      }
      goto LAB_80005b9c;
    }
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar4 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,1,2,local_28);
    iVar4 = -(uint)(iVar4 != 0);
  }
  else {
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(1);
    uVar3 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar3 | 0xac000000,1,2,local_28);
    if (iVar2 != 0) {
      iVar4 = -1;
    }
  }
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_80005b9c:
  FUN_806215c4(uVar1);
  return iVar4;
}


/* 0x80005bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80005bd0(int param_1,int param_2,int param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_28 [8];

  if (DAT_806c0814 != 0) {
    return -1;
  }
  if (param_1 == 0) {
    return -1;
  }
  iVar4 = 0;
  if (DAT_806c0810 < param_1) {
    return -1;
  }
  local_28[0] = param_5;
  uVar1 = FUN_806215d0();
  param_4 = param_4 ^ 3;
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,1,1,local_28);
      if (iVar2 != 0) {
        iVar4 = -1;
      }
      goto LAB_80005d7c;
    }
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar4 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,1,1,local_28);
    iVar4 = -(uint)(iVar4 != 0);
  }
  else {
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(1);
    uVar3 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar3 | 0xac000000,1,1,local_28);
    if (iVar2 != 0) {
      iVar4 = -1;
    }
  }
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_80005d7c:
  FUN_806215c4(uVar1);
  return iVar4;
}


/* 0x80005db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80005db0(int param_1,int param_2,int param_3,uint param_4,undefined2 *param_5)

{
  undefined2 uVar4;
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_28 [4];

  if (DAT_806c0814 != 0) {
    return 0xffffffff;
  }
  uVar4 = 0xffff;
  if (DAT_806c0810 < param_1) {
LAB_80005e0c:
    *param_5 = uVar4;
    return 0;
  }
  if (param_1 == 0) {
    uVar4 = 0xffff;
    if (param_3 == 0) {
      if (param_4 == 0) {
        uVar4 = *(undefined2 *)(param_2 * 0x1c + -0x7f69f24e);
      }
      else {
        uVar4 = 0xffff;
        if (param_4 == 2) {
          uVar4 = *(undefined2 *)(param_2 * 0x1c + -0x7f69f250);
        }
      }
    }
    goto LAB_80005e0c;
  }
  param_4 = param_4 ^ 2;
  if (param_1 == 1) {
    if (param_2 < 0xe) {
      uVar1 = FUN_806215d0();
      if (param_2 == 4 && param_3 < 4) {
        param_4 = param_3 * 0x100 + param_4 + 0xb8004400;
      }
      else {
        param_4 = 1 << (param_2 + 0xcU & 0x1f) | param_3 << 8 | 0xac000000U | param_4;
      }
      iVar2 = FUN_80623650(param_4,0,2,local_28);
      uVar4 = 0xffff;
      if (iVar2 == 0) {
        uVar4 = local_28[0];
      }
      *param_5 = uVar4;
      goto LAB_80005ff8;
    }
    uVar1 = FUN_806215d0();
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_2 + 0xcU & 0x1f) | 2;
    FUN_8000c594(2);
    iVar2 = FUN_80623650(param_3 << 8 | param_4 | 0xac000000,0,2,local_28);
    uVar4 = 0xffff;
    if (iVar2 == 0) {
      uVar4 = local_28[0];
    }
  }
  else {
    uVar1 = FUN_806215d0();
    *(undefined4 *)(_DAT_809219e0 + 0x104) = 3;
    FUN_8000c594(2);
    uVar3 = FUN_80005298(param_1,param_2,param_3);
    iVar2 = FUN_80623650(param_4 | uVar3 | 0xac000000,0,2,local_28);
    uVar4 = 0xffff;
    if (iVar2 == 0) {
      uVar4 = local_28[0];
    }
  }
  *param_5 = uVar4;
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
LAB_80005ff8:
  FUN_806215c4(uVar1);
  return 0;
}


/* 0x8000602c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8000602c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = FUN_80008954(0x4704,0);
  DAT_806c0830 = FUN_800091d4(uVar2,0x811,0);
  if (DAT_806c0830 == 0) {
    DAT_806c082c = FUN_800091d4(uVar2,0x800,0);
  }
  _DAT_809219e0 = (undefined4 *)FUN_800091d4(uVar2,0x804,0);
  FUN_80003c7c(&DAT_806c08b0);
  *_DAT_809219e0 = 1;
  FUN_8000c594(100);
  puVar1 = _DAT_809219e0;
  *_DAT_809219e0 = 3;
  puVar1[4] = 1;
  FUN_8000c594(2);
  puVar1 = _DAT_809219e0;
  _DAT_809219e0[9] = _DAT_809219e0[9] & 0xffff0000;
  puVar1[0x40] = 0xa8000000;
  FUN_8000c594(2);
  _DAT_809219e0[0x41] = 2;
  FUN_8000c594(2);
  _DAT_b8004404 = 0xffffffff;
  FUN_8000c594(2);
  puVar1 = _DAT_809219e0;
  _DAT_809219e0[0x200] = 3;
  puVar1[0x208] = 0xf;
  _DAT_b8004404 = 0x146;
  _DAT_b8004410 = 0xa8004000;
  FUN_8000c594(2);
  _DAT_b8004414 = 0xa0000000;
  FUN_8000c594(2);
  _DAT_b800443c = 0x101;
  FUN_8000c594(2);
  _DAT_b8004484 = 0;
  FUN_8000c594(2);
  _DAT_b8004504 = 0xffffffff;
  FUN_8000c594(2);
  _DAT_b8004510 = 0xa8006000;
  FUN_8000c594(2);
  _DAT_b8004514 = 0x10000000;
  FUN_8000c594(2);
  _DAT_b800453c = 0x101;
  FUN_8000c594(2);
  _DAT_b8004584 = 0x10000000;
  FUN_8000c594(2);
  _DAT_b800448c = 3;
  FUN_8000c594(2);
  _DAT_b800458c = 3;
  FUN_8000c594(2);
  _DAT_809219e0[9] = _DAT_809219e0[9] | 3;
  FUN_80008f64(uVar2);
  _DAT_b8005fa8 = 0x50076;
  _DAT_b8000050 = 0xfd8;
  _DAT_b8000054 = 0;
  return;
}


/* 0x800062f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800062f8(void)

{
  _DAT_b800448c = 1;
  FUN_8000c594(2);
  _DAT_b800458c = 1;
  FUN_8000c594(2);
  return;
}


/* 0x80006348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80006348(uint param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  *(uint *)(_DAT_809219e0 + 0x24) = *(uint *)(_DAT_809219e0 + 0x24) | param_1;
  FUN_806215c4(uVar1);
  return;
}


/* 0x8000638c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8000638c(uint param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  *(uint *)(_DAT_809219e0 + 0x24) = *(uint *)(_DAT_809219e0 + 0x24) & ~param_1;
  FUN_806215c4(uVar1);
  return;
}


/* 0x800063d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800063d4(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_resc;
  int local_50 [3];
  int local_44;
  uint local_3c;
  uint local_34;
  uint local_2c;

  local_resc = param_4;
  FUN_805f2918(s_d____d_f____d_o____d_ed____08x_806c08b8,param_1,param_2,param_3,param_4);
  if (0xd < param_1) {
    uVar1 = param_1 + 0xc;
    param_1 = 10;
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (uVar1 & 0x1f) | 2;
    FUN_8000c594(2);
  }
  if (local_resc == -1) {
    if (param_1 == 4 && param_2 < 4) {
      uVar1 = param_2 * 0x100 + param_3 + 0xb8004400;
    }
    else {
      uVar1 = 1 << (param_1 + 0xcU & 0x1f) | param_2 << 8 | 0xac000000U | param_3;
    }
    FUN_80623650(uVar1,0,4,&local_resc);
  }
  local_44 = local_resc;
  if (0 < param_5) {
    local_3c = (uint)(param_1 != 4);
    local_34 = param_2 < 4 ^ 1;
    do {
      iVar5 = 0;
      iVar4 = 0;
      iVar3 = 0x100;
      uVar1 = param_2 * 0x100;
      local_2c = local_3c | local_34;
      do {
        if (local_2c == 0) {
          uVar2 = uVar1 + param_3 + 0xb8004400;
        }
        else {
          uVar2 = 1 << (param_1 + 0xcU & 0x1f) | uVar1 | 0xac000000 | param_3;
        }
        FUN_80623650(uVar2,0,4,local_50);
        if (local_resc == local_50[0]) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar5 = iVar5 + 1;
          local_44 = local_50[0];
          if (param_1 == 3 && local_34 == 0) {
            uVar2 = uVar1 + param_3 + 0xb8004400;
          }
          else {
            uVar2 = 1 << (param_1 + 0xdU & 0x1f) | uVar1 | 0xac000000 | param_3;
          }
          FUN_80623650(uVar2,0,4,local_50);
        }
        iVar3 = iVar3 + -1;
      } while (0 < iVar3);
      FUN_805f2918(s_pass_count____d_Fail_Count____d_E_806c08d8,iVar4,iVar5,local_resc,local_44);
      param_5 = param_5 + -1;
    } while (0 < param_5);
  }
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
  return;
}


/* 0x8000665c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8000665c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  iVar5 = 0;
  FUN_805f2918(s_d____d_f____d_o____d_ed____08x_806c091c,param_1,param_2,param_3,param_4);
  if (0xd < param_1) {
    *(uint *)(_DAT_809219e0 + 0x104) = 1 << (param_1 + 0xcU & 0x1f) | 2;
    param_1 = 10;
    FUN_8000c594(2);
  }
  if (param_4 == -1) {
    if (param_1 == 4 && param_2 < 4) {
      piVar2 = (int *)(param_2 * 0x100 + param_3 + 0xb8004400);
    }
    else {
      piVar2 = (int *)(1 << (param_1 + 0xcU & 0x1f) | param_2 << 8 | 0xac000000U | param_3);
    }
    param_4 = *piVar2;
  }
  iVar3 = 0x100;
  iVar4 = param_4;
  do {
    piVar2 = (int *)(1 << (param_1 + 0xcU & 0x1f) | param_2 * 0x100 | 0xac000000U | param_3);
    if (param_1 == 4 && param_2 < 4) {
      piVar2 = (int *)(param_2 * 0x100 + param_3 + 0xb8004400);
    }
    iVar1 = *piVar2;
    if (param_4 == iVar1) {
      iVar5 = iVar5 + 1;
      iVar1 = iVar4;
    }
    else {
      iVar6 = iVar6 + 1;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar1;
  } while (0 < iVar3);
  *(undefined4 *)(_DAT_809219e0 + 0x104) = 2;
  FUN_8000c594(2);
  FUN_805f2918(s_pass_count____d_Fail_Count____d_E_806c093c,iVar5,iVar6,param_4,iVar1);
  return;
}


/* 0x80006820 */

int FUN_80006820(void)

{
  int iVar1;
  int iVar2;

  if (DAT_806c0980 == -1) {
    iVar2 = 0;
    iVar1 = -0x7f69f150;
    do {
      FUN_806065a4(iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 8;
    } while (iVar2 < 5);
    DAT_806c0980 = 0;
  }
  return DAT_806c0980;
}


/* 0x80006890 */

void FUN_80006890(int param_1)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 * 8 + -0x7f69f150); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1)
  {
    (*(code *)piVar1[2])(piVar1[3]);
  }
  return;
}


/* 0x800068e8 */

int FUN_800068e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  iVar3 = (param_1 >> 2) + -0x41;
  if (DAT_806c0980 == 0) {
    if ((*(int *)(iVar3 * 8 + -0x7f69f150) == 0) &&
       (iVar1 = FUN_806215f0(param_1,FUN_80006890,iVar3), iVar1 == -1)) {
      return -1;
    }
    iVar1 = FUN_805f84d4(0x10);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = param_2;
      *(undefined4 *)(iVar1 + 0xc) = param_3;
      uVar2 = FUN_806215d0();
      piVar4 = (int *)(iVar3 * 8 + -0x7f69f150);
      FUN_80620204(piVar4,iVar1);
      FUN_806215c4(uVar2);
      return -(uint)(*piVar4 == 0);
    }
  }
  return -1;
}


/* 0x800069dc */

undefined4 FUN_800069dc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  uVar2 = 0xffffffff;
  if (DAT_806c0980 == 0) {
    piVar1 = (int *)(((param_1 >> 2) + -0x41) * 8 + -0x7f69f150);
    for (piVar3 = (int *)*piVar1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3[2] == param_2) {
        uVar2 = FUN_806215d0();
        FUN_80620250(piVar1,piVar3);
        FUN_806215c4(uVar2);
        FUN_805f84f8(piVar3);
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80006aa0 */

void FUN_80006aa0(void)

{
  return;
}


/* 0x80006ab0 */

void FUN_80006ab0(void)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_80006aa0();
  iVar6 = 0;
  iVar5 = 0;
  iVar4 = 0;
  do {
    *(undefined4 *)(iVar4 + -0x7f6de5fc) = *(undefined4 *)((int)&DAT_806c0994 + iVar5);
    uVar1 = (&DAT_806c0991)[iVar5];
    *(undefined1 *)(iVar4 + -0x7f6de5f7) = 0;
    *(undefined1 *)(iVar4 + -0x7f6de5f6) = 0;
    *(int *)(iVar4 + -0x7f6de5e4) = iVar6;
    *(undefined4 *)(iVar4 + -0x7f6de5f4) = 0;
    *(undefined1 *)(iVar4 + -0x7f6de5f8) = uVar1;
    uVar3 = DAT_806c09a8;
    uVar2 = *(ushort *)((int)&DAT_806c0998 + iVar5);
    iVar6 = iVar6 + 1;
    *(undefined4 *)(iVar4 + -0x7f6de5ec) = 0x2580;
    *(uint *)(iVar4 + -0x7f6de5f0) = (uint)uVar2;
    *(undefined4 *)(iVar4 + -0x7f6de5e8) = uVar3;
    iVar5 = iVar5 + 0xc;
    FUN_802d38dc(iVar4 + -0x7f6de610);
    iVar4 = iVar4 + 0x38;
  } while (iVar6 < 2);
  return;
}


/* 0x80006bb8 */

void FUN_80006bb8(int param_1)

{
  FUN_802d4308(param_1 * 0x38 + -0x7f6de610);
  return;
}


/* 0x80006bec */

void FUN_80006bec(void)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (iVar1 == 0) {
      FUN_806215f0(0x138,FUN_80006bb8,0);
    }
    if (iVar1 == 1) {
      FUN_806215f0(0x13c,FUN_80006bb8,1);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  FUN_802d2f90();
  return;
}


/* 0x80006c68 */

void FUN_80006c68(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f6de610;
  do {
    FUN_802d38dc(iVar1);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x38;
  } while (iVar2 < 2);
  return;
}


/* 0x80006cb4 */

int FUN_80006cb4(uint param_1)

{
  int iVar1;

  if (param_1 < 2) {
    iVar1 = param_1 * 0x38 + -0x7f6de610;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80006cec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_80006cec(uint param_1)

{
  _DAT_80921a60 = (uint)DAT_b8000000;
  return *(undefined1 *)(param_1 ^ 3);
}


/* 0x80006d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_80006d10(uint param_1,undefined1 param_2)

{
  _DAT_80921a60 = (uint)DAT_b8000000;
  *(undefined1 *)(param_1 ^ 3) = param_2;
  return DAT_b8000000;
}


/* 0x80006d38 */

void FUN_80006d38(void)

{
  int local_8;

  local_8 = 0;
  do {
    local_8 = local_8 + 1;
  } while (local_8 < 0x10000);
  return;
}


/* 0x80006d80 */

void FUN_80006d80(undefined1 param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 10000;
  do {
    uVar1 = FUN_80006cec(DAT_806c0994 + (uint)DAT_806c0998 * 5);
    if ((uVar1 & 0x40) != 0) break;
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  FUN_80006d10(DAT_806c0994,param_1);
  return;
}


/* 0x80006e08 */

undefined1 FUN_80006e08(void)

{
  uint uVar1;
  undefined1 uVar2;

  do {
    uVar1 = FUN_80006cec(DAT_806c0994 + (uint)DAT_806c0998 * 5);
  } while ((uVar1 & 1) == 0);
  uVar2 = FUN_80006cec(DAT_806c0994);
  return uVar2;
}


/* 0x80006e68 */

void FUN_80006e68(int param_1)

{
  FUN_80006d10((&DAT_806c0994)[param_1 * 3] + (uint)(ushort)(&DAT_806c0998)[param_1 * 6] * 3,0x80);
  FUN_80006d10((&DAT_806c0994)[param_1 * 3],0xc);
  FUN_80006d10((&DAT_806c0994)[param_1 * 3] + (uint)(ushort)(&DAT_806c0998)[param_1 * 6],0);
  FUN_80006d10((&DAT_806c0994)[param_1 * 3] + (uint)(ushort)(&DAT_806c0998)[param_1 * 6] * 3,3);
  FUN_80006d10((&DAT_806c0994)[param_1 * 3] + (uint)(ushort)(&DAT_806c0998)[param_1 * 6] * 4,0xb);
  return;
}


/* 0x80006f4c */

void FUN_80006f4c(char *param_1)

{
  char cVar1;
  undefined4 uVar2;

  uVar2 = FUN_806215d0();
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    if (cVar1 == '\n') {
      FUN_80006d80(0xd);
    }
    FUN_80006d80(cVar1);
    cVar1 = *param_1;
  }
  FUN_80006d38();
  FUN_806215c4(uVar2);
  return;
}


/* 0x80006fdc */

void FUN_80006fdc(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28;

  local_38 = (char  [4])s_0123456789abcdef_806c09ac._0_4_;
  local_34 = (char  [4])s_0123456789abcdef_806c09ac._4_4_;
  local_30 = (char  [4])s_0123456789abcdef_806c09ac._8_4_;
  local_2c = (char  [4])s_0123456789abcdef_806c09ac._12_4_;
  local_28 = s_0123456789abcdef_806c09ac[0x10];
  iVar4 = 0;
  uVar1 = FUN_806215d0();
  uVar3 = 0x1c;
  uVar2 = param_1 >> 0x1c;
  do {
    uVar3 = uVar3 - 4;
    iVar4 = iVar4 + 1;
    FUN_80006d80(local_38[uVar2 & 0xf]);
    uVar2 = param_1 >> (uVar3 & 0x1f);
  } while (iVar4 < 8);
  if (param_2 != 0) {
    FUN_80006d80(0xd);
    FUN_80006d80(10);
  }
  FUN_80006d38();
  FUN_806215c4(uVar1);
  return;
}


/* 0x800070e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800070e0(int param_1)

{
  undefined4 uVar1;

  _DAT_80921a70 = param_1;
  *(undefined1 *)(param_1 + 0x1ffb) = 0;
  if ((*(byte *)(_DAT_80921a70 + 0x1ffa) & 0x80) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80007254(0x7d3,1,1,0,0,0);
  }
  return uVar1;
}


/* 0x8000713c */

int FUN_8000713c(int param_1)

{
  return param_1 + (param_1 / 10) * 6;
}


/* 0x8000717c */

int FUN_8000717c(int param_1)

{
  int iVar1;

  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 0xf;
  }
  return param_1 + (iVar1 >> 4) * -6;
}


/* 0x800071a8 */

int FUN_800071a8(int param_1,int param_2,int param_3)

{
  int iVar1;

  param_1 = param_1 - (uint)(param_2 < 3);
  iVar1 = param_1;
  if (param_1 < 0) {
    iVar1 = param_1 + 3;
  }
  return (((param_1 + (iVar1 >> 2)) - param_1 / 100) + param_1 / 400 +
          *(int *)(s_0123456789abcdef_806c09ac + param_2 * 4 + 0x10) + param_3) % 7;
}


/* 0x80007254 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80007254(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;

  *(byte *)(_DAT_80921a70 + 0x1ffb) = *(byte *)(_DAT_80921a70 + 0x1ffb) | 0x80;
  uVar1 = FUN_8000713c(param_1 % 100);
  *(undefined1 *)(_DAT_80921a70 + 0x1ffc) = uVar1;
  uVar1 = FUN_8000713c(param_2);
  *(undefined1 *)(_DAT_80921a70 + 0x1ffd) = uVar1;
  uVar1 = FUN_8000713c(param_3);
  *(undefined1 *)(_DAT_80921a70 + 0x1ffe) = uVar1;
  cVar2 = FUN_800071a8(param_1,param_2,param_3);
  *(char *)(_DAT_80921a70 + 0x1fff) = cVar2 + '\x01';
  uVar1 = FUN_8000713c(param_4);
  *(undefined1 *)(_DAT_80921a70 + 0x1ff8) = uVar1;
  uVar1 = FUN_8000713c(param_5);
  *(undefined1 *)(_DAT_80921a70 + 0x1ff9) = uVar1;
  uVar1 = FUN_8000713c(param_6);
  *(undefined1 *)(_DAT_80921a70 + 0x1ffa) = uVar1;
  *(byte *)(_DAT_80921a70 + 0x1ffb) = *(byte *)(_DAT_80921a70 + 0x1ffb) & 0x7f;
  return 0;
}


/* 0x800073c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800073c8(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  *(byte *)(_DAT_80921a70 + 0x1ffb) = *(byte *)(_DAT_80921a70 + 0x1ffb) | 0x40;
  iVar1 = FUN_8000717c(*(undefined1 *)(_DAT_80921a70 + 0x1ffc));
  iVar2 = iVar1 + 2000;
  if (0x4f < iVar1) {
    iVar2 = iVar1 + 0x76c;
  }
  *param_1 = iVar2;
  uVar3 = FUN_8000717c(*(undefined1 *)(_DAT_80921a70 + 0x1ffd));
  *param_2 = uVar3;
  uVar3 = FUN_8000717c(*(undefined1 *)(_DAT_80921a70 + 0x1ffe));
  *param_3 = uVar3;
  uVar3 = FUN_8000717c(*(undefined1 *)(_DAT_80921a70 + 0x1ff8));
  *param_4 = uVar3;
  uVar3 = FUN_8000717c(*(undefined1 *)(_DAT_80921a70 + 0x1ff9));
  *param_5 = uVar3;
  uVar3 = FUN_8000717c(*(byte *)(_DAT_80921a70 + 0x1ffa) & 0x7f);
  *param_6 = uVar3;
  *(byte *)(_DAT_80921a70 + 0x1ffb) = *(byte *)(_DAT_80921a70 + 0x1ffb) & 0xbf;
  return 0;
}


/* 0x800074f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800074f4(void)

{
  FUN_8000717c(*(byte *)(_DAT_80921a70 + 0x1ffa) & 0x7f);
  return;
}


/* 0x80007520 */

undefined4 FUN_80007520(void)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_800073c8(&local_20,&local_1c,&local_18,&local_14,&local_10,&local_c);
  FUN_805f2918(s__d__d__d___d___2d___2d_806c09f0,local_1c,local_18,local_20,local_14,local_10,
               local_c);
  return 0;
}


/* 0x80007590 */

int FUN_80007590(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  byte local_14 [4];

  iVar5 = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_18 = 0;
  local_14[0] = 0;
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\0') {
      FUN_8061fd60(&DAT_806c0a48,param_1,3);
      return 0;
    }
    iVar1 = FUN_805e5790(param_1,&DAT_806c0a4c);
    if (iVar1 != 0) {
      iVar1 = FUN_8000c84c(iVar1);
      iVar2 = FUN_800078ac(iVar1,&local_28,&local_24,&local_20,&local_1c,&local_1a);
      if (iVar2 != -1) {
        FUN_80005548(local_28,local_24,local_20,0x10,&local_18);
        FUN_800052c0(local_28,local_24,local_20,0x3c,local_14);
        if ((local_18 & 0xc0000000) != 0xc0000000) {
          local_18 = local_18 & 0x1fffffff | 0xa0000000;
        }
        iVar5 = FUN_805f84d4(0x30c);
        if (iVar5 != 0) {
          FUN_80604a5c(iVar5,0x30c);
          uVar4 = (uint)local_14[0];
          iVar2 = 0x400;
          if (uVar4 < 0x46) {
            iVar2 = 0x400 << (uVar4 - 0x41 & 0x1f);
          }
          *(int *)(iVar5 + 0x2d4) = iVar2;
          *(uint *)(iVar5 + 0x2d0) = uVar4 << 2;
          *(undefined4 *)(iVar5 + 0x2c4) = local_28;
          *(undefined4 *)(iVar5 + 0x2c8) = local_24;
          *(undefined4 *)(iVar5 + 0x2cc) = local_20;
          uVar3 = FUN_80610fb8(0,1);
          *(undefined4 *)(iVar5 + 0x2b0) = uVar3;
          if (*(int *)(iVar5 + 0x2b0) != 0) {
            uVar3 = FUN_8000d2d0(iVar5,local_1c,local_1a,iVar1,iVar5 + 0x2c4,local_18);
            *(undefined4 *)(iVar5 + 0x2ac) = uVar3;
            if (*(int *)(iVar5 + 0x2ac) != 0) {
              uVar3 = FUN_806162a4();
              *(undefined4 *)(iVar5 + 0x2b8) = uVar3;
              if (*(int *)(iVar5 + 0x2b8) != 0) {
                *(undefined4 *)(iVar5 + 700) = 0;
                iVar2 = FUN_805dea44(iVar5,iVar5,&DAT_806c0a50,iVar1,&PTR_FUN_806c0a14,
                                     s_END_et_Driver_806c0a54);
                if (((iVar2 != -1) &&
                    (iVar2 = FUN_805de948(iVar5 + 0x84,6,*(int *)(iVar5 + 0x2ac) + 0x58,6,0x23ee,
                                          100000000), iVar2 != -1)) &&
                   (iVar2 = FUN_80007a70(iVar5), iVar2 != -1)) {
                  FUN_805deb18(iVar5,0x8022);
                  iVar2 = FUN_806215f0(*(undefined4 *)(iVar5 + 0x2d0),FUN_80008050,iVar5);
                  if (iVar2 != -1) {
                    *(int *)(iVar1 * 4 + -0x7f6de580) = iVar5;
                    iVar1 = iVar5;
                    *(int *)(iVar5 + 0x308) = DAT_806c0a10;
                    DAT_806c0a10 = iVar1;
                    return iVar5;
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_800079c0(iVar5);
  }
  return 0;
}


/* 0x80007858 */

undefined4 FUN_80007858(int param_1)

{
  FUN_805de918();
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2ac) + 4) * 4 + -0x7f6de580) = 0;
  FUN_800079c0(param_1);
  return 0;
}


/* 0x800078ac */

undefined4
FUN_800078ac(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined2 *param_5,undefined2 *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = 0;
  while ((((iVar2 = FUN_800050c0(0x200,iVar3,param_2,param_3,param_4), iVar2 != 0 ||
           (iVar2 = FUN_80005db0(*param_2,*param_3,*param_4,0,param_5), iVar2 != 0)) ||
          (iVar2 = FUN_80005db0(*param_2,*param_3,*param_4,2,param_6), iVar2 != 0)) ||
         ((iVar2 = FUN_8000d290(*param_5,*param_6), iVar2 == 0 ||
          (bVar1 = iVar4 != param_1, iVar4 = iVar4 + 1, bVar1))))) {
    iVar3 = iVar3 + 1;
    if (0x1f < iVar3) {
      return 0xffffffff;
    }
  }
  return 0;
}


/* 0x800079c0 */

void FUN_800079c0(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x2b8) != 0) {
      FUN_8061643c(*(undefined4 *)(param_1 + 0x2b8));
      *(undefined4 *)(param_1 + 0x2b8) = 0;
    }
    if (*(int *)(param_1 + 0x2ac) != 0) {
      FUN_8000d3b8(*(undefined4 *)(param_1 + 0x2ac));
      *(undefined4 *)(param_1 + 0x2ac) = 0;
    }
    FUN_80007b5c(param_1);
    piVar2 = &DAT_806c0a10;
    for (iVar1 = DAT_806c0a10; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x308)) {
      if (*piVar2 == param_1) {
        *piVar2 = *(int *)(param_1 + 0x308);
        break;
      }
      iVar1 = *piVar2;
      piVar2 = (int *)(iVar1 + 0x308);
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80007a70 */

undefined4 FUN_80007a70(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_805f84d4(0x58);
  *(undefined4 *)(param_1 + 0x2a8) = uVar1;
  if (*(int *)(param_1 + 0x2a8) != 0) {
    *(undefined4 *)(param_1 + 0x2e8) = 0x400;
    *(undefined4 *)(param_1 + 0x2ec) = 0x400;
    *(undefined4 *)(param_1 + 0x2fc) = 0x400;
    *(undefined4 *)(param_1 + 0x2f8) = 0x7fc;
    *(int *)(param_1 + 0x2f4) = (*(int *)(param_1 + 0x2e8) + *(int *)(param_1 + 0x2ec)) * 0x24;
    uVar1 = FUN_805f84d4(*(undefined4 *)(param_1 + 0x2f4));
    *(undefined4 *)(param_1 + 0x2f0) = uVar1;
    if (*(int *)(param_1 + 0x2f0) != 0) {
      *(int *)(param_1 + 0x304) = *(int *)(param_1 + 0x2fc) * 0x804 + 4;
      uVar1 = FUN_805f6fb4(0x800,*(undefined4 *)(param_1 + 0x304));
      *(undefined4 *)(param_1 + 0x300) = uVar1;
      if ((*(int *)(param_1 + 0x300) != 0) &&
         (iVar2 = FUN_803fffc0(*(undefined4 *)(param_1 + 0x2a8),param_1 + 0x2e8,param_1 + 0x2f8,1,0)
         , iVar2 != -1)) {
        return 0;
      }
    }
  }
  FUN_80007b5c(param_1);
  return 0xffffffff;
}


/* 0x80007b5c */

void FUN_80007b5c(int param_1)

{
  if (*(int *)(param_1 + 0x300) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x300));
    *(undefined4 *)(param_1 + 0x304) = 0;
    *(undefined4 *)(param_1 + 0x300) = 0;
  }
  if (*(int *)(param_1 + 0x2f0) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x2f0));
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    *(undefined4 *)(param_1 + 0x2f0) = 0;
  }
  if (*(int *)(param_1 + 0x2a8) != 0) {
    FUN_8040000c(*(undefined4 *)(param_1 + 0x2a8));
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  return;
}


/* 0x80007bdc */

void FUN_80007bdc(int param_1)

{
  FUN_800081f4();
  FUN_80007c24(param_1);
  FUN_8000d46c(*(undefined4 *)(param_1 + 0x2ac));
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 0x41;
  return;
}


/* 0x80007c24 */

void FUN_80007c24(int param_1)

{
  FUN_8000d410(*(undefined4 *)(param_1 + 0x2ac));
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffffbf;
  return;
}


/* 0x80007c64 */

void FUN_80007c64(int param_1)

{
  *(undefined4 *)(param_1 + 0x1ac) = 1;
  return;
}


/* 0x80007c74 */

void FUN_80007c74(int param_1)

{
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  return;
}


/* 0x80007c80 */

void FUN_80007c80(int param_1)

{
  undefined4 uVar1;

  FUN_8000d498(*(undefined4 *)(param_1 + 0x2ac));
  FUN_805de8a4(param_1,0x41);
  if (*(int *)(param_1 + 700) == 0) {
    uVar1 = FUN_80003e5c();
    FUN_80616714(*(undefined4 *)(param_1 + 0x2b8),uVar1,FUN_80007df8,param_1);
    *(undefined4 *)(param_1 + 700) = 1;
  }
  return;
}


/* 0x80007cf0 */

void FUN_80007cf0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x2ac);
  if (*(int *)(param_1 + 700) != 0) {
    FUN_806168dc(*(undefined4 *)(param_1 + 0x2b8));
    *(undefined4 *)(param_1 + 700) = 0;
  }
  FUN_8000d4c4(uVar2,param_2);
  FUN_805de890(param_1,0x41);
  while (iVar1 = FUN_8000875c(param_1 + 0x2d8), iVar1 != 0) {
    FUN_804001f0(iVar1);
  }
  return;
}


/* 0x80007d7c */

undefined4 FUN_80007d7c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 < 0x1000) {
    uVar1 = 0x1000;
  }
  else {
    FUN_805f2cf0(param_2,s_et_d___s__s_version__s_806c0a64,
                 *(undefined4 *)(*(int *)(param_1 + 0x2ac) + 4),s_Apr_11_2018_806c0a7c,
                 s_14_51_39_806c0a88,s_2002_7_11_0_806c0a94);
    uVar1 = FUN_805e5490(param_2);
  }
  return uVar1;
}


/* 0x80007df8 */

void FUN_80007df8(undefined4 param_1)

{
  FUN_803f9010(FUN_80007e30,param_1,0,0,0,0);
  return;
}


/* 0x80007e30 */

void FUN_80007e30(int param_1)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  FUN_8000d6f0(*(undefined4 *)(param_1 + 0x2ac));
  uVar1 = FUN_80003e5c();
  FUN_80616714(*(undefined4 *)(param_1 + 0x2b8),uVar1,FUN_80007df8,param_1);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return;
}


/* 0x80007e98 */

void FUN_80007e98(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x2ac);
  uVar1 = **(uint **)(iVar3 + 0x30);
  while (((8 < uVar1 && (*(int *)(iVar3 + 0x2c) == 0)) &&
         (iVar2 = FUN_8000875c(param_1 + 0x2d8), iVar2 != 0))) {
    (**(code **)(*(int *)(iVar3 + 0x44) + 0x14))(*(undefined4 *)(iVar3 + 0x48),iVar2);
    *(int *)(iVar3 + 0x214) = *(int *)(iVar3 + 0x214) + 1;
    *(int *)(iVar3 + 0x218) = *(int *)(iVar3 + 0x218) + *(int *)(iVar2 + 0xc);
    uVar1 = **(uint **)(iVar3 + 0x30);
  }
  return;
}


/* 0x80007f48 */

void FUN_80007f48(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x44);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x2ac) + 0x48);
  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  if ((param_2 & 2) != 0) {
    while (iVar1 = (**(code **)(iVar2 + 0x18))(uVar3), iVar1 != 0) {
      FUN_800080fc(param_1,iVar1);
    }
    (**(code **)(iVar2 + 0x1c))(uVar3);
  }
  if ((param_2 & 1) != 0) {
    (**(code **)(iVar2 + 0x30))(uVar3,0);
  }
  if (((param_2 & 4) != 0) && (iVar1 = (**(code **)(iVar2 + 0x24))(uVar3), iVar1 != 0)) {
    FUN_80007bdc(param_1);
  }
  if (*(int *)(param_1 + 0x2e0) != 0) {
    FUN_80007e98(param_1);
  }
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  (**(code **)(iVar2 + 0x28))(uVar3);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return;
}


/* 0x80008050 */

void FUN_80008050(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2ac);
  if (((*(int *)(iVar2 + 8) != 0) &&
      (uVar1 = (**(code **)(*(int *)(iVar2 + 0x44) + 0x20))(*(undefined4 *)(iVar2 + 0x48)),
      (uVar1 & 0x10) != 0)) && (*(int *)(param_1 + 0x2b4) == 0)) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2ac) + 0x44) + 0x2c))
              (*(undefined4 *)(*(int *)(param_1 + 0x2ac) + 0x48));
    *(undefined4 *)(param_1 + 0x2b4) = 1;
    FUN_803f9010(FUN_80007f48,param_1,uVar1,0,0,0);
  }
  return;
}


/* 0x800080fc */

void FUN_800080fc(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_30 [32];

  iVar1 = *(int *)(param_2 + 8);
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x1e;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -0x1e;
  *(int *)(*(int *)(param_1 + 0x2ac) + 0x21c) = *(int *)(*(int *)(param_1 + 0x2ac) + 0x21c) + 1;
  *(int *)(*(int *)(param_1 + 0x2ac) + 0x220) =
       *(int *)(*(int *)(param_1 + 0x2ac) + 0x220) + *(int *)(param_2 + 0xc);
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -4;
  if ((*(ushort *)(iVar1 + 2) & 0xf) == 0) {
    *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) | 2;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0xc);
    FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
    FUN_805de830(param_1,param_2);
    FUN_805de9d0(param_1 + 0x84,1,1);
    FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  }
  else {
    FUN_8000cb7c(*(int *)(param_2 + 8) + 6,auStack_30);
    FUN_804001b0(param_2);
  }
  return;
}


/* 0x800081f4 */

void FUN_800081f4(void)

{
  return;
}


/* 0x800081fc */

undefined4 FUN_800081fc(int param_1)

{
  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  FUN_80007c80(param_1);
  FUN_80621550(*(undefined4 *)(param_1 + 0x2d4));
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return 0;
}


/* 0x80008250 */

undefined4 FUN_80008250(int param_1)

{
  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  FUN_80007cf0(param_1,1);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return 0;
}


/* 0x8000829c */

undefined4 FUN_8000829c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_805de858(param_1,0xffffffff);
  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  if (*(uint *)(param_1 + 0x2e0) < 0x33) {
    FUN_80008718(param_1 + 0x2d8,param_2);
    FUN_80007e98(param_1);
    FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
    FUN_805de874(param_1);
    FUN_805de9d0(param_1 + 0x84,3,1);
    uVar1 = 0;
  }
  else {
    *(int *)(*(int *)(param_1 + 0x2ac) + 0x228) = *(int *)(*(int *)(param_1 + 0x2ac) + 0x228) + 1;
    *(int *)(*(int *)(param_1 + 0x2ac) + 0x224) = *(int *)(*(int *)(param_1 + 0x2ac) + 0x224) + 1;
    FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
    FUN_805de874(param_1);
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


/* 0x8000836c */

undefined4 FUN_8000836c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2ac);
  if (param_2 != -0x7ffb96f1) {
    if (param_2 < -0x7ffb96f0) {
      if (param_2 == -0x7ffb96fa) {
        if (param_3 == (undefined4 *)0x0) {
          return 0x16;
        }
        FUN_8061fd60(param_3,param_1 + 0x198,6);
        FUN_8061fd60(param_3,iVar1 + 0x58,6);
LAB_8000849c:
        FUN_80008554(param_1);
        return 0;
      }
      if (param_2 < -0x7ffb96f9) {
        if (param_2 == -0x7ffb96fc) {
          if ((int)param_3 < 0) {
            FUN_805de890(param_1,~(uint)param_3);
          }
          else {
            FUN_805de8a4(param_1,param_3);
          }
          goto LAB_8000849c;
        }
        uVar2 = 0x16;
      }
      else {
        if (param_2 == -0x7ffb96f2) {
          return 0;
        }
        uVar2 = 0x16;
      }
    }
    else {
      if (param_2 == 0x40046907) {
        if (param_3 == (undefined4 *)0x0) {
          return 0x16;
        }
        FUN_8061fd60(iVar1 + 0x58,param_3,6);
        return 0;
      }
      if (param_2 < 0x40046908) {
        if (param_2 == 0x40046905) {
          uVar2 = FUN_805de8b4(param_1);
          *param_3 = uVar2;
          return 0;
        }
        uVar2 = 0x16;
      }
      else {
        if (param_2 == 0x40046908) {
          if (param_3 == (undefined4 *)0x0) {
            return 0x16;
          }
          *param_3 = 0x5ee;
          return 0;
        }
        if (param_2 == 0x40046910) {
          if (param_3 == (undefined4 *)0x0) {
            return 0x16;
          }
          *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(iVar1 + 0x22c);
          *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(iVar1 + 0x224);
          *(undefined4 *)(param_1 + 0x1b4) = *(undefined4 *)(iVar1 + 0x220);
          *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(iVar1 + 0x218);
          *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(iVar1 + 0x21c);
          *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(iVar1 + 0x214);
          FUN_8061fd60(param_1 + 0x84,param_3,0x204);
          return 0;
        }
        uVar2 = 0x16;
      }
    }
  }
  return uVar2;
}


/* 0x80008554 */

void FUN_80008554(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  iVar3 = 0;
  *(uint *)(*(int *)(param_1 + 0x2ac) + 0xc) = *(uint *)(param_1 + 0x7c) >> 8 & 1;
  *(uint *)(*(int *)(param_1 + 0x2ac) + 0x128) = *(uint *)(param_1 + 0x7c) >> 9 & 1;
  iVar1 = FUN_805de8d8(param_1);
  if (iVar1 != 0) {
    iVar2 = 100;
    do {
      iVar3 = iVar3 + 1;
      FUN_8061fd60(iVar1 + 8,*(int *)(param_1 + 0x2ac) + iVar2,6);
      iVar1 = FUN_805de8f4(iVar1);
      iVar2 = iVar2 + 6;
    } while (iVar1 != 0);
  }
  *(int *)(*(int *)(param_1 + 0x2ac) + 0x124) = iVar3;
  if ((*(uint *)(param_1 + 0x7c) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x7c) & 0x40) != 0) {
      FUN_80007cf0(param_1,1);
    }
  }
  else {
    FUN_80007c80(param_1);
  }
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return;
}


/* 0x80008670 */

undefined4 FUN_80008670(int param_1)

{
  int iVar1;

  iVar1 = FUN_803f4930(param_1 + 0x288);
  if (iVar1 == 0x34) {
    FUN_80008554(param_1);
  }
  return 0;
}


/* 0x800086b4 */

undefined4 FUN_800086b4(int param_1)

{
  int iVar1;

  iVar1 = FUN_803f4b14(param_1 + 0x288);
  if (iVar1 == 0x34) {
    FUN_80008554(param_1);
  }
  return 0;
}


/* 0x800086f8 */

void FUN_800086f8(int param_1)

{
  FUN_803f4bc0(param_1 + 0x288);
  return;
}


/* 0x80008718 */

undefined4 FUN_80008718(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[1] == 0) {
    param_1[1] = param_2;
    *param_1 = param_1[1];
  }
  else {
    *(undefined4 *)(param_1[1] + 4) = param_2;
    param_1[1] = param_2;
  }
  param_1[2] = param_1[2] + 1;
  return param_1[2];
}


/* 0x8000875c */

int FUN_8000875c(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = *(int *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = 0;
    param_1[2] = param_1[2] + -1;
    if (*param_1 == 0) {
      param_1[1] = 0;
    }
  }
  return iVar1;
}


/* 0x80008798 */

int FUN_80008798(int param_1,int param_2)

{
  int iVar1;

  iVar1 = DAT_806c0a10;
  while ((iVar1 != 0 &&
         (((*(int *)(param_1 + 0x2ac) == 0 || (*(int *)(iVar1 + 0x2c4) != *(int *)(param_1 + 0x2c4))
           ) || (*(int *)(*(int *)(iVar1 + 0x2ac) + 0x4c) != param_2))))) {
    iVar1 = *(int *)(iVar1 + 0x308);
  }
  return iVar1;
}


/* 0x800087e8 */

undefined2 FUN_800087e8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x2ac) + 0x44) + 0x48))
                    (*(undefined4 *)(*(int *)(param_1 + 0x2ac) + 0x48),param_2,param_3);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return uVar1;
}


/* 0x8000885c */

void FUN_8000885c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_80621c94(*(undefined4 *)(param_1 + 0x2b0),0xffffffff);
  (**(code **)(*(int *)(*(int *)(param_1 + 0x2ac) + 0x44) + 0x4c))
            (*(undefined4 *)(*(int *)(param_1 + 0x2ac) + 0x48),param_2,param_3,param_4);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x2b0));
  return;
}


/* 0x800088e0 */

void FUN_800088e0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;

  if ((*(int *)(param_1 + 0xc) == 2) && (iVar1 = FUN_80008bc4(), iVar1 == 0)) {
    *(short *)param_2 = (short)param_3;
    *(short *)((int)param_2 + 2) = (short)((uint)param_3 >> 0x10);
  }
  else {
    *param_2 = param_3;
  }
  return;
}


/* 0x80008954 */

uint * FUN_80008954(uint param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;

  puVar1 = (uint *)FUN_805f84d4(0x78);
  if (puVar1 == (uint *)0x0) {
    FUN_805f2918(s_sb_kattach__malloc_failed__806c0aa0);
  }
  else {
    FUN_80604a5c(puVar1,0x78);
    puVar1[0xb] = 0x11;
    puVar1[8] = puVar1[0xb];
    puVar1[3] = 0;
    puVar1[7] = 0;
    puVar1[5] = (uint)&DAT_b8000000;
    puVar1[6] = puVar1[5];
    FUN_80008d28(puVar1);
    if (puVar1[8] < 0x10) {
      if (puVar1[0xb] < 0x10) {
        uVar2 = FUN_80009014(puVar1,0x800,0);
        if (uVar2 < 0x10) {
          uVar2 = FUN_80008c60(puVar1,uVar2,0,0,0);
          *puVar1 = uVar2 & 0xffff;
          puVar1[1] = uVar2 >> 0x10 & 0xf;
          return puVar1;
        }
        *puVar1 = param_1;
        puVar1[1] = param_2;
        return puVar1;
      }
      FUN_805f2918(s_sb_attach__gpio_control_core_not_806c0adc);
    }
    else {
      FUN_805f2918(s_sb_attach__pci_core_not_found_806c0abc);
    }
    FUN_805f84f8(puVar1);
  }
  return (uint *)0x0;
}


/* 0x80008aa8 */

uint FUN_80008aa8(int param_1)

{
  return (*(uint *)(*(int *)(param_1 + 0x14) + 0xffc) & 0xfff0) >> 4;
}


/* 0x80008ac0 */

uint FUN_80008ac0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte local_18 [8];

  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 1) {
    uVar1 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0x80,4);
  }
  else if (iVar3 == 0) {
    uVar1 = FUN_80009820(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xfb0));
  }
  else {
    if (iVar3 != 2) {
      uVar1 = 0xe8000000;
      goto LAB_80008b94;
    }
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x397,local_18,1);
    uVar1 = (uint)local_18[0];
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x398,local_18,1);
    uVar2 = (uint)local_18[0];
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x399,local_18,1);
    uVar1 = uVar1 << 0xc | uVar2 << 0x10 | (uint)local_18[0] << 0x18;
  }
  uVar1 = uVar1 + 0xe8000000;
LAB_80008b94:
  return uVar1 >> 0xc;
}


/* 0x80008bc4 */

uint FUN_80008bc4(int param_1)

{
  return *(uint *)(*(int *)(param_1 + 0x14) + 0xffc) & 0xf;
}


/* 0x80008bd8 */

uint FUN_80008bd8(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 != 0 || param_3 != 0) {
    FUN_800088e0(param_1,iVar1 + 0xf98,*(uint *)(iVar1 + 0xf98) & ~param_2 | param_3);
  }
  return *(uint *)(iVar1 + 0xf98) & 0x7ffe0000;
}


/* 0x80008c38 */

bool FUN_80008c38(int param_1)

{
  return (*(uint *)(*(int *)(param_1 + 0x14) + 0xf98) & 0x10003) == 0x10000;
}


/* 0x80008c60 */

uint FUN_80008c60(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  iVar1 = FUN_80008ac0();
  if (iVar1 == param_2) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar2 = FUN_8000906c(param_1,param_2);
  }
  puVar3 = (uint *)(iVar2 + param_3);
  if (param_4 != 0 || param_5 != 0) {
    FUN_800088e0(param_1,puVar3,*puVar3 & ~param_4 | param_5);
  }
  uVar4 = *puVar3;
  if (iVar1 != param_2) {
    FUN_8000906c(param_1,iVar1);
  }
  return uVar4;
}


/* 0x80008d28 */

void FUN_80008d28(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int local_30 [2];

  *(undefined4 *)(param_1 + 0x34) = 0x10;
  uVar7 = 0x11;
  uVar1 = FUN_80008ac0();
  uVar6 = 0;
  do {
    iVar2 = FUN_8000906c(param_1,uVar6);
    local_30[0] = 0;
    iVar3 = FUN_80623650(iVar2 + 0xffc,0,4,local_30);
    if (iVar3 != 0) {
      local_30[0] = 0;
    }
    if ((local_30[0] == -1 || local_30[0] == 0) ||
       ((uVar7 < 0x10 && (uVar4 = FUN_80008c60(param_1,uVar7,0xf90,0,0), (uVar4 & 0x20000) != 0))))
    break;
    iVar3 = FUN_80008aa8(param_1);
    *(int *)(uVar6 * 4 + param_1 + 0x38) = iVar3;
    if (((*(int *)(param_1 + 0xc) == 1) && (iVar3 == 0x804)) ||
       ((*(int *)(param_1 + 0xc) == 2 && (iVar3 == 0x80d)))) {
      FUN_800088e0(param_1,iVar2 + 0xf90,*(uint *)(iVar2 + 0xf90) & 0xfffdffff);
      uVar7 = uVar6;
    }
    if (iVar3 == 0x804) {
      uVar5 = FUN_80008bc4(param_1);
      *(undefined4 *)(param_1 + 0x24) = uVar5;
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x10);
  *(uint *)(param_1 + 0x34) = uVar6;
  uVar5 = FUN_80009014(param_1,0x804,0);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  uVar7 = FUN_80009014(param_1,0x800,0);
  if (uVar7 < 0x10) {
    uVar5 = FUN_80009014(param_1,0x800,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar5;
    uVar5 = 0x800;
  }
  else if ((*(uint *)(param_1 + 0x20) < 0x10) && (1 < *(uint *)(param_1 + 0x24))) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    uVar5 = 0x804;
  }
  else {
    iVar2 = FUN_80009014(param_1,0x811,0);
    if (iVar2 == 0) goto LAB_80008f28;
    uVar5 = FUN_80009014(param_1,0x811,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar5;
    uVar5 = 0x811;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar5;
LAB_80008f28:
  FUN_8000906c(param_1,uVar1);
  return;
}


/* 0x80008f64 */

void FUN_80008f64(int param_1)

{
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x14) != 0)) &&
       (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18))) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_805f84f8();
  }
  return;
}


/* 0x80008fb0 */

uint FUN_80008fb0(int param_1)

{
  uint uVar1;

  uVar1 = 0x4704;
  if ((((0x11 < param_1 - 0x4704U) && (uVar1 = 0x4610, 5 < param_1 - 0x4610U)) &&
      (uVar1 = 0x4402, 1 < param_1 - 0x4402U)) &&
     ((uVar1 = 0x4307, 2 < param_1 - 0x4305U && (uVar1 = 0x4301, param_1 != 0x4301)))) {
    uVar1 = -(uint)(param_1 - 0x4309U < 5) & 0x4309;
  }
  return uVar1;
}


/* 0x80009014 */

uint FUN_80009014(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar3 = param_1;
    do {
      if ((*(int *)(iVar3 + 0x38) == param_2) &&
         (bVar1 = iVar4 == param_3, iVar4 = iVar4 + 1, bVar1)) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar2 < *(uint *)(param_1 + 0x34));
  }
  return 0x11;
}


/* 0x8000906c */

undefined4 FUN_8000906c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte local_18 [8];

  if (param_2 < *(uint *)(param_1 + 0x34)) {
    iVar2 = *(int *)(param_1 + 0xc);
    uVar3 = param_2 * 0x1000 + 0x18000000;
    if (iVar2 == 1) {
      FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0x80,4,uVar3);
    }
    else if (iVar2 == 0) {
      if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)))
      {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (param_2 == *(uint *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
      }
      else {
        if ((uVar3 & 0xc0000000) != 0xc0000000) {
          uVar3 = uVar3 & 0x1fffffff | 0xa0000000;
        }
        *(uint *)(param_1 + 0x14) = uVar3;
      }
    }
    else if (iVar2 == 2) {
      local_18[0] = (byte)(uVar3 >> 0xc) & 0xf;
      FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x397,local_18,1);
      local_18[0] = (byte)(uVar3 >> 0x10);
      FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x398,local_18,1);
      local_18[0] = (byte)(uVar3 >> 0x18);
      FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x399,local_18,1);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    FUN_805f2918(s_sb_setcoreidx__coreidx__d_>__si__806c0b04,param_2,*(undefined4 *)(param_1 + 0x34)
                );
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800091d4 */

undefined4 FUN_800091d4(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80009014();
  uVar2 = 0;
  if (uVar1 < 0x10) {
    uVar2 = FUN_8000906c(param_1);
  }
  return uVar2;
}


/* 0x80009214 */

undefined4 FUN_80009214(undefined4 *param_1)

{
  return *param_1;
}


/* 0x80009220 */

undefined4 FUN_80009220(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0x80009244 */

undefined4 FUN_80009244(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0x80009250 */

undefined4 FUN_80009250(int param_1,undefined4 param_2)

{
  FUN_8061fd60(param_1 + 0x38,param_2,*(int *)(param_1 + 0x34) << 2);
  return *(undefined4 *)(param_1 + 0x34);
}


/* 0x80009288 */

void FUN_80009288(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x11;
  iVar1 = FUN_80008aa8();
  if (iVar1 == 0x804) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    uVar2 = FUN_80008ac0(param_1);
    iVar1 = FUN_800091d4(param_1,0x804,0);
  }
  *(undefined4 *)(iVar1 + 0x50) = 0xfd8;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  if (uVar2 < 0x10) {
    FUN_8000906c(param_1,uVar2);
  }
  return;
}


/* 0x80009314 */

void FUN_80009314(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  FUN_800094fc();
  FUN_800088e0(param_1,iVar3 + 0xf98,param_2 | 0x30001);
  uVar1 = *(undefined4 *)(iVar3 + 0xf98);
  iVar2 = FUN_80008aa8(param_1);
  if (iVar2 == 0x80a) {
    FUN_8000afe8(0x32);
  }
  else {
    FUN_8000c594(1);
  }
  if ((*(uint *)(iVar3 + 0xf9c) & 1) != 0) {
    FUN_800088e0(param_1,iVar3 + 0xf9c,0,param_4,uVar1);
  }
  if ((*(uint *)(iVar3 + 0xf90) & 0x60000) != 0) {
    FUN_800088e0(param_1,iVar3 + 0xf90,*(uint *)(iVar3 + 0xf90) & 0xfff9ffff);
  }
  FUN_800088e0(param_1,iVar3 + 0xf98,param_2 | 0x30000);
  uVar1 = *(undefined4 *)(iVar3 + 0xf98);
  FUN_8000c594(1);
  FUN_800088e0(param_1,iVar3 + 0xf98,param_2 | 0x10000,param_4,uVar1);
  FUN_8000c594(1);
  return;
}


/* 0x80009454 */

void FUN_80009454(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = *(uint *)(iVar3 + 0xfa8) & 0xffffff88 | 0x53;
  }
  else {
    iVar1 = FUN_80008aa8(param_1);
    if (iVar1 == 0x804) {
      uVar2 = *(uint *)(iVar3 + 0xfa8) & 0xffffff88 | 0x32;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0xfa8) & 0xffffff88;
    }
  }
  FUN_800088e0(param_1,iVar3 + 0xfa8,uVar2);
  FUN_80009288(param_1);
  return;
}


/* 0x800094fc */

void FUN_800094fc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if ((*(uint *)(iVar2 + 0xf98) & 1) == 0) {
    FUN_800088e0(param_1,iVar2 + 0xf98,0x10002);
    while ((*(uint *)(iVar2 + 0xf98) & 2) == 0) {
      FUN_8000c594(1);
    }
    while ((*(uint *)(iVar2 + 0xf9c) & 4) != 0) {
      FUN_8000c594(1);
    }
    FUN_800088e0(param_1,iVar2 + 0xf98,param_2 | 0x30003);
    uVar1 = *(undefined4 *)(iVar2 + 0xf98);
    FUN_8000c594(10);
    FUN_800088e0(param_1,iVar2 + 0xf98,param_2 | 3,param_4,uVar1);
    FUN_8000c594(1);
  }
  return;
}


/* 0x800095e4 */

void FUN_800095e4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x30) == 0x800) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = 0x80;
  }
  else {
    if (*(int *)(param_1 + 0x30) != 0x811) {
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = 0x40;
  }
  FUN_80008c60(param_1,uVar1,uVar2,0xffffffff,1);
  return;
}


/* 0x80009644 */

void FUN_80009644(int param_1)

{
  undefined4 uVar1;
  byte local_10 [8];

  uVar1 = FUN_800091d4(param_1,0x812,0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_80008ac0(param_1);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x380,local_10,1);
  FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x3c0,local_10,1);
  local_10[0] = local_10[0] | 5;
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x3c0,local_10,1);
  return;
}


/* 0x800096d8 */

void FUN_800096d8(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar1 = FUN_80008ac0(param_1);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x14) + 0xf18);
    iVar2 = FUN_8000906c(param_1,*(undefined4 *)(param_1 + 0x20));
    if (*(uint *)(param_1 + 0x24) < 6) {
      FUN_800088e0(param_1,iVar2 + 0xf94,*(uint *)(iVar2 + 0xf94) | 1 << (uVar3 & 0x1f));
    }
    else {
      uVar3 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0x94,4);
      FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0x94,4,uVar3 | param_3 << 8);
    }
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 0xc;
    FUN_800088e0(param_1,iVar2 + 0xfa8,*(uint *)(iVar2 + 0xfa8) & 0xffffff88 | 0x32);
    FUN_80009288(param_1);
    FUN_8000906c(param_1,uVar1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x40000000;
    }
  }
  return;
}


/* 0x80009820 */

uint FUN_80009820(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 3;
  if (uVar1 == 0) {
    uVar1 = 0xffffff00;
  }
  else if (uVar1 == 1) {
    uVar1 = 0xfffff000;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar1 = 0xffff0000;
  }
  return param_1 & uVar1;
}


/* 0x800098b4 */

int FUN_800098b4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  uVar1 = FUN_80008ac0();
  iVar2 = FUN_80008aa8(param_1);
  uVar3 = 0;
  iVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + (uint)(*(int *)(param_1 + 0x38) == iVar2);
      param_1 = param_1 + 4;
    } while (uVar3 < uVar1);
  }
  return iVar4;
}


/* 0x80009930 */

uint FUN_80009930(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  switch(param_1 & 0x3f) {
  case 2:
    iVar3 = 2;
    break;
  case 3:
    iVar3 = 3;
    break;
  default:
    iVar3 = 0;
    break;
  case 5:
    iVar3 = 4;
    break;
  case 9:
    iVar3 = 5;
    break;
  case 0x11:
    iVar3 = 6;
    break;
  case 0x21:
    iVar3 = 7;
  }
  uVar1 = iVar3 * (((param_1 & 0x1f00) >> 8) + 5) * 24000000;
  if (uVar1 == 0) {
LAB_80009b48:
    return 0;
  }
  switch(param_2 & 0x3f) {
  case 2:
    uVar4 = 2;
    break;
  case 3:
    uVar4 = 3;
    break;
  default:
    uVar4 = 0;
    break;
  case 5:
    uVar4 = 4;
    break;
  case 9:
    uVar4 = 5;
    break;
  case 0x11:
    uVar4 = 6;
    break;
  case 0x21:
    uVar4 = 7;
  }
  iVar3 = ((param_2 & 0x1f00) >> 8) + 5;
  switch(param_2 >> 0x10 & 0x3f) {
  case 2:
    iVar2 = 2;
    break;
  case 3:
    iVar2 = 3;
    break;
  default:
    iVar2 = 0;
    break;
  case 5:
    iVar2 = 4;
    break;
  case 9:
    iVar2 = 5;
    break;
  case 0x11:
    iVar2 = 6;
    break;
  case 0x21:
    iVar2 = 7;
  }
  switch(param_2 >> 0x18 & 0x1f) {
  case 1:
    uVar4 = uVar4 * iVar3;
  case 0x11:
    uVar4 = uVar4 * iVar2;
    break;
  case 2:
    uVar4 = uVar4 * iVar3;
    break;
  default:
    goto LAB_80009b48;
  case 4:
    if (uVar4 == 0) {
      trap(0x1c00);
    }
    return uVar1 / uVar4;
  case 8:
    return uVar1;
  }
  if (uVar4 == 0) {
    trap(0x1c00);
  }
  return uVar1 / uVar4;
}


/* 0x80009b50 */

undefined4 FUN_80009b50(void)

{
  return 100000000;
}


/* 0x80009b5c */

undefined4 FUN_80009b5c(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint local_1d0;
  uint local_1cc [100];
  int local_3c;
  uint local_34;
  undefined4 local_2c;

  iVar7 = 0;
  puVar9 = &local_1d0;
  puVar6 = &DAT_80645a54;
  do {
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar9 = *puVar6;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar6 = puVar6 + 4;
    puVar9 = puVar9 + 4;
  } while (puVar6 != (uint *)0x80645be4);
  local_2c = FUN_80008ac0(param_1);
  iVar1 = FUN_800091d4(param_1,0x811,0);
  puVar6 = (uint *)(iVar1 + 0x44);
  if (iVar1 == 0) {
    iVar1 = FUN_800091d4(param_1,0x800,0);
    puVar6 = (uint *)(iVar1 + 0x90);
    if (iVar1 == 0) {
      return 0;
    }
    puVar9 = (uint *)(iVar1 + 0x94);
    piVar8 = (int *)(iVar1 + 0x98);
  }
  else {
    puVar9 = (uint *)(iVar1 + 0x48);
    piVar8 = (int *)(iVar1 + 0x4c);
  }
  uVar2 = *puVar6;
  local_34 = *puVar9;
  local_3c = *piVar8;
  if (param_3 == 0) {
    uVar3 = FUN_80009930(*puVar6,*piVar8);
    param_3 = 33000000;
    if (uVar3 < 0x17d7841) {
      param_3 = 25000000;
    }
  }
  uVar3 = 1;
  puVar5 = local_1cc + 4;
  iVar1 = 0;
  while ((param_2 < *(uint *)((int)local_1cc + iVar1 + -4) || (*puVar5 <= param_2))) {
    puVar5 = puVar5 + 5;
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 0x14;
    if (0x13 < uVar3) {
LAB_80009cf0:
      FUN_8000906c(param_1,local_2c);
      if (0x13 < uVar3) {
        return 0;
      }
      if ((uVar2 == *(ushort *)(local_1cc + (uVar3 - 1) * 5)) &&
         (local_34 == local_1cc[(uVar3 - 1) * 5 + 1] && local_3c == iVar7)) {
        return 1;
      }
      FUN_800095e4(param_1);
      return 0;
    }
  }
  *puVar6 = (uint)*(ushort *)((int)local_1cc + iVar1);
  *puVar9 = *(uint *)((int)local_1cc + iVar1 + 4);
  if (param_3 == 25000000) {
    iVar7 = *(int *)((int)local_1cc + iVar1 + 0xc);
  }
  else {
    iVar7 = *(int *)((int)local_1cc + iVar1 + 8);
  }
  *piVar8 = iVar7;
  goto LAB_80009cf0;
}


/* 0x80009d98 */

undefined4 FUN_80009d98(int param_1,uint param_2,undefined2 *param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;

  iVar3 = 0;
  uVar5 = param_4 + 1U >> 1;
  if (uVar5 != 0) {
    puVar4 = param_3;
    do {
      iVar1 = (param_2 >> 1) + iVar3;
      iVar3 = iVar3 + 1;
      *puVar4 = *(undefined2 *)(iVar1 * 2 + param_1);
      puVar4 = puVar4 + 1;
    } while (iVar3 < (int)uVar5);
  }
  if ((param_5 == 0) || (cVar2 = FUN_8000ceb4(param_3,param_4,0xff), cVar2 == -0x61)) {
    return 0;
  }
  return 1;
}


/* 0x80009e18 */

undefined4 FUN_80009e18(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 auStack_d0 [6];
  undefined2 auStack_c4 [39];
  ushort local_76;
  ushort local_74;
  ushort local_72 [5];
  ushort local_68;
  undefined2 local_66 [5];
  ushort local_5c;
  char local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 auStack_48 [32];

  iVar1 = FUN_80009d98(*(int *)(param_1 + 0x14) + 0x1000,0,auStack_d0,0x80,1);
  uVar2 = 0xffffffff;
  if ((iVar1 == 0) && (uVar2 = 0xfffffffe, local_51 == '\x01')) {
    iVar3 = FUN_805f84d4(0x1000);
    local_50 = (undefined1)((ushort)auStack_c4[0x1e] >> 8);
    local_4f = (undefined1)auStack_c4[0x1e];
    local_4e = (undefined1)((ushort)auStack_c4[0x1f] >> 8);
    local_4d = (undefined1)auStack_c4[0x1f];
    local_4c = (undefined1)((ushort)auStack_c4[0x20] >> 8);
    local_4b = (undefined1)auStack_c4[0x20];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar1 = FUN_805f2cf0(iVar3,s_il0macaddr__s_806c0b3c,auStack_48);
    iVar5 = iVar3 + iVar1 + 1;
    local_50 = (undefined1)((ushort)auStack_c4[0x21] >> 8);
    local_4f = (undefined1)auStack_c4[0x21];
    local_4e = (undefined1)((ushort)auStack_c4[0x22] >> 8);
    local_4d = (undefined1)auStack_c4[0x22];
    local_4c = (undefined1)((ushort)auStack_c4[0x23] >> 8);
    local_4b = (undefined1)auStack_c4[0x23];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar1 = FUN_805f2cf0(iVar5,s_et0macaddr__s_806c0b4c,auStack_48);
    iVar5 = iVar5 + iVar1 + 1;
    local_50 = (undefined1)((ushort)auStack_c4[0x24] >> 8);
    local_4f = (undefined1)auStack_c4[0x24];
    local_4e = (undefined1)((ushort)auStack_c4[0x25] >> 8);
    local_4d = (undefined1)auStack_c4[0x25];
    local_4c = (undefined1)((ushort)auStack_c4[0x26] >> 8);
    local_4b = (undefined1)auStack_c4[0x26];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar1 = FUN_805f2cf0(iVar5,s_et1macaddr__s_806c0b5c,auStack_48);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_et0phyaddr__d_806c0b6c,local_76 & 0x1f);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_et1phyaddr__d_806c0b7c,local_76 >> 5 & 0x1f);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_et0mdcport__d_806c0b8c,local_76 >> 0xe & 1);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_et1mdcport__d_806c0b9c,local_76 >> 0xf);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_boardrev__d_806c0bac,local_74 & 0xff);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_cc__d_806c0bb8,local_74 >> 8 & 0xf);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_aa0__d_806c0bc0,local_74 >> 0xc & 3);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_aa1__d_806c0bc8,local_74 >> 0xe);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_pa0maxpwr__d_806c0bd0,local_68 & 0xff);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_pa1maxpwr__d_806c0be0,local_68 >> 8);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = 0;
    do {
      iVar4 = FUN_805f2cf0(iVar5,s_pa0b_d__d_806c0bf0,iVar1,auStack_d0[iVar1 + 0x2f]);
      iVar5 = iVar5 + iVar4 + 1;
      iVar4 = iVar1 + 1;
      iVar1 = FUN_805f2cf0(iVar5,s_pa1b_d__d_806c0bfc,iVar1,auStack_c4[iVar1 + 0x2f]);
      iVar5 = iVar5 + iVar1 + 1;
      iVar1 = iVar4;
    } while (iVar4 < 5);
    iVar1 = FUN_805f2cf0(iVar5,s_ag0__d_806c0c08,local_5c & 0xff);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_ag1__d_806c0c10,local_5c >> 8);
    iVar5 = iVar5 + iVar1 + 1;
    iVar1 = FUN_805f2cf0(iVar5,s_oem__02x_02x_02x_02x_02x_02x_02x_806c0c18,local_72[0] >> 8,
                         local_72[0] & 0xff,local_72[1] >> 8,local_72[1] & 0xff,local_72[2] >> 8,
                         local_72[2] & 0xff,local_72[3] >> 8,local_72[3] & 0xff);
    iVar5 = iVar5 + iVar1;
    *(undefined1 *)(iVar5 + 1) = 0;
    iVar1 = (iVar5 + 2) - iVar3;
    if (iVar1 == 0x1000) {
      *param_2 = iVar3;
    }
    else {
      iVar5 = FUN_805f84d4(iVar1);
      FUN_8061fd60(iVar3,iVar5,iVar1);
      FUN_805f84f8(iVar3);
      *param_2 = iVar5;
    }
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8000a2a4 */

undefined4 FUN_8000a2a4(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_18;
  byte local_17 [7];

  iVar1 = 999;
  local_18 = param_2;
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39b,&local_18,1);
  do {
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x39b,local_17,1);
    iVar1 = iVar1 + -1;
    if ((local_17[0] & 8) != 0) {
      return 0;
    }
  } while (iVar1 != -1);
  return 1;
}


/* 0x8000a32c */

bool FUN_8000a32c(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;

  iVar1 = (param_2 & 0xffff) << 1;
  local_17 = (undefined1)iVar1;
  local_18 = (undefined1)((uint)iVar1 >> 8);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39f,&local_18,1);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39e,&local_17,1);
  iVar1 = FUN_8000a2a4(param_1,2);
  if (iVar1 == 0) {
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x39d,&local_16,1);
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0x39c,(int)&local_16 + 1,1);
    *param_3 = local_16;
  }
  return iVar1 != 0;
}


/* 0x8000a3ec */

void FUN_8000a3ec(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d [5];

  iVar1 = (param_2 & 0xffff) << 1;
  local_f = (undefined1)iVar1;
  local_d[0] = (undefined1)param_3;
  local_10 = (undefined1)((uint)iVar1 >> 8);
  local_e = (undefined1)((uint)param_3 >> 8);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39f,&local_10,1);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39e,&local_f,1);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39d,&local_e,1);
  FUN_8000c6a8(*(undefined4 *)(param_1 + 0x10),0x39c,local_d,1);
  FUN_8000a2a4(param_1,1);
  return;
}


/* 0x8000a490 */

undefined4 FUN_8000a490(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;

  if ((param_2 & 1) == 0) {
    if ((param_3 & 1) != 0) {
      return 1;
    }
    if (0x200 < param_2 + param_3) {
      return 1;
    }
    if (*(int *)(param_1 + 0xc) != 1) {
      if (*(int *)(param_1 + 0xc) != 2) {
        return 1;
      }
      uVar2 = 0;
      if (param_3 >> 1 != 0) {
        do {
          iVar1 = FUN_8000a32c(param_1,(param_2 >> 1) + uVar2 & 0xffff,param_4);
          uVar2 = uVar2 + 1;
          if (iVar1 != 0) {
            return 1;
          }
          param_4 = param_4 + 2;
        } while (uVar2 < param_3 >> 1);
      }
      return 0;
    }
    iVar1 = FUN_80009d98(*(int *)(param_1 + 0x14) + 0x1000,param_2,param_4,param_3,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


/* 0x8000a584 */

undefined4 FUN_8000a584(int param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  ushort uVar4;
  undefined4 uVar3;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort uStack_23a;
  undefined2 local_238 [256];
  uint local_38;

  if ((param_2 & 1) == 0) {
    if ((param_3 & 1) != 0) {
      return 1;
    }
    uVar6 = param_2 + param_3;
    if (0x200 < uVar6) {
      return 1;
    }
    uVar8 = 0x80;
    if (*(int *)(param_1 + 0xc) == 2) {
      uVar8 = 0x200;
    }
    if (param_2 < uVar8) {
      if (uVar6 < uVar8) {
        uVar6 = uVar8;
      }
      uVar6 = uVar6 >> 1;
      iVar2 = FUN_8000a490(param_1,0,uVar6 << 1,local_238);
      if (iVar2 != 0) {
        return 1;
      }
      FUN_8061fd60(param_4,(int)local_238 + (param_2 & 0xfffffffe),param_3);
      uVar4 = FUN_8000ceb4(local_238,uVar8 - 1,0xff);
      param_2 = 0;
      *(ushort *)((int)local_238 + (uVar8 - 2)) =
           ~uVar4 << 8 | *(ushort *)((int)local_238 + (uVar8 - 2)) & 0xff;
      param_4 = local_238;
    }
    else {
      param_2 = param_2 >> 1;
      uVar6 = param_3 >> 1;
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar2 = *(int *)(param_1 + 0x14);
      local_38 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0x88,4);
      uVar8 = 0;
      local_38 = local_38 | 0x10;
      FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0x88,4,local_38);
      FUN_8000afe8(500);
      if (uVar6 != 0) {
        do {
          uVar1 = *param_4;
          param_4 = param_4 + 1;
          iVar5 = param_2 + uVar8;
          uVar8 = uVar8 + 1;
          *(undefined2 *)(iVar5 * 2 + iVar2 + 0x1000) = uVar1;
          FUN_8000afe8(0x14);
        } while (uVar8 < uVar6);
      }
      FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0x88,4,local_38 & 0xffffffef);
    }
    else {
      if (*(int *)(param_1 + 0xc) != 2) {
        return 1;
      }
      iVar2 = FUN_8000a2a4(param_1,4);
      if (iVar2 != 0) {
        return 1;
      }
      FUN_8000afe8(500);
      uVar8 = 0;
      if (uVar6 != 0) {
        do {
          uVar7 = param_2 + uVar8;
          uVar1 = *param_4;
          param_4 = param_4 + 1;
          uVar8 = uVar8 + 1;
          FUN_8000a3ec(param_1,uVar7 & 0xffff,uVar1);
          FUN_8000afe8(0x14);
        } while (uVar8 < uVar6);
      }
      iVar2 = FUN_8000a2a4(param_1,7);
      if (iVar2 != 0) goto LAB_8000a7c0;
    }
    FUN_8000afe8(500);
    uVar3 = 0;
  }
  else {
LAB_8000a7c0:
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8000a800 */

undefined4 FUN_8000a800(byte *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_58 [36];
  undefined4 *local_34;
  undefined4 *local_2c;

  bVar3 = false;
  local_34 = param_2;
  local_2c = param_3;
  puVar4 = (undefined1 *)FUN_805f84d4(0x1000);
  iVar11 = 0;
  pbVar6 = param_1;
  puVar9 = puVar4;
  do {
    bVar1 = *pbVar6;
    iVar12 = iVar11 + 2;
    bVar2 = param_1[iVar11 + 1];
    if (bVar1 == 0x22) {
      if (param_1[iVar12] == 4) {
        FUN_8000cb7c(param_1 + iVar11 + 4,auStack_58);
        iVar11 = FUN_805f2cf0(puVar9,s_il0macaddr__s_806c0c58,auStack_58);
        puVar9 = puVar9 + iVar11;
        goto LAB_8000ab14;
      }
    }
    else if (bVar1 < 0x23) {
      if (bVar1 == 0x20) {
        pbVar6 = param_1 + iVar12;
        iVar11 = FUN_805f2cf0(puVar9,s_manfid__d_806c0c40,CONCAT11(pbVar6[1],*pbVar6));
        iVar5 = FUN_805f2cf0(puVar9 + iVar11 + 1,s_prodid__d_806c0c4c,CONCAT11(pbVar6[3],pbVar6[2]))
        ;
        puVar9 = puVar9 + iVar11 + 1 + iVar5;
        goto LAB_8000ab14;
      }
    }
    else if (bVar1 == 0x80) {
      switch(param_1[iVar12]) {
      case 1:
        iVar5 = FUN_805f2cf0(puVar9,s_vendid__d_806c0c68,
                             CONCAT11(param_1[iVar11 + 4],param_1[iVar11 + 3]));
        puVar9 = puVar9 + iVar5 + 1;
        iVar5 = FUN_805f2cf0(puVar9,s_devid__d_806c0c74,
                             CONCAT11(param_1[iVar11 + 6],param_1[iVar11 + 5]));
        iVar11 = FUN_805f2cf0(puVar9 + iVar5 + 1,s_chiprev__d_806c0c80,
                              CONCAT11(param_1[iVar11 + 8],param_1[iVar11 + 7]));
        puVar9 = puVar9 + iVar5 + 1 + iVar11;
        break;
      case 2:
        iVar11 = FUN_805f2cf0(puVar9,s_boardrev__d_806c0c8c,param_1[iVar11 + 3]);
        puVar9 = puVar9 + iVar11;
        break;
      case 3:
        iVar5 = 0;
        iVar10 = iVar12;
        do {
          iVar8 = iVar5 + 1;
          iVar5 = FUN_805f2cf0(puVar9,s_pa0b_d__d_806c0cb0,iVar5,
                               CONCAT11(param_1[iVar10 + 2],param_1[iVar10 + 1]));
          puVar9 = puVar9 + iVar5 + 1;
          iVar5 = iVar8;
          iVar10 = iVar10 + 2;
        } while (iVar8 < 5);
        iVar11 = FUN_805f2cf0(puVar9,s_pa0maxpwr__d_806c0cbc,param_1[iVar11 + 0xd]);
        puVar9 = puVar9 + iVar11;
        break;
      case 4:
        iVar11 = FUN_805f2cf0(puVar9,s_oem__02x_02x_02x_02x_02x_02x_02x_806c0ccc,param_1[iVar11 + 3]
                              ,param_1[iVar11 + 4],param_1[iVar11 + 5],param_1[iVar11 + 6],
                              param_1[iVar11 + 7],param_1[iVar11 + 8],param_1[iVar11 + 9],
                              param_1[iVar11 + 10]);
        puVar9 = puVar9 + iVar11;
        break;
      case 5:
        iVar11 = FUN_805f2cf0(puVar9,s_cc__d_806c0ca8,param_1[iVar11 + 3]);
        puVar9 = puVar9 + iVar11;
        break;
      case 6:
        iVar11 = FUN_805f2cf0(puVar9,s_aa0__d_806c0c98,param_1[iVar11 + 3]);
        puVar9 = puVar9 + iVar11;
        break;
      case 7:
        bVar3 = true;
        iVar11 = FUN_805f2cf0(puVar9,s_ag0__d_806c0ca0,param_1[iVar11 + 3]);
        puVar9 = puVar9 + iVar11;
        break;
      default:
        goto switchD_8000a954_default;
      }
LAB_8000ab14:
      puVar9 = puVar9 + 1;
    }
switchD_8000a954_default:
    iVar11 = (uint)bVar2 + iVar12;
    pbVar6 = param_1 + iVar11;
    if (bVar1 == 0xff) {
      if (!bVar3) {
        iVar11 = FUN_805f2cf0(puVar9,s_ag0__d_806c0cf4,0xff);
        puVar9 = puVar9 + iVar11 + 1;
      }
      *puVar9 = 0;
      puVar9 = puVar9 + (1 - (int)puVar4);
      if (puVar9 == (undefined1 *)0x1000) {
        *local_34 = puVar4;
      }
      else {
        uVar7 = FUN_805f84d4(puVar9);
        FUN_8061fd60(puVar4,uVar7,puVar9);
        FUN_805f84f8(puVar4);
        *local_34 = uVar7;
      }
      *local_2c = puVar9;
      return 0;
    }
  } while( true );
}


/* 0x8000abdc */

undefined4 FUN_8000abdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x380);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8000c66c(*(undefined4 *)(param_1 + 0x10),0,iVar1,0x380);
    uVar2 = FUN_8000a800(iVar1,param_2,param_3);
    FUN_805f84f8(iVar1);
  }
  return uVar2;
}


/* 0x8000ac68 */

undefined4 FUN_8000ac68(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 1) {
      uVar1 = FUN_80009e18();
    }
    else if (iVar2 == 0) {
      uVar1 = 0;
      *param_2 = 0;
      *param_3 = 0;
    }
    else {
      uVar1 = 0xffffffff;
      if (iVar2 == 2) {
        uVar1 = FUN_8000abdc();
      }
    }
  }
  return uVar1;
}


/* 0x8000ace0 */

void FUN_8000ace0(int param_1)

{
  FUN_8000906c(param_1,*(undefined4 *)(param_1 + 0x2c));
  return;
}


/* 0x8000ad04 */

undefined4 FUN_8000ad04(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(param_1 + 0x30);
  uVar2 = 0;
  if (uVar1 != 0x804) {
    if (0x804 < uVar1) {
      if (uVar1 == 0x811) {
        return 0;
      }
      goto LAB_8000ad60;
    }
    if (uVar1 != 0x800) goto LAB_8000ad60;
  }
  uVar2 = 0x6c;
LAB_8000ad60:
  uVar2 = FUN_80008c60(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2,param_2,param_3);
  return uVar2;
}


/* 0x8000ad7c */

void FUN_8000ad7c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(param_1 + 0x30);
  uVar2 = 0;
  if (uVar1 != 0x804) {
    if (uVar1 < 0x805) {
      if (uVar1 != 0x800) goto LAB_8000add0;
    }
    else if (uVar1 != 0x811) goto LAB_8000add0;
  }
  uVar2 = 0x68;
LAB_8000add0:
  FUN_80008c60(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2,param_2,param_3);
  return;
}


/* 0x8000adec */

void FUN_8000adec(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = *(uint *)(param_1 + 0x30);
  uVar2 = 0;
  if (uVar1 != 0x804) {
    if (uVar1 < 0x805) {
      if (uVar1 != 0x800) goto LAB_8000ae40;
    }
    else if (uVar1 != 0x811) goto LAB_8000ae40;
  }
  uVar2 = 100;
LAB_8000ae40:
  FUN_80008c60(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2,param_2,param_3);
  return;
}


/* 0x8000ae5c */

void FUN_8000ae5c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 != 0x804) {
    if (uVar1 < 0x805) {
      if (uVar1 != 0x800) goto LAB_8000aea8;
    }
    else if (uVar1 != 0x811) goto LAB_8000aea8;
  }
  uVar2 = 0x60;
LAB_8000aea8:
  FUN_80008c60(param_1,*(undefined4 *)(param_1 + 0x2c),uVar2,0,0);
  return;
}


/* 0x8000aec4 */

void FUN_8000aec4(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;

  iVar2 = FUN_805f2cf0(param_2,s_si_0x_x_chip_0x_x_chiprev_0x_x_b_806c0cfc,param_1,*param_1,
                       param_1[1],*(undefined2 *)(param_1 + 2),*(undefined2 *)((int)param_1 + 10),
                       param_1[3]);
  iVar3 = FUN_805f2cf0(param_2 + iVar2,s_osh_0x_x_curmap_0x_x_806c0d44,param_1[4],param_1[5]);
  iVar3 = param_2 + iVar2 + iVar3;
  iVar2 = FUN_805f2cf0(iVar3,s_ccrev__d_pcirev__d_gpioidx__d_gp_806c0d5c,param_1[10],param_1[9],
                       param_1[0xb],param_1[0xc]);
  iVar3 = iVar3 + iVar2;
  iVar2 = FUN_805f2cf0(iVar3,s_cores__806c0d88);
  uVar4 = 0;
  iVar3 = iVar3 + iVar2;
  if (param_1[0xd] != 0) {
    puVar5 = param_1;
    do {
      puVar1 = puVar5 + 0xe;
      puVar5 = puVar5 + 1;
      iVar2 = FUN_805f2cf0(iVar3,s_0x_x_806c0d94,*puVar1);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + iVar2;
    } while (uVar4 < (uint)param_1[0xd]);
  }
  FUN_805f2cf0(iVar3,&DAT_806c0d9c);
  return;
}


/* 0x8000afe8 */

void FUN_8000afe8(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    do {
      FUN_8000c594(1000);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  return;
}


/* 0x8000b034 */

undefined4 FUN_8000b034(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}


/* 0x8000b040 */

uint FUN_8000b040(void)

{
  int iVar1;

  iVar1 = FUN_8000b034();
  return *(uint *)(iVar1 + 0xf18) & 0x3f;
}


/* 0x8000b068 */

uint FUN_8000b068(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;

  uVar7 = 0;
  uVar1 = FUN_8000b040();
  uVar2 = FUN_80008ac0(param_1);
  iVar3 = FUN_800091d4(param_1,0x805,0);
  if ((iVar3 != 0) || (iVar3 = FUN_800091d4(param_1,0x816,0), iVar3 != 0)) {
    uVar7 = 1;
    puVar6 = &DAT_80645c24;
    puVar5 = &DAT_80645c10;
    do {
      uVar4 = *puVar6;
      puVar6 = puVar6 + 1;
      if ((*(uint *)(iVar3 + 0xf08) & *puVar5) >> (uVar4 & 0x1f) == uVar1) break;
      uVar7 = uVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar7 < 5);
    uVar7 = uVar7 & -(uint)(uVar7 != 5);
  }
  FUN_8000906c(param_1,uVar2);
  return uVar7;
}


/* 0x8000b14c */

void FUN_8000b14c(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_800091d4(param_1,0x805,0);
  if (iVar1 == 0) {
    iVar1 = FUN_800091d4(param_1,0x816,0);
  }
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0xf94) = 0;
  }
  else {
    *(uint *)(iVar1 + 0xf08) = *(uint *)(iVar1 + 0xf08) | *(uint *)(&DAT_80645c0c + param_2 * 4);
  }
  return;
}


/* 0x8000b1d0 */

void FUN_8000b1d0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  FUN_800091d4(param_1,param_3,param_4);
  uVar1 = FUN_8000b040(param_1);
  iVar2 = FUN_800091d4(param_1,0x805,0);
  if (iVar2 == 0) {
    iVar2 = FUN_800091d4(param_1,0x816,0);
  }
  if (param_2 == 0) {
    *(uint *)(iVar2 + 0xf94) = *(uint *)(iVar2 + 0xf94) | 1 << (uVar1 & 0x1f);
  }
  else {
    *(uint *)(iVar2 + 0xf08) =
         uVar1 << (*(uint *)(&DAT_80645c20 + param_2 * 4) & 0x1f) |
         *(uint *)(iVar2 + 0xf08) & ~*(uint *)(&DAT_80645c0c + param_2 * 4);
  }
  return;
}


/* 0x8000b2a4 */

void FUN_8000b2a4(undefined4 param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    FUN_8000b14c(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  FUN_8000b1d0(param_1,0,0x807,0);
  FUN_8000b1d0(param_1,0,0x811,0);
  FUN_8000b1d0(param_1,2,0x806,1);
  FUN_8000b1d0(param_1,3,0x801,0);
  FUN_8000b1d0(param_1,4,0x804,0);
  return;
}


/* 0x8000b35c */

byte FUN_8000b35c(int param_1)

{
  int iVar1;
  byte bVar2;
  short local_18 [4];

  if (*(int *)(param_1 + 0xc) == 2) {
    bVar2 = 2;
  }
  else {
    bVar2 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0x28,4);
      if (iVar1 == 0) {
        iVar1 = FUN_80010734(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(param_1 + 0x10),0x1fe,2,local_18);
        bVar2 = 1;
        if (iVar1 == 0) {
          bVar2 = -(local_18[0] == 0x313) & 3U | 1;
        }
      }
      else {
        bVar2 = 3;
      }
    }
  }
  return bVar2;
}


/* 0x8000b408 */

uint FUN_8000b408(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 != 0 || param_3 != 0) {
    FUN_800088e0(param_1,iVar1 + 0xf9c,*(uint *)(iVar1 + 0xf9c) & ~param_2 | param_3);
  }
  return *(uint *)(iVar1 + 0xf9c) & 0x1fff0000;
}


/* 0x8000b468 */

undefined4 FUN_8000b468(int param_1)

{
  if ((param_1 != 0x4710) && (param_1 != 0x4610)) {
    if (param_1 == 0x4402) {
      return 3;
    }
    if (param_1 == 0x4307 || param_1 == 0x4301) {
      return 5;
    }
    if (param_1 == 0x4310) {
      return 8;
    }
    if (param_1 == 0x4306) {
      return 6;
    }
    if (param_1 != 0x4704) {
      if (param_1 == 0x5365) {
        return 7;
      }
      FUN_805f2918(s_sb_chip2numcores__unsupported_ch_806c0da0);
      return 1;
    }
  }
  return 9;
}


/* 0x8000b510 */

uint FUN_8000b510(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar1 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),4,4);
    uVar2 = uVar1 >> 0x1b & 1;
    if (uVar2 == 0) {
      return 0;
    }
    FUN_8000c634(*(undefined4 *)(param_1 + 0x10),4,4,uVar1);
  }
  return uVar2;
}


/* 0x8000b584 */

void FUN_8000b584(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar1 = FUN_80008ac0();
  *(undefined4 *)(param_1 + 0x2c) = 0x11;
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar3 = param_1;
    do {
      FUN_8000906c(param_1,uVar4);
      uVar2 = FUN_80008aa8(param_1);
      *(undefined4 *)(iVar3 + 0x38) = uVar2;
      if (*(int *)(iVar3 + 0x38) == 0x804) {
        *(uint *)(param_1 + 0x20) = uVar4;
        uVar2 = FUN_80008bc4(param_1);
        *(undefined4 *)(param_1 + 0x24) = uVar2;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < *(uint *)(param_1 + 0x34));
  }
  uVar4 = FUN_80009014(param_1,0x800,0);
  if (uVar4 < 0x10) {
    uVar2 = FUN_80009014(param_1,0x800,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uVar2 = 0x800;
  }
  else if ((*(uint *)(param_1 + 0x20) < 0x10) && (1 < *(uint *)(param_1 + 0x24))) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
    uVar2 = 0x804;
  }
  else {
    iVar3 = FUN_80009014(param_1,0x811,0);
    if (iVar3 == 0) goto LAB_8000b6b0;
    uVar2 = FUN_80009014(param_1,0x811,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    uVar2 = 0x811;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar2;
LAB_8000b6b0:
  FUN_8000906c(param_1,uVar1);
  return;
}


/* 0x8000b6e4 */

uint * FUN_8000b6e4(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
                   undefined4 param_6)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint *puVar7;

  puVar1 = (uint *)FUN_805f84d4(0x78);
  if (puVar1 == (uint *)0x0) {
    FUN_805f2918(s_sb_attach__malloc_failed__806c0dcc);
    return (uint *)0x0;
  }
  FUN_80604a5c(puVar1,0x78);
  puVar1[0xb] = 0x11;
  puVar1[8] = puVar1[0xb];
  puVar1[4] = param_2;
  puVar1[5] = param_3;
  puVar1[6] = puVar1[5];
  puVar1[3] = param_4;
  if (puVar1[3] == 1) {
    iVar2 = FUN_8000c5f4(param_2,0x88,4);
    if (iVar2 == -1) {
      puVar1[3] = 0;
    }
    else {
      puVar1[3] = 1;
    }
  }
  FUN_8000b510(puVar1);
  uVar3 = FUN_80008ac0(puVar1);
  puVar1[7] = uVar3;
  iVar2 = FUN_800106b0(puVar1[3],puVar1[5],param_2,param_5,param_6);
  if (iVar2 != 0) {
    FUN_805f2918(s_sb_attach__srom_var_init_failed_806c0de8);
LAB_8000ba14:
    FUN_805f84f8(puVar1);
    return (uint *)0x0;
  }
  puVar1[0xd] = 1;
  uVar3 = FUN_8000906c(puVar1,0);
  iVar2 = FUN_80008aa8(puVar1);
  puVar7 = (uint *)(uVar3 & -(uint)(iVar2 == 0x800));
  if (puVar7 == (uint *)0x0) {
    uVar3 = FUN_80008fb0(param_1);
    *puVar1 = uVar3;
    if (*puVar1 == 0) {
      FUN_805f2918(s_sb_attach__unrecognized_device_i_806c0e0c,param_1);
      goto LAB_8000ba14;
    }
    if (puVar1[3] == 2) {
      uVar3 = FUN_8000ce28(*param_5,s_chiprev_806c0e38);
      puVar1[1] = uVar3;
    }
    else if (puVar1[3] == 1) {
      uVar3 = FUN_8000c5f4(param_2,8,4);
      puVar1[1] = uVar3 & 0xff;
    }
    else {
      puVar1[1] = 0;
    }
  }
  else {
    *puVar1 = *puVar7 & 0xffff;
    puVar1[1] = *puVar7 >> 0x10 & 0xf;
  }
  uVar3 = FUN_8000b468(*puVar1);
  puVar1[0xd] = uVar3;
  FUN_8000906c(puVar1,puVar1[7]);
  FUN_8000b584(puVar1);
  if (0xf < puVar1[8]) {
    FUN_805f2918(s_sb_attach__pci_core_not_found_806c0e40);
    goto LAB_8000ba14;
  }
  if (0xf < puVar1[0xb]) {
    FUN_805f2918(s_sb_attach__gpio_control_core_not_806c0e60);
    goto LAB_8000ba14;
  }
  uVar3 = puVar1[3];
  if (uVar3 == 1) {
    uVar5 = FUN_8000c5f4(param_2,0x2c,4);
    *(short *)((int)puVar1 + 10) = (short)uVar5;
    uVar4 = (undefined2)((uint)uVar5 >> 0x10);
  }
  else {
    if (uVar3 == 0) {
      *(undefined2 *)((int)puVar1 + 10) = 0x14e4;
      uVar4 = 0xffff;
      if (param_5 == (undefined4 *)0x0) goto LAB_8000b9e4;
      uVar5 = *param_5;
      pcVar6 = s_boardtype_806c0e98;
    }
    else {
      if (uVar3 != 2) goto LAB_8000b9e8;
      uVar4 = FUN_8000ce28(*param_5,s_manfid_806c0e88);
      *(undefined2 *)((int)puVar1 + 10) = uVar4;
      uVar5 = *param_5;
      pcVar6 = s_prodid_806c0e90;
    }
    uVar4 = FUN_8000ce28(uVar5,pcVar6);
  }
LAB_8000b9e4:
  *(undefined2 *)(puVar1 + 2) = uVar4;
LAB_8000b9e8:
  if (*(short *)(puVar1 + 2) == 0) {
    FUN_805f2918(s_sb_attach__unknown_board_type_806c0ea4);
    *(undefined2 *)(puVar1 + 2) = 0x423;
    return puVar1;
  }
  return puVar1;
}


/* 0x8000ba4c */

uint FUN_8000ba4c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = FUN_80008ac0();
  iVar2 = FUN_8000906c(param_1,uVar1);
  if (*(uint *)(param_1 + 0x28) < 6) {
    uVar3 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb4,4);
    if ((uVar3 & 0x10) == 0) {
      uVar3 = 0x970fe;
      if (param_2 != 0) {
        uVar3 = 0x9a1d2;
      }
    }
    else {
      uVar3 = 0x5f5e1;
      if (param_2 != 0) {
        uVar3 = 0x81b32;
      }
    }
  }
  else {
    uVar3 = *(uint *)(iVar2 + 0xb8) & 7;
    iVar2 = (*(uint *)(iVar2 + 0xb8) >> 0x10) + 1;
    if (uVar3 == 0) {
      uVar3 = 25000;
      if (param_2 != 0) {
        uVar3 = 43000;
      }
    }
    else {
      if (uVar3 == 1) {
        if (param_2 == 0) {
          uVar3 = 19800000;
        }
        else {
          uVar3 = 20200000;
        }
      }
      else {
        if (uVar3 != 2) {
          return 0;
        }
        if (param_2 == 0) {
          uVar3 = 25000000;
        }
        else {
          uVar3 = 34000000;
        }
      }
      uVar3 = uVar3 / (uint)(iVar2 * 4);
      if (iVar2 == 0) {
        trap(0x1c00);
      }
    }
  }
  return uVar3;
}


/* 0x8000bb78 */

void FUN_8000bb78(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80009244();
  if (iVar1 == 1) {
    uVar2 = FUN_80008ac0(param_1);
    iVar1 = FUN_800091d4(param_1,0x800,0);
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 4) & 0x40000) != 0) {
        iVar3 = FUN_8000ba4c(param_1,1);
        *(uint *)(iVar1 + 0xb0) = (iVar3 * 0x96 + 999999U) / 1000000;
        *(uint *)(iVar1 + 0xb4) = (iVar3 * 0xf + 999999U) / 1000000;
      }
      FUN_8000906c(param_1,uVar2);
    }
  }
  return;
}


/* 0x8000bc70 */

uint FUN_8000bc70(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar1 = FUN_80008ac0();
  iVar2 = FUN_80009244(param_1);
  if (((iVar2 == 1) && (iVar2 = FUN_800091d4(param_1,0x800,0), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 4) & 0x40000) != 0)) {
    uVar3 = FUN_8000ba4c(param_1,0);
    uVar4 = ((*(int *)(iVar2 + 0xb0) + 2) * 1000000 + -1 + uVar3) / uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
  }
  FUN_8000906c(param_1,uVar1);
  return uVar4 & 0xffff;
}


/* 0x8000bd5c */

undefined4 FUN_8000bd5c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0xc) == 1) {
    uVar2 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb0,4);
    uVar3 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb4,4);
    uVar4 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb8,4);
    if ((param_2 == 0) || (uVar1 = 0, (uVar2 & 0x40) == 0)) {
      if (param_2 == 0) {
        FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0xb4,4,uVar3 & 0xffffffbf | 0x80);
        FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0xb8,4,uVar4 | 0xc0);
        uVar1 = 0;
      }
      else {
        FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0xb4,4,uVar3 | 0xc0);
        FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0xb8,4,uVar4 | 0xc0);
        FUN_8000c594(1000);
        FUN_8000c634(*(undefined4 *)(param_1 + 0x10),0xb4,4,(uVar3 | 0xc0) & 0xffffff7f);
        FUN_8000c594(5000);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8000be9c */

undefined4 FUN_8000be9c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar1 = FUN_80008ac0(param_1);
    iVar2 = FUN_800091d4(param_1,0x800,0);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 4) & 0x40000) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        if (param_2 == 1) {
          if (*(uint *)(param_1 + 0x28) < 6) goto LAB_8000bfb4;
          uVar3 = *(uint *)(iVar2 + 0xb8) | 0x800;
        }
        else if (param_2 == 0) {
          FUN_8000bd5c(param_1,1);
          if (*(uint *)(param_1 + 0x28) < 6) goto LAB_8000bfb4;
          uVar3 = *(uint *)(iVar2 + 0xb8) & 0xffffe7ff | 0x1000;
        }
        else {
          if ((param_2 != 2) || (*(uint *)(param_1 + 0x28) < 6)) goto LAB_8000bfb4;
          uVar3 = *(uint *)(iVar2 + 0xb8) & 0xffffc7ff | 0x2000;
        }
        *(uint *)(iVar2 + 0xb8) = uVar3;
      }
LAB_8000bfb4:
      FUN_8000906c(param_1,uVar1);
      return uVar4;
    }
  }
  return 0xffffffff;
}


/* 0x8000bfe8 */

int FUN_8000bfe8(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;

  *param_2 = 0;
  uVar1 = FUN_80008ac0();
  iVar2 = FUN_800091d4(param_1,0x800,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    puVar6 = param_2;
    if ((*(uint *)(iVar2 + 4) & 0x40000) != 0) {
      iVar3 = FUN_805f2cf0(param_2,s_pll_on_delay_0x_x_fref_sel_delay_806c0ec4,
                           *(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0xb4));
      puVar6 = param_2 + iVar3;
      if (5 < *(uint *)(param_1 + 0x28)) {
        iVar2 = FUN_805f2cf0(puVar6,s_slow_clk_ctl_0x_x_806c0eec,*(undefined4 *)(iVar2 + 0xb8));
        puVar6 = puVar6 + iVar2;
      }
      if (*(int *)(param_1 + 0xc) == 1) {
        uVar4 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb4,4);
        uVar5 = FUN_8000c5f4(*(undefined4 *)(param_1 + 0x10),0xb8,4);
        iVar2 = FUN_805f2cf0(puVar6,s_gpioout_0x_x_gpioouten_0x_x_806c0f00,uVar4,uVar5);
        puVar6 = puVar6 + iVar2;
      }
      iVar2 = FUN_805f2cf0(puVar6,&DAT_806c0f20);
      puVar6 = puVar6 + iVar2;
    }
    FUN_8000906c(param_1,uVar1);
    iVar2 = (int)puVar6 - (int)param_2;
  }
  return iVar2;
}


/* 0x8000c1b0 */

/* WARNING: Removing unreachable block (ram,0x8000c210) */

void FUN_8000c1b0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_20;

  local_20 = 1000000;
  if (DAT_806c0f34 == 0) {
    iVar1 = FUN_80003e5c();
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    FUN_806147d8();
    do {
      uVar2 = FUN_806161f4();
      do {
        local_20 = local_20 + -1;
      } while (local_20 != -1);
      uVar3 = FUN_806161f4();
    } while (uVar3 < uVar2);
    FUN_80614880();
    iVar4 = uVar3 - uVar2;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    uVar2 = iVar4 * (1000000 / iVar1);
    DAT_806c0f30 = 1000000 / uVar2;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    DAT_806c0f34 = 1;
  }
  return;
}


/* 0x8000c2f8 */

int FUN_8000c2f8(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_80400364(*(undefined4 *)(param_1 + 0x2a8),param_2 + 0x20,1,1,0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x20;
    *(int *)(iVar1 + 0xc) = param_2;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return iVar1;
}


/* 0x8000c358 */

void FUN_8000c358(undefined4 param_1,undefined4 param_2)

{
  FUN_804001f0(param_2);
  return;
}


/* 0x8000c3c0 */

int FUN_8000c3c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8000cb5c();
  iVar2 = FUN_8000c2f8(param_1,uVar1,1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_8000ca58(param_1,param_2,0,uVar1,*(undefined4 *)(iVar2 + 8));
  }
  return iVar2;
}


/* 0x8000c448 */

void FUN_8000c448(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_108 [256];

  FUN_805f2cf0(auStack_108,s_assertion___s__failed__file___s__806c0f38,param_1,param_2,param_3);
  FUN_800f5450(auStack_108,0,0,0,0,0,0);
  FUN_805e3450();
  return;
}


/* 0x8000c4a8 */

undefined4 FUN_8000c4a8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805e8c28(param_2);
  if (DAT_809174a0 == (code *)0x0) {
    uVar2 = uVar1;
  }
  else {
    uVar2 = (*DAT_809174a0)(uVar1);
  }
  *param_3 = uVar2;
  return uVar1;
}


/* 0x8000c510 */

void FUN_8000c510(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805e8c60(param_3);
  return;
}


/* 0x8000c530 */

undefined4 FUN_8000c530(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    FUN_805e8b24(1);
  }
  else {
    FUN_805e8b58(1,param_2);
  }
  if (DAT_809174a0 != (code *)0x0) {
    param_2 = (*DAT_809174a0)(param_2);
  }
  return param_2;
}


/* 0x8000c594 */

void FUN_8000c594(int param_1)

{
  param_1 = param_1 * DAT_806c0f30;
  do {
    param_1 = param_1 + -1;
  } while (param_1 != -1);
  return;
}


/* 0x8000c5f4 */

undefined4 FUN_8000c5f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10 [2];

  FUN_80005548(*param_1,param_1[1],param_1[2],param_2,local_10);
  return local_10[0];
}


/* 0x8000c634 */

void FUN_8000c634(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80005814(*param_1,param_1[1],param_1[2],param_2,param_4);
  return;
}


/* 0x8000c66c */

void FUN_8000c66c(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < param_4) {
    do {
      iVar1 = param_2 + iVar2;
      iVar2 = iVar2 + 1;
      *param_3 = *(undefined1 *)(iVar1 * 2 + param_1);
      param_3 = param_3 + 1;
    } while (iVar2 < param_4);
  }
  return;
}


/* 0x8000c6a8 */

void FUN_8000c6a8(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < param_4) {
    do {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      iVar2 = param_2 + iVar3;
      iVar3 = iVar3 + 1;
      *(undefined1 *)(iVar2 * 2 + param_1) = uVar1;
    } while (iVar3 < param_4);
  }
  return;
}


/* 0x8000c6f0 */

byte FUN_8000c6f0(byte param_1)

{
  if (((&DAT_806c0f70)[param_1] & 2) != 0) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}


/* 0x8000c718 */

int FUN_8000c718(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  if (param_3 == 0) {
    if (*param_1 == 0x30) {
      if ((param_1[1] == 0x78) || (param_3 = 8, param_1[1] == 0x58)) {
        param_3 = 0x10;
        param_1 = param_1 + 2;
      }
      else {
        param_1 = param_1 + 1;
      }
    }
    else {
      param_3 = 10;
    }
  }
  iVar3 = 0;
  bVar1 = (&DAT_806c0f70)[*param_1];
  while ((bVar1 & 0x44) != 0) {
    if (((&DAT_806c0f70)[*param_1] & 4) == 0) {
      uVar2 = FUN_8000c6f0(*param_1);
      uVar2 = (uVar2 & 0xff) - 0x37;
    }
    else {
      uVar2 = *param_1 - 0x30;
    }
    if (param_3 <= uVar2) break;
    param_1 = param_1 + 1;
    iVar3 = iVar3 * param_3 + uVar2;
    bVar1 = (&DAT_806c0f70)[*param_1];
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return iVar3;
}


/* 0x8000c84c */

int FUN_8000c84c(byte *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = 0;
  bVar1 = (&DAT_806c0f70)[*param_1];
  while ((bVar1 & 4) != 0) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = (uint)bVar1 + iVar2 * 10 + -0x30;
    bVar1 = (&DAT_806c0f70)[*param_1];
  }
  return iVar2;
}


/* 0x8000c8e8 */

void FUN_8000c8e8(char *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_128 [264];

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_805f2918(&DAT_806c1074,param_1);
  }
  puVar2 = auStack_128;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      if ((uVar3 & 0xf) == 0) {
        iVar1 = FUN_805f2cf0(puVar2,s__04d__806c107c,uVar3);
        puVar2 = puVar2 + iVar1;
      }
      iVar1 = FUN_805f2cf0(puVar2,s__02x_806c1084,*param_2);
      puVar2 = puVar2 + iVar1;
      if ((uVar3 & 0xf) == 0xf) {
        FUN_805f2918(&DAT_806c108c,auStack_128);
        puVar2 = auStack_128;
      }
      uVar3 = uVar3 + 1;
      param_2 = param_2 + 1;
    } while (uVar3 < param_3);
  }
  if (puVar2 != auStack_128) {
    FUN_805f2918(&DAT_806c1090);
  }
  return;
}


/* 0x8000c9ec */

void FUN_8000c9ec(char *param_1,undefined4 param_2,int *param_3)

{
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_805f2918(&DAT_806c1094);
  }
  for (; param_3 != (int *)0x0; param_3 = (int *)*param_3) {
    FUN_8000c8e8(0,param_3[2],param_3[3]);
  }
  return;
}


/* 0x8000ca58 */

int FUN_8000ca58(undefined4 param_1,undefined4 *param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_4 < 0) {
    param_4 = 0x1000;
  }
  for (; (param_2 != (undefined4 *)0x0 && param_3 != 0 && ((uint)param_2[3] <= param_3));
      param_2 = (undefined4 *)*param_2) {
    param_3 = param_3 - param_2[3];
  }
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    iVar3 = 0;
    if (param_2 != (undefined4 *)0x0 && param_4 != 0) {
      do {
        uVar2 = param_4;
        if (param_2[3] - param_3 < param_4) {
          uVar2 = param_2[3] - param_3;
        }
        param_4 = param_4 - uVar2;
        iVar1 = iVar3 + uVar2;
        FUN_8061fd60(param_2[2] + param_3,param_5,uVar2);
        param_2 = (undefined4 *)*param_2;
        param_5 = param_5 + uVar2;
        param_3 = 0;
        iVar3 = iVar1;
      } while (param_2 != (undefined4 *)0x0 && param_4 != 0);
    }
  }
  return iVar1;
}


/* 0x8000cb5c */

int FUN_8000cb5c(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    iVar1 = iVar1 + param_2[3];
  }
  return iVar1;
}


/* 0x8000cb7c */

undefined4 FUN_8000cb7c(undefined1 *param_1,undefined4 param_2)

{
  FUN_805f2cf0(param_2,s__02x__02x__02x__02x__02x__02x_806c109c,*param_1,param_1[1],param_1[2],
               param_1[3],param_1[4],param_1[5]);
  return param_2;
}


/* 0x8000cbdc */

bool FUN_8000cbdc(char *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *local_res0 [4];

  iVar2 = 0;
  local_res0[0] = param_1;
  do {
    uVar1 = FUN_8000c718(local_res0[0],local_res0,0x10);
    *param_2 = uVar1;
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
    if (*local_res0[0] == '\0') break;
    local_res0[0] = local_res0[0] + 1;
  } while (iVar2 != 6);
  return iVar2 == 6;
}


/* 0x8000cd74 */

char * FUN_8000cd74(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = FUN_805e5490(param_2);
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1 + iVar2;
    do {
      if (*param_1 == '\0') break;
      iVar3 = FUN_806046d0(param_1,param_2,iVar2);
      if ((iVar3 == 0) && (*pcVar4 == '=')) {
        return param_1 + iVar2 + 1;
      }
      do {
        cVar1 = *param_1;
        pcVar4 = pcVar4 + 1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
    } while (param_1 != (char *)0x0);
  }
  pcVar4 = (char *)FUN_8000e2d0(param_2);
  return pcVar4;
}


/* 0x8000ce28 */

undefined4 FUN_8000ce28(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8000cd74();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8000c718(iVar1,0,0);
  }
  return uVar2;
}


/* 0x8000ce68 */

void FUN_8000ce68(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    do {
      FUN_8000c594(1000);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  return;
}


/* 0x8000ceb4 */

byte FUN_8000ceb4(byte *param_1,int param_2,byte param_3)

{
  byte bVar1;

  for (; param_2 != 0; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_3 = (&DAT_806c10bc)[param_3 ^ bVar1];
  }
  return param_3;
}


/* 0x8000cf48 */

uint FUN_8000cf48(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  puVar4 = (uint *)((uint)((int)param_1 + 3) & 0xfffffffc);
  uVar2 = param_2 - ((int)puVar4 - (int)param_1);
  for (; param_1 < puVar4; param_1 = (uint *)((int)param_1 + 1)) {
    param_3 = param_3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((*(byte *)param_1 ^ param_3) & 0xff) * 4);
  }
  puVar4 = (uint *)((int)param_1 + (uVar2 & 0xfffffffc));
  for (; param_1 < puVar4; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    uVar3 = param_3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((param_3 ^ uVar1 >> 0x18) & 0xff) * 4);
    uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((uVar1 >> 0x10 & 0xff ^ uVar3) & 0xff) * 4);
    uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((uVar1 >> 8 & 0xff ^ uVar3) & 0xff) * 4);
    param_3 = uVar3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((uVar1 & 0xff ^ uVar3) & 0xff) * 4);
  }
  puVar4 = (uint *)((int)param_1 + (uVar2 & 3));
  for (; param_1 < puVar4; param_1 = (uint *)((int)param_1 + 1)) {
    param_3 = param_3 >> 8 ^ *(uint *)(&DAT_806c13bc + ((*(byte *)param_1 ^ param_3) & 0xff) * 4);
  }
  return param_3;
}


/* 0x8000d0b4 */

void FUN_8000d0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = FUN_80001388();
  uVar2 = iVar1 * 2;
  if (uVar2 < DAT_806c17c0) {
    DAT_806c17c0 = uVar2;
  }
  iVar1 = DAT_806c17bc * 0x10;
  iVar3 = uVar2 - DAT_806c17c0;
  DAT_806c17c0 = uVar2;
  *(int *)(iVar1 + -0x7f6de560) = iVar3;
  *(undefined4 *)(iVar1 + -0x7f6de55c) = param_1;
  *(undefined4 *)(iVar1 + -0x7f6de558) = param_2;
  *(undefined4 *)(iVar1 + -0x7f6de554) = param_3;
  DAT_806c17bc = DAT_806c17bc + 1 & 0xff;
  return;
}


/* 0x8000d174 */

void FUN_8000d174(undefined1 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  *param_1 = 0;
  puVar4 = param_1 + param_2 + -0x50;
  uVar3 = DAT_806c17bc + 1 & 0xff;
  if (uVar3 != DAT_806c17bc && param_1 < puVar4) {
    do {
      iVar2 = uVar3 * 0x10;
      if (*(int *)(iVar2 + -0x7f6de55c) != 0) {
        iVar1 = FUN_805f2cf0(param_1,&DAT_806c17c4,*(undefined4 *)(iVar2 + -0x7f6de560));
        param_1 = param_1 + iVar1;
        iVar2 = FUN_805f2cf0(param_1,*(undefined4 *)(iVar2 + -0x7f6de55c),
                             *(undefined4 *)(iVar2 + -0x7f6de558),
                             *(undefined4 *)(iVar2 + -0x7f6de554));
        iVar1 = FUN_805f2cf0(param_1 + iVar2,&DAT_806c17c8);
        param_1 = param_1 + iVar2 + iVar1;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 != DAT_806c17bc && param_1 < puVar4);
  }
  return;
}


/* 0x8000d290 */

uint FUN_8000d290(void)

{
  int iVar1;

  iVar1 = (*(code *)PTR_FUN_806c1c2c)();
  return -(uint)(iVar1 != 0) & 0x806c1c2c;
}


/* 0x8000d2d0 */

undefined4 *
FUN_8000d2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_805f84d4(0x254);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_80604a5c(puVar1,0x254);
    *puVar1 = param_1;
    puVar1[1] = param_4;
    *(short *)(puVar1 + 0xd) = (short)param_2;
    *(short *)((int)puVar1 + 0x36) = (short)param_3;
    iVar2 = FUN_80004768();
    puVar1[5] = -(uint)(iVar2 == 0) | 2;
    puVar1[0x4b] = 0;
    uVar3 = FUN_8000d290(param_2,param_3);
    puVar1[0x11] = uVar3;
    uVar3 = (**(code **)(puVar1[0x11] + 4))(puVar1,param_5,param_6);
    puVar1[0x12] = uVar3;
    if (puVar1[0x12] == 0) {
      FUN_8000d3b8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}


/* 0x8000d3b8 */

void FUN_8000d3b8(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      (**(code **)(*(int *)(param_1 + 0x44) + 8))(*(undefined4 *)(param_1 + 0x48));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8000d410 */

void FUN_8000d410(int param_1)

{
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  (**(code **)(*(int *)(param_1 + 0x44) + 0xc))(*(undefined4 *)(param_1 + 0x48));
  (**(code **)(*(int *)(param_1 + 0x44) + 0x30))(*(undefined4 *)(param_1 + 0x48),1);
  return;
}


/* 0x8000d46c */

void FUN_8000d46c(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x48),1);
  return;
}


/* 0x8000d498 */

void FUN_8000d498(undefined4 *param_1)

{
  param_1[2] = 1;
  FUN_80007bdc(*param_1);
  return;
}


/* 0x8000d4c4 */

undefined4 FUN_8000d4c4(undefined4 *param_1,int param_2)

{
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_80007c24(*param_1);
  }
  if ((param_1[0x4b] != 0) && (param_1[0x4b] = 0, param_1[0x4c] == 0)) {
    FUN_80007c74(*param_1);
  }
  return 0;
}


/* 0x8000d52c */

undefined4 FUN_8000d52c(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if (param_3 != (int *)0x0) {
    iVar3 = *param_3;
  }
  switch(param_2) {
  case 0:
    FUN_80007c80(*param_1);
    uVar2 = 0;
    break;
  case 1:
    FUN_80007cf0(*param_1,1);
    uVar2 = 0;
    break;
  case 2:
    FUN_8000d8f4(param_1);
    uVar2 = 0;
    break;
  case 3:
    FUN_80007d7c(*param_1,param_3,0x1000);
    uVar2 = 0;
    break;
  case 4:
    uVar2 = 0;
    DAT_806c17d0 = iVar3;
    break;
  case 5:
    FUN_8000d91c(param_1);
    uVar2 = 0;
    break;
  default:
    goto LAB_8000d6d0;
  case 7:
    if ((iVar3 + 1U < 2 || iVar3 == 1) || (iVar3 - 2U < 2)) {
      param_1[5] = iVar3;
      (**(code **)(param_1[0x11] + 0x44))(param_1[0x12],param_1[0x14]);
      if ((param_1[5] == -1) && ((param_1[6] & 1) != 0)) {
        param_1[7] = 1;
      }
      FUN_80007bdc(*param_1);
      return 0;
    }
LAB_8000d6d0:
    uVar2 = 0xffffffff;
    break;
  case 9:
    uVar2 = 0;
    if (param_3 != (int *)0x0) {
      uVar1 = (**(code **)(param_1[0x11] + 0x48))(param_1[0x12],param_1[0x14],*param_3);
      param_3[1] = uVar1 & 0xffff;
      uVar2 = 0;
    }
    break;
  case 10:
    uVar2 = 0;
    if (param_3 != (int *)0x0) {
      (**(code **)(param_1[0x11] + 0x4c))(param_1[0x12],param_1[0x14],*param_3,param_3[1] & 0xffff);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8000d6f0 */

void FUN_8000d6f0(undefined4 *param_1)

{
  ushort uVar4;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  param_1[0x4d] = param_1[0x4d] + 1;
  if (param_1[0x14] == 0xfe) {
    param_1[0x4b] = 1;
    param_1[8] = 100;
    param_1[9] = 1;
    return;
  }
  uVar4 = (**(code **)(param_1[0x11] + 0x48))(param_1[0x12],param_1[0x14],1);
  uVar1 = (**(code **)(param_1[0x11] + 0x48))(param_1[0x12],param_1[0x14],4);
  uVar2 = (**(code **)(param_1[0x11] + 0x48))(param_1[0x12],param_1[0x14],5);
  if (uVar4 == 0xffff) {
    return;
  }
  if ((param_1[0x4b] == 0) && ((uVar4 & 4) != 0)) {
    param_1[0x4b] = 1;
    if (param_1[0x4c] == 0) {
      FUN_80007c64(*param_1);
    }
    else {
      param_1[0x4c] = 0;
    }
  }
  else if ((param_1[0x4b] != 0) && (((uVar4 & 4) == 0 && (param_1[0x4b] = 0, param_1[0x4c] == 0))))
  {
    FUN_80007c74(*param_1);
  }
  if (((uVar1 & 0x100) == 0) || (uVar3 = 100, (uVar2 & 0x100) == 0)) {
    if (((uVar1 & 0x80) == 0) || (uVar3 = 100, (uVar2 & 0x80) == 0)) {
      if (((uVar1 & 0x40) != 0) && (uVar3 = 10, (uVar2 & 0x40) != 0)) goto LAB_8000d858;
      uVar3 = 10;
    }
    param_1[8] = uVar3;
    param_1[9] = 0;
  }
  else {
LAB_8000d858:
    param_1[8] = uVar3;
    param_1[9] = 1;
  }
  (**(code **)(param_1[0x11] + 0x58))(param_1[0x12]);
  if (param_1[0x4d] == ((uint)param_1[0x4d] / 0x1e) * 0x1e) {
    (**(code **)(param_1[0x11] + 0x38))(param_1[0x12]);
  }
  return;
}


/* 0x8000d8f4 */

void FUN_8000d8f4(undefined4 *param_1,undefined4 param_2)

{
  param_1[4] = param_2;
  FUN_80007bdc(*param_1);
  return;
}


/* 0x8000d91c */

void FUN_8000d91c(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  FUN_80007bdc(*param_1);
  return;
}


/* 0x8000d944 */

void FUN_8000d944(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (0xe73 < param_3) {
    FUN_8000d9a0();
    iVar1 = FUN_805e5490(param_2);
    (**(code **)(*(int *)(param_1 + 0x44) + 0x50))(*(undefined4 *)(param_1 + 0x48),param_2 + iVar1);
  }
  return;
}


/* 0x8000d9a0 */

void FUN_8000d9a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [40];

  if (param_1[9] == 0) {
    puVar7 = &DAT_806c1814;
  }
  else {
    puVar7 = &DAT_806c180c;
  }
  iVar1 = FUN_805f2cf0(param_2,s_etc_0x_x_et_0x_x_unit__d_msgleve_806c17d4,param_1,*param_1,
                       param_1[1],DAT_806c17d0,param_1[8],puVar7);
  iVar2 = FUN_805f2cf0(param_2 + iVar1,s_up__d_promisc__d_loopbk__d_force_806c181c,param_1[2],
                       param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]);
  iVar2 = param_2 + iVar1 + iVar2;
  iVar1 = FUN_805f2cf0(iVar2,s_piomode__d_pioactive_0x_x_nmulti_806c1864,param_1[10],param_1[0xb],
                       param_1[0x49],param_1[0x4a]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_vendor_0x_x_device_0x_x_rev__d_c_806c189c,
                       *(undefined2 *)(param_1 + 0xd),*(undefined2 *)((int)param_1 + 0x36),
                       param_1[0xf],param_1[0x13],param_1[0x14],param_1[0x15]);
  iVar2 = iVar2 + iVar1;
  uVar3 = FUN_8000cb7c((int)param_1 + 0x5e,auStack_60);
  uVar4 = FUN_8000cb7c(param_1 + 0x16,auStack_40);
  iVar1 = FUN_805f2cf0(iVar2,s_perm_etheraddr__s_cur_etheraddr___806c18e0,uVar3,uVar4);
  iVar2 = iVar2 + iVar1;
  if (param_1[0x49] != 0) {
    iVar1 = FUN_805f2cf0(iVar2,s_multicast__806c1904);
    iVar2 = iVar2 + iVar1;
    uVar6 = 0;
    if (param_1[0x49] != 0) {
      iVar1 = 100;
      do {
        uVar3 = FUN_8000cb7c((int)param_1 + iVar1,auStack_40);
        iVar5 = FUN_805f2cf0(iVar2,&DAT_806c1910,uVar3);
        iVar2 = iVar2 + iVar5;
        uVar6 = uVar6 + 1;
        iVar1 = iVar1 + 6;
      } while (uVar6 < (uint)param_1[0x49]);
    }
    iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1914);
    iVar2 = iVar2 + iVar1;
  }
  iVar1 = FUN_805f2cf0(iVar2,s_linkstate__d_806c1918,param_1[0x4b]);
  iVar5 = FUN_805f2cf0(iVar2 + iVar1,&DAT_806c1928);
  iVar5 = iVar2 + iVar1 + iVar5;
  (**(code **)(param_1[0x11] + 0x38))(param_1[0x12]);
  iVar1 = FUN_805f2cf0(iVar5,s_txframe__d_txbyte__d_txerror__d_r_806c192c,param_1[0x85],
                       param_1[0x86],param_1[0x89],param_1[0x87],param_1[0x88],param_1[0x8b]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_tx_broadcast_pkts__d_tx_multicas_806c1970,param_1[0x52],param_1[0x53]
                       ,param_1[0x5a],param_1[0x5b]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_tx_fragment_pkts__d_tx_underruns_806c19c4,param_1[0x5c],param_1[0x5d]
                      );
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_tx_total_cols__d_tx_single_cols___806c19ec,param_1[0x5e],
                       param_1[0x5f],param_1[0x60],param_1[0x61]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_tx_late_cols__d_tx_defered__d_tx_806c1a3c,param_1[0x62],param_1[99],
                       param_1[100],param_1[0x65]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_txnobuf__d_reset__d_dmade__d_dma_806c1a80,param_1[0x8a],param_1[0x8d]
                       ,param_1[0x8e],param_1[0x8f],param_1[0x90]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_rx_broadcast_pkts__d_rx_multicas_806c1ab0,param_1[0x72],param_1[0x73]
                       ,param_1[0x7a],param_1[0x7b]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_rx_fragment_pkts__d_rx_missed_pk_806c1b04,param_1[0x7c],param_1[0x7d]
                       ,param_1[0x7e],param_1[0x7f]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_rx_crc_errs__d_rx_align_errs__d_r_806c1b50,param_1[0x80],
                       param_1[0x81],param_1[0x82],param_1[0x83]);
  iVar5 = iVar5 + iVar1;
  iVar1 = FUN_805f2cf0(iVar5,s_rx_nonpause_pkts__d_rxnobuf__d_r_806c1b94,param_1[0x84],param_1[0x8c]
                       ,param_1[0x91],param_1[0x92],param_1[0x94]);
  FUN_805f2cf0(iVar5 + iVar1,&DAT_806c1bd8);
  return;
}


/* 0x8000ddf4 */

void FUN_8000ddf4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *param_1 = 0;
  uVar3 = DAT_806c1bdc + 1 & 0xff;
  if (uVar3 != DAT_806c1bdc) {
    do {
      iVar2 = uVar3 * 0x10;
      if (*(int *)(iVar2 + -0x7f6dd558) != 0) {
        iVar1 = FUN_805f2cf0(param_1,s__d__d_806c1be0,*(undefined4 *)(iVar2 + -0x7f6dd560),
                             *(undefined4 *)(iVar2 + -0x7f6dd55c));
        param_1 = param_1 + iVar1;
        iVar2 = FUN_805f2cf0(param_1,*(undefined4 *)(iVar2 + -0x7f6dd558),
                             *(undefined4 *)(iVar2 + -0x7f6dd554));
        iVar1 = FUN_805f2cf0(param_1 + iVar2,&DAT_806c1be8);
        param_1 = param_1 + iVar2 + iVar1;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 != DAT_806c1bdc);
  }
  return;
}


/* 0x8000df00 */

undefined4 FUN_8000df00(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  DAT_80917454 = FUN_8000dfec;
  DAT_80917458 = FUN_8000e068;
  DAT_80917464 = FUN_8000e1d4;
  DAT_80917470 = FUN_8000e288;
  DAT_80917468 = FUN_8000e170;
  DAT_8091746c = FUN_8000e220;
  DAT_80917478 = FUN_8000e0e0;
  DAT_8091747c = FUN_8000e148;
  DAT_80917480 = &LAB_8000e26c;
  DAT_8091745c = 0;
  DAT_80917460 = 0;
  DAT_80917474 = 0;
  DAT_80917484 = &LAB_8000e27c;
  uVar1 = FUN_800013b8();
  if ((uVar1 & 3) == 2) {
    FUN_80011b04();
  }
  DAT_80917018 = param_2;
  DAT_8091701c = 0;
  DAT_80917020 = 1;
  return 0;
}


/* 0x8000dfec */

undefined4 FUN_8000dfec(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 2) {
    uVar1 = FUN_806215d0();
    FUN_80011800();
    FUN_8001185c();
    thunk_EXT_FUN_a0001304();
    FUN_806215c4(uVar1);
    DAT_8091701c = 1;
    FUN_805e8c98();
    uVar1 = 0;
  }
  else {
    FUN_805f24e0(0x450001);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8000e068 */

undefined4 FUN_8000e068(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 2) {
    uVar1 = FUN_806215d0();
    FUN_80011800();
    FUN_8001185c();
    FUN_80001348();
    FUN_806215c4(uVar1);
    DAT_8091701c = 0;
    FUN_805e8c98();
    uVar1 = 0;
  }
  else {
    FUN_805f24e0(0x450001);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8000e0e0 */

uint FUN_8000e0e0(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_805f84d4();
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_8000e1d4(1,uVar1,param_1);
    FUN_8000e170(1,uVar1,param_1);
    uVar1 = uVar1 | 0xa0000000;
  }
  return uVar1;
}


/* 0x8000e148 */

undefined4 FUN_8000e148(uint param_1)

{
  FUN_805f84f8(param_1 & 0x9fffffff);
  return 0;
}


/* 0x8000e170 */

undefined4 FUN_8000e170(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    FUN_800118ac(param_2,param_3);
    uVar1 = 0;
  }
  else if (param_1 == 1) {
    FUN_800119dc(param_2,param_3);
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470(param_2);
    *puVar2 = 0x450001;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8000e1d4 */

undefined4 FUN_8000e1d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 1) {
    FUN_80011a78(param_2,param_3);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x450001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8000e220 */

undefined4 FUN_8000e220(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == 1) {
    FUN_8001194c(param_2,param_3);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x450001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8000e288 */

void FUN_8000e288(undefined4 param_1,undefined4 param_2)

{
  FUN_80011800();
  FUN_8000e170(0,param_1,param_2);
  return;
}


/* 0x8000e2d0 */

undefined * FUN_8000e2d0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = thunk_FUN_805e5124(s_boardtype_806c1bf0,param_1);
  if (iVar1 == 0) {
    puVar2 = &DAT_806c1bfc;
  }
  else {
    FUN_80006f4c(s_nvram_get__806c1c00);
    FUN_80006f4c(param_1);
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}


/* 0x8000e334 */

undefined4 FUN_8000e334(void)

{
  FUN_80006f4c(s_nvram_getall_806c1c0c);
  return 0;
}


/* 0x8000e360 */

undefined4 FUN_8000e360(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0x14e4) {
    piVar2 = &DAT_806c1c88;
    iVar1 = DAT_806c1c88;
    while (iVar1 != 0) {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      if (param_2 == iVar1) {
        return 1;
      }
      iVar1 = *piVar2;
    }
  }
  return 0;
}


/* 0x8000e3b0 */

undefined4 * FUN_8000e3b0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];

  puVar2 = (undefined4 *)FUN_805f84d4(0x34);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80604a5c(puVar2,0x34);
    puVar2[1] = param_1;
    *puVar2 = *param_1;
    puVar2[2] = param_3;
    puVar2[3] = param_2;
    uVar3 = FUN_8000b6e4(*(undefined2 *)((int)param_1 + 0x36),puVar2[3],param_3,0,puVar2 + 10,
                         puVar2 + 0xb);
    puVar2[9] = uVar3;
    if (puVar2[9] != 0) {
      uVar3 = FUN_80009214(puVar2[9]);
      param_1[0xe] = uVar3;
      uVar3 = FUN_80009220(puVar2[9]);
      param_1[0xf] = uVar3;
      iVar4 = FUN_80009244(puVar2[9]);
      param_1[0x10] = (uint)(iVar4 != 0);
      uVar3 = FUN_800098b4(puVar2[9]);
      param_1[0x13] = uVar3;
      uVar5 = FUN_80008ac0(puVar2[9]);
      FUN_800096d8(puVar2[9],local_20,1 << (uVar5 & 0x1f));
      uVar3 = FUN_80011b60(*param_1,param_2,auStack_28,param_3 + 0x200,0x100,0x100,0x6fc,0x80,0x1e,
                           local_20[0],local_20[0],&DAT_806c17d0);
      puVar2[7] = uVar3;
      if (puVar2[7] != 0) {
        uVar3 = FUN_80012e8c(puVar2[7],s__txavail_806c1c94);
        pcVar1 = DAT_806c1c20;
        param_1[0xc] = uVar3;
        if (pcVar1 != (code *)0x0) {
          iVar4 = (*pcVar1)(0x806c1ca0,param_1[1],(int)param_1 + 0x5e);
          if ((((iVar4 == 0) &&
               (*(char *)((int)param_1 + 99) != '\0' ||
                (*(char *)((int)param_1 + 0x62) != '\0' ||
                (*(char *)((int)param_1 + 0x61) != '\0' ||
                (*(char *)(param_1 + 0x18) != '\0' ||
                (*(char *)((int)param_1 + 0x5e) != '\0' || *(char *)((int)param_1 + 0x5f) != '\0')))
                ))) && (FUN_8061fd60((int)param_1 + 0x5e,param_1 + 0x16,6),
                       DAT_806c1c20 != (code *)0x0)) &&
             (((iVar4 = (*DAT_806c1c20)(0x806c1ca4,param_1[1],param_1 + 0x14), iVar4 == 0 &&
               (param_1[0x14] != 0xff)) &&
              ((DAT_806c1c20 != (code *)0x0 &&
               (iVar4 = (*DAT_806c1c20)(0x806c1ca8,param_1[1],param_1 + 0x15), iVar4 == 0)))))) {
            FUN_8000efd0(puVar2);
            puVar2[6] = 0x101fc00;
            if (param_1[0x15] == param_1[0x13]) {
              FUN_8000ff64(puVar2,param_1[0x14]);
            }
            (&DAT_806c1c24)[param_1[1]] = puVar2;
            return puVar2;
          }
        }
      }
    }
    FUN_8000e670(puVar2);
  }
  return (undefined4 *)0x0;
}


/* 0x8000e670 */

void FUN_8000e670(int param_1)

{
  if (param_1 != 0) {
    FUN_800094fc(*(undefined4 *)(param_1 + 0x24),0);
    FUN_80011d5c(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_80008f64(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 0x28));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8000e6e4 */

void FUN_8000e6e4(undefined4 param_1,int param_2,int param_3)

{
  FUN_805e5570(param_2,s_Broadcom_BCM47xx_10_100_Mbps_Eth_806c1cac);
  *(undefined1 *)(param_3 + param_2 + -1) = 0;
  return;
}


/* 0x8000e72c */

void FUN_8000e72c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f2cf0(param_2,s_regs_0x_x_etphy_0x_x_ch_>intstat_806c1ce0,
                       *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  iVar2 = FUN_805f2cf0(param_2 + iVar1,&DAT_806c1d18);
  iVar1 = FUN_80012d8c(*(undefined4 *)(param_1 + 0x1c),param_2 + iVar1 + iVar2);
  iVar2 = FUN_805f2cf0(iVar1,&DAT_806c1d1c);
  FUN_8000e7c8(param_1,*(undefined4 *)(param_1 + 8),iVar1 + iVar2);
  return;
}


/* 0x8000e7c8 */

int FUN_8000e7c8(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;

  iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x50);
  iVar1 = FUN_805f2cf0(param_3,s_devcontrol_0x_x_806c1d20,*param_2);
  iVar2 = FUN_805f2cf0(param_3 + iVar1,s_biststatus_0x_x_806c1d34,param_2[3]);
  iVar2 = param_3 + iVar1 + iVar2;
  iVar1 = FUN_805f2cf0(iVar2,s_wakeuplength_0x_x_806c1d48,param_2[4]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1d5c);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_intstatus_0x_x_806c1d60,param_2[8]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_intmask_0x_x_806c1d70,param_2[9]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_gptimer_0x_x_806c1d80,param_2[10]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1d90);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_emactxmaxburstlen_0x_x_806c1d94,param_2[0x28]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_emacrxmaxburstlen_0x_x_806c1dac,param_2[0x29]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_emaccontrol_0x_x_806c1dc4,param_2[0x2a]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_emacflowcontrol_0x_x_806c1dd8,param_2[0x2b]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1df0);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_intrecvlazy_0x_x_806c1df4,param_2[0x40]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1e08);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rxconfig_0x_x_806c1e0c,param_2[0x100]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rxmaxlength_0x_x_806c1e1c,param_2[0x101]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_txmaxlength_0x_x_806c1e30,param_2[0x102]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1e44);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_mdiocontrol_0x_x_806c1e48,param_2[0x104]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_camcontrol_0x_x_806c1e5c,param_2[0x10a]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_enetcontrol_0x_x_806c1e70,param_2[0x10b]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1e84);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_txcontrol_0x_x_806c1e88,param_2[0x10c]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_txwatermark_0x_x_806c1e98,param_2[0x10d]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_mibcontrol_0x_x_806c1eac,param_2[0x10e]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1ec0);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_good_octets_0x_x_806c1ec4,param_2[0x140]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_good_pkts_0x_x_806c1edc,param_2[0x141]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_octets_0x_x_806c1ef0,param_2[0x142]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_pkts_0x_x_806c1f00,param_2[0x143]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1f10);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_broadcast_pkts_0x_x_806c1f14,param_2[0x144]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_multicast_pkts_0x_x_806c1f2c,param_2[0x145]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1f44);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_jabber_pkts_0x_x_806c1f48,param_2[0x14c]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_oversize_pkts_0x_x_806c1f60,param_2[0x14d]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_fragment_pkts_0x_x_806c1f78,param_2[0x14e]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1f90);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_underruns_0x_x_806c1f94,param_2[0x14f]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_total_cols_0x_x_806c1fa8,param_2[0x150]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_single_cols_0x_x_806c1fbc,param_2[0x151]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c1fd4);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_multiple_cols_0x_x_806c1fd8,param_2[0x152]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_excessive_cols_0x_x_806c1ff0,param_2[0x153]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_late_cols_0x_x_806c2008,param_2[0x154]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c201c);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_defered_0x_x_806c2020,param_2[0x155]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_carrier_lost_0x_x_806c2034,param_2[0x156]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_tx_pause_pkts_0x_x_806c204c,param_2[0x157]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c2060);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_good_octets_0x_x_806c2064,param_2[0x160]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_good_pkts_0x_x_806c207c,param_2[0x161]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_octets_0x_x_806c2090,param_2[0x162]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_pkts_0x_x_806c20a0,param_2[0x163]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c20b0);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_broadcast_pkts_0x_x_806c20b4,param_2[0x164]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_multicast_pkts_0x_x_806c20cc,param_2[0x165]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c20e4);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_jabber_pkts_0x_x_806c20e8,param_2[0x16c]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_oversize_pkts_0x_x_806c2100,param_2[0x16d]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_fragment_pkts_0x_x_806c2118,param_2[0x16e]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c2130);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_missed_pkts_0x_x_806c2134,param_2[0x16f]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_crc_align_errs_0x_x_806c214c,param_2[0x170]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_undersize_0x_x_806c2164,param_2[0x171]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c2178);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_crc_errs_0x_x_806c217c,param_2[0x172]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_align_errs_0x_x_806c2190,param_2[0x173]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_symbol_errs_0x_x_806c21a4,param_2[0x174]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c21bc);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_pause_pkts_0x_x_806c21c0,param_2[0x175]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rx_nonpause_pkts_0x_x_806c21d4,param_2[0x176]);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c21ec);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,&DAT_806c21f0);
  iVar2 = iVar2 + iVar1;
  if (iVar7 != 0xfe) {
    uVar3 = FUN_8000fc04(param_1,iVar7,0);
    uVar4 = FUN_8000fc04(param_1,iVar7,1);
    uVar5 = FUN_8000fc04(param_1,iVar7,2);
    uVar6 = FUN_8000fc04(param_1,iVar7,3);
    iVar1 = FUN_805f2cf0(iVar2,s_phy0_0x_x_phy1_0x_x_phy2_0x_x_ph_806c21f4,uVar3,uVar4,uVar5,uVar6);
    uVar3 = FUN_8000fc04(param_1,iVar7,4);
    uVar4 = FUN_8000fc04(param_1,iVar7,5);
    uVar5 = FUN_8000fc04(param_1,iVar7,0x18);
    uVar6 = FUN_8000fc04(param_1,iVar7,0x19);
    iVar7 = FUN_805f2cf0(iVar2 + iVar1,s_phy4_0x_x_phy5_0x_x_phy24_0x_x_p_806c2220,uVar3,uVar4,uVar5
                         ,uVar6);
    iVar2 = iVar2 + iVar1 + iVar7;
  }
  return iVar2;
}


/* 0x8000efd0 */

void FUN_8000efd0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_18 [8];

  puVar4 = *(uint **)(param_1 + 8);
  iVar1 = FUN_80008c38(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 0x40) == 0) {
      uVar2 = FUN_80008ac0(*(undefined4 *)(param_1 + 0x24));
      FUN_800096d8(*(undefined4 *)(param_1 + 0x24),auStack_18,1 << (uVar2 & 0x1f));
    }
  }
  else {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_8000f7f0(param_1);
    }
    FUN_80011e08(*(undefined4 *)(param_1 + 0x1c));
    FUN_80011f2c(*(undefined4 *)(param_1 + 0x1c));
    if ((*(short *)(*(int *)(param_1 + 4) + 0x36) == 0x4402) &&
       (*(int *)(*(int *)(param_1 + 4) + 0x3c) == 0)) {
      puVar4[0x10b] = 4;
      uVar3 = puVar4[0x10b];
      for (uVar2 = 0x6d; ((uVar3 & 4) != 0 && (9 < uVar2)); uVar2 = uVar2 - 10) {
        FUN_8000c594(10);
        uVar3 = puVar4[0x10b];
      }
      puVar4[9] = 0;
      puVar4[8] = puVar4[8];
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[10] = 0;
      puVar4[0x2a] = 0;
      puVar4[0x2b] = 0;
      puVar4[0x40] = 0;
      goto LAB_8000f0f8;
    }
  }
  FUN_80009314(*(undefined4 *)(param_1 + 0x24),0);
LAB_8000f0f8:
  puVar4[0x10e] = 1;
  *(undefined4 *)(param_1 + 0x20) = 1;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = 0x94;
  if ((((*(short *)(iVar1 + 0x36) == 0x4713) || (uVar2 = 0x8d, *(short *)(iVar1 + 0x36) == 0x4402))
      || (uVar2 = 0x92, *(short *)(iVar1 + 0x36) == 0x4306)) ||
     ((uVar2 = 0x92, *(short *)(iVar1 + 0x36) == 0x430b ||
      (uVar2 = 0x99, *(short *)(iVar1 + 0x36) == 0x4313)))) {
    puVar4[0x104] = uVar2;
  }
  if ((*puVar4 & 0x400) == 0) {
    puVar4[0x10b] = 8;
  }
  else if ((*puVar4 & 0x8000) != 0) {
    *puVar4 = *puVar4 & 0xffff7fff;
    FUN_8000c594(100);
    FUN_8000ffcc(param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x50));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* 0x8000f26c */

void FUN_8000f26c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 4);
  *(uint *)(iVar4 + 0xa8) = *(uint *)(iVar4 + 0xa8) | 1;
  *(undefined4 *)(iVar4 + 0x100) = 0x1000000;
  *(undefined4 *)(iVar4 + 0x400) = 0x60;
  if (*(int *)(iVar3 + 0xc) == 0) {
    FUN_8000f720(param_1,iVar3 + 0x58,0);
    if (*(int *)(iVar3 + 0x128) == 0) {
      if ((*(int *)(iVar3 + 0x124) != 0) && (uVar1 = 0, *(int *)(iVar3 + 0x124) != 0)) {
        iVar2 = 100;
        iVar5 = 1;
        do {
          FUN_8000f720(param_1,iVar3 + iVar2,iVar5);
          uVar1 = uVar1 + 1;
          iVar2 = iVar2 + 6;
          iVar5 = iVar5 + 1;
        } while (uVar1 < *(uint *)(iVar3 + 0x124));
      }
    }
    else {
      *(uint *)(iVar4 + 0x400) = *(uint *)(iVar4 + 0x400) | 2;
    }
    *(uint *)(iVar4 + 0x428) = *(uint *)(iVar4 + 0x428) | 1;
  }
  else {
    *(uint *)(iVar4 + 0x400) = *(uint *)(iVar4 + 0x400) | 8;
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    *(uint *)(iVar4 + 0x400) = *(uint *)(iVar4 + 0x400) | 0x10;
  }
  *(undefined4 *)(iVar4 + 0x404) = 0x60e;
  *(undefined4 *)(iVar4 + 0x408) = 0x60e;
  *(undefined4 *)(iVar4 + 0x434) = 0x38;
  if (*(int *)(iVar3 + 0x14) == -1) {
    if ((*(int *)(iVar3 + 0x18) != 0) && (*(int *)(iVar3 + 0x1c) != 0)) {
      FUN_80010164(param_1,*(undefined4 *)(iVar3 + 0x50));
    }
  }
  else {
    FUN_800100ac(param_1,*(undefined4 *)(iVar3 + 0x50));
  }
  if (param_2 == 0) {
    FUN_80012284(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    FUN_80011fec(*(undefined4 *)(param_1 + 0x1c));
    FUN_80012204(*(undefined4 *)(param_1 + 0x1c));
    FUN_8001291c(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(param_1 + 0x18);
  }
  *(uint *)(iVar4 + 0x42c) = *(uint *)(iVar4 + 0x42c) | 1;
  return;
}


/* 0x8000f44c */

undefined4 FUN_8000f44c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80012300(*(undefined4 *)(param_1 + 0x1c),param_2,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(iVar1 + 0x228) = *(int *)(iVar1 + 0x228) + 1;
    uVar2 = *(undefined4 *)(iVar1 + 0x228);
  }
  return uVar2;
}


/* 0x8000f498 */

void FUN_8000f498(int param_1)

{
  FUN_80012ae8(*(undefined4 *)(param_1 + 0x1c));
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfeffffff;
  return;
}


/* 0x8000f4dc */

int FUN_8000f4dc(int param_1)

{
  int iVar1;

  iVar1 = FUN_800127d4(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffeffff;
  }
  return iVar1;
}


/* 0x8000f530 */

void FUN_8000f530(int param_1)

{
  FUN_80012ca4(*(undefined4 *)(param_1 + 0x1c));
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffeffff;
  return;
}


/* 0x8000f574 */

void FUN_8000f574(int param_1)

{
  FUN_8001291c(*(undefined4 *)(param_1 + 0x1c));
  return;
}


/* 0x8000f720 */

void FUN_8000f720(int param_1,byte *param_2,int param_3)

{
  uint uVar1;

  *(uint *)(*(int *)(param_1 + 8) + 0x420) =
       (uint)param_2[5] |
       (uint)param_2[2] << 0x18 | (uint)param_2[3] << 0x10 | (uint)param_2[4] << 8;
  *(uint *)(*(int *)(param_1 + 8) + 0x424) = (uint)*param_2 << 8 | param_2[1] | 0x10000;
  *(uint *)(*(int *)(param_1 + 8) + 0x428) = param_3 << 0x10 | 8;
  uVar1 = 0x6d;
  if (*(int *)(*(int *)(param_1 + 8) + 0x428) < 0) {
    do {
      if (uVar1 < 10) {
        return;
      }
      FUN_8000c594(10);
      uVar1 = uVar1 - 10;
    } while ((*(uint *)(*(int *)(param_1 + 8) + 0x428) & 0x80000000) != 0);
  }
  return;
}


/* 0x8000f7f0 */

void FUN_8000f7f0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(iVar1 + 0x148) = *(int *)(iVar1 + 0x148) + *(int *)(iVar2 + 0x510);
  *(int *)(iVar1 + 0x14c) = *(int *)(iVar1 + 0x14c) + *(int *)(iVar2 + 0x514);
  *(int *)(iVar1 + 0x150) = *(int *)(iVar1 + 0x150) + *(int *)(iVar2 + 0x518);
  *(int *)(iVar1 + 0x154) = *(int *)(iVar1 + 0x154) + *(int *)(iVar2 + 0x51c);
  *(int *)(iVar1 + 0x158) = *(int *)(iVar1 + 0x158) + *(int *)(iVar2 + 0x520);
  *(int *)(iVar1 + 0x15c) = *(int *)(iVar1 + 0x15c) + *(int *)(iVar2 + 0x524);
  *(int *)(iVar1 + 0x160) = *(int *)(iVar1 + 0x160) + *(int *)(iVar2 + 0x528);
  *(int *)(iVar1 + 0x164) = *(int *)(iVar1 + 0x164) + *(int *)(iVar2 + 0x52c);
  *(int *)(iVar1 + 0x168) = *(int *)(iVar1 + 0x168) + *(int *)(iVar2 + 0x530);
  *(int *)(iVar1 + 0x16c) = *(int *)(iVar1 + 0x16c) + *(int *)(iVar2 + 0x534);
  *(int *)(iVar1 + 0x170) = *(int *)(iVar1 + 0x170) + *(int *)(iVar2 + 0x538);
  *(int *)(iVar1 + 0x174) = *(int *)(iVar1 + 0x174) + *(int *)(iVar2 + 0x53c);
  *(int *)(iVar1 + 0x178) = *(int *)(iVar1 + 0x178) + *(int *)(iVar2 + 0x540);
  *(int *)(iVar1 + 0x17c) = *(int *)(iVar1 + 0x17c) + *(int *)(iVar2 + 0x544);
  *(int *)(iVar1 + 0x180) = *(int *)(iVar1 + 0x180) + *(int *)(iVar2 + 0x548);
  *(int *)(iVar1 + 0x184) = *(int *)(iVar1 + 0x184) + *(int *)(iVar2 + 0x54c);
  *(int *)(iVar1 + 0x188) = *(int *)(iVar1 + 0x188) + *(int *)(iVar2 + 0x550);
  *(int *)(iVar1 + 0x18c) = *(int *)(iVar1 + 0x18c) + *(int *)(iVar2 + 0x554);
  *(int *)(iVar1 + 400) = *(int *)(iVar1 + 400) + *(int *)(iVar2 + 0x558);
  *(int *)(iVar1 + 0x194) = *(int *)(iVar1 + 0x194) + *(int *)(iVar2 + 0x55c);
  *(int *)(iVar1 + 0x1c8) = *(int *)(iVar1 + 0x1c8) + *(int *)(iVar2 + 0x590);
  *(int *)(iVar1 + 0x1cc) = *(int *)(iVar1 + 0x1cc) + *(int *)(iVar2 + 0x594);
  *(int *)(iVar1 + 0x1d0) = *(int *)(iVar1 + 0x1d0) + *(int *)(iVar2 + 0x598);
  *(int *)(iVar1 + 0x1d4) = *(int *)(iVar1 + 0x1d4) + *(int *)(iVar2 + 0x59c);
  *(int *)(iVar1 + 0x1d8) = *(int *)(iVar1 + 0x1d8) + *(int *)(iVar2 + 0x5a0);
  *(int *)(iVar1 + 0x1dc) = *(int *)(iVar1 + 0x1dc) + *(int *)(iVar2 + 0x5a4);
  *(int *)(iVar1 + 0x1e0) = *(int *)(iVar1 + 0x1e0) + *(int *)(iVar2 + 0x5a8);
  *(int *)(iVar1 + 0x1e4) = *(int *)(iVar1 + 0x1e4) + *(int *)(iVar2 + 0x5ac);
  *(int *)(iVar1 + 0x1e8) = *(int *)(iVar1 + 0x1e8) + *(int *)(iVar2 + 0x5b0);
  *(int *)(iVar1 + 0x1ec) = *(int *)(iVar1 + 0x1ec) + *(int *)(iVar2 + 0x5b4);
  *(int *)(iVar1 + 0x1f0) = *(int *)(iVar1 + 0x1f0) + *(int *)(iVar2 + 0x5b8);
  *(int *)(iVar1 + 500) = *(int *)(iVar1 + 500) + *(int *)(iVar2 + 0x5bc);
  *(int *)(iVar1 + 0x1f8) = *(int *)(iVar1 + 0x1f8) + *(int *)(iVar2 + 0x5c0);
  *(int *)(iVar1 + 0x1fc) = *(int *)(iVar1 + 0x1fc) + *(int *)(iVar2 + 0x5c4);
  *(int *)(iVar1 + 0x200) = *(int *)(iVar1 + 0x200) + *(int *)(iVar2 + 0x5c8);
  *(int *)(iVar1 + 0x204) = *(int *)(iVar1 + 0x204) + *(int *)(iVar2 + 0x5cc);
  *(int *)(iVar1 + 0x208) = *(int *)(iVar1 + 0x208) + *(int *)(iVar2 + 0x5d0);
  *(int *)(iVar1 + 0x20c) = *(int *)(iVar1 + 0x20c) + *(int *)(iVar2 + 0x5d4);
  *(int *)(iVar1 + 0x210) = *(int *)(iVar1 + 0x210) + *(int *)(iVar2 + 0x5d8);
  *(int *)(iVar1 + 0x224) =
       *(int *)(iVar1 + 0x168) + *(int *)(iVar1 + 0x16c) + *(int *)(iVar1 + 0x174) +
       *(int *)(iVar1 + 0x184) + *(int *)(iVar1 + 0x188) + *(int *)(iVar1 + 0x228) +
       *(int *)(iVar1 + 0x238) + *(int *)(iVar1 + 0x23c) + *(int *)(iVar1 + 0x240) +
       *(int *)(iVar1 + 0x24c) + *(int *)(iVar1 + 0x228);
  *(int *)(iVar1 + 0x22c) =
       *(int *)(iVar1 + 0x1e8) + *(int *)(iVar1 + 0x1ec) + *(int *)(iVar1 + 500) +
       *(int *)(iVar1 + 0x1f8) + *(int *)(iVar1 + 0x1fc) + *(int *)(iVar1 + 0x200) +
       *(int *)(iVar1 + 0x204) + *(int *)(iVar1 + 0x208) + *(int *)(iVar1 + 0x230) +
       *(int *)(iVar1 + 0x244) + *(int *)(iVar1 + 0x248) + *(int *)(iVar1 + 0x250);
  return;
}


/* 0x8000fb28 */

void FUN_8000fb28(int param_1)

{
  **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) | 0x80;
  FUN_80008bd8(*(undefined4 *)(param_1 + 0x24),0x40000000,0x40000000);
  return;
}


/* 0x8000fb60 */

void FUN_8000fb60(int param_1)

{
  **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) & 0xffffff7f;
  FUN_80008bd8(*(undefined4 *)(param_1 + 0x24),0x40000000,0);
  return;
}


/* 0x8000fc04 */

uint FUN_8000fc04(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1[1];
  if (*(int *)(iVar4 + 0x54) == *(int *)(iVar4 + 0x4c)) {
    iVar4 = param_1[2];
    *(undefined4 *)(iVar4 + 0x41c) = 1;
    *(uint *)(iVar4 + 0x414) = param_2 << 0x17 | param_3 << 0x12 | 0x60000000U | 0x20000;
    uVar3 = *(uint *)(iVar4 + 0x41c);
    for (uVar2 = 0x6d; ((uVar3 & 1) == 0 && (9 < uVar2)); uVar2 = uVar2 - 10) {
      FUN_8000c594(10);
      uVar3 = *(uint *)(iVar4 + 0x41c);
    }
    uVar2 = *(uint *)(iVar4 + 0x414);
    if (DAT_806c224b != '\0') {
      FUN_805f2918(s__s_0x_x__0x_x____>0x_x_806c224c,s_chipphyrd_806c2264,param_2,param_3,
                   uVar2 & 0xffff);
    }
    uVar2 = uVar2 & 0xffff;
  }
  else {
    if (param_1[4] == 0) {
      uVar1 = FUN_80008798(*param_1,*(undefined4 *)(iVar4 + 0x54));
      param_1[4] = uVar1;
      if (param_1[4] != 0) {
        FUN_8000ff64(param_1,*(undefined4 *)(param_1[1] + 0x50));
      }
    }
    if (param_1[4] == 0) {
      uVar2 = 0xffff;
    }
    else {
      uVar2 = FUN_800087e8(param_1[4],param_2,param_3);
      uVar2 = uVar2 & 0xffff;
    }
  }
  return uVar2;
}


/* 0x8000fd58 */

undefined4 FUN_8000fd58(undefined4 *param_1,int param_2,int param_3,ushort param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = param_1[1];
  if (*(int *)(iVar3 + 0x54) == *(int *)(iVar3 + 0x4c)) {
    if (DAT_806c224b != '\0') {
      FUN_805f2918(s__s_0x_x__0x_x__0x_x__806c2270,s_chipphywr_806c2288,param_2,param_3,param_4);
    }
    iVar3 = param_1[2];
    *(undefined4 *)(iVar3 + 0x41c) = 1;
    *(uint *)(iVar3 + 0x414) = param_2 << 0x17 | param_3 << 0x12 | 0x50000000U | param_4 | 0x20000;
    uVar2 = *(uint *)(iVar3 + 0x41c);
    for (uVar4 = 0x6d; ((uVar2 & 1) == 0 && (9 < uVar4)); uVar4 = uVar4 - 10) {
      FUN_8000c594(10);
      uVar2 = *(uint *)(iVar3 + 0x41c);
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x41c);
  }
  else {
    if (param_1[4] == 0) {
      uVar1 = FUN_80008798(*param_1,*(undefined4 *)(iVar3 + 0x54));
      param_1[4] = uVar1;
    }
    uVar1 = 0;
    if (param_1[4] != 0) {
      uVar1 = FUN_8000885c(param_1[4],param_2,param_3,param_4);
    }
  }
  return uVar1;
}


/* 0x8000fe9c */

void FUN_8000fe9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  ushort uVar1;

  uVar1 = FUN_8000fc04();
  FUN_8000fd58(param_1,param_2,param_3,uVar1 | param_4);
  return;
}


/* 0x8000ff00 */

void FUN_8000ff00(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  ushort uVar1;

  uVar1 = FUN_8000fc04();
  FUN_8000fd58(param_1,param_2,param_3,uVar1 & param_4);
  return;
}


/* 0x8000ff64 */

void FUN_8000ff64(undefined4 param_1,int param_2)

{
  if (param_2 != 0xfe) {
    FUN_8000fd58(param_1,param_2,0,0x8000);
    FUN_8000c594(100);
    FUN_8000fc04(param_1,param_2,0);
    FUN_8000ffcc(param_1,param_2);
  }
  return;
}


/* 0x8000ffcc */

void FUN_8000ffcc(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  FUN_8000ff00(param_1,param_2,0x1a,0x7fff);
  FUN_8000fe9c(param_1,param_2,0x1b,0x40);
  uVar1 = FUN_8000fc04(param_1,param_2,2);
  iVar2 = FUN_8000fc04(param_1,param_2,3);
  if ((uVar1 & 0xffff | iVar2 << 0x10) == 0x55210022) {
    uVar3 = FUN_8000fc04(param_1,param_2,0x1e);
    FUN_8000fd58(param_1,param_2,0x1e,uVar3 | 0x3000);
    uVar3 = FUN_8000fc04(param_1,param_2,0x13);
    FUN_8000fd58(param_1,param_2,0x13,uVar3 | 0x10);
  }
  return;
}

