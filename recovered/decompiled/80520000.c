/* Ghidra pseudocode, grouped by entry address. */

/* 0x80520144 */

void FUN_80520144(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;

  bVar4 = false;
  if (param_2 == 0xffff) {
    return;
  }
  iVar5 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + param_2 * 0x14;
  if (0x10 < param_3) {
    return;
  }
  piVar1 = *(int **)(param_1 * 0x44 + -0x7f6a7c94);
  if (piVar1 != (int *)0x0) {
    do {
      if (*(ushort *)(piVar1 + 1) == param_2) {
        bVar4 = true;
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    if (!bVar4) goto LAB_80520264;
    iVar2 = 0;
    bVar4 = true;
    if ((int)param_3 < 0x10) {
      iVar2 = param_3 * 0x14 + iVar5;
      piVar1[2] = piVar1[2] | 1 << (param_3 & 0x1f);
      *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) | 0x80;
    }
    else {
      piVar1[2] = piVar1[2] | (1 << (param_3 & 0x1f)) - 1U;
      iVar3 = iVar5;
      do {
        iVar2 = iVar2 + 1;
        *(byte *)(iVar3 + 0x11) = *(byte *)(iVar3 + 0x11) | 0x80;
        iVar3 = iVar3 + 0x14;
      } while (iVar2 < 0x10);
    }
  }
  if (bVar4) {
    return;
  }
LAB_80520264:
  iVar2 = FUN_80559af0(0xc,s_l3_lpm_80884050);
  if (iVar2 == 0) {
    FUN_800ee044(s_Assertion_failed__new_update_nod_80884058);
  }
  FUN_805e5050(iVar2,0,0xc);
  *(short *)(iVar2 + 4) = (short)param_2;
  if ((int)param_3 < 0x10) {
    iVar5 = param_3 * 0x14 + iVar5;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1 << (param_3 & 0x1f);
    *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) | 0x80;
  }
  else if (param_3 == 0x10) {
    iVar3 = 0;
    *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0xffff;
    do {
      iVar3 = iVar3 + 1;
      *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) | 0x80;
      iVar5 = iVar5 + 0x14;
    } while (iVar3 < 0x10);
  }
  param_1 = param_1 * 0x44;
  if (*(int *)(param_1 + -0x7f6a7c94) == 0) {
    *(int *)(param_1 + -0x7f6a7c94) = iVar2;
  }
  else {
    **(int **)(param_1 + -0x7f6a7c90) = iVar2;
  }
  *(int *)(param_1 + -0x7f6a7c90) = iVar2;
  return;
}


/* 0x80520394 */

int FUN_80520394(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_20 [2];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  if ((*param_2 & 0x4000) == 0) {
    param_2[0x17] = 0;
    param_2[0x18] = 0;
    param_2[0x19] = 0xffffffff;
  }
  else {
    param_2[0x17] = 1;
    param_2[0x18] = 1;
  }
  if ((*param_2 & 0x4000) == 0) {
    if ((*param_2 & 0x2000) == 0) {
      iVar1 = FUN_8051b9b0(param_1,param_2);
      if (iVar1 < 0) goto LAB_8052048c;
    }
    else {
      uVar2 = *(int *)(param_1 * 0x10 + -0x7f6a7888) - 1;
      param_2[0x1a] = uVar2;
      iVar1 = uVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
      *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    }
LAB_805204ec:
    FUN_8055d918(0x20,s_LPM_L3_entry_index__d_8088409c,param_2[0x1a]);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8),0xffffffff);
    if ((param_2[2] == 0) && (param_2[7] == 0)) {
      iVar1 = FUN_8051f760(param_1,param_2);
    }
    else {
      iVar1 = FUN_80526298(param_1,param_2);
    }
    iVar4 = param_1 * 0x10;
    iVar3 = param_1 * 0x44;
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar3 + -0x7f6a7cb8) * 0x7c +
                  0x13f8));
    if (iVar1 < 0) {
      if ((*param_2 & 0x4000) == 0) {
        FUN_8051baf0(param_1,param_2);
      }
      else {
        FUN_8051bbdc(param_1,local_20[0]);
        *(undefined4 *)(local_20[0] * 0x10 + *(int *)(iVar4 + -0x7f6a7890)) = 0;
        *(int *)(iVar4 + -0x7f6a7884) = *(int *)(iVar4 + -0x7f6a7884) + -1;
      }
    }
    else {
      if (((*param_2 & 0x4000) != 0) && (*(int *)(iVar3 + -0x7f6a7c98) == 0)) {
        *(undefined4 *)(iVar3 + -0x7f6a7c98) = 1;
      }
      if ((*param_2 & 0xc) != 0) {
        FUN_8052288c(param_1,param_2,1);
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_8051b078(param_1,local_20);
    if (-1 < iVar1) {
      param_2[0x1a] = local_20[0];
      iVar1 = FUN_8051a9d0(param_1,local_20[0],param_2);
      if (-1 < iVar1) {
        FUN_8051a764(param_1,local_20[0],param_2[0xb]);
        goto LAB_805204ec;
      }
    }
LAB_8052048c:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  }
  return iVar1;
}


/* 0x805206bc */

int FUN_805206bc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_1c;

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  if (*(int *)(param_2 + 0x5c) == 0) {
    FUN_8051a644(param_1,2,*(undefined4 *)(param_2 + 0x68),&local_1c);
    if ((local_1c == 0) &&
       (iVar3 = FUN_8051bbdc(param_1,*(undefined4 *)(param_2 + 0x68)), iVar3 < 0)) {
      uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178);
    }
    else {
LAB_805207ac:
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
      FUN_8055a284(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                     *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8),0xffffffff);
      if ((*(int *)(param_2 + 8) == 0) && (*(int *)(param_2 + 0x1c) == 0)) {
        iVar3 = FUN_8051f860(param_1,param_2);
      }
      else {
        iVar3 = FUN_80526a84(param_1,param_2);
      }
      uVar2 = *(undefined4 *)
               (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8);
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x60);
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) goto LAB_805207ac;
      iVar3 = *(int *)(param_2 + 0x68) + iVar1 * 8;
      FUN_8051a644(param_1,2,iVar3,&local_1c);
    } while ((local_1c != 0) || (iVar3 = FUN_8051bbdc(param_1,iVar3), -1 < iVar3));
    uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178);
  }
  FUN_8055a324(uVar2);
  return iVar3;
}


/* 0x805208c4 */

void FUN_805208c4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar2 = *(undefined4 **)(param_1 * 0x44 + -0x7f6a7c94);
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar2;
    *puVar2 = 0;
    puVar1 = puVar2;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      *puVar4 = puVar1;
      puVar1 = puVar4;
      puVar4 = puVar3;
    }
    *(undefined4 **)(param_1 * 0x44 + -0x7f6a7c94) = puVar1;
    *(undefined4 **)(param_1 * 0x44 + -0x7f6a7c90) = puVar2;
  }
  return;
}


/* 0x80520938 */

undefined4 FUN_80520938(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((param_2 & 0xf) != 0) {
    FUN_800ee044(s_Assertion_failed____index___LPM__808840b4);
  }
  iVar2 = 0;
  iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + param_2 * 0x14;
  do {
    if ((*(uint *)(iVar1 + 0x10) & 0x2000000) != 0) {
      return 1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x14;
  } while (iVar2 < 0x10);
  return 0;
}


/* 0x805209d4 */

int FUN_805209d4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_38 [12];
  int local_2c;

  iVar4 = param_1 * 0x44;
  iVar8 = 0;
  if (*(int *)(iVar4 + -0x7f6a7c94) == 0) {
    FUN_8055d918(0x20,s_Nothing_needs_to_updated_80884408);
    iVar8 = 0;
  }
  else {
    FUN_805208c4();
    for (piVar7 = *(int **)(iVar4 + -0x7f6a7c94); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      uVar1 = (uint)*(ushort *)(piVar7 + 1);
      iVar9 = 0;
      local_2c = param_1 * 4;
      piVar10 = (int *)(&DAT_80ae8600 + local_2c);
      iVar5 = *(int *)(iVar4 + -0x7f6a7cd0) + uVar1 * 0x14;
      FUN_8055d918(0x20,s_Updating_Index__d_OffsetMask_0x__808840f8,uVar1,piVar7[2]);
      do {
        if ((*(uint *)(iVar5 + 0x10) & 0x800000) != 0) {
          FUN_805e5050(auStack_38,0,4);
          uVar6 = 0;
          if (*(short *)(iVar5 + 4) == -1) {
            if (((*(uint *)(iVar5 + 0x10) & 0x1000000) != 0) &&
               ((*(uint *)(iVar5 + 0x10) & 0x2000000) != 0)) {
              if (((int)(uint)*(ushort *)(iVar5 + 8) <
                   *(int *)(*(int *)(*(int *)(*(int *)(*piVar10 + 0x1132c) + 0x1c) + 0x280) + 0xc))
                 || (*(int *)(*(int *)(&DAT_80ae85f0 + local_2c) + 0x3248) <
                     (int)(uint)*(ushort *)(iVar5 + 8))) {
                FUN_800ee044(s_Assertion_failed___lpm_block_i___80884234);
                return -3;
              }
              return -3;
            }
            if (((*(uint *)(iVar5 + 0x10) & 0x1000000) != 0) ||
               ((*(uint *)(iVar5 + 0x10) & 0x2000000) != 0)) {
              FUN_800ee044(s_Assertion_failed__lpm_block_i__f_808843ac);
            }
          }
          else {
            if (((*(uint *)(iVar5 + 0x10) & 0x1000000) != 0) ||
               ((*(uint *)(iVar5 + 0x10) & 0x2000000) == 0)) {
              FUN_800ee044(s_Assertion_failed__lpm_block_i__f_8088411c);
            }
            if ((*(ushort *)(iVar5 + 4) & 0xf) != 0) {
              FUN_800ee044(s_Assertion_failed___lpm_block_i___80884178);
            }
            iVar8 = FUN_80520938(param_1,*(undefined2 *)(iVar5 + 4));
            if (iVar8 == 0) {
              FUN_800ee044(s_Assertion_failed___lpm_chk_free__808841dc);
            }
            uVar6 = *(ushort *)(iVar5 + 4) >> 4;
          }
          FUN_80572de4(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_38,0x12f2,
                       *(byte *)(iVar5 + 0x10) & 1);
          FUN_80572de4(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_38,0x14cf,
                       *(byte *)(iVar5 + 0x10) >> 1 & 1);
          if ((*(uint *)(*piVar10 + 0x1134c) & 8) == 0) {
            uVar2 = *(undefined4 *)(iVar4 + -0x7f6a7cb8);
            uVar3 = 0xb7f;
          }
          else {
            FUN_80572de4(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_38,0xb7f,uVar6);
            uVar2 = *(undefined4 *)(iVar4 + -0x7f6a7cb8);
            uVar3 = 0xb80;
            uVar6 = 0;
          }
          FUN_80572de4(param_1,uVar2,auStack_38,uVar3,uVar6);
          iVar8 = FUN_80598b78(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),0xffffffff,uVar1 + iVar9
                               ,auStack_38);
          if (iVar8 < 0) goto LAB_80520d7c;
          *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) & 0x7f;
          FUN_80527640(param_1,uVar1 + iVar9);
        }
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + 0x14;
      } while (iVar9 < 0x10);
      if (iVar8 < 0) break;
    }
LAB_80520d7c:
    piVar7 = (int *)*(int *)(param_1 * 0x44 + -0x7f6a7c94);
    while (piVar7 != (int *)0x0) {
      iVar4 = *piVar7;
      FUN_80559be4(piVar7);
      piVar7 = (int *)iVar4;
    }
    *(undefined4 *)(param_1 * 0x44 + -0x7f6a7c94) = 0;
    *(undefined4 *)(param_1 * 0x44 + -0x7f6a7c90) = 0;
  }
  return iVar8;
}


/* 0x80520e08 */

void FUN_80520e08(int param_1,ushort param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 *param_7)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte bVar6;
  ushort uVar5;
  byte bVar7;
  int *piVar8;
  int *piVar9;

  iVar3 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
  iVar4 = FUN_8051c770();
  bVar2 = false;
  if (param_4 < param_5) {
    piVar9 = (int *)(param_4 * 0x14 + iVar3 + (uint)param_2 * 0x14);
    do {
      if ((piVar9[4] & 0x2000000U) != 0) {
        if ((piVar9[4] & 0x1000000U) == 0) {
          if (*(short *)(piVar9 + 1) == -1) {
            FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884424);
          }
          FUN_80520e08(param_1,*(undefined2 *)(piVar9 + 1),param_3,0,0x10,param_6,param_7);
        }
        else if ((piVar9[3] == *(int *)(param_3 + 8)) &&
                ((uint)(*(byte *)(piVar9 + 4) >> 2) == *(uint *)(param_3 + 0x1c))) {
          if (param_6 == 1) {
            bVar7 = *(byte *)((int)piVar9 + 0x11);
            bVar6 = (*(byte *)((int)piVar9 + 0x11) & 0x3f) + 1;
          }
          else {
            bVar7 = *(byte *)((int)piVar9 + 0x11);
            bVar6 = (*(byte *)((int)piVar9 + 0x11) & 0x3f) - 1;
          }
          *(byte *)((int)piVar9 + 0x11) = bVar7 & 0xc0 | bVar6 & 0x3f;
          FUN_80520144(param_1,param_2,param_4);
          *param_7 = 1;
        }
        else if ((iVar4 <= *(int *)(param_3 + 0x1c)) && (*piVar9 != 0)) {
          for (piVar8 = (int *)*piVar9; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
            if (((uint)(*(byte *)(piVar8 + 3) >> 2) == *(uint *)(param_3 + 0x1c)) &&
               (piVar8[2] == *(int *)(param_3 + 8))) {
              bVar2 = true;
              break;
            }
          }
          if (bVar2) {
            if (param_6 == 1) {
              uVar1 = *(ushort *)(piVar8 + 3);
              uVar5 = (*(ushort *)(piVar8 + 3) >> 3 & 0x3f) + 1;
            }
            else {
              uVar1 = *(ushort *)(piVar8 + 3);
              uVar5 = (*(ushort *)(piVar8 + 3) >> 3 & 0x3f) - 1;
            }
            *(ushort *)(piVar8 + 3) = uVar1 & 0xfe07 | (uVar5 & 0x3f) << 3;
            *param_7 = 1;
          }
        }
      }
      param_4 = param_4 + 1;
      piVar9 = piVar9 + 5;
    } while (param_4 < param_5);
  }
  return;
}


/* 0x805210a4 */

int FUN_805210a4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  if (-1 < param_2) {
    do {
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar1 <= param_2);
  }
  return iVar2;
}


/* 0x805210c8 */

undefined4
FUN_805210c8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            uint *param_6,int *param_7)

{
  int iVar1;

  iVar1 = FUN_805210a4(param_1,param_5);
  if (iVar1 == param_4) {
    *param_6 = param_3;
    *param_7 = param_3 + 1;
  }
  else {
    if (3 < iVar1 - param_4) {
      FUN_800ee044(s_Assertion_failed__num_bits_<_LPM_808844a8);
    }
    iVar1 = 1 << (iVar1 - param_4 & 0x1fU);
    *param_6 = param_3 & -iVar1 & 0xfU;
    *param_7 = *param_6 + iVar1;
  }
  return 0;
}


/* 0x80521178 */

int FUN_80521178(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2 + 3;
  if (iVar1 < 0) {
    iVar1 = param_2 + 6;
  }
  return iVar1 >> 2;
}


/* 0x8052118c */

/* WARNING: Removing unreachable block (ram,0x80521274) */

undefined4 FUN_8052118c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [4];
  undefined4 local_1c;

  iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7ccc);
  iVar3 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar4 * 0x14;
  local_1c = 0;
  if (param_3 == 1) {
    bVar2 = *(byte *)(iVar3 + 0x11);
    bVar1 = (*(byte *)(iVar3 + 0x11) & 0x3f) + 1;
  }
  else {
    bVar2 = *(byte *)(iVar3 + 0x11);
    bVar1 = (*(byte *)(iVar3 + 0x11) & 0x3f) - 1;
  }
  *(byte *)(iVar3 + 0x11) = bVar2 & 0xc0 | bVar1 & 0x3f;
  FUN_80598374(param_1,*(undefined4 *)(param_1 * 0x44 + -0x7f6a7cb8),0xffffffff,iVar4,auStack_20);
  FUN_80527640(param_1,iVar4);
  return 0;
}


/* 0x805212a4 */

undefined4 FUN_805212a4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int local_48;
  int local_44;
  int local_40 [3];
  int local_34;
  undefined4 local_2c;

  uVar14 = *(undefined4 *)(param_2 + 8);
  local_2c = *(undefined4 *)(param_2 + 0x1c);
  bVar2 = false;
  uVar13 = 0;
  iVar12 = 0;
  local_40[0] = 0;
  local_34 = param_3;
  iVar3 = FUN_80521178(param_1,local_2c);
  if (0 < iVar3 + -1) {
    do {
      iVar8 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
      iVar4 = FUN_8051f738(param_1,uVar14,iVar12);
      iVar4 = iVar4 * 0x14 + iVar8 + uVar13 * 0x14;
      if (((*(uint *)(iVar4 + 0x10) & 0x2000000) == 0) ||
         ((*(uint *)(iVar4 + 0x10) & 0x1000000) != 0)) {
        pcVar5 = s_is_found_80884518;
        pcVar10 = s_Invalid_offset_or_premature_fina_808844f0;
        goto LAB_8052159c;
      }
      uVar13 = (uint)*(ushort *)(iVar4 + 4);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar3 + -1 && uVar13 != 0xffff);
  }
  if (uVar13 == 0xffff) {
    FUN_8055d918(0x20,s_ERR___bcm_lpm_ecmp_update_Failed_80884594);
    uVar14 = 0xfffffff5;
  }
  else {
    iVar3 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
    uVar6 = FUN_8051f738(param_1,uVar14,iVar12);
    FUN_805210c8(param_1,uVar13,uVar6,local_2c,iVar12,&local_48,&local_44);
    if (local_48 < local_44) {
      piVar11 = (int *)(local_48 * 0x14 + iVar3 + uVar13 * 0x14);
      iVar3 = local_48;
      do {
        if (((piVar11[4] & 0x2000000U) != 0) && ((piVar11[4] & 0x1000000U) == 0)) {
          piVar9 = (int *)*piVar11;
          if (piVar9 == (int *)0x0) {
            bVar2 = true;
          }
          else {
            do {
              if ((uint)(*(byte *)(piVar9 + 3) >> 2) == *(uint *)(param_2 + 0x1c)) break;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
            if (piVar9 != (int *)0x0) {
              if (local_34 == 1) {
                uVar1 = *(ushort *)(piVar9 + 3);
                uVar7 = (*(ushort *)(piVar9 + 3) >> 3 & 0x3f) + 1;
              }
              else {
                uVar1 = *(ushort *)(piVar9 + 3);
                uVar7 = (*(ushort *)(piVar9 + 3) >> 3 & 0x3f) - 1;
              }
              *(ushort *)(piVar9 + 3) = uVar1 & 0xfe07 | (uVar7 & 0x3f) << 3;
            }
            bVar2 = true;
          }
        }
        iVar3 = iVar3 + 1;
        piVar11 = piVar11 + 5;
      } while (iVar3 < local_44);
    }
    FUN_80520e08(param_1,uVar13,param_2,local_48,local_44,local_34,local_40);
    if (local_40[0] != 0 || bVar2) {
      uVar14 = FUN_805209d4(param_1);
    }
    else {
      if (*(int *)(param_1 * 0x44 + -0x7f6a7c94) != 0) {
        FUN_800ee044(s_Assertion_failed__l3_defip_table_80884524);
      }
      pcVar5 = s_is_NOT_found_80884584;
      pcVar10 = s_Net_addr_80884578;
LAB_8052159c:
      FUN_80519780(0x20,pcVar10,uVar14,local_2c,pcVar5);
      uVar14 = 0xfffffff9;
    }
  }
  return uVar14;
}


/* 0x80521604 */

int FUN_80521604(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_38 [24];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0x6178),0xffffffff);
  iVar4 = param_1 * 0x10;
  iVar7 = *(int *)(param_2 + 0x68) + *(int *)(param_2 + 0x60) * 8;
  if (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x40
              + 0xa48) < iVar7) {
    iVar4 = *piVar5;
    goto LAB_80521800;
  }
  piVar3 = (int *)(*(int *)(iVar4 + -0x7f6a7890) + iVar7 * 0x10);
  if (*piVar3 != 0) {
    if ((*(ushort *)((int)piVar3 + 10) & 2) != 0) {
      iVar4 = *piVar5;
LAB_80521800:
      FUN_8055a324(*(undefined4 *)(iVar4 + 0x6178));
      return -6;
    }
    iVar6 = (iVar7 >> 3) << 3;
    iVar2 = 0;
    piVar5 = (int *)((iVar7 >> 3) * 0x80 + *(int *)(iVar4 + -0x7f6a7890));
    do {
      iVar1 = *piVar5;
      piVar5 = piVar5 + 4;
      if (iVar1 == 0) break;
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar2 < 8);
    if (7 < iVar2) {
      iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      goto LAB_80521800;
    }
    iVar2 = FUN_80598374(param_1,0xa0,0xffffffff,iVar7,auStack_38);
    if (iVar2 < 0) goto LAB_8052182c;
    iVar2 = FUN_8051b294(param_1,iVar6,auStack_38);
    iVar1 = iVar7 * 0x10;
    if (iVar2 < 0) goto LAB_8052182c;
    iVar6 = iVar6 * 0x10;
    *(undefined4 *)(iVar6 + *(int *)(iVar4 + -0x7f6a7890)) =
         *(undefined4 *)(iVar1 + *(int *)(iVar4 + -0x7f6a7890));
    *(undefined4 *)(iVar6 + *(int *)(iVar4 + -0x7f6a7890) + 4) =
         *(undefined4 *)(iVar1 + *(int *)(iVar4 + -0x7f6a7890) + 4);
    *(undefined2 *)(iVar6 + *(int *)(iVar4 + -0x7f6a7890) + 10) =
         *(undefined2 *)(iVar1 + *(int *)(iVar4 + -0x7f6a7890) + 10);
    *(undefined4 *)(iVar6 + *(int *)(iVar4 + -0x7f6a7890) + 0xc) =
         *(undefined4 *)(iVar1 + *(int *)(iVar4 + -0x7f6a7890) + 0xc);
    *(undefined2 *)(iVar6 + *(int *)(iVar4 + -0x7f6a7890) + 8) = 0;
  }
  iVar2 = FUN_8051a9d0(param_1,iVar7,param_2);
  if (-1 < iVar2) {
    FUN_8051a764(param_1,iVar7,*(undefined4 *)(param_2 + 0x2c));
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8),0xffffffff);
    if ((*(int *)(param_2 + 8) == 0) && (*(int *)(param_2 + 0x1c) == 0)) {
      iVar4 = FUN_8052118c(param_1,param_2,1);
    }
    else {
      iVar4 = FUN_805212a4(param_1,param_2,1);
    }
    iVar2 = param_1 * 0x10;
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8));
    if (iVar4 == 0) {
      return 0;
    }
    FUN_8051bbdc(param_1,iVar7);
    *(undefined4 *)(iVar7 * 0x10 + *(int *)(iVar2 + -0x7f6a7890)) = 0;
    *(int *)(iVar2 + -0x7f6a7884) = *(int *)(iVar2 + -0x7f6a7884) + -1;
    return iVar4;
  }
LAB_8052182c:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  return iVar2;
}


/* 0x805219bc */

int FUN_805219bc(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  uint local_40;
  uint local_3c [4];
  int local_2c;

  uVar7 = param_2[0x1a];
  iVar6 = 0;
  local_2c = -1;
  if (0 < (int)param_2[0x18]) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      FUN_80598374(param_1,0xa0,0xffffffff,uVar7,auStack_70);
      uVar1 = FUN_80572dbc(param_1,0xa0,auStack_70,0x94b);
      if ((*(uint *)(*piVar5 + 0x1134c) & 8) != 0) {
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_70,0x950);
        uVar1 = uVar1 | iVar2 << 9;
      }
      uVar3 = FUN_80572dbc(param_1,0xa0,auStack_70,0x1364);
      uVar4 = FUN_80572dbc(param_1,0xa0,auStack_70,0xafd);
      FUN_805730d0(param_1,0xa0,auStack_70,0x9f1,auStack_60);
      if (((*param_2 & 0x200) == 0) &&
         (iVar2 = FUN_804838e8(param_1,2,uVar4,uVar3,&local_40,local_3c), iVar2 < 0)) {
        return iVar2;
      }
      iVar2 = FUN_80559250(param_2 + 9,auStack_60,6);
      if ((iVar2 == 0) && (uVar1 == param_2[0x12])) {
        if (((*param_2 & 0x200) == 0) &&
           ((local_3c[0] == param_2[0x13] && (local_40 == param_2[0x15])))) {
          local_2c = iVar6;
          break;
        }
        if ((((*param_2 & 0x200) != 0) &&
            (((int)uVar3 >> (*(uint *)(*piVar5 + 0x121c) & 0x1f) & 1U) != 0)) &&
           ((uVar3 & (1 << (*(uint *)(*piVar5 + 0x121c) & 0x1f)) - 1U) == param_2[0x13])) {
          local_2c = iVar6;
          break;
        }
      }
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 + 8;
    } while (iVar6 < (int)param_2[0x18]);
  }
  if (local_2c == -1) {
    FUN_8055d918(0x20,s_ecmp_route_delete__path_does_not_808845b8);
    iVar2 = -7;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8),0xffffffff);
    if ((param_2[2] == 0) && (param_2[7] == 0)) {
      iVar2 = FUN_8052118c(param_1,param_2,0);
    }
    else {
      iVar2 = FUN_805212a4(param_1,param_2,0);
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a324(*(undefined4 *)(*piVar5 + *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8));
    if (iVar2 == 0) {
      iVar2 = param_2[0x18] - 1;
      FUN_8055a284(*(undefined4 *)(*piVar5 + 0x6178),0xffffffff);
      if (iVar6 < iVar2) {
        iVar6 = FUN_80598374(param_1,0xa0,0xffffffff,param_2[0x1a] + iVar2 * 8,auStack_70);
        if (iVar6 == 0) {
          iVar6 = FUN_8051b294(param_1,uVar7,auStack_70);
        }
        if (iVar6 < 0) {
          FUN_8055a324(*(undefined4 *)(*piVar5 + 0x6178));
          return iVar6;
        }
      }
      iVar2 = param_2[0x1a] + iVar2 * 8;
      FUN_8051bbdc(param_1,iVar2);
      iVar6 = param_1 * 0x10;
      *(undefined4 *)(iVar2 * 0x10 + *(int *)(iVar6 + -0x7f6a7890)) = 0;
      *(int *)(iVar6 + -0x7f6a7884) = *(int *)(iVar6 + -0x7f6a7884) + -1;
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x80521df0 */

undefined4 FUN_80521df0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 8);
  if (iVar8 == 0 && *(int *)(param_2 + 0x1c) == 0) {
    iVar8 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + *(int *)(param_1 * 0x44 + -0x7f6a7ccc) * 0x14;
    if ((*(uint *)(iVar8 + 0x10) & 0x2000000) == 0) {
      return 0;
    }
    *(uint *)(param_2 + 0x68) = (uint)*(ushort *)(iVar8 + 8);
    *(uint *)(param_2 + 0x5c) = *(byte *)(iVar8 + 0x11) >> 6 & 1;
    *(uint *)(param_2 + 0x60) = *(byte *)(iVar8 + 0x11) & 0x3f;
    uVar1 = *(ushort *)(iVar8 + 0x12);
  }
  else {
    iVar2 = FUN_80521178(param_1);
    iVar7 = 0;
    uVar6 = 0;
    if (0 < iVar2 + -1) {
      do {
        iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
        iVar3 = FUN_8051f738(param_1,iVar8,iVar7);
        iVar3 = iVar3 * 0x14 + iVar4 + uVar6 * 0x14;
        if ((*(uint *)(iVar3 + 0x10) & 0x2000000) == 0) {
          return 0;
        }
        if ((*(uint *)(iVar3 + 0x10) & 0x1000000) != 0) {
          return 0;
        }
        uVar6 = (uint)*(ushort *)(iVar3 + 4);
        iVar7 = iVar7 + 1;
        if (uVar6 == 0xffff) {
          return 0;
        }
      } while (iVar7 < iVar2 + -1);
    }
    iVar3 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + uVar6 * 0x14;
    iVar8 = FUN_8051f738(param_1,iVar8,iVar7);
    iVar2 = iVar8 * 0x14 + iVar3;
    if ((*(uint *)(iVar2 + 0x10) & 0x2000000) == 0) {
      FUN_8055d918(0x20,s__xgs_route_lookup_fails__d_808845e4,uVar6 + iVar7);
      return 0;
    }
    if ((((*(uint *)(iVar2 + 0x10) & 0x1000000) == 0) ||
        (*(int *)(param_2 + 8) != *(int *)(iVar2 + 0xc))) ||
       (*(uint *)(param_2 + 0x1c) != (uint)(*(byte *)(iVar2 + 0x10) >> 2))) {
      piVar5 = *(int **)(iVar8 * 0x14 + iVar3);
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      while (((uint)(*(byte *)(piVar5 + 3) >> 2) != *(uint *)(param_2 + 0x1c) ||
             (piVar5[2] != *(int *)(param_2 + 8)))) {
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) {
          return 0;
        }
      }
      *(uint *)(param_2 + 0x68) = (uint)*(ushort *)((int)piVar5 + 6);
      *(uint *)(param_2 + 0x5c) = *(byte *)(piVar5 + 3) >> 1 & 1;
      *(uint *)(param_2 + 0x60) = *(ushort *)(piVar5 + 3) >> 3 & 0x3f;
      *(uint *)(param_2 + 100) = (uint)piVar5[3] >> 8 & 0x7ff;
      return 1;
    }
    *(uint *)(param_2 + 0x68) = (uint)*(ushort *)(iVar2 + 8);
    *(uint *)(param_2 + 0x5c) = *(byte *)(iVar2 + 0x11) >> 6 & 1;
    *(uint *)(param_2 + 0x60) = *(byte *)(iVar2 + 0x11) & 0x3f;
    uVar1 = *(ushort *)(iVar2 + 0x12);
  }
  *(uint *)(param_2 + 100) = (uint)(uVar1 >> 5);
  return 1;
}


/* 0x8052211c */

undefined4 FUN_8052211c(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_30 [8];

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = param_1 * 0x44;
  uVar2 = (uint)*(ushort *)
                 (*(int *)(*(int *)(iVar4 + -0x7f6a7cb4) * 4 +
                          *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14);
  while( true ) {
    iVar5 = *(int *)(iVar4 + -0x7f6a7cb4) * 4;
    if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x10000) == 0) {
      uVar1 = *(ushort *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x16);
    }
    else {
      uVar1 = *(ushort *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14);
    }
    if ((int)(uint)uVar1 < (int)uVar2) break;
    if ((*(uint *)(*(int *)(*(int *)(iVar4 + -0x7f6a7cb4) * 4 +
                           *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x18) &
        1 << (uVar2 & 0x1f)) == 0) {
      uVar2 = uVar2 + 1;
    }
    else {
      if (*(char *)(*piVar6 + uVar2 + 0x8bc) != '\0') {
        FUN_805e5050(auStack_30,0,4);
        FUN_80598374(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb4),uVar2,(int)param_2 >> 3,auStack_30
                    );
        uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb4),auStack_30,0x11c);
        if (param_3 == 0) {
          uVar3 = uVar3 & ~(1 << (param_2 & 7));
        }
        else {
          uVar3 = uVar3 | 1 << (param_2 & 7);
        }
        FUN_80572de4(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb4),auStack_30,0x11c,uVar3);
        FUN_80598b78(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb4),uVar2,(int)param_2 >> 3,auStack_30
                    );
      }
      uVar2 = uVar2 + 1;
    }
  }
  return 0;
}


/* 0x80522384 */

undefined4 FUN_80522384(int param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_30 [8];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  *param_3 = 0;
  iVar3 = param_1 * 0x44;
  uVar2 = (uint)*(ushort *)
                 (*(int *)(*(int *)(iVar3 + -0x7f6a7cb4) * 4 +
                          *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x14);
  while( true ) {
    iVar4 = *(int *)(iVar3 + -0x7f6a7cb4) * 4;
    if ((**(uint **)(iVar4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) & 0x10000) == 0) {
      uVar1 = *(ushort *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x16);
    }
    else {
      uVar1 = *(ushort *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x14);
    }
    if ((int)(uint)uVar1 < (int)uVar2) break;
    if ((*(uint *)(*(int *)(*(int *)(iVar3 + -0x7f6a7cb4) * 4 +
                           *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x18) &
        1 << (uVar2 & 0x1f)) == 0) {
      uVar2 = uVar2 + 1;
    }
    else if (*(char *)(*piVar5 + uVar2 + 0x8bc) == '\0') {
      uVar2 = uVar2 + 1;
    }
    else {
      FUN_805e5050(auStack_30,0,4);
      FUN_80598374(param_1,*(undefined4 *)(iVar3 + -0x7f6a7cb4),uVar2,(int)param_2 >> 3,auStack_30);
      iVar4 = FUN_80572dbc(param_1,*(undefined4 *)(iVar3 + -0x7f6a7cb4),auStack_30,0x11c);
      uVar2 = uVar2 + 1;
      if ((iVar4 >> (param_2 & 7) & 1U) != 0) {
        *param_3 = 1;
        return 0;
      }
    }
  }
  return 0;
}


/* 0x805225a8 */

void FUN_805225a8(int param_1,uint param_2,uint *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_28 [2];

  local_28[0] = 0;
  if (param_4 < param_5) {
    iVar1 = param_4 * 0x14 + *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + (param_2 & 0xffff) * 0x14;
    do {
      if ((*(uint *)(iVar1 + 0x10) & 0x2000000) != 0) {
        if ((*(uint *)(iVar1 + 0x10) & 0x1000000) == 0) {
          if (*(short *)(iVar1 + 4) == -1) {
            FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884600);
          }
          FUN_805225a8(param_1,*(undefined2 *)(iVar1 + 4),param_3,0,0x10);
        }
        else if (((*(uint *)(iVar1 + 0xc) == param_3[2]) &&
                 ((uint)(*(byte *)(iVar1 + 0x10) >> 2) == param_3[7])) &&
                (FUN_80522384(param_1,(param_2 & 0xffff) + param_4,local_28), local_28[0] == 1)) {
          *param_3 = *param_3 | 0xc;
          return;
        }
        if ((*param_3 & 0xc) != 0) {
          return;
        }
      }
      param_4 = param_4 + 1;
      iVar1 = iVar1 + 0x14;
    } while (param_4 < param_5);
  }
  return;
}


/* 0x80522724 */

void FUN_80522724(int param_1,uint param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;

  if (param_4 < param_5) {
    iVar1 = param_4 * 0x14 + *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + (param_2 & 0xffff) * 0x14;
    do {
      if ((*(uint *)(iVar1 + 0x10) & 0x2000000) != 0) {
        if ((*(uint *)(iVar1 + 0x10) & 0x1000000) == 0) {
          if (*(short *)(iVar1 + 4) == -1) {
            FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_8088464c);
          }
          FUN_80522724(param_1,*(undefined2 *)(iVar1 + 4),param_3,0,0x10,param_6);
        }
        else if ((*(int *)(iVar1 + 0xc) == *(int *)(param_3 + 8)) &&
                ((uint)(*(byte *)(iVar1 + 0x10) >> 2) == *(uint *)(param_3 + 0x1c))) {
          FUN_8052211c(param_1,(param_2 & 0xffff) + param_4,param_6);
        }
      }
      iVar1 = iVar1 + 0x14;
      param_4 = param_4 + 1;
    } while (param_4 < param_5);
  }
  return;
}


/* 0x8052288c */

undefined4 FUN_8052288c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_40;
  undefined4 local_3c [2];
  int local_34;

  iVar7 = *(int *)(param_2 + 8);
  iVar8 = *(int *)(param_2 + 0x1c);
  if (iVar7 != 0 || iVar8 != 0) {
    iVar1 = FUN_80521178(param_1,iVar8);
    iVar6 = 0;
    uVar5 = 0;
    if (0 < iVar1 + -1) {
      local_34 = param_1 * 0x44;
      do {
        iVar4 = *(int *)(local_34 + -0x7f6a7cd0);
        iVar2 = FUN_8051f738(param_1,iVar7,iVar6);
        iVar2 = iVar2 * 0x14 + iVar4 + uVar5 * 0x14;
        if (((*(uint *)(iVar2 + 0x10) & 0x2000000) == 0) ||
           ((*(uint *)(iVar2 + 0x10) & 0x1000000) != 0)) {
          FUN_80519780(0x20,s_Invalid_offset_or_premature_fina_80884698,iVar7,iVar8,
                       s_is_found_808846c0);
          return 0xfffffff9;
        }
        uVar5 = (uint)*(ushort *)(iVar2 + 4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar1 + -1 && uVar5 != 0xffff);
    }
    if (uVar5 != 0xffff) {
      uVar3 = FUN_8051f738(param_1,iVar7,iVar6);
      FUN_805210c8(param_1,uVar5,uVar3,iVar8,iVar6,&local_40,local_3c);
      if (param_3 == 2) {
        FUN_805225a8(param_1,uVar5,param_2,local_40,local_3c[0]);
        return 0;
      }
      FUN_80522724(param_1,uVar5,param_2,local_40,local_3c[0],param_3 == 1);
    }
  }
  return 0;
}


/* 0x80522aa0 */

int FUN_80522aa0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint local_90 [2];
  uint local_88;
  uint local_84;
  undefined1 auStack_46 [6];
  uint local_40;
  uint local_3c;
  uint local_34;

  FUN_805e5050(local_90,0,0x6c);
  uVar1 = *param_2;
  iVar2 = FUN_80521df0(param_1,param_2);
  if (iVar2 == 0) {
    FUN_8055d918(0x20,s_bcm_xgs_defip_cfg_get_route_not_f_808846cc);
    iVar2 = -7;
  }
  else {
    local_88 = param_2[0x1a];
    if (local_88 == *(int *)(param_1 * 0x10 + -0x7f6a7888) - 1U) {
      *param_2 = 0x2000;
      FUN_805e4eb0(param_2 + 9,&DAT_806b5940,6);
      iVar2 = 0;
      param_2[0x13] = 0;
      param_2[0x12] = 0;
      param_2[0x15] = 0;
    }
    else {
      iVar2 = FUN_8051bce4(param_1,local_88,local_90);
      if (-1 < iVar2) {
        FUN_805e4eb0(param_2 + 9,auStack_46,6);
        *param_2 = local_90[0];
        param_2[0x13] = local_3c;
        param_2[0x12] = local_40;
        param_2[0x15] = local_34;
        param_2[0xb] = local_84;
        if (param_2[0x17] != 0) {
          *param_2 = local_90[0] | 0x4000;
        }
        *param_2 = *param_2 & 0xfffffff3;
        iVar2 = FUN_8052288c(param_1,param_2,2);
        if (iVar2 < 0) {
          FUN_8055d918(0x20,s_Error_getting_LPM_HIT_bit_808846f4);
        }
        else {
          iVar2 = 0;
          if ((uVar1 & 0x10) != 0) {
            if ((*param_2 & 0xc) != 0) {
              FUN_8052288c(param_1,param_2,0);
            }
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x80522c48 */

int FUN_80522c48(int param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined1 auStack_6e [6];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_5c;
  undefined1 auStack_48 [32];

  *param_5 = 0;
  FUN_805e5050(auStack_b8,0,0x6c);
  iVar1 = FUN_80521df0(param_1,param_2);
  if (iVar1 == 0) {
    FUN_8055d918(0x20,s_bcm_xgs_defip_ecmp_get_all_route_80884710);
    iVar1 = -7;
  }
  else if (*(int *)(param_2 + 0x5c) == 0) {
    local_b0 = *(undefined4 *)(param_2 + 0x68);
    iVar1 = FUN_8051bce4(param_1,local_b0,auStack_b8);
    if (-1 < iVar1) {
      FUN_805e4eb0(param_3 + 0xe,auStack_6e,6);
      param_3[2] = *(undefined4 *)(param_2 + 8);
      if (*(int *)(param_2 + 0x1c) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1 << (0x20U - *(int *)(param_2 + 0x1c) & 0x1f);
      }
      param_3[7] = iVar1;
      param_3[0xd] = 0;
      param_3[0xc] = local_68;
      param_3[0x11] = local_64;
      param_3[0x10] = local_5c;
      *param_3 = 0;
      iVar1 = 0;
      *param_5 = 1;
    }
  }
  else {
    iVar5 = *(int *)(param_2 + 0x68);
    iVar1 = 0;
    if (0 < *(int *)(param_2 + 0x60)) {
      do {
        if (param_4 <= iVar1) break;
        FUN_80598374(param_1,0xa0,0xffffffff,iVar5,auStack_48);
        param_3[2] = *(undefined4 *)(param_2 + 8);
        if (*(int *)(param_2 + 0x1c) == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = -1 << (0x20U - *(int *)(param_2 + 0x1c) & 0x1f);
        }
        param_3[7] = iVar2;
        FUN_805730d0(param_1,0xa0,auStack_48,0x9f1,param_3 + 0xe);
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_48,0x8cf);
        param_3[0xd] = uVar3;
        uVar4 = FUN_80572dbc(param_1,0xa0,auStack_48,0x94b);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
          iVar2 = FUN_80572dbc(param_1,0xa0,auStack_48,0x950);
          uVar4 = uVar4 | iVar2 << 9;
        }
        param_3[0xc] = uVar4;
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_48,0x1364);
        param_3[0x11] = uVar3;
        iVar5 = iVar5 + 8;
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_48,0xafd);
        param_3[0x10] = uVar3;
        *param_3 = 0x4000;
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 0x17;
      } while (iVar1 < *(int *)(param_2 + 0x60));
    }
    *param_5 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80522efc */

int FUN_80522efc(int param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;

  *(undefined2 *)(param_2 + 0x16) = 0;
  if ((param_2[0xb] == 0) && ((*param_2 & 0x2000) == 0)) {
    pcVar2 = s_Adding_routes_for_XGS_requires_n_8088473c;
  }
  else {
    iVar1 = FUN_80521df0(param_1,param_2);
    if ((*param_2 & 0x4000) == 0) {
      if (iVar1 != 0) {
        FUN_8055d918(0x20,s_Route_exists_808847ec);
        return -8;
      }
      FUN_8055d918(0x20,s_DEFIP_add_non_ecmp_route_0x_x__d_808847fc,param_2[2],param_2[7]);
LAB_8052306c:
      iVar1 = FUN_80520394(param_1,param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + 1;
      return 0;
    }
    if ((*param_2 & 0x2000) == 0) {
      if (iVar1 == 0) {
        FUN_8055d918(0x20,s_add_new_ECMP_route_808847d8);
        goto LAB_8052306c;
      }
      if (param_2[0x17] != 0) {
        if (*(int *)(param_1 * 0x44 + -0x7f6a7c9c) <= (int)param_2[0x18]) {
          FUN_8055d918(0x20,s_Too_many_ECMP_paths_MAX__d__808847a4);
          return -6;
        }
        FUN_8055d918(0x20,s_add_more_ECMP_path_808847c4);
        iVar1 = FUN_80521604(param_1,param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        return 0;
      }
      pcVar2 = s_Previous_path_not_ECMP_route_80884784;
    }
    else {
      pcVar2 = s_Conflicting_flags_set_8088476c;
    }
  }
  FUN_8055d918(0x20,pcVar2);
  return -4;
}


/* 0x805230bc */

int FUN_805230bc(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 0x50;
  *(undefined2 *)(param_2 + 0x16) = 0;
  if ((*(int *)(iVar2 + -0x7f5181a0) == 0) || (iVar1 = FUN_80521df0(param_1,param_2), iVar1 == 0)) {
    return -7;
  }
  if ((*param_2 & 0x4000) != 0) {
    if (param_2[0x17] == 0) {
      FUN_8055d918(0x20,s_DEFIP_delete_error_80884820);
      return -4;
    }
    if (1 < (int)param_2[0x18]) {
      FUN_8055d918(0x20,s_DEFIP_del_one_of_ECMP_paths_80884834);
      iVar2 = FUN_805219bc(param_1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    FUN_8055d918(0x20,s_DEFIP_del_ECMP_route_80884854);
  }
  iVar1 = FUN_805206bc(param_1,param_2);
  if (-1 < iVar1) {
    *(int *)(iVar2 + -0x7f5181a0) = *(int *)(iVar2 + -0x7f5181a0) + -1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805231dc */

undefined4 FUN_805231dc(int *param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;

  if (0 < param_2) {
    piVar2 = param_1 + param_2 * 5;
    do {
      if ((param_1[4] & 0x2000000U) != 0) {
        if ((((param_1[4] & 0x1000000U) != 0) && (param_1[3] == param_3)) &&
           (*(byte *)(param_1 + 4) >> 2 == param_4)) {
          return 1;
        }
        for (piVar1 = (int *)*param_1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
          if ((piVar1[2] == param_3) && (*(byte *)(piVar1 + 3) >> 2 == param_4)) {
            return 1;
          }
        }
      }
      param_1 = param_1 + 5;
    } while ((int)param_1 < (int)piVar2);
  }
  return 0;
}


/* 0x80523284 */

undefined4 FUN_80523284(int param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_48 [8];
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c;
  uint local_38;
  code *local_2c;

  iVar8 = *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  local_2c = param_2;
  if (iVar8 < *(int *)(param_1 * 0x44 + -0x7f6a7cac)) {
    do {
      iVar5 = 0;
      piVar6 = (int *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar8 * 0x14);
      uVar2 = FUN_8051c770(param_1,iVar8);
      piVar4 = piVar6;
      do {
        if ((piVar4[4] & 0x2000000U) != 0) {
          if ((((piVar4[4] & 0x1000000U) != 0) && (uVar2 <= *(byte *)(piVar4 + 4) >> 2)) &&
             (iVar3 = FUN_805231dc(piVar6,iVar5,piVar4[3],*(byte *)(piVar4 + 4) >> 2), iVar3 == 0))
          {
            local_3c = piVar4[3];
            local_40 = *(undefined2 *)(piVar4 + 2);
            local_3e = *(undefined2 *)((int)piVar4 + 10);
            local_38 = local_38 & 0x380001f | (uint)(*(byte *)(piVar4 + 4) >> 2) << 0x1a |
                       (*(byte *)((int)piVar4 + 0x11) >> 6 & 1) << 0x16 |
                       (*(byte *)((int)piVar4 + 0x11) & 0x3f) << 0x10 |
                       *(ushort *)((int)piVar4 + 0x12) & 0xffe0;
            iVar3 = (*local_2c)(param_1,auStack_48,param_3);
            if (iVar3 < 0) {
              return 0;
            }
          }
          piVar7 = (int *)*piVar4;
          while (piVar1 = piVar7, piVar1 != (int *)0x0) {
            piVar7 = (int *)*piVar1;
            if ((uVar2 <= *(byte *)(piVar1 + 3) >> 2) &&
               (iVar3 = FUN_805231dc(piVar6,iVar5,piVar1[2],*(byte *)(piVar1 + 3) >> 2), iVar3 == 0)
               ) {
              local_3c = piVar1[2];
              local_40 = *(undefined2 *)((int)piVar1 + 6);
              local_3e = *(undefined2 *)(piVar1 + 1);
              local_38 = local_38 & 0x380001f | (uint)(*(byte *)(piVar1 + 3) >> 2) << 0x1a |
                         (*(byte *)(piVar1 + 3) >> 1 & 1) << 0x16 |
                         (*(ushort *)(piVar1 + 3) >> 3 & 0x3f) << 0x10 |
                         (uint)piVar1[3] >> 3 & 0xffe0;
              iVar3 = (*local_2c)(param_1,auStack_48,param_3);
              if (iVar3 < 0) {
                return 0;
              }
            }
          }
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 5;
      } while (iVar5 < 0x10);
      iVar8 = iVar8 + 0x10;
    } while (iVar8 < *(int *)(param_1 * 0x44 + -0x7f6a7cac));
  }
  iVar8 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + *(int *)(param_1 * 0x44 + -0x7f6a7ccc) * 0x14;
  if ((*(uint *)(iVar8 + 0x10) & 0x2000000) != 0) {
    local_3c = 0;
    local_40 = *(undefined2 *)(iVar8 + 8);
    local_3e = *(undefined2 *)(iVar8 + 10);
    local_38 = local_38 & 0x380001f | (*(byte *)(iVar8 + 0x11) >> 6 & 1) << 0x16 |
               (*(byte *)(iVar8 + 0x11) & 0x3f) << 0x10 | *(ushort *)(iVar8 + 0x12) & 0xffe0;
    (*local_2c)(param_1,auStack_48,param_3);
  }
  return 0;
}


/* 0x80523690 */

/* WARNING: Removing unreachable block (ram,0x805237b4) */

int FUN_80523690(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_f48 [2];
  undefined4 local_f40;
  uint local_f2c;
  uint local_ee0;
  undefined1 auStack_ed0 [16];
  undefined1 auStack_ec0 [8];
  undefined4 local_eb8 [5];
  uint local_ea4 [2];
  undefined1 auStack_e9c [8];
  undefined4 local_e94 [7];
  int local_e78 [913];
  int *local_34;

  if (((*(uint *)(param_2 + 0x10) & 0x400000) != 0) && (1 < (*(byte *)(param_2 + 0x11) & 0x3f))) {
    iVar4 = (*(byte *)(param_2 + 0x11) & 0x3f) - 1;
    uVar5 = 0;
    if (-1 < iVar4) {
      local_34 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar6 = 0;
      do {
        FUN_80598374(param_1,0xa0,0xffffffff,(uint)*(ushort *)(param_2 + 8) + iVar4 * 8,auStack_ed0)
        ;
        if (param_4 == 0) {
          uVar1 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x94b);
          if ((*(uint *)(*local_34 + 0x1134c) & 8) != 0) {
            iVar2 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x950);
            uVar1 = uVar1 | iVar2 << 9;
          }
          if (uVar1 == param_3) {
LAB_8052381c:
            *(undefined4 *)((int)local_eb8 + iVar6) = *(undefined4 *)(param_2 + 0xc);
            *(uint *)((int)local_ea4 + iVar6) = (uint)(*(byte *)(param_2 + 0x10) >> 2);
            *(uint *)((int)local_e78 + iVar6 + 0x1c) = (uint)(*(ushort *)(param_2 + 0x12) >> 5);
            *(uint *)((int)local_e78 + iVar6 + 0x20) = (uint)*(ushort *)(param_2 + 8);
            FUN_805730d0(param_1,0xa0,auStack_ed0,0x9f1,auStack_e9c + iVar6);
            *(undefined4 *)((int)local_e94 + iVar6) = 0;
            *(undefined4 *)((int)local_e78 + iVar6) = 0xffffffff;
            *(undefined4 *)((int)local_e78 + iVar6 + 4) = 0xffffffff;
            *(undefined4 *)((int)local_e78 + iVar6 + 0xc) = 0xffffffff;
            iVar2 = (*(byte *)(param_2 + 0x11) & 0x3f) - uVar5;
            uVar5 = uVar5 + 1;
            *(int *)((int)local_e78 + iVar6 + 0x18) = iVar2;
            iVar6 = iVar6 + 0x74;
          }
        }
        else {
          uVar1 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x94b);
          if ((*(uint *)(*local_34 + 0x1134c) & 8) != 0) {
            iVar2 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x950);
            uVar1 = uVar1 | iVar2 << 9;
          }
          if (uVar1 != param_3) goto LAB_8052381c;
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    if (uVar5 == 0) {
      return 0;
    }
    if (uVar5 < (*(byte *)(param_2 + 0x11) & 0x3f)) {
      iVar4 = 0;
      if ((int)uVar5 < 1) {
        return 0;
      }
      puVar3 = auStack_ec0;
      do {
        iVar6 = FUN_805219bc(param_1,puVar3);
        iVar4 = iVar4 + 1;
        if (iVar6 < 0) {
          return iVar6;
        }
        puVar3 = puVar3 + 0x74;
      } while (iVar4 < (int)uVar5);
      return 0;
    }
    if (uVar5 == (*(byte *)(param_2 + 0x11) & 0x3f)) {
      iVar4 = 1;
      iVar6 = param_1 * 0x10;
      if (1 < (int)uVar5) {
        do {
          iVar2 = (uint)*(ushort *)(param_2 + 8) + iVar4 * 8;
          FUN_8051bbdc(param_1,iVar2);
          *(undefined4 *)(iVar2 * 0x10 + *(int *)(iVar6 + -0x7f6a7890)) = 0;
          iVar4 = iVar4 + 1;
          *(int *)(iVar6 + -0x7f6a7884) = *(int *)(iVar6 + -0x7f6a7884) + -1;
        } while (iVar4 < (int)uVar5);
      }
    }
    goto LAB_80523ae0;
  }
  if ((*(uint *)(param_2 + 0x10) & 0x400000) == 0) {
    if (param_4 == 0) {
      uVar5 = (uint)*(ushort *)(param_2 + 10);
      goto joined_r0x80523ab0;
    }
    uVar5 = (uint)*(ushort *)(param_2 + 10);
  }
  else {
    FUN_80598374(param_1,0xa0,0xffffffff,*(undefined2 *)(param_2 + 8),auStack_ed0);
    if (param_4 == 0) {
      uVar5 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x94b);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
        iVar4 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x950);
        uVar5 = uVar5 | iVar4 << 9;
      }
joined_r0x80523ab0:
      if (uVar5 != param_3) {
        return 0;
      }
      goto LAB_80523ae0;
    }
    uVar5 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x94b);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
      if (uVar5 == param_3) {
        return 0;
      }
      goto LAB_80523ae0;
    }
    iVar4 = FUN_80572dbc(param_1,0xa0,auStack_ed0,0x950);
    uVar5 = uVar5 | iVar4 << 9;
  }
  if (uVar5 == param_3) {
    return 0;
  }
LAB_80523ae0:
  FUN_805e5050(local_f48,0,0x74);
  local_f40 = *(undefined4 *)(param_2 + 0xc);
  local_f2c = (uint)(*(byte *)(param_2 + 0x10) >> 2);
  if ((*(uint *)(param_2 + 0x10) & 0x400000) != 0) {
    local_f48[0] = 0x4000;
  }
  local_ee0 = (uint)*(ushort *)(param_2 + 8);
  iVar4 = FUN_805206bc(param_1,local_f48);
  if (-1 < iVar4) {
    iVar4 = 0;
    *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + -1;
  }
  return iVar4;
}


/* 0x80523b8c */

void FUN_80523b8c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80519780(0x20,s__xgs_defip_del_by_intf_cb__8088486c,*(undefined4 *)(param_2 + 0xc),
               *(byte *)(param_2 + 0x10) >> 2,&DAT_80884888);
  FUN_80523690(param_1,param_2,param_3,0);
  return;
}


/* 0x80523c04 */

void FUN_80523c04(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80519780(0x20,s__xgs_defip_del_not_intf_cb__8088488c,*(undefined4 *)(param_2 + 0xc),
               *(byte *)(param_2 + 0x10) >> 2,&DAT_808848ac);
  FUN_80523690(param_1,param_2,param_3,1);
  return;
}


/* 0x80523c7c */

undefined4 FUN_80523c7c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 auStack_40 [24];

  piVar5 = *(int **)(param_1 * 0x44 + -0x7f6a7cc8);
  iVar7 = 0;
  if (piVar5 != (int *)0x0) {
    do {
      FUN_80598374(param_1,0xa0,0xffffffff,*(undefined2 *)((int)piVar5 + 6),auStack_40);
      if (param_3 == 0) {
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
        if (iVar2 == param_2) {
          iVar7 = iVar7 + 1;
        }
      }
      else {
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
        if (iVar2 != param_2) {
          iVar7 = iVar7 + 1;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  puVar3 = (undefined2 *)FUN_80559af0((iVar7 + 1) * 2,s_vlist_808848b0);
  if (puVar3 == (undefined2 *)0x0) {
    return 0xfffffffe;
  }
  iVar2 = 0;
  if (*(int *)(param_1 * 0x44 + -0x7f6a7cc4) != 0) {
    FUN_80598374(param_1,0xa0,0xffffffff,0,auStack_40);
    if (param_3 == 0) {
      iVar4 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
      if (iVar4 != param_2) goto LAB_80523df4;
    }
    else {
      iVar4 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
      if (iVar4 == param_2) goto LAB_80523df4;
    }
    *puVar3 = 0;
    iVar2 = 1;
    iVar7 = iVar7 + 1;
  }
LAB_80523df4:
  piVar5 = *(int **)(param_1 * 0x44 + -0x7f6a7cc8);
  if (piVar5 != (int *)0x0) {
    puVar6 = puVar3 + iVar2;
    do {
      FUN_80598374(param_1,0xa0,0xffffffff,*(undefined2 *)((int)piVar5 + 6),auStack_40);
      if (param_3 == 0) {
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
        if (iVar2 == param_2) {
LAB_80523e6c:
          *puVar6 = *(undefined2 *)(piVar5 + 1);
          puVar6 = puVar6 + 1;
        }
      }
      else {
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_40,0x94b);
        if (iVar2 != param_2) goto LAB_80523e6c;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  iVar2 = 0;
  if (0 < iVar7) {
    puVar6 = puVar3;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      iVar2 = iVar2 + 1;
      FUN_8051feb0(param_1,uVar1);
    } while (iVar2 < iVar7);
  }
  FUN_80559be4(puVar3);
  return 0;
}


/* 0x80523eec */

undefined4 FUN_80523eec(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  if (*(int *)(param_2 + 0x48) < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    uVar1 = 0;
    if (0 < *(int *)(param_1 * 0x50 + -0x7f5181a0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
      if (param_3 == 0) {
        uVar1 = *(undefined4 *)(param_2 + 0x48);
        pcVar2 = FUN_80523b8c;
      }
      else {
        uVar1 = *(undefined4 *)(param_2 + 0x48);
        pcVar2 = FUN_80523c04;
      }
      FUN_80523284(param_1,pcVar2,uVar1);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x80523fd8 */

int FUN_80523fd8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_28 [16];

  iVar2 = param_1 * 0x50;
  iVar1 = 0;
  if (*(int *)(iVar2 + -0x7f5181a0) != 0) {
    iVar1 = 0;
    if (0 < *(int *)(iVar2 + -0x7f518198)) {
      iVar4 = param_1 * 0x10;
      do {
        puVar3 = (undefined4 *)(*(int *)(iVar4 + -0x7f6a7890) + iVar1 * 0x10);
        if ((*(ushort *)((int)puVar3 + 10) & 2) != 0) {
          if ((*(ushort *)((int)puVar3 + 10) & 1) == 0) {
            puVar3[3] = 0;
            *puVar3 = 0;
            *(int *)(iVar4 + -0x7f6a7884) = *(int *)(iVar4 + -0x7f6a7884) + -1;
            FUN_8051bbdc(param_1,iVar1);
          }
          else {
            puVar3[3] = 1;
            *(ushort *)((int)puVar3 + 10) = *(ushort *)((int)puVar3 + 10) & 0xfffd;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(iVar2 + -0x7f518198));
    }
    iVar1 = FUN_8051cc30(param_1,auStack_28);
    if (-1 < iVar1) {
      FUN_8051ca10(param_1,0);
      iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7ca8);
      iVar2 = iVar1 + 0x1f;
      if (iVar2 < 0) {
        iVar2 = iVar1 + 0x3e;
      }
      FUN_805e5050(*(undefined4 *)(param_1 * 0x44 + -0x7f6a7cbc),0,(iVar2 >> 5) << 2);
      *(undefined4 *)(param_1 * 0x50 + -0x7f5181a0) = 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80524164 */

int FUN_80524164(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint local_f0 [2];
  undefined4 local_e8;
  int local_d4;
  undefined4 local_c0;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_90 [2];
  undefined4 local_88;
  uint local_74;
  undefined1 auStack_6c [36];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;

  param_3[4] = param_3[4] + 1;
  local_88 = *(undefined4 *)(param_2 + 0xc);
  local_90[0] = 0x8000;
  local_74 = (uint)(*(byte *)(param_2 + 0x10) >> 2);
  iVar1 = FUN_80522aa0(param_1,local_90);
  if (iVar1 < 0) {
    FUN_8055d918(0x20,s_Error_getting_LPM_HIT_bit_808848b8);
  }
  else if ((local_90[0] & 0xc) == 0) {
    FUN_8048945c(local_f0);
    local_e8 = local_88;
    if (local_74 == 0) {
      local_d4 = 0;
    }
    else {
      local_d4 = -1 << (0x20 - local_74 & 0x1f);
    }
    local_f0[0] = local_90[0];
    local_ac = local_44;
    local_c0 = local_48;
    local_b0 = local_3c;
    FUN_805e4eb0(auStack_b8,auStack_6c,6);
    iVar1 = FUN_805230bc(param_1,local_90);
    if (-1 < iVar1) {
      if (*param_3 != 0) {
        (*(code *)*param_3)(param_1,param_3[4] + -1,local_f0,0);
      }
      iVar1 = 0;
    }
  }
  else {
    FUN_8052288c(param_1,local_90,0);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805242c4 */

undefined4 FUN_805242c4(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_28 [6];

  FUN_805e5050(local_28,0,0x18);
  local_28[0] = param_2;
  FUN_80523284(param_1,FUN_80524164,local_28);
  return 0;
}


/* 0x80524320 */

int FUN_80524320(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_110 [2];
  undefined4 local_108;
  uint local_f4;
  undefined1 auStack_ec [36];
  uint local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  undefined1 auStack_98 [16];
  uint local_88 [2];
  undefined4 local_80;
  int local_6c;
  uint local_58;
  undefined1 auStack_50 [8];
  undefined4 local_48;
  undefined4 local_44;

  iVar1 = param_3[4];
  param_3[4] = iVar1 + 1;
  if (iVar1 < param_3[2]) {
    iVar1 = 0;
  }
  else {
    local_108 = *(undefined4 *)(param_2 + 0xc);
    local_110[0] = 0x8000;
    local_f4 = (uint)(*(byte *)(param_2 + 0x10) >> 2);
    iVar1 = FUN_80522aa0(param_1,local_110);
    if (-1 < iVar1) {
      FUN_8048945c(local_88);
      if (local_110[0] == 0x2000) {
        FUN_805e5050(auStack_50,0,6);
        local_44 = 0xffffffff;
        local_58 = 0;
        local_48 = 0;
      }
      else {
        FUN_805e4eb0(auStack_50,auStack_ec,6);
        local_44 = local_c4;
        local_58 = local_c8;
        local_48 = local_bc;
      }
      local_80 = *(undefined4 *)(param_2 + 0xc);
      if ((*(uint *)(param_2 + 0x10) & 0xfc000000) == 0) {
        local_6c = 0;
      }
      else {
        local_6c = -1 << (0x20 - (*(byte *)(param_2 + 0x10) >> 2) & 0x1f);
      }
      local_88[0] = local_110[0];
      if (*param_3 != 0) {
        if ((local_110[0] & 0x4000) == 0) {
          (*(code *)*param_3)(param_1,param_3[4] + -1,local_88,param_3[1]);
        }
        else {
          (*(code *)*param_3)(param_1,param_3[4] + -1,local_88,param_3[1]);
          uVar3 = 1;
          if (1 < (*(byte *)(param_2 + 0x11) & 0x3f)) {
            do {
              FUN_80598374(param_1,0xa0,0xffffffff,(uint)*(ushort *)(param_2 + 8) + uVar3 * 8,
                           auStack_98);
              FUN_805730d0(param_1,0xa0,auStack_98,0x9f1,auStack_50);
              uVar2 = FUN_80572dbc(param_1,0xa0,auStack_98,0x94b);
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
                iVar1 = FUN_80572dbc(param_1,0xa0,auStack_98,0x950);
                uVar2 = uVar2 | iVar1 << 9;
              }
              local_58 = uVar2;
              local_44 = FUN_80572dbc(param_1,0xa0,auStack_98,0x1364);
              local_48 = FUN_80572dbc(param_1,0xa0,auStack_98,0xafd);
              local_88[0] = 0x4000;
              (*(code *)*param_3)(param_1,param_3[4] + -1,local_88,param_3[1]);
              uVar3 = uVar3 + 1;
            } while (uVar3 < (*(byte *)(param_2 + 0x11) & 0x3f));
          }
        }
      }
      iVar1 = -(uint)(param_3[3] < param_3[4]);
    }
  }
  return iVar1;
}


/* 0x805245ec */

undefined4
FUN_805245ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;

  local_80 = 0;
  local_8c = param_5;
  local_90 = param_4;
  local_88 = param_2;
  local_84 = param_3;
  FUN_80523284(param_1,FUN_80524320,&local_90);
  return 0;
}


/* 0x8052462c */

undefined4 FUN_8052462c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_80 [2];
  uint local_78;
  undefined1 auStack_36 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;

  FUN_805e5050(local_80,0,0x6c);
  if (*(int *)(param_3 + 0x10) < *(int *)(param_3 + 8)) {
    uVar1 = 0;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
  }
  else {
    local_78 = (uint)*(ushort *)(param_2 + 8);
    iVar2 = FUN_8051bce4(param_1,local_78,local_80);
    uVar1 = 0xffffffff;
    if (-1 < iVar2) {
      FUN_805e4eb0(*(int *)(param_3 + 0x14) + 0x38,auStack_36,6);
      **(undefined4 **)(param_3 + 0x14) = local_80[0];
      *(undefined4 *)(*(int *)(param_3 + 0x14) + 0x44) = local_2c;
      *(undefined4 *)(*(int *)(param_3 + 0x14) + 0x30) = local_30;
      *(undefined4 *)(*(int *)(param_3 + 0x14) + 0x40) = local_24;
      *(undefined4 *)(*(int *)(param_3 + 0x14) + 8) = *(undefined4 *)(param_2 + 0xc);
      if ((*(uint *)(param_2 + 0x10) & 0xfc000000) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = -1 << (0x20 - (*(byte *)(param_2 + 0x10) >> 2) & 0x1f);
      }
      *(int *)(*(int *)(param_3 + 0x14) + 0x1c) = iVar2;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80524750 */

undefined4 FUN_80524750(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_20 [8];
  int local_18;
  undefined4 local_10;
  undefined4 local_c;

  uVar1 = 0xfffffffc;
  if (param_2 <= *(int *)(param_1 * 0x50 + -0x7f5181a0)) {
    local_10 = 0;
    local_18 = param_2;
    local_c = param_3;
    FUN_80523284(param_1,FUN_8052462c,auStack_20);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805247b0 */

uint FUN_805247b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;

  param_1 = param_1 * 0x44;
  uVar2 = 0xffff;
  if (*(int *)(param_1 + -0x7f6a7ca4) != *(int *)(param_1 + -0x7f6a7ca8)) {
    uVar1 = *(uint *)(param_1 + -0x7f6a7cb0);
    do {
      uVar2 = uVar1 + 0x10;
      if (*(int *)(param_1 + -0x7f6a7cac) <= (int)uVar2) {
        return 0xffff;
      }
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar1 + 0x20f;
      }
      puVar4 = (uint *)(((int)uVar3 >> 9) * 4 + *(int *)(param_1 + -0x7f6a7cbc));
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar1 + 0x1f;
      }
      uVar3 = 1 << ((int)uVar3 >> 4 & 0x1fU);
      uVar1 = uVar2;
    } while ((*puVar4 & uVar3) != 0);
    *puVar4 = *puVar4 | uVar3;
    *(int *)(param_1 + -0x7f6a7ca4) = *(int *)(param_1 + -0x7f6a7ca4) + 1;
    uVar2 = uVar2 & 0xffff;
  }
  return uVar2;
}


/* 0x805248b0 */

void FUN_805248b0(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_2 & 0xffff;
  if ((param_2 & 0xf) != 0) {
    FUN_800ee044(s_Assertion_failed__lpm_blk_idx___L_808848d4);
  }
  iVar4 = 0;
  param_1 = param_1 * 0x44;
  iVar2 = *(int *)(param_1 + -0x7f6a7cd0);
  puVar1 = (uint *)((uVar5 >> 9) * 4 + *(int *)(param_1 + -0x7f6a7cbc));
  *puVar1 = *puVar1 & ~(1 << (uVar5 >> 4 & 0x1f));
  puVar3 = (undefined4 *)(iVar2 + uVar5 * 0x14);
  *(int *)(param_1 + -0x7f6a7ca4) = *(int *)(param_1 + -0x7f6a7ca4) + -1;
  do {
    if ((puVar3[4] & 0x2000000) != 0) {
      *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) & 0xfd;
      *(int *)(param_1 + -0x7f6a7ca0) = *(int *)(param_1 + -0x7f6a7ca0) + -1;
    }
    *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) & 0xfe;
    *(undefined2 *)(puVar3 + 1) = 0xffff;
    *(undefined2 *)(puVar3 + 2) = 0xffff;
    *(undefined2 *)((int)puVar3 + 10) = 0;
    puVar3[3] = 0xffffffff;
    *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) & 3 | 0x84;
    *puVar3 = 0;
    *(undefined2 *)((int)puVar3 + 6) = 0xffff;
    *(byte *)((int)puVar3 + 0x11) = *(byte *)((int)puVar3 + 0x11) & 0xbf;
    *(byte *)((int)puVar3 + 0x11) = *(byte *)((int)puVar3 + 0x11) & 0xc0;
    iVar4 = iVar4 + 1;
    *(ushort *)((int)puVar3 + 0x12) = *(ushort *)((int)puVar3 + 0x12) | 0xffe0;
    puVar3 = puVar3 + 5;
  } while (iVar4 < 0x10);
  return;
}


/* 0x80524a28 */

undefined4 FUN_80524a28(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  if ((param_2 & 0xf) != 0) {
    FUN_800ee044(s_Assertion_failed__lpm_blk_idx___L_80884920);
  }
  iVar3 = 1;
  piVar2 = (int *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + param_2 * 0x14);
  piVar1 = piVar2;
  do {
    piVar1 = piVar1 + 5;
    if (*piVar2 != *piVar1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return 1;
}


/* 0x80524ac4 */

undefined4 * FUN_80524ac4(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;

  bVar5 = false;
  puVar1 = *(undefined4 **)(param_1 * 0x44 + -0x7f6a7c94);
  puVar2 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
    do {
      puVar4 = puVar1;
      if (*(short *)(puVar4 + 1) == param_2) {
        bVar5 = true;
        puVar2 = puVar4;
        puVar4 = puVar3;
        break;
      }
      puVar2 = (undefined4 *)*puVar4;
      puVar1 = puVar2;
      puVar3 = puVar4;
    } while (puVar2 != (undefined4 *)0x0);
  }
  if (bVar5) {
    param_1 = param_1 * 0x44;
    if (puVar2 == *(undefined4 **)(param_1 + -0x7f6a7c90)) {
      *(undefined4 **)(param_1 + -0x7f6a7c90) = puVar4;
    }
    if (puVar4 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + -0x7f6a7c94) = *puVar2;
    }
    else {
      *puVar4 = *puVar2;
    }
  }
  else {
    FUN_8055d918(0x20,s_LPM_entry_not_found_in_update_li_8088496c);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


/* 0x80524b9c */

undefined4 FUN_80524b9c(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_2 & 0xffff) == 0xffff) {
    uVar1 = 0xfffffffc;
    *param_3 = 0xffff;
    *param_4 = 0;
  }
  else {
    *param_3 = param_2 & 0xfff0;
    *param_4 = param_2 & 0xf;
  }
  return uVar1;
}


/* 0x80524bd8 */

void FUN_80524bd8(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 local_40;
  undefined4 local_3c [2];
  int local_34;
  uint local_30;

  local_34 = param_1 * 0x44;
  piVar15 = *(int **)(local_34 + -0x7f6a7c94);
  local_3c[0] = 0;
  if (piVar15 != (int *)0x0) {
    do {
      bVar1 = true;
      uVar13 = 0;
      bVar2 = false;
      uVar14 = 0;
      piVar5 = *(int **)(local_34 + -0x7f6a7cd0);
      piVar4 = piVar5 + (uint)*(ushort *)(piVar15 + 1) * 5;
      uVar12 = 0;
      if (*(short *)((int)piVar4 + 6) == -1) {
        if (piVar4 != piVar5) {
          FUN_800ee044(s_Assertion_failed__lpmp____L3_LPM_80884a70);
        }
      }
      else {
        piVar5 = piVar5 + (uint)*(ushort *)((int)piVar4 + 6) * 5;
        if (*(short *)(piVar5 + 1) != *(short *)(piVar15 + 1)) {
          FUN_800ee044(s_Assertion_failed__parent_>forwar_80884990);
        }
        FUN_80524b9c(param_1,*(undefined2 *)((int)piVar4 + 6),&local_40,local_3c);
        uVar3 = FUN_8051c770(param_1,local_40);
        uVar7 = 0;
        piVar6 = piVar4;
        do {
          if ((piVar6[4] & 0x2000000U) != 0) {
            uVar12 = uVar12 | 1 << (uVar7 & 0x1f);
          }
          if ((piVar6[4] & 0x1000000U) != 0) {
            uVar14 = uVar14 | 1 << (uVar7 & 0x1f);
          }
          if (*piVar6 != 0) {
            uVar13 = uVar13 | 1 << (uVar7 & 0x1f);
          }
          if (((((*(short *)(piVar4 + 2) != *(short *)(piVar6 + 2)) ||
                (*(short *)((int)piVar4 + 10) != *(short *)((int)piVar6 + 10))) ||
               (piVar4[3] != piVar6[3])) ||
              (((piVar4[4] & 0xfc000000U) != (piVar6[4] & 0xfc000000U) ||
               ((piVar4[4] & 0x400000U) != (piVar6[4] & 0x400000U))))) ||
             (((piVar4[4] & 0x3f0000U) != (piVar6[4] & 0x3f0000U) ||
              ((piVar4[4] & 0xffe0U) != (piVar6[4] & 0xffe0U))))) {
            bVar1 = false;
          }
          uVar7 = uVar7 + 1;
          piVar6 = piVar6 + 5;
        } while ((int)uVar7 < 0x10);
        if (uVar12 == 0) {
          *(byte *)(piVar5 + 4) = *(byte *)(piVar5 + 4) & 0xfd;
          *(undefined2 *)(piVar5 + 1) = 0xffff;
          *piVar5 = 0;
          *(int *)(local_34 + -0x7f6a7ca0) = *(int *)(local_34 + -0x7f6a7ca0) + -1;
          uVar10 = *(undefined2 *)(piVar15 + 1);
          uVar11 = *(undefined2 *)((int)piVar4 + 6);
          pcVar8 = s_1_collapse_node__d_to_parent__d_808849dc;
LAB_80525084:
          bVar2 = true;
          FUN_8055d918(0x20,pcVar8,uVar10,uVar11);
          FUN_80520144(param_1,local_40,local_3c[0]);
        }
        else if (uVar12 == 0xffff && uVar14 == 0xffff) {
          if (uVar13 == 0) {
            if (bVar1) {
              *(undefined2 *)(piVar5 + 2) = *(undefined2 *)(piVar4 + 2);
              *(undefined2 *)((int)piVar5 + 10) = *(undefined2 *)((int)piVar4 + 10);
              *(byte *)(piVar5 + 4) = *(byte *)(piVar5 + 4) & 3 | *(byte *)(piVar4 + 4) & 0xfc;
              piVar5[3] = piVar4[3];
              *(byte *)((int)piVar5 + 0x11) =
                   *(byte *)((int)piVar5 + 0x11) & 0xbf | *(byte *)((int)piVar4 + 0x11) & 0x40;
              *(byte *)((int)piVar5 + 0x11) =
                   *(byte *)((int)piVar5 + 0x11) & 0xc0 | *(byte *)((int)piVar4 + 0x11) & 0x3f;
              *(ushort *)((int)piVar5 + 0x12) =
                   *(ushort *)((int)piVar5 + 0x12) & 0x1f | *(ushort *)((int)piVar4 + 0x12) & 0xffe0
              ;
              *(undefined2 *)(piVar5 + 1) = 0xffff;
              *(byte *)(piVar5 + 4) = *(byte *)(piVar5 + 4) | 1;
              if ((*piVar5 != 0) && (iVar9 = *piVar5, uVar3 <= *(byte *)(iVar9 + 0xc) >> 2)) {
                FUN_80519780(0x20,s_Free_backup_1_80884a00,*(undefined4 *)(iVar9 + 8),
                             *(byte *)(iVar9 + 0xc) >> 2,&DAT_80884a10);
                FUN_80559be4(*piVar5);
                *piVar5 = 0;
              }
              uVar10 = *(undefined2 *)(piVar15 + 1);
              uVar11 = *(undefined2 *)((int)piVar4 + 6);
              pcVar8 = s_2_collapse_node__d_to_parent__d_80884a14;
              goto LAB_80525084;
            }
          }
          else if ((uVar13 == 0xffff) && (bVar1)) {
            local_30 = uVar3;
            iVar9 = FUN_80524a28(param_1,*(undefined2 *)(piVar15 + 1));
            if (iVar9 != 0) {
              *(undefined2 *)(piVar5 + 2) = *(undefined2 *)(piVar4 + 2);
              *(undefined2 *)((int)piVar5 + 10) = *(undefined2 *)((int)piVar4 + 10);
              *(byte *)(piVar5 + 4) = *(byte *)(piVar5 + 4) & 3 | *(byte *)(piVar4 + 4) & 0xfc;
              piVar5[3] = piVar4[3];
              *(byte *)((int)piVar5 + 0x11) =
                   *(byte *)((int)piVar5 + 0x11) & 0xbf | *(byte *)((int)piVar4 + 0x11) & 0x40;
              *(byte *)((int)piVar5 + 0x11) =
                   *(byte *)((int)piVar5 + 0x11) & 0xc0 | *(byte *)((int)piVar4 + 0x11) & 0x3f;
              *(ushort *)((int)piVar5 + 0x12) =
                   *(ushort *)((int)piVar5 + 0x12) & 0x1f | *(ushort *)((int)piVar4 + 0x12) & 0xffe0
              ;
              *(undefined2 *)(piVar5 + 1) = 0xffff;
              *(byte *)(piVar5 + 4) = *(byte *)(piVar5 + 4) | 1;
              if ((*piVar5 != 0) && (iVar9 = *piVar5, local_30 <= *(byte *)(iVar9 + 0xc) >> 2)) {
                FUN_80519780(0x20,s_Free_backup_2_80884a38,*(undefined4 *)(iVar9 + 8),
                             *(byte *)(iVar9 + 0xc) >> 2,&DAT_80884a48);
                FUN_80559be4(*piVar5);
              }
              *piVar5 = *piVar4;
              uVar10 = *(undefined2 *)(piVar15 + 1);
              uVar11 = *(undefined2 *)((int)piVar4 + 6);
              pcVar8 = s_3_collapse_node__d_to_parent__d_80884a4c;
              goto LAB_80525084;
            }
          }
        }
        iVar9 = 0;
        if (bVar2) {
          do {
            *piVar4 = 0;
            iVar9 = iVar9 + 1;
            piVar4 = piVar4 + 5;
          } while (iVar9 < 0x10);
          FUN_80520144(param_1,*(undefined2 *)(piVar15 + 1),0x10);
          FUN_805248b0(param_1,*(undefined2 *)(piVar15 + 1));
        }
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
  return;
}


/* 0x80525138 */

void FUN_80525138(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)*param_1;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    do {
      puVar1 = puVar2;
      puVar2 = puVar1;
      if (*(byte *)(puVar1 + 3) >> 2 <= *(byte *)(param_2 + 3) >> 2) break;
      puVar2 = (undefined4 *)*puVar1;
      puVar3 = puVar1;
    } while (puVar2 != (undefined4 *)0x0);
    if ((puVar2 != (undefined4 *)0x0) && ((puVar2[3] & 0xfc000000) == (param_2[3] & 0xfc000000))) {
      if (puVar2[2] == param_2[2]) {
        return;
      }
      FUN_800ee044(s_Assertion_failed__cur_>ip_addr___80884ab8);
      return;
    }
  }
  if (puVar3 == (undefined4 *)0x0) {
    *param_2 = *param_1;
    *param_1 = param_2;
  }
  else {
    *param_2 = *puVar3;
    *puVar3 = param_2;
  }
  return;
}


/* 0x80525200 */

int FUN_80525200(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  bVar1 = false;
  piVar4 = (int *)*param_1;
  piVar3 = (undefined4 *)0x0;
  do {
    piVar2 = piVar4;
    if (piVar2 == (int *)0x0) {
LAB_80525244:
      piVar4 = (int *)0;
      if (bVar1) {
        piVar4 = piVar2;
        if (piVar3 == (undefined4 *)0x0) {
          *param_1 = *piVar2;
        }
        else {
          *piVar3 = *piVar2;
        }
      }
      return (int)piVar4;
    }
    if (((uint)(*(byte *)(piVar2 + 3) >> 2) == *(uint *)(param_2 + 0x1c)) &&
       (piVar2[2] == *(int *)(param_2 + 8))) {
      bVar1 = true;
      goto LAB_80525244;
    }
    piVar4 = (int *)*piVar2;
    piVar3 = piVar2;
  } while( true );
}


/* 0x80525278 */

void FUN_80525278(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
  uVar2 = FUN_8051c770();
  if (param_4 < param_5) {
    piVar3 = (int *)(param_4 * 0x14 + iVar1 + param_2 * 0x14);
    do {
      if ((piVar3[4] & 0x2000000U) != 0) {
        if ((piVar3[4] & 0x1000000U) == 0) {
          if (*(short *)(piVar3 + 1) == -1) {
            FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884b8c);
          }
          FUN_80525278(param_1,*(undefined2 *)(piVar3 + 1),param_3,0,0x10,param_6);
        }
        else if ((piVar3[3] == *(int *)(param_3 + 8)) &&
                ((uint)(*(byte *)(piVar3 + 4) >> 2) == *(uint *)(param_3 + 0x1c))) {
          if (*piVar3 == 0) {
            *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 0xfd;
            *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 0xfe;
            *(undefined2 *)(piVar3 + 2) = 0xffff;
            *(undefined2 *)((int)piVar3 + 10) = 0;
            piVar3[3] = -1;
            *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | 0x84;
            *(byte *)((int)piVar3 + 0x11) = *(byte *)((int)piVar3 + 0x11) & 0xbf;
            *(byte *)((int)piVar3 + 0x11) = *(byte *)((int)piVar3 + 0x11) & 0xc0;
            *(ushort *)((int)piVar3 + 0x12) = *(ushort *)((int)piVar3 + 0x12) | 0xffe0;
            *(int *)(param_1 * 0x44 + -0x7f6a7ca0) = *(int *)(param_1 * 0x44 + -0x7f6a7ca0) + -1;
            FUN_80520144(param_1,param_2,param_4);
            if (*(short *)(piVar3 + 1) != -1) {
              FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884b2c);
            }
          }
          else {
            piVar4 = (int *)*piVar3;
            *piVar3 = *piVar4;
            *(undefined2 *)(piVar3 + 2) = *(undefined2 *)((int)piVar4 + 6);
            *(undefined2 *)((int)piVar3 + 10) = *(undefined2 *)(piVar4 + 1);
            piVar3[3] = piVar4[2];
            *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | *(byte *)(piVar4 + 3) & 0xfc;
            *(byte *)((int)piVar3 + 0x11) =
                 *(byte *)((int)piVar3 + 0x11) & 0xbf | (*(byte *)(piVar4 + 3) & 2) << 5;
            *(byte *)((int)piVar3 + 0x11) =
                 *(byte *)((int)piVar3 + 0x11) & 0xc0 | (byte)(*(ushort *)(piVar4 + 3) >> 3) & 0x3f;
            *(ushort *)((int)piVar3 + 0x12) =
                 *(ushort *)((int)piVar3 + 0x12) & 0x1f | (ushort)((uint)piVar4[3] >> 3) & 0xffe0;
            FUN_8055d918(0x20,s_Restore_backup__d_80884b04,param_2 + param_4);
            if (uVar2 <= *(byte *)(piVar4 + 3) >> 2) {
              FUN_80519780(0x20,s_Free_backup_3_80884b18,piVar4[2],*(byte *)(piVar4 + 3) >> 2,
                           &DAT_80884b28);
              FUN_80559be4(piVar4);
            }
            FUN_80520144(param_1,param_2,param_4);
          }
          *param_6 = 1;
        }
        else if ((*piVar3 != 0) &&
                ((iVar1 = FUN_80525200(piVar3,param_3), iVar1 != 0 &&
                 (*param_6 = 1, uVar2 <= *(byte *)(iVar1 + 0xc) >> 2)))) {
          FUN_80519780(0x20,s_Free_backup_4_80884b78,*(undefined4 *)(iVar1 + 8),
                       *(byte *)(iVar1 + 0xc) >> 2,&DAT_80884b88);
          FUN_80559be4(iVar1);
        }
      }
      param_4 = param_4 + 1;
      piVar3 = piVar3 + 5;
    } while (param_4 < param_5);
  }
  return;
}


/* 0x8052561c */

undefined4 FUN_8052561c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + param_2 * 0x14);
  if (((*(int *)(param_3 + 8) != piVar2[3]) ||
      (uVar1 = 1, *(uint *)(param_3 + 0x1c) != (uint)(*(byte *)(piVar2 + 4) >> 2))) &&
     (uVar1 = 0, *piVar2 != 0)) {
    do {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return 0;
      }
    } while ((*(int *)(param_3 + 8) != piVar2[2]) ||
            (uVar1 = 1, *(uint *)(param_3 + 0x1c) != (uint)(*(byte *)(piVar2 + 3) >> 2)));
  }
  return uVar1;
}


/* 0x805256ac */

undefined4 FUN_805256ac(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar6 = param_1 * 0x44;
  iVar3 = *(int *)(iVar6 + -0x7f6a7cd0);
  uVar1 = FUN_8051c770();
  FUN_8055d918(0x20,s__lpm_sw_insert_prefix_lo____d_of_80884bd8,uVar1,param_4,param_5);
  if (param_4 < param_5) {
    piVar7 = (int *)(param_4 * 0x14 + iVar3 + param_2 * 0x14);
    do {
      if ((piVar7[4] & 0x2000000U) == 0) {
        *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) | 2;
        *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) | 1;
        *(short *)(piVar7 + 2) = (short)*(undefined4 *)(param_3 + 0x68);
        *(short *)((int)piVar7 + 10) = (short)*(undefined4 *)(param_3 + 0x48);
        piVar7[3] = *(int *)(param_3 + 8);
        *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) & 3 | (byte)(*(int *)(param_3 + 0x1c) << 2);
        *(byte *)((int)piVar7 + 0x11) =
             *(byte *)((int)piVar7 + 0x11) & 0xbf | (byte)((*(uint *)(param_3 + 0x5c) & 1) << 6);
        *(byte *)((int)piVar7 + 0x11) =
             *(byte *)((int)piVar7 + 0x11) & 0xc0 | (byte)*(undefined4 *)(param_3 + 0x60) & 0x3f;
        *(ushort *)((int)piVar7 + 0x12) =
             *(ushort *)((int)piVar7 + 0x12) & 0x1f | (ushort)(*(int *)(param_3 + 100) << 5);
        *piVar7 = 0;
        *(int *)(iVar6 + -0x7f6a7ca0) = *(int *)(iVar6 + -0x7f6a7ca0) + 1;
        FUN_80520144(param_1,param_2,param_4);
        if (*(short *)(piVar7 + 1) != -1) {
          FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884cbc);
        }
      }
      else if ((piVar7[4] & 0x1000000U) == 0) {
        if (*(short *)(piVar7 + 1) == -1) {
          FUN_800ee044(s_Assertion_failed__lpmp_i__forwar_80884c70);
        }
        FUN_805256ac(param_1,*(undefined2 *)(piVar7 + 1),param_3,0,0x10);
      }
      else {
        iVar8 = param_2 + param_4;
        iVar3 = FUN_8052561c(param_1,iVar8,param_3);
        if (iVar3 == 0) {
          if ((uint)(*(byte *)(piVar7 + 4) >> 2) < *(uint *)(param_3 + 0x1c)) {
            if (*(byte *)(piVar7 + 4) >> 2 < uVar1) {
              piVar5 = piVar7;
              if (*(short *)((int)piVar7 + 6) != -1) {
                uVar4 = uVar1;
                do {
                  uVar4 = uVar4 - 4;
                  piVar5 = (int *)(*(int *)(iVar6 + -0x7f6a7cd0) +
                                  (uint)*(ushort *)((int)piVar5 + 6) * 0x14);
                  if (uVar4 <= *(byte *)(piVar7 + 4) >> 2) break;
                } while (*(short *)((int)piVar5 + 6) != -1);
              }
              for (piVar5 = (int *)*piVar5;
                  (piVar5 != (int *)0x0 &&
                  (*(byte *)(piVar5 + 3) >> 2 != *(byte *)(piVar7 + 4) >> 2));
                  piVar5 = (int *)*piVar5) {
              }
              *piVar7 = (int)piVar5;
            }
            else {
              puVar2 = (undefined4 *)FUN_80559af0(0x10,s_l3_backup_80884c10);
              if (puVar2 == (undefined4 *)0x0) {
                return 0xfffffffe;
              }
              *(undefined2 *)((int)puVar2 + 6) = *(undefined2 *)(piVar7 + 2);
              puVar2[2] = piVar7[3];
              *(undefined2 *)(puVar2 + 1) = *(undefined2 *)((int)piVar7 + 10);
              *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) & 3 | *(byte *)(piVar7 + 4) & 0xfc;
              *(byte *)(puVar2 + 3) =
                   *(byte *)(puVar2 + 3) & 0xfd | *(byte *)((int)piVar7 + 0x11) >> 5 & 2;
              *(ushort *)(puVar2 + 3) =
                   *(ushort *)(puVar2 + 3) & 0xfe07 | (*(byte *)((int)piVar7 + 0x11) & 0x3f) << 3;
              puVar2[3] = puVar2[3] & 0xfff800ff | (uint)(*(ushort *)((int)piVar7 + 0x12) >> 5) << 8
              ;
              *puVar2 = 0;
              FUN_80525138(piVar7,puVar2);
              FUN_8055d918(0x20,s_LPM_index__d__80884c1c,iVar8);
              FUN_80519780(0x20,s_new_backup_1_80884c2c,puVar2[2],*(byte *)(puVar2 + 3) >> 2,
                           &DAT_80884c3c);
            }
            *(short *)((int)piVar7 + 10) = (short)*(undefined4 *)(param_3 + 0x48);
            piVar7[3] = *(int *)(param_3 + 8);
            *(byte *)(piVar7 + 4) =
                 *(byte *)(piVar7 + 4) & 3 | (byte)(*(int *)(param_3 + 0x1c) << 2);
            *(byte *)((int)piVar7 + 0x11) =
                 *(byte *)((int)piVar7 + 0x11) & 0xbf | (byte)((*(uint *)(param_3 + 0x5c) & 1) << 6)
            ;
            *(byte *)((int)piVar7 + 0x11) =
                 *(byte *)((int)piVar7 + 0x11) & 0xc0 | (byte)*(undefined4 *)(param_3 + 0x60) & 0x3f
            ;
            *(ushort *)((int)piVar7 + 0x12) =
                 *(ushort *)((int)piVar7 + 0x12) & 0x1f | (ushort)(*(int *)(param_3 + 100) << 5);
            *(short *)(piVar7 + 2) = (short)*(undefined4 *)(param_3 + 0x68);
            FUN_80520144(param_1,param_2,param_4);
          }
          else if (*(int *)(param_3 + 0x1c) < (int)uVar1) {
            piVar5 = piVar7;
            if (*(short *)((int)piVar7 + 6) != -1) {
              uVar4 = uVar1;
              do {
                uVar4 = uVar4 - 4;
                piVar5 = (int *)(*(int *)(iVar6 + -0x7f6a7cd0) +
                                (uint)*(ushort *)((int)piVar5 + 6) * 0x14);
                if ((int)uVar4 <= *(int *)(param_3 + 0x1c)) break;
              } while (*(short *)((int)piVar5 + 6) != -1);
            }
            piVar5 = (int *)*piVar5;
            while ((piVar5 != (int *)0x0 &&
                   ((uint)(*(byte *)(piVar5 + 3) >> 2) != *(uint *)(param_3 + 0x1c)))) {
              piVar5 = (int *)*piVar5;
            }
            FUN_80525138(piVar7,piVar5);
          }
          else {
            puVar2 = (undefined4 *)FUN_80559af0(0x10,s_l3_backup_80884c40);
            if (puVar2 == (undefined4 *)0x0) {
              return 0xfffffffe;
            }
            *(short *)((int)puVar2 + 6) = (short)*(undefined4 *)(param_3 + 0x68);
            *(short *)(puVar2 + 1) = (short)*(undefined4 *)(param_3 + 0x48);
            puVar2[2] = *(undefined4 *)(param_3 + 8);
            *(byte *)(puVar2 + 3) =
                 *(byte *)(puVar2 + 3) & 3 | (byte)(*(int *)(param_3 + 0x1c) << 2);
            *(byte *)(puVar2 + 3) =
                 *(byte *)(puVar2 + 3) & 0xfd | (byte)((*(uint *)(param_3 + 0x5c) & 1) << 1);
            *(ushort *)(puVar2 + 3) =
                 *(ushort *)(puVar2 + 3) & 0xfe07 |
                 (ushort)((*(uint *)(param_3 + 0x60) & 0x3f) << 3);
            puVar2[3] = puVar2[3] & 0xfff800ff | (*(uint *)(param_3 + 100) & 0x7ff) << 8;
            *puVar2 = 0;
            FUN_80525138(piVar7,puVar2);
            FUN_8055d918(0x20,s_LPM_index__d__80884c4c,iVar8);
            FUN_80519780(0x20,s_new_backup_2_80884c5c,puVar2[2],*(byte *)(puVar2 + 3) >> 2,
                         &DAT_80884c6c);
          }
        }
      }
      param_4 = param_4 + 1;
      piVar7 = piVar7 + 5;
    } while (param_4 < param_5);
  }
  return 1;
}


/* 0x80525d04 */

undefined4 FUN_80525d04(int param_1,ushort param_2)

{
  undefined2 uVar2;
  undefined4 uVar1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;

  puVar6 = (undefined4 *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + (uint)param_2 * 0x14);
  if (*(short *)(puVar6 + 1) != -1) {
    FUN_800ee044(s_Assertion_failed__parent_>forwar_80884d08);
  }
  uVar2 = FUN_805247b0(param_1);
  *(undefined2 *)(puVar6 + 1) = uVar2;
  if (*(short *)(puVar6 + 1) == -1) {
    FUN_8055d918(0x20,s_Can_not_get_an_LPM_block_80884d54);
    uVar1 = 0xfffffffa;
  }
  else {
    FUN_8055d918(0x20,s_Expand_node_to_block__d_80884d70,*(undefined2 *)(puVar6 + 1));
    iVar5 = 0;
    puVar4 = (undefined4 *)
             (*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + (uint)*(ushort *)(puVar6 + 1) * 0x14);
    puVar3 = puVar4;
    do {
      *(ushort *)((int)puVar3 + 6) = param_2;
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 5;
    } while (iVar5 < 0x10);
    uVar1 = 0;
    if ((puVar6[4] & 0x2000000) != 0) {
      if ((puVar6[4] & 0x1000000) != 0) {
        iVar5 = 0;
        do {
          *(byte *)(puVar4 + 4) = *(byte *)(puVar4 + 4) | 2;
          *(byte *)(puVar4 + 4) = *(byte *)(puVar4 + 4) | 1;
          *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(puVar6 + 2);
          *(undefined2 *)((int)puVar4 + 10) = *(undefined2 *)((int)puVar6 + 10);
          puVar4[3] = puVar6[3];
          *(byte *)(puVar4 + 4) = *(byte *)(puVar4 + 4) & 3 | *(byte *)(puVar6 + 4) & 0xfc;
          *(byte *)((int)puVar4 + 0x11) =
               *(byte *)((int)puVar4 + 0x11) & 0xbf | *(byte *)((int)puVar6 + 0x11) & 0x40;
          *(byte *)((int)puVar4 + 0x11) =
               *(byte *)((int)puVar4 + 0x11) & 0xc0 | *(byte *)((int)puVar6 + 0x11) & 0x3f;
          *(ushort *)((int)puVar4 + 0x12) =
               *(ushort *)((int)puVar4 + 0x12) & 0x1f | *(ushort *)((int)puVar6 + 0x12) & 0xffe0;
          *(int *)(param_1 * 0x44 + -0x7f6a7ca0) = *(int *)(param_1 * 0x44 + -0x7f6a7ca0) + 1;
          iVar5 = iVar5 + 1;
          *puVar4 = *puVar6;
          puVar4 = puVar4 + 5;
        } while (iVar5 < 0x10);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80525f18 */

int FUN_80525f18(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_38 [12];
  int local_2c;

  iVar6 = param_1 * 0x44;
  iVar4 = *(int *)(*(int *)(*(int *)(iVar6 + -0x7f6a7cb8) * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) + 0xc);
  local_2c = 1;
  iVar9 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar6 + -0x7f6a7cb8) * 0x40 +
                  0xa48);
  if (iVar4 < iVar9) {
    iVar8 = iVar4 * 0x14 + *(int *)(iVar6 + -0x7f6a7cd0);
    do {
      uVar7 = 0;
      FUN_805e5050(auStack_38,0,4);
      iVar1 = FUN_80598374(param_1,*(undefined4 *)(iVar6 + -0x7f6a7cb8),0xffffffff,iVar4,auStack_38)
      ;
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar6 + -0x7f6a7cb8),auStack_38,0x12f2);
      uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar6 + -0x7f6a7cb8),auStack_38,0x14cf);
      if (((uVar3 != 0) && (uVar2 == 0)) &&
         (uVar7 = FUN_80572dbc(param_1,*(undefined4 *)(iVar6 + -0x7f6a7cb8),auStack_38,0xb7f),
         (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0)) {
        iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar6 + -0x7f6a7cb8),auStack_38,0xb80);
        uVar7 = uVar7 | iVar1 << 0xc;
      }
      if (*(short *)(iVar8 + 4) == -1) {
        uVar5 = 0;
        if (((*(uint *)(iVar8 + 0x10) & 0x1000000) != 0) &&
           (uVar5 = 0, (*(uint *)(iVar8 + 0x10) & 0x2000000) != 0)) {
          uVar5 = (uint)*(ushort *)(iVar8 + 8);
        }
      }
      else {
        uVar5 = (uint)(*(ushort *)(iVar8 + 4) >> 4);
      }
      if (((uVar2 != (*(byte *)(iVar8 + 0x10) & 1)) || (uVar3 != (*(byte *)(iVar8 + 0x10) >> 1 & 1))
          ) || (uVar7 != uVar5)) {
        local_2c = 0;
        FUN_8055d918(0x20,s_LPM_entry_at_index__d_doesn_t_ma_80884d8c,iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar4 < iVar9);
  }
  return local_2c;
}


/* 0x805261b0 */

void FUN_805261b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 * 0x44;
  if (*(int *)(iVar4 + -0x7f6a7c94) != 0) {
    FUN_805208c4();
    FUN_80524bd8(param_1);
    iVar1 = *(int *)(iVar4 + -0x7f6a7c94);
    while (iVar1 != 0) {
      iVar3 = 0;
      iVar1 = *(int *)(iVar4 + -0x7f6a7cd0) +
              (uint)*(ushort *)(*(int *)(iVar4 + -0x7f6a7c94) + 4) * 0x14;
      do {
        iVar3 = iVar3 + 1;
        *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0x7f;
        iVar1 = iVar1 + 0x14;
      } while (iVar3 < 0x10);
      uVar2 = FUN_80524ac4(param_1);
      FUN_80559be4(uVar2);
      iVar1 = *(int *)(iVar4 + -0x7f6a7c94);
    }
  }
  return;
}


/* 0x80526298 */

int FUN_80526298(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_88 [8];
  int local_68;
  int local_64 [2];
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;

  local_4c = 0;
  local_44 = 0;
  FUN_805e5050(local_88,0,0x20);
  uVar11 = 0;
  iVar9 = 0;
  local_54 = 0;
  local_5c = FUN_80521178(param_1,*(undefined4 *)(param_2 + 0x1c));
  if (0 < local_5c + -1) {
    do {
      iVar7 = param_1 * 0x44;
      iVar10 = *(int *)(iVar7 + -0x7f6a7cd0) + uVar11 * 0x14;
      iVar1 = FUN_8051f738(param_1,*(undefined4 *)(param_2 + 8),iVar9);
      puVar6 = (undefined4 *)(iVar1 * 0x14 + iVar10);
      if ((puVar6[4] & 0x2000000) == 0) {
        uVar8 = uVar11 + iVar1;
        FUN_8055d918(0x20,s_lpm_expand_node_2_at_index__d_80884e4c,uVar8);
        local_54 = FUN_80525d04(param_1,uVar8 & 0xffff);
        if (local_54 < 0) {
          FUN_8055d918(0x20,s_Node_expansion_failed_80884e6c);
          if (local_44 != 0) {
            FUN_805248b0(param_1,uVar11);
          }
          break;
        }
        local_88[local_44] = uVar8;
        FUN_80520144(param_1,uVar11,iVar1);
        *(byte *)(puVar6 + 4) = *(byte *)(puVar6 + 4) | 2;
        *puVar6 = 0;
        local_44 = local_44 + 1;
        *(int *)(iVar7 + -0x7f6a7ca0) = *(int *)(iVar7 + -0x7f6a7ca0) + 1;
      }
      else if ((puVar6[4] & 0x1000000) != 0) {
        uVar8 = uVar11 + iVar1;
        FUN_8055d918(0x20,s_lpm_expand_node_1_at_index__d_80884db4,uVar8);
        local_54 = FUN_80525d04(param_1,uVar8 & 0xffff);
        if (local_54 < 0) {
          FUN_8055d918(0x20,s_Node_expansion_failed_80884dd4);
          break;
        }
        *(byte *)(puVar6 + 4) = *(byte *)(puVar6 + 4) & 0xfe;
        if (local_4c == 0) {
          uVar2 = FUN_8051c770(param_1,uVar11);
          FUN_8055d918(0x20,s_prefix_lo__d_80884e0c,uVar2);
          local_4c = 1;
          if (*(byte *)(puVar6 + 4) >> 2 < uVar2) {
            puVar6[3] = 0xffffffff;
            *(byte *)(puVar6 + 4) = *(byte *)(puVar6 + 4) & 3 | 0x84;
            *puVar6 = 0;
          }
          else {
            puVar3 = (undefined4 *)FUN_80559af0(0x10,s_l3_backup_80884e1c);
            if (puVar3 == (undefined4 *)0x0) {
              return -2;
            }
            *(undefined2 *)((int)puVar3 + 6) = *(undefined2 *)(puVar6 + 2);
            puVar3[2] = puVar6[3];
            *(undefined2 *)(puVar3 + 1) = *(undefined2 *)((int)puVar6 + 10);
            *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) & 3 | *(byte *)(puVar6 + 4) & 0xfc;
            *(byte *)(puVar3 + 3) =
                 *(byte *)(puVar3 + 3) & 0xfd | *(byte *)((int)puVar6 + 0x11) >> 5 & 2;
            *(ushort *)(puVar3 + 3) =
                 *(ushort *)(puVar3 + 3) & 0xfe07 | (*(byte *)((int)puVar6 + 0x11) & 0x3f) << 3;
            puVar3[3] = puVar3[3] & 0xfff800ff | (uint)(*(ushort *)((int)puVar6 + 0x12) >> 5) << 8;
            *puVar3 = 0;
            FUN_80525138(puVar6,puVar3);
            FUN_8055d918(0x20,s_LPM_index__d__80884e28,uVar8);
            FUN_80519780(0x20,s_new_backup_3_80884e38,puVar3[2],*(byte *)(puVar3 + 3) >> 2,
                         &DAT_80884e48);
          }
        }
        else {
          puVar6[3] = 0xffffffff;
          *(byte *)(puVar6 + 4) = *(byte *)(puVar6 + 4) & 3 | 0x84;
          *puVar6 = 0;
          FUN_8055d918(0x20,s_No_backup_route_created_here_80884dec);
        }
        FUN_80520144(param_1,uVar11,iVar1);
        FUN_80520144(param_1,*(undefined2 *)(iVar1 * 0x14 + iVar10 + 4),0x10);
      }
      uVar11 = (uint)*(ushort *)(iVar1 * 0x14 + iVar10 + 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_5c + -1 && uVar11 != 0xffff);
  }
  if (local_54 < 0) {
    iVar9 = 0;
    if (0 < local_44) {
      puVar5 = local_88;
      do {
        puVar6 = (undefined4 *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + *puVar5 * 0x14);
        *(byte *)(puVar6 + 4) = *(byte *)(puVar6 + 4) & 0xfd;
        *puVar6 = 0;
        iVar9 = iVar9 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar9 < local_44);
    }
    FUN_805261b0(param_1);
    iVar9 = 0;
    if (0 < local_44) {
      puVar5 = local_88;
      do {
        *(undefined2 *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + *puVar5 * 0x14 + 4) = 0xffff;
        iVar9 = iVar9 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar9 < local_44);
    }
  }
  else {
    if (uVar11 == 0xffff) {
      FUN_8055d918(0x20,s_ERROR___lpm_sw_insert_Failed_80884ed4);
      return -0xb;
    }
    iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
    uVar4 = FUN_8051f738(param_1,*(undefined4 *)(param_2 + 8),iVar9);
    FUN_805210c8(param_1,uVar11,uVar4,*(undefined4 *)(param_2 + 0x1c),iVar9,&local_68,local_64);
    FUN_8055d918(0x20,s_Offset_start____d__end____d_80884e84,local_68,local_64[0]);
    if (local_68 < local_64[0]) {
      iVar1 = local_68 * 0x14 + iVar1 + uVar11 * 0x14;
      iVar9 = local_68;
      do {
        if (((*(uint *)(iVar1 + 0x10) & 0x2000000) != 0) &&
           ((*(uint *)(iVar1 + 0x10) & 0x1000000) == 0)) {
          puVar6 = (undefined4 *)FUN_80559af0(0x10,s_l3_backup_80884ea4);
          if (puVar6 == (undefined4 *)0x0) {
            return -2;
          }
          *(short *)((int)puVar6 + 6) = (short)*(undefined4 *)(param_2 + 0x68);
          puVar6[2] = *(undefined4 *)(param_2 + 8);
          *(short *)(puVar6 + 1) = (short)*(undefined4 *)(param_2 + 0x48);
          *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) & 3 | (byte)(*(int *)(param_2 + 0x1c) << 2);
          *(byte *)(puVar6 + 3) =
               *(byte *)(puVar6 + 3) & 0xfd | (byte)((*(uint *)(param_2 + 0x5c) & 1) << 1);
          *(ushort *)(puVar6 + 3) =
               *(ushort *)(puVar6 + 3) & 0xfe07 | (ushort)((*(uint *)(param_2 + 0x60) & 0x3f) << 3);
          puVar6[3] = puVar6[3] & 0xfff800ff | (*(uint *)(param_2 + 100) & 0x7ff) << 8;
          *puVar6 = 0;
          FUN_80525138(iVar1,puVar6);
          FUN_8055d918(0x20,s_LPM_index__d__80884eb0,uVar11 + iVar9);
          FUN_80519780(0x20,s_new_backup_4_80884ec0,puVar6[2],*(byte *)(puVar6 + 3) >> 2,
                       &DAT_80884ed0);
          if (((*(uint *)(iVar1 + 0x10) & 0xfc000000) == 0x84000000) ||
             ((uint)(*(byte *)(iVar1 + 0x10) >> 2) < *(uint *)(param_2 + 0x1c))) {
            *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 8);
            *(byte *)(iVar1 + 0x10) =
                 *(byte *)(iVar1 + 0x10) & 3 | (byte)(*(int *)(param_2 + 0x1c) << 2);
            *(short *)(iVar1 + 10) = (short)*(undefined4 *)(param_2 + 0x48);
            *(byte *)(iVar1 + 0x11) =
                 *(byte *)(iVar1 + 0x11) & 0xbf | (byte)((*(uint *)(param_2 + 0x5c) & 1) << 6);
            *(byte *)(iVar1 + 0x11) =
                 *(byte *)(iVar1 + 0x11) & 0xc0 | (byte)*(undefined4 *)(param_2 + 0x60) & 0x3f;
            *(ushort *)(iVar1 + 0x12) =
                 *(ushort *)(iVar1 + 0x12) & 0x1f | (ushort)(*(int *)(param_2 + 100) << 5);
            *(short *)(iVar1 + 8) = (short)*(undefined4 *)(param_2 + 0x68);
            FUN_80527640(param_1,uVar11 + iVar9);
          }
        }
        iVar9 = iVar9 + 1;
        iVar1 = iVar1 + 0x14;
      } while (iVar9 < local_64[0]);
    }
    local_54 = FUN_805256ac(param_1,uVar11,param_2,local_68,local_64[0]);
    if (-1 < local_54) {
      iVar9 = FUN_805209d4(param_1);
      return iVar9;
    }
    FUN_805261b0(param_1);
  }
  return local_54;
}


/* 0x80526a84 */

undefined4 FUN_80526a84(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar4;
  undefined4 uVar3;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  int local_48;
  int local_44;
  int local_40 [3];
  uint local_34;

  uVar12 = *(undefined4 *)(param_2 + 8);
  iVar11 = *(int *)(param_2 + 0x1c);
  local_40[0] = 0;
  if (iVar11 < 5) {
    local_34 = 0;
  }
  else {
    iVar1 = iVar11 + -1;
    if (iVar1 < 0) {
      iVar1 = iVar11 + 2;
    }
    local_34 = (iVar1 >> 2) * 4 + 1;
  }
  uVar10 = 0;
  iVar1 = FUN_80521178(param_1,iVar11);
  iVar9 = 0;
  if (0 < iVar1 + -1) {
    do {
      iVar5 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
      iVar2 = FUN_8051f738(param_1,uVar12,iVar9);
      iVar2 = iVar2 * 0x14 + iVar5 + uVar10 * 0x14;
      if (((*(uint *)(iVar2 + 0x10) & 0x2000000) == 0) ||
         ((*(uint *)(iVar2 + 0x10) & 0x1000000) != 0)) {
        pcVar13 = s_is_found_80884f20;
        pcVar7 = s_Invalid_offset_or_premature_fina_80884ef4;
        goto LAB_80526e68;
      }
      uVar10 = (uint)*(ushort *)(iVar2 + 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar1 + -1 && uVar10 != 0xffff);
  }
  if (uVar10 == 0xffff) {
    FUN_8055d918(0x20,s_ERROR__LPM_Delete_Failed_80884fe0);
    uVar3 = 0xfffffff5;
  }
  else {
    iVar2 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + uVar10 * 0x14;
    uVar3 = FUN_8051f738(param_1,uVar12,iVar9);
    FUN_805210c8(param_1,uVar10,uVar3,iVar11,iVar9,&local_48,&local_44);
    FUN_8055d918(0x20,s_bcm_xgs_lpm_delete_offset_range___80884f2c,local_48,local_44);
    iVar1 = FUN_80559af0(((local_44 - local_48) + 1) * 4,&DAT_80884f58);
    uVar3 = 0xfffffffe;
    if (iVar1 != 0) {
      if (local_48 < local_44) {
        piVar8 = (int *)(local_48 * 0x14 + iVar2);
        iVar9 = local_48;
        do {
          if (((piVar8[4] & 0x2000000U) != 0) && ((piVar8[4] & 0x1000000U) == 0)) {
            if (*(uint *)(param_2 + 0x1c) == (uint)(*(byte *)(piVar8 + 4) >> 2)) {
              iVar5 = *(int *)*piVar8;
              if ((iVar5 == 0) || (*(byte *)(iVar5 + 0xc) >> 2 < local_34)) {
                piVar8[3] = -1;
                *(byte *)(piVar8 + 4) = *(byte *)(piVar8 + 4) & 3 | 0x84;
                *(undefined2 *)(piVar8 + 2) = 0xffff;
                *(undefined2 *)((int)piVar8 + 10) = 0;
                *(byte *)((int)piVar8 + 0x11) = *(byte *)((int)piVar8 + 0x11) & 0xbf;
                bVar4 = *(byte *)((int)piVar8 + 0x11) & 0xc0;
              }
              else {
                piVar8[3] = *(int *)(iVar5 + 8);
                *(byte *)(piVar8 + 4) = *(byte *)(piVar8 + 4) & 3 | *(byte *)(iVar5 + 0xc) & 0xfc;
                *(undefined2 *)(piVar8 + 2) = *(undefined2 *)(iVar5 + 6);
                *(undefined2 *)((int)piVar8 + 10) = *(undefined2 *)(iVar5 + 4);
                *(byte *)((int)piVar8 + 0x11) =
                     *(byte *)((int)piVar8 + 0x11) & 0xbf | (*(byte *)(iVar5 + 0xc) & 2) << 5;
                bVar4 = *(byte *)((int)piVar8 + 0x11) & 0xc0 |
                        (byte)(*(ushort *)(iVar5 + 0xc) >> 3) & 0x3f;
              }
              *(byte *)((int)piVar8 + 0x11) = bVar4;
              FUN_80527640(param_1,uVar10 + iVar9);
            }
            piVar6 = (int *)*piVar8;
            while ((piVar6 != (int *)0x0 &&
                   ((uint)(*(byte *)(piVar6 + 3) >> 2) != *(uint *)(param_2 + 0x1c)))) {
              piVar6 = (int *)*piVar6;
            }
            *(int **)((iVar9 - local_48) * 4 + iVar1) = piVar6;
          }
          iVar9 = iVar9 + 1;
          piVar8 = piVar8 + 5;
        } while (iVar9 < local_44);
      }
      FUN_80525278(param_1,uVar10,param_2,local_48,local_44,local_40);
      if (local_40[0] == 0) {
        if (*(int *)(param_1 * 0x44 + -0x7f6a7c94) != 0) {
          FUN_800ee044(s_Assertion_failed__l3_defip_table_80884f5c);
        }
        pcVar13 = s_is_NOT_found_80884fbc;
        pcVar7 = s_net_addr_80884fb0;
LAB_80526e68:
        FUN_80519780(0x20,pcVar7,uVar12,iVar11,pcVar13);
        uVar3 = 0xfffffff9;
      }
      else {
        if (local_48 < local_44) {
          piVar8 = (int *)(local_48 * 0x14 + iVar2);
          iVar11 = local_48;
          do {
            if ((((piVar8[4] & 0x2000000U) != 0) && ((piVar8[4] & 0x1000000U) == 0)) &&
               (piVar6 = (int *)((iVar11 - local_48) * 4 + iVar1), *piVar6 != 0)) {
              if (*piVar8 == *piVar6) {
                iVar9 = *(int *)*piVar8;
                if ((iVar9 == 0) || (*(byte *)(iVar9 + 0xc) >> 2 < local_34)) {
                  *piVar8 = 0;
                }
                else {
                  *piVar8 = iVar9;
                }
              }
              else {
                FUN_80525200(piVar8,param_2);
              }
              piVar6 = (int *)((iVar11 - local_48) * 4 + iVar1);
              FUN_80519780(0x20,s_Free_backup_5_80884fcc,*(undefined4 *)(*piVar6 + 8),
                           *(byte *)(*piVar6 + 0xc) >> 2,&DAT_80884fdc);
              FUN_80559be4(*(undefined4 *)((iVar11 - local_48) * 4 + iVar1));
            }
            iVar11 = iVar11 + 1;
            piVar8 = piVar8 + 5;
          } while (iVar11 < local_44);
        }
        FUN_80559be4(iVar1);
        FUN_805208c4(param_1);
        FUN_80524bd8(param_1);
        FUN_805208c4(param_1);
        uVar3 = FUN_805209d4(param_1);
      }
    }
  }
  return uVar3;
}


/* 0x80527024 */

uint FUN_80527024(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
  bVar1 = false;
  iVar3 = 0;
  do {
    iVar2 = FUN_8051f738(param_1,param_2,iVar3);
    iVar2 = iVar2 * 0x14 + iVar4;
    if ((*(uint *)(iVar2 + 0x10) & 0x2000000) == 0) break;
    if (*(short *)(iVar2 + 4) == -1) {
      if ((*(uint *)(iVar2 + 0x10) & 0x1000000) != 0) {
        *(uint *)(param_3 + 0x1c) = (uint)(*(byte *)(iVar2 + 0x10) >> 2);
        *(undefined4 *)(param_3 + 8) = *(undefined4 *)(iVar2 + 0xc);
        *(uint *)(param_3 + 0x5c) = *(byte *)(iVar2 + 0x11) >> 6 & 1;
        *(uint *)(param_3 + 0x60) = *(byte *)(iVar2 + 0x11) & 0x3f;
        *(uint *)(param_3 + 100) = (uint)(*(ushort *)(iVar2 + 0x12) >> 5);
        bVar1 = true;
        *(uint *)(param_3 + 0x68) = (uint)*(ushort *)(iVar2 + 8);
      }
    }
    else {
      iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + (uint)*(ushort *)(iVar2 + 4) * 0x14;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8 && !bVar1);
  return -(uint)!bVar1 & 0xfffffff9;
}


/* 0x805271a4 */

bool FUN_805271a4(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;

  iVar2 = *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  iVar3 = 0;
  if (iVar2 <= *(int *)(param_1 * 0x44 + -0x7f6a7cac)) {
    iVar4 = iVar2 * 0x14;
    do {
      piVar1 = (int *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar4);
      if (((((*(short *)(piVar1 + 1) != -1) || ((piVar1[4] & 0x2000000U) != 0)) ||
           ((piVar1[4] & 0x1000000U) != 0)) || (*piVar1 != 0)) &&
         ((iVar3 = iVar3 + 1, *param_2 != 0 && (iVar3 <= *param_2)))) {
        FUN_8055d918(0x20,s_lpmp__d___ip_80884ffc,iVar2);
        FUN_80519780(0x20,&DAT_8088500c,piVar1[3],*(byte *)(piVar1 + 4) >> 2,&DAT_80885010);
        if (*(short *)(piVar1 + 1) == -1) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined2 *)(piVar1 + 1);
        }
        FUN_8055d918(0x20,s_e__d_e_c__d_fwd__d_l3hw__d_80885014,
                     *(byte *)((int)piVar1 + 0x11) >> 6 & 1,*(byte *)((int)piVar1 + 0x11) & 0x3f,
                     uVar5,*(undefined2 *)(piVar1 + 2));
        FUN_8055d918(0x20,s_e_ind__d_st__d_val__d_old_r__d_80885030,
                     *(ushort *)((int)piVar1 + 0x12) >> 5,*(byte *)(piVar1 + 4) & 1,
                     *(byte *)(piVar1 + 4) >> 1 & 1,*piVar1 != 0);
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar2 <= *(int *)(param_1 * 0x44 + -0x7f6a7cac));
  }
  *param_2 = iVar3;
  return iVar3 == 0;
}


/* 0x805273a8 */

uint FUN_805273a8(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [12];
  int *local_34;
  int local_2c;

  iVar4 = param_1 * 0x44;
  iVar3 = *(int *)(*(int *)(*(int *)(iVar4 + -0x7f6a7cb8) * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) + 0xc);
  local_2c = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar4 + -0x7f6a7cb8) * 0x40 +
                     0xa48);
  iVar5 = 0;
  local_34 = param_2;
  if (iVar3 < local_2c) {
    do {
      FUN_805e5050(auStack_40,0,4);
      uVar1 = FUN_80598374(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),0xffffffff,iVar3,auStack_40)
      ;
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_40,0x14cf);
      if (((iVar2 != 0) && (iVar5 = iVar5 + 1, *local_34 != 0)) && (iVar5 <= *local_34)) {
        uVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_40,0xb7f);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
          iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_40,0xb80);
          uVar1 = uVar1 | iVar2 << 0xc;
        }
        iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_40,0x12f2);
        if (iVar2 == 0) {
          uVar1 = uVar1 << 4;
        }
        FUN_8055d918(0x20,s_hw_lpm__d___e__d_e_c__d_l3hw__d_80885054,iVar3,0,0,uVar1);
        FUN_8055d918(0x20,s_etbl_ind__d_stop__d_80885074,0,iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_2c);
  }
  *local_34 = iVar5;
  return (uint)(iVar5 == 0);
}


/* 0x805275fc */

undefined4 FUN_805275fc(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 8 + -0x7f517b9c);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      *(undefined1 *)(iVar1 + param_2) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + param_2) = 1;
    }
  }
  return 0;
}


/* 0x80527640 */

undefined4 FUN_80527640(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 8 + -0x7f517ba0);
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + param_2 * 0x14;
    *(uint *)(param_2 * 4 + iVar2) =
         (uint)*(ushort *)(iVar1 + 8) << 7 | (*(byte *)(iVar1 + 0x11) & 0x3f) << 0x13 |
         *(byte *)(iVar1 + 0x11) & 0x40 | (uint)(*(byte *)(iVar1 + 0x10) >> 2);
  }
  return 0;
}


/* 0x805276c0 */

undefined4 FUN_805276c0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 8 + -0x7f517ba0);
  if (iVar1 != 0) {
    *(undefined4 *)(*(int *)(param_1 * 0x50 + -0x7f5181a4) * 4 + iVar1) = param_2;
  }
  return 0;
}


/* 0x80527714 */

/* WARNING: Removing unreachable block (ram,0x80527944) */

int FUN_80527714(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  uint local_70 [17];
  int local_2c;

  uVar9 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c) + 0x2e0) + 0xc);
  iVar10 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3848);
  iVar4 = param_1 * 0x50;
  *(int *)(iVar4 + -0x7f5181b4) =
       (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3848) -
       *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                        + 0x2e0) + 0xc)) + 1;
  *(undefined2 *)(iVar4 + -0x7f5181b0) = 0;
  iVar7 = iVar10 + 0x1f;
  if (*(int *)(iVar4 + -0x7f5181bc) == 0) {
    if (iVar7 < 0) {
      iVar7 = iVar10 + 0x3e;
    }
    iVar7 = (iVar7 >> 5) << 2;
    uVar1 = FUN_80559af0(iVar7,s_l3_intf_8088508c);
    *(undefined4 *)(iVar4 + -0x7f5181bc) = uVar1;
    uVar1 = FUN_80559af0(iVar7,s_l3_intf_80885094);
    *(undefined4 *)(iVar4 + -0x7f5181b8) = uVar1;
    if ((*(int *)(iVar4 + -0x7f5181bc) == 0) || (*(int *)(iVar4 + -0x7f5181b8) == 0)) {
      FUN_8051cff0(param_1);
      return -2;
    }
  }
  iVar7 = iVar10 + 0x1f;
  if (iVar7 < 0) {
    iVar7 = iVar10 + 0x3e;
  }
  iVar7 = (iVar7 >> 5) << 2;
  FUN_805e5050(*(undefined4 *)(iVar4 + -0x7f5181bc),0,iVar7);
  FUN_805e5050(*(undefined4 *)(iVar4 + -0x7f5181b8),0,iVar7);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar6 + 0x6d18),0xffffffff);
  if ((int)uVar9 <= iVar10) {
    iVar7 = param_1 * 0x50;
    local_2c = iVar7 + -0x7f5181c0;
    do {
      iVar4 = FUN_80598374(param_1,0xb8,0xffffffff,uVar9,auStack_80);
      if (iVar4 < 0) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18));
        goto LAB_80527a68;
      }
      iVar4 = FUN_80559250(auStack_80,
                           *(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x2e0) + 8),
                           ((int)(*(ushort *)
                                   (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x2e0) +
                                   0x24) + 3) >> 2) << 2);
      if (iVar4 != 0) {
        uVar3 = uVar9;
        if ((int)uVar9 < 0) {
          uVar3 = uVar9 + 0x1f;
        }
        iVar8 = ((int)uVar3 >> 5) * 4;
        puVar5 = (uint *)(iVar8 + *(int *)(iVar7 + -0x7f5181bc));
        uVar3 = 1 << (uVar9 & 0x1f);
        *puVar5 = *puVar5 | uVar3;
        *(short *)(local_2c + 0x10) = *(short *)(iVar7 + -0x7f5181b0) + 1;
        FUN_805730d0(param_1,0xb8,auStack_80,0xfbf,auStack_78);
        uVar2 = FUN_80572dbc(param_1,0xb8,auStack_80,0x151c);
        iVar4 = FUN_8046fb54(param_1,auStack_78,uVar2,local_70);
        if (iVar4 < 0) {
          return iVar4;
        }
        if ((local_70[0] & 0x10) != 0) {
          puVar5 = (uint *)(iVar8 + *(int *)(iVar7 + -0x7f5181b8));
          *puVar5 = *puVar5 | uVar3;
        }
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 <= iVar10);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18));
  iVar4 = 0;
LAB_80527a68:
  return iVar4;
}


/* 0x80527a9c */

int FUN_80527a9c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_38 [16];

  iVar5 = param_1 * 0x10;
  iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x284) + 0xc);
  iVar4 = param_1 * 0x50;
  iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3288);
  *(int *)(iVar4 + -0x7f518198) = (iVar8 - iVar7) + 1;
  *(undefined4 *)(iVar5 + -0x7f6a7884) = 0;
  *(int *)(iVar5 + -0x7f6a788c) = iVar7;
  *(int *)(iVar5 + -0x7f6a7888) = iVar8 + 1;
  if (*(int *)(iVar5 + -0x7f6a7890) == 0) {
    iVar1 = FUN_80559af0(*(int *)(iVar4 + -0x7f518198) << 4,s_l3_l3_8088509c);
    *(int *)(iVar5 + -0x7f6a7890) = iVar1;
    if (iVar1 == 0) {
      FUN_8051cff0(param_1);
      return -2;
    }
  }
  iVar5 = param_1 * 0x10;
  FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f6a7890),0,*(int *)(iVar4 + -0x7f518198) << 4);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  if (iVar7 <= iVar8) {
    do {
      FUN_805e5050(auStack_38,0,0x10);
      iVar4 = FUN_80598374(param_1,0xa0,0xffffffff,iVar7,auStack_38);
      if (iVar4 < 0) {
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
        return iVar4;
      }
      iVar4 = FUN_80572dbc(param_1,0xa0,auStack_38,0x964);
      if (iVar4 != 0) {
        puVar6 = (uint *)(*(int *)(iVar5 + -0x7f6a7890) + iVar7 * 0x10);
        uVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x8cf);
        *puVar6 = uVar2;
        if ((*puVar6 & 0xf0000000) == 0xe0000000) {
          uVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x12b4);
          puVar6[1] = uVar2;
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) == 0)
          goto LAB_80527d14;
          uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x151c);
          *(undefined2 *)(puVar6 + 2) = uVar3;
        }
        else {
          puVar6[1] = 0;
LAB_80527d14:
          *(undefined2 *)(puVar6 + 2) = 0;
        }
        if (*(char *)(*(int *)(param_1 * 8 + -0x7f517b9c) + iVar7) == '\x01') {
          puVar6[3] = 1;
          *(undefined2 *)((int)puVar6 + 10) = 1;
        }
        else {
          puVar6[3] = 0;
          *(undefined2 *)((int)puVar6 + 10) = 0;
        }
        *(int *)(iVar5 + -0x7f6a7884) = *(int *)(iVar5 + -0x7f6a7884) + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar8);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  FUN_8051ad08(param_1);
  return 0;
}


/* 0x80527dd8 */

undefined4
FUN_80527dd8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,int *param_5,
            int *param_6)

{
  *param_5 = (param_3 + -1) * 4 + 1;
  *param_6 = param_3 << 2;
  *param_4 = 0x10;
  return 0;
}


/* 0x80527e08 */

undefined4 FUN_80527e08(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if ((*(uint *)(param_2 + 0x10) & 0x400000) == 0) {
    iVar1 = (uint)*(ushort *)(param_2 + 8) * 0x10;
    iVar3 = iVar1 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
    *(ushort *)(iVar3 + 10) = *(ushort *)(iVar3 + 10) | 2;
    iVar1 = iVar1 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
    *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + 1;
  }
  else {
    uVar2 = (uint)*(ushort *)(param_2 + 8);
    uVar4 = 0;
    if ((*(byte *)(param_2 + 0x11) & 0x3f) != 0) {
      do {
        iVar1 = uVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
        *(ushort *)(iVar1 + 10) = *(ushort *)(iVar1 + 10) | 2;
        iVar1 = uVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
        *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + 1;
        uVar4 = uVar4 + 1;
        uVar2 = uVar2 + 8;
      } while (uVar4 < (*(byte *)(param_2 + 0x11) & 0x3f));
    }
  }
  return 0;
}


/* 0x80527f44 */

int FUN_80527f44(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  byte bVar3;
  short sVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_50 [12];
  int local_44;
  int local_3c;
  undefined2 local_32;

  iVar4 = param_1 * 0x44;
  iVar10 = *(int *)(iVar4 + -0x7f6a7cb8);
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = *(int *)(iVar4 + -0x7f6a7cd0) + param_2 * 0x14;
  local_44 = param_2;
  local_3c = param_3;
  local_32 = param_4;
  FUN_8055a284(*(undefined4 *)(*piVar7 + iVar10 * 0x7c + 0x13f8),0xffffffff);
  iVar9 = 0;
  if (0 < local_3c) {
    do {
      iVar6 = local_44 + iVar9;
      iVar1 = FUN_80598374(param_1,iVar10,0xffffffff,iVar6,auStack_50);
      if (iVar1 < 0) {
        FUN_8055a324(*(undefined4 *)(*piVar7 + *(int *)(iVar4 + -0x7f6a7cb8) * 0x7c + 0x13f8));
        return iVar1;
      }
      uVar8 = *(uint *)(iVar6 * 4 + *(int *)(param_1 * 8 + -0x7f517ba0));
      *(undefined2 *)(iVar5 + 6) = local_32;
      bVar3 = FUN_80572dbc(param_1,iVar10,auStack_50,0x14cf);
      *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) & 0xfd | (bVar3 & 1) << 1;
      if ((*(uint *)(iVar5 + 0x10) & 0x2000000) != 0) {
        *(int *)(iVar4 + -0x7f6a7ca0) = *(int *)(iVar4 + -0x7f6a7ca0) + 1;
        bVar3 = FUN_80572dbc(param_1,iVar10,auStack_50,0x12f2);
        *(byte *)(iVar5 + 0x10) = *(byte *)(iVar5 + 0x10) & 0xfe | bVar3 & 1;
        sVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_50,0xb7f);
        if ((*(uint *)(*piVar7 + 0x1134c) & 8) != 0) {
          FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_50,0xb80);
        }
        if ((*(uint *)(iVar5 + 0x10) & 0x1000000) == 0) {
          *(short *)(iVar5 + 4) = sVar2 << 4;
          if ((uVar8 & 0x3f) != 0x21) {
            *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) & 0xbf | (byte)uVar8 & 0x40;
            *(byte *)(iVar5 + 0x11) = *(byte *)(iVar5 + 0x11) & 0xc0 | (byte)(uVar8 >> 0x13) & 7;
            *(ushort *)(iVar5 + 8) = (ushort)(uVar8 >> 7) & 0xfff;
          }
        }
        else {
          *(undefined2 *)(iVar5 + 4) = 0xffff;
        }
      }
      iVar9 = iVar9 + 1;
      iVar5 = iVar5 + 0x14;
    } while (iVar9 < local_3c);
  }
  FUN_8055a324(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                 *(int *)(param_1 * 0x44 + -0x7f6a7cb8) * 0x7c + 0x13f8));
  return 0;
}


/* 0x80528270 */

int FUN_80528270(int param_1,int param_2,undefined2 param_3,int param_4,uint param_5,int *param_6)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  int local_48;
  int local_44;
  int local_40 [3];
  int local_34;

  iVar7 = param_1 * 0x44;
  piVar9 = (int *)(*(int *)(iVar7 + -0x7f6a7cd0) + param_2 * 0x14);
  iVar4 = param_2;
  if (param_2 < 0) {
    iVar4 = param_2 + 0x1ff;
  }
  puVar8 = (uint *)((iVar4 >> 9) * 4 + *(int *)(iVar7 + -0x7f6a7cbc));
  iVar4 = param_2;
  if (param_2 < 0) {
    iVar4 = param_2 + 0xf;
  }
  *puVar8 = *puVar8 | 1 << (iVar4 >> 4 & 0x1fU);
  *(int *)(iVar7 + -0x7f6a7ca4) = *(int *)(iVar7 + -0x7f6a7ca4) + 1;
  local_34 = param_4;
  FUN_80527dd8(param_1,param_2,param_4,&local_48,&local_44,local_40);
  iVar4 = FUN_80527f44(param_1,param_2,local_48,param_3);
  if (-1 < iVar4) {
    if (param_2 == 0) {
      iVar4 = 0;
      if (0 < local_48) {
        piVar3 = piVar9;
        do {
          if ((piVar3[4] & 0x2000000U) != 0) {
            uVar5 = *(uint *)(iVar4 * 4 + *(int *)(param_1 * 8 + -0x7f517ba0)) & 0x3f;
            *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | (byte)(uVar5 << 2);
            if (uVar5 == 0) {
              piVar3[3] = 0;
            }
            else {
              if ((piVar3[4] & 0x1000000U) == 0) {
                if (uVar5 == 0x21) {
                  iVar7 = -1;
                }
                else {
                  iVar7 = iVar4 << (0x20U - local_40[0] & 0x1f);
                }
              }
              else {
                iVar7 = iVar4 << (0x20U - local_40[0] & 0x1f);
              }
              piVar3[3] = iVar7;
            }
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 5;
        } while (iVar4 < local_48);
      }
    }
    else {
      uVar5 = 0;
      if (0 < local_48) {
        piVar3 = piVar9;
        do {
          if ((piVar3[4] & 0x2000000U) != 0) {
            uVar6 = *(uint *)((param_2 + uVar5) * 4 + *(int *)(param_1 * 8 + -0x7f517ba0)) & 0x3f;
            if ((piVar3[4] & 0x1000000U) == 0) {
              if (uVar6 != 0x21) {
                *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | (byte)(uVar6 << 2);
                if ((int)uVar6 < local_40[0]) {
                  uVar6 = (uVar5 & -(1 << (local_40[0] - uVar6 & 0x1f)) & 0xfU) <<
                          (0x20U - local_40[0] & 0x1f);
                }
                else {
                  uVar6 = uVar5 << (0x20U - local_40[0] & 0x1f);
                }
                piVar3[3] = param_5 | uVar6;
              }
            }
            else {
              piVar1 = param_6;
              if ((int)uVar6 < local_44) {
                piVar3[3] = param_6[2];
                *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | *(byte *)(param_6 + 3) & 0xfc;
                *(undefined2 *)(piVar3 + 2) = *(undefined2 *)((int)param_6 + 6);
                *(undefined2 *)((int)piVar3 + 10) = *(undefined2 *)(param_6 + 1);
                *(byte *)((int)piVar3 + 0x11) =
                     *(byte *)((int)piVar3 + 0x11) & 0xbf | (*(byte *)(param_6 + 3) & 2) << 5;
                *(byte *)((int)piVar3 + 0x11) =
                     *(byte *)((int)piVar3 + 0x11) & 0xc0 |
                     (byte)(*(ushort *)(param_6 + 3) >> 3) & 0x3f;
                *(ushort *)((int)piVar3 + 0x12) =
                     *(ushort *)((int)piVar3 + 0x12) & 0x1f |
                     (ushort)((uint)param_6[3] >> 3) & 0xffe0;
              }
              else {
                *(byte *)(piVar3 + 4) = *(byte *)(piVar3 + 4) & 3 | (byte)(uVar6 << 2);
                if ((int)uVar6 < local_40[0]) {
                  uVar2 = (uVar5 & -(1 << (local_40[0] - uVar6 & 0x1f)) & 0xfU) <<
                          (0x20U - local_40[0] & 0x1f);
                }
                else {
                  uVar2 = uVar5 << (0x20U - local_40[0] & 0x1f);
                }
                piVar3[3] = param_5 | uVar2;
              }
              for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
                if (*(byte *)(piVar1 + 3) >> 2 < uVar6) {
                  *piVar3 = (int)piVar1;
                  break;
                }
              }
            }
          }
          uVar5 = uVar5 + 1;
          piVar3 = piVar3 + 5;
        } while ((int)uVar5 < local_48);
      }
    }
    iVar7 = 0;
    iVar4 = 0;
    if (0 < local_48) {
      do {
        if (((piVar9[4] & 0x2000000U) != 0) && (*(short *)(piVar9 + 1) != -1)) {
          piVar3 = param_6;
          if ((piVar9[4] & 0xfc000000U) != 0x84000000) {
            piVar3 = (int *)FUN_80559af0(0x10,s_l3_backup_808850a4);
            if (piVar3 == (int *)0x0) {
              return -2;
            }
            piVar3[2] = piVar9[3];
            *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 3 | *(byte *)(piVar9 + 4) & 0xfc;
            *(undefined2 *)(piVar3 + 1) = *(undefined2 *)((int)piVar9 + 10);
            *(undefined2 *)((int)piVar3 + 6) = *(undefined2 *)(piVar9 + 2);
            *(byte *)(piVar3 + 3) =
                 *(byte *)(piVar3 + 3) & 0xfd | *(byte *)((int)piVar9 + 0x11) >> 5 & 2;
            *(ushort *)(piVar3 + 3) =
                 *(ushort *)(piVar3 + 3) & 0xfe07 | (*(byte *)((int)piVar9 + 0x11) & 0x3f) << 3;
            piVar3[3] = piVar3[3] & 0xfff800ffU | (uint)(*(ushort *)((int)piVar9 + 0x12) >> 5) << 8;
            *piVar3 = (int)param_6;
            *piVar9 = (int)piVar3;
          }
          iVar4 = FUN_80528270(param_1,*(undefined2 *)(piVar9 + 1),param_2 + iVar7 & 0xffff,
                               local_34 + 1,param_5 | iVar7 << (0x20U - local_40[0] & 0x1f),piVar3);
          if (iVar4 < 0) {
            if ((piVar9[4] & 0xfc000000U) == 0x84000000) {
              return iVar4;
            }
            iVar7 = *piVar9;
            *piVar9 = *(int *)*piVar9;
            FUN_80559be4(iVar7);
            return iVar4;
          }
        }
        iVar7 = iVar7 + 1;
        piVar9 = piVar9 + 5;
      } while (iVar7 < local_48);
    }
  }
  return iVar4;
}


/* 0x80528828 */

undefined4 FUN_80528828(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  FUN_80598374(param_1,0xa0,0xffffffff,0,auStack_30);
  iVar1 = FUN_80572dbc(param_1,0xa0,auStack_30,0x867);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc4) = 0;
  }
  else {
    *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc4) = 1;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x7a4) + 0xc);
  iVar6 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8488);
  iVar1 = param_1 * 0x44;
  *(undefined4 *)(iVar1 + -0x7f6a7cc8) = 0;
  if (iVar5 < iVar6) {
    do {
      FUN_80598374(param_1,0x1e9,0xffffffff,iVar5,auStack_40);
      iVar2 = FUN_80572dbc(param_1,0x1e9,auStack_40,0x3b7);
      if (0 < iVar2) {
        puVar3 = (undefined4 *)FUN_80559af0(8,s_l3_lpm_808850b0);
        if (puVar3 == (undefined4 *)0x0) {
          return 0xfffffffe;
        }
        *(short *)((int)puVar3 + 6) = (short)iVar2;
        *(short *)(puVar3 + 1) = (short)iVar5;
        *puVar3 = *(undefined4 *)(iVar1 + -0x7f6a7cc8);
        *(undefined4 **)(iVar1 + -0x7f6a7cc8) = puVar3;
        iVar4 = iVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
        *(ushort *)(iVar4 + 10) = *(ushort *)(iVar4 + 10) | 2;
        iVar2 = iVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return 0;
}


/* 0x80528a30 */

int FUN_80528a30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar5;
  ushort uVar3;
  short sVar4;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 local_20 [2];

  iVar7 = *(int *)(param_1 * 0x44 + -0x7f6a7ccc);
  local_20[0] = 0;
  iVar8 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar7 * 0x14;
  uVar1 = FUN_805a09a8(param_1,0x13,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_20);
  if (-1 < iVar2) {
    bVar5 = FUN_8059fcc4(param_1,0x13,local_20[0],0x14cf);
    *(byte *)(iVar8 + 0x10) = *(byte *)(iVar8 + 0x10) & 0xfd | (bVar5 & 1) << 1;
    if ((*(uint *)(iVar8 + 0x10) & 0x2000000) == 0) {
      iVar2 = 0;
    }
    else {
      bVar5 = FUN_8059fcc4(param_1,0x13,local_20[0],0x12f2);
      *(byte *)(iVar8 + 0x10) = *(byte *)(iVar8 + 0x10) & 0xfe | bVar5 & 1;
      if ((*(uint *)(iVar8 + 0x10) & 0x1000000) == 0) {
        iVar2 = 0;
        *(byte *)(iVar8 + 0x10) = *(byte *)(iVar8 + 0x10) & 0xfd;
      }
      else {
        *(undefined4 *)(iVar8 + 0xc) = 0;
        *(byte *)(iVar8 + 0x10) = *(byte *)(iVar8 + 0x10) & 3;
        uVar3 = FUN_8059fcc4(param_1,0x13,local_20[0],0x948);
        sVar4 = FUN_8059fcc4(param_1,0x13,local_20[0],0x949);
        *(ushort *)(iVar8 + 8) = uVar3 | sVar4 << 0xc;
        cVar6 = FUN_8059fcc4(param_1,0x13,local_20[0],0x4c7);
        *(byte *)(iVar8 + 0x11) = *(byte *)(iVar8 + 0x11) & 0xc0 | cVar6 + 1U & 0x3f;
        iVar2 = 0;
        *(byte *)(iVar8 + 0x11) =
             *(byte *)(iVar8 + 0x11) & 0xbf |
             (byte)*(undefined4 *)(iVar7 * 4 + *(int *)(param_1 * 8 + -0x7f517ba0)) & 0x40;
      }
    }
  }
  return iVar2;
}


/* 0x80528c08 */

undefined4 FUN_80528c08(int param_1)

{
  byte bVar2;
  undefined4 uVar1;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
    iVar4 = param_1 * 0x44;
    iVar3 = *(int *)(iVar4 + -0x7f6a7cd0) + *(int *)(iVar4 + -0x7f6a7ccc) * 0x14;
    FUN_80598374(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),0xffffffff,
                 *(int *)(iVar4 + -0x7f6a7ccc),auStack_20);
    bVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_20,0x14cf);
    *(byte *)(iVar3 + 0x10) = *(byte *)(iVar3 + 0x10) & 0xfd | (bVar2 & 1) << 1;
    if ((*(uint *)(iVar3 + 0x10) & 0x2000000) == 0) {
      uVar1 = 0;
    }
    else {
      bVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar4 + -0x7f6a7cb8),auStack_20,0x12f2);
      *(byte *)(iVar3 + 0x10) = *(byte *)(iVar3 + 0x10) & 0xfe | bVar2 & 1;
      if ((*(uint *)(iVar3 + 0x10) & 0x1000000) == 0) {
        bVar2 = *(byte *)(iVar3 + 0x10) & 0xfd;
      }
      else {
        *(undefined4 *)(iVar3 + 0xc) = 0;
        bVar2 = *(byte *)(iVar3 + 0x10) & 3;
      }
      uVar1 = 0;
      *(byte *)(iVar3 + 0x10) = bVar2;
    }
  }
  else {
    uVar1 = FUN_80528a30();
  }
  return uVar1;
}


/* 0x80528d84 */

int FUN_80528d84(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1 * 0x44;
  *(undefined4 *)(iVar6 + -0x7f6a7cb8) = 0x18;
  *(undefined4 *)(iVar6 + -0x7f6a7cb4) = 0x1c;
  iVar5 = *(int *)(*(int *)(*(int *)(iVar6 + -0x7f6a7cb8) * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) + 0xc);
  iVar2 = param_1 * 0x50;
  iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar6 + -0x7f6a7cb8) * 0x40 +
                  0xa48);
  *(int *)(iVar2 + -0x7f5181a4) = (iVar4 - iVar5) + 1;
  *(undefined4 *)(iVar2 + -0x7f5181a0) = 0;
  *(int *)(iVar6 + -0x7f6a7cb0) = iVar5;
  *(int *)(iVar6 + -0x7f6a7cac) = iVar4;
  *(undefined4 *)(iVar6 + -0x7f6a7c94) = 0;
  *(undefined4 *)(iVar6 + -0x7f6a7c90) = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
    *(int *)(iVar6 + -0x7f6a7cac) = *(int *)(iVar6 + -0x7f6a7cac) + 1;
    *(int *)(iVar2 + -0x7f5181a4) = *(int *)(iVar2 + -0x7f5181a4) + 1;
  }
  uVar1 = FUN_8051c730(param_1);
  *(undefined4 *)(iVar6 + -0x7f6a7ca8) = uVar1;
  *(undefined4 *)(iVar6 + -0x7f6a7ca4) = 0;
  *(undefined4 *)(iVar6 + -0x7f6a7ca0) = 0;
  piVar3 = (int *)(*(int *)(iVar2 + -0x7f5181a4) * 4 + *(int *)(param_1 * 8 + -0x7f517ba0));
  if (*piVar3 == 0) {
    iVar4 = FUN_8051aee4(param_1);
  }
  else {
    iVar4 = *piVar3;
  }
  *(int *)(iVar6 + -0x7f6a7c9c) = iVar4;
  iVar4 = param_1 * 0x44;
  *(undefined4 *)(iVar4 + -0x7f6a7c98) = 1;
  if (*(int *)(iVar4 + -0x7f6a7cd0) == 0) {
    iVar5 = FUN_80559af0(*(int *)(iVar2 + -0x7f5181a4) * 0x14,s_l3_lpm_808850b8);
    *(int *)(iVar4 + -0x7f6a7cd0) = iVar5;
    if (iVar5 == 0) goto LAB_80529008;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_8051ca10(param_1,uVar1);
  iVar2 = *(int *)(iVar2 + -0x7f5181a4);
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xf;
  }
  iVar4 = (iVar2 >> 4) + 0x1f;
  if (iVar4 < 0) {
    iVar4 = (iVar2 >> 4) + 0x3e;
  }
  iVar5 = (iVar4 >> 5) << 2;
  iVar2 = FUN_80559af0(iVar5,s_l3_lpm_808850c0);
  iVar4 = param_1 * 0x44;
  *(int *)(iVar4 + -0x7f6a7cbc) = iVar2;
  if (iVar2 != 0) {
    FUN_805e5050(iVar2,0,iVar5);
    iVar2 = FUN_80528270(param_1,0,0xffff,1,0,0);
    if (iVar2 < 0) {
      if (*(int *)(iVar4 + -0x7f6a7cd0) != 0) {
        FUN_80559be4();
      }
      FUN_8051cff0(param_1);
      return iVar2;
    }
    iVar2 = FUN_80528c08(param_1);
    if (-1 < iVar2) {
      FUN_80523284(param_1,FUN_80527e08,0);
      return iVar2;
    }
    if (*(int *)(iVar4 + -0x7f6a7cd0) != 0) {
      FUN_80559be4();
    }
    FUN_8051cff0(param_1);
    return iVar2;
  }
LAB_80529008:
  FUN_8051cff0(param_1);
  return -2;
}


/* 0x805290e8 */

int FUN_805290e8(int param_1)

{
  int iVar1;

  iVar1 = FUN_80527714();
  if (((-1 < iVar1) && (iVar1 = FUN_80527a9c(param_1), -1 < iVar1)) &&
     (iVar1 = FUN_80528d84(param_1), -1 < iVar1)) {
    *(undefined1 *)(param_1 * 0x50 + -0x7f5181c0) = 1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805291b0 */

int FUN_805291b0(uint param_1)

{
  int iVar1;
  uint *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_808850d0;
  do {
    if (param_1 <= *puVar2) break;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x10);
  if (0xf < iVar1) {
    iVar1 = 0xf;
  }
  return iVar1;
}


/* 0x805291f0 */

undefined4 FUN_805291f0(int param_1)

{
  if (0xf < param_1) {
    FUN_800ee044(s_Assertion_failed__weight_<__FB_D_80885110);
  }
  return (&DAT_808850d0)[param_1];
}


/* 0x80529240 */

void FUN_80529240(int param_1)

{
  int iVar1;

  iVar1 = FUN_8055ddc8(param_1,s_bcm_num_cos_80885158,4);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  else if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) < iVar1) {
    iVar1 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14);
  }
  FUN_80529ea8(param_1,iVar1);
  return;
}


/* 0x805292d0 */

uint FUN_805292d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_88;
  int local_84 [2];
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3fc8) -
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x358) + 0xc);
  iVar11 = iVar1 + 1;
  iVar10 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5dc);
  local_6c = FUN_8055ddc8(param_1,s_mmu_flow_percent_80885164,0x5a);
  local_64 = FUN_8055ddc8(param_1,s_mmu_flow_fanin_80885178,4);
  local_5c = FUN_8055ddc8(param_1,s_mmu_red_drop_percent_80885188,0x3c);
  local_54 = FUN_8055ddc8(param_1,s_mmu_yellow_drop_percent_808851a0,0x50);
  iVar2 = FUN_8055ddc8(param_1,s_mmu_static_bytes_808851b8,0x600);
  iVar3 = FUN_8055ddc8(param_1,s_mmu_static_percent_808851cc,0x32);
  iVar4 = FUN_8055ddc8(param_1,s_mmu_reset_bytes_808851e0,0xc00);
  local_44 = FUN_8055ddc8(param_1,s_mmu_overcommit_808851f0,1);
  local_3c = FUN_8055ddc8(param_1,s_mmu_overcommit_stack_80885200,2);
  if (99 < local_6c - 1U) {
    local_6c = 100;
  }
  if (99 < local_5c - 1U) {
    local_5c = 100;
  }
  if (99 < local_54 - 1U) {
    local_54 = 100;
  }
  if (99 < iVar3 - 1U) {
    iVar3 = 0x32;
  }
  if (local_44 < 1) {
    local_44 = 1;
  }
  iVar5 = iVar2 + 0x7f;
  if (local_3c < 1) {
    local_3c = local_44;
  }
  if (iVar5 < 0) {
    iVar5 = iVar2 + 0xfe;
  }
  local_4c = iVar4 + 0x7f;
  iVar5 = iVar5 >> 7;
  if (local_4c < 0) {
    local_4c = iVar4 + 0xfe;
  }
  local_4c = local_4c >> 7;
  if (iVar5 < 1) {
    if (iVar10 == 0) {
      trap(0x1c00);
    }
    if ((iVar10 == -1) && (iVar11 == -0x80000000)) {
      trap(0x1800);
    }
    if (param_2 == 0) {
      trap(0x1c00);
    }
    if ((param_2 == -1) && (iVar11 / iVar10 == -0x80000000)) {
      trap(0x1800);
    }
    iVar5 = (((iVar11 / iVar10) / param_2) * iVar3) / 100;
    local_7c = (iVar5 * 0x4b) / 100;
  }
  else {
    local_7c = iVar5;
  }
  uVar9 = iVar11 - iVar5 * param_2 * iVar10;
  uVar9 = uVar9 & -(uint)(0 < (int)uVar9);
  local_74 = (int)uVar9 / iVar10;
  if (iVar10 == 0) {
    trap(0x1c00);
  }
  if ((iVar10 == -1) && (uVar9 == 0x80000000)) {
    trap(0x1800);
  }
  iVar2 = uVar9 - local_4c;
  if ((int)(uVar9 - local_4c) < (int)uVar9 / 2) {
    iVar2 = (int)uVar9 / 2;
  }
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  uVar6 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
  uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
  if (-1 < (int)uVar7) {
    FUN_805a0204(param_1,0x8f6,&local_88,0x13c4,uVar9);
    iVar3 = FUN_8059fbf8(param_1,0x8f6,0x13c5);
    if (iVar3 != 0) {
      FUN_805a0204(param_1,0x8f6,&local_88,0x13c5,iVar2);
    }
    uVar6 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
    uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
    if (-1 < (int)uVar7) {
      piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar9 = *(uint *)(*piVar8 + 0x5e0);
      if (-1 < (int)uVar9) {
        local_2c = 0x51eb851f;
        local_34 = param_1 * 4;
        do {
          if (*(int *)(*piVar8 + 0x5e4) < (int)uVar9) break;
          uVar7 = uVar9;
          if ((int)uVar9 < 0) {
            uVar7 = uVar9 + 0x1f;
          }
          iVar2 = ((int)uVar7 >> 5) * 4;
          if ((*(uint *)(iVar2 + *piVar8 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) {
            iVar3 = local_44;
            if ((*(uint *)(iVar2 + *piVar8 + 0x340) >> (uVar9 & 0x1f) & 1) != 0) {
              iVar3 = local_3c;
            }
            iVar2 = local_74 * iVar3;
            if (iVar11 <= local_74 * iVar3) {
              iVar2 = iVar1;
            }
            iVar3 = iVar2 - local_4c;
            if (iVar2 - local_4c < iVar2 / 2) {
              iVar3 = iVar2 / 2;
            }
            if (iVar3 < 1) {
              iVar3 = 1;
            }
            uVar6 = FUN_805a09a8(param_1,0x210,uVar9,0);
            uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            iVar4 = FUN_8059fbf8(param_1,0x210,0x48f);
            if (iVar4 != 0) {
              FUN_805a0204(param_1,0x210,&local_88,0x48f,iVar2);
            }
            iVar4 = FUN_8059fbf8(param_1,0x210,0x492);
            if (iVar4 != 0) {
              FUN_805a0204(param_1,0x210,&local_88,0x492,iVar2);
            }
            iVar2 = FUN_8059fbf8(param_1,0x210,0x491);
            if (iVar2 != 0) {
              FUN_805a0204(param_1,0x210,&local_88,0x491,0);
            }
            iVar2 = FUN_8059fbf8(param_1,0x210,0x490);
            if (iVar2 != 0) {
              FUN_805a0204(param_1,0x210,&local_88,0x490,iVar3);
            }
            uVar6 = FUN_805a09a8(param_1,0x210,uVar9,0);
            uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            uVar7 = FUN_805752f0(param_1,uVar9,local_84);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            iVar3 = 0;
            iVar2 = *(int *)(*(int *)(&DAT_80ae85f0 + local_34) + local_84[0] * 0x40 + 0xa48) -
                    *(int *)(*(int *)(local_84[0] * 4 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)
                                     ) + 0xc);
            do {
              uVar6 = FUN_805a09a8(param_1,0x65f,uVar9,iVar3);
              uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              iVar4 = FUN_8059fbf8(param_1,0x65f,0x1c5);
              if (iVar4 != 0) {
                if (iVar3 < param_2) {
                  iVar4 = iVar5;
                }
                else {
                  iVar4 = 0;
                }
                FUN_805a0204(param_1,0x65f,&local_88,0x1c5,iVar4);
              }
              iVar4 = FUN_8059fbf8(param_1,0x65f,0x1c4);
              if (iVar4 != 0) {
                if (iVar3 < param_2) {
                  iVar4 = local_7c;
                }
                else {
                  iVar4 = 0;
                }
                FUN_805a0204(param_1,0x65f,&local_88,0x1c4,iVar4);
              }
              uVar6 = FUN_805a09a8(param_1,0x65f,uVar9,iVar3);
              uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              uVar6 = FUN_805a09a8(param_1,0x463,uVar9,iVar3);
              uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              iVar4 = FUN_8059fcc4(param_1,0x463,local_88,0xcc6);
              if (iVar3 < param_2 && iVar4 == 4) {
                return 0xfffffffc;
              }
              if (iVar3 < param_2) {
                iVar10 = (int)((longlong)(iVar4 * local_5c) * (longlong)local_2c >> 0x25) -
                         (iVar4 * local_5c >> 0x1f);
                iVar4 = (int)((longlong)(iVar4 * local_54) * (longlong)local_2c >> 0x25) -
                        (iVar4 * local_54 >> 0x1f);
              }
              else {
                iVar10 = iVar2;
                iVar4 = iVar2;
              }
              local_88 = 0;
              FUN_805a0204(param_1,0x1b1,&local_88,0x2a5,iVar10);
              uVar6 = FUN_805a09a8(param_1,0x1b1,uVar9,iVar3);
              uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
              if ((int)uVar7 < 0) {
                return uVar7;
              }
              local_88 = 0;
              FUN_805a0204(param_1,0x1b2,&local_88,0x2a6,iVar4);
              uVar6 = FUN_805a09a8(param_1,0x1b2,uVar9,iVar3);
              uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
              iVar3 = iVar3 + 1;
              if ((int)uVar7 < 0) {
                return uVar7;
              }
            } while (iVar3 < 8);
            if ((uVar9 == *(uint *)(*piVar8 + 0x620)) ||
               (iVar3 = ((int)((longlong)(iVar5 * local_6c) * (longlong)local_2c >> 0x25) -
                        (iVar5 * local_6c >> 0x1f)) + local_74, iVar3 < 0 || iVar11 <= iVar3)) {
              iVar3 = iVar1;
            }
            uVar6 = FUN_805a09a8(param_1,0x4c1,uVar9,0);
            uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            FUN_805a0204(param_1,0x4c1,&local_88,0x1c5,iVar3);
            uVar6 = FUN_805a09a8(param_1,0x4c1,uVar9,0);
            uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            uVar6 = FUN_805a09a8(param_1,0x4c5,uVar9,0);
            uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            FUN_805a0204(param_1,0x4c5,&local_88,0x409,iVar1);
            uVar6 = FUN_805a09a8(param_1,0x4c5,uVar9,0);
            uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            if ((uVar9 != *(uint *)(*piVar8 + 0x620)) && (0 < local_64)) {
              iVar3 = (iVar2 + 1) / param_2;
              if (param_2 == 0) {
                trap(0x1c00);
              }
              if ((param_2 == -1) && (iVar2 + 1 == -0x80000000)) {
                trap(0x1800);
              }
              iVar2 = iVar3 / local_64;
              if (local_64 == 0) {
                trap(0x1c00);
              }
              if ((local_64 == -1) && (iVar3 == -0x80000000)) {
                trap(0x1800);
              }
              if (iVar2 < 8) {
                iVar2 = 8;
              }
            }
            uVar6 = FUN_805a09a8(param_1,0x4ca,uVar9,0);
            uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            FUN_805a0204(param_1,0x4ca,&local_88,0xcc6,iVar2);
            FUN_805a0204(param_1,0x4ca,&local_88,0xf7b,0);
            uVar6 = FUN_805a09a8(param_1,0x4ca,uVar9,0);
            uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
          }
          uVar9 = uVar9 + 1;
        } while (-1 < (int)uVar9);
      }
      uVar6 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
      uVar7 = FUN_8059ef3c(param_1,uVar6,&local_88);
      if (-1 < (int)uVar7) {
        FUN_805a0204(param_1,0x740,&local_88,0x48e,1);
        iVar1 = FUN_8059fbf8(param_1,0x740,0x1218);
        if (iVar1 != 0) {
          FUN_805a0204(param_1,0x740,&local_88,0x1218,1);
        }
        iVar1 = FUN_8059fbf8(param_1,0x740,0x79f);
        if (iVar1 != 0) {
          FUN_805a0204(param_1,0x740,&local_88,0x79f,1);
        }
        uVar6 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
        uVar7 = FUN_8059f32c(param_1,uVar6,local_88);
        uVar7 = (int)uVar7 >> 0x1f & uVar7;
      }
    }
  }
  return uVar7;
}


/* 0x80529ea8 */

/* WARNING: Removing unreachable block (ram,0x80529f08) */

int FUN_80529ea8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_805292d0();
  iVar5 = 0;
  if (-1 < iVar1) {
    if (param_2 == 0) {
      trap(0x1c00);
    }
    iVar4 = 0;
    iVar1 = 8 / param_2;
    do {
      iVar2 = FUN_8052ad28(param_1,0xffffffff,iVar4,iVar5);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = iVar1;
      if (param_2 - iVar5 <= 8 % param_2) {
        iVar2 = iVar1 + 1 + (8 % param_2 - (param_2 - iVar5));
      }
      if (iVar4 + 1 == iVar2) {
        iVar1 = iVar1 + 8 / param_2;
        iVar5 = iVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 8);
    uVar3 = FUN_805a09a8(param_1,0x1ce,0xfffffff6,0);
    iVar1 = FUN_8059f32c(param_1,uVar3,0xfac688);
    if (-1 < iVar1) {
      *(int *)(param_1 * 4 + -0x7f6a7790) = param_2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8052a038 */

int FUN_8052a038(int param_1,uint param_2,undefined4 param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_res4 [3];
  uint local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_res4[1] = param_3;
  local_res4[0] = param_2;
  switch(param_4) {
  case 1:
    uVar6 = 0;
    break;
  case 2:
    uVar6 = 1;
    break;
  case 3:
    uVar6 = 2;
    iVar5 = 0;
    if (((*param_5 | param_5[1] | param_5[2] | param_5[3] | param_5[4] | param_5[5] | param_5[6] |
         param_5[7]) & 0xfffffff0) != 0) {
      return -4;
    }
    puVar3 = local_48;
    do {
      uVar4 = *param_5;
      param_5 = param_5 + 1;
      iVar5 = iVar5 + 1;
      *puVar3 = uVar4;
      puVar3 = puVar3 + 1;
    } while (iVar5 < 8);
    break;
  default:
    return -4;
  case 5:
    uVar6 = 3;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x400000) == 0) {
      iVar5 = 0;
      puVar3 = local_48;
      do {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        iVar5 = iVar5 + 1;
        uVar4 = FUN_805291b0(uVar4);
        *puVar3 = uVar4;
        puVar3 = puVar3 + 1;
      } while (iVar5 < 8);
    }
  }
  uVar4 = 0;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      local_28 = 0;
      FUN_805a0204(param_1,0x9c0,&local_28,0x2fb,uVar6);
      uVar2 = FUN_805a09a8(param_1,0x9c0,uVar4,0);
      iVar5 = FUN_8059f32c(param_1,uVar2,local_28);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x40);
  if (param_4 == 3 || param_4 == 5) {
    uVar4 = 0;
    do {
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 0x1f;
      }
      if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        uVar6 = FUN_805a09a8(param_1,0x979,uVar4,0);
        iVar5 = FUN_8059ef3c(param_1,uVar6,&local_24);
        if (iVar5 < 0) {
          return iVar5;
        }
        FUN_805a0204(param_1,0x979,&local_24,0x2c2,local_48[0]);
        FUN_805a0204(param_1,0x979,&local_24,0x2cf,local_48[1]);
        FUN_805a0204(param_1,0x979,&local_24,0x2d6,local_48[2]);
        FUN_805a0204(param_1,0x979,&local_24,0x2dd,local_48[3]);
        FUN_805a0204(param_1,0x979,&local_24,0x2e3,local_38);
        FUN_805a0204(param_1,0x979,&local_24,0x2e9,local_34);
        FUN_805a0204(param_1,0x979,&local_24,0x2ef,local_30);
        FUN_805a0204(param_1,0x979,&local_24,0x2f5,local_2c);
        uVar6 = FUN_805a09a8(param_1,0x979,uVar4,0);
        iVar5 = FUN_8059f32c(param_1,uVar6,local_24);
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x40);
  }
  return 0;
}


/* 0x8052a3fc */

int FUN_8052a3fc(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5
                ,undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_res4 [3];
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = -1;
  local_res4[1] = param_3;
  uVar4 = 0;
  local_res4[0] = param_2;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x9c0,uVar4,0);
      iVar5 = FUN_8059ef3c(param_1,uVar3,&local_28);
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar5 = FUN_8059fcc4(param_1,0x9c0,local_28,0x2fb);
      break;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x40);
  if (iVar5 == 1) {
    *param_4 = 2;
  }
  else if (iVar5 < 2) {
    if (iVar5 != 0) {
      return -1;
    }
    *param_4 = 1;
  }
  else if (iVar5 == 2) {
    *param_4 = 3;
  }
  else {
    if (iVar5 != 3) {
      return -1;
    }
    *param_4 = 5;
  }
  uVar4 = 0;
  if (iVar5 - 2U < 2) {
    local_24 = 0;
    do {
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 0x1f;
      }
      if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        uVar3 = FUN_805a09a8(param_1,0x979,uVar4,0);
        iVar2 = FUN_8059ef3c(param_1,uVar3,&local_24);
        if (iVar2 < 0) {
          return iVar2;
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x40);
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2c2);
    *param_5 = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2cf);
    param_5[1] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2d6);
    param_5[2] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2dd);
    param_5[3] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2e3);
    param_5[4] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2e9);
    param_5[5] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2ef);
    param_5[6] = uVar3;
    uVar3 = FUN_8059fcc4(param_1,0x979,local_24,0x2f5);
    param_5[7] = uVar3;
    if (iVar5 == 3) {
      iVar5 = 0;
      do {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x400000) == 0) {
          uVar3 = FUN_805291f0(*param_5);
          *param_5 = uVar3;
        }
        iVar5 = iVar5 + 1;
        param_5 = param_5 + 1;
      } while (iVar5 < 8);
    }
  }
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  return 0;
}


/* 0x8052a73c */

undefined4 FUN_8052a73c(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    *param_3 = 1;
    return 0;
  }
  if (param_2 < 3) {
    if (param_2 == 1) {
      *param_3 = 0;
      return 0;
    }
  }
  else {
    if (param_2 == 3) {
      *param_3 = 0xf;
      return 0;
    }
    if (param_2 == 5) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x400000) == 0) {
        uVar1 = FUN_805291f0(0xf);
        *param_3 = uVar1;
        return 0;
      }
      return 0;
    }
  }
  *param_3 = 0xffffffff;
  return 0xfffffffc;
}


/* 0x8052a818 */

uint FUN_8052a818(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 local_28;
  undefined4 local_24;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x200) == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x67b,param_2,param_3);
    uVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if (-1 < (int)uVar2) {
      FUN_805a0204(param_1,0x67b,&local_28,0xa38,0);
      FUN_805a0204(param_1,0x67b,&local_28,0xa39,0);
      uVar1 = FUN_805a09a8(param_1,0x67b,param_2,param_3);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_28);
      if (-1 < (int)uVar2) {
        uVar1 = FUN_805a09a8(param_1,0x739,param_2,param_3);
        uVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
        if (-1 < (int)uVar2) {
          FUN_805a0204(param_1,0x739,&local_28,0xaa8,0);
          FUN_805a0204(param_1,0x739,&local_28,0xaa4,0);
          FUN_805a0204(param_1,0x739,&local_28,0xaa6,0);
          uVar1 = FUN_805a09a8(param_1,0x739,param_2,param_3);
          uVar2 = FUN_8059f32c(param_1,uVar1,local_28);
          if (-1 < (int)uVar2) {
            FUN_805a0204(param_1,0x67a,&local_24,0xa32,0);
            FUN_805a0204(param_1,0x67a,&local_24,0x859,1);
            uVar1 = FUN_805a09a8(param_1,0x67a,param_2,param_3);
            uVar2 = FUN_8059f32c(param_1,uVar1,local_24);
            if (-1 < (int)uVar2) {
              FUN_805a0204(param_1,0x738,&local_24,0xaa2,0);
              FUN_805a0204(param_1,0x738,&local_24,0x859,0);
              uVar1 = FUN_805a09a8(param_1,0x738,param_2,param_3);
              uVar2 = FUN_8059f32c(param_1,uVar1,local_24);
              if (-1 < (int)uVar2) {
                if (0xffffffc0 < param_5) {
                  param_5 = 0xffffffc0;
                }
                uVar4 = param_5 + 0x3f >> 6;
                if (0x3ffff < uVar4) {
                  uVar4 = 0x3ffff;
                }
                if (0xffffffc0 < param_4) {
                  param_4 = 0xffffffc0;
                }
                uVar2 = param_4 + 0x3f >> 6;
                if (0x3ffff < uVar2) {
                  uVar2 = 0x3ffff;
                }
                local_28 = 0;
                FUN_805a0204(param_1,0x739,&local_28,0xaa8,uVar2);
                uVar3 = FUN_8054f8f0(param_4);
                FUN_805a0204(param_1,0x739,&local_28,0xaa4,uVar3);
                uVar3 = FUN_8054f8f0(param_4 >> 1);
                FUN_805a0204(param_1,0x739,&local_28,0xaa6,uVar3);
                uVar1 = FUN_805a09a8(param_1,0x739,param_2,param_3);
                uVar2 = FUN_8059f32c(param_1,uVar1,local_28);
                if (-1 < (int)uVar2) {
                  local_28 = 0;
                  FUN_805a0204(param_1,0x67b,&local_28,0xa38,uVar4);
                  uVar3 = FUN_8054f8f0(param_5);
                  FUN_805a0204(param_1,0x67b,&local_28,0xa39,uVar3);
                  uVar1 = FUN_805a09a8(param_1,0x67b,param_2,param_3);
                  uVar2 = FUN_8059f32c(param_1,uVar1,local_28);
                  uVar2 = (int)uVar2 >> 0x1f & uVar2;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x8052abbc */

int FUN_8052abbc(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x200) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -4;
    if (param_4 != (int *)0x0 && param_5 != (int *)0x0) {
      if (param_6 == (undefined4 *)0x0) {
        iVar1 = -4;
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x67b,param_2,param_3);
        iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
        if (-1 < iVar1) {
          iVar1 = FUN_8059fcc4(param_1,0x67b,local_28[0],0xa38);
          *param_5 = iVar1 << 6;
          uVar2 = FUN_805a09a8(param_1,0x739,param_2,param_3);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
          if (-1 < iVar1) {
            iVar3 = FUN_8059fcc4(param_1,0x739,local_28[0],0xaa8);
            iVar1 = 0;
            *param_4 = iVar3 << 6;
            *param_6 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8052ad28 */

int FUN_8052ad28(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38 [4];

  switch(param_3) {
  case 0:
    uVar6 = 0x2bf;
    break;
  case 1:
    uVar6 = 0x2c6;
    break;
  case 2:
    uVar6 = 0x2d3;
    break;
  case 3:
    uVar6 = 0x2da;
    break;
  case 4:
    uVar6 = 0x2e1;
    break;
  case 5:
    uVar6 = 0x2e7;
    break;
  case 6:
    uVar6 = 0x2ed;
    break;
  case 7:
    uVar6 = 0x2f3;
    break;
  default:
    goto LAB_8052b124;
  }
  if ((-1 < param_4) &&
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4),
     param_4 < *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x14))) {
    if (param_2 == 0xffffffff) {
      FUN_805e4eb0(local_38,*piVar5 + 0x5e8,8);
    }
    else {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      iVar2 = (int)uVar1 >> 5;
      if ((*(uint *)(iVar2 * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *piVar5 + 0x678) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *piVar5 + 0x678) == 0) {
        return -0x12;
      }
      local_38[1] = 0;
      local_38[0] = 0;
      local_38[iVar2] = local_38[iVar2] | 1 << (param_2 & 0x1f);
    }
    uVar1 = 0;
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      uVar3 = uVar1;
      if ((int)uVar1 < 0) {
        uVar3 = uVar1 + 0x1f;
      }
      if ((local_38[(int)uVar3 >> 5] >> (uVar1 & 0x1f) & 1) != 0) {
        uVar4 = FUN_805a09a8(param_1,0x1c5,uVar1,0);
        iVar2 = FUN_8059ee6c(param_1,0x1c5,uVar4,&local_48);
        if (iVar2 < 0) {
          return iVar2;
        }
        local_40 = local_48;
        local_3c = local_44;
        FUN_805a06d8(param_1,0x1c5,&local_48,uVar6,param_4);
        if ((local_48 != local_40) || (local_44 != local_3c)) {
          uVar4 = FUN_805a09a8(param_1,0x1c5,uVar1,0);
          iVar2 = FUN_8059f22c(param_1,0x1c5,uVar4,local_48,local_44);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if (uVar1 == *(uint *)(*piVar5 + 0x620)) {
          uVar4 = FUN_805a09a8(param_1,0x1cc,0xfffffff6,0);
          iVar2 = FUN_8059ef3c(param_1,uVar4,local_38 + 2);
          uVar3 = local_38[2];
          if (iVar2 < 0) {
            return iVar2;
          }
          FUN_805a0204(param_1,0x1cc,local_38 + 2,uVar6,param_4);
          if (local_38[2] != uVar3) {
            uVar4 = FUN_805a09a8(param_1,0x1cc,0xfffffff6,0);
            iVar2 = FUN_8059f32c(param_1,uVar4,local_38[2]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
        }
        uVar3 = uVar1;
        if ((int)uVar1 < 0) {
          uVar3 = uVar1 + 0x1f;
        }
        if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x230) >> (uVar1 & 0x1f) & 1) != 0) ||
           (uVar1 == *(uint *)(*piVar5 + 0x620))) {
          uVar4 = FUN_805a09a8(param_1,0x4d0,uVar1,0);
          iVar2 = FUN_8059ee6c(param_1,0x4d0,uVar4,&local_48);
          if (iVar2 < 0) {
            return iVar2;
          }
          local_40 = local_48;
          local_3c = local_44;
          FUN_805a06d8(param_1,0x4d0,&local_48,uVar6,param_4);
          if ((local_48 != local_40) || (local_44 != local_3c)) {
            uVar4 = FUN_805a09a8(param_1,0x4d0,uVar1,0);
            iVar2 = FUN_8059f22c(param_1,0x4d0,uVar4,local_48,local_44);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
        }
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 0x40);
    return 0;
  }
LAB_8052b124:
  return -4;
}


/* 0x8052b154 */

int FUN_8052b154(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;

  switch(param_3) {
  case 0:
    uVar5 = 0x2bf;
    break;
  case 1:
    uVar5 = 0x2c6;
    break;
  case 2:
    uVar5 = 0x2d3;
    break;
  case 3:
    uVar5 = 0x2da;
    break;
  case 4:
    uVar5 = 0x2e1;
    break;
  case 5:
    uVar5 = 0x2e7;
    break;
  case 6:
    uVar5 = 0x2ed;
    break;
  case 7:
    uVar5 = 0x2f3;
    break;
  default:
    return -4;
  }
  if (param_2 == 0xffffffff) {
    param_2 = 0xfffffff6;
  }
  else {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *piVar3 + 0x678) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *piVar3 + 0x678) == 0) {
      return -0x12;
    }
  }
  uVar1 = FUN_805a09a8(param_1,0x1c5,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x1c5,uVar1,&local_18);
  if (-1 < iVar2) {
    uVar5 = FUN_805a0050(param_1,0x1c5,local_18,local_14,uVar5);
    iVar2 = 0;
    *param_4 = uVar5;
  }
  return iVar2;
}


/* 0x8052b2e0 */

undefined4 FUN_8052b2e0(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = 0xfffffffc;
  if (param_3 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      uVar1 = 0;
      *param_3 = 0x60;
      uVar2 = 0x57;
    }
    else {
      *param_3 = 0xffffffff;
      uVar2 = *param_3;
      uVar1 = 0xfffffff0;
    }
    *param_4 = uVar2;
  }
  return uVar1;
}


/* 0x8052b328 */

int FUN_8052b328(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar1 = -4;
  }
  else {
    for (iVar1 = *(int *)(param_2 + 0xa4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x538)) {
      iVar2 = FUN_8052b46c(param_1,iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8052bda8(param_1,iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8052c4d4(param_1,iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8052ccd0(param_1,iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8052d1c8(param_1,iVar1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar1 = FUN_8048b5ac(param_1,param_2,1);
    if (((-1 < iVar1) && (iVar1 = FUN_8048b81c(param_1,param_2,1), -1 < iVar1)) &&
       (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) == 0 ||
        (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) != 0 ||
         (iVar1 = FUN_805a13ec(param_1,0x329,0xfffffff6,0x10e9,1), -1 < iVar1)))))) {
      FUN_80533224(param_2 + 0xa8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8052b46c */

int FUN_8052b46c(int param_1,int *param_2)

{
  int iVar1;

  if (*param_2 == 0) {
    iVar1 = FUN_8059954c(param_1,0x65,0xffffffff,1);
    if ((((((-1 < iVar1) && (iVar1 = FUN_8059954c(param_1,0x59,0xffffffff,1), -1 < iVar1)) &&
          (iVar1 = FUN_8059954c(param_1,0x60,0xffffffff,1), -1 < iVar1)) &&
         ((iVar1 = FUN_8059954c(param_1,0x57,0xffffffff,1), -1 < iVar1 &&
          (iVar1 = FUN_8059954c(param_1,0x50,0xffffffff,1), -1 < iVar1)))) &&
        ((iVar1 = FUN_8059954c(param_1,0x4b,0xffffffff,1), -1 < iVar1 &&
         (iVar1 = FUN_8059954c(param_1,0x58,0xffffffff,1), -1 < iVar1)))) &&
       (((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                  0x1e4) == 0 ||
         ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                      0x1e4) & 2) == 0)) ||
        (iVar1 = FUN_8059954c(param_1,0x79,0xffffffff,1), -1 < iVar1)))) {
      iVar1 = 0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                  0x17c) != 0) {
        if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                        + 0x17c) & 2) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_8059954c(param_1,0x5f,0xffffffff,1);
          if (-1 < iVar1) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


/* 0x8052b634 */

uint FUN_8052b634(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xa4);
  while( true ) {
    if (iVar2 == 0) {
      uVar1 = FUN_8048b5ac(param_1,param_2,0);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_8048b81c(param_1,param_2,0);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
      return uVar1;
    }
    uVar1 = FUN_8052b46c(param_1,iVar2);
    if ((int)uVar1 < 0) break;
    iVar2 = *(int *)(iVar2 + 0x538);
  }
  return uVar1;
}


/* 0x8052b6c0 */

int FUN_8052b6c0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  byte local_18 [8];

  local_18[0] = 0;
  if (param_4 < 0x20) {
    if (((param_4 < 0x1d) || ((param_3 & 0x800) == 0)) ||
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400000) != 0)) {
      iVar1 = FUN_80495278(param_1,param_3,local_18);
      if (-1 < iVar1) {
        puVar2 = (uint *)((uint)local_18[0] * 4 + param_2);
        *puVar2 = param_4;
        iVar1 = 0;
        if ((param_3 & 0x400) != 0) {
          *puVar2 = *puVar2 | 0x80000000;
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = -4;
      if ((DAT_808713d0 & 0x100002) == 0x100002) {
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          iVar1 = -4;
        }
        else {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__device_does_not_suppor_80885304);
          iVar1 = -4;
        }
      }
    }
  }
  else {
    iVar1 = -4;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -4;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__offset__d_out_of_range_808852e0,param_4);
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x8052b818 */

int FUN_8052b818(undefined4 param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  byte local_18 [8];

  local_18[0] = 0;
  iVar1 = FUN_80495278(param_1,*param_3,local_18);
  if (-1 < iVar1) {
    *param_4 = *(uint *)((uint)local_18[0] * 4 + param_2) & 0x7fffffff;
    if (*param_4 < 0x20) {
      if (*(int *)((uint)local_18[0] * 4 + param_2) < 0) {
        uVar2 = *param_3 | 0x400;
      }
      else {
        uVar2 = *param_3 & 0xfffffbff;
      }
      *param_3 = uVar2;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
      if ((DAT_808713d0 & 0x100002) == 0x100002) {
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          iVar1 = -4;
        }
        else {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__offset__d_out_of_range_80885338,*param_4);
          iVar1 = -4;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8052b918 */

int FUN_8052b918(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 auStack_30 [8];

  if (param_3 < 2 && param_4 < 4) {
    uVar3 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x1c) + 0x194) + 0xc);
    uVar4 = uVar3 & 0xff;
    iVar1 = 0;
    if ((int)uVar4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2388)) {
      iVar1 = ((param_3 << 2 | param_4) & 0xff) * 4;
      do {
        puVar6 = (uint *)(uVar4 * 4 + param_2);
        uVar5 = *puVar6 & 0x7fffffff;
        if (0x1f < uVar5) goto LAB_8052b9a4;
        iVar2 = FUN_80598374(param_1,0x65,0xffffffff,uVar4,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_80572de4(param_1,0x65,auStack_30,*(undefined4 *)(&DAT_8088535c + iVar1),uVar5);
        FUN_80572de4(param_1,0x65,auStack_30,*(undefined4 *)(&DAT_8088537c + iVar1),(int)*puVar6 < 0
                    );
        iVar2 = FUN_80598b78(param_1,0x65,0xffffffff,uVar3 & 0xff,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar3 & 0xff;
      } while ((int)uVar4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2388));
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -4;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -4;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_gFP_Error__udf_num__d_or_user_nu_8088539b + 1);
LAB_8052b9a4:
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x8052bb28 */

int FUN_8052bb28(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 auStack_30 [8];

  if (param_3 < 2 && param_4 < 4) {
    uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x1c) + 0x194) + 0xc);
    uVar5 = uVar4 & 0xff;
    iVar1 = 0;
    if ((int)uVar5 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2388)) {
      iVar1 = ((param_3 << 2 | param_4) & 0xff) * 4;
      do {
        iVar2 = FUN_80598374(param_1,0x65,0xffffffff,uVar5,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = FUN_80572dbc(param_1,0x65,auStack_30,*(undefined4 *)(&DAT_808853d0 + iVar1));
        puVar6 = (uint *)(uVar5 * 4 + param_2);
        *puVar6 = uVar3;
        iVar2 = FUN_80572dbc(param_1,0x65,auStack_30,*(undefined4 *)(&DAT_808853f0 + iVar1));
        if (iVar2 != 0) {
          *puVar6 = *puVar6 | 0x80000000;
        }
        uVar4 = uVar4 + 1;
        uVar5 = uVar4 & 0xff;
      } while ((int)uVar5 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2388));
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -4;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -4;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_gFP_Error__udf_num__d_or_user_nu_8088540f + 1);
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x8052bd00 */

undefined * FUN_8052bd00(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x54) {
    puVar1 = (&PTR_s_UserDefined0_80885444)[param_1];
  }
  else {
    puVar1 = &DAT_8088596c;
  }
  return puVar1;
}


/* 0x8052bd34 */

undefined * FUN_8052bd34(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x46) {
    puVar1 = (&PTR_s_CosQNew_80885970)[param_1];
  }
  else {
    puVar1 = &DAT_80885e84;
  }
  return puVar1;
}


/* 0x8052bd68 */

undefined * FUN_8052bd68(int *param_1)

{
  undefined *puVar1;

  if (*param_1 < 3) {
    puVar1 = (&PTR_s_Ingress_Stage_80885e88)[*param_1];
  }
  else {
    puVar1 = &DAT_80885ec4;
  }
  return puVar1;
}


/* 0x8052bda8 */

int FUN_8052bda8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_20;
  int local_1c;
  undefined4 local_18;

  local_20 = param_2 + 0x79;
  local_1c = param_2[0x13a];
  local_18 = 0x8eb;
  if (*param_2 != 0) {
    return -0x10;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) != 0) {
    FUN_8052c394(param_1,&local_20);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    iVar1 = FUN_8048bdf4(&local_20,0x15,0,0x1d,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x26,0x12,6,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x27,0xc,6,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x28,0xc,0xc,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x29,0xc,8,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x2a,6,6,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = 0xc;
  }
  else {
    iVar1 = FUN_8048bdf4(&local_20,0x15,0,0x15,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x26,0x14,8,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x27,0xe,6,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x28,0xe,0xe,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x29,0xe,8,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(&local_20,0x2a,6,8,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = 0xe;
  }
  iVar1 = FUN_8048bdf4(&local_20,0x2c,0,uVar4,1);
  if (-1 < iVar1) {
    iVar1 = FUN_8048bdf4(&local_20,0x2b,0,6,1);
    if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x2d,0,8,1), -1 < iVar1)) {
      iVar1 = FUN_8048bdf4(&local_20,0x1d,0x10,0x10,2);
      if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x1e,0,0x10,2), -1 < iVar1)) {
        iVar1 = FUN_8048bdf4(&local_20,0x19,0x10,0x10,3);
        if (((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x1a,0,0x10,3), -1 < iVar1)) &&
           (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x10000) == 0 ||
            (iVar1 = FUN_8048bdf4(&local_20,0x32,0xc,4,3), -1 < iVar1)))) {
          iVar1 = FUN_8048bdf4(&local_20,0x1f,0x10,0x10,4);
          if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x19,0,0x10,4), -1 < iVar1)) {
            iVar1 = FUN_8048bdf4(&local_20,0x1f,8,0x10,5);
            if (-1 < iVar1) {
              iVar1 = FUN_8048bdf4(&local_20,0x20,0,8,5);
              if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x1b,0,0x10,6), -1 < iVar1)) {
                iVar1 = FUN_8048bdf4(&local_20,0x33,0x1d,3,7);
                if (-1 < iVar1) {
                  iVar1 = FUN_8048bdf4(&local_20,0x2f,0x19,4,7);
                  if (-1 < iVar1) {
                    iVar1 = FUN_8048bdf4(&local_20,0x35,0x16,3,7);
                    if (-1 < iVar1) {
                      iVar1 = FUN_8048bdf4(&local_20,0x39,0x14,2,7);
                      if (-1 < iVar1) {
                        iVar1 = FUN_8048bdf4(&local_20,0x52,0x10,2,7);
                        if (-1 < iVar1) {
                          iVar1 = FUN_8048bdf4(&local_20,0x53,0x12,2,7);
                          if (-1 < iVar1) {
                            iVar1 = FUN_8048bdf4(&local_20,0x19,0,0x10,7);
                            if (-1 < iVar1) {
                              uVar2 = 2;
                              iVar1 = 0;
                              do {
                                if ((1 < uVar2) && (param_2[iVar1 + 0x79] == 0)) break;
                                iVar3 = FUN_8048bdf4(&local_20,0x3c,0,0,iVar1);
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                iVar3 = FUN_8048bdf4(&local_20,0x3e,0,0,iVar1);
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                iVar3 = FUN_8048bdf4(&local_20,0x3f,0,0,iVar1);
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                iVar3 = FUN_8048bdf4(&local_20,0x50,0,0,iVar1);
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                iVar3 = FUN_8048bdf4(&local_20,0x51,0,0,iVar1);
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                iVar3 = FUN_8048bdf4(&local_20,0x30,0,0,iVar1);
                                iVar5 = iVar1 + 1;
                                if (iVar3 < 0) {
                                  return iVar3;
                                }
                                uVar2 = iVar1 + 3;
                                iVar1 = iVar5;
                              } while (iVar5 < 0x20);
                              if (((DAT_808713d0 & 0x100008) == 0x100008) &&
                                 (PTR_FUN_808714d8 != (undefined *)0x0)) {
                                uVar4 = FUN_8052bd68(param_2);
                                (*(code *)PTR_FUN_808714d8)(s_Field_Stage___s_80885ec8,uVar4);
                              }
                              FUN_804a6610(0x20,param_2 + 0x79,s__field_table_fpf1_80885edc);
                              iVar1 = 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8052c394 */

int FUN_8052c394(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    iVar1 = FUN_8048bdf4(param_2,0x39,0x1d,2,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = 0x18;
  }
  else {
    iVar1 = FUN_8048bdf4(param_2,0x39,0x15,2,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = 0x1c;
  }
  iVar1 = FUN_8048bdf4(param_2,0x35,uVar2,3,1);
  if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(param_2,0x1a,0x10,0x10,6), -1 < iVar1)) {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x10000) != 0) &&
       (iVar1 = FUN_8048bdf4(param_2,0x32,0x1c,4,6), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8052c4d4 */

int FUN_8052c4d4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *local_20;
  int local_1c;
  undefined4 local_18;

  local_20 = param_2 + 0x99;
  local_1c = param_2[0x13b];
  local_18 = 0x8eb;
  if (*param_2 == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) != 0) {
      FUN_8052cc38(param_1,&local_20);
    }
    iVar1 = FUN_8048bdf4(&local_20,0x11,0x60,0x20,0);
    if (-1 < iVar1) {
      iVar1 = FUN_8048bdf4(&local_20,0x12,0x40,0x20,0);
      if (-1 < iVar1) {
        iVar1 = FUN_8048bdf4(&local_20,0x20,0x38,8,0);
        if (-1 < iVar1) {
          iVar1 = FUN_8048bdf4(&local_20,0x1d,0x28,0x10,0);
          if (-1 < iVar1) {
            iVar1 = FUN_8048bdf4(&local_20,0x1e,0x18,0x10,0);
            if (-1 < iVar1) {
              iVar1 = FUN_8048bdf4(&local_20,0x21,0x10,8,0);
              if (-1 < iVar1) {
                iVar1 = FUN_8048bdf4(&local_20,0x36,0xe,2,0);
                if (-1 < iVar1) {
                  iVar1 = FUN_8048bdf4(&local_20,0x2e,8,6,0);
                  if (-1 < iVar1) {
                    iVar1 = FUN_8048bdf4(&local_20,0x22,0,8,0);
                    if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x25,0,8,0), -1 < iVar1)) {
                      iVar1 = FUN_8048bdf4(&local_20,0x11,0x60,0x20,1);
                      if (-1 < iVar1) {
                        iVar1 = FUN_8048bdf4(&local_20,0x12,0x40,0x20,1);
                        if (-1 < iVar1) {
                          iVar1 = FUN_8048bdf4(&local_20,0x20,0x38,8,1);
                          if (-1 < iVar1) {
                            iVar1 = FUN_8048bdf4(&local_20,0x1c,0x28,0x10,1);
                            if (-1 < iVar1) {
                              iVar1 = FUN_8048bdf4(&local_20,0x1e,0x18,0x10,1);
                              if (-1 < iVar1) {
                                iVar1 = FUN_8048bdf4(&local_20,0x21,0x10,8,1);
                                if (-1 < iVar1) {
                                  iVar1 = FUN_8048bdf4(&local_20,0x36,0xe,2,1);
                                  if (-1 < iVar1) {
                                    iVar1 = FUN_8048bdf4(&local_20,0x2e,8,6,1);
                                    if (-1 < iVar1) {
                                      iVar1 = FUN_8048bdf4(&local_20,0x22,0,8,1);
                                      if ((-1 < iVar1) &&
                                         (iVar1 = FUN_8048bdf4(&local_20,0x25,0,8,1), -1 < iVar1)) {
                                        iVar1 = FUN_8048bdf4(&local_20,0x11,0x60,0x20,2);
                                        if (-1 < iVar1) {
                                          iVar1 = FUN_8048bdf4(&local_20,0x12,0x40,0x20,2);
                                          if (-1 < iVar1) {
                                            iVar1 = FUN_8048bdf4(&local_20,0x20,0x38,8,2);
                                            if (-1 < iVar1) {
                                              iVar1 = FUN_8048bdf4(&local_20,0x1c,0x28,0x10,2);
                                              if (-1 < iVar1) {
                                                iVar1 = FUN_8048bdf4(&local_20,0x1d,0x18,0x10,2);
                                                if (-1 < iVar1) {
                                                  iVar1 = FUN_8048bdf4(&local_20,0x21,0x10,8,2);
                                                  if (-1 < iVar1) {
                                                    iVar1 = FUN_8048bdf4(&local_20,0x36,0xe,2,2);
                                                    if (-1 < iVar1) {
                                                      iVar1 = FUN_8048bdf4(&local_20,0x2e,8,6,2);
                                                      if (-1 < iVar1) {
                                                        iVar1 = FUN_8048bdf4(&local_20,0x22,0,8,2);
                                                        if (-1 < iVar1) {
                                                          iVar1 = FUN_8048bdf4(&local_20,0x25,0,8,2)
                                                          ;
                                                          if (-1 < iVar1) {
                                                            iVar1 = FUN_8048bdf4(&local_20,10,0,0x80
                                                                                 ,3);
                                                            if ((-1 < iVar1) &&
                                                               (iVar1 = FUN_8048bdf4(&local_20,0xb,0
                                                                                     ,0x80,4),
                                                               -1 < iVar1)) {
                                                              iVar1 = FUN_8048bdf4(&local_20,0xd,
                                                                                   0x32,0x40,5);
                                                              if (-1 < iVar1) {
                                                                iVar1 = FUN_8048bdf4(&local_20,0x23,
                                                                                     0x2a,8,5);
                                                                if (-1 < iVar1) {
                                                                  iVar1 = FUN_8048bdf4(&local_20,
                                                                                       0x24,0x22,8,5
                                                                                      );
                                                                  if (-1 < iVar1) {
                                                                    iVar1 = FUN_8048bdf4(&local_20,
                                                                                         0x18,0xe,
                                                  0x14,5);
                                                  if (-1 < iVar1) {
                                                    iVar1 = FUN_8048bdf4(&local_20,0x22,6,8,5);
                                                    if (-1 < iVar1) {
                                                      iVar1 = FUN_8048bdf4(&local_20,0x25,6,8,5);
                                                      if ((-1 < iVar1) &&
                                                         (iVar1 = FUN_8048bdf4(&local_20,0x2e,0,6,5)
                                                         , -1 < iVar1)) {
                                                        iVar1 = FUN_8048bdf4(&local_20,0xf,0x50,0x30
                                                                             ,6);
                                                        if (-1 < iVar1) {
                                                          iVar1 = FUN_8048bdf4(&local_20,0xe,0x20,
                                                                               0x30,6);
                                                          if (-1 < iVar1) {
                                                            iVar1 = FUN_8048bdf4(&local_20,0x1f,0x10
                                                                                 ,0x10,6);
                                                            if ((-1 < iVar1) &&
                                                               (iVar1 = FUN_8048bdf4(&local_20,0x19,
                                                                                     0,0x10,6),
                                                               -1 < iVar1)) {
                                                              iVar1 = FUN_8048bdf4(&local_20,0xe,
                                                                                   0x40,0x30,7);
                                                              if (-1 < iVar1) {
                                                                iVar1 = FUN_8048bdf4(&local_20,0x11,
                                                                                     0x20,0x20,7);
                                                                if (-1 < iVar1) {
                                                                  iVar1 = FUN_8048bdf4(&local_20,
                                                                                       0x1f,0x10,
                                                                                       0x10,7);
                                                                  if ((-1 < iVar1) &&
                                                                     (iVar1 = FUN_8048bdf4(&local_20
                                                  ,0x19,0,0x10,7), -1 < iVar1)) {
                                                    iVar1 = FUN_8048bdf4(&local_20,0xf,0x40,0x30,8);
                                                    if (-1 < iVar1) {
                                                      iVar1 = FUN_8048bdf4(&local_20,0x12,0x20,0x20,
                                                                           8);
                                                      if (-1 < iVar1) {
                                                        iVar1 = FUN_8048bdf4(&local_20,0x1f,0x10,
                                                                             0x10,8);
                                                        if (-1 < iVar1) {
                                                          iVar1 = FUN_8048bdf4(&local_20,0x19,0,0x10
                                                                               ,8);
                                                          if (-1 < iVar1) {
                                                            iVar1 = FUN_8048bdf4(&local_20,0,0,0x80,
                                                                                 9);
                                                            if ((-1 < iVar1) &&
                                                               (iVar1 = FUN_8048bdf4(&local_20,1,0,
                                                                                     0x80,10),
                                                               -1 < iVar1)) {
                                                              if ((*(uint *)(*(int *)(&DAT_80ae8600
                                                                                     + param_1 * 4)
                                                                            + 0x11350) & 4) != 0) {
                                                                iVar1 = FUN_8048bdf4(&local_20,0xd,
                                                                                     0x40,0x40,0xb);
                                                                if (iVar1 < 0) {
                                                                  return iVar1;
                                                                }
                                                                iVar1 = FUN_8048bdf4(&local_20,0xc,0
                                                                                     ,0x40,0xb);
                                                                if (iVar1 < 0) {
                                                                  return iVar1;
                                                                }
                                                              }
                                                              if (((DAT_808713d0 & 0x100008) ==
                                                                   0x100008) &&
                                                                 (PTR_FUN_808714d8 !=
                                                                  (undefined *)0x0)) {
                                                                uVar2 = FUN_8052bd68(param_2);
                                                                (*(code *)PTR_FUN_808714d8)
                                                                          (
                                                  s_Field_Stage___s_80885ef0,uVar2);
                                                  }
                                                  FUN_804a6610(0x20,param_2 + 0x99,
                                                               s__field_table_fpf2_80885f04);
                                                  iVar1 = 0;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


/* 0x8052cc38 */

int FUN_8052cc38(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 4) != 0) {
    iVar1 = FUN_8048bdf4(param_2,0xd,0x40,0x40,0xb);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8048bdf4(param_2,0xc,0,0x40,0xb);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}


/* 0x8052ccd0 */

int FUN_8052ccd0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *local_20;
  int local_1c;
  undefined4 local_18;

  local_18 = 0x8eb;
  local_20 = param_2 + 0xb9;
  local_1c = param_2[0x13c];
  if (*param_2 == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) != 0) {
      FUN_8052d0a0(param_1,&local_20);
    }
    iVar1 = FUN_8048bdf4(&local_20,0x33,0xd,3,0);
    if (-1 < iVar1) {
      iVar1 = FUN_8048bdf4(&local_20,0x2f,9,4,0);
      if (-1 < iVar1) {
        iVar1 = FUN_8048bdf4(&local_20,0x35,6,3,0);
        if (-1 < iVar1) {
          iVar1 = FUN_8048bdf4(&local_20,0x39,4,2,0);
          if (-1 < iVar1) {
            iVar1 = FUN_8048bdf4(&local_20,0x52,0,2,0);
            if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x53,2,2,0), -1 < iVar1)) {
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
                iVar1 = FUN_8048bdf4(&local_20,0x26,6,6,1);
                if (iVar1 < 0) {
                  return iVar1;
                }
                uVar2 = 0xc;
              }
              else {
                iVar1 = FUN_8048bdf4(&local_20,0x26,6,8,1);
                if (iVar1 < 0) {
                  return iVar1;
                }
                uVar2 = 0xe;
              }
              iVar1 = FUN_8048bdf4(&local_20,0x28,0,uVar2,1);
              if (-1 < iVar1) {
                iVar1 = FUN_8048bdf4(&local_20,0x27,0,6,1);
                if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_20,0x29,0,8,1), -1 < iVar1)) {
                  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
                    iVar1 = FUN_8048bdf4(&local_20,0x2a,6,6,2);
                    if (iVar1 < 0) {
                      return iVar1;
                    }
                    uVar2 = 0xc;
                  }
                  else {
                    iVar1 = FUN_8048bdf4(&local_20,0x2a,6,8,2);
                    if (iVar1 < 0) {
                      return iVar1;
                    }
                    uVar2 = 0xe;
                  }
                  iVar1 = FUN_8048bdf4(&local_20,0x2c,0,uVar2,2);
                  if (-1 < iVar1) {
                    iVar1 = FUN_8048bdf4(&local_20,0x2b,0,6,2);
                    if (-1 < iVar1) {
                      iVar1 = FUN_8048bdf4(&local_20,0x2d,0,8,2);
                      if ((-1 < iVar1) &&
                         (iVar1 = FUN_8048bdf4(&local_20,0x1b,0,0x10,3), -1 < iVar1)) {
                        iVar1 = FUN_8048bdf4(&local_20,0x21,6,8,4);
                        if (-1 < iVar1) {
                          iVar1 = FUN_8048bdf4(&local_20,0x2e,0,6,4);
                          if ((-1 < iVar1) &&
                             (iVar1 = FUN_8048bdf4(&local_20,0x19,0,0x10,5), -1 < iVar1)) {
                            if (((DAT_808713d0 & 0x100008) == 0x100008) &&
                               (PTR_FUN_808714d8 != (undefined *)0x0)) {
                              uVar2 = FUN_8052bd68(param_2);
                              (*(code *)PTR_FUN_808714d8)(s_Field_Stage___s_80885f18,uVar2);
                            }
                            FUN_804a6610(0x20,param_2 + 0xb9,s__field_table_fpf3_80885f2c);
                            iVar1 = 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


/* 0x8052d0a0 */

uint FUN_8052d0a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    uVar1 = FUN_8048bdf4(param_2,0x35,0xc,3,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar2 = 0xc;
  }
  else {
    uVar1 = FUN_8048bdf4(param_2,0x35,0xe,3,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar2 = 0xe;
  }
  uVar1 = FUN_8048bdf4(param_2,0x35,uVar2,3,2);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_8048bdf4(param_2,0x20,8,8,6), -1 < (int)uVar1)) &&
     (uVar1 = FUN_8048bdf4(param_2,0x21,0,8,6), -1 < (int)uVar1)) {
    uVar1 = FUN_8048bdf4(param_2,0x1c,0,0x10,7);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x8052d1c8 */

int FUN_8052d1c8(int param_1,int *param_2)

{
  int iVar1;
  int *local_18;
  int local_14;
  undefined4 local_10;

  local_18 = param_2 + 0xd9;
  local_14 = param_2[0x13d];
  if (*param_2 == 0) {
    local_10 = 0x587;
    iVar1 = FUN_8048bdf4(&local_18,0x14,0,5,0);
    if (-1 < iVar1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_8048bdf4(&local_18,0x17,4,1,1);
        if (-1 < iVar1) {
          iVar1 = FUN_8048bdf4(&local_18,0x52,2,2,1);
          if ((-1 < iVar1) && (iVar1 = FUN_8048bdf4(&local_18,0x39,0,2,1), -1 < iVar1)) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


/* 0x8052d2c4 */

undefined4 FUN_8052d2c4(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 local_210 [10];
  undefined1 *local_1e8;
  undefined1 auStack_1e0 [48];
  undefined1 auStack_1b0 [48];
  undefined1 local_180;
  undefined1 auStack_170 [4];
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  undefined1 *local_34;
  undefined4 *local_2c;

  if ((param_3 == 0 || param_2 == (undefined4 *)0x0) || (param_1 == 0)) {
    uVar2 = 0xfffffffc;
  }
  else {
    local_180 = *(undefined1 *)(param_3 + 0x30);
    local_34 = auStack_1b0;
    local_2c = param_2 + 9;
    FUN_805e4eb0(auStack_170,param_3 + 0x40,0x14);
    uVar3 = 1;
    iVar12 = -1;
    do {
      if ((1 < uVar3) && (*(int *)(iVar12 * 4 + param_1 + 0x364) == 0)) {
        return 0xfffffff2;
      }
      uVar3 = 1;
      iVar13 = -1;
      do {
        if ((1 < uVar3) && (*(int *)(iVar13 * 4 + param_1 + 0x2e4) == 0)) break;
        uVar3 = 1;
        iVar11 = -1;
        do {
          if ((1 < uVar3) && (*(int *)(iVar11 * 4 + param_1 + 0x264) == 0)) break;
          uVar3 = 1;
          iVar10 = -1;
          do {
            if ((1 < uVar3) && (*(int *)(iVar10 * 4 + param_1 + 0x1e4) == 0)) break;
            local_16c = iVar10;
            if (*(int *)(param_3 + 0x44) != -1) {
              local_16c = *(int *)(param_3 + 0x44);
            }
            local_168 = iVar11;
            if (*(int *)(param_3 + 0x48) != -1) {
              local_168 = *(int *)(param_3 + 0x48);
            }
            local_164 = iVar13;
            if (*(int *)(param_3 + 0x4c) != -1) {
              local_164 = *(int *)(param_3 + 0x4c);
            }
            local_160 = iVar12;
            if (*(int *)(param_3 + 0x50) != -1) {
              local_160 = *(int *)(param_3 + 0x50);
            }
            local_1e8 = auStack_1e0;
            puVar8 = param_2 + 1;
            puVar1 = local_210;
            do {
              puVar9 = puVar1;
              puVar7 = puVar8;
              uVar2 = puVar7[1];
              uVar5 = puVar7[2];
              uVar6 = puVar7[3];
              *puVar9 = *puVar7;
              puVar9[1] = uVar2;
              puVar9[2] = uVar5;
              puVar9[3] = uVar6;
              puVar8 = puVar7 + 4;
              puVar1 = puVar9 + 4;
            } while (puVar8 != local_2c);
            uVar2 = puVar7[5];
            puVar9[4] = *puVar8;
            puVar9[5] = uVar2;
            iVar4 = FUN_8052e700(param_1,local_34,0,*param_2);
            if (iVar4 != 0) {
              FUN_805e4eb0(param_3 + 0x40,auStack_170,0x14);
              if ((DAT_808713d0 & 0x100008) != 0x100008) {
                return 0;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return 0;
              }
              local_210[0] = *(undefined4 *)(param_3 + 0x50);
              (*(code *)PTR_FUN_808714d8)
                        (s_FP__matching_Sel__fpf1__d__fpf2__80885f40,*(undefined4 *)(param_3 + 0x44)
                         ,*(undefined4 *)(param_3 + 0x48),*(undefined4 *)(param_3 + 0x4c));
              return 0;
            }
            iVar4 = iVar10 + 1;
            uVar3 = iVar10 + 3;
            iVar10 = iVar4;
          } while (iVar4 < 0x20);
          iVar10 = iVar11 + 1;
          uVar3 = iVar11 + 3;
          iVar11 = iVar10;
        } while (iVar10 < 0x20);
        iVar11 = iVar13 + 1;
        uVar3 = iVar13 + 3;
        iVar13 = iVar11;
      } while (iVar11 < 0x20);
      iVar13 = iVar12 + 1;
      uVar3 = iVar12 + 3;
      iVar12 = iVar13;
    } while (iVar13 < 0x20);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}


/* 0x8052d580 */

int FUN_8052d580(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint local_res4 [3];
  uint local_bc;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_bc = 0xfffffff0;
  if (param_1 == 0 || param_13 == 0) {
    return -4;
  }
  iVar15 = 1;
  if ((*(byte *)(param_13 + 0x30) & 4) == 0) {
    iVar15 = 0;
    if ((*(byte *)(param_13 + 0x30) & 8) == 0) {
      iVar11 = 1;
    }
    else {
      iVar11 = 2;
    }
  }
  else {
    iVar11 = 2;
  }
  iVar1 = param_13 + iVar15 * 0x2c + 0xa0;
  iVar2 = param_13 + iVar11 * 0x2c + 0xa0;
  iVar12 = param_13 + iVar15 * 0x14 + 0x40;
  iVar13 = param_13 + iVar11 * 0x14 + 0x40;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_BEGIN__bcm_field_fb_selcode_doub_80885f78);
  }
  iVar3 = FUN_8052e8a8(param_1,param_13,iVar15,iVar1);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_8052e8a8(param_1,param_13,iVar11,iVar2);
  uVar14 = 0;
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar4 = 0;
  do {
    iVar3 = uVar4 * 4;
    uVar9 = 1 << (uVar14 & 0x1f);
    if ((local_res4[uVar4] & uVar9) != 0) {
      if (((*(uint *)(iVar3 + iVar1) & uVar9) == 0) && ((*(uint *)(iVar3 + iVar2) & uVar9) == 0)) {
        if ((int)local_bc < 0) {
          local_2c = 0;
          uVar5 = 2;
          iVar7 = 0;
          do {
            if ((1 < uVar5) && (*(int *)(iVar7 * 4 + param_1 + 0x1e4) == 0)) break;
            if (((*(int *)(iVar12 + 4) == -1) ||
                (((*(int *)(iVar12 + 4) == -2 || (*(int *)(iVar13 + 4) == -1)) ||
                 (*(int *)(iVar13 + 4) == -2)))) &&
               ((*(uint *)(iVar3 + local_2c + *(int *)(param_1 + 0x4e8)) & uVar9) != 0)) {
              if ((*(int *)(iVar12 + 4) == -1) || (*(int *)(iVar12 + 4) == -2)) {
                *(int *)(iVar12 + 4) = iVar7;
                iVar6 = iVar15;
                iVar10 = iVar1;
              }
              else {
                if ((*(int *)(iVar13 + 4) != -1) && (*(int *)(iVar13 + 4) != -2)) goto LAB_8052d9a0;
                *(int *)(iVar13 + 4) = iVar7;
                iVar6 = iVar11;
                iVar10 = iVar2;
              }
              iVar6 = FUN_8052e8a8(param_1,param_13,iVar6,iVar10);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (1 < uVar14) {
                local_res4[uVar4] = local_res4[uVar4] & ~uVar9;
              }
              iVar6 = FUN_8052d580(param_1,local_res4[0],local_res4[1],local_res4[2],param_5,param_6
                                   ,param_7,param_8,param_9,param_10,param_11,param_12,param_13);
              if (-1 < iVar6) {
                local_bc = 0;
                break;
              }
              if (1 < uVar14) {
                local_res4[uVar4] = local_res4[uVar4] | uVar9;
              }
              if (*(int *)(iVar12 + 4) == iVar7) {
                *(undefined4 *)(iVar12 + 4) = 0xffffffff;
                iVar6 = iVar15;
                iVar10 = iVar1;
              }
              else {
                *(undefined4 *)(iVar13 + 4) = 0xffffffff;
                iVar6 = iVar11;
                iVar10 = iVar2;
              }
              iVar6 = FUN_8052e8a8(param_1,param_13,iVar6,iVar10);
              if (iVar6 < 0) {
                return iVar6;
              }
            }
LAB_8052d9a0:
            local_2c = local_2c + 0x2c;
            iVar6 = iVar7 + 1;
            uVar5 = iVar7 + 3;
            iVar7 = iVar6;
          } while (((uint)(iVar6 < 0x20) & local_bc >> 0x1f) != 0);
        }
        if (local_bc != 0) {
          if ((int)local_bc < 0) {
            uVar4 = uVar14 >> 5;
            local_34 = 0;
            uVar5 = 1 << (uVar14 & 0x1f);
            uVar9 = 2;
            iVar3 = 0;
            do {
              if ((1 < uVar9) && (*(int *)(iVar3 * 4 + param_1 + 0x264) == 0)) break;
              if (((*(int *)(iVar12 + 8) == -1) ||
                  (((*(int *)(iVar12 + 8) == -2 || (*(int *)(iVar13 + 8) == -1)) ||
                   (*(int *)(iVar13 + 8) == -2)))) &&
                 ((*(uint *)(uVar4 * 4 + local_34 + *(int *)(param_1 + 0x4ec)) & uVar5) != 0)) {
                if ((*(int *)(iVar12 + 8) == -1) || (*(int *)(iVar12 + 8) == -2)) {
                  *(int *)(iVar12 + 8) = iVar3;
                  iVar7 = iVar15;
                  iVar6 = iVar1;
                }
                else {
                  if ((*(int *)(iVar13 + 8) != -1) && (*(int *)(iVar13 + 8) != -2))
                  goto LAB_8052dbe8;
                  *(int *)(iVar13 + 8) = iVar3;
                  iVar7 = iVar11;
                  iVar6 = iVar2;
                }
                iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                if (iVar7 < 0) {
                  return iVar7;
                }
                if (1 < uVar14) {
                  local_res4[uVar4] = local_res4[uVar4] & ~uVar5;
                }
                iVar7 = FUN_8052d580(param_1,local_res4[0],local_res4[1],local_res4[2],param_5,
                                     param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                                     param_13);
                if (-1 < iVar7) {
                  local_bc = 0;
                  break;
                }
                if (1 < uVar14) {
                  local_res4[uVar4] = local_res4[uVar4] | uVar5;
                }
                if (*(int *)(iVar12 + 8) == iVar3) {
                  *(undefined4 *)(iVar12 + 8) = 0xffffffff;
                  iVar7 = iVar15;
                  iVar6 = iVar1;
                }
                else {
                  *(undefined4 *)(iVar13 + 8) = 0xffffffff;
                  iVar7 = iVar11;
                  iVar6 = iVar2;
                }
                iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                if (iVar7 < 0) {
                  return iVar7;
                }
              }
LAB_8052dbe8:
              local_34 = local_34 + 0x2c;
              iVar7 = iVar3 + 1;
              uVar9 = iVar3 + 3;
              iVar3 = iVar7;
            } while (((uint)(iVar7 < 0x20) & local_bc >> 0x1f) != 0);
          }
          if (local_bc != 0) {
            if ((int)local_bc < 0) {
              uVar4 = uVar14 >> 5;
              local_3c = 0;
              uVar5 = 1 << (uVar14 & 0x1f);
              uVar9 = 2;
              iVar3 = 0;
              do {
                if ((1 < uVar9) && (*(int *)(iVar3 * 4 + param_1 + 0x2e4) == 0)) break;
                if (((*(int *)(iVar12 + 0xc) == -1) ||
                    (((*(int *)(iVar12 + 0xc) == -2 || (*(int *)(iVar13 + 0xc) == -1)) ||
                     (*(int *)(iVar13 + 0xc) == -2)))) &&
                   ((*(uint *)(uVar4 * 4 + local_3c + *(int *)(param_1 + 0x4f0)) & uVar5) != 0)) {
                  if ((*(int *)(iVar12 + 0xc) == -1) || (*(int *)(iVar12 + 0xc) == -2)) {
                    *(int *)(iVar12 + 0xc) = iVar3;
                    iVar7 = iVar15;
                    iVar6 = iVar1;
                  }
                  else {
                    if ((*(int *)(iVar13 + 0xc) != -1) && (*(int *)(iVar13 + 0xc) != -2))
                    goto LAB_8052de28;
                    *(int *)(iVar13 + 0xc) = iVar3;
                    iVar7 = iVar11;
                    iVar6 = iVar2;
                  }
                  iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  if (1 < uVar14) {
                    local_res4[uVar4] = local_res4[uVar4] & ~uVar5;
                  }
                  iVar7 = FUN_8052d580(param_1,local_res4[0],local_res4[1],local_res4[2],param_5,
                                       param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                                       param_13);
                  if (-1 < iVar7) {
                    local_bc = 0;
                    break;
                  }
                  if (*(int *)(iVar12 + 0xc) == iVar3) {
                    *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
                    iVar7 = iVar15;
                    iVar6 = iVar1;
                  }
                  else {
                    *(undefined4 *)(iVar13 + 0xc) = 0xffffffff;
                    iVar7 = iVar11;
                    iVar6 = iVar2;
                  }
                  iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  if (1 < uVar14) {
                    local_res4[uVar4] = local_res4[uVar4] | uVar5;
                  }
                }
LAB_8052de28:
                local_3c = local_3c + 0x2c;
                iVar7 = iVar3 + 1;
                uVar9 = iVar3 + 3;
                iVar3 = iVar7;
              } while (((uint)(iVar7 < 0x20) & local_bc >> 0x1f) != 0);
            }
            if ((int)local_bc < 0) {
              uVar4 = uVar14 >> 5;
              local_44 = 0;
              uVar5 = 1 << (uVar14 & 0x1f);
              uVar9 = 2;
              iVar3 = 0;
              do {
                if ((1 < uVar9) && (*(int *)(iVar3 * 4 + param_1 + 0x364) == 0)) break;
                if (((*(int *)(iVar12 + 0x10) == -1) ||
                    (((*(int *)(iVar12 + 0x10) == -2 || (*(int *)(iVar13 + 0x10) == -1)) ||
                     (*(int *)(iVar13 + 0x10) == -2)))) &&
                   ((*(uint *)(uVar4 * 4 + local_44 + *(int *)(param_1 + 0x4f4)) & uVar5) != 0)) {
                  if ((*(int *)(iVar12 + 0x10) == -1) || (*(int *)(iVar12 + 0x10) == -2)) {
                    *(int *)(iVar12 + 0x10) = iVar3;
                    iVar7 = iVar15;
                    iVar6 = iVar1;
                  }
                  else {
                    if ((*(int *)(iVar13 + 0x10) != -1) && (*(int *)(iVar13 + 0x10) != -2))
                    goto LAB_8052e060;
                    *(int *)(iVar13 + 0x10) = iVar3;
                    iVar7 = iVar11;
                    iVar6 = iVar2;
                  }
                  iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  if (1 < uVar14) {
                    local_res4[uVar4] = local_res4[uVar4] & ~uVar5;
                  }
                  iVar7 = FUN_8052d580(param_1,local_res4[0],local_res4[1],local_res4[2],param_5,
                                       param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                                       param_13);
                  if (-1 < iVar7) {
                    local_bc = 0;
                    break;
                  }
                  if (*(int *)(iVar12 + 0x10) == iVar3) {
                    *(undefined4 *)(iVar12 + 0x10) = 0xffffffff;
                    iVar7 = iVar15;
                    iVar6 = iVar1;
                  }
                  else {
                    *(undefined4 *)(iVar13 + 0x10) = 0xffffffff;
                    iVar7 = iVar11;
                    iVar6 = iVar2;
                  }
                  iVar7 = FUN_8052e8a8(param_1,param_13,iVar7,iVar6);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  if (1 < uVar14) {
                    local_res4[uVar4] = local_res4[uVar4] | uVar5;
                  }
                }
LAB_8052e060:
                local_44 = local_44 + 0x2c;
                iVar7 = iVar3 + 1;
                uVar9 = iVar3 + 3;
                iVar3 = iVar7;
              } while (((uint)(iVar7 < 0x20) & local_bc >> 0x1f) != 0);
            }
            if (local_bc != 0) break;
          }
        }
      }
      else if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        uVar8 = FUN_8052bd00(uVar14);
        (*(code *)PTR_FUN_808714d8)(s_____Skipping_qual__s_____80885fa4,uVar8);
      }
    }
    uVar14 = uVar14 + 1;
    uVar4 = uVar14 >> 5;
  } while (uVar14 < 0x54);
  iVar15 = FUN_8052e8a8(param_1,param_13,iVar15,iVar1);
  if (iVar15 < 0) {
    return iVar15;
  }
  iVar15 = FUN_8052e8a8(param_1,param_13,iVar11,iVar2);
  if (iVar15 < 0) {
    return iVar15;
  }
  if (uVar14 == 0x54) {
    local_bc = 0;
  }
  else {
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        local_bc = -0xe;
        goto LAB_8052e13c;
      }
      uVar8 = FUN_8052bd00(uVar14);
      (*(code *)PTR_FUN_808714d8)(s_FP_Error___bcm_field_fb_selcode__80885fc0,uVar8);
    }
    local_bc = -0xe;
  }
LAB_8052e13c:
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_END__bcm_field_fb_selcode_double_80886000);
  }
  return local_bc;
}


/* 0x8052e1b0 */

undefined4 FUN_8052e1b0(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int local_298 [10];
  int *local_270;
  int local_26c [9];
  int local_248;
  undefined4 local_244;
  undefined4 local_240;
  int local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  int local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined1 auStack_218 [48];
  undefined1 local_1e8;
  undefined1 auStack_1d8 [4];
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  undefined1 auStack_a0 [52];
  int local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  undefined1 *local_44;
  int *local_3c;
  undefined1 *local_34;
  int local_30;

  if (param_1 == 0 || param_3 == 0) {
    uVar2 = 0xfffffffc;
  }
  else {
    local_5c = param_3 + 0xa0;
    local_54 = param_3 + 0xcc;
    local_4c = param_3 + 0xf8;
    local_64 = -1;
    local_44 = auStack_218;
    local_3c = param_2 + 9;
    local_1e8 = *(undefined1 *)(param_3 + 0x30);
    local_34 = auStack_a0;
    local_30 = param_3 + 0x40;
    *(undefined4 *)(param_3 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x48) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x4c) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x50) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x58) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x5c) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x60) = 0xffffffff;
    *(undefined4 *)(param_3 + 100) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x6c) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x70) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x74) = 0xffffffff;
    *(undefined4 *)(param_3 + 0x78) = 0xffffffff;
    local_6c = param_3;
    do {
      if ((1 < local_64 + 2U) && (*(int *)(local_64 * 4 + param_1 + 0x364) == 0)) {
        return 0xfffffff2;
      }
      uVar3 = 1;
      iVar5 = -1;
      do {
        if ((1 < uVar3) && (*(int *)(iVar5 * 4 + param_1 + 0x2e4) == 0)) break;
        uVar3 = 1;
        iVar12 = -1;
        do {
          if ((1 < uVar3) && (*(int *)(iVar12 * 4 + param_1 + 0x264) == 0)) break;
          uVar3 = 1;
          iVar11 = -1;
          do {
            if ((1 < uVar3) && (*(int *)(iVar11 * 4 + param_1 + 0x1e4) == 0)) break;
            local_270 = &local_248;
            local_1c8 = local_64;
            piVar8 = param_2 + 1;
            piVar1 = local_298;
            local_1d4 = iVar11;
            local_1d0 = iVar12;
            local_1cc = iVar5;
            do {
              piVar10 = piVar1;
              piVar9 = piVar8;
              iVar4 = piVar9[1];
              iVar6 = piVar9[2];
              iVar7 = piVar9[3];
              *piVar10 = *piVar9;
              piVar10[1] = iVar4;
              piVar10[2] = iVar6;
              piVar10[3] = iVar7;
              piVar8 = piVar9 + 4;
              piVar1 = piVar10 + 4;
            } while (piVar8 != local_3c);
            iVar4 = piVar9[5];
            piVar10[4] = *piVar8;
            piVar10[5] = iVar4;
            iVar4 = FUN_8052e700(param_1,local_44,0,*param_2);
            if (iVar4 != 0) {
              FUN_805e4eb0(local_30,auStack_1d8,0x14);
              if ((DAT_808713d0 & 0x100008) != 0x100008) {
                return 0;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return 0;
              }
              (*(code *)PTR_FUN_808714d8)
                        (s_FP__matching_Sel__fpf1__d__fpf2__8088602c,*(undefined4 *)(local_30 + 4),
                         *(undefined4 *)(local_30 + 8),*(undefined4 *)(local_30 + 0xc));
              return 0;
            }
            *(undefined4 *)(param_3 + 0x58) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x5c) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x60) = 0xffffffff;
            *(undefined4 *)(param_3 + 100) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x6c) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x70) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x74) = 0xffffffff;
            *(undefined4 *)(param_3 + 0x78) = 0xffffffff;
            FUN_805e5050(local_54,0,0x2c);
            FUN_805e5050(local_4c,0,0x2c);
            local_298[8] = local_6c;
            local_298[0] = local_23c;
            local_298[1] = local_238;
            local_298[2] = local_234;
            local_298[3] = local_230;
            local_298[4] = local_22c;
            local_298[5] = local_228;
            local_298[6] = local_224;
            local_298[7] = local_220;
            iVar4 = FUN_8052d580(param_1,local_248,local_244,local_240);
            if (iVar4 == 0) {
              piVar8 = &local_248;
              piVar1 = local_298 + 8;
              do {
                piVar10 = piVar1;
                piVar9 = piVar8;
                iVar5 = piVar9[1];
                iVar12 = piVar9[2];
                iVar11 = piVar9[3];
                *piVar10 = *piVar9;
                piVar10[1] = iVar5;
                piVar10[2] = iVar12;
                piVar10[3] = iVar11;
                piVar8 = piVar9 + 4;
                piVar1 = piVar10 + 4;
              } while (piVar8 != &local_228);
              iVar5 = piVar9[5];
              iVar12 = piVar9[6];
              piVar10[4] = *piVar8;
              piVar10[5] = iVar5;
              piVar10[6] = iVar12;
              local_298[0] = param_2[3];
              local_298[1] = param_2[4];
              local_298[2] = param_2[5];
              local_298[3] = param_2[6];
              local_298[4] = param_2[7];
              local_298[5] = param_2[8];
              local_298[6] = param_2[9];
              local_298[7] = param_2[10];
              FUN_8048d644(local_34,*param_2,param_2[1],param_2[2]);
              FUN_805e4eb0(local_5c,auStack_a0,0x2c);
              FUN_805e4eb0(local_30,auStack_1d8,0x14);
              return 0;
            }
            iVar4 = iVar11 + 1;
            uVar3 = iVar11 + 3;
            iVar11 = iVar4;
          } while (iVar4 < 0x20);
          iVar11 = iVar12 + 1;
          uVar3 = iVar12 + 3;
          iVar12 = iVar11;
        } while (iVar11 < 0x20);
        iVar12 = iVar5 + 1;
        uVar3 = iVar5 + 3;
        iVar5 = iVar12;
      } while (iVar12 < 0x20);
      local_64 = local_64 + 1;
    } while (local_64 < 0x20);
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}


/* 0x8052e61c */

undefined4 FUN_8052e61c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  byte bVar2;

  bVar2 = *(byte *)(param_4 + 0x30) & 0xf;
  if (bVar2 == 2) {
    uVar1 = FUN_8052d580(param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                         param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],param_4);
  }
  else if (bVar2 < 3) {
    uVar1 = 0xfffffff2;
    if (bVar2 == 1) {
      uVar1 = FUN_8052d2c4(param_2,param_3);
    }
  }
  else {
    uVar1 = 0xfffffff2;
    if (bVar2 == 4) {
      uVar1 = FUN_8052e1b0(param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x8052e700 */

int FUN_8052e700(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 *param_15)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_a8 [12];
  undefined4 local_78 [8];
  undefined4 auStack_58 [4];
  undefined1 auStack_48 [48];

  if ((param_15 == (undefined4 *)0x0 || param_1 == 0) || (param_2 == 0)) {
    iVar2 = -4;
  }
  else {
    FUN_805e5050(local_78,0,0x2c);
    FUN_805e5050(param_15,0,0x2c);
    iVar2 = FUN_8052e8a8(param_1,param_2,param_3,local_78);
    if (-1 < iVar2) {
      puVar7 = local_78;
      puVar1 = local_a8;
      do {
        puVar8 = puVar1;
        puVar6 = puVar7;
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        *puVar8 = *puVar6;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
        puVar7 = puVar6 + 4;
        puVar1 = puVar8 + 4;
      } while (puVar7 != auStack_58);
      uVar3 = puVar6[5];
      uVar4 = puVar6[6];
      puVar8[4] = *puVar7;
      puVar8[5] = uVar3;
      puVar8[6] = uVar4;
      FUN_8048d644(auStack_48,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
                   param_12,param_13,param_14);
      FUN_805e4eb0(param_15,auStack_48,0x2c);
      iVar2 = FUN_8048d70c(*param_15,param_15[1],param_15[2],param_15[3],param_15[4],param_15[5],
                           param_15[6],param_15[7],param_15[8],param_15[9],param_15[10]);
    }
  }
  return iVar2;
}


/* 0x8052e8a8 */

int FUN_8052e8a8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 != 0 && param_1 != 0) {
    if (param_2 == 0 || param_3 < 0) {
      return -4;
    }
    if (param_3 < 5) {
      FUN_805e5050(param_4,0,0x2c);
      param_2 = param_2 + param_3 * 0x14 + 0x40;
      if (((*(int *)(param_2 + 4) != -1) && (*(int *)(param_2 + 4) != -2)) &&
         (iVar1 = FUN_8048d494(param_4,*(int *)(param_1 + 0x4e8) + *(int *)(param_2 + 4) * 0x2c,
                               param_4), iVar1 < 0)) {
        return iVar1;
      }
      if (((*(int *)(param_2 + 8) != -1) && (*(int *)(param_2 + 8) != -2)) &&
         (iVar1 = FUN_8048d494(param_4,*(int *)(param_1 + 0x4ec) + *(int *)(param_2 + 8) * 0x2c,
                               param_4), iVar1 < 0)) {
        return iVar1;
      }
      if (((*(int *)(param_2 + 0xc) != -1) && (*(int *)(param_2 + 0xc) != -2)) &&
         (iVar1 = FUN_8048d494(param_4,*(int *)(param_1 + 0x4f0) + *(int *)(param_2 + 0xc) * 0x2c,
                               param_4), iVar1 < 0)) {
        return iVar1;
      }
      if (*(int *)(param_2 + 0x10) == -1) {
        return 0;
      }
      if (*(int *)(param_2 + 0x10) == -2) {
        return 0;
      }
      iVar1 = FUN_8048d494(param_4,*(int *)(param_1 + 0x4f4) + *(int *)(param_2 + 0x10) * 0x2c,
                           param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      return 0;
    }
  }
  return -4;
}


/* 0x8052ea98 */

int FUN_8052ea98(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 0 || param_3 == 0) {
LAB_8052eb6c:
    return -4;
  }
  switch(*(byte *)(param_3 + 0x30) & 0xf) {
  case 1:
    goto switchD_8052eaf4_caseD_1;
  case 2:
  case 9:
    goto switchD_8052eaf4_caseD_2;
  default:
    goto LAB_8052eb6c;
  case 4:
    break;
  case 10:
    iVar1 = FUN_8052eb88(param_1,param_2,param_3,3);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_8052eb88(param_1,param_2,param_3,2);
  if (-1 < iVar1) {
switchD_8052eaf4_caseD_2:
    iVar1 = FUN_8052eb88(param_1,param_2,param_3,1);
    if (-1 < iVar1) {
switchD_8052eaf4_caseD_1:
      iVar1 = FUN_8052eb88(param_1,param_2,param_3,0);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8052eb88 */

int FUN_8052eb88(undefined4 param_1,undefined4 *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  iVar3 = 0;
  if (param_2 == (undefined4 *)0x0 || param_3 == 0) {
    iVar1 = -4;
  }
  else {
    iVar2 = param_3 + param_4 * 0x14 + 0x40;
    iVar4 = param_3 + param_4 * 4 + 0x90;
    iVar1 = FUN_8052b2e0(param_1,*param_2,&local_28,auStack_24);
    if (-1 < iVar1) {
      if (((param_4 & 1) == 0) || ((*(byte *)(param_3 + 0x30) & 8) == 0)) {
        if (((*(int *)(iVar2 + 0x10) == -1) ||
            ((*(int *)(iVar2 + 0x10) == -2 ||
             (iVar1 = FUN_8048c22c(iVar4,param_2[*(int *)(iVar2 + 0x10) + 0xd9],0), -1 < iVar1))))
           && ((*(int *)(iVar2 + 0xc) == -1 ||
               ((*(int *)(iVar2 + 0xc) == -2 ||
                (iVar1 = FUN_8048c22c(iVar4,param_2[*(int *)(iVar2 + 0xc) + 0xb9],0), -1 < iVar1))))
              )) {
          iVar1 = FUN_80595250(param_1,local_28,0x585);
          if (iVar1 != 0) {
            iVar3 = FUN_80572110(param_1,local_28,0x585);
          }
          if (((*(int *)(iVar2 + 8) == -1) || (*(int *)(iVar2 + 8) == -2)) ||
             (iVar1 = FUN_8048c22c(iVar4,param_2[*(int *)(iVar2 + 8) + 0x99],iVar3), -1 < iVar1)) {
            iVar1 = FUN_80595250(param_1,local_28,0x583);
            if (iVar1 != 0) {
              iVar1 = FUN_80572110(param_1,local_28,0x583);
              iVar3 = iVar3 + iVar1;
            }
            iVar1 = 0;
            if (((*(int *)(iVar2 + 4) != -1) && (iVar1 = 0, *(int *)(iVar2 + 4) != -2)) &&
               (iVar1 = FUN_8048c22c(iVar4,param_2[*(int *)(iVar2 + 4) + 0x79],iVar3), -1 < iVar1))
            {
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = FUN_8048c22c(iVar4,param_2[*(int *)(iVar2 + 8) + 0x119],0);
      }
    }
  }
  return iVar1;
}


/* 0x8052eddc */

uint FUN_8052eddc(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int local_18;
  int local_14;

  uVar1 = FUN_8052b2e0(param_1,param_2,&local_18,&local_14);
  if (-1 < (int)uVar1) {
    uVar1 = 0xfffffffc;
    if (param_3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_18 * 0x40 + 0xa48)) {
      uVar1 = FUN_80598b78(param_1,local_18,0xffffffff,param_3,
                           *(undefined4 *)
                            (*(int *)(local_18 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c)) + 8));
      if (-1 < (int)uVar1) {
        uVar1 = FUN_80598b78(param_1,local_14,0xffffffff,param_3,
                             *(undefined4 *)
                              (*(int *)(local_14 * 4 +
                                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x1c)) + 8));
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x8052eee4 */

void FUN_8052eee4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_80572dbc(param_1,param_2,param_5,0x306);
  if (iVar1 == 0) {
    iVar1 = FUN_80572dbc(param_1,param_2,param_6,0x306);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(param_3 + 0x10c) != 0) {
      FUN_80572de4(param_1,param_2,param_5,0x306,iVar1);
      FUN_80572de4(param_1,param_2,param_5,0x305,**(undefined4 **)(param_3 + 0x10c));
      uVar3 = 0x306;
      uVar2 = 0;
      goto LAB_8052f034;
    }
    if (*(int *)(param_4 + 0x10c) == 0) {
      return;
    }
LAB_8052f018:
    uVar2 = **(undefined4 **)(param_4 + 0x10c);
  }
  else {
    if (*(int *)(param_3 + 0x10c) == 0) {
      if (*(int *)(param_4 + 0x10c) == 0) {
        return;
      }
      FUN_80572de4(param_1,param_2,param_5,0x306,0);
      FUN_80572de4(param_1,param_2,param_6,0x306,iVar1);
      goto LAB_8052f018;
    }
    uVar2 = **(undefined4 **)(param_3 + 0x10c);
    param_6 = param_5;
  }
  uVar3 = 0x305;
LAB_8052f034:
  FUN_80572de4(param_1,param_2,param_6,uVar3,uVar2);
  return;
}


/* 0x8052f068 */

void FUN_8052f068(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_60 [14];

  puVar8 = &DAT_806b4be8;
  puVar1 = local_60;
  do {
    puVar7 = puVar1;
    puVar6 = puVar8;
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    *puVar7 = *puVar6;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    puVar8 = puVar6 + 4;
    puVar1 = puVar7 + 4;
  } while (puVar6 + 4 != (undefined4 *)0x806b4c18);
  uVar3 = puVar6[5];
  puVar7[4] = uRam806b4c18;
  puVar7[5] = uVar3;
  iVar2 = FUN_80572dbc(param_1,param_2,param_5,0xa6d);
  if (iVar2 == 0) {
    iVar2 = FUN_80572dbc(param_1,param_2,param_6,0xa6d);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_3 + 0x114) != 0) {
      FUN_80572de4(param_1,param_2,param_5,0xa6d,iVar2);
      iVar9 = 0;
      FUN_80572de4(param_1,param_2,param_5,0xa69,*(undefined4 *)(*(int *)(param_3 + 0x114) + 0x10));
      FUN_80572de4(param_1,param_2,param_5,0xa6a,*(undefined4 *)(*(int *)(param_3 + 0x114) + 0x10));
      iVar2 = 0;
      do {
        puVar8 = (undefined4 *)((int)local_60 + iVar2);
        iVar2 = FUN_80595250(param_1,param_2,*puVar8);
        if (iVar2 != 0) {
          uVar3 = FUN_80572dbc(param_1,param_2,param_6,*puVar8);
          FUN_80572de4(param_1,param_2,param_5,*puVar8,uVar3);
          FUN_80572de4(param_1,param_2,param_6,*puVar8,0);
        }
        iVar9 = iVar9 + 1;
        iVar2 = iVar9 * 4;
      } while (iVar9 < 0xe);
      uVar3 = 0;
      uVar4 = 0xa6d;
      goto LAB_8052f3a4;
    }
    if (*(int *)(param_4 + 0x114) == 0) {
      return;
    }
    FUN_80572de4(param_1,param_2,param_6,0xa69,*(undefined4 *)(*(int *)(param_4 + 0x114) + 0x10));
    uVar3 = *(undefined4 *)(*(int *)(param_4 + 0x114) + 0x10);
  }
  else {
    if (*(int *)(param_3 + 0x114) == 0) {
      if (*(int *)(param_4 + 0x114) == 0) {
        return;
      }
      FUN_80572de4(param_1,param_2,param_5,0xa6d,0);
      FUN_80572de4(param_1,param_2,param_6,0xa6d,iVar2);
      iVar9 = 0;
      FUN_80572de4(param_1,param_2,param_6,0xa69,*(undefined4 *)(*(int *)(param_4 + 0x114) + 0x10));
      FUN_80572de4(param_1,param_2,param_6,0xa6a,*(undefined4 *)(*(int *)(param_4 + 0x114) + 0x10));
      iVar2 = 0;
      do {
        puVar8 = (undefined4 *)((int)local_60 + iVar2);
        iVar2 = FUN_80595250(param_1,param_2,*puVar8);
        if (iVar2 != 0) {
          uVar3 = FUN_80572dbc(param_1,param_2,param_5,*puVar8);
          FUN_80572de4(param_1,param_2,param_6,*puVar8,uVar3);
          FUN_80572de4(param_1,param_2,param_5,*puVar8,0);
        }
        iVar9 = iVar9 + 1;
        iVar2 = iVar9 * 4;
      } while (iVar9 < 0xe);
      return;
    }
    FUN_80572de4(param_1,param_2,param_5,0xa69,*(undefined4 *)(*(int *)(param_3 + 0x114) + 0x10));
    uVar3 = *(undefined4 *)(*(int *)(param_3 + 0x114) + 0x10);
    param_6 = param_5;
  }
  uVar4 = 0xa6a;
LAB_8052f3a4:
  FUN_80572de4(param_1,param_2,param_6,uVar4,uVar3);
  return;
}


/* 0x8052f3dc */

int FUN_8052f3dc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_200 [4];
  int local_1f0 [4];
  undefined1 auStack_1e0 [80];
  undefined1 auStack_190 [80];
  undefined1 auStack_140 [160];
  undefined1 auStack_a0 [80];
  int local_50;
  int local_4c;
  undefined4 local_48 [3];
  int local_3c;
  int local_34;
  undefined4 local_2c;

  if (param_2 == (int *)0x0) {
LAB_8052f5dc:
    iVar1 = -4;
  }
  else {
    iVar1 = -4;
    if ((*param_2 != 0) && (iVar1 = -4, *(int *)(*param_2 + 0x120) != 0)) {
      local_3c = param_3;
      iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(*param_2 + 0x120) + 600),&local_50);
      if (-1 < iVar1) {
        local_2c = *(undefined4 *)(*(int *)(*param_2 + 0x120) + 600);
        iVar1 = FUN_8052b2e0(param_1,local_2c,&local_4c,local_48);
        if (-1 < iVar1) {
          local_34 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_4c * 0x40 + 0xa48);
          iVar1 = 0;
          iVar7 = 0;
          piVar3 = local_200;
          iVar8 = *(int *)(*(int *)(local_4c * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0xc);
          piVar4 = param_2;
          do {
            if (*piVar4 == 0) break;
            puVar5 = (undefined4 *)*piVar4;
            if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP___field_fb_entry_move__eid__d_8088605c,*puVar5,local_3c);
            }
            iVar2 = FUN_804a0e70(param_1,puVar5,piVar3);
            if (iVar2 < 0) {
              return iVar2;
            }
            piVar3[4] = *piVar3 + local_3c;
            if ((((*piVar3 < iVar8) || (local_34 < *piVar3)) || (piVar3[4] < iVar8)) ||
               (local_34 < piVar3[4])) {
              if ((DAT_808713d0 & 0x100010) != 0x100010) {
                return -4;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return -4;
              }
              (*(code *)PTR_FUN_808714d8)
                        (s_FP__Invalid_index_range_for__fie_8088608c,*piVar3,piVar3[4]);
              goto LAB_8052f5dc;
            }
            iVar2 = FUN_80598374(param_1,local_48[0],0xffffffff,*piVar3,auStack_190 + iVar7);
            iVar7 = iVar7 + 0x50;
            if (iVar2 < 0) {
              return iVar2;
            }
            piVar3 = piVar3 + 1;
            iVar1 = iVar1 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar1 < 4);
          if ((*(byte *)(*(int *)(*param_2 + 0x124) + 0x30) & 8) == 0) {
            iVar1 = *(int *)(local_50 + 0xc);
          }
          else {
            iVar1 = *(int *)(local_50 + 0xc) / 2;
          }
          if (((int)((uint)*(ushort *)(*param_2 + 8) + local_3c) < 0) ||
             (iVar1 <= (int)((uint)*(ushort *)(*param_2 + 8) + local_3c))) {
            if ((*(byte *)(*(int *)(*param_2 + 0x124) + 0x30) & 9) == 0) {
              FUN_8052eee4(param_1,local_48[0],*param_2,param_2[1],auStack_190,auStack_140);
              FUN_8052f068(param_1,local_48[0],*param_2,param_2[1],auStack_190,auStack_140);
            }
            else {
              iVar1 = *param_2;
              if (*(int *)(iVar1 + 0x10c) != 0) {
                FUN_80572de4(param_1,local_48[0],auStack_190,0x305,**(undefined4 **)(iVar1 + 0x10c))
                ;
              }
              if (*(int *)(iVar1 + 0x114) != 0) {
                FUN_80572de4(param_1,local_48[0],auStack_190,0xa69,
                             *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x10));
                FUN_80572de4(param_1,local_48[0],auStack_190,0xa6a,
                             *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x10));
              }
            }
          }
          iVar1 = 3;
          puVar6 = auStack_a0;
          piVar4 = param_2 + 3;
          do {
            if (*piVar4 != 0) {
              iVar7 = FUN_80598b78(param_1,local_48[0],0xffffffff,local_1f0[iVar1],puVar6);
              if (iVar7 < 0) {
                return iVar7;
              }
              iVar7 = FUN_80598374(param_1,local_4c,0xffffffff,local_200[iVar1],auStack_1e0);
              if (iVar7 < 0) {
                return iVar7;
              }
              iVar7 = FUN_80598b78(param_1,local_4c,0xffffffff,local_1f0[iVar1],auStack_1e0);
              if (iVar7 < 0) {
                return iVar7;
              }
            }
            puVar6 = puVar6 + -0x50;
            iVar1 = iVar1 + -1;
            piVar4 = piVar4 + -1;
          } while (-1 < iVar1);
          iVar1 = 0;
          piVar4 = local_200;
          do {
            if (*param_2 == 0) break;
            iVar7 = FUN_8052eddc(param_1,local_2c,*piVar4);
            piVar4 = piVar4 + 1;
            if (iVar7 < 0) {
              return iVar7;
            }
            iVar1 = iVar1 + 1;
            param_2 = param_2 + 1;
          } while (iVar1 < 4);
          iVar1 = 0;
          if ((DAT_808713d0 & 0x100010) == 0x100010) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = 0;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP___field_fb_entry_move_success_808860e4);
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8052f8a4 */

uint FUN_8052f8a4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined1 auStack_70 [80];
  int local_20;
  undefined4 local_1c;

  if ((param_2 != 0) && (*(int *)(param_2 + 0x120) != 0)) {
    uVar1 = FUN_8052b2e0(param_1,*(undefined4 *)(*(int *)(param_2 + 0x120) + 600),&local_20,
                         &local_1c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (param_3 < *(int *)(*(int *)(local_20 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0xc)) {
      return 0xfffffffc;
    }
    if (param_3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_20 * 0x40 + 0xa48)) {
      FUN_805e5050(auStack_70,0,0x50);
      for (puVar3 = *(uint **)(param_2 + 0x108); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[4])
      {
        if ((((*(ushort *)(param_2 + 10) & 0x100) == 0) ||
            (((*puVar3 < 0x29 || (0x36 < *puVar3)) && ((*puVar3 < 0x42 || (0x45 < *puVar3)))))) &&
           (uVar1 = FUN_80530c98(param_1,local_1c,param_2,param_3,puVar3,auStack_70), (int)uVar1 < 0
           )) {
          return uVar1;
        }
      }
      iVar2 = FUN_80595250(param_1,local_1c,0x6d7);
      if (iVar2 != 0) {
        FUN_80572de4(param_1,local_1c,auStack_70,0x6d7,*(char *)(param_2 + 0xc) == '\x01');
      }
      uVar1 = FUN_8052fd3c(param_1,param_2,local_1c,auStack_70);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_80598b78(param_1,local_1c,0xffffffff,param_3,auStack_70);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      FUN_805e5050(auStack_70,0,0x50);
      uVar1 = FUN_8052fad4(param_1,param_2,local_20,auStack_70);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      uVar1 = FUN_80598b78(param_1,local_20,0xffffffff,param_3,auStack_70);
      return (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return 0xfffffffc;
}


/* 0x8052fad4 */

int FUN_8052fad4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int local_28 [2];

  if (param_2 == 0 || param_4 == 0) {
    return -4;
  }
  iVar5 = *(int *)(param_2 + 0x124);
  if (*(int *)(iVar5 + 0x150) != 0) {
    return -1;
  }
  uVar1 = 3;
  if ((*(byte *)(iVar5 + 0x30) & 0x20) == 0) {
    uVar1 = 2;
  }
  FUN_80572de4(param_1,param_3,param_4,0x14cf,uVar1);
  if ((*(ushort *)(param_2 + 10) & 0x40) != 0) {
    return 0;
  }
  FUN_80572cb8(param_1,param_3,param_4,0x8eb,param_2 + 0x10);
  FUN_80572cb8(param_1,param_3,param_4,0xa18,param_2 + 0x60);
  if ((*(uint *)(iVar5 + 4) & 0x100000) == 0) {
    if ((*(uint *)(iVar5 + 4) & 0x800000) == 0) goto LAB_8052fc48;
LAB_8052fc0c:
    FUN_80572de4(param_1,param_3,param_4,0x587,*(undefined4 *)(param_2 + 0xb0));
    uVar1 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = 0x588;
  }
  else {
    iVar2 = FUN_80595250(param_1,param_3,0x121f);
    if (iVar2 == 0) goto LAB_8052fc0c;
    FUN_80572de4(param_1,param_3,param_4,0x121f,*(undefined4 *)(param_2 + 0xb0));
    uVar1 = *(undefined4 *)(param_2 + 0xb4);
    uVar3 = 0x1220;
  }
  FUN_80572de4(param_1,param_3,param_4,uVar3,uVar1);
LAB_8052fc48:
  iVar2 = FUN_8048bf3c(param_2,local_28);
  if (-1 < iVar2) {
    bVar4 = *(int *)(iVar5 + local_28[0] * 0x14 + 0x44) == 0;
    FUN_80572de4(param_1,param_3,param_4,0x85c,bVar4);
    FUN_80572de4(param_1,param_3,param_4,0x85d,bVar4);
    bVar4 = false;
    if ((*(uint *)(iVar5 + 8) & 0x10000000) != 0) {
      bVar4 = *(char *)(param_2 + 0xba) != '\0';
    }
    FUN_80572de4(param_1,param_3,param_4,0xcd5,bVar4);
    bVar4 = false;
    if ((*(uint *)(iVar5 + 8) & 0x10000000) != 0) {
      bVar4 = *(char *)(param_2 + 0xbb) != '\0';
    }
    FUN_80572de4(param_1,param_3,param_4,0xcd6,bVar4);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8052fd3c */

undefined4 FUN_8052fd3c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;

  if ((param_2 == 0 || param_4 == 0) || (*(int *)(param_2 + 0x124) == 0)) {
    uVar2 = 0xfffffffc;
  }
  else if (*(int *)(param_2 + 0x114) == 0) {
    uVar2 = 0;
  }
  else {
    FUN_80572de4(param_1,param_3,param_4,0xa69,*(undefined4 *)(*(int *)(param_2 + 0x114) + 0x10));
    FUN_80572de4(param_1,param_3,param_4,0xa6a,*(undefined4 *)(*(int *)(param_2 + 0x114) + 0x10));
    if (*(int *)(param_2 + 0x118) == 1) {
      bVar1 = *(char *)(param_2 + 0x11c) != '\x01';
      if (bVar1) {
        FUN_80572de4(param_1,param_3,param_4,0xa6f,1);
        FUN_80572de4(param_1,param_3,param_4,0xa6e,0);
        FUN_80572de4(param_1,param_3,param_4,0xa71,1);
      }
      else {
        FUN_80572de4(param_1,param_3,param_4,0xa6f,0);
        FUN_80572de4(param_1,param_3,param_4,0xa6e,1);
        FUN_80572de4(param_1,param_3,param_4,0xa71,0);
      }
      FUN_80572de4(param_1,param_3,param_4,0xa70,!bVar1);
    }
    FUN_80572de4(param_1,param_3,param_4,0xa6d,*(undefined4 *)(param_2 + 0x118));
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8052ff08 */

int FUN_8052ff08(int param_1,int param_2,byte param_3,uint param_4,undefined4 param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_resc;
  undefined1 auStack_88 [40];
  undefined1 auStack_60 [40];
  undefined4 local_38 [3];
  byte local_29;

  local_resc = param_4;
  if (param_2 != 0) {
    iVar5 = param_2 + param_6 * 0x14 + 0x40;
    if (param_3 < 0x10) {
      if (((*(byte *)(param_2 + 0x30) & 8) != 0) && (param_6 == 1 || param_6 == 3)) {
        return 0;
      }
      iVar2 = (uint)param_3 * 0xc;
      uVar9 = *(undefined4 *)(&DAT_80885220 + iVar2);
      uVar8 = *(undefined4 *)(&DAT_80885224 + iVar2);
      uVar7 = *(undefined4 *)(&DAT_80885228 + iVar2);
      uVar4 = 0;
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      local_29 = param_3;
      do {
        uVar3 = uVar4;
        if ((int)uVar4 < 0) {
          uVar3 = uVar4 + 0x1f;
        }
        iVar2 = ((int)uVar3 >> 5) * 4;
        if (((&local_resc)[(int)uVar3 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
          bVar1 = false;
          if ((*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x1e4) != 0) &&
             ((**(uint **)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x1e4) & 2) != 0)) {
            if ((*(uint *)(iVar2 + *piVar6 + 0x1a8) >> (uVar4 & 0x1f) & 1) == 0) {
              if ((*(uint *)(iVar2 + *piVar6 + 0x230) >> (uVar4 & 0x1f) & 1) == 0) {
                if ((*(uint *)(uVar4 * 4 + *piVar6 + 0x678) & 0x60) != 0) {
                  bVar1 = true;
                }
              }
              else {
                bVar1 = true;
              }
            }
            else {
              bVar1 = true;
            }
          }
          iVar2 = FUN_80598374(param_1,0x58,0xffffffff,uVar4,auStack_88);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((bVar1) && (iVar2 = FUN_80598374(param_1,0x79,0xffffffff,uVar4,auStack_60), iVar2 < 0)
             ) {
            return iVar2;
          }
          if ((*(int *)(iVar5 + 4) != -1) &&
             (FUN_80572de4(param_1,0x58,auStack_88,uVar9,*(undefined4 *)(iVar5 + 4)), bVar1)) {
            FUN_80572de4(param_1,0x79,auStack_60,uVar9,*(undefined4 *)(iVar5 + 4));
          }
          if ((*(int *)(iVar5 + 8) != -1) &&
             (FUN_80572de4(param_1,0x58,auStack_88,uVar8,*(undefined4 *)(iVar5 + 8)), bVar1)) {
            FUN_80572de4(param_1,0x79,auStack_60,uVar8,*(undefined4 *)(iVar5 + 8));
          }
          if ((*(int *)(iVar5 + 0xc) != -1) &&
             (FUN_80572de4(param_1,0x58,auStack_88,uVar7,*(undefined4 *)(iVar5 + 0xc)), bVar1)) {
            FUN_80572de4(param_1,0x79,auStack_60,uVar7,*(undefined4 *)(iVar5 + 0xc));
          }
          iVar2 = FUN_80598b78(param_1,0x58,0xffffffff,uVar4,auStack_88);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((bVar1) && (iVar2 = FUN_80598b78(param_1,0x79,0xffffffff,uVar4,auStack_60), iVar2 < 0)
             ) {
            return iVar2;
          }
        }
        uVar4 = uVar4 + 1;
        if (0x3f < (int)uVar4) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 1) == 0) {
            return 0;
          }
          uVar7 = 0;
          if (*(int *)(iVar5 + 0x10) != -1) {
            uVar7 = *(undefined4 *)(iVar5 + 0x10);
          }
          uVar8 = FUN_805a09a8(param_1,0x336,0xfffffff6,0);
          iVar5 = FUN_8059ef3c(param_1,uVar8,local_38);
          if (iVar5 < 0) {
            return iVar5;
          }
          FUN_805a0204(param_1,0x336,local_38,*(undefined4 *)(&DAT_80886108 + (uint)local_29 * 4),
                       uVar7);
          uVar7 = FUN_805a09a8(param_1,0x336,0xfffffff6,0);
          iVar5 = FUN_8059f32c(param_1,uVar7,local_38[0]);
          if (iVar5 < 0) {
            return iVar5;
          }
          return 0;
        }
      } while( true );
    }
  }
  return -4;
}

