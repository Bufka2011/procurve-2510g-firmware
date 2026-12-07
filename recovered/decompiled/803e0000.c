/* Ghidra pseudocode, grouped by entry address. */

/* 0x803e0780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803e0780(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_2 + 8);
  iVar3 = param_1[2];
  iVar2 = *(int *)(param_2 + 0xc);
  iVar4 = iVar2 + -4;
  if ((uint)*(ushort *)(iVar3 + 2) + iVar4 < 0x10000) {
    if (*piVar5 != 0) {
      *(int *)(iVar3 + 0x10) = *piVar5;
    }
    piVar1 = (int *)FUN_803ee204(1,2,0x80,1);
    if (piVar1 != (int *)0x0) {
      piVar1[6] = param_1[6] + iVar4;
      param_1[3] = param_1[3] + -0x14;
      iVar2 = iVar2 + 0x10;
      param_1[2] = param_1[2] + 0x14;
      *piVar1 = (int)param_1;
      piVar1[3] = iVar2;
      piVar1[2] = piVar1[2] + _DAT_8091db64;
      FUN_8061fd60(iVar3,piVar1[2],0x14);
      iVar3 = piVar1[2];
      FUN_8061fd60(piVar5 + 1,iVar3 + 0x14,iVar4);
      *param_3 = iVar2;
      *(short *)(iVar3 + 2) = *(short *)(iVar3 + 2) + (short)iVar4;
      param_1 = piVar1;
    }
  }
  return param_1;
}


/* 0x803e08ac */

undefined1 * FUN_803e08ac(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;

  uVar5 = (*param_1 & 0xf) * 4 - 0x14;
  puVar4 = (undefined1 *)(param_2 + 0x14);
  for (param_1 = param_1 + 0x14; (0 < (int)uVar5 && (bVar1 = *param_1, bVar1 != 0));
      param_1 = param_1 + uVar2) {
    if (bVar1 == 1) {
      *puVar4 = 1;
      puVar4 = puVar4 + 1;
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)param_1[1];
      if ((int)uVar5 < (int)(uint)param_1[1]) {
        uVar2 = uVar5;
      }
      if ((bVar1 & 0x80) != 0) {
        FUN_8061fd60(param_1,puVar4,uVar2);
        puVar4 = puVar4 + uVar2;
      }
    }
    uVar5 = uVar5 - uVar2;
  }
  puVar3 = puVar4 + (-0x14 - param_2);
  if (((uint)puVar3 & 3) != 0) {
    do {
      *puVar4 = 0;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (((uint)puVar3 & 3) != 0);
  }
  return puVar3;
}


/* 0x803e09ac */

undefined4 FUN_803e09ac(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint unaff_s0;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  iVar4 = *(int *)(param_2 + 8);
  iVar5 = *param_5;
  if (param_3 != 0) {
    if (param_1 != 1) {
      return 0x16;
    }
    if (*param_5 == 0) {
      return 0x16;
    }
    FUN_804001b0(*param_5);
    return 0x16;
  }
  if (param_1 == 0) {
    switch(param_4) {
    case 1:
    case 8:
      iVar5 = FUN_803ee15c(0,10,0x80,1);
      *param_5 = iVar5;
      if (iVar5 != 0) {
        if (*(int *)(iVar4 + 0x58) == 0) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          return 0;
        }
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(*(int *)(iVar4 + 0x58) + 0xc);
        FUN_8061fd60(*(undefined4 *)(*(int *)(iVar4 + 0x58) + 8),*(undefined4 *)(iVar5 + 8),
                     *(undefined4 *)(iVar5 + 0xc));
        return 0;
      }
      uVar6 = 0x37;
      break;
    default:
      uVar6 = 0x2a;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      iVar5 = FUN_803ee15c(0,10,0x80,1);
      *param_5 = iVar5;
      if (iVar5 == 0) {
        return 0x37;
      }
      *(undefined4 *)(iVar5 + 0xc) = 4;
      switch(param_4) {
      case 3:
        unaff_s0 = (uint)*(byte *)(iVar4 + 0x45);
        break;
      case 4:
        unaff_s0 = (uint)*(byte *)(iVar4 + 0x4c);
        break;
      case 5:
        unaff_s0 = *(uint *)(iVar4 + 0x40) & 1;
        break;
      case 6:
        uVar1 = *(uint *)(iVar4 + 0x40) >> 1;
        goto LAB_803e0c7c;
      case 7:
        uVar1 = *(uint *)(iVar4 + 0x40) >> 2;
LAB_803e0c7c:
        unaff_s0 = uVar1 & 1;
      }
      **(uint **)(iVar5 + 8) = unaff_s0;
      return 0;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      uVar6 = FUN_803e12d4(param_4,*(undefined4 *)(iVar4 + 0x5c),param_5);
    }
    return uVar6;
  }
  if (param_1 != 1) {
    return 0;
  }
  switch(param_4) {
  case 1:
    uVar6 = FUN_803e0cd8(iVar4 + 0x58,iVar5);
    return uVar6;
  default:
    uVar6 = 0x2a;
    goto switchD_803e0a90_default;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (*(int *)(iVar5 + 0xc) != 4) {
      uVar6 = 0x16;
      goto switchD_803e0a90_default;
    }
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar6 = FUN_803e0ea4(param_4,iVar4,iVar5);
    goto switchD_803e0a90_default;
  }
  iVar3 = **(int **)(iVar5 + 8);
  switch(param_4) {
  case 3:
    *(char *)(iVar4 + 0x45) = (char)iVar3;
    goto switchD_803e0a90_default;
  case 4:
    *(char *)(iVar4 + 0x4c) = (char)iVar3;
    goto switchD_803e0a90_default;
  case 5:
    if (iVar3 != 0) {
      *(uint *)(iVar4 + 0x40) = *(uint *)(iVar4 + 0x40) | 1;
      goto switchD_803e0a90_default;
    }
    uVar1 = *(uint *)(iVar4 + 0x40);
    uVar2 = 0xfffffffe;
    break;
  case 6:
    if (iVar3 != 0) {
      *(uint *)(iVar4 + 0x40) = *(uint *)(iVar4 + 0x40) | 2;
      goto switchD_803e0a90_default;
    }
    uVar1 = *(uint *)(iVar4 + 0x40);
    uVar2 = 0xfffffffd;
    break;
  case 7:
    if (iVar3 != 0) {
      *(uint *)(iVar4 + 0x40) = *(uint *)(iVar4 + 0x40) | 4;
      goto switchD_803e0a90_default;
    }
    uVar1 = *(uint *)(iVar4 + 0x40);
    uVar2 = 0xfffffffb;
    break;
  default:
    goto switchD_803e0a90_default;
  }
  *(uint *)(iVar4 + 0x40) = uVar1 & uVar2;
switchD_803e0a90_default:
  if (iVar5 == 0) {
    return uVar6;
  }
  FUN_804001b0(iVar5);
  return uVar6;
}


/* 0x803e0cd8 */

undefined4 FUN_803e0cd8(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;

  if (*param_1 != 0) {
    FUN_804001b0(*param_1);
  }
  *param_1 = 0;
  uVar2 = 0;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xc) == 0) {
      FUN_804001b0(param_2);
      uVar2 = 0;
    }
    else {
      if (((*(uint *)(param_2 + 0xc) & 3) == 0) &&
         (*(int *)(param_2 + 8) + *(int *)(param_2 + 0xc) + 4U <
          (uint)(**(int **)(param_2 + 0x1c) + (*(int **)(param_2 + 0x1c))[1]))) {
        iVar5 = *(int *)(param_2 + 0xc);
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 4;
        pcVar4 = (char *)(*(int *)(param_2 + 8) + 4);
        FUN_8061fd60(*(undefined4 *)(param_2 + 8),pcVar4,iVar5);
        FUN_80604a5c(*(undefined4 *)(param_2 + 8),4);
        for (; (0 < iVar5 && (cVar1 = *pcVar4, cVar1 != '\0')); pcVar4 = pcVar4 + uVar3) {
          uVar3 = 1;
          if ((cVar1 != '\x01') && (uVar3 = (uint)(byte)pcVar4[1], uVar3 < 2 || iVar5 < (int)uVar3))
          goto LAB_803e0e70;
          if ((cVar1 == -0x7d) || (cVar1 == -0x77)) {
            if (uVar3 < 7) goto LAB_803e0e70;
            uVar3 = uVar3 - 4;
            *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -4;
            pcVar4[1] = (char)uVar3;
            FUN_8061fd60(pcVar4 + 3,*(undefined4 *)(param_2 + 8),4);
            FUN_8061fd60(pcVar4 + 7,pcVar4 + 3,iVar5);
            iVar5 = (iVar5 + -4) - uVar3;
          }
          else {
            iVar5 = iVar5 - uVar3;
          }
        }
        if (*(uint *)(param_2 + 0xc) < 0x2d) {
          *param_1 = param_2;
          return 0;
        }
      }
LAB_803e0e70:
      FUN_804001b0(param_2);
      uVar2 = 0x16;
    }
  }
  return uVar2;
}


/* 0x803e0ea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e0ea4(undefined4 param_1,int param_2,int param_3)

{
  short sVar2;
  int iVar1;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  uint local_38;

  uVar7 = 0;
  piVar6 = *(int **)(param_2 + 0x5c);
  iVar8 = 0;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)FUN_803f1ec8(0xc,0x10,0);
    if (piVar6 == (int *)0x0) {
      return 0x37;
    }
    *(int **)(param_2 + 0x5c) = piVar6;
    *piVar6 = 0;
    *(undefined1 *)(piVar6 + 1) = 1;
    *(undefined1 *)((int)piVar6 + 5) = 1;
    *(undefined2 *)((int)piVar6 + 6) = 0;
    piVar6[2] = 0;
  }
  switch(param_1) {
  case 9:
    if (param_3 == 0) {
      uVar7 = 0x16;
    }
    else if (*(int *)(param_3 + 0xc) == 4) {
      if (**(int **)(param_3 + 8) == 0) {
        *piVar6 = 0;
      }
      else {
        iVar4 = 0;
        iVar8 = _DAT_8091db1c;
        if (_DAT_8091db1c != 0) {
          do {
            if (*(int *)(iVar8 + 0x3c) == **(int **)(param_3 + 8)) break;
            iVar8 = *(int *)(iVar8 + 0x34);
          } while (iVar8 != 0);
          iVar4 = 0;
          if (iVar8 != 0) {
            iVar4 = *(int *)(iVar8 + 0xc);
          }
        }
        if (iVar4 == 0) {
          uVar7 = 0x31;
        }
        else if ((*(ushort *)(iVar4 + 0x1a) & 0x8000) == 0) {
          uVar7 = 0x31;
        }
        else {
          *piVar6 = iVar4;
        }
      }
    }
    else {
      uVar7 = 0x16;
    }
    break;
  case 10:
    if (param_3 == 0) {
      uVar7 = 0x16;
    }
    else if (*(int *)(param_3 + 0xc) == 1) {
      *(undefined1 *)(piVar6 + 1) = **(undefined1 **)(param_3 + 8);
    }
    else {
      uVar7 = 0x16;
    }
    break;
  case 0xb:
    if (param_3 == 0) {
      uVar7 = 0x16;
    }
    else if (*(int *)(param_3 + 0xc) == 1) {
      if (**(byte **)(param_3 + 8) < 2) {
        *(byte *)((int)piVar6 + 5) = **(byte **)(param_3 + 8);
      }
      else {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x16;
    }
    break;
  case 0xc:
    if (param_3 == 0) {
      uVar7 = 0x16;
      break;
    }
    if (*(int *)(param_3 + 0xc) != 8) {
      uVar7 = 0x16;
      break;
    }
    puVar5 = *(uint **)(param_3 + 8);
    if ((*puVar5 & 0xf0000000) != 0xe0000000) {
      uVar7 = 0x16;
      break;
    }
    if (puVar5[1] == 0) {
      local_3c = 0x10;
      local_40 = 0;
      local_3b = 2;
      local_38 = *puVar5;
      FUN_803e3e54(&local_40);
      if (local_40 == 0) {
        uVar7 = 0x31;
        break;
      }
      iVar8 = *(int *)(local_40 + 0x3c);
      FUN_803e4070();
    }
    else {
      iVar8 = FUN_803d6fd0(puVar5[1]);
    }
    if (iVar8 == 0) {
      uVar7 = 0x31;
      break;
    }
    if ((*(ushort *)(iVar8 + 0x1a) & 0x8000) == 0) {
      uVar7 = 0x31;
      break;
    }
    iVar4 = piVar6[2];
    piVar3 = piVar6 + 2;
    while ((iVar4 != 0 &&
           ((*(int *)(*(int *)(*piVar3 + 8) + 0xc) != iVar8 ||
            (*(uint *)(*(int *)(*piVar3 + 8) + 8) != *puVar5))))) {
      piVar3 = (int *)*piVar3;
      iVar4 = *piVar3;
    }
    if (*piVar3 != 0) {
      uVar7 = 0x30;
      break;
    }
    iVar8 = FUN_803dc23c(puVar5,iVar8,param_2);
    if (iVar8 == 0) {
      uVar7 = 0x37;
      break;
    }
    *piVar3 = iVar8;
    sVar2 = *(short *)((int)piVar6 + 6) + 1;
LAB_803e1244:
    *(short *)((int)piVar6 + 6) = sVar2;
    break;
  case 0xd:
    if (param_3 == 0) {
      uVar7 = 0x16;
      break;
    }
    if (*(int *)(param_3 + 0xc) != 8) {
      uVar7 = 0x16;
      break;
    }
    puVar5 = *(uint **)(param_3 + 8);
    if ((*puVar5 & 0xf0000000) != 0xe0000000) {
      uVar7 = 0x16;
      break;
    }
    iVar4 = 0;
    if ((puVar5[1] == 0) || (iVar4 = FUN_803d6fd0(puVar5[1]), iVar4 != 0)) {
      piVar3 = piVar6 + 2;
      iVar1 = piVar6[2];
      while (iVar1 != 0) {
        if ((*(int *)(*(int *)(*piVar3 + 8) + 0xc) == iVar4) &&
           (*(uint *)(*(int *)(*piVar3 + 8) + 8) == *puVar5)) {
          iVar8 = *piVar3;
          *piVar3 = *(int *)*piVar3;
          break;
        }
        piVar3 = (int *)*piVar3;
        iVar1 = *piVar3;
      }
      if (iVar8 != 0) {
        FUN_803dc420(iVar8,param_2);
        sVar2 = *(short *)((int)piVar6 + 6) + -1;
        goto LAB_803e1244;
      }
    }
    uVar7 = 0x31;
    break;
  default:
    uVar7 = 0x2d;
  }
  if ((((*piVar6 == 0) && (*(char *)(piVar6 + 1) == '\x01')) &&
      (*(char *)((int)piVar6 + 5) == '\x01')) && (*(short *)((int)piVar6 + 6) == 0)) {
    FUN_803f1f28(*(undefined4 *)(param_2 + 0x5c));
    *(undefined4 *)(param_2 + 0x5c) = 0;
  }
  return uVar7;
}


/* 0x803e12d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e12d4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;

  iVar1 = FUN_803ee15c(0,10,0x80,1);
  *param_3 = iVar1;
  if (*param_3 == 0) {
    uVar2 = 0x37;
  }
  else if (param_1 == 9) {
    puVar4 = *(undefined4 **)(*param_3 + 8);
    *(undefined4 *)(*param_3 + 0xc) = 4;
    if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
      *puVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      iVar1 = _DAT_8091db1c;
      if (_DAT_8091db1c != 0) {
        do {
          if (*(int *)(iVar1 + 0xc) == *param_2) break;
          iVar1 = *(int *)(iVar1 + 0x34);
        } while (iVar1 != 0);
        uVar2 = 0;
        if (iVar1 != 0) {
          uVar2 = *(undefined4 *)(iVar1 + 0x3c);
        }
      }
      *puVar4 = uVar2;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x2d;
    if (8 < param_1) {
      if (param_1 == 10) {
        puVar5 = *(undefined1 **)(*param_3 + 8);
        uVar3 = 1;
        *(undefined4 *)(*param_3 + 0xc) = 1;
        if (param_2 != (int *)0x0) {
          uVar3 = *(undefined1 *)(param_2 + 1);
        }
      }
      else {
        if (param_1 != 0xb) {
          return 0x2d;
        }
        puVar5 = *(undefined1 **)(*param_3 + 8);
        uVar3 = 1;
        *(undefined4 *)(*param_3 + 0xc) = 1;
        if (param_2 != (int *)0x0) {
          uVar3 = *(undefined1 *)((int)param_2 + 5);
        }
      }
      *puVar5 = uVar3;
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803e1438 */

void FUN_803e1438(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0) {
    piVar1 = (int *)*(int *)(param_1 + 8);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_803dc420(piVar1,param_2);
      piVar1 = (int *)iVar2;
    }
    FUN_803f1f28(param_1);
  }
  return;
}


/* 0x803e14a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e14a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;

  iVar1 = FUN_80400650(DAT_80839d20,param_2,0,1000000000,1);
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(iVar1 + 8);
    piVar2 = (int *)FUN_803ee15c(1,1,0x14,1);
    if (piVar2 == (int *)0x0) {
      FUN_804001f0(iVar1);
    }
    else {
      FUN_8061fd60(uVar5,piVar2[2],0x14);
      piVar2[3] = 0x14;
      *(undefined1 *)((int)piVar2 + 0x11) = *(undefined1 *)(iVar1 + 0x11);
      FUN_805e4eb0(piVar2 + 5,iVar1 + 0x14,8);
      *piVar2 = iVar1;
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0xfd;
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x14;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x14;
      pbVar6 = (byte *)piVar2[2];
      *(undefined2 *)(pbVar6 + 2) = *(undefined2 *)(pbVar6 + 2);
      uVar3 = _DAT_8091db20 & 8;
      *(undefined2 *)(pbVar6 + 6) = *(undefined2 *)(pbVar6 + 6);
      pbVar6[10] = 0;
      pbVar6[0xb] = 0;
      if (uVar3 != 0) {
        uVar4 = FUN_803f1ff0(piVar2,(*pbVar6 & 0xf) << 2);
        *(undefined2 *)(pbVar6 + 10) = uVar4;
      }
      FUN_803daf64(param_1,piVar2,param_3,0);
    }
  }
  return;
}


/* 0x803e1610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e1610(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_805f84d4(80000);
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar3 = 0x10;
    iVar2 = iVar1;
    do {
      *(int *)(iVar2 + 4) = iVar1 + iVar3;
      iVar3 = iVar3 + 0x10;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar4 < 4999);
    *(undefined4 *)(iVar1 + 0x13874) = 0;
    DAT_8083973c = 5000;
    DAT_80839744 = 5000;
    _DAT_8091db28 = iVar1;
  }
  return;
}


/* 0x803e168c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e168c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (DAT_8083973c < 10000) {
    iVar5 = 0x40;
    if (10000 < DAT_8083973c + 0x40) {
      iVar5 = 10000 - DAT_8083973c;
    }
    iVar2 = FUN_805f84d4(iVar5 << 4);
    if (iVar2 != 0) {
      iVar3 = 1;
      if (1 < iVar5) {
        if (1 < iVar5 + -1) {
          iVar4 = 0x20;
          iVar1 = iVar2;
          do {
            *(int *)(iVar1 + 0x14) = iVar2 + iVar4;
            iVar4 = iVar4 + 0x10;
            iVar3 = iVar3 + 1;
            iVar1 = iVar1 + 0x10;
          } while (iVar3 < iVar5 + -1);
        }
        iVar3 = iVar2 + 0x10;
        *(int *)(iVar5 * 0x10 + iVar2 + -0xc) = _DAT_8091db28;
        _DAT_8091db28 = iVar3;
      }
      DAT_80839740 = DAT_80839740 + 1;
      DAT_80839744 = DAT_80839744 + -1 + iVar5;
      if (DAT_80839748 < DAT_80839740) {
        DAT_8083973c = DAT_8083973c + iVar5;
        DAT_80839748 = DAT_80839740;
        return iVar2;
      }
      DAT_8083973c = DAT_8083973c + iVar5;
      return iVar2;
    }
  }
  return 0;
}


/* 0x803e17a8 */

int thunk_FUN_803e17dc(int param_1,int param_2)

{
  while (-1 < (int)((uint)*(ushort *)(param_2 + 8) << 0x10)) {
    if ((*(byte *)(param_1 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0) {
      param_2 = *(int *)(param_2 + 0x10);
    }
    else {
      param_2 = *(int *)(param_2 + 0x14);
    }
  }
  return param_2;
}


/* 0x803e17dc */

int FUN_803e17dc(int param_1,int param_2)

{
  while (-1 < (int)((uint)*(ushort *)(param_2 + 8) << 0x10)) {
    if ((*(byte *)(param_1 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0) {
      param_2 = *(int *)(param_2 + 0x10);
    }
    else {
      param_2 = *(int *)(param_2 + 0x14);
    }
  }
  return param_2;
}


/* 0x803e17f4 */

int thunk_FUN_803e183c(int param_1,int param_2,int param_3)

{
  while (-1 < (int)((uint)*(ushort *)(param_2 + 8) << 0x10)) {
    if (((*(byte *)(param_3 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0) ||
       ((*(byte *)(param_1 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0)) {
      param_2 = *(int *)(param_2 + 0x10);
    }
    else {
      param_2 = *(int *)(param_2 + 0x14);
    }
  }
  return param_2;
}


/* 0x803e183c */

int FUN_803e183c(int param_1,int param_2,int param_3)

{
  while (-1 < (int)((uint)*(ushort *)(param_2 + 8) << 0x10)) {
    if (((*(byte *)(param_3 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0) ||
       ((*(byte *)(param_1 + *(int *)(param_2 + 0xc)) & *(byte *)(param_2 + 10)) == 0)) {
      param_2 = *(int *)(param_2 + 0x10);
    }
    else {
      param_2 = *(int *)(param_2 + 0x14);
    }
  }
  return param_2;
}


/* 0x803e1854 */

bool FUN_803e1854(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  pbVar4 = param_1 + 1;
  bVar2 = 1;
  pbVar5 = param_2 + *param_2;
  uVar3 = (uint)*param_2 - (uint)*param_1;
  param_2 = param_2 + 1;
  pbVar6 = pbVar5;
  if (0 < (int)uVar3) {
    pbVar6 = pbVar5 + -uVar3;
  }
  for (; param_2 < pbVar6; param_2 = param_2 + 1) {
    if ((*param_2 & ~*pbVar4) != 0) {
      return false;
    }
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar2 = bVar2 & bVar1 == *param_2;
  }
  do {
    if (pbVar5 <= param_2) {
      pbVar6 = pbVar4 + -uVar3;
      if (((uint)bVar2 & uVar3 >> 0x1f) == 0) {
        return bVar2 == 0;
      }
      do {
        if (pbVar6 <= pbVar4) {
          return bVar2 == 0;
        }
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      } while (bVar1 == 0);
      return true;
    }
    bVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (bVar1 == 0);
  return false;
}


/* 0x803e1928 */

int FUN_803e1928(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 != 0) {
    iVar2 = FUN_803e1f24(param_2,1,*(undefined4 *)(*param_3 + 0xc));
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  }
  iVar1 = FUN_803e1a94(param_1,param_3);
  if (iVar1 != 0 && iVar2 != 0) {
    for (; (iVar1 != 0 && (*(int *)(iVar1 + 0x10) != iVar2)); iVar1 = *(int *)(iVar1 + 0x14)) {
    }
  }
  return iVar1;
}


/* 0x803e19d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e19d0(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar5 = *(byte **)(param_2 + 0xc);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if (*param_1 < *pbVar5) {
    bVar1 = *param_1;
  }
  else {
    bVar1 = *pbVar5;
  }
  uVar2 = (uint)bVar1;
  if (pbVar3 == (byte *)0x0) {
    pbVar3 = _DAT_8094d3d8;
  }
  else if (*pbVar3 <= uVar2) {
    uVar2 = (uint)*pbVar3;
  }
  pbVar3 = pbVar3 + param_3;
  pbVar4 = param_1 + param_3;
  pbVar5 = pbVar5 + param_3;
  while( true ) {
    if (param_1 + uVar2 <= pbVar4) {
      return 1;
    }
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    if ((*pbVar3 & (bVar1 ^ *pbVar5)) != 0) break;
    pbVar5 = pbVar5 + 1;
    pbVar3 = pbVar3 + 1;
  }
  return 0;
}


/* 0x803e1a94 */

undefined4 * FUN_803e1a94(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;

  param_2 = (undefined4 *)*param_2;
  bVar1 = *param_1;
  uVar2 = *(ushort *)(param_2 + 2);
  puVar8 = param_2;
  while (-1 < (int)((uint)uVar2 << 0x10)) {
    if ((param_1[puVar8[3]] & *(byte *)((int)puVar8 + 10)) == 0) {
      puVar8 = (undefined4 *)puVar8[4];
    }
    else {
      puVar8 = (undefined4 *)puVar8[5];
    }
    uVar2 = *(ushort *)(puVar8 + 2);
  }
  if (puVar8[4] != 0) {
    bVar1 = *(byte *)puVar8[4];
  }
  pbVar5 = param_1 + param_2[3];
  pbVar6 = (byte *)(puVar8[3] + param_2[3]);
  while( true ) {
    if (param_1 + bVar1 <= pbVar5) {
      if ((*(byte *)((int)puVar8 + 0xb) & 2) == 0) {
        return puVar8;
      }
      if (puVar8[5] == 0) {
        return puVar8;
      }
      return (undefined4 *)puVar8[5];
    }
    if (*pbVar5 != *pbVar6) break;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  }
  uVar3 = (uint)(*pbVar5 ^ *pbVar6);
  iVar4 = 7;
  while (uVar3 = (int)uVar3 >> 1, uVar3 != 0) {
    iVar4 = iVar4 + -1;
  }
  iVar10 = (int)pbVar5 - (int)param_1;
  uVar3 = ~(iVar4 + iVar10 * 8);
  puVar9 = puVar8;
  if (puVar8[4] != 0) goto LAB_803e1be0;
  while( true ) {
    puVar9 = (undefined4 *)puVar9[5];
LAB_803e1be0:
    if (puVar9 == (undefined4 *)0x0) break;
    if ((*(byte *)((int)puVar9 + 0xb) & 1) == 0) {
      iVar4 = FUN_803e19d0(param_1,puVar9,iVar10);
      if (iVar4 != 0) {
        return puVar9;
      }
    }
    else if ((int)uVar3 <= (int)*(short *)(puVar9 + 2)) {
      return puVar9;
    }
  }
  do {
    puVar8 = (undefined4 *)puVar8[1];
    for (psVar7 = (short *)*puVar8; psVar7 != (short *)0x0; psVar7 = *(short **)(psVar7 + 2)) {
      if ((*(byte *)((int)psVar7 + 3) & 1) == 0) {
        iVar4 = iVar10;
        if ((int)puVar8[3] < iVar10) {
          iVar4 = puVar8[3];
        }
        puVar9 = (undefined4 *)thunk_FUN_803e183c(param_1,puVar8,*(undefined4 *)(psVar7 + 4));
        if (puVar9 != (undefined4 *)0x0) {
          do {
            if (puVar9[4] == *(int *)(psVar7 + 4)) break;
            puVar9 = (undefined4 *)puVar9[5];
          } while (puVar9 != (undefined4 *)0x0);
          if ((puVar9 != (undefined4 *)0x0) &&
             (iVar4 = FUN_803e19d0(param_1,puVar9,iVar4), iVar4 != 0)) {
            return puVar9;
          }
        }
      }
      else if ((int)uVar3 <= (int)*psVar7) {
        return *(undefined4 **)(psVar7 + 4);
      }
    }
    if (puVar8 == param_2) {
      return (undefined4 *)0x0;
    }
  } while( true );
}


/* 0x803e1d24 */

void FUN_803e1d24(undefined4 param_1,uint param_2,int param_3)

{
  *(short *)(param_3 + 0x20) = (short)param_2;
  *(char *)(param_3 + 0x22) = (char)(0x80 >> (param_2 & 7));
  *(int *)(param_3 + 0x28) = param_3;
  *(int *)(param_3 + 0x24) = (int)param_2 >> 3;
  *(undefined2 *)(param_3 + 8) = 0xffff;
  *(undefined4 *)(param_3 + 0xc) = param_1;
  *(int *)(param_3 + 4) = param_3 + 0x18;
  *(undefined1 *)(param_3 + 0x23) = 4;
  *(undefined1 *)(param_3 + 0xb) = *(undefined1 *)(param_3 + 0x23);
  return;
}


/* 0x803e1d70 */

int FUN_803e1d70(byte *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar11 = *param_2;
  iVar10 = *(int *)(iVar11 + 0xc);
  bVar1 = *param_1;
  iVar6 = thunk_FUN_803e17dc(param_1,iVar11);
  pbVar4 = param_1 + iVar10;
  pbVar5 = (byte *)(*(int *)(iVar6 + 0xc) + iVar10);
  do {
    pbVar3 = pbVar5;
    pbVar2 = pbVar4;
    if (param_1 + bVar1 <= pbVar2) {
      *param_3 = 1;
      return iVar6;
    }
    pbVar4 = pbVar2 + 1;
    pbVar5 = pbVar3 + 1;
  } while (*pbVar3 == *pbVar2);
  *param_3 = 0;
  uVar8 = ((int)(pbVar2 + 1) - (int)param_1) * 8;
  for (uVar7 = (uint)(*pbVar2 ^ *pbVar3); uVar7 != 0; uVar7 = (int)uVar7 >> 1) {
    uVar8 = uVar8 - 1;
  }
  do {
    iVar6 = iVar11;
    if ((*(byte *)(iVar6 + 10) & param_1[*(int *)(iVar6 + 0xc)]) == 0) {
      iVar11 = *(int *)(iVar6 + 0x10);
    }
    else {
      iVar11 = *(int *)(iVar6 + 0x14);
    }
  } while ((uint)(int)*(short *)(iVar11 + 8) < uVar8);
  iVar10 = FUN_803e1d24(param_1,uVar8,param_4);
  iVar9 = *(int *)(iVar10 + 0x10);
  if ((*(byte *)(iVar6 + 10) & param_1[*(int *)(iVar6 + 0xc)]) == 0) {
    *(int *)(iVar6 + 0x10) = iVar10;
  }
  else {
    *(int *)(iVar6 + 0x14) = iVar10;
  }
  *(int *)(iVar11 + 4) = iVar10;
  *(int *)(iVar10 + 4) = iVar6;
  if ((*(byte *)(iVar10 + 10) & param_1[*(int *)(iVar10 + 0xc)]) == 0) {
    *(int *)(iVar10 + 0x14) = iVar11;
  }
  else {
    *(int *)(iVar10 + 0x14) = iVar9;
    *(int *)(iVar10 + 0x10) = iVar11;
  }
  return iVar9;
}


/* 0x803e1f24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_803e1f24(byte *param_1,int param_2,int param_3)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int local_28 [2];

  iVar13 = 0;
  uVar7 = (uint)*param_1;
  if ((int)_DAT_8091db2c < (int)(uint)*param_1) {
    uVar7 = _DAT_8091db2c;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (param_3 < (int)uVar7) {
    if (1 < param_3) {
      FUN_8061fd60(_DAT_8094d3d8 + 1,_DAT_8094d3d0 + 1,param_3 + -1);
    }
    FUN_8061fd60(param_1 + param_3,_DAT_8094d3d0 + param_3,uVar7 - param_3);
    for (puVar9 = _DAT_8094d3d0 + uVar7; (_DAT_8094d3d0 < puVar9 && (puVar9[-1] == '\0'));
        puVar9 = puVar9 + -1) {
    }
    iVar12 = (int)puVar9 - (int)_DAT_8094d3d0;
    if (param_3 < iVar12) {
      if ((int)uVar7 < DAT_8083974c) {
        FUN_80604a5c(_DAT_8094d3d0 + uVar7,DAT_8083974c - uVar7);
      }
      DAT_8083974c = iVar12;
      *_DAT_8094d3d0 = (char)iVar12;
      puVar4 = (undefined4 *)thunk_FUN_803e17dc(_DAT_8094d3d0,*_DAT_8091db24);
      if (iVar12 != 0) {
        iVar5 = FUN_806046d0(_DAT_8094d3d0,puVar4[3],iVar12);
        puVar4 = (undefined4 *)((uint)puVar4 & -(uint)(iVar5 == 0));
      }
      if (puVar4 != (undefined4 *)0x0 || param_2 != 0) {
        return puVar4;
      }
      iVar5 = FUN_805f84d4(_DAT_8091db2c + 0x30);
      if (iVar5 == 0) {
        return (undefined4 *)0x0;
      }
      iVar10 = iVar5 + 0x30;
      FUN_80604a5c(iVar5,_DAT_8091db2c + 0x30);
      FUN_8061fd60(_DAT_8094d3d0,iVar10,iVar12);
      puVar4 = (undefined4 *)FUN_803e1d70(iVar10,_DAT_8091db24,local_28,iVar5);
      if (local_28[0] != 0) {
        FUN_800f5450(s_rn_addmask__mask_impossibly_alre_80839750,0,0,0,0,0,0);
        FUN_805f84f8(iVar5);
        return puVar4;
      }
      pbVar8 = (byte *)(iVar10 + iVar12);
      bVar1 = true;
      for (pbVar11 = (byte *)(iVar10 + param_3); (pbVar11 < pbVar8 && (*pbVar11 == 0xff));
          pbVar11 = pbVar11 + 1) {
      }
      sVar3 = (short)iVar10;
      sVar2 = (short)pbVar11;
      sVar6 = sVar2 - sVar3;
      if (pbVar11 != pbVar8) {
        uVar7 = 0x80;
        if ((*pbVar11 & 0x80) != 0) {
          do {
            uVar7 = (int)uVar7 >> 1;
            iVar13 = iVar13 + 1;
          } while ((*pbVar11 & uVar7) != 0);
        }
        if ((*pbVar11 != (&DAT_80839730)[iVar13]) || (sVar6 = sVar2 - sVar3, pbVar11 != pbVar8 + -1)
           ) {
          bVar1 = false;
          sVar6 = sVar2 - sVar3;
        }
      }
      *(short *)(puVar4 + 2) = ~((short)iVar13 + sVar6 * 8);
      if (bVar1) {
        *(byte *)((int)puVar4 + 0xb) = *(byte *)((int)puVar4 + 0xb) | 1;
        return puVar4;
      }
      return puVar4;
    }
    if (DAT_8083974c <= (int)uVar7) {
      DAT_8083974c = iVar12;
    }
  }
  return _DAT_8091db24 + 0xb;
}


/* 0x803e2248 */

undefined4 FUN_803e2248(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;

  if (*param_1 <= *param_2) {
    if (*param_1 != *param_2) {
      return 0;
    }
    pbVar3 = param_1 + *param_1;
    do {
      if (pbVar3 <= param_1) {
        return 0;
      }
      bVar1 = *param_1;
      bVar2 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    } while (bVar1 <= bVar2);
  }
  return 1;
}


/* 0x803e22b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_803e22b4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined1 auStack_60 [80];

  if (_DAT_8091db28 == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)FUN_803e168c();
  }
  else {
    DAT_80839744 = DAT_80839744 + -1;
    DAT_80839740 = DAT_80839740 + 1;
    puVar3 = _DAT_8091db28;
    _DAT_8091db28 = *(undefined2 **)(_DAT_8091db28 + 2);
    if (DAT_80839748 < DAT_80839740) {
      DAT_80839748 = DAT_80839740;
    }
  }
  if (puVar3 == (undefined2 *)0x0) {
    DAT_80839780 = DAT_80839780 + 1;
    iVar1 = FUN_800eee08(2);
    if ((DAT_8083977c == 0) || (uVar2 = FUN_800eeed0(DAT_8083977c,2), 0xe0f < uVar2)) {
      FUN_805f2cf0(auStack_60,&DAT_80839784,DAT_80839780);
      FUN_805e5090(auStack_60,*(undefined4 *)(_DAT_809691e8 + 4));
      FUN_800cfcf0(0x1b6,auStack_60);
      DAT_80839780 = 0;
      DAT_8083977c = iVar1;
    }
    FUN_800f5450(s_Mask_for_route_not_entered_80839788,0,0,0,0,0,0);
    puVar3 = (undefined2 *)0x0;
  }
  else {
    FUN_80604a5c(puVar3,0x10);
    *puVar3 = *(undefined2 *)(param_1 + 2);
    *(undefined1 *)((int)puVar3 + 3) = *(undefined1 *)((int)param_1 + 0xb);
    if ((*(byte *)((int)param_1 + 0xb) & 1) == 0) {
      *(undefined4 *)(puVar3 + 4) = param_1[4];
    }
    else {
      *(undefined4 **)(puVar3 + 4) = param_1;
    }
    *(undefined4 *)(puVar3 + 2) = param_2;
    *param_1 = puVar3;
  }
  return puVar3;
}


/* 0x803e2468 */

undefined4 * FUN_803e2468(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int *piVar14;
  int local_40 [3];
  ushort local_32;

  iVar6 = 0;
  sVar12 = 0;
  local_32 = 0;
  piVar14 = (int *)*param_3;
  iVar13 = 0;
  if (param_2 != 0) {
    iVar6 = FUN_803e1f24(param_2,0,piVar14[3]);
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
    sVar12 = *(short *)(iVar6 + 8);
    iVar13 = *(int *)(iVar6 + 0xc);
    local_32 = ~*(ushort *)(iVar6 + 8);
  }
  *param_4 = 0;
  param_4[6] = 0;
  puVar4 = (undefined4 *)FUN_803e1d70(param_1,param_3,local_40,param_4);
  puVar9 = puVar4;
  puVar3 = puVar4;
  if (local_40[0] != 0) {
    while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
      if (puVar2[4] == iVar13) {
        return (undefined4 *)0x0;
      }
      if ((iVar13 == 0) ||
         ((puVar2[4] != 0 &&
          (((sVar12 < *(short *)(puVar2 + 2) || (iVar7 = FUN_803e1854(iVar13,puVar2[4]), iVar7 != 0)
            ) || (iVar7 = FUN_803e2248(iVar13,puVar2[4]), iVar7 != 0)))))) break;
      puVar9 = puVar2;
      puVar3 = (undefined4 *)puVar2[5];
    }
    if (puVar2 == puVar4) {
      param_4[5] = puVar9;
      *(undefined1 *)((int)param_4 + 0xb) = *(undefined1 *)((int)puVar9 + 0xb);
      iVar7 = puVar9[1];
      param_4[1] = iVar7;
      puVar9[1] = param_4;
      puVar4 = param_4;
      if (*(undefined4 **)(iVar7 + 0x10) == puVar9) {
        *(undefined4 **)(iVar7 + 0x10) = param_4;
      }
      else {
        *(undefined4 **)(iVar7 + 0x14) = param_4;
      }
    }
    else {
      param_4[5] = puVar9[5];
      puVar9[5] = param_4;
      param_4[1] = puVar9;
      if (param_4[5] != 0) {
        *(undefined4 **)(param_4[5] + 4) = param_4;
      }
    }
    param_4[3] = param_1;
    *(undefined2 *)(param_4 + 2) = 0xffff;
    *(undefined1 *)((int)param_4 + 0xb) = 4;
    puVar9 = param_4;
  }
  if (iVar13 != 0) {
    puVar9[4] = iVar13;
    *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(iVar6 + 8);
    *(byte *)((int)puVar9 + 0xb) = *(byte *)((int)puVar9 + 0xb) | *(byte *)(iVar6 + 0xb) & 1;
  }
  piVar10 = (int *)puVar4[1];
  if (local_40[0] == 0) {
    uVar1 = *(ushort *)(piVar10 + 2);
    if ((undefined4 *)piVar10[5] == puVar4) {
      piVar8 = (int *)piVar10[4];
    }
    else {
      piVar8 = (int *)piVar10[5];
    }
    piVar11 = piVar10;
    if ((int)((uint)*(ushort *)(piVar8 + 2) << 0x10) < 0) {
      for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[5]) {
        if (((piVar8[4] != 0) && ((short)~uVar1 <= *(short *)(piVar8 + 2))) && (*piVar8 == 0)) {
          iVar6 = FUN_803e22b4(piVar8,0);
          *piVar11 = iVar6;
          if (iVar6 != 0) {
            piVar11 = (int *)(iVar6 + 4);
          }
        }
      }
    }
    else if (*piVar8 != 0) {
      for (psVar5 = (short *)*piVar8; (psVar5 != (short *)0x0 && (*psVar5 < (short)~uVar1));
          psVar5 = *(short **)(psVar5 + 2)) {
        piVar8 = (int *)(psVar5 + 2);
      }
      *piVar10 = (int)psVar5;
      *piVar8 = 0;
    }
  }
  if ((iVar13 != 0) &&
     ((int)((uint)local_32 << 0x10) <= (int)((uint)*(ushort *)(piVar10 + 2) << 0x10))) {
    sVar12 = *(short *)(puVar9 + 2);
    while (((int)((uint)local_32 << 0x10) >> 0x10 <= (int)*(short *)((int *)piVar10[1] + 2) &&
           (piVar10 != piVar14))) {
      piVar10 = (int *)piVar10[1];
    }
    for (psVar5 = (short *)*piVar10; psVar5 != (short *)0x0; psVar5 = *(short **)(psVar5 + 2)) {
      if (sVar12 <= *psVar5) {
        if (sVar12 < *psVar5) break;
        if ((*(byte *)((int)psVar5 + 3) & 1) == 0) {
          iVar6 = *(int *)(psVar5 + 4);
        }
        else {
          iVar6 = *(int *)(*(int *)(psVar5 + 4) + 0x10);
          if ((*(byte *)((int)puVar9 + 0xb) & 1) != 0) {
            FUN_800f5450(s_Non_unique_normal_route__mask_no_808397a4,0,0,0,0,0,0);
            return puVar9;
          }
        }
        if (iVar6 == iVar13) {
          *(int *)(psVar5 + 6) = *(int *)(psVar5 + 6) + 1;
          *puVar9 = psVar5;
          return puVar9;
        }
        iVar7 = FUN_803e1854(iVar13,iVar6);
        if ((iVar7 != 0) || (iVar6 = FUN_803e2248(iVar13,iVar6), iVar6 != 0)) break;
      }
      piVar10 = (int *)(psVar5 + 2);
    }
    iVar13 = FUN_803e22b4(puVar9,*piVar10);
    *piVar10 = iVar13;
  }
  return puVar9;
}


/* 0x803e28dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803e28dc(byte *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;

  piVar5 = (int *)*param_3;
  piVar1 = (int *)thunk_FUN_803e17dc(param_1,piVar5);
  uVar6 = piVar5[3];
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((*param_1 != uVar6) &&
     (iVar2 = FUN_806046d0(param_1 + uVar6,piVar1[3] + uVar6,*param_1 - uVar6), iVar2 != 0)) {
    return (int *)0x0;
  }
  piVar8 = piVar1;
  if (param_2 != 0) {
    iVar2 = FUN_803e1f24(param_2,1,uVar6);
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    iVar3 = piVar1[4];
    while (iVar3 != *(int *)(iVar2 + 0xc)) {
      piVar8 = (int *)piVar8[5];
      if (piVar8 == (int *)0x0) {
        return (int *)0x0;
      }
      iVar3 = piVar8[4];
    }
  }
  if ((piVar8[4] != 0) && (iVar2 = *piVar8, iVar2 != 0)) {
    if ((*(byte *)((int)piVar8 + 0xb) & 1) == 0) {
      if (*(int *)(iVar2 + 8) == piVar8[4]) {
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
        if (*(int *)(iVar2 + 0xc) < 0) goto LAB_803e2aa4;
      }
      else {
        FUN_800f5450(s_rn_delete__inconsistent_annotati_808397f4,0,0,0,0,0,0);
      }
    }
    else {
      if ((*(int **)(iVar2 + 8) != piVar8) || (0 < *(int *)(iVar2 + 0xc))) {
        FUN_800f5450(s_rn_delete__inconsistent_annotati_808397d0,0,0,0,0,0,0);
        return (int *)0x0;
      }
LAB_803e2aa4:
      piVar7 = (int *)piVar1[1];
      if ((short)~*(ushort *)(piVar8 + 2) <= *(short *)((int *)piVar1[1] + 2)) {
        do {
          piVar4 = piVar7;
          if (*(short *)((int *)piVar4[1] + 2) < (short)~*(ushort *)(piVar8 + 2)) break;
          piVar7 = (int *)piVar4[1];
        } while (piVar4 != piVar5);
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          do {
            if (iVar3 == iVar2) {
              *piVar4 = *(int *)(iVar3 + 4);
              DAT_80839740 = DAT_80839740 + -1;
              DAT_80839744 = DAT_80839744 + 1;
              iVar2 = iVar3;
              *(int *)(iVar3 + 4) = _DAT_8091db28;
              _DAT_8091db28 = iVar2;
              break;
            }
            piVar4 = (int *)(iVar3 + 4);
            iVar3 = *(int *)(iVar3 + 4);
          } while (iVar3 != 0);
          if (iVar3 != 0) goto LAB_803e2b58;
        }
        FUN_800f5450(s_rn_delete__couldn_t_find_our_ann_80839818,0,0,0,0,0,0);
        if ((*(byte *)((int)piVar8 + 0xb) & 1) != 0) {
          return (int *)0x0;
        }
      }
    }
  }
LAB_803e2b58:
  if ((*(byte *)((int)piVar8 + 0xb) & 2) != 0) {
    return (int *)0x0;
  }
  piVar7 = (int *)piVar8[1];
  piVar5 = (int *)piVar1[5];
  if (piVar5 == (int *)0x0) {
    if ((int *)piVar7[4] == piVar8) {
      piVar1 = (int *)piVar7[5];
    }
    else {
      piVar1 = (int *)piVar7[4];
    }
    iVar2 = piVar7[1];
    if (*(int **)(iVar2 + 0x14) == piVar7) {
      *(int **)(iVar2 + 0x14) = piVar1;
    }
    else {
      *(int **)(iVar2 + 0x10) = piVar1;
    }
    piVar1[1] = iVar2;
    if (*piVar7 != 0) {
      if ((int)((uint)*(ushort *)(piVar1 + 2) << 0x10) < 0) {
        iVar2 = *piVar7;
        iVar3 = iVar2;
        if (iVar2 != 0 && piVar1 != (int *)0x0) {
          do {
            iVar2 = iVar3;
            if (iVar3 == *piVar1) {
              iVar2 = *(int *)(iVar3 + 4);
              *piVar1 = 0;
              *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
              if (*(int *)(iVar3 + 0xc) < 0) {
                DAT_80839740 = DAT_80839740 + -1;
                DAT_80839744 = DAT_80839744 + 1;
                *(int *)(iVar3 + 4) = _DAT_8091db28;
                _DAT_8091db28 = iVar3;
              }
            }
            piVar1 = (int *)piVar1[5];
            iVar3 = iVar2;
          } while (iVar2 != 0 && piVar1 != (int *)0x0);
        }
        if (iVar2 != 0) {
          FUN_800f5450(s__s__x_at__x_80839864,s_rn_delete__Orphaned_Mask_80839874,iVar2,piVar1,0,0,0
                      );
        }
      }
      else {
        for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
          piVar1 = (int *)(iVar2 + 4);
        }
        *piVar1 = *piVar7;
      }
    }
    piVar1 = piVar8 + 6;
    if (piVar7 != piVar1) {
      FUN_805e4eb0(piVar7,piVar1,0x18);
      *(int **)(piVar7[4] + 4) = piVar7;
      *(int **)(piVar7[5] + 4) = piVar7;
      iVar2 = piVar8[7];
      if (*(int **)(iVar2 + 0x10) == piVar1) {
        *(int **)(iVar2 + 0x10) = piVar7;
      }
      else {
        *(int **)(iVar2 + 0x14) = piVar7;
      }
    }
    goto LAB_803e2e10;
  }
  if (piVar8 == piVar1) {
    piVar5[1] = (int)piVar7;
    piVar1 = piVar5;
    if ((int *)piVar7[4] == piVar8) {
      piVar7[4] = (int)piVar5;
    }
    else {
      piVar7[5] = (int)piVar5;
    }
  }
  else {
    piVar5 = piVar1;
    if (piVar1 != (int *)0x0) {
      do {
        if ((int *)piVar5[5] == piVar8) break;
        piVar5 = (int *)piVar5[5];
      } while (piVar5 != (int *)0x0);
      if (piVar5 != (int *)0x0) {
        piVar5[5] = piVar8[5];
        if (piVar8[5] != 0) {
          *(int **)(piVar8[5] + 4) = piVar5;
        }
        goto LAB_803e2c20;
      }
    }
    FUN_800f5450(s_rn_delete__couldn_t_find_us_80839844,0,0,0,0,0,0);
  }
LAB_803e2c20:
  piVar8[5] = 0;
  piVar5 = piVar1 + 6;
  if ((*(byte *)((int)piVar8 + 0x23) & 4) != 0) {
    FUN_805e4eb0(piVar5,piVar8 + 6,0x18);
    iVar2 = piVar8[7];
    if (*(int **)(iVar2 + 0x10) == piVar8 + 6) {
      *(int **)(iVar2 + 0x10) = piVar5;
    }
    else {
      *(int **)(iVar2 + 0x14) = piVar5;
    }
    *(int **)(piVar1[10] + 4) = piVar5;
    *(int **)(piVar1[0xb] + 4) = piVar5;
  }
LAB_803e2e10:
  *(byte *)((int)piVar8 + 0xb) = *(byte *)((int)piVar8 + 0xb) & 0xfb;
  *(byte *)((int)piVar8 + 0x23) = *(byte *)((int)piVar8 + 0x23) & 0xfb;
  *piVar8 = 0;
  piVar8[6] = 0;
  return piVar8;
}


/* 0x803e2e60 */

int FUN_803e2e60(int *param_1,code *param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  uVar1 = *(ushort *)(iVar4 + 8);
  while (-1 < (int)((uint)uVar1 << 0x10)) {
    iVar4 = *(int *)(iVar4 + 0x10);
    uVar1 = *(ushort *)(iVar4 + 8);
  }
  do {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 0x14);
    iVar5 = iVar4;
    while ((iVar2 == iVar5 && ((*(byte *)(iVar5 + 0xb) & 2) == 0))) {
      iVar5 = *(int *)(iVar5 + 4);
      iVar2 = *(int *)(*(int *)(iVar5 + 4) + 0x14);
    }
    iVar5 = *(int *)(*(int *)(iVar5 + 4) + 0x14);
    while (-1 < (int)((uint)*(ushort *)(iVar5 + 8) << 0x10)) {
      iVar5 = *(int *)(iVar5 + 0x10);
    }
    while (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x14);
      if ((*(byte *)(iVar4 + 0xb) & 2) == 0) {
        iVar3 = (*param_2)(iVar4,param_3);
        iVar4 = iVar2;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      else {
        iVar4 = iVar2;
      }
    }
    iVar4 = iVar5;
  } while ((*(byte *)(iVar5 + 0xb) & 2) == 0);
  return 0;
}


/* 0x803e2f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e2f64(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*param_1 == 0) {
    piVar2 = (int *)FUN_805f84d4(0x74);
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      FUN_80604a5c(piVar2,0x74);
      *param_1 = (int)piVar2;
      iVar3 = FUN_803e1d24(_DAT_8094d3d4,param_2,piVar2 + 0xb);
      *(int **)(iVar3 + 0x14) = piVar2 + 0x17;
      *(int *)(iVar3 + 4) = iVar3;
      iVar4 = *(int *)(iVar3 + 0x10);
      *(undefined1 *)(iVar3 + 0xb) = 6;
      *(undefined1 *)(iVar4 + 0xb) = *(undefined1 *)(iVar3 + 0xb);
      *(ushort *)(iVar4 + 8) = ~(ushort)param_2;
      FUN_805e4eb0(piVar2 + 0x17,iVar4,0x18);
      uVar1 = 1;
      piVar2[0x1a] = _DAT_8094d3d8;
      piVar2[3] = (int)FUN_803e2468;
      piVar2[5] = (int)FUN_803e28dc;
      piVar2[7] = (int)FUN_803e1a94;
      piVar2[8] = (int)FUN_803e1928;
      piVar2[10] = (int)FUN_803e2e60;
      *piVar2 = iVar3;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x803e3080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e3080(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;

  for (iVar2 = _DAT_8091db68; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    if (_DAT_8091db2c < *(int *)(iVar2 + 0x28)) {
      _DAT_8091db2c = *(int *)(iVar2 + 0x28);
    }
  }
  if (_DAT_8091db2c == 0) {
    FUN_800f5450(s_rn_init__radix_functions_require_80839890,0,0,0,0,0,0);
  }
  else {
    _DAT_8094d3d4 = FUN_805f84d4(_DAT_8091db2c * 3);
    if (_DAT_8094d3d4 == 0) {
      FUN_803f1e48(s_rn_init_808398c4);
    }
    FUN_80604a5c(_DAT_8094d3d4,_DAT_8091db2c * 3);
    puVar3 = (undefined1 *)(_DAT_8094d3d4 + _DAT_8091db2c);
    puVar1 = puVar3 + _DAT_8091db2c;
    _DAT_8094d3d8 = puVar3;
    _DAT_8094d3d0 = puVar1;
    for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
      *puVar3 = 0xff;
    }
    iVar2 = FUN_803e2f64(&DAT_8091db24,0);
    if (iVar2 == 0) {
      FUN_803f1e48(s_rn_init_2_808398cc);
    }
  }
  return;
}


/* 0x803e31d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e31d0(void)

{
  _DAT_8094d3e0 = 0;
  _DAT_8094d3e8 = &DAT_8094d3e0;
  _DAT_8094d3ec = FUN_803f1f50(1,4,0x8094d3f0);
  return;
}


/* 0x803e321c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e321c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 8);
  DAT_808398e4 = *(undefined4 *)(iVar5 + 0xc);
  iVar4 = 0;
  for (piVar3 = (int *)_DAT_8094d3e0; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((((*(char *)((int)piVar3 + 0x4d) == '\0') ||
         (*(char *)((int)piVar3 + 0x4d) == *(char *)(iVar5 + 9))) &&
        ((piVar3[7] == 0 || (piVar3[7] == *(int *)(iVar5 + 0x10))))) &&
       ((piVar3[5] == 0 || (piVar3[5] == *(int *)(iVar5 + 0xc))))) {
      if (iVar4 != 0) {
        iVar1 = FUN_80400650(DAT_80839d20,param_1,0,1000000000,1);
        if (iVar1 != 0) {
          iVar2 = FUN_803f142c(iVar4 + 0x50,&DAT_808398e0,iVar1,0);
          if (iVar2 == 0) {
            FUN_804001f0(iVar1);
          }
          else {
            FUN_803f1028(iVar4,iVar4 + 0x50,0);
            if (*(int *)(iVar4 + 0xd0) != 0) {
              (**(code **)(iVar4 + 0xd0))(iVar4,*(undefined4 *)(iVar4 + 0xd4),1);
            }
          }
        }
      }
      iVar4 = piVar3[9];
    }
  }
  if (iVar4 == 0) {
    FUN_804001f0(param_1);
    _DAT_80ae4090 = _DAT_80ae4090 + 1;
    _DAT_80ae4094 = _DAT_80ae4094 + -1;
  }
  else {
    iVar5 = FUN_803f142c(iVar4 + 0x50,&DAT_808398e0,param_1,0);
    if (iVar5 == 0) {
      FUN_804001f0(param_1);
    }
    else {
      FUN_803f1028(iVar4,iVar4 + 0x50,0);
      if (*(int *)(iVar4 + 0xd0) != 0) {
        (**(code **)(iVar4 + 0xd0))(iVar4,*(undefined4 *)(iVar4 + 0xd4),1);
      }
    }
  }
  return;
}


/* 0x803e3410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e3410(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;

  iVar6 = *(int *)(param_2 + 8);
  uVar3 = *(ushort *)(param_2 + 2) & 0x10;
  uVar7 = uVar3 | 0x20;
  if ((*(uint *)(iVar6 + 0x40) & 8) == 0) {
    if ((uint)(*(int *)(param_1 + 8) - **(int **)(param_1 + 0x1c)) < 0x14) {
      param_1 = FUN_803ee308(param_1,0x14,0);
    }
    else {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x14;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x14;
    }
    if (param_1 == 0) {
      return 0x37;
    }
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x14;
    }
    iVar4 = *(int *)(param_1 + 8);
    *(undefined1 *)(iVar4 + 1) = 0;
    *(undefined2 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 9) = *(undefined1 *)(iVar6 + 0x4d);
    uVar1 = (undefined1)DAT_808396e8;
    *(short *)(iVar4 + 2) = (short)*(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar6 + 0x1c);
    *(undefined4 *)(iVar4 + 0x10) = param_3;
    *(undefined1 *)(iVar4 + 8) = uVar1;
    uVar5 = *(undefined4 *)(iVar6 + 0x58);
  }
  else {
    if ((*(uint *)(param_1 + 0xc) < 0x14) && (param_1 = FUN_803ee580(param_1,0x14), param_1 == 0)) {
      return 0x37;
    }
    if (*(short *)(*(int *)(param_1 + 8) + 4) == 0) {
      sVar2 = _DAT_8091db18 + 1;
      *(short *)(*(int *)(param_1 + 8) + 4) = _DAT_8091db18;
      _DAT_8091db18 = sVar2;
    }
    uVar5 = 0;
    uVar7 = uVar3 | 0x22;
    _DAT_80ae40bc = _DAT_80ae40bc + 1;
  }
  uVar5 = FUN_803dfce0(param_1,uVar5,iVar6 + 0x2c,uVar7,*(undefined4 *)(iVar6 + 0x5c));
  return uVar5;
}


/* 0x803e3588 */

undefined4 FUN_803e3588(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 + 8);
  if (param_3 == 0) {
    if (param_4 == 2) {
      uVar1 = 0;
      if (param_1 == 1) {
        if (*param_5 == 0) {
          uVar1 = 0x16;
        }
        else if (*(uint *)(*param_5 + 0xc) < 4) {
          uVar1 = 0x16;
        }
        else {
          if (**(int **)(*param_5 + 8) == 0) {
            uVar2 = *(uint *)(iVar4 + 0x40) & 0xfffffff7;
          }
          else {
            uVar2 = *(uint *)(iVar4 + 0x40) | 8;
          }
          *(uint *)(iVar4 + 0x40) = uVar2;
        }
        if (*param_5 != 0) {
          FUN_804001b0(*param_5);
        }
      }
      else {
        iVar3 = FUN_803ee15c(0,10,0x80,1);
        *param_5 = iVar3;
        if (*param_5 == 0) {
          uVar1 = 0x37;
        }
        else {
          *(undefined4 *)(*param_5 + 0xc) = 4;
          **(uint **)(*param_5 + 8) = *(uint *)(iVar4 + 0x40) & 8;
        }
      }
    }
    else if (param_4 < 100) {
      uVar1 = FUN_803e09ac(param_1,param_2,0,param_4,param_5);
    }
    else {
      uVar1 = FUN_803e3a10(param_1,param_4,param_2,param_5);
    }
  }
  else {
    uVar1 = 0x16;
    if ((param_1 == 1) && (uVar1 = 0x16, *param_5 != 0)) {
      FUN_804001b0(*param_5);
      uVar1 = 0x16;
    }
  }
  return uVar1;
}


/* 0x803e3724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e3724(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 8);
  if (param_2 == 0xb) {
    iVar4 = FUN_803db5e8(param_1,param_3,param_4,param_5);
    return iVar4;
  }
  switch(param_2) {
  case 0:
    if (iVar5 != 0) {
      FUN_803f1e48(s_rip_attach_808398f8);
    }
    iVar4 = 0xd;
    if ((((*(ushort *)(param_1 + 6) & 0x80) != 0) &&
        (iVar4 = FUN_803f1074(param_1,DAT_808398f0,DAT_808398f4), iVar4 == 0)) &&
       (iVar4 = FUN_803dc7b0(param_1,&DAT_8094d3e8), iVar4 == 0)) {
      *(char *)(*(int *)(param_1 + 8) + 0x4d) = (char)param_4;
    }
    break;
  case 2:
    iVar2 = *(int *)(param_4 + 8);
    if (*(int *)(param_4 + 0xc) == 0x10) {
      if (_DAT_8091daec == 0) {
        iVar4 = 0x31;
      }
      else if ((*(char *)(iVar2 + 1) == '\x02') || (*(char *)(iVar2 + 1) == '\x03')) {
        if ((*(int *)(iVar2 + 4) == 0) || (iVar1 = FUN_803d7038(iVar2), iVar1 != 0)) {
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar2 + 4);
        }
        else {
          iVar4 = 0x31;
        }
      }
      else {
        iVar4 = 0x31;
      }
    }
    else {
      iVar4 = 0x16;
    }
    break;
  case 3:
  case 5:
  case 8:
  case 0xd:
  case 0xe:
  case 0x11:
    iVar4 = 0x2d;
    break;
  case 4:
    iVar2 = *(int *)(param_4 + 8);
    if (*(int *)(param_4 + 0xc) == 0x10) {
      if (_DAT_8091daec == 0) {
        iVar4 = 0x31;
      }
      else if ((*(char *)(iVar2 + 1) == '\x02') || (*(char *)(iVar2 + 1) == '\x03')) {
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar2 + 4);
        FUN_803f08f0(param_1);
      }
      else {
        iVar4 = 0x2f;
      }
    }
    else {
      iVar4 = 0x16;
    }
    break;
  case 6:
    if ((*(ushort *)(param_1 + 6) & 2) == 0) {
      iVar4 = 0x39;
      break;
    }
  case 10:
    FUN_803f0a6c(param_1);
  case 1:
    if (iVar5 == 0) {
      FUN_803f1e48(s_rip_detach_80839904);
    }
    FUN_803dce3c(iVar5);
    break;
  case 7:
    FUN_803f0de8(param_1);
    break;
  case 9:
    if ((*(ushort *)(param_1 + 6) & 2) == 0) {
      iVar4 = 0x39;
      if (param_4 == 0) break;
      uVar3 = *(undefined4 *)(*(int *)(param_4 + 8) + 4);
    }
    else {
      iVar4 = 0x38;
      if (param_4 != 0) break;
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
    }
    iVar4 = FUN_803e3410(param_3,param_1,uVar3);
    param_3 = 0;
    break;
  default:
    FUN_803f1e48(s_rip_usrreq_80839910);
    break;
  case 0xc:
    return 0;
  case 0xf:
    FUN_803dcf0c(iVar5,param_4);
    break;
  case 0x10:
    FUN_803dcf70(iVar5,param_4);
  }
  if (param_3 != 0) {
    FUN_804001f0(param_3);
  }
  return iVar4;
}


/* 0x803e3a10 */

undefined4 FUN_803e3a10(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;

  uVar1 = 0x16;
  if (param_4 == (int *)0x0) {
    uVar1 = 0x16;
  }
  else {
    if (param_1 == 1) {
      uVar1 = 0x2d;
      if (DAT_8083a268 != (code *)0x0) {
        uVar1 = (*DAT_8083a268)(param_2,param_3,*param_4);
      }
    }
    if (*param_4 != 0) {
      FUN_804001b0(*param_4);
    }
  }
  return uVar1;
}


/* 0x803e3a9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e3a9c(int param_1)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_8094d3e0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if ((piVar1[0xb] != 0) && (*(int *)(piVar1[0xb] + 0x40) == param_1)) {
      FUN_803e4070(piVar1[0xb]);
      piVar1[0xb] = 0;
    }
  }
  return;
}


/* 0x803e3b0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e3b0c(void)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_8094d3e0; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((piVar1[0xb] != 0) && (*(int *)(piVar1[0xb] + 0x3c) != 0)) &&
       ((*(ushort *)(*(int *)(piVar1[0xb] + 0x3c) + 0x1a) & 1) == 0)) {
      FUN_803e4070(piVar1[0xb]);
      piVar1[0xb] = 0;
    }
  }
  return;
}


/* 0x803e3bdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e3bdc(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  FUN_805f2918(s___8_8s___5_5s___6_6s___6_6s___18_8083991c,&DAT_80839950,s_Proto_80839954,
               s_Recv_Q_8083995c,s_Send_Q_80839964,s_Local_Address_8083996c,
               s_Foreign_Address_8083997c,s_Route_8083998c);
  pcVar3 = s________808399e4;
  pcVar4 = s____________________808399ec;
  pcVar5 = s____________________80839a00;
  pcVar6 = s_________80839a14;
  FUN_805f2918(s___8_8s___5_5s___6_6s___6_6s___18_80839994,s__________808399c8,s_______808399d4,
               s________808399dc,s________808399e4,s____________________808399ec,
               s____________________80839a00,s_________80839a14);
  for (piVar2 = (int *)_DAT_8094d3e0; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = piVar2[9];
    FUN_805f2918(s___8x_80839a1c,piVar2);
    FUN_805f2918(s___5_5s__6ld__6ld_80839a24,&DAT_80839a38,*(undefined4 *)(iVar1 + 0x50),
                 *(undefined4 *)(iVar1 + 0x90),pcVar3,pcVar4,pcVar5,pcVar6);
    FUN_803f95fc(piVar2 + 0x14,0);
    FUN_803f95fc(piVar2 + 0x15,0);
    pcVar3 = (char *)piVar2[0xe];
    pcVar4 = (char *)piVar2[0xf];
    FUN_805f2918(s_0x_lx_80839a3c,piVar2[0xb],piVar2[0xc],piVar2[0xd]);
  }
  return;
}


/* 0x803e3d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e3d40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  for (piVar6 = _DAT_8091db68; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[7]) {
    if (piVar6[8] != 0) {
      (*(code *)piVar6[8])(param_1 + *piVar6 * 4,piVar6[9]);
    }
  }
  iVar1 = FUN_805f84d4(0x205940);
  iVar5 = 0;
  if (iVar1 != 0) {
    iVar4 = 0xd4;
    iVar3 = iVar1;
    do {
      iVar2 = iVar1 + iVar4;
      iVar4 = iVar4 + 0xd4;
      *(int *)(iVar3 + 0x98) = iVar2;
      *(undefined4 *)(iVar3 + 0xa0) = 0x200;
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0xd4;
    } while (iVar5 < 9999);
    *(undefined4 *)(iVar1 + 0x205904) = 0;
    *(undefined4 *)(iVar1 + 0x20590c) = 0x200;
    _DAT_8091db34 = 10000;
    DAT_80839a50 = 10000;
    _DAT_8091db38 = iVar1;
  }
  return;
}


/* 0x803e3e24 */

undefined4 FUN_803e3e24(void)

{
  FUN_803e3080();
  FUN_803e3d40(0x80ae4190);
  return 0;
}


/* 0x803e3e54 */

void FUN_803e3e54(int *param_1)

{
  int iVar1;

  if (((*param_1 == 0) || (*(int *)(*param_1 + 0x3c) == 0)) ||
     ((*(ushort *)(*param_1 + 0x34) & 1) == 0)) {
    iVar1 = FUN_803e3eb0(param_1 + 1,1);
    *param_1 = iVar1;
  }
  return;
}


/* 0x803e3eb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e3eb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [4];
  int local_4c;
  int local_28 [2];

  iVar3 = 0;
  uVar4 = 7;
  local_28[0] = 0;
  iVar2 = *(int *)((uint)*(byte *)(param_1 + 1) * 4 + -0x7f51be70);
  uVar1 = FUN_803f1c70();
  if (((iVar2 == 0) || (iVar2 = (**(code **)(iVar2 + 0x1c))(param_1,iVar2), iVar2 == 0)) ||
     ((*(byte *)(iVar2 + 0xb) & 2) != 0)) {
    _DAT_80ae4216 = _DAT_80ae4216 + 1;
  }
  else {
    local_28[0] = iVar2;
    if ((param_2 == 0) || ((*(ushort *)(iVar2 + 0x34) & 0x100) == 0)) {
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
      goto LAB_803e403c;
    }
    iVar3 = FUN_803e5650(0xb,param_1,0,0,0,local_28);
    if (iVar3 == 0) {
      if ((local_28[0] == 0) || (uVar4 = 0xb, (*(ushort *)(local_28[0] + 0x34) & 0x200) == 0))
      goto LAB_803e403c;
    }
    else {
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
      local_28[0] = iVar2;
    }
  }
  if ((param_2 != 0) &&
     (FUN_80604a5c(auStack_50,0x24), local_4c = param_1, DAT_8083a270 != (code *)0x0)) {
    (*DAT_8083a270)(uVar4,auStack_50,0,iVar3);
  }
LAB_803e403c:
  FUN_803f1d20(uVar1);
  return local_28[0];
}


/* 0x803e4070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e4070(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_803f1e48(s_rtfree_80839a60);
  }
  *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
  if (((int)((uint)*(ushort *)(param_1 + 0x36) << 0x10) < 1) &&
     ((*(ushort *)(param_1 + 0x34) & 1) == 0)) {
    if ((*(byte *)(param_1 + 0xb) & 6) != 0) {
      FUN_803f1e48(s_rtfree_2_80839a68);
    }
    _DAT_8091db30 = _DAT_8091db30 + -1;
    if ((int)((uint)*(ushort *)(param_1 + 0x36) << 0x10) < 0) {
      FUN_800f5450(s_rtfree___x_not_freed__neg_refs__80839a74,param_1,0,0,0,0,0);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x40);
      if (iVar1 != 0) {
        if ((int)((uint)*(ushort *)(iVar1 + 0x1a) << 0x10) < 1) {
          FUN_803d75a4(iVar1,param_1);
        }
        else {
          *(short *)(iVar1 + 0x1a) = *(short *)(iVar1 + 0x1a) + -1;
        }
      }
      *(int *)(param_1 + 0x98) = _DAT_8091db38;
      DAT_80839a50 = DAT_80839a50 + 1;
      DAT_80839a54 = DAT_80839a54 + -1;
      _DAT_8091db38 = param_1;
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x200;
    }
  }
  return;
}


/* 0x803e41c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e41c8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined1 *param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_34;

  iVar5 = 0;
  psVar6 = (short *)0x0;
  iVar1 = FUN_803d71a8(param_2);
  if (iVar1 == 0) {
    iVar5 = 0x33;
    goto LAB_803e43d8;
  }
  iVar2 = FUN_803e3eb0(param_1,0);
  if (((param_4 >> 6 ^ 1) & 1 & (uint)(iVar2 != 0)) == 0) {
LAB_803e4280:
    iVar1 = FUN_803d7038(param_2);
    if (iVar1 != 0) {
      iVar5 = 0x41;
    }
  }
  else {
    iVar3 = FUN_806046d0(param_5,*(undefined4 *)(iVar2 + 0x30),*param_5);
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x40) == iVar1) goto LAB_803e4280;
      iVar5 = 0x16;
    }
    else {
      iVar5 = 0x16;
    }
  }
  if (iVar5 == 0) {
    if ((iVar2 == 0) || ((*(int *)(iVar2 + 0x10) != 0 && (**(byte **)(iVar2 + 0x10) < 2)))) {
LAB_803e42ec:
      param_4 = param_4 | 0x12;
      iVar5 = FUN_803e5650(1,param_1,param_2,param_3,param_4,0);
      FUN_80621c94(_DAT_8091d74c,0xffffffff);
      psVar6 = (short *)&DAT_80ae4212;
      _DAT_8091d73c = 1;
      FUN_80621a38(_DAT_8091d74c);
    }
    else if ((*(ushort *)(iVar2 + 0x34) & 2) == 0) {
      iVar5 = 0x41;
    }
    else {
      if (((*(ushort *)(iVar2 + 0x34) & 4) == 0) && ((param_4 & 4) != 0)) goto LAB_803e42ec;
      *(ushort *)(iVar2 + 0x34) = *(ushort *)(iVar2 + 0x34) | 0x20;
      FUN_803e58c4(iVar2,*(undefined4 *)(iVar2 + 0xc),param_2);
      param_4 = param_4 | 0x20;
      uVar4 = FUN_806161f4();
      *(undefined4 *)(iVar2 + 0x50) = uVar4;
      DAT_80839a5c = DAT_80839a5c + 1;
      psVar6 = (short *)&DAT_80ae4214;
      if (*(char *)(param_1 + 1) == '\x02') {
        *(undefined1 *)(*(int *)(iVar2 + 0xc) + 2) = *(undefined1 *)(param_1 + 2);
      }
    }
  }
  if (iVar2 != 0) {
    if (param_6 == (int *)0x0 || iVar5 != 0) {
      FUN_803e4070(iVar2);
    }
    else {
      *param_6 = iVar2;
    }
  }
LAB_803e43d8:
  if (iVar5 == 0) {
    if (psVar6 != (short *)0x0) {
      *psVar6 = *psVar6 + 1;
    }
  }
  else {
    _DAT_80ae4210 = _DAT_80ae4210 + 1;
  }
  FUN_80604a5c(auStack_50,0x24);
  local_34 = param_5;
  if (DAT_8083a270 != (code *)0x0) {
    local_4c = param_1;
    local_48 = param_2;
    local_44 = param_3;
    (*DAT_8083a270)(6,auStack_50,param_4,iVar5);
  }
  return iVar5;
}


/* 0x803e4484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e4484(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_28;
  undefined1 local_27;
  uint local_24;

  if (param_1 + 0x7fcb8df6U < 2) {
    if (param_1 == -0x7fcb8df6) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
    FUN_80604a5c(&local_28,0x10);
    if (*(int *)(param_2 + 8) != 0) {
      uVar2 = *(uint *)(param_2 + 8);
      local_27 = 2;
      local_28 = 8;
      local_24 = 0xff000000;
      if ((int)uVar2 < 0) {
        if ((uVar2 & 0xc0000000) == 0x80000000) {
          local_24 = 0xffff0000;
        }
        else {
          local_24 = 0xf0000000;
          if ((uVar2 & 0xe0000000) == 0xc0000000) {
            local_24 = 0xffffff00;
          }
        }
      }
      uVar2 = uVar2 & local_24;
      for (iVar3 = _DAT_8091db1c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
        if (uVar2 == *(uint *)(iVar3 + 0x20)) {
          local_24 = *(uint *)(iVar3 + 0x2c);
        }
      }
      FUN_803db4d0(&local_28);
    }
    uVar1 = FUN_803e5650(uVar1,param_2 + 4,param_2 + 0x14,&local_28,(int)*(short *)(param_2 + 0x24),
                         0);
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}


/* 0x803e45bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e45bc(int param_1,byte *param_2,byte *param_3,uint param_4,uint param_5,int param_6,
                int param_7,undefined1 param_8,undefined4 *param_9)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar9;
  int iVar8;
  int iVar10;
  int iVar11;
  undefined1 auStack_88 [84];
  int local_34;
  int *local_2c;

  local_2c = *(int **)((uint)param_2[1] * 4 + -0x7f51be70);
  bVar9 = 0;
  if (local_2c == (int *)0x0) {
    uVar4 = 3;
  }
  else {
    param_4 = param_4 & -(uint)((param_5 & 4) == 0);
    local_34 = param_1;
    if (param_1 == 0xb) {
      uVar4 = 0x16;
      if (param_6 == 0) goto LAB_803e4874;
      iVar10 = *(int *)(param_6 + 0x40);
      param_3 = *(byte **)(param_6 + 0x30);
      param_8 = 0xff;
      param_5 = (int)(short)(*(ushort *)(param_6 + 0x34) & 0xfeff) | 4;
    }
    else {
      if ((param_7 == 0) || (iVar10 = FUN_803d6fd0(param_7), iVar10 == 0)) {
        if (param_2[1] == 2) {
          bVar9 = param_2[2];
          param_2[2] = 0;
        }
        iVar10 = FUN_803d74b0(param_5,param_2,param_3);
        if (param_2[1] == 2) {
          param_2[2] = bVar9;
        }
      }
      else {
        iVar10 = FUN_803d737c(param_3,iVar10);
      }
      if (((iVar10 == 0) && (param_2[2] != 3)) && (uVar4 = 0x33, param_2[2] != 1))
      goto LAB_803e4874;
    }
    iVar7 = _DAT_8091db38;
    iVar11 = 4;
    if (*param_2 != 0) {
      iVar11 = (*param_2 - 1 | 3) + 1;
    }
    iVar8 = 4;
    if (*param_3 != 0) {
      iVar8 = (*param_3 - 1 | 3) + 1;
    }
    uVar4 = 0x1c;
    if (iVar11 + iVar8 < 0x41) {
      if (_DAT_8091db38 == 0) {
        iVar7 = 0;
      }
      else {
        iVar5 = *(int *)(_DAT_8091db38 + 0x98);
        *(undefined4 *)(_DAT_8091db38 + 0x98) = 0;
        puVar1 = (uint *)(_DAT_8091db38 + 0xa0);
        DAT_80839a50 = DAT_80839a50 + -1;
        DAT_80839a54 = DAT_80839a54 + 1;
        bVar3 = DAT_80839a58 < DAT_80839a54;
        puVar2 = (uint *)(_DAT_8091db38 + 0xa0);
        _DAT_8091db38 = iVar5;
        *puVar2 = *puVar1 & 0xfffffdff;
        if (bVar3) {
          DAT_80839a58 = DAT_80839a54;
        }
      }
      if (iVar7 != 0) {
        FUN_80604a5c(iVar7,0xd4);
        *(ushort *)(iVar7 + 0x34) = (ushort)param_5 & 0xfffe;
        *(int *)(iVar7 + 0xc) = iVar7 + 0xa4;
        *(int *)(iVar7 + 0x30) = iVar7 + iVar11 + 0xa4;
        FUN_8061fd60(param_3,*(undefined4 *)(iVar7 + 0x30),iVar8);
        iVar11 = *(int *)(iVar7 + 0xc);
        if (param_4 == 0) {
          FUN_8061fd60(param_2,iVar11,*param_2);
        }
        else {
          FUN_803e5a74(param_2,iVar11,param_4);
          iVar8 = FUN_803e1f24(param_4,0,*(undefined4 *)(*local_2c + 0xc));
          if (iVar8 == 0) {
            iVar10 = iVar7;
            *(int *)(iVar7 + 0x98) = _DAT_8091db38;
            _DAT_8091db38 = iVar10;
            DAT_80839a54 = DAT_80839a54 + -1;
            DAT_80839a50 = DAT_80839a50 + 1;
            *(uint *)(iVar7 + 0xa0) = *(uint *)(iVar7 + 0xa0) | 0x200;
            *param_9 = 0x37;
            return 0;
          }
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar8 + 0xc);
        }
        if ((local_34 == 1) && (param_3[1] == 2)) {
          *(byte *)(iVar11 + 2) = param_2[2];
        }
        if (iVar10 != 0) {
          *(short *)(iVar10 + 0x1a) = *(short *)(iVar10 + 0x1a) + 1;
          *(int *)(iVar7 + 0x40) = iVar10;
          *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(iVar10 + 0xc);
        }
        *(int *)(iVar7 + 0x94) = param_7;
        *(undefined1 *)(iVar7 + 0x7f) = param_8;
        uVar4 = FUN_806161f4();
        *(undefined4 *)(iVar7 + 0x50) = uVar4;
        if (local_34 == 0xb) {
          FUN_805e4eb0(iVar7 + 0x54,param_6 + 0x54,0x28);
        }
        *(undefined4 *)(iVar7 + 0xa0) = 0;
        *param_9 = 0;
        return iVar7;
      }
      DAT_80839a9c = DAT_80839a9c + 1;
      iVar10 = FUN_800eee08(2);
      if ((DAT_80839a98 == 0) || (uVar6 = FUN_800eeed0(DAT_80839a98,2), 0xe0f < uVar6)) {
        FUN_805f2cf0(auStack_88,&DAT_80839aa0,DAT_80839a9c);
        FUN_805e5090(auStack_88,*(undefined4 *)(_DAT_809691e0 + 4));
        FUN_800cfcf0(0x1b4,auStack_88);
        DAT_80839a9c = 0;
        uVar4 = 0x37;
        DAT_80839a98 = iVar10;
      }
      else {
        uVar4 = 0x37;
      }
    }
  }
LAB_803e4874:
  *param_9 = uVar4;
  return 0;
}


/* 0x803e4a34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e4a34(int param_1)

{
  _DAT_8091db30 = _DAT_8091db30 + 1;
  if ((int)((uint)*(ushort *)(param_1 + 0x36) << 0x10) < 1) {
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + 1;
    FUN_803e4070();
  }
  return;
}


/* 0x803e4a88 */

undefined4 FUN_803e4a88(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = (**(code **)(param_3 + 0x14))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      return 3;
    }
    if (((*(byte *)(iVar1 + 0xb) & 6) != 0) || (param_1 != iVar1)) {
      FUN_803f1e48(s_rtrequest_delete_80839aa4);
    }
  }
  if ((param_2 == 0) ||
     (iVar1 = (**(code **)(param_3 + 0xc))
                        (*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),param_3,
                         param_2), iVar1 != 0)) {
    if (param_1 != 0) {
      *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) & 0xfffe;
      iVar1 = *(int *)(param_1 + 0x40);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        (**(code **)(iVar1 + 0x14))(2,param_1,0);
      }
    }
    uVar2 = 0;
    if (param_2 != 0) {
      *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 1;
      uVar2 = 0;
    }
  }
  else if (param_1 == 0) {
    uVar2 = 0x11;
  }
  else {
    (**(code **)(param_3 + 0xc))
              (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_3,param_1);
    uVar2 = 0x11;
  }
  return uVar2;
}


/* 0x803e4bb8 */

int FUN_803e4bb8(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0xc);
  iVar4 = *(int *)((uint)*(byte *)(iVar5 + 1) * 4 + -0x7f51be70);
  iVar3 = 0;
  if (iVar4 == 0) {
    return 3;
  }
  if ((*(ushort *)(param_2 + 0x34) & 2) != 0) {
    iVar3 = FUN_803e3eb0(*(undefined4 *)(param_2 + 0x30),1);
    if (iVar3 == 0) {
      return 3;
    }
    if (((*(ushort *)(param_2 + 0x34) & 8) == 0) && ((*(ushort *)(iVar3 + 0x34) & 0x400) == 0)) {
      if (*(short *)(iVar3 + 0x36) < 2) {
        FUN_803e4070(iVar3);
        return 3;
      }
      *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + -1;
      return 3;
    }
  }
  uVar2 = 0;
  uVar1 = (**(code **)(iVar4 + 0x20))
                    (*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),iVar4);
  if (uVar1 != 0) {
    uVar2 = uVar1 & -(uint)((*(byte *)(uVar1 + 0xb) & 2) == 0);
  }
  if (uVar2 != 0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar2 = uVar2 & -(uint)(*(int *)(uVar2 + 0x10) == 0);
    }
    if (uVar2 != 0) {
      if (*(char *)(param_2 + 0x7f) == -1) {
        if (iVar3 == 0) {
          return 0x11;
        }
        if (*(short *)(iVar3 + 0x36) < 2) {
          FUN_803e4070(iVar3);
          return 0x11;
        }
        *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + -1;
        return 0x11;
      }
      if (*(char *)(uVar2 + 0x7f) == -1) {
        FUN_803e4fe0(uVar2);
        FUN_803e4a34(uVar2);
        uVar2 = 0;
      }
      else if (*(byte *)(uVar2 + 0x7f) <= *(byte *)(param_2 + 0x7f)) {
        *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffd;
        *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 0x100;
        iVar4 = *(int *)(uVar2 + 0x98);
        while ((iVar4 != 0 &&
               (*(byte *)(*(int *)(uVar2 + 0x98) + 0x7f) <= *(byte *)(param_2 + 0x7f)))) {
          uVar2 = *(uint *)(uVar2 + 0x98);
          iVar4 = *(int *)(uVar2 + 0x98);
        }
        *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(uVar2 + 0x98);
        *(int *)(uVar2 + 0x98) = param_2;
        *(int *)(param_2 + 0x4c) = iVar3;
        if (*(int *)(param_2 + 0x4c) != 0) {
          *(uint *)(*(int *)(param_2 + 0x4c) + 0xa0) =
               *(uint *)(*(int *)(param_2 + 0x4c) + 0xa0) | 1;
        }
        *(short *)(param_2 + 0x36) = *(short *)(param_2 + 0x36) + 1;
        iVar4 = 0;
        goto LAB_803e4fa8;
      }
    }
  }
  iVar4 = FUN_803e4a88(uVar2,param_2,iVar4);
  if (iVar4 == 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) | 2;
    *(int *)(param_2 + 0x4c) = iVar3;
    if (*(int *)(param_2 + 0x4c) != 0) {
      *(uint *)(*(int *)(param_2 + 0x4c) + 0xa0) = *(uint *)(*(int *)(param_2 + 0x4c) + 0xa0) | 1;
    }
    iVar3 = *(int *)(param_2 + 0x40);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
      (**(code **)(iVar3 + 0x14))(param_1,param_2,param_3);
    }
    if (uVar2 != 0) {
      *(uint *)(uVar2 + 0xa0) = *(uint *)(uVar2 + 0xa0) & 0xfffffffd;
      *(uint *)(uVar2 + 0xa0) = *(uint *)(uVar2 + 0xa0) | 0x100;
      *(short *)(uVar2 + 0x36) = *(short *)(uVar2 + 0x36) + 1;
      *(uint *)(param_2 + 0x98) = uVar2;
    }
    if (*(int *)((uint)*(byte *)(iVar5 + 1) * 4 + -0x7f51bee0) != 0) {
      if ((uVar2 != 0) && ((*(ushort *)(uVar2 + 0x34) & 8) == 0)) {
        (**(code **)((uint)*(byte *)(iVar5 + 1) * 4 + -0x7f51bee0))(2,uVar2);
      }
      if ((*(ushort *)(param_2 + 0x34) & 8) == 0) {
        (**(code **)((uint)*(byte *)(iVar5 + 1) * 4 + -0x7f51bee0))(1,param_2);
      }
    }
  }
  else if (iVar3 != 0) {
    if (*(short *)(iVar3 + 0x36) < 2) {
      FUN_803e4070(iVar3);
    }
    else {
      *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + -1;
    }
  }
LAB_803e4fa8:
  DAT_80839a5c = DAT_80839a5c + 1;
  return iVar4;
}


/* 0x803e4fe0 */

int FUN_803e4fe0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)((uint)*(byte *)(iVar3 + 1) * 4 + -0x7f51be70);
  if (iVar1 == 0) {
    return 3;
  }
  if ((*(uint *)(param_1 + 0xa0) & 2) == 0) {
    iVar1 = (**(code **)(iVar1 + 0x20))
                      (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      return 3;
    }
    if ((*(byte *)(iVar1 + 0xb) & 2) != 0) {
      return 3;
    }
    if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(iVar1 + 0x10) != 0)) {
      return 3;
    }
    iVar3 = *(int *)(iVar1 + 0x98);
    while ((iVar3 != 0 && (*(int *)(iVar1 + 0x98) != param_1))) {
      iVar1 = *(int *)(iVar1 + 0x98);
      iVar3 = *(int *)(iVar1 + 0x98);
    }
    if (*(int *)(iVar1 + 0x98) != param_1) {
      return 3;
    }
    *(undefined4 *)(iVar1 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffeff;
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar1 = *(int *)(param_1 + 0x4c);
      if (*(short *)(iVar1 + 0x36) < 2) {
        FUN_803e4070();
      }
      else {
        *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x98);
    iVar1 = FUN_803e4a88(param_1,iVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x98) = 0;
    if (*(int *)(param_1 + 0x4c) != 0) {
      iVar1 = *(int *)(param_1 + 0x4c);
      if (*(short *)(iVar1 + 0x36) < 2) {
        FUN_803e4070();
      }
      else {
        *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xa0) = *(uint *)(iVar2 + 0xa0) & 0xfffffeff;
      *(uint *)(iVar2 + 0xa0) = *(uint *)(iVar2 + 0xa0) | 2;
      *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
      iVar1 = *(int *)(iVar2 + 0x40);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
        (**(code **)(iVar1 + 0x14))(1,iVar2,0);
      }
    }
    if (*(int *)((uint)*(byte *)(iVar3 + 1) * 4 + -0x7f51bee0) != 0) {
      if ((*(ushort *)(param_1 + 0x34) & 8) == 0) {
        (**(code **)((uint)*(byte *)(iVar3 + 1) * 4 + -0x7f51bee0))(2,param_1);
      }
      if ((iVar2 != 0) && ((*(ushort *)(iVar2 + 0x34) & 8) == 0)) {
        (**(code **)((uint)*(byte *)(iVar3 + 1) * 4 + -0x7f51bee0))(1,iVar2);
      }
    }
  }
  DAT_80839a5c = DAT_80839a5c + 1;
  return 0;
}


/* 0x803e52c4 */

undefined4 FUN_803e52c4(int param_1,byte *param_2,int param_3,uint param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 uVar5;
  byte bVar6;

  pbVar4 = *(byte **)(param_1 + 0xc);
  bVar6 = 0;
  if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
    iVar2 = FUN_803e58c4(param_1,*(undefined4 *)(param_1 + 0xc),param_2);
    if (iVar2 != 0) {
      return 0x1c;
    }
    if (((*(ushort *)(param_1 + 0x34) & 2) != 0) && (*(int *)(param_1 + 0x4c) == 0)) {
      return 3;
    }
  }
  else {
    iVar2 = 4;
    if (*pbVar4 != 0) {
      iVar2 = (*pbVar4 - 1 | 3) + 1;
    }
    iVar3 = 4;
    if (*param_2 != 0) {
      iVar3 = (*param_2 - 1 | 3) + 1;
    }
    if (0x40 < iVar2 + iVar3) {
      return 0x1c;
    }
    FUN_8061fd60(param_2,*(undefined4 *)(param_1 + 0x30));
  }
  if ((param_3 == 0) || (iVar2 = FUN_803d6fd0(param_3), iVar2 == 0)) {
    if (pbVar4[1] == 2) {
      bVar6 = pbVar4[2];
      pbVar4[2] = 0;
    }
    iVar2 = FUN_803d74b0(param_5,pbVar4,param_2);
    if (pbVar4[1] == 2) {
      pbVar4[2] = bVar6;
    }
  }
  else {
    iVar2 = FUN_803d737c(param_2,iVar2);
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 != iVar2) {
    if (iVar3 != 0) {
      if ((*(int *)(iVar3 + 0x14) != 0) && ((*(ushort *)(param_1 + 0x34) & 1) != 0)) {
        (**(code **)(iVar3 + 0x14))(2,param_1,0);
      }
      if ((int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x10) < 1) {
        FUN_803d75a4(iVar3);
      }
      else {
        *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + -1;
      }
    }
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + 1;
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar2 + 0xc);
      if ((*(int *)(iVar2 + 0x14) != 0) && ((*(ushort *)(param_1 + 0x34) & 1) != 0)) {
        (**(code **)(iVar2 + 0x14))(1,param_1,param_2);
      }
    }
  }
  *(int *)(param_1 + 0x94) = param_3;
  *(short *)(param_1 + 0x34) = (short)param_5;
  if (param_4 != *(byte *)(param_1 + 0x7f)) {
    uVar5 = (undefined1)param_4;
    if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
      if ((*(ushort *)(param_1 + 0x34) & 1) == 0) {
        if (((*(int *)(param_1 + 0x3c) == 0) || (*(int *)(param_1 + 0x40) == 0)) ||
           ((*(ushort *)(*(int *)(param_1 + 0x3c) + 0x1a) & 1) == 0)) goto LAB_803e55ac;
        FUN_803e4fe0(param_1);
        *(undefined1 *)(param_1 + 0x7f) = uVar5;
        iVar2 = FUN_803e4bb8(1,param_1,0);
      }
      else {
        if ((*(int *)(param_1 + 0x98) == 0) ||
           ((int)param_4 <= (int)(uint)*(byte *)(*(int *)(param_1 + 0x98) + 0x7f)))
        goto LAB_803e55ac;
        FUN_803e4fe0(param_1);
        *(undefined1 *)(param_1 + 0x7f) = uVar5;
        iVar2 = FUN_803e4bb8(1,param_1,0);
      }
      if (iVar2 != 0) {
        return 3;
      }
      goto LAB_803e560c;
    }
LAB_803e55ac:
    *(undefined1 *)(param_1 + 0x7f) = uVar5;
  }
  if (((*(int *)((uint)pbVar4[1] * 4 + -0x7f51bee0) != 0) &&
      ((*(ushort *)(param_1 + 0x34) & 8) == 0)) && ((*(ushort *)(param_1 + 0x34) & 1) != 0)) {
    (**(code **)((uint)pbVar4[1] * 4 + -0x7f51bee0))(3,param_1);
  }
LAB_803e560c:
  uVar1 = FUN_806161f4();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  return 0;
}


/* 0x803e5650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e5650(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,uint *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_30 [2];

  uVar4 = 0;
  local_30[0] = 0;
  uVar1 = FUN_803f1c70();
  if (param_1 == 2) {
    iVar3 = *(int *)((uint)*(byte *)(param_2 + 1) * 4 + -0x7f51be70);
    if (iVar3 != 0) {
      param_4 = param_4 & -(uint)((param_5 & 4) == 0);
      uVar2 = (**(code **)(iVar3 + 0x20))(param_2,param_4);
      if (uVar2 == 0) {
        if (*(char *)(param_2 + 1) == '\x02') {
          uVar2 = FUN_802275cc(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_4 + 4));
          if ((uVar2 != 0) && (iVar3 = FUN_802276e4(uVar2), iVar3 == 0)) {
            local_30[0] = 0;
            if (param_6 != (uint *)0x0) {
              _DAT_8091db30 = _DAT_8091db30 + 1;
              goto LAB_803e5880;
            }
            goto LAB_803e5858;
          }
          goto LAB_803e57ac;
        }
      }
      else if (param_4 == 0) {
        uVar2 = uVar2 & -(uint)(*(int *)(uVar2 + 0x10) == 0);
      }
      if (uVar2 != 0) {
        local_30[0] = FUN_803e4fe0(uVar2);
        if (local_30[0] != 0) goto LAB_803e5884;
        if (param_6 != (uint *)0x0) {
          _DAT_8091db30 = _DAT_8091db30 + 1;
          goto LAB_803e5880;
        }
        goto LAB_803e5858;
      }
    }
LAB_803e57ac:
    local_30[0] = 3;
  }
  else {
    if (param_1 < 3) {
      if (param_1 != 1) goto LAB_803e5884;
    }
    else {
      if (param_1 != 0xb) goto LAB_803e5884;
      if ((param_6 == (uint *)0x0) || (*param_6 == 0)) {
        local_30[0] = 0x16;
        goto LAB_803e5884;
      }
      uVar4 = *param_6;
    }
    uVar2 = FUN_803e45bc(param_1,param_2,param_3,param_4,param_5,uVar4,0,0xff,local_30);
    if (uVar2 == 0) goto LAB_803e5884;
    local_30[0] = FUN_803e4bb8(param_1,uVar2,uVar4);
    if (local_30[0] == 0) {
      if (param_6 == (uint *)0x0) goto LAB_803e5884;
      *(short *)(uVar2 + 0x36) = *(short *)(uVar2 + 0x36) + 1;
LAB_803e5880:
      *param_6 = uVar2;
      goto LAB_803e5884;
    }
LAB_803e5858:
    FUN_803e4a34(uVar2);
  }
LAB_803e5884:
  FUN_803f1d20(uVar1);
  return local_30[0];
}


/* 0x803e58c4 */

undefined4 FUN_803e58c4(int param_1,byte *param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*param_2 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = (*param_2 - 1 | 3) + 1;
  }
  iVar3 = 4;
  if (*param_3 != 0) {
    iVar3 = (*param_3 - 1 | 3) + 1;
  }
  if (0x40 < iVar2 + iVar3) {
    FUN_803f1e48(s_rt_setgate_80839ab8);
  }
  FUN_8061fd60(param_3,*(undefined4 *)(param_1 + 0x30),iVar3);
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar2 = *(int *)(param_1 + 0x4c);
    if (*(short *)(iVar2 + 0x36) < 2) {
      FUN_803e4070(iVar2);
    }
    else {
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if ((*(ushort *)(param_1 + 0x34) & 2) != 0) {
    uVar1 = FUN_803e3eb0(param_3,1);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    if (((*(int *)(param_1 + 0x4c) != 0) && ((*(ushort *)(param_1 + 0x34) & 8) == 0)) &&
       (iVar2 = *(int *)(param_1 + 0x4c), (*(ushort *)(iVar2 + 0x34) & 0x400) == 0)) {
      if (*(short *)(iVar2 + 0x36) < 2) {
        FUN_803e4070(*(undefined4 *)(param_1 + 0x4c));
      }
      else {
        *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      return 1;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      return 0;
    }
    *(uint *)(*(int *)(param_1 + 0x4c) + 0xa0) = *(uint *)(*(int *)(param_1 + 0x4c) + 0xa0) | 1;
  }
  return 0;
}


/* 0x803e5a74 */

void FUN_803e5a74(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;

  bVar1 = *param_3;
  param_3 = param_3 + 2;
  pbVar6 = param_2 + *param_1;
  *param_2 = *param_1;
  pbVar4 = param_1 + 2;
  param_2[1] = param_1[1];
  pbVar3 = param_2 + 2;
  pbVar5 = param_2 + bVar1;
  if (pbVar6 < param_2 + bVar1) {
    pbVar5 = pbVar6;
  }
  for (; pbVar3 < pbVar5; pbVar3 = pbVar3 + 1) {
    bVar1 = *pbVar4;
    bVar2 = *param_3;
    param_3 = param_3 + 1;
    pbVar4 = pbVar4 + 1;
    *pbVar3 = bVar1 & bVar2;
  }
  if (pbVar3 < pbVar6) {
    FUN_80604a5c(pbVar3,(int)pbVar6 - (int)pbVar3);
  }
  return;
}


/* 0x803e5b0c */

int FUN_803e5b0c(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;

  iVar3 = 0;
  local_24 = 0;
  if ((param_3 & 4) == 0) {
    iVar2 = *param_1;
  }
  else {
    iVar2 = param_1[1];
  }
  iVar1 = iVar2;
  if (param_2 == 2) {
    if (((param_3 & 4) == 0) && (param_1[2] != 0)) {
      iVar3 = FUN_803ee15c(0,8,0x80,1);
      if (iVar3 == 0) {
        return 0x37;
      }
      iVar1 = *(int *)(iVar3 + 8);
      FUN_803e5a74(iVar2,iVar1,param_1[2]);
    }
    if (*(char *)(iVar1 + 1) == '\x02') {
      iVar2 = FUN_80226344(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(param_1[2] + 4),2);
    }
    else {
      iVar2 = FUN_803e3eb0(iVar1,0);
    }
    if ((iVar2 != 0) &&
       (*(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1, *(int **)(iVar2 + 0x40) != param_1
       )) {
      if (iVar3 != 0) {
        FUN_804001b0(iVar3);
      }
      iVar3 = 0x33;
      if ((param_3 & 4) != 0) {
        iVar3 = 0x41;
      }
      return iVar3;
    }
  }
  if (param_2 == 1) {
    local_24 = FUN_803e45bc(1,iVar1,*param_1,param_1[2],*(ushort *)(param_1 + 6) | param_3,0,
                            *(undefined2 *)(param_1[3] + 0x14),0,&local_28);
    if (local_24 != 0) {
      if ((*(ushort *)(param_1[3] + 0x1a) & 1) == 0) {
        FUN_80227698(local_24);
      }
      else {
        local_28 = FUN_803e4bb8(1,local_24,0);
        if (local_28 != 0) {
          FUN_80227698(local_24);
          local_28 = 0;
        }
      }
      *(short *)(local_24 + 0x36) = *(short *)(local_24 + 0x36) + 1;
    }
  }
  else {
    local_28 = FUN_803e5650(param_2,iVar1,*param_1,param_1[2],*(ushort *)(param_1 + 6) | param_3,
                            &local_24);
  }
  if (iVar3 != 0) {
    FUN_804001b0(iVar3);
  }
  iVar3 = local_24;
  if (((param_2 == 2) && (local_28 == 0)) && (local_24 != 0)) {
    if (DAT_8083a278 != (code *)0x0) {
      (*DAT_8083a278)(2,param_1,0,local_24);
    }
    if ((int)((uint)*(ushort *)(iVar3 + 0x36) << 0x10) < 1) {
      *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + 1;
      FUN_803e4070();
    }
  }
  iVar3 = local_24;
  if (((param_2 == 1) && (local_28 == 0)) && (local_24 != 0)) {
    *(short *)(local_24 + 0x36) = *(short *)(local_24 + 0x36) + -1;
    if (*(int **)(local_24 + 0x40) != param_1) {
      FUN_800f5450(s_rtinit__wrong_ifa___x__was___x__80839ac4,param_1,
                   *(undefined4 *)(local_24 + 0x40),0,0,0,0);
      if (*(int *)(*(int *)(iVar3 + 0x40) + 0x14) != 0) {
        (**(code **)(*(int *)(iVar3 + 0x40) + 0x14))(2,iVar3,0);
      }
      iVar2 = *(int *)(iVar3 + 0x40);
      if ((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x10) < 1) {
        FUN_803d75a4(*(undefined4 *)(iVar3 + 0x40));
      }
      else {
        *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + -1;
      }
      *(int **)(iVar3 + 0x40) = param_1;
      *(int *)(iVar3 + 0x3c) = param_1[3];
      *(short *)((int)param_1 + 0x1a) = *(short *)((int)param_1 + 0x1a) + 1;
      if (param_1[5] != 0) {
        (*(code *)param_1[5])(1,iVar3,0);
      }
    }
    if (DAT_8083a278 != (code *)0x0) {
      (*DAT_8083a278)(1,param_1,local_28,local_24);
    }
  }
  return local_28;
}


/* 0x803e5ecc */

void FUN_803e5ecc(void)

{
  return;
}


/* 0x803e5ee0 */

void FUN_803e5ee0(void)

{
  DAT_8083a274 = FUN_803e6d60;
  DAT_8083a270 = 0;
  DAT_8083a278 = FUN_803e6e1c;
  FUN_803f2300();
  return;
}


/* 0x803e5f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e5f28(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 8);
  if (param_2 == 0) {
    iVar4 = FUN_803f1ec8(0x18,4,0);
    if (iVar4 == 0) {
      return 0x37;
    }
    *(int *)(param_1 + 8) = iVar4;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_80604a5c(*(undefined4 *)(param_1 + 8),0x18);
    }
  }
  if (param_2 == 1 && iVar4 != 0) {
    sVar1 = *(short *)(iVar4 + 0x16);
    if (sVar1 == 2) {
      piVar3 = (int *)&DAT_80ae4220;
LAB_803e6004:
      *piVar3 = *piVar3 + -1;
    }
    else {
      if (sVar1 == 6) {
        piVar3 = (int *)&DAT_80ae4224;
        goto LAB_803e6004;
      }
      if (sVar1 == 7) {
        piVar3 = (int *)&DAT_80ae4228;
        goto LAB_803e6004;
      }
    }
    _DAT_80ae422c = _DAT_80ae422c + -1;
  }
  uVar2 = FUN_803f1c70();
  iVar4 = FUN_803f2518(param_1,param_2,param_3,param_4,param_5);
  iVar5 = *(int *)(param_1 + 8);
  if (param_2 != 0 || iVar5 == 0) goto LAB_803e6104;
  sVar1 = *(short *)(iVar5 + 0x16);
  if (iVar4 != 0) {
    FUN_803f1f28(iVar5);
    goto LAB_803e6104;
  }
  if (sVar1 == 2) {
    piVar3 = (int *)&DAT_80ae4220;
LAB_803e60c4:
    *piVar3 = *piVar3 + 1;
  }
  else {
    if (sVar1 == 6) {
      piVar3 = (int *)&DAT_80ae4224;
      goto LAB_803e60c4;
    }
    if (sVar1 == 7) {
      piVar3 = (int *)&DAT_80ae4228;
      goto LAB_803e60c4;
    }
  }
  *(undefined **)(iVar5 + 0xc) = &DAT_80839b00;
  _DAT_80ae422c = _DAT_80ae422c + 1;
  FUN_803f08f0(param_1);
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 0x40;
LAB_803e6104:
  FUN_803f1d20(uVar2);
  return iVar4;
}


/* 0x803e6138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803e6138(int param_1,int param_2)

{
  byte bVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_3c;
  int local_38;
  undefined4 local_30;
  int local_28 [2];

  iVar8 = 0;
  iVar9 = 0;
  local_28[0] = 0;
  if ((param_1 == 0) ||
     ((*(uint *)(param_1 + 0xc) < 4 && (param_1 = FUN_803ee580(param_1,4), param_1 == 0)))) {
    return 0x37;
  }
  if ((*(byte *)(param_1 + 0x11) & 2) == 0) {
    FUN_803f1e48(s_route_output_80839b14);
  }
  uVar7 = *(uint *)(param_1 + 0x18);
  if ((uVar7 < 0x4c) || (uVar7 != **(ushort **)(param_1 + 8))) {
    local_4c = 0;
    iVar9 = 0x16;
    puVar2 = (ushort *)0x0;
    goto LAB_803e66d0;
  }
  puVar2 = (ushort *)FUN_803f1ec8(uVar7,5,1);
  if (puVar2 == (ushort *)0x0) {
    local_4c = 0;
    iVar9 = 0x37;
    goto LAB_803e66d0;
  }
  FUN_803e7710(param_1,0,uVar7,puVar2);
  if (*(char *)(puVar2 + 1) != '\x03') {
    local_4c = 0;
    iVar9 = 0x2b;
    goto LAB_803e66d0;
  }
  local_50 = *(undefined4 *)(puVar2 + 6);
  FUN_803e6898(puVar2 + 0x26,(int)puVar2 + uVar7,&local_50);
  if (local_4c == 0) {
    iVar9 = 0x16;
    goto LAB_803e66d0;
  }
  switch(*(undefined1 *)((int)puVar2 + 3)) {
  case 1:
    iVar9 = 0x16;
    if (((local_48 != 0) &&
        (iVar9 = FUN_803e5650(1,local_4c,local_48,local_44,*(undefined4 *)(puVar2 + 4),local_28),
        iVar9 == 0)) && (local_28[0] != 0)) {
      FUN_803e67f0(*(undefined4 *)(puVar2 + 0x10),puVar2 + 0x12,local_28[0] + 0x54);
      *(short *)(local_28[0] + 0x36) = *(short *)(local_28[0] + 0x36) + -1;
    }
    break;
  case 2:
    iVar9 = FUN_803e5650(2,local_4c,local_48,local_44,*(undefined4 *)(puVar2 + 4),local_28);
    if (iVar9 != 0) break;
    *(short *)(local_28[0] + 0x36) = *(short *)(local_28[0] + 0x36) + 1;
    iVar8 = local_28[0];
LAB_803e63e8:
    local_4c = *(int *)(iVar8 + 0xc);
    local_48 = *(int *)(iVar8 + 0x30);
    local_44 = *(undefined4 *)(iVar8 + 0x10);
    if ((*(uint *)(puVar2 + 6) & 0x30) != 0) {
      iVar6 = *(int *)(iVar8 + 0x3c);
      if (iVar6 == 0) {
        local_3c = 0;
        local_38 = 0;
      }
      else {
        local_3c = **(int **)(iVar6 + 8);
        local_38 = **(int **)(iVar8 + 0x40);
        if ((*(ushort *)(iVar6 + 0x1a) & 0x10) == 0) {
          local_30 = 0;
        }
        else {
          local_30 = *(undefined4 *)(*(int *)(iVar8 + 0x40) + 4);
        }
        puVar2[2] = *(ushort *)(iVar6 + 0x14);
      }
    }
    iVar6 = FUN_803e6ac8(*(undefined1 *)((int)puVar2 + 3),&local_50,0,0);
    puVar3 = puVar2;
    if ((int)(uint)*puVar2 < iVar6) {
      puVar3 = (ushort *)FUN_803f1ec8(iVar6,5,1);
      if (puVar3 == (ushort *)0x0) {
        iVar9 = 0x37;
        break;
      }
      FUN_8061fd60(puVar2,puVar3,*puVar2);
      FUN_803f1f28(puVar2);
    }
    FUN_803e6ac8(*(undefined1 *)((int)puVar3 + 3),&local_50,puVar3,0);
    *(int *)(puVar3 + 4) = (int)*(short *)(iVar8 + 0x34);
    FUN_805e4eb0(puVar3 + 0x12,iVar8 + 0x54,0x28);
    *(undefined4 *)(puVar3 + 6) = local_50;
    puVar2 = puVar3;
    break;
  case 3:
  case 4:
  case 8:
    iVar6 = *(int *)((uint)*(byte *)(local_4c + 1) * 4 + -0x7f51be70);
    if (iVar6 == 0) {
      iVar9 = 0x2f;
      break;
    }
    iVar8 = (**(code **)(iVar6 + 0x20))(local_4c,local_44);
    if (iVar8 == 0) {
      iVar9 = 3;
      break;
    }
    *(short *)(iVar8 + 0x36) = *(short *)(iVar8 + 0x36) + 1;
    bVar1 = *(byte *)((int)puVar2 + 3);
    if (bVar1 == 4) goto LAB_803e63e8;
    if (bVar1 < 5) {
      if (bVar1 != 3) break;
      if ((local_48 != 0) && (iVar6 = FUN_803e58c4(iVar8,*(undefined4 *)(iVar8 + 0xc)), iVar6 != 0))
      {
        iVar9 = 0x1c;
        break;
      }
      if ((local_3c == 0) ||
         ((iVar6 = FUN_803d71a8(), iVar6 == 0 || (iVar6 = *(int *)(iVar6 + 0xc), iVar6 == 0)))) {
        if (((local_38 != 0) && (iVar4 = FUN_803d7038(), iVar4 != 0)) ||
           (iVar4 = FUN_803d74b0((int)*(short *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0xc),local_48
                                ), iVar4 != 0)) {
          iVar6 = *(int *)(iVar4 + 0xc);
          goto LAB_803e65cc;
        }
      }
      else {
        iVar4 = local_38;
        if (local_38 == 0) {
          iVar4 = local_48;
        }
        iVar4 = FUN_803d737c(iVar4,iVar6);
LAB_803e65cc:
        if ((iVar4 != 0) && (iVar5 = *(int *)(iVar8 + 0x40), iVar5 != iVar4)) {
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x14) != 0)) {
            (**(code **)(iVar5 + 0x14))(2,iVar8,local_48);
          }
          iVar5 = *(int *)(iVar8 + 0x40);
          if ((int)((uint)*(ushort *)(iVar5 + 0x1a) << 0x10) < 1) {
            FUN_803d75a4(*(undefined4 *)(iVar8 + 0x40));
          }
          else {
            *(short *)(iVar5 + 0x1a) = *(short *)(iVar5 + 0x1a) + -1;
          }
          *(int *)(iVar8 + 0x40) = iVar4;
          *(short *)(iVar4 + 0x1a) = *(short *)(iVar4 + 0x1a) + 1;
          *(int *)(iVar8 + 0x3c) = iVar6;
        }
      }
      FUN_803e67f0(*(undefined4 *)(puVar2 + 0x10),puVar2 + 0x12,iVar8 + 0x54);
      if ((*(int *)(iVar8 + 0x40) != 0) && (*(int *)(*(int *)(iVar8 + 0x40) + 0x14) != 0)) {
        (**(code **)(*(int *)(iVar8 + 0x40) + 0x14))(1,iVar8,local_48);
      }
    }
    else if (bVar1 != 8) break;
    *(uint *)(iVar8 + 0x54) = *(uint *)(iVar8 + 0x54) & ~*(uint *)(puVar2 + 0x10);
    *(uint *)(iVar8 + 0x54) =
         *(uint *)(iVar8 + 0x54) | *(uint *)(puVar2 + 0x10) & *(uint *)(puVar2 + 0x12);
    break;
  default:
    iVar9 = 0x2d;
  }
LAB_803e66d0:
  if (puVar2 != (ushort *)0x0) {
    if (iVar9 == 0) {
      *(uint *)(puVar2 + 4) = *(uint *)(puVar2 + 4) | 0x40;
    }
    else {
      *(int *)(puVar2 + 0xc) = iVar9;
    }
  }
  if (iVar8 != 0) {
    FUN_803e4070(iVar8);
  }
  iVar8 = 0;
  if ((*(ushort *)(param_2 + 2) & 0x40) == 0) {
    if (_DAT_80ae422c < 2) {
      if (puVar2 != (ushort *)0x0) {
        FUN_803f1f28(puVar2);
      }
      FUN_804001f0(param_1);
      return iVar9;
    }
    iVar8 = *(int *)(param_2 + 8);
  }
  if (puVar2 != (ushort *)0x0) {
    FUN_803e756c(param_1,0,*puVar2,puVar2);
    FUN_803f1f28(puVar2);
  }
  if (iVar8 != 0) {
    *(undefined2 *)(iVar8 + 0x14) = 0;
  }
  if (local_4c != 0) {
    DAT_80839b12 = (ushort)*(byte *)(local_4c + 1);
  }
  FUN_803f2314(param_1,&DAT_80839b10,&DAT_80839b00,&DAT_80839af0);
  if (iVar8 != 0) {
    *(undefined2 *)(iVar8 + 0x14) = 0x11;
  }
  return iVar9;
}


/* 0x803e67f0 */

void FUN_803e67f0(uint param_1,int param_2,int param_3)

{
  if ((param_1 & 8) != 0) {
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  }
  if ((param_1 & 0x10) != 0) {
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  }
  if ((param_1 & 0x20) != 0) {
    *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  }
  if ((param_1 & 0x40) != 0) {
    *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  }
  if ((param_1 & 0x80) != 0) {
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  }
  if ((param_1 & 2) != 0) {
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  }
  if ((param_1 & 1) != 0) {
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_2 + 4);
  }
  if ((param_1 & 4) != 0) {
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_2 + 8);
  }
  return;
}


/* 0x803e6898 */

void FUN_803e6898(byte *param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;

  FUN_80604a5c(param_3 + 1,0x20);
  uVar1 = 0;
  if (param_1 < param_2) {
    piVar2 = param_3;
    do {
      if ((*param_3 >> (uVar1 & 0x1f) & 1U) != 0) {
        piVar2[1] = (int)param_1;
        if (*param_1 == 0) {
          param_1 = param_1 + 4;
        }
        else {
          param_1 = param_1 + (*param_1 - 1 | 3) + 1;
        }
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < 8 && param_1 < param_2);
  }
  return;
}


/* 0x803e6940 */

int FUN_803e6940(int param_1,uint *param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined2 *puVar7;

  iVar1 = FUN_803ee204(1,1,0x80,1);
  if (iVar1 != 0) {
    uVar5 = 0x4c;
    if (((0xb < param_1) && (uVar5 = 0x14, 0xd < param_1)) && (uVar5 = 0x4c, param_1 == 0xe)) {
      uVar5 = 0x50;
    }
    if (*(uint *)(*(int *)(iVar1 + 0x1c) + 4) < uVar5) {
      FUN_803f1e48(s_rt_msg1_80839b24);
    }
    *(uint *)(iVar1 + 0xc) = uVar5;
    uVar4 = 0;
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    puVar7 = *(undefined2 **)(iVar1 + 8);
    FUN_80604a5c(puVar7,uVar5);
    puVar6 = param_2;
    do {
      pbVar2 = (byte *)puVar6[1];
      if (pbVar2 != (byte *)0x0) {
        *param_2 = *param_2 | 1 << (uVar4 & 0x1f);
        iVar3 = 4;
        if (*pbVar2 != 0) {
          iVar3 = (*pbVar2 - 1 | 3) + 1;
        }
        FUN_803e756c(iVar1,uVar5,iVar3);
        uVar5 = uVar5 + iVar3;
      }
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)uVar4 < 8);
    if (*(uint *)(iVar1 + 0x18) == uVar5) {
      *puVar7 = (short)uVar5;
      *(undefined1 *)(puVar7 + 1) = 3;
      *(char *)((int)puVar7 + 3) = (char)param_1;
      return iVar1;
    }
    FUN_804001f0(iVar1);
  }
  return 0;
}


/* 0x803e6ac8 */

int FUN_803e6ac8(int param_1,uint *param_2,undefined2 *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined2 *puVar8;

  bVar1 = false;
  *param_2 = 0;
  while( true ) {
    iVar6 = 0x4c;
    if (((0xb < param_1) && (iVar6 = 0x14, 0xd < param_1)) && (iVar6 = 0x4c, param_1 == 0xe)) {
      iVar6 = 0x50;
    }
    puVar8 = param_3;
    if (param_3 != (undefined2 *)0x0) {
      puVar8 = (undefined2 *)((int)param_3 + iVar6);
    }
    uVar5 = 0;
    puVar7 = param_2;
    do {
      pbVar3 = (byte *)puVar7[1];
      if (pbVar3 != (byte *)0x0) {
        *param_2 = *param_2 | 1 << (uVar5 & 0x1f);
        iVar4 = 4;
        if (*pbVar3 != 0) {
          iVar4 = (*pbVar3 - 1 | 3) + 1;
        }
        if (puVar8 != (undefined2 *)0x0) {
          FUN_8061fd60(pbVar3,puVar8,iVar4);
          puVar8 = (undefined2 *)((int)puVar8 + iVar4);
        }
        iVar6 = iVar6 + iVar4;
      }
      uVar5 = uVar5 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)uVar5 < 8);
    if (((puVar8 != (undefined2 *)0x0 || param_4 == 0) || (bVar1)) ||
       ((*(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + iVar6, 0 < *(int *)(param_4 + 0xc) ||
        (*(int *)(param_4 + 0x14) == 0)))) goto LAB_803e6c58;
    if (*(int *)(param_4 + 0x10) < iVar6) {
      if (*(int *)(param_4 + 0x18) != 0) {
        FUN_803f1f28(*(undefined4 *)(param_4 + 0x18));
      }
      uVar2 = FUN_803f1ec8(iVar6,5,1);
      *(undefined4 *)(param_4 + 0x18) = uVar2;
      if (*(int *)(param_4 + 0x18) != 0) {
        *(int *)(param_4 + 0x10) = iVar6;
      }
    }
    if (*(int *)(param_4 + 0x18) == 0) break;
    param_3 = *(undefined2 **)(param_4 + 0x18);
    bVar1 = true;
  }
  *(undefined4 *)(param_4 + 0x14) = 0;
LAB_803e6c58:
  if (puVar8 != (undefined2 *)0x0) {
    *(undefined1 *)(param_3 + 1) = 3;
    *(char *)((int)param_3 + 3) = (char)param_1;
    *param_3 = (short)iVar6;
  }
  return iVar6;
}


/* 0x803e6ca4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e6ca4(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2[1];
  if ((_DAT_80ae422c != 0) && (iVar1 = FUN_803e6940(), iVar1 != 0)) {
    iVar2 = *(int *)(iVar1 + 8);
    *(uint *)(iVar2 + 8) = param_3 | 0x40;
    *(undefined4 *)(iVar2 + 0x18) = param_4;
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    if (iVar3 == 0) {
      DAT_80839b12 = 0;
    }
    else {
      DAT_80839b12 = (ushort)*(byte *)(iVar3 + 1);
    }
    FUN_803f2314(iVar1,&DAT_80839b10,&DAT_80839b00,&DAT_80839af0);
  }
  return;
}


/* 0x803e6d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e6d60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [40];

  if (_DAT_80ae422c != 0) {
    FUN_80604a5c(auStack_38,0x24);
    iVar1 = FUN_803e6940(0xe,auStack_38);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(param_1 + 0x14);
      *(uint *)(iVar2 + 8) = (uint)*(ushort *)(param_1 + 0x1a);
      FUN_805e4eb0(iVar2 + 0x10,param_1 + 0x1c,0x40);
      *(undefined4 *)(iVar2 + 4) = 0;
      DAT_80839b12 = 0;
      FUN_803f2314(iVar1,&DAT_80839b10,&DAT_80839b00,&DAT_80839af0);
    }
  }
  return;
}


/* 0x803e6e1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e6e1c(uint param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_4c;
  int local_48;
  int local_40;
  undefined4 local_34;
  uint local_2c;

  iVar5 = 0;
  iVar3 = 0;
  iVar6 = param_2[3];
  iVar4 = 1;
  if (_DAT_80ae422c != 0) {
    uVar1 = param_1 ^ 1;
    local_2c = -(uint)(uVar1 != 0) & 0xd;
    local_34 = param_3;
    do {
      FUN_80604a5c(&local_60,0x24);
      if ((uVar1 == 0 && iVar4 == 1) || (param_1 == 2 && iVar4 == 2)) {
        iVar5 = *param_2;
        local_4c = **(undefined4 **)(iVar6 + 8);
        local_54 = param_2[2];
        local_40 = param_2[1];
        local_48 = iVar5;
        iVar3 = FUN_803e6940(local_2c | 0xc,&local_60);
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 8);
          *(undefined2 *)(iVar2 + 0xc) = *(undefined2 *)(iVar6 + 0x14);
          *(int *)(iVar2 + 0x10) = param_2[7];
          *(uint *)(iVar2 + 8) = (uint)*(ushort *)(param_2 + 6);
          *(undefined4 *)(iVar2 + 4) = local_60;
          goto LAB_803e6f30;
        }
      }
      else {
LAB_803e6f30:
        if ((uVar1 == 0 && iVar4 == 2) || (param_1 == 2 && iVar4 == 1)) {
          if (param_4 != 0) {
            local_54 = *(int *)(param_4 + 0x10);
            iVar5 = *(int *)(param_4 + 0xc);
            local_58 = *(undefined4 *)(param_4 + 0x30);
            local_5c = iVar5;
            iVar3 = FUN_803e6940(param_1,&local_60);
            if (iVar3 != 0) {
              iVar2 = *(int *)(iVar3 + 8);
              *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar6 + 0x14);
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | (int)*(short *)(param_4 + 0x34);
              *(undefined4 *)(iVar2 + 0x18) = local_34;
              *(undefined4 *)(iVar2 + 0xc) = local_60;
              goto LAB_803e6fbc;
            }
          }
        }
        else {
LAB_803e6fbc:
          if (iVar5 == 0) {
            DAT_80839b12 = 0;
          }
          else {
            DAT_80839b12 = (ushort)*(byte *)(iVar5 + 1);
          }
          FUN_803f2314(iVar3,&DAT_80839b10,&DAT_80839b00,&DAT_80839af0);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
  }
  return;
}


/* 0x803e7038 */

undefined4 FUN_803e7038(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;

  if ((*param_2 != 2) || (((int)*(short *)(param_1 + 0x34) & param_2[1]) != 0)) {
    FUN_80604a5c(&local_40,0x24);
    local_3c = *(undefined4 *)(param_1 + 0xc);
    local_38 = *(undefined4 *)(param_1 + 0x30);
    local_34 = *(undefined4 *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x3c) != 0) {
      local_2c = **(undefined4 **)(*(int *)(param_1 + 0x3c) + 8);
      local_28 = **(undefined4 **)(param_1 + 0x40);
      if ((*(ushort *)(*(int *)(param_1 + 0x3c) + 0x1a) & 0x10) != 0) {
        local_20 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 4);
      }
    }
    iVar1 = FUN_803e6ac8(4,&local_40,0,param_2);
    if ((param_2[5] != 0) && (param_2[6] != 0)) {
      iVar2 = param_2[6];
      *(int *)(iVar2 + 8) = (int)*(short *)(param_1 + 0x34);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x38);
      FUN_805e4eb0(iVar2 + 0x24,param_1 + 0x54,0x28);
      *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(*(int *)(param_1 + 0x3c) + 0x14);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar2 + 0xc) = local_40;
      FUN_8061fd60(iVar2,param_2[5],iVar1);
      param_2[5] = param_2[5] + iVar1;
    }
  }
  return 0;
}


/* 0x803e71c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803e71c0(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_48 [3];
  int local_3c;
  int local_34;
  int local_30;
  int local_28;

  FUN_80604a5c(local_48,0x24);
  iVar5 = _DAT_8091daec;
  while( true ) {
    if (iVar5 == 0) {
      return 0;
    }
    if ((*(int *)(param_2 + 4) == 0) || (*(uint *)(param_2 + 4) == (uint)*(ushort *)(iVar5 + 0x14)))
    break;
LAB_803e7358:
    iVar5 = *(int *)(iVar5 + 4);
  }
  piVar4 = *(int **)(iVar5 + 8);
  local_34 = *piVar4;
  iVar1 = FUN_803e6ac8(0xe,local_48,0,param_2);
  local_34 = 0;
  if (*(int *)(param_2 + 0x14) == 0) goto LAB_803e7340;
  if (*(int *)(param_2 + 0x18) == 0) goto LAB_803e7340;
  iVar3 = *(int *)(param_2 + 0x18);
  *(undefined2 *)(iVar3 + 0xc) = *(undefined2 *)(iVar5 + 0x14);
  *(uint *)(iVar3 + 8) = (uint)*(ushort *)(iVar5 + 0x1a);
  FUN_805e4eb0(iVar3 + 0x10,iVar5 + 0x1c,0x40);
  *(undefined4 *)(iVar3 + 4) = local_48[0];
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  do {
    FUN_8061fd60(iVar3,uVar2,iVar1);
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + iVar1;
LAB_803e7340:
    do {
      do {
        piVar4 = (int *)piVar4[4];
        if (piVar4 == (int *)0x0) {
          local_28 = 0;
          local_3c = 0;
          local_30 = 0;
          goto LAB_803e7358;
        }
      } while ((param_1 != 0) && (param_1 != *(byte *)(*piVar4 + 1)));
      local_30 = *piVar4;
      local_3c = piVar4[2];
      local_28 = piVar4[1];
      iVar1 = FUN_803e6ac8(0xc,local_48,0,param_2);
    } while ((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x18) == 0));
    iVar3 = *(int *)(param_2 + 0x18);
    *(undefined2 *)(iVar3 + 0xc) = *(undefined2 *)(piVar4[3] + 0x14);
    *(uint *)(iVar3 + 8) = (uint)*(ushort *)(piVar4 + 6);
    *(int *)(iVar3 + 0x10) = piVar4[7];
    *(undefined4 *)(iVar3 + 4) = local_48[0];
    iVar3 = *(int *)(param_2 + 0x18);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
  } while( true );
}


/* 0x803e738c */

int FUN_803e738c(uint *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_2c;
  int local_28;

  iVar6 = 0x16;
  if (param_5 == 0) {
    iVar1 = 0x16;
    if (param_2 == 3) {
      uVar2 = *param_1;
      FUN_80604a5c(&local_40,0x1c);
      local_38 = *param_4;
      local_34 = -local_38;
      local_40 = param_1[1];
      local_3c = param_1[2];
      local_2c = param_3;
      uVar3 = FUN_803f1c70();
      iVar1 = iVar6;
      if (0 < (int)local_40) {
        if ((int)local_40 < 3) {
          uVar4 = 1;
          uVar2 = uVar2 & 0xff;
          piVar5 = (int *)&DAT_80ae4194;
          do {
            iVar6 = *piVar5;
            if ((iVar6 != 0) && ((uVar2 == 0 || (uVar2 == uVar4)))) {
              iVar1 = (**(code **)(iVar6 + 0x28))(iVar6,FUN_803e7038,&local_40);
              if (iVar1 != 0) break;
            }
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 1;
          } while ((int)uVar4 < 0x1b);
        }
        else if (local_40 == 3) {
          iVar1 = FUN_803e71c0(uVar2 & 0xff,&local_40);
        }
      }
      FUN_803f1d20(uVar3);
      if (local_28 != 0) {
        FUN_803f1f28();
      }
      if (param_3 == 0) {
        *param_4 = (int)((local_34 + local_38) * 0xb) / 10;
      }
      else {
        *param_4 = local_2c - param_3;
        if (*param_4 < local_34 + local_38) {
          return 0xc;
        }
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


/* 0x803e756c */

void FUN_803e756c(int *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = 0;
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    for (; iVar2 = piVar4[3], iVar2 < param_2; piVar4 = (int *)*piVar4) {
      param_2 = param_2 - iVar2;
      iVar5 = iVar5 + iVar2;
      if (*piVar4 == 0) {
        iVar2 = FUN_803ee2bc(1,*(undefined1 *)(piVar4 + 4),0x80,1);
        if (iVar2 == 0) goto LAB_803e76c4;
        uVar3 = param_3 + param_2;
        if (*(uint *)(*(int *)(iVar2 + 0x1c) + 4) < uVar3) {
          uVar3 = *(uint *)(*(int *)(iVar2 + 0x1c) + 4);
        }
        *(uint *)(iVar2 + 0xc) = uVar3;
        *piVar4 = iVar2;
      }
    }
    while (0 < (int)param_3) {
      uVar3 = param_3;
      if (piVar4[3] - param_2 < (int)param_3) {
        uVar3 = piVar4[3] - param_2;
      }
      param_3 = param_3 - uVar3;
      iVar5 = iVar5 + uVar3 + param_2;
      FUN_8061fd60(param_4,piVar4[2] + param_2,uVar3);
      param_2 = 0;
      if (param_3 == 0) break;
      if (*piVar4 == 0) {
        iVar2 = FUN_803ee15c(1,*(undefined1 *)(piVar4 + 4),0x80,1);
        if (iVar2 == 0) break;
        uVar1 = param_3;
        if (*(uint *)(*(int *)(iVar2 + 0x1c) + 4) < param_3) {
          uVar1 = *(uint *)(*(int *)(iVar2 + 0x1c) + 4);
        }
        *(uint *)(iVar2 + 0xc) = uVar1;
        *piVar4 = iVar2;
      }
      piVar4 = (int *)*piVar4;
      param_4 = param_4 + uVar3;
    }
LAB_803e76c4:
    if (((*(byte *)((int)param_1 + 0x11) & 2) != 0) && (param_1[6] < iVar5)) {
      param_1[6] = iVar5;
    }
  }
  return;
}


/* 0x803e7710 */

void FUN_803e7710(int *param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;

  if ((int)(param_2 | param_3) < 0) {
    FUN_803f1e48(s_m_copydata_80839b94);
  }
  for (; 0 < (int)param_2; param_2 = param_2 - *piVar1) {
    if (param_1 == (int *)0x0) {
      FUN_803f1e48(s_m_copydata_80839ba0);
    }
    if ((int)param_2 < param_1[3]) break;
    piVar1 = param_1 + 3;
    param_1 = (int *)*param_1;
  }
  for (; 0 < (int)param_3; param_3 = param_3 - uVar2) {
    if (param_1 == (int *)0x0) {
      FUN_803f1e48(s_m_copydata_80839bac);
    }
    uVar2 = param_3;
    if ((int)(param_1[3] - param_2) < (int)param_3) {
      uVar2 = param_1[3] - param_2;
    }
    FUN_8061fd60(param_1[2] + param_2,param_4,uVar2);
    param_2 = 0;
    param_1 = (int *)*param_1;
    param_4 = param_4 + uVar2;
  }
  return;
}


/* 0x803e7830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_803e7830(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  iVar10 = *(int *)(param_1[9] + 0x24);
  if (param_2 == (int *)0x0) goto LAB_803e7c1c;
  iVar9 = param_2[6];
  if (iVar9 != param_1[0x12]) {
    if (param_1[0x23] < param_1[0x24]) {
      if (DAT_80839bd0 < DAT_80839bcc) goto LAB_803e78b8;
    }
    else if (param_1[0x24] < 0) {
      if (*(ushort *)(param_1 + 6) == 0) {
        trap(0x1c00);
      }
      iVar7 = (((uint)*(ushort *)(param_1 + 6) + *(int *)(iVar10 + 0x54)) - 1) /
              (uint)*(ushort *)(param_1 + 6) << 2;
      if (DAT_80839bcc / 2 < iVar7) {
        iVar7 = DAT_80839bcc / 2;
      }
      param_1[0x24] = iVar7;
      if (DAT_80839bd0 < DAT_80839bcc) goto LAB_803e78b8;
    }
    DAT_80839bd8 = DAT_80839bd8 + 1;
LAB_803e7da4:
    FUN_804001f0(param_3);
    return 0;
  }
LAB_803e78b8:
  piVar5 = param_1;
  if (((int *)param_1[1] != param_1) && (0 < *(int *)(param_1[1] + 0x18) - iVar9)) {
    for (piVar5 = (int *)*param_1; (piVar5 != param_1 && (piVar5[6] - iVar9 < 1));
        piVar5 = (int *)*piVar5) {
    }
  }
  piVar8 = (int *)piVar5[1];
  iVar7 = (int)*(short *)((int)param_2 + 10);
  if (piVar8 == param_1) {
LAB_803e7a4c:
    param_1[0x23] = param_1[0x23] + 1;
    DAT_80839bd0 = DAT_80839bd0 + 1;
    param_2[2] = iVar7;
    param_2[6] = iVar9;
    param_2[5] = (int)param_3;
    iVar1 = *param_3;
    while (iVar1 != 0) {
      param_3 = (uint *)*param_3;
      iVar1 = *param_3;
    }
    piVar4 = (int *)((uint)param_3 & -(uint)(*(int *)(param_3[7] + 8) == 1));
    FUN_803f1e0c(param_2,piVar8);
    piVar8 = param_2;
  }
  else {
    uVar3 = (piVar8[6] + piVar8[2]) - iVar9;
    if (0 < (int)uVar3) {
      if (iVar7 <= (int)uVar3) {
        _DAT_80ae42ac = _DAT_80ae42ac + 1;
        _DAT_80ae42b0 = _DAT_80ae42b0 + iVar7;
        goto LAB_803e7da4;
      }
      FUN_803ee40c(param_3,uVar3);
      iVar7 = iVar7 - uVar3;
      iVar9 = iVar9 + uVar3;
    }
    if ((~uVar3 >> 0x1f & (uint)(iVar7 < 0x81)) == 0) goto LAB_803e7a4c;
    piVar4 = (int *)piVar8[5];
    iVar1 = *piVar4;
    while (iVar1 != 0) {
      piVar4 = (int *)*piVar4;
      iVar1 = *piVar4;
    }
    piVar2 = (int *)piVar4[7];
    if ((piVar2[2] != 1) || (((*piVar2 + piVar2[1]) - piVar4[2]) + piVar4[3] < iVar7))
    goto LAB_803e7a4c;
    *(int *)(piVar8[5] + 0x18) = *(int *)(piVar8[5] + 0x18) + iVar7;
    piVar8[2] = piVar8[2] + iVar7;
    *(undefined1 *)((int)piVar8 + 0x21) = *(undefined1 *)((int)param_2 + 0x21);
    do {
      FUN_8061fd60(param_3[2],piVar4[2] + piVar4[3],param_3[3]);
      piVar4[3] = piVar4[3] + param_3[3];
      param_3 = (uint *)FUN_804001b0(param_3);
    } while (param_3 != (uint *)0x0);
  }
  _DAT_80ae42bc = _DAT_80ae42bc + 1;
  _DAT_80ae42c0 = _DAT_80ae42c0 + iVar7;
  if (piVar5 != param_1) {
    while (iVar1 = (iVar9 + iVar7) - piVar5[6], -1 < iVar1) {
      if (iVar1 == 0) {
LAB_803e7b30:
        if (((piVar4 == (int *)0x0) || (iVar1 = piVar5[2], 0x80 < iVar1)) ||
           (((**(int **)((int)piVar4 + 0x1c) + (*(int **)((int)piVar4 + 0x1c))[1]) -
            *(int *)((int)piVar4 + 8)) + *(int *)((int)piVar4 + 0xc) < iVar1)) break;
        *(int *)(piVar8[5] + 0x18) = *(int *)(piVar8[5] + 0x18) + iVar1;
        piVar8[2] = piVar8[2] + iVar1;
        *(undefined1 *)((int)piVar8 + 0x21) = *(undefined1 *)((int)piVar5 + 0x21);
        piVar2 = (int *)piVar5[5];
        do {
          FUN_8061fd60(piVar2[2],*(int *)((int)piVar4 + 8) + *(int *)((int)piVar4 + 0xc),piVar2[3]);
          *(int *)((int)piVar4 + 0xc) = *(int *)((int)piVar4 + 0xc) + piVar2[3];
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else if (iVar1 < piVar5[2]) {
        piVar5[6] = piVar5[6] + iVar1;
        piVar5[2] = piVar5[2] - iVar1;
        FUN_803ee40c(piVar5[5]);
        goto LAB_803e7b30;
      }
      iVar1 = piVar5[5];
      piVar2 = (int *)*piVar5;
      FUN_803f1e28(piVar5);
      FUN_804001f0(iVar1);
      param_1[0x23] = param_1[0x23] + -1;
      DAT_80839bd0 = DAT_80839bd0 + -1;
      piVar5 = piVar2;
      if (piVar2 == param_1) break;
    }
  }
LAB_803e7c1c:
  bVar6 = 0;
  if (3 < *(short *)(param_1 + 2)) {
    piVar5 = (int *)*param_1;
    bVar6 = 0;
    if ((piVar5 != param_1) && (bVar6 = 0, piVar5[6] == param_1[0x12])) {
      do {
        param_1[0x23] = param_1[0x23] + -1;
        DAT_80839bd0 = DAT_80839bd0 + -1;
        param_1[0x12] = param_1[0x12] + piVar5[2];
        bVar6 = *(byte *)((int)piVar5 + 0x21) & 1;
        FUN_803f1e28(piVar5);
        piVar8 = piVar5 + 5;
        piVar5 = (int *)*piVar5;
        if ((*(ushort *)(iVar10 + 6) & 0x20) == 0) {
          FUN_803f11d0(iVar10 + 0x50,*piVar8);
        }
        else {
          FUN_804001f0(*piVar8);
        }
      } while ((piVar5 != param_1) && (piVar5[6] == param_1[0x12]));
      FUN_803f1028(iVar10,iVar10 + 0x50,0);
      if (*(int *)(iVar10 + 0xd0) != 0) {
        (**(code **)(iVar10 + 0xd0))(iVar10,*(undefined4 *)(iVar10 + 0xd4),1);
      }
    }
  }
  return bVar6;
}


/* 0x803e7de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e7de4(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  bool bVar3;
  undefined2 uVar7;
  uint uVar4;
  byte bVar8;
  int iVar5;
  int iVar6;
  byte bVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  byte bVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 uVar21;
  int local_68;
  int local_64;
  int local_60 [3];
  int local_54;
  int local_4c;
  short local_42;
  int local_3c;
  int local_34;
  uint local_2c;

  iVar20 = 0;
  local_54 = 0;
  local_4c = 0;
  local_42 = 0;
  iVar18 = 0;
  local_3c = 0;
  local_34 = 0;
  local_68 = 0;
  _DAT_80ae4294 = _DAT_80ae4294 + 1;
  puVar17 = *(undefined4 **)(param_1 + 8);
  piVar16 = (int *)0x0;
  if (0x14 < param_2) {
    FUN_803df848(param_1,0);
  }
  if (*(uint *)(param_1 + 0xc) < 0x28) {
    param_1 = FUN_803ee580(param_1,0x28);
    if (param_1 == 0) {
      _DAT_80ae42a8 = _DAT_80ae42a8 + 1;
      return;
    }
    puVar17 = *(undefined4 **)(param_1 + 8);
  }
  uVar1 = *(ushort *)((int)puVar17 + 2);
  puVar17[1] = 0;
  *puVar17 = puVar17[1];
  *(undefined1 *)(puVar17 + 2) = 0;
  *(ushort *)((int)puVar17 + 10) = uVar1;
  *(undefined2 *)((int)puVar17 + 10) = *(undefined2 *)((int)puVar17 + 10);
  uVar7 = FUN_803f1ff0(param_1,uVar1 + 0x14);
  *(undefined2 *)(puVar17 + 9) = uVar7;
  if (*(short *)(puVar17 + 9) == 0) {
    uVar4 = (uint)(*(byte *)(puVar17 + 8) >> 4);
    uVar19 = uVar4 * 4;
    if (0x13 < uVar19 && uVar19 <= uVar1) {
      *(ushort *)((int)puVar17 + 10) = uVar1 + (ushort)(*(byte *)(puVar17 + 8) >> 4) * -4;
      if (0x14 < uVar19) {
        if (*(uint *)(param_1 + 0xc) < uVar19 + 0x14) {
          param_1 = FUN_803ee580(param_1);
          if (param_1 == 0) {
            _DAT_80ae42a8 = _DAT_80ae42a8 + 1;
            return;
          }
          puVar17 = *(undefined4 **)(param_1 + 8);
        }
        iVar11 = *(int *)(param_1 + 8);
        local_54 = uVar19 - 0x14;
        iVar20 = iVar11 + 0x28;
        if ((((local_54 == 0xc) || ((0xc < local_54 && (*(char *)(iVar11 + 0x34) == '\0')))) &&
            (*(int *)(iVar11 + 0x28) == 0x101080a)) && ((*(byte *)((int)puVar17 + 0x21) & 2) == 0))
        {
          local_68 = 1;
          local_64 = *(int *)(iVar11 + 0x2c);
          local_60[0] = *(int *)(iVar11 + 0x30);
          iVar20 = 0;
        }
      }
      bVar9 = *(byte *)((int)puVar17 + 0x21);
      puVar17[6] = puVar17[6];
      puVar17[7] = puVar17[7];
      *(undefined2 *)((int)puVar17 + 0x22) = *(undefined2 *)((int)puVar17 + 0x22);
      *(undefined2 *)((int)puVar17 + 0x26) = *(undefined2 *)((int)puVar17 + 0x26);
      do {
        if ((((DAT_80839bc8 == 0) ||
             (*(short *)(DAT_80839bc8 + 0x20) != *(short *)((int)puVar17 + 0x16))) ||
            (*(short *)(DAT_80839bc8 + 0x18) != *(short *)(puVar17 + 5))) ||
           ((*(int *)(DAT_80839bc8 + 0x14) != puVar17[3] ||
            (*(int *)(DAT_80839bc8 + 0x1c) != puVar17[4])))) {
          iVar11 = FUN_803dd3bc(&DAT_80ae4300,puVar17[3],*(undefined2 *)(puVar17 + 5),puVar17[4],
                                *(undefined2 *)((int)puVar17 + 0x16),1);
          if (iVar11 != 0) {
            DAT_80839bc8 = iVar11;
            goto LAB_803e80b8;
          }
          FUN_8032734c(0x11,0);
          piVar10 = (int *)&DAT_80ae42f4;
LAB_803e8164:
          *piVar10 = *piVar10 + 1;
          goto LAB_803e99bc;
        }
LAB_803e80b8:
        iVar11 = DAT_80839bc8;
        piVar16 = *(int **)(DAT_80839bc8 + 0x28);
        bVar8 = bVar9 & 4;
        if (piVar16 == (int *)0x0) goto LAB_803e99c0;
        if (*(short *)(piVar16 + 2) == 0) goto LAB_803e9a88;
        if ((bVar9 & 2) == 0) {
          local_2c = (uint)*(ushort *)((int)puVar17 + 0x22) << (*(byte *)(piVar16 + 0x1f) & 0x1f);
        }
        else {
          local_2c = (uint)*(ushort *)((int)puVar17 + 0x22);
        }
        iVar18 = *(int *)(DAT_80839bc8 + 0x24);
        if ((*(ushort *)(iVar18 + 2) & 3) != 0) {
          if ((*(ushort *)(iVar18 + 2) & 1) != 0) {
            local_42 = *(short *)(piVar16 + 2);
            FUN_805e4eb0(0x80ae4310,puVar17,0x28);
          }
          if ((*(ushort *)(iVar18 + 2) & 2) != 0) {
            if ((bVar9 & 0x16) != 2) {
              if ((bVar9 & 0x10) != 0) {
                piVar10 = (int *)&DAT_80ae42fc;
                goto LAB_803e8164;
              }
              goto LAB_803e9a88;
            }
            iVar18 = FUN_803f0af4(iVar18,0);
            if (iVar18 == 0) goto LAB_803e9a88;
            iVar11 = *(int *)(iVar18 + 8);
            *(undefined4 *)(iVar11 + 0x1c) = puVar17[4];
            *(undefined2 *)(iVar11 + 0x20) = *(undefined2 *)((int)puVar17 + 0x16);
            FUN_803dd5ec(iVar11);
            uVar13 = FUN_803df750();
            *(undefined4 *)(iVar11 + 0x58) = uVar13;
            piVar16 = *(int **)(iVar11 + 0x28);
            *(undefined2 *)(piVar16 + 2) = 1;
            bVar8 = *(byte *)((int)piVar16 + 0x7e);
            local_3c = local_3c + 1;
            while ((bVar8 < 0xe &&
                   ((uint)(0xffff << (*(byte *)((int)piVar16 + 0x7e) & 0x1f)) <
                    *(uint *)(iVar18 + 0x54)))) {
              *(char *)((int)piVar16 + 0x7e) = *(char *)((int)piVar16 + 0x7e) + '\x01';
              bVar8 = *(byte *)((int)piVar16 + 0x7e);
            }
          }
        }
        uVar7 = DAT_80839c50._2_2_;
        if (((bVar9 & 2) != 0) && (*(short *)(piVar16 + 2) == 4)) goto LAB_803e8f04;
        *(undefined2 *)(piVar16 + 0x19) = 0;
        *(undefined2 *)((int)piVar16 + 0xe) = uVar7;
        if ((iVar20 != 0) && (*(short *)(piVar16 + 2) != 1)) {
          FUN_803e9b20(piVar16,iVar20,local_54,puVar17,&local_68,&local_64,local_60);
        }
        if ((((*(short *)(piVar16 + 2) == 4) && ((bVar9 & 0x37) == 0x10)) &&
            ((local_68 == 0 || (-1 < local_64 - piVar16[0x20])))) &&
           ((((puVar17[6] == piVar16[0x12] && (local_2c != 0)) && (local_2c == piVar16[0x10])) &&
            (piVar16[0xb] == piVar16[0x16])))) {
          if ((local_68 != 0) && (puVar17[6] - piVar16[0x22] < 1)) {
            piVar16[0x21] = _DAT_8091db48;
            piVar16[0x20] = local_64;
          }
          if (*(short *)((int)puVar17 + 10) == 0) {
            if (((0 < puVar17[7] - piVar16[10]) && (puVar17[7] - piVar16[0x16] < 1)) &&
               ((uint)piVar16[0x10] <= (uint)piVar16[0x17])) {
              _DAT_80ae42ec = _DAT_80ae42ec + 1;
              if (local_68 == 0) {
                if ((*(short *)((int)piVar16 + 0x66) != 0) && (0 < puVar17[7] - piVar16[0x1a])) {
                  iVar20 = (int)*(short *)((int)piVar16 + 0x66);
                  goto LAB_803e83f0;
                }
              }
              else {
                iVar20 = (_DAT_8091db48 - local_60[0]) + 1;
LAB_803e83f0:
                FUN_803e9dc4(piVar16,iVar20);
              }
              _DAT_80ae42dc = _DAT_80ae42dc + 1;
              _DAT_80ae42e0 = _DAT_80ae42e0 + (puVar17[7] - piVar16[10]);
              FUN_803f1a18(iVar18 + 0x90);
              piVar16[10] = puVar17[7];
              FUN_804001f0(param_1);
              if (piVar16[10] == piVar16[0x16]) {
                *(undefined2 *)((int)piVar16 + 10) = 0;
              }
              else if (*(short *)(piVar16 + 3) == 0) {
                *(undefined2 *)((int)piVar16 + 10) = *(undefined2 *)(piVar16 + 5);
              }
              if (((0 < *(int *)(iVar18 + 0xcc)) || (*(int *)(iVar18 + 0xa8) != 0)) ||
                 (DAT_80839dc0 != 0)) {
                FUN_803f1028(iVar18,iVar18 + 0x90,1);
              }
              uVar4 = *(uint *)(iVar18 + 0x90);
              goto LAB_803e9970;
            }
          }
          else if ((puVar17[7] == piVar16[10]) && ((int *)*piVar16 == piVar16)) {
            if (*(int *)(iVar18 + 0x54) - *(int *)(iVar18 + 0x50) <
                *(int *)(iVar18 + 0x5c) - *(int *)(iVar18 + 0x58)) {
              iVar5 = *(int *)(iVar18 + 0x54) - *(int *)(iVar18 + 0x50);
            }
            else {
              iVar5 = *(int *)(iVar18 + 0x5c) - *(int *)(iVar18 + 0x58);
            }
            if (*(short *)((int)puVar17 + 10) <= iVar5) {
              _DAT_80ae42f0 = _DAT_80ae42f0 + 1;
              piVar16[0x12] = piVar16[0x12] + (int)*(short *)((int)puVar17 + 10);
              _DAT_80ae4298 = _DAT_80ae4298 + 1;
              _DAT_80ae429c = _DAT_80ae429c + *(short *)((int)puVar17 + 10);
              *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar19 + 0x14;
              *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x14 + uVar4 * -4;
              FUN_803f11d0(iVar18 + 0x50);
              FUN_803f1028(iVar18,iVar18 + 0x50,0);
              if (*(int *)(iVar18 + 0xd0) != 0) {
                (**(code **)(iVar18 + 0xd0))(iVar18,*(undefined4 *)(iVar18 + 0xd4),1);
              }
              if ((*(byte *)((int)puVar17 + 0x21) & 8) == 0) {
                *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 2;
                return;
              }
              *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
              return;
            }
          }
        }
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar19 + 0x14;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x14 + uVar4 * -4;
        if (*(int *)(iVar18 + 0x54) - *(int *)(iVar18 + 0x50) <
            *(int *)(iVar18 + 0x5c) - *(int *)(iVar18 + 0x58)) {
          uVar15 = *(int *)(iVar18 + 0x54) - *(int *)(iVar18 + 0x50);
        }
        else {
          uVar15 = *(int *)(iVar18 + 0x5c) - *(int *)(iVar18 + 0x58);
        }
        uVar15 = uVar15 & (int)~uVar15 >> 0x1f;
        if ((int)uVar15 < piVar16[0x15] - piVar16[0x12]) {
          uVar15 = piVar16[0x15] - piVar16[0x12];
        }
        piVar16[0x11] = uVar15;
        if (*(short *)(piVar16 + 2) == 1) {
          if (((((*(byte *)(param_1 + 0x11) & 0x30) != 0) ||
               ((puVar17[4] & 0xf0000000) == 0xe0000000)) ||
              ((DAT_80839bc0 != '\0' &&
               ((*(short *)(puVar17 + 5) == *(short *)((int)puVar17 + 0x16) &&
                (puVar17[3] == puVar17[4])))))) || (iVar5 = FUN_803ee15c(1,8,0x80,1), iVar5 == 0))
          goto LAB_803e9a88;
          *(undefined4 *)(iVar5 + 0xc) = 0x10;
          puVar12 = *(undefined1 **)(iVar5 + 8);
          puVar12[1] = 2;
          *puVar12 = 0x10;
          *(undefined4 *)(puVar12 + 4) = puVar17[3];
          *(undefined2 *)(puVar12 + 2) = *(undefined2 *)(puVar17 + 5);
          FUN_80604a5c(puVar12 + 8,8);
          uVar13 = *(undefined4 *)(iVar11 + 0x1c);
          if (*(int *)(iVar11 + 0x1c) == 0) {
            *(undefined4 *)(iVar11 + 0x1c) = puVar17[4];
          }
          iVar6 = FUN_803dcd14(iVar11,iVar5);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar11 + 0x1c) = uVar13;
            FUN_804001b0(iVar5);
            goto LAB_803e9a88;
          }
          FUN_804001b0(iVar5);
          iVar11 = FUN_803eaf00(piVar16);
          piVar16[8] = iVar11;
          if (piVar16[8] == 0) {
            piVar16 = (int *)FUN_803eb314(piVar16,0x37);
            local_3c = 0;
            goto LAB_803e9a88;
          }
          if (iVar20 != 0) {
            FUN_803e9b20(piVar16,iVar20,local_54,puVar17,&local_68,&local_64,local_60);
          }
          if (local_34 == 0) {
            piVar16[0xf] = _DAT_8091db50;
          }
          else {
            piVar16[0xf] = local_34;
          }
          uVar4 = (*(code *)PTR_FUN_80839c40)();
          piVar16[0x14] = puVar17[6];
          piVar16[0xc] = piVar16[0xf];
          piVar16[0x16] = piVar16[0xc];
          piVar16[0xb] = piVar16[0x16];
          piVar16[10] = piVar16[0xb];
          piVar16[0x12] = piVar16[0x14] + 1;
          piVar16[0x15] = piVar16[0x12];
          uVar7 = DAT_80839c5c._2_2_;
          *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
          *(undefined2 *)(piVar16 + 2) = 3;
          *(undefined2 *)((int)piVar16 + 0xe) = uVar7;
          _DAT_8091db50 = _DAT_8091db50 + 64000 + (uVar4 >> 0x10);
          _DAT_80ae4234 = _DAT_80ae4234 + 1;
LAB_803e8a30:
          puVar17[6] = puVar17[6] + 1;
          if ((uint)piVar16[0x11] < (uint)(int)*(short *)((int)puVar17 + 10)) {
            iVar20 = (int)*(short *)((int)puVar17 + 10) - piVar16[0x11];
            FUN_803ee40c(param_1,-iVar20);
            *(short *)((int)puVar17 + 10) = (short)piVar16[0x11];
            bVar9 = bVar9 & 0xfe;
            _DAT_80ae42c4 = _DAT_80ae42c4 + 1;
            _DAT_80ae42c8 = _DAT_80ae42c8 + iVar20;
          }
          piVar16[0xd] = puVar17[6] + -1;
          piVar16[0x13] = puVar17[6];
          bVar8 = bVar9 & 0x10;
          goto LAB_803e950c;
        }
        bVar14 = bVar9 & 0x10;
        if (*(short *)(piVar16 + 2) == 2) {
          if ((bVar14 != 0) &&
             ((bVar8 = bVar9 & 4, puVar17[7] - piVar16[0xf] < 1 ||
              (bVar8 = bVar9 & 4, 0 < puVar17[7] - piVar16[0x16])))) goto LAB_803e99c0;
          if ((bVar9 & 4) == 0) {
            if ((bVar9 & 2) != 0) {
              if (bVar14 != 0) {
                piVar16[10] = puVar17[7];
                if (piVar16[0xb] - piVar16[10] < 0) {
                  piVar16[0xb] = piVar16[10];
                }
                *(undefined2 *)((int)piVar16 + 10) = 0;
              }
              piVar16[0x14] = puVar17[6];
              piVar16[0x12] = piVar16[0x14] + 1;
              piVar16[0x15] = piVar16[0x12];
              *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
              if ((bVar9 & 0x10) == 0) {
                *(undefined2 *)(piVar16 + 2) = 3;
              }
              else {
                _DAT_80ae4238 = _DAT_80ae4238 + 1;
                FUN_803f08f0(iVar18);
                *(undefined2 *)(piVar16 + 2) = 4;
                if ((*(ushort *)(piVar16 + 7) & 0x60) == 0x60) {
                  *(undefined1 *)(piVar16 + 0x1f) = *(undefined1 *)((int)piVar16 + 0x7f);
                  *(undefined1 *)((int)piVar16 + 0x7d) = *(undefined1 *)((int)piVar16 + 0x7e);
                }
                FUN_803e7830(piVar16,0,0);
                if (*(short *)((int)piVar16 + 0x66) != 0) {
                  FUN_803e9dc4(piVar16,(int)*(short *)((int)piVar16 + 0x66));
                }
              }
              goto LAB_803e8a30;
            }
          }
          else if (bVar14 != 0) {
            piVar16 = (int *)FUN_803eb314(piVar16,0x3d);
          }
          goto LAB_803e9a88;
        }
        if ((((local_68 != 0) && ((bVar9 & 4) == 0)) && (piVar16[0x20] != 0)) &&
           (local_64 - piVar16[0x20] < 0)) {
          if (_DAT_8091db48 - piVar16[0x21] < 0x3f4801) {
            _DAT_80ae42ac = _DAT_80ae42ac + 1;
            _DAT_80ae42e8 = _DAT_80ae42e8 + 1;
            _DAT_80ae42b0 = _DAT_80ae42b0 + *(short *)((int)puVar17 + 10);
            goto LAB_803e9988;
          }
          piVar16[0x20] = 0;
        }
        iVar11 = piVar16[0x12] - puVar17[6];
        if (0 < iVar11) {
          bVar8 = bVar9;
          if ((bVar9 & 2) != 0) {
            puVar17[6] = puVar17[6] + 1;
            bVar8 = bVar9 & 0xfd;
            if (*(ushort *)((int)puVar17 + 0x26) < 2) {
              bVar8 = bVar9 & 0xdd;
              iVar11 = iVar11 + -1;
            }
            else {
              *(short *)((int)puVar17 + 0x26) = *(short *)((int)puVar17 + 0x26) + -1;
              iVar11 = iVar11 + -1;
            }
          }
          if ((*(short *)((int)puVar17 + 10) < iVar11) ||
             ((iVar11 == *(short *)((int)puVar17 + 10) && ((bVar8 & 1) == 0)))) {
            *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
            bVar8 = bVar8 & 0xfe;
            iVar11 = (int)*(short *)((int)puVar17 + 10);
          }
          _DAT_80ae42b0 = _DAT_80ae42b0 + iVar11;
          _DAT_80ae42ac = _DAT_80ae42ac + 1;
          FUN_803ee40c(param_1,iVar11);
          puVar17[6] = puVar17[6] + iVar11;
          *(short *)((int)puVar17 + 10) = *(short *)((int)puVar17 + 10) - (short)iVar11;
          if (iVar11 < (int)(uint)*(ushort *)((int)puVar17 + 0x26)) {
            *(short *)((int)puVar17 + 0x26) = *(short *)((int)puVar17 + 0x26) - (short)iVar11;
            bVar9 = bVar8;
          }
          else {
            bVar9 = bVar8 & 0xdf;
            *(undefined2 *)((int)puVar17 + 0x26) = 0;
          }
        }
        if ((((*(ushort *)(iVar18 + 6) & 1) != 0) && (5 < *(short *)(piVar16 + 2))) &&
           (*(short *)((int)puVar17 + 10) != 0)) {
          piVar16 = (int *)FUN_803eb3c8(piVar16);
          _DAT_80ae42cc = _DAT_80ae42cc + 1;
          goto LAB_803e99bc;
        }
        iVar11 = (puVar17[6] + (int)*(short *)((int)puVar17 + 10)) - (piVar16[0x12] + piVar16[0x11])
        ;
        if (iVar11 < 1) goto LAB_803e8e14;
        _DAT_80ae42c4 = _DAT_80ae42c4 + 1;
        if (iVar11 < *(short *)((int)puVar17 + 10)) {
          _DAT_80ae42c8 = _DAT_80ae42c8 + iVar11;
          goto LAB_803e8df4;
        }
        _DAT_80ae42c8 = _DAT_80ae42c8 + *(short *)((int)puVar17 + 10);
        if ((((bVar9 & 2) == 0) || (*(short *)(piVar16 + 2) != 10)) ||
           (puVar17[6] - piVar16[0x12] < 1)) goto LAB_803e8da8;
        local_34 = piVar16[0xb] + 0x3e800;
        piVar16 = (int *)FUN_803eb3c8(piVar16);
      } while( true );
    }
    piVar10 = (int *)&DAT_80ae42a4;
  }
  else {
    piVar10 = (int *)&DAT_80ae42a0;
  }
  *piVar10 = *piVar10 + 1;
  goto LAB_803e9a88;
LAB_803e8da8:
  bVar8 = bVar9 & 4;
  if ((piVar16[0x11] == 0) && (bVar8 = bVar9 & 4, puVar17[6] == piVar16[0x12])) {
    *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
    _DAT_80ae42d0 = _DAT_80ae42d0 + 1;
LAB_803e8df4:
    FUN_803ee40c(param_1,-iVar11);
    bVar9 = bVar9 & 0xf6;
    *(short *)((int)puVar17 + 10) = *(short *)((int)puVar17 + 10) - (short)iVar11;
LAB_803e8e14:
    if (((local_68 != 0) && (-1 < local_64 - piVar16[0x20])) && (puVar17[6] - piVar16[0x22] < 1)) {
      piVar16[0x21] = _DAT_8091db48;
      piVar16[0x20] = local_64;
    }
    if ((bVar9 & 4) != 0) {
      if ((puVar17[6] == piVar16[0x22]) &&
         (uVar4 = (int)((*(ushort *)(piVar16 + 2) - 3) * 0x10000) >> 0x10, uVar4 < 8)) {
                    /* WARNING: Jumptable with 0 entries at 0x803e8e9c */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&PTR_LAB_806b11d0)[uVar4])();
        return;
      }
      if ((-1 < puVar17[6] - piVar16[0x22]) && (puVar17[6] - (piVar16[0x22] + piVar16[0x11]) < 0)) {
LAB_803e8f04:
        FUN_803eafd4(piVar16,puVar17,param_1,piVar16[0x22],piVar16[0xb],0x10);
        return;
      }
    }
    if ((bVar9 & 2) == 0) {
      if ((bVar9 & 0x10) != 0) {
        sVar2 = *(short *)(piVar16 + 2);
        if (sVar2 == 3) {
          bVar8 = bVar9 & 4;
          if ((0 < piVar16[10] - puVar17[7]) || (bVar8 = bVar9 & 4, 0 < puVar17[7] - piVar16[0x16]))
          goto LAB_803e99c0;
          _DAT_80ae4238 = _DAT_80ae4238 + 1;
          FUN_803f08f0(iVar18);
          *(undefined2 *)(piVar16 + 2) = 4;
          if ((*(ushort *)(piVar16 + 7) & 0x60) == 0x60) {
            *(undefined1 *)(piVar16 + 0x1f) = *(undefined1 *)((int)piVar16 + 0x7f);
            *(undefined1 *)((int)piVar16 + 0x7d) = *(undefined1 *)((int)piVar16 + 0x7e);
          }
          FUN_803e7830(piVar16,0,0);
          piVar16[0xd] = puVar17[6] + -1;
        }
        else {
          bVar8 = bVar9 & 0x10;
          if ((sVar2 < 3) || (bVar8 = bVar9 & 0x10, 10 < sVar2)) goto LAB_803e950c;
        }
        if (puVar17[7] - piVar16[10] < 1) {
          if ((*(short *)((int)puVar17 + 10) == 0) && (local_2c == piVar16[0x10])) {
            _DAT_80ae42d4 = _DAT_80ae42d4 + 1;
            if ((*(short *)((int)piVar16 + 10) == 0) || (puVar17[7] != piVar16[10])) {
              *(undefined2 *)((int)piVar16 + 0x16) = 0;
              bVar8 = bVar9 & 0x10;
              goto LAB_803e950c;
            }
            *(short *)((int)piVar16 + 0x16) = *(short *)((int)piVar16 + 0x16) + 1;
            if (*(short *)((int)piVar16 + 0x16) == DAT_80839bc4) {
              iVar20 = piVar16[0xb];
              if ((uint)piVar16[0x10] < (uint)piVar16[0x17]) {
                uVar4 = piVar16[0x10];
              }
              else {
                uVar4 = piVar16[0x17];
              }
              uVar4 = (uVar4 >> 1) / (uint)*(ushort *)(piVar16 + 6);
              if (*(ushort *)(piVar16 + 6) == 0) {
                trap(0x1c00);
              }
              if (uVar4 < 2) {
                uVar4 = 2;
              }
              piVar16[0x18] = *(ushort *)(piVar16 + 6) * uVar4;
              *(undefined2 *)((int)piVar16 + 10) = 0;
              *(undefined2 *)((int)piVar16 + 0x66) = 0;
              piVar16[0xb] = puVar17[7];
              piVar16[0x17] = (uint)*(ushort *)(piVar16 + 6);
              FUN_803ea190(piVar16);
              piVar16[0x17] =
                   piVar16[0x18] +
                   (uint)*(ushort *)(piVar16 + 6) * (int)*(short *)((int)piVar16 + 0x16);
              if (0 < iVar20 - piVar16[0xb]) {
                piVar16[0xb] = iVar20;
              }
            }
            else {
              bVar8 = bVar9 & 0x10;
              if (*(short *)((int)piVar16 + 0x16) <= DAT_80839bc4) goto LAB_803e950c;
              piVar16[0x17] = (uint)*(ushort *)(piVar16 + 6) + piVar16[0x17];
              FUN_803ea190(piVar16);
            }
          }
          else {
            *(undefined2 *)((int)piVar16 + 0x16) = 0;
            bVar8 = bVar9 & 0x10;
            if (-1 < (puVar17[7] + piVar16[0x1d]) - piVar16[10]) goto LAB_803e950c;
          }
        }
        else {
          if ((DAT_80839bc4 < *(short *)((int)piVar16 + 0x16)) &&
             ((uint)piVar16[0x18] < (uint)piVar16[0x17])) {
            piVar16[0x17] = piVar16[0x18];
          }
          *(undefined2 *)((int)piVar16 + 0x16) = 0;
          if (0 < puVar17[7] - piVar16[0x16]) {
            _DAT_80ae42d8 = _DAT_80ae42d8 + 1;
LAB_803e9988:
            bVar8 = bVar9 & 4;
            goto LAB_803e998c;
          }
          uVar4 = puVar17[7] - piVar16[10];
          _DAT_80ae42dc = _DAT_80ae42dc + 1;
          _DAT_80ae42e0 = _DAT_80ae42e0 + uVar4;
          if (local_68 == 0) {
            if ((*(short *)((int)piVar16 + 0x66) != 0) && (0 < puVar17[7] - piVar16[0x1a])) {
              iVar20 = (int)*(short *)((int)piVar16 + 0x66);
              goto LAB_803e92d4;
            }
          }
          else {
            iVar20 = (_DAT_8091db48 - local_60[0]) + 1;
LAB_803e92d4:
            FUN_803e9dc4(piVar16,iVar20);
          }
          if (puVar17[7] == piVar16[0x16]) {
            *(undefined2 *)((int)piVar16 + 10) = 0;
            local_4c = 1;
          }
          else if (*(short *)(piVar16 + 3) == 0) {
            *(undefined2 *)((int)piVar16 + 10) = *(undefined2 *)(piVar16 + 5);
          }
          uVar19 = piVar16[0x17];
          uVar15 = (uint)*(ushort *)(piVar16 + 6);
          if (((uint)piVar16[0x18] < uVar19) && (uVar15 = (uVar15 * uVar15) / uVar19, uVar19 == 0))
          {
            trap(0x1c00);
          }
          uVar19 = uVar19 + uVar15;
          if ((uint)(0xffff << (*(byte *)(piVar16 + 0x1f) & 0x1f)) <= uVar19) {
            uVar19 = 0xffff << (*(byte *)(piVar16 + 0x1f) & 0x1f);
          }
          piVar16[0x17] = uVar19;
          bVar3 = uVar4 <= *(uint *)(iVar18 + 0x90);
          if (bVar3) {
            FUN_803f1a18(iVar18 + 0x90,uVar4);
            piVar16[0x10] = piVar16[0x10] - uVar4;
          }
          else {
            piVar16[0x10] = piVar16[0x10] - *(int *)(iVar18 + 0x90);
            FUN_803f1a18(iVar18 + 0x90,*(undefined4 *)(iVar18 + 0x90));
          }
          if (((0 < *(int *)(iVar18 + 0xcc)) || (*(int *)(iVar18 + 0xa8) != 0)) ||
             (DAT_80839dc0 != 0)) {
            FUN_803f1028(iVar18,iVar18 + 0x90,1);
          }
          piVar16[10] = puVar17[7];
          if (piVar16[0xb] - piVar16[10] < 0) {
            piVar16[0xb] = piVar16[10];
          }
          sVar2 = *(short *)(piVar16 + 2);
          if (sVar2 == 7) {
            if (bVar3) {
              bVar8 = bVar9 & 0x10;
            }
            else {
              *(undefined2 *)(piVar16 + 2) = 10;
              FUN_803ebbcc(piVar16);
              *(undefined2 *)(piVar16 + 4) = 0x78;
              FUN_803f0a6c(iVar18);
              bVar8 = bVar9 & 0x10;
            }
LAB_803e950c:
            if ((bVar8 != 0) &&
               ((piVar16[0xd] - puVar17[6] < 0 ||
                ((piVar16[0xd] == puVar17[6] &&
                 ((piVar16[0xe] - puVar17[7] < 0 ||
                  ((piVar16[0xe] == puVar17[7] && ((uint)piVar16[0x10] < local_2c)))))))))) {
              if ((*(short *)((int)puVar17 + 10) == 0) &&
                 ((piVar16[0xe] == puVar17[7] && ((uint)piVar16[0x10] < local_2c)))) {
                _DAT_80ae42e4 = _DAT_80ae42e4 + 1;
              }
              piVar16[0x10] = local_2c;
              piVar16[0xd] = puVar17[6];
              piVar16[0xe] = puVar17[7];
              if ((uint)piVar16[0x1d] < (uint)piVar16[0x10]) {
                piVar16[0x1d] = piVar16[0x10];
              }
              local_4c = 1;
            }
            if ((((bVar9 & 0x20) == 0) || (*(short *)((int)puVar17 + 0x26) == 0)) ||
               (9 < *(short *)(piVar16 + 2))) {
              if (0 < piVar16[0x12] - piVar16[0x13]) {
                piVar16[0x13] = piVar16[0x12];
              }
            }
            else if (DAT_80839dc4 < (uint)*(ushort *)((int)puVar17 + 0x26) + *(int *)(iVar18 + 0x50)
                    ) {
              *(undefined2 *)((int)puVar17 + 0x26) = 0;
              bVar9 = bVar9 & 0xdf;
            }
            else {
              if (0 < (int)(((uint)*(ushort *)((int)puVar17 + 0x26) + puVar17[6]) - piVar16[0x13]))
              {
                piVar16[0x13] = (uint)*(ushort *)((int)puVar17 + 0x26) + puVar17[6];
                *(int *)(iVar18 + 0x4c) =
                     *(int *)(iVar18 + 0x50) + (piVar16[0x13] - piVar16[0x12]) + -1;
                if (*(int *)(iVar18 + 0x4c) == 0) {
                  *(ushort *)(iVar18 + 6) = *(ushort *)(iVar18 + 6) | 0x40;
                }
                FUN_803f07bc(iVar18);
                *(byte *)(piVar16 + 0x1e) = *(byte *)(piVar16 + 0x1e) & 0xfc;
              }
              if (((int)(uint)*(ushort *)((int)puVar17 + 0x26) <= (int)*(short *)((int)puVar17 + 10)
                  ) && ((*(ushort *)(iVar18 + 2) & 0x100) == 0)) {
                FUN_803e9d0c(iVar18,puVar17,param_1);
              }
            }
            if (((*(short *)((int)puVar17 + 10) == 0) && ((bVar9 & 1) == 0)) ||
               (9 < *(short *)(piVar16 + 2))) {
              FUN_804001f0(param_1);
              bVar9 = 0;
            }
            else if (((puVar17[6] == piVar16[0x12]) && ((int *)*piVar16 == piVar16)) &&
                    (*(short *)(piVar16 + 2) == 4)) {
              *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 2;
              piVar16[0x12] = piVar16[0x12] + (int)*(short *)((int)puVar17 + 10);
              _DAT_80ae4298 = _DAT_80ae4298 + 1;
              bVar9 = *(byte *)((int)puVar17 + 0x21) & 1;
              _DAT_80ae429c = _DAT_80ae429c + *(short *)((int)puVar17 + 10);
              FUN_803f11d0(iVar18 + 0x50,param_1);
              FUN_803f1028(iVar18,iVar18 + 0x50,0);
              if (*(int *)(iVar18 + 0xd0) != 0) {
                (**(code **)(iVar18 + 0xd0))(iVar18,*(undefined4 *)(iVar18 + 0xd4),1);
              }
            }
            else {
              bVar9 = FUN_803e7830(piVar16,puVar17,param_1);
              *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
              bVar9 = bVar9 & 1;
            }
            if (bVar9 != 0) {
              if (*(short *)(piVar16 + 2) < 10) {
                FUN_803f0e1c(iVar18);
                *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
                piVar16[0x12] = piVar16[0x12] + 1;
              }
              uVar4 = (int)((*(ushort *)(piVar16 + 2) - 3) * 0x10000) >> 0x10;
              if (uVar4 < 8) {
                    /* WARNING: Jumptable with 0 entries at 0x803e98c4 */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&PTR_LAB_806b11f0)[uVar4])();
                return;
              }
            }
            if ((*(ushort *)(iVar18 + 2) & 1) != 0) {
              (*(code *)PTR_FUN_80839ca0)(0,(int)local_42,piVar16,0x80ae4310,0);
            }
            if (local_4c == 0) {
              uVar4 = *(ushort *)(piVar16 + 7) & 1;
LAB_803e9970:
              if (uVar4 == 0) {
                return;
              }
            }
            FUN_803ea190(piVar16);
            return;
          }
          if (sVar2 < 8) {
            bVar8 = bVar9 & 0x10;
            if ((sVar2 == 6) && (!bVar3)) {
              if ((*(ushort *)(iVar18 + 6) & 0x20) != 0) {
                FUN_803f0a6c(iVar18);
                *(undefined2 *)(piVar16 + 4) = _DAT_8091db56;
              }
              *(undefined2 *)(piVar16 + 2) = 9;
              bVar8 = bVar9 & 0x10;
            }
            goto LAB_803e950c;
          }
          if (sVar2 != 8) {
            bVar8 = bVar9 & 0x10;
            if (sVar2 != 10) goto LAB_803e950c;
            *(undefined2 *)(piVar16 + 4) = 0x78;
            bVar8 = bVar9 & 4;
            goto LAB_803e998c;
          }
          bVar8 = bVar9 & 0x10;
          if (bVar3) goto LAB_803e950c;
          piVar16 = (int *)FUN_803eb3c8(piVar16);
        }
      }
    }
    else {
      piVar16 = (int *)FUN_803eb314(piVar16,0x36);
LAB_803e99bc:
      bVar8 = bVar9 & 4;
LAB_803e99c0:
      if (((bVar8 == 0) && ((*(byte *)(param_1 + 0x11) & 0x30) == 0)) &&
         ((puVar17[4] & 0xf0000000) != 0xe0000000)) {
        if ((bVar9 & 0x10) == 0) {
          if ((bVar9 & 2) != 0) {
            *(short *)((int)puVar17 + 10) = *(short *)((int)puVar17 + 10) + 1;
          }
          uVar13 = 0;
          uVar21 = 0x14;
          iVar20 = puVar17[6] + (int)*(short *)((int)puVar17 + 10);
        }
        else {
          uVar13 = puVar17[7];
          iVar20 = 0;
          uVar21 = 4;
        }
        FUN_803eafd4(piVar16,puVar17,param_1,iVar20,uVar13,uVar21);
        _DAT_8091db3c = _DAT_8091db3c + 1;
        goto LAB_803e9adc;
      }
    }
  }
  else {
LAB_803e998c:
    if (bVar8 == 0) {
      FUN_804001f0(param_1);
      *(ushort *)(piVar16 + 7) = *(ushort *)(piVar16 + 7) | 1;
      FUN_803ea190();
      return;
    }
  }
LAB_803e9a88:
  if ((piVar16 != (int *)0x0) && ((*(ushort *)(*(int *)(piVar16[9] + 0x24) + 2) & 1) != 0)) {
    (*(code *)PTR_FUN_80839ca0)(4,(int)local_42,piVar16,0x80ae4310,0);
  }
  FUN_804001f0(param_1);
LAB_803e9adc:
  if (local_3c != 0) {
    FUN_803eef24(iVar18);
  }
  return;
}


/* 0x803e9b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e9b20(int param_1,byte *param_2,int param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  undefined2 local_30 [4];

  for (; ((0 < param_3 && (bVar2 = *param_2, bVar2 != 0)) &&
         ((uVar3 = 1, bVar2 == 1 || (uVar3 = (uint)param_2[1], uVar3 != 0))));
      param_2 = param_2 + uVar3) {
    if (bVar2 == 3) {
      if (uVar3 == 3) {
        if ((*(byte *)(param_4 + 0x21) & 2) == 0) {
          param_3 = param_3 + -3;
        }
        else {
          *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x40;
          bVar2 = 0xe;
          if (param_2[2] < 0xe) {
            bVar2 = param_2[2];
          }
          *(byte *)(param_1 + 0x7f) = bVar2;
          param_3 = param_3 + -3;
        }
      }
      else {
        param_3 = param_3 - uVar3;
      }
    }
    else if (bVar2 < 4) {
      if (bVar2 == 2) {
        if (uVar3 == 4) {
          if ((*(byte *)(param_4 + 0x21) & 2) == 0) {
            param_3 = param_3 + -4;
          }
          else {
            FUN_8061fd60(param_2 + 2,local_30,2);
            FUN_803e9ed8(param_1,local_30[0]);
            param_3 = param_3 + -4;
          }
        }
        else {
          param_3 = param_3 - uVar3;
        }
      }
      else {
        param_3 = param_3 - uVar3;
      }
    }
    else if (bVar2 == 8) {
      if (uVar3 == 10) {
        *param_5 = 1;
        FUN_8061fd60(param_2 + 2,param_6,4);
        *param_6 = *param_6;
        FUN_8061fd60(param_2 + 6,param_7,4);
        *param_7 = *param_7;
        uVar1 = _DAT_8091db48;
        if ((*(byte *)(param_4 + 0x21) & 2) == 0) {
          param_3 = param_3 + -10;
        }
        else {
          *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x100;
          *(undefined4 *)(param_1 + 0x80) = *param_6;
          *(undefined4 *)(param_1 + 0x84) = uVar1;
          param_3 = param_3 + -10;
        }
      }
      else {
        param_3 = param_3 - uVar3;
      }
    }
    else {
      param_3 = param_3 - uVar3;
    }
  }
  return;
}


/* 0x803e9d0c */

int FUN_803e9d0c(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = *(ushort *)(param_2 + 0x26) - 1;
  do {
    if (iVar4 < 0) break;
    if (iVar4 < param_3[3]) {
      puVar3 = (undefined1 *)(param_3[2] + iVar4);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
      *(undefined1 *)(iVar2 + 0x79) = *puVar3;
      *(byte *)(iVar2 + 0x78) = *(byte *)(iVar2 + 0x78) | 1;
      FUN_8061fd60(puVar3 + 1,puVar3,(param_3[3] - iVar4) + -1);
      param_3[3] = param_3[3] + -1;
      return param_3[3];
    }
    piVar1 = param_3 + 3;
    param_3 = (int *)*param_3;
    iVar4 = iVar4 - *piVar1;
  } while (param_3 != (int *)0x0);
  iVar4 = FUN_803f1e48(s_tcp_pulloutofband_80839be4);
  return iVar4;
}


/* 0x803e9dc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803e9dc4(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;

  _DAT_80ae424c = _DAT_80ae424c + 1;
  if (*(short *)(param_1 + 0x6c) == 0) {
    *(short *)(param_1 + 0x6c) = (short)(param_2 << 3);
    uVar1 = (undefined2)(param_2 << 1);
LAB_803e9e64:
    *(undefined2 *)(param_1 + 0x6e) = uVar1;
  }
  else {
    param_2 = param_2 - (((int)((uint)*(ushort *)(param_1 + 0x6c) << 0x10) >> 0x13) + 1);
    sVar2 = (short)param_2;
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + sVar2;
    if ((int)((uint)*(ushort *)(param_1 + 0x6c) << 0x10) < 1) {
      *(undefined2 *)(param_1 + 0x6c) = 1;
    }
    if (param_2 * 0x10000 < 0) {
      sVar2 = -sVar2;
    }
    *(short *)(param_1 + 0x6e) =
         *(short *)(param_1 + 0x6e) + (sVar2 - (*(short *)(param_1 + 0x6e) >> 2));
    uVar1 = 1;
    if ((int)((uint)*(ushort *)(param_1 + 0x6e) << 0x10) < 1) goto LAB_803e9e64;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x6e) + (*(short *)(param_1 + 0x6c) >> 3);
  if ((int)*(short *)(param_1 + 0x14) < (int)(uint)*(ushort *)(param_1 + 0x70)) {
    uVar1 = *(undefined2 *)(param_1 + 0x70);
  }
  else {
    uVar1 = 0x80;
    if (*(short *)(param_1 + 0x14) < 0x81) goto LAB_803e9ecc;
  }
  *(undefined2 *)(param_1 + 0x14) = uVar1;
LAB_803e9ecc:
  *(undefined2 *)(param_1 + 0x7a) = 0;
  return;
}


/* 0x803e9ed8 */

uint FUN_803e9ed8(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar6 = *(int *)(param_1 + 0x24);
  iVar7 = *(int *)(iVar6 + 0x2c);
  if (iVar7 == 0) {
    if (*(int *)(iVar6 + 0x14) != 0) {
      *(undefined1 *)(iVar6 + 0x31) = 2;
      *(undefined1 *)(iVar6 + 0x30) = 0x10;
      *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x14);
      FUN_803e3e54();
    }
    iVar7 = *(int *)(iVar6 + 0x2c);
    if (iVar7 == 0) {
      return DAT_80839c30;
    }
  }
  iVar5 = *(int *)(iVar7 + 0x3c);
  iVar8 = *(int *)(iVar6 + 0x24);
  if ((*(short *)(param_1 + 0x6c) == 0) && (iVar4 = *(int *)(iVar7 + 0x6c), iVar4 != 0)) {
    if ((*(uint *)(iVar7 + 0x54) & 0x40) != 0) {
      *(short *)(param_1 + 0x70) = (short)(iVar4 / 500000);
    }
    *(short *)(param_1 + 0x6c) = (short)(iVar4 / 0xf424);
    if (*(int *)(iVar7 + 0x70) == 0) {
      iVar4 = (uint)*(ushort *)(param_1 + 0x6c) << 0x10;
      *(short *)(param_1 + 0x6e) = (short)((iVar4 >> 0x10) - (iVar4 >> 0x1f) >> 1);
    }
    else {
      *(short *)(param_1 + 0x6e) = (short)(*(uint *)(iVar7 + 0x70) / 0x1e848);
    }
    *(short *)(param_1 + 0x14) =
         (short)(((int)((uint)*(ushort *)(param_1 + 0x6c) << 0x10) >> 0x12) +
                 (int)*(short *)(param_1 + 0x6e) >> 1);
    if ((int)*(short *)(param_1 + 0x14) < (int)(uint)*(ushort *)(param_1 + 0x70)) {
      uVar1 = *(undefined2 *)(param_1 + 0x70);
    }
    else {
      uVar1 = 0x80;
      if (*(short *)(param_1 + 0x14) < 0x81) goto LAB_803ea080;
    }
    *(undefined2 *)(param_1 + 0x14) = uVar1;
  }
LAB_803ea080:
  if (*(int *)(iVar7 + 0x58) == 0) {
    uVar3 = *(int *)(iVar5 + 0x20) - 0x28;
    iVar6 = FUN_803db3f4(*(undefined4 *)(iVar6 + 0x14));
    if ((iVar6 == 0) && ((int)DAT_80839c30 < (int)uVar3)) {
      uVar3 = DAT_80839c30;
    }
  }
  else {
    uVar3 = *(int *)(iVar7 + 0x58) - 0x28;
  }
  if ((param_2 != 0) && (param_2 <= uVar3)) {
    uVar3 = param_2;
  }
  uVar2 = 0x20;
  if (0x1f < (int)uVar3) {
    uVar2 = uVar3;
  }
  if (((int)uVar2 < (int)(uint)*(ushort *)(param_1 + 0x18)) || (param_2 != 0)) {
    uVar3 = *(uint *)(iVar7 + 100);
    if (uVar3 == 0) {
      uVar3 = *(uint *)(iVar8 + 0x94);
    }
    if (uVar3 < uVar2) {
      uVar2 = uVar3;
    }
    *(short *)(param_1 + 0x18) = (short)uVar2;
  }
  *(uint *)(param_1 + 0x5c) = uVar2;
  if (*(int *)(iVar7 + 0x68) != 0) {
    uVar3 = uVar2 << 1;
    if (uVar3 < *(uint *)(iVar7 + 0x68)) {
      uVar3 = *(uint *)(iVar7 + 0x68);
    }
    *(uint *)(param_1 + 0x60) = uVar3;
  }
  return uVar2;
}


/* 0x803ea190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803ea190(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  undefined4 local_68;
  uint local_64 [7];
  undefined2 local_48 [6];
  uint local_3c;
  uint local_34;
  int local_2c;

  iVar12 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
  local_2c = 0;
  local_3c = (uint)(*(int *)(param_1 + 0x58) == *(int *)(param_1 + 0x28));
  if ((local_3c != 0) && ((int)*(short *)(param_1 + 0x14) <= (int)(uint)*(ushort *)(param_1 + 100)))
  {
    *(uint *)(param_1 + 0x5c) = (uint)*(ushort *)(param_1 + 0x18);
  }
  do {
    uVar7 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
    if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x5c)) {
      uVar9 = *(uint *)(param_1 + 0x40);
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x5c);
    }
    bVar10 = (&DAT_80839c00)[*(short *)(param_1 + 8)];
    if (*(char *)(param_1 + 0x1a) != '\0') {
      if (uVar9 == 0) {
        if (uVar7 < *(uint *)(iVar12 + 0x90)) {
          bVar10 = bVar10 & 0xfe;
        }
        uVar9 = 1;
      }
      else {
        *(undefined2 *)(param_1 + 0xc) = 0;
        *(undefined2 *)(param_1 + 0x12) = 0;
      }
    }
    uVar8 = uVar9 - uVar7;
    if (*(uint *)(iVar12 + 0x90) < uVar9) {
      uVar8 = *(int *)(iVar12 + 0x90) - uVar7;
    }
    if (((int)uVar8 < 0) && (uVar8 = 0, uVar9 == 0)) {
      *(undefined2 *)(param_1 + 10) = 0;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
    }
    bVar1 = (int)(uint)*(ushort *)(param_1 + 0x18) < (int)uVar8;
    if (bVar1) {
      uVar8 = (uint)*(ushort *)(param_1 + 0x18);
    }
    local_34 = (uint)bVar1;
    if ((int)((*(int *)(param_1 + 0x2c) + uVar8) -
             (*(int *)(param_1 + 0x28) + *(int *)(iVar12 + 0x90))) < 0) {
      bVar10 = bVar10 & 0xfe;
    }
    if (*(int *)(iVar12 + 0x54) - *(int *)(iVar12 + 0x50) <
        *(int *)(iVar12 + 0x5c) - *(int *)(iVar12 + 0x58)) {
      uVar9 = *(int *)(iVar12 + 0x54) - *(int *)(iVar12 + 0x50);
    }
    else {
      uVar9 = *(int *)(iVar12 + 0x5c) - *(int *)(iVar12 + 0x58);
    }
    if ((uVar8 == 0) ||
       (((uVar8 != *(ushort *)(param_1 + 0x18) &&
         (((local_3c == 0 && ((*(ushort *)(param_1 + 0x1c) & 4) == 0)) ||
          (uVar8 + uVar7 < *(uint *)(iVar12 + 0x90))))) &&
        (((*(char *)(param_1 + 0x1a) == '\0' && (uVar8 < *(uint *)(param_1 + 0x74) >> 1)) &&
         (-1 < *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x58))))))) {
      if (0 < (int)uVar9) {
        iVar4 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x48);
        if ((int)uVar9 < 0xffff << (*(byte *)(param_1 + 0x7d) & 0x1f)) {
          iVar4 = uVar9 - iVar4;
        }
        else {
          iVar4 = (0xffff << (*(byte *)(param_1 + 0x7d) & 0x1f)) - iVar4;
        }
        if (((int)((uint)*(ushort *)(param_1 + 0x18) << 1) <= iVar4) ||
           (*(int *)(iVar12 + 0x54) <= iVar4 << 1)) goto LAB_803ea4b0;
      }
      if ((((*(ushort *)(param_1 + 0x1c) & 1) == 0) &&
          (((bVar10 & 6) == 0 && (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28) < 1)))) &&
         (((bVar10 & 1) == 0 ||
          (((*(ushort *)(param_1 + 0x1c) & 0x10) != 0 &&
           (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28))))))) {
        if (*(int *)(iVar12 + 0x90) == 0) {
          return 0;
        }
        if (*(short *)(param_1 + 10) != 0) {
          return 0;
        }
        if (*(short *)(param_1 + 0xc) == 0) {
          *(undefined2 *)(param_1 + 0x12) = 0;
          FUN_803ead28(param_1);
          return 0;
        }
        return 0;
      }
    }
LAB_803ea4b0:
    iVar4 = 0;
    if (((bVar10 & 2) != 0) &&
       (*(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x3c),
       (*(ushort *)(param_1 + 0x1c) & 8) == 0)) {
      local_68._0_1_ = 2;
      local_68._1_1_ = 4;
      local_48[0] = FUN_803e9ed8(param_1,0);
      FUN_8061fd60(local_48,(int)&local_68 + 2,2);
      iVar4 = 4;
      if (((*(ushort *)(param_1 + 0x1c) & 0x20) != 0) &&
         (((bVar10 & 0x10) == 0 || ((*(ushort *)(param_1 + 0x1c) & 0x40) != 0)))) {
        iVar4 = 8;
        local_64[0] = *(byte *)(param_1 + 0x7e) | 0x1030300;
      }
    }
    iVar11 = iVar4;
    if ((((*(ushort *)(param_1 + 0x1c) & 0x88) == 0x80) && ((bVar10 & 4) == 0)) &&
       (((bVar10 & 0x12) == 2 || ((*(ushort *)(param_1 + 0x1c) & 0x100) != 0)))) {
      *(undefined4 *)((int)local_64 + iVar4 + -4) = 0x101080a;
      *(undefined4 *)((int)local_64 + iVar4) = _DAT_8091db48;
      iVar11 = iVar4 + 0xc;
      *(undefined4 *)((int)local_64 + iVar4 + 4) = *(undefined4 *)(param_1 + 0x80);
    }
    iVar4 = iVar11 + 0x28;
    if ((uint)*(ushort *)(param_1 + 0x18) - iVar11 < uVar8) {
      local_34 = 1;
      bVar10 = bVar10 & 0xfe;
      uVar8 = (uint)*(ushort *)(param_1 + 0x18) - iVar11;
    }
    if (uVar8 == 0) {
      if ((*(ushort *)(param_1 + 0x1c) & 1) == 0) {
        if ((bVar10 & 7) == 0) {
          piVar2 = (int *)&DAT_80ae428c;
          if (0 < *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28)) {
            piVar2 = (int *)&DAT_80ae4288;
          }
        }
        else {
          piVar2 = (int *)&DAT_80ae4290;
        }
      }
      else {
        piVar2 = (int *)&DAT_80ae4280;
      }
      *piVar2 = *piVar2 + 1;
      piVar2 = (int *)FUN_803ee204(1,2,_DAT_8091db64 + iVar4,1);
      iVar5 = 0x37;
      if (piVar2 == (int *)0x0) goto LAB_803eaaf8;
      piVar2[2] = piVar2[2] + _DAT_8091db64;
      piVar2[3] = iVar4;
    }
    else {
      if ((*(char *)(param_1 + 0x1a) == '\0') || (uVar8 != 1)) {
        if (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x58) < 0) {
          piVar2 = (int *)&DAT_80ae4278;
        }
        else {
          piVar2 = (int *)&DAT_80ae4270;
        }
        *piVar2 = *piVar2 + 1;
        piVar2[1] = piVar2[1] + uVar8;
      }
      else {
        _DAT_80ae4284 = _DAT_80ae4284 + 1;
      }
      piVar2 = (int *)FUN_803ee204(1,2,_DAT_8091db64 + iVar4,1);
      uVar6 = DAT_80839d20;
      iVar5 = 0x37;
      if (piVar2 == (int *)0x0) goto LAB_803eaaf8;
      piVar2[2] = piVar2[2] + _DAT_8091db64;
      piVar2[3] = iVar4;
      iVar5 = FUN_80400650(uVar6,*(undefined4 *)(iVar12 + 0xa4),uVar7,uVar8,1);
      *piVar2 = iVar5;
      if (*piVar2 == 0) {
        FUN_804001b0(piVar2);
        iVar5 = 0x37;
        goto LAB_803eaaf8;
      }
      if (uVar7 + uVar8 == *(int *)(iVar12 + 0x90)) {
        bVar10 = bVar10 | 8;
      }
    }
    piVar2[5] = 0;
    iVar5 = piVar2[2];
    if (*(int *)(param_1 + 0x20) == 0) {
      FUN_803f1e48(s_tcp_output_80839c0c);
    }
    FUN_8061fd60(*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),iVar5,0x28);
    if ((((bVar10 & 1) != 0) && ((*(ushort *)(param_1 + 0x1c) & 0x10) != 0)) &&
       (*(int *)(param_1 + 0x2c) == *(int *)(param_1 + 0x58))) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
    if (((uVar8 == 0) && ((bVar10 & 3) == 0)) && (*(short *)(param_1 + 0xc) == 0)) {
      uVar6 = *(undefined4 *)(param_1 + 0x58);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
    }
    *(undefined4 *)(iVar5 + 0x18) = uVar6;
    *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x48);
    if (iVar11 != 0) {
      FUN_8061fd60(&local_68,iVar5 + 0x28,iVar11);
      *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) & 0xf | (byte)((iVar11 + 0x14U >> 2) << 4);
    }
    *(byte *)(iVar5 + 0x21) = bVar10;
    if ((int)uVar9 < (int)(*(uint *)(iVar12 + 0x54) >> 2)) {
      uVar9 = uVar9 & -((int)uVar9 < (int)(uint)*(ushort *)(param_1 + 0x18) ^ 1);
    }
    if (0xffff << (*(byte *)(param_1 + 0x7d) & 0x1f) < (int)uVar9) {
      uVar9 = 0xffff << (*(byte *)(param_1 + 0x7d) & 0x1f);
    }
    if ((int)uVar9 < *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x48)) {
      uVar9 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x48);
    }
    *(short *)(iVar5 + 0x22) = (short)((int)uVar9 >> (*(byte *)(param_1 + 0x7d) & 0x1f));
    if (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) < 1) {
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x28);
    }
    else {
      *(short *)(iVar5 + 0x26) =
           (short)*(undefined4 *)(param_1 + 0x30) - (short)*(undefined4 *)(param_1 + 0x2c);
      *(byte *)(iVar5 + 0x21) = *(byte *)(iVar5 + 0x21) | 0x20;
    }
    if (uVar8 + iVar11 != 0) {
      *(short *)(iVar5 + 10) = (short)iVar11 + (short)uVar8 + 0x14;
    }
    uVar3 = FUN_803f1ff0(piVar2,iVar4 + uVar8);
    *(undefined2 *)(iVar5 + 0x24) = uVar3;
    if ((*(char *)(param_1 + 0x1a) == '\0') || (*(short *)(param_1 + 0xc) == 0)) {
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      if ((bVar10 & 3) != 0) {
        if ((bVar10 & 2) != 0) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
        }
        if ((bVar10 & 1) != 0) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
          *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x10;
        }
      }
      *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + uVar8;
      if ((0 < *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x58)) &&
         (*(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c),
         *(short *)(param_1 + 0x66) == 0)) {
        *(undefined2 *)(param_1 + 0x66) = 1;
        *(undefined4 *)(param_1 + 0x68) = uVar6;
        _DAT_80ae4248 = _DAT_80ae4248 + 1;
      }
      if (((*(short *)(param_1 + 10) == 0) && (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28))
          ) && (*(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_1 + 0x14),
               *(short *)(param_1 + 0xc) != 0)) {
        *(undefined2 *)(param_1 + 0xc) = 0;
        *(undefined2 *)(param_1 + 0x12) = 0;
      }
    }
    else if (0 < (int)((*(int *)(param_1 + 0x2c) + uVar8) - *(int *)(param_1 + 0x58))) {
      *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x2c) + uVar8;
    }
    if ((*(ushort *)(iVar12 + 2) & 1) != 0) {
      (*(code *)PTR_FUN_80839ca0)(1,(int)*(short *)(param_1 + 8),param_1,iVar5,0);
    }
    piVar2[6] = iVar4 + uVar8;
    *(short *)(iVar5 + 2) = (short)piVar2[6];
    *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x4c);
    *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x45);
    local_2c = 1;
    iVar5 = FUN_803dfce0(piVar2,*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x58),
                         *(int *)(param_1 + 0x24) + 0x2c,*(ushort *)(iVar12 + 2) & 0x10,0);
    if (iVar5 != 0) {
LAB_803eaaf8:
      if (local_2c == 0) {
        if (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) < 1) {
          *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x28);
        }
        if ((*(char *)(param_1 + 0x1a) == '\0') || (*(short *)(param_1 + 0xc) == 0)) {
          uVar6 = *(undefined4 *)(param_1 + 0x2c);
          if ((bVar10 & 3) != 0) {
            if ((bVar10 & 2) != 0) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
            }
            if ((bVar10 & 1) != 0) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
              *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x10;
            }
          }
          *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + uVar8;
          if ((0 < *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x58)) &&
             (*(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c),
             *(short *)(param_1 + 0x66) == 0)) {
            *(undefined2 *)(param_1 + 0x66) = 1;
            *(undefined4 *)(param_1 + 0x68) = uVar6;
            _DAT_80ae4248 = _DAT_80ae4248 + 1;
          }
          if (((*(short *)(param_1 + 10) == 0) &&
              (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x28))) &&
             (*(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_1 + 0x14),
             *(short *)(param_1 + 0xc) != 0)) {
            *(undefined2 *)(param_1 + 0xc) = 0;
            *(undefined2 *)(param_1 + 0x12) = 0;
          }
        }
        else if (0 < (int)((*(int *)(param_1 + 0x2c) + uVar8) - *(int *)(param_1 + 0x58))) {
          *(uint *)(param_1 + 0x58) = *(int *)(param_1 + 0x2c) + uVar8;
        }
      }
      if (iVar5 == 0x37) {
        FUN_803eb928(*(undefined4 *)(param_1 + 0x24),0);
        return 0;
      }
      if (iVar5 != 0x41 && iVar5 != 0x3e) {
        return iVar5;
      }
      if (*(short *)(param_1 + 8) < 3) {
        return iVar5;
      }
      *(short *)(param_1 + 0x7a) = (short)iVar5;
      return 0;
    }
    _DAT_80ae426c = _DAT_80ae426c + 1;
    if ((0 < (int)uVar9) &&
       (0 < (int)((*(int *)(param_1 + 0x48) + uVar9) - *(int *)(param_1 + 0x54)))) {
      *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x48) + uVar9;
    }
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x48);
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfffc;
    if (local_34 == 0) {
      return 0;
    }
  } while( true );
}


/* 0x803ead28 */

undefined2 FUN_803ead28(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;

  uVar1 = *(ushort *)(param_1 + 0x6c);
  sVar2 = *(short *)(param_1 + 0x6e);
  if (*(short *)(param_1 + 10) != 0) {
    FUN_803f1e48(s_tcp_output_REXMT_80839c18);
  }
  *(short *)(param_1 + 0xc) =
       (short)(((int)((uint)uVar1 << 0x10) >> 0x12) + (int)sVar2 >> 1) *
       (short)*(undefined4 *)
               (&LAB_80839c64 + ((int)((uint)*(ushort *)(param_1 + 0x12) << 0x10) >> 0xe));
  uVar3 = 10;
  if ((*(short *)(param_1 + 0xc) < 10) || (uVar3 = 0x78, 0x78 < *(short *)(param_1 + 0xc))) {
    *(undefined2 *)(param_1 + 0xc) = uVar3;
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0x12) < 0xc) {
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
    uVar3 = *(undefined2 *)(param_1 + 0x12);
  }
  return uVar3;
}


/* 0x803eae58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eae58(void)

{
  _DAT_8091db50 = (*(code *)PTR_FUN_80839c40)();
  _DAT_8091db4c = 0;
  _DAT_80ae4300 = &DAT_8091db4c;
  _DAT_80ae4304 = FUN_803f1f50(DAT_80839c3c,4,0x80ae4308);
  if (_DAT_8091db5c < 0x28) {
    _DAT_8091db5c = 0x28;
  }
  if (0x80 < _DAT_8091db64 + 0x28U) {
    FUN_803f1e48(s_tcp_init_80839c44);
  }
  return;
}


/* 0x803eaf00 */

int FUN_803eaf00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x24);
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    iVar2 = FUN_803ee15c(1,2,0x28,1);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar2 + 0xc) = 0x28;
  }
  puVar1 = *(undefined4 **)(iVar2 + 8);
  puVar1[1] = 0;
  *puVar1 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined1 *)((int)puVar1 + 9) = 6;
  *(undefined2 *)((int)puVar1 + 10) = 0x14;
  puVar1[3] = *(undefined4 *)(iVar3 + 0x1c);
  puVar1[4] = *(undefined4 *)(iVar3 + 0x14);
  *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(iVar3 + 0x20);
  *(undefined2 *)((int)puVar1 + 0x16) = *(undefined2 *)(iVar3 + 0x18);
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xf0;
  *(byte *)(puVar1 + 8) = *(byte *)(puVar1 + 8) & 0xf | 0x50;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  *(undefined2 *)((int)puVar1 + 0x22) = 0;
  *(undefined2 *)(puVar1 + 9) = 0;
  *(undefined2 *)((int)puVar1 + 0x26) = 0;
  return iVar2;
}


/* 0x803eafd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eafd4(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  iVar5 = 0;
  if (param_1 != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
    if (*(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x50) <
        *(int *)(iVar4 + 0x5c) - *(int *)(iVar4 + 0x58)) {
      iVar4 = *(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x50);
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x5c) - *(int *)(iVar4 + 0x58);
    }
    iVar5 = *(int *)(param_1 + 0x24) + 0x2c;
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)FUN_803ee204(1,2,0x80,1);
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
    param_3[2] = param_3[2] + _DAT_8091db64;
    FUN_805e4eb0(param_3[2],param_2,0x28);
    param_2 = (undefined4 *)param_3[2];
    param_6 = 0x10;
  }
  else {
    FUN_804001f0(*param_3);
    *param_3 = 0;
    param_3[2] = param_2;
    param_3[3] = 0x28;
    uVar3 = param_2[4];
    param_2[4] = param_2[3];
    param_2[3] = uVar3;
    uVar2 = *(undefined2 *)((int)param_2 + 0x16);
    *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(param_2 + 5);
    *(undefined2 *)(param_2 + 5) = uVar2;
  }
  *(undefined2 *)((int)param_2 + 10) = 0x14;
  param_3[3] = 0x28;
  param_3[6] = 0x28;
  param_3[5] = 0;
  param_2[1] = 0;
  *param_2 = param_2[1];
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[6] = param_5;
  param_2[7] = param_4;
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xf0;
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) & 0xf | 0x50;
  *(undefined1 *)((int)param_2 + 0x21) = param_6;
  if (param_1 == 0) {
    *(short *)((int)param_2 + 0x22) = (short)iVar4;
  }
  else {
    *(short *)((int)param_2 + 0x22) = (short)(iVar4 >> (*(byte *)(param_1 + 0x7d) & 0x1f));
  }
  *(undefined2 *)((int)param_2 + 0x26) = 0;
  *(undefined2 *)(param_2 + 9) = 0;
  uVar2 = FUN_803f1ff0(param_3,0x28);
  uVar1 = (undefined1)DAT_808396e8;
  *(undefined2 *)(param_2 + 9) = uVar2;
  *(undefined2 *)((int)param_2 + 2) = 0x28;
  *(undefined1 *)(param_2 + 2) = uVar1;
  FUN_803dfce0(param_3,0,iVar5,0,0);
  return;
}


/* 0x803eb1f0 */

undefined4 * FUN_803eb1f0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar4 = (undefined4 *)FUN_803f1ec8(0x94,4,1);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_80604a5c(puVar4,0x94);
    puVar4[1] = puVar4;
    iVar3 = DAT_80839c38;
    uVar2 = DAT_80839c30._2_2_;
    *puVar4 = puVar4[1];
    *(undefined2 *)(puVar4 + 6) = uVar2;
    iVar5 = DAT_80839c34 << 3;
    puVar4[0x24] = DAT_80839bd4;
    *(ushort *)(puVar4 + 7) = -(ushort)(iVar3 != 0) & 0xa0;
    puVar4[9] = param_1;
    *(undefined2 *)(puVar4 + 0x1b) = 0;
    *(short *)((int)puVar4 + 0x6e) = (short)iVar5;
    *(undefined2 *)(puVar4 + 0x1c) = 2;
    *(undefined2 *)(puVar4 + 5) = 0xc;
    if (*(short *)(puVar4 + 5) < 2) {
      *(undefined2 *)(puVar4 + 5) = 2;
    }
    else if (0x80 < *(short *)(puVar4 + 5)) {
      *(undefined2 *)(puVar4 + 5) = 0x80;
    }
    uVar1 = (undefined1)DAT_808396e8;
    puVar4[0x17] = 0x3fffc000;
    puVar4[0x18] = 0x3fffc000;
    *(undefined1 *)(param_1 + 0x4c) = uVar1;
    *(undefined4 **)(param_1 + 0x28) = puVar4;
  }
  return puVar4;
}


/* 0x803eb314 */

void FUN_803eb314(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
  if (*(short *)(param_1 + 8) < 3) {
    piVar1 = (int *)&DAT_80ae4240;
  }
  else {
    *(undefined2 *)(param_1 + 8) = 0;
    FUN_803ea190();
    piVar1 = (int *)&DAT_80ae423c;
  }
  *piVar1 = *piVar1 + 1;
  if ((param_2 == 0x3c) && (*(short *)(param_1 + 0x7a) != 0)) {
    param_2 = (int)*(short *)(param_1 + 0x7a);
  }
  *(short *)(iVar2 + 0x48) = (short)param_2;
  FUN_803eb3c8(param_1);
  return;
}


/* 0x803eb3c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803eb3c8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar6 = param_1[9];
  iVar7 = *(int *)(iVar6 + 0x24);
  if ((((param_1[0xf] + *(int *)(iVar7 + 0x94) * 0x10) - param_1[0x16] < 0) &&
      (iVar3 = *(int *)(iVar6 + 0x2c), iVar3 != 0)) && (*(int *)(*(int *)(iVar3 + 0xc) + 4) != 0)) {
    if ((*(uint *)(iVar3 + 0x54) & 0x40) == 0) {
      iVar1 = *(short *)(param_1 + 0x1b) * 0xf424;
      if ((*(int *)(iVar3 + 0x6c) == 0) || (iVar1 == 0)) {
        *(int *)(iVar3 + 0x6c) = iVar1;
      }
      else {
        *(uint *)(iVar3 + 0x6c) = (uint)(*(int *)(iVar3 + 0x6c) + iVar1) >> 1;
      }
    }
    if ((*(uint *)(iVar3 + 0x54) & 0x80) == 0) {
      iVar1 = *(short *)((int)param_1 + 0x6e) * 0x1e848;
      if ((*(int *)(iVar3 + 0x70) == 0) || (iVar1 == 0)) {
        *(int *)(iVar3 + 0x70) = iVar1;
      }
      else {
        *(uint *)(iVar3 + 0x70) = (uint)(*(int *)(iVar3 + 0x70) + iVar1) >> 1;
      }
    }
    uVar2 = param_1[0x18];
    if (((((*(uint *)(iVar3 + 0x54) & 0x20) == 0) && (uVar2 != 0)) && (*(int *)(iVar3 + 0x68) != 0))
       || (uVar2 < *(uint *)(iVar3 + 100) >> 1)) {
      uVar2 = (uVar2 + (*(ushort *)(param_1 + 6) >> 1)) / (uint)*(ushort *)(param_1 + 6);
      if (*(ushort *)(param_1 + 6) == 0) {
        trap(0x1c00);
      }
      if (uVar2 < 2) {
        uVar2 = 2;
      }
      iVar1 = uVar2 * (*(ushort *)(param_1 + 6) + 0x28);
      if (*(int *)(iVar3 + 0x68) == 0) {
        *(int *)(iVar3 + 0x68) = iVar1;
      }
      else {
        *(uint *)(iVar3 + 0x68) = (uint)(*(int *)(iVar3 + 0x68) + iVar1) >> 1;
      }
    }
  }
  piVar5 = (int *)*param_1;
  while (piVar5 != param_1) {
    piVar5 = (int *)*piVar5;
    uVar4 = *(undefined4 *)(piVar5[1] + 0x14);
    FUN_803f1e28(piVar5[1]);
    FUN_804001f0(uVar4);
    DAT_80839bd0 = DAT_80839bd0 + -1;
  }
  param_1[0x23] = 0;
  if (param_1[8] != 0) {
    FUN_804001b0(param_1[8]);
  }
  FUN_803f1f28(param_1);
  *(undefined4 *)(iVar6 + 0x28) = 0;
  FUN_803f0a6c(iVar7);
  if (iVar6 == DAT_80839bc8) {
    DAT_80839bc8 = 0;
  }
  FUN_803dce3c(iVar6);
  _DAT_80ae4244 = _DAT_80ae4244 + 1;
  return 0;
}


/* 0x803eb684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eb684(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  for (piVar5 = (int *)_DAT_8091db4c; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    piVar3 = (int *)piVar5[10];
    if (piVar3 != (int *)0x0) {
      iVar4 = 0;
      if ((int *)*piVar3 != piVar3) {
        piVar2 = (int *)*piVar3;
        do {
          piVar1 = (int *)*piVar2;
          FUN_803f1e28(piVar2);
          iVar4 = iVar4 + 1;
          FUN_804001f0(piVar2[5]);
          piVar2 = piVar1;
        } while (piVar1 != piVar3);
      }
      piVar3[0x23] = piVar3[0x23] - iVar4;
      DAT_80839bd0 = DAT_80839bd0 - iVar4;
      DAT_80839be0 = DAT_80839be0 + iVar4;
    }
  }
  DAT_80839bdc = DAT_80839bdc + 1;
  return;
}


/* 0x803eb764 */

void FUN_803eb764(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x24);
  if ((*(short *)(iVar1 + 8) != 4) || ((param_2 != 0x41 && param_2 != 0x33 && (param_2 != 0x43)))) {
    if ((*(short *)(iVar1 + 8) < 4) &&
       ((3 < *(short *)(iVar1 + 0x12) && (*(short *)(iVar1 + 0x7a) != 0)))) {
      *(short *)(iVar2 + 0x48) = (short)param_2;
    }
    else {
      *(short *)(iVar1 + 0x7a) = (short)param_2;
    }
    FUN_803f1dec(iVar2 + 0x14);
    FUN_803f1028(iVar2,iVar2 + 0x50,0);
    if (*(int *)(iVar2 + 0xd0) != 0) {
      (**(code **)(iVar2 + 0xd0))(iVar2,*(undefined4 *)(iVar2 + 0xd4),1);
    }
    FUN_803f1028(iVar2,iVar2 + 0x90,1);
  }
  return;
}


/* 0x803eb858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eb858(uint param_1,undefined4 param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined2 uVar4;

  pcVar3 = FUN_803eb764;
  if (param_1 == 4) {
    pcVar3 = FUN_803eb928;
  }
  else if (3 < param_1 - 0xe) {
    if (0x15 < param_1) {
      return;
    }
    if ((&DAT_80839714)[param_1] == '\0') {
      return;
    }
  }
  uVar1 = 0;
  if (param_3 == (byte *)0x0) {
    uVar4 = 0;
    uVar2 = _DAT_8091db14;
  }
  else {
    uVar1 = *(undefined2 *)(param_3 + (*param_3 & 0xf) * 4 + 2);
    uVar4 = *(undefined2 *)(param_3 + (*param_3 & 0xf) * 4);
    uVar2 = *(undefined4 *)(param_3 + 0xc);
  }
  FUN_803dcfd4(&DAT_8091db4c,param_2,uVar1,uVar2,uVar4,param_1,pcVar3);
  return;
}


/* 0x803eb928 */

void FUN_803eb928(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x5c) = (uint)*(ushort *)(iVar1 + 0x18);
  }
  return;
}


/* 0x803eb950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eb950(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = FUN_803f1c70();
  for (piVar3 = (int *)_DAT_8091db4c; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar2 = piVar3[10];
    if ((iVar2 != 0) && ((*(ushort *)(iVar2 + 0x1c) & 2) != 0)) {
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfffd;
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
      _DAT_80ae4250 = _DAT_80ae4250 + 1;
      FUN_803ea190();
    }
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803eb9f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eb9f4(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;

  uVar2 = FUN_803f1c70();
  _DAT_8091db54 = DAT_80839c58 * DAT_80839c54;
  piVar5 = _DAT_8091db4c;
  if (_DAT_8091db4c != (int *)0x0) {
    do {
      piVar8 = (int *)*piVar5;
      iVar6 = piVar5[10];
      if ((iVar6 != 0) && (*(short *)(iVar6 + 8) != 1)) {
        iVar7 = 0;
        iVar3 = 0;
        do {
          iVar3 = iVar3 + iVar6;
          if ((*(short *)(iVar3 + 10) != 0) &&
             (*(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + -1, *(short *)(iVar3 + 10) == 0)) {
            sVar1 = *(short *)(iVar6 + 8);
            iVar6 = FUN_803ebbec(iVar6,iVar7);
            if (iVar6 == 0) goto LAB_803ebb4c;
            if ((*(ushort *)(*(int *)(*(int *)(iVar6 + 0x24) + 0x24) + 2) & 1) != 0) {
              (*(code *)PTR_FUN_80839ca0)(2,(int)sVar1,iVar6,0,0x13);
            }
          }
          iVar7 = iVar7 + 1;
          iVar3 = iVar7 * 2;
        } while (iVar7 < 4);
        *(short *)(iVar6 + 100) = *(short *)(iVar6 + 100) + 1;
        if (*(short *)(iVar6 + 0x66) != 0) {
          *(short *)(iVar6 + 0x66) = *(short *)(iVar6 + 0x66) + 1;
        }
      }
LAB_803ebb4c:
      piVar5 = piVar8;
    } while (piVar8 != (int *)0x0);
    uVar4 = (*(code *)PTR_FUN_80839c40)();
    _DAT_8091db50 = _DAT_8091db50 + 0x1f400 + (uVar4 >> 0x10);
    _DAT_8091db48 = _DAT_8091db48 + 1;
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x803ebbcc */

void FUN_803ebbcc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    *(undefined2 *)(param_1 + 10) = 0;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
  } while (iVar1 < 4);
  return;
}


/* 0x803ebbec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803ebbec(int param_1,int param_2)

{
  undefined2 uVar2;
  uint uVar1;
  int iVar3;

  if (param_2 == 1) {
    _DAT_80ae425c = _DAT_80ae425c + 1;
    if ((*(short *)(param_1 + 0x12) != 0xc) ||
       (((int)(uint)*(ushort *)(param_1 + 100) < DAT_80839c60 &&
        ((int)(uint)*(ushort *)(param_1 + 100) <
         (((int)((uint)*(ushort *)(param_1 + 0x6c) << 0x10) >> 0x13) +
         (int)*(short *)(param_1 + 0x6e)) * DAT_80839c98)))) {
      FUN_803ead28(param_1);
      *(undefined1 *)(param_1 + 0x1a) = 1;
      FUN_803ea190(param_1);
      *(undefined1 *)(param_1 + 0x1a) = 0;
      return param_1;
    }
    iVar3 = 0x3c;
    _DAT_80ae42f8 = _DAT_80ae42f8 + 1;
LAB_803ec028:
    iVar3 = FUN_803eb314(param_1,iVar3);
    return iVar3;
  }
  if (1 < param_2) {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return param_1;
      }
      if ((*(short *)(param_1 + 8) == 10) || (_DAT_8091db54 < (int)(uint)*(ushort *)(param_1 + 100))
         ) {
        iVar3 = FUN_803eb3c8(param_1);
        return iVar3;
      }
      *(undefined2 *)(param_1 + 0x10) = DAT_80839c54._2_2_;
      return param_1;
    }
    _DAT_80ae4260 = _DAT_80ae4260 + 1;
    if (3 < *(short *)(param_1 + 8)) {
      if (((*(ushort *)(*(int *)(*(int *)(param_1 + 0x24) + 0x24) + 2) & 8) == 0) ||
         (5 < *(short *)(param_1 + 8))) {
        *(undefined2 *)(param_1 + 0xe) = DAT_80839c50._2_2_;
        return param_1;
      }
      if ((int)(uint)*(ushort *)(param_1 + 100) < DAT_80839c50 + _DAT_8091db54) {
        _DAT_80ae4264 = _DAT_80ae4264 + 1;
        FUN_803eafd4(param_1,*(undefined4 *)(*(int *)(param_1 + 0x20) + 8),0,
                     *(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x28) + -1,0);
        *(undefined2 *)(param_1 + 0xe) = DAT_80839c54._2_2_;
        return param_1;
      }
    }
    iVar3 = 0x3c;
    _DAT_80ae4268 = _DAT_80ae4268 + 1;
    goto LAB_803ec028;
  }
  if (param_2 != 0) {
    return param_1;
  }
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  if (0xc < *(short *)(param_1 + 0x12)) {
    *(undefined2 *)(param_1 + 0x12) = 0xc;
    _DAT_80ae4254 = _DAT_80ae4254 + 1;
    iVar3 = 0x3c;
    if (*(short *)(param_1 + 0x7a) != 0) {
      iVar3 = (int)*(short *)(param_1 + 0x7a);
    }
    goto LAB_803ec028;
  }
  _DAT_80ae4258 = _DAT_80ae4258 + 1;
  *(short *)(param_1 + 0x14) =
       ((*(short *)(param_1 + 0x6c) >> 3) + *(short *)(param_1 + 0x6e)) *
       (short)*(undefined4 *)
               (&LAB_80839c64 + ((int)((uint)*(ushort *)(param_1 + 0x12) << 0x10) >> 0xe));
  if ((int)*(short *)(param_1 + 0x14) < (int)(uint)*(ushort *)(param_1 + 0x70)) {
    uVar2 = *(undefined2 *)(param_1 + 0x70);
  }
  else {
    uVar2 = 0x80;
    if (*(short *)(param_1 + 0x14) < 0x81) goto LAB_803ebd84;
  }
  *(undefined2 *)(param_1 + 0x14) = uVar2;
LAB_803ebd84:
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_1 + 0x14);
  if (3 < *(short *)(param_1 + 0x12)) {
    FUN_803dd160(*(undefined4 *)(param_1 + 0x24));
    *(short *)(param_1 + 0x6e) = *(short *)(param_1 + 0x6e) + (*(short *)(param_1 + 0x6c) >> 3);
    *(undefined2 *)(param_1 + 0x6c) = 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  *(undefined2 *)(param_1 + 0x66) = 0;
  if (*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x5c)) {
    uVar1 = *(uint *)(param_1 + 0x40);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x5c);
  }
  uVar1 = (uVar1 >> 1) / (uint)*(ushort *)(param_1 + 0x18);
  if (*(ushort *)(param_1 + 0x18) == 0) {
    trap(0x1c00);
  }
  if (uVar1 < 2) {
    uVar1 = 2;
  }
  *(uint *)(param_1 + 0x5c) = (uint)*(ushort *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x60) = *(ushort *)(param_1 + 0x18) * uVar1;
  *(undefined2 *)(param_1 + 0x16) = 0;
  FUN_803ea190(param_1);
  return param_1;
}


/* 0x803ec050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803ec050(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  undefined *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar7 = 0;
  iVar9 = 0;
  if (param_2 == 0xb) {
    iVar9 = FUN_803db5e8(param_1,param_3,param_4);
    return iVar9;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 0xc) != 0)) {
    FUN_804001f0(param_5);
    if (param_3 == 0) {
      return 0x16;
    }
LAB_803ec12c:
    FUN_804001f0(param_3);
    return 0x16;
  }
  uVar4 = FUN_803f1c70();
  iVar8 = *(int *)(param_1 + 8);
  if (iVar8 == 0 && param_2 != 0) {
    FUN_803f1d20(uVar4);
    if (param_3 == 0) {
      return 0x16;
    }
    if (param_2 != 9 && param_2 != 0xe) {
      return 0x16;
    }
    goto LAB_803ec12c;
  }
  iVar10 = 0;
  if (iVar8 != 0) {
    iVar7 = *(int *)(iVar8 + 0x28);
    iVar10 = (int)*(short *)(iVar7 + 8);
  }
  switch(param_2) {
  case 0:
    iVar9 = 0x38;
    if ((iVar8 == 0) && (iVar9 = FUN_803ec7ec(param_1), iVar9 == 0)) {
      if (((*(ushort *)(param_1 + 2) & 0x80) != 0) && (*(short *)(param_1 + 4) == 0)) {
        *(undefined2 *)(param_1 + 4) = 0x78;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    }
    break;
  case 1:
  case 6:
    iVar7 = FUN_803ec8c0(iVar7);
    break;
  case 2:
    iVar9 = FUN_803dc87c(iVar8,param_4);
    break;
  case 3:
    if (*(short *)(iVar8 + 0x20) == 0) {
      iVar9 = FUN_803dc87c(iVar8,0);
    }
    if (iVar9 == 0) {
      *(undefined2 *)(iVar7 + 8) = 1;
    }
    break;
  case 4:
    if (((*(short *)(iVar8 + 0x20) != 0) || (iVar9 = FUN_803dc87c(iVar8,0), iVar9 == 0)) &&
       (iVar9 = FUN_803dcd14(iVar8,param_4), iVar9 == 0)) {
      uVar5 = FUN_803eaf00(iVar7);
      *(undefined4 *)(iVar7 + 0x20) = uVar5;
      if (*(int *)(iVar7 + 0x20) != 0) {
        bVar1 = *(byte *)(iVar7 + 0x7e);
        while ((bVar1 < 0xe &&
               ((uint)(0xffff << (*(byte *)(iVar7 + 0x7e) & 0x1f)) < *(uint *)(param_1 + 0x54)))) {
          *(char *)(iVar7 + 0x7e) = *(char *)(iVar7 + 0x7e) + '\x01';
          bVar1 = *(byte *)(iVar7 + 0x7e);
        }
        FUN_803f08d0(param_1);
        iVar9 = _DAT_8091db50;
        uVar3 = DAT_80839c5c._2_2_;
        puVar2 = PTR_FUN_80839c40;
        _DAT_80ae4230 = _DAT_80ae4230 + 1;
        *(undefined2 *)(iVar7 + 8) = 2;
        *(undefined2 *)(iVar7 + 0xe) = uVar3;
        *(int *)(iVar7 + 0x3c) = iVar9;
        uVar6 = (*(code *)puVar2)();
        *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar7 + 0x3c);
        *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar7 + 0x30);
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x58);
        _DAT_8091db50 = _DAT_8091db50 + 64000 + (uVar6 >> 0x10);
        *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar7 + 0x2c);
        goto LAB_803ec398;
      }
      FUN_803dcdec(iVar8);
      iVar9 = 0x37;
    }
    break;
  case 5:
  case 0x10:
    FUN_803dcf70(iVar8,param_4);
    break;
  case 7:
    FUN_803f0de8(param_1);
    iVar7 = FUN_803ec978(iVar7);
    if (iVar7 == 0) goto LAB_803ec594;
    goto LAB_803ec398;
  case 8:
    FUN_803ea190(iVar7);
    break;
  case 9:
    FUN_803f11d0(param_1 + 0x90,param_3);
LAB_803ec398:
    iVar9 = FUN_803ea190(iVar7);
    break;
  case 10:
    iVar7 = FUN_803eb314(iVar7,0x35);
    break;
  default:
    FUN_803f1e48(s_tcp_usrreq_80839ca8);
    break;
  case 0xc:
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x94);
    FUN_803f1d20(uVar4);
    return 0;
  case 0xd:
    if ((*(int *)(param_1 + 0x4c) == 0) && ((*(ushort *)(param_1 + 6) & 0x40) == 0)) {
      iVar9 = 0x16;
    }
    else if ((*(ushort *)(param_1 + 2) & 0x100) == 0) {
      if ((*(byte *)(iVar7 + 0x78) & 2) == 0) {
        if ((*(byte *)(iVar7 + 0x78) & 1) == 0) {
          iVar9 = 0x46;
        }
        else {
          *(undefined4 *)(param_3 + 0xc) = 1;
          **(undefined1 **)(param_3 + 8) = *(undefined1 *)(iVar7 + 0x79);
          if ((param_4 & 2) == 0) {
            *(byte *)(iVar7 + 0x78) = *(byte *)(iVar7 + 0x78) ^ 3;
          }
        }
      }
      else {
        iVar9 = 0x16;
      }
    }
    else {
      iVar9 = 0x16;
    }
    break;
  case 0xe:
    if (*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) <
        *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) {
      iVar9 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90);
    }
    else {
      iVar9 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98);
    }
    if (iVar9 < -0x200) {
      FUN_804001f0(param_3);
      iVar9 = 0x37;
    }
    else {
      FUN_803f11d0(param_1 + 0x90,param_3);
      *(int *)(iVar7 + 0x30) = *(int *)(iVar7 + 0x28) + *(int *)(param_1 + 0x90);
      *(undefined1 *)(iVar7 + 0x1a) = 1;
      iVar9 = FUN_803ea190(iVar7);
      *(undefined1 *)(iVar7 + 0x1a) = 0;
    }
    break;
  case 0xf:
    FUN_803dcf0c(iVar8,param_4);
    break;
  case 0x11:
    iVar9 = 0x2d;
    break;
  case 0x13:
    iVar7 = FUN_803ebbec(iVar7,param_4);
    param_2 = param_2 | param_4 << 8;
  }
  if ((iVar7 != 0) && ((*(ushort *)(param_1 + 2) & 1) != 0)) {
    (*(code *)PTR_FUN_80839ca0)(2,iVar10,iVar7,0,param_2);
  }
LAB_803ec594:
  FUN_803f1d20(uVar4);
  return iVar9;
}


/* 0x803ec5d4 */

undefined4 FUN_803ec5d4(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar1 = FUN_803f1c70();
  uVar5 = 0;
  if (*(int *)(param_2 + 8) == 0) {
    FUN_803f1d20(uVar1);
    uVar5 = 0x36;
    if ((param_1 == 1) && (uVar5 = 0x36, *param_5 != 0)) {
      FUN_804001b0(*param_5);
      uVar5 = 0x36;
    }
  }
  else {
    if (param_3 == 6) {
      iVar4 = *(int *)(*(int *)(param_2 + 8) + 0x28);
      if (param_1 == 0) {
        iVar3 = FUN_803ee15c(0,10,0x80,1);
        *param_5 = iVar3;
        if (iVar3 == 0) {
          uVar5 = 0x37;
        }
        else {
          *(undefined4 *)(iVar3 + 0xc) = 4;
          if (param_4 == 1) {
            **(uint **)(iVar3 + 8) = *(ushort *)(iVar4 + 0x1c) & 4;
          }
          else if (param_4 == 2) {
            **(uint **)(iVar3 + 8) = (uint)*(ushort *)(iVar4 + 0x18);
          }
          else {
            uVar5 = 0x2a;
          }
        }
      }
      else if (param_1 == 1) {
        iVar3 = *param_5;
        if (param_4 == 1) {
          if (iVar3 == 0) {
            uVar5 = 0x16;
          }
          else if (*(uint *)(iVar3 + 0xc) < 4) {
            uVar5 = 0x16;
          }
          else if (**(int **)(iVar3 + 8) == 0) {
            *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) & 0xfffb;
          }
          else {
            *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) | 4;
          }
        }
        else if (param_4 == 2) {
          if (iVar3 == 0) {
            uVar5 = 0x16;
          }
          else {
            iVar2 = **(int **)(iVar3 + 8);
            if (iVar2 < 1) {
              uVar5 = 0x16;
            }
            else if ((int)(uint)*(ushort *)(iVar4 + 0x18) < iVar2) {
              uVar5 = 0x16;
            }
            else {
              *(short *)(iVar4 + 0x18) = (short)iVar2;
            }
          }
        }
        else {
          uVar5 = 0x2a;
        }
        if (iVar3 != 0) {
          FUN_804001b0();
        }
      }
    }
    else {
      uVar5 = FUN_803e09ac(param_1,param_2,param_3,param_4,param_5);
    }
    FUN_803f1d20(uVar1);
  }
  return uVar5;
}


/* 0x803ec7ec */

int FUN_803ec7ec(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((((*(int *)(param_1 + 0x94) != 0) && (*(int *)(param_1 + 0x54) != 0)) ||
      (iVar2 = FUN_803f1074(param_1,DAT_80839cb4,DAT_80839cb8), iVar2 == 0)) &&
     (iVar2 = FUN_803dc7b0(param_1,&DAT_80ae4300), iVar2 == 0)) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_803eb1f0(uVar3);
    if (iVar2 == 0) {
      uVar1 = *(ushort *)(param_1 + 6);
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfffe;
      FUN_803dce3c(uVar3);
      iVar2 = 0x37;
      *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | uVar1 & 1;
    }
    else {
      *(undefined2 *)(iVar2 + 8) = 0;
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x803ec8c0 */

int FUN_803ec8c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
  if (*(short *)(param_1 + 8) < 4) {
    iVar1 = FUN_803eb3c8();
  }
  else if (((*(ushort *)(iVar1 + 2) & 0x80) == 0) || (*(short *)(iVar1 + 4) != 0)) {
    FUN_803f09e4(iVar1);
    FUN_803f198c(iVar1 + 0x50);
    iVar1 = FUN_803ec978(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_803ea190(iVar1);
  }
  else {
    iVar1 = FUN_803eb314(param_1,0);
  }
  return iVar1;
}


/* 0x803ec978 */

int FUN_803ec978(int param_1)

{
  undefined2 uVar1;

  switch(*(undefined2 *)(param_1 + 8)) {
  case 0:
  case 1:
  case 2:
    *(undefined2 *)(param_1 + 8) = 0;
    param_1 = FUN_803eb3c8(param_1);
    goto switchD_803ec9ac_default;
  case 3:
  case 4:
    uVar1 = 6;
    break;
  case 5:
    uVar1 = 8;
    break;
  default:
    goto switchD_803ec9ac_default;
  }
  *(undefined2 *)(param_1 + 8) = uVar1;
switchD_803ec9ac_default:
  if ((param_1 != 0) && (8 < *(short *)(param_1 + 8))) {
    FUN_803f0a6c(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24));
  }
  return param_1;
}


/* 0x803eca20 */

void FUN_803eca20(void)

{
  return;
}


/* 0x803eca28 */

void FUN_803eca28(void)

{
  return;
}


/* 0x803eca30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eca30(void)

{
  _DAT_8091db58 = 0;
  _DAT_80ae4370 = &DAT_8091db58;
  _DAT_80ae4374 = FUN_803f1f50(DAT_80839ce8,4,0x80ae4378);
  return;
}


/* 0x803eca80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eca80(int param_1,uint param_2)

{
  uint uVar1;
  short sVar6;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  short *psVar11;
  undefined1 auStack_48 [24];
  int local_30;

  local_30 = 0;
  _DAT_80ae4340 = _DAT_80ae4340 + 1;
  if (0x14 < param_2) {
    FUN_803df848(param_1,0);
    param_2 = 0x14;
  }
  puVar10 = *(undefined4 **)(param_1 + 8);
  if (*(uint *)(param_1 + 0xc) < param_2 + 8) {
    param_1 = FUN_803ee580(param_1);
    if (param_1 == 0) {
      _DAT_80ae4344 = _DAT_80ae4344 + 1;
      return;
    }
    puVar10 = *(undefined4 **)(param_1 + 8);
  }
  psVar11 = (short *)((int)puVar10 + param_2);
  uVar1 = (uint)(ushort)psVar11[2];
  if (uVar1 < 8) {
    piVar7 = (int *)&DAT_80ae434c;
LAB_803ed1d8:
    *piVar7 = *piVar7 + 1;
  }
  else {
    if (*(ushort *)((int)puVar10 + 2) != uVar1) {
      if (*(ushort *)((int)puVar10 + 2) < uVar1) {
        piVar7 = (int *)&DAT_80ae434c;
        goto LAB_803ed1d8;
      }
      FUN_803ee40c(param_1,uVar1 - *(ushort *)((int)puVar10 + 2));
    }
    FUN_805e4eb0(auStack_48,puVar10,0x14);
    if ((DAT_80839cc4 != 0) && (psVar11[3] != 0)) {
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined1 *)(puVar10 + 2) = 0;
      *(short *)((int)puVar10 + 10) = psVar11[2];
      sVar6 = FUN_803f1ff0(param_1,uVar1 + 0x14);
      psVar11[3] = sVar6;
      if (psVar11[3] != 0) {
        _DAT_80ae4348 = _DAT_80ae4348 + 1;
        goto LAB_803ed1f8;
      }
    }
    if (((puVar10[4] & 0xf0000000) == 0xe0000000) &&
       (iVar2 = FUN_803dc6a4(puVar10[4],*(undefined4 *)(param_1 + 0x14)), iVar2 != 0)) {
      DAT_80839cca = *psVar11;
      DAT_80839ccc = puVar10[3];
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x1c;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x1c;
      iVar9 = 0;
      for (piVar7 = *(int **)(iVar2 + 0x18); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar2 = piVar7[2];
        if (((*(short *)(iVar2 + 0x20) == psVar11[1]) &&
            ((*(int *)(iVar2 + 0x1c) == 0 || (*(int *)(iVar2 + 0x1c) == puVar10[4])))) &&
           ((*(int *)(iVar2 + 0x14) == 0 ||
            ((*(int *)(iVar2 + 0x14) == puVar10[3] && (*(short *)(iVar2 + 0x18) == *psVar11)))))) {
          if (iVar9 != 0) {
            iVar3 = FUN_80400650(DAT_80839d20,param_1,0,1000000000,1);
            if (iVar3 != 0) {
              iVar4 = FUN_803f142c(iVar9 + 0x50,&DAT_80839cc8,iVar3,0);
              if (iVar4 == 0) {
                FUN_804001f0(iVar3);
                _DAT_80ae4358 = _DAT_80ae4358 + 1;
              }
              else {
                FUN_803f1028(iVar9,iVar9 + 0x50,0);
                if (*(int *)(iVar9 + 0xd0) != 0) {
                  (**(code **)(iVar9 + 0xd0))(iVar9,*(undefined4 *)(iVar9 + 0xd4),1);
                }
              }
            }
          }
          iVar9 = *(int *)(iVar2 + 0x24);
          if ((*(ushort *)(iVar9 + 2) & 0x204) == 0) break;
        }
      }
      if (iVar9 == 0) {
        FUN_8032734c(0x11,0);
        piVar7 = (int *)&DAT_80ae4354;
        goto LAB_803ed1d8;
      }
      iVar2 = FUN_803f142c(iVar9 + 0x50,&DAT_80839cc8,param_1,0);
      if (iVar2 != 0) {
        FUN_803f1028(iVar9,iVar9 + 0x50,0);
        if (*(int *)(iVar9 + 0xd0) == 0) {
          return;
        }
        pcVar5 = *(code **)(iVar9 + 0xd0);
        uVar8 = *(undefined4 *)(iVar9 + 0xd4);
        goto LAB_803ed1c0;
      }
LAB_803ed1d0:
      piVar7 = (int *)&DAT_80ae4358;
      goto LAB_803ed1d8;
    }
    iVar2 = FUN_803dc1ac(puVar10[4],*(undefined4 *)(param_1 + 0x14));
    if (iVar2 != 0) {
      DAT_80839cca = *psVar11;
      DAT_80839ccc = puVar10[3];
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x1c;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x1c;
      iVar9 = 0;
      for (piVar7 = (int *)_DAT_8091db58; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        if (((*(short *)(piVar7 + 8) == psVar11[1]) &&
            ((piVar7[7] == 0 || (piVar7[7] == puVar10[4])))) &&
           ((piVar7[5] == 0 || ((piVar7[5] == puVar10[3] && (*(short *)(piVar7 + 6) == *psVar11)))))
           ) {
          if (iVar9 != 0) {
            iVar2 = FUN_80400650(DAT_80839d20,param_1,0,1000000000,1);
            if (iVar2 != 0) {
              iVar3 = FUN_803f142c(iVar9 + 0x50,&DAT_80839cc8,iVar2,0);
              if (iVar3 == 0) {
                FUN_804001f0(iVar2);
                _DAT_80ae4358 = _DAT_80ae4358 + 1;
              }
              else {
                FUN_803f1028(iVar9,iVar9 + 0x50,0);
                if (*(int *)(iVar9 + 0xd0) != 0) {
                  (**(code **)(iVar9 + 0xd0))(iVar9,*(undefined4 *)(iVar9 + 0xd4),1);
                }
              }
            }
          }
          iVar9 = piVar7[9];
          if ((*(ushort *)(iVar9 + 2) & 0x204) == 0) break;
        }
      }
      if (iVar9 != 0) {
        iVar2 = FUN_803f142c(iVar9 + 0x50,&DAT_80839cc8,param_1,0);
        if (iVar2 != 0) {
          FUN_803f1028(iVar9,iVar9 + 0x50,0);
          if (*(int *)(iVar9 + 0xd0) == 0) {
            return;
          }
          pcVar5 = *(code **)(iVar9 + 0xd0);
          uVar8 = *(undefined4 *)(iVar9 + 0xd4);
          goto LAB_803ed1c0;
        }
        goto LAB_803ed1d0;
      }
      FUN_8032734c(0x11,0);
      piVar7 = (int *)&DAT_80ae4354;
      goto LAB_803ed1d8;
    }
    if ((((DAT_80839cd8 != 0) && (*(short *)(DAT_80839cd8 + 0x20) == psVar11[1])) &&
        (*(short *)(DAT_80839cd8 + 0x18) == *psVar11)) &&
       ((*(int *)(DAT_80839cd8 + 0x14) == puVar10[3] &&
        (*(int *)(DAT_80839cd8 + 0x1c) == puVar10[4])))) {
LAB_803ed0ec:
      iVar2 = DAT_80839cd8;
      DAT_80839cca = *psVar11;
      DAT_80839ccc = puVar10[3];
      if (((*(uint *)(DAT_80839cd8 + 0x40) & 7) != 0) && ((*(uint *)(DAT_80839cd8 + 0x40) & 4) != 0)
         ) {
        local_30 = FUN_803ed234(puVar10 + 4,4,7);
      }
      iVar9 = param_2 + 8;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar9;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar9;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar9;
      iVar9 = FUN_803f142c(*(int *)(iVar2 + 0x24) + 0x50,&DAT_80839cc8,param_1,local_30);
      if (iVar9 != 0) {
        FUN_803f1028(*(undefined4 *)(iVar2 + 0x24),*(int *)(iVar2 + 0x24) + 0x50,0);
        iVar3 = *(int *)(iVar2 + 0x24);
        if (*(int *)(iVar3 + 0xd0) == 0) {
          return;
        }
        pcVar5 = *(code **)(iVar3 + 0xd0);
        iVar9 = *(int *)(iVar2 + 0x24);
        uVar8 = *(undefined4 *)(iVar3 + 0xd4);
LAB_803ed1c0:
        (*pcVar5)(iVar9,uVar8,1);
        return;
      }
      goto LAB_803ed1d0;
    }
    _DAT_80ae435c = _DAT_80ae435c + 1;
    iVar2 = FUN_803dd3bc(&DAT_80ae4370,puVar10[3],*psVar11,puVar10[4],psVar11[1],1);
    if (iVar2 != 0) {
      DAT_80839cd8 = iVar2;
      goto LAB_803ed0ec;
    }
    FUN_8032734c(0x11,0);
    _DAT_80ae4360 = _DAT_80ae4360 + 1;
    _DAT_80ae4350 = _DAT_80ae4350 + 1;
    if ((*(byte *)(param_1 + 0x11) & 0x30) == 0) {
      FUN_805e4eb0(puVar10,auStack_48,0x14);
      if (DAT_8083a260 == (code *)0x0) {
        return;
      }
      (*DAT_8083a260)(param_1,3,3,0,0);
      return;
    }
    _DAT_80ae4354 = _DAT_80ae4354 + 1;
  }
  FUN_804001f0(param_1);
  param_1 = local_30;
  if (local_30 == 0) {
    return;
  }
LAB_803ed1f8:
  FUN_804001f0(param_1);
  return;
}


/* 0x803ed234 */

int FUN_803ed234(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_803ee15c(1,0xe,0x80,1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    piVar2 = *(int **)(iVar1 + 8);
    FUN_8061fd60(param_1,piVar2 + 3,param_2);
    *(int *)(iVar1 + 0xc) = param_2 + 0xc;
    *piVar2 = param_2 + 0xc;
    piVar2[1] = 0;
    piVar2[2] = param_3;
  }
  return iVar1;
}


/* 0x803ed2cc */

void FUN_803ed2cc(int param_1,undefined2 param_2)

{
  int iVar1;

  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x48) = param_2;
  FUN_803f1028(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x24) + 0x50,0);
  iVar1 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar1 + 0xd0) != 0) {
    (**(code **)(iVar1 + 0xd0))(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(iVar1 + 0xd4),1);
  }
  FUN_803f1028(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x24) + 0x90,1);
  return;
}


/* 0x803ed344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ed344(uint param_1,undefined4 param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;

  if ((param_1 - 0xe < 4) || ((param_1 < 0x15 && ((&DAT_80839714)[param_1] != '\0')))) {
    uVar1 = 0;
    if (param_3 == (byte *)0x0) {
      uVar3 = 0;
      uVar2 = _DAT_8091db14;
    }
    else {
      uVar1 = *(undefined2 *)(param_3 + (*param_3 & 0xf) * 4 + 2);
      uVar3 = *(undefined2 *)(param_3 + (*param_3 & 0xf) * 4);
      uVar2 = *(undefined4 *)(param_3 + 0xc);
    }
    FUN_803dcfd4(&DAT_8091db58,param_2,uVar1,uVar2,uVar3,param_1,FUN_803ed2cc);
  }
  return;
}


/* 0x803ed404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803ed404(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_s5;
  undefined4 unaff_s6;

  iVar6 = *(int *)(param_2 + 0x18);
  if (param_4 != 0) {
    FUN_804001f0();
  }
  iVar5 = param_2;
  if (param_3 == 0) {
    iVar3 = 0x39;
    if (*(int *)(param_1 + 0x14) == 0) goto LAB_803ed60c;
  }
  else {
    unaff_s6 = *(undefined4 *)(param_1 + 0x1c);
    iVar3 = 0x38;
    if (*(int *)(param_1 + 0x14) != 0) goto LAB_803ed60c;
    unaff_s5 = FUN_803f1c70();
    iVar3 = FUN_803dcd14(param_1,param_3);
    if (iVar3 != 0) {
      FUN_803f1d20(unaff_s5);
      goto LAB_803ed60c;
    }
  }
  if ((uint)(*(int *)(param_2 + 8) - **(int **)(param_2 + 0x1c)) < 0x1c) {
    param_2 = FUN_803ee308(param_2,0x1c,1);
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -0x1c;
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0x1c;
  }
  iVar3 = 0x37;
  iVar5 = 0;
  if (param_2 != 0) {
    if ((*(byte *)(param_2 + 0x11) & 2) != 0) {
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 0x1c;
    }
    puVar4 = *(undefined4 **)(param_2 + 8);
    puVar4[1] = 0;
    *puVar4 = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 9) = 0x11;
    sVar1 = (short)iVar6;
    *(short *)((int)puVar4 + 10) = sVar1 + 8;
    iVar5 = DAT_80839cc0;
    puVar4[3] = *(undefined4 *)(param_1 + 0x1c);
    puVar4[4] = *(undefined4 *)(param_1 + 0x14);
    *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(param_1 + 0x20);
    *(undefined2 *)((int)puVar4 + 0x16) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(puVar4 + 6) = *(undefined2 *)((int)puVar4 + 10);
    *(undefined2 *)((int)puVar4 + 0x1a) = 0;
    if (iVar5 != 0) {
      uVar2 = FUN_803f1ff0(param_2,iVar6 + 0x1c);
      *(undefined2 *)((int)puVar4 + 0x1a) = uVar2;
      if (*(short *)((int)puVar4 + 0x1a) == 0) {
        *(undefined2 *)((int)puVar4 + 0x1a) = 0xffff;
      }
    }
    *(short *)((int)puVar4 + 2) = sVar1 + 0x1c;
    *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x4c);
    *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)(param_1 + 0x45);
    _DAT_80ae4364 = _DAT_80ae4364 + 1;
    iVar6 = FUN_803dfce0(param_2,*(undefined4 *)(param_1 + 0x58),param_1 + 0x2c,
                         *(ushort *)(*(int *)(param_1 + 0x24) + 2) & 0x30,
                         *(undefined4 *)(param_1 + 0x5c));
    if (param_3 == 0) {
      return iVar6;
    }
    FUN_803dcdec(param_1);
    *(undefined4 *)(param_1 + 0x1c) = unaff_s6;
    FUN_803f1d20(unaff_s5);
    return iVar6;
  }
LAB_803ed60c:
  FUN_804001f0(iVar5);
  return iVar3;
}


/* 0x803ed644 */

int FUN_803ed644(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 8);
  if (param_2 == 0xb) {
    iVar3 = FUN_803db5e8(param_1,param_3,param_4,param_5);
    return iVar3;
  }
  if (iVar2 == 0 && param_2 != 0) {
    iVar3 = 0x16;
  }
  else {
    switch(param_2) {
    case 0:
      iVar3 = 0x16;
      if (iVar2 == 0) {
        uVar1 = FUN_803f1c70();
        iVar3 = FUN_803dc7b0(param_1,&DAT_80ae4370);
        FUN_803f1d20(uVar1);
        if ((iVar3 == 0) && (iVar3 = FUN_803f1074(param_1,DAT_80839ce0,DAT_80839ce4), iVar3 == 0)) {
          *(undefined1 *)(*(int *)(param_1 + 8) + 0x4c) = (undefined1)DAT_808396e8;
        }
      }
      break;
    case 2:
      uVar1 = FUN_803f1c70();
      iVar3 = FUN_803dc87c(iVar2,param_4);
      FUN_803f1d20(uVar1);
      break;
    case 3:
    case 5:
    case 0xe:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      iVar3 = 0x2d;
      break;
    case 4:
      iVar3 = 0x38;
      if (*(int *)(iVar2 + 0x14) == 0) {
        uVar1 = FUN_803f1c70();
        iVar3 = FUN_803dcd14(iVar2,param_4);
        FUN_803f1d20(uVar1);
        if (iVar3 == 0) {
          FUN_803f08f0(param_1);
        }
      }
      break;
    case 6:
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar3 = 0x39;
      }
      else {
        uVar1 = FUN_803f1c70();
        FUN_803dcdec(iVar2);
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        FUN_803f1d20(uVar1);
        *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfffd;
      }
      break;
    case 7:
      FUN_803f0de8(param_1);
      break;
    case 8:
    case 0xd:
      return 0x2d;
    case 9:
      iVar3 = FUN_803ed404(iVar2,param_3,param_4,param_5);
      return iVar3;
    case 10:
      FUN_803f0a6c(param_1);
    case 1:
      FUN_803ed8fc(iVar2);
      break;
    default:
      FUN_803f1e48(s_udp_usrreq_80839cec);
      break;
    case 0xc:
      return 0;
    case 0xf:
      FUN_803dcf0c(iVar2,param_4);
      break;
    case 0x10:
      FUN_803dcf70(iVar2,param_4);
    }
  }
  if (param_5 != 0) {
    FUN_805f2918(s_udp_control_data_unexpectedly_re_80839cf8);
    FUN_804001f0(param_5);
  }
  if (param_3 != 0) {
    FUN_804001f0(param_3);
  }
  return iVar3;
}


/* 0x803ed8fc */

void FUN_803ed8fc(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_803f1c70();
  if (param_1 == DAT_80839cd8) {
    DAT_80839cd8 = 0;
  }
  FUN_803dce3c(param_1);
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803ed960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ed960(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffff;
  if (param_1 != 0) {
    iVar1 = param_1;
    *(int *)(param_1 + 0x1c) = _DAT_8091db68;
    _DAT_8091db68 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803ed988 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ed988(void)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = _DAT_8091db68; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    if (*(int *)(iVar2 + 8) != 0) {
      (**(code **)(iVar2 + 8))();
    }
    uVar1 = *(uint *)(iVar2 + 0x14);
    if (uVar1 < *(uint *)(iVar2 + 0x18)) {
      do {
        if (*(int *)(uVar1 + 0x20) != 0) {
          (**(code **)(uVar1 + 0x20))();
        }
        uVar1 = uVar1 + 0x34;
      } while (uVar1 < *(uint *)(iVar2 + 0x18));
    }
  }
  if (_DAT_8091db64 < 0x10) {
    _DAT_8091db64 = 0x10;
  }
  _DAT_8091db60 = _DAT_8091db64 + _DAT_8091db5c;
  _DAT_8094d404 = FUN_806162a4();
  _DAT_8094d400 = FUN_806162a4();
  FUN_803eddf0();
  FUN_803edd40();
  return;
}


/* 0x803eda88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_803eda88(int param_1,int param_2)

{
  short *psVar1;
  int *piVar2;

  piVar2 = _DAT_8091db68;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return (short *)0x0;
    }
    if (*piVar2 == param_1) break;
    piVar2 = (int *)piVar2[7];
  }
  psVar1 = (short *)piVar2[5];
  if ((short *)piVar2[6] <= psVar1) {
    return (short *)0x0;
  }
  while ((*psVar1 == 0 || (*psVar1 != param_2))) {
    psVar1 = psVar1 + 0x1a;
    if ((short *)piVar2[6] <= psVar1) {
      return (short *)0x0;
    }
  }
  return psVar1;
}


/* 0x803edb08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_803edb08(int param_1,int param_2,int param_3)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;

  psVar3 = (short *)0x0;
  if (param_1 != 0) {
    piVar2 = _DAT_8091db68;
    if (_DAT_8091db68 == (int *)0x0) {
      return (short *)0x0;
    }
    do {
      if (*piVar2 == param_1) {
        psVar1 = (short *)piVar2[5];
        if ((short *)piVar2[6] <= psVar1) {
          return (short *)0x0;
        }
        do {
          if ((psVar1[4] == param_2) && (*psVar1 == param_3)) {
            return psVar1;
          }
          if ((((param_3 == 3) && (*psVar1 == 3)) && (psVar1[4] == 0)) && (psVar3 == (short *)0x0))
          {
            psVar3 = psVar1;
          }
          psVar1 = psVar1 + 0x1a;
        } while (psVar1 < (short *)piVar2[6]);
        return psVar3;
      }
      piVar2 = (int *)piVar2[7];
    } while (piVar2 != (int *)0x0);
  }
  return (short *)0x0;
}


/* 0x803edbcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803edbcc(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_2 < 3) {
    return 0x15;
  }
  piVar1 = _DAT_8091db68;
  if (*param_1 == 0) {
    return 0;
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0x2a;
    }
    if (*piVar1 == *param_1) break;
    piVar1 = (int *)piVar1[7];
  }
  uVar3 = piVar1[5];
  if ((uint)piVar1[6] <= uVar3) {
    return 0x2a;
  }
  while (((int)*(short *)(uVar3 + 8) != param_1[1] || (*(int *)(uVar3 + 0x30) == 0))) {
    uVar3 = uVar3 + 0x34;
    if ((uint)piVar1[6] <= uVar3) {
      return 0x2a;
    }
  }
  uVar2 = (**(code **)(uVar3 + 0x30))(param_1 + 2,param_2 - 2,param_3,param_4,param_5,param_6);
  return uVar2;
}


/* 0x803edca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803edca0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = _DAT_8091db68; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    uVar1 = *(uint *)(iVar2 + 0x14);
    if (uVar1 < *(uint *)(iVar2 + 0x18)) {
      do {
        if (*(int *)(uVar1 + 0x14) != 0) {
          (**(code **)(uVar1 + 0x14))(param_1,param_2,0);
        }
        uVar1 = uVar1 + 0x34;
      } while (uVar1 < *(uint *)(iVar2 + 0x18));
    }
  }
  return;
}


/* 0x803edd40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803edd40(void)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = _DAT_8091db68; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    uVar1 = *(uint *)(iVar2 + 0x14);
    if (uVar1 < *(uint *)(iVar2 + 0x18)) {
      do {
        if (*(int *)(uVar1 + 0x28) != 0) {
          (**(code **)(uVar1 + 0x28))();
        }
        uVar1 = uVar1 + 0x34;
      } while (uVar1 < *(uint *)(iVar2 + 0x18));
    }
  }
  iVar2 = FUN_80003e5c();
  FUN_80616714(_DAT_8094d400,iVar2 / 2,FUN_803f9010,FUN_803edd40);
  return;
}


/* 0x803eddf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803eddf0(void)

{
  uint uVar1;
  int iVar2;

  for (iVar2 = _DAT_8091db68; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    uVar1 = *(uint *)(iVar2 + 0x14);
    if (uVar1 < *(uint *)(iVar2 + 0x18)) {
      do {
        if (*(int *)(uVar1 + 0x24) != 0) {
          (**(code **)(uVar1 + 0x24))();
        }
        uVar1 = uVar1 + 0x34;
      } while (uVar1 < *(uint *)(iVar2 + 0x18));
    }
  }
  iVar2 = FUN_80003e5c();
  FUN_80616714(_DAT_8094d404,iVar2 / 5,FUN_803f9010,FUN_803eddf0);
  return;
}


/* 0x803edec0 */

undefined4 FUN_803edec0(undefined4 param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;

  if (param_2[2] == 0) {
    param_2[3] = *param_2 * 0x24 + param_2[1] * 0x20;
    iVar1 = FUN_805f84d4(param_2[3]);
    param_2[2] = iVar1;
    if (param_2[2] == 0) {
      pcVar4 = s_pno_memory__mBlks_clBlks_80839d27 + 1;
LAB_803edf4c:
      FUN_803f1e48(pcVar4);
      return 0xffffffff;
    }
  }
  iVar1 = 0;
  piVar5 = param_3;
  if (0 < param_4) {
    do {
      if (piVar5[2] == 0) {
        piVar5[3] = piVar5[1] * (*piVar5 + 4);
        iVar2 = FUN_805f84d4(piVar5[3]);
        piVar5[2] = iVar2;
        if (piVar5[2] == 0) {
          pcVar4 = s_no_memory__clusters_80839d40;
          goto LAB_803edf4c;
        }
      }
      iVar1 = iVar1 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar1 < param_4);
  }
  uVar3 = FUN_803fffc0(param_1,param_2,param_3,param_4,0);
  return uVar3;
}


/* 0x803edffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803edffc(void)

{
  int iVar1;

  FUN_803fff68();
  DAT_8083c440 = FUN_803ee0ac;
  DAT_8083c444 = FUN_803f1dec;
  iVar1 = FUN_803edec0(DAT_80839d20,&DAT_806c00dc,&DAT_806c00ec,DAT_806c014c);
  if ((iVar1 != 0) ||
     (iVar1 = FUN_803edec0(_DAT_80839d24,&DAT_806c0150,&DAT_806c0160,DAT_806c01a0), iVar1 != 0)) {
    FUN_803f1e48(s_mbinit_80839d54);
  }
  return;
}


/* 0x803ee0ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ee0ac(void)

{
  undefined4 uVar1;
  int in_a3;
  uint uVar2;
  int iVar3;

  for (iVar3 = _DAT_8091db68; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    uVar2 = *(uint *)(iVar3 + 0x14);
    if (uVar2 < *(uint *)(iVar3 + 0x18)) {
      do {
        if (*(int *)(uVar2 + 0x2c) != 0) {
          (**(code **)(uVar2 + 0x2c))();
        }
        uVar2 = uVar2 + 0x34;
      } while (uVar2 < *(uint *)(iVar3 + 0x18));
    }
  }
  uVar1 = FUN_806215d0();
  *(int *)(in_a3 + 0xc) = *(int *)(in_a3 + 0xc) + 1;
  FUN_806215c4(uVar1);
  return;
}


/* 0x803ee15c */

int FUN_803ee15c(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x14))(DAT_80839d20,param_1,param_2);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x20))
                      (DAT_80839d20,iVar1,param_3,param_1,param_4);
    if (iVar2 == 0) {
      return iVar1;
    }
    FUN_804001b0(iVar1);
  }
  return 0;
}


/* 0x803ee204 */

int FUN_803ee204(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x14))(DAT_80839d20,param_1,param_2);
  iVar3 = 0;
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) | 2;
    iVar2 = (**(code **)(*(int *)(DAT_80839d20 + 0x54) + 0x20))
                      (DAT_80839d20,iVar1,param_3,param_1,param_4);
    iVar3 = iVar1;
    if (iVar2 != 0) {
      FUN_804001b0(iVar1);
      iVar3 = 0;
    }
  }
  return iVar3;
}


/* 0x803ee2bc */

int FUN_803ee2bc(undefined4 param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_803ee15c(param_1,param_2);
  if (iVar1 != 0) {
    FUN_80604a5c(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(*(int *)(iVar1 + 0x1c) + 4));
  }
  return iVar1;
}


/* 0x803ee308 */

int * FUN_803ee308(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)FUN_803ee15c(param_3,*(undefined1 *)(param_1 + 0x10),param_2,1);
  if (piVar1 == (int *)0x0) {
    FUN_804001f0(param_1);
    piVar1 = (int *)0x0;
  }
  else {
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      FUN_805e4eb0(piVar1 + 5,param_1 + 0x14,8);
      *(undefined1 *)((int)piVar1 + 0x11) = *(undefined1 *)(param_1 + 0x11);
      *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 0xfd;
    }
    *piVar1 = param_1;
    if (param_2 < *(uint *)(piVar1[7] + 4)) {
      piVar1[2] = piVar1[2] + (*(int *)(piVar1[7] + 4) - param_2 & 0xfffffffc);
    }
    piVar1[3] = param_2;
  }
  return piVar1;
}


/* 0x803ee3e0 */

void FUN_803ee3e0(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    param_1 = (int *)*param_1;
    iVar1 = *param_1;
  }
  if (param_2 != 0) {
    *param_1 = param_2;
  }
  return;
}


/* 0x803ee40c */

void FUN_803ee40c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if (param_1 != (int *)0x0) {
    iVar2 = param_2;
    piVar3 = param_1;
    if (param_2 < 0) {
      iVar2 = param_1[3];
      iVar1 = *param_1;
      while (iVar1 != 0) {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + piVar3[3];
        iVar1 = *piVar3;
      }
      if (piVar3[3] < -param_2) {
        uVar4 = iVar2 + param_2 & ~(iVar2 + param_2) >> 0x1f;
        if ((*(byte *)((int)param_1 + 0x11) & 2) != 0) {
          param_1[6] = uVar4;
        }
        for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
          if ((int)uVar4 <= param_1[3]) {
            param_1[3] = uVar4;
            break;
          }
          uVar4 = uVar4 - param_1[3];
        }
        while (param_1 = (int *)*param_1, param_1 != (int *)0x0) {
          param_1[3] = 0;
        }
      }
      else {
        piVar3[3] = piVar3[3] + param_2;
        if ((*(byte *)((int)param_1 + 0x11) & 2) != 0) {
          param_1[6] = param_1[6] + param_2;
        }
      }
    }
    else {
      while (piVar3 != (int *)0x0 && 0 < iVar2) {
        if (iVar2 < piVar3[3]) {
          piVar3[3] = piVar3[3] - iVar2;
          iVar1 = piVar3[2] + iVar2;
          iVar2 = 0;
          piVar3[2] = iVar1;
        }
        else {
          iVar1 = piVar3[3];
          piVar3[3] = 0;
          piVar3 = (int *)*piVar3;
          iVar2 = iVar2 - iVar1;
        }
      }
      if ((*(byte *)((int)param_1 + 0x11) & 2) != 0) {
        param_1[6] = param_1[6] - (param_2 - iVar2);
      }
    }
  }
  return;
}


/* 0x803ee580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_803ee580(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (((uint)(param_1[2] + param_2) < (uint)(*(int *)param_1[7] + ((int *)param_1[7])[1])) &&
     (*param_1 != 0)) {
    if (param_2 <= param_1[3]) {
      return param_1;
    }
    param_2 = param_2 - param_1[3];
    piVar2 = (int *)*param_1;
    piVar3 = param_1;
  }
  else {
    piVar3 = (int *)FUN_803ee15c(1,*(undefined1 *)(param_1 + 4),param_2,1);
    if (piVar3 == (int *)0x0) goto LAB_803ee7c8;
    piVar3[3] = 0;
    piVar2 = param_1;
    if ((*(byte *)((int)param_1 + 0x11) & 2) != 0) {
      FUN_805e4eb0(piVar3 + 5,param_1 + 5,8);
      *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
      *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) & 0xfd;
    }
  }
  param_1 = piVar2;
  iVar5 = (*(int *)piVar3[7] + ((int *)piVar3[7])[1]) - (piVar3[2] + piVar3[3]);
  do {
    iVar1 = iVar5;
    if (param_2 < _DAT_8091db5c) {
      if (_DAT_8091db5c < iVar5) goto LAB_803ee6a4;
joined_r0x803ee6cc:
      if (param_1[3] <= iVar1) goto LAB_803ee734;
LAB_803ee6e4:
      iVar1 = _DAT_8091db5c;
      if (_DAT_8091db5c <= param_2) {
        iVar1 = param_2;
      }
      iVar4 = iVar5;
      if ((iVar1 < iVar5) && (iVar4 = _DAT_8091db5c, _DAT_8091db5c <= param_2)) {
        iVar4 = param_2;
      }
    }
    else {
      if (iVar5 <= param_2) goto joined_r0x803ee6cc;
LAB_803ee6a4:
      iVar1 = _DAT_8091db5c;
      if (param_2 < _DAT_8091db5c) goto joined_r0x803ee6cc;
      if (param_2 < param_1[3]) goto LAB_803ee6e4;
LAB_803ee734:
      iVar4 = param_1[3];
    }
    FUN_8061fd60(param_1[2],piVar3[2] + piVar3[3],iVar4);
    piVar3[3] = piVar3[3] + iVar4;
    param_1[3] = param_1[3] - iVar4;
    param_2 = param_2 - iVar4;
    iVar5 = iVar5 - iVar4;
    if (param_1[3] == 0) {
      param_1 = (int *)FUN_804001b0(param_1);
    }
    else {
      param_1[2] = param_1[2] + iVar4;
    }
  } while (0 < param_2 && param_1 != (int *)0x0);
  if (param_2 < 1) {
    *piVar3 = (int)param_1;
    return piVar3;
  }
  FUN_804001b0(piVar3);
LAB_803ee7c8:
  FUN_804001f0(param_1);
  _DAT_8094d410 = _DAT_8094d410 + 1;
  return (int *)0x0;
}


/* 0x803ee80c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803ee80c(int param_1,uint param_2,int param_3,int param_4,code *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_30 [2];

  local_30[0] = 0;
  piVar1 = local_30;
  do {
    if ((int)param_2 < 1) {
      return local_30[0];
    }
    piVar2 = (int *)FUN_803ee15c(1,1,param_2,0);
    if (piVar2 == (int *)0x0) {
      if (local_30[0] == 0) {
        return 0;
      }
      FUN_804001f0();
      return 0;
    }
    uVar4 = param_2;
    if (local_30[0] == 0) {
      iVar3 = piVar2[7];
      *(byte *)((int)piVar2 + 0x11) = *(byte *)((int)piVar2 + 0x11) | 2;
      piVar2[5] = param_4;
      piVar2[6] = param_2;
      if (*(uint *)(iVar3 + 4) <= param_2) {
        uVar4 = *(uint *)(iVar3 + 4);
      }
      if (_DAT_8091db60 < *(uint *)(iVar3 + 4)) {
        if ((uint)(*(int *)(iVar3 + 4) - _DAT_8091db64) <= uVar4) {
          uVar4 = *(int *)(iVar3 + 4) - _DAT_8091db64;
        }
        piVar2[2] = piVar2[2] + _DAT_8091db64;
      }
    }
    else if (*(uint *)(piVar2[7] + 4) <= param_2) {
      uVar4 = *(uint *)(piVar2[7] + 4);
    }
    piVar2[3] = uVar4;
    if (param_5 == (code *)0x0) {
      if (param_3 == 1) {
        FUN_8061ff7c(param_1,piVar2[2],uVar4);
      }
      else if (param_3 < 2) {
        if (param_3 == -1) {
          FUN_8061fd60(param_1,piVar2[2],uVar4);
        }
        else {
LAB_803eea00:
          FUN_803f1e48(s_m_devget____invalid_mem_copy_wid_80839d5c);
        }
      }
      else if (param_3 == 2) {
        FUN_8061fffc(param_1,piVar2[2],(int)(uVar4 + 1) >> 1);
      }
      else {
        if (param_3 != 4) goto LAB_803eea00;
        FUN_80620080(param_1,piVar2[2],(int)(uVar4 + 3) >> 2);
      }
    }
    else {
      (*param_5)(param_1,piVar2[2],uVar4);
    }
    param_1 = param_1 + uVar4;
    *piVar1 = (int)piVar2;
    param_2 = param_2 - uVar4;
    piVar1 = piVar2;
  } while( true );
}


/* 0x803eea60 */

int FUN_803eea60(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  undefined2 *puVar3;

  if (param_4 == 0) {
    psVar1 = (short *)FUN_803eda88(param_1,param_3);
  }
  else {
    psVar1 = (short *)FUN_803edb08(param_1,param_4);
  }
  iVar2 = 0x2b;
  if (((psVar1 != (short *)0x0) && (iVar2 = 0x2b, *(int *)(psVar1 + 0xe) != 0)) &&
     (iVar2 = 0x29, *psVar1 == param_3)) {
    puVar3 = (undefined2 *)FUN_803f1ec8(0x130,3,0);
    if (puVar3 == (undefined2 *)0x0) {
      iVar2 = 0x37;
    }
    else {
      FUN_80604a5c(puVar3,0x130);
      puVar3[1] = 0;
      *puVar3 = (short)param_3;
      puVar3[3] = 0x80;
      *(short **)(puVar3 + 6) = psVar1;
      FUN_806110f4(puVar3 + 10,1,0);
      FUN_806110f4(puVar3 + 0x38,1,0);
      FUN_806110f4(puVar3 + 0x58,1,0);
      *(undefined4 *)(puVar3 + 0x46) = 0;
      *(undefined4 *)(puVar3 + 0x66) = 0;
      FUN_805fa414(puVar3 + 0x6c);
      iVar2 = (**(code **)(psVar1 + 0xe))(puVar3,0,0,param_4,0);
      if (iVar2 == 0) {
        *param_2 = (int)puVar3;
        iVar2 = 0;
      }
      else {
        puVar3[3] = puVar3[3] | 1;
        FUN_803eecf8();
      }
    }
  }
  return iVar2;
}


/* 0x803eebcc */

undefined4 FUN_803eebcc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,2,0,param_2,0);
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x803eec34 */

int FUN_803eec34(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_803f1c70();
  iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,3,0,0,0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 2;
    }
    param_2 = param_2 & (int)~param_2 >> 0x1f;
    if (5 < (int)param_2) {
      param_2 = 5;
    }
    *(short *)(param_1 + 0x44) = (short)param_2;
    FUN_803f1d20(uVar1);
    iVar2 = 0;
  }
  else {
    FUN_803f1d20(uVar1);
  }
  return iVar2;
}


/* 0x803eecf8 */

void FUN_803eecf8(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 8) == 0) && ((*(ushort *)(param_1 + 6) & 1) != 0)) {
    if (*(int *)(param_1 + 0x34) != 0) {
      iVar1 = FUN_803f0d4c(param_1,0);
      if ((iVar1 == 0) && (iVar1 = FUN_803f0d4c(param_1,1), iVar1 == 0)) {
        FUN_803f1e48(s_sofree_dq_80839d80);
      }
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    FUN_803f119c(param_1 + 0x90);
    FUN_803f014c(param_1);
    FUN_803f1f28(param_1);
  }
  return;
}


/* 0x803eed90 */

int FUN_803eed90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_803f1c70();
  iVar3 = 0;
  if ((*(ushort *)(param_1 + 2) & 2) != 0) {
    iVar2 = *(int *)(param_1 + 0x38);
    while (iVar2 != 0) {
      FUN_803eef24(*(undefined4 *)(param_1 + 0x38));
      iVar2 = *(int *)(param_1 + 0x38);
    }
    while (*(int *)(param_1 + 0x3c) != 0) {
      FUN_803eef24(*(undefined4 *)(param_1 + 0x3c));
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (((*(ushort *)(param_1 + 6) & 2) != 0) &&
       (((((*(ushort *)(param_1 + 6) & 8) != 0 || (iVar3 = FUN_803ef118(param_1), iVar3 == 0)) &&
         ((*(ushort *)(param_1 + 2) & 0x80) != 0)) &&
        (((*(ushort *)(param_1 + 6) & 8) == 0 || ((*(ushort *)(param_1 + 6) & 0x100) == 0)))))) {
      while ((*(ushort *)(param_1 + 6) & 2) != 0) {
        FUN_803f1d54(param_1 + 0x14);
      }
    }
    if ((*(int *)(param_1 + 8) != 0) &&
       (iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,1,0,0,0), iVar3 == 0)) {
      iVar3 = iVar2;
    }
  }
  if ((*(ushort *)(param_1 + 6) & 1) != 0) {
    FUN_803f1e48(s_soclose__NOFDREF_80839d8c);
  }
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 1;
  FUN_803eecf8();
  FUN_803f1d20(uVar1);
  return iVar3;
}


/* 0x803eef24 */

void FUN_803eef24(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,10,0,0,0);
  return;
}


/* 0x803eef58 */

undefined4 FUN_803eef58(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  if ((*(ushort *)(param_1 + 6) & 1) == 0) {
    FUN_803f1e48(s_soaccept___NOFDREF_80839da0);
  }
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfffe;
  uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,5,0,param_2,0);
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x803eeff0 */

undefined4 FUN_803eeff0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*(ushort *)(param_1 + 2) & 2) != 0) {
    return 0x2d;
  }
  uVar1 = FUN_803f1c70();
  if ((*(ushort *)(param_1 + 6) & 6) != 0) {
    if ((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 4) != 0) {
      uVar3 = 0x38;
      goto LAB_803ef088;
    }
    iVar2 = FUN_803ef118(param_1);
    if (iVar2 != 0) {
      uVar3 = 0x38;
      goto LAB_803ef088;
    }
  }
  uVar3 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,4,0,param_2,0);
LAB_803ef088:
  FUN_803f1d20(uVar1);
  return uVar3;
}


/* 0x803ef0b0 */

undefined4 FUN_803ef0b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,0x11,0,param_2,0);
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x803ef118 */

undefined4 FUN_803ef118(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  if ((*(ushort *)(param_1 + 6) & 2) == 0) {
    uVar2 = 0x39;
  }
  else if ((*(ushort *)(param_1 + 6) & 8) == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,6,0,0,0);
  }
  else {
    uVar2 = 0x45;
  }
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x803ef1a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803ef1a4(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar3;
  int *piVar4;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int local_resc;

  uVar9 = 0;
  bVar1 = false;
  if (((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 1) != 0) || (param_4 != 0)) {
    bVar1 = true;
  }
  if (param_3 == 0) {
    uVar11 = *(uint *)(param_4 + 0x18);
  }
  else {
    uVar11 = *(uint *)(param_3 + 0xc);
  }
  uVar2 = 0x16;
  if (-1 < (int)uVar11) {
    uVar5 = 0;
    if (((param_6 & 4) != 0) && ((*(ushort *)(param_1 + 2) & 0x10) == 0)) {
      uVar5 = *(ushort *)(*(int *)(param_1 + 0xc) + 10) & 1;
    }
    if (param_5 != 0) {
      uVar9 = *(uint *)(param_5 + 0xc);
    }
    uVar6 = *(ushort *)(param_1 + 6) >> 8 & 1;
    local_resc = param_4;
    uVar3 = FUN_803f1c70();
    do {
      while( true ) {
        if ((*(ushort *)(param_1 + 6) & 0x10) != 0) {
          uVar2 = 0x20;
          goto LAB_803ef684;
        }
        if (*(short *)(param_1 + 0x48) != 0) {
          uVar2 = (uint)*(ushort *)(param_1 + 0x48);
          goto LAB_803ef684;
        }
        if ((*(ushort *)(param_1 + 6) & 2) == 0) {
          if ((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 4) == 0) {
            if (param_2 == 0) {
              uVar2 = 0x28;
              goto LAB_803ef684;
            }
          }
          else if (((*(ushort *)(param_1 + 6) & 0x400) == 0) &&
                  (uVar2 = 0x39, uVar11 != 0 || uVar9 == 0)) goto LAB_803ef684;
        }
        if (*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) <
            *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) {
          uVar10 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90);
        }
        else {
          uVar10 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98);
        }
        if ((param_6 & 1) != 0) {
          uVar10 = uVar10 + 0x400;
        }
        if (((bVar1) && (*(uint *)(param_1 + 0x94) < uVar11)) || (*(uint *)(param_1 + 0x94) < uVar9)
           ) {
          uVar2 = 0x24;
          goto LAB_803ef684;
        }
        if (((int)uVar10 < (int)(uVar11 + uVar9)) &&
           (((bVar1 || (uVar10 < *(uint *)(param_1 + 0xa0))) || ((int)uVar10 < (int)uVar9)))) break;
        uVar10 = uVar10 - uVar9;
        do {
          piVar12 = &local_resc;
          if (param_3 == 0) {
            uVar11 = 0;
            if ((param_6 & 8) != 0) {
              *(byte *)(local_resc + 0x11) = *(byte *)(local_resc + 0x11) | 4;
            }
          }
          else {
            do {
              uVar9 = uVar11;
              if ((int)uVar10 < (int)uVar11) {
                uVar9 = uVar10;
              }
              if (local_resc == 0) {
                piVar4 = (int *)FUN_803ee15c(uVar6,1,uVar9 + _DAT_8091db60,0);
                if (piVar4 == (int *)0x0) {
                  uVar2 = 0x37;
                  goto LAB_803ef684;
                }
                if (*(uint *)(piVar4[7] + 4) <= uVar9) {
                  uVar9 = *(uint *)(piVar4[7] + 4);
                }
                *(byte *)((int)piVar4 + 0x11) = *(byte *)((int)piVar4 + 0x11) | 2;
                piVar4[6] = 0;
                piVar4[5] = 0;
                if ((bVar1) && (iVar7 = piVar4[7], _DAT_8091db60 < *(uint *)(iVar7 + 4))) {
                  if (*(int *)(iVar7 + 4) - _DAT_8091db60 < uVar9) {
                    uVar9 = *(int *)(iVar7 + 4) - _DAT_8091db60;
                  }
                  piVar4[2] = piVar4[2] + _DAT_8091db60;
                }
              }
              else {
                piVar4 = (int *)FUN_803ee15c(uVar6,1,uVar9,0);
                if (piVar4 == (int *)0x0) {
                  uVar2 = 0x37;
                  goto LAB_803ef684;
                }
                if (*(uint *)(piVar4[7] + 4) <= uVar9) {
                  uVar9 = *(uint *)(piVar4[7] + 4);
                }
              }
              uVar10 = (uVar10 - 0x20) - *(int *)(piVar4[7] + 4);
              uVar2 = FUN_803f07c4(piVar4[2],uVar9,param_3);
              uVar11 = *(uint *)(param_3 + 0xc);
              piVar4[3] = uVar9;
              *piVar12 = (int)piVar4;
              *(uint *)(local_resc + 0x18) = *(int *)(local_resc + 0x18) + uVar9;
              if (uVar2 != 0) goto LAB_803ef684;
              if ((int)uVar11 < 1) {
                if ((param_6 & 8) != 0) {
                  *(byte *)(local_resc + 0x11) = *(byte *)(local_resc + 0x11) | 4;
                }
                break;
              }
              piVar12 = piVar4;
            } while ((bool)(0 < (int)uVar10 & bVar1));
          }
          if (uVar5 != 0) {
            *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | 0x10;
          }
          uVar8 = 9;
          if ((param_6 & 1) != 0) {
            uVar8 = 0xe;
          }
          uVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))
                            (param_1,uVar8,local_resc,param_2,param_5);
          if (uVar5 != 0) {
            *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xffef;
          }
          uVar9 = 0;
          param_5 = 0;
          local_resc = 0;
          if (uVar2 != 0) goto LAB_803ef684;
        } while (uVar11 != 0 && 0 < (int)uVar10);
        if (uVar11 == 0) goto LAB_803ef684;
      }
      if ((*(ushort *)(param_1 + 6) & 0x100) != 0) goto code_r0x803ef400;
      FUN_803f0f0c(param_1 + 0x90);
    } while( true );
  }
LAB_803ef6cc:
  return uVar2;
code_r0x803ef400:
  if ((param_6 & 0x10000) != 0) {
    local_resc = 0;
  }
  uVar2 = 0x46;
LAB_803ef684:
  FUN_803f1d20(uVar3);
  if (local_resc != 0) {
    FUN_804001f0();
  }
  if (param_5 != 0) {
    FUN_804001f0(param_5);
  }
  if (uVar2 != 0) {
    FUN_803f90b0(uVar2);
  }
  goto LAB_803ef6cc;
}


/* 0x803ef700 */

uint FUN_803ef700(int param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5,
                 uint *param_6)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int local_3c;
  uint local_34;
  int local_2c;

  iVar7 = *(int *)(param_1 + 0xc);
  local_2c = *(int *)(param_3 + 0xc);
  uVar12 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  uVar9 = 0;
  if (param_6 != (uint *)0x0) {
    uVar9 = *param_6 & 0xfffffff7;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if ((uVar9 & 1) == 0) {
    if (((*(ushort *)(param_1 + 6) & 0x400) != 0) && (*(int *)(param_3 + 0xc) != 0)) {
      (**(code **)(iVar7 + 0x1c))(param_1,8,0,0,0);
    }
    uVar3 = FUN_803f1c70();
LAB_803ef8cc:
    do {
      piVar2 = *(int **)(param_1 + 100);
      if ((piVar2 == (int *)0x0) ||
         (((((uVar9 & 0x80) == 0 && (*(uint *)(param_1 + 0x50) < *(uint *)(param_3 + 0xc))) &&
           ((*(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x60) ||
            (((uVar9 & 0x40) != 0 && (*(uint *)(param_3 + 0xc) <= *(uint *)(param_1 + 0x54))))))) &&
          ((piVar2[1] == 0 && ((*(ushort *)(iVar7 + 10) & 1) == 0)))))) {
        if (*(short *)(param_1 + 0x48) == 0) {
          if ((*(ushort *)(param_1 + 6) & 0x20) == 0) {
            for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
              if ((*(char *)(piVar2 + 4) == '\x0f') || ((*(byte *)((int)piVar2 + 0x11) & 4) != 0)) {
                piVar2 = *(int **)(param_1 + 100);
                goto LAB_803efa40;
              }
            }
            if (((*(ushort *)(param_1 + 6) & 6) == 0) &&
               ((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 4) != 0)) {
              uVar12 = 0x39;
              goto LAB_803f007c;
            }
            if (*(int *)(param_3 + 0xc) == 0) goto LAB_803f007c;
            if ((*(ushort *)(param_1 + 6) & 0x100) != 0) {
              uVar12 = 0x46;
              goto LAB_803f007c;
            }
            if ((uVar9 & 0x80) != 0) {
              uVar12 = 0x46;
              goto LAB_803f007c;
            }
            FUN_803f0f0c(param_1 + 0x50);
            goto LAB_803ef8cc;
          }
          if (piVar2 == (int *)0x0) goto LAB_803f007c;
        }
        else if (piVar2 == (int *)0x0) {
          uVar12 = (uint)*(ushort *)(param_1 + 0x48);
          if ((uVar9 & 2) == 0) {
            *(undefined2 *)(param_1 + 0x48) = 0;
          }
          goto LAB_803f007c;
        }
      }
LAB_803efa40:
      local_3c = piVar2[1];
      if ((*(ushort *)(iVar7 + 10) & 2) != 0) {
        local_2c = 0;
        if ((uVar9 & 2) == 0) {
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - piVar2[3];
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -0x20;
          if ((*(byte *)((int)piVar2 + 0x11) & 1) != 0) {
            *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(piVar2[7] + 4);
          }
          if (param_2 == (undefined4 *)0x0) {
            uVar4 = FUN_804001b0(piVar2);
            *(undefined4 *)(param_1 + 100) = uVar4;
          }
          else {
            *param_2 = piVar2;
            *(int *)(param_1 + 100) = *piVar2;
            *piVar2 = 0;
          }
          piVar2 = *(int **)(param_1 + 100);
        }
        else {
          if (param_2 != (undefined4 *)0x0) {
            uVar4 = FUN_80400650(DAT_80839d20,piVar2,0,piVar2[3],1);
            *param_2 = uVar4;
          }
          piVar2 = (int *)*piVar2;
        }
      }
      if (piVar2 != (int *)0x0) {
        cVar1 = *(char *)(piVar2 + 4);
        while ((cVar1 == '\x0e' && (uVar12 == 0))) {
          if ((uVar9 & 2) == 0) {
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - piVar2[3];
            *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -0x20;
            if ((*(byte *)((int)piVar2 + 0x11) & 1) != 0) {
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(piVar2[7] + 4);
            }
            if (param_5 == (undefined4 *)0x0) {
              uVar4 = FUN_804001b0(piVar2);
              *(undefined4 *)(param_1 + 100) = uVar4;
            }
            else {
              if ((*(int *)(*(int *)(iVar7 + 4) + 0xc) != 0) && (*(int *)(piVar2[2] + 8) == 1)) {
                uVar12 = (**(code **)(*(int *)(iVar7 + 4) + 0xc))(piVar2);
              }
              *param_5 = piVar2;
              *(int *)(param_1 + 100) = *piVar2;
              *piVar2 = 0;
            }
            piVar2 = *(int **)(param_1 + 100);
          }
          else {
            if (param_5 != (undefined4 *)0x0) {
              uVar4 = FUN_80400650(DAT_80839d20,piVar2,0,piVar2[3],1);
              *param_5 = uVar4;
            }
            piVar2 = (int *)*piVar2;
          }
          if (param_5 != (undefined4 *)0x0) {
            local_2c = 0;
            param_5 = (undefined4 *)*param_5;
          }
          if (piVar2 == (int *)0x0) goto LAB_803efc98;
          cVar1 = *(char *)(piVar2 + 4);
        }
        if (piVar2 != (int *)0x0) {
          if ((uVar9 & 2) == 0) {
            piVar2[1] = local_3c;
          }
          local_34 = (uint)*(byte *)(piVar2 + 4);
          if (local_34 == 0xf) {
            uVar9 = uVar9 | 1;
          }
        }
      }
LAB_803efc98:
      iVar11 = 0;
      iVar13 = 0;
LAB_803eff8c:
      uVar6 = uVar9 & 2;
      uVar10 = uVar9;
      if (piVar2 != (int *)0x0) {
        if ((*(int *)(param_3 + 0xc) < 1) || (uVar12 != 0)) {
LAB_803effa8:
          uVar6 = uVar9 & 2;
          uVar10 = uVar9;
          if ((piVar2 != (int *)0x0) && (uVar6 = uVar9 & 2, (*(ushort *)(iVar7 + 10) & 1) != 0)) {
            uVar10 = uVar9 | 0x10;
            if ((uVar9 & 2) != 0) goto LAB_803f0034;
            FUN_803f1bb0(param_1 + 0x50);
            uVar6 = uVar9 & 2;
          }
          goto LAB_803effe0;
        }
        if (*(char *)(piVar2 + 4) != '\x0f') {
          if (local_34 != 0xf) goto LAB_803efcd0;
          goto LAB_803effa8;
        }
        if (local_34 != 0xf) goto LAB_803effa8;
LAB_803efcd0:
        *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xffbf;
        uVar6 = *(uint *)(param_3 + 0xc);
        if ((*(int *)(param_1 + 0x4c) != 0) && ((uint)(*(int *)(param_1 + 0x4c) - iVar13) < uVar6))
        {
          uVar6 = *(int *)(param_1 + 0x4c) - iVar13;
        }
        if (piVar2[3] - iVar11 < (int)uVar6) {
          uVar6 = piVar2[3] - iVar11;
        }
        if (param_4 == (int *)0x0) {
          uVar12 = FUN_803f07c4(piVar2[2] + iVar11,uVar6,param_3);
        }
        else {
          *(uint *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - uVar6;
        }
        if (uVar6 == piVar2[3] - iVar11) {
          if ((*(byte *)((int)piVar2 + 0x11) & 4) != 0) {
            uVar9 = uVar9 | 8;
          }
          if ((uVar9 & 2) == 0) {
            local_3c = piVar2[1];
            *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - piVar2[3];
            *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -0x20;
            if ((*(byte *)((int)piVar2 + 0x11) & 1) != 0) {
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) - *(int *)(piVar2[7] + 4);
            }
            if (param_4 == (int *)0x0) {
              uVar4 = FUN_804001b0(piVar2);
              *(undefined4 *)(param_1 + 100) = uVar4;
              piVar8 = *(int **)(param_1 + 100);
            }
            else {
              *param_4 = (int)piVar2;
              piVar8 = (int *)*piVar2;
              *(int **)(param_1 + 100) = piVar8;
              *piVar2 = 0;
              param_4 = piVar2;
            }
            piVar2 = piVar8;
            if (piVar8 != (int *)0x0) {
              piVar8[1] = local_3c;
            }
          }
          else {
            iVar11 = 0;
            piVar2 = (int *)*piVar2;
          }
        }
        else if ((uVar9 & 2) == 0) {
          if (param_4 != (int *)0x0) {
            iVar5 = FUN_80400650(DAT_80839d20,piVar2,0,uVar6,0);
            *param_4 = iVar5;
          }
          piVar2[2] = piVar2[2] + uVar6;
          piVar2[3] = piVar2[3] - uVar6;
          *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) - uVar6;
        }
        else {
          iVar11 = iVar11 + uVar6;
        }
        if (*(int *)(param_1 + 0x4c) != 0) {
          if ((uVar9 & 2) == 0) {
            *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - uVar6;
            if (*(int *)(param_1 + 0x4c) != 0) goto LAB_803efecc;
            *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x40;
          }
          else {
            iVar13 = iVar13 + uVar6;
            if (iVar13 != *(int *)(param_1 + 0x4c)) goto LAB_803efecc;
          }
          goto LAB_803effa8;
        }
LAB_803efecc:
        if ((uVar9 & 8) != 0) goto LAB_803effa8;
        uVar6 = uVar9 >> 6 & 1;
        if (((((uVar6 & piVar2 == (int *)0x0) != 0) && (0 < *(int *)(param_3 + 0xc))) &&
            ((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 1) == 0)) && (local_3c == 0)) {
          while ((*(short *)(param_1 + 0x48) == 0 && ((*(ushort *)(param_1 + 6) & 0x20) == 0))) {
            FUN_803f0f0c(param_1 + 0x50);
            piVar2 = *(int **)(param_1 + 100);
            if (piVar2 != (int *)0x0) {
              local_3c = piVar2[1];
            }
            if ((((uVar6 & piVar2 == (int *)0x0) == 0) || (*(int *)(param_3 + 0xc) < 1)) ||
               (((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 1) != 0 || (local_3c != 0)))) break;
          }
        }
        goto LAB_803eff8c;
      }
LAB_803effe0:
      if (uVar6 == 0) {
        if (piVar2 == (int *)0x0) {
          *(int *)(param_1 + 100) = local_3c;
        }
        if (((*(ushort *)(iVar7 + 10) & 8) != 0) && (*(int *)(param_1 + 8) != 0)) {
          (**(code **)(iVar7 + 0x1c))(param_1,8,0,uVar10,0,0);
        }
      }
LAB_803f0034:
      if ((((local_2c != *(int *)(param_3 + 0xc)) || (local_2c == 0)) || ((uVar10 & 8) != 0)) ||
         (uVar9 = uVar10, (*(ushort *)(param_1 + 6) & 0x20) != 0)) goto LAB_803f0064;
    } while( true );
  }
  piVar2 = (int *)FUN_803ee15c(0,1,0x80,1);
  if (piVar2 == (int *)0x0) {
    return 0x37;
  }
  uVar12 = (**(code **)(iVar7 + 0x1c))(param_1,0xd,piVar2,uVar9 & 2,0);
  if (uVar12 == 0) {
    if (param_4 == (int *)0x0) {
      do {
        if (*(int *)(param_3 + 0xc) < piVar2[3]) {
          iVar7 = *(int *)(param_3 + 0xc);
        }
        else {
          iVar7 = piVar2[3];
        }
        uVar12 = FUN_803f07c4(piVar2[2],iVar7,param_3);
        piVar2 = (int *)FUN_804001b0(piVar2);
      } while ((*(int *)(param_3 + 0xc) != 0) && (uVar12 == 0 && piVar2 != (int *)0x0));
    }
    else {
      do {
        piVar8 = piVar2;
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - piVar8[3];
        *param_4 = (int)piVar8;
        piVar2 = (int *)*piVar8;
        param_4 = piVar8;
      } while (*piVar8 != 0);
    }
  }
  if (piVar2 != (int *)0x0) {
    FUN_804001f0(piVar2);
  }
LAB_803f0090:
  FUN_803f90b0(uVar12);
  return uVar12;
LAB_803f0064:
  if (param_6 != (uint *)0x0) {
    *param_6 = *param_6 | uVar10;
  }
LAB_803f007c:
  FUN_803f1d20(uVar3);
  if (uVar12 == 0) {
    return 0;
  }
  goto LAB_803f0090;
}

