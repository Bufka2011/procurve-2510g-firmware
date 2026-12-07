/* Ghidra pseudocode, grouped by entry address. */

/* 0x80512680 */

void FUN_80512680(void)

{
  FUN_80489dc0();
  return;
}


/* 0x805126a0 */

undefined4 FUN_805126a0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(param_2 + 0x14);
  if ((&DAT_80882fd0)[uVar5 & 0xff] == -1) {
    uVar4 = uVar5 >> 8 & 0xff;
    if ((&DAT_80882fd0)[uVar4] == -1) {
      uVar4 = uVar5 >> 0x10 & 0xff;
      if ((&DAT_80882fd0)[uVar4] == -1) {
        uVar4 = 0xffffffff;
        if ((&DAT_80882fd0)[uVar5 >> 0x18] != -1) {
          uVar4 = (int)(char)(&DAT_80882fd0)[uVar5 >> 0x18] + 0x18;
        }
      }
      else {
        uVar4 = (int)(char)(&DAT_80882fd0)[uVar4] + 0x10;
      }
    }
    else {
      uVar4 = (int)(char)(&DAT_80882fd0)[uVar4] + 8;
    }
  }
  else {
    uVar4 = (uint)(char)(&DAT_80882fd0)[uVar5 & 0xff];
  }
  iVar6 = 0;
  if ((*(uint *)(param_2 + 0x4c) & 0x10000) == 0) {
    uVar2 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 8);
  }
  else {
    uVar2 = (uint)*(byte *)(param_2 + 10);
  }
  if ((*(uint *)(param_2 + 0x4c) & 0x40000) == 0) {
    bVar1 = *(byte *)(param_2 + 6);
  }
  else {
    bVar1 = *(byte *)(param_2 + 7);
  }
  if (uVar4 == 0xffffffff) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200000) != 0) {
      uVar5 = *(uint *)(param_2 + 0x18);
      if ((&DAT_80882fd0)[uVar5 & 0xff] == -1) {
        uVar3 = uVar5 >> 8 & 0xff;
        if ((&DAT_80882fd0)[uVar3] == -1) {
          uVar3 = uVar5 >> 0x10 & 0xff;
          if ((&DAT_80882fd0)[uVar3] == -1) {
            if ((&DAT_80882fd0)[uVar5 >> 0x18] != -1) {
              uVar4 = (int)(char)(&DAT_80882fd0)[uVar5 >> 0x18] + 0x18;
            }
          }
          else {
            uVar4 = (int)(char)(&DAT_80882fd0)[uVar3] + 0x10;
          }
        }
        else {
          uVar4 = (int)(char)(&DAT_80882fd0)[uVar3] + 8;
        }
      }
      else {
        uVar4 = (uint)(char)(&DAT_80882fd0)[uVar5 & 0xff];
      }
      iVar6 = 0x20;
    }
    if (uVar4 == 0xffffffff) {
      return 0xfffffffc;
    }
  }
  if ((uVar5 & ~(1 << (uVar4 & 0x1f))) != 0) {
    return 0xfffffffc;
  }
  *(undefined4 *)(param_2 + 0x88) = 0xff000000;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  uVar4 = uVar4 + iVar6;
  if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4) == 0xb) ||
     (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4) == 0xc)) {
    uVar2 = uVar2 << 0x10 | (uint)bVar1 << 0xc;
    uVar5 = (uint)*(byte *)(param_2 + 6) << 8;
  }
  else {
    uVar2 = uVar2 << 8;
    uVar5 = (uint)*(byte *)(param_2 + 6) << 5;
  }
  *(uint *)(param_2 + 0x90) = uVar2 | uVar5 | uVar4;
  uVar5 = uVar4;
  if ((int)uVar4 < 0) {
    uVar5 = uVar4 + 0x1f;
  }
  if ((*(uint *)(((int)uVar5 >> 5) * 4 + param_2 + 0x1c) >> (uVar4 & 0x1f) & 1) == 0) {
    uVar5 = *(uint *)(param_2 + 0x4c) & 0xfffffff7;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x4c) | 8;
  }
  *(uint *)(param_2 + 0x4c) = uVar5;
  return 0;
}


/* 0x80512a1c */

undefined4 FUN_80512a1c(undefined4 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;

  puVar7 = param_1 + 0x1e;
  uVar2 = (uint)*(byte *)((int)param_1 + 5);
  FUN_805e5050(puVar7,0,0x10);
  FUN_8057f18c(uVar2,puVar7,0,*(undefined1 *)(uVar2 + 0x809582b0));
  FUN_8057f18c(uVar2,puVar7,1,0x80);
  FUN_8057f18c(uVar2,puVar7,7,*(undefined1 *)((int)param_1 + 0xd));
  FUN_8057f18c(uVar2,puVar7,0xc,0);
  puVar3 = (undefined1 *)((int)param_1 + 0x9a);
  if ((param_1[0x13] & 4) == 0) {
    puVar3 = (undefined1 *)(*(int *)*param_1 + 0xe);
  }
  if ((param_1[0x13] & 4) == 0) {
    puVar4 = (undefined1 *)(*(int *)*param_1 + 0xf);
  }
  else {
    puVar4 = (undefined1 *)((int)param_1 + 0x9b);
  }
  FUN_8057f18c(uVar2,puVar7,2,CONCAT11(*puVar3,*puVar4));
  FUN_8057f18c(uVar2,puVar7,0xe,*(undefined1 *)(param_1 + 3));
  FUN_8057f18c(uVar2,puVar7,10,*(undefined1 *)((int)param_1 + 0xb));
  if ((param_1[0x13] & 0x10000) == 0) {
    uVar5 = *(uint *)(*(int *)(&DAT_80ae85f0 + uVar2 * 4) + 8);
  }
  else {
    uVar5 = (uint)*(byte *)((int)param_1 + 10);
  }
  FUN_8057f18c(uVar2,puVar7,6,uVar5);
  if ((param_1[0x13] & 0x20000) == 0) {
    iVar6 = *(int *)(*(int *)(&DAT_80ae85f0 + uVar2 * 4) + 0xc);
  }
  else {
    iVar6 = (int)*(char *)(param_1 + 2);
  }
  FUN_8057f18c(uVar2,puVar7,9,iVar6);
  if ((param_1[0x13] & 0x80000) == 0) {
    uVar5 = *(uint *)(*(int *)(&DAT_80ae85f0 + uVar2 * 4) + 0x10);
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 0xb);
  }
  FUN_8057f18c(uVar2,puVar7,8,uVar5);
  if ((param_1[0x13] & 0x40000) == 0) {
    uVar1 = *(undefined1 *)((int)param_1 + 6);
  }
  else {
    uVar1 = *(undefined1 *)((int)param_1 + 7);
  }
  FUN_8057f18c(uVar2,puVar7,0xb,uVar1);
  return 0;
}


/* 0x80512c54 */

undefined4 FUN_80512c54(int param_1)

{
  int iVar1;
  uint *puVar2;
  int local_18 [2];

  puVar2 = (uint *)(param_1 + 0x94);
  FUN_805e5050(puVar2,0,4);
  iVar1 = 1;
  if (*(char *)(param_1 + 0xd) != '\0') {
    iVar1 = FUN_8048455c(*(undefined1 *)(param_1 + 5),local_18);
    if (iVar1 < 0) {
      local_18[0] = 0;
    }
    iVar1 = local_18[0] + -1;
    if (local_18[0] < 1) goto LAB_80512cac;
  }
  local_18[0] = iVar1;
LAB_80512cac:
  *puVar2 = *puVar2 & 0x7ffffff | local_18[0] << 0x1b;
  *puVar2 = *puVar2 & 0xfc7fffff | (*(byte *)(param_1 + 8) >> 3 & 7) << 0x17;
  *puVar2 = *puVar2 & 0xff8fffff | (*(byte *)(param_1 + 8) & 7) << 0x14;
  *puVar2 = *puVar2 & 0xffffe7ff | (*(byte *)(param_1 + 0x2c) & 3) << 0xb;
  *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) | 0x80;
  *puVar2 = *puVar2 & 0xffffff83 | (*(byte *)(param_1 + 10) & 0x1f) << 2;
  return 0;
}


/* 0x80512d80 */

int FUN_80512d80(int param_1,int param_2)

{
  int iVar1;
  uint local_10;
  uint local_c;

  *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 0xfffffffe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    iVar1 = 0;
    if ((**(uint **)(&DAT_80ae8600 + param_1 * 4) & 8) != 0) {
      *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 2;
      iVar1 = FUN_80512c54(param_2);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  else {
    FUN_805e4eb0(&local_10,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340,8);
    local_10 = local_10 & *(uint *)(param_2 + 0x14);
    local_c = local_c & *(uint *)(param_2 + 0x18);
    if (((*(uint *)(param_2 + 0x4c) & 0x100000) == 0) && ((local_10 != 0 || (local_c != 0)))) {
      *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 1;
    }
    iVar1 = 0;
    if (((*(uint *)(param_2 + 0x4c) & 0x200000) == 0) && (iVar1 = FUN_80512a1c(param_2), -1 < iVar1)
       ) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80512eac */

undefined4 FUN_80512eac(uint param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) != 0) {
      uVar1 = FUN_80512d80();
    }
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


/* 0x80512f18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80512f18(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((0x7f < param_1) || (*(int *)(&DAT_80ae7c00 + param_1 * 4) == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) == 0) {
    return 0;
  }
  if (_DAT_80958294 == 0) {
    _DAT_80958294 = FUN_8055d698(param_1,4,s_Static_CRC_808830d0);
    if (_DAT_80958294 == 0) {
      return 0xfffffffe;
    }
    FUN_805e5050(_DAT_80958294,0,4);
  }
  if ((_DAT_80958280 == 0) &&
     (_DAT_80958280 = FUN_8055a37c(s_tx_cb_808830dc,1,0), _DAT_80958280 == 0)) {
    return 0xfffffffe;
  }
  if (_DAT_80958298 == 0) {
    _DAT_80958298 = FUN_8055d698(param_1,0x40,s_TX_Pkt_Pad_808830e4);
    FUN_805e5050(_DAT_80958298,0,0x40);
    if (_DAT_80958298 == 0) {
      return 0xfffffffe;
    }
  }
  if (_DAT_8095829c != 0) {
LAB_80513114:
    *(undefined1 *)(param_1 + 0x809582b0) = 0xfb;
    _DAT_8095829c = 1;
    return 0;
  }
  uVar1 = FUN_8055ddc8(param_1,s_bcm_tx_thread_pri_808830f0,0x1a);
  iVar2 = FUN_8055a500(s_bcmTX_80883104,0x4000,uVar1,FUN_80515098,0);
  if (iVar2 != 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) goto LAB_80513114;
    _DAT_80958278 = FUN_8055a37c(s_xgs3_tx_cb_8088310c,1,1);
    if ((_DAT_80958278 != 0) &&
       (_DAT_8095827c = FUN_8055a37c(s_xgs3_tx_cb_80883118,0,0), _DAT_8095827c != 0)) {
      uVar1 = FUN_8055ddc8(param_1,s_bcm_tx_thread_pri_80883124,0x1a);
      iVar2 = FUN_8055a500(s_bcmXGS3AsyncTX_80883138,0x4000,uVar1,FUN_80513a98,0);
      if (iVar2 != 0) goto LAB_80513114;
    }
  }
  return 0xfffffffe;
}


/* 0x80513144 */

undefined4 FUN_80513144(void)

{
  return 0;
}


/* 0x8051315c */

void FUN_8051315c(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4) == 9) {
    iVar1 = 0;
    if (0 < *(int *)(param_2 + 0x1c)) {
      do {
        *param_3 = (uint)*(ushort *)
                          (*(int *)(param_2 + 0x1874) +
                           *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(param_2 + 8) * 4) + 0x110d8) *
                           iVar1 + 6) + *param_3;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_2 + 0x1c));
    }
  }
  else if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4) == 0xb) &&
          (iVar1 = 0, 0 < *(int *)(param_2 + 0x1c))) {
    do {
      *param_3 = (uint)*(ushort *)
                        (*(int *)(param_2 + 0x1874) +
                         *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(param_2 + 8) * 4) + 0x110d8) *
                         iVar1 + 6) + *param_3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_2 + 0x1c));
  }
  return;
}


/* 0x80513278 */

int FUN_80513278(uint param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_40 [24];
  int local_28 [2];

  iVar6 = 0;
  if ((0x7f < param_1) || (*(int *)(&DAT_80ae7c00 + param_1 * 4) == 0)) {
    return -3;
  }
  if (param_2 == (int *)0x0) {
    return -4;
  }
  if (*param_2 == 0) {
    return -4;
  }
  if (*(char *)(param_2 + 1) == '\0') {
    return -4;
  }
  iVar1 = FUN_8055d964(0x2000);
  if (iVar1 != 0) {
    uVar2 = FUN_8055b810(param_2[5],param_2[6],auStack_40);
    FUN_8055d918(0x2000,s_bcm_tx__pkt__u__d__len_0___d_to___80883178,param_1,
                 *(undefined4 *)(*param_2 + 4),uVar2);
    uVar2 = FUN_8055b810(param_2[7],param_2[8],auStack_40);
    FUN_8055d918(0x2000,s__s__flags_0x_x_808831a0,uVar2,param_2[0x13]);
    FUN_8055d918(0x2000,s_bcm_tx__dmod__d__dport__d__chan___808831b0,*(undefined1 *)(param_2 + 3),
                 *(undefined1 *)((int)param_2 + 0xb),(int)*(char *)(param_2 + 0x15),
                 *(undefined1 *)((int)param_2 + 0xd),*(undefined1 *)((int)param_2 + 6));
  }
  pcVar5 = s_Bad_flags_for_bcm_tx_808831e4;
  iVar1 = FUN_80513144(param_1,param_2);
  if (iVar1 < 0) goto LAB_805135e4;
  pcVar5 = s_Could_not_set_up_pkt_for_bcm_tx_808831fc;
  iVar1 = FUN_80512d80(param_1,param_2);
  if (iVar1 < 0) goto LAB_805135e4;
  pcVar5 = s_Could_not_allocate_dv_dv_info_8088321c;
  iVar6 = FUN_805143e8(param_1,1,*(byte *)(param_2 + 1) + 4,0,param_3,param_2[0x12] != 0);
  if (iVar6 == 0) {
    iVar1 = -2;
  }
  else {
    pcVar5 = s_Could_not_setup_or_add_pkt_to_DV_8088323c;
    iVar1 = FUN_80514928(param_1,param_2,iVar6,0);
    if (iVar1 < 0) goto LAB_805135e4;
    if ((param_2[0x13] & 0x100U) != 0) {
      local_28[0] = 0;
      FUN_8051315c(param_1,iVar6,local_28);
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
         (((((param_2[0x13] & 4U) != 0 && (local_28[0] < 0x40)) ||
           ((((param_2[0x13] & 4U) == 0 &&
             ((((param_2[0x13] & 1U) != 0 && ((param_2[0x13] & 0x100000U) != 0)) &&
              ((param_2[0x13] & 0x2f0000U) != 0)))) && (local_28[0] < 0x40)))) ||
          (((((param_2[0x13] & 4U) == 0 && ((param_2[0x13] & 1U) == 0)) &&
            (((param_2[0x13] & 0x100000U) == 0 || ((param_2[0x13] & 0x2f0000U) == 0)))) &&
           (local_28[0] < 0x44)))))) {
        pcVar3 = s_tagged_808832a4;
        if ((param_2[0x13] & 4U) != 0) {
          pcVar3 = s_untagged_80883298;
        }
        pcVar4 = s_without_808832b4;
        if ((param_2[0x13] & 1U) != 0) {
          pcVar4 = &DAT_808832ac;
        }
        pcVar5 = (char *)0x808832bc;
        iVar1 = -4;
        FUN_8055d918(0x200000,s_bcm_tx__Discarding__s_runt_packe_80883260,pcVar3,pcVar4,local_28[0])
        ;
        goto LAB_805135dc;
      }
    }
    pcVar5 = s_Could_not_send_pkt_808832c0;
    iVar1 = FUN_80514104(param_1,iVar6,param_2[0x12] != 0);
  }
LAB_805135dc:
  if (-1 < iVar1) {
    return iVar1;
  }
LAB_805135e4:
  if (iVar6 != 0) {
    FUN_805144f8(param_1,iVar6);
  }
  if (pcVar5 != (char *)0x0) {
    FUN_8055d918(0x200000,s_bcm_tx___s_808832d4,pcVar5);
  }
  return iVar1;
}


/* 0x8051363c */

void FUN_8051363c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_8055a4b4(*param_3);
  return;
}


/* 0x80513660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80513660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_8055d698(param_1,0x10,s_Async_packet_info_808832e0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8055d918(0x200000,s_Can_t_allocate_packet_info_808832f4);
    uVar2 = 0xfffffffe;
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    *puVar1 = 0;
    uVar2 = FUN_8055a034();
    if (_DAT_80958270 == (undefined4 *)0x0) {
      _DAT_80958270 = puVar1;
    }
    else {
      *_DAT_80958274 = puVar1;
    }
    _DAT_80958274 = puVar1;
    FUN_8055a000(uVar2);
    FUN_8055a4b4(_DAT_8095827c);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80513740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80513740(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_8055a428(_DAT_8095827c,0xffffffff);
  if (iVar2 < 0) {
    FUN_8055d918(0x200000,s_async_fetch__Can_t_take_async_TX_80883310);
    uVar3 = 0xfffffff2;
  }
  else {
    uVar3 = FUN_8055a034();
    piVar1 = _DAT_80958270;
    _DAT_80958270 = (int *)*_DAT_80958270;
    if (_DAT_80958270 == (int *)0x0) {
      _DAT_80958274 = 0;
    }
    FUN_8055a000(uVar3);
    *param_1 = piVar1[1];
    *param_2 = piVar1[2];
    *param_3 = piVar1[3];
    FUN_8055d6e0(*param_1,piVar1);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80513810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80513810(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_50 [4];
  undefined1 auStack_40 [12];
  undefined4 local_34;
  undefined1 *local_2c;

  local_34 = param_1;
  local_2c = param_3;
  FUN_805e4eb0(local_50,param_2 + 0x14,8);
  iVar1 = FUN_8055bc8c(local_50[0]);
  iVar2 = FUN_8055bc8c(local_50[1]);
  iVar1 = iVar1 + iVar2;
  uVar8 = *(undefined4 *)(param_2 + 0x48);
  *(code **)(param_2 + 0x48) = FUN_8051363c;
  FUN_805e4eb0(local_50 + 2,param_2 + 0x1c,8);
  FUN_805e4eb0(auStack_40,param_2 + 0x24,8);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x20) = 0;
  uVar7 = 0;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x28);
  do {
    uVar3 = uVar7;
    if ((int)uVar7 < 0) {
      uVar3 = uVar7 + 0x1f;
    }
    if ((local_50[(int)uVar3 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      *(undefined4 *)(param_2 + 0x18) = 0;
      iVar2 = ((int)uVar3 >> 5) * 4 + param_2;
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x18);
      uVar3 = 1 << (uVar7 & 0x1f);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | uVar3;
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x20);
      *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | uVar3;
      *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & local_50[2];
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & local_50[3];
      FUN_8055a428(_DAT_80958278,0xffffffff);
      iVar1 = iVar1 + -1;
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x48) = uVar8;
      }
      puVar5 = &DAT_80958278;
      if (iVar1 == 0) {
        puVar5 = local_2c;
      }
      iVar4 = FUN_80513278(local_34,param_2,puVar5);
      if (iVar4 < 0) {
        if (iVar4 + 0x12U < 0x13) {
          ppuVar6 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar6 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055d918(0x200000,s__xgs3_tx___s_8088333c,*ppuVar6);
        FUN_8055a4b4(_DAT_80958278);
        return iVar4;
      }
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & ~uVar3;
    }
    uVar7 = uVar7 + 1;
    if (0x3f < (int)uVar7) {
      FUN_8055a4b4(_DAT_80958278);
      *(undefined4 *)(param_2 + 0x48) = uVar8;
      FUN_805e4eb0(param_2 + 0x14,local_50,8);
      FUN_805e4eb0(param_2 + 0x1c,local_50 + 2,8);
      FUN_805e4eb0(param_2 + 0x24,auStack_40,8);
      return 0;
    }
  } while( true );
}


/* 0x80513a98 */

void FUN_80513a98(void)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  do {
    iVar1 = FUN_80513740(&local_20,&local_1c,local_18);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      puVar4 = *ppuVar3;
      pcVar2 = s_Async_TX__fetch___s_8088334c;
      goto LAB_80513b50;
    }
    iVar1 = FUN_80513810(local_20,local_1c,local_18[0]);
  } while (-1 < iVar1);
  if (iVar1 + 0x12U < 0x13) {
    ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar3 = &PTR_s_Unknown_error_8088833c;
  }
  puVar4 = *ppuVar3;
  pcVar2 = s_Async_TX__tx___s_80883364;
LAB_80513b50:
  FUN_8055d918(0x200000,pcVar2,puVar4);
  return;
}


/* 0x80513b74 */

void FUN_80513b74(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) != 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0)) {
    iVar1 = FUN_8055bc8c(*(undefined4 *)(param_2 + 0x14));
    iVar2 = FUN_8055bc8c(*(undefined4 *)(param_2 + 0x18));
    if ((1 < iVar1 + iVar2) && ((*(uint *)(param_2 + 0x4c) & 0x100000) == 0)) {
      if (*(int *)(param_2 + 0x48) == 0) {
        FUN_80513810(param_1,param_2,param_3);
        return;
      }
      FUN_80513660(param_1,param_2,param_3);
      return;
    }
  }
  FUN_80513278(param_1,param_2,param_3);
  return;
}


/* 0x80513c80 */

int FUN_80513c80(uint param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 local_3c;

  iVar5 = 0;
  iVar6 = 0;
  local_3c = 0;
  if (param_2 == (int *)0x0) {
    iVar1 = -4;
  }
  else if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) == 0) {
      FUN_8055d918(0x200000,s_bcm_tx_array_ERROR__Cannot_tunne_80883378);
      iVar1 = -4;
    }
    else {
      iVar1 = 0;
      if (0 < param_3) {
        piVar2 = param_2;
        do {
          if (*piVar2 == 0) {
            return -4;
          }
          iVar6 = (uint)*(byte *)(*piVar2 + 4) + iVar6;
          if (*(int *)(*piVar2 + 0x48) != 0) {
            local_3c = 1;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < param_3);
      }
      pcVar4 = s_Bad_flags_for_bcm_tx_array_8088339c;
      iVar1 = FUN_80513144(param_1,*param_2);
      if (-1 < iVar1) {
        pcVar4 = s_Could_not_set_up_pkt_for_bcm_tx__808833b8;
        iVar3 = 0;
        if (0 < param_3) {
          piVar2 = param_2;
          do {
            iVar1 = FUN_80512d80(param_1,*piVar2);
            if (iVar1 < 0) goto LAB_80513e7c;
            iVar3 = iVar3 + 1;
            piVar2 = piVar2 + 1;
          } while (iVar3 < param_3);
        }
        pcVar4 = s_Could_not_allocate_dv_dv_info_808833e0;
        iVar5 = FUN_805143e8(param_1,param_3,iVar6 + param_3 * 4,param_4,param_5,local_3c);
        iVar1 = -2;
        if (iVar5 != 0) {
          pcVar4 = s_Could_not_set_up_or_add_pkt_to_D_80883400;
          iVar6 = 0;
          if (0 < param_3) {
            do {
              iVar1 = FUN_80514928(param_1,*param_2,iVar5,iVar6);
              if (iVar1 < 0) goto LAB_80513e7c;
              iVar6 = iVar6 + 1;
              param_2 = param_2 + 1;
            } while (iVar6 < param_3);
          }
          pcVar4 = s_Could_not_send_array_80883424;
          iVar1 = FUN_80514104(param_1,iVar5,param_4 != 0);
        }
        if (-1 < iVar1) {
          return iVar1;
        }
      }
LAB_80513e7c:
      if (iVar5 != 0) {
        FUN_805144f8(param_1,iVar5);
      }
      if (pcVar4 != (char *)0x0) {
        FUN_8055d918(0x200000,s_bcm_tx___s_8088343c,pcVar4);
      }
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x80513edc */

int FUN_80513edc(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = 0;
  iVar6 = 0;
  uVar7 = 0;
  if (param_2 == 0) {
    iVar1 = -4;
  }
  else if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    iVar3 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) == 0) {
      FUN_8055d918(0x200000,s_bcm_tx_list_ERROR__Cannot_tunnel_80883448);
      iVar1 = -4;
    }
    else {
      iVar1 = param_2;
      do {
        iVar6 = (uint)*(byte *)(iVar1 + 4) + iVar6;
        if (*(int *)(iVar1 + 0x48) != 0) {
          uVar7 = 1;
        }
        iVar1 = *(int *)(iVar1 + 0x50);
        iVar3 = iVar3 + 1;
      } while (iVar1 != 0);
      pcVar4 = s_Bad_flags_for_bcm_tx_list_8088346c;
      iVar1 = FUN_80513144(param_1,param_2);
      if (-1 < iVar1) {
        pcVar4 = s_Could_not_set_up_pkt_for_bcm_tx__80883488;
        for (iVar2 = param_2; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x50)) {
          iVar1 = FUN_80512d80(param_1,iVar2);
          if (iVar1 < 0) goto LAB_805140a4;
        }
        pcVar4 = s_Could_not_allocate_dv_dv_info_808834b0;
        iVar5 = FUN_805143e8(param_1,iVar3,iVar6 + iVar3 * 4,param_3,param_4,uVar7);
        if (iVar5 == 0) {
          iVar1 = -2;
        }
        else {
          pcVar4 = s_Could_not_set_up_or_add_pkt_to_D_808834d0;
          iVar6 = 0;
          for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x50)) {
            iVar1 = FUN_80514928(param_1,param_2,iVar5,iVar6);
            if (iVar1 < 0) goto LAB_805140a4;
            iVar6 = iVar6 + 1;
          }
          pcVar4 = s_Could_not_send_list_808834f4;
          iVar1 = FUN_80514104(param_1,iVar5,param_3 != 0);
        }
        if (-1 < iVar1) {
          return iVar1;
        }
      }
LAB_805140a4:
      if (iVar5 != 0) {
        FUN_805144f8(param_1,iVar5);
      }
      if (pcVar4 != (char *)0x0) {
        FUN_8055d918(0x200000,s_bcm_tx___s_80883508,pcVar4);
      }
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x80514104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80514104(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  int *piVar10;
  char local_d8;
  char local_d7 [131];
  int local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;

  _DAT_809582a0 = _DAT_809582a0 + 1;
  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  iVar2 = FUN_8055d964(0x400);
  if (((iVar2 == 0) && (iVar2 = FUN_8055d964(0x13000), iVar2 != 0)) && (local_3c = 0, local_4c != 0)
     ) {
    piVar10 = (int *)(&DAT_80ae8600 + local_54 * 4);
    iVar2 = local_4c;
    do {
      uVar7 = 0;
      if (0 < *(int *)(iVar2 + 0x1c)) {
        do {
          iVar4 = *(int *)(iVar2 + 0x1874) + *(int *)(*piVar10 + 0x110d8) * uVar7;
          local_34 = (**(code **)(*piVar10 + 0x110fc))(local_54,iVar4);
          iVar4 = (**(code **)(*piVar10 + 0x110f0))(iVar4);
          uVar9 = uVar7;
          for (; (int)uVar7 < iVar4; uVar7 = uVar7 + 0x10) {
            uVar9 = uVar9 + 0x10;
            pcVar5 = &local_d8;
            FUN_80559aac(pcVar5,s_TXDV__d_data__04x___80883514,local_3c,uVar7);
            if (local_d8 != '\0') {
              for (pcVar5 = local_d7; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
              }
            }
            if ((int)uVar7 < (int)uVar9 && (int)uVar7 < iVar4) {
              puVar8 = (undefined1 *)(uVar7 + local_34);
              uVar6 = uVar7;
              do {
                puVar3 = &DAT_80883538;
                if ((uVar6 & 1) != 0) {
                  puVar3 = &DAT_80883534;
                }
                FUN_80559aac(pcVar5,s__02x_s_8088352c,*puVar8,puVar3);
                cVar1 = *pcVar5;
                while (cVar1 != '\0') {
                  pcVar5 = pcVar5 + 1;
                  cVar1 = *pcVar5;
                }
                uVar6 = uVar6 + 1;
                puVar8 = puVar8 + 1;
              } while ((int)uVar6 < (int)uVar9 && (int)uVar6 < iVar4);
            }
            FUN_8055d8c4(&DAT_8088353c,&local_d8);
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < *(int *)(iVar2 + 0x1c));
      }
      iVar2 = *(int *)(iVar2 + 4);
      local_3c = local_3c + 1;
    } while (iVar2 != 0);
  }
  if (local_44 == 0) {
    FUN_8055d918(0x2000,s_bcm_tx__sync_send_80883554);
    iVar2 = FUN_805aac24(local_54,local_4c);
    if (-1 < iVar2) {
      FUN_80515198(local_54,local_4c);
      iVar2 = 0;
    }
  }
  else {
    FUN_8055d918(0x2000,s_bcm_tx__async_send_80883540);
    *(uint *)(local_4c + 0x14) = *(uint *)(local_4c + 0x14) | 2;
    iVar2 = FUN_805a9040(local_54,0xffffffff,local_4c);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805143e8 */

int FUN_805143e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;

  if (param_2 < 0x101) {
    iVar1 = FUN_805a909c(param_1,1);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = FUN_80559af0(0x410,s_tx_dv_808835a0);
      if (iVar2 == 0) {
        FUN_805a92dc(param_1,iVar1);
        iVar2 = 0;
      }
      else {
        FUN_805e5050(iVar2,0,0x410);
        *(int *)(iVar1 + 0x30) = iVar2;
        *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x40c) = param_5;
        *(undefined4 *)(*(int *)(iVar1 + 0x30) + 0x408) = param_4;
        *(code **)(iVar1 + 0x24) = FUN_80515198;
        iVar2 = iVar1;
        if (param_6 != 0) {
          *(code **)(iVar1 + 0x2c) = FUN_805152c0;
        }
      }
    }
  }
  else {
    FUN_8055d918(0x200000,s_TX_array__Cannot_TX_more_than__d_80883568,0x100,param_2);
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805144f8 */

void FUN_805144f8(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x30) != 0) {
      FUN_80559be4(*(undefined4 *)(param_2 + 0x30));
    }
    FUN_805a92dc(param_1,param_2);
  }
  return;
}


/* 0x80514550 */

uint FUN_80514550(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
      uVar1 = (*(byte *)(param_2 + 0xb) & 0x3f) << 5 | (*(byte *)(param_2 + 0xc) & 0x1f) << 0xb |
              (*(byte *)(param_2 + 0xd) & 7) << 0x11;
    }
    uVar1 = *(byte *)(param_2 + 6) | uVar1;
    if ((*(uint *)(param_2 + 0x4c) & 0x30) != 0) {
      uVar1 = uVar1 | 8;
    }
  }
  else {
    if ((((*(uint *)(param_2 + 0x4c) & 0x100000) == 0) ||
        ((*(uint *)(param_2 + 0x4c) & 0xf0000) != 0)) ||
       ((*(uint *)(param_2 + 0x4c) & 0x200000) != 0)) {
      uVar1 = 0x100000;
    }
    if ((*(uint *)(param_2 + 0x4c) & 0x400) != 0) {
      uVar1 = uVar1 | 0x400000;
    }
  }
  return uVar1;
}


/* 0x8051465c */

void FUN_8051465c(int param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5,
                 undefined4 *param_6,int param_7)

{
  int iVar1;

  *param_3 = *(int *)*param_2 + 6;
  *param_5 = 0;
  if ((param_2[0x13] & 4U) == 0) {
    *param_6 = 0x10;
    *param_4 = *(int *)*param_2 + 0xc;
    iVar1 = *param_2;
    if (*(uint *)(iVar1 + 4) < 0xc) {
      *param_3 = *(int *)(iVar1 + 8);
      *param_4 = *(int *)(*param_2 + 8) + 6;
      *param_5 = 1;
      *param_6 = 10;
      if (*(uint *)(*param_2 + 0xc) < 10) {
        *param_4 = *(int *)(*param_2 + 0x10);
        *param_5 = 2;
        *param_6 = 4;
      }
    }
    else if (*(uint *)(iVar1 + 4) < 0x10) {
      *param_5 = 1;
      *param_6 = 4;
      *param_4 = *(int *)(*param_2 + 8);
    }
  }
  else {
    iVar1 = param_7 * 0x18 + param_1 + 0x84;
    *param_6 = 0xc;
    FUN_805e4eb0(iVar1,param_2 + 0x26,4);
    *param_4 = iVar1;
    if (*(uint *)(*param_2 + 4) < 0xc) {
      *param_3 = *(int *)(*param_2 + 8);
      *param_5 = 1;
      *param_6 = 6;
    }
  }
  return;
}


/* 0x805147f4 */

void FUN_805147f4(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;

  if ((*(uint *)(param_2 + 0x4c) & 0x10000) == 0) {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 8);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 10);
  }
  param_3[3] = uVar1;
  if ((*(uint *)(param_2 + 0x4c) & 0x20000) == 0) {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0xc);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 8);
  }
  param_3[2] = uVar1;
  if ((*(uint *)(param_2 + 0x4c) & 0x80000) == 0) {
    uVar1 = (undefined1)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x10);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 0x2c);
  }
  param_3[7] = uVar1;
  if ((param_3[7] & 0xfc) != 0) {
    FUN_8055d918(0x8000000,s_bcm_tx__PFM_too_big__truncating_808835a8);
    param_3[7] = param_3[7] & 3;
  }
  if ((*(uint *)(param_2 + 0x4c) & 0x40000) == 0) {
    uVar1 = *(undefined1 *)(param_2 + 6);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 7);
  }
  param_3[1] = uVar1;
  *param_3 = *(undefined1 *)(param_2 + 6);
  return;
}


/* 0x80514928 */

/* WARNING: Removing unreachable block (ram,0x80514dd4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80514928(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c [2];
  int local_34;
  uint local_2c;

  local_34 = 0x40;
  local_3c[0] = 0;
  local_40 = 0;
  param_2[0x13] = param_2[0x13] & 0xfffffff7;
  uVar1 = FUN_80514550();
  if (*(byte *)((int)param_2 + 6) < 8) {
    piVar4 = (int *)((uint)*(byte *)((int)param_2 + 6) * 4 + -0x7f517bc0);
    *piVar4 = *piVar4 + 1;
  }
  else {
    _DAT_8091dbc8 = _DAT_8091dbc8 + 1;
  }
  FUN_805147f4(param_1,param_2,param_3 + 0x50);
  iVar2 = -4;
  if (5 < *(uint *)(*param_2 + 4)) {
    FUN_8051465c(param_3,param_2,&local_48,&local_44,&local_40,local_3c,param_4);
    if (local_40 < (int)(uint)*(byte *)(param_2 + 1)) {
      if (*(int *)(local_40 * 8 + *param_2 + 4) <= local_3c[0]) {
        local_3c[0] = 0;
        local_40 = local_40 + 1;
      }
      iVar5 = *(int *)(param_3 + 0x30);
      iVar2 = *(int *)(iVar5 + 0x400);
      *(int *)(iVar5 + 0x400) = iVar2 + 1;
      *(int **)(iVar2 * 4 + iVar5) = param_2;
      piVar4 = param_2 + 0x1e;
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
         (piVar4 = param_2 + 0x1e, (param_2[0x13] & 0x100000U) == 0)) {
        iVar2 = FUN_805126a0(param_1,param_2);
        piVar4 = param_2 + 0x22;
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if ((param_2[0x13] & 1U) != 0) {
        uVar9 = 0xc;
        if (*(char *)(param_2 + 0x1e) == -4) {
          uVar9 = 0x10;
        }
        iVar2 = param_3 + param_4 * 0x18 + 0x74;
        FUN_805e4eb0(iVar2,param_2 + 0x1e,uVar9);
        iVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                          (param_3,iVar2,uVar9,param_2[5],param_2[6],param_2[7],param_2[8],
                           param_2[9],param_2[10],uVar1,param_2 + 0x22);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar2 = (**(code **)(*piVar7 + 0x110e0))
                        (param_3,*(undefined4 *)*param_2,6,param_2[5],param_2[6],param_2[7],
                         param_2[8],param_2[9],param_2[10],uVar1,piVar4);
      if (((-1 < iVar2) &&
          (iVar2 = (**(code **)(*piVar7 + 0x110e0))
                             (param_3,local_48,6,param_2[5],param_2[6],param_2[7],param_2[8],
                              param_2[9],param_2[10],uVar1,piVar4), -1 < iVar2)) &&
         (((iVar5 = 0xc, (param_2[0x13] & 1U) != 0 || ((param_2[0x13] & 8U) != 0)) ||
          ((((param_2[0x13] & 0x100000U) != 0 && ((param_2[0x13] & 0x2f0000U) != 0)) ||
           (iVar2 = (**(code **)(*piVar7 + 0x110e0))
                              (param_3,local_44,4,param_2[5],param_2[6],param_2[7],param_2[8],
                               param_2[9],param_2[10],uVar1,piVar4), -1 < iVar2)))))) {
        if ((param_2[0x13] & 2U) != 0) {
          iVar2 = param_4 * 0x18 + param_3 + 0x80;
          FUN_805e4eb0(iVar2,param_2 + 0x25,4);
          iVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                            (param_3,iVar2,4,param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],
                             param_2[10],uVar1,piVar4);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if (local_3c[0] != 0) {
          iVar5 = *(int *)(local_40 * 8 + *param_2 + 4) - local_3c[0];
          iVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                            (param_3,*(int *)(local_40 * 8 + *param_2) + local_3c[0],iVar5,
                             param_2[5],param_2[6],param_2[7],param_2[8],param_2[9],param_2[10],
                             uVar1,piVar4);
          iVar5 = iVar5 + 0xc;
          if (iVar2 < 0) {
            return iVar2;
          }
          local_40 = local_40 + 1;
        }
        if (local_40 < (int)(uint)*(byte *)(param_2 + 1)) {
          local_2c = 0;
          iVar2 = local_40;
          do {
            puVar6 = (undefined4 *)(iVar2 * 8 + *param_2);
            iVar8 = puVar6[1];
            if ((local_2c & iVar2 == 0) != 0) {
              iVar8 = iVar8 + -4;
            }
            iVar3 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                              (param_3,*puVar6,iVar8,param_2[5],param_2[6],param_2[7],param_2[8],
                               param_2[9],param_2[10],uVar1,piVar4);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar2 = iVar2 + 1;
            iVar5 = iVar5 + iVar8;
          } while (iVar2 < (int)(uint)*(byte *)(param_2 + 1));
        }
        if ((param_2[0x13] & 0x10U) != 0) {
          local_34 = 0x3c;
        }
        if ((((local_34 <= iVar5) || ((param_2[0x13] & 0x100U) != 0)) ||
            (iVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                               (param_3,_DAT_80958298,local_34 - iVar5,param_2[5],param_2[6],
                                param_2[7],param_2[8],param_2[9],param_2[10],uVar1,piVar4),
            -1 < iVar2)) &&
           (((param_2[0x13] & 0x10U) == 0 ||
            (iVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e0))
                               (param_3,_DAT_80958294,4,param_2[5],param_2[6],param_2[7],param_2[8],
                                param_2[9],param_2[10],uVar1,piVar4), -1 < iVar2)))) {
          FUN_805a99a8(param_3);
          iVar2 = 0;
        }
      }
    }
    else {
      iVar2 = -4;
    }
  }
  return iVar2;
}


/* 0x80515098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80515098(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  while (iVar2 = FUN_8055a428(_DAT_80958280,0xffffffff), -1 < iVar2) {
    uVar3 = FUN_8055a034();
    iVar2 = _DAT_8095828c;
    iVar1 = _DAT_80958284;
    _DAT_80958288 = 0;
    _DAT_80958284 = 0;
    _DAT_80958290 = 0;
    _DAT_8095828c = 0;
    FUN_8055a000(uVar3);
    while (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0x6c);
      (**(code **)(iVar2 + 0x48))
                (*(undefined1 *)(iVar2 + 5),iVar2,
                 *(undefined4 *)(*(int *)(*(int *)(iVar2 + 100) + 0x30) + 0x40c));
      iVar2 = iVar4;
    }
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 0x38);
      FUN_80515234(*(undefined4 *)(iVar1 + 8));
      iVar1 = iVar2;
    }
  }
  FUN_8055d918(0x200000,s_TX_callback_thread_error_808835fc);
  return;
}


/* 0x80515198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80515198(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8055a034();
  _DAT_809582a8 = _DAT_809582a8 + 1;
  *(undefined4 *)(param_2 + 8) = param_1;
  *(undefined4 *)(param_2 + 0x38) = 0;
  if (_DAT_80958288 == 0) {
    _DAT_80958284 = param_2;
  }
  else {
    *(int *)(_DAT_80958288 + 0x38) = param_2;
  }
  _DAT_80958288 = param_2;
  FUN_8055a000(uVar1);
  FUN_8055a4b4(_DAT_80958280);
  return;
}


/* 0x80515234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80515234(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__dv____NULL__fi_80883618);
  }
  puVar1 = *(undefined4 **)(param_2 + 0x30);
  _DAT_809582a4 = _DAT_809582a4 + 1;
  if ((code *)puVar1[0x102] != (code *)0x0) {
    (*(code *)puVar1[0x102])(param_1,*puVar1,puVar1[0x103]);
  }
  FUN_805144f8(param_1,param_2);
  return;
}


/* 0x805152c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_805152c0(undefined1 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__dv__file_tx_c__8088364c);
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    FUN_800ee044(s_Assertion_failed__TX_INFO_dv___f_80883678);
  }
  if (*(int *)(*(int *)(param_2 + 0x30) + 0x400) <=
      (int)(uint)*(byte *)(*(int *)(param_2 + 0x30) + 0x404)) {
    FUN_800ee044(s_Assertion_failed__TX_INFO_dv__>p_808836b0);
  }
  iVar1 = *(int *)((uint)*(byte *)(*(int *)(param_2 + 0x30) + 0x404) * 4 + *(int *)(param_2 + 0x30))
  ;
  *(int *)(iVar1 + 100) = param_2;
  *(undefined1 *)(iVar1 + 5) = param_1;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  if (*(int *)(iVar1 + 0x48) != 0) {
    if (_DAT_80958290 == 0) {
      _DAT_8095828c = iVar1;
    }
    else {
      *(int *)(_DAT_80958290 + 0x6c) = iVar1;
    }
    _DAT_80958290 = iVar1;
    FUN_8055a4b4(_DAT_80958280);
  }
  iVar1 = *(int *)(param_2 + 0x30);
  *(char *)(iVar1 + 0x404) = *(char *)(iVar1 + 0x404) + '\x01';
  return *(undefined1 *)(iVar1 + 0x404);
}


/* 0x805153dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805153dc(void)

{
  FUN_8055d8c4(s_TX_state__chain_send__d__chain_d_8088370c);
  FUN_8055d8c4(s_pkt_pend_first__p__pkt_pend_last_8088374c,_DAT_8095828c,_DAT_80958290);
  FUN_8055d8c4(s_dv_pend_first__p__dv_pend_last___80883780,_DAT_80958284,_DAT_80958288);
  return 0;
}


/* 0x80515444 */

undefined4 FUN_80515444(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x30);
  FUN_8055d8c4(s_TX_DV_info__DV__p__pkt_count__d__808837b0,param_2,*(undefined4 *)(iVar1 + 0x400),
               *(undefined1 *)(iVar1 + 0x404));
  FUN_8055d8c4(s_cookie__p__cb__p_808837e8,*(undefined4 *)(iVar1 + 0x40c),
               *(undefined4 *)(iVar1 + 0x408));
  FUN_805a8858(*(undefined4 *)(param_2 + 8),&DAT_80883800,param_2);
  return 0;
}


/* 0x805154c0 */

undefined4 FUN_805154c0(undefined4 param_1)

{
  FUN_8055d918(0x10000,s_WARNING__BCM56700_56800_function_80883810,param_1);
  return 0;
}


/* 0x805154ec */

void FUN_805154ec(void)

{
  FUN_805154c0(s_bcm_bradley_meter_init_80883848);
  return;
}


/* 0x80515514 */

void FUN_80515514(void)

{
  FUN_805154c0(s_bcm_bradley_meter_create_80883860);
  return;
}


/* 0x8051553c */

void FUN_8051553c(void)

{
  FUN_805154c0(s_bcm_bradley_meter_delete_8088387c);
  return;
}


/* 0x80515564 */

void FUN_80515564(void)

{
  FUN_805154c0(s_bcm_bradley_meter_delete_all_80883898);
  return;
}


/* 0x8051558c */

void FUN_8051558c(void)

{
  FUN_805154c0(s_bcm_bradley_meter_get_808838b8);
  return;
}


/* 0x805155b4 */

void FUN_805155b4(void)

{
  FUN_805154c0(s_bcm_bradley_meter_set_808838d0);
  return;
}


/* 0x805155dc */

void FUN_805155dc(void)

{
  FUN_805154c0(s_bcm_bradley_ffppacketcounter_set_808838e8);
  return;
}


/* 0x80515604 */

void FUN_80515604(void)

{
  FUN_805154c0(s_bcm_bradley_ffppacketcounter_get_8088390c);
  return;
}


/* 0x8051562c */

void FUN_8051562c(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_init_80883930);
  return;
}


/* 0x80515654 */

void FUN_80515654(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_create_8088394c);
  return;
}


/* 0x8051567c */

void FUN_8051567c(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_delete_8088396c);
  return;
}


/* 0x805156a4 */

void FUN_805156a4(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_delete_al_8088398c);
  return;
}


/* 0x805156cc */

void FUN_805156cc(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_set_808839b0);
  return;
}


/* 0x805156f4 */

void FUN_805156f4(void)

{
  FUN_805154c0(s_bcm_bradley_ffpcounter_get_808839cc);
  return;
}


/* 0x80515720 */

int FUN_80515720(int param_1)

{
  param_1 = param_1 << 3;
  if (0x7f < param_1) {
    param_1 = 0x7f;
  }
  return param_1;
}


/* 0x80515738 */

int FUN_80515738(int param_1)

{
  if (0x7f < param_1) {
    FUN_800ee044(s_Assertion_failed__weight_<__HB_D_80883c24);
  }
  if (param_1 < 0) {
    param_1 = param_1 + 7;
  }
  return param_1 >> 3;
}


/* 0x80515784 */

void FUN_80515784(int param_1)

{
  int iVar1;

  if (DAT_80883c20 < 0) {
    DAT_80883c20 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14);
    *(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) = 8;
  }
  iVar1 = FUN_8055ddc8(param_1,s_bcm_num_cos_80883c6c,4);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  else if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) < iVar1) {
    iVar1 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14);
  }
  FUN_80515870(param_1,iVar1);
  return;
}


/* 0x80515870 */

/* WARNING: Removing unreachable block (ram,0x805158d0) */

int FUN_80515870(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_28 [2];

  if (8 < param_2) {
    param_2 = 8;
  }
  if (param_2 == 0) {
    trap(0x1c00);
  }
  iVar6 = 0;
  iVar3 = 0;
  iVar4 = 8 / param_2;
  do {
    iVar1 = FUN_80515abc(param_1,0xffffffff,iVar3,iVar6);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = iVar4;
    if (param_2 - iVar6 <= 8 % param_2) {
      iVar1 = iVar4 + 1 + (8 % param_2 - (param_2 - iVar6));
    }
    if (iVar3 + 1 == iVar1) {
      iVar4 = iVar4 + 8 / param_2;
      iVar6 = iVar6 + 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  iVar4 = 8;
  do {
    iVar3 = FUN_80515abc(param_1,0xffffffff,iVar4,param_2 + -1);
    iVar4 = iVar4 + 1;
    if (iVar3 < 0) {
      return iVar3;
    }
  } while (iVar4 < 0xe);
  iVar4 = FUN_80515abc(param_1,0xffffffff,0xe,0xe);
  if (-1 < iVar4) {
    iVar4 = FUN_80515abc(param_1,0xffffffff,0xf,0xf);
    if (-1 < iVar4) {
      local_28[0] = 0;
      puVar5 = &DAT_806b49d0;
      iVar4 = 0;
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        iVar3 = iVar4 + 1;
        FUN_805a0204(param_1,0x1ce,local_28,uVar2,iVar4);
        iVar4 = iVar3;
      } while (iVar3 < 8);
      uVar2 = FUN_805a09a8(param_1,0x1ce,0xfffffff6,0);
      iVar4 = FUN_8059f32c(param_1,uVar2,local_28[0]);
      if (-1 < iVar4) {
        local_28[0] = 0;
        puVar5 = &DAT_806b49f0;
        iVar4 = 8;
        do {
          uVar2 = *puVar5;
          puVar5 = puVar5 + 1;
          iVar3 = iVar4 + 1;
          FUN_805a0204(param_1,0x1cf,local_28,uVar2,iVar4);
          iVar4 = iVar3;
        } while (iVar3 < 0x10);
        uVar2 = FUN_805a09a8(param_1,0x1cf,0xfffffff6,0);
        iVar4 = FUN_8059f32c(param_1,uVar2,local_28[0]);
        if (-1 < iVar4) {
          *(int *)(param_1 * 4 + -0x7f6a7d40) = param_2;
          iVar4 = 0;
        }
      }
    }
  }
  return iVar4;
}


/* 0x80515abc */

int FUN_80515abc(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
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
  case 8:
    uVar6 = 0x2f9;
    break;
  case 9:
    uVar6 = 0x2fa;
    break;
  case 10:
    uVar6 = 0x2c7;
    break;
  case 0xb:
    uVar6 = 0x2c8;
    break;
  case 0xc:
    uVar6 = 0x2c9;
    break;
  case 0xd:
    uVar6 = 0x2ca;
    break;
  case 0xe:
    uVar6 = 0x2cb;
    break;
  case 0xf:
    uVar6 = 0x2cc;
    break;
  default:
    goto LAB_805160e4;
  }
  if ((param_4 < 8 || param_4 == 0xe) || (param_4 == 0xf)) {
    if (param_2 == 0xffffffff) {
      FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
    }
    else {
      piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      iVar3 = (int)uVar4 >> 5;
      if ((*(uint *)(iVar3 * 4 + *piVar7 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *piVar7 + 0x678) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *piVar7 + 0x678) == 0) {
        return -0x12;
      }
      local_38[1] = 0;
      local_38[0] = 0;
      local_38[iVar3] = local_38[iVar3] | 1 << (param_2 & 0x1f);
    }
    uVar4 = 0;
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    puVar5 = local_38 + 2;
    do {
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 0x1f;
      }
      if ((local_38[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        if (param_3 < 8) {
          uVar2 = FUN_805a09a8(param_1,0x1c5,uVar4,0);
          iVar3 = FUN_8059ee6c(param_1,0x1c5,uVar2,&local_48);
          if (iVar3 < 0) {
            return iVar3;
          }
          local_40 = local_48;
          local_3c = local_44;
          FUN_805a06d8(param_1,0x1c5,&local_48,uVar6,param_4);
          if ((local_48 != local_40) || (local_44 != local_3c)) {
            uVar2 = FUN_805a09a8(param_1,0x1c5,uVar4,0);
            iVar3 = FUN_8059f22c(param_1,0x1c5,uVar2,local_48,local_44);
            if (iVar3 < 0) {
              return iVar3;
            }
          }
          if (uVar4 == *(uint *)(*piVar7 + 0x620)) {
            uVar2 = FUN_805a09a8(param_1,0x1cc,0xfffffff6,0);
            iVar3 = FUN_8059ef3c(param_1,uVar2,puVar5);
            uVar1 = local_38[2];
            if (iVar3 < 0) {
              return iVar3;
            }
            FUN_805a0204(param_1,0x1cc,puVar5,uVar6,param_4);
            if (local_38[2] != uVar1) {
              uVar2 = FUN_805a09a8(param_1,0x1cc,0xfffffff6,0);
              iVar3 = FUN_8059f32c(param_1,uVar2,local_38[2]);
              if (iVar3 < 0) {
                return iVar3;
              }
            }
          }
          uVar1 = uVar4;
          if ((int)uVar4 < 0) {
            uVar1 = uVar4 + 0x1f;
          }
          if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar7 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) ||
             (uVar4 == *(uint *)(*piVar7 + 0x620))) {
            uVar2 = FUN_805a09a8(param_1,0x4d0,uVar4,0);
            iVar3 = FUN_8059ee6c(param_1,0x4d0,uVar2,&local_48);
            if (iVar3 < 0) {
              return iVar3;
            }
            local_40 = local_48;
            local_3c = local_44;
            FUN_805a06d8(param_1,0x4d0,&local_48,uVar6,param_4);
            if ((local_48 != local_40) || (local_44 != local_3c)) {
              uVar2 = FUN_805a09a8(param_1,0x4d0,uVar4,0);
              iVar3 = FUN_8059f22c(param_1,0x4d0,uVar2,local_48,local_44);
joined_r0x805160d0:
              if (iVar3 < 0) {
                return iVar3;
              }
            }
          }
        }
        else {
          uVar2 = FUN_805a09a8(param_1,0x1c6,uVar4,0);
          iVar3 = FUN_8059ef3c(param_1,uVar2,puVar5);
          uVar1 = local_38[2];
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805a0204(param_1,0x1c6,puVar5,uVar6,param_4);
          if (local_38[2] != uVar1) {
            uVar2 = FUN_805a09a8(param_1,0x1c6,uVar4,0);
            iVar3 = FUN_8059f32c(param_1,uVar2,local_38[2]);
            if (iVar3 < 0) {
              return iVar3;
            }
          }
          if (uVar4 == *(uint *)(*piVar7 + 0x620)) {
            uVar2 = FUN_805a09a8(param_1,0x1cd,0xfffffff6,0);
            iVar3 = FUN_8059ef3c(param_1,uVar2,puVar5);
            uVar1 = local_38[2];
            if (iVar3 < 0) {
              return iVar3;
            }
            FUN_805a0204(param_1,0x1cd,puVar5,uVar6,param_4);
            if (local_38[2] != uVar1) {
              uVar2 = FUN_805a09a8(param_1,0x1cd,0xfffffff6,0);
              iVar3 = FUN_8059f32c(param_1,uVar2,local_38[2]);
              if (iVar3 < 0) {
                return iVar3;
              }
            }
          }
          uVar1 = uVar4;
          if ((int)uVar4 < 0) {
            uVar1 = uVar4 + 0x1f;
          }
          if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar7 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) ||
             (uVar4 == *(uint *)(*piVar7 + 0x620))) {
            uVar2 = FUN_805a09a8(param_1,0x4d1,uVar4,0);
            iVar3 = FUN_8059ef3c(param_1,uVar2,puVar5);
            uVar1 = local_38[2];
            if (iVar3 < 0) {
              return iVar3;
            }
            FUN_805a0204(param_1,0x4d1,puVar5,uVar6,param_4);
            if (local_38[2] != uVar1) {
              uVar2 = FUN_805a09a8(param_1,0x4d1,uVar4,0);
              iVar3 = FUN_8059f32c(param_1,uVar2,local_38[2]);
              goto joined_r0x805160d0;
            }
          }
        }
      }
      uVar4 = uVar4 + 1;
      if (0x3f < (int)uVar4) {
        return 0;
      }
    } while( true );
  }
LAB_805160e4:
  return -4;
}


/* 0x80516118 */

int FUN_80516118(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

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
  case 8:
    uVar5 = 0x2f9;
    break;
  case 9:
    uVar5 = 0x2fa;
    break;
  case 10:
    uVar5 = 0x2c7;
    break;
  case 0xb:
    uVar5 = 0x2c8;
    break;
  case 0xc:
    uVar5 = 0x2c9;
    break;
  case 0xd:
    uVar5 = 0x2ca;
    break;
  case 0xe:
    uVar5 = 0x2cb;
    break;
  case 0xf:
    uVar5 = 0x2cc;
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
  if (param_3 < 8) {
    uVar1 = FUN_805a09a8(param_1,0x1c5,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x1c5,uVar1,&local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar5 = FUN_805a0050(param_1,0x1c5,local_20,local_1c,uVar5);
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x1c6,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar5 = FUN_8059fcc4(param_1,0x1c6,local_18[0],uVar5);
  }
  *param_4 = uVar5;
  return 0;
}


/* 0x80516354 */

int FUN_80516354(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,uint *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_res4 [3];
  uint local_48 [8];
  undefined4 local_28;
  undefined4 local_24;

  local_res4[1] = param_3;
  local_res4[0] = param_2;
  switch(param_4) {
  case 1:
    uVar7 = 0;
    break;
  case 2:
    uVar7 = 1;
    break;
  case 3:
    uVar7 = 2;
    iVar6 = 0;
    if (((*param_5 | param_5[1] | param_5[2] | param_5[3] | param_5[4] | param_5[5] | param_5[6] |
         param_5[7]) & 0xffffff80) != 0) {
      return -4;
    }
    puVar4 = local_48;
    do {
      uVar5 = *param_5;
      param_5 = param_5 + 1;
      iVar6 = iVar6 + 1;
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 8);
    break;
  default:
    return -4;
  case 5:
    uVar7 = 3;
    iVar6 = 0;
    puVar4 = local_48;
    do {
      uVar5 = *param_5;
      param_5 = param_5 + 1;
      iVar6 = iVar6 + 1;
      uVar5 = FUN_80515720(uVar5);
      *puVar4 = uVar5;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 8);
  }
  uVar5 = 0;
  do {
    uVar1 = uVar5;
    if ((int)uVar5 < 0) {
      uVar1 = uVar5 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
      uVar2 = FUN_805a09a8(param_1,0x2f4,uVar5,0);
      iVar6 = FUN_8059ef3c(param_1,uVar2,&local_28);
      if (iVar6 < 0) {
        return iVar6;
      }
      FUN_805a0204(param_1,0x2f4,&local_28,0x10da,uVar7);
      uVar2 = FUN_805a09a8(param_1,0x2f4,uVar5,0);
      iVar6 = FUN_8059f32c(param_1,uVar2,local_28);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    uVar5 = uVar5 + 1;
  } while ((int)uVar5 < 0x40);
  if (param_4 == 3 || param_4 == 5) {
    uVar5 = 0;
    do {
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((local_res4[(int)uVar1 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
        iVar6 = 0;
        do {
          uVar7 = FUN_805a09a8(param_1,0x1c3,uVar5,iVar6);
          iVar3 = FUN_8059ef3c(param_1,uVar7,&local_24);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805a0204(param_1,0x1c3,&local_24,0x2fe,local_48[iVar6]);
          uVar7 = FUN_805a09a8(param_1,0x1c3,uVar5,iVar6);
          iVar3 = FUN_8059f32c(param_1,uVar7,local_24);
          iVar6 = iVar6 + 1;
          if (iVar3 < 0) {
            return iVar3;
          }
        } while (iVar6 < 8);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x40);
  }
  return 0;
}


/* 0x80516644 */

int FUN_80516644(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint local_res4 [3];
  undefined4 local_28;
  undefined4 local_24;

  iVar7 = -1;
  uVar4 = 0;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2f4,uVar4,0);
      iVar7 = FUN_8059ef3c(param_1,uVar3,&local_28);
      if (iVar7 < 0) {
        return iVar7;
      }
      iVar7 = FUN_8059fcc4(param_1,0x2f4,local_28,0x10da);
      break;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x40);
  if (iVar7 == 1) {
    *param_4 = 2;
  }
  else if (iVar7 < 2) {
    if (iVar7 != 0) {
      return -1;
    }
    *param_4 = 1;
  }
  else if (iVar7 == 2) {
    *param_4 = 3;
  }
  else {
    if (iVar7 != 3) {
      return -1;
    }
    *param_4 = 5;
  }
  if (1 < iVar7 - 2U) {
LAB_80516864:
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    return 0;
  }
  local_24 = 0;
  uVar4 = 0;
  while( true ) {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) break;
    uVar4 = uVar4 + 1;
    if (0x3f < (int)uVar4) goto LAB_80516838;
  }
  iVar5 = 0;
  puVar6 = param_5;
  do {
    uVar3 = FUN_805a09a8(param_1,0x1c3,uVar4,iVar5);
    iVar2 = FUN_8059ef3c(param_1,uVar3,&local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar5 = iVar5 + 1;
    uVar3 = FUN_8059fcc4(param_1,0x1c3,local_24,0x2fe);
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  } while (iVar5 < 8);
LAB_80516838:
  if (iVar7 == 3) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      uVar3 = FUN_80515738(*param_5);
      *param_5 = uVar3;
      param_5 = param_5 + 1;
    } while (iVar7 < 8);
  }
  goto LAB_80516864;
}


/* 0x8051689c */

undefined4 FUN_8051689c(undefined4 param_1,int param_2,undefined4 *param_3)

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
      *param_3 = 0x7f;
      return 0;
    }
    if (param_2 == 5) {
      uVar1 = FUN_80515738(0x7f);
      *param_3 = uVar1;
      return 0;
    }
  }
  *param_3 = 0xffffffff;
  return 0xfffffffc;
}


/* 0x80516950 */

int FUN_80516950(int param_1,uint *param_2,undefined4 param_3)

{
  undefined2 uVar4;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_20;
  uint local_1c;

  FUN_805e5050(param_2,0,0x3c);
  FUN_805730d0(param_1,0x89,param_3,0x9f1,param_2 + 1);
  uVar4 = FUN_80572dbc(param_1,0x89,param_3,0x151c);
  *(undefined2 *)((int)param_2 + 10) = uVar4;
  uVar1 = FUN_80572dbc(param_1,0x89,param_3,0x2be);
  param_2[7] = uVar1;
  uVar1 = FUN_80572dbc(param_1,0x89,param_3,0x2be);
  param_2[8] = uVar1;
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x31e);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 8;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x465);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 4;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x12b0);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 2;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x10dd);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 1;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x8fc);
  if (iVar2 == 0) {
    uVar1 = FUN_80572dbc(param_1,0x89,param_3,0x1364);
    if ((uVar1 & 1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) == 0) {
      uVar3 = FUN_80572dbc(param_1,0x89,param_3,0xafd);
      iVar2 = FUN_804838e8(param_1,2,uVar3,uVar1,&local_20,&local_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2[4] = local_20;
      param_2[3] = local_1c;
    }
    else {
      *param_2 = *param_2 | 0x80;
      param_2[5] = uVar1 & (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f))
                           - 1U;
      FUN_80485f30(param_1,param_2[5],param_2 + 6);
    }
  }
  else {
    *param_2 = *param_2 | 0x100;
    uVar1 = FUN_80572dbc(param_1,0x89,param_3,0x901);
    param_2[9] = uVar1;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x929);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x10;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x9f4);
  if (iVar2 != 0) {
    FUN_805e4eb0(param_2 + 10,iVar2 * 0xc + *(int *)(param_1 * 4 + -0x7f6a7d30),8);
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x12d8);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x20;
  }
  iVar2 = FUN_80572dbc(param_1,0x89,param_3,0x79a);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x40;
  }
  return 0;
}


/* 0x80516c8c */

int FUN_80516c8c(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_20;
  uint local_1c;

  if (0xfff < *(ushort *)((int)param_3 + 10)) {
    return -4;
  }
  if ((int)param_3[7] < 0) {
    return -4;
  }
  if (7 < (int)param_3[7]) {
    return -4;
  }
  FUN_805e5050(param_2,0,0xc);
  FUN_80572de4(param_1,0x89,param_2,0x14db,1);
  FUN_80573008(param_1,0x89,param_2,0x9f1,param_3 + 1);
  FUN_80572de4(param_1,0x89,param_2,0x151c,*(undefined2 *)((int)param_3 + 10));
  FUN_80572de4(param_1,0x89,param_2,0x2be,param_3[7]);
  if ((*param_3 & 8) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x31e,1);
  }
  if ((*param_3 & 4) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x465,1);
  }
  if ((*param_3 & 2) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x12b0,1);
  }
  if ((*param_3 & 1) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x10dd,1);
  }
  if ((*param_3 & 0x100) == 0) {
    if ((*param_3 & 0x80) == 0) {
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = FUN_804838e8(param_1,1,param_3[4],
                           param_3[3] & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U,&local_20,
                           &local_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (local_20 < 0) {
        return -0xd;
      }
      if (*(int *)(*piVar3 + 0x1218) < local_20) {
        return -0xd;
      }
      if ((int)local_1c < 0) {
        return -0x12;
      }
      if (*(int *)(*piVar3 + 0x1220) < (int)local_1c) {
        return -0x12;
      }
      FUN_80572de4(param_1,0x89,param_2,0xafd,local_20);
      uVar2 = 0x1364;
    }
    else {
      uVar2 = 0x1364;
      local_1c = param_3[5] |
                 1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f);
    }
  }
  else {
    FUN_80572de4(param_1,0x89,param_2,0x8fc,1);
    local_1c = param_3[9];
    uVar2 = 0x901;
  }
  FUN_80572de4(param_1,0x89,param_2,uVar2,local_1c);
  if ((*param_3 & 0x10) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x929,1);
  }
  if ((int)*param_3 < 0) {
    FUN_80572de4(param_1,0x89,param_2,0xa60,1);
    FUN_80572de4(param_1,0x89,param_2,0x9f4,param_3[0xe]);
  }
  if ((*param_3 & 0x20) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x12d8,1);
  }
  if ((*param_3 & 0x40) != 0) {
    FUN_80572de4(param_1,0x89,param_2,0x79a,1);
  }
  return 0;
}


/* 0x8051701c */

/* WARNING: Removing unreachable block (ram,0x80517418) */

int FUN_8051701c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStackX_0 [4];
  int local_res4;
  int local_68;
  int local_64;
  undefined4 local_60 [3];
  int local_54;
  int local_4c;
  int local_44;
  int local_2c;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar10 = *piVar6;
  local_54 = param_3;
  if (param_2 < 0) {
    local_res4 = 0;
    FUN_80483f94(param_1,(uint)auStackX_0 | 4);
  }
  else {
    local_res4 = param_2;
    iVar1 = FUN_804838e8(param_1,1,param_2,param_3,&local_68,&local_64);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_68 < 0) {
      return -0xd;
    }
    if (*(int *)(*piVar6 + 0x1218) < local_68) {
      return -0xd;
    }
    if (local_64 < 0) {
      return -0x12;
    }
    if (*(int *)(*piVar6 + 0x1220) < local_64) {
      return -0x12;
    }
    local_res4 = local_68;
    local_54 = local_64;
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0x11348) & 0x20000) == 0) {
    if ((param_4 & 1) == 0) {
      iVar1 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883c80,0x40,0xafd);
      iVar3 = FUN_8055d698(param_1,iVar1 * 0xc,s_l2del_chunk_80883c90);
      iVar2 = -2;
      if (iVar3 != 0) {
        iVar2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
                *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
        local_4c = iVar2 / iVar1;
        if (iVar1 == 0) {
          trap(0x1c00);
        }
        if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
          trap(0x1800);
        }
        iVar2 = 0;
        local_44 = 0;
        if (0 < local_4c) {
          iVar9 = 0;
          local_2c = iVar1;
          do {
            iVar2 = FUN_80598810(param_1,0x89,0xffffffff,iVar9,local_2c + -1,iVar3);
            if (iVar2 < 0) break;
            iVar8 = 0;
            FUN_8055a284(*(undefined4 *)(*piVar6 + 0x5654),0xffffffff);
            if (0 < iVar1) {
              do {
                iVar7 = iVar3 + ((int)(*(ushort *)
                                        (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) +
                                                 0x224) + 0x24) + 3) >> 2) * iVar8 * 4;
                iVar4 = FUN_80572dbc(param_1,0x89,iVar7,0x14db);
                if ((((iVar4 != 0) && (iVar4 = FUN_80572dbc(param_1,0x89,iVar7,0x12d8), iVar4 == 0))
                    && (iVar4 = FUN_80572dbc(param_1,0x89,iVar7,0xafd), local_res4 == iVar4)) &&
                   ((iVar4 = FUN_80572dbc(param_1,0x89,iVar7,0x1364),
                    (iVar4 >> (*(uint *)(*piVar6 + 0x121c) & 0x1f) & 1U) == 0 && (local_54 == iVar4)
                    ))) {
                  iVar2 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
                  if (iVar2 < 0) {
                    iVar2 = -0xe;
                    break;
                  }
                  iVar2 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar7);
                  if ((iVar2 < 0) || (iVar2 = FUN_80583178(param_1,iVar7,iVar9 + iVar8), iVar2 < 0))
                  {
                    FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
                    break;
                  }
                  FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar1);
            }
            FUN_8055a324(*(undefined4 *)(*piVar6 + 0x5654));
            if (iVar2 < 0) break;
            local_2c = local_2c + iVar1;
            iVar9 = iVar9 + iVar1;
            local_44 = local_44 + 1;
          } while (local_44 < local_4c);
        }
        FUN_8055d6e0(param_1,iVar3);
      }
    }
    else {
      local_60[0] = 0;
      FUN_805a0204(param_1,0x7ca,local_60,0xafd,local_res4);
      FUN_805a0204(param_1,0x7ca,local_60,0x1364,local_54);
      iVar1 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
      iVar2 = -0xe;
      if (-1 < iVar1) {
        iVar2 = FUN_80580b90(param_1,local_60[0]);
        if (-1 < iVar2) {
          iVar2 = FUN_805832fc(param_1,local_res4,local_54,param_4 & 1);
        }
        FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
      }
    }
  }
  else {
    local_60[0] = 0;
    FUN_805a0204(param_1,0x7ca,local_60,0x56f,(param_4 ^ 1) & 1);
    FUN_805a0204(param_1,0x7ca,local_60,0xde8,0);
    FUN_805a0204(param_1,0x7ca,local_60,0xafd,local_res4);
    if ((*(uint *)(*piVar6 + 0x1135c) & 0x10) == 0) {
      uVar5 = 0x1364;
    }
    else {
      uVar5 = 0xdca;
    }
    FUN_805a0204(param_1,0x7ca,local_60,uVar5,local_54);
    iVar1 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
    iVar2 = -0xe;
    if (-1 < iVar1) {
      iVar2 = FUN_80580b90(param_1,local_60[0]);
      if (-1 < iVar2) {
        iVar2 = FUN_805832fc(param_1,local_res4,local_54,param_4 & 1);
      }
      FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
    }
  }
  return iVar2;
}


/* 0x805175e4 */

/* WARNING: Removing unreachable block (ram,0x805177ac) */

int FUN_805175e4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_78 [12];
  undefined4 local_6c;
  int local_64;
  int local_5c;
  uint local_54;
  undefined4 local_4c;
  int *local_44;
  undefined1 *local_3c;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar9 = *piVar5;
  local_4c = 0x14db;
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
    local_4c = 0x14cf;
  }
  local_6c = param_2;
  iVar1 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883c9c,0x40);
  iVar2 = FUN_8055d698(param_1,iVar1 * 0xc,s_l2del_chunk_80883cac);
  iVar3 = -2;
  if (iVar2 != 0) {
    iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
    local_64 = iVar3 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    local_54 = (param_3 ^ 1) & 1;
    local_5c = 0;
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0x5654),0xffffffff);
    iVar3 = 0;
    if (0 < local_64) {
      local_3c = auStack_78;
      iVar8 = 0;
      iVar10 = iVar1;
      local_44 = piVar5;
      do {
        iVar3 = FUN_80598810(param_1,0x89,0xffffffff,iVar8,iVar10 + -1,iVar2);
        if (iVar3 < 0) break;
        iVar7 = 0;
        if (0 < iVar1) {
          do {
            iVar6 = iVar2 + ((int)(*(ushort *)
                                    (*(int *)(*(int *)(*(int *)(*local_44 + 0x1132c) + 0x1c) + 0x224
                                             ) + 0x24) + 3) >> 2) * iVar7 * 4;
            iVar4 = FUN_80572dbc(param_1,0x89,iVar6,local_4c);
            if ((iVar4 != 0) &&
               ((local_54 == 0 || (iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0x12d8), iVar4 == 0)))) {
              FUN_805730d0(param_1,0x89,iVar6,0x9f1,local_3c);
              iVar4 = FUN_80559250(local_6c,local_3c,6);
              if (iVar4 == 0) {
                iVar3 = FUN_8055a284(*(undefined4 *)(iVar9 + 0x10fe8),0xffffffff);
                if (iVar3 < 0) {
                  iVar3 = -0xe;
                  break;
                }
                iVar3 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar6);
                if ((iVar3 < 0) || (iVar3 = FUN_80583178(param_1,iVar6,iVar8 + iVar7), iVar3 < 0)) {
                  FUN_8055a324(*(undefined4 *)(iVar9 + 0x10fe8));
                  break;
                }
                FUN_8055a324(*(undefined4 *)(iVar9 + 0x10fe8));
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar1);
        }
        if (iVar3 < 0) break;
        iVar8 = iVar8 + iVar1;
        iVar10 = iVar10 + iVar1;
        local_5c = local_5c + 1;
      } while (local_5c < local_64);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar3;
}


/* 0x80517964 */

/* WARNING: Removing unreachable block (ram,0x80517c90) */

int FUN_80517964(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_68 [3];
  int local_5c;
  int local_54;
  undefined4 local_4c;
  int *local_44;
  uint local_3c;

  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar10 = *piVar7;
  local_4c = 0x14db;
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
    local_4c = 0x14cf;
  }
  param_2 = param_2 & 0xffff;
  iVar1 = -4;
  if (param_2 < 0x1000) {
    if ((*(uint *)(*piVar7 + 0x11348) & 0x20000) == 0) {
      if ((param_3 & 1) == 0) {
        iVar2 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883cb8,0x40);
        iVar3 = FUN_8055d698(param_1,iVar2 * 0xc,s_l2del_chunk_80883cc8);
        iVar1 = -2;
        if (iVar3 != 0) {
          iVar1 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x224) + 0xc)) +
                  1;
          local_5c = iVar1 / iVar2;
          if (iVar2 == 0) {
            trap(0x1c00);
          }
          if ((iVar2 == -1) && (iVar1 == -0x80000000)) {
            trap(0x1800);
          }
          local_54 = 0;
          FUN_8055a284(*(undefined4 *)(*piVar7 + 0x5654),0xffffffff);
          iVar1 = 0;
          if (0 < local_5c) {
            iVar9 = 0;
            iVar11 = iVar2;
            local_44 = piVar7;
            local_3c = param_2;
            do {
              iVar1 = FUN_80598810(param_1,0x89,0xffffffff,iVar9,iVar11 + -1,iVar3);
              if (iVar1 < 0) break;
              iVar8 = 0;
              if (0 < iVar2) {
                do {
                  iVar6 = iVar3 + ((int)(*(ushort *)
                                          (*(int *)(*(int *)(*(int *)(*local_44 + 0x1132c) + 0x1c) +
                                                   0x224) + 0x24) + 3) >> 2) * iVar8 * 4;
                  iVar4 = FUN_80572dbc(param_1,0x89,iVar6,local_4c);
                  if (((iVar4 != 0) && (iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0x12d8), iVar4 == 0)
                      ) && (uVar5 = FUN_80572dbc(param_1,0x89,iVar6,0x151c), local_3c == uVar5)) {
                    iVar1 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
                    if (iVar1 < 0) {
                      iVar1 = -0xe;
                      break;
                    }
                    iVar1 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar6);
                    if ((iVar1 < 0) ||
                       (iVar1 = FUN_80583178(param_1,iVar6,iVar9 + iVar8), iVar1 < 0)) {
                      FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
                      break;
                    }
                    FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 < iVar2);
              }
              if (iVar1 < 0) break;
              iVar9 = iVar9 + iVar2;
              iVar11 = iVar11 + iVar2;
              local_54 = local_54 + 1;
            } while (local_54 < local_5c);
          }
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
          FUN_8055d6e0(param_1,iVar3);
        }
      }
      else {
        local_68[0] = 0;
        FUN_805a0204(param_1,0x7ca,local_68,0x151c,param_2);
        FUN_805a0204(param_1,0x7ca,local_68,0x14ef,1);
        iVar2 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
        iVar1 = -0xe;
        if (-1 < iVar2) {
          iVar1 = FUN_80580b90(param_1,local_68[0]);
          if (-1 < iVar1) {
            iVar1 = FUN_80583330(param_1,param_2,param_3 & 1);
          }
          FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
        }
      }
    }
    else {
      local_68[0] = 0;
      FUN_805a0204(param_1,0x7ca,local_68,0x151c,param_2);
      FUN_805a0204(param_1,0x7ca,local_68,0x56f,(param_3 ^ 1) & 1);
      FUN_805a0204(param_1,0x7ca,local_68,0xde8,1);
      iVar2 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
      iVar1 = -0xe;
      if (-1 < iVar2) {
        iVar1 = FUN_80580b90(param_1,local_68[0]);
        if (-1 < iVar1) {
          iVar1 = FUN_80583330(param_1,param_2,param_3 & 1);
        }
        FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
      }
    }
  }
  return iVar1;
}


/* 0x80517e2c */

/* WARNING: Removing unreachable block (ram,0x80518360) */

int FUN_80517e2c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_78 [3];
  int local_6c;
  int local_64;
  int local_5c;
  uint local_54;
  int local_4c;
  undefined4 local_44;
  int *local_3c;

  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_4c = *piVar7;
  local_44 = 0x14db;
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
    local_44 = 0x14cf;
  }
  local_54 = (uint)((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0);
  if (local_54 == 0) {
    uVar1 = -1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f);
  }
  else {
    uVar1 = ~(3 << (*(uint *)(*piVar7 + 0x121c) & 0x1f) |
             (1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) - 1U);
  }
  if ((param_2 & uVar1) != 0) {
    return -4;
  }
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar7 + 0x11348) & 0x20000) != 0) {
    local_78[0] = 0;
    if (local_54 == 0) {
      uVar8 = 0x1364;
      uVar1 = param_2 | 1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f);
    }
    else if ((*(uint *)(*piVar7 + 0x1135c) & 0x10) == 0) {
      FUN_805a0204(param_1,0x7ca,local_78,0x1364,
                   param_2 & (1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) - 1U |
                   1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f));
      uVar8 = 0xafd;
      uVar1 = (int)(param_2 & 3 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) >>
              (*(uint *)(*piVar7 + 0x121c) & 0x1f);
    }
    else {
      FUN_805a0204(param_1,0x7ca,local_78,0x1327,1);
      uVar8 = 0x1361;
      uVar1 = param_2;
    }
    FUN_805a0204(param_1,0x7ca,local_78,uVar8,uVar1);
    FUN_805a0204(param_1,0x7ca,local_78,0x56f,(param_3 ^ 1) & 1);
    FUN_805a0204(param_1,0x7ca,local_78,0xde8,0);
    iVar2 = FUN_8055a284(*(undefined4 *)(local_4c + 0x10fe8),0xffffffff);
    iVar3 = -0xe;
    if (-1 < iVar2) {
      iVar3 = FUN_80580b90(param_1,local_78[0]);
      if (-1 < iVar3) {
        iVar3 = FUN_80583368(param_1,param_2,param_3 & 1);
      }
      FUN_8055a324(*(undefined4 *)(local_4c + 0x10fe8));
    }
    return iVar3;
  }
  if ((param_3 & 1) != 0) {
    local_78[0] = 0;
    if (local_54 == 0) {
      uVar8 = 0x1364;
      uVar1 = param_2 | 1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f);
    }
    else {
      FUN_805a0204(param_1,0x7ca,local_78,0x1364,
                   param_2 & (1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) - 1U |
                   1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f));
      uVar8 = 0xafd;
      uVar1 = (int)(param_2 & 3 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) >> 5;
    }
    FUN_805a0204(param_1,0x7ca,local_78,uVar8,uVar1);
    iVar2 = FUN_8055a284(*(undefined4 *)(local_4c + 0x10fe8),0xffffffff);
    if (iVar2 < 0) {
      return -0xe;
    }
    iVar2 = FUN_80580b90(param_1,local_78[0]);
    if (-1 < iVar2) {
      iVar2 = FUN_80583368(param_1,param_2,param_3 & 1);
    }
    FUN_8055a324(*(undefined4 *)(local_4c + 0x10fe8));
    return iVar2;
  }
  iVar2 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883cd4,0x40);
  iVar3 = FUN_8055d698(param_1,iVar2 * 0xc,s_l2del_chunk_80883ce4);
  if (iVar3 == 0) {
    return -2;
  }
  iVar4 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
          *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
  local_64 = iVar4 / iVar2;
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && (iVar4 == -0x80000000)) {
    trap(0x1800);
  }
  local_5c = 0;
  local_6c = (int)(param_2 & 3 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) >> 5;
  uVar1 = param_2 & (1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f)) - 1U |
          1 << (*(uint *)(*piVar7 + 0x121c) & 0x1f);
  FUN_8055a284(*(undefined4 *)(*piVar7 + 0x5654),0xffffffff);
  iVar4 = 0;
  if (0 < local_64) {
    iVar11 = 0;
    iVar12 = iVar2;
    local_3c = piVar7;
    do {
      iVar4 = FUN_80598810(param_1,0x89,0xffffffff,iVar11,iVar12 + -1,iVar3);
      if (iVar4 < 0) break;
      iVar10 = 0;
      if (0 < iVar2) {
        do {
          iVar9 = iVar3 + ((int)(*(ushort *)
                                  (*(int *)(*(int *)(*(int *)(*local_3c + 0x1132c) + 0x1c) + 0x224)
                                  + 0x24) + 3) >> 2) * iVar10 * 4;
          iVar5 = FUN_80572dbc(param_1,0x89,iVar9,local_44);
          if ((iVar5 != 0) && (iVar5 = FUN_80572dbc(param_1,0x89,iVar9,0x12d8), iVar5 == 0)) {
            uVar6 = FUN_80572dbc(param_1,0x89,iVar9,0x1364);
            if (local_54 == 0) {
              if (uVar1 == uVar6) goto LAB_80518414;
            }
            else if ((uVar1 == uVar6) &&
                    (iVar5 = FUN_80572dbc(param_1,0x89,iVar9,0x1362), local_6c == iVar5)) {
LAB_80518414:
              iVar4 = FUN_8055a284(*(undefined4 *)(local_4c + 0x10fe8),0xffffffff);
              if (iVar4 < 0) {
                iVar4 = -0xe;
                break;
              }
              iVar4 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar9);
              if ((iVar4 < 0) || (iVar4 = FUN_80583178(param_1,iVar9,iVar11 + iVar10), iVar4 < 0)) {
                FUN_8055a324(*(undefined4 *)(local_4c + 0x10fe8));
                break;
              }
              FUN_8055a324(*(undefined4 *)(local_4c + 0x10fe8));
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar2);
      }
      if (iVar4 < 0) break;
      iVar11 = iVar11 + iVar2;
      iVar12 = iVar12 + iVar2;
      local_5c = local_5c + 1;
    } while (local_5c < local_64);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
  FUN_8055d6e0(param_1,iVar3);
  return iVar4;
}


/* 0x80518540 */

/* WARNING: Removing unreachable block (ram,0x80518770) */

int FUN_80518540(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_res8 [2];
  undefined1 auStack_88 [8];
  int local_80;
  int local_7c [2];
  undefined4 local_74;
  int local_6c;
  int local_64;
  int local_5c;
  uint local_54;
  undefined4 local_4c;
  undefined1 *local_44;
  int local_2c;

  iVar9 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  local_4c = 0x14db;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    local_4c = 0x14cf;
  }
  local_74 = param_2;
  local_6c = param_4;
  if (param_3 < 0) {
    local_res8[0] = 0;
    FUN_80483f94(param_1,local_res8);
  }
  else {
    local_res8[0] = param_3;
    iVar1 = FUN_804838e8(param_1,1,param_3,param_4,&local_80,local_7c);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_res8[0] = local_80;
    local_6c = local_7c[0];
  }
  iVar1 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883cf0,0x40);
  iVar2 = FUN_8055d698(param_1,iVar1 * 0xc,s_l2del_chunk_80883d00);
  if (iVar2 == 0) {
    iVar3 = -2;
  }
  else {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
    local_64 = iVar3 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    local_54 = (param_5 ^ 1) & 1;
    local_5c = 0;
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0x5654),0xffffffff);
    iVar3 = 0;
    if (0 < local_64) {
      local_44 = auStack_88;
      iVar8 = 0;
      local_2c = iVar1;
      do {
        iVar3 = FUN_80598810(param_1,0x89,0xffffffff,iVar8,local_2c + -1,iVar2);
        if (iVar3 < 0) break;
        iVar7 = 0;
        if (0 < iVar1) {
          do {
            iVar6 = iVar2 + ((int)(*(ushort *)
                                    (*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224)
                                    + 0x24) + 3) >> 2) * iVar7 * 4;
            iVar4 = FUN_80572dbc(param_1,0x89,iVar6,local_4c);
            if ((iVar4 != 0) &&
               ((local_54 == 0 || (iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0x12d8), iVar4 == 0)))) {
              if ((*(uint *)(*piVar5 + 0x1135c) & 0x10) == 0) {
                iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0x1364);
                if ((iVar4 >> (*(uint *)(*piVar5 + 0x121c) & 0x1f) & 1U) == 0) goto LAB_8051884c;
              }
              else {
                iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0x1327);
                if (iVar4 == 0) {
                  iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0xdca);
LAB_8051884c:
                  if ((local_6c == iVar4) &&
                     (iVar4 = FUN_80572dbc(param_1,0x89,iVar6,0xafd), local_res8[0] == iVar4)) {
                    FUN_805730d0(param_1,0x89,iVar6,0x9f1,local_44);
                    iVar4 = FUN_80559250(local_74,local_44,6);
                    if (iVar4 == 0) {
                      iVar3 = FUN_8055a284(*(undefined4 *)(iVar9 + 0x10fe8),0xffffffff);
                      if (iVar3 < 0) {
                        iVar3 = -0xe;
                        break;
                      }
                      iVar3 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar6);
                      if ((iVar3 < 0) ||
                         (iVar3 = FUN_80583178(param_1,iVar6,iVar8 + iVar7), iVar3 < 0)) {
                        FUN_8055a324(*(undefined4 *)(iVar9 + 0x10fe8));
                        break;
                      }
                      FUN_8055a324(*(undefined4 *)(iVar9 + 0x10fe8));
                    }
                  }
                }
              }
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar1);
        }
        if (iVar3 < 0) break;
        local_2c = local_2c + iVar1;
        iVar8 = iVar8 + iVar1;
        local_5c = local_5c + 1;
      } while (local_5c < local_64);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar3;
}


/* 0x805189d4 */

/* WARNING: Removing unreachable block (ram,0x80518d4c) */

int FUN_805189d4(int param_1,ushort param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_80 [3];
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  uint local_54;
  undefined4 local_4c;
  int *local_44;
  uint local_3c;

  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_4c = 0x14db;
  iVar11 = *piVar7;
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
    local_4c = 0x14cf;
  }
  if (0xfff < param_2) {
    return -4;
  }
  local_74 = param_3;
  local_6c = param_4;
  if ((*(uint *)(*piVar7 + 0x11348) & 0x20000) == 0) {
    iVar1 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883d0c,0x40);
    iVar2 = FUN_8055d698(param_1,iVar1 * 0xc,s_l2del_chunk_80883d1c);
    if (iVar2 == 0) {
      return -2;
    }
    iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
    local_64 = iVar3 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    local_54 = (param_6 ^ 1) & 1;
    local_5c = 0;
    FUN_8055a284(*(undefined4 *)(*piVar7 + 0x5654),0xffffffff);
    iVar3 = 0;
    if (0 < local_64) {
      iVar10 = 0;
      iVar12 = iVar1;
      local_44 = piVar7;
      local_3c = (uint)param_2;
      do {
        iVar3 = FUN_80598810(param_1,0x89,0xffffffff,iVar10,iVar12 + -1,iVar2);
        if (iVar3 < 0) break;
        iVar9 = 0;
        if (0 < iVar1) {
          do {
            iVar8 = iVar2 + ((int)(*(ushort *)
                                    (*(int *)(*(int *)(*(int *)(*local_44 + 0x1132c) + 0x1c) + 0x224
                                             ) + 0x24) + 3) >> 2) * iVar9 * 4;
            iVar4 = FUN_80572dbc(param_1,0x89,iVar8,local_4c);
            if (((iVar4 != 0) &&
                ((((local_54 == 0 || (iVar4 = FUN_80572dbc(param_1,0x89,iVar8,0x12d8), iVar4 == 0))
                  && (uVar5 = FUN_80572dbc(param_1,0x89,iVar8,0x151c), local_3c == uVar5)) &&
                 ((iVar4 = FUN_80572dbc(param_1,0x89,iVar8,0xafd), local_74 == iVar4 &&
                  (iVar4 = FUN_80572dbc(param_1,0x89,iVar8,0x1364),
                  (iVar4 >> (*(uint *)(*local_44 + 0x121c) & 0x1f) & 1U) == 0)))))) &&
               (local_6c == iVar4)) {
              iVar3 = FUN_8055a284(*(undefined4 *)(iVar11 + 0x10fe8),0xffffffff);
              if (iVar3 < 0) {
                iVar3 = -0xe;
                break;
              }
              iVar3 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar8);
              if ((iVar3 < 0) || (iVar3 = FUN_80583178(param_1,iVar8,iVar10 + iVar9), iVar3 < 0)) {
                FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fe8));
                break;
              }
              FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fe8));
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar1);
        }
        if (iVar3 < 0) break;
        iVar10 = iVar10 + iVar1;
        iVar12 = iVar12 + iVar1;
        local_5c = local_5c + 1;
      } while (local_5c < local_64);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
    FUN_8055d6e0(param_1,iVar2);
    return iVar3;
  }
  local_80[0] = 0;
  if ((*(uint *)(*piVar7 + 0x1135c) & 0x10) == 0) {
    FUN_805a0204(param_1,0x7ca,local_80,0xafd,param_3);
    uVar6 = 0x1364;
  }
  else {
    if (param_5 != -1) {
      FUN_805a0204(param_1,0x7ca,local_80,0x1327,1);
      uVar6 = 0x1361;
      goto LAB_80518b40;
    }
    FUN_805a0204(param_1,0x7ca,local_80,0xafd,param_3);
    uVar6 = 0xdca;
  }
  param_5 = local_6c;
LAB_80518b40:
  FUN_805a0204(param_1,0x7ca,local_80,uVar6,param_5);
  FUN_805a0204(param_1,0x7ca,local_80,0x151c,param_2);
  FUN_805a0204(param_1,0x7ca,local_80,0x56f,(param_6 ^ 1) & 1);
  FUN_805a0204(param_1,0x7ca,local_80,0xde8,2);
  iVar1 = FUN_8055a284(*(undefined4 *)(iVar11 + 0x10fe8),0xffffffff);
  iVar2 = -0xe;
  if (-1 < iVar1) {
    iVar2 = FUN_80580b90(param_1,local_80[0]);
    if (-1 < iVar2) {
      iVar2 = FUN_805833a8(param_1,param_2,local_74,local_6c,param_6 & 1);
    }
    FUN_8055a324(*(undefined4 *)(iVar11 + 0x10fe8));
  }
  return iVar2;
}


/* 0x80518f4c */

int FUN_80518f4c(int param_1,undefined2 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int local_res8 [2];
  int local_20;
  uint local_1c;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(int *)(*piVar2 + 0x1218) < param_3) ||
     ((param_4 & -1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) != 0)) {
    return -4;
  }
  if (param_3 < 0) {
    local_res8[0] = 0;
    FUN_80483f94(param_1,local_res8);
  }
  else {
    local_res8[0] = param_3;
    iVar1 = FUN_804838e8(param_1,1,param_3,param_4,&local_20,&local_1c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_20 < 0) {
      return -0xd;
    }
    if (*(int *)(*piVar2 + 0x1218) < local_20) {
      return -0xd;
    }
    if ((int)local_1c < 0) {
      return -0x12;
    }
    if (*(int *)(*piVar2 + 0x1220) < (int)local_1c) {
      return -0x12;
    }
    local_res8[0] = local_20;
    param_4 = local_1c;
  }
  iVar1 = FUN_805189d4(param_1,param_2,local_res8[0],param_4,0xffffffff,param_5);
  return iVar1;
}


/* 0x8051908c */

undefined4 FUN_8051908c(int param_1,undefined2 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) == 0) {
    uVar1 = -1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f);
  }
  else {
    uVar1 = ~(3 << (*(uint *)(*piVar3 + 0x121c) & 0x1f) |
             (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U);
  }
  uVar2 = 0xfffffffc;
  if ((param_3 & uVar1) == 0) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar3 + 0x1135c) & 0x10) == 0) {
      iVar4 = (int)(param_3 & 3 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) >>
              (*(uint *)(*piVar3 + 0x121c) & 0x1f);
      uVar1 = param_3 & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U;
      param_3 = 0xffffffff;
      uVar1 = uVar1 | 1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f);
    }
    else {
      iVar4 = 0;
      uVar1 = 0;
    }
    uVar2 = FUN_805189d4(param_1,param_2,iVar4,uVar1,param_3,param_4);
  }
  return uVar2;
}


/* 0x805191c8 */

/* WARNING: Removing unreachable block (ram,0x80519368) */

int FUN_805191c8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte local_60 [12];
  int local_54;
  int local_4c;
  uint local_44;
  uint local_3c;

  iVar1 = FUN_8055ddc8(param_1,s_l2delete_chunks_80883d28,0x40);
  iVar2 = FUN_8055d698(param_1,iVar1 * 0xc,s_l2del_chunk_80883d38);
  if (iVar2 == 0) {
    iVar3 = -2;
  }
  else {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
    local_54 = iVar3 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    local_44 = (param_2 ^ 1) & 1;
    iVar3 = 0;
    local_4c = 0;
    if (0 < local_54) {
      local_3c = 0x1ff200;
      iVar10 = 0;
      iVar11 = iVar1;
      while (iVar3 = FUN_80598810(param_1,0x89,0xffffffff,iVar10,iVar11 + -1,iVar2), -1 < iVar3) {
        iVar9 = 0;
        if (0 < iVar1) {
          do {
            uVar7 = 0x14db;
            if ((*(uint *)(*piVar6 + 0xc) & local_3c) != 0) {
              uVar7 = 0x14cf;
            }
            iVar8 = iVar2 + ((int)(*(ushort *)
                                    (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224)
                                    + 0x24) + 3) >> 2) * iVar9 * 4;
            iVar4 = FUN_80572dbc(param_1,0x89,iVar8,uVar7);
            if (iVar4 != 0) {
              if ((*(uint *)(*piVar6 + 0xc) & local_3c) == 0) {
                uVar5 = FUN_80572dbc(param_1,0x89,iVar8,0x8fc);
              }
              else {
                FUN_805730d0(param_1,0x89,iVar8,0x9f1,local_60);
                uVar5 = local_60[0] & 1;
              }
              if ((uVar5 != 0) &&
                 (((local_44 == 0 || (iVar4 = FUN_80572dbc(param_1,0x89,iVar8,0x12d8), iVar4 == 0))
                  && (iVar3 = FUN_8059b0a8(param_1,0x89,0xffffffff,iVar8), iVar3 < 0))))
              goto LAB_80519478;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar1);
        }
        if (iVar3 < 0) break;
        iVar11 = iVar11 + iVar1;
        iVar10 = iVar10 + iVar1;
        local_4c = local_4c + 1;
        if (local_54 <= local_4c) break;
      }
    }
LAB_80519478:
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar3;
}


/* 0x80519518 */

uint FUN_80519518(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];

  if (param_3 < 0x1000) {
    FUN_80573008(param_1,0x89,auStack_38,0x9f1,param_2);
    FUN_80572de4(param_1,0x89,auStack_38,0x151c,param_3);
    uVar1 = FUN_80599cbc(param_1,0x89,0xffffffff,auStack_18,auStack_38,auStack_28,0);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_80516950(param_1,param_4,auStack_28);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805195dc */

undefined4 FUN_805195dc(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a7d30);
  if (*piVar1 != 0) {
    FUN_80559be4(*piVar1);
    *piVar1 = 0;
  }
  return 0;
}


/* 0x8051962c */

int FUN_8051962c(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  uint local_24;

  *param_5 = 0;
  iVar1 = FUN_8057d904(param_1,&local_28);
  if (-1 < iVar1) {
    FUN_8057c880(param_2 + 4,*(undefined2 *)(param_2 + 10),auStack_38);
    iVar2 = FUN_8057c8ec(param_1,local_28,auStack_38);
    iVar1 = FUN_80598374(param_1,0x8f,0xffffffff,iVar2,&local_24);
    uVar3 = 0;
    if (-1 < iVar1) {
      do {
        if (param_4 <= *param_5) break;
        if ((local_24 & 1 << (uVar3 & 0x1f)) != 0) {
          iVar1 = FUN_80598374(param_1,0x89,0xffffffff,iVar2 * 8 + uVar3,auStack_48);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_80516950(param_1,param_3 + *param_5 * 0x3c,auStack_48);
          if (iVar1 < 0) {
            return iVar1;
          }
          *param_5 = *param_5 + 1;
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80519780 */

void FUN_80519780(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_8055d964();
  if (iVar1 != 0) {
    FUN_8055d8c4(s__s_d__d__d__d__d_s_80883d50,param_2,param_3 >> 0x18,param_3 >> 0x10 & 0xff,
                 param_3 >> 8 & 0xff,param_3 & 0xff,param_4,param_5);
  }
  return;
}


/* 0x80519808 */

int FUN_80519808(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  uint local_20;
  uint local_1c;

  FUN_805e5050(param_2,0,0x6c);
  uVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x8cf);
  param_2[3] = uVar1;
  uVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x94b);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
    iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x950);
    uVar1 = uVar1 | iVar2 << 9;
  }
  param_2[0x14] = uVar1;
  iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x867);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x800;
  }
  if ((param_2[3] & 0xf0000000) == 0xe0000000) {
    uVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x12b4);
    param_2[4] = uVar1;
    uVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x897);
    param_2[0x1a] = uVar1;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
      uVar4 = FUN_80572dbc(param_1,0xa0,param_3,0x151c);
      *(undefined2 *)(param_2 + 0x12) = uVar4;
    }
  }
  else {
    uVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x1364);
    if ((uVar1 & 1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) == 0) {
      uVar3 = FUN_80572dbc(param_1,0xa0,param_3,0xafd);
      iVar2 = FUN_804838e8(param_1,2,uVar3,uVar1,&local_20,&local_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_2[0x17] = local_20;
      param_2[0x15] = local_1c;
    }
    else {
      *param_2 = *param_2 | 0x200;
      param_2[0x15] =
           uVar1 & (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) - 1U;
    }
    FUN_805730d0(param_1,0xa0,param_3,0x9f1,(int)param_2 + 0x4a);
  }
  iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x947);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0xc;
  }
  iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x1486);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 2;
  }
  return 0;
}


/* 0x80519ac0 */

int FUN_80519ac0(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_20;
  uint local_1c;

  FUN_805e5050(param_2,0,0x10);
  FUN_80572de4(param_1,0xa0,param_2,0x964,1);
  FUN_80572de4(param_1,0xa0,param_2,0x8cf,param_3[3]);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
    uVar1 = param_3[0x14];
    uVar3 = 0x94b;
  }
  else {
    FUN_80572de4(param_1,0xa0,param_2,0x94b,param_3[0x14] & 0x1ff);
    uVar3 = 0x950;
    uVar1 = (int)param_3[0x14] >> 9;
  }
  FUN_80572de4(param_1,0xa0,param_2,uVar3,uVar1);
  if ((*param_3 & 0x800) != 0) {
    FUN_80572de4(param_1,0xa0,param_2,0x867,1);
  }
  if ((param_3[3] & 0xf0000000) == 0xe0000000) {
    FUN_80572de4(param_1,0xa0,param_2,0x12b4,param_3[4]);
    FUN_80572de4(param_1,0xa0,param_2,0x897,param_3[0x1a]);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
      FUN_80572de4(param_1,0xa0,param_2,0x151c,*(undefined2 *)(param_3 + 0x12));
    }
  }
  else {
    if ((*param_3 & 0x200) == 0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar2 = FUN_804838e8(param_1,1,param_3[0x17],
                           param_3[0x15] & (1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) - 1U,
                           &local_20,&local_1c);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_20 < 0) {
        return -0xd;
      }
      if (*(int *)(*piVar4 + 0x1218) < local_20) {
        return -0xd;
      }
      if ((int)local_1c < 0) {
        return -0x12;
      }
      if (*(int *)(*piVar4 + 0x1220) < (int)local_1c) {
        return -0x12;
      }
      FUN_80572de4(param_1,0xa0,param_2,0xafd,local_20);
    }
    else {
      local_1c = param_3[0x15] |
                 1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f);
    }
    FUN_80572de4(param_1,0xa0,param_2,0x1364,local_1c);
    FUN_80573008(param_1,0xa0,param_2,0x9f1,(int)param_3 + 0x4a);
  }
  if ((*param_3 & 0xc) != 0) {
    FUN_80572de4(param_1,0xa0,param_2,0x947,1);
  }
  if ((*param_3 & 2) != 0) {
    FUN_80572de4(param_1,0xa0,param_2,0x1486,1);
  }
  return 0;
}


/* 0x80519e10 */

int FUN_80519e10(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  undefined4 local_24;

  sVar5 = 0;
  uVar7 = 0;
  if ((*param_2 & 0xf0000000) == 0xe0000000) {
    uVar7 = param_2[1];
    uVar8 = 1;
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x1134c) & 0x20) != 0) {
      uVar6 = *(uint *)(*piVar4 + 0x558);
      while( true ) {
        if (((int)uVar6 < 0) || (*(int *)(*piVar4 + 0x55c) < (int)uVar6)) goto LAB_80519f24;
        uVar1 = uVar6;
        if ((int)uVar6 < 0) {
          uVar1 = uVar6 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x560) >> (uVar6 & 0x1f) & 1) != 0) break;
        uVar6 = uVar6 + 1;
      }
      iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar6,auStack_38);
      if (iVar2 < 0) {
        return iVar2;
      }
LAB_80519f24:
      iVar2 = FUN_80572dbc(param_1,0x1c8,auStack_38,0x886);
      if (iVar2 == 0) {
        sVar5 = 0;
      }
      else {
        sVar5 = *(short *)(param_2 + 2);
      }
    }
  }
  else {
    uVar8 = 0;
  }
  *param_4 = (uint)(uVar7 == 0);
  *param_5 = (uint)(sVar5 == 0);
  FUN_8057cba0(*param_2,uVar7,sVar5,auStack_48);
  uVar3 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar3,&local_24);
  if (-1 < iVar2) {
    uVar3 = FUN_8059fcc4(param_1,0x450,local_24,0x71a);
    uVar8 = FUN_8057cbe4(param_1,uVar3,uVar8,auStack_48);
    iVar2 = 0;
    *param_3 = uVar8;
  }
  return iVar2;
}


/* 0x80519ff4 */

int FUN_80519ff4(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int local_20;
  int local_1c;
  int local_18 [2];

  *param_3 = -1;
  iVar1 = FUN_80519e10(param_1,param_2,&local_20,&local_1c,local_18);
  iVar5 = 0;
  if (-1 < iVar1) {
    local_20 = local_20 << 3;
    do {
      puVar4 = (uint *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + local_20 * 0x10);
      if ((*param_2 & 0xf0000000) == 0xe0000000) {
        if ((*puVar4 == *param_2) && ((local_1c != 0 || (puVar4[1] == param_2[1])))) {
          if (local_18[0] != 0) goto LAB_8051a0c4;
          uVar3 = (uint)*(ushort *)(puVar4 + 2);
          uVar2 = (uint)*(ushort *)(param_2 + 2);
          goto LAB_8051a0bc;
        }
      }
      else {
        uVar3 = *puVar4;
        uVar2 = *param_2;
LAB_8051a0bc:
        if (uVar3 == uVar2) {
LAB_8051a0c4:
          *param_3 = local_20;
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
      local_20 = local_20 + 1;
    } while (iVar5 < 8);
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x8051a0fc */

int FUN_8051a0fc(int param_1,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar4 = -1;
  *param_4 = -1;
  iVar1 = FUN_80519e10(param_1,param_3,&local_30,&local_2c,local_28);
  iVar2 = 0;
  if (-1 < iVar1) {
    local_30 = local_30 << 3;
    do {
      puVar3 = (uint *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + local_30 * 0x10);
      if ((*puVar3 == 0) && (iVar4 == -1)) {
        iVar4 = local_30;
      }
      if ((*param_3 & 0xf0000000) == 0xe0000000) {
        if (((*puVar3 == *param_3) && ((local_2c != 0 || (puVar3[1] == param_3[1])))) &&
           ((local_28[0] != 0 || (*(short *)(puVar3 + 2) == *(short *)(param_3 + 2))))) {
          param_3[3] = puVar3[3];
          *param_4 = local_30;
          return 0;
        }
      }
      else if (*puVar3 == *param_3) {
        *param_4 = local_30;
        if (param_2 == 2) {
          *(ushort *)((int)puVar3 + 10) = *(ushort *)((int)puVar3 + 10) | 2;
          puVar3[3] = puVar3[3] + 1;
        }
        else if ((*(ushort *)((int)puVar3 + 10) & 1) == 0) {
          *(ushort *)((int)puVar3 + 10) = *(ushort *)((int)puVar3 + 10) | 1;
          puVar3[3] = puVar3[3] + 1;
          FUN_805275fc(param_1,local_30,1);
        }
        param_3[3] = puVar3[3];
        return 0;
      }
      iVar2 = iVar2 + 1;
      local_30 = local_30 + 1;
    } while (iVar2 < 8);
    if (iVar4 == -1) {
      iVar1 = -6;
    }
    else {
      puVar3 = (uint *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + iVar4 * 0x10);
      *puVar3 = *param_3;
      if ((*param_3 & 0xf0000000) == 0xe0000000) {
        puVar3[1] = param_3[1];
        *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(param_3 + 2);
      }
      else {
        puVar3[1] = 0;
        *(undefined2 *)(puVar3 + 2) = 0;
      }
      if (param_2 == 2) {
        *(undefined2 *)((int)puVar3 + 10) = 2;
      }
      else {
        *(undefined2 *)((int)puVar3 + 10) = 1;
        FUN_805275fc(param_1,iVar4,1);
      }
      param_3[3] = 1;
      puVar3[3] = param_3[3];
      *(int *)(param_1 * 0x10 + -0x7f6a7884) = *(int *)(param_1 * 0x10 + -0x7f6a7884) + 1;
      *param_4 = iVar4;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8051a398 */

int FUN_8051a398(int param_1,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int local_34;
  int local_30 [2];

  *param_4 = -1;
  iVar1 = FUN_80519e10(param_1,param_3,&local_38,&local_34,local_30);
  if (-1 < iVar1) {
    iVar1 = 0;
    if ((*param_3 & 0xf0000000) == 0xe0000000) {
      iVar4 = param_1 * 0x10;
      iVar3 = local_38 << 3;
      do {
        puVar2 = (uint *)(*(int *)(iVar4 + -0x7f6a7890) + iVar3 * 0x10);
        if (((*puVar2 == *param_3) && ((local_34 != 0 || (puVar2[1] == param_3[1])))) &&
           ((local_30[0] != 0 || (*(short *)(puVar2 + 2) == *(short *)(param_3 + 2))))) {
          FUN_805275fc(param_1,iVar3,0);
          param_3[3] = 0;
          *puVar2 = 0;
          *(int *)(iVar4 + -0x7f6a7884) = *(int *)(iVar4 + -0x7f6a7884) + -1;
          *param_4 = iVar3;
          return 0;
        }
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar1 < 8);
      iVar1 = -7;
    }
    else {
      iVar4 = param_1 * 0x10;
      iVar3 = local_38 << 3;
      do {
        puVar2 = (uint *)(*(int *)(iVar4 + -0x7f6a7890) + iVar3 * 0x10);
        if (*puVar2 == *param_3) {
          if (puVar2[3] == 0) {
            FUN_800ee044(s_Assertion_failed__hash_entry_>l3_80883d64);
          }
          if (param_2 == 1) {
            if ((*(ushort *)((int)puVar2 + 10) & 1) != 0) {
              puVar2[3] = puVar2[3] - 1;
              *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) & 0xfffe;
              FUN_805275fc(param_1,iVar3,0);
            }
          }
          else if ((((*(ushort *)((int)puVar2 + 10) & 2) != 0) &&
                   (puVar2[3] = puVar2[3] - 1, puVar2[3] == 1)) &&
                  ((*(ushort *)((int)puVar2 + 10) & 1) != 0)) {
            *(ushort *)((int)puVar2 + 10) = *(ushort *)((int)puVar2 + 10) & 0xfffd;
          }
          param_3[3] = puVar2[3];
          if (param_3[3] == 0) {
            *puVar2 = 0;
            *(int *)(iVar4 + -0x7f6a7884) = *(int *)(iVar4 + -0x7f6a7884) + -1;
          }
          *param_4 = iVar3;
          return 0;
        }
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar1 < 8);
      iVar1 = -7;
    }
  }
  return iVar1;
}


/* 0x8051a644 */

undefined4 FUN_8051a644(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + param_3 * 0x10);
  if (param_2 == 1) {
    if ((*(ushort *)((int)puVar1 + 10) & 1) != 0) {
      puVar1[3] = puVar1[3] + -1;
      *(ushort *)((int)puVar1 + 10) = *(ushort *)((int)puVar1 + 10) & 0xfffe;
      FUN_805275fc(param_1,param_3,0);
    }
  }
  else if ((((*(ushort *)((int)puVar1 + 10) & 2) != 0) &&
           (puVar1[3] = puVar1[3] + -1, puVar1[3] == 1)) &&
          ((*(ushort *)((int)puVar1 + 10) & 1) != 0)) {
    *(ushort *)((int)puVar1 + 10) = *(ushort *)((int)puVar1 + 10) & 0xfffd;
  }
  *param_4 = puVar1[3];
  if (puVar1[3] == 0) {
    *puVar1 = 0;
    *(int *)(param_1 * 0x10 + -0x7f6a7884) = *(int *)(param_1 * 0x10 + -0x7f6a7884) + -1;
  }
  return 0;
}


/* 0x8051a764 */

void FUN_8051a764(int param_1,int param_2,undefined4 param_3)

{
  param_1 = param_1 * 0x10;
  param_2 = param_2 * 0x10;
  *(undefined4 *)(param_2 + *(int *)(param_1 + -0x7f6a7890)) = 0xffffffff;
  *(undefined4 *)(param_2 + *(int *)(param_1 + -0x7f6a7890) + 4) = param_3;
  *(undefined4 *)(param_2 + *(int *)(param_1 + -0x7f6a7890) + 0xc) = 1;
  *(undefined2 *)(param_2 + *(int *)(param_1 + -0x7f6a7890) + 10) = 2;
  *(undefined2 *)(param_2 + *(int *)(param_1 + -0x7f6a7890) + 8) = 0;
  *(int *)(param_1 + -0x7f6a7884) = *(int *)(param_1 + -0x7f6a7884) + 1;
  return;
}


/* 0x8051a800 */

int FUN_8051a800(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined2 uVar3;
  uint uVar2;
  undefined1 *puVar4;
  undefined1 auStack_a8 [24];
  uint auStack_90 [4];
  undefined1 auStack_80 [4];
  int local_7c;
  uint auStack_68 [8];
  int local_48 [8];
  int local_28 [4];

  *param_5 = 0;
  iVar1 = FUN_80483f94(param_1,local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (((int)param_4 >> (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) & 1U) == 0
     ) {
    if (param_3 != local_28[0]) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_804854d4(param_1,param_4 & (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                           0x121c) & 0x1f)) - 1U,auStack_80);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = 0;
    if (0 < local_7c) {
      puVar4 = auStack_a8;
      do {
        iVar1 = iVar1 + 1;
        if (*(int *)(puVar4 + 0x60) == local_28[0]) {
          param_4 = *(uint *)(puVar4 + 0x40);
          break;
        }
        puVar4 = puVar4 + 4;
      } while (iVar1 < local_7c);
    }
    if (((int)param_4 >> (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) & 1U) !=
        0) {
      return 0;
    }
  }
  iVar1 = FUN_80598374(param_1,0xb8,0xffffffff,param_2,auStack_a8);
  if (-1 < iVar1) {
    uVar3 = FUN_80572dbc(param_1,0xb8,auStack_a8,0x151c);
    iVar1 = FUN_80487f68(param_1,uVar3,auStack_90,auStack_90 + 2);
    if (-1 < iVar1) {
      uVar2 = param_4;
      if ((int)param_4 < 0) {
        uVar2 = param_4 + 0x1f;
      }
      iVar1 = 0;
      if ((auStack_90[(int)uVar2 >> 5] >> (param_4 & 0x1f) & 1) != 0) {
        iVar1 = 0;
        *param_5 = auStack_90[((int)uVar2 >> 5) + 2] >> (param_4 & 0x1f) & 1;
      }
    }
  }
  return iVar1;
}


/* 0x8051a9d0 */

uint FUN_8051a9d0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined1 auStack_24 [4];
  uint local_20 [2];

  FUN_805e5050(auStack_40,0,0x10);
  FUN_80572de4(param_1,0xa0,auStack_40,0x8cf,0xffffffff);
  FUN_80573008(param_1,0xa0,auStack_40,0x9f1,param_3 + 9);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
    uVar1 = param_3[0x12];
    uVar2 = 0x94b;
  }
  else {
    FUN_80572de4(param_1,0xa0,auStack_40,0x94b,param_3[0x12] & 0x1ff);
    uVar2 = 0x950;
    uVar1 = (int)param_3[0x12] >> 9;
  }
  FUN_80572de4(param_1,0xa0,auStack_40,uVar2,uVar1);
  if ((*param_3 & 0x200) == 0) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar1 = FUN_804838e8(param_1,1,param_3[0x15],
                         param_3[0x13] & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U,&local_2c,
                         &local_28);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if (local_2c < 0) {
      return 0xfffffff3;
    }
    if (*(int *)(*piVar3 + 0x1218) < local_2c) {
      return 0xfffffff3;
    }
    if ((int)local_28 < 0) {
      return 0xffffffee;
    }
    if (*(int *)(*piVar3 + 0x1220) < (int)local_28) {
      return 0xffffffee;
    }
    FUN_80572de4(param_1,0xa0,auStack_40,0xafd,local_2c);
    FUN_80572de4(param_1,0xa0,auStack_40,0x1364,local_28);
    uVar1 = param_3[0x12];
  }
  else {
    FUN_80572de4(param_1,0xa0,auStack_40,0x1364,
                 param_3[0x13] |
                 1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f));
    local_2c = 0;
    uVar1 = param_3[0x12];
    local_28 = param_3[0x13] |
               1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f);
  }
  FUN_8051a800(param_1,uVar1,local_2c,local_28,&local_30);
  FUN_80572de4(param_1,0xa0,auStack_40,0x1486,local_30);
  uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,param_2,auStack_40);
  if (-1 < (int)uVar1) {
    FUN_80598374(param_1,0xa4,0xffffffff,(int)param_2 >> 3,auStack_24);
    FUN_80572574(param_1,0xa4,auStack_24,0x11c,local_20);
    local_20[0] = local_20[0] | 1 << (param_2 & 7);
    FUN_80572cb8(param_1,0xa4,auStack_24,0x11c,local_20);
    uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)param_2 >> 3,auStack_24);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x8051ad08 */

uint FUN_8051ad08(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  uint local_24;

  iVar3 = param_1 * 0x10;
  uVar4 = *(int *)(iVar3 + -0x7f6a7888) - 1;
  iVar2 = uVar4 * 0x10;
  *(undefined4 *)(iVar2 + *(int *)(iVar3 + -0x7f6a7890)) = 0xffffffff;
  *(undefined4 *)(iVar2 + *(int *)(iVar3 + -0x7f6a7890) + 4) = 0;
  *(undefined4 *)(iVar2 + *(int *)(iVar3 + -0x7f6a7890) + 0xc) = 1;
  *(undefined2 *)(iVar2 + *(int *)(iVar3 + -0x7f6a7890) + 10) = 2;
  *(undefined2 *)(iVar2 + *(int *)(iVar3 + -0x7f6a7890) + 8) = 0;
  *(int *)(iVar3 + -0x7f6a7884) = *(int *)(iVar3 + -0x7f6a7884) + 1;
  FUN_805e5050(auStack_38,0,0x10);
  FUN_80572de4(param_1,0xa1,auStack_38,0x8cf,0xffffffff);
  FUN_80572de4(param_1,0xa1,auStack_38,0x867,1);
  uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,uVar4,auStack_38);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,(int)uVar4 >> 3,auStack_28);
    if (-1 < (int)uVar1) {
      FUN_80572574(param_1,0xa4,auStack_28,0x11c,&local_24);
      local_24 = local_24 | 1 << (uVar4 & 7);
      FUN_80572cb8(param_1,0xa4,auStack_28,0x11c,&local_24);
      uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)uVar4 >> 3,auStack_28);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8051aee4 */

undefined4 FUN_8051aee4(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
  case 5:
  case 7:
  case 10:
  case 0x10:
    uVar1 = 8;
    break;
  default:
    uVar1 = 0;
    break;
  case 8:
    uVar1 = 0x20;
  }
  return uVar1;
}


/* 0x8051af3c */

undefined4 FUN_8051af3c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 * 0x44;
  if (*(int *)(iVar3 + -0x7f6a7c98) == 0) {
    uVar1 = 0xfffffffc;
    if (1 < param_2) {
      iVar2 = FUN_8051aee4(param_1);
      uVar1 = 0xfffffffc;
      if (param_2 <= iVar2) {
        FUN_8055a284(*(undefined4 *)
                      (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar3 + -0x7f6a7cb8) * 0x7c
                      + 0x13f8),0xffffffff);
        *(int *)(iVar3 + -0x7f6a7c9c) = param_2;
        FUN_8055a324(*(undefined4 *)
                      (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar3 + -0x7f6a7cb8) * 0x7c
                      + 0x13f8));
        FUN_805276c0(param_1,param_2);
        uVar1 = 0;
      }
    }
  }
  else {
    FUN_8055d918(0x20,s_ECMP_already_in_use__max_path_ca_80883dac);
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}


/* 0x8051b078 */

undefined4 FUN_8051b078(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar1 = *(int *)(param_1 * 0x10 + -0x7f6a7888);
  iVar9 = *(int *)(param_1 * 0x44 + -0x7f6a7c9c);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 7;
  }
  iVar8 = 0;
  iVar1 = (iVar1 >> 3) - iVar9;
  do {
    iVar5 = 0;
    if (-1 < iVar1) {
      do {
        iVar6 = 0;
        iVar7 = 0xffff;
        iVar4 = iVar5 << 3;
        iVar3 = 0;
        piVar2 = (int *)(iVar5 * 0x80 + *(int *)(param_1 * 0x10 + -0x7f6a7890));
        do {
          if (*piVar2 == -1) {
            iVar6 = iVar6 + 1;
          }
          else if (*piVar2 == 0) {
            iVar7 = iVar4;
          }
          piVar2 = piVar2 + 4;
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar3 < 8);
        if (iVar6 <= iVar8 && iVar7 != 0xffff) {
          *param_2 = iVar7;
          return 0;
        }
        iVar5 = iVar5 + iVar9;
      } while (iVar5 <= iVar1);
    }
    iVar8 = iVar8 + 1;
    if (7 < iVar8) {
      return 0xfffffffa;
    }
  } while( true );
}


/* 0x8051b160 */

undefined4 FUN_8051b160(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [8];

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x2b8) + 0xc);
  iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7c9c);
  iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x35c8) -
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x2b8) + 0xc)) - (iVar4 + -1);
  if (iVar2 <= iVar3) {
    do {
      FUN_80598374(param_1,0xae,0xffffffff,iVar2,auStack_28);
      iVar1 = FUN_80572dbc(param_1,0xae,auStack_28,0xb72);
      if (iVar1 == 0) {
        *param_2 = iVar2;
        return 0;
      }
      iVar2 = iVar2 + iVar4;
    } while (iVar2 <= iVar3);
  }
  return 0xfffffffa;
}


/* 0x8051b294 */

uint FUN_8051b294(undefined4 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [4];
  uint local_2c;
  undefined1 auStack_28 [8];

  FUN_805e4eb0(auStack_40,param_3,0x10);
  uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,param_2,auStack_40);
  if (-1 < (int)uVar1) {
    iVar3 = (int)param_2 >> 3;
    uVar1 = FUN_80598374(param_1,0xa2,0xffffffff,iVar3,auStack_30);
    if (-1 < (int)uVar1) {
      FUN_80572574(param_1,0xa2,auStack_30,0x11c,&local_2c);
      iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x947);
      if (iVar2 == 0) {
        local_2c = local_2c & ~(1 << (param_2 & 7));
      }
      else {
        local_2c = local_2c | 1 << (param_2 & 7);
      }
      FUN_80572cb8(param_1,0xa2,auStack_30,0x11c,&local_2c);
      uVar1 = FUN_80598b78(param_1,0xa2,0xffffffff,iVar3,auStack_30);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,iVar3,auStack_28);
        if (-1 < (int)uVar1) {
          FUN_80572574(param_1,0xa4,auStack_28,0x11c,&local_2c);
          iVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x964);
          if (iVar2 == 0) {
            local_2c = local_2c & ~(1 << (param_2 & 7));
          }
          else {
            local_2c = local_2c | 1 << (param_2 & 7);
          }
          FUN_80572cb8(param_1,0xa4,auStack_28,0x11c,&local_2c);
          uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,iVar3,auStack_28);
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8051b4ac */

uint FUN_8051b4ac(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [4];
  uint local_24;

  uVar2 = *(uint *)(param_2 + 8);
  FUN_805e5050(auStack_38,0,0x10);
  FUN_80572de4(param_1,0xa1,auStack_38,0x8cf,*(undefined4 *)(param_2 + 0xc));
  FUN_80572de4(param_1,0xa1,auStack_38,0x867,1);
  uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,uVar2,auStack_38);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,(int)uVar2 >> 3,auStack_28);
    if (-1 < (int)uVar1) {
      FUN_80572574(param_1,0xa4,auStack_28,0x11c,&local_24);
      local_24 = local_24 | 1 << (uVar2 & 7);
      FUN_80572cb8(param_1,0xa4,auStack_28,0x11c,&local_24);
      uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)uVar2 >> 3,auStack_28);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8051b5f8 */

uint FUN_8051b5f8(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_38 [16];
  uint local_28;
  int local_24;
  uint local_20 [2];

  local_28 = 0;
  if (((param_2[3] & 0xf0000000) != 0xe0000000) && ((*param_2 & 0x1000) != 0)) {
    uVar1 = FUN_8051b4ac();
    return uVar1;
  }
  FUN_805e5050(auStack_38,0,0x10);
  FUN_80572de4(param_1,0xa0,auStack_38,0x8cf,param_2[3]);
  if ((*param_2 & 0xc) != 0) {
    FUN_80572de4(param_1,0xa0,auStack_38,0x947,1);
  }
  if ((param_2[3] & 0xf0000000) == 0xe0000000) {
    FUN_80572de4(param_1,0xa0,auStack_38,0x867,1);
    FUN_80572de4(param_1,0xa0,auStack_38,0x12b4,param_2[4]);
    FUN_80572de4(param_1,0xa0,auStack_38,0x897,param_2[0x1a]);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) == 0) goto LAB_8051b95c;
    uVar2 = 0x151c;
    uVar1 = (uint)*(ushort *)(param_2 + 0x12);
  }
  else {
    FUN_80573008(param_1,0xa0,auStack_38,0x9f1,(int)param_2 + 0x4a);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
      uVar1 = param_2[0x14];
      uVar2 = 0x94b;
    }
    else {
      FUN_80572de4(param_1,0xa0,auStack_38,0x94b,param_2[0x14] & 0x1ff);
      uVar2 = 0x950;
      uVar1 = (int)param_2[0x14] >> 9;
    }
    FUN_80572de4(param_1,0xa0,auStack_38,uVar2,uVar1);
    if ((*param_2 & 0x200) == 0) {
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar1 = FUN_804838e8(param_1,1,param_2[0x17],
                           param_2[0x15] & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U,
                           &local_24,local_20);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (local_24 < 0) {
        return 0xfffffff3;
      }
      if (*(int *)(*piVar3 + 0x1218) < local_24) {
        return 0xfffffff3;
      }
      if ((int)local_20[0] < 0) {
        return 0xffffffee;
      }
      if (*(int *)(*piVar3 + 0x1220) < (int)local_20[0]) {
        return 0xffffffee;
      }
      FUN_80572de4(param_1,0xa0,auStack_38,0xafd,local_24);
      FUN_80572de4(param_1,0xa0,auStack_38,0x1364,local_20[0]);
      uVar1 = param_2[0x14];
    }
    else {
      FUN_80572de4(param_1,0xa0,auStack_38,0x1364,
                   param_2[0x15] |
                   1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f));
      local_24 = 0;
      uVar1 = param_2[0x14];
      local_20[0] = param_2[0x15] |
                    1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f);
    }
    FUN_8051a800(param_1,uVar1,local_24,local_20[0],&local_28);
    uVar2 = 0x1486;
    uVar1 = local_28;
  }
  FUN_80572de4(param_1,0xa0,auStack_38,uVar2,uVar1);
LAB_8051b95c:
  FUN_80572de4(param_1,0xa0,auStack_38,0x964,1);
  uVar1 = FUN_8051b294(param_1,param_2[2],auStack_38);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x8051b9b0 */

int FUN_8051b9b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_a0 [3];
  uint local_94;
  undefined4 local_90 [2];
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_46 [6];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_20 [2];

  if (param_2[0xb] == 0) {
    FUN_8055d918(0x20,s_Adding_routes_requires_nexthop_I_80883ddc);
    iVar2 = -4;
  }
  else {
    FUN_805e5050(local_a0,0,0x10);
    local_a0[0] = param_2[0xb];
    iVar1 = FUN_8051a0fc(param_1,2,local_a0,local_20);
    iVar2 = -6;
    if ((iVar1 != -6) && (iVar2 = iVar1, -1 < iVar1)) {
      if (local_94 < 2) {
        param_2[0x1a] = local_20[0];
        local_84 = param_2[0xb];
        FUN_805e4eb0(auStack_46,param_2 + 9,6);
        local_90[0] = *param_2;
        local_3c = param_2[0x13];
        local_34 = param_2[0x15];
        local_40 = param_2[0x12];
        local_88 = local_20[0];
        iVar2 = FUN_8051b5f8(param_1,local_90);
        if (iVar2 < 0) {
          FUN_8051a398(param_1,2,local_a0,local_20);
        }
      }
      else {
        iVar2 = 0;
        param_2[0x1a] = local_20[0];
      }
    }
  }
  return iVar2;
}


/* 0x8051baf0 */

int FUN_8051baf0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined4 local_28 [3];
  int local_1c;
  undefined1 auStack_18 [8];

  if (*(int *)(param_2 + 0x2c) == 0) {
    FUN_8055d918(0x20,s_Requires_nexthop_IP_address_80883e08);
    iVar2 = -4;
  }
  else {
    FUN_805e5050(local_28,0,0x10);
    local_28[0] = *(undefined4 *)(param_2 + 0x2c);
    iVar1 = FUN_8051a398(param_1,2,local_28,auStack_18);
    iVar2 = -7;
    if (((iVar1 != -7) && (iVar2 = iVar1, -1 < iVar1)) && (iVar2 = 0, local_1c == 0)) {
      FUN_80572de4(param_1,0xa0,auStack_38,0x8cf,*(undefined4 *)(param_2 + 0x2c));
      FUN_80572de4(param_1,0xa0,auStack_38,0x867,0);
      iVar2 = FUN_805850a0(param_1,auStack_38);
    }
  }
  return iVar2;
}


/* 0x8051bbdc */

uint FUN_8051bbdc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  uint local_1c;

  uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,(int)param_2 >> 3,auStack_20);
  if (-1 < (int)uVar1) {
    FUN_80572574(param_1,0xa4,auStack_20,0x11c,&local_1c);
    local_1c = local_1c & ~(1 << (param_2 & 7));
    FUN_80572cb8(param_1,0xa4,auStack_20,0x11c,&local_1c);
    uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)param_2 >> 3,auStack_20);
    if (-1 < (int)uVar1) {
      FUN_805e5050(auStack_30,0,0x10);
      uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,param_2,auStack_30);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8051bce4 */

int FUN_8051bce4(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined4 uVar4;
  undefined1 auStack_38 [16];
  uint local_28;
  uint local_24;

  if (-1 < param_2) {
    if (*(int *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + param_2 * 0x10) == 0) {
      return -4;
    }
    uVar1 = *param_3;
    FUN_805e5050(auStack_38,0,0x10);
    iVar2 = FUN_80598374(param_1,0xa0,0xffffffff,param_2,auStack_38);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x964);
    if (iVar2 != 0) {
      iVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x947);
      if (iVar2 != 0) {
        *param_3 = *param_3 | 0xc;
      }
      uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x8cf);
      param_3[3] = uVar3;
      if ((param_3[3] & 0xf0000000) == 0xe0000000) {
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x12b4);
        param_3[4] = uVar3;
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x897);
        param_3[0x1a] = uVar3;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
          uVar5 = FUN_80572dbc(param_1,0xa0,auStack_38,0x151c);
          *(undefined2 *)(param_3 + 0x12) = uVar5;
        }
        *param_3 = *param_3 | 0x800;
        param_3[0x14] = 0;
        param_3[0x15] = 0;
        param_3[0x17] = 0;
      }
      else {
        FUN_805730d0(param_1,0xa0,auStack_38,0x9f1,(int)param_3 + 0x4a);
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x94b);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) != 0) {
          iVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x950);
          uVar3 = uVar3 | iVar2 << 9;
        }
        param_3[0x14] = uVar3;
        uVar3 = FUN_80572dbc(param_1,0xa0,auStack_38,0x1364);
        if (((int)uVar3 >> (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) & 1U)
            == 0) {
          uVar4 = FUN_80572dbc(param_1,0xa0,auStack_38,0xafd);
          iVar2 = FUN_804838e8(param_1,2,uVar4,uVar3,&local_28,&local_24);
          if (iVar2 < 0) {
            return iVar2;
          }
          param_3[0x17] = local_28;
          param_3[0x15] = local_24;
        }
        else {
          *param_3 = *param_3 | 0x200;
          param_3[0x15] =
               uVar3 & (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) -
                       1U;
        }
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x867);
        if (iVar2 != 0) {
          *param_3 = *param_3 | 0x1000;
        }
        iVar2 = FUN_80572dbc(param_1,0xa0,auStack_38,0x1486);
        if (iVar2 != 0) {
          *param_3 = *param_3 | 2;
        }
      }
      if ((uVar1 & 0x10) == 0) {
        return 0;
      }
      if ((*param_3 & 0xc) != 0) {
        FUN_80572de4(param_1,0xa0,auStack_38,0x947,0);
        iVar2 = FUN_8051b294(param_1,param_2,auStack_38);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      return 0;
    }
  }
  return -7;
}


/* 0x8051c07c */

int FUN_8051c07c(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_18 [2];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  FUN_8051a644(param_1,1,param_2,local_18);
  if ((local_18[0] == 0) && (iVar1 = FUN_8051bbdc(param_1,param_2), iVar1 < 0)) {
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  }
  else {
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8051c144 */

undefined4 FUN_8051c144(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  for (uVar3 = *(uint *)(*piVar2 + 0x558);
      (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar2 + 0x55c))); uVar3 = uVar3 + 1) {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x560) >> (uVar3 & 0x1f) & 1) != 0) {
      FUN_8047bc1c(param_1,uVar3,param_2 != 0);
    }
  }
  return 0;
}


/* 0x8051c20c */

int FUN_8051c20c(int param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar3;
  uint *puVar2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [12];
  int *local_34;
  char *local_2c;

  uVar9 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c) + 0x2e0) + 0xc);
  iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3848);
  local_34 = param_2;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18),0xffffffff);
  iVar5 = param_1 * 0x50;
  if (((*(char *)(iVar5 + -0x7f5181c0) != '\0') && (*(short *)(iVar5 + -0x7f5181b0) != 0)) &&
     ((int)uVar9 <= iVar8)) {
    uVar6 = uVar9;
    local_2c = (char *)(iVar5 + -0x7f5181c0);
    do {
      uVar4 = uVar6;
      if ((int)uVar6 < 0) {
        uVar4 = uVar6 + 0x1f;
      }
      iVar7 = ((int)uVar4 >> 5) * 4;
      uVar4 = 1 << (uVar6 & 0x1f);
      if ((*(uint *)(iVar7 + *(int *)(iVar5 + -0x7f5181bc)) & uVar4) != 0) {
        if ((*(uint *)(iVar7 + *(int *)(iVar5 + -0x7f5181b8)) & uVar4) != 0) {
          iVar1 = FUN_80598374(param_1,0xb8,0xffffffff,uVar6,auStack_48);
          if (iVar1 < 0) {
            return iVar1;
          }
          FUN_805730d0(param_1,0xb8,auStack_48,0xfbf,auStack_40);
          uVar3 = FUN_80572dbc(param_1,0xb8,auStack_48,0x151c);
          FUN_8046f49c(param_1,auStack_40,uVar3);
          puVar2 = (uint *)(iVar7 + *(int *)(iVar5 + -0x7f5181b8));
          *puVar2 = *puVar2 & ~uVar4;
        }
        FUN_805e5050(auStack_48,0,8);
        iVar7 = FUN_80598b78(param_1,0xb8,0xffffffff,uVar6,auStack_48);
        if (iVar7 < 0) {
          return iVar7;
        }
        uVar4 = uVar6;
        if ((int)uVar6 < 0) {
          uVar4 = uVar6 + 0x1f;
        }
        puVar2 = (uint *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar5 + -0x7f5181bc));
        *puVar2 = *puVar2 & ~(1 << (uVar6 & 0x1f));
        *(short *)(local_2c + 0x10) = *(short *)(iVar5 + -0x7f5181b0) + -1;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 <= iVar8);
  }
  uVar6 = FUN_80559fb8();
  if (((uVar6 & 0xb0000) == 0) && ((int)uVar9 <= iVar8)) {
    uVar6 = uVar9;
    do {
      iVar5 = FUN_80598b78(param_1,0xb8,0xffffffff,uVar6,
                           *(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                       0x1132c) + 0x1c) + 0x2e0) + 8));
      uVar6 = uVar6 + 1;
      if (iVar5 < 0) {
        return iVar5;
      }
    } while ((int)uVar6 <= iVar8);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18));
  *local_34 = (iVar8 - uVar9) + 1;
  return 0;
}


/* 0x8051c528 */

uint FUN_8051c528(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [4];
  uint local_14;

  FUN_805e5050(auStack_28,0,0x10);
  FUN_80572de4(param_1,0xa0,auStack_28,0x8cf,0xffffffff);
  FUN_80572de4(param_1,0xa1,auStack_28,0x867,1);
  uVar1 = FUN_80598b78(param_1,0xa1,0xffffffff,0,auStack_28);
  if (-1 < (int)uVar1) {
    FUN_80598374(param_1,0xa4,0xffffffff,0,auStack_18);
    FUN_80572574(param_1,0xa4,auStack_18,0x11c,&local_14);
    local_14 = local_14 | 1;
    FUN_80572cb8(param_1,0xa4,auStack_18,0x11c,&local_14);
    uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,0,auStack_18);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x8051c640 */

int FUN_8051c640(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x284) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3288);
  uVar1 = FUN_80559fb8();
  if (((uVar1 & 0xb0000) != 0) || (iVar2 = FUN_8059954c(param_1,0xa0,0xffffffff,1), -1 < iVar2)) {
    iVar2 = 0;
    param_1 = param_1 * 0x10;
    *(undefined4 *)(param_1 + -0x7f6a7884) = 0;
    *(int *)(param_1 + -0x7f6a788c) = iVar4;
    *(int *)(param_1 + -0x7f6a7888) = iVar3 + 1;
    *param_2 = (iVar3 - iVar4) + 1;
  }
  return iVar2;
}


/* 0x8051c730 */

int FUN_8051c730(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 0x44 + -0x7f6a7cac) - *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  iVar1 = iVar2 + 1;
  if (iVar1 < 0) {
    iVar1 = iVar2 + 0x10;
  }
  return (iVar1 >> 4) + -1;
}


/* 0x8051c770 */

int FUN_8051c770(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0);
    iVar3 = iVar4 + param_2 * 0x14;
    iVar2 = 1;
    sVar1 = *(short *)(iVar3 + 6);
    while (sVar1 != -1) {
      iVar3 = iVar4 + (uint)*(ushort *)(iVar3 + 6) * 0x14;
      iVar2 = iVar2 + 4;
      sVar1 = *(short *)(iVar3 + 6);
    }
  }
  return iVar2;
}


/* 0x8051c7e4 */

void FUN_8051c7e4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  if (iVar9 < *(int *)(param_1 * 0x44 + -0x7f6a7cac)) {
    do {
      puVar6 = (undefined4 *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar9 * 0x14);
      uVar4 = FUN_8051c770(param_1,iVar9);
      puVar5 = puVar6 + 0x50;
      do {
        if ((puVar6[4] & 0x2000000) != 0) {
          puVar3 = (undefined4 *)*puVar6;
          puVar2 = (undefined4 *)0x0;
          while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 &&
                 (uVar4 <= *(byte *)(puVar1 + 3) >> 2))) {
            puVar3 = (undefined4 *)*puVar1;
            puVar2 = puVar1;
          }
          if (puVar2 == (undefined4 *)0x0) {
            *puVar6 = 0;
          }
          else {
            *puVar2 = 0;
          }
        }
        puVar6 = puVar6 + 5;
      } while ((int)puVar6 < (int)puVar5);
      iVar9 = iVar9 + 0x10;
    } while (iVar9 < *(int *)(param_1 * 0x44 + -0x7f6a7cac));
  }
  iVar9 = *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  if (iVar9 < *(int *)(param_1 * 0x44 + -0x7f6a7cac)) {
    iVar10 = iVar9 * 0x14;
    do {
      piVar7 = (int *)(*(int *)(param_1 * 0x44 + -0x7f6a7cd0) + iVar10);
      if ((piVar7[4] & 0x2000000U) != 0) {
        piVar7 = (int *)*piVar7;
        while (piVar7 != (int *)0x0) {
          iVar8 = *piVar7;
          FUN_80519780(0x20,s_Free_backup_80883e28,piVar7[2],*(byte *)(piVar7 + 3) >> 2,
                       &DAT_80883e38);
          FUN_80559be4(piVar7);
          piVar7 = (int *)iVar8;
        }
      }
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x14;
    } while (iVar9 < *(int *)(param_1 * 0x44 + -0x7f6a7cac));
  }
  return;
}


/* 0x8051ca10 */

void FUN_8051ca10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    FUN_8051c7e4();
  }
  iVar4 = *(int *)(param_1 * 0x44 + -0x7f6a7cb0);
  if (iVar4 <= *(int *)(param_1 * 0x44 + -0x7f6a7cac)) {
    iVar3 = iVar4 * 0x14;
    do {
      iVar2 = param_1 * 0x44;
      *(undefined2 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0) + 4) = 0xffff;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfd;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 0xfe;
      *(undefined2 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0) + 8) = 0xffff;
      *(undefined2 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0) + 10) = 0;
      *(undefined4 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0) + 0xc) = 0xffffffff;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 3 | 0x84;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0x7f;
      *(undefined2 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0) + 6) = 0xffff;
      *(undefined4 *)(iVar3 + *(int *)(iVar2 + -0x7f6a7cd0)) = 0;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0xbf;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(byte *)(iVar1 + 0x11) = *(byte *)(iVar1 + 0x11) & 0xc0;
      iVar1 = iVar3 + *(int *)(iVar2 + -0x7f6a7cd0);
      *(ushort *)(iVar1 + 0x12) = *(ushort *)(iVar1 + 0x12) | 0xffe0;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x14;
    } while (iVar4 <= *(int *)(iVar2 + -0x7f6a7cac));
  }
  param_1 = param_1 * 0x44;
  *(undefined4 *)(param_1 + -0x7f6a7cc8) = 0;
  *(undefined4 *)(param_1 + -0x7f6a7cc4) = 0;
  *(undefined4 *)(param_1 + -0x7f6a7cc0) = 0;
  *(undefined4 *)(param_1 + -0x7f6a7ccc) = *(undefined4 *)(param_1 + -0x7f6a7cac);
  return;
}


/* 0x8051cc30 */

int FUN_8051cc30(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];

  iVar5 = param_1 * 0x44;
  *(undefined4 *)(iVar5 + -0x7f6a7cb8) = 0x18;
  *(undefined4 *)(iVar5 + -0x7f6a7cb4) = 0x1c;
  iVar7 = *(int *)(*(int *)(*(int *)(iVar5 + -0x7f6a7cb8) * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) + 0xc);
  iVar6 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar5 + -0x7f6a7cb8) * 0x40 +
                  0xa48);
  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0xb0000) == 0) {
    FUN_805e5050(auStack_30,0,4);
    if (iVar7 <= iVar6) {
      iVar4 = iVar7;
      do {
        iVar2 = FUN_80598b78(param_1,*(undefined4 *)(iVar5 + -0x7f6a7cb8),0xffffffff,iVar4,
                             auStack_30);
        iVar4 = iVar4 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
      } while (iVar4 <= iVar6);
    }
    iVar5 = FUN_80572110(param_1,*(undefined4 *)(param_1 * 0x44 + -0x7f6a7cb4),0x11c);
    FUN_805e5050(auStack_2c,0,4);
    if (iVar5 == 0) {
      trap(0x1c00);
    }
    if ((iVar5 == -1) && (iVar6 == -0x80000000)) {
      trap(0x1800);
    }
    iVar4 = iVar7;
    if (iVar7 < iVar6 / iVar5) {
      do {
        iVar2 = FUN_80598b78(param_1,*(undefined4 *)(param_1 * 0x44 + -0x7f6a7cb4),0xffffffff,iVar4,
                             auStack_2c);
        iVar4 = iVar4 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        if (iVar5 == 0) {
          trap(0x1c00);
        }
        if ((iVar5 == -1) && (iVar6 == -0x80000000)) {
          trap(0x1800);
        }
      } while (iVar4 < iVar6 / iVar5);
    }
  }
  iVar5 = param_1 * 0x44;
  *(int *)(iVar5 + -0x7f6a7cb0) = iVar7;
  *(int *)(iVar5 + -0x7f6a7cac) = iVar6;
  *(undefined4 *)(iVar5 + -0x7f6a7c94) = 0;
  *(undefined4 *)(iVar5 + -0x7f6a7c90) = 0;
  uVar3 = FUN_8051c730(param_1);
  *(undefined4 *)(iVar5 + -0x7f6a7ca8) = uVar3;
  *(undefined4 *)(iVar5 + -0x7f6a7ca4) = 0;
  *(undefined4 *)(iVar5 + -0x7f6a7ca0) = 0;
  uVar3 = FUN_8051aee4(param_1);
  *(undefined4 *)(iVar5 + -0x7f6a7c9c) = uVar3;
  *(undefined4 *)(iVar5 + -0x7f6a7c98) = 0;
  *param_2 = (iVar6 - iVar7) + 1;
  return 0;
}


/* 0x8051cf04 */

int FUN_8051cf04(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x2b8) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x35c8);
  do {
    if (iVar3 < iVar2) {
      *param_2 = iVar3;
      return 0;
    }
    iVar1 = FUN_80598b78(param_1,0xae,0xffffffff,iVar2,
                         *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c) + 0x2b8) + 8));
    iVar2 = iVar2 + 1;
  } while (-1 < iVar1);
  return iVar1;
}


/* 0x8051cff0 */

void FUN_8051cff0(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0x50;
  if (*(int *)(iVar1 + -0x7f5181bc) != 0) {
    FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f5181bc));
    *(undefined4 *)(iVar1 + -0x7f5181bc) = 0;
  }
  if (*(int *)(iVar1 + -0x7f5181b8) != 0) {
    FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f5181b8));
    *(undefined4 *)(iVar1 + -0x7f5181b8) = 0;
  }
  if (*(int *)(param_1 * 0x10 + -0x7f6a7890) != 0) {
    FUN_80559be4();
    *(undefined4 *)(param_1 * 0x10 + -0x7f6a7890) = 0;
  }
  iVar1 = param_1 * 0x44;
  if (*(int *)(iVar1 + -0x7f6a7cd0) != 0) {
    FUN_8051c7e4(param_1);
    FUN_80559be4(*(undefined4 *)(iVar1 + -0x7f6a7cd0));
    *(undefined4 *)(iVar1 + -0x7f6a7cd0) = 0;
  }
  if (*(int *)(iVar1 + -0x7f6a7cbc) != 0) {
    FUN_80559be4();
    *(undefined4 *)(iVar1 + -0x7f6a7cbc) = 0;
  }
  FUN_8055bbfc(param_1 * 8 + -0x7f517ba0);
  FUN_8055bbfc(param_1 * 8 + -0x7f517b9c);
  return;
}


/* 0x8051d120 */

int FUN_8051d120(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = param_1 * 0x50;
  iVar6 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3248) -
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x280) + 0xc)) + 1;
  iVar5 = param_1 * 8;
  iVar4 = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1048) -
           *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c) + 0x60) + 0xc)) + 2) * 4;
  iVar1 = FUN_8055bba0(iVar5 + -0x7f517ba0,iVar4,s_reload_lpm_80883e3c);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8055bba0(iVar5 + -0x7f517b9c,iVar6,s_reload_l3_80883e48);
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f517ba0),0,iVar4);
  FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f517b9c),0,iVar6);
  iVar1 = FUN_8051c20c(param_1,iVar3 + -0x7f5181b4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8051c640(param_1,iVar3 + -0x7f518198);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8051cc30(param_1,iVar3 + -0x7f5181a4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(iVar3 + -0x7f5181a4);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0xf;
  }
  iVar1 = iVar1 >> 4;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    iVar4 = FUN_80559af0(*(int *)(iVar3 + -0x7f518198) << 4,s_l3_l3_80883e54);
    *(int *)(param_1 * 0x10 + -0x7f6a7890) = iVar4;
    if (iVar4 != 0) {
      FUN_805e5050(iVar4,0,*(int *)(iVar3 + -0x7f518198) << 4);
      iVar4 = FUN_80559af0(*(int *)(iVar3 + -0x7f5181a4) * 0x14,s_l3_lpm_80883e5c);
      *(int *)(param_1 * 0x44 + -0x7f6a7cd0) = iVar4;
      if (iVar4 != 0) {
        FUN_8051ca10(param_1,1);
        iVar4 = iVar1 + 0x1f;
        if (iVar4 < 0) {
          iVar4 = iVar1 + 0x3e;
        }
        iVar4 = (iVar4 >> 5) << 2;
        iVar1 = FUN_80559af0(iVar4,s_l3_lpm_80883e64);
        *(int *)(param_1 * 0x44 + -0x7f6a7cbc) = iVar1;
        if (iVar1 != 0) {
          FUN_805e5050(iVar1,0,iVar4);
          iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x1f;
          if (iVar1 < 0) {
            iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x3e;
          }
          uVar2 = FUN_80559af0((iVar1 >> 5) << 2,s_l3_intf_80883e6c);
          *(undefined4 *)(iVar3 + -0x7f5181bc) = uVar2;
          iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x1f;
          if (iVar1 < 0) {
            iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x3e;
          }
          uVar2 = FUN_80559af0((iVar1 >> 5) << 2,s_l3_intf_80883e74);
          *(undefined4 *)(iVar3 + -0x7f5181b8) = uVar2;
          if ((*(int *)(iVar3 + -0x7f5181bc) != 0) && (*(int *)(iVar3 + -0x7f5181b8) != 0))
          goto LAB_8051d460;
        }
      }
    }
    FUN_8051cff0(param_1);
    iVar1 = -2;
  }
  else {
    FUN_805e5050(*(undefined4 *)(param_1 * 0x10 + -0x7f6a7890),0,*(int *)(iVar3 + -0x7f518198) << 4)
    ;
    FUN_8051ca10(param_1,0);
    iVar4 = iVar1 + 0x1f;
    if (iVar4 < 0) {
      iVar4 = iVar1 + 0x3e;
    }
    FUN_805e5050(*(undefined4 *)(param_1 * 0x44 + -0x7f6a7cbc),0,(iVar4 >> 5) << 2);
    FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f517ba0),0,(*(int *)(iVar3 + -0x7f5181a4) + 1) * 4);
    FUN_805e5050(*(undefined4 *)(iVar5 + -0x7f517b9c),0,*(undefined4 *)(iVar3 + -0x7f518198));
LAB_8051d460:
    iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x1f;
    if (iVar1 < 0) {
      iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x3e;
    }
    FUN_805e5050(*(undefined4 *)(iVar3 + -0x7f5181bc),0,(iVar1 >> 5) << 2);
    iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x1f;
    if (iVar1 < 0) {
      iVar1 = *(int *)(iVar3 + -0x7f5181b4) + 0x3e;
    }
    FUN_805e5050(*(undefined4 *)(iVar3 + -0x7f5181b8),0,(iVar1 >> 5) << 2);
    FUN_8051ad08(param_1);
    iVar1 = FUN_8051c144(param_1,1);
    if (-1 < iVar1) {
      iVar1 = 0;
      *(undefined2 *)(iVar3 + -0x7f5181b0) = 0;
      *(char *)(iVar3 + -0x7f5181c0) = '\x01';
    }
  }
  return iVar1;
}


/* 0x8051d4f8 */

int FUN_8051d4f8(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_18 [8];

  pcVar2 = (char *)(param_1 * 0x50 + -0x7f5181c0);
  iVar1 = 0;
  if ((*pcVar2 != '\0') && (iVar1 = FUN_8051c20c(param_1,auStack_18), -1 < iVar1)) {
    FUN_8051c640(param_1,auStack_18);
    FUN_8051cc30(param_1,auStack_18);
    FUN_8051c144(param_1,0);
    *(undefined2 *)(param_1 * 0x50 + -0x7f5181b0) = 0;
    FUN_8051cff0(param_1);
    *pcVar2 = '\0';
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8051d590 */

undefined4 FUN_8051d590(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  int local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  local_38 = *(undefined4 *)(param_2 + 4);
  local_34 = *(undefined4 *)(param_2 + 0x18);
  local_30 = *(undefined2 *)(param_2 + 0x2c);
  FUN_80519e10(param_1,&local_38,&local_28,auStack_24,auStack_20);
  *param_5 = 0;
  iVar2 = 0;
  local_28 = local_28 << 3;
  do {
    if (param_4 <= *param_5) {
      return 0;
    }
    piVar1 = (int *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + local_28 * 0x10);
    if (*piVar1 != 0) {
      *(int *)(*param_5 * 0x34 + param_3 + 4) = *piVar1;
      *(int *)(*param_5 * 0x34 + param_3 + 0x18) = piVar1[1];
      *(undefined2 *)(*param_5 * 0x34 + param_3 + 0x2c) = *(undefined2 *)(piVar1 + 2);
      *(undefined4 *)(*param_5 * 0x34 + param_3) = 0;
      *param_5 = *param_5 + 1;
    }
    iVar2 = iVar2 + 1;
    local_28 = local_28 + 1;
  } while (iVar2 < 8);
  return 0;
}


/* 0x8051d6f4 */

uint FUN_8051d6f4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30 [4];
  uint local_20;
  undefined1 auStack_1c [4];
  uint local_18 [2];

  FUN_805e5050(local_30,0,0x10);
  local_30[0] = param_2;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  uVar1 = FUN_80519ff4(param_1,local_30,&local_20);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  if (-1 < (int)uVar1) {
    iVar2 = local_20 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
    *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) | 4;
    uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,(int)local_20 >> 3,auStack_1c);
    if (-1 < (int)uVar1) {
      FUN_80572574(param_1,0xa4,auStack_1c,0x11c,local_18);
      local_18[0] = local_18[0] & ~(1 << (local_20 & 7));
      FUN_80572cb8(param_1,0xa4,auStack_1c,0x11c,local_18);
      uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)local_20 >> 3,auStack_1c);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8051d848 */

uint FUN_8051d848(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30 [4];
  uint local_20;
  undefined1 auStack_1c [4];
  uint local_18 [2];

  FUN_805e5050(local_30,0,0x10);
  local_30[0] = param_2;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  uVar1 = FUN_80519ff4(param_1,local_30,&local_20);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  if (-1 < (int)uVar1) {
    iVar2 = local_20 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890);
    *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) & 0xfffb;
    uVar1 = FUN_80598374(param_1,0xa4,0xffffffff,(int)local_20 >> 3,auStack_1c);
    if (-1 < (int)uVar1) {
      FUN_80572574(param_1,0xa4,auStack_1c,0x11c,local_18);
      local_18[0] = local_18[0] | 1 << (local_20 & 7);
      FUN_80572cb8(param_1,0xa4,auStack_1c,0x11c,local_18);
      uVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,(int)local_20 >> 3,auStack_1c);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8051d998 */

int FUN_8051d998(int param_1,uint param_2,code *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_e0 [3];
  uint local_d4;
  undefined4 local_70 [2];
  uint local_68;
  undefined1 auStack_30 [4];
  uint local_2c;

  uVar3 = *(uint *)(param_1 * 0x10 + -0x7f6a788c);
  iVar2 = 0;
  if ((int)uVar3 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      puVar1 = (uint *)(*(int *)(param_1 * 0x10 + -0x7f6a7890) + uVar3 * 0x10);
      if (*puVar1 != 0) {
        FUN_8055a284(*(undefined4 *)(*piVar4 + 0x6178),0xffffffff);
        FUN_805e5050(local_e0,0,0x6c);
        iVar2 = FUN_8051bce4(param_1,uVar3,local_e0);
        if (iVar2 < 0) {
LAB_8051db98:
          FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6178));
          return iVar2;
        }
        if (local_d4 != *puVar1) {
          FUN_800ee044(s_Assertion_failed__cfg_l3c_ip_add_80883e7c);
        }
        if (((param_2 & 0xc) == 0) || ((local_e0[0] & 0xc) == 0)) {
          if (((*puVar1 & 0xf0000000) != 0xe0000000) && ((*(ushort *)((int)puVar1 + 10) & 2) == 0))
          {
            *puVar1 = 0;
            *(int *)(param_1 * 0x10 + -0x7f6a7884) = *(int *)(param_1 * 0x10 + -0x7f6a7884) + -1;
            iVar2 = FUN_8051bbdc(param_1,uVar3);
            if (iVar2 < 0) goto LAB_8051db98;
            if (param_3 != (code *)0x0) {
              FUN_80489428(local_70);
              local_70[0] = 0;
              local_68 = local_d4;
              (*param_3)(param_1,uVar3,local_70,0);
            }
          }
        }
        else {
          iVar2 = FUN_80598374(param_1,0xa2,0xffffffff,(int)uVar3 >> 3,auStack_30);
          if (iVar2 < 0) goto LAB_8051db98;
          FUN_80572574(param_1,0xa2,auStack_30,0x11c,&local_2c);
          local_2c = local_2c & ~(1 << (uVar3 & 7));
          FUN_80572cb8(param_1,0xa2,auStack_30,0x11c,&local_2c);
          iVar2 = FUN_80598b78(param_1,0xa2,0xffffffff,(int)uVar3 >> 3,auStack_30);
        }
        FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6178));
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1);
  }
  return iVar2;
}


/* 0x8051dc4c */

int FUN_8051dc4c(int param_1,uint param_2,uint param_3,code *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint local_e0 [2];
  undefined4 local_d8;
  undefined4 local_c0;
  undefined1 auStack_bc [8];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  uint local_a0 [3];
  undefined4 local_94;
  undefined1 auStack_56 [6];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_38;
  code *local_2c;

  iVar2 = param_1 * 0x10;
  uVar1 = *(uint *)(iVar2 + -0x7f6a7888);
  uVar4 = 0;
  iVar6 = 0;
  if ((param_2 < uVar1) && (param_3 <= uVar1 && param_2 <= param_3)) {
    iVar3 = *(int *)(iVar2 + -0x7f6a788c);
    if (iVar3 < (int)(uVar1 - 1)) {
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      local_2c = param_4;
      do {
        if (*(int *)(*(int *)(iVar2 + -0x7f6a7890) + iVar3 * 0x10) != 0) {
          uVar4 = uVar4 + 1;
          if (param_2 <= uVar4) {
            if (param_3 < uVar4) {
              return 0;
            }
            FUN_8055a284(*(undefined4 *)(*piVar5 + 0x6178),0xffffffff);
            FUN_805e5050(local_a0,0,0x6c);
            iVar6 = FUN_8051bce4(param_1,iVar3,local_a0);
            if (iVar6 < 0) {
              FUN_8055a324(*(undefined4 *)(*piVar5 + 0x6178));
              return iVar6;
            }
            if (local_2c != (code *)0x0) {
              FUN_80489428(local_e0);
              local_e0[0] = local_a0[0];
              if ((local_a0[0] & 0x800) != 0) {
                local_a8 = local_38;
              }
              FUN_805e4eb0(auStack_bc,auStack_56,6);
              local_b4 = local_44;
              local_c0 = local_50;
              local_b0 = local_4c;
              local_d8 = local_94;
              (*local_2c)(param_1,uVar4,local_e0,param_5);
            }
            FUN_8055a324(*(undefined4 *)(*piVar5 + 0x6178));
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar2 + -0x7f6a7888) + -1);
    }
  }
  else {
    iVar6 = -4;
  }
  return iVar6;
}


/* 0x8051df28 */

int FUN_8051df28(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 auStack_18 [8];

  iVar1 = -7;
  if (*(int *)(param_2 + 8) < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x1f;
    }
    if ((*(uint *)((iVar1 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181bc)) &
        1 << (*(uint *)(param_2 + 8) & 0x1f)) == 0) {
      iVar1 = -7;
    }
    else {
      iVar1 = FUN_80598374(param_1,0xb8,0xffffffff,*(undefined4 *)(param_2 + 8),auStack_18);
      if (-1 < iVar1) {
        FUN_805730d0(param_1,0xb8,auStack_18,0xfbf,param_2 + 0xc);
        uVar2 = FUN_80572dbc(param_1,0xb8,auStack_18,0x151c);
        iVar1 = 0;
        *(undefined2 *)(param_2 + 0x12) = uVar2;
      }
    }
  }
  return iVar1;
}


/* 0x8051e044 */

int FUN_8051e044(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_30 [16];

  uVar1 = *(ushort *)(param_2 + 0x12);
  uVar4 = 0;
  if (0 < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    do {
      uVar3 = uVar4;
      if ((int)uVar4 < 0) {
        uVar3 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181bc)) &
          1 << (uVar4 & 0x1f)) != 0) {
        iVar2 = FUN_80598374(param_1,0xb8,0xffffffff,uVar4,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = FUN_80572dbc(param_1,0xb8,auStack_30,0x151c);
        if (uVar3 == uVar1) {
          FUN_805730d0(param_1,0xb8,auStack_30,0xfbf,param_2 + 0xc);
          *(uint *)(param_2 + 8) = uVar4;
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *(int *)(param_1 * 0x50 + -0x7f5181b4));
  }
  return -7;
}


/* 0x8051e19c */

undefined4 FUN_8051e19c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [8];

  FUN_805e5050(auStack_18,0,8);
  FUN_80573008(param_1,0xb8,auStack_18,0xfbf,param_2 + 0xc);
  FUN_80572de4(param_1,0xb8,auStack_18,0x151c,*(undefined2 *)(param_2 + 0x12));
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18),0xffffffff);
  uVar1 = FUN_80598b78(param_1,0xb8,0xffffffff,*(undefined4 *)(param_2 + 8),auStack_18);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d18));
  return uVar1;
}


/* 0x8051e26c */

int FUN_8051e26c(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_58 [16];

  iVar1 = FUN_8051e19c();
  if (-1 < iVar1) {
    if ((*param_2 & 0x20) != 0) {
      puVar3 = param_2 + 3;
      FUN_804891fc(local_58,puVar3,*(undefined2 *)((int)param_2 + 0x12));
      local_58[0] = 0x230;
      FUN_8046f49c(param_1,puVar3,*(undefined2 *)((int)param_2 + 0x12));
      iVar1 = FUN_8046f3f0(param_1,local_58);
      if (iVar1 < 0) {
        FUN_805e4eb0(puVar3,&DAT_806b5940,6);
        *(undefined2 *)((int)param_2 + 0x12) = 0;
        FUN_8051e19c(param_1,param_2);
        return iVar1;
      }
      uVar2 = param_2[2];
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x1f;
      }
      puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8));
      *puVar3 = *puVar3 | 1 << (param_2[2] & 0x1f);
    }
    uVar2 = param_2[2];
    param_1 = param_1 * 0x50;
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 0x1f;
    }
    iVar1 = 0;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc)) &
        1 << (param_2[2] & 0x1f)) == 0) {
      uVar2 = param_2[2];
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x1f;
      }
      puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc));
      *puVar3 = *puVar3 | 1 << (param_2[2] & 0x1f);
      *(short *)(param_1 + -0x7f5181b0) = *(short *)(param_1 + -0x7f5181b0) + 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8051e458 */

undefined4 FUN_8051e458(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1 * 0x50;
  uVar1 = 0xfffffffa;
  if ((uint)*(ushort *)(iVar4 + -0x7f5181b0) != *(uint *)(iVar4 + -0x7f5181b4)) {
    uVar3 = 0;
    if (0 < *(int *)(iVar4 + -0x7f5181b4)) {
      do {
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar2 = uVar3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar4 + -0x7f5181bc)) & 1 << (uVar3 & 0x1f))
            == 0) {
          *(uint *)(param_2 + 8) = uVar3;
          break;
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < *(int *)(iVar4 + -0x7f5181b4));
    }
    uVar1 = FUN_8051e26c(param_1);
  }
  return uVar1;
}


/* 0x8051e528 */

undefined4 FUN_8051e528(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 8) < 0) ||
     (*(int *)(param_1 * 0x50 + -0x7f5181b4) <= *(int *)(param_2 + 8))) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_8051e26c();
  }
  return uVar1;
}


/* 0x8051e580 */

undefined4 FUN_8051e580(int param_1,uint param_2,int param_3,undefined2 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_38 [8];
  uint local_30;
  undefined1 auStack_2c [6];
  undefined2 local_26;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_3 != 0)) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181bc)) &
          1 << (param_2 & 0x1f)) == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        local_30 = param_2;
        FUN_805e4eb0(auStack_2c,param_3,6);
        local_26 = param_4;
        uVar1 = FUN_8051e19c(param_1,auStack_38);
      }
    }
  }
  return uVar1;
}


/* 0x8051e698 */

int FUN_8051e698(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [32];

  iVar3 = 0;
  if (0 < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    do {
      iVar1 = FUN_80598374(param_1,0xb8,0xffffffff,iVar3,auStack_40);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = FUN_80572dbc(param_1,0xb8,auStack_40,0x151c);
      if (uVar2 == *(ushort *)(param_2 + 0x12)) {
        FUN_805730d0(param_1,0xb8,auStack_40,0xfbf,auStack_48);
        iVar1 = FUN_80559250(auStack_48,param_2 + 0xc,6);
        if (iVar1 == 0) {
          *(int *)(param_2 + 8) = iVar3;
          return 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 * 0x50 + -0x7f5181b4));
  }
  return -7;
}


/* 0x8051e7a4 */

int FUN_8051e7a4(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  undefined1 auStack_28 [8];

  iVar4 = param_1 * 0x50;
  if (*(short *)(iVar4 + -0x7f5181b0) != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x1f;
    }
    if ((*(uint *)((iVar1 >> 5) * 4 + *(int *)(iVar4 + -0x7f5181bc)) &
        1 << (*(uint *)(param_2 + 8) & 0x1f)) != 0) {
      iVar1 = *(int *)(param_2 + 8);
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x1f;
      }
      if ((*(uint *)((iVar1 >> 5) * 4 + *(int *)(iVar4 + -0x7f5181b8)) &
          1 << (*(uint *)(param_2 + 8) & 0x1f)) != 0) {
        iVar1 = FUN_80598374(param_1,0xb8,0xffffffff,*(undefined4 *)(param_2 + 8),auStack_28);
        if (iVar1 < 0) {
          return iVar1;
        }
        FUN_805730d0(param_1,0xb8,auStack_28,0xfbf,param_2 + 0xc);
        uVar2 = FUN_80572dbc(param_1,0xb8,auStack_28,0x151c);
        *(undefined2 *)(param_2 + 0x12) = uVar2;
        FUN_8046f49c(param_1,param_2 + 0xc,*(undefined2 *)(param_2 + 0x12));
        iVar1 = *(int *)(param_2 + 8);
        if (iVar1 < 0) {
          iVar1 = iVar1 + 0x1f;
        }
        puVar3 = (uint *)((iVar1 >> 5) * 4 + *(int *)(iVar4 + -0x7f5181b8));
        *puVar3 = *puVar3 & ~(1 << (*(uint *)(param_2 + 8) & 0x1f));
      }
      FUN_805e5050(auStack_28,0,8);
      iVar4 = FUN_80598b78(param_1,0xb8,0xffffffff,*(undefined4 *)(param_2 + 8),auStack_28);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = *(int *)(param_2 + 8);
      param_1 = param_1 * 0x50;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x1f;
      }
      puVar3 = (uint *)((iVar4 >> 5) * 4 + *(int *)(param_1 + -0x7f5181bc));
      *puVar3 = *puVar3 & ~(1 << (*(uint *)(param_2 + 8) & 0x1f));
      *(short *)(param_1 + -0x7f5181b0) = *(short *)(param_1 + -0x7f5181b0) + -1;
      return 0;
    }
  }
  return -7;
}


/* 0x8051ea34 */

int FUN_8051ea34(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_40 [8];
  uint local_38;

  FUN_805e5050(auStack_40,0,0x24);
  uVar3 = 0;
  if (0 < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    do {
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 0x1f;
      }
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181bc)) &
           1 << (uVar3 & 0x1f)) != 0) &&
         (local_38 = uVar3, iVar1 = FUN_8051e7a4(param_1,auStack_40), iVar1 < 0)) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < *(int *)(param_1 * 0x50 + -0x7f5181b4));
  }
  return 0;
}


/* 0x8051eb28 */

int FUN_8051eb28(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint local_20;
  uint local_1c;
  undefined2 local_18;

  FUN_805e5050(&local_20,0,0x10);
  if ((*param_2 & 0x800) == 0) {
    local_20 = param_2[3];
  }
  else {
    local_1c = param_2[4];
    local_20 = param_2[3];
    local_18 = *(undefined2 *)(param_2 + 0x12);
  }
  iVar1 = FUN_80519ff4(param_1,&local_20,param_2 + 2);
  if (((iVar1 != -7) || (iVar2 = -7, (*param_2 & 0x800) != 0)) && (iVar2 = iVar1, -1 < iVar1)) {
    iVar2 = FUN_8051bce4(param_1,param_2[2],param_2);
  }
  return iVar2;
}


/* 0x8051ebe4 */

int FUN_8051ebe4(int param_1,uint *param_2)

{
  int iVar1;
  uint local_30;
  uint local_2c;
  undefined2 local_28;
  uint local_24;
  uint local_20 [2];

  if (((*param_2 & 0x200) == 0) ||
     (iVar1 = -4,
     (param_2[0x15] & -1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) == 0
     )) {
    FUN_805e5050(&local_30,0,0x10);
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
    if ((param_2[3] & 0xf0000000) == 0xe0000000) {
      local_2c = param_2[4];
      local_30 = param_2[3];
      local_28 = *(undefined2 *)(param_2 + 0x12);
    }
    else {
      local_30 = param_2[3];
    }
    iVar1 = FUN_8051a0fc(param_1,1,&local_30,local_20);
    if (iVar1 == -6) {
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
      iVar1 = -6;
    }
    else {
      if (-1 < iVar1) {
        if (1 < local_24) {
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
          return 0;
        }
        param_2[2] = local_20[0];
        iVar1 = FUN_8051b5f8(param_1);
        if (iVar1 < 0) {
          FUN_8051a398(param_1,1,&local_30,local_20);
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
    }
  }
  return iVar1;
}


/* 0x8051edac */

int FUN_8051edac(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  uint local_28;
  uint local_24;
  undefined2 local_20;
  int local_1c;
  undefined4 local_18 [2];

  FUN_805e5050(&local_28,0,0x10);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  if ((param_2[3] & 0xf0000000) == 0xe0000000) {
    local_24 = param_2[4];
    local_28 = param_2[3];
    local_20 = *(undefined2 *)(param_2 + 0x12);
  }
  else {
    local_28 = param_2[3];
  }
  iVar1 = FUN_8051a398(param_1,1,&local_28,local_18);
  if (iVar1 == -7) {
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
    iVar1 = -7;
  }
  else {
    if (iVar1 < 0) {
      uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178);
    }
    else {
      if (local_1c != 0) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
        return 0;
      }
      if (((param_2[3] & 0xf0000000) == 0xe0000000) || ((*param_2 & 0x1000) == 0)) {
        FUN_805e5050(auStack_38,0,0x10);
        FUN_80572de4(param_1,0xa0,auStack_38,0x8cf,param_2[3]);
        FUN_80572de4(param_1,0xa0,auStack_38,0x964,0);
        if ((param_2[3] & 0xf0000000) == 0xe0000000) {
          FUN_80572de4(param_1,0xa0,auStack_38,0x12b4,param_2[4]);
          FUN_80572de4(param_1,0xa0,auStack_38,0x867,1);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
            FUN_80572de4(param_1,0xa0,auStack_38,0x151c,*(undefined2 *)(param_2 + 0x12));
          }
        }
        iVar1 = FUN_805850a0(param_1,auStack_38);
      }
      else {
        iVar1 = FUN_8051bbdc(param_1,local_18[0]);
      }
      uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178);
    }
    FUN_8055a324(uVar2);
  }
  return iVar1;
}


/* 0x8051f02c */

int FUN_8051f02c(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_98 [16];
  undefined4 local_88 [3];
  uint local_7c;

  FUN_805e5050(auStack_98,0,0x10);
  FUN_805e5050(local_88,0,0x6c);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  iVar1 = *(int *)(param_1 * 0x10 + -0x7f6a7888);
  iVar3 = 0;
  for (iVar4 = *(int *)(param_1 * 0x10 + -0x7f6a788c); iVar4 < iVar1 + -1; iVar4 = iVar4 + 1) {
    puVar2 = (uint *)(iVar4 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890));
    if (((*puVar2 != 0) && ((*puVar2 & 0xf0000000) != 0xe0000000)) && (*puVar2 != 0xffffffff)) {
      local_7c = *puVar2;
      local_88[0] = 0;
      iVar3 = FUN_8051eb28(param_1,local_88);
      if ((iVar3 < 0) ||
         (((local_7c & *(uint *)(param_2 + 0x14)) == *(uint *)(param_2 + 0xc) &&
          (iVar3 = FUN_8051edac(param_1,local_88), iVar3 < 0)))) break;
    }
    iVar1 = *(int *)(param_1 * 0x10 + -0x7f6a7888);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  return iVar3;
}


/* 0x8051f1bc */

int FUN_8051f1bc(int param_1,int param_2,int param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  uint *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_98 [12];
  undefined4 local_8c;
  int local_48;

  iVar6 = 0;
  if (*(int *)(param_2 + 0x50) < *(int *)(param_1 * 0x50 + -0x7f5181b4)) {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
    iVar7 = *(int *)(param_1 * 0x10 + -0x7f6a788c);
    if (iVar7 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1) {
      do {
        if (iVar7 != 0) {
          puVar3 = (uint *)(iVar7 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890));
          if (((*puVar3 != 0) && ((*puVar3 & 0xf0000000) != 0xe0000000)) && (*puVar3 != 0xffffffff))
          {
            FUN_805e5050(auStack_98,0,0x6c);
            local_8c = *(undefined4 *)(iVar7 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890));
            iVar6 = FUN_8051eb28(param_1,auStack_98);
            if (iVar6 < 0) break;
            if (param_3 == 0) {
              if ((local_48 == *(int *)(param_2 + 0x50)) &&
                 (iVar6 = FUN_8051edac(param_1,auStack_98), iVar6 < 0)) {
                if (iVar6 + 0x12U < 0x13) {
                  ppuVar1 = &PTR_DAT_808882f0 + -iVar6;
                }
                else {
                  ppuVar1 = &PTR_s_Unknown_error_8088833c;
                }
                puVar2 = *ppuVar1;
                uVar5 = *(undefined4 *)(param_2 + 0x50);
                pcVar4 = s_bcm_xgs_l3_del_intf_failed_u__d_i_80883ed0;
LAB_8051f3d4:
                FUN_8055d918(0x20,pcVar4,param_1,uVar5,puVar2);
                break;
              }
            }
            else if ((local_48 != *(int *)(param_2 + 0x50)) &&
                    (iVar6 = FUN_8051edac(param_1,auStack_98), iVar6 < 0)) {
              if (iVar6 + 0x12U < 0x13) {
                ppuVar1 = &PTR_DAT_808882f0 + -iVar6;
              }
              else {
                ppuVar1 = &PTR_s_Unknown_error_8088833c;
              }
              puVar2 = *ppuVar1;
              uVar5 = *(undefined4 *)(param_2 + 0x50);
              pcVar4 = s_bcm_xgs_l3_del_intf_failed_u__d_i_80883f00;
              goto LAB_8051f3d4;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  }
  else {
    iVar6 = -4;
  }
  return iVar6;
}


/* 0x8051f45c */

int FUN_8051f45c(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [16];
  undefined4 local_88 [3];
  uint local_7c;

  FUN_805e5050(auStack_98,0,0x10);
  FUN_805e5050(local_88,0,0x6c);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178),0xffffffff);
  iVar2 = *(int *)(param_1 * 0x10 + -0x7f6a788c);
  iVar3 = 0;
  if (iVar2 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1) {
    do {
      puVar1 = (uint *)(iVar2 * 0x10 + *(int *)(param_1 * 0x10 + -0x7f6a7890));
      if (((*puVar1 != 0) && ((*puVar1 & 0xf0000000) != 0xe0000000)) && (*puVar1 != 0xffffffff)) {
        local_7c = *puVar1;
        local_88[0] = 0;
        iVar3 = FUN_8051edac(param_1,local_88);
        if (iVar3 < 0) break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 * 0x10 + -0x7f6a7888) + -1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
  return iVar3;
}


/* 0x8051f5b4 */

int FUN_8051f5b4(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_30;
  uint local_2c;
  undefined2 local_28;
  uint local_20 [2];

  if ((*param_2 & 0x200) == 0) {
    if ((int)param_2[0x15] < 0) {
      return -0xd;
    }
    if (0x3f < (int)param_2[0x15]) {
      return -0xd;
    }
  }
  else if ((param_2[0x15] & -1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)
           ) != 0) {
    return -0xd;
  }
  FUN_805e5050(&local_30,0,0x10);
  if ((*param_2 & 0x800) == 0) {
    local_30 = param_2[3];
  }
  else {
    local_2c = param_2[4];
    local_30 = param_2[3];
    local_28 = *(undefined2 *)(param_2 + 0x12);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x6178),0xffffffff);
  iVar1 = FUN_80519ff4(param_1,&local_30,local_20);
  if (iVar1 == 0) {
    param_2[2] = local_20[0];
    iVar1 = FUN_8051b5f8(param_1);
    if (iVar1 != 0) {
      iVar2 = *piVar3;
      goto LAB_8051f708;
    }
  }
  else if (iVar1 != -7) {
    iVar2 = *piVar3;
    goto LAB_8051f708;
  }
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_8051f708:
  FUN_8055a324(*(undefined4 *)(iVar2 + 0x6178));
  return iVar1;
}


/* 0x8051f738 */

uint FUN_8051f738(undefined4 param_1,uint param_2,int param_3)

{
  return param_2 >> ((param_3 + 1) * -4 + 0x20U & 0x1f) & 0xf;
}


/* 0x8051f760 */

undefined4 FUN_8051f760(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_14 = 0;
  FUN_805e5050(auStack_18,0,4);
  iVar1 = *(int *)(param_1 * 0x44 + -0x7f6a7cd0) + *(int *)(param_1 * 0x44 + -0x7f6a7ccc) * 0x14;
  *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 2;
  *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) | 1;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(byte *)(iVar1 + 0x10) = *(byte *)(iVar1 + 0x10) & 3;
  *(short *)(iVar1 + 8) = (short)*(undefined4 *)(param_2 + 0x68);
  *(short *)(iVar1 + 10) = (short)*(undefined4 *)(param_2 + 0x48);
  *(byte *)(iVar1 + 0x11) =
       *(byte *)(iVar1 + 0x11) & 0xbf | (byte)((*(uint *)(param_2 + 0x5c) & 1) << 6);
  *(byte *)(iVar1 + 0x11) =
       *(byte *)(iVar1 + 0x11) & 0xc0 | (byte)*(undefined4 *)(param_2 + 0x60) & 0x3f;
  *(ushort *)(iVar1 + 0x12) =
       *(ushort *)(iVar1 + 0x12) & 0x1f | (ushort)(*(int *)(param_2 + 100) << 5);
  return 0xfffffffd;
}


/* 0x8051f860 */

int FUN_8051f860(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  iVar3 = param_1 * 0x44;
  iVar4 = *(int *)(iVar3 + -0x7f6a7ccc);
  iVar2 = *(int *)(iVar3 + -0x7f6a7cd0) + iVar4 * 0x14;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 8) == 0) {
    FUN_805e5050(auStack_20,0,4);
    iVar3 = FUN_80598b78(param_1,*(undefined4 *)(iVar3 + -0x7f6a7cb8),0xffffffff,iVar4,auStack_20);
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x13,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,0);
  }
  if (-1 < iVar3) {
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 0xfd;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 0xfe;
    *(undefined2 *)(iVar2 + 8) = 0;
    *(undefined2 *)(iVar2 + 10) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
    *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) & 3 | 0x84;
    *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0x7f;
    *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xbf;
    *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) & 0xc0;
    *(ushort *)(iVar2 + 0x12) = *(ushort *)(iVar2 + 0x12) & 0x1f;
    FUN_80527640(param_1,iVar4);
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x8051f9e4 */

int FUN_8051f9e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_30 [16];

  if (*(short *)(param_2 + 0x58) == 0) {
    iVar1 = -8;
    if ((*(int *)(param_1 * 0x44 + -0x7f6a7cc4) == 0) &&
       (iVar1 = FUN_8051a9d0(param_1,0,param_2), -1 < iVar1)) {
      *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc4) = 1;
      iVar1 = 0;
    }
  }
  else {
    for (piVar4 = *(int **)(param_1 * 0x44 + -0x7f6a7cc8); piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      if (*(short *)(piVar4 + 1) == *(short *)(param_2 + 0x58)) {
        FUN_8055d918(0x20,s_Route_exists_80883ff4);
        return -8;
      }
    }
    iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,*(undefined2 *)(param_2 + 0x58),auStack_30);
    if (-1 < iVar1) {
      iVar1 = FUN_80572dbc(param_1,0x1e9,auStack_30,0x14cf);
      if (iVar1 == 0) {
        FUN_8055d918(0x20,s_VLAN_does_not_exist_80884004);
        iVar1 = -4;
      }
      else {
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        FUN_8055a284(*(undefined4 *)(*piVar4 + 0x6178),0xffffffff);
        iVar1 = FUN_8051b9b0(param_1,param_2);
        if (iVar1 < 0) {
          uVar3 = *(undefined4 *)(*piVar4 + 0x6178);
        }
        else {
          FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6178));
          uVar3 = *(undefined4 *)(param_2 + 0x68);
          FUN_8055a284(*(undefined4 *)(*piVar4 + 0x100d4),0xffffffff);
          iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,*(undefined2 *)(param_2 + 0x58),auStack_30);
          if (-1 < iVar1) {
            FUN_80572de4(param_1,0x1e9,auStack_30,0x3b7,uVar3);
            iVar1 = FUN_80598b78(param_1,0x1e9,0xffffffff,*(undefined2 *)(param_2 + 0x58),auStack_30
                                );
            FUN_8055a324(*(undefined4 *)(*piVar4 + 0x100d4));
            if (iVar1 < 0) {
              FUN_8051baf0(param_1,param_2);
              return iVar1;
            }
            puVar2 = (undefined4 *)FUN_80559af0(8,s_l3_lpm_8088401c);
            if (puVar2 == (undefined4 *)0x0) {
              return -2;
            }
            *(short *)((int)puVar2 + 6) = (short)uVar3;
            *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 0x58);
            *puVar2 = *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc8);
            *(undefined4 **)(param_1 * 0x44 + -0x7f6a7cc8) = puVar2;
            return 0;
          }
          uVar3 = *(undefined4 *)(*piVar4 + 0x100d4);
        }
        FUN_8055a324(uVar3);
      }
    }
  }
  return iVar1;
}


/* 0x8051fc98 */

int FUN_8051fc98(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_38 [16];
  int local_28 [2];

  if (*(int *)(param_1 * 0x44 + -0x7f6a7cc4) != 0) {
    iVar2 = FUN_8051c528();
    if (iVar2 < 0) {
      return iVar2;
    }
    *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc4) = 0;
  }
  piVar5 = *(int **)(param_1 * 0x44 + -0x7f6a7cc8);
  if (piVar5 != (int *)0x0) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      piVar6 = (int *)*piVar5;
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0x100d4),0xffffffff);
      uVar1 = *(undefined2 *)(piVar5 + 1);
      iVar2 = FUN_80598374(param_1,0x1e9,0xffffffff,uVar1,auStack_38);
      if (iVar2 < 0) {
        uVar3 = *(undefined4 *)(*piVar4 + 0x100d4);
LAB_8051fe34:
        FUN_8055a324(uVar3);
        return iVar2;
      }
      uVar3 = FUN_80572dbc(param_1,0x1e9,auStack_38,0x3b7);
      FUN_80572de4(param_1,0x1e9,auStack_38,0x3b7,0);
      FUN_80598b78(param_1,0x1e9,0xffffffff,uVar1,auStack_38);
      FUN_8055a324(*(undefined4 *)(*piVar4 + 0x100d4));
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0x6178),0xffffffff);
      FUN_8051a644(param_1,2,uVar3,local_28);
      if ((local_28[0] == 0) && (iVar2 = FUN_8051bbdc(param_1,uVar3), iVar2 < 0)) {
        uVar3 = *(undefined4 *)(*piVar4 + 0x6178);
        goto LAB_8051fe34;
      }
      FUN_8055a324(*(undefined4 *)(*piVar4 + 0x6178));
      FUN_80559be4(piVar5);
      piVar5 = piVar6;
    } while (piVar6 != (int *)0x0);
  }
  *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc8) = 0;
  return 0;
}


/* 0x8051feb0 */

int FUN_8051feb0(int param_1,short param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 auStack_38 [16];
  int local_28 [2];

  bVar1 = false;
  if (param_2 == -1) {
    FUN_8051fc98();
  }
  if (param_2 == 0) {
    iVar4 = -7;
    if ((*(int *)(param_1 * 0x44 + -0x7f6a7cc4) != 0) && (iVar4 = FUN_8051c528(param_1), -1 < iVar4)
       ) {
      *(undefined4 *)(param_1 * 0x44 + -0x7f6a7cc4) = 0;
      iVar4 = 0;
    }
  }
  else {
    piVar6 = (int *)*(int *)(param_1 * 0x44 + -0x7f6a7cc8);
    piVar3 = (undefined4 *)0x0;
    while (piVar2 = piVar6, piVar2 != (int *)0x0) {
      if (*(short *)(piVar2 + 1) == param_2) {
        bVar1 = true;
        break;
      }
      piVar3 = piVar2;
      piVar6 = (int *)*piVar2;
    }
    if (bVar1) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar6 + 0x100d4),0xffffffff);
      iVar4 = FUN_80598374(param_1,0x1e9,0xffffffff,param_2,auStack_38);
      if (iVar4 < 0) {
        uVar5 = *(undefined4 *)(*piVar6 + 0x100d4);
      }
      else {
        uVar5 = FUN_80572dbc(param_1,0x1e9,auStack_38,0x3b7);
        FUN_80572de4(param_1,0x1e9,auStack_38,0x3b7,0);
        FUN_80598b78(param_1,0x1e9,0xffffffff,param_2,auStack_38);
        FUN_8055a324(*(undefined4 *)(*piVar6 + 0x100d4));
        FUN_8055a284(*(undefined4 *)(*piVar6 + 0x6178),0xffffffff);
        FUN_8051a644(param_1,2,uVar5,local_28);
        if ((local_28[0] != 0) || (iVar4 = FUN_8051bbdc(param_1,uVar5), -1 < iVar4)) {
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6178));
          if (piVar3 == (undefined4 *)0x0) {
            *(int *)(param_1 * 0x44 + -0x7f6a7cc8) = *piVar2;
          }
          else {
            *piVar3 = *piVar2;
          }
          FUN_80559be4(piVar2);
          return 0;
        }
        uVar5 = *(undefined4 *)(*piVar6 + 0x6178);
      }
      FUN_8055a324(uVar5);
    }
    else {
      FUN_8055d918(0x20,s_No_Per_VLAN_default_route_set_fo_80884024,param_2);
      iVar4 = -7;
    }
  }
  return iVar4;
}

