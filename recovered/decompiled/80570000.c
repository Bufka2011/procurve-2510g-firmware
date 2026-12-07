/* Ghidra pseudocode, grouped by entry address. */

/* 0x80570340 */

uint FUN_80570340(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStackX_0 [4];
  uint local_res4;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (param_2 < 6) {
    local_res4 = param_2;
    FUN_805e5050(auStack_30,0,0x14);
    FUN_80572de4(param_1,0x97,auStack_30,0x14cf,1);
    FUN_80572de4(param_1,0x97,auStack_30,0x31e,1);
    FUN_80572de4(param_1,0x97,auStack_30,0x102,1);
    FUN_80573008(param_1,0x97,auStack_30,0x9f1,param_3);
    local_18 = 0xffffffff;
    local_14 = 0xffff;
    FUN_80572cb8(param_1,0x97,auStack_30,0xa18,&local_18);
    uVar1 = FUN_80580048(param_1,auStack_30,local_res4,(uint)auStackX_0 | 4);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8057047c */

int FUN_8057047c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_28 [24];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    iVar1 = -0x10;
  }
  else if (param_2 < 6) {
    iVar1 = FUN_805802f8(param_1,auStack_28,param_2);
    if (-1 < iVar1) {
      FUN_805730d0(param_1,0x97,auStack_28,0x9f1,param_3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x80570520 */

int FUN_80570520(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar5 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar5 + *piVar2 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
    return 0;
  }
  if ((*(uint *)(iVar5 + *piVar2 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0) {
    return 0;
  }
  if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) != 0) {
    return 0;
  }
  iVar5 = FUN_8058b030(param_1,param_2,local_18);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (local_18[0] != 0) {
    if (local_18[0] != 2) {
      return -1;
    }
    uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
    iVar5 = FUN_8059ee6c(param_1,0x387,uVar1,&local_20);
    if (iVar5 < 0) {
      return iVar5;
    }
    FUN_805a06d8(param_1,0x387,&local_20,0xbb,param_3 != 0);
    uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
    uVar4 = 0x387;
    goto LAB_805708c4;
  }
  uVar1 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar1 = 0x2fe;
    }
  }
  uVar1 = FUN_805a09a8(param_1,uVar1,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8057073c;
  }
  else {
LAB_8057073c:
    uVar4 = 0x2fe;
  }
  iVar5 = FUN_8059ee6c(param_1,uVar4,uVar1,&local_20);
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar1 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar1 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar1,&local_20,0xbb,param_3 != 0);
  uVar1 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar1 = 0x2fe;
    }
  }
  uVar1 = FUN_805a09a8(param_1,uVar1,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_805708c4;
  }
  uVar4 = 0x2fe;
LAB_805708c4:
  iVar5 = FUN_8059f22c(param_1,uVar4,uVar1,local_20,local_1c);
  if (-1 < iVar5) {
    iVar5 = 0;
  }
  return iVar5;
}


/* 0x805708f0 */

int FUN_805708f0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [2];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar6 = ((int)uVar3 >> 5) * 4;
  if ((((*(uint *)(iVar6 + *piVar5 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
      ((*(uint *)(iVar6 + *piVar5 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) ||
     ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) != 0)) {
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_8058b030(param_1,param_2,local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_28[0] != 0) {
    if (local_28[0] != 2) {
      return -1;
    }
    uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
    iVar6 = FUN_8059ee6c(param_1,0x387,uVar2,&local_30);
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar2 = 0x387;
    goto LAB_80570b54;
  }
  uVar2 = 0x2fe;
  if (((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) &&
     ((*(uint *)(iVar6 + *piVar5 + 0x120) >> (param_2 & 0x1f) & 1) != 0)) {
    uVar2 = 0x3ee;
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80570ac0;
  }
  else {
LAB_80570ac0:
    uVar4 = 0x2fe;
  }
  iVar6 = FUN_8059ee6c(param_1,uVar4,uVar2,&local_30);
  if (iVar6 < 0) {
    return iVar6;
  }
  uVar2 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar2 = 0x3ee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fe;
    }
  }
LAB_80570b54:
  uVar2 = FUN_805a0050(param_1,uVar2,local_30,local_2c,0xbb);
  *param_3 = uVar2;
  return 0;
}


/* 0x80570b90 */

void FUN_80570b90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_805a09a8(param_1,0x1bb,param_2,0);
  FUN_8059ef3c(param_1,uVar1,param_3);
  return;
}


/* 0x80570be4 */

void FUN_80570be4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_805a09a8(param_1,0x1bb,param_2,0);
  FUN_8059f32c(param_1,uVar1,param_3);
  return;
}


/* 0x80570c38 */

int FUN_80570c38(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = 0;
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) == 0) {
    iVar6 = 0;
    if (-1 < **(int **)(*(int *)(*piVar3 + 0x1132c) + 0x24)) {
      iVar5 = 0;
      do {
        if ((*(char *)(*piVar3 + iVar6 + 0x8bc) != '\0') &&
           ((*(uint *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24)) & 0xc400c13) != 0)) {
          uVar4 = *(undefined4 *)(iVar6 * 4 + *piVar3 + 0x944);
          iVar7 = iVar7 + 1;
          iVar1 = FUN_80570b90(param_1,uVar4,local_30);
          iVar2 = local_30[0];
          if (iVar1 < 0) {
            return iVar1;
          }
          FUN_805a0204(param_1,0x1bb,local_30,0x5d3,param_2 != 0);
          if ((local_30[0] != iVar2) && (iVar2 = FUN_80570be4(param_1,uVar4), iVar2 < 0)) {
            return iVar2;
          }
        }
        iVar5 = iVar5 + 0x10;
        iVar6 = iVar6 + 1;
      } while (-1 < *(int *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24)));
    }
  }
  else {
    iVar7 = 1;
  }
  *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8be8) = param_2 & -(uint)(iVar7 != 0);
  return 0;
}


/* 0x80570e24 */

int FUN_80570e24(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18 [2];

  uVar4 = 0;
  iVar3 = 0;
  if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(char *)(*piVar1 + iVar3 + 0x8bc) != '\0') &&
         ((*(uint *)(iVar2 + *(int *)(*(int *)(*piVar1 + 0x1132c) + 0x24)) & 0xc400c13) != 0)) {
        iVar3 = FUN_80570b90(param_1,*(undefined4 *)(iVar3 * 4 + *piVar1 + 0x944),local_18);
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = FUN_8059fcc4(param_1,0x1bb,local_18[0],0x5d3);
        break;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (-1 < *(int *)(iVar2 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x24)));
  }
  *param_2 = uVar4;
  return 0;
}


/* 0x80571078 */

undefined4 FUN_80571078(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_28 [2];
  undefined1 local_26 [14];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar2 = 0xfffffffd;
  }
  else {
    puVar4 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
    iVar6 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
    FUN_8055d8c4(s__sUnit__d_Driver_Control_Structu_8088d310,param_2,param_1);
    FUN_8055d510(param_1,auStack_28,local_26);
    uVar2 = FUN_8055dc08(param_1);
    FUN_8055d8c4(s__sChip__s_Rev_0x_02x_Driver__s_8088d338,param_2,uVar2,local_26[0],
                 (&PTR_s_BCM5600_C0_80889700)[*(int *)puVar4[0x44cb]]);
    FUN_8055d8c4(s__sFlags_0x_x__8088d358,param_2,*puVar4);
    if ((*puVar4 & 1) != 0) {
      FUN_8055d8c4(s_attached_8088d368);
    }
    if ((*puVar4 & 2) != 0) {
      FUN_8055d8c4(s_initialized_8088d374);
    }
    if ((*puVar4 & 4) != 0) {
      FUN_8055d8c4(s_link_scan_8088d384);
    }
    if ((*puVar4 & 8) != 0) {
      FUN_8055d8c4(s_sl_mode_8088d390);
    }
    if ((*puVar4 & 0x10) != 0) {
      FUN_8055d8c4(s_polled_8088d39c);
    }
    if ((*puVar4 & 0x20) != 0) {
      FUN_8055d8c4(s_urpf_8088d3a4);
    }
    if ((*puVar4 & 0x40) != 0) {
      FUN_8055d8c4(s_ipmc_repl_shared_8088d3ac);
    }
    if (puVar4[0x496] != 0) {
      FUN_8055d8c4(s_rcpu_8088d3c0);
    }
    FUN_8055d8c4(s___board_type_0x_x_8088d3c8,puVar4[0x495]);
    FUN_8055d8c4(&DAT_8088d3dc);
    FUN_8055d8c4(param_2);
    FUN_8055d99c(param_1);
    FUN_8055d8c4(s__sDisabled__reg_flags_0x_x_mem_f_8088d3e0,param_2,puVar4[0x48a],puVar4[0x48b]);
    FUN_8055d8c4(s__sSchanOps__d_GBP__dMB__d_bank_M_8088d40c,param_2,puVar4[0x4df],
                 puVar4[0x48c] >> 0x14,puVar4[0x48d],*(undefined4 *)(iVar6 + 4),puVar4[0x4412]);
    FUN_8055d8c4(s__sCounter__int__dus_per__dus_dma_8088d444,param_2,puVar4[0x44b9],
                 puVar4[0x44bb] - puVar4[0x44ba],puVar4[0x4491]);
    FUN_8055d8c4(s__sTimeout__Schan__d__dus__MIIM___8088d46c,param_2,puVar4[0x4f0],puVar4[0x498],
                 puVar4[0x4f1],puVar4[0x49f]);
    FUN_8055d8c4(s__sIntr__Total__d_Sc__d_ScErr__d_M_8088d498,param_2,puVar4[0x4c9],puVar4[0x4cb],
                 puVar4[0x4ca],puVar4[0x4d9],param_2,puVar4[0x4cc],puVar4[0x4cd],puVar4[0x4ce],
                 puVar4[0x4cf],param_2,puVar4[0x4d0],puVar4[0x4d1],puVar4[0x4d2],puVar4[0x4d3],
                 param_2,puVar4[0x4da],puVar4[0x4db],param_2,puVar4[0x4dc],puVar4[0x4dd],
                 puVar4[0x4de],param_2,puVar4[0x4d4],puVar4[0x4d5],puVar4[0x4d6],puVar4[0x4d7],
                 puVar4[0x4d8]);
    FUN_8055d8c4(s__sError__SDRAM__d_CFAP__d_Fcell__8088d5bc,param_2,puVar4[0x4e1],puVar4[0x4e2],
                 puVar4[0x4e3],puVar4[0x4e4]);
    FUN_8055d8c4(s__sPKT_DMA__dcb_t_d_tpkt__u_tbyt__8088d638,param_2,puVar4[0x4435],puVar4[0x4f9],
                 puVar4[0x4fa],puVar4[0x4f7],puVar4[0x4f8]);
    FUN_8055d8c4(s__sDV__List__max_q__d_cur_q__d_dv_8088d66c,param_2,puVar4[0x4432],puVar4[0x4431],
                 puVar4[0x4433]);
    FUN_8055d8c4(s__sDV__Statistics__allocs__d_free_8088d698,param_2,puVar4[0x4fb],puVar4[0x4fc],
                 puVar4[0x4fd]);
    iVar6 = 0;
    if (0 < (int)puVar4[0x442c]) {
      iVar5 = 0;
      do {
        cVar1 = *(char *)((int)puVar4 + iVar5 + 0x11061);
        if (cVar1 == '\x01') {
          pcVar3 = (char *)0x8088d6d0;
        }
        else if (cVar1 < '\x02') {
          if (cVar1 == '\0') {
            pcVar3 = &DAT_8088d6cc;
          }
          else {
LAB_80571580:
            pcVar3 = s__INVALID__8088d6d8;
          }
        }
        else {
          if (cVar1 != '\x02') goto LAB_80571580;
          pcVar3 = (char *)0x8088d6d4;
        }
        if (*(int *)((int)puVar4 + iVar5 + 0x1106c) == 0) {
          pcVar7 = s_Idle_8088d718;
        }
        else {
          pcVar7 = s_Active_8088d710;
        }
        if ((*(byte *)((int)puVar4 + iVar5 + 0x11062) & 0x10) == 0) {
          pcVar8 = &DAT_8088d72c;
        }
        else {
          pcVar8 = s_default_8088d720;
        }
        if ((*(byte *)((int)puVar4 + iVar5 + 0x11062) & 2) == 0) {
          pcVar9 = s_intr_8088d738;
        }
        else {
          pcVar9 = s_polled_8088d730;
        }
        if ((*(byte *)((int)puVar4 + iVar5 + 0x11062) & 1) == 0) {
          pcVar10 = s_no_mbm_8088d748;
        }
        else {
          pcVar10 = &DAT_8088d740;
        }
        if ((*(byte *)((int)puVar4 + iVar5 + 0x11062) & 4) == 0) {
          pcVar11 = &DAT_8088d75c;
        }
        else {
          pcVar11 = s_tx_drop_8088d750;
        }
        FUN_8055d8c4(s__sdma_ch__d__s__s_Queue__d___p___8088d6e4,param_2,iVar6,pcVar3,pcVar7,
                     *(undefined4 *)((int)puVar4 + iVar5 + 0x11070),
                     *(undefined4 *)((int)puVar4 + iVar5 + 0x11064),pcVar8,pcVar9,pcVar10,pcVar11);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x14;
      } while (iVar6 < (int)puVar4[0x442c]);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805716c4 */

void FUN_805716c4(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined **ppuVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  undefined *puVar17;
  char *pcVar18;
  undefined1 auStack_48 [24];
  undefined2 local_30;
  undefined1 local_2e [14];

  if (param_2 == (int *)0x0) {
    FUN_8055d8c4(s_unit__d__no_driver_attached_8088d760,param_1);
  }
  else {
    FUN_8055d8c4(s_driver__s___s__8088d780,(&PTR_s_BCM5600_C0_80889700)[*param_2],param_2[1]);
    FUN_8055d8c4(s_regsfile__s_8088d790,param_2[2]);
    FUN_8055d8c4(s_pci_identifier_vendor_0x_04x_dev_8088d7a0,*(undefined2 *)(param_2 + 3),
                 *(undefined2 *)((int)param_2 + 0xe),*(undefined1 *)(param_2 + 4));
    FUN_8055d8c4(s_classes_of_service__d_8088d7dc,param_2[5]);
    FUN_8055d8c4(s_maximums_block__d_ports__d_mem_b_8088d7f4,0xf,0x1d,0x40);
    piVar4 = (int *)param_2[9];
    iVar11 = 0;
    if (-1 < *piVar4) {
      iVar5 = 0;
      do {
        uVar1 = FUN_8055e184(*(undefined4 *)(iVar5 + (int)piVar4));
        FUN_8055d8c4(s_blk__d__s_d_schan__d_cmic__d_8088d820,iVar11,uVar1,
                     *(undefined4 *)(iVar5 + param_2[9] + 4),*(undefined4 *)(iVar5 + param_2[9] + 8)
                     ,*(undefined4 *)(iVar5 + param_2[9] + 0xc));
        piVar4 = (int *)param_2[9];
        iVar5 = iVar5 + 0x10;
        iVar11 = iVar11 + 1;
      } while (-1 < *(int *)(iVar5 + (int)piVar4));
    }
    uVar13 = ((uint *)param_2[10])[1];
    iVar11 = 0;
    uVar12 = *(uint *)param_2[10];
    while (-1 < (int)(uVar12 & uVar13)) {
      iVar5 = uVar12 * 0x10;
      if (-1 < (int)uVar12) {
        uVar1 = FUN_8055e12c(*(undefined4 *)(iVar5 + param_2[9]));
        uVar2 = FUN_8055e184(*(undefined4 *)(iVar5 + param_2[9]));
        FUN_8055d8c4(s_port__d__s_blk__d__s_d__d_8088d840,iVar11,uVar1,uVar12,uVar2,
                     *(undefined4 *)(iVar5 + param_2[9] + 4),uVar13);
      }
      iVar11 = iVar11 + 1;
      puVar8 = (uint *)(iVar11 * 8 + param_2[10]);
      uVar13 = puVar8[1];
      uVar12 = *puVar8;
    }
    if (-1 < param_1) {
      iVar11 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      iVar5 = iVar11 + 4;
      FUN_8055d510(param_1,&local_30,local_2e);
      FUN_8055d8c4(s_unit__d__8088d860,param_1);
      FUN_8055d8c4(s_pci_device__04x_rev__02x_8088d86c,local_30,local_2e[0]);
      FUN_8055d8c4(s_driver_type__d___s__group__d___s_8088d88c,*(undefined4 *)(iVar11 + 4),
                   (&PTR_s_BCM5600_C0_80889700)[*(int *)(iVar11 + 4)],*(undefined4 *)(iVar11 + 8),
                   (&PTR_s_BCM5600_80889990)[*(int *)(iVar11 + 8)]);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) == 0) {
        pcVar14 = &DAT_8088d914;
      }
      else {
        pcVar14 = s_firebolt_8088d908;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x2000) == 0) {
        pcVar15 = &DAT_8088d924;
      }
      else {
        pcVar15 = s_helix_8088d91c;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x80000) == 0) {
        pcVar16 = &DAT_8088d938;
      }
      else {
        pcVar16 = s_helix15_8088d92c;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
        puVar17 = &DAT_8088d960;
      }
      else {
        puVar17 = &DAT_8088d958;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        pcVar18 = &DAT_8088d978;
      }
      else {
        pcVar18 = s_xgs3_switch_8088d968;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
        pcVar3 = &DAT_8088d988;
      }
      else {
        pcVar3 = s_xgs_switch_8088d97c;
      }
      FUN_8055d8c4(s_chip__s_s_s_s_s_s_s_s_s_s_s_s_s__8088d8b4,&DAT_8088d8ec,&DAT_8088d8f0,
                   &DAT_8088d8f4,&DAT_8088d8f8,&DAT_8088d8fc,&DAT_8088d900,&DAT_8088d904,pcVar14,
                   &DAT_8088d918,pcVar15,&DAT_8088d928,pcVar16,&DAT_8088d93c,&DAT_8088d940,
                   &DAT_8088d944,&DAT_8088d948,&DAT_8088d94c,&DAT_8088d950,&DAT_8088d954,puVar17,
                   &DAT_8088d964,pcVar18,pcVar3);
      FUN_8055d8c4(s_max_modid__d_8088d98c,*(undefined4 *)(iVar11 + 0x1218));
      FUN_8055d8c4(s_num_ports__d_8088d99c,*(undefined4 *)(iVar11 + 0x10));
      FUN_8055d8c4(s_num_modids__d_8088d9ac,*(undefined4 *)(iVar11 + 0x1214));
      FUN_8055d8c4(s_num_blocks__d_8088d9c0,*(undefined4 *)(iVar11 + 0x14));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x98),*(undefined4 *)(iVar11 + 0x9c),auStack_48)
      ;
      FUN_8055d8c4(s_FE_ports__d__s___d__d__8088d9d4,*(undefined4 *)(iVar11 + 0x8c),uVar1,
                   *(undefined4 *)(iVar11 + 0x90),*(undefined4 *)(iVar11 + 0x94));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x120),*(undefined4 *)(iVar11 + 0x124),
                           auStack_48);
      FUN_8055d8c4(s_GE_ports__d__s___d__d__8088d9f0,*(undefined4 *)(iVar11 + 0x114),uVar1,
                   *(undefined4 *)(iVar11 + 0x118),*(undefined4 *)(iVar11 + 0x11c));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x1a8),*(undefined4 *)(iVar11 + 0x1ac),
                           auStack_48);
      FUN_8055d8c4(s_XE_ports__d__s___d__d__8088da0c,*(undefined4 *)(iVar11 + 0x19c),uVar1,
                   *(undefined4 *)(iVar11 + 0x1a0),*(undefined4 *)(iVar11 + 0x1a4));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x230),*(undefined4 *)(iVar11 + 0x234),
                           auStack_48);
      FUN_8055d8c4(s_HG_ports__d__s___d__d__8088da28,*(undefined4 *)(iVar11 + 0x224),uVar1,
                   *(undefined4 *)(iVar11 + 0x228),*(undefined4 *)(iVar11 + 0x22c));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x340),*(undefined4 *)(iVar11 + 0x344),
                           auStack_48);
      FUN_8055d8c4(s_ST_ports__d__s___d__d__8088da44,*(undefined4 *)(iVar11 + 0x334),uVar1,
                   *(undefined4 *)(iVar11 + 0x338),*(undefined4 *)(iVar11 + 0x33c));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x560),*(undefined4 *)(iVar11 + 0x564),
                           auStack_48);
      FUN_8055d8c4(s_ETHER_ports__d__s___d__d__8088da60,*(undefined4 *)(iVar11 + 0x554),uVar1,
                   *(undefined4 *)(iVar11 + 0x558),*(undefined4 *)(iVar11 + 0x55c));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x4d8),*(undefined4 *)(iVar11 + 0x4dc),
                           auStack_48);
      FUN_8055d8c4(s_PORT_ports__d__s___d__d__8088da7c,*(undefined4 *)(iVar11 + 0x4cc),uVar1,
                   *(undefined4 *)(iVar11 + 0x4d0),*(undefined4 *)(iVar11 + 0x4d4));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x5e8),*(undefined4 *)(iVar11 + 0x5ec),
                           auStack_48);
      FUN_8055d8c4(s_ALL_ports__d__s___d__d__8088da98,*(undefined4 *)(iVar11 + 0x5dc),uVar1,
                   *(undefined4 *)(iVar11 + 0x5e0),*(undefined4 *)(iVar11 + 0x5e4));
      FUN_8055d8c4(s_IPIC_port__d_block__d_8088dab4,*(undefined4 *)(iVar11 + 0x618),
                   *(undefined4 *)(iVar11 + 0x61c));
      uVar1 = FUN_8055b810(*(undefined4 *)(iVar11 + 0x5f0),*(undefined4 *)(iVar11 + 0x5f4),
                           auStack_48);
      FUN_8055d8c4(s_CMIC_port__d__s_block__d_8088dacc,*(undefined4 *)(iVar11 + 0x620),uVar1,
                   *(undefined4 *)(iVar11 + 0x624));
      FUN_8055d8c4(s_other_blocks_ARL__d_MMU__d_MCU___8088dae8,*(undefined4 *)(iVar11 + 0x628),
                   *(undefined4 *)(iVar11 + 0x62c),*(undefined4 *)(iVar11 + 0x630));
      FUN_8055d8c4(s_IPIPE__d_IPIPE_HI__d_EPIPE__d_EP_8088db10,*(undefined4 *)(iVar11 + 0x634),
                   *(undefined4 *)(iVar11 + 0x638),*(undefined4 *)(iVar11 + 0x63c),
                   *(undefined4 *)(iVar11 + 0x640),*(undefined4 *)(iVar11 + 0x658));
      FUN_8055d8c4(s_has_blocks_0x_x_8088db54,*(undefined4 *)(iVar11 + 0x674));
      if (DAT_80889c8c != 0) {
        puVar8 = (uint *)&DAT_80889c8c;
        iVar6 = 0;
        do {
          if ((*(int *)((int)&DAT_80889c90 + iVar6) == 0) &&
             ((*puVar8 & *(uint *)(iVar11 + 0x674)) != 0)) {
            FUN_8055d8c4(&DAT_8088db68,*(undefined4 *)((int)&PTR_DAT_80889c94 + iVar6));
          }
          puVar8 = puVar8 + 3;
          iVar6 = iVar6 + 0xc;
        } while (*puVar8 != 0);
      }
      FUN_8055d8c4(&DAT_8088db6c);
      FUN_8055d8c4(s_port_names_8088db70);
      iVar6 = 0;
      if (0 < *(int *)(iVar11 + 0x10)) {
        iVar7 = 0x6e8;
        do {
          if ((0 < iVar6) && (iVar6 == (iVar6 / 5) * 5)) {
            FUN_8055d8c4(s__8088db80);
          }
          FUN_8055d8c4(s__d__s_8088db88,iVar6,iVar5 + iVar7);
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 8;
        } while (iVar6 < *(int *)(iVar11 + 0x10));
      }
      FUN_8055d8c4(&DAT_8088db90);
      iVar11 = 0;
      iVar6 = 0;
      if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
        iVar9 = 0x97c;
        iVar7 = iVar5;
        do {
          if ((*(int *)(iVar7 + 0x8c8) != 0) || (*(int *)(iVar7 + 0x8cc) != 0)) {
            iVar11 = iVar11 + 1;
            pcVar14 = &DAT_8088dba4;
            if (iVar11 == 1) {
              pcVar14 = s_block_bitmap_8088db94;
            }
            FUN_8055d8c4(pcVar14);
            uVar1 = FUN_8055b810(*(undefined4 *)(iVar7 + 0x8c8),*(undefined4 *)(iVar7 + 0x8cc),
                                 auStack_48);
            FUN_8055d8c4(s__d__s__s___d_ports__8088dbac,iVar6,iVar5 + iVar9,uVar1,
                         *(undefined1 *)(iVar5 + iVar6 + 0x8b8));
          }
          iVar6 = iVar6 + 1;
          iVar9 = iVar9 + 8;
          iVar7 = iVar7 + 8;
        } while (-1 < *(int *)(iVar6 * 0x10 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x24)));
      }
      if (0 < iVar11) {
        FUN_8055d8c4(&DAT_8088dbc0);
      }
      iVar11 = 0;
      FUN_8055d8c4(s_features_8088dbc4);
      uVar12 = 0;
      ppuVar10 = &PTR_DAT_80889ee0;
      do {
        if ((*(uint *)((uVar12 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) &
            1 << (uVar12 & 0x1f)) != 0) {
          iVar11 = iVar11 + 1;
          if (3 < iVar11) {
            iVar11 = 1;
            FUN_8055d8c4(&DAT_8088dbd0);
          }
          FUN_8055d8c4(&DAT_8088dbd8,*ppuVar10);
        }
        uVar12 = uVar12 + 1;
        ppuVar10 = ppuVar10 + 1;
      } while (uVar12 < 0xfb);
      FUN_8055d8c4(&DAT_8088dbdc);
    }
  }
  return;
}


/* 0x80572110 */

undefined2 FUN_80572110(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0x28);
  piVar2 = piVar4 + (uint)*(ushort *)
                           (*(int *)(param_2 * 4 +
                                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c)) + 0x26) * 3;
  do {
    piVar3 = (int *)0x0;
    if (piVar2 <= piVar4) {
LAB_8057219c:
      uVar1 = 0;
      if (piVar3 != (int *)0x0) {
        uVar1 = *(undefined2 *)(piVar3 + 1);
      }
      return uVar1;
    }
    if (*piVar4 == param_3) {
      piVar3 = piVar4;
      goto LAB_8057219c;
    }
    piVar4 = piVar4 + 3;
  } while( true );
}


/* 0x805721b0 */

/* WARNING: Removing unreachable block (ram,0x80572400) */
/* WARNING: Removing unreachable block (ram,0x80572344) */
/* WARNING: Removing unreachable block (ram,0x805723a4) */
/* WARNING: Removing unreachable block (ram,0x805724c8) */
/* WARNING: Removing unreachable block (ram,0x80572288) */
/* WARNING: Removing unreachable block (ram,0x80572260) */
/* WARNING: Removing unreachable block (ram,0x805722f4) */

uint * FUN_805721b0(uint *param_1,int param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;

  piVar8 = (int *)param_1[10];
  piVar6 = piVar8 + (uint)*(ushort *)((int)param_1 + 0x26) * 3;
  do {
    piVar11 = (int *)0x0;
    if (piVar6 <= piVar8) {
LAB_80572224:
      if (piVar11 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__fieldinfo__fil_8088dbe0);
      }
      uVar1 = *(ushort *)((int)piVar11 + 6);
      uVar2 = (uint)uVar1;
      uVar7 = (uint)*(ushort *)(piVar11 + 1);
      iVar3 = (int)uVar2 >> 5;
      if (uVar7 == 1) {
        if ((*param_1 & 0x8000000) == 0) {
          iVar3 = iVar3 << 2;
        }
        else {
          iVar3 = (((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar3 + 1)) * 4;
        }
        if ((*(uint *)(param_2 + iVar3) & 1 << (uVar2 & 0x1f)) == 0) {
          *param_4 = 0;
        }
        else {
          *param_4 = 1;
        }
      }
      else {
        iVar4 = uVar7 - 1;
        if ((*(byte *)(piVar11 + 2) & 1) == 0) {
          if (iVar4 < 0) {
            iVar4 = uVar7 + 0x1e;
          }
          iVar4 = iVar4 >> 5;
          if (uVar7 != 0) {
            puVar9 = param_4 + iVar4;
            do {
              if (iVar4 < 0) {
                FUN_800ee044(s_Assertion_failed__i_>__0__file_d_8088dc18);
              }
              *puVar9 = 0;
              do {
                if ((*param_1 & 0x8000000) == 0) {
                  uVar10 = uVar2;
                  if ((int)uVar2 < 0) {
                    uVar10 = uVar2 + 0x1f;
                  }
                  iVar3 = (int)uVar10 >> 5;
                }
                else {
                  uVar10 = uVar2;
                  if ((int)uVar2 < 0) {
                    uVar10 = uVar2 + 0x1f;
                  }
                  iVar3 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (((int)uVar10 >> 5) + 1);
                }
                uVar7 = uVar7 - 1;
                uVar10 = uVar2 & 0x1f;
                uVar2 = uVar2 + 1;
                *puVar9 = *puVar9 << 1 | *(uint *)(param_2 + iVar3 * 4) >> uVar10 & 1;
              } while ((uVar7 & 0x1f) != 0);
              puVar9 = puVar9 + -1;
              iVar4 = iVar4 + -1;
            } while (0 < (int)uVar7);
          }
        }
        else if (uVar7 != 0) {
          uVar10 = 0x20 - (uVar2 & 0x1f);
          puVar9 = param_4;
          do {
            if ((uVar1 & 0x1f) == 0) {
              iVar4 = iVar3;
              if ((*param_1 & 0x8000000) != 0) {
                iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar3 + 1);
              }
              *puVar9 = *(uint *)(param_2 + iVar4 * 4);
            }
            else {
              iVar4 = iVar3;
              if ((*param_1 & 0x8000000) != 0) {
                iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar3 + 1);
              }
              iVar5 = iVar3 + 1;
              *puVar9 = *(uint *)(param_2 + iVar4 * 4) >> (uVar2 & 0x1f) &
                        (1 << (uVar10 & 0x1f)) - 1U;
              if ((*param_1 & 0x8000000) != 0) {
                iVar5 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar3 + 2);
              }
              *puVar9 = *puVar9 | *(int *)(param_2 + iVar5 * 4) << (uVar10 & 0x1f);
            }
            iVar3 = iVar3 + 1;
            if ((int)uVar7 < 0x20) {
              *puVar9 = *puVar9 & (1 << (uVar7 & 0x1f)) - 1U;
            }
            uVar7 = uVar7 - 0x20;
            puVar9 = puVar9 + 1;
          } while (0 < (int)uVar7);
        }
      }
      return param_4;
    }
    if (*piVar8 == param_3) {
      piVar11 = piVar8;
      goto LAB_80572224;
    }
    piVar8 = piVar8 + 3;
  } while( true );
}


/* 0x80572574 */

void FUN_80572574(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088dc4c);
  }
  uVar1 = *(undefined4 *)
           (param_2 * 4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
           );
  if (param_3 == 0) {
    FUN_800ee044(s_Assertion_failed__entbuf__file_d_8088dc94);
  }
  if (param_5 == 0) {
    FUN_800ee044(s_Assertion_failed__fldbuf__file_d_8088dcc8);
  }
  FUN_805721b0(uVar1,param_3,param_4,param_5);
  return;
}


/* 0x805726b8 */

bool FUN_805726b8(int param_1,int param_2)

{
  bool bVar1;

  if ((*(ushort *)(param_1 + 4) & 0x1f) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = (*(uint *)(((int)(*(ushort *)(param_1 + 4) - 1) >> 5) * 4 + param_2) &
            -1 << (*(ushort *)(param_1 + 4) & 0x1f)) != 0;
  }
  return bVar1;
}


/* 0x805726fc */

undefined4 FUN_805726fc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  if (*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 1;
    if ((param_2 < 0x207) &&
       (uVar1 = 1, (**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 2) != 0)) {
      iVar2 = *(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c));
      piVar4 = *(int **)(iVar2 + 0x28);
      piVar3 = piVar4 + (uint)*(ushort *)(iVar2 + 0x26) * 3;
      for (; piVar5 = (int *)0x0, piVar4 < piVar3; piVar4 = piVar4 + 3) {
        if (*piVar4 == param_3) {
          piVar5 = piVar4;
          break;
        }
      }
      uVar1 = 1;
      if (piVar5 != (int *)0x0) {
        uVar1 = FUN_805726b8(piVar5,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x805727f8 */

/* WARNING: Removing unreachable block (ram,0x80572b98) */
/* WARNING: Removing unreachable block (ram,0x80572920) */
/* WARNING: Removing unreachable block (ram,0x80572a6c) */
/* WARNING: Removing unreachable block (ram,0x80572b20) */
/* WARNING: Removing unreachable block (ram,0x8057296c) */
/* WARNING: Removing unreachable block (ram,0x80572c10) */
/* WARNING: Removing unreachable block (ram,0x80572abc) */
/* WARNING: Removing unreachable block (ram,0x805728b4) */
/* WARNING: Removing unreachable block (ram,0x805729c8) */
/* WARNING: Removing unreachable block (ram,0x80572a14) */

void FUN_805727f8(uint *param_1,int param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;

  piVar9 = (int *)param_1[10];
  piVar6 = piVar9 + (uint)*(ushort *)((int)param_1 + 0x26) * 3;
  for (; piVar12 = (int *)0x0, piVar9 < piVar6; piVar9 = piVar9 + 3) {
    if (*piVar9 == param_3) {
      piVar12 = piVar9;
      break;
    }
  }
  if (piVar12 == (int *)0x0) {
    FUN_800ee044(s_Assertion_failed__fieldinfo__fil_8088dcfc);
  }
  iVar2 = FUN_805726b8(piVar12,param_4);
  if (iVar2 != 0) {
    FUN_800ee044(s_Assertion_failed____soc_field_va_8088dd34);
  }
  uVar1 = *(ushort *)((int)piVar12 + 6);
  uVar7 = (uint)uVar1;
  if ((*(byte *)(piVar12 + 2) & 1) == 0) {
    uVar3 = (uint)*(ushort *)(piVar12 + 1);
    if (*(ushort *)(piVar12 + 1) != 0) {
      do {
        uVar11 = uVar3 - 1;
        if ((*param_1 & 0x8000000) == 0) {
          uVar8 = uVar7;
          if ((int)uVar7 < 0) {
            uVar8 = uVar7 + 0x1f;
          }
          iVar2 = (int)uVar8 >> 5;
        }
        else {
          uVar8 = uVar7;
          if ((int)uVar7 < 0) {
            uVar8 = uVar7 + 0x1f;
          }
          iVar2 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (((int)uVar8 >> 5) + 1);
        }
        puVar10 = (uint *)(param_2 + iVar2 * 4);
        *puVar10 = *puVar10 & ~(1 << (uVar7 & 0x1f));
        if ((*param_1 & 0x8000000) == 0) {
          uVar8 = uVar7;
          if ((int)uVar7 < 0) {
            uVar8 = uVar7 + 0x1f;
          }
          iVar2 = (int)uVar8 >> 5;
        }
        else {
          uVar8 = uVar7;
          if ((int)uVar7 < 0) {
            uVar8 = uVar7 + 0x1f;
          }
          iVar2 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (((int)uVar8 >> 5) + 1);
        }
        puVar10 = (uint *)(param_2 + iVar2 * 4);
        uVar8 = uVar11;
        if ((int)uVar11 < 0) {
          uVar8 = uVar3 + 0x1e;
        }
        uVar3 = uVar7 & 0x1f;
        uVar7 = uVar7 + 1;
        *puVar10 = *puVar10 | (param_4[(int)uVar8 >> 5] >> (uVar11 & 0x1f) & 1) << uVar3;
        uVar3 = uVar11;
      } while (0 < (int)uVar11);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(piVar12 + 1);
    iVar2 = (int)uVar7 >> 5;
    uVar7 = uVar7 & 0x1f;
    if (uVar3 != 0) {
      do {
        if ((uVar1 & 0x1f) == 0) {
          if (0x1f >= (int)uVar3) {
            if ((*param_1 & 0x8000000) == 0) {
              iVar4 = iVar2 << 2;
            }
            else {
              iVar4 = (((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 1)) * 4;
            }
            *(uint *)(param_2 + iVar4) = *(uint *)(param_2 + iVar4) & ~((1 << (uVar3 & 0x1f)) - 1U);
            iVar4 = iVar2;
            if ((*param_1 & 0x8000000) != 0) {
              iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 1);
            }
            puVar10 = (uint *)(param_2 + iVar4 * 4);
            uVar8 = *puVar10;
            uVar11 = *param_4 << uVar7;
            goto LAB_80572af4;
          }
          iVar4 = iVar2;
          if ((*param_1 & 0x8000000) != 0) {
            iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 1);
          }
          *(uint *)(param_2 + iVar4 * 4) = *param_4;
        }
        else {
          if (0x1f < (int)uVar3) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = (1 << (uVar3 & 0x1f)) - 1;
          }
          iVar4 = iVar2 << 2;
          if ((*param_1 & 0x8000000) != 0) {
            iVar4 = (((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 1)) * 4;
          }
          *(uint *)(param_2 + iVar4) = *(uint *)(param_2 + iVar4) & ~(uVar11 << uVar7);
          iVar4 = iVar2;
          if ((*param_1 & 0x8000000) != 0) {
            iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 1);
          }
          iVar5 = iVar2 + 1;
          puVar10 = (uint *)(param_2 + iVar4 * 4);
          *puVar10 = *puVar10 | *param_4 << uVar7;
          iVar4 = iVar5;
          if ((*param_1 & 0x8000000) != 0) {
            iVar4 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 2);
          }
          puVar10 = (uint *)(param_2 + iVar4 * 4);
          *puVar10 = *puVar10 & ~(uVar11 >> (0x20 - uVar7 & 0x1f));
          if ((*param_1 & 0x8000000) != 0) {
            iVar5 = ((int)(*(ushort *)(param_1 + 9) + 3) >> 2) - (iVar2 + 2);
          }
          puVar10 = (uint *)(param_2 + iVar5 * 4);
          uVar8 = *puVar10;
          uVar11 = *param_4 >> (0x20 - uVar7 & 0x1f) & (1 << uVar7) - 1U;
LAB_80572af4:
          *puVar10 = uVar8 | uVar11;
        }
        iVar2 = iVar2 + 1;
        param_4 = param_4 + 1;
        uVar3 = uVar3 - 0x20;
      } while (0 < (int)uVar3);
    }
  }
  return;
}


/* 0x80572cb8 */

void FUN_80572cb8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088dd8c);
  }
  FUN_805727f8(*(undefined4 *)
                (param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)),param_3,
               param_4,param_5);
  return;
}


/* 0x80572dbc */

undefined4 FUN_80572dbc(void)

{
  undefined4 local_10;

  FUN_80572574();
  return local_10;
}


/* 0x80572de4 */

void FUN_80572de4(void)

{
  FUN_80572cb8();
  return;
}


/* 0x80572e08 */

void FUN_80572e08(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088ddd4);
  }
  FUN_80572f0c(*(undefined4 *)
                (param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)),param_3,
               param_4,param_5);
  return;
}


/* 0x80572f0c */

void FUN_80572f0c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_resc;

  piVar3 = *(int **)(param_1 + 0x28);
  piVar2 = piVar3 + (uint)*(ushort *)(param_1 + 0x26) * 3;
  do {
    piVar4 = (int *)0x0;
    if (piVar2 <= piVar3) {
LAB_80572f78:
      local_resc = param_4;
      if (piVar4 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__fieldinfo__fil_8088de1c);
      }
      uVar1 = (uint)*(ushort *)(piVar4 + 1);
      if (0x20 < uVar1) {
        FUN_800ee044(s_Assertion_failed__len_<__32,_fil_8088de54);
      }
      if (uVar1 < 0x20) {
        local_resc = local_resc & (1 << (uVar1 & 0x1f)) - 1U;
      }
      FUN_805727f8(param_1,param_2,param_3,&local_resc);
      return;
    }
    if (*piVar3 == param_3) {
      piVar4 = piVar3;
      goto LAB_80572f78;
    }
    piVar3 = piVar3 + 3;
  } while( true );
}


/* 0x80573008 */

void FUN_80573008(void)

{
  FUN_80572cb8();
  return;
}


/* 0x80573070 */

void FUN_80573070(void)

{
  FUN_805727f8();
  return;
}


/* 0x805730d0 */

void FUN_805730d0(void)

{
  undefined1 *in_stack_00000010;
  undefined1 local_10;
  undefined1 uStack_d;
  undefined4 local_c;
  undefined1 uStack_9;

  FUN_80572574();
  *in_stack_00000010 = (char)((uint)local_c >> 0x10);
  uStack_9 = (undefined1)((uint)local_c >> 8);
  in_stack_00000010[1] = uStack_9;
  in_stack_00000010[2] = local_10;
  in_stack_00000010[3] = (char)((uint)_local_10 >> 0x10);
  in_stack_00000010[4] = (char)((uint)_local_10 >> 8);
  in_stack_00000010[5] = uStack_d;
  return;
}


/* 0x80573138 */

void FUN_80573138(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 byte *param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint *puVar4;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;

  if (param_6 == 1) {
    local_14 = (uint)param_5[3] |
               (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8;
    bVar1 = param_5[6];
    uVar3 = (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10;
    bVar2 = param_5[7];
  }
  else {
    if (param_6 == 2) {
      local_c = (uint)param_5[0xb] |
                (uint)param_5[8] << 0x18 | (uint)param_5[9] << 0x10 | (uint)param_5[10] << 8;
      local_10 = (uint)param_5[0xf] |
                 (uint)param_5[0xc] << 0x18 | (uint)param_5[0xd] << 0x10 | (uint)param_5[0xe] << 8;
      puVar4 = &local_10;
      goto LAB_805732e4;
    }
    local_c = (uint)param_5[3] |
              (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8;
    local_10 = (uint)param_5[7] |
               (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10 | (uint)param_5[6] << 8;
    local_14 = (uint)param_5[0xb] |
               (uint)param_5[8] << 0x18 | (uint)param_5[9] << 0x10 | (uint)param_5[10] << 8;
    bVar1 = param_5[0xe];
    uVar3 = (uint)param_5[0xc] << 0x18 | (uint)param_5[0xd] << 0x10;
    bVar2 = param_5[0xf];
  }
  local_18 = (uint)bVar2 | uVar3 | (uint)bVar1 << 8;
  puVar4 = &local_18;
LAB_805732e4:
  FUN_80572cb8(param_1,param_2,param_3,param_4,puVar4);
  return;
}


/* 0x805732fc */

void FUN_805732fc(void)

{
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar2;
  undefined1 uVar1;
  undefined1 uVar8;
  undefined1 uVar7;
  undefined1 uVar6;
  undefined1 uVar5;
  undefined1 *in_stack_00000010;
  int in_stack_00000014;
  undefined1 local_18;
  undefined1 uStack_15;
  undefined1 local_14;
  undefined1 uStack_11;
  undefined1 local_10;
  undefined1 uStack_d;
  undefined1 local_c;
  undefined1 uStack_9;

  uVar1 = (undefined1)((uint)_local_14 >> 8);
  uVar2 = (undefined1)((uint)_local_14 >> 0x10);
  uVar3 = (undefined1)((uint)_local_18 >> 8);
  uVar4 = (undefined1)((uint)_local_18 >> 0x10);
  if (in_stack_00000014 == 1) {
    FUN_80572574();
    *in_stack_00000010 = local_14;
    in_stack_00000010[1] = uVar2;
    in_stack_00000010[2] = uVar1;
    in_stack_00000010[3] = uStack_11;
    in_stack_00000010[4] = local_18;
    in_stack_00000010[5] = uVar4;
    in_stack_00000010[6] = uVar3;
    in_stack_00000010[7] = uStack_15;
  }
  else {
    uVar5 = (undefined1)((uint)_local_c >> 8);
    uVar6 = (undefined1)((uint)_local_c >> 0x10);
    uVar7 = (undefined1)((uint)_local_10 >> 8);
    uVar8 = (undefined1)((uint)_local_10 >> 0x10);
    if (in_stack_00000014 == 2) {
      FUN_80572574();
      in_stack_00000010[8] = local_c;
      in_stack_00000010[9] = uVar6;
      in_stack_00000010[10] = uVar5;
      in_stack_00000010[0xb] = uStack_9;
      in_stack_00000010[0xc] = local_10;
      in_stack_00000010[0xd] = uVar8;
      in_stack_00000010[0xe] = uVar7;
    }
    else {
      FUN_80572574();
      *in_stack_00000010 = local_c;
      in_stack_00000010[1] = uVar6;
      in_stack_00000010[2] = uVar5;
      in_stack_00000010[3] = uStack_9;
      in_stack_00000010[4] = local_10;
      in_stack_00000010[5] = uVar8;
      in_stack_00000010[6] = uVar7;
      in_stack_00000010[7] = uStack_d;
      in_stack_00000010[8] = local_14;
      in_stack_00000010[9] = uVar2;
      in_stack_00000010[10] = uVar1;
      in_stack_00000010[0xb] = uStack_11;
      in_stack_00000010[0xc] = local_18;
      in_stack_00000010[0xd] = uVar4;
      in_stack_00000010[0xe] = uVar3;
      uStack_d = uStack_15;
    }
    in_stack_00000010[0xf] = uStack_d;
  }
  return;
}


/* 0x80573484 */

/* WARNING: Removing unreachable block (ram,0x8057355c) */
/* WARNING: Removing unreachable block (ram,0x80573644) */
/* WARNING: Removing unreachable block (ram,0x805735c8) */
/* WARNING: Removing unreachable block (ram,0x80573604) */

int FUN_80573484(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088de8c);
  }
  puVar12 = *(uint **)(param_2 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c));
  FUN_805e5050(param_3,0,((int)(*(ushort *)(puVar12 + 9) + 3) >> 2) << 2);
  iVar10 = 0;
  if (*(short *)((int)puVar12 + 0x26) != 0) {
    iVar11 = 0;
    do {
      iVar4 = puVar12[10] + iVar11;
      if ((*(byte *)(iVar4 + 8) & 0x10) == 0) {
        uVar1 = (uint)*(ushort *)(iVar4 + 6);
        iVar5 = (uint)*(ushort *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 6);
        uVar8 = iVar5 - 1;
        iVar6 = (int)uVar1 >> 5;
        iVar4 = iVar6;
        uVar9 = uVar8;
        while( true ) {
          uVar2 = uVar8;
          if ((int)uVar8 < 0) {
            uVar2 = iVar5 + 0x1e;
          }
          if ((int)uVar2 >> 5 < iVar4) break;
          uVar7 = 0xffffffff;
          if (iVar4 == iVar6) {
            uVar7 = -1 << (uVar1 & 0x1f);
          }
          if (iVar4 == (int)uVar2 >> 5) {
            uVar7 = uVar7 & (1 << (uVar9 & 0x1f)) * 2 - 1U;
          }
          iVar3 = iVar4 << 2;
          if ((*puVar12 & 0x8000000) != 0) {
            iVar3 = (((int)(*(ushort *)(puVar12 + 9) + 3) >> 2) - (iVar4 + 1)) * 4;
          }
          uVar9 = uVar9 - 0x20;
          uVar1 = uVar1 - 0x20;
          iVar4 = iVar4 + 1;
          *(uint *)(param_3 + iVar3) = *(uint *)(param_3 + iVar3) | uVar7;
        }
      }
      iVar10 = iVar10 + 1;
      iVar11 = iVar11 + 0xc;
    } while (iVar10 < (int)(uint)*(ushort *)((int)puVar12 + 0x26));
  }
  return param_3;
}


/* 0x805736b4 */

int FUN_805736b4(int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  int iVar2;

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088ded4);
  }
  if (0xe < param_3) {
    FUN_800ee044(s_Assertion_failed__blk_>__0____bl_8088df1c);
  }
  if (param_4 < 0) {
    FUN_800ee044(s_Assertion_failed__index_>__0__fi_8088df6c);
  }
  puVar1 = *(uint **)(param_2 * 4 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c));
  if ((puVar1[6] & 1 << (param_3 & 0x1f)) == 0) {
    iVar2 = 0;
  }
  else if ((*puVar1 & 0x4000000) == 0) {
    iVar2 = *(int *)(param_3 * 0x10 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                    0xc) << 0x14;
  }
  else {
    iVar2 = 0;
  }
  return puVar1[7] + iVar2 + param_4 * puVar1[8];
}


/* 0x8057384c */

uint FUN_8057384c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8088dfa4);
  }
  iVar5 = *(int *)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c));
  iVar3 = 0;
  if (*(short *)(iVar5 + 0x26) != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar5 + 0x28) + iVar4;
      uVar2 = (uint)*(ushort *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 6);
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < (int)(uint)*(ushort *)(iVar5 + 0x26));
  }
  return uVar6;
}


/* 0x80573980 */

uint FUN_80573980(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x621,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x621,local_18,0x103e,param_2);
    uVar1 = FUN_805a09a8(param_1,0x621,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (-1 < (int)uVar2) {
      uVar1 = FUN_805a09a8(param_1,0x64b,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
      if (-1 < (int)uVar2) {
        FUN_805a0204(param_1,0x64b,local_18,0x103e,param_2);
        uVar1 = FUN_805a09a8(param_1,0x64b,0xfffffff6,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
        if (-1 < (int)uVar2) {
          uVar1 = FUN_805a09a8(param_1,0x954,0xfffffff6,0);
          uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
          if (-1 < (int)uVar2) {
            FUN_805a0204(param_1,0x954,local_18,0x103e,param_2);
            uVar1 = FUN_805a09a8(param_1,0x954,0xfffffff6,0);
            uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
            if (-1 < (int)uVar2) {
              uVar1 = FUN_805a09a8(param_1,0x62f,0xfffffff6,0);
              uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
              if (-1 < (int)uVar2) {
                FUN_805a0204(param_1,0x62f,local_18,0x13b,param_2);
                FUN_805a0204(param_1,0x62f,local_18,0x13d,param_2);
                FUN_805a0204(param_1,0x62f,local_18,0x13e,param_2);
                FUN_805a0204(param_1,0x62f,local_18,0x13f,param_2);
                FUN_805a0204(param_1,0x62f,local_18,0x140,param_2);
                FUN_805a0204(param_1,0x62f,local_18,0x141,param_2);
                uVar1 = FUN_805a09a8(param_1,0x62f,0xfffffff6,0);
                uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
                if (-1 < (int)uVar2) {
                  uVar1 = FUN_805a09a8(param_1,0x328,0xfffffff6,0);
                  uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                  if (-1 < (int)uVar2) {
                    FUN_805a0204(param_1,0x328,local_18,0x618,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x619,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x620,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x621,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x622,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x623,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x624,param_2);
                    FUN_805a0204(param_1,0x328,local_18,0x625,param_2);
                    uVar1 = FUN_805a09a8(param_1,0x328,0xfffffff6,0);
                    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
                    if (-1 < (int)uVar2) {
                      uVar1 = FUN_805a09a8(param_1,0x329,0xfffffff6,0);
                      uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                      if (-1 < (int)uVar2) {
                        FUN_805a0204(param_1,0x329,local_18,0x626,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x627,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61a,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61b,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61c,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61d,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61e,param_2);
                        FUN_805a0204(param_1,0x329,local_18,0x61f,param_2);
                        uVar1 = FUN_805a09a8(param_1,0x329,0xfffffff6,0);
                        uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
                        uVar2 = (int)uVar2 >> 0x1f & uVar2;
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
  return uVar2;
}


/* 0x80573de8 */

uint FUN_80573de8(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  local_18[0] = 0;
  uVar1 = FUN_805a09a8(param_1,0x54d,0xfffffff6,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x54e,local_18,0xf7e,1);
    FUN_805a0204(param_1,0x54e,local_18,0x14cf,1);
    FUN_805a0204(param_1,0x54e,local_18,0x303,0x4000);
    uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (-1 < (int)uVar2) {
      local_18[0] = 0;
      uVar1 = FUN_805a09a8(param_1,0x292,0xfffffff6,0);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
      if (-1 < (int)uVar2) {
        FUN_805a0204(param_1,0x293,local_18,0xf7e,1);
        FUN_805a0204(param_1,0x293,local_18,0x14cf,1);
        FUN_805a0204(param_1,0x293,local_18,0x303,0x2000);
        uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
        if (-1 < (int)uVar2) {
          uVar2 = FUN_80559fb8();
          uVar1 = 50000;
          if ((uVar2 & 0xb0000) != 0) {
            uVar1 = 10000000;
          }
          FUN_80560140(auStack_30,uVar1,0);
          do {
            uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
            uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            iVar3 = FUN_8059fcc4(param_1,0x54e,local_18[0],0x42c);
            if (iVar3 != 0) goto LAB_80573fe0;
            iVar3 = FUN_8056015c(auStack_30);
          } while (iVar3 == 0);
          FUN_8055d918(0x8000000,s_unit__d___ING_HW_RESET_timeout_8088e004,param_1);
LAB_80573fe0:
          do {
            uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
            uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            iVar3 = FUN_8059fcc4(param_1,0x293,local_18[0],0x42c);
            if (iVar3 != 0) goto LAB_80574048;
            iVar3 = FUN_8056015c(auStack_30);
          } while (iVar3 == 0);
          FUN_8055d918(0x8000000,s_unit__d___EGR_HW_RESET_timeout_8088e024,param_1);
LAB_80574048:
          local_18[0] = 0;
          uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
          if (-1 < (int)uVar2) {
            uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
            uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
            uVar2 = (int)uVar2 >> 0x1f & uVar2;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x805740b8 */

int FUN_805740b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x1000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_30);
    iVar3 = local_30;
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x610,&local_30,0xc10,0);
    if (iVar3 != local_30) {
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    FUN_805a0204(param_1,0x610,&local_30,0xc0b,1);
    FUN_805a0204(param_1,0x610,&local_30,0xc10,1);
    uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0x11358) & 0x10000) == 0) {
    *(undefined4 *)(*piVar6 + 0x10ffc) = 0;
  }
  else {
    uVar1 = FUN_8055ddc8(param_1,s_l2_group_enable_8088e044,0);
    *(undefined4 *)(*piVar6 + 0x10ffc) = uVar1;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x2000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_805a0204(param_1,0x641,&local_30,0xc10,0);
    uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_805a0204(param_1,0x641,&local_30,0xc0b,1);
    FUN_805a0204(param_1,0x641,&local_30,0xc10,1);
    uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_805a0204(param_1,0x639,&local_30,0xc10,0);
    uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_805a0204(param_1,0x639,&local_30,0xc0b,1);
    FUN_805a0204(param_1,0x639,&local_30,0xc10,1);
    uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) == 0) ||
      (iVar3 = FUN_80573980(param_1,0), -1 < iVar3)) && (iVar3 = FUN_80573de8(param_1), -1 < iVar3))
  {
    uVar1 = FUN_805a09a8(param_1,0x719,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,0);
    if (-1 < iVar3) {
      uVar1 = FUN_805a09a8(param_1,0x718,0xfffffff6,0);
      iVar3 = FUN_8059ef3c(param_1,uVar1,&local_2c);
      if (-1 < iVar3) {
        FUN_805a0204(param_1,0x718,&local_2c,0x1d7,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x1a6,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x1a2,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x188,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x15c2,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x348,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x1d0,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x1213,1);
        FUN_805a0204(param_1,0x718,&local_2c,0x1bf,1);
        piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(*piVar6 + 0x11344) & 0x400) != 0) {
          FUN_805a0204(param_1,0x718,&local_2c,0x87e,1);
        }
        uVar1 = FUN_805a09a8(param_1,0x718,0xfffffff6,0);
        iVar3 = FUN_8059f32c(param_1,uVar1,local_2c);
        if (-1 < iVar3) {
          uVar1 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
          iVar3 = FUN_8059ef3c(param_1,uVar1,local_28);
          if (-1 < iVar3) {
            FUN_805a0204(param_1,0x740,local_28,0xc05,1);
            FUN_805a0204(param_1,0x740,local_28,0x1b2,1);
            FUN_805a0204(param_1,0x740,local_28,0xa63,1);
            uVar1 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
            iVar3 = FUN_8059f32c(param_1,uVar1,local_28[0]);
            if (-1 < iVar3) {
              uVar1 = FUN_805a09a8(param_1,0x719,0xfffffff6,0);
              iVar3 = FUN_8059ef3c(param_1,uVar1,&local_2c);
              if (-1 < iVar3) {
                FUN_805ac660(param_1,0x10000000);
                local_34 = 0;
                local_38 = 0;
                FUN_805a06d8(param_1,0x289,&local_38,0xe54,1);
                for (uVar7 = *(uint *)(*piVar6 + 0x5e0);
                    (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x5e4)));
                    uVar7 = uVar7 + 1) {
                  uVar4 = uVar7;
                  if ((int)uVar7 < 0) {
                    uVar4 = uVar7 + 0x1f;
                  }
                  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x5e8) >> (uVar7 & 0x1f) & 1) !=
                      0) {
                    uVar1 = FUN_805a09a8(param_1,0x289,uVar7,0);
                    iVar3 = FUN_8059f22c(param_1,0x289,uVar1,local_38,local_34);
                    if (iVar3 < 0) {
                      return iVar3;
                    }
                  }
                }
                piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                local_30 = 0;
                FUN_805a0204(param_1,0x2e9,&local_30,0xd6e,*(undefined4 *)(*piVar6 + 0x5f0));
                uVar1 = FUN_805a09a8(param_1,0x2e9,0xfffffff6,0);
                iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                if (-1 < iVar3) {
                  local_30 = 0;
                  FUN_805a0204(param_1,0x3a1,&local_30,0x25f,1);
                  FUN_805a0204(param_1,0x3a1,&local_30,0x6ca,1);
                  iVar3 = -1;
                  for (uVar7 = *(uint *)(*piVar6 + 0x118);
                      (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x11c)));
                      uVar7 = uVar7 + 1) {
                    uVar4 = uVar7;
                    if ((int)uVar7 < 0) {
                      uVar4 = uVar7 + 0x1f;
                    }
                    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x120) >> (uVar7 & 0x1f) & 1)
                         != 0) && (iVar2 = FUN_805a09a8(param_1,0x3a1,uVar7,0), iVar2 != iVar3)) {
                      uVar1 = FUN_805a09a8(param_1,0x3a1,uVar7,0);
                      iVar5 = FUN_8059f32c(param_1,uVar1,local_30);
                      iVar3 = iVar2;
                      if (iVar5 < 0) {
                        return iVar5;
                      }
                    }
                  }
                  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                  iVar3 = -1;
                  for (uVar7 = *(uint *)(*piVar6 + 0x90);
                      (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x94)));
                      uVar7 = uVar7 + 1) {
                    uVar4 = uVar7;
                    if ((int)uVar7 < 0) {
                      uVar4 = uVar7 + 0x1f;
                    }
                    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x98) >> (uVar7 & 0x1f) & 1)
                         != 0) && (iVar2 = FUN_805a09a8(param_1,0x3a1,uVar7,0), iVar2 != iVar3)) {
                      uVar1 = FUN_805a09a8(param_1,0x3a1,uVar7,0);
                      iVar5 = FUN_8059f32c(param_1,uVar1,local_30);
                      iVar3 = iVar2;
                      if (iVar5 < 0) {
                        return iVar5;
                      }
                    }
                  }
                  FUN_805a0204(param_1,0x3a1,&local_30,0x25f,0);
                  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                  iVar3 = -1;
                  for (uVar7 = *(uint *)(*piVar6 + 0x118);
                      (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x11c)));
                      uVar7 = uVar7 + 1) {
                    uVar4 = uVar7;
                    if ((int)uVar7 < 0) {
                      uVar4 = uVar7 + 0x1f;
                    }
                    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x120) >> (uVar7 & 0x1f) & 1)
                         != 0) && (iVar2 = FUN_805a09a8(param_1,0x3a1,uVar7,0), iVar2 != iVar3)) {
                      uVar1 = FUN_805a09a8(param_1,0x3a1,uVar7,0);
                      iVar5 = FUN_8059f32c(param_1,uVar1,local_30);
                      iVar3 = iVar2;
                      if (iVar5 < 0) {
                        return iVar5;
                      }
                    }
                  }
                  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                  for (uVar7 = *(uint *)(*piVar6 + 0x90);
                      (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x94)));
                      uVar7 = uVar7 + 1) {
                    uVar4 = uVar7;
                    if ((int)uVar7 < 0) {
                      uVar4 = uVar7 + 0x1f;
                    }
                    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x98) >> (uVar7 & 0x1f) & 1)
                         != 0) && (iVar2 = FUN_805a09a8(param_1,0x3a1,uVar7,0), iVar2 != iVar3)) {
                      uVar1 = FUN_805a09a8(param_1,0x3a1,uVar7,0);
                      iVar5 = FUN_8059f32c(param_1,uVar1,local_30);
                      iVar3 = iVar2;
                      if (iVar5 < 0) {
                        return iVar5;
                      }
                    }
                  }
                  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                  if ((((*(int *)(*piVar6 + 0x1a8) != 0) || (*(int *)(*piVar6 + 0x1ac) != 0)) ||
                      (*(int *)(*piVar6 + 0x230) != 0)) || (*(int *)(*piVar6 + 0x234) != 0)) {
                    local_30 = 0;
                    FUN_805a0204(param_1,0x9bb,&local_30,0x1595,1);
                    FUN_805a0204(param_1,0x9bb,&local_30,0x74b,1);
                    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                    for (uVar7 = *(uint *)(*piVar6 + 0x228);
                        (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x22c)));
                        uVar7 = uVar7 + 1) {
                      uVar4 = uVar7;
                      if ((int)uVar7 < 0) {
                        uVar4 = uVar7 + 0x1f;
                      }
                      if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x230) >> (uVar7 & 0x1f) & 1)
                          != 0) {
                        uVar1 = FUN_805a09a8(param_1,0x9bb,uVar7,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                      }
                    }
                    FUN_805a0204(param_1,0x9bb,&local_30,0x74b,0);
                    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
                    for (uVar7 = *(uint *)(*piVar6 + 0x1a0);
                        (-1 < (int)uVar7 && ((int)uVar7 <= *(int *)(*piVar6 + 0x1a4)));
                        uVar7 = uVar7 + 1) {
                      uVar4 = uVar7;
                      if ((int)uVar7 < 0) {
                        uVar4 = uVar7 + 0x1f;
                      }
                      if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar6 + 0x1a8) >> (uVar7 & 0x1f) & 1)
                          != 0) {
                        uVar1 = FUN_805a09a8(param_1,0x9bb,uVar7,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                      }
                    }
                  }
                  uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                  iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                  if (-1 < iVar3) {
                    FUN_805a0204(param_1,0x541,&local_30,0x936,1);
                    FUN_805a0204(param_1,0x541,&local_30,0x8fb,0);
                    iVar3 = FUN_8059fbf8(param_1,0x541,0x60);
                    if (iVar3 != 0) {
                      FUN_805a0204(param_1,0x541,&local_30,0x60,1);
                    }
                    iVar3 = FUN_8059fbf8(param_1,0x541,0x61);
                    if (iVar3 != 0) {
                      FUN_805a0204(param_1,0x541,&local_30,0x61,1);
                    }
                    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x800) != 0) {
                      FUN_805a0204(param_1,0x541,&local_30,0x436,1);
                    }
                    uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                    iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                    if (-1 < iVar3) {
                      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x100000) !=
                          0) {
                        uVar1 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                        iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        FUN_805a0204(param_1,0x740,&local_30,0x446,1);
                        uVar1 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                        iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        FUN_805a0204(param_1,0x541,&local_30,0x444,1);
                        uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        uVar1 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
                        iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                        FUN_805a0204(param_1,0x27d,&local_30,0x444,1);
                        uVar1 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (iVar3 < 0) {
                          return iVar3;
                        }
                      }
                      uVar1 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
                      iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                      if (-1 < iVar3) {
                        FUN_805a0204(param_1,0x280,&local_30,0xf9c,1);
                        uVar1 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
                        iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                        if (-1 < iVar3) {
                          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x4000)
                              != 0) {
                            local_30 = FUN_8059954c(param_1,0xa5,0xffffffff,1);
                          }
                          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) &
                              0x4000000) != 0) {
                            uVar1 = FUN_805a09a8(param_1,0x555,0xfffffff6,0);
                            iVar3 = FUN_8059ef3c(param_1,uVar1,&local_30);
                            if (iVar3 < 0) {
                              return iVar3;
                            }
                            FUN_805a0204(param_1,0x555,&local_30,0x1479,1);
                            FUN_805a0204(param_1,0x555,&local_30,0x147a,1);
                            uVar1 = FUN_805a09a8(param_1,0x555,0xfffffff6,0);
                            iVar3 = FUN_8059f32c(param_1,uVar1,local_30);
                            if (iVar3 < 0) {
                              return iVar3;
                            }
                          }
                          local_30 = 0;
                          FUN_805a0204(param_1,0x137,&local_30,0x410,0x1b);
                          FUN_805a0204(param_1,0x137,&local_30,0x40f,1);
                          uVar7 = FUN_805a09a8(param_1,0x137,0xfffffff6,0);
                          iVar3 = param_1 * 0x58;
                          *(int *)((uVar7 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) = local_30;
                          if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x18) + 0x4e4) != 0) {
                            local_30 = 0;
                            FUN_805a0204(param_1,0x139,&local_30,0x410,0x1b);
                            FUN_805a0204(param_1,0x139,&local_30,0x40f,1);
                            uVar7 = FUN_805a09a8(param_1,0x139,0xfffffff6,0);
                            *(int *)((uVar7 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) =
                                 local_30;
                          }
                          if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x18) + 0x4e0) != 0) {
                            local_30 = 0;
                            FUN_805a0204(param_1,0x138,&local_30,0x410,0x1b);
                            FUN_805a0204(param_1,0x138,&local_30,0x40f,1);
                            uVar7 = FUN_805a09a8(param_1,0x138,0xfffffff6,0);
                            *(int *)((uVar7 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) =
                                 local_30;
                          }
                          local_30 = 1;
                          uVar7 = FUN_805a09a8(param_1,0xd5,0xfffffff6,0);
                          *(int *)((uVar7 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) = local_30;
                          iVar3 = 0;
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
  return iVar3;
}


/* 0x805752f0 */

undefined4 FUN_805752f0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_78 [30];

  puVar5 = local_78;
  puVar4 = &DAT_806b5a30;
  do {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 4;
  } while (puVar4 != (undefined4 *)0x806b5aa0);
  *puVar5 = uRam806b5aa0;
  if (param_2 < 0x1d) {
    uVar1 = 0;
    *param_3 = local_78[param_2];
  }
  else {
    uVar1 = 0xffffffee;
  }
  return uVar1;
}


/* 0x80575370 */

uint FUN_80575370(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_70 [8];
  uint local_50 [8];
  int local_30;
  int local_2c;

  iVar12 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x49c8);
  iVar13 = 0;
  iVar14 = 0;
  uVar4 = FUN_805a09a8(param_1,0x88,0xfffffff6,0);
  uVar5 = FUN_8059ef3c(param_1,uVar4,&local_30);
  iVar11 = local_30;
  if (-1 < (int)uVar5) {
    FUN_805a0204(param_1,0x88,&local_30,0x1d9,iVar12);
    if (iVar11 != local_30) {
      uVar4 = FUN_805a09a8(param_1,0x88,0xfffffff6,0);
      uVar5 = FUN_8059f32c(param_1,uVar4,local_30);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
    }
    uVar4 = FUN_805a09a8(param_1,0x8e,0xfffffff6,0);
    uVar5 = FUN_8059ef3c(param_1,uVar4,&local_30);
    iVar11 = local_30;
    if (-1 < (int)uVar5) {
      if (iVar12 == 0x17ff) {
        FUN_805a0204(param_1,0x8e,&local_30,0x1d3,0x1700);
        FUN_805a0204(param_1,0x8e,&local_30,0x1d4,6000);
      }
      if (iVar11 != local_30) {
        uVar4 = FUN_805a09a8(param_1,0x8e,0xfffffff6,0);
        uVar5 = FUN_8059f32c(param_1,uVar4,local_30);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
      }
      iVar11 = 0;
      piVar10 = local_70;
      do {
        iVar12 = FUN_8055e0a4(param_1,iVar11,s_mmu_xq_weight_8088e078,1);
        *piVar10 = iVar12;
        iVar8 = *piVar10;
        iVar12 = *piVar10;
        piVar10 = piVar10 + 1;
        iVar11 = iVar11 + 1;
        iVar14 = iVar14 + (uint)(iVar12 == 0);
        iVar13 = iVar13 + iVar8;
      } while (iVar11 < 8);
      uVar4 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
      uVar5 = FUN_8059ef3c(param_1,uVar4,&local_30);
      if (-1 < (int)uVar5) {
        iVar11 = FUN_8059fcc4(param_1,0x740,local_30,0x114d);
        piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
        for (uVar5 = *(uint *)(*piVar10 + 0x5e0);
            (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar10 + 0x5e4))); uVar5 = uVar5 + 1) {
          uVar6 = uVar5;
          if ((int)uVar5 < 0) {
            uVar6 = uVar5 + 0x1f;
          }
          if ((*(uint *)(((int)uVar6 >> 5) * 4 + *piVar10 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
            uVar6 = FUN_805752f0(param_1,uVar5,&local_2c);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            iVar12 = 0;
            iVar8 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_2c * 0x40 + 0xa48) -
                    *(int *)(*(int *)(local_2c * 4 + *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x1c))
                            + 0xc)) - ((iVar11 + 4) * iVar14 + -1);
            do {
              uVar4 = FUN_805a09a8(param_1,0x463,uVar5,iVar12);
              uVar6 = FUN_8059ef3c(param_1,uVar4,&local_30);
              if ((int)uVar6 < 0) {
                return uVar6;
              }
              piVar9 = local_70 + iVar12;
              if (*piVar9 == 0) {
                iVar15 = iVar11 + 4;
              }
              else if (*piVar9 == iVar13) {
                iVar15 = iVar8;
              }
              else {
                iVar1 = iVar8 * *piVar9;
                iVar15 = iVar1 / iVar13;
                if (iVar13 == 0) {
                  trap(0x1c00);
                }
                if ((iVar13 == -1) && (iVar1 == -0x80000000)) {
                  trap(0x1800);
                }
              }
              FUN_805a0204(param_1,0x463,&local_30,0xcc6,iVar15);
              uVar4 = FUN_805a09a8(param_1,0x463,uVar5,iVar12);
              uVar6 = FUN_8059f32c(param_1,uVar4,local_30);
              iVar12 = iVar12 + 1;
              if ((int)uVar6 < 0) {
                return uVar6;
              }
            } while (iVar12 < 8);
          }
        }
        iVar13 = 0;
        bVar3 = false;
        bVar2 = false;
        iVar11 = 0x1bfa;
        iVar12 = 0;
        piVar10 = local_70;
        do {
          iVar14 = FUN_8055e0a4(param_1,iVar12,s_mmu_xq_aging_8088e088,0);
          piVar10[8] = iVar14;
          if (piVar10[8] < 1) {
            bVar3 = true;
            piVar10[8] = 0;
          }
          else {
            bVar2 = true;
            if (0x1bfa < piVar10[8]) {
              piVar10[8] = 0x1bfa;
            }
            if (piVar10[8] < iVar11) {
              iVar11 = piVar10[8];
            }
          }
          if (iVar13 < piVar10[8]) {
            iVar13 = piVar10[8];
          }
          iVar12 = iVar12 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar12 < 8);
        if (bVar2) {
          iVar12 = (iVar13 * 2 + 6) / 7;
          uVar5 = 0;
          if (iVar11 < iVar12) {
            iVar11 = iVar12;
          }
          if (bVar3) {
            iVar13 = (iVar11 * 7) / 2;
          }
          uVar6 = (iVar13 * 8 + 6) / 7;
          uVar4 = FUN_805a09a8(param_1,0x7da,0xfffffff6,0);
          uVar7 = FUN_8059f32c(param_1,uVar4,uVar6);
          iVar12 = 0;
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          uVar7 = 0;
          piVar10 = local_70;
          do {
            if (piVar10[8] == 0) {
              piVar10[8] = -1;
            }
            else if (piVar10[8] < iVar11) {
              piVar10[8] = iVar11;
            }
            if (piVar10[8] < 1) {
              piVar10[8] = 7;
            }
            else {
              if (uVar6 == 0) {
                trap(0x1c00);
              }
              piVar10[8] = ((piVar10[8] * 8 + uVar6) - 1) / uVar6;
            }
            piVar9 = piVar10 + 8;
            piVar10 = piVar10 + 1;
            iVar12 = iVar12 + 1;
            uVar5 = uVar5 | 7 - *piVar9 << (uVar7 & 0x1f);
            uVar7 = uVar7 + 3;
          } while (iVar12 < 8);
          uVar4 = FUN_805a09a8(param_1,0x7d9,0xfffffff6,0);
        }
        else {
          uVar4 = FUN_805a09a8(param_1,0x7da,0xfffffff6,0);
          uVar5 = FUN_8059f32c(param_1,uVar4,0);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
          uVar4 = FUN_805a09a8(param_1,0x7d9,0xfffffff6,0);
          uVar5 = 0;
        }
        uVar5 = FUN_8059f32c(param_1,uVar4,uVar5);
        if (-1 < (int)uVar5) {
          local_30 = 0;
          FUN_805a0204(param_1,0x746,&local_30,0xacc,
                       *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8));
          uVar4 = FUN_805a09a8(param_1,0x746,0xfffffff6,0);
          uVar5 = FUN_8059f32c(param_1,uVar4,local_30);
          uVar5 = (int)uVar5 >> 0x1f & uVar5;
        }
      }
    }
  }
  return uVar5;
}


/* 0x80575a50 */

void FUN_80575a50(void)

{
  FUN_80575370();
  return;
}


/* 0x80575a70 */

int FUN_80575a70(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x60a,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    uVar1 = FUN_8059fcc4(param_1,0x60a,local_18[0],0x32);
    *param_3 = uVar1;
    uVar1 = FUN_8059fcc4(param_1,0x60a,local_18[0],0x34);
    iVar2 = 0;
    *param_2 = uVar1;
  }
  return iVar2;
}


/* 0x80575b08 */

undefined4 FUN_80575b08(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8059fcc4(param_1,0x60a,0xffffffff,0x34);
  *param_2 = uVar1;
  return 0;
}


/* 0x80575b44 */

uint FUN_80575b44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_18 [2];

  local_18[0] = 0;
  FUN_805a0204(param_1,0x60a,local_18,0x32,param_3);
  FUN_805a0204(param_1,0x60a,local_18,0x34,param_2);
  uVar1 = FUN_805a09a8(param_1,0x60a,0xfffffff6,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x80575bd0 */

uint FUN_80575bd0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_18;
  undefined4 local_14;

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_805a09a8(param_1,0x719,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
  if (-1 < (int)uVar2) {
    if (local_18 != 0) {
      *(int *)(iVar4 + 0x1364) = *(int *)(iVar4 + 0x1364) + 1;
    }
    uVar1 = FUN_8059fcc4(param_1,0x719,local_18,0xa54);
    FUN_8055d918(0x200000,s_soc_fb_mmu_parity_error_unit_____8088e098,param_1,local_18,uVar1);
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1cf);
    if (iVar3 != 0) {
      FUN_8055d918(0x200000,s_unit____d__CFAPFAILERROR_8088e0e0,param_1);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1d6);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 5000) = *(int *)(iVar4 + 5000) + 1;
      uVar1 = FUN_805a09a8(param_1,0x90,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__CFAPPARITYERRORPTR_0x_8088e0fc,param_1,local_14);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1212);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x1390) = *(int *)(iVar4 + 0x1390) + 1;
      FUN_8055d918(0x200000,s_unit____d__MMU_Soft_Reset_Error_8088e124,param_1);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1be);
    if (iVar3 != 0) {
      FUN_8055d918(0x200000,s_unit____d__MMU_Cell_not_in_progr_8088e148,param_1);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1b4);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x1394) = *(int *)(iVar4 + 0x1394) + 1;
      uVar1 = FUN_805a09a8(param_1,99,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__CBPCELLCRCERRPTR_0x_0_8088e170,param_1,local_14);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1a1);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x1398) = *(int *)(iVar4 + 0x1398) + 1;
      uVar1 = FUN_805a09a8(param_1,0x7d,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__CBPPKTHDRPARITYERRPTR_8088e194,param_1,local_14);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x187);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x13b4) = *(int *)(iVar4 + 0x13b4) + 1;
      uVar1 = FUN_805a09a8(param_1,0x65,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__CBPCELLHDRPARITYERRPT_8088e1c0,param_1,local_14);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x15c1);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x13a0) = *(int *)(iVar4 + 0x13a0) + 1;
      uVar1 = FUN_805a09a8(param_1,0x9cc,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__XQPARITYERRORPBM_0x_0_8088e1ec,param_1,local_14);
    }
    iVar3 = FUN_8059fcc4(param_1,0x719,local_18,0x1a5);
    if (iVar3 != 0) {
      *(int *)(iVar4 + 0x13a8) = *(int *)(iVar4 + 0x13a8) + 1;
      uVar1 = FUN_805a09a8(param_1,0x80,0xfffffff6,0);
      uVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_8055d918(0x200000,s_unit____d__CCPPARITYERRORPTR_0x__8088e210,param_1,local_14);
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x400) != 0) &&
       (iVar4 = FUN_8059fcc4(param_1,0x719,local_18,0x87d), iVar4 != 0)) {
      FUN_8055d918(0x200000,s_unit__d__IPMC_Over_Pre_set_Repli_8088e238,param_1);
    }
    uVar1 = FUN_805a09a8(param_1,0x719,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,0);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x80576024 */

int FUN_80576024(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x1000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x611,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x611,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x611,local_18,0x11e);
      uVar3 = FUN_8059fcc4(param_1,0x611,local_18,0x52b);
      FUN_8055d918(0x200000,s__soc_hx_ipipe_parity_error_unit___8088e268,param_1,local_18,uVar1,
                   uVar3);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x610,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x610,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x2000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x642,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x642,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x642,local_18,0x11e);
      uVar3 = FUN_8059fcc4(param_1,0x642,local_18,0x52b);
      FUN_8055d918(0x200000,s__soc_hx_ipipe_parity_error_unit___8088e2d0,param_1,local_18,uVar1,
                   uVar3);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x641,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x641,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x63a,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x63a,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x63a,local_18,0xa5a);
      FUN_8055d918(0x200000,s__soc_fb_ipipe_parity_error_unit___8088e338,param_1,local_18,uVar1);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x639,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x639,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  return 0;
}


/* 0x80576474 */

void FUN_80576474(undefined4 param_1)

{
  FUN_80576024();
  FUN_80575bd0(param_1);
  FUN_805ac660(param_1,0x10000000);
  return;
}


/* 0x805764b0 */

void FUN_805764b0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  *(undefined4 *)(iVar1 + 0x3388) = 0xff;
  *(undefined4 *)(iVar1 + 0x3508) = 0xff;
  *(undefined4 *)(iVar1 + 0x3488) = 0xff;
  *(undefined4 *)(iVar1 + 0x34c8) = 0xff;
  *(undefined4 *)(iVar1 + 0x2248) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x2308) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x2008) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x1e48) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x1d08) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x35c8) = 0x7f;
  *(undefined4 *)(iVar1 + 0x2988) = 0x7ff;
  *(undefined4 *)(iVar1 + 0x1808) = 0x7ff;
  *(undefined4 *)(iVar1 + 0x6b08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6b48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6b88) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6bc8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6c08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6c48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6c88) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6cc8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6d08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6d48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6d88) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6dc8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6e08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6e48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6e88) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6ec8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6f08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6f48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6f88) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x6fc8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x7008) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x7048) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x7088) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x70c8) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x7108) = 0x3ff;
  *(undefined4 *)(iVar1 + 29000) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x7188) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x71c8) = 0x3ff;
  *(undefined4 *)(iVar1 + 0x7208) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x3f08) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x3f48) = 0x2ff;
  *(undefined4 *)(iVar1 + 0x3f88) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x3fc8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4008) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4048) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4088) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x40c8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4108) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4148) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4188) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x41c8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4208) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4248) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4288) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x42c8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4308) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4348) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4388) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x43c8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x4408) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x45c8) = 0x17ff;
  *(undefined4 *)(iVar1 + 0x49c8) = 0x17ff;
  return;
}


/* 0x805765e4 */

void FUN_805765e4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  *(undefined4 *)(iVar1 + 0x3f88) = 0xfff;
  *(undefined4 *)(iVar1 + 0x3fc8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4008) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4048) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4088) = 0xfff;
  *(undefined4 *)(iVar1 + 0x40c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4108) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4148) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4188) = 0xfff;
  *(undefined4 *)(iVar1 + 0x41c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4208) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4248) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4288) = 0xfff;
  *(undefined4 *)(iVar1 + 0x42c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4308) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4348) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4388) = 0xfff;
  *(undefined4 *)(iVar1 + 0x43c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x4408) = 0xfff;
  *(undefined4 *)(iVar1 + 0x45c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x49c8) = 0xfff;
  *(undefined4 *)(iVar1 + 0x1948) = 0x1f;
  *(undefined4 *)(iVar1 + 0x7e08) = 0x1f;
  *(undefined4 *)(iVar1 + 0x2c08) = 0xff;
  *(undefined4 *)(iVar1 + 0x7ec8) = 0xf;
  *(undefined4 *)(iVar1 + 0x7f08) = 0xf;
  *(undefined4 *)(iVar1 + 0x7f48) = 0xf;
  *(undefined4 *)(iVar1 + 0x2248) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x2308) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x2008) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x1e48) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x1d08) = 0x1ff;
  *(undefined4 *)(iVar1 + 0x3388) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3488) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x34c8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3508) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x35c8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3608) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3648) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3688) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x36c8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3708) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3748) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3808) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3888) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x3988) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4d48) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4d88) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4dc8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4e08) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4e48) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4e88) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4ec8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x4f08) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x5008) = 0xffffffff;
  return;
}


/* 0x805766f4 */

undefined4 FUN_805766f4(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint local_8 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar2 + 0x340) >> (param_2 & 0x1f) & 1) != 0) ||
     ((uVar1 = 0xffffffee, (*(uint *)(*piVar2 + 0xc) & 0x1c000) != 0 &&
      (uVar1 = 0xffffffee, (*(uint *)(param_2 * 4 + *piVar2 + 0x678) & 0x60) != 0)))) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar2 + 0xc) & 0x1c000) == 0) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0) {
        param_2 = param_2 - *(int *)(*piVar2 + 0x1224);
        local_8[1] = 0;
        local_8[0] = 0;
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        local_8[(int)uVar3 >> 5] = local_8[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
        *param_3 = local_8[0];
        uVar1 = 0;
      }
    }
    else {
      *param_3 = 1 << (param_2 & 0x1f);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80576830 */

undefined4 FUN_80576830(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0xc) & 0x1c000) == 0) {
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) == 0) {
      return 0xfffffff0;
    }
    if ((param_2 & 1) == 0) {
      if ((param_2 & 2) == 0) {
        if ((param_2 & 4) == 0) {
          if ((param_2 & 8) == 0) goto LAB_805768f8;
          iVar3 = *(int *)(*piVar4 + 0x1224) + 3;
        }
        else {
          iVar3 = *(int *)(*piVar4 + 0x1224) + 2;
        }
      }
      else {
        iVar3 = *(int *)(*piVar4 + 0x1224) + 1;
      }
    }
    else {
      iVar3 = *(int *)(*piVar4 + 0x1224);
    }
    *param_3 = iVar3;
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    if (param_2 != 0) {
      do {
        uVar1 = param_2 & 1;
        param_2 = param_2 >> 1;
        if (uVar1 != 0) {
          *param_3 = iVar3;
          return 0;
        }
        iVar3 = iVar3 + 1;
      } while (param_2 != 0);
      return 0xfffffff9;
    }
LAB_805768f8:
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}


/* 0x80576940 */

undefined4 FUN_80576940(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
switchD_80576980_default:
    uVar1 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 0:
      uVar1 = 0x196;
      break;
    case 1:
      uVar1 = 0x197;
      break;
    case 2:
      uVar1 = 0x198;
      break;
    case 3:
      uVar1 = 0x199;
      break;
    case 4:
      uVar1 = 0x19a;
      break;
    case 5:
      uVar1 = 0x19b;
      break;
    case 6:
      uVar1 = 0x19c;
      break;
    case 7:
      uVar1 = 0x19d;
      break;
    case 8:
      uVar1 = 0x19e;
      break;
    case 9:
      uVar1 = 0x19f;
      break;
    case 10:
      uVar1 = 0x1a0;
      break;
    case 0xb:
      uVar1 = 0x1a1;
      break;
    case 0xc:
      uVar1 = 0x1a2;
      break;
    case 0xd:
      uVar1 = 0x1a3;
      break;
    case 0xe:
      uVar1 = 0x1a4;
      break;
    case 0xf:
      uVar1 = 0x1a5;
      break;
    case 0x10:
      uVar1 = 0x1a6;
      break;
    case 0x11:
      uVar1 = 0x1a7;
      break;
    case 0x12:
      uVar1 = 0x1a8;
      break;
    case 0x13:
      uVar1 = 0x1a9;
      break;
    default:
      goto switchD_80576980_default;
    }
  }
  return uVar1;
}


/* 0x80576a34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80576a34(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar7;
  uint uVar5;
  uint uVar6;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ushort local_48 [6];
  uint local_3c;
  uint local_34;
  uint local_2c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_gxmac__unit__d_port__s__unicore_r_8088e424,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  }
  uVar1 = FUN_80576940(param_1,param_2);
  uVar2 = FUN_805a09a8(param_1,uVar1,0xfffffff6,0);
  local_50 = *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
  FUN_805a0204(param_1,uVar1,&local_50,0xa4c,0);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  uVar3 = 3;
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar3 = 0x15;
  }
  FUN_805a0204(param_1,uVar1,&local_50,0x7d6,uVar3);
  uVar2 = FUN_805a09a8(param_1,uVar1,0xfffffff6,0);
  *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_50;
  uVar2 = FUN_80559fb8();
  uVar1 = FUN_8055de8c(param_1,param_2,s_xgxs_lcpll_8088e44c,(uVar2 >> 0x10 ^ 1) & 1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_58);
  if (-1 < iVar4) {
    FUN_805a06d8(param_1,0x678,&local_58,0x976,uVar1);
    uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
    iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,local_54);
    if (-1 < iVar4) {
      FUN_8055de8c(param_1,param_2,s_xgxs_plllock_8088e458,7);
      piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      local_34 = FUN_8055de8c(param_1,param_2,s_xgxs_equalizer_8088e468,5);
      local_2c = FUN_8055de8c(param_1,param_2,s_xgxs_offset_8088e478,2);
      uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_preemphasis_8088e484,4);
      uVar5 = FUN_8055bcec(uVar7);
      iVar4 = ((int)uVar2 >> 5) * 4;
      local_3c = (uVar5 & 0xff) >> 4;
      uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_driver_current_8088e498,
                           -((*(uint *)(iVar4 + *piVar11 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &
                           0xfU | 9);
      uVar2 = FUN_8055bcec(uVar7);
      uVar1 = 100;
      uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_pre_driver_current_8088e4ac,
                           -((*(uint *)(iVar4 + *piVar11 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &
                           0xfU | 9);
      uVar5 = FUN_8055bcec(uVar7);
      uVar7 = FUN_805607f4(param_1,param_2);
      uVar6 = FUN_80559fb8();
      if ((uVar6 & 0x10000) == 0) {
        iVar4 = FUN_8055f0b0(param_1,param_2 + 1 & 0xff,0,0);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      else {
        uVar6 = *(uint *)(iVar4 + *piVar11 + 0x230);
        uVar10 = param_2 + 0x41 & 0xff;
        iVar4 = FUN_8055f0b0(param_1,uVar10,0,0x800);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar10,0,(uint)((uVar6 >> (param_2 & 0x1f) & 1) == 0) << 1);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar1 = 500000;
      }
      uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
      iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_58);
      if (-1 < iVar4) {
        FUN_805a06d8(param_1,0x678,&local_58,0x7d1,1);
        FUN_805a06d8(param_1,0x678,&local_58,0xe71,1);
        FUN_805a06d8(param_1,0x678,&local_58,0x7b0,0);
        FUN_805a06d8(param_1,0x678,&local_58,0xfdb,0);
        FUN_805a06d8(param_1,0x678,&local_58,0xfdc,0);
        FUN_805a06d8(param_1,0x678,&local_58,0xca,0);
        FUN_805a06d8(param_1,0x678,&local_58,0x144c,0);
        uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
        iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_58,local_54);
        if (-1 < iVar4) {
          uVar3 = FUN_805a09a8(param_1,0x3a1,param_2,0);
          iVar4 = FUN_8059ef3c(param_1,uVar3,&local_4c);
          if (-1 < iVar4) {
            FUN_805a0204(param_1,0x3a1,&local_4c,0x13ea,1);
            uVar3 = FUN_805a09a8(param_1,0x3a1,param_2,0);
            iVar4 = FUN_8059f32c(param_1,uVar3,local_4c);
            if (-1 < iVar4) {
              FUN_8055a730(uVar1);
              uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
              iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_58);
              if (-1 < iVar4) {
                FUN_805a06d8(param_1,0x678,&local_58,0x7d1,0);
                FUN_805a06d8(param_1,0x678,&local_58,0xe71,0);
                uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
                iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_58,local_54);
                if (-1 < iVar4) {
                  FUN_8055a730(uVar1);
                  uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                  iVar4 = FUN_8059ee6c(param_1,0x678,uVar1,&local_58);
                  if (-1 < iVar4) {
                    FUN_805a06d8(param_1,0x678,&local_58,0x7b0,1);
                    uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                    iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,local_54);
                    if (-1 < iVar4) {
                      FUN_805a06d8(param_1,0x678,&local_58,0xfdb,1);
                      uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                      iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,local_54);
                      if (-1 < iVar4) {
                        FUN_805a06d8(param_1,0x678,&local_58,0xfdc,1);
                        uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                        iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,local_54);
                        if (-1 < iVar4) {
                          uVar1 = FUN_805a09a8(param_1,0x3a1,param_2,0);
                          iVar4 = FUN_8059ef3c(param_1,uVar1,&local_4c);
                          if (-1 < iVar4) {
                            FUN_805a0204(param_1,0x3a1,&local_4c,0x13ea,0);
                            uVar1 = FUN_805a09a8(param_1,0x3a1,param_2,0);
                            iVar4 = FUN_8059f32c(param_1,uVar1,local_4c);
                            if (-1 < iVar4) {
                              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) &
                                  0x4000000) != 0) {
                                iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x10);
                                if (iVar4 < 0) {
                                  return iVar4;
                                }
                                iVar4 = FUN_8055f408(param_1,uVar7,0x1a,local_48);
                                if (iVar4 < 0) {
                                  return iVar4;
                                }
                                local_48[0] = local_48[0] | 0x400;
                                iVar4 = FUN_8055f0b0(param_1,uVar7,0x1a);
                                if (iVar4 < 0) {
                                  return iVar4;
                                }
                              }
                              iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x50);
                              if ((((-1 < iVar4) &&
                                   (iVar4 = FUN_8055f0b0(param_1,uVar7,0x11,0x5006), -1 < iVar4)) &&
                                  (iVar4 = FUN_8055f0b0(param_1,uVar7,0x12,0x4ff), -1 < iVar4)) &&
                                 (((iVar4 = FUN_8055f0b0(param_1,uVar7,0x15,0), -1 < iVar4 &&
                                   (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0xf0), -1 < iVar4)) &&
                                  ((iVar4 = FUN_8055f0b0(param_1,uVar7,0x16,0x8300), -1 < iVar4 &&
                                   ((iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0), -1 < iVar4 &&
                                    (iVar4 = FUN_8055f408(param_1,uVar7,0x10,local_48), -1 < iVar4))
                                   )))))) {
                                local_48[0] = local_48[0] & 0xf0ff | 0xc00;
                                iVar4 = FUN_8055f0b0(param_1,uVar7,0x10);
                                if (-1 < iVar4) {
                                  uVar6 = param_2;
                                  if ((int)param_2 < 0) {
                                    uVar6 = param_2 + 0x1f;
                                  }
                                  if ((*(uint *)(((int)uVar6 >> 5) * 4 +
                                                 *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
                                       (param_2 & 0x1f) & 1) == 0) {
                                    iVar4 = FUN_8055f0b0(param_1,uVar7,0x1e,0x201);
                                    if (iVar4 < 0) {
                                      return iVar4;
                                    }
                                    iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,800);
                                    if (iVar4 < 0) {
                                      return iVar4;
                                    }
                                    uVar6 = param_2;
                                    if ((int)param_2 < 0) {
                                      uVar6 = param_2 + 0x1f;
                                    }
                                    if ((*(uint *)(((int)uVar6 >> 5) * 4 +
                                                   *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
                                         (param_2 & 0x1f) & 1) == 0) {
                                      bVar9 = 0x10;
                                    }
                                    else {
                                      bVar9 = 1;
                                    }
                                  }
                                  else {
                                    iVar4 = FUN_8055f0b0(param_1,uVar7,0x1e,1);
                                    if (iVar4 < 0) {
                                      return iVar4;
                                    }
                                    iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,800);
                                    if (iVar4 < 0) {
                                      return iVar4;
                                    }
                                    iVar4 = FUN_8055de8c(param_1,param_2,s_10g_is_cx4_8088e4c4,1);
                                    bVar8 = -(iVar4 != 0) & 0x18;
                                    bVar9 = bVar8 | 8;
                                    if (12999 < *(int *)(param_2 * 4 +
                                                         *(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x848)) {
                                      bVar9 = bVar8 | 0xa8;
                                    }
                                  }
                                  iVar4 = FUN_8055f0b0(param_1,uVar7,0x19,bVar9);
                                  if ((-1 < iVar4) &&
                                     (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x340), -1 < iVar4)) {
                                    iVar4 = FUN_8055f408(param_1,uVar7,0x11,local_48);
                                    if (-1 < iVar4) {
                                      local_48[0] = local_48[0] & 0xfffe;
                                      iVar4 = FUN_8055de8c(param_1,param_2,
                                                           s_xgxs_pdetect_10g_8088e4d0,1);
                                      if (iVar4 != 0) {
                                        local_48[0] = local_48[0] | 1;
                                      }
                                      iVar4 = FUN_8055f0b0(param_1,uVar7,0x11,local_48[0]);
                                      if (-1 < iVar4) {
                                        uVar6 = param_2;
                                        if ((int)param_2 < 0) {
                                          uVar6 = param_2 + 0x1f;
                                        }
                                        if (((*(uint *)(((int)uVar6 >> 5) * 4 +
                                                        *(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                       0x230) >> (param_2 & 0x1f) & 1) == 0) ||
                                           (*(int *)(param_2 * 4 +
                                                     *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x848)
                                            < 0x2711)) {
                                          iVar4 = FUN_8055f408(param_1,uVar7,0x11,local_48);
                                          if (iVar4 < 0) {
                                            return iVar4;
                                          }
                                          local_48[0] = local_48[0] | 0x60;
                                          iVar4 = FUN_8055f0b0(param_1,uVar7,0x11);
                                          if (iVar4 < 0) {
                                            return iVar4;
                                          }
                                        }
                                        iVar4 = FUN_8055f0b0(param_1,uVar7,0x14,0x4c4a);
                                        if (((((-1 < iVar4) &&
                                              (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0xa0),
                                              -1 < iVar4)) &&
                                             (iVar4 = FUN_8055f0b0(param_1,uVar7,0x17,
                                                                   local_3c << 0xc |
                                                                   ((uVar2 & 0xff) >> 4) << 8 |
                                                                   uVar5 & 0xf0), -1 < iVar4)) &&
                                            (((iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x50),
                                              -1 < iVar4 &&
                                              (iVar4 = FUN_8055f0b0(param_1,uVar7,0x11,0xf01e),
                                              -1 < iVar4)) &&
                                             ((iVar4 = FUN_8055de8c(param_1,param_2,
                                                                    s_cx4_to_higig_8088e4e4,0),
                                              iVar4 == 0 ||
                                              (((iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x100),
                                                -1 < iVar4 &&
                                                (iVar4 = FUN_8055f0b0(param_1,uVar7,0x11,0x80e4),
                                                -1 < iVar4)) &&
                                               ((iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0xa0),
                                                -1 < iVar4 &&
                                                (iVar4 = FUN_8055f0b0(param_1,uVar7,0x11,0x1020),
                                                -1 < iVar4)))))))))) &&
                                           (((iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0xb0),
                                             -1 < iVar4 &&
                                             (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1c,
                                                                   (local_2c & 7) << 3 |
                                                                   local_34 & 7), -1 < iVar4)) &&
                                            (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0), -1 < iVar4)
                                            ))) {
                                          uVar2 = FUN_80559fb8();
                                          if ((uVar2 & 0x10000) == 0) {
                                            iVar4 = FUN_80577a18(param_1,param_2);
                                            if (iVar4 < 0) {
                                              return iVar4;
                                            }
                                          }
                                          else if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
                                            FUN_8055d8c4(s_SIMULATION__xmac__unit__d_port___8088e4f4
                                                         ,param_1,*(int *)(&DAT_80ae8600 +
                                                                          param_1 * 4) +
                                                                  param_2 * 8 + 0x6ec);
                                          }
                                          iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0x300);
                                          if ((-1 < iVar4) &&
                                             (iVar4 = FUN_8055f408(param_1,uVar7,0x10,local_48),
                                             -1 < iVar4)) {
                                            local_48[0] = local_48[0] & 0xffee;
                                            iVar4 = FUN_8055de8c(param_1,param_2,
                                                                 s_serdes_automedium_8088e538,1);
                                            if (iVar4 != 0) {
                                              local_48[0] = local_48[0] | 0x10;
                                            }
                                            iVar4 = FUN_8055de8c(param_1,param_2,
                                                                 s_serdes_fiber_pref_8088e54c,1);
                                            if (iVar4 != 0) {
                                              local_48[0] = local_48[0] | 1;
                                            }
                                            iVar4 = FUN_8055f0b0(param_1,uVar7,0x10,local_48[0]);
                                            if ((-1 < iVar4) &&
                                               (iVar4 = FUN_8055f0b0(param_1,uVar7,0x1f,0),
                                               -1 < iVar4)) {
                                              uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                                              iVar4 = FUN_8059ee6c(param_1,0x678,uVar1,&local_58);
                                              if (-1 < iVar4) {
                                                FUN_805a06d8(param_1,0x678,&local_58,0xca,1);
                                                uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                                                iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,
                                                                     local_54);
                                                if (-1 < iVar4) {
                                                  FUN_805a06d8(param_1,0x678,&local_58,0x144c,1);
                                                  uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
                                                  iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_58,
                                                                       local_54);
                                                  if (-1 < iVar4) {
                                                    uVar2 = param_2;
                                                    if ((int)param_2 < 0) {
                                                      uVar2 = param_2 + 0x1f;
                                                    }
                                                    iVar4 = ((int)uVar2 >> 5) * 4;
                                                    if ((((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600
                                                                                     + param_1 * 4)
                                                                    + 0x230) >> (param_2 & 0x1f) & 1
                                                          ) == 0) &&
                                                        ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 +
                                                                                    param_1 * 4) +
                                                                   0x1a8) >> (param_2 & 0x1f) & 1)
                                                         == 0)) ||
                                                       (iVar4 = FUN_80577be4(param_1,param_2,10000),
                                                       -1 < iVar4)) {
                                                      iVar4 = 0;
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
  return iVar4;
}


/* 0x80577a18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80577a18(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [24];
  undefined2 local_20;
  undefined2 local_1e [3];

  FUN_80560140(auStack_38,500000,0);
  iVar4 = 0;
  do {
    iVar1 = FUN_8056015c(auStack_38);
    if (iVar1 != 0) break;
    uVar2 = FUN_805a09a8(param_1,0x679,param_2,0);
    iVar4 = FUN_8059ee6c(param_1,0x679,uVar2,&local_40);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_805a0050(param_1,0x679,local_40,local_3c,0x1453);
  } while (iVar4 == 0);
  if (iVar4 == 0) {
    uVar3 = FUN_805607f4(param_1,param_2);
    iVar4 = FUN_8055f408(param_1,uVar3,0x1f,&local_20);
    if ((((-1 < iVar4) && (iVar4 = FUN_8055f0b0(param_1,uVar3,0x1f,0x50), -1 < iVar4)) &&
        (iVar4 = FUN_8055f408(param_1,uVar3,0x10,local_1e), -1 < iVar4)) &&
       (iVar4 = FUN_8055f0b0(param_1,uVar3,0x1f,local_20), -1 < iVar4)) {
      FUN_8055d918(0x200000,s_unit__d_port__s__Unicore_PLL_did_8088e560,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,local_1e[0]);
      iVar4 = -9;
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      uVar2 = FUN_8056024c(auStack_38);
      FUN_8055d8c4(s_unit__d_port__s__Unicore_PLL_loc_8088e59c,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,uVar2);
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0x80577be4 */

uint FUN_80577be4(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar3;
  int iVar2;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined2 local_20;
  ushort local_1e;
  ushort local_1c;
  ushort local_1a;

  uVar3 = FUN_805607f4();
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = param_2;
  if ((int)param_2 < 0) {
    uVar5 = param_2 + 0x1f;
  }
  iVar6 = ((int)uVar5 >> 5) * 4;
  if ((*(uint *)(iVar6 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar6 + *piVar4 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0) {
      bVar1 = param_3 < 0x9c5;
    }
    else {
      if (param_3 == 0) goto LAB_80577cd8;
      bVar1 = param_3 - 1000 < 0x2329;
    }
    if (!bVar1) {
      return 0xfffffffc;
    }
  }
  else {
    if (param_3 != 0 && (int)param_3 < 10000) {
      return 0xfffffffc;
    }
    if ((0 < *(int *)(param_2 * 4 + *piVar4 + 0x848)) &&
       (*(int *)(param_2 * 4 + *piVar4 + 0x848) < (int)param_3)) {
      return 0xfffffffc;
    }
  }
LAB_80577cd8:
  if (param_3 == 6000) {
    return 0xfffffffc;
  }
  if ((int)param_3 < 0x1771) {
    if (param_3 != 100) {
      if ((int)param_3 < 0x65) {
        if (param_3 == 0) {
          return 0;
        }
        if (param_3 != 10) {
          return 0xfffffffc;
        }
      }
      else {
        if (param_3 == 0x9c4) {
          iVar6 = 0;
          goto LAB_80577e1c;
        }
        if (0x9c4 < (int)param_3) {
          return 0xfffffffc;
        }
        if (param_3 != 1000) {
          return 0xfffffffc;
        }
      }
    }
    iVar6 = -1;
  }
  else if (param_3 == 0x30d4) {
    iVar6 = 6;
  }
  else if ((int)param_3 < 0x30d5) {
    if (param_3 == 10000) {
      iVar6 = 4;
      uVar5 = param_2;
      if ((int)param_2 < 0) {
        uVar5 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (iVar2 = FUN_8055de8c(param_1,param_2,s_10g_is_cx4_8088e5cc,1), iVar2 == 0)) {
        iVar6 = 3;
      }
    }
    else {
      if (param_3 != 12000) {
        return 0xfffffffc;
      }
      iVar6 = 5;
    }
  }
  else {
    if (param_3 == 15000) {
      return 0xfffffffc;
    }
    if (15000 < (int)param_3) {
      return 0xfffffffc;
    }
    if (param_3 != 13000) {
      return 0xfffffffc;
    }
    iVar6 = 7;
  }
LAB_80577e1c:
  uVar5 = FUN_8055f408(param_1,uVar3,0x1f,&local_20);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_8055f0b0(param_1,uVar3,0x1f,0x300);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_8055f408(param_1,uVar3,0x18,&local_1e);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  local_1e = local_1e & 0xffe0;
  if (-1 < iVar6) {
    local_1e = local_1e | (ushort)iVar6 | 0x10;
  }
  uVar5 = FUN_8055f0b0(param_1,uVar3,0x18,local_1e);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_8055f0b0(param_1,uVar3,0x1f,0);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  uVar5 = FUN_8055f408(param_1,uVar3,0x1e,&local_1c);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  local_1c = local_1c & 0xfffc;
  if (0x9c4 < (int)param_3) {
    local_1c = local_1c | 1;
  }
  uVar5 = FUN_8055f0b0(param_1,uVar3,0x1e,local_1c);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (0x9c4 >= (int)param_3) {
    uVar5 = FUN_8055f408(param_1,uVar3,0,&local_1a);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    local_1a = local_1a & 0xdf9f;
    if (param_3 == 0x9c4) {
      local_1a = local_1a | 0x20;
    }
    else if (param_3 == 1000) {
      local_1a = local_1a | 0x40;
    }
    else if (param_3 == 100) {
      local_1a = local_1a | 0x2000;
    }
    uVar5 = FUN_8055f0b0(param_1,uVar3,0,local_1a);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  uVar5 = FUN_8055f0b0(param_1,uVar3,0x1f,local_20);
  return (int)uVar5 >> 0x1f & uVar5;
}


/* 0x80577fc0 */

int FUN_80577fc0(int param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = 10000;
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) != 0) {
    iVar3 = 1000;
  }
  *param_3 = iVar3;
  uVar1 = FUN_805a09a8(param_1,0x679,param_2,0);
  iVar3 = FUN_8059ee6c(param_1,0x679,uVar1,&local_20);
  uVar2 = 0;
  if (-1 < iVar3) {
    do {
      iVar3 = FUN_805a0050(param_1,0x679,local_20,local_1c,
                           *(undefined4 *)((int)&DAT_8088e5d8 + uVar2));
      if (iVar3 != 0) {
        *param_3 = *(int *)((int)&DAT_8088e5dc + uVar2);
        break;
      }
      uVar2 = uVar2 + 8;
    } while (uVar2 < 0x58);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
          (param_2 & 0x1f) & 1) != 0) && (*param_3 < 10000)) {
      *param_3 = 0;
    }
    if (param_4 != (undefined4 *)0x0) {
      uVar1 = FUN_805a0050(param_1,0x679,local_20,local_1c,0xb9);
      *param_4 = uVar1;
    }
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x8057815c */

int FUN_8057815c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar7 = 0;
  uVar5 = 0;
  uVar6 = 0;
  bVar1 = param_3 != 3;
  if (param_4 != 0) {
    if (param_3 == 2) {
      uVar5 = 1;
    }
    else if (param_3 < 2) {
      uVar6 = 1;
    }
    else {
      if (param_3 != 3) {
        return -1;
      }
      uVar7 = 1;
    }
  }
  uVar2 = FUN_805a09a8(param_1,0x3a1,param_2,0);
  iVar3 = FUN_8059ef3c(param_1,uVar2,&local_30);
  if (-1 < iVar3) {
    uVar2 = FUN_805a09a8(param_1,0x9bb,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,&local_2c);
    if (-1 < iVar3) {
      if (bVar1) {
        FUN_805a0204(param_1,0x9bb,&local_2c,0x1595,0);
        uVar4 = FUN_805a09a8(param_1,0x9bb,param_2,0);
        uVar2 = local_2c;
      }
      else {
        FUN_805a0204(param_1,0x3a1,&local_30,0x6ca,0);
        uVar4 = FUN_805a09a8(param_1,0x3a1,param_2,0);
        uVar2 = local_30;
      }
      iVar3 = FUN_8059f32c(param_1,uVar4,uVar2);
      if (-1 < iVar3) {
        uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
        iVar3 = FUN_8059ee6c(param_1,0x387,uVar2,&local_50);
        if (-1 < iVar3) {
          local_48 = local_50;
          local_44 = local_4c;
          FUN_805a06d8(param_1,0x387,&local_50,0x1449,1);
          FUN_805a06d8(param_1,0x387,&local_50,0x1010,uVar5);
          if ((local_50 != local_48) || (local_4c != local_44)) {
            uVar5 = FUN_805a09a8(param_1,0x387,param_2,0);
            iVar3 = FUN_8059f22c(param_1,0x387,uVar5,local_50,local_4c);
            if (iVar3 < 0) {
              return iVar3;
            }
          }
          uVar5 = FUN_805a09a8(param_1,0x2fd,param_2,0);
          iVar3 = FUN_8059ee6c(param_1,0x2fd,uVar5,&local_40);
          if (-1 < iVar3) {
            local_38 = local_40;
            local_34 = local_3c;
            FUN_805a06d8(param_1,0x2fd,&local_40,0x1018,uVar6);
            if ((local_40 != local_38) || (local_3c != local_34)) {
              uVar5 = FUN_805a09a8(param_1,0x2fd,param_2,0);
              iVar3 = FUN_8059f22c(param_1,0x2fd,uVar5,local_40,local_3c);
              if (iVar3 < 0) {
                return iVar3;
              }
            }
            if (bVar1) {
              FUN_805a0204(param_1,0x3a1,&local_30,0x6ca,1);
              uVar5 = FUN_805a09a8(param_1,0x3a1,param_2,0);
              iVar3 = FUN_8059f32c(param_1,uVar5,local_30);
              if (iVar3 < 0) {
                return iVar3;
              }
            }
            uVar5 = FUN_805a09a8(param_1,0x663,param_2,0);
            iVar3 = FUN_8059ee6c(param_1,0x663,uVar5,&local_60);
            if (-1 < iVar3) {
              local_58 = local_60;
              local_54 = local_5c;
              FUN_805a06d8(param_1,0x663,&local_60,0x1448,1);
              FUN_805a06d8(param_1,0x663,&local_60,0x100f,uVar7);
              if ((local_60 != local_58) || (local_5c != local_54)) {
                uVar5 = FUN_805a09a8(param_1,0x663,param_2,0);
                iVar3 = FUN_8059f22c(param_1,0x663,uVar5,local_60,local_5c);
                if (iVar3 < 0) {
                  return iVar3;
                }
              }
              if (!bVar1) {
                FUN_805a0204(param_1,0x9bb,&local_2c,0x1595,1);
                uVar5 = FUN_805a09a8(param_1,0x9bb,param_2,0);
                iVar3 = FUN_8059f32c(param_1,uVar5,local_2c);
                if (iVar3 < 0) {
                  return iVar3;
                }
              }
              iVar3 = 0;
            }
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x805785b8 */

int FUN_805785b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_10 [2];

  iVar1 = FUN_80577fc0(param_1,param_2,local_10,0);
  if (-1 < iVar1) {
    if (local_10[0] != 10000) {
      if (local_10[0] < 0x2711) {
        if (local_10[0] == 100) {
          *param_3 = 0;
          return 0;
        }
        if (local_10[0] < 0x65) {
          if (local_10[0] == 10) {
            *param_3 = 1;
            return 0;
          }
          return -1;
        }
        if ((local_10[0] == 1000) || (local_10[0] == 0x9c4)) {
          *param_3 = 2;
          return 0;
        }
        return -1;
      }
      if (local_10[0] != 13000) {
        if (local_10[0] < 0x32c9) {
          if ((local_10[0] != 12000) && (local_10[0] != 0x30d4)) {
            return -1;
          }
        }
        else if ((local_10[0] != 15000) && (local_10[0] != 16000)) {
          return -1;
        }
      }
    }
    *param_3 = 3;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805786bc */

undefined4 FUN_805786bc(int param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_5 + 7U & 0xfffffff8;
  uVar1 = 0x40;
  if (0x3f < (int)uVar2) {
    uVar1 = uVar2;
  }
  if (param_4 == 0) {
    if (param_3 == 10) {
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 3;
      }
      *param_6 = ((int)uVar1 >> 2) + -0xc;
    }
    else {
      if (param_3 != 100) {
        return 0xffffffff;
      }
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 3;
      }
      *param_6 = ((int)uVar1 >> 2) + -0xd;
    }
  }
  else if (param_3 == 10 || param_3 == 100) {
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 3;
    }
    *param_6 = ((int)uVar1 >> 2) + -3;
  }
  else {
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 7;
    }
    *param_6 = (int)uVar1 >> 3;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
        (param_2 & 0x1f) & 1) != 0) && (3 < *param_6)) {
    *param_6 = *param_6 + -4;
  }
  return 0;
}


/* 0x80578804 */

undefined4 FUN_80578804(int param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    param_5 = param_5 + 4;
  }
  if (param_4 == 0) {
    iVar1 = param_5 + 0xc;
    if (param_3 != 10) {
      if (param_3 != 100) {
        return 0xffffffff;
      }
      iVar1 = param_5 + 0xd;
    }
  }
  else {
    iVar1 = param_5 + 3;
    if (param_3 != 10 && param_3 != 100) {
      *param_6 = param_5 << 3;
      return 0;
    }
  }
  *param_6 = iVar1 << 2;
  return 0;
}


/* 0x805788b4 */

int FUN_805788b4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20 [2];

  puVar5 = (undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x58 + 0x14);
  iVar1 = FUN_8057a2a4(param_1,param_2,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8057aab4(param_1,param_2,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_28 == 0) {
    if (local_24 == 10) {
      uVar2 = *puVar5;
    }
    else {
      if (local_24 != 100) {
        return -1;
      }
      uVar2 = puVar5[1];
    }
    goto LAB_80578a84;
  }
  if (local_24 == 10000) {
LAB_80578a44:
    uVar2 = puVar5[8];
  }
  else {
    if (10000 < local_24) {
      if (local_24 != 13000) {
        if (local_24 < 0x32c9) {
          if ((local_24 != 12000) && (local_24 != 0x30d4)) {
            return -1;
          }
        }
        else if ((local_24 != 15000) && (local_24 != 16000)) {
          return -1;
        }
      }
      goto LAB_80578a44;
    }
    if (local_24 == 100) {
      uVar2 = puVar5[5];
    }
    else if (local_24 < 0x65) {
      if (local_24 == 0) {
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
             (param_2 & 0x1f) & 1) == 0) goto LAB_80578a44;
LAB_80578a14:
        uVar2 = puVar5[6];
      }
      else {
        if (local_24 != 10) {
          return -1;
        }
        uVar2 = puVar5[4];
      }
    }
    else {
      if (local_24 == 1000) goto LAB_80578a14;
      if (local_24 != 0x9c4) {
        return -1;
      }
      uVar2 = puVar5[7];
    }
  }
LAB_80578a84:
  iVar1 = FUN_805786bc(param_1,param_2,local_24,local_28,uVar2,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_24 == 100) {
LAB_80578aec:
    local_2c = 0;
    local_30 = 0;
    FUN_805a06d8(param_1,0x2fc,&local_30,0x860,local_20[0]);
    uVar2 = FUN_805a09a8(param_1,0x2fc,param_2,0);
    uVar4 = 0x2fc;
    local_40 = local_30;
    local_3c = local_2c;
  }
  else {
    if (local_24 < 0x65) {
      if (local_24 == 10) goto LAB_80578aec;
    }
    else if ((local_24 == 1000) || (local_24 == 0x9c4)) {
      uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x388,uVar2,&local_40);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_38 = local_40;
      local_34 = local_3c;
      FUN_805a06d8(param_1,0x388,&local_40,0x860,local_20[0]);
      if ((local_40 == local_38) && (local_3c == local_34)) {
        return 0;
      }
      uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
      uVar4 = 0x388;
      goto LAB_80578ce8;
    }
    uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x66f,uVar2,&local_50);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_48 = local_50;
    local_44 = local_4c;
    iVar1 = FUN_8055de8c(param_1,param_2,s_phy_wan_mode_8088e62f + 1,0);
    if (iVar1 != 0) {
      if ((int)local_20[0] < 0x13) {
        local_20[0] = 0x13;
      }
      FUN_805a06d8(param_1,0x66f,&local_48,0x1376,0xd);
      FUN_805a06d8(param_1,0x66f,&local_48,0x1377,1);
    }
    FUN_805a06d8(param_1,0x66f,&local_48,0xbf,local_20[0] & 0x1f);
    if ((local_50 == local_48) && (local_4c == local_44)) {
      return 0;
    }
    uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
    uVar4 = 0x66f;
    local_40 = local_48;
    local_3c = local_44;
  }
LAB_80578ce8:
  iVar1 = FUN_8059f22c(param_1,uVar4,uVar2,local_40,local_3c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80578d1c */

uint FUN_80578d1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_805a09a8(param_1,0x2fe,param_2,0);
  uVar2 = FUN_8059ee6c(param_1,0x2fe,uVar1,&local_28);
  if (-1 < (int)uVar2) {
    FUN_805a06d8(param_1,0x2fe,&local_28,0x6a7,1);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x570,1);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x984,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x7ac,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x3ca,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x34a,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0xbea,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x1530,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0xbd,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0xe65,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x9bb,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0xb91,0);
    FUN_805a06d8(param_1,0x2fe,&local_28,0x112,0);
    uVar1 = FUN_805a09a8(param_1,0x2fe,param_2,0);
    uVar2 = FUN_8059f22c(param_1,0x2fe,uVar1,local_28,local_24);
    if (-1 < (int)uVar2) {
      uVar1 = FUN_805a09a8(param_1,0x2f9,param_2,0);
      uVar2 = FUN_8059ee6c(param_1,0x2f9,uVar1,&local_28);
      if (-1 < (int)uVar2) {
        FUN_805a06d8(param_1,0x2f9,&local_28,0x2af,0x37);
        FUN_805a06d8(param_1,0x2f9,&local_28,0xf8d,0xf);
        uVar1 = FUN_805a09a8(param_1,0x2f9,param_2,0);
        uVar2 = FUN_8059f22c(param_1,0x2f9,uVar1,local_28,local_24);
        if (-1 < (int)uVar2) {
          local_24 = 0;
          local_28 = 0;
          FUN_805a06d8(param_1,0x2fb,&local_28,0x85e,6);
          FUN_805a06d8(param_1,0x2fb,&local_28,0x85f,0xf);
          uVar1 = FUN_805a09a8(param_1,0x2fb,param_2,0);
          uVar2 = FUN_8059f22c(param_1,0x2fb,uVar1,local_28,local_24);
          if (-1 < (int)uVar2) {
            local_24 = 0;
            local_28 = 0;
            FUN_805a06d8(param_1,0x2fc,&local_28,0x860,0xb);
            uVar1 = FUN_805a09a8(param_1,0x2fc,param_2,0);
            uVar2 = FUN_8059f22c(param_1,0x2fc,uVar1,local_28,local_24);
            if (-1 < (int)uVar2) {
              uVar1 = FUN_805a09a8(param_1,0x300,param_2,0);
              uVar2 = FUN_8059ee6c(param_1,0x300,uVar1,&local_28);
              if (-1 < (int)uVar2) {
                FUN_805a06d8(param_1,0x300,&local_28,0x1223,1);
                FUN_805a06d8(param_1,0x300,&local_28,0xeb,0);
                uVar1 = FUN_805a09a8(param_1,0x300,param_2,0);
                uVar2 = FUN_8059f22c(param_1,0x300,uVar1,local_28,local_24);
                if (-1 < (int)uVar2) {
                  uVar1 = FUN_805a09a8(param_1,0x301,param_2,0);
                  uVar2 = FUN_8059ee6c(param_1,0x301,uVar1,&local_28);
                  if (-1 < (int)uVar2) {
                    FUN_805a06d8(param_1,0x301,&local_28,0x1140,0);
                    FUN_805a06d8(param_1,0x301,&local_28,0x135d,0);
                    FUN_805a06d8(param_1,0x301,&local_28,0x135a,0);
                    uVar1 = FUN_805a09a8(param_1,0x301,param_2,0);
                    uVar2 = FUN_8059f22c(param_1,0x301,uVar1,local_28,local_24);
                    if (-1 < (int)uVar2) {
                      uVar1 = FUN_805a09a8(param_1,0x2fd,param_2,0);
                      uVar2 = FUN_8059ee6c(param_1,0x2fd,uVar1,&local_28);
                      if (-1 < (int)uVar2) {
                        FUN_805a06d8(param_1,0x2fd,&local_28,0x96f,0);
                        FUN_805a06d8(param_1,0x2fd,&local_28,0x1018,0);
                        uVar1 = FUN_805a09a8(param_1,0x2fd,param_2,0);
                        uVar2 = FUN_8059f22c(param_1,0x2fd,uVar1,local_28,local_24);
                        if (-1 < (int)uVar2) {
                          local_24 = 0;
                          local_28 = 0;
                          uVar1 = FUN_805a09a8(param_1,0x2f1,param_2,0);
                          uVar2 = FUN_8059f22c(param_1,0x2f1,uVar1,local_28,local_24);
                          if (-1 < (int)uVar2) {
                            uVar1 = FUN_805a09a8(param_1,0x2f2,param_2,0);
                            uVar2 = FUN_8059f22c(param_1,0x2f2,uVar1,local_28,local_24);
                            if (-1 < (int)uVar2) {
                              uVar1 = FUN_805a09a8(param_1,0x2f3,param_2,0);
                              uVar2 = FUN_8059f22c(param_1,0x2f3,uVar1,local_28,local_24);
                              if (-1 < (int)uVar2) {
                                uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
                                uVar2 = FUN_8059ee6c(param_1,0x386,uVar1,&local_40);
                                if (-1 < (int)uVar2) {
                                  uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
                                  uVar2 = FUN_8059ee6c(param_1,0x387,uVar1,&local_38);
                                  if (-1 < (int)uVar2) {
                                    uVar1 = FUN_805a09a8(param_1,0x388,param_2,0);
                                    uVar2 = FUN_8059ee6c(param_1,0x388,uVar1,&local_30);
                                    if (-1 < (int)uVar2) {
                                      FUN_805a06d8(param_1,0x386,&local_40,0x12c5,0);
                                      FUN_805a06d8(param_1,0x386,&local_40,0x8f6,0);
                                      FUN_805a06d8(param_1,0x386,&local_40,0x92a,0);
                                      FUN_805a06d8(param_1,0x386,&local_40,0x139e,0);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x6a6,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x59f,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x59e,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x9ba,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0xa9a,2);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x6be,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x1449,1);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x1010,0);
                                      FUN_805a06d8(param_1,0x387,&local_38,0x8ea,1);
                                      FUN_805a06d8(param_1,0x388,&local_30,0x860,0xc);
                                      uVar1 = FUN_805a09a8(param_1,0x388,param_2,0);
                                      uVar2 = FUN_8059f22c(param_1,0x388,uVar1,local_30,local_2c);
                                      if (-1 < (int)uVar2) {
                                        uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
                                        uVar2 = FUN_8059f22c(param_1,0x387,uVar1,local_38,local_34);
                                        if (-1 < (int)uVar2) {
                                          uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
                                          uVar2 = FUN_8059f22c(param_1,0x386,uVar1,local_40,local_3c
                                                              );
                                          if (-1 < (int)uVar2) {
                                            local_1c = 0;
                                            local_20 = 0;
                                            FUN_805a06d8(param_1,0x7c5,&local_20,0x506,1);
                                            uVar2 = FUN_8059fb20(param_1,0x7c5,0x14dc);
                                            FUN_805a06d8(param_1,0x7c5,&local_20,0x14dc,
                                                         (1 << (uVar2 & 0x1f)) + -1);
                                            uVar1 = FUN_805a09a8(param_1,0x7c5,param_2,0);
                                            uVar2 = FUN_8059f22c(param_1,0x7c5,uVar1,local_20,
                                                                 local_1c);
                                            if (-1 < (int)uVar2) {
                                              local_24 = 0;
                                              local_28 = 0;
                                              uVar1 = FUN_805a09a8(param_1,0x8d7,param_2,0);
                                              uVar2 = FUN_8059f22c(param_1,0x8d7,uVar1,local_28,
                                                                   local_24);
                                              if (-1 < (int)uVar2) {
                                                local_24 = 0;
                                                local_28 = 0;
                                                uVar1 = FUN_805a09a8(param_1,0x3d0,param_2,0);
                                                uVar2 = FUN_8059f22c(param_1,0x3d0,uVar1,local_28,
                                                                     local_24);
                                                if (-1 < (int)uVar2) {
                                                  uVar1 = FUN_805a09a8(param_1,0x3d1,param_2,0);
                                                  uVar2 = FUN_8059f22c(param_1,0x3d1,uVar1,local_28,
                                                                       local_24);
                                                  if (-1 < (int)uVar2) {
                                                    uVar1 = FUN_805a09a8(param_1,0x289,param_2,0);
                                                    uVar2 = FUN_8059ee6c(param_1,0x289,uVar1,
                                                                         &local_28);
                                                    if (-1 < (int)uVar2) {
                                                      FUN_805a06d8(param_1,0x289,&local_28,0xe54,1);
                                                      uVar1 = FUN_805a09a8(param_1,0x289,param_2,0);
                                                      uVar2 = FUN_8059f22c(param_1,0x289,uVar1,
                                                                           local_28,local_24);
                                                      if (-1 < (int)uVar2) {
                                                        uVar2 = FUN_805788b4(param_1,param_2);
                                                        uVar2 = (int)uVar2 >> 0x1f & uVar2;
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
  return uVar2;
}


/* 0x80579714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80579714(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_gxmac_init__unit__d_port__s_8088e640,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  }
  uVar1 = FUN_80578d1c(param_1,param_2);
  if (-1 < (int)uVar1) {
    uVar2 = FUN_805a09a8(param_1,0x666,param_2,0);
    uVar1 = FUN_8059ee6c(param_1,0x666,uVar2,&local_30);
    if (-1 < (int)uVar1) {
      uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
      uVar1 = FUN_8059ee6c(param_1,0x66f,uVar2,&local_28);
      if (-1 < (int)uVar1) {
        uVar2 = FUN_805a09a8(param_1,0x663,param_2,0);
        uVar1 = FUN_8059ee6c(param_1,0x663,uVar2,&local_20);
        if (-1 < (int)uVar1) {
          FUN_805a06d8(param_1,0x663,&local_20,0x100f,0);
          FUN_805a06d8(param_1,0x663,&local_20,0x1448,0);
          FUN_805a06d8(param_1,0x663,&local_20,0xfb9,0);
          FUN_805a06d8(param_1,0x663,&local_20,0x974,0);
          FUN_805a06d8(param_1,0x66f,&local_28,0xc18,0);
          FUN_805a06d8(param_1,0x666,&local_30,0x1013,0);
          uVar2 = FUN_805a09a8(param_1,0x663,param_2,0);
          uVar1 = FUN_8059f22c(param_1,0x663,uVar2,local_20,local_1c);
          if (-1 < (int)uVar1) {
            uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
            uVar1 = FUN_8059f22c(param_1,0x66f,uVar2,local_28,local_24);
            if (-1 < (int)uVar1) {
              uVar2 = FUN_805a09a8(param_1,0x666,param_2,0);
              uVar1 = FUN_8059f22c(param_1,0x666,uVar2,local_30,local_2c);
              if (-1 < (int)uVar1) {
                uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
                uVar1 = FUN_8059ee6c(param_1,0x66f,uVar2,&local_28);
                if (-1 < (int)uVar1) {
                  uVar1 = param_2;
                  if ((int)param_2 < 0) {
                    uVar1 = param_2 + 0x1f;
                  }
                  iVar3 = ((int)uVar1 >> 5) * 4;
                  if ((((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
                         (param_2 & 0x1f) & 1) == 0) &&
                      ((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
                        (param_2 & 0x1f) & 1) == 0)) ||
                     (uVar1 = FUN_8057b97c(param_1,param_2,0x3fe8), -1 < (int)uVar1)) {
                    uVar1 = param_2;
                    if ((int)param_2 < 0) {
                      uVar1 = param_2 + 0x1f;
                    }
                    uVar1 = *(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4)
                                     + 0x230) >> (param_2 & 0x1f) & 1;
                    FUN_805a06d8(param_1,0x66f,&local_28,0x71c,uVar1);
                    FUN_805a06d8(param_1,0x666,&local_30,0x71c,uVar1);
                    FUN_805a06d8(param_1,0x666,&local_30,0x12f7,0);
                    FUN_805a06d8(param_1,0x66f,&local_28,0x34b,2);
                    uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
                    uVar1 = FUN_8059f22c(param_1,0x66f,uVar2,local_28,local_24);
                    if (-1 < (int)uVar1) {
                      uVar2 = FUN_805a09a8(param_1,0x666,param_2,0);
                      uVar1 = FUN_8059f22c(param_1,0x666,uVar2,local_30,local_2c);
                      if (-1 < (int)uVar1) {
                        uVar1 = FUN_805788b4(param_1,param_2);
                        uVar1 = (int)uVar1 >> 0x1f & uVar1;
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
  return uVar1;
}


/* 0x80579b2c */

int FUN_80579b2c(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint local_58 [2];
  undefined1 auStack_50 [24];
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  iVar7 = 0;
  bVar1 = param_3 != 0;
  local_2c = 0xffffffff;
  iVar2 = FUN_80577fc0(param_1,param_2,&local_38,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_38 < 0x9c5) {
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
         (param_2 & 0x1f) & 1) == 0) {
      cVar6 = local_38 < 100;
      if (999 < local_38) {
        cVar6 = '\x02';
      }
      goto LAB_80579bf8;
    }
  }
  cVar6 = '\x03';
LAB_80579bf8:
  FUN_8055ea48(param_1,local_58);
  if (bVar1) {
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 0x1f;
    }
    local_58[(int)uVar5 >> 5] = local_58[(int)uVar5 >> 5] | 1 << (param_2 & 0x1f);
  }
  else {
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 0x1f;
    }
    local_58[(int)uVar5 >> 5] = local_58[(int)uVar5 >> 5] & ~(1 << (param_2 & 0x1f));
    iVar2 = FUN_8055e9e4(param_1,local_58[0],local_58[1]);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (!bVar1) {
    uVar3 = FUN_805a09a8(param_1,0x9bd,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar3,1);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = FUN_805a09a8(param_1,0x36f,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar3,1);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = FUN_8055ddc8(param_1,s_lccdrain_timeout_usec_8088e660,250000);
    FUN_80560140(auStack_50,uVar3,0);
    uVar5 = 0xffffffff;
    do {
      uVar4 = FUN_805a09a8(param_1,0x7a6,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar4,&local_34);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar4 = FUN_805a09a8(param_1,0x9be,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar4,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_34 = local_34 + local_30;
      uVar4 = FUN_805a09a8(param_1,0x370,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar4,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_34 = local_34 + local_30;
      if ((((uint)(uVar5 == local_34) & local_2c >> 0x1f) != 0) && (cVar6 == '\x02')) {
        iVar2 = FUN_8057adfc(param_1,param_2,&local_2c);
        if (iVar2 < 0) {
          local_2c = 0xffffffff;
        }
        else {
          FUN_8057ab54(param_1,param_2,1);
        }
      }
      if (local_34 < uVar5) {
        FUN_80560140(auStack_50,uVar3,0);
      }
      uVar5 = local_34;
    } while ((local_34 != 0) && (iVar2 = FUN_8056015c(auStack_50), iVar2 == 0));
    uVar3 = FUN_805a09a8(param_1,0x9bd,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar3,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = FUN_805a09a8(param_1,0x36f,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar3,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((-1 < (int)local_2c) && (iVar2 = FUN_8057ab54(param_1,param_2), iVar2 < 0)) {
      return iVar2;
    }
    if (uVar5 != 0) {
      iVar7 = -1;
      FUN_8055d918(0x200000,s_ERROR__port__d__s__timeout_drain_8088e678,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,uVar5);
    }
  }
  iVar2 = FUN_8057815c(param_1,param_2,cVar6,bVar1);
  if (((-1 < iVar2) && (iVar2 = iVar7, bVar1)) &&
     (iVar2 = FUN_8055e9e4(param_1,local_58[0],local_58[1]), -1 < iVar2)) {
    iVar2 = iVar7;
  }
  return iVar2;
}


/* 0x80579f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80579f64(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x2fd,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x2fd,uVar1,&local_20);
  if (-1 < iVar2) {
    uVar3 = FUN_805a0050(param_1,0x2fd,local_20,local_1c,0x1018);
    *param_3 = uVar3;
    uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_28);
    if (-1 < iVar2) {
      uVar3 = FUN_805a0050(param_1,0x663,local_28,local_24,0x100f);
      *param_3 = *param_3 | uVar3;
      uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar2 = FUN_8059ee6c(param_1,0x387,uVar1,&local_18);
      if (-1 < iVar2) {
        uVar3 = FUN_805a0050(param_1,0x387,local_18,local_14,0x1010);
        *param_3 = *param_3 | uVar3;
        iVar2 = 0;
        if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
          uVar1 = 0x46;
          if (*param_3 != 0) {
            uVar1 = 0x54;
          }
          FUN_8055d8c4(s_gxmac_enable_get_u__d_port__d_en_8088e6b8,param_1,param_2,uVar1);
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x8057a0d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057a0d4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  int local_30 [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    puVar4 = &DAT_8088e71c;
    if (param_3 != 0) {
      puVar4 = &DAT_8088e714;
    }
    FUN_8055d8c4(s_gxmac_duplex_set__unit__d_port___8088e6e4,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar4);
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) != 0) {
    iVar1 = FUN_80577fc0(param_1,param_2,local_30,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_30[0] < 0x65) {
      uVar2 = FUN_805a09a8(param_1,0x2fe,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x2fe,uVar2,&local_28);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_20 = local_28;
      local_1c = local_24;
      FUN_805a06d8(param_1,0x2fe,&local_28,0x6a7,param_3 != 0);
      if ((local_28 == local_20) && (local_24 == local_1c)) {
        return 0;
      }
      uVar2 = FUN_805a09a8(param_1,0x2fe,param_2,0);
      iVar1 = FUN_8059f22c(param_1,0x2fe,uVar2,local_28,local_24);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805788b4(param_1,param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return 0;
}


/* 0x8057a2a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057a2a4(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;

  *param_3 = 1;
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) != 0) {
    iVar1 = FUN_80577fc0(param_1,param_2,local_20,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_20[0] < 0x65) {
      uVar2 = FUN_805a09a8(param_1,0x2fe,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x2fe,uVar2,&local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a0050(param_1,0x2fe,local_18,local_14,0x6a7);
      *param_3 = iVar1;
    }
  }
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    puVar4 = &DAT_8088e75c;
    if (*param_3 != 0) {
      puVar4 = &DAT_8088e754;
    }
    FUN_8055d8c4(s_gxmac_duplex_get__unit__d_port___8088e724,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar4);
  }
  return 0;
}


/* 0x8057a404 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057a404(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  bVar1 = param_3 != 0;
  bVar2 = param_4 != 0;
  uVar3 = FUN_805a09a8(param_1,0x387,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x387,uVar3,&local_40);
  if (-1 < iVar4) {
    local_38 = local_40;
    local_34 = local_3c;
    uVar3 = FUN_805a09a8(param_1,0x2fd,param_2,0);
    iVar4 = FUN_8059ee6c(param_1,0x2fd,uVar3,&local_30);
    if (-1 < iVar4) {
      local_28 = local_30;
      local_24 = local_2c;
      FUN_805a06d8(param_1,0x387,&local_40,0x59f,bVar1);
      FUN_805a06d8(param_1,0x2fd,&local_30,0x1458,bVar1);
      FUN_805a06d8(param_1,0x387,&local_40,0x59e,bVar2);
      FUN_805a06d8(param_1,0x2fd,&local_30,0x1019,bVar2);
      if ((local_40 != local_38) || (local_3c != local_34)) {
        uVar3 = FUN_805a09a8(param_1,0x387,param_2,0);
        iVar4 = FUN_8059f22c(param_1,0x387,uVar3,local_40,local_3c);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      if ((local_30 != local_28) || (local_2c != local_24)) {
        uVar3 = FUN_805a09a8(param_1,0x2fd,param_2,0);
        iVar4 = FUN_8059f22c(param_1,0x2fd,uVar3,local_30,local_2c);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar3 = FUN_805a09a8(param_1,0x66f,param_2,0);
      iVar4 = FUN_8059ee6c(param_1,0x66f,uVar3,&local_50);
      if (-1 < iVar4) {
        local_48 = local_50;
        local_44 = local_4c;
        FUN_805a06d8(param_1,0x66f,&local_50,0xc18,bVar1);
        if ((local_50 != local_48) || (local_4c != local_44)) {
          uVar3 = FUN_805a09a8(param_1,0x66f,param_2,0);
          iVar4 = FUN_8059f22c(param_1,0x66f,uVar3,local_50,local_4c);
          if (iVar4 < 0) {
            return iVar4;
          }
        }
        uVar3 = FUN_805a09a8(param_1,0x666,param_2,0);
        iVar4 = FUN_8059ee6c(param_1,0x666,uVar3,&local_50);
        if (-1 < iVar4) {
          local_48 = local_50;
          local_44 = local_4c;
          FUN_805a06d8(param_1,0x666,&local_50,0x1013,bVar2);
          if ((local_50 != local_48) || (local_4c != local_44)) {
            uVar3 = FUN_805a09a8(param_1,0x666,param_2,0);
            iVar4 = FUN_8059f22c(param_1,0x666,uVar3,local_50,local_4c);
            if (iVar4 < 0) {
              return iVar4;
            }
          }
          iVar4 = 0;
          if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
            puVar5 = (undefined *)0x8088e798;
            if (bVar2) {
              puVar5 = &DAT_8088e794;
            }
            if (bVar1) {
              puVar6 = &DAT_8088e79c;
            }
            else {
              puVar6 = &DAT_8088e7a0;
            }
            FUN_8055d8c4(s_gxmac_pause_set__unit__d_port__s_8088e764,param_1,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar5,puVar6);
            iVar4 = 0;
          }
        }
      }
    }
  }
  return iVar4;
}


/* 0x8057a7cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057a7cc(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_805a09a8(param_1,0x387,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x387,uVar1,&local_20);
  if (-1 < iVar2) {
    iVar2 = FUN_805a0050(param_1,0x387,local_20,local_1c,0x59f);
    *param_3 = iVar2;
    iVar2 = FUN_805a0050(param_1,0x387,local_20,local_1c,0x59e);
    *param_4 = iVar2;
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      puVar3 = (undefined *)0x8088e7d8;
      if (*param_4 != 0) {
        puVar3 = &DAT_8088e7d4;
      }
      if (*param_3 == 0) {
        puVar4 = &DAT_8088e7e0;
      }
      else {
        puVar4 = &DAT_8088e7dc;
      }
      FUN_8055d8c4(s_gxmac_pause_get__unit__d_port__s_8088e7a4,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar3,puVar4);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8057a90c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057a90c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20 [2];

  iVar1 = FUN_80577be4();
  if ((-1 < iVar1) && (iVar1 = FUN_80579f64(param_1,param_2,local_20), -1 < iVar1)) {
    iVar1 = FUN_80579b2c(param_1,param_2,0);
    uVar2 = 0;
    if (-1 < iVar1) {
      uVar4 = 0;
      if (param_3 < 0x9c5) {
        if (param_3 < 1000) {
          uVar2 = 2;
          if (param_3 < 100) {
            uVar3 = 1;
          }
          else {
            uVar4 = 1;
            uVar2 = 1;
            uVar3 = 0;
          }
        }
        else {
          uVar2 = 0;
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 3;
      }
      if ((param_3 < 0x3e9) && (iVar1 = FUN_805a13ec(param_1,0x373,param_2,0x1231,uVar2), iVar1 < 0)
         ) {
        return iVar1;
      }
      if ((param_3 < 0x65) && (iVar1 = FUN_805a13ec(param_1,0x300,param_2,0x1223,uVar4), iVar1 < 0))
      {
        return iVar1;
      }
      iVar1 = FUN_8057815c(param_1,param_2,uVar3,local_20[0]);
      if ((((-1 < iVar1) && (iVar1 = FUN_805788b4(param_1,param_2), -1 < iVar1)) &&
          (iVar1 = FUN_80579b2c(param_1,param_2,local_20[0]), -1 < iVar1)) &&
         (iVar1 = 0, (_DAT_8091dbe0 & 0x80008) == 0x80008)) {
        FUN_8055d8c4(s_gxmac_speed_set__unit__d_port__s_8088e7e4,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,param_3);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8057aab4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8057aab4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80577fc0();
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_gxmac_speed_get__unit__d_port__s_8088e814,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,*param_3);
  }
  return uVar1;
}


/* 0x8057ab54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057ab54(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    pcVar4 = &DAT_8088e880;
    if (param_3 != 0) {
      pcVar4 = s_local_8088e878;
    }
    FUN_8055d8c4(s_gxmac_loopback_set__unit__d_port_8088e844,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar4);
  }
  bVar1 = param_3 != 0;
  uVar2 = FUN_805a09a8(param_1,0x2fd,param_2,0);
  iVar3 = FUN_8059ee6c(param_1,0x2fd,uVar2,&local_28);
  if (-1 < iVar3) {
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x2fd,&local_28,0x96f,bVar1);
    if ((local_28 != local_20) || (local_24 != local_1c)) {
      uVar2 = FUN_805a09a8(param_1,0x2fd,param_2,0);
      iVar3 = FUN_8059f22c(param_1,0x2fd,uVar2,local_28,local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
    iVar3 = FUN_8059ee6c(param_1,0x386,uVar2,&local_38);
    if (-1 < iVar3) {
      local_30 = local_38;
      local_2c = local_34;
      FUN_805a06d8(param_1,0x386,&local_38,0x92a,bVar1);
      if ((local_38 != local_30) || (local_34 != local_2c)) {
        uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
        iVar3 = FUN_8059f22c(param_1,0x386,uVar2,local_38,local_34);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      uVar2 = FUN_805a09a8(param_1,0x663,param_2,0);
      iVar3 = FUN_8059ee6c(param_1,0x663,uVar2,&local_48);
      if (-1 < iVar3) {
        local_40 = local_48;
        local_3c = local_44;
        FUN_805a06d8(param_1,0x663,&local_48,0x974,bVar1);
        if ((local_48 != local_40) || (iVar3 = 0, local_44 != local_3c)) {
          uVar2 = FUN_805a09a8(param_1,0x663,param_2,0);
          iVar3 = FUN_8059f22c(param_1,0x663,uVar2,local_48,local_44);
          if (-1 < iVar3) {
            iVar3 = 0;
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x8057adfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057adfc(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_20);
  if (-1 < iVar2) {
    uVar3 = FUN_805a0050(param_1,0x663,local_20,local_1c,0xfb9);
    uVar4 = FUN_805a0050(param_1,0x663,local_20,local_1c,0x974);
    *param_3 = uVar4 | uVar3;
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      if (*param_3 == 0) {
        pcVar5 = &DAT_8088e8c8;
      }
      else {
        pcVar5 = s_local_8088e8c0;
        if (uVar3 != 0) {
          pcVar5 = s_remote_8088e8b8;
        }
      }
      FUN_8055d8c4(s_gxmac_loopback_get__unit__d_port_8088e884,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar5);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8057af2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057af2c(int param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;

  uVar1 = *param_3;
  uVar6 = *(undefined4 *)param_3;
  uVar2 = param_3[2];
  uVar3 = *(undefined4 *)(param_3 + 1);
  local_3c = 0;
  local_40 = 0;
  local_34 = 0;
  local_38 = 0;
  local_2c = 0;
  local_30 = 0;
  FUN_805a06d8(param_1,0x2f1,&local_40,0x12cb,param_3[2]);
  FUN_805a06d8(param_1,0x2f2,&local_38,0x12cb,param_3[1]);
  FUN_805a06d8(param_1,0x2f3,&local_30,0x12cb,*param_3);
  uVar7 = 0x2f1;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar7 = 999;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar7 = 0x2f1;
    }
  }
  uVar7 = FUN_805a09a8(param_1,uVar7,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar8 = 999;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8057b0f0;
  }
  else {
LAB_8057b0f0:
    uVar8 = 0x2f1;
  }
  iVar5 = FUN_8059f22c(param_1,uVar8,uVar7,local_40,local_3c);
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar7 = 0x2f2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar7 = 1000;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar7 = 0x2f2;
    }
  }
  uVar7 = FUN_805a09a8(param_1,uVar7,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar8 = 1000;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8057b1ec;
  }
  else {
LAB_8057b1ec:
    uVar8 = 0x2f2;
  }
  iVar5 = FUN_8059f22c(param_1,uVar8,uVar7,local_38,local_34);
  if (iVar5 < 0) {
    return iVar5;
  }
  uVar7 = 0x2f3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar7 = 0x3e9;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar7 = 0x2f3;
    }
  }
  uVar7 = FUN_805a09a8(param_1,uVar7,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar8 = 0x3e9;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8057b2ec;
  }
  uVar8 = 0x2f3;
LAB_8057b2ec:
  iVar5 = FUN_8059f22c(param_1,uVar8,uVar7,local_30,local_2c);
  if (-1 < iVar5) {
    local_4c = 0;
    local_50 = 0;
    local_44 = 0;
    local_48 = 0;
    FUN_805a06d8(param_1,0x3d0,&local_50,0x12cc,uVar6);
    FUN_805a06d8(param_1,0x3d1,&local_50,0x12cd,uVar2);
    uVar6 = FUN_805a09a8(param_1,0x3d0,param_2,0);
    iVar5 = FUN_8059f22c(param_1,0x3d0,uVar6,local_50,local_4c);
    if (-1 < iVar5) {
      uVar6 = FUN_805a09a8(param_1,0x3d1,param_2,0);
      iVar5 = FUN_8059f22c(param_1,0x3d1,uVar6,local_48,local_44);
      if (-1 < iVar5) {
        local_28 = (uint)uVar1;
        local_24 = uVar3;
        uVar6 = FUN_805a09a8(param_1,0x672,param_2,0);
        iVar5 = FUN_8059f22c(param_1,0x672,uVar6,local_28,local_24);
        if (-1 < iVar5) {
          uVar6 = FUN_805a09a8(param_1,0x66b,param_2,0);
          iVar5 = FUN_8059f22c(param_1,0x66b,uVar6,local_28,local_24);
          if ((-1 < iVar5) && (iVar5 = 0, (_DAT_8091dbe0 & 0x80008) == 0x80008)) {
            FUN_8055d8c4(s_gxmac_pause_addr_set__unit__d_po_8088e8cc,param_1,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                         *(undefined1 *)param_3,(char)*param_3,*(undefined1 *)(param_3 + 1),
                         *(undefined1 *)((int)param_3 + 3),*(undefined1 *)(param_3 + 2),
                         *(undefined1 *)((int)param_3 + 5));
            iVar5 = 0;
          }
        }
      }
    }
  }
  return iVar5;
}


/* 0x8057b4d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057b4d0(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 auStack_17 [7];

  uVar1 = FUN_805a09a8(param_1,0x66b,param_2,0);
  auStack_17._1_2_ = auStack_17._0_2_;
  iVar2 = FUN_8059ee6c(param_1,0x66b,uVar1,&local_18);
  if (-1 < iVar2) {
    *param_3 = auStack_17[1];
    param_3[1] = auStack_17[2];
    param_3[2] = auStack_17[3];
    param_3[3] = auStack_17[4];
    param_3[4] = auStack_17[5];
    param_3[5] = auStack_17[6];
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_gxmac_pause_addr_get__unit__d_po_8088e918,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,*param_3,param_3[1],
                   param_3[2],param_3[3],param_3[4],param_3[5]);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8057b5e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057b5e4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_gxmac_interface_set__unit__d_por_8088e964,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                 (&PTR_DAT_8088e3c0)[param_3]);
  }
  if (param_3 != 6) {
    uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x386,uVar1,&local_38);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x389,uVar1,&local_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_28 = local_38;
    local_24 = local_34;
    local_20 = local_30;
    local_1c = local_2c;
    if (param_3 < 2) {
      return -0x10;
    }
    if (param_3 < 5) {
      FUN_805a06d8(param_1,0x386,&local_38,0x139e,1);
      FUN_805a06d8(param_1,0x389,&local_30,0xeb2,1);
    }
    else {
      if (param_3 != 5) {
        return -0x10;
      }
      FUN_805a06d8(param_1,0x386,&local_38,0x139e,0);
      FUN_805a06d8(param_1,0x389,&local_30,0xeb2,0);
    }
    if ((local_30 != local_20) || (local_2c != local_1c)) {
      uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x389,uVar1,local_30,local_2c);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if ((local_38 == local_28) && (local_34 == local_24)) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x386,uVar1,local_38,local_34);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x8057b854 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057b854(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];

  iVar1 = FUN_805785b8(param_1,param_2,local_18);
  iVar3 = 2;
  if (-1 < iVar1) {
    if (local_18[0] == 2) {
      uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x386,uVar2,&local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a0050(param_1,0x386,local_20,local_1c,0x139e);
      iVar3 = 5;
      if (iVar1 != 0) {
        iVar3 = 3;
      }
    }
    *param_3 = iVar3;
    iVar1 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_gxmac_interface_get__unit__d_por_8088e998,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                   (&PTR_DAT_8088e3c0)[*param_3]);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8057b97c */

void FUN_8057b97c(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int local_14;

  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
       (param_2 & 0x1f) & 1) == 0) {
    local_14 = param_3 + 4;
  }
  else {
    local_14 = param_3;
  }
  uVar1 = FUN_805a09a8(param_1,0x673,param_2,0);
  iVar2 = FUN_8059f22c(param_1,0x673,uVar1,0,local_14);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x66c,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x66c,uVar1,0,local_14);
    if (-1 < iVar2) {
      uVar1 = FUN_805a09a8(param_1,0x67e,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x67e,uVar1,0,param_3);
      if (-1 < iVar2) {
        uVar1 = FUN_805a09a8(param_1,0x2ff,param_2,0);
        FUN_8059f22c(param_1,0x2ff,uVar1,0,param_3 + 1);
      }
    }
  }
  return;
}


/* 0x8057baf0 */

int FUN_8057baf0(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  int local_14;

  uVar1 = FUN_805a09a8(param_1,0x66c,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x66c,uVar1,auStack_18);
  if (iVar2 == 0) {
    *param_3 = local_14;
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) == 0) {
      *param_3 = *param_3 + -4;
    }
  }
  return iVar2;
}


/* 0x8057bbbc */

int FUN_8057bbbc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  puVar2 = (undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x58 + 0x14);
  iVar1 = FUN_805786bc(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80578804(param_1,param_2,param_3,param_4,local_28,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_4 == 0) {
    if (param_3 == 10) {
      *puVar2 = local_24;
    }
    else {
      if (param_3 != 100) {
        return -4;
      }
      puVar2[1] = local_24;
    }
  }
  else {
    if (param_3 == 6000) {
      return -4;
    }
    if (param_3 < 0x1771) {
      if (param_3 == 1000) {
        puVar2[6] = local_24;
      }
      else if (param_3 < 0x3e9) {
        if (param_3 == 10) {
          puVar2[4] = local_24;
        }
        else {
          if (param_3 != 100) {
            return -4;
          }
          puVar2[5] = local_24;
        }
      }
      else {
        if (param_3 != 0x9c4) {
          return -4;
        }
        puVar2[7] = local_24;
      }
    }
    else {
      if (param_3 != 0x30d4) {
        if (param_3 < 0x30d5) {
          if ((param_3 != 10000) && (param_3 != 12000)) {
            return -4;
          }
        }
        else {
          if (param_3 == 15000) {
            return -4;
          }
          if (15000 < param_3) {
            return -4;
          }
          if (param_3 != 13000) {
            return -4;
          }
        }
      }
      puVar2[8] = local_24;
    }
  }
  iVar1 = FUN_8057a2a4(param_1,param_2,&local_20);
  if ((((-1 < iVar1) && (iVar1 = FUN_8057aab4(param_1,param_2,&local_1c), -1 < iVar1)) &&
      (iVar1 = 0, local_1c == param_3)) && (iVar1 = 0, local_20 == param_4)) {
    iVar1 = FUN_805788b4(param_1,param_2);
  }
  return iVar1;
}


/* 0x8057bf78 */

int FUN_8057bf78(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_28 [4];

  FUN_8055ea8c();
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0),0xffffffff);
  FUN_8056cfa4(param_1,param_2,param_3);
  iVar1 = FUN_80576a34(param_1,param_2);
  if (((-1 < iVar1) && (iVar1 = FUN_80579714(param_1,param_2), -1 < iVar1)) &&
     (iVar1 = FUN_80579b2c(param_1,param_2,0), -1 < iVar1)) {
    local_28[1] = 0;
    local_28[0] = 0;
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    local_28[(int)uVar4 >> 5] = local_28[(int)uVar4 >> 5] | 1 << (param_2 & 0x1f);
    iVar1 = FUN_805674a8(param_1,local_28[0],local_28[1],0,0);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0));
  FUN_8055eb64(param_1);
  uVar2 = FUN_805a09a8(param_1,0x9bb,param_2,0);
  iVar3 = FUN_8059ef3c(param_1,uVar2,local_28 + 2);
  if (-1 < iVar3) {
    FUN_805a0204(param_1,0x9bb,local_28 + 2,0x74b,param_3 != 0);
    uVar2 = FUN_805a09a8(param_1,0x9bb,param_2,0);
    iVar3 = FUN_8059f32c(param_1,uVar2,local_28[2]);
    if (-1 < iVar3) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}


/* 0x8057c15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057c15c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];

  uVar4 = 0;
  uVar5 = 0;
  if (param_3 == 1) {
LAB_8057c1bc:
    uVar4 = 1;
  }
  else {
    if (1 < param_3) {
      if (param_3 != 3) {
        return -4;
      }
      uVar5 = 1;
      goto LAB_8057c1bc;
    }
    if (param_3 != 0) {
      return -4;
    }
  }
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_gxmac_encap_set__unit__d_port__s_8088e9cc,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                 (&PTR_DAT_8088e390)[param_3]);
  }
  iVar1 = FUN_80579f64(param_1,param_2,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_20[0] != 0) && (iVar1 = FUN_80579b2c(param_1,param_2,0), iVar1 < 0)) {
    return iVar1;
  }
  if (param_3 == 1) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8057c2b4;
    uVar3 = 1;
  }
  else {
LAB_8057c2b4:
    if (param_3 != 0) goto LAB_8057c320;
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8057c320;
    uVar3 = 0;
  }
  iVar1 = FUN_8057bf78(param_1,param_2,uVar3);
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_8057c320:
  uVar3 = FUN_805a09a8(param_1,0x666,param_2,0);
  iVar1 = FUN_8059ee6c(param_1,0x666,uVar3,&local_40);
  if (-1 < iVar1) {
    uVar3 = FUN_805a09a8(param_1,0x66f,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x66f,uVar3,&local_38);
    if (-1 < iVar1) {
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      FUN_805a06d8(param_1,0x66f,&local_38,0x71c,uVar4);
      FUN_805a06d8(param_1,0x66f,&local_38,0x73e,uVar5);
      FUN_805a06d8(param_1,0x666,&local_40,0x71c,uVar4);
      FUN_805a06d8(param_1,0x666,&local_40,0x73e,uVar5);
      if ((local_38 != local_28) || (local_34 != local_24)) {
        uVar4 = FUN_805a09a8(param_1,0x66f,param_2,0);
        iVar1 = FUN_8059f22c(param_1,0x66f,uVar4,local_38,local_34);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      if ((local_40 != local_30) || (local_3c != local_2c)) {
        uVar4 = FUN_805a09a8(param_1,0x666,param_2,0);
        iVar1 = FUN_8059f22c(param_1,0x666,uVar4,local_40,local_3c);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      if ((local_20[0] == 0) || (iVar1 = FUN_80579b2c(param_1,param_2,1), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x8057c4ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8057c4ec(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x666,uVar1,&local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_805a0050(param_1,0x666,local_18,local_14,0x71c);
    *param_3 = iVar2;
    if (*param_3 == 1) {
      iVar2 = FUN_805a0050(param_1,0x666,local_18,local_14,0x73e);
      if (iVar2 != 0) {
        *param_3 = 3;
      }
    }
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_gxmac_encap_get__unit__d_port__s_8088ea00,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                   (&PTR_DAT_8088e390)[*param_3]);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8057c610 */

void FUN_8057c610(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8055bf98(0,param_1,param_2);
  FUN_8055be18(uVar1);
  return;
}


/* 0x8057c644 */

undefined2 FUN_8057c644(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_8055c2fc(0,param_1,param_2);
  uVar1 = FUN_8055bd28(uVar1);
  return uVar1;
}


/* 0x8057c678 */

void FUN_8057c678(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8055be88(0,param_1,param_2);
  FUN_8055be18(uVar1);
  return;
}


/* 0x8057c6ac */

undefined2 FUN_8057c6ac(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_8055c264(0,param_1,param_2);
  uVar1 = FUN_8055bd28(uVar1);
  return uVar1;
}


/* 0x8057c6e0 */

void FUN_8057c6e0(void)

{
  int iVar1;

  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x13);
  FUN_8055bd78();
  return;
}


/* 0x8057c770 */

undefined2 FUN_8057c770(void)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x13);
  uVar1 = FUN_8055bd28();
  return uVar1;
}


/* 0x8057c800 */

void FUN_8057c800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_20 [8];

  FUN_805730d0(param_1,0x89,param_2,0x9f1,auStack_20);
  uVar1 = FUN_80572dbc(param_1,0x89,param_2,0x151c);
  FUN_8057c880(auStack_20,uVar1,param_3);
  return;
}


/* 0x8057c880 */

void FUN_8057c880(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  *param_3 = 0;
  pbVar2 = (byte *)(param_1 + 5);
  pbVar3 = param_3;
  do {
    pbVar3[1] = *pbVar2 >> 4;
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + -1;
    *pbVar3 = *pbVar3 | bVar1 << 4;
    pbVar3 = pbVar3 + 1;
  } while ((int)pbVar3 < (int)(param_3 + 6));
  param_3[6] = param_3[6] | (byte)(param_2 << 4);
  param_3[7] = (byte)(param_2 >> 4);
  return;
}


/* 0x8057c8ec */

uint FUN_8057c8ec(int param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004) == 0) {
    iVar2 = 0;
    uVar1 = 1;
    do {
      if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2e08) & uVar1) == 0) break;
      uVar1 = uVar1 << 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2e08);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) = iVar2;
  }
  switch(param_2) {
  case 0:
    uVar1 = FUN_8057c6ac(param_3,8);
    uVar1 = (uVar1 & 0xffff) >>
            (0x10U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) & 0x1f);
    break;
  case 1:
    uVar1 = FUN_8057c6ac(param_3,8);
    uVar1 = uVar1 & 0xffff;
    break;
  case 2:
    uVar1 = (uint)(*param_3 >> 4) | (uint)param_3[1] << 4;
    break;
  case 4:
    uVar1 = FUN_8057c678(param_3,8);
    uVar1 = uVar1 >> (0x20U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) & 0x1f);
    break;
  case 5:
    uVar1 = FUN_8057c678(param_3,8);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_draco_l2_hash__invalid_hash__8088eb20,param_2);
  case 3:
    uVar1 = 0;
  }
  return uVar1 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004);
}


/* 0x8057caa8 */

void FUN_8057caa8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;

  uVar1 = FUN_80572dbc(param_1,0xa0,param_2,0x8cf);
  if (param_3 == 0) {
    uVar2 = FUN_80572dbc(param_1,0xa0,param_2,0x12b4);
  }
  else {
    uVar2 = 0;
  }
  uVar3 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11000) & 8) != 0)) {
    uVar3 = FUN_80572dbc(param_1,0xa0,param_2,0x151c);
  }
  FUN_8057cba0(uVar1,uVar2,uVar3,param_4);
  return;
}


/* 0x8057cba0 */

void FUN_8057cba0(uint param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = 0;
  puVar1 = param_4;
  do {
    *puVar1 = (char)(param_1 >> (iVar2 << 3 & 0x1fU));
    puVar1[4] = (char)(param_2 >> (iVar2 << 3 & 0x1fU));
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 4);
  param_4[8] = (char)param_3;
  param_4[9] = (byte)((uint)param_3 >> 8) & 0xf;
  return;
}


/* 0x8057cbe4 */

uint FUN_8057cbe4(int param_1,undefined4 param_2,int param_3,byte *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  code *pcVar8;
  code *pcVar9;
  byte local_18 [9];
  byte local_f [7];

  pcVar9 = FUN_8057c6ac;
  pcVar8 = FUN_8057c678;
  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c) == 0) {
    iVar4 = 0;
    uVar7 = 1;
    do {
      if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348) & uVar7) == 0) break;
      uVar7 = uVar7 << 1;
      iVar4 = iVar4 + 1;
    } while (uVar7 != 0);
    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) = iVar4;
  }
  if (param_3 == 0) {
    uVar5 = 4;
  }
  else {
    uVar5 = 10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x40) == 0) {
      iVar4 = 9;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) == 0) {
        uVar5 = 8;
      }
      else {
        pbVar3 = local_f;
        pbVar6 = param_4 + 9;
        do {
          iVar4 = iVar4 + -1;
          *pbVar3 = *pbVar6 << 4;
          pbVar1 = pbVar6 + -1;
          pbVar6 = pbVar6 + -1;
          *pbVar3 = *pbVar3 | *pbVar1 >> 4;
          pbVar3 = pbVar3 + -1;
        } while (0 < iVar4);
        bVar2 = *param_4;
        uVar5 = 10;
        param_4 = local_18;
        local_18[0] = bVar2 << 4;
      }
    }
    else {
      pcVar9 = FUN_8057c770;
      pcVar8 = FUN_8057c6e0;
    }
  }
  switch(param_2) {
  case 0:
    uVar7 = (*pcVar9)();
    uVar7 = (uVar7 & 0xffff) >>
            (0x10U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) & 0x1f) &
            *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
    break;
  case 1:
    uVar7 = (*pcVar9)();
    uVar7 = uVar7 & 0xffff & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
    break;
  case 2:
    uVar7 = ((uint)*param_4 | (uint)param_4[2] << 0x10 | (uint)param_4[1] << 8) &
            *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
    break;
  case 4:
    uVar7 = (*pcVar8)();
    uVar7 = uVar7 >> (0x20U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) & 0x1f) &
            *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
    break;
  case 5:
    uVar7 = (*pcVar8)(param_4,uVar5);
    uVar7 = uVar7 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_draco_l3_hash__invalid_hash__8088eb48,param_2);
  case 3:
    uVar7 = 0;
  }
  return uVar7;
}


/* 0x8057cef4 */

undefined4
FUN_8057cef4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;

  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  FUN_8059ef3c(param_1,uVar1,&local_28);
  uVar1 = local_28;
  FUN_805a0204(param_1,0x450,&local_28,0x71a,param_5);
  FUN_805a0204(param_1,0x450,&local_28,0x4cc,param_4);
  uVar2 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  FUN_8059f32c(param_1,uVar2,local_28);
  FUN_805e5050(auStack_38,0,0xc);
  FUN_805e5050(&local_78,0,0x40);
  FUN_80572de4(param_1,0x75,auStack_38,0x8ed,2);
  local_78 = param_2;
  local_74 = param_3;
  FUN_80572cb8(param_1,0x75,auStack_38,0x8eb,&local_78);
  FUN_80598b78(param_1,0x75,0xffffffff,0,auStack_38);
  uVar2 = FUN_805a09a8(param_1,0x451,0xfffffff6,0);
  FUN_8059ef3c(param_1,uVar2,&local_24);
  uVar2 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  FUN_8059f32c(param_1,uVar2,uVar1);
  return local_24;
}


/* 0x8057d09c */

int FUN_8057d09c(int param_1,uint param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  code *pcVar8;
  code *pcVar9;
  byte local_28 [4];
  byte local_24 [12];
  byte local_18 [9];
  byte local_f [7];

  pbVar2 = local_28;
  pcVar9 = FUN_8057c6ac;
  pcVar8 = FUN_8057c678;
  if (param_5 == 0) {
    uVar7 = 10;
    iVar3 = 0;
    pbVar6 = local_24;
    pbVar5 = pbVar2;
    do {
      *pbVar5 = (byte)(param_2 >> (iVar3 << 3 & 0x1fU));
      *pbVar6 = (byte)(param_3 >> (iVar3 << 3 & 0x1fU));
      pbVar6 = pbVar6 + 1;
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 1;
    } while (iVar3 < 4);
    local_24[5] = 0;
    local_24[4] = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x40) == 0) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
        iVar3 = 9;
        pbVar2 = local_f;
        pbVar6 = local_24 + 4;
        pbVar5 = local_24 + 5;
        do {
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + -1;
          iVar3 = iVar3 + -1;
          *pbVar2 = bVar1 << 4;
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + -1;
          *pbVar2 = *pbVar2 | bVar1 >> 4;
          pbVar2 = pbVar2 + -1;
        } while (0 < iVar3);
        pbVar2 = local_18;
        local_18[0] = local_28[0] << 4;
      }
    }
    else {
      pcVar9 = FUN_8057c770;
      pcVar8 = FUN_8057c6e0;
    }
  }
  else {
    uVar7 = 4;
    uVar4 = 0;
    pbVar5 = pbVar2;
    do {
      *pbVar5 = (byte)(param_3 >> ((uVar4 & 3) << 3));
      uVar4 = uVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while ((int)uVar4 < 4);
    pbVar5 = local_24 + 1;
    do {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
    } while ((int)pbVar5 < (int)(local_24 + 6));
  }
  switch(param_6) {
  case 0:
    uVar4 = (*pcVar9)(pbVar2,uVar7);
    uVar4 = (int)(uVar4 & 0xffff) >> 6;
    break;
  case 1:
    uVar4 = (*pcVar9)(pbVar2,uVar7);
    uVar4 = uVar4 & 0xffff;
    break;
  case 2:
    uVar4 = (uint)local_28[0];
    break;
  case 3:
    uVar4 = 0;
    break;
  case 4:
    iVar3 = (*pcVar8)(pbVar2,uVar7);
    uVar4 = iVar3 >> 0x16;
    break;
  case 5:
    uVar4 = (*pcVar8)(pbVar2,uVar7);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_draco_l3_ecmp_hash__invalid_l_8088eb70,param_6);
    return 0;
  }
  param_4 = param_4 + 1;
  if (param_4 == 0) {
    trap(0x1c00);
  }
  if ((param_4 == -1) && ((uVar4 & 0x1f) == 0x80000000)) {
    trap(0x1800);
  }
  return (int)(uVar4 & 0x1f) % param_4;
}


/* 0x8057d308 */

int FUN_8057d308(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  char local_30 [8];
  byte local_28 [8];
  char local_20 [9];
  byte local_17 [7];

  pcVar8 = local_30;
  FUN_8057cba0(param_2,param_3,0,pcVar8);
  iVar7 = 9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) == 0) {
    uVar5 = 8;
  }
  else {
    pbVar3 = local_17;
    pbVar6 = local_28;
    pbVar4 = local_28 + 1;
    do {
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + -1;
      iVar7 = iVar7 + -1;
      *pbVar3 = bVar1 << 4;
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + -1;
      *pbVar3 = *pbVar3 | bVar1 >> 4;
      pbVar3 = pbVar3 + -1;
    } while (0 < iVar7);
    pcVar8 = local_20;
    uVar5 = 10;
    local_20[0] = local_30[0] << 4;
  }
  uVar2 = FUN_8057c678(pcVar8,uVar5);
  param_4 = param_4 + 1;
  if (param_4 == 0) {
    trap(0x1c00);
  }
  if ((param_4 == -1) && ((uVar2 & 0xff) == 0x80000000)) {
    trap(0x1800);
  }
  return (int)(uVar2 & 0xff) % param_4 << 3;
}


/* 0x8057d430 */

int FUN_8057d430(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined1 auStack_18 [16];

  FUN_8057cba0(param_2,param_3,0,auStack_18);
  uVar1 = FUN_8057c6ac(auStack_18,8);
  if (param_4 + 1U == 0) {
    trap(0x1c00);
  }
  return (uVar1 & 0xff) % (param_4 + 1U) << 3;
}


/* 0x8057d49c */

uint FUN_8057d49c(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar3;
  char cVar8;
  uint uVar4;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  byte local_38 [4];
  byte local_34 [4];
  undefined1 local_30 [8];
  undefined4 local_28 [2];

  cVar8 = '\0';
  if (param_2 == (uint *)0x0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  cVar5 = FUN_8059fcc4(param_1,0x450,local_28[0],0x4cb);
  if (cVar5 == '\0') {
    return 0;
  }
  if (cVar5 == '\x03') {
    if (*(char *)(param_2 + 0xb) == '\0') {
      uVar2 = param_2[1] & 0x1f;
    }
    else {
      uVar2 = *(byte *)(param_2 + 6) & 0x1f;
    }
  }
  else {
    cVar6 = FUN_8059fcc4(param_1,0x450,local_28[0],0x4ce);
    uVar7 = FUN_8059fcc4(param_1,0x450,local_28[0],0x4cd);
    iVar3 = FUN_8059fbf8(param_1,0x450,0x14ae);
    if (iVar3 == 0) {
      iVar3 = FUN_8059fbf8(param_1,0x450,0x4ca);
      if (iVar3 != 0) {
        iVar3 = FUN_8059fcc4(param_1,0x450,local_28[0],0x4ca);
        cVar8 = iVar3 == 0;
      }
    }
    else {
      cVar8 = FUN_8059fcc4(param_1,0x450,local_28[0],0x14ae);
    }
    FUN_805e5050(local_38,0,0x10);
    iVar3 = 0;
    if (*(char *)(param_2 + 0xb) == '\0') {
      pbVar12 = local_34;
      pbVar10 = local_38;
      do {
        *pbVar10 = (byte)(param_2[1] >> (iVar3 << 3 & 0x1fU));
        if (cVar6 != '\0') {
          *pbVar12 = (byte)(*param_2 >> (iVar3 << 3 & 0x1fU));
        }
        pbVar12 = pbVar12 + 1;
        iVar3 = iVar3 + 1;
        pbVar10 = pbVar10 + 1;
      } while (iVar3 < 4);
    }
    else {
      iVar9 = 3;
      do {
        if (iVar9 < 0x10) {
          do {
            local_38[iVar3] = local_38[iVar3] ^ *(byte *)((int)param_2 + iVar9 + 0x18);
            if (cVar6 != '\0') {
              local_34[iVar3] = local_34[iVar3] ^ *(byte *)((int)param_2 + iVar9 + 8);
            }
            iVar9 = iVar9 + 4;
          } while (iVar9 < 0x10);
        }
        iVar3 = iVar3 + 1;
        iVar9 = 3 - iVar3;
      } while (iVar3 < 4);
    }
    iVar3 = 0;
    if (cVar8 != '\0') {
      puVar13 = local_30 + 2;
      puVar11 = local_30;
      do {
        uVar2 = iVar3 << 3;
        *puVar11 = (char)((int)(uint)*(ushort *)(param_2 + 10) >> (uVar2 & 0x1f));
        iVar3 = iVar3 + 1;
        puVar11 = puVar11 + 1;
        *puVar13 = (char)((int)(uint)*(ushort *)((int)param_2 + 0x2a) >> (uVar2 & 0x1f));
        puVar13 = puVar13 + 1;
      } while (iVar3 < 2);
    }
    local_30[4] = uVar7;
    uVar2 = FUN_8057c678(local_38,0xd);
    if (cVar5 == '\x01') {
      uVar4 = param_2[0xc];
      uVar2 = uVar2 >> 0x1b;
      goto LAB_8057d73c;
    }
    if (cVar5 != '\x02') {
      return 0xffffffff;
    }
  }
  uVar4 = param_2[0xc];
  uVar2 = uVar2 & 0x1f;
LAB_8057d73c:
  if (uVar4 + 1 == 0) {
    trap(0x1c00);
  }
  return uVar2 % (uVar4 + 1);
}


/* 0x8057d784 */

uint FUN_8057d784(int param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_18 [6];
  undefined1 local_12 [6];
  undefined1 auStack_c [4];

  if (param_3 - 1 < 8) {
    puVar3 = local_18;
    puVar4 = (undefined1 *)(param_1 + 5);
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + -1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < (int)local_12);
    puVar3 = local_12;
    puVar4 = (undefined1 *)(param_2 + 5);
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + -1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < (int)auStack_c);
    uVar2 = FUN_8057c678(local_18,0xc);
    uVar2 = (uVar2 & 0xffff) % param_3;
    if (param_3 == 0) {
      trap(0x1c00);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8057d838 */

int FUN_8057d838(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18 [2];

  if (5 < param_2) {
    FUN_800ee044(s_Assertion_failed__hash_sel_>__0___8088eba0);
  }
  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  iVar3 = local_18[0];
  if (-1 < iVar2) {
    FUN_805a0204(param_1,0x450,local_18,0x71a,param_2);
    if (local_18[0] != iVar3) {
      uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
      iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8057d904 */

int FUN_8057d904(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x71a);
    *param_2 = iVar2;
    iVar2 = 0;
    if (5 < *param_2) {
      *param_2 = 5;
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8057d98c */

uint FUN_8057d98c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [4];
  undefined4 local_18 [2];

  iVar4 = 0;
  puVar3 = auStack_28;
  do {
    uVar2 = *param_1;
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
    local_18[0] = FUN_8055bc40(uVar2);
    FUN_805e4eb0(puVar3,local_18,4);
    puVar3 = puVar3 + 4;
  } while (iVar4 < 3);
  local_18[0] = 0;
  FUN_805e4eb0(auStack_1c,local_18,4);
  uVar2 = FUN_8055be88(0,auStack_28,0x10);
  uVar1 = FUN_8055be18(uVar2);
  return uVar1 & 0x3f;
}


/* 0x8057da28 */

uint FUN_8057da28(int param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004) == 0) {
    iVar2 = 0;
    uVar1 = 1;
    do {
      if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2f48) & uVar1) == 0) break;
      uVar1 = uVar1 << 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2f48);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) = iVar2;
  }
  switch(param_2) {
  case 1:
    uVar1 = FUN_8057c678(param_3,8);
    uVar1 = uVar1 >> (0x20U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) & 0x1f);
    break;
  case 2:
    uVar1 = FUN_8057c678(param_3,8);
    break;
  case 3:
    uVar1 = (uint)(*param_3 >> 4) | (uint)param_3[1] << 4;
    break;
  case 4:
    uVar1 = FUN_8057c6ac(param_3,8);
    uVar1 = uVar1 & 0xffff;
    break;
  case 5:
    uVar1 = FUN_8057c6ac(param_3,8);
    uVar1 = (uVar1 & 0xffff) >>
            (0x10U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11008) & 0x1f);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_fb_l2_hash__invalid_hash_sel_8088ebec,param_2);
  case 0:
    uVar1 = 0;
  }
  return uVar1 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11004);
}


/* 0x8057dbe4 */

uint FUN_8057dbe4(int param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c) == 0) {
    iVar3 = 0;
    uVar2 = 1;
    do {
      if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3608) & uVar2) == 0) break;
      uVar2 = uVar2 << 1;
      iVar3 = iVar3 + 1;
    } while (uVar2 != 0);
    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3608);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) = iVar3;
  }
  switch(param_2) {
  case 1:
    uVar2 = FUN_8057c610();
    uVar2 = uVar2 >> (0x20U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) & 0x1f);
    break;
  case 2:
    uVar2 = FUN_8057c610();
    break;
  case 3:
    uVar1 = CONCAT11(param_4[1],*param_4);
    uVar2 = (uint)uVar1;
    if (param_3 == 0x50 || param_3 == 0x108) {
      uVar2 = (uint)(uVar1 >> 4);
    }
    else if (param_3 == 0x28 || param_3 == 0x88) {
      uVar2 = (uint)(uVar1 >> 2);
    }
    else if (param_3 == 0x58 || param_3 == 0x110) {
      uVar2 = (uint)(uVar1 >> 6);
    }
    break;
  case 4:
    uVar2 = FUN_8057c644();
    uVar2 = uVar2 & 0xffff;
    break;
  case 5:
    uVar2 = FUN_8057c644();
    uVar2 = (uVar2 & 0xffff) >>
            (0x10U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11010) & 0x1f);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_fb_l3_hash__invalid_hash_sel_8088ec14,param_2);
  case 0:
    uVar2 = 0;
  }
  return uVar2 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1100c);
}


/* 0x8057de00 */

uint FUN_8057de00(int param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11014) == 0) {
    iVar2 = 0;
    uVar1 = 1;
    uVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8188) >> 2;
    do {
      if ((uVar3 & uVar1) == 0) break;
      uVar1 = uVar1 << 1;
      iVar2 = iVar2 + 1;
    } while (uVar1 != 0);
    *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11014) = uVar3;
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11018) = iVar2;
  }
  switch(param_2) {
  case 1:
    uVar1 = FUN_8057c678(param_3,6);
    uVar1 = uVar1 >> (0x20U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11018) & 0x1f);
    break;
  case 2:
    uVar1 = FUN_8057c678(param_3,6);
    break;
  case 3:
    uVar1 = (uint)CONCAT11(param_3[1],*param_3);
    break;
  case 4:
    uVar1 = FUN_8057c6ac(param_3,6);
    uVar1 = uVar1 & 0xffff;
    break;
  case 5:
    uVar1 = FUN_8057c6ac(param_3,6);
    uVar1 = (uVar1 & 0xffff) >>
            (0x10U - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11018) & 0x1f);
    break;
  default:
    FUN_8055d918(0x200000,s_soc_fb_vlan_mac_hash__invalid_ha_8088ec3c,param_2);
  case 0:
    uVar1 = 0;
  }
  return uVar1 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11014);
}


/* 0x8057dfc4 */

int FUN_8057dfc4(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = param_2;
  if (param_2 < 0) {
    iVar1 = param_2 + 7;
  }
  iVar1 = iVar1 >> 3;
  uVar3 = param_2 + iVar1 * -8;
  if (uVar3 != 0) {
    uVar4 = 8 - uVar3;
    if (iVar1 != 0) {
      pbVar2 = param_1 + iVar1;
      do {
        *pbVar2 = *pbVar2 << (uVar4 & 0x1f) | (byte)((int)(uint)pbVar2[-1] >> (uVar3 & 0x1f));
        pbVar2 = pbVar2 + -1;
      } while (pbVar2 != param_1);
    }
    param_2 = param_2 + uVar4;
    *param_1 = *param_1 << (uVar4 & 0x1f);
  }
  return param_2;
}


/* 0x8057e044 */

undefined4 FUN_8057e044(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;

  uVar1 = FUN_80572dbc(param_1,0xb1,param_2,0x8cf);
  uVar4 = 0;
  puVar5 = param_3;
  do {
    *puVar5 = (char)(uVar1 >> ((uVar4 & 3) << 3));
    uVar4 = uVar4 + 1;
    puVar5 = puVar5 + 1;
  } while ((int)uVar4 < 4);
  uVar6 = 0x20;
  iVar2 = FUN_80595250(param_1,0xb1,0x153e);
  if (iVar2 != 0) {
    bVar3 = FUN_80572dbc(param_1,0xb1,param_2,0x153e);
    param_3[4] = bVar3 & 0x3f;
    uVar6 = FUN_8057dfc4(param_3,0x26);
  }
  return uVar6;
}


/* 0x8057e108 */

void FUN_8057e108(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;

  uVar1 = FUN_80572dbc(param_1,0xb0,param_2,0x121c);
  uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x6ea);
  uVar3 = FUN_80572dbc(param_1,0xb0,param_2,0x151c);
  iVar5 = 0;
  *param_3 = 0;
  puVar4 = param_3;
  do {
    *puVar4 = (char)(uVar2 >> (iVar5 << 3 & 0x1fU));
    puVar4[4] = (char)(uVar1 >> (iVar5 << 3 & 0x1fU));
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 4);
  uVar6 = 0x4c;
  param_3[8] = (char)uVar3;
  param_3[9] = (byte)((ushort)uVar3 >> 8) & 0xf;
  iVar5 = FUN_80595250(param_1,0xb0,0x153e);
  if (iVar5 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xb0,param_2,0x153e);
    uVar6 = 0x52;
    param_3[9] = param_3[9] | (byte)((uVar1 & 0xf) << 4);
    param_3[10] = (char)((uVar1 & 0x3f) >> 4);
  }
  FUN_8057dfc4(param_3,uVar6);
  return;
}


/* 0x8057e238 */

undefined4 FUN_8057e238(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_b8;
  uint local_b4;
  uint local_68;
  uint local_64;

  FUN_80572574(param_1,0xb3,param_2,0x8d6,&local_b8);
  FUN_80572574(param_1,0xb3,param_2,0x8d2,&local_68);
  iVar4 = 0;
  puVar3 = param_3;
  do {
    uVar2 = iVar4 << 3;
    *puVar3 = (char)(local_68 >> (uVar2 & 0x1f));
    puVar3[4] = (char)(local_64 >> (uVar2 & 0x1f));
    puVar3[8] = (char)(local_b8 >> (uVar2 & 0x1f));
    iVar4 = iVar4 + 1;
    puVar3[0xc] = (char)(local_b4 >> (uVar2 & 0x1f));
    puVar3 = puVar3 + 1;
  } while (iVar4 < 4);
  uVar5 = 0x80;
  iVar4 = FUN_80595250(param_1,0xb3,0x153f);
  if ((iVar4 != 0) || (iVar4 = FUN_80595250(param_1,0xb3,0x1540), iVar4 != 0)) {
    bVar1 = FUN_80572dbc(param_1,0xb3,param_2,0x153f);
    param_3[0x10] = bVar1 & 0x3f;
    uVar5 = FUN_8057dfc4(param_3,0x86);
  }
  return uVar5;
}


/* 0x8057e358 */

void FUN_8057e358(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_158;
  uint local_154;
  uint local_108;
  uint local_104;
  uint local_b8;
  uint local_b4;
  uint local_68;
  uint local_64;

  FUN_80572574(param_1,0xb2,param_2,0x121e,&local_158);
  FUN_80572574(param_1,0xb2,param_2,0x121d,&local_108);
  FUN_80572574(param_1,0xb2,param_2,0x6ed,&local_b8);
  FUN_80572574(param_1,0xb2,param_2,0x6eb,&local_68);
  uVar1 = FUN_80572dbc(param_1,0xb2,param_2,0x151d);
  iVar4 = 0;
  puVar3 = param_3;
  do {
    uVar2 = iVar4 << 3;
    *puVar3 = (char)(local_68 >> (uVar2 & 0x1f));
    puVar3[4] = (char)(local_64 >> (uVar2 & 0x1f));
    puVar3[8] = (char)(local_b8 >> (uVar2 & 0x1f));
    if (iVar4 != 3) {
      puVar3[0xc] = (char)(local_b4 >> (uVar2 & 0x1f));
    }
    puVar3[0xf] = (char)(local_108 >> (uVar2 & 0x1f));
    puVar3[0x13] = (char)(local_104 >> (uVar2 & 0x1f));
    puVar3[0x17] = (char)(local_158 >> (uVar2 & 0x1f));
    iVar4 = iVar4 + 1;
    puVar3[0x1b] = (char)(local_154 >> (uVar2 & 0x1f));
    puVar3 = puVar3 + 1;
  } while (iVar4 < 4);
  uVar5 = 0x104;
  param_3[0x1f] = (char)uVar1;
  param_3[0x20] = (byte)((ushort)uVar1 >> 8) & 0xf;
  iVar4 = FUN_80595250(param_1,0xb2,0x153f);
  if ((((iVar4 != 0) || (iVar4 = FUN_80595250(param_1,0xb2,0x1540), iVar4 != 0)) ||
      (iVar4 = FUN_80595250(param_1,0xb2,0x1541), iVar4 != 0)) ||
     (iVar4 = FUN_80595250(param_1,0xb2,0x1542), iVar4 != 0)) {
    uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x153f);
    uVar5 = 0x10a;
    param_3[0x20] = param_3[0x20] | (byte)((uVar2 & 0xf) << 4);
    param_3[0x21] = (char)((uVar2 & 0x3f) >> 4);
  }
  FUN_8057dfc4(param_3,uVar5);
  return;
}


/* 0x8057e554 */

void FUN_8057e554(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80572dbc(param_1,0xb1,param_2,0x14c4);
  if (iVar1 == 0) {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_2,0x867);
    if (iVar1 == 0) {
      FUN_8057e044(param_1,param_2,param_3);
    }
    else {
      FUN_8057e108(param_1,param_2,param_3);
    }
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_2,0x867);
    if (iVar1 == 0) {
      FUN_8057e238(param_1,param_2,param_3);
    }
    else {
      FUN_8057e358(param_1,param_2,param_3);
    }
  }
  return;
}


/* 0x8057e620 */

void FUN_8057e620(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [64];
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    uVar1 = FUN_8059fcc4(param_1,0x450,local_18[0],0x946);
    uVar3 = FUN_8057e554(param_1,param_2,auStack_58);
    FUN_8057dbe4(param_1,uVar1,uVar3,auStack_58);
  }
  return;
}


/* 0x8057e6b0 */

int FUN_8057e6b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  iVar3 = 0;
  if (PTR_s_start_8088ec70 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_start_8088ec70;
    do {
      iVar1 = thunk_FUN_805e5124(param_2,*ppuVar2);
      ppuVar2 = ppuVar2 + 1;
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return -1;
}


/* 0x8057e728 */

undefined * FUN_8057e728(undefined4 param_1,uint param_2)

{
  undefined *puVar1;

  FUN_800ee044(s_Assertion_failed__COUNTOF_soc_hi_8088ee40);
  if (param_2 < 0x23) {
    puVar1 = (&PTR_s_start_8088ec70)[param_2];
  }
  else {
    puVar1 = &DAT_8088ee98;
  }
  return puVar1;
}


/* 0x8057e784 */

void FUN_8057e784(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;

  bVar2 = (byte)param_4;
  bVar1 = (byte)(param_4 >> 8);
  switch(param_3) {
  case 0:
    *param_2 = bVar2;
    break;
  case 1:
    break;
  case 2:
    param_2[0xc] = param_2[0xc] & 0x1f | bVar1 & 0xe0;
    param_2[0xc] = param_2[0xc] & 0xef | bVar1 & 0x10;
  case 5:
    param_2[0xc] = param_2[0xc] & 0xf0 | bVar1 & 0xf;
    param_2[0xd] = bVar2;
    break;
  case 3:
    param_2[0xc] = param_2[0xc] & 0x1f | (byte)(param_4 << 5);
    break;
  case 4:
    param_2[0xc] = param_2[0xc] & 0xef | (byte)((param_4 & 1) << 4);
    break;
  case 6:
    param_2[4] = bVar2;
    break;
  case 7:
    bVar2 = bVar2 & 7;
    bVar1 = param_2[0xe] & 0xf8;
    goto LAB_8057e880;
  case 8:
    bVar2 = (byte)(param_4 << 6);
    bVar1 = param_2[0xe] & 0x3f;
LAB_8057e880:
    param_2[0xe] = bVar1 | bVar2;
    break;
  case 9:
  case 0x15:
    param_2[5] = bVar2;
    break;
  case 0xb:
  case 0x1c:
    param_2[1] = param_2[1] & 0xf0 | bVar2 & 0xf;
    break;
  case 0xc:
  case 0x21:
    bVar2 = bVar2 & 7;
    bVar1 = param_2[7] & 0xf8;
    goto LAB_8057ea38;
  case 0xd:
  case 0x20:
    bVar2 = (byte)(param_4 << 6);
    bVar1 = param_2[7] & 0x3f;
LAB_8057ea38:
    param_2[7] = bVar1 | bVar2;
    break;
  case 0xe:
    param_2[2] = bVar2;
    break;
  case 0xf:
    bVar2 = (byte)(param_4 << 7);
    bVar1 = param_2[8] & 0x7f;
    goto LAB_8057e940;
  case 0x10:
    bVar1 = (byte)((param_4 & 7) << 4);
    bVar2 = param_2[8] & 0x8f;
    goto LAB_8057e924;
  case 0x11:
    bVar1 = (byte)((param_4 & 1) << 3);
    bVar2 = param_2[8] & 0xf7;
    goto LAB_8057e924;
  case 0x12:
    bVar1 = (byte)((param_4 & 1) << 2);
    bVar2 = param_2[8] & 0xfb;
    goto LAB_8057e924;
  case 0x13:
    bVar1 = (byte)((param_4 & 1) << 1);
    bVar2 = param_2[8] & 0xfd;
LAB_8057e924:
    param_2[8] = bVar2 | bVar1;
    break;
  case 0x14:
    bVar2 = bVar2 & 1;
    bVar1 = param_2[8] & 0xfe;
LAB_8057e940:
    param_2[8] = bVar1 | bVar2;
    break;
  case 0x16:
  case 0x1e:
    param_2[2] = bVar1;
  case 10:
    param_2[3] = bVar2;
    break;
  case 0x17:
    param_2[8] = bVar1;
    param_2[9] = bVar2;
    break;
  case 0x18:
    param_2[0xf] = param_2[0xf] & 0x1f | (byte)(param_4 << 5);
    break;
  case 0x19:
    bVar1 = (byte)((param_4 & 1) << 5);
    bVar2 = param_2[9] & 0xdf;
    goto LAB_8057e9c4;
  case 0x1a:
    bVar1 = (byte)((param_4 & 1) << 4);
    bVar2 = param_2[9] & 0xef;
LAB_8057e9c4:
    param_2[9] = bVar2 | bVar1;
    break;
  case 0x1b:
    param_2[9] = param_2[9] & 0xf0 | (byte)(param_4 >> 0x10) & 0xf;
    param_2[10] = bVar1;
    param_2[0xb] = bVar2;
    break;
  case 0x1d:
    param_2[1] = param_2[1] & 0xef | (byte)((param_4 & 1) << 4);
    break;
  case 0x1f:
    param_2[6] = bVar2;
    break;
  case 0x22:
    param_2[0xe] = param_2[0xe] & 0xdf | (byte)((param_4 & 1) << 5);
    break;
  default:
    FUN_8055d918(0x8000000,s_hg_set__unit__d__Unknown_higig2_f_8088ee9c,param_1,param_3,param_4);
  }
  return;
}


/* 0x8057ea94 */

uint FUN_8057ea94(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;

  switch(param_3) {
  case 0:
    uVar2 = (uint)*param_2;
    break;
  case 1:
    uVar2 = 2;
    break;
  case 2:
    uVar2 = (uint)param_2[0xd] |
            (uint)(param_2[0xc] >> 5) << 0xd | (param_2[0xc] & 0x10) << 8 |
            (param_2[0xc] & 0xf) << 8;
    break;
  case 3:
    uVar2 = (uint)(param_2[0xc] >> 5);
    break;
  case 4:
    uVar2 = (uint)(param_2[0xc] >> 4);
    goto LAB_8057ec64;
  case 5:
    bVar1 = param_2[0xd];
    uVar2 = param_2[0xc] & 0xf;
    goto LAB_8057ec0c;
  case 6:
    uVar2 = (uint)param_2[4];
    break;
  case 7:
    uVar2 = param_2[0xe] & 7;
    break;
  case 8:
    uVar2 = (uint)(param_2[0xe] >> 6);
    break;
  case 9:
  case 0x15:
    uVar2 = (uint)param_2[5];
    break;
  case 10:
    uVar2 = (uint)param_2[3];
    break;
  case 0xb:
  case 0x1c:
    uVar2 = param_2[1] & 0xf;
    break;
  case 0xc:
  case 0x21:
    uVar2 = param_2[7] & 7;
    break;
  case 0xd:
  case 0x20:
    uVar2 = (uint)(param_2[7] >> 6);
    break;
  case 0xe:
    uVar2 = (uint)param_2[2];
    break;
  case 0xf:
    uVar2 = (uint)(param_2[8] >> 7);
    break;
  case 0x10:
    uVar2 = param_2[8] >> 4 & 7;
    break;
  case 0x11:
    uVar2 = param_2[8] >> 3 & 1;
    break;
  case 0x12:
    uVar2 = param_2[8] >> 2 & 1;
    break;
  case 0x13:
    uVar2 = param_2[8] >> 1 & 1;
    break;
  case 0x14:
    uVar2 = param_2[8] & 1;
    break;
  case 0x16:
  case 0x1e:
    uVar2 = (uint)param_2[2];
    bVar1 = param_2[3];
    goto LAB_8057ec0c;
  case 0x17:
    uVar2 = (uint)param_2[8];
    bVar1 = param_2[9];
LAB_8057ec0c:
    uVar2 = (uint)bVar1 | uVar2 << 8;
    break;
  case 0x18:
    uVar2 = (uint)(param_2[0xf] >> 5);
    break;
  case 0x19:
    bVar1 = param_2[9];
    goto LAB_8057ec8c;
  case 0x1a:
    uVar2 = (uint)(param_2[9] >> 4);
    goto LAB_8057ec64;
  case 0x1b:
    uVar2 = (uint)param_2[0xb] | (param_2[9] & 0xf) << 0x10 | (uint)param_2[10] << 8;
    break;
  case 0x1d:
    uVar2 = (uint)(param_2[1] >> 4);
LAB_8057ec64:
    uVar2 = uVar2 & 1;
    break;
  case 0x1f:
    uVar2 = (uint)param_2[6];
    break;
  case 0x22:
    bVar1 = param_2[0xe];
LAB_8057ec8c:
    uVar2 = bVar1 >> 5 & 1;
    break;
  default:
    FUN_8055d918(0x8000000,s_hg_get__unit__d__Unknown_higig2_f_8088eed0,param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8057ecbc */

void FUN_8057ecbc(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;

  uVar1 = FUN_8057ea94(param_1,param_3,0);
  uVar2 = FUN_8057ea94(param_1,param_3,0x1d);
  uVar3 = FUN_8057ea94(param_1,param_3,0x1c);
  uVar4 = FUN_8057ea94(param_1,param_3,0xe);
  uVar5 = FUN_8057ea94(param_1,param_3,10);
  FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<START_0x_x_8088eefc,param_2,*param_3,param_3[1],param_3[2],
               param_3[3],uVar1,uVar2,uVar3,uVar4,uVar5);
  uVar1 = FUN_8057ea94(param_1,param_3,0x1e);
  FUN_8055d8c4(s__s_OVERLAY__MGID__d>_8088ef48,param_2,uVar1);
  uVar1 = FUN_8057ea94(param_1,param_3,6);
  uVar2 = FUN_8057ea94(param_1,param_3,9);
  uVar3 = FUN_8057ea94(param_1,param_3,0x1f);
  uVar4 = FUN_8057ea94(param_1,param_3,0x20);
  uVar5 = FUN_8057ea94(param_1,param_3,0x21);
  FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<SRC_MOD__d_8088ef6c,param_2,param_3[4],param_3[5],param_3[6],
               param_3[7],uVar1,uVar2,uVar3,uVar4,uVar5);
  iVar6 = FUN_8057ea94(param_1,param_3,0x21);
  if (iVar6 == 0) {
    uVar1 = FUN_8057ea94(param_1,param_3,0xf);
    uVar2 = FUN_8057ea94(param_1,param_3,0x10);
    uVar3 = FUN_8057ea94(param_1,param_3,0x11);
    uVar4 = FUN_8057ea94(param_1,param_3,0x12);
    uVar5 = FUN_8057ea94(param_1,param_3,0x13);
    uVar7 = FUN_8057ea94(param_1,param_3,0x14);
    uVar8 = FUN_8057ea94(param_1,param_3,0x19);
    FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<DST_T__d_D_8088efb8,param_2,param_3[8],param_3[9],
                 param_3[10],param_3[0xb],uVar1,uVar2,uVar3,uVar4,uVar5,uVar7,uVar8);
    uVar1 = FUN_8057ea94(param_1,param_3,0x1a);
    uVar2 = FUN_8057ea94(param_1,param_3,0x1b);
    FUN_8055d8c4(s__s_LP__d_VC_LABEL_0x_05x>_8088f004,param_2,uVar1,uVar2);
    uVar1 = FUN_8057ea94(param_1,param_3,3);
    uVar2 = FUN_8057ea94(param_1,param_3,4);
    uVar3 = FUN_8057ea94(param_1,param_3,5);
    FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<VLAN_PRI___8088f02c,param_2,param_3[0xc],param_3[0xd],
                 param_3[0xe],param_3[0xf],uVar1,uVar2,uVar3);
    uVar1 = FUN_8057ea94(param_1,param_3,8);
    uVar2 = FUN_8057ea94(param_1,param_3,0x22);
    uVar3 = FUN_8057ea94(param_1,param_3,7);
    uVar4 = FUN_8057ea94(param_1,param_3,0x18);
    pcVar9 = s__s_PFM__d_SRC_T__d_OPCODE__d_HXL_8088f068;
  }
  else {
    iVar6 = FUN_8057ea94(param_1,param_3,0x21);
    if (iVar6 != 1) {
      return;
    }
    uVar1 = FUN_8057ea94(param_1,param_3,0x17);
    FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<CTAG_0x_x>_8088f09c,param_2,param_3[8],param_3[9],
                 param_3[10],param_3[0xb],uVar1,uVar2,uVar3,uVar4,uVar5);
    uVar1 = FUN_8057ea94(param_1,param_3,3);
    uVar2 = FUN_8057ea94(param_1,param_3,4);
    uVar3 = FUN_8057ea94(param_1,param_3,5);
    FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<VLAN_PRI___8088f0c0,param_2,param_3[0xc],param_3[0xd],
                 param_3[0xe],param_3[0xf],uVar1,uVar2,uVar3);
    uVar1 = FUN_8057ea94(param_1,param_3,8);
    uVar2 = FUN_8057ea94(param_1,param_3,0x22);
    uVar3 = FUN_8057ea94(param_1,param_3,7);
    uVar4 = FUN_8057ea94(param_1,param_3,0x18);
    pcVar9 = s__s_PFM__d_SRC_T__d_OPCODE__d_HXL_8088f0fc;
  }
  FUN_8055d8c4(pcVar9,param_2,uVar1,uVar2,uVar3,uVar4);
  return;
}


/* 0x8057f18c */

void FUN_8057f18c(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;

  if (*param_2 == 0xfc) {
    FUN_8057e784();
    return;
  }
  bVar2 = (byte)param_4;
  bVar1 = (byte)(param_4 >> 8);
  switch(param_3) {
  case 0:
    *param_2 = bVar2;
    break;
  case 1:
    param_2[1] = bVar2 & 0xc0;
    break;
  case 2:
    param_2[2] = param_2[2] & 0x1f | bVar1 & 0xe0;
    param_2[2] = param_2[2] & 0xef | bVar1 & 0x10;
  case 5:
    param_2[2] = param_2[2] & 0xf0 | bVar1 & 0xf;
    param_2[3] = bVar2;
    break;
  case 3:
    param_2[2] = param_2[2] & 0x1f | (byte)(param_4 << 5);
    break;
  case 4:
    param_2[2] = param_2[2] & 0xef | (byte)((param_4 & 1) << 4);
    break;
  case 6:
    param_2[4] = param_2[4] & 7 | (byte)((param_4 & 0x1f) << 3);
    param_2[9] = param_2[9] & 0x7f | (byte)((param_4 & 0x20) << 2);
    bVar1 = (byte)(param_4 >> 5) & 2;
    bVar2 = param_2[1] & 0xfd;
    goto LAB_8057f4b0;
  case 7:
    param_2[4] = param_2[4] & 0xf8 | bVar2 & 7;
    break;
  case 8:
    bVar2 = (byte)(param_4 << 6);
    bVar1 = param_2[5] & 0x3f;
    goto LAB_8057f444;
  case 9:
  case 0x15:
    bVar2 = bVar2 & 0x3f;
    bVar1 = param_2[5] & 0xc0;
LAB_8057f444:
    param_2[5] = bVar1 | bVar2;
    break;
  case 10:
    bVar2 = (byte)(param_4 << 3);
    bVar1 = param_2[6] & 7;
    goto LAB_8057f318;
  case 0xb:
    bVar2 = bVar2 & 7;
    bVar1 = param_2[6] & 0xf8;
LAB_8057f318:
    param_2[6] = bVar1 | bVar2;
    break;
  case 0xc:
    param_2[7] = param_2[7] & 0x3f | (byte)(param_4 << 6);
    break;
  case 0xd:
    param_2[7] = param_2[7] & 0xdf | (byte)((param_4 & 1) << 5);
    bVar1 = (byte)((param_4 & 2) << 4);
    bVar2 = param_2[1] & 0xdf;
    goto LAB_8057f4b0;
  case 0xe:
    param_2[7] = param_2[7] & 0xe0 | bVar2 & 0x1f;
    param_2[9] = param_2[9] & 0xbf | (byte)((param_4 & 0x20) << 1);
    bVar1 = (byte)(param_4 >> 6) & 1;
    bVar2 = param_2[1] & 0xfe;
    goto LAB_8057f4b0;
  case 0xf:
    bVar2 = (byte)(param_4 << 7);
    bVar1 = param_2[8] & 0x7f;
    goto LAB_8057f428;
  case 0x10:
    bVar1 = (byte)((param_4 & 7) << 4);
    bVar2 = param_2[8] & 0x8f;
    goto LAB_8057f40c;
  case 0x11:
    bVar1 = (byte)((param_4 & 1) << 3);
    bVar2 = param_2[8] & 0xf7;
    goto LAB_8057f40c;
  case 0x12:
    bVar1 = (byte)((param_4 & 1) << 2);
    bVar2 = param_2[8] & 0xfb;
    goto LAB_8057f40c;
  case 0x13:
    bVar1 = (byte)((param_4 & 1) << 1);
    bVar2 = param_2[8] & 0xfd;
LAB_8057f40c:
    param_2[8] = bVar2 | bVar1;
    break;
  case 0x14:
    bVar2 = bVar2 & 1;
    bVar1 = param_2[8] & 0xfe;
LAB_8057f428:
    param_2[8] = bVar1 | bVar2;
    break;
  case 0x16:
    param_2[7] = param_2[7] & 0xe0 | (byte)(param_4 >> 5) & 0x1f;
    param_2[6] = param_2[6] & 7 | (byte)((param_4 & 0x1f) << 3);
    break;
  case 0x17:
    param_2[8] = bVar1;
    param_2[9] = bVar2;
    break;
  case 0x18:
    bVar1 = (byte)((param_4 & 7) << 2);
    bVar2 = param_2[1] & 0xe3;
LAB_8057f4b0:
    param_2[1] = bVar2 | bVar1;
    break;
  case 0x19:
    bVar1 = (byte)((param_4 & 1) << 5);
    bVar2 = param_2[9] & 0xdf;
    goto LAB_8057f4e4;
  case 0x1a:
    bVar1 = (byte)((param_4 & 1) << 4);
    bVar2 = param_2[9] & 0xef;
LAB_8057f4e4:
    param_2[9] = bVar2 | bVar1;
    break;
  case 0x1b:
    param_2[9] = param_2[9] & 0xf0 | (byte)(param_4 >> 0x10) & 0xf;
    param_2[10] = bVar1;
    param_2[0xb] = bVar2;
    break;
  default:
    FUN_8055d918(0x8000000,s_hg_set__unit__d__Unknown_higig_f_8088f130,param_1,param_3,param_4);
  }
  return;
}


/* 0x8057f54c */

uint FUN_8057f54c(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;

  if (*param_2 == 0xfc) {
    uVar2 = FUN_8057ea94();
    return uVar2;
  }
  switch(param_3) {
  case 0:
    uVar2 = (uint)*param_2;
    break;
  case 1:
    uVar2 = param_2[1] & 0xc0;
    break;
  case 2:
    uVar2 = (uint)param_2[3] |
            (uint)(param_2[2] >> 5) << 0xd | (param_2[2] & 0x10) << 8 | (param_2[2] & 0xf) << 8;
    break;
  case 3:
    uVar2 = (uint)(param_2[2] >> 5);
    break;
  case 4:
    bVar1 = param_2[2];
    goto LAB_8057f780;
  case 5:
    bVar1 = param_2[3];
    uVar2 = param_2[2] & 0xf;
    goto LAB_8057f74c;
  case 6:
    uVar2 = (uint)(param_2[4] >> 3) | (uint)(param_2[9] >> 7) << 5 | (param_2[1] & 2) << 5;
    break;
  case 7:
    uVar2 = param_2[4] & 7;
    break;
  case 8:
    uVar2 = (uint)(param_2[5] >> 6);
    break;
  case 9:
  case 0x15:
    uVar2 = param_2[5] & 0x3f;
    break;
  case 10:
    uVar2 = (uint)(param_2[6] >> 3);
    break;
  case 0xb:
    uVar2 = param_2[6] & 7;
    break;
  case 0xc:
    uVar2 = (uint)(param_2[7] >> 6);
    break;
  case 0xd:
    uVar2 = param_2[7] >> 5 & 1 | param_2[1] >> 4 & 2;
    break;
  case 0xe:
    uVar2 = param_2[7] & 0x1f | param_2[9] >> 1 & 0x20 | (param_2[1] & 1) << 6;
    break;
  case 0xf:
    uVar2 = (uint)(param_2[8] >> 7);
    break;
  case 0x10:
    uVar2 = param_2[8] >> 4 & 7;
    break;
  case 0x11:
    uVar2 = param_2[8] >> 3 & 1;
    break;
  case 0x12:
    uVar2 = param_2[8] >> 2 & 1;
    break;
  case 0x13:
    uVar2 = param_2[8] >> 1 & 1;
    break;
  case 0x14:
    uVar2 = param_2[8] & 1;
    break;
  case 0x16:
    uVar2 = (param_2[7] & 0x1f) << 5 | (uint)(param_2[6] >> 3);
    break;
  case 0x17:
    uVar2 = (uint)param_2[8];
    bVar1 = param_2[9];
LAB_8057f74c:
    uVar2 = (uint)bVar1 | uVar2 << 8;
    break;
  case 0x18:
    uVar2 = param_2[1] >> 2 & 7;
    break;
  case 0x19:
    uVar2 = param_2[9] >> 5 & 1;
    break;
  case 0x1a:
    bVar1 = param_2[9];
LAB_8057f780:
    uVar2 = bVar1 >> 4 & 1;
    break;
  case 0x1b:
    uVar2 = (uint)param_2[0xb] | (param_2[9] & 0xf) << 0x10 | (uint)param_2[10] << 8;
    break;
  default:
    FUN_8055d918(0x8000000,s_hg_get__unit__d__Unknown_higig_f_8088f164,param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8057f7d4 */

void FUN_8057f7d4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = FUN_8057f54c(param_1,param_3,0);
  uVar2 = FUN_8057f54c(param_1,param_3,0x18);
  uVar3 = FUN_8057f54c(param_1,param_3,3);
  uVar4 = FUN_8057f54c(param_1,param_3,4);
  uVar5 = FUN_8057f54c(param_1,param_3,5);
  FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<START_0x_x_8088f190,param_2,*param_3,param_3[1],param_3[2],
               param_3[3],uVar1,uVar2,uVar3,uVar4,uVar5);
  uVar1 = FUN_8057f54c(param_1,param_3,6);
  uVar2 = FUN_8057f54c(param_1,param_3,7);
  uVar3 = FUN_8057f54c(param_1,param_3,8);
  uVar4 = FUN_8057f54c(param_1,param_3,9);
  FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<SRC_MOD__d_8088f1e0,param_2,param_3[4],param_3[5],param_3[6],
               param_3[7],uVar1,uVar2,uVar3,uVar4);
  uVar1 = FUN_8057f54c(param_1,param_3,10);
  uVar2 = FUN_8057f54c(param_1,param_3,0xb);
  uVar3 = FUN_8057f54c(param_1,param_3,0xc);
  uVar4 = FUN_8057f54c(param_1,param_3,0xd);
  uVar5 = FUN_8057f54c(param_1,param_3,0xe);
  FUN_8055d8c4(s__s_DST_PORT__d_COS__d_HDR_FMT__d_8088f220,param_2,uVar1,uVar2,uVar3,uVar4,uVar5);
  uVar1 = FUN_8057f54c(param_1,param_3,0x15);
  uVar2 = FUN_8057f54c(param_1,param_3,0x16);
  FUN_8055d8c4(s__s_OVERLAY__TGID__d_L2MC_PTR_0x__8088f260,param_2,uVar1,uVar2);
  uVar1 = FUN_8057f54c(param_1,param_3,0xf);
  uVar2 = FUN_8057f54c(param_1,param_3,0x10);
  uVar3 = FUN_8057f54c(param_1,param_3,0x11);
  uVar4 = FUN_8057f54c(param_1,param_3,0x12);
  uVar5 = FUN_8057f54c(param_1,param_3,0x13);
  uVar6 = FUN_8057f54c(param_1,param_3,0x14);
  uVar7 = FUN_8057f54c(param_1,param_3,0x19);
  FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<DST_T__d_D_8088f290,param_2,param_3[8],param_3[9],param_3[10]
               ,param_3[0xb],uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  uVar1 = FUN_8057f54c(param_1,param_3,0x1a);
  uVar2 = FUN_8057f54c(param_1,param_3,0x1b);
  FUN_8055d8c4(s__s_LP__d_VC_LABEL_0x_05x_8088f2dc,param_2,uVar1,uVar2);
  uVar1 = FUN_8057f54c(param_1,param_3,0x17);
  FUN_8055d8c4(s__s_OVERLAY__CTAG_0x_x>_8088f304,param_2,uVar1);
  return;
}


/* 0x8057fb50 */

undefined4 FUN_8057fb50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  ushort uVar3;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];

  FUN_80572574(param_1,0x97,param_2,0xa18,&local_38);
  FUN_80572574(param_1,0x97,param_3,0xa18,&local_30);
  uVar1 = 0xffffffff;
  if ((local_30 <= local_38) && (uVar1 = 1, local_38 <= local_30)) {
    uVar1 = 0xffffffff;
    if ((local_2c <= local_34) && (uVar1 = 1, local_34 <= local_2c)) {
      uVar2 = FUN_80572dbc(param_1,0x97,param_2,0x151c);
      uVar3 = FUN_80572dbc(param_1,0x97,param_3,0x151c);
      uVar1 = 0xffffffff;
      if ((uVar3 <= uVar2) && (uVar1 = 1, uVar2 <= uVar3)) {
        FUN_805730d0(param_1,0x97,param_2,0x9f1,auStack_28);
        FUN_805730d0(param_1,0x97,param_3,0x9f1,auStack_20);
        uVar1 = FUN_80559250(auStack_28,auStack_20,6);
      }
    }
  }
  return uVar1;
}


/* 0x8057fc9c */

bool FUN_8057fc9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar3;
  ushort uVar4;
  int iVar2;
  bool bVar5;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  FUN_80572574(param_1,0x97,param_2,0xa18,&local_38);
  FUN_80572574(param_1,0x97,param_3,0xa18,&local_30);
  uVar3 = FUN_80572dbc(param_1,0x97,param_2,0x151c);
  uVar1 = local_34._0_2_ & local_2c._0_2_;
  uVar4 = FUN_80572dbc(param_1,0x97,param_3,0x151c);
  if ((uVar3 & uVar1) == (uVar4 & local_34._0_2_ & local_2c._0_2_)) {
    bVar5 = true;
  }
  else {
    FUN_80572574(param_1,0x97,param_2,0x9f1,&local_28);
    local_28 = local_28 & local_38 & local_30;
    local_24 = local_24 & local_34 & local_2c;
    FUN_80572574(param_1,0x97,param_3,0x9f1,&local_20);
    local_20 = local_20 & local_38 & local_30;
    local_1c = local_1c & local_34 & local_2c;
    iVar2 = FUN_80559250(&local_28,&local_20,8);
    bVar5 = iVar2 == 0;
  }
  return bVar5;
}


/* 0x8057fe14 */

undefined4 FUN_8057fe14(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [24];

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x25c) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
  if (iVar2 <= iVar3) {
    do {
      FUN_80598374(param_1,0x97,0xffffffff,iVar2,auStack_38);
      iVar1 = FUN_80572dbc(param_1,0x97,auStack_38,0x14cf);
      if ((iVar1 != 0) && (iVar1 = FUN_8057fc9c(param_1,auStack_38,param_2), iVar1 != 0)) {
        *param_3 = iVar2;
        return 0xfffffff8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar3);
  }
  return 0;
}


/* 0x8057ff20 */

undefined4 FUN_8057ff20(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [24];

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x25c) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
  if (iVar2 <= iVar3) {
    do {
      FUN_80598374(param_1,0x97,0xffffffff,iVar2,auStack_38);
      iVar1 = FUN_80572dbc(param_1,0x97,auStack_38,0x14cf);
      if ((iVar1 != 0) && (iVar1 = FUN_8057fb50(param_1,auStack_38,param_2), iVar1 == 0)) {
        *param_4 = iVar2;
        FUN_805e4eb0(param_3,auStack_38,0x14);
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar3);
  }
  return 0xfffffff9;
}

