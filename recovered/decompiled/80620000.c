/* Ghidra pseudocode, grouped by entry address. */

/* 0x80620080 */

void FUN_80620080(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (0 < param_3) {
    if (((int)param_2 - (int)param_1 < 1) ||
       ((uint)(param_3 << 2) <= (uint)((int)param_2 - (int)param_1))) {
      do {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
    param_1 = param_1 + param_3;
    param_2 = param_2 + param_3;
    do {
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
      *param_2 = *param_1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


/* 0x80620104 */

void FUN_80620104(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_2 != 0) {
    if (-1 < (int)(param_2 - 10)) {
      param_3 = param_3 & 0xff;
      uVar2 = param_3 << 8 | param_3;
      uVar2 = uVar2 | uVar2 << 0x10;
      if (((uint)param_1 & 3) != 0) {
        uVar1 = (uint)param_1 & 3;
        *(uint *)((int)param_1 - uVar1) =
             *(uint *)((int)param_1 - uVar1) & -1 << (4 - uVar1) * 8 | uVar2 >> uVar1 * 8;
        iVar3 = 4 - ((uint)param_1 & 3);
        param_1 = (uint *)((int)param_1 + iVar3);
        param_2 = param_2 - iVar3;
      }
      uVar1 = param_2 >> 2;
      if (uVar1 != 0) {
        do {
          *param_1 = uVar2;
          param_1 = param_1 + 1;
          uVar1 = uVar1 - 1;
        } while (0 < (int)uVar1);
        if ((param_2 & 3) == 0) {
          return;
        }
        param_2 = param_2 & 3;
      }
    }
    do {
      *(char *)param_1 = (char)param_3;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}


/* 0x806201c0 */

void FUN_806201c0(int *param_1,int *param_2,int *param_3)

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
    *param_3 = 0;
    param_3[1] = (int)param_2;
    return;
  }
  *(int **)(iVar1 + 4) = param_3;
  *param_3 = iVar1;
  param_3[1] = (int)param_2;
  return;
}


/* 0x80620204 */

void FUN_80620204(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  if (piVar2 == (int *)0x0) {
    iVar1 = *param_1;
    *param_1 = (int)param_2;
  }
  else {
    iVar1 = *piVar2;
    *piVar2 = (int)param_2;
  }
  if (iVar1 == 0) {
    param_1[1] = (int)param_2;
    *param_2 = 0;
    param_2[1] = (int)piVar2;
    return;
  }
  *(int **)(iVar1 + 4) = param_2;
  *param_2 = iVar1;
  param_2[1] = (int)piVar2;
  return;
}


/* 0x80620250 */

void FUN_80620250(int *param_1,int *param_2)

{
  if ((int *)param_2[1] == (int *)0x0) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  if (*param_2 == 0) {
    param_1[1] = param_2[1];
    return;
  }
  *(int *)(*param_2 + 4) = param_2[1];
  return;
}


/* 0x80620294 */

void FUN_80620294(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(*piVar1 + 4) = 0;
      return;
    }
    param_1[1] = 0;
  }
  return;
}


/* 0x806202d0 */

undefined4 FUN_806202d0(void)

{
  uint uVar1;

  FUN_8061fd60(&LAB_8063e8ec,0x80000180,DAT_8091d36c);
  FUN_805e8bf4(0x80000180,DAT_8091d36c);
  FUN_8061fd60(&LAB_8063e894,0x80000000,DAT_8091d360);
  FUN_805e8bf4(0x80000000,DAT_8091d360);
  FUN_8061fd60(&LAB_8063e8b4,0xa0000100,DAT_8091d368);
  FUN_805e8bf4(0xa0000100,DAT_8091d368);
  uVar1 = FUN_806215a0();
  FUN_806215b0(uVar1 & 0xffbfffff);
  return 0;
}


/* 0x80620388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80620388(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  undefined1 auStack_38 [32];

  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) & 0xfffffffd;
  FUN_8062064c(param_1,param_2,auStack_38);
  pcVar2 = _DAT_8091dca8;
  bVar1 = _DAT_8091dca8 == (code *)0x0;
  *param_3 = *(undefined4 *)(param_2 + 0x28);
  if ((bVar1) || (iVar3 = (*pcVar2)(param_1,param_2,param_3,auStack_38), iVar3 == 0)) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
        (*_DAT_8091dce4)(0x3c,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
        (*_DAT_8091dc40)(0x3c,0,0,param_1,0,0,0,0);
      }
    }
    if (DAT_80917500 < 1) {
      *(undefined4 **)(_DAT_8091ddf8 + 0xfc) = param_3;
      FUN_80615360();
      FUN_8061fd60(auStack_38,_DAT_8091ddf8 + 0x118,0x20);
      if (_DAT_8091dc6c != (code *)0x0) {
        (*_DAT_8091dc6c)(param_1,param_1,param_3);
      }
      if (_DAT_8091dc38 != (code *)0x0) {
        (*_DAT_8091dc38)(auStack_38,1);
      }
      if (_DAT_8091dc24 != (code *)0x0) {
        (*_DAT_8091dc24)(_DAT_8091ddf8,param_1,param_2);
      }
      FUN_80613e10(0);
      *(undefined4 *)(_DAT_8091ddf8 + 0xfc) = 0;
    }
    else {
      if (_DAT_8091dc80 != (code *)0x0) {
        (*_DAT_8091dc80)(param_1,param_2,param_3,auStack_38);
      }
      FUN_805f9a80(0);
    }
  }
  return;
}


/* 0x80620554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80620554(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_s3;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dce4)(0x3c,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x3c,0,0,param_1,0,0,0,0);
    }
  }
  if ((param_1 - 0x20U < 0xe0) && (uVar1 = FUN_80003c94(param_1), param_1 == 0x3c)) {
    unaff_s3 = uVar1;
  }
  if (_DAT_8091dc64 != (code *)0x0) {
    (*_DAT_8091dc64)(param_1,param_2,unaff_s3);
  }
  return;
}


/* 0x8062064c */

undefined4 FUN_8062064c(int param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;

  *param_3 = 1;
  param_3[1] = (short)param_1;
  if ((param_1 - 1U < 2 || param_1 == 3) || (param_1 - 4U < 2)) {
    *param_3 = 0x1f;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_2 + 0x20);
  }
  else if (param_1 - 6U < 2) {
    *param_3 = 0x5b;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_2 + 0x14);
    uVar1 = FUN_80003c8c();
    *(undefined4 *)(param_3 + 0xe) = uVar1;
    uVar2 = FUN_80003c84();
    param_3[2] = uVar2;
  }
  else {
    *param_3 = 0x1b;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_2 + 0x14);
  }
  return 0xbc;
}


/* 0x80620770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80620770(void)

{
  _DAT_8091dc38 = FUN_806207a8;
  _DAT_8091dc64 = FUN_806209bc;
  _DAT_8091dc80 = FUN_80620a74;
  return 0;
}


/* 0x806207a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806207a8(ushort *param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined *puVar6;

  uVar1 = *param_1;
  puVar6 = (undefined *)(uint)param_1[1];
  if ((uVar1 & 1) != 0) {
    if ((puVar6 < (undefined *)0x3d) &&
       ((&PTR_s_Non_operational_vector_80918e80)[(int)puVar6] != (undefined *)0x0)) {
      pcVar4 = &DAT_806bb8e4;
      puVar5 = (&PTR_s_Non_operational_vector_80918e80)[(int)puVar6];
    }
    else {
      pcVar4 = s_Trap_to_uninitialized_vector_num_806bb8ec;
      puVar5 = puVar6;
    }
    FUN_805f2998(pcVar4,puVar5,0,0,0,0);
  }
  if (puVar6 == (undefined *)0x9) {
    uVar3 = (**(uint **)(param_1 + 4) & 0x3ffffff) >> 6;
    if (uVar3 == 0x1800) {
      pcVar4 = s_Caused_by_an_Integer_Overflow_806bb948;
    }
    else {
      if (uVar3 != 0x1c00) goto LAB_806208a0;
      pcVar4 = s_Caused_by_an_Integer_Divide_by_Z_806bb920;
    }
    FUN_805f2998(pcVar4,0,0,0,0,0);
  }
LAB_806208a0:
  if ((uVar1 & 2) != 0) {
    FUN_805f2998(s_Exception_Program_Counter__0x_08_806bb968,*(undefined4 *)(param_1 + 4),0,0,0,0);
  }
  if ((uVar1 & 8) != 0) {
    FUN_805f2998(s_Status_Register__0x_08x_806bb98c,*(undefined4 *)(param_1 + 8),0,0,0,0);
  }
  if ((uVar1 & 0x10) != 0) {
    FUN_805f2998(s_Cause_Register__0x_08x_806bb9a8,*(undefined4 *)(param_1 + 10),0,0,0,0);
  }
  if ((uVar1 & 4) != 0) {
    FUN_805f2998(s_Access_Address___0x_08x_806bb9c0,*(undefined4 *)(param_1 + 6),0,0,0,0);
  }
  if ((uVar1 & 0x40) != 0) {
    FUN_805f2998(s_Error_address__0x_08x__Error_ID__806bb9dc,*(undefined4 *)(param_1 + 0xe),
                 param_1[2],0,0,0);
  }
  if (param_2 != 0) {
    uVar2 = FUN_80615288(_DAT_8091ddf8);
    FUN_805f2998(&DAT_806bba08,_DAT_8091ddf8,uVar2,0,0,0);
  }
  return;
}


/* 0x806209bc */

void FUN_806209bc(uint param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;

  puVar2 = &DAT_806bba1c;
  if ((param_1 < 0x3d) && ((&PTR_s_Non_operational_vector_80918e80)[param_1] != (undefined *)0x0)) {
    puVar2 = (&PTR_s_Non_operational_vector_80918e80)[param_1];
  }
  FUN_800f5450(PTR_s_Uninitialized_Interrupt__Vector_n_80918f74,param_1,puVar2,
               *(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x28),param_3,0);
  if (param_1 == 0x3c) {
    uVar1 = FUN_80003c8c();
    FUN_800f5450(s_Error_address__0x_08x__Error_ID__806bb9dc,uVar1,param_3,0,0,0,0);
  }
  return;
}


/* 0x80620a74 */

void FUN_80620a74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805f2998(s_Exception_at_interrupt_level__806bba20,0,0,0,0,0);
  FUN_806207a8(param_4,0);
  FUN_805f2998(s_Regs_at_0x_x_806bba44,param_3,0,0,0,0);
  return;
}


/* 0x80620af0 */

void FUN_80620af0(int param_1)

{
  undefined4 in_t0;

  *(undefined4 *)(param_1 + 0x80) = in_t0;
  return;
}


/* 0x80620b00 */

void FUN_80620b00(void)

{
  return;
}


/* 0x80620b10 */

undefined4 FUN_80620b10(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((Status & 0x20000000) == 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x806212b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806212b0(void)

{
  _DAT_8091de34 = 0;
  _DAT_8091de30 = 0;
  return;
}


/* 0x806212c4 */

void FUN_806212c4(void)

{
  FUN_80620af0();
  return;
}


/* 0x806212e0 */

undefined4 FUN_806212e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = FUN_80614fdc();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar6 = *(undefined4 **)(iVar2 + 0xc0);
    iVar2 = 0;
    if (puVar6 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      puVar4 = puVar6;
      puVar5 = param_2;
      do {
        uVar3 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar3;
        uVar3 = puVar4[3];
        puVar5[2] = puVar4[2];
        puVar5[3] = uVar3;
        uVar3 = puVar4[5];
        puVar5[4] = puVar4[4];
        puVar5[5] = uVar3;
        uVar3 = puVar4[7];
        puVar5[6] = puVar4[6];
        puVar5[7] = uVar3;
        uVar3 = puVar4[9];
        puVar5[8] = puVar4[8];
        puVar5[9] = uVar3;
        uVar3 = puVar4[0xb];
        puVar5[10] = puVar4[10];
        puVar5[0xb] = uVar3;
        uVar3 = puVar4[0xd];
        puVar5[0xc] = puVar4[0xc];
        puVar5[0xd] = uVar3;
        puVar1 = puVar4 + 0xe;
        uVar3 = puVar4[0xf];
        iVar2 = iVar2 + 8;
        puVar4 = puVar4 + 0x10;
        puVar5[0xe] = *puVar1;
        puVar5[0xf] = uVar3;
        puVar5 = puVar5 + 0x10;
      } while (iVar2 < 0x10);
      uVar3 = 0;
      param_2[0x20] = puVar6[0x20];
    }
  }
  return uVar3;
}


/* 0x806213c8 */

undefined4 FUN_806213c8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  iVar2 = FUN_80614fdc();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar6 = *(undefined4 **)(iVar2 + 0xc0);
    iVar2 = 0;
    if (puVar6 == (undefined4 *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      puVar4 = param_2;
      puVar5 = puVar6;
      do {
        uVar3 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar3;
        uVar3 = puVar4[3];
        puVar5[2] = puVar4[2];
        puVar5[3] = uVar3;
        uVar3 = puVar4[5];
        puVar5[4] = puVar4[4];
        puVar5[5] = uVar3;
        uVar3 = puVar4[7];
        puVar5[6] = puVar4[6];
        puVar5[7] = uVar3;
        uVar3 = puVar4[9];
        puVar5[8] = puVar4[8];
        puVar5[9] = uVar3;
        uVar3 = puVar4[0xb];
        puVar5[10] = puVar4[10];
        puVar5[0xb] = uVar3;
        uVar3 = puVar4[0xd];
        puVar5[0xc] = puVar4[0xc];
        puVar5[0xd] = uVar3;
        puVar1 = puVar4 + 0xe;
        uVar3 = puVar4[0xf];
        iVar2 = iVar2 + 8;
        puVar4 = puVar4 + 0x10;
        puVar5[0xe] = *puVar1;
        puVar5[0xf] = uVar3;
        puVar5 = puVar5 + 0x10;
      } while (iVar2 < 0x10);
      uVar3 = 0;
      puVar6[0x20] = param_2[0x20];
    }
  }
  return uVar3;
}


/* 0x80621550 */

uint FUN_80621550(uint param_1)

{
  setCopReg(0,Status,Status | param_1);
  return Status;
}


/* 0x80621588 */

undefined4 FUN_80621588(void)

{
  return Cause;
}


/* 0x80621594 */

void FUN_80621594(undefined4 param_1)

{
  setCopReg(0,Cause,param_1);
  return;
}


/* 0x806215a0 */

undefined4 FUN_806215a0(void)

{
  return Status;
}


/* 0x806215b0 */

undefined4 FUN_806215b0(undefined4 param_1)

{
  setCopReg(0,Status,param_1);
  return Status;
}


/* 0x806215c4 */

void FUN_806215c4(undefined4 param_1)

{
  setCopReg(0,Status,param_1);
  return;
}


/* 0x806215d0 */

uint FUN_806215d0(void)

{
  setCopReg(0,Status,Status & 0xfffffffe);
  return Status;
}


/* 0x806215f0 */

undefined4 FUN_806215f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80621638(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_806216f4(param_1,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80621638 */

uint * FUN_80621638(uint param_1,uint param_2)

{
  uint *puVar1;

  puVar1 = (uint *)FUN_805f84d4(0x14);
  if (puVar1 != (uint *)0x0) {
    FUN_8061fd60(&LAB_80919174,puVar1,0x14);
    *puVar1 = *puVar1 | param_1 >> 0x10;
    puVar1[1] = puVar1[1] | param_2 >> 0x10;
    puVar1[2] = puVar1[2] | param_1 & 0xffff;
    puVar1[4] = puVar1[4] | param_2 & 0xffff;
  }
  FUN_805e8bf4(puVar1,0x14);
  return puVar1;
}


/* 0x806216e0 */

void FUN_806216e0(void)

{
  return;
}


/* 0x806216e8 */

undefined ** FUN_806216e8(void)

{
  return &PTR_FUN_80918a80;
}


/* 0x806216f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806216f4(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((_DAT_80ae94b4 == (code *)0x0) || (iVar1 = (*_DAT_80ae94b4)(), iVar1 != 0)) {
    iVar1 = FUN_806216e8();
    *(undefined4 *)(param_1 + iVar1) = param_2;
  }
  return;
}


/* 0x8062174c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8062174c(int param_1)

{
  int iVar1;

  if (_DAT_80ae94b8 == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*_DAT_80ae94b8)();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_806216e8();
    iVar1 = *(int *)(param_1 + iVar1);
  }
  return iVar1;
}


/* 0x806217a4 */

void FUN_806217a4(void)

{
  return;
}


/* 0x806217ac */

void FUN_806217ac(uint *param_1)

{
  *param_1 = *param_1 & 0xfffffffe;
  return;
}


/* 0x806217c0 */

void FUN_806217c0(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffffffe | param_2 & 1;
  return;
}


/* 0x806217e0 */

void FUN_806217e0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;

  if ((*param_1 == 0) || (param_3 < *(uint *)(*param_1 + 8))) {
    *param_1 = (int)param_2;
  }
  param_2[2] = param_3;
  puVar3 = (uint *)param_1[1];
  uVar1 = (int)(0xff - param_3) >> 3;
  *puVar3 = *puVar3 | 1 << (uVar1 & 0x1f);
  *(byte *)((int)puVar3 + uVar1 + 4) =
       *(byte *)((int)puVar3 + uVar1 + 4) | (byte)(1 << (0xff - param_3 & 7));
  puVar3 = puVar3 + param_3 * 2 + 9;
  puVar2 = (uint *)puVar3[1];
  if (puVar2 == (uint *)0x0) {
    uVar1 = *puVar3;
    *puVar3 = (uint)param_2;
  }
  else {
    uVar1 = *puVar2;
    *puVar2 = (uint)param_2;
  }
  if (uVar1 == 0) {
    puVar3[1] = (uint)param_2;
    *param_2 = 0;
    param_2[1] = (uint)puVar2;
    return;
  }
  *(uint **)(uVar1 + 4) = param_2;
  *param_2 = uVar1;
  param_2[1] = (uint)puVar2;
  return;
}


/* 0x80621898 */

int FUN_80621898(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_806218c8();
  }
  return iVar1;
}


/* 0x806218c8 */

undefined4 FUN_806218c8(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;

  puVar3 = (uint *)(param_1[1] + 0x24 + param_2[2] * 8);
  puVar5 = (uint *)param_2[1];
  puVar4 = puVar3;
  if (puVar5 != (uint *)0x0) {
    puVar4 = puVar5;
  }
  puVar6 = (uint *)*param_2;
  *puVar4 = (uint)puVar6;
  if (puVar6 == (uint *)0x0) {
    puVar6 = puVar3;
  }
  puVar6[1] = (uint)puVar5;
  if (*puVar3 == 0) {
    puVar4 = (uint *)param_1[1];
    uVar7 = (int)(0xff - param_2[2]) >> 3;
    uVar1 = (uint)*(byte *)((int)puVar4 + uVar7 + 4) & ~(1 << (0xff - param_2[2] & 7));
    *(char *)((int)puVar4 + uVar7 + 4) = (char)uVar1;
    if (uVar1 == 0) {
      *puVar4 = *puVar4 & ~(1 << (uVar7 & 0x1f));
    }
    if ((uint *)*param_1 == param_2) {
      uVar1 = *puVar4;
      iVar2 = 0;
      if (uVar1 != 0) {
        if (uVar1 >> 0x10 == 0) {
          if (uVar1 >> 8 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = 8;
          }
        }
        else if (uVar1 >> 0x18 == 0) {
          iVar2 = 0x10;
        }
        else {
          iVar2 = 0x18;
        }
        iVar2 = (uint)(byte)(&DAT_809171f0)[uVar1 >> iVar2 & 0xff] + iVar2;
      }
      *param_1 = puVar4[(0xff - (iVar2 << 3 |
                                (uint)(byte)(&DAT_809171f0)[*(byte *)((int)puVar4 + iVar2 + 4)])) *
                        2 + 9];
    }
  }
  else if ((uint *)*param_1 == param_2) {
    *param_1 = *puVar3;
  }
  return 0;
}


/* 0x80621a38 */

/* WARNING: Switch with 1 destination removed at 0x80621c80 : 8 cases all go to same destination */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80621a38(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint in_t1;
  int iVar6;
  undefined4 in_t4;
  undefined4 in_t5;
  uint in_t6;
  uint in_t7;
  undefined4 in_t8;
  uint in_t9;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  undefined1 auStack_58 [16];
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;

  if (_DAT_8091de0c != 0) {
    uVar2 = FUN_80611b30();
    return uVar2;
  }
  if (((uint)param_1 & 1) != 0) {
    uVar2 = (*(code *)(&PTR_FUN_809183e8)[*(byte *)((int)param_1 + _DAT_8091de14 + 7) & 7])();
    return uVar2;
  }
  if ((DAT_8091742c != 0) && ((iVar6 = *param_1, iVar6 == -0x7f517160 || (iVar6 == -0x7f9ddd58)))) {
    uVar4 = _DAT_8091de0c;
    if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (*(code **)(iVar6 + 0x30) != (code *)0x0)) {
      local_30 = (uint)*(ushort *)((int)param_1 + 6);
      local_2c = 0;
      local_28 = 0;
      local_24 = _DAT_8091de0c;
      local_20 = in_t1;
      local_18 = in_t5;
      local_14 = in_t6;
      local_10 = in_t7;
      local_c = in_t8;
      local_8 = in_t9;
      (**(code **)(iVar6 + 0x30))(0x271c,3,param_1,param_1[6]);
      uVar4 = local_24;
      in_t5 = local_18;
      in_t6 = local_14;
      in_t7 = local_10;
      in_t8 = local_c;
      in_t9 = local_8;
    }
    in_t4 = 0x10000100;
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      local_2c = (uint)*(ushort *)((int)param_1 + 6);
      local_30 = param_1[6];
      local_28 = 0;
      local_24 = 0;
      local_20 = uVar4;
      local_18 = in_t5;
      local_14 = in_t6;
      local_10 = in_t7;
      local_c = in_t8;
      local_8 = in_t9;
      (*_DAT_8091dc40)(0x271c,2,param_1,param_1);
      in_t5 = local_18;
      in_t6 = local_14;
      in_t7 = local_10;
      in_t8 = local_c;
      in_t9 = local_8;
    }
  }
  uVar4 = (uint)*(byte *)(param_1 + 1);
  if (uVar4 != 0) {
    iVar6 = *param_1;
    if ((iVar6 == DAT_809183e0) || ((iVar6 != 0 && (iVar6 == *(int *)(DAT_809183e0 + 0x24))))) {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x160068;
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x3d0001;
    }
    *puVar1 = uVar2;
    return 0xffffffff;
  }
  setCopReg(0,Status,Status & 0xfffffffe);
  iVar6 = *param_1;
  if (iVar6 != -0x7f517160) {
    setCopReg(0,Status,Status);
    uVar2 = FUN_80611c58();
    return uVar2;
  }
  iVar3 = param_1[2];
  param_1[6] = iVar3;
  if (iVar3 == 0) {
    setCopReg(0,Status,Status);
    return 0;
  }
  puVar7 = &local_18;
  _DAT_8091de0c = 1;
  uVar5 = Status;
  if (DAT_8091742c != 0) {
    local_8 = Status;
    uVar2 = 0x80ae8ea0;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      puVar7 = (undefined4 *)auStack_58;
      iStack_48 = iVar3;
      uStack_44 = uVar4;
      iStack_40 = iVar6;
      uStack_3c = 0x80ae8ea0;
      uStack_38 = in_t4;
      uStack_34 = in_t5;
      local_30 = in_t6;
      local_2c = in_t7;
      local_28 = in_t8;
      local_24 = in_t9;
      if (_DAT_8091dc68 != (code *)0x0) {
        (*_DAT_8091dc68)(0x26c,param_1);
        puVar7 = &local_18;
        iVar3 = iStack_48;
        uVar4 = uStack_44;
        iVar6 = iStack_40;
        uVar2 = uStack_3c;
        in_t4 = uStack_38;
        in_t5 = uStack_34;
        in_t6 = local_30;
        in_t7 = local_2c;
        in_t8 = local_28;
        in_t9 = local_24;
      }
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      *(undefined4 *)((int)puVar7 + -4) = unaff_retaddr;
      *(undefined4 *)((int)puVar7 + -0x40) = 0;
      *(undefined4 *)((int)puVar7 + -0x3c) = 0;
      *(undefined4 *)((int)puVar7 + -0x38) = 0;
      *(undefined4 *)((int)puVar7 + -0x34) = 0;
      *(int *)((int)puVar7 + -0x30) = iVar3;
      *(uint *)((int)puVar7 + -0x2c) = uVar4;
      *(int *)((int)puVar7 + -0x28) = iVar6;
      *(undefined4 *)((int)puVar7 + -0x24) = uVar2;
      *(undefined4 *)((int)puVar7 + -0x20) = in_t4;
      *(undefined4 *)((int)puVar7 + -0x1c) = in_t5;
      *(uint *)((int)puVar7 + -0x18) = in_t6;
      *(uint *)((int)puVar7 + -0x14) = in_t7;
      *(undefined4 *)((int)puVar7 + -0x10) = in_t8;
      *(uint *)((int)puVar7 + -0xc) = in_t9;
      (*_DAT_8091dc40)(0x26c,1,0,*(undefined4 *)((int)puVar7 + 0x18));
    }
    uVar5 = *(uint *)((int)puVar7 + 0x10);
    param_1 = *(int **)((int)puVar7 + 0x18);
  }
  setCopReg(0,Status,uVar5);
  FUN_80617aec(param_1 + 2);
  uVar2 = FUN_80623958();
  return uVar2;
}


/* 0x80621c94 */

/* WARNING: Switch with 1 destination removed at 0x80621eec : 8 cases all go to same destination */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80621c94(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint in_v0;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_t4;
  undefined4 in_t5;
  uint in_t6;
  uint in_t7;
  undefined4 in_t8;
  uint in_t9;
  undefined4 unaff_retaddr;
  undefined1 auStack_58 [16];
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;

  if (((uint)param_1 & 1) != 0) {
    iVar2 = (*(code *)(&PTR_FUN_80918408)[*(byte *)((int)param_1 + _DAT_8091de14 + 7) & 7])();
    return iVar2;
  }
  if ((DAT_8091742c != 0) && ((iVar2 = *param_1, iVar2 == -0x7f517160 || (iVar2 == -0x7f9ddd58)))) {
    in_t4 = 0x10000007;
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      if (*(code **)(iVar2 + 0x30) == (code *)0x0) goto LAB_80621e80;
      local_30 = (uint)*(ushort *)((int)param_1 + 6);
      local_2c = 0;
      local_28 = 0;
      local_24 = in_v0;
      local_18 = in_t5;
      local_14 = in_t6;
      local_10 = in_t7;
      local_c = in_t8;
      local_8 = in_t9;
      (**(code **)(iVar2 + 0x30))(0x271f,3,param_1,param_1[6]);
      in_t5 = local_18;
      in_t6 = local_14;
      in_t7 = local_10;
      in_t8 = local_c;
      in_t9 = local_8;
    }
    in_t4 = 0x10000100;
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      local_2c = (uint)*(ushort *)((int)param_1 + 6);
      local_30 = param_1[6];
      local_28 = 0;
      local_24 = 0;
      local_18 = in_t5;
      local_14 = in_t6;
      local_10 = in_t7;
      local_c = in_t8;
      local_8 = in_t9;
      (*_DAT_8091dc40)(0x271f,2,param_1,param_1);
      in_t5 = local_18;
      in_t6 = local_14;
      in_t7 = local_10;
      in_t8 = local_c;
      in_t9 = local_8;
    }
  }
LAB_80621e80:
  uVar5 = (uint)*(byte *)(param_1 + 1);
  if (uVar5 != 0) {
    iVar2 = *param_1;
    if ((iVar2 == DAT_809183e0) || ((iVar2 != 0 && (iVar2 == *(int *)(DAT_809183e0 + 0x24))))) {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar4 = 0x160068;
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar4 = 0x3d0001;
    }
    *puVar1 = uVar4;
    return -1;
  }
  setCopReg(0,Status,Status & 0xfffffffe);
  iVar2 = *param_1;
  if (iVar2 != -0x7f517160) {
    setCopReg(0,Status,Status);
    iVar2 = FUN_80611c58();
    return iVar2;
  }
  iVar3 = param_1[6];
  if (iVar3 == 0) {
    param_1[6] = _DAT_8091ddf8;
    setCopReg(0,Status,Status);
    return 0;
  }
  puVar1 = &local_18;
  _DAT_8091de0c = 1;
  uVar6 = Status;
  if (DAT_8091742c != 0) {
    local_8 = Status;
    uVar4 = 0x80ae8ea0;
    puVar1 = &local_18;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      puVar1 = (undefined4 *)auStack_58;
      iStack_48 = iVar3;
      uStack_44 = uVar5;
      iStack_40 = iVar2;
      uStack_3c = 0x80ae8ea0;
      uStack_38 = in_t4;
      uStack_34 = in_t5;
      local_30 = in_t6;
      local_2c = in_t7;
      local_28 = in_t8;
      local_24 = in_t9;
      if (_DAT_8091dc68 != (code *)0x0) {
        (*_DAT_8091dc68)(0x26d,param_1);
        puVar1 = &local_18;
        iVar3 = iStack_48;
        uVar5 = uStack_44;
        iVar2 = iStack_40;
        uVar4 = uStack_3c;
        in_t4 = uStack_38;
        in_t5 = uStack_34;
        in_t6 = local_30;
        in_t7 = local_2c;
        in_t8 = local_28;
        in_t9 = local_24;
      }
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      *(undefined4 *)((int)puVar1 + -4) = unaff_retaddr;
      *(int *)((int)puVar1 + -0x30) = iVar3;
      *(uint *)((int)puVar1 + -0x2c) = uVar5;
      *(int *)((int)puVar1 + -0x28) = iVar2;
      *(undefined4 *)((int)puVar1 + -0x24) = uVar4;
      *(undefined4 *)((int)puVar1 + -0x20) = in_t4;
      *(undefined4 *)((int)puVar1 + -0x1c) = in_t5;
      *(uint *)((int)puVar1 + -0x18) = in_t6;
      *(uint *)((int)puVar1 + -0x14) = in_t7;
      *(undefined4 *)((int)puVar1 + -0x10) = in_t8;
      *(uint *)((int)puVar1 + -0xc) = in_t9;
      (*_DAT_8091dc40)(0x26d,1,0,*(undefined4 *)((int)puVar1 + 0x18));
    }
    uVar6 = *(uint *)((int)puVar1 + 0x10);
    param_1 = *(int **)((int)puVar1 + 0x18);
    param_2 = *(undefined4 *)((int)puVar1 + 0x1c);
  }
  setCopReg(0,Status,uVar6);
  iVar2 = FUN_80617ee0(param_1 + 2,param_2);
  if (iVar2 != 0) {
    FUN_80623958();
    return -1;
  }
  iVar2 = FUN_80623958();
  if (iVar2 == 1) {
    uVar4 = (*_DAT_8091dd18)(*(undefined4 *)((int)puVar1 + 0x1c));
    iVar2 = FUN_80621c94(*(undefined4 *)((int)puVar1 + 0x18),uVar4);
    return iVar2;
  }
  return iVar2;
}


/* 0x80621e8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80621e8c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_v1;
  uint uVar3;
  int iVar4;
  undefined4 in_t4;
  undefined4 in_t5;
  undefined4 in_t6;
  undefined4 in_t7;
  undefined4 in_t8;
  undefined4 in_t9;
  undefined1 *puVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_18 [16];
  uint local_8;

  setCopReg(0,Status,Status & 0xfffffffe);
  iVar4 = *param_1;
  if (iVar4 != -0x7f517160) {
    setCopReg(0,Status,Status);
    iVar4 = FUN_80611c58();
    return iVar4;
  }
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    param_1[6] = _DAT_8091ddf8;
    setCopReg(0,Status,Status);
    return 0;
  }
  puVar5 = auStack_18;
  _DAT_8091de0c = 1;
  uVar3 = Status;
  if (DAT_8091742c != 0) {
    local_8 = Status;
    uVar2 = 0x80ae8ea0;
    puVar5 = auStack_18;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      puVar5 = auStack_58;
      local_48 = iVar1;
      local_40 = iVar4;
      local_3c = 0x80ae8ea0;
      if (_DAT_8091dc68 != (code *)0x0) {
        local_44 = in_v1;
        local_38 = in_t4;
        local_34 = in_t5;
        local_30 = in_t6;
        local_2c = in_t7;
        local_28 = in_t8;
        local_24 = in_t9;
        (*_DAT_8091dc68)(0x26d,param_1);
        puVar5 = auStack_18;
        iVar1 = local_48;
        in_v1 = local_44;
        iVar4 = local_40;
        uVar2 = local_3c;
        in_t4 = local_38;
        in_t5 = local_34;
        in_t6 = local_30;
        in_t7 = local_2c;
        in_t8 = local_28;
        in_t9 = local_24;
      }
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      *(undefined4 *)(puVar5 + -4) = unaff_retaddr;
      *(int *)(puVar5 + -0x30) = iVar1;
      *(undefined4 *)(puVar5 + -0x2c) = in_v1;
      *(int *)(puVar5 + -0x28) = iVar4;
      *(undefined4 *)(puVar5 + -0x24) = uVar2;
      *(undefined4 *)(puVar5 + -0x20) = in_t4;
      *(undefined4 *)(puVar5 + -0x1c) = in_t5;
      *(undefined4 *)(puVar5 + -0x18) = in_t6;
      *(undefined4 *)(puVar5 + -0x14) = in_t7;
      *(undefined4 *)(puVar5 + -0x10) = in_t8;
      *(undefined4 *)(puVar5 + -0xc) = in_t9;
      (*_DAT_8091dc40)(0x26d,1,0,*(undefined4 *)(puVar5 + 0x18));
    }
    uVar3 = *(uint *)(puVar5 + 0x10);
    param_1 = *(int **)(puVar5 + 0x18);
    param_2 = *(undefined4 *)(puVar5 + 0x1c);
  }
  setCopReg(0,Status,uVar3);
  iVar4 = FUN_80617ee0(param_1 + 2,param_2);
  if (iVar4 != 0) {
    FUN_80623958();
    return -1;
  }
  iVar4 = FUN_80623958();
  if (iVar4 == 1) {
    uVar2 = (*_DAT_8091dd18)(*(undefined4 *)(puVar5 + 0x1c));
    iVar4 = FUN_80621c94(*(undefined4 *)(puVar5 + 0x18),uVar2);
    return iVar4;
  }
  return iVar4;
}


/* 0x80621ef4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80621ef4(int param_1)

{
  undefined4 in_v0;
  undefined4 in_v1;
  undefined4 in_t0;
  undefined4 in_t2;
  undefined4 in_t3;
  undefined4 in_t4;
  undefined4 in_t5;
  undefined4 in_t6;
  undefined4 in_t7;
  undefined4 in_t8;
  undefined4 in_t9;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_18 [20];

  puVar1 = auStack_18;
  _DAT_8091de0c = 1;
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      puVar1 = local_58;
      if (_DAT_8091dc68 != (code *)0x0) {
        local_48 = in_v0;
        local_44 = in_v1;
        local_40 = in_t2;
        local_3c = in_t3;
        local_38 = in_t4;
        local_34 = in_t5;
        local_30 = in_t6;
        local_2c = in_t7;
        local_28 = in_t8;
        local_24 = in_t9;
        (*_DAT_8091dc68)(0x26c,param_1);
        puVar1 = auStack_18;
        in_v0 = local_48;
        in_v1 = local_44;
        in_t2 = local_40;
        in_t3 = local_3c;
        in_t4 = local_38;
        in_t5 = local_34;
        in_t6 = local_30;
        in_t7 = local_2c;
        in_t8 = local_28;
        in_t9 = local_24;
      }
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      *(undefined4 *)(puVar1 + -4) = unaff_retaddr;
      *(undefined4 *)(puVar1 + -0x40) = 0;
      *(undefined4 *)(puVar1 + -0x3c) = 0;
      *(undefined4 *)(puVar1 + -0x38) = 0;
      *(undefined4 *)(puVar1 + -0x34) = 0;
      *(undefined4 *)(puVar1 + -0x30) = in_v0;
      *(undefined4 *)(puVar1 + -0x2c) = in_v1;
      *(undefined4 *)(puVar1 + -0x28) = in_t2;
      *(undefined4 *)(puVar1 + -0x24) = in_t3;
      *(undefined4 *)(puVar1 + -0x20) = in_t4;
      *(undefined4 *)(puVar1 + -0x1c) = in_t5;
      *(undefined4 *)(puVar1 + -0x18) = in_t6;
      *(undefined4 *)(puVar1 + -0x14) = in_t7;
      *(undefined4 *)(puVar1 + -0x10) = in_t8;
      *(undefined4 *)(puVar1 + -0xc) = in_t9;
      (*_DAT_8091dc40)(0x26c,1,0,*(undefined4 *)(puVar1 + 0x18));
    }
    in_t0 = *(undefined4 *)(puVar1 + 0x10);
    param_1 = *(int *)(puVar1 + 0x18);
  }
  setCopReg(0,Status,in_t0);
  FUN_80617aec(param_1 + 8);
  FUN_80623958();
  return;
}


/* 0x80622270 */

void FUN_80622270(undefined4 param_1)

{
  FUN_80621e8c(param_1,0xffffffff);
  return;
}


/* 0x8062228c */

void FUN_8062228c(undefined4 param_1)

{
  FUN_80621e8c(param_1,0);
  return;
}


/* 0x806225cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_806225cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_t0;

  _DAT_8091de0c = 1;
  setCopReg(0,Status,in_t0);
  iVar1 = FUN_80612620();
  if (iVar1 != 0) {
    FUN_80623958();
    return -1;
  }
  iVar1 = FUN_80623958();
  if (iVar1 == 1) {
    uVar2 = (*_DAT_8091dd18)(param_2);
    iVar1 = FUN_80621c94(param_1,uVar2);
    return iVar1;
  }
  return iVar1;
}


/* 0x80622670 */

void FUN_80622670(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = DAT_80919340;
  iVar3 = 0x1f;
  iVar2 = param_1 + 0x7c;
  *(undefined **)(param_1 + 0x13c) = &DAT_80623ff8;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  do {
    *(undefined4 *)(iVar2 + 0x148) = 0;
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(undefined4 *)(iVar2 + 0x140) = 0;
    *(undefined4 *)(iVar2 + 0x13c) = 0;
    *(undefined4 *)(iVar2 + 0x138) = 0;
    *(undefined4 *)(iVar2 + 0x134) = 0;
    *(undefined4 *)(iVar2 + 0x130) = 0;
    *(undefined4 *)(iVar2 + 300) = 0;
    *(undefined4 *)(iVar2 + 0x128) = 0;
    *(undefined4 *)(iVar2 + 0x124) = 0;
    *(undefined4 *)(iVar2 + 0x120) = 0;
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    *(undefined4 *)(iVar2 + 0x118) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    iVar3 = iVar3 + -0x10;
    iVar2 = iVar2 + -0x40;
  } while (-1 < iVar3);
  *(undefined1 **)(param_1 + 0x1b8) = &_gp_1;
  *(int *)(param_1 + 0x1bc) = param_2 + -0x28;
  return;
}


/* 0x80622700 */

void FUN_80622700(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_2 + -4) = param_3[9];
  *(undefined4 *)(param_2 + -8) = param_3[8];
  *(undefined4 *)(param_2 + -0xc) = param_3[7];
  *(undefined4 *)(param_2 + -0x10) = param_3[6];
  *(undefined4 *)(param_2 + -0x14) = param_3[5];
  *(undefined4 *)(param_2 + -0x18) = param_3[4];
  *(undefined4 *)(param_2 + -0x1c) = param_3[3];
  *(undefined4 *)(param_2 + -0x20) = param_3[2];
  *(undefined4 *)(param_2 + -0x24) = param_3[1];
  *(undefined4 *)(param_2 + -0x28) = *param_3;
  *(undefined4 *)(param_1 + 0x158) = *param_3;
  *(undefined4 *)(param_1 + 0x15c) = param_3[1];
  *(undefined4 *)(param_1 + 0x160) = param_3[2];
  *(undefined4 *)(param_1 + 0x164) = param_3[3];
  return;
}


/* 0x80622774 */

void FUN_80622774(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x150) = param_2;
  return;
}


/* 0x8062277c */

void FUN_8062277c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  param_3[9] = *(undefined4 *)(param_2 + -4);
  param_3[8] = *(undefined4 *)(param_2 + -8);
  param_3[7] = *(undefined4 *)(param_2 + -0xc);
  param_3[6] = *(undefined4 *)(param_2 + -0x10);
  param_3[5] = *(undefined4 *)(param_2 + -0x14);
  param_3[4] = *(undefined4 *)(param_2 + -0x18);
  param_3[3] = *(undefined4 *)(param_2 + -0x1c);
  param_3[2] = *(undefined4 *)(param_2 + -0x20);
  param_3[1] = *(undefined4 *)(param_2 + -0x24);
  *param_3 = *(undefined4 *)(param_2 + -0x28);
  return;
}


/* 0x806227d0 */

undefined4 FUN_806227d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0x138) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80622804 */

undefined4 FUN_80622804(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_80919340;
  DAT_80919340 = param_1;
  return uVar1;
}


/* 0x80622818 */

void FUN_80622818(int param_1)

{
  undefined **ppuVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (PTR_DAT_80919190 != (undefined *)0x0) {
    ppuVar1 = &PTR_DAT_80919190;
    iVar2 = 0;
    do {
      if ((uVar3 & 3) == 0) {
        FUN_805f2918(&DAT_806bbb6c);
      }
      else {
        FUN_805f2918(&DAT_806bbb70,&DAT_806bbae8);
      }
      if (**ppuVar1 == '\0') {
        FUN_805f2918(&DAT_806bbb80,&DAT_806bbae8);
      }
      else {
        FUN_805f2918(s___4s____8x_806bbb74,*ppuVar1,
                     *(undefined4 *)(param_1 + *(int *)((int)&DAT_80919194 + iVar2)));
      }
      ppuVar1 = ppuVar1 + 3;
      iVar2 = iVar2 + 0xc;
      uVar3 = uVar3 + 1;
    } while (*ppuVar1 != (undefined *)0x0);
  }
  FUN_805f2918(&DAT_806bbb6c);
  return;
}


/* 0x80622910 */

void FUN_80622910(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80614fdc(param_3);
  iVar2 = *(int *)(iVar1 + 0x78);
  iVar1 = FUN_80614fdc(param_3);
  if (((*(uint *)(iVar1 + 0x118) & 0x60000) != 0x60000) ||
     (*(int *)(iVar1 + 0x124) != *(int *)(iVar1 + 0x120))) {
    if (param_2 == (code *)0x0) {
      param_2 = FUN_80622b30;
    }
    FUN_806229ac(iVar2 + -0x28,param_1,*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 4),
                 0,param_2);
  }
  return;
}


/* 0x806229ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806229ac(uint param_1,undefined4 param_2,int param_3,uint param_4,int param_5,code *param_6
                 )

{
  int iVar1;
  uint local_38;
  int local_34;
  int local_30 [4];

  if (((int)param_4 < 0) && ((param_4 & 3) == 0)) {
    FUN_80622db8(param_2,param_3,param_4,&local_38,&local_34);
    if ((0x7fffffff < local_38) && ((local_38 & 3) == 0)) {
      if ((uint)(param_3 + local_34) < param_1) {
        local_30[0] = FUN_80622d20(param_2);
        if (local_30[0] == 0) {
          if (_DAT_8091d378 == 0) {
            return;
          }
          iVar1 = FUN_805fcf64(_DAT_8091d378,param_4,0x8095fab0,local_30,&DAT_80919354);
          if (iVar1 != 0) {
            return;
          }
        }
        if (param_5 < 0x50) {
          FUN_806229ac(param_1,param_2,param_3 + local_34,local_38,param_5 + 1,param_6);
        }
      }
      else {
        if (_DAT_8091d378 == 0) {
          return;
        }
        iVar1 = FUN_805fcf64(_DAT_8091d378,param_4,0x8095fab0,local_30,&DAT_80919354);
        if (iVar1 != 0) {
          return;
        }
      }
      (*param_6)(local_38,local_30[0],4,param_3 + local_34);
    }
  }
  return;
}


/* 0x80622b30 */

void FUN_80622b30(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  bVar1 = false;
  FUN_805f2958(s__6x___x___806bbb90,param_1,param_2);
  uVar2 = DAT_80919350;
  if ((param_3 == 0) && (DAT_80919350 != 0)) {
    bVar1 = true;
    FUN_805f2958(&DAT_806bbb9c);
    param_3 = uVar2;
  }
  iVar4 = 0;
  if (0 < (int)param_3) {
    uVar2 = param_3 & 3;
    if (uVar2 == 0) goto LAB_80622c30;
    if (1 < uVar2) {
      if (2 < uVar2) {
        uVar3 = *param_4;
        param_4 = param_4 + 1;
        FUN_805f2958(&DAT_806bbba4,uVar3);
      }
      uVar2 = (uint)(2 < uVar2);
      if (uVar2 != 0) {
        FUN_805f2958(&DAT_806bbba0);
      }
      uVar3 = *param_4;
      param_4 = param_4 + 1;
      iVar4 = uVar2 + 1;
      FUN_805f2958(&DAT_806bbba4,uVar3);
    }
    if (iVar4 != 0) {
      FUN_805f2958(&DAT_806bbba0);
    }
    uVar3 = *param_4;
    param_4 = param_4 + 1;
    for (iVar4 = iVar4 + 1; FUN_805f2958(&DAT_806bbba4,uVar3), iVar4 < (int)param_3;
        iVar4 = iVar4 + 4) {
LAB_80622c30:
      if (iVar4 != 0) {
        FUN_805f2958(&DAT_806bbba0);
      }
      FUN_805f2958(&DAT_806bbba4,*param_4);
      if (iVar4 != -1) {
        FUN_805f2958(&DAT_806bbba0);
      }
      FUN_805f2958(&DAT_806bbba4,param_4[1]);
      if (iVar4 != -2) {
        FUN_805f2958(&DAT_806bbba0);
      }
      FUN_805f2958(&DAT_806bbba4,param_4[2]);
      if (iVar4 != -3) {
        FUN_805f2958(&DAT_806bbba0);
      }
      uVar3 = param_4[3];
      param_4 = param_4 + 4;
    }
  }
  if (bVar1) {
    FUN_805f2958(&DAT_806bbba8);
  }
  FUN_805f2958(&DAT_806bbbac);
  return;
}


/* 0x80622d20 */

uint * FUN_80622d20(undefined4 param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *param_2;
  if ((uVar1 & 0xfc000000) == 0xc000000) {
    param_2 = (uint *)((uVar1 & 0x3ffffff) << 2 | (uint)param_2 & 0xf0000000);
  }
  else {
    uVar1 = uVar1 & 0xfc1f0000;
    if ((uVar1 == 0x4100000 || uVar1 == 0x4110000) || (uVar1 == 0x4120000 || uVar1 == 0x4130000)) {
      param_2 = param_2 + (short)*param_2 + 1;
    }
    else {
      param_2 = (uint *)0x0;
    }
  }
  return param_2;
}


/* 0x80622db8 */

void FUN_80622db8(int param_1,int param_2,uint *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;

  iVar2 = 0;
  iVar5 = 0;
  psVar4 = (short *)((int)param_3 + 2);
  *param_5 = 0;
  do {
    uVar3 = *param_3;
    uVar1 = uVar3 & 0xffff0000;
    if (uVar1 == 0xafbf0000 || uVar1 == 0xffbf0000) {
      iVar2 = *(int *)(param_1 + 0x8c);
      iVar5 = iVar5 + 1;
    }
    else if ((uVar3 & 0xffe0003f) == 0x3e00008) {
      iVar5 = 0x3e6;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x8c);
        iVar5 = 999;
      }
      else {
LAB_80622e88:
        iVar5 = iVar5 + 1;
      }
    }
    else if ((uVar1 == 0x8fbf0000) || (uVar1 == 0xdfbf0000)) {
      iVar5 = iVar5 + 1;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + *param_5 + (int)*psVar4);
      }
    }
    else {
      if ((uVar3 & 0xfc1f0000) == 0x241d0000) {
        *param_5 = *param_5 + (int)*psVar4;
        goto LAB_80622e88;
      }
      iVar5 = iVar5 + 1;
    }
    psVar4 = psVar4 + 2;
    param_3 = param_3 + 1;
    if (999 < iVar5) {
      if (iVar2 == 0) {
        *param_4 = 0;
      }
      else {
        *param_4 = iVar2 + -8;
      }
      return;
    }
  } while( true );
}


/* 0x80622ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80622ec0(int *param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  _DAT_8091de24 = param_1;
  if (*param_1 == -0x1120532) {
    pcVar2 = (code *)param_1[1];
    _DAT_80ae94b0 = pcVar2;
    _DAT_80ae94b8 = (*pcVar2)(5);
    _DAT_80ae94b4 = (*pcVar2)(6);
    _DAT_80ae94bc = (*pcVar2)(3);
    _DAT_80ae94c0 = (*pcVar2)(1);
    _DAT_80ae94c4 = (*pcVar2)(2);
    _DAT_80ae94c8 = (*pcVar2)(4);
    _DAT_80ae94cc = (*pcVar2)(8);
    _DAT_80ae94d0 = (*pcVar2)(9);
    _DAT_80ae94d4 = (*pcVar2)(10);
    _DAT_80ae94d8 = (*pcVar2)(0xb);
    _DAT_80ae94dc = (*pcVar2)(0xc);
    _DAT_80ae94e0 = (*pcVar2)(0xd);
    _DAT_80ae94e4 = (*pcVar2)(0xe);
    _DAT_80ae94e8 = (*pcVar2)(0xf);
    _DAT_80ae94ec = (*pcVar2)(0x10);
    _DAT_80ae94f0 = (*pcVar2)(0x11);
    (**(code **)(DAT_80919360 + 0x1c))(0,0x80623418);
    DAT_80919364 = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8062301c */

undefined4 FUN_8062301c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x28))();
  }
  return uVar1;
}


/* 0x8062305c */

undefined4 FUN_8062305c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x2c))();
  }
  return uVar1;
}


/* 0x8062309c */

undefined4 FUN_8062309c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x34))();
  }
  return uVar1;
}


/* 0x806230dc */

undefined4 FUN_806230dc(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x30))();
  }
  return uVar1;
}


/* 0x8062311c */

undefined4 FUN_8062311c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 8))();
  }
  return uVar1;
}


/* 0x8062315c */

undefined4 FUN_8062315c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 4))();
  }
  return uVar1;
}


/* 0x8062319c */

undefined4 FUN_8062319c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x38))();
  }
  return uVar1;
}


/* 0x806231dc */

undefined4 FUN_806231dc(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x3c))();
  }
  return uVar1;
}


/* 0x8062321c */

undefined4 FUN_8062321c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x18))();
  }
  return uVar1;
}


/* 0x8062325c */

undefined4 FUN_8062325c(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x40))();
  }
  return uVar1;
}


/* 0x8062329c */

void FUN_8062329c(void)

{
  if (DAT_80919364 != 0) {
    (**(code **)(DAT_80919360 + 0x14))();
  }
  return;
}


/* 0x806232d0 */

undefined4 FUN_806232d0(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0xc))();
  }
  return uVar1;
}


/* 0x80623310 */

undefined4 FUN_80623310(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x10))();
  }
  return uVar1;
}


/* 0x80623350 */

undefined4 FUN_80623350(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x1c))();
  }
  return uVar1;
}


/* 0x80623398 */

undefined4 FUN_80623398(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x20))();
  }
  return uVar1;
}


/* 0x806233d8 */

undefined4 FUN_806233d8(void)

{
  undefined4 uVar1;

  if (DAT_80919364 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(DAT_80919360 + 0x24))();
  }
  return uVar1;
}


/* 0x80623470 */

undefined4 FUN_80623470(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar4;
  undefined4 uVar3;

  if (param_3 == 2) {
    uVar1 = (uint)param_1 & 1;
  }
  else {
    if (param_3 < 3) {
      if (param_3 != 1) {
        return 0xffffffff;
      }
      goto LAB_806234fc;
    }
    if (param_3 != 4) {
      return 0xffffffff;
    }
    uVar1 = (uint)param_1 & 3;
  }
  if (uVar1 != 0) {
    return 0xffffffff;
  }
LAB_806234fc:
  if ((param_1 + -0x20000000 < (undefined4 *)0x20000000) ||
     (uVar2 = 0xffffffff, param_1 + 0x18000000 < (undefined4 *)0x20000000)) {
    uVar2 = FUN_806215d0();
    cVar4 = FUN_800042f0();
    DAT_80919374 = 0;
    uVar3 = FUN_8062174c(0x1c);
    FUN_806216f4(0x1c,&LAB_806236a4);
    if (param_3 == 2) {
      if (param_2 == 0) {
        *(undefined2 *)param_4 = *(undefined2 *)param_1;
      }
      else {
        *(undefined2 *)param_1 = *(undefined2 *)param_4;
      }
    }
    else if (param_3 < 3) {
      if (param_3 == 1) {
        if (param_2 == 0) {
          *(undefined1 *)param_4 = *(undefined1 *)param_1;
        }
        else {
          *(undefined1 *)param_1 = *(undefined1 *)param_4;
        }
      }
    }
    else if (param_3 == 4) {
      if (param_2 == 0) {
        *param_4 = *param_1;
      }
      else {
        *param_1 = *param_4;
      }
    }
    FUN_80003c84();
    if (cVar4 == '\x01') {
      FUN_800042f8();
    }
    FUN_806216f4(0x1c,uVar3);
    FUN_806215c4(uVar2);
    uVar2 = DAT_80919374;
  }
  return uVar2;
}


/* 0x80623650 */

void FUN_80623650(void)

{
  if (DAT_80919370 == (code *)0x0) {
    FUN_80623470();
  }
  else {
    (*DAT_80919370)();
  }
  return;
}


/* 0x80623688 */

void FUN_80623688(void)

{
  FUN_800045ac();
  return;
}


/* 0x80623958 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80623958(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 unaff_s2;
  undefined4 *puVar7;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  undefined4 unaff_s5;
  undefined4 unaff_s6;
  undefined4 unaff_s7;
  undefined4 uVar8;
  undefined4 unaff_s8;
  undefined4 unaff_retaddr;
  undefined4 in_hi;
  undefined4 in_lo;
  undefined1 auStackX_0 [16];

  if (DAT_80917500 != 0) {
    while (setCopReg(0,Status,Status & 0xfffffffe), _DAT_8091de20 == 0) {
      setCopReg(0,Status,Status);
      FUN_80624160();
    }
    uVar6 = Status;
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
        uVar8 = 0x35;
        if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
          uVar8 = 0x37;
        }
        (*_DAT_8091dc4c)(uVar8);
      }
      if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
        uVar8 = 0x35;
        if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
          uVar8 = 0x37;
        }
        (*_DAT_8091dc40)(uVar8,0,0,_DAT_8091ddf8,uVar6,unaff_retaddr);
      }
    }
    _DAT_8091de0c = 0;
    setCopReg(0,Status,uVar6);
    return 0;
  }
  while ((iVar3 = _DAT_8091ddf8, _DAT_8091ddf8 == _DAT_80ae8e90 ||
         ((*(int *)(_DAT_8091ddf8 + 0x50) != 0 && (*(int *)(_DAT_8091ddf8 + 0x3c) == 0))))) {
    setCopReg(0,Status,Status & 0xfffffffe);
    if (_DAT_8091de20 != 0) {
      uVar6 = Status;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
          uVar8 = 0x35;
          if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
            uVar8 = 0x37;
          }
          (*_DAT_8091dc4c)(uVar8);
        }
        if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
          uVar8 = 0x35;
          if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
            uVar8 = 0x37;
          }
          (*_DAT_8091dc40)(uVar8,0,0);
        }
      }
      _DAT_8091de0c = 0;
      setCopReg(0,Status,uVar6);
      return 0;
    }
    setCopReg(0,Status,Status);
    FUN_80624160();
  }
  *(undefined4 *)(_DAT_8091ddf8 + 0x84) = _DAT_8091dc1c;
  *(undefined4 *)(iVar3 + 0x13c) = unaff_retaddr;
  *(BADSPACEBASE **)(iVar3 + 0x1bc) = register0x00000074;
  *(uint *)(iVar3 + 0x138) = Status;
  *(undefined4 *)(iVar3 + 0x150) = 0;
  *(undefined4 *)(iVar3 + 0x140) = in_lo;
  *(undefined4 *)(iVar3 + 0x144) = in_hi;
  *(undefined4 *)(iVar3 + 0x188) = unaff_s0;
  *(undefined4 *)(iVar3 + 0x18c) = unaff_s1;
  *(undefined4 *)(iVar3 + 400) = unaff_s2;
  *(undefined4 *)(iVar3 + 0x194) = unaff_s3;
  *(undefined4 *)(iVar3 + 0x198) = unaff_s4;
  *(undefined4 *)(iVar3 + 0x19c) = unaff_s5;
  *(undefined4 *)(iVar3 + 0x1a0) = unaff_s6;
  *(undefined4 *)(iVar3 + 0x1a4) = unaff_s7;
  *(undefined4 *)(iVar3 + 0x1c0) = unaff_s8;
  if (_DAT_80ae8e90 == 0) goto LAB_80623bd0;
  do {
    iVar1 = _DAT_80ae8e90;
    uVar6 = (uint)(*(ushort *)(iVar3 + 0x5a) | *(ushort *)(_DAT_80ae8e90 + 0x58));
    _DAT_8091ddf8 = _DAT_80ae8e90;
    pcVar4 = _DAT_80ae8f20;
    if (uVar6 != 0) {
      puVar7 = (undefined4 *)&DAT_80ae8f70;
      do {
        while( true ) {
          uVar5 = uVar6 & 0x8000;
          uVar6 = uVar6 << 1;
          if (uVar5 == 0) break;
          (*(code *)*puVar7)(iVar3,iVar1);
          puVar7 = puVar7 + 1;
        }
        puVar7 = puVar7 + 1;
        pcVar4 = _DAT_80ae8f20;
      } while ((int)uVar6 < 0x10000);
    }
    _DAT_80ae8f20 = pcVar4;
    if (pcVar4 != (code *)0x0) {
      puVar7 = (undefined4 *)&DAT_80ae8f20;
      do {
        (*pcVar4)(iVar3,iVar1);
        puVar7 = puVar7 + 1;
        pcVar4 = (code *)*puVar7;
      } while (pcVar4 != (code *)0x0);
    }
    do {
      _DAT_8091dc1c = *(undefined4 *)(_DAT_8091ddf8 + 0x84);
      setCopReg(0,Status,Status & 0xfffffffe);
      uVar8 = *(undefined4 *)(_DAT_8091ddf8 + 0x138);
      if (_DAT_8091de20 != 0) {
        iVar3 = _DAT_8091ddf8;
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
            uVar2 = 0x34;
            if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
              uVar2 = 0x36;
            }
            (*_DAT_8091dc4c)(uVar2);
          }
          if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
            uVar2 = 0x34;
            if (*(int *)(_DAT_8091ddf8 + 0x40) < *(int *)(_DAT_8091ddf8 + 0x44)) {
              uVar2 = 0x36;
            }
            (*_DAT_8091dc40)(uVar2,0,0);
          }
        }
        _DAT_8091de0c = 0;
                    /* WARNING: Could not recover jumptable at 0x80623bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        setCopReg(0,Status,uVar8);
        uVar8 = (**(code **)(iVar3 + 0x13c))
                          (*(undefined4 *)(iVar3 + 0x158),*(undefined4 *)(iVar3 + 0x15c),
                           *(undefined4 *)(iVar3 + 0x160),*(undefined4 *)(iVar3 + 0x164));
        return uVar8;
      }
      setCopReg(0,Status,Status);
      while (FUN_80624160(), _DAT_80ae8e90 == 0) {
LAB_80623bd0:
        if (DAT_8091742c != 0) {
          setCopReg(0,Status,Status & 0xfffffffe);
          if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
            (*_DAT_8091dc90)(0x38);
          }
          if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
            (*_DAT_8091dc40)(0x38,0,0);
          }
        }
        setCopReg(0,Status,DAT_80919340);
        do {
        } while (_DAT_8091de20 != 0);
        _DAT_8091de18 = 0;
      }
      iVar3 = _DAT_8091ddf8;
    } while (_DAT_8091ddf8 == _DAT_80ae8e90);
  } while( true );
}


/* 0x80624014 */

void FUN_80624014(void)

{
  return;
}


/* 0x80624028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80624028(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  while( true ) {
    setCopReg(0,Status,Status & 0xfffffffe);
    uVar1 = (uint)DAT_8091de1c;
    uVar2 = uVar1 + 4;
    if ((uVar2 & 0xff) != (uint)DAT_8091de1d) break;
    FUN_80618240();
  }
  DAT_8091de1c = (byte)uVar2;
  setCopReg(0,Status,Status);
  _DAT_8091de20 = 0;
  *(undefined4 *)(uVar1 * 4 + -0x7f516f50) = param_1;
  return;
}


/* 0x8062408c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8062408c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  setCopReg(0,Status,Status & 0xfffffffe);
  uVar1 = (uint)DAT_8091de1c;
  uVar3 = uVar1 + 4;
  if ((uVar3 & 0xff) != (uint)DAT_8091de1d) {
    DAT_8091de1c = (byte)uVar3;
    setCopReg(0,Status,Status);
    _DAT_8091de20 = 0;
    iVar2 = uVar1 * 4;
    *(undefined4 *)(iVar2 + -0x7f516f50) = param_1;
    *(undefined4 *)(iVar2 + -0x7f516f4c) = param_2;
    return;
  }
  do {
    FUN_80618240();
    setCopReg(0,Status,Status & 0xfffffffe);
    uVar1 = (uint)DAT_8091de1c;
    uVar3 = uVar1 + 4;
  } while ((uVar3 & 0xff) == (uint)DAT_8091de1d);
  DAT_8091de1c = (byte)uVar3;
  setCopReg(0,Status,Status);
  _DAT_8091de20 = 0;
  *(undefined4 *)(uVar1 * 4 + -0x7f516f50) = param_1;
  return;
}


/* 0x806240f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806240f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  setCopReg(0,Status,Status & 0xfffffffe);
  uVar1 = (uint)DAT_8091de1c;
  uVar3 = uVar1 + 4;
  if ((uVar3 & 0xff) != (uint)DAT_8091de1d) {
    DAT_8091de1c = (byte)uVar3;
    setCopReg(0,Status,Status);
    _DAT_8091de20 = 0;
    iVar2 = uVar1 * 4;
    *(undefined4 *)(iVar2 + -0x7f516f50) = param_1;
    *(undefined4 *)(iVar2 + -0x7f516f4c) = param_2;
    *(undefined4 *)(iVar2 + -0x7f516f48) = param_3;
    return;
  }
  do {
    FUN_80618240();
    setCopReg(0,Status,Status & 0xfffffffe);
    uVar1 = (uint)DAT_8091de1c;
    uVar3 = uVar1 + 4;
  } while ((uVar3 & 0xff) == (uint)DAT_8091de1d);
  DAT_8091de1c = (byte)uVar3;
  setCopReg(0,Status,Status);
  _DAT_8091de20 = 0;
  *(undefined4 *)(uVar1 * 4 + -0x7f516f50) = param_1;
  return;
}


/* 0x80624160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80624160(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = _DAT_8091dc1c;
  uVar2 = (uint)DAT_8091de1d;
  if (uVar2 != DAT_8091de1c) {
    do {
      DAT_8091de1d = (char)uVar2 + 4;
      iVar3 = uVar2 * 4;
      (**(code **)(iVar3 + -0x7f516f50))
                (*(undefined4 *)(iVar3 + -0x7f516f4c),*(undefined4 *)(iVar3 + -0x7f516f48));
      _DAT_8091de20 = 1;
      uVar2 = (uint)DAT_8091de1d;
    } while (uVar2 != DAT_8091de1c);
  }
  _DAT_8091dc1c = uVar1;
  return;
}


/* 0x80624200 */

void FUN_80624200(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}


/* 0x80624208 */

undefined4 FUN_80624208(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}


/* 0x80624210 */

void FUN_80624210(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  FUN_80604a5c(param_1,0x94);
  uVar2 = DAT_80919340;
  param_1[1] = param_3;
  param_1[0x20] = &_gp_1;
  *param_1 = uVar2;
  iVar3 = *param_4;
  if (iVar3 < 4) {
    iVar3 = 4;
  }
  iVar7 = *param_4;
  uVar8 = param_2 + iVar3 * -4 & 0xfffffff0;
  if (0 < iVar7) {
    piVar6 = (int *)(iVar7 * 4 + uVar8);
    piVar5 = param_4 + iVar7;
    uVar4 = -iVar7 & 3;
    if (uVar4 != 0) {
      if (uVar4 < 3) {
        if (uVar4 < 2) {
          iVar3 = *piVar5;
          piVar5 = piVar5 + -1;
          iVar7 = iVar7 + -1;
          *piVar6 = iVar3;
          piVar6 = piVar6 + -1;
        }
        iVar3 = *piVar5;
        piVar5 = piVar5 + -1;
        iVar7 = iVar7 + -1;
        *piVar6 = iVar3;
        piVar6 = piVar6 + -1;
      }
      iVar3 = *piVar5;
      piVar5 = piVar5 + -1;
      iVar7 = iVar7 + -1;
      *piVar6 = iVar3;
      piVar6 = piVar6 + -1;
      if (iVar7 < 1) goto LAB_80624324;
    }
    do {
      *piVar6 = *piVar5;
      piVar6[-1] = piVar5[-1];
      piVar6[-2] = piVar5[-2];
      piVar1 = piVar5 + -3;
      iVar7 = iVar7 + -4;
      piVar5 = piVar5 + -4;
      piVar6[-3] = *piVar1;
      piVar6 = piVar6 + -4;
    } while (0 < iVar7);
  }
LAB_80624324:
  param_1[0x21] = uVar8;
  param_1[8] = param_4[1];
  param_1[9] = param_4[2];
  param_1[10] = param_4[3];
  param_1[0xb] = param_4[4];
  return;
}


/* 0x80624370 */

void FUN_80624370(undefined4 param_1)

{
  FUN_805dff90(param_1,1);
  FUN_806243b8(param_1);
  return;
}


/* 0x80624394 */

void FUN_80624394(undefined4 param_1)

{
  FUN_805dff90();
  FUN_806243b8(param_1);
  return;
}


/* 0x806243b8 */

undefined4
FUN_806243b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_at;
  undefined4 in_v0;
  undefined4 in_v1;
  undefined4 in_t0;
  undefined4 in_t1;
  undefined4 in_t2;
  undefined4 in_t3;
  undefined4 in_t4;
  undefined4 in_t5;
  undefined4 in_t6;
  undefined4 in_t7;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 unaff_s2;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  undefined4 unaff_s5;
  undefined4 unaff_s6;
  undefined4 unaff_s7;
  undefined4 in_t8;
  undefined4 in_t9;
  undefined4 unaff_s8;
  undefined4 unaff_retaddr;
  undefined4 in_hi;
  undefined4 in_lo;
  undefined1 auStackX_0 [16];

  param_1[1] = unaff_retaddr;
  param_1[0xd] = in_t1;
  param_1[0xe] = in_t2;
  param_1[0x21] = register0x00000074;
  *param_1 = Status;
  param_1[2] = in_lo;
  param_1[3] = in_hi;
  param_1[4] = 0;
  param_1[5] = in_at;
  param_1[0x23] = unaff_retaddr;
  param_1[6] = in_v0;
  param_1[7] = in_v1;
  param_1[8] = param_1;
  param_1[9] = param_2;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  param_1[0xc] = in_t0;
  param_1[0xf] = in_t3;
  param_1[0x10] = in_t4;
  param_1[0x11] = in_t5;
  param_1[0x12] = in_t6;
  param_1[0x13] = in_t7;
  param_1[0x1c] = in_t8;
  param_1[0x1d] = in_t9;
  param_1[0x14] = unaff_s0;
  param_1[0x15] = unaff_s1;
  param_1[0x16] = unaff_s2;
  param_1[0x17] = unaff_s3;
  param_1[0x18] = unaff_s4;
  param_1[0x19] = unaff_s5;
  param_1[0x1a] = unaff_s6;
  param_1[0x1b] = unaff_s7;
  param_1[0x22] = unaff_s8;
  return 0;
}


/* 0x80624450 */

void FUN_80624450(undefined4 *param_1)

{
  setCopReg(0,Status,Status & 0xfffffffe);
                    /* WARNING: Could not recover jumptable at 0x806244ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  setCopReg(0,Status,*param_1);
  (*(code *)param_1[1])(param_1[8],param_1[9],param_1[10],param_1[0xb]);
  return;
}


/* 0x80624500 */

undefined4
FUN_80624500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_at;
  undefined4 in_v0;
  undefined4 in_v1;
  undefined4 in_t0;
  undefined4 in_t1;
  undefined4 in_t2;
  undefined4 in_t3;
  undefined4 in_t4;
  undefined4 in_t5;
  undefined4 in_t6;
  undefined4 in_t7;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 unaff_s2;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  undefined4 unaff_s5;
  undefined4 unaff_s6;
  undefined4 unaff_s7;
  undefined4 in_t8;
  undefined4 in_t9;
  undefined4 in_k0;
  undefined4 in_k1;
  undefined4 unaff_s8;
  undefined4 unaff_retaddr;
  undefined4 in_hi;
  undefined4 in_lo;
  undefined1 auStackX_0 [16];

  param_1[1] = unaff_retaddr;
  param_1[4] = 0;
  param_1[5] = in_at;
  param_1[6] = in_v0;
  param_1[7] = in_v1;
  param_1[8] = param_1;
  param_1[9] = param_2;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  param_1[0xc] = in_t0;
  param_1[0xd] = in_t1;
  param_1[0xe] = in_t2;
  param_1[0xf] = in_t3;
  param_1[0x10] = in_t4;
  param_1[0x11] = in_t5;
  param_1[0x12] = in_t6;
  param_1[0x13] = in_t7;
  param_1[0x14] = unaff_s0;
  param_1[0x15] = unaff_s1;
  param_1[0x16] = unaff_s2;
  param_1[0x17] = unaff_s3;
  param_1[0x18] = unaff_s4;
  param_1[0x19] = unaff_s5;
  param_1[0x1a] = unaff_s6;
  param_1[0x1b] = unaff_s7;
  param_1[0x1c] = in_t8;
  param_1[0x1d] = in_t9;
  param_1[0x1e] = in_k0;
  param_1[0x1f] = in_k1;
  param_1[0x20] = &_gp_1;
  param_1[0x22] = unaff_s8;
  param_1[0x23] = unaff_retaddr;
  param_1[0x21] = register0x00000074;
  *param_1 = Status;
  param_1[2] = in_lo;
  param_1[3] = in_hi;
  return 0;
}


/* 0x806245a4 */

undefined8 FUN_806245a4(uint *param_1)

{
  setCopReg(0,Status,0x10000000);
  setCopReg(0,Status,*param_1 | 2);
  setCopReg(0,EPC,param_1[1]);
  return CONCAT44(param_1[7],param_1[6]);
}


/* 0x80624664 */

undefined4 FUN_80624664(undefined4 *param_1)

{
  setCopReg(0,WatchLo,*param_1);
  setCopReg(0,WatchHi,param_1[1]);
  return param_1[1];
}


/* 0x8062467c */

void FUN_8062467c(undefined4 *param_1)

{
  *param_1 = WatchLo;
  param_1[1] = WatchHi;
  return;
}


/* 0x806246a0 */

void FUN_806246a0(void)

{
  FUN_806216f4(0x24,FUN_806246d4);
  FUN_806216f4(0x5c,FUN_80624794);
  return;
}


/* 0x806246d4 */

void FUN_806246d4(undefined4 param_1,int param_2)

{
  byte bVar1;

  if (*(int *)(param_2 + 0x14) < 0) {
    bVar1 = *(byte *)(*(int *)(param_2 + 0x2c) + 5);
  }
  else {
    bVar1 = *(byte *)(*(int *)(param_2 + 0x2c) + 1);
  }
  (*(code *)(&PTR_FUN_809193e0)[bVar1])();
  return;
}


/* 0x80624724 */

void FUN_80624724(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;

  FUN_80624bec();
  uVar1 = *(uint *)(param_2 + 0x14);
  param_3[0x24] = uVar1;
  if ((int)uVar1 < 0) {
    param_3[1] = param_3[1] + 4;
  }
  *param_3 = *param_3 & 0xfffffffd;
  FUN_8060e028(param_3[1],param_3,0,0,0);
  return;
}


/* 0x80624794 */

void FUN_80624794(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined1 auStack_20 [8];
  undefined4 local_18;

  FUN_8062467c(auStack_20);
  FUN_80624bec();
  local_18 = *(undefined4 *)(param_2 + 0x14);
  uVar1 = FUN_80621588();
  FUN_80621594(uVar1 & 0xfcffffff);
  uVar1 = *(uint *)(param_2 + 0x14);
  param_3[0x24] = uVar1;
  if ((int)uVar1 < 0) {
    param_3[1] = param_3[1] + 4;
  }
  *param_3 = *param_3 & 0xfffffffd;
  FUN_8060e028(param_3[1],param_3,0,auStack_20,1);
  return;
}


/* 0x8062483c */

void FUN_8062483c(void)

{
  FUN_806217ac();
  return;
}


/* 0x80624858 */

void FUN_80624858(void)

{
  FUN_806217c0();
  return;
}


/* 0x80624874 */

uint * FUN_80624874(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  puVar1 = *(uint **)(param_1 + 4);
  uVar3 = *puVar1;
  iVar4 = *(int *)((uVar3 >> 0x13 & 0x7c) + param_1 + 0x10);
  iVar5 = *(int *)((uVar3 >> 0xe & 0x7c) + param_1 + 0x10);
  if (((uVar3 & 0xf3ff0000) == 0x41020000) || ((uVar3 & 0xf3ff0000) == 0x41030000)) {
LAB_80624ab4:
    return puVar1 + 2;
  }
  uVar2 = uVar3 & 0xfc1f0000;
  if (uVar2 == 0x4130000 || uVar2 == 0x4030000) {
LAB_806248ec:
    if (iVar4 < 0) {
      return puVar1 + 2;
    }
    goto LAB_80624aac;
  }
  if (uVar2 == 0x5c000000) {
LAB_80624904:
    if (iVar4 < 1) {
      return puVar1 + 2;
    }
    goto LAB_80624aac;
  }
  if (uVar2 == 0x58000000) {
LAB_8062491c:
    if (0 < iVar4) {
      return puVar1 + 2;
    }
    goto LAB_80624aac;
  }
  if (uVar2 == 0x4120000 || uVar2 == 0x4020000) {
LAB_8062494c:
    if (-1 < iVar4) {
      return puVar1 + 2;
    }
  }
  else {
    uVar2 = uVar3 & 0xfc000000;
    if (uVar2 != 0x50000000) {
      if (uVar2 == 0x54000000) {
        if (iVar4 == iVar5) {
          return puVar1 + 2;
        }
        goto LAB_80624aac;
      }
      if (uVar2 == 0x8000000 || uVar2 == 0xc000000) {
        return (uint *)((uVar3 & 0x3ffffff) << 2 | (uint)puVar1 & 0xf0000000);
      }
      if (((uVar3 & 0xfc1f07ff) == 9) || ((uVar3 & 0xfc1fffff) == 8)) {
        return *(uint **)((uVar3 >> 0x13 & 0x7c) + param_1 + 0x10);
      }
      if (((uVar3 & 0xf3ff0000) == 0x41000000) || ((uVar3 & 0xf3ff0000) == 0x41010000))
      goto LAB_80624ab4;
      if (uVar2 != 0x10000000) {
        uVar2 = uVar3 & 0xfc1f0000;
        if (uVar2 == 0x4010000 || uVar2 == 0x4110000) goto LAB_806248ec;
        if (uVar2 == 0x1c000000) goto LAB_80624904;
        if (uVar2 == 0x18000000) goto LAB_8062491c;
        if (uVar2 != 0x4000000 && uVar2 != 0x4100000) {
          if ((uVar3 & 0xfc000000) != 0x14000000) {
            return puVar1 + 1;
          }
          if (iVar4 == iVar5) {
            return puVar1 + 2;
          }
          goto LAB_80624aac;
        }
        goto LAB_8062494c;
      }
    }
    if (iVar4 != iVar5) {
      return puVar1 + 2;
    }
  }
LAB_80624aac:
  return (uint *)((int)puVar1 + ((int)(uVar3 << 0x10) >> 0xe) + 4);
}


/* 0x80624ac4 */

undefined4 FUN_80624ac4(uint *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0) {
    if (*param_1 == 0) {
      *param_1 = param_3 & 0xfffffffc | 1;
    }
    else {
      uVar1 = 0x510;
    }
  }
  else if (param_2 < 4) {
    if (param_1[1] == 0) {
      param_1[1] = param_3 & 0xfffffff8 | (param_2 & 3) << 1;
    }
    else {
      uVar1 = 0x510;
    }
  }
  else {
    uVar1 = 0x511;
  }
  return uVar1;
}


/* 0x80624b24 */

undefined4 FUN_80624b24(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  uVar4 = 0;
  if ((param_1[2] & 0x2000000) == 0) {
    uVar1 = 0xfffffffc;
    if ((param_1[2] & 0x1000000) == 0) goto LAB_80624b78;
    uVar3 = *param_1;
    uVar4 = 0x10;
  }
  else {
    uVar1 = param_1[1];
    uVar4 = uVar1 >> 1 & 3 | 0x10;
    uVar3 = 0xfffffff8;
  }
  uVar3 = uVar3 & uVar1;
LAB_80624b78:
  uVar2 = 0xffffffff;
  if (uVar3 != 0 || uVar4 != 0) {
    uVar2 = 0;
    *param_2 = uVar4;
    *param_3 = uVar3;
  }
  return uVar2;
}


/* 0x80624ba0 */

undefined4 FUN_80624ba0(uint param_1,uint param_2,code *param_3)

{
  int iVar1;
  undefined1 auStack_10 [8];

  if ((param_1 & 3) == 0) {
    if (3 < param_2) {
      return 0;
    }
    iVar1 = (*param_3)(param_1,0,4,auStack_10);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x80624bec */

void FUN_80624bec(void)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_80624664(&local_18);
  return;
}


/* 0x80624c10 */

void FUN_80624c10(void)

{
  (*(code *)PTR_FUN_80916890)();
  return;
}


/* 0x80624c38 */

void FUN_80624c38(void)

{
  FUN_80624c10();
  return;
}


/* 0x80624c58 */

undefined * FUN_80624c58(undefined *param_1)

{
  undefined *puVar1;

  puVar1 = PTR_FUN_80916890;
  PTR_FUN_80916890 = param_1;
  return puVar1;
}


/* 0x80624c80 */

void FUN_80624c80(void)

{
  (*(code *)PTR_FUN_80919410)();
  return;
}


/* 0x80624ca8 */

undefined4 FUN_80624ca8(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805d62cc();
  return *puVar1;
}


/* 0x80624ccc */

void FUN_80624ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;

  puVar1 = (undefined4 *)FUN_805d67d0(0x18);
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[5] = 0;
  puVar1[3] = 0;
  piVar2 = (int *)FUN_805d62cc();
  puVar1[4] = *piVar2;
  *piVar2 = (int)puVar1;
  return;
}


/* 0x80624d40 */

void FUN_80624d40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  piVar1 = (int *)FUN_805d62cc();
  iVar2 = param_1[5];
  param_1[5] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if ((param_1 == (undefined4 *)*piVar1) && (param_1[3] == 0)) {
    return;
  }
  if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)*piVar1;
      if (puVar3 == param_1) break;
      piVar1 = puVar3 + 4;
    } while (puVar3[4] != 0);
    if (*piVar1 != 0) goto LAB_80624dc8;
  }
  FUN_80624c10();
LAB_80624dc8:
  *piVar1 = param_1[4];
  if ((code *)param_1[2] == (code *)0x0) {
    iVar2 = FUN_806263a0(param_1[1]);
    if (iVar2 == 0) {
      FUN_805d6e70(*param_1);
    }
  }
  else {
    (*(code *)param_1[2])(*param_1,3);
  }
  FUN_805d6e70(param_1);
  return;
}


/* 0x80624e34 */

void FUN_80624e34(void)

{
  int iVar1;

  iVar1 = FUN_80624ca8();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}


/* 0x80624e60 */

/* WARNING: Removing unreachable block (ram,0x806251cc) */
/* WARNING: Removing unreachable block (ram,0x80625214) */
/* WARNING: Removing unreachable block (ram,0x80625250) */

void FUN_80624e60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_198 [16];
  int local_188 [2];
  int *local_180;
  undefined *local_17c;
  undefined1 *local_178;
  int local_170 [2];
  int *local_168;
  undefined *local_164;
  undefined1 *local_160;
  int *local_158;
  int local_150 [2];
  int *local_148;
  undefined *local_144;
  undefined1 *local_140;
  int local_138 [2];
  int *local_130;
  undefined *local_12c;
  undefined1 *local_128;
  int local_108 [2];
  int *local_100;
  undefined *local_fc;
  undefined1 *local_f8;
  int local_f0 [2];
  int *local_e8;
  undefined *local_e4;
  undefined1 *local_e0;
  int local_d4;
  undefined4 *local_cc;
  undefined4 *local_c4;
  int local_bc;
  int *local_b4;
  int *local_ac;
  undefined4 *local_a4;
  int *local_9c;
  int local_94;
  undefined4 local_8c;
  int local_84;
  int *local_7c;
  int *local_74;
  int *local_6c;
  int *local_64;
  int *local_5c;
  int *local_54;
  int *local_44;
  int *local_3c;
  int *local_34;
  int *local_2c;
  undefined4 *local_14;
  undefined4 *local_c;

  local_d4 = param_1;
  local_cc = param_2;
  local_b4 = (int *)FUN_805d62a4();
  local_c4 = (undefined4 *)FUN_80624ca8();
  local_bc = 0;
  local_2c = local_b4;
  if (0 < local_d4) {
    local_c = local_cc;
    do {
      iVar1 = FUN_80625e38(*local_c,local_c4[1],*local_c4);
      if (iVar1 != 0) {
        FUN_80624e34();
        FUN_805d6434();
      }
      local_c = local_c + 1;
      local_bc = local_bc + 1;
    } while (local_bc < local_d4);
  }
  local_188[0] = *local_b4;
  local_180 = local_188;
  local_188[1] = 0;
  local_17c = &DAT_80624f38;
  local_ac = local_b4;
  *local_b4 = (int)local_188;
  local_178 = auStack_198;
  FUN_80624c80();
  local_a4 = (undefined4 *)FUN_80624ca8();
  local_a4[5] = local_a4[5] + 1;
  local_9c = local_b4;
  local_170[0] = *local_b4;
  local_168 = local_188;
  local_170[1] = 0;
  local_164 = &DAT_80624fb0;
  *local_b4 = (int)local_170;
  local_a4[3] = 1;
  local_160 = auStack_198;
  if ((local_c4 != local_a4) &&
     (local_94 = 0, local_160 = auStack_198, local_c4 = local_a4, 0 < local_d4)) {
    local_14 = local_cc;
    local_160 = auStack_198;
    do {
      iVar1 = FUN_80625e38(*local_14,local_c4[1],*local_c4);
      if (iVar1 != 0) {
        FUN_80624e34();
        FUN_805d6434();
      }
      local_14 = local_14 + 1;
      local_94 = local_94 + 1;
    } while (local_94 < local_d4);
  }
  local_8c = FUN_80625cd8();
  for (local_84 = 0; local_84 < local_d4; local_84 = local_84 + 1) {
    iVar1 = FUN_80625e38(local_cc[local_84],local_8c,*local_c4);
    if (iVar1 != 0) {
      local_158 = (int *)FUN_805d67d0(4);
      local_7c = local_b4;
      local_150[0] = *local_b4;
      local_148 = local_188;
      local_150[1] = 0;
      local_144 = &DAT_806250f8;
      local_64 = local_2c;
      *local_b4 = (int)local_150;
      *local_158 = (int)&DAT_806bbbf8;
      local_130 = local_138;
      local_5c = local_2c;
      local_138[0] = *local_2c;
      local_138[1] = 0;
      local_12c = &DAT_80625174;
      *local_2c = (int)local_130;
      *local_158 = (int)&DAT_806bbbe0;
      *local_2c = *(int *)*local_2c;
      local_108[0] = *(int *)*local_b4;
      *local_b4 = local_108[0];
      local_100 = local_188;
      local_3c = local_b4;
      local_108[1] = 0;
      local_fc = &DAT_806252b4;
      *local_b4 = (int)local_108;
      *local_158 = *local_158;
      *local_b4 = *(int *)*local_b4;
      local_140 = auStack_198;
      local_128 = auStack_198;
      local_f8 = auStack_198;
      local_74 = local_158;
      local_6c = local_158;
      local_54 = local_130;
      local_44 = local_158;
      uVar2 = (**(code **)(*local_158 + 4))();
      FUN_80624ccc(local_44,uVar2,FUN_80625b4c);
      FUN_805d6434();
    }
  }
  FUN_80624c10();
  FUN_805d6e70(local_158);
  FUN_805d6434();
  FUN_805d6e70(local_158);
  FUN_805d6434();
  local_f0[0] = *local_b4;
  local_e8 = local_188;
  local_f0[1] = 0;
  local_e4 = &DAT_806253bc;
  local_34 = local_b4;
  *local_b4 = (int)local_f0;
  local_e0 = auStack_198;
  FUN_80624d40(local_a4);
  *local_b4 = *(int *)*local_b4;
  FUN_805d6434();
  FUN_805d61c8();
  return;
}


/* 0x8062541c */

/* WARNING: Removing unreachable block (ram,0x80625550) */
/* WARNING: Removing unreachable block (ram,0x80625598) */
/* WARNING: Removing unreachable block (ram,0x806255d4) */

void FUN_8062541c(void)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [16];
  int *local_c8 [2];
  int local_c0 [2];
  int **local_b8;
  undefined *local_b4;
  undefined1 *local_b0;
  int local_a8 [2];
  int *local_a0;
  undefined *local_9c;
  undefined1 *local_98;
  int local_78 [2];
  int **local_70;
  undefined *local_6c;
  undefined1 *local_68;
  int *local_5c;
  int *local_54;
  int *local_4c;
  int *local_44;
  int *local_3c;
  int *local_34;
  int *local_2c;
  int *local_1c;
  int *local_14;
  int *local_c;

  local_5c = (int *)FUN_805d62a4();
  local_c8[0] = (int *)FUN_805d67d0(4);
  local_c = local_5c;
  local_54 = local_5c;
  local_c0[0] = *local_5c;
  local_b8 = local_c8;
  local_c0[1] = 0;
  local_b4 = &DAT_8062547c;
  local_3c = local_5c;
  *local_5c = (int)local_c0;
  *local_c8[0] = (int)&DAT_806bbbf8;
  local_a0 = local_a8;
  local_34 = local_5c;
  local_a8[0] = *local_5c;
  local_a8[1] = 0;
  local_9c = &DAT_806254f8;
  *local_5c = (int)local_a0;
  *local_c8[0] = (int)&DAT_806bbbc8;
  *local_5c = *(int *)*local_5c;
  local_78[0] = *(int *)*local_5c;
  *local_5c = local_78[0];
  local_70 = local_c8;
  local_14 = local_5c;
  local_78[1] = 0;
  local_6c = &DAT_80625638;
  *local_5c = (int)local_78;
  *local_c8[0] = *local_c8[0];
  *local_5c = *(int *)*local_5c;
  local_b0 = auStack_d8;
  local_98 = auStack_d8;
  local_68 = auStack_d8;
  local_4c = local_c8[0];
  local_44 = local_c8[0];
  local_2c = local_a0;
  local_1c = local_c8[0];
  uVar1 = (**(code **)(*local_c8[0] + 4))();
  FUN_80624ccc(local_1c,uVar1,FUN_80625ac0);
  FUN_805d6434();
  FUN_805d6e70(local_c8[0]);
  FUN_805d6434();
  FUN_805d6e70(local_c8[0]);
  FUN_805d6434();
  return;
}


/* 0x806256f4 */

/* WARNING: Removing unreachable block (ram,0x80625828) */
/* WARNING: Removing unreachable block (ram,0x80625870) */
/* WARNING: Removing unreachable block (ram,0x806258ac) */

void FUN_806256f4(void)

{
  undefined4 uVar1;
  undefined1 auStack_d8 [16];
  int *local_c8 [2];
  int local_c0 [2];
  int **local_b8;
  undefined *local_b4;
  undefined1 *local_b0;
  int local_a8 [2];
  int *local_a0;
  undefined *local_9c;
  undefined1 *local_98;
  int local_78 [2];
  int **local_70;
  undefined *local_6c;
  undefined1 *local_68;
  int *local_5c;
  int *local_54;
  int *local_4c;
  int *local_44;
  int *local_3c;
  int *local_34;
  int *local_2c;
  int *local_1c;
  int *local_14;
  int *local_c;

  local_5c = (int *)FUN_805d62a4();
  local_c8[0] = (int *)FUN_805d67d0(4);
  local_c = local_5c;
  local_54 = local_5c;
  local_c0[0] = *local_5c;
  local_b8 = local_c8;
  local_c0[1] = 0;
  local_b4 = &DAT_80625754;
  local_3c = local_5c;
  *local_5c = (int)local_c0;
  *local_c8[0] = (int)&DAT_806bbbf8;
  local_a0 = local_a8;
  local_34 = local_5c;
  local_a8[0] = *local_5c;
  local_a8[1] = 0;
  local_9c = &DAT_806257d0;
  *local_5c = (int)local_a0;
  *local_c8[0] = (int)&DAT_806bbbb0;
  *local_5c = *(int *)*local_5c;
  local_78[0] = *(int *)*local_5c;
  *local_5c = local_78[0];
  local_70 = local_c8;
  local_14 = local_5c;
  local_78[1] = 0;
  local_6c = &DAT_80625910;
  *local_5c = (int)local_78;
  *local_c8[0] = *local_c8[0];
  *local_5c = *(int *)*local_5c;
  local_b0 = auStack_d8;
  local_98 = auStack_d8;
  local_68 = auStack_d8;
  local_4c = local_c8[0];
  local_44 = local_c8[0];
  local_2c = local_a0;
  local_1c = local_c8[0];
  uVar1 = (**(code **)(*local_c8[0] + 4))();
  FUN_80624ccc(local_1c,uVar1,FUN_80625a34);
  FUN_805d6434();
  FUN_805d6e70(local_c8[0]);
  FUN_805d6434();
  FUN_805d6e70(local_c8[0]);
  FUN_805d6434();
  return;
}


/* 0x806259cc */

bool FUN_806259cc(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_80624ca8();
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(iVar1 + 0xc) == 0;
  }
  return bVar2;
}


/* 0x80625a00 */

undefined4 FUN_80625a00(int *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
  return *puVar1;
}


/* 0x80625a34 */

void FUN_80625a34(undefined4 *param_1,uint param_2)

{
  *param_1 = &DAT_806bbbf8;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x80625a68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80625a68(void)

{
  if (_DAT_80ae9500 == 0) {
    FUN_80625d78();
    FUN_805d5070(&DAT_80ae9500,s_10bad_typeid_806bbc10,&DAT_8091de28);
  }
  return &DAT_80ae9500;
}


/* 0x80625ac0 */

void FUN_80625ac0(undefined4 *param_1,uint param_2)

{
  *param_1 = &DAT_806bbbf8;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x80625af4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80625af4(void)

{
  if (_DAT_80ae9510 == 0) {
    FUN_80625d78();
    FUN_805d5070(&DAT_80ae9510,s_8bad_cast_806bbc20,&DAT_8091de28);
  }
  return &DAT_80ae9510;
}


/* 0x80625b4c */

void FUN_80625b4c(undefined4 *param_1,uint param_2)

{
  *param_1 = &DAT_806bbbf8;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x80625b80 */

/* WARNING: Removing unreachable block (ram,0x80625c30) */
/* WARNING: Removing unreachable block (ram,0x80625c84) */
/* WARNING: Removing unreachable block (ram,0x80625cc0) */

undefined4 * FUN_80625b80(undefined4 *param_1)

{
  int *piVar1;
  undefined1 local_58 [52];
  undefined4 *local_24;

  local_24 = param_1;
  piVar1 = (int *)FUN_805d62a4();
  *local_24 = &DAT_806bbbf8;
  *piVar1 = (int)local_58;
  *local_24 = &DAT_806bbbe0;
  *piVar1 = *(int *)*piVar1;
  return local_24;
}


/* 0x80625cd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80625cd8(void)

{
  if (_DAT_80ae9520 == 0) {
    FUN_80625d78();
    FUN_805d5070(&DAT_80ae9520,s_13bad_exception_806bbc2c,&DAT_8091de28);
  }
  return &DAT_80ae9520;
}


/* 0x80625d30 */

void FUN_80625d30(undefined4 *param_1,uint param_2)

{
  *param_1 = &DAT_806bbbf8;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x80625d78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80625d78(void)

{
  if (_DAT_8091de28 == 0) {
    FUN_805d53ec(&DAT_8091de28,s_9exception_806bbc3c);
  }
  return &DAT_8091de28;
}


/* 0x80625dc0 */

uint FUN_80625dc0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar2 = (byte *)*param_1;
  pbVar3 = (byte *)*param_2;
  uVar1 = 0;
  if (pbVar2 != pbVar3) {
    if (pbVar2 == (byte *)0x0) {
      uVar1 = 0;
    }
    else if (pbVar3 == (byte *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*pbVar2 - (uint)*pbVar3;
      if (uVar1 == 0) {
        uVar1 = thunk_FUN_805e5124(pbVar2 + 1,pbVar3 + 1);
      }
    }
  }
  return uVar1 >> 0x1f;
}


/* 0x80625e38 */

undefined4 FUN_80625e38(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 == param_1) {
    return param_3;
  }
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(param_2 + 4) + 2),FUN_805d6040,1,
                         param_2 + **(short **)(param_2 + 4),FUN_805d60f4,param_2);
  }
  if (iVar4 == 0) {
    if (param_2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(param_2 + 4) + 2),FUN_8062a0c8,1,
                           param_2 + **(short **)(param_2 + 4),FUN_805d60f4,param_2);
    }
    if (iVar4 == 0) {
      return 0;
    }
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_8062738c(*(undefined4 *)(*(short **)(param_1 + 4) + 2),FUN_8062a0c8,1,
                           param_1 + **(short **)(param_1 + 4),FUN_805d60f4,param_1);
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar5 = *(int *)(iVar4 + 8);
    param_1 = *(int *)(iVar2 + 8);
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),FUN_8062a050,1,
                           iVar5 + **(short **)(iVar5 + 4),FUN_805d60f4,iVar5);
    }
    uVar6 = 0;
    if (iVar4 != 0) {
      uVar6 = *(uint *)(iVar4 + 0xc);
      iVar5 = *(int *)(iVar4 + 8);
    }
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(param_1 + 4) + 2),FUN_8062a050,1,
                           param_1 + **(short **)(param_1 + 4),FUN_805d60f4,param_1);
    }
    if (iVar4 == 0) {
      uVar7 = 0;
      uVar3 = 0;
    }
    else {
      uVar7 = *(uint *)(iVar4 + 0xc);
      param_1 = *(int *)(iVar4 + 8);
      uVar3 = uVar7 & 1;
    }
    if (uVar3 < (uVar6 & 1)) {
      return 0;
    }
    if ((uVar7 & 2) < (uVar6 & 2)) {
      return 0;
    }
    if (iVar5 == param_1) goto LAB_80626370;
    bVar1 = false;
    iVar4 = FUN_80627438();
    if ((iVar4 == param_1) &&
       ((iVar5 == 0 ||
        (iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),FUN_80629f60,1,
                              iVar5 + **(short **)(iVar5 + 4),FUN_805d60f4,iVar5), iVar4 == 0)))) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_80626370;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),FUN_805d6040,1,
                           iVar5 + **(short **)(iVar5 + 4),FUN_805d60f4,iVar5);
    }
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),FUN_8062a0c8,1,
                             iVar5 + **(short **)(iVar5 + 4),FUN_805d60f4,iVar5);
      }
      if (iVar4 == 0) {
        return 0;
      }
      if (param_1 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_8062738c(*(undefined4 *)(*(short **)(param_1 + 4) + 2),FUN_8062a0c8,1,
                             param_1 + **(short **)(param_1 + 4),FUN_805d60f4,param_1);
      }
      uVar7 = uVar7 & 1;
      if (iVar2 == 0) {
        return 0;
      }
      while( true ) {
        iVar2 = *(int *)(iVar2 + 8);
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar4 + 4) + 2),FUN_8062a050,1,
                               iVar4 + **(short **)(iVar4 + 4),FUN_805d60f4,iVar4);
        }
        uVar6 = 0;
        if (iVar5 != 0) {
          uVar6 = *(uint *)(iVar5 + 0xc);
          iVar4 = *(int *)(iVar5 + 8);
        }
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar2 + 4) + 2),FUN_8062a050,1,
                               iVar2 + **(short **)(iVar2 + 4),FUN_805d60f4,iVar2);
        }
        if (iVar5 == 0) {
          uVar8 = 0;
          uVar3 = 0;
        }
        else {
          uVar8 = *(uint *)(iVar5 + 0xc);
          iVar2 = *(int *)(iVar5 + 8);
          uVar3 = uVar8 & 1;
        }
        if (uVar3 < (uVar6 & 1)) {
          return 0;
        }
        if ((uVar8 & 2) < (uVar6 & 2)) {
          return 0;
        }
        if (uVar7 == 0) {
          if ((uVar6 & 1) < uVar3) {
            return 0;
          }
          if ((uVar6 & 2) < (uVar8 & 2)) {
            return 0;
          }
        }
        if (iVar4 == iVar2) break;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar2 + 4) + 2),FUN_8062a0c8,1,
                               iVar2 + **(short **)(iVar2 + 4),FUN_805d60f4,iVar2);
        }
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_8062738c(*(undefined4 *)(*(short **)(iVar4 + 4) + 2),FUN_8062a0c8,1,
                               iVar4 + **(short **)(iVar4 + 4),FUN_805d60f4,iVar4);
        }
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar4 == 0) {
          return 0;
        }
        if ((uVar8 & 1) == 0) {
          uVar7 = 0;
        }
      }
      goto LAB_80626370;
    }
  }
  param_3 = (**(code **)(*(int *)(iVar4 + 4) + 0x14))
                      (iVar4 + *(short *)(*(int *)(iVar4 + 4) + 0x10),param_1,1,param_3,0,0);
LAB_80626370:
  return param_3;
}


/* 0x806263a0 */

bool FUN_806263a0(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_8062738c(*(undefined4 *)(*(short **)(param_1 + 4) + 2),FUN_8062a0c8,1,
                         param_1 + **(short **)(param_1 + 4),FUN_805d60f4,param_1);
  }
  return iVar1 != 0;
}


/* 0x806263fc */

/* WARNING: Removing unreachable block (ram,0x80626498) */
/* WARNING: Removing unreachable block (ram,0x806264f0) */
/* WARNING: Removing unreachable block (ram,0x8062650c) */
/* WARNING: Removing unreachable block (ram,0x80626548) */
/* WARNING: Removing unreachable block (ram,0x8062656c) */
/* WARNING: Removing unreachable block (ram,0x80626608) */
/* WARNING: Removing unreachable block (ram,0x80626644) */
/* WARNING: Removing unreachable block (ram,0x8062666c) */

void FUN_806263fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806bbd00;
    param_1[2] = param_3;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x8062669c */

/* WARNING: Removing unreachable block (ram,0x80626740) */
/* WARNING: Removing unreachable block (ram,0x80626798) */
/* WARNING: Removing unreachable block (ram,0x806267b4) */
/* WARNING: Removing unreachable block (ram,0x806267f0) */
/* WARNING: Removing unreachable block (ram,0x80626814) */
/* WARNING: Removing unreachable block (ram,0x806268b4) */
/* WARNING: Removing unreachable block (ram,0x806268f0) */
/* WARNING: Removing unreachable block (ram,0x80626918) */

void FUN_8062669c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 local_70 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_70;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_70;
    param_1[1] = &DAT_806bbcf0;
    param_1[2] = param_4;
    param_1[3] = param_3;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x8062694c */

/* WARNING: Removing unreachable block (ram,0x806269e0) */
/* WARNING: Removing unreachable block (ram,0x80626a38) */
/* WARNING: Removing unreachable block (ram,0x80626a54) */
/* WARNING: Removing unreachable block (ram,0x80626a90) */
/* WARNING: Removing unreachable block (ram,0x80626ab4) */
/* WARNING: Removing unreachable block (ram,0x80626b4c) */
/* WARNING: Removing unreachable block (ram,0x80626b88) */
/* WARNING: Removing unreachable block (ram,0x80626bb0) */

void FUN_8062694c(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806bbcd0;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x80626bdc */

/* WARNING: Removing unreachable block (ram,0x80626c70) */
/* WARNING: Removing unreachable block (ram,0x80626cc8) */
/* WARNING: Removing unreachable block (ram,0x80626ce4) */
/* WARNING: Removing unreachable block (ram,0x80626d20) */
/* WARNING: Removing unreachable block (ram,0x80626d44) */
/* WARNING: Removing unreachable block (ram,0x80626ddc) */
/* WARNING: Removing unreachable block (ram,0x80626e18) */
/* WARNING: Removing unreachable block (ram,0x80626e40) */

void FUN_80626bdc(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806bbcc0;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x80626e6c */

/* WARNING: Removing unreachable block (ram,0x80626f00) */
/* WARNING: Removing unreachable block (ram,0x80626f58) */
/* WARNING: Removing unreachable block (ram,0x80626f74) */
/* WARNING: Removing unreachable block (ram,0x80626fb0) */
/* WARNING: Removing unreachable block (ram,0x80626fd4) */
/* WARNING: Removing unreachable block (ram,0x8062706c) */
/* WARNING: Removing unreachable block (ram,0x806270a8) */
/* WARNING: Removing unreachable block (ram,0x806270d0) */

void FUN_80626e6c(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806bbcb0;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x806270fc */

/* WARNING: Removing unreachable block (ram,0x80627190) */
/* WARNING: Removing unreachable block (ram,0x806271e8) */
/* WARNING: Removing unreachable block (ram,0x80627204) */
/* WARNING: Removing unreachable block (ram,0x80627240) */
/* WARNING: Removing unreachable block (ram,0x80627264) */
/* WARNING: Removing unreachable block (ram,0x806272fc) */
/* WARNING: Removing unreachable block (ram,0x80627338) */
/* WARNING: Removing unreachable block (ram,0x80627360) */

void FUN_806270fc(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806bbca0;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x8062738c */

void FUN_8062738c(code *param_1,code *param_2,undefined4 param_3,undefined4 param_4,code *param_5,
                 undefined4 param_6)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = (*param_1)();
  iVar5 = *(int *)(iVar2 + 4);
  sVar1 = *(short *)(iVar5 + 0x10);
  uVar3 = (*param_2)();
  uVar4 = (*param_5)();
  (**(code **)(iVar5 + 0x14))(iVar2 + sVar1,uVar3,param_3,param_4,uVar4,param_6);
  return;
}


/* 0x80627438 */

/* WARNING: Removing unreachable block (ram,0x806274d0) */
/* WARNING: Removing unreachable block (ram,0x80627528) */
/* WARNING: Removing unreachable block (ram,0x80627544) */
/* WARNING: Removing unreachable block (ram,0x80627580) */
/* WARNING: Removing unreachable block (ram,0x806275a4) */
/* WARNING: Removing unreachable block (ram,0x80627644) */
/* WARNING: Removing unreachable block (ram,0x80627680) */
/* WARNING: Removing unreachable block (ram,0x806276a8) */

undefined4 * FUN_80627438(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919430 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919430 = &DAT_806bbc5c;
    *piVar1 = (int)local_60;
    DAT_80919434 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919430;
}


/* 0x806276d4 */

/* WARNING: Removing unreachable block (ram,0x8062776c) */
/* WARNING: Removing unreachable block (ram,0x806277c4) */
/* WARNING: Removing unreachable block (ram,0x806277e0) */
/* WARNING: Removing unreachable block (ram,0x8062781c) */
/* WARNING: Removing unreachable block (ram,0x80627840) */
/* WARNING: Removing unreachable block (ram,0x806278e0) */
/* WARNING: Removing unreachable block (ram,0x8062791c) */
/* WARNING: Removing unreachable block (ram,0x80627944) */

undefined4 * FUN_806276d4(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919438 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919438 = &DAT_806bbc60;
    *piVar1 = (int)local_60;
    DAT_8091943c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919438;
}


/* 0x80627970 */

/* WARNING: Removing unreachable block (ram,0x80627a08) */
/* WARNING: Removing unreachable block (ram,0x80627a60) */
/* WARNING: Removing unreachable block (ram,0x80627a7c) */
/* WARNING: Removing unreachable block (ram,0x80627ab8) */
/* WARNING: Removing unreachable block (ram,0x80627adc) */
/* WARNING: Removing unreachable block (ram,0x80627b7c) */
/* WARNING: Removing unreachable block (ram,0x80627bb8) */
/* WARNING: Removing unreachable block (ram,0x80627be0) */

undefined4 * FUN_80627970(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919440 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919440 = &DAT_806bbc64;
    *piVar1 = (int)local_60;
    DAT_80919444 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919440;
}


/* 0x80627c0c */

/* WARNING: Removing unreachable block (ram,0x80627ca4) */
/* WARNING: Removing unreachable block (ram,0x80627cfc) */
/* WARNING: Removing unreachable block (ram,0x80627d18) */
/* WARNING: Removing unreachable block (ram,0x80627d54) */
/* WARNING: Removing unreachable block (ram,0x80627d78) */
/* WARNING: Removing unreachable block (ram,0x80627e18) */
/* WARNING: Removing unreachable block (ram,0x80627e54) */
/* WARNING: Removing unreachable block (ram,0x80627e7c) */

undefined4 * FUN_80627c0c(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919448 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919448 = &DAT_806bbc68;
    *piVar1 = (int)local_60;
    DAT_8091944c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919448;
}


/* 0x80627ea8 */

/* WARNING: Removing unreachable block (ram,0x80627f40) */
/* WARNING: Removing unreachable block (ram,0x80627f98) */
/* WARNING: Removing unreachable block (ram,0x80627fb4) */
/* WARNING: Removing unreachable block (ram,0x80627ff0) */
/* WARNING: Removing unreachable block (ram,0x80628014) */
/* WARNING: Removing unreachable block (ram,0x806280b4) */
/* WARNING: Removing unreachable block (ram,0x806280f0) */
/* WARNING: Removing unreachable block (ram,0x80628118) */

undefined4 * FUN_80627ea8(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919450 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919450 = &DAT_806bbc6c;
    *piVar1 = (int)local_60;
    DAT_80919454 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919450;
}


/* 0x80628144 */

/* WARNING: Removing unreachable block (ram,0x806281dc) */
/* WARNING: Removing unreachable block (ram,0x80628234) */
/* WARNING: Removing unreachable block (ram,0x80628250) */
/* WARNING: Removing unreachable block (ram,0x8062828c) */
/* WARNING: Removing unreachable block (ram,0x806282b0) */
/* WARNING: Removing unreachable block (ram,0x80628350) */
/* WARNING: Removing unreachable block (ram,0x8062838c) */
/* WARNING: Removing unreachable block (ram,0x806283b4) */

undefined4 * FUN_80628144(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919458 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919458 = &DAT_806bbc70;
    *piVar1 = (int)local_60;
    DAT_8091945c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919458;
}


/* 0x806283e0 */

/* WARNING: Removing unreachable block (ram,0x80628478) */
/* WARNING: Removing unreachable block (ram,0x806284d0) */
/* WARNING: Removing unreachable block (ram,0x806284ec) */
/* WARNING: Removing unreachable block (ram,0x80628528) */
/* WARNING: Removing unreachable block (ram,0x8062854c) */
/* WARNING: Removing unreachable block (ram,0x806285ec) */
/* WARNING: Removing unreachable block (ram,0x80628628) */
/* WARNING: Removing unreachable block (ram,0x80628650) */

undefined4 * FUN_806283e0(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919460 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919460 = &DAT_806bbc74;
    *piVar1 = (int)local_60;
    DAT_80919464 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919460;
}


/* 0x8062867c */

/* WARNING: Removing unreachable block (ram,0x80628714) */
/* WARNING: Removing unreachable block (ram,0x8062876c) */
/* WARNING: Removing unreachable block (ram,0x80628788) */
/* WARNING: Removing unreachable block (ram,0x806287c4) */
/* WARNING: Removing unreachable block (ram,0x806287e8) */
/* WARNING: Removing unreachable block (ram,0x80628888) */
/* WARNING: Removing unreachable block (ram,0x806288c4) */
/* WARNING: Removing unreachable block (ram,0x806288ec) */

undefined4 * FUN_8062867c(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919468 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919468 = &DAT_806bbc78;
    *piVar1 = (int)local_60;
    DAT_8091946c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919468;
}


/* 0x80628918 */

/* WARNING: Removing unreachable block (ram,0x806289b0) */
/* WARNING: Removing unreachable block (ram,0x80628a08) */
/* WARNING: Removing unreachable block (ram,0x80628a24) */
/* WARNING: Removing unreachable block (ram,0x80628a60) */
/* WARNING: Removing unreachable block (ram,0x80628a84) */
/* WARNING: Removing unreachable block (ram,0x80628b24) */
/* WARNING: Removing unreachable block (ram,0x80628b60) */
/* WARNING: Removing unreachable block (ram,0x80628b88) */

undefined4 * FUN_80628918(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919470 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919470 = &DAT_806bbc7c;
    *piVar1 = (int)local_60;
    DAT_80919474 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919470;
}


/* 0x80628bb4 */

/* WARNING: Removing unreachable block (ram,0x80628c4c) */
/* WARNING: Removing unreachable block (ram,0x80628ca4) */
/* WARNING: Removing unreachable block (ram,0x80628cc0) */
/* WARNING: Removing unreachable block (ram,0x80628cfc) */
/* WARNING: Removing unreachable block (ram,0x80628d20) */
/* WARNING: Removing unreachable block (ram,0x80628dc0) */
/* WARNING: Removing unreachable block (ram,0x80628dfc) */
/* WARNING: Removing unreachable block (ram,0x80628e24) */

undefined4 * FUN_80628bb4(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919478 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919478 = &DAT_806bbc80;
    *piVar1 = (int)local_60;
    DAT_8091947c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919478;
}


/* 0x80628e50 */

/* WARNING: Removing unreachable block (ram,0x80628ee8) */
/* WARNING: Removing unreachable block (ram,0x80628f40) */
/* WARNING: Removing unreachable block (ram,0x80628f5c) */
/* WARNING: Removing unreachable block (ram,0x80628f98) */
/* WARNING: Removing unreachable block (ram,0x80628fbc) */
/* WARNING: Removing unreachable block (ram,0x8062905c) */
/* WARNING: Removing unreachable block (ram,0x80629098) */
/* WARNING: Removing unreachable block (ram,0x806290c0) */

undefined4 * FUN_80628e50(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919480 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919480 = &DAT_806bbc84;
    *piVar1 = (int)local_60;
    DAT_80919484 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919480;
}


/* 0x806290ec */

/* WARNING: Removing unreachable block (ram,0x80629184) */
/* WARNING: Removing unreachable block (ram,0x806291dc) */
/* WARNING: Removing unreachable block (ram,0x806291f8) */
/* WARNING: Removing unreachable block (ram,0x80629234) */
/* WARNING: Removing unreachable block (ram,0x80629258) */
/* WARNING: Removing unreachable block (ram,0x806292f8) */
/* WARNING: Removing unreachable block (ram,0x80629334) */
/* WARNING: Removing unreachable block (ram,0x8062935c) */

undefined4 * FUN_806290ec(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919488 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919488 = &DAT_806bbc88;
    *piVar1 = (int)local_60;
    DAT_8091948c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919488;
}


/* 0x80629388 */

/* WARNING: Removing unreachable block (ram,0x80629420) */
/* WARNING: Removing unreachable block (ram,0x80629478) */
/* WARNING: Removing unreachable block (ram,0x80629494) */
/* WARNING: Removing unreachable block (ram,0x806294d0) */
/* WARNING: Removing unreachable block (ram,0x806294f4) */
/* WARNING: Removing unreachable block (ram,0x80629594) */
/* WARNING: Removing unreachable block (ram,0x806295d0) */
/* WARNING: Removing unreachable block (ram,0x806295f8) */

undefined4 * FUN_80629388(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919490 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919490 = &DAT_806bbc8c;
    *piVar1 = (int)local_60;
    DAT_80919494 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919490;
}


/* 0x80629624 */

/* WARNING: Removing unreachable block (ram,0x806296bc) */
/* WARNING: Removing unreachable block (ram,0x80629714) */
/* WARNING: Removing unreachable block (ram,0x80629730) */
/* WARNING: Removing unreachable block (ram,0x8062976c) */
/* WARNING: Removing unreachable block (ram,0x80629790) */
/* WARNING: Removing unreachable block (ram,0x80629830) */
/* WARNING: Removing unreachable block (ram,0x8062986c) */
/* WARNING: Removing unreachable block (ram,0x80629894) */

undefined4 * FUN_80629624(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_80919498 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_80919498 = &DAT_806bbc90;
    *piVar1 = (int)local_60;
    DAT_8091949c = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_80919498;
}


/* 0x806298c0 */

/* WARNING: Removing unreachable block (ram,0x80629958) */
/* WARNING: Removing unreachable block (ram,0x806299b0) */
/* WARNING: Removing unreachable block (ram,0x806299cc) */
/* WARNING: Removing unreachable block (ram,0x80629a08) */
/* WARNING: Removing unreachable block (ram,0x80629a2c) */
/* WARNING: Removing unreachable block (ram,0x80629acc) */
/* WARNING: Removing unreachable block (ram,0x80629b08) */
/* WARNING: Removing unreachable block (ram,0x80629b30) */

undefined4 * FUN_806298c0(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_809194a0 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_809194a0 = &DAT_806bbc94;
    *piVar1 = (int)local_60;
    DAT_809194a4 = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_809194a0;
}


/* 0x80629b5c */

/* WARNING: Removing unreachable block (ram,0x80629bf4) */
/* WARNING: Removing unreachable block (ram,0x80629c4c) */
/* WARNING: Removing unreachable block (ram,0x80629c68) */
/* WARNING: Removing unreachable block (ram,0x80629ca4) */
/* WARNING: Removing unreachable block (ram,0x80629cc8) */
/* WARNING: Removing unreachable block (ram,0x80629d68) */
/* WARNING: Removing unreachable block (ram,0x80629da4) */
/* WARNING: Removing unreachable block (ram,0x80629dcc) */

undefined4 * FUN_80629b5c(void)

{
  int *piVar1;
  undefined1 local_60 [72];

  piVar1 = (int *)FUN_805d62a4();
  if (DAT_809194a8 == (undefined *)0x0) {
    *piVar1 = (int)local_60;
    *piVar1 = *(int *)*piVar1;
    DAT_809194a8 = &DAT_806bbc98;
    *piVar1 = (int)local_60;
    DAT_809194ac = &DAT_806bbce0;
    *piVar1 = *(int *)*piVar1;
  }
  return &DAT_809194a8;
}


/* 0x80629df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80629df8(void)

{
  if (_DAT_80ae9560 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9560,s_17__array_type_info_806bbd0f + 1,&DAT_8091dc00);
  }
  return &DAT_80ae9560;
}


/* 0x80629e50 */

void FUN_80629e50(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x80629e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80629e70(void)

{
  if (_DAT_80ae9580 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9580,s_16__ptmd_type_info_806bbd24,&DAT_8091dc00);
  }
  return &DAT_80ae9580;
}


/* 0x80629ec8 */

void FUN_80629ec8(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x80629ee8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80629ee8(void)

{
  if (_DAT_80ae9550 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9550,s_16__ptmf_type_info_806bbd38,&DAT_8091dc00);
  }
  return &DAT_80ae9550;
}


/* 0x80629f40 */

void FUN_80629f40(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x80629f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80629f60(void)

{
  if (_DAT_80ae9530 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9530,s_16__func_type_info_806bbd4c,&DAT_8091dc00);
  }
  return &DAT_80ae9530;
}


/* 0x80629fb8 */

void FUN_80629fb8(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x80629fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80629fd8(void)

{
  if (_DAT_80ae9590 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9590,s_19__builtin_type_info_806bbd60,&DAT_8091dc00);
  }
  return &DAT_80ae9590;
}


/* 0x8062a030 */

void FUN_8062a030(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x8062a050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8062a050(void)

{
  if (_DAT_80ae9540 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9540,s_16__attr_type_info_806bbd78,&DAT_8091dc00);
  }
  return &DAT_80ae9540;
}


/* 0x8062a0a8 */

void FUN_8062a0a8(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x8062a0c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8062a0c8(void)

{
  if (_DAT_80ae9570 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae9570,s_19__pointer_type_info_806bbd8c,&DAT_8091dc00);
  }
  return &DAT_80ae9570;
}


/* 0x8062a120 */

void FUN_8062a120(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x8062a150 */

/* WARNING: Removing unreachable block (ram,0x8062a2ac) */
/* WARNING: Removing unreachable block (ram,0x8062a384) */
/* WARNING: Removing unreachable block (ram,0x8062a38c) */
/* WARNING: Removing unreachable block (ram,0x8062a3e0) */
/* WARNING: Removing unreachable block (ram,0x8062a414) */
/* WARNING: Removing unreachable block (ram,0x8062a41c) */
/* WARNING: Removing unreachable block (ram,0x8062a484) */
/* WARNING: Removing unreachable block (ram,0x8062a4a4) */
/* WARNING: Removing unreachable block (ram,0x8062a4f8) */
/* WARNING: Removing unreachable block (ram,0x8062a52c) */
/* WARNING: Removing unreachable block (ram,0x8062a2e0) */
/* WARNING: Removing unreachable block (ram,0x8062a344) */

int FUN_8062a150(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_100 [16];
  int local_f0 [2];
  int *local_e8;
  undefined *local_e4;
  undefined1 *local_e0;
  int local_d8 [2];
  int *local_d0;
  undefined *local_cc;
  undefined1 *local_c8;
  int local_5c;
  int *local_54;
  int *local_4c;
  code *local_44;
  int *local_3c;

  local_5c = param_1;
  local_54 = (int *)FUN_805d62a4();
  local_f0[0] = *local_54;
  local_e8 = local_f0;
  local_f0[1] = 0;
  local_e4 = &DAT_8062a19c;
  *local_54 = (int)local_f0;
  local_e0 = auStack_100;
  local_4c = local_54;
  if (local_5c == 0) {
    local_5c = 1;
    local_e0 = auStack_100;
  }
  do {
    iVar2 = FUN_805f84d4(local_5c);
    pcVar1 = DAT_809168f0;
    if (iVar2 != 0) {
      iVar3 = *(int *)*local_54;
LAB_8062a54c:
      *local_54 = iVar3;
      return iVar2;
    }
    local_44 = DAT_809168f0;
    if (DAT_809168f0 == (code *)0x0) {
      iVar3 = *(int *)*local_54;
      iVar2 = 0;
      goto LAB_8062a54c;
    }
    local_d8[0] = *local_54;
    local_d0 = local_f0;
    local_d8[1] = 0;
    local_cc = &DAT_8062a23c;
    local_3c = local_54;
    *local_54 = (int)local_d8;
    local_c8 = auStack_100;
    (*pcVar1)();
    *local_54 = *(int *)*local_54;
  } while( true );
}


/* 0x8062a560 */

/* WARNING: Removing unreachable block (ram,0x8062a600) */
/* WARNING: Removing unreachable block (ram,0x8062a668) */
/* WARNING: Removing unreachable block (ram,0x8062a688) */
/* WARNING: Removing unreachable block (ram,0x8062a6dc) */
/* WARNING: Removing unreachable block (ram,0x8062a710) */

void FUN_8062a560(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_98 [16];
  int local_88 [2];
  int *local_80;
  undefined *local_7c;
  undefined1 *local_78;
  undefined4 local_3c;
  undefined4 local_34;
  int *local_2c;
  int *local_24;

  local_3c = param_1;
  local_34 = param_2;
  local_2c = (int *)FUN_805d62a4();
  local_88[0] = *local_2c;
  local_80 = local_88;
  local_88[1] = 0;
  local_7c = &DAT_8062a5b0;
  *local_2c = (int)local_88;
  local_78 = auStack_98;
  local_24 = local_2c;
  FUN_8062a150(local_3c,local_34);
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x8062a730 */

/* WARNING: Removing unreachable block (ram,0x8062a7d8) */
/* WARNING: Removing unreachable block (ram,0x8062a840) */
/* WARNING: Removing unreachable block (ram,0x8062a860) */
/* WARNING: Removing unreachable block (ram,0x8062a8b4) */
/* WARNING: Removing unreachable block (ram,0x8062a8e8) */

void FUN_8062a730(int param_1)

{
  undefined1 auStack_90 [16];
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_34;
  int *local_2c;
  int *local_24;

  local_34 = param_1;
  local_2c = (int *)FUN_805d62a4();
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_8062a77c;
  *local_2c = (int)local_80;
  if (local_34 != 0) {
    local_70 = auStack_90;
    local_24 = local_2c;
    FUN_805f84f8(local_34);
  }
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x8062a900 */

/* WARNING: Removing unreachable block (ram,0x8062a9a8) */
/* WARNING: Removing unreachable block (ram,0x8062aa10) */
/* WARNING: Removing unreachable block (ram,0x8062aa30) */
/* WARNING: Removing unreachable block (ram,0x8062aa84) */
/* WARNING: Removing unreachable block (ram,0x8062aab8) */

void FUN_8062a900(int param_1)

{
  undefined1 auStack_90 [16];
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_34;
  int *local_2c;
  int *local_24;

  local_34 = param_1;
  local_2c = (int *)FUN_805d62a4();
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_8062a94c;
  *local_2c = (int)local_80;
  if (local_34 != 0) {
    local_70 = auStack_90;
    local_24 = local_2c;
    FUN_805f84f8(local_34);
  }
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x8062aad0 */

void FUN_8062aad0(void)

{
  FUN_8062b0b0();
  return;
}


/* 0x8062aaec */

int FUN_8062aaec(int param_1)

{
  FUN_805dcf8c(param_1,0);
  *(undefined **)(param_1 + 0x4c) = &DAT_806b6cb0;
  FUN_8062b0b0(param_1);
  return param_1;
}


/* 0x8062ab2c */

int FUN_8062ab2c(int param_1,undefined4 param_2)

{
  FUN_805dcf8c(param_1,0);
  *(undefined **)(param_1 + 0x4c) = &DAT_806b6cb0;
  FUN_8062b0b0(param_1);
  FUN_8062b38c(param_1,param_2);
  return param_1;
}


/* 0x8062ab84 */

int FUN_8062ab84(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805dcf8c(param_1,0);
  *(undefined **)(param_1 + 0x4c) = &DAT_806b6cb0;
  FUN_8062b0b0(param_1);
  FUN_8062b38c(param_1,param_2);
  FUN_8062ae20(param_1,param_3,param_4);
  return param_1;
}


/* 0x8062ac04 */

void FUN_8062ac04(uint *param_1,undefined4 param_2)

{
  param_1[0x13] = (uint)&DAT_806b6cb0;
  if ((-1 < (int)param_1[0xe]) &&
     (FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]), (*param_1 & 0x40) == 0)) {
    (**(code **)(param_1[0x13] + 0x84))(param_1);
  }
  FUN_805dcfe4(param_1,param_2);
  return;
}


/* 0x8062ac80 */

uint * FUN_8062ac80(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if ((int)param_1[0xe] < 0) {
    if ((param_3 & 8) != 0) {
      param_3 = param_3 | 2;
    }
    if ((param_3 & 3) == 3) {
      uVar2 = 2;
      uVar3 = 0;
    }
    else {
      uVar2 = 1;
      if ((param_3 & 2) == 0) {
        uVar2 = 0;
        if ((param_3 & 1) == 0) {
          uVar3 = 0xc;
        }
        else {
          uVar3 = 8;
        }
      }
      else {
        uVar3 = 4;
      }
    }
    if ((param_3 & 0x80) != 0) {
      param_3 = param_3 & 0xffffff7f;
    }
    if ((param_3 >> 4 & 1) != 0 || param_3 == 2) {
      uVar2 = uVar2 | 0x400;
    }
    if ((param_3 & 8) != 0) {
      uVar2 = uVar2 | 8;
      uVar3 = uVar3 | 0x1000;
    }
    if (((param_3 >> 5 ^ 1) & 1 & (uint)(param_3 != 1)) != 0) {
      uVar2 = uVar2 | 0x200;
    }
    if ((param_3 & 0x40) != 0) {
      uVar2 = uVar2 | 0x800;
    }
    uVar2 = FUN_805f5214(param_2,uVar2,param_4);
    if ((int)uVar2 < 0) {
      return (uint *)0x0;
    }
    param_1[0xe] = uVar2;
    *param_1 = *param_1 & 0xffffeff3 | uVar3;
    if (((param_3 & 0xc) == 0) || (iVar1 = FUN_80631f60(param_1,0,2,3), iVar1 != -1)) {
      FUN_80630770(param_1);
      return param_1;
    }
  }
  return (uint *)0x0;
}


/* 0x8062ade8 */

void FUN_8062ade8(void)

{
  FUN_8062b228();
  return;
}


/* 0x8062ae04 */

void FUN_8062ae04(void)

{
  FUN_8062b38c();
  return;
}


/* 0x8062ae20 */

void FUN_8062ae20(void)

{
  FUN_8062b420();
  return;
}


/* 0x8062ae3c */

void FUN_8062ae3c(void)

{
  FUN_8062afc0();
  return;
}


/* 0x8062ae58 */

void FUN_8062ae58(void)

{
  FUN_8062b6dc();
  return;
}


/* 0x8062ae74 */

void FUN_8062ae74(void)

{
  FUN_8062b5a4();
  return;
}


/* 0x8062ae90 */

void FUN_8062ae90(void)

{
  FUN_8062b86c();
  return;
}


/* 0x8062aeac */

void FUN_8062aeac(void)

{
  FUN_8062b978();
  return;
}


/* 0x8062aec8 */

uint FUN_8062aec8(uint param_1)

{
  int iVar1;

  iVar1 = FUN_8062b0f4();
  return param_1 & -(uint)(iVar1 == 0);
}


/* 0x8062aef8 */

void FUN_8062aef8(void)

{
  FUN_8062bcd4();
  return;
}


/* 0x8062af14 */

void FUN_8062af14(void)

{
  FUN_8062bcf0();
  return;
}


/* 0x8062af30 */

void FUN_8062af30(void)

{
  FUN_8062bd44();
  return;
}


/* 0x8062af4c */

void FUN_8062af4c(void)

{
  FUN_8062bd0c();
  return;
}


/* 0x8062af68 */

void FUN_8062af68(void)

{
  FUN_8062bd28();
  return;
}


/* 0x8062af84 */

void FUN_8062af84(void)

{
  FUN_8062bde0();
  return;
}


/* 0x8062afa0 */

void FUN_8062afa0(void)

{
  FUN_805dcd50();
  return;
}


/* 0x8062afc0 */

undefined4 FUN_8062afc0(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_58 [8];
  ushort local_50;
  int local_34;

  if (DAT_8091d2d4 != (code *)0x0) {
    (*DAT_8091d2d4)();
  }
  if (-1 < (int)param_1[0xe]) {
    iVar2 = (**(code **)(param_1[0x13] + 0x8c))(param_1,auStack_58);
    if (-1 < iVar2) {
      bVar1 = (local_50 & 0xf000) == 0x2000;
      iVar2 = 0x400;
      if (0 < local_34) {
        iVar2 = local_34;
      }
      goto LAB_8062b038;
    }
  }
  bVar1 = false;
  iVar2 = 0x400;
LAB_8062b038:
  iVar3 = FUN_805f84d4(iVar2);
  if (iVar3 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    FUN_80630c9c(param_1,iVar3,iVar3 + iVar2,1);
    uVar4 = 1;
    if (bVar1) {
      iVar2 = FUN_805f5dc0(param_1[0xe]);
      uVar4 = 1;
      if (iVar2 != 0) {
        *param_1 = *param_1 | 0x200;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* 0x8062b0b0 */

void FUN_8062b0b0(uint *param_1)

{
  param_1[0x10] = 0xffffffff;
  *param_1 = *param_1 | 0x240c;
  FUN_80630770();
  param_1[0xe] = 0xffffffff;
  return;
}


/* 0x8062b0f4 */

int FUN_8062b0f4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if ((int)param_1[0xe] < 0) {
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]);
    FUN_806317ec(param_1);
    iVar1 = (**(code **)(param_1[0x13] + 0x84))(param_1);
    FUN_80630c9c(param_1,0,0,0);
    param_1[3] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    FUN_80630710(param_1);
    *param_1 = 0xfbad240c;
    param_1[0xe] = 0xffffffff;
    param_1[0x10] = 0xffffffff;
    if (iVar1 == 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


/* 0x8062b1c0 */

void FUN_8062b1c0(uint *param_1)

{
  if ((-1 < (int)param_1[0xe]) &&
     (FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]), (*param_1 & 0x40) == 0)) {
    (**(code **)(param_1[0x13] + 0x84))(param_1);
  }
  FUN_80631280(param_1,0);
  return;
}


/* 0x8062b228 */

uint * FUN_8062b228(uint *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = 0;
  if ((int)param_1[0xe] < 0) {
    bVar1 = *param_3;
    if (bVar1 == 0x72) {
      uVar5 = 0;
      uVar7 = 8;
LAB_8062b2c8:
      if ((param_3[1] == 0x2b) ||
         ((uVar5 = uVar5 | uVar6, param_3[1] == 0x62 && (param_3[2] == 0x2b)))) {
        uVar7 = uVar7 & 0x1000;
        uVar5 = uVar6 | 2;
      }
      uVar6 = FUN_805f5214(param_2,uVar5,0x1b6);
      if ((int)uVar6 < 0) {
        return (uint *)0x0;
      }
      param_1[0xe] = uVar6;
      *param_1 = *param_1 & 0xffffeff3 | uVar7;
      if ((((uVar7 & 0x1000) == 0) ||
          (iVar3 = (**(code **)(param_1[0x13] + 0x44))(param_1,0,2,3), iVar3 != -1)) ||
         (piVar4 = (int *)FUN_805f2470(), *piVar4 == 0x1d)) {
        FUN_80630770(param_1);
        return param_1;
      }
      return (uint *)0x0;
    }
    if (bVar1 < 0x73) {
      uVar5 = 1;
      if (bVar1 == 0x61) {
        uVar6 = 0x208;
        uVar7 = 0x1004;
        goto LAB_8062b2c8;
      }
    }
    else {
      uVar5 = 1;
      if (bVar1 == 0x77) {
        uVar6 = 0x600;
        uVar7 = 4;
        goto LAB_8062b2c8;
      }
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x16;
  }
  return (uint *)0x0;
}


/* 0x8062b38c */

uint * FUN_8062b38c(uint *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;

  puVar3 = (uint *)0x0;
  if ((int)param_1[0xe] < 0) {
    param_1[0xe] = param_2;
    param_1[0x10] = 0xffffffff;
    *param_1 = *param_1 & 0xfffffff3 | 0x40;
    iVar1 = (**(code **)(param_1[0x13] + 0x44))(param_1,0,1,3);
    puVar3 = param_1;
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_805f2470();
      puVar3 = (uint *)0x0;
      if (*piVar2 == 0x1d) {
        puVar3 = param_1;
      }
    }
  }
  return puVar3;
}


/* 0x8062b420 */

int FUN_8062b420(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_806310d4();
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x1c);
  }
  return param_1;
}


/* 0x8062b47c */

int FUN_8062b47c(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    if ((*param_1 & 0x1000) == 0) {
      if (param_1[2] != param_1[4]) {
        uVar2 = (**(code **)(param_1[0x13] + 0x7c))(param_1,param_1[4] - param_1[2],1);
        if (uVar2 == 0xffffffff) {
          return -1;
        }
        param_1[0x10] = uVar2;
      }
    }
    else {
      param_1[0x10] = 0xffffffff;
    }
    iVar1 = (**(code **)(param_1[0x13] + 0x74))(param_1,param_2,param_3);
    if (*(ushort *)(param_1 + 0x11) != 0) {
      sVar3 = FUN_8063141c(*(ushort *)(param_1 + 0x11) - 1,param_2,param_3);
      *(short *)(param_1 + 0x11) = sVar3 + 1;
    }
    param_1[3] = param_1[7];
    param_1[1] = param_1[7];
    param_1[2] = param_1[7];
    param_1[5] = param_1[7];
    param_1[4] = param_1[7];
    if ((*param_1 & 0x202) == 0) {
      param_1[6] = param_1[8];
    }
    else {
      param_1[6] = param_1[7];
    }
    iVar1 = -(uint)(iVar1 != param_3);
  }
  return iVar1;
}


/* 0x8062b5a4 */

uint FUN_8062b5a4(uint *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  if ((*param_1 & 4) == 0) {
    if ((byte *)param_1[1] < (byte *)param_1[2]) {
      uVar2 = (uint)*(byte *)param_1[1];
    }
    else {
      if (param_1[7] == 0) {
        FUN_80630d28(param_1);
      }
      if ((*param_1 & 0x202) != 0) {
        FUN_80631568();
      }
      FUN_8063084c(param_1);
      uVar2 = param_1[7];
      param_1[6] = uVar2;
      param_1[5] = uVar2;
      param_1[4] = uVar2;
      param_1[2] = param_1[7];
      param_1[1] = param_1[7];
      param_1[3] = param_1[7];
      iVar3 = (**(code **)(param_1[0x13] + 0x6c))(param_1,param_1[7],param_1[8] - param_1[7]);
      if (iVar3 < 1) {
        if (iVar3 == 0) {
          uVar2 = *param_1 | 0x10;
        }
        else {
          iVar3 = 0;
          uVar2 = *param_1 | 0x20;
        }
        *param_1 = uVar2;
      }
      param_1[2] = param_1[2] + iVar3;
      if (iVar3 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        if (param_1[0x10] != 0xffffffff) {
          param_1[0x10] = param_1[0x10] + iVar3;
        }
        uVar2 = (uint)*(byte *)param_1[1];
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8062b6dc */

uint FUN_8062b6dc(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;

  uVar4 = *param_1;
  if ((uVar4 & 8) == 0) {
    if ((uVar4 & 0x800) == 0) {
      if (param_1[4] == 0) {
        FUN_80630d28(param_1);
        param_1[3] = param_1[7];
        param_1[1] = param_1[7];
        param_1[2] = param_1[7];
      }
      uVar4 = param_1[1];
      if (uVar4 == param_1[8]) {
        param_1[1] = param_1[7];
        param_1[2] = param_1[7];
        uVar4 = param_1[1];
      }
      param_1[5] = uVar4;
      param_1[4] = uVar4;
      param_1[6] = param_1[8];
      param_1[1] = param_1[2];
      param_1[3] = param_1[2];
      if ((*param_1 & 0x202) != 0) {
        param_1[6] = param_1[5];
      }
      *param_1 = *param_1 | 0x800;
    }
    if (param_2 == 0xffffffff) {
      uVar4 = FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]);
      return uVar4;
    }
    if ((param_1[5] == param_1[8]) &&
       (iVar2 = FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]), iVar2 == -1)) {
      return 0xffffffff;
    }
    puVar3 = (undefined1 *)param_1[5];
    param_1[5] = (uint)(puVar3 + 1);
    *puVar3 = (char)param_2;
    if (((*param_1 & 2) == 0) && ((*param_1 >> 9 & 1 & (uint)(param_2 == 10)) == 0)) {
      return param_2 & 0xff;
    }
    iVar2 = FUN_8062b47c(param_1,param_1[4],param_1[5] - param_1[4]);
    if (iVar2 != -1) {
      return param_2 & 0xff;
    }
  }
  else {
    *param_1 = uVar4 | 0x20;
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 9;
  }
  return 0xffffffff;
}


/* 0x8062b86c */

int FUN_8062b86c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(param_1 + 0x48),0xffffffff);
  uVar4 = *(uint *)(param_1 + 0x10);
  if ((uVar4 < *(uint *)(param_1 + 0x14)) &&
     (iVar2 = FUN_8062b47c(param_1,uVar4,*(uint *)(param_1 + 0x14) - uVar4), iVar2 != 0)) {
    return -1;
  }
  iVar2 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x7c))(param_1,iVar2,1);
    if (iVar2 == -1) {
      piVar3 = (int *)FUN_805f2470();
      if (*piVar3 != 0x1d) {
        iVar5 = -1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    }
  }
  if (iVar5 != -1) {
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  }
  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(param_1 + 0x48));
  return iVar5;
}


/* 0x8062b978 */

uint FUN_8062b978(uint *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_60 [8];
  ushort local_58;
  int local_4c;

  bVar1 = false;
  if (param_1[3] == param_1[2]) {
    bVar1 = param_1[4] == param_1[5];
  }
  if (param_4 == 0) {
    param_3 = 1;
    param_2 = 0;
  }
  if (((param_1[4] < param_1[5]) || ((*param_1 & 0x800) != 0)) &&
     (iVar2 = FUN_8063084c(param_1), iVar2 != 0)) {
    return 0xffffffff;
  }
  if (param_1[7] == 0) {
    FUN_80630d28(param_1);
    param_1[5] = param_1[7];
    param_1[4] = param_1[7];
    param_1[6] = param_1[7];
    param_1[3] = param_1[7];
    param_1[1] = param_1[7];
    param_1[2] = param_1[7];
  }
  if (param_3 == 1) {
    uVar4 = param_1[0x10];
    param_2 = param_2 - (param_1[2] - param_1[1]);
    if (uVar4 != 0xffffffff) {
      uVar3 = param_2 + uVar4;
      param_3 = 0;
      goto LAB_8062bad0;
    }
  }
  else {
    if ((1 < param_3) && (param_3 == 2)) {
      iVar2 = (**(code **)(param_1[0x13] + 0x8c))(param_1,auStack_60);
      if ((iVar2 != 0) || ((local_58 & 0xf000) != 0x8000)) goto LAB_8062bc44;
      param_3 = 0;
      param_2 = param_2 + local_4c;
    }
    uVar4 = param_1[0x10];
    uVar3 = param_2;
LAB_8062bad0:
    if (((uVar4 != 0xffffffff) && (param_1[3] != 0)) && ((*param_1 & 0x100) == 0)) {
      iVar2 = param_1[2] - param_1[3];
      iVar5 = (uVar3 - uVar4) + iVar2;
      if ((-1 < iVar5) && (iVar5 <= iVar2)) {
        uVar4 = param_1[7];
        param_1[3] = param_1[7];
        param_1[1] = param_1[7] + iVar5;
        param_1[2] = param_1[2];
        param_1[5] = param_1[7];
        param_1[4] = param_1[7];
        goto LAB_8062bcb0;
      }
    }
    param_2 = uVar3;
    if ((*param_1 & 4) == 0) {
      uVar4 = uVar3 & -(param_1[8] - param_1[7]);
      param_2 = uVar3 - uVar4;
      if ((int)(param_1[8] - param_1[7]) < (int)param_2) {
        param_2 = 0;
        uVar4 = uVar3;
      }
      iVar2 = (**(code **)(param_1[0x13] + 0x7c))(param_1,uVar4,0);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar5 = 0;
      if (param_2 == 0) {
LAB_8062bbf0:
        param_1[0x10] = iVar2 + iVar5;
        param_1[3] = param_1[7];
        param_1[1] = param_1[7] + param_2;
        param_1[2] = param_1[7] + iVar5;
        param_1[5] = param_1[7];
        param_1[4] = param_1[7];
        param_1[6] = param_1[7];
        *param_1 = *param_1 & 0xffffffef;
        return uVar3;
      }
      uVar4 = param_2;
      if (!bVar1) {
        uVar4 = param_1[8] - param_1[7];
      }
      iVar5 = (**(code **)(param_1[0x13] + 0x6c))(param_1,param_1[7],uVar4);
      if ((int)param_2 <= iVar5) goto LAB_8062bbf0;
      if (iVar5 != -1) {
        param_2 = param_2 - iVar5;
      }
      param_3 = 1;
    }
  }
LAB_8062bc44:
  FUN_806317ec(param_1);
  uVar3 = (**(code **)(param_1[0x13] + 0x7c))(param_1,param_2,param_3);
  if (uVar3 != 0xffffffff) {
    *param_1 = *param_1 & 0xffffffef;
  }
  uVar4 = param_1[7];
  param_1[0x10] = uVar3;
  param_1[3] = param_1[7];
  param_1[1] = param_1[7];
  param_1[2] = param_1[7];
  param_1[5] = param_1[7];
  param_1[4] = param_1[7];
LAB_8062bcb0:
  param_1[6] = uVar4;
  return uVar3;
}


/* 0x8062bcd4 */

void FUN_8062bcd4(int param_1)

{
  FUN_805f546c(*(undefined4 *)(param_1 + 0x38));
  return;
}


/* 0x8062bcf0 */

void FUN_8062bcf0(int param_1)

{
  FUN_805f54c0(*(undefined4 *)(param_1 + 0x38));
  return;
}


/* 0x8062bd0c */

void FUN_8062bd0c(int param_1)

{
  FUN_805e9794(*(undefined4 *)(param_1 + 0x38));
  return;
}


/* 0x8062bd28 */

void FUN_8062bd28(int param_1)

{
  FUN_805f53c4(*(undefined4 *)(param_1 + 0x38));
  return;
}


/* 0x8062bd44 */

int FUN_8062bd44(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3;
  do {
    if (iVar2 < 1) {
LAB_8062bda8:
      if (-1 < (int)param_1[0x10]) {
        param_1[0x10] = param_1[0x10] + (param_3 - iVar2);
      }
      return param_3 - iVar2;
    }
    iVar1 = FUN_805f5488(param_1[0xe],param_2,iVar2);
    if (iVar1 == -1) {
      *param_1 = *param_1 | 0x20;
      goto LAB_8062bda8;
    }
    iVar2 = iVar2 - iVar1;
    param_2 = param_2 + iVar1;
  } while( true );
}


/* 0x8062bde0 */

int FUN_8062bde0(uint *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar7 = 0;
  if (param_3 == 0) {
    return 0;
  }
  uVar8 = param_1[6] - param_1[5];
  if (((*param_1 & 0xa00) == 0xa00) && (uVar8 = param_1[8] - param_1[5], param_3 <= uVar8)) {
    pcVar4 = param_2 + param_3;
    if (param_2 < pcVar4) {
      uVar6 = (int)param_2 - (int)pcVar4 & 3;
      if ((int)pcVar4 <= (int)param_2) goto LAB_8062bed4;
      if (uVar6 != 0) {
        if (2 < uVar6) goto LAB_8062bed4;
        pcVar4 = pcVar4 + -1;
        if (1 < uVar6) goto LAB_8062bec8;
        goto LAB_8062beb8;
      }
      do {
        iVar3 = (int)(pcVar4 + -1) - (int)param_2;
        if (pcVar4[-1] == '\n') {
LAB_8062be24:
          uVar8 = iVar3 + 1;
          iVar7 = 1;
          break;
        }
        pcVar4 = pcVar4 + -2;
LAB_8062beb8:
        iVar3 = (int)pcVar4 - (int)param_2;
        if (*pcVar4 == '\n') goto LAB_8062be24;
        pcVar4 = pcVar4 + -1;
LAB_8062bec8:
        iVar3 = (int)pcVar4 - (int)param_2;
        if (*pcVar4 == '\n') goto LAB_8062be24;
LAB_8062bed4:
        pcVar4 = pcVar4 + -1;
        if (*pcVar4 == '\n') {
          iVar3 = (int)pcVar4 - (int)param_2;
          goto LAB_8062be24;
        }
      } while (param_2 < pcVar4);
    }
  }
  uVar6 = param_3;
  if (uVar8 == 0) goto LAB_8062bfcc;
  if (param_3 < uVar8) {
    uVar8 = param_3;
  }
  uVar6 = uVar8 - 1;
  if (uVar8 < 0x15) {
    pcVar4 = (char *)param_1[5];
    if (-1 < (int)uVar6) {
      uVar5 = ~uVar6 & 3;
      if (uVar5 != 0) {
        if (uVar5 < 3) {
          if (uVar5 < 2) {
            cVar2 = *param_2;
            param_2 = param_2 + 1;
            uVar6 = uVar8 - 2;
            *pcVar4 = cVar2;
            pcVar4 = pcVar4 + 1;
          }
          cVar2 = *param_2;
          param_2 = param_2 + 1;
          uVar6 = uVar6 - 1;
          *pcVar4 = cVar2;
          pcVar4 = pcVar4 + 1;
        }
        cVar2 = *param_2;
        param_2 = param_2 + 1;
        uVar6 = uVar6 - 1;
        *pcVar4 = cVar2;
        pcVar4 = pcVar4 + 1;
        if ((int)uVar6 < 0) goto LAB_8062bfbc;
      }
      do {
        *pcVar4 = *param_2;
        pcVar4[1] = param_2[1];
        pcVar4[2] = param_2[2];
        pcVar1 = param_2 + 3;
        uVar6 = uVar6 - 4;
        param_2 = param_2 + 4;
        pcVar4[3] = *pcVar1;
        pcVar4 = pcVar4 + 4;
      } while (-1 < (int)uVar6);
    }
  }
  else {
    FUN_805e4eb0(param_1[5],param_2,uVar8);
    param_2 = param_2 + uVar8;
  }
LAB_8062bfbc:
  uVar6 = param_3 - uVar8;
  param_1[5] = param_1[5] + uVar8;
LAB_8062bfcc:
  uVar8 = uVar6;
  if (uVar6 + iVar7 != 0) {
    iVar7 = FUN_80630948(param_1,0xffffffff);
    if (iVar7 == -1) {
      return param_3 - uVar6;
    }
    uVar5 = param_1[8] - param_1[7];
    uVar8 = 0;
    if ((0x7f < uVar5) && (uVar8 = uVar6 % uVar5, uVar5 == 0)) {
      trap(0x1c00);
    }
    iVar7 = FUN_8062b47c(param_1,param_2,uVar6 - uVar8);
    if (iVar7 == -1) {
      return param_3 - uVar6;
    }
    if (uVar8 != 0) {
      iVar7 = FUN_80630de4(param_1,param_2 + (uVar6 - uVar8),uVar8);
      uVar8 = uVar8 - iVar7;
    }
  }
  return param_3 - uVar8;
}


/* 0x8062c080 */

void FUN_8062c080(int param_1)

{
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 4) = 3;
  *(undefined4 *)(param_1 + 8) = 8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}


/* 0x8062c0a8 */

void FUN_8062c0a8(uint param_1)

{
  int iVar1;
  int iVar2;

  if ((int)param_1 < 3) {
    param_1 = 3;
  }
  iVar2 = 1 << (param_1 & 0x1f);
  iVar1 = FUN_805f84d4(iVar2 * 4 + 0x14);
  *(uint *)(iVar1 + 4) = param_1;
  *(int *)(iVar1 + 8) = iVar2;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined2 *)(iVar1 + 0xe) = 0;
  *(undefined2 *)(iVar1 + 0xc) = 0;
  return;
}


/* 0x8062c104 */

void FUN_8062c104(int param_1)

{
  if ((param_1 != 0) && (*(short *)(param_1 + 0xc) == 0)) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8062c130 */

void FUN_8062c130(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = *(int *)(param_2 + 0x10);
  uVar2 = *(undefined2 *)(param_2 + 0xe);
  puVar4 = (undefined4 *)(param_1 + 0x14);
  puVar5 = (undefined4 *)(param_2 + 0x14);
  *(int *)(param_1 + 0x10) = iVar6;
  uVar7 = iVar6 - 1;
  *(undefined2 *)(param_1 + 0xe) = uVar2;
  if (-1 < (int)uVar7) {
    uVar8 = ~uVar7 & 3;
    if (uVar8 != 0) {
      if (uVar8 < 3) {
        if (uVar8 < 2) {
          puVar5 = (undefined4 *)(param_2 + 0x18);
          puVar4 = (undefined4 *)(param_1 + 0x18);
          uVar7 = iVar6 - 2;
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
        }
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar7 = uVar7 - 1;
        *puVar4 = uVar3;
        puVar4 = puVar4 + 1;
      }
      uVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 - 1;
      *puVar4 = uVar3;
      puVar4 = puVar4 + 1;
      if ((int)uVar7 < 0) {
        return;
      }
    }
    do {
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      puVar1 = puVar5 + 3;
      uVar7 = uVar7 - 4;
      puVar5 = puVar5 + 4;
      puVar4[3] = *puVar1;
      puVar4 = puVar4 + 4;
    } while (-1 < (int)uVar7);
  }
  return;
}


/* 0x8062c1e8 */

int FUN_8062c1e8(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = FUN_8062c0a8();
  }
  else if (*(int *)(param_1 + 4) < param_2) {
    iVar1 = FUN_8062c0a8();
    FUN_8062c130(iVar1,param_1);
    FUN_8062c104(param_1);
  }
  else {
    iVar1 = param_1;
  }
  return iVar1;
}


/* 0x8062c25c */

int FUN_8062c25c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;

  uVar11 = *(uint *)(param_1 + 0x10);
  puVar9 = (uint *)(param_1 + 0x14);
  iVar10 = 0;
  uVar2 = uVar11 & 3;
  if ((int)uVar11 < 1) {
LAB_8062c334:
    iVar10 = iVar10 + 1;
    uVar1 = (*puVar9 & 0xffff) * param_2 + param_3;
    uVar2 = (*puVar9 >> 0x10) * param_2 + (uVar1 >> 0x10);
    param_3 = uVar2 >> 0x10;
    *puVar9 = uVar2 * 0x10000 + (uVar1 & 0xffff);
    puVar9 = puVar9 + 1;
    if ((int)uVar11 <= iVar10) goto LAB_8062c490;
  }
  else if (uVar2 != 0) {
    if (1 < uVar2) {
      if (2 < uVar2) {
        puVar9 = (uint *)(param_1 + 0x18);
        uVar3 = (*(uint *)(param_1 + 0x14) & 0xffff) * param_2 + param_3;
        uVar1 = (*(uint *)(param_1 + 0x14) >> 0x10) * param_2 + (uVar3 >> 0x10);
        param_3 = uVar1 >> 0x10;
        *(uint *)(param_1 + 0x14) = uVar1 * 0x10000 + (uVar3 & 0xffff);
      }
      iVar10 = (2 < uVar2) + 1;
      uVar1 = (*puVar9 & 0xffff) * param_2 + param_3;
      uVar2 = (*puVar9 >> 0x10) * param_2 + (uVar1 >> 0x10);
      param_3 = uVar2 >> 0x10;
      *puVar9 = uVar2 * 0x10000 + (uVar1 & 0xffff);
      puVar9 = puVar9 + 1;
    }
    goto LAB_8062c334;
  }
  do {
    iVar10 = iVar10 + 4;
    uVar8 = (*puVar9 & 0xffff) * param_2 + param_3;
    uVar4 = (*puVar9 >> 0x10) * param_2 + (uVar8 >> 0x10);
    uVar7 = (puVar9[1] & 0xffff) * param_2 + (uVar4 >> 0x10);
    uVar3 = (puVar9[1] >> 0x10) * param_2 + (uVar7 >> 0x10);
    uVar6 = (puVar9[2] & 0xffff) * param_2 + (uVar3 >> 0x10);
    uVar1 = (puVar9[2] >> 0x10) * param_2 + (uVar6 >> 0x10);
    uVar5 = (puVar9[3] & 0xffff) * param_2 + (uVar1 >> 0x10);
    uVar2 = (puVar9[3] >> 0x10) * param_2 + (uVar5 >> 0x10);
    param_3 = uVar2 >> 0x10;
    *puVar9 = uVar4 * 0x10000 + (uVar8 & 0xffff);
    puVar9[1] = uVar3 * 0x10000 + (uVar7 & 0xffff);
    puVar9[2] = uVar1 * 0x10000 + (uVar6 & 0xffff);
    puVar9[3] = uVar2 * 0x10000 + (uVar5 & 0xffff);
    puVar9 = puVar9 + 4;
  } while (iVar10 < (int)uVar11);
LAB_8062c490:
  if (param_3 != 0) {
    if (*(int *)(param_1 + 8) <= (int)uVar11) {
      param_1 = FUN_8062c1e8(param_1,*(int *)(param_1 + 4) + 1);
    }
    *(uint *)(uVar11 * 4 + param_1 + 0x14) = param_3;
    *(uint *)(param_1 + 0x10) = uVar11 + 1;
  }
  return param_1;
}


/* 0x8062c4e8 */

int FUN_8062c4e8(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;

  iVar5 = 0;
  iVar6 = 1;
  iVar2 = (param_4 + 8) / 9;
  if (1 < iVar2) {
    do {
      iVar6 = iVar6 << 1;
      iVar5 = iVar5 + 1;
    } while (iVar6 < iVar2);
  }
  iVar6 = 9;
  iVar2 = FUN_8062c1e8(param_1,iVar5);
  *(undefined4 *)(iVar2 + 0x10) = 1;
  *(undefined4 *)(iVar2 + 0x14) = param_5;
  if (param_3 < 10) {
    pbVar7 = (byte *)(param_2 + 10);
  }
  else {
    uVar4 = param_3 - 9U & 3;
    pbVar7 = (byte *)(param_2 + 9);
    if (9 < param_3) {
      if (uVar4 == 0) goto LAB_8062c5e8;
      if (1 < uVar4) {
        if (2 < uVar4) {
          bVar1 = *pbVar7;
          pbVar7 = (byte *)(param_2 + 10);
          iVar6 = 10;
          iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30);
        }
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        iVar6 = iVar6 + 1;
        iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30);
      }
    }
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    for (iVar6 = iVar6 + 1; iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30), iVar6 < param_3;
        iVar6 = iVar6 + 4) {
LAB_8062c5e8:
      uVar3 = FUN_8062c25c(iVar2,10,*pbVar7 - 0x30);
      uVar3 = FUN_8062c25c(uVar3,10,pbVar7[1] - 0x30);
      iVar2 = FUN_8062c25c(uVar3,10,pbVar7[2] - 0x30);
      bVar1 = pbVar7[3];
      pbVar7 = pbVar7 + 4;
    }
    pbVar7 = pbVar7 + 1;
  }
  if (iVar6 < param_4) {
    uVar4 = param_4 - iVar6 & 3;
    if (uVar4 == 0) goto LAB_8062c6c8;
    if (1 < uVar4) {
      if (2 < uVar4) {
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        iVar6 = iVar6 + 1;
        iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30);
      }
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      iVar6 = iVar6 + 1;
      iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30);
    }
    bVar1 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    for (iVar6 = iVar6 + 1; iVar2 = FUN_8062c25c(iVar2,10,bVar1 - 0x30), iVar6 < param_4;
        iVar6 = iVar6 + 4) {
LAB_8062c6c8:
      uVar3 = FUN_8062c25c(iVar2,10,*pbVar7 - 0x30);
      uVar3 = FUN_8062c25c(uVar3,10,pbVar7[1] - 0x30);
      iVar2 = FUN_8062c25c(uVar3,10,pbVar7[2] - 0x30);
      bVar1 = pbVar7[3];
      pbVar7 = pbVar7 + 4;
    }
  }
  return iVar2;
}


/* 0x8062c750 */

int FUN_8062c750(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 & 0xffff0000) == 0) {
    iVar1 = 0x10;
    param_1 = param_1 << 0x10;
  }
  if ((param_1 & 0xff000000) == 0) {
    iVar1 = iVar1 + 8;
    param_1 = param_1 << 8;
  }
  if ((param_1 & 0xf0000000) == 0) {
    iVar1 = iVar1 + 4;
    param_1 = param_1 << 4;
  }
  if ((param_1 & 0xc0000000) == 0) {
    iVar1 = iVar1 + 2;
    param_1 = param_1 << 2;
  }
  if ((-1 < (int)param_1) && (iVar1 = iVar1 + 1, (param_1 & 0x40000000) == 0)) {
    iVar1 = 0x20;
  }
  return iVar1;
}


/* 0x8062c7d0 */

int FUN_8062c7d0(uint *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_1;
  if ((uVar2 & 7) == 0) {
    iVar1 = 0;
    if ((uVar2 & 0xffff) == 0) {
      iVar1 = 0x10;
      uVar2 = uVar2 >> 0x10;
    }
    if ((uVar2 & 0xff) == 0) {
      iVar1 = iVar1 + 8;
      uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf) == 0) {
      iVar1 = iVar1 + 4;
      uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 3) == 0) {
      iVar1 = iVar1 + 2;
      uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 1) == 0) {
      iVar1 = iVar1 + 1;
      if (uVar2 >> 1 == 0) {
        return 0x20;
      }
      *param_1 = uVar2 >> 1;
    }
    else {
      *param_1 = uVar2;
    }
  }
  else {
    iVar1 = 0;
    if ((uVar2 & 1) == 0) {
      if ((uVar2 & 2) == 0) {
        *param_1 = uVar2 >> 2;
        iVar1 = 2;
      }
      else {
        *param_1 = uVar2 >> 1;
        iVar1 = 1;
      }
    }
  }
  return iVar1;
}


/* 0x8062c890 */

void FUN_8062c890(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8062c1e8(param_1,1);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  return;
}


/* 0x8062c8c4 */

int FUN_8062c8c4(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;

  iVar18 = param_2;
  if (*(int *)(param_2 + 0x10) < *(int *)(param_3 + 0x10)) {
    iVar18 = param_3;
    param_3 = param_2;
  }
  iVar22 = *(int *)(iVar18 + 0x10);
  iVar23 = *(int *)(param_3 + 0x10);
  iVar21 = iVar22 + iVar23;
  iVar3 = FUN_8062c1e8(param_1,*(int *)(iVar18 + 4) + (uint)(*(int *)(iVar18 + 8) < iVar21));
  puVar11 = (undefined4 *)(iVar3 + 0x14);
  puVar16 = puVar11 + iVar21;
  if (puVar16 <= puVar11) goto LAB_8062c9cc;
  uVar4 = (int)puVar16 - (int)puVar11 & 0xf;
  if ((int)puVar11 < (int)puVar16) {
    if (uVar4 != 0) {
      if (uVar4 < 5) {
        *puVar11 = 0;
      }
      else {
        if (uVar4 < 9) {
          *puVar11 = 0;
        }
        else {
          if (0xc < uVar4) {
            *puVar11 = 0;
            goto LAB_8062c9ac;
          }
          *(undefined4 *)(iVar3 + 0x14) = 0;
          puVar11 = (undefined4 *)(iVar3 + 0x18);
          *puVar11 = 0;
        }
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      }
      goto LAB_8062c998;
    }
    *puVar11 = 0;
  }
  else {
    *puVar11 = 0;
LAB_8062c998:
    puVar11 = puVar11 + 1;
    if (puVar16 <= puVar11) goto LAB_8062c9cc;
    *puVar11 = 0;
  }
LAB_8062c9ac:
  while( true ) {
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[3] = 0;
    puVar11 = puVar11 + 4;
    if (puVar16 <= puVar11) break;
    *puVar11 = 0;
  }
LAB_8062c9cc:
  puVar17 = (uint *)(iVar18 + 0x14);
  puVar6 = (ushort *)(param_3 + 0x14);
  puVar15 = puVar17 + iVar22;
  puVar20 = puVar6 + iVar23 * 2;
  puVar19 = (uint *)(iVar3 + 0x14);
  do {
    if (puVar20 <= puVar6) {
      piVar10 = (int *)(iVar3 + 0x14 + iVar21 * 4);
      while( true ) {
        piVar10 = piVar10 + -1;
        if (iVar21 < 1) {
          *(int *)(iVar3 + 0x10) = iVar21;
          return iVar3;
        }
        if (*piVar10 != 0) break;
        iVar21 = iVar21 + -1;
      }
      *(int *)(iVar3 + 0x10) = iVar21;
      return iVar3;
    }
    uVar4 = (uint)puVar6[1];
    if (uVar4 != 0) {
      uVar5 = (int)puVar15 - (int)puVar17 & 0xf;
      uVar8 = 0;
      puVar9 = puVar19;
      puVar14 = puVar17;
      if ((int)puVar15 <= (int)puVar17) goto LAB_8062cad4;
      puVar12 = puVar17;
      if (uVar5 != 0) {
        if (uVar5 < 5) goto LAB_8062cad4;
        if (8 < uVar5) {
          if (0xc < uVar5) goto LAB_8062cb30;
          puVar12 = (uint *)(iVar18 + 0x18);
          uVar7 = (*puVar17 & 0xffff) * uVar4 + (*puVar19 & 0xffff);
          uVar5 = (*puVar17 >> 0x10) * uVar4 + (*puVar19 >> 0x10) + (uVar7 >> 0x10);
          uVar8 = uVar5 >> 0x10;
          *(ushort *)puVar19 = (ushort)uVar5;
          *(ushort *)((int)puVar19 + 2) = (ushort)uVar7;
          puVar9 = puVar19 + 1;
        }
        puVar14 = puVar12 + 1;
        uVar7 = (*puVar12 & 0xffff) * uVar4 + (*puVar9 & 0xffff) + uVar8;
        uVar5 = (*puVar12 >> 0x10) * uVar4 + (*puVar9 >> 0x10) + (uVar7 >> 0x10);
        uVar8 = uVar5 >> 0x10;
        *(ushort *)puVar9 = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 2) = (ushort)uVar7;
        puVar9 = puVar9 + 1;
LAB_8062cad4:
        puVar12 = puVar14 + 1;
        uVar8 = (*puVar14 & 0xffff) * uVar4 + (*puVar9 & 0xffff) + uVar8;
        uVar5 = (*puVar14 >> 0x10) * uVar4 + (*puVar9 >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)puVar9 = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 2) = (ushort)uVar8;
        puVar9 = puVar9 + 1;
        goto joined_r0x8062cb28;
      }
LAB_8062cb30:
      do {
        uVar8 = (*puVar12 & 0xffff) * uVar4 + (*puVar9 & 0xffff) + uVar8;
        uVar5 = (*puVar12 >> 0x10) * uVar4 + (*puVar9 >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)puVar9 = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 2) = (ushort)uVar8;
        uVar5 = (puVar12[1] & 0xffff) * uVar4 + (puVar9[1] & 0xffff) + (uVar5 >> 0x10);
        uVar8 = (puVar12[1] >> 0x10) * uVar4 + (puVar9[1] >> 0x10) + (uVar5 >> 0x10);
        *(ushort *)(puVar9 + 1) = (ushort)uVar8;
        *(ushort *)((int)puVar9 + 6) = (ushort)uVar5;
        uVar5 = (puVar12[2] & 0xffff) * uVar4 + (puVar9[2] & 0xffff) + (uVar8 >> 0x10);
        uVar8 = (puVar12[2] >> 0x10) * uVar4 + (puVar9[2] >> 0x10) + (uVar5 >> 0x10);
        *(ushort *)(puVar9 + 2) = (ushort)uVar8;
        *(ushort *)((int)puVar9 + 10) = (ushort)uVar5;
        puVar14 = puVar12 + 3;
        puVar12 = puVar12 + 4;
        uVar8 = (*puVar14 & 0xffff) * uVar4 + (puVar9[3] & 0xffff) + (uVar8 >> 0x10);
        uVar5 = (*puVar14 >> 0x10) * uVar4 + (puVar9[3] >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)(puVar9 + 3) = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 0xe) = (ushort)uVar8;
        puVar9 = puVar9 + 4;
joined_r0x8062cb28:
        uVar8 = uVar5 >> 0x10;
      } while (puVar12 < puVar15);
      *puVar9 = uVar8;
    }
    uVar4 = (uint)*puVar6;
    if (uVar4 != 0) {
      uVar5 = *puVar19;
      uVar8 = (int)puVar15 - (int)puVar17 & 0xf;
      uVar7 = 0;
      puVar9 = puVar19;
      puVar14 = puVar17;
      if ((int)puVar17 < (int)puVar15) {
        if (uVar8 == 0) goto LAB_8062cd88;
        if (4 < uVar8) {
          puVar12 = puVar19;
          puVar13 = puVar17;
          if (8 < uVar8) {
            if (0xc < uVar8) goto LAB_8062cd88;
            uVar1 = *(ushort *)(iVar18 + 0x16);
            *(ushort *)((int)puVar19 + 2) = (ushort)uVar5;
            uVar8 = uVar1 * uVar4 + (uVar5 >> 0x10);
            *(ushort *)puVar19 = (ushort)uVar8;
            puVar12 = puVar19 + 1;
            puVar13 = (uint *)(iVar18 + 0x18);
            uVar5 = *(ushort *)puVar17 * uVar4 + (uint)*(ushort *)((int)puVar19 + 6) +
                    (uVar8 >> 0x10);
            uVar7 = uVar5 >> 0x10;
          }
          uVar8 = *puVar13;
          *(ushort *)((int)puVar12 + 2) = (ushort)uVar5;
          uVar7 = (ushort)uVar8 * uVar4 + (uint)*(ushort *)puVar12 + uVar7;
          *(ushort *)puVar12 = (ushort)uVar7;
          puVar9 = puVar12 + 1;
          puVar14 = puVar13 + 1;
          uVar5 = *(ushort *)puVar13 * uVar4 + (uint)*(ushort *)((int)puVar12 + 6) + (uVar7 >> 0x10)
          ;
          uVar7 = uVar5 >> 0x10;
        }
      }
      uVar8 = *puVar14;
      *(ushort *)((int)puVar9 + 2) = (ushort)uVar5;
      uVar7 = (ushort)uVar8 * uVar4 + (uint)*(ushort *)puVar9 + uVar7;
      *(ushort *)puVar9 = (ushort)uVar7;
      uVar1 = *(ushort *)puVar14;
      puVar12 = puVar9 + 1;
      uVar2 = *(ushort *)((int)puVar9 + 6);
      puVar14 = puVar14 + 1;
      while( true ) {
        uVar5 = uVar1 * uVar4 + (uint)uVar2 + (uVar7 >> 0x10);
        uVar7 = uVar5 >> 0x10;
        puVar9 = puVar12;
        if (puVar15 <= puVar14) break;
LAB_8062cd88:
        uVar8 = *puVar14;
        *(ushort *)((int)puVar9 + 2) = (ushort)uVar5;
        uVar7 = (ushort)uVar8 * uVar4 + (uint)*(ushort *)puVar9 + uVar7;
        *(ushort *)puVar9 = (ushort)uVar7;
        uVar8 = *(ushort *)puVar14 * uVar4 + (puVar9[1] & 0xffff) + (uVar7 >> 0x10);
        uVar5 = *(ushort *)((int)puVar14 + 6) * uVar4 + (puVar9[1] >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)(puVar9 + 1) = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 6) = (ushort)uVar8;
        uVar8 = *(ushort *)(puVar14 + 1) * uVar4 + (puVar9[2] & 0xffff) + (uVar5 >> 0x10);
        uVar5 = *(ushort *)((int)puVar14 + 10) * uVar4 + (puVar9[2] >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)(puVar9 + 2) = (ushort)uVar5;
        *(ushort *)((int)puVar9 + 10) = (ushort)uVar8;
        uVar8 = *(ushort *)(puVar14 + 2) * uVar4 + (puVar9[3] & 0xffff) + (uVar5 >> 0x10);
        uVar7 = *(ushort *)((int)puVar14 + 0xe) * uVar4 + (puVar9[3] >> 0x10) + (uVar8 >> 0x10);
        *(ushort *)(puVar9 + 3) = (ushort)uVar7;
        *(ushort *)((int)puVar9 + 0xe) = (ushort)uVar8;
        uVar1 = *(ushort *)(puVar14 + 3);
        puVar12 = puVar9 + 4;
        uVar2 = *(ushort *)((int)puVar9 + 0x12);
        puVar14 = puVar14 + 4;
      }
      *puVar12 = uVar5;
    }
    puVar6 = puVar6 + 2;
    puVar19 = puVar19 + 1;
  } while( true );
}


/* 0x8062cf14 */

undefined4 FUN_8062cf14(undefined4 param_1,int param_2)

{
  for (; 6 < param_2; param_2 = param_2 + -6) {
    param_1 = FUN_8062c25c(param_1,0x3d09,0);
  }
  if (param_2 != 0) {
    param_1 = FUN_8062c25c(param_1,*(undefined4 *)(&DAT_809195c0 + param_2 * 4),0);
  }
  return param_1;
}


/* 0x8062cf84 */

int FUN_8062cf84(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;

  iVar12 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 4);
  iVar13 = ((int)param_2 >> 5) + iVar12 + 1;
  if (param_2 == 0) {
    return param_1;
  }
  for (iVar1 = *(int *)(param_1 + 8); iVar1 < iVar13; iVar1 = iVar1 << 1) {
    iVar4 = iVar4 + 1;
  }
  iVar4 = FUN_8062c1e8(param_1,iVar4);
  puVar10 = (uint *)(iVar4 + 0x14);
  puVar7 = puVar10 + iVar12;
  uVar11 = param_2 & 0x1f;
  puVar5 = puVar7 + ((int)param_2 >> 5);
  if (uVar11 != 0) {
    puVar6 = puVar7 + -1;
    uVar8 = *puVar6;
    uVar9 = 0x20 - uVar11;
    uVar2 = uVar8 >> (uVar9 & 0x1f);
    iVar13 = iVar13 + (uint)(uVar2 != 0);
    *puVar5 = uVar2;
    if (puVar10 < puVar6) {
      uVar3 = (int)puVar10 - (int)puVar6 & 0xf;
      uVar2 = uVar8;
      if ((int)puVar10 < (int)puVar6) {
        if (uVar3 != 0) {
          if (uVar3 < 0xc) {
            if (uVar3 < 8) {
              uVar2 = uVar8 << uVar11;
              if (uVar3 < 4) goto LAB_8062d0c4;
              puVar6 = puVar7 + -2;
              uVar8 = *puVar6;
              puVar5 = puVar5 + -1;
              *puVar5 = uVar2 | uVar8 >> (uVar9 & 0x1f);
            }
            puVar6 = puVar6 + -1;
            uVar2 = *puVar6;
            puVar5 = puVar5 + -1;
            *puVar5 = uVar8 << uVar11 | uVar2 >> (uVar9 & 0x1f);
          }
          puVar6 = puVar6 + -1;
          goto LAB_8062d0a0;
        }
      }
      else {
        puVar6 = puVar7 + -2;
LAB_8062d0a0:
        puVar5 = puVar5 + -1;
        uVar8 = *puVar6;
        *puVar5 = uVar2 << uVar11 | uVar8 >> (uVar9 & 0x1f);
        if (puVar6 <= puVar10) goto LAB_8062d128;
      }
LAB_8062d0c4:
      do {
        uVar2 = puVar6[-1];
        puVar5[-1] = uVar8 << uVar11 | uVar2 >> (uVar9 & 0x1f);
        uVar8 = puVar6[-2];
        puVar5[-2] = uVar2 << uVar11 | uVar8 >> (uVar9 & 0x1f);
        uVar2 = puVar6[-3];
        puVar6 = puVar6 + -4;
        puVar5[-3] = uVar8 << uVar11 | uVar2 >> (uVar9 & 0x1f);
        uVar8 = *puVar6;
        puVar5 = puVar5 + -4;
        *puVar5 = uVar2 << uVar11 | uVar8 >> (uVar9 & 0x1f);
      } while (puVar10 < puVar6);
    }
LAB_8062d128:
    puVar5 = puVar5 + -1;
    *puVar5 = uVar8 << uVar11;
    goto LAB_8062d1d4;
  }
  uVar11 = (int)puVar10 - (int)puVar7 & 0xf;
  if ((int)puVar10 < (int)puVar7) {
    if (uVar11 != 0) {
      if (uVar11 < 0xc) {
        if (uVar11 < 8) {
          if (uVar11 < 4) goto LAB_8062d1a4;
          puVar7 = puVar7 + -1;
          puVar5 = puVar5 + -1;
          *puVar5 = *puVar7;
        }
        puVar7 = puVar7 + -1;
        puVar5 = puVar5 + -1;
        *puVar5 = *puVar7;
      }
      goto LAB_8062d190;
    }
  }
  else {
LAB_8062d190:
    puVar7 = puVar7 + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *puVar7;
    if (puVar7 <= puVar10) goto LAB_8062d1d4;
  }
LAB_8062d1a4:
  do {
    puVar5[-1] = puVar7[-1];
    puVar5[-2] = puVar7[-2];
    puVar6 = puVar7 + -3;
    puVar7 = puVar7 + -4;
    puVar5[-3] = *puVar6;
    puVar5 = puVar5 + -4;
    *puVar5 = *puVar7;
  } while (puVar10 < puVar7);
LAB_8062d1d4:
  if (puVar10 < puVar5) {
    uVar11 = (int)puVar10 - (int)puVar5 & 0xf;
    if ((int)puVar10 < (int)puVar5) {
      if (uVar11 == 0) {
        puVar5[-1] = 0;
        goto LAB_8062d238;
      }
      if (uVar11 < 0xc) {
        if (uVar11 < 8) {
          if (uVar11 < 4) {
            puVar5[-1] = 0;
            goto LAB_8062d238;
          }
          puVar5 = puVar5 + -1;
          *puVar5 = 0;
        }
        puVar5 = puVar5 + -1;
        *puVar5 = 0;
      }
    }
    puVar5 = puVar5 + -1;
    *puVar5 = 0;
    while (puVar10 < puVar5) {
      puVar5[-1] = 0;
LAB_8062d238:
      puVar5[-2] = 0;
      puVar5[-3] = 0;
      puVar5 = puVar5 + -4;
      *puVar5 = 0;
    }
  }
  *(int *)(iVar4 + 0x10) = iVar13 + -1;
  return iVar4;
}


/* 0x8062d278 */

uint FUN_8062d278(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;

  iVar2 = *(int *)(param_2 + 0x10);
  uVar1 = *(int *)(param_1 + 0x10) - iVar2;
  if (uVar1 == 0) {
    puVar4 = (uint *)(param_1 + 0x14) + iVar2;
    puVar3 = (uint *)(param_2 + 0x14 + iVar2 * 4);
    do {
      puVar4 = puVar4 + -1;
      puVar3 = puVar3 + -1;
      if (*puVar4 != *puVar3) {
        return -(uint)(*puVar4 < *puVar3) | 1;
      }
    } while ((uint *)(param_1 + 0x14) < puVar4);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8062d2e0 */

int FUN_8062d2e0(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;

  iVar3 = FUN_8062d278(param_2,param_3);
  if (iVar3 == 0) {
    iVar3 = FUN_8062c1e8(param_1,0);
    *(undefined4 *)(iVar3 + 0x10) = 1;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    return iVar3;
  }
  iVar8 = param_2;
  if (iVar3 < 0) {
    iVar8 = param_3;
    param_3 = param_2;
  }
  iVar4 = FUN_8062c1e8(param_1,*(undefined4 *)(iVar8 + 4));
  *(ushort *)(iVar4 + 0xe) = (ushort)(iVar3 < 0);
  iVar15 = *(int *)(iVar8 + 0x10);
  puVar11 = (uint *)(iVar8 + 0x14);
  puVar12 = (uint *)(param_3 + 0x14);
  puVar9 = (undefined2 *)(iVar4 + 0x14);
  puVar14 = puVar11 + iVar15;
  puVar13 = puVar12 + *(int *)(param_3 + 0x10);
  uVar6 = *(int *)(param_3 + 0x10) * 4 & 0xc;
  iVar3 = 0;
  if ((int)puVar13 <= (int)puVar12) goto LAB_8062d43c;
  if (uVar6 != 0) {
    if (uVar6 < 5) goto LAB_8062d43c;
    if (8 < uVar6) {
      if (0xc < uVar6) goto LAB_8062d488;
      puVar12 = (uint *)(param_3 + 0x18);
      puVar11 = (uint *)(iVar8 + 0x18);
      iVar5 = (*(uint *)(iVar8 + 0x14) & 0xffff) - (*(uint *)(param_3 + 0x14) & 0xffff);
      iVar8 = ((*(uint *)(iVar8 + 0x14) >> 0x10) - (*(uint *)(param_3 + 0x14) >> 0x10)) +
              (iVar5 >> 0x10);
      iVar3 = iVar8 >> 0x10;
      *(short *)(iVar4 + 0x14) = (short)iVar8;
      *(short *)(iVar4 + 0x16) = (short)iVar5;
      puVar9 = (undefined2 *)(iVar4 + 0x18);
    }
    uVar6 = *puVar11;
    uVar7 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar11 = puVar11 + 1;
    iVar8 = ((uVar6 & 0xffff) - (uVar7 & 0xffff)) + iVar3;
    iVar5 = ((uVar6 >> 0x10) - (uVar7 >> 0x10)) + (iVar8 >> 0x10);
    iVar3 = iVar5 >> 0x10;
    *puVar9 = (short)iVar5;
    puVar9[1] = (short)iVar8;
    puVar9 = puVar9 + 2;
LAB_8062d43c:
    uVar7 = *puVar12;
    puVar12 = puVar12 + 1;
    uVar6 = *puVar11;
    puVar11 = puVar11 + 1;
    iVar3 = ((uVar6 & 0xffff) - (uVar7 & 0xffff)) + iVar3;
    iVar8 = ((uVar6 >> 0x10) - (uVar7 >> 0x10)) + (iVar3 >> 0x10);
    *puVar9 = (short)iVar8;
    puVar9[1] = (short)iVar3;
    puVar9 = puVar9 + 2;
    goto joined_r0x8062d480;
  }
LAB_8062d488:
  do {
    iVar3 = ((*puVar11 & 0xffff) - (*puVar12 & 0xffff)) + iVar3;
    iVar8 = ((*puVar11 >> 0x10) - (*puVar12 >> 0x10)) + (iVar3 >> 0x10);
    *puVar9 = (short)iVar8;
    puVar9[1] = (short)iVar3;
    iVar3 = ((puVar11[1] & 0xffff) - (puVar12[1] & 0xffff)) + (iVar8 >> 0x10);
    iVar8 = ((puVar11[1] >> 0x10) - (puVar12[1] >> 0x10)) + (iVar3 >> 0x10);
    puVar9[2] = (short)iVar8;
    puVar9[3] = (short)iVar3;
    iVar3 = ((puVar11[2] & 0xffff) - (puVar12[2] & 0xffff)) + (iVar8 >> 0x10);
    iVar8 = ((puVar11[2] >> 0x10) - (puVar12[2] >> 0x10)) + (iVar3 >> 0x10);
    puVar9[4] = (short)iVar8;
    puVar9[5] = (short)iVar3;
    puVar1 = puVar12 + 3;
    puVar12 = puVar12 + 4;
    puVar2 = puVar11 + 3;
    puVar11 = puVar11 + 4;
    iVar3 = ((*puVar2 & 0xffff) - (*puVar1 & 0xffff)) + (iVar8 >> 0x10);
    iVar8 = ((*puVar2 >> 0x10) - (*puVar1 >> 0x10)) + (iVar3 >> 0x10);
    puVar9[6] = (short)iVar8;
    puVar9[7] = (short)iVar3;
    puVar9 = puVar9 + 8;
joined_r0x8062d480:
    iVar3 = iVar8 >> 0x10;
  } while (puVar12 < puVar13);
  if (puVar14 <= puVar11) goto LAB_8062d6e4;
  uVar6 = (int)puVar14 - (int)puVar11 & 0xf;
  if ((int)puVar11 < (int)puVar14) {
    if (uVar6 != 0) {
      if (4 < uVar6) {
        if (8 < uVar6) {
          if (0xc < uVar6) goto LAB_8062d644;
          uVar6 = *puVar11;
          puVar11 = puVar11 + 1;
          iVar8 = (uVar6 & 0xffff) + iVar3;
          iVar5 = (uVar6 >> 0x10) + (iVar8 >> 0x10);
          iVar3 = iVar5 >> 0x10;
          *puVar9 = (short)iVar5;
          puVar9[1] = (short)iVar8;
          puVar9 = puVar9 + 2;
        }
        uVar6 = *puVar11;
        puVar11 = puVar11 + 1;
        iVar8 = (uVar6 & 0xffff) + iVar3;
        iVar5 = (uVar6 >> 0x10) + (iVar8 >> 0x10);
        iVar3 = iVar5 >> 0x10;
        *puVar9 = (short)iVar5;
        puVar9[1] = (short)iVar8;
        puVar9 = puVar9 + 2;
      }
      goto LAB_8062d610;
    }
  }
  else {
LAB_8062d610:
    uVar6 = *puVar11;
    puVar11 = puVar11 + 1;
    iVar8 = (uVar6 & 0xffff) + iVar3;
    iVar5 = (uVar6 >> 0x10) + (iVar8 >> 0x10);
    iVar3 = iVar5 >> 0x10;
    *puVar9 = (short)iVar5;
    puVar9[1] = (short)iVar8;
    puVar9 = puVar9 + 2;
    if (puVar14 <= puVar11) goto LAB_8062d6e4;
  }
LAB_8062d644:
  do {
    iVar3 = (*puVar11 & 0xffff) + iVar3;
    iVar8 = (*puVar11 >> 0x10) + (iVar3 >> 0x10);
    *puVar9 = (short)iVar8;
    puVar9[1] = (short)iVar3;
    iVar3 = (puVar11[1] & 0xffff) + (iVar8 >> 0x10);
    iVar8 = (puVar11[1] >> 0x10) + (iVar3 >> 0x10);
    puVar9[2] = (short)iVar8;
    puVar9[3] = (short)iVar3;
    iVar3 = (puVar11[2] & 0xffff) + (iVar8 >> 0x10);
    iVar8 = (puVar11[2] >> 0x10) + (iVar3 >> 0x10);
    puVar9[4] = (short)iVar8;
    puVar9[5] = (short)iVar3;
    puVar12 = puVar11 + 3;
    puVar11 = puVar11 + 4;
    iVar8 = (*puVar12 & 0xffff) + (iVar8 >> 0x10);
    iVar5 = (*puVar12 >> 0x10) + (iVar8 >> 0x10);
    iVar3 = iVar5 >> 0x10;
    puVar9[6] = (short)iVar5;
    puVar9[7] = (short)iVar8;
    puVar9 = puVar9 + 8;
  } while (puVar11 < puVar14);
LAB_8062d6e4:
  piVar10 = (int *)(puVar9 + -2);
  if (*piVar10 == 0) {
    do {
      piVar10 = piVar10 + -1;
      iVar15 = iVar15 + -1;
    } while (*piVar10 == 0);
    *(int *)(iVar4 + 0x10) = iVar15;
  }
  else {
    *(int *)(iVar4 + 0x10) = iVar15;
  }
  return iVar4;
}


/* 0x8062d728 */

undefined8 FUN_8062d728(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = (param_1 & 0x7ff00000) + 0xfcc00000;
  if (iVar2 < 1) {
    uVar3 = -iVar2 >> 0x14;
    if ((int)uVar3 < 0x14) {
      iVar2 = 0x80000 >> (uVar3 & 0x1f);
      iVar1 = 0;
    }
    else {
      if ((int)(uVar3 - 0x14) < 0x1f) {
        iVar1 = 1 << (0x1f - (uVar3 - 0x14) & 0x1f);
      }
      else {
        iVar1 = 1;
      }
      iVar2 = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return CONCAT44(iVar1,iVar2);
}


/* 0x8062d7b4 */

undefined8 FUN_8062d7b4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;

  iVar1 = *(int *)(param_1 + 0x10);
  puVar8 = (uint *)(param_1 + 0x14);
  puVar6 = puVar8 + iVar1 + -1;
  uVar7 = *puVar6;
  iVar2 = FUN_8062c750(uVar7);
  *param_2 = 0x20 - iVar2;
  if (iVar2 < 0xb) {
    uVar3 = uVar7 >> (0xbU - iVar2 & 0x1f) | 0x3ff00000;
    uVar5 = 0;
    if (puVar8 < puVar6) {
      uVar5 = puVar8[iVar1 + -2];
    }
    uVar5 = uVar7 << (iVar2 + 0x15U & 0x1f) | uVar5 >> (0xbU - iVar2 & 0x1f);
  }
  else {
    uVar5 = 0;
    if (puVar8 < puVar6) {
      puVar6 = puVar8 + iVar1 + -2;
      uVar5 = *puVar6;
    }
    uVar4 = iVar2 - 0xb;
    if (uVar4 == 0) {
      uVar3 = uVar7 | 0x3ff00000;
    }
    else {
      uVar3 = uVar7 << (uVar4 & 0x1f) | uVar5 >> (0x20 - uVar4 & 0x1f) | 0x3ff00000;
      uVar7 = 0;
      if (puVar8 < puVar6) {
        uVar7 = puVar6[-1];
      }
      uVar5 = uVar5 << (uVar4 & 0x1f) | uVar7 >> (0x20 - uVar4 & 0x1f);
    }
  }
  return CONCAT44(uVar5,uVar3);
}


/* 0x8062d8f8 */

int FUN_8062d8f8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5,
                int *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_28;
  uint local_24;

  iVar1 = FUN_8062c1e8(param_1,1);
  local_24 = param_3 & 0xfffff;
  uVar6 = (param_3 & 0x7fff0000) >> 0x14;
  if (uVar6 != 0) {
    local_24 = local_24 | 0x100000;
  }
  local_28 = param_4;
  if (param_4 == 0) {
    iVar4 = FUN_8062c7d0(&local_24);
    iVar5 = 1;
    uVar2 = iVar4 + 0x20;
    *(undefined4 *)(iVar1 + 0x10) = 1;
    *(uint *)(iVar1 + 0x14) = local_24;
  }
  else {
    uVar2 = FUN_8062c7d0(&local_28);
    if (uVar2 == 0) {
      *(uint *)(iVar1 + 0x14) = local_28;
    }
    else {
      uVar3 = local_24 << (0x20 - uVar2 & 0x1f);
      local_24 = local_24 >> (uVar2 & 0x1f);
      *(uint *)(iVar1 + 0x14) = local_28 | uVar3;
    }
    iVar5 = 1;
    *(uint *)(iVar1 + 0x18) = local_24;
    if (local_24 != 0) {
      iVar5 = 2;
    }
    *(int *)(iVar1 + 0x10) = iVar5;
  }
  if (uVar6 == 0) {
    *param_5 = uVar2 - 0x432;
    iVar4 = FUN_8062c750(*(undefined4 *)(iVar5 * 4 + iVar1 + 0x10));
    *param_6 = iVar5 * 0x20 - iVar4;
  }
  else {
    *param_5 = uVar6 + (uVar2 - 0x433);
    *param_6 = 0x35 - uVar2;
  }
  return iVar1;
}


/* 0x8062da70 */

void FUN_8062da70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_20;
  int local_1c;

  uVar4 = FUN_8062d7b4(param_1,&local_20);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  uVar5 = FUN_8062d7b4(param_2,&local_1c);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (local_20 - local_1c) + (*(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10)) * 0x20;
  if (iVar3 < 1) {
    iVar2 = iVar2 + iVar3 * -0x100000;
  }
  else {
    iVar1 = iVar1 + iVar3 * 0x100000;
  }
  FUN_80643e98(iVar1,(int)uVar4,iVar2,(int)uVar5);
  return;
}


/* 0x8062db40 */

void FUN_8062db40(byte *param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  byte bVar6;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined1 auStack_208 [56];
  undefined1 auStack_1d0 [56];
  undefined1 auStack_198 [56];
  undefined1 auStack_160 [56];
  undefined1 auStack_128 [56];
  undefined1 auStack_f0 [56];
  undefined8 local_b8;
  int local_b0;
  int local_ac;
  undefined4 *local_a4;
  int local_9c;
  int local_94;
  byte *local_8c;
  undefined4 local_84;
  undefined4 local_7c;
  int local_74;
  undefined4 local_6c;
  undefined4 local_64;
  int local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_a4 = param_2;
  local_84 = FUN_8062c080(auStack_208);
  local_7c = FUN_8062c080(auStack_198);
  local_74 = FUN_8062c080(auStack_160);
  local_6c = FUN_8062c080(auStack_128);
  local_64 = FUN_8062c080(auStack_1d0);
  local_5c = FUN_8062c080(auStack_f0);
  uVar11 = 0;
  bVar3 = false;
  local_94 = 0;
  local_b8._0_4_ = 0;
  local_b8._4_4_ = 0;
  uVar22 = 0;
  pbVar21 = param_1;
LAB_8062dbd4:
  bVar6 = *pbVar21;
  switch(bVar6) {
  case 0:
    goto switchD_8062dbf0_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2c:
    goto switchD_8062dbf0_caseD_1;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x20:
    goto switchD_8062dbf0_caseD_9;
  case 0x2b:
    break;
  case 0x2d:
    local_94 = 1;
    break;
  default:
    goto switchD_8062dbf0_default;
  }
  pbVar21 = pbVar21 + 1;
  if (*pbVar21 == 0) goto switchD_8062dbf0_caseD_0;
switchD_8062dbf0_caseD_1:
  bVar6 = *pbVar21;
switchD_8062dbf0_default:
  pbVar20 = pbVar21;
  if (bVar6 == 0x30) {
    pbVar20 = pbVar21 + 1;
    bVar6 = *pbVar20;
    bVar3 = true;
    if (bVar6 == 0x30) {
      for (pbVar20 = pbVar21 + 2; *pbVar20 == 0x30; pbVar20 = pbVar20 + 1) {
      }
      bVar6 = *pbVar20;
    }
    uVar22 = 0;
    if (bVar6 == 0) goto LAB_8062ed40;
  }
  iVar18 = 0;
  iVar19 = 0;
  uVar12 = 0;
  iVar16 = 0;
  bVar6 = *pbVar20;
  pbVar21 = pbVar20;
  while ((uVar9 = (uint)bVar6, 0x2f < uVar9 && (uVar9 < 0x3a))) {
    if (iVar16 < 9) {
      iVar19 = iVar19 * 10 + uVar9 + -0x30;
    }
    else if (iVar16 < 0x10) {
      iVar18 = iVar18 * 10 + uVar9 + -0x30;
    }
    pbVar21 = pbVar21 + 1;
    iVar16 = iVar16 + 1;
    bVar6 = *pbVar21;
  }
  iVar17 = iVar16;
  local_8c = pbVar20;
  if (uVar9 == 0x2e) {
    pbVar21 = pbVar21 + 1;
    uVar9 = (uint)*pbVar21;
    uVar13 = uVar12;
    if (iVar16 != 0) goto LAB_8062df44;
    while (uVar13 = uVar11, uVar9 == 0x30) {
      pbVar21 = pbVar21 + 1;
      uVar11 = uVar13 + 1;
      uVar9 = (uint)*pbVar21;
    }
    uVar11 = uVar13;
    if (uVar9 - 0x31 < 9) {
      uVar11 = 0;
      local_8c = pbVar21;
      do {
        iVar10 = uVar9 - 0x30;
        uVar12 = uVar11 + 1;
        if (iVar10 != 0) {
          iVar15 = 1;
          uVar13 = uVar13 + uVar12;
          if (1 < (int)uVar12) {
            uVar11 = uVar11 & 3;
            bVar2 = iVar17 < 9;
            if (uVar11 != 0) {
              if (1 < uVar11) {
                if (2 < uVar11) {
                  bVar2 = iVar17 < 9;
                  iVar17 = iVar17 + 1;
                  if (bVar2) {
                    iVar19 = iVar19 * 10;
                  }
                  else if (iVar17 < 0x11) {
                    iVar18 = iVar18 * 10;
                  }
                  iVar15 = 2;
                }
                bVar2 = iVar17 < 9;
                iVar17 = iVar17 + 1;
                if (bVar2) {
                  iVar19 = iVar19 * 10;
                }
                else if (iVar17 < 0x11) {
                  iVar18 = iVar18 * 10;
                }
                iVar15 = iVar15 + 1;
              }
              bVar2 = iVar17 < 9;
              iVar17 = iVar17 + 1;
              if (bVar2) {
                iVar19 = iVar19 * 10;
              }
              else if (iVar17 < 0x11) {
                iVar18 = iVar18 * 10;
              }
              iVar15 = iVar15 + 1;
              if ((int)uVar12 <= iVar15) goto LAB_8062defc;
              bVar2 = iVar17 < 9;
            }
            do {
              if (bVar2) {
                iVar19 = iVar19 * 10;
              }
              else if (iVar17 + 1 < 0x11) {
                iVar18 = iVar18 * 10;
              }
              if (iVar17 + 1 < 9) {
                iVar19 = iVar19 * 10;
              }
              else if (iVar17 + 2 < 0x11) {
                iVar18 = iVar18 * 10;
              }
              iVar7 = iVar17 + 3;
              if (iVar17 + 2 < 9) {
                iVar19 = iVar19 * 10;
              }
              else if (iVar7 < 0x11) {
                iVar18 = iVar18 * 10;
              }
              iVar17 = iVar17 + 4;
              if (iVar7 < 9) {
                iVar19 = iVar19 * 10;
              }
              else if (iVar17 < 0x11) {
                iVar18 = iVar18 * 10;
              }
              iVar15 = iVar15 + 4;
              bVar2 = iVar17 < 9;
            } while (iVar15 < (int)uVar12);
          }
LAB_8062defc:
          bVar2 = iVar17 < 9;
          iVar17 = iVar17 + 1;
          if (bVar2) {
            iVar19 = iVar19 * 10 + iVar10;
          }
          else if (iVar17 < 0x11) {
            iVar18 = iVar18 * 10 + iVar10;
          }
          uVar12 = 0;
        }
        pbVar21 = pbVar21 + 1;
        uVar9 = (uint)*pbVar21;
        uVar11 = uVar12;
LAB_8062df44:
        uVar12 = uVar13;
      } while (uVar9 - 0x30 < 10);
    }
  }
  local_9c = 0;
  pbVar20 = pbVar21;
  if (uVar9 == 0x65 || uVar9 == 0x45) {
    if ((iVar17 == 0 && uVar11 == 0) && (!bVar3)) {
      pbVar20 = param_1;
      uVar22 = 0;
      goto LAB_8062ed40;
    }
    pbVar20 = pbVar21 + 1;
    uVar9 = (uint)*pbVar20;
    bVar2 = false;
    if (uVar9 == 0x2b) {
LAB_8062dfb0:
      pbVar20 = pbVar21 + 2;
      uVar9 = (uint)*pbVar20;
    }
    else if (uVar9 == 0x2d) {
      bVar2 = true;
      goto LAB_8062dfb0;
    }
    param_1 = pbVar21;
    if (uVar9 - 0x30 < 10) {
      while (uVar9 == 0x30) {
        pbVar20 = pbVar20 + 1;
        uVar9 = (uint)*pbVar20;
      }
      local_9c = uVar9 - 0x30;
      if (uVar9 - 0x31 < 9) {
        pbVar21 = pbVar20 + 1;
        uVar9 = (uint)*pbVar21;
        iVar10 = (int)pbVar21 - (int)pbVar20;
        if (0x2f < uVar9) {
          do {
            iVar10 = (int)pbVar21 - (int)pbVar20;
            if (0x39 < uVar9) goto LAB_8062e04c;
            pbVar21 = pbVar21 + 1;
            local_9c = local_9c * 10 + uVar9;
            uVar9 = (uint)*pbVar21;
            local_9c = local_9c + -0x30;
          } while (0x2f < uVar9);
          iVar10 = (int)pbVar21 - (int)pbVar20;
        }
LAB_8062e04c:
        if (8 < iVar10) {
          local_9c = 9999999;
        }
        pbVar20 = pbVar21;
        if (bVar2) {
          local_9c = -local_9c;
        }
      }
      else {
        local_9c = 0;
      }
    }
    else {
      pbVar20 = pbVar21;
    }
  }
  if (iVar17 == 0) {
    uVar22 = 0;
    if (uVar11 == 0 && !bVar3) {
      pbVar20 = param_1;
      uVar22 = 0;
    }
    goto LAB_8062ed40;
  }
  iVar10 = local_9c - uVar12;
  if (iVar16 == 0) {
    iVar16 = iVar17;
  }
  iVar15 = iVar17;
  if (0x10 < iVar17) {
    iVar15 = 0x10;
  }
  local_9c = iVar10;
  uVar22 = FUN_806443dc(iVar19);
  if (iVar19 < 0) {
    uVar22 = FUN_80643710((int)(uVar22 >> 0x20),(int)uVar22,DAT_806bbfc8,DAT_806bbfcc);
  }
  if (9 < iVar15) {
    local_b8 = uVar22;
    uVar23 = FUN_80643c64(*(undefined4 *)(s_bad_alloc_806bbdb0 + iVar15 * 8 + 8),
                          *(undefined4 *)(iVar15 * 8 + -0x7f944244),(int)(uVar22 >> 0x20),
                          (int)uVar22);
    uVar24 = FUN_806443dc(iVar18);
    if (iVar18 < 0) {
      uVar24 = FUN_80643710((int)((ulonglong)uVar24 >> 0x20),(int)uVar24,DAT_806bbfd0,DAT_806bbfd4);
    }
    uVar22 = FUN_80643710((int)((ulonglong)uVar23 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
  }
  local_b8._0_4_ = (uint)(uVar22 >> 0x20);
  local_b8._4_4_ = (int)uVar22;
  if (iVar17 < 0x10) {
    if (local_9c == 0) goto LAB_8062ed40;
    if (0 < local_9c) {
      if (local_9c < 0x17) {
        uVar8 = (&DAT_806bbe00)[local_9c * 2];
        uVar14 = (&DAT_806bbe04)[local_9c * 2];
      }
      else {
        iVar18 = -iVar17 + 0xf;
        iVar15 = iVar17 - iVar15;
        if (-iVar17 + 0x25 < local_9c) goto LAB_8062e2a0;
        local_9c = local_9c - iVar18;
        uVar25 = uVar22;
        uVar22 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbe00)[iVar18 * 2],
                              (&DAT_806bbe04)[iVar18 * 2]);
        local_b8 = uVar25;
        uVar8 = (&DAT_806bbe00)[local_9c * 2];
        uVar14 = (&DAT_806bbe04)[local_9c * 2];
      }
      local_b8._0_4_ = (uint)(uVar22 >> 0x20);
      local_b8._4_4_ = (int)uVar22;
      uVar25 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,uVar8,uVar14);
      local_b8 = uVar22;
      uVar22 = uVar25;
      goto LAB_8062ed40;
    }
    iVar15 = iVar17 - iVar15;
    if (-0x17 < local_9c) {
      uVar25 = FUN_80643e98(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbe00)[local_9c * -2],
                            (&DAT_806bbe04)[local_9c * -2]);
      local_b8 = uVar22;
      uVar22 = uVar25;
      goto LAB_8062ed40;
    }
  }
  else {
    iVar15 = iVar17 - iVar15;
  }
LAB_8062e2a0:
  uVar12 = iVar10 + iVar15;
  uVar11 = uVar12 & 0xf;
  if (0 < (int)uVar12) {
    if (uVar11 != 0) {
      uVar25 = uVar22;
      uVar22 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbe00)[uVar11 * 2],
                            (&DAT_806bbe04)[uVar11 * 2]);
      local_b8 = uVar25;
    }
    if ((uVar12 & 0xfffffff0) == 0) goto LAB_8062e5c4;
    uVar11 = (int)uVar12 >> 4;
    if ((int)(uVar12 & 0xfffffff0) < 0x135) {
      if (uVar11 == 0) goto LAB_8062e5c4;
      iVar18 = 0;
      if (1 < (int)uVar11) {
        puVar4 = &DAT_806bbeb8;
        do {
          local_b8._0_4_ = (uint)(uVar22 >> 0x20);
          local_b8._4_4_ = (int)uVar22;
          if ((uVar11 & 1) != 0) {
            uVar25 = uVar22;
            uVar22 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,*puVar4,puVar4[1]);
            local_b8 = uVar25;
          }
          puVar4 = puVar4 + 2;
          uVar11 = (int)uVar11 >> 1;
          iVar18 = iVar18 + 1;
        } while (1 < (int)uVar11);
      }
      local_b8._0_4_ = (uint)(uVar22 >> 0x20);
      local_b8._4_4_ = (int)uVar22;
      local_b8._0_4_ = local_b8._0_4_ + -0x3500000;
      uVar22 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbeb8)[iVar18 * 2],
                            (&DAT_806bbebc)[iVar18 * 2]);
      uVar11 = (uint)(uVar22 >> 0x20);
      uVar8 = (undefined4)uVar22;
      uVar12 = uVar11 & 0x7ff00000;
      if (uVar12 < 0x7ca00001) {
        if (uVar12 < 0x7c900001) {
          iVar18 = uVar11 + 0x3500000;
        }
        else {
          local_50 = 0x7fefffff;
          local_4c = 0xffffffff;
          iVar18 = 0x7fefffff;
          uVar8 = 0xffffffff;
        }
        goto LAB_8062e5bc;
      }
    }
LAB_8062e2f8:
    local_b8 = uVar22;
    puVar4 = (undefined4 *)FUN_805f2470();
    uVar14 = DAT_806bbf0c;
    uVar8 = DAT_806bbf08;
    *puVar4 = 0x26;
    uVar22 = CONCAT44(uVar8,uVar14);
    goto LAB_8062ed40;
  }
  uVar11 = -uVar12;
  if (-1 < (int)uVar12) {
LAB_8062e5c4:
    local_b8 = uVar22;
    local_74 = FUN_8062c4e8(local_74,local_8c,iVar16,iVar17,iVar19);
    local_3c = 0xfffff;
    local_7c = FUN_8062c1e8(local_7c,*(undefined4 *)(local_74 + 4));
LAB_8062e5fc:
    FUN_8062c130(local_7c,local_74);
    local_84 = FUN_8062d8f8(local_84);
    local_6c = FUN_8062c890(local_6c,1);
    if (local_9c < 0) {
      iVar16 = 0;
      iVar19 = -local_9c;
    }
    else {
      iVar19 = 0;
      iVar16 = local_9c;
    }
    if (local_b0 < 0) {
      iVar18 = iVar19;
      iVar17 = iVar16 - local_b0;
    }
    else {
      iVar18 = iVar19 + local_b0;
      iVar17 = iVar16;
    }
    if (local_b0 + local_ac + -1 < -0x3fe) {
      iVar10 = local_b0 + 0x433;
    }
    else {
      iVar10 = 0x36 - local_ac;
    }
    iVar15 = iVar18 + iVar10;
    iVar17 = iVar17 + iVar10;
    iVar10 = iVar15;
    if (iVar17 < iVar15) {
      iVar10 = iVar17;
    }
    if (iVar18 < iVar10) {
      iVar10 = iVar18;
    }
    if (0 < iVar10) {
      iVar15 = iVar15 - iVar10;
      iVar17 = iVar17 - iVar10;
      iVar18 = iVar18 - iVar10;
    }
    if (0 < iVar19) {
      local_6c = FUN_8062cf14(local_6c);
      uVar8 = FUN_8062c8c4(local_64,local_6c,local_84);
      local_64 = local_84;
      local_84 = uVar8;
    }
    if (0 < iVar15) {
      local_84 = FUN_8062cf84(local_84,iVar15);
    }
    if (0 < iVar16) {
      local_7c = FUN_8062cf14(local_7c,iVar16);
    }
    if (0 < iVar17) {
      local_7c = FUN_8062cf84(local_7c,iVar17);
    }
    if (0 < iVar18) {
      local_6c = FUN_8062cf84(local_6c,iVar18);
    }
    local_5c = FUN_8062d2e0(local_5c,local_84,local_7c);
    sVar1 = *(short *)(local_5c + 0xe);
    *(undefined2 *)(local_5c + 0xe) = 0;
    iVar19 = FUN_8062d278(local_5c,local_6c);
    uVar22 = local_b8;
    if (iVar19 < 0) {
      if (((sVar1 == 0) && (local_b8._4_4_ == 0)) && ((local_b8._0_4_ & local_3c) == 0)) {
        local_5c = FUN_8062cf84(local_5c,1);
        iVar19 = FUN_8062d278(local_5c,local_6c);
        uVar22 = local_b8;
        if (0 < iVar19) {
LAB_8062e894:
          local_38 = (local_b8._0_4_ & 0x7ff00000) - 0x100000 | local_3c;
          local_34 = 0xffffffff;
          uVar22 = CONCAT44(local_38,0xffffffff);
        }
      }
      goto LAB_8062ed10;
    }
    if (iVar19 == 0) {
      if (sVar1 == 0) {
        if (((local_b8._0_4_ & local_3c) == 0) && (local_b8._4_4_ == 0)) goto LAB_8062e894;
      }
      else if (((local_b8._0_4_ & local_3c) == local_3c) && (local_b8._4_4_ == -1)) {
        uVar22 = (ulonglong)((local_b8._0_4_ & 0x7ff00000) + 0x100000) << 0x20;
        goto LAB_8062ed10;
      }
      if ((local_b8 & 1) != 0) {
        if (sVar1 == 0) {
          uVar24 = FUN_8062d728(local_b8._0_4_);
          uVar22 = FUN_80643770(local_b8._0_4_,local_b8._4_4_,(int)((ulonglong)uVar24 >> 0x20),
                                (int)uVar24);
          local_b8 = uVar22;
          iVar19 = FUN_806440dc((int)(uVar22 >> 0x20),(int)uVar22,0,0);
          uVar22 = local_b8;
          if (iVar19 == 0) goto LAB_8062e56c;
        }
        else {
          uVar24 = FUN_8062d728(local_b8._0_4_);
          uVar22 = FUN_80643710(local_b8._0_4_,local_b8._4_4_,(int)((ulonglong)uVar24 >> 0x20),
                                (int)uVar24);
        }
      }
      goto LAB_8062ed10;
    }
    uVar24 = FUN_8062da70(local_5c,local_6c);
    uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar14 = (undefined4)uVar24;
    iVar19 = FUN_8064435c(uVar8,uVar14,DAT_806bbfd8,DAT_806bbfdc);
    uVar24 = CONCAT44(DAT_806bbfe8,DAT_806bbfec);
    if (iVar19 < 1) {
      uVar25 = local_b8;
      if (sVar1 == 0) {
        if ((local_b8._4_4_ == 0) && ((local_b8._0_4_ & local_3c) == 0)) {
          iVar19 = FUN_806442dc(uVar8,uVar14,DAT_806bbff8,DAT_806bbffc);
          uVar24 = CONCAT44(DAT_806bc000,DAT_806bc004);
          if (-1 < iVar19) {
            uVar24 = FUN_80643c64(uVar8,uVar14,DAT_806bc008,DAT_806bc00c);
          }
          goto LAB_8062ea6c;
        }
        if (local_b8 == 1) goto LAB_8062e56c;
        uVar23 = CONCAT44(DAT_806bbff0,DAT_806bbff4);
      }
      else {
        uVar24 = CONCAT44(DAT_806bbfe0,DAT_806bbfe4);
        uVar23 = CONCAT44(DAT_806bbfe0,DAT_806bbfe4);
      }
    }
    else {
      uVar24 = FUN_80643c64(uVar8,uVar14,DAT_806bc010,DAT_806bc014);
      uVar25 = local_b8;
      uVar23 = uVar24;
      if (sVar1 == 0) {
LAB_8062ea6c:
        uVar23 = FUN_806445b4((int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
        uVar25 = local_b8;
      }
    }
    uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
    uVar14 = (undefined4)uVar24;
    local_b8._0_4_ = (uint)(uVar25 >> 0x20);
    local_b8._4_4_ = (int)uVar25;
    uVar11 = local_b8._0_4_ & 0x7ff00000;
    if (uVar11 == 0x7fe00000) {
      local_b8._0_4_ = local_b8._0_4_ + 0xfcb00000;
      uVar24 = FUN_8062d728();
      uVar24 = FUN_80643c64((int)((ulonglong)uVar23 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
      uVar22 = FUN_80643710(local_b8._0_4_,local_b8._4_4_,(int)((ulonglong)uVar24 >> 0x20),
                            (int)uVar24);
      uVar12 = (uint)(uVar22 >> 0x20);
      if (0x7c9fffff < (uVar12 & 0x7ff00000)) {
        if (uVar25 == 0x7fefffffffffffff) goto LAB_8062e2f8;
        local_30 = 0x7fefffff;
        local_2c = 0xffffffff;
        local_b8 = 0x7fefffffffffffff;
        goto LAB_8062e5fc;
      }
      local_b8 = CONCAT44(uVar12 + 0x3500000,(int)uVar22);
    }
    else {
      local_b8 = uVar25;
      uVar12 = FUN_8064425c(uVar8,uVar14,DAT_806bc018,DAT_806bc01c);
      uVar22 = local_b8;
      if (((0x3400000 < uVar11 ^ 1) & ~uVar12 >> 0x1f) != 0) {
        uVar24 = FUN_80643710(uVar8,uVar14,DAT_806bc020,DAT_806bc024);
        uVar5 = FUN_806444ac((int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
        uVar23 = FUN_806443dc(uVar5);
        uVar22 = local_b8;
        if (sVar1 == 0) {
          uVar23 = FUN_806445b4((int)((ulonglong)uVar23 >> 0x20),(int)uVar23);
          uVar22 = local_b8;
        }
      }
      local_b8._0_4_ = (uint)(uVar22 >> 0x20);
      local_b8._4_4_ = (int)uVar22;
      uVar24 = FUN_8062d728(local_b8._0_4_,local_b8._4_4_);
      local_b8 = uVar22;
      uVar24 = FUN_80643c64((int)((ulonglong)uVar23 >> 0x20),(int)uVar23,
                            (int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
      uVar22 = FUN_80643710(local_b8._0_4_,local_b8._4_4_,(int)((ulonglong)uVar24 >> 0x20),
                            (int)uVar24);
      local_b8 = uVar22;
    }
    uVar12 = (uint)(local_b8 >> 0x20);
    iVar19 = (int)local_b8;
    if (uVar11 == (uVar12 & 0x7ff00000)) {
      uVar5 = FUN_806444ac(uVar8,uVar14);
      uVar24 = FUN_806443dc(uVar5);
      uVar24 = FUN_80643770(uVar8,uVar14,(int)((ulonglong)uVar24 >> 0x20),(int)uVar24);
      uVar8 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar14 = (undefined4)uVar24;
      if (((sVar1 == 0) && (iVar19 == 0)) && ((uVar12 & local_3c) == 0)) {
        iVar19 = FUN_806442dc(uVar8,uVar14,DAT_806bc038,DAT_806bc03c);
        uVar22 = local_b8;
        if (iVar19 < 0) {
LAB_8062ed10:
          local_b8 = uVar22;
          FUN_8062c104(local_84);
          FUN_8062c104(local_7c);
          FUN_8062c104(local_6c);
          FUN_8062c104(local_74);
          FUN_8062c104(local_5c);
          FUN_8062c104(local_64);
          uVar22 = local_b8;
          goto LAB_8062ed40;
        }
      }
      else {
        iVar19 = FUN_806442dc(uVar8,uVar14,DAT_806bc028,DAT_806bc02c);
        iVar16 = FUN_806441dc(uVar8,uVar14,DAT_806bc030,DAT_806bc034);
        uVar22 = local_b8;
        if (!(-1 < iVar19 && iVar16 < 1)) goto LAB_8062ed10;
      }
    }
    goto LAB_8062e5fc;
  }
  uVar12 = uVar11 & 0xf;
  if (uVar12 != 0) {
    uVar25 = uVar22;
    uVar22 = FUN_80643e98(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbe00)[uVar12 * 2],
                          (&DAT_806bbe04)[uVar12 * 2]);
    local_b8 = uVar25;
  }
  uVar12 = (int)uVar11 >> 4;
  if ((uVar11 & 0xfffffff0) == 0) goto LAB_8062e5c4;
  iVar18 = 0;
  if (1 < (int)uVar12) {
    puVar4 = &DAT_806bbee0;
    do {
      local_b8._0_4_ = (uint)(uVar22 >> 0x20);
      local_b8._4_4_ = (int)uVar22;
      if ((uVar12 & 1) != 0) {
        uVar25 = uVar22;
        uVar22 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,*puVar4,puVar4[1]);
        local_b8 = uVar25;
      }
      puVar4 = puVar4 + 2;
      uVar12 = (int)uVar12 >> 1;
      iVar18 = iVar18 + 1;
    } while (1 < (int)uVar12);
  }
  local_b8._0_4_ = (uint)(uVar22 >> 0x20);
  uVar8 = local_b8._0_4_;
  local_b8._4_4_ = (int)uVar22;
  uVar14 = local_b8._4_4_;
  uVar25 = FUN_80643c64(local_b8._0_4_,local_b8._4_4_,(&DAT_806bbee0)[iVar18 * 2],
                        (&DAT_806bbee4)[iVar18 * 2]);
  local_b8 = uVar22;
  local_b8 = uVar25;
  iVar10 = FUN_806440dc((int)(uVar25 >> 0x20),(int)uVar25,0,0);
  uVar22 = local_b8;
  if (iVar10 != 0) goto LAB_8062e5c4;
  uVar24 = FUN_80643710(uVar8,uVar14,uVar8,uVar14);
  local_b8 = uVar24;
  uVar24 = FUN_80643c64((int)((ulonglong)uVar24 >> 0x20),(int)uVar24,(&DAT_806bbee0)[iVar18 * 2],
                        (&DAT_806bbee4)[iVar18 * 2]);
  local_b8 = uVar24;
  iVar18 = FUN_806440dc((int)((ulonglong)uVar24 >> 0x20),(int)uVar24,0,0);
  if (iVar18 != 0) {
    local_48 = 0;
    local_44 = 1;
    iVar18 = 0;
    uVar8 = 1;
LAB_8062e5bc:
    uVar22 = CONCAT44(iVar18,uVar8);
    goto LAB_8062e5c4;
  }
LAB_8062e56c:
  local_b8._0_4_ = 0;
  local_b8._4_4_ = 0;
  puVar4 = (undefined4 *)FUN_805f2470();
  *puVar4 = 0x26;
  uVar22 = CONCAT44(local_b8._0_4_,local_b8._4_4_);
LAB_8062ed40:
  local_b8._0_4_ = (uint)(uVar22 >> 0x20);
  local_b8._4_4_ = (int)uVar22;
  if (local_a4 != (undefined4 *)0x0) {
    *local_a4 = pbVar20;
  }
  if (local_94 != 0) {
    FUN_806445b4(local_b8._0_4_,local_b8._4_4_);
    local_b8 = uVar22;
  }
  return;
switchD_8062dbf0_caseD_9:
  pbVar21 = pbVar21 + 1;
  goto LAB_8062dbd4;
switchD_8062dbf0_caseD_0:
  local_94 = 0;
  pbVar20 = param_1;
  goto LAB_8062ed40;
}


/* 0x8062ed98 */

uint FUN_8062ed98(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;

  if (*(int *)(param_1 + 0x10) < *(int *)(param_2 + 0x10)) {
    return 0;
  }
  puVar10 = (uint *)(param_2 + 0x14);
  iVar11 = *(int *)(param_2 + 0x10) + -1;
  puVar6 = (uint *)(param_1 + 0x14);
  puVar8 = puVar6 + iVar11;
  puVar12 = puVar10 + iVar11;
  uVar13 = *puVar8 / (*puVar12 + 1);
  if (*puVar12 + 1 == 0) {
    trap(0x1c00);
  }
  iVar5 = 0;
  if (uVar13 != 0) {
    uVar7 = 0;
    uVar2 = ((int)puVar12 + 1) - (int)puVar10 & 7;
    if (((int)puVar12 + 1 <= (int)puVar10) || ((uVar2 != 0 && (uVar2 < 5)))) {
      uVar2 = (*(uint *)(param_2 + 0x14) & 0xffff) * uVar13;
      puVar10 = (uint *)(param_2 + 0x18);
      uVar7 = (*(uint *)(param_2 + 0x14) >> 0x10) * uVar13 + (uVar2 >> 0x10);
      iVar3 = (*(uint *)(param_1 + 0x14) & 0xffff) - (uVar2 & 0xffff);
      iVar5 = ((*(uint *)(param_1 + 0x14) >> 0x10) - (uVar7 & 0xffff)) + (iVar3 >> 0x10);
      *(short *)(param_1 + 0x14) = (short)iVar5;
      *(short *)(param_1 + 0x16) = (short)iVar3;
      puVar6 = (uint *)(param_1 + 0x18);
      goto joined_r0x8062eea4;
    }
    do {
      uVar7 = (*puVar10 & 0xffff) * uVar13 + uVar7;
      uVar2 = (*puVar10 >> 0x10) * uVar13 + (uVar7 >> 0x10);
      iVar5 = ((*puVar6 & 0xffff) - (uVar7 & 0xffff)) + iVar5;
      iVar3 = ((*puVar6 >> 0x10) - (uVar2 & 0xffff)) + (iVar5 >> 0x10);
      *(short *)puVar6 = (short)iVar3;
      *(short *)((int)puVar6 + 2) = (short)iVar5;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      uVar2 = (*puVar1 & 0xffff) * uVar13 + (uVar2 >> 0x10);
      uVar7 = (*puVar1 >> 0x10) * uVar13 + (uVar2 >> 0x10);
      iVar3 = ((puVar6[1] & 0xffff) - (uVar2 & 0xffff)) + (iVar3 >> 0x10);
      iVar5 = ((puVar6[1] >> 0x10) - (uVar7 & 0xffff)) + (iVar3 >> 0x10);
      *(short *)(puVar6 + 1) = (short)iVar5;
      *(short *)((int)puVar6 + 6) = (short)iVar3;
      puVar6 = puVar6 + 2;
joined_r0x8062eea4:
      iVar5 = iVar5 >> 0x10;
      uVar7 = uVar7 >> 0x10;
    } while (puVar10 <= puVar12);
    if (*puVar8 == 0) {
      while (puVar8 = puVar8 + -1, (uint *)(param_1 + 0x14) < puVar8) {
        if (*puVar8 != 0) {
          *(int *)(param_1 + 0x10) = iVar11;
          goto LAB_8062efb8;
        }
        iVar11 = iVar11 + -1;
      }
      *(int *)(param_1 + 0x10) = iVar11;
    }
  }
LAB_8062efb8:
  iVar3 = FUN_8062d278(param_1,param_2);
  iVar5 = 0;
  if (iVar3 < 0) {
    return uVar13;
  }
  uVar13 = uVar13 + 1;
  puVar6 = (uint *)(param_1 + 0x14);
  puVar10 = (uint *)(param_2 + 0x14);
  uVar7 = ((int)puVar12 + 1) - (int)puVar10 & 0xf;
  if ((int)puVar10 < (int)puVar12 + 1) {
    if (uVar7 == 0) goto LAB_8062f104;
    if (4 < uVar7) {
      if (8 < uVar7) {
        if (0xc < uVar7) goto LAB_8062f104;
        puVar10 = (uint *)(param_2 + 0x18);
        iVar4 = (*(uint *)(param_1 + 0x14) & 0xffff) - (*(uint *)(param_2 + 0x14) & 0xffff);
        iVar3 = ((*(uint *)(param_1 + 0x14) >> 0x10) - (*(uint *)(param_2 + 0x14) >> 0x10)) +
                (iVar4 >> 0x10);
        iVar5 = iVar3 >> 0x10;
        *(short *)(param_1 + 0x14) = (short)iVar3;
        *(short *)(param_1 + 0x16) = (short)iVar4;
        puVar6 = (uint *)(param_1 + 0x18);
      }
      uVar7 = *puVar10;
      puVar10 = puVar10 + 1;
      iVar4 = ((*puVar6 & 0xffff) - (uVar7 & 0xffff)) + iVar5;
      iVar3 = ((*puVar6 >> 0x10) - (uVar7 >> 0x10)) + (iVar4 >> 0x10);
      iVar5 = iVar3 >> 0x10;
      *(short *)puVar6 = (short)iVar3;
      *(short *)((int)puVar6 + 2) = (short)iVar4;
      puVar6 = puVar6 + 1;
    }
  }
  iVar5 = ((*puVar6 & 0xffff) - (*puVar10 & 0xffff)) + iVar5;
  iVar3 = ((*puVar6 >> 0x10) - (*puVar10 >> 0x10)) + (iVar5 >> 0x10);
  *(short *)puVar6 = (short)iVar3;
  *(short *)((int)puVar6 + 2) = (short)iVar5;
  puVar6 = puVar6 + 1;
  for (puVar10 = puVar10 + 1; iVar5 = iVar3 >> 0x10, puVar10 <= puVar12; puVar10 = puVar10 + 4) {
LAB_8062f104:
    iVar5 = ((*puVar6 & 0xffff) - (*puVar10 & 0xffff)) + iVar5;
    iVar3 = ((*puVar6 >> 0x10) - (*puVar10 >> 0x10)) + (iVar5 >> 0x10);
    *(short *)puVar6 = (short)iVar3;
    *(short *)((int)puVar6 + 2) = (short)iVar5;
    iVar3 = ((puVar6[1] & 0xffff) - (puVar10[1] & 0xffff)) + (iVar3 >> 0x10);
    iVar5 = ((puVar6[1] >> 0x10) - (puVar10[1] >> 0x10)) + (iVar3 >> 0x10);
    *(short *)(puVar6 + 1) = (short)iVar5;
    *(short *)((int)puVar6 + 6) = (short)iVar3;
    iVar3 = ((puVar6[2] & 0xffff) - (puVar10[2] & 0xffff)) + (iVar5 >> 0x10);
    iVar5 = ((puVar6[2] >> 0x10) - (puVar10[2] >> 0x10)) + (iVar3 >> 0x10);
    *(short *)(puVar6 + 2) = (short)iVar5;
    *(short *)((int)puVar6 + 10) = (short)iVar3;
    iVar5 = ((puVar6[3] & 0xffff) - (puVar10[3] & 0xffff)) + (iVar5 >> 0x10);
    iVar3 = ((puVar6[3] >> 0x10) - (puVar10[3] >> 0x10)) + (iVar5 >> 0x10);
    *(short *)(puVar6 + 3) = (short)iVar3;
    *(short *)((int)puVar6 + 0xe) = (short)iVar5;
    puVar6 = puVar6 + 4;
  }
  piVar9 = (int *)(param_1 + 0x14) + iVar11;
  if (*piVar9 != 0) {
    return uVar13;
  }
  while( true ) {
    piVar9 = piVar9 + -1;
    if (piVar9 <= (int *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x10) = iVar11;
      return uVar13;
    }
    if (*piVar9 != 0) break;
    iVar11 = iVar11 + -1;
  }
  *(int *)(param_1 + 0x10) = iVar11;
  return uVar13;
}


/* 0x8062f2b8 */

char * FUN_8062f2b8(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5,
                   undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint *puVar21;
  int *piVar22;
  undefined1 auStack_1f8 [56];
  undefined1 auStack_1c0 [56];
  undefined1 auStack_188 [56];
  undefined1 auStack_150 [56];
  undefined1 auStack_118 [56];
  uint local_e0;
  int local_dc [2];
  uint local_d4;
  uint local_cc;
  int local_c4;
  int local_bc;
  uint local_b4;
  uint local_ac;
  uint local_a4;
  uint local_9c;
  uint local_94;
  int local_8c;
  int local_84;
  int local_7c;
  uint local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  undefined8 local_38;
  char *local_2c;

  local_d4 = param_3;
  local_cc = param_4;
  local_5c = FUN_8062c080(auStack_1f8);
  local_54 = FUN_8062c080(auStack_1c0);
  local_4c = FUN_8062c080(auStack_118);
  uVar6 = DAT_809195e0;
  pcVar16 = DAT_809195dc;
  local_44 = 0;
  local_3c = 0;
  if (DAT_809195dc != (char *)0x0) {
    pcVar16[0xc] = '\0';
    pcVar16[0xd] = '\0';
    *(uint *)(pcVar16 + 4) = uVar6;
    *(int *)(pcVar16 + 8) = 1 << (uVar6 & 0x1f);
  }
  if ((int)param_1 < 0) {
    *param_6 = 1;
    param_1 = param_1 & 0x7fffffff;
  }
  else {
    *param_6 = 0;
  }
  if ((param_1 & 0x7ff00000) == 0x7ff00000) {
    *param_5 = 9999;
    if ((param_2 == 0) && ((param_1 & 0xfffff) == 0)) {
      pcVar16 = s_Infinity_806bc040;
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = s_Infinity_806bc040 + 8;
      }
    }
    else {
      pcVar16 = (char *)0x806bc04c;
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = &DAT_806bc04f;
      }
    }
    return pcVar16;
  }
  iVar2 = FUN_806440dc(param_1,param_2,0,0);
  if (iVar2 == 0) {
    *param_5 = 1;
    if (param_7 == (undefined4 *)0x0) {
      return (char *)0x806bc050;
    }
    *param_7 = &DAT_806bc051;
    return (char *)0x806bc050;
  }
  puVar21 = &local_e0;
  piVar22 = local_dc;
  local_54 = FUN_8062d8f8(local_54);
  uVar13 = param_1 >> 0x14 & 0x7ff;
  uVar6 = 0xf0000;
  if (uVar13 == 0) {
    iVar2 = local_dc[0] + local_e0;
    iVar3 = iVar2 + 0x432;
    if (iVar3 < 0x21) {
      uVar13 = param_2 << (0x20U - iVar3 & 0x1f);
    }
    else {
      uVar13 = param_1 << (0x40U - iVar3 & 0x1f) | param_2 >> (iVar2 + 0x412U & 0x1f);
      uVar6 = param_1;
    }
    uVar18 = FUN_806443dc(uVar13,param_2,uVar6);
    if ((int)uVar13 < 0) {
      local_38 = uVar18;
      uVar18 = FUN_80643710((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,DAT_806bc058,DAT_806bc05c,
                            puVar21,piVar22);
    }
    local_38._0_4_ = (uint)((ulonglong)uVar18 >> 0x20);
    local_38._4_4_ = (uint)uVar18;
    uVar13 = iVar2 - 1;
    local_38._0_4_ = local_38._0_4_ + 0xfe100000;
    local_64 = 1;
  }
  else {
    local_38._0_4_ = param_1 & 0xfffff | 0x3ff00000;
    uVar13 = uVar13 - 0x3ff;
    local_64 = 0;
    local_38._4_4_ = param_2;
  }
  uVar18 = FUN_80643770(local_38._0_4_,local_38._4_4_,DAT_806bc060,DAT_806bc064);
  uVar18 = FUN_80643c64((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,DAT_806bc068,DAT_806bc06c);
  uVar18 = FUN_80643710((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,DAT_806bc070,DAT_806bc074,
                        puVar21,piVar22);
  uVar19 = FUN_806443dc(uVar13);
  uVar19 = FUN_80643c64((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,DAT_806bc078,DAT_806bc07c);
  uVar18 = FUN_80643710((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,
                        (int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
  uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar12 = (undefined4)uVar18;
  local_9c = FUN_806444ac(uVar10,uVar12);
  iVar2 = FUN_806442dc(uVar10,uVar12,0,0);
  if (iVar2 < 0) {
    uVar18 = FUN_806443dc(local_9c);
    iVar2 = FUN_8064415c(uVar10,uVar12,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
    local_9c = local_9c - (iVar2 != 0);
  }
  local_8c = 1;
  if (local_9c < 0x17) {
    local_8c = 0;
    iVar2 = FUN_806442dc(param_1,param_2,(&DAT_806bbe00)[local_9c * 2],(&DAT_806bbe04)[local_9c * 2]
                        );
    local_9c = local_9c + (iVar2 >> 0x1f);
  }
  local_7c = (local_dc[0] - uVar13) + -1;
  if (local_7c < 0) {
    local_c4 = -local_7c;
    local_7c = 0;
  }
  else {
    local_c4 = 0;
  }
  if ((int)local_9c < 0) {
    local_74 = 0;
    local_c4 = local_c4 - local_9c;
    local_bc = -local_9c;
  }
  else {
    local_74 = local_9c;
    local_bc = 0;
    local_7c = local_7c + local_9c;
  }
  local_d4 = local_d4 & -(uint)(local_d4 < 10);
  bVar1 = 5 < (int)local_d4;
  if (bVar1) {
    local_d4 = local_d4 - 4;
  }
  local_84 = 1;
  switch(local_d4) {
  case 0:
  case 1:
    uVar13 = 0x12;
    local_a4 = 0xffffffff;
    local_b4 = 0xffffffff;
    local_cc = 0;
    break;
  case 2:
    local_84 = 0;
  case 4:
    if ((int)local_cc < 1) {
      local_cc = 1;
    }
    local_a4 = local_cc;
    local_b4 = local_cc;
    uVar13 = local_cc;
    break;
  case 3:
    local_84 = 0;
  case 5:
    local_a4 = local_cc + local_9c;
    local_b4 = local_a4 + 1;
    uVar13 = local_b4;
    if ((int)local_b4 < 1) {
      uVar13 = 1;
    }
  }
  DAT_809195e0 = 3;
  iVar2 = 0x20;
  if (0x33 < uVar13) {
    do {
      iVar2 = iVar2 * 2;
      DAT_809195e0 = DAT_809195e0 + 1;
    } while (iVar2 + 0x14U <= uVar13);
  }
  if ((DAT_809195dc == (char *)0x0) || (*(int *)(DAT_809195dc + 4) < (int)DAT_809195e0)) {
    FUN_8062c104();
    DAT_809195dc = (char *)FUN_8062c0a8(DAT_809195e0);
  }
  pcVar16 = DAT_809195dc;
  local_2c = DAT_809195dc;
  iVar2 = 2;
  if (0xe < local_b4 || bVar1) {
LAB_8062fd94:
    pcVar16 = local_2c;
    uVar18 = CONCAT44(param_1,param_2);
    if ((~local_e0 >> 0x1f & (uint)((int)local_9c < 0xf)) != 0) {
      uVar10 = (&DAT_806bbe00)[local_9c * 2];
      uVar12 = (&DAT_806bbe04)[local_9c * 2];
      uVar6 = 1;
      pcVar17 = local_2c;
      if ((local_cc >> 0x1f & (uint)((int)local_b4 < 1)) == 0) {
        do {
          uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar19 = FUN_80643e98(uVar4,(int)uVar18,uVar10,uVar12);
          uVar13 = FUN_806444ac((int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
          uVar19 = FUN_806443dc(uVar13);
          uVar19 = FUN_80643c64((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar10,uVar12);
          uVar18 = FUN_80643770(uVar4,(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
          uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar14 = (undefined4)uVar18;
          *pcVar17 = (char)uVar13 + '0';
          pcVar16 = pcVar17 + 1;
          if (uVar6 == local_b4) {
            uVar18 = FUN_80643710(uVar4,uVar14,uVar4,uVar14);
            uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
            iVar2 = FUN_806441dc(uVar4,(int)uVar18,uVar10,uVar12);
            if (0 < iVar2) goto LAB_8062fef8;
            iVar2 = FUN_806440dc(uVar4,(int)uVar18,uVar10,uVar12);
            if ((iVar2 == 0) && ((uVar13 & 1) != 0)) goto LAB_8062fef4;
            break;
          }
          uVar18 = FUN_80643c64(uVar4,uVar14,DAT_806bc0e8,DAT_806bc0ec);
          iVar2 = FUN_806440dc((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,0,0);
          uVar6 = uVar6 + 1;
          pcVar17 = pcVar16;
        } while (iVar2 != 0);
        goto LAB_806306b0;
      }
      if ((int)local_b4 < 0) goto LAB_80630318;
      uVar18 = FUN_80643c64(uVar10,uVar12,DAT_806bc0e0,DAT_806bc0e4);
      iVar2 = FUN_8064435c(param_1,param_2,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
      if (iVar2 < 1) goto LAB_80630318;
      *pcVar16 = '1';
      goto LAB_8063032c;
    }
    iVar2 = local_bc;
    iVar3 = local_c4;
    if (local_84 != 0) {
      if ((int)local_d4 < 2) {
        if (local_64 == 0) {
          uVar6 = 0x36 - local_dc[0];
        }
        else {
          uVar6 = local_e0 + 0x433;
        }
      }
      else {
        iVar2 = local_b4 - 1;
        if (local_bc < iVar2) {
          local_74 = local_74 + (iVar2 - local_bc);
          local_bc = local_bc + (iVar2 - local_bc);
          iVar2 = 0;
        }
        else {
          iVar2 = local_bc - iVar2;
        }
        uVar6 = local_b4;
        if ((int)local_b4 < 0) {
          iVar3 = local_c4 - local_b4;
          uVar6 = 0;
        }
      }
      local_c4 = local_c4 + uVar6;
      local_7c = local_7c + uVar6;
      uVar10 = FUN_8062c080(auStack_188);
      local_44 = FUN_8062c890(uVar10,1);
    }
    if (0 < iVar3 && 0 < local_7c) {
      iVar5 = iVar3;
      if (local_7c < iVar3) {
        iVar5 = local_7c;
      }
      iVar3 = iVar3 - iVar5;
      local_c4 = local_c4 - iVar5;
      local_7c = local_7c - iVar5;
    }
    if (0 < local_bc) {
      if (local_84 == 0) {
        iVar2 = local_bc;
      }
      else {
        if (0 < iVar2) {
          local_44 = FUN_8062cf14(local_44,iVar2);
          iVar5 = FUN_8062c8c4(local_5c,local_44,local_54);
          local_5c = local_54;
          local_54 = iVar5;
        }
        if (local_bc - iVar2 == 0) goto LAB_80630118;
        iVar2 = local_bc - iVar2;
      }
      local_54 = FUN_8062cf14(local_54,iVar2);
    }
LAB_80630118:
    local_4c = FUN_8062c890(local_4c,1);
    if (0 < (int)local_74) {
      local_4c = FUN_8062cf14(local_4c,local_74);
    }
    if ((int)local_d4 < 2) {
      if (param_2 == 0) {
        if ((param_1 & 0xfffff) == 0) {
          if ((param_1 & 0x7ff00000) == 0) {
            local_6c = 0;
          }
          else {
            local_c4 = local_c4 + 1;
            local_6c = 1;
            local_7c = local_7c + 1;
          }
        }
        else {
          local_6c = 0;
        }
      }
      else {
        local_6c = 0;
      }
    }
    if (local_74 == 0) {
      uVar6 = local_7c + 1;
    }
    else {
      iVar2 = FUN_8062c750(*(undefined4 *)(local_4c + *(int *)(local_4c + 0x10) * 4 + 0x10));
      uVar6 = (local_7c + 0x20) - iVar2;
    }
    iVar2 = 0;
    if ((uVar6 & 0x1f) != 0) {
      iVar2 = 0x20 - (uVar6 & 0x1f);
    }
    if (iVar2 < 5) {
      iVar5 = iVar2 + 0x1c;
      if (iVar2 < 4) goto LAB_80630218;
    }
    else {
      iVar5 = iVar2 + -4;
LAB_80630218:
      iVar3 = iVar3 + iVar5;
      local_c4 = local_c4 + iVar5;
      local_7c = local_7c + iVar5;
    }
    if (0 < local_c4) {
      local_54 = FUN_8062cf84(local_54,local_c4);
    }
    if (0 < local_7c) {
      local_4c = FUN_8062cf84(local_4c,local_7c);
    }
    if ((local_8c != 0) && (iVar2 = FUN_8062d278(local_54,local_4c), iVar2 < 0)) {
      local_9c = local_9c - 1;
      local_54 = FUN_8062c25c(local_54,10,0);
      if (local_84 != 0) {
        local_44 = FUN_8062c25c(local_44,10,0);
      }
      local_b4 = local_a4;
    }
    if ((int)local_b4 < 1 && 2 < (int)local_d4) {
      if (-1 < (int)local_b4) {
        local_4c = FUN_8062c25c(local_4c,5,0);
        iVar2 = FUN_8062d278(local_54,local_4c);
        if (0 < iVar2) goto LAB_80630328;
      }
LAB_80630318:
      local_9c = ~local_cc;
    }
    else {
      iVar2 = 1;
      if (local_84 != 0) {
        if (0 < iVar3) {
          local_44 = FUN_8062cf84(local_44,iVar3);
        }
        if (local_6c == 0) {
          local_3c = local_44;
        }
        else {
          uVar10 = FUN_8062c080(auStack_150);
          local_3c = FUN_8062c1e8(uVar10,*(undefined4 *)(local_44 + 4));
          FUN_8062c130(local_3c,local_44);
          local_44 = FUN_8062cf84(local_44,1);
        }
        uVar6 = 1;
        bVar1 = local_d4 == 0;
        do {
          iVar2 = FUN_8062ed98(local_54,local_4c);
          uVar13 = iVar2 + 0x30;
          iVar3 = FUN_8062d278(local_54,local_3c);
          local_5c = FUN_8062d2e0(local_5c,local_4c,local_44);
          iVar5 = 1;
          if (*(short *)(local_5c + 0xe) == 0) {
            iVar5 = FUN_8062d278(local_54,local_5c);
          }
          cVar11 = (char)uVar13;
          if ((iVar5 == 0 && bVar1) && ((param_2 & 1) == 0)) {
            if (uVar13 != 0x39) {
              *pcVar16 = cVar11 + (0 < iVar3);
              goto LAB_80630664;
            }
LAB_806304d8:
            *pcVar16 = '9';
            pcVar16 = pcVar16 + 1;
            goto LAB_806305e8;
          }
          if ((iVar3 < 0) || ((iVar3 == 0 && bVar1 && ((param_2 & 1) == 0)))) {
            if (iVar5 < 1) {
              *pcVar16 = cVar11;
              goto LAB_80630664;
            }
            local_54 = FUN_8062cf84(local_54,1);
            iVar3 = FUN_8062d278(local_54,local_4c);
            if (iVar3 < 1) {
              if (iVar3 != 0) {
                *pcVar16 = cVar11;
                goto LAB_80630664;
              }
              if ((uVar13 & 1) != 0) goto LAB_806304b8;
            }
            else {
LAB_806304b8:
              bVar1 = uVar13 == 0x39;
              uVar13 = iVar2 + 0x31;
              if (bVar1) goto LAB_806304d8;
            }
            *pcVar16 = (char)uVar13;
            goto LAB_80630664;
          }
          if (0 < iVar5) {
            if (uVar13 == 0x39) goto LAB_806304d8;
            *pcVar16 = (char)iVar2 + '1';
            goto LAB_80630664;
          }
          *pcVar16 = cVar11;
          pcVar16 = pcVar16 + 1;
          if (uVar6 == local_b4) goto LAB_806305a8;
          local_54 = FUN_8062c25c(local_54,10,0);
          if (local_3c == local_44) {
            local_44 = FUN_8062c25c(local_44,10,0);
            local_3c = local_44;
          }
          else {
            local_3c = FUN_8062c25c(local_3c,10,0);
            local_44 = FUN_8062c25c(local_44,10,0);
          }
          uVar6 = uVar6 + 1;
        } while( true );
      }
      while( true ) {
        iVar3 = FUN_8062ed98(local_54,local_4c);
        uVar13 = iVar3 + 0x30;
        *pcVar16 = (char)uVar13;
        pcVar16 = pcVar16 + 1;
        if ((int)local_b4 <= iVar2) break;
        local_54 = FUN_8062c25c(local_54,10,0);
        iVar2 = iVar2 + 1;
      }
LAB_806305a8:
      local_54 = FUN_8062cf84(local_54,1);
      iVar2 = FUN_8062d278(local_54,local_4c);
      if ((iVar2 < 1) && ((iVar2 != 0 || ((uVar13 & 1) == 0)))) {
        if (pcVar16[-1] != '0') goto LAB_80630668;
        for (pcVar16 = pcVar16 + -2; *pcVar16 == '0'; pcVar16 = pcVar16 + -1) {
        }
      }
      else {
LAB_806305e8:
        pcVar16 = pcVar16 + -1;
        cVar11 = *pcVar16;
        while (cVar11 == '9') {
          bVar1 = pcVar16 == local_2c;
          pcVar16 = pcVar16 + -1;
          if (bVar1) {
            local_9c = local_9c + 1;
            pcVar16 = local_2c + 1;
            *local_2c = '1';
            goto LAB_80630668;
          }
          cVar11 = *pcVar16;
        }
        *pcVar16 = *pcVar16 + '\x01';
      }
LAB_80630664:
      pcVar16 = pcVar16 + 1;
    }
  }
  else {
    local_94 = local_9c;
    local_ac = local_b4;
    local_38._0_4_ = param_1;
    if ((int)local_9c < 1) {
      uVar6 = -local_9c;
      local_38._4_4_ = param_2;
      if (uVar6 != 0) {
        uVar13 = (int)uVar6 >> 4;
        uVar18 = FUN_80643c64(param_1,param_2,(&DAT_806bbe00)[(uVar6 & 0xf) * 2],
                              (&DAT_806bbe04)[(uVar6 & 0xf) * 2]);
        param_1 = (uint)((ulonglong)uVar18 >> 0x20);
        param_2 = (uint)uVar18;
        if (uVar13 != 0) {
          puVar8 = &DAT_806bbeb8;
          do {
            if ((uVar13 & 1) != 0) {
              iVar2 = iVar2 + 1;
              uVar18 = FUN_80643c64((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,*puVar8,puVar8[1]);
            }
            param_1 = (uint)((ulonglong)uVar18 >> 0x20);
            param_2 = (uint)uVar18;
            uVar13 = (int)uVar13 >> 1;
            puVar8 = puVar8 + 2;
          } while (uVar13 != 0);
        }
      }
    }
    else {
      uVar19 = *(undefined8 *)(&DAT_806bbe00 + (local_9c & 0xf) * 2);
      uVar18 = *(undefined8 *)(&DAT_806bbe00 + (local_9c & 0xf) * 2);
      uVar6 = (int)local_9c >> 4;
      local_38._4_4_ = param_2;
      if ((uVar6 & 0x10) != 0) {
        uVar6 = uVar6 & 0xf;
        iVar2 = 3;
        uVar20 = FUN_80643e98(param_1,param_2,DAT_806bbed8,DAT_806bbedc);
        param_1 = (uint)((ulonglong)uVar20 >> 0x20);
        param_2 = (uint)uVar20;
      }
      if (uVar6 != 0) {
        puVar8 = &DAT_806bbeb8;
        do {
          if ((uVar6 & 1) != 0) {
            iVar2 = iVar2 + 1;
            uVar18 = FUN_80643c64((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,*puVar8,puVar8[1]);
          }
          uVar6 = (int)uVar6 >> 1;
          puVar8 = puVar8 + 2;
          uVar19 = uVar18;
        } while (uVar6 != 0);
      }
      uVar18 = FUN_80643e98(param_1,param_2,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
      param_1 = (uint)((ulonglong)uVar18 >> 0x20);
      param_2 = (uint)uVar18;
    }
    uVar6 = FUN_806442dc(param_1,param_2,DAT_806bc098,DAT_806bc09c);
    uVar18 = CONCAT44(param_1,param_2);
    if ((((uint)(local_8c != 0) & uVar6 >> 0x1f) != 0) &&
       (uVar18 = CONCAT44(param_1,param_2), 0 < (int)local_b4)) {
      if (0 < (int)local_a4) {
        iVar2 = iVar2 + 1;
        local_9c = local_9c - 1;
        local_b4 = local_a4;
        uVar18 = FUN_80643c64(param_1,param_2,DAT_806bc0a0,DAT_806bc0a4);
        goto LAB_8062fa40;
      }
LAB_8062fd78:
      local_9c = local_94;
      local_b4 = local_ac;
      param_1 = local_38._0_4_;
      param_2 = local_38._4_4_;
      goto LAB_8062fd94;
    }
LAB_8062fa40:
    uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
    uVar19 = FUN_806443dc(iVar2);
    uVar19 = FUN_80643c64((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,uVar7,(int)uVar18);
    uVar19 = FUN_80643710((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,DAT_806bc0a8,DAT_806bc0ac);
    uVar14 = DAT_806bc0d4;
    uVar4 = DAT_806bc0d0;
    uVar12 = DAT_806bc0c4;
    uVar10 = DAT_806bc0c0;
    uVar15 = (undefined4)uVar19;
    iVar2 = (int)((ulonglong)uVar19 >> 0x20) + -0x3400000;
    if (local_b4 != 0) {
      if (local_84 != 0) {
        iVar3 = 0;
        uVar19 = FUN_80643e98(DAT_806bc0b8,DAT_806bc0bc,
                              *(undefined4 *)(s_bad_alloc_806bbdf0 + local_b4 * 8 + 8),
                              *(undefined4 *)(&DAT_806bbdfc + local_b4 * 8));
        uVar19 = FUN_80643770((int)((ulonglong)uVar19 >> 0x20),(int)uVar19,iVar2,uVar15);
        pcVar17 = pcVar16;
        while( true ) {
          uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
          uVar9 = (undefined4)uVar19;
          uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar4 = FUN_806444ac(uVar14,(int)uVar18);
          uVar19 = FUN_806443dc(uVar4);
          uVar18 = FUN_80643770(uVar14,(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
          uVar14 = (undefined4)((ulonglong)uVar18 >> 0x20);
          uVar15 = (undefined4)uVar18;
          *pcVar17 = (char)uVar4 + '0';
          pcVar16 = pcVar17 + 1;
          iVar2 = FUN_806442dc(uVar14,uVar15,uVar7,uVar9);
          if (iVar2 < 0) break;
          uVar18 = FUN_80643770(DAT_806bc0c8,DAT_806bc0cc,uVar14,uVar15);
          iVar2 = FUN_806442dc((int)((ulonglong)uVar18 >> 0x20),(int)uVar18,uVar7,uVar9);
          if (iVar2 < 0) goto LAB_8062fef8;
          iVar3 = iVar3 + 1;
          if ((int)local_b4 <= iVar3) goto LAB_8062fd78;
          uVar19 = FUN_80643c64(uVar7,uVar9,uVar10,uVar12);
          uVar18 = FUN_80643c64(uVar14,uVar15,uVar10,uVar12);
          pcVar17 = pcVar16;
        }
        goto LAB_806306b0;
      }
      uVar6 = 1;
      uVar19 = FUN_80643c64(iVar2,uVar15,*(undefined4 *)(s_bad_alloc_806bbdf0 + local_b4 * 8 + 8),
                            *(undefined4 *)(&DAT_806bbdfc + local_b4 * 8));
      uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
      pcVar17 = pcVar16;
      while( true ) {
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar12 = FUN_806444ac(uVar15,(int)uVar18);
        uVar20 = FUN_806443dc(uVar12);
        uVar18 = FUN_80643770(uVar15,(int)uVar18,(int)((ulonglong)uVar20 >> 0x20),(int)uVar20);
        uVar15 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uVar7 = (undefined4)uVar18;
        *pcVar17 = (char)uVar12 + '0';
        pcVar16 = pcVar17 + 1;
        if (uVar6 == local_b4) break;
        uVar6 = uVar6 + 1;
        uVar18 = FUN_80643c64(uVar15,uVar7,DAT_806bc0d8,DAT_806bc0dc);
        pcVar17 = pcVar16;
      }
      uVar18 = FUN_80643710(uVar10,(int)uVar19,uVar4,uVar14);
      iVar2 = FUN_806441dc(uVar15,uVar7,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
      if (0 < iVar2) {
LAB_8062fef4:
        pcVar17 = pcVar16 + -1;
LAB_8062fef8:
        cVar11 = *pcVar17;
        while (cVar11 == '9') {
          if (pcVar17 == local_2c) {
            local_9c = local_9c + 1;
            *local_2c = '0';
            break;
          }
          pcVar17 = pcVar17 + -1;
          cVar11 = *pcVar17;
        }
        *pcVar17 = *pcVar17 + '\x01';
        pcVar16 = pcVar17 + 1;
        goto LAB_806306b0;
      }
      uVar18 = FUN_80643770(uVar4,uVar14,uVar10,(int)uVar19);
      iVar2 = FUN_806442dc(uVar15,uVar7,(int)((ulonglong)uVar18 >> 0x20),(int)uVar18);
      if (iVar2 < 0) {
        if (*pcVar17 == '0') {
          do {
            pcVar16 = pcVar17;
            pcVar17 = pcVar16 + -1;
          } while (pcVar16[-1] == '0');
        }
        else {
          pcVar16 = pcVar17 + 1;
        }
        goto LAB_806306b0;
      }
      goto LAB_8062fd78;
    }
    uVar18 = FUN_80643770(uVar7,(int)uVar18,DAT_806bc0b0,DAT_806bc0b4);
    uVar10 = (undefined4)((ulonglong)uVar18 >> 0x20);
    iVar3 = FUN_806441dc(uVar10,(int)uVar18,iVar2,uVar15);
    if (iVar3 < 1) {
      uVar19 = FUN_806445b4(iVar2,uVar15);
      iVar2 = FUN_806442dc(uVar10,(int)uVar18,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
      if (-1 < iVar2) goto LAB_8062fd78;
      goto LAB_80630318;
    }
LAB_80630328:
    *pcVar16 = '1';
LAB_8063032c:
    pcVar16 = pcVar16 + 1;
    local_9c = local_9c + 1;
  }
LAB_80630668:
  FUN_8062c104(local_5c);
  FUN_8062c104(local_4c);
  if (local_44 != 0) {
    if (local_3c != 0 && local_3c != local_44) {
      FUN_8062c104(local_3c);
    }
    FUN_8062c104(local_44);
  }
LAB_806306b0:
  FUN_8062c104(local_54);
  *pcVar16 = '\0';
  *param_5 = local_9c + 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = pcVar16;
  }
  return local_2c;
}

