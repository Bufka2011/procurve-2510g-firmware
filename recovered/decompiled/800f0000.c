/* Ghidra pseudocode, grouped by entry address. */

/* 0x800f01e8 */

int FUN_800f01e8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined *puVar1;
  ushort uVar6;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar7;
  undefined1 auStack_70 [80];
  int local_20 [2];

  iVar7 = *(int *)(param_2 + 0x38);
  if (**(int **)(param_2 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_clntsrvr_c_8072d108,0x6fe,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_3 == 0) {
    uVar6 = *(ushort *)(param_2 + 0x1e) & 0xfffd;
  }
  else {
    uVar6 = *(ushort *)(param_2 + 0x1e) | 2;
  }
  *(ushort *)(param_2 + 0x1e) = uVar6;
  if (*(int *)(param_1 + 0x3c) == 0) {
    puVar5 = (undefined4 *)FUN_805f2470();
    *puVar5 = 0x201;
    FUN_800e8ac4(param_2);
    local_20[0] = 0;
  }
  else {
    iVar2 = FUN_800eedb0();
    if (iVar2 != 0) {
      FUN_80621c94(*(undefined4 *)(param_1 + 0xc),0xffffffff);
    }
    *(int *)(param_1 + 8) = iVar2;
    if (iVar7 < 0) {
      *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + '\x01';
      if (0x7f < *(byte *)(param_1 + 0x20)) {
        *(undefined1 *)(param_1 + 0x20) = 1;
      }
      uVar6 = (ushort)*(byte *)(param_1 + 0x20);
    }
    else {
      uVar6 = 0;
    }
    *(ushort *)(param_2 + 0x3e) = uVar6;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
    if (*(int *)(param_1 + 0x40) == 1) {
      local_20[0] = FUN_800f5c3c(param_1,param_2);
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    }
    else {
      iVar3 = FUN_800f5b0c(param_1,param_2,param_5);
      puVar1 = PTR_s_internal_error_8072c904;
      if (iVar3 == 0) {
        if (iVar7 < 0) {
          uVar4 = FUN_800ee360(param_4);
          iVar7 = FUN_806103a8(*(undefined4 *)(param_1 + 0x10),local_20,4,uVar4);
          if (iVar7 == 4) {
            if ((uint)*(byte *)(param_1 + 0x20) != (int)*(short *)(local_20[0] + 0x3e) - 0x7fU) {
              *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
              uVar4 = FUN_800eedb0();
              FUN_805f2cf0(auStack_70,s_bad_transaction_ID___d___d__0x_x_8072d118,
                           *(undefined1 *)(param_1 + 0x20),(int)*(short *)(local_20[0] + 0x3e),
                           *(undefined4 *)(local_20[0] + 0x38),uVar4);
              FUN_800edcbc(s_svc_clntsrvr_c_8072d144,0x772,0x102,PTR_s_internal_error_8072c904);
            }
            *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + -1;
          }
          else {
            *(undefined4 *)(param_1 + 0x18) = 0;
            *(undefined4 *)(param_1 + 0x1c) = 0;
            puVar5 = (undefined4 *)FUN_805f2470();
            *puVar5 = 0x202;
            local_20[0] = 0;
          }
        }
        else {
          local_20[0] = 0;
        }
      }
      else {
        *(short *)(param_1 + 0x4c) = *(short *)(param_1 + 0x4c) + 1;
        FUN_800edcbc(s_svc_clntsrvr_c_8072d154,0x784,0x102,puVar1);
      }
    }
    if (iVar2 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0xc));
    }
  }
  return local_20[0];
}


/* 0x800f04cc */

undefined4 FUN_800f04cc(void)

{
  return DAT_8072cbf0;
}


/* 0x800f04dc */

void FUN_800f04dc(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;

  FUN_805f2918(s_Srv_____Messages_____8072cd80);
  iVar3 = 0;
  FUN_805f2918(s_Idx_Pointer_Cpu_srvrName_taskNam_8072cdd0);
  FUN_805f2918(s__________________________________8072ce24);
  piVar2 = (int *)&DAT_8096da60;
  do {
    if (*piVar2 != 0) {
      iVar1 = *piVar2;
      if (*(int *)(iVar1 + 0x38) == 0) {
        puVar4 = &DAT_8072ceb4;
      }
      else {
        puVar4 = &DAT_8072ceb8;
      }
      FUN_805f2918(s__3d__08lx__3ld__10s__10s__08lx___8072ce78,iVar3,iVar1,DAT_8072cbf0,iVar1 + 4,
                   iVar1 + 0x19,*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),
                   *(undefined2 *)(iVar1 + 0x58),*(undefined2 *)(iVar1 + 0x5a),
                   *(undefined4 *)(iVar1 + 0x54),puVar4);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 0xbd);
  return;
}


/* 0x800f05dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f05dc(int param_1)

{
  FUN_80621c94(_DAT_80928ba0,0xffffffff);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_8060fbb8(*(undefined4 *)(param_1 + 0x10));
  }
  FUN_80611820(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(&DAT_809711c0 + *(int *)(param_1 + 4) * 4) = 0;
  FUN_80604a5c(param_1,0x54);
  FUN_805f84f8(param_1);
  FUN_80621a38(_DAT_80928ba0);
  return;
}


/* 0x800f067c */

void FUN_800f067c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_800f01e8(param_1,param_2,0,param_3,0xffffffff);
  return;
}


/* 0x800f06a8 */

void FUN_800f06a8(undefined4 param_1,undefined4 param_2)

{
  FUN_800f01e8(param_1,param_2,0,0xffffffff,0xffffffff);
  return;
}


/* 0x800f06d4 */

void FUN_800f06d4(undefined4 param_1,undefined4 param_2)

{
  FUN_800f01e8(param_1,param_2,0,0xffffffff,0xffffffff);
  return;
}


/* 0x800f0700 */

void FUN_800f0700(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0x7fffffff;
  FUN_800f01e8(param_1,param_2,0,0xffffffff,0xffffffff);
  return;
}


/* 0x800f0740 */

void FUN_800f0740(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_800f01e8(param_1,param_2,0,0xffffffff,param_3);
  return;
}


/* 0x800f0768 */

void FUN_800f0768(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x3c) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    iVar2 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x38) * 4);
    if (*(int *)(iVar2 + 0x34) == 1) {
      uVar1 = FUN_800eedb0();
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      if (*(int *)(iVar2 + 0x38) == 1) {
        (**(code **)(iVar2 + 0x28))();
      }
      else {
        FUN_80621a38(*(undefined4 *)(iVar2 + 0x48));
      }
    }
  }
  return;
}


/* 0x800f0824 */

undefined4 FUN_800f0824(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x44) * 4);
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xfffd;
  uVar2 = 1;
  if (*(int *)(iVar1 + 0x38) != 1) {
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 0x7f;
    uVar2 = FUN_800f5c80();
  }
  return uVar2;
}


/* 0x800f0888 */

bool FUN_800f0888(int *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (((param_1 != (int *)0x0) && (bVar1 = false, *param_1 == 0x436e6374)) &&
     (bVar1 = false, param_1[0xe] != 0)) {
    bVar1 = param_1[0xf] != 0;
  }
  return bVar1;
}


/* 0x800f0940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f0940(void)

{
  _DAT_80928ba0 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_80928ba0,s_SVC_Client_Server_clntsrvr_semID_8072cc04,0);
  _DAT_80928ba4 = FUN_80614f78();
  FUN_800f4d4c(s_clientServer_infoShow_80676750,s_Information_on_registered_Server_80676770);
  FUN_800f4d4c(s_clientServer_connInfoShow_80676794,s_Information_on_registered_Client_806767bc);
  FUN_80162440(s_SInfo_80676768,s_Information_on_registered_Server_80676770,s_SInfo_80676768,
               FUN_800f04dc);
  FUN_80162440(s_CSConninfo_806767b0,s_Information_on_registered_Client_806767bc,
               s_CSConninfo_806767b0,FUN_800ef86c);
  return;
}


/* 0x800f0a04 */

void FUN_800f0a04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  do {
    FUN_806103a8(*(undefined4 *)(param_1 + 0x44),&local_18,4,0xffffffff);
    FUN_806147d8();
    uVar1 = FUN_800f2bec();
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + -1;
    local_14 = FUN_800ef550(param_1 + 0x4c);
    if (local_14 != 0) {
      iVar2 = FUN_80610020(*(undefined4 *)(param_1 + 0x44),&local_14,4,0,
                           (*(ushort *)(local_14 + 0x1e) & 2) != 0);
      if ((iVar2 == 0) && (iVar2 = FUN_800ef520(param_1 + 0x4c), iVar2 == 0)) {
        FUN_800f2c24(uVar1);
        FUN_80614880();
        FUN_800edcbc(s_svc_clntsrvr_c_8072cc50,0x32f,0x102,PTR_s_internal_error_8072c904);
      }
    }
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    FUN_800f2c24(uVar1);
    FUN_80614880();
    (**(code **)(param_1 + 0x28))(local_18);
    FUN_80614cc4(0);
  } while( true );
}


/* 0x800f0b34 */

void FUN_800f0b34(int param_1)

{
  do {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x48),0xffffffff);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    (**(code **)(param_1 + 0x28))();
  } while( true );
}


/* 0x800f0b88 */

void FUN_800f0b88(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar7 = param_1 + 0x21;
    if (DAT_80676808 != 0) {
      puVar5 = &DAT_806767f0;
      iVar6 = 0;
      do {
        iVar2 = FUN_805e5490(iVar7);
        iVar3 = FUN_805e5490(puVar5);
        if (iVar2 == iVar3) {
          uVar4 = FUN_805e5490(iVar7);
          iVar2 = FUN_804055f8(puVar5,iVar7,uVar4);
          if (iVar2 == 0) {
            iVar7 = *(int *)((int)&DAT_80676808 + iVar6);
            goto LAB_800f0c34;
          }
        }
        piVar1 = (int *)(&DAT_80676824 + iVar6);
        puVar5 = puVar5 + 0x1c;
        iVar6 = iVar6 + 0x1c;
      } while (*piVar1 != 0);
    }
    iVar7 = 0;
LAB_800f0c34:
    if (iVar7 != 0) {
      uVar4 = 2;
      if (iVar7 == 0x86) {
        uVar4 = 0x1fe;
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar4;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(int *)(param_1 + 0x38) = iVar7;
    }
  }
  return;
}


/* 0x800f0c98 */

void FUN_800f0c98(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_800f01e8(param_1,param_2,1,param_3,0xffffffff);
  return;
}


/* 0x800f0cc4 */

undefined4 FUN_800f0cc4(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 1;
  iVar2 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x44) * 4);
  if (param_2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x1e) & 0xfffd;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x1e) | 2;
  }
  *(ushort *)(param_1 + 0x1e) = uVar1;
  if (*(int *)(iVar2 + 0x38) != 1) {
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 0x7f;
    uVar3 = FUN_800f5c80();
  }
  return uVar3;
}


/* 0x800f0d40 */

undefined4 FUN_800f0d40(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x44) * 4);
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 2;
  uVar2 = 1;
  if (*(int *)(iVar1 + 0x38) != 1) {
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 0x7f;
    uVar2 = FUN_800f5c80();
  }
  return uVar2;
}


/* 0x800f0da4 */

uint FUN_800f0da4(uint param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 0x400) {
    piVar1 = (int *)(&DAT_809711c0 + param_1 * 4);
    uVar2 = param_1;
    do {
      if (*piVar1 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < 0x400);
  }
  uVar2 = 0x400;
  if (param_1 < 0x401) {
    uVar2 = param_1;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar1 = (int *)&DAT_809711c0;
    do {
      if (*piVar1 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < uVar2);
  }
  FUN_800edcbc(s_svc_clntsrvr_c_8072cbf4,0xf1,0x102,PTR_s_internal_error_8072c904);
  return 0;
}


/* 0x800f0e58 */

void FUN_800f0e58(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
                 uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_20 [4];

  uVar4 = 0;
  puVar3 = local_20;
  DAT_8072cbe0 = DAT_8072cbe0 + 1;
  do {
    uVar1 = *param_5;
    param_5 = param_5 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  if (param_2 - 6U < 2) {
    if ((*(int *)(param_1 + 0x18) != 0) &&
       ((*(uint *)(param_1 + 0x3c) & ~param_6 & *(uint *)(param_1 + 0x1c)) != 0)) {
      iVar2 = FUN_800e8e34();
      *(uint *)(iVar2 + 0x40) = (uint)DAT_8072cbf0._2_2_ << 0x10 | *(uint *)(param_1 + 4) & 0xffff;
      *(ushort *)(iVar2 + 0x3e) = *(byte *)(param_1 + 0x20) + 0x7f;
      *(undefined4 *)(iVar2 + 0x4c) = 1;
      FUN_800f5c80();
    }
  }
  *(undefined4 *)(param_1 + 0x38) = local_20[0];
  *(undefined4 *)(param_1 + 0x40) = local_20[1];
  *(uint *)(param_1 + 0x3c) = param_6;
  FUN_800f0b88();
  return;
}


/* 0x800f0f5c */

void FUN_800f0f5c(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_18 [4];

  iVar2 = 0;
  local_18[0] = *(int *)(param_1 + 0x2c);
  piVar1 = local_18;
  local_18[2] = 0;
  local_18[1] = *(undefined4 *)(param_1 + 0x38);
  *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x2c) * 4) = param_1;
  do {
    iVar2 = iVar2 + 1;
    *piVar1 = *piVar1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 3);
  FUN_800f7180(param_1 + 4,3,local_18,0xc,*(undefined4 *)(param_1 + 0x3c));
  return;
}


/* 0x800f0fe0 */

void FUN_800f0fe0(int param_1)

{
  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_pkt_c_8072d170,0x3d,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x800f1028 */

int FUN_800f1028(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8f04();
  iVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0xb0);
    uVar4 = *(undefined4 *)(iVar1 + 0xb4);
    FUN_805e4eb0(iVar1 + 0x34,param_1 + 0x34,*(int *)(param_1 + 0x34) - 0x31U & 0xfffffffc);
    *(undefined4 *)(iVar1 + 0xb0) = uVar3;
    *(undefined4 *)(iVar1 + 0xb4) = uVar4;
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x800f10a4 */

int FUN_800f10a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8f68();
  iVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 0xb0);
    uVar4 = *(undefined4 *)(iVar1 + 0xb4);
    FUN_805e4eb0(iVar1 + 0x34,param_1 + 0x34,*(int *)(param_1 + 0x34) - 0x31U & 0xfffffffc);
    *(undefined4 *)(iVar1 + 0xb0) = uVar3;
    *(undefined4 *)(iVar1 + 0xb4) = uVar4;
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x800f1120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f1120(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = (uint)param_1 * 0x34;
  if (*(short *)(iVar2 + -0x7f6d744e) == -0x132) {
    if ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == (uint)param_1) {
      iVar2 = iVar2 + -0x7f6d7450;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    FUN_80621c94(_DAT_80928cb8,0xffffffff);
    iVar2 = (uint)param_1 * 0x34;
    *(ushort *)(iVar2 + -0x7f6d7450) = param_1;
    *(undefined4 *)(iVar2 + -0x7f6d744c) = param_2;
    *(undefined4 *)(iVar2 + -0x7f6d7448) = param_3;
    *(undefined4 *)(iVar2 + -0x7f6d7428) = param_4;
    uVar1 = FUN_80611ff8(0xd);
    *(undefined4 *)(iVar2 + -0x7f6d7434) = uVar1;
    uVar1 = FUN_80611ff8(0xd);
    *(undefined4 *)(iVar2 + -0x7f6d7430) = uVar1;
    uVar1 = FUN_80610fb8(1,1);
    *(undefined4 *)(iVar2 + -0x7f6d7420) = uVar1;
    FUN_800f4ddc(*(undefined4 *)(iVar2 + -0x7f6d7434),s_SVC_dev_txRingLock_8072d198,0);
    FUN_800f4ddc(*(undefined4 *)(iVar2 + -0x7f6d7430),s_SVC_dev_rxRingLock_8072d1ac,0);
    FUN_800f4ddc(*(undefined4 *)(iVar2 + -0x7f6d7420),s_SVC_dev_devOwned_8072d1c0,0);
    uVar1 = _DAT_80928cb8;
    *(undefined4 *)(iVar2 + -0x7f6d7424) = 0;
    _DAT_80928cb4 = _DAT_80928cb4 + 1;
    FUN_80621a38(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800f12ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f12ac(ushort param_1,int param_2,short param_3,short param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar2 = (uint)param_1 * 0x34;
  if (*(short *)(iVar2 + -0x7f6d744e) == -0x132) {
    puVar3 = (undefined2 *)0x0;
    if ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == (uint)param_1) {
      puVar3 = (undefined2 *)(iVar2 + -0x7f6d7450);
    }
  }
  else {
    puVar3 = (undefined2 *)0x0;
  }
  if (puVar3 != (undefined2 *)0x0) {
    if (param_3 == 0 && param_2 != 0) {
      return 0;
    }
    if (param_3 == 0 && param_4 == 0) {
      return 0;
    }
    uVar1 = FUN_800ee360(param_5);
    iVar2 = FUN_80621c94(*(undefined4 *)(puVar3 + 0x18),uVar1);
    if (iVar2 == -1) {
      return 0;
    }
    if (param_3 != 0) {
      FUN_80621c94(*(undefined4 *)(puVar3 + 0x10),0xffffffff);
      uVar1 = FUN_800ed6f0(param_3,&DAT_8072d1d4,param_1);
      *(undefined4 *)(puVar3 + 0xc) = uVar1;
      if (*(int *)(puVar3 + 0xc) == 0) {
        FUN_80621a38(*(undefined4 *)(puVar3 + 0x10));
        FUN_80621a38(*(undefined4 *)(puVar3 + 0x18));
        return 0;
      }
      *(undefined4 *)(puVar3 + 6) = 0;
      *(int *)(puVar3 + 0x12) = param_2;
      FUN_80621a38(*(undefined4 *)(puVar3 + 0x10));
    }
    if (param_4 != 0) {
      FUN_80621c94(*(undefined4 *)(puVar3 + 0xe),0xffffffff);
      uVar1 = FUN_800ed6f0(param_4,&DAT_8072d1d8,param_1);
      *(undefined4 *)(puVar3 + 10) = uVar1;
      if (*(int *)(puVar3 + 10) == 0) {
        FUN_80621a38(*(undefined4 *)(puVar3 + 0xe));
        if (*(int *)(puVar3 + 0xc) != 0) {
          FUN_80621c94(*(undefined4 *)(puVar3 + 0x10),0xffffffff);
          uVar1 = FUN_800f2bec();
          uVar4 = *(undefined4 *)(puVar3 + 0xc);
          *(undefined4 *)(puVar3 + 0xc) = 0;
          *(undefined4 *)(puVar3 + 0x12) = 0;
          FUN_800f2c24(uVar1);
          iVar2 = FUN_800ed8cc(uVar4);
          if (iVar2 != 0) {
            while (iVar2 = FUN_800ed9e0(uVar4), iVar2 != 0) {
              FUN_800e8ac4(iVar2);
            }
          }
          *(undefined4 *)(puVar3 + 6) = 0;
          FUN_800ed7e0(uVar4);
          FUN_80621a38(*(undefined4 *)(puVar3 + 0x10));
        }
        FUN_80621a38(*(undefined4 *)(puVar3 + 0x18));
        return 0;
      }
      *(undefined4 *)(puVar3 + 8) = 0;
      FUN_80621a38(*(undefined4 *)(puVar3 + 0xe));
    }
    _DAT_80928cbc = _DAT_80928cbc + 1;
    *(uint *)(puVar3 + 0x16) = CONCAT22(*puVar3,_DAT_80928cbc);
    iVar2 = FUN_800f16f0(*(undefined4 *)(puVar3 + 0x16),2);
    if (iVar2 == 0) {
      return *(undefined4 *)(puVar3 + 0x16);
    }
    FUN_800f154c(*(undefined4 *)(puVar3 + 0x16));
  }
  return 0;
}


/* 0x800f154c */

undefined4 FUN_800f154c(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = (param_1 >> 0x10) * 0x34;
  iVar3 = 0;
  if ((*(short *)(iVar2 + -0x7f6d744e) == -0x132) &&
     ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == param_1 >> 0x10)) {
    iVar3 = iVar2 + -0x7f6d7450;
  }
  uVar1 = 0xffffffff;
  if ((iVar3 != 0) && (uVar1 = 0xffffffff, param_1 == *(uint *)(iVar3 + 0x2c))) {
    iVar2 = FUN_800f16f0(*(undefined4 *)(iVar3 + 0x2c),1);
    uVar1 = 0xffffffff;
    if (iVar2 == 0) {
      if (*(int *)(iVar3 + 0x14) != 0) {
        FUN_80621c94(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
        iVar2 = FUN_800ed8cc(*(undefined4 *)(iVar3 + 0x14));
        if (iVar2 != 0) {
          while (iVar2 = FUN_800ed9e0(*(undefined4 *)(iVar3 + 0x14)), iVar2 != 0) {
            FUN_800e8ac4(iVar2);
          }
        }
        *(undefined4 *)(iVar3 + 0x10) = 0;
        FUN_800ed7e0(*(undefined4 *)(iVar3 + 0x14));
        *(undefined4 *)(iVar3 + 0x14) = 0;
        FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
      }
      if (*(int *)(iVar3 + 0x18) != 0) {
        FUN_80621c94(*(undefined4 *)(iVar3 + 0x20),0xffffffff);
        uVar1 = FUN_800f2bec();
        uVar4 = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar3 + 0x18) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0;
        FUN_800f2c24(uVar1);
        iVar2 = FUN_800ed8cc(uVar4);
        if (iVar2 != 0) {
          while (iVar2 = FUN_800ed9e0(uVar4), iVar2 != 0) {
            FUN_800e8ac4(iVar2);
          }
        }
        *(undefined4 *)(iVar3 + 0xc) = 0;
        FUN_800ed7e0(uVar4);
        FUN_80621a38(*(undefined4 *)(iVar3 + 0x20));
      }
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      FUN_80621a38(*(undefined4 *)(iVar3 + 0x30));
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800f16f0 */

int FUN_800f16f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = (param_1 >> 0x10) * 0x34;
  iVar3 = 0;
  if ((*(short *)(iVar2 + -0x7f6d744e) == -0x132) &&
     ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == param_1 >> 0x10)) {
    iVar3 = iVar2 + -0x7f6d7450;
  }
  iVar2 = -1;
  if ((iVar3 != 0) && (iVar2 = -1, param_1 == *(uint *)(iVar3 + 0x2c))) {
    switch(param_2) {
    case 1:
    case 4:
      FUN_80621c94(*(undefined4 *)(iVar3 + 0x20),0xffffffff);
      if ((*(int *)(iVar3 + 0x18) != 0) &&
         (iVar2 = FUN_800ed8cc(*(undefined4 *)(iVar3 + 0x18)), iVar2 != 0)) {
        while (iVar2 = FUN_800ed9e0(*(undefined4 *)(iVar3 + 0x18)), iVar2 != 0) {
          FUN_800e8ac4(iVar2);
        }
      }
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_80621a38(*(undefined4 *)(iVar3 + 0x20));
      FUN_80621c94(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
      if ((*(int *)(iVar3 + 0x14) != 0) &&
         (iVar2 = FUN_800ed8cc(*(undefined4 *)(iVar3 + 0x14)), iVar2 != 0)) {
        while (iVar2 = FUN_800ed9e0(*(undefined4 *)(iVar3 + 0x14)), iVar2 != 0) {
          FUN_800e8ac4(iVar2);
        }
      }
      *(undefined4 *)(iVar3 + 0x10) = 0;
      FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
      uVar1 = FUN_806152c8(s_tDevPollRx_8072d1dc);
      FUN_80613e10(uVar1);
      uVar1 = FUN_806152c8(s_tDevPollTx_8072d1e8);
      FUN_80613e10(uVar1);
    default:
      iVar2 = (**(code **)(iVar3 + 0x28))(param_2);
      break;
    case 2:
    case 0x10:
      iVar2 = (**(code **)(iVar3 + 0x28))(param_2);
      if (iVar2 == 0) {
        uVar1 = FUN_806152c8(s_tDevPollRx_8072d1f4);
        FUN_8061400c(uVar1);
      }
      uVar1 = FUN_806152c8(s_tDevPollTx_8072d200);
      FUN_8061400c(uVar1);
    }
  }
  return iVar2;
}


/* 0x800f1900 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f1900(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = _DAT_80928cb4;
  uVar5 = 1;
  if (0 < _DAT_80928cb4) {
    uVar3 = 1;
    do {
      iVar2 = uVar3 * 0x34;
      iVar4 = 0;
      if ((*(short *)(iVar2 + -0x7f6d744e) == -0x132) && (*(ushort *)(iVar2 + -0x7f6d7450) == uVar3)
         ) {
        iVar4 = iVar2 + -0x7f6d7450;
      }
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) {
        FUN_80621c94(*(undefined4 *)(iVar4 + 0x20),0xffffffff);
        (**(code **)(iVar4 + 4))();
        FUN_80621a38(*(undefined4 *)(iVar4 + 0x20));
      }
      uVar5 = uVar5 + 1;
      uVar3 = uVar5 & 0xffff;
    } while ((int)uVar5 <= iVar1);
  }
  return;
}


/* 0x800f19d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f19d4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = _DAT_80928cb4;
  uVar5 = 1;
  if (0 < _DAT_80928cb4) {
    uVar3 = 1;
    do {
      iVar2 = uVar3 * 0x34;
      iVar4 = 0;
      if ((*(short *)(iVar2 + -0x7f6d744e) == -0x132) && (*(ushort *)(iVar2 + -0x7f6d7450) == uVar3)
         ) {
        iVar4 = iVar2 + -0x7f6d7450;
      }
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) {
        FUN_80621c94(*(undefined4 *)(iVar4 + 0x1c),0xffffffff);
        (**(code **)(iVar4 + 8))();
        FUN_80621a38(*(undefined4 *)(iVar4 + 0x1c));
      }
      uVar5 = uVar5 + 1;
      uVar3 = uVar5 & 0xffff;
    } while ((int)uVar5 <= iVar1);
  }
  return;
}


/* 0x800f1aa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f1aa8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = (param_1 >> 0x10) * 0x34;
  if (*(short *)(iVar2 + -0x7f6d744e) == -0x132) {
    iVar3 = 0;
    if ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == param_1 >> 0x10) {
      iVar3 = iVar2 + -0x7f6d7450;
    }
  }
  else {
    iVar3 = 0;
  }
  uVar1 = 0xffffffff;
  if (((iVar3 != 0) && (uVar1 = 0xffffffff, param_1 == *(uint *)(iVar3 + 0x2c))) &&
     (uVar1 = 0xffffffff, *(int *)(iVar3 + 0x14) != 0)) {
    FUN_80621c94(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
    iVar2 = FUN_800ed960(*(undefined4 *)(iVar3 + 0x14),param_2);
    uVar1 = 0xffffffff;
    if (iVar2 == 1) {
      uVar1 = 0;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    }
    FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
    if (0x1c < *(uint *)(iVar3 + 0x10)) {
      FUN_80621a38(_DAT_8091d5f0);
    }
  }
  return uVar1;
}


/* 0x800f1bbc */

int FUN_800f1bbc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = (param_1 >> 0x10) * 0x34;
  if (*(short *)(iVar2 + -0x7f6d744e) == -0x132) {
    iVar3 = 0;
    if ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == param_1 >> 0x10) {
      iVar3 = iVar2 + -0x7f6d7450;
    }
  }
  else {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (((iVar3 != 0) && (iVar2 = 0, param_1 == *(uint *)(iVar3 + 0x2c))) &&
     (iVar2 = 0, *(int *)(iVar3 + 0x18) != 0)) {
    FUN_80621c94(*(undefined4 *)(iVar3 + 0x20),0xffffffff);
    uVar1 = FUN_800f2bec();
    iVar2 = FUN_800ed9e0(*(undefined4 *)(iVar3 + 0x18));
    if (iVar2 != 0) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
    }
    FUN_800f2c24(uVar1);
    FUN_80621a38(*(undefined4 *)(iVar3 + 0x20));
  }
  return iVar2;
}


/* 0x800f1cb8 */

int FUN_800f1cb8(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (param_1 & 0xffff) * 0x34;
  if (*(short *)(iVar1 + -0x7f6d744e) == -0x132) {
    iVar2 = 0;
    if ((uint)*(ushort *)(iVar1 + -0x7f6d7450) == (param_1 & 0xffff)) {
      iVar2 = iVar1 + -0x7f6d7450;
    }
  }
  else {
    iVar2 = 0;
  }
  iVar1 = 0;
  if ((iVar2 != 0) && (iVar1 = 0, *(int *)(iVar2 + 0x14) != 0)) {
    FUN_80621c94(*(undefined4 *)(iVar2 + 0x1c),0xffffffff);
    iVar1 = FUN_800ed9e0(*(undefined4 *)(iVar2 + 0x14));
    if (iVar1 != 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
    }
    FUN_80621a38(*(undefined4 *)(iVar2 + 0x1c));
  }
  return iVar1;
}


/* 0x800f1d90 */

undefined4 FUN_800f1d90(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = (param_1 & 0xffff) * 0x34;
  if (*(short *)(iVar2 + -0x7f6d744e) == -0x132) {
    iVar3 = 0;
    if ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == (param_1 & 0xffff)) {
      iVar3 = iVar2 + -0x7f6d7450;
    }
  }
  else {
    iVar3 = 0;
  }
  uVar1 = 0xffffffff;
  if ((iVar3 != 0) && (uVar1 = 0xffffffff, *(int *)(iVar3 + 0x18) != 0)) {
    iVar2 = FUN_800ed960(*(undefined4 *)(iVar3 + 0x18));
    uVar1 = 0xffffffff;
    if (iVar2 == 1) {
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800f1e54 */

undefined4 FUN_800f1e54(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = (param_1 & 0xffff) * 0x34;
  iVar2 = 0;
  if ((*(short *)(iVar3 + -0x7f6d744e) == -0x132) &&
     ((uint)*(ushort *)(iVar3 + -0x7f6d7450) == (param_1 & 0xffff))) {
    iVar2 = iVar3 + -0x7f6d7450;
  }
  uVar1 = 0;
  if ((iVar2 != 0) && (uVar1 = 0, *(int *)(iVar2 + 0x18) != 0)) {
    uVar1 = *(undefined4 *)(iVar2 + 0xc);
  }
  return uVar1;
}


/* 0x800f1ec4 */

void FUN_800f1ec4(uint param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = (param_1 & 0xffff) * 0x34;
  iVar1 = 0;
  if ((*(short *)(iVar2 + -0x7f6d744e) == -0x132) &&
     ((uint)*(ushort *)(iVar2 + -0x7f6d7450) == (param_1 & 0xffff))) {
    iVar1 = iVar2 + -0x7f6d7450;
  }
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) && (*(int *)(iVar1 + 0x18) != 0)) {
    (**(code **)(iVar1 + 0x24))();
  }
  return;
}


/* 0x800f1f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f1f58(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  iVar1 = 0x34;
  do {
    *(undefined2 *)(iVar1 + -0x7f6d744e) = 0xfece;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x34;
  } while (iVar2 < 5);
  _DAT_80928cb4 = 0;
  _DAT_80928cbc = 0;
  _DAT_80928cb8 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_80928cb8,s_SVC_dev_devProtectAll_8072d180,0);
  FUN_801b95c0();
  return;
}


/* 0x800f1fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800f1fe0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_800edcbc(s_svc_timers_c_8072d278,0x18a,0x101,s_ASSERT0__failed_8072d288);
  }
  FUN_80621c94(_DAT_80928cc8,0xffffffff);
  iVar1 = FUN_805f7610(0x28,1);
  if (iVar1 == 0) {
    FUN_80621a38(_DAT_80928cc8);
    FUN_800edcbc(s_svc_timers_c_8072d29c,0x1b0,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    uVar2 = FUN_806162a4();
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(iVar1 + 0x20) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 0x54696d65;
    *(undefined4 *)(iVar1 + 0x1c) = 4;
    FUN_800ef11c(0x80928cc0,iVar1);
    FUN_80621a38(_DAT_80928cc8);
  }
  return iVar1;
}


/* 0x800f20e8 */

undefined4 FUN_800f20e8(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x14) = param_2;
  iVar1 = FUN_800ee360();
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 1;
  FUN_80616714(*(undefined4 *)(param_1 + 0x10),iVar1,FUN_800f2998,param_1);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return *(undefined4 *)(param_1 + 0x18);
}


/* 0x800f2154 */

bool FUN_800f2154(int param_1)

{
  int iVar1;

  iVar1 = FUN_806168dc(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 2;
  }
  return iVar1 == 0;
}


/* 0x800f2198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f2198(int param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_80928cc8,0xffffffff);
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined4 *)(param_1 + 0x1c) = 3;
  }
  else {
    iVar1 = FUN_8061643c(*(undefined4 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      FUN_800ef338(0x80928cc0,param_1);
      FUN_80604a5c(param_1,0x28);
      FUN_805f84f8(param_1);
    }
    else {
      FUN_800edcbc(s_svc_timers_c_8072d2ac,0x26e,0x101,s_ASSERT0__failed_8072d2bc);
    }
  }
  FUN_80621a38(_DAT_80928cc8);
  return;
}


/* 0x800f225c */

void FUN_800f225c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(param_1 + 0x14)) {
    FUN_806168dc(*(undefined4 *)(param_1 + 0x10));
    uVar1 = DAT_8072d214;
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar2 = FUN_800ed8cc(uVar1);
    iVar3 = FUN_800ed960(DAT_8072d214,param_1);
    if (iVar3 == 0) {
      FUN_800edcbc(s_svc_timers_c_8072d218,0x6c,0x102,PTR_s_internal_error_8072c904);
    }
    if (iVar2 == 0) {
      FUN_80621a38(DAT_8072d210);
    }
  }
  return;
}


/* 0x800f2304 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800f2304(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_800edcbc(s_svc_timers_c_8072d2d0,0x2ab,0x101,s_ASSERT0__failed_8072d2e0);
  }
  FUN_80621c94(_DAT_80928cc8,0xffffffff);
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,1,0x28);
  FUN_80604a5c(iVar2,0x28);
  uVar3 = FUN_806162a4();
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  *(undefined4 *)(iVar2 + 8) = 1;
  *(int *)(iVar2 + 0x20) = iVar1;
  *(undefined4 *)(iVar2 + 0xc) = 0x54696d65;
  *(undefined4 *)(iVar2 + 0x1c) = 4;
  FUN_800ecea4(iVar1);
  *(ushort *)(iVar1 + 0x1e) = *(ushort *)(iVar1 + 0x1e) | 1;
  FUN_800ef11c(0x80928cc0,iVar2);
  FUN_80621a38(_DAT_80928cc8);
  return iVar1;
}


/* 0x800f2400 */

undefined4 FUN_800f2400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_timers_c_8072d2f4,0x309,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_800ece90(param_1,1);
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0x7fffffff;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_3;
  iVar2 = FUN_800ee360();
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  FUN_80616714(*(undefined4 *)(iVar1 + 0x10),iVar2,FUN_800f2a28,iVar1);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return *(undefined4 *)(iVar1 + 0x18);
}


/* 0x800f24ec */

undefined4 FUN_800f24ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_timers_c_8072d2f4,0x309,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_800ece90(param_1,1);
  *(undefined4 *)(param_1 + 0x38) = param_4;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0x7fffffff;
  *(int *)(iVar1 + 0x14) = param_2 * 1000;
  *(undefined4 *)(iVar1 + 0x24) = param_3;
  iVar2 = FUN_800ee360();
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  FUN_80616714(*(undefined4 *)(iVar1 + 0x10),iVar2,FUN_800f2a28,iVar1);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return *(undefined4 *)(iVar1 + 0x18);
}


/* 0x800f25e8 */

bool FUN_800f25e8(int param_1)

{
  int iVar1;
  int iVar2;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_timers_c_8072d304,0x36e,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_800ece90(param_1,1);
  iVar2 = FUN_806168dc(*(undefined4 *)(iVar1 + 0x10));
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 2;
  }
  return iVar2 == 0;
}


/* 0x800f266c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f266c(int param_1)

{
  int iVar1;
  int iVar2;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_timers_c_8072d314,0x39c,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_800ece90(param_1,1);
  iVar2 = FUN_8061643c(*(undefined4 *)(iVar1 + 0x10));
  if (iVar2 == 0) {
    FUN_80621c94(_DAT_80928cc8,0xffffffff);
    FUN_800ef338(0x80928cc0,iVar1);
    FUN_80604a5c(iVar1,0x28);
    FUN_80621a38(_DAT_80928cc8);
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) & 0xfffe;
    FUN_800ecef0(param_1);
    FUN_800e8ac4(param_1);
  }
  else {
    FUN_800edcbc(s_svc_timers_c_8072d324,0x3ca,0x101,s_ASSERT0__failed_8072d334);
  }
  return;
}


/* 0x800f2768 */

undefined4 FUN_800f2768(int param_1)

{
  int iVar1;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_svc_timers_c_8072d348,1000,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_800ece90(param_1,1);
  return *(undefined4 *)(iVar1 + 0x1c);
}


/* 0x800f27cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f27cc(void)

{
  FUN_800ef0e0(0x80928cc0);
  _DAT_80928cc8 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_80928cc8,s_SVC_timer_timer_semID_8072d228,0);
  DAT_8072d214 = FUN_800ed6f0(0x400,s_SVC_Work_Queue_8072d240,0);
  DAT_8072d210 = FUN_80610fb8(0,0);
  FUN_800f4ddc(DAT_8072d210,s_SVC_Work_Queue_semaphore_8072d250,0);
  FUN_80612d20(s_tSvcWorkQ_8072d26c,10,0,0x800,FUN_800f28a8,0,0,0,0,0,0,0,0,0,0);
  return;
}


/* 0x800f28a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f28a8(void)

{
  int iVar1;

  do {
    do {
      FUN_80621c94(DAT_8072d210,0xffffffff);
      iVar1 = FUN_800ed9e0(DAT_8072d214);
    } while (iVar1 == 0);
    do {
      if (*(int *)(iVar1 + 0x1c) == 1) {
        *(undefined4 *)(iVar1 + 0x1c) = 4;
        (**(code **)(iVar1 + 0x20))(*(undefined4 *)(iVar1 + 0x24),iVar1);
      }
      else if (*(int *)(iVar1 + 0x1c) == 3) {
        FUN_80621c94(_DAT_80928cc8,0xffffffff);
        FUN_800ef338(0x80928cc0,iVar1);
        FUN_80604a5c(iVar1,0x28);
        FUN_805f84f8(iVar1);
        FUN_80621a38(_DAT_80928cc8);
      }
      iVar1 = FUN_800ed9e0(DAT_8072d214);
    } while (iVar1 != 0);
  } while( true );
}


/* 0x800f2998 */

void FUN_800f2998(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = DAT_8072d214;
  if (0 < *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar2 = FUN_800ed8cc(uVar1);
    iVar3 = FUN_800ed960(DAT_8072d214,param_1);
    if (iVar3 == 0) {
      FUN_800edcbc(s_svc_timers_c_8072d218,0x6c,0x102,PTR_s_internal_error_8072c904);
    }
    if (iVar2 == 0) {
      FUN_80621a38(DAT_8072d210);
    }
  }
  return;
}


/* 0x800f2a28 */

void FUN_800f2a28(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 4;
  FUN_800f0740(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x20),
               1 << (DAT_8072cbf0 & 0x1f));
  return;
}


/* 0x800f2a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800f2a70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_80621c94(_DAT_80928cd8,0xffffffff);
  for (iVar1 = FUN_800ef550(0x80928cd0); iVar1 != 0; iVar1 = FUN_800ef568(0x80928cd0,iVar1)) {
    iVar2 = FUN_805e5490(param_1);
    iVar3 = FUN_805e5490(iVar1 + 0xc);
    if (iVar2 == iVar3) {
      uVar4 = FUN_805e5490(param_1);
      iVar2 = FUN_804055f8(iVar1 + 0xc,param_1,uVar4);
      if (iVar2 == 0) break;
    }
  }
  if (iVar1 == 0) {
    iVar1 = FUN_800ee708(0x2c,1);
    if (iVar1 == 0) {
      FUN_800edcbc(s_svc_dataprot_c_8072d374,0xd8,0x102,PTR_s_internal_error_8072c904);
    }
    else {
      FUN_805e5570(iVar1 + 0xc,param_1,0x14);
      *(undefined1 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 8) = 0x44726f74;
      uVar4 = FUN_80611ff8(0xd);
      *(undefined4 *)(iVar1 + 0x24) = uVar4;
      FUN_800f4ddc(*(undefined4 *)(iVar1 + 0x24),iVar1 + 0xc,0);
      FUN_800ef11c(0x80928cd0,iVar1);
    }
  }
  uVar4 = _DAT_80928cd8;
  *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
  FUN_80621a38(uVar4);
  return iVar1;
}


/* 0x800f2bec */

void FUN_800f2bec(void)

{
  int iVar1;

  iVar1 = FUN_805f501c();
  if (iVar1 == 0) {
    FUN_800f2ed4();
  }
  FUN_806215d0();
  return;
}


/* 0x800f2c24 */

undefined4 FUN_800f2c24(void)

{
  int iVar1;

  FUN_806215c4();
  iVar1 = FUN_805f501c();
  if (iVar1 == 0) {
    FUN_800f2ef4();
  }
  return 0;
}


/* 0x800f2c5c */

void FUN_800f2c5c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800ee360(120000);
  iVar2 = FUN_80621c94(*(undefined4 *)(param_1 + 0x24),uVar1);
  if (iVar2 != 0) {
    FUN_805f2cf0(0x80928ce0,s_dataProt_take___for__s__timed_ou_8072d384,param_1 + 0xc);
    FUN_800edcbc(s_svc_dataprot_c_8072d3a8,0x142,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x800f2cd4 */

void FUN_800f2cd4(int param_1)

{
  FUN_80621a38(*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0x800f2cf8 */

void FUN_800f2cf8(int param_1)

{
  FUN_806116d4(*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0x800f2d1c */

undefined4 FUN_800f2d1c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_800ef550(0x80928cd0);
  uVar2 = 0;
  if (iVar1 != 0) {
    do {
      iVar3 = FUN_805e5490(param_1);
      iVar4 = FUN_805e5490(iVar1 + 0xc);
      if (iVar3 == iVar4) {
        uVar2 = FUN_805e5490(param_1);
        iVar3 = FUN_804055f8(iVar1 + 0xc,param_1,uVar2);
        if (iVar3 == 0) break;
      }
      iVar1 = FUN_800ef568(0x80928cd0,iVar1);
    } while (iVar1 != 0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x24);
    }
  }
  return uVar2;
}


/* 0x800f2dd8 */

bool FUN_800f2dd8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80614fdc(param_2);
  return *(int *)(param_1 + 0x18) == iVar1;
}


/* 0x800f2e10 */

void FUN_800f2e10(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_800ef550(0x80928cd0);
  if (iVar1 == 0) {
    pcVar2 = s_No_dataProt_resources_allocated__8072d464;
  }
  else {
    FUN_805f2918(s_____Information_on_registered_da_8072d3b8);
    do {
      FUN_805f2918(s_Name____s_8072d3f0,iVar1 + 0xc);
      FUN_805f2918(s_Number_of_Users____ld_8072d40c,*(undefined4 *)(iVar1 + 0x28));
      FUN_806128ac(*(undefined4 *)(iVar1 + 0x24),1);
      FUN_805f2918(s___________________________________8072d428);
      iVar1 = FUN_800ef568(0x80928cd0,iVar1);
    } while (iVar1 != 0);
    pcVar2 = s_____end_____8072d454;
  }
  FUN_805f2918(pcVar2);
  return;
}


/* 0x800f2ed4 */

void FUN_800f2ed4(void)

{
  FUN_806147d8();
  return;
}


/* 0x800f2ef4 */

void FUN_800f2ef4(void)

{
  FUN_80614880();
  return;
}


/* 0x800f2f14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f2f14(void)

{
  FUN_800ef0e0(0x80928cd0);
  _DAT_80928cd8 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_80928cd8,s_SVC_dataprot_semID_8072d360,0);
  FUN_800f4d4c(s_dataProtShow_806768c0,s_Show_information_on_all_dataProt_806768d0);
  FUN_80162440(s_dataProtShow_806768c0,s_Show_information_on_all_dataProt_806768d0,
               s_DATAProtshow_806768fc,FUN_800f2e10);
  return;
}


/* 0x800f2fb0 */

int * FUN_800f2fb0(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_80676910;
  iVar1 = DAT_80676910;
  while( true ) {
    if (iVar1 == 0xffff) {
      FUN_800edcbc(s_servers_c_8072d490,0x1a5,0x102,PTR_s_internal_error_8072c904);
      return (int *)0x0;
    }
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 5;
    iVar1 = *piVar2;
  }
  return piVar2;
}


/* 0x800f3020 */

void FUN_800f3020(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;

  puVar2 = PTR_DAT_80917584;
  uVar7 = 0;
  uVar8 = 0;
  if (param_1 == 1) {
    FUN_805f2918(s_FREE_LIST__8072d600);
    FUN_805f2918(s_num_addr_size_8072d610);
    FUN_805f2918(s___________________________8072d62c);
  }
  FUN_80621c94(puVar2 + 0xc,0xffffffff);
  uVar3 = FUN_800f2bec();
  piVar6 = *(int **)(puVar2 + 4);
  iVar1 = 1;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      FUN_800f2c24(uVar3);
      if (param_1 == 1) {
        FUN_805f2918(&DAT_8072d688);
      }
      uVar5 = FUN_806065dc(puVar2 + 4);
      if (param_1 == 1) {
        FUN_805f2918(s_SUMMARY__8072d68c);
      }
      FUN_805f2918(s_status_bytes_blocks_avg_block_ma_8072d698);
      FUN_805f2918(s__________________________________8072d6cc);
      if (uVar5 == 0) {
        FUN_805f2918(s_no_free_blocks_8072d720,uVar7);
      }
      else {
        if (uVar5 == 0) {
          trap(0x1c00);
        }
        FUN_805f2918(s_free__8ld__7d__9ld__9ld_8072d700,uVar7,uVar5,uVar7 / uVar5,uVar8 << 1);
      }
      if (*(int *)(puVar2 + 0x34) == 0) {
        FUN_805f2918(s_no_allocated_blocks_8072d754);
      }
      else {
        if (*(uint *)(puVar2 + 0x34) == 0) {
          trap(0x1c00);
        }
        FUN_805f2918(s_alloc__8d__7d__9d___8072d734,*(int *)(puVar2 + 0x38) << 1,
                     *(undefined4 *)(puVar2 + 0x34),
                     (uint)(*(int *)(puVar2 + 0x38) << 1) / *(uint *)(puVar2 + 0x34));
      }
      if (*(int *)(puVar2 + 0x3c) == 0) {
        FUN_805f2918(s_no_allocated_blocks_8072d79c);
      }
      else {
        FUN_805f2918(s_cumulative__8072d76c);
        if (*(uint *)(puVar2 + 0x34) == 0) {
          trap(0x1c00);
        }
        FUN_805f2918(s_alloc__8d__7d__9d___8072d77c,*(int *)(puVar2 + 0x38) << 1,
                     *(undefined4 *)(puVar2 + 0x34),
                     (uint)(*(int *)(puVar2 + 0x38) << 1) / *(uint *)(puVar2 + 0x34));
      }
      FUN_80621a38(puVar2 + 0xc);
      return;
    }
    iVar4 = FUN_805f81ec(puVar2,piVar6 + -4,*(byte *)((int)piVar6 + -9) & 1);
    if (iVar4 == 0) break;
    uVar7 = uVar7 + (piVar6[-3] & 0xfffffffeU);
    if (uVar8 < (uint)piVar6[-3] >> 1) {
      uVar8 = (uint)piVar6[-3] >> 1;
    }
    iVar4 = iVar1;
    if (param_1 != 0) {
      iVar4 = iVar1 + 1;
      FUN_805f2918(s__3d___10x__10d_8072d674,iVar1,piVar6 + -4,piVar6[-3] & 0xfffffffe);
    }
    piVar6 = (int *)*piVar6;
    iVar1 = iVar4;
  }
  FUN_800f2c24(uVar3);
  FUN_80621a38(puVar2 + 0xc);
  FUN_805f2918(s_Memory_system_busy___data_incomp_8072d64c);
  return;
}


/* 0x800f3320 */

undefined4 FUN_800f3320(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_28;
  uint local_24;

  puVar1 = PTR_DAT_80917584;
  iVar7 = 0;
  iVar6 = 1;
  while( true ) {
    while( true ) {
      iVar2 = FUN_802ce04c();
      if (iVar2 < iVar6) {
        if (param_2 == 0) {
          FUN_805f2918(s_No_errors_found_in_malloc_block_h_8072d94c);
          FUN_805f2918(s_Total_blocks____d_8072d978,iVar7);
          if (param_1 == 0) {
            FUN_805f2918(s_Call_memoryCheckForward_1__0__fo_8072d98c);
          }
          FUN_805f2918(&DAT_8072d9b8);
        }
        return 1;
      }
      FUN_802ce078(iVar6,&local_28,&local_24);
      puVar5 = local_28;
      if (param_1 != 0) {
        FUN_805f2918(s_Malloc_memory_starts_at_0x_x_and_8072d7b4,local_28,local_24 - 1);
        FUN_805f2918(s_Block_Prev_Block_Size_Free_8072d7e4);
        FUN_805f2918(s__________________________________8072d80c);
      }
      FUN_80621c94(puVar1 + 0xc,0xffffffff);
      uVar3 = puVar5[1];
      while ((puVar5 = (undefined4 *)((int)puVar5 + (uVar3 & 0xfffffffe)),
             puVar5 != (undefined4 *)0x0 && (*(uint *)(puVar1 + 0x2c) < (puVar5[1] & 0xfffffffe))))
      {
        if (param_1 != 0) {
          FUN_805f2918(s_0x__8x_0x__8x_0x__6x__d_8072d834,puVar5,*puVar5,puVar5[1] & 0xfffffffe,
                       *(byte *)((int)puVar5 + 7) & 1);
        }
        if ((local_24 < (int)puVar5 + (puVar5[1] & 0xfffffffe)) ||
           (iVar2 = FUN_805f81ec(puVar1,puVar5,*(byte *)((int)puVar5 + 7) & 1), iVar2 == 0)) {
          FUN_80621a38(puVar1 + 0xc);
          if (param_2 == 0) {
            FUN_805f2918(s_WARNING__Memory_corrupted_at_0x__8072d87c,puVar5);
            if (param_1 != 0) {
              return 0;
            }
            pcVar4 = s_Call_memoryCheckForward_1__0__fo_8072d8a0;
            goto LAB_800f356c;
          }
          FUN_805f2cf0(0x809721c0,s_Memory_corrupted_at_0x_x_8072d854,puVar5);
          FUN_800edcbc(s_memrpt_c_8072d870,0x150,0x102,PTR_s_internal_error_8072c904);
        }
        uVar3 = puVar5[1];
        iVar7 = iVar7 + 1;
      }
      FUN_80621a38(puVar1 + 0xc);
      if (puVar5 != (undefined4 *)(local_24 - *(int *)(puVar1 + 0x2c))) break;
      iVar6 = iVar6 + 1;
    }
    if (param_2 == 0) break;
    FUN_805f2cf0(0x809721c0,s_Memory_blks_stop_premature_at_0x_8072d8cc,puVar5);
    FUN_800edcbc(s_memrpt_c_8072d8f0,0x164,0x102,PTR_s_internal_error_8072c904);
    iVar6 = iVar6 + 1;
  }
  FUN_805f2918(s_Memory_blks_stop_premature_at_0x_8072d8fc,puVar5);
  if (param_1 != 0) {
    return 0;
  }
  pcVar4 = s_Call_memoryCheckForward_1__0__fo_8072d920;
LAB_800f356c:
  FUN_805f2918(pcVar4);
  return 0;
}


/* 0x800f35f8 */

undefined4 FUN_800f35f8(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint local_28;
  uint local_24;

  puVar1 = PTR_DAT_80917584;
  iVar6 = 0;
  iVar5 = 1;
  while( true ) {
    while( true ) {
      iVar2 = FUN_802ce04c();
      if (iVar2 < iVar5) {
        if (param_2 == 0) {
          FUN_805f2918(s_No_errors_found_in_malloc_block_h_8072db68);
          FUN_805f2918(s_Total_blocks____d_8072db94,iVar6);
          if (param_1 == 0) {
            FUN_805f2918(s_Call_memoryCheckBackward_1__0__f_8072dba8);
          }
          FUN_805f2918(&DAT_8072dbd8);
        }
        return 1;
      }
      FUN_802ce078(iVar5,&local_28,&local_24);
      puVar4 = (uint *)(local_24 - *(int *)(puVar1 + 0x2c));
      if (param_1 != 0) {
        FUN_805f2918(s_Malloc_memory_starts_at_0x_x_and_8072d9bc,local_28,local_24 - 1);
        FUN_805f2918(s_Block_Prev_Block_Size_Free_8072d9ec);
        FUN_805f2918(s__________________________________8072da14);
      }
      FUN_80621c94(puVar1 + 0xc,0xffffffff);
      for (puVar4 = (uint *)*puVar4;
          (puVar4 != (uint *)0x0 && (*(uint *)(puVar1 + 0x2c) < (puVar4[1] & 0xfffffffe)));
          puVar4 = (uint *)*puVar4) {
        if ((local_24 <= puVar4) ||
           ((puVar4 < local_28 ||
            (iVar2 = FUN_805f81ec(puVar1,puVar4,*(byte *)((int)puVar4 + 7) & 1), iVar2 == 0)))) {
          FUN_80621a38(puVar1 + 0xc);
          if (param_2 == 0) {
            FUN_805f2918(s_WARNING__Memory_corrupted_at_0x__8072da64,puVar4);
            if (param_1 != 0) {
              return 0;
            }
            pcVar3 = s_Call_memoryCheckBackward_1__0__f_8072da88;
            goto LAB_800f3840;
          }
          FUN_805f2cf0(0x809721c0,s_Memory_corrupted_at_0x_x_8072da3c,puVar4);
          FUN_800edcbc(s_memrpt_c_8072da58,0x1a9,0x102,PTR_s_internal_error_8072c904);
        }
        if (param_1 != 0) {
          FUN_805f2918(s_0x__8x_0x__8x_0x__6x__d_8072dab8,puVar4,*puVar4,puVar4[1] & 0xfffffffe,
                       *(byte *)((int)puVar4 + 7) & 1);
        }
        iVar6 = iVar6 + 1;
      }
      FUN_80621a38(puVar1 + 0xc);
      if (puVar4 != (uint *)local_28) break;
      iVar5 = iVar5 + 1;
    }
    FUN_805f2918(s_0x_x_0x_x_8072dad8,puVar4);
    if (param_2 == 0) break;
    FUN_805f2cf0(0x809721c0,s_Memory_blks_stop_premature_at_0x_8072dae4,puVar4);
    FUN_800edcbc(s_memrpt_c_8072db08,0x1c3,0x102,PTR_s_internal_error_8072c904);
    iVar5 = iVar5 + 1;
  }
  FUN_805f2918(s_Memory_blks_stop_premature_at_0x_8072db14,puVar4);
  if (param_1 != 0) {
    return 0;
  }
  pcVar3 = s_Call_memoryCheckBackward_1__0__f_8072db38;
LAB_800f3840:
  FUN_805f2918(pcVar3);
  return 0;
}


/* 0x800f38cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f38cc(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint *local_30;
  uint *local_2c;

  puVar2 = PTR_DAT_80917584;
  puVar3 = (uint *)FUN_802cdcd8();
  FUN_80621c94(puVar2 + 0xc,0xffffffff);
  piVar7 = *(int **)(puVar2 + 4);
  bVar1 = false;
  do {
    if (piVar7 == (int *)0x0) {
      FUN_80621a38(puVar2 + 0xc);
      if (param_2 == 0) {
        FUN_805f2918(s_No_errors_found_in_memory_free_l_8072dc34);
      }
      if (param_1 == 0) {
        FUN_800f3320(0,param_2 != 0);
      }
      _DAT_8091d500 = _DAT_8091d500 + 1;
      return 0;
    }
    puVar5 = (uint *)(piVar7 + -4);
    iVar6 = 1;
    do {
      iVar4 = FUN_802ce04c();
      if (iVar4 < iVar6) {
        if (!bVar1) {
          FUN_80621a38(puVar2 + 0xc);
          _DAT_8091d510 = puVar5;
          if (param_2 == 0) {
            FUN_805f2918(s_WARNING__Memory_free_list_corrup_8072dc04,puVar5);
            return 1;
          }
          FUN_805f2cf0(0x809721c0,s_memory_corrupted_at_0x_x_8072dbdc,puVar5);
          FUN_800edcbc(s_memrpt_c_8072dbf8,0x226,0x102,PTR_s_internal_error_8072c904);
        }
        break;
      }
      FUN_802ce078(iVar6,&local_30,&local_2c);
      if (iVar6 == 1) {
        local_2c = puVar3;
      }
      bVar1 = false;
      if ((((((((uint)puVar5 & 0xf) == 0) && (local_30 <= puVar5)) && (puVar5 < local_2c)) &&
           (((piVar7[-3] & 0xeU) == 0 && ((uint)piVar7[-3] >> 1 <= *(uint *)(puVar2 + 0x28))))) &&
          ((local_30 <= (uint *)((int)puVar5 + (piVar7[-3] & 0xfffffffeU)) &&
           (((uint *)((int)puVar5 + (piVar7[-3] & 0xfffffffeU)) < local_2c &&
            (local_30 <= (uint *)*puVar5)))))) &&
         (((uint *)*puVar5 < local_2c &&
          (puVar5 == *(uint **)((piVar7[-3] & 0xfffffffeU) + (int)puVar5))))) {
        bVar1 = puVar5 == (uint *)(*puVar5 + (*(uint *)(*puVar5 + 4) & 0xfffffffe));
      }
      iVar6 = iVar6 + 1;
    } while (!bVar1);
    piVar7 = (int *)*piVar7;
  } while( true );
}


/* 0x800f3b54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f3b54(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  undefined1 auStack_24 [4];

  puVar2 = PTR_DAT_80917584;
  if (DAT_8072d5f4 != 1) {
    if (((DAT_8072d5fc == 0) || (param_1 == DAT_8072d5fc)) || (param_2 == DAT_8072d5fc)) {
      uVar3 = FUN_800f2bec();
      if (*(int *)(puVar2 + 0x24) == 0) {
        for (piVar5 = *(int **)(puVar2 + 4); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          piVar8 = piVar5 + -4;
          bVar1 = false;
          if (((((uint)piVar8 & 0xf) == 0) && ((piVar5[-3] & 0xeU) == 0)) &&
             (((uint)piVar5[-3] >> 1 <= *(uint *)(puVar2 + 0x28) &&
              (piVar8 == *(int **)((piVar5[-3] & 0xfffffffeU) + (int)piVar8))))) {
            bVar1 = piVar8 == (int *)(piVar5[-4] + (*(uint *)(piVar5[-4] + 4) & 0xfffffffe));
          }
          if (!bVar1) {
            FUN_800f2c24(uVar3);
            uVar3 = *(undefined4 *)(param_1 + 0x34);
            pcVar6 = s_Software_exception___memory_free_8072dc5c;
LAB_800f3c88:
            _DAT_8091d504 = param_1;
            _DAT_8091d510 = piVar8;
            _DAT_8091d528 = param_2;
            FUN_805f2cf0(0x809721c0,pcVar6,piVar8,uVar3,param_1,param_2,DAT_8072d5fc);
            DAT_8072d5f4 = 1;
            FUN_800eda50(0x809721c0,0);
            return;
          }
        }
        iVar7 = 1;
        if (DAT_8072d5f8 != 0) {
          while (iVar4 = FUN_802ce04c(), iVar7 <= iVar4) {
            FUN_802ce078(iVar7,&local_28,auStack_24);
            piVar8 = (int *)(local_28 + (*(uint *)(local_28 + 4) & 0xfffffffe));
            if (piVar8 == (int *)0x0) {
              iVar7 = iVar7 + 1;
            }
            else {
              do {
                if ((piVar8[1] & 0xfffffffeU) <= *(uint *)(puVar2 + 0x2c)) break;
                bVar1 = false;
                if (((((uint)piVar8 & 0xf) == 0) && ((piVar8[1] & 0xeU) == 0)) &&
                   (((uint)piVar8[1] >> 1 <= *(uint *)(puVar2 + 0x28) &&
                    (piVar8 == *(int **)((piVar8[1] & 0xfffffffeU) + (int)piVar8))))) {
                  bVar1 = piVar8 == (int *)(*piVar8 + (*(uint *)(*piVar8 + 4) & 0xfffffffe));
                }
                if (!bVar1) {
                  FUN_800f2c24(uVar3);
                  uVar3 = *(undefined4 *)(param_1 + 0x34);
                  pcVar6 = s_Software_exception___memory_corr_8072dcb0;
                  goto LAB_800f3c88;
                }
                piVar8 = (int *)((int)piVar8 + (piVar8[1] & 0xfffffffeU));
              } while (piVar8 != (int *)0x0);
              iVar7 = iVar7 + 1;
            }
          }
        }
        FUN_800f2c24(uVar3);
        _DAT_8091d548 = 0;
        _DAT_8091d500 = _DAT_8091d500 + 1;
      }
      else {
        FUN_800f2c24(uVar3);
        _DAT_8091d548 = 1;
        _DAT_8091d4f0 = _DAT_8091d4f0 + 1;
      }
    }
    else {
      _DAT_8091d520 = _DAT_8091d520 + 1;
    }
  }
  return;
}


/* 0x800f3ea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f3ea4(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;

  if (param_1 != (int *)0x0 && param_2 != (int *)0x0) {
    if (((uint)param_1 & 1) != 0) {
      return 0xffffffff;
    }
    if (((undefined *)*param_1 == PTR_DAT_8091757c) ||
       ((piVar4 = (int *)PTR_DAT_8091757c, *param_1 != 0 &&
        (piVar4 = param_1 + 3, *param_1 == *(int *)(PTR_DAT_8091757c + 0x24))))) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      FUN_80621c94(param_1 + 3,0xffffffff);
      piVar4 = (int *)param_1[1];
      while( true ) {
        if (piVar4 == (int *)0x0) {
          if (param_1[0xd] != 0) {
            param_2[3] = param_1[0xe];
            param_2[4] = param_1[0xd];
          }
          FUN_80621a38(param_1 + 3);
          *param_2 = *param_2 << 1;
          param_2[2] = param_2[2] << 1;
          param_2[3] = param_2[3] << 1;
          DAT_8072ddb8 = 1;
          _DAT_80928d30 = *param_2;
          _DAT_80928d34 = param_2[1];
          _DAT_80928d38 = param_2[2];
          _DAT_80928d3c = param_2[3];
          _DAT_80928d40 = param_2[4];
          return 0;
        }
        uVar3 = (uint)(piVar4 + -4);
        bVar1 = false;
        if (((((uVar3 & 0xf) == 0) && ((piVar4[-3] & 0xeU) == 0)) &&
            ((uint)piVar4[-3] >> 1 <= (uint)param_1[10])) &&
           ((((*(byte *)((int)piVar4 + -9) & 1) == (*(byte *)((int)piVar4 + -9) & 1) &&
             ((uVar3 + (piVar4[-3] & 0xfffffffeU) & 0xf) == 0)) &&
            (((piVar4[-4] & 0xfU) == 0 && (uVar3 == *(uint *)((piVar4[-3] & 0xfffffffeU) + uVar3))))
            ))) {
          bVar1 = uVar3 == piVar4[-4] + (*(uint *)(piVar4[-4] + 4) & 0xfffffffe);
        }
        if (!bVar1) break;
        *param_2 = *param_2 + ((uint)piVar4[-3] >> 1);
        param_2[1] = param_2[1] + 1;
        if ((uint)param_2[2] < (uint)piVar4[-3] >> 1) {
          param_2[2] = (uint)piVar4[-3] >> 1;
        }
        piVar4 = (int *)*piVar4;
      }
      if (DAT_8072ddb8 == 0) {
        FUN_80621a38(param_1 + 3);
        return 0xffffffff;
      }
      *param_2 = _DAT_80928d30;
      param_2[1] = _DAT_80928d34;
      param_2[2] = _DAT_80928d38;
      param_2[3] = _DAT_80928d3c;
      param_2[4] = _DAT_80928d40;
      FUN_80621a38(param_1 + 3);
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470(piVar4);
    *puVar2 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x800f4164 */

bool FUN_800f4164(uint param_1)

{
  int iVar1;
  undefined1 auStack_20 [8];
  uint local_18;

  iVar1 = FUN_800f3ea4(PTR_DAT_80917584,auStack_20);
  return iVar1 == 0 && param_1 <= local_18;
}


/* 0x800f41ac */

undefined4 FUN_800f41ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [6];

  iVar1 = FUN_800f3ea4(PTR_DAT_80917584,local_20);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = local_20[0];
  }
  return uVar2;
}


/* 0x800f41f0 */

undefined4 FUN_800f41f0(uint *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;

  puVar1 = PTR_DAT_80917584;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  iVar2 = FUN_800f3ea4(puVar1,&local_20);
  uVar3 = 0;
  if (iVar2 == 0) {
    *param_1 = local_20;
    param_1[1] = local_1c;
    if (local_1c != 0) {
      if (local_1c == 0) {
        trap(0x1c00);
      }
      param_1[2] = local_20 / local_1c;
    }
    param_1[3] = local_18;
    param_1[4] = local_14;
    param_1[5] = local_10;
    if (local_10 == 0) {
      uVar3 = 1;
    }
    else {
      if (local_10 == 0) {
        trap(0x1c00);
      }
      param_1[6] = local_14 / local_10;
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x800f42d4 */

void FUN_800f42d4(void)

{
  FUN_800f4d4c(s_memReportShow_80677070,s_Show_malloc_d_memory_statistics__80677080);
  FUN_800f4d4c(s_memoryCheckActivate_806770d0,s_Turn_on_memory_checking_at_task_s_806770e4);
  FUN_800f4d4c(s_memoryCheckDeactivate_8067710c,s_Turn_off_memory_checking_at_task_80677124);
  FUN_800f4d4c(s_memoryCheck_8067714c,s_Checks_malloc_data_structure_for_80677158);
  FUN_800f4d4c(s_memoryCheckForward_80677184,s_Checks_and_or_prints_malloc_data_80677198);
  FUN_800f4d4c(s_memoryCheckBackward_806771e8,s_Checks_and_or_prints_malloc_data_806771fc);
  FUN_80162348(&PTR_s_MEM_Rpt_8072d4a0);
  FUN_80162348(&PTR_s_MEM_Chk_8072d4b0);
  FUN_80162348(&PTR_s_MEM_Chk_Add_8072d4c0);
  FUN_80162348(&PTR_s_MEM_Chk_Rem_8072d4d0);
  return;
}


/* 0x800f43a8 */

undefined4 FUN_800f43a8(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = 0;
  bVar1 = false;
  if (1 < param_2) {
    piVar4 = (int *)(param_3 + 4);
    if (*(char *)*piVar4 == '?') {
      FUN_805f2918(s_Usage__mem_rpt___d__8072dd8c);
      return 0xffffffff;
    }
    iVar2 = *piVar4;
    while ((iVar2 != 0 && (*(char *)*piVar4 == '-'))) {
      if (*(char *)(*piVar4 + 1) == 'd') {
        uVar5 = 1;
      }
      else {
        FUN_805f2918(s_Invalid_param___c__8072dda4,*(undefined1 *)(*piVar4 + 1));
        bVar1 = true;
      }
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
  }
  uVar3 = 0xffffffff;
  if (!bVar1) {
    FUN_800f3020(uVar5);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800f44a0 */

undefined4 FUN_800f44a0(void)

{
  FUN_800f38cc(0,0);
  return 0;
}


/* 0x800f44c4 */

undefined4 FUN_800f44c4(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)(param_3 + 4);
  iVar3 = 0;
  iVar4 = 0;
  if (*piVar1 != 0) {
    if (*(char *)*piVar1 == '?') {
      FUN_805f2918(s_Usage__mem_chk_add___f__8072dcf8);
      return 0xffffffff;
    }
    while (*(char *)*piVar1 == '-') {
      if (*(char *)(*piVar1 + 1) == 'f') {
        iVar3 = 1;
        piVar1 = piVar1 + 1;
      }
      else {
        if (*(char *)(*piVar1 + 1) != 't') {
          FUN_805f2918(s_Invalid_param___c__8072dd78,*(undefined1 *)(*piVar1 + 1));
          return 0xffffffff;
        }
        iVar3 = 2;
        if (param_2 < 3) {
          FUN_805f2918(s_Task_name_must_be_provided_8072dd14);
          return 1;
        }
        piVar2 = piVar1 + 1;
        iVar4 = FUN_806152c8(*piVar2);
        if (iVar4 == -1) {
          FUN_805f2918(s_Could_not_get_task_id_for__s_8072dd30,*piVar2);
          return 1;
        }
        piVar1 = piVar1 + 2;
        FUN_805f2918(s_Starting_memory_checking_for_tas_8072dd50,*piVar2);
      }
    }
  }
  DAT_8072d5f8 = (uint)(iVar3 == 0);
  DAT_8072d5fc = iVar4;
  FUN_805fd4ac(FUN_800f3b54);
  return 0;
}


/* 0x800f465c */

undefined4 FUN_800f465c(void)

{
  FUN_805fd4d0(FUN_800f3b54);
  return 0;
}


/* 0x800f4684 */

void FUN_800f4684(int param_1,undefined4 param_2)

{
  DAT_8072d5f8 = (uint)(param_1 == 0);
  DAT_8072d5fc = param_2;
  FUN_805fd4ac(FUN_800f3b54);
  return;
}


/* 0x800f46d4 */

void FUN_800f46d4(void)

{
  FUN_805fd4d0(FUN_800f3b54);
  return;
}


/* 0x800f4700 */

int FUN_800f4700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80611ff8();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_800f4ddc(iVar1,param_2,0);
  }
  return iVar1;
}


/* 0x800f4754 */

void FUN_800f4754(void)

{
  FUN_80611820();
  return;
}


/* 0x800f4780 */

void FUN_800f4780(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_b8 [26];
  undefined1 local_9e [6];
  char local_98 [56];
  undefined1 auStack_60 [49];
  undefined1 local_2f;

  iVar10 = 0;
  FUN_805f2918(s____________________Show_routines_8072ddd0);
  FUN_805f2918(s_____Function_Name______________D_8072de14);
  if (param_1 != 0) {
    iVar10 = FUN_805e5490(param_1);
  }
  piVar9 = (int *)0x80928d54;
  iVar8 = 0;
  do {
    if (*(int *)(iVar8 + -0x7f6d72b0) == 0) break;
    if ((iVar10 < 1) ||
       (iVar2 = FUN_805e5520(param_1,*(int *)(iVar8 + -0x7f6d72b0),iVar10), iVar2 == 0)) {
      bVar1 = false;
      FUN_805e5570(auStack_b8,*(undefined4 *)(iVar8 + -0x7f6d72b0),0x1a);
      local_9e[0] = 0;
      uVar3 = FUN_805e5490(auStack_b8);
      if (uVar3 < 0x1a) {
        puVar4 = auStack_b8 + uVar3;
        do {
          *puVar4 = 0x2e;
          puVar4 = puVar4 + 1;
        } while (puVar4 < local_9e);
      }
      pcVar6 = local_98;
      uVar3 = 0;
      do {
        uVar7 = uVar3;
        pcVar5 = (char *)(*(int *)(iVar8 + -0x7f6d72ac) + uVar7);
        if (*pcVar5 == '\n') {
          *pcVar6 = '\0';
          uVar3 = FUN_805e5490(*(undefined4 *)(iVar8 + -0x7f6d72ac));
          bVar1 = uVar7 < uVar3;
          break;
        }
        *pcVar6 = *pcVar5;
        pcVar6 = pcVar6 + 1;
        uVar3 = uVar7 + 1;
      } while (uVar7 + 1 < 0x31);
      local_98[uVar7 + 1] = '\0';
      if ((bVar1) || (uVar3 = FUN_805e5490(*piVar9), bVar1 = false, 0x31 < uVar3)) {
        bVar1 = true;
        FUN_805e5570(auStack_60,*piVar9 + uVar7 + 1,0x31);
        local_2f = 0;
      }
      FUN_805f2918(s__s__s_8072de54,auStack_b8,local_98);
      if (bVar1) {
        FUN_805f2918(s__s_8072de5c,auStack_60);
      }
    }
    piVar9 = piVar9 + 2;
    iVar8 = iVar8 + 8;
  } while ((int)piVar9 < -0x7f6d6adc);
  FUN_805f2918(s__________________________End_of_L_8072de7c);
  FUN_805f2918(s__d_slots_used_out_of__d_availabl_8072debc,DAT_8072ddc0,0xfa);
  return;
}


/* 0x800f49d4 */

void FUN_800f49d4(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_70 [40];
  undefined1 local_48;

  FUN_805f2918(&DAT_8072dee4);
  iVar8 = 0;
  FUN_805f2918(s_semId_description_type_owner_cou_8072dee8);
  FUN_805f2918(s__________________________________8072df34);
  if (0 < DAT_8072ddcc) {
    iVar7 = 0;
    do {
      uVar2 = FUN_805e5490(*(undefined4 *)(iVar7 + DAT_8072ddc4 + 4));
      if (uVar2 < 0x28) {
        FUN_805f2cf0(auStack_70,*(undefined4 *)(iVar7 + DAT_8072ddc4 + 4),
                     *(undefined4 *)(iVar7 + DAT_8072ddc4 + 8));
      }
      else {
        FUN_805e5570(auStack_70,*(undefined4 *)(iVar7 + DAT_8072ddc4 + 4),0x28);
        local_48 = 0;
      }
      FUN_805f2918(s_0x__8x___40s_8072df80,*(undefined4 *)(iVar7 + DAT_8072ddc4),auStack_70);
      iVar6 = *(int *)(iVar7 + DAT_8072ddc4);
      if (iVar6 == 0) {
        pcVar4 = s______8072df90;
      }
      else {
        bVar1 = *(byte *)(iVar6 + 4);
        if (bVar1 == 1) {
          pcVar4 = s_MUTEX_8072df98;
        }
        else if (bVar1 < 2) {
          if (bVar1 == 0) {
            pcVar4 = s_BINARY_8072dfa4;
          }
          else {
LAB_800f4b50:
            pcVar4 = s__________8072dfbc;
          }
        }
        else {
          if (bVar1 != 2) goto LAB_800f4b50;
          pcVar4 = s_COUNTING_8072dfb0;
        }
        FUN_805f2918(pcVar4);
        if ((*(char *)(iVar6 + 4) == '\x01') || (*(char *)(iVar6 + 4) == '\0')) {
          iVar6 = *(int *)(iVar6 + 0x18);
          if (iVar6 != 0) {
            iVar3 = FUN_80615288(iVar6);
            if (iVar3 == 0) {
              puVar5 = &DAT_8072dfcc;
            }
            else {
              puVar5 = &DAT_8072dfc8;
              iVar6 = iVar3;
            }
            goto LAB_800f4bd4;
          }
        }
        else if (*(char *)(iVar6 + 4) == '\x02') {
          iVar6 = *(int *)(iVar6 + 0x18);
          puVar5 = &DAT_8072dfd4;
LAB_800f4bd4:
          FUN_805f2918(puVar5,iVar6);
        }
        pcVar4 = &DAT_8072dfdc;
      }
      iVar7 = iVar7 + 0xc;
      FUN_805f2918(pcVar4);
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_8072ddcc);
  }
  FUN_805f2918(s_Use_semShow_semId__to_get_more_i_8072dfe0);
  return;
}


/* 0x800f4c38 */

void FUN_800f4c38(void)

{
  int iVar1;

  FUN_800f2ed4();
  iVar1 = (uint)DAT_8072ddc0 * 8;
  if (DAT_8072ddc0 < 0xfa) {
    DAT_8072ddc0 = DAT_8072ddc0 + 1;
    *(char **)(iVar1 + -0x7f6d72ac) = s_Show_information_on_all_switch_s_8067725c;
    *(char **)(iVar1 + -0x7f6d72b0) = s_semAllShow_80677250;
  }
  FUN_800f2ef4();
  FUN_80162440(s_semAllShow_80677250,s_Show_information_on_all_switch_s_8067725c,
               s_SEMAllshow_80677288,FUN_800f49d4);
  FUN_800f2ed4();
  iVar1 = (uint)DAT_8072ddc0 * 8;
  if (DAT_8072ddc0 < 0xfa) {
    DAT_8072ddc0 = DAT_8072ddc0 + 1;
    *(char **)(iVar1 + -0x7f6d72ac) = s_Manage_the_exception_list_806772a8;
    *(char **)(iVar1 + -0x7f6d72b0) = s_exception_ignore_80677294;
  }
  FUN_800f2ef4();
  FUN_80162440(s_exception_ignore_80677294,s_Manage_the_exception_list_806772a8,
               s_EXCeption_ignore_806772c4,FUN_800f4f04);
  return;
}


/* 0x800f4d4c */

bool FUN_800f4d4c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  FUN_800f2ed4();
  uVar1 = (uint)DAT_8072ddc0;
  if (uVar1 < 0xfa) {
    DAT_8072ddc0 = DAT_8072ddc0 + 1;
    *(undefined4 *)(uVar1 * 8 + -0x7f6d72ac) = param_2;
    *(undefined4 *)(uVar1 * 8 + -0x7f6d72b0) = param_1;
  }
  FUN_800f2ef4();
  return uVar1 < 0xfa;
}


/* 0x800f4ddc */

void FUN_800f4ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_800f2ed4();
  if ((DAT_8072ddc4 == 0) || (DAT_8072ddc8 <= DAT_8072ddcc)) {
    iVar1 = FUN_800ee6b8((DAT_8072ddc8 + 0x32) * 0xc);
    if (DAT_8072ddc4 != 0) {
      FUN_805e4eb0(iVar1,DAT_8072ddc4,DAT_8072ddc8 * 0xc);
      FUN_805f84f8(DAT_8072ddc4);
    }
    DAT_8072ddc8 = DAT_8072ddc8 + 0x32;
    DAT_8072ddc4 = iVar1;
  }
  puVar2 = (undefined4 *)(DAT_8072ddcc * 0xc + DAT_8072ddc4);
  DAT_8072ddcc = DAT_8072ddcc + 1;
  *puVar2 = param_1;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  FUN_800f2ef4();
  return;
}


/* 0x800f4f04 */

void FUN_800f4f04(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 4) {
    iVar1 = thunk_FUN_805e5124(param_3[1],&DAT_8072e020);
    if (iVar1 == 0) {
      uVar2 = FUN_805e34d0(param_3[3]);
      iVar1 = FUN_800ee194(param_3[2],uVar2);
      if (iVar1 == 0) {
        FUN_805f2918(s_Unable_to_add___s__s_8072e024,param_3[2],param_3[3]);
        return;
      }
      return;
    }
    iVar1 = thunk_FUN_805e5124(param_3[1],s_remove_8072e03c);
    if (iVar1 == 0) {
      uVar2 = FUN_805e34d0(param_3[3]);
      iVar1 = FUN_800ee234(param_3[2],uVar2);
      if (iVar1 == 0) {
        FUN_805f2918(s_Unable_to_remove___s__s_8072e044,param_3[2],param_3[3]);
        return;
      }
      return;
    }
  }
  if ((param_2 == 2) && (iVar1 = thunk_FUN_805e5124(param_3[1],&DAT_8072e060), iVar1 == 0)) {
    FUN_805f2918(s_Current_ignored_exceptions__8072e068);
    FUN_800ee30c();
  }
  else {
    if (1 < param_2) {
      FUN_805f2918(s_Unknown_option___s_8072e088,param_3[1]);
    }
    FUN_805f2918(s_usage___s__add_remove_list___fil_8072e09c,*param_3);
  }
  return;
}


/* 0x800f5070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f5070(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_28;
  char *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  do {
    iVar1 = FUN_806103a8(DAT_8072e0e8,&local_28,0x20,0xffffffff);
    if (iVar1 == 0x20) {
      iVar1 = 0;
      if (local_28 == -1) {
        pcVar2 = s_interrupt__8072e12c;
        iVar3 = 0;
      }
      else {
        iVar1 = FUN_80615288(local_28,0,0);
        iVar3 = local_28;
        if (iVar1 == 0) {
          pcVar2 = s___x_____task_dead_8072e138;
          iVar1 = 0;
        }
        else {
          pcVar2 = s___x___s___8072e14c;
        }
      }
      FUN_800f566c(pcVar2,iVar3,iVar1,0,0,0,0);
      if (local_24 == (char *)0x0) {
        pcVar2 = s_<null__fmt__parameter>_8072e158;
        iVar1 = 0;
        uVar4 = 0;
        uVar5 = 0;
        uVar6 = 0;
        uVar7 = 0;
        uVar8 = 0;
      }
      else {
        pcVar2 = local_24;
        iVar1 = local_20;
        uVar4 = local_1c;
        uVar5 = local_18;
        uVar6 = local_14;
        uVar7 = local_10;
        uVar8 = local_c;
      }
    }
    else {
      pcVar2 = s_logTask__error_reading_log_messa_8072e104;
      iVar1 = 0;
      uVar4 = 0;
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
      uVar8 = 0;
    }
    FUN_800f566c(pcVar2,iVar1,uVar4,uVar5,uVar6,uVar7,uVar8);
    iVar1 = DAT_8072e0f0;
    if (DAT_8072e0f0 != _DAT_80929520) {
      FUN_800f566c(s_logTask___d_log_messages_lost__8072e170,DAT_8072e0f0 - _DAT_80929520,0,0,0,0,0)
      ;
      _DAT_80929520 = iVar1;
    }
  } while( true );
}


/* 0x800f51f4 */

undefined4 FUN_800f51f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(0x80929528,0xffffffff);
  iVar1 = DAT_8072e0ec * 4;
  if (DAT_8072e0ec + 1 < 6) {
    DAT_8072e0ec = DAT_8072e0ec + 1;
    *(undefined4 *)(&DAT_80929548 + iVar1) = param_1;
    FUN_80621a38(0x80929528);
    uVar2 = 0;
  }
  else {
    FUN_80621a38(0x80929528);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x800f5280 */

undefined4 FUN_800f5280(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  FUN_80621c94(0x80929528,0xffffffff);
  iVar1 = DAT_8072e0ec;
  iVar4 = 0;
  iVar3 = 0;
  if (0 < DAT_8072e0ec) {
    piVar5 = (int *)&DAT_80929548;
    do {
      *(int *)(&DAT_80929548 + iVar3 * 4) = *piVar5;
      piVar5 = piVar5 + 1;
      if (*(int *)(&DAT_80929548 + iVar3 * 4) == param_1) {
        iVar3 = iVar3 - (uint)(iVar4 == iVar3);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar4 < iVar1);
  }
  if (iVar4 == iVar3) {
    FUN_80621a38(0x80929528);
    uVar2 = 0xffffffff;
  }
  else {
    DAT_8072e0ec = DAT_8072e0ec + -1;
    FUN_80621a38(0x80929528);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800f5358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f5358(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (DAT_8072e0d0 == 0) {
    DAT_8072e0e8 = FUN_8060f790(param_2,0x20,0);
    uVar1 = 0xffffffff;
    if (DAT_8072e0e8 != 0) {
      DAT_8072e0d0 = FUN_80612d20(s_tLogTask_8072e0f4,DAT_8072e0d4,DAT_8072e0d8,DAT_8072e0dc,
                                  FUN_800f5070,0,0,0,0,0,0,0,0,0,0);
      if (DAT_8072e0d0 == -1) {
        uVar1 = 0xffffffff;
      }
      else {
        _DAT_8091dc74 = FUN_800f5450;
        FUN_80612124(0x80929528,DAT_8072e0e0);
        FUN_800f5538(param_1);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800f5450 */

undefined4
FUN_800f5450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (DAT_80917500 < 1) {
    local_40 = FUN_80614f78();
  }
  else {
    local_40 = 0xffffffff;
  }
  local_2c = param_5;
  local_28 = param_6;
  local_24 = param_7;
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  iVar1 = FUN_80610020(DAT_8072e0e8,&local_40,0x20,0,0);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = 0x20;
  }
  else {
    DAT_8072e0f0 = DAT_8072e0f0 + 1;
  }
  return uVar2;
}


/* 0x800f5538 */

void FUN_800f5538(undefined4 param_1)

{
  int iVar1;

  if (DAT_8072e100 != -1) {
    FUN_800f5280();
  }
  if (DAT_8072e0e4 != -1) {
    FUN_800f5280();
    DAT_8072e0e4 = -1;
  }
  iVar1 = FUN_800f51f4(param_1);
  if (iVar1 == 0) {
    DAT_8072e100 = param_1;
  }
  else {
    DAT_8072e100 = 0xffffffff;
  }
  return;
}


/* 0x800f55c4 */

void FUN_800f55c4(void)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_805f2918(s__3s__3s_8072e190,&DAT_8072e19c,&DAT_8072e1a0);
  iVar1 = 0;
  FUN_805f2918(s__3s__3s_8072e1a4,&DAT_8072e1b0,&DAT_8072e1b4);
  if (0 < DAT_8072e0ec) {
    puVar2 = (undefined4 *)&DAT_80929548;
    do {
      FUN_805f2918(s__3d__3d_8072e1b8,iVar1,*puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < DAT_8072e0ec);
  }
  return;
}


/* 0x800f566c */

void FUN_800f566c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_80621c94(0x80929528,0xffffffff);
  iVar1 = 0;
  if (0 < DAT_8072e0ec) {
    puVar2 = (undefined4 *)&DAT_80929548;
    do {
      FUN_805f2cb4(*puVar2,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < DAT_8072e0ec);
  }
  FUN_80621a38(0x80929528);
  return;
}


/* 0x800f5760 */

int FUN_800f5760(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  int local_res0 [4];

  iVar9 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x44) * 4);
  bVar2 = false;
  local_res0[0] = param_1;
  if (((*(uint *)(param_1 + 0x38) & 0x20000000) != 0) && (0x1c2 < *(ushort *)(iVar9 + 0x58))) {
    FUN_800e8ac4();
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 0x1e);
  FUN_800e9070(param_1,*(undefined4 *)(iVar9 + 0x40));
  iVar3 = FUN_805f501c();
  if (iVar3 == 0) {
    FUN_806147d8();
  }
  uVar4 = FUN_806215d0();
  iVar5 = FUN_800ef624(iVar9 + 0x4c);
  if (iVar5 != 0) {
    puVar6 = (undefined4 *)FUN_805f2470();
    uVar10 = *puVar6;
    iVar5 = FUN_80610020(*(undefined4 *)(iVar9 + 0x44),local_res0,4,0,(uVar1 & 2) != 0);
    if ((iVar5 != -1) || (piVar7 = (int *)FUN_805f2470(), *piVar7 != 0x3d0002)) {
      if (iVar5 != 0) {
        uVar8 = FUN_806106ac(*(undefined4 *)(iVar9 + 0x44));
        *(undefined2 *)(iVar9 + 0x5c) = uVar8;
      }
      goto LAB_800f58b0;
    }
    puVar6 = (undefined4 *)FUN_805f2470();
    *puVar6 = uVar10;
  }
  bVar2 = true;
  iVar5 = 0;
LAB_800f58b0:
  if (bVar2) {
    if ((uVar1 & 2) == 0) {
      FUN_800ef498(iVar9 + 0x4c,local_res0[0]);
    }
    else {
      FUN_800ef4c4(iVar9 + 0x4c,local_res0[0]);
    }
  }
  *(short *)(iVar9 + 0x58) = *(short *)(iVar9 + 0x58) + 1;
  if (*(ushort *)(iVar9 + 0x5a) < *(ushort *)(iVar9 + 0x58)) {
    *(undefined2 *)(iVar9 + 0x5a) = *(undefined2 *)(iVar9 + 0x58);
  }
  FUN_806215c4(uVar4);
  if (iVar3 == 0) {
    FUN_80614880();
  }
  return iVar5;
}


/* 0x800f5954 */

int FUN_800f5954(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_res0 [4];
  undefined1 auStack_68 [80];

  iVar5 = *(int *)(&DAT_809711c0 + (*(uint *)(param_1 + 0x40) & 0xffff) * 4);
  uVar1 = *(ushort *)(param_1 + 0x1e);
  local_res0[0] = param_1;
  FUN_800e9070(param_1,*(undefined4 *)(iVar5 + 8));
  iVar2 = FUN_805f501c();
  if (iVar2 == 0) {
    FUN_806147d8();
  }
  uVar3 = FUN_806215d0();
  if (*(int *)(iVar5 + 0x18) == 0) {
    FUN_800edcbc(s_msgSys_c_8072e1d0,0x137,0x102,PTR_s_internal_error_8072c904);
    iVar4 = 0;
    FUN_800e8ac4(local_res0[0]);
  }
  else {
    *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + 1;
    *(short *)(iVar5 + 0x50) = *(short *)(iVar5 + 0x50) + 1;
    iVar4 = FUN_80610020(*(undefined4 *)(iVar5 + 0x10),local_res0,4,0,(uVar1 & 2) != 0);
    *(undefined4 *)(iVar5 + 0x18) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
  }
  FUN_806215c4(uVar3);
  if (iVar2 == 0) {
    FUN_80614880();
  }
  if (iVar4 != 0) {
    *(short *)(iVar5 + 0x4e) = *(short *)(iVar5 + 0x4e) + 1;
    FUN_805f2cf0(auStack_68,s_Client__0x_lx__reply_message_que_8072e1dc,*(undefined4 *)(iVar5 + 8));
    FUN_800edcbc(s_msgSys_c_8072e208,0x156,0x205,auStack_68);
  }
  return iVar4;
}


/* 0x800f5ac4 */

void FUN_800f5ac4(int param_1)

{
  if (*(short *)(param_1 + 0x3e) < 0x80) {
    FUN_800f5760();
  }
  else {
    FUN_800f5954();
  }
  return;
}


/* 0x800f5b0c */

undefined4 FUN_800f5b0c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  *(uint *)(param_2 + 0x40) = DAT_8072cbf0 << 0x10 | *(uint *)(param_1 + 4) & 0xffff;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x38);
  *(uint *)(param_2 + 0x48) = param_3 & *(uint *)(param_1 + 0x3c);
  uVar2 = *(uint *)(param_2 + 0x38) & 0x80000000;
  if (uVar2 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x48);
  }
  if (*(int *)(param_2 + 0x48) == 0) {
    if (uVar2 == 0) {
      FUN_800e8ac4(param_2);
      return 0;
    }
    *(undefined4 *)(param_2 + 0x4c) = 1;
    *(short *)(param_2 + 0x3e) = *(short *)(param_2 + 0x3e) + 0x7f;
    if (*(uint *)(param_2 + 0x40) >> 0x10 == DAT_8072cbf0) {
      uVar1 = FUN_800f5954(param_2);
      return uVar1;
    }
    pcVar3 = s_msgSys_c_8072e214;
    uVar1 = 0x21a;
  }
  else {
    if (*(int *)(param_2 + 0x48) == 1 << (DAT_8072cbf0 & 0x1f)) {
      uVar1 = FUN_800f5760(param_2);
      return uVar1;
    }
    uVar1 = 0x27f;
    pcVar3 = s_msgSys_c_8072e220;
  }
  FUN_800edcbc(pcVar3,uVar1,0x102,PTR_s_internal_error_8072c904);
  return 0;
}


/* 0x800f5c3c */

void FUN_800f5c3c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_8096da60 + *(int *)(param_1 + 0x38) * 4);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x38);
  (**(code **)(iVar1 + 0x28))(param_2);
  return;
}


/* 0x800f5c80 */

undefined4 FUN_800f5c80(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(uint *)(param_1 + 0x40) >> 0x10 == DAT_8072cbf0) {
    uVar1 = FUN_800f5954();
  }
  else {
    FUN_800edcbc(s_msgSys_c_8072e214,0x21a,0x102,PTR_s_internal_error_8072c904);
  }
  return uVar1;
}


/* 0x800f5cf0 */

void FUN_800f5cf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  piVar3 = (int *)(param_1 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050);
  if (*piVar3 == 0) {
    puVar2 = (undefined4 *)FUN_800ee6b8(0xc);
    iVar1 = DAT_8072cbf0;
    *puVar2 = 0;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *(undefined4 **)(param_1 * 4 + iVar1 * 6000 + -0x7f692050) = puVar2;
  }
  else {
    for (piVar3 = (int *)*piVar3;
        (piVar3 != (int *)0x0 && ((piVar3[1] != param_2 || (piVar3[2] != param_3))));
        piVar3 = (int *)*piVar3) {
      if (*piVar3 == 0) {
        puVar2 = (undefined4 *)FUN_800ee6b8(0xc);
        *puVar2 = 0;
        puVar2[1] = param_2;
        puVar2[2] = param_3;
        *piVar3 = (int)puVar2;
      }
    }
  }
  FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  return;
}


/* 0x800f5e5c */

void FUN_800f5e5c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  piVar3 = (int *)(param_1 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
  if (*piVar3 == 0) {
    puVar2 = (undefined4 *)FUN_800ee6b8(0xc);
    iVar1 = DAT_8072cbf0;
    *puVar2 = 0;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *(undefined4 **)(param_1 * 4 + iVar1 * 0x194 + -0x7f68f170) = puVar2;
  }
  else {
    for (piVar3 = (int *)*piVar3;
        (piVar3 != (int *)0x0 && ((piVar3[1] != param_2 || (piVar3[2] != param_3))));
        piVar3 = (int *)*piVar3) {
      if (*piVar3 == 0) {
        puVar2 = (undefined4 *)FUN_800ee6b8(0xc);
        *puVar2 = 0;
        puVar2[1] = param_2;
        puVar2[2] = param_3;
        *piVar3 = (int)puVar2;
      }
    }
  }
  FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  return;
}


/* 0x800f5fc8 */

undefined4 FUN_800f5fc8(char *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;

  if (param_3 == 0) {
    return 0;
  }
  iVar2 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  if (iVar2 == 0) {
    return 0x68;
  }
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar6 = 0;
    FUN_800f5e5c(param_2,param_3,param_4);
  }
  else {
    iVar2 = FUN_800e8e34();
    if (iVar2 == 0) {
      pcVar5 = s_nsa_c_8072e238;
      uVar6 = 0x1aa;
      goto LAB_800f615c;
    }
    *(undefined4 *)(iVar2 + 0x38) = 0x800c0002;
    FUN_800ecd04(iVar2,2);
    iVar4 = FUN_800ecd24(iVar2,1,0x3c);
    FUN_805e5050(iVar4,0,0x3c);
    FUN_805e5570(iVar4,param_1,0x20);
    *(undefined4 *)(iVar4 + 0x28) = param_2;
    FUN_800ece68(iVar2,2);
    uVar3 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar2);
    iVar2 = FUN_800ece90(uVar3,1);
    uVar6 = *(undefined4 *)(iVar2 + 0x38);
    FUN_800f5cf0(*(undefined4 *)(iVar2 + 0x34),param_3,param_4);
    FUN_800e8ac4(uVar3);
  }
  iVar2 = FUN_800e8e34();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = 0xc0007;
    FUN_800ecd04(iVar2,1);
    iVar4 = FUN_800ecd24(iVar2,1,0x3c);
    FUN_805e5050(iVar4,0,0x3c);
    if (param_1 != (char *)0x0) {
      FUN_805e5570(iVar4,param_1,0x20);
    }
    iVar1 = DAT_8072cbf0;
    *(undefined4 *)(iVar4 + 0x28) = param_2;
    FUN_800f06d4(*(undefined4 *)(iVar1 * 4 + -0x7f6e2af8),iVar2);
    return uVar6;
  }
  pcVar5 = s_nsa_c_8072e240;
  uVar6 = 0x1c9;
LAB_800f615c:
  FUN_800edcbc(pcVar5,uVar6,0x102,PTR_s_internal_error_8072c904);
  return 0x68;
}


/* 0x800f6210 */

undefined4 FUN_800f6210(char *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;

  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
    uVar3 = 0x68;
    if (iVar4 != 0) {
      if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
        FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
        piVar7 = (int *)(param_2 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
        if (*piVar7 != 0) {
          piVar2 = (int *)*piVar7;
          piVar7 = (undefined4 *)0x0;
          while (piVar1 = piVar2, piVar1 != (int *)0x0) {
            if ((piVar1[1] == param_3) && (piVar1[2] == param_4)) {
              if (piVar7 == (undefined4 *)0x0) {
                *(int *)(param_2 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170) = *piVar1;
              }
              else {
                *piVar7 = *piVar1;
              }
              FUN_805f84f8(piVar1);
              break;
            }
            piVar7 = piVar1;
            piVar2 = (int *)*piVar1;
          }
        }
        FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
        uVar3 = 0;
      }
      else {
        iVar4 = FUN_800e8e34();
        if (iVar4 == 0) {
          FUN_800edcbc(s_nsa_c_8072e248,0x1fc,0x102,PTR_s_internal_error_8072c904);
          uVar3 = 0x68;
        }
        else {
          *(undefined4 *)(iVar4 + 0x38) = 0x800c0002;
          FUN_800ecd04(iVar4,2);
          iVar5 = FUN_800ecd24(iVar4,1,0x3c);
          FUN_805e5050(iVar5,0,0x3c);
          FUN_805e5570(iVar5,param_1,0x20);
          *(int *)(iVar5 + 0x28) = param_2;
          FUN_800ece68(iVar4,2);
          uVar6 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar4);
          iVar4 = FUN_800ece90(uVar6,1);
          uVar3 = *(undefined4 *)(iVar4 + 0x38);
          iVar4 = *(int *)(iVar4 + 0x34);
          FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
          piVar7 = (int *)(iVar4 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050);
          if (*piVar7 != 0) {
            piVar2 = (int *)*piVar7;
            piVar7 = (undefined4 *)0x0;
            while (piVar1 = piVar2, piVar1 != (int *)0x0) {
              if ((piVar1[1] == param_3) && (piVar1[2] == param_4)) {
                if (piVar7 == (undefined4 *)0x0) {
                  *(int *)(iVar4 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050) = *piVar1;
                }
                else {
                  *piVar7 = *piVar1;
                }
                FUN_805f84f8(piVar1);
                break;
              }
              piVar7 = piVar1;
              piVar2 = (int *)*piVar1;
            }
          }
          FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
          FUN_800e8ac4(uVar6);
        }
      }
    }
  }
  return uVar3;
}


/* 0x800f65d4 */

undefined4 FUN_800f65d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_70 [80];

  iVar1 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  uVar2 = 100;
  if (iVar1 != 0) {
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      uVar2 = 100;
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x800c0004;
      FUN_800ecd04(iVar1,2);
      iVar3 = FUN_800ecd24(iVar1,1,0x3c);
      FUN_805e5050(iVar3,0,0x3c);
      FUN_805e5570(iVar3,param_1,0x20);
      *(undefined4 *)(iVar3 + 0x28) = param_2;
      uVar2 = FUN_800f04cc();
      *(undefined4 *)(iVar3 + 0x2c) = uVar2;
      uVar2 = FUN_800ecd24(iVar1,2,param_4);
      FUN_805e4eb0(uVar2,param_3,param_4);
      iVar1 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar1);
      if (0x2b0 < *(uint *)(iVar1 + 0x58)) {
        FUN_805f2cf0(auStack_70,s_name_increment_error__0x_x_0x_x_8072e260,iVar1,
                     *(undefined4 *)(iVar1 + 0x58));
        FUN_800edcbc(s_nsa_c_8072e284,0x2ea,0x102,PTR_s_internal_error_8072c904);
      }
      uVar4 = FUN_800ece90(iVar1,1);
      if ((uVar4 & 3) != 0) {
        FUN_805f2cf0(auStack_70,s_name_increment_alignment_err__0x_8072e28c,iVar1,
                     *(undefined4 *)(iVar1 + 0x58));
        FUN_800edcbc(s_nsa_c_8072e2b8,0x2f4,0x102,PTR_s_internal_error_8072c904);
      }
      uVar2 = *(undefined4 *)(uVar4 + 0x38);
      FUN_800e8ac4(iVar1);
    }
  }
  return uVar2;
}


/* 0x800f67b8 */

undefined4 FUN_800f67b8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    if (*(int *)(uVar3 + DAT_8072cbf0 * 6000 + -0x7f692050) != 0) {
      FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      piVar2 = *(int **)(uVar3 + DAT_8072cbf0 * 6000 + -0x7f692050);
      while (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
        FUN_805f84f8();
      }
      iVar1 = DAT_8072cbf0 * 4;
      *(undefined4 *)(uVar3 + DAT_8072cbf0 * 6000 + -0x7f692050) = 0;
      FUN_800f2cd4(*(undefined4 *)(iVar1 + -0x7f6e2ac0));
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 6000);
  uVar3 = 0;
  do {
    if (*(int *)(uVar3 + DAT_8072cbf0 * 0x194 + -0x7f68f170) != 0) {
      FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      piVar2 = *(int **)(uVar3 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
      while (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
        FUN_805f84f8();
      }
      iVar1 = DAT_8072cbf0 * 4;
      *(undefined4 *)(uVar3 + DAT_8072cbf0 * 0x194 + -0x7f68f170) = 0;
      FUN_800f2cd4(*(undefined4 *)(iVar1 + -0x7f6e2ac0));
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x194);
  return 0;
}


/* 0x800f69f0 */

undefined4 FUN_800f69f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;

  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0xc0000) {
LAB_800f6cb0:
    FUN_805f2918(s_NSA__Exiting__cpu__ld__8072e2d0,DAT_8072cbf0);
    FUN_800f67b8(DAT_8072cbf0);
    if (*(int *)(param_1 + 0x38) < 0) {
      FUN_800f0824(param_1);
    }
    else {
      FUN_800e8ac4(param_1);
    }
    FUN_806134cc(0);
    return 0;
  }
  if (iVar4 < 0xc0001) {
    if (iVar4 == -0x7ff40000) goto LAB_800f6cb0;
  }
  else if (iVar4 == 0xc0008) {
    iVar4 = FUN_800ece90(param_1,1);
    uVar2 = FUN_800ece90(param_1,2);
    puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar7 = *puVar3;
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar4 + 0x28);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar4 + 0x38);
    iVar5 = *(uint *)(iVar4 + 0x34) * 4;
    if ((*(uint *)(iVar4 + 0x34) < 0x5dc) &&
       (*(int *)(iVar5 + DAT_8072cbf0 * 6000 + -0x7f692050) != 0)) {
      FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      piVar1 = (int *)*(int *)(iVar5 + DAT_8072cbf0 * 6000 + -0x7f692050);
      while (piVar1 != (int *)0x0) {
        iVar5 = *piVar1;
        (*(code *)piVar1[1])
                  (piVar1[2],uVar7,iVar4,*(undefined4 *)(iVar4 + 0x28),uVar2,
                   *(undefined4 *)(iVar4 + 0x20));
        piVar1 = (int *)iVar5;
      }
      FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
    }
    uVar6 = *(uint *)(iVar4 + 0x28);
    if ((uVar6 < 0x65) && (*(int *)(uVar6 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170) != 0)) {
      FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      piVar1 = (int *)*(int *)(uVar6 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
      while (piVar1 != (int *)0x0) {
        iVar5 = *piVar1;
        (*(code *)piVar1[1])(piVar1[2],uVar7,iVar4,uVar6,uVar2,*(undefined4 *)(iVar4 + 0x20));
        piVar1 = (int *)iVar5;
      }
      FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
    }
    goto LAB_800f6d28;
  }
  FUN_800edcbc(s_nsa_c_8072e2e8,0x3c8,0x102,PTR_s_internal_error_8072c904);
LAB_800f6d28:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x800f6d60 */

void FUN_800f6d60(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  puVar2 = (undefined4 *)(DAT_8072cbf0 * 6000 + -0x7f692050);
  do {
    *puVar2 = 0;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x5dc);
  iVar3 = 0;
  puVar2 = (undefined4 *)(DAT_8072cbf0 * 0x194 + -0x7f68f170);
  do {
    *puVar2 = 0;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 0x65);
  uVar1 = FUN_800f2a70(s_NSA_List_8072e2f0);
  *(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0) = uVar1;
  uVar1 = FUN_800effe8(&DAT_8072e2fc);
  *(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8) = uVar1;
  FUN_800f779c();
  return;
}


/* 0x800f6e68 */

undefined4 FUN_800f6e68(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;

  uVar3 = DAT_8072cbf0;
  DAT_8072cbf0 = 0;
  do {
    bVar1 = false;
    uVar5 = 0;
    do {
      if (*(int *)(uVar5 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050) != 0) {
        if (!bVar1) {
          bVar1 = true;
          FUN_805f2918(s_Object_Callbacks__Cpu__ld_8072e304);
          FUN_805f2918(s_Index_Callback_Argument_8072e320);
          FUN_805f2918(s____________________________8072e340);
        }
        FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
        for (piVar4 = *(int **)(uVar5 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050); piVar4 != (int *)0x0
            ; piVar4 = (int *)*piVar4) {
          FUN_805f2918(s__6ld_0x_08lx__10ld__0x_lx__8072e360,uVar5,piVar4[1],piVar4[2],piVar4[2]);
        }
        FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x5dc);
    bVar2 = false;
    if (bVar1) {
      FUN_805f2918(&DAT_8072e380);
    }
    uVar5 = 0;
    do {
      if (*(int *)(uVar5 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170) != 0) {
        if (!bVar2) {
          bVar2 = true;
          FUN_805f2918(s_Type_Callbacks__Cpu__ld_8072e384);
          FUN_805f2918(s_Type_Callback_Argument_8072e3a0);
          FUN_805f2918(s____________________________8072e3c0);
        }
        FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
        for (piVar4 = *(int **)(uVar5 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
            piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          FUN_805f2918(s__6ld_0x_08lx__10ld__0x_lx__8072e3e0,uVar5,piVar4[1],piVar4[2],piVar4[2]);
        }
        FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x65);
    if (bVar2) {
      FUN_805f2918(&DAT_8072e400);
    }
    DAT_8072cbf0 = DAT_8072cbf0 + 1;
  } while (DAT_8072cbf0 < 2);
  DAT_8072cbf0 = uVar3;
  return 0;
}


/* 0x800f7180 */

undefined4
FUN_800f7180(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  uVar2 = 0x68;
  if (iVar1 != 0) {
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      FUN_800edcbc(s_nsa_c_8072e230,0x89,0x102,PTR_s_internal_error_8072c904);
    }
    *(undefined4 *)(iVar1 + 0x38) = 0x800c0001;
    FUN_800ecd04(iVar1,2);
    iVar3 = FUN_800ecd24(iVar1,1,0x3c);
    FUN_805e5050(iVar3,0,0x3c);
    FUN_805e5570(iVar3,param_1,0x20);
    *(undefined4 *)(iVar3 + 0x28) = param_2;
    *(undefined4 *)(iVar3 + 0x24) = param_5;
    uVar2 = FUN_800f04cc();
    *(undefined4 *)(iVar3 + 0x2c) = uVar2;
    *(int *)(iVar3 + 0x30) = param_4;
    uVar2 = FUN_800ecd24(iVar1,2,param_4);
    if (param_4 != 0) {
      FUN_805e4eb0(uVar2,param_3,param_4);
    }
    uVar2 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar1);
    FUN_800e8ac4(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800f72fc */

int FUN_800f72fc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  iVar2 = 0x68;
  if (iVar1 != 0) {
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      iVar2 = 100;
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x800c0002;
      FUN_800ecd04(iVar1,2);
      iVar2 = FUN_800ecd24(iVar1,1,0x3c);
      FUN_805e5050(iVar2,0,0x3c);
      FUN_805e5570(iVar2,param_1,0x20);
      *(undefined4 *)(iVar2 + 0x28) = param_2;
      FUN_800ece68(iVar1,2);
      uVar3 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar1);
      iVar1 = FUN_800ece90(uVar3,1);
      iVar2 = *(int *)(iVar1 + 0x38);
      if (iVar2 == 0 || iVar2 == 0x67) {
        if (param_3 != 0) {
          uVar4 = FUN_800ece90(uVar3,2);
          if (*(uint *)(iVar1 + 0x30) <= param_4) {
            param_4 = *(uint *)(iVar1 + 0x30);
          }
          FUN_805e4eb0(param_3,uVar4,param_4);
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)(iVar1 + 0x20);
        }
      }
      FUN_800e8ac4(uVar3);
    }
  }
  return iVar2;
}


/* 0x800f74a4 */

void FUN_800f74a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  if (iVar2 == 0) {
    FUN_800edcbc(s_nsa_c_8072e250,0x26e,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_800e8e34();
  if (iVar2 == 0) {
    FUN_800edcbc(s_nsa_c_8072e258,0x271,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(iVar2 + 0x38) = 0x800c0005;
  FUN_800ecd04(iVar2,1);
  iVar3 = FUN_800ecd24(iVar2,1,0x3c);
  FUN_805e5050(iVar3,0,0x3c);
  FUN_805e5570(iVar3,param_1,0x20);
  iVar1 = DAT_8072cbf0;
  *(undefined4 *)(iVar3 + 0x28) = param_2;
  uVar4 = FUN_800f06a8(*(undefined4 *)(iVar1 * 4 + -0x7f6e2af8),iVar2);
  FUN_800e8ac4(uVar4);
  return;
}


/* 0x800f75d4 */

undefined4 FUN_800f75d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  uVar2 = 100;
  if (iVar1 != 0) {
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      uVar2 = 100;
    }
    else {
      *(undefined4 *)(iVar1 + 0x38) = 0x800c0003;
      FUN_800ecd04(iVar1,2);
      iVar3 = FUN_800ecd24(iVar1,1,0x3c);
      FUN_805e5050(iVar3,0,0x3c);
      FUN_805e5570(iVar3,param_1,0x20);
      *(undefined4 *)(iVar3 + 0x28) = param_2;
      uVar2 = FUN_800ecd24(iVar1,2,param_4);
      FUN_805e4eb0(uVar2,param_3,param_4);
      uVar4 = FUN_800f06a8(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8),iVar1);
      iVar1 = FUN_800ece90(uVar4,1);
      uVar2 = *(undefined4 *)(iVar1 + 0x38);
      FUN_800e8ac4(uVar4);
    }
  }
  return uVar2;
}


/* 0x800f7728 */

void FUN_800f7728(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    FUN_800f8ec4();
  }
  FUN_800f6d60();
  uVar1 = FUN_800f2fb0(4);
  FUN_800efb20(&DAT_8072e300,FUN_800f69f0,uVar1);
  if (param_1 == 1) {
    FUN_800f8f40();
  }
  return;
}


/* 0x800f779c */

void FUN_800f779c(void)

{
  FUN_800f4d4c(s_nsaShow_806772e0,s_Shows_namespace_agent_data_806772e8);
  return;
}


/* 0x800f77cc */

void FUN_800f77cc(undefined4 param_1,undefined4 param_2)

{
  FUN_805e5570(param_2,param_1,0x20);
  return;
}


/* 0x800f77f8 */

void FUN_800f77f8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_800ee6b8(0xc);
  *puVar1 = 0;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  return;
}


/* 0x800f783c */

void FUN_800f783c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  piVar3 = (int *)(param_1 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050);
  if (*piVar3 != 0) {
    piVar2 = (int *)*piVar3;
    piVar3 = (undefined4 *)0x0;
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      if ((piVar1[1] == param_2) && (piVar1[2] == param_3)) {
        if (piVar3 == (undefined4 *)0x0) {
          *(int *)(param_1 * 4 + DAT_8072cbf0 * 6000 + -0x7f692050) = *piVar1;
        }
        else {
          *piVar3 = *piVar1;
        }
        FUN_805f84f8(piVar1);
        break;
      }
      piVar3 = piVar1;
      piVar2 = (int *)*piVar1;
    }
  }
  FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  return;
}


/* 0x800f7990 */

void FUN_800f7990(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  FUN_800f2c5c(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  piVar3 = (int *)(param_1 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170);
  if (*piVar3 != 0) {
    piVar2 = (int *)*piVar3;
    piVar3 = (undefined4 *)0x0;
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      if ((piVar1[1] == param_2) && (piVar1[2] == param_3)) {
        if (piVar3 == (undefined4 *)0x0) {
          *(int *)(param_1 * 4 + DAT_8072cbf0 * 0x194 + -0x7f68f170) = *piVar1;
        }
        else {
          *piVar3 = *piVar1;
        }
        FUN_805f84f8(piVar1);
        break;
      }
      piVar3 = piVar1;
      piVar2 = (int *)*piVar1;
    }
  }
  FUN_800f2cd4(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2ac0));
  return;
}


/* 0x800f7ae4 */

undefined4 FUN_800f7ae4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar2 = FUN_800f0888(*(undefined4 *)(DAT_8072cbf0 * 4 + -0x7f6e2af8));
  if (iVar2 == 0) {
    FUN_800edcbc(s_nsa_c_8072e2c0,0x314,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_800e8e34();
  if (iVar2 == 0) {
    FUN_800edcbc(s_nsa_c_8072e2c8,0x317,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(iVar2 + 0x38) = 0x800c0006;
  FUN_800ecd04(iVar2,1);
  iVar3 = FUN_800ecd24(iVar2,1,0x3c);
  FUN_805e5050(iVar3,0,0x3c);
  iVar1 = DAT_8072cbf0;
  *(undefined4 *)(iVar3 + 0x2c) = param_1;
  uVar4 = FUN_800f06a8(*(undefined4 *)(iVar1 * 4 + -0x7f6e2af8),iVar2);
  iVar2 = FUN_800ece90(uVar4,1);
  uVar5 = *(undefined4 *)(iVar2 + 0x38);
  FUN_800e8ac4(uVar4);
  return uVar5;
}


/* 0x800f7c14 */

void FUN_800f7c14(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(4);
  FUN_800efb20(&DAT_8072e300,FUN_800f69f0,uVar1);
  return;
}


/* 0x800f7c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f7c50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined1 auStack_58 [56];
  int *local_20 [2];

  _DAT_8096df84 = _DAT_8096df84 + 1;
  iVar1 = FUN_800ece90(param_1,1);
  uVar2 = FUN_800ece90(param_1,2);
  uVar7 = *(uint *)(param_1 + 100);
  if (300 < uVar7) {
    FUN_800edcbc(s_nsr_c_8072e410,0x95,0x102,PTR_s_internal_error_8072c904);
  }
  iVar3 = FUN_800f8f70(iVar1,local_20);
  if (iVar3 == 0) {
    iVar3 = FUN_805e5490(iVar1);
    iVar3 = iVar3 + 0x11;
    piVar4 = (int *)FUN_800ee6b8(iVar3);
    FUN_805e5050(piVar4,0,iVar3);
    FUN_805e52d0((int)piVar4 + 0xe,iVar1);
    *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 7 | (ushort)(*(int *)(iVar1 + 0x28) << 3);
    *(byte *)((int)piVar4 + 0xd) =
         *(byte *)((int)piVar4 + 0xd) & 0xfe | (byte)*(undefined4 *)(iVar1 + 0x24) & 1;
    if (uVar7 == 0) {
      piVar4[1] = 0;
    }
    else {
      iVar5 = FUN_800ee6b8(uVar7);
      piVar4[1] = iVar5;
      FUN_805e4eb0(piVar4[1],uVar2,uVar7);
    }
    *(short *)((int)piVar4 + 10) = (short)uVar7;
    _DAT_8091d52c = _DAT_8091d558;
    uVar6 = (undefined2)_DAT_8091d558;
    _DAT_8091d558 = _DAT_8091d558 + 1;
    *(undefined2 *)(piVar4 + 2) = uVar6;
    *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) & 0xf9 | 2;
    if ((piVar4[3] & 0x10000U) == 0) {
      *piVar4 = 1 << (*(uint *)(iVar1 + 0x2c) & 0x1f);
    }
    else {
      FUN_800f9074(piVar4,*(undefined4 *)(iVar1 + 0x2c));
    }
    *(int **)(&DAT_8096c2f0 + (uint)*(ushort *)(piVar4 + 2) * 4) = piVar4;
    _DAT_8096dfa0 = _DAT_8096dfa0 + uVar7 + iVar3;
    _DAT_8096df9c = _DAT_8096df9c + 1;
    iVar3 = *piVar4;
    uVar2 = 1;
  }
  else if ((local_20[0][3] & 0x60000U) == 0x20000) {
    if ((local_20[0][3] & 0x10000U) == 0) {
      FUN_805f2cf0(auStack_58,s_Duplicate_soloists__name____s_8072e418,iVar1);
      FUN_800edcbc(s_nsr_c_8072e438,0xa1,0x102,PTR_s_internal_error_8072c904);
      goto LAB_800f8070;
    }
    FUN_800f9074(local_20[0],*(undefined4 *)(iVar1 + 0x2c));
    iVar3 = *local_20[0];
    uVar2 = 0;
    piVar4 = local_20[0];
  }
  else if ((local_20[0][3] & 0x60000U) == 0x40000) {
    if (*(ushort *)((int)local_20[0] + 10) != uVar7) {
      FUN_805f2cf0(auStack_58,s_Orphaned_object_len_mismatch__na_8072e440,iVar1);
      FUN_800edcbc(s_nsr_c_8072e468,0xad,0x102,PTR_s_internal_error_8072c904);
    }
    *(byte *)((int)local_20[0] + 0xd) = *(byte *)((int)local_20[0] + 0xd) & 0xf9 | 2;
    FUN_805e4eb0(local_20[0][1],uVar2,uVar7);
    if ((local_20[0][3] & 0x10000U) == 0) {
      if (*local_20[0] != 1 << (*(uint *)(iVar1 + 0x2c) & 0x1f)) {
        FUN_805f2cf0(auStack_58,s_Wrong_orphaned_soloist_slot__nam_8072e470,iVar1);
        FUN_800edcbc(s_nsr_c_8072e498,0xb7,0x102,PTR_s_internal_error_8072c904);
      }
    }
    else {
      FUN_800f9074(local_20[0],*(undefined4 *)(iVar1 + 0x2c));
    }
    iVar3 = *local_20[0];
    uVar2 = 2;
    piVar4 = local_20[0];
  }
  else {
    *(byte *)((int)local_20[0] + 0xd) =
         *(byte *)((int)local_20[0] + 0xd) & 0xfe | (byte)*(undefined4 *)(iVar1 + 0x24) & 1;
    if (uVar7 == 0) {
      local_20[0][1] = 0;
    }
    else {
      iVar3 = FUN_800ee6b8(uVar7);
      local_20[0][1] = iVar3;
      FUN_805e4eb0(local_20[0][1],uVar2,uVar7);
    }
    *(short *)((int)local_20[0] + 10) = (short)uVar7;
    *(byte *)((int)local_20[0] + 0xd) = *(byte *)((int)local_20[0] + 0xd) & 0xf9 | 2;
    if ((local_20[0][3] & 0x10000U) == 0) {
      *local_20[0] = 1 << (*(uint *)(iVar1 + 0x2c) & 0x1f);
    }
    else {
      FUN_800f9074(local_20[0],*(undefined4 *)(iVar1 + 0x2c));
    }
    _DAT_8096dfa0 = _DAT_8096dfa0 + uVar7;
    iVar3 = *local_20[0];
    uVar2 = 1;
    piVar4 = local_20[0];
  }
  FUN_800f8834(piVar4,uVar2,iVar3);
LAB_800f8070:
  *(undefined4 *)(iVar1 + 0x38) = 0;
  return;
}


/* 0x800f8098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8098(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *local_20 [2];

  uVar4 = 100;
  _DAT_8096df80 = _DAT_8096df80 + 1;
  iVar1 = FUN_800ece90(param_1,1);
  iVar2 = FUN_800f8f70(iVar1,local_20);
  if (iVar2 == 0) {
    iVar2 = FUN_805e5490(iVar1);
    iVar2 = iVar2 + 0x11;
    local_20[0] = (undefined4 *)FUN_800ee6b8(iVar2);
    FUN_805e5050(local_20[0],0,iVar2);
    FUN_805e52d0((int)local_20[0] + 0xe,iVar1);
    local_20[0][1] = 0;
    *(ushort *)(local_20[0] + 3) =
         *(ushort *)(local_20[0] + 3) & 7 | (ushort)(*(int *)(iVar1 + 0x28) << 3);
    *(byte *)((int)local_20[0] + 0xd) = *(byte *)((int)local_20[0] + 0xd) & 0xf9;
    *(short *)(local_20[0] + 2) = (short)_DAT_8091d558;
    *(undefined4 **)(&DAT_8096c2f0 + (uint)*(ushort *)(local_20[0] + 2) * 4) = local_20[0];
    _DAT_8091d52c = _DAT_8091d558;
    _DAT_8091d558 = _DAT_8091d558 + 1;
    _DAT_8096dfa0 = _DAT_8096dfa0 + iVar2;
    _DAT_8096df9c = _DAT_8096df9c + 1;
  }
  else if (((local_20[0][3] & 0x60000) == 0x20000) || ((local_20[0][3] & 0x60000) == 0x40000)) {
    if (300 < *(ushort *)((int)local_20[0] + 10)) {
      FUN_800edcbc(s_nsr_c_8072e4a0,0x11d,0x102,PTR_s_internal_error_8072c904);
    }
    uVar3 = FUN_800ecd24(param_1,2,*(undefined2 *)((int)local_20[0] + 10));
    FUN_805e4eb0(uVar3,local_20[0][1],*(undefined2 *)((int)local_20[0] + 10));
    *(uint *)(iVar1 + 0x30) = (uint)*(ushort *)((int)local_20[0] + 10);
    *(undefined4 *)(iVar1 + 0x20) = *local_20[0];
    uVar4 = -(uint)((local_20[0][3] & 0x60000) != 0x20000) & 0x67;
  }
  *(uint *)(iVar1 + 0x34) = (uint)*(ushort *)(local_20[0] + 2);
  *(uint *)(iVar1 + 0x38) = uVar4;
  return;
}


/* 0x800f8294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8294(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;

  _DAT_8096df94 = _DAT_8096df94 + 1;
  iVar1 = FUN_800ece90(param_1,1);
  uVar7 = 1 << (*(uint *)(iVar1 + 0x2c) & 0x1f);
  FUN_800f90f4();
  uVar6 = 0;
  if (_DAT_8091d558 != 0) {
    piVar5 = (int *)&DAT_8096c2f0;
    do {
      if ((*piVar5 != 0) && (puVar2 = (uint *)*piVar5, (puVar2[3] & 0x60000) == 0x20000)) {
        if (((puVar2[3] & 0x10000) == 0) || ((*puVar2 & uVar7) == 0)) {
          if (((puVar2[3] & 0x10000) != 0) || (*puVar2 != uVar7)) goto LAB_800f83c0;
          *(byte *)((int)puVar2 + 0xd) = *(byte *)((int)puVar2 + 0xd) & 0xf9 | 4;
          uVar4 = *puVar2;
          uVar3 = 7;
        }
        else {
          *puVar2 = *puVar2 & ~uVar7;
          if (*puVar2 == 0) {
            *(byte *)((int)puVar2 + 0xd) = *(byte *)((int)puVar2 + 0xd) & 0xf9 | 4;
          }
          uVar4 = *puVar2;
          uVar3 = 6;
        }
        FUN_800f8834(puVar2,uVar3,uVar4);
      }
LAB_800f83c0:
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < _DAT_8091d558);
  }
  *(undefined4 *)(iVar1 + 0x38) = 0;
  return;
}


/* 0x800f8404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8404(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *local_28 [4];

  _DAT_8096df98 = _DAT_8096df98 + 1;
  pcVar1 = (char *)FUN_800ece90(param_1,1);
  uVar5 = 100;
  if (*pcVar1 == '\0') {
    uVar4 = 0;
    if (_DAT_8091d558 != 0) {
      piVar3 = (int *)&DAT_8096c2f0;
      do {
        if ((*piVar3 != 0) && ((uint)(*(ushort *)(*piVar3 + 0xc) >> 3) == *(uint *)(pcVar1 + 0x28)))
        {
          FUN_800f8834(*piVar3,3,*(undefined4 *)*piVar3);
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 < _DAT_8091d558);
    }
  }
  else {
    iVar2 = FUN_800f8f70(pcVar1,local_28);
    if ((iVar2 != 0) && ((local_28[0][3] & 0x60000) == 0x20000)) {
      uVar5 = 0;
      FUN_800f8834(local_28[0],3,*local_28[0]);
    }
  }
  *(undefined4 *)(pcVar1 + 0x38) = uVar5;
  return;
}


/* 0x800f851c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f851c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_18 [2];

  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == -0x7ff3fffc) {
    uVar3 = 100;
    _DAT_8096df8c = _DAT_8096df8c + 1;
    iVar2 = FUN_800ece90(param_1,1);
    iVar1 = FUN_800f8f70(iVar2,local_18);
    if (((iVar1 != 0) && ((local_18[0][3] & 0x60000) == 0x20000)) &&
       (uVar3 = 0x65, *(uint *)(param_1 + 100) == (uint)*(ushort *)((int)local_18[0] + 10))) {
      uVar3 = FUN_800ece90(param_1,2);
      FUN_805e4eb0(local_18[0][1],uVar3,*(undefined2 *)((int)local_18[0] + 10));
      uVar3 = 0;
      FUN_800f8834(local_18[0],4,*(undefined4 *)(iVar2 + 0x2c));
    }
  }
  else if (iVar2 < -0x7ff3fffb) {
    if (iVar2 == -0x7ff3fffe) {
      FUN_800f8098(param_1);
      goto LAB_800f8804;
    }
    uVar3 = 100;
    if (iVar2 < -0x7ff3fffd) {
      if (iVar2 == -0x7ff3ffff) {
        FUN_800f7c50(param_1);
        goto LAB_800f8804;
      }
LAB_800f87e8:
      FUN_800edcbc(s_nsr_c_8072e4a8,0x29d,0x102,PTR_s_internal_error_8072c904);
      goto LAB_800f8804;
    }
    _DAT_8096df88 = _DAT_8096df88 + 1;
    iVar2 = FUN_800ece90(param_1,1);
    iVar1 = FUN_800f8f70(iVar2,local_18);
    if (((iVar1 != 0) && ((local_18[0][3] & 0x60000) == 0x20000)) &&
       (uVar3 = 0x65, *(uint *)(param_1 + 100) == (uint)*(ushort *)((int)local_18[0] + 10))) {
      uVar3 = FUN_800ece90(param_1,2);
      FUN_805e4eb0(local_18[0][1],uVar3,*(undefined2 *)((int)local_18[0] + 10));
      uVar3 = 0;
      FUN_800f8834(local_18[0],3,*local_18[0]);
    }
  }
  else {
    if (iVar2 == -0x7ff3fffa) {
      FUN_800f8294(param_1);
      goto LAB_800f8804;
    }
    uVar3 = 100;
    if (-0x7ff3fffb < iVar2) {
      if (iVar2 == 0xc0007) {
        FUN_800f8404(param_1);
        FUN_800e8ac4(param_1);
        param_1 = 0;
        goto LAB_800f8804;
      }
      goto LAB_800f87e8;
    }
    _DAT_8096df90 = _DAT_8096df90 + 1;
    iVar2 = FUN_800ece90(param_1,1);
    iVar1 = FUN_800f8f70(iVar2,local_18);
    if ((iVar1 != 0) && ((local_18[0][3] & 0x60000) == 0x20000)) {
      FUN_800f8834(local_18[0],5,*local_18[0]);
      *(byte *)((int)local_18[0] + 0xd) = *(byte *)((int)local_18[0] + 0xd) & 0xf9;
      FUN_805f84f8(local_18[0][1]);
      local_18[0][1] = 0;
      *(undefined2 *)((int)local_18[0] + 10) = 0;
      uVar3 = 0;
      _DAT_8096dfa0 = _DAT_8096dfa0 - (uint)*(ushort *)((int)local_18[0] + 10);
    }
  }
  *(undefined4 *)(iVar2 + 0x38) = uVar3;
LAB_800f8804:
  if (param_1 != 0) {
    FUN_800f0824(param_1);
  }
  return 0;
}


/* 0x800f8834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8834(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  if (_DAT_8091d4f4 != 0) {
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      FUN_800edcbc(s_nsr_c_8072e4dc,0x332,0x102,PTR_s_internal_error_8072c904);
    }
    *(undefined4 *)(iVar1 + 0x38) = 0xc0008;
    FUN_800ecd04(iVar1,3);
    iVar2 = FUN_800ecd24(iVar1,1,0x3c);
    FUN_805e5570(iVar2,param_1 + 0xe,0x20);
    *(uint *)(iVar2 + 0x28) = (uint)(*(ushort *)(param_1 + 0xc) >> 3);
    *(uint *)(iVar2 + 0x24) = *(byte *)(param_1 + 0xd) & 1;
    *(undefined4 *)(iVar2 + 0x2c) = param_3;
    *(undefined4 *)(iVar2 + 0x20) = param_3;
    *(uint *)(iVar2 + 0x30) = (uint)*(ushort *)(param_1 + 10);
    *(uint *)(iVar2 + 0x34) = (uint)*(ushort *)(param_1 + 8);
    _DAT_8091d52c = *(undefined4 *)(iVar2 + 0x34);
    if (*(short *)(param_1 + 10) == 0) {
      FUN_800ece68(iVar1,2);
    }
    else {
      uVar3 = FUN_800ecd24(iVar1,2,*(undefined2 *)(param_1 + 10));
      FUN_805e4eb0(uVar3,*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 10));
    }
    piVar4 = (int *)FUN_800ecd24(iVar1,3,4);
    *piVar4 = param_2;
    if (param_2 == 4) {
      iVar2 = 1 << (DAT_8072cbf0 & 0x1f);
    }
    else {
      iVar2 = -1;
    }
    FUN_800f0740(_DAT_8091d4f4,iVar1,iVar2);
  }
  return;
}


/* 0x800f89cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f89cc(void)

{
  FUN_805f2918(s_Name_Server_Operation_Statistics_8072e550);
  FUN_805f2918(s__20s____ld_8072e574,s_Names_Created_8072e580,_DAT_8096df84);
  FUN_805f2918(s__20s____ld_8072e590,s_Find_Operations_8072e59c,_DAT_8096df80);
  FUN_805f2918(s__20s____ld_8072e5ac,s_Updates_8072e5b8,_DAT_8096df88);
  FUN_805f2918(s__20s____ld_8072e5c0,s_Increments_8072e5cc,_DAT_8096df8c);
  FUN_805f2918(s__20s____ld_8072e5d8,s_Deletes_8072e5e4,_DAT_8096df90);
  FUN_805f2918(s__20s____ld_8072e5ec,s_Orphan_Operations_8072e5f8,_DAT_8096df94);
  FUN_805f2918(s__20s____ld_8072e60c,s_Forced_Callbacks_8072e618,_DAT_8096df98);
  FUN_805f2918(s__20s____ld_8072e62c,s_Current_Names_8072e638,_DAT_8096df9c);
  FUN_805f2918(s__20s____ld_8072e648,s_Memory_Usage_8072e654,_DAT_8096dfa0);
  return 0;
}


/* 0x800f8b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f8b00(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined *puVar10;
  uint uVar11;

  FUN_805f2918(s__32s__9s__9s__9s__10s__8s__8s__8_8072e6e0,&DAT_8072e70c,s_Status_8072e714,
               s_Ext_Type_8072e71c,s_CloneType_8072e728,s_CPU_Map_8072e734,s_Obj_ID_8072e73c,
               s_Obj_Len_8072e744,s_Obj_Ptr_8072e74c);
  FUN_805f2918(s___32s___9s___9s___9s___10s___8s___8072e754,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4);
  uVar11 = 0;
  if (_DAT_8091d558 != 0) {
    do {
      piVar8 = (int *)(&DAT_8096c2f0 + uVar11 * 4);
      if (*piVar8 != 0) {
        if (*(ushort *)(*piVar8 + 0xc) >> 3 < 4) {
          iVar7 = *piVar8;
          puVar3 = (&PTR_s_Soloist_8072e690)[*(byte *)(*piVar8 + 0xd) & 1];
          uVar4 = *(undefined4 *)*piVar8;
          uVar1 = *(undefined2 *)(*piVar8 + 8);
          uVar2 = *(undefined2 *)(*piVar8 + 10);
          uVar5 = *(undefined4 *)(*piVar8 + 4);
          uVar9 = *(undefined4 *)
                   ((int)&PTR_s_UnCreated_8072e664 + (*(byte *)(*piVar8 + 0xd) & 6) * 2);
          puVar10 = (&PTR_s_<null>_8072e6ac)[*(ushort *)(*piVar8 + 0xc) >> 3];
          pcVar6 = s__32s__9s__9s__9s_0x_08x__8d__8d_0_8072e788;
        }
        else {
          iVar7 = *piVar8;
          puVar3 = (&PTR_s_Soloist_8072e690)[*(byte *)(*piVar8 + 0xd) & 1];
          uVar4 = *(undefined4 *)*piVar8;
          uVar1 = *(undefined2 *)(*piVar8 + 8);
          uVar2 = *(undefined2 *)(*piVar8 + 10);
          pcVar6 = s__32s__9s__9d__9s_0x_08x__8d__8d_0_8072e7b8;
          uVar5 = *(undefined4 *)(*piVar8 + 4);
          uVar9 = *(undefined4 *)
                   ((int)&PTR_s_UnCreated_8072e664 + (*(byte *)(*piVar8 + 0xd) & 6) * 2);
          puVar10 = (undefined *)(uint)(*(ushort *)(*piVar8 + 0xc) >> 3);
        }
        FUN_805f2918(pcVar6,iVar7 + 0xe,uVar9,puVar10,puVar3,uVar4,uVar1,uVar2,uVar5);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < _DAT_8091d558);
  }
  FUN_805f2918(&DAT_8072e7e8);
  return 0;
}


/* 0x800f8d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f8d60(void)

{
  int *piVar1;
  uint uVar2;

  FUN_805f2918(s__32s__5s__9s__10s_8072e7ec,&DAT_8072e804,s_Index_8072e80c,s_CloneType_8072e814,
               s_CPU_Map_8072e820);
  FUN_805f2918(s___32s___5s___9s___10s_8072e828,s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4,
               s__________________________________8072e4e4);
  uVar2 = 0;
  if (_DAT_8091d558 != 0) {
    piVar1 = (int *)&DAT_8096c2f0;
    do {
      if ((*piVar1 != 0) && ((*(uint *)(*piVar1 + 0xc) & 0xfff80000) == 0x180000)) {
        if (*(int *)(*piVar1 + 4) == 0) {
          FUN_805f2918(s__32s_8072e844,*piVar1 + 0xe);
        }
        else {
          FUN_805f2918(s__32s__5ld__9s_0x_08x_8072e84c,*piVar1 + 0xe,**(undefined4 **)(*piVar1 + 4),
                       (&PTR_s_Soloist_8072e690)[*(byte *)(*piVar1 + 0xd) & 1],
                       *(undefined4 *)*piVar1);
        }
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < _DAT_8091d558);
  }
  FUN_805f2918(&DAT_8072e868);
  return 0;
}


/* 0x800f8ec4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8ec4(void)

{
  undefined4 *puVar1;
  uint uVar2;

  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8096c2f0;
  _DAT_8091d558 = 1;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x5dc);
  _DAT_8091d554 = FUN_800f2fb0(5);
  _DAT_8091d524 = FUN_800efb20(&DAT_8072e4b0,FUN_800f851c,_DAT_8091d554);
  FUN_800f9154();
  return;
}


/* 0x800f8f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f8f40(void)

{
  _DAT_8091d4f4 = FUN_800effe8(&DAT_8072e4c4);
  return;
}


/* 0x800f8f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800f8f70(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  if (_DAT_8091d52c != 0) {
    uVar4 = _DAT_8091d52c - 1;
    if (uVar4 == 0) {
      uVar4 = _DAT_8091d558 - 1;
    }
    piVar2 = (int *)(&DAT_8096c2f0 + uVar4 * 4);
    uVar3 = uVar4;
    do {
      if ((*piVar2 != 0) && (iVar1 = thunk_FUN_805e5124(*piVar2 + 0xe,param_1), iVar1 == 0)) {
        *param_2 = *piVar2;
        _DAT_8091d52c = uVar3;
        return 1;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
      if (_DAT_8091d558 <= uVar3) {
        piVar2 = (int *)&DAT_8096c2f4;
        uVar3 = 1;
      }
    } while (uVar3 != uVar4);
  }
  return 0;
}


/* 0x800f9074 */

void FUN_800f9074(uint *param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;

  if (param_2 < 0x20) {
    uVar1 = 1 << (param_2 & 0x1f);
    uVar3 = 0x2e0;
    if ((*param_1 & uVar1) == 0) {
      *param_1 = *param_1 | uVar1;
      return;
    }
    pcVar2 = s_nsr_c_8072e4b4;
  }
  else {
    pcVar2 = s_nsr_c_8072e4bc;
    uVar3 = 0x2e5;
  }
  FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x800f90f4 */

void FUN_800f90f4(uint param_1)

{
  int iVar1;
  uint *local_10 [2];

  iVar1 = FUN_800f8f70(s__nsa_update_server_8072e4c8,local_10);
  if (iVar1 != 0) {
    *local_10[0] = *local_10[0] & ~(1 << (param_1 & 0x1f));
    FUN_800f8834(local_10[0],3,*local_10[0]);
  }
  return;
}


/* 0x800f9154 */

void FUN_800f9154(void)

{
  FUN_800f4d4c(s_nsrShow_80677310,s_Shows_namespace_statistic_80677320);
  FUN_800f4d4c(s_nsShow_8067733c,s_Shows_namespace_objects_info_8067734c);
  FUN_800f4d4c(s_nsTaskShow_8067736c,s_Show_namespace_info_about_tasks_80677384);
  FUN_80162440(s_nsrShow_80677310,s_Shows_namespace_statistic_80677320,s_NSRSHOW_80677318,
               FUN_800f89cc);
  FUN_80162440(s_nsShow_8067733c,s_Shows_namespace_objects_info_8067734c,s_NSSHOW_80677344,
               FUN_800f8b00);
  FUN_80162440(s_nsTaskShow_8067736c,s_Show_namespace_info_about_tasks_80677384,
               s_NSTASKSHOW_80677378,FUN_800f8d60);
  return;
}


/* 0x800f9250 */

undefined4 FUN_800f9250(int *param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;

  uVar1 = FUN_802ce5b4();
  if (*(int *)*param_1 != 0) {
    if (**(char **)*param_1 == '*') {
      *param_2 = 1;
      *param_3 = uVar1;
      *param_1 = *param_1 + 4;
      return 1;
    }
    if ((PTR_PTR_80916aa0[**(byte **)*param_1] & 4) != 0) {
      uVar2 = FUN_805e34d0(*(undefined4 *)*param_1);
      *param_2 = uVar2;
      if (uVar1 < *param_2) {
        *param_2 = uVar1;
      }
      else if (*param_2 == 0) {
        *param_2 = 1;
      }
      *param_1 = *param_1 + 4;
      if (*(int *)*param_1 == 0) {
        *param_3 = *param_2;
      }
      else {
        if ((PTR_PTR_80916aa0[**(byte **)*param_1] & 4) == 0) {
          *param_3 = *param_2;
          return 1;
        }
        uVar2 = FUN_805e34d0(*(undefined4 *)*param_1);
        *param_3 = uVar2;
        if (uVar1 < *param_3) {
          *param_3 = uVar1;
        }
        *param_1 = *param_1 + 4;
      }
      if (*param_3 < *param_2) {
        *param_3 = *param_2;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}


/* 0x800f9418 */

int FUN_800f9418(int *param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar3;
  int iVar2;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte local_58 [29];
  undefined1 local_3b;
  byte local_38 [32];

  FUN_805e5570(local_58,param_2,0x1d);
  pbVar4 = local_58;
  local_3b = 0;
  for (uVar5 = 0; uVar1 = FUN_805e5490(local_58), uVar5 < uVar1; uVar5 = uVar5 + 1) {
    if (*pbVar4 - 0x61 < 0x1a) {
      bVar3 = *pbVar4 - 0x20;
    }
    else {
      bVar3 = *pbVar4;
    }
    *pbVar4 = bVar3;
    pbVar4 = pbVar4 + 1;
  }
  iVar6 = 0;
  if (*param_1 != 0) {
    do {
      iVar2 = FUN_805e5490(*param_1);
      if (iVar2 == 0) {
        return iVar6;
      }
      FUN_805e5570(local_38,*param_1,0x1d);
      local_3b = 0;
      pbVar4 = local_38;
      for (uVar5 = 0; uVar1 = FUN_805e5490(local_38), uVar5 < uVar1; uVar5 = uVar5 + 1) {
        if (*pbVar4 - 0x61 < 0x1a) {
          bVar3 = *pbVar4 - 0x20;
        }
        else {
          bVar3 = *pbVar4;
        }
        *pbVar4 = bVar3;
        pbVar4 = pbVar4 + 1;
      }
      pbVar4 = (byte *)FUN_805e5710(local_38,local_58);
      if (pbVar4 == local_38) {
        return iVar6;
      }
      param_1 = param_1 + 1;
      iVar6 = iVar6 + 1;
    } while (*param_1 != 0);
  }
  return iVar6;
}


/* 0x800f9564 */

bool FUN_800f9564(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 uStack_20;
  undefined1 local_1f;
  undefined1 uStack_1e;
  undefined1 local_1d;
  undefined1 uStack_1c;
  undefined1 local_1b;
  undefined1 uStack_1a;
  undefined1 local_19;
  undefined1 uStack_18;
  undefined1 local_17;
  undefined1 uStack_16;
  undefined1 local_15;

  iVar1 = FUN_805e5490();
  if (iVar1 == 0xc) {
    pcVar2 = s__2hx_2hx_2hx_2hx_2hx_2hx_8072e870;
  }
  else {
    iVar1 = FUN_805e5490(param_1);
    if (iVar1 != 0xd) {
      return false;
    }
    pcVar2 = s__2hx_2hx_2hx__2hx_2hx_2hx_8072e88c;
  }
  iVar1 = FUN_805f3c44(param_1,pcVar2,&uStack_20,&uStack_1e,&uStack_1c,&uStack_1a,&uStack_18,
                       &uStack_16);
  if (iVar1 == 6) {
    *param_2 = local_1f;
    param_2[1] = local_1d;
    param_2[2] = local_1b;
    param_2[3] = local_19;
    param_2[4] = local_17;
    param_2[5] = local_15;
  }
  return iVar1 == 6;
}


/* 0x800f9650 */

undefined4 FUN_800f9650(int *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;

  if (*(int *)*param_1 != 0) {
    if (**(char **)*param_1 == '*') {
      *param_2 = 1;
      *param_3 = param_5;
      return 1;
    }
    if ((PTR_PTR_80916aa0[**(byte **)*param_1] & 4) != 0) {
      uVar1 = FUN_805e4b90(*(undefined4 *)*param_1,0,0);
      *param_2 = uVar1;
      if (param_5 < *param_2) {
        *param_2 = param_5;
      }
      else if (*param_2 < param_4) {
        *param_2 = param_4;
      }
      *param_1 = *param_1 + 4;
      if (*(int *)*param_1 == 0) {
        *param_3 = *param_2;
      }
      else {
        if ((PTR_PTR_80916aa0[**(byte **)*param_1] & 4) == 0) {
          *param_3 = *param_2;
          return 1;
        }
        uVar1 = FUN_805e4b90(*(undefined4 *)*param_1,0,0);
        *param_3 = uVar1;
        if (param_5 < *param_3) {
          *param_3 = param_5;
        }
        *param_1 = *param_1 + 4;
      }
      if (*param_3 < *param_2) {
        *param_3 = *param_2;
        return 1;
      }
      return 1;
    }
  }
  return 0;
}


/* 0x800f9810 */

undefined4 FUN_800f9810(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 10;
  pcVar3 = param_1;
  if ((*param_1 == '0') && ((pcVar3 = param_1 + 1, *pcVar3 == 'x' || (iVar4 = 8, *pcVar3 == 'X'))))
  {
    pcVar3 = param_1 + 2;
    iVar4 = 0x10;
  }
  if ((iVar4 == 8) || (iVar4 == 0x10)) {
    uVar2 = FUN_805e5490(pcVar3);
    uVar1 = 4;
    if ((uVar2 < 3) && (uVar2 != 0)) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


/* 0x800f98a0 */

uint * FUN_800f98a0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = 1;
  uVar1 = param_1 >> 1;
  while( true ) {
    uVar1 = ((param_1 >> 0x14 ^ param_1 >> 8 ^ param_1 >> 4 ^ uVar1) & 0xf) << 4 |
            (param_1 >> 0x10 ^ param_1 >> 0xc ^ uVar4) & 0xf;
    if ((param_2 == 1) &&
       (((puVar3 = (uint *)(uVar1 * 0x10 + DAT_8072e8c4), *puVar3 == 0 || ((*puVar3 & 0xf) != 0)) ||
        (iVar2 = FUN_80614f84(*puVar3), iVar2 != 0)))) {
      FUN_805e5050(DAT_8072e8c4 + uVar1 * 0x10,0,0x10);
      *(uint *)(uVar1 * 0x10 + DAT_8072e8c4) = param_1;
    }
    puVar3 = (uint *)(uVar1 * 0x10 + DAT_8072e8c4);
    if (*puVar3 == param_1) break;
    uVar4 = uVar4 + 1;
    uVar1 = param_1 >> (uVar4 & 0x1f);
    if (8 < (int)uVar4) {
      return (uint *)0x0;
    }
  }
  if ((int)DAT_8072e8cc < (int)uVar4) {
    DAT_8072e8cc = uVar4;
    return puVar3;
  }
  return puVar3;
}


/* 0x800f99fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f99fc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  iVar1 = FUN_800eee08(0);
  uVar5 = 0;
  if ((((DAT_8072e8c4 != 0) && (DAT_8072e8c8 != 0)) && (DAT_8072e8b0 != 0)) && (DAT_8072e8b4 == 0))
  {
    if (_DAT_8096dd74 != 0) {
      uVar5 = iVar1 - _DAT_8096dd74;
    }
    if (DAT_8072e8bc <= uVar5) {
      puVar2 = (undefined4 *)FUN_800f98a0(param_1,1);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      if (DAT_8072e8b4 == 0) {
        iVar6 = FUN_800eee08(0);
      }
      else {
        iVar6 = DAT_8072e8b8;
      }
      iVar6 = iVar6 - puVar2[3];
      if (0x27 < iVar6 - uVar5) {
        puVar2[1] = 0;
      }
      puVar2[1] = puVar2[1] + uVar5;
      uVar7 = FUN_806443dc(uVar5);
      puVar2[3] = iVar1;
      if ((int)uVar5 < 0) {
        uVar7 = FUN_80643710((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,DAT_806773b0,DAT_806773b4);
      }
      uVar8 = FUN_80643c64((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,DAT_806773b8,DAT_806773bc);
      uVar7 = FUN_806443dc(iVar6);
      if (iVar6 < 0) {
        uVar7 = FUN_80643710((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,DAT_806773c0,DAT_806773c4);
      }
      iVar6 = puVar2[2];
      uVar8 = FUN_80643e98((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
      uVar7 = FUN_806443dc(iVar6);
      if (iVar6 < 0) {
        uVar7 = FUN_80643710((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,DAT_806773c8,DAT_806773cc);
      }
      uVar7 = FUN_80643c64((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,DAT_806773d0,DAT_806773d4);
      uVar7 = FUN_80643710((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,
                           (int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
      uVar3 = FUN_80643060((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
      puVar2[2] = uVar3;
      DAT_8072e8c0 = DAT_8072e8c0 + 1;
      if (999 < DAT_8072e8c0) {
        DAT_8072e8c0 = 0;
      }
      puVar4 = (undefined4 *)(DAT_8072e8c0 * 8 + DAT_8072e8c8);
      *puVar4 = *puVar2;
      puVar4[1] = uVar5;
    }
    _DAT_8096dd70 = param_2;
    _DAT_8096dd74 = iVar1;
  }
  return;
}


/* 0x800f9c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800f9c80(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;

  uVar10 = 0;
  if (((DAT_8072e8c4 == 0) || (DAT_8072e8c8 == 0)) || (DAT_8072e8b0 == 0)) {
    FUN_805f2918(s_Task_tracker_state__DISABLED_8072e900);
  }
  else {
    if (param_2 != 0) {
      pcVar5 = s_ACTIVE_8072e940;
      if (DAT_8072e8b4 != 0) {
        pcVar5 = s_PAUSED_8072e938;
      }
      FUN_805f2918(s_Task_tracker_state___s_8072e920,pcVar5);
      FUN_805f2918(s_Max_hash_attempts___ld_8072e948,DAT_8072e8cc);
    }
    iVar9 = 0;
    FUN_805f2918(s_Task_Name___Ticks______CPU___Las_8072e960);
    FUN_805f2918(s__________________________________8072e990);
    do {
      puVar7 = (uint *)(DAT_8072e8c4 + iVar9 * 0x10);
      if (((*puVar7 != 0) && ((*puVar7 & 0xf) == 0)) && (iVar3 = FUN_80614f84(*puVar7), iVar3 == 0))
      {
        if (DAT_8072e8b4 == 0) {
          iVar3 = FUN_800eee08(0);
        }
        else {
          iVar3 = DAT_8072e8b8;
        }
        if (0x27 < iVar3 - puVar7[3]) {
          puVar7[2] = 0;
        }
        uVar10 = uVar10 + puVar7[2];
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x100);
    iVar9 = 0;
    do {
      puVar7 = (uint *)(DAT_8072e8c4 + iVar9 * 0x10);
      if (((*puVar7 != 0) && ((*puVar7 & 0xf) == 0)) && (iVar3 = FUN_80614f84(*puVar7), iVar3 == 0))
      {
        if (uVar10 == 0) {
          uVar8 = 0;
        }
        else {
          if (uVar10 == 0) {
            trap(0x1c00);
          }
          uVar8 = (puVar7[2] * 100) / uVar10 & 0xffff;
        }
        if (param_2 != 0 || uVar8 != 0) {
          uVar2 = FUN_80615288(*puVar7);
          FUN_805f2918(s__12s___8072e9c0,uVar2);
          FUN_805f2918(s__11ld___8072e9c8,puVar7[1]);
          FUN_805f2918(s__5ld___8072e9d4,uVar8);
          iVar3 = FUN_80004770();
          if (DAT_8072e8b4 == 0) {
            iVar1 = FUN_800eee08(0);
          }
          else {
            iVar1 = DAT_8072e8b8;
          }
          FUN_805f2918(s__ld_ms_ago_8072e9dc,iVar3 * (iVar1 - puVar7[3]));
          if (*puVar7 == _DAT_8096dd70) {
            FUN_805f2918(s_<current>_8072e9e8);
          }
          FUN_805f2918(&DAT_8072e9f4);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x100);
    if (param_2 != 0) {
      uVar2 = FUN_80615288(_DAT_8096dd70);
      if (DAT_8072e8b4 == 0) {
        iVar9 = FUN_800eee08(0);
      }
      else {
        iVar9 = DAT_8072e8b8;
      }
      FUN_805f2918(s_Current_task__taskid_0x_lx___s__t_8072e9f8,_DAT_8096dd70,uVar2,
                   iVar9 - _DAT_8096dd74);
    }
    param_1 = param_1 & -(uint)(param_1 < 0x3e9);
    iVar9 = DAT_8072e8c0;
    while (param_1 != 0) {
      piVar4 = (int *)(iVar9 * 8 + DAT_8072e8c8);
      param_1 = param_1 - 1;
      if (*piVar4 != 0) {
        uVar2 = FUN_80615288(*piVar4);
        iVar3 = FUN_80004770();
        puVar6 = (undefined4 *)(iVar9 * 8 + DAT_8072e8c8);
        FUN_805f2918(s___3i_____s__0x_lx__ran_for__ld_m_8072e8d0,iVar9,uVar2,*puVar6,
                     iVar3 * puVar6[1],puVar6[1]);
      }
      iVar9 = iVar9 + -1;
      if (iVar9 < 0) {
        iVar9 = 999;
      }
    }
  }
  return;
}


/* 0x800fa0ac */

undefined4 FUN_800fa0ac(void)

{
  undefined4 uVar1;

  if (DAT_8072e8b4 == 0) {
    uVar1 = FUN_800eee08(0);
  }
  else {
    uVar1 = DAT_8072e8b8;
  }
  return uVar1;
}


/* 0x800fa0e8 */

bool FUN_800fa0e8(void)

{
  bool bVar1;

  DAT_8072e8b4 = 1;
  DAT_8072e8b8 = FUN_800eee08(0);
  bVar1 = false;
  if ((DAT_8072e8c4 != 0) && (DAT_8072e8c8 != 0)) {
    bVar1 = DAT_8072e8b0 != 0;
  }
  return bVar1;
}


/* 0x800fa198 */

void FUN_800fa198(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;

  param_1 = param_1 & -(uint)(param_1 < 0x3e9);
  iVar5 = DAT_8072e8c0;
  while (param_1 != 0) {
    piVar3 = (int *)(iVar5 * 8 + DAT_8072e8c8);
    param_1 = param_1 - 1;
    if (*piVar3 != 0) {
      uVar1 = FUN_80615288(*piVar3);
      iVar2 = FUN_80004770();
      puVar4 = (undefined4 *)(iVar5 * 8 + DAT_8072e8c8);
      FUN_805f2918(s___3i_____s__0x_lx__ran_for__ld_m_8072e8d0,iVar5,uVar1,*puVar4,iVar2 * puVar4[1]
                   ,puVar4[1]);
    }
    iVar5 = iVar5 + -1;
    if (iVar5 < 0) {
      iVar5 = 999;
    }
  }
  return;
}


/* 0x800fa274 */

void FUN_800fa274(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 - 2U < 2) {
    uVar1 = FUN_805e34d0(param_3[1]);
    if (2 < param_2) {
      iVar2 = FUN_805e34d0(param_3[2]);
    }
    FUN_800f9c80(uVar1,0);
    if (iVar2 != 0) {
      FUN_805e5050(DAT_8072e8c4,0,0x1000);
    }
  }
  else {
    FUN_805f2918(s_usage___s__num_recent___clear___8072ea2c,*param_3);
    FUN_805f2918(s_num_recent___Number_of_most_rece_8072ea50);
    FUN_805f2918(s_clear____Clear_the_table___optio_8072ea84,0);
  }
  return;
}


/* 0x800fa350 */

void FUN_800fa350(int param_1)

{
  if (param_1 == 0) {
    if (DAT_8072e8b0 != 0) {
      FUN_805fd4d0(FUN_800f99fc);
    }
    DAT_8072e8b0 = 0;
    if (DAT_8072e8c4 != 0) {
      FUN_805f84f8();
      DAT_8072e8c4 = 0;
    }
    if (DAT_8072e8c8 != 0) {
      FUN_805f84f8();
      DAT_8072e8c8 = 0;
    }
  }
  else {
    if (DAT_8072e8c8 == 0) {
      DAT_8072e8c8 = FUN_805f84d4(8000);
      FUN_805e5050(DAT_8072e8c8,0,8000);
    }
    if (DAT_8072e8c4 == 0) {
      DAT_8072e8c4 = FUN_805f84d4(0x1000);
      FUN_805e5050(DAT_8072e8c4,0,0x1000);
    }
    if (DAT_8072e8b0 == 0) {
      FUN_805fd4ac(FUN_800f99fc);
    }
    DAT_8072e8b0 = 1;
    if (DAT_8072eac0 == 0) {
      FUN_800f4d4c(s_taskUsageShow_8072eac4,s_Show_task_specific_estimated_CPU_8072ead4);
      FUN_80162440(s_taskUsageShow_8072eafc,s_Show_task_specific_estimated_CPU_8072eb0c,
                   s_TASKUsageshow_8072eb34,FUN_800fa274);
      DAT_8072eac0 = 1;
    }
  }
  return;
}


/* 0x800fa4d0 */

void FUN_800fa4d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_830 [64];
  undefined4 local_7f0 [502];

  if (param_1 == 0) {
    iVar4 = 0;
    FUN_805f2918(s_NAME_ENTRY_TID_SIZE_CUR_HIGH_MAR_8072eb90);
    iVar1 = FUN_806153dc(local_7f0,500);
    FUN_80615a94(local_7f0,iVar1);
    puVar3 = auStack_830;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_80615540(*(undefined4 *)(puVar3 + 0x40),auStack_830);
        if (iVar2 == 0) {
          FUN_800fa714(auStack_830);
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar4 < iVar1);
    }
  }
  else {
    iVar1 = FUN_80601c48();
    if ((iVar1 == -1) || (iVar1 = FUN_80615540(iVar1,auStack_830), iVar1 != 0)) {
      FUN_805f2958(s_Task_not_found__8072ec0c);
    }
    else {
      FUN_805f2918(s_NAME_ENTRY_TID_SIZE_CUR_HIGH_MAR_8072eb90);
      FUN_800fa714(auStack_830);
    }
  }
  return;
}


/* 0x800fa5d4 */

void FUN_800fa5d4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 2;
  local_18 = 0;
  if (1 < param_2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_8072eb50,&local_18);
  }
  if (2 < param_2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_8072eb54,&local_14);
  }
  FUN_80615688(local_18,local_14);
  return;
}


/* 0x800fa65c */

void FUN_800fa65c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (param_2 == 2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_8072eb58,local_10);
  }
  else {
    FUN_805f2918(s_taskSuspend___tid___8072eb5c);
  }
  FUN_80613e10(local_10[0]);
  return;
}


/* 0x800fa6b8 */

void FUN_800fa6b8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (param_2 == 2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_8072eb74,local_10);
  }
  else {
    FUN_805f2918(s_taskSuspend___tid___8072eb78);
  }
  FUN_8061400c(local_10[0]);
  return;
}


/* 0x800fa714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fa714(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_228 [264];
  undefined1 auStack_120 [264];
  int local_18;
  undefined1 auStack_14 [4];

  iVar2 = param_1[5];
  FUN_805fcf8c(_DAT_8091d378,iVar2,auStack_228,&local_18,auStack_14,5,5);
  FUN_805f2918(s___12_12s_8072ec74,param_1[1]);
  if (iVar2 == local_18) {
    iVar2 = FUN_805dde68(auStack_228,auStack_120,0x101);
    pcVar1 = s___12_12s_8072ec80;
  }
  else {
    pcVar1 = s____12_12x_8072ec8c;
  }
  FUN_805f2918(pcVar1,iVar2);
  FUN_805f2918(s___8x__5d__5d_8072ec98,*param_1,param_1[10],param_1[0xb]);
  if ((param_1[4] & 0x100) == 0) {
    pcVar1 = &DAT_8072ece4;
    if ((int)param_1[0xd] < 1) {
      pcVar1 = s_OVERFLOW_8072ecd8;
    }
    FUN_805f2918(s__5d__6d__s_8072eccc,param_1[0xc],param_1[0xd],pcVar1);
  }
  else {
    FUN_805f2918(s__5s__6s_VX_NO_STACK_FILL_8072eca8,&DAT_8072ecc4,&DAT_8072ecc8);
  }
  return;
}


/* 0x800fa848 */

undefined4 FUN_800fa848(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (1 < param_2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_8072ece8,local_10);
  }
  FUN_800fa4d0(local_10[0]);
  return 0;
}


/* 0x800fa88c */

undefined4 FUN_800fa88c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_2 == 2) {
    iVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    FUN_805f2918(s_Semaphore_address_must_be_provid_8072ecec);
  }
  else {
    FUN_805f2918(s_Displaying_Semaphore_at_address_0_8072ed10,iVar1);
    FUN_806128ac(iVar1,1);
  }
  return 0;
}


/* 0x800fa910 */

void FUN_800fa910(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_8072ee90 == 0) {
    if (PTR_DAT_8072ed40 != (undefined *)0x0) {
      ppuVar2 = &PTR_DAT_8072ed38;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_checkStack_8072ed50 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_8072ee90 = 1;
  }
  return;
}


/* 0x800fa990 */

uint FUN_800fa990(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 auStack_1b0 [8];
  ushort local_1a8;
  undefined4 local_19c;
  undefined1 auStack_194 [12];
  undefined4 local_188;
  undefined1 auStack_168 [40];
  undefined1 auStack_140 [20];
  undefined1 local_12c;
  undefined1 auStack_128 [256];

  iVar2 = FUN_805e9670(s__ramfs__8072eed8);
  uVar9 = 0;
  if (iVar2 == 0) {
    FUN_805f2918(s_Can_t_open_ram_File_System_8072eee0);
    uVar9 = 0xffffffff;
  }
  else {
    bVar1 = true;
    while( true ) {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0;
      pcVar8 = (char *)0x8072eefc;
      iVar4 = FUN_805e9704(iVar2);
      if (iVar4 == 0) break;
      if (bVar1) {
        bVar1 = false;
        FUN_805f2918(s_Size_Blocks_Date_Time_Name_8072ef24);
        FUN_805f2918(s__________________________________8072ef58);
      }
      FUN_805e52d0(auStack_128,s__ramfs__8072ef90);
      FUN_805e5090(auStack_128,iVar4);
      iVar6 = FUN_805e97b4(auStack_128,auStack_1b0);
      if (iVar6 == 0) {
        if ((local_1a8 & 0xf000) == 0x4000) {
          pcVar8 = (char *)0x8072efc0;
        }
      }
      else {
        FUN_805e5050(auStack_1b0,0,0x48);
        FUN_805f2918(s_IO_Error___can_t_stat_file_8072ef98);
        pcVar8 = s_<IO_Error>_8072efb4;
      }
      FUN_805e5050(auStack_168,0,0x24);
      FUN_8040614c(auStack_194,auStack_168);
      if (iVar6 == 0) {
        FUN_805e63c0(auStack_140,0x15,s__b__d__Y__H__M__S_8072efc8,auStack_168);
      }
      else {
        FUN_805e5050(auStack_140,0x20,0x15);
        local_12c = 0;
      }
      FUN_805f2918(s__8ld__6ld__s___16s__s_8072efdc,local_19c,local_188,auStack_140,iVar4,pcVar8);
    }
    piVar5 = (int *)FUN_805f2470();
    if (*piVar5 != 0) {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar9 = 0xffffffff;
      FUN_805f2918(s_error_reading_entry__errno___x__8072ef00,*puVar3);
    }
    uVar7 = FUN_805e9748(iVar2);
    uVar9 = uVar9 | uVar7;
  }
  return uVar9;
}


/* 0x800faba8 */

undefined4 FUN_800faba8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_120;
  char local_11c [256];
  undefined4 local_1c;
  short local_18;
  short local_16;
  short local_14;

  iVar1 = FUN_805f5214(s__ramfs__8072f064,0,0);
  if (iVar1 < 0) {
    FUN_805f2918(s_Can_t_open_ram_File_System_8072f06c);
    uVar3 = 0xffffffff;
  }
  else {
    local_120 = 0;
    while (iVar2 = FUN_805f54a4(iVar1,9,&local_120), iVar2 == 0) {
      if (local_120 == 0) {
        FUN_805f2918(s_Size_Date_Name_8072f088);
        FUN_805f2918(s__________________________________8072f0a4);
      }
      if (local_11c[0] == '\0') {
        FUN_805f2918(s__6d__EMPTY__8072f0cc,local_1c);
      }
      else {
        FUN_805f2918(s__6d__s__2d__4d__s_8072f0e8,local_1c,(&PTR_DAT_8072effc)[local_16],
                     (int)local_18,(int)local_14,local_11c);
      }
      local_120 = local_120 + 1;
    }
    FUN_805f53c4(iVar1);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x800faccc */

undefined4 FUN_800faccc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_2 == 1) {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_805f7610(1,0x118);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
      if (*(int *)(param_1 + 0x14) == 0) {
        *(undefined4 *)(param_1 + 0x28) = 1;
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0xc;
        uVar1 = 0xffffffff;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 1;
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800fad84 */

int FUN_800fad84(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  uVar1 = FUN_80404cec();
  uVar2 = FUN_805e5490(uVar1);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0xc;
    return -1;
  }
  if ((param_3 != 0) && (uVar8 = **(uint **)(param_1 + 0x14), uVar8 < 0x114)) {
    DAT_8072f100 = 0;
    uVar9 = 0x114 - uVar8;
    if (param_3 < 0x114 - uVar8) {
      uVar9 = param_3;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    iVar11 = iVar4 + 4;
    FUN_805e4eb0(iVar11 + uVar8,param_2,uVar9);
    **(int **)(param_1 + 0x14) = uVar8 + uVar9;
    if (uVar8 + uVar9 == 0x114) {
      DAT_8072f100 = -1;
      uVar5 = FUN_805e5490(s______HP_8072f104);
      iVar6 = FUN_805e4e60(iVar11,s______HP_8072f10c,uVar5);
      iVar10 = 0;
      if (iVar6 == 0) {
        DAT_8072f100 = -1;
        iVar6 = 8;
        do {
          iVar7 = FUN_805e5520(iVar11 + iVar6,uVar1,uVar2);
          iVar10 = iVar10 + 1;
          if (iVar7 == 0) {
            DAT_8072f100 = 0;
            break;
          }
          iVar6 = iVar6 + 7;
        } while (iVar10 < 9);
        if (DAT_8072f100 == 0) {
          if ((DAT_80796aa0 != '\0') &&
             (iVar11 = FUN_805e4e60(iVar4 + 0x75,PTR_s_Y_11_52_806455ec_0xe_80645604,7), iVar11 == 0
             )) {
            *(undefined4 *)(param_1 + 0x28) = 1;
            puVar3 = (undefined4 *)FUN_805f2470();
            *puVar3 = 0x11;
            return -1;
          }
          if ((DAT_8072f100 == 0) &&
             (((*(int *)(iVar4 + 0x104) != 0x5f4f5377 || (0x760000 < *(uint *)(iVar4 + 0x108))) ||
              (iVar11 = FUN_80402998(iVar4 + 0x104,0x10,1), iVar11 != *(int *)(iVar4 + 0x114))))) {
            *(undefined4 *)(param_1 + 0x28) = 1;
            puVar3 = (undefined4 *)FUN_805f2470();
            *puVar3 = 0x16;
            return -1;
          }
        }
      }
      if (DAT_8072f100 == -1) {
        *(undefined4 *)(param_1 + 0x28) = 1;
        puVar3 = (undefined4 *)FUN_805f2470();
        *puVar3 = 0xe;
      }
    }
  }
  return DAT_8072f100;
}


/* 0x800fb008 */

/* WARNING: Removing unreachable block (ram,0x800fb128) */
/* WARNING: Removing unreachable block (ram,0x800fb12c) */
/* WARNING: Removing unreachable block (ram,0x800fb178) */

int FUN_800fb008(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  char local_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  char acStack_5a [2];
  undefined4 uStack_58;
  char acStack_54 [52];

  uVar3 = FUN_80404cec();
  uVar4 = FUN_805e5490(uVar3);
  if (param_3 != 0) {
    if ((uint)(*(int *)(param_1 + 0x18) + param_3) < 0x50) {
      DAT_8072f114 = 0;
    }
    else if (*(uint *)(param_1 + 0x18) < 0x51) {
      iVar5 = FUN_800ef24c(*(int *)(param_1 + 0x1c) + 0x2c);
      iVar6 = FUN_805f7610(1,0x51);
      if (iVar6 == 0) {
        *(undefined4 *)(param_1 + 0x28) = 1;
        puVar10 = (undefined4 *)FUN_805f2470();
        *puVar10 = 0xc;
        DAT_8072f114 = 0xffffffff;
        return -1;
      }
      FUN_805e4eb0(iVar6,iVar5 + 0xc,0x50);
      *(undefined1 *)(iVar6 + 0x50) = 0;
      iVar5 = FUN_805e5790(iVar6,&DAT_8072f118);
      DAT_8072f114 = -1;
      if (iVar5 != 0) {
        puVar10 = &DAT_806773f4;
        pcVar9 = local_68;
        do {
          pcVar15 = pcVar9;
          puVar14 = puVar10;
          uVar11 = puVar14[1];
          uVar12 = puVar14[2];
          uVar13 = puVar14[3];
          *(undefined4 *)pcVar15 = *puVar14;
          *(undefined4 *)(pcVar15 + 4) = uVar11;
          *(undefined4 *)(pcVar15 + 8) = uVar12;
          *(undefined4 *)(pcVar15 + 0xc) = uVar13;
          puVar10 = puVar14 + 4;
          pcVar9 = pcVar15 + 0x10;
        } while (puVar14 + 4 != (undefined4 *)0x80677434);
        cVar1 = *(char *)(puVar14 + 5);
        cVar2 = *(char *)((int)puVar14 + 0x15);
        *(undefined4 *)(pcVar15 + 0x10) = uRam80677434;
        pcVar15[0x14] = cVar1;
        pcVar15[0x15] = cVar2;
        iVar7 = FUN_805e4e60(iVar5,uVar3,uVar4);
        if (iVar7 == 0) {
LAB_800fb1e8:
          DAT_8072f114 = 0;
        }
        else if (local_68[0] != '\0') {
          iVar7 = 0;
          do {
            iVar8 = thunk_FUN_805e5124(iVar5,local_68 + iVar7);
            if ((iVar8 == 0) && (iVar8 = thunk_FUN_805e5124(uVar3,local_68 + iVar7 + 7), iVar8 == 0)
               ) goto LAB_800fb1e8;
            pcVar9 = acStack_5a + iVar7;
            iVar7 = iVar7 + 0xe;
          } while (*pcVar9 != '\0');
        }
      }
      FUN_805f84f8(iVar6);
    }
  }
  if (DAT_8072f114 == -1) {
    *(undefined4 *)(param_1 + 0x28) = 1;
    puVar10 = (undefined4 *)FUN_805f2470();
    *puVar10 = 0xe;
  }
  return DAT_8072f114;
}


/* 0x800fb2ac */

undefined4
FUN_800fb2ac(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [32];
  undefined1 local_30;
  char local_2f [7];

  if (param_3 == (undefined1 *)0x0) {
    param_3 = auStack_50;
  }
  DAT_8072f11c = DAT_8072f11c + 1;
  FUN_805f2cf0(param_3,s__ramfs_temp_04d_8072f120);
  iVar1 = FUN_805f5214(param_3,0x602,0);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_805f5d54(0,1);
    FUN_805f5d04(0,1,iVar1);
    FUN_801722c8(param_1,param_2);
    FUN_805f5d04(0,1,uVar2);
    FUN_805f54c0(iVar1,0,0);
    if (param_5 != 0) {
      DAT_8072f11c = DAT_8072f11c + 1;
      FUN_805f2cf0(param_3,s__ramfs_temp_04d_8072f130);
      iVar3 = FUN_805f5214(param_3,0x602,0);
      if (-1 < iVar3) {
        FUN_805f54a4(iVar1,99,0);
        local_30 = 0xd;
        while (iVar4 = FUN_805f546c(iVar1,local_2f,1), iVar4 != 0) {
          if (local_2f[0] == '\n') {
            FUN_805f5488(iVar3,&local_30,2);
          }
          else {
            FUN_805f5488(iVar3,local_2f,1);
          }
        }
        FUN_805f54c0(iVar3,0,0);
        FUN_805f53c4(iVar1);
        iVar1 = iVar3;
      }
    }
    if (param_4 == 0) {
      FUN_805f53c4(iVar1);
    }
    else {
      FUN_805f54a4(iVar1,99,0);
    }
    uVar2 = FUN_805e5490(s_startup_config_806a0d80);
    iVar1 = FUN_805e5520(param_2,s_startup_config_806a0d80,uVar2);
    uVar2 = 1;
    if (iVar1 == 0) {
      iVar1 = FUN_80158718(0xffffffff);
      if (iVar1 != 0) {
        FUN_80602e10(param_3,iVar1);
        FUN_805f84f8(iVar1);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x800fb4f0 */

undefined4 FUN_800fb4f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_805f5214(param_1,2,0);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_805f2470(iVar1);
    puVar4 = (undefined4 *)FUN_805f2470();
    FUN_805f2958(s_Can_t_open_volumn___s___errno___0_8072f140,param_1,*puVar3,*puVar4);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_805f54a4(iVar1,5,0);
    FUN_805f53c4(iVar1);
  }
  return uVar2;
}


/* 0x800fb580 */

int FUN_800fb580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f5214(param_3,0x202,0);
  if (iVar1 < 1) {
    puVar3 = (undefined4 *)FUN_805f2470(param_1);
    FUN_805f2918(s_Unable_to_open__s__errno____d_8072f178,param_3,*puVar3);
  }
  else {
    iVar2 = FUN_803fbb54(param_1,0,param_2,&DAT_8072f16c,s_binary_8072f170,iVar1,0,0);
    FUN_805f53c4(iVar1);
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x800fb644 */

int FUN_800fb644(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f5214(param_3,0x202,0);
  if (iVar1 < 1) {
    puVar3 = (undefined4 *)FUN_805f2470(param_1);
    FUN_805f2918(s_Unable_to_open__s__errno____d_8072f1a4,param_3,*puVar3);
  }
  else {
    iVar2 = FUN_803fbb54(param_1,0,param_2,&DAT_8072f198,s_binary_8072f19c,iVar1,0,0);
    FUN_805f53c4(iVar1);
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x800fb708 */

int FUN_800fb708(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f5214(s__ramfs_crash_log_8072f1c4,0,0);
  if (iVar1 < 1) {
    puVar3 = (undefined4 *)FUN_805f2470(param_1);
    FUN_805f2918(s_Unable_to_open__s__errno____d_8072f1e4,s__ramfs_crash_log_8072f204,*puVar3);
  }
  else {
    iVar2 = FUN_803fbb54(param_1,0,param_2,&DAT_8072f1d8,s_binary_8072f1dc,iVar1,0,0);
    FUN_805f53c4(iVar1);
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x800fb7c8 */

int FUN_800fb7c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f5214(s__ramfs_event_log_8072f218,0,0);
  if (iVar1 < 1) {
    puVar3 = (undefined4 *)FUN_805f2470(param_1);
    FUN_805f2918(s_Unable_to_open__s__errno____d_8072f238,s__ramfs_event_log_8072f258,*puVar3);
  }
  else {
    iVar2 = FUN_803fbb54(param_1,0,param_2,&DAT_8072f22c,s_binary_8072f230,iVar1,0,0);
    FUN_805f53c4(iVar1);
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x800fb888 */

int FUN_800fb888(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  iVar4 = -0x7f6d6a88;
  iVar5 = 0;
  do {
    if (*(char *)(iVar5 + -0x7f6d6a88) != '\0') {
      iVar1 = FUN_805e5490(param_1);
      iVar2 = FUN_805e5490(iVar4);
      if (iVar1 == iVar2) {
        uVar3 = FUN_805e5490(param_1);
        iVar1 = FUN_804055f8(param_1,iVar4,uVar3);
        if (iVar1 == 0) {
          return iVar4;
        }
      }
    }
    iVar4 = iVar4 + 0x38;
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x38;
  } while (iVar6 < 0x30);
  return 0;
}


/* 0x800fb954 */

int FUN_800fb954(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = -0x7f6d6a88;
  iVar1 = 0;
  do {
    if (*(char *)(iVar1 + -0x7f6d6a88) != '\0') {
      if (param_1 == 0) {
        return iVar3;
      }
      param_1 = param_1 + -1;
    }
    iVar3 = iVar3 + 0x38;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x38;
  } while (iVar2 < 0x30);
  return 0;
}


/* 0x800fb9a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fb9a8(void)

{
  int iVar1;

  iVar1 = FUN_800ee708(1,0x2c);
  if (iVar1 != 0) {
    FUN_800ef498(0x80929570,iVar1);
    *(undefined4 *)(iVar1 + 8) = 0x5f4f706e;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    _DAT_8092956c = _DAT_8092956c + 0x2c;
  }
  return iVar1;
}


/* 0x800fba20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fba20(int param_1)

{
  FUN_800ef598(0x80929570,param_1);
  if (*(int *)(param_1 + 0x10) == 1) {
    FUN_800faccc(param_1,0);
  }
  FUN_805e5050(param_1,0,0x2c);
  FUN_805f84f8(param_1);
  _DAT_8092956c = _DAT_8092956c + -0x2c;
  return;
}


/* 0x800fba9c */

void FUN_800fba9c(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(0x80929570);
  while (iVar2 = 0xa48, iVar1 != 0) {
    iVar2 = FUN_800ef568(0x80929570,iVar1);
    FUN_800fba20(iVar1);
    iVar1 = iVar2;
  }
  do {
    *(undefined4 *)(&DAT_8092958c + iVar2) = 0;
    iVar2 = iVar2 + -0x38;
  } while (-1 < iVar2);
  return;
}


/* 0x800fbb10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fbb10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0;
  do {
    if (((*(char *)(iVar2 + -0x7f6d6a88) != '\0') && (*(int *)(&DAT_8092958c + iVar2) == 0)) &&
       ((*(int *)(&DAT_80929594 + iVar2) == 5 || (*(int *)(&DAT_80929594 + iVar2) == 6)))) {
      while (iVar1 = FUN_800ef4f0(iVar2 + -0x7f6d6a5c), iVar1 != 0) {
        _DAT_8092956c = (_DAT_8092956c + -0x10) - *(int *)(iVar1 + 8);
        FUN_805f84f8();
        _DAT_80929568 = _DAT_80929568 + -1;
      }
      _DAT_80929564 = _DAT_80929564 + -1;
      FUN_805e5050(iVar2 + -0x7f6d6a88,0,0x38);
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x38;
  } while (iVar3 < 0x30);
  return;
}


/* 0x800fbc10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fbc10(void)

{
  int iVar1;

  FUN_800fba9c();
  FUN_800fbb10();
  FUN_805e5050(&DAT_80929560,0,0xa98);
  FUN_800ef0e0(0x80929570);
  _DAT_8092956c = 0xa98;
  FUN_805e52d0(0x80929578,&DAT_8072f26c);
  _DAT_80929588 = 0x4000;
  _DAT_80929594 = 1;
  _DAT_80929598 = 0;
  _DAT_8092959c = FUN_80405e80(0);
  _DAT_809295a0 = 0;
  _DAT_809295ac = 0;
  FUN_800ef0e0(0x809295a4);
  _DAT_80929564 = _DAT_80929564 + 1;
  FUN_805e52d0(0x809295b0,s_crash_log_8072f270);
  _DAT_809295c0 = 1;
  _DAT_809295cc = 3;
  _DAT_809295d0 = 0x1610;
  _DAT_809295d4 = FUN_80405e80(0);
  _DAT_809295d8 = 1;
  _DAT_809295e4 = 1;
  FUN_800ef0e0(0x809295dc);
  iVar1 = FUN_800ff860();
  FUN_805e5050(iVar1,0,8);
  FUN_800ef498(0x809295dc,iVar1);
  *(undefined4 *)(iVar1 + 8) = 0x1610;
  _DAT_80929568 = _DAT_80929568 + 1;
  iVar1 = FUN_800ff890();
  _DAT_8092956c = _DAT_8092956c + iVar1;
  _DAT_80929564 = _DAT_80929564 + 1;
  FUN_805e52d0(0x809295e8,s_event_log_8072f27c);
  _DAT_809295f8 = 1;
  _DAT_80929604 = 2;
  _DAT_80929608 = 0x3ae24;
  _DAT_8092960c = FUN_80405e80(0);
  _DAT_80929610 = 1;
  _DAT_8092961c = 1;
  FUN_800ef0e0(0x80929614);
  iVar1 = FUN_80101bd0();
  FUN_805e5050(iVar1,0,8);
  FUN_800ef498(0x80929614,iVar1);
  *(undefined4 *)(iVar1 + 8) = 0x3ae24;
  _DAT_80929568 = _DAT_80929568 + 1;
  iVar1 = FUN_80101df4();
  _DAT_8092956c = _DAT_8092956c + iVar1;
  _DAT_80929564 = _DAT_80929564 + 1;
  FUN_805e52d0(0x80929620,s_crash_dat_8072f288);
  _DAT_80929630 = 4;
  _DAT_8092963c = 4;
  _DAT_80929640 = 0;
  _DAT_80929644 = FUN_80405e80(0);
  _DAT_80929648 = 1;
  _DAT_80929654 = 1;
  FUN_800ef0e0(0x8092964c);
  iVar1 = FUN_80101030();
  FUN_805e5050(iVar1,0,8);
  FUN_800ef498(0x8092964c,iVar1);
  _DAT_80929640 = *(undefined4 *)(iVar1 + 0xc360);
  *(undefined4 *)(iVar1 + 8) = 0xc360;
  _DAT_80929568 = _DAT_80929568 + 1;
  iVar1 = FUN_80101060();
  _DAT_8092956c = _DAT_8092956c + iVar1;
  _DAT_80929564 = _DAT_80929564 + 1;
  return;
}


/* 0x800fbeac */

void FUN_800fbeac(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (*(uint *)(*(int *)(param_1 + 0x1c) + 0x20) < param_2) {
    param_2 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x20);
  }
  iVar1 = FUN_800ef24c(*(int *)(param_1 + 0x1c) + 0x2c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if (param_2 <= (uint)(iVar2 + *(int *)(iVar1 + 8))) break;
    iVar2 = iVar2 + *(int *)(iVar1 + 8);
    iVar1 = FUN_800ef568(*(int *)(param_1 + 0x1c) + 0x2c);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(uint *)(param_1 + 0x24) = param_2 - iVar2;
  *(uint *)(param_1 + 0x18) = param_2;
  return;
}


/* 0x800fbf5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800fbf5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if ((*(int *)(param_1 + 0x1c) == 5) || (*(int *)(param_1 + 0x1c) == 6)) {
    while (iVar1 = FUN_800ef4f0(param_1 + 0x2c), iVar1 != 0) {
      _DAT_8092956c = (_DAT_8092956c + -0x10) - *(int *)(iVar1 + 8);
      FUN_805f84f8();
      _DAT_80929568 = _DAT_80929568 + -1;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar2 = FUN_80405e80(0);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0xd;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x800fc028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fc028(void)

{
  int iVar1;

  FUN_801016f4();
  FUN_800ff8b8();
  FUN_80101e20();
  FUN_800fbc10();
  _DAT_8092a008 = FUN_800f2a70(s_ramFile_8072f294);
  iVar1 = FUN_805f5fac(FUN_800fc128,FUN_800fc14c,FUN_800fc248,FUN_800fc610,FUN_800fc71c,FUN_800fc944
                       ,FUN_800fcc34);
  if (iVar1 < 0) {
    FUN_800edcbc(s_ramfs_c_8072f29c,0x71e,0x101,s_ASSERT0__failed_8072f2a4);
  }
  iVar1 = FUN_805f628c(0x80929ff8,s__ramfs__8072eea0,iVar1);
  if (iVar1 != 0) {
    FUN_800edcbc(s_ramfs_c_8072f2b8,0x725,0x101,s_ASSERT0__failed_8072f2c0);
  }
  FUN_80103874();
  return;
}


/* 0x800fc128 */

void FUN_800fc128(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_800fc248(param_1,param_2,param_3 | 0x600,0);
  return;
}


/* 0x800fc14c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fc14c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar1 = FUN_805e5490(param_2);
  if (0xf < uVar1) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x1a;
    return -1;
  }
  FUN_800f2c5c(_DAT_8092a008);
  iVar3 = FUN_800fb888(param_2);
  if (iVar3 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar5 = 2;
  }
  else {
    if (*(int *)(iVar3 + 0x14) == 0) {
      iVar4 = FUN_800fbf5c(iVar3);
      if (iVar4 == 0) {
        _DAT_80929564 = _DAT_80929564 + -1;
        FUN_805e5050(iVar3,0,0x38);
      }
      goto LAB_800fc21c;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar5 = 0xd;
  }
  *puVar2 = uVar5;
  iVar4 = -1;
LAB_800fc21c:
  FUN_800f2cd4(_DAT_8092a008);
  return iVar4;
}


/* 0x800fc248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fc248(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = 0;
  FUN_800f2c5c(_DAT_8092a008);
  iVar1 = FUN_805e5490(param_2);
  if ((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(param_2,&DAT_8072f2d4), iVar1 == 0)) {
    if (((_DAT_80929588 & 0x1000) == 0) || ((param_3 & 3) == 0)) {
      uVar4 = 0x4000;
      if (((param_3 & 2) == 0) && (uVar4 = 0x1000, (param_3 & 1) != 0)) {
        uVar4 = 0x2000;
      }
      iVar7 = FUN_800fb9a8();
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 0xc) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(undefined4 *)(iVar7 + 0x18) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0;
        *(undefined4 *)(iVar7 + 0x1c) = 0x80929578;
        _DAT_8092958c = _DAT_8092958c + 1;
        _DAT_80929560 = _DAT_80929560 + 1;
        _DAT_80929590 = uVar4;
        goto LAB_800fc5d8;
      }
      goto LAB_800fc5c4;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0xd;
  }
  else {
    uVar3 = FUN_805e5490(param_2);
    if (uVar3 < 0x10) {
      iVar1 = FUN_800fb888(param_2);
      if (iVar1 == 0) {
        uVar3 = param_3 & 0x203;
        if (((param_3 & 3) == 0) || (iVar6 = 0, (param_3 & 0x200) == 0)) {
          puVar2 = (undefined4 *)FUN_805f2470();
          uVar4 = 2;
        }
        else {
          iVar5 = 0;
          do {
            iVar6 = iVar6 + 1;
            if (*(char *)(iVar5 + -0x7f6d6a88) == '\0') {
              iVar1 = iVar5 + -0x7f6d6a88;
              break;
            }
            iVar5 = iVar5 + 0x38;
          } while (iVar6 < 0x30);
          if (iVar1 != 0) {
            FUN_805e52d0(iVar1,param_2);
            uVar4 = 5;
            *(undefined4 *)(iVar1 + 0x10) = 4;
            *(undefined4 *)(iVar1 + 0x14) = 0;
            *(undefined4 *)(iVar1 + 0x18) = 0;
            if ((param_4 & 0xf000) == 0xa000) {
              uVar4 = 6;
            }
            *(undefined4 *)(iVar1 + 0x1c) = uVar4;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            uVar4 = FUN_80405e80(0);
            *(undefined4 *)(iVar1 + 0x24) = uVar4;
            *(undefined4 *)(iVar1 + 0x28) = 0;
            *(undefined4 *)(iVar1 + 0x34) = 0;
            FUN_800ef0e0(iVar1 + 0x2c);
            _DAT_80929564 = _DAT_80929564 + 1;
            goto LAB_800fc4f8;
          }
          puVar2 = (undefined4 *)FUN_805f2470(0);
          uVar4 = 0x17;
        }
        goto LAB_800fc4ec;
      }
      if (*(int *)(iVar1 + 0x1c) == 6) {
        iVar1 = FUN_800ef24c(iVar1 + 0x2c);
        FUN_804087d0(param_2,iVar1 + 0xc,0x100);
        iVar7 = -2;
        goto LAB_800fc5d8;
      }
      uVar3 = param_3 & 0x40b;
      if (*(int *)(iVar1 + 0x14) == 0) {
        if (((param_3 & 3) != 0) && (*(int *)(iVar1 + 0x10) == 1)) {
          puVar2 = (undefined4 *)FUN_805f2470();
          uVar4 = 0xd;
LAB_800fc4ec:
          *puVar2 = uVar4;
          iVar7 = -1;
        }
      }
      else if ((uVar3 != 0) || (*(int *)(iVar1 + 0x18) != 1)) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar4 = 0xd;
        goto LAB_800fc4ec;
      }
LAB_800fc4f8:
      if (iVar7 == -1) goto LAB_800fc5d8;
      iVar7 = FUN_800fb9a8();
      if (iVar7 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        uVar4 = 4;
        if (((uVar3 & 2) == 0) && (uVar4 = 2, (uVar3 & 1) == 0)) {
          uVar4 = 1;
        }
        *(undefined4 *)(iVar1 + 0x18) = uVar4;
        if ((((uVar3 & 0x400) != 0) && ((uVar3 & 3) != 0)) &&
           (iVar6 = FUN_800fbf5c(iVar1), iVar6 != 0)) {
          *(undefined4 *)(iVar1 + 0x20) = 0;
        }
        *(undefined4 *)(iVar7 + 0xc) = 1;
        *(undefined4 *)(iVar7 + 0x18) = 0;
        uVar4 = FUN_800ef24c(iVar1 + 0x2c);
        *(undefined4 *)(iVar7 + 0x20) = uVar4;
        *(undefined4 *)(iVar7 + 0x24) = 0;
        *(int *)(iVar7 + 0x1c) = iVar1;
        _DAT_80929560 = _DAT_80929560 + 1;
        if (((uVar3 & 8) != 0) && ((uVar3 & 3) != 0)) {
          FUN_800fbeac(iVar7,*(undefined4 *)(iVar1 + 0x20));
        }
        goto LAB_800fc5d8;
      }
LAB_800fc5c4:
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar4 = 0xc;
    }
    else {
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar4 = 0x1a;
    }
  }
  *puVar2 = uVar4;
  iVar7 = -1;
LAB_800fc5d8:
  FUN_800f2cd4(_DAT_8092a008);
  return iVar7;
}


/* 0x800fc610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800fc610(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [16];

  bVar1 = false;
  FUN_800f2c5c(_DAT_8092a008);
  if (*(int *)(param_1 + 8) == 0x5f4f706e) {
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 6) != 0) {
      uVar2 = FUN_80405e80(0);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24) = uVar2;
    }
    *(int *)(*(int *)(param_1 + 0x1c) + 0x14) = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + -1;
    _DAT_80929560 = _DAT_80929560 + -1;
    bVar1 = (*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 0x10) != 0;
    if (bVar1) {
      FUN_805e52d0(auStack_20,*(undefined4 *)(param_1 + 0x1c));
    }
    FUN_800fba20(param_1);
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 9;
  }
  FUN_800f2cd4(_DAT_8092a008);
  uVar2 = 0;
  if (bVar1) {
    uVar2 = FUN_800fc14c(0,auStack_20);
  }
  return uVar2;
}


/* 0x800fc71c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800fc71c(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar10 = 0;
  FUN_800f2c5c(_DAT_8092a008);
  if (*(int *)(param_1 + 8) == 0x5f4f706e) {
    iVar6 = *(int *)(param_1 + 0x1c);
    if ((*(uint *)(iVar6 + 0x18) & 5) == 0) {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xd;
    }
    else {
      if (*(int *)(param_1 + 0x28) == 0) {
        if (*(int *)(param_1 + 0xc) == 1) {
          bVar2 = param_3 != 0;
          if (param_3 <= (uint)(*(int *)(iVar6 + 0x20) - *(int *)(param_1 + 0x18)))
          goto LAB_800fc860;
          param_3 = *(int *)(iVar6 + 0x20) - *(int *)(param_1 + 0x18);
          do {
            bVar2 = uVar10 < param_3;
LAB_800fc860:
            if (!bVar2) goto LAB_800fc868;
            if (*(int *)(param_1 + 0x24) == *(int *)(*(int *)(param_1 + 0x20) + 8)) {
              iVar6 = FUN_800ef568(*(int *)(param_1 + 0x1c) + 0x2c,*(undefined4 *)(param_1 + 0x20));
              if (iVar6 == 0) goto LAB_800fc868;
              *(int *)(param_1 + 0x20) = iVar6;
              *(undefined4 *)(param_1 + 0x24) = 0;
            }
            puVar7 = (undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) + 0xc);
            uVar8 = *(int *)(*(int *)(param_1 + 0x20) + 8) - *(int *)(param_1 + 0x24);
            uVar9 = param_3 - uVar10;
            if (uVar8 < param_3 - uVar10) {
              uVar9 = uVar8;
            }
            if (uVar9 != 0) {
              puVar4 = param_2;
              do {
                uVar1 = *puVar7;
                puVar7 = puVar7 + 1;
                *puVar4 = uVar1;
                puVar4 = puVar4 + 1;
              } while (puVar4 < param_2 + uVar9);
            }
            param_2 = param_2 + uVar9;
            uVar10 = uVar10 + uVar9;
            *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar9;
          } while( true );
        }
        if (*(int *)(iVar6 + 0x1c) == 3) {
          uVar10 = FUN_800fffd4(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
        }
        else if (*(int *)(iVar6 + 0x1c) == 2) {
          uVar10 = FUN_80102218(*(undefined4 *)(param_1 + 0x18),param_2,param_3);
        }
        if (uVar10 == 0) goto LAB_800fc910;
        iVar6 = *(int *)(param_1 + 0x18) + 1;
        goto LAB_800fc8d0;
      }
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xe;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 9;
  }
  *puVar3 = uVar5;
  uVar10 = 0xffffffff;
  goto LAB_800fc910;
LAB_800fc868:
  iVar6 = *(int *)(param_1 + 0x18) + uVar10;
LAB_800fc8d0:
  *(int *)(param_1 + 0x18) = iVar6;
LAB_800fc910:
  FUN_800f2cd4(_DAT_8092a008);
  return uVar10;
}


/* 0x800fc944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800fc944(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar7 = 0;
  iVar8 = 0;
  FUN_800f2c5c(_DAT_8092a008);
  if (*(int *)(param_1 + 8) == 0x5f4f706e) {
    if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 6) == 0) {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0xd;
    }
    else {
      if (*(int *)(param_1 + 0x28) == 0) {
        if ((*(int *)(param_1 + 0xc) == 1) && (param_3 != 0)) {
          do {
            iVar5 = *(int *)(param_1 + 0x20);
            if (iVar5 == 0) {
LAB_800fca2c:
              iVar5 = FUN_805f7610(1,0x410);
              if (iVar5 == 0) {
                puVar1 = (undefined4 *)FUN_805f2470();
                *puVar1 = 0x1c;
                break;
              }
              *(undefined4 *)(iVar5 + 8) = 0x400;
              _DAT_8092956c = _DAT_8092956c + 0x10 + *(int *)(iVar5 + 8);
              _DAT_80929568 = _DAT_80929568 + 1;
              FUN_800ef498(*(int *)(param_1 + 0x1c) + 0x2c,iVar5);
              *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34) = 0;
              *(int *)(*(int *)(param_1 + 0x1c) + 0x28) =
                   *(int *)(*(int *)(param_1 + 0x1c) + 0x28) + 1;
              *(int *)(param_1 + 0x20) = iVar5;
              *(undefined4 *)(param_1 + 0x24) = 0;
            }
            else {
              if (*(int *)(param_1 + 0x24) == *(int *)(*(int *)(param_1 + 0x20) + 8)) {
                iVar5 = FUN_800ef568(*(int *)(param_1 + 0x1c) + 0x2c,*(undefined4 *)(param_1 + 0x20)
                                    );
                if (iVar5 == 0) goto LAB_800fca2c;
                *(int *)(param_1 + 0x20) = iVar5;
                *(undefined4 *)(param_1 + 0x24) = 0;
              }
              if (iVar5 == 0) goto LAB_800fca2c;
            }
            puVar3 = (undefined1 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) + 0xc);
            uVar4 = *(int *)(*(int *)(param_1 + 0x20) + 8) - *(int *)(param_1 + 0x24);
            uVar6 = param_3 - uVar7;
            if (uVar4 < param_3 - uVar7) {
              uVar6 = uVar4;
            }
            uVar4 = 0;
            if (uVar6 != 0) {
              do {
                iVar5 = iVar8 + uVar4;
                uVar4 = uVar4 + 1;
                *puVar3 = *(undefined1 *)(param_2 + iVar5);
                puVar3 = puVar3 + 1;
              } while (uVar4 < uVar6);
            }
            iVar8 = iVar8 + uVar6;
            uVar7 = uVar7 + uVar6;
            *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar6;
          } while (uVar7 < param_3);
        }
        iVar8 = *(int *)(param_1 + 0x10);
        uVar6 = 0;
        if (iVar8 == 1) {
          iVar8 = FUN_800fad84(param_1,param_2,uVar7);
LAB_800fcb74:
          if (iVar8 == -1) {
            uVar7 = 0;
            uVar6 = 0xffffffff;
          }
        }
        else if ((iVar8 != 0) && (iVar8 == 2)) {
          iVar8 = FUN_800fb008(param_1,param_2,uVar7);
          goto LAB_800fcb74;
        }
        if (uVar7 != 0) {
          *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar7;
          uVar6 = uVar7;
          if (*(uint *)(*(int *)(param_1 + 0x1c) + 0x20) < *(uint *)(param_1 + 0x18)) {
            *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = *(undefined4 *)(param_1 + 0x18);
          }
        }
        goto LAB_800fcbf4;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0xe;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 9;
  }
  *puVar1 = uVar2;
  uVar6 = 0xffffffff;
LAB_800fcbf4:
  FUN_800f2cd4(_DAT_8092a008);
  return uVar6;
}


/* 0x800fcc34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fcc34(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_58 [14];
  undefined2 local_4a;
  short local_46;
  short local_42;
  undefined1 auStack_30 [24];

  iVar6 = 0;
  FUN_800f2c5c(_DAT_8092a008);
  if (*(int *)(param_1 + 8) != 0x5f4f706e) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 9;
    goto LAB_800fd3d0;
  }
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 1) {
    switch(param_2) {
    case 5:
      if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 0x1000) == 0) {
        FUN_800fbc10();
        break;
      }
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xd;
      goto LAB_800fd3d0;
    default:
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0x16;
      goto LAB_800fd3d0;
    case 9:
      iVar2 = FUN_800fb954(*param_3);
      if (iVar2 == 0) {
        *(undefined1 *)(param_3 + 1) = 0;
        iVar6 = -1;
      }
      else {
        FUN_805e5570(param_3 + 1,iVar2,0x100);
        *(undefined1 *)((int)param_3 + 0x103) = 0;
        if (*(int *)(iVar2 + 0x1c) == 1) {
          iVar1 = _DAT_8092956c;
        }
        else {
          iVar1 = *(int *)(iVar2 + 0x20);
        }
        param_3[0x41] = iVar1;
        FUN_8040614c(iVar2 + 0x24,auStack_58);
        *(undefined2 *)(param_3 + 0x42) = local_4a;
        *(short *)((int)param_3 + 0x10a) = local_46 + 1;
        *(short *)(param_3 + 0x43) = local_42 + 0x76c;
      }
      break;
    case 0x1e:
    case 0x29:
      *param_3 = 0;
      break;
    case 0x25:
      iVar2 = FUN_800fb954(param_3[1]);
      param_3[1] = param_3[1] + 1;
      if (iVar2 == 0) {
        *(undefined1 *)(param_3 + 2) = 0;
        iVar6 = -1;
      }
      else {
        FUN_805e5570(param_3 + 2,iVar2,99);
        *(undefined1 *)((int)param_3 + 0x6b) = 0;
      }
      break;
    case 0x26:
      FUN_805e5050(param_3,0,0x48);
      param_3[5] = _DAT_8092956c;
      param_3[10] = _DAT_80929568;
      param_3[9] = 0x410;
      iVar2 = FUN_80405e80(0);
      param_3[8] = iVar2;
      param_3[7] = param_3[8];
      param_3[6] = param_3[7];
      *(undefined2 *)(param_3 + 2) = 0x41ff;
      break;
    case 0x2e:
      FUN_805e5050(param_3,0,0x40);
      *param_3 = 1;
      param_3[1] = _DAT_8092956c;
      param_3[2] = _DAT_80929568;
      param_3[3] = 0;
      param_3[4] = 0;
      param_3[5] = _DAT_80929564;
      param_3[6] = 0x30 - param_3[5];
      param_3[7] = 0;
      param_3[8] = 1;
      break;
    case 0x3c:
      iVar6 = FUN_800fc248(0x80929ff8,*param_3,0,0);
      if (iVar6 == -2) {
        iVar6 = FUN_805e5490(*param_3);
        iVar6 = iVar6 + 1;
        break;
      }
      if (iVar6 == -1) {
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar5 = 5;
      }
      else {
        FUN_800fc610();
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar5 = 0x16;
      }
      goto LAB_800fd3d0;
    }
    goto LAB_800fd3d8;
  }
  switch(param_2) {
  case 0:
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x18) = 0;
    break;
  case 1:
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar2 + 0x1c) == 3) {
        iVar2 = FUN_800ffe98(*(undefined4 *)(param_1 + 0x18));
        *param_3 = iVar2;
        break;
      }
      if (*(int *)(iVar2 + 0x1c) == 2) {
        iVar2 = FUN_80102020(*(undefined4 *)(param_1 + 0x18));
        *param_3 = iVar2;
        break;
      }
      iVar2 = *(int *)(iVar2 + 0x20);
    }
    *param_3 = iVar2 - *(int *)(param_1 + 0x18);
    break;
  default:
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 0x16;
    goto LAB_800fd3d0;
  case 7:
    if ((-1 < (int)param_3) &&
       (((*(int *)(*(int *)(param_1 + 0x1c) + 0x18) == 1 || (*(int *)(param_1 + 0xc) != 1)) ||
        (param_3 <= *(int **)(*(int *)(param_1 + 0x1c) + 0x20))))) {
      if ((*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 3) ||
         (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) != 2)) {
        FUN_800fbeac(param_1,param_3);
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_80102140(param_3);
        if (-1 < iVar6) {
          *(int *)(param_1 + 0x18) = iVar6;
          iVar6 = 0;
        }
      }
      break;
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 0x16;
    goto LAB_800fd3d0;
  case 8:
    iVar6 = *(int *)(param_1 + 0x18);
    break;
  case 10:
    uVar4 = FUN_805e5490((int)param_3 + 7);
    if (uVar4 < 0x10) {
      FUN_805e52d0(*(undefined4 *)(param_1 + 0x1c),(int)param_3 + 7);
      break;
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 0x1a;
    goto LAB_800fd3d0;
  case 0x24:
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((*(uint *)(iVar2 + 0x18) & 6) == 0) {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xd;
    }
    else {
      if (param_3 == (int *)0x0) {
        if ((*(int *)(iVar2 + 0x34) != 1) && (*(int *)(iVar2 + 0x28) != 1)) {
          param_3 = *(int **)(iVar2 + 0x20);
        }
        if (param_3 == (int *)0x0) break;
      }
      if (param_3 < *(int **)(*(int *)(param_1 + 0x1c) + 0x20)) {
        puVar3 = (undefined4 *)FUN_805f2470(1);
        uVar5 = 0x16;
      }
      else {
        iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
        iVar2 = FUN_805f7610(1,param_3 + 4);
        if (iVar2 != 0) {
          if (iVar6 != 0) {
            *(undefined4 *)(param_1 + 0x18) = 0;
            FUN_800fc71c(param_1,iVar2 + 0xc,iVar6);
            *(undefined4 *)(param_1 + 0x18) = 0;
            FUN_800fbf5c(*(undefined4 *)(param_1 + 0x1c));
          }
          FUN_800ef498(*(int *)(param_1 + 0x1c) + 0x2c,iVar2);
          *(int **)(iVar2 + 8) = param_3;
          _DAT_8092956c = _DAT_8092956c + 0x10 + *(int *)(iVar2 + 8);
          _DAT_80929568 = _DAT_80929568 + 1;
          *(int *)(*(int *)(param_1 + 0x1c) + 0x20) = iVar6;
          uVar5 = FUN_80405e80(0);
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24) = uVar5;
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34) = 1;
          iVar6 = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28) = 1;
          *(int *)(param_1 + 0x20) = iVar2;
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x24) = 0;
          break;
        }
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar5 = 0xc;
      }
    }
    goto LAB_800fd3d0;
  case 0x26:
    FUN_805e5050(param_3,0,0x48);
    param_3[5] = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
    param_3[10] = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
    if (param_3[10] == 0) {
      param_3[9] = 0;
    }
    else {
      param_3[9] = *(int *)(*(int *)(param_1 + 0x20) + 8);
    }
    param_3[8] = *(int *)(*(int *)(param_1 + 0x1c) + 0x24);
    param_3[7] = param_3[8];
    param_3[6] = param_3[7];
    *(undefined2 *)(param_3 + 2) = 0x61b6;
    break;
  case 0x2b:
    *param_3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
    iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
    break;
  case 0x40:
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 3) {
      uVar5 = FUN_800fff3c(0);
      *(undefined4 *)(param_1 + 0x18) = uVar5;
      iVar6 = 0;
    }
    else if (*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) == 2) {
      FUN_80101c00(auStack_30);
      uVar5 = FUN_80102140(0);
      *(undefined4 *)(param_1 + 0x18) = uVar5;
      iVar6 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 1;
      iVar6 = 0;
    }
    break;
  case 0x4b:
    if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 6) != 0) &&
       (*(int *)(*(int *)(param_1 + 0x1c) + 0x28) == 0)) {
      iVar6 = FUN_800faccc(param_1,1);
      break;
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar5 = 0xd;
    goto LAB_800fd3d0;
  case 0x4c:
    *(undefined4 *)(param_1 + 0x10) = 2;
    break;
  case 99:
    iVar2 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar2 + 0x1c) == 5) {
      if ((*(uint *)(iVar2 + 0x18) & 6) != 0) {
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x10;
        break;
      }
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xd;
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      uVar5 = 0xd;
    }
LAB_800fd3d0:
    *puVar3 = uVar5;
    iVar6 = -1;
  }
LAB_800fd3d8:
  FUN_800f2cd4(_DAT_8092a008);
  return iVar6;
}


/* 0x800fd410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fd410(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  FUN_805f2918(s_ramFAT___open_files____ld_8072f2fc,_DAT_80929560);
  FUN_805f2918(s___total_files____ld_8072f31c,_DAT_80929564);
  FUN_805f2918(s___total_blocks____ld_8072f33c,_DAT_80929568);
  iVar2 = 0;
  FUN_805f2918(s___total_memory____ld_8072f35c,_DAT_8092956c);
  FUN_805f2918(&DAT_8072f37c);
  FUN_805f2918(s_filename_file_open_ct_type_size_d_8072f380);
  FUN_805f2918(s__________________________________8072f3d0);
  do {
    if (*(char *)(iVar2 + -0x7f6d6a88) != '\0') {
      uVar1 = 0x2b;
      if (*(int *)(&DAT_809295ac + iVar2) == 0) {
        uVar1 = 0x2d;
      }
      FUN_805f2918(s__16s__04x__04x__2d__4s__7ld__08l_8072f420,iVar2 + -0x7f6d6a88,
                   *(undefined4 *)(&DAT_80929588 + iVar2),*(undefined4 *)(&DAT_80929590 + iVar2),
                   *(undefined4 *)(&DAT_8092958c + iVar2),
                   *(int *)(&DAT_80929594 + iVar2) * 5 + -0x7f8d0d28,
                   *(undefined4 *)(&DAT_80929598 + iVar2),*(undefined4 *)(&DAT_8092959c + iVar2),
                   *(undefined4 *)(&DAT_809295a0 + iVar2),uVar1,*(undefined4 *)(iVar2 + -0x7f6d6a5c)
                  );
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x38;
  } while (iVar3 < 0x30);
  return;
}


/* 0x800fd570 */

uint FUN_800fd570(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar4;
  undefined4 uVar3;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x2c);
  uVar6 = (uint)*(ushort *)(param_1 + 0x2c);
  uVar1 = FUN_80615288(0);
  uVar1 = FUN_804054b0(uVar1);
  iVar2 = FUN_805e5520(uVar1,s_mSess_8072f468,5);
  if ((iVar2 == 0) && (iVar2 = FUN_805e5490(uVar1), iVar2 == 6)) {
    bVar4 = FUN_8015dffc(0);
  }
  else {
    iVar2 = FUN_805e5520(uVar1,&DAT_8072f470,4);
    if ((iVar2 == 0) && (iVar2 = FUN_805e5490(uVar1), iVar2 == 5)) {
      uVar3 = FUN_80614f78();
      uVar5 = 1;
    }
    else {
      iVar2 = FUN_805e5520(uVar1,s_tSftp_8072f478,5);
      if (((iVar2 != 0) || (iVar2 = FUN_805e5490(uVar1), iVar2 != 6)) &&
         ((iVar2 = FUN_805e5520(uVar1,&DAT_8072f480,4), iVar2 != 0 ||
          (iVar2 = FUN_805e5490(uVar1), iVar2 != 5)))) {
        iVar2 = thunk_FUN_805e5124(uVar1,s_swInitTask_8072f488);
        bVar4 = -(iVar2 != 0) & 4;
        goto LAB_800fd6cc;
      }
      uVar3 = FUN_80614f78();
      uVar5 = 3;
    }
    bVar4 = FUN_8009b648(uVar5,uVar3);
  }
LAB_800fd6cc:
  FUN_805f84f8(uVar1);
  if (bVar4 == 1) {
    uVar6 = (uVar6 & 0x38) >> 3;
    uVar7 = (uVar7 & 0x38) >> 3;
  }
  else {
    if (bVar4 < 2) {
      if (bVar4 == 0) {
        uVar6 = (uVar6 & 0x1c0) >> 6;
        uVar7 = (uVar7 & 0x1c0) >> 6;
        goto LAB_800fd738;
      }
    }
    else {
      uVar6 = uVar6 & 7;
      if (bVar4 == 2) {
        uVar7 = uVar7 & 7;
        goto LAB_800fd738;
      }
    }
    uVar7 = 0;
    uVar6 = 0;
  }
LAB_800fd738:
  uVar7 = -(uVar7 & 1) & 1;
  if ((param_2 & 0x200) == 0) {
    if ((param_2 & 3) == 0) {
      if ((uVar6 & 4) == 0) {
        uVar7 = 0;
      }
    }
    else if ((uVar6 & 2) == 0) {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = uVar6 >> 1 & 1;
  }
  return uVar7;
}


/* 0x800fd7b0 */

int * FUN_800fd7b0(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;

  if ((*param_2 == '\0') || (iVar2 = thunk_FUN_805e5124(param_2,&DAT_8072f494), iVar2 == 0)) {
    piVar3 = param_1;
  }
  else {
    piVar3 = (int *)0x0;
    if (((param_1 != (int *)0x0) && (piVar3 = (int *)0x0, param_1[2] != 0)) &&
       (piVar3 = (int *)0x0, param_1[2] != -1)) {
      piVar3 = (int *)param_1[2];
      cVar1 = *param_2;
      pcVar4 = (char *)FUN_805e50d0(param_2 + (cVar1 == '/'),0x2f);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
        pcVar4 = pcVar4 + 1;
      }
      do {
        iVar2 = thunk_FUN_805e5124(param_2 + (cVar1 == '/'),piVar3 + 0x1b);
        if (iVar2 == 0) {
          if (pcVar4 == (char *)0x0) {
            return piVar3;
          }
          if (*pcVar4 != '\0') {
            piVar3 = (int *)FUN_800fd7b0(piVar3,pcVar4);
          }
          pcVar4[-1] = '/';
          return piVar3;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      if (pcVar4 != (char *)0x0) {
        pcVar4[-1] = '/';
      }
      piVar3 = (int *)0x0;
    }
  }
  return piVar3;
}


/* 0x800fd8d8 */

uint FUN_800fd8d8(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  uVar1 = 0;
  if (-1 < (int)param_2) {
    puVar2 = *(uint **)(param_1 + 8);
    if (puVar2 == (uint *)0xffffffff) {
      param_2 = ~param_2;
    }
    else {
      param_2 = param_2 - 1;
      if (param_2 == 0xffffffff) {
        param_2 = 0;
      }
      else {
        do {
          if (puVar2 == (uint *)0x0) {
            param_2 = ~param_2;
            puVar2 = (uint *)0x0;
            goto LAB_800fd918;
          }
          puVar2 = (uint *)*puVar2;
          param_2 = param_2 - 1;
        } while (param_2 != 0xffffffff);
        param_2 = 0;
      }
    }
LAB_800fd918:
    uVar1 = (uint)puVar2 & -(uint)(param_2 == 0);
  }
  return uVar1;
}


/* 0x800fd92c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800fd92c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)0x0;
  if (param_2 == 0) {
    if (_DAT_8092a024 == (undefined4 *)0x0) {
      _DAT_8092a024 = param_1;
      param_1[1] = param_1;
      return 0;
    }
    return 0xffffffff;
  }
  piVar4 = *(int **)(param_2 + 8);
  if (piVar4 == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x14;
LAB_800fda48:
    *puVar1 = uVar3;
    uVar3 = 0xffffffff;
  }
  else {
    param_1[1] = param_2;
    if (piVar4 == (int *)0xffffffff) {
      *(undefined4 **)(param_2 + 8) = param_1;
      return 0;
    }
    if ((*(ushort *)(param_1 + 0xb) & 0xf000) != 0x4000) {
      iVar2 = *piVar4;
      while ((iVar2 != 0 && (*(int *)(*piVar4 + 8) != 0))) {
        iVar2 = *(int *)*piVar4;
        piVar6 = piVar4;
        piVar4 = (int *)*piVar4;
      }
    }
    if (piVar4 != (int *)0x0) {
      do {
        piVar5 = piVar4;
        iVar2 = thunk_FUN_805e5124(piVar5 + 0x1b,param_1 + 0x1b);
        piVar4 = piVar5;
        if (-1 < iVar2) break;
        piVar4 = (int *)*piVar5;
        piVar6 = piVar5;
      } while (piVar4 != (int *)0x0);
      if ((piVar4 != (int *)0x0) &&
         (iVar2 = thunk_FUN_805e5124(piVar4 + 0x1b,param_1 + 0x1b), iVar2 == 0)) {
        puVar1 = (undefined4 *)FUN_805f2470();
        uVar3 = 0x11;
        goto LAB_800fda48;
      }
    }
    if (piVar6 == (int *)0x0) {
      *(undefined4 **)(param_2 + 8) = param_1;
    }
    else {
      *piVar6 = (int)param_1;
    }
    *param_1 = piVar4;
    uVar3 = 0;
    if ((*(ushort *)(param_1 + 0xb) & 0xf000) == 0x4000) {
      *(short *)(param_2 + 0x2e) = *(short *)(param_2 + 0x2e) + 1;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x800fdabc */

undefined4 FUN_800fdabc(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_1[2] == 0) || (uVar1 = 0xffffffff, param_1[2] == -1)) {
    piVar2 = *(int **)(param_1[1] + 8);
    uVar1 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      do {
        if ((int *)*piVar2 == param_1) break;
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      uVar1 = 0xffffffff;
      if (piVar2 != (int *)0x0) {
        if ((int *)*piVar2 == param_1) {
          *piVar2 = *param_1;
          FUN_805f84f8();
          uVar1 = 0;
        }
        else {
          uVar1 = 0xffffffff;
        }
      }
    }
  }
  return uVar1;
}


/* 0x800fdb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fdb40(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 uVar7;
  ushort uVar8;
  undefined1 local_98;
  undefined1 auStack_97 [127];

  local_98 = DAT_8072f498;
  FUN_805e5050(auStack_97,0,0x7f);
  iVar1 = FUN_805e5490(param_1);
  if (*(char *)(param_1 + iVar1) == '/') {
    iVar1 = FUN_805e5490(param_1);
    *(undefined1 *)(param_1 + iVar1) = 0;
  }
  iVar1 = FUN_800fd7b0(_DAT_8092a024,param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x11;
    return 0;
  }
  puVar3 = (undefined1 *)FUN_805e5680(param_1,0x2f);
  if (puVar3 == (undefined1 *)0x0) {
    iVar1 = 0;
    puVar3 = &local_98;
  }
  else {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar1 = FUN_800fd7b0(_DAT_8092a024,param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 2;
      return 0;
    }
    iVar4 = FUN_800fd570(iVar1,0x200);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0xd;
      return 0;
    }
  }
  iVar4 = FUN_805f84d4(0xc0);
  if (iVar4 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x1c;
  }
  else {
    FUN_805e5050(iVar4,0,0xc0);
    FUN_805e5570(iVar4 + 0x6c,puVar3,0x21);
    uVar8 = param_2 & 0x4000;
    *(uint *)(iVar4 + 8) = -(uint)(uVar8 != 0);
    _DAT_8092a028 = _DAT_8092a028 + 1;
    *(int *)(iVar4 + 0x28) = _DAT_8092a028;
    *(ushort *)(iVar4 + 0x2c) = param_2;
    uVar7 = 1;
    if (uVar8 != 0) {
      uVar7 = 2;
    }
    *(undefined2 *)(iVar4 + 0x2e) = uVar7;
    uVar5 = FUN_805e6fe0(0);
    *(undefined4 *)(iVar4 + 0x3c) = uVar5;
    uVar5 = FUN_805e6fe0(0);
    *(undefined4 *)(iVar4 + 0x40) = uVar5;
    uVar5 = FUN_805e6fe0(0);
    *(undefined4 *)(iVar4 + 0x44) = uVar5;
    uVar6 = *(uint *)(iVar4 + 0x14);
    if (uVar8 != 0) {
      uVar6 = uVar6 | 0x80;
    }
    *(uint *)(iVar4 + 0x14) = uVar6;
    FUN_800ef0e0(iVar4 + 0x1c);
    FUN_800fd92c(iVar4,iVar1);
  }
  return iVar4;
}


/* 0x800fdd60 */

int FUN_800fdd60(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x34);
    *(undefined4 *)(iVar1 + 8) = 0x5f566c64;
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(iVar1 + 0x14) = param_1;
    FUN_800ef11c(param_1 + 0x1c,iVar1);
  }
  return iVar1;
}


/* 0x800fddf0 */

void FUN_800fddf0(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) == 0x5f566c64)) {
    FUN_800ef338(*(int *)(param_1 + 0x14) + 0x1c,param_1);
    FUN_805e5050(param_1,0,0x34);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x800fde54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fde54(undefined4 param_1,char *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char local_228 [32];
  undefined1 auStack_208 [240];
  undefined1 auStack_118 [240];

  iVar5 = 0;
  uVar7 = 0;
  iVar8 = 0;
  iVar6 = 0;
  if ((param_2 == (char *)0x0) || (iVar1 = FUN_805e5490(param_2), iVar1 == 0)) {
    param_2 = &DAT_8072f49c;
  }
  local_228[0] = '\0';
  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 == 0) {
    iVar5 = FUN_800fd7b0(_DAT_8092a024,param_2);
    if (iVar5 == 0) {
      if ((param_3 & 0x200) == 0) goto LAB_800fe008;
      iVar5 = FUN_800fdb40(param_2,param_4);
      if (iVar5 == 0) {
        iVar6 = -1;
      }
    }
    else {
      iVar1 = FUN_800fd570(iVar5,param_3);
      if ((iVar1 == 0) || ((*(uint *)(iVar5 + 0x14) & 0x20) != 0)) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar3 = 0xd;
        goto LAB_800fe014;
      }
      if ((*(ushort *)(iVar5 + 0x2c) & 0xf000) == 0x4000) {
        uVar7 = 0x10;
      }
      else if ((param_3 & 3) == 0) {
        if ((*(uint *)(iVar5 + 0x14) & 2) == 0) {
          param_2 = local_228;
          if ((*(uint *)(iVar5 + 0x14) & 1) == 0) goto LAB_800fe008;
          FUN_805e5570(param_2,iVar5 + 0x8d,0x19);
          uVar7 = 0x10;
        }
        else {
          FUN_800fb2ac(0,iVar5 + 0x6c,local_228,0,0);
          uVar7 = 0x50;
          param_3 = 0;
          param_4 = 0;
        }
      }
      else {
        param_2 = local_228;
        if (*(char *)(iVar5 + 0xa6) == '\0') {
LAB_800fe008:
          puVar2 = (undefined4 *)FUN_805f2470(param_2);
          uVar3 = 2;
          goto LAB_800fe014;
        }
        FUN_805e5570(param_2,iVar5 + 0xa6,0x19);
        param_3 = param_3 | 0x600;
        uVar7 = 0x20;
        *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x20;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x10;
LAB_800fe014:
    iVar6 = -1;
    *puVar2 = uVar3;
  }
  if (local_228[0] != '\0') {
    iVar8 = FUN_805f5214(local_228,param_3,param_4);
    if (iVar8 == -1) {
      if ((uVar7 & 0x10) != 0) {
        iVar8 = 0;
        goto LAB_800fe10c;
      }
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar3 = 2;
    }
    else {
      iVar1 = FUN_805e5520(local_228,s__ramfs_os_pri_8072f4a0,0x19);
      if ((iVar1 == 0) && (iVar1 = FUN_801ba2c8(0), iVar1 == 0)) {
        puVar4 = auStack_208;
      }
      else {
        iVar1 = FUN_805e5520(local_228,s__ramfs_os_sec_8072f4b0,0x19);
        if ((iVar1 != 0) || (iVar1 = FUN_801ba2c8(1), iVar1 != 0)) goto LAB_800fe10c;
        puVar4 = auStack_118;
      }
      FUN_805e5570(puVar4,*(undefined4 *)(_DAT_80969508 + 4),0xf0);
      FUN_800cfcf0(0x27d,puVar4);
      FUN_805f53c4(iVar8);
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar3 = 0xc;
    }
    iVar6 = -1;
    *puVar2 = uVar3;
  }
LAB_800fe10c:
  if (((uVar7 & 0x20) != 0) && (*(int *)(iVar5 + 0x18) != 0)) {
    FUN_805f54a4(iVar8,*(undefined4 *)(iVar5 + 0x18),0);
  }
  if (iVar6 != -1) {
    iVar6 = FUN_800fdd60(iVar5,iVar8);
    if (iVar6 == 0) {
      if (iVar8 != 0) {
        FUN_805f53c4(iVar8);
      }
      iVar6 = -1;
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0xc;
    }
    else {
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + 1;
      FUN_805e5570(iVar6 + 0x18,local_228,0x19);
      *(uint *)(iVar6 + 0x10) = *(uint *)(iVar6 + 0x10) | uVar7;
    }
  }
  FUN_80621a38(_DAT_8092a020);
  return iVar6;
}


/* 0x800fe1ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fe1ec(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  undefined1 auStack_5c [64];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  iVar4 = 0;
  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 == 0) {
    if (((*(uint *)(param_1 + 0x10) & 0x20) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
      if ((*(int *)(param_1 + 0xc) == 0) || ((*(uint *)(param_1 + 0x10) & 3) == 0)) {
        iVar1 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar1 + 0x10) == 0) {
          iVar4 = -1;
        }
        else {
          *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
        }
      }
      else {
        iVar4 = FUN_805f53c4(*(undefined4 *)(param_1 + 0xc));
        if (-1 < iVar4) {
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(int *)(*(int *)(param_1 + 0x14) + 0x10) = *(int *)(*(int *)(param_1 + 0x14) + 0x10) + -1
          ;
        }
      }
    }
    else {
      FUN_805f53c4(*(undefined4 *)(param_1 + 0xc));
      *(int *)(*(int *)(param_1 + 0x14) + 0x10) = *(int *)(*(int *)(param_1 + 0x14) + 0x10) + -1;
      uVar3 = DAT_80796824;
      *(uint *)(*(int *)(param_1 + 0x14) + 0x14) =
           *(uint *)(*(int *)(param_1 + 0x14) + 0x14) & 0xffffffdf;
      iVar1 = FUN_80621c94(uVar3,0);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar3 = 0xd;
        goto LAB_800fe2ac;
      }
      if ((*(uint *)(param_1 + 0x10) & 0x1000) == 0) {
        iVar1 = thunk_FUN_805e5124(*(int *)(param_1 + 0x14) + 0xa6,s__ramfs_os_pri_8072f4c0);
        if (iVar1 != 0) {
          thunk_FUN_805e5124(*(int *)(param_1 + 0x14) + 0xa6,s__ramfs_os_sec_8072f4d0);
        }
      }
      else {
        FUN_805e5050(&local_d0,0,0xbc);
        local_c9 = 1;
        local_cc = 0;
        local_cb = 0;
        local_ca = 0;
        local_d0 = 0;
        local_cf = 0;
        local_ce = 0;
        local_cd = 3;
        FUN_805e5570(auStack_5c,*(int *)(param_1 + 0x14) + 0xa6,0x40);
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc);
        local_1c = (undefined1)((uint)uVar3 >> 0x18);
        local_1b = (undefined1)((uint)uVar3 >> 0x10);
        local_1a = (undefined1)((uint)uVar3 >> 8);
        local_19 = (undefined1)uVar3;
        FUN_801ba1fc(&local_d0);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffefff;
      }
    }
    if ((*(uint *)(param_1 + 0x10) & 0x40) != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffffbf;
      FUN_805f51c0(param_1 + 0x18);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x10;
LAB_800fe2ac:
    *puVar2 = uVar3;
    iVar4 = -1;
  }
  FUN_800fddf0(param_1);
  FUN_80621a38(_DAT_8092a020);
  return iVar4;
}


/* 0x800fe460 */

void FUN_800fe460(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_800fde54(param_1,param_2,param_3 | 0x200,0x81a0);
  return;
}


/* 0x800fe484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800fe484(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x10;
    return 0xffffffff;
  }
  iVar1 = FUN_800fd7b0(_DAT_8092a024,param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 2;
  }
  else {
    if (*(int *)(iVar1 + 0x10) < 1) {
      uVar3 = FUN_800fdabc();
      goto LAB_800fe510;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0xd;
  }
  *puVar2 = uVar3;
  uVar3 = 0xffffffff;
LAB_800fe510:
  FUN_80621a38(_DAT_8092a020);
  return uVar3;
}


/* 0x800fe558 */

undefined4 FUN_800fe558(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 8) == 0x5f566c64) {
    if (((*(uint *)(param_1 + 0x10) & 0x20) == 0) && (*(int *)(param_1 + 0xc) != 0)) {
      uVar2 = FUN_805f546c(*(undefined4 *)(param_1 + 0xc));
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0xd;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 9;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


/* 0x800fe5d4 */

int FUN_800fe5d4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 8) == 0x5f566c64) {
    if (((*(uint *)(param_1 + 0x10) & 0x10) == 0) && (*(int *)(param_1 + 0xc) != 0)) {
      iVar2 = FUN_805f5488(*(undefined4 *)(param_1 + 0xc));
      if (0 < iVar2) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x1000;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0xd;
      iVar2 = -1;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 9;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x800fe68c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800fe68c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  if (*(int *)(param_1 + 8) != 0x5f566c64) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 9;
LAB_800fe6fc:
    *puVar1 = uVar3;
    return -1;
  }
  iVar2 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x10;
    goto LAB_800fe6fc;
  }
  if (param_2 == 0x26) {
    if ((*(int *)(param_1 + 0xc) == 0) || ((*(uint *)(param_1 + 0x10) & 3) == 0)) {
      FUN_805e4eb0(param_3,*(int *)(param_1 + 0x14) + 0x24,0x48);
    }
    else {
      iVar4 = FUN_805f54a4(*(undefined4 *)(param_1 + 0xc),0x26,param_3);
      if (iVar4 != -1) {
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 0x259e9d80;
        *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 0x259e9d80;
        *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 0x259e9d80;
        *(undefined2 *)(param_3 + 8) = *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x2c);
        *(undefined2 *)(param_3 + 10) = *(undefined2 *)(*(int *)(param_1 + 0x14) + 0x2e);
      }
    }
    goto LAB_800fe868;
  }
  if (param_2 < 0x27) {
    if (param_2 == 0x25) {
      *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      iVar2 = FUN_800fd8d8(*(undefined4 *)(param_1 + 0x14));
      if (iVar2 == 0) {
        FUN_805e5050(param_3 + 8,0,100);
        iVar4 = -1;
      }
      else {
        FUN_805e5570(param_3 + 8,iVar2 + 0x6c,100);
      }
      goto LAB_800fe868;
    }
LAB_800fe830:
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar4 = FUN_805f54a4(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
      goto LAB_800fe868;
    }
  }
  else if ((param_2 != 0x2a) && (param_2 != 0x2c)) goto LAB_800fe830;
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0x16;
  iVar4 = -1;
LAB_800fe868:
  FUN_80621a38(_DAT_8092a020);
  return iVar4;
}


/* 0x800fe89c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800fe89c(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 2;
    return 0xffffffff;
  }
  iVar1 = FUN_800fd7b0(_DAT_8092a024,param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 2;
  }
  else {
    iVar3 = FUN_800fd570(iVar1,1);
    if (iVar3 != 0) {
      *(ushort *)(iVar1 + 0x2c) = param_2 | *(ushort *)(iVar1 + 0x2c) & 0xf000;
      goto LAB_800fe940;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 1;
  }
  *puVar2 = uVar4;
  uVar4 = 0xffffffff;
LAB_800fe940:
  FUN_80621a38(_DAT_8092a020);
  return uVar4;
}


/* 0x800fe990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fe990(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 == 0) {
    iVar1 = FUN_800fd7b0(_DAT_8092a024,param_2);
    if (iVar1 != 0) {
      if (param_1 == 0) {
        uVar2 = *(uint *)(iVar1 + 0x14) | 2;
      }
      else {
        FUN_805e5570(iVar1 + 0x8d,param_1,0x19);
        uVar2 = *(uint *)(iVar1 + 0x14) | 1;
      }
      *(uint *)(iVar1 + 0x14) = uVar2;
    }
    FUN_80621a38(_DAT_8092a020);
  }
  return;
}


/* 0x800fea3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800fea3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_80621c94(_DAT_8092a020,120000);
  if (iVar1 == 0) {
    iVar1 = FUN_800fd7b0(_DAT_8092a024,param_2);
    if (iVar1 != 0) {
      FUN_805e5570(iVar1 + 0xa6,param_1,0x19);
      *(undefined4 *)(iVar1 + 0xc) = param_3;
      *(undefined4 *)(iVar1 + 0x18) = param_4;
    }
    FUN_80621a38(_DAT_8092a020);
  }
  return;
}


/* 0x800feae4 */

void FUN_800feae4(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_108 [6];
  undefined1 auStack_102 [250];

  FUN_80408034(auStack_108,0xff,s__pnbfs_cfg__s_8072f4e0,param_1);
  iVar1 = FUN_805f5214(auStack_108,0x200,0x81a4);
  if (0 < iVar1) {
    FUN_805f53c4(iVar1);
    FUN_800fe990(0,auStack_102);
  }
  return;
}


/* 0x800feb40 */

void FUN_800feb40(undefined4 param_1)

{
  undefined1 auStack_108 [256];

  FUN_80408034(auStack_108,0xff,s__pnbfs_cfg__s_8072f4f0,param_1);
  FUN_805f51c0(auStack_108);
  return;
}


/* 0x800feb78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800feb78(void)

{
  int iVar1;

  FUN_805e5050(0x8092a010,0,0x1c);
  _DAT_8092a020 = FUN_80611ff8(0xd);
  if (_DAT_8092a020 != 0) {
    FUN_800f4ddc(_DAT_8092a020,s_pnbfsSem_8072f500,0);
    iVar1 = FUN_805f5fac(FUN_800fe460,FUN_800fe484,FUN_800fde54,FUN_800fe1ec,FUN_800fe558,
                         FUN_800fe5d4,FUN_800fe68c);
    if (iVar1 < 0) {
      FUN_800edcbc(s_pnbfs_c_8072f50c,0x4dd,0x101,s_ASSERT0__failed_8072f514);
    }
    iVar1 = FUN_805f628c(0x8092a010,s__pnbfs_8072f460,iVar1);
    if (iVar1 == 0) {
      FUN_805f5a28(s__pnbfs_8072f460);
      iVar1 = FUN_80621c94(_DAT_8092a020,0);
      if (iVar1 != 0) {
        FUN_800edcbc(s_pnbfs_c_8072f528,0x4ef,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_800fdb40(&DAT_8072f530,0x41ed);
      FUN_80621a38(_DAT_8092a020);
      FUN_806036fc(s__pnbfs_cfg_8072f534);
      FUN_800fe89c(&DAT_8072f540,0x1ed);
      FUN_806036fc(s__pnbfs_flash_8072f548);
      FUN_800fe89c(s__flash_8072f558,0x1c0);
      FUN_806036fc(s__pnbfs_log_8072f560);
      FUN_800fe89c(&DAT_8072f56c,0x1ed);
      FUN_806036fc(s__pnbfs_os_8072f574);
      FUN_806036fc(s__pnbfs_ramfs_8072f580);
      FUN_800fe89c(s__ramfs_8072f590,0x1c0);
      FUN_806036fc(s__pnbfs_ssh_8072f598);
      FUN_806036fc(s__pnbfs_ssh_mgr_keys_8072f5a4);
      FUN_806036fc(s__pnbfs_ssh_oper_keys_8072f5b8);
      iVar1 = FUN_805f5214(s__pnbfs_cfg_running_config_8072f5d0,0x200,0x81a4);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(0,s__cfg_running_config_8072f5ec);
      }
      iVar1 = FUN_805f5214(s__pnbfs_cfg_startup_config_8072f600,0x200,0x81f4);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(0,s__cfg_startup_config_8072f61c);
        FUN_800fea3c(s__ramfs_config_txt_8072f630,s__cfg_startup_config_8072f644,0,0x4c);
      }
      iVar1 = FUN_805f5214(s__pnbfs_log_event_log_8072f658,0x200,0x81a4);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(0,s__log_event_log_8072f670);
      }
      iVar1 = FUN_805f5214(s__pnbfs_log_crash_data_8072f680,0x200,0x81a0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__ramfs_crash_dat_8072f698,s__log_crash_data_8072f6ac);
      }
      iVar1 = FUN_805f5214(s__pnbfs_log_crash_log_8072f6bc,0x200,0x81a0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__ramfs_crash_log_8072f6d4,s__log_crash_log_8072f6e8);
      }
      iVar1 = FUN_805f5214(s__pnbfs_os_primary_8072f6f8,0x200,0x81f0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__getos_primary_8072f70c,s__os_primary_8072f71c);
        FUN_800fea3c(s__ramfs_os_pri_8072f728,s__os_primary_8072f738,0x10,0x4b);
      }
      iVar1 = FUN_805f5214(s__pnbfs_os_secondary_8072f744,0x200,0x81f0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__getos_secondary_8072f758,s__os_secondary_8072f76c);
        FUN_800fea3c(s__ramfs_os_sec_8072f77c,s__os_secondary_8072f78c,0x20,0x4b);
      }
      iVar1 = FUN_805f5214(s__pnbfs_ssh_mgr_keys_authorized_k_8072f79c,0x200,0x81b0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__flash_mgr_auth_keys_8072f7c0,s__ssh_mgr_keys_authorized_keys_8072f7d8);
        FUN_800fea3c(s__ramfs_authorized_keys_8072f7f8,s__ssh_mgr_keys_authorized_keys_8072f810,
                     0x8000,0);
      }
      iVar1 = FUN_805f5214(s__pnbfs_ssh_oper_keys_authorized__8072f830,0x200,0x81b0);
      if (0 < iVar1) {
        FUN_805f53c4(iVar1);
        FUN_800fe990(s__flash_authorized_keys_8072f858,s__ssh_oper_keys_authorized_keys_8072f870);
        FUN_800fea3c(s__ramfs_authorized_keys_8072f890,s__ssh_oper_keys_authorized_keys_8072f8a8,
                     0x4000,0);
      }
    }
  }
  return;
}


/* 0x800ff014 */

void FUN_800ff014(undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined2 local_170;
  short local_16e;
  undefined4 local_164;
  int local_15c [11];
  undefined1 auStack_130 [256];
  undefined1 auStack_30 [16];
  undefined1 local_20 [16];

  if (param_2 == (undefined1 *)0x0) {
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_8072f8c8);
    if (iVar1 != 0) {
      FUN_80408034(auStack_130,0xfe,s__s__s_8072f8cc,param_1,param_2);
      goto LAB_800ff084;
    }
    param_1 = param_2;
  }
  FUN_805e5570(auStack_130,param_1,0xfe);
LAB_800ff084:
  FUN_80408850(local_170,auStack_30);
  iVar1 = FUN_805e6fe0(0);
  if ((uint)(iVar1 - local_15c[0]) < 0xf099c0) {
    uVar2 = FUN_805e5f20(local_15c);
    pcVar3 = s__b__d__H__M_8072f8d4;
  }
  else {
    uVar2 = FUN_805e5f20(local_15c);
    pcVar3 = s__b__d__Y_8072f8e0;
  }
  iVar1 = FUN_805e63c0(local_20,0xd,pcVar3,uVar2);
  if (iVar1 == 0) {
    local_20[0] = 0;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = auStack_130;
  }
  FUN_805f2918(s__s__3d__8lu__s__s_8072f8ec,auStack_30,(int)local_16e,local_164,local_20,param_2);
  return;
}


/* 0x800ff144 */

void FUN_800ff144(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e9670();
  if (iVar1 == 0) {
    iVar1 = FUN_805f5214(param_1,0,0);
    if (iVar1 == -1) {
      FUN_805f2918(s_error__could_not_open___s__8072f904,param_1);
    }
    else {
      FUN_800ff014(param_1,0);
      FUN_805f53c4(iVar1);
    }
  }
  else {
    while (iVar2 = FUN_805e9704(iVar1), iVar2 != 0) {
      FUN_800ff014(param_1,iVar2);
    }
    FUN_805e9748(iVar1);
  }
  return;
}


/* 0x800ff1f4 */

void FUN_800ff1f4(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0 && piVar1 != (int *)0xffffffff) {
    do {
      FUN_805f2918(s__8p__s___s_8072f920,piVar1,param_2,&DAT_8072f92c,0x2c - param_2,piVar1 + 0x1b);
      FUN_800ff1f4(piVar1,param_2 + 3);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0 && piVar1 != (int *)0xffffffff);
  }
  return;
}


/* 0x800ff298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ff298(void)

{
  int iVar1;

  iVar1 = FUN_80621c94(_DAT_8092a020,0);
  if (iVar1 == 0) {
    FUN_800ff1f4(_DAT_8092a024,3);
  }
  FUN_80621a38(_DAT_8092a020);
  return;
}


/* 0x800ff2f0 */

int FUN_800ff2f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8,int param_9,int param_10)

{
  undefined1 auStack_50 [40];

  FUN_805f2cf0(auStack_50,s_call_from__crashTest3_at_0x_lx_8072fab8,FUN_800ff2f0);
  FUN_800edcbc(s_crash_log_c_8072fad8,0x80,0x102,PTR_s_internal_error_8072c904);
  return ((param_1 + param_2 + param_3 + param_4 + param_5 + param_6 + param_7 + param_8) - param_9)
         - param_10;
}


/* 0x800ff3d0 */

int FUN_800ff3d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  undefined1 auStack_50 [40];

  FUN_805f2cf0(auStack_50,s_call_from__crashTest2_at_0x_lx_8072fae4,FUN_800ff3d0);
  FUN_800ff2f0(100,200,300,400,500,600,700,800,900,1000);
  return param_1 + param_2 + param_3 + param_4 + param_5 + param_6 + param_7 + param_8;
}


/* 0x800ff4c0 */

int FUN_800ff4c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  undefined1 auStack_50 [40];

  FUN_805f2cf0(auStack_50,s_call_from__crashTest1_at_0x_lx_8072fb04,FUN_800ff4c0);
  FUN_800ff3d0(10,0x14,0x1e,0x28,0x32,0x3c,0x46,0x50);
  return param_1 + param_2 + param_3 + param_4 + param_5 + param_6 + param_7 + param_8;
}


/* 0x800ff5a0 */

undefined4 FUN_800ff5a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [40];

  uVar5 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_80614f78();
    FUN_80613e10(uVar1);
  }
  switch(param_1) {
  case 1:
    FUN_802cb2d4();
    uVar5 = 0;
    break;
  case 3:
    FUN_805f2cf0(auStack_38,s_call_from_crashTest_at_0x_lx_8072fb30,FUN_800ff5a0);
    FUN_800ff4c0(1,2,3,4,5,6,7,8);
    uVar5 = 0;
    break;
  case 5:
    FUN_8067772c();
    uVar5 = 0;
    break;
  case 6:
    FUN_8067772c();
    uVar5 = 0;
    break;
  case 7:
    FUN_800f2bec();
  case 2:
    FUN_802cb1dc(0);
    FUN_802cb1dc(1);
    FUN_800f2ed4();
    iVar3 = FUN_800eee08(2);
    do {
      do {
        iVar2 = FUN_800eee08(2);
      } while ((uint)(iVar2 - iVar3) < 0xb5);
      FUN_800f2ef4();
      FUN_800edcbc(s_crash_log_c_8072fb24,0xe3,0x102,PTR_s_internal_error_8072c904);
    } while( true );
  default:
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = 0x16;
    uVar5 = 0xffffffff;
    FUN_800edcbc(s_crash_log_c_8072fb50,0x10e,0x102,PTR_s_internal_error_8072c904);
  case 4:
    break;
  case 10:
    do {
      iVar3 = FUN_800e8c14(0);
      uVar5 = 0;
    } while (iVar3 != 0);
    break;
  case 0xb:
    do {
    } while( true );
  }
  return uVar5;
}


/* 0x800ff774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ff774(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_8092a030;
  uVar2 = 4;
  if (*(uint *)(_DAT_8092a030 + 0xa4) < 5) {
    uVar2 = *(undefined4 *)(_DAT_8092a030 + 0xa4);
  }
  *param_1 = uVar2;
  param_1[1] = *(undefined4 *)(iVar1 + 0xa4);
  param_1[2] = 4;
  param_1[3] = 0x554;
  param_1[4] = *(undefined4 *)(iVar1 + 0x1604);
  FUN_805e52d0(param_1 + 5,iVar1 + 0xc);
  FUN_805e52d0(param_1 + 8,_DAT_8092a030 + 0x18);
  FUN_805e52d0(param_1 + 0x12,_DAT_8092a030 + 0x40);
  FUN_805e52d0((int)param_1 + 0x62,_DAT_8092a030 + 0x5c);
  FUN_805e52d0((int)param_1 + 0x6e,_DAT_8092a030 + 0x68);
  FUN_805e52d0((int)param_1 + 0x76,_DAT_8092a030 + 0x70);
  FUN_805e52d0((int)param_1 + 0x9e,_DAT_8092a030 + 0x98);
  return;
}


/* 0x800ff860 */

int FUN_800ff860(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80101030();
  iVar2 = FUN_800ff890();
  return iVar1 - iVar2;
}


/* 0x800ff890 */

int FUN_800ff890(void)

{
  if (DAT_8072fb5c == 0) {
    DAT_8072fb5c = 0x161c;
  }
  return DAT_8072fb5c;
}


/* 0x800ff8b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ff8b8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined1 auStack_60 [80];

  iVar2 = FUN_800ff860();
  _DAT_8092a030 = iVar2 + 0xc;
  if ((*(int *)(iVar2 + 0x14) == -0x1253f4c) && (*(int *)(iVar2 + 0x1618) == 0x1253f4b)) {
    FUN_805e52d0(_DAT_8092a030,s_crashX1_8072fb78);
    FUN_805e5570(_DAT_8092a030 + 0x40,PTR_s_Apr_11_2018_16_26_31_806455c8_0xb_806455e8,0x19);
    *(undefined1 *)(_DAT_8092a030 + 0x59) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x5c,PTR_s_Y_11_52_806455ec_0xe_80645604,0xb);
    *(undefined1 *)(_DAT_8092a030 + 0x67) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x68,PTR_DAT_80645618,7);
    *(undefined1 *)(_DAT_8092a030 + 0x6f) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x70,PTR_s__sw_code_build_cod_806455a0_0x10_806455c4,0x27);
    *(undefined1 *)(_DAT_8092a030 + 0x97) = 0;
    if (((*(int *)(_DAT_8092a030 + 0xa8) != 0) || (*(int *)(_DAT_8092a030 + 0xac) != 0)) ||
       (*(int *)(_DAT_8092a030 + 0xb0) != 0)) {
      FUN_804060b0(_DAT_8092a030 + 0xa8);
      FUN_805e5050(_DAT_8092a030 + 0xa8,0,0xc);
    }
  }
  else {
    FUN_805e5050(iVar2 + 0x18,0,0xa8);
    FUN_805e52d0(_DAT_8092a030,s_crashX1_8072fb60);
    *(undefined4 *)(_DAT_8092a030 + 8) = 0xfedac0b4;
    uVar3 = FUN_80404cc8();
    uVar4 = FUN_80404cec();
    FUN_805f2cf0(auStack_60,s__s__s_8072fb68,uVar3,uVar4);
    FUN_805e5570(_DAT_8092a030 + 0xc,auStack_60,0xb);
    *(undefined1 *)(_DAT_8092a030 + 0x17) = 0;
    uVar3 = FUN_80404cc8();
    uVar4 = FUN_80404d88();
    FUN_805f2cf0(auStack_60,s__s__s_8072fb70,uVar3,uVar4);
    FUN_805e5570(_DAT_8092a030 + 0x18,auStack_60,0x27);
    *(undefined1 *)(_DAT_8092a030 + 0x3f) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x40,PTR_s_Apr_11_2018_16_26_31_806455c8_0xb_806455e8,0x19);
    *(undefined1 *)(_DAT_8092a030 + 0x59) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x5c,PTR_s_Y_11_52_806455ec_0xe_80645604,0xb);
    *(undefined1 *)(_DAT_8092a030 + 0x67) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x68,PTR_DAT_80645618,7);
    *(undefined1 *)(_DAT_8092a030 + 0x6f) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x70,PTR_s__sw_code_build_cod_806455a0_0x10_806455c4,0x27);
    *(undefined1 *)(_DAT_8092a030 + 0x97) = 0;
    FUN_805e5570(_DAT_8092a030 + 0x98,PTR_s_RC32364_8064561c_0xa_80645630,0xb);
    *(undefined1 *)(_DAT_8092a030 + 0xa3) = 0;
    iVar2 = _DAT_8092a030;
    iVar5 = 0;
    *(undefined4 *)(_DAT_8092a030 + 0xa4) = 0;
    *(undefined4 *)(iVar2 + 0x160c) = 0x1253f4b;
    do {
      *(undefined4 *)(iVar2 + 0xb4) = 0;
      *(undefined4 *)(iVar2 + 0xb8) = 0;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x554;
    } while (iVar5 < 4);
    *(undefined4 *)(_DAT_8092a030 + 0x1608) = 0;
  }
  switch(*(undefined4 *)(_DAT_8092a030 + 0x1608)) {
  case 0:
    iVar2 = FUN_800eebdc();
    uVar3 = 6;
    if (iVar2 == 1) break;
  default:
    uVar3 = 4;
    break;
  case 1:
  case 2:
  case 3:
  case 5:
    uVar3 = *(undefined4 *)(_DAT_8092a030 + 0x1608);
  }
  *(undefined4 *)(_DAT_8092a030 + 0x1604) = uVar3;
  *(undefined4 *)(_DAT_8092a030 + 0x1608) = 0;
  FUN_800f4d4c(FUN_8067772c,0x80677740);
  FUN_800f4d4c(s_crashTest_arg__806776b0,s_test_crash_support__arg__1_Bus_E_806776c0);
  FUN_80162440(FUN_8067772c,0x80677740,s_CRASHLogfileshow_80677760,FUN_801008ac);
  if (PTR_s_CRASHLOGTest_8072f930 != (undefined *)0x0) {
    ppuVar6 = &PTR_s_CRASHLOGTest_8072f930;
    iVar2 = 0;
    do {
      FUN_80162348(ppuVar6);
      piVar1 = (int *)((int)&PTR_s_CRASHLOGClear_8072f940 + iVar2);
      ppuVar6 = ppuVar6 + 4;
      iVar2 = iVar2 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x800ffd14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ffd14(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar1 = FUN_800ff860();
  uVar2 = 0;
  if (uVar1 <= _DAT_8092a030) {
    uVar1 = FUN_802cdd34();
    uVar2 = 0;
    if (((_DAT_8092a030 <= uVar1) && (uVar2 = 0, *(int *)(_DAT_8092a030 + 8) == -0x1253f4c)) &&
       (uVar2 = 0, uVar1 = _DAT_8092a030, *(int *)(_DAT_8092a030 + 0x160c) == 0x1253f4b)) {
      do {
        if (*(int *)(uVar1 + 0xb4) != 0) {
          if (*(int *)(uVar1 + 0xb4) != -0x21502153) {
            return 0;
          }
          if (((*(int *)(uVar1 + 0xb8) != 0) && (*(int *)(uVar1 + 0xb8) != -0x4ff40532)) &&
             ((*(int *)(uVar1 + 0xb8) != 0xaa00000 && (*(int *)(uVar1 + 0xb8) != -0x45540532)))) {
            return 0;
          }
          iVar4 = 0;
          uVar3 = uVar1;
          do {
            if (*(char *)(uVar3 + 0xc0) == '\0') break;
            iVar4 = iVar4 + 1;
            uVar3 = uVar1 + iVar4;
          } while (iVar4 < 0x14);
          iVar5 = 0;
          if (iVar4 == 0x14) {
            return 0;
          }
          uVar3 = uVar1;
          do {
            if (*(char *)(uVar3 + 0xd4) == '\0') break;
            iVar5 = iVar5 + 1;
            uVar3 = uVar1 + iVar5;
          } while (iVar5 < 0xa0);
          if (iVar5 == 0xa0) {
            return 0;
          }
        }
        uVar1 = uVar1 + 0x554;
        uVar2 = 1;
      } while ((int)uVar1 < (int)(_DAT_8092a030 + 0x1550));
    }
  }
  return uVar2;
}


/* 0x800ffe70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ffe70(void)

{
  FUN_8040605c(_DAT_8092a030 + 0xa8);
  return;
}


/* 0x800ffe98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ffe98(uint param_1)

{
  int iVar1;

  if ((4 < *(uint *)(_DAT_8092a030 + 0xa4)) || (*(int *)(_DAT_8092a030 + 0xa4) != 0)) {
    iVar1 = -(uint)(param_1 < 4);
    if (*(uint *)(_DAT_8092a030 + 0xa4) < 5) {
      if (param_1 < *(uint *)(_DAT_8092a030 + 0xa4)) goto LAB_800fff04;
    }
    else if (param_1 < 4 != 0) goto LAB_800fff04;
  }
  iVar1 = 0;
LAB_800fff04:
  if (iVar1 == -1) {
    if (*(uint *)(_DAT_8092a030 + 0xa4) < 5) {
      iVar1 = *(int *)(_DAT_8092a030 + 0xa4) - param_1;
    }
    else {
      iVar1 = 4 - param_1;
    }
  }
  return iVar1;
}


/* 0x800fff3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800fff3c(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((*(uint *)(_DAT_8092a030 + 0xa4) < 5) && (*(int *)(_DAT_8092a030 + 0xa4) == 0)) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 2;
  }
  else {
    if (*(uint *)(_DAT_8092a030 + 0xa4) < 5) {
      if (param_1 < *(uint *)(_DAT_8092a030 + 0xa4)) {
        return param_1;
      }
    }
    else if (param_1 < 4) {
      return param_1;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x1d;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


/* 0x800fffd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800fffd4(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;

  iVar2 = FUN_800fff3c();
  uVar5 = 0;
  if (-1 < iVar2) {
    if ((param_3 == 0) || (0x554 < param_3)) {
      param_3 = 0x554;
    }
    puVar3 = (undefined1 *)
             (_DAT_8092a030 + (*(int *)(_DAT_8092a030 + 0xa4) - iVar2 & 3U) * 0x554 + 0xb4);
    uVar5 = param_3;
    if (0 < (int)param_3) {
      puVar4 = param_2 + param_3;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        *param_2 = uVar1;
        param_2 = param_2 + 1;
      } while ((int)param_2 < (int)puVar4);
    }
  }
  return uVar5;
}

