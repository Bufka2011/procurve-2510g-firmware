/* Ghidra pseudocode, grouped by entry address. */

/* 0x800401e0 */

void FUN_800401e0(byte *param_1)

{
  byte *pbVar1;

  pbVar1 = param_1 + 8;
  do {
    *param_1 = (&DAT_80649610)[*param_1];
    param_1 = param_1 + 1;
  } while (param_1 < pbVar1);
  return;
}


/* 0x80040214 */

undefined4 FUN_80040214(byte *param_1)

{
  byte *pbVar1;

  pbVar1 = param_1 + 8;
  do {
    if (*param_1 != (&DAT_80649610)[*param_1]) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (param_1 < pbVar1);
  return 1;
}


/* 0x80040250 */

undefined4 FUN_80040250(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = &DAT_806c54c0;
  do {
    iVar1 = FUN_805e4e60(puVar2,param_1,8);
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) {
      return 1;
    }
    puVar2 = puVar2 + 8;
  } while (iVar3 < 0x10);
  return 0;
}


/* 0x800402c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800402c0(void)

{
  undefined4 uVar1;

  if (_DAT_8091d3a4 == 0) {
    FUN_80040358();
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800402fc();
  }
  return uVar1;
}


/* 0x800402fc */

undefined4 FUN_800402fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80040214();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = FUN_80040250(param_1);
    uVar2 = 0xfffffffe;
    if (iVar1 == 0) {
      FUN_80040358(param_1,param_2);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80040358 */

void FUN_80040358(undefined1 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;

  iVar7 = 0;
  piVar6 = &DAT_806c5540;
  uVar4 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
  uVar3 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
  uVar2 = (uVar3 >> 4 ^ uVar4) & 0xf0f0f0f;
  uVar4 = uVar4 ^ uVar2;
  uVar3 = uVar3 ^ uVar2 << 4;
  uVar2 = (uVar4 << 0x12 ^ uVar4) & 0xcccc0000;
  uVar4 = uVar4 ^ uVar2 ^ uVar2 >> 0x12;
  uVar2 = (uVar3 << 0x12 ^ uVar3) & 0xcccc0000;
  uVar3 = uVar3 ^ uVar2 ^ uVar2 >> 0x12;
  uVar2 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar2;
  uVar3 = uVar3 ^ uVar2 << 1;
  uVar2 = (uVar4 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar2;
  uVar4 = uVar4 ^ uVar2 << 8;
  uVar2 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar2;
  uVar3 = uVar3 ^ uVar2 << 1;
  uVar2 = (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00 | uVar3 >> 0x10 & 0xff | (uVar4 & 0xf0000000) >> 4
  ;
  uVar4 = uVar4 & 0xfffffff;
  do {
    if (*piVar6 == 0) {
      uVar5 = uVar4 >> 1 | uVar4 << 0x1b;
      uVar1 = uVar2 >> 1;
      uVar3 = uVar2 << 0x1b;
    }
    else {
      uVar5 = uVar4 >> 2 | uVar4 << 0x1a;
      uVar1 = uVar2 >> 2;
      uVar3 = uVar2 << 0x1a;
    }
    uVar4 = uVar5 & 0xfffffff;
    uVar2 = uVar1 | uVar3 & 0xfffffff;
    piVar6 = piVar6 + 1;
    iVar7 = iVar7 + 1;
    uVar1 = *(uint *)(&DAT_80649b10 + (uVar1 & 0x3f) * 4) |
            *(uint *)(&DAT_80649c10 + ((uVar1 & 0x180) >> 7 | (uVar1 & 0x3c00) >> 8) * 4) |
            *(uint *)(&DAT_80649d10 + ((uVar1 & 0x1f8000) >> 0xd)) |
            *(uint *)(&DAT_80649e10 +
                     ((uVar1 & 0x1e00000) >> 0x15 | (uVar1 & 0xc000000 | uVar3 & 0xfffffff) >> 0x16)
                     * 4);
    uVar3 = *(uint *)(&DAT_80649710 + (uVar5 & 0x3f) * 4) |
            *(uint *)(&DAT_80649810 + (uVar4 >> 6 & 3 | uVar4 >> 7 & 0x3c) * 4) |
            *(uint *)(&DAT_80649910 + (uVar4 >> 0xd & 0xf | uVar4 >> 0xe & 0x30) * 4) |
            *(uint *)(&DAT_80649a10 +
                     (uVar4 >> 0x14 & 1 | uVar4 >> 0x15 & 6 | uVar4 >> 0x16 & 0x38) * 4);
    *param_2 = ((uVar1 & 0xffff) >> 0xe) + (uVar1 << 0x10 | uVar3 & 0xffff) * 4;
    param_2[1] = (uVar1 >> 0x1a) + (uVar3 >> 0x10 | uVar1 & 0xffff0000) * 0x40;
    param_2 = param_2 + 2;
  } while (iVar7 < 0x10);
  return;
}


/* 0x80040658 */

void FUN_80040658(void)

{
  FUN_800402c0();
  return;
}


/* 0x80040680 */

uint FUN_80040680(byte *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_20;
  uint local_1c;

  local_20 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
  local_1c = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
  if (0 < param_3) {
    do {
      if (param_3 < 8) {
        param_1 = param_1 + param_3;
        uVar2 = 0;
        uVar3 = 0;
        switch(param_3) {
        case 8:
          param_1 = param_1 + -1;
          uVar2 = (uint)*param_1 << 0x18;
        case 7:
          param_1 = param_1 + -1;
          uVar2 = uVar2 | (uint)*param_1 << 0x10;
        case 6:
          param_1 = param_1 + -1;
          uVar2 = uVar2 | (uint)*param_1 << 8;
        case 5:
          param_1 = param_1 + -1;
          uVar2 = *param_1 | uVar2;
        case 4:
          param_1 = param_1 + -1;
          uVar3 = (uint)*param_1 << 0x18;
        case 3:
          param_1 = param_1 + -1;
          uVar3 = uVar3 | (uint)*param_1 << 0x10;
        case 2:
          param_1 = param_1 + -1;
          uVar3 = uVar3 | (uint)*param_1 << 8;
        case 1:
          param_1 = param_1 + -1;
          uVar3 = *param_1 | uVar3;
        }
      }
      else {
        bVar1 = *param_1;
        pbVar4 = param_1 + 1;
        pbVar5 = param_1 + 2;
        pbVar6 = param_1 + 3;
        pbVar7 = param_1 + 4;
        pbVar8 = param_1 + 5;
        pbVar9 = param_1 + 6;
        pbVar10 = param_1 + 7;
        param_1 = param_1 + 8;
        uVar3 = CONCAT13(*pbVar6,CONCAT12(*pbVar5,CONCAT11(*pbVar4,bVar1)));
        uVar2 = CONCAT13(*pbVar10,CONCAT12(*pbVar9,CONCAT11(*pbVar8,*pbVar7)));
      }
      local_20 = uVar3 ^ local_20;
      local_1c = uVar2 ^ local_1c;
      FUN_80041300(&local_20,param_4,1);
      param_3 = param_3 + -8;
    } while (0 < param_3);
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = (char)local_20;
    param_2[1] = (char)(local_20 >> 8);
    param_2[2] = (char)(local_20 >> 0x10);
    param_2[3] = (char)(local_20 >> 0x18);
    param_2[4] = (char)local_1c;
    param_2[5] = (char)(local_1c >> 8);
    param_2[6] = (char)(local_1c >> 0x10);
    param_2[7] = (char)(local_1c >> 0x18);
  }
  return local_1c >> 0x18 | local_1c >> 8 & 0xff00 | (local_1c & 0xff00) << 8 | local_1c << 0x18;
}


/* 0x80040900 */

void FUN_80040900(undefined1 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_30;
  uint local_2c;

  if (param_6 == 0) {
    uVar3 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    uVar5 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      uVar6 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      uVar4 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_30 = uVar6;
      local_2c = uVar4;
      FUN_80041300(&local_30,param_4,0);
      param_1 = param_1 + 8;
      local_30 = local_30 ^ uVar3;
      local_2c = local_2c ^ uVar5;
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      uVar3 = uVar6;
      uVar5 = uVar4;
      param_3 = iVar1;
    }
    if (iVar1 != -8) {
      local_30 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      local_2c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      FUN_80041300(&local_30,param_4,0);
      param_2 = param_2 + param_3;
      local_30 = local_30 ^ uVar3;
      local_2c = local_2c ^ uVar5;
      switch(param_3) {
      case 8:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x18);
      case 7:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x10);
      case 6:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 8);
      case 5:
        param_2 = param_2 + -1;
        *param_2 = (char)local_2c;
      case 4:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x18);
      case 3:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x10);
      case 2:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 8);
      case 1:
        param_2[-1] = (char)local_30;
      }
    }
  }
  else {
    local_30 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    local_2c = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      local_30 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1))) ^ local_30;
      local_2c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4]))) ^
                 local_2c;
      FUN_80041300(&local_30,param_4,1);
      param_1 = param_1 + 8;
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      param_3 = iVar1;
    }
    if (iVar1 != -8) {
      pbVar2 = param_1 + param_3;
      uVar3 = 0;
      uVar5 = 0;
      switch(param_3) {
      case 8:
        pbVar2 = pbVar2 + -1;
        uVar3 = (uint)*pbVar2 << 0x18;
      case 7:
        pbVar2 = pbVar2 + -1;
        uVar3 = uVar3 | (uint)*pbVar2 << 0x10;
      case 6:
        pbVar2 = pbVar2 + -1;
        uVar3 = uVar3 | (uint)*pbVar2 << 8;
      case 5:
        pbVar2 = pbVar2 + -1;
        uVar3 = *pbVar2 | uVar3;
      case 4:
        pbVar2 = pbVar2 + -1;
        uVar5 = (uint)*pbVar2 << 0x18;
      case 3:
        pbVar2 = pbVar2 + -1;
        uVar5 = uVar5 | (uint)*pbVar2 << 0x10;
      case 2:
        pbVar2 = pbVar2 + -1;
        uVar5 = uVar5 | (uint)*pbVar2 << 8;
      case 1:
        uVar5 = pbVar2[-1] | uVar5;
      default:
        local_30 = uVar5 ^ local_30;
        local_2c = uVar3 ^ local_2c;
        FUN_80041300(&local_30,param_4,1);
        *param_2 = (char)local_30;
        param_2[1] = (char)(local_30 >> 8);
        param_2[2] = (char)(local_30 >> 0x10);
        param_2[3] = (char)(local_30 >> 0x18);
        param_2[4] = (char)local_2c;
        param_2[5] = (char)(local_2c >> 8);
        param_2[6] = (char)(local_2c >> 0x10);
        param_2[7] = (char)(local_2c >> 0x18);
      }
    }
  }
  return;
}


/* 0x80040e90 */

void FUN_80040e90(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_resc;
  undefined4 uStack0000008c;
  undefined4 in_stack_0000010c;
  undefined4 in_stack_00000110;
  int in_stack_00000114;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];

  iVar3 = in_stack_00000114;
  uVar2 = in_stack_00000110;
  uVar1 = in_stack_0000010c;
  iVar5 = param_3 - 1;
  if (iVar5 < 0) {
    iVar5 = param_3 + 6;
  }
  iVar4 = param_3 + 7;
  iVar5 = iVar5 >> 3;
  if (iVar4 < 0) {
    iVar4 = param_3 + 0xe;
  }
  iVar4 = (iVar4 >> 3) << 3;
  local_resc = param_4;
  if (in_stack_00000114 == 1) {
    FUN_80040900(param_1,param_2,param_3,&local_resc,in_stack_0000010c,1);
    if (7 < param_3) {
      FUN_805e4eb0(auStack_38,param_2 + iVar5 * 8,8);
    }
    FUN_80040900(param_2,param_2,iVar4,&uStack0000008c,uVar1,0);
    FUN_80040900(param_2,param_2,iVar4,&local_resc,uVar2,1);
    if (7 < param_3) {
      FUN_805e4eb0(auStack_30,param_2 + iVar5 * 8,8);
    }
  }
  else {
    if (7 < param_3) {
      FUN_805e4eb0(auStack_30,param_1 + iVar5 * 8,8);
    }
    FUN_80040900(param_1,param_2,iVar4,&local_resc,uVar2,iVar3);
    FUN_80040900(param_2,param_2,iVar4,&uStack0000008c,uVar1,iVar3 == 0);
    if (7 < param_3) {
      FUN_805e4eb0(auStack_38,param_2 + iVar5 * 8,8);
    }
    FUN_80040900(param_2,param_2,param_3,&local_resc,uVar1,iVar3);
  }
  FUN_805e4eb0(uVar1,auStack_38,8);
  FUN_805e4eb0(uVar2,auStack_30,8);
  return;
}


/* 0x80041090 */

undefined4 FUN_80041090(void)

{
  if (DAT_806c55dc != 0) {
    FUN_805f2cf0(0x80923be0,s_des__s__s__s__s__806c55fc,&DAT_806c55e0,s_risc1_806c55e4,&DAT_806c55ec
                 ,&DAT_806c55f4);
    DAT_806c55dc = 0;
  }
  return 0x80923be0;
}


/* 0x80041100 */

void FUN_80041100(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
  local_c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
  FUN_80041300(&local_10,param_3,param_4);
  *param_2 = (char)local_10;
  param_2[1] = (char)((uint)local_10 >> 8);
  param_2[2] = (char)((uint)local_10 >> 0x10);
  param_2[3] = (char)((uint)local_10 >> 0x18);
  param_2[4] = (char)local_c;
  param_2[5] = (char)((uint)local_c >> 8);
  param_2[6] = (char)((uint)local_c >> 0x10);
  param_2[7] = (char)((uint)local_c >> 0x18);
  return;
}


/* 0x800411e0 */

void FUN_800411e0(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
  local_c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
  if (param_6 == 0) {
    FUN_80044250(&local_10,param_3,param_4,param_5);
  }
  else {
    FUN_80044098(&local_10,param_3,param_4,param_5);
  }
  *param_2 = (char)local_10;
  param_2[1] = (char)((uint)local_10 >> 8);
  param_2[2] = (char)((uint)local_10 >> 0x10);
  param_2[3] = (char)((uint)local_10 >> 0x18);
  param_2[4] = (char)local_c;
  param_2[5] = (char)((uint)local_c >> 8);
  param_2[6] = (char)((uint)local_c >> 0x10);
  param_2[7] = (char)((uint)local_c >> 0x18);
  return;
}


/* 0x80041300 */

void FUN_80041300(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar4 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 4;
  uVar1 = uVar4 >> 0x10 ^ uVar3;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar4 = uVar4 ^ uVar1 << 0x10;
  uVar1 = (uVar3 >> 2 ^ uVar4) & 0x33333333;
  uVar4 = uVar4 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = (uVar4 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 8;
  uVar1 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
  uVar4 = uVar4 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 1;
  uVar4 = (uVar4 >> 0x1d) + uVar4 * 8;
  uVar1 = (uVar3 >> 0x1d) + uVar3 * 8;
  if (param_3 == 0) {
    uVar3 = uVar4 ^ param_2[0x1e];
    uVar2 = ((uVar4 ^ param_2[0x1f]) >> 4) + (uVar4 ^ param_2[0x1f]) * 0x10000000;
    uVar2 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x1c];
    uVar3 = ((uVar2 ^ param_2[0x1d]) >> 4) + (uVar2 ^ param_2[0x1d]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar5 ^ param_2[0x1a];
    uVar3 = ((uVar5 ^ param_2[0x1b]) >> 4) + (uVar5 ^ param_2[0x1b]) * 0x10000000;
    uVar4 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0x18];
    uVar3 = ((uVar4 ^ param_2[0x19]) >> 4) + (uVar4 ^ param_2[0x19]) * 0x10000000;
    uVar2 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x16];
    uVar3 = ((uVar2 ^ param_2[0x17]) >> 4) + (uVar2 ^ param_2[0x17]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0x14];
    uVar3 = ((uVar4 ^ param_2[0x15]) >> 4) + (uVar4 ^ param_2[0x15]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x12];
    uVar3 = ((uVar2 ^ param_2[0x13]) >> 4) + (uVar2 ^ param_2[0x13]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0x10];
    uVar3 = ((uVar4 ^ param_2[0x11]) >> 4) + (uVar4 ^ param_2[0x11]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0xe];
    uVar3 = ((uVar2 ^ param_2[0xf]) >> 4) + (uVar2 ^ param_2[0xf]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0xc];
    uVar3 = ((uVar4 ^ param_2[0xd]) >> 4) + (uVar4 ^ param_2[0xd]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[10];
    uVar3 = ((uVar2 ^ param_2[0xb]) >> 4) + (uVar2 ^ param_2[0xb]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[8];
    uVar3 = ((uVar4 ^ param_2[9]) >> 4) + (uVar4 ^ param_2[9]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[6];
    uVar3 = ((uVar2 ^ param_2[7]) >> 4) + (uVar2 ^ param_2[7]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar5 ^ param_2[4];
    uVar3 = ((uVar5 ^ param_2[5]) >> 4) + (uVar5 ^ param_2[5]) * 0x10000000;
    uVar6 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar6 ^ param_2[2];
    uVar2 = ((uVar6 ^ param_2[3]) >> 4) + (uVar6 ^ param_2[3]) * 0x10000000;
    uVar1 = *param_2;
    uVar3 = param_2[1];
    uVar4 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  else {
    uVar3 = uVar4 ^ *param_2;
    uVar2 = ((uVar4 ^ param_2[1]) >> 4) + (uVar4 ^ param_2[1]) * 0x10000000;
    uVar2 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[2];
    uVar3 = ((uVar2 ^ param_2[3]) >> 4) + (uVar2 ^ param_2[3]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar5 ^ param_2[4];
    uVar3 = ((uVar5 ^ param_2[5]) >> 4) + (uVar5 ^ param_2[5]) * 0x10000000;
    uVar4 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[6];
    uVar3 = ((uVar4 ^ param_2[7]) >> 4) + (uVar4 ^ param_2[7]) * 0x10000000;
    uVar2 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[8];
    uVar3 = ((uVar2 ^ param_2[9]) >> 4) + (uVar2 ^ param_2[9]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[10];
    uVar3 = ((uVar4 ^ param_2[0xb]) >> 4) + (uVar4 ^ param_2[0xb]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0xc];
    uVar3 = ((uVar2 ^ param_2[0xd]) >> 4) + (uVar2 ^ param_2[0xd]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0xe];
    uVar3 = ((uVar4 ^ param_2[0xf]) >> 4) + (uVar4 ^ param_2[0xf]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x10];
    uVar3 = ((uVar2 ^ param_2[0x11]) >> 4) + (uVar2 ^ param_2[0x11]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0x12];
    uVar3 = ((uVar4 ^ param_2[0x13]) >> 4) + (uVar4 ^ param_2[0x13]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x14];
    uVar3 = ((uVar2 ^ param_2[0x15]) >> 4) + (uVar2 ^ param_2[0x15]) * 0x10000000;
    uVar4 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar4 ^ param_2[0x16];
    uVar3 = ((uVar4 ^ param_2[0x17]) >> 4) + (uVar4 ^ param_2[0x17]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar2 ^ param_2[0x18];
    uVar3 = ((uVar2 ^ param_2[0x19]) >> 4) + (uVar2 ^ param_2[0x19]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar5 ^ param_2[0x1a];
    uVar3 = ((uVar5 ^ param_2[0x1b]) >> 4) + (uVar5 ^ param_2[0x1b]) * 0x10000000;
    uVar6 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
    uVar4 = uVar6 ^ param_2[0x1c];
    uVar2 = ((uVar6 ^ param_2[0x1d]) >> 4) + (uVar6 ^ param_2[0x1d]) * 0x10000000;
    uVar1 = param_2[0x1e];
    uVar3 = param_2[0x1f];
    uVar4 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar4 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  uVar1 = uVar4 ^ uVar1;
  uVar3 = ((uVar4 ^ uVar3) >> 4) + (uVar4 ^ uVar3) * 0x10000000;
  uVar1 = uVar6 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
          *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
          *(uint *)(&DAT_8064a070 + (uVar3 & 0xfc)) ^
          *(uint *)(&DAT_8064a270 + ((int)uVar3 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_8064a470 + (uVar3 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_8064a670 + ((int)(uVar3 >> 0x10) >> 8 & 0xfc));
  uVar3 = (uVar4 >> 3) + uVar4 * 0x20000000;
  uVar4 = (uVar1 >> 3) + uVar1 * 0x20000000;
  uVar1 = (uVar4 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 1;
  uVar1 = (uVar3 >> 8 ^ uVar4) & 0xff00ff;
  uVar4 = uVar4 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 8;
  uVar1 = (uVar4 >> 2 ^ uVar3) & 0x33333333;
  uVar3 = uVar3 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 2;
  uVar1 = uVar3 >> 0x10 ^ uVar4;
  uVar4 = uVar4 ^ uVar1 & 0xffff;
  uVar3 = uVar3 ^ uVar1 << 0x10;
  uVar1 = (uVar4 >> 4 ^ uVar3) & 0xf0f0f0f;
  *param_1 = uVar3 ^ uVar1;
  param_1[1] = uVar4 ^ uVar1 << 4;
  return;
}


/* 0x80042a64 */

void FUN_80042a64(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = (*param_1 >> 0x1d) + *param_1 * 8;
  uVar3 = (param_1[1] >> 0x1d) + param_1[1] * 8;
  if (param_3 == 0) {
    uVar1 = uVar4 ^ param_2[0x1e];
    uVar2 = ((uVar4 ^ param_2[0x1f]) >> 4) + (uVar4 ^ param_2[0x1f]) * 0x10000000;
    uVar2 = uVar3 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x1c];
    uVar1 = ((uVar2 ^ param_2[0x1d]) >> 4) + (uVar2 ^ param_2[0x1d]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar5 ^ param_2[0x1a];
    uVar4 = ((uVar5 ^ param_2[0x1b]) >> 4) + (uVar5 ^ param_2[0x1b]) * 0x10000000;
    uVar1 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0x18];
    uVar4 = ((uVar1 ^ param_2[0x19]) >> 4) + (uVar1 ^ param_2[0x19]) * 0x10000000;
    uVar2 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x16];
    uVar4 = ((uVar2 ^ param_2[0x17]) >> 4) + (uVar2 ^ param_2[0x17]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0x14];
    uVar4 = ((uVar1 ^ param_2[0x15]) >> 4) + (uVar1 ^ param_2[0x15]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x12];
    uVar4 = ((uVar2 ^ param_2[0x13]) >> 4) + (uVar2 ^ param_2[0x13]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0x10];
    uVar4 = ((uVar1 ^ param_2[0x11]) >> 4) + (uVar1 ^ param_2[0x11]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0xe];
    uVar4 = ((uVar2 ^ param_2[0xf]) >> 4) + (uVar2 ^ param_2[0xf]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0xc];
    uVar4 = ((uVar1 ^ param_2[0xd]) >> 4) + (uVar1 ^ param_2[0xd]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[10];
    uVar4 = ((uVar2 ^ param_2[0xb]) >> 4) + (uVar2 ^ param_2[0xb]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[8];
    uVar4 = ((uVar1 ^ param_2[9]) >> 4) + (uVar1 ^ param_2[9]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[6];
    uVar4 = ((uVar2 ^ param_2[7]) >> 4) + (uVar2 ^ param_2[7]) * 0x10000000;
    uVar5 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar5 ^ param_2[4];
    uVar4 = ((uVar5 ^ param_2[5]) >> 4) + (uVar5 ^ param_2[5]) * 0x10000000;
    uVar6 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar6 ^ param_2[2];
    uVar2 = ((uVar6 ^ param_2[3]) >> 4) + (uVar6 ^ param_2[3]) * 0x10000000;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar1 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  else {
    uVar1 = uVar4 ^ *param_2;
    uVar2 = ((uVar4 ^ param_2[1]) >> 4) + (uVar4 ^ param_2[1]) * 0x10000000;
    uVar2 = uVar3 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[2];
    uVar1 = ((uVar2 ^ param_2[3]) >> 4) + (uVar2 ^ param_2[3]) * 0x10000000;
    uVar5 = uVar4 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar1 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar5 ^ param_2[4];
    uVar4 = ((uVar5 ^ param_2[5]) >> 4) + (uVar5 ^ param_2[5]) * 0x10000000;
    uVar1 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[6];
    uVar4 = ((uVar1 ^ param_2[7]) >> 4) + (uVar1 ^ param_2[7]) * 0x10000000;
    uVar2 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[8];
    uVar4 = ((uVar2 ^ param_2[9]) >> 4) + (uVar2 ^ param_2[9]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[10];
    uVar4 = ((uVar1 ^ param_2[0xb]) >> 4) + (uVar1 ^ param_2[0xb]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0xc];
    uVar4 = ((uVar2 ^ param_2[0xd]) >> 4) + (uVar2 ^ param_2[0xd]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0xe];
    uVar4 = ((uVar1 ^ param_2[0xf]) >> 4) + (uVar1 ^ param_2[0xf]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x10];
    uVar4 = ((uVar2 ^ param_2[0x11]) >> 4) + (uVar2 ^ param_2[0x11]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0x12];
    uVar4 = ((uVar1 ^ param_2[0x13]) >> 4) + (uVar1 ^ param_2[0x13]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x14];
    uVar4 = ((uVar2 ^ param_2[0x15]) >> 4) + (uVar2 ^ param_2[0x15]) * 0x10000000;
    uVar1 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar1 ^ param_2[0x16];
    uVar4 = ((uVar1 ^ param_2[0x17]) >> 4) + (uVar1 ^ param_2[0x17]) * 0x10000000;
    uVar2 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar2 ^ param_2[0x18];
    uVar4 = ((uVar2 ^ param_2[0x19]) >> 4) + (uVar2 ^ param_2[0x19]) * 0x10000000;
    uVar5 = uVar1 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar3 = uVar5 ^ param_2[0x1a];
    uVar4 = ((uVar5 ^ param_2[0x1b]) >> 4) + (uVar5 ^ param_2[0x1b]) * 0x10000000;
    uVar6 = uVar2 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
    uVar1 = uVar6 ^ param_2[0x1c];
    uVar2 = ((uVar6 ^ param_2[0x1d]) >> 4) + (uVar6 ^ param_2[0x1d]) * 0x10000000;
    uVar3 = param_2[0x1e];
    uVar4 = param_2[0x1f];
    uVar1 = uVar5 ^ *(uint *)(&DAT_80649f70 + (uVar1 & 0xfc)) ^
            *(uint *)(&DAT_8064a170 + ((int)uVar1 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a370 + (uVar1 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a570 + (uVar1 >> 0x18 & 0xfc)) ^
            *(uint *)(&DAT_8064a070 + (uVar2 & 0xfc)) ^
            *(uint *)(&DAT_8064a270 + ((int)uVar2 >> 8 & 0xfc)) ^
            *(uint *)(&DAT_8064a470 + (uVar2 >> 0x10 & 0xfc)) ^
            *(uint *)(&DAT_8064a670 + ((int)(uVar2 >> 0x10) >> 8 & 0xfc));
  }
  uVar3 = uVar1 ^ uVar3;
  uVar4 = ((uVar1 ^ uVar4) >> 4) + (uVar1 ^ uVar4) * 0x10000000;
  uVar3 = uVar6 ^ *(uint *)(&DAT_80649f70 + (uVar3 & 0xfc)) ^
          *(uint *)(&DAT_8064a170 + ((int)uVar3 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_8064a370 + (uVar3 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_8064a570 + (uVar3 >> 0x18 & 0xfc)) ^
          *(uint *)(&DAT_8064a070 + (uVar4 & 0xfc)) ^
          *(uint *)(&DAT_8064a270 + ((int)uVar4 >> 8 & 0xfc)) ^
          *(uint *)(&DAT_8064a470 + (uVar4 >> 0x10 & 0xfc)) ^
          *(uint *)(&DAT_8064a670 + ((int)(uVar4 >> 0x10) >> 8 & 0xfc));
  *param_1 = (uVar1 >> 3) + uVar1 * 0x20000000;
  param_1[1] = (uVar3 >> 3) + uVar3 * 0x20000000;
  return;
}


/* 0x80044098 */

void FUN_80044098(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 4;
  uVar1 = uVar2 >> 0x10 ^ uVar3;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 1;
  FUN_80042a64(param_1,param_2,1);
  FUN_80042a64(param_1,param_3,0);
  FUN_80042a64(param_1,param_4,1);
  uVar1 = (param_1[1] >> 1 ^ *param_1) & 0x55555555;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 1;
  uVar1 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = uVar2 >> 0x10 ^ uVar3;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar3 >> 4 ^ uVar2) & 0xf0f0f0f;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 4;
  return;
}


/* 0x80044250 */

void FUN_80044250(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 4;
  uVar1 = uVar2 >> 0x10 ^ uVar3;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar3 >> 1 ^ uVar2) & 0x55555555;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 1;
  FUN_80042a64(param_1,param_4,0);
  FUN_80042a64(param_1,param_3,1);
  FUN_80042a64(param_1,param_2,0);
  uVar1 = (param_1[1] >> 1 ^ *param_1) & 0x55555555;
  uVar2 = *param_1 ^ uVar1;
  uVar3 = param_1[1] ^ uVar1 << 1;
  uVar1 = (uVar2 >> 8 ^ uVar3) & 0xff00ff;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar3 >> 2 ^ uVar2) & 0x33333333;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 ^ uVar1 << 2;
  uVar1 = uVar2 >> 0x10 ^ uVar3;
  uVar3 = uVar3 ^ uVar1 & 0xffff;
  uVar2 = uVar2 ^ uVar1 << 0x10;
  uVar1 = (uVar3 >> 4 ^ uVar2) & 0xf0f0f0f;
  *param_1 = uVar2 ^ uVar1;
  param_1[1] = uVar3 ^ uVar1 << 4;
  return;
}


/* 0x8004440c */

void FUN_8004440c(undefined1 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6)

{
  int iVar1;
  undefined1 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_30;
  uint local_2c;

  if (param_6 == 0) {
    uVar4 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    uVar6 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      uVar7 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      uVar5 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_30 = uVar7;
      local_2c = uVar5;
      FUN_80041300(&local_30,param_4,0);
      param_1 = param_1 + 8;
      local_30 = local_30 ^ uVar4;
      local_2c = local_2c ^ uVar6;
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      uVar4 = uVar7;
      uVar6 = uVar5;
      param_3 = iVar1;
    }
    uVar5 = uVar4;
    uVar7 = uVar6;
    if (iVar1 != -8) {
      uVar5 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      uVar7 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_30 = uVar5;
      local_2c = uVar7;
      FUN_80041300(&local_30,param_4,0);
      param_2 = param_2 + param_3;
      local_30 = local_30 ^ uVar4;
      local_2c = local_2c ^ uVar6;
      switch(param_3) {
      case 8:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x18);
      case 7:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x10);
      case 6:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 8);
      case 5:
        param_2 = param_2 + -1;
        *param_2 = (char)local_2c;
      case 4:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x18);
      case 3:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x10);
      case 2:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 8);
      case 1:
        param_2[-1] = (char)local_30;
      default:
      }
    }
    *param_5 = (char)uVar5;
    param_5[1] = (char)(uVar5 >> 8);
    param_5[2] = (char)(uVar5 >> 0x10);
    param_5[3] = (char)(uVar5 >> 0x18);
    param_5[4] = (char)uVar7;
    param_5[5] = (char)(uVar7 >> 8);
    param_5[6] = (char)(uVar7 >> 0x10);
    uVar2 = (undefined1)(uVar7 >> 0x18);
  }
  else {
    local_30 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    local_2c = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      local_30 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1))) ^ local_30;
      local_2c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4]))) ^
                 local_2c;
      FUN_80041300(&local_30,param_4,1);
      param_1 = param_1 + 8;
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      param_3 = iVar1;
    }
    uVar4 = 0;
    if (iVar1 != -8) {
      pbVar3 = param_1 + param_3;
      uVar6 = 0;
      switch(param_3) {
      case 8:
        pbVar3 = pbVar3 + -1;
        uVar4 = (uint)*pbVar3 << 0x18;
      case 7:
        pbVar3 = pbVar3 + -1;
        uVar4 = uVar4 | (uint)*pbVar3 << 0x10;
      case 6:
        pbVar3 = pbVar3 + -1;
        uVar4 = uVar4 | (uint)*pbVar3 << 8;
      case 5:
        pbVar3 = pbVar3 + -1;
        uVar4 = *pbVar3 | uVar4;
      case 4:
        pbVar3 = pbVar3 + -1;
        uVar6 = (uint)*pbVar3 << 0x18;
      case 3:
        pbVar3 = pbVar3 + -1;
        uVar6 = uVar6 | (uint)*pbVar3 << 0x10;
      case 2:
        pbVar3 = pbVar3 + -1;
        uVar6 = uVar6 | (uint)*pbVar3 << 8;
      case 1:
        uVar6 = pbVar3[-1] | uVar6;
      default:
        local_30 = uVar6 ^ local_30;
        local_2c = uVar4 ^ local_2c;
        FUN_80041300(&local_30,param_4,1);
        *param_2 = (char)local_30;
        param_2[1] = (char)(local_30 >> 8);
        param_2[2] = (char)(local_30 >> 0x10);
        param_2[3] = (char)(local_30 >> 0x18);
        param_2[4] = (char)local_2c;
        param_2[5] = (char)(local_2c >> 8);
        param_2[6] = (char)(local_2c >> 0x10);
        param_2[7] = (char)(local_2c >> 0x18);
      }
    }
    *param_5 = (char)local_30;
    param_5[1] = (char)(local_30 >> 8);
    param_5[2] = (char)(local_30 >> 0x10);
    param_5[3] = (char)(local_30 >> 0x18);
    param_5[4] = (char)local_2c;
    param_5[5] = (char)(local_2c >> 8);
    param_5[6] = (char)(local_2c >> 0x10);
    uVar2 = (undefined1)(local_2c >> 0x18);
  }
  param_5[7] = uVar2;
  return;
}


/* 0x80044aa0 */

void FUN_80044aa0(undefined1 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 *param_7,int param_8)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_30;
  uint local_2c;

  if (param_8 == 0) {
    uVar11 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
    uVar13 = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      uVar2 = *param_1;
      puVar3 = param_1 + 1;
      puVar4 = param_1 + 2;
      puVar5 = param_1 + 3;
      puVar6 = param_1 + 4;
      puVar7 = param_1 + 5;
      puVar8 = param_1 + 6;
      puVar9 = param_1 + 7;
      param_1 = param_1 + 8;
      uVar14 = CONCAT13(*puVar5,CONCAT12(*puVar4,CONCAT11(*puVar3,uVar2)));
      uVar12 = CONCAT13(*puVar9,CONCAT12(*puVar8,CONCAT11(*puVar7,*puVar6)));
      local_30 = uVar14;
      local_2c = uVar12;
      FUN_80044250(&local_30,param_4,param_5,param_6);
      local_30 = local_30 ^ uVar11;
      local_2c = local_2c ^ uVar13;
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      uVar11 = uVar14;
      uVar13 = uVar12;
      param_3 = iVar1;
    }
    uVar12 = uVar11;
    uVar14 = uVar13;
    if (iVar1 != -8) {
      uVar12 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      uVar14 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_30 = uVar12;
      local_2c = uVar14;
      FUN_80044250(&local_30,param_4,param_5,param_6);
      param_2 = param_2 + param_3;
      local_30 = local_30 ^ uVar11;
      local_2c = local_2c ^ uVar13;
      switch(param_3) {
      case 8:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x18);
      case 7:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 0x10);
      case 6:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_2c >> 8);
      case 5:
        param_2 = param_2 + -1;
        *param_2 = (char)local_2c;
      case 4:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x18);
      case 3:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 0x10);
      case 2:
        param_2 = param_2 + -1;
        *param_2 = (char)(local_30 >> 8);
      case 1:
        param_2[-1] = (char)local_30;
      default:
      }
    }
    *param_7 = (char)uVar12;
    param_7[1] = (char)(uVar12 >> 8);
    param_7[2] = (char)(uVar12 >> 0x10);
    param_7[3] = (char)(uVar12 >> 0x18);
    param_7[4] = (char)uVar14;
    param_7[5] = (char)(uVar14 >> 8);
    param_7[6] = (char)(uVar14 >> 0x10);
    uVar2 = (undefined1)(uVar14 >> 0x18);
  }
  else {
    local_30 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
    local_2c = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
    while (iVar1 = param_3 + -8, -1 < iVar1) {
      uVar2 = *param_1;
      puVar3 = param_1 + 1;
      puVar4 = param_1 + 2;
      puVar5 = param_1 + 3;
      puVar6 = param_1 + 4;
      puVar7 = param_1 + 5;
      puVar8 = param_1 + 6;
      puVar9 = param_1 + 7;
      param_1 = param_1 + 8;
      local_30 = CONCAT13(*puVar5,CONCAT12(*puVar4,CONCAT11(*puVar3,uVar2))) ^ local_30;
      local_2c = CONCAT13(*puVar9,CONCAT12(*puVar8,CONCAT11(*puVar7,*puVar6))) ^ local_2c;
      FUN_80044098(&local_30,param_4,param_5,param_6);
      *param_2 = (char)local_30;
      param_2[1] = (char)(local_30 >> 8);
      param_2[2] = (char)(local_30 >> 0x10);
      param_2[3] = (char)(local_30 >> 0x18);
      param_2[4] = (char)local_2c;
      param_2[5] = (char)(local_2c >> 8);
      param_2[6] = (char)(local_2c >> 0x10);
      param_2[7] = (char)(local_2c >> 0x18);
      param_2 = param_2 + 8;
      param_3 = iVar1;
    }
    uVar11 = 0;
    if (iVar1 != -8) {
      pbVar10 = param_1 + param_3;
      uVar13 = 0;
      switch(param_3) {
      case 8:
        pbVar10 = pbVar10 + -1;
        uVar11 = (uint)*pbVar10 << 0x18;
      case 7:
        pbVar10 = pbVar10 + -1;
        uVar11 = uVar11 | (uint)*pbVar10 << 0x10;
      case 6:
        pbVar10 = pbVar10 + -1;
        uVar11 = uVar11 | (uint)*pbVar10 << 8;
      case 5:
        pbVar10 = pbVar10 + -1;
        uVar11 = *pbVar10 | uVar11;
      case 4:
        pbVar10 = pbVar10 + -1;
        uVar13 = (uint)*pbVar10 << 0x18;
      case 3:
        pbVar10 = pbVar10 + -1;
        uVar13 = uVar13 | (uint)*pbVar10 << 0x10;
      case 2:
        pbVar10 = pbVar10 + -1;
        uVar13 = uVar13 | (uint)*pbVar10 << 8;
      case 1:
        uVar13 = pbVar10[-1] | uVar13;
      default:
        local_30 = uVar13 ^ local_30;
        local_2c = uVar11 ^ local_2c;
        FUN_80044098(&local_30,param_4,param_5,param_6);
        *param_2 = (char)local_30;
        param_2[1] = (char)(local_30 >> 8);
        param_2[2] = (char)(local_30 >> 0x10);
        param_2[3] = (char)(local_30 >> 0x18);
        param_2[4] = (char)local_2c;
        param_2[5] = (char)(local_2c >> 8);
        param_2[6] = (char)(local_2c >> 0x10);
        param_2[7] = (char)(local_2c >> 0x18);
      }
    }
    *param_7 = (char)local_30;
    param_7[1] = (char)(local_30 >> 8);
    param_7[2] = (char)(local_30 >> 0x10);
    param_7[3] = (char)(local_30 >> 0x18);
    param_7[4] = (char)local_2c;
    param_7[5] = (char)(local_2c >> 8);
    param_7[6] = (char)(local_2c >> 0x10);
    uVar2 = (undefined1)(local_2c >> 0x18);
  }
  param_7[7] = uVar2;
  return;
}


/* 0x80045150 */

undefined4 FUN_80045150(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_408 [1024];

  iVar2 = 0x400;
  if (param_2 < 0x401) {
    iVar2 = param_2;
  }
  uVar1 = FUN_800451f0(param_1,auStack_408,iVar2,param_3,param_4);
  FUN_800151c0(auStack_408,0x400);
  return uVar1;
}


/* 0x800451a8 */

void FUN_800451a8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  do {
    FUN_805e05d0(auStack_10,4,param_1);
    iVar1 = FUN_805e50d0(auStack_10,10);
  } while (iVar1 == 0);
  return;
}


/* 0x800451f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800451f0(undefined1 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = FUN_80624370(0x80923c88);
  uVar4 = 0;
  if (iVar1 == 0) {
    _DAT_80923c00 = 0;
    _DAT_80923c04 = (int *)0x0;
    puVar3 = (undefined4 *)FUN_805e2b84();
    _DAT_80923c04 = (int *)*puVar3;
    uVar4 = 0;
    FUN_80045574();
    _DAT_80923c00 = 2;
    puVar3 = (undefined4 *)FUN_805e2bfc();
    FUN_805e0b20(param_4,*puVar3);
    puVar3 = (undefined4 *)FUN_805e2bfc();
    FUN_805e0340(*puVar3);
    *param_1 = 0;
    FUN_805e05d0(param_1,param_3,_DAT_80923c04);
    if (((undefined *)*_DAT_80923c04 == PTR_DAT_80916c00) ||
       ((*_DAT_80923c04 != 0 && (*_DAT_80923c04 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
      if ((*(ushort *)(_DAT_80923c04 + 4) & 0x20) != 0) goto LAB_80045504;
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0x3d0001;
    }
    if (((undefined *)*_DAT_80923c04 == PTR_DAT_80916c00) ||
       ((*_DAT_80923c04 != 0 && (*_DAT_80923c04 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
      if ((*(ushort *)(_DAT_80923c04 + 4) & 0x40) != 0) goto LAB_80045504;
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0x3d0001;
    }
    puVar2 = (undefined1 *)FUN_805e50d0(param_1,10);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_800451a8(_DAT_80923c04);
    }
    else {
      *puVar2 = 0;
    }
    if (param_5 == 0) {
      uVar4 = 1;
    }
    else {
      puVar3 = (undefined4 *)FUN_805e2bfc();
      FUN_805e09d0(*puVar3,s_Verifying_password____s_806c5610,param_4);
      puVar3 = (undefined4 *)FUN_805e2bfc();
      FUN_805e0340(*puVar3);
      *param_2 = 0;
      FUN_805e05d0(param_2,param_3,_DAT_80923c04);
      if (((undefined *)*_DAT_80923c04 == PTR_DAT_80916c00) ||
         ((*_DAT_80923c04 != 0 && (*_DAT_80923c04 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
        if ((*(ushort *)(_DAT_80923c04 + 4) & 0x20) != 0) goto LAB_80045504;
      }
      else {
        puVar3 = (undefined4 *)FUN_805f2470();
        *puVar3 = 0x3d0001;
      }
      puVar2 = (undefined1 *)FUN_805e50d0(param_2,10);
      if (puVar2 == (undefined1 *)0x0) {
        FUN_800451a8(_DAT_80923c04);
      }
      else {
        *puVar2 = 0;
      }
      iVar1 = thunk_FUN_805e5124(param_1,param_2);
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      else {
        puVar3 = (undefined4 *)FUN_805e2bfc();
        FUN_805e09d0(*puVar3,s_Verify_failure_806c562c);
        puVar3 = (undefined4 *)FUN_805e2bfc();
        FUN_805e0340(*puVar3);
      }
    }
  }
LAB_80045504:
  puVar3 = (undefined4 *)FUN_805e2bfc();
  FUN_805e09d0(*puVar3,&DAT_806c563c);
  if (0 < _DAT_80923c00) {
    FUN_800455f4();
  }
  puVar3 = (undefined4 *)FUN_805e2b84();
  if ((int *)*puVar3 != _DAT_80923c04) {
    FUN_805e00c0();
  }
  return uVar4 ^ 1;
}


/* 0x80045574 */

void FUN_80045574(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 1;
  puVar3 = (undefined4 *)&DAT_80923c0c;
  do {
    if ((iVar2 != 0x1e) && (iVar2 != 0x1f)) {
      uVar1 = FUN_805fa8e4(iVar2,FUN_8004566c);
      *puVar3 = uVar1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}


/* 0x800455f4 */

void FUN_800455f4(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 1;
  puVar2 = (undefined4 *)&DAT_80923c0c;
  do {
    if ((iVar1 != 0x1e) && (iVar1 != 0x1f)) {
      FUN_805fa8e4(iVar1,*puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* 0x8004566c */

void FUN_8004566c(void)

{
  FUN_805dffc8(0x80923c88,1);
  return;
}


/* 0x800456a0 */

void FUN_800456a0(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte *param_7,uint *param_8)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte local_40 [4];
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined4 local_38;
  undefined4 local_34;

  iVar7 = 0;
  iVar5 = param_3 + -1;
  uVar6 = *param_8;
  uVar3 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
  local_38 = uVar3;
  uVar4 = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
  local_40[0] = *param_7;
  local_34 = uVar4;
  local_40[1] = param_7[1];
  local_40[2] = param_7[2];
  local_40[3] = param_7[3];
  local_3c = param_7[4];
  local_3b = param_7[5];
  local_3a = param_7[6];
  local_39 = param_7[7];
  if (param_3 != 0) {
    do {
      if (uVar6 == 0) {
        FUN_80044098(&local_38,param_4,param_5,param_6);
        iVar7 = iVar7 + 1;
        local_40[0] = (byte)local_38;
        local_40[1] = (byte)((uint)local_38 >> 8);
        local_40[2] = (byte)((uint)local_38 >> 0x10);
        local_40[3] = (byte)((uint)local_38 >> 0x18);
        local_3c = (byte)local_34;
        local_3b = (byte)((uint)local_34 >> 8);
        local_3a = (byte)((uint)local_34 >> 0x10);
        local_39 = (byte)((uint)local_34 >> 0x18);
        uVar3 = local_38;
        uVar4 = local_34;
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = local_40 + uVar6;
      uVar6 = uVar6 + 1 & 7;
      iVar5 = iVar5 + -1;
      *param_2 = bVar1 ^ *pbVar2;
      param_2 = param_2 + 1;
    } while (iVar5 != -1);
  }
  if (iVar7 != 0) {
    *param_7 = (byte)uVar3;
    param_7[1] = (byte)((uint)uVar3 >> 8);
    param_7[2] = (byte)((uint)uVar3 >> 0x10);
    param_7[3] = (byte)((uint)uVar3 >> 0x18);
    param_7[4] = (byte)uVar4;
    param_7[5] = (byte)((uint)uVar4 >> 8);
    param_7[6] = (byte)((uint)uVar4 >> 0x10);
    param_7[7] = (byte)((uint)uVar4 >> 0x18);
  }
  *param_8 = uVar6;
  return;
}


/* 0x80045900 */

void FUN_80045900(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 *param_7,uint *param_8,int param_9)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;

  uVar4 = *param_8;
  if (param_9 == 0) {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        local_30 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
        local_2c = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
        FUN_80044098(&local_30,param_4,param_5,param_6);
        *param_7 = (char)local_30;
        param_7[1] = (char)((uint)local_30 >> 8);
        param_7[2] = (char)((uint)local_30 >> 0x10);
        param_7[3] = (char)((uint)local_30 >> 0x18);
        param_7[4] = (char)local_2c;
        param_7[5] = (char)((uint)local_2c >> 8);
        param_7[6] = (char)((uint)local_2c >> 0x10);
        param_7[7] = (char)((uint)local_2c >> 0x18);
      }
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = param_7 + uVar4;
      bVar1 = *pbVar2;
      uVar4 = uVar4 + 1 & 7;
      *pbVar2 = bVar3;
      *param_2 = bVar1 ^ bVar3;
      param_2 = param_2 + 1;
    }
  }
  else {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        local_30 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
        local_2c = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
        FUN_80044098(&local_30,param_4,param_5,param_6);
        *param_7 = (char)local_30;
        param_7[1] = (char)((uint)local_30 >> 8);
        param_7[2] = (char)((uint)local_30 >> 0x10);
        param_7[3] = (char)((uint)local_30 >> 0x18);
        param_7[4] = (char)local_2c;
        param_7[5] = (char)((uint)local_2c >> 8);
        param_7[6] = (char)((uint)local_2c >> 0x10);
        param_7[7] = (char)((uint)local_2c >> 0x18);
      }
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = param_7 + uVar4;
      uVar4 = uVar4 + 1 & 7;
      bVar3 = bVar3 ^ *pbVar2;
      *param_2 = bVar3;
      param_2 = param_2 + 1;
      *pbVar2 = bVar3;
    }
  }
  *param_8 = uVar4;
  return;
}


/* 0x80045c30 */

void FUN_80045c30(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined1 *param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  undefined4 local_28;
  undefined4 local_24;

  uVar4 = *param_6;
  if (param_7 == 0) {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        local_28 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
        local_24 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
        FUN_80041300(&local_28,param_4,1);
        *param_5 = (char)local_28;
        param_5[1] = (char)((uint)local_28 >> 8);
        param_5[2] = (char)((uint)local_28 >> 0x10);
        param_5[3] = (char)((uint)local_28 >> 0x18);
        param_5[4] = (char)local_24;
        param_5[5] = (char)((uint)local_24 >> 8);
        param_5[6] = (char)((uint)local_24 >> 0x10);
        param_5[7] = (char)((uint)local_24 >> 0x18);
      }
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = param_5 + uVar4;
      bVar1 = *pbVar2;
      uVar4 = uVar4 + 1 & 7;
      *pbVar2 = bVar3;
      *param_2 = bVar1 ^ bVar3;
      param_2 = param_2 + 1;
    }
  }
  else {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        local_28 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
        local_24 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
        FUN_80041300(&local_28,param_4,1);
        *param_5 = (char)local_28;
        param_5[1] = (char)((uint)local_28 >> 8);
        param_5[2] = (char)((uint)local_28 >> 0x10);
        param_5[3] = (char)((uint)local_28 >> 0x18);
        param_5[4] = (char)local_24;
        param_5[5] = (char)((uint)local_24 >> 8);
        param_5[6] = (char)((uint)local_24 >> 0x10);
        param_5[7] = (char)((uint)local_24 >> 0x18);
      }
      bVar3 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = param_5 + uVar4;
      uVar4 = uVar4 + 1 & 7;
      bVar3 = bVar3 ^ *pbVar2;
      *param_2 = bVar3;
      param_2 = param_2 + 1;
      *pbVar2 = bVar3;
    }
  }
  *param_6 = uVar4;
  return;
}


/* 0x80045f40 */

void FUN_80045f40(byte *param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte local_40 [4];
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined4 local_38;
  undefined4 local_34;

  iVar5 = 0;
  iVar3 = param_3 + -1;
  uVar4 = *param_6;
  local_38 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
  local_40[0] = *param_5;
  local_34 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
  local_40[1] = param_5[1];
  local_40[2] = param_5[2];
  local_40[3] = param_5[3];
  local_3c = param_5[4];
  local_3b = param_5[5];
  local_3a = param_5[6];
  local_39 = param_5[7];
  if (param_3 != 0) {
    do {
      if (uVar4 == 0) {
        FUN_80041300(&local_38,param_4,1);
        iVar5 = iVar5 + 1;
        local_40[0] = (byte)local_38;
        local_40[1] = (byte)((uint)local_38 >> 8);
        local_40[2] = (byte)((uint)local_38 >> 0x10);
        local_40[3] = (byte)((uint)local_38 >> 0x18);
        local_3c = (byte)local_34;
        local_3b = (byte)((uint)local_34 >> 8);
        local_3a = (byte)((uint)local_34 >> 0x10);
        local_39 = (byte)((uint)local_34 >> 0x18);
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = local_40 + uVar4;
      uVar4 = uVar4 + 1 & 7;
      iVar3 = iVar3 + -1;
      *param_2 = bVar1 ^ *pbVar2;
      param_2 = param_2 + 1;
    } while (iVar3 != -1);
  }
  if (iVar5 != 0) {
    *param_5 = (byte)local_38;
    param_5[1] = (byte)((uint)local_38 >> 8);
    param_5[2] = (byte)((uint)local_38 >> 0x10);
    param_5[3] = (byte)((uint)local_38 >> 0x18);
    param_5[4] = (byte)local_34;
    param_5[5] = (byte)((uint)local_34 >> 8);
    param_5[6] = (byte)((uint)local_34 >> 0x10);
    param_5[7] = (byte)((uint)local_34 >> 0x18);
  }
  *param_6 = uVar4;
  return;
}


/* 0x80046288 */

void FUN_80046288(undefined1 *param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                 undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,int param_8)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_40;
  uint local_3c;
  undefined4 local_34;
  uint local_30;
  uint local_2c;

  uVar5 = CONCAT13(param_6[3],CONCAT12(param_6[2],CONCAT11(param_6[1],*param_6)));
  uVar4 = CONCAT13(param_6[7],CONCAT12(param_6[6],CONCAT11(param_6[5],param_6[4])));
  uVar9 = CONCAT13(param_7[3],CONCAT12(param_7[2],CONCAT11(param_7[1],*param_7)));
  uVar10 = CONCAT13(param_7[7],CONCAT12(param_7[6],CONCAT11(param_7[5],param_7[4])));
  local_34 = param_4;
  if (param_8 == 0) {
    local_2c = uVar5;
    local_30 = uVar4;
    uVar5 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    uVar4 = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    while (iVar1 = param_3 + -8, 0 < iVar1) {
      uVar8 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      local_40 = uVar8 ^ uVar9;
      uVar7 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_3c = uVar7 ^ uVar10;
      FUN_80041300(&local_40,local_34,0);
      param_1 = param_1 + 8;
      uVar3 = local_40 ^ uVar5 ^ local_2c;
      uVar5 = local_3c ^ uVar4 ^ local_30;
      *param_2 = (char)uVar3;
      param_2[1] = (char)(uVar3 >> 8);
      param_2[2] = (char)(uVar3 >> 0x10);
      param_2[3] = (char)(uVar3 >> 0x18);
      param_2[4] = (char)uVar5;
      param_2[5] = (char)(uVar5 >> 8);
      param_2[6] = (char)(uVar5 >> 0x10);
      param_2[7] = (char)(uVar5 >> 0x18);
      param_2 = param_2 + 8;
      uVar5 = uVar8;
      uVar4 = uVar7;
      param_3 = iVar1;
    }
    uVar3 = uVar5;
    uVar7 = uVar4;
    if (iVar1 != -8) {
      uVar3 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1)));
      local_40 = uVar3 ^ uVar9;
      uVar7 = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4])));
      local_3c = uVar7 ^ uVar10;
      FUN_80041300(&local_40,local_34,0);
      param_2 = param_2 + param_3;
      uVar4 = local_3c ^ uVar4 ^ local_30;
      uVar5 = local_40 ^ uVar5 ^ local_2c;
      switch(param_3) {
      case 8:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar4 >> 0x18);
      case 7:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar4 >> 0x10);
      case 6:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar4 >> 8);
      case 5:
        param_2 = param_2 + -1;
        *param_2 = (char)uVar4;
      case 4:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar5 >> 0x18);
      case 3:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar5 >> 0x10);
      case 2:
        param_2 = param_2 + -1;
        *param_2 = (char)(uVar5 >> 8);
      case 1:
        param_2[-1] = (char)uVar5;
      default:
      }
    }
    *param_5 = (char)uVar3;
    param_5[1] = (char)(uVar3 >> 8);
    param_5[2] = (char)(uVar3 >> 0x10);
    param_5[3] = (char)(uVar3 >> 0x18);
    param_5[4] = (char)uVar7;
    param_5[5] = (char)(uVar7 >> 8);
    param_5[6] = (char)(uVar7 >> 0x10);
    uVar2 = (undefined1)(uVar7 >> 0x18);
  }
  else {
    local_40 = CONCAT13(param_5[3],CONCAT12(param_5[2],CONCAT11(param_5[1],*param_5)));
    local_3c = CONCAT13(param_5[7],CONCAT12(param_5[6],CONCAT11(param_5[5],param_5[4])));
    uVar3 = local_2c;
    uVar7 = local_30;
    while (local_30 = uVar4, local_2c = uVar5, iVar1 = param_3 + -8, -1 < iVar1) {
      local_40 = CONCAT13(param_1[3],CONCAT12(param_1[2],CONCAT11(param_1[1],*param_1))) ^
                 local_40 ^ local_2c;
      local_3c = CONCAT13(param_1[7],CONCAT12(param_1[6],CONCAT11(param_1[5],param_1[4]))) ^
                 local_3c ^ local_30;
      FUN_80041300(&local_40,local_34,1);
      param_1 = param_1 + 8;
      local_40 = local_40 ^ uVar9;
      *param_2 = (char)local_40;
      param_2[1] = (char)(local_40 >> 8);
      param_2[2] = (char)(local_40 >> 0x10);
      param_2[3] = (char)(local_40 >> 0x18);
      local_3c = local_3c ^ uVar10;
      param_2[4] = (char)local_3c;
      param_2[5] = (char)(local_3c >> 8);
      param_2[6] = (char)(local_3c >> 0x10);
      param_2[7] = (char)(local_3c >> 0x18);
      param_2 = param_2 + 8;
      uVar5 = local_2c;
      uVar4 = local_30;
      uVar3 = local_2c;
      uVar7 = local_30;
      param_3 = iVar1;
    }
    uVar5 = 0;
    if (iVar1 != -8) {
      pbVar6 = param_1 + param_3;
      uVar4 = 0;
      switch(param_3) {
      case 8:
        pbVar6 = pbVar6 + -1;
        uVar5 = (uint)*pbVar6 << 0x18;
      case 7:
        pbVar6 = pbVar6 + -1;
        uVar5 = uVar5 | (uint)*pbVar6 << 0x10;
      case 6:
        pbVar6 = pbVar6 + -1;
        uVar5 = uVar5 | (uint)*pbVar6 << 8;
      case 5:
        pbVar6 = pbVar6 + -1;
        uVar5 = *pbVar6 | uVar5;
      case 4:
        pbVar6 = pbVar6 + -1;
        uVar4 = (uint)*pbVar6 << 0x18;
      case 3:
        pbVar6 = pbVar6 + -1;
        uVar4 = uVar4 | (uint)*pbVar6 << 0x10;
      case 2:
        pbVar6 = pbVar6 + -1;
        uVar4 = uVar4 | (uint)*pbVar6 << 8;
      case 1:
        uVar4 = pbVar6[-1] | uVar4;
      default:
        local_40 = uVar4 ^ local_40 ^ local_2c;
        local_3c = uVar5 ^ local_3c ^ local_30;
        local_30 = uVar7;
        local_2c = uVar3;
        FUN_80041300(&local_40,local_34,1);
        local_40 = local_40 ^ uVar9;
        *param_2 = (char)local_40;
        param_2[1] = (char)(local_40 >> 8);
        param_2[2] = (char)(local_40 >> 0x10);
        param_2[3] = (char)(local_40 >> 0x18);
        local_3c = local_3c ^ uVar10;
        param_2[4] = (char)local_3c;
        param_2[5] = (char)(local_3c >> 8);
        param_2[6] = (char)(local_3c >> 0x10);
        param_2[7] = (char)(local_3c >> 0x18);
      }
    }
    *param_5 = (char)local_40;
    param_5[1] = (char)(local_40 >> 8);
    param_5[2] = (char)(local_40 >> 0x10);
    param_5[3] = (char)(local_40 >> 0x18);
    param_5[4] = (char)local_3c;
    param_5[5] = (char)(local_3c >> 8);
    param_5[6] = (char)(local_3c >> 0x10);
    uVar2 = (undefined1)(local_3c >> 0x18);
  }
  param_5[7] = uVar2;
  return;
}


/* 0x80046a30 */

void FUN_80046a30(byte *param_1,byte *param_2,uint param_3,undefined4 param_4,byte *param_5,
                 int param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte local_30 [16];

  if (param_6 == 1) {
    if (0xf < param_3) {
      do {
        pbVar3 = local_30;
        pbVar4 = param_1;
        pbVar5 = param_5;
        do {
          bVar1 = *pbVar4;
          bVar2 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
          *pbVar3 = bVar1 ^ bVar2;
          pbVar3 = pbVar3 + 1;
        } while (pbVar3 < local_30 + 0x10);
        FUN_800476b0(local_30,param_2,param_4);
        FUN_805e4eb0(param_5,param_2,0x10);
        param_3 = param_3 - 0x10;
        param_1 = param_1 + 0x10;
        param_2 = param_2 + 0x10;
      } while (0xf < param_3);
    }
    if (param_3 == 0) {
      return;
    }
    pbVar3 = local_30;
    if (param_3 != 0) {
      pbVar5 = pbVar3 + param_3;
      pbVar4 = param_5;
      do {
        bVar1 = *param_1;
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        param_1 = param_1 + 1;
        *pbVar3 = bVar1 ^ bVar2;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 < pbVar5);
    }
    if (param_3 < 0x10) {
      pbVar3 = local_30 + param_3;
      pbVar4 = param_5 + param_3;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *pbVar3 = bVar1;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 < local_30 + 0x10);
    }
    FUN_800476b0(local_30,local_30,param_4);
    FUN_805e4eb0(param_2,local_30,0x10);
  }
  else {
    for (; 0xf < param_3; param_3 = param_3 - 0x10) {
      FUN_805e4eb0(local_30,param_1,0x10);
      FUN_80047cfc(param_1,param_2,param_4);
      pbVar3 = param_2;
      pbVar4 = param_5;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *pbVar3 = *pbVar3 ^ bVar1;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 < param_2 + 0x10);
      FUN_805e4eb0(param_5,local_30,0x10);
      param_1 = param_1 + 0x10;
      param_2 = param_2 + 0x10;
    }
    if (param_3 == 0) {
      return;
    }
    FUN_805e4eb0(local_30,param_1,0x10);
    FUN_80047cfc(local_30,local_30,param_4);
    if (param_3 != 0) {
      pbVar4 = param_2 + param_3;
      pbVar3 = param_5;
      do {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        *param_2 = *param_2 ^ bVar1;
        param_2 = param_2 + 1;
      } while (param_2 < pbVar4);
    }
  }
  FUN_805e4eb0(param_5,local_30,0x10);
  return;
}


/* 0x80046c90 */

void FUN_80046c90(byte *param_1,byte *param_2,int param_3,undefined4 param_4,int param_5,
                 uint *param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = *param_6;
  if (param_7 == 0) {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        FUN_800476b0(param_5,param_5,param_4);
      }
      bVar1 = *param_1;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      pbVar3 = (byte *)(param_5 + uVar4);
      uVar4 = uVar4 + 1 & 0xf;
      *param_2 = bVar2 ^ *pbVar3;
      param_2 = param_2 + 1;
      *pbVar3 = bVar1;
    }
  }
  else {
    while (param_3 = param_3 + -1, param_3 != -1) {
      if (uVar4 == 0) {
        FUN_800476b0(param_5,param_5,param_4);
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar3 = (byte *)(param_5 + uVar4);
      uVar4 = uVar4 + 1 & 0xf;
      *param_2 = bVar1 ^ *pbVar3;
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      *pbVar3 = bVar1;
    }
  }
  *param_6 = uVar4;
  return;
}


/* 0x80046de0 */

undefined4 FUN_80046de0(byte *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 == (byte *)0x0 || param_3 == (uint *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if ((param_2 == 0x80 || param_2 == 0xc0) || (uVar1 = 0xfffffffe, param_2 == 0x100)) {
    if (param_2 == 0x80) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0xe;
      if (param_2 == 0xc0) {
        uVar2 = 0xc;
      }
    }
    param_3[0x3c] = uVar2;
    *param_3 = (uint)param_1[3] ^
               (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10 ^ (uint)param_1[2] << 8;
    param_3[1] = (uint)param_1[7] ^
                 (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8;
    param_3[2] = (uint)param_1[0xb] ^
                 (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8;
    param_3[3] = (uint)param_1[0xf] ^
                 (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8;
    if (param_2 == 0x80) {
      puVar3 = &DAT_8064d030;
      do {
        uVar2 = param_3[3];
        param_3[4] = *param_3 ^ *(uint *)(&DAT_8064b830 + (uVar2 >> 0xe & 0x3fc)) & 0xff000000 ^
                     *(uint *)(&DAT_8064b830 + (uVar2 >> 6 & 0x3fc)) & 0xff0000 ^
                     *(uint *)(&DAT_8064b830 + (uVar2 & 0xff) * 4) & 0xff00 ^
                     *(uint *)(&DAT_8064b830 + (uVar2 >> 0x18) * 4) & 0xff ^ *puVar3;
        param_3[5] = param_3[1] ^ param_3[4];
        param_3[6] = param_3[2] ^ param_3[5];
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
        param_3[7] = param_3[3] ^ param_3[6];
        param_3 = param_3 + 4;
      } while (iVar4 != 10);
      uVar1 = 0;
    }
    else {
      param_3[4] = (uint)param_1[0x13] ^
                   (uint)param_1[0x10] << 0x18 ^ (uint)param_1[0x11] << 0x10 ^
                   (uint)param_1[0x12] << 8;
      param_3[5] = (uint)param_1[0x17] ^
                   (uint)param_1[0x14] << 0x18 ^ (uint)param_1[0x15] << 0x10 ^
                   (uint)param_1[0x16] << 8;
      if (param_2 == 0xc0) {
        puVar3 = &DAT_8064d030;
        while( true ) {
          uVar2 = param_3[5];
          param_3[6] = *param_3 ^ *(uint *)(&DAT_8064b830 + (uVar2 >> 0xe & 0x3fc)) & 0xff000000 ^
                       *(uint *)(&DAT_8064b830 + (uVar2 >> 6 & 0x3fc)) & 0xff0000 ^
                       *(uint *)(&DAT_8064b830 + (uVar2 & 0xff) * 4) & 0xff00 ^
                       *(uint *)(&DAT_8064b830 + (uVar2 >> 0x18) * 4) & 0xff ^ *puVar3;
          param_3[7] = param_3[1] ^ param_3[6];
          param_3[8] = param_3[2] ^ param_3[7];
          iVar4 = iVar4 + 1;
          puVar3 = puVar3 + 1;
          param_3[9] = param_3[3] ^ param_3[8];
          uVar1 = 0;
          if (iVar4 == 8) break;
          param_3[10] = param_3[4] ^ param_3[9];
          param_3[0xb] = param_3[5] ^ param_3[10];
          param_3 = param_3 + 6;
        }
      }
      else {
        param_3[6] = (uint)param_1[0x1b] ^
                     (uint)param_1[0x18] << 0x18 ^ (uint)param_1[0x19] << 0x10 ^
                     (uint)param_1[0x1a] << 8;
        param_3[7] = (uint)param_1[0x1f] ^
                     (uint)param_1[0x1c] << 0x18 ^ (uint)param_1[0x1d] << 0x10 ^
                     (uint)param_1[0x1e] << 8;
        uVar1 = 0;
        if (param_2 == 0x100) {
          puVar3 = &DAT_8064d030;
          while( true ) {
            uVar2 = param_3[7];
            param_3[8] = *param_3 ^ *(uint *)(&DAT_8064b830 + (uVar2 >> 0xe & 0x3fc)) & 0xff000000 ^
                         *(uint *)(&DAT_8064b830 + (uVar2 >> 6 & 0x3fc)) & 0xff0000 ^
                         *(uint *)(&DAT_8064b830 + (uVar2 & 0xff) * 4) & 0xff00 ^
                         *(uint *)(&DAT_8064b830 + (uVar2 >> 0x18) * 4) & 0xff ^ *puVar3;
            param_3[9] = param_3[1] ^ param_3[8];
            param_3[10] = param_3[2] ^ param_3[9];
            iVar4 = iVar4 + 1;
            puVar3 = puVar3 + 1;
            param_3[0xb] = param_3[3] ^ param_3[10];
            uVar1 = 0;
            if (iVar4 == 7) break;
            uVar2 = param_3[0xb];
            param_3[0xc] = param_3[4] ^ *(uint *)(&DAT_8064b830 + (uVar2 >> 0x18) * 4) & 0xff000000
                           ^ *(uint *)(&DAT_8064b830 + (uVar2 >> 0xe & 0x3fc)) & 0xff0000 ^
                           *(uint *)(&DAT_8064b830 + (uVar2 >> 6 & 0x3fc)) & 0xff00 ^
                           *(uint *)(&DAT_8064b830 + (uVar2 & 0xff) * 4) & 0xff;
            param_3[0xd] = param_3[5] ^ param_3[0xc];
            param_3[0xe] = param_3[6] ^ param_3[0xd];
            param_3[0xf] = param_3[7] ^ param_3[0xe];
            param_3 = param_3 + 8;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80047330 */

int FUN_80047330(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  iVar1 = FUN_80046de0();
  if (-1 < iVar1) {
    iVar1 = param_3[0x3c] << 2;
    iVar5 = 0;
    if (0 < iVar1) {
      puVar3 = param_3 + param_3[0x3c] * 4;
      puVar2 = param_3;
      do {
        uVar4 = *puVar2;
        *puVar2 = *puVar3;
        *puVar3 = uVar4;
        uVar4 = puVar2[1];
        puVar2[1] = puVar3[1];
        puVar3[1] = uVar4;
        uVar4 = puVar2[2];
        puVar2[2] = puVar3[2];
        puVar3[2] = uVar4;
        uVar4 = puVar2[3];
        iVar5 = iVar5 + 4;
        iVar1 = iVar1 + -4;
        puVar2[3] = puVar3[3];
        puVar2 = puVar2 + 4;
        puVar3[3] = uVar4;
        puVar3 = puVar3 + -4;
      } while (iVar5 < iVar1);
    }
    iVar5 = 1;
    iVar1 = 0;
    puVar2 = param_3;
    if (1 < (int)param_3[0x3c]) {
      do {
        puVar3 = puVar2 + 4;
        *puVar3 = *(uint *)(&DAT_8064bc30 +
                           (*(uint *)(&DAT_8064b830 + (*puVar3 >> 0x18) * 4) & 0xff) * 4) ^
                  *(uint *)(&DAT_8064c030 +
                           (*(uint *)(&DAT_8064b830 + (*puVar3 >> 0xe & 0x3fc)) & 0xff) * 4) ^
                  *(uint *)(&DAT_8064c430 +
                           (*(uint *)(&DAT_8064b830 + (*puVar3 >> 6 & 0x3fc)) & 0xff) * 4) ^
                  *(uint *)(&DAT_8064c830 +
                           (*(uint *)(&DAT_8064b830 + (*puVar3 & 0xff) * 4) & 0xff) * 4);
        puVar2[5] = *(uint *)(&DAT_8064bc30 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[5] >> 0x18) * 4) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c030 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[5] >> 0xe & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c430 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[5] >> 6 & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c830 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[5] & 0xff) * 4) & 0xff) * 4);
        puVar2[6] = *(uint *)(&DAT_8064bc30 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[6] >> 0x18) * 4) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c030 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[6] >> 0xe & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c430 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[6] >> 6 & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c830 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[6] & 0xff) * 4) & 0xff) * 4);
        puVar2[7] = *(uint *)(&DAT_8064bc30 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[7] >> 0x18) * 4) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c030 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[7] >> 0xe & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c430 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[7] >> 6 & 0x3fc)) & 0xff) * 4) ^
                    *(uint *)(&DAT_8064c830 +
                             (*(uint *)(&DAT_8064b830 + (puVar2[7] & 0xff) * 4) & 0xff) * 4);
        iVar5 = iVar5 + 1;
        puVar2 = puVar3;
      } while (iVar5 < (int)param_3[0x3c]);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x800476b0 */

void FUN_800476b0(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int local_3c;

  uVar2 = (uint)param_1[3] ^
          (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10 ^ (uint)param_1[2] << 8 ^ *param_3;
  uVar8 = (uint)param_1[7] ^
          (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8 ^ param_3[1];
  uVar7 = (uint)param_1[0xb] ^
          (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8 ^ param_3[2];
  uVar1 = (uint)param_1[0xf] ^
          (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8 ^
          param_3[3];
  local_3c = (int)param_3[0x3c] >> 1;
  while( true ) {
    local_3c = local_3c + -1;
    uVar5 = *(uint *)(&DAT_8064a830 + (uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar8 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar7 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar1 & 0xff) * 4) ^ param_3[4];
    uVar4 = *(uint *)(&DAT_8064a830 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar7 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar1 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar2 & 0xff) * 4) ^ param_3[5];
    puVar6 = param_3 + 8;
    uVar3 = *(uint *)(&DAT_8064a830 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar1 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar2 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar8 & 0xff) * 4) ^ param_3[6];
    uVar1 = *(uint *)(&DAT_8064a830 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar2 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar8 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar7 & 0xff) * 4) ^ param_3[7];
    if (local_3c == 0) break;
    uVar2 = *(uint *)(&DAT_8064a830 + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar4 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar3 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar1 & 0xff) * 4) ^ *puVar6;
    uVar8 = *(uint *)(&DAT_8064a830 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar3 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar1 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar5 & 0xff) * 4) ^ param_3[9];
    uVar7 = *(uint *)(&DAT_8064a830 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar1 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar5 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar4 & 0xff) * 4) ^ param_3[10];
    uVar1 = *(uint *)(&DAT_8064a830 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064ac30 + (uVar5 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064b030 + (uVar4 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064b430 + (uVar3 & 0xff) * 4) ^ param_3[0xb];
    param_3 = puVar6;
  }
  uVar2 = *(uint *)(&DAT_8064b830 + (uVar5 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064b830 + (uVar4 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064b830 + (uVar3 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064b830 + (uVar1 & 0xff) * 4) & 0xff ^ *puVar6;
  *param_2 = (char)(uVar2 >> 0x18);
  param_2[1] = (char)(uVar2 >> 0x10);
  param_2[2] = (char)(uVar2 >> 8);
  param_2[3] = (char)uVar2;
  uVar2 = *(uint *)(&DAT_8064b830 + (uVar4 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064b830 + (uVar3 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064b830 + (uVar1 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064b830 + (uVar5 & 0xff) * 4) & 0xff ^ param_3[9];
  param_2[4] = (char)(uVar2 >> 0x18);
  param_2[5] = (char)(uVar2 >> 0x10);
  param_2[6] = (char)(uVar2 >> 8);
  param_2[7] = (char)uVar2;
  uVar2 = *(uint *)(&DAT_8064b830 + (uVar3 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064b830 + (uVar1 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064b830 + (uVar5 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064b830 + (uVar4 & 0xff) * 4) & 0xff ^ param_3[10];
  param_2[8] = (char)(uVar2 >> 0x18);
  param_2[9] = (char)(uVar2 >> 0x10);
  param_2[10] = (char)(uVar2 >> 8);
  param_2[0xb] = (char)uVar2;
  uVar1 = *(uint *)(&DAT_8064b830 + (uVar1 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064b830 + (uVar5 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064b830 + (uVar4 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064b830 + (uVar3 & 0xff) * 4) & 0xff ^ param_3[0xb];
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


/* 0x80047cfc */

void FUN_80047cfc(byte *param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int local_3c;

  uVar8 = (uint)param_1[3] ^
          (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10 ^ (uint)param_1[2] << 8 ^ *param_3;
  uVar7 = (uint)param_1[7] ^
          (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8 ^ param_3[1];
  uVar2 = (uint)param_1[0xb] ^
          (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8 ^ param_3[2];
  uVar1 = (uint)param_1[0xf] ^
          (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8 ^
          param_3[3];
  local_3c = (int)param_3[0x3c] >> 1;
  while( true ) {
    local_3c = local_3c + -1;
    uVar5 = *(uint *)(&DAT_8064bc30 + (uVar8 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar1 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar2 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar7 & 0xff) * 4) ^ param_3[4];
    uVar4 = *(uint *)(&DAT_8064bc30 + (uVar7 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar8 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar1 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar2 & 0xff) * 4) ^ param_3[5];
    puVar6 = param_3 + 8;
    uVar3 = *(uint *)(&DAT_8064bc30 + (uVar2 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar7 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar8 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar1 & 0xff) * 4) ^ param_3[6];
    uVar1 = *(uint *)(&DAT_8064bc30 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar2 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar7 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar8 & 0xff) * 4) ^ param_3[7];
    if (local_3c == 0) break;
    uVar8 = *(uint *)(&DAT_8064bc30 + (uVar5 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar1 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar3 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar4 & 0xff) * 4) ^ *puVar6;
    uVar7 = *(uint *)(&DAT_8064bc30 + (uVar4 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar5 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar1 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar3 & 0xff) * 4) ^ param_3[9];
    uVar2 = *(uint *)(&DAT_8064bc30 + (uVar3 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar4 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar5 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar1 & 0xff) * 4) ^ param_3[10];
    uVar1 = *(uint *)(&DAT_8064bc30 + (uVar1 >> 0x18) * 4) ^
            *(uint *)(&DAT_8064c030 + (uVar3 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_8064c430 + (uVar4 >> 6 & 0x3fc)) ^
            *(uint *)(&DAT_8064c830 + (uVar5 & 0xff) * 4) ^ param_3[0xb];
    param_3 = puVar6;
  }
  uVar2 = *(uint *)(&DAT_8064cc30 + (uVar5 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064cc30 + (uVar1 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064cc30 + (uVar3 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064cc30 + (uVar4 & 0xff) * 4) & 0xff ^ *puVar6;
  *param_2 = (char)(uVar2 >> 0x18);
  param_2[1] = (char)(uVar2 >> 0x10);
  param_2[2] = (char)(uVar2 >> 8);
  param_2[3] = (char)uVar2;
  uVar2 = *(uint *)(&DAT_8064cc30 + (uVar4 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064cc30 + (uVar5 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064cc30 + (uVar1 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064cc30 + (uVar3 & 0xff) * 4) & 0xff ^ param_3[9];
  param_2[4] = (char)(uVar2 >> 0x18);
  param_2[5] = (char)(uVar2 >> 0x10);
  param_2[6] = (char)(uVar2 >> 8);
  param_2[7] = (char)uVar2;
  uVar2 = *(uint *)(&DAT_8064cc30 + (uVar3 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064cc30 + (uVar4 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064cc30 + (uVar5 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064cc30 + (uVar1 & 0xff) * 4) & 0xff ^ param_3[10];
  param_2[8] = (char)(uVar2 >> 0x18);
  param_2[9] = (char)(uVar2 >> 0x10);
  param_2[10] = (char)(uVar2 >> 8);
  param_2[0xb] = (char)uVar2;
  uVar1 = *(uint *)(&DAT_8064cc30 + (uVar1 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_8064cc30 + (uVar3 >> 0xe & 0x3fc)) & 0xff0000 ^
          *(uint *)(&DAT_8064cc30 + (uVar4 >> 6 & 0x3fc)) & 0xff00 ^
          *(uint *)(&DAT_8064cc30 + (uVar5 & 0xff) * 4) & 0xff ^ param_3[0xb];
  param_2[0xc] = (char)(uVar1 >> 0x18);
  param_2[0xd] = (char)(uVar1 >> 0x10);
  param_2[0xe] = (char)(uVar1 >> 8);
  param_2[0xf] = (char)uVar1;
  return;
}


/* 0x80048350 */

void FUN_80048350(byte *param_1)

{
  int iVar1;

  iVar1 = ((uint)param_1[0xf] ^
          (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8) + 1;
  param_1[0xc] = (byte)((uint)iVar1 >> 0x18);
  param_1[0xd] = (byte)((uint)iVar1 >> 0x10);
  param_1[0xe] = (byte)((uint)iVar1 >> 8);
  param_1[0xf] = (byte)iVar1;
  if (iVar1 == 0) {
    iVar1 = ((uint)param_1[0xb] ^
            (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8) + 1;
    param_1[8] = (byte)((uint)iVar1 >> 0x18);
    param_1[9] = (byte)((uint)iVar1 >> 0x10);
    param_1[10] = (byte)((uint)iVar1 >> 8);
    param_1[0xb] = (byte)iVar1;
    if (iVar1 == 0) {
      iVar1 = ((uint)param_1[7] ^
              (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8) + 1;
      param_1[4] = (byte)((uint)iVar1 >> 0x18);
      param_1[5] = (byte)((uint)iVar1 >> 0x10);
      param_1[6] = (byte)((uint)iVar1 >> 8);
      param_1[7] = (byte)iVar1;
      if (iVar1 == 0) {
        iVar1 = ((uint)param_1[3] ^
                (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10 ^ (uint)param_1[2] << 8) + 1;
        *param_1 = (byte)((uint)iVar1 >> 0x18);
        param_1[1] = (byte)((uint)iVar1 >> 0x10);
        param_1[2] = (byte)((uint)iVar1 >> 8);
        param_1[3] = (byte)iVar1;
      }
    }
  }
  return;
}


/* 0x80048494 */

void FUN_80048494(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,uint *param_7)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_3 + -1;
  uVar3 = *param_7;
  if (param_3 != 0) {
    do {
      if (uVar3 == 0) {
        FUN_800476b0(param_5,param_6,param_4);
        FUN_80048350(param_5);
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = (byte *)(param_6 + uVar3);
      uVar3 = uVar3 + 1 & 0xf;
      iVar4 = iVar4 + -1;
      *param_2 = bVar1 ^ *pbVar2;
      param_2 = param_2 + 1;
    } while (iVar4 != -1);
  }
  *param_7 = uVar3;
  return;
}


/* 0x80048570 */

void FUN_80048570(void)

{
  int in_a3;

  if (in_a3 == 1) {
    FUN_800476b0();
  }
  else {
    FUN_80047cfc();
  }
  return;
}


/* 0x800485c0 */

void FUN_800485c0(byte *param_1,byte *param_2,int param_3,undefined4 param_4,int param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_3 + -1;
  uVar3 = *param_6;
  if (param_3 != 0) {
    do {
      if (uVar3 == 0) {
        FUN_800476b0(param_5,param_5,param_4);
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar2 = (byte *)(param_5 + uVar3);
      uVar3 = uVar3 + 1 & 0xf;
      iVar4 = iVar4 + -1;
      *param_2 = bVar1 ^ *pbVar2;
      param_2 = param_2 + 1;
    } while (iVar4 != -1);
  }
  *param_6 = uVar3;
  return;
}


/* 0x80048690 */

int FUN_80048690(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_80014db8(8,s_dsa_asn1_c_806c5780,0x46);
    iVar2 = (uint)(puVar1 != (undefined4 *)0x0) << 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    *param_2 = puVar1;
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}


/* 0x800486f0 */

void FUN_800486f0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80048718 */

void FUN_80048718(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d0a0);
  return;
}


/* 0x80048740 */

void FUN_80048740(void)

{
  FUN_800224b0(&DAT_8064d0a0);
  return;
}


/* 0x80048768 */

void FUN_80048768(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064d0a0);
  return;
}


/* 0x80048790 */

int FUN_80048790(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = FUN_800492ac();
    *param_2 = iVar1;
    iVar1 = (uint)(*param_2 != 0) << 1;
  }
  else {
    iVar1 = 1;
    if (param_1 == 2) {
      FUN_80049424(*param_2);
      iVar1 = 2;
      *param_2 = 0;
    }
  }
  return iVar1;
}


/* 0x800487f4 */

void FUN_800487f4(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8004881c */

void FUN_8004881c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d14c);
  return;
}


/* 0x80048844 */

void FUN_80048844(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8004886c */

void FUN_8004886c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d1bc);
  return;
}


/* 0x80048894 */

void FUN_80048894(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800488bc */

void FUN_800488bc(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064d284);
  return;
}


/* 0x80048910 */

uint FUN_80048910(int param_1,uint param_2,int param_3,int *param_4,int *param_5,code *param_6,
                 undefined4 param_7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_110 [24];
  byte local_f8 [20];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [19];
  char local_cd [5];
  byte local_c8 [28];
  int local_ac;
  uint local_a4;
  int local_9c;
  int *local_94;
  int local_8c;
  undefined4 local_84;
  undefined4 *local_7c;
  undefined4 local_74;
  undefined4 local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  uint local_2c;

  local_8c = 0;
  local_7c = (undefined4 *)0x0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 2;
  local_2c = 0;
  local_ac = param_1;
  if (param_1 < 0x200) {
    local_ac = 0x200;
  }
  iVar3 = local_ac + 0x3f;
  if (iVar3 < 0) {
    iVar3 = local_ac + 0x7e;
  }
  local_ac = (iVar3 >> 6) << 6;
  local_a4 = param_2 & -(param_3 < 0x14 ^ 1);
  local_9c = param_3;
  if (0x14 < param_3) {
    local_9c = 0x14;
  }
  local_94 = param_4;
  if (local_a4 != 0 && local_9c == 0x14) {
    FUN_805e4eb0(auStack_110,local_a4,local_9c);
  }
  local_4c = FUN_800334f0();
  if ((((local_4c != 0) && (local_44 = FUN_800334f0(), local_44 != 0)) &&
      (local_3c = FUN_800334f0(), local_3c != 0)) &&
     ((local_2c = FUN_800492ac(), local_2c != 0 && (local_64 = FUN_80037d34(), local_64 != 0)))) {
    FUN_800335d8(local_44);
    uVar4 = FUN_80033614(local_44);
    local_7c = (undefined4 *)FUN_80033614(local_44);
    uVar5 = FUN_80033614(local_44);
    local_74 = FUN_80033614(local_44);
    uVar6 = FUN_80033614(local_44);
    local_84 = FUN_80033614(local_44);
    local_6c = FUN_80033614(local_44);
    uVar7 = FUN_80033614(local_44);
    uVar8 = FUN_80036208();
    FUN_8003bb70(uVar7,uVar8,local_ac + -1);
LAB_80048ae4:
    do {
      iVar3 = local_5c;
      if (param_6 != (code *)0x0) {
        local_5c = local_5c + 1;
        (*param_6)(0,iVar3,param_7);
      }
      bVar1 = local_9c != 0;
      if (bVar1) {
        local_9c = 0;
      }
      else {
        FUN_8005dd1c(auStack_110,0x14);
      }
      FUN_805e4eb0(auStack_e0,auStack_110,0x14);
      FUN_805e4eb0(local_c8,auStack_110,0x14);
      iVar3 = 0x13;
      pcVar9 = local_cd;
      do {
        *pcVar9 = *pcVar9 + '\x01';
        iVar3 = iVar3 + -1;
        if (*pcVar9 != '\0') break;
        pcVar9 = pcVar9 + -1;
      } while (-1 < iVar3);
      uVar8 = FUN_8004a224();
      FUN_8004a6e4(auStack_110,0x14,local_f8,0,uVar8,0);
      uVar8 = FUN_8004a224();
      FUN_8004a6e4(auStack_e0,0x14,local_c8,0,uVar8,0);
      pbVar12 = local_c8;
      pbVar10 = local_f8;
      do {
        bVar2 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        *pbVar10 = *pbVar10 ^ bVar2;
        pbVar10 = pbVar10 + 1;
      } while ((int)pbVar10 < (int)auStack_e4);
      local_f8[0] = local_f8[0] | 0x80;
      local_f8[0x13] = local_f8[0x13] | 1;
      iVar3 = FUN_80036b50(local_f8,0x14,local_74);
      if (iVar3 == 0) break;
      iVar3 = FUN_800398d8(local_74,0x32,param_6,local_3c,param_7,!bVar1);
      if (0 < iVar3) {
        if (param_6 != (code *)0x0) {
          (*param_6)(2,0,param_7);
          (*param_6)(3,0,param_7);
        }
        local_54 = 0;
        iVar3 = (local_ac + -1) / 0xa0;
        do {
          if (param_6 != (code *)0x0 && local_54 != 0) {
            (*param_6)(0,local_54,param_7);
          }
          FUN_80036ad0(uVar5,0);
          iVar14 = 0;
          if (-1 < iVar3) {
            iVar13 = 0;
            do {
              iVar11 = 0x13;
              pcVar9 = local_cd;
              do {
                *pcVar9 = *pcVar9 + '\x01';
                iVar11 = iVar11 + -1;
                if (*pcVar9 != '\0') break;
                pcVar9 = pcVar9 + -1;
              } while (-1 < iVar11);
              uVar8 = FUN_8004a224();
              FUN_8004a6e4(auStack_e0,0x14,local_f8,0,uVar8,0);
              iVar11 = FUN_80036b50(local_f8,0x14,uVar4);
              if (iVar11 == 0) goto LAB_80048f70;
              FUN_8003bb70(uVar4,uVar4,iVar13);
              FUN_8003ca60(uVar5,uVar5,uVar4);
              iVar14 = iVar14 + 1;
              iVar13 = iVar13 + 0xa0;
            } while (iVar14 <= iVar3);
          }
          FUN_80037110(uVar5,local_ac + -1);
          FUN_8003685c(uVar6,uVar5);
          FUN_8003ca60(uVar6,uVar6,uVar7);
          FUN_8003b8e0(uVar4,local_74);
          FUN_800336f0(0,local_84,uVar6,uVar4,local_4c);
          uVar8 = FUN_80036208();
          FUN_8003ceec(uVar4,local_84,uVar8);
          FUN_8003ceec(local_6c,uVar6,uVar4);
          iVar14 = FUN_80036e34(local_6c,uVar7);
          if (-1 < iVar14) {
            iVar14 = FUN_800398d8(local_6c,0x32,param_6,local_3c,param_7,1);
            if (0 < iVar14) {
              if (param_6 != (code *)0x0) {
                (*param_6)(2,1,param_7);
              }
              uVar5 = FUN_80036208();
              FUN_8003ceec(uVar7,local_6c,uVar5);
              FUN_800336f0(uVar4,0,uVar7,local_74,local_4c);
              FUN_80036ad0(uVar7,local_34);
              FUN_80037e3c(local_64,local_6c,local_4c);
              while (((FUN_80034358(local_7c,uVar7,uVar4,local_6c,local_4c,local_64),
                      local_7c[1] == 1 && (*(int *)*local_7c == 1)) && (local_7c[3] == 0))) {
                uVar5 = FUN_80036208();
                FUN_8003ca60(uVar7,uVar7,uVar5);
                local_34 = local_34 + 1;
              }
              if (param_6 != (code *)0x0) {
                (*param_6)(3,1,param_7);
              }
              local_8c = 1;
              goto LAB_80048f70;
            }
            if (iVar14 != 0) goto LAB_80048f70;
          }
          local_54 = local_54 + 1;
        } while (local_54 < 0x1000);
        goto LAB_80048ae4;
      }
    } while (iVar3 == 0);
  }
LAB_80048f70:
  if (local_8c == 0) {
    if (local_2c != 0) {
      FUN_80049424(local_2c);
    }
  }
  else {
    uVar4 = FUN_800367f0(local_6c);
    *(undefined4 *)(local_2c + 0xc) = uVar4;
    uVar4 = FUN_800367f0(local_74);
    *(undefined4 *)(local_2c + 0x10) = uVar4;
    uVar4 = FUN_800367f0(local_7c);
    *(undefined4 *)(local_2c + 0x14) = uVar4;
    if (1 < local_5c && local_a4 != 0) {
      FUN_805e4eb0(local_a4,auStack_110,0x14);
    }
    if (local_94 != (int *)0x0) {
      *local_94 = local_54;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = local_34;
    }
  }
  if (local_4c != 0) {
    FUN_80033568(local_4c);
  }
  if (local_44 != 0) {
    FUN_80033678(local_44);
    FUN_80033568(local_44);
  }
  if (local_3c != 0) {
    FUN_80033568(local_3c);
  }
  if (local_64 != 0) {
    FUN_80037ddc(local_64);
  }
  return local_2c & -local_8c;
}


/* 0x800490e0 */

undefined4 FUN_800490e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar4 = 0;
  puVar3 = (undefined4 *)0x0;
  iVar1 = FUN_800334f0();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      puVar3 = (undefined4 *)FUN_80036490();
      if (puVar3 == (undefined4 *)0x0) goto LAB_800491e4;
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x1c);
    }
    do {
      iVar2 = FUN_8003b2ec(puVar3,*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 0) goto LAB_800491e4;
    } while ((puVar3[1] == 0) || ((puVar3[1] == 1 && (*(int *)*puVar3 == 0))));
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar4 = FUN_80036490();
      if (iVar4 == 0) goto LAB_80049200;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x18);
    }
    iVar2 = FUN_80033f10(iVar4,*(undefined4 *)(param_1 + 0x14),puVar3,*(undefined4 *)(param_1 + 0xc)
                         ,iVar1);
    if (iVar2 != 0) {
      uVar5 = 1;
      *(undefined4 **)(param_1 + 0x1c) = puVar3;
      *(int *)(param_1 + 0x18) = iVar4;
    }
  }
LAB_800491e4:
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_800363e4(iVar4);
  }
LAB_80049200:
  if ((puVar3 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_800363e4(puVar3);
  }
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
  return uVar5;
}


/* 0x80049270 */

int FUN_80049270(void)

{
  if (DAT_806c583c == 0) {
    DAT_806c583c = FUN_80049920();
  }
  return DAT_806c583c;
}


/* 0x800492ac */

void FUN_800492ac(void)

{
  FUN_80049334(0);
  return;
}


/* 0x800492cc */

undefined4 FUN_800492cc(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) != 0) {
    (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))();
  }
  *(int *)(param_1 + 0x3c) = param_2;
  if (*(int *)(param_2 + 0x18) != 0) {
    (**(code **)(param_2 + 0x18))(param_1);
  }
  return 1;
}


/* 0x80049334 */

undefined4 * FUN_80049334(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_80014db8(0x44,s_dsa_lib_c_806c5840,0x72);
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80049270();
    puVar1[0xf] = uVar2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 1;
    puVar1[10] = *(undefined4 *)(puVar1[0xf] + 0x20);
    FUN_8001459c(7,puVar1,puVar1 + 0xd);
    puVar4 = puVar1;
    if ((*(int *)(puVar1[0xf] + 0x18) != 0) &&
       (iVar3 = (**(code **)(puVar1[0xf] + 0x18))(puVar1), iVar3 == 0)) {
      FUN_80014674(7,puVar1,puVar1 + 0xd);
      FUN_800150b8(puVar1);
      puVar4 = (undefined4 *)0x0;
    }
  }
  return puVar4;
}


/* 0x80049424 */

void FUN_80049424(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0x30,0xffffffff,8,s_dsa_lib_c_806c584c,0xb9);
    if (iVar1 < 1) {
      if (*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) != 0) {
        (**(code **)(*(int *)(param_1 + 0x3c) + 0x1c))(param_1);
      }
      FUN_80014674(7,param_1,param_1 + 0x34);
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x1c));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x24));
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80049550 */

bool FUN_80049550(int param_1)

{
  int iVar1;

  iVar1 = FUN_8001374c(param_1 + 0x30,1,8,s_dsa_lib_c_806c5858,0xdb);
  return 1 < iVar1;
}


/* 0x8004958c */

void FUN_8004958c(int param_1)

{
  int iVar1;
  int local_20 [2];
  undefined1 *local_18;
  undefined1 local_10 [8];

  iVar1 = FUN_800362ec(*(undefined4 *)(param_1 + 0x10));
  local_20[0] = iVar1 + 7;
  if (local_20[0] < 0) {
    local_20[0] = iVar1 + 0xe;
  }
  local_20[0] = local_20[0] >> 3;
  local_18 = local_10;
  local_20[1] = 2;
  local_10[0] = 0xff;
  iVar1 = FUN_80022b28(local_20,0);
  FUN_8001cf44(1,iVar1 << 1,0x10);
  return;
}


/* 0x800495f8 */

void FUN_800495f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(7,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8004963c */

void FUN_8004963c(int param_1)

{
  FUN_800146e0(param_1 + 0x34);
  return;
}


/* 0x8004965c */

void FUN_8004965c(int param_1)

{
  FUN_8001479c(param_1 + 0x34);
  return;
}


/* 0x8004967c */

int FUN_8004967c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_8003fa94();
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar1 = FUN_800367f0(*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(iVar2 + 8) = uVar1;
      if (*(int *)(iVar2 + 8) == 0) goto LAB_80049768;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar1 = FUN_800362ec(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = uVar1;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = FUN_800367f0(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(iVar2 + 0xc) = uVar1;
      if (*(int *)(iVar2 + 0xc) == 0) goto LAB_80049768;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar1 = FUN_800367f0(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      if (*(int *)(iVar2 + 0x14) == 0) goto LAB_80049768;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return iVar2;
    }
    uVar1 = FUN_800367f0(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    if (*(int *)(iVar2 + 0x18) != 0) {
      return iVar2;
    }
  }
LAB_80049768:
  if (iVar2 != 0) {
    FUN_8003fbac(iVar2);
  }
  return 0;
}


/* 0x800497a0 */

void FUN_800497a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  (**(code **)(*(int *)(param_3 + 0x3c) + 4))();
  return;
}


/* 0x800497c8 */

bool FUN_800497c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_resc;

  local_resc = param_4;
  iVar1 = FUN_800497a0(param_2,param_3,param_6);
  if (iVar1 == 0) {
    *param_5 = 0;
  }
  else {
    uVar2 = FUN_80048718(iVar1,&local_resc);
    *param_5 = uVar2;
    FUN_80048768(iVar1);
  }
  return iVar1 != 0;
}


/* 0x80049838 */

void FUN_80049838(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x3c) + 8))();
  return;
}


/* 0x80049860 */

void FUN_80049860(void)

{
  int in_a3;

  (**(code **)(*(int *)(in_a3 + 0x3c) + 0xc))();
  return;
}


/* 0x80049888 */

undefined4
FUN_80049888(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_resc;
  int local_18 [2];

  uVar2 = 0xffffffff;
  local_resc = param_4;
  local_18[0] = FUN_80048740();
  if (local_18[0] == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_800486f0(local_18,&local_resc,param_5);
    if (iVar1 != 0) {
      uVar2 = FUN_80049860(param_2,param_3,local_18[0],param_6);
    }
    FUN_80048768(local_18[0]);
  }
  return uVar2;
}


/* 0x80049920 */

undefined ** FUN_80049920(void)

{
  return &PTR_s_OpenSSL_DSA_method_806c5870;
}


/* 0x80049930 */

undefined4 * FUN_80049930(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  int local_28;
  undefined4 local_24;

  iVar3 = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_8003646c(auStack_58);
  FUN_8003646c(auStack_40);
  iVar4 = 0;
  puVar5 = (undefined4 *)0x0;
  if ((((*(int *)(param_3 + 0xc) == 0) || (*(int *)(param_3 + 0x10) == 0)) ||
      (*(int *)(param_3 + 0x14) == 0)) || (iVar3 = FUN_80036490(), iVar3 == 0)) {
LAB_80049b00:
    if (puVar5 != (undefined4 *)0x0) goto LAB_80049b1c;
  }
  else {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_3 + 0x10));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if ((iVar2 >> 3 < param_2 || 0x32 < param_2) || (iVar4 = FUN_800334f0(), iVar4 == 0))
    goto LAB_80049b00;
    if ((*(int *)(param_3 + 0x20) == 0) || (*(int *)(param_3 + 0x24) == 0)) {
      iVar1 = FUN_80049838(param_3,iVar4,&local_28,&local_24);
      if (iVar1 == 0) goto LAB_80049b00;
    }
    else {
      local_28 = *(int *)(param_3 + 0x20);
      *(undefined4 *)(param_3 + 0x20) = 0;
      local_24 = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(param_3 + 0x24) = 0;
    }
    iVar1 = FUN_80036b50(param_1,param_2,auStack_58);
    if (iVar1 == 0) goto LAB_80049b00;
    iVar1 = FUN_800374cc(auStack_40,*(undefined4 *)(param_3 + 0x1c),local_24,
                         *(undefined4 *)(param_3 + 0x10),iVar4);
    if ((iVar1 == 0) || (iVar1 = FUN_8003ca60(iVar3,auStack_40,auStack_58), iVar1 == 0))
    goto LAB_80049b00;
    iVar1 = FUN_80036e34(iVar3,*(undefined4 *)(param_3 + 0x10));
    if (0 < iVar1) {
      FUN_8003ceec(iVar3,iVar3,*(undefined4 *)(param_3 + 0x10));
    }
    iVar1 = FUN_800374cc(iVar3,iVar3,local_28,*(undefined4 *)(param_3 + 0x10),iVar4);
    if (iVar1 == 0) goto LAB_80049b00;
    puVar5 = (undefined4 *)FUN_80048740();
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_24;
      puVar5[1] = iVar3;
      goto LAB_80049b00;
    }
  }
  FUN_800363e4(local_24);
  FUN_800363e4(iVar3);
LAB_80049b1c:
  if (iVar4 != 0) {
    FUN_80033568(iVar4);
  }
  FUN_80036344(auStack_58);
  FUN_80036344(auStack_40);
  if (local_28 != 0) {
    FUN_80036344();
  }
  return puVar5;
}


/* 0x80049b7c */

/* WARNING: Removing unreachable block (ram,0x80049d70) */
/* WARNING: Removing unreachable block (ram,0x80049da0) */

int FUN_80049b7c(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *local_40;
  int local_3c;

  iVar4 = 0;
  iVar5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_8003646c(&local_40);
      iVar1 = param_2;
      if (((param_2 != 0) || (iVar1 = FUN_800334f0(), iVar1 != 0)) &&
         (iVar4 = FUN_80036490(), iVar4 != 0)) {
        do {
          iVar2 = FUN_8003b2ec(&local_40,*(undefined4 *)(param_1 + 0x10));
          if (iVar2 == 0) goto LAB_80049d60;
        } while ((local_3c == 0) || ((local_3c == 1 && (*local_40 == 0))));
        if ((*(int *)(param_1 + 0x2c) == 0) && ((*(uint *)(param_1 + 0x28) & 1) != 0)) {
          uVar3 = FUN_80037d34();
          *(undefined4 *)(param_1 + 0x2c) = uVar3;
          if ((*(int *)(param_1 + 0x2c) != 0) &&
             (iVar2 = FUN_80037e3c(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0xc),
                                   iVar1), iVar2 == 0)) goto LAB_80049d60;
        }
        iVar2 = (**(code **)(*(int *)(param_1 + 0x3c) + 0x14))
                          (param_1,iVar4,*(undefined4 *)(param_1 + 0x14),&local_40,
                           *(undefined4 *)(param_1 + 0xc),iVar1,*(undefined4 *)(param_1 + 0x2c));
        if ((iVar2 != 0) &&
           ((iVar2 = FUN_800336f0(0,iVar4,iVar4,*(undefined4 *)(param_1 + 0x10),iVar1), iVar2 != 0
            && (iVar2 = FUN_80035a20(0,&local_40,*(undefined4 *)(param_1 + 0x10),iVar1), iVar2 != 0)
            ))) {
          if (*param_3 != 0) {
            FUN_80036344(*param_3);
          }
          *param_3 = iVar2;
          if (*param_4 != 0) {
            FUN_80036344(*param_4);
          }
          *param_4 = iVar4;
          iVar5 = 1;
        }
      }
LAB_80049d60:
      if ((iVar5 == 0) && (iVar4 != 0)) {
        FUN_80036344(iVar4);
      }
      if (param_2 == 0) {
        FUN_80033568(iVar1);
      }
      FUN_80036344(&local_40);
      return iVar5;
    }
  }
  return 0;
}


/* 0x80049de8 */

uint FUN_80049de8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];

  uVar5 = 0xffffffff;
  if (*(int *)(param_4 + 0xc) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_4 + 0x10) == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_4 + 0x14) == 0) {
    return 0xffffffff;
  }
  FUN_8003646c(auStack_70);
  FUN_8003646c(auStack_58);
  FUN_8003646c(auStack_40);
  iVar1 = FUN_800334f0();
  if (iVar1 == 0) goto LAB_8004a068;
  puVar4 = (undefined4 *)*param_3;
  if (puVar4[1] == 0) {
    uVar5 = 0;
  }
  else if ((puVar4[1] == 1) && (*(int *)*puVar4 == 0)) {
    uVar5 = 0;
  }
  else if (puVar4[3] == 0) {
    iVar2 = FUN_80036dbc(*param_3,*(undefined4 *)(param_4 + 0x10));
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)param_3[1];
      if (puVar4[1] == 0) {
        uVar5 = 0;
      }
      else if ((puVar4[1] == 1) && (*(int *)*puVar4 == 0)) {
        uVar5 = 0;
      }
      else if (puVar4[3] == 0) {
        iVar2 = FUN_80036dbc(param_3[1],*(undefined4 *)(param_4 + 0x10));
        if (iVar2 < 0) {
          iVar2 = FUN_80035a20(auStack_58,param_3[1],*(undefined4 *)(param_4 + 0x10),iVar1);
          if (iVar2 != 0) {
            iVar2 = FUN_80036b50(param_1,param_2,auStack_70);
            if (((iVar2 != 0) &&
                (iVar2 = FUN_800374cc(auStack_70,auStack_70,auStack_58,
                                      *(undefined4 *)(param_4 + 0x10),iVar1), iVar2 != 0)) &&
               (iVar2 = FUN_800374cc(auStack_58,*param_3,auStack_58,*(undefined4 *)(param_4 + 0x10),
                                     iVar1), iVar2 != 0)) {
              if ((*(int *)(param_4 + 0x2c) == 0) && ((*(uint *)(param_4 + 0x28) & 1) != 0)) {
                uVar3 = FUN_80037d34();
                *(undefined4 *)(param_4 + 0x2c) = uVar3;
                if ((*(int *)(param_4 + 0x2c) != 0) &&
                   (iVar2 = FUN_80037e3c(*(undefined4 *)(param_4 + 0x2c),
                                         *(undefined4 *)(param_4 + 0xc),iVar1), iVar2 == 0))
                goto LAB_8004a058;
              }
              iVar2 = (**(code **)(*(int *)(param_4 + 0x3c) + 0x10))
                                (param_4,auStack_40,*(undefined4 *)(param_4 + 0x14),auStack_70,
                                 *(undefined4 *)(param_4 + 0x18),auStack_58,
                                 *(undefined4 *)(param_4 + 0xc),iVar1,
                                 *(undefined4 *)(param_4 + 0x2c));
              if ((iVar2 != 0) &&
                 (iVar2 = FUN_800336f0(0,auStack_70,auStack_40,*(undefined4 *)(param_4 + 0x10),iVar1
                                      ), iVar2 != 0)) {
                iVar2 = FUN_80036dbc(auStack_70,*param_3);
                uVar5 = (uint)(iVar2 == 0);
              }
            }
          }
        }
        else {
          uVar5 = 0;
        }
      }
      else {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
LAB_8004a058:
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
LAB_8004a068:
  FUN_800363e4(auStack_70);
  FUN_800363e4(auStack_58);
  FUN_800363e4(auStack_40);
  return uVar5;
}


/* 0x8004a0c8 */

undefined4 FUN_8004a0c8(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_80037ddc(*(undefined4 *)(param_1 + 0x2c));
  }
  return 1;
}


/* 0x8004a0f8 */

void FUN_8004a0f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  FUN_80035040(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


/* 0x8004a148 */

void FUN_8004a148(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_80034358(param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8004a190 */

void FUN_8004a190(void)

{
  return;
}


/* 0x8004a1b0 */

void FUN_8004a1b0(int param_1)

{
  FUN_800625b0(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a1d4 */

void FUN_8004a1d4(int param_1)

{
  FUN_80061e60(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a1f8 */

void FUN_8004a1f8(int param_1,undefined4 param_2)

{
  FUN_8006233c(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a224 */

undefined * FUN_8004a224(void)

{
  return &DAT_8064d2a0;
}


/* 0x8004a240 */

void FUN_8004a240(int param_1)

{
  FUN_800535a0(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a264 */

void FUN_8004a264(int param_1)

{
  FUN_80052e80(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a288 */

void FUN_8004a288(int param_1,undefined4 param_2)

{
  FUN_8005335c(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a2b4 */

undefined * FUN_8004a2b4(void)

{
  return &DAT_8064d2f0;
}


/* 0x8004a2d0 */

void FUN_8004a2d0(int param_1)

{
  FUN_80055270(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a2f4 */

void FUN_8004a2f4(int param_1)

{
  FUN_80054b50(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a318 */

void FUN_8004a318(int param_1,undefined4 param_2)

{
  FUN_8005502c(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004a344 */

undefined1 * FUN_8004a344(void)

{
  return &LAB_8064d340;
}


/* 0x8004a360 */

void FUN_8004a360(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x10);
  return;
}


/* 0x8004a384 */

undefined4 FUN_8004a384(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80014db8(0x10,s_digest_c_806c58c0,0x7f);
  FUN_8004a360(uVar1);
  return uVar1;
}


/* 0x8004a3c8 */

void FUN_8004a3c8(undefined4 param_1,undefined4 param_2)

{
  FUN_8004a360();
  FUN_8004a40c(param_1,param_2,0);
  return;
}


/* 0x8004a40c */

void FUN_8004a40c(int *param_1,int param_2)

{
  int iVar1;

  param_1[2] = param_1[2] & 0xfffffffd;
  if (*param_1 != param_2) {
    if ((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) {
      FUN_800150b8(param_1[3]);
    }
    *param_1 = param_2;
    if (*(int *)(param_2 + 0x44) != 0) {
      iVar1 = FUN_80014db8(*(undefined4 *)(param_2 + 0x44),s_digest_c_806c58cc,0xca);
      param_1[3] = iVar1;
    }
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}


/* 0x8004a4b8 */

void FUN_8004a4b8(int *param_1)

{
  (**(code **)(*param_1 + 0x14))();
  return;
}


/* 0x8004a4e0 */

undefined4 FUN_8004a4e0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_8004a518();
  FUN_8004a7e0(param_1);
  return uVar1;
}


/* 0x8004a518 */

undefined4 FUN_8004a518(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (0x24 < *(int *)(*param_1 + 8)) {
    FUN_80013894(s_digest_c_806c58d8,0xe6,s_ctx_>digest_>md_size_<__EVP_MAX__806c58e4);
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(*param_1 + 8);
  }
  if (*(int *)(*param_1 + 0x20) != 0) {
    (**(code **)(*param_1 + 0x20))(param_1);
    param_1[2] = param_1[2] | 2;
  }
  FUN_805e5050(param_1[3],0,*(undefined4 *)(*param_1 + 0x44));
  return uVar1;
}


/* 0x8004a5e4 */

void FUN_8004a5e4(undefined4 param_1,undefined4 param_2)

{
  FUN_8004a360();
  FUN_8004a624(param_1,param_2);
  return;
}


/* 0x8004a624 */

undefined4 FUN_8004a624(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_8004a7e0(param_1);
    FUN_805e4eb0(param_1,param_2,0x10);
    if (*(int *)(*param_1 + 0x44) != 0) {
      iVar2 = FUN_80014db8(*(undefined4 *)(*param_1 + 0x44),s_digest_c_806c590c,0x10e);
      param_1[3] = iVar2;
      FUN_805e4eb0(param_1[3],param_2[3],*(undefined4 *)(*param_1 + 0x44));
    }
    uVar1 = 1;
    if (*(int *)(*param_1 + 0x1c) != 0) {
      uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    }
  }
  return uVar1;
}


/* 0x8004a6e4 */

bool FUN_8004a6e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_30 [8];
  uint local_28;

  FUN_8004a360(auStack_30);
  bVar2 = false;
  local_28 = local_28 | 1;
  iVar1 = FUN_8004a40c(auStack_30,param_5,param_6);
  if (iVar1 != 0) {
    iVar1 = FUN_8004a4b8(auStack_30,param_1,param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_8004a518(auStack_30,param_3,param_4);
      bVar2 = iVar1 != 0;
    }
  }
  FUN_8004a7e0(auStack_30);
  return bVar2;
}


/* 0x8004a7b0 */

void FUN_8004a7b0(undefined4 param_1)

{
  FUN_8004a7e0();
  FUN_800150b8(param_1);
  return;
}


/* 0x8004a7e0 */

undefined4 FUN_8004a7e0(int *param_1)

{
  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x20) != 0)) && ((param_1[2] & 2U) == 0)) {
    (**(code **)(*param_1 + 0x20))();
  }
  if (((*param_1 != 0) && (*(int *)(*param_1 + 0x44) != 0)) && (param_1[3] != 0)) {
    FUN_800151c0(param_1[3],*(undefined4 *)(*param_1 + 0x44));
    FUN_800150b8(param_1[3]);
  }
  FUN_805e5050(param_1,0,0x10);
  return 1;
}


/* 0x8004a8c0 */

undefined4 FUN_8004a8c0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80057ce4(*param_1);
  iVar2 = FUN_80058f5c(uVar1,2,param_1);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = FUN_80057d8c(*param_1);
    uVar1 = FUN_80058f5c(uVar1,2,param_1);
  }
  return uVar1;
}


/* 0x8004a924 */

int FUN_8004a924(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_80057ce4(*param_1);
  iVar2 = FUN_80058f5c(uVar1,1,param_1);
  iVar4 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_80057d8c(*param_1);
    iVar2 = FUN_80058f5c(uVar3,1,param_1);
    iVar4 = 0;
    if ((iVar2 != 0) && (iVar4 = iVar2, *param_1 != param_1[1])) {
      uVar3 = FUN_80057ce4(param_1[1]);
      iVar2 = FUN_80058f5c(uVar3,0x8001,uVar1);
      iVar4 = 0;
      if (iVar2 != 0) {
        uVar3 = FUN_80057d8c(param_1[1]);
        iVar4 = FUN_80058f5c(uVar3,0x8001,uVar1);
      }
    }
  }
  return iVar4;
}


/* 0x8004a9f8 */

void FUN_8004a9f8(undefined4 param_1)

{
  FUN_80058e8c(param_1,2);
  return;
}


/* 0x8004aa18 */

void FUN_8004aa18(undefined4 param_1)

{
  FUN_80058e8c(param_1,1);
  return;
}


/* 0x8004aa38 */

void FUN_8004aa38(void)

{
  FUN_800593b4(2);
  FUN_800593b4(1);
  FUN_800593b4(0xffffffff);
  FUN_8004ac78();
  return;
}


/* 0x8004aa70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8004aa70(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  bool bVar2;
  int local_80 [4];
  undefined1 auStack_70 [80];

  local_80[0] = FUN_80057e34();
  if (local_80[0] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_8006a0dc(_DAT_80923d30,local_80);
  }
  if (iVar1 == -1) {
    if (param_1 == 0) {
      FUN_805e52d0(auStack_70,&DAT_806c5930);
    }
    else {
      FUN_80016ee4(auStack_70,0x50,param_1);
    }
    FUN_8004a190(2,s_TYPE__806c5938,auStack_70);
    bVar2 = false;
  }
  else {
    if (param_2 == 0) {
      param_3 = 0;
    }
    else if (param_3 == -1) {
      param_3 = FUN_805e5490(param_2);
    }
    iVar1 = FUN_8006a3d8(_DAT_80923d30,iVar1);
    iVar1 = (**(code **)(iVar1 + 0xc))
                      (param_5,param_2,param_3,param_4,*(undefined4 *)(iVar1 + 4),
                       *(undefined4 *)(iVar1 + 8),param_6);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x8004abc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8004abc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (_DAT_80923d30 == 0) {
    _DAT_80923d30 = FUN_80069dec(&LAB_8004abac);
  }
  puVar2 = (undefined4 *)FUN_80014db8(0x10,s_evp_pbe_c_806c5940,0x78);
  iVar1 = _DAT_80923d30;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    puVar2[3] = param_4;
    FUN_8006a1e8(iVar1);
  }
  return puVar2 != (undefined4 *)0x0;
}


/* 0x8004ac78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004ac78(void)

{
  FUN_8006a2f4(_DAT_80923d30,FUN_800150b8);
  _DAT_80923d30 = 0;
  return;
}


/* 0x8004acb0 */

undefined4 FUN_8004acb0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_58 [40];
  undefined1 auStack_30 [16];
  undefined4 local_20 [2];

  bVar5 = false;
  iVar4 = 0;
  iVar2 = *param_1;
  do {
    if (*(int *)(iVar2 + 0x2c) == 0) break;
    iVar4 = iVar4 + 1;
    if (*param_4 == *(int *)(iVar2 + 0x2c)) {
      bVar5 = true;
      break;
    }
    iVar2 = iVar2 + 4;
  } while (iVar4 < 4);
  if (bVar5) {
    FUN_8004a360(auStack_30);
    FUN_8004a624(auStack_30,param_1);
    FUN_8004a518(auStack_30,auStack_58,local_20);
    FUN_8004a7e0(auStack_30);
    puVar3 = (undefined4 *)*param_1;
    if (puVar3[10] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*(code *)puVar3[10])(*puVar3,auStack_58,local_20[0],param_2,param_3,param_4[3]);
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8004adb0 */

undefined4 FUN_8004adb0(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 6) {
    uVar1 = *(undefined4 *)(param_1[3] + 0x10);
  }
  else {
    if (*param_1 != 0x74) {
      return 0;
    }
    uVar1 = *(undefined4 *)(param_1[3] + 0xc);
  }
  uVar1 = FUN_800362ec(uVar1);
  return uVar1;
}


/* 0x8004ae08 */

undefined4 FUN_8004ae08(int *param_1)

{
  undefined4 uVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 6) {
      uVar1 = FUN_800603f4(param_1[3]);
      return uVar1;
    }
    if (*param_1 == 0x74) {
      uVar1 = FUN_8004958c(param_1[3]);
      return uVar1;
    }
  }
  return 0;
}


/* 0x8004ae90 */

undefined4 FUN_8004ae90(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 == *param_2) {
    iVar2 = FUN_8004afbc(param_2);
    uVar1 = 0;
    if ((iVar2 == 0) && (uVar1 = 1, *param_1 == 0x74)) {
      iVar2 = FUN_800367f0(*(undefined4 *)(param_2[3] + 0xc));
      uVar1 = 0;
      if (iVar2 != 0) {
        if (*(int *)(param_1[3] + 0xc) != 0) {
          FUN_800363e4(*(undefined4 *)(param_1[3] + 0xc));
        }
        *(int *)(param_1[3] + 0xc) = iVar2;
        iVar2 = FUN_800367f0(*(undefined4 *)(param_2[3] + 0x10));
        uVar1 = 0;
        if (iVar2 != 0) {
          if (*(int *)(param_1[3] + 0x10) != 0) {
            FUN_800363e4(*(undefined4 *)(param_1[3] + 0x10));
          }
          *(int *)(param_1[3] + 0x10) = iVar2;
          iVar2 = FUN_800367f0(*(undefined4 *)(param_2[3] + 0x14));
          uVar1 = 0;
          if (iVar2 != 0) {
            if (*(int *)(param_1[3] + 0x14) != 0) {
              FUN_800363e4(*(undefined4 *)(param_1[3] + 0x14));
            }
            *(int *)(param_1[3] + 0x14) = iVar2;
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8004afbc */

undefined4 FUN_8004afbc(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 == 0x74) {
    iVar2 = param_1[3];
    uVar1 = 1;
    if (((*(int *)(iVar2 + 0xc) != 0) && (uVar1 = 1, *(int *)(iVar2 + 0x10) != 0)) &&
       (uVar1 = 0, *(int *)(iVar2 + 0x14) == 0)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8004b000 */

undefined4 FUN_8004b000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 == 0x74) {
    uVar1 = 0xffffffff;
    if (*param_2 == 0x74) {
      iVar2 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0xc),*(undefined4 *)(param_2[3] + 0xc));
      uVar1 = 0;
      if (iVar2 == 0) {
        iVar2 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0x10),*(undefined4 *)(param_2[3] + 0x10));
        uVar1 = 0;
        if (iVar2 == 0) {
          iVar2 = FUN_80036e34(*(undefined4 *)(param_1[3] + 0x14),*(undefined4 *)(param_2[3] + 0x14)
                              );
          uVar1 = 0;
          if (iVar2 == 0) {
            uVar1 = 1;
          }
        }
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8004b0b4 */

undefined4 * FUN_8004b0b4(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x18,s_p_lib_c_806c5950,0xb8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    puVar1[5] = 0;
    puVar1[4] = 1;
  }
  return puVar1;
}


/* 0x8004b108 */

bool FUN_8004b108(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_1 == (undefined4 *)0x0) {
    bVar2 = false;
  }
  else {
    if (param_1[3] != 0) {
      FUN_8004b438(param_1);
    }
    uVar1 = FUN_8004b33c(param_2);
    bVar2 = param_3 != 0;
    *param_1 = uVar1;
    param_1[1] = param_2;
    param_1[3] = param_3;
  }
  return bVar2;
}


/* 0x8004b180 */

int FUN_8004b180(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8004b108(param_1,6,param_2);
  if (iVar1 != 0) {
    FUN_80060334(param_2);
  }
  return iVar1;
}


/* 0x8004b1d0 */

int FUN_8004b1d0(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*param_1 == 6) {
    FUN_80060334(param_1[3]);
    iVar1 = param_1[3];
  }
  return iVar1;
}


/* 0x8004b214 */

int FUN_8004b214(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8004b108(param_1,0x74,param_2);
  if (iVar1 != 0) {
    FUN_80049550(param_2);
  }
  return iVar1;
}


/* 0x8004b264 */

int FUN_8004b264(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*param_1 == 0x74) {
    FUN_80049550(param_1[3]);
    iVar1 = param_1[3];
  }
  return iVar1;
}


/* 0x8004b2a8 */

int FUN_8004b2a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8004b108(param_1,0x1c,param_2);
  if (iVar1 != 0) {
    FUN_8003fcf0(param_2);
  }
  return iVar1;
}


/* 0x8004b2f8 */

int FUN_8004b2f8(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*param_1 == 0x1c) {
    FUN_8003fcf0(param_1[3]);
    iVar1 = param_1[3];
  }
  return iVar1;
}


/* 0x8004b33c */

undefined4 FUN_8004b33c(int param_1)

{
  if (param_1 < 0x44) {
    if (param_1 < 0x42) {
      if (param_1 != 0x13) {
        if (0x13 < param_1) {
          if (param_1 == 0x1c) {
            return 0x1c;
          }
          return 0;
        }
        if (param_1 != 6) {
          return 0;
        }
      }
      return 6;
    }
  }
  else if (param_1 != 0x71) {
    if (param_1 < 0x72) {
      if (param_1 != 0x46) {
        return 0;
      }
    }
    else if (param_1 != 0x74) {
      return 0;
    }
  }
  return 0x74;
}


/* 0x8004b3d8 */

void FUN_8004b3d8(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 8,0xffffffff,10,s_p_lib_c_806c5958,0x128);
    if (iVar1 < 1) {
      FUN_8004b438(param_1);
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x8004b438 */

void FUN_8004b438(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0x42) {
    if (iVar1 < 0x43) {
      if (iVar1 != 0x13) {
        if (0x13 < iVar1) {
          if (iVar1 == 0x1c) {
            FUN_8003fbac(param_1[3]);
            return;
          }
          return;
        }
        if (iVar1 != 6) {
          return;
        }
      }
      FUN_800601c0(param_1[3]);
      return;
    }
    if (iVar1 != 0x71) {
      if (iVar1 < 0x72) {
        if (iVar1 != 0x46) {
          return;
        }
      }
      else if (iVar1 != 0x74) {
        return;
      }
    }
  }
  FUN_80049424(param_1[3]);
  return;
}


/* 0x8004b510 */

void FUN_8004b510(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x8c);
  return;
}


/* 0x8004b534 */

void FUN_8004b534(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  if (param_2 != 0) {
    FUN_8004b510();
  }
  FUN_8004b5b0(param_1,param_2,0,param_3,param_4,param_5);
  return;
}


/* 0x8004b5b0 */

undefined4
FUN_8004b5b0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_6 == -1) {
    uVar3 = param_1[2];
  }
  else {
    uVar3 = (uint)(param_6 != 0);
    param_1[2] = uVar3;
  }
  if (param_2 == 0) {
    iVar1 = *param_1;
LAB_8004b670:
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    FUN_8004bf20(param_1);
    param_1[2] = uVar3;
    *param_1 = param_2;
    iVar1 = FUN_80014db8(*(undefined4 *)(*param_1 + 0x20),s_evp_enc_c_806c598c,0x97);
    param_1[0x18] = iVar1;
    param_1[0x16] = *(int *)(param_2 + 8);
    param_1[0x17] = 0;
    if ((*(uint *)(*param_1 + 0x10) & 0x40) != 0) {
      iVar1 = FUN_8004c058(param_1,0,0,0);
      goto LAB_8004b670;
    }
  }
  iVar1 = *param_1;
  if (((*(int *)(iVar1 + 4) != 1) && (*(int *)(iVar1 + 4) != 8)) && (*(int *)(iVar1 + 4) != 0x10)) {
    FUN_80013894(s_evp_enc_c_806c5998,0xae,s_ctx_>cipher_>block_size____1____c_806c59a4);
  }
  if ((*(uint *)(*param_1 + 0x10) & 0x10) != 0) goto switchD_8004b6f8_caseD_0;
  switch(*(uint *)(*param_1 + 0x10) & 7) {
  case 0:
  case 1:
    goto switchD_8004b6f8_caseD_0;
  case 3:
  case 4:
    param_1[0x14] = 0;
  case 2:
    if (0x10 < *(uint *)(*param_1 + 0xc)) {
      FUN_80013894(s_evp_enc_c_806c5a04,0xbe,s_EVP_CIPHER_CTX_iv_length_ctx__<__806c5a10);
    }
    if (param_5 != 0) {
      FUN_805e4eb0(param_1 + 4,param_5,*(undefined4 *)(*param_1 + 0xc));
    }
    FUN_805e4eb0(param_1 + 8,param_1 + 4,*(undefined4 *)(*param_1 + 0xc));
switchD_8004b6f8_caseD_0:
    if (((param_4 == 0) && ((*(uint *)(*param_1 + 0x10) & 0x20) == 0)) ||
       (iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_4,param_5,uVar3), iVar1 != 0)) {
      param_1[3] = 0;
      param_1[0x19] = 0;
      uVar2 = 1;
      param_1[0x1a] = *(int *)(*param_1 + 4) + -1;
    }
    else {
switchD_8004b6f8_default:
      uVar2 = 0;
    }
    return uVar2;
  default:
    goto switchD_8004b6f8_default;
  }
}


/* 0x8004b7e8 */

void FUN_8004b7e8(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_8004bc3c();
  }
  else {
    FUN_8004b938();
  }
  return;
}


/* 0x8004b828 */

void FUN_8004b828(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_8004bdd8();
  }
  else {
    FUN_8004bb4c();
  }
  return;
}


/* 0x8004b864 */

void FUN_8004b864(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_8004bdb8();
  }
  else {
    FUN_8004bb2c();
  }
  return;
}


/* 0x8004b8a0 */

void FUN_8004b8a0(void)

{
  FUN_8004b534();
  return;
}


/* 0x8004b8c4 */

void FUN_8004b8c4(void)

{
  FUN_8004b5b0();
  return;
}


/* 0x8004b8f0 */

void FUN_8004b8f0(void)

{
  FUN_8004b534();
  return;
}


/* 0x8004b910 */

void FUN_8004b910(void)

{
  FUN_8004b5b0();
  return;
}


/* 0x8004b938 */

undefined4 FUN_8004b938(int *param_1,int param_2,uint *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if ((int)param_5 < 1) {
    FUN_80013894(s_evp_enc_c_806c5a40,0x105,s_inl_>_0_806c5a4c);
  }
  if ((param_1[3] == 0) && ((param_5 & param_1[0x1a]) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,param_5);
    if (iVar1 != 0) {
      *param_3 = param_5;
      return 1;
    }
    *param_3 = 0;
LAB_8004b9dc:
    uVar2 = 0;
  }
  else {
    iVar1 = param_1[3];
    uVar4 = *(uint *)(*param_1 + 4);
    if (0x20 < uVar4) {
      FUN_80013894(s_evp_enc_c_806c5a54,0x115,s_bl_<__sizeof_ctx_>buf_806c5a60);
    }
    iVar3 = uVar4 - iVar1;
    if (iVar1 == 0) {
      *param_3 = 0;
    }
    else {
      if ((int)param_5 < iVar3) {
        FUN_805e4eb0((int)param_1 + iVar1 + 0x30,param_4,param_5);
        param_1[3] = param_1[3] + param_5;
        *param_3 = 0;
        return 1;
      }
      FUN_805e4eb0((int)param_1 + iVar1 + 0x30,param_4,iVar3);
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar4);
      param_5 = param_5 - iVar3;
      if (iVar1 == 0) goto LAB_8004b9dc;
      param_4 = param_4 + iVar3;
      param_2 = param_2 + uVar4;
      *param_3 = uVar4;
    }
    uVar4 = param_5 & uVar4 - 1;
    iVar1 = param_5 - uVar4;
    if (0 < iVar1) {
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_4,iVar1);
      if (iVar3 == 0) {
        return 0;
      }
      *param_3 = *param_3 + iVar1;
    }
    if (uVar4 != 0) {
      FUN_805e4eb0(param_1 + 0xc,param_4 + iVar1,uVar4);
    }
    param_1[3] = uVar4;
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8004bb2c */

void FUN_8004bb2c(void)

{
  FUN_8004bb4c();
  return;
}


/* 0x8004bb4c */

int FUN_8004bb4c(int *param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(*param_1 + 4);
  if (0x20 < uVar4) {
    FUN_80013894(s_evp_enc_c_806c5a78,0x146,s_b_<__sizeof_ctx_>buf_806c5a84);
  }
  iVar2 = 1;
  if (uVar4 == 1) {
    *param_3 = 0;
  }
  else {
    iVar3 = param_1[3];
    if ((param_1[0x17] & 0x100U) == 0) {
      cVar1 = (char)iVar3;
      for (; iVar3 < (int)uVar4; iVar3 = iVar3 + 1) {
        *(char *)((int)param_1 + iVar3 + 0x30) = (char)uVar4 - cVar1;
      }
      iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_1 + 0xc,uVar4);
      if (iVar2 != 0) {
        *param_3 = uVar4;
      }
    }
    else {
      iVar2 = 0;
      if (iVar3 == 0) {
        *param_3 = 0;
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}


/* 0x8004bc3c */

undefined4 FUN_8004bc3c(int *param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_5 == 0) {
    *param_3 = 0;
    uVar1 = 1;
  }
  else if ((param_1[0x17] & 0x100U) == 0) {
    uVar4 = *(uint *)(*param_1 + 4);
    if (0x20 < uVar4) {
      FUN_80013894(s_evp_enc_c_806c5a9c,0x173,s_b_<__sizeof_ctx_>final_806c5aa8);
    }
    iVar2 = param_1[0x19];
    if (iVar2 != 0) {
      FUN_805e4eb0(param_2,param_1 + 0x1b,uVar4);
      param_2 = param_2 + uVar4;
    }
    iVar3 = FUN_8004b938(param_1,param_2,param_3,param_4,param_5);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      if (((int)uVar4 < 2) || (param_1[3] != 0)) {
        param_1[0x19] = 0;
      }
      else {
        *param_3 = *param_3 - uVar4;
        param_1[0x19] = 1;
        FUN_805e4eb0(param_1 + 0x1b,param_2 + *param_3,uVar4);
      }
      uVar1 = 1;
      if (iVar2 != 0) {
        *param_3 = *param_3 + uVar4;
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = FUN_8004b938(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x8004bdb8 */

void FUN_8004bdb8(void)

{
  FUN_8004bdd8();
  return;
}


/* 0x8004bdd8 */

undefined4 FUN_8004bdd8(int *param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  *param_3 = 0;
  uVar5 = *(uint *)(*param_1 + 4);
  if ((param_1[0x17] & 0x100U) == 0) {
    if (1 < (int)uVar5) {
      if (param_1[3] != 0) {
        return 0;
      }
      if (param_1[0x19] == 0) {
        return 0;
      }
      if (0x20 < uVar5) {
        FUN_80013894(s_evp_enc_c_806c5ac0,0x1b2,s_b_<__sizeof_ctx_>final_806c5acc);
      }
      uVar2 = (uint)*(byte *)((int)param_1 + uVar5 + 0x6b);
      if ((int)uVar5 < (int)uVar2) {
        return 0;
      }
      iVar3 = 0;
      if (uVar2 != 0) {
        do {
          iVar3 = iVar3 + 1;
          if (*(byte *)((int)param_1 + uVar5 + 0x6b) != uVar2) {
            return 0;
          }
          uVar5 = uVar5 - 1;
        } while (iVar3 < (int)uVar2);
      }
      iVar4 = *(int *)(*param_1 + 4) - uVar2;
      iVar3 = 0;
      if (0 < iVar4) {
        do {
          iVar1 = iVar3 + 0x6c;
          iVar3 = iVar3 + 1;
          *param_2 = *(undefined1 *)((int)param_1 + iVar1);
          param_2 = param_2 + 1;
        } while (iVar3 < iVar4);
      }
      *param_3 = iVar4;
      return 1;
    }
  }
  else if (param_1[3] != 0) {
    return 0;
  }
  *param_3 = 0;
  return 1;
}


/* 0x8004bf20 */

undefined4 FUN_8004bf20(int *param_1)

{
  int iVar1;

  if (*param_1 != 0) {
    if ((*(int *)(*param_1 + 0x1c) != 0) && (iVar1 = (**(code **)(*param_1 + 0x1c))(), iVar1 == 0))
    {
      return 0;
    }
    if (param_1[0x18] != 0) {
      FUN_800151c0(param_1[0x18],*(undefined4 *)(*param_1 + 0x20));
    }
  }
  if (param_1[0x18] != 0) {
    FUN_800150b8(param_1[0x18]);
  }
  FUN_805e5050(param_1,0,0x8c);
  return 1;
}


/* 0x8004bfc0 */

undefined4 FUN_8004bfc0(int *param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(*param_1 + 0x10) & 0x80) == 0) {
    uVar1 = 1;
    if (((param_1[0x16] != param_2) && (uVar1 = 0, 0 < param_2)) &&
       (uVar1 = 0, (*(uint *)(*param_1 + 0x10) & 8) != 0)) {
      param_1[0x16] = param_2;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = FUN_8004c058(param_1,1,param_2,0);
  }
  return uVar1;
}


/* 0x8004c058 */

uint FUN_8004c058(int *param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = 0;
    if (*(int *)(*param_1 + 0x2c) != 0) {
      uVar1 = (**(code **)(*param_1 + 0x2c))();
      uVar1 = uVar1 & -(uint)(uVar1 != 0xffffffff);
    }
  }
  return uVar1;
}


/* 0x8004c0b0 */

void FUN_8004c0b0(int param_1)

{
  FUN_800625b0(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004c0d4 */

void FUN_8004c0d4(int param_1)

{
  FUN_80061e60(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004c0f8 */

void FUN_8004c0f8(int param_1,undefined4 param_2)

{
  FUN_8006233c(param_2,*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8004c124 */

undefined * FUN_8004c124(void)

{
  return &DAT_8064d3b0;
}


/* 0x8004c140 */

undefined4 FUN_8004c140(int *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  bVar1 = false;
  *param_3 = 0;
  FUN_8004a360(auStack_38);
  FUN_8004a624(auStack_38,param_1);
  FUN_8004a518(auStack_38,auStack_60,local_28);
  FUN_8004a7e0(auStack_38);
  iVar5 = 0;
  iVar3 = *param_1;
  do {
    if (*(int *)(iVar3 + 0x2c) == 0) break;
    iVar5 = iVar5 + 1;
    if (*param_4 == *(int *)(iVar3 + 0x2c)) {
      bVar1 = true;
      break;
    }
    iVar3 = iVar3 + 4;
  } while (iVar5 < 4);
  uVar2 = 0;
  if (bVar1) {
    puVar4 = (undefined4 *)*param_1;
    if (puVar4[9] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*(code *)puVar4[9])(*puVar4,auStack_60,local_28[0],param_2,param_3,param_4[3]);
    }
  }
  return uVar2;
}


/* 0x8004c250 */

void FUN_8004c250(int param_1)

{
  if (param_1 == 0) {
    DAT_80923d40 = 0;
  }
  else {
    FUN_805e5570(&DAT_80923d40,param_1,0x4f);
    DAT_80923d8f = 0;
  }
  return;
}


/* 0x8004c2a0 */

uint FUN_8004c2a0(void)

{
  return -(uint)(DAT_80923d40 != '\0') & 0x80923d40;
}


/* 0x8004c2bc */

undefined4 FUN_8004c2bc(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_418 [1024];

  if ((param_3 == (undefined1 *)0x0) && (DAT_80923d40 != '\0')) {
    param_3 = &DAT_80923d40;
  }
  uVar1 = FUN_8006a4a0();
  if (param_2 < 0x400) {
    iVar3 = param_2;
  }
  else {
    iVar3 = 0x3ff;
  }
  FUN_8006a8f8(uVar1,param_3,0,param_1,0,iVar3);
  if (param_4 != 0) {
    if (0x3ff < param_2) {
      param_2 = 0x3ff;
    }
    FUN_8006a9d8(uVar1,param_3,0,auStack_418,0,param_2,param_1);
  }
  uVar2 = FUN_8006afc8(uVar1);
  FUN_8006a5c8(uVar1);
  FUN_800151c0(auStack_418,0x400);
  return uVar2;
}


/* 0x8004c3bc */

int FUN_8004c3bc(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                uint param_6,undefined1 *param_7,undefined1 *param_8)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [40];
  int local_40 [3];
  int local_34;
  int local_2c;

  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = 0;
  local_40[0] = 0;
  local_34 = param_1;
  local_2c = param_4;
  if (0x20 < iVar4) {
    FUN_80013894(s_evp_key_c_806c5af0,0x79,s_nkey_<__EVP_MAX_KEY_LENGTH_806c5afc);
  }
  if (0x10 < iVar5) {
    FUN_80013894(s_evp_key_c_806c5b18,0x7a,s_niv_<__EVP_MAX_IV_LENGTH_806c5b24);
  }
  if (local_2c != 0) {
    FUN_8004a360(auStack_78);
    do {
      FUN_8004a40c(auStack_78,param_2,0);
      iVar6 = iVar6 + 1;
      if (iVar6 != 1) {
        FUN_8004a4b8(auStack_78,auStack_68,local_40[0]);
      }
      FUN_8004a4b8(auStack_78,local_2c,param_5);
      if (param_3 != 0) {
        FUN_8004a4b8(auStack_78,param_3,8);
      }
      FUN_8004a518(auStack_78,auStack_68,local_40);
      uVar2 = 1;
      if (1 < param_6) {
        do {
          FUN_8004a40c(auStack_78,param_2,0);
          FUN_8004a4b8(auStack_78,auStack_68,local_40[0]);
          FUN_8004a518(auStack_78,auStack_68,local_40);
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_6);
      }
      iVar3 = 0;
      if (iVar4 != 0) {
        puVar1 = auStack_68;
        do {
          if (iVar3 == local_40[0]) break;
          if (param_7 != (undefined1 *)0x0) {
            *param_7 = *puVar1;
            param_7 = param_7 + 1;
          }
          iVar4 = iVar4 + -1;
          puVar1 = puVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar4 != 0);
      }
      if ((iVar5 != 0) && (puVar1 = auStack_68 + iVar3, iVar3 != local_40[0])) {
        do {
          if (iVar3 == local_40[0]) break;
          if (param_8 != (undefined1 *)0x0) {
            *param_8 = *puVar1;
            param_8 = param_8 + 1;
          }
          iVar5 = iVar5 + -1;
          puVar1 = puVar1 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar5 != 0);
      }
    } while (iVar4 != 0 || iVar5 != 0);
    FUN_8004a7e0(auStack_78);
    FUN_800151c0(auStack_68,0x24);
    iVar4 = *(int *)(local_34 + 8);
  }
  return iVar4;
}


/* 0x8004c610 */

void FUN_8004c610(undefined4 *param_1)

{
  param_1[1] = 0x30;
  *param_1 = 0;
  param_1[0x16] = 0;
  return;
}


/* 0x8004c628 */

void FUN_8004c628(int *param_1,undefined1 *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  *param_3 = 0;
  iVar4 = 0;
  if (param_5 != 0) {
    if (0x50 < (uint)param_1[1]) {
      FUN_80013894(s_encode_c_806c5c04,0x8b,s_ctx_>length_<__sizeof_ctx_>enc_d_806c5c10);
    }
    if (param_5 < param_1[1] - *param_1) {
      FUN_805e4eb0((int)param_1 + *param_1 + 8,param_4,param_5);
      *param_1 = *param_1 + param_5;
    }
    else {
      if (*param_1 != 0) {
        iVar4 = param_1[1] - *param_1;
        FUN_805e4eb0((int)param_1 + *param_1 + 8,param_4,iVar4);
        param_4 = param_4 + iVar4;
        param_5 = param_5 - iVar4;
        iVar4 = FUN_8004c860(param_2,param_1 + 2,param_1[1]);
        *param_1 = 0;
        param_2[iVar4] = 10;
        param_2 = param_2 + iVar4 + 1;
        iVar4 = iVar4 + 1;
        *param_2 = 0;
      }
      if (param_1[1] <= param_5) {
        do {
          iVar1 = FUN_8004c860(param_2,param_4,param_1[1]);
          iVar2 = param_1[1];
          iVar3 = param_1[1];
          param_2[iVar1] = 10;
          param_2 = param_2 + iVar1 + 1;
          iVar4 = iVar4 + 1 + iVar1;
          *param_2 = 0;
          param_5 = param_5 - iVar3;
          param_4 = param_4 + iVar2;
        } while (param_1[1] <= param_5);
      }
      if (param_5 != 0) {
        FUN_805e4eb0(param_1 + 2,param_4,param_5);
      }
      *param_1 = param_5;
      *param_3 = iVar4;
    }
  }
  return;
}


/* 0x8004c7e4 */

void FUN_8004c7e4(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (*param_1 != 0) {
    iVar1 = FUN_8004c860(param_2,param_1 + 2,*param_1);
    iVar2 = iVar1 + 1;
    *(undefined1 *)(param_2 + iVar1) = 10;
    *(undefined1 *)(param_2 + iVar2) = 0;
    *param_1 = 0;
  }
  *param_3 = iVar2;
  return;
}


/* 0x8004c860 */

int FUN_8004c860(char *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;

  iVar4 = 0;
  for (; 0 < param_3; param_3 = param_3 + -3) {
    if (param_3 < 3) {
      uVar2 = (uint)*param_2 << 0x10;
      if (param_3 == 2) {
        uVar2 = uVar2 | (uint)param_2[1] << 8;
      }
      *param_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[*param_2 >> 2];
      param_1[1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[uVar2 >> 0xc & 0x3f];
      if (param_3 == 1) {
        cVar3 = '=';
      }
      else {
        cVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[uVar2 >> 6 & 0x3f];
      }
      param_1[2] = cVar3;
      cVar3 = '=';
    }
    else {
      bVar1 = param_2[2];
      uVar2 = (uint)*param_2 << 0x10 | (uint)param_2[1] << 8;
      *param_1 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[*param_2 >> 2];
      param_1[1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[uVar2 >> 0xc & 0x3f];
      param_1[2] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[(bVar1 | uVar2) >> 6 & 0x3f];
      cVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806c5b40[bVar1 & 0x3f];
    }
    param_1[3] = cVar3;
    param_1 = param_1 + 4;
    iVar4 = iVar4 + 4;
    param_2 = param_2 + 3;
  }
  *param_1 = '\0';
  return iVar4;
}


/* 0x8004c9a8 */

void FUN_8004c9a8(undefined4 *param_1)

{
  param_1[1] = 0x1e;
  *param_1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}


/* 0x8004c9c4 */

undefined4 FUN_8004c9c4(uint *param_1,int param_2,int *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  byte bVar5;
  uint uVar4;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_5c;
  byte *local_4c;
  uint local_44;
  int local_3c;

  local_44 = 0xffffffff;
  local_3c = 0;
  uVar7 = *param_1;
  uVar11 = param_1[0x16];
  uVar10 = param_1[0x17];
  iVar6 = 0;
  puVar3 = param_1 + 2;
  if (param_5 == 0) {
LAB_8004ca64:
    uVar2 = 0;
  }
  else if ((uVar7 != 0) || (uVar2 = 0, (&DAT_806c5b84)[*param_4 & 0x7f] != -0xe)) {
    iVar9 = 0;
    if (0 < param_5) {
      puVar8 = (uint *)(uVar7 + (int)puVar3);
      local_5c = param_2;
      local_4c = param_4;
      do {
        uVar2 = 0xffffffff;
        if (0x4f < (int)uVar11) goto LAB_8004cc58;
        bVar1 = *local_4c;
        bVar5 = (&DAT_806c5b84)[bVar1 & 0x7f];
        local_4c = local_4c + 1;
        if ((bVar5 | 0x13) == 0xf3) {
          uVar2 = 0xffffffff;
          if (bVar5 == 0xff) goto LAB_8004cc58;
        }
        else {
          if (0x4f < uVar7) {
            FUN_80013894(s_encode_c_806c5c34,0x106,s_n_<_sizeof_ctx_>enc_data_806c5c40);
          }
          *(byte *)puVar8 = bVar1;
          puVar8 = (uint *)((int)puVar8 + 1);
          uVar7 = uVar7 + 1;
          uVar11 = uVar11 + 1;
        }
        if (bVar1 == 0x3d) {
          if (local_44 == 0xffffffff) {
            local_44 = uVar7;
          }
          iVar6 = iVar6 + 1;
        }
        if ((bVar5 != 0xf1) || (uVar11 = 0, uVar10 == 0)) {
          if ((bVar5 == 0xf0) && (uVar11 = 0, uVar10 != 0)) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            if ((iVar9 + 1 == param_5) && ((uVar7 & 3) == 0 || iVar6 != 0)) {
              bVar5 = 0xf2;
              iVar6 = (uint)(*(byte *)((int)puVar8 + -1) == 0x3d) +
                      (uint)(*(byte *)((int)puVar8 + -2) == 0x3d);
            }
            if ((bVar5 ^ 0xf2) == 0 || 0x3f < (int)uVar7) {
              uVar10 = (uint)((bVar5 ^ 0xf2) != 0 && 0x3f < (int)uVar7);
              if ((int)uVar7 < 1) {
                iVar6 = 1;
                uVar4 = 0;
              }
              else {
                uVar4 = FUN_8004cca4(local_5c,puVar3,uVar7);
                if ((int)uVar4 < 0) goto LAB_8004ca64;
                if ((int)uVar4 < iVar6) {
                  uVar2 = 0xffffffff;
                  goto LAB_8004cc58;
                }
                uVar7 = 0;
                local_3c = local_3c + (uVar4 - iVar6);
                puVar8 = puVar3;
              }
              if (((int)uVar4 < (int)param_1[1]) && (uVar2 = 0, iVar6 != 0)) goto LAB_8004cc58;
              param_1[1] = uVar4;
              uVar2 = 0;
              if (-1 < (int)local_44) goto LAB_8004cc58;
              local_5c = local_5c + uVar4;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_5);
    }
    uVar2 = 1;
  }
LAB_8004cc58:
  *param_3 = local_3c;
  *param_1 = uVar7;
  param_1[0x16] = uVar11;
  param_1[0x17] = uVar10;
  return uVar2;
}


/* 0x8004cca4 */

int FUN_8004cca4(byte *param_1,byte *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;

  cVar1 = (&DAT_806c5b84)[*param_2 & 0x7f];
  iVar11 = 0;
  for (; (cVar1 == -0x20 && (0 < (int)param_3)); param_3 = param_3 - 1) {
    param_2 = param_2 + 1;
    cVar1 = (&DAT_806c5b84)[*param_2 & 0x7f];
  }
  uVar4 = param_3 & 3;
  if (3 < (int)param_3) {
    do {
      uVar4 = param_3 & 3;
      if (((&DAT_806c5b84)[param_2[param_3 - 1] & 0x7f] | 0x13) != 0xf3) goto LAB_8004cd44;
      param_3 = param_3 - 1;
    } while (3 < (int)param_3);
    uVar4 = param_3 & 3;
  }
LAB_8004cd44:
  iVar5 = -1;
  if (uVar4 == 0) {
    iVar10 = 0;
    iVar5 = iVar11;
    if (0 < (int)param_3) {
      do {
        bVar2 = *param_2;
        pbVar7 = param_2 + 1;
        pbVar8 = param_2 + 2;
        pbVar9 = param_2 + 3;
        param_2 = param_2 + 4;
        bVar3 = (&DAT_806c5b84)[*pbVar9 & 0x7f];
        if (((&DAT_806c5b84)[bVar2 & 0x7f] & 0x80) != 0) {
          return -1;
        }
        if (((&DAT_806c5b84)[*pbVar7 & 0x7f] & 0x80) != 0) {
          return -1;
        }
        if (((&DAT_806c5b84)[*pbVar8 & 0x7f] & 0x80) != 0) {
          return -1;
        }
        if ((bVar3 & 0x80) != 0) {
          return -1;
        }
        iVar5 = (uint)(byte)(&DAT_806c5b84)[*pbVar7 & 0x7f] << 0xc;
        iVar6 = (uint)(byte)(&DAT_806c5b84)[*pbVar8 & 0x7f] << 6;
        *param_1 = (byte)(((uint)(byte)(&DAT_806c5b84)[bVar2 & 0x7f] << 0x12) >> 0x10) |
                   (byte)((uint)iVar5 >> 0x10);
        param_1[1] = (byte)((uint)iVar5 >> 8) | (byte)((uint)iVar6 >> 8);
        param_1[2] = (byte)iVar6 | bVar3;
        param_1 = param_1 + 3;
        iVar10 = iVar10 + 4;
        iVar11 = iVar11 + 3;
        iVar5 = iVar11;
      } while (iVar10 < (int)param_3);
    }
  }
  return iVar5;
}


/* 0x8004ce4c */

undefined4 FUN_8004ce4c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  *param_3 = 0;
  if (*param_1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_8004cca4(param_2,param_1 + 2,*param_1);
    uVar2 = 1;
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *param_1 = 0;
      *param_3 = iVar1;
    }
  }
  return uVar2;
}


/* 0x8004cec0 */

undefined4 FUN_8004cec0(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(*param_1 + 0x24) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  return uVar1;
}


/* 0x8004cef4 */

undefined4 FUN_8004cef4(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(*param_1 + 0x28) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
  }
  return uVar1;
}


/* 0x8004cf28 */

uint FUN_8004cf28(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar2 = *(uint *)(*param_1 + 0xc);
    if (0x10 < uVar2) {
      FUN_80013894(s_evp_lib_c_806c5c60,0x5d,s_l_<__sizeof_c_>iv_806c5c6c);
    }
    uVar1 = FUN_8001ef34(param_2,param_1 + 4,uVar2);
    if (uVar1 != uVar2) {
      return 0xffffffff;
    }
    if (0 < (int)uVar1) {
      FUN_805e4eb0(param_1 + 8,param_1 + 4,uVar1);
    }
  }
  return uVar1;
}


/* 0x8004cfd4 */

undefined4 FUN_8004cfd4(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar2 = *(uint *)(*param_1 + 0xc);
    if (0x10 < uVar2) {
      FUN_80013894(s_evp_lib_c_806c5c80,0x6e,s_j_<__sizeof_c_>iv_806c5c8c);
    }
    uVar1 = FUN_8001eeb0(param_2,param_1 + 4,uVar2);
  }
  return uVar1;
}


/* 0x8004d050 */

int FUN_8004d050(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0x61) {
LAB_8004d0a8:
    iVar2 = 5;
  }
  else {
    if (iVar2 < 0x62) {
      if (iVar2 == 5) goto LAB_8004d0a8;
      if (iVar2 == 0x25) {
        return 0x25;
      }
    }
    else if ((iVar2 == 0x62) || (iVar2 == 0xa6)) {
      return 0x25;
    }
    iVar1 = FUN_80057c48(iVar2);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else if (*(int *)(iVar1 + 0x10) == 0) {
      iVar2 = 0;
    }
    FUN_80017288();
  }
  return iVar2;
}


/* 0x8004d0f0 */

undefined * FUN_8004d0f0(void)

{
  return &DAT_8064d400;
}


/* 0x8004d100 */

undefined * FUN_8004d100(void)

{
  return &DAT_8064d434;
}


/* 0x8004d110 */

undefined4 FUN_8004d110(int param_1,undefined4 param_2)

{
  FUN_8005e3d0(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x58),param_2);
  return 1;
}


/* 0x8004d140 */

undefined4 FUN_8004d140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8005de20(*(undefined4 *)(param_1 + 0x60),param_4,param_3,param_2);
  return 1;
}


/* 0x8004d170 */

undefined * FUN_8004d170(void)

{
  return &DAT_8064d470;
}


/* 0x8004d188 */

undefined4 FUN_8004d188(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 != param_2) {
    FUN_805e4eb0(param_2,param_3,param_4);
  }
  return 1;
}


/* 0x8004d1c0 */

undefined4 FUN_8004d1c0(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(*param_1 + 4);
  if (uVar4 <= param_4) {
    uVar3 = 0;
    iVar1 = param_3;
    do {
      iVar2 = param_2 + uVar3;
      uVar3 = uVar3 + uVar4;
      FUN_80041100(iVar1,iVar2,param_1[0x18],param_1[2]);
      iVar1 = param_3 + uVar3;
    } while (uVar3 <= param_4 - uVar4);
  }
  return 1;
}


/* 0x8004d258 */

undefined4 FUN_8004d258(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80045f40(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,param_1 + 0x50
              );
  return 1;
}


/* 0x8004d298 */

undefined4 FUN_8004d298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8004440c(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,
               *(undefined4 *)(param_1 + 8));
  return 1;
}


/* 0x8004d2d8 */

undefined4 FUN_8004d2d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80045c30(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,param_1 + 0x50
               ,*(undefined4 *)(param_1 + 8));
  return 1;
}


/* 0x8004d320 */

undefined * FUN_8004d320(void)

{
  return &DAT_8064d4b0;
}


/* 0x8004d330 */

undefined * FUN_8004d330(void)

{
  return &DAT_8064d4e4;
}


/* 0x8004d340 */

undefined * FUN_8004d340(void)

{
  return &DAT_8064d518;
}


/* 0x8004d350 */

undefined * FUN_8004d350(void)

{
  return &DAT_8064d54c;
}


/* 0x8004d360 */

undefined4 FUN_8004d360(int param_1,undefined4 param_2)

{
  FUN_80040358(param_2,*(undefined4 *)(param_1 + 0x60));
  return 1;
}


/* 0x8004d390 */

undefined4 FUN_8004d390(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(*param_1 + 4);
  if (uVar4 <= param_4) {
    uVar3 = 0;
    do {
      iVar1 = param_3 + uVar3;
      iVar2 = param_2 + uVar3;
      uVar3 = uVar3 + uVar4;
      FUN_800411e0(iVar1,iVar2,param_1[0x18],param_1[0x18] + 0x80,param_1[0x18] + 0x100,param_1[2]);
    } while (uVar3 <= param_4 - uVar4);
  }
  return 1;
}


/* 0x8004d440 */

undefined4 FUN_8004d440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_800456a0(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),
               *(int *)(param_1 + 0x60) + 0x80,*(int *)(param_1 + 0x60) + 0x100,param_1 + 0x20,
               param_1 + 0x50);
  return 1;
}


/* 0x8004d498 */

undefined4 FUN_8004d498(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80044aa0(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),
               *(int *)(param_1 + 0x60) + 0x80,*(int *)(param_1 + 0x60) + 0x100,param_1 + 0x20,
               *(undefined4 *)(param_1 + 8));
  return 1;
}


/* 0x8004d4f0 */

undefined4 FUN_8004d4f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80045900(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),
               *(int *)(param_1 + 0x60) + 0x80,*(int *)(param_1 + 0x60) + 0x100,param_1 + 0x20,
               param_1 + 0x50,*(undefined4 *)(param_1 + 8));
  return 1;
}


/* 0x8004d550 */

undefined1 * FUN_8004d550(void)

{
  return &LAB_8064d580;
}


/* 0x8004d560 */

undefined * FUN_8004d560(void)

{
  return &DAT_8064d5b4;
}


/* 0x8004d570 */

undefined * FUN_8004d570(void)

{
  return &DAT_8064d5e8;
}


/* 0x8004d590 */

undefined1 * FUN_8004d590(void)

{
  return &LAB_8064d650;
}


/* 0x8004d5a0 */

undefined * FUN_8004d5a0(void)

{
  return &DAT_8064d684;
}


/* 0x8004d5b0 */

undefined * FUN_8004d5b0(void)

{
  return &DAT_8064d6b8;
}


/* 0x8004d5d0 */

undefined4 FUN_8004d5d0(int param_1,int param_2)

{
  FUN_80040358(param_2,*(undefined4 *)(param_1 + 0x60));
  FUN_80040358(param_2 + 8,*(int *)(param_1 + 0x60) + 0x80);
  FUN_805e4eb0(*(int *)(param_1 + 0x60) + 0x100,*(undefined4 *)(param_1 + 0x60),0x80);
  return 1;
}


/* 0x8004d634 */

undefined4 FUN_8004d634(int param_1,int param_2)

{
  FUN_80040358(param_2,*(undefined4 *)(param_1 + 0x60));
  FUN_80040358(param_2 + 8,*(int *)(param_1 + 0x60) + 0x80);
  FUN_80040358(param_2 + 0x10,*(int *)(param_1 + 0x60) + 0x100);
  return 1;
}


/* 0x8004d694 */

undefined1 * FUN_8004d694(void)

{
  return &LAB_8064d61c;
}


/* 0x8004d6a4 */

undefined1 * FUN_8004d6a4(void)

{
  return &LAB_8064d6ec;
}


/* 0x8004d6c0 */

int FUN_8004d6c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_80 [80];
  char *local_30;
  char *local_2c;

  iVar8 = 0;
  iVar10 = 0;
  iVar11 = 0;
  if (*(int *)param_1[3] == 4) {
    *param_1 = 0;
    iVar1 = *(int *)(param_1[3] + 4);
    puVar5 = *(undefined4 **)(param_1[3] + 4);
  }
  else {
    *param_1 = 1;
    iVar1 = *(int *)(param_1[3] + 4);
    puVar5 = *(undefined4 **)(param_1[3] + 4);
  }
  local_2c = *(char **)(iVar1 + 8);
  uVar7 = *puVar5;
  iVar1 = FUN_8004b0b4();
  if (iVar1 == 0) {
    return 0;
  }
  piVar9 = (int *)param_1[2];
  iVar2 = FUN_80057e34(*piVar9);
  if (iVar2 == 6) {
    local_30 = local_2c;
    iVar10 = FUN_8005e5a4(0,&local_30,uVar7);
    if (iVar10 == 0) {
      return 0;
    }
    FUN_8004b108(iVar1,6,iVar10);
    return iVar1;
  }
  if (iVar2 != 0x74) {
    if (*piVar9 == 0) {
      FUN_805e52d0(auStack_80,&DAT_806c5ca0);
    }
    else {
      FUN_80016ee4(auStack_80,0x50,*piVar9);
    }
    FUN_8004a190(2,s_TYPE__806c5ca8,auStack_80);
    goto LAB_8004d9f8;
  }
  if (*local_2c == '0') {
    iVar10 = FUN_8001df60(local_2c,uVar7,FUN_80023460,FUN_800234d8);
    if ((iVar10 != 0) && (iVar2 = FUN_8006a3c4(iVar10), iVar2 == 2)) {
      piVar6 = (int *)FUN_8006a3d8(iVar10,0);
      piVar3 = (int *)FUN_8006a3d8(iVar10,1);
      if (*piVar6 == 0x10) {
        *param_1 = 2;
      }
      else {
        if (*(int *)piVar9[1] != 0x10) goto LAB_8004d988;
        *param_1 = 3;
        piVar6 = (int *)piVar9[1];
      }
      if (*piVar3 == 2) {
        iVar2 = piVar3[1];
        goto LAB_8004d894;
      }
    }
  }
  else {
    iVar2 = FUN_80022b00(0,&local_2c,uVar7);
    if (iVar2 != 0) {
      piVar6 = *(int **)(param_1[2] + 4);
LAB_8004d894:
      if ((piVar6 != (int *)0x0) && (*piVar6 == 0x10)) {
        local_30 = *(char **)(piVar6[1] + 8);
        local_2c = local_30;
        iVar8 = FUN_80048844(0,&local_30,*(undefined4 *)piVar6[1]);
        if (iVar8 != 0) {
          uVar7 = FUN_80016be4(iVar2,0);
          *(undefined4 *)(iVar8 + 0x1c) = uVar7;
          if (*(int *)(iVar8 + 0x1c) != 0) {
            uVar7 = FUN_80036490();
            *(undefined4 *)(iVar8 + 0x18) = uVar7;
            if (((*(int *)(iVar8 + 0x18) != 0) && (iVar11 = FUN_800334f0(), iVar11 != 0)) &&
               (iVar4 = FUN_80033f10(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x14),
                                     *(undefined4 *)(iVar8 + 0x1c),*(undefined4 *)(iVar8 + 0xc),
                                     iVar11), iVar4 != 0)) {
              FUN_8004b108(iVar1,0x74,iVar8);
              FUN_80033568(iVar11);
              if (iVar10 == 0) {
                FUN_80022b78(iVar2);
                return iVar1;
              }
              FUN_8006a2f4(iVar10,FUN_800234d8);
              return iVar1;
            }
          }
        }
      }
    }
  }
LAB_8004d988:
  FUN_80033568(iVar11);
  FUN_8006a2f4(iVar10,FUN_800234d8);
  FUN_80049424(iVar8);
LAB_8004d9f8:
  FUN_8004b3d8(iVar1);
  return 0;
}


/* 0x8004da34 */

void FUN_8004da34(undefined4 param_1)

{
  FUN_8004da54(param_1,0);
  return;
}


/* 0x8004da54 */

int * FUN_8004da54(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_8001f4c8();
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_2;
  FUN_800168f0(piVar1[1],0);
  uVar2 = FUN_800234b0();
  iVar3 = piVar1[2];
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(int *)(iVar3 + 4) != 0) {
    *(undefined4 *)piVar1[3] = 4;
    iVar3 = FUN_8004b33c(*param_1);
    if (iVar3 == 6) {
      if (*piVar1 == 1) {
        *(undefined4 *)piVar1[3] = 0x10;
      }
      uVar2 = FUN_80057c48(6);
      *(undefined4 *)piVar1[2] = uVar2;
      **(undefined4 **)(piVar1[2] + 4) = 5;
      iVar3 = FUN_8001e0ac(param_1,FUN_8001f2f0,piVar1[3] + 4);
    }
    else {
      if (iVar3 != 0x74) goto LAB_8004db48;
      iVar3 = FUN_8004dbd4(piVar1,param_1);
    }
    if (iVar3 != 0) {
      FUN_8005dc54((*(undefined4 **)(piVar1[3] + 4))[2],**(undefined4 **)(piVar1[3] + 4),0);
      return piVar1;
    }
  }
LAB_8004db48:
  FUN_8001f4f0(piVar1);
  return (int *)0x0;
}


/* 0x8004dbd4 */

undefined4 FUN_8004dbd4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_30 [2];

  uVar1 = FUN_80057c48(0x74);
  *(undefined4 *)param_1[2] = uVar1;
  uVar1 = FUN_8004886c(*(undefined4 *)(param_2 + 0xc),0);
  iVar2 = FUN_80014db8(uVar1,s_evp_pkey_c_806c5cb0,0x13b);
  if (iVar2 == 0) {
LAB_8004dd60:
    FUN_8001f4f0(param_1);
    return 0;
  }
  local_30[0] = iVar2;
  FUN_8004886c(*(undefined4 *)(param_2 + 0xc),local_30);
  uVar3 = FUN_8001d2a0();
  FUN_8001d1a4(uVar3,iVar2,uVar1);
  FUN_800150b8(iVar2);
  iVar2 = FUN_80016ab0(*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x1c),0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar5 = *param_1;
  if (iVar5 == 2) {
    **(undefined4 **)(param_1[2] + 4) = 5;
    uVar1 = FUN_80069dcc();
    puVar4 = (undefined4 *)FUN_800234b0();
    puVar4[1] = uVar3;
    *puVar4 = 0x10;
    FUN_8006a1e8(uVar1);
    puVar4 = (undefined4 *)FUN_800234b0();
    puVar4[1] = iVar2;
    *puVar4 = 2;
    FUN_8006a1e8(uVar1);
    uVar3 = FUN_80022d30();
    *(undefined4 *)(param_1[3] + 4) = uVar3;
    iVar5 = FUN_8001dfa8(uVar1,FUN_80023488,*(int *)(param_1[3] + 4) + 8,
                         *(undefined4 *)(param_1[3] + 4));
  }
  else {
    if (iVar5 < 3) {
      if (iVar5 < 0) {
        return 1;
      }
      iVar5 = FUN_8001e0ac(iVar2,FUN_80022b28,param_1[3] + 4);
      if (iVar5 != 0) {
        FUN_8001d310(iVar2);
        *(undefined4 *)(*(int *)(param_1[2] + 4) + 4) = uVar3;
        **(undefined4 **)(param_1[2] + 4) = 0x10;
        return 1;
      }
      goto LAB_8004de90;
    }
    if (iVar5 != 3) {
      return 1;
    }
    *(undefined4 *)(*(int *)(param_1[2] + 4) + 4) = uVar3;
    **(undefined4 **)(param_1[2] + 4) = 0x10;
    uVar1 = FUN_80069dcc();
    puVar4 = (undefined4 *)FUN_800234b0();
    uVar3 = FUN_80016ab0(*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x18),0);
    puVar4[1] = uVar3;
    if (puVar4[1] == 0) goto LAB_8004dd60;
    *puVar4 = 2;
    FUN_8006a1e8(uVar1);
    puVar4 = (undefined4 *)FUN_800234b0();
    puVar4[1] = iVar2;
    *puVar4 = 2;
    FUN_8006a1e8(uVar1);
    uVar3 = FUN_80022d30();
    *(undefined4 *)(param_1[3] + 4) = uVar3;
    iVar5 = FUN_8001dfa8(uVar1,FUN_80023488,*(int *)(param_1[3] + 4) + 8,
                         *(undefined4 *)(param_1[3] + 4));
  }
  if (iVar5 != 0) {
    FUN_8006a2f4(uVar1,FUN_800234d8);
    return 1;
  }
  FUN_8006a2f4(uVar1,FUN_800234d8);
LAB_8004de90:
  FUN_8001d310(iVar2);
  return 0;
}


/* 0x8004def0 */

void FUN_8004def0(void)

{
  FUN_8004df20();
  FUN_8004e0c0();
  return;
}


/* 0x8004df20 */

void FUN_8004df20(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8004d330();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d560();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d5a0();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d340();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d570();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d5b0();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004e1c0();
  FUN_8004a8c0(uVar1);
  FUN_80058f5c(&DAT_806c5cc0,0x8002,s_DESX_CBC_806c5cc8);
  FUN_80058f5c(&DAT_806c5cd4,0x8002,s_DESX_CBC_806c5cdc);
  uVar1 = FUN_8004d320();
  FUN_8004a8c0(uVar1);
  FUN_80058f5c(&DAT_806c5ce8,0x8002,s_DES_CBC_806c5cec);
  FUN_80058f5c(&DAT_806c5cf4,0x8002,s_DES_CBC_806c5cf8);
  uVar1 = FUN_8004d550();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d590();
  FUN_8004a8c0(uVar1);
  FUN_80058f5c(&DAT_806c5d00,0x8002,s_DES_EDE3_CBC_806c5d08);
  FUN_80058f5c(&DAT_806c5d18,0x8002,s_DES_EDE3_CBC_806c5d20);
  uVar1 = FUN_8004d350();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d694();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d6a4();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d0f0();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d100();
  FUN_8004a8c0(uVar1);
  return;
}


/* 0x8004e0c0 */

void FUN_8004e0c0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8004a2b4();
  FUN_8004a924(uVar1);
  uVar1 = FUN_8004a344();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_ssl2_md5_806c5d30,0x8001,&DAT_806c5d3c);
  FUN_80058f5c(s_ssl3_md5_806c5d40,0x8001,&DAT_806c5d4c);
  uVar1 = FUN_8004a224();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_ssl3_sha1_806c5d50,0x8001,&DAT_806c5d5c);
  FUN_80058f5c(s_RSA_SHA1_2_806c5d64,0x8001,s_RSA_SHA1_806c5d70);
  uVar1 = FUN_8004c124();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_DSA_SHA1_old_806c5d7c,0x8001,s_DSA_SHA1_806c5d8c);
  FUN_80058f5c(&DAT_806c5d98,0x8001,s_DSA_SHA1_806c5da0);
  FUN_80058f5c(&DAT_806c5dac,0x8001,s_DSA_SHA1_806c5db4);
  return;
}


/* 0x8004e1c0 */

undefined * FUN_8004e1c0(void)

{
  return &DAT_8064d720;
}


/* 0x8004e1d0 */

undefined4 FUN_8004e1d0(int param_1,int param_2)

{
  FUN_80040358(param_2,*(undefined4 *)(param_1 + 0x60));
  FUN_805e4eb0(*(int *)(param_1 + 0x60) + 0x80,param_2 + 8,8);
  FUN_805e4eb0(*(int *)(param_1 + 0x60) + 0x88,param_2 + 0x10,8);
  return 1;
}


/* 0x8004e238 */

undefined4 FUN_8004e238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80046288(param_3,param_2,param_4,*(undefined4 *)(param_1 + 0x60),param_1 + 0x20,
               *(int *)(param_1 + 0x60) + 0x80,*(int *)(param_1 + 0x60) + 0x88,
               *(undefined4 *)(param_1 + 8));
  return 1;
}


/* 0x8004e290 */

void FUN_8004e290(int *param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int *piVar6;
  byte local_60 [64];

  bVar1 = param_4 == 0;
  if (bVar1) {
    param_4 = *param_1;
  }
  else {
    *param_1 = param_4;
  }
  bVar1 = !bVar1;
  if (param_2 != 0) {
    uVar5 = *(uint *)(param_4 + 0x40);
    bVar1 = true;
    if (0x40 < uVar5) {
      FUN_80013894(s_hmac_c_806c5dc0,0x52,s_j_<__sizeof_ctx_>key_806c5dc8);
    }
    piVar6 = param_1 + 1;
    if ((int)uVar5 < (int)param_3) {
      FUN_8004a40c(piVar6,param_4,param_5);
      FUN_8004a4b8(piVar6,param_2,param_3);
      FUN_8004a518(piVar6,param_1 + 0xe,param_1 + 0xd);
    }
    else {
      if (0x40 < param_3) {
        FUN_80013894(s_hmac_c_806c5de0,0x5c,s_len_<__sizeof_ctx_>key_806c5de8);
      }
      FUN_805e4eb0(param_1 + 0xe,param_2,param_3);
      param_1[0xd] = param_3;
    }
    if (param_1[0xd] != 0x40) {
      FUN_805e5050((int)param_1 + param_1[0xd] + 0x38,0,0x40 - param_1[0xd]);
    }
  }
  iVar3 = 0;
  if (bVar1) {
    pbVar4 = local_60;
    do {
      iVar2 = iVar3 + 0x38;
      iVar3 = iVar3 + 1;
      *pbVar4 = *(byte *)((int)param_1 + iVar2) ^ 0x36;
      pbVar4 = pbVar4 + 1;
    } while (iVar3 < 0x40);
    FUN_8004a40c(param_1 + 5,param_4,param_5);
    FUN_8004a4b8(param_1 + 5,local_60,*(undefined4 *)(param_4 + 0x40));
    iVar3 = 0;
    pbVar4 = local_60;
    do {
      iVar2 = iVar3 + 0x38;
      iVar3 = iVar3 + 1;
      *pbVar4 = *(byte *)((int)param_1 + iVar2) ^ 0x5c;
      pbVar4 = pbVar4 + 1;
    } while (iVar3 < 0x40);
    FUN_8004a40c(param_1 + 9,param_4,param_5);
    FUN_8004a4b8(param_1 + 9,local_60,*(undefined4 *)(param_4 + 0x40));
  }
  FUN_8004a624(param_1 + 1,param_1 + 5);
  return;
}


/* 0x8004e490 */

void FUN_8004e490(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 != 0 && param_4 != 0) {
    FUN_8004e5b4();
  }
  FUN_8004e290(param_1,param_2,param_3,param_4,0);
  return;
}


/* 0x8004e508 */

void FUN_8004e508(int param_1)

{
  FUN_8004a4b8(param_1 + 4);
  return;
}


/* 0x8004e528 */

void FUN_8004e528(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_48 [40];
  undefined4 local_20 [2];

  iVar1 = param_1 + 4;
  FUN_8004a518(iVar1,auStack_48,local_20);
  FUN_8004a624(iVar1,param_1 + 0x24);
  FUN_8004a4b8(iVar1,auStack_48,local_20[0]);
  FUN_8004a518(iVar1,param_2,param_3);
  return;
}


/* 0x8004e5b4 */

void FUN_8004e5b4(int param_1)

{
  FUN_8004a360(param_1 + 0x14);
  FUN_8004a360(param_1 + 0x24);
  FUN_8004a360(param_1 + 4);
  return;
}


/* 0x8004e5f0 */

void FUN_8004e5f0(int param_1)

{
  FUN_8004a7e0(param_1 + 0x14);
  FUN_8004a7e0(param_1 + 0x24);
  FUN_8004a7e0(param_1 + 4);
  FUN_805e5050(param_1,0,0x78);
  return;
}


/* 0x8004e63c */

int FUN_8004e63c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,undefined4 param_7)

{
  undefined1 auStack_90 [120];

  if (param_6 == 0) {
    param_6 = -0x7f6dc270;
  }
  FUN_8004e5b4(auStack_90);
  FUN_8004e490(auStack_90,param_2,param_3,param_1);
  FUN_8004e508(auStack_90,param_4,param_5);
  FUN_8004e528(auStack_90,param_6,param_7);
  FUN_8004e5f0(auStack_90);
  return param_6;
}


/* 0x8004e6f0 */

bool FUN_8004e6f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = 0;
  bVar3 = false;
  if (param_1 != 0 && param_2 != 0) {
    iVar2 = FUN_8004b0b4();
    if (iVar2 == 0) {
      return false;
    }
    FUN_8004b108(iVar2,6,param_2);
    iVar1 = FUN_8006c984(param_1,iVar2);
    bVar3 = iVar1 != 0;
  }
  if (iVar2 != 0) {
    FUN_805f84f8(iVar2);
  }
  return bVar3;
}


/* 0x8004e78c */

undefined4 FUN_8004e78c(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)0x0;
  iVar4 = 0;
  if ((param_2 != 0 && param_1 != (int *)0x0) && (param_3 != (int *)0x0)) {
    *param_3 = 0;
    piVar3 = (int *)FUN_80027e2c();
    if (piVar3 == (int *)0x0) goto LAB_8004e890;
    iVar4 = FUN_8004b0b4();
    if (iVar4 != 0) {
      FUN_8004b108(iVar4,6,param_2);
      iVar2 = 0;
      if (*param_1 != 0) {
        iVar2 = *param_1 + -1;
      }
      iVar2 = FUN_80072af0(piVar3,iVar2);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_8004ea7c(*(undefined4 *)(*piVar3 + 0x10),param_1), iVar2 != -1)) {
        FUN_80072b64(piVar3,iVar4);
        uVar1 = FUN_8004a344();
        iVar2 = FUN_8006cb98(piVar3,iVar4,uVar1);
        if (iVar2 != 0) {
          *param_3 = (int)piVar3;
          return 1;
        }
      }
    }
  }
  if (piVar3 != (int *)0x0) {
    FUN_80027e54(piVar3);
  }
LAB_8004e890:
  if (iVar4 != 0) {
    FUN_8004b3d8(iVar4);
  }
  return 0;
}


/* 0x8004e8c8 */

undefined4 FUN_8004e8c8(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;

  piVar4 = (int *)0x0;
  uVar5 = 0;
  iVar1 = FUN_8004b0b4();
  if ((iVar1 != 0) && (iVar2 = FUN_8004b108(iVar1,6,param_2), iVar2 != 0)) {
    piVar4 = (int *)FUN_80028160();
    if (piVar4 == (int *)0x0) goto LAB_8004ea40;
    iVar2 = 0;
    if (*param_1 != 0) {
      iVar2 = *param_1 + -1;
    }
    iVar2 = FUN_80073960(piVar4,iVar2);
    if (iVar2 != 0) {
      uVar3 = FUN_8006c1d8(piVar4);
      iVar2 = FUN_800168f0(uVar3,param_1[1]);
      if (iVar2 != 0) {
        local_28 = FUN_805e6020(param_1 + 0xd);
        iVar2 = FUN_8006f37c(**(undefined4 **)(*piVar4 + 0x10),0,&local_28);
        if (iVar2 != 0) {
          local_24 = FUN_805e6020(param_1 + 0x16);
          iVar2 = FUN_8006f37c(*(undefined4 *)(*(int *)(*piVar4 + 0x10) + 4),0,&local_24);
          if (iVar2 != 0) {
            uVar3 = FUN_8006c1c8(piVar4);
            iVar2 = FUN_8004ea7c(uVar3,param_1);
            if (iVar2 != -1) {
              FUN_80073bf4(piVar4,iVar1);
              FUN_80073a54(piVar4,uVar3);
              uVar3 = FUN_8004a344();
              iVar2 = FUN_8006cb50(piVar4,iVar1,uVar3);
              if (iVar2 != 0) {
                *param_3 = (int)piVar4;
                uVar5 = 1;
                goto LAB_8004ea40;
              }
            }
          }
        }
      }
    }
  }
  if (piVar4 != (int *)0x0) {
    FUN_80028188(piVar4);
  }
LAB_8004ea40:
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
  return uVar5;
}


/* 0x8004ea7c */

undefined4 FUN_8004ea7c(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_80072140(param_1,&DAT_806c5e00,0x1001,param_2 + 0x7c,0xffffffff,0xffffffff,0);
  if (iVar1 != 0) {
    if ((param_2 + 0xf7 != 0) &&
       (iVar1 = FUN_80072140(param_1,&DAT_806c5e04,0x1001,param_2 + 0xf7,0xffffffff,0xffffffff,0),
       iVar1 == 0)) {
      return 0xffffffff;
    }
    if ((param_2 + 0xce != 0) &&
       (iVar1 = FUN_80072140(param_1,&DAT_806c5e08,0x1001,param_2 + 0xce,0xffffffff,0xffffffff,0),
       iVar1 == 0)) {
      return 0xffffffff;
    }
    if ((param_2 + 0xa5 == 0) ||
       (iVar1 = FUN_80072140(param_1,&DAT_806c5e0c,0x1001,param_2 + 0xa5,0xffffffff,0xffffffff,0),
       iVar1 != 0)) {
      if (param_2 + 0x120 != 0) {
        iVar1 = FUN_805e5790(param_2 + 0x120,&DAT_806c5e10);
        while (iVar1 != 0) {
          iVar1 = FUN_80072140(param_1,&DAT_806c5e14,0x1001,iVar1,0xffffffff,0xffffffff,0);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          iVar1 = FUN_805e5790(0,&DAT_806c5e18);
        }
      }
      if (param_2 + 0x149 == 0) {
        return 1;
      }
      iVar1 = FUN_805e5790(param_2 + 0x149,&DAT_806c5e1c);
      if (iVar1 == 0) {
        return 1;
      }
      do {
        iVar1 = FUN_80072140(param_1,&DAT_806c5e20,0x1001,iVar1,0xffffffff,0xffffffff,0);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar1 = FUN_805e5790(0,&DAT_806c5e24);
      } while (iVar1 != 0);
      return 1;
    }
  }
  return 0xffffffff;
}


/* 0x8004ec60 */

void FUN_8004ec60(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_806c6063 == '\0') {
    if (PTR_s_certcreate_806c5e38 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_CERTCREATE_806c5e30;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_certshow_806c5e48 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_806c6063 = '\x01';
  }
  return;
}


/* 0x8004ecdc */

undefined4 FUN_8004ecdc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [44];
  undefined1 auStack_174 [36];
  undefined1 auStack_150 [36];
  undefined1 auStack_12c [41];
  undefined1 auStack_103 [41];
  undefined1 auStack_da [41];
  undefined1 auStack_b1 [41];
  undefined1 auStack_88 [41];
  undefined1 auStack_5f [47];
  undefined4 local_30;
  uint local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18 [2];

  local_30 = 0;
  local_18[0] = 0;
  local_2c = 0;
  local_24 = 0;
  iVar1 = FUN_8004f9c0(s__flash_private_key_806c6064,&local_30);
  if (iVar1 == 0) {
    FUN_805f2918(s_error_reading_key_806c6078);
  }
  else {
    FUN_805f2918(s_RSA_key_read_from_flash____806c608c);
    FUN_8021f0e8(1,&local_2c,auStack_28,&local_24);
    if (local_2c == 0) {
      FUN_805e52d0(auStack_12c,s_Mauricio_Sanchez_806c60b8,0);
    }
    else {
      FUN_805f2cf0(auStack_12c,s__ld__ld__ld__ld_806c60a8,local_2c >> 0x18,local_2c >> 0x10 & 0xff,
                   local_2c >> 8 & 0xff,local_2c & 0xff);
    }
    FUN_805e52d0(auStack_b1,s_Roseville_806c60cc);
    FUN_805e52d0(auStack_da,s_California_806c60d8);
    FUN_805e52d0(auStack_103,&DAT_806c60e4);
    FUN_805e52d0(auStack_88,&DAT_806c60e8);
    FUN_805e52d0(auStack_5f,s_HP_NIS_806c60ec);
    FUN_805e6fe0(&local_20);
    local_20 = local_20 + -0x15180;
    FUN_805e5c00(&local_20,auStack_174);
    local_1c = local_20 + 0x1e13380;
    FUN_805e5c00(&local_1c,auStack_150);
    uVar2 = FUN_805e5a50(auStack_174);
    FUN_805f2918(s_validityFrom_date____s_806c60f4,uVar2);
    uVar2 = FUN_805e5a50(auStack_150);
    FUN_805f2918(s_validityTo_date____s_806c610c,uVar2);
    local_1a8 = 3;
    local_1a4 = 1;
    FUN_805e52d0(auStack_1a0,s_md5WithRSAEncryption_806c6124);
    iVar1 = FUN_8004e8c8(&local_1a8,local_30,local_18);
    if (iVar1 == 0) {
      FUN_805f2918(s_Self_signed_cert_creation_error__806c613c,&DAT_806c58b0);
    }
    else {
      FUN_805f2918(s_Self_signed_cert_created____806c6164);
      iVar1 = FUN_8004f6e8(s__flash_server_cert_806c6184,local_18[0]);
      if (iVar1 == 0) {
        FUN_805f2918(s_Certificate_write_failed_806c6198);
        FUN_805f84f8(local_18[0]);
      }
      else {
        FUN_805f2918(s_Cert_written_to_flash__806c61b4);
      }
    }
  }
  return 0;
}


/* 0x8004ef48 */

undefined4 FUN_8004ef48(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_410 [1024];
  int local_10 [2];

  iVar3 = 0;
  local_10[0] = 0;
  iVar1 = FUN_8004f440(s__flash_server_cert_806c61cc,local_10);
  if (iVar1 == 0) {
    FUN_805f2918(s_certificate_read_failed_806c61e0);
  }
  else {
    uVar2 = FUN_8002d010();
    iVar3 = FUN_80028ab0(uVar2);
    if (iVar3 == 0) {
      FUN_805f2918(s_Error_in_opening_BIO_for_output_806c61fc);
      return 0;
    }
    FUN_80023b78(iVar3,local_10[0]);
    FUN_80028cd0(iVar3,auStack_410,0x400);
    FUN_805f2918(&DAT_806c6220,auStack_410);
  }
  if (local_10[0] != 0) {
    FUN_80028188();
  }
  if (iVar3 != 0) {
    FUN_80029550(iVar3);
  }
  return 0;
}


/* 0x8004f028 */

undefined4 FUN_8004f028(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_f8 [20];
  uint local_e4;
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [80];

  iVar2 = FUN_805e97b4(s__flash_server_cert_806c6224,auStack_f8);
  if (iVar2 == 0) {
    iVar2 = FUN_805e0920(s__flash_server_cert_806c6278,&DAT_806c628c);
    if (iVar2 == 0) {
      FUN_805f2918(s_open_failed_806c6290);
    }
    else {
      puVar3 = (undefined1 *)FUN_805f84d4(0x400);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_805f2918(s_malloc_failed_806c62a0);
      }
      else {
        iVar4 = FUN_805e0bb0(puVar3,local_e4,1,iVar2);
        if (iVar4 == 0) {
          FUN_805f2918(s_read_failed_806c62b0);
          FUN_805e00c0(iVar2);
        }
        else {
          FUN_805e00c0(iVar2);
          FUN_805f2918(s_Cert_in_PEM_format_806c62c0);
          if (local_e4 != 0) {
            uVar6 = 0;
            puVar5 = puVar3;
            do {
              uVar1 = *puVar5;
              puVar5 = puVar5 + 1;
              FUN_805f2918(s_0x_02x_806c62d4,uVar1);
              uVar6 = uVar6 + 1;
            } while (uVar6 < local_e4);
          }
          FUN_805f2918(&DAT_806c62dc);
        }
        FUN_805f84f8(puVar3);
      }
    }
  }
  else {
    FUN_805f2cf0(auStack_b0,s_key_stat_failed_with_rv____i_806c6238,iVar2);
    FUN_805f2cf0(auStack_60,s__s__i__s_806c6258,s_CertShowFlashCmd_806c6264,0xe3,auStack_b0);
    FUN_805f2918(auStack_60);
  }
  return 0;
}


/* 0x8004f1cc */

undefined4 FUN_8004f1cc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (param_2 == 2) {
    iVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (iVar1 != 0x300) {
      iVar2 = 0x200;
      if (0x300 < iVar1) {
        iVar2 = 0x400;
      }
      if (iVar1 != iVar2) {
        pcVar3 = s_Invalid_key_length__Can_only_be_5_806c6308;
        goto LAB_8004f278;
      }
    }
    iVar1 = FUN_8005fa00(iVar1,0x23,0,0);
    if (iVar1 == 0) {
      pcVar3 = s_error_generatiing_key_806c633c;
    }
    else {
      iVar1 = FUN_8004f844(s__flash_private_key_806c6354,iVar1);
      if (iVar1 != 0) {
        return 0;
      }
      pcVar3 = s_error_writing_key_806c6368;
    }
  }
  else {
    pcVar3 = s_Need_key_size_argument_<512_768__806c62e0;
  }
LAB_8004f278:
  FUN_805f2918(pcVar3);
  return 0;
}


/* 0x8004f290 */

undefined4 FUN_8004f290(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_f8 [20];
  uint local_e4;
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [80];

  iVar2 = FUN_805e97b4(s__flash_private_key_806c637c,auStack_f8);
  if (iVar2 == 0) {
    iVar2 = FUN_805e0920(s__flash_private_key_806c63cc,&DAT_806c63e0);
    if (iVar2 == 0) {
      FUN_805f2918(s_open_failed_806c63e4);
    }
    else {
      puVar3 = (undefined1 *)FUN_805f84d4(0x400);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_805f2918(s_malloc_failed_806c63f4);
      }
      else {
        iVar4 = FUN_805e0bb0(puVar3,local_e4,1,iVar2);
        if (iVar4 == 0) {
          FUN_805f2918(s_read_failed_806c6404);
          FUN_805e00c0(iVar2);
        }
        else {
          FUN_805e00c0(iVar2);
          FUN_805f2918(s_key_in_PEM_format_806c6414);
          if (local_e4 != 0) {
            uVar6 = 0;
            puVar5 = puVar3;
            do {
              uVar1 = *puVar5;
              puVar5 = puVar5 + 1;
              FUN_805f2918(s_0x_02x_806c6428,uVar1);
              uVar6 = uVar6 + 1;
            } while (uVar6 < local_e4);
          }
          FUN_805f2918(&DAT_806c6430);
        }
        FUN_805f84f8(puVar3);
      }
    }
  }
  else {
    FUN_805f2cf0(auStack_b0,s_key_stat_failed_with_rv____i_806c6390,iVar2);
    FUN_805f2cf0(auStack_60,s__s__i__s_806c63b0,s_CertKeyShowCmd_806c63bc,0x142,auStack_b0);
    FUN_805f2918(auStack_60);
  }
  return 0;
}


/* 0x8004f440 */

undefined4 FUN_8004f440(undefined4 param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_1a0 [20];
  uint local_18c;
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [80];
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [80];

  iVar6 = 0;
  *param_2 = 0;
  iVar1 = FUN_805e97b4(param_1,auStack_1a0);
  puVar7 = auStack_158;
  if (iVar1 == 0) {
    if (local_18c == 0) {
      puVar7 = auStack_158;
      FUN_805f2cf0(puVar7,s_cert_zero_length_file__806c6478);
      puVar5 = auStack_108;
      pcVar2 = s__s__i__s_806c6490;
      pcVar3 = s_certRead_806c649c;
      uVar4 = 0x4a;
    }
    else {
      puVar7 = auStack_158;
      if (local_18c < 5000) {
        FUN_805f2cf0(puVar7,s_stat_cert_len__i_806c64e0);
        FUN_805f2cf0(auStack_108,s__s__i__s_806c64f4,s_certRead_806c6500,0x55,puVar7);
        FUN_805f2918(auStack_108);
        uVar4 = FUN_800298b8();
        iVar6 = FUN_80028ab0(uVar4);
        if (iVar6 == 0) {
          puVar7 = auStack_b8;
          FUN_805f2cf0(puVar7,s_bio_create_failed____s_806c650c,&DAT_806c58b0);
          puVar5 = auStack_68;
          pcVar2 = s__s__i__s_806c6524;
          pcVar3 = s_certRead_806c6530;
          uVar4 = 0x5a;
        }
        else {
          iVar1 = FUN_80029194(iVar6,0x6c,3,param_1);
          if (iVar1 < 1) {
            puVar7 = auStack_b8;
            FUN_805f2cf0(puVar7,s_bio_set_failed____s_806c653c,&DAT_806c58b0);
            puVar5 = auStack_68;
            pcVar2 = s__s__i__s_806c6554;
            pcVar3 = s_certRead_806c6560;
            uVar4 = 0x61;
          }
          else {
            iVar1 = FUN_8005ce00(iVar6,0,0,0);
            *param_2 = iVar1;
            puVar7 = auStack_b8;
            if (*param_2 != 0) {
              FUN_80028be0(iVar6);
              return 1;
            }
            FUN_805f2cf0(puVar7,s_bio_read_failed____s_806c656c,&DAT_806c58b0);
            puVar5 = auStack_68;
            pcVar2 = s__s__i__s_806c6584;
            pcVar3 = s_certRead_806c6590;
            uVar4 = 0x68;
          }
        }
      }
      else {
        FUN_805f2cf0(puVar7,s_cert_file_too_long_len____i__806c64a8);
        puVar5 = auStack_108;
        pcVar2 = s__s__i__s_806c64c8;
        pcVar3 = s_certRead_806c64d4;
        uVar4 = 0x51;
      }
    }
  }
  else {
    FUN_805f2cf0(puVar7,s_cert_stat_failed_with_rv____i_806c6440,iVar1);
    puVar5 = auStack_108;
    pcVar2 = s__s__i__s_806c6460;
    pcVar3 = s_certRead_806c646c;
    uVar4 = 0x45;
  }
  FUN_805f2cf0(puVar5,pcVar2,pcVar3,uVar4,puVar7);
  FUN_805f2918(puVar5);
  if (*param_2 != 0) {
    FUN_80028188(*param_2);
    *param_2 = 0;
  }
  if (iVar6 != 0) {
    FUN_80028be0(iVar6);
  }
  return 0;
}


/* 0x8004f6e8 */

undefined4 FUN_8004f6e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [80];

  uVar6 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_b8,s_bio_create_failed____s_806c659c,&DAT_806c58b0);
    pcVar4 = s__s__i__s_806c65b4;
    pcVar5 = s_certWrite_806c65c0;
    uVar1 = 0x90;
  }
  else {
    iVar3 = FUN_80029194(iVar2,0x6c,5,param_1);
    if (iVar3 < 1) {
      FUN_805f2cf0(auStack_b8,s_bio_set_failed____s_806c65cc,&DAT_806c58b0);
      pcVar4 = s__s__i__s_806c65e4;
      pcVar5 = s_certWrite_806c65f0;
      uVar1 = 0x97;
    }
    else {
      iVar3 = FUN_8005ce88(iVar2,param_2);
      if (iVar3 != 0) {
        uVar6 = 1;
        goto LAB_8004f818;
      }
      FUN_805f2cf0(auStack_b8,s_bio_read_failed____s_806c65fc,&DAT_806c58b0);
      pcVar4 = s__s__i__s_806c6614;
      pcVar5 = s_certWrite_806c6620;
      uVar1 = 0x9e;
    }
  }
  FUN_805f2cf0(auStack_68,pcVar4,pcVar5,uVar1,auStack_b8);
  FUN_805f2918(auStack_68);
LAB_8004f818:
  FUN_80028be0(iVar2);
  return uVar6;
}


/* 0x8004f844 */

undefined4 FUN_8004f844(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_1f8 [80];
  undefined1 auStack_1a8 [80];
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [80];
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [80];

  uVar6 = 1;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_1f8,s_bio_create_failed____s_806c662c,&DAT_806c58b0);
    puVar8 = auStack_1f8;
    puVar7 = auStack_1a8;
    pcVar4 = s__s__i__s_806c6644;
    pcVar5 = s_RSAKeyWrite_806c6650;
    uVar1 = 0xc0;
  }
  else {
    iVar3 = FUN_80029194(iVar2,0x6c,5,param_1);
    if (iVar3 < 1) {
      puVar8 = auStack_158;
      FUN_805f2cf0(puVar8,s_bio_set_failed____s_806c665c,&DAT_806c58b0);
      puVar7 = auStack_108;
      pcVar4 = s__s__i__s_806c6674;
      pcVar5 = s_RSAKeyWrite_806c6680;
      uVar1 = 200;
    }
    else {
      iVar3 = FUN_80059a54(iVar2,param_2,0,0,0,0,0);
      if (iVar3 != 0) goto LAB_8004f98c;
      puVar8 = auStack_b8;
      FUN_805f2cf0(puVar8,s_bio_read_failed____s_806c668c,&DAT_806c58b0);
      puVar7 = auStack_68;
      pcVar4 = s__s__i__s_806c66a4;
      pcVar5 = s_RSAKeyWrite_806c66b0;
      uVar1 = 0xd1;
    }
  }
  FUN_805f2cf0(puVar7,pcVar4,pcVar5,uVar1,puVar8);
  FUN_805f2918(puVar7);
  uVar6 = 0;
LAB_8004f98c:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return uVar6;
}


/* 0x8004f9c0 */

undefined4 FUN_8004f9c0(undefined4 param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_f8 [20];
  uint local_e4;
  undefined1 auStack_b0 [80];
  undefined1 auStack_60 [80];

  iVar5 = 0;
  iVar1 = FUN_805e97b4(param_1,auStack_f8);
  if (iVar1 == 0) {
    if (local_e4 == 0) {
      FUN_805f2cf0(auStack_b0,s_key_zero_length_file__806c66f4);
      pcVar2 = s__s__i__s_806c670c;
      pcVar3 = s_RSAKeyRead_806c6718;
      uVar4 = 0xfd;
    }
    else if (local_e4 < 0x400) {
      uVar4 = FUN_800298b8();
      iVar5 = FUN_80028ab0(uVar4);
      if (iVar5 == 0) {
        FUN_805f2cf0(auStack_b0,s_bio_create_failed____s_806c6758,&DAT_806c58b0);
        pcVar2 = s__s__i__s_806c6770;
        pcVar3 = s_RSAKeyRead_806c677c;
        uVar4 = 0x10b;
      }
      else {
        iVar1 = FUN_80029194(iVar5,0x6c,3,param_1);
        if (iVar1 < 1) {
          FUN_805f2cf0(auStack_b0,s_bio_set_failed____s_806c6788,&DAT_806c58b0);
          pcVar2 = s__s__i__s_806c67a0;
          pcVar3 = s_RSAKeyRead_806c67ac;
          uVar4 = 0x112;
        }
        else {
          iVar1 = FUN_800599e4(iVar5,0,0,0);
          *param_2 = iVar1;
          if (*param_2 != 0) {
            FUN_80028be0(iVar5);
            return 1;
          }
          FUN_805f2cf0(auStack_b0,s_bio_read_failed____s_806c67b8,&DAT_806c58b0);
          pcVar2 = s__s__i__s_806c67d0;
          pcVar3 = s_RSAKeyRead_806c67dc;
          uVar4 = 0x11a;
        }
      }
    }
    else {
      FUN_805f2cf0(auStack_b0,s_key_file_too_long_len____i__806c6724);
      pcVar2 = s__s__i__s_806c6740;
      pcVar3 = s_RSAKeyRead_806c674c;
      uVar4 = 0x104;
    }
  }
  else {
    FUN_805f2cf0(auStack_b0,s_key_stat_failed_with_rv____i_806c66bc,iVar1);
    pcVar2 = s__s__i__s_806c66dc;
    pcVar3 = s_RSAKeyRead_806c66e8;
    uVar4 = 0xf8;
  }
  FUN_805f2cf0(auStack_60,pcVar2,pcVar3,uVar4,auStack_b0);
  FUN_805f2918(auStack_60);
  if (*param_2 != 0) {
    FUN_800601c0(*param_2);
    *param_2 = 0;
  }
  if (iVar5 != 0) {
    FUN_80028be0(iVar5);
  }
  return 0;
}


/* 0x8004fc28 */

int * FUN_8004fc28(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_805f84d4(0x1a4);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_80604a5c(piVar1,0x1a4);
    piVar1[2] = 0;
    piVar1[1] = 0;
    *(undefined1 *)(piVar1 + 0x68) = 1;
    *(undefined1 *)((int)piVar1 + 0x1a1) = 2;
    *(undefined1 *)((int)piVar1 + 0x4d) = 0;
    FUN_80604a5c(piVar1 + 0x14,0x24);
    FUN_80604a5c(piVar1 + 0x1d,0x24);
    *(undefined1 *)(piVar1 + 0x26) = 0;
    FUN_805f2cf0(piVar1 + 0x4f,s_Company_Name_806c67e8);
    FUN_805f2cf0((int)piVar1 + 0x165,s_Department_Name_806c67f8);
    FUN_805f2cf0((int)piVar1 + 0x113,&DAT_806c6808);
    FUN_805f2cf0((int)piVar1 + 0xea,s_State_806c6810);
    FUN_805f2cf0((int)piVar1 + 0xc1,&DAT_806c6818);
    iVar2 = FUN_80611ff8(0xd);
    *piVar1 = iVar2;
    if (*piVar1 == 0) {
      FUN_800edcbc(s_cert_c_806c681c,399,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(*piVar1,s_Cert_Mutex_Sem_806c6824,0);
  }
  return piVar1;
}


/* 0x8004fd50 */

void FUN_8004fd50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


/* 0x8004fd5c */

void FUN_8004fd5c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_50 [20];
  int local_3c;

  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar1 = FUN_805e97b4(*(undefined4 *)(param_1 + 0xc),auStack_50);
  if ((iVar1 == 0) && (local_3c != 0)) {
    *(undefined1 *)(param_1 + 0x1a1) = 1;
  }
  return;
}


/* 0x8004fda8 */

bool FUN_8004fda8(int param_1,uint param_2)

{
  int iVar1;
  undefined1 uVar2;

  if (param_2 == 0x300) {
    uVar2 = 3;
  }
  else if (param_2 < 0x301) {
    if (param_2 != 0x200) {
      return false;
    }
    uVar2 = 2;
  }
  else {
    if (param_2 != 0x400) {
      return false;
    }
    uVar2 = 4;
  }
  *(uint *)(param_1 + 0x194) = param_2;
  iVar1 = FUN_80051c1c(param_1,2);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x1a1) = uVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x1a1) = 1;
  }
  return iVar1 == 0;
}


/* 0x8004fe4c */

bool FUN_8004fe4c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80051c1c(param_1,1);
  return iVar1 == 0;
}


/* 0x8004fe6c */

bool FUN_8004fe6c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80051c1c(param_1,3);
  return iVar1 == 0;
}


/* 0x8004fe8c */

bool FUN_8004fe8c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_80051c1c(param_1,4);
  return iVar1 == 0;
}


/* 0x8004feac */

int FUN_8004feac(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  FUN_80621c94(*param_1,0xffffffff);
  uVar4 = 0;
  iVar5 = 0;
  iVar2 = iVar5;
  if ((param_1[0x66] == 0) || (param_1[1] != 3)) {
    uVar3 = 8;
  }
  else {
    uVar3 = FUN_8002d010();
    iVar6 = FUN_80028ab0(uVar3);
    uVar3 = 7;
    if (iVar6 != 0) {
      iVar1 = FUN_80059508(iVar6,param_1[0x66]);
      if (iVar1 != 0) {
        iVar5 = FUN_80029194(iVar6,3,0,0);
        uVar4 = iVar5 + 1;
        uVar3 = 4;
        if (uVar4 == 0 || 5000 < uVar4) goto LAB_8004ffbc;
        iVar5 = FUN_805f84d4(uVar4);
        if (iVar5 != 0) {
          iVar2 = FUN_80028cd0(iVar6,iVar5,uVar4);
          if (iVar2 != 0) {
            *(undefined1 *)(uVar4 + iVar5 + -1) = 0;
            iVar2 = FUN_805e5710(iVar5,s______END_CERTIFICATE_REQUEST_____806c6834);
            if (iVar2 != 0) {
              *(undefined1 *)(iVar2 + 0x22) = 0;
            }
            uVar3 = 0;
            goto LAB_8004ffd4;
          }
        }
      }
      uVar3 = 7;
      iVar2 = iVar5;
    }
  }
LAB_8004ffbc:
  iVar5 = 0;
  if (iVar2 != 0) {
    FUN_805f84f8(iVar2);
    iVar5 = 0;
    uVar4 = 0;
  }
LAB_8004ffd4:
  if (iVar6 != 0) {
    FUN_80028be0(iVar6);
  }
  *param_2 = uVar4;
  FUN_80621a38(*param_1);
  param_1[2] = uVar3;
  return iVar5;
}

