/* Ghidra pseudocode, grouped by entry address. */

/* 0x803601d0 */

void FUN_803601d0(int *param_1,ushort param_2)

{
  short *psVar1;
  short sVar2;

  if (param_2 < *(ushort *)(param_1 + 2)) {
    sVar2 = param_2 - *(short *)(param_1 + 2);
    if (*(ushort *)((int)param_1 + 10) < param_2) {
      do {
        psVar1 = (short *)((int)param_1 + 10);
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + sVar2;
        param_1 = (int *)*param_1;
        param_2 = param_2 - *psVar1;
      } while (*(ushort *)((int)param_1 + 10) < param_2);
    }
    if ((*(short *)(param_1 + 3) == 0) && ((uint)param_2 != (uint)*(ushort *)((int)param_1 + 10))) {
      FUN_805f7664(param_1,(param_1[1] - (int)param_1) + (uint)param_2);
    }
    *(ushort *)((int)param_1 + 10) = param_2;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)((int)param_1 + 10);
    if (*param_1 != 0) {
      FUN_8036036c(*param_1);
    }
    *param_1 = 0;
  }
  return;
}


/* 0x803602ac */

undefined4 FUN_803602ac(int param_1,short param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  if ((*(short *)(param_1 + 0xc) == 0) || (*(short *)(param_1 + 0xc) == 2)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - (int)param_2;
    if (*(uint *)(param_1 + 4) < param_1 + 0x10U) {
      *(undefined4 *)(param_1 + 4) = uVar2;
      return 1;
    }
  }
  else if ((*(short *)(param_1 + 0xc) == 4) || (*(short *)(param_1 + 0xc) == 1)) {
    iVar1 = (int)param_2;
    if (-1 < iVar1) {
      return 1;
    }
    if (0 < (int)(iVar1 - (uint)*(ushort *)(param_1 + 10))) {
      return 1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar1;
  }
  *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + param_2;
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + param_2;
  return 0;
}


/* 0x8036036c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_8036036c(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;

  if (param_1 == (undefined4 *)0x0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\0';
    FUN_8035f490();
    do {
      *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + -1;
      if (*(short *)((int)param_1 + 0xe) == 0) {
        puVar1 = (undefined4 *)*param_1;
        if (*(short *)(param_1 + 3) == 2) {
          *(undefined2 *)(param_1 + 2) = 0x80;
          *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)(param_1 + 2);
          param_1[1] = param_1 + 4;
          cVar2 = cVar2 + '\x01';
          FUN_803608b8(_DAT_80945a24);
          *param_1 = DAT_80836b60;
          _DAT_80ae271e = _DAT_80ae271e + -1;
          DAT_80836b60 = param_1;
          FUN_803677e0(_DAT_80945a24);
        }
        else {
          if ((*(short *)(param_1 + 3) == 1) || (*(short *)(param_1 + 3) == 4)) {
            FUN_8035f810(0,param_1);
          }
          else {
            FUN_805f84f8(param_1);
          }
          cVar2 = cVar2 + '\x01';
        }
      }
      else {
        puVar1 = (undefined4 *)0x0;
      }
      param_1 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
    FUN_8035f4b8();
  }
  return cVar2;
}


/* 0x803604a4 */

char FUN_803604a4(int *param_1)

{
  char cVar1;

  cVar1 = '\0';
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


/* 0x803604c0 */

void FUN_803604c0(int param_1)

{
  if (param_1 != 0) {
    FUN_8035f490();
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + 1;
    FUN_8035f4b8();
  }
  return;
}


/* 0x80360508 */

void FUN_80360508(int *param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = *param_1;
    while (iVar1 != 0) {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + *(short *)(param_2 + 8);
      param_1 = (int *)*param_1;
      iVar1 = *param_1;
    }
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + *(short *)(param_2 + 8);
    *param_1 = param_2;
    FUN_803604c0(param_2);
  }
  return;
}


/* 0x8036056c */

void FUN_8036056c(int *param_1,int param_2)

{
  int iVar1;

  if (param_1 != (int *)0x0 && param_2 != 0) {
    iVar1 = *param_1;
    while (iVar1 != 0) {
      param_1 = (int *)*param_1;
      iVar1 = *param_1;
    }
    *param_1 = param_2;
    FUN_803604c0(param_2);
  }
  return;
}


/* 0x803605bc */

undefined4 FUN_803605bc(undefined4 *param_1)

{
  undefined4 uVar1;

  for (; *(short *)(param_1 + 2) != *(short *)((int)param_1 + 10); param_1 = (undefined4 *)*param_1)
  {
  }
  uVar1 = *param_1;
  *param_1 = 0;
  FUN_8036036c(uVar1);
  return uVar1;
}


/* 0x80360608 */

undefined4 * FUN_80360608(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = (undefined4 *)0x0;
  puVar3 = param_1;
  do {
    if (*(short *)(param_1 + 3) == 4) {
      puVar1 = (undefined4 *)0x0;
      if (*(ushort *)((int)param_1 + 10) < 0x81) {
        puVar1 = (undefined4 *)FUN_8035ff98(3,*(undefined2 *)((int)param_1 + 10),3);
      }
      if ((puVar1 == (undefined4 *)0x0) &&
         (puVar1 = (undefined4 *)FUN_8035ff98(3,*(undefined2 *)((int)param_1 + 10),0),
         puVar1 == (undefined4 *)0x0)) {
        FUN_8036036c(puVar3);
        return (undefined4 *)0x0;
      }
      *puVar1 = *param_1;
      *param_1 = 0;
      if (puVar2 == (undefined4 *)0x0) {
        puVar3 = puVar1;
      }
      else {
        *puVar2 = puVar1;
      }
      FUN_805e4eb0(puVar1[1],param_1[1],*(undefined2 *)((int)param_1 + 10));
      *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((int)puVar1 + 10) = *(undefined2 *)((int)param_1 + 10);
      FUN_8036036c(param_1);
    }
    else {
      puVar1 = param_1;
    }
    param_1 = (undefined4 *)*puVar1;
    puVar2 = puVar1;
    if (param_1 == (undefined4 *)0x0) {
      return puVar3;
    }
  } while( true );
}


/* 0x80360714 */

uint FUN_80360714(uint *param_1)

{
  char cVar1;
  uint uVar2;

  uVar2 = *param_1;
  cVar1 = '\x01';
  if (uVar2 != 0) {
    *(short *)(uVar2 + 8) = *(short *)(param_1 + 2) - *(short *)((int)param_1 + 10);
    *param_1 = 0;
    *(undefined2 *)(param_1 + 2) = *(undefined2 *)((int)param_1 + 10);
    cVar1 = FUN_8036036c(uVar2);
  }
  return uVar2 & -(uint)(cVar1 == '\0');
}


/* 0x80360780 */

void FUN_80360780(void)

{
  FUN_805e5050(&DAT_80ae2680,0,0x10c);
  return;
}


/* 0x803607b0 */

void FUN_803607b0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  while( true ) {
    piVar1 = (int *)FUN_803678a4();
    if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
      FUN_80367524(param_1,param_2,0);
      return;
    }
    if (*(int *)(*piVar1 + 4) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_80367524(param_1,param_2,*(undefined4 *)(*piVar1 + 4));
    }
    if (uVar2 != 0xffffffff) break;
    piVar3 = (int *)*piVar1;
    *piVar1 = *piVar3;
    pcVar4 = (code *)piVar3[2];
    iVar5 = piVar3[3];
    FUN_8035f78c(9);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5);
    }
  }
  iVar5 = *piVar1;
  if (*(uint *)(iVar5 + 4) < uVar2) {
    *(undefined4 *)(iVar5 + 4) = 0;
    return;
  }
  *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) - uVar2;
  return;
}


/* 0x803608b8 */

void FUN_803608b8(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  while( true ) {
    piVar1 = (int *)FUN_803678a4();
    if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
      FUN_80367710(param_1,0);
      return;
    }
    if (*(int *)(*piVar1 + 4) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_80367710(param_1,*(undefined4 *)(*piVar1 + 4));
    }
    if (uVar2 != 0xffffffff) break;
    piVar3 = (int *)*piVar1;
    *piVar1 = *piVar3;
    pcVar4 = (code *)piVar3[2];
    iVar5 = piVar3[3];
    FUN_8035f78c(9);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(iVar5);
    }
  }
  iVar5 = *piVar1;
  if (*(uint *)(iVar5 + 4) < uVar2) {
    *(undefined4 *)(iVar5 + 4) = 0;
    return;
  }
  *(uint *)(iVar5 + 4) = *(int *)(iVar5 + 4) - uVar2;
  return;
}


/* 0x803609ac */

void FUN_803609ac(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = (int *)FUN_8035f63c(9);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[2] = param_2;
    piVar1[3] = param_3;
    piVar1[1] = param_1;
    piVar2 = (int *)FUN_803678a4();
    if (*piVar2 == 0) {
      *piVar2 = (int)piVar1;
    }
    else {
      iVar3 = *piVar2;
      if (param_1 < *(uint *)(iVar3 + 4)) {
        *(uint *)(iVar3 + 4) = *(int *)(iVar3 + 4) - param_1;
        *piVar1 = *piVar2;
        *piVar2 = (int)piVar1;
      }
      else {
        for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
          piVar1[1] = piVar1[1] - piVar2[1];
          if ((*piVar2 == 0) || ((uint)piVar1[1] < *(uint *)(*piVar2 + 4))) {
            if (*piVar2 != 0) {
              *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) - piVar1[1];
            }
            *piVar1 = *piVar2;
            *piVar2 = (int)piVar1;
            return;
          }
        }
      }
    }
  }
  return;
}


/* 0x80360aec */

void FUN_80360aec(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)FUN_803678a4();
  if (*piVar4 != 0) {
    piVar3 = (int *)*piVar4;
    piVar2 = (undefined4 *)0x0;
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      if ((piVar1[2] == param_1) && (piVar1[3] == param_2)) {
        if (piVar2 == (undefined4 *)0x0) {
          *piVar4 = *piVar1;
        }
        else {
          *piVar2 = *piVar1;
        }
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + piVar1[1];
        }
        FUN_8035f78c(9);
        return;
      }
      piVar2 = piVar1;
      piVar3 = (int *)*piVar1;
    }
  }
  return;
}


/* 0x80360bb0 */

void FUN_80360bb0(undefined4 *param_1)

{
  *param_1 = 1;
  FUN_803677e0(*(undefined4 *)param_1[1]);
  return;
}


/* 0x80360be0 */

bool FUN_80360be0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int local_10;

  local_10 = 0;
  if (param_2 != 0) {
    FUN_803609ac(param_2,FUN_80360bb0,&local_10);
  }
  FUN_803608b8(param_1);
  bVar1 = local_10 == 0;
  if (bVar1) {
    FUN_80360aec(FUN_80360bb0,&local_10);
  }
  return bVar1;
}


/* 0x80360c4c */

void FUN_80360c4c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_80367658(0);
  FUN_80360be0(uVar1,param_1);
  FUN_80367800(uVar1);
  return;
}


/* 0x80360ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80360ca0(void)

{
  _DAT_8091da94 = 0;
  _DAT_8091da8c = 0;
  _DAT_8091daa0 = 0;
  _DAT_8091da98 = 0;
  _DAT_8091da90 = 0;
  DAT_80945a30 = 0;
  return;
}


/* 0x80360cd8 */

void FUN_80360cd8(void)

{
  DAT_80945a30 = DAT_80945a30 + 1;
  if (DAT_80945a30 == 10) {
    DAT_80945a30 = 0;
  }
  if ((DAT_80945a30 & 1) != 0) {
    FUN_80361a48();
  }
  if (DAT_80945a30 == 0 || DAT_80945a30 == 5) {
    FUN_803616e0();
  }
  return;
}


/* 0x80360d60 */

int FUN_80360d60(int param_1)

{
  bool bVar1;
  char cVar2;

  FUN_80362038(*(undefined4 *)(param_1 + 0x14));
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 1:
    FUN_80361f70(&DAT_8091da94,param_1);
    FUN_8035f78c(3,param_1);
    break;
  case 2:
    FUN_80361f70(&DAT_8091da8c,param_1);
    FUN_8035f78c(2,param_1);
    break;
  case 3:
  case 4:
    cVar2 = FUN_80364540(param_1,1);
    bVar1 = param_1 != 0;
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 5;
      bVar1 = param_1 != 0;
    }
    goto LAB_80360e5c;
  default:
    break;
  case 7:
    cVar2 = FUN_80364540(param_1,1);
    bVar1 = param_1 != 0;
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + 0x14) = 9;
      bVar1 = param_1 != 0;
    }
    goto LAB_80360e5c;
  }
  cVar2 = '\0';
  param_1 = 0;
  bVar1 = false;
LAB_80360e5c:
  if ((bool)(bVar1 & cVar2 == '\0')) {
    cVar2 = FUN_80364bf8(param_1);
  }
  return (int)cVar2;
}


/* 0x80360e9c */

void FUN_80360e9c(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;

  if (*(int *)(param_1 + 0x14) == 10) {
    FUN_80361f70(&DAT_8091daa0,param_1);
    FUN_8035f78c(2,param_1);
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x50);
    uVar7 = *(undefined4 *)(param_1 + 0x20);
    if (param_1 == -0xc) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(param_1 + 0xf) |
              (uint)*(byte *)(param_1 + 0xe) << 8 |
              (uint)*(byte *)(param_1 + 0xd) << 0x10 | (uint)*(byte *)(param_1 + 0xc) << 0x18;
    }
    local_28 = (undefined1)(uVar3 >> 0x18);
    local_27 = (undefined1)(uVar3 >> 0x10);
    local_26 = (undefined1)(uVar3 >> 8);
    local_25 = (undefined1)uVar3;
    if (param_1 == -0x18) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*(byte *)(param_1 + 0x1b) |
              (uint)*(byte *)(param_1 + 0x1a) << 8 |
              (uint)*(byte *)(param_1 + 0x19) << 0x10 | (uint)*(byte *)(param_1 + 0x18) << 0x18;
    }
    local_30 = (undefined1)(uVar3 >> 0x18);
    local_2f = (undefined1)(uVar3 >> 0x10);
    local_2e = (undefined1)(uVar3 >> 8);
    local_2d = (undefined1)uVar3;
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(param_1 + 0x1c);
    pcVar4 = *(code **)(param_1 + 0x90);
    uVar5 = *(undefined4 *)(param_1 + 8);
    FUN_80361f70(&DAT_8091da8c,param_1);
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_80361ab4(*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_80361ab4(*(undefined4 *)(param_1 + 0x70));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_80361ab4(*(undefined4 *)(param_1 + 0x78));
    }
    FUN_8035f78c(2,param_1);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(uVar5,0xfffffffd);
    }
    FUN_803652d0(uVar6,uVar7,&local_28,&local_30,uVar1,uVar2);
  }
  return;
}


/* 0x80361098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80361098(int param_1,byte *param_2,short param_3)

{
  int *piVar1;
  int *piVar2;

  piVar1 = _DAT_8091da94;
  if (param_3 == 0) {
    param_3 = FUN_803614c8();
    piVar1 = _DAT_8091da94;
  }
  for (; piVar2 = _DAT_8091da8c, piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (*(short *)(piVar1 + 4) == param_3) {
      if (piVar1 == (int *)0xfffffff4) {
        return 0xfffffff6;
      }
      if (*(char *)((int)piVar1 + 0xf) == '\0' &&
          (*(char *)((int)piVar1 + 0xe) == '\0' &&
          (*(char *)((int)piVar1 + 0xd) == '\0' && *(char *)(piVar1 + 3) == '\0'))) {
        return 0xfffffff6;
      }
      if (param_2 == (byte *)0x0) {
        return 0xfffffff6;
      }
      if (param_2[3] == 0 && (param_2[2] == 0 && (param_2[1] == 0 && *param_2 == 0))) {
        return 0xfffffff6;
      }
      if (((uint)*(byte *)((int)piVar1 + 0xf) |
          (uint)*(byte *)((int)piVar1 + 0xe) << 8 |
          (uint)*(byte *)((int)piVar1 + 0xd) << 0x10 | (uint)*(byte *)(piVar1 + 3) << 0x18) ==
          ((uint)param_2[3] |
          (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18)) {
        return 0xfffffff6;
      }
    }
  }
  do {
    if (piVar2 == (int *)0x0) {
      if ((param_2 != (byte *)0x0) &&
         (param_2[3] != 0 || (param_2[2] != 0 || (param_2[1] != 0 || *param_2 != 0)))) {
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)param_2;
      }
      *(short *)(param_1 + 0x10) = param_3;
      return 0;
    }
    if (*(short *)(piVar2 + 4) == param_3) {
      if (piVar2 == (int *)0xfffffff4) {
        return 0xfffffff6;
      }
      if (*(char *)((int)piVar2 + 0xf) == '\0' &&
          (*(char *)((int)piVar2 + 0xe) == '\0' &&
          (*(char *)((int)piVar2 + 0xd) == '\0' && *(char *)(piVar2 + 3) == '\0'))) {
        return 0xfffffff6;
      }
      if (param_2 == (byte *)0x0) {
        return 0xfffffff6;
      }
      if (param_2[3] == 0 && (param_2[2] == 0 && (param_2[1] == 0 && *param_2 == 0))) {
        return 0xfffffff6;
      }
      if (((uint)*(byte *)((int)piVar2 + 0xf) |
          (uint)*(byte *)((int)piVar2 + 0xe) << 8 |
          (uint)*(byte *)((int)piVar2 + 0xd) << 0x10 | (uint)*(byte *)(piVar2 + 3) << 0x18) ==
          ((uint)param_2[3] |
          (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18)) {
        return 0xfffffff6;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x80361320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80361320(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  puVar2 = param_1;
  if (param_1[5] != 1) {
    puVar1 = (undefined4 *)FUN_8035f63c(3);
    puVar2 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = param_1[2];
      *(undefined2 *)(puVar1 + 4) = *(undefined2 *)(param_1 + 4);
      puVar1[5] = 1;
      if (param_1 == (undefined4 *)0xfffffff4) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)*(byte *)((int)param_1 + 0xf) |
                (uint)*(byte *)((int)param_1 + 0xe) << 8 |
                (uint)*(byte *)((int)param_1 + 0xd) << 0x10 | (uint)*(byte *)(param_1 + 3) << 0x18;
      }
      *(char *)(puVar1 + 3) = (char)(uVar3 >> 0x18);
      *(char *)((int)puVar1 + 0xd) = (char)(uVar3 >> 0x10);
      *(char *)((int)puVar1 + 0xe) = (char)(uVar3 >> 8);
      *(char *)((int)puVar1 + 0xf) = (char)uVar3;
      FUN_8035f78c(2,param_1);
      puVar1[6] = &LAB_80361318;
      *puVar1 = _DAT_8091da94;
      _DAT_8091da94 = puVar1;
      FUN_8035ee80();
      puVar2 = puVar1;
    }
  }
  return puVar2;
}


/* 0x8036142c */

void FUN_8036142c(int param_1,short param_2)

{
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + param_2;
  if (0x1fa0 < *(ushort *)(param_1 + 0x24)) {
    *(undefined2 *)(param_1 + 0x24) = 0x1fa0;
  }
  if (((*(byte *)(param_1 + 0x32) & 1) == 0) && ((*(byte *)(param_1 + 0x32) & 2) == 0)) {
    if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
    }
    else {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
      FUN_80364bf8();
    }
  }
  return;
}


/* 0x803614c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_803614c8(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;

code_r0x803614c8:
  do {
    uVar3 = (uint)DAT_80836b70;
    DAT_80836b70 = (ushort)(uVar3 + 1);
    piVar1 = _DAT_8091da8c;
    if ((uVar3 + 1 >> 0xf & 1) != 0) {
      DAT_80836b70 = 0x1000;
    }
    for (; piVar2 = _DAT_8091daa0, piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (*(ushort *)(piVar1 + 4) == DAT_80836b70) goto code_r0x803614c8;
    }
    for (; piVar1 = _DAT_8091da94, piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (*(ushort *)(piVar2 + 4) == DAT_80836b70) goto code_r0x803614c8;
    }
    while( true ) {
      if (piVar1 == (int *)0x0) {
        return DAT_80836b70;
      }
      if (*(ushort *)(piVar1 + 4) == DAT_80836b70) break;
      piVar1 = (int *)*piVar1;
    }
  } while( true );
}


/* 0x80361594 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80361594(undefined4 *param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  uint local_18 [2];

  if (param_2 == 0) {
    iVar1 = -7;
  }
  else {
    FUN_805e4eb0(param_1 + 6,param_2,4);
    *(undefined2 *)(param_1 + 7) = param_3;
    if (*(short *)(param_1 + 4) == 0) {
      uVar2 = FUN_803614c8();
      *(undefined2 *)(param_1 + 4) = uVar2;
    }
    iVar1 = FUN_80361fec();
    param_1[8] = 0;
    param_1[0x14] = iVar1;
    param_1[0x11] = iVar1 + -1;
    param_1[0x19] = iVar1 + -1;
    *(undefined2 *)(param_1 + 9) = 0x1fa0;
    param_1[0x16] = 0x1fa0;
    *(undefined2 *)(param_1 + 0xc) = 0x400;
    *(undefined2 *)((int)param_1 + 0x4a) = 1;
    *(short *)(param_1 + 0x13) = *(short *)(param_1 + 0xc) * 10;
    param_1[5] = 2;
    param_1[0x21] = param_4;
    *param_1 = _DAT_8091da8c;
    _DAT_8091da8c = param_1;
    FUN_8035ee80();
    local_18[0] = *(ushort *)(param_1 + 0xc) & 0xff00 |
                  *(ushort *)(param_1 + 0xc) & 0xff | 0x2040000;
    cVar3 = FUN_80364604(param_1,0,0,2,0,local_18,4);
    iVar1 = (int)cVar3;
    if (iVar1 == 0) {
      FUN_80364bf8(param_1);
    }
  }
  return iVar1;
}


/* 0x803616e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803616e0(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;

  cVar4 = '\0';
  _DAT_8091da90 = _DAT_8091da90 + 1;
  piVar1 = (undefined4 *)0x0;
  piVar2 = (int *)_DAT_8091da8c;
  while (piVar2 != (int *)0x0) {
    iVar5 = 0;
    if ((piVar2[5] == 2) && (*(char *)((int)piVar2 + 0x42) == '\x02')) {
      iVar5 = 1;
    }
    else if (*(char *)((int)piVar2 + 0x42) == '\x02') {
      iVar5 = 1;
    }
    else {
      *(short *)((int)piVar2 + 0x2e) = *(short *)((int)piVar2 + 0x2e) + 1;
      if ((piVar2[0x1d] != 0) && (*(ushort *)(piVar2 + 0x10) <= *(ushort *)((int)piVar2 + 0x2e))) {
        if (piVar2[5] != 2) {
          *(short *)(piVar2 + 0x10) =
               (short)(((int)((uint)*(ushort *)(piVar2 + 0xf) << 0x10) >> 0x13) +
                       (int)*(short *)((int)piVar2 + 0x3e) <<
                      ((byte)(&DAT_806af960)[*(byte *)((int)piVar2 + 0x42)] & 0x1f));
        }
        FUN_803654dc(piVar2);
        if ((uint)*(ushort *)((int)piVar2 + 0x4a) < (uint)piVar2[0x16]) {
          uVar3 = (uint)*(ushort *)((int)piVar2 + 0x4a);
        }
        else {
          uVar3 = piVar2[0x16];
        }
        *(short *)(piVar2 + 0x13) = (short)(uVar3 >> 1);
        if (*(ushort *)(piVar2 + 0x13) < *(ushort *)(piVar2 + 0xc)) {
          *(short *)(piVar2 + 0x13) = *(short *)(piVar2 + 0xc) << 1;
        }
        *(undefined2 *)((int)piVar2 + 0x4a) = *(undefined2 *)(piVar2 + 0xc);
      }
    }
    if ((piVar2[5] == 6) && (0x28 < (uint)(_DAT_8091da90 - piVar2[10]))) {
      iVar5 = iVar5 + 1;
    }
    if ((piVar2[0x1e] != 0) &&
       ((uint)*(ushort *)(piVar2 + 0x10) * 6 <= (uint)(_DAT_8091da90 - piVar2[10]))) {
      FUN_80361ab4(piVar2[0x1e]);
      piVar2[0x1e] = 0;
    }
    if ((piVar2[5] == 3) && (0x28 < (uint)(_DAT_8091da90 - piVar2[10]))) {
      iVar5 = iVar5 + 1;
    }
    if (iVar5 == 0) {
      *(char *)(piVar2 + 0xb) = *(char *)(piVar2 + 0xb) + '\x01';
      if (*(byte *)((int)piVar2 + 0x2d) <= *(byte *)(piVar2 + 0xb)) {
        *(undefined1 *)(piVar2 + 0xb) = 0;
        if (piVar2[0x23] != 0) {
          cVar4 = (*(code *)piVar2[0x23])(piVar2[2],piVar2);
        }
        if (cVar4 == '\0') {
          FUN_80364bf8(piVar2);
        }
      }
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    else {
      FUN_80361ea8(piVar2);
      if (piVar1 == (undefined4 *)0x0) {
        _DAT_8091da8c = *piVar2;
      }
      else {
        *piVar1 = *piVar2;
      }
      if (piVar2[0x24] != 0) {
        (*(code *)piVar2[0x24])(piVar2[2],0xfffffffd);
      }
      piVar6 = (int *)*piVar2;
      FUN_8035f78c(2,piVar2);
      piVar2 = piVar6;
    }
  }
  piVar1 = (undefined4 *)0x0;
  piVar2 = (int *)_DAT_8091daa0;
  while (piVar2 != (int *)0x0) {
    if ((uint)(_DAT_8091da90 - piVar2[10]) < 0xf1) {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar2;
    }
    else {
      FUN_80361ea8(piVar2);
      if (piVar1 == (undefined4 *)0x0) {
        _DAT_8091daa0 = *piVar2;
      }
      else {
        *piVar1 = *piVar2;
      }
      piVar6 = (int *)*piVar2;
      FUN_8035f78c(2,piVar2);
      piVar2 = piVar6;
    }
  }
  return;
}


/* 0x80361a48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80361a48(void)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_8091da8c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((*(byte *)((int)piVar1 + 0x32) & 1) != 0) {
      *(byte *)((int)piVar1 + 0x32) = *(byte *)((int)piVar1 + 0x32) | 2;
      FUN_80364bf8(piVar1);
      *(byte *)((int)piVar1 + 0x32) = *(byte *)((int)piVar1 + 0x32) & 0xfc;
    }
  }
  return;
}


/* 0x80361ab4 */

char FUN_80361ab4(int *param_1)

{
  char cVar1;
  char cVar2;

  cVar2 = '\0';
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    cVar1 = FUN_80361b00();
    cVar2 = cVar2 + cVar1;
  }
  return cVar2;
}


/* 0x80361b00 */

undefined1 FUN_80361b00(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = FUN_8036036c(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    FUN_8035f78c(4,param_1);
  }
  return uVar1;
}


/* 0x80361b7c */

int FUN_80361b7c(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8035f63c(4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x14);
    FUN_803604c0(*(undefined4 *)(iVar1 + 4));
  }
  return iVar1;
}


/* 0x80361be0 */

int FUN_80361be0(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  int iVar1;
  char cVar2;

  if (param_3 == 0) {
    if (param_4 == '\0') {
      cVar2 = FUN_80360d60(param_2);
      iVar1 = (int)cVar2;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    FUN_8036036c();
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80361c2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80361c2c(byte param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;

  bVar4 = 0x7f;
  uVar3 = 0;
  piVar2 = (int *)0x0;
  for (piVar1 = (int *)_DAT_8091da8c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((*(byte *)(piVar1 + 1) <= param_1) && (*(byte *)(piVar1 + 1) <= bVar4)) &&
       (uVar3 <= (uint)(_DAT_8091da90 - piVar1[10]))) {
      bVar4 = *(byte *)(piVar1 + 1);
      uVar3 = _DAT_8091da90 - piVar1[10];
      piVar2 = piVar1;
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_80360e9c();
  }
  return;
}


/* 0x80361ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80361ccc(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  piVar2 = (int *)0x0;
  for (piVar1 = (int *)_DAT_8091daa0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (uVar3 <= (uint)(_DAT_8091da90 - piVar1[10])) {
      uVar3 = _DAT_8091da90 - piVar1[10];
      piVar2 = piVar1;
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_80360e9c();
  }
  return;
}


/* 0x80361d3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80361d3c(undefined1 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_8035f63c(2);
  if (iVar2 == 0) {
    FUN_80361ccc(0);
    iVar2 = FUN_8035f63c(2);
    if (iVar2 == 0) {
      FUN_80361c2c(param_1);
      iVar2 = FUN_8035f63c(2);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  FUN_805e5050(iVar2,0,0x94);
  *(undefined1 *)(iVar2 + 4) = 0x40;
  *(undefined2 *)(iVar2 + 0x6a) = 0x800;
  *(undefined1 *)(iVar2 + 0x6c) = 0;
  *(undefined2 *)(iVar2 + 0x24) = 0x1fa0;
  *(undefined2 *)(iVar2 + 0x30) = 0x400;
  *(undefined2 *)(iVar2 + 0x40) = 6;
  *(undefined2 *)(iVar2 + 0x3c) = 0;
  *(undefined2 *)(iVar2 + 0x3e) = 6;
  *(undefined2 *)(iVar2 + 0x2e) = 0;
  *(undefined2 *)(iVar2 + 0x4a) = 1;
  uVar3 = FUN_80361fec();
  uVar1 = _DAT_8091da90;
  *(undefined4 *)(iVar2 + 0x60) = uVar3;
  *(undefined4 *)(iVar2 + 0x50) = uVar3;
  *(undefined4 *)(iVar2 + 0x54) = uVar3;
  *(undefined4 *)(iVar2 + 0x44) = uVar3;
  *(undefined4 *)(iVar2 + 100) = uVar3;
  *(undefined4 *)(iVar2 + 0x28) = uVar1;
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  *(code **)(iVar2 + 0x80) = FUN_80361be0;
  return iVar2;
}


/* 0x80361e3c */

void FUN_80361e3c(void)

{
  FUN_80361d3c(0x40);
  return;
}


/* 0x80361e5c */

void FUN_80361e5c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}


/* 0x80361e68 */

void FUN_80361e68(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}


/* 0x80361e74 */

void FUN_80361e74(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}


/* 0x80361e80 */

void FUN_80361e80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x90) = param_2;
  return;
}


/* 0x80361e8c */

void FUN_80361e8c(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined1 *)(param_1 + 0x2d) = param_3;
  return;
}


/* 0x80361e9c */

void FUN_80361e9c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}


/* 0x80361ea8 */

void FUN_80361ea8(int param_1)

{
  FUN_80361ab4(*(undefined4 *)(param_1 + 0x70));
  FUN_80361ab4(*(undefined4 *)(param_1 + 0x78));
  FUN_80361ab4(*(undefined4 *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
  return;
}


/* 0x80361f10 */

void FUN_80361f10(int *param_1,int *param_2)

{
  if ((int *)*param_1 == param_2) {
    *param_1 = *(int *)*param_1;
  }
  else {
    do {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) goto LAB_80361f64;
    } while ((*param_1 == 0) || ((int *)*param_1 != param_2));
    *param_1 = *param_2;
  }
LAB_80361f64:
  *param_2 = 0;
  return;
}


/* 0x80361f70 */

void FUN_80361f70(undefined4 param_1,int param_2)

{
  FUN_80361f10();
  FUN_80361ea8(param_2);
  if (((*(int *)(param_2 + 0x14) != 10) && (*(int *)(param_2 + 0x14) != 1)) &&
     ((*(byte *)(param_2 + 0x32) & 1) != 0)) {
    *(byte *)(param_2 + 0x32) = *(byte *)(param_2 + 0x32) | 2;
    FUN_80364bf8(param_2);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  return;
}


/* 0x80361fec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80361fec(void)

{
  DAT_80836b74 = DAT_80836b74 + _DAT_8091da90;
  return;
}


/* 0x80362010 */

void FUN_80362010(int param_1)

{
  FUN_80362040(*(undefined1 *)(param_1 + 0xd));
  return;
}


/* 0x80362038 */

void FUN_80362038(void)

{
  return;
}


/* 0x80362040 */

void FUN_80362040(void)

{
  return;
}


/* 0x80362048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80362048(void)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_8091da8c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_80362038(piVar1[5]);
  }
  for (piVar1 = (int *)_DAT_8091da94; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_80362038(piVar1[5]);
  }
  for (piVar1 = (int *)_DAT_8091daa0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_80362038(piVar1[5]);
  }
  return;
}


/* 0x80362120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80362120(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  byte bVar6;
  int *piVar7;
  short *psVar8;
  short *psVar9;
  char cVar11;
  short sVar10;
  int *piVar12;
  int *piVar13;
  int *piVar14;

  _DAT_80ae2706 = _DAT_80ae2706 + 1;
  _DAT_80945a58 = *(byte **)(param_1 + 4);
  _DAT_80945a54 = (short *)(*(int *)(param_1 + 4) + (*_DAT_80945a58 & 0xf) * 4);
  cVar11 = FUN_803602ac(param_1,(int)((*_DAT_80945a58 & 0xf) * -0x40000) >> 0x10);
  if ((cVar11 != '\0') || (*(ushort *)(param_1 + 8) < 0x14)) {
    _DAT_80ae270e = _DAT_80ae270e + 1;
LAB_80362348:
    _DAT_80ae270a = _DAT_80ae270a + 1;
    FUN_8036036c(param_1);
    return;
  }
  if (((((((uint)_DAT_80945a58[0x13] |
          (uint)_DAT_80945a58[0x12] << 8 |
          (uint)_DAT_80945a58[0x11] << 0x10 | (uint)_DAT_80945a58[0x10] << 0x18) &
         ~((uint)*(byte *)(param_2 + 0xb) |
          (uint)*(byte *)(param_2 + 10) << 8 |
          (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) ==
         ~((uint)*(byte *)(param_2 + 0xb) |
          (uint)*(byte *)(param_2 + 10) << 8 |
          (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) ||
       (((uint)_DAT_80945a58[0x13] |
        (uint)_DAT_80945a58[0x12] << 8 |
        (uint)_DAT_80945a58[0x11] << 0x10 | (uint)_DAT_80945a58[0x10] << 0x18) == 0xffffffff)) ||
      (_DAT_80945a58[0x13] == 0 &&
       (_DAT_80945a58[0x12] == 0 && (_DAT_80945a58[0x11] == 0 && _DAT_80945a58[0x10] == 0)))) ||
     ((_DAT_80945a58[0x10] & 0xf0) == 0xe0)) {
    FUN_8036036c(param_1);
    return;
  }
  sVar10 = FUN_8035f1b8(param_1,_DAT_80945a58 + 0xc,_DAT_80945a58 + 0x10,6,
                        *(undefined2 *)(param_1 + 8));
  if (sVar10 != 0) {
    FUN_80362010(_DAT_80945a54);
    _DAT_80ae270c = _DAT_80ae270c + 1;
    goto LAB_80362348;
  }
  FUN_803602ac(param_1,(int)((uint)(*(byte *)(_DAT_80945a54 + 6) >> 4) * -0x40000) >> 0x10);
  psVar8 = _DAT_80945a54;
  sVar10 = *_DAT_80945a54;
  *(char *)_DAT_80945a54 = (char)((ushort)sVar10 >> 8);
  *(char *)((int)psVar8 + 1) = (char)sVar10;
  psVar8 = _DAT_80945a54;
  sVar10 = _DAT_80945a54[1];
  *(char *)(_DAT_80945a54 + 1) = (char)((ushort)sVar10 >> 8);
  *(char *)((int)psVar8 + 3) = (char)sVar10;
  psVar8 = _DAT_80945a54;
  puVar1 = (undefined1 *)((int)_DAT_80945a54 + 5);
  uVar2 = *(undefined1 *)(_DAT_80945a54 + 3);
  uVar3 = *(undefined1 *)((int)_DAT_80945a54 + 7);
  *(undefined1 *)(_DAT_80945a54 + 2) = *(undefined1 *)(_DAT_80945a54 + 2);
  *(undefined1 *)((int)psVar8 + 5) = *puVar1;
  *(undefined1 *)(psVar8 + 3) = uVar2;
  *(undefined1 *)((int)psVar8 + 7) = uVar3;
  psVar9 = _DAT_80945a54;
  _DAT_80945a5c =
       (uint)*(byte *)((int)psVar8 + 7) |
       (uint)*(byte *)(psVar8 + 3) << 8 |
       (uint)*(byte *)((int)psVar8 + 5) << 0x10 | (uint)*(byte *)(psVar8 + 2) << 0x18;
  bVar4 = *(byte *)(_DAT_80945a54 + 4);
  puVar1 = (undefined1 *)((int)_DAT_80945a54 + 9);
  uVar2 = *(undefined1 *)(_DAT_80945a54 + 5);
  uVar3 = *(undefined1 *)((int)_DAT_80945a54 + 0xb);
  uVar5 = *(undefined1 *)(_DAT_80945a54 + 4);
  *(byte *)(_DAT_80945a54 + 4) = bVar4;
  *(undefined1 *)((int)psVar9 + 9) = *puVar1;
  *(undefined1 *)(psVar9 + 5) = uVar2;
  *(undefined1 *)((int)psVar9 + 0xb) = uVar3;
  psVar8 = _DAT_80945a54;
  _DAT_80945a60 =
       (uint)*(byte *)((int)psVar9 + 0xb) |
       (uint)*(byte *)(psVar9 + 5) << 8 |
       (uint)*(byte *)((int)psVar9 + 9) << 0x10 | (uint)*(byte *)(psVar9 + 4) << 0x18;
  sVar10 = _DAT_80945a54[7];
  uVar2 = *(undefined1 *)(_DAT_80945a54 + 7);
  *(char *)(_DAT_80945a54 + 7) = (char)((ushort)sVar10 >> 8);
  *(char *)((int)psVar8 + 0xf) = (char)sVar10;
  bVar6 = *(byte *)((int)_DAT_80945a54 + 0xd);
  DAT_80945a64 = bVar6 & 0x3f;
  sVar10 = 0;
  if (((bVar6 & 1) != 0) || ((bVar6 & 2) != 0)) {
    sVar10 = 1;
  }
  _DAT_80945a66 = *(short *)(param_1 + 8) + sVar10;
  piVar14 = (int *)0x0;
  FUN_8035f490(sVar10,uVar2,(uint)bVar4 << 0x18,uVar5);
  piVar7 = _DAT_8091da8c;
  piVar13 = _DAT_8091da8c;
  piVar12 = _DAT_8091daa0;
  if (_DAT_8091da8c != (int *)0x0) {
    do {
      piVar12 = piVar13;
      if (((*(short *)(piVar12 + 7) == *_DAT_80945a54) &&
          (*(short *)(piVar12 + 4) == _DAT_80945a54[1])) &&
         ((((uint)*(byte *)((int)piVar12 + 0x1b) |
           (uint)*(byte *)((int)piVar12 + 0x1a) << 8 |
           (uint)*(byte *)((int)piVar12 + 0x19) << 0x10 | (uint)*(byte *)(piVar12 + 6) << 0x18) ==
           ((uint)_DAT_80945a58[0xf] |
           (uint)_DAT_80945a58[0xe] << 8 |
           (uint)_DAT_80945a58[0xd] << 0x10 | (uint)_DAT_80945a58[0xc] << 0x18) &&
          (((uint)*(byte *)((int)piVar12 + 0xf) |
           (uint)*(byte *)((int)piVar12 + 0xe) << 8 |
           (uint)*(byte *)((int)piVar12 + 0xd) << 0x10 | (uint)*(byte *)(piVar12 + 3) << 0x18) ==
           ((uint)_DAT_80945a58[0x13] |
           (uint)_DAT_80945a58[0x12] << 8 |
           (uint)_DAT_80945a58[0x11] << 0x10 | (uint)_DAT_80945a58[0x10] << 0x18))))) {
        piVar13 = piVar12;
        if (piVar14 != (int *)0x0) {
          _DAT_8091da8c = piVar12;
          *piVar14 = *piVar12;
          *piVar12 = (int)piVar7;
        }
        break;
      }
      piVar13 = (int *)*piVar12;
      piVar14 = piVar12;
    } while (piVar13 != (int *)0x0);
    piVar12 = _DAT_8091daa0;
    if (piVar13 != (int *)0x0) {
      _DAT_80945a40 = 0;
      _DAT_80945a4c = *(undefined2 *)(param_1 + 8);
      _DAT_80945a48 = *(undefined4 *)(param_1 + 4);
      _DAT_80945a6c = 0;
      DAT_80945a68 = 0;
      _DAT_80945a50 = _DAT_80945a54;
      _DAT_8091da9c = piVar13;
      _DAT_80945a44 = param_1;
      cVar11 = FUN_80362e84(piVar13);
      _DAT_8091da9c = (int *)0x0;
      if (cVar11 != -3) {
        if ((DAT_80945a68 & 8) == 0) {
          if ((DAT_80945a68 & 0x10) == 0) {
            cVar11 = '\0';
            if ((*(short *)(piVar13 + 0x1a) != 0) && (piVar13[0x1f] != 0)) {
              cVar11 = (*(code *)piVar13[0x1f])(piVar13[2],piVar13,*(undefined2 *)(piVar13 + 0x1a));
            }
            if (_DAT_80945a6c != 0) {
              if (piVar13[0x20] == 0) {
                FUN_8036036c(_DAT_80945a6c);
              }
              else {
                cVar11 = (*(code *)piVar13[0x20])(piVar13[2],piVar13,_DAT_80945a6c,0);
              }
            }
            if ((DAT_80945a68 & 0x20) != 0) {
              if (piVar13[0x20] == 0) {
                FUN_8036036c(0);
              }
              else {
                cVar11 = (*(code *)piVar13[0x20])(piVar13[2],piVar13,0,0);
              }
            }
            if (cVar11 == '\0') {
              FUN_80364bf8(piVar13);
            }
            goto LAB_80362a7c;
          }
        }
        else if (piVar13[0x24] != 0) {
          (*(code *)piVar13[0x24])(piVar13[2],0xfffffffc);
        }
        FUN_80361f70(&DAT_8091da8c,piVar13);
        FUN_8035f78c(2,piVar13);
      }
LAB_80362a7c:
      param_1 = _DAT_80945a44;
      goto LAB_80362b34;
    }
  }
  for (; piVar7 = _DAT_8091da94, piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
    if ((((*(short *)(piVar12 + 7) == *_DAT_80945a54) &&
         (*(short *)(piVar12 + 4) == _DAT_80945a54[1])) &&
        (((uint)*(byte *)((int)piVar12 + 0x1b) |
         (uint)*(byte *)((int)piVar12 + 0x1a) << 8 |
         (uint)*(byte *)((int)piVar12 + 0x19) << 0x10 | (uint)*(byte *)(piVar12 + 6) << 0x18) ==
         ((uint)_DAT_80945a58[0xf] |
         (uint)_DAT_80945a58[0xe] << 8 |
         (uint)_DAT_80945a58[0xd] << 0x10 | (uint)_DAT_80945a58[0xc] << 0x18))) &&
       (((uint)*(byte *)((int)piVar12 + 0xf) |
        (uint)*(byte *)((int)piVar12 + 0xe) << 8 |
        (uint)*(byte *)((int)piVar12 + 0xd) << 0x10 | (uint)*(byte *)(piVar12 + 3) << 0x18) ==
        ((uint)_DAT_80945a58[0x13] |
        (uint)_DAT_80945a58[0x12] << 8 |
        (uint)_DAT_80945a58[0x11] << 0x10 | (uint)_DAT_80945a58[0x10] << 0x18))) {
      FUN_80362e04(piVar12);
      goto LAB_80362b34;
    }
  }
  piVar12 = (int *)0x0;
  for (piVar13 = _DAT_8091da94; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
    if ((((piVar13 == (int *)0xfffffff4) ||
         (*(char *)((int)piVar13 + 0xf) == '\0' &&
          (*(char *)((int)piVar13 + 0xe) == '\0' &&
          (*(char *)((int)piVar13 + 0xd) == '\0' && *(char *)(piVar13 + 3) == '\0')))) ||
        (((uint)*(byte *)((int)piVar13 + 0xf) |
         (uint)*(byte *)((int)piVar13 + 0xe) << 8 |
         (uint)*(byte *)((int)piVar13 + 0xd) << 0x10 | (uint)*(byte *)(piVar13 + 3) << 0x18) ==
         ((uint)_DAT_80945a58[0x13] |
         (uint)_DAT_80945a58[0x12] << 8 |
         (uint)_DAT_80945a58[0x11] << 0x10 | (uint)_DAT_80945a58[0x10] << 0x18))) &&
       (*(short *)(piVar13 + 4) == _DAT_80945a54[1])) {
      if (piVar12 != (int *)0x0) {
        _DAT_8091da94 = piVar13;
        *piVar12 = *piVar13;
        *piVar13 = (int)piVar7;
      }
      FUN_80362b60(piVar13);
      goto LAB_80362b34;
    }
    piVar12 = piVar13;
  }
  if ((*(byte *)((int)_DAT_80945a54 + 0xd) & 4) == 0) {
    _DAT_80ae2714 = _DAT_80ae2714 + 1;
    _DAT_80ae270a = _DAT_80ae270a + 1;
    FUN_803652d0(_DAT_80945a60,_DAT_80945a5c + _DAT_80945a66,_DAT_80945a58 + 0x10,
                 _DAT_80945a58 + 0xc,_DAT_80945a54[1],*_DAT_80945a54);
  }
LAB_80362b34:
  FUN_8036036c(param_1);
  FUN_8035f4b8();
  return;
}


/* 0x80362b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80362b60(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  uint local_18 [2];

  if ((DAT_80945a64 & 0x10) == 0) {
    iVar2 = 0;
    if ((DAT_80945a64 & 2) != 0) {
      puVar3 = (undefined4 *)FUN_80361d3c(*(undefined1 *)(param_1 + 4));
      iVar2 = -1;
      if (puVar3 == (undefined4 *)0x0) {
        _DAT_80ae2710 = _DAT_80ae2710 + 1;
      }
      else {
        if (_DAT_80945a58 == -0x10) {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)*(byte *)(_DAT_80945a58 + 0x13) |
                  (uint)*(byte *)(_DAT_80945a58 + 0x12) << 8 |
                  (uint)*(byte *)(_DAT_80945a58 + 0x11) << 0x10 |
                  (uint)*(byte *)(_DAT_80945a58 + 0x10) << 0x18;
        }
        *(char *)(puVar3 + 3) = (char)(uVar5 >> 0x18);
        *(char *)((int)puVar3 + 0xd) = (char)(uVar5 >> 0x10);
        *(char *)((int)puVar3 + 0xe) = (char)(uVar5 >> 8);
        *(char *)((int)puVar3 + 0xf) = (char)uVar5;
        iVar2 = _DAT_80945a58;
        *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_1 + 0x10);
        if (iVar2 == -0xc) {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)*(byte *)(iVar2 + 0xf) |
                  (uint)*(byte *)(iVar2 + 0xe) << 8 |
                  (uint)*(byte *)(iVar2 + 0xd) << 0x10 | (uint)*(byte *)(iVar2 + 0xc) << 0x18;
        }
        *(char *)(puVar3 + 6) = (char)(uVar5 >> 0x18);
        *(char *)((int)puVar3 + 0x19) = (char)(uVar5 >> 0x10);
        *(char *)((int)puVar3 + 0x1a) = (char)(uVar5 >> 8);
        *(char *)((int)puVar3 + 0x1b) = (char)uVar5;
        iVar2 = _DAT_80945a5c;
        puVar1 = _DAT_80945a54;
        *(undefined2 *)(puVar3 + 7) = *_DAT_80945a54;
        puVar3[5] = 3;
        puVar3[8] = iVar2 + 1;
        puVar3[0x16] = (uint)(ushort)puVar1[7];
        *(short *)(puVar3 + 0x13) = (short)puVar3[0x16];
        puVar3[0x17] = iVar2;
        puVar3[2] = *(undefined4 *)(param_1 + 8);
        puVar3[0x22] = *(undefined4 *)(param_1 + 0x18);
        *puVar3 = _DAT_8091da8c;
        _DAT_8091da8c = puVar3;
        FUN_8035ee80();
        FUN_80364454(puVar3);
        local_18[0] = *(ushort *)(puVar3 + 0xc) & 0xff00 |
                      *(ushort *)(puVar3 + 0xc) & 0xff | 0x2040000;
        FUN_80364604(puVar3,0,0,0x12,0,local_18,4);
        cVar4 = FUN_80364bf8(puVar3);
        iVar2 = (int)cVar4;
      }
    }
  }
  else {
    FUN_803652d0(_DAT_80945a60 + 1,_DAT_80945a5c + (uint)_DAT_80945a66,_DAT_80945a58 + 0x10,
                 _DAT_80945a58 + 0xc,_DAT_80945a54[1],*_DAT_80945a54);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80362e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80362e04(int param_1)

{
  char cVar1;

  if (0 < (int)((_DAT_80945a5c + (uint)_DAT_80945a66) - *(int *)(param_1 + 0x20))) {
    *(uint *)(param_1 + 0x20) = _DAT_80945a5c + (uint)_DAT_80945a66;
  }
  if (_DAT_80945a66 != 0) {
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
    FUN_80364bf8(param_1);
  }
  cVar1 = FUN_80364bf8(param_1);
  return (int)cVar1;
}


/* 0x80362e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80362e84(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;

  if ((DAT_80945a64 & 4) != 0) {
    if (param_1[5] == 2) {
      bVar1 = _DAT_80945a60 == param_1[0x14];
    }
    else {
      bVar1 = false;
      if ((-1 < _DAT_80945a5c - param_1[8]) &&
         (bVar1 = false, (int)(_DAT_80945a5c - ((uint)*(ushort *)(param_1 + 9) + param_1[8])) < 1))
      {
        bVar1 = true;
      }
    }
    if (bVar1) {
      DAT_80945a68 = 8;
      *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) & 0xfe;
      return 0xfffffffc;
    }
    goto switchD_80362f60_default;
  }
  param_1[10] = _DAT_8091da90;
  iVar2 = _DAT_80945a60;
  iVar3 = _DAT_80945a54;
  switch(param_1[5]) {
  case 2:
    uVar4 = 0;
    if ((DAT_80945a64 & 0x12) != 0) {
      iVar6 = *(int *)(param_1[0x1d] + 0x10);
      uVar4 = 0;
      if (_DAT_80945a60 ==
          ((uint)*(byte *)(iVar6 + 7) |
          (uint)*(byte *)(iVar6 + 6) << 8 |
          (uint)*(byte *)(iVar6 + 5) << 0x10 | (uint)*(byte *)(iVar6 + 4) << 0x18) + 1) {
        param_1[8] = _DAT_80945a5c + 1;
        param_1[0x11] = iVar2;
        param_1[0x17] = (uint)*(ushort *)(iVar3 + 0xe);
        param_1[0x16] = param_1[0x17];
        param_1[5] = 4;
        *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_1 + 0xc);
        *(char *)(param_1 + 0x1b) = *(char *)(param_1 + 0x1b) + -1;
        param_1[0x1d] = *(int *)param_1[0x1d];
        FUN_80361b00();
        FUN_80364454(param_1);
        if (param_1[0x21] != 0) {
          (*(code *)param_1[0x21])(param_1[2],param_1,0);
        }
        if ((*(byte *)((int)param_1 + 0x32) & 1) == 0) {
          *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 1;
          uVar4 = 0;
        }
        else {
          *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) & 0xfe;
          *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
          FUN_80364bf8();
          uVar4 = 0;
        }
      }
    }
    break;
  case 3:
    uVar4 = 0;
    if ((((DAT_80945a64 & 0x14) == 0x10) && (uVar4 = 0, param_1[0x11] - _DAT_80945a60 < 0)) &&
       (uVar4 = 0, _DAT_80945a60 - param_1[0x14] < 1)) {
      param_1[5] = 4;
      iVar3 = 0;
      if (param_1[0x22] != 0) {
        iVar3 = (*(code *)param_1[0x22])(param_1[2],param_1,0);
        iVar3 = iVar3 << 0x18;
      }
      if (iVar3 == 0) {
        FUN_80363464(param_1);
        *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_1 + 0xc);
        uVar4 = 0;
      }
      else {
        FUN_80360e9c(param_1);
        uVar4 = 0xfffffffd;
      }
    }
    break;
  case 4:
  case 7:
    FUN_80363464(param_1);
    uVar4 = 0;
    if ((DAT_80945a64 & 1) != 0) {
      *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
      FUN_80364bf8(param_1);
      param_1[5] = 7;
      uVar4 = 0;
    }
    break;
  case 5:
    FUN_80363464(param_1);
    if ((DAT_80945a64 & 1) == 0) {
      if ((DAT_80945a64 & 0x10) == 0) {
        return 0;
      }
      if (_DAT_80945a60 == param_1[0x14]) {
        param_1[5] = 6;
        return 0;
      }
      return 0;
    }
    if (((DAT_80945a64 & 0x10) == 0) || (_DAT_80945a60 != param_1[0x14])) {
      *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
      FUN_80364bf8(param_1);
      param_1[5] = 8;
      return 0;
    }
    *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
    FUN_80364bf8(param_1);
    FUN_80361ea8(param_1);
    piVar5 = (int *)&DAT_8091da8c;
    if (_DAT_8091da8c != param_1) {
      do {
        piVar5 = (int *)*piVar5;
        _DAT_8091da98 = piVar5;
        if (piVar5 == (int *)0x0) goto LAB_803633dc;
      } while ((*piVar5 == 0) || ((int *)*piVar5 != param_1));
      goto LAB_80363398;
    }
LAB_80363384:
    _DAT_8091da8c = (int *)*_DAT_8091da8c;
    goto LAB_803633dc;
  case 6:
    FUN_80363464(param_1);
    if ((DAT_80945a64 & 1) == 0) {
      return 0;
    }
    *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
    FUN_80364bf8(param_1);
    FUN_80361ea8(param_1);
    piVar5 = (int *)&DAT_8091da8c;
    if (_DAT_8091da8c == param_1) goto LAB_80363384;
    do {
      piVar5 = (int *)*piVar5;
      _DAT_8091da98 = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_803633dc;
    } while ((*piVar5 == 0) || ((int *)*piVar5 != param_1));
    goto LAB_80363398;
  case 8:
    FUN_80363464(param_1);
    if ((DAT_80945a64 & 0x10) == 0) {
      return 0;
    }
    if (_DAT_80945a60 != param_1[0x14]) {
      return 0;
    }
    *(byte *)((int)param_1 + 0x32) = *(byte *)((int)param_1 + 0x32) | 2;
    FUN_80364bf8(param_1);
    FUN_80361ea8(param_1);
    piVar5 = (int *)&DAT_8091da8c;
    if (_DAT_8091da8c == param_1) goto LAB_80363384;
    do {
      piVar5 = (int *)*piVar5;
      _DAT_8091da98 = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_803633dc;
    } while ((*piVar5 == 0) || ((int *)*piVar5 != param_1));
LAB_80363398:
    *_DAT_8091da98 = *param_1;
LAB_803633dc:
    *param_1 = 0;
    param_1[5] = 10;
    *param_1 = (int)_DAT_8091daa0;
    _DAT_8091daa0 = param_1;
    FUN_8035ee80();
    uVar4 = 0;
    break;
  case 9:
    FUN_80363464(param_1);
    if ((DAT_80945a64 & 0x10) == 0) {
      return 0;
    }
    if (_DAT_80945a60 != param_1[0x14]) {
      return 0;
    }
    param_1[5] = 0;
    DAT_80945a68 = 0x10;
  default:
switchD_80362f60_default:
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x80363464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80363464(int param_1)

{
  ushort uVar1;
  short sVar3;
  char cVar4;
  undefined4 uVar2;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;

  iVar9 = _DAT_80945a60;
  uVar7 = _DAT_80945a5c;
  if ((DAT_80945a64 & 0x10) != 0) {
    iVar6 = *(int *)(param_1 + 0x58);
    iVar5 = *(int *)(param_1 + 0x5c);
    if ((((int)(*(int *)(param_1 + 0x5c) - _DAT_80945a5c) < 0) ||
        ((*(uint *)(param_1 + 0x5c) == _DAT_80945a5c &&
         (*(int *)(param_1 + 0x60) - _DAT_80945a60 < 0)))) ||
       ((*(int *)(param_1 + 0x60) == _DAT_80945a60 &&
        (*(uint *)(param_1 + 0x58) < (uint)*(ushort *)(_DAT_80945a54 + 0xe))))) {
      *(uint *)(param_1 + 0x58) = (uint)*(ushort *)(_DAT_80945a54 + 0xe);
      *(uint *)(param_1 + 0x5c) = uVar7;
      *(int *)(param_1 + 0x60) = iVar9;
    }
    if (*(int *)(param_1 + 0x44) == _DAT_80945a60) {
      *(undefined2 *)(param_1 + 0x68) = 0;
      if (((*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x58) == iVar6 + iVar5) &&
          (*(char *)(param_1 + 0x48) = *(char *)(param_1 + 0x48) + '\x01',
          2 < *(byte *)(param_1 + 0x48))) && (*(int *)(param_1 + 0x74) != 0)) {
        if ((*(byte *)(param_1 + 0x32) & 4) == 0) {
          FUN_803654dc(param_1);
          if ((uint)*(ushort *)(param_1 + 0x30) << 1 <
              (uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x44)) >> 1) {
            sVar3 = (short)((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x44)) >> 1);
          }
          else {
            sVar3 = *(short *)(param_1 + 0x30) << 1;
          }
          *(short *)(param_1 + 0x4c) = sVar3;
          *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4c) + *(short *)(param_1 + 0x30) * 3;
          *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 4;
        }
        else if (*(ushort *)(param_1 + 0x4a) <
                 (ushort)(*(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x30))) {
          *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x30);
        }
      }
    }
    else if ((*(int *)(param_1 + 0x44) - _DAT_80945a60 < 0) &&
            (_DAT_80945a60 - *(int *)(param_1 + 0x54) < 1)) {
      if ((*(byte *)(param_1 + 0x32) & 4) != 0) {
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfb;
        *(undefined2 *)(param_1 + 0x4a) = *(undefined2 *)(param_1 + 0x4c);
      }
      *(undefined1 *)(param_1 + 0x42) = 0;
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x3e) + (*(short *)(param_1 + 0x3c) >> 3);
      *(short *)(param_1 + 0x68) = _DAT_80945a62 - (short)*(undefined4 *)(param_1 + 0x44);
      *(short *)(param_1 + 0x6a) = *(short *)(param_1 + 0x6a) + *(short *)(param_1 + 0x68);
      *(undefined1 *)(param_1 + 0x48) = 0;
      *(int *)(param_1 + 0x44) = _DAT_80945a60;
      if (3 < *(uint *)(param_1 + 0x14)) {
        if (*(ushort *)(param_1 + 0x4a) < *(ushort *)(param_1 + 0x4c)) {
          if (*(ushort *)(param_1 + 0x4a) <
              (ushort)(*(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x30))) {
            *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + *(short *)(param_1 + 0x30);
          }
        }
        else {
          iVar9 = (uint)*(ushort *)(param_1 + 0x30) * (uint)*(ushort *)(param_1 + 0x30);
          uVar7 = (uint)*(ushort *)(param_1 + 0x4a);
          if (uVar7 == 0) {
            trap(0x1c00);
          }
          if ((uVar7 == 0xffffffff) && (iVar9 == -0x80000000)) {
            trap(0x1800);
          }
          uVar7 = (uint)*(ushort *)(param_1 + 0x4a) + iVar9 / (int)uVar7;
          if ((uint)*(ushort *)(param_1 + 0x4a) < (uVar7 & 0xffff)) {
            *(short *)(param_1 + 0x4a) = (short)uVar7;
          }
        }
      }
      while (iVar9 = 0, *(int *)(param_1 + 0x74) != 0) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x74) + 0x10);
        if (((*(byte *)(iVar5 + 0xd) & 1) != 0) || ((*(byte *)(iVar5 + 0xd) & 2) != 0)) {
          iVar9 = 1;
        }
        if (0 < (int)((((uint)*(byte *)(iVar5 + 7) |
                       (uint)*(byte *)(iVar5 + 6) << 8 |
                       (uint)*(byte *)(iVar5 + 5) << 0x10 | (uint)*(byte *)(iVar5 + 4) << 0x18) +
                      (uint)*(ushort *)(*(int *)(param_1 + 0x74) + 0xc) + iVar9) - _DAT_80945a60))
        break;
        iVar9 = *(int *)(param_1 + 0x74);
        *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(param_1 + 0x74);
        cVar4 = FUN_803604a4(*(undefined4 *)(iVar9 + 4));
        *(char *)(param_1 + 0x6c) = *(char *)(param_1 + 0x6c) - cVar4;
        FUN_80361b00(iVar9);
      }
      *(undefined1 *)(param_1 + 0x2c) = 0;
    }
    while (iVar9 = 0, *(int *)(param_1 + 0x70) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x70) + 0x10);
      if (((*(byte *)(iVar5 + 0xd) & 1) != 0) || ((*(byte *)(iVar5 + 0xd) & 2) != 0)) {
        iVar9 = 1;
      }
      if ((0 < (int)((((uint)*(byte *)(iVar5 + 7) |
                      (uint)*(byte *)(iVar5 + 6) << 8 |
                      (uint)*(byte *)(iVar5 + 5) << 0x10 | (uint)*(byte *)(iVar5 + 4) << 0x18) +
                     (uint)*(ushort *)(*(int *)(param_1 + 0x70) + 0xc) + iVar9) - _DAT_80945a60)) ||
         (0 < _DAT_80945a60 - *(int *)(param_1 + 0x54))) break;
      iVar9 = *(int *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x70) = **(undefined4 **)(param_1 + 0x70);
      cVar4 = FUN_803604a4(*(undefined4 *)(iVar9 + 4));
      *(char *)(param_1 + 0x6c) = *(char *)(param_1 + 0x6c) - cVar4;
      FUN_80361b00(iVar9);
      if (*(int *)(param_1 + 0x70) != 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x70) + 0x10);
        *(uint *)(param_1 + 0x50) =
             (uint)*(byte *)(iVar9 + 7) |
             (uint)*(byte *)(iVar9 + 6) << 8 |
             (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18;
      }
    }
    if ((*(short *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x38) - _DAT_80945a60 < 0)) {
      iVar9 = (_DAT_8091da90 - (uint)*(ushort *)(param_1 + 0x34)) -
              ((int)((uint)*(ushort *)(param_1 + 0x3c) << 0x10) >> 0x13);
      *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + (short)iVar9;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      *(short *)(param_1 + 0x3e) =
           *(short *)(param_1 + 0x3e) + ((short)iVar9 - (*(short *)(param_1 + 0x3e) >> 2));
      *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x3e) + (*(short *)(param_1 + 0x3c) >> 3);
      *(undefined2 *)(param_1 + 0x34) = 0;
    }
  }
  if (_DAT_80945a66 == 0) {
    if (((int)(*(int *)(param_1 + 0x20) - _DAT_80945a5c) < 1) &&
       ((int)(_DAT_80945a5c - ((uint)*(ushort *)(param_1 + 0x24) + *(int *)(param_1 + 0x20))) < 0))
    {
      return;
    }
  }
  else {
    if ((int)(_DAT_80945a5c - *(int *)(param_1 + 0x20)) < 0) {
      if ((int)(*(int *)(param_1 + 0x20) - (_DAT_80945a5c + _DAT_80945a66)) < 0) {
        iVar9 = *(int *)(param_1 + 0x20) - _DAT_80945a5c;
        piVar8 = _DAT_80945a44;
        if (((int)(uint)*(ushort *)((int)_DAT_80945a44 + 10) < iVar9) &&
           ((int)(uint)*(ushort *)((int)_DAT_80945a44 + 10) < iVar9)) {
          do {
            uVar1 = *(ushort *)((int)piVar8 + 10);
            *(short *)(_DAT_80945a44 + 2) =
                 *(short *)(_DAT_80945a44 + 2) - *(short *)((int)piVar8 + 10);
            *(undefined2 *)((int)piVar8 + 10) = 0;
            piVar8 = (int *)*piVar8;
            iVar9 = iVar9 - (uint)uVar1;
          } while ((int)(uint)*(ushort *)((int)piVar8 + 10) < iVar9);
        }
        FUN_803602ac(piVar8,(int)(short)-(short)iVar9);
        iVar9 = _DAT_80945a50;
        _DAT_80945a48 = _DAT_80945a44[1];
        _DAT_80945a4c = _DAT_80945a4c - ((short)*(undefined4 *)(param_1 + 0x20) - _DAT_80945a5e);
        uVar7 = *(uint *)(param_1 + 0x20);
        _DAT_80945a5c = uVar7;
        *(char *)(_DAT_80945a50 + 4) = (char)(uVar7 >> 0x18);
        *(char *)(iVar9 + 5) = (char)(uVar7 >> 0x10);
        *(char *)(iVar9 + 6) = (char)(uVar7 >> 8);
        *(char *)(iVar9 + 7) = (char)uVar7;
      }
      else {
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
        FUN_80364bf8(param_1);
      }
    }
    if ((int)(_DAT_80945a5c - *(int *)(param_1 + 0x20)) < 0) {
      return;
    }
    if (-1 < (int)(_DAT_80945a5c - ((uint)*(ushort *)(param_1 + 0x24) + *(int *)(param_1 + 0x20))))
    {
      return;
    }
    if (*(uint *)(param_1 + 0x20) != _DAT_80945a5c) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
      FUN_80364bf8(param_1);
      if (*(int *)(param_1 + 0x78) == 0) {
        uVar2 = FUN_80361b7c(&DAT_80945a40);
        *(undefined4 *)(param_1 + 0x78) = uVar2;
        return;
      }
      piVar8 = *(int **)(param_1 + 0x78);
      piVar12 = (int *)0x0;
      if (*(int **)(param_1 + 0x78) == (int *)0x0) {
        return;
      }
      while( true ) {
        piVar11 = piVar8;
        iVar9 = piVar11[4];
        if (_DAT_80945a5c ==
            ((uint)*(byte *)(iVar9 + 7) |
            (uint)*(byte *)(iVar9 + 6) << 8 |
            (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)) {
          if (_DAT_80945a4c <= *(ushort *)(piVar11 + 3)) {
            return;
          }
          piVar8 = (int *)FUN_80361b7c(&DAT_80945a40);
          if (piVar8 == (int *)0x0) {
            return;
          }
          *piVar8 = *piVar11;
          if (piVar12 == (int *)0x0) {
            *(int **)(param_1 + 0x78) = piVar8;
            return;
          }
          *piVar12 = (int)piVar8;
          return;
        }
        if (piVar12 == (int *)0x0) {
          if ((int)(_DAT_80945a5c -
                   ((uint)*(byte *)(iVar9 + 7) |
                   (uint)*(byte *)(iVar9 + 6) << 8 |
                   (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)) < 0) {
            if (0 < (int)((_DAT_80945a5c + _DAT_80945a4c) -
                         ((uint)*(byte *)(iVar9 + 7) |
                         (uint)*(byte *)(iVar9 + 6) << 8 |
                         (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)))
            {
              uVar7 = (uint)*(ushort *)(iVar9 + 6) - (_DAT_80945a5c & 0xffff);
              _DAT_80945a4c = (ushort)uVar7;
              FUN_803601d0(_DAT_80945a44,uVar7 & 0xffff);
            }
            puVar10 = (undefined4 *)FUN_80361b7c(&DAT_80945a40);
            if (puVar10 == (undefined4 *)0x0) {
              return;
            }
            *puVar10 = piVar11;
            *(undefined4 **)(param_1 + 0x78) = puVar10;
            return;
          }
        }
        else {
          iVar5 = piVar12[4];
          if (((int)(((uint)*(byte *)(iVar5 + 7) |
                     (uint)*(byte *)(iVar5 + 6) << 8 |
                     (uint)*(byte *)(iVar5 + 5) << 0x10 | (uint)*(byte *)(iVar5 + 4) << 0x18) -
                    _DAT_80945a5c) < 0) &&
             ((int)(_DAT_80945a5c -
                   ((uint)*(byte *)(iVar9 + 7) |
                   (uint)*(byte *)(iVar9 + 6) << 8 |
                   (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)) < 0)) {
            if (0 < (int)((_DAT_80945a5c + _DAT_80945a4c) -
                         ((uint)*(byte *)(iVar9 + 7) |
                         (uint)*(byte *)(iVar9 + 6) << 8 |
                         (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)))
            {
              uVar7 = (uint)*(ushort *)(iVar9 + 6) - (_DAT_80945a5c & 0xffff);
              _DAT_80945a4c = (ushort)uVar7;
              FUN_803601d0(_DAT_80945a44,uVar7 & 0xffff);
            }
            puVar10 = (undefined4 *)FUN_80361b7c(&DAT_80945a40);
            if (puVar10 == (undefined4 *)0x0) {
              return;
            }
            *puVar10 = piVar11;
            iVar9 = piVar12[4];
            *piVar12 = (int)puVar10;
            if ((int)(((uint)*(ushort *)(piVar12 + 3) +
                      ((uint)*(byte *)(iVar9 + 7) |
                      (uint)*(byte *)(iVar9 + 6) << 8 |
                      (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)) -
                     _DAT_80945a5c) < 1) {
              return;
            }
            *(short *)(piVar12 + 3) = _DAT_80945a5e - *(short *)(iVar9 + 6);
            FUN_803601d0(piVar12[1],*(undefined2 *)(piVar12 + 3));
            return;
          }
        }
        if ((*piVar11 == 0) &&
           (iVar9 = piVar11[4],
           0 < (int)(_DAT_80945a5c -
                    ((uint)*(byte *)(iVar9 + 7) |
                    (uint)*(byte *)(iVar9 + 6) << 8 |
                    (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18))))
        break;
        piVar8 = (int *)*piVar11;
        piVar12 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) {
          return;
        }
      }
      iVar9 = FUN_80361b7c(&DAT_80945a40);
      *piVar11 = iVar9;
      if (*piVar11 == 0) {
        return;
      }
      iVar9 = piVar11[4];
      if ((int)(((uint)*(ushort *)(piVar11 + 3) +
                ((uint)*(byte *)(iVar9 + 7) |
                (uint)*(byte *)(iVar9 + 6) << 8 |
                (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18)) -
               _DAT_80945a5c) < 1) {
        return;
      }
      *(short *)(piVar11 + 3) = _DAT_80945a5e - *(short *)(iVar9 + 6);
      FUN_803601d0(piVar11[1],*(undefined2 *)(piVar11 + 3));
      return;
    }
    if ((*(int *)(param_1 + 0x78) != 0) &&
       (iVar9 = *(int *)(*(int *)(param_1 + 0x78) + 0x10),
       (int)(((uint)*(byte *)(iVar9 + 7) |
             (uint)*(byte *)(iVar9 + 6) << 8 |
             (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18) -
            (*(uint *)(param_1 + 0x20) + (uint)_DAT_80945a4c)) < 1)) {
      uVar7 = (uint)*(ushort *)(iVar9 + 6) - (_DAT_80945a5c & 0xffff);
      _DAT_80945a4c = (ushort)uVar7;
      FUN_803601d0(_DAT_80945a44,uVar7 & 0xffff);
    }
    sVar3 = 0;
    if (((*(byte *)(_DAT_80945a50 + 0xd) & 1) != 0) || ((*(byte *)(_DAT_80945a50 + 0xd) & 2) != 0))
    {
      sVar3 = 1;
    }
    _DAT_80945a66 = _DAT_80945a4c + sVar3;
    *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (uint)_DAT_80945a66;
    if ((uint)*(ushort *)(param_1 + 0x24) < (uint)_DAT_80945a66) {
      *(undefined2 *)(param_1 + 0x24) = 0;
    }
    else {
      *(ushort *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) - _DAT_80945a66;
    }
    piVar8 = _DAT_80945a44;
    if (*(short *)(_DAT_80945a44 + 2) != 0) {
      _DAT_80945a44 = (int *)0x0;
      _DAT_80945a6c = piVar8;
    }
    if ((*(byte *)(_DAT_80945a50 + 0xd) & 1) != 0) {
      DAT_80945a68 = 0x20;
    }
    while ((*(int *)(param_1 + 0x78) != 0 &&
           (iVar9 = *(int *)(*(int *)(param_1 + 0x78) + 0x10),
           ((uint)*(byte *)(iVar9 + 7) |
           (uint)*(byte *)(iVar9 + 6) << 8 |
           (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18) ==
           *(uint *)(param_1 + 0x20)))) {
      puVar10 = *(undefined4 **)(param_1 + 0x78);
      _DAT_80945a5c =
           (uint)*(byte *)(iVar9 + 7) |
           (uint)*(byte *)(iVar9 + 6) << 8 |
           (uint)*(byte *)(iVar9 + 5) << 0x10 | (uint)*(byte *)(iVar9 + 4) << 0x18;
      iVar9 = 0;
      if (((*(byte *)(puVar10[4] + 0xd) & 1) != 0) || ((*(byte *)(puVar10[4] + 0xd) & 2) != 0)) {
        iVar9 = 1;
      }
      *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (uint)*(ushort *)(puVar10 + 3) + iVar9;
      uVar7 = (uint)*(ushort *)(puVar10 + 3);
      if (((*(byte *)(puVar10[4] + 0xd) & 1) != 0) || ((*(byte *)(puVar10[4] + 0xd) & 2) != 0)) {
        uVar7 = uVar7 + 1;
      }
      if (*(ushort *)(param_1 + 0x24) < uVar7) {
        *(undefined2 *)(param_1 + 0x24) = 0;
      }
      else {
        sVar3 = 0;
        if (((*(byte *)(puVar10[4] + 0xd) & 1) != 0) || ((*(byte *)(puVar10[4] + 0xd) & 2) != 0)) {
          sVar3 = 1;
        }
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) - (*(short *)(puVar10 + 3) + sVar3);
      }
      if (*(short *)(puVar10[1] + 8) != 0) {
        if (_DAT_80945a6c == (int *)0x0) {
          _DAT_80945a6c = (int *)puVar10[1];
        }
        else {
          FUN_80360508(_DAT_80945a6c,puVar10[1]);
          FUN_8036036c(puVar10[1]);
        }
        puVar10[1] = 0;
      }
      if ((DAT_80945a64 & 1) != 0) {
        DAT_80945a68 = 0x20;
      }
      *(undefined4 *)(param_1 + 0x78) = *puVar10;
      FUN_80361b00(puVar10);
    }
    if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 1;
      return;
    }
    *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfe;
  }
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) | 2;
  FUN_80364bf8();
  return;
}


/* 0x80364454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80364454(int param_1)

{
  char cVar1;
  uint uVar2;
  ushort uVar4;
  int iVar3;
  char *pcVar5;
  uint uVar6;

  if ((0x50 < (*(byte *)(_DAT_80945a54 + 0xc) & 0xf0)) &&
     (uVar6 = 0, 0 < (int)(((*(byte *)(_DAT_80945a54 + 0xc) >> 4) - 5) * 4))) {
    uVar2 = 0;
    do {
      pcVar5 = (char *)(_DAT_80945a54 + 0x14 + uVar2);
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        return;
      }
      if (cVar1 == '\x01') {
        uVar6 = uVar6 + 1;
      }
      else {
        if ((cVar1 == '\x02') && (pcVar5[1] == '\x04')) {
          uVar4 = *(ushort *)(pcVar5 + 2);
          if (0x400 < uVar4) {
            uVar4 = 0x400;
          }
          *(ushort *)(param_1 + 0x30) = uVar4;
          return;
        }
        iVar3 = (uVar6 & 0xff) + _DAT_80945a54 + 0x14;
        if (*(char *)(iVar3 + 1) == '\0') {
          return;
        }
        uVar6 = uVar6 + *(byte *)(iVar3 + 1);
      }
      uVar2 = uVar6 & 0xff;
    } while ((int)(uVar6 & 0xff) < (int)(((*(byte *)(_DAT_80945a54 + 0xc) >> 4) - 5) * 4));
  }
  return;
}


/* 0x80364540 */

int FUN_80364540(undefined4 param_1,undefined1 param_2)

{
  char cVar1;

  cVar1 = FUN_80364604(param_1,0,0,param_2,1,0,0);
  return (int)cVar1;
}


/* 0x8036457c */

int FUN_8036457c(int param_1,undefined4 param_2,short param_3)

{
  char cVar2;
  int iVar1;

  if ((((*(int *)(param_1 + 0x14) == 2) || (*(int *)(param_1 + 0x14) == 3)) ||
      (*(int *)(param_1 + 0x14) == 4)) || (iVar1 = -6, *(int *)(param_1 + 0x14) == 7)) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      cVar2 = FUN_80364604();
      iVar1 = (int)cVar2;
    }
  }
  return iVar1;
}


/* 0x80364604 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80364604(int param_1,int param_2,ushort param_3,byte param_4,char param_5,int param_6,
            byte param_7)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar7;
  uint uVar5;
  int iVar6;
  undefined1 *puVar8;
  int *piVar9;
  int *piVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  ushort local_82;
  ushort local_62;

  FUN_8035f490();
  uVar13 = (uint)param_3;
  if (*(ushort *)(param_1 + 0x6a) < uVar13) {
LAB_80364bb8:
    FUN_8035f4b8();
    return 0xffffffff;
  }
  iVar12 = *(int *)(param_1 + 100);
  bVar11 = *(byte *)(param_1 + 0x6c);
  piVar10 = (int *)0x0;
  iVar6 = param_2;
  if (7 < bVar11) {
LAB_80364b94:
    _DAT_80ae2710 = _DAT_80ae2710 + 1;
    if (piVar10 != (int *)0x0) {
      FUN_80361ab4(piVar10);
    }
    goto LAB_80364bb8;
  }
  do {
    if (*(ushort *)(param_1 + 0x30) < uVar13) {
      local_62 = *(ushort *)(param_1 + 0x30);
    }
    else {
      local_62 = (ushort)uVar13;
    }
    piVar2 = (int *)FUN_8035f63c(4);
    if (piVar2 == (int *)0x0) goto LAB_80364b94;
    *piVar2 = 0;
    piVar2[1] = 0;
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar2;
    }
    else {
      iVar3 = *piVar10;
      piVar9 = piVar10;
      while (iVar3 != 0) {
        piVar9 = (int *)*piVar9;
        iVar3 = *piVar9;
      }
      *piVar9 = (int)piVar2;
    }
    if (param_6 == 0) {
      if (param_5 == '\0') {
        iVar3 = FUN_8035ff98(0,local_62,1);
        if (iVar3 == 0) goto LAB_80364b94;
        *(int *)(iVar3 + 4) = iVar6;
        piVar2[2] = iVar6;
        iVar4 = FUN_8035ff98(0,0,0);
        piVar2[1] = iVar4;
        if (piVar2[1] == 0) {
          FUN_8036036c(iVar3);
          goto LAB_80364b94;
        }
        bVar11 = bVar11 + 2;
        FUN_80360508(piVar2[1],iVar3);
        FUN_8036036c(iVar3);
      }
      else {
        iVar3 = FUN_8035ff98(0,local_62,0);
        piVar2[1] = iVar3;
        if (piVar2[1] == 0) goto LAB_80364b94;
        bVar11 = bVar11 + 1;
        if (param_2 != 0) {
          FUN_805e4eb0(*(undefined4 *)(piVar2[1] + 4),iVar6,local_62);
        }
        piVar2[2] = *(int *)(piVar2[1] + 4);
      }
    }
    else {
      iVar3 = FUN_8035ff98(0,param_7,0);
      piVar2[1] = iVar3;
      if (piVar2[1] == 0) goto LAB_80364b94;
      bVar11 = bVar11 + 1;
      piVar2[2] = *(int *)(piVar2[1] + 4);
    }
    if (8 < bVar11) goto LAB_80364b94;
    *(ushort *)(piVar2 + 3) = local_62;
    cVar7 = FUN_803602ac(piVar2[1],0x14);
    if (cVar7 != '\0') {
      _DAT_80ae2718 = _DAT_80ae2718 + 1;
      goto LAB_80364b94;
    }
    piVar2[4] = *(int *)(piVar2[1] + 4);
    puVar8 = (undefined1 *)piVar2[4];
    uVar1 = *(undefined2 *)(param_1 + 0x10);
    *puVar8 = (char)((ushort)uVar1 >> 8);
    puVar8[1] = (char)uVar1;
    iVar3 = piVar2[4];
    uVar1 = *(undefined2 *)(param_1 + 0x1c);
    *(char *)(iVar3 + 2) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 3) = (char)uVar1;
    iVar3 = piVar2[4];
    *(char *)(iVar3 + 4) = (char)((uint)iVar12 >> 0x18);
    *(char *)(iVar3 + 5) = (char)((uint)iVar12 >> 0x10);
    *(char *)(iVar3 + 6) = (char)((uint)iVar12 >> 8);
    *(char *)(iVar3 + 7) = (char)iVar12;
    iVar3 = piVar2[4];
    *(undefined1 *)(iVar3 + 0x12) = 0;
    *(undefined1 *)(iVar3 + 0x13) = 0;
    iVar3 = piVar2[4];
    *(undefined1 *)(iVar3 + 0xc) = *(undefined1 *)(iVar3 + 0xc);
    *(byte *)(iVar3 + 0xd) = param_4;
    if (param_6 == 0) {
      iVar3 = piVar2[4];
      *(undefined1 *)(iVar3 + 0xc) = 0x50;
      *(undefined1 *)(iVar3 + 0xd) = *(undefined1 *)(iVar3 + 0xd);
    }
    else {
      iVar3 = piVar2[4];
      *(char *)(iVar3 + 0xc) = (char)(((param_7 >> 2) + 5) * 0x1000 >> 8);
      *(undefined1 *)(iVar3 + 0xd) = *(undefined1 *)(iVar3 + 0xd);
      FUN_805e4eb0(piVar2[2],param_6,param_7);
    }
    uVar5 = (uint)local_62;
    uVar13 = uVar13 - uVar5;
    iVar12 = iVar12 + uVar5;
    iVar6 = iVar6 + uVar5;
  } while (piVar10 == (int *)0x0 || uVar13 != 0);
  piVar9 = (int *)0x0;
  if (*(int *)(param_1 + 0x70) != 0) {
    piVar9 = *(int **)(param_1 + 0x70);
    iVar6 = *piVar9;
    while (iVar6 != 0) {
      piVar9 = (int *)*piVar9;
      iVar6 = *piVar9;
    }
  }
  if (piVar9 != (int *)0x0) {
    uVar13 = (uint)*(ushort *)(piVar9 + 3);
    if (((*(byte *)(piVar9[4] + 0xd) & 1) != 0) || ((*(byte *)(piVar9[4] + 0xd) & 2) != 0)) {
      uVar13 = uVar13 + 1;
    }
    if ((((uVar13 != 0) && ((*(byte *)(piVar9[4] + 0xd) & 3) == 0)) && ((param_4 & 3) == 0)) &&
       ((uint)*(ushort *)(piVar10 + 3) + (uint)*(ushort *)(piVar9 + 3) <=
        (uint)*(ushort *)(param_1 + 0x30))) {
      FUN_803602ac(piVar10[1],0xffffffec);
      FUN_80360508(piVar9[1],piVar10[1]);
      FUN_8036036c(piVar10[1]);
      piVar2 = (int *)((uint)piVar2 & -(uint)(piVar2 != piVar10));
      *(short *)(piVar9 + 3) = *(short *)(piVar9 + 3) + *(short *)(piVar10 + 3);
      *piVar9 = *piVar10;
      FUN_8035f78c(4,piVar10);
      goto LAB_80364ac4;
    }
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)piVar10;
      goto LAB_80364ac4;
    }
  }
  *(int **)(param_1 + 0x70) = piVar10;
LAB_80364ac4:
  if (((param_4 & 2) != 0) || (local_82 = param_3, (param_4 & 1) != 0)) {
    local_82 = param_3 + 1;
  }
  *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + (uint)local_82;
  *(ushort *)(param_1 + 0x6a) = *(short *)(param_1 + 0x6a) - local_82;
  *(byte *)(param_1 + 0x6c) = bVar11;
  if ((piVar2 != (int *)0x0 && local_62 != 0) && (piVar2[4] != 0)) {
    iVar6 = piVar2[4];
    *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(iVar6 + 0xc);
    *(byte *)(iVar6 + 0xd) = *(byte *)(iVar6 + 0xd) | 8;
  }
  FUN_8035f4b8();
  return 0;
}


/* 0x80364bf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80364bf8(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;

  if (_DAT_8091da9c != param_1) {
    if (*(uint *)(param_1 + 0x58) < (uint)*(ushort *)(param_1 + 0x4a)) {
      uVar8 = *(uint *)(param_1 + 0x58);
    }
    else {
      uVar8 = (uint)*(ushort *)(param_1 + 0x4a);
    }
    puVar6 = *(undefined4 **)(param_1 + 0x70);
    if (((*(byte *)(param_1 + 0x32) & 2) != 0) &&
       ((puVar6 == (undefined4 *)0x0 ||
        (iVar4 = puVar6[4],
        uVar8 < (uint)*(ushort *)(puVar6 + 3) +
                (((uint)*(byte *)(iVar4 + 7) |
                 (uint)*(byte *)(iVar4 + 6) << 8 |
                 (uint)*(byte *)(iVar4 + 5) << 0x10 | (uint)*(byte *)(iVar4 + 4) << 0x18) -
                *(int *)(param_1 + 0x44)))))) {
      *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfc;
      iVar4 = FUN_8035ff98(1,0x14,0);
      if (iVar4 == 0) {
        return 0xfffffffe;
      }
      puVar7 = *(undefined1 **)(iVar4 + 4);
      uVar1 = *(undefined2 *)(param_1 + 0x10);
      *puVar7 = (char)((ushort)uVar1 >> 8);
      puVar7[1] = (char)uVar1;
      uVar1 = *(undefined2 *)(param_1 + 0x1c);
      puVar7[2] = (char)((ushort)uVar1 >> 8);
      puVar7[3] = (char)uVar1;
      uVar2 = *(undefined4 *)(param_1 + 0x50);
      puVar7[4] = (char)((uint)uVar2 >> 0x18);
      puVar7[5] = (char)((uint)uVar2 >> 0x10);
      puVar7[6] = (char)((uint)uVar2 >> 8);
      puVar7[7] = (char)uVar2;
      uVar2 = *(undefined4 *)(param_1 + 0x20);
      puVar7[8] = (char)((uint)uVar2 >> 0x18);
      puVar7[9] = (char)((uint)uVar2 >> 0x10);
      puVar7[10] = (char)((uint)uVar2 >> 8);
      puVar7[0xb] = (char)uVar2;
      puVar7[0xc] = puVar7[0xc];
      puVar7[0xd] = 0x10;
      uVar1 = *(undefined2 *)(param_1 + 0x24);
      puVar7[0xe] = (char)((ushort)uVar1 >> 8);
      puVar7[0xf] = (char)uVar1;
      puVar7[0x12] = 0;
      puVar7[0x13] = 0;
      puVar7[0xc] = 0x50;
      puVar7[0xd] = puVar7[0xd];
      puVar7[0x10] = 0;
      puVar7[0x11] = 0;
      uVar8 = FUN_8035f1b8(iVar4,param_1 + 0xc,param_1 + 0x18,6,*(undefined2 *)(iVar4 + 8));
      puVar7[0x10] = (char)((uVar8 & 0xffff) >> 8);
      puVar7[0x11] = (char)(uVar8 & 0xffff);
      FUN_80366074(iVar4,param_1 + 0xc,param_1 + 0x18,0xff,6);
      FUN_8036036c(iVar4);
      return 0;
    }
    if (puVar6 == (undefined4 *)0x0) {
      return 0;
    }
    do {
      iVar4 = puVar6[4];
      if (uVar8 < (uint)*(ushort *)(puVar6 + 3) +
                  (((uint)*(byte *)(iVar4 + 7) |
                   (uint)*(byte *)(iVar4 + 6) << 8 |
                   (uint)*(byte *)(iVar4 + 5) << 0x10 | (uint)*(byte *)(iVar4 + 4) << 0x18) -
                  *(int *)(param_1 + 0x44))) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x70) = *puVar6;
      if (*(int *)(param_1 + 0x14) != 2) {
        iVar4 = puVar6[4];
        *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(iVar4 + 0xc);
        *(byte *)(iVar4 + 0xd) = *(byte *)(iVar4 + 0xd) | 0x10;
        *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfc;
      }
      FUN_80365058(puVar6,param_1);
      iVar4 = puVar6[4];
      uVar5 = (uint)*(ushort *)(puVar6 + 3);
      if (((*(byte *)(iVar4 + 0xd) & 1) != 0) || ((*(byte *)(iVar4 + 0xd) & 2) != 0)) {
        uVar5 = uVar5 + 1;
      }
      *(uint *)(param_1 + 0x50) =
           ((uint)*(byte *)(iVar4 + 7) |
           (uint)*(byte *)(iVar4 + 6) << 8 |
           (uint)*(byte *)(iVar4 + 5) << 0x10 | (uint)*(byte *)(iVar4 + 4) << 0x18) + uVar5;
      if (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) < 0) {
        *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
      }
      uVar5 = (uint)*(ushort *)(puVar6 + 3);
      if (((*(byte *)(puVar6[4] + 0xd) & 1) != 0) || ((*(byte *)(puVar6[4] + 0xd) & 2) != 0)) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 == 0) {
        FUN_80361b00(puVar6);
      }
      else {
        *puVar6 = 0;
        if (*(int *)(param_1 + 0x74) == 0) {
          *(undefined4 **)(param_1 + 0x74) = puVar6;
        }
        else {
          piVar3 = *(int **)(param_1 + 0x74);
          iVar4 = *piVar3;
          while (iVar4 != 0) {
            piVar3 = (int *)*piVar3;
            iVar4 = *piVar3;
          }
          *piVar3 = (int)puVar6;
        }
      }
      puVar6 = *(undefined4 **)(param_1 + 0x70);
    } while (puVar6 != (undefined4 *)0x0);
  }
  return 0;
}


/* 0x80365058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80365058(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x20);
  *(char *)(iVar3 + 8) = (char)((uint)uVar4 >> 0x18);
  *(char *)(iVar3 + 9) = (char)((uint)uVar4 >> 0x10);
  *(char *)(iVar3 + 10) = (char)((uint)uVar4 >> 8);
  *(char *)(iVar3 + 0xb) = (char)uVar4;
  if (*(ushort *)(param_2 + 0x24) < *(ushort *)(param_2 + 0x30)) {
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar3 + 0xe) = 0;
    *(undefined1 *)(iVar3 + 0xf) = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10);
    uVar1 = *(undefined2 *)(param_2 + 0x24);
    *(char *)(iVar3 + 0xe) = (char)((ushort)uVar1 >> 8);
    *(char *)(iVar3 + 0xf) = (char)uVar1;
  }
  if ((param_2 == -0xc) ||
     (*(char *)(param_2 + 0xf) == '\0' &&
      (*(char *)(param_2 + 0xe) == '\0' &&
      (*(char *)(param_2 + 0xd) == '\0' && *(char *)(param_2 + 0xc) == '\0')))) {
    iVar3 = FUN_80365598(param_2 + 0x18);
    if (iVar3 == 0) {
      return;
    }
    if (iVar3 == -4) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)*(byte *)(iVar3 + 7) |
              (uint)*(byte *)(iVar3 + 6) << 8 |
              (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18;
    }
    *(char *)(param_2 + 0xc) = (char)(uVar5 >> 0x18);
    *(char *)(param_2 + 0xd) = (char)(uVar5 >> 0x10);
    *(char *)(param_2 + 0xe) = (char)(uVar5 >> 8);
    *(char *)(param_2 + 0xf) = (char)uVar5;
  }
  *(undefined2 *)(param_2 + 0x2e) = 0;
  if (*(short *)(param_2 + 0x34) == 0) {
    *(undefined2 *)(param_2 + 0x34) = _DAT_8091da92;
    iVar3 = *(int *)(param_1 + 0x10);
    *(uint *)(param_2 + 0x38) =
         (uint)*(byte *)(iVar3 + 7) |
         (uint)*(byte *)(iVar3 + 6) << 8 |
         (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 4) << 0x18;
  }
  iVar3 = *(int *)(param_1 + 4);
  sVar2 = (short)*(undefined4 *)(param_1 + 0x10) - (short)*(undefined4 *)(iVar3 + 4);
  *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) - sVar2;
  *(short *)(*(int *)(param_1 + 4) + 8) = *(short *)(*(int *)(param_1 + 4) + 8) - sVar2;
  *(undefined4 *)(*(int *)(param_1 + 4) + 4) = *(undefined4 *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar3 + 0x10) = 0;
  *(undefined1 *)(iVar3 + 0x11) = 0;
  uVar5 = FUN_8035f1b8(*(undefined4 *)(param_1 + 4),param_2 + 0xc,param_2 + 0x18,6,
                       *(undefined2 *)(*(int *)(param_1 + 4) + 8));
  iVar3 = *(int *)(param_1 + 0x10);
  *(char *)(iVar3 + 0x10) = (char)((uVar5 & 0xffff) >> 8);
  *(char *)(iVar3 + 0x11) = (char)(uVar5 & 0xffff);
  _DAT_80ae2702 = _DAT_80ae2702 + 1;
  FUN_80366074(*(undefined4 *)(param_1 + 4),param_2 + 0xc,param_2 + 0x18,0xff,6);
  return;
}


/* 0x803652d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803652d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;

  iVar1 = FUN_8035ff98(1,0x14,0);
  if (iVar1 != 0) {
    puVar3 = *(undefined1 **)(iVar1 + 4);
    *puVar3 = (char)((ushort)param_5 >> 8);
    puVar3[1] = (char)param_5;
    puVar3[2] = (char)((ushort)param_6 >> 8);
    puVar3[3] = (char)param_6;
    puVar3[4] = (char)((uint)param_1 >> 0x18);
    puVar3[5] = (char)((uint)param_1 >> 0x10);
    puVar3[6] = (char)((uint)param_1 >> 8);
    puVar3[7] = (char)param_1;
    puVar3[8] = (char)((uint)param_2 >> 0x18);
    puVar3[9] = (char)((uint)param_2 >> 0x10);
    puVar3[10] = (char)((uint)param_2 >> 8);
    puVar3[0xb] = (char)param_2;
    puVar3[0xc] = puVar3[0xc];
    puVar3[0xd] = 0x14;
    puVar3[0xe] = 0x1f;
    puVar3[0xf] = 0xa0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar3[0xc] = 0x50;
    puVar3[0xd] = puVar3[0xd];
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    uVar2 = FUN_8035f1b8(iVar1,param_3,param_4,6,*(undefined2 *)(iVar1 + 8));
    puVar3[0x10] = (char)((uVar2 & 0xffff) >> 8);
    puVar3[0x11] = (char)(uVar2 & 0xffff);
    _DAT_80ae2702 = _DAT_80ae2702 + 1;
    FUN_80366074(iVar1,param_3,param_4,0xff,6);
    FUN_8036036c(iVar1);
  }
  return;
}


/* 0x803654dc */

void FUN_803654dc(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x74) != 0) {
    piVar2 = *(int **)(param_1 + 0x74);
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      piVar2 = (int *)*piVar2;
      iVar1 = *piVar2;
    }
    *piVar2 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x74) = 0;
    iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 0x10);
    *(uint *)(param_1 + 0x50) =
         (uint)*(byte *)(iVar1 + 7) |
         (uint)*(byte *)(iVar1 + 6) << 8 |
         (uint)*(byte *)(iVar1 + 5) << 0x10 | (uint)*(byte *)(iVar1 + 4) << 0x18;
    *(char *)(param_1 + 0x42) = *(char *)(param_1 + 0x42) + '\x01';
    *(undefined2 *)(param_1 + 0x34) = 0;
    FUN_80364bf8(param_1);
  }
  return;
}


/* 0x80365590 */

void FUN_80365590(void)

{
  return;
}


/* 0x80365598 */

int FUN_80365598(byte *param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_80836b50;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return DAT_80836b54;
    }
    if ((((uint)param_1[3] |
         (uint)param_1[2] << 8 | (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18) &
        ((uint)*(byte *)((int)piVar1 + 0xb) |
        (uint)*(byte *)((int)piVar1 + 10) << 8 |
        (uint)*(byte *)((int)piVar1 + 9) << 0x10 | (uint)*(byte *)(piVar1 + 2) << 0x18)) ==
        (((uint)*(byte *)((int)piVar1 + 7) |
         (uint)*(byte *)((int)piVar1 + 6) << 8 |
         (uint)*(byte *)((int)piVar1 + 5) << 0x10 | (uint)*(byte *)(piVar1 + 1) << 0x18) &
        ((uint)*(byte *)((int)piVar1 + 0xb) |
        (uint)*(byte *)((int)piVar1 + 10) << 8 |
        (uint)*(byte *)((int)piVar1 + 9) << 0x10 | (uint)*(byte *)(piVar1 + 2) << 0x18))) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}


/* 0x80365674 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80365674(int param_1,int param_2)

{
  short sVar2;
  int iVar1;

  _DAT_80ae26b8 = _DAT_80ae26b8 + 1;
  _DAT_80945a70 = *(byte **)(param_1 + 4);
  if (*_DAT_80945a70 >> 4 != 4) {
    FUN_8036036c(param_1);
    _DAT_80ae26bc = _DAT_80ae26bc + 1;
    _DAT_80ae26ca = _DAT_80ae26ca + 1;
    return 0;
  }
  _DAT_80945a78 = (*_DAT_80945a70 & 0xf) << 2;
  if (*(ushort *)(param_1 + 10) < _DAT_80945a78) {
    FUN_8036036c(param_1);
    _DAT_80ae26bc = _DAT_80ae26bc + 1;
    _DAT_80ae26c0 = _DAT_80ae26c0 + 1;
    return 0;
  }
  sVar2 = FUN_8035f380(_DAT_80945a70,_DAT_80945a78);
  if (sVar2 != 0) {
    FUN_8036036c(param_1);
    _DAT_80ae26bc = _DAT_80ae26bc + 1;
    _DAT_80ae26be = _DAT_80ae26be + 1;
    return 0;
  }
  FUN_803601d0(param_1,*(undefined2 *)(_DAT_80945a70 + 2));
  _DAT_80945a74 = DAT_80836b50;
  if (DAT_80836b50 != (int *)0x0) {
    do {
      if (((_DAT_80945a74 != (int *)0xfffffffc) &&
          (*(char *)((int)_DAT_80945a74 + 7) != '\0' ||
           (*(char *)((int)_DAT_80945a74 + 6) != '\0' ||
           (*(char *)((int)_DAT_80945a74 + 5) != '\0' || *(char *)(_DAT_80945a74 + 1) != '\0')))) &&
         (((((uint)_DAT_80945a70[0x13] |
            (uint)_DAT_80945a70[0x12] << 8 |
            (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) ==
            ((uint)*(byte *)((int)_DAT_80945a74 + 7) |
            (uint)*(byte *)((int)_DAT_80945a74 + 6) << 8 |
            (uint)*(byte *)((int)_DAT_80945a74 + 5) << 0x10 |
            (uint)*(byte *)(_DAT_80945a74 + 1) << 0x18) ||
           (((((((uint)_DAT_80945a70[0x13] |
                (uint)_DAT_80945a70[0x12] << 8 |
                (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) &
               ~((uint)*(byte *)((int)_DAT_80945a74 + 0xb) |
                (uint)*(byte *)((int)_DAT_80945a74 + 10) << 8 |
                (uint)*(byte *)((int)_DAT_80945a74 + 9) << 0x10 |
                (uint)*(byte *)(_DAT_80945a74 + 2) << 0x18)) ==
               ~((uint)*(byte *)((int)_DAT_80945a74 + 0xb) |
                (uint)*(byte *)((int)_DAT_80945a74 + 10) << 8 |
                (uint)*(byte *)((int)_DAT_80945a74 + 9) << 0x10 |
                (uint)*(byte *)(_DAT_80945a74 + 2) << 0x18) ||
              (((uint)_DAT_80945a70[0x13] |
               (uint)_DAT_80945a70[0x12] << 8 |
               (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) == 0xffffffff)
              ) || (_DAT_80945a70[0x13] == 0 &&
                    (_DAT_80945a70[0x12] == 0 &&
                    (_DAT_80945a70[0x11] == 0 && _DAT_80945a70[0x10] == 0)))) &&
            ((((uint)_DAT_80945a70[0x13] |
              (uint)_DAT_80945a70[0x12] << 8 |
              (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) &
             ((uint)*(byte *)((int)_DAT_80945a74 + 0xb) |
             (uint)*(byte *)((int)_DAT_80945a74 + 10) << 8 |
             (uint)*(byte *)((int)_DAT_80945a74 + 9) << 0x10 |
             (uint)*(byte *)(_DAT_80945a74 + 2) << 0x18)) ==
             (((uint)*(byte *)((int)_DAT_80945a74 + 7) |
              (uint)*(byte *)((int)_DAT_80945a74 + 6) << 8 |
              (uint)*(byte *)((int)_DAT_80945a74 + 5) << 0x10 |
              (uint)*(byte *)(_DAT_80945a74 + 1) << 0x18) &
             ((uint)*(byte *)((int)_DAT_80945a74 + 0xb) |
             (uint)*(byte *)((int)_DAT_80945a74 + 10) << 8 |
             (uint)*(byte *)((int)_DAT_80945a74 + 9) << 0x10 |
             (uint)*(byte *)(_DAT_80945a74 + 2) << 0x18)))))) ||
          (((uint)_DAT_80945a70[0x13] |
           (uint)_DAT_80945a70[0x12] << 8 |
           (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) ==
           ((uint)DAT_806af9b7 |
           (uint)DAT_806af9b6 << 8 | (uint)DAT_806af9b5 << 0x10 | (uint)DAT_806af9b4 << 0x18)))))
      break;
      _DAT_80945a74 = (int *)*_DAT_80945a74;
    } while (_DAT_80945a74 != (int *)0x0);
    if (_DAT_80945a74 != (int *)0x0) goto LAB_80365acc;
  }
  iVar1 = FUN_8034fcf0(param_2);
  if (iVar1 != 0) {
    _DAT_80945a74 = DAT_80835390;
  }
  if (_DAT_80945a74 == (int *)0x0) {
    FUN_8036036c(param_1);
    return 0;
  }
LAB_80365acc:
  if ((*(ushort *)(_DAT_80945a70 + 6) & 0x3fff) != 0) {
    param_1 = FUN_803667a8(param_1);
    if (param_1 == 0) {
      return 0;
    }
    _DAT_80945a70 = *(byte **)(param_1 + 4);
  }
  if (_DAT_80945a70[9] == 1) {
    FUN_80366120(param_1,param_2);
  }
  else if (_DAT_80945a70[9] == 6) {
    FUN_80362120(param_1,param_2);
  }
  else {
    if ((((((uint)_DAT_80945a70[0x13] |
           (uint)_DAT_80945a70[0x12] << 8 |
           (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) &
          ~((uint)*(byte *)(param_2 + 0xb) |
           (uint)*(byte *)(param_2 + 10) << 8 |
           (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) !=
          ~((uint)*(byte *)(param_2 + 0xb) |
           (uint)*(byte *)(param_2 + 10) << 8 |
           (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) &&
        (((uint)_DAT_80945a70[0x13] |
         (uint)_DAT_80945a70[0x12] << 8 |
         (uint)_DAT_80945a70[0x11] << 0x10 | (uint)_DAT_80945a70[0x10] << 0x18) != 0xffffffff)) &&
       ((_DAT_80945a70[0x13] != 0 ||
         (_DAT_80945a70[0x12] != 0 || (_DAT_80945a70[0x11] != 0 || _DAT_80945a70[0x10] != 0)) &&
        ((_DAT_80945a70[0x10] & 0xf0) != 0xe0)))) {
      *(byte **)(param_1 + 4) = _DAT_80945a70;
      FUN_80366538(param_1,2);
    }
    FUN_8036036c(param_1);
    _DAT_80ae26c6 = _DAT_80ae26c6 + 1;
    _DAT_80ae26bc = _DAT_80ae26bc + 1;
  }
  return 0;
}


/* 0x80365ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80365ccc(int param_1,byte *param_2,byte *param_3,undefined1 param_4,undefined1 param_5,
                int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  short sVar7;
  char cVar8;
  undefined1 *puVar9;
  uint uVar10;

  if (param_3 == (byte *)0x0) {
    _DAT_80945a7c = *(undefined1 **)(param_1 + 4);
    param_3 = _DAT_80945a7c + 0x10;
  }
  else {
    cVar8 = FUN_803602ac(param_1,0x14);
    if (cVar8 != '\0') {
      _DAT_80ae26ca = _DAT_80ae26ca + 1;
      return -2;
    }
    puVar9 = *(undefined1 **)(param_1 + 4);
    _DAT_80945a7c = puVar9;
    puVar9[8] = param_4;
    puVar9[9] = puVar9[9];
    puVar9 = _DAT_80945a7c;
    _DAT_80945a7c[8] = _DAT_80945a7c[8];
    puVar9[9] = param_5;
    puVar9 = _DAT_80945a7c;
    bVar1 = *param_3;
    bVar2 = param_3[1];
    bVar3 = param_3[2];
    bVar4 = param_3[3];
    uVar5 = _DAT_80945a7c[0x10];
    _DAT_80945a7c[0x10] = bVar1;
    puVar9[0x11] = bVar2;
    puVar9[0x12] = bVar3;
    puVar9[0x13] = bVar4;
    puVar9 = _DAT_80945a7c;
    *_DAT_80945a7c = 0x45;
    puVar9[1] = 0;
    puVar9 = _DAT_80945a7c;
    uVar6 = *(undefined2 *)(param_1 + 8);
    _DAT_80945a7c[2] = (char)((ushort)uVar6 >> 8);
    puVar9[3] = (char)uVar6;
    puVar9 = _DAT_80945a7c;
    _DAT_80945a7c[6] = 0x40;
    puVar9[7] = 0;
    puVar9 = _DAT_80945a7c;
    sVar7 = DAT_80836b80;
    _DAT_80945a7c[4] = (char)((ushort)DAT_80836b80 >> 8);
    puVar9[5] = (char)sVar7;
    puVar9 = _DAT_80945a7c;
    DAT_80836b80 = DAT_80836b80 + 1;
    if ((param_2 == (byte *)0x0) ||
       (param_2[3] == 0 && (param_2[2] == 0 && (param_2[1] == 0 && *param_2 == 0)))) {
      if (param_6 == -4) {
        uVar10 = 0;
      }
      else {
        uVar10 = (uint)*(byte *)(param_6 + 7) |
                 (uint)*(byte *)(param_6 + 6) << 8 |
                 (uint)*(byte *)(param_6 + 5) << 0x10 | (uint)*(byte *)(param_6 + 4) << 0x18;
      }
      _DAT_80945a7c[0xc] = (char)(uVar10 >> 0x18);
      puVar9[0xd] = (char)(uVar10 >> 0x10);
      puVar9[0xe] = (char)(uVar10 >> 8);
      puVar9[0xf] = (char)uVar10;
    }
    else {
      bVar1 = *param_2;
      bVar2 = param_2[1];
      bVar3 = param_2[2];
      bVar4 = param_2[3];
      uVar5 = _DAT_80945a7c[0xc];
      _DAT_80945a7c[0xc] = bVar1;
      puVar9[0xd] = bVar2;
      puVar9[0xe] = bVar3;
      puVar9[0xf] = bVar4;
    }
    puVar9 = _DAT_80945a7c;
    _DAT_80945a7c[10] = 0;
    puVar9[0xb] = 0;
    uVar10 = FUN_8035f380(_DAT_80945a7c,0x14,(uint)bVar1 << 0x18,uVar5);
    puVar9 = _DAT_80945a7c;
    _DAT_80945a7c[10] = (char)((uVar10 & 0xffff) >> 8);
    puVar9[0xb] = (char)(uVar10 & 0xffff);
  }
  if ((*(short *)(param_6 + 0x28) == 0) || (*(ushort *)(param_1 + 8) <= *(ushort *)(param_6 + 0x28))
     ) {
    _DAT_80ae26b4 = _DAT_80ae26b4 + 1;
    cVar8 = (**(code **)(param_6 + 0x14))(param_6,param_1,param_3);
  }
  else {
    cVar8 = FUN_80366d64(param_1,param_6,param_3);
  }
  return (int)cVar8;
}


/* 0x80366074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80366074(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                undefined1 param_5)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_80365598(param_3);
  if (iVar1 == 0) {
    iVar1 = -9;
    _DAT_80ae26c4 = _DAT_80ae26c4 + 1;
  }
  else {
    cVar2 = FUN_80365ccc(param_1,param_2,param_3,param_4,param_5,iVar1);
    iVar1 = (int)cVar2;
  }
  return iVar1;
}


/* 0x80366120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80366120(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar9;
  short sVar8;
  uint uVar7;
  byte *pbVar10;
  undefined1 *puVar11;

  _DAT_80ae26d2 = _DAT_80ae26d2 + 1;
  pbVar10 = *(byte **)(param_1 + 4);
  bVar1 = *pbVar10;
  cVar9 = FUN_803602ac(param_1,(bVar1 & 0xf) * -4);
  if ((cVar9 == '\0') && (3 < *(ushort *)(param_1 + 8))) {
    if (**(char **)(param_1 + 4) == '\b') {
      if (((((((uint)pbVar10[0x13] |
              (uint)pbVar10[0x12] << 8 | (uint)pbVar10[0x11] << 0x10 | (uint)pbVar10[0x10] << 0x18)
             & ~((uint)*(byte *)(param_2 + 0xb) |
                (uint)*(byte *)(param_2 + 10) << 8 |
                (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) ==
             ~((uint)*(byte *)(param_2 + 0xb) |
              (uint)*(byte *)(param_2 + 10) << 8 |
              (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18)) ||
           (((uint)pbVar10[0x13] |
            (uint)pbVar10[0x12] << 8 | (uint)pbVar10[0x11] << 0x10 | (uint)pbVar10[0x10] << 0x18) ==
            0xffffffff)) ||
          (pbVar10[0x13] == 0 && (pbVar10[0x12] == 0 && (pbVar10[0x11] == 0 && pbVar10[0x10] == 0)))
          ) || ((pbVar10[0x10] & 0xf0) == 0xe0)) {
        _DAT_80ae26e4 = _DAT_80ae26e4 + 1;
      }
      else {
        if (*(ushort *)(param_1 + 8) < 8) goto LAB_803662f0;
        puVar11 = *(undefined1 **)(param_1 + 4);
        sVar8 = FUN_8035f3c0(param_1);
        if (sVar8 != 0) {
          FUN_8036036c(param_1);
          _DAT_80ae26d8 = _DAT_80ae26d8 + 1;
          return;
        }
        bVar2 = pbVar10[0xc];
        bVar3 = pbVar10[0xd];
        bVar4 = pbVar10[0xe];
        bVar5 = pbVar10[0xf];
        bVar6 = pbVar10[0xc];
        pbVar10[0xc] = pbVar10[0x10];
        pbVar10[0xd] = pbVar10[0x11];
        pbVar10[0xe] = pbVar10[0x12];
        pbVar10[0xf] = pbVar10[0x13];
        pbVar10[0x10] = bVar2;
        pbVar10[0x11] = bVar3;
        pbVar10[0x12] = bVar4;
        pbVar10[0x13] = bVar5;
        *puVar11 = 0;
        puVar11[1] = puVar11[1];
        if (*(ushort *)(puVar11 + 2) < 0xf7ff) {
          uVar7 = *(ushort *)(puVar11 + 2) + 0x800;
        }
        else {
          uVar7 = *(ushort *)(puVar11 + 2) + 0x801;
        }
        puVar11[2] = (char)((uVar7 & 0xffff) >> 8);
        puVar11[3] = (char)(uVar7 & 0xffff);
        _DAT_80ae26ce = _DAT_80ae26ce + 1;
        FUN_803602ac(param_1,(bVar1 & 0xf) * 4,bVar6);
        FUN_80365ccc(param_1,pbVar10 + 0xc,0,pbVar10[8],1,param_2);
      }
    }
    else {
      _DAT_80ae26e0 = _DAT_80ae26e0 + 1;
      _DAT_80ae26d6 = _DAT_80ae26d6 + 1;
    }
    FUN_8036036c(param_1);
  }
  else {
LAB_803662f0:
    FUN_8036036c(param_1);
    _DAT_80ae26da = _DAT_80ae26da + 1;
  }
  return;
}


/* 0x80366538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80366538(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;

  iVar1 = FUN_8035ff98(1,0x24,0);
  iVar4 = *(int *)(param_1 + 4);
  pbVar3 = *(byte **)(iVar1 + 4);
  *pbVar3 = 3;
  pbVar3[1] = pbVar3[1];
  *pbVar3 = (byte)((param_2 & 0xffff) >> 8) | *pbVar3;
  pbVar3[1] = (byte)(param_2 & 0xffff);
  FUN_805e4eb0(*(int *)(iVar1 + 4) + 8,*(undefined4 *)(param_1 + 4),0x1c);
  pbVar3[2] = 0;
  pbVar3[3] = 0;
  uVar2 = FUN_8035f380(pbVar3,*(undefined2 *)(iVar1 + 10));
  pbVar3[2] = (byte)((uVar2 & 0xffff) >> 8);
  pbVar3[3] = (byte)(uVar2 & 0xffff);
  _DAT_80ae26ce = _DAT_80ae26ce + 1;
  FUN_80366074(iVar1,0,iVar4 + 0xc,0xff,1);
  FUN_8036036c(iVar1);
  return;
}


/* 0x80366670 */

int FUN_80366670(int *param_1,ushort *param_2,int param_3,ushort param_4)

{
  ushort uVar1;

  *(uint *)((int)param_1 + 4) = (uint)*param_2 + *(int *)((int)param_1 + 4);
  *(ushort *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) - *param_2;
  while (param_4 != 0) {
    uVar1 = param_4;
    if (*(ushort *)((int)param_1 + 10) <= param_4) {
      uVar1 = *(ushort *)((int)param_1 + 10);
    }
    param_4 = param_4 - uVar1;
    FUN_805e4eb0(param_3,param_1[1]);
    if (param_4 == 0) {
      *param_2 = uVar1;
      param_3 = param_3 + (uint)uVar1;
    }
    else {
      param_1 = (int *)*param_1;
      param_3 = param_3 + (uint)uVar1;
    }
  }
  return (int)param_1;
}


/* 0x80366748 */

void FUN_80366748(void)

{
  byte in_v1;

  if (in_v1 < 2) {
    if (in_v1 == 1) {
      DAT_80947175 = '\0';
    }
  }
  else {
    DAT_80947175 = in_v1 - 1;
    FUN_803609ac(1000,&LAB_80366740,0);
  }
  return;
}


/* 0x803667a8 */

/* WARNING: Removing unreachable block (ram,0x80366ad0) */
/* WARNING: Removing unreachable block (ram,0x803669dc) */
/* WARNING: Removing unreachable block (ram,0x80366aa0) */
/* WARNING: Removing unreachable block (ram,0x80366a00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803667a8(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar4;
  int *piVar3;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  ushort local_30 [4];

  _DAT_80ae269e = _DAT_80ae269e + 1;
  pbVar9 = *(byte **)(param_1 + 4);
  if (DAT_80947175 == '\0') {
    FUN_805e4eb0(0x80945a80,pbVar9,0x14);
    DAT_80947175 = '\x1e';
    FUN_803609ac(1000,&LAB_80366740,0);
    DAT_80947174 = 0;
    FUN_805e5050(0x80947118,0,0x5a);
  }
  if (((((uint)DAT_80945a8f |
        (uint)DAT_80945a8e << 8 | (uint)DAT_80945a8d << 0x10 | (uint)DAT_80945a8c << 0x18) ==
        ((uint)pbVar9[0xf] |
        (uint)pbVar9[0xe] << 8 | (uint)pbVar9[0xd] << 0x10 | (uint)pbVar9[0xc] << 0x18)) &&
      (((uint)DAT_80945a93 |
       (uint)DAT_80945a92 << 8 | (uint)DAT_80945a91 << 0x10 | (uint)DAT_80945a90 << 0x18) ==
       ((uint)pbVar9[0x13] |
       (uint)pbVar9[0x12] << 8 | (uint)pbVar9[0x11] << 0x10 | (uint)pbVar9[0x10] << 0x18))) &&
     (CONCAT11(DAT_80945a84,DAT_80945a85) == *(short *)(pbVar9 + 4))) {
    _DAT_80ae26b2 = _DAT_80ae26b2 + 1;
    uVar1 = (uint)*(ushort *)(pbVar9 + 6);
    uVar11 = (uVar1 & 0x1fff) * 8;
    uVar4 = *(short *)(pbVar9 + 2) + (*pbVar9 & 0xf) * -4;
    if (uVar11 < 0x1681) {
      uVar10 = (uint)uVar4;
      uVar7 = uVar11 + uVar10;
      if (uVar7 < 0x1681) {
        local_30[0] = (*pbVar9 & 0xf) << 2;
        FUN_80366670(param_1,local_30,uVar11 + 0x80945a94,uVar10);
        uVar6 = (uVar1 & 0x1fff) >> 3;
        if (uVar6 == (int)uVar7 >> 6) {
          *(byte *)(uVar6 + 0x80947118) =
               *(byte *)(uVar6 + 0x80947118) |
               (&DAT_806af9c0)[uVar1 & 7] & ~(&DAT_806af9c0)[(int)uVar7 >> 3 & 7];
        }
        else {
          *(byte *)(uVar6 + 0x80947118) = *(byte *)(uVar6 + 0x80947118) | (&DAT_806af9c0)[uVar1 & 7]
          ;
          local_30[0] = (ushort)uVar6;
          while( true ) {
            local_30[0] = local_30[0] + 1;
            uVar1 = (int)(uVar11 + uVar10) >> 6;
            if (uVar1 <= local_30[0]) break;
            *(undefined1 *)(local_30[0] + 0x80947118) = 0xff;
          }
          *(byte *)(uVar1 + 0x80947118) =
               *(byte *)(uVar1 + 0x80947118) | ~(&DAT_806af9c0)[(int)(uVar11 + uVar10) >> 3 & 7];
        }
        if ((pbVar9[6] & 0x20) == 0) {
          DAT_80947174 = DAT_80947174 | 1;
          _DAT_80947172 = (short)uVar11 + uVar4;
        }
        if ((DAT_80947174 & 1) != 0) {
          iVar2 = (_DAT_80947172 >> 6) - 1;
          local_30[0] = 0;
          if (0 < iVar2) {
            do {
              uVar4 = local_30[0] + 1;
              if (*(char *)(local_30[0] + 0x80947118) != -1) goto LAB_80366d14;
              local_30[0] = uVar4;
            } while ((int)(uint)uVar4 < iVar2);
          }
          if (*(byte *)((_DAT_80947172 >> 6) + 0x80947118) ==
              (byte)~(&DAT_806af9c0)[_DAT_80947172 >> 3 & 7]) {
            uVar1 = _DAT_80947172 + 0x14 & 0xffff;
            DAT_80945a82 = (undefined1)(uVar1 >> 8);
            DAT_80945a83 = (undefined1)uVar1;
            DAT_80945a86 = 0;
            DAT_80945a87 = 0;
            DAT_80945a8a = 0;
            _DAT_80947172 = (ushort)(_DAT_80947172 + 0x14);
            DAT_80945a8b = 0;
            uVar1 = FUN_8035f380(0x80945a80,0x14);
            DAT_80945a8a = (undefined1)((uVar1 & 0xffff) >> 8);
            DAT_80945a8b = (undefined1)(uVar1 & 0xffff);
            FUN_80360aec(&LAB_80366740,0);
            DAT_80947175 = 0;
            FUN_8036036c(param_1);
            piVar3 = (int *)FUN_8035ff98(2,_DAT_80947172,3);
            if (piVar3 == (int *)0x0) {
              psVar5 = (short *)&DAT_80ae26a8;
            }
            else {
              local_30[0] = 0;
              piVar8 = piVar3;
              do {
                uVar1 = (uint)_DAT_80947172 - (uint)local_30[0];
                if ((int)(uint)*(ushort *)((int)piVar8 + 10) <= (int)uVar1) {
                  uVar1 = (uint)*(ushort *)((int)piVar8 + 10);
                }
                FUN_805e4eb0(piVar8[1],local_30[0] + 0x80945a80,uVar1);
                psVar5 = (short *)((int)piVar8 + 10);
                piVar8 = (int *)*piVar8;
                local_30[0] = local_30[0] + *psVar5;
              } while (piVar8 != (int *)0x0);
              psVar5 = (short *)&DAT_80ae26a0;
            }
            *psVar5 = *psVar5 + 1;
            return piVar3;
          }
        }
        goto LAB_80366d14;
      }
    }
    FUN_80360aec(&LAB_80366740,0);
    DAT_80947175 = '\0';
  }
LAB_80366d14:
  _DAT_80ae26a2 = _DAT_80ae26a2 + 1;
  FUN_8036036c(param_1);
  return (int *)0x0;
}


/* 0x80366d64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80366d64(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  ushort uVar4;
  undefined4 uVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 local_50 [6];
  int local_44;
  undefined4 local_3c;
  ushort local_32;
  uint local_2c;

  local_50[0] = 0x14;
  uVar4 = *(ushort *)(param_2 + 0x28);
  local_44 = param_2;
  local_3c = param_3;
  iVar2 = FUN_8035ff98(2,0,2);
  *(ushort *)(iVar2 + 10) = uVar4;
  *(undefined2 *)(iVar2 + 8) = *(undefined2 *)(iVar2 + 10);
  *(undefined4 *)(iVar2 + 4) = 0x80947178;
  iVar6 = *(int *)(iVar2 + 4);
  FUN_805e4eb0(iVar6,*(undefined4 *)(param_1 + 4),0x14);
  uVar9 = 0;
  uVar11 = *(ushort *)(iVar6 + 6) & 0x1fff;
  local_32 = *(ushort *)(iVar6 + 6) & 0x2000;
  uVar8 = *(ushort *)(param_1 + 8) - 0x14;
  if ((uVar8 & 0xffff) != 0) {
    local_2c = (uint)uVar4;
    uVar10 = local_2c - 0x14;
    do {
      bVar1 = (int)(uVar8 & 0xffff) <= (int)uVar10;
      uVar11 = uVar11 + uVar9;
      uVar4 = local_32 | (ushort)uVar11 & 0x1fff;
      if (!bVar1) {
        uVar4 = uVar4 | 0x2000;
      }
      *(char *)(iVar6 + 6) = (char)(uVar4 >> 8);
      *(char *)(iVar6 + 7) = (char)uVar4;
      uVar9 = uVar10;
      if ((int)uVar10 < 0) {
        uVar9 = local_2c - 0xd;
      }
      uVar9 = uVar9 >> 3;
      if (bVar1) {
        uVar7 = uVar8;
      }
      else {
        uVar7 = (uVar9 & 0xffff) << 3;
      }
      param_1 = FUN_80366670(param_1,local_50,iVar6 + 0x14,uVar7 & 0xffff);
      uVar5 = uVar7 + 0x14 & 0xffff;
      *(char *)(iVar6 + 2) = (char)(uVar5 >> 8);
      *(char *)(iVar6 + 3) = (char)uVar5;
      *(undefined1 *)(iVar6 + 10) = 0;
      *(undefined1 *)(iVar6 + 0xb) = 0;
      uVar5 = FUN_8035f380(iVar6,0x14);
      *(char *)(iVar6 + 10) = (char)((uVar5 & 0xffff) >> 8);
      *(char *)(iVar6 + 0xb) = (char)(uVar5 & 0xffff);
      if (bVar1) {
        FUN_803601d0(iVar2,uVar8 + 0x14 & 0xffff);
      }
      uVar3 = FUN_8035ff98(2,0,0);
      FUN_80360508(uVar3,iVar2);
      (**(code **)(local_44 + 0x14))(local_44,uVar3,local_3c);
      uVar8 = uVar8 - uVar7;
      _DAT_80ae269a = _DAT_80ae269a + 1;
      FUN_8036036c(uVar3);
    } while ((uVar8 & 0xffff) != 0);
  }
  FUN_8036036c(iVar2);
  return 0;
}


/* 0x80366fd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80366fd0(int param_1)

{
  int *piVar1;

  FUN_80621c94(_DAT_80947760,0xffffffff);
  piVar1 = (int *)DAT_80836b90;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_80621a38(_DAT_80947760);
      return 0;
    }
    if (piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  FUN_80621a38(_DAT_80947760);
  return (int)piVar1;
}


/* 0x80367060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80367060(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)FUN_805f84d4(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_80621c94(_DAT_80947760,0xffffffff);
    uVar1 = _DAT_80947760;
    puVar2 = puVar3;
    *puVar3 = DAT_80836b90;
    DAT_80836b90 = puVar2;
    puVar3[1] = 0;
    puVar3[2] = param_1;
    FUN_80621a38(uVar1);
  }
  return puVar3;
}


/* 0x803670e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803670e0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  FUN_80621c94(_DAT_80947760,0xffffffff);
  piVar3 = (int *)0x0;
  piVar2 = DAT_80836b90;
  if (DAT_80836b90 != (int *)0x0) {
    do {
      piVar1 = piVar2;
      if (piVar1[2] == param_1) {
        piVar2 = piVar1;
        if (piVar1 == DAT_80836b90) {
          DAT_80836b90 = (int *)*piVar1;
          break;
        }
        if (piVar3 != (int *)0x0) {
          *piVar3 = *piVar1;
          break;
        }
      }
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    piVar3 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)0x1;
      FUN_805f84f8();
    }
  }
  FUN_80621a38(_DAT_80947760);
  return piVar3;
}


/* 0x803671ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803671ac(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_80614f78();
  FUN_80621c94(_DAT_80947760,0xffffffff);
  piVar2 = (int *)DAT_80836b90;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_80621a38(_DAT_80947760);
      iVar1 = FUN_80367060(iVar1);
      if (iVar1 == 0) {
        FUN_800edcbc(s_sys_arch_c_80836b94,0xac,0x102,PTR_s_internal_error_8072c904);
      }
      return iVar1;
    }
    if (piVar2[2] == iVar1) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_80621a38(_DAT_80947760);
  return (int)piVar2;
}


/* 0x80367270 */

void FUN_80367270(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  if (DAT_80836ba0 == 0) {
    DAT_80836ba0 = 1;
  }
  iVar1 = FUN_80612d20(s_webAuthlwIP_80836ba4,0x50,0,0x1000,param_1,param_2,0,0,0,0,0,0,0,0,0);
  if (iVar1 == -1) {
    FUN_800edcbc(s_sys_arch_c_80836bb0,0xca,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80367060(iVar1);
  return;
}


/* 0x80367324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80367324(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_805f84d4(0x214);
  puVar1[1] = 0;
  *puVar1 = puVar1[1];
  uVar2 = FUN_803676a0(0);
  puVar1[0x82] = uVar2;
  uVar2 = FUN_803676a0(1);
  puVar1[0x83] = uVar2;
  puVar1[0x84] = 0;
  _DAT_80ae2786 = _DAT_80ae2786 + 1;
  if (_DAT_80ae2788 < _DAT_80ae2786) {
    _DAT_80ae2788 = _DAT_80ae2786;
  }
  return puVar1;
}


/* 0x803673ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803673ac(int param_1)

{
  if (param_1 != 0) {
    _DAT_80ae2786 = _DAT_80ae2786 + -1;
    FUN_803608b8(*(undefined4 *)(param_1 + 0x20c));
    FUN_80367834(*(undefined4 *)(param_1 + 0x208));
    FUN_80367834(*(undefined4 *)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_1 + 0x20c);
    FUN_805f84f8();
  }
  return;
}


/* 0x80367424 */

void FUN_80367424(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  FUN_803608b8(param_1[0x83]);
  while (*param_1 + 0x80 <= param_1[1] + 1) {
    param_1[0x84] = param_1[0x84] + 1;
    FUN_803677e0(param_1[0x83]);
    FUN_80367710(param_1[0x82],0);
    FUN_80367710(param_1[0x83],0);
    param_1[0x84] = param_1[0x84] + -1;
  }
  iVar2 = param_1[1];
  iVar1 = iVar2;
  if (iVar2 < 0) {
    iVar1 = iVar2 + 0x7f;
  }
  param_1[iVar2 + (iVar1 >> 7) * -0x80 + 2] = param_2;
  iVar1 = param_1[1];
  param_1[1] = param_1[1] + 1;
  if (iVar1 == *param_1) {
    FUN_803677e0(param_1[0x82]);
  }
  FUN_803677e0(param_1[0x83]);
  return;
}


/* 0x80367524 */

int FUN_80367524(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80367710(param_1[0x83],0);
  iVar3 = 0;
  if (*param_1 == param_1[1]) {
    do {
      FUN_803677e0(param_1[0x83]);
      if (param_3 == 0) {
        FUN_80367710(param_1[0x82],0);
      }
      else {
        iVar3 = FUN_80367710(param_1[0x82],param_3);
        if (iVar3 == -1) {
          return -1;
        }
      }
      FUN_80367710(param_1[0x83],0);
    } while (*param_1 == param_1[1]);
  }
  if (param_2 != (int *)0x0) {
    iVar2 = *param_1;
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 0x7f;
    }
    *param_2 = param_1[iVar2 + (iVar1 >> 7) * -0x80 + 2];
  }
  *param_1 = *param_1 + 1;
  if (param_1[0x84] != 0) {
    FUN_803677e0(param_1[0x82]);
  }
  FUN_803677e0(param_1[0x83]);
  return iVar3;
}


/* 0x80367658 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80367658(undefined1 param_1)

{
  if (_DAT_80ae2782 < (ushort)(_DAT_80ae2780 + 1)) {
    _DAT_80ae2782 = _DAT_80ae2780 + 1;
  }
  _DAT_80ae2780 = _DAT_80ae2780 + 1;
  FUN_803676a0(param_1);
  return;
}


/* 0x803676a0 */

int FUN_803676a0(char param_1)

{
  int iVar1;

  iVar1 = FUN_80610fb8(0,param_1 != '\0');
  if (iVar1 == 0) {
    FUN_800edcbc(s_sys_arch_c_80836bbc,0x165,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar1;
}


/* 0x80367710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80367710(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806161f4();
  if (param_2 == 0) {
    FUN_80621c94(param_1,0xffffffff);
  }
  else {
    param_2 = param_2 / _DAT_80947764;
    if (_DAT_80947764 == 0) {
      trap(0x1c00);
    }
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar2 = FUN_80621c94(param_1,param_2);
    if (iVar2 == -1) {
      return -1;
    }
  }
  iVar2 = FUN_806161f4();
  if (iVar2 - iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (iVar2 - iVar1) * _DAT_80947764;
  }
  return iVar1;
}


/* 0x803677e0 */

void FUN_803677e0(void)

{
  FUN_80621a38();
  return;
}


/* 0x80367800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80367800(int param_1)

{
  if (param_1 != 0) {
    _DAT_80ae2780 = _DAT_80ae2780 + -1;
    FUN_80367834();
  }
  return;
}


/* 0x80367834 */

void FUN_80367834(void)

{
  FUN_80611820();
  return;
}


/* 0x80367854 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80367854(void)

{
  _DAT_80947764 = FUN_80004770();
  _DAT_80947760 = FUN_80610fb8(0,1);
  FUN_800f4ddc(_DAT_80947760,s_lwip_threads_sem_80836bc8,0);
  return;
}


/* 0x803678a4 */

int FUN_803678a4(void)

{
  int iVar1;

  iVar1 = FUN_803671ac();
  return iVar1 + 4;
}


/* 0x803678c4 */

undefined4 FUN_803678c4(void)

{
  FUN_806147d8();
  return 0;
}


/* 0x803678e4 */

void FUN_803678e4(void)

{
  FUN_80614880();
  return;
}


/* 0x80367910 */

undefined4 FUN_80367910(undefined2 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;

  if (((0x29 < *(ushort *)(param_4 + 8)) &&
      (iVar6 = *(int *)(param_4 + 4), *(short *)(iVar6 + 0x14) == 1)) &&
     (*(int *)(param_2 + 4) != 0)) {
    if ((((uint)*(byte *)(iVar6 + 0x29) |
         (uint)*(byte *)(iVar6 + 0x28) << 8 |
         (uint)*(byte *)(iVar6 + 0x27) << 0x10 | (uint)*(byte *)(iVar6 + 0x26) << 0x18) ==
         ((uint)*(byte *)(param_2 + 7) |
         (uint)*(byte *)(param_2 + 6) << 8 |
         (uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18)) ||
       ((iVar1 = FUN_8034fcf0(param_2), iVar1 != 0 &&
        (iVar1 = FUN_8035a7e8(iVar6 + 0x16,
                              (uint)*(byte *)(iVar6 + 0x29) |
                              (uint)*(byte *)(iVar6 + 0x28) << 8 |
                              (uint)*(byte *)(iVar6 + 0x27) << 0x10 |
                              (uint)*(byte *)(iVar6 + 0x26) << 0x18), iVar1 == 0)))) {
      *(undefined1 *)(iVar6 + 0x14) = 0;
      *(undefined1 *)(iVar6 + 0x15) = 2;
      if (iVar6 == -0x26) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)*(byte *)(iVar6 + 0x29) |
                (uint)*(byte *)(iVar6 + 0x28) << 8 |
                (uint)*(byte *)(iVar6 + 0x27) << 0x10 | (uint)*(byte *)(iVar6 + 0x26) << 0x18;
      }
      if (iVar6 == -0x1c) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)*(byte *)(iVar6 + 0x1f) |
                (uint)*(byte *)(iVar6 + 0x1e) << 8 |
                (uint)*(byte *)(iVar6 + 0x1d) << 0x10 | (uint)*(byte *)(iVar6 + 0x1c) << 0x18;
      }
      *(char *)(iVar6 + 0x26) = (char)(uVar4 >> 0x18);
      *(char *)(iVar6 + 0x27) = (char)(uVar4 >> 0x10);
      *(char *)(iVar6 + 0x28) = (char)(uVar4 >> 8);
      *(char *)(iVar6 + 0x29) = (char)uVar4;
      *(char *)(iVar6 + 0x1c) = (char)(uVar3 >> 0x18);
      *(char *)(iVar6 + 0x1d) = (char)(uVar3 >> 0x10);
      *(char *)(iVar6 + 0x1e) = (char)(uVar3 >> 8);
      *(char *)(iVar6 + 0x1f) = (char)uVar3;
      bVar5 = 0;
      if (*(char *)(param_2 + 0x20) != '\0') {
        uVar3 = 0;
        while( true ) {
          puVar2 = (undefined1 *)(iVar6 + uVar3);
          puVar2[0x20] = puVar2[0x16];
          puVar2[0x16] = *(undefined1 *)(param_3 + uVar3);
          *puVar2 = puVar2[0x20];
          puVar2[6] = *(undefined1 *)(param_3 + uVar3);
          bVar5 = bVar5 + 1;
          if (*(byte *)(param_2 + 0x20) <= bVar5) break;
          uVar3 = (uint)bVar5;
        }
      }
      *(undefined1 *)(iVar6 + 0xe) = 0;
      *(undefined1 *)(iVar6 + 0xf) = 1;
      *(undefined1 *)(iVar6 + 0x12) = *(undefined1 *)(param_2 + 0x20);
      *(undefined1 *)(iVar6 + 0x13) = *(undefined1 *)(iVar6 + 0x13);
      *(undefined1 *)(iVar6 + 0x10) = 8;
      *(undefined1 *)(iVar6 + 0x11) = 0;
      *(undefined1 *)(iVar6 + 0x12) = *(undefined1 *)(iVar6 + 0x12);
      *(undefined1 *)(iVar6 + 0x13) = 4;
      *(undefined1 *)(iVar6 + 0xc) = 8;
      *(undefined1 *)(iVar6 + 0xd) = 6;
      (**(code **)(param_2 + 0x18))(param_2,param_4,param_1);
    }
  }
  FUN_8036036c(param_4);
  return 0;
}


/* 0x80367c60 */

void FUN_80367c60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [8];
  undefined1 local_68 [5];
  undefined1 local_63;
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  uint local_28;
  int local_24;

  iVar7 = 0;
  pcVar4 = s_Locked_Out_Addresses_80836ca0;
  local_28 = 0;
  if (param_1 == 1) {
    pcVar4 = s_VLAN_MAC_Address_Port_80836c88;
  }
  FUN_805f2918(pcVar4);
  FUN_805f2cf0(auStack_60,s_1_0_0_0_0_80836cb8);
  while (iVar1 = FUN_801370e8(s_STATIC_UNICAST_807485c0,auStack_60), iVar1 != 0) {
    FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_60,&local_28);
    iVar1 = FUN_805f3c44(auStack_60,s__ld__5lu__5lu__5ld_80836cc4,&local_24,&local_78,auStack_74,
                         auStack_70);
    iVar6 = 0;
    puVar3 = &local_78;
    puVar5 = &local_78;
    do {
      *(char *)(puVar3 + 4) = (char)((uint)*puVar5 >> 8);
      uVar2 = *puVar5;
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
      *(char *)((int)puVar3 + 0x11) = (char)uVar2;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    } while (iVar6 < 3);
    if (iVar1 == 4) {
      if (local_24 == 0xfff && param_1 == 0) {
        iVar7 = iVar7 + 1;
        FUN_805f2918(s__02x_02x_02x__02x_02x_02x_80836d00,local_68[0],local_68[1],local_68[2],
                     local_68[3],local_68[4],local_63);
      }
      if ((local_24 != 0xfff && param_1 == 1) && (local_28 - 1 < 0x60)) {
        FUN_800d7698(local_28 & 0xffff,auStack_38);
        iVar7 = iVar7 + 1;
        FUN_805f2918(s__4ld__02x_02x_02x__02x_02x_02x___80836d1c,local_24,local_68[0],local_68[1],
                     local_68[2],local_68[3],local_68[4],local_63,auStack_38);
      }
    }
    else {
      FUN_805f2918(s_invalid_mac_locking_config_detec_80836cd8);
    }
  }
  if (iVar7 == 0) {
    FUN_805f2918(s____empty_list____80836d40);
  }
  pcVar4 = s_Number_of_locked_out_MAC_address_80836d80;
  if (param_1 == 1) {
    pcVar4 = s_Number_of_locked_down_MAC_addres_80836d54;
  }
  FUN_805f2918(pcVar4,iVar7);
  return;
}


/* 0x80367eb4 */

undefined4 FUN_80367eb4(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 auStack_38 [40];

  uVar3 = 0;
  do {
    uVar2 = 0xfff;
    if (uVar3 == 0) {
LAB_80367ef8:
      FUN_805f2cf0(auStack_38,s__d__u__u__u__d_80836dac,uVar2,*param_1,param_1[1],param_1[2],0);
      iVar1 = FUN_80135704(s_STATIC_UNICAST_807485c0,auStack_38);
      if (iVar1 != 0) {
        return 1;
      }
    }
    else {
      iVar1 = FUN_800ade50(uVar3);
      if (iVar1 != 0) {
        uVar2 = FUN_800ade2c(uVar3);
        goto LAB_80367ef8;
      }
    }
    uVar3 = uVar3 + 1;
    if (0x40 < uVar3) {
      return 0;
    }
  } while( true );
}


/* 0x80367f94 */

undefined4 FUN_80367f94(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [40];
  uint local_18 [2];

  local_18[0] = 0;
  FUN_805f2cf0(auStack_40,s_1_0_0_0_0_80836dbc);
  do {
    iVar1 = FUN_801370e8(s_STATIC_UNICAST_807485c0,auStack_40);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_40,local_18);
  } while (local_18[0] != (param_1 & 0xffff));
  return 1;
}


/* 0x80368018 */

void FUN_80368018(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 auStack_40 [40];
  int local_18 [2];

  uVar3 = 1;
  do {
    iVar1 = FUN_800ade50(uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_800ade2c(uVar3);
      FUN_805f2cf0(auStack_40,s__d__u__u__u__d_80836dc8,uVar2,*param_1,param_1[1],param_1[2],0);
      iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_40,
                           local_18);
      if ((iVar1 != 0) && (local_18[0] != 0)) {
        FUN_80368320(param_1,uVar2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x41);
  FUN_80309170(param_1,1,0,0,0,0,0,1,1);
  return;
}


/* 0x80368138 */

void FUN_80368138(undefined2 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined1 auStack_40 [40];
  uint local_18 [2];

  FUN_80309c5c(param_1,0);
  uVar3 = 1;
  do {
    iVar1 = FUN_800ade50(uVar3);
    if (iVar1 != 0) {
      uVar2 = FUN_800ade2c(uVar3);
      FUN_805f2cf0(auStack_40,s__d__u__u__u__d_80836dd8,uVar2,*param_1,param_1[1],param_1[2],0);
      iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_40,
                           local_18);
      if ((iVar1 != 0) && (local_18[0] != 0)) {
        FUN_80368238(param_1,uVar2,local_18[0] & 0xffff);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x41);
  return;
}


/* 0x80368238 */

void FUN_80368238(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar2;
  int iVar1;
  undefined1 auStack_48 [40];
  undefined1 auStack_20 [8];

  uVar2 = FUN_800addbc(param_2);
  FUN_805f2cf0(auStack_48,s__d__u__u__u__d_80836de8,0xfff,*param_1,param_1[1],param_1[2],0);
  iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_48,
                       auStack_20);
  if (iVar1 == 0) {
    FUN_80309170(param_1,param_3,uVar2,param_2,0,0,0,0,0);
  }
  return;
}


/* 0x80368320 */

void FUN_80368320(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined1 auStack_40 [40];
  undefined1 auStack_18 [8];

  FUN_805f2cf0(auStack_40,s__d__u__u__u__d_80836df8,0xfff,*param_1,param_1[1],param_1[2],0);
  iVar1 = FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_40,
                       auStack_18);
  if (iVar1 == 0) {
    FUN_80309c5c(param_1,param_2);
  }
  return;
}


/* 0x803683cc */

void FUN_803683cc(undefined1 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_20 [8];

  FUN_805e5050(local_20,0,2);
  iVar4 = 0;
  *param_1 = 0;
  if (0x1517f < param_2) {
    iVar4 = FUN_805f2cf0(param_1,s__s_dd_80836e08,local_20,param_2 / 0x15180);
    local_20[0] = 0x2c;
  }
  uVar2 = (param_2 % 0x15180) / 0xe10;
  if (uVar2 != 0) {
    iVar1 = FUN_805f2cf0(param_1 + iVar4,s__s_dh_80836e10,local_20,uVar2);
    iVar4 = iVar4 + iVar1;
    local_20[0] = 0x2c;
  }
  uVar3 = (param_2 % 0x15180) % 0xe10;
  uVar2 = uVar3 / 0x3c;
  if (uVar2 != 0) {
    iVar1 = FUN_805f2cf0(param_1 + iVar4,s__s_dm_80836e18,local_20,uVar2);
    iVar4 = iVar4 + iVar1;
    local_20[0] = 0x2c;
  }
  uVar3 = uVar3 % 0x3c;
  if ((uVar3 != 0) || (iVar4 == 0)) {
    FUN_805f2cf0(param_1 + iVar4,s__s_ds_80836e20,local_20,uVar3);
  }
  return;
}


/* 0x80368568 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80368568(undefined1 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 local_c8;
  undefined1 auStack_c7 [79];
  undefined1 local_78;
  undefined1 auStack_77 [23];
  undefined1 local_60;
  undefined1 auStack_5f [23];
  undefined1 local_48;
  undefined1 auStack_47 [8];
  undefined1 local_3f;
  undefined1 auStack_38 [16];

  local_c8 = DAT_80836e28;
  FUN_805e5050(auStack_c7,0,0x4f);
  local_78 = DAT_80836e2c;
  FUN_805e5050(auStack_77,0,0x11);
  local_60 = DAT_80836e30;
  FUN_805e5050(auStack_5f,0,0x13);
  local_48 = DAT_80836e34;
  FUN_805e5050(auStack_47,0,9);
  if (param_4 == 0) {
    FUN_8032734c(0x17,0);
  }
  else {
    FUN_8032734c(0x18,0);
  }
  uVar8 = (uint)(param_4 == 0);
  uVar1 = FUN_800eee08(2);
  puVar5 = (undefined4 *)&DAT_80ae27b0;
  if (uVar1 < _DAT_80ae27a4) {
    uVar8 = 0;
    puVar6 = (undefined4 *)&DAT_80ae27b8;
    do {
      *puVar5 = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar8 < 2);
  }
  _DAT_80ae27a4 = uVar1;
  if (*(uint *)(&DAT_80ae27b0 + uVar8 * 4) <= uVar1) {
    FUN_805f2cf0(auStack_38,s_backplane_80836e38);
    iVar9 = *(int *)(uVar8 * 8 + -0x7f9505b0);
    param_3 = param_3 & 0xffff;
    if (param_3 < 0x31) {
      FUN_802ca904(param_3,&local_48);
    }
    else {
      FUN_80163830(&local_48,param_3 - 0x30);
    }
    local_3f = 0;
    uVar2 = (uint)(byte)param_1[3];
    uVar3 = (uint)(byte)param_1[4];
    uVar4 = (uint)(byte)param_1[5];
    FUN_805f2cf0(&local_60,s__2_2x_2_2x_2_2x__2_2x_2_2x_2_2x_80836e44,*param_1,param_1[1],param_1[2]
                 ,uVar2,uVar3,uVar4);
    puVar11 = &local_48;
    FUN_805f2cf0(&local_c8,*(undefined4 *)(*(int *)(iVar9 * 4 + -0x7f6974f0) + 4),auStack_38,
                 &local_60,puVar11);
    FUN_800cfcf0(iVar9,&local_c8);
    iVar9 = uVar8 * 4;
    puVar7 = (uint *)(&DAT_80ae27a8 + iVar9);
    if ((uVar1 - *(int *)(&DAT_80ae27b8 + iVar9) < (uint)(&DAT_806afa30)[*puVar7 * 2]) &&
       (*(int *)(&DAT_80ae27b8 + iVar9) != 0)) {
      if (*puVar7 < 3) {
        *puVar7 = *puVar7 + 1;
      }
      FUN_803683cc(&local_78,(&DAT_806afa30)[*puVar7 * 2]);
      iVar10 = *(int *)(uVar8 * 8 + -0x7f9505ac);
      FUN_805f2cf0(&local_c8,*(undefined4 *)(*(int *)(iVar10 * 4 + -0x7f6974f0) + 4),auStack_38,
                   &local_78,puVar11,uVar2,uVar3,uVar4);
      FUN_800cfcf0(iVar10,&local_c8);
      *(uint *)(&DAT_80ae27b0 + iVar9) = uVar1 + (&DAT_806afa30)[*puVar7 * 2];
    }
    else {
      *(undefined4 *)(&DAT_80ae27a8 + uVar8 * 4) = 0;
    }
  }
  *(uint *)(&DAT_80ae27b8 + uVar8 * 4) = uVar1;
  return;
}


/* 0x803688c4 */

void FUN_803688c4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;

  FUN_80367c60(0);
  FUN_80367c60(1);
  uVar4 = 0;
  puVar5 = (undefined4 *)&DAT_80ae27b8;
  iVar3 = -0x7f51d840;
  do {
    iVar2 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    FUN_805f2918(s_loggingSuspensionLevel__s___d_80836e64,iVar3,
                 *(undefined4 *)(&DAT_80ae27a8 + iVar2));
    FUN_805f2918(s_loggingResumptionTime__s___d_80836e84,iVar3,
                 *(undefined4 *)(&DAT_80ae27b0 + iVar2));
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    FUN_805f2918(s_lastRequestedLogTime__s___d_80836ea4,iVar3,uVar1);
    iVar3 = iVar3 + 10;
  } while (uVar4 < 2);
  return;
}


/* 0x80368990 */

int FUN_80368990(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [40];
  int local_20 [2];

  iVar3 = 0;
  iVar2 = 0;
  local_20[0] = 0;
  FUN_805f2cf0(auStack_48,s_1_0_0_0_0_80836ec4);
  while (iVar1 = FUN_801370e8(s_STATIC_UNICAST_807485c0,auStack_48), iVar1 != 0) {
    FUN_80135840(s_STATIC_UNICAST_807485c0,s_STATIC_UNICAST_GOTO__s_807485d0,auStack_48,local_20);
    if (local_20[0] == 0) {
      iVar3 = iVar3 + 1;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  if (param_1 == 0) {
    iVar2 = iVar3;
  }
  return iVar2;
}


/* 0x80368a38 */

uint FUN_80368a38(uint param_1)

{
  int iVar1;
  uint uVar2;
  int local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,0,local_10);
  if (iVar1 == 0) {
    local_10[0] = 8;
  }
  if (local_10[0] < 9) {
    uVar2 = (int)param_1 < 0x32 ^ 1;
  }
  else if (local_10[0] < 0x11) {
    uVar2 = (int)param_1 < 0x19 ^ 1;
  }
  else if (local_10[0] < 0x401) {
    uVar2 = (int)param_1 < 2 ^ 1;
  }
  else {
    uVar2 = ~param_1 >> 0x1f;
  }
  return uVar2;
}


/* 0x80368acc */

undefined4 FUN_80368acc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80368990(0);
  if (param_1 < 0x801 || iVar1 < 1) {
    if (param_1 < 0x401 || iVar1 < 1) {
      if (param_1 < 0x11 || iVar1 < 3) {
        if (param_1 < 9 || iVar1 < 0x1a) {
          return 0;
        }
        *param_2 = 0x19;
        uVar2 = 8;
      }
      else {
        *param_2 = 2;
        uVar2 = 0x10;
      }
    }
    else {
      uVar2 = 0x400;
      *param_2 = 0;
    }
  }
  else {
    uVar2 = 0x800;
    *param_2 = 0;
  }
  param_2[1] = uVar2;
  return 1;
}


/* 0x80368bb4 */

void FUN_80368bb4(uint *param_1,ushort param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  undefined4 local_3c;
  uint local_38 [4];

  local_40 = auStack_48;
  local_3c = 6;
  if (param_3 == 0) {
    uVar7 = 0;
    puVar4 = (uint *)&DAT_80ae2790;
    puVar5 = param_1;
    do {
      puVar5 = puVar5 + 1;
      uVar7 = uVar7 + 1;
      *puVar4 = *puVar4 | *puVar5;
      puVar4 = puVar4 + 1;
    } while (uVar7 < 3);
  }
  else if (param_3 == 2) {
    uVar7 = (uint)param_2;
    if (uVar7 != 0 && uVar7 < 0x41) {
      puVar5 = (uint *)((uVar7 - 1 >> 5) * 4 + -0x7f51d864);
      *puVar5 = *puVar5 | 1 << (uVar7 - 1 & 0x1f);
    }
  }
  FUN_805e4eb0(auStack_48,&DAT_806b1850,6);
  uVar7 = 0;
  iVar8 = 0;
switchD_80368d4c_caseD_4:
switchD_80368d4c_default:
  while( true ) {
    puVar1 = (undefined4 *)FUN_800a4b24(0,0,0xffffffff,0xa1,uVar7,&local_40,iVar8);
    if (puVar1 == (undefined4 *)0x0) {
      if (param_3 == 1) {
        uVar7 = 0;
        puVar5 = local_38;
        do {
          param_1 = param_1 + 1;
          uVar7 = uVar7 + 1;
          *puVar5 = *param_1;
          puVar5 = puVar5 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar5 = local_38;
        do {
          uVar7 = uVar7 + 1;
          *puVar5 = ~*puVar5;
          puVar5 = puVar5 + 1;
        } while (uVar7 < 3);
        uVar7 = 0;
        puVar5 = (uint *)&DAT_80ae2790;
        puVar4 = local_38;
        do {
          uVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar7 = uVar7 + 1;
          *puVar5 = *puVar5 & uVar3;
          puVar5 = puVar5 + 1;
        } while (uVar7 < 3);
      }
      else {
        uVar7 = (uint)param_2;
        if ((param_3 == 3) && (uVar7 != 0 && uVar7 < 0x41)) {
          puVar5 = (uint *)((uVar7 - 1 >> 5) * 4 + -0x7f51d864);
          *puVar5 = *puVar5 & ~(1 << (uVar7 - 1 & 0x1f));
        }
      }
      return;
    }
    FUN_805e4eb0(auStack_48,*(undefined4 *)*puVar1,6);
    uVar7 = puVar1[4];
    iVar8 = puVar1[1] + 1;
    if (uVar7 == 0) goto switchD_80368d4c_caseD_4;
    if (uVar7 != 0xfff) break;
    if (param_3 == 4) {
      FUN_80368018(auStack_48);
    }
  }
  switch(param_3) {
  case 0:
  case 1:
    param_2 = FUN_800addbc(uVar7 & 0xffff);
    uVar3 = (uint)param_2;
    if (uVar3 == 0) goto switchD_80368d4c_default;
    if (uVar3 == 0 || 0x40 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f51d864) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) goto switchD_80368d4c_default;
    uVar3 = 0;
    FUN_803bab10(puVar1[2],local_38);
    puVar5 = local_38;
    do {
      if (*puVar5 != 0) {
        iVar2 = FUN_800eed0c(*puVar5);
        uVar3 = uVar3 * 0x20 + iVar2 + 1;
        if (uVar3 < 0x61) goto LAB_80368e40;
        break;
      }
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar3 < 3);
    uVar3 = 0xffffffff;
LAB_80368e40:
    uVar6 = uVar3 & 0xffff;
    if (uVar6 == 0) goto switchD_80368d4c_default;
    if ((param_1 + 1 == (uint *)0x0) || (uVar6 == 0 || 0x60 < uVar6)) {
      uVar6 = 0;
    }
    else {
      uVar6 = (param_1 + 1)[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 == 0) goto switchD_80368d4c_default;
    if (param_3 == 0) goto LAB_80368fc8;
    break;
  case 2:
    uVar3 = FUN_800ade2c(param_2);
    if ((uVar3 & 0xffff) == uVar7) {
      uVar3 = 0;
      FUN_803bab10(puVar1[2],local_38);
      puVar5 = local_38;
      do {
        if (*puVar5 != 0) {
          iVar2 = FUN_800eed0c(*puVar5);
          uVar3 = uVar3 * 0x20 + iVar2 + 1;
          if (uVar3 < 0x61) goto LAB_80368f58;
          break;
        }
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar3 < 3);
      uVar3 = 0xffffffff;
LAB_80368f58:
      uVar6 = uVar3 & 0xffff;
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)(&DAT_80ae2790 + (uVar6 - 1 >> 5) * 4) & 1 << (uVar6 - 1 & 0x1f);
      }
      if (uVar6 != 0) {
LAB_80368fc8:
        FUN_80368238(auStack_48,uVar7 & 0xffff,uVar3 & 0xffff);
      }
    }
    goto switchD_80368d4c_default;
  case 3:
    uVar3 = FUN_800ade2c(param_2);
    if ((uVar3 & 0xffff) != uVar7) goto switchD_80368d4c_default;
    break;
  case 4:
    goto switchD_80368d4c_caseD_4;
  default:
    goto switchD_80368d4c_default;
  }
  FUN_80368320(auStack_48,uVar7 & 0xffff);
  goto switchD_80368d4c_default;
}


/* 0x803690f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803690f4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar4 = 0;
  puVar3 = (undefined4 *)&DAT_80ae27b8;
  puVar2 = (undefined4 *)&DAT_80ae27b0;
  puVar1 = (undefined4 *)&DAT_80ae27a8;
  _DAT_80ae27a4 = 0;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar4 < 2);
  FUN_805f2cf0(0x80ae27ca,s_lkdown_80836ed0);
  FUN_805f2cf0(0x80ae27c0,s_lkout_80836ed8);
  FUN_800d0920(&DAT_806af9d0);
  FUN_800f4d4c(s_mlShow_806af9f8,s_Display_mac_lockdown_and_lockout_806afa00);
  FUN_80162440(s_mlShow_806af9f8,s_Display_mac_lockdown_and_lockout_806afa00,s_mlshow_806afa28,
               FUN_803688c4);
  FUN_80368bb4(0,0,4);
  return;
}


/* 0x803691e0 */

bool FUN_803691e0(void)

{
  int iVar1;

  iVar1 = FUN_80368990(1);
  return 0 < iVar1;
}


/* 0x80369200 */

bool FUN_80369200(void)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined1 auStack_30 [2];
  byte local_2e;
  byte local_2d;
  byte local_2b;
  byte local_2a;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c [3];

  iVar1 = FUN_802cdd74();
  if ((*(ushort *)(iVar1 + 0x2e) & 2) == 0) {
    DAT_80836ee0 = FUN_802ce0ec();
  }
  else {
    DAT_80836ee0 = FUN_802ce118();
  }
  DAT_80836ee4 = DAT_80836ee0 + 0x100;
  DAT_80836ee8 = DAT_80836ee0 + 0x114;
  FUN_801c5884(DAT_80836ee0 + 0x10c,&local_28,4);
  uVar3 = 0;
  if (local_28 != 0) {
    do {
      FUN_801c5884(DAT_80836ee8,&local_24,4);
      if (local_24 == 2) break;
      uVar3 = uVar3 + 1;
      DAT_80836ee8 = DAT_80836ee8 + 8;
    } while (uVar3 < local_28);
  }
  bVar2 = false;
  if (uVar3 != local_28) {
    if (uVar3 != 0) {
      FUN_800edcbc(s_patcher_c_80837190,0x7f,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_801c5884(DAT_80836ee8 + 4,&local_20,4);
    DAT_80836eec = DAT_80836ee0 + local_20;
    FUN_801c5884(DAT_80836eec,local_1c,4);
    FUN_801c5884(*(undefined4 *)(iVar1 + 0x10),auStack_30,8);
    bVar2 = (local_2e - 0x30) * 1000 + (local_2d - 0x30) * 100 + (local_2b - 0x30) * 10 + -0x30 +
            (uint)local_2a < local_1c[0];
  }
  return bVar2;
}


/* 0x803693d0 */

undefined4 FUN_803693d0(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_50;
  int local_4c;
  int local_48 [3];
  uint local_3c;
  int local_34;

  uVar11 = 0;
  uVar13 = 0;
  uVar14 = 0;
  local_3c = 0;
  FUN_806147d8();
  iVar3 = FUN_80369200();
  if (iVar3 == 0) {
LAB_80369a48:
    FUN_80614880();
    uVar6 = 0;
  }
  else {
    local_34 = FUN_802cdd74();
    *(undefined4 *)(local_34 + 0x238) = 0;
    FUN_805f2958(s_WARNING___This_release_includes_a_8083719c);
    FUN_805f2958(s_Interrupting_this_process_will_c_808371d4);
    FUN_805f2958(s_the_switch_to_become_unusable__80837204);
    FUN_805f2958(s_BootROM_upgrade_in_progress____80837230);
    pcVar4 = (char *)FUN_800ee6b8(0x20000);
    do {
      FUN_801c5884(&DAT_bc000000,pcVar4,0x20000);
      pcVar8 = &DAT_bc000000;
      bVar10 = true;
      iVar3 = 0;
      pcVar7 = pcVar4;
      do {
        cVar1 = *pcVar8;
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
        if (cVar1 != cVar2) {
          bVar10 = false;
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x20000);
    } while ((!bVar10) && (uVar11 = uVar11 + 1, uVar11 < 3));
    pcVar7 = pcVar4;
    if (uVar11 == 3) {
      FUN_805f2958(&DAT_80837254,PTR_s_BootROM_upgrade_not_executed__80836ef4);
      FUN_805f2958(&DAT_8083725c,PTR_s_Unable_to_backup_old_ROM_to_RAM__80836efc);
      FUN_805f2958(s__s_80837260,PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
      *(undefined4 *)(local_34 + 0x238) = 3;
    }
    else {
      FUN_801c5884(DAT_80836eec + 8,&local_50,4);
      if (local_50 < 0x20001) {
        FUN_801c5884(DAT_80836ee8 + 4,&local_4c,4);
        FUN_801c5884(DAT_80836eec + 0x10,local_48,4);
        pcVar7 = (char *)FUN_800ee6b8(local_50);
        do {
          FUN_801c5884(DAT_80836ee0 + local_4c + 0x1c,pcVar7,local_50);
          iVar3 = FUN_80402998(pcVar7,local_50,1);
          if (local_48[0] == iVar3) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 < 3);
        if (uVar13 == 3) {
          FUN_805f2958(&DAT_8083727c,PTR_s_BootROM_upgrade_not_executed__80836ef4);
          FUN_805f2958(&DAT_80837284,PTR_s_Error_writing_new_ROM_from_flash_80836f04);
          FUN_805f2958(s__s_80837288,PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
          uVar6 = 5;
        }
        else {
          do {
            uVar11 = 0;
            do {
              bVar10 = true;
              puVar12 = &DAT_bc000000;
              iVar3 = 0;
              do {
                iVar5 = FUN_801c5770(puVar12,1);
                if (iVar5 != 1) {
                  bVar10 = false;
                  break;
                }
                iVar3 = iVar3 + 1;
                iVar5 = FUN_801c56f0();
                puVar12 = puVar12 + iVar5;
              } while (iVar3 < 1);
            } while ((!bVar10) && (uVar11 = uVar11 + 1, uVar11 < 10));
            if (uVar11 == 10) {
              FUN_805f2958(&DAT_80837290,PTR_s_Fatal_error_during_BootROM_upgra_80836f18);
              FUN_805f2958(&DAT_80837298,PTR_s_Unable_to_erase_old_BootROM_in_f_80836f1c);
              FUN_805f2958(s__s_8083729c,PTR_s_Please_contact_your_local_HP_Cus_80836f28);
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar3 = FUN_801c5930(&SUB_bfc00000,pcVar7,local_50);
            if (iVar3 == 1) {
              pcVar9 = &SUB_bfc00000;
              bVar10 = true;
              uVar11 = 0;
              pcVar8 = pcVar7;
              if (local_50 != 0) {
                do {
                  cVar1 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                  if (cVar1 != *pcVar8) {
                    bVar10 = false;
                    break;
                  }
                  uVar11 = uVar11 + 1;
                  pcVar8 = pcVar8 + 1;
                } while (uVar11 < local_50);
              }
              if (bVar10) break;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < 10);
          if (uVar14 != 10) {
            *(undefined4 *)(local_34 + 0x238) = 9;
            FUN_805f84f8(pcVar4);
            FUN_805f84f8(pcVar7);
            FUN_805f2958(s_completed__808372ec);
            FUN_800ee468(1000);
            FUN_802cdf70();
            (*(code *)&SUB_bfc00004)();
            goto LAB_80369a48;
          }
          FUN_805f2958(&DAT_808372a4,PTR_s_BootROM_upgrade_failed__80836ef8);
          FUN_805f2958(&DAT_808372ac,PTR_s_Error_writing_new_BootROM_to_fla_80836f08);
          FUN_805f2958(&DAT_808372b0,PTR_s_Recovery_of_old_BootROM_in_progr_80836f2c);
          do {
            uVar11 = 0;
            do {
              bVar10 = true;
              puVar12 = &DAT_bc000000;
              iVar3 = 0;
              do {
                iVar5 = FUN_801c5770(puVar12,1);
                if (iVar5 != 1) {
                  bVar10 = false;
                  break;
                }
                iVar3 = iVar3 + 1;
                iVar5 = FUN_801c56f0();
                puVar12 = puVar12 + iVar5;
              } while (iVar3 < 1);
            } while ((!bVar10) && (uVar11 = uVar11 + 1, uVar11 < 10));
            if (uVar11 == 10) {
              FUN_805f2958(&DAT_808372b4,PTR_s_Fatal_error_during_BootROM_upgra_80836f18);
              FUN_805f2958(&DAT_808372bc,PTR_s_Erase_of_incompletely_programmed_80836f20);
              FUN_805f2958(s__s_808372c0,PTR_s_Please_contact_your_local_HP_Cus_80836f28);
              do {
                    /* WARNING: Do nothing block with infinite loop */
              } while( true );
            }
            iVar3 = FUN_801c5930(&DAT_bc000000,pcVar4,0x20000);
            bVar10 = true;
            if (iVar3 == 1) {
              pcVar9 = &DAT_bc000000;
              iVar3 = 0;
              pcVar8 = pcVar4;
              do {
                cVar1 = *pcVar9;
                cVar2 = *pcVar8;
                pcVar8 = pcVar8 + 1;
                pcVar9 = pcVar9 + 1;
                if (cVar1 != cVar2) {
                  bVar10 = false;
                  break;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < 0x20000);
              if (bVar10) break;
            }
            local_3c = local_3c + 1;
          } while (local_3c < 10);
          if (local_3c == 10) {
            FUN_805f2958(&DAT_808372c8,PTR_s_Fatal_error_during_BootROM_upgra_80836f18);
            FUN_805f2958(&DAT_808372d0,PTR_s_Recovery_of_old_BootROM_failed__80836f24);
            FUN_805f2958(s__s_808372d4,PTR_s_Please_contact_your_local_HP_Cus_80836f28);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          FUN_805f2958(&DAT_808372dc,PTR_s_Old_BootROM_re_stored__80836f10);
          FUN_805f2958(s__s_808372e4,PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
          FUN_800ee468(1000);
          uVar6 = 8;
        }
        *(undefined4 *)(local_34 + 0x238) = uVar6;
        FUN_805f84f8(pcVar4);
      }
      else {
        FUN_805f2958(&DAT_80837268,PTR_s_BootROM_upgrade_not_executed__80836ef4);
        FUN_805f2958(&DAT_80837270,PTR_s_New_ROM_size_if_greater_than_fla_80836f00);
        FUN_805f2958(s__s_80837274,PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
        *(undefined4 *)(local_34 + 0x238) = 4;
      }
    }
    FUN_805f84f8(pcVar7);
    FUN_80614880();
    uVar6 = 1;
  }
  return uVar6;
}


/* 0x80369a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369a90(void)

{
  FUN_805e5050(&DAT_80ae27e0,0,0xe1c);
  FUN_805e4eb0(0x80ae35f4,&DAT_80967216,6);
  _DAT_80ae35f0 = FUN_80611ff8(9);
  if (_DAT_80ae35f0 == 0) {
    FUN_800edcbc(s_loop_init_c_80837414,0x31,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80369f70();
  FUN_80369b40();
  FUN_8036ab60();
  FUN_8036c50c();
  FUN_800d0920(&DAT_806afa80);
  return;
}


/* 0x80369b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369b40(void)

{
  undefined4 uVar1;

  _DAT_80ae2820 = FUN_800f2304();
  _DAT_80ae2814 = 1;
  _DAT_80ae281c = FUN_800effe8(s_SnmpEvt_80837420);
  uVar1 = FUN_800f2fb0(0xb9);
  FUN_800efb20(s_LoopPCtrl_80837428,FUN_80369d60,uVar1);
  _DAT_80ae2818 = FUN_800effe8(s_LoopPCtrl_80837434);
  return;
}


/* 0x80369bbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369bbc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  if ((_DAT_80ae2810 == 0) && (iVar1 = FUN_803092f0(&DAT_806dffc0,0,1,0), iVar1 != 0)) {
    FUN_800abff0(0x1e,1,FUN_8036a4a0);
    _DAT_80ae2810 = 1;
    uVar3 = 0;
    piVar2 = (int *)&DAT_80ae27e4;
    do {
      if (*piVar2 != 0) {
        iVar1 = FUN_800eed0c(*piVar2);
        uVar3 = uVar3 * 0x20 + iVar1 + 1;
        if (uVar3 < 0x61) goto LAB_80369c80;
        break;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < 3);
    uVar3 = 0xffffffff;
LAB_80369c80:
    if (uVar3 != 0xffffffff) {
      FUN_80369ef8(1);
    }
  }
  FUN_80621a38(_DAT_80ae35f0);
  return;
}


/* 0x80369cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369cb8(void)

{
  uint uVar1;
  undefined4 *puVar2;

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  if (_DAT_80ae2810 != 0) {
    _DAT_80ae2810 = 0;
    FUN_80309b88(&DAT_806dffc0,0);
    FUN_800ac0a4(0x1e,1);
    uVar1 = 0;
    puVar2 = (undefined4 *)&DAT_80ae27f0;
    do {
      *puVar2 = 0;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < 3);
    FUN_800f25e8(_DAT_80ae2820);
    _DAT_80ae2814 = 1;
  }
  FUN_80621a38(_DAT_80ae35f0);
  return;
}


/* 0x80369d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80369d60(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;

  bVar1 = true;
  uVar3 = *(uint *)(param_1 + 0x38);
  if (uVar3 == 0x4f0002) {
    FUN_8036a540(param_1);
    bVar1 = false;
  }
  else if (uVar3 < 0x4f0003) {
    if (uVar3 == 0x4f0001) {
      FUN_80621c94(_DAT_80ae35f0,0xffffffff);
      if (_DAT_80ae2814 == 0) {
        FUN_80369e50();
        FUN_80369ef8(1);
      }
      bVar1 = false;
      FUN_80621a38(_DAT_80ae35f0);
    }
  }
  else if (uVar3 == 0x8200030) {
    uVar2 = FUN_800ece90(param_1,1);
    FUN_8036b798(uVar2);
  }
  if (bVar1) {
    FUN_800e8ac4(param_1);
  }
  return 0;
}


/* 0x80369e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80369e50(void)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  if (_DAT_80ae2810 == 0) {
    FUN_80621a38(_DAT_80ae35f0);
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_800eeed0(_DAT_80ae2824,2);
    iVar1 = _DAT_80ae2808 - iVar2;
    if (_DAT_80ae2808 <= iVar2) {
      FUN_8036a3a8();
      _DAT_80ae2824 = FUN_800eee08(2);
      iVar1 = _DAT_80ae2808;
    }
    FUN_80621a38(_DAT_80ae35f0);
  }
  return iVar1;
}


/* 0x80369ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369ef8(int param_1)

{
  if (param_1 < 1) {
    param_1 = 1;
  }
  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  _DAT_80ae2828 = FUN_800eee08(2);
  FUN_800f24ec(_DAT_80ae2820,param_1,_DAT_80ae2818,0x4f0001);
  _DAT_80ae2814 = 0;
  FUN_80621a38(_DAT_80ae35f0);
  return;
}


/* 0x80369f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80369f70(void)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  _DAT_80ae282c = FUN_8004a224();
  if (_DAT_80ae282c != 0) {
    iVar2 = FUN_8005dcc0(0x80ae2830,4);
    bVar1 = iVar2 == 1;
  }
  if (!bVar1) {
    FUN_800edcbc(s_loop_security_c_80837440,0x3b,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x80369fdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80369fdc(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int local_10 [2];

  if ((param_1 == 0) || (_DAT_80ae282c == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_8004e63c(_DAT_80ae282c,0x80ae2830,4,param_1 + 0x13,0xd,param_2,local_10);
    bVar2 = false;
    if (iVar1 != 0) {
      bVar2 = local_10[0] == 0x14;
    }
  }
  return bVar2;
}


/* 0x8036a058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036a058(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  uVar2 = 0;
  iVar1 = FUN_80369fdc(param_1,auStack_28);
  if (iVar1 != 0) {
    iVar1 = FUN_805e4e60(auStack_28,param_1 + 0x20,0x14);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      _DAT_80ae35e8 = _DAT_80ae35e8 + 1;
    }
  }
  return uVar2;
}


/* 0x8036a0cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8036a0cc(int param_1)

{
  uint uVar1;

  uVar1 = FUN_800eeed0((uint)*(byte *)(param_1 + 0x19) |
                       (uint)*(byte *)(param_1 + 0x16) << 0x18 |
                       (uint)*(byte *)(param_1 + 0x17) << 0x10 |
                       (uint)*(byte *)(param_1 + 0x18) << 8,2);
  if (5 < uVar1) {
    _DAT_80ae35ec = _DAT_80ae35ec + 1;
  }
  return 5 >= uVar1;
}


/* 0x8036a150 */

int FUN_8036a150(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [8];
  undefined2 local_18 [4];

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    FUN_805e4eb0(auStack_20,&DAT_806b1850,6);
    FUN_800d8490(param_1,auStack_20);
    iVar2 = FUN_805e4e60(auStack_20,&DAT_806b1850,6);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0xe4) = 0x1e;
      *(undefined1 *)(iVar1 + 0x147) = 2;
      FUN_80404940(iVar1 + 0x148,param_1);
      uVar3 = FUN_800eee08(2);
      FUN_80404954(iVar1 + 0x14a,uVar3);
      FUN_805e4eb0(iVar1 + 0x14e,0x80ae35f4,6);
      iVar2 = FUN_80369fdc(iVar1 + 0x134,iVar1 + 0x154);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0xbc) = 0x147;
        *(undefined4 *)(iVar1 + 0x34) = 0x168;
        iVar2 = iVar1 + *(int *)(iVar1 + 0xbc);
        *(uint *)(iVar1 + 0xbc) = (iVar2 + -0x13) - iVar1 & 0xffff;
        FUN_805e4eb0(iVar2 + -0x13,&DAT_806dffc0,6);
        FUN_805e4eb0(iVar2 + -0xd,auStack_20,6);
        *(undefined1 *)(iVar2 + -7) = 0x88;
        *(undefined1 *)(iVar2 + -6) = 0xb7;
        FUN_805e4eb0(iVar2 + -5,&DAT_806e0a80,3);
        local_18[0] = 3;
        FUN_805e4eb0(iVar2 + -2,local_18,2);
        *(undefined4 *)(iVar1 + 0xe0) = 1;
        return iVar1;
      }
    }
    FUN_800e8ac4(iVar1);
  }
  return 0;
}


/* 0x8036a2e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036a2e4(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ushort uVar3;

  param_2 = param_2 & 0xffff;
  uVar1 = FUN_80105db0(param_2);
  uVar2 = FUN_800b4bf8(param_2);
  uVar3 = FUN_800addbc(uVar2);
  if (uVar3 == 0 || 0x40 < uVar3) {
    _DAT_80ae35e0 = _DAT_80ae35e0 + 1;
    FUN_800e8ac4();
  }
  else {
    FUN_800abc48(param_1,uVar3,uVar1,2);
    *(int *)(param_2 * 0x24 + -0x7f51d7c8) = *(int *)(param_2 * 0x24 + -0x7f51d7c8) + 1;
  }
  return;
}


/* 0x8036a3a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036a3a8(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  uVar3 = 1;
  do {
    uVar2 = (uint)uVar3;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(&DAT_80ae27e4 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (((uVar2 != 0) && (iVar1 = FUN_800d7dfc(uVar3), iVar1 != 0)) &&
       (iVar1 = FUN_8036a150(uVar3), iVar1 != 0)) {
      FUN_8036a2e4(iVar1,uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x61);
  _DAT_80ae2824 = FUN_800eee08(2);
  return;
}


/* 0x8036a4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036a4a0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar2 = *piVar3;
  piVar4 = piVar3;
  while (iVar2 != 0) {
    piVar4 = piVar4 + 1;
    *piVar3 = iVar2;
    *(undefined4 *)(iVar2 + 0x38) = 0x4f0002;
    FUN_800f0700(_DAT_80ae2818);
    iVar2 = *piVar4;
  }
  *param_1 = (int)piVar3;
  return;
}


/* 0x8036a540 */

/* WARNING: Removing unreachable block (ram,0x8036a64c) */
/* WARNING: Removing unreachable block (ram,0x8036a8cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036a540(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [24];

  uVar11 = (uint)*(ushort *)(param_1 + 0xce);
  iVar8 = param_1 + *(int *)(param_1 + 0xbc);
  iVar9 = uVar11 * 0x24;
  *(int *)(iVar9 + -0x7f51d7c4) = *(int *)(iVar9 + -0x7f51d7c4) + 1;
  iVar5 = FUN_8040472c(iVar8 + 6);
  if (iVar5 == 0) {
    FUN_800abe70(param_1,*(undefined2 *)(param_1 + 0xf0));
    return;
  }
  bVar1 = *(byte *)(iVar8 + 0x16);
  bVar2 = *(byte *)(iVar8 + 0x17);
  uVar10 = (uint)*(ushort *)(iVar8 + 0x14);
  bVar3 = *(byte *)(iVar8 + 0x18);
  bVar4 = *(byte *)(iVar8 + 0x19);
  if ((uVar10 == 0 || 0x60 < uVar10) || (iVar5 = FUN_8036b528(uVar10), iVar5 == 0)) {
    *(int *)(iVar9 + -0x7f51d7c0) = *(int *)(iVar9 + -0x7f51d7c0) + 1;
  }
  else {
    if (uVar10 == 0 || 0x60 < uVar10) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)(&DAT_80ae27f0 + (uVar10 - 1 >> 5) * 4) & 1 << (uVar10 - 1 & 0x1f);
    }
    if (uVar6 == 0) {
      iVar5 = FUN_8036a058(iVar8);
      if (iVar5 == 0) {
        iVar5 = FUN_8036b140(0x378);
        if ((iVar5 == 0) && (iVar5 = *(int *)(_DAT_809698f0 + 4), iVar5 != 0)) {
          FUN_800d7698(uVar11,auStack_40);
          FUN_80408034(auStack_90,0x50,iVar5,auStack_40,2);
          FUN_800cfcf0(0x378,auStack_90);
        }
      }
      else {
        uVar6 = FUN_800eee08(2);
        iVar5 = FUN_8036a0cc(iVar8);
        if (iVar5 == 0) {
          iVar5 = uVar10 * 0x24;
          if ((uVar6 <= *(uint *)(iVar5 + -0x7f51d7b4)) &&
             (*(int *)(iVar5 + -0x7f51d7b0) = *(int *)(iVar5 + -0x7f51d7b0) + 1,
             2 < *(uint *)(iVar5 + -0x7f51d7b0))) {
            *(undefined4 *)(iVar5 + -0x7f51d7ac) = 1;
          }
          iVar5 = FUN_8036b140(0x378);
          if ((iVar5 == 0) && (iVar5 = *(int *)(_DAT_809698f0 + 4), iVar5 != 0)) {
            FUN_800d7698(uVar11,auStack_40);
            FUN_80408034(auStack_90,0x50,iVar5,auStack_40,1);
            FUN_800cfcf0(0x378,auStack_90);
          }
          if (*(int *)(uVar10 * 0x24 + -0x7f51d7ac) == 0) {
            *(int *)(uVar11 * 0x24 + -0x7f51d7c0) = *(int *)(uVar11 * 0x24 + -0x7f51d7c0) + 1;
            goto LAB_8036aa28;
          }
        }
        uVar7 = FUN_800eee08(3);
        iVar5 = uVar10 * 0x24;
        *(undefined4 *)(iVar5 + -0x7f51d7bc) = uVar7;
        *(uint *)(iVar5 + -0x7f51d7b8) =
             (uint)bVar4 | (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8;
        *(int *)(iVar5 + -0x7f51d7cc) = *(int *)(iVar5 + -0x7f51d7cc) + 1;
        if (uVar11 == 0 || 0x60 < uVar11) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar11 - 1 >> 5) * 4 + -0x7f51d804) & 1 << (uVar11 - 1 & 0x1f);
        }
        if (uVar6 == 0) {
          iVar5 = FUN_8036b140(0x376);
          if ((iVar5 == 0) && (iVar5 = *(int *)(_DAT_809698e8 + 4), iVar5 != 0)) {
            FUN_800d7698(uVar10,auStack_40);
            FUN_80408034(auStack_90,0x50,iVar5,auStack_40);
            FUN_800cfcf0(0x376,auStack_90);
          }
        }
        else {
          if (*(int *)(uVar10 * 0x24 + -0x7f51d7ac) != 0) {
            *(undefined4 *)(uVar10 * 0x24 + -0x7f51d7ac) = 0;
            iVar5 = *(int *)(_DAT_809698f4 + 4);
            if (iVar5 != 0) {
              FUN_800d7698(uVar10,auStack_40);
              FUN_80408034(auStack_90,0x50,iVar5,auStack_40);
              FUN_800cfcf0(0x379,auStack_90);
            }
          }
          FUN_8036aa64(uVar10);
        }
        if (_DAT_80ae27e0 != 0) {
          FUN_8036b2b0(uVar10,uVar11,uVar6);
        }
      }
    }
    else {
      *(int *)(uVar11 * 0x24 + -0x7f51d7c0) = *(int *)(uVar11 * 0x24 + -0x7f51d7c0) + 1;
    }
  }
LAB_8036aa28:
  FUN_800e8ac4(param_1);
  return;
}


/* 0x8036aa64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036aa64(uint param_1)

{
  int iVar1;
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [16];

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    *(uint *)(&DAT_80ae27f0 + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80ae27f0 + (param_1 - 1 >> 5) * 4) | 1 << (param_1 - 1 & 0x1f);
  }
  iVar1 = *(int *)(_DAT_809698e0 + 4);
  if (iVar1 != 0) {
    FUN_800d7698(param_1,auStack_28);
    FUN_80408034(auStack_78,0x50,iVar1,auStack_28);
    FUN_800cfcf0(0x374,auStack_78);
  }
  FUN_800d9230(param_1,_DAT_80ae280c,0x3d,s_Loop_Protect_80837450);
  FUN_80621a38(_DAT_80ae35f0);
  return;
}


/* 0x8036ab60 */

void FUN_8036ab60(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined1 auStack_50 [8];
  uint local_48 [4];
  undefined1 auStack_38 [32];

  iVar1 = FUN_803d6510(0,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_8036b084(iVar1);
  }
  FUN_80135cfc(s_SYSTEM_80746760,s_LOOP_PROTECT_ENABLE_MAP__s_80748930,&DAT_80837460,local_48);
  FUN_805e5050(auStack_50,0xff,1);
  uVar3 = 1;
  local_54 = 1;
  do {
    if (local_54 == 0 || 0x60 < local_54) {
      uVar2 = 0;
    }
    else {
      uVar2 = local_48[local_54 - 1 >> 5] & 1 << (local_54 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      local_68[0] = 2;
    }
    else {
      local_68[0] = 1;
    }
    FUN_80408034(auStack_38,0x20,&DAT_80837464,local_54);
    iVar1 = FUN_80135840(&DAT_80746778,s_LOOP_PROTECT_PORT_ACTION__s_80748988,auStack_38,&local_58);
    if (iVar1 == 0) {
      local_58 = 1;
    }
    FUN_8036accc(local_68);
    uVar3 = uVar3 + 1;
    local_54 = (uint)uVar3;
  } while (uVar3 < 0x61);
  return;
}


/* 0x8036accc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036accc(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = param_1[5];
  uVar6 = uVar1 & 0xffff;
  if (uVar6 != 0 && uVar6 < 0x61) {
    FUN_80621c94(_DAT_80ae35f0,0xffffffff);
    if ((*(byte *)(param_1 + 6) & 1) != 0) {
      if (*param_1 == 1) {
        uVar6 = 0;
        piVar4 = (int *)&DAT_80ae27e4;
        do {
          if (*piVar4 != 0) {
            iVar2 = FUN_800eed0c(*piVar4);
            uVar6 = uVar6 * 0x20 + iVar2 + 1;
            if (uVar6 < 0x61) goto LAB_8036ada0;
            break;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar6 < 3);
        uVar6 = 0xffffffff;
LAB_8036ada0:
        uVar5 = uVar1 & 0xffff;
        if (uVar6 == 0xffffffff) {
          if (uVar5 != 0 && uVar5 < 0x61) {
            *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
          }
          FUN_80369bbc();
        }
        else if (uVar5 != 0 && uVar5 < 0x61) {
          *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      else {
        if (uVar6 == 0 || 0x60 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)(&DAT_80ae27e4 + (uVar6 - 1 >> 5) * 4) & 1 << (uVar6 - 1 & 0x1f);
        }
        uVar5 = uVar1 & 0xffff;
        if (uVar6 != 0) {
          FUN_800d9230(uVar5,1,0x3d,s_Loop_Protect_80837468);
          if (uVar5 != 0 && uVar5 < 0x61) {
            *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_80ae27e4 + (uVar5 - 1 >> 5) * 4) & ~(1 << (uVar5 - 1 & 0x1f));
          }
        }
        iVar2 = (uVar1 & 0xffff) * 0x24;
        *(undefined4 *)(iVar2 + -0x7f51d7cc) = 0;
        *(undefined4 *)(iVar2 + -0x7f51d7bc) = 0;
        uVar6 = 0;
        piVar4 = (int *)&DAT_80ae27e4;
        do {
          if (*piVar4 != 0) {
            iVar2 = FUN_800eed0c(*piVar4);
            uVar6 = uVar6 * 0x20 + iVar2 + 1;
            if (uVar6 < 0x61) goto LAB_8036af90;
            break;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar6 < 3);
        uVar6 = 0xffffffff;
LAB_8036af90:
        if (uVar6 == 0xffffffff) {
          FUN_80369cb8();
        }
      }
    }
    if ((*(byte *)(param_1 + 6) & 0x10) != 0) {
      uVar6 = uVar1 & 0xffff;
      if (param_1[4] == 1) {
        if (uVar6 != 0 && uVar6 < 0x61) {
          puVar3 = (uint *)((uVar6 - 1 >> 5) * 4 + -0x7f51d804);
          *puVar3 = *puVar3 | 1 << (uVar6 - 1 & 0x1f);
        }
      }
      else {
        uVar1 = uVar1 & 0xffff;
        if ((param_1[4] == 2) && (uVar1 != 0 && uVar1 < 0x61)) {
          puVar3 = (uint *)((uVar1 - 1 >> 5) * 4 + -0x7f51d804);
          *puVar3 = *puVar3 & ~(1 << (uVar1 - 1 & 0x1f));
        }
      }
    }
    FUN_80621a38(_DAT_80ae35f0);
  }
  return;
}


/* 0x8036b084 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036b084(int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_80621c94(_DAT_80ae35f0,0xffffffff);
    if (((*(byte *)(param_1 + 3) & 1) != 0) && (_DAT_80ae2808 != *param_1)) {
      _DAT_80ae2808 = *param_1;
    }
    if ((*(byte *)(param_1 + 3) & 4) != 0) {
      _DAT_80ae280c = param_1[2];
    }
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      _DAT_80ae27e0 = (uint)(param_1[1] == 1);
    }
    FUN_80621a38(_DAT_80ae35f0);
  }
  return;
}


/* 0x8036b140 */

bool FUN_8036b140(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0x378) {
    iVar3 = 1;
  }
  else if (param_1 < 0x379) {
    if (param_1 != 0x376) {
      return false;
    }
    iVar3 = 0;
  }
  else {
    if (param_1 != 0x379) {
      return false;
    }
    iVar3 = 2;
  }
  uVar1 = FUN_800eeed0((&DAT_80837480)[iVar3],2);
  if (0x1d < uVar1) {
    uVar2 = FUN_800eee08(2);
    (&DAT_80837480)[iVar3] = uVar2;
  }
  return 0x1d >= uVar1;
}


/* 0x8036b1f8 */

/* WARNING: Removing unreachable block (ram,0x8036b21c) */

undefined4 FUN_8036b1f8(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1 & 0xffff;
  if (uVar2 != 0 && uVar2 < 0x61) {
    if (uVar2 != 0 && uVar2 < 0x61) {
      uVar2 = *(uint *)(&DAT_80ae27e4 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x24 + -0x7f51d7cc);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8036b2b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036b2b0(ushort param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;

  local_30 = (uint)param_1;
  local_28 = param_2 & 0xffff;
  if (param_3 == 0) {
    local_24 = 2;
  }
  else {
    local_24 = 1;
  }
  local_2c = FUN_8036b1f8(param_1);
  uVar1 = FUN_800eee08(2);
  if (uVar1 / 0x1e != DAT_8083748c) {
    FUN_805e5050(auStack_58,0,0x28);
    iVar2 = FUN_800f0888(_DAT_80ae281c);
    if ((iVar2 != 0) && (iVar2 = FUN_800e8e34(), iVar2 != 0)) {
      iVar3 = FUN_800c3e10(&DAT_806700e8,0x11);
      if (iVar3 != 0) {
        iVar4 = FUN_800bf070(auStack_58,&DAT_80665954,10,&local_30,1,&local_30);
        if (iVar4 != 0) {
          iVar4 = FUN_800bf070(auStack_58,&DAT_806702dc,0x13,&local_30,1,&local_2c);
          if ((iVar4 != 0) &&
             (iVar4 = FUN_800bf070(auStack_58,&DAT_80670328,0x13,&local_28,1,&local_24), iVar4 != 0)
             ) {
            *(undefined4 *)(iVar2 + 0x38) = 0x2000022;
            FUN_800ecd04(iVar2,3);
            puVar5 = (undefined4 *)FUN_800ecd24(iVar2,0,4);
            *puVar5 = local_38;
            piVar6 = (int *)FUN_800ecd24(iVar2,1,4);
            *piVar6 = iVar3;
            puVar5 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
            *puVar5 = 0;
            FUN_800f06d4(_DAT_80ae281c,iVar2);
            DAT_8083748c = uVar1 / 0x1e;
            return;
          }
        }
        FUN_800c4d50(iVar3);
        FUN_800c4f30(auStack_58);
      }
      FUN_800e8ac4(iVar2);
    }
  }
  return;
}


/* 0x8036b4c4 */

undefined4 FUN_8036b4c4(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_800d73b4(param_1);
    uVar1 = 3;
    if (iVar2 != 0) {
      iVar2 = FUN_800d88f0(param_1);
      uVar1 = 3;
      if (iVar2 == 0) {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x8036b528 */

/* WARNING: Removing unreachable block (ram,0x8036b58c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036b528(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  uVar3 = 0;
  if (_DAT_80ae2810 != 0) {
    param_1 = param_1 & 0xffff;
    if ((param_1 != 0 && param_1 < 0x61) && (iVar1 = FUN_800d7240(param_1), iVar1 != 0)) {
      if (param_1 == 0 || 0x60 < param_1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(&DAT_80ae27e4 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        uVar3 = 1;
      }
    }
  }
  FUN_80621a38(_DAT_80ae35f0);
  return uVar3;
}


/* 0x8036b628 */

/* WARNING: Removing unreachable block (ram,0x8036b64c) */

undefined4 FUN_8036b628(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_1 & 0xffff;
  if (uVar2 != 0 && uVar2 < 0x61) {
    if (uVar2 != 0 && uVar2 < 0x61) {
      uVar2 = *(uint *)(&DAT_80ae27e4 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)((param_1 & 0xffff) * 0x24 + -0x7f51d7bc);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8036b6e0 */

/* WARNING: Removing unreachable block (ram,0x8036b704) */

undefined4 FUN_8036b6e0(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = param_1 & 0xffff;
  uVar2 = 0;
  if (uVar1 != 0 && uVar1 < 0x61) {
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80ae27e4 + (uVar1 - 1 >> 5) * 4) & 1 << (uVar1 - 1 & 0x1f);
    }
    if ((uVar1 != 0) && (0 < *(int *)((param_1 & 0xffff) * 0x24 + -0x7f51d7cc))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8036b798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036b798(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;

  uVar5 = 0;
  if (param_1 != (ushort *)0x0) {
    FUN_80621c94(_DAT_80ae35f0,0xffffffff);
    uVar4 = (uint)param_1[1];
    uVar2 = uVar4;
    for (; (uVar2 < 0x61 && (uVar5 < *param_1)); uVar5 = uVar5 + 1) {
      if (uVar2 != 0 && uVar2 < 0x61) {
        *(uint *)(&DAT_80ae27f0 + (uVar2 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80ae27f0 + (uVar2 - 1 >> 5) * 4) & ~(1 << (uVar2 - 1 & 0x1f));
      }
      iVar3 = uVar2 * 0x24;
      *(undefined4 *)(iVar3 + -0x7f51d7ac) = 0;
      *(undefined4 *)(iVar3 + -0x7f51d7b0) = 0;
      iVar1 = FUN_800eee08(2);
      uVar4 = uVar4 + 1;
      uVar2 = uVar4 & 0xffff;
      *(int *)(iVar3 + -0x7f51d7b4) = iVar1 + 2;
    }
    FUN_80621a38(_DAT_80ae35f0);
  }
  return;
}


/* 0x8036b8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036b8c4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_a8 [80];
  undefined1 auStack_58 [16];
  undefined4 local_48 [4];
  undefined4 local_38;
  uint local_34;
  byte local_30;

  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  uVar4 = 0;
  do {
    while (0x5f < uVar4) {
LAB_8036b96c:
      uVar1 = 0xffffffff;
LAB_8036b970:
      uVar4 = uVar1 & 0xffff;
      if (0x60 < uVar4) {
        FUN_80621a38(_DAT_80ae35f0);
        return;
      }
      local_48[0] = 2;
      if (uVar4 != 0 && uVar4 < 0x61) {
        puVar3 = (uint *)((uVar4 - 1 >> 5) * 4 + -0x7f51d804);
        *puVar3 = *puVar3 | 1 << (uVar4 - 1 & 0x1f);
      }
      local_38 = 1;
      local_30 = local_30 | 0x11;
      local_34 = uVar4;
      FUN_803d6a0c(local_48,0,0);
      uVar2 = FUN_800d832c(uVar4);
      uVar2 = uVar2 & 0xffff;
      if (uVar2 == uVar4) {
        uVar4 = uVar1 & 0xffff;
      }
      else {
        if (uVar2 == 0 || 0x60 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(&DAT_80ae27f0 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
        }
        uVar4 = uVar1 & 0xffff;
        if (uVar2 != 0) {
          FUN_800dcd7c(uVar1 & 0xffff,0,0);
          iVar5 = *(int *)(_DAT_809698e4 + 4);
          uVar4 = uVar1 & 0xffff;
          if (iVar5 != 0) {
            FUN_800d7698(uVar1 & 0xffff,auStack_58);
            FUN_80408034(auStack_a8,0x50,iVar5,auStack_58);
            FUN_800cfcf0(0x375,auStack_a8);
            uVar4 = uVar1 & 0xffff;
          }
        }
      }
    }
    uVar1 = uVar4 + 1;
    if ((1 << (uVar4 & 0x1f) & *(uint *)((uVar4 >> 5) * 4 + param_1 + 4)) != 0) {
      if (0x60 < uVar1) goto LAB_8036b96c;
      goto LAB_8036b970;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


/* 0x8036bb04 */

/* WARNING: Removing unreachable block (ram,0x8036bb4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036bb04(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  FUN_80621c94(_DAT_80ae35f0,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    if (param_1 == 0 || 0x60 < param_1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(&DAT_80ae27f0 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
      uVar2 = 1;
    }
  }
  FUN_80621a38(_DAT_80ae35f0);
  return uVar2;
}


/* 0x8036bbe4 */

void FUN_8036bbe4(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_20 [8];

  iVar4 = 0;
  FUN_805e5050(local_20,0,2);
  *param_1 = 0;
  if (param_3 != 0) {
    iVar1 = FUN_800eee08(3);
    uVar3 = (uint)(iVar1 - param_3) / 100;
    if (0x1517f < uVar3) {
      iVar4 = FUN_80408034(param_1,param_2,s__s_dd_80837490,local_20,uVar3 / 0x15180);
      local_20[0] = 0x2c;
    }
    uVar2 = (uVar3 % 0x15180) / 0xe10;
    if ((uVar2 != 0) && (iVar4 < param_2)) {
      iVar1 = FUN_80408034(param_1 + iVar4,param_2 - iVar4,s__s_dh_80837498,local_20,uVar2);
      iVar4 = iVar4 + iVar1;
      local_20[0] = 0x2c;
    }
    uVar2 = (uVar3 % 0x15180) % 0xe10;
    uVar3 = uVar2 / 0x3c;
    if ((uVar3 != 0) && (iVar4 < param_2)) {
      iVar1 = FUN_80408034(param_1 + iVar4,param_2 - iVar4,s__s_dm_808374a0,local_20,uVar3);
      iVar4 = iVar4 + iVar1;
      local_20[0] = 0x2c;
    }
    uVar2 = uVar2 % 0x3c;
    if (((uVar2 != 0) || (iVar4 == 0)) && (iVar4 < param_2)) {
      FUN_80408034(param_1 + iVar4,param_2 - iVar4,s__s_ds_808374a8,local_20,uVar2);
    }
  }
  return;
}


/* 0x8036be20 */

void FUN_8036be20(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;

  FUN_805e4eb0(&local_28,&DAT_806b1850,6);
  iVar1 = FUN_800d7240(param_1);
  if (iVar1 == 0) {
    FUN_805f2918(s_port__d_is_not_valid_808374b0,param_1);
  }
  FUN_800d8490(param_1,&local_28);
  iVar1 = FUN_8040472c(&local_28);
  if (iVar1 == 0) {
    puVar4 = &DAT_80837508;
  }
  else {
    puVar4 = &DAT_80837500;
  }
  FUN_805f2918(s_port___d_MAC___02x_02x_02x__02x__808374c8,param_1,local_28,local_27,local_26,
               local_25,local_24,local_23,puVar4);
  if (iVar1 == 0 && param_2 != 0) {
    FUN_804046bc(0,&local_20);
    uVar2 = FUN_805e4e60(&local_20,&local_28,6);
    FUN_804046bc(DAT_80726bac + -1,&local_18);
    uVar3 = FUN_805e4e60(&local_18,&local_28,6);
    FUN_805f2918(s_Base__02x_02x_02x__02x_02x_02x_c_8083750c,local_20,local_1f,local_1e,local_1d,
                 local_1c,local_1b,uVar2);
    FUN_805f2918(s_Max__02x_02x_02x__02x_02x_02x_cm_80837538,local_18,local_17,local_16,local_15,
                 local_14,local_13,uVar3);
  }
  return;
}


/* 0x8036bfd0 */

/* WARNING: Removing unreachable block (ram,0x8036c408) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036bfd0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  undefined *puVar5;
  ushort uVar6;
  undefined1 auStack_28 [24];

  if (param_2 < 2) {
    FUN_805f2918(s_Loop_Protection_Status_80837574);
    FUN_805f2918(s________________________8083758c);
    puVar5 = &DAT_808375bc;
    if (_DAT_80ae2810 != 0) {
      puVar5 = &DAT_808375b8;
    }
    FUN_805f2918(s_running_________s_808375a4,puVar5);
    FUN_805f2918(s_Last_Tx____________808375c0);
    if (_DAT_80ae2824 == 0) {
      FUN_805f2918(s_no_tx_808375e8);
    }
    else {
      uVar3 = FUN_800eeed0(_DAT_80ae2824,2);
      FUN_805f2918(s__ld_seconds_ago_808375d4,uVar3);
    }
    FUN_805f2918(s_Timer_808375f0);
    FUN_805f2918(s__________808375f8);
    FUN_805f2918(s_config___ld__status__80837604,_DAT_80ae2808);
    if (_DAT_80ae2814 == 0) {
      FUN_805f2918(s_running__last_start__ld_80837628,_DAT_80ae2828);
    }
    else {
      FUN_805f2918(s_cancelled_8083761c);
    }
    uVar6 = 1;
    FUN_805f2918(s_Configuration_80837644);
    FUN_805f2918(s_______________80837654);
    FUN_805f2918(s_Tx_Interval_________ld_80837664,_DAT_80ae2808);
    FUN_805f2918(s_Version_____________d_8083767c,2);
    FUN_805f2918(s_Protectd_ports___80837694);
    FUN_80402150(&DAT_80ae27e4);
    FUN_805f2918(s_Loop_detected_on__808376a8);
    FUN_80402150(&DAT_80ae27f0);
    FUN_805f2918(s_Disable_action___808376bc);
    FUN_80402150(0x80ae27fc);
    FUN_805f2918(s_Security__________808376d0);
    FUN_805f2918(s_Failed_signature_check_______ld_808376e8,_DAT_80ae35e8);
    FUN_805f2918(s_Failed_time_to_live_check____ld_8083770c,_DAT_80ae35ec);
    FUN_805f2918(s_Transmit_Errors__________________80837730);
    FUN_805f2918(s_No_untagged_vlan______ld_80837754,_DAT_80ae35e0);
    FUN_805f2918(s_Receive_Pkt_Drops________________80837770);
    FUN_805f2918(s_Invalid_version_______ld_80837798,_DAT_80ae35d8);
    uVar2 = 1;
    FUN_805f2918(s_invalid_port_in_pkt___ld_808377b4,_DAT_80ae35dc);
    FUN_805f2918(s_Port_Info____________808377d0);
    FUN_805f2918(s_Port_Tx_Rx_Drops_timeStamp_Time_808377ec);
    FUN_805f2918(s__________________________________80837824);
    do {
      iVar1 = FUN_800d7240(uVar2);
      if ((iVar1 != 0) &&
         (((iVar1 = uVar2 * 0x24, *(int *)(iVar1 + -0x7f51d7c8) != 0 ||
           (*(int *)(iVar1 + -0x7f51d7c4) != 0)) || (*(int *)(iVar1 + -0x7f51d7c0) != 0)))) {
        uVar2 = (uint)uVar6;
        FUN_800d7698(uVar2,auStack_28);
        iVar1 = uVar2 * 0x24;
        FUN_805f2918(s___7s___9ld___9ld___9ld___9ld_80837864,auStack_28,
                     *(undefined4 *)(iVar1 + -0x7f51d7c8),*(undefined4 *)(iVar1 + -0x7f51d7c4),
                     *(undefined4 *)(iVar1 + -0x7f51d7c0),*(undefined4 *)(iVar1 + -0x7f51d7b8));
        if (uVar2 == 0 || 0x60 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(&DAT_80ae27f0 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 == 0) {
          FUN_805f2918(&DAT_80837898);
        }
        else {
          iVar1 = FUN_800eee08(3);
          FUN_805f2918(s__ld_seconds_ago_80837884,
                       (uint)(iVar1 - *(int *)((uint)uVar6 * 0x24 + -0x7f51d7bc)) / 100);
        }
      }
      uVar6 = uVar6 + 1;
      uVar2 = (uint)uVar6;
    } while (uVar6 < 0x61);
  }
  else {
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),s_clear_80837564);
    if (iVar1 == 0) {
      uVar6 = 1;
      uVar2 = 1;
      do {
        uVar6 = uVar6 + 1;
        iVar1 = uVar2 * 0x24;
        *(undefined4 *)(iVar1 + -0x7f51d7c8) = 0;
        *(undefined4 *)(iVar1 + -0x7f51d7c4) = 0;
        *(undefined4 *)(iVar1 + -0x7f51d7c0) = 0;
        uVar2 = (uint)uVar6;
      } while (uVar6 < 0x61);
    }
    else {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_8083756c);
      if (iVar1 == 0) {
        uVar6 = 1;
        if (param_2 == 3) {
          uVar4 = FUN_805e34d0(*(undefined4 *)(param_3 + 8));
          FUN_8036be20(uVar4,1);
        }
        else {
          do {
            iVar1 = FUN_800d7240(uVar6);
            if (iVar1 != 0) {
              FUN_8036be20(uVar6,0);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < 0x61);
        }
      }
    }
  }
  return 0;
}


/* 0x8036c50c */

void FUN_8036c50c(void)

{
  FUN_80162440(s_loopProtectShow_806afac0,s_show_internal_loop_protect_infor_806afad0,
               s_LOOPPROTECTshow_806afaf8,FUN_8036bfd0);
  return;
}


/* 0x8036c550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036c550(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947774 && param_5 != -1) && (_DAT_80947770 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947778,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947770 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036c6fc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036c668;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036c668:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947770 = FUN_803c9428(param_5,param_4,uVar4), _DAT_80947770 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947770 = 0;
  }
  else {
    _DAT_80947774 = param_5;
    if (_DAT_80947778 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947778 = FUN_800caf9c(param_1);
  }
LAB_8036c6fc:
  FUN_800b64a0(uVar4,_DAT_80947770,param_2,&DAT_80675584);
  return;
}


/* 0x8036c740 */

void FUN_8036c740(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4d50(param_1[1]);
    FUN_800c4ce0(param_1[3]);
    FUN_800c4ce0(param_1[4]);
    FUN_800c4ce0(param_1[5]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8036c7ac */

undefined4 FUN_8036c7ac(int param_1)

{
  FUN_8036c740(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036c740(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036c7ec */

int * FUN_8036c7ec(int *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x24), piVar1 != (int *)0x0)) {
    FUN_805e4eb0(piVar1,param_1,0x24);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800caf9c(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[4]);
    piVar1[4] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[5]);
    piVar1[5] = iVar2;
    if (((((*param_1 == 0) || (*piVar1 != 0)) && ((param_1[1] == 0 || (piVar1[1] != 0)))) &&
        ((param_1[3] == 0 || (piVar1[3] != 0)))) && ((param_1[4] == 0 || (piVar1[4] != 0)))) {
      if (param_1[5] == 0) {
        return piVar1;
      }
      if (piVar1[5] != 0) {
        return piVar1;
      }
    }
    FUN_8036c740(piVar1);
  }
  return (int *)0x0;
}


/* 0x8036c910 */

int FUN_8036c910(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar7 = 0;
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  if (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0) {
    return 0xb;
  }
  uVar3 = FUN_803c9428(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
    if (((code *)*puVar6 == FUN_8036cb98) && (puVar6[7] != 0)) {
      bVar2 = true;
      break;
    }
  }
  if (!bVar2) {
    uVar4 = FUN_805f84d4(0x24);
    param_5[7] = uVar4;
    if (param_5[7] == 0) {
      return 0xd;
    }
    FUN_805e5050(param_5[7],0,0x24);
    uVar3 = FUN_8036c7ec(uVar3);
    param_5[8] = uVar3;
    if (param_5[8] == 0) {
      iVar7 = 0xd;
    }
    *param_5 = FUN_8036cb98;
    param_5[1] = FUN_8036c7ac;
    param_5[2] = FUN_803c974c;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar6 = param_5;
  }
  if (iVar7 != 0) {
    return iVar7;
  }
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 != 4) {
    if (4 < bVar1) {
      if (bVar1 != 5) {
        return 5;
      }
      if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
        return 8;
      }
      iVar7 = *(int *)(*(int *)(param_3 + 4) + 4);
      goto joined_r0x8036ca9c;
    }
    if (bVar1 != 3) {
      return 5;
    }
  }
  if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
    return 8;
  }
  iVar7 = *(int *)(*(int *)(param_3 + 4) + 4);
joined_r0x8036ca9c:
  iVar5 = 8;
  if (iVar7 < 0x100) {
    iVar7 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
    if (iVar7 == 0) {
      iVar5 = 10;
    }
    else {
      iVar5 = FUN_803c9484(param_2,param_3,puVar6,param_6);
      if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar6[7],param_3), iVar5 == 0)) {
        iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar7 + 0x20) =
             *(byte *)(iVar7 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar5 = FUN_803c9510(param_2,param_3,param_4,puVar6);
      }
    }
  }
  return iVar5;
}


/* 0x8036cb98 */

void FUN_8036cb98(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c9520(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036cbc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036cbc8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947790 && param_5 != -1)) || (_DAT_8094777c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947794,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094777c + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094777c + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094777c = (undefined4 *)FUN_803c978c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094777c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094778c = &DAT_80947780;
      _DAT_80947788 = 1;
      _DAT_80947780 = *_DAT_8094777c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094777c = (undefined4 *)0x0;
    }
    else {
      _DAT_80947790 = param_5;
      if (_DAT_80947794 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947794 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094777c,param_2,&DAT_80947788);
  return uVar3;
}


/* 0x8036ce10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036ce10(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809477a4 && param_5 != -1) && (_DAT_809477a0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809477a8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809477a0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x78) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036cfbc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036cf28;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036cf28:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809477a0 = FUN_803c97a0(param_5,param_4,uVar4), _DAT_809477a0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809477a0 = 0;
  }
  else {
    _DAT_809477a4 = param_5;
    if (_DAT_809477a8 != 0) {
      FUN_800c4d50();
    }
    _DAT_809477a8 = FUN_800caf9c(param_1);
  }
LAB_8036cfbc:
  FUN_800b64a0(uVar4,_DAT_809477a0,param_2,&DAT_80675584);
  return;
}


/* 0x8036d000 */

void FUN_8036d000(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8036d024 */

undefined4 FUN_8036d024(int param_1)

{
  FUN_8036d000(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036d000(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036d064 */

int FUN_8036d064(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x7c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x7c);
  }
  return iVar1;
}


/* 0x8036d0c0 */

int FUN_8036d0c0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    uVar3 = FUN_803c97a0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_8036d2d8) && (puVar5[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    iVar2 = iVar6;
    if (!bVar1) {
      uVar4 = FUN_805f84d4(0x7c);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x7c);
      uVar3 = FUN_8036d064(uVar3);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar6 = 0xd;
      }
      *param_5 = FUN_8036d2d8;
      param_5[1] = FUN_8036d024;
      param_5[2] = FUN_803c9858;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      iVar2 = iVar6;
    }
    if (((iVar2 == 0) && (iVar2 = 5, *(char *)((int)param_2 + 10) == '\x1b')) &&
       (iVar2 = 10, 0 < *(int *)(param_3 + 4))) {
      if (*(int *)(param_3 + 4) < 3) {
        iVar2 = FUN_803c97dc(param_2,param_3,puVar5,param_6);
        if ((iVar2 == 0) && (iVar2 = FUN_800b658c(param_2,puVar5[7],param_3), iVar2 == 0)) {
          iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar2 + 0x78) =
               *(byte *)(iVar2 + 0x78) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar2 = FUN_803c97e4(param_2,param_3,param_4,puVar5);
        }
      }
      else {
        iVar2 = 10;
      }
    }
  }
  return iVar2;
}


/* 0x8036d2d8 */

void FUN_8036d2d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c97f4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036d308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036d308(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809477b0 && param_5 != -1) && (_DAT_809477ac != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809477b4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809477ac + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036d4b4;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036d420;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036d420:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809477ac = FUN_803c9898(param_5,param_4,uVar4), _DAT_809477ac == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809477ac = 0;
  }
  else {
    _DAT_809477b0 = param_5;
    if (_DAT_809477b4 != 0) {
      FUN_800c4d50();
    }
    _DAT_809477b4 = FUN_800caf9c(param_1);
  }
LAB_8036d4b4:
  FUN_800b64a0(uVar4,_DAT_809477ac,param_2,&DAT_80675584);
  return;
}


/* 0x8036d4f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036d4f8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809477bc && param_5 != -1) && (_DAT_809477b8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809477c0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809477b8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036d6a4;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036d610;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036d610:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809477b8 = FUN_803c98a0(param_5,param_4,uVar4), _DAT_809477b8 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809477b8 = 0;
  }
  else {
    _DAT_809477bc = param_5;
    if (_DAT_809477c0 != 0) {
      FUN_800c4d50();
    }
    _DAT_809477c0 = FUN_800caf9c(param_1);
  }
LAB_8036d6a4:
  FUN_800b64a0(uVar4,_DAT_809477b8,param_2,&DAT_80675584);
  return;
}


/* 0x8036d6e8 */

void FUN_8036d6e8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8036d70c */

undefined4 FUN_8036d70c(int param_1)

{
  FUN_8036d6e8(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036d6e8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036d74c */

int FUN_8036d74c(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(8), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,8);
  }
  return iVar1;
}


/* 0x8036d7a8 */

int FUN_8036d7a8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    uVar3 = FUN_803c98a0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_8036da08) && (puVar5[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    iVar2 = iVar6;
    if (!bVar1) {
      uVar4 = FUN_805f84d4(8);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      uVar3 = FUN_8036d74c(uVar3);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar6 = 0xd;
      }
      *param_5 = FUN_8036da08;
      param_5[1] = FUN_8036d70c;
      param_5[2] = FUN_803c9908;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      iVar2 = iVar6;
    }
    if ((((iVar2 == 0) && (iVar2 = 5, *(char *)((int)param_2 + 10) == '\0')) &&
        (iVar2 = 10, -1 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) <= 0x7fffffff)) {
      if (puVar5[8] != 0) {
        if (*(int *)(param_3 + 4) != *(int *)puVar5[8]) {
          return 0xc;
        }
        if (*(int *)(param_3 + 4) == 0x7fffffff) {
          *(undefined4 *)(param_3 + 4) = 0;
        }
        else {
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
        }
      }
      iVar2 = FUN_803c98dc(param_2,param_3,puVar5,param_6);
      if ((iVar2 == 0) && (iVar2 = FUN_800b658c(param_2,puVar5[7],param_3), iVar2 == 0)) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803c98e4(param_2,param_3,param_4,puVar5);
      }
    }
  }
  return iVar2;
}


/* 0x8036da08 */

void FUN_8036da08(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c98f4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036da38 */

void FUN_8036da38(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_8036dac0;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_8036dac0;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_8036dac0:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803c9948(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x8036db14 */

void FUN_8036db14(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_8036db9c;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_8036db9c;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_8036db9c:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803c99a4(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x8036dbf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036dbf0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809477d4 && param_5 != -1) && (_DAT_809477d0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809477d8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809477d0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036dd9c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036dd08;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036dd08:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809477d0 = FUN_80113fd0(param_5,param_4,uVar4), _DAT_809477d0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809477d0 = 0;
  }
  else {
    _DAT_809477d4 = param_5;
    if (_DAT_809477d8 != 0) {
      FUN_800c4d50();
    }
    _DAT_809477d8 = FUN_800caf9c(param_1);
  }
LAB_8036dd9c:
  FUN_800b64a0(uVar4,_DAT_809477d0,param_2,&DAT_80675584);
  return;
}


/* 0x8036dde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036dde0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_809477f0 && param_5 != -1)) || (_DAT_809477dc == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809477f4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_809477dc + 0xc1) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809477dc + (*(byte *)((int)param_2 + 10) >> 3) + 0xbc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809477dc = (undefined4 *)FUN_801142f0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_809477dc == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809477ec = &DAT_809477e0;
      _DAT_809477e8 = 1;
      _DAT_809477e0 = *_DAT_809477dc;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809477dc = (undefined4 *)0x0;
    }
    else {
      _DAT_809477f0 = param_5;
      if (_DAT_809477f4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809477f4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_809477dc,param_2,&DAT_809477e8);
  return uVar3;
}


/* 0x8036e024 */

void FUN_8036e024(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0x54));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x58));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x6c));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x70));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x74));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x78));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x7c));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x80));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x84));
    FUN_800c4da8(*(undefined4 *)(param_1 + 0x88));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x9c));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0xac));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0xb4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xb8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8036e114 */

undefined4 FUN_8036e114(int param_1)

{
  FUN_8036e024(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036e024(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036e154 */

int FUN_8036e154(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0xc4), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0xc4);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(iVar1 + 0x54) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x6c));
    *(undefined4 *)(iVar1 + 0x6c) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x70));
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x74));
    *(undefined4 *)(iVar1 + 0x74) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x78));
    *(undefined4 *)(iVar1 + 0x78) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(iVar1 + 0x7c) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x80));
    *(undefined4 *)(iVar1 + 0x80) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(iVar1 + 0x84) = uVar2;
    uVar2 = FUN_800c4bb4(*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(iVar1 + 0x88) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x9c));
    *(undefined4 *)(iVar1 + 0x9c) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0xac));
    *(undefined4 *)(iVar1 + 0xac) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0xb4));
    *(undefined4 *)(iVar1 + 0xb4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xb8));
    *(undefined4 *)(iVar1 + 0xb8) = uVar2;
    if (((((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 4) != 0)) &&
         ((*(int *)(param_1 + 0x14) == 0 || (*(int *)(iVar1 + 0x14) != 0)))) &&
        (((*(int *)(param_1 + 0x54) == 0 || (*(int *)(iVar1 + 0x54) != 0)) &&
         (((*(int *)(param_1 + 0x58) == 0 || (*(int *)(iVar1 + 0x58) != 0)) &&
          ((*(int *)(param_1 + 0x6c) == 0 || (*(int *)(iVar1 + 0x6c) != 0)))))))) &&
       ((((*(int *)(param_1 + 0x70) == 0 || (*(int *)(iVar1 + 0x70) != 0)) &&
         ((*(int *)(param_1 + 0x74) == 0 || (*(int *)(iVar1 + 0x74) != 0)))) &&
        ((((((*(int *)(param_1 + 0x78) == 0 || (*(int *)(iVar1 + 0x78) != 0)) &&
            ((*(int *)(param_1 + 0x7c) == 0 || (*(int *)(iVar1 + 0x7c) != 0)))) &&
           (((*(int *)(param_1 + 0x80) == 0 || (*(int *)(iVar1 + 0x80) != 0)) &&
            ((*(int *)(param_1 + 0x84) == 0 || (*(int *)(iVar1 + 0x84) != 0)))))) &&
          ((((*(int *)(param_1 + 0x88) == 0 || (*(int *)(iVar1 + 0x88) != 0)) &&
            ((*(int *)(param_1 + 0x9c) == 0 || (*(int *)(iVar1 + 0x9c) != 0)))) &&
           ((*(int *)(param_1 + 0xac) == 0 || (*(int *)(iVar1 + 0xac) != 0)))))) &&
         ((*(int *)(param_1 + 0xb4) == 0 || (*(int *)(iVar1 + 0xb4) != 0)))))))) {
      if (*(int *)(param_1 + 0xb8) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0xb8) != 0) {
        return iVar1;
      }
    }
    FUN_8036e024(iVar1);
  }
  return 0;
}


/* 0x8036e430 */

int FUN_8036e430(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28 [2];

  iVar6 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar3 = FUN_801142f0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_8036e708) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_8036e708;
        param_5[1] = FUN_8036e114;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_8036e154(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_8036e154(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 0x23) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else if (bVar1 < 0x24) {
          if (bVar1 != 6) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else if (bVar1 != 0x25) {
          if (bVar1 != 0x27) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 8;
          }
          if (0x40 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          iVar6 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar6 == 0) {
            return 10;
          }
        }
        iVar6 = FUN_80114b74(param_2,param_3,puVar5,param_6);
        if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0xbc) =
               *(byte *)(iVar6 + 0xbc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80114cbc(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8036e708 */

void FUN_8036e708(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80114cd4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036e738 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8036e738(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809477fc && param_5 != -1) && (_DAT_809477f8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947800,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809477f8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8036e8e4;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8036e850;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8036e850:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809477f8 = FUN_80115c54(param_5,param_4,uVar4), _DAT_809477f8 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809477f8 = 0;
  }
  else {
    _DAT_809477fc = param_5;
    if (_DAT_80947800 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947800 = FUN_800caf9c(param_1);
  }
LAB_8036e8e4:
  FUN_800b64a0(uVar4,_DAT_809477f8,param_2,&DAT_80675584);
  return;
}


/* 0x8036e928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036e928(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947818 && param_5 != -1)) || (_DAT_80947804 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094781c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947804 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947804 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947804 =
             (undefined4 *)FUN_80115460(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947804 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947814 = &DAT_80947808;
      _DAT_80947810 = 2;
      _DAT_80947808 = *_DAT_80947804;
      _DAT_8094780c = _DAT_80947804[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947804 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947818 = param_5;
      if (_DAT_8094781c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094781c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947804,param_2,&DAT_80947810);
  return uVar3;
}


/* 0x8036eb98 */

void FUN_8036eb98(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8036ebbc */

undefined4 FUN_8036ebbc(int param_1)

{
  FUN_8036eb98(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036eb98(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036ebfc */

int FUN_8036ebfc(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x14), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x14);
  }
  return iVar1;
}


/* 0x8036ec58 */

int FUN_8036ec58(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_30 [4];

  iVar5 = 0;
  local_30[1] = 0;
  if (*param_2 == *param_1 + -2) {
    iVar1 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_80115460(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_8036ef54) && (puVar4[7] != 0)) &&
            (*(int *)puVar4[7] == local_30[0])) && (((int *)puVar4[7])[1] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_8036ef54;
        param_5[1] = FUN_8036ebbc;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          uVar2 = FUN_805f84d4(0x14);
          param_5[7] = uVar2;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x14);
            param_5[8] = 0;
            *(int *)param_5[7] = local_30[0];
            *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 1;
            *(int *)(param_5[7] + 4) = local_30[2];
            *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 2;
            iVar5 = FUN_80115a18(param_5);
          }
        }
        else {
          uVar2 = FUN_8036ebfc(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_8036ebfc(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if ((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x02')) {
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = *(undefined4 *)(iVar1 + 8);
        }
        iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar2);
        if (((iVar5 == 0) && (iVar5 = FUN_801159dc(param_2,param_3,puVar4,param_6), iVar5 == 0)) &&
           (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80115a08(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8036ef54 */

void FUN_8036ef54(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80115a20(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036ef84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036ef84(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_80947a30 || param_5 == -1)) && (_DAT_80947820 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947a34,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80947820 + 5) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80947820 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8036f254;
  iVar6 = *param_2;
  iVar5 = iVar6 + 1;
  iVar2 = FUN_800b6260(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar5,&local_40,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar6,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_8036f144:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_80115a28(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_80947820 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_8036f144;
    _DAT_80947a2c = &DAT_80947828;
    _DAT_80947828 = piVar3[3];
    _DAT_8094782c = *(undefined4 *)(*piVar3 + 4);
    _DAT_80947a28 = 2;
    iVar5 = 0;
    iVar2 = _DAT_80947a28;
    if (0 < *(int *)(*piVar3 + 4)) {
      do {
        *(uint *)(_DAT_80947a2c + iVar2 * 4) = (uint)*(byte *)(*(int *)*piVar3 + iVar5);
        _DAT_80947a28 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80947a28 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_80947a28;
      } while (iVar5 < *(int *)(*piVar3 + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_80947820 = (int *)0x0;
  }
  else {
    _DAT_80947a30 = param_5;
    if (_DAT_80947a34 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947a34 = FUN_800caf9c(param_1);
  }
LAB_8036f254:
  uVar4 = FUN_800b64a0(uVar1,_DAT_80947820,param_2,&DAT_80947a28);
  return uVar4;
}


/* 0x8036f2a0 */

void FUN_8036f2a0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8036f2dc */

undefined4 FUN_8036f2dc(int param_1)

{
  FUN_8036f2a0(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036f2a0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036f31c */

int * FUN_8036f31c(int *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x18), piVar1 != (int *)0x0)) {
    FUN_805e4eb0(piVar1,param_1,0x18);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    if (*param_1 == 0) {
      return piVar1;
    }
    if (*piVar1 != 0) {
      return piVar1;
    }
    FUN_8036f2a0(piVar1);
  }
  return (int *)0x0;
}


/* 0x8036f3a0 */

int FUN_8036f3a0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar7 = *param_2;
  local_34 = 0;
  local_30[0] = 0;
  iVar4 = iVar7 + 1;
  iVar2 = FUN_800b6260(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 == *param_1) {
    iVar2 = FUN_800b5250(param_1,iVar7,&local_38,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5a8c(param_1,iVar4,local_30,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      bVar1 = false;
      iVar2 = FUN_80115a28(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_8036f724) && (puVar5[7] != 0)) &&
            (((undefined4 *)puVar5[7])[3] == local_38)) &&
           (iVar4 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_30[0]), iVar4 == 0)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8036f724;
        param_5[1] = FUN_8036f2dc;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x18);
          param_5[7] = uVar3;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)(param_5[7] + 0xc) = local_38;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 8;
            uVar3 = FUN_800c3dd4(local_30[0]);
            *(undefined4 *)param_5[7] = uVar3;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            iVar6 = FUN_80115c44(param_5);
          }
        }
        else {
          uVar3 = FUN_8036f31c(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_8036f31c(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_30[0]);
      if (iVar6 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 4);
          }
          iVar2 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        iVar6 = FUN_80115be0(param_2,param_3,puVar5,param_6);
        if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
          iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar2 + 0x14) =
               *(byte *)(iVar2 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80115c34(param_2,param_3,param_4,puVar5);
        }
      }
    }
    else {
      FUN_800c4ce0(local_30[0]);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8036f724 */

void FUN_8036f724(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80115c4c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8036f760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8036f760(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_30 = 0;
  if ((((param_5 != _DAT_80947a68 || param_5 == -1) || (_DAT_80947a40 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947a6c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947a40 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947a40 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 6) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar5 = FUN_800b575c(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947a40 =
             (undefined4 *)FUN_80228a80(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947a40 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947a64 = &DAT_80947a48;
      _DAT_80947a60 = 6;
      _DAT_80947a48 = *_DAT_80947a40;
      _DAT_80947a4c = 1;
      _DAT_80947a50 = (uint)**(byte **)_DAT_80947a40[2];
      _DAT_80947a54 = (uint)*(byte *)(*(int *)_DAT_80947a40[2] + 1);
      _DAT_80947a58 = (uint)*(byte *)(*(int *)_DAT_80947a40[2] + 2);
      _DAT_80947a5c = (uint)*(byte *)(*(int *)_DAT_80947a40[2] + 3);
    }
    FUN_800c4ce0(local_30);
    if (uVar1 == 0xffffffff) {
      _DAT_80947a40 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947a68 = param_5;
      if (_DAT_80947a6c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947a6c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_80947a40[1];
  }
  else {
    if ((int)uVar1 < 2) {
      if (uVar1 != 0) {
        return 0;
      }
      puVar3 = _DAT_80947a40;
      goto LAB_8036fa78;
    }
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_80947a40[2];
  }
  puVar3 = (undefined4 *)FUN_800c3dd4(uVar4);
LAB_8036fa78:
  uVar4 = FUN_800b88f0(param_2,&DAT_80947a60,puVar3);
  return uVar4;
}


/* 0x8036fab4 */

void FUN_8036fab4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8036fafc */

undefined4 FUN_8036fafc(int param_1)

{
  FUN_8036fab4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8036fab4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8036fb3c */

int FUN_8036fb3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x10), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x10);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 4) != 0)) {
      if (*(int *)(param_1 + 8) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 8) != 0) {
        return iVar1;
      }
    }
    FUN_8036fab4(iVar1);
  }
  return 0;
}


/* 0x8036fbe8 */

int FUN_8036fbe8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar7 = 0;
  local_34 = 0;
  local_30[0] = 0;
  if (*param_2 == *param_1 + -6) {
    iVar3 = FUN_800b5250(param_1,*param_2,&local_38,0xa0,&local_34);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    iVar3 = FUN_800b575c(param_1,*param_2 + 1,local_30,0xa0,&local_34);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      iVar3 = FUN_80228a80(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
      uVar4 = FUN_800b6418(local_30[0]);
      FUN_800c4ce0(local_30[0]);
      local_30[0] = FUN_800b6384(uVar4);
      if (local_30[0] == 0) {
        iVar7 = 0xd;
      }
      else {
        bVar2 = false;
        for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
          if (((((code *)*puVar6 == FUN_8036fff0) && (puVar6[7] != 0)) &&
              (*(int *)puVar6[7] == local_38)) &&
             (iVar5 = FUN_800c3d58(((int *)puVar6[7])[2],local_30[0]), iVar5 == 0)) {
            bVar2 = true;
            break;
          }
        }
        if (!bVar2) {
          *param_5 = FUN_8036fff0;
          param_5[1] = FUN_8036fafc;
          param_5[2] = FUN_80228f00;
          *(undefined2 *)(param_5 + 5) = 1;
          puVar6 = param_5;
          if (iVar3 == 0) {
            uVar4 = FUN_805f84d4(0x10);
            param_5[7] = uVar4;
            iVar7 = 0xd;
            if (param_5[7] != 0) {
              FUN_805e5050(param_5[7],0,0x10);
              param_5[8] = 0;
              *(int *)param_5[7] = local_38;
              *(byte *)(param_5[7] + 0xc) = *(byte *)(param_5[7] + 0xc) | 1;
              uVar4 = FUN_800c3dd4(local_30[0]);
              *(undefined4 *)(param_5[7] + 8) = uVar4;
              *(byte *)(param_5[7] + 0xc) = *(byte *)(param_5[7] + 0xc) | 4;
              iVar7 = FUN_80228cc4(param_5);
            }
          }
          else {
            uVar4 = FUN_8036fb3c(iVar3);
            param_5[7] = uVar4;
            if (param_5[7] == 0) {
              iVar7 = 0xd;
            }
            uVar4 = FUN_8036fb3c(iVar3);
            param_5[8] = uVar4;
            if (param_5[8] == 0) {
              iVar7 = 0xd;
            }
          }
        }
        FUN_800c4ce0(local_30[0]);
        if (iVar7 == 0) {
          bVar1 = *(byte *)((int)param_2 + 10);
          if (bVar1 == 1) {
            if (*(int *)(puVar6[7] + 4) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar6[7] + 4));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar6[7] + 4) = uVar4;
          }
          else if (bVar1 < 2) {
            if (bVar1 != 0) {
              return 5;
            }
            if (local_38 != *(int *)(param_3 + 4)) {
              return 10;
            }
            *(undefined4 *)puVar6[7] = *(undefined4 *)(param_3 + 4);
          }
          else {
            if (bVar1 != 2) {
              return 5;
            }
            iVar7 = FUN_800c3d58(*(undefined4 *)(param_3 + 4),*(undefined4 *)(puVar6[7] + 8));
            if (iVar7 != 0) {
              return 10;
            }
            if (*(int *)(puVar6[7] + 8) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar6[7] + 8));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar6[7] + 8) = uVar4;
          }
          iVar7 = FUN_80228c24(param_2,param_3,puVar6,param_6);
          if (iVar7 == 0) {
            iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar7 + 0xc) =
                 *(byte *)(iVar7 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar7 = FUN_80228c84(param_2,param_3,param_4,puVar6);
          }
        }
      }
    }
    else {
      FUN_800c4ce0(local_30[0]);
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


/* 0x8036fff0 */

void FUN_8036fff0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80228e08(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}

