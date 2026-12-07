/* Ghidra pseudocode, grouped by entry address. */

/* 0x80290114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80290114(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;

  param_5 = param_5 & (int)~param_5 >> 0x1f;
  while( true ) {
    iVar1 = FUN_8028c270(param_4,param_5 & 0xffff,4);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e5050(0x8093e22c,0,2);
    _DAT_8093e228 = iVar1;
    FUN_8028d72c(0x8093e1f8);
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6c1dd4) >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
        1U) != 0) {
      return 0x8093e1f8;
    }
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = iVar1 + 1;
  }
  return 0x8093e1f8;
}


/* 0x80290204 */

bool FUN_80290204(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  undefined1 auStack_28 [16];
  uint local_18 [2];

  local_18[0] = 2;
  FUN_805f2cf0(auStack_28,&DAT_807b1350,param_2 & 0xffff);
  FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_28,local_18);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if ((((code *)*param_1 == FUN_803a7e10) &&
        (puVar1 = (uint *)param_1[7], *puVar1 == (param_2 & 0xffff))) &&
       ((puVar1[7] & 0x20000000) != 0)) {
      local_18[0] = puVar1[5];
    }
  }
  return local_18[0] == 1;
}


/* 0x802902cc */

undefined4 FUN_802902cc(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((code *)*param_2 != FUN_803a7e10) {
    if ((code *)*param_2 == FUN_803a8668) {
      uVar1 = *(uint *)(param_2[7] + 0x50);
      goto LAB_8029033c;
    }
    if ((code *)*param_2 != FUN_803b3bc0) {
      return 1;
    }
  }
  uVar1 = *(uint *)param_2[7];
LAB_8029033c:
  uVar1 = uVar1 & 0xffff;
  iVar2 = FUN_80290204(param_1,uVar1);
  if (((iVar2 == 0) || (iVar2 = FUN_80357d98(param_1,uVar1), iVar2 == 0)) ||
     (iVar2 = FUN_8029039c(param_1,uVar1), iVar2 == 0)) {
    uVar3 = 1;
  }
  else {
    *(undefined2 *)(param_2 + 5) = 1;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8029039c */

undefined4 FUN_8029039c(undefined4 *param_1,undefined2 param_2)

{
  undefined1 auStack_20 [16];
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_805f2cf0(auStack_20,&DAT_807b1354,param_2);
  FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_20,local_10);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if ((code *)*param_1 == FUN_803a8668) {
      local_10[0] = *(undefined4 *)(param_1[7] + 0x3c);
    }
  }
  return local_10[0];
}


/* 0x80290430 */

undefined4 FUN_80290430(void)

{
  return 1;
}


/* 0x80290440 */

void FUN_80290440(void)

{
  return;
}


/* 0x80290460 */

void FUN_80290460(int param_1)

{
  FUN_805e4eb0(param_1,&DAT_807b138c,4);
  FUN_805e4eb0(param_1 + 4,&DAT_8072d49c,4);
  FUN_805e4eb0(param_1 + 8,&DAT_80732740,4);
  FUN_805e4eb0(param_1 + 0xc,&DAT_807b1360,4);
  return;
}


/* 0x802904d0 */

void FUN_802904d0(byte *param_1,byte *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;

  if (param_3 != 0) {
    pbVar3 = param_1 + param_3;
    do {
      if (*param_2 < 0x3a) {
        cVar1 = *param_2 - 0x30;
      }
      else {
        cVar1 = *param_2 - 0x37;
      }
      if (param_2[1] < 0x3a) {
        bVar2 = param_2[1] - 0x30;
      }
      else {
        bVar2 = param_2[1] - 0x37;
      }
      *param_1 = cVar1 << 4 | bVar2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 2;
    } while (param_1 < pbVar3);
  }
  return;
}


/* 0x80290550 */

void FUN_80290550(void)

{
  FUN_80290b20();
  FUN_80290578();
  return;
}


/* 0x80290578 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80290578(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0xba);
  FUN_800efb20(s_IkmTask_807b1368,FUN_802905c8,uVar1);
  _DAT_809d5078 = FUN_800effe8(s_Validtask_807b1370);
  return;
}


/* 0x802905c8 */

undefined4 FUN_802905c8(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0x5a0001) {
    DAT_807b137c = DAT_807b137c + 1;
    if (0xc < DAT_807b137c) {
      DAT_807b137c = 0;
      FUN_801b9808();
    }
    FUN_80290cbc(param_1);
  }
  else if (*(int *)(param_1 + 0x38) == 0x5a0002) {
    DAT_807b137c = DAT_807b137c + 1;
    if (0xc < DAT_807b137c) {
      DAT_807b137c = 0;
      FUN_801b9808(param_1,0x149);
    }
    FUN_8029124c(param_1);
  }
  else {
    FUN_800edcbc(s_ikm_ctrl_c_807b1380,0x149,0x102,PTR_s_internal_error_8072c904);
    FUN_800e8ac4(param_1);
  }
  return 0;
}


/* 0x802906c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802906c0(int param_1)

{
  if (param_1 == 1) {
    return _DAT_809d4e88;
  }
  if (param_1 != 0) {
    if (param_1 == 2) {
      return _DAT_809d4e78;
    }
    if (param_1 == 3) {
      return _DAT_809d4e68;
    }
  }
  return _DAT_809d4e58;
}


/* 0x8029072c */

int FUN_8029072c(void)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_30 = DAT_807b1390;
  local_2c = DAT_807b1394;
  local_28 = DAT_807b1398;
  local_24 = DAT_807b139c;
  local_20 = DAT_807b13a0;
  local_1c = DAT_807b13a4;
  local_18 = DAT_807b13a8;
  local_14 = DAT_807b13ac;
  iVar1 = FUN_805f84d4(0x10);
  if (iVar1 == 0) {
    FUN_800edcbc(s_hpidv2_c_807b13b4,0xa7,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802904d0(iVar1,&local_30,0x10);
  return iVar1;
}


/* 0x80290820 */

/* WARNING: Removing unreachable block (ram,0x80290840) */
/* WARNING: Removing unreachable block (ram,0x80290844) */
/* WARNING: Removing unreachable block (ram,0x80290890) */

int FUN_80290820(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_2008 [2048];

  puVar6 = local_2008;
  puVar5 = &DAT_806a50c0;
  do {
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar5 = puVar5 + 4;
    puVar6 = puVar6 + 4;
  } while (puVar5 != &DAT_806a70c0);
  iVar1 = FUN_805f84d4(0x1000);
  if (iVar1 == 0) {
    FUN_800edcbc(s_hpidv2_c_807b13c0,0xc9,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802904d0(iVar1,local_2008,0x1000);
  return iVar1;
}


/* 0x80290920 */

/* WARNING: Removing unreachable block (ram,0x80290940) */
/* WARNING: Removing unreachable block (ram,0x80290944) */
/* WARNING: Removing unreachable block (ram,0x80290990) */

int FUN_80290920(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_1008 [1024];

  puVar6 = local_1008;
  puVar5 = &DAT_806a70c0;
  do {
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar5 = puVar5 + 4;
    puVar6 = puVar6 + 4;
  } while (puVar5 != &DAT_806a80c0);
  iVar1 = FUN_805f84d4(0x800);
  if (iVar1 == 0) {
    FUN_800edcbc(s_hpidv2_c_807b13cc,0xeb,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802904d0(iVar1,local_1008,0x800);
  return iVar1;
}


/* 0x80290a20 */

/* WARNING: Removing unreachable block (ram,0x80290a40) */
/* WARNING: Removing unreachable block (ram,0x80290a44) */
/* WARNING: Removing unreachable block (ram,0x80290a90) */

int FUN_80290a20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_408 [256];

  puVar6 = local_408;
  puVar5 = &DAT_806a80c0;
  do {
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar5 = puVar5 + 4;
    puVar6 = puVar6 + 4;
  } while (puVar5 != &DAT_806a84c0);
  iVar1 = FUN_805f84d4(0x200);
  if (iVar1 == 0) {
    FUN_800edcbc(s_hpidv2_c_807b13d8,0x10d,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802904d0(iVar1,local_408,0x200);
  return iVar1;
}


/* 0x80290b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80290b20(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte local_30 [16];
  byte abStack_20 [16];

  FUN_80290460(local_30);
  pbVar2 = local_30;
  do {
    *pbVar2 = *pbVar2 ^ 0xa6;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 < abStack_20);
  FUN_80047330(local_30,0x80,0x809d4e90);
  FUN_805e5050(local_30,0,0x10);
  uVar4 = 0;
  do {
    if (uVar4 == 1) {
      puVar3 = &DAT_809d4e80;
      DAT_809d4e84 = 1;
      _DAT_809d4e80 = 0x80;
      uVar1 = FUN_80290920();
LAB_80290c14:
      *(undefined4 *)(puVar3 + 8) = uVar1;
    }
    else {
      if (uVar4 == 0) {
        puVar3 = &DAT_809d4e50;
        DAT_809d4e54 = 1;
        _DAT_809d4e50 = 0x100;
        uVar1 = FUN_80290820();
        goto LAB_80290c14;
      }
      if ((uVar4 != 2) && (uVar4 == 3)) {
        puVar3 = &DAT_809d4e60;
        DAT_809d4e64 = 1;
        _DAT_809d4e60 = 0x20;
        uVar1 = FUN_80290a20();
        goto LAB_80290c14;
      }
    }
    uVar4 = uVar4 + 1;
    if (3 < uVar4) {
      uVar1 = FUN_8029072c();
      FUN_80048570(uVar1,abStack_20,0x809d4e90,0);
      FUN_80047330(abStack_20,0x80,0x809d4f84);
      FUN_805e5050(uVar1,0,4);
      FUN_805f84f8(uVar1);
      FUN_805e5050(abStack_20,0,0x10);
      FUN_805e5050(0x809d48b0,0,0x594);
      return;
    }
  } while( true );
}


/* 0x80290cbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80290cbc(int param_1)

{
  bool bVar1;
  uint *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar9;
  undefined4 *puVar7;
  int *piVar8;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  char local_40;
  char local_3f;
  char local_3e;
  char local_3d;
  char local_3c;
  char local_3b;
  char local_3a;
  char local_39;
  char local_38;
  ushort local_35;
  char local_33;
  char local_32;
  byte local_31;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar12 = 0;
  puVar2 = (uint *)FUN_800ece90(param_1,1);
  uVar13 = *puVar2;
  pcVar3 = (char *)FUN_800ece90(param_1,2);
  uVar4 = FUN_800ece90(param_1,3);
  local_30 = DAT_806a84c0;
  local_2c = DAT_806a84c4;
  local_28 = DAT_806a84c8;
  local_24 = DAT_806a84cc;
  if (uVar13 < 0x33) {
    iVar11 = uVar13 * 0x1c;
    iVar10 = *(int *)(iVar11 + -0x7f62b74c);
    if (iVar10 != 0) {
      if (iVar10 == 1) {
        uVar5 = FUN_800eeed0(*(undefined4 *)(iVar11 + -0x7f62b750),1);
        if (uVar5 < 0x259) {
          iVar12 = 3;
          *(undefined4 *)(iVar11 + -0x7f62b74c) = 3;
        }
      }
      else if (iVar10 == 2) {
        uVar5 = FUN_800eeed0(*(undefined4 *)(iVar11 + -0x7f62b750),1);
        if (uVar5 < 0x2711) {
          *(undefined4 *)(iVar11 + -0x7f62b74c) = 3;
          iVar12 = 2;
        }
      }
      else if ((iVar10 == 3) &&
              (uVar5 = FUN_800eeed0(*(undefined4 *)(iVar11 + -0x7f62b750),1), uVar5 < 0x1389)) {
        iVar12 = 2;
      }
    }
    uVar6 = FUN_800eee08(1);
    *(undefined4 *)(uVar13 * 0x1c + -0x7f62b750) = uVar6;
    FUN_80046a30(uVar4,&local_40,0x10,0x809d4f84,&local_30,0);
    FUN_805e5050(&local_30,0,0x10);
    if (local_32 == -0x5a) {
      bVar9 = local_31 & 0xf;
      if (local_31 == 0xa6) {
        bVar9 = 0;
      }
      if (bVar9 < 2) {
        if (bVar9 == 0) {
LAB_80290f6c:
          bVar9 = local_35._0_1_ >> 4;
          uVar5 = local_35 & 0xfff;
          if (bVar9 < 7) {
            if (bVar9 == 1) {
              bVar1 = _DAT_809d4e80 < uVar5;
            }
            else if (bVar9 == 0) {
              bVar1 = _DAT_809d4e50 < uVar5;
            }
            else if (bVar9 == 2) {
              bVar1 = _DAT_809d4e70 < uVar5;
            }
            else {
              if (bVar9 != 3) {
                iVar12 = 10;
                goto LAB_8029118c;
              }
              bVar1 = _DAT_809d4e60 < uVar5;
            }
            if (bVar1) {
              iVar12 = 0xb;
            }
            else if ((local_35 & 0xfff) == 0) {
              iVar12 = 0xb;
            }
            else if (iVar12 == 0) {
              iVar12 = uVar13 * 0x1c;
              *(ushort *)(iVar12 + -0x7f62b738) = (ushort)bVar9;
              *(short *)(iVar12 + -0x7f62b736) = (short)uVar5;
              *(undefined4 *)(iVar12 + -0x7f62b74c) = 1;
              *(undefined4 *)(param_1 + 0x34) = 0xb0;
              *(undefined4 *)(param_1 + 0x38) = 0x5b0005;
              FUN_800ecd04(param_1,4);
              puVar2 = (uint *)FUN_800ecd24(param_1,1,4);
              *puVar2 = uVar13;
              puVar7 = (undefined4 *)FUN_800ecd24(param_1,2,4);
              *puVar7 = 0;
              if (bVar9 == 1) {
                puVar2 = (uint *)FUN_800ecd24(param_1,3,4);
                uVar5 = (uint)DAT_809d4e84;
LAB_80291138:
                *puVar2 = uVar5;
              }
              else {
                if (bVar9 == 0) {
                  puVar2 = (uint *)FUN_800ecd24(param_1,3,4);
                  uVar5 = (uint)DAT_809d4e54;
                  goto LAB_80291138;
                }
                if (bVar9 == 2) {
                  puVar2 = (uint *)FUN_800ecd24(param_1,3,4);
                  uVar5 = (uint)DAT_809d4e74;
                  goto LAB_80291138;
                }
                if (bVar9 == 3) {
                  puVar2 = (uint *)FUN_800ecd24(param_1,3,4);
                  uVar5 = (uint)DAT_809d4e64;
                  goto LAB_80291138;
                }
              }
              iVar12 = uVar13 * 0x1c + -0x7f62b748;
              FUN_8005dcc0(iVar12,0x10);
              uVar4 = FUN_800ecd24(param_1,4,0x10);
              FUN_805e4eb0(uVar4,iVar12,0x10);
              goto LAB_80291214;
            }
          }
          else {
            iVar12 = 10;
          }
        }
        else if (*pcVar3 == local_40) {
          if (pcVar3[1] == local_3f) {
            if (pcVar3[2] == local_3e) {
              if (pcVar3[3] == local_3d) {
                if (pcVar3[4] == local_3c) {
                  if (pcVar3[5] == local_3b) {
                    if (pcVar3[6] == local_3a) {
                      if (pcVar3[7] == local_39) {
                        if (pcVar3[8] == local_38) {
                          if (pcVar3[9] == local_33) goto LAB_80290f6c;
                          iVar12 = 4;
                        }
                        else {
                          iVar12 = 4;
                        }
                      }
                      else {
                        iVar12 = 4;
                      }
                    }
                    else {
                      iVar12 = 4;
                    }
                  }
                  else {
                    iVar12 = 4;
                  }
                }
                else {
                  iVar12 = 4;
                }
              }
              else {
                iVar12 = 4;
              }
            }
            else {
              iVar12 = 4;
            }
          }
          else {
            iVar12 = 4;
          }
        }
        else {
          iVar12 = 4;
        }
      }
      else {
        iVar12 = 0x10;
      }
    }
    else {
      iVar12 = 4;
    }
  }
  else {
    iVar12 = 0xd;
  }
LAB_8029118c:
  if (uVar13 < 0x33) {
    *(undefined2 *)(uVar13 * 0x1c + -0x7f62b736) = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = 0xb0;
  *(undefined4 *)(param_1 + 0x38) = 0x5b0005;
  FUN_800ecd04(param_1,3);
  puVar2 = (uint *)FUN_800ecd24(param_1,1,4);
  *puVar2 = uVar13;
  puVar7 = (undefined4 *)FUN_800ecd24(param_1,2,4);
  *puVar7 = 1;
  piVar8 = (int *)FUN_800ecd24(param_1,3,4);
  *piVar8 = iVar12;
LAB_80291214:
  FUN_800f06d4(_DAT_809d5078,param_1);
  return;
}


/* 0x8029124c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029124c(int param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [248];

  iVar10 = 0;
  puVar2 = (uint *)FUN_800ece90(param_1,1);
  uVar9 = *puVar2;
  uVar3 = FUN_800ece90(param_1,2);
  if (uVar9 < 0x33) {
    iVar7 = uVar9 * 0x1c;
    if (*(int *)(iVar7 + -0x7f62b74c) == 1) {
      uVar4 = FUN_800eeed0(*(undefined4 *)(iVar7 + -0x7f62b750),1);
      if (10000 < uVar4) {
        *(undefined4 *)(iVar7 + -0x7f62b74c) = 0;
        iVar10 = 1;
        goto LAB_80291480;
      }
    }
    else {
      iVar10 = 3;
      *(undefined4 *)(iVar7 + -0x7f62b74c) = 3;
    }
    iVar8 = uVar9 * 0x1c;
    uVar1 = *(ushort *)(iVar8 + -0x7f62b736);
    iVar7 = FUN_802906c0(*(undefined2 *)(iVar8 + -0x7f62b738));
    if (iVar7 == 0) {
      *(undefined4 *)(iVar8 + -0x7f62b74c) = 0;
      iVar10 = 10;
    }
    else {
      FUN_80048570(iVar7 + (uint)uVar1 * 0x10,auStack_140,0x809d4e90,0);
      FUN_80046de0(auStack_140,0x80,auStack_120);
      FUN_80048570(iVar8 + -0x7f62b748,auStack_130,auStack_120,1);
      iVar7 = FUN_805e4e60(auStack_130,uVar3,0x10);
      if (iVar7 != 0) {
        iVar10 = 0xc;
      }
      FUN_805e5050(auStack_140,0,0x10);
      FUN_805e5050(auStack_120,0,0xf4);
      FUN_805e5050(iVar8 + -0x7f62b748,0,0x10);
      if (iVar10 == 0) {
        *(undefined2 *)(iVar8 + -0x7f62b736) = 0;
        *(undefined4 *)(iVar8 + -0x7f62b74c) = 0;
        *(undefined4 *)(iVar8 + -0x7f62b750) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0xb0;
        *(undefined4 *)(param_1 + 0x38) = 0x5b0007;
        FUN_800ecd04(param_1,2);
        puVar2 = (uint *)FUN_800ecd24(param_1,1,4);
        *puVar2 = uVar9;
        puVar5 = (undefined4 *)FUN_800ecd24(param_1,2,4);
        *puVar5 = 0;
        goto LAB_80291514;
      }
    }
  }
  else {
    iVar10 = 0xd;
  }
LAB_80291480:
  if (uVar9 < 0x33) {
    *(undefined4 *)(uVar9 * 0x1c + -0x7f62b74c) = 3;
  }
  *(undefined4 *)(param_1 + 0x34) = 0xb0;
  *(undefined4 *)(param_1 + 0x38) = 0x5b0007;
  FUN_800ecd04(param_1,3);
  puVar2 = (uint *)FUN_800ecd24(param_1,1,4);
  *puVar2 = uVar9;
  puVar5 = (undefined4 *)FUN_800ecd24(param_1,2,4);
  *puVar5 = 1;
  piVar6 = (int *)FUN_800ecd24(param_1,3,4);
  *piVar6 = iVar10;
LAB_80291514:
  FUN_800f06d4(_DAT_809d5078,param_1);
  return;
}


/* 0x80291550 */

undefined4 FUN_80291550(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x38);
  if (iVar6 == 0x430002) {
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    FUN_80291a0c(*puVar5,puVar5[1]);
  }
  else if (iVar6 < 0x430003) {
    if (iVar6 == 0x430001) {
      uVar1 = FUN_800ece90(param_1,1);
      piVar2 = (int *)FUN_800ece90(param_1,2);
      iVar6 = *piVar2;
      uVar3 = FUN_800f2bec();
      DAT_807b1430 = DAT_807b1430 + -1;
      FUN_800f2c24(uVar3);
      uVar4 = FUN_800eee08(1);
      if ((DAT_807959d0 < uVar4) && (1000 < uVar4 - DAT_807959d0 && iVar6 != 1)) {
        FUN_8032734c(5,0);
      }
      else {
        FUN_80291c88(uVar1,iVar6);
      }
    }
  }
  else if (iVar6 == 0x430003) {
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    FUN_80291aac(*puVar5,*(undefined2 *)(puVar5 + 1),puVar5[2]);
  }
  else if (iVar6 == 0x430006) {
    FUN_802933c4();
    return 0;
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x802916e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802916e0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0x9f);
  FUN_800efb20(s_DebugCtrl_807b13f0,FUN_80291550,uVar1);
  _DAT_8091d894 = FUN_80611ff8(9);
  if (_DAT_8091d894 == 0) {
    FUN_800edcbc(s_debug_init_c_807b13fc,0x62,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d894,s_Debug_Log_data_semId_807b140c,0);
  _DAT_809d75ac = &DAT_807b1434;
  _DAT_809d75a0 = 0;
  _DAT_809d75a8 = 0;
  FUN_800f4d4c(s_dType_806a84d0,s_debug_type_set_clear_806a84d8);
  FUN_80162440(s_dType_806a84d0,s_debug_type_set_clear_806a84d8,s_dType_806a84f0,FUN_802917e0);
  _DAT_8091d890 = FUN_800effe8(s_DebugCtrl_807b1424);
  return;
}


/* 0x802917e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802917e0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_40 [25];
  undefined1 local_27;

  iVar8 = 0;
  bVar1 = false;
  if (param_2 < 3) {
    FUN_805f2918(s_Usage__dType_<debug_type_id_stri_807b170c);
  }
  else {
    iVar6 = 2;
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_2 * 4 + param_3 + -4),&DAT_807b1748);
    FUN_805e5570(auStack_40,*(undefined4 *)(param_3 + 4),0x18);
    local_27 = 0;
    if (2 < param_2 + -1) {
      puVar7 = (undefined4 *)(param_3 + 8);
      do {
        iVar3 = FUN_805e5490(auStack_40);
        iVar4 = FUN_805e5490(*puVar7);
        if (0x18 < (uint)(iVar3 + iVar4 + 1)) break;
        FUN_805e5090(auStack_40,&DAT_807b174c);
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        iVar6 = iVar6 + 1;
        FUN_805e5090(auStack_40,uVar5);
      } while (iVar6 < param_2 + -1);
    }
    iVar3 = 0;
    iVar6 = 0;
    do {
      iVar4 = FUN_80405500(auStack_40,_DAT_809d75ac + iVar6 + 0xc);
      if (iVar4 == 0) {
        bVar1 = true;
        iVar8 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + 0x34;
    } while (iVar3 < 0xe);
    if (bVar1) {
      FUN_80292348(iVar8,iVar2 == 0);
    }
    else {
      FUN_805f2918(s_Debug_type__s_is_invalid__807b1750,auStack_40);
    }
  }
  return 0;
}


/* 0x8029196c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029196c(uint param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 < 0xe) {
    iVar1 = param_1 * 0x34;
    *(undefined4 *)(iVar1 + _DAT_809d75ac + 0x30) = param_2;
    if (*(int *)(iVar1 + _DAT_809d75ac + 4) != 0) {
      FUN_8029196c(*(undefined4 *)(iVar1 + _DAT_809d75ac + 4));
    }
    if (*(int *)(iVar1 + _DAT_809d75ac + 8) != 0) {
      FUN_8029196c(*(undefined4 *)(iVar1 + _DAT_809d75ac + 8),param_2);
    }
  }
  return;
}


/* 0x80291a0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80291a0c(uint param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 < 0xe) {
    FUN_80621c94(_DAT_8091d894,0xffffffff);
    *(undefined4 *)(param_1 * 0x34 + _DAT_809d75ac + 0x30) = param_2;
    iVar1 = param_1 * 0x34 + _DAT_809d75ac;
    if (*(int *)(iVar1 + 4) != 0) {
      FUN_8029196c(*(undefined4 *)(iVar1 + 4),param_2);
    }
    FUN_80621a38(_DAT_8091d894);
  }
  return;
}


/* 0x80291aac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80291aac(undefined4 param_1,ushort param_2,int param_3)

{
  if (param_2 == 4 || param_2 == 2) {
    FUN_80621c94(_DAT_8091d894,0xffffffff);
    if (param_3 == 0) {
      _DAT_809d75a0 = _DAT_809d75a0 & ~param_2;
      if (param_2 == 4) {
        _DAT_809d75a8 = 0;
        _DAT_809d75a4 = 0;
      }
    }
    else {
      _DAT_809d75a0 = _DAT_809d75a0 | param_2;
      if (param_2 == 4) {
        _DAT_809d75a8 = 0;
        _DAT_809d75a4 = param_1;
      }
      else if (param_2 == 2) {
        FUN_80291a0c(1,1);
      }
    }
    FUN_80621a38(_DAT_8091d894);
  }
  return;
}


/* 0x80291ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80291ba0(int param_1)

{
  FUN_80621c94(_DAT_8091d894,0xffffffff);
  if (((_DAT_809d75a0 & 4) != 0) && (_DAT_809d75a4 == param_1)) {
    _DAT_809d75a8 = 1;
    _DAT_809d75a0 = _DAT_809d75a0 & 0xfffb;
  }
  FUN_80621a38(_DAT_8091d894);
  return;
}


/* 0x80291c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80291c14(int param_1)

{
  FUN_80621c94(_DAT_8091d894,0xffffffff);
  if ((_DAT_809d75a8 != 0) && (_DAT_809d75a4 == param_1)) {
    _DAT_809d75a8 = 0;
    _DAT_809d75a0 = _DAT_809d75a0 | 4;
  }
  FUN_80621a38(_DAT_8091d894);
  return;
}


/* 0x80291c88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80291c88(undefined1 *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  char acStack_148 [20];
  undefined1 auStack_134 [228];
  undefined1 auStack_50 [28];
  undefined1 *local_34;
  int local_2c;

  uVar12 = 0;
  local_34 = param_1;
  uVar5 = FUN_805e5490(&DAT_807b176c);
  bVar3 = true;
  FUN_80604a5c(acStack_148,0xf1);
  puVar8 = local_34;
  if (0xd < param_2) {
    return;
  }
  iVar10 = param_2 * 0x34;
  if (*(int *)(iVar10 + _DAT_809d75ac + 0x30) == 0) {
    return;
  }
  if (_DAT_809d75a0 == 0) {
    return;
  }
  if (param_2 == 1) {
    puVar8 = (undefined1 *)FUN_805e5710(local_34,&DAT_807b1790);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
    }
    if ((_DAT_809d75a0 & 4) == 0) goto LAB_80292074;
    iVar10 = FUN_805e5490(acStack_148);
    FUN_805e54c0(acStack_148,local_34,0xee - iVar10);
    FUN_805e5090(acStack_148,&DAT_807b1794);
  }
  else {
    uVar6 = FUN_805e5490(_DAT_809d75ac + iVar10 + 0x25);
    if (0xee < uVar6) {
      return;
    }
    FUN_805f2cf0(acStack_148,&DAT_807b1770,_DAT_809d75ac + iVar10 + 0x25);
    FUN_80604a5c(acStack_148,0xf1);
    uVar6 = FUN_805e5490(_DAT_809d75ac + iVar10 + 0x25);
    if (0xee < uVar6) {
      return;
    }
    FUN_805f2cf0(acStack_148,&DAT_807b1774,_DAT_809d75ac + iVar10 + 0x25);
    bVar2 = (_DAT_809d75a0 & 4) == 0;
    uVar6 = FUN_805e5490(acStack_148);
    while( true ) {
      uVar7 = FUN_805e5490(acStack_148);
      pcVar11 = puVar8 + uVar12;
      if (((0xef < uVar7) || (iVar10 = FUN_805e5490(pcVar11), iVar10 == 0)) || (bVar2)) break;
      cVar1 = *pcVar11;
      for (; (cVar1 == ' ' && (uVar7 = FUN_805e5490(puVar8), uVar12 < uVar7)); uVar12 = uVar12 + 1)
      {
        pcVar11 = pcVar11 + 1;
        cVar1 = *pcVar11;
      }
      iVar10 = FUN_805e5490(acStack_148);
      if ((iVar10 + 0x51U < 0xf0) && (iVar10 = FUN_805e5490(puVar8 + uVar12), 0x50 < uVar6 + iVar10)
         ) {
        bVar4 = false;
        for (uVar7 = 0x50 - uVar6; uVar6 < uVar7; uVar7 = uVar7 - 1) {
          if (puVar8[uVar12 + uVar7] == ' ') {
            if (!bVar3) {
              FUN_805e5090(acStack_148,&DAT_807b1778);
            }
            FUN_805e54c0(acStack_148,puVar8 + uVar12,uVar7);
            uVar12 = uVar12 + uVar7 + 1;
            FUN_805e5090(acStack_148,&DAT_807b177c);
            bVar4 = true;
            uVar6 = uVar5;
            break;
          }
        }
        if (bVar4) {
          bVar3 = false;
        }
        else {
          if (!bVar3) {
            FUN_805e5090(acStack_148,&DAT_807b1780);
          }
          FUN_805e54c0(acStack_148,puVar8 + uVar12,0x50 - uVar6);
          FUN_805e5090(acStack_148,&DAT_807b1784);
          uVar12 = uVar12 - (uVar6 - 0x50);
          uVar6 = uVar5;
LAB_80291f8c:
          bVar3 = false;
        }
      }
      else {
        bVar2 = true;
        iVar10 = FUN_805e5490(acStack_148);
        if (uVar6 + 2 < 0xf0U - iVar10) {
          if (!bVar3) {
            FUN_805e5090(acStack_148,&DAT_807b1788);
          }
          iVar10 = FUN_805e5490(acStack_148);
          FUN_805e54c0(acStack_148,puVar8 + uVar12,0xef - iVar10);
          FUN_805e5090(acStack_148,&DAT_807b178c);
          goto LAB_80291f8c;
        }
        bVar3 = false;
      }
    }
  }
  if ((_DAT_809d75a0 & 4) == 0) goto LAB_80292074;
  uVar9 = FUN_805f5d54(0,1);
  iVar10 = FUN_8015eca8(_DAT_809d75a4);
  if (iVar10 < 0) {
LAB_80292054:
    FUN_80291aac(0,4,0);
  }
  else {
    FUN_805f5d04(0,1,iVar10);
    FUN_801621dc(_DAT_809d75a4);
    iVar10 = FUN_805f2918(&DAT_807b1798,acStack_148);
    if (iVar10 < 0) goto LAB_80292054;
  }
  FUN_805f5d04(0,1,uVar9);
LAB_80292074:
  if ((_DAT_809d75a0 & 2) != 0) {
    iVar10 = FUN_80293524();
    if (iVar10 == 0) {
      FUN_80291aac(0,2,0);
    }
    else if (param_2 == 1) {
      switch(*local_34) {
      case 0x44:
        uVar9 = 7;
        break;
      case 0x45:
        uVar9 = 3;
        break;
      default:
        uVar9 = 5;
        break;
      case 0x49:
        uVar9 = 6;
        break;
      case 0x4d:
        uVar9 = 0;
        break;
      case 0x57:
        uVar9 = 4;
      }
      FUN_80604a5c(acStack_148,0xf1);
      FUN_805e5570(acStack_148,local_34,0xef);
      local_2c = FUN_805e5790(auStack_134,&DAT_807b179c);
      if (local_2c == 0) {
        pcVar11 = acStack_148;
      }
      else {
        iVar10 = FUN_805e5490(local_2c);
        pcVar11 = (char *)(local_2c + iVar10 + 1);
      }
      pcVar13 = pcVar11;
      for (uVar12 = 0; uVar5 = FUN_805e5490(pcVar11), uVar12 < uVar5; uVar12 = uVar12 + 1) {
        if (*pcVar13 == '\n') {
          *pcVar13 = ' ';
        }
        if (((uVar12 != 0) && (*pcVar13 == ' ')) && (pcVar13[-1] == ' ')) {
          do {
            if (*pcVar13 != ' ') break;
            iVar10 = FUN_805e5490(pcVar13);
            FUN_805e5570(pcVar11 + (uVar12 - 1),pcVar13,iVar10);
            pcVar11[iVar10 + uVar12 + -1] = '\0';
          } while (pcVar13[-1] == ' ');
        }
        pcVar13 = pcVar13 + 1;
      }
      FUN_80292d84(uVar9,local_2c,pcVar11);
    }
    else {
      FUN_805f2cf0(acStack_148,s__s__s_807b17a0,_DAT_809d75ac + param_2 * 0x34 + 0x25,local_34);
      FUN_80408034(auStack_50,0x13,&DAT_807b17a8,_DAT_809d75ac + param_2 * 0x34 + 0x25);
      FUN_80292d84(7,auStack_50,acStack_148);
    }
  }
  return;
}


/* 0x802922bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802922bc(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;

  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  iVar1 = FUN_800e8c14(0);
  if (iVar1 != 0) {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x430003;
    uVar2 = FUN_800ecd24(iVar1,1,0xc);
    FUN_805e4eb0(uVar2,&local_18,0xc);
    FUN_800f067c(_DAT_8091d890,iVar1,0xffffffff);
  }
  return;
}


/* 0x80292348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80292348(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_1;
  local_c = param_2;
  iVar1 = FUN_800e8c14(0);
  if (iVar1 != 0) {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x430002;
    uVar2 = FUN_800ecd24(iVar1,1,8);
    FUN_805e4eb0(uVar2,&local_10,8);
    FUN_800f067c(_DAT_8091d890,iVar1,0xffffffff);
  }
  return;
}


/* 0x802923d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802923d0(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;

  if (((param_1 < 0xe) && (*(int *)(param_1 * 0x34 + _DAT_809d75ac + 0x30) != 0)) &&
     (_DAT_809d75a0 != 0)) {
    if (DAT_807b1430 < 200) {
      iVar1 = FUN_800e8c14(0);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x38) = 0x430001;
        FUN_800ecd04(iVar1,2);
        uVar2 = FUN_800ecd24(iVar1,1,0xf1);
        FUN_805e5570(uVar2,param_2,0xef);
        puVar3 = (uint *)FUN_800ecd24(iVar1,2,4);
        *puVar3 = param_1;
        FUN_800f067c(_DAT_8091d890,iVar1,0xffffffff);
        uVar2 = FUN_800f2bec();
        DAT_807b1430 = DAT_807b1430 + 1;
        FUN_800f2c24(uVar2);
      }
    }
    else {
      FUN_8032734c(6,0);
    }
  }
  return;
}


/* 0x80292508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80292508(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_120 [2];
  undefined4 local_118;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 auStack_110 [40];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [80];
  undefined1 auStack_80 [84];
  int local_2c;

  local_120[0] = DAT_807b17ac;
  local_118 = DAT_807b17b0;
  local_114 = DAT_807b17b4;
  local_113 = DAT_807b17b5;
  FUN_805e52d0(param_2,s_Debug_Destinations__807b17b8);
  FUN_805e52d0(param_2 + 400,s_Enabled_Debug_Types__807b17cc);
  iVar5 = param_2 + 0x50;
  FUN_805e52d0(iVar5,local_120);
  if (_DAT_809d75a0 == 0) {
    FUN_805e5090(iVar5,&DAT_807b17e4);
  }
  else {
    *(undefined1 *)(param_2 + 0x50) = 0;
    if ((_DAT_809d75a0 & 2) != 0) {
      iVar7 = FUN_80293524();
      if (iVar7 == 0) {
        FUN_80291aac(0,2,0);
      }
      else {
        FUN_805e5090(iVar5,&DAT_807b17ec);
        FUN_805e5090(iVar5,local_120);
        FUN_805e5090(iVar5,s_Logging____807b17f0);
        iVar5 = 0;
        puVar6 = (uint *)&DAT_809d5120;
        do {
          uVar3 = *puVar6;
          if (uVar3 != 0) {
            FUN_80408034(auStack_e8,0x19,s__s_d__d__d__d_807b17fc,&local_118,uVar3 >> 0x18,
                         uVar3 >> 0x10 & 0xff,uVar3 >> 8 & 0xff,uVar3 & 0xff);
            FUN_805e5090(param_2 + 0x50,auStack_e8);
          }
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < 6);
        uVar1 = FUN_802937c4();
        FUN_80408034(auStack_110,0x28,s__sFacility____s_807b180c,&local_118,uVar1);
        FUN_805e5090(param_2 + 0x50,auStack_110);
      }
    }
    if ((_DAT_809d75a0 & 4) != 0) {
      iVar5 = FUN_8015eca8(_DAT_809d75a4);
      iVar7 = param_2 + 0x50;
      if (iVar5 < 0) {
        FUN_80291aac(0,4,0);
      }
      else {
        FUN_805e5090(iVar7,&DAT_807b1820);
        FUN_805e5090(iVar7,local_120);
        if (param_1 == _DAT_809d75a4) {
          FUN_805e5090(iVar7,s_Session_807b1840);
        }
        else {
          FUN_805e5090(iVar7,s_Session____Not_Current_One_807b1824);
        }
      }
    }
  }
  if (_DAT_809d75a0 == 0) {
    FUN_805e52d0(param_2 + 0x50,&DAT_807b1848);
    FUN_805e5090(param_2 + 0x50,&DAT_807b184c);
  }
  local_2c = 0;
  iVar7 = 0;
  iVar9 = 0x1e0;
  iVar8 = 0;
  iVar5 = param_2;
  do {
    iVar4 = iVar8 + _DAT_809d75ac;
    if ((*(int *)(iVar4 + 0x30) == 0) || (*(int *)(iVar4 + 0x2c) == 0)) {
      *(undefined1 *)(iVar5 + 0x1e0) = 0;
    }
    else {
      FUN_805f2cf0(auStack_d0,&DAT_807b1854,iVar4 + 0xc);
      iVar2 = *(int *)(iVar8 + _DAT_809d75ac);
      local_2c = 1;
      iVar4 = iVar7;
      while ((iVar2 != 0 && (iVar4 = *(int *)(iVar4 * 0x34 + _DAT_809d75ac), iVar4 != 0))) {
        FUN_805e52d0(auStack_80,auStack_d0);
        FUN_80408034(auStack_d0,0x4f,s__s__s_807b1858,_DAT_809d75ac + iVar4 * 0x34 + 0xc,auStack_80)
        ;
        iVar2 = *(int *)(iVar4 * 0x34 + _DAT_809d75ac);
      }
      FUN_80408034(param_2 + iVar9,0x4f,s__s_807b1860,auStack_d0);
    }
    iVar5 = iVar5 + 0x50;
    iVar9 = iVar9 + 0x50;
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 0x34;
  } while (iVar7 < 0xe);
  if (local_2c == 0) {
    FUN_805e52d0(param_2 + 0x1e0,s_None_are_enabled__807b1868);
  }
  return;
}


/* 0x80292930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80292930(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_48 [24];
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20 [2];

  FUN_805e5050(&DAT_809d5080,0,0x2520);
  DAT_809d511c = 0;
  _DAT_809d519c = 0xffffffff;
  _DAT_809d7594 = 0;
  DAT_807b1880 = FUN_800f2304();
  if (DAT_807b1880 == 0) {
    FUN_800edcbc(s_syslog_c_807b1884,0x93,0x102,PTR_s_internal_error_8072c904);
  }
  iVar3 = 0;
  iVar1 = -0x7f62aec7;
  _DAT_809d759c = 1;
  DAT_809d5138 = 0;
  do {
    FUN_805e5570(iVar1,s_0_0_0_0_807b1890,0x10);
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 0x10;
  } while (iVar3 < 6);
  local_48[0] = 0;
  while (iVar1 = FUN_801370e8(s_SYSLOG_8074685c,local_48), iVar1 != 0) {
    iVar1 = FUN_801361a0(s_SYSLOG_8074685c,s_IP_ADDR__s_80747c90,local_48);
    if (iVar1 != 0) {
      FUN_805f3c44(iVar1,s__d__d__d__d_807b1898,&local_30,&local_2c,&local_28,&local_24);
      uVar2 = local_30 << 0x18 | local_2c << 0x10 | local_28 << 8 | local_24;
      FUN_80408034(local_48,0x14,&DAT_807b18a4,uVar2);
      FUN_80293554(uVar2);
    }
  }
  FUN_80135840(&DAT_807467ac,s_SYSLOG_FACILITY__s_80746864,&DAT_807b18a8,local_20);
  _DAT_809d7598 = local_20[0];
  FUN_800f4d4c(s_syslogConfigShow_806a8590,s_Display_the_syslog_configuration_806a85a4);
  FUN_800f4d4c(s_syslogStatsShow_806a85dc,s_Display_syslog_stats_806a85ec);
  FUN_80162440(s_syslogConfigShow_806a8590,s_Display_the_syslog_configuration_806a85a4,
               s_syslogConfigShow_806a85c8,FUN_802937ec);
  FUN_80162440(s_syslogStatsShow_806a85dc,s_Display_syslog_stats_806a85ec,s_syslogStatsShow_806a8604
               ,FUN_80293a30);
  return;
}


/* 0x80292b44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80292b44(void)

{
  int iVar1;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = _DAT_809d519c;
  local_14 = 1;
  _DAT_809d519c = iVar1;
  if (_DAT_809d519c == -1) {
    _DAT_809d519c = FUN_803fb0cc(2,2,0);
    if (_DAT_809d519c == -1) {
      _DAT_809d519c = iVar1;
    }
    else {
      FUN_805e5050(&uStack_28,0,0x10);
      local_27 = 2;
      local_26 = 0x202;
      local_24 = 0;
      iVar1 = FUN_803fb18c(_DAT_809d519c,&uStack_28,0x10);
      if (iVar1 != -1) {
        local_18 = 1;
        iVar1 = FUN_803fb5d0(_DAT_809d519c,0xffff,0x1002,&local_18,4);
        if ((iVar1 != -1) && (iVar1 = FUN_805f54a4(_DAT_809d519c,0x10,&local_14), iVar1 != -1)) {
          FUN_80291aac(0,2,1);
          return 1;
        }
      }
      FUN_80292c44();
    }
  }
  return 0;
}


/* 0x80292c44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80292c44(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (_DAT_809d519c != -1) {
    iVar2 = FUN_805f53c4();
    uVar1 = 1;
    if (iVar2 == -1) {
      uVar1 = 0;
    }
    else {
      _DAT_809d519c = -1;
    }
  }
  return uVar1;
}


/* 0x80292ca0 */

void FUN_80292ca0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = -0x7f62aec7;
  piVar2 = (int *)&DAT_809d5120;
  DAT_809d5138 = '\0';
  do {
    if (*piVar2 != 0) {
      uVar1 = FUN_8021eff0(*piVar2);
      if (uVar1 == 0) {
        FUN_805e5570(iVar3,s_0_0_0_0_807b18ac,0x10);
      }
      else {
        FUN_80408034(iVar3,0x10,s__lu__lu__lu__lu_807b18b4,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,
                     uVar1 >> 8 & 0xff,uVar1 & 0xff);
        DAT_809d5138 = DAT_809d5138 + '\x01';
      }
    }
    iVar3 = iVar3 + 0x10;
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar4 < 6);
  return;
}


/* 0x80292d84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80292d84(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_170 [344];

  if ((_DAT_809d519c != -1 && param_3 != 0) && (DAT_809d511c != '\0')) {
    if (7 < param_1) {
      param_1 = 6;
    }
    if (param_2 != 0 && param_3 != 0) {
      if (_DAT_809d7590 != 0) {
        FUN_80293234(0);
      }
      iVar1 = FUN_80292fa0(auStack_170,0x154,param_1,_DAT_809d7598,param_2,param_3,0,0);
      if (iVar1 == 1) {
        _DAT_809d5080 = _DAT_809d5080 + 1;
        *(int *)(&DAT_809d509c + param_1 * 4) = *(int *)(&DAT_809d509c + param_1 * 4) + 1;
        *(int *)(&DAT_809d50bc + _DAT_809d7598 * 4) =
             *(int *)(&DAT_809d50bc + _DAT_809d7598 * 4) + 1;
      }
      else {
        _DAT_809d5090 = _DAT_809d5090 + 1;
        FUN_80293414(param_1,_DAT_809d7598,param_2,param_3);
      }
      if (_DAT_809d5080 + _DAT_809d5090 == ((uint)(_DAT_809d5080 + _DAT_809d5090) / 10) * 10) {
        FUN_80292ca0();
      }
    }
  }
  return;
}


/* 0x80292f0c */

void FUN_80292f0c(undefined4 param_1,int param_2)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_10 [2];

  if (param_2 == 0) {
    local_10[0] = FUN_80405e80(0);
  }
  else {
    local_10[0] = param_2;
  }
  FUN_8040614c(local_10,&local_38);
  FUN_80408034(param_1,0x14,s___3s__2d__02d__02d__02d_807b18c4,
               s_JanFebMarAprMayJunJulAugSepOctNo_807b18dc + local_28 * 3,local_2c,local_30,local_34
               ,local_38);
  return;
}


/* 0x80292fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80292fa0(int param_1,undefined4 param_2,short param_3,short param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 uStack_1a8;
  undefined1 local_1a7;
  undefined2 local_1a6;
  int local_1a4;
  undefined1 auStack_198 [24];
  undefined1 auStack_180 [344];

  if (_DAT_809d7594 == 0) {
    uVar1 = FUN_800eee08(2);
    if (uVar1 < 0x2e) {
      return 0;
    }
    _DAT_809d7594 = 1;
    FUN_80292ca0();
  }
  if ((DAT_809d5138 == '\0') && (FUN_80292ca0(), DAT_809d5138 == '\0')) {
    return 0;
  }
  uVar2 = 0;
  if (_DAT_809d759c != 2 || param_8 != 0) {
    FUN_805e5050(param_1,0,param_2);
    FUN_805e5050(auStack_180,0,0x154);
    FUN_80408034(auStack_180,0x154,s__s___s_807b1904,param_5,param_6);
    FUN_80292f0c(auStack_198,0);
    FUN_805e5050(&uStack_1a8,0,0x10);
    iVar6 = 0;
    piVar5 = (int *)&DAT_809d5120;
    local_1a7 = 2;
    local_1a6 = 0x202;
    uVar2 = 0;
    do {
      if ((*piVar5 != 0) && (pcVar4 = (char *)(iVar6 * 0x10 + -0x7f62aec7), *pcVar4 != '0')) {
        FUN_80408034(param_1,param_2,s_<_d>__s__s__s_807b190c,param_4 * 8 + param_3,auStack_198,
                     pcVar4,auStack_180);
        uVar1 = FUN_805e5490(param_1);
        if (0x154 < (int)uVar1) {
          *(undefined1 *)(param_1 + 0x153) = 0;
          uVar1 = 0x153;
        }
        local_1a4 = *piVar5;
        uVar3 = FUN_803fb390(_DAT_809d519c,param_1,uVar1,0,&uStack_1a8,0x10);
        if ((((uVar3 & 0xffff) == uVar1) && (uVar2 = 1, param_7 != 0)) &&
           (DAT_809d5138 == '\x01' && param_8 == 0)) {
          FUN_800f2400(DAT_807b1880,200,_DAT_8091d890,0x430006);
          _DAT_809d759c = 2;
          return 1;
        }
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < 6);
  }
  return uVar2;
}


/* 0x80293234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80293234(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_180 [344];

  bVar1 = true;
  iVar4 = 0;
  iVar3 = -0x7f62ae60;
  iVar5 = 0;
  do {
    if (*(int *)(&DAT_809d530c + iVar5) != 0) {
      iVar2 = FUN_80292fa0(auStack_180,0x154,*(undefined4 *)(iVar3 + 0x164),
                           *(undefined4 *)(iVar3 + 0x168),iVar3,iVar3 + 0x10,1,param_1);
      if (iVar2 == 0) {
        _DAT_809d508c = _DAT_809d508c + 1;
        if (iVar4 == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = _DAT_809d759c != 2 || param_1 != 0;
        }
        break;
      }
      _DAT_809d5080 = _DAT_809d5080 + 1;
      _DAT_809d5094 = _DAT_809d5094 + 1;
      _DAT_809d5098 = _DAT_809d5098 + -1;
      *(int *)(&DAT_809d509c + *(int *)(iVar3 + 0x164) * 4) =
           *(int *)(&DAT_809d509c + *(int *)(iVar3 + 0x164) * 4) + 1;
      *(int *)(&DAT_809d50bc + *(int *)(iVar3 + 0x168) * 4) =
           *(int *)(&DAT_809d50bc + *(int *)(iVar3 + 0x168) * 4) + 1;
      *(undefined4 *)(iVar3 + 0x16c) = 0;
    }
    iVar3 = iVar3 + 0x170;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x170;
  } while (iVar4 < 0x19);
  if (bVar1) {
    _DAT_809d7590 = 0;
  }
  return;
}


/* 0x802933c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802933c4(void)

{
  if (_DAT_809d7590 != 0) {
    FUN_80293234(1);
  }
  if (_DAT_809d759c == 2) {
    _DAT_809d759c = 1;
  }
  return;
}


/* 0x80293414 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80293414(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (_DAT_809d7590 < 0x18) {
    if (_DAT_809d7590 == 0) {
      FUN_80292ca0();
    }
    iVar1 = _DAT_809d7590 * 0x170;
    FUN_805e5050(iVar1 + -0x7f62ae60,0,0x10);
    FUN_805e5050(iVar1 + -0x7f62ae50,0,0x154);
    FUN_805e5570(iVar1 + -0x7f62ae60,param_3,0xf);
    FUN_805e5570(iVar1 + -0x7f62ae50,param_4,0x153);
    *(undefined4 *)(&DAT_809d5304 + iVar1) = param_1;
    *(undefined4 *)(&DAT_809d5308 + iVar1) = param_2;
    *(undefined4 *)(&DAT_809d530c + iVar1) = 1;
    _DAT_809d7590 = _DAT_809d7590 + 1;
    _DAT_809d5098 = _DAT_809d5098 + 1;
  }
  return;
}


/* 0x80293524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80293524(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((_DAT_809d519c != -1) && (uVar1 = 1, DAT_809d511c == '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80293554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80293554(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  bVar4 = false;
  if (DAT_809d511c < 6) {
    iVar3 = 0;
    if (param_1 == 0) {
      uVar1 = 3;
    }
    else {
      piVar2 = (int *)&DAT_809d5120;
      do {
        iVar3 = iVar3 + 1;
        if (param_1 == *piVar2) {
          return 0;
        }
        piVar2 = piVar2 + 1;
      } while (iVar3 < 6);
      iVar3 = 0;
      piVar2 = (int *)&DAT_809d5120;
      do {
        iVar3 = iVar3 + 1;
        if (*piVar2 == 0) {
          *piVar2 = param_1;
          bVar4 = true;
          DAT_809d511c = DAT_809d511c + 1;
          break;
        }
        piVar2 = piVar2 + 1;
      } while (iVar3 < 6);
      if (((bVar4) && (DAT_809d511c != 0)) && (_DAT_809d519c == -1)) {
        FUN_80292b44();
      }
      uVar1 = 2;
      if (_DAT_809d7594 != 0) {
        FUN_80292ca0();
        uVar1 = 2;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8029364c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8029364c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (DAT_809d511c == '\0') {
    iVar3 = 0;
  }
  else {
    iVar2 = 0;
    piVar1 = (int *)&DAT_809d5120;
    do {
      if (*piVar1 == param_1) {
        *piVar1 = 0;
        iVar3 = 1;
        FUN_805e5570(iVar2 * 0x10 + -0x7f62aec7,s_0_0_0_0_807b191c,0x10);
        DAT_809d511c = DAT_809d511c + -1;
        break;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 6);
    if (((iVar3 != 0) && (DAT_809d511c == '\0')) && (_DAT_809d519c != -1)) {
      FUN_80292c44();
    }
  }
  return iVar3;
}


/* 0x80293720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80293720(int param_1)

{
  if (param_1 != 0x18) {
    _DAT_809d7598 = param_1;
  }
  return param_1 != 0x18;
}


/* 0x80293748 */

int FUN_80293748(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8016ed34(&DAT_8068ed60,param_1);
  if (iVar1 == -0x80000000) {
    iVar1 = 0x18;
  }
  return iVar1;
}


/* 0x80293784 */

undefined4 FUN_80293784(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x18) {
    uVar1 = FUN_8016ede4(&DAT_8068ed60);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802937c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802937c4(void)

{
  FUN_80293784(_DAT_809d7598);
  return;
}


/* 0x802937ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802937ec(void)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  undefined1 auStack_20 [16];

  FUN_805f2918(&DAT_807b1924);
  FUN_805f2918(s_Syslog_Configuration_____________807b1928);
  FUN_805f2918(s_Num_Syslog_Servers____d_807b1974,DAT_809d511c);
  pcVar2 = &DAT_807b19b4;
  if (_DAT_809d519c == -1) {
    pcVar2 = s_CLOSED_807b19ac;
  }
  FUN_805f2918(s_Open_Socket____s_807b1990,pcVar2);
  pcVar2 = s_FALSE_807b19e0;
  if (_DAT_809d7594 != 0) {
    pcVar2 = &DAT_807b19d8;
  }
  FUN_805f2918(s_Is_Active____s_807b19bc,pcVar2);
  FUN_805f2918(s_Buffered_Msgs____d_807b19e8,_DAT_809d7590);
  iVar1 = FUN_80293784(_DAT_809d7598);
  if (iVar1 == 0) {
    FUN_805f2918(s_Facility___Invalid_facility_807b1a20);
  }
  else {
    FUN_805f2918(s_Facility____s_807b1a04,iVar1);
  }
  FUN_805f2918(s_Num_UP_interfaces____d_807b1a48,DAT_809d5138);
  if (DAT_809d511c == '\0') {
    FUN_805f2918(s_Server_IP___NONE_807b1a64);
  }
  else {
    iVar4 = 0;
    FUN_805f2918(s_Server_IP_Address_Interface_IP_A_807b1a80);
    iVar1 = -0x7f62aec7;
    FUN_805f2918(s__________________________________807b1ab0);
    puVar3 = (uint *)&DAT_809d5120;
    do {
      if (*puVar3 != 0) {
        FUN_80408034(auStack_20,0x10,s__lu__lu__lu__lu_807b1ae0,*puVar3 >> 0x18,
                     *puVar3 >> 0x10 & 0xff,*puVar3 >> 8 & 0xff,*puVar3 & 0xff);
        FUN_805f2918(s___23s_807b1af0,auStack_20);
        if (iVar1 == 0) {
          FUN_805f2918(s_NONE_807b1af8);
        }
        else {
          FUN_805f2918(&DAT_807b1b00,iVar1);
        }
      }
      iVar1 = iVar1 + 0x10;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 6);
  }
  FUN_805f2918(s__________________________________807b1b04);
  FUN_805f2918(&DAT_807b1b50);
  return;
}


/* 0x80293a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80293a30(void)

{
  FUN_805f2918(&DAT_807b1b54);
  FUN_805f2918(s_Syslog_General_Statistics________807b1b58);
  FUN_805f2918(s_logs_sent____10lu_807b1ba4,_DAT_809d5080);
  FUN_805f2918(s_logs_received____10lu_807b1bc8,_DAT_809d5084);
  FUN_805f2918(s_logs_relayed____10lu_807b1be8,_DAT_809d5088);
  FUN_805f2918(s_send_errors____10lu_807b1c0c,_DAT_809d5090);
  FUN_805f2918(s_logs_resent____10lu_807b1c2c,_DAT_809d5094);
  FUN_805f2918(s_logs_buffered____10lu_807b1c50,_DAT_809d5098);
  FUN_805f2918(s_logs_resend_errors____10lu_807b1c70,_DAT_809d508c);
  FUN_805f2918(&DAT_807b1c90);
  FUN_805f2918(s_Syslog_Severity_Statistics_______807b1c94);
  FUN_805f2918(s_emergency____10lu_807b1ce0,_DAT_809d509c);
  FUN_805f2918(s_alert____10lu_807b1d04,_DAT_809d50a0);
  FUN_805f2918(s_critical____10lu_807b1d24,_DAT_809d50a4);
  FUN_805f2918(s_error____10lu_807b1d48,_DAT_809d50a8);
  FUN_805f2918(s_warning____10lu_807b1d68,_DAT_809d50ac);
  FUN_805f2918(s_notice____10lu_807b1d8c,_DAT_809d50b0);
  FUN_805f2918(s_info____10lu_807b1dac,_DAT_809d50b4);
  FUN_805f2918(s_debug____10lu_807b1dd0,_DAT_809d50b8);
  FUN_805f2918(&DAT_807b1df0);
  FUN_805f2918(s_Syslog_Facility_Statistics_______807b1df4);
  FUN_805f2918(s_kernel____10lu_807b1e40,_DAT_809d50bc);
  FUN_805f2918(s_user_level____10lu_807b1e64,_DAT_809d50c0);
  FUN_805f2918(s_mail____10lu_807b1e84,_DAT_809d50c4);
  FUN_805f2918(s_daemon____10lu_807b1ea8,_DAT_809d50c8);
  FUN_805f2918(s_security____10lu_807b1ec8,_DAT_809d50cc);
  FUN_805f2918(s_syslogd____10lu_807b1eec,_DAT_809d50d0);
  FUN_805f2918(s_printer____10lu_807b1f0c,_DAT_809d50d4);
  FUN_805f2918(s_net_news____10lu_807b1f30,_DAT_809d50d8);
  FUN_805f2918(s_uucp____10lu_807b1f50,_DAT_809d50dc);
  FUN_805f2918(s_clock____10lu_807b1f74,_DAT_809d50e0);
  FUN_805f2918(s_security_2____10lu_807b1f94,_DAT_809d50e4);
  FUN_805f2918(s_ftp____10lu_807b1fb8,_DAT_809d50e8);
  FUN_805f2918(s_ntp____10lu_807b1fd8,_DAT_809d50ec);
  FUN_805f2918(s_log_audit____10lu_807b1ffc,_DAT_809d50f0);
  FUN_805f2918(s_log_alert____10lu_807b201c,_DAT_809d50f4);
  FUN_805f2918(s_clock_2____10lu_807b2040,_DAT_809d50f8);
  FUN_805f2918(s_local0____10lu_807b2060,_DAT_809d50fc);
  FUN_805f2918(s_local1____10lu_807b2084,_DAT_809d5100);
  FUN_805f2918(s_local2____10lu_807b20a4,_DAT_809d5104);
  FUN_805f2918(s_local3____10lu_807b20c8,_DAT_809d5108);
  FUN_805f2918(s_local4____10lu_807b20e8,_DAT_809d510c);
  FUN_805f2918(s_local5____10lu_807b210c,_DAT_809d5110);
  FUN_805f2918(s_local6____10lu_807b212c,_DAT_809d5114);
  FUN_805f2918(s_local7____10lu_807b2150,_DAT_809d5118);
  FUN_805f2918(s__________________________________807b2170);
  FUN_805f2918(&DAT_807b21bc);
  return;
}


/* 0x80293de0 */

void FUN_80293de0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(1,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 1;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_80293ef0;
  *(code **)(iVar1 + -0x7f6289ac) = FUN_80293ed0;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80293f38;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80293f7c;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80294088;
  *(code **)(iVar1 + -0x7f62899c) = FUN_8029411c;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_80294228;
  return;
}


/* 0x80293ed0 */

void FUN_80293ed0(undefined4 param_1)

{
  FUN_80293ef0(param_1,0);
  return;
}


/* 0x80293ef0 */

bool FUN_80293ef0(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((1 < *(ushort *)(param_1 + 0xc)) && (bVar1 = false, *(ushort *)(param_1 + 0xc) < 0x100)) {
    bVar1 = **(byte **)(param_1 + 8) != 0 && **(byte **)(param_1 + 8) < 8;
  }
  return bVar1;
}


/* 0x80293f38 */

void FUN_80293f38(int param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + 8);
  *(undefined1 *)(param_2 + 0x1fe) = *puVar1;
  *(char *)(param_2 + 0x1fc) = (char)*(undefined2 *)(param_1 + 0xc) + -1;
  FUN_805e4eb0(param_2,puVar1 + 1,*(ushort *)(param_1 + 0xc) - 1);
  return;
}


/* 0x80293f7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80293f7c(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  bVar1 = false;
  uVar5 = 0;
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
LAB_80293fd0:
      if (bVar1) {
        *(undefined1 *)(puVar2 + 4) = 1;
      }
      else {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar4[1] = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar4;
          uVar5 = 1;
        }
        else {
          *puVar3 = puVar4;
          uVar5 = 1;
        }
      }
      return uVar5;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      bVar1 = true;
      goto LAB_80293fd0;
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x80294088 */

undefined4 FUN_80294088(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;

  if (*param_3 + 9U < 0x5eb) {
    FUN_802a2408(param_1,1,7);
    *(undefined1 *)(param_1 + 2) = 4;
    FUN_805e4eb0(param_1 + 3,0x809d8978,6);
    uVar1 = 9;
    *param_3 = *param_3 + 9;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8029411c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029411c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_218 [508];
  byte local_1c;
  byte local_1a;

  piVar2 = *(int **)(param_2 + 0x10);
  bVar1 = false;
  do {
    if (piVar2 == (int *)0x0) {
LAB_80294168:
      if (!bVar1) {
        _DAT_8093e334 = 0;
        _DAT_8093e330 = 0;
        local_1a = 0;
      }
      if (param_3 == 0) {
        *(uint *)(param_1 + 0xc) = (uint)local_1a;
        *(undefined1 **)(param_1 + 0x10) = &DAT_8093e330;
      }
      else if (param_3 == 1) {
        *(undefined1 **)(param_1 + 0x14) = &DAT_8093e330;
      }
      return;
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x01') {
      bVar1 = true;
      FUN_80293f38(piVar2,auStack_218);
      FUN_805e5050(0x8093e230,0,0xff);
      _DAT_8093e334 = (uint)local_1c;
      FUN_805e4eb0(0x8093e230,auStack_218);
      _DAT_8093e330 = 0x8093e230;
      goto LAB_80294168;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x80294230 */

void FUN_80294230(void)

{
  int iVar1;

  iVar1 = FUN_80299448(2,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 2;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_80294340;
  *(code **)(iVar1 + -0x7f6289ac) = FUN_80294320;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80294388;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_802943cc;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_802944d8;
  *(code **)(iVar1 + -0x7f62899c) = FUN_802945cc;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_802946cc;
  return;
}


/* 0x80294320 */

void FUN_80294320(undefined4 param_1)

{
  FUN_80294340(param_1,0);
  return;
}


/* 0x80294340 */

bool FUN_80294340(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if ((1 < *(ushort *)(param_1 + 0xc)) && (bVar1 = false, *(ushort *)(param_1 + 0xc) < 0x100)) {
    bVar1 = **(byte **)(param_1 + 8) != 0 && **(byte **)(param_1 + 8) < 8;
  }
  return bVar1;
}


/* 0x80294388 */

void FUN_80294388(int param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)(param_1 + 8);
  *(undefined1 *)(param_2 + 0x1ff) = *puVar1;
  *(char *)(param_2 + 0x1fd) = (char)*(undefined2 *)(param_1 + 0xc) + -1;
  FUN_805e4eb0(param_2 + 0xfe,puVar1 + 1,*(ushort *)(param_1 + 0xc) - 1);
  return;
}


/* 0x802943cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802943cc(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  bVar1 = false;
  uVar5 = 0;
  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
LAB_80294420:
      if (bVar1) {
        *(undefined1 *)(puVar2 + 4) = 1;
      }
      else {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar4[1] = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar4;
          uVar5 = 1;
        }
        else {
          *puVar3 = puVar4;
          uVar5 = 1;
        }
      }
      return uVar5;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      bVar1 = true;
      goto LAB_80294420;
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x802944d8 */

int FUN_802944d8(int param_1,undefined2 param_2,int *param_3)

{
  short sVar2;
  int iVar1;
  ushort uVar3;
  uint uVar4;
  undefined1 auStack_118 [256];
  undefined1 local_18 [8];

  local_18[0] = 7;
  FUN_805f2cf0(auStack_118,&DAT_807b21c0,param_2);
  sVar2 = FUN_805e5490(auStack_118);
  uVar3 = sVar2 + 1;
  if (uVar3 < 0x100) {
    if (uVar3 == 1) {
      return -1;
    }
  }
  else {
    uVar3 = 0xff;
  }
  uVar4 = (uint)uVar3;
  if (*param_3 + uVar4 + 2 < 0x5eb) {
    FUN_802a2408(param_1,2,uVar4);
    FUN_805e4eb0(param_1 + 2,local_18,1);
    FUN_805e4eb0(param_1 + 3,auStack_118,uVar4 - 1);
    iVar1 = uVar4 + 2;
    *param_3 = *param_3 + uVar4 + 2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x802945cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802945cc(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_218 [254];
  undefined1 auStack_11a [255];
  byte local_1b;
  byte local_19;

  piVar2 = *(int **)(param_2 + 0x10);
  bVar1 = false;
  do {
    if (piVar2 == (int *)0x0) {
LAB_80294618:
      if (!bVar1) {
        _DAT_8093e440 = 0;
        _DAT_8093e444 = 0;
        local_19 = 0;
      }
      if (param_3 == 0) {
        *(uint *)(param_1 + 0x14) = (uint)local_19;
      }
      else if (param_3 != 1) {
        return;
      }
      *(undefined1 **)(param_1 + 0x18) = &DAT_8093e440;
      return;
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x02') {
      bVar1 = true;
      FUN_80294388(piVar2,auStack_218);
      FUN_805e5050(0x8093e340,0,0xff);
      _DAT_8093e444 = (uint)local_1b;
      FUN_805e4eb0(0x8093e340,auStack_11a);
      _DAT_8093e440 = 0x8093e340;
      goto LAB_80294618;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x802946e0 */

void FUN_802946e0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(3,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 3;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_802947f0;
  *(code **)(iVar1 + -0x7f6289ac) = FUN_802947d0;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80294814;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_8029486c;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_802949b8;
  *(undefined1 **)(iVar1 + -0x7f62899c) = &LAB_80294aa4;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_80294a9c;
  return;
}


/* 0x802947d0 */

void FUN_802947d0(undefined4 param_1)

{
  FUN_802947f0(param_1,0);
  return;
}


/* 0x802947f0 */

bool FUN_802947f0(int param_1)

{
  bool bVar1;

  bVar1 = 1 < *(ushort *)(param_1 + 0xc);
  if (bVar1) {
    *(undefined2 *)(param_1 + 0xc) = 2;
  }
  return bVar1;
}


/* 0x80294814 */

void FUN_80294814(int param_1,undefined2 *param_2)

{
  FUN_805e5050(param_2,0,2);
  FUN_805e4eb0(param_2,*(undefined4 *)(param_1 + 8),2);
  *param_2 = *param_2;
  return;
}


/* 0x8029486c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8029486c(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  short local_20;
  short local_1e [3];

  bVar4 = false;
  puVar1 = (undefined4 *)0x0;
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_802948c4:
      if (bVar4) {
        FUN_80294814(puVar2,&local_20);
        FUN_80294814(param_1,local_1e);
        bVar4 = local_1e[0] != local_20;
        if (bVar4) {
          FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),2);
        }
        *(undefined1 *)(puVar2 + 4) = 1;
      }
      else {
        puVar2 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        bVar4 = false;
        if (puVar2 != (undefined4 *)0x0) {
          *(undefined1 *)((int)puVar2 + 0xe) = *(undefined1 *)(param_1 + 0xe);
          *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0xc);
          *(undefined1 *)((int)puVar2 + 0xf) = 0;
          puVar2[1] = 0;
          *puVar2 = 0;
          uVar3 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
          puVar2[2] = uVar3;
          FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),2);
          *(undefined1 *)(puVar2 + 4) = 1;
          if (puVar1 == (undefined4 *)0x0) {
            *(undefined4 **)(param_2 + 0x10) = puVar2;
            bVar4 = true;
          }
          else {
            *puVar1 = puVar2;
            bVar4 = true;
          }
        }
      }
      return bVar4;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      bVar4 = true;
      goto LAB_802948c4;
    }
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}


/* 0x802949b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802949b8(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 local_20 [4];

  if (*param_3 + 4U < 0x5eb) {
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    uVar1 = _DAT_809d7b50 * _DAT_809d7b4c;
    FUN_80621a38(_DAT_809d8a88);
    if (uVar1 < 0x10000) {
      local_20[0] = (undefined2)uVar1;
    }
    else {
      local_20[0] = 0xffff;
    }
    FUN_802a2408(param_1,3,2);
    FUN_805e4eb0(param_1 + 2,local_20,2);
    uVar2 = 4;
    *param_3 = *param_3 + 4;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80294ab0 */

void FUN_80294ab0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(0,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 **)(iVar1 + -0x7f6289b0) = &LAB_80294ba4;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_80294b9c;
  *(undefined1 **)(iVar1 + -0x7f6289a8) = &LAB_80294bb8;
  *(undefined1 **)(iVar1 + -0x7f6289a4) = &LAB_80294bc0;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80294bc8;
  *(undefined1 **)(iVar1 + -0x7f62899c) = &LAB_80294c2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 0;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_80294c24;
  return;
}


/* 0x80294bc8 */

undefined4 FUN_80294bc8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;

  if (*param_3 + 2U < 0x5eb) {
    FUN_802a2408(param_1,0,0);
    uVar1 = 2;
    *param_3 = *param_3 + 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80294c40 */

void FUN_80294c40(void)

{
  int iVar1;

  iVar1 = FUN_80299448(4,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 4;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_80294d38;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_80294d30;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80294e3c;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80294ea4;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80295090;
  *(code **)(iVar1 + -0x7f62899c) = FUN_80295204;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_802951fc;
  return;
}


/* 0x80294d38 */

undefined4 FUN_80294d38(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  uVar1 = FUN_80299448(4,0,0);
  if (*(short *)(param_1 + 0xc) != 0) {
    if (0xff < *(ushort *)(param_1 + 0xc)) {
      *(undefined2 *)(param_1 + 0xc) = 0xff;
    }
    if ((param_2 == 0) || (uVar1 == 0 || 0x1d < uVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_2) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      if (uVar1 != 0 && uVar1 < 0x1e) {
        puVar3 = (uint *)((uVar1 - 1 >> 5) * 4 + param_2);
        *puVar3 = *puVar3 | 1 << (uVar1 - 1 & 0x1f);
      }
      return 1;
    }
  }
  return 0;
}


/* 0x80294e3c */

void FUN_80294e3c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_805e5050(param_2,0,0x100);
  *param_2 = (char)*(undefined2 *)(param_1 + 0xc);
  FUN_805e4eb0(param_2 + 1,uVar1,*(undefined2 *)(param_1 + 0xc));
  return;
}


/* 0x80294ea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80294ea4(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];

  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_80294f00:
      if (bVar1) {
        if (*(short *)(puVar2 + 3) != *(short *)(param_1 + 0xc)) {
          FUN_805f84f8(puVar2[2]);
          uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
          puVar2[2] = uVar5;
          FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
          *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0xc);
          return 1;
        }
        FUN_805e4eb0(auStack_118,puVar2[2],*(undefined2 *)(puVar2 + 3));
        FUN_805e4eb0(auStack_218,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        iVar6 = FUN_805e4e60(auStack_118,auStack_218,*(undefined2 *)(puVar2 + 3));
        if (iVar6 == 0) {
          return 0;
        }
        FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
      }
      else {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar4[1] = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        if (puVar4[2] == 0) {
          FUN_800e9628(puVar4,_DAT_809d8ab8);
          return 0;
        }
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar4;
        }
        else {
          *puVar3 = puVar4;
        }
      }
      return 1;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      *(undefined1 *)(puVar2 + 4) = 1;
      bVar1 = true;
      goto LAB_80294f00;
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x80295090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80295090(int param_1,ushort param_2,int *param_3)

{
  byte bVar3;
  int iVar1;
  ushort uVar2;
  uint uVar4;
  undefined1 auStack_28 [16];

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if (&DAT_809d7b5e + (uint)param_2 * 7 == (byte *)0x0) {
    bVar3 = 0;
  }
  else {
    bVar3 = (&DAT_809d7b5e)[(uint)param_2 * 7] & 0x80;
  }
  FUN_80621a38(_DAT_809d8a88);
  if (bVar3 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_800d7698(param_2,auStack_28);
    uVar2 = FUN_805e5490(auStack_28);
    if (uVar2 == 0) {
      FUN_80408034(auStack_28,10,&DAT_807b21d0,param_2);
      uVar2 = FUN_805e5490(auStack_28);
    }
    if (0xff < uVar2) {
      uVar2 = 0xff;
    }
    uVar4 = (uint)uVar2;
    if (*param_3 + uVar4 + 2 < 0x5eb) {
      FUN_802a2408(param_1,4,uVar4);
      FUN_805e4eb0(param_1 + 2,auStack_28,uVar4);
      iVar1 = uVar4 + 2;
      *param_3 = *param_3 + uVar4 + 2;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x80295204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80295204(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x10);
  bVar1 = false;
  do {
    if (piVar2 == (int *)0x0) {
LAB_80295280:
      if (!bVar1) {
        _DAT_8093e550 = 0x8093e451;
        _DAT_8093e554 = 0;
      }
      *(undefined1 **)(param_1 + 0x1c) = &DAT_8093e550;
      return;
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x04') {
      FUN_80294e3c(piVar2,&DAT_8093e450);
      _DAT_8093e554 = (uint)DAT_8093e450;
      bVar1 = true;
      _DAT_8093e550 = 0x8093e451;
      goto LAB_80295280;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x802952e0 */

void FUN_802952e0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(7,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 7;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_802953e0;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_802953d0;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80295510;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80295580;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80295714;
  *(code **)(iVar1 + -0x7f62899c) = FUN_80295868;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_80295860;
  return;
}


/* 0x802953e0 */

undefined4 FUN_802953e0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  ushort local_18;
  ushort local_16 [3];

  uVar1 = FUN_80299448(7,0,0);
  iVar4 = *(int *)(param_1 + 8);
  *(undefined2 *)(param_1 + 0xc) = 4;
  FUN_805e4eb0(&local_18,iVar4,2);
  FUN_805e4eb0(local_16,iVar4 + 2,2);
  if ((local_18 | local_16[0]) == local_18) {
    if ((param_2 == 0) || (uVar1 == 0 || 0x1d < uVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_2) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      if (uVar1 != 0 && uVar1 < 0x1e) {
        puVar3 = (uint *)((uVar1 - 1 >> 5) * 4 + param_2);
        *puVar3 = *puVar3 | 1 << (uVar1 - 1 & 0x1f);
      }
      return 1;
    }
  }
  return 0;
}


/* 0x80295510 */

void FUN_80295510(int param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_805e5050(param_2,0,4);
  FUN_805e4eb0(param_2,iVar1,2);
  FUN_805e4eb0(param_2 + 1,iVar1 + 2,2);
  *param_2 = *param_2;
  param_2[1] = param_2[1];
  return;
}


/* 0x80295580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80295580(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  short local_30;
  short local_2e;
  short local_28;
  short local_26;

  puVar5 = *(undefined4 **)(param_2 + 0x10);
  FUN_80295510(param_1,&local_30);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar5;
    bVar1 = false;
    if (puVar2 == (undefined4 *)0x0) {
LAB_802955e8:
      if (bVar1) {
        FUN_80295510(puVar2,&local_28);
        if ((local_28 == local_30) && (local_26 == local_2e)) {
          return 0;
        }
        FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
      }
      else {
        puVar5 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar5 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar5 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar5[1] = 0;
        *(undefined1 *)((int)puVar5 + 0xf) = 0;
        uVar4 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
        puVar5[2] = uVar4;
        if (puVar5[2] == 0) {
          FUN_800e9628(puVar5,_DAT_809d8ab8);
          return 0;
        }
        FUN_805e4eb0(puVar5[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar5 + 4) = 1;
        *puVar5 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar5;
        }
        else {
          *puVar3 = puVar5;
        }
      }
      return 1;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      *(undefined1 *)(puVar2 + 4) = 1;
      bVar1 = true;
      goto LAB_802955e8;
    }
    puVar5 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x80295714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80295714(int param_1,uint param_2,int *param_3)

{
  byte bVar2;
  undefined4 uVar1;
  undefined2 local_28;
  undefined2 local_26 [3];
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  local_28 = 0;
  local_26[0] = 0;
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if (&DAT_809d7b5e + (param_2 & 0xffff) * 7 == (byte *)0x0) {
    bVar2 = 0;
  }
  else {
    bVar2 = (&DAT_809d7b5e)[(param_2 & 0xffff) * 7] & 0x10;
  }
  FUN_80621a38(_DAT_809d8a88);
  uVar1 = 0;
  if ((bVar2 != 0) && (uVar1 = 0xffffffff, *param_3 + 6U < 0x5eb)) {
    local_20 = local_20 | 4;
    local_1c = local_1c | 4;
    local_28 = local_20._2_2_;
    local_26[0] = local_1c._2_2_;
    FUN_802a2408(param_1,7,4);
    FUN_805e4eb0(param_1 + 2,&local_28,2);
    FUN_805e4eb0(param_1 + 4,local_26,2);
    uVar1 = 6;
    *param_3 = *param_3 + 6;
  }
  return uVar1;
}


/* 0x80295868 */

/* WARNING: Removing unreachable block (ram,0x80295b80) */
/* WARNING: Removing unreachable block (ram,0x80295b58) */
/* WARNING: Removing unreachable block (ram,0x80295ba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80295868(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 local_20;
  undefined2 local_1e;
  byte local_18 [8];

  puVar2 = &DAT_8093e560;
  local_20 = 0;
  local_1e = 0;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_8093e561);
  puVar2 = &DAT_8093e561;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_8093e562);
  pbVar3 = local_18;
  do {
    *pbVar3 = 0;
    pbVar3 = pbVar3 + 1;
  } while (pbVar3 < local_18 + 1);
  piVar5 = *(int **)(param_2 + 0x10);
  do {
    if (piVar5 == (int *)0x0) {
LAB_80295914:
      if (param_3 == 0) {
        uVar6 = 1;
        uVar7 = 0;
        do {
          if (uVar6 == 0 || 8 < uVar6) {
            uVar4 = 0;
          }
          else {
            uVar4 = uVar7;
            if ((int)uVar7 < 0) {
              uVar4 = uVar6 + 6;
            }
            uVar4 = (uint)(byte)(&DAT_8093e560)[uVar7 >> 3] &
                    1 << (uVar7 + ((int)uVar4 >> 3) * -8 & 0x1f);
          }
          if ((uVar4 != 0) && (iVar1 = -uVar6, iVar1 != -9 && iVar1 + 9U < 9)) {
            local_18[iVar1 + 8U >> 3] = local_18[iVar1 + 8U >> 3] | (byte)(1 << (iVar1 + 8U & 7));
          }
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 + 1;
        } while ((int)uVar6 < 9);
        pbVar3 = local_18;
        DAT_8093e560 = local_18[0];
        do {
          *pbVar3 = 0;
          pbVar3 = pbVar3 + 1;
        } while (pbVar3 < local_18 + 1);
        uVar6 = 1;
        uVar7 = 0;
        do {
          if (uVar6 == 0 || 8 < uVar6) {
            uVar4 = 0;
          }
          else {
            uVar4 = uVar7;
            if ((int)uVar7 < 0) {
              uVar4 = uVar6 + 6;
            }
            uVar4 = (uint)(byte)(&DAT_8093e561)[uVar7 >> 3] &
                    1 << (uVar7 + ((int)uVar4 >> 3) * -8 & 0x1f);
          }
          if ((uVar4 != 0) && (iVar1 = -uVar6, iVar1 != -9 && iVar1 + 9U < 9)) {
            local_18[iVar1 + 8U >> 3] = local_18[iVar1 + 8U >> 3] | (byte)(1 << (iVar1 + 8U & 7));
          }
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 + 1;
        } while ((int)uVar6 < 9);
        _DAT_8093e568 = &DAT_8093e560;
        _DAT_8093e56c = 1;
        _DAT_8093e574 = 1;
        _DAT_8093e570 = &DAT_8093e561;
        DAT_8093e561 = local_18[0];
        *(undefined1 **)(param_1 + 0x28) = &DAT_8093e568;
        *(undefined1 **)(param_1 + 0x2c) = &DAT_8093e570;
      }
      else if (param_3 == 1) {
        bVar8 = (DAT_8093e561 & 0x10) != 0;
        if ((DAT_8093e561 & 4) != 0) {
          bVar8 = bVar8 | 8;
        }
        if ((DAT_8093e561 & 2) != 0) {
          bVar8 = bVar8 | 0x40;
        }
        FUN_805f2cf0(0x8093e580,&DAT_807b21e0,bVar8);
        _DAT_8093e57c = FUN_805e5490(0x8093e580);
        _DAT_8093e578 = 0x8093e580;
        *(undefined1 **)(param_1 + 0x20) = &DAT_8093e578;
      }
      return;
    }
    if (*(char *)((int)piVar5 + 0xe) == '\a') {
      FUN_80295510(piVar5,&local_20);
      DAT_8093e560 = (byte)local_20;
      DAT_8093e561 = (byte)local_1e;
      goto LAB_80295914;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


/* 0x80295c20 */

void FUN_80295c20(void)

{
  int iVar1;

  iVar1 = FUN_80299448(6,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 6;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_80295d18;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_80295d10;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80295e20;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80295e88;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80296074;
  *(code **)(iVar1 + -0x7f62899c) = FUN_802961b4;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_802961ac;
  return;
}


/* 0x80295d18 */

undefined4 FUN_80295d18(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  uVar1 = FUN_80299448(6,0,0);
  if (*(short *)(param_1 + 0xc) != 0) {
    if ((param_2 == 0) || (uVar1 == 0 || 0x1d < uVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_2) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      if (uVar1 != 0 && uVar1 < 0x1e) {
        puVar3 = (uint *)((uVar1 - 1 >> 5) * 4 + param_2);
        *puVar3 = *puVar3 | 1 << (uVar1 - 1 & 0x1f);
      }
      if (*(ushort *)(param_1 + 0xc) < 0x100) {
        return 1;
      }
      *(undefined2 *)(param_1 + 0xc) = 0xff;
      return 1;
    }
  }
  return 0;
}


/* 0x80295e20 */

void FUN_80295e20(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_805e5050(param_2,0,0x100);
  FUN_805e4eb0(param_2 + 1,uVar1,*(undefined2 *)(param_1 + 0xc));
  *param_2 = (char)*(undefined2 *)(param_1 + 0xc);
  return;
}


/* 0x80295e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80295e88(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];

  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_80295ee4:
      if (bVar1) {
        if (*(short *)(puVar2 + 3) != *(short *)(param_1 + 0xc)) {
          FUN_805f84f8(puVar2[2]);
          uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
          puVar2[2] = uVar5;
          FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
          *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0xc);
          return 1;
        }
        FUN_805e4eb0(auStack_118,puVar2[2],*(undefined2 *)(puVar2 + 3));
        FUN_805e4eb0(auStack_218,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        iVar6 = FUN_805e4e60(auStack_118,auStack_218,*(undefined2 *)(puVar2 + 3));
        if (iVar6 == 0) {
          return 0;
        }
        FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
      }
      else {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar4[1] = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        if (puVar4[2] == 0) {
          FUN_800e9628(puVar4,_DAT_809d8ab8);
          return 0;
        }
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar4;
        }
        else {
          *puVar3 = puVar4;
        }
      }
      return 1;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      *(undefined1 *)(puVar2 + 4) = 1;
      bVar1 = true;
      goto LAB_80295ee4;
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x80296074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80296074(int param_1,uint param_2,int *param_3)

{
  byte bVar3;
  int iVar1;
  ushort uVar2;
  uint uVar4;

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if (&DAT_809d7b5e + (param_2 & 0xffff) * 7 == (byte *)0x0) {
    bVar3 = 0;
  }
  else {
    bVar3 = (&DAT_809d7b5e)[(param_2 & 0xffff) * 7] & 0x20;
  }
  FUN_80621a38(_DAT_809d8a88);
  iVar1 = 0;
  if (bVar3 != 0) {
    uVar2 = FUN_805e5490(&DAT_809d8986);
    if (uVar2 < 0x100) {
      if (uVar2 == 0) {
        return -1;
      }
    }
    else {
      uVar2 = 0xff;
    }
    uVar4 = (uint)uVar2;
    if (*param_3 + uVar4 + 2 < 0x5eb) {
      FUN_802a2408(param_1,6,uVar4);
      FUN_805e4eb0(param_1 + 2,&DAT_809d8986,uVar4);
      iVar1 = uVar4 + 2;
      *param_3 = *param_3 + uVar4 + 2;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x802961b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802961b4(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x10);
  bVar1 = false;
  do {
    if (piVar2 == (int *)0x0) {
LAB_802961fc:
      if (!bVar1) {
        _DAT_8093e690 = 0x8093e591;
        _DAT_8093e694 = 0;
      }
      if (param_3 == 0) {
        *(undefined1 **)(param_1 + 0x24) = &DAT_8093e690;
      }
      else if (param_3 == 1) {
        *(undefined1 **)(param_1 + 0x10) = &DAT_8093e690;
        *(undefined1 **)(param_1 + 0x1c) = &DAT_8093e690;
      }
      return;
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x06') {
      bVar1 = true;
      FUN_80295e20(piVar2,&DAT_8093e590);
      _DAT_8093e694 = (uint)DAT_8093e590;
      _DAT_8093e690 = 0x8093e591;
      goto LAB_802961fc;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x802962a0 */

void FUN_802962a0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(5,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 5;
  *(code **)(iVar1 + -0x7f6289b0) = FUN_80296398;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_80296390;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_8029649c;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80296504;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_802966f0;
  *(code **)(iVar1 + -0x7f62899c) = FUN_80296834;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_8029682c;
  return;
}


/* 0x80296398 */

undefined4 FUN_80296398(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  uVar1 = FUN_80299448(5,0,0);
  if (*(short *)(param_1 + 0xc) != 0) {
    if (0xff < *(ushort *)(param_1 + 0xc)) {
      *(undefined2 *)(param_1 + 0xc) = 0xff;
    }
    if ((param_2 == 0) || (uVar1 == 0 || 0x1d < uVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar1 - 1 >> 5) * 4 + param_2) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      if (uVar1 != 0 && uVar1 < 0x1e) {
        puVar3 = (uint *)((uVar1 - 1 >> 5) * 4 + param_2);
        *puVar3 = *puVar3 | 1 << (uVar1 - 1 & 0x1f);
      }
      return 1;
    }
  }
  return 0;
}


/* 0x8029649c */

void FUN_8029649c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_805e5050(param_2,0,0x100);
  FUN_805e4eb0(param_2 + 1,uVar1,*(undefined2 *)(param_1 + 0xc));
  *param_2 = (char)*(undefined2 *)(param_1 + 0xc);
  return;
}


/* 0x80296504 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80296504(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];

  puVar4 = *(undefined4 **)(param_2 + 0x10);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_80296560:
      if (bVar1) {
        if (*(short *)(puVar2 + 3) != *(short *)(param_1 + 0xc)) {
          FUN_805f84f8(puVar2[2]);
          uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
          puVar2[2] = uVar5;
          FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
          *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0xc);
          return 1;
        }
        FUN_805e4eb0(auStack_118,puVar2[2],*(undefined2 *)(puVar2 + 3));
        FUN_805e4eb0(auStack_218,*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        iVar6 = FUN_805e4e60(auStack_118,auStack_218,*(undefined2 *)(param_1 + 0xc));
        if (iVar6 == 0) {
          return 0;
        }
        FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
      }
      else {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        puVar4[1] = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        if (puVar4[2] == 0) {
          FUN_800e9628(puVar4,_DAT_809d8ab8);
          return 0;
        }
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar4;
        }
        else {
          *puVar3 = puVar4;
        }
      }
      return 1;
    }
    if (*(char *)((int)puVar2 + 0xe) == *(char *)(param_1 + 0xe)) {
      *(undefined1 *)(puVar2 + 4) = 1;
      bVar1 = true;
      goto LAB_80296560;
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x802966f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802966f0(int param_1,uint param_2,int *param_3)

{
  byte bVar3;
  int iVar1;
  ushort uVar2;
  uint uVar4;

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if (&DAT_809d7b5e + (param_2 & 0xffff) * 7 == (byte *)0x0) {
    bVar3 = 0;
  }
  else {
    bVar3 = (&DAT_809d7b5e)[(param_2 & 0xffff) * 7] & 0x40;
  }
  FUN_80621a38(_DAT_809d8a88);
  iVar1 = 0;
  if (bVar3 != 0) {
    uVar2 = FUN_805e5490(&DAT_809d7600);
    if (uVar2 < 0x100) {
      if (uVar2 == 0) {
        return -1;
      }
    }
    else {
      uVar2 = 0xff;
    }
    uVar4 = (uint)uVar2;
    if (*param_3 + uVar4 + 2 < 0x5eb) {
      FUN_802a2408(param_1,5,uVar4);
      FUN_805e4eb0(param_1 + 2,&DAT_809d7600,uVar4);
      iVar1 = uVar4 + 2;
      *param_3 = *param_3 + uVar4 + 2;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x80296834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80296834(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x10);
  bVar1 = false;
  do {
    if (piVar2 == (int *)0x0) {
LAB_802968b0:
      if (!bVar1) {
        _DAT_8093e7a0 = 0x8093e6a1;
        _DAT_8093e7a4 = 0;
      }
      *(undefined1 **)(param_1 + 0x20) = &DAT_8093e7a0;
      return;
    }
    if (*(char *)((int)piVar2 + 0xe) == '\x05') {
      FUN_8029649c(piVar2,&DAT_8093e6a0);
      _DAT_8093e7a4 = (uint)DAT_8093e6a0;
      bVar1 = true;
      _DAT_8093e7a0 = 0x8093e6a1;
      goto LAB_802968b0;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}


/* 0x80296910 */

void FUN_80296910(void)

{
  int iVar1;

  iVar1 = FUN_80299448(8,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 8;
  *(undefined1 **)(iVar1 + -0x7f6289b0) = &LAB_80296a48;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_80296a00;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_80296ae8;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_80296b98;
  *(code **)(iVar1 + -0x7f6289a0) = FUN_80296f04;
  *(code **)(iVar1 + -0x7f62899c) = FUN_802972b4;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_802972ac;
  return;
}


/* 0x80296ae8 */

void FUN_80296ae8(int param_1,byte *param_2)

{
  byte *pbVar1;

  pbVar1 = *(byte **)(param_1 + 8);
  FUN_805e5050(param_2,0,0xb0);
  *param_2 = *pbVar1;
  param_2[1] = pbVar1[1];
  FUN_805e4eb0(param_2 + 2,pbVar1 + 2,*param_2 - 1);
  pbVar1 = pbVar1 + 1 + *param_2;
  param_2[0x24] = *pbVar1;
  FUN_805e4eb0(param_2 + 0x28,pbVar1 + 1,4);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  param_2[0x2c] = pbVar1[5];
  FUN_805e4eb0(param_2 + 0x2d,pbVar1 + 6,param_2[0x2c]);
  return;
}


/* 0x80296b98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80296b98(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 uStack_188;
  byte local_187;
  undefined1 auStack_186 [34];
  char local_164;
  int local_160;
  char local_15c;
  undefined1 auStack_15b [131];
  undefined1 uStack_d8;
  byte local_d7;
  undefined1 auStack_d6 [34];
  char local_b4;
  int local_b0;
  char local_ac;
  undefined1 auStack_ab [131];

  uVar6 = 0;
  puVar3 = *(undefined4 **)(param_2 + 0x10);
  FUN_80296ae8(param_1,&uStack_188);
  bVar1 = false;
  puVar5 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    do {
      puVar4 = puVar3;
      if (*(char *)((int)puVar4 + 0xe) == *(char *)(param_1 + 0xe)) {
        FUN_80296ae8(puVar4,&uStack_d8);
        if (local_187 < local_d7) {
          puVar3 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
          if (puVar3 == (undefined4 *)0x0) {
            return 0;
          }
          *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(param_1 + 0xc);
          *(undefined1 *)((int)puVar3 + 0xe) = *(undefined1 *)(param_1 + 0xe);
          puVar3[1] = 0;
          *(undefined1 *)((int)puVar3 + 0xf) = 0;
          uVar6 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
          puVar3[2] = uVar6;
          if (puVar3[2] != 0) {
            FUN_805e4eb0(puVar3[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
            *(undefined1 *)(puVar3 + 4) = 1;
            *puVar3 = puVar4;
joined_r0x80296c98:
            if (puVar5 == (undefined4 *)0x0) {
              *(undefined4 **)(param_2 + 0x10) = puVar3;
              return 1;
            }
            *puVar5 = puVar3;
            return 1;
          }
          goto LAB_80296eb4;
        }
        if (local_187 == local_d7) {
          iVar2 = FUN_805e4e60(auStack_186,auStack_d6,0x1f);
          if (iVar2 < 0) {
            puVar3 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
            if (puVar3 == (undefined4 *)0x0) {
              return 0;
            }
            *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(param_1 + 0xc);
            *(undefined1 *)((int)puVar3 + 0xe) = *(undefined1 *)(param_1 + 0xe);
            puVar3[1] = 0;
            *(undefined1 *)((int)puVar3 + 0xf) = 0;
            uVar6 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
            puVar3[2] = uVar6;
            FUN_805e4eb0(puVar3[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
            *(undefined1 *)(puVar3 + 4) = 1;
            *puVar3 = puVar4;
            goto joined_r0x80296c98;
          }
          iVar2 = FUN_805e4e60(auStack_186,auStack_d6,0x1f);
          if (iVar2 == 0) {
            *(undefined1 *)(puVar4 + 4) = 1;
            if (((local_164 == local_b4) && (local_160 == local_b0)) && (local_15c == local_ac)) {
              iVar2 = FUN_805e4e60(auStack_15b,auStack_ab);
              bVar1 = true;
              if (iVar2 != 0) {
                uVar6 = 1;
                FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
                bVar1 = true;
              }
            }
            else {
              FUN_805f84f8(puVar4[2]);
              uVar6 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
              puVar4[2] = uVar6;
              FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
              uVar6 = 1;
              *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
              bVar1 = true;
            }
            break;
          }
        }
      }
      bVar1 = false;
      puVar3 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
  }
  if (!bVar1) {
    puVar3 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
    uVar6 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(param_1 + 0xc);
      *(undefined1 *)((int)puVar3 + 0xe) = *(undefined1 *)(param_1 + 0xe);
      puVar3[1] = 0;
      *(undefined1 *)((int)puVar3 + 0xf) = 0;
      uVar6 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
      puVar3[2] = uVar6;
      if (puVar3[2] == 0) {
LAB_80296eb4:
        FUN_800e9628(puVar3,_DAT_809d8ab8);
        uVar6 = 0;
      }
      else {
        FUN_805e4eb0(puVar3[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar3 + 4) = 1;
        *puVar3 = 0;
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x10) = puVar3;
        }
        else {
          *puVar5 = puVar3;
        }
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}


/* 0x80296f04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80296f04(int param_1,ushort param_2,int *param_3)

{
  undefined2 uVar2;
  int iVar1;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  int local_40;
  undefined4 local_3c;
  byte local_31;
  uint local_2c;

  local_31 = 0;
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  uVar6 = 0;
  iVar8 = 0xc;
  if (_DAT_809d7d7c != (int *)0x0) {
    uVar7 = (uint)param_2;
    local_2c = (uint)(uVar7 != 0 && uVar7 < 0x61);
    piVar4 = _DAT_809d7d7c;
    do {
      if (piVar4 + 8 == (int *)0x0) {
        uVar3 = 0;
      }
      else if (local_2c == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (piVar4 + 8)[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        if (0x5ea < *param_3 + 0xeU) {
          local_31 = 1;
          break;
        }
        if (uVar6 != 0) break;
        FUN_802a2408(param_1,8,0xc);
        *(undefined1 *)(param_1 + 2) = 5;
        *(undefined1 *)(param_1 + 3) = 1;
        local_3c = piVar4[1];
        local_48 = (undefined1)((uint)local_3c >> 0x18);
        local_47 = (undefined1)((uint)local_3c >> 0x10);
        local_46 = (undefined1)((uint)local_3c >> 8);
        local_45 = (undefined1)local_3c;
        FUN_805e4eb0(param_1 + 4,&local_48,4);
        *(undefined1 *)(param_1 + 8) = 2;
        local_40 = piVar4[3];
        FUN_805e4eb0(param_1 + 9,&local_40,4);
        *(undefined1 *)(param_1 + 0xd) = 0;
        uVar6 = 1;
        param_1 = param_1 + 0xe;
        *param_3 = *param_3 + 0xe;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  FUN_80621a38(_DAT_809d8a88);
  if ((uVar6 == 0 & (local_31 ^ 1)) == 0) {
    uVar7 = (uint)(ushort)(*(byte *)((param_2 - 1) * 4 + -0x7f62834b) - uVar6);
    if (uVar7 != 0) {
      FUN_80621c94(_DAT_809d8a8c,0xffffffff);
      iVar8 = (param_2 - 1) * 0x20;
      *(uint *)(iVar8 + -0x7f62825c) = *(int *)(iVar8 + -0x7f62825c) + uVar7;
      FUN_80621a38(_DAT_809d8a8c);
    }
    iVar1 = (uint)uVar6 * 0xe;
  }
  else {
    uVar2 = FUN_800d832c(param_2);
    iVar1 = FUN_8021f9d0(uVar2,&local_3c);
    if (iVar1 == 0) {
      iVar8 = 0xe;
      if (0x5ea < *param_3 + 0x10U) {
        return 0;
      }
      FUN_802a2408(param_1,8,0xe);
      *(undefined1 *)(param_1 + 2) = 7;
      *(undefined1 *)(param_1 + 3) = 6;
      FUN_805e4eb0(param_1 + 4,0x809d8978,6);
      puVar5 = (undefined1 *)(param_1 + 10);
    }
    else {
      FUN_802a2408(param_1,8,0xc);
      *(undefined1 *)(param_1 + 2) = 5;
      *(undefined1 *)(param_1 + 3) = 1;
      puVar5 = (undefined1 *)(param_1 + 8);
      local_48 = (undefined1)((uint)local_3c >> 0x18);
      local_47 = (undefined1)((uint)local_3c >> 0x10);
      local_46 = (undefined1)((uint)local_3c >> 8);
      local_45 = (undefined1)local_3c;
      FUN_805e4eb0(param_1 + 4,&local_48,4);
    }
    *puVar5 = 2;
    local_40 = 0;
    FUN_805e4eb0(puVar5 + 1,&local_40,4);
    puVar5[5] = 0;
    iVar1 = iVar8 + 2;
    *param_3 = *param_3 + iVar8 + 2;
  }
  return iVar1;
}


/* 0x802972b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802972b4(undefined4 param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte local_d0;
  byte local_cf;
  undefined1 auStack_ce [34];
  byte local_ac;
  uint local_a8;
  byte local_a4;
  byte local_a3 [139];

  FUN_80296ae8(param_1,&local_d0);
  _DAT_8093e7b4 = local_d0 - 1;
  FUN_805e4eb0(0x8093e7b8,auStack_ce);
  puVar2 = DAT_807b21f4;
  _DAT_8093e7b0 = 0x8093e7b8;
  if (param_3 != 0) {
    if (param_3 != 1) {
      _DAT_8093e7b0 = 0x8093e7b8;
      return;
    }
    uVar3 = 1;
    if (local_cf != 1) {
      uVar3 = 0xffff;
    }
    param_2[2] = uVar3;
    param_2[3] = (uint)&DAT_8093e7b0;
    *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 4;
    *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 8;
    return;
  }
  *param_2 = (uint)local_cf;
  param_2[1] = (uint)&DAT_8093e7b0;
  param_2[2] = (uint)local_ac;
  param_2[3] = local_a8;
  if (puVar2 != (uint *)0x0) {
    FUN_805f84f8();
    DAT_807b21f4 = (uint *)0x0;
  }
  if ((DAT_807b21f0 != (undefined *)0x0) && (DAT_807b21f0 != &DAT_80675594)) {
    FUN_800c4d50();
    DAT_807b21f0 = (undefined *)0x0;
  }
  if ((local_a4 != 0) &&
     (puVar2 = (uint *)FUN_805f84d4((uint)local_a4 << 2), DAT_807b21f4 = puVar2,
     puVar2 != (uint *)0x0)) {
    iVar4 = 0;
    if (local_a4 != 0) {
      pbVar5 = local_a3;
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *puVar2 = (uint)bVar1;
        iVar4 = iVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar4 < (int)(uint)local_a4);
    }
    DAT_807b21f0 = (undefined *)FUN_800c3e10(DAT_807b21f4,local_a4);
    if (DAT_807b21f0 != (undefined *)0x0) goto LAB_8029744c;
    FUN_805f84f8(DAT_807b21f4);
    DAT_807b21f4 = (uint *)0x0;
  }
  DAT_807b21f0 = &DAT_80675594;
LAB_8029744c:
  param_2[4] = (uint)DAT_807b21f0;
  return;
}


/* 0x802974d0 */

void FUN_802974d0(void)

{
  int iVar1;

  iVar1 = FUN_80299448(9,0,0);
  iVar1 = iVar1 * 0x2c;
  *(undefined4 *)(iVar1 + -0x7f6289bc) = 0xffffffff;
  *(undefined1 **)(iVar1 + -0x7f6289b0) = &LAB_802975cc;
  *(undefined1 **)(iVar1 + -0x7f6289ac) = &LAB_802975c4;
  *(code **)(iVar1 + -0x7f6289a8) = FUN_802975fc;
  *(code **)(iVar1 + -0x7f6289a4) = FUN_8029765c;
  *(undefined1 **)(iVar1 + -0x7f6289a0) = &LAB_80297a0c;
  *(code **)(iVar1 + -0x7f62899c) = FUN_80297a1c;
  *(undefined1 *)(iVar1 + -0x7f6289c0) = 0xff;
  *(undefined1 *)(iVar1 + -0x7f6289b8) = 0xff;
  *(undefined1 **)(iVar1 + -0x7f628998) = &LAB_80297a14;
  return;
}


/* 0x802975fc */

void FUN_802975fc(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;

  uVar1 = *(undefined2 *)(param_1 + 0xc);
  FUN_805e5050(param_2,0,0x202);
  *param_2 = uVar1;
  FUN_805e4eb0(param_2 + 1,*(undefined4 *)(param_1 + 8),uVar1);
  return;
}


/* 0x8029765c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8029765c(int param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar5 = 0;
  puVar4 = *(undefined4 **)(param_2 + 0x14);
  puVar3 = (undefined4 *)0x0;
  do {
    puVar2 = puVar4;
    if (puVar2 == (undefined4 *)0x0) {
      bVar1 = false;
LAB_802978fc:
      if (!bVar1) {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        uVar5 = 0;
        if (puVar4 != (undefined4 *)0x0) {
          *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
          *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
          puVar4[1] = *(undefined4 *)(param_1 + 4);
          *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(param_1 + 0xf);
          uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
          puVar4[2] = uVar5;
          if (puVar4[2] == 0) {
LAB_802979bc:
            FUN_800e9628(puVar4,_DAT_809d8ab8);
            uVar5 = 0;
          }
          else {
            FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
            *(undefined1 *)(puVar4 + 4) = 1;
            *puVar4 = 0;
            if (puVar3 == (undefined4 *)0x0) {
              *(undefined4 **)(param_2 + 0x14) = puVar4;
            }
            else {
              *puVar3 = puVar4;
            }
            uVar5 = 1;
          }
        }
      }
      return uVar5;
    }
    if (*(byte *)(param_1 + 0xe) < *(byte *)((int)puVar2 + 0xe)) {
      puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
      if (puVar4 == (undefined4 *)0x0) {
        return 0;
      }
      *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
      *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
      puVar4[1] = *(undefined4 *)(param_1 + 4);
      *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(param_1 + 0xf);
      uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
      puVar4[2] = uVar5;
      if (puVar4[2] != 0) {
LAB_80297720:
        FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
        *(undefined1 *)(puVar4 + 4) = 1;
        *puVar4 = puVar2;
joined_r0x8029773c:
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 **)(param_2 + 0x14) = puVar4;
          return 1;
        }
        *puVar3 = puVar4;
        return 1;
      }
      goto LAB_802979bc;
    }
    if (*(char *)(param_1 + 0xe) == *(char *)((int)puVar2 + 0xe)) {
      if (*(uint *)(param_1 + 4) < (uint)puVar2[1]) {
        puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
        if (puVar4 == (undefined4 *)0x0) {
          return 0;
        }
        *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
        *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
        puVar4[1] = *(undefined4 *)(param_1 + 4);
        *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(param_1 + 0xf);
        uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
        puVar4[2] = uVar5;
        if (puVar4[2] != 0) goto LAB_80297720;
        goto LAB_802979bc;
      }
      if (*(int *)(param_1 + 4) == puVar2[1]) {
        if (*(byte *)(param_1 + 0xf) < *(byte *)((int)puVar2 + 0xf)) {
          puVar4 = (undefined4 *)FUN_800e936c(_DAT_809d8ab8);
          if (puVar4 == (undefined4 *)0x0) {
            return 0;
          }
          *(undefined2 *)(puVar4 + 3) = *(undefined2 *)(param_1 + 0xc);
          *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_1 + 0xe);
          puVar4[1] = *(undefined4 *)(param_1 + 4);
          *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(param_1 + 0xf);
          uVar5 = FUN_805f84d4(*(undefined2 *)(param_1 + 0xc));
          puVar4[2] = uVar5;
          if (puVar4[2] != 0) {
            FUN_805e4eb0(puVar4[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
            *(undefined1 *)(puVar4 + 4) = 1;
            *puVar4 = puVar2;
            goto joined_r0x8029773c;
          }
          goto LAB_802979bc;
        }
        if (*(char *)(param_1 + 0xf) == *(char *)((int)puVar2 + 0xf)) {
          *(undefined1 *)(puVar2 + 4) = 1;
          bVar1 = true;
          if (*(short *)(param_1 + 0xc) != *(short *)(puVar2 + 3)) {
            FUN_805f84f8(puVar2[2]);
            uVar5 = FUN_800ee6b8(*(undefined2 *)(param_1 + 0xc));
            puVar2[2] = uVar5;
            FUN_805e4eb0(puVar2[2],*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xc));
            uVar5 = 1;
            *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0xc);
            bVar1 = true;
          }
          goto LAB_802978fc;
        }
      }
    }
    puVar4 = (undefined4 *)*puVar2;
    puVar3 = puVar2;
  } while( true );
}


/* 0x80297a1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80297a1c(int param_1,uint *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  FUN_802975fc(param_1,&DAT_8093e7f0);
  _DAT_8093e7e4 = (uint)_DAT_8093e7f0;
  _DAT_8093e7e0 = 0x8093e7f2;
  if (*(int *)(param_1 + 4) == 0) {
    *param_2 = (uint)*(byte *)(param_1 + 0xe);
    param_2[1] = (uint)&DAT_8093e7e0;
  }
  else {
    DAT_8093e9f2 = (undefined1)((uint)uVar1 >> 0x10);
    DAT_8093e9f3 = (undefined1)((uint)uVar1 >> 8);
    DAT_8093e9f4 = (undefined1)uVar1;
    _DAT_8093e7ec = 3;
    _DAT_8093e7e8 = &DAT_8093e9f2;
    *param_2 = (uint)&DAT_8093e7e8;
    param_2[1] = (uint)*(byte *)(param_1 + 0xf);
    param_2[3] = (uint)&DAT_8093e7e0;
  }
  return;
}


/* 0x80297b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80297b00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *local_20;

  FUN_805e5050(&DAT_809d7b40,0,0xf94);
  FUN_805e5050(0x809d7640,0,0x4fc);
  FUN_805e4eb0(0x809d897e,&DAT_806dffb8,6);
  _DAT_809d8984 = 0x88cc;
  FUN_800d0920(&DAT_806a8620);
  iVar1 = FUN_80297fc8();
  if (iVar1 == 0) {
    FUN_800edcbc(s_lldpInit_c_807b22e8,0x7e,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80299260();
  _DAT_809d8a88 = FUN_80611ff8(0xd);
  if (_DAT_809d8a88 == 0) {
    FUN_800edcbc(s_lldpInit_c_807b22f4,0x89,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_809d8a8c = FUN_80611ff8(0xd);
  if (_DAT_809d8a8c == 0) {
    FUN_800edcbc(s_lldpInit_c_807b2300,0x90,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809d8a88,s_LLDP_configDataSem_807b230c,0);
  FUN_800f4ddc(_DAT_809d8a8c,s_LLDP_remoteDataSem_807b2320,0);
  FUN_805e4eb0(0x809d8978,&DAT_80967216,6);
  FUN_802990f8();
  FUN_80298fd8();
  FUN_80298164();
  FUN_80298250();
  FUN_80298704();
  uVar2 = FUN_80404cc8();
  uVar3 = FUN_80404cec();
  uVar4 = FUN_80404d88();
  uVar5 = FUN_800eec40();
  FUN_80408034(&DAT_809d8986,0xff,s__s__s__s__revision__s__ROM__s____807b2334,uVar2,uVar3,uVar4,
               PTR_s_Y_11_52_806455ec_0xe_80645604,uVar5,
               PTR_s__sw_code_build_cod_806455a0_0x10_806455c4);
  for (local_20 = &DAT_809d8986; *local_20 != 0; local_20 = local_20 + 1) {
    if ((PTR_PTR_80916aa0[*local_20] & 0x1f) == 0) {
      *local_20 = 0x20;
    }
  }
  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807b2358);
  if (iVar1 == 0) {
    DAT_809d7600 = 0;
  }
  else {
    FUN_805e5570(&DAT_809d7600,iVar1,0x27);
  }
  _DAT_8091d89c = 0;
  FUN_80402c00(0x8091d898,6,8);
  uVar2 = FUN_800f2fb0(0xae);
  FUN_800efb20(s_lldpCtrl_807b235c,FUN_802a2600,uVar2);
  _DAT_809d7b40 = FUN_800effe8(s_lldpCtrl_807b2368);
  if (_DAT_809d7b40 == 0) {
    FUN_800edcbc(s_lldpInit_c_807b2374,0xf6,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_809d7b44 = FUN_800effe8(s_SnmpEvt_807b2380);
  _DAT_809d7b48 = FUN_800f2304();
  if (_DAT_809d7b48 == 0) {
    FUN_800edcbc(s_lldpInit_c_807b2388,0x100,0x102,PTR_s_internal_error_8072c904);
  }
  if (_DAT_809d8ad0 == 1) {
    FUN_800abff0(0x1c,1,FUN_802a28c0);
    FUN_8029c310(0x2b0,0,0,0);
  }
  else {
    FUN_8029c310(0x2b1,0,0,0);
  }
  FUN_802a9978();
  FUN_800f24ec(_DAT_809d7b48,1,_DAT_809d7b40,0x4b0002);
  _DAT_809d8ac8 = 0;
  _DAT_809d8acc = 0;
  FUN_804037bc(0x809d7630);
  DAT_807b22e4 = 1;
  return;
}


/* 0x80297fc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80297fc8(void)

{
  undefined4 uVar1;

  _DAT_809d8ab4 = FUN_800ea738(0x30,8,0x30,0,PTR_s_lldp_msapStruct_807b23a4);
  if (_DAT_809d8ab4 == 0) {
    uVar1 = 0;
  }
  else {
    _DAT_809d8ab8 = FUN_800ea738(0x14,4,0,0,PTR_s_lldp_tlvStruct_807b23b8);
    if (_DAT_809d8ab8 == 0) {
      uVar1 = 0;
    }
    else {
      _DAT_809d8abc = FUN_800ea738(8,4,0x30,0,PTR_s_lldp_staggerStruct_807b23d0);
      if (_DAT_809d8abc == 0) {
        uVar1 = 0;
      }
      else {
        _DAT_809d8ac4 = FUN_800ea738(0x30,4,0,0,PTR_s_lldp_ipAddrStruct_807b23e8);
        if (_DAT_809d8ac4 == 0) {
          uVar1 = 0;
        }
        else {
          _DAT_809d8ac0 = FUN_800ea738(0x20,4,0,0,PTR_s_lldp_vlanStruct_807b23fc);
          if (_DAT_809d8ac0 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = 1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80298164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80298164(void)

{
  int local_10;
  undefined4 *local_c;

  local_10 = 0;
  local_c = (undefined4 *)FUN_802a3890(0,0,0xffffffff);
  _DAT_809d7b4c = *local_c;
  _DAT_809d7b50 = local_c[1];
  _DAT_809d7b54 = local_c[2];
  _DAT_809d7b58 = local_c[3];
  _DAT_809d7b5c = local_c[4];
  FUN_80135840(&DAT_80747288,s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,&DAT_807b2400,&local_10);
  if ((local_10 != 1) && (local_10 != 2)) {
    local_10 = 1;
  }
  _DAT_809d8ad0 = local_10;
  return;
}


/* 0x80298250 */

void FUN_80298250(void)

{
  int iVar1;
  undefined1 local_20 [16];
  uint local_10 [2];

  local_20[0] = 0;
  while (iVar1 = FUN_801370e8(&DAT_80746778,local_20), iVar1 != 0) {
    FUN_805f3c44(local_20,&DAT_807b2404,local_10);
    if ((0 < (int)local_10[0]) && ((int)local_10[0] < 0x31)) {
      FUN_802982f4(local_10[0] & 0xffff,0);
    }
  }
  return;
}


/* 0x802982f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802982f4(ushort param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined1 auStack_28 [16];
  undefined1 local_18;
  undefined1 local_17;
  undefined4 *local_14;

  local_18 = 0;
  if (((param_1 != 0) && (param_1 < 0x31)) &&
     (FUN_805f2cf0(auStack_40,&DAT_807b2408,param_1), _DAT_809d8a88 != 0)) {
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_80135840(&DAT_80746778,s_LLDP_ADMIN_STATUS__s_80747308,auStack_40,auStack_30);
    *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = local_2d;
    FUN_80135cfc(&DAT_80747288,s_LLDP_NOTIFICATION_STATE__s_807473c0,&DAT_807b240c,auStack_28);
    iVar1 = FUN_8040378c(auStack_28,param_1);
    if (iVar1 == 0) {
      *(undefined1 *)((param_1 - 1) * 7 + -0x7f628496) = 2;
    }
    else {
      *(undefined1 *)((param_1 - 1) * 7 + -0x7f628496) = 1;
    }
    FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320,&DAT_807b2410,auStack_28);
    iVar1 = FUN_8040378c(auStack_28,param_1);
    if (iVar1 != 0) {
      local_17 = 8;
      FUN_80402c00(&local_18,8,8);
    }
    FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340,&DAT_807b2414,auStack_28);
    iVar1 = FUN_8040378c(auStack_28,param_1);
    if (iVar1 != 0) {
      local_17 = 6;
      FUN_80402c00(&local_18,6,8);
    }
    FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380,&DAT_807b2418,auStack_28);
    iVar1 = FUN_8040378c(auStack_28,param_1);
    if (iVar1 != 0) {
      local_17 = 5;
      FUN_80402c00(&local_18,5,8);
    }
    FUN_80135cfc(&DAT_80747288,s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360,&DAT_807b241c,auStack_28);
    iVar1 = FUN_8040378c(auStack_28,param_1);
    if (iVar1 != 0) {
      local_17 = 7;
      FUN_80402c00(&local_18,7,8);
    }
    *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849b) = local_18;
    if (param_2 == 2) {
      for (local_14 = _DAT_809d7d7c; local_14 != (undefined4 *)0x0;
          local_14 = (undefined4 *)*local_14) {
        iVar1 = FUN_8040378c(local_14 + 5,param_1);
        if (iVar1 != 0) {
          FUN_8040370c(local_14 + 8,param_1);
        }
      }
    }
    FUN_80621a38(_DAT_809d8a88);
  }
  return;
}


/* 0x80298704 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80298704(void)

{
  int iVar1;
  undefined1 local_20 [16];
  int local_10;
  int local_c;

  local_20[0] = 0;
  _DAT_809d7d74 = 0;
  _DAT_809d7d78 = 0;
  _DAT_809d7d7c = 0;
  while (iVar1 = FUN_801370e8(&DAT_80746770,local_20), iVar1 != 0) {
    FUN_805f3c44(local_20,&DAT_807b2420,&local_10);
    if (((0 < local_10) && (local_10 < 0xfff)) &&
       (FUN_80135840(&DAT_80746770,s_ROW_STATUS__s_807470f0,local_20,&local_c), local_c == 1)) {
      FUN_80298804(local_20);
    }
  }
  return;
}


/* 0x80298804 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80298804(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_50 [32];
  uint local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10 [2];

  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  FUN_805f3c44(param_1,&DAT_807b2424,&local_2c);
  local_20 = local_2c;
  FUN_805f2cf0(auStack_50,s__ld__ld_807b2428,local_2c,local_10[0]);
  while (((iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_50), iVar1 != 0 &&
          (iVar1 = FUN_805f3c44(auStack_50,s__ld__ld_807b2430,&local_2c,local_10), iVar1 == 2)) &&
         (local_2c == local_20))) {
    FUN_80135840(s_IP_IFADDR_8074693c,s_ROW_STATUS__s_807470f0,auStack_50,&local_24);
    if (local_24 == 1) {
      FUN_801359a8(s_IP_IFADDR_8074693c,s_SNET_MSK__s_80747c9c,auStack_50,&local_14);
      local_1c = FUN_800e936c(_DAT_809d8ac4);
      if (local_1c == 0) {
        if ((*(int *)(_DAT_809d75ac + 100) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(1,s_lldp_unable_to_initialise_its_co_807b2438);
        }
        FUN_8032734c(0,0);
        return;
      }
      *(undefined4 *)(local_1c + 4) = local_10[0];
      *(undefined4 *)(local_1c + 8) = local_14;
      *(undefined1 *)(local_1c + 0x2c) = 1;
      *(undefined2 *)(local_1c + 0x10) = local_2c._2_2_;
      FUN_80135cfc(s_IP_IFADDR_8074693c,s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc,auStack_50,
                   local_1c + 0x14);
      FUN_804038c8(local_1c + 0x14,local_1c + 0x20);
      for (local_30 = 1; (int)local_30 < 0x31; local_30 = local_30 + 1) {
        iVar1 = FUN_800de008(local_30 & 0xffff);
        if (iVar1 == 0) {
          FUN_8040372c(local_1c + 0x20,local_30);
        }
      }
      *(int *)(local_1c + 0xc) = local_2c + 0x60;
      FUN_80298ce4(local_1c);
      FUN_80298f00(local_1c);
    }
  }
  FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,param_1,&local_28);
  if (local_28 == 2) {
    FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,param_1,&local_18);
    FUN_801359a8(&DAT_80746770,s_SNET_MSK__s_80747c9c,param_1,&local_14);
    if (local_18 != 0) {
      local_1c = FUN_800e936c(_DAT_809d8ac4);
      if (local_1c == 0) {
        if ((*(int *)(_DAT_809d75ac + 100) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(1,s_lldp_unable_to_initialise_its_co_807b2470);
        }
        FUN_8032734c(0,0);
      }
      else {
        *(int *)(local_1c + 4) = local_18;
        *(undefined4 *)(local_1c + 8) = local_14;
        *(undefined1 *)(local_1c + 0x2c) = 0;
        *(undefined2 *)(local_1c + 0x10) = local_20._2_2_;
        FUN_80135cfc(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,param_1,local_1c + 0x14
                    );
        FUN_804038c8(local_1c + 0x14,local_1c + 0x20);
        for (local_30 = 1; (int)local_30 < 0x31; local_30 = local_30 + 1) {
          iVar1 = FUN_800de008(local_30 & 0xffff);
          if (iVar1 == 0) {
            FUN_8040372c(local_1c + 0x20,local_30);
          }
        }
        *(int *)(local_1c + 0xc) = local_20 + 0x60;
        FUN_80298ce4(local_1c);
        FUN_80298f00(local_1c);
      }
    }
  }
  return;
}


/* 0x80298ce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80298ce4(undefined4 *param_1)

{
  undefined4 *local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)0x0;
  for (local_10 = _DAT_809d7d7c;
      (local_10 != (undefined4 *)0x0 && ((uint)local_10[1] <= (uint)param_1[1]));
      local_10 = (undefined4 *)*local_10) {
    local_c = local_10;
  }
  *param_1 = local_10;
  if (local_c == (undefined4 *)0x0) {
    _DAT_809d7d7c = param_1;
  }
  else {
    *local_c = param_1;
  }
  return;
}


/* 0x80298dac */

void FUN_80298dac(int param_1)

{
  int iVar1;
  int local_10;

  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    iVar1 = FUN_8040378c(param_1 + 8,local_10);
    if (iVar1 == 0) {
      iVar1 = FUN_8040378c(param_1 + 0x14,local_10);
      if (iVar1 != 0) {
        *(char *)((local_10 + -1) * 4 + -0x7f62834a) =
             *(char *)((local_10 + -1) * 4 + -0x7f62834a) + '\x01';
      }
    }
    else {
      *(char *)((local_10 + -1) * 4 + -0x7f62834c) =
           *(char *)((local_10 + -1) * 4 + -0x7f62834c) + '\x01';
    }
  }
  return;
}


/* 0x80298f00 */

void FUN_80298f00(int param_1)

{
  int iVar1;
  int local_10;

  for (local_10 = 1; local_10 < 0x31; local_10 = local_10 + 1) {
    iVar1 = FUN_8040378c(param_1 + 0x20,local_10);
    if (iVar1 != 0) {
      *(char *)((local_10 + -1) * 4 + -0x7f62834b) =
           *(char *)((local_10 + -1) * 4 + -0x7f62834b) + '\x01';
    }
  }
  return;
}


/* 0x80298fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80298fd8(void)

{
  _DAT_809d75c0 = FUN_8029a1dc;
  _DAT_809d75c4 = FUN_8029a520;
  _DAT_809d75c8 = FUN_8029a7a4;
  _DAT_809d75cc = FUN_8029a29c;
  _DAT_809d75d0 = FUN_80299d4c;
  _DAT_809d75d4 = FUN_8029a26c;
  _DAT_809d75d8 = FUN_80299f54;
  _DAT_809d75dc = FUN_8029a15c;
  _DAT_809d75e0 = FUN_8029a8bc;
  _DAT_809d75e4 = FUN_8029a874;
  _DAT_809d75e8 = FUN_8029a20c;
  _DAT_809d75ec = FUN_8029a82c;
  _DAT_809d75f0 = FUN_80299b4c;
  _DAT_809d75f4 = FUN_80299c7c;
  _DAT_809d75f8 = FUN_80299be4;
  _DAT_809d75fc = FUN_8029a23c;
  return;
}


/* 0x802990f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802990f8(void)

{
  int local_18;

  _DAT_809d764c = FUN_80294ab0;
  _DAT_809d7678 = FUN_80293de0;
  _DAT_809d76a4 = FUN_80294230;
  _DAT_809d76d0 = FUN_802946e0;
  _DAT_809d76fc = FUN_80294c40;
  _DAT_809d7728 = FUN_802962a0;
  _DAT_809d7754 = FUN_80295c20;
  _DAT_809d7780 = FUN_802952e0;
  _DAT_809d77ac = FUN_80296910;
  _DAT_809d7b1c = FUN_802974d0;
  for (local_18 = 0; local_18 < 0x1d; local_18 = local_18 + 1) {
    if (*(int *)(&DAT_809d764c + local_18 * 0x2c) != 0) {
      (**(code **)(&DAT_809d764c + local_18 * 0x2c))();
    }
  }
  return;
}


/* 0x80299260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299260(void)

{
  _DAT_809d8398 = 1;
  _DAT_809d83ac = 0;
  _DAT_809d83a4 = 0xffff;
  DAT_809d83a8 = 3;
  DAT_809d83a9 = 0;
  DAT_809d83aa = 1;
  _DAT_809d839c = 0;
  _DAT_809d83a0 = 0;
  _DAT_809d83c0 = 0;
  _DAT_809d83b8 = 0xffff;
  DAT_809d83bc = 6;
  DAT_809d83bd = 0;
  DAT_809d83be = 1;
  _DAT_809d83b0 = 0;
  _DAT_809d83b4 = 0;
  _DAT_809d83cc = 0xffff;
  DAT_809d83d0 = 5;
  DAT_809d83d1 = 0;
  DAT_809d83d2 = 1;
  _DAT_809d83c4 = 0;
  _DAT_809d83c8 = 0;
  return;
}


/* 0x80299350 */

undefined4 FUN_80299350(void)

{
  return 0x809d8978;
}


/* 0x80299380 */

undefined1 * FUN_80299380(void)

{
  return &DAT_809d8986;
}


/* 0x802993b0 */

undefined4 FUN_802993b0(void)

{
  return 0x8091d898;
}


/* 0x802993e0 */

undefined4 FUN_802993e0(void)

{
  FUN_805e5050(0x8093ea00,0,1);
  FUN_80402c00(0x8093ea00,6,8);
  return 0x8093ea00;
}


/* 0x80299448 */

int FUN_80299448(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (8 < param_1) {
      param_1 = 0x1c;
    }
  }
  else {
    param_1 = 0x1c;
  }
  return param_1;
}


/* 0x802994d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802994d0(void)

{
  return 0x2f < _DAT_809d839a;
}


/* 0x8029951c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8029951c(ushort param_1)

{
  undefined4 local_14;

  local_14 = 0;
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  if ((*(char *)((param_1 - 1) * 7 + -0x7f62849c) == '\x01') ||
     (*(char *)((param_1 - 1) * 7 + -0x7f62849c) == '\x03')) {
    local_14 = 1;
  }
  FUN_80621a38(_DAT_809d8a88);
  return local_14;
}


/* 0x802995f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802995f4(ushort *param_1)

{
  char cVar2;
  int iVar1;
  ushort local_100;
  ushort local_fe;
  undefined1 auStack_f8 [240];

  local_fe = 0;
  cVar2 = FUN_8029b92c();
  if (cVar2 != '\0') {
    local_100 = param_1[1];
    while ((local_100 < 0x31 && (local_fe < *param_1))) {
      iVar1 = FUN_8040378c(param_1 + 2,local_100);
      if (iVar1 != 0) {
        local_fe = local_fe + 1;
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_f8,0xf0);
          FUN_805f2cf0(auStack_f8,s_port____d_is_up_807b24b0,local_100);
          FUN_802923d0(2,auStack_f8);
        }
        FUN_8032734c(0,0);
        iVar1 = FUN_8029951c(local_100);
        if (iVar1 != 0) {
          if (*(int *)((uint)local_100 * 4 + -0x7f62774c) != 0) goto LAB_802997ac;
          FUN_802a0bd0(local_100);
        }
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        FUN_8029be1c(local_100);
        FUN_80621a38(_DAT_809d8a8c);
      }
LAB_802997ac:
      local_100 = local_100 + 1;
    }
  }
  return;
}


/* 0x802997dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802997dc(ushort *param_1)

{
  char cVar2;
  int iVar1;
  ushort local_110;
  ushort local_10e;
  undefined1 auStack_100 [240];
  int local_10;

  local_10e = 0;
  cVar2 = FUN_8029b92c();
  if (cVar2 != '\0') {
    local_110 = param_1[1];
    while ((local_110 < 0x31 && (local_10e < *param_1))) {
      iVar1 = FUN_8040378c(param_1 + 2,local_110);
      if (iVar1 != 0) {
        local_10e = local_10e + 1;
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_100,0xf0);
          FUN_805f2cf0(auStack_100,s_port____d_is_down_or_802_1x_auth_807b24c0,local_110);
          FUN_802923d0(2,auStack_100);
        }
        FUN_8032734c(0,0);
        local_10 = *(int *)((uint)local_110 * 4 + -0x7f62774c);
        if ((local_10 != 0) && (iVar1 = FUN_8029f770(local_110), iVar1 == 0)) {
          FUN_802a0a50(local_10);
          FUN_802a0a50(local_10 + 0x10);
          FUN_805f84f8(local_10);
          *(undefined4 *)((uint)local_110 * 4 + -0x7f62774c) = 0;
        }
      }
      local_110 = local_110 + 1;
    }
  }
  return;
}


/* 0x802999e4 */

void FUN_802999e4(void)

{
  return;
}


/* 0x80299a0c */

undefined4 FUN_80299a0c(int param_1,uint *param_2)

{
  int iVar1;
  uint local_10;

  local_10 = *param_2;
  if (param_1 == 0xa0) {
    iVar1 = FUN_800de008(local_10 & 0xffff);
    if ((iVar1 == 0) || (0x30 < (int)local_10)) {
      return 0;
    }
  }
  else {
    if ((int)local_10 < 1) {
      local_10 = 1;
    }
    else {
      local_10 = local_10 + 1;
    }
    for (; (iVar1 = FUN_800de008(local_10 & 0xffff), iVar1 == 0 && ((int)local_10 < 0x31));
        local_10 = local_10 + 1) {
    }
    if (0x30 < (int)local_10) {
      return 0;
    }
  }
  *param_2 = local_10;
  return 1;
}


/* 0x80299b4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299b4c(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  *(undefined4 *)((param_1 - 1) * 0x20 + -0x7f628254) = 0;
  FUN_8029be1c(param_1);
  FUN_80621a38(_DAT_809d8a8c);
  FUN_80299d4c(param_1);
  return;
}


/* 0x80299be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299be4(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  *(undefined4 *)((param_1 - 1) * 0x20 + -0x7f628254) = 0;
  FUN_8029be1c(param_1);
  FUN_80621a38(_DAT_809d8a8c);
  FUN_80299f54(param_1);
  return;
}


/* 0x80299c7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299c7c(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 2;
  FUN_80621a38(_DAT_809d8a88);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  *(undefined4 *)((param_1 - 1) * 0x20 + -0x7f628254) = 0;
  FUN_8029be1c(param_1);
  FUN_80621a38(_DAT_809d8a8c);
  return;
}


/* 0x80299d4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299d4c(ushort param_1)

{
  char cVar2;
  int iVar1;
  undefined1 auStack_100 [240];

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 1;
  FUN_80621a38(_DAT_809d8a88);
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_lldp_disabled_on_switch__only_up_807b24e8,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  else if (*(int *)((uint)param_1 * 4 + -0x7f62774c) == 0) {
    iVar1 = FUN_800d7f7c(param_1);
    if ((iVar1 != 0) && (iVar1 = FUN_800d7fd8(param_1), iVar1 == 0)) {
      FUN_802a0bd0(param_1);
    }
  }
  else {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_port_s_tx_init_will_happen_once_r_807b2518,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x80299f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80299f54(ushort param_1)

{
  char cVar2;
  int iVar1;
  undefined1 auStack_100 [240];

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 3;
  FUN_80621a38(_DAT_809d8a88);
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_lldp_disabled_on_switch__only_up_807b2554,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  else if (*(int *)((uint)param_1 * 4 + -0x7f62774c) == 0) {
    iVar1 = FUN_800d7f7c(param_1);
    if ((iVar1 != 0) && (iVar1 = FUN_800d7fd8(param_1), iVar1 == 0)) {
      FUN_802a0bd0(param_1);
    }
  }
  else {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_port_s_tx_init_will_happen_once_r_807b2584,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x8029a15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a15c(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 4;
  FUN_80621a38(_DAT_809d8a88);
  return;
}


/* 0x8029a1dc */

void FUN_8029a1dc(void)

{
  return;
}


/* 0x8029a20c */

void FUN_8029a20c(void)

{
  return;
}


/* 0x8029a23c */

void FUN_8029a23c(void)

{
  return;
}


/* 0x8029a26c */

void FUN_8029a26c(void)

{
  return;
}


/* 0x8029a29c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a29c(ushort param_1)

{
  char cVar2;
  int iVar1;
  int iVar3;
  undefined1 auStack_100 [240];

  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 4;
  FUN_80621a38(_DAT_809d8a88);
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_lldp_disabled_on_switch__only_up_807b25c0,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  else if ((iVar3 != 0) && (iVar1 = FUN_8029f770(param_1), iVar1 == 0)) {
    FUN_802a0a50(iVar3);
    FUN_802a0a50(iVar3 + 0x10);
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_802a0824(iVar3 + 0x20,4,_DAT_809d7b56);
    FUN_80621a38(_DAT_809d8a88);
    FUN_802a0d40(param_1,0);
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_reinit_delay_timer_set_for_port___807b25f0,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x8029a520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a520(ushort param_1)

{
  char cVar2;
  int iVar1;
  int iVar3;
  undefined1 auStack_100 [240];

  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 2;
  FUN_80621a38(_DAT_809d8a88);
  cVar2 = FUN_8029b92c();
  if (cVar2 == '\0') {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_lldp_disabled_on_switch__only_up_807b262c,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  else if ((iVar3 != 0) && (iVar1 = FUN_8029f770(param_1), iVar1 == 0)) {
    FUN_802a0a50(iVar3);
    FUN_802a0a50(iVar3 + 0x10);
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_802a0824(iVar3 + 0x20,4,_DAT_809d7b56);
    FUN_80621a38(_DAT_809d8a88);
    FUN_802a0d40(param_1,0);
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_100,0xf0);
      FUN_805f2cf0(auStack_100,s_reinit_delay_timer_set_for_port___807b265c,param_1);
      FUN_802923d0(2,auStack_100);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x8029a7a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a7a4(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 3;
  FUN_80621a38(_DAT_809d8a88);
  return;
}


/* 0x8029a82c */

void FUN_8029a82c(undefined2 param_1)

{
  FUN_8029a29c(param_1);
  return;
}


/* 0x8029a874 */

void FUN_8029a874(undefined2 param_1)

{
  FUN_8029a520(param_1);
  return;
}


/* 0x8029a8bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a8bc(ushort param_1)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  *(undefined1 *)((param_1 - 1) * 7 + -0x7f62849c) = 1;
  FUN_80621a38(_DAT_809d8a88);
  return;
}


/* 0x8029a944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029a944(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined2 *puVar5;
  undefined1 auStack_f8 [240];

  pbVar4 = (byte *)FUN_800ece90(param_1,1);
  bVar1 = *pbVar4;
  pbVar4 = (byte *)FUN_800ece90(param_1,2);
  bVar2 = *pbVar4;
  puVar5 = (undefined2 *)FUN_800ece90(param_1,3);
  uVar3 = *puVar5;
  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_f8,0xf0);
    FUN_805f2cf0(auStack_f8,s_lldp_admin_status_on_port____d_c_807b269c,uVar3,(uint)bVar1,
                 (uint)bVar2);
    FUN_802923d0(2,auStack_f8);
  }
  FUN_8032734c(0,0);
  (**(code **)(&DAT_809d75ac + (uint)bVar2 * 4 + (uint)bVar1 * 0x10))(uVar3);
  return;
}


/* 0x8029aa94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029aa94(int param_1)

{
  char *pcVar1;
  undefined1 auStack_f8 [240];

  if (param_1 != 0) {
    pcVar1 = (char *)FUN_800ece90(param_1,1);
    if (*pcVar1 == '\x01') {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_f8,0xf0);
        FUN_805f2cf0(auStack_f8,s_lldp_global_admin_status_enabled_807b26d4);
        FUN_802923d0(2,auStack_f8);
      }
      FUN_8032734c(0,0);
      FUN_8029b97c();
    }
    else {
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_f8,0xf0);
        FUN_805f2cf0(auStack_f8,s_lldp_global_admin_status_disable_807b26f8);
        FUN_802923d0(2,auStack_f8);
      }
      FUN_8032734c(0,0);
      FUN_8029ba2c();
    }
  }
  return;
}


/* 0x8029ac10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029ac10(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_f8 [240];

  puVar2 = (undefined1 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_f8,0xf0);
    FUN_805f2cf0(auStack_f8,s_device_status_changed____d_807b271c,uVar1);
    FUN_802923d0(2,auStack_f8);
  }
  FUN_8032734c(0,0);
  switch(uVar1) {
  case 1:
  case 2:
    FUN_8029ad64(param_1);
    break;
  case 3:
    FUN_8029af34(param_1);
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
  case 8:
  case 9:
    break;
  case 10:
  }
  return;
}


/* 0x8029ad64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029ad64(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  char local_c;
  char local_b;

  uVar1 = FUN_800ece90(param_1,1);
  FUN_805e4eb0(&local_c,uVar1,1);
  if (local_c == '\x01') {
    iVar2 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807b2738);
    if (iVar2 == 0) {
      return;
    }
    FUN_805e5570(&DAT_809d7600,iVar2,0x27);
  }
  else {
    if (local_c != '\x02') {
      return;
    }
    pcVar3 = (char *)FUN_800ece90(param_1,2);
    local_b = *pcVar3;
    if (local_b == '\0') {
      _DAT_8091d89c = 1;
    }
    else if (local_b == '\x01') {
      _DAT_8091d89c = 0;
    }
  }
  cVar4 = FUN_8029b92c();
  if (cVar4 != '\0') {
    FUN_802a20b0(local_c);
  }
  return;
}


/* 0x8029aec8 */

void FUN_8029aec8(void)

{
  return;
}


/* 0x8029aeec */

void FUN_8029aeec(void)

{
  return;
}


/* 0x8029af10 */

void FUN_8029af10(void)

{
  return;
}


/* 0x8029af34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029af34(undefined4 param_1)

{
  undefined4 uVar1;
  byte local_118 [4];
  uint local_114;
  undefined4 local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  char local_100;
  char local_ff;
  char local_fe [2];
  ushort local_fc [2];
  undefined1 auStack_f8 [240];

  local_100 = '\0';
  local_ff = '\0';
  uVar1 = FUN_800ece90(param_1,2);
  FUN_805e4eb0(local_118,uVar1,1);
  uVar1 = FUN_800ece90(param_1,3);
  FUN_805e4eb0(local_fc,uVar1,2);
  uVar1 = FUN_800ece90(param_1,4);
  FUN_805e4eb0(local_fe,uVar1,1);
  uVar1 = FUN_800ece90(param_1,5);
  FUN_805e4eb0(&local_114,uVar1,4);
  uVar1 = FUN_800ece90(param_1,6);
  FUN_805e4eb0(&local_110,uVar1,4);
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  local_10c = _DAT_809d7d7c;
  local_108 = (undefined4 *)0x0;
  if (local_118[0] < 4) {
    if (local_118[0] < 2) {
      if (local_118[0] == 1) {
        while( true ) {
          if ((local_10c == (undefined4 *)0x0) || (local_114 < (uint)local_10c[1]))
          goto LAB_8029b0f8;
          if (local_114 == local_10c[1]) break;
          local_108 = local_10c;
          local_10c = (undefined4 *)*local_10c;
        }
        local_ff = '\x01';
LAB_8029b0f8:
        if (local_ff != '\0') {
          local_10c[2] = local_110;
          if (*(char *)(local_10c + 0xb) != local_fe[0]) {
            *(char *)(local_10c + 0xb) = local_fe[0];
          }
          FUN_80621a38(_DAT_809d8a88);
          return;
        }
        local_104 = (undefined4 *)FUN_800e936c(_DAT_809d8ac4);
        if (local_104 == (undefined4 *)0x0) {
          FUN_80621a38(_DAT_809d8a88);
          return;
        }
        *local_104 = local_10c;
        local_104[1] = local_114;
        local_104[2] = local_110;
        local_104[3] = local_fc[0] + 0x60;
        *(ushort *)(local_104 + 4) = local_fc[0];
        *(char *)(local_104 + 0xb) = local_fe[0];
        FUN_804037bc(local_104 + 8);
        FUN_804037bc(local_104 + 5);
        if (local_108 == (undefined4 *)0x0) {
          _DAT_809d7d7c = local_104;
        }
        else {
          *local_108 = local_104;
        }
      }
    }
    else {
      for (; local_10c != (undefined4 *)0x0; local_10c = (undefined4 *)*local_10c) {
        if (local_10c[1] == local_114) {
          local_100 = '\x01';
          if (local_118[0] == 3) {
            local_10c[2] = local_110;
          }
          else {
            FUN_8029c130(local_10c);
            if (local_108 == (undefined4 *)0x0) {
              _DAT_809d7d7c = (undefined4 *)*local_10c;
            }
            else {
              *local_108 = *local_10c;
            }
            FUN_800e9628(local_10c,_DAT_809d8ac4);
          }
          break;
        }
        local_108 = local_10c;
      }
      if (local_100 == '\0') {
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_f8,0xf0);
          FUN_805f2cf0(auStack_f8,s_delete_msg_for_an_ip_we_havent_l_807b273c,local_114);
          FUN_802923d0(2,auStack_f8);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  FUN_80621a38(_DAT_809d8a88);
  return;
}


/* 0x8029b3c8 */

void FUN_8029b3c8(void)

{
  return;
}


/* 0x8029b3ec */

undefined4 FUN_8029b3ec(undefined1 param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;

  switch(param_1) {
  case 1:
    iVar1 = FUN_804030a4(&DAT_809d7b5e + (uint)param_2 * 7,7,8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    break;
  case 2:
    iVar1 = FUN_804030a4(&DAT_809d7b5e + (uint)param_2 * 7,5,8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 7:
    iVar1 = FUN_804030a4((uint)param_2 * 7 + -0x7f6284a0,8,8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    break;
  case 8:
    iVar1 = FUN_804030a4((uint)param_2 * 7 + -0x7f6284a0,7,8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    break;
  case 9:
    iVar1 = FUN_804030a4((uint)param_2 * 7 + -0x7f6284a0,6,8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8029b66c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029b66c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_40 [32];
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_14 = 0;
  FUN_805e5050(auStack_40,0,0x28);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  local_18 = _DAT_809d7d84;
  FUN_800bf070(auStack_40,&DAT_806648b4,9,&local_14,1,&local_18);
  local_18 = _DAT_809d7d88;
  FUN_800bf070(auStack_40,&DAT_806648d8,9,&local_14,1,&local_18);
  local_18 = _DAT_809d7d8c;
  FUN_800bf070(auStack_40,&DAT_806648fc,9,&local_14,1,&local_18);
  local_18 = _DAT_809d7d90;
  FUN_800bf070(auStack_40,&DAT_80664920,9,&local_14,1,&local_18);
  FUN_80621a38(_DAT_809d8a8c);
  local_10 = FUN_800c3e10(&DAT_806a8690,9);
  if (local_10 == 0) {
    FUN_800c4fa8(local_20);
  }
  else {
    if (((_DAT_809d7b44 != 0) && (iVar1 = FUN_800f0888(_DAT_809d7b44), iVar1 != 0)) &&
       (local_c = FUN_800e8e34(), local_c != 0)) {
      *(undefined4 *)(local_c + 0x38) = 0x2000022;
      FUN_800ecd04(local_c,3);
      puVar2 = (undefined4 *)FUN_800ecd24(local_c,0,4);
      *puVar2 = local_20;
      piVar3 = (int *)FUN_800ecd24(local_c,1,4);
      *piVar3 = local_10;
      puVar2 = (undefined4 *)FUN_800ecd24(local_c,2,4);
      *puVar2 = 0;
      FUN_800f06d4(_DAT_809d7b44,local_c);
      if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(2,s_lldp_notification_msg_sent_to_sn_807b2768);
      }
      FUN_8032734c(0,0);
      return;
    }
    FUN_800c4fa8(local_20);
    FUN_800c4d50(local_10);
  }
  return;
}


/* 0x8029b92c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8029b92c(void)

{
  return _DAT_809d8ad0 == 1;
}


/* 0x8029b97c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029b97c(void)

{
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  _DAT_809d8ad0 = 1;
  FUN_80621a38(_DAT_809d8a88);
  FUN_800abff0(0x1c,1,FUN_802a28c0);
  FUN_8029c310(0x2b0,0,0,0);
  _DAT_809d8ac8 = 0;
  _DAT_809d8acc = 0;
  FUN_804037bc(0x809d7630);
  FUN_802a22d0();
  return;
}


/* 0x8029ba2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029ba2c(void)

{
  int *piVar1;
  int local_60;
  undefined1 auStack_58 [80];

  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  _DAT_809d8ad0 = 2;
  FUN_80621a38(_DAT_809d8a88);
  FUN_800ac0a4(0x1c,1);
  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_809695d4 + 4));
  FUN_800cfcf0(0x2b1,auStack_58);
  FUN_8029c310(0x2b1,0,0,0);
  FUN_8029bd54();
  for (local_60 = 1; local_60 < 0x31; local_60 = local_60 + 1) {
    if (*(int *)(local_60 * 4 + -0x7f62774c) != 0) {
      FUN_802a0a50(*(undefined4 *)(local_60 * 4 + -0x7f62774c));
      FUN_802a0a50(*(int *)(local_60 * 4 + -0x7f62774c) + 0x10);
      FUN_802a0a50(*(int *)(local_60 * 4 + -0x7f62774c) + 0x20);
      FUN_805f84f8(*(undefined4 *)(local_60 * 4 + -0x7f62774c));
      *(undefined4 *)(local_60 * 4 + -0x7f62774c) = 0;
    }
  }
  while (piVar1 = _DAT_809d8a90, _DAT_809d8a90 != (int *)0x0) {
    _DAT_809d8a90 = (int *)*_DAT_809d8a90;
    FUN_800e9628(piVar1,_DAT_809d8abc);
  }
  _DAT_809d8a94 = 0;
  FUN_804037bc(0x809d7630);
  _DAT_809d8a98 = 0;
  FUN_804037bc(0x809d83d4);
  return;
}


/* 0x8029bc88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029bc88(void)

{
  uint local_10;

  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  for (local_10 = 1; (int)local_10 < 0x31; local_10 = local_10 + 1) {
    FUN_8029be1c(local_10 & 0xffff);
  }
  FUN_8032734c(0x19,_DAT_809d839a);
  _DAT_809d7d80 = FUN_803c93e0();
  FUN_80621a38(_DAT_809d8a8c);
  return;
}


/* 0x8029bd54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029bd54(void)

{
  FUN_802a0a50(&DAT_809d83b0);
  FUN_802a0a50(&DAT_809d83c4);
  _DAT_809d83c0 = 0;
  _DAT_809d83b8 = 0xffff;
  DAT_809d83bc = 6;
  DAT_809d83bd = 0;
  DAT_809d83be = 1;
  _DAT_809d83b0 = 0;
  _DAT_809d83b4 = 0;
  _DAT_809d83cc = 0xffff;
  DAT_809d83d0 = 5;
  DAT_809d83d1 = 0;
  DAT_809d83d2 = 1;
  _DAT_809d83c4 = 0;
  _DAT_809d83c8 = 0;
  return;
}


/* 0x8029be1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029be1c(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 *local_18;

  if ((param_1 != 0) && (param_1 < 0x31)) {
    uVar1 = FUN_80614f78();
    iVar2 = FUN_800f2dd8(_DAT_809d8a8c,uVar1);
    if (iVar2 != 0) {
      local_1c = *(int *)((uint)param_1 * 4 + -0x7f62780c);
      while (local_1c != 0) {
        *(undefined4 *)((uint)param_1 * 4 + -0x7f62780c) = *(undefined4 *)(local_1c + 0x20);
        FUN_802a0a50(local_1c);
        local_18 = *(undefined4 **)(local_1c + 0x10);
        while (local_18 != (undefined4 *)0x0) {
          *(undefined4 *)(local_1c + 0x10) = *local_18;
          FUN_805f84f8(local_18[2]);
          FUN_800e9628(local_18,_DAT_809d8ab8);
          local_18 = *(undefined4 **)(local_1c + 0x10);
        }
        local_18 = *(undefined4 **)(local_1c + 0x18);
        while (local_18 != (undefined4 *)0x0) {
          *(undefined4 *)(local_1c + 0x18) = *local_18;
          FUN_805f84f8(local_18[2]);
          FUN_800e9628(local_18,_DAT_809d8ab8);
          local_18 = *(undefined4 **)(local_1c + 0x18);
        }
        local_18 = *(undefined4 **)(local_1c + 0x1c);
        while (local_18 != (undefined4 *)0x0) {
          *(undefined4 *)(local_1c + 0x1c) = *local_18;
          FUN_805f84f8(local_18[2]);
          FUN_800e9628(local_18,_DAT_809d8ab8);
          local_18 = *(undefined4 **)(local_1c + 0x1c);
        }
        local_18 = *(undefined4 **)(local_1c + 0x14);
        while (local_18 != (undefined4 *)0x0) {
          *(undefined4 *)(local_1c + 0x14) = *local_18;
          FUN_805f84f8(local_18[2]);
          FUN_800e9628(local_18,_DAT_809d8ab8);
          local_18 = *(undefined4 **)(local_1c + 0x14);
        }
        *(undefined1 *)(local_1c + 0x2c) = 1;
        FUN_800e9628(local_1c,_DAT_809d8ab4);
        _DAT_809d7d88 = _DAT_809d7d88 + 1;
        _DAT_809d839a = _DAT_809d839a + -1;
        local_1c = *(int *)((uint)param_1 * 4 + -0x7f62780c);
      }
    }
  }
  return;
}


/* 0x8029c130 */

void FUN_8029c130(int param_1)

{
  int iVar1;
  uint local_10;

  if (param_1 != 0) {
    for (local_10 = 1; (int)local_10 < 0x31; local_10 = local_10 + 1) {
      iVar1 = FUN_8040378c(param_1 + 0x20,local_10);
      if (iVar1 != 0) {
        *(char *)((local_10 - 1) * 4 + -0x7f62834b) =
             *(char *)((local_10 - 1) * 4 + -0x7f62834b) + -1;
        iVar1 = FUN_8029951c(local_10 & 0xffff);
        if (((iVar1 != 0) && (*(int *)(local_10 * 4 + -0x7f62774c) != 0)) &&
           (iVar1 = FUN_8029f770(local_10 & 0xffff), iVar1 == 0)) {
          iVar1 = FUN_8029f834(local_10 & 0xffff);
          if (iVar1 == 0) {
            FUN_802a0bd0(local_10 & 0xffff);
          }
          else {
            FUN_8040370c(0x809d83d4,local_10);
          }
        }
      }
    }
  }
  return;
}


/* 0x8029c2b4 */

bool FUN_8029c2b4(int param_1)

{
  return param_1 != 0;
}


/* 0x8029c310 */

void FUN_8029c310(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_70 [80];
  undefined1 local_20 [24];

  local_20[0] = 0;
  switch(param_1) {
  case 0x2b0:
  case 0x2b1:
  case 0x2ee:
    FUN_80408034(auStack_70,0x50,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4));
    break;
  default:
    return;
  case 0x2ef:
  case 0x2f0:
    FUN_80408034(auStack_70,0x50,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4),param_2,
                 *param_3);
    break;
  case 0x2f1:
  case 0x2f2:
    uVar1 = FUN_8016dfc0(local_20,0x14,param_2);
    FUN_80408034(auStack_70,0x50,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4),local_20,
                 param_3,*param_4,uVar1);
    break;
  case 0x2f3:
    FUN_80408034(auStack_70,0x50,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4),param_2,
                 param_3,*param_4);
    break;
  case 0x2f4:
    FUN_80408034(auStack_70,0x50,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4),param_2,
                 param_3);
  }
  FUN_800cfcf0(param_1,auStack_70);
  return;
}


/* 0x8029c530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029c530(int param_1)

{
  char cVar1;
  bool bVar2;
  char cVar4;
  byte bVar5;
  undefined4 uVar3;
  int iVar6;
  int iVar7;
  short local_352;
  short local_350;
  short local_34e;
  int local_34c;
  undefined2 local_348;
  ushort local_346;
  int local_344;
  int local_340;
  undefined4 *local_33c;
  undefined1 auStack_338 [20];
  undefined1 auStack_324 [20];
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [512];
  undefined1 auStack_f8 [240];

  bVar2 = false;
  local_340 = 0;
  cVar4 = FUN_8029b92c();
  if (cVar4 == '\0') {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_f8,0xf0);
      FUN_805f2cf0(auStack_f8,s_lldp_pkt_dumped___lldp_disabled_o_807b2790);
      FUN_802923d0(2,auStack_f8);
    }
    FUN_8032734c(0,0);
  }
  else {
    local_348 = *(undefined2 *)(param_1 + 0xf0);
    local_34c = *(int *)(param_1 + 0xe0);
    local_346 = *(ushort *)(param_1 + 0xcc);
    if ((local_346 != 0) && (local_346 < 0x31)) {
      iVar6 = *(int *)(param_1 + 0xbc);
      iVar7 = *(int *)(&DAT_806635c0 + local_34c * 4);
      local_350 = ((short)*(undefined4 *)(param_1 + 0x34) - (short)*(undefined4 *)(param_1 + 0xbc))
                  - (short)*(undefined4 *)(&DAT_806635c0 + local_34c * 4);
      if (local_350 != 0) {
        local_34e = local_350;
        FUN_80621c94(_DAT_809d8a88,0xffffffff);
        cVar4 = *(char *)((local_346 - 1) * 7 + -0x7f62849c);
        cVar1 = *(char *)((local_346 - 1) * 7 + -0x7f628496);
        FUN_80621a38(_DAT_809d8a88);
        if ((cVar4 == '\x02') || (cVar4 == '\x03')) {
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_f8,0xf0);
            FUN_805f2cf0(auStack_f8,s_lldp_pkt_received_on_port____d_807b27ec,local_346);
            FUN_802923d0(2,auStack_f8);
          }
          FUN_8032734c(0,0);
          iVar6 = FUN_8029db64(param_1 + iVar6 + iVar7,auStack_338,&local_350,local_346);
          if (iVar6 == 0) {
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            *(int *)((local_346 - 1) * 0x20 + -0x7f628264) =
                 *(int *)((local_346 - 1) * 0x20 + -0x7f628264) + 1;
            *(int *)((local_346 - 1) * 0x20 + -0x7f628268) =
                 *(int *)((local_346 - 1) * 0x20 + -0x7f628268) + 1;
            *(int *)((local_346 - 1) * 0x20 + -0x7f62826c) =
                 *(int *)((local_346 - 1) * 0x20 + -0x7f62826c) + 1;
            FUN_80621a38(_DAT_809d8a8c);
            if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_80604a5c(auStack_f8,0xf0);
              FUN_805f2cf0(auStack_f8,s_lldp_pkt_s_mandatory_tlvs_invali_807b280c,local_346);
              FUN_802923d0(2,auStack_f8);
            }
            FUN_8032734c(0,0);
          }
          else {
            bVar5 = FUN_80299448(1,0,0);
            (**(code **)((uint)bVar5 * 0x2c + -0x7f6289a8))(auStack_338,auStack_2f8);
            bVar5 = FUN_80299448(2,0,0);
            (**(code **)((uint)bVar5 * 0x2c + -0x7f6289a8))(auStack_324,auStack_2f8);
            bVar5 = FUN_80299448(3,0,0);
            (**(code **)((uint)bVar5 * 0x2c + -0x7f6289a8))(auStack_310,&local_352);
            FUN_80621c94(_DAT_809d8a8c,0xffffffff);
            *(int *)((local_346 - 1) * 0x20 + -0x7f628264) =
                 *(int *)((local_346 - 1) * 0x20 + -0x7f628264) + 1;
            for (local_344 = *(int *)((uint)local_346 * 4 + -0x7f62780c); local_344 != 0;
                local_344 = *(int *)(local_344 + 0x20)) {
              iVar6 = FUN_8029e510(auStack_2f8,local_344);
              if (iVar6 != 0) {
                *(undefined1 *)(local_344 + 0x2c) = 0;
                bVar2 = true;
                *(undefined1 *)(local_344 + 0x2d) = 0;
                if (local_352 == 0) {
                  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_80604a5c(auStack_f8,0xf0);
                    FUN_805f2cf0(auStack_f8,s_shutdown_frame_on_port____d__del_807b283c,local_346);
                    FUN_802923d0(2,auStack_f8);
                  }
                  FUN_8032734c(0,0);
                  if (local_340 == 0) {
                    *(undefined4 *)((uint)local_346 * 4 + -0x7f62780c) =
                         *(undefined4 *)(local_344 + 0x20);
                  }
                  else {
                    *(undefined4 *)(local_340 + 0x20) = *(undefined4 *)(local_344 + 0x20);
                  }
                  *(undefined4 *)(local_344 + 0x20) = 0;
                  FUN_802a0a50(local_344);
                  local_33c = *(undefined4 **)(local_344 + 0x10);
                  while (local_33c != (undefined4 *)0x0) {
                    *(undefined4 *)(local_344 + 0x10) = *local_33c;
                    FUN_805f84f8(local_33c[2]);
                    FUN_800e9628(local_33c,_DAT_809d8ab8);
                    local_33c = *(undefined4 **)(local_344 + 0x10);
                  }
                  local_33c = *(undefined4 **)(local_344 + 0x18);
                  while (local_33c != (undefined4 *)0x0) {
                    *(undefined4 *)(local_344 + 0x18) = *local_33c;
                    FUN_805f84f8(local_33c[2]);
                    FUN_800e9628(local_33c,_DAT_809d8ab8);
                    local_33c = *(undefined4 **)(local_344 + 0x18);
                  }
                  local_33c = *(undefined4 **)(local_344 + 0x1c);
                  while (local_33c != (undefined4 *)0x0) {
                    *(undefined4 *)(local_344 + 0x1c) = *local_33c;
                    FUN_805f84f8(local_33c[2]);
                    FUN_800e9628(local_33c,_DAT_809d8ab8);
                    local_33c = *(undefined4 **)(local_344 + 0x1c);
                  }
                  local_33c = *(undefined4 **)(local_344 + 0x14);
                  while (local_33c != (undefined4 *)0x0) {
                    *(undefined4 *)(local_344 + 0x14) = *local_33c;
                    FUN_805f84f8(local_33c[2]);
                    FUN_800e9628(local_33c,_DAT_809d8ab8);
                    local_33c = *(undefined4 **)(local_344 + 0x14);
                  }
                  *(undefined1 *)(local_344 + 0x2c) = 1;
                  FUN_800e9628(local_344,_DAT_809d8ab4);
                  _DAT_809d839a = _DAT_809d839a + -1;
                  FUN_8032734c(0x19,_DAT_809d839a);
                  _DAT_809d7d88 = _DAT_809d7d88 + 1;
                  _DAT_809d7d80 = FUN_803c93e0();
                  if (cVar1 == '\x01') {
                    _DAT_809d83c0 = 1;
                  }
                }
                else {
                  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_80604a5c(auStack_f8,0xf0);
                    FUN_805f2cf0(auStack_f8,s_refresh_frame_on_port____d__Upda_807b2870,local_346);
                    FUN_802923d0(2,auStack_f8);
                  }
                  FUN_8032734c(0,0);
                  FUN_802a0a50(local_344);
                  FUN_8029e3e0(local_344,auStack_338);
                  FUN_8029d540(local_344,param_1,local_350,local_346);
                  FUN_802a0824(local_344,2,local_352);
                  *(short *)(local_344 + 0x2a) = local_34e;
                  uVar3 = FUN_803c93e0();
                  *(undefined4 *)(local_344 + 0x24) = uVar3;
                  _DAT_809d7d80 = FUN_803c93e0();
                  *(undefined1 *)(local_344 + 0x2c) = 0;
                  if (cVar1 == '\x01') {
                    _DAT_809d83c0 = 1;
                  }
                }
                break;
              }
              local_340 = local_344;
            }
            if (!bVar2) {
              if (local_352 == 0) {
                *(int *)((local_346 - 1) * 0x20 + -0x7f628268) =
                     *(int *)((local_346 - 1) * 0x20 + -0x7f628268) + 1;
                *(int *)((local_346 - 1) * 0x20 + -0x7f62826c) =
                     *(int *)((local_346 - 1) * 0x20 + -0x7f62826c) + 1;
                FUN_80621a38(_DAT_809d8a8c);
                if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_80604a5c(auStack_f8,0xf0);
                  FUN_805f2cf0(auStack_f8,s_new_neighbor_with_ttl_0_on_port___807b28a8,local_346);
                  FUN_802923d0(2,auStack_f8);
                }
                FUN_8032734c(0,0);
                return;
              }
              iVar6 = FUN_802994d0();
              if (iVar6 == 0) {
                local_344 = FUN_8029f56c(local_346,local_352);
                if (local_344 != 0) {
                  *(undefined1 *)(local_344 + 0x2d) = 0;
                  *(short *)(local_344 + 0x2a) = local_34e;
                  FUN_8029e3e0(local_344,auStack_338);
                  FUN_8029d540(local_344,param_1,local_350,local_346);
                  *(ushort *)(local_344 + 8) = local_346;
                  FUN_802a0824(local_344,2,local_352);
                  _DAT_809d839a = _DAT_809d839a + 1;
                  uVar3 = FUN_803c93e0();
                  *(undefined4 *)(local_344 + 0x24) = uVar3;
                  FUN_8032734c(0x19,_DAT_809d839a);
                  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                    FUN_80604a5c(auStack_f8,0xf0);
                    FUN_805f2cf0(auStack_f8,s_new_neighbor_on_port____d_807b28e4,local_346);
                    FUN_802923d0(2,auStack_f8);
                  }
                  FUN_8032734c(0,0);
                  _DAT_809d7d84 = _DAT_809d7d84 + 1;
                  _DAT_809d7d80 = FUN_803c93e0();
                  if (cVar1 == '\x01') {
                    _DAT_809d83c0 = 1;
                  }
                  *(undefined1 *)(local_344 + 0x2c) = 0;
                }
              }
              else {
                FUN_8029f418(local_346,local_352);
              }
            }
            FUN_80621a38(_DAT_809d8a8c);
            if (_DAT_809d83c0 != 0) {
              iVar6 = FUN_802a0b58(&DAT_809d83b0);
              if (iVar6 == 0) {
                if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_80604a5c(auStack_f8,0xf0);
                  FUN_805f2cf0(auStack_f8,s_notification_sent_as_notificatio_807b2900);
                  FUN_802923d0(2,auStack_f8);
                }
                FUN_8032734c(0,0);
                _DAT_809d83c0 = 0;
                FUN_8029b66c();
                FUN_80621c94(_DAT_809d8a88,0xffffffff);
                FUN_802a0824(&DAT_809d83b0,6,_DAT_809d7b5e);
                FUN_80621a38(_DAT_809d8a88);
              }
              else {
                if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_80604a5c(auStack_f8,0xf0);
                  FUN_805f2cf0(auStack_f8,s_notification_not_sent_as_notific_807b293c);
                  FUN_802923d0(2,auStack_f8);
                }
                FUN_8032734c(0,0);
              }
            }
            _DAT_809d8ac8 = 0;
          }
        }
        else {
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_f8,0xf0);
            FUN_805f2cf0(auStack_f8,s_lldp_pkt_received_on_a_recv_disa_807b27bc,local_346);
            FUN_802923d0(2,auStack_f8);
          }
          FUN_8032734c(0,0);
        }
      }
    }
  }
  return;
}


/* 0x8029d540 */

void FUN_8029d540(int param_1,int param_2,ushort param_3,ushort param_4)

{
  undefined1 uVar1;
  ushort uVar3;
  int iVar2;
  ushort local_58;
  int local_54;
  char local_50;
  undefined1 local_4f;
  ushort local_4e;
  ushort local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28;
  ushort local_24;
  char local_22;
  undefined1 local_21;
  int local_18;

  local_38 = 0;
  local_18 = 0;
  local_4c = ((short)*(undefined4 *)(param_2 + 0x34) - (short)*(undefined4 *)(param_2 + 0xbc)) -
             (short)*(undefined4 *)(&DAT_806635c0 + *(int *)(param_2 + 0xe0) * 4);
  if (param_3 != 0) {
    local_54 = param_2 + *(int *)(param_2 + 0xbc) +
               *(int *)(&DAT_806635c0 + *(int *)(param_2 + 0xe0) * 4) +
               ((uint)local_4c - (uint)param_3);
    FUN_80403104(auStack_40,0x1d);
    local_58 = param_3;
    do {
      while( true ) {
        local_48 = 0;
        local_4f = 0;
        local_3c = 0;
        if (local_58 < 2) {
          *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
               *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
          local_18 = 1;
          goto LAB_8029da84;
        }
        FUN_8029e7d0(local_54,&local_50,&local_4e);
        uVar3 = local_58 - 2;
        iVar2 = local_54 + 2;
        if (uVar3 < local_4e) {
          *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
               *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
          local_18 = 1;
          goto LAB_8029da84;
        }
        if (local_50 == '\0') goto LAB_8029da84;
        local_22 = local_50;
        local_24 = local_4e;
        local_21 = 0;
        local_2c = 0;
        if (local_50 == '\x7f') break;
LAB_8029d8b0:
        local_54 = iVar2;
        local_58 = uVar3;
        local_28 = local_54;
        local_4e = local_24;
        local_44 = FUN_80299448(local_50,local_48,local_4f);
        if ((local_44 == 0x1c) && (local_50 != '\x7f')) {
          *(int *)((param_4 - 1) * 0x20 + -0x7f628258) =
               *(int *)((param_4 - 1) * 0x20 + -0x7f628258) + 1;
        }
        local_3c = (**(code **)(local_44 * 0x2c + -0x7f6289b0))(auStack_30,auStack_40);
        if (local_3c == 0) {
          *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
               *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
          local_18 = 1;
        }
        else {
          iVar2 = (**(code **)(local_44 * 0x2c + -0x7f6289a4))(auStack_30,param_1);
          if (iVar2 != 0) {
            local_38 = 1;
          }
        }
        local_54 = local_54 + (uint)local_4e;
        local_58 = local_58 - local_4e;
        if (local_58 == 0) goto LAB_8029da84;
      }
      if (4 < local_4e) {
        FUN_8029e898(iVar2,&local_48,&local_4f);
        local_2c = local_48;
        local_21 = local_4f;
        local_24 = local_4e - 4;
        uVar3 = local_58 - 6;
        iVar2 = local_54 + 6;
        goto LAB_8029d8b0;
      }
      *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
           *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
      local_18 = 1;
      local_54 = iVar2 + (uint)local_4e;
      local_58 = uVar3 - local_4e;
    } while (local_58 != 0);
LAB_8029da84:
    if (local_18 != 0) {
      *(int *)((param_4 - 1) * 0x20 + -0x7f628268) =
           *(int *)((param_4 - 1) * 0x20 + -0x7f628268) + 1;
    }
    uVar1 = FUN_8029e904(param_1);
    *(undefined1 *)(param_1 + 0x2c) = uVar1;
    if (*(char *)(param_1 + 0x2c) == '\0') {
      *(undefined1 *)(param_1 + 0x2c) = (undefined1)local_38;
    }
  }
  return;
}


/* 0x8029db64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8029db64(int param_1,int param_2,ushort *param_3,ushort param_4)

{
  int iVar1;
  int local_res0;
  byte local_46;
  undefined1 local_45;
  undefined4 local_44;
  ushort local_40;
  ushort local_3e;
  int local_3c;
  int local_38;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28;
  ushort local_24;
  byte local_22;
  undefined1 local_21;
  int local_18;

  local_21 = 0;
  local_2c = 0;
  local_res0 = param_1;
  for (local_3c = 0; local_3c < 3; local_3c = local_3c + 1) {
    if (*param_3 < 2) {
      FUN_80621c94(_DAT_809d8a8c,0xffffffff);
      *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
           *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
      FUN_80621a38(_DAT_809d8a8c);
      return 0;
    }
    FUN_8029e7d0(local_res0,&local_46,&local_40);
    *param_3 = *param_3 - 2;
    local_res0 = local_res0 + 2;
    if (*param_3 < local_40) {
      FUN_80621c94(_DAT_809d8a8c,0xffffffff);
      *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
           *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
      FUN_80621a38(_DAT_809d8a8c);
      return 0;
    }
    local_22 = local_46;
    local_24 = local_40;
    local_28 = local_res0;
    if (local_46 == 2) {
      if (local_3c != 1) {
        return 0;
      }
      local_38 = FUN_80299448(2,0,0);
      local_18 = (**(code **)(local_38 * 0x2c + -0x7f6289ac))(auStack_30);
      if (local_18 == 0) {
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
             *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
        FUN_80621a38(_DAT_809d8a8c);
        return 0;
      }
      FUN_805e4eb0(param_2 + 0x14,auStack_30,0x14);
    }
    else if (local_46 < 3) {
      if (local_46 != 1) {
        return 0;
      }
      if (local_3c != 0) {
        return 0;
      }
      local_38 = FUN_80299448(1,0,0);
      local_18 = (**(code **)(local_38 * 0x2c + -0x7f6289ac))(auStack_30);
      if (local_18 == 0) {
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
             *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
        FUN_80621a38(_DAT_809d8a8c);
        return 0;
      }
      FUN_805e4eb0(param_2,auStack_30,0x14);
    }
    else {
      if (local_46 != 3) {
        return 0;
      }
      if (local_3c != 2) {
        return 0;
      }
      local_38 = FUN_80299448(3,0,0);
      local_18 = (**(code **)(local_38 * 0x2c + -0x7f6289ac))(auStack_30);
      if (local_18 == 0) {
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) =
             *(int *)((param_4 - 1) * 0x20 + -0x7f62825c) + 1;
        FUN_80621a38(_DAT_809d8a8c);
        return 0;
      }
      FUN_805e4eb0(param_2 + 0x28,auStack_30,0x14);
    }
    local_res0 = local_res0 + (uint)local_40;
    *param_3 = *param_3 - local_40;
  }
  local_3e = *param_3;
  iVar1 = local_res0;
  while( true ) {
    if (local_3e == 0) {
      return 1;
    }
    local_22 = 0;
    local_24 = 0;
    local_21 = 0;
    local_2c = 0;
    local_44 = 0;
    local_45 = 0;
    if (local_3e < 2) {
      return 1;
    }
    FUN_8029e7d0(iVar1,&local_46,&local_40);
    local_3e = local_3e - 2;
    local_res0 = iVar1 + 2;
    if (((local_46 == 1) || (local_46 == 2)) || (local_46 == 3)) {
      return 0;
    }
    if (local_3e < local_40) {
      return 1;
    }
    if (local_46 == 0) break;
    local_22 = local_46;
    local_24 = local_40;
    if (local_46 == 0x7f) {
      if (local_40 < 4) {
        return 0;
      }
      FUN_8029e898(local_res0,&local_44,&local_45);
      local_2c = local_44;
      local_21 = local_45;
      local_res0 = iVar1 + 6;
      local_3e = local_3e - 4;
      local_24 = local_40 - 4;
    }
    local_28 = local_res0;
    local_40 = local_24;
    local_38 = FUN_80299448(local_46,local_44,local_45);
    iVar1 = (**(code **)(local_38 * 0x2c + -0x7f6289ac))(auStack_30);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = local_res0 + (uint)local_40;
    local_3e = local_3e - local_40;
  }
  return 1;
}


/* 0x8029e3e0 */

void FUN_8029e3e0(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_80299448(1,0,0);
  (**(code **)(iVar1 * 0x2c + -0x7f6289a4))(param_2,param_1);
  iVar1 = FUN_80299448(2,0,0);
  (**(code **)(iVar1 * 0x2c + -0x7f6289a4))(param_2 + 0x14,param_1);
  iVar1 = FUN_80299448(3,0,0);
  (**(code **)(iVar1 * 0x2c + -0x7f6289a4))(param_2 + 0x28,param_1);
  return;
}


/* 0x8029e510 */

undefined4 FUN_8029e510(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_218;
  undefined4 *local_214;
  undefined4 *local_210;
  undefined1 auStack_208 [254];
  undefined1 auStack_10a [254];
  char local_c;
  char local_b;
  char local_a;
  char local_9;

  local_214 = (undefined4 *)0x0;
  local_210 = (undefined4 *)0x0;
  for (local_218 = *(undefined4 **)(param_2 + 0x10); local_218 != (undefined4 *)0x0;
      local_218 = (undefined4 *)*local_218) {
    if (*(char *)((int)local_218 + 0xe) == '\x01') {
      local_214 = local_218;
      break;
    }
  }
  local_218 = *(undefined4 **)(param_2 + 0x10);
  do {
    if (local_218 == (undefined4 *)0x0) {
LAB_8029e5e8:
      if ((local_210 == (undefined4 *)0x0) || (local_214 == (undefined4 *)0x0)) {
        uVar1 = 0;
      }
      else {
        iVar2 = FUN_80299448(1,0,0);
        (**(code **)(iVar2 * 0x2c + -0x7f6289a8))(local_214,auStack_208);
        iVar2 = FUN_80299448(2,0,0);
        (**(code **)(iVar2 * 0x2c + -0x7f6289a8))(local_210,auStack_208);
        if ((local_a == *(char *)(param_1 + 0x1fe)) && (local_9 == *(char *)(param_1 + 0x1ff))) {
          if ((local_c == *(char *)(param_1 + 0x1fc)) && (local_b == *(char *)(param_1 + 0x1fd))) {
            iVar2 = FUN_805e4e60(auStack_208,param_1,local_c);
            if (iVar2 == 0) {
              iVar2 = FUN_805e4e60(auStack_10a,param_1 + 0xfe,local_b);
              if (iVar2 == 0) {
                uVar1 = 1;
              }
              else {
                uVar1 = 0;
              }
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      return uVar1;
    }
    if (*(char *)((int)local_218 + 0xe) == '\x02') {
      local_210 = local_218;
      goto LAB_8029e5e8;
    }
    local_218 = (undefined4 *)*local_218;
  } while( true );
}


/* 0x8029e7d0 */

void FUN_8029e7d0(int param_1,byte *param_2,ushort *param_3)

{
  byte local_10;
  byte local_f [7];

  local_f[0] = 0;
  FUN_805e4eb0(&local_10,param_1,1);
  FUN_805e4eb0(local_f,param_1 + 1,1);
  *param_2 = local_10 >> 1;
  *param_3 = (ushort)(local_10 & 1);
  *param_3 = *param_3 << 8;
  *param_3 = *param_3 | (ushort)local_f[0];
  return;
}


/* 0x8029e898 */

void FUN_8029e898(undefined4 param_1,uint *param_2,undefined1 *param_3)

{
  undefined4 local_10;

  FUN_805e4eb0(&local_10,param_1,4);
  *param_2 = local_10 >> 8;
  *param_3 = (undefined1)local_10;
  return;
}


/* 0x8029e904 */

undefined4 FUN_8029e904(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8029e9fc(param_1,*(undefined4 *)(param_1 + 0x10),0,param_4,
                       *(undefined4 *)(param_1 + 0x10),0);
  iVar2 = FUN_8029e9fc(param_1,*(undefined4 *)(param_1 + 0x18),0x80c2);
  if (iVar2 != 0) {
    uVar1 = 1;
  }
  iVar2 = FUN_8029e9fc(param_1,*(undefined4 *)(param_1 + 0x1c),0x120f);
  if (iVar2 != 0) {
    uVar1 = 1;
  }
  iVar2 = FUN_8029e9fc(param_1,*(undefined4 *)(param_1 + 0x14),0xffffff);
  if (iVar2 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8029e9fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8029e9fc(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *local_res4;
  undefined4 local_18;
  undefined4 *local_10;

  local_18 = 0;
  local_10 = (undefined4 *)0x0;
  local_res4 = param_2;
  while (local_res4 != (undefined4 *)0x0) {
    if (*(char *)(local_res4 + 4) == '\0') {
      local_18 = 1;
      puVar1 = (undefined4 *)*local_res4;
      if (local_10 == (undefined4 *)0x0) {
        if (param_3 == 0x120f) {
          *(undefined4 **)(param_1 + 0x1c) = puVar1;
        }
        else if (param_3 < 0x1210) {
          if (param_3 == 0) {
            *(undefined4 **)(param_1 + 0x10) = puVar1;
          }
        }
        else if (param_3 == 0x80c2) {
          *(undefined4 **)(param_1 + 0x18) = puVar1;
        }
        else if (param_3 == 0xffffff) {
          *(undefined4 **)(param_1 + 0x14) = puVar1;
        }
      }
      else {
        *local_10 = puVar1;
      }
      FUN_805f84f8(local_res4[2]);
      FUN_800e9628(local_res4,_DAT_809d8ab8);
      local_res4 = puVar1;
    }
    else {
      *(undefined1 *)(local_res4 + 4) = 0;
      local_10 = local_res4;
      local_res4 = (undefined4 *)*local_res4;
    }
  }
  return local_18;
}


/* 0x8029eba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029eba4(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar4;
  undefined4 uVar3;
  short local_354;
  short local_352;
  short local_350;
  int local_34c;
  ushort local_348;
  int local_344;
  int local_340;
  undefined1 auStack_338 [20];
  undefined1 auStack_324 [20];
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [512];
  undefined1 auStack_f8 [240];

  bVar1 = false;
  local_340 = 0;
  local_34c = *(int *)(param_1 + 0xe0);
  local_348 = *(ushort *)(param_1 + 0xcc);
  if ((local_348 != 0) && (local_348 < 0x31)) {
    local_352 = ((short)*(undefined4 *)(param_1 + 0x34) - (short)*(undefined4 *)(param_1 + 0xbc)) -
                (short)*(undefined4 *)(&DAT_806635c0 + local_34c * 4);
    if (local_352 != 0) {
      local_350 = local_352;
      iVar2 = FUN_8029db64(param_1 + *(int *)(param_1 + 0xbc) +
                           *(int *)(&DAT_806635c0 + local_34c * 4),auStack_338,&local_352,local_348)
      ;
      if (iVar2 == 0) {
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_f8,0xf0);
          FUN_805f2cf0(auStack_f8,s_invalid_cdp_packet_received_on_p_807b2978,local_348);
          FUN_802923d0(2,auStack_f8);
        }
        FUN_8032734c(0,0);
      }
      else {
        if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_f8,0xf0);
          FUN_805f2cf0(auStack_f8,s_cdp_packet_received_on_port____d_807b29a4,local_348);
          FUN_802923d0(2,auStack_f8);
        }
        FUN_8032734c(0,0);
        bVar4 = FUN_80299448(1,0,0);
        (**(code **)((uint)bVar4 * 0x2c + -0x7f6289a8))(auStack_338,auStack_2f8);
        bVar4 = FUN_80299448(2,0,0);
        (**(code **)((uint)bVar4 * 0x2c + -0x7f6289a8))(auStack_324,auStack_2f8);
        bVar4 = FUN_80299448(3,0,0);
        (**(code **)((uint)bVar4 * 0x2c + -0x7f6289a8))(auStack_310,&local_354);
        FUN_80621c94(_DAT_809d8a8c,0xffffffff);
        for (local_344 = *(int *)((uint)local_348 * 4 + -0x7f62780c); local_344 != 0;
            local_344 = *(int *)(local_344 + 0x20)) {
          iVar2 = FUN_8029e510(auStack_2f8,local_344);
          if (iVar2 != 0) {
            if (*(char *)(local_344 + 0x2d) == '\0') {
              if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_f8,0xf0);
                FUN_805f2cf0(auStack_f8,s_cdp_update_for_lldp_msap__>_dump_807b29c8,local_348);
                FUN_802923d0(2,auStack_f8);
              }
              FUN_8032734c(0,0);
              FUN_80621a38(_DAT_809d8a8c);
              return;
            }
            bVar1 = true;
            if (local_354 == 0) {
              if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_f8,0xf0);
                FUN_805f2cf0(auStack_f8,s_cdp_update_with_ttl_of_0__>_dump_807b29f8,local_348);
                FUN_802923d0(2,auStack_f8);
              }
              FUN_8032734c(0,0);
              FUN_80621a38(_DAT_809d8a8c);
              return;
            }
            FUN_802a0a50(local_344);
            FUN_8029e3e0(local_344,auStack_338);
            FUN_8029d540(local_344,param_1,local_352,local_348);
            FUN_802a0824(local_344,2,local_354);
            *(short *)(local_344 + 0x2a) = local_350;
            uVar3 = FUN_803c93e0();
            *(undefined4 *)(local_344 + 0x24) = uVar3;
            if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_80604a5c(auStack_f8,0xf0);
              FUN_805f2cf0(auStack_f8,s_cdp_update_on_port___d_807b2a28,local_348);
              FUN_802923d0(2,auStack_f8);
            }
            FUN_8032734c(0,0);
            break;
          }
          local_340 = local_344;
        }
        if (!bVar1) {
          if (local_354 == 0) {
            FUN_80621a38(_DAT_809d8a8c);
            if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_80604a5c(auStack_f8,0xf0);
              FUN_805f2cf0(auStack_f8,s_new_neighbor_with_ttl_0_on_port___807b2a40,local_348);
              FUN_802923d0(2,auStack_f8);
            }
            FUN_8032734c(0,0);
            return;
          }
          iVar2 = FUN_802994d0();
          if (iVar2 == 0) {
            local_344 = FUN_8029f56c(local_348,local_354);
            if (local_344 != 0) {
              *(undefined1 *)(local_344 + 0x2d) = 1;
              *(short *)(local_344 + 0x2a) = local_350;
              FUN_8029e3e0(local_344,auStack_338);
              FUN_8029d540(local_344,param_1,local_352,local_348);
              *(ushort *)(local_344 + 8) = local_348;
              FUN_802a0824(local_344,2,local_354);
              uVar3 = FUN_803c93e0();
              *(undefined4 *)(local_344 + 0x24) = uVar3;
              _DAT_809d839a = _DAT_809d839a + 1;
              if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_80604a5c(auStack_f8,0xf0);
                FUN_805f2cf0(auStack_f8,s_new_cdp_neighbor_on_port___d_807b2a7c,local_348);
                FUN_802923d0(2,auStack_f8);
              }
              FUN_8032734c(0,0);
              FUN_8032734c(0x19,_DAT_809d839a);
            }
          }
          else {
            FUN_8029f418(local_348,local_354);
          }
        }
        FUN_80621a38(_DAT_809d8a8c);
      }
    }
  }
  return;
}


/* 0x8029f418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029f418(undefined2 param_1,ushort param_2)

{
  undefined1 auStack_100 [240];

  _DAT_809d83ac = 1;
  _DAT_809d7d8c = _DAT_809d7d8c + 1;
  if (_DAT_809d8398 < param_2) {
    _DAT_809d8398 = param_2;
  }
  FUN_802a0a50(&DAT_809d839c);
  FUN_802a0824(&DAT_809d839c,3,_DAT_809d8398);
  FUN_8032734c(0x1a,_DAT_809d7d8c);
  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_100,0xf0);
    FUN_805f2cf0(auStack_100,s_lldp_neighbor_limit_exceeded___p_807b2a9c,param_1);
    FUN_802923d0(2,auStack_100);
  }
  FUN_8032734c(0,0);
  return;
}


/* 0x8029f56c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8029f56c(ushort param_1,undefined2 param_2)

{
  int iVar1;
  int local_24;
  int local_20;
  ushort local_18;

  local_24 = *(int *)((uint)param_1 * 4 + -0x7f62780c);
  local_20 = 0;
  local_18 = 1;
  for (; (local_24 != 0 && (*(ushort *)(local_24 + 0x28) <= local_18));
      local_24 = *(int *)(local_24 + 0x20)) {
    if (local_18 == 0xffff) {
      FUN_8029f418(param_1,param_2);
      return 0;
    }
    local_18 = local_18 + 1;
    local_20 = local_24;
  }
  iVar1 = FUN_800e936c(_DAT_809d8ab4);
  if (iVar1 == 0) {
    FUN_8029f418(param_1,param_2);
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0x30,0);
    *(undefined1 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(ushort *)(iVar1 + 0x28) = local_18;
    *(int *)(iVar1 + 0x20) = local_24;
    if (local_20 == 0) {
      *(int *)((uint)param_1 * 4 + -0x7f62780c) = iVar1;
    }
    else {
      *(int *)(local_20 + 0x20) = iVar1;
    }
  }
  return iVar1;
}


/* 0x8029f770 */

undefined4 FUN_8029f770(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (0x30 < param_1)) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (*(char *)(iVar2 + 0x2e) == '\x01') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8029f834 */

undefined4 FUN_8029f834(ushort param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0) || (0x30 < param_1)) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)((uint)param_1 * 4 + -0x7f62774c);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else if (*(char *)(iVar2 + 0x1e) == '\x01') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8029f8f8 */

/* WARNING: Removing unreachable block (ram,0x8029f924) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029f8f8(void)

{
  undefined4 *local_c;

  _DAT_809d8394 = (short)(_DAT_809d8394 + 1) + (short)(_DAT_809d8394 + 1 >> 8) * -0x100;
  local_c = *(undefined4 **)((uint)_DAT_809d8394 * 4 + -0x7f627c08);
  DAT_807b2ad0 = 1;
  while (local_c != (undefined4 *)0x0) {
    if (*(char *)((int)local_c + 0xf) == '\0') {
      if (*(char *)((int)local_c + 0xd) == '\0') {
        FUN_802a0a50(local_c);
        switch(*(undefined1 *)(local_c + 3)) {
        case 0:
          FUN_8029fbd4(local_c);
          break;
        case 1:
          FUN_8029fc34(local_c);
          break;
        case 2:
          FUN_8029fed0(local_c);
          break;
        case 3:
          FUN_802a05ac(local_c);
          break;
        case 4:
          FUN_8029fd50(local_c);
          break;
        case 5:
          FUN_802a0648(local_c);
          break;
        case 6:
          FUN_802a06a4(local_c);
          break;
        default:
          if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(2,s_invalid_timer_type___dumped_807b2ad4);
          }
          FUN_8032734c(0,0);
        }
        local_c = *(undefined4 **)((uint)_DAT_809d8394 * 4 + -0x7f627c08);
      }
      else {
        *(char *)((int)local_c + 0xd) = *(char *)((int)local_c + 0xd) + -1;
        *(undefined1 *)((int)local_c + 0xf) = 1;
        local_c = (undefined4 *)*local_c;
      }
    }
    else {
      local_c = (undefined4 *)*local_c;
    }
  }
  DAT_807b2ad0 = 0;
  for (local_c = *(undefined4 **)((uint)_DAT_809d8394 * 4 + -0x7f627c08);
      local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
    *(undefined1 *)((int)local_c + 0xf) = 0;
  }
  FUN_802a0f70();
  return;
}


/* 0x8029fbd4 */

void FUN_8029fbd4(int param_1)

{
  if (param_1 != 0) {
    FUN_802a0bd0(*(undefined2 *)(param_1 + 8));
  }
  return;
}


/* 0x8029fc34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029fc34(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_f8 [240];

  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 8);
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_f8,0xf0);
      FUN_805f2cf0(auStack_f8,s_delay_timer_for_port____d_expire_807b2af4,uVar1);
      FUN_802923d0(2,auStack_f8);
    }
    FUN_8032734c(0,0);
    iVar2 = FUN_8040378c(0x809d83d4,uVar1);
    if (iVar2 != 0) {
      FUN_8040372c(0x809d83d4,uVar1);
      FUN_802a0bd0(uVar1);
    }
  }
  return;
}


/* 0x8029fd50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029fd50(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_f8 [240];

  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    uVar3 = *(undefined4 *)((uint)uVar1 * 4 + -0x7f62774c);
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_f8,0xf0);
      FUN_805f2cf0(auStack_f8,s_reinit_delay_timer_for_port____d_807b2b18,uVar1);
      FUN_802923d0(2,auStack_f8);
    }
    FUN_8032734c(0,0);
    iVar2 = FUN_8029951c(uVar1);
    if (((iVar2 == 0) || (iVar2 = FUN_800d7f7c(uVar1), iVar2 == 0)) ||
       (iVar2 = FUN_800d7fd8(uVar1), iVar2 != 0)) {
      FUN_805f84f8(uVar3);
      *(undefined4 *)((uint)uVar1 * 4 + -0x7f62774c) = 0;
    }
    else {
      FUN_802a0bd0(uVar1);
    }
  }
  return;
}


/* 0x8029fed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8029fed0(int param_1)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *local_108;
  int local_104;
  int local_100;
  char local_fb;
  undefined1 auStack_f8 [240];

  local_100 = 0;
  bVar3 = false;
  local_fb = '\0';
  if (param_1 == 0) {
    return;
  }
  uVar2 = *(ushort *)(param_1 + 8);
  FUN_80621c94(_DAT_809d8a88,0xffffffff);
  cVar1 = *(char *)((uVar2 - 1) * 7 + -0x7f628496);
  FUN_80621a38(_DAT_809d8a88);
  FUN_80621c94(_DAT_809d8a8c,0xffffffff);
  local_104 = *(int *)((uint)uVar2 * 4 + -0x7f62780c);
  while( true ) {
    if (local_104 == 0) goto LAB_802a0210;
    if (local_104 == param_1) break;
    local_100 = local_104;
    local_104 = *(int *)(local_104 + 0x20);
  }
  bVar3 = true;
  local_fb = *(char *)(param_1 + 0x2d);
  if (local_100 == 0) {
    *(undefined4 *)((uint)uVar2 * 4 + -0x7f62780c) = *(undefined4 *)(local_104 + 0x20);
  }
  else {
    *(undefined4 *)(local_100 + 0x20) = *(undefined4 *)(local_104 + 0x20);
  }
  *(undefined4 *)(local_104 + 0x20) = 0;
  local_108 = *(undefined4 **)(local_104 + 0x10);
  while (local_108 != (undefined4 *)0x0) {
    *(undefined4 *)(local_104 + 0x10) = *local_108;
    FUN_805f84f8(local_108[2]);
    FUN_800e9628(local_108,_DAT_809d8ab8);
    local_108 = *(undefined4 **)(local_104 + 0x10);
  }
  local_108 = *(undefined4 **)(local_104 + 0x18);
  while (local_108 != (undefined4 *)0x0) {
    *(undefined4 *)(local_104 + 0x18) = *local_108;
    FUN_805f84f8(local_108[2]);
    FUN_800e9628(local_108,_DAT_809d8ab8);
    local_108 = *(undefined4 **)(local_104 + 0x18);
  }
  local_108 = *(undefined4 **)(local_104 + 0x1c);
  while (local_108 != (undefined4 *)0x0) {
    *(undefined4 *)(local_104 + 0x1c) = *local_108;
    FUN_805f84f8(local_108[2]);
    FUN_800e9628(local_108,_DAT_809d8ab8);
    local_108 = *(undefined4 **)(local_104 + 0x1c);
  }
  local_108 = *(undefined4 **)(local_104 + 0x14);
  while (local_108 != (undefined4 *)0x0) {
    *(undefined4 *)(local_104 + 0x14) = *local_108;
    FUN_805f84f8(local_108[2]);
    FUN_800e9628(local_108,_DAT_809d8ab8);
    local_108 = *(undefined4 **)(local_104 + 0x14);
  }
  *(undefined1 *)(local_104 + 0x2c) = 1;
  FUN_800e9628(local_104,_DAT_809d8ab4);
LAB_802a0210:
  if (!bVar3) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_f8,0xf0);
      FUN_805f2cf0(auStack_f8,s_ttl_expired_on_port____d___but_m_807b2b44,uVar2);
      FUN_802923d0(2,auStack_f8);
    }
    FUN_8032734c(0,0);
    FUN_80621a38(_DAT_809d8a8c);
    return;
  }
  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_f8,0xf0);
    FUN_805f2cf0(auStack_f8,s_ttl_expired_for_an_msap_on_port___807b2b74,uVar2);
    FUN_802923d0(2,auStack_f8);
  }
  FUN_8032734c(0,0);
  _DAT_809d839a = _DAT_809d839a + -1;
  FUN_8032734c(0x19,_DAT_809d839a);
  *(int *)((uVar2 - 1) * 0x20 + -0x7f628254) = *(int *)((uVar2 - 1) * 0x20 + -0x7f628254) + 1;
  _DAT_809d7d88 = _DAT_809d7d88 + 1;
  _DAT_809d7d90 = _DAT_809d7d90 + 1;
  _DAT_809d7d80 = FUN_803c93e0();
  FUN_80621a38(_DAT_809d8a8c);
  if (cVar1 != '\x01') {
    return;
  }
  if (local_fb != '\0') {
    return;
  }
  iVar4 = FUN_802a0b58(&DAT_809d83b0);
  if (iVar4 == 0) {
    if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_f8,0xf0);
      FUN_805f2cf0(auStack_f8,s_notification_sent_as_notify_dela_807b2b9c);
      FUN_802923d0(2,auStack_f8);
    }
    FUN_8032734c(0,0);
    _DAT_809d83c0 = 0;
    FUN_8029b66c();
    FUN_80621c94(_DAT_809d8a88,0xffffffff);
    FUN_802a0824(&DAT_809d83b0,6,_DAT_809d7b5e);
    FUN_80621a38(_DAT_809d8a88);
    return;
  }
  if ((*(int *)(_DAT_809d75ac + 0x98) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_f8,0xf0);
    FUN_805f2cf0(auStack_f8,s_notification_not_sent___notify_d_807b2bd0);
    FUN_802923d0(2,auStack_f8);
  }
  FUN_8032734c(0,0);
  _DAT_809d83c0 = 1;
  return;
}

