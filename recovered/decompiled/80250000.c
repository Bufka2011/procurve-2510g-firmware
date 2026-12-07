/* Ghidra pseudocode, grouped by entry address. */

/* 0x80250110 */

void FUN_80250110(void)

{
  FUN_800f4d4c(s_httpShowSocketPool_807a8f40,s_Display_HTTP_socket_pool_807a8f54);
  FUN_80162440(s_httpShowSocketPool_807a8f70,s_Display_HTTP_socket_pool_807a8f84,
               s_httpShowSocketPool_807a8fa0,FUN_802501b8);
  FUN_80162440(s_httpdatatest_807a8fb4,s_Uncompress_HTML_data_and_show_807a8fc4,
               s_httpdatatest_807a8fe4,FUN_802502e8);
  FUN_80162440(s_httpauthtest_807a8ff4,s_Send_fake_auth_done_message_807a9004,
               s_httpauthtest_807a9020,FUN_80250384);
  return;
}


/* 0x802501b8 */

void FUN_802501b8(void)

{
  short *psVar1;
  uint uVar2;

  FUN_805f2918(s_Connected_clients__807a9030);
  uVar2 = 6;
  psVar1 = (short *)0x809c7304;
  do {
    if (*(int *)(psVar1 + 2) != 0) {
      FUN_805f2918(s_SLOT__ld_FD___d_STATE___s_URI____807a9044,uVar2,(int)*psVar1,
                   s_HTTP_SOCKET_EMPTY_806a3e20 + *(int *)(psVar1 + 2) * 0x1e,
                   *(undefined4 *)(*(int *)(psVar1 + 6) + 0x24));
    }
    uVar2 = uVar2 + 1;
    psVar1 = psVar1 + 0x14;
  } while (uVar2 < 0x16);
  uVar2 = 0x17;
  FUN_805f2918(s_Connected_sockets_to_stack_clien_807a9068);
  psVar1 = (short *)0x809c75ac;
  do {
    if (*(int *)(psVar1 + 2) != 0) {
      FUN_805f2918(s_SLOT__ld_FD___d_STATE___s_URI____807a9090,uVar2,(int)*psVar1,
                   s_HTTP_SOCKET_EMPTY_806a3e20 + *(int *)(psVar1 + 2) * 0x1e,
                   *(undefined4 *)(*(int *)(psVar1 + 6) + 0x24));
    }
    uVar2 = uVar2 + 1;
    psVar1 = psVar1 + 0x14;
  } while (uVar2 < 0x35);
  return;
}


/* 0x802502e8 */

void FUN_802502e8(void)

{
  int iVar1;
  undefined *puVar2;
  undefined **ppuVar3;

  ppuVar3 = &PTR_s__webauth_statusprocess_8080e7c0;
  puVar2 = PTR_s__webauth_statusprocess_8080e7c0;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      return;
    }
    iVar1 = FUN_8024f604(*ppuVar3);
    if (iVar1 == 0) break;
    puVar2 = *ppuVar3;
    ppuVar3 = ppuVar3 + 5;
    FUN_805f2918(s_uri___s_html___s_807a90c0,puVar2,*(undefined4 *)(iVar1 + 0xc));
    FUN_8024f6c4(iVar1);
    puVar2 = *ppuVar3;
  }
  FUN_805f2918(s_bad_uri__s_807a90b4,*ppuVar3);
  return;
}


/* 0x80250384 */

void FUN_80250384(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;

  bVar2 = false;
  bVar3 = false;
  if (DAT_807a90d4 == 0) {
    DAT_807a90d4 = FUN_800effe8(s_HttpCtrl_807a90d8);
  }
  piVar7 = (int *)(param_3 + 4);
  if (*piVar7 != 0) {
    if (*(char *)*piVar7 == '?') {
LAB_802503f0:
      FUN_805f2918(s_Usage____s__send_auth_success_me_807a90e4);
      FUN_805f2918(s___r__send_auth_reject_message_807a910c);
      return;
    }
    cVar1 = *(char *)*piVar7;
    while (cVar1 == '-') {
      if (*(char *)(*piVar7 + 1) == 'r') {
        bVar3 = true;
      }
      else {
        bVar2 = true;
        if (*(char *)(*piVar7 + 1) != 's') {
          FUN_805f2918(s_invalid_parameter_807a9134);
          goto LAB_802503f0;
        }
      }
      piVar7 = piVar7 + 1;
      cVar1 = *(char *)*piVar7;
    }
  }
  iVar4 = FUN_800e8c6c(1,1);
  *(undefined4 *)(iVar4 + 0x38) = 0x330003;
  FUN_800ecd04(iVar4,3);
  if (bVar2) {
    puVar5 = (undefined4 *)FUN_800ecd24(iVar4,4,4);
    uVar6 = 1;
  }
  else {
    if (!bVar3) goto LAB_802504dc;
    puVar5 = (undefined4 *)FUN_800ecd24(iVar4,4,4);
    uVar6 = 4;
  }
  *puVar5 = uVar6;
LAB_802504dc:
  puVar5 = (undefined4 *)FUN_800ecd24(iVar4,1,4);
  *puVar5 = 1;
  puVar5 = (undefined4 *)FUN_800ecd24(iVar4,3,4);
  *puVar5 = 1;
  if ((bool)(bVar2 | bVar3)) {
    FUN_800f067c(DAT_807a90d4,iVar4,0xffffffff);
  }
  else {
    FUN_800e8ac4(iVar4,iVar4);
  }
  return;
}


/* 0x80250560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80250560(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_a0 [64];
  undefined1 local_60 [72];

  FUN_80621c94(_DAT_8091d594,0xffffffff);
  FUN_805e5050(0x809cd140,0,0x33);
  FUN_805e5050(0x809ccfa0,0,0x33);
  iVar1 = FUN_805e5520(0x80992068,&DAT_807a9158,4);
  if (iVar1 == 0) {
    FUN_805e5570(auStack_a0,&DAT_80992170,0x40);
    local_60[0] = 0;
    uVar2 = FUN_805e5490(auStack_a0);
    uVar3 = uVar2 + 1 & 0xffff;
    auStack_a0[uVar2 & 0xffff] = 0x3a;
    FUN_805e5570(auStack_a0 + uVar3,&DAT_809920f0,0x40);
    local_60[uVar3] = 0;
    FUN_80234304(auStack_a0,0x809ccfa0);
  }
  iVar1 = FUN_805e5520(0x80992054,&DAT_807a915c,4);
  if (iVar1 == 0) {
    FUN_805e5570(auStack_a0,&DAT_80992130,0x40);
    local_60[0] = 0;
    uVar2 = FUN_805e5490(auStack_a0);
    uVar3 = uVar2 + 1 & 0xffff;
    auStack_a0[uVar2 & 0xffff] = 0x3a;
    FUN_805e5570(auStack_a0 + uVar3,&DAT_809920b0,0x40);
    local_60[uVar3] = 0;
    FUN_80234304(auStack_a0,0x809cd140);
  }
  FUN_80621a38(_DAT_8091d594);
  FUN_8024bfe4();
  return;
}


/* 0x80250704 */

bool FUN_80250704(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 auStack_e8 [200];

  bVar3 = false;
  FUN_805e5050(auStack_e8,0,0xc2);
  FUN_805e5050(param_2,0,param_3);
  FUN_805e5050(param_4,0,param_5);
  uVar1 = FUN_805e5490(param_1);
  if (0xc1 < uVar1) {
    *(undefined1 *)(param_1 + 0xc2) = 0;
  }
  FUN_802344ec(param_1,auStack_e8);
  puVar2 = (undefined1 *)FUN_805e50d0(auStack_e8,0x3a);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    uVar1 = FUN_804087d0(param_4,puVar2 + 1,param_5);
    bVar3 = param_5 - 1U < uVar1;
  }
  uVar1 = FUN_804087d0(param_2,auStack_e8,param_3);
  if (param_3 - 1U < uVar1) {
    bVar3 = true;
  }
  return bVar3;
}


/* 0x80250814 */

void FUN_80250814(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80271700(3,1,0);
  if (param_1 == 5) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x4c) = 1;
    return;
  }
  if (param_1 != 4) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 0;
    goto LAB_802508e4;
  }
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
  iVar2 = FUN_805e5520(0x80992054,&DAT_807a9160,4);
  if (iVar2 == 0) {
LAB_802508b0:
    if (iVar1 != 3) {
      return;
    }
  }
  else if (iVar1 != 3) {
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x4c) = 1;
    goto LAB_802508b0;
  }
  if (*(int *)(*(int *)(*(int *)(param_2 + 0xc0) + 8) + 0x10) != 1) {
    return;
  }
LAB_802508e4:
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x4c) = 0;
  return;
}


/* 0x80250908 */

int FUN_80250908(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (DAT_807a9150 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = 1;
  if (*(int *)(iVar2 + 0x10) == 2) {
    uVar4 = 5;
  }
  else {
    uVar3 = 0;
    if (*(int *)(iVar2 + 0x10) != 1) {
      iVar1 = 0;
      if (*(int *)(iVar2 + 0x10) == 3) {
        return 2;
      }
      goto LAB_80250998;
    }
    uVar4 = 4;
  }
  iVar1 = FUN_80271700(3,uVar3,0);
LAB_80250998:
  if (iVar1 == 1) {
    iVar2 = FUN_80250a18(param_1);
  }
  else {
    if ((iVar1 == 0) || (iVar1 != 3)) {
      return 0;
    }
    iVar2 = FUN_80250d98(param_1,uVar4);
  }
  if (iVar2 == 2) {
    FUN_80250814(uVar4,param_1);
  }
  return iVar2;
}


/* 0x80250a18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80250a18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc0);
  iVar4 = *(int *)(param_1 + 0x10);
  FUN_80621c94(_DAT_8091d594,0xffffffff);
  FUN_805e5050(0x809cc360,0,0x41);
  FUN_805e5050(&DAT_809ccf50,0,0x41);
  FUN_805e5050(0x809ccf00,0,0x41);
  FUN_805e5050(&DAT_809cf2c0,0,0x41);
  iVar1 = FUN_805e5520(0x80992068,&DAT_807a9164,4);
  if (iVar1 == 0) {
    FUN_805e5570(0x809cc360,&DAT_80992170,0x40);
    DAT_809cc3a0 = 0;
    FUN_805e5570(&DAT_809ccf50,&DAT_809920f0,0x40);
    DAT_809ccf90 = 0;
  }
  iVar1 = FUN_805e5520(0x80992054,&DAT_807a9168,4);
  if (iVar1 == 0) {
    FUN_805e5570(0x809ccf00,&DAT_80992130,0x40);
    DAT_809ccf40 = 0;
    FUN_805e5570(&DAT_809cf2c0,&DAT_809920b0,0x40);
    DAT_809cf300 = 0;
  }
  FUN_80621a38(_DAT_8091d594);
  if ((DAT_809cf2c0 == '\0') && (DAT_809ccf50 == '\0')) {
    if (*(int *)(*(int *)(iVar3 + 8) + 0x10) != 1) {
LAB_80250d38:
      iVar1 = *(int *)(param_1 + 0x40);
LAB_80250d3c:
      *(undefined4 *)(iVar1 + 0x48) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 1;
      return 2;
    }
    if (*(int *)(iVar4 + 0x10) != 2) {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
      iVar1 = *(int *)(param_1 + 0x40);
      uVar2 = 2;
      goto LAB_80250d64;
    }
  }
  else if (*(int *)(iVar4 + 0x10) == 2) {
    if (((*(int *)(*(int *)(iVar3 + 8) + 0x10) == 2) &&
        (iVar1 = thunk_FUN_805e5124(0x809ccf00,*(int *)(param_1 + 0x40) + 0x50), iVar1 == 0)) &&
       (iVar1 = thunk_FUN_805e5124(&DAT_809cf2c0,*(int *)(param_1 + 0x40) + 0x91), iVar1 == 0)) {
      iVar1 = *(int *)(param_1 + 0x40);
      goto LAB_80250d3c;
    }
  }
  else {
    iVar1 = thunk_FUN_805e5124(0x809cc360,*(int *)(param_1 + 0x40) + 0x50);
    if ((iVar1 == 0) &&
       (iVar1 = thunk_FUN_805e5124(&DAT_809ccf50,*(int *)(param_1 + 0x40) + 0x91), iVar1 == 0)) {
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
      iVar1 = FUN_805e5520(0x80992054,&DAT_807a916c,4);
      if ((iVar1 == 0) &&
         ((iVar1 = thunk_FUN_805e5124(0x809cc360,0x809ccf00), iVar1 != 0 ||
          (iVar1 = thunk_FUN_805e5124(&DAT_809ccf50,&DAT_809cf2c0), iVar1 != 0)))) {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 0;
        return 2;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 1;
      return 2;
    }
    iVar1 = FUN_805e5520(0x80992054,&DAT_807a9170,4);
    if (((iVar1 == 0) &&
        (iVar1 = thunk_FUN_805e5124(0x809ccf00,*(int *)(param_1 + 0x40) + 0x50), iVar1 == 0)) &&
       (iVar1 = thunk_FUN_805e5124(&DAT_809cf2c0,*(int *)(param_1 + 0x40) + 0x91), iVar1 == 0)) {
      if (*(int *)(*(int *)(iVar3 + 8) + 0x10) == 1) {
        return 0;
      }
      goto LAB_80250d38;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 0;
  iVar1 = *(int *)(param_1 + 0x40);
  uVar2 = 0;
LAB_80250d64:
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  return uVar2;
}


/* 0x80250d98 */

undefined4 FUN_80250d98(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_80251044(param_1,0);
  uVar1 = uVar1 & 0xff;
  if (uVar1 < 0x10) {
    iVar4 = uVar1 * 0x98;
    if (*(int *)(iVar4 + -0x7f6c5c40) != 0) {
      if (*(int *)(iVar4 + -0x7f6c5c40) == 2) {
        uVar2 = FUN_800eee08(2);
        *(undefined4 *)(iVar4 + -0x7f6c5bac) = uVar2;
        if ((param_2 <= *(uint *)(iVar4 + -0x7f6c5c3c)) || (iVar4 = FUN_80271700(3,1,1), iVar4 != 0)
           ) {
          uVar2 = FUN_80250a18(param_1);
          return uVar2;
        }
        goto LAB_80250f8c;
      }
LAB_80250ed4:
      iVar4 = uVar1 * 0x98;
      if (*(int *)(iVar4 + -0x7f6c5c40) == 1) {
        iVar3 = FUN_80250fc4(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10));
        if (iVar3 != 0) {
          if (*(int *)(iVar4 + -0x7f6c5c3c) == 3) {
            *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 1;
            return 2;
          }
          if (*(int *)(iVar4 + -0x7f6c5c3c) == 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
            *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 0;
            return 2;
          }
          return 2;
        }
        if (*(int *)(iVar4 + -0x7f6c5c3c) == 1) {
          uVar2 = FUN_80251138(param_1,param_2,uVar1);
          return uVar2;
        }
      }
LAB_80250f8c:
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 0;
      return 0;
    }
    if (*(uint *)(iVar4 + -0x7f6c5c3c) < param_2) {
      uVar1 = FUN_80251044(param_1,uVar1 + 1 & 0xff);
      uVar1 = uVar1 & 0xff;
      if (0xf < uVar1) goto LAB_80250e64;
      if (*(int *)(uVar1 * 0x98 + -0x7f6c5c40) != 0) goto LAB_80250ed4;
    }
    FUN_802512c8(param_1,uVar1);
    uVar2 = 1;
  }
  else {
LAB_80250e64:
    uVar2 = FUN_80251138(param_1,param_2,0x11);
  }
  return uVar2;
}


/* 0x80250fc4 */

undefined4 FUN_80250fc4(uint param_1,int param_2)

{
  if (param_2 == 2) {
    if (*(int *)((param_1 & 0xff) * 0x98 + -0x7f6c5c3c) != 3) {
      return 0;
    }
  }
  else if (param_2 != 3) {
    if (*(int *)((param_1 & 0xff) * 0x98 + -0x7f6c5c3c) == 0) {
      return 0;
    }
    return 1;
  }
  return 1;
}


/* 0x80251044 */

byte FUN_80251044(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  while( true ) {
    if (0xf < param_2) {
      return param_2;
    }
    iVar3 = (uint)param_2 * 0x98;
    if (((*(int *)(iVar3 + -0x7f6c5c40) != 3) &&
        (iVar1 = thunk_FUN_805e5124(iVar3 + -0x7f6c5c38,*(int *)(param_1 + 0x40) + 0x50), iVar1 == 0
        )) && (iVar1 = thunk_FUN_805e5124(iVar3 + -0x7f6c5bf7,*(int *)(param_1 + 0x40) + 0x91),
              iVar1 == 0)) break;
    param_2 = param_2 + 1;
  }
  uVar2 = FUN_800eee08(2);
  *(undefined4 *)(iVar3 + -0x7f6c5bac) = uVar2;
  return param_2;
}


/* 0x80251138 */

undefined4 FUN_80251138(int param_1,int param_2,byte param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_805e5490(*(int *)(param_1 + 0x40) + 0x50);
  if (uVar1 < 0x41) {
    uVar1 = FUN_805e5490(*(int *)(param_1 + 0x40) + 0x91);
    if (uVar1 < 0x41) {
      if (param_3 == 0x11) {
        param_3 = FUN_80251a48(param_1);
        if (0xf < param_3) goto LAB_802511b8;
        iVar3 = (uint)param_3 * 0x98;
        FUN_805e5570(iVar3 + -0x7f6c5c38,*(int *)(param_1 + 0x40) + 0x50,0x40);
        FUN_805e5570(iVar3 + -0x7f6c5bf7,*(int *)(param_1 + 0x40) + 0x91,0x40);
        *(undefined1 *)(iVar3 + -0x7f6c5bf8) = 0;
        *(undefined1 *)(iVar3 + -0x7f6c5bb7) = 0;
      }
      uVar1 = (uint)param_3;
      FUN_802512c8(param_1,uVar1);
      iVar3 = uVar1 * 0x98;
      *(int *)(iVar3 + -0x7f6c5c3c) = param_2;
      *(undefined4 *)(iVar3 + -0x7f6c5c40) = 0;
      uVar2 = FUN_8027092c(uVar1,3,param_2 == 5,*(int *)(param_1 + 0x40) + 0x50,
                           *(int *)(param_1 + 0x40) + 0x91);
      *(undefined4 *)(iVar3 + -0x7f6c5bb0) = uVar2;
      return 1;
    }
  }
LAB_802511b8:
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x4c) = 0;
  return 0;
}


/* 0x802512c8 */

void FUN_802512c8(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = (param_2 & 0xff) * 0x98;
  if (*(int *)(iVar4 + -0x7f6c5bb4) == 0) {
    iVar1 = FUN_800e936c(DAT_807a9154);
    *(int *)(iVar4 + -0x7f6c5bb4) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    **(undefined4 **)(iVar4 + -0x7f6c5bb4) = param_1;
    *(undefined4 *)(*(int *)(iVar4 + -0x7f6c5bb4) + 4) = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_800e936c(DAT_807a9154);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar2[1] = *(undefined4 *)(iVar4 + -0x7f6c5bb4);
    *puVar2 = param_1;
    *(undefined4 **)(iVar4 + -0x7f6c5bb4) = puVar2;
  }
  uVar3 = FUN_800eee08(2);
  *(undefined4 *)((param_2 & 0xff) * 0x98 + -0x7f6c5bac) = uVar3;
  return;
}


/* 0x802513dc */

void FUN_802513dc(void)

{
  uint uVar1;
  byte bVar2;

  DAT_807a9154 = FUN_800ea738(8,0x10,0x20,9,s_httpNodeMemStruct_807a9174);
  if (DAT_807a9154 == 0) {
    FUN_800edcbc(s_http_auth_c_807a9188,0x455,0x102,PTR_s_internal_error_8072c904);
  }
  bVar2 = 0;
  uVar1 = 0;
  while( true ) {
    FUN_80251980(uVar1);
    *(undefined4 *)(uVar1 * 0x98 + -0x7f6c5bb4) = 0;
    bVar2 = bVar2 + 1;
    if (0xf < bVar2) break;
    uVar1 = (uint)bVar2;
  }
  DAT_8093ad40 = 0;
  DAT_807a9150 = 1;
  return;
}


/* 0x802514a8 */

void FUN_802514a8(int param_1)

{
  FUN_802514dc(*(undefined4 *)(param_1 + 4),*(uint *)(param_1 + 0xc) & 0xff,
               *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x802514dc */

void FUN_802514dc(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if ((((param_2 & 0xff) < 0x10) &&
      (iVar1 = (param_2 & 0xff) * 0x98, *(int *)(iVar1 + -0x7f6c5c40) == 0)) &&
     (*(int *)(iVar1 + -0x7f6c5bb0) == param_4)) {
    if (param_1 == 0x330003) {
      *(undefined4 *)(iVar1 + -0x7f6c5c40) = 1;
      if (param_3 == 4) {
        *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 0;
      }
      else if (param_3 == 2) {
        if (*(int *)(iVar1 + -0x7f6c5c3c) == 5) {
          *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 2;
        }
        else if (*(int *)(iVar1 + -0x7f6c5c3c) == 4) {
          *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 1;
        }
      }
      else if (param_3 == 1) {
        *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 3;
      }
    }
    else {
      if (param_1 != 0x330002) {
        return;
      }
      *(undefined4 *)(iVar1 + -0x7f6c5c40) = 2;
    }
    piVar3 = *(int **)((param_2 & 0xff) * 0x98 + -0x7f6c5bb4);
    if (piVar3 != (int *)0x0) {
      do {
        if (*piVar3 != 0) {
          if (*(int *)(*piVar3 + 0x38) != 0) {
            iVar1 = FUN_80250908(*piVar3);
            if (iVar1 == 1) {
              return;
            }
            if (iVar1 == 0) {
              FUN_8024f6c4(*(undefined4 *)(*piVar3 + 0x10));
              *(undefined4 *)(*piVar3 + 0x10) = 0;
              FUN_8024e570(*piVar3);
            }
            else if (iVar1 == 2) {
              FUN_8024ef2c(*piVar3);
            }
            else {
              FUN_8024f6c4(*(undefined4 *)(*piVar3 + 0x10));
              *(undefined4 *)(*piVar3 + 0x10) = 0;
              FUN_8024e318(*piVar3,s_HTTP_1_1_404_Not_found_Server__e_806a3afc);
            }
          }
          if ((*(int *)(*piVar3 + 0xc0) != 0) &&
             (iVar1 = *(int *)(*piVar3 + 0xc0), *(int *)(iVar1 + 4) == 3)) {
            *(undefined4 *)(iVar1 + 4) = 4;
            FUN_8024f0ac(*(undefined4 *)(*piVar3 + 0xc0));
          }
        }
        piVar2 = (int *)piVar3[1];
        FUN_800e9628(piVar3,DAT_807a9154);
        piVar3 = piVar2;
      } while (piVar2 != (int *)0x0);
      *(undefined4 *)((param_2 & 0xff) * 0x98 + -0x7f6c5bb4) = 0;
    }
  }
  return;
}


/* 0x80251778 */

void FUN_80251778(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;

  bVar7 = 0;
  uVar8 = 0;
  bVar9 = 0x11;
  bVar1 = DAT_8093ad40 == 0x11;
  uVar3 = FUN_800eee08(2);
  if (uVar3 < 0x12d) {
    uVar3 = 0;
  }
  else {
    uVar3 = uVar3 - 300;
  }
  uVar5 = 0;
  iVar4 = 0;
  do {
    iVar4 = (iVar4 * 4 + uVar5 * 3) * 8;
    if (*(int *)(iVar4 + -0x7f6c5c40) == 3) {
      if (bVar1) {
LAB_8025190c:
        bVar1 = false;
        DAT_8093ad40 = bVar7;
      }
    }
    else {
      uVar5 = *(uint *)(iVar4 + -0x7f6c5bac);
      bVar2 = false;
      if (uVar5 < uVar3) {
        bVar2 = true;
      }
      else {
        if (!bVar1) goto LAB_8025191c;
        if ((*(int *)(iVar4 + -0x7f6c5bb4) == 0) && ((uVar8 == 0 || (uVar5 < uVar8)))) {
          uVar8 = uVar5;
          bVar9 = bVar7;
        }
      }
      if (bVar2) {
        iVar4 = *(int *)((uint)bVar7 * 0x98 + -0x7f6c5bb4);
        while (iVar4 != 0) {
          iVar6 = *(int *)(iVar4 + 4);
          FUN_800e9628(iVar4,DAT_807a9154);
          iVar4 = iVar6;
        }
        *(undefined4 *)((uint)bVar7 * 0x98 + -0x7f6c5bb4) = 0;
        FUN_80251980();
        if (DAT_8093ad40 == 0x11) goto LAB_8025190c;
      }
    }
LAB_8025191c:
    bVar7 = bVar7 + 1;
    uVar5 = (uint)bVar7;
    iVar4 = uVar5 << 2;
    if (0xf < uVar5) {
      if ((bVar1) && (bVar9 != 0x11)) {
        FUN_80251980();
        DAT_8093ad40 = bVar9;
      }
      return;
    }
  } while( true );
}


/* 0x80251980 */

void FUN_80251980(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xff) * 0x98;
  *(undefined4 *)(iVar1 + -0x7f6c5c40) = 3;
  *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 0;
  FUN_805e5050(iVar1 + -0x7f6c5c38,0,0x41);
  FUN_805e5050(iVar1 + -0x7f6c5bf7,0,0x41);
  *(undefined4 *)(iVar1 + -0x7f6c5bb0) = 0;
  *(undefined4 *)(iVar1 + -0x7f6c5bac) = 0;
  if (*(int *)(iVar1 + -0x7f6c5bb4) != 0) {
    *(undefined4 *)(iVar1 + -0x7f6c5c40) = 1;
    FUN_80251778();
  }
  return;
}


/* 0x80251a48 */

char FUN_80251a48(void)

{
  char cVar1;

  if (DAT_8093ad40 == '\x11') {
    FUN_80251778();
  }
  cVar1 = DAT_8093ad40;
  DAT_8093ad40 = 0x11;
  return cVar1;
}


/* 0x80251a8c */

void FUN_80251a8c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = -0x7f6c5bf7;
  iVar2 = -0x7f6c5c38;
  iVar1 = 0;
  do {
    *(undefined4 *)(iVar1 + -0x7f6c5c40) = 3;
    *(undefined4 *)(iVar1 + -0x7f6c5c3c) = 0;
    FUN_805e5050(iVar2,0,0x41);
    FUN_805e5050(iVar3,0,0x41);
    iVar3 = iVar3 + 0x98;
    iVar2 = iVar2 + 0x98;
    *(undefined4 *)(iVar1 + -0x7f6c5bb0) = 0;
    *(undefined4 *)(iVar1 + -0x7f6c5bac) = 0;
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0x98;
  } while (iVar4 < 0x10);
  return;
}


/* 0x80251b50 */

void FUN_80251b50(int param_1)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;

  if (param_1 != 0) {
    bVar3 = 0;
    uVar1 = 0;
    while( true ) {
      for (piVar2 = *(int **)(uVar1 * 0x98 + -0x7f6c5bb4); piVar2 != (int *)0x0;
          piVar2 = (int *)piVar2[1]) {
        if (*piVar2 == param_1) {
          *piVar2 = 0;
        }
      }
      bVar3 = bVar3 + 1;
      if (0xf < bVar3) break;
      uVar1 = (uint)bVar3;
    }
  }
  return;
}


/* 0x80251bc0 */

undefined4 FUN_80251bc0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1[0x14] == 0) {
    iVar1 = FUN_804053d4(*param_1,s_Content_Type__807a939c);
    if (iVar1 == 0) {
      param_1[0x14] = 0;
    }
    else {
      iVar2 = FUN_804053d4(iVar1,s_multipart_form_data_807a93d0);
      uVar3 = 2;
      if (iVar2 == 0) {
        iVar1 = FUN_804053d4(iVar1,s_application_x_www_form_urlencode_807a93ac);
        uVar3 = 1;
        if (iVar1 == 0) {
          param_1[0x14] = 0;
          goto LAB_80251c4c;
        }
      }
      param_1[0x14] = uVar3;
    }
  }
LAB_80251c4c:
  return param_1[0x14];
}


/* 0x80251c68 */

undefined4 FUN_80251c68(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  *(undefined1 *)(param_1 + 0x15) = 0xd;
  *(undefined1 *)((int)param_1 + 0x55) = 10;
  *(undefined1 *)((int)param_1 + 0x56) = 0x2d;
  *(undefined1 *)((int)param_1 + 0x57) = 0x2d;
  *(undefined1 *)(param_1 + 0x16) = 0;
  iVar2 = FUN_804053d4(*param_1,s_boundary_807a93e4);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar4 = FUN_805e5710(iVar2,&DAT_807a9318);
    uVar3 = 0;
    if (iVar4 != 0) {
      iVar5 = FUN_805e5490(s_boundary_807a93e4);
      pcVar6 = (char *)(iVar2 + iVar5);
      cVar1 = *pcVar6;
      while (cVar1 == '=') {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      FUN_805e4eb0(param_1 + 0x16,pcVar6,iVar4 - (int)pcVar6);
      *(undefined1 *)((int)param_1 + (iVar4 - (int)pcVar6) + 0x58) = 0;
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x80251d54 */

bool FUN_80251d54(ushort *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_20 [2];

  puVar7 = *(undefined4 **)(param_1 + 6);
  local_20[0] = *puVar7;
  uVar2 = FUN_8025229c(local_20,puVar7);
  puVar7[8] = uVar2;
  uVar2 = FUN_802520dc(local_20,puVar7);
  puVar7[9] = uVar2;
  iVar8 = 0;
  if (puVar7[9] == 0) {
    return false;
  }
  uVar2 = FUN_80251ff4(local_20,puVar7);
  puVar7[10] = uVar2;
  iVar3 = FUN_80252314(local_20,param_1);
  if (iVar3 == 0) {
    return false;
  }
  if (puVar7 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    if (puVar7 != (undefined4 *)0xffffff54) {
      uVar4 = puVar7[0x2b] & 0x200;
    }
  }
  if (uVar4 != 0) {
    return false;
  }
  FUN_805e5570(puVar7 + 0xb,iVar3,8);
  *(undefined1 *)(puVar7 + 0xd) = 0;
  uVar2 = FUN_8025276c(local_20[0]);
  puVar7[0xf] = uVar2;
  puVar7[0x11] = local_20[0];
  uVar2 = FUN_8025297c();
  puVar7[0xe] = uVar2;
  iVar3 = FUN_8025286c(local_20[0]);
  iVar5 = thunk_FUN_805e5124(puVar7[9],s__configuration_device_viewf_html_807a9b00);
  if ((iVar5 == 0) && (iVar3 == 0)) {
    puVar7[0x31] = 1;
  }
  else {
    puVar7[0x31] = 0;
  }
  FUN_805f84f8(iVar3);
  if (puVar7 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    if (puVar7 != (undefined4 *)0xffffff54) {
      uVar4 = puVar7[0x2b] & 0x800;
    }
  }
  if (uVar4 != 0) {
    iVar3 = FUN_805e5710(local_20[0],s_Connection__807a9358);
    if ((iVar3 == 0) || (iVar3 = FUN_805e5710(iVar3,s_close_807a9374), iVar3 == 0)) {
      if (puVar7 == (undefined4 *)0x0) goto LAB_80251f18;
      puVar7[0x2b] = puVar7[0x2b] | 0x80;
      uVar4 = puVar7[0x2b];
      uVar6 = 0xfffffeff;
    }
    else {
      if (puVar7 == (undefined4 *)0x0) goto LAB_80251f18;
      puVar7[0x2b] = puVar7[0x2b] | 0x100;
      uVar4 = puVar7[0x2b];
      uVar6 = 0xffffff7f;
    }
    puVar7[0x2b] = uVar4 & uVar6;
  }
LAB_80251f18:
  bVar1 = false;
  if ((*(int *)(param_1 + 0xc) == 4) || (*(int *)(param_1 + 0xc) == 5)) {
    bVar1 = true;
  }
  if (!bVar1) {
    iVar8 = FUN_8024ad90(puVar7[9],param_1);
  }
  if (iVar8 == 0) {
    iVar8 = FUN_8024e9b0(puVar7[9],param_1);
    if (iVar8 == 0) {
      param_1[2] = 0;
      param_1[3] = 3;
    }
    else {
      if (puVar7 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        if (puVar7 != (undefined4 *)0xffffff54) {
          uVar4 = puVar7[0x2b] & 4;
        }
      }
      if (uVar4 != 0) {
        return true;
      }
      param_1[2] = 0;
      param_1[3] = 4;
      FUN_8024ef2c(puVar7);
      FUN_8024f0ac(param_1);
    }
  }
  return 0 < (int)((uint)*param_1 << 0x10);
}


/* 0x80251ff4 */

undefined4 FUN_80251ff4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 != -0xac) {
      uVar1 = *(uint *)(param_2 + 0xac) & 1;
    }
  }
  if (uVar1 == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (param_2 != -0xac) {
        uVar1 = *(uint *)(param_2 + 0xac) & 4;
      }
    }
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0xa4);
    }
  }
  else {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (param_2 != -0xac) {
        uVar1 = *(uint *)(param_2 + 0xac) & 0x40;
      }
    }
    uVar3 = 0;
    if (uVar1 != 0) {
      puVar2 = (undefined1 *)thunk_FUN_805e5660(uVar4,&DAT_807a9b24);
      uVar3 = 0;
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
        *param_1 = puVar2 + 1;
        uVar3 = uVar4;
      }
    }
  }
  return uVar3;
}


/* 0x802520dc */

char * FUN_802520dc(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar4 = (char *)*param_1;
  pcVar1 = (char *)thunk_FUN_805e5660(pcVar4,&DAT_807a9b28);
  pcVar3 = (char *)0x0;
  if (pcVar1 != (char *)0x0 && pcVar1 != pcVar4) {
    if (*pcVar1 == '?') {
      if (param_2 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        if (param_2 != -0xac) {
          uVar2 = *(uint *)(param_2 + 0xac) & 1;
        }
      }
      if (uVar2 == 0) {
        return (char *)0x0;
      }
      if (param_2 != 0) {
        *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) | 0x40;
      }
    }
    *pcVar1 = '\0';
    *param_1 = pcVar1 + 1;
    pcVar3 = pcVar4;
  }
  return pcVar3;
}


/* 0x802521a0 */

undefined4 FUN_802521a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_805e50d0(param_1,0x20);
  uVar2 = 6;
  if (iVar1 != 0 && iVar1 != param_1) {
    if ((param_1 == iVar1 + -3) && (iVar3 = FUN_805e5520(&DAT_807a9324,param_1,3), iVar3 == 0)) {
      if (param_2 == 0) {
        uVar2 = 1;
      }
      else {
        *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xffffffdf;
        *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) | 1;
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 6;
      if (param_1 == iVar1 + -4) {
        iVar1 = FUN_805e5520(&DAT_807a932c,param_1,4);
        if (iVar1 == 0) {
          if (param_2 == 0) {
            uVar2 = 3;
          }
          else {
            *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xffffffdf;
            *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) | 4;
            uVar2 = 3;
          }
        }
        else {
          uVar2 = 6;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8025229c */

undefined4 FUN_8025229c(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 != -0xac) {
      uVar1 = *(uint *)(param_2 + 0xac) & 0x20;
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    puVar2 = (undefined1 *)FUN_805e50d0(uVar4,0x20);
    *puVar2 = 0;
    *param_1 = puVar2 + 1;
    uVar3 = uVar4;
  }
  return uVar3;
}


/* 0x80252314 */

undefined1 * FUN_80252314(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;

  iVar5 = *(int *)(param_2 + 0xc);
  puVar6 = (undefined1 *)*param_1;
  puVar1 = (undefined1 *)thunk_FUN_805e5660(puVar6,&DAT_807a9b2c);
  puVar4 = (undefined1 *)0x0;
  if (puVar1 != (undefined1 *)0x0 && puVar1 != puVar6) {
    *puVar1 = 0;
    *param_1 = puVar1 + 1;
    iVar2 = thunk_FUN_805e5124(s_HTTP_1_0_807a9300,puVar6);
    if (iVar2 == 0) {
      if (iVar5 == 0) {
        return puVar6;
      }
      *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffffdff;
      uVar3 = *(uint *)(iVar5 + 0xac) | 0x400;
    }
    else {
      iVar2 = thunk_FUN_805e5124(s_HTTP_1_1_807a930c,puVar6);
      if (iVar2 == 0) {
        if ((*(int *)(param_2 + 0x18) == 4) || (*(int *)(param_2 + 0x18) == 5)) {
          if (iVar5 == 0) {
            return puVar6;
          }
          *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffffdff;
          uVar3 = *(uint *)(iVar5 + 0xac) | 0x400;
        }
        else {
          if (iVar5 == 0) {
            return puVar6;
          }
          *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffffdff;
          uVar3 = *(uint *)(iVar5 + 0xac) | 0x800;
        }
      }
      else {
        if (iVar5 == 0) {
          return puVar6;
        }
        *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffffbff;
        *(uint *)(iVar5 + 0xac) = *(uint *)(iVar5 + 0xac) & 0xfffff7ff;
        uVar3 = *(uint *)(iVar5 + 0xac) | 0x200;
      }
    }
    *(uint *)(iVar5 + 0xac) = uVar3;
    puVar4 = puVar6;
  }
  return puVar4;
}


/* 0x8025248c */

undefined4 FUN_8025248c(undefined4 *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_28 [16];

  uVar2 = FUN_804053d4(*param_1,s_Content_Length__807a9344);
  if (((uVar2 != 0 && uVar2 != param_2) &&
      (uVar3 = FUN_805e5710(uVar2,&DAT_807a9318), uVar3 != 0 && uVar3 <= param_2)) &&
     (uVar3 != uVar2)) {
    iVar4 = FUN_805e5490(s_Content_Length__807a9344);
    pcVar5 = (char *)(uVar2 + iVar4);
    cVar1 = *pcVar5;
    while (cVar1 == ' ') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
    iVar4 = uVar3 - (int)pcVar5;
    if (iVar4 < 10) {
      FUN_805e5570(auStack_28,pcVar5,iVar4);
      auStack_28[iVar4] = 0;
      iVar4 = FUN_805e34d0();
      if (0 < iVar4) {
        param_1[0x2a] = iVar4;
        param_1[0x29] = param_2 + 4;
        return 1;
      }
    }
  }
  return 0;
}


/* 0x802525b8 */

undefined4 FUN_802525b8(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  iVar2 = FUN_805e5710(*(undefined4 *)(param_1 + 0x44),s_Host__807a9394);
  uVar3 = 0;
  if (iVar2 != 0) {
    iVar4 = FUN_805e5710(iVar2,&DAT_807a9318);
    uVar3 = 0;
    if (iVar4 != 0 && iVar2 != iVar4) {
      iVar5 = FUN_805e5490(s_Host__807a9394);
      pcVar6 = (char *)(iVar2 + iVar5);
      cVar1 = *pcVar6;
      while (cVar1 == ' ') {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      FUN_805e54c0(param_2,pcVar6,iVar4 - (int)pcVar6);
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x80252688 */

undefined1 * FUN_80252688(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  DAT_807a9b30 = 0;
  if (*(int *)(*(int *)(param_1 + 0xc0) + 0x18) == 5) {
    uVar1 = FUN_805e5490(s_https____807a9bc0);
    pcVar4 = s_https____807a9bcc;
  }
  else {
    uVar1 = FUN_805e5490(s_http____807a9bb0);
    pcVar4 = s_http____807a9bb8;
  }
  FUN_805e54c0(&DAT_807a9b30,pcVar4,uVar1);
  FUN_802525b8(param_1,&DAT_807a9b30);
  iVar2 = FUN_805e5490(&DAT_807a9b30);
  iVar3 = FUN_805e5490(*(undefined4 *)(param_1 + 0x24));
  if ((uint)(iVar2 + iVar3) < 0x7f) {
    FUN_805e54c0(&DAT_807a9b30,*(undefined4 *)(param_1 + 0x24),0x7f);
  }
  return &DAT_807a9b30;
}


/* 0x8025276c */

int FUN_8025276c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_805e5710(param_1,s_Cookie__807a9bd8);
  iVar2 = 0;
  if (iVar1 != 0 && iVar1 != param_1) {
    iVar3 = FUN_805e5710(param_1,&DAT_807a931c);
    iVar2 = 0;
    if (iVar3 != 0 && iVar3 != iVar1) {
      iVar2 = FUN_805e5490(s_Cookie__807a9be4);
      pcVar4 = (char *)(iVar1 + iVar2);
      if (*pcVar4 == ' ') {
        do {
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 == ' ');
      }
      iVar1 = thunk_FUN_805e5660(pcVar4,&DAT_807a9bf0);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_805f84d4(0x4b);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          FUN_805e5570(iVar2,pcVar4,0x49);
          *(undefined1 *)(iVar2 + 0x49) = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x8025286c */

int FUN_8025286c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_805e5710(param_1,s_Referer__807a9bf4);
  iVar2 = 0;
  if (iVar1 != 0 && iVar1 != param_1) {
    iVar3 = FUN_805e5710(param_1,&DAT_807a931c);
    iVar2 = 0;
    if (iVar3 != 0 && iVar3 != iVar1) {
      iVar2 = FUN_805e5490(s_Cookie__807a9c00);
      pcVar4 = (char *)(iVar1 + iVar2);
      if (*pcVar4 == ' ') {
        do {
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 == ' ');
      }
      iVar1 = thunk_FUN_805e5660(pcVar4,&DAT_807a9c0c);
      iVar3 = iVar1 - (int)pcVar4;
      if ((iVar1 == 0) || (iVar2 = FUN_805f84d4(iVar3 + 1), iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        FUN_805e4ee0(iVar2,pcVar4,iVar3);
        *(undefined1 *)(iVar2 + iVar3) = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8025297c */

int FUN_8025297c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar2 = FUN_805e5710(param_1,s_Authorization__807a937c);
  iVar3 = 0;
  if (iVar2 != 0 && iVar2 != param_1) {
    iVar4 = FUN_805e5710(param_1,&DAT_807a931c);
    iVar3 = 0;
    if (iVar4 != 0 && iVar4 != iVar2) {
      iVar3 = FUN_805e5490(s_Authorization__807a937c);
      pcVar5 = (char *)(iVar2 + iVar3);
      cVar1 = *pcVar5;
      while (cVar1 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      iVar2 = FUN_805e5490(s_Basic_807a938c);
      pcVar5 = pcVar5 + iVar2;
      if (*pcVar5 == ' ') {
        do {
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 == ' ');
      }
      iVar2 = thunk_FUN_805e5660(pcVar5,&DAT_807a9c10);
      iVar4 = iVar2 - (int)pcVar5;
      if ((iVar2 == 0) || (iVar3 = FUN_805f84d4(iVar4 + 1), iVar3 == 0)) {
        iVar3 = 0;
      }
      else {
        FUN_805e4ee0(iVar3,pcVar5,iVar4);
        *(undefined1 *)(iVar3 + iVar4) = 0;
      }
    }
  }
  return iVar3;
}


/* 0x80252abc */

void FUN_80252abc(int param_1)

{
  if (param_1 == 1) {
    FUN_800ee758();
  }
  else if (param_1 != 2) {
    return;
  }
  FUN_800ee824();
  return;
}


/* 0x80252b00 */

void FUN_80252b00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805f2918(s__s__i_malloc__i_807a9cf8,param_2,param_3,param_1);
  FUN_805f84d4(param_1);
  return;
}


/* 0x80252b3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80252b3c(void)

{
  return _DAT_809c7ad0 == 2;
}


/* 0x80252b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80252b50(void)

{
  return *(int *)(_DAT_809c7ae0 + 4) == 3;
}


/* 0x80252b68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80252b68(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (_DAT_809c7ae0 != 0) {
    uVar1 = FUN_800501e8();
  }
  return uVar1;
}


/* 0x80252b98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80252b98(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (_DAT_809c7ae0 != 0) {
    uVar1 = FUN_80050294();
  }
  return uVar1;
}


/* 0x80252bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80252bc8(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;

  local_18 = 1;
  local_14 = 0x1bb;
  iVar1 = FUN_805e9670(s__flash_807a9d0c);
  if (iVar1 == 0) {
    FUN_806036fc(s__flash_807a9d14);
  }
  else {
    FUN_805e9748(iVar1);
  }
  FUN_80604a5c(&DAT_809c7ad0,0x18);
  _DAT_809c7ad0 = 0;
  _DAT_809c7ad4 = 0;
  _DAT_809c7ae4 = FUN_80611ff8(0xd);
  if (_DAT_809c7ae4 == 0) {
    FUN_800edcbc(s_http_ssl_c_807a9d1c,0xbe,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809c7ae4,s_SSL_mutex_sem_807a9d28,0);
  FUN_80254590();
  FUN_8004ec60();
  FUN_800d0920(&DAT_806a3f90);
  iVar1 = FUN_80135704(&DAT_80748448,&DAT_807a9d38);
  if (iVar1 != 0) {
    iVar1 = FUN_80135840(&DAT_80748448,s_ADMIN_STATUS__s_8074701c,&DAT_807a9d3c,&local_18);
    if (iVar1 == 0) {
      local_18 = 1;
    }
    iVar1 = FUN_80135840(&DAT_80748448,s_PORT_NUMBER__s_807470d4,&DAT_807a9d40,&local_14);
    if (iVar1 == 0) {
      local_14 = 0x1bb;
      goto LAB_80252d14;
    }
  }
  _DAT_809c7ad8 = local_14;
LAB_80252d14:
  FUN_80252d90(local_18 == 2);
  iVar1 = FUN_80252b3c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (local_18 == 2) {
      iVar1 = FUN_8024a7bc();
      uVar2 = 1;
      if (iVar1 == 0) {
        FUN_800edcbc(s_http_ssl_c_807a9d44,0xe1,0x102,PTR_s_internal_error_8072c904);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x80252d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80252d90(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = FUN_80253338(&DAT_809c7ad0,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (_DAT_809c7ad4 != 2) {
    return iVar1;
  }
  uVar2 = FUN_800504b8(_DAT_809c7ae0);
  if (uVar2 == 2) {
    uVar3 = 0x1d2;
  }
  else if (uVar2 < 3) {
    if (uVar2 != 1) {
      return iVar1;
    }
    uVar3 = 0x1d1;
  }
  else {
    if (uVar2 != 3) {
      return iVar1;
    }
    uVar3 = 0x1d3;
  }
  if (param_1 != 0) {
    FUN_80252e70(uVar3,0);
  }
  return iVar1;
}


/* 0x80252e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80252e70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_58 [80];

  switch(param_1) {
  case 0x1cf:
    FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_8096924c + 4),param_2);
    goto LAB_80252f0c;
  case 0x1d0:
    iVar1 = _DAT_80969250;
    break;
  case 0x1d1:
    iVar1 = _DAT_80969254;
    break;
  case 0x1d2:
    iVar1 = _DAT_80969258;
    break;
  case 0x1d3:
    iVar1 = _DAT_8096925c;
    break;
  default:
    goto switchD_80252ea0_default;
  }
  FUN_805f2cf0(auStack_58,*(undefined4 *)(iVar1 + 4),param_2);
LAB_80252f0c:
  FUN_800cfcf0(param_1,auStack_58);
switchD_80252ea0_default:
  return;
}


/* 0x80252f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80252f28(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int local_20 [2];

  iVar6 = 0;
  local_20[0] = 0;
  uVar1 = FUN_8002d010();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    if (param_1 == 0) {
      iVar3 = FUN_8004f440(s__flash_server_cert_807a9d78,local_20);
      if (iVar3 == 0) {
        FUN_805f2918(s_No_certificate_present_in_flash__807a9d8c);
        goto LAB_802530dc;
      }
      iVar6 = local_20[0];
    }
    else {
      iVar3 = FUN_80252b3c();
      if (iVar3 == 0) {
        FUN_805f2918(s_No_certificate_currently_configu_807a9d50);
        goto LAB_802530dc;
      }
      iVar6 = *(int *)(_DAT_809c7ae0 + 0x18);
    }
    FUN_80023b9c(iVar2,iVar6,0,1);
    iVar3 = FUN_80029194(iVar2,3,0,0);
    iVar3 = iVar3 + 1;
    iVar6 = FUN_805f84d4(iVar3);
    if (iVar6 != 0) {
      FUN_80028cd0(iVar2,iVar6,iVar3);
      *(undefined1 *)(iVar3 + iVar6 + -1) = 0;
      puVar4 = (undefined1 *)FUN_805e5710(iVar6,s_HPCERTEND123_806a3910);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        FUN_805f2918(&DAT_807a9db0,iVar6);
        if (param_1 == 0) {
          FUN_8005143c(local_20[0],iVar6,5000);
          FUN_805f2918(s_MD5_Fingerprint___s_807a9de4,iVar6);
          FUN_8005159c(local_20[0],iVar6,5000);
          pcVar5 = s_SHA1_Fingerprint___s_807a9dfc;
        }
        else {
          FUN_800511e4(_DAT_809c7ae0,iVar6,5000);
          FUN_805f2918(s_MD5_Fingerprint___s_807a9db4,iVar6);
          FUN_8005125c(_DAT_809c7ae0,iVar6,5000);
          pcVar5 = s_SHA1_Fingerprint___s_807a9dcc;
        }
        FUN_805f2918(pcVar5,iVar6);
      }
    }
  }
LAB_802530dc:
  if (local_20[0] != 0) {
    FUN_80028188();
  }
  if (iVar2 != 0) {
    FUN_80029550(iVar2);
  }
  if (iVar6 != 0) {
    FUN_805f84f8(iVar6);
  }
  return;
}


/* 0x80253130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80253130(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  iVar1 = FUN_80342120();
  bVar3 = true;
  if ((iVar1 != 0) && (bVar3 = true, *(int *)(param_1 + 0xc) == 0)) {
    uVar2 = FUN_80335d24();
    uVar2 = FUN_8033a35c(uVar2);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    bVar3 = true;
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = FUN_80339c18(*(undefined4 *)(param_1 + 0xc),0x20,0xfff,0);
      bVar3 = true;
      if (iVar1 != 0) {
        iVar1 = FUN_80339f4c(_DAT_809c7adc,s_ALL__ADH__NULL__EXPORT56_RC4_RSA_807a9e14);
        bVar3 = iVar1 == 0;
      }
    }
  }
  return bVar3;
}


/* 0x802531c4 */

undefined4 FUN_802531c4(int param_1)

{
  int iVar1;
  char *pcVar2;

  if ((((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
      (*(int *)(*(int *)(param_1 + 0x10) + 0x18) != 0)) &&
     (iVar1 = FUN_80340534(*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18)), iVar1 != 0)) {
    iVar1 = FUN_803408b4(*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14));
    if (iVar1 == 0) {
      FUN_805f2918(s_addition_of_private_RSA_key_to_c_807a9eac);
      pcVar2 = s_Error_string___s_807a9edc;
    }
    else {
      iVar1 = FUN_80339800(*(undefined4 *)(param_1 + 0xc));
      if (iVar1 != 0) {
        return 0;
      }
      FUN_805f2918(s_verification_of_private_key_fail_807a9ef0);
      pcVar2 = s_Error_string___s_807a9f14;
    }
    FUN_805f2918(pcVar2,&DAT_806c58b0);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) != 0) {
    FUN_805f84f8(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14));
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x18) != 0) {
    FUN_805f84f8(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18));
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 0;
  }
  return 2;
}


/* 0x802532e4 */

void FUN_802532e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,s_SSL_FATAL_ERR__event__i__state___807a9f28,param_1,param_2,param_3);
  FUN_800edcbc(s_http_ssl_c_807a9f58,0x28c,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x80253338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80253338(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  iVar7 = param_1[4];
  iVar5 = *param_1;
  FUN_80621c94(_DAT_809c7ae4,0xffffffff);
joined_r0x80253388:
  while( true ) {
    while( true ) {
      while( true ) {
        uVar1 = param_2;
        if (uVar1 == 0) {
          *param_1 = iVar5;
          param_1[1] = iVar6;
          FUN_80621a38(_DAT_809c7ae4);
          return iVar6;
        }
        param_2 = 0;
        if (iVar5 != 1) break;
        if (uVar1 == 1) goto LAB_802534c4;
        if (uVar1 == 0) {
          param_2 = 0;
        }
        else {
          if (uVar1 == 2) goto LAB_80253458;
          if (uVar1 != 3) goto LAB_802534c4;
          param_2 = 0;
        }
      }
      if (iVar5 != 0) break;
      if (uVar1 == 1) {
        iVar6 = FUN_80253130(param_1);
        uVar3 = 1;
        if (iVar6 != 0) {
          uVar4 = 0;
          goto LAB_80253488;
        }
        iVar7 = FUN_8004fc28();
        param_1[4] = iVar7;
        FUN_8004fd50(iVar7,s__flash_server_cert_807a9f64);
        FUN_8004fd5c(iVar7,s__flash_private_key_807a9f78);
        iVar5 = 1;
        param_2 = 2;
      }
      else if (uVar1 != 0) goto LAB_802534c4;
    }
    if (iVar5 == 2) break;
    param_2 = 0;
  }
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      param_2 = 0;
      goto joined_r0x80253388;
    }
  }
  else if (uVar1 == 3) {
    iVar5 = 1;
    goto joined_r0x80253388;
  }
LAB_802534c4:
  FUN_802532e4(uVar1,iVar5,3);
  param_2 = 0;
  goto joined_r0x80253388;
LAB_80253458:
  iVar2 = FUN_8004fe4c(iVar7);
  iVar6 = 2;
  if (iVar2 != 0) {
    iVar6 = FUN_802531c4(param_1);
    uVar3 = 2;
    if (iVar6 == 0) {
      iVar5 = 2;
    }
    else {
      uVar4 = 1;
LAB_80253488:
      FUN_802532e4(uVar3,uVar4,iVar6);
      param_2 = 0;
    }
  }
  goto joined_r0x80253388;
}


/* 0x80253530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253530(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 1) {
    uVar3 = 0;
    FUN_8024a858();
    _DAT_809c71f8 = 0;
    FUN_80253338(&DAT_809c7ad0,3);
  }
  else if (param_1 == 2) {
    iVar1 = FUN_80252b3c();
    if ((iVar1 == 0) && (iVar1 = FUN_80253338(&DAT_809c7ad0,2), iVar1 != 0)) {
      uVar2 = FUN_800504b8(_DAT_809c7ae0);
      if (uVar2 == 2) {
        uVar3 = 0x1d2;
      }
      else if (uVar2 < 3) {
        if (uVar2 != 1) {
          return 0xe;
        }
        uVar3 = 0x1d1;
      }
      else {
        if (uVar2 != 3) {
          return 0xe;
        }
        uVar3 = 0x1d3;
      }
      FUN_80252e70(uVar3,0);
      return 0xe;
    }
    iVar1 = FUN_8024a7bc();
    if (iVar1 == 0) {
      uVar3 = 0xe;
    }
    else {
      _DAT_809c71f8 = 1;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80253660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253660(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_18 [2];

  uVar3 = 0;
  FUN_80621c94(_DAT_809c7ae4,0xffffffff);
  iVar1 = FUN_80135704(&DAT_80748448,&DAT_807a9f90);
  if (iVar1 == 0) {
    FUN_801362e8(&DAT_80748448,s_ROW_STATUS__s_807470f0,&DAT_807a9f94,5);
  }
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    iVar1 = FUN_80135840(&DAT_80748448,s_ADMIN_STATUS__s_8074701c,&DAT_807a9f98,local_18);
    if (iVar1 == 0) {
      uVar4 = 0xd;
      goto LAB_802538bc;
    }
    if (local_18[0] != *param_1) {
      if (*param_1 == 1) {
        if (_DAT_809c71f8 != 0) {
          uVar3 = 1;
        }
      }
      else {
        if (*param_1 != 2) {
          uVar4 = 10;
          goto LAB_802538bc;
        }
        if (_DAT_809c71f8 == 0) {
          uVar3 = 2;
        }
      }
    }
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    iVar1 = FUN_80135840(&DAT_80748448,s_PORT_NUMBER__s_807470d4,&DAT_807a9f9c,local_18);
    if (iVar1 == 0) {
      uVar4 = 0xd;
      goto LAB_802538bc;
    }
    if (local_18[0] != param_1[1]) {
      _DAT_809c7ad8 = param_1[1];
      if (uVar3 == 0) {
        if (_DAT_809c71f8 != 0) {
          uVar3 = 3;
        }
      }
      else if (2 < uVar3) {
        uVar4 = 10;
        goto LAB_802538bc;
      }
    }
    iVar1 = FUN_801362e8(&DAT_80748448,s_PORT_NUMBER__s_807470d4,&DAT_807a9fa0,param_1[1]);
    if (iVar1 == 0) {
      uVar4 = 0xd;
      goto LAB_802538bc;
    }
  }
  if (uVar3 == 1) {
    iVar1 = FUN_80253530(1);
    uVar4 = 0xe;
    if (iVar1 != 0) goto LAB_802538bc;
    puVar2 = &DAT_807a9fa4;
    uVar4 = 1;
LAB_80253880:
    iVar1 = FUN_801362e8(&DAT_80748448,s_ADMIN_STATUS__s_8074701c,puVar2,uVar4);
    uVar4 = 0;
    if (iVar1 == 0) {
      uVar4 = 0xe;
    }
  }
  else {
    if (uVar3 != 0) {
      if (uVar3 == 2) {
        iVar1 = FUN_80253530(2);
        uVar4 = 0xe;
        if (iVar1 != 0) goto LAB_802538bc;
        puVar2 = &DAT_807a9fa8;
        uVar4 = 2;
        goto LAB_80253880;
      }
      uVar4 = 0xe;
      if (uVar3 != 3) goto LAB_802538bc;
      iVar1 = FUN_80253530(1);
      uVar4 = 0xe;
      if (iVar1 != 0) goto LAB_802538bc;
      iVar1 = FUN_80253530(2);
      uVar4 = 0xe;
      if (iVar1 != 0) goto LAB_802538bc;
    }
    uVar4 = 0;
  }
LAB_802538bc:
  FUN_80621a38(_DAT_809c7ae4);
  return uVar4;
}


/* 0x802538ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802538ec(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [40];

  FUN_80621c94(_DAT_809c7ae4,0xffffffff);
  bVar1 = false;
  if ((*(byte *)(param_1 + 10) & 2) != 0) {
    iVar2 = param_1[1];
    if (iVar2 == 2) {
      iVar3 = 0x200;
    }
    else if (iVar2 < 3) {
      iVar3 = 0;
      if (iVar2 != 1) {
        uVar4 = 10;
        goto LAB_80253c50;
      }
    }
    else if (iVar2 == 3) {
      iVar3 = 0x300;
    }
    else {
      iVar3 = 0x400;
      if (iVar2 != 4) {
        uVar4 = 10;
        goto LAB_80253c50;
      }
    }
    if ((iVar3 != 0) && (iVar2 = FUN_8004fda8(_DAT_809c7ae0), iVar2 == 0)) {
      uVar4 = 0xe;
      goto LAB_80253c50;
    }
  }
  if ((*(byte *)(param_1 + 10) & 4) != 0) {
    FUN_80253cf8(*(undefined4 *)param_1[2],auStack_38);
    FUN_8005063c(_DAT_809c7ae0,auStack_38);
  }
  if ((*(byte *)(param_1 + 10) & 8) != 0) {
    FUN_80253cf8(*(undefined4 *)param_1[3],auStack_38);
    FUN_80050688(_DAT_809c7ae0,auStack_38);
  }
  if ((*(byte *)(param_1 + 10) & 0x10) != 0) {
    FUN_800506d4(_DAT_809c7ae0,*(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]);
  }
  if ((*(byte *)(param_1 + 10) & 0x20) != 0) {
    FUN_8005073c(_DAT_809c7ae0,*(undefined4 *)param_1[5],((undefined4 *)param_1[5])[1]);
  }
  if ((*(byte *)(param_1 + 10) & 0x40) != 0) {
    FUN_80050798(_DAT_809c7ae0,*(undefined4 *)param_1[6],((undefined4 *)param_1[6])[1]);
  }
  if ((*(byte *)(param_1 + 10) & 0x80) != 0) {
    FUN_800507f4(_DAT_809c7ae0,*(undefined4 *)param_1[7],((undefined4 *)param_1[7])[1]);
  }
  if ((*(byte *)((int)param_1 + 0x29) & 1) != 0) {
    FUN_80050850(_DAT_809c7ae0,*(undefined4 *)param_1[8],((undefined4 *)param_1[8])[1]);
  }
  if ((*(byte *)((int)param_1 + 0x29) & 2) != 0) {
    FUN_800508ac(_DAT_809c7ae0,*(undefined4 *)param_1[9],((undefined4 *)param_1[9])[1]);
  }
  if ((*(byte *)(param_1 + 10) & 1) == 0) goto LAB_80253bd8;
  switch(*param_1) {
  case 1:
    goto switchD_80253b28_caseD_1;
  case 2:
    iVar2 = FUN_80050294(_DAT_809c7ae0);
    bVar1 = false;
    if (iVar2 == 0) {
      uVar4 = 0xd;
      goto LAB_80253c50;
    }
    goto LAB_80253bc8;
  case 3:
    iVar2 = FUN_8004fe6c(_DAT_809c7ae0);
    break;
  case 4:
    iVar2 = FUN_8004fe8c(_DAT_809c7ae0);
    goto LAB_80253bb0;
  case 5:
    iVar2 = FUN_800501a8(_DAT_809c7ae0);
    break;
  case 6:
    iVar2 = FUN_800501c8(_DAT_809c7ae0);
LAB_80253bb0:
    if (iVar2 == 0) {
      uVar4 = 0xe;
      goto LAB_80253c50;
    }
switchD_80253b28_caseD_1:
    bVar1 = false;
    goto LAB_80253bc8;
  default:
    uVar4 = 10;
    goto LAB_80253c50;
  }
  bVar1 = true;
  if (iVar2 != 0) {
LAB_80253bc8:
    *(char *)(_DAT_809c7ae0 + 0x1a0) = (char)*param_1;
LAB_80253bd8:
    iVar2 = _DAT_809c71f8;
    if (!bVar1) {
      uVar4 = 0;
      goto LAB_80253c50;
    }
    if (_DAT_809c71f8 != 0) {
      FUN_8024a858();
    }
    iVar3 = FUN_80252b3c();
    if ((iVar3 != 0) && (iVar3 = FUN_80253338(&DAT_809c7ad0,3), iVar3 != 0)) {
      uVar4 = 0xe;
      goto LAB_80253c50;
    }
    iVar3 = FUN_80253338(&DAT_809c7ad0,2);
    if (iVar3 == 0) {
      uVar4 = 0;
      if (iVar2 != 0) {
        FUN_8024a7bc();
      }
      goto LAB_80253c50;
    }
  }
  uVar4 = 0xe;
LAB_80253c50:
  FUN_80621a38(_DAT_809c7ae4);
  return uVar4;
}


/* 0x80253c80 */

undefined4 FUN_80253c80(undefined4 *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0 && param_2 != (undefined1 *)0x0) {
    iVar2 = param_1[5];
    *param_2 = (char)(iVar2 + 0x76c);
    param_2[1] = (char)((uint)(iVar2 + 0x76c) >> 8);
    param_2[2] = (char)param_1[4] + '\x01';
    param_2[3] = (char)param_1[3];
    param_2[4] = (char)param_1[2];
    param_2[5] = (char)param_1[1];
    uVar1 = 0xb;
    param_2[6] = (char)*param_1;
    param_2[7] = 0;
    param_2[8] = 0x2b;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  return uVar1;
}


/* 0x80253cf8 */

void FUN_80253cf8(undefined1 *param_1,uint *param_2)

{
  if (param_2 != (uint *)0x0 && param_1 != (undefined1 *)0x0) {
    param_2[5] = CONCAT11(param_1[1],*param_1) - 0x76c;
    param_2[4] = (byte)param_1[2] - 1;
    param_2[3] = (uint)(byte)param_1[3];
    param_2[2] = (uint)(byte)param_1[4];
    param_2[1] = (uint)(byte)param_1[5];
    *param_2 = (uint)(byte)param_1[6];
  }
  return;
}


/* 0x80253d68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253d68(void)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (_DAT_809c71f8 != 0) {
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x80253d84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253d84(void)

{
  return _DAT_809c7ad8;
}


/* 0x80253d94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80253d94(void)

{
  FUN_800504c4(_DAT_809c7ae0);
  return;
}


/* 0x80253dbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80253dbc(void)

{
  FUN_800504d0(_DAT_809c7ae0);
  return;
}


/* 0x80253de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80253de4(void)

{
  int iVar1;

  if ((_DAT_809c7ae0 == 0) || (iVar1 = FUN_800504dc(), iVar1 == 0)) {
    DAT_8093ad50 = 0;
  }
  else {
    FUN_80253c80(iVar1,&DAT_8093ad50);
  }
  return &DAT_8093ad50;
}


/* 0x80253e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80253e40(void)

{
  int iVar1;
  undefined1 auStack_30 [40];

  if ((_DAT_809c7ae0 == 0) || (iVar1 = FUN_8005052c(), iVar1 == 0)) {
    DAT_8093ad80 = 0;
  }
  else {
    FUN_80253c80(auStack_30,&DAT_8093ad80);
  }
  return &DAT_8093ad80;
}


/* 0x80253e9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253e9c(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093add8 = 0;
  }
  else {
    uVar1 = FUN_80050590();
    FUN_805e5570(0x8093adb0,uVar1,0x28);
  }
  return 0x8093adb0;
}


/* 0x80253ef4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253ef4(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093ae08 = 0;
  }
  else {
    uVar1 = FUN_80050614();
    FUN_805e5570(0x8093ade0,uVar1,0x28);
  }
  return 0x8093ade0;
}


/* 0x80253f4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253f4c(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093ae38 = 0;
  }
  else {
    uVar1 = FUN_8005061c();
    FUN_805e5570(0x8093ae10,uVar1,0x28);
  }
  return 0x8093ae10;
}


/* 0x80253fa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253fa4(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093ae68 = 0;
  }
  else {
    uVar1 = FUN_80050624();
    FUN_805e5570(0x8093ae40,uVar1,0x28);
  }
  return 0x8093ae40;
}


/* 0x80253ffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80253ffc(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093ae98 = 0;
  }
  else {
    uVar1 = FUN_8005062c();
    FUN_805e5570(0x8093ae70,uVar1,0x28);
  }
  return 0x8093ae70;
}


/* 0x80254054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80254054(void)

{
  undefined4 uVar1;

  if (_DAT_809c7ae0 == 0) {
    DAT_8093aec8 = 0;
  }
  else {
    uVar1 = FUN_80050634();
    FUN_805e5570(0x8093aea0,uVar1,0x28);
  }
  return 0x8093aea0;
}


/* 0x802540ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802540ac(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_10 [2];

  iVar1 = FUN_800503cc(_DAT_809c7ae0);
  uVar2 = 2;
  if (iVar1 == 0) {
    iVar1 = FUN_80050378(_DAT_809c7ae0);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = FUN_800503f0(_DAT_809c7ae0,local_10);
      uVar2 = 1;
      if ((iVar1 != 0) && (uVar2 = 3, local_10[0] == 0)) {
        uVar2 = 4;
      }
    }
  }
  return uVar2;
}


/* 0x80254128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80254128(void)

{
  int iVar1;
  undefined1 auStack_30 [40];

  iVar1 = FUN_80050908(_DAT_809c7ae0,auStack_30);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093aed0,0,0x28);
  }
  else {
    FUN_80253c80(auStack_30,0x8093aed0);
  }
  return 0x8093aed0;
}


/* 0x80254188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80254188(void)

{
  int iVar1;
  undefined1 auStack_30 [40];

  iVar1 = FUN_8005097c(_DAT_809c7ae0,auStack_30);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093af00,0,0x28);
  }
  else {
    FUN_80253c80(auStack_30,0x8093af00);
  }
  return 0x8093af00;
}


/* 0x802541e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802541e8(void)

{
  int iVar1;

  iVar1 = FUN_800509f0(_DAT_809c7ae0,0x8093af30,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093af30,0,0x28);
  }
  return 0x8093af30;
}


/* 0x80254240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80254240(void)

{
  int iVar1;
  uint local_10 [2];

  iVar1 = FUN_80050bd0(_DAT_809c7ae0,local_10);
  if (iVar1 == 0) {
    local_10[0] = 0;
  }
  if (local_10[0] == 0x200) {
    local_10[0] = 1;
  }
  else if (local_10[0] < 0x201) {
    local_10[0] = 0;
  }
  else if (local_10[0] == 0x300) {
    local_10[0] = 2;
  }
  else if (local_10[0] == 0x400) {
    local_10[0] = 3;
  }
  else {
    local_10[0] = 0;
  }
  return local_10[0];
}


/* 0x802542c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802542c4(void)

{
  int iVar1;

  iVar1 = FUN_80050d1c(_DAT_809c7ae0,0x8093af60,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093af60,0,0x28);
  }
  return 0x8093af60;
}


/* 0x8025431c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025431c(void)

{
  int iVar1;

  iVar1 = FUN_80050de8(_DAT_809c7ae0,0x8093af90,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093af90,0,0x28);
  }
  return 0x8093af90;
}


/* 0x80254374 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80254374(void)

{
  int iVar1;

  iVar1 = FUN_80050eb4(_DAT_809c7ae0,0x8093afc0,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093afc0,0,0x28);
  }
  return 0x8093afc0;
}


/* 0x802543cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802543cc(void)

{
  int iVar1;

  iVar1 = FUN_80050f80(_DAT_809c7ae0,0x8093aff0,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093aff0,0,0x28);
  }
  return 0x8093aff0;
}


/* 0x80254424 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80254424(void)

{
  int iVar1;

  iVar1 = FUN_8005104c(_DAT_809c7ae0,0x8093b020,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093b020,0,0x28);
  }
  return 0x8093b020;
}


/* 0x8025447c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025447c(void)

{
  int iVar1;

  iVar1 = FUN_80051118(_DAT_809c7ae0,0x8093b050,0x28);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093b050,0,0x28);
  }
  return 0x8093b050;
}


/* 0x802544d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802544d4(void)

{
  int iVar1;

  iVar1 = FUN_800511e4(_DAT_809c7ae0,0x8093b080,0x30);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093b080,0,0x30);
  }
  return 0x8093b080;
}


/* 0x8025452c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025452c(void)

{
  int iVar1;

  iVar1 = FUN_8005125c(_DAT_809c7ae0,0x8093b0b8,0x33);
  if (iVar1 == 0) {
    FUN_805e5050(0x8093b0b8,0,0x33);
  }
  return 0x8093b0b8;
}


/* 0x80254590 */

void FUN_80254590(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_807aa16b == '\0') {
    if (PTR_s_ssldefault_807a9fb8 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_SSLDEFAULT_807a9fb0;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_sslshow_807a9fc8 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_807aa16b = '\x01';
  }
  return;
}


/* 0x8025460c */

undefined4 FUN_8025460c(void)

{
  int iVar1;
  char *pcVar2;

  FUN_805f51c0(s__flash_server_cert_807aa16c);
  FUN_805f51c0(s__flash_private_key_807aa180);
  iVar1 = FUN_80135704(&DAT_80748448,&DAT_807aa194);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_801362e8(&DAT_80748448,s_ROW_STATUS__s_807470f0,&DAT_807aa198,6), iVar1 != 0)) {
    pcVar2 = s_SSL_configuration_back_to_initia_807aa1c4;
  }
  else {
    pcVar2 = s_SSL_record_exists___could_not_de_807aa19c;
  }
  FUN_805f2918(pcVar2);
  return 0;
}


/* 0x802546ac */

undefined4 FUN_802546ac(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_18 [2];

  iVar5 = 0;
  local_18[0] = 0;
  iVar1 = FUN_800beff0(0xa0);
  if (iVar1 == 0) {
    FUN_805f2918(s_failed_to_allocate_a_pdu_807aa1f8);
  }
  else {
    iVar2 = FUN_800bf0ec(iVar1,&DAT_80670ad0,0xf,local_18,1);
    if (iVar2 == 0) {
      FUN_805f2918(s_error_adding_pdu_var_807aa214);
    }
    else {
      iVar2 = FUN_800bf0ec(iVar1,&DAT_80670b0c,0xf,local_18,1);
      if (iVar2 == 0) {
        FUN_805f2918(s_error_adding_pdu_var_807aa22c);
      }
      else {
        iVar5 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
        if (iVar5 == 0) {
          FUN_805f2918(s_reply_PDU_was_null__807aa244);
        }
        else {
          if (*(int *)(iVar5 + 0x10) == 0) {
            iVar1 = *(int *)(iVar5 + 0x20);
            FUN_805f2918(s_SSL_Admin_status____i_807aa27c,*(undefined4 *)(iVar1 + 0x10));
            iVar1 = *(int *)(iVar1 + 0x18);
            if (iVar1 == 0) {
              FUN_805f2918(s_reply_PDU_missing_next_var_807aa294);
              goto LAB_8025480c;
            }
            uVar4 = *(undefined4 *)(iVar1 + 0x10);
            pcVar3 = s_SSL_port_number____i_807aa2b0;
          }
          else {
            uVar4 = *(undefined4 *)(iVar5 + 0x10);
            pcVar3 = s_reply_PDU_contained_error__ld_807aa25c;
          }
          FUN_805f2918(pcVar3,uVar4);
        }
      }
    }
  }
LAB_8025480c:
  if (iVar5 != 0) {
    FUN_800c4f30(iVar5);
  }
  return 0;
}


/* 0x8025483c */

undefined4 FUN_8025483c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_d8 [80];
  undefined1 auStack_88 [40];
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48 [3];
  int local_3c;
  int local_34;
  int local_2c;

  iVar9 = 0;
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
  iVar4 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  local_60 = 0;
  local_50 = 0;
  local_48[0] = 0;
  if (((param_2 != 3) ||
      (local_5c = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0), 3 < local_5c - 1U)) ||
     (local_58 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0), 5 < local_58 - 1U)) {
    FUN_805f2918(s_argument_list__<key_size>_<cert__807aa2c8);
    FUN_805f2918(s_key_size__1_installed__2_512_cre_807aa2f0);
    FUN_805f2918(s_cert_type__1_no_op_2_installed_3_807aa330);
    return 0;
  }
  iVar1 = FUN_800beff0(0xa3);
  if (iVar1 == 0) {
    FUN_805f2918(s_failed_to_allocate_a_pdu_807aa380);
  }
  else {
    iVar2 = FUN_800bf070(iVar1,&DAT_80670b84,0xf,&local_60,1,&local_5c);
    if (iVar2 == 0) {
      FUN_805f2918(s_error_adding_pdu_var_807aa39c);
    }
    else {
      iVar2 = FUN_800bf070(iVar1,&DAT_80670b48,0xf,&local_60,1,&local_58);
      if (iVar2 == 0) {
        FUN_805f2918(s_error_adding_pdu_var_807aa3b4);
      }
      else {
        FUN_805e6fe0(&local_54);
        local_54 = local_54 + -0x15180;
        FUN_805e5c00(&local_54,auStack_88);
        FUN_80253c80(auStack_88,auStack_d8);
        local_34 = FUN_800c3ad0(auStack_d8,0xb);
        local_54 = local_54 + 0x1e13380;
        FUN_805e5c00(&local_54,auStack_88);
        FUN_80253c80(auStack_88,auStack_d8);
        local_2c = FUN_800c3ad0(auStack_d8,0xb);
        FUN_8021f0e8(1,&local_50,auStack_4c,local_48);
        if (local_50 == 0) {
          FUN_805e52d0(auStack_d8,s_Mauricio_Sanchez_807aa3dc);
        }
        else {
          FUN_805f2cf0(auStack_d8,s__ld__ld__ld__ld_807aa3cc,local_50 >> 0x18,
                       local_50 >> 0x10 & 0xff,local_50 >> 8 & 0xff,local_50 & 0xff);
        }
        uVar3 = FUN_805e5490(auStack_d8);
        iVar9 = FUN_800c3ad0(auStack_d8,uVar3);
        uVar3 = FUN_805e5490(s_Procurve_Network_Business_807aa3f0);
        iVar8 = FUN_800c3ad0(s_Procurve_Network_Business_807aa40c,uVar3);
        uVar3 = FUN_805e5490(s_Hewlett_Packard_807aa428);
        iVar7 = FUN_800c3ad0(s_Hewlett_Packard_807aa438,uVar3);
        uVar3 = FUN_805e5490(s_Roseville_807aa448);
        iVar6 = FUN_800c3ad0(s_Roseville_807aa454,uVar3);
        uVar3 = FUN_805e5490(&DAT_807aa460);
        iVar5 = FUN_800c3ad0(&DAT_807aa464,uVar3);
        uVar3 = FUN_805e5490(&DAT_807aa468);
        iVar4 = FUN_800c3ad0(&DAT_807aa46c,uVar3);
        if (((local_34 == 0 || local_2c == 0) || (iVar9 == 0 || iVar8 == 0)) ||
           ((iVar7 == 0 || iVar6 == 0 || (iVar5 == 0 || iVar4 == 0)))) {
          FUN_805f2918(s_At_least_one_octet_string_creati_807aa470);
        }
        else {
          iVar2 = FUN_800bf070(iVar1,&DAT_80670bc0,0xf,&local_60,1,local_34);
          if (((iVar2 == 0) ||
              (iVar2 = FUN_800bf070(iVar1,&DAT_80670bfc,0xf,&local_60,1,local_2c), iVar2 == 0)) ||
             ((iVar2 = FUN_800bf070(iVar1,&DAT_80670c38,0xf,&local_60,1,iVar9), iVar2 == 0 ||
              ((((iVar2 = FUN_800bf070(iVar1,&DAT_80670c74,0xf,&local_60,1,iVar8), iVar2 == 0 ||
                 (iVar2 = FUN_800bf070(iVar1,&DAT_80670cb0,0xf,&local_60,1,iVar7), iVar2 == 0)) ||
                (iVar2 = FUN_800bf070(iVar1,&DAT_80670cec,0xf,&local_60,1,iVar6), iVar2 == 0)) ||
               ((iVar2 = FUN_800bf070(iVar1,&DAT_80670d28,0xf,&local_60,1,iVar5), iVar2 == 0 ||
                (iVar2 = FUN_800bf070(iVar1,&DAT_80670d64,0xf,&local_60,1,iVar4), iVar2 == 0))))))))
          {
            FUN_805f2918(s_At_least_one_snmp_add_val_failed_807aa49c);
          }
          else {
            local_3c = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
            iVar1 = 0;
            iVar9 = 0;
            iVar8 = 0;
            iVar7 = 0;
            iVar6 = 0;
            iVar5 = 0;
            iVar4 = 0;
            local_34 = 0;
            local_2c = 0;
            if (local_3c == 0) {
              FUN_805f2918(s_reply_PDU_was_null__807aa4c0);
            }
            else if (*(int *)(local_3c + 0x10) != 0) {
              FUN_805f2918(s_reply_PDU_contained_error__ld_807aa4d8,*(undefined4 *)(local_3c + 0x10)
                          );
            }
          }
        }
      }
    }
  }
  if (iVar1 != 0) {
    FUN_800c4f30(iVar1);
  }
  if (local_3c != 0) {
    FUN_800c4f30(local_3c);
  }
  if (local_34 != 0) {
    FUN_800c4ce0(local_34);
  }
  if (local_2c != 0) {
    FUN_800c4ce0(local_2c);
  }
  if (iVar9 != 0) {
    FUN_800c4ce0(iVar9);
  }
  if (iVar8 != 0) {
    FUN_800c4ce0(iVar8);
  }
  if (iVar7 != 0) {
    FUN_800c4ce0(iVar7);
  }
  if (iVar6 != 0) {
    FUN_800c4ce0(iVar6);
  }
  if (iVar5 != 0) {
    FUN_800c4ce0(iVar5);
  }
  if (iVar4 == 0) {
    return 0;
  }
  FUN_800c4ce0(iVar4);
  return 0;
}


/* 0x80254e8c */

undefined4 FUN_80254e8c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;
  int local_18 [2];

  iVar3 = 0;
  local_20 = 0;
  if (((param_2 != 3) ||
      (local_1c = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0), 1 < local_1c - 1U)) ||
     (local_18[0] = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0), 0xf9fe < local_18[0] - 1U)) {
    FUN_805f2918(s_argument_list__<ssl_en>_<port>_807aa4f8);
    FUN_805f2918(s_ssl_en__1_disable__2_enable_807aa518);
    FUN_805f2918(s_port__port_number__i_e__443__807aa538);
    return 0;
  }
  iVar1 = FUN_800beff0(0xa3);
  if (iVar1 == 0) {
    FUN_805f2918(s_failed_to_allocate_a_pdu_807aa558);
  }
  else {
    iVar2 = FUN_800bf070(iVar1,&DAT_80670ad0,0xf,&local_20,1,&local_1c);
    if (iVar2 == 0) {
      FUN_805f2918(s_error_adding_pdu_var_807aa574);
    }
    else {
      iVar2 = FUN_800bf070(iVar1,&DAT_80670b0c,0xf,&local_20,1,local_18);
      if (iVar2 == 0) {
        FUN_805f2918(s_error_adding_pdu_var_807aa58c);
      }
      else {
        iVar3 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
        iVar1 = 0;
        if (iVar3 == 0) {
          FUN_805f2918(s_reply_PDU_was_null__807aa5a4);
        }
        else if (*(int *)(iVar3 + 0x10) != 0) {
          FUN_805f2918(s_reply_PDU_contained_error__ld_807aa5bc,*(undefined4 *)(iVar3 + 0x10));
        }
      }
    }
  }
  if (iVar1 != 0) {
    FUN_800c4f30(iVar1);
  }
  if (iVar3 == 0) {
    return 0;
  }
  FUN_800c4f30(iVar3);
  return 0;
}


/* 0x8025507c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025507c(void)

{
  FUN_805f2918(s_sslPcb_sslReason____i_807aa5dc,_DAT_809c7ad4);
  FUN_805f2918(s_sslPcb_sslState____i_807aa5f4,_DAT_809c7ad0);
  FUN_805f2918(s_sslPcb_portNum____i_807aa60c,_DAT_809c7ad8);
  FUN_805f2918(s_sslPcb_pCertCtx_>certReason____i_807aa624,*(undefined4 *)(_DAT_809c7ae0 + 8));
  FUN_805f2918(s_sslPcb_pCertCtx_>certState____i_807aa648,*(undefined4 *)(_DAT_809c7ae0 + 4));
  FUN_805f2918(s_sslPcb_pCertCtx_>lastCertOp____i_807aa66c,*(undefined1 *)(_DAT_809c7ae0 + 0x1a0));
  return 0;
}


/* 0x80255138 */

undefined4 FUN_80255138(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    FUN_80252f28(uVar1);
  }
  else {
    FUN_805f2918(s_argument_list__<1_0>_807aa690);
    FUN_805f2918(s_1__show_running_certificate_807aa6a8);
    FUN_805f2918(s_0__show_certificate_in_flash_807aa6c8);
  }
  return 0;
}


/* 0x802551a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802551a8(void)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = FUN_8004feac(_DAT_809c7ae0,auStack_10);
  if (iVar1 == 0) {
    FUN_805f2918(s_No_certificate_request_present_807aa70c);
  }
  else {
    FUN_805f2918(s_Certificate_request_follows_807aa6e8);
    FUN_805f2918(&DAT_807aa708,iVar1);
  }
  return 0;
}


/* 0x80255230 */

void FUN_80255230(void)

{
  FUN_80367060();
  return;
}


/* 0x80255250 */

undefined4 FUN_80255250(ushort *param_1,undefined2 param_2,uint param_3)

{
  ushort uVar2;
  int iVar1;
  undefined1 uStack_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_20 [2];

  local_20[0] = 1;
  if (param_1 != (ushort *)0x0) {
    FUN_805e5050(&uStack_30,0,0x10);
    uVar2 = FUN_8034f850(2,1,0);
    *param_1 = uVar2;
    if ((0 < (int)((uint)*param_1 << 0x10)) &&
       ((param_3 == 5 || (iVar1 = FUN_805f54a4((int)(short)*param_1,0x10,local_20), -1 < iVar1)))) {
      local_2f = 2;
      local_2c = 0;
      local_2e = param_2;
      iVar1 = FUN_8034fc04((int)(short)*param_1,0xffff,4,local_20,4);
      if ((iVar1 != -1) && ((param_3 < 6 && (3 < param_3)))) {
        param_1[2] = 0;
        param_1[3] = 1;
        iVar1 = FUN_8034f8cc((int)(short)*param_1,&uStack_30,0x10);
        if ((-1 < iVar1) && (iVar1 = FUN_8034f924((int)(short)*param_1,10), -1 < iVar1)) {
          return 1;
        }
      }
    }
  }
  if (param_1 != (ushort *)0x0) {
    if (*param_1 == 0) {
      return 0;
    }
    FUN_805f53c4((int)(short)*param_1);
  }
  return 0;
}


/* 0x802553b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802553b0(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((_DAT_809c72b4 == 0) && (iVar1 = FUN_80255250(&DAT_809c72b4,0x50,4), iVar1 == 0)) {
    _DAT_809c7200 = 0;
    uVar2 = 0;
  }
  else {
    _DAT_809c7204 = FUN_80350c20();
    uVar2 = 1;
    _DAT_809c7200 = 1;
  }
  return uVar2;
}


/* 0x80255418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80255418(void)

{
  _DAT_809c7200 = 0;
  if (0 < _DAT_809c72b4) {
    FUN_805f53c4();
  }
  _DAT_809c72b4 = 0;
  return;
}


/* 0x80255458 */

int FUN_80255458(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [2];
  undefined1 auStack_be [6];
  undefined1 local_b8;
  undefined4 local_20;

  FUN_805e5050(auStack_d8,0,0xb4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 4);
  FUN_805e4eb0(auStack_d8,param_2,0x10);
  iVar1 = FUN_80350c68(iVar4,auStack_c0,auStack_be,&local_20);
  iVar2 = 0;
  if (iVar1 != 0) {
    local_b8 = (undefined1)local_20;
    iVar1 = 6;
    if ((param_3 != 5) || (iVar2 = 0, local_20 != 0)) {
      iVar2 = 0xf0;
      do {
        iVar3 = *(int *)(iVar2 + -0x7f638de4);
        if ((iVar3 != 0) &&
           ((*(int *)(iVar3 + 4) == iVar4 ||
            (iVar3 = FUN_805e4e60(iVar3 + 0x1a,auStack_be,6), iVar3 == 0)))) goto LAB_80255550;
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0x28;
      } while (iVar1 < 0x16);
      iVar2 = FUN_805f84d4(0xb4);
      if (iVar2 == 0) {
LAB_80255550:
        iVar2 = 0;
      }
      else {
        FUN_805e4eb0(iVar2,auStack_d8,0xb4);
      }
    }
  }
  return iVar2;
}


/* 0x80255574 */

undefined4 FUN_80255574(undefined4 param_1)

{
  int iVar1;

  iVar1 = thunk_FUN_805e5124(s__webauth_accept_html_807a9400,param_1);
  if ((((((iVar1 == 0) ||
         (iVar1 = thunk_FUN_805e5124(s__webauth_authen_html_807a9418,param_1), iVar1 == 0)) ||
        (iVar1 = thunk_FUN_805e5124(s__webauth_login_html_807a9430,param_1), iVar1 == 0)) ||
       ((iVar1 = thunk_FUN_805e5124(s__webauth_redirect_html_807a9444,param_1), iVar1 == 0 ||
        (iVar1 = thunk_FUN_805e5124(s__webauth_reject_novlan_html_807a945c,param_1), iVar1 == 0))))
      || ((iVar1 = thunk_FUN_805e5124(s__webauth_reject_unauthvlan_html_807a9478,param_1),
          iVar1 == 0 ||
          ((iVar1 = thunk_FUN_805e5124(s__webauth_retry_login_html_807a9498,param_1), iVar1 == 0 ||
           (iVar1 = thunk_FUN_805e5124(s__webauth_sslredirect_html_807a94b4,param_1), iVar1 == 0))))
         )) || ((iVar1 = thunk_FUN_805e5124(s__webauth_timeout_html_807a94d0,param_1), iVar1 == 0 ||
                ((iVar1 = thunk_FUN_805e5124(s__webauth_loginprocess_807a94e8,param_1), iVar1 == 0
                 || (iVar1 = thunk_FUN_805e5124(s__webauth_statusprocess_807a9500,param_1),
                    iVar1 == 0)))))) {
    return 1;
  }
  return 0;
}


/* 0x802556b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802556b4(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = FUN_80255574(param_2);
  if (iVar1 == 0) {
    FUN_805e5490(param_2);
    FUN_805e5570(*(int *)(*(int *)(param_1 + 0xc0) + 8) + 0x2c,param_2,0x80);
    param_2 = s__webauth_statusprocess_807a9500;
  }
  if (((*(char *)(*(int *)(*(int *)(param_1 + 0xc0) + 8) + 0x20) != '\0') && (_DAT_809c71fc != 0))
     && (*(int *)(*(int *)(param_1 + 0xc0) + 0x18) != 5)) {
    param_2 = s__webauth_sslredirect_html_807a94b4;
  }
  FUN_8024f528(param_2);
  return;
}


/* 0x80255760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80255760(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  undefined1 local_18;

  puVar1 = (undefined1 *)FUN_80253e9c();
  iVar2 = FUN_8035b6a8(puVar1);
  if (iVar2 == 0) {
    puVar1 = auStack_28;
    FUN_80408034(auStack_28,0x10,s__lu__lu__lu__lu_807aa730,_DAT_809c7204 >> 0x18,
                 _DAT_809c7204 >> 0x10 & 0xff,_DAT_809c7204 >> 8 & 0xff,_DAT_809c7204 & 0xff);
    local_18 = 0;
  }
  uVar3 = FUN_805e5490(puVar1);
  FUN_805f5488(param_2,puVar1,uVar3);
  return;
}


/* 0x80255800 */

void FUN_80255800(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_4 + 0xc0) + 8);
  FUN_80350d48(*(undefined2 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 4),iVar1 + 0x1a,iVar1 + 0x24);
  FUN_80255bc4(param_4,iVar1,param_2);
  return;
}


/* 0x80255864 */

void FUN_80255864(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *(int *)(*(int *)(param_4 + 0xc0) + 8);
  iVar7 = 0;
  FUN_80350d48(*(undefined2 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 4),iVar5 + 0x1a,iVar5 + 0x24);
  iVar6 = 0;
  if (*(int *)(iVar5 + 0x24) == 1) {
    iVar7 = FUN_80256ea0(param_3);
    bVar1 = false;
    if (iVar7 == 0) goto LAB_802559a0;
    iVar6 = FUN_80256efc(iVar7);
    iVar2 = FUN_8025702c(&DAT_807aa740,iVar6);
    if ((((iVar2 != 0) && (uVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4)), uVar3 < 0x29)) &&
        (iVar4 = FUN_8025702c(&DAT_807aa748,iVar6), iVar4 != 0)) &&
       (uVar3 = FUN_805e5490(*(undefined4 *)(iVar2 + 4)), uVar3 < 0x29)) {
      iVar5 = *(int *)(*(int *)(param_4 + 0xc0) + 8);
      FUN_80350e9c(*(undefined2 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 4),iVar5 + 0x1a,
                   *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar4 + 4));
      FUN_80255b30(param_4,s__webauth_authen_html_807a9418,param_2);
      bVar1 = iVar6 != 0;
      goto LAB_802559a0;
    }
  }
  FUN_80255bc4(param_4,iVar5,param_2);
  bVar1 = iVar6 != 0;
LAB_802559a0:
  if ((bool)(bVar1 & iVar7 != 0)) {
    FUN_802570dc(iVar6,iVar7);
  }
  return;
}


/* 0x802559e4 */

void FUN_802559e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  FUN_80404530(*(undefined4 *)(*(int *)(*(int *)(param_4 + 0xc0) + 8) + 0x28),auStack_18);
  uVar1 = FUN_805e5490(auStack_18);
  FUN_805f5488(param_2,auStack_18,uVar1);
  return;
}


/* 0x80255a34 */

void FUN_80255a34(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  FUN_80404530(*(undefined4 *)(*(int *)(*(int *)(param_4 + 0xc0) + 8) + 0xac),auStack_18);
  uVar1 = FUN_805e5490(auStack_18);
  FUN_805f5488(param_2,auStack_18,uVar1);
  return;
}


/* 0x80255a84 */

void FUN_80255a84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(*(int *)(*(int *)(param_4 + 0xc0) + 8) + 0x2c);
  FUN_805f5488(param_2,*(int *)(*(int *)(param_4 + 0xc0) + 8) + 0x2c,uVar1);
  return;
}


/* 0x80255adc */

void FUN_80255adc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  FUN_80404530(*(int *)(*(int *)(*(int *)(param_4 + 0xc0) + 8) + 0xb0) + 5,auStack_18);
  uVar1 = FUN_805e5490(auStack_18);
  FUN_805f5488(param_2,auStack_18,uVar1);
  return;
}


/* 0x80255b30 */

void FUN_80255b30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_802556b4();
  if (iVar1 != 0) {
    iVar2 = *(int *)(*(int *)(iVar1 + 8) + 4);
    if (iVar2 == 0) {
      FUN_8024fae0(param_3,iVar1);
    }
    else if (iVar2 == 1) {
      FUN_8024fb0c(param_3,iVar1,0,param_1);
    }
    FUN_8024f6c4(iVar1);
  }
  return;
}


/* 0x80255bc4 */

void FUN_80255bc4(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 0:
  case 1:
    pcVar2 = s__webauth_login_html_807a9430;
    break;
  case 2:
    pcVar2 = s__webauth_authen_html_807a9418;
    break;
  case 3:
  case 4:
    pcVar2 = s__webauth_accept_html_807a9400;
    break;
  case 5:
    iVar1 = *(int *)(param_2 + 0x28);
    pcVar2 = s__webauth_reject_unauthvlan_html_807a9478;
    goto LAB_80255c5c;
  case 6:
    iVar1 = *(int *)(param_2 + 0x28);
    pcVar2 = s__webauth_reject_novlan_html_807a945c;
LAB_80255c5c:
    if (iVar1 != 0) {
      pcVar2 = s__webauth_retry_login_html_807a9498;
    }
    break;
  case 7:
    pcVar2 = s__webauth_reject_unauthvlan_html_807a9478;
    break;
  case 8:
    pcVar2 = s__webauth_reject_novlan_html_807a945c;
  }
  FUN_80255b30(param_1,pcVar2);
  return;
}


/* 0x80255ca0 */

undefined1 * FUN_80255ca0(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;

  bVar1 = *param_2;
  while( true ) {
    if (bVar1 == 0) {
      return (undefined1 *)0x0;
    }
    if ((0x2f < *param_2) && (*param_2 < 0x3a)) break;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  pcVar2 = (char *)thunk_FUN_805e5660(param_2,&DAT_807aa750);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '=')) {
    *param_1 = 0;
    return (undefined1 *)0x0;
  }
  *pcVar2 = '\0';
  pcVar5 = pcVar2 + 1;
  if (pcVar5 == (char *)0x0) {
    return (undefined1 *)0x0;
  }
  if (*pcVar5 == ' ') {
    for (pcVar5 = pcVar2 + 2; *pcVar5 == ' '; pcVar5 = pcVar5 + 1) {
    }
  }
  uVar3 = FUN_805e34d0(pcVar5);
  param_1[1] = uVar3;
  pcVar2 = (char *)thunk_FUN_805e5660(pcVar5,&DAT_807aa754);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != ',')) {
    param_1[1] = 0;
    return (undefined1 *)0x0;
  }
  *pcVar2 = '\0';
  pcVar2 = pcVar2 + 1;
  if (pcVar2 == (char *)0x0) {
    return (undefined1 *)0x0;
  }
  param_1[2] = pcVar2;
  puVar4 = (undefined1 *)thunk_FUN_805e5660(pcVar2,&DAT_807aa758);
  if (puVar4 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *puVar4 = 0;
  return puVar4 + 1;
}


/* 0x80255e00 */

void FUN_80255e00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;

  iVar2 = FUN_805e5710(param_3,s_operation__806a4048);
  if (iVar2 != 0) {
    iVar3 = FUN_805e5490(s_operation__806a4048);
    pcVar6 = (char *)(iVar2 + iVar3);
    cVar1 = *pcVar6;
    while (cVar1 == ' ') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    puVar4 = (undefined1 *)thunk_FUN_805e5660(pcVar6,&DAT_807aa75c);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
      iVar2 = FUN_805e5710(puVar4 + 1,s_status__806a4054);
      if (iVar2 != 0) {
        iVar3 = FUN_805e5490(s_status__806a4054);
        pcVar7 = (char *)(iVar2 + iVar3);
        cVar1 = *pcVar7;
        while (cVar1 == ' ') {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        FUN_805e34d0(pcVar7);
        puVar4 = (undefined1 *)thunk_FUN_805e5660(pcVar7,&DAT_807aa760);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          iVar2 = FUN_805e5710(puVar4 + 1,s_proxy__806a405c);
          if (iVar2 != 0) {
            iVar3 = FUN_805e5490(s_proxy__806a405c);
            pcVar7 = (char *)(iVar2 + iVar3);
            cVar1 = *pcVar7;
            while (cVar1 == ' ') {
              pcVar7 = pcVar7 + 1;
              cVar1 = *pcVar7;
            }
            puVar4 = (undefined1 *)thunk_FUN_805e5660(pcVar7,&DAT_807aa764);
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
              iVar2 = thunk_FUN_805e5124(pcVar7,s_local_807aa768);
              if (iVar2 == 0) {
                iVar2 = thunk_FUN_805e5124(pcVar6,s_getnext_806a4034);
                uVar5 = 2;
                if (iVar2 != 0) {
                  iVar2 = thunk_FUN_805e5124(pcVar6,s_getbulk_806a4040);
                  if (iVar2 == 0) {
                    return;
                  }
                  iVar2 = thunk_FUN_805e5124(pcVar6,&DAT_806a4030);
                  uVar5 = 1;
                  if (iVar2 != 0) {
                    iVar2 = thunk_FUN_805e5124(pcVar6,&DAT_806a403c);
                    if (iVar2 == 0) {
                      FUN_802568f0(3,param_2,puVar4 + 1);
                      return;
                    }
                    return;
                  }
                }
                FUN_80256610(uVar5,param_2,puVar4 + 1);
              }
            }
          }
        }
      }
    }
  }
  return;
}


/* 0x8025602c */

void FUN_8025602c(char *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (*param_1 == '>') {
        FUN_805f2cb4(param_3,s___62__807aa770);
      }
      else {
        FUN_805f2cb4(param_3,&DAT_807aa778,*param_1);
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}


/* 0x802560d0 */

void FUN_802560d0(char *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined *puVar7;

  if (*param_1 != '_') {
    FUN_80256424(1,param_2,param_1);
    return;
  }
  iVar1 = thunk_FUN_805e5124(param_1,s__UserName_807aa77c);
  if (iVar1 == 0) {
    uVar2 = FUN_805e5490(&DAT_80992170);
    uVar3 = 0x40;
    if (uVar2 < 0x40) {
      uVar3 = FUN_805e5490(&DAT_80992170);
    }
    puVar5 = &DAT_80992170;
LAB_80256258:
    FUN_8025602c(puVar5,uVar3,param_2);
    return;
  }
  iVar1 = thunk_FUN_805e5124(param_1,s__UserPasswd_807aa788);
  if (iVar1 == 0) {
    iVar1 = FUN_805e5520(0x80992068,&DAT_807aa794,4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = FUN_805e5490(&DAT_809920f0);
    uVar3 = 0x40;
    if (uVar2 < 0x40) {
      uVar3 = FUN_805e5490(&DAT_809920f0);
    }
    puVar5 = &DAT_809920f0;
    goto LAB_80256258;
  }
  iVar1 = thunk_FUN_805e5124(param_1,s__RootName_807aa798);
  if (iVar1 == 0) {
    uVar2 = FUN_805e5490(&DAT_80992130);
    uVar3 = 0x40;
    if (uVar2 < 0x40) {
      uVar3 = FUN_805e5490(&DAT_80992130);
    }
    puVar5 = &DAT_80992130;
    goto LAB_80256258;
  }
  iVar1 = thunk_FUN_805e5124(param_1,s__RootPasswd_807aa7a4);
  if (iVar1 == 0) {
    iVar1 = FUN_805e5520(0x80992054,&DAT_807aa7b0,4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = FUN_805e5490(&DAT_809920b0);
    uVar3 = 0x40;
    if (uVar2 < 0x40) {
      uVar3 = FUN_805e5490(&DAT_809920b0);
    }
    puVar5 = &DAT_809920b0;
    goto LAB_80256258;
  }
  iVar1 = thunk_FUN_805e5124(param_1,s__SuppURL_807aa7b4);
  if (iVar1 == 0) {
    pcVar6 = s_SUPPORT_URL___s__80747418;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,s__hpHttpMgMgmtSrvrURL_0_807aa7c0);
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(param_1,s__DefaultGateway_807aa7d8);
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_805e5124(param_1,s__IsCrippled_807aa7f4);
        if (iVar1 != 0) {
          FUN_8024fac0(param_2,&DAT_807aa808,4);
          return;
        }
        cVar4 = FUN_8015b840(6,0);
        if (cVar4 == '\0') {
          puVar7 = &DAT_807aa804;
        }
        else {
          puVar7 = &DAT_807aa800;
        }
        FUN_8024fac0(param_2,puVar7,1);
        return;
      }
      pcVar6 = (char *)FUN_801361a0(&DAT_807467ac,s_GATEWAY__s_80747cb4,&DAT_807aa7e8);
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_807aa7f0;
      }
      else if ((*pcVar6 == '\0') || (*pcVar6 == '0')) {
        pcVar6 = &DAT_807aa7ec;
      }
      goto LAB_80256348;
    }
    pcVar6 = s_RV_MGMT_URL___s__80747564;
  }
  pcVar6 = (char *)FUN_801361a0(s_SYSTEM_80746760,pcVar6,0);
LAB_80256348:
  uVar3 = FUN_805e5490(pcVar6);
  FUN_8024ff20(param_2,pcVar6,uVar3);
  return;
}


/* 0x80256400 */

void FUN_80256400(undefined4 param_1,undefined4 param_2)

{
  FUN_80256424(2,param_2,param_1);
  return;
}


/* 0x80256424 */

void FUN_80256424(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_120 [256];
  undefined4 local_20 [2];

  local_20[0] = 0;
  if (param_1 == 2) {
    uVar5 = 0xa1;
  }
  else {
    uVar5 = 0xa0;
  }
  iVar2 = FUN_800c41a8(uVar5,0,0,0,0,0,0,0,0);
  cVar1 = *param_3;
  pcVar6 = param_3;
  while (cVar1 != '\0') {
    if (*pcVar6 == ' ') {
      *pcVar6 = '\0';
      break;
    }
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  iVar3 = FUN_800c9adc(param_3);
  if (iVar3 == 0) {
    pcVar6 = s_Invalid_OID_806a4064;
  }
  else {
    uVar5 = FUN_800c40e8(iVar3,0);
    FUN_800c4d50(iVar3);
    FUN_800c42c8(iVar2,uVar5);
    iVar2 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar2,local_20);
    if (iVar2 != 0) {
      iVar4 = 0;
      for (iVar3 = *(int *)(iVar2 + 0x20); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
        iVar4 = iVar4 + 1;
        if ((*(ushort *)(iVar3 + 0xc) & 0xfff0) == 0x80) {
          *(undefined4 *)(iVar2 + 0x10) = 2;
          *(int *)(iVar2 + 0x14) = iVar4;
          break;
        }
      }
      if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) &&
         (iVar3 = FUN_800c8634(*(undefined4 *)(iVar2 + 0x20),auStack_120), iVar3 == 0)) {
        FUN_805f2cf0(0x8093b0f0,&DAT_807aa810,auStack_120);
        uVar5 = FUN_805e5490(0x8093b0f0);
        FUN_8024ff20(param_2,0x8093b0f0,uVar5);
        goto LAB_802565e8;
      }
    }
    pcVar6 = s_Error_in_Pdu_806a4070;
  }
  uVar5 = FUN_805e5490(pcVar6);
  FUN_8024fac0(param_2,pcVar6,uVar5);
LAB_802565e8:
  FUN_800c4f30(iVar2);
  return;
}


/* 0x80256610 */

void FUN_80256610(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_1a8 [80];
  undefined1 auStack_158 [256];
  undefined4 local_58 [4];
  undefined4 local_48 [2];
  undefined auStack_40 [32];

  local_48[0] = 0;
  if (param_1 == 2) {
    uVar4 = 0xa1;
  }
  else {
    uVar4 = 0xa0;
    if (param_1 != 1) {
      uVar4 = FUN_805e5490(s_Error_in_Pdu_806a4070);
      FUN_8024fac0(param_2,s_Error_in_Pdu_806a4070,uVar4);
      return;
    }
  }
  iVar1 = FUN_800c41a8(uVar4,0,0,0,0,0,0,0,0);
  iVar7 = 0;
  while (param_3 = FUN_80255ca0(local_58,param_3), param_3 != 0) {
    iVar2 = FUN_800c9adc(local_58[0]);
    if (iVar2 == 0) {
      pcVar6 = s_Invalid_OID_806a4064;
      goto LAB_802568a8;
    }
    uVar4 = FUN_800c40e8(iVar2,0);
    FUN_800c4d50(iVar2);
    FUN_800c42c8(iVar1,uVar4);
    iVar7 = iVar7 + 1;
  }
  if (iVar7 == 0) {
    pcVar6 = s_Invalid_HSNMP_request_806a4080;
  }
  else {
    iVar1 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar1,local_48);
    if (iVar1 != 0) {
      iVar2 = 0;
      for (iVar7 = *(int *)(iVar1 + 0x20); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x18)) {
        iVar2 = iVar2 + 1;
        if ((*(ushort *)(iVar7 + 0xc) & 0xfff0) == 0x80) {
          *(undefined4 *)(iVar1 + 0x10) = 2;
          *(int *)(iVar1 + 0x14) = iVar2;
          break;
        }
      }
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
        for (iVar7 = *(int *)(iVar1 + 0x20); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x18)) {
          iVar2 = FUN_800c8634(iVar7,auStack_158);
          if (iVar2 != 0) goto LAB_802568a0;
          local_1a8[0] = 0;
          piVar3 = *(int **)(iVar7 + 4);
          iVar2 = 0;
          if (0 < *piVar3) {
            do {
              FUN_805f2cf0(auStack_40,&DAT_807aa814,*(undefined4 *)(iVar2 * 4 + piVar3[1]));
              if (iVar2 + 1 == **(int **)(iVar7 + 4)) {
                puVar5 = auStack_40;
              }
              else {
                FUN_805e5090(local_1a8,auStack_40);
                puVar5 = &DAT_807aa818;
              }
              FUN_805e5090(local_1a8,puVar5);
              piVar3 = *(int **)(iVar7 + 4);
              iVar2 = iVar2 + 1;
            } while (iVar2 < *piVar3);
          }
          FUN_805f2cf0(0x8093b0f0,s__s__d__s_807aa81c,local_1a8,(int)*(short *)(iVar7 + 0xc),
                       auStack_158);
          uVar4 = FUN_805e5490(0x8093b0f0);
          FUN_8024ff20(param_2,0x8093b0f0,uVar4);
        }
        goto LAB_802568c0;
      }
    }
LAB_802568a0:
    pcVar6 = s_Error_in_Pdu_806a4070;
  }
LAB_802568a8:
  uVar4 = FUN_805e5490(pcVar6);
  FUN_8024fac0(param_2,pcVar6,uVar4);
LAB_802568c0:
  FUN_800c4f30(iVar1);
  return;
}


/* 0x802568f0 */

void FUN_802568f0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_1a8 [80];
  undefined1 auStack_158 [256];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined auStack_40 [32];

  local_48[0] = 0;
  if (param_1 != 3) {
    uVar1 = FUN_805e5490(s_Error_in_Pdu_806a4070);
    FUN_8024fac0(param_2,s_Error_in_Pdu_806a4070,uVar1);
    return;
  }
  iVar2 = FUN_800c41a8(0xa3,0,0,0,0,0,0,0,0);
  iVar6 = 0;
  while (param_3 = FUN_80255ca0(&local_58,param_3), param_3 != 0) {
    iVar3 = FUN_80256bb8(local_58,local_54,local_50);
    if (iVar3 == 0) {
      pcVar7 = s_Invalid_OID_806a4064;
      goto LAB_80256b70;
    }
    FUN_800c42c8(iVar2,iVar3);
    iVar6 = iVar6 + 1;
  }
  if (iVar6 == 0) {
    pcVar7 = s_Invalid_HSNMP_request_806a4080;
  }
  else {
    iVar2 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar2,local_48);
    if (iVar2 != 0) {
      iVar3 = 0;
      for (iVar6 = *(int *)(iVar2 + 0x20); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
        iVar3 = iVar3 + 1;
        if ((*(ushort *)(iVar6 + 0xc) & 0xfff0) == 0x80) {
          *(undefined4 *)(iVar2 + 0x10) = 2;
          *(int *)(iVar2 + 0x14) = iVar3;
          break;
        }
      }
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
        FUN_8012f424();
        for (iVar6 = *(int *)(iVar2 + 0x20); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
          iVar3 = FUN_800c8634(iVar6,auStack_158);
          if (iVar3 != 0) goto LAB_80256b68;
          local_1a8[0] = 0;
          piVar4 = *(int **)(iVar6 + 4);
          iVar3 = 0;
          if (0 < *piVar4) {
            do {
              FUN_805f2cf0(auStack_40,&DAT_807aa828,*(undefined4 *)(iVar3 * 4 + piVar4[1]));
              if (iVar3 + 1 == **(int **)(iVar6 + 4)) {
                puVar5 = auStack_40;
              }
              else {
                FUN_805e5090(local_1a8,auStack_40);
                puVar5 = &DAT_807aa82c;
              }
              FUN_805e5090(local_1a8,puVar5);
              piVar4 = *(int **)(iVar6 + 4);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *piVar4);
          }
          FUN_805f2cf0(0x8093b0f0,s__s__d__s_807aa830,local_1a8,(int)*(short *)(iVar6 + 0xc),
                       auStack_158);
          uVar1 = FUN_805e5490(0x8093b0f0);
          FUN_8024ff20(param_2,0x8093b0f0,uVar1);
        }
        goto LAB_80256b88;
      }
    }
LAB_80256b68:
    pcVar7 = s_Error_in_Pdu_806a4070;
  }
LAB_80256b70:
  uVar1 = FUN_805e5490(pcVar7);
  FUN_8024fac0(param_2,pcVar7,uVar1);
LAB_80256b88:
  FUN_800c4f30(iVar2);
  return;
}


/* 0x80256bb8 */

undefined4 FUN_80256bb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iStack_40;
  int iStack_3c;
  int *local_38 [4];

  uVar10 = 0;
  local_38[0] = (int *)0x0;
  iVar1 = FUN_800c9adc();
  if (iVar1 == 0) {
    return 0;
  }
  switch(param_2) {
  case 2:
  case 0x42:
    FUN_805f3c44(param_3,&DAT_807aa840,&iStack_3c);
    local_38[0] = &iStack_3c;
    break;
  case 4:
  case 0x44:
    iVar2 = FUN_805e5520(param_3,&DAT_807aa848,2);
    if (iVar2 == 0) {
      iVar8 = 0;
      iVar2 = FUN_805e5490(&DAT_807aa84c);
      puVar9 = (undefined1 *)(param_3 + iVar2);
      uVar3 = FUN_805e5490(puVar9);
      uVar3 = uVar3 >> 1;
      piVar4 = (int *)FUN_800c3ad0(0,uVar3);
      if (uVar3 != 0) {
        do {
          cVar5 = FUN_804056f0(*puVar9);
          bVar6 = FUN_804056f0(puVar9[1]);
          puVar9 = puVar9 + 2;
          pbVar7 = (byte *)(*piVar4 + iVar8);
          iVar8 = iVar8 + 1;
          *pbVar7 = cVar5 << 4 | bVar6;
        } while (iVar8 < (int)uVar3);
        local_38[0] = piVar4;
        break;
      }
    }
    else {
      piVar4 = (int *)FUN_800c42fc(param_3);
    }
    local_38[0] = piVar4;
    break;
  case 6:
    local_38[0] = (int *)FUN_800c9adc(param_3);
    break;
  case 0x40:
    iVar2 = FUN_805e34d0(param_3);
    uVar3 = iVar2 << 0x18;
    iVar2 = 1;
    do {
      param_3 = thunk_FUN_805e5660(param_3,&DAT_807aa844);
      param_3 = param_3 + 1;
      iVar8 = FUN_805e34d0(param_3);
      uVar3 = uVar3 | iVar8 << ((3 - iVar2) * 8 & 0x1fU);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    local_38[0] = (int *)FUN_800b6384(uVar3);
    break;
  case 0x41:
  case 0x43:
    FUN_805f3c44(param_3,&DAT_807aa83c,&iStack_40);
    local_38[0] = &iStack_40;
  }
  if (local_38[0] != (int *)0x0) {
    uVar10 = FUN_800c3ee4(iVar1,0,param_2,local_38);
  }
  FUN_800c4d50(iVar1);
  return uVar10;
}


/* 0x80256df0 */

void FUN_80256df0(char *param_1)

{
  char cVar1;
  char cVar2;
  char *pcVar3;

  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    if (*pcVar3 == '%') {
      cVar1 = FUN_804056f0(pcVar3[1]);
      cVar2 = FUN_804056f0(pcVar3[2]);
      *param_1 = cVar1 * '\x10' + cVar2;
      pcVar3 = pcVar3 + 3;
    }
    else {
      cVar1 = ' ';
      if (*pcVar3 != '+') {
        cVar1 = *pcVar3;
      }
      *param_1 = cVar1;
      pcVar3 = pcVar3 + 1;
    }
    param_1 = param_1 + 1;
    cVar1 = *pcVar3;
  }
  *param_1 = *pcVar3;
  return;
}


/* 0x80256ea0 */

undefined4 FUN_80256ea0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_805e5490();
    uVar2 = FUN_805f84d4(iVar1 + 1);
    FUN_805e52d0(uVar2,param_1);
  }
  return uVar2;
}


/* 0x80256efc */

undefined4 * FUN_80256efc(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_1 == (char *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    pcVar3 = param_1;
    puVar5 = (undefined4 *)0x0;
    puVar2 = (undefined4 *)0x0;
    if (*param_1 != '\0') {
      do {
        puVar1 = puVar2;
        puVar2 = (undefined4 *)FUN_805f84d4(0xc);
        *puVar2 = pcVar3;
        pcVar3 = (char *)thunk_FUN_805e5660(pcVar3,&DAT_807aa850);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 != '=')) {
          puVar2[1] = 0;
        }
        else {
          *pcVar3 = '\0';
          puVar2[1] = pcVar3 + 1;
          pcVar3 = (char *)thunk_FUN_805e5660(pcVar3 + 1,&DAT_807aa854);
        }
        if (pcVar3 == (char *)0x0) {
          iVar4 = FUN_805e5490(param_1);
          pcVar3 = param_1 + iVar4;
        }
        else {
          *pcVar3 = '\0';
          pcVar3 = pcVar3 + 1;
        }
        if (puVar2[1] != 0) {
          FUN_80256df0(puVar2[1]);
        }
        puVar2[2] = 0;
        if (puVar5 == (undefined4 *)0x0) {
          puVar1 = puVar2;
        }
        else {
          puVar5[2] = puVar2;
        }
        puVar5 = puVar2;
        puVar2 = puVar1;
      } while (*pcVar3 != '\0');
    }
  }
  return puVar1;
}


/* 0x8025702c */

undefined4 * FUN_8025702c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  while( true ) {
    if (param_2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = thunk_FUN_805e5124(param_1,*param_2);
    if (iVar1 == 0) break;
    param_2 = (undefined4 *)param_2[2];
  }
  return param_2;
}


/* 0x80257084 */

int FUN_80257084(undefined4 param_1,int param_2)

{
  int iVar1;

  while( true ) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(param_1,*(undefined4 *)(param_2 + 4));
    if (iVar1 == 0) break;
    param_2 = *(int *)(param_2 + 8);
  }
  return param_2;
}


/* 0x802570dc */

void FUN_802570dc(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    FUN_805f84f8();
  }
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_805f84f8(param_1);
    param_1 = iVar1;
  }
  return;
}


/* 0x8025712c */

undefined4 FUN_8025712c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int local_108 [50];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  int local_34;
  int local_2c;

  uVar13 = 0;
  local_34 = 0;
  local_2c = 0;
  uVar2 = FUN_800beff0(0xa3);
  iVar12 = 0;
  bVar1 = false;
  for (puVar11 = param_3; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[2]) {
    iVar3 = thunk_FUN_805e5124(*puVar11,s_indeces_807aa884);
    if (((iVar3 == 0) && (puVar11[1] != 0)) && (puVar11[1] != 0)) {
      piVar10 = local_108 + iVar12;
      do {
        iVar3 = FUN_805e34d0(puVar11[1]);
        *piVar10 = iVar3;
        uVar4 = thunk_FUN_805e5660(puVar11[1],&DAT_807aa88c);
        puVar11[1] = uVar4;
        if (puVar11[1] != 0) {
          puVar11[1] = puVar11[1] + 1;
        }
        piVar10 = piVar10 + 1;
        iVar12 = iVar12 + 1;
      } while (puVar11[1] != 0);
    }
  }
  local_108[iVar12] = -1;
  do {
    if (param_3 == (undefined4 *)0x0) {
      iVar12 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
      if ((iVar12 == 0) || (*(int *)(iVar12 + 0x10) != 0)) {
        FUN_805f2cb4(param_2,&DAT_807aaa1c,0);
        uVar2 = FUN_805e5490(s_Error_in_Pdu_807aa874);
        FUN_8024fa9c(param_2,0,s_Error_in_Pdu_807aa874,uVar2);
      }
      else {
        if (!bVar1) {
          FUN_805f2cb4(param_2,&DAT_807aaa20,0);
        }
        FUN_8012f424();
      }
      FUN_800c4f30(iVar12);
      if (bVar1) {
        FUN_80163234();
      }
      return 1;
    }
    iVar12 = thunk_FUN_805e5124(*param_3,s_apply_807aa890);
    if (((iVar12 == 0) || (iVar12 = thunk_FUN_805e5124(*param_3,s_indeces_807aa898), iVar12 == 0))
       || (*(char *)*param_3 == '_')) {
      iVar12 = thunk_FUN_805e5124(*param_3,s__UserName_807aa8a0);
      if (iVar12 == 0) {
        uVar5 = FUN_805e5490(param_3[1]);
        if (0x40 < uVar5) {
          pcVar9 = s_The_Operator_Username_must_not_e_807aa8ac;
          goto LAB_8025799c;
        }
        if ((param_3[1] == 0) || (*(char *)param_3[1] == '\0')) {
          FUN_805e5050(&DAT_80992170,0,0x40);
          bVar1 = true;
        }
        else {
          FUN_805e5570(0x80992068,&DAT_807aa8ec,4);
          local_34 = 1;
          FUN_8061fd60(param_3[1],&DAT_80992170,0x40);
          bVar1 = true;
        }
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__UserPasswd_807aa8f0);
      if (iVar12 == 0) {
        uVar5 = FUN_805e5490(param_3[1]);
        if (0x40 < uVar5) {
          pcVar9 = s_The_Operator_password_must_not_e_807aa8fc;
          goto LAB_8025799c;
        }
        if ((param_3[1] == 0) || (*(char *)param_3[1] == '\0')) {
          uVar5 = 0;
          if (local_34 == 0) {
            do {
              *(undefined1 *)(uVar5 + 0x80992068) = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < 4);
          }
          FUN_805e5050(&DAT_809920f0,0,0x40);
          bVar1 = true;
        }
        else {
          FUN_805e5570(0x80992068,&DAT_807aa93c,4);
          FUN_8061fd60(param_3[1],&DAT_809920f0,0x40);
          bVar1 = true;
        }
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__RootName_807aa940);
      if (iVar12 == 0) {
        uVar5 = FUN_805e5490(param_3[1]);
        if (0x40 < uVar5) {
          pcVar9 = s_The_Manager_Username_must_not_ex_807aa94c;
          goto LAB_8025799c;
        }
        if ((param_3[1] == 0) || (*(char *)param_3[1] == '\0')) {
          FUN_805e5050(&DAT_80992130,0,0x40);
          bVar1 = true;
        }
        else {
          FUN_805e5570(0x80992054,&DAT_807aa98c,4);
          local_2c = 1;
          FUN_8061fd60(param_3[1],&DAT_80992130,0x40);
          bVar1 = true;
        }
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__RootPasswd_807aa990);
      if (iVar12 == 0) {
        uVar5 = FUN_805e5490(param_3[1]);
        if (0x40 < uVar5) {
          pcVar9 = s_The_Manager_Password_must_not_ex_807aa99c;
LAB_8025799c:
          FUN_805f2cb4(param_2,pcVar9,0x40);
          return 0;
        }
        if ((param_3[1] == 0) || (*(char *)param_3[1] == '\0')) {
          uVar5 = 0;
          if (local_2c == 0) {
            do {
              *(undefined1 *)(uVar5 + 0x80992054) = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < 4);
          }
          FUN_805e5050(&DAT_809920b0,0,0x40);
          bVar1 = true;
        }
        else {
          FUN_805e5570(0x80992054,&DAT_807aa9dc,4);
          FUN_8061fd60(param_3[1],&DAT_809920b0,0x40);
          bVar1 = true;
        }
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__SuppURL_807aa9e0);
      if (iVar12 == 0) {
        FUN_80136c58(s_SYSTEM_80746760,s_SUPPORT_URL___s__80747418,0,param_3[1]);
        FUN_8012f424();
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__hpHttpMgMgmtSrvrURL_0_807aa9ec);
      if (iVar12 == 0) {
        FUN_80136c58(s_SYSTEM_80746760,s_RV_MGMT_URL___s__80747564,0,param_3[1]);
        FUN_8012f424();
      }
      iVar12 = thunk_FUN_805e5124(*param_3,s__portName_807aaa04);
      if (iVar12 == 0) {
        uVar4 = FUN_800beff0(0xa3);
        if (local_108[0] == -1) {
          uVar6 = FUN_800c42fc(param_3[1]);
          FUN_800bf070(uVar4,&DAT_80669fd0,0xb,0,0,uVar6);
        }
        else if (-1 < local_108[0]) {
          piVar10 = local_108;
          do {
            uVar6 = FUN_800c42fc(param_3[1]);
            FUN_800bf070(uVar4,&DAT_80669fd0,0xb,piVar10,1,uVar6);
            piVar10 = piVar10 + 1;
          } while (-1 < *piVar10);
        }
        iVar12 = FUN_800bf150(uVar4,&PTR_PTR_80748f1c);
        if ((iVar12 == 0) || (*(int *)(iVar12 + 0x10) != 0)) {
          uVar4 = FUN_805e5490(s_Error_in_Pdu_807aa874);
          FUN_8024fa9c(param_2,0,s_Error_in_Pdu_807aa874,uVar4);
        }
        else {
          FUN_8012f424();
        }
        FUN_800c4f30(iVar12);
      }
      goto LAB_802578f0;
    }
    puVar11 = (undefined4 *)FUN_800c9adc(*param_3);
    if (puVar11 == (undefined4 *)0x0) {
      uVar4 = FUN_805e5490(s_Invalid_OID_807aa868);
      pcVar9 = s_Invalid_OID_807aa868;
LAB_802579cc:
      FUN_8024fa9c(param_2,0,pcVar9,uVar4);
      FUN_800c4f30(uVar2);
      return 0;
    }
    if (param_3[1] == 0) goto LAB_802578e8;
    uVar4 = FUN_800befb0(puVar11);
    switch(uVar4) {
    case 2:
    case 0x42:
      uVar4 = param_3[1];
      puVar8 = &DAT_807aaa14;
      puVar7 = auStack_3c;
      goto LAB_80257794;
    default:
      uVar4 = FUN_805e5490(s_Type_not_found_807aa858);
      pcVar9 = s_Type_not_found_807aa858;
      goto LAB_802579cc;
    case 4:
    case 0x44:
      puVar7 = (undefined1 *)FUN_800c42fc(param_3[1]);
      break;
    case 6:
      puVar7 = (undefined1 *)FUN_800c9adc(param_3[1]);
      break;
    case 0x40:
      iVar3 = 1;
      iVar12 = FUN_805e34d0(param_3[1]);
      uVar13 = uVar13 | iVar12 << 0x18;
      do {
        uVar4 = thunk_FUN_805e5660(param_3[1],&DAT_807aaa18);
        param_3[1] = uVar4;
        param_3[1] = param_3[1] + 1;
        iVar12 = FUN_805e34d0(param_3[1]);
        uVar13 = uVar13 | iVar12 << ((3 - iVar3) * 8 & 0x1fU);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      puVar7 = (undefined1 *)FUN_800b6384(uVar13);
      break;
    case 0x41:
    case 0x43:
      uVar4 = param_3[1];
      puVar8 = &DAT_807aaa10;
      puVar7 = auStack_40;
LAB_80257794:
      FUN_805f3c44(uVar4,puVar8);
    }
    if (local_108[0] == -1) {
      FUN_800bf070(uVar2,puVar11[1],*puVar11,0,0,puVar7);
    }
    else if (-1 < local_108[0]) {
      iVar12 = 0;
      do {
        FUN_800bf070(uVar2,puVar11[1],*puVar11,(int)local_108 + iVar12,1,puVar7);
        iVar3 = iVar12 + 4;
        iVar12 = iVar12 + 4;
      } while (-1 < *(int *)((int)local_108 + iVar3));
    }
LAB_802578e8:
    FUN_800c4d50(puVar11);
LAB_802578f0:
    param_3 = (undefined4 *)param_3[2];
  } while( true );
}


/* 0x80257a54 */

void FUN_80257a54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  FUN_8025712c(param_1,param_2,uVar2);
  FUN_802570dc(uVar2,uVar1);
  return;
}


/* 0x80257b38 */

undefined1 * FUN_80257b38(char *param_1)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  char *pcVar4;

  cVar1 = *param_1;
  pcVar4 = param_1;
  while (cVar1 != '\0') {
    if (*param_1 == '/') {
      pcVar4 = param_1 + 1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  FUN_805e52d0(&DAT_809986b0,pcVar4);
  pbVar3 = &DAT_809986b0;
  bVar2 = DAT_809986b0;
  while (bVar2 != 0) {
    if (*pbVar3 == 0x3a) {
      *pbVar3 = 0x2f;
    }
    if ((PTR_PTR_80916aa0[*pbVar3] & 1) != 0) {
      *pbVar3 = *pbVar3 | 0x20;
    }
    pbVar3 = pbVar3 + 1;
    bVar2 = *pbVar3;
  }
  return &DAT_809986b0;
}


/* 0x80257bfc */

undefined1 * FUN_80257bfc(byte *param_1)

{
  byte bVar2;
  int iVar1;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;

  if (*param_1 == 0) {
    FUN_80258a30(s_Null_file_name_in_MODEM7_batch_r_807aaa30);
  }
  bVar2 = *param_1;
  pbVar3 = param_1;
  while (bVar2 != 0) {
    uVar4 = bVar2 & 0x7f;
    if ((PTR_PTR_80916aa0[uVar4] & 1) != 0) {
      uVar4 = uVar4 | 0x20;
    }
    bVar2 = (byte)uVar4;
    if (uVar4 == 0x2f) {
      bVar2 = 0x3a;
    }
    *pbVar3 = bVar2;
    pbVar3 = pbVar3 + 1;
    bVar2 = *pbVar3;
  }
  pbVar5 = &DAT_809986b0;
  iVar1 = 0;
  pbVar3 = param_1;
  do {
    if (*pbVar3 != 0x20) {
      bVar2 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      *pbVar5 = bVar2;
      pbVar5 = pbVar5 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  if (((param_1[8] != 0x20) || (param_1[9] != 0x20)) || (param_1[10] != 0x20)) {
    *pbVar5 = 0x2e;
    pbVar5 = pbVar5 + 1;
  }
  param_1 = param_1 + 8;
  iVar1 = 0;
  do {
    if (*param_1 != 0x20) {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      *pbVar5 = bVar2;
      pbVar5 = pbVar5 + 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  *pbVar5 = 0;
  return &DAT_809986b0;
}


/* 0x80257d48 */

undefined4 FUN_80257d48(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;

  param_1[0xb] = 0x1a;
  param_1[0xc] = 0;
  uVar6 = 0;
  bVar1 = *param_1;
  pbVar5 = param_1;
  while (bVar1 != 0) {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    uVar6 = bVar1 + uVar6;
    bVar1 = *pbVar5;
  }
  FUN_802585e0(6);
  pbVar5 = param_1 + 1;
  FUN_802585e0(*param_1);
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    iVar2 = FUN_802580e0(0xf);
    if ((iVar2 == -1) || (iVar2 != 6)) goto LAB_80257e10;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    FUN_802585e0(bVar1);
    bVar1 = *pbVar5;
  }
  uVar3 = FUN_802580e0(0x10);
  if (uVar3 == (uVar6 & 0xff)) {
    FUN_802585e0(6);
    uVar4 = 0;
  }
  else {
LAB_80257e10:
    FUN_802585e0(0x75);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x80257e3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80257e3c(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;

  FUN_805e52d0(&DAT_809986b0,s__807aaa58);
  iVar3 = FUN_80604ab8(param_1,0x2f);
  pcVar5 = (char *)(iVar3 + 1);
  if (iVar3 == 0) {
    pcVar5 = param_1;
  }
  cVar1 = *pcVar5;
  while (cVar1 == '.') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  pcVar7 = &DAT_809986b0;
  iVar3 = 7;
  if (*pcVar5 != '\0') {
    while (*pcVar5 != '.') {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar3 = iVar3 + -1;
      *pcVar7 = cVar1;
      pcVar7 = pcVar7 + 1;
      if ((iVar3 == -1) || (*pcVar5 == '\0')) break;
    }
  }
  cVar1 = *pcVar5;
  while ((cVar1 != '.' && (*pcVar5 != '\0'))) {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  cVar1 = *pcVar5;
  while (cVar1 == '.') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  pcVar7 = &DAT_809986b8;
  iVar3 = 2;
  if (*pcVar5 != '\0') {
    while (*pcVar5 != '.') {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      iVar3 = iVar3 + -1;
      *pcVar7 = cVar1;
      pcVar7 = pcVar7 + 1;
      if ((iVar3 == -1) || (*pcVar5 == '\0')) break;
    }
  }
  pbVar6 = &DAT_809986b0;
  DAT_809986bb = 0;
  bVar4 = DAT_809986b0;
  while (uVar2 = (uint)bVar4, uVar2 != 0) {
    uVar8 = uVar2 & 0x7f;
    if ((PTR_PTR_80916aa0[uVar8] & 2) != 0) {
      uVar8 = uVar2 & 0x5f;
    }
    bVar4 = (byte)uVar8;
    if (uVar8 == 0x3a) {
      bVar4 = 0x2f;
    }
    *pbVar6 = bVar4;
    pbVar6 = pbVar6 + 1;
    bVar4 = *pbVar6;
  }
  if (_DAT_8091d640 != 0) {
    FUN_805e09d0(_DAT_8091d698,s_DEBUG__File__s_sent_as__s_807aaa64,param_1,&DAT_809986b0);
  }
  return &DAT_809986b0;
}


/* 0x80258030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80258030(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;

  if (_DAT_8091d618 == 0) {
    _DAT_8091d618 = FUN_805f546c(param_1,&DAT_8093b2f0,0x400);
    if (_DAT_8091d618 < 0) {
      FUN_80258a30(s_File_Read_Error_807aaa84);
    }
    DAT_807aaa80 = &DAT_8093b2f0;
  }
  _DAT_8091d618 = _DAT_8091d618 + -1;
  uVar2 = 0xffffffff;
  if (-1 < _DAT_8091d618) {
    uVar1 = *DAT_807aaa80;
    uVar2 = 0;
    DAT_807aaa80 = DAT_807aaa80 + 1;
    *param_2 = uVar1;
  }
  return uVar2;
}


/* 0x802580e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802580e0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  byte local_14 [4];

  uVar1 = FUN_800eee08(1);
  do {
    uVar2 = FUN_805f5d54(0,0);
    FUN_805f54a4(uVar2,1,&local_18);
    if ((local_18 != 0) || (FUN_800ee3fc(1), local_18 != 0)) goto LAB_802581ac;
    uVar3 = FUN_800eeed0(uVar1,1);
  } while (uVar3 < (uint)(param_1 * 1000));
  if (local_18 == 0) {
    uVar3 = 0xffffffff;
    if (_DAT_8091d640 != 0) {
      FUN_805e09d0(_DAT_8091d698,s_DEBUG__readbyte_TIMEOUT_after__d_807aac94,param_1);
      uVar3 = 0xffffffff;
    }
  }
  else {
LAB_802581ac:
    FUN_805f546c(0,local_14,1);
    if (_DAT_8091d640 != 0) {
      FUN_805e09d0(_DAT_8091d698,s_DEBUG__readbyte__02xh_807aacc0,local_14[0]);
    }
    uVar3 = (uint)local_14[0];
  }
  return uVar3;
}


/* 0x80258200 */

void FUN_80258200(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5d54(0,0);
  FUN_805f54a4(uVar1,0x1a,0);
  return;
}


/* 0x80258234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80258234(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint *param_6,
            int *param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte local_450 [1024];
  int local_50 [3];
  int local_44;
  int local_3c;
  int local_34;

  bVar1 = false;
  uVar8 = 0;
  iVar7 = 0;
  if (0 < param_1) {
    local_34 = param_2 * 0x1f;
    local_44 = param_3;
    local_3c = param_4;
    do {
      uVar2 = FUN_800eee08(1);
      iVar6 = 0;
      iVar3 = local_34 * 4;
      do {
        uVar4 = FUN_805f5d54(0,0);
        FUN_805f54a4(uVar4,1,local_50);
        FUN_800ee3fc(1);
        iVar6 = iVar6 + 1;
        if (local_50[0] != 0) goto LAB_80258340;
        uVar5 = FUN_800eeed0(uVar2,1);
      } while (uVar5 < (uint)((iVar3 + param_2) * 8));
      if (local_50[0] == 0) {
        if (_DAT_8091d640 != 0) {
          FUN_805e09d0(_DAT_8091d698,s_DEBUG__readbuf_TIMEOUT_after__d_s_807aacd8,param_2,iVar6,
                       uVar5);
        }
        return 0xffffffff;
      }
LAB_80258340:
      iVar3 = FUN_805f546c(0,local_450,param_1);
      param_1 = param_1 - iVar3;
      if (_DAT_8091d640 != 0) {
        FUN_805e09d0(_DAT_8091d698,s_DEBUG__readbuf__read__d_characte_807aad18,iVar3);
      }
      iVar6 = 0;
      if (0 < iVar3) {
        do {
          uVar5 = (uint)local_450[iVar6];
          (&DAT_809982b0)[iVar7] = local_450[iVar6];
          _DAT_8091d610 = _DAT_8091d610 + 1;
          if (_DAT_8091d600 != 0) {
            FUN_805e09d0(_DAT_8091d698,s_DEBUG__character_read__02xh_807aad3c,uVar5);
          }
          if (_DAT_8091d620 == 0) {
            uVar8 = uVar5 + uVar8 & 0xff;
          }
          else {
            uVar8 = (uint)*(ushort *)(&DAT_807aaa94 + (uVar5 ^ (uVar8 & 0xffff) >> 8) * 2) ^
                    uVar8 << 8;
          }
          if ((_DAT_8091d614 == 0) || (_DAT_8091d610 <= _DAT_8091d65c)) {
            if (local_44 == 0) {
              if (local_3c == 0) {
                iVar7 = iVar7 + 1;
              }
              else {
                (&DAT_809982b0)[iVar7] = (&DAT_809982b0)[iVar7] & 0x7f;
                if (uVar5 != 0) {
                  if (uVar5 == 0xd) {
                    (&DAT_809982b0)[iVar7] = 10;
                  }
                  else if (uVar5 == 0x1a) goto LAB_802584dc;
                  iVar7 = iVar7 + (uint)!bVar1;
                }
              }
            }
            else {
              (&DAT_809982b0)[iVar7] = (&DAT_809982b0)[iVar7] & 0x7f;
              if (uVar5 != 0xd && uVar5 != 0) {
                if (uVar5 == 0x1a) {
LAB_802584dc:
                  bVar1 = true;
                }
                else {
                  iVar7 = iVar7 + (uint)!bVar1;
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
      }
      if (param_1 == 0) break;
      if (_DAT_8091d67c == 0) {
        iVar3 = param_1;
        if (100 < param_1) {
          iVar3 = 100;
        }
        if (_DAT_8091d628 == 0) {
          trap(0x1c00);
        }
        if ((_DAT_8091d628 == -1) && (iVar3 * 9000 == -0x80000000)) {
          trap(0x1800);
        }
        FUN_802586cc((iVar3 * 9000) / _DAT_8091d628);
      }
    } while (0 < param_1);
  }
  *param_6 = uVar8 & 0xffff;
  *param_7 = iVar7;
  return 0;
}


/* 0x802585e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802585e0(undefined1 param_1)

{
  int iVar1;
  undefined1 local_10 [8];

  local_10[0] = param_1;
  if (_DAT_8091d640 != 0) {
    FUN_805e09d0(_DAT_8091d698,s_DEBUG__sendbyte__02xh_807aad5c,param_1);
  }
  iVar1 = FUN_805f5488(1,local_10,1);
  if (iVar1 != 1) {
    FUN_80258a30(s_Write_error_on_stream_807aad74);
  }
  return;
}


/* 0x80258650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80258650(undefined4 param_1,int param_2)

{
  int iVar1;

  if (_DAT_8091d640 != 0) {
    FUN_805e09d0(_DAT_8091d698,s_DEBUG__writebuf___d_bytes__807aad8c,param_2);
  }
  iVar1 = FUN_805f5488(1,param_1,param_2);
  if (iVar1 != param_2) {
    FUN_80258a30(s_Write_error_on_stream_807aada8);
  }
  return;
}


/* 0x802586cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802586cc(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (_DAT_8091d640 != 0) {
      FUN_805e09d0(_DAT_8091d698,s_DEBUG__napping_for__d_ms_807aadc0,param_1);
    }
    iVar1 = FUN_80003e5c();
    FUN_80614cc4((iVar1 * param_1) / 1000);
  }
  return;
}


/* 0x8025875c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025875c(undefined4 param_1)

{
  FUN_800ee3b8(2);
  _DAT_8091d62c = FUN_805f5d54(0,0);
  _DAT_8091d634 = FUN_805f5d54(0,1);
  FUN_805f5d04(0,0,param_1);
  FUN_805f5d04(0,1,param_1);
  FUN_805f54a4(param_1,3,0);
  FUN_805f54a4(param_1,2,0);
  return;
}


/* 0x802587f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802587f0(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_805f54a4(param_1,3,10);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_80258a30(s_RESET___Can_t_restore_normal_TTY_807aaddc);
    }
    else {
      FUN_805f2918(s_RESET___Can_t_restore_normal_TTY_807aae04);
    }
  }
  FUN_805f5d04(0,0,_DAT_8091d62c);
  FUN_805f5d04(0,1,_DAT_8091d634);
  return;
}


/* 0x80258880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80258880(undefined4 param_1)

{
  FUN_805f54a4(param_1,0x1004,&DAT_8091d628);
  if (_DAT_8091d628 == -1) {
    _DAT_8091d628 = 0x4b0;
  }
  return;
}


/* 0x802588c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802588c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];

  FUN_805e5050(auStack_28,0,10);
  DAT_80998940 = 0;
  iVar1 = FUN_80614f84(param_1);
  if (iVar1 == 0) {
    FUN_80613e10(param_1);
    if (param_2 != 0) {
      FUN_805f2918(&DAT_807aae30,param_2);
    }
    iVar1 = FUN_80405e80(0);
    do {
      FUN_80615d94(param_1,auStack_28);
      iVar2 = thunk_FUN_805e5124(auStack_28,s_PEND_S_807aae34);
      if (iVar2 != 0) break;
      uVar3 = FUN_80405e80(0);
    } while (uVar3 < iVar1 + 0xfU);
    iVar1 = thunk_FUN_805e5124(auStack_28,s_PEND_S_807aae3c);
    if (iVar1 == 0) {
      FUN_805e52d0(&DAT_80998940,s_User_timeout__must_hit_enter_bef_807aae44);
      FUN_8061400c(param_1);
      uVar4 = 0;
    }
    else {
      FUN_801ba1fc(param_3);
      FUN_80621c94(_DAT_8091d660,0xffffffff);
      FUN_80621a38(_DAT_8091d660);
      FUN_8061400c(param_1);
      uVar4 = 1;
    }
  }
  else {
    FUN_805e52d0(&DAT_80998940,s_Could_not_initiate_XMODEM_807aae84);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x80258a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80258a30(undefined4 param_1)

{
  if (((_DAT_8091d648 != 0) || (_DAT_8091d640 != 0)) && (_DAT_8091d698 != 0)) {
    FUN_805e09d0(_DAT_8091d698,s_XMODEM_Fatal_Error___s_807aaea0,param_1);
    FUN_805e00c0(_DAT_8091d698);
  }
  FUN_805dffc8(0x809989d0,1);
  return;
}


/* 0x80258aa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80258aa8(void)

{
  int iVar1;

  if (_DAT_8091d640 != 0) {
    FUN_805e09d0(_DAT_8091d698,s_DEBUG__Waiting_for_line_to_clear_807aaebc);
  }
  FUN_80258200();
  do {
    iVar1 = FUN_802580e0(1);
  } while (iVar1 != -1);
  if (_DAT_8091d640 != 0) {
    FUN_805e09d0(_DAT_8091d698,s_DEBUG__Line_is_clear_807aaee0);
  }
  return;
}


/* 0x80258b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80258b30(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_c0 [20];
  int local_ac;
  uint local_78;
  int local_74 [2];
  undefined4 local_6c;
  uint local_64;
  uint local_5c;
  uint local_54;
  int local_4c;
  int local_44;
  int local_3c;
  uint local_34;
  int local_2c;

  iVar16 = 0;
  local_2c = 0;
  local_3c = 1;
  local_4c = 0;
  local_64 = 0;
  _DAT_8091d668 = 0;
  _DAT_8091d65c = 0;
  _DAT_8091d610 = 0;
  _DAT_8091d614 = 0;
  _DAT_8091d674 = 1;
  local_ac = 0;
  _DAT_8091d620 = 1;
  _DAT_8091d624 = 1;
  local_5c = (uint)(DAT_8091d664 == 't');
  local_54 = (uint)(DAT_8091d664 == 'a');
  local_6c = param_1;
  FUN_80258200();
  bVar3 = false;
  iVar15 = 0;
  local_34 = 0;
  local_44 = 0;
  if (_DAT_8091d620 == 0) {
    uVar12 = 0x15;
  }
  else {
    uVar12 = 0x15;
    if (_DAT_8091d658 == 0) {
      FUN_802585e0(0x43);
      if (_DAT_8091d684 == 0) goto LAB_80258c40;
      bVar1 = false;
      if (_DAT_8091d658 != 0) goto LAB_80258c44;
      uVar12 = 0x4b;
    }
  }
  FUN_802585e0(uVar12);
LAB_80258c40:
  do {
    bVar1 = 0 < iVar15;
LAB_80258c44:
    do {
      bVar2 = false;
      iVar4 = FUN_802580e0(local_3c);
      if (((iVar4 - 1U < 2 || iVar4 == 4) || (iVar4 == 6 && !bVar1)) || (iVar4 == -1)) break;
    } while (iVar4 != 0x18 || local_34 != 0);
    if ((iVar4 == 4) && (_DAT_8091d624 == 0)) {
      FUN_80258200();
      FUN_802585e0(0x15);
      iVar4 = FUN_802580e0(5);
      if (((iVar4 == 4) || ((iVar4 - 1U < 2 || (iVar4 == 6 && iVar15 == 0)))) ||
         (iVar4 == 0x18 && local_34 == 0)) goto LAB_80258d38;
      bVar2 = true;
      if (iVar4 != -1) {
        iVar4 = 0;
        _DAT_8091d66c = 1;
        goto LAB_80258d38;
      }
LAB_80258d40:
      bVar2 = true;
      _DAT_8091d66c = 2;
    }
    else {
LAB_80258d38:
      if (iVar4 == -1) goto LAB_80258d40;
    }
    if (iVar4 == 0x18) {
      uVar5 = FUN_802580e0(3);
      if ((uVar5 & 0x7f) == 0x18) {
        if (local_2c != 0) {
          FUN_805f53c4(iVar16);
          FUN_805f51c0(local_6c);
        }
        _DAT_8091d66c = 3;
        bVar3 = true;
      }
      bVar2 = true;
    }
    if (iVar4 == 6) {
      puVar14 = &DAT_809982b0;
      local_78 = 0;
      iVar13 = 0;
      do {
        iVar6 = FUN_802580e0(3);
        if (iVar6 == 0x18) {
          iVar7 = FUN_802580e0(3);
          if (iVar7 == 0x18) {
            _DAT_8091d66c = 3;
            goto LAB_80258e1c;
          }
LAB_80258db0:
          bVar2 = true;
          break;
        }
LAB_80258e1c:
        if (iVar6 == 4 && iVar13 == 0) {
          FUN_802585e0(6);
          return 0;
        }
        if (iVar6 == -1) {
          _DAT_8091d66c = 2;
          goto LAB_80258db0;
        }
        if (iVar6 == 0x75) {
          _DAT_8091d66c = 0xe;
          bVar2 = true;
          break;
        }
        *puVar14 = (char)iVar6;
        puVar14 = puVar14 + 1;
        iVar13 = iVar13 + 1;
        local_78 = local_78 + iVar6;
        FUN_802585e0(6);
      } while (iVar13 < 0xb);
      if (!bVar2) {
        iVar13 = FUN_802580e0(3);
        iVar6 = 6;
        if (iVar13 == 0x1a) {
          FUN_802585e0((local_78 & 0xff) + 0x1a & 0xff);
          iVar13 = FUN_802580e0(0xf);
          iVar6 = 5;
          if (iVar13 == 6) {
            *puVar14 = 0;
            local_6c = FUN_80257bfc(&DAT_809982b0);
            local_4c = 0;
            _DAT_8091d668 = 1;
            goto LAB_80258eec;
          }
        }
        bVar2 = true;
        _DAT_8091d66c = iVar6;
      }
    }
LAB_80258eec:
    if (iVar4 - 1U < 2) {
      uVar5 = 0x400;
      if (iVar4 == 1) {
        uVar5 = 0x80;
      }
      if (iVar15 == 0) {
        FUN_80405e80(0);
        local_4c = 0;
        local_3c = 2;
      }
      uVar8 = FUN_802580e0(3);
      iVar13 = FUN_802580e0(3);
      uVar12 = _DAT_8091d610;
      if (uVar8 + iVar13 != 0xff) {
        _DAT_8091d66c = 5;
        bVar2 = true;
        FUN_80258aa8();
        goto LAB_80259228;
      }
      if (uVar8 == (local_64 + 1 & 0xff)) {
        iVar13 = FUN_80258234(uVar5,1,local_5c,local_54,iVar15,&local_78,local_74);
        if (iVar13 == -1) {
          _DAT_8091d66c = 2;
        }
        else {
          if (_DAT_8091d620 == 0) {
            uVar9 = FUN_802580e0(3);
            uVar9 = uVar9 & 0xff;
          }
          else {
            local_78 = local_78 & 0xffff;
            uVar9 = FUN_802580e0(3);
            uVar10 = FUN_802580e0(3);
            uVar9 = (uVar9 & 0xff) << 8 | uVar10 & 0xff;
          }
          if (uVar9 == local_78) {
            local_4c = 0;
            if (uVar5 == 0x80) {
              iVar15 = iVar15 + 1;
            }
            else {
              iVar15 = iVar15 + 8;
            }
            local_34 = (uint)(_DAT_8091d674 == 0);
            local_64 = uVar8;
            if (local_2c == 0) {
              local_2c = 1;
              iVar16 = FUN_805f5214(local_6c,0x602,0);
              if (iVar16 < 0) {
                FUN_802585e0(0x18);
                FUN_802585e0(0x18);
                FUN_802585e0(0x18);
                _DAT_8091d66c = 7;
                bVar3 = true;
              }
              iVar13 = thunk_FUN_805e5124(local_6c,s__ramfs_os_pri_807aaf00);
              if ((iVar13 == 0) ||
                 (iVar13 = thunk_FUN_805e5124(local_6c,s__ramfs_os_sec_807aaf10), iVar13 == 0)) {
                uVar12 = 0x4b;
              }
              else {
                iVar13 = thunk_FUN_805e5124(local_6c,s__ramfs_config_txt_807aaf20);
                if (iVar13 != 0) goto LAB_802590cc;
                uVar12 = 0x4c;
              }
              FUN_805f54a4(iVar16,uVar12,0);
            }
LAB_802590cc:
            iVar13 = FUN_805f5488(iVar16,&DAT_809982b0,local_74[0]);
            if (iVar13 == local_74[0]) {
              FUN_80258200();
              goto LAB_802591f4;
            }
            FUN_805f53c4(iVar16);
            FUN_805f51c0(local_6c);
            piVar11 = (int *)FUN_805f2470();
            iVar13 = *piVar11;
            if (iVar13 == 0xe) {
              _DAT_8091d66c = 8;
            }
            else {
              _DAT_8091d66c = 0xd;
              if ((0xe < iVar13) && (_DAT_8091d66c = 0xd, iVar13 == 0x1c)) {
                _DAT_8091d66c = 0xc;
              }
            }
LAB_80259208:
            bVar3 = true;
            goto LAB_80259228;
          }
          _DAT_8091d66c = 5;
        }
        bVar2 = true;
        bVar1 = !bVar3;
        _DAT_8091d610 = uVar12;
      }
      else {
        if (uVar8 == 0 && iVar15 == 0) {
          _DAT_8091d66c = 10;
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          bVar3 = true;
          goto LAB_80259228;
        }
        if (uVar8 != local_64) {
          bVar2 = true;
          _DAT_8091d66c = 0xb;
          goto LAB_80259208;
        }
        iVar13 = FUN_80258234(uVar5 | 2,1,local_5c,local_54,iVar15,&local_78,local_74);
        if (iVar13 == -1) {
          bVar3 = true;
          _DAT_8091d66c = 2;
        }
LAB_802591f4:
        FUN_802585e0(6);
        bVar1 = !bVar3;
      }
    }
    else {
LAB_80259228:
      bVar1 = !bVar3;
    }
    if (((bool)(bVar2 & bVar1)) && (iVar15 != 0)) {
      local_4c = local_4c + 1;
      if (local_4c < 4) {
        FUN_80258aa8();
        FUN_802585e0(0x15);
      }
      else {
        bVar3 = true;
      }
    }
    if (((bool)(iVar15 == 0 & bVar2)) && (!bVar3 && iVar4 != 4)) {
      iVar13 = local_44 + 1;
      local_3c = local_44 + 2;
      local_44 = iVar13;
      if (iVar13 < 10) {
        if (((_DAT_8091d620 == 0) || (_DAT_8091d658 == 0)) || (uVar12 = 0x15, _DAT_8091d668 != 0)) {
          if ((_DAT_8091d620 == 0 || iVar13 != 0x1e) || (uVar12 = 0x15, _DAT_8091d63c != 0)) {
            if ((_DAT_8091d620 == 0 && iVar13 == 0x1e) && (_DAT_8091d63c == 0)) {
              _DAT_8091d620 = 1;
              FUN_802585e0(0x43);
              if ((_DAT_8091d684 == 0) || (_DAT_8091d658 != 0)) goto LAB_802593e8;
              uVar12 = 0x4b;
            }
            else {
              uVar12 = 0x15;
              if (_DAT_8091d620 != 0) {
                FUN_802585e0(0x43);
                if ((_DAT_8091d684 == 0) || (_DAT_8091d658 != 0)) goto LAB_802593e8;
                uVar12 = 0x4b;
              }
            }
          }
          else {
            _DAT_8091d620 = 0;
          }
        }
        FUN_802585e0(uVar12);
      }
      else {
        bVar3 = true;
      }
    }
LAB_802593e8:
    if (iVar4 == 4 || bVar3) {
      if (iVar4 != 4 || bVar3) {
        if (local_2c == 0) {
          if (iVar15 != 0) {
            FUN_802585e0(0x18);
            FUN_802585e0(0x18);
            FUN_802585e0(0x18);
            FUN_802585e0(0x18);
            FUN_802585e0(0x18);
          }
        }
        else {
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_805f53c4(iVar16);
          FUN_805f51c0(local_6c);
        }
        FUN_80258aa8();
        if (_DAT_8091d66c != 0) {
          return 0xffffffff;
        }
        _DAT_8091d66c = 0xd;
      }
      else {
        if (local_2c != 0) {
          FUN_805f53c4(iVar16);
        }
        FUN_802585e0(6);
        FUN_805e97b4(local_6c,auStack_c0);
        _DAT_8091d66c = 8;
        if (local_ac != 0) {
          _DAT_8091d66c = 0;
          return 0;
        }
      }
      return 0xffffffff;
    }
  } while( true );
}


/* 0x80259540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80259540(undefined4 param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar8;
  int iVar7;
  ushort uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_a0 [20];
  uint local_8c;
  char local_58 [12];
  int local_4c;
  int local_44;
  int local_3c;
  char local_31;

  iVar14 = _DAT_8091d684;
  _DAT_8091d618 = 0;
  _DAT_8091d674 = 1;
  _DAT_8091d620 = 0;
  local_31 = (DAT_8091d664 == 't') << 5;
  puVar2 = (undefined1 *)FUN_805f7610(0x406,1);
  iVar3 = thunk_FUN_805e5124(param_1,&DAT_807aaf40);
  if (iVar3 == 0) {
    FUN_802585e0(0x18);
    FUN_802585e0(0x18);
    FUN_802585e0(0x18);
    _DAT_8091d66c = 0xe;
    return;
  }
  local_4c = FUN_805f5214(param_1,0,0);
  if (local_4c < 0) {
    FUN_802585e0(0x18);
    FUN_802585e0(0x18);
    FUN_802585e0(0x18);
    _DAT_8091d66c = 7;
    return;
  }
  FUN_805e97b4(param_1,auStack_a0);
  iVar3 = 0x80;
  local_3c = (local_8c >> 7) + 1;
  if (iVar14 != 0) {
    iVar3 = 0x400;
  }
  local_44 = 0;
  iVar14 = 0;
  do {
    while ((uVar4 = FUN_802580e0(1), uVar4 != 0x15 && (uVar4 != 0x43 && uVar4 != 0x18))) {
      iVar14 = iVar14 + 1;
      if (0x78 < iVar14) {
        _DAT_8091d66c = 9;
        goto LAB_80259a20;
      }
    }
    if (((uVar4 & 0x7f) == 0x18) && (iVar5 = FUN_802580e0(3), iVar5 == 0x18)) {
      _DAT_8091d66c = 3;
      goto LAB_80259a20;
    }
    if (uVar4 == 0x43) {
      _DAT_8091d620 = 1;
      FUN_802580e0(1);
    }
  } while (uVar4 != 0x15 && uVar4 != 0x43);
  iVar15 = 1;
  iVar5 = 0;
  iVar14 = 0;
  do {
    if (iVar3 == 0x400 && 5 < iVar14) {
      iVar3 = 0x80;
    }
    if ((iVar3 == 0x400) && (local_3c - iVar5 < 8)) {
      iVar3 = 0x80;
    }
    iVar12 = 0;
    if (0 < iVar15) {
      if (iVar3 != 0) {
        pcVar13 = &DAT_809982b0;
        do {
          iVar6 = FUN_80258030(local_4c,local_58);
          if (iVar6 == -1) {
            local_44 = 1;
            if (iVar12 == 0) goto LAB_80259998;
            local_58[0] = local_31;
          }
          iVar12 = iVar12 + 1;
          *pcVar13 = local_58[0];
          pcVar13 = pcVar13 + 1;
        } while (iVar12 < iVar3);
      }
      if (iVar12 == 0) {
LAB_80259998:
        if (3 < iVar14) {
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          FUN_802585e0(0x18);
          if (_DAT_8091d66c == 0) {
            _DAT_8091d66c = 0xd;
          }
        }
        FUN_802585e0(4);
        iVar14 = 0;
        while ((iVar3 = FUN_802580e0(0xf), iVar3 != 6 &&
               (bVar1 = iVar14 < 10, iVar14 = iVar14 + 1, bVar1))) {
          FUN_802585e0(4);
        }
LAB_80259a20:
        FUN_805f53c4(local_4c);
        return;
      }
    }
    uVar8 = 1;
    if (iVar3 == 0x400) {
      uVar8 = 2;
    }
    iVar6 = 3;
    uVar9 = 0;
    iVar14 = 0;
    *puVar2 = uVar8;
    puVar2[1] = (byte)iVar15;
    puVar2[2] = ~(byte)iVar15;
    puVar11 = puVar2 + 3;
    if (0 < iVar12) {
      puVar10 = &DAT_809982b0;
      uVar9 = 0;
      do {
        *puVar11 = (&DAT_809982b0)[iVar14];
        iVar6 = iVar6 + 1;
        puVar11 = puVar11 + 1;
        if (_DAT_8091d620 == 0) {
          uVar9 = (byte)(&DAT_809982b0)[iVar14] + uVar9 & 0xff;
        }
        else {
          uVar9 = *(ushort *)
                   (&DAT_807aaa94 + ((uint)(byte)(&DAT_809982b0)[iVar14] ^ (uint)(uVar9 >> 8)) * 2)
                  ^ uVar9 << 8;
        }
        puVar10 = puVar10 + 1;
        iVar14 = iVar14 + 1;
      } while ((int)puVar10 < (int)(&DAT_809982b0 + iVar12));
    }
    if (_DAT_8091d620 == 0) {
      puVar2[iVar6] = (char)uVar9;
      iVar12 = iVar6 + 1;
    }
    else {
      iVar12 = iVar6 + 2;
      puVar2[iVar6] = (char)(uVar9 >> 8);
      puVar2[iVar6 + 1] = (char)uVar9;
    }
    iVar14 = 0;
    do {
      FUN_80258650(puVar2,iVar12);
      iVar14 = iVar14 + 1;
      FUN_80258200();
      iVar6 = FUN_802580e0(10);
      if ((((iVar6 != 6) && (iVar6 == 0x18)) && (_DAT_8091d674 != 0)) &&
         (iVar7 = FUN_802580e0(3), iVar7 == 0x18)) {
        _DAT_8091d66c = 3;
        goto LAB_80259a20;
      }
    } while (iVar6 != 6 && iVar14 < 4);
    iVar15 = iVar15 + 1;
    if (iVar3 == 0x80) {
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + 8;
    }
    if (local_44 != 0 || 3 < iVar14) goto LAB_80259998;
  } while( true );
}


/* 0x80259a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80259a60(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_30 [24];

  FUN_80016150();
  uVar1 = FUN_800f2fb0(0x98);
  FUN_800efb20(s_RSAKeyGen_807aaf5c,FUN_8025a4fc,uVar1);
  FUN_805e5050(&DAT_809cf310,0,100);
  _DAT_809cf314 = 0;
  _DAT_809cf310 = FUN_800effe8(s_RSAKeyGen_807aaf68);
  _DAT_8091d858 = 10;
  _DAT_809cf31c = FUN_80611ff8(4);
  if (_DAT_809cf31c == 0) {
    FUN_800edcbc(s_rsa_key_generator_c_807aaf74,0x56,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809cf31c,s_rsa_key_mutex_sem_807aaf88,0);
  _DAT_809cf320 = FUN_80611368(0,0);
  if (_DAT_809cf320 == 0) {
    FUN_800edcbc(s_rsa_key_generator_c_807aaf9c,0x5b,0x102,PTR_s_internal_error_8072c904);
  }
  iVar6 = 0;
  piVar5 = (int *)&DAT_809cf330;
  piVar4 = (int *)&DAT_809cf324;
  FUN_800f4ddc(_DAT_809cf320,s_rsa_key_gen_sem_807aafb0,0);
  do {
    iVar2 = FUN_80611368(0,0);
    *piVar4 = iVar2;
    if (*piVar4 == 0) {
      FUN_800edcbc(s_rsa_key_generator_c_807aafc0,0x65,0x102,PTR_s_internal_error_8072c904);
    }
    puVar3 = &DAT_807aaf50 + iVar6;
    FUN_80408034(auStack_30,0x18,s_rsa__d_bit_full_sem_807aafd4,*puVar3);
    uVar1 = FUN_804054b0(auStack_30);
    FUN_800f4ddc(*piVar4,uVar1,0);
    iVar2 = FUN_80611368(0,3);
    *piVar5 = iVar2;
    if (*piVar5 == 0) {
      FUN_800edcbc(s_rsa_key_generator_c_807aafe8,0x6c,0x102,PTR_s_internal_error_8072c904);
    }
    piVar4 = piVar4 + 1;
    iVar6 = iVar6 + 1;
    FUN_80408034(auStack_30,0x18,s_rsa__d_bit_empty_sem_807aaffc,*puVar3);
    uVar1 = FUN_804054b0(auStack_30);
    iVar2 = *piVar5;
    piVar5 = piVar5 + 1;
    FUN_800f4ddc(iVar2,uVar1,0);
  } while (iVar6 < 3);
  _DAT_809cf33c = FUN_80611ff8(0xd);
  if (_DAT_809cf33c == 0) {
    FUN_800edcbc(s_rsa_key_generator_c_807ab014,0x75,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809cf33c,s_rsa_key_req_mutex_sem_807ab028,0);
  _DAT_809cf344 = FUN_80610fb8(0,0);
  if (_DAT_809cf344 == 0) {
    FUN_800edcbc(s_rsa_key_generator_c_807ab040,0x7a,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809cf344,s_rsa_key_dyn_done_binary_sem_807ab054,0);
  _DAT_809cf340 = FUN_80610fb8(0,0);
  if (_DAT_809cf340 == 0) {
    FUN_800edcbc(s_rsa_key_generator_c_807ab070,0x7d,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809cf340,s_rsa_key_dyn_gen_binary_sem_807ab084,0);
  FUN_8025a5e0();
  iVar6 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar6 + 0x38) = 0x3a0000;
  FUN_800ecd04(iVar6,0);
  FUN_800f06d4(_DAT_809cf310,iVar6);
  return;
}


/* 0x80259d84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80259d84(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  _DAT_8093b6f4 = FUN_800047b0();
  while (iVar1 = FUN_8005fa20((&DAT_807aaf50)[param_1],0x23,0,0), iVar1 == 0) {
    iVar2 = iVar2 + 1;
    FUN_8025a24c();
    FUN_800ee3b8(10);
    FUN_8025a24c();
    if (4 < iVar2) {
      FUN_800edcbc(s_rsa_key_generator_c_807ab0a0,0xe6,0x102,PTR_s_internal_error_8072c904);
    }
  }
  FUN_80621c94(_DAT_809cf31c,0xffffffff);
  *(int *)((uint)*(byte *)(param_1 + -0x7f630cb8) * 4 + param_1 * 0xc + -0x7f630cb0) = iVar1;
  if (*(byte *)(param_1 + -0x7f630cb8) < 3) {
    *(char *)(param_1 + -0x7f630cb8) = *(char *)(param_1 + -0x7f630cb8) + '\x01';
  }
  FUN_80621a38(_DAT_809cf31c);
  return;
}


/* 0x80259ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80259ed0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  _DAT_8091d854 = FUN_80614f78();
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    FUN_80621a38(_DAT_809cf320);
  } while (iVar2 < 9);
  do {
    iVar2 = -1;
    iVar1 = FUN_80621c94(_DAT_809cf340,0);
    iVar3 = 0;
    if (iVar1 == 0) {
      while (_DAT_809cf34c = FUN_8005fa20(_DAT_809cf318,0x23,0,0), _DAT_809cf34c == 0) {
        iVar3 = iVar3 + 1;
        FUN_8025a24c();
        FUN_800ee3b8(10);
        FUN_8025a24c();
        if (4 < iVar3) {
          FUN_800edcbc(s_rsa_key_generator_c_807ab0b4,0x127,0x102,PTR_s_internal_error_8072c904);
        }
      }
      _DAT_8091d858 = 10;
      FUN_80621a38(_DAT_809cf344);
    }
    FUN_80621c94(_DAT_809cf320,0xffffffff);
    FUN_8025a24c();
    iVar1 = 0;
    puVar4 = (undefined4 *)&DAT_809cf330;
    do {
      iVar3 = FUN_80621c94(*puVar4,0);
      if (iVar3 == 0) {
        iVar2 = iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar1 < 3);
    if (iVar2 != -1) {
      FUN_80259d84(iVar2);
      FUN_80621a38(*(undefined4 *)(&DAT_809cf324 + iVar2 * 4));
    }
  } while( true );
}


/* 0x8025a060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025a060(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_809cf33c,0xffffffff);
  _DAT_8091d858 = 0x32;
  _DAT_809cf318 = param_1;
  FUN_80621a38(_DAT_809cf340);
  FUN_80621c94(_DAT_809cf344,0xffffffff);
  uVar1 = _DAT_809cf34c;
  _DAT_8091d858 = 10;
  FUN_80621a38(_DAT_809cf33c);
  return uVar1;
}


/* 0x8025a0e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025a0e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar4 = 0;
  puVar7 = (undefined4 *)&DAT_809cf330;
  iVar6 = -0x7f630cb0;
  piVar5 = &DAT_807aaf50;
  puVar3 = (undefined4 *)&DAT_809cf324;
  do {
    if (param_1 == *piVar5) {
      iVar1 = FUN_80621c94(*puVar3,0);
      if (iVar1 == -1) {
        uVar2 = FUN_8025a060(*piVar5);
        return uVar2;
      }
      FUN_80621a38(_DAT_809cf320);
      FUN_80621c94(_DAT_809cf31c,0xffffffff);
      if (*(char *)(iVar4 + -0x7f630cb8) != '\0') {
        *(char *)(iVar4 + -0x7f630cb8) = *(char *)(iVar4 + -0x7f630cb8) + -1;
      }
      uVar2 = *(undefined4 *)((uint)*(byte *)(iVar4 + -0x7f630cb8) * 4 + iVar6);
      *(undefined4 *)((uint)*(byte *)(iVar4 + -0x7f630cb8) * 4 + iVar6) = 0;
      FUN_80621a38(_DAT_809cf31c);
      FUN_80621a38(*puVar7);
      return uVar2;
    }
    puVar7 = puVar7 + 1;
    iVar6 = iVar6 + 0xc;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 3);
  return 0;
}


/* 0x8025a24c */

void FUN_8025a24c(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [72];
  uint local_38 [4];
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 auStack_23 [3];
  undefined4 local_20 [2];

  sVar6 = 0;
  uVar3 = 0;
  puVar2 = local_38;
  do {
    *puVar2 = 0;
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 3);
  uVar5 = 1;
  uVar3 = 1;
  do {
    iVar1 = FUN_80119550(uVar3);
    if (iVar1 == 3) {
      sVar6 = sVar6 + 1;
      if (uVar3 != 0 && uVar3 < 0x61) {
        local_38[uVar3 - 1 >> 5] = local_38[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
      }
    }
    uVar5 = uVar5 + 1;
    uVar3 = (uint)uVar5;
  } while (uVar5 < 0x31);
  FUN_80604a5c(auStack_b0,0x74);
  if (sVar6 == 0) {
    local_20[0] = FUN_806161f4();
    FUN_8005dc54(local_20,4,0x14);
    FUN_804045d0(&uStack_28);
    FUN_8005dc54(&uStack_28,1,0x14);
    FUN_8005dc54(&uStack_27,1,0x14);
    FUN_8005dc54(&uStack_26,1,0x14);
    FUN_8005dc54(&uStack_25,1,0x14);
    FUN_8005dc54(&uStack_24,1,0x14);
    uVar4 = 0x14;
  }
  else {
    FUN_8011d1c8(1,sVar6,local_38,auStack_b0,500);
    FUN_8005dc54(auStack_b0,4,0x14);
    FUN_8005dc54(auStack_a8,4,0);
    FUN_8005dc54(auStack_a4,4,0);
    FUN_8005dc54(auStack_a0,4,0x14);
    FUN_8005dc54(auStack_98,4,0);
    FUN_8005dc54(auStack_94,4,0);
    FUN_8005dc54(auStack_8c,4,0x14);
    FUN_8005dc54(auStack_88,4,0x14);
    FUN_8005dc54(auStack_84,4,0x14);
    FUN_8005dc54(auStack_80,4,0x14);
    local_20[0] = FUN_806161f4();
    FUN_8005dc54(local_20,4,1);
    FUN_804045d0(&uStack_28);
    FUN_8005dc54(&uStack_28,1,1);
    FUN_8005dc54(&uStack_27,1,1);
    FUN_8005dc54(&uStack_26,1,1);
    FUN_8005dc54(&uStack_25,1,1);
    FUN_8005dc54(&uStack_24,1,1);
    uVar4 = 1;
  }
  FUN_8005dc54(auStack_23,1,uVar4);
  return;
}


/* 0x8025a4fc */

undefined4 FUN_8025a4fc(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0x3a0000) {
    FUN_800e8ac4();
    FUN_800ee3b8(10);
    FUN_80259ed0();
  }
  else {
    FUN_800edcbc(s_rsa_key_generator_c_807ab0c8,0x253,0x102,PTR_s_internal_error_8072c904);
  }
  return 0;
}


/* 0x8025a55c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8025a55c(void)

{
  uint uVar1;

  _DAT_8093b6f0 = FUN_800047b0();
  uVar1 = _DAT_8093b6f0 - _DAT_8093b6f4;
  if (_DAT_8093b6f0 < _DAT_8093b6f4) {
    uVar1 = 0;
    _DAT_8093b6f4 = _DAT_8093b6f0;
  }
  else {
    if (uVar1 < _DAT_8091d858) {
      return uVar1;
    }
    _DAT_8093b6f4 = _DAT_8093b6f0;
    FUN_801b9808();
  }
  return uVar1;
}


/* 0x8025a5e0 */

void FUN_8025a5e0(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_RSAGENSTATUS_807ab0e8 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_RSAGENSTATUS_807ab0e0;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_RSAGENSEM_807ab0f8 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x8025a640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025a640(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar4 = 0;
  puVar3 = &DAT_807aaf50;
  do {
    puVar1 = (undefined1 *)(iVar4 + -0x7f630cb8);
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + 1;
    FUN_805f2918(s__ld__i_807ab21c,uVar2,*puVar1);
  } while (iVar4 < 3);
  iVar4 = 0;
  FUN_805f2918(&DAT_807ab224);
  FUN_805f2918(s_data_semaphore_status_807ab228);
  FUN_806128ac(_DAT_809cf31c,0);
  puVar6 = (undefined4 *)&DAT_809cf324;
  FUN_805f2918(s_generator_semaphore_status_807ab240);
  FUN_806128ac(_DAT_809cf320,0);
  FUN_805f2918(s_dynamic_request_semaphore_status_807ab25c);
  piVar5 = &DAT_807aaf50;
  FUN_806128ac(_DAT_809cf340,0);
  FUN_805f2918(s_dynamic_request_done_semphore_st_807ab280);
  puVar3 = (undefined4 *)&DAT_809cf330;
  FUN_806128ac(_DAT_809cf344,0);
  do {
    if (param_1 == *piVar5) {
      FUN_805f2918(s__ld_bit_empty_semaphore_status_807ab2a8,*piVar5);
      FUN_806128ac(*puVar3,0);
      FUN_805f2918(s__ld_bit_full_semaphore_status_807ab2c8,*piVar5);
      FUN_806128ac(*puVar6,0);
      return;
    }
    puVar6 = puVar6 + 1;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar4 < 3);
  FUN_805f2918(s_No_valid_key_length_entered_807ab2e8);
  return;
}


/* 0x8025a7cc */

undefined4 FUN_8025a7cc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  FUN_8025a640(uVar1);
  return 0;
}


/* 0x8025a80c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025a80c(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = 0;
  FUN_80621c94(_DAT_809cf31c,0xffffffff);
  FUN_805f2918(s_generator_semaphore_status_807ab308);
  puVar3 = &DAT_807aaf50;
  FUN_806128ac(_DAT_809cf320,0);
  FUN_805f2918(s_RSA_indexes_807ab324);
  do {
    puVar1 = (undefined1 *)(iVar4 + -0x7f630cb8);
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + 1;
    FUN_805f2918(s__ld__i_807ab334,uVar2,*puVar1);
  } while (iVar4 < 3);
  iVar4 = 0;
  FUN_805f2918(&DAT_807ab33c);
  FUN_805f2918(s_Structure_Check_807ab340);
  do {
    FUN_805f2918(s_checking_entry_at_index__i_807ab354,iVar4);
    iVar5 = 0;
    puVar3 = &DAT_807aaf50;
    iVar6 = -0x7f630cb0;
    do {
      if ((iVar4 < (int)(uint)*(byte *)(iVar5 + -0x7f630cb8) || iVar4 == 2) &&
         (*(int *)(iVar4 * 4 + iVar6) == 0)) {
        FUN_805f2918(s__ld_entry_index__i_is_NULL__807ab370,*puVar3,iVar4);
      }
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (iVar5 < 3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
  FUN_80621a38(_DAT_809cf31c);
  return 0;
}


/* 0x8025a9a4 */

undefined4 FUN_8025a9a4(void)

{
  FUN_805f2918(s_Trace_feature_disabled_807ab390);
  return 0;
}


/* 0x8025a9cc */

void FUN_8025a9cc(void)

{
  FUN_805f2918(s_QA_not_enabled__Command_not_avai_807ab3a8);
  return;
}


/* 0x8025a9f4 */

undefined4 FUN_8025a9f4(void)

{
  FUN_8025a9cc();
  return 0;
}


/* 0x8025aa20 */

void FUN_8025aa20(undefined2 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_8025be80(param_1);
  FUN_805e5050(puVar1,0,0x74);
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 6) = 0;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  return;
}


/* 0x8025aa7c */

void FUN_8025aa7c(undefined1 param_1)

{
  ushort uVar1;
  ushort uVar2;

  uVar1 = FUN_802ce79c(param_1,1);
  uVar2 = uVar1 + 0x30;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 1) {
    FUN_8025aa20(uVar1);
    FUN_8025bb60(uVar1,1);
  }
  return;
}


/* 0x8025aafc */

void FUN_8025aafc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = FUN_802ce79c(*param_1 & 0xff,1);
  uVar3 = uVar2 + param_1[2];
  for (; uVar1 = uVar2 & 0xffff, uVar1 < (uVar3 & 0xffff); uVar2 = uVar2 + 1) {
    if (param_1 == (uint *)0xfffffff4) {
      FUN_8025aa20(uVar2 & 0xffff);
    }
    else {
      FUN_8025aa20(uVar1);
      FUN_8025bb60(uVar1,1);
    }
  }
  return;
}


/* 0x8025abac */

void FUN_8025abac(void)

{
  ushort uVar1;

  uVar1 = 0;
  do {
    FUN_8025aa20(uVar1);
    FUN_8025bb60(uVar1,1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x31);
  return;
}


/* 0x8025ac04 */

void FUN_8025ac04(void)

{
  FUN_8025abac();
  FUN_8025c020();
  return;
}


/* 0x8025ac2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025ac2c(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0xbb);
  FUN_800efb20(s_Validtask_807ab3d0,FUN_8025b70c,uVar1);
  _DAT_809cf380 = FUN_800effe8(s_Validtask_807ab3dc);
  _DAT_809cf388 = FUN_800effe8(s_IkmTask_807ab3e8);
  _DAT_809cf38c = FUN_800effe8(s_PpmgrCtrl_807ab3f0);
  _DAT_809cf390 = FUN_800effe8(s_ChassCtrl_807ab3fc);
  _DAT_809cf384 = FUN_800effe8(s_ValidtaskSlv_807ab408);
  return;
}


/* 0x8025acc8 */

void FUN_8025acc8(void)

{
  FUN_8025ac04();
  FUN_8025ac2c();
  return;
}


/* 0x8025acf0 */

void FUN_8025acf0(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_8025bb60(*puVar1,3);
  return;
}


/* 0x8025ad1c */

void FUN_8025ad1c(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_8025bb60(*puVar1,1);
  return;
}


/* 0x8025ad48 */

void FUN_8025ad48(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_8025bb60(*puVar1,2);
  return;
}


/* 0x8025ad74 */

void FUN_8025ad74(undefined4 param_1)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  FUN_8025bb60(*puVar1,4);
  return;
}


/* 0x8025ada0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025ada0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  puVar1 = (uint *)FUN_800ece90(param_1,1);
  uVar3 = *puVar1;
  uVar2 = FUN_800ece90(param_1,2);
  FUN_805e4eb0(auStack_30,uVar2,10);
  uVar2 = FUN_800ece90(param_1,3);
  FUN_805e4eb0(auStack_20,uVar2,0x10);
  *(undefined4 *)(param_1 + 0x38) = 0x5a0001;
  FUN_800f067c(_DAT_809cf388,param_1,0xffffffff);
  FUN_8025bb60(uVar3 & 0xffff,5);
  return;
}


/* 0x8025ae40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8025ae40(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,int param_5
            )

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  uVar1 = FUN_802ce6fc(param_1);
  *(undefined4 *)(param_5 + 0x34) = 0xb0;
  *(undefined4 *)(param_5 + 0x38) = 0x5b0005;
  FUN_800ecd04(param_5,4);
  puVar2 = (undefined2 *)FUN_800ecd24(param_5,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined1 *)FUN_800ecd24(param_5,2,1);
  *puVar3 = param_2;
  puVar3 = (undefined1 *)FUN_800ecd24(param_5,3,1);
  *puVar3 = param_3;
  uVar4 = FUN_800ecd24(param_5,4,0x10);
  FUN_805e4eb0(uVar4,param_4,0x10);
  FUN_800f0740(_DAT_809cf384,param_5,1 << (uVar1 & 0x1f));
  return 1;
}


/* 0x8025af50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025af50(undefined2 param_1,undefined1 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  uint *puVar4;

  uVar1 = FUN_802ce6fc(param_1);
  *(undefined4 *)(param_4 + 0x34) = 0xb0;
  *(undefined4 *)(param_4 + 0x38) = 0x5b0005;
  FUN_800ecd04(param_4,3);
  puVar2 = (undefined2 *)FUN_800ecd24(param_4,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined1 *)FUN_800ecd24(param_4,2,1);
  *puVar3 = param_2;
  puVar4 = (uint *)FUN_800ecd24(param_4,3,4);
  *puVar4 = param_3 & 0xff;
  FUN_800f0740(_DAT_809cf384,param_4,1 << (uVar1 & 0x1f));
  return 1;
}


/* 0x8025b030 */

void FUN_8025b030(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_30 [16];

  puVar1 = (uint *)FUN_800ece90(param_1,1);
  uVar2 = *puVar1;
  puVar1 = (uint *)FUN_800ece90(param_1,2);
  uVar3 = *puVar1;
  uVar7 = uVar2 & 0xffff;
  iVar4 = FUN_8025be80(uVar7);
  if ((uVar3 & 0xff) == 0) {
    puVar1 = (uint *)FUN_800ece90(param_1,3);
    uVar3 = *puVar1;
    uVar5 = FUN_800ece90(param_1,4);
    FUN_805e4eb0(auStack_30,uVar5,0x10);
    FUN_8025ae40(uVar7,0,uVar3 & 0xff,auStack_30,param_1);
  }
  else {
    puVar6 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar5 = *puVar6;
    *(undefined4 *)(iVar4 + 0x18) = 0xd;
    if (1 < (uVar3 & 0xff)) {
      uVar3 = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0xe;
      *(undefined4 *)(iVar4 + 0x18) = 0xe;
    }
    *(undefined4 *)(iVar4 + 0x14) = uVar5;
    FUN_8025af50(uVar7,uVar3 & 0xff,5,param_1);
  }
  FUN_8025bb60(uVar2 & 0xffff,6);
  return;
}


/* 0x8025b158 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025b158(uint param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_3 + 0x34) = 0xb0;
  *(undefined4 *)(param_3 + 0x38) = 0x5a0002;
  FUN_800ecd04(param_3,2);
  puVar1 = (uint *)FUN_800ecd24(param_3,1,4);
  *puVar1 = param_1 & 0xffff;
  uVar2 = FUN_800ecd24(param_3,2,0x10);
  FUN_805e4eb0(uVar2,param_2,0x10);
  FUN_800f067c(_DAT_809cf388,param_3,0xffffffff);
  return;
}


/* 0x8025b204 */

void FUN_8025b204(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  uVar3 = FUN_800ece90(param_1,2);
  FUN_805e4eb0(auStack_20,uVar3,0x10);
  FUN_8025b158(uVar1,auStack_20,param_1);
  FUN_8025bb60(uVar1,7);
  return;
}


/* 0x8025b278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025b278(undefined2 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    uVar2 = FUN_802ce6fc(param_1);
    *(undefined4 *)(iVar1 + 0x38) = 0x5b0007;
    if (param_3 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
    }
    FUN_800ecd04(iVar1,uVar6);
    puVar3 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar3 = param_1;
    puVar4 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
    *puVar4 = param_2;
    if (param_3 != 0) {
      piVar5 = (int *)FUN_800ecd24(iVar1,3,4);
      *piVar5 = param_3;
    }
    FUN_800f0740(_DAT_809cf384,iVar1,1 << (uVar2 & 0x1f));
  }
  return;
}


/* 0x8025b370 */

void FUN_8025b370(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;

  puVar1 = (uint *)FUN_800ece90(param_1,1);
  uVar2 = *puVar1;
  puVar1 = (uint *)FUN_800ece90(param_1,2);
  uVar6 = *puVar1;
  iVar3 = FUN_8025be80(uVar2 & 0xffff);
  if (uVar6 == 0) {
    *(undefined4 *)(iVar3 + 0x18) = 1;
  }
  else {
    puVar4 = (undefined4 *)FUN_800ece90(param_1,3);
    uVar5 = *puVar4;
    *(undefined4 *)(iVar3 + 0x18) = 0x11;
    if (1 < uVar6) {
      uVar6 = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0xe;
      *(undefined4 *)(iVar3 + 0x18) = 0x12;
    }
    *(undefined4 *)(iVar3 + 0x14) = uVar5;
  }
  uVar2 = uVar2 & 0xffff;
  FUN_8025b278(uVar2,uVar6,*(undefined4 *)(iVar3 + 0x18));
  FUN_8025bb60(uVar2,8);
  return;
}


/* 0x8025b444 */

void FUN_8025b444(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar6 = *puVar3;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
  uVar5 = *puVar3;
  iVar4 = FUN_8025be80(uVar1);
  *(short *)(iVar4 + 0x6c) = (short)uVar5;
  *(undefined4 *)(iVar4 + 0x20) = uVar6;
  FUN_8025bb60(uVar1,9);
  return;
}


/* 0x8025b4d0 */

void FUN_8025b4d0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar7 = *puVar3;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,3);
  uVar6 = *puVar3;
  puVar3 = (undefined4 *)FUN_800ece90(param_1,4);
  uVar5 = *puVar3;
  iVar4 = FUN_8025be80(uVar1);
  *(undefined4 *)(iVar4 + 0x20) = uVar7;
  *(undefined4 *)(iVar4 + 0x18) = uVar6;
  *(short *)(iVar4 + 0x6c) = (short)uVar5;
  FUN_805e4eb0(iVar4 + 0x61,s____807ab420,9);
  FUN_805e4eb0(iVar4 + 0x46,s____807ab42c,7);
  FUN_805e4eb0(iVar4 + 0x24,s_unsupported_807ab434,0x10);
  FUN_805e4eb0(iVar4 + 0x35,s__807ab448,9);
  FUN_8025bb60(uVar1,10);
  return;
}


/* 0x8025b5d8 */

void FUN_8025b5d8(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [80];

  puVar1 = (undefined2 *)FUN_800ece90(param_1,1);
  iVar2 = FUN_8025be80(*puVar1);
  uVar3 = FUN_800ece90(param_1,2);
  FUN_805e4eb0(auStack_58,uVar3,0x50);
  FUN_805e4eb0(iVar2 + 0x24,auStack_58,0x50);
  return;
}


/* 0x8025b650 */

void FUN_8025b650(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)FUN_800ece90(param_1,1);
  *puVar2 = *puVar2;
  puVar2[1] = puVar2[1];
  puVar2[2] = puVar2[2];
  uVar3 = 1;
  puVar1 = puVar2;
  if (puVar2[2] != 0) {
    do {
      puVar1[3] = puVar1[3];
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 <= puVar2[2]);
  }
  if (param_2 != 0x22b0001) {
    if (param_2 == 0x22b0002) {
      FUN_8025aa7c(*puVar2 & 0xff);
    }
    else {
      FUN_800edcbc(s_validtask_ctrl_c_807ab454,0x308,0x102,PTR_s_internal_error_8072c904);
    }
  }
  return;
}


/* 0x8025b70c */

undefined4 FUN_8025b70c(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar1 == 0x5b0007) {
    FUN_8025b370(param_1);
  }
  else if (uVar1 < 0x5b0008) {
    if (uVar1 == 0x5b0003) {
      FUN_8025ad48(param_1);
    }
    else {
      if (0x5b0003 < uVar1) {
        if (uVar1 == 0x5b0005) {
          FUN_8025b030(param_1);
          return 0;
        }
        if (uVar1 < 0x5b0006) {
          FUN_8025ada0(param_1);
          return 0;
        }
        FUN_8025b204(param_1);
        return 0;
      }
      if (uVar1 == 0x5b0001) {
        FUN_8025acf0(param_1);
      }
      else {
        if (uVar1 != 0x5b0002) {
          return 0;
        }
        FUN_8025ad1c(param_1);
      }
    }
  }
  else if (uVar1 == 0x5b000a) {
    FUN_8025b5d8(param_1);
  }
  else if (uVar1 < 0x5b000b) {
    if (uVar1 == 0x5b0008) {
      FUN_8025b444(param_1);
    }
    else {
      if (uVar1 != 0x5b0009) {
        return 0;
      }
      FUN_8025b4d0(param_1);
    }
  }
  else if (uVar1 == 0x5b0010) {
    FUN_8025ad74(param_1);
  }
  else {
    if (uVar1 < 0x5b0010) {
      return 0;
    }
    if (0x22b0002 < uVar1) {
      return 0;
    }
    if (uVar1 < 0x22b0001) {
      return 0;
    }
    FUN_8025b650(param_1);
  }
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x8025b8e0 */

void FUN_8025b8e0(void)

{
  return;
}


/* 0x8025b8e8 */

void FUN_8025b8e8(void)

{
  return;
}


/* 0x8025b8f0 */

void FUN_8025b8f0(void)

{
  return;
}


/* 0x8025b8f8 */

void FUN_8025b8f8(void)

{
  return;
}


/* 0x8025b900 */

void FUN_8025b900(undefined2 *param_1)

{
  FUN_8025aa20(*param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 6) = 1;
  return;
}


/* 0x8025b93c */

void FUN_8025b93c(undefined2 *param_1)

{
  FUN_8025aa20(*param_1);
  *(undefined4 *)(param_1 + 8) = 3;
  *(undefined4 *)(param_1 + 6) = 1;
  return;
}


/* 0x8025b97c */

undefined4 FUN_8025b97c(int param_1)

{
  FUN_8025b8e0();
  *(undefined4 *)(param_1 + 0xc) = 2;
  return 1;
}


/* 0x8025b9b0 */

void FUN_8025b9b0(undefined2 *param_1)

{
  FUN_8025aa20(*param_1);
  FUN_8025b8e8(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 6) = 1;
  return;
}


/* 0x8025b9f4 */

undefined4 FUN_8025b9f4(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 3;
  return 1;
}


/* 0x8025ba08 */

undefined4 FUN_8025ba08(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 4;
  return 1;
}


/* 0x8025ba1c */

undefined4 FUN_8025ba1c(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 5;
  return 1;
}


/* 0x8025ba30 */

undefined4 FUN_8025ba30(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 6;
  return 1;
}


/* 0x8025ba44 */

undefined4 FUN_8025ba44(int param_1)

{
  FUN_8025b8f8();
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 7;
  return 1;
}


/* 0x8025ba7c */

undefined4 FUN_8025ba7c(int param_1)

{
  FUN_8025b8f0();
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 8;
  return 1;
}


/* 0x8025bab4 */

void FUN_8025bab4(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 3;
  *(undefined4 *)(param_1 + 0xc) = 1;
  return;
}


/* 0x8025bacc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8025bacc(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = FUN_800e8c6c(10,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x5b000a;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = *param_1;
    FUN_800f067c(_DAT_809cf384,iVar1,0xffffffff);
  }
  return iVar1 != 0;
}


/* 0x8025bb60 */

void FUN_8025bb60(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8025be80(param_1);
  uVar2 = *(uint *)(iVar1 + 8);
  while( true ) {
    if (param_2 == 0) {
      if (*(uint *)(iVar1 + 8) != uVar2) {
        *(uint *)(iVar1 + 8) = uVar2;
      }
      return;
    }
    *(uint *)(iVar1 + 0xc) = uVar2;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    if (uVar2 < 10) break;
    param_2 = *(int *)(iVar1 + 0x10);
    uVar2 = *(uint *)(iVar1 + 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x8025bbc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_LAB_806a42c0)[uVar2])();
  return;
}


/* 0x8025be78 */

undefined2 FUN_8025be78(undefined2 param_1)

{
  return param_1;
}


/* 0x8025be80 */

int FUN_8025be80(uint param_1)

{
  return (param_1 & 0xffff) * 0x74 + -0x7f630c60;
}


/* 0x8025bea8 */

undefined4 FUN_8025bea8(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return *(undefined4 *)(iVar1 + 0x70);
}


/* 0x8025bed4 */

undefined4 FUN_8025bed4(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return *(undefined4 *)(iVar1 + 0x18);
}


/* 0x8025bf00 */

undefined2 FUN_8025bf00(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return *(undefined2 *)(iVar1 + 0x6c);
}


/* 0x8025bf2c */

int FUN_8025bf2c(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x61;
}


/* 0x8025bf54 */

int FUN_8025bf54(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x46;
}


/* 0x8025bf7c */

int FUN_8025bf7c(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x24;
}


/* 0x8025bfa4 */

int FUN_8025bfa4(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x4e;
}


/* 0x8025bfcc */

int FUN_8025bfcc(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x58;
}


/* 0x8025bff4 */

int FUN_8025bff4(undefined2 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_8025be78(param_1);
  iVar1 = FUN_8025be80(uVar2);
  return iVar1 + 0x35;
}


/* 0x8025c020 */

void FUN_8025c020(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_VALIDTASK_INFO_807ab470 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_VALIDTASK_INFO_807ab470;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&DAT_807ab480 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x8025c080 */

void FUN_8025c080(undefined2 param_1)

{
  undefined2 *puVar1;
  char *pcVar2;

  puVar1 = (undefined2 *)FUN_8025be80(param_1);
  FUN_805f2918(s_Module_Index__d_MODULE_RECORD_IN_807ab4d8,*puVar1,*(undefined4 *)(puVar1 + 2),
               *(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),*(undefined4 *)(puVar1 + 8));
  FUN_805f2918(s_HPID_info__IKM_Failure_Info__i_V_807ab574,*(undefined4 *)(puVar1 + 10),
               *(undefined4 *)(puVar1 + 0xc),*(undefined4 *)(puVar1 + 0x10));
  if (*(int *)(puVar1 + 0x38) == 0) {
    pcVar2 = s_FALSE_807ab678;
  }
  else {
    pcVar2 = &DAT_807ab670;
  }
  FUN_805f2918(s__________________XCVR_INFO_t_Reg_807ab5bc,puVar1 + 0x12,(int)puVar1 + 0x35,
               puVar1 + 0x23,puVar1 + 0x27,puVar1 + 0x2c,(int)puVar1 + 0x61,puVar1[0x36],pcVar2);
  return;
}


/* 0x8025c150 */

bool FUN_8025c150(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;

  uVar1 = 0;
  if (1 < param_2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  }
  if (uVar1 == 0 || 0x30 < uVar1) {
    FUN_805f2918(s_Invalid_module_argument__807ab680);
  }
  else {
    FUN_8025c080();
  }
  return uVar1 != 0 && 0x30 >= uVar1;
}


/* 0x8025c1d0 */

undefined4 FUN_8025c1d0(void)

{
  return 0;
}


/* 0x8025c1d8 */

undefined4 FUN_8025c1d8(void)

{
  return 0;
}


/* 0x8025c1e0 */

undefined4 FUN_8025c1e0(void)

{
  int iVar1;
  undefined1 local_20;
  undefined1 auStack_1f [15];
  int local_10 [2];

  local_20 = DAT_807ab6a0;
  FUN_805e5050(auStack_1f,0,0xb);
  do {
    iVar1 = FUN_801370e8(&DAT_80746778,&local_20);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,&local_20,local_10);
  } while ((iVar1 == 0) || (local_10[0] == 3));
  return 0;
}


/* 0x8025c264 */

void FUN_8025c264(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  FUN_8025c388();
  FUN_8025e63c();
  iVar1 = FUN_8025c3e0();
  if (iVar1 == 0) {
    iVar1 = FUN_8025c424();
    if (iVar1 == 0) {
      iVar1 = FUN_8025c468();
      if (iVar1 == 0) {
        FUN_800abff0(0x10,1,FUN_8025cfb0);
        FUN_80263530();
        return;
      }
      FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_allocat_807ab768,s_lacp_init_c_807ab7b4,
                   0x76);
      pcVar2 = s_lacp_init_c_807ab7c0;
      uVar3 = 0x77;
    }
    else {
      FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_allocat_807ab704,s_lacp_init_c_807ab750,
                   0x6e);
      pcVar2 = s_lacp_init_c_807ab75c;
      uVar3 = 0x6f;
    }
  }
  else {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_allocat_807ab6a4,s_lacp_init_c_807ab6ec,0x66)
    ;
    pcVar2 = s_lacp_init_c_807ab6f8;
    uVar3 = 0x67;
  }
  FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x8025c388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025c388(void)

{
  FUN_805e4eb0(0x8091d870,&DAT_80967216,6);
  FUN_800a0b60(0x8091d870);
  _DAT_8091d876 = CONCAT11(DAT_8091d874,DAT_8091d875);
  return;
}


/* 0x8025c3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8025c3e0(void)

{
  bool bVar1;

  _DAT_8091d868 = FUN_805f84d4(0xc4);
  bVar1 = _DAT_8091d868 == 0;
  if (!bVar1) {
    FUN_80604a5c(_DAT_8091d868,0xc4);
  }
  return bVar1;
}


/* 0x8025c424 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8025c424(void)

{
  bool bVar1;

  _DAT_8091d878 = FUN_805f84d4(0x184);
  bVar1 = _DAT_8091d878 == 0;
  if (!bVar1) {
    FUN_80604a5c(_DAT_8091d878,0x184);
  }
  return bVar1;
}


/* 0x8025c468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025c468(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  _DAT_8091d87c = (undefined4 *)FUN_805f84d4(0x20);
  if (_DAT_8091d87c == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    FUN_80604a5c(_DAT_8091d87c,0x20);
    uVar2 = FUN_800f2fb0(0x87);
    FUN_800efb20(s_LACPCtrl_807ab7cc,FUN_8025c6d0,uVar2);
    uVar2 = FUN_800effe8(s_LACPCtrl_807ab7d8);
    *_DAT_8091d87c = uVar2;
    uVar2 = FUN_800effe8(s_LpmgrCtrl_807ab7e4);
    _DAT_8091d87c[1] = uVar2;
    uVar2 = FUN_80611ff8(0xd);
    puVar3 = _DAT_8091d87c;
    _DAT_8091d87c[2] = uVar2;
    if (puVar3[2] == 0) {
      FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_sem_807ab7f0,s_lacp_init_c_807ab818,
                   0x12a);
      FUN_800edcbc(s_lacp_init_c_807ab824,299,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(_DAT_8091d87c[2],s_LACP_data_semaphore_807ab830,0);
    _DAT_8091d87c[4] = 500;
    uVar2 = FUN_800f1fe0(FUN_8025d150,0);
    puVar3 = _DAT_8091d87c;
    _DAT_8091d87c[3] = uVar2;
    if (puVar3[3] == 0) {
      FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_create_t_807ab844,s_lacp_init_c_807ab86c,
                   0x137);
      FUN_800edcbc(s_lacp_init_c_807ab878,0x138,0x102,PTR_s_internal_error_8072c904);
    }
    uVar2 = FUN_800e8e34();
    puVar3 = _DAT_8091d87c;
    _DAT_8091d87c[5] = uVar2;
    if (puVar3[5] == 0) {
      FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_allocat_807ab884,s_lacp_init_c_807ab8c0,
                   0x13e);
      FUN_800edcbc(s_lacp_init_c_807ab8cc,0x13f,0x102,PTR_s_internal_error_8072c904);
    }
    puVar3 = _DAT_8091d87c;
    *(undefined4 *)(_DAT_8091d87c[5] + 0x38) = 0x170001;
    FUN_800ecd04(puVar3[5],1);
    puVar3 = (undefined4 *)FUN_800ecd24(_DAT_8091d87c[5],1,4);
    *puVar3 = 0;
    FUN_800f20e8(_DAT_8091d87c[3],_DAT_8091d87c[4]);
    uVar2 = FUN_802618b0();
    puVar3 = _DAT_8091d87c;
    uVar1 = 0;
    _DAT_8091d87c[6] = uVar2;
    *(undefined2 *)(puVar3 + 7) = 0;
    *(undefined2 *)((int)puVar3 + 0x1e) = 0;
  }
  return uVar1;
}


/* 0x8025c6d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025c6d0(int param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_38 [16];

  uVar10 = 0;
  uVar4 = *(uint *)(param_1 + 0x38);
  if (uVar4 == 0x170004) {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
    FUN_80263470(param_1,0x13);
  }
  else {
    if (uVar4 < 0x170005) {
      if (uVar4 == 0x170002) {
        FUN_80621c94(_DAT_8091d460,0xffffffff);
        FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
        iVar8 = *(int *)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868);
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0x186) == '\0')) {
          FUN_800e8ac4(param_1);
        }
        else {
          FUN_80262750(*(undefined2 *)(param_1 + 0xcc),param_1,6);
        }
        FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
        uVar6 = _DAT_8091d460;
        goto LAB_8025cf70;
      }
      if (uVar4 < 0x170003) {
        if (uVar4 == 0x170001) {
          FUN_80621c94(_DAT_8091d460,0xffffffff);
          FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
          puVar1 = (undefined4 *)FUN_800ece90(*(undefined4 *)(_DAT_8091d87c + 0x14),1);
          FUN_8025d248(*puVar1);
          puVar1 = (undefined4 *)FUN_800ece90(*(undefined4 *)(_DAT_8091d87c + 0x14),1);
          *puVar1 = 0;
          FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
          uVar6 = _DAT_8091d460;
          goto LAB_8025cf70;
        }
        goto LAB_8025cf2c;
      }
      FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
      if (*(int *)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868) != 0) {
        FUN_80263470(param_1,0x12);
        goto LAB_8025cf64;
      }
    }
    else {
      if (uVar4 == 0x2200013) {
        FUN_80621c94(_DAT_8091d460,0xffffffff);
        FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
        puVar2 = (ushort *)FUN_800ece90(param_1,1);
        uVar4 = (uint)puVar2[1];
        uVar9 = uVar4;
        while ((uVar9 < 0x31 && (uVar10 < *puVar2))) {
          iVar8 = *(int *)(uVar9 * 4 + _DAT_8091d868);
          if (iVar8 != 0) {
            if ((puVar2 + 2 == (ushort *)0x0) || (uVar9 == 0 || 0x60 < uVar9)) {
              uVar9 = 0;
            }
            else {
              uVar9 = *(uint *)(puVar2 + 2 + (uVar9 - 1 >> 5) * 2) & 1 << (uVar9 - 1 & 0x1f);
            }
            if (uVar9 != 0) {
              FUN_800d7698(uVar4 & 0xffff,auStack_38);
              if ((((*(char *)(iVar8 + 0x1a6) == -1) || (*(int *)(iVar8 + 0x1ac) == -0x11c)) ||
                  (*(int *)(iVar8 + 0x18c) == 3)) ||
                 ((*(char *)(iVar8 + 0x186) == '\0' && (*(char *)(iVar8 + 0x189) == '\x01')))) {
                if ((*(char *)(iVar8 + 0x189) == '\x01') && (*(char *)(iVar8 + 0x186) == '\0')) {
                  FUN_80262750(uVar4 & 0xffff,0,4);
                  *(undefined1 *)(iVar8 + 0x185) = 0;
                  *(byte *)(iVar8 + 0xe) = *(byte *)(iVar8 + 0xe) | 4;
                }
                else {
                  uVar9 = uVar4 & 0xffff;
                  FUN_802630f8(uVar9,0xc);
                  FUN_802632e8(uVar9,0x11);
                  FUN_80262750(uVar9,0,3);
                }
                *(undefined1 *)(iVar8 + 0x1a6) = 0;
                uVar10 = uVar10 + 1;
              }
              else {
                *(undefined1 *)(iVar8 + 0x1a5) = 0x3c;
                *(undefined1 *)(iVar8 + 0x1a6) = 1;
                *(undefined1 *)(iVar8 + 0x1a7) = 1;
                if (*(int *)(iVar8 + 0x18c) == 1) {
                  *(int *)(*(int *)(iVar8 + 0x1ac) + 0x144) =
                       *(int *)(*(int *)(iVar8 + 0x1ac) + 0x144) + -1;
                  *(undefined4 *)(iVar8 + 0x18c) = 2;
                  uVar10 = uVar10 + 1;
                }
                else {
                  uVar10 = uVar10 + 1;
                }
              }
            }
          }
          uVar4 = uVar4 + 1;
          uVar9 = uVar4 & 0xffff;
        }
        if (*(int *)(param_1 + 0x38) < 0) {
          FUN_800f0824(param_1);
        }
        else {
          FUN_800e8ac4(param_1);
        }
        FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
        uVar6 = _DAT_8091d460;
        goto LAB_8025cf70;
      }
      if (uVar4 < 0x2200014) {
        if (uVar4 == 0x2200012) {
          FUN_80621c94(_DAT_8091d460,0xffffffff);
          FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
          puVar2 = (ushort *)FUN_800ece90(param_1,1);
          puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
          uVar4 = (uint)puVar2[1];
          if (uVar4 < 0x31) {
            uVar9 = uVar4;
            do {
              if (*puVar2 <= uVar10) break;
              iVar8 = *(int *)(uVar4 * 4 + _DAT_8091d868);
              if (iVar8 != 0) {
                if ((puVar2 + 2 == (ushort *)0x0) || (uVar4 == 0 || 0x60 < uVar4)) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = *(uint *)(puVar2 + 2 + (uVar4 - 1 >> 5) * 2) & 1 << (uVar4 - 1 & 0x1f);
                }
                if (uVar4 != 0) {
                  uVar4 = uVar9 & 0xffff;
                  if (puVar1[1] == 2) {
                    iVar7 = (uVar9 & 0xffff) * 4;
                    *(char *)(*(int *)(iVar7 + _DAT_8091d868) + 0x188) = (char)*puVar1;
                    *(char *)(*(int *)(iVar7 + _DAT_8091d868) + 0x189) = (char)puVar1[1];
                    *(undefined1 *)(*(int *)(iVar7 + _DAT_8091d868) + 0x189) = 2;
                    FUN_80262750(uVar9 & 0xffff,0,2);
                  }
                  else {
                    iVar7 = uVar4 * 4;
                    *(char *)(*(int *)(iVar7 + _DAT_8091d868) + 0x189) = (char)puVar1[1];
                    *(undefined1 *)(*(int *)(iVar7 + _DAT_8091d868) + 0x1a5) = 0;
                    if (*(char *)(iVar8 + 0x185) == '\x01') {
                      FUN_80262350(uVar4);
                    }
                    piVar5 = (int *)(iVar7 + _DAT_8091d868);
                    if ((((**(uint **)(*piVar5 + 0x1ac) < 0x31) ||
                         (0x48 < **(uint **)(*piVar5 + 0x1ac))) &&
                        (0x48 < **(uint **)(*piVar5 + 0x1ac))) &&
                       ((**(uint **)(*piVar5 + 0x1ac) < 0x61 &&
                        (*(char *)(*piVar5 + 0x1a4) == '\x01')))) {
                      FUN_802651cc(uVar4);
                    }
                    uVar4 = uVar9 & 0xffff;
                    iVar7 = uVar4 * 4;
                    FUN_8025da38(*(undefined4 *)(iVar7 + _DAT_8091d868));
                    FUN_8025d628(*(undefined4 *)(iVar7 + _DAT_8091d868));
                    *(undefined1 *)(iVar8 + 0x1a6) = 0xff;
                    FUN_802618f8(uVar4);
                    *(undefined1 *)(*(int *)(iVar7 + _DAT_8091d868) + 0x189) = 1;
                    FUN_80262750(uVar4,0,5);
                    *(undefined1 *)(*(int *)(iVar7 + _DAT_8091d868) + 0x185) = 1;
                    *(byte *)(iVar8 + 0xe) = *(byte *)(iVar8 + 0xe) & 0xfb;
                    FUN_8025e4a0(uVar4,0,0,0x188);
                  }
                  *(undefined1 *)(iVar8 + 0x1a6) = 0;
                  puVar1 = puVar1 + 2;
                  uVar10 = uVar10 + 1;
                }
              }
              uVar9 = uVar9 + 1;
              uVar4 = uVar9 & 0xffff;
            } while (uVar4 < 0x31);
          }
          if (*(int *)(param_1 + 0x38) < 0) {
            FUN_800f0824(param_1);
          }
          else {
            FUN_800e8ac4(param_1);
          }
          FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
          uVar6 = _DAT_8091d460;
          goto LAB_8025cf70;
        }
      }
      else if (uVar4 == 0x2200027) {
        FUN_80621c94(_DAT_8091d460,0xffffffff);
        FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
        psVar3 = (short *)FUN_800ece90(param_1,1);
        if ((ushort)(*psVar3 - 1U) < 0x18) {
          FUN_8026033c(*psVar3 + 0x30);
        }
        if (*(int *)(param_1 + 0x38) < 0) {
          FUN_800f0824(param_1);
        }
        else {
          FUN_800e8ac4(param_1);
        }
        FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
        uVar6 = _DAT_8091d460;
        goto LAB_8025cf70;
      }
LAB_8025cf2c:
      FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
      if (*(int *)(param_1 + 0x38) < 0) {
        FUN_800f0824(param_1);
        goto LAB_8025cf64;
      }
    }
    FUN_800e8ac4(param_1);
  }
LAB_8025cf64:
  uVar6 = *(undefined4 *)(_DAT_8091d87c + 8);
LAB_8025cf70:
  FUN_80621a38(uVar6);
  return 0;
}


/* 0x8025cfb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025cfb0(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  piVar8 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar2 = (undefined4 *)param_1[1];
  }
  else {
    puVar2 = (undefined4 *)*param_1;
  }
  *puVar2 = 0;
  iVar5 = *piVar8;
  piVar7 = piVar8;
  do {
    if (iVar5 == 0) {
      *param_1 = (int)piVar8;
      return;
    }
    piVar7 = piVar7 + 1;
    iVar6 = iVar5 + *(int *)(iVar5 + 0xbc);
    iVar3 = FUN_805e4e60(iVar5 + *(int *)(iVar5 + 0xbc),&DAT_806dff68,6);
    puVar2 = _DAT_8091d87c;
    if (iVar3 == 0) {
      cVar1 = *(char *)(iVar6 + 0xe);
      if (cVar1 == '\x01') {
        *(undefined4 *)(iVar5 + 0x38) = 0x170002;
        uVar4 = *puVar2;
      }
      else {
        if (cVar1 != '\x02') {
          iVar3 = *(int *)((uint)*(ushort *)(iVar5 + 0xcc) * 4 + _DAT_8091d868);
          *(int *)(iVar3 + 0x50) = *(int *)(iVar3 + 0x50) + 1;
          goto LAB_8025d10c;
        }
        if (*(char *)(iVar6 + 0x10) == '\x01') {
          uVar4 = 0x170003;
        }
        else {
          uVar4 = 0x170004;
        }
        *(undefined4 *)(iVar5 + 0x38) = uVar4;
        uVar4 = *_DAT_8091d87c;
      }
      FUN_800f0700(uVar4,iVar5);
    }
    else {
      iVar3 = *(int *)((uint)*(ushort *)(iVar5 + 0xcc) * 4 + _DAT_8091d868);
      *(int *)(iVar3 + 0x4c) = *(int *)(iVar3 + 0x4c) + 1;
LAB_8025d10c:
      FUN_800e8ac4(iVar5);
    }
    iVar5 = *piVar7;
  } while( true );
}


/* 0x8025d150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025d150(void)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 0;
  piVar1 = _DAT_8091d868;
  while (((*piVar1 == 0 || (*(char *)(*piVar1 + 0x185) == '\0')) ||
         (*(char *)(*piVar1 + 0x186) == '\0'))) {
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 1;
    if (0x30 < uVar3) {
LAB_8025d220:
      FUN_800f20e8(_DAT_8091d87c[3],_DAT_8091d87c[4]);
      return;
    }
  }
  piVar1 = (int *)FUN_800ece90(_DAT_8091d87c[5],1);
  if (*piVar1 == 0) {
    piVar1 = (int *)FUN_800ece90(_DAT_8091d87c[5],1);
    *piVar1 = *piVar1 + 1;
    iVar2 = FUN_800f0888(*_DAT_8091d87c);
    if (iVar2 != 0) {
      FUN_800f067c(*_DAT_8091d87c,_DAT_8091d87c[5],0xffffffff);
    }
  }
  goto LAB_8025d220;
}


/* 0x8025d248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025d248(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  ushort uVar4;
  int local_18 [2];

  uVar4 = 0;
  local_18[0] = 0;
  piVar3 = _DAT_8091d868;
  do {
    if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x185) != '\0')) &&
       (*(char *)(*piVar3 + 0x186) != '\0')) {
      if (DAT_807aba80 < 1) {
        *(undefined1 *)(*piVar3 + 0x193) = 0;
      }
      if ((0 < *(int *)(*piVar3 + 0x1a8)) &&
         (*(int *)(*piVar3 + 0x1a8) = *(int *)(*piVar3 + 0x1a8) - param_1,
         *(int *)(*piVar3 + 0x1a8) < 1)) {
        *(undefined4 *)(*piVar3 + 0x1a8) = 0;
        iVar1 = FUN_800e8f68();
        if (iVar1 != 0) {
          *(undefined2 *)(iVar1 + 0xcc) = *(undefined2 *)*piVar3;
          *(undefined4 *)(iVar1 + 0x38) = 0x170002;
          FUN_80262f08();
        }
      }
      if ((((*(byte *)(*piVar3 + 0xe) & 1) != 0) || ((*(byte *)(*piVar3 + 0x1e) & 1) != 0)) &&
         (*(int *)(*piVar3 + 0x194) = *(int *)(*piVar3 + 0x194) - param_1,
         *(int *)(*piVar3 + 0x194) < 1)) {
        iVar1 = FUN_800e8f68();
        if (iVar1 != 0) {
          *(undefined2 *)(iVar1 + 0xcc) = *(undefined2 *)*piVar3;
          *(undefined4 *)(iVar1 + 0x38) = 0x170002;
          FUN_80262f08();
        }
        if ((*(byte *)(*piVar3 + 0x1e) & 2) == 0) {
          iVar1 = *piVar3;
          uVar2 = 0x3c;
        }
        else {
          iVar1 = *piVar3;
          uVar2 = 2;
        }
        *(undefined4 *)(iVar1 + 0x194) = uVar2;
      }
      if ((*(int *)(*piVar3 + 0x1a0) != 0) &&
         (((*(char *)(*piVar3 + 0x1a6) == '\0' || (*(char *)(*piVar3 + 0x1a6) == -1)) &&
          (*(int *)(*piVar3 + 0x1a0) = *(int *)(*piVar3 + 0x1a0) - param_1,
          *(int *)(*piVar3 + 0x1a0) < 1)))) {
        *(undefined4 *)(*piVar3 + 0x1a0) = 0;
        FUN_80262750(uVar4,0,7);
      }
      if ((*(int *)(*piVar3 + 0x198) != 0) &&
         (*(int *)(*piVar3 + 0x198) = *(int *)(*piVar3 + 0x198) - param_1,
         *(int *)(*piVar3 + 0x198) < 1)) {
        FUN_802632e8(uVar4,0xe);
      }
      if ((*(int *)(*piVar3 + 0x19c) != 0) &&
         (*(int *)(*piVar3 + 0x19c) = *(int *)(*piVar3 + 0x19c) - param_1,
         *(int *)(*piVar3 + 0x19c) < 1)) {
        FUN_802630f8(uVar4,9);
      }
      if (*(char *)(*piVar3 + 0x1a5) == '\0') {
        if (*(char *)(*piVar3 + 0x1a6) == '\x01') {
          FUN_802616f4(uVar4,local_18);
          *(undefined1 *)(*piVar3 + 0x1a6) = 0xff;
        }
        *(undefined1 *)(*piVar3 + 0x1a5) = 0;
      }
      else {
        *(char *)(*piVar3 + 0x1a5) = *(char *)(*piVar3 + 0x1a5) - (char)param_1;
      }
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 0x31);
  if (local_18[0] != 0) {
    FUN_800f06d4(*_DAT_8091d87c);
  }
  param_1 = DAT_807aba80 - param_1;
  if (DAT_807aba80 < 1) {
    param_1 = 2;
  }
  DAT_807aba80 = param_1;
  return;
}


/* 0x8025d56c */

void FUN_8025d56c(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  FUN_800d7698(*param_1,auStack_20);
  iVar1 = FUN_8025df4c(param_2);
  if (iVar1 != 0) {
    FUN_8025dd0c(param_1 + 8);
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xbf;
    if ((*(byte *)(param_1 + 0xf) & 8) == 0) {
      FUN_802632e8(*param_1,0xf);
    }
    else {
      FUN_802632e8(*param_1,0x10);
      if ((*(char *)((int)param_1 + 0x69) == '\x03') && (*(int *)(param_1 + 0xc6) == 1)) {
        *(undefined1 *)((int)param_1 + 0x69) = 6;
      }
    }
  }
  return;
}


/* 0x8025d628 */

void FUN_8025d628(int param_1)

{
  FUN_8025dcbc(param_1 + 0x10,param_1 + 0x30);
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x40;
  if (*(int *)(param_1 + 0x1ac) != 0) {
    FUN_805e4eb0(*(int *)(param_1 + 0x1ac) + 0x11c,&DAT_806b1850,6);
    *(undefined2 *)(*(int *)(param_1 + 0x1ac) + 0x122) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x124) = 0;
  }
  return;
}


/* 0x8025d69c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8025d69c(undefined2 *param_1,int param_2)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  uint *puVar4;
  uint uVar5;

  iVar1 = FUN_8025df4c(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    cVar3 = FUN_8025dc00(param_1 + 8,iVar1);
    if (((cVar3 == '\0') || ((*(byte *)(param_1 + 0xf) & 4) != (*(byte *)(iVar1 + 0x10) & 4))) ||
       (((*(byte *)(param_1 + 0xf) & 8) == 0 &&
        ((((*(byte *)(iVar1 + 0x10) & 8) != 0 && (*(int *)(param_1 + 0xc6) == 1)) &&
         (*(char *)((int)param_1 + 0x191) == '\x01')))))) {
      if (*(int *)(param_1 + 0xc6) == 1) {
        *(int *)(*(int *)(param_1 + 0xd6) + 0x144) = *(int *)(*(int *)(param_1 + 0xd6) + 0x144) + -1
        ;
      }
      *(undefined4 *)(param_1 + 0xc6) = 2;
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf7;
      FUN_802630f8(*(undefined2 *)(param_2 + 0xcc),10);
    }
    else if (((*(char *)((int)param_1 + 0x1a7) == '\x01') && (*(int *)(param_1 + 0xc6) == 2)) &&
            ((((puVar4 = *(uint **)(param_1 + 0xd6), *puVar4 < 0x31 || (0x48 < *puVar4)) &&
              (((0x48 < *puVar4 && (*puVar4 < 0x61)) && (*(char *)(param_1 + 0xd2) != '\0')))) &&
             (param_1[8] != 0)))) {
      *(undefined4 *)(param_1 + 0xc6) = 3;
      *(undefined1 *)((int)param_1 + 0x69) = 2;
      FUN_8025ff0c(**(uint **)(param_1 + 0xd6) & 0xffff);
    }
    if (((param_1[8] != *(short *)(iVar1 + 0xe)) && (param_1[8] != 0)) ||
       ((uVar2 = 2, *(int *)(param_1 + 0xc6) == 2 &&
        ((uVar2 = (uint)(*(uint *)(*(int *)(param_1 + 0xd6) + 0x140) < 2), uVar2 == 0 &&
         (uVar2 = 1, *(char *)((int)param_1 + 0x185) == '\x01')))))) {
      if ((*(int *)(param_1 + 0xc6) == 2) &&
         ((puVar4 = *(uint **)(param_1 + 0xd6), *puVar4 < 0x31 || (0x48 < *puVar4)))) {
        if (((*puVar4 < 0x31) || (0x48 < *puVar4)) &&
           (((0x48 < *puVar4 && (*puVar4 < 0x61)) && (*(char *)(param_1 + 0xd2) != '\0')))) {
          uVar2 = *puVar4;
          FUN_80265a8c(*param_1);
          uVar5 = uVar2 & 0xffff;
          FUN_8025ff0c(uVar5);
          iVar1 = *(int *)(uVar5 * 4 + _DAT_8091d878);
          if (((*(uint *)(iVar1 + 0x144) < 2) && (0x17 < (uVar2 - 0x31 & 0xffff))) &&
             ((uVar2 - 0x49 & 0xffff) < 0x18)) {
            FUN_8025e908(uVar5,**(undefined2 **)(iVar1 + 0x148));
          }
        }
        else {
          FUN_80265a8c(*param_1);
        }
      }
      if ((*(char *)((int)param_1 + 0x185) == '\x01') &&
         (((**(uint **)(param_1 + 0xd6) < 0x31 || (0x48 < **(uint **)(param_1 + 0xd6))) ||
          (iVar1 = FUN_805e4e60(param_1 + 10,&DAT_806b1850,6), iVar1 != 0)))) {
        FUN_80262350(*param_1);
      }
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + 1;
      uVar2 = *(uint *)(param_1 + 0xc0);
    }
  }
  return uVar2;
}


/* 0x8025da38 */

void FUN_8025da38(undefined2 *param_1)

{
  char cVar1;

  cVar1 = FUN_8025db5c(param_1 + 0x18,param_1 + 8);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0xc6) = 2;
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf7;
    FUN_802630f8(*param_1,10);
  }
  return;
}


/* 0x8025da94 */

void FUN_8025da94(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_8025df4c(param_2);
  if (iVar1 != 0) {
    cVar2 = FUN_8025dc00(param_1,iVar1 + 0x14);
    if ((((cVar2 == '\0') || ((*(byte *)(iVar1 + 0x24) & 4) != (*(byte *)(param_1 + 0xe) & 4))) &&
        ((*(byte *)(iVar1 + 0x10) & 4) != 0)) ||
       (((*(byte *)(iVar1 + 0x10) & 1) == 0 &&
        (((*(byte *)(param_1 + 0xe) & 1) == 0 || ((*(byte *)(iVar1 + 0x24) & 1) == 0)))))) {
      *(undefined1 *)(param_1 + 400) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 400) = 1;
    }
  }
  return;
}


/* 0x8025db5c */

bool FUN_8025db5c(short *param_1,short *param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (*param_1 == *param_2) {
    iVar1 = FUN_805e4e60(param_1 + 2,param_2 + 2,6);
    bVar2 = false;
    if ((((iVar1 == 0) && (bVar2 = false, param_1[6] == param_2[6])) &&
        (bVar2 = false, param_1[1] == param_2[1])) &&
       (bVar2 = false, *(char *)(param_1 + 7) == *(char *)(param_2 + 7))) {
      bVar2 = param_2[5] == param_1[5];
    }
  }
  return bVar2;
}


/* 0x8025dc00 */

undefined4 FUN_8025dc00(short *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (*param_1 == *(short *)(param_2 + 0xe)) {
    iVar2 = FUN_805e4e60(param_1 + 2,param_2 + 4,6);
    uVar1 = 0;
    if ((((iVar2 == 0) && (uVar1 = 0, param_1[6] == *(short *)(param_2 + 0xc))) &&
        (uVar1 = 0, param_1[1] == *(short *)(param_2 + 2))) &&
       (uVar1 = 0, param_1[5] == *(short *)(param_2 + 10))) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8025dcbc */

void FUN_8025dcbc(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  param_1[6] = param_2[6];
  param_1[1] = param_2[1];
  param_1[5] = param_2[5];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  FUN_805e4eb0(param_1 + 2,param_2 + 2,6);
  return;
}


/* 0x8025dd0c */

void FUN_8025dd0c(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 0xe);
  param_1[6] = *(undefined2 *)(param_2 + 0xc);
  param_1[1] = *(undefined2 *)(param_2 + 2);
  param_1[5] = *(undefined2 *)(param_2 + 10);
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 0x10);
  FUN_805e4eb0(param_1 + 2,param_2 + 4,6);
  return;
}


/* 0x8025dd8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8025dd8c(int param_1)

{
  int iVar1;
  bool bVar2;
  short *psVar3;

  psVar3 = *(short **)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868);
  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  FUN_805e4e60(param_1 + 0x28,psVar3 + 2,6);
  bVar2 = false;
  if ((*(short *)(param_1 + 0x32) == *psVar3) &&
     (bVar2 = false, *(short *)(param_1 + 0x30) == psVar3[6])) {
    iVar1 = FUN_805e4e60(param_1 + 0x28,psVar3 + 2,6);
    bVar2 = false;
    if (((iVar1 == 0) &&
        (((bVar2 = false, *(short *)(param_1 + 0x26) == psVar3[1] &&
          (bVar2 = false, *(short *)(param_1 + 0x2e) == psVar3[5])) &&
         (bVar2 = false, (*(byte *)(param_1 + 0x34) & 1) == (*(byte *)(psVar3 + 7) & 1))))) &&
       ((bVar2 = false, (*(byte *)(param_1 + 0x34) & 2) == (*(byte *)(psVar3 + 7) & 2) &&
        (bVar2 = false, (*(byte *)(param_1 + 0x34) & 4) == (*(byte *)(psVar3 + 7) & 4))))) {
      bVar2 = (*(byte *)(param_1 + 0x34) & 8) == (*(byte *)(psVar3 + 7) & 8);
    }
  }
  return bVar2;
}


/* 0x8025df4c */

int FUN_8025df4c(int param_1)

{
  return param_1 + *(int *)(param_1 + 0xbc) + 0x10;
}


/* 0x8025df5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025df5c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868);
  *(int *)(param_1 + 0x34) = (param_2 - param_1) + 0x6e;
  FUN_8025e0dc(param_2,1,1);
  FUN_8025e0ec(param_2 + 2,iVar1,1,0x14);
  FUN_8025e0ec(param_2 + 0x16,iVar1 + 0x10,2,0x14);
  FUN_8025e1c0(param_2 + 0x2a,10000);
  FUN_8025e20c(param_2 + 0x3a);
  return;
}


/* 0x8025e004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025e004(int param_1,int param_2)

{
  *(int *)(param_1 + 0x34) = (param_2 - param_1) + 0x6e;
  FUN_8025e0dc(param_2,2,1);
  FUN_8025e238(param_2 + 2,1,0x10);
  FUN_8025e248(param_2 + 0x12);
  return;
}


/* 0x8025e080 */

void FUN_8025e080(int param_1,int param_2)

{
  *(int *)(param_1 + 0x34) = (param_2 - param_1) + 0x6e;
  FUN_8025e0dc(param_2,2,1);
  FUN_8025e238(param_2 + 2,2,0x10);
  FUN_8025e248(param_2 + 0x12);
  return;
}


/* 0x8025e0dc */

void FUN_8025e0dc(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


/* 0x8025e0ec */

void FUN_8025e0ec(undefined1 *param_1,undefined2 *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined2 uVar1;

  *param_1 = param_3;
  param_1[1] = param_4;
  uVar1 = param_2[1];
  param_1[2] = (char)((ushort)uVar1 >> 8);
  param_1[3] = (char)uVar1;
  FUN_805e4eb0(param_1 + 4,param_2 + 2,6);
  uVar1 = param_2[5];
  param_1[10] = (char)((ushort)uVar1 >> 8);
  param_1[0xb] = (char)uVar1;
  param_1[0x10] = *(undefined1 *)(param_2 + 7);
  uVar1 = param_2[6];
  param_1[0xc] = (char)((ushort)uVar1 >> 8);
  param_1[0xd] = (char)uVar1;
  uVar1 = *param_2;
  param_1[0xe] = (char)((ushort)uVar1 >> 8);
  param_1[0xf] = (char)uVar1;
  FUN_80604a5c(param_1 + 0x11,3);
  return;
}


/* 0x8025e1c0 */

void FUN_8025e1c0(undefined1 *param_1,uint param_2)

{
  *param_1 = 3;
  param_1[1] = 0x10;
  param_1[2] = (char)((param_2 & 0xffff) >> 8);
  param_1[3] = (char)(param_2 & 0xffff);
  FUN_80604a5c(param_1 + 4,0xc);
  return;
}


/* 0x8025e20c */

void FUN_8025e20c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_80604a5c(param_1 + 2,0x32);
  return;
}


/* 0x8025e238 */

void FUN_8025e238(undefined1 *param_1,undefined1 param_2,undefined1 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


/* 0x8025e248 */

void FUN_8025e248(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_80604a5c(param_1 + 2,0x5a);
  return;
}


/* 0x8025e274 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8025e274(uint param_1)

{
  return *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d868) != 0;
}


/* 0x8025e294 */

undefined4 FUN_8025e294(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short sVar5;
  uint *puVar4;
  uint uVar6;
  uint local_20 [4];

  iVar1 = FUN_8034a2a0(param_1);
  if (iVar1 == 0) {
    sVar5 = 0;
    if (0x30 < param_1) {
      sVar5 = param_1 - 0x30;
    }
    uVar6 = (uint)param_1;
    if (sVar5 == 0) {
      if (uVar6 != 0 && uVar6 < 0x61) {
        local_20[uVar6 - 1 >> 5] = local_20[uVar6 - 1 >> 5] | 1 << (uVar6 - 1 & 0x1f);
      }
    }
    else {
      FUN_800d8034(sVar5,local_20);
    }
    uVar6 = 0;
    puVar4 = local_20;
    do {
      if (*puVar4 != 0) {
        iVar1 = FUN_800eed0c(*puVar4);
        uVar3 = uVar6 * 0x20 + iVar1 + 1;
        uVar6 = uVar3 & 0xffff;
        if (uVar3 < 0x61) goto LAB_8025e388;
        break;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0xffff;
LAB_8025e388:
    uVar2 = 1;
    if (uVar6 != 0 && uVar6 < 0x31) {
      do {
        iVar1 = FUN_80286424(uVar6);
        if (iVar1 != 0) {
          return 0;
        }
        iVar1 = FUN_80350550(uVar6);
        if (iVar1 != 0) goto LAB_8025e2c4;
        for (; uVar6 < 0x60; uVar6 = uVar6 + 1) {
          uVar3 = uVar6 + 1;
          if ((1 << (uVar6 & 0x1f) & local_20[uVar6 >> 5]) != 0) {
            uVar6 = uVar3 & 0xffff;
            if (uVar3 < 0x61) goto LAB_8025e424;
            break;
          }
        }
        uVar6 = 0xffff;
LAB_8025e424:
        uVar2 = 1;
      } while (uVar6 != 0 && uVar6 < 0x31);
    }
  }
  else {
LAB_8025e2c4:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8025e454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8025e454(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d868);
  uVar1 = 0;
  if (((iVar2 != 0) && (uVar1 = 1, *(char *)(iVar2 + 0x1a7) != -1)) &&
     (uVar1 = 0, *(char *)(iVar2 + 0x1a7) == '\x01')) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8025e4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025e4a0(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 auStack_68 [80];
  undefined1 auStack_18 [16];

  param_1 = param_1 & 0xffff;
  if (0x60 < param_1) {
    return;
  }
  if (param_4 == 0x188) {
    *(undefined4 *)(&DAT_8093b700 + param_1 * 4) = 0x188;
    FUN_800d7698(param_1,auStack_18);
    FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80969130 + 4),auStack_18);
    uVar1 = 0x188;
  }
  else if (param_4 < 0x189) {
    if (param_4 == 0x183) {
      if (*(int *)(&DAT_8093b700 + param_1 * 4) == 0x183) {
        return;
      }
      *(int *)(&DAT_8093b700 + param_1 * 4) = 0x183;
      FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_8096911c + 4));
      uVar1 = 0x183;
    }
    else {
      if (param_4 != 0x187) {
        return;
      }
      if (*(int *)(&DAT_8093b700 + param_1 * 4) == 0x187) {
        return;
      }
      *(int *)(&DAT_8093b700 + param_1 * 4) = 0x187;
      FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_8096912c + 4));
      uVar1 = 0x187;
    }
  }
  else {
    if (param_4 != 0x189) {
      if (param_4 == 2000) {
        *(undefined4 *)(&DAT_8093b700 + param_1 * 4) = 0;
        return;
      }
      return;
    }
    if (*(int *)(&DAT_8093b700 + param_1 * 4) == 0x189) {
      return;
    }
    *(int *)(&DAT_8093b700 + param_1 * 4) = 0x189;
    FUN_800d7698(param_1,auStack_18);
    FUN_805f2cf0(auStack_68,*(undefined4 *)(_DAT_80969134 + 4),auStack_18);
    uVar1 = 0x189;
  }
  FUN_800cfcf0(uVar1,auStack_68);
  return;
}


/* 0x8025e63c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025e63c(void)

{
  undefined4 *puVar1;
  uint uVar2;

  FUN_800d0920(&DAT_806a44b0);
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8093b700;
  _DAT_8093b884 = 0;
  _DAT_8093b888 = 0;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 0x61);
  return;
}


/* 0x8025e694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025e694(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  uVar5 = param_1 & 0xffff;
  iVar10 = *(int *)(uVar5 * 4 + _DAT_8091d868);
  bVar1 = false;
  uVar9 = **(uint **)(iVar10 + 0x1ac);
  if (0x17 < (**(uint **)(iVar10 + 0x1ac) - 0x31 & 0xffff)) {
    uVar9 = 1;
    uVar4 = 1;
    do {
      if (((((uVar4 != uVar5) && (0x17 < (uVar9 - 0x31 & 0xffff))) &&
           (((0x30 < uVar4 || (piVar6 = (int *)(uVar4 * 4 + _DAT_8091d868), *piVar6 == 0)) ||
            ((*(char *)(*piVar6 + 0x1a6) != '\x01' && (*(char *)(*piVar6 + 0x1a6) != -1)))))) &&
          ((iVar8 = *(int *)((uVar9 & 0xffff) * 4 + _DAT_8091d878), iVar8 != 0 &&
           ((((((iVar8 != -0x148 && (*(int *)(iVar8 + 0x148) != 0)) &&
               (iVar2 = FUN_805e4e60(iVar10 + 4,iVar8 + 0x10a,6), iVar2 == 0)) &&
              ((iVar2 = FUN_805e4e60(iVar10 + 0x14,iVar8 + 0x11c,6), iVar2 == 0 &&
               ((uint)*(ushort *)(iVar10 + 10) == *(uint *)(iVar8 + 0x114))))) &&
             (((uint)*(ushort *)(iVar10 + 0x1a) == *(uint *)(iVar8 + 0x124) &&
              ((puVar7 = *(undefined2 **)(iVar8 + 0x148),
               *(char *)(iVar10 + 0x188) == *(char *)(puVar7 + 0xc4) &&
               (*(char *)(iVar10 + 0x189) == *(char *)((int)puVar7 + 0x189))))))) &&
            (*(char *)(iVar10 + 0x184) == '\x01')))))) &&
         (iVar2 = FUN_802dc4b4(param_1 & 0xffff,*puVar7), iVar2 != 0)) {
        iVar2 = FUN_805e4e60(iVar10 + 4,iVar10 + 0x14,6);
        uVar4 = uVar9 & 0xffff;
        if (iVar2 != 0) goto LAB_8025e8c0;
        uVar4 = 0;
        if (*(int *)(iVar8 + 0x140) != 0) {
          uVar3 = 0;
          do {
            if (*(ushort *)(*(int *)(uVar3 * 4 + iVar8 + 0x148) + 0x10) == uVar5) {
              bVar1 = true;
            }
            uVar4 = uVar4 + 1;
            uVar3 = uVar4 & 0xff;
          } while ((uVar4 & 0xff) < *(uint *)(iVar8 + 0x140));
        }
        uVar4 = uVar9 & 0xffff;
        if (!bVar1) goto LAB_8025e8c0;
      }
      uVar9 = uVar9 + 1;
      uVar4 = uVar9 & 0xffff;
    } while ((uVar9 & 0xffff) < 0x61);
    uVar4 = uVar9 & 0xffff;
LAB_8025e8c0:
    if (0x60 < uVar4) {
      uVar9 = param_1;
    }
  }
  FUN_8025ed04(uVar9 & 0xffff,param_1 & 0xffff);
  return;
}


/* 0x8025e908 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025e908(uint param_1,ushort param_2)

{
  bool bVar1;
  byte bVar5;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int iVar10;

  bVar1 = true;
  iVar10 = *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878);
  if ((param_1 - 0x31 & 0xffff) < 0x18) {
    bVar5 = 2;
  }
  else {
    bVar5 = -((param_1 - 0x49 & 0xffff) < 0x18) & 3;
  }
  if (bVar5 == 2) {
    FUN_8025f5e4(param_1 & 0xffff,param_2);
  }
  else if (bVar5 == 3) {
    uVar4 = (uint)param_2;
    iVar2 = FUN_802dc4bc(uVar4);
    iVar8 = uVar4 * 4;
    if (*(int *)(iVar10 + 0x144) == iVar2) {
      piVar6 = (int *)(iVar8 + _DAT_8091d868);
      if (((*(int *)(*piVar6 + 0x18c) == 3) || (*(int *)(*piVar6 + 0x18c) == 2)) &&
         (*(char *)(*piVar6 + 0x185) == '\0')) {
        FUN_802647e0(uVar4,uVar4);
        piVar6 = (int *)(iVar8 + _DAT_8091d868);
        *(undefined4 *)(*piVar6 + 0x18c) = 2;
        FUN_8025d628(*piVar6);
        FUN_805e4eb0(*(int *)(iVar8 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
        *(byte *)(*(int *)(iVar8 + _DAT_8091d868) + 0xe) =
             *(byte *)(*(int *)(iVar8 + _DAT_8091d868) + 0xe) & 0xf7;
        FUN_802630f8(uVar4,10);
      }
      piVar6 = (int *)((uint)param_2 * 4 + _DAT_8091d868);
      if ((*(int *)(*piVar6 + 0x18c) == 3) && (*(char *)(*piVar6 + 0x185) != '\0')) {
        FUN_8025fa40(param_1 & 0xffff);
      }
    }
    else {
      FUN_8025ff0c(param_1 & 0xffff);
    }
    if (*(uint *)(iVar10 + 0x144) < 2) {
      uVar4 = 0;
      if (*(int *)(iVar10 + 0x148) == 0) {
        cVar9 = '\0';
        _DAT_8091d86c = _DAT_8091d86c + 1;
      }
      else {
        uVar4 = (uint)**(ushort **)(iVar10 + 0x148);
        cVar9 = *(char *)(*(int *)(uVar4 * 4 + _DAT_8091d868) + 0x185);
      }
      uVar7 = 0;
      if (*(int *)(iVar10 + 0x140) != 0) {
        uVar3 = 0;
        do {
          uVar7 = uVar7 + 1;
          bVar1 = (bool)(bVar1 & *(char *)(*(int *)(uVar3 * 4 + iVar10 + 0x148) + 0x185) != '\x01');
          uVar3 = uVar7 & 0xff;
        } while ((uVar7 & 0xff) < *(uint *)(iVar10 + 0x140));
      }
      param_1 = param_1 & 0xffff;
      if (bVar1) {
        FUN_80265300(param_1);
        FUN_80262120(param_1);
        FUN_8026033c(param_1);
        if (cVar9 != '\0') {
          iVar10 = FUN_800d7f7c(uVar4);
          if (iVar10 != 0) {
            *(undefined1 *)(*(int *)(uVar4 * 4 + _DAT_8091d868) + 0x185) = 1;
          }
        }
      }
    }
  }
  else {
    uVar4 = (uint)**(ushort **)((uint)param_2 * 4 + _DAT_8091d868);
    if ((uVar4 == (param_1 & 0xffff)) &&
       (1 < *(uint *)(*(int *)(uVar4 * 4 + _DAT_8091d878) + 0x140))) {
      FUN_80265504();
    }
    else {
      uVar4 = (uint)param_2;
      FUN_802647e0(uVar4,uVar4);
      iVar10 = uVar4 * 4;
      FUN_8025d628(*(undefined4 *)(iVar10 + _DAT_8091d868));
      *(undefined1 *)(*(int *)(iVar10 + _DAT_8091d868) + 0x60) = 2;
      FUN_805e4eb0(*(int *)(iVar10 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
      FUN_805e4eb0(*(int *)(*(int *)(iVar10 + _DAT_8091d868) + 0x1ac) + 0x11c,&DAT_806b1850,6);
      if (*(char *)(*(int *)(iVar10 + _DAT_8091d868) + 0x185) != '\0') {
        FUN_80261a78(uVar4);
      }
    }
  }
  return;
}


/* 0x8025ed04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025ed04(uint param_1,ushort param_2)

{
  uint uVar1;

  uVar1 = (uint)param_2;
  *(undefined1 *)(*(int *)(uVar1 * 4 + _DAT_8091d868) + 0x69) = 3;
  if ((param_1 & 0xffff) == uVar1) {
    FUN_8025edc0(uVar1);
  }
  else if ((param_1 & 0xffff) < 0x31) {
    FUN_8025ef7c();
  }
  else {
    if ((param_1 - 0x31 & 0xffff) < 0x18) {
      FUN_8025f52c();
    }
    else {
      FUN_8025f320();
    }
    FUN_8025e908(param_1 & 0xffff,param_2);
  }
  return;
}


/* 0x8025edc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025edc0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_20 [16];

  uVar4 = param_1 & 0xffff;
  FUN_800d7698(uVar4,auStack_20);
  FUN_802618f8(uVar4);
  piVar1 = (int *)(uVar4 * 4 + _DAT_8091d868);
  if ((((**(uint **)(*piVar1 + 0x1ac) < 0x31) || (0x48 < **(uint **)(*piVar1 + 0x1ac))) &&
      (0x48 < **(uint **)(*piVar1 + 0x1ac))) && (**(uint **)(*piVar1 + 0x1ac) < 0x61)) {
    FUN_802651cc(uVar4);
  }
  iVar5 = (param_1 & 0xffff) * 4;
  piVar1 = (int *)(iVar5 + _DAT_8091d868);
  *(undefined4 *)(*piVar1 + 0x18c) = 1;
  iVar2 = *piVar1;
  *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) | 8;
  FUN_802630f8(param_1 & 0xffff,0xb);
  piVar1 = (int *)(iVar5 + _DAT_8091d868);
  *(int *)(*(int *)(iVar5 + _DAT_8091d878) + 0x144) =
       *(int *)(*(int *)(iVar5 + _DAT_8091d878) + 0x144) + 1;
  *(undefined1 *)(*piVar1 + 0x1a6) = 0;
  piVar1 = (int *)(iVar5 + _DAT_8091d878);
  piVar3 = (int *)(iVar5 + _DAT_8091d868);
  *(uint *)(*piVar1 + 0x118) = (uint)*(ushort *)(*piVar3 + 10);
  *(undefined4 *)(*piVar1 + 0x114) = *(undefined4 *)(*piVar1 + 0x118);
  FUN_805e4eb0(*piVar1 + 0x11c,*piVar3 + 0x14,6);
  piVar1 = (int *)(iVar5 + _DAT_8091d878);
  piVar3 = (int *)(iVar5 + _DAT_8091d868);
  *(undefined2 *)(*piVar1 + 0x122) = *(undefined2 *)(*piVar3 + 0x12);
  *(uint *)(*piVar1 + 0x124) = (uint)*(ushort *)(*piVar3 + 0x1a);
  return;
}


/* 0x8025ef7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025ef7c(ushort param_1,ushort param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  ushort uVar8;
  int iVar7;
  uint uVar9;
  uint uVar10;

  sVar1 = FUN_80261fe4(param_2);
  uVar8 = 0x49;
  if (sVar1 == 0) {
    uVar10 = (uint)param_1;
    do {
      piVar2 = (int *)((uint)uVar8 * 4 + _DAT_8091d878);
      if (((*piVar2 != 0) && (*(uint *)(*piVar2 + 0x144) < 2)) &&
         (iVar3 = *piVar2, uVar6 = FUN_802dc4bc(param_2), *(uint *)(iVar3 + 0x140) <= uVar6)) {
        FUN_80265300((uint)uVar8);
        if ((uVar10 < 0x31) && (1 < *(uint *)(*(int *)(uVar10 * 4 + _DAT_8091d878) + 0x140))) {
          FUN_80265694(uVar10,uVar10);
        }
        sVar1 = 0;
        if (0x30 < uVar8) {
          sVar1 = uVar8 - 0x30;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x61);
    if (sVar1 == 0) {
      FUN_8025e4a0(0,0,0,0x187);
      FUN_802605a0(param_2,param_1);
      return;
    }
  }
  uVar10 = (uint)**(ushort **)(*(int *)((uint)param_1 * 4 + _DAT_8091d878) + 0x148);
  iVar7 = uVar10 * 4;
  piVar2 = (int *)(iVar7 + _DAT_8091d868);
  *(undefined4 *)(*piVar2 + 0x18c) = 2;
  iVar3 = *piVar2;
  *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) & 0xf7;
  FUN_802630f8(uVar10,10);
  piVar2 = (int *)(iVar7 + _DAT_8091d868);
  iVar3 = *(int *)(*piVar2 + 0x1ac);
  uVar6 = (uint)(ushort)(sVar1 + 0x30);
  *(int *)(iVar3 + 0x144) = *(int *)(iVar3 + 0x144) + -1;
  *(undefined1 *)(*piVar2 + 0x1a4) = 0;
  uVar9 = (uint)param_2;
  FUN_802647e0(uVar6,uVar10);
  FUN_802647e0(uVar6,uVar9);
  FUN_80261dd4(uVar10,uVar6,uVar9,uVar6);
  piVar2 = (int *)(iVar7 + _DAT_8091d868);
  *(undefined4 *)(*piVar2 + 0x18c) = 1;
  iVar3 = *piVar2;
  *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) | 8;
  FUN_802630f8(uVar10,0xb);
  piVar2 = (int *)(iVar7 + _DAT_8091d868);
  iVar3 = *(int *)(*piVar2 + 0x1ac);
  *(int *)(iVar3 + 0x144) = *(int *)(iVar3 + 0x144) + 1;
  *(undefined1 *)(*piVar2 + 0x1a4) = 1;
  *(undefined1 *)(*(int *)(iVar7 + _DAT_8091d868) + 0x1a6) = 0;
  iVar5 = uVar9 * 4;
  piVar2 = (int *)(iVar5 + _DAT_8091d868);
  *(undefined4 *)(*piVar2 + 0x18c) = 1;
  iVar3 = *piVar2;
  *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) | 8;
  FUN_802630f8(uVar9,0xb);
  piVar2 = (int *)(iVar5 + _DAT_8091d868);
  iVar3 = *(int *)(*piVar2 + 0x1ac);
  *(int *)(iVar3 + 0x144) = *(int *)(iVar3 + 0x144) + 1;
  *(undefined1 *)(*piVar2 + 0x1a4) = 1;
  *(undefined1 *)(*(int *)(iVar5 + _DAT_8091d868) + 0x1a6) = 0;
  piVar2 = (int *)(uVar6 * 4 + _DAT_8091d878);
  piVar4 = (int *)(iVar7 + _DAT_8091d868);
  *(uint *)(*piVar2 + 0x118) = (uint)*(ushort *)(*piVar4 + 10);
  *(undefined4 *)(*piVar2 + 0x114) = *(undefined4 *)(*piVar2 + 0x118);
  FUN_805e4eb0(*piVar2 + 0x11c,*piVar4 + 0x14,6);
  piVar2 = (int *)(uVar6 * 4 + _DAT_8091d878);
  piVar4 = (int *)(iVar7 + _DAT_8091d868);
  *(undefined2 *)(*piVar2 + 0x122) = *(undefined2 *)(*piVar4 + 0x12);
  *(uint *)(*piVar2 + 0x124) = (uint)*(ushort *)(*piVar4 + 0x1a);
  return;
}


/* 0x8025f320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025f320(ushort param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_2 & 0xffff;
  iVar6 = uVar5 * 4;
  if (*(int *)(*(int *)(iVar6 + _DAT_8091d868) + 0x18c) != 1) {
    uVar4 = (uint)param_1;
    if (**(uint **)(*(int *)(iVar6 + _DAT_8091d868) + 0x1ac) != uVar4) {
      iVar3 = *(int *)(uVar4 * 4 + _DAT_8091d878);
      uVar1 = FUN_802dc4bc(uVar5);
      if ((*(uint *)(iVar3 + 0x144) < uVar1) &&
         (iVar3 = *(int *)(uVar4 * 4 + _DAT_8091d878), uVar1 = FUN_802dc4bc(uVar5),
         *(uint *)(iVar3 + 0x140) < uVar1)) {
        FUN_80261c44(uVar5,uVar4);
        *(undefined1 *)(*(int *)(iVar6 + _DAT_8091d868) + 0x1a4) = 1;
        *(undefined1 *)(*(int *)(iVar6 + _DAT_8091d868) + 0x1a6) = 0;
      }
      else if (*(char *)(*(int *)((param_2 & 0xffff) * 4 + _DAT_8091d868) + 0x1a7) == '\0') {
        FUN_80261a78();
      }
      param_2 = param_2 & 0xffff;
      piVar2 = (int *)(param_2 * 4 + _DAT_8091d868);
      *(undefined4 *)(*piVar2 + 0x18c) = 3;
      iVar6 = *piVar2;
      *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xe) & 0xf7;
      FUN_802630f8(param_2,10);
      FUN_802647e0(param_1,param_2);
      return;
    }
  }
  piVar2 = (int *)((param_2 & 0xffff) * 4 + _DAT_8091d868);
  if ((*(int *)(*piVar2 + 0x18c) == 2) && (**(uint **)(*piVar2 + 0x1ac) == (uint)param_1)) {
    *(undefined4 *)(*piVar2 + 0x18c) = 3;
    *(byte *)(*piVar2 + 0xe) = *(byte *)(*piVar2 + 0xe) & 0xf7;
    FUN_802630f8(param_2 & 0xffff,10);
  }
  return;
}


/* 0x8025f52c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025f52c(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = (param_2 & 0xffff) * 4;
  piVar1 = (int *)(iVar3 + _DAT_8091d868);
  *(undefined4 *)(*piVar1 + 0x18c) = 1;
  iVar2 = *piVar1;
  *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) | 8;
  FUN_802630f8(param_2 & 0xffff,0xb);
  piVar1 = (int *)(iVar3 + _DAT_8091d868);
  iVar2 = *(int *)(*piVar1 + 0x1ac);
  *(int *)(iVar2 + 0x144) = *(int *)(iVar2 + 0x144) + 1;
  FUN_805e4eb0(*(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x11c,*piVar1 + 0x14,6);
  return;
}


/* 0x8025f5e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025f5e4(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  short sVar9;
  ushort uVar10;
  undefined1 auStack_38 [15];
  char local_29;

  uVar10 = 0xffff;
  FUN_805e4eb0(auStack_38,&DAT_806b1858,6);
  uVar8 = 0xffff;
  uVar6 = 0x31;
  sVar9 = 0;
  uVar7 = 0;
  local_29 = '\0';
  if (*(int *)(*(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x140) != 0) {
    do {
      puVar4 = *(undefined2 **)
                ((uVar7 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x148);
      puVar5 = puVar4 + 10;
      if (*(char *)((int)puVar4 + 0x185) == '\0') {
        iVar1 = FUN_805e4e60(puVar5,&DAT_806b1850,6);
        if (iVar1 != 0) {
          FUN_805e4eb0(puVar5,&DAT_806b1850,6);
          FUN_802630f8(*puVar4,8);
          FUN_802632e8(*puVar4,0xd);
          *(undefined1 *)(puVar4 + 0xd2) = 0;
        }
      }
      else {
        iVar1 = FUN_805e4e60(puVar5,&DAT_806b1850,6);
        if (iVar1 != 0) {
          local_29 = '\x01';
          if ((ushort)puVar4[9] < uVar10) {
            uVar10 = puVar4[9];
            FUN_805e4eb0(auStack_38,puVar5,6);
            uVar8 = puVar4[0xe];
          }
          else {
            if (puVar4[9] != uVar10) goto LAB_8025f7c0;
            iVar1 = FUN_805e4e60(puVar5,auStack_38,6);
            if (iVar1 < 0) {
              FUN_805e4eb0(auStack_38,puVar5,6);
              uVar8 = puVar4[0xe];
            }
            else {
              iVar1 = FUN_805e4e60(puVar5,auStack_38,6);
              if (iVar1 != 0) goto LAB_8025f7c0;
              if ((ushort)puVar4[0xe] < uVar8) {
                uVar8 = puVar4[0xe];
              }
              else if ((puVar4[0xe] != uVar8) || (uVar6 <= (ushort)puVar4[8])) goto LAB_8025f7c0;
            }
          }
          uVar6 = puVar4[8];
          sVar9 = puVar4[0xd];
        }
      }
LAB_8025f7c0:
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xffff) < *(uint *)(*(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x140))
    ;
  }
  iVar1 = (param_1 & 0xffff) * 4;
  uVar7 = 0;
  if (*(int *)(*(int *)(iVar1 + _DAT_8091d878) + 0x140) != 0) {
    do {
      puVar4 = *(undefined2 **)
                ((uVar7 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x148);
      if (((*(char *)((int)puVar4 + 0x185) != '\0') && (*(char *)(puVar4 + 0xd3) != '\x01')) &&
         (*(char *)(puVar4 + 0xd3) != -1)) {
        if (local_29 == '\0') {
          if ((*(char *)((int)puVar4 + 0x1a7) == '\x01') || (*(char *)((int)puVar4 + 0x1a7) == -1))
          {
            FUN_802618f8(*puVar4);
            *(undefined1 *)(puVar4 + 0xd2) = 0;
          }
        }
        else {
          iVar2 = FUN_805e4e60(puVar4 + 10,puVar4 + 2,6);
          if ((iVar2 != 0) || (puVar4[0xd] != puVar4[5])) {
            iVar2 = FUN_805e4e60(puVar4 + 10,auStack_38,6);
            if ((iVar2 == 0) && (puVar4[0xd] == sVar9)) {
              if ((*(char *)((int)puVar4 + 0x1a7) == '\x01') ||
                 (*(char *)((int)puVar4 + 0x1a7) == -1)) {
                FUN_802618f8(*puVar4);
                *(undefined1 *)(puVar4 + 0xd2) = 1;
                *(byte *)(puVar4 + 7) = *(byte *)(puVar4 + 7) | 8;
                FUN_802630f8(*puVar4,0xb);
                piVar3 = (int *)(iVar1 + _DAT_8091d878);
                *(uint *)(*piVar3 + 0x118) = (uint)(ushort)puVar4[5];
                *(undefined4 *)(*piVar3 + 0x114) = *(undefined4 *)(*piVar3 + 0x118);
                FUN_805e4eb0(*piVar3 + 0x11c,puVar4 + 10,6);
                piVar3 = (int *)(iVar1 + _DAT_8091d878);
                *(undefined2 *)(*piVar3 + 0x122) = puVar4[9];
                *(uint *)(*piVar3 + 0x124) = (uint)(ushort)puVar4[0xd];
              }
              goto LAB_8025f9dc;
            }
          }
          if (*(char *)((int)puVar4 + 0x1a7) == '\0') {
            FUN_80261a78(*puVar4);
            FUN_8025e4a0(*puVar4,0,0,0x189);
            *(undefined1 *)(puVar4 + 0xd2) = 0;
          }
          *(byte *)(puVar4 + 7) = *(byte *)(puVar4 + 7) & 0xf7;
          FUN_802630f8(*puVar4,10);
        }
      }
LAB_8025f9dc:
      uVar7 = uVar7 + 1;
    } while ((uVar7 & 0xffff) < *(uint *)(*(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878) + 0x140))
    ;
  }
  return;
}


/* 0x8025fa40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8025fa40(ushort param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  ushort local_32;

  uVar9 = 0;
  uVar8 = 0xffff;
  uVar6 = 0;
  uVar7 = 0;
  uVar13 = 0xffff;
  uVar12 = 0;
  local_32 = 0;
  iVar14 = *(int *)((uint)param_1 * 4 + _DAT_8091d878);
  uVar11 = 0;
  uVar10 = 0;
  cVar1 = FUN_80261698(iVar14);
  uVar5 = 0;
  if (*(int *)(iVar14 + 0x140) != 0) {
    iVar4 = iVar14;
    do {
      if (*(char *)(*(int *)(iVar4 + 0x148) + 0x185) != '\0') {
        uVar2 = *(uint *)(*(int *)(iVar4 + 0x148) + 0x18c);
        if (uVar2 != 2) {
          if (uVar2 < 3) {
            if (uVar2 == 1) {
              if (cVar1 == '\x01') {
                if ((uVar6 == 0) || (uVar9 < *(ushort *)(*(int *)(iVar4 + 0x148) + 0xc))) {
                  uVar9 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0xc);
                  uVar6 = (uint)**(ushort **)(iVar4 + 0x148);
                }
                if ((*(ushort *)(*(int *)(iVar4 + 0x148) + 0xc) == uVar9) &&
                   (uVar6 < **(ushort **)(iVar4 + 0x148))) {
                  uVar6 = (uint)**(ushort **)(iVar4 + 0x148);
                }
              }
              if (cVar1 == '\x02') {
                if ((uVar12 == 0) || (uVar10 < *(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c))) {
                  uVar10 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c);
                  uVar12 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x10);
                  uVar9 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0xc);
                  uVar6 = (uint)**(ushort **)(iVar4 + 0x148);
                }
                if ((*(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c) == uVar10) &&
                   (uVar12 < *(ushort *)(*(int *)(iVar4 + 0x148) + 0x10))) {
                  uVar12 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x10);
                  uVar6 = (uint)**(ushort **)(iVar4 + 0x148);
                }
              }
            }
          }
          else if (uVar2 == 3) {
            if (*(char *)(*(int *)(iVar4 + 0x148) + 0x1a4) == '\0') {
              if (cVar1 == '\x01') {
                if ((uVar7 == 0) || (*(ushort *)(*(int *)(iVar4 + 0x148) + 0xc) < uVar8)) {
                  uVar8 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0xc);
                  uVar7 = (uint)**(ushort **)(iVar4 + 0x148);
                }
                if ((*(ushort *)(*(int *)(iVar4 + 0x148) + 0xc) == uVar8) &&
                   (**(ushort **)(iVar4 + 0x148) < uVar7)) {
                  uVar7 = (uint)**(ushort **)(iVar4 + 0x148);
                }
              }
              if (cVar1 == '\x02') {
                if ((uVar11 == 0) || (*(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c) < uVar13)) {
                  uVar13 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c);
                  uVar11 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x10);
                  uVar8 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0xc);
                  uVar7 = (uint)**(ushort **)(iVar4 + 0x148);
                }
                if ((*(ushort *)(*(int *)(iVar4 + 0x148) + 0x1c) == uVar13) &&
                   (*(ushort *)(*(int *)(iVar4 + 0x148) + 0x10) < uVar11)) {
                  uVar11 = *(ushort *)(*(int *)(iVar4 + 0x148) + 0x10);
                  uVar7 = (uint)**(ushort **)(iVar4 + 0x148);
                }
              }
            }
            else {
              local_32 = **(ushort **)(iVar4 + 0x148);
            }
          }
        }
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar5 < *(uint *)(iVar14 + 0x140));
  }
  uVar5 = (uint)local_32;
  if (uVar5 == 0) {
    if ((cVar1 != '\x01') || ((uVar9 <= uVar8 && (uVar9 != uVar8 || uVar6 <= uVar7)))) {
      if (cVar1 != '\x02') {
        return;
      }
      if ((uVar10 <= uVar13) && (uVar10 != uVar13 || uVar12 <= uVar11)) {
        return;
      }
    }
    FUN_80261a78(uVar6);
    *(undefined1 *)(*(int *)(uVar6 * 4 + _DAT_8091d868) + 0x1a4) = 0;
    piVar3 = (int *)(uVar6 * 4 + _DAT_8091d868);
    *(undefined4 *)(*piVar3 + 0x18c) = 3;
    iVar14 = *piVar3;
    *(byte *)(iVar14 + 0xe) = *(byte *)(iVar14 + 0xe) & 0xf7;
    FUN_802630f8(uVar6,10);
    FUN_80261dd4(uVar6,0,uVar7,param_1);
    iVar4 = uVar7 * 4;
    piVar3 = (int *)(iVar4 + _DAT_8091d868);
    *(undefined4 *)(*piVar3 + 0x18c) = 1;
    iVar14 = *piVar3;
    *(byte *)(iVar14 + 0xe) = *(byte *)(iVar14 + 0xe) | 8;
    FUN_802630f8(uVar7,0xb);
    piVar3 = (int *)(iVar4 + _DAT_8091d868);
    *(undefined4 *)(*piVar3 + 0x198) = 0x78;
    *(undefined1 *)(*piVar3 + 0x1a4) = 1;
    iVar14 = *(int *)(iVar4 + _DAT_8091d868);
  }
  else {
    iVar4 = uVar5 * 4;
    piVar3 = (int *)(iVar4 + _DAT_8091d868);
    *(undefined4 *)(*piVar3 + 0x18c) = 1;
    iVar14 = *piVar3;
    *(byte *)(iVar14 + 0xe) = *(byte *)(iVar14 + 0xe) | 8;
    FUN_802630f8(uVar5,0xb);
    *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a4) = 1;
    iVar14 = *(int *)(iVar4 + _DAT_8091d868);
  }
  *(undefined1 *)(iVar14 + 0x1a6) = 0;
  return;
}


/* 0x8025ff0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8025ff0c(ushort param_1)

{
  char cVar2;
  int *piVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;

  uVar7 = 0xffff;
  uVar5 = 0;
  uVar8 = 0;
  iVar9 = *(int *)((uint)param_1 * 4 + _DAT_8091d878);
  uVar11 = 0;
  uVar10 = 0;
  cVar2 = FUN_80261698(iVar9);
  uVar6 = 0;
  uVar4 = 0;
  if (*(int *)(iVar9 + 0x140) != 0) {
    iVar3 = iVar9;
    do {
      if ((*(int *)(*(int *)(iVar3 + 0x148) + 0x18c) == 3) &&
         ((*(char *)(*(int *)(iVar3 + 0x148) + 0x1a6) == '\0' ||
          (*(char *)(*(int *)(iVar3 + 0x148) + 0x1a6) == -1)))) {
        if (cVar2 == '\x01') {
          if (*(ushort *)(*(int *)(iVar3 + 0x148) + 0xc) < uVar7) {
            uVar7 = *(ushort *)(*(int *)(iVar3 + 0x148) + 0xc);
          }
          else if (((*(ushort *)(*(int *)(iVar3 + 0x148) + 0xc) != uVar7) || (uVar5 != 0)) &&
                  ((uVar8 = uVar5, *(ushort *)(*(int *)(iVar3 + 0x148) + 0xc) != uVar7 ||
                   (uVar5 <= **(ushort **)(iVar3 + 0x148))))) goto LAB_802600f8;
        }
        else {
          if (cVar2 != '\x02') goto LAB_802600c0;
          if (*(ushort *)(*(int *)(iVar3 + 0x148) + 0x1c) < uVar7) {
            uVar7 = *(ushort *)(*(int *)(iVar3 + 0x148) + 0x1c);
          }
          else if (((*(ushort *)(*(int *)(iVar3 + 0x148) + 0x1c) != uVar7) || (uVar6 != 0)) &&
                  ((uVar8 = uVar5, *(ushort *)(*(int *)(iVar3 + 0x148) + 0x1c) != uVar7 ||
                   (uVar6 <= *(ushort *)(*(int *)(iVar3 + 0x148) + 0x10))))) goto LAB_802600f8;
          uVar6 = *(ushort *)(*(int *)(iVar3 + 0x148) + 0x10);
        }
        uVar5 = (uint)**(ushort **)(iVar3 + 0x148);
        uVar8 = uVar5;
      }
      else {
LAB_802600c0:
        if (*(int *)(*(int *)(iVar3 + 0x148) + 0x18c) == 2) {
          if (*(char *)(*(int *)(iVar3 + 0x148) + 0x1a4) == '\0') {
            uVar10 = (uint)**(ushort **)(iVar3 + 0x148);
          }
          else {
            uVar11 = (uint)**(ushort **)(iVar3 + 0x148);
          }
        }
      }
LAB_802600f8:
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar4 < *(uint *)(iVar9 + 0x140));
  }
  if (uVar8 == 0) {
    if (uVar10 != 0) {
      uVar11 = uVar10;
    }
    uVar8 = uVar11 * 4;
    if ((uVar11 != 0 && uVar11 < 0x31) &&
       (uVar8 = (uint)*(byte *)(*(int *)(uVar8 + _DAT_8091d868) + 0x185), uVar8 == 0)) {
      uVar8 = FUN_802651cc();
    }
  }
  else {
    if (*(uint *)(iVar9 + 0x144) < *(uint *)(iVar9 + 0x140)) {
      uVar4 = FUN_802dc4bc(uVar8);
      if ((uVar4 <= *(uint *)(iVar9 + 0x140)) &&
         (*(char *)(*(int *)(uVar8 * 4 + _DAT_8091d868) + 0x1a4) == '\0')) {
        if (uVar11 == 0) {
          FUN_80261c44(uVar8,param_1);
        }
        else {
          FUN_80261dd4(uVar11,0,uVar8,param_1);
          iVar3 = uVar11 * 4;
          *(undefined1 *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1a4) = 0;
          FUN_802647e0(uVar11,uVar11);
          FUN_8025d628(*(undefined4 *)(iVar3 + _DAT_8091d868));
          FUN_805e4eb0(*(int *)(iVar3 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
          *(byte *)(*(int *)(iVar3 + _DAT_8091d868) + 0xe) =
               *(byte *)(*(int *)(iVar3 + _DAT_8091d868) + 0xe) & 0xf7;
          FUN_802630f8(uVar11,10);
        }
        iVar3 = uVar8 * 4;
        *(undefined1 *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1a4) = 1;
        *(undefined1 *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1a6) = 0;
        *(undefined4 *)(*(int *)(iVar3 + _DAT_8091d868) + 0x198) = 0x78;
      }
    }
    piVar1 = (int *)(uVar8 * 4 + _DAT_8091d868);
    *(undefined4 *)(*piVar1 + 0x18c) = 1;
    iVar3 = *piVar1;
    *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) | 8;
    FUN_802630f8(uVar8,0xb);
    FUN_802618f8(uVar8);
    *(int *)(iVar9 + 0x144) = *(int *)(iVar9 + 0x144) + 1;
    uVar8 = *(uint *)(iVar9 + 0x144);
  }
  return uVar8;
}

