/* Ghidra pseudocode, grouped by entry address. */

/* 0x802700fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802700fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char *pcVar7;

  _DAT_8093bbc0 = (&DAT_807ad610)[*(byte *)(param_1 + 0x10)];
  if (_DAT_8093bbc0 == 0) {
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 0:
    case 1:
      pcVar7 = s_uiCore_807ad638;
      break;
    case 2:
      pcVar7 = s_8021xCtrl_807ad648;
      break;
    case 3:
      if (1 < param_2 - 0x330002U) {
        return;
      }
      pcVar7 = s_HttpCtrl_807ad65c;
      break;
    case 4:
    case 7:
      if (*(char *)(param_1 + 0x18) == '\0') {
        _DAT_8093bbc0 = DAT_807ad7d8;
      }
      else if (*(char *)(param_1 + 0x18) == '\x01') {
        if (DAT_807ad610 == 0) {
          DAT_807ad610 = FUN_800effe8(s_uiCore_807ad640);
        }
        _DAT_8093bbc0 = DAT_807ad610;
      }
      goto LAB_8027026c;
    case 5:
    case 6:
      pcVar7 = s_WebAuth_807ad654;
      break;
    default:
      goto switchD_8027017c_default;
    }
    _DAT_8093bbc0 = FUN_800effe8(pcVar7);
    (&DAT_807ad610)[*(byte *)(param_1 + 0x10)] = _DAT_8093bbc0;
  }
LAB_8027026c:
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_800edcbc(s_auth_api_c_807ad668,0xfa,0x102,PTR_s_internal_error_8072c904);
  }
  *(int *)(iVar1 + 0x38) = param_2;
  FUN_800ecd04(iVar1,9);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = *(undefined4 *)(param_1 + 8);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,7,4);
  uVar6 = 2;
  if (param_5 == 0) {
    uVar6 = 1;
  }
  *puVar2 = uVar6;
  if (param_5 == 0) {
    param_5 = FUN_805e5490(param_4);
    param_5 = param_5 + 1;
  }
  uVar6 = FUN_800ecd24(iVar1,2,param_5);
  FUN_805e4eb0(uVar6,param_4,param_5);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar2 = param_3;
  puVar3 = (uint *)FUN_800ecd24(iVar1,5,4);
  *puVar3 = (uint)(param_6 != 0);
  piVar4 = (int *)FUN_800ecd24(iVar1,6,4);
  *piVar4 = param_5;
  puVar3 = (uint *)FUN_800ecd24(iVar1,8,4);
  *puVar3 = (uint)*(byte *)(param_1 + 0x19);
  puVar5 = (undefined1 *)FUN_800ecd24(iVar1,9,1);
  *puVar5 = *(undefined1 *)(param_1 + 0x1a);
  FUN_800f067c(_DAT_8093bbc0,iVar1,0xffffffff);
switchD_8027017c_default:
  return;
}


/* 0x80270400 */

void FUN_80270400(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_800edcbc(s_auth_api_c_807ad674,0x139,0x102,PTR_s_internal_error_8072c904);
  }
  *(undefined4 *)(iVar1 + 0x38) = param_2;
  FUN_800ecd04(iVar1,2);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_805e5490(param_3);
  uVar4 = FUN_800ecd24(iVar1,2,iVar3 + 1);
  FUN_805e52d0(uVar4,param_3);
  FUN_800f067c(DAT_807ad7d0,iVar1,0xffffffff);
  return;
}


/* 0x802704d8 */

void FUN_802704d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = FUN_800e8c6c(1,1);
  *(undefined4 *)(iVar1 + 0x38) = param_2;
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = *(undefined4 *)(param_1 + 8);
  if (param_4 == 0) {
    param_4 = FUN_805e5490(param_3);
    param_4 = param_4 + 1;
  }
  uVar3 = FUN_800ecd24(iVar1,2,param_4);
  FUN_805e4eb0(uVar3,param_3,param_4);
  piVar4 = (int *)FUN_800ecd24(iVar1,6,4);
  *piVar4 = param_4;
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,3,4);
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  FUN_800f067c(DAT_807ad7d4,iVar1,0xffffffff);
  return;
}


/* 0x802705dc */

undefined4
FUN_802705dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar1 = FUN_8026ff80(param_1);
  if (iVar1 != 0) {
    uVar2 = 1;
    switch(param_4) {
    case 1:
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      break;
    case 2:
      *(undefined4 *)(iVar1 + 0x20) = 0;
      break;
    case 3:
      *(undefined4 *)(iVar1 + 0x24) = 0;
    default:
    }
    *(undefined1 *)(iVar1 + 0x19) = param_4;
    FUN_802700fc(iVar1,0x330001,4,param_2,param_3,param_5);
  }
  FUN_80621a38(DAT_807ad748);
  return uVar2;
}


/* 0x802706d8 */

undefined4 FUN_802706d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar1 = FUN_8026ff80(param_1);
  if (iVar1 == 0) goto switchD_802707d8_default;
  uVar3 = 1;
  switch(*(undefined1 *)(iVar1 + 0x19)) {
  case 1:
    *(undefined4 *)(iVar1 + 0x1c) = 1;
    FUN_805e5570(iVar1 + 0x28,param_2,0x40);
    *(undefined1 *)(iVar1 + 0x68) = 0;
    break;
  case 2:
    *(undefined4 *)(iVar1 + 0x20) = 1;
    FUN_805e5570(iVar1 + 0x69,param_2,0x40);
    *(undefined1 *)(iVar1 + 0xa9) = 0;
    break;
  case 3:
    *(undefined4 *)(iVar1 + 0x24) = 1;
    FUN_805e4eb0(iVar1 + 0xaa,param_2,0x10);
  }
  switch(*(undefined1 *)(iVar1 + 0x1a)) {
  case 1:
    FUN_80271c30(iVar1);
    goto switchD_802707d8_default;
  case 2:
    FUN_80270400(iVar1,2,param_2);
    goto switchD_802707d8_default;
  case 3:
    uVar2 = 0x340005;
    break;
  case 4:
    uVar2 = 0x340006;
    break;
  case 5:
    uVar2 = 0x340007;
    break;
  default:
    goto switchD_802707d8_default;
  }
  FUN_802704d8(iVar1,uVar2,param_2,param_3);
switchD_802707d8_default:
  FUN_80621a38(DAT_807ad748);
  return uVar3;
}


/* 0x80270874 */

void FUN_80270874(undefined4 param_1)

{
  byte bVar1;
  int iVar2;

  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar2 = FUN_8026ff80(param_1);
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x1a);
    if (bVar1 == 2) {
      FUN_80270400(iVar2,3,&DAT_807ad680);
    }
    else if ((1 < bVar1) && (bVar1 < 6)) {
      FUN_802704d8(iVar2,0x340004,&DAT_807ad684,0);
    }
    FUN_8026ff20(iVar2);
  }
  FUN_80621a38(DAT_807ad748);
  return;
}


/* 0x8027092c */

undefined4 FUN_8027092c(undefined4 param_1,byte param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;

  uVar7 = 0;
  if (7 < param_2) {
    return 0;
  }
  if ((param_2 == 7) && ((&DAT_807ad76c)[param_3] != 1)) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_805f84d4(0xd0);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_80621c94(DAT_807ad748,0xffffffff);
  do {
    do {
      DAT_807ad688 = DAT_807ad688 + 1;
    } while (DAT_807ad688 == 0);
    iVar3 = FUN_8026ff80();
    iVar1 = DAT_807ad688;
  } while (iVar3 != 0);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[2] = iVar1;
  puVar2[3] = 0;
  puVar2[5] = param_1;
  *(char *)(puVar2 + 6) = (char)param_3;
  *(undefined1 *)((int)puVar2 + 0x19) = 0;
  *(byte *)(puVar2 + 4) = param_2;
  *(char *)((int)puVar2 + 0x1a) =
       (char)*(undefined4 *)
              ((uint)*(byte *)(puVar2 + 6) * 4 + (uint)*(byte *)(puVar2 + 4) * 8 + -0x7f8528b4);
  puVar2[9] = 0;
  if (param_5 == 0) {
    puVar2[8] = 0;
    *(undefined1 *)((int)puVar2 + 0x69) = 0;
  }
  else {
    puVar2[8] = 1;
    FUN_805e5570((int)puVar2 + 0x69,param_5,0x40);
    *(undefined1 *)((int)puVar2 + 0xa9) = 0;
  }
  if (param_4 == 0) {
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 10) = 0;
  }
  else {
    puVar2[7] = 1;
    FUN_805e5570(puVar2 + 10,param_4,0x40);
    *(undefined1 *)(puVar2 + 0x1a) = 0;
  }
  puVar2[0x33] = (uint)DAT_807ad7cc;
  if (param_3 == 1) {
    puVar2[0x33] = 1;
  }
  else if (param_2 == 4 || param_2 == 7) {
    uVar5 = 1;
    if (puVar2[7] != 0) {
      uVar5 = 2;
    }
    puVar2[0x33] = uVar5;
    if ((*(char *)(puVar2 + 6) == '\0') && (DAT_807ad76c == 6)) {
      *(undefined1 *)((int)puVar2 + 0x1a) = (undefined1)DAT_807ad770;
    }
  }
  switch(*(undefined1 *)((int)puVar2 + 0x1a)) {
  default:
    goto switchD_80270b48_caseD_0;
  case 1:
    switch(*(undefined1 *)(puVar2 + 4)) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 7:
      goto switchD_80270b48_caseD_2;
    case 2:
    case 5:
    case 6:
      *(undefined1 *)((int)puVar2 + 0x1b) = 1;
      goto LAB_80270bd4;
    }
    goto switchD_80270b48_caseD_0;
  case 2:
  case 3:
  case 6:
switchD_80270b48_caseD_2:
    *(undefined1 *)((int)puVar2 + 0x1b) = 0;
    break;
  case 4:
    *(undefined1 *)((int)puVar2 + 0x1b) = 2;
    *(undefined1 *)((int)puVar2 + 0x19) = 5;
    break;
  case 5:
    *(undefined1 *)((int)puVar2 + 0x1b) = 1;
    *(undefined1 *)((int)puVar2 + 0x19) = 6;
  }
LAB_80270bd4:
  FUN_800ef498(&DAT_807ad740,puVar2);
  switch(*(undefined1 *)((int)puVar2 + 0x1a)) {
  default:
    FUN_8026ff20(puVar2);
    break;
  case 1:
    FUN_80271c30(puVar2);
    uVar7 = puVar2[2];
    break;
  case 2:
    FUN_80270400(puVar2,1,&DAT_807ad68c);
    uVar7 = puVar2[2];
    break;
  case 3:
    if (param_2 == 3) {
      puVar6 = &DAT_807ad690;
      uVar7 = 0x34000c;
    }
    else {
      puVar6 = &DAT_807ad694;
      uVar7 = 0x340001;
    }
    goto LAB_80270ca4;
  case 4:
    puVar6 = &DAT_807ad698;
    uVar7 = 0x340002;
    goto LAB_80270ca4;
  case 5:
    uVar7 = 0x340003;
    puVar6 = &DAT_807ad69c;
LAB_80270ca4:
    FUN_802704d8(puVar2,uVar7,puVar6,0);
    uVar7 = puVar2[2];
    break;
  case 6:
    cVar4 = FUN_8009aeac(puVar2[5]);
    uVar7 = 4;
    if (cVar4 == '\x04') {
      uVar7 = 2;
    }
    FUN_80270e38(puVar2[2],uVar7,cVar4,&DAT_807ad6a0,0);
    uVar7 = puVar2[2];
  }
LAB_80270d00:
  FUN_80621a38(DAT_807ad748);
  return uVar7;
switchD_80270b48_caseD_0:
  FUN_805f84f8(puVar2);
  goto LAB_80270d00;
}


/* 0x80270d40 */

undefined1 FUN_80270d40(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;

  uVar2 = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar1 = FUN_8026ff80(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined1 *)(iVar1 + 0x1a);
  }
  FUN_80621a38(DAT_807ad748);
  return uVar2;
}


/* 0x80270db4 */

undefined4 FUN_80270db4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar1 = FUN_8026ff80(param_1);
  if ((iVar1 != 0) && ((*(char *)(iVar1 + 0x1a) == '\x01' || (*(char *)(iVar1 + 0x1a) != '\x04'))))
  {
    uVar2 = 1;
  }
  FUN_80621a38(DAT_807ad748);
  return uVar2;
}


/* 0x80270e38 */

undefined4
FUN_80270e38(undefined4 param_1,char param_2,int param_3,undefined1 *param_4,undefined4 param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined1 auStack_268 [80];
  undefined1 auStack_218 [492];
  undefined4 local_2c;

  bVar4 = true;
  local_2c = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar5 = FUN_8026ff80(param_1);
  if (iVar5 == 0) goto LAB_802712a0;
  local_2c = 1;
  bVar3 = false;
  bVar2 = false;
  if ((param_2 == '\x03') && (*(char *)(iVar5 + 0x10) == '\x03')) {
    bVar4 = false;
  }
  else if (param_2 == '\x05') {
    if (*(char *)(iVar5 + 0x10) == '\x03') {
      pcVar7 = s_WEBUI_807ad6a4;
    }
    else {
      if (1 < *(int *)(iVar5 + 0xcc)) {
        bVar3 = true;
        param_2 = '\x03';
        *(int *)(iVar5 + 0xcc) = *(int *)(iVar5 + 0xcc) + -1;
        goto LAB_8027112c;
      }
      pcVar7 = (&PTR_s_Console_807ad7f8)[*(byte *)(iVar5 + 0x10)];
      if (*(char *)(iVar5 + 0x10) == '\a') goto LAB_802710c8;
    }
    param_2 = '\x04';
    FUN_802712e8(0x1a3,pcVar7);
  }
  else if (param_2 == '\x02') {
    bVar2 = *(int *)((uint)*(byte *)(iVar5 + 0x18) * 4 +
                    (uint)*(byte *)(iVar5 + 0x10) * 8 + -0x7f852874) == 1;
    if (*(int *)((uint)*(byte *)(iVar5 + 0x18) * 4 + (uint)*(byte *)(iVar5 + 0x10) * 8 + -0x7f852874
                ) == 7) {
      *(undefined1 *)(iVar5 + 0x1a) = 1;
      param_2 = '\x04';
      if (*(char *)(iVar5 + 0x18) == '\0') {
        param_3 = 2;
      }
      else if (*(char *)(iVar5 + 0x18) == '\x01') {
        param_3 = 1;
      }
      puVar8 = (&PTR_s_Console_807ad7f8)[*(byte *)(iVar5 + 0x10)];
      FUN_802712e8(0x3dd,puVar8);
      FUN_80408034(auStack_268,0x50,s__s_access_allowed_without_authen_807ad6ac,puVar8);
      if ((*(char *)(iVar5 + 0x10) == '\x05') || (*(char *)(iVar5 + 0x10) == '\x06')) {
        param_4 = auStack_218;
        FUN_805e5050(param_4,0,0x1e4);
        param_5 = 0x1e4;
      }
      else {
        *(undefined1 *)(iVar5 + 0x19) = 0;
        param_4 = auStack_268;
        param_5 = 0;
      }
    }
    else {
      if ((!bVar2) && (*(char *)(iVar5 + 0x10) != '\x02')) goto LAB_802710c8;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined1 *)(iVar5 + 0x28) = 0;
      *(undefined1 *)(iVar5 + 0x69) = 0;
      param_2 = '\x03';
      bVar2 = bVar2 && *(char *)(iVar5 + 0x10) != '\x03';
    }
  }
  else if (param_2 == '\x01') {
LAB_802710c8:
    param_2 = '\x04';
  }
  else if (param_2 == '\x06') {
    param_2 = '\b';
  }
  else if ((((param_2 == '\x04') && (*(char *)(iVar5 + 0x1a) == '\x02')) &&
           (*(char *)(iVar5 + 0x18) == '\0')) && (cVar6 = FUN_802716d8(), cVar6 != '\0')) {
    FUN_80270400(iVar5,4,iVar5 + 0x28);
    bVar4 = false;
    param_2 = '\a';
  }
LAB_8027112c:
  if (((param_2 == '\x04' || param_2 == '\b') && (param_3 != 4)) &&
     ((*(char *)(iVar5 + 0x10) == '\0' || (*(char *)(iVar5 + 0x10) == '\x01')))) {
    FUN_8015e2e8(*(undefined4 *)(iVar5 + 0x14),iVar5 + 0x28,*(undefined1 *)(iVar5 + 0x1a),0,0);
  }
  if (bVar4) {
    FUN_802700fc(iVar5,-(uint)(param_2 == '\x04' || param_2 == '\b') & 0x330003 | 0x330002,param_3,
                 param_4,param_5,0);
  }
  if (bVar3) {
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined1 *)(iVar5 + 0x28) = 0;
    *(undefined1 *)(iVar5 + 0x69) = 0;
    bVar1 = *(byte *)(iVar5 + 0x1a);
    if (bVar1 == 1) {
      FUN_80271c30(iVar5);
    }
    else if (1 < bVar1) {
      if (bVar1 == 2) {
        FUN_80270400(iVar5,1,&DAT_807ad6d8);
      }
      else if (bVar1 == 3) {
        FUN_802704d8(iVar5,0x340001,param_4,param_5);
      }
    }
  }
  if (bVar2) {
    *(undefined1 *)(iVar5 + 0x1a) = 1;
    FUN_80271c30(iVar5);
  }
  if (param_2 == '\x04' || param_2 == '\b') {
    FUN_8026ff20(iVar5);
  }
LAB_802712a0:
  FUN_80621a38(DAT_807ad748);
  return local_2c;
}


/* 0x802712e8 */

void FUN_802712e8(int param_1,undefined4 param_2)

{
  undefined1 auStack_f8 [240];

  FUN_80408034(auStack_f8,0xf0,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6974f0) + 4),param_2);
  FUN_800cfcf0(param_1,auStack_f8);
  return;
}


/* 0x80271340 */

undefined4 FUN_80271340(uint param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;

  uVar2 = 0;
  FUN_80621c94(DAT_807ad748,0xffffffff);
  if ((param_1 & 0xffff) < 6) {
    piVar1 = (int *)(&DAT_807ad7e0 + (param_1 & 0xffff) * 4);
    if (*piVar1 != 0) {
      FUN_800e8ac4(*piVar1);
    }
    *piVar1 = param_2;
    uVar2 = 1;
  }
  FUN_80621a38(DAT_807ad748);
  return uVar2;
}


/* 0x802713e4 */

undefined4 FUN_802713e4(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 & 0xffff) < 6) {
    FUN_80621c94(DAT_807ad748,0xffffffff);
    uVar1 = *(undefined4 *)(&DAT_807ad7e0 + (param_1 & 0xffff) * 4);
    *(undefined4 *)(&DAT_807ad7e0 + (param_1 & 0xffff) * 4) = 0;
    FUN_80621a38(DAT_807ad748);
  }
  return uVar1;
}


/* 0x8027145c */

void FUN_8027145c(uint param_1)

{
  if ((param_1 & 0xffff) < 6) {
    if (DAT_807ad748 != 0) {
      FUN_80621c94(DAT_807ad748,0xffffffff);
    }
    if (*(int *)(&DAT_807ad7e0 + (param_1 & 0xffff) * 4) != 0) {
      FUN_800e8ac4();
      *(int *)(&DAT_807ad7e0 + (param_1 & 0xffff) * 4) = 0;
    }
    if (DAT_807ad748 != 0) {
      FUN_80621a38();
    }
  }
  return;
}


/* 0x802714e4 */

void FUN_802714e4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  uVar8 = 0;
  if (DAT_807ad748 != 0) {
    FUN_80621c94(DAT_807ad748,0xffffffff);
    if (DAT_807ad76c == 6) {
      uVar8 = 1;
    }
    else if (DAT_807ad770 == 6) {
      uVar8 = 1;
    }
    uVar7 = 0;
    if ((DAT_807ad76c != 6) || (DAT_807ad770 != 6)) {
      uVar7 = 1;
    }
    uVar6 = 0;
    if (DAT_807ad76c == 1) {
      iVar2 = FUN_8027167c(0,1);
      uVar6 = (uint)(iVar2 == 0);
    }
    uVar1 = DAT_807ad7cc;
    FUN_80621a38(DAT_807ad748);
    iVar2 = FUN_800e8c6c(10,1);
    *(undefined4 *)(iVar2 + 0x38) = 0x3b0002;
    FUN_800ecd04(iVar2,4);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,0,4);
    *puVar3 = uVar7;
    puVar4 = (uint *)FUN_800ecd24(iVar2,1,4);
    *puVar4 = uVar6;
    puVar3 = (undefined4 *)FUN_800ecd24(iVar2,2,4);
    *puVar3 = uVar8;
    puVar5 = (undefined1 *)FUN_800ecd24(iVar2,3,1);
    *puVar5 = uVar1;
    FUN_800f067c(DAT_807ad7d8,iVar2,0xffffffff);
  }
  return;
}


/* 0x8027165c */

void FUN_8027165c(void)

{
  FUN_802714e4();
  return;
}


/* 0x8027167c */

undefined4 FUN_8027167c(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 1) {
    uVar1 = 2;
    if (param_1 == 0) {
      uVar1 = 1;
    }
    uVar1 = FUN_8015eb54(uVar1);
  }
  else if ((param_2 != 0) && (param_2 < 7)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802716d8 */

bool FUN_802716d8(void)

{
  return DAT_807ad748 != 0 && DAT_807ad7cd == '\x02';
}


/* 0x80271700 */

undefined4 FUN_80271700(int param_1,uint param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = param_1 * 8 + -0x7f8528b4;
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    iVar1 = param_1 * 8 + -0x7f852874;
  }
  return *(undefined4 *)((param_2 & -(uint)(param_2 < 2)) * 4 + iVar1);
}


/* 0x80271760 */

void FUN_80271760(void)

{
  int iVar1;

  iVar1 = FUN_8026f3d0(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_80271930(iVar1);
  }
  return;
}


/* 0x80271798 */

void FUN_80271798(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [24];

  iVar2 = 1;
  do {
    FUN_805f2cf0(auStack_28,&DAT_807ad858,iVar2);
    iVar1 = FUN_80135704(s_AUTHEN_TASK_80746ce0,auStack_28);
    if (iVar1 == 0) {
      FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_ROW_STATUS__s_807470f0,auStack_28,5);
    }
    iVar1 = FUN_8026f580(0xffffffff,0,0xffffffff,0xa0,iVar2);
    if (iVar1 != 0) {
      FUN_80271998(iVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return;
}


/* 0x80271844 */

void FUN_80271844(void)

{
  DAT_807ad748 = FUN_80611ff8(9);
  if (DAT_807ad748 == 0) {
    FUN_800edcbc(s_auth_init_c_807ad85c,0xa6,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_807ad748,s_Auth_Block_807ad868,0);
  FUN_80621c94(DAT_807ad748,0xffffffff);
  FUN_800ef0e0(&DAT_807ad740);
  FUN_800d0920(&DAT_806a4b70);
  DAT_807ad7d0 = FUN_800effe8(s_TacacsCtrl_807ad874);
  DAT_807ad7d4 = FUN_800effe8(s_RadiusCtrl_807ad880);
  DAT_807ad7d8 = FUN_800effe8(s_SshAlrm_807ad88c);
  DAT_807ad7dc = FUN_800effe8(s_WebAuth_807ad894);
  FUN_80271760();
  FUN_80271798();
  FUN_80621a38(DAT_807ad748);
  return;
}


/* 0x80271930 */

undefined4 FUN_80271930(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    DAT_807ad7cc = (undefined1)*param_1;
    FUN_802714e4();
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    DAT_807ad7cd = (undefined1)param_1[1];
  }
  return 0;
}


/* 0x80271998 */

undefined4 FUN_80271998(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0xff;
  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    switch(*param_1) {
    case 1:
      iVar3 = 0;
      break;
    case 2:
      iVar3 = 1;
      break;
    case 3:
      iVar3 = 2;
      break;
    case 4:
      iVar3 = 3;
      break;
    case 5:
      iVar3 = 4;
      break;
    case 6:
      iVar3 = 5;
      break;
    case 7:
      iVar3 = 6;
      break;
    default:
      goto switchD_802719d0_default;
    }
    if ((*(byte *)(param_1 + 5) & 2) != 0) {
      switch(param_1[1]) {
      case 1:
        uVar2 = 1;
        break;
      case 2:
        uVar2 = 2;
        break;
      case 3:
        uVar2 = 3;
        break;
      case 4:
      case 7:
        uVar2 = 4;
        break;
      case 5:
        uVar2 = 5;
        break;
      case 6:
        uVar2 = 6;
        break;
      default:
        goto switchD_802719d0_default;
      }
      *(undefined4 *)(iVar3 * 8 + -0x7f8528b4) = uVar2;
    }
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      iVar1 = param_1[2];
      if (iVar1 == 2) {
        uVar2 = 0;
      }
      else if (iVar1 < 3) {
        if (iVar1 != 1) {
          return 5;
        }
        uVar2 = 1;
      }
      else {
        if (iVar1 != 3) {
          return 5;
        }
        uVar2 = 7;
      }
      *(undefined4 *)(iVar3 * 8 + -0x7f852874) = uVar2;
    }
    if ((*(byte *)(param_1 + 5) & 8) != 0) {
      switch(param_1[3]) {
      case 1:
        uVar2 = 1;
        break;
      case 2:
        uVar2 = 2;
        break;
      case 3:
        uVar2 = 3;
        break;
      case 4:
      case 7:
        uVar2 = 4;
        break;
      case 5:
        uVar2 = 5;
        break;
      case 6:
        uVar2 = 6;
        break;
      default:
switchD_802719d0_default:
        return 5;
      }
      *(undefined4 *)(iVar3 * 8 + -0x7f8528b0) = uVar2;
    }
    if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
      iVar1 = param_1[4];
      if (iVar1 == 2) {
        uVar2 = 0;
      }
      else if (iVar1 < 3) {
        if (iVar1 != 1) {
          return 5;
        }
        uVar2 = 1;
      }
      else {
        if (iVar1 != 3) {
          return 5;
        }
        uVar2 = 7;
      }
      *(undefined4 *)(iVar3 * 8 + -0x7f852870) = uVar2;
    }
  }
  if (iVar3 == 4) {
    DAT_807ad784 = DAT_807ad76c;
    DAT_807ad7c4 = DAT_807ad7ac;
    DAT_807ad788 = DAT_807ad770;
    DAT_807ad7c8 = DAT_807ad7b0;
    FUN_802714e4();
  }
  return 0;
}


/* 0x80271c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80271c30(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  char *pcVar8;
  undefined4 uVar9;
  char local_208 [72];
  char local_1c0 [72];
  undefined1 auStack_178 [24];
  char local_160 [72];
  char local_118 [72];
  undefined1 auStack_d0 [88];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [64];
  byte local_28 [8];

  FUN_8016358c(local_208,local_1c0,local_160,local_118);
  bVar2 = false;
  bVar3 = false;
  if (*(char *)(param_1 + 0x18) == '\x01') {
    bVar3 = true;
  }
  else if ((((*(char *)(param_1 + 0x18) == '\0') &&
            ((bVar2 = true, local_1c0[0] == '\0' || (local_118[0] != '\0')))) &&
           ((local_208[0] == '\0' || (local_160[0] != '\0')))) &&
          ((((*(char *)(param_1 + 0x10) != '\0' && (*(char *)(param_1 + 0x10) != '\x01')) ||
            (iVar4 = FUN_8015dfc4(*(undefined4 *)(param_1 + 0x14)), iVar4 != 1)) &&
           ((bVar3 = true, *(char *)(param_1 + 0x10) == '\x04' &&
            (*(char *)(param_1 + 0x18) == '\0')))))) {
    bVar2 = DAT_807ad76c != 6;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) &&
     ((((bVar2 && (local_1c0[0] != '\0')) || ((bVar3 && (local_118[0] != '\0')))) ||
      (*(char *)(param_1 + 0x1b) == '\x01')))) {
    FUN_802705dc(*(undefined4 *)(param_1 + 8),s_Username__807ad8a0,0,1,0);
    return;
  }
  bVar1 = false;
  if (bVar2) {
    iVar4 = thunk_FUN_805e5124(param_1 + 0x28,local_1c0);
    bVar1 = iVar4 == 0;
  }
  bVar2 = false;
  if (bVar3) {
    iVar4 = thunk_FUN_805e5124(param_1 + 0x28,local_118);
    bVar2 = iVar4 == 0;
  }
  if (((*(int *)(param_1 + 0x20) != 0) || (*(char *)(param_1 + 0x1b) != '\0')) &&
     ((*(int *)(param_1 + 0x24) != 0 || (*(char *)(param_1 + 0x1b) != '\x01')))) goto LAB_80272088;
  cVar7 = '\0';
  if (*(char *)(param_1 + 0x10) != '\a') {
    if (*(char *)(param_1 + 0x1b) == '\0') {
      if ((bool)(bVar1 & bVar2)) {
        if (local_208[0] == '\0') {
          if (local_160[0] != '\0') {
            cVar7 = '\x01';
          }
        }
        else {
          cVar7 = '\x01';
        }
      }
      else if (bVar1) {
        cVar7 = local_208[0] != '\0';
      }
      else {
        cVar7 = '\x01';
        if (bVar2) {
          cVar7 = local_160[0] != '\0';
        }
      }
    }
    else if (*(char *)(param_1 + 0x1b) == '\x01') {
      if (bVar1) {
LAB_80271e94:
        cVar7 = local_208[0];
      }
      else if (bVar2) {
        cVar7 = local_160[0];
      }
      else if (local_1c0[0] == '\0') goto LAB_80271e94;
    }
  }
  if (cVar7 != '\0') {
    if (*(char *)(param_1 + 0x1b) == '\0') {
      FUN_802705dc(*(undefined4 *)(param_1 + 8),s_Password__807ad8ac,0,2,1);
      return;
    }
    uVar5 = DAT_807af000 * 0x41c64e6d + 0x3039;
    DAT_807af000 = uVar5 & 0x7fffffff;
    local_28[0] = 0;
    uVar5 = (uVar5 & 0xff) % 0x21 + 0x20;
    if (uVar5 != 0) {
      do {
        DAT_807af000 = DAT_807af000 * 0x41c64e6d + 0x3039 & 0x7fffffff;
        auStack_68[local_28[0]] = (char)DAT_807af000;
        local_28[0] = local_28[0] + 1;
      } while (local_28[0] < uVar5);
    }
    FUN_805e7170(auStack_d0);
    iVar4 = (*(uint *)(param_1 + 0x14) >> 0x18) + 1;
    local_28[0] = (byte)iVar4;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xffffff | iVar4 * 0x1000000;
    FUN_805e71ac(auStack_d0,local_28,1);
    pcVar8 = local_160;
    if ((bool)(bVar2 & !bVar1)) {
      uVar6 = FUN_805e5490(pcVar8);
    }
    else {
      uVar6 = FUN_805e5490(local_208);
      pcVar8 = local_208;
    }
    FUN_805e71ac(auStack_d0,pcVar8,uVar6);
    FUN_805e71ac(auStack_d0,auStack_68,uVar5);
    FUN_805e736c(auStack_d0);
    FUN_805e4eb0(param_1 + 0xba,auStack_78,0x10);
    FUN_802705dc(*(undefined4 *)(param_1 + 8),auStack_68,uVar5,3,1);
    return;
  }
LAB_80272088:
  FUN_805e5570(auStack_178,&DAT_807ad8b8,0x16);
  uVar6 = 4;
  uVar9 = 4;
  if (*(char *)(param_1 + 0x1b) == '\0') {
    if ((bVar2) && (iVar4 = thunk_FUN_805e5124(param_1 + 0x69,local_160), iVar4 == 0)) {
      uVar6 = 1;
    }
    else if ((bVar1) && (iVar4 = thunk_FUN_805e5124(param_1 + 0x69,local_208), iVar4 == 0)) {
      uVar6 = 2;
    }
    else {
      iVar4 = FUN_800e2708(param_1 + 0x69);
      if (iVar4 == 0) {
        if ((_DAT_8091d494 == 0) ||
           (iVar4 = FUN_805e5520(param_1 + 0x69,s_pwrecover_807ad8bc,9), iVar4 != 0)) {
          FUN_805e5570(auStack_178,s_Invalid_password_807ad8e0,0x16);
          uVar9 = 5;
        }
        else {
          FUN_805f2cf0(auStack_178,s_Invalid_password___d__807ad8c8,DAT_8091d4bc);
          uVar9 = 5;
        }
      }
      else {
        FUN_800cfcf0(0x27b,0);
        uVar6 = 1;
      }
    }
  }
  else if (*(char *)(param_1 + 0x1b) == '\x01') {
    if ((((bVar2 || bVar1) || (local_1c0[0] == '\0')) &&
        ((*(int *)(param_1 + 0x24) == 0 ||
         (iVar4 = FUN_805e4e60(param_1 + 0xaa,param_1 + 0xba,0x10), iVar4 == 0)))) &&
       (uVar6 = 2, bVar2)) {
      uVar6 = 1;
    }
  }
  else {
    FUN_805e5570(auStack_178,&DAT_807ad8f4,0x16);
  }
  _DAT_8091d498 = 0;
  FUN_80270e38(*(undefined4 *)(param_1 + 8),uVar9,uVar6,auStack_178,0);
  return;
}


/* 0x80272230 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80272230(void)

{
  int iVar1;

  iVar1 = FUN_80272880(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    _DAT_809d44dc = 0;
    _DAT_809d44e0 = 2;
    FUN_80272dc0(iVar1);
  }
  return;
}


/* 0x80272278 */

void FUN_80272278(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 1;
  iVar2 = 8;
  do {
    iVar1 = FUN_80272a98(0xffffffff,0,0xffffffff,0xa0,iVar3);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar2 + -0x7f62b934) = 1;
      *(undefined4 *)(iVar2 + -0x7f62b930) = 1;
      FUN_80272e64(iVar1,1);
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 8;
  } while (iVar3 < 5);
  return;
}


/* 0x80272308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80272308(void)

{
  undefined4 uVar1;

  _DAT_809d44b0 = FUN_80611ff8(9);
  if (_DAT_809d44b0 == 0) {
    FUN_800edcbc(s_acct_init_c_807ad900,0x7c,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809d44b0,s_Acct_Block_807ad90c,0);
  _DAT_809d44b4 = FUN_80611ff8(9);
  if (_DAT_809d44b4 == 0) {
    FUN_800edcbc(s_acct_init_c_807ad918,0x83,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809d44b4,s_Acct_Ses_ID_807ad924,0);
  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  FUN_800ef0e0(0x809d44cc);
  uVar1 = FUN_800f2fb0(0x94);
  FUN_800efb20(s_AcctCtrl_807ad930,FUN_80272598,uVar1);
  _DAT_809d44b8 = FUN_800effe8(s_AcctCtrl_807ad93c);
  _DAT_809d44bc = FUN_800effe8(s_RadiusCtrl_807ad948);
  _DAT_809d44c0 = FUN_800effe8(s_8021xCtrl_807ad954);
  _DAT_809d44c4 = FUN_800effe8(s_uiCore_807ad960);
  if ((((_DAT_809d44b8 == 0) || (_DAT_809d44bc == 0)) || (_DAT_809d44c0 == 0)) ||
     (_DAT_809d44c4 == 0)) {
    FUN_800edcbc(s_acct_init_c_807ad968,0xa5,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80272230();
  FUN_80272278();
  _DAT_809d44c8 = FUN_800f2304();
  if (_DAT_809d44c8 == 0) {
    FUN_800edcbc(s_acct_init_c_807ad974,0xb2,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80273848();
  FUN_800f24ec(_DAT_809d44c8,1,_DAT_809d44b8,0x350001);
  FUN_80621a38(_DAT_809d44b0);
  return;
}


/* 0x802724e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802724e0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  _DAT_809d46c8 = (_DAT_809d46c8 + 1) % 0x3c;
  piVar4 = (int *)(_DAT_809d46c8 * 8 + -0x7f62bb18);
  iVar1 = FUN_800ef454(piVar4);
  if (iVar1 == 0) {
    piVar2 = (int *)*piVar4;
    FUN_800ef0e0(piVar4);
    while (piVar2 != piVar4) {
      piVar3 = (int *)*piVar2;
      FUN_8027389c(piVar2);
      piVar2 = piVar3;
    }
  }
  return;
}


/* 0x80272598 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80272598(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x38);
  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  if (iVar3 == 0x350004) {
    puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar4 = *puVar1;
    uVar2 = FUN_800ece90(param_1,3);
    iVar3 = FUN_8027483c(uVar4);
    if (iVar3 != 0) {
      FUN_80273f80(uVar4,uVar2);
    }
  }
  else if (iVar3 < 0x350005) {
    if (iVar3 == 0x350001) {
      param_1 = 0;
      FUN_802724e0();
      FUN_800f24ec(_DAT_809d44c8,1,_DAT_809d44b8,0x350001);
    }
    else if (iVar3 < 0x350002) {
      if (iVar3 == -0x7fcafffb) {
        puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
        uVar4 = *puVar1;
        uVar2 = FUN_800ece90(param_1,3);
        iVar3 = FUN_8027483c(uVar4);
        if (iVar3 == 0) {
          FUN_800f0824(param_1);
          param_1 = 0;
        }
        else {
          FUN_80273fa4(param_1,uVar2);
          param_1 = 0;
        }
      }
    }
    else if (iVar3 == 0x350002) {
      puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
      uVar4 = *puVar1;
      uVar2 = FUN_800ece90(param_1,3);
      iVar3 = FUN_8027483c(uVar4);
      if (iVar3 != 0) {
        FUN_80273cb8(uVar4,uVar2);
      }
    }
    else if (iVar3 == 0x350003) {
      puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
      uVar4 = *puVar1;
      uVar2 = FUN_800ece90(param_1,3);
      iVar3 = FUN_8027483c(uVar4);
      if (iVar3 != 0) {
        FUN_80273e24(uVar4,uVar2);
      }
    }
  }
  else if (iVar3 == 0x350008) {
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    FUN_80273bb0(*puVar1);
  }
  else if (iVar3 < 0x350009) {
    if (iVar3 == 0x350006) {
      puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
      uVar2 = *puVar1;
      iVar3 = FUN_8027483c(uVar2);
      if (iVar3 != 0) {
        FUN_80274078(uVar2);
      }
    }
  }
  else if (iVar3 == 0x350009) {
    puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar2 = *puVar1;
    iVar3 = FUN_8027483c(uVar2);
    if (iVar3 != 0) {
      FUN_80274158(uVar2);
    }
  }
  else if (iVar3 == 0x35000a) {
    puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
    FUN_802741d0(*puVar1);
  }
  if (param_1 != 0) {
    FUN_800e8ac4(param_1);
  }
  FUN_80621a38(_DAT_809d44b0);
  return 0;
}


/* 0x80272880 */

undefined4 FUN_80272880(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8093bbd0,0x10);
  iVar1 = FUN_80135840(s_ACCOUNTING_80746d80,s_ACCT_UPDATE_INTERVAL__s_80746dc8,&DAT_807ad980,
                       0x8093bbd0);
  if (iVar1 != 0) {
    DAT_8093bbdc = DAT_8093bbdc | 1;
  }
  iVar1 = FUN_80135840(s_ACCOUNTING_80746d80,s_ACCT_SUPPRESS_NULL_UNAME__s_80746de0,&DAT_807ad984,
                       0x8093bbd4);
  if (iVar1 != 0) {
    DAT_8093bbdc = DAT_8093bbdc | 2;
  }
  iVar1 = FUN_80135840(s_ACCOUNTING_80746d80,s_ACCT_SES_IDENTIFICATION__s_80746dfc,&DAT_807ad988,
                       0x8093bbd8);
  if (iVar1 != 0) {
    DAT_8093bbdc = DAT_8093bbdc | 4;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093bbdc)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093bbd0;
}


/* 0x802729a0 */

undefined4 FUN_802729a0(void)

{
  return 0;
}


/* 0x802729a8 */

undefined4 FUN_802729a8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x802729b8 */

undefined4 FUN_802729b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 3) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_ACCOUNTING_80746d80,s_ACCT_UPDATE_INTERVAL__s_80746dc8,&DAT_807ad98c,
                           *param_1), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 3) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_ACCOUNTING_80746d80,s_ACCT_SUPPRESS_NULL_UNAME__s_80746de0,
                           &DAT_807ad990,param_1[1]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 3) & 4) == 0) ||
     (iVar1 = FUN_801362e8(s_ACCOUNTING_80746d80,s_ACCT_SES_IDENTIFICATION__s_80746dfc,&DAT_807ad994
                           ,param_1[2]), iVar1 != 0)) {
    uVar2 = FUN_80272dc0(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x80272a98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80272a98(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_28 [16];

  while( true ) {
    FUN_80604a5c(&DAT_8093bbe0,0x14);
    FUN_805f2cf0(auStack_28,&DAT_807ad9a4,param_5);
    iVar1 = FUN_80135704(s_ACCT_TYPE_80746d8c,auStack_28);
    if ((iVar1 == 0) &&
       ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_ACCT_TYPE_80746d8c,auStack_28), iVar1 == 0)))) {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_28,&DAT_807ad9a8,&param_5);
    DAT_8093bbf0 = DAT_8093bbf0 | 1;
    _DAT_8093bbe0 = param_5;
    iVar1 = FUN_80135840(s_ACCT_TYPE_80746d8c,s_ACCT_METHOD__s_80746db8,auStack_28,0x8093bbe4);
    if (iVar1 != 0) {
      DAT_8093bbf0 = DAT_8093bbf0 | 2;
    }
    iVar1 = FUN_80135840(s_ACCT_TYPE_80746d8c,s_ACCT_MODE__s_80746da8,auStack_28,0x8093bbe8);
    if (iVar1 != 0) {
      DAT_8093bbf0 = DAT_8093bbf0 | 4;
    }
    _DAT_8093bbec = &PTR_DAT_807ad99c;
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093bbf0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      _DAT_8093bbec = &PTR_DAT_807ad99c;
      return (undefined1 *)0x0;
    }
    param_5 = param_5 + 1;
  }
  _DAT_8093bbec = &PTR_DAT_807ad99c;
  return &DAT_8093bbe0;
}


/* 0x80272c34 */

byte FUN_80272c34(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 10) == '\x02') {
    if (**(int **)(param_3 + 0x1c) == 4) {
      if (*(int *)(param_2 + 4) == 2) {
        return 10;
      }
    }
    else if (*(int *)(param_2 + 4) == 4) {
      return 10;
    }
  }
  return -(*(char *)(param_1 + 10) == '\x03') & 5;
}


/* 0x80272c98 */

undefined4 FUN_80272c98(void)

{
  bool bVar1;
  int iVar2;
  int in_a3;

  iVar2 = *(int *)(in_a3 + 0x1c);
  bVar1 = false;
  if ((*(int *)(iVar2 + 4) == 1) || (*(int *)(iVar2 + 8) != 1)) {
    if ((*(int *)(iVar2 + 8) != 1) && (*(int *)(iVar2 + 4) == 1)) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *(undefined2 *)(in_a3 + 0x14) = 1;
    *(undefined4 *)(in_a3 + 0x18) = 0xc;
  }
  else {
    *(undefined2 *)(in_a3 + 0x14) = 3;
  }
  return 0;
}


/* 0x80272d08 */

undefined4 FUN_80272d08(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_807ad9ac,*param_1);
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_ACCT_TYPE_80746d8c,s_ACCT_METHOD__s_80746db8,auStack_18,param_1[1]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 4) & 4) == 0) ||
     (iVar1 = FUN_801362e8(s_ACCT_TYPE_80746d8c,s_ACCT_MODE__s_80746da8,auStack_18,param_1[2]),
     iVar1 != 0)) {
    uVar2 = FUN_80272e64(param_1,0);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x80272dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80272dc0(int *param_1)

{
  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    _DAT_809d44dc = *param_1 * 0x3c;
  }
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    _DAT_809d44e0 = param_1[1];
  }
  if ((*(byte *)(param_1 + 3) & 4) != 0) {
    _DAT_809d44e4 = param_1[2];
  }
  FUN_80621a38(_DAT_809d44b0);
  return 0;
}


/* 0x80272e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80272e64(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  bVar1 = false;
  uVar4 = 0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) goto LAB_80272fa0;
  iVar3 = *param_1;
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar2 = *(int *)(iVar3 * 8 + -0x7f62b934), iVar2 != param_1[1])) {
    if (iVar2 == 1) {
      if ((param_1[1] != 1) && (*param_1 == 3)) {
        uVar4 = 0x350009;
        if (param_2 != 0) {
          uVar4 = 0x350006;
        }
        goto LAB_80272f50;
      }
    }
    else if ((param_1[1] == 1) && (((*param_1 == 1 || (*param_1 == 2)) || (*param_1 == 3)))) {
      uVar4 = 0x35000a;
LAB_80272f50:
      bVar1 = true;
    }
    *(int *)(iVar3 * 8 + -0x7f62b934) = param_1[1];
  }
  if (((*(byte *)(param_1 + 4) & 4) != 0) && (*(int *)(iVar3 * 8 + -0x7f62b930) != param_1[2])) {
    *(int *)(iVar3 * 8 + -0x7f62b930) = param_1[2];
  }
LAB_80272fa0:
  FUN_80621a38(_DAT_809d44b0);
  if (bVar1) {
    FUN_80274740(uVar4,*param_1,&DAT_807ad9b0,0);
  }
  return 0;
}


/* 0x80272ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80272ff0(int *param_1)

{
  if (*param_1 != 0) {
    _DAT_809d44d8 = _DAT_809d44d8 + -1;
    FUN_800ef598(0x809d44cc,param_1);
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x80273044 */

int FUN_80273044(void)

{
  int iVar1;

  iVar1 = FUN_8027f4f0();
  return (uint)(iVar1 == 0) + iVar1;
}


/* 0x80273068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80273068(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  *(int *)(param_1 + 0x1c) = param_1;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = ((uint)_DAT_809d46ca + param_3 & 0xffff) % 0x3c;
  FUN_800ef498(uVar1 * 8 + -0x7f62bb18,param_1 + 0xc);
  *(uint *)(param_1 + 0x18) = uVar1;
  return;
}


/* 0x80273108 */

void FUN_80273108(int *param_1)

{
  int iVar1;

  if ((param_1[3] != -1) && (iVar1 = FUN_800ef624(), iVar1 == 0)) {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = -1;
  }
  return;
}


/* 0x80273178 */

bool FUN_80273178(int param_1)

{
  return param_1 - 1U < 2;
}


/* 0x80273184 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80273184(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = _DAT_809d44dc;
  if (_DAT_809d44dc == 0) {
    if (*(int *)(param_1 + 0x30) == 1) {
      uVar1 = *(uint *)(param_2 + 0x50);
    }
    else {
      uVar1 = *(uint *)(param_2 + 0x54);
    }
  }
  if (uVar1 - 0x3c < 0x1e13345) {
    *(uint *)(param_1 + 0x24) = uVar1 / 0x3c;
    *(uint *)(param_1 + 0x28) = uVar1;
  }
  return;
}


/* 0x80273200 */

bool FUN_80273200(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 != 2) {
    if (param_1 < 3) {
      if (param_1 != 1) {
        return true;
      }
    }
    else if (param_1 != 4) {
      return true;
    }
  }
  iVar1 = FUN_805e5490(param_2 + 4);
  return iVar1 == 0;
}


/* 0x80273254 */

void FUN_80273254(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_800e8c6c(1,1);
  *(undefined4 *)(iVar1 + 0x38) = param_1;
  FUN_800ecd04(iVar1,4);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = *(undefined4 *)(param_3 + 8);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar2 = *(undefined4 *)(param_3 + 0x30);
  uVar3 = FUN_800ecd24(iVar1,3,0x210);
  FUN_805e4eb0(uVar3,param_3 + 0x40,0x210);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
  *puVar2 = 0x210;
  FUN_800f067c(param_2,iVar1,0xffffffff);
  return;
}


/* 0x80273340 */

int FUN_80273340(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = FUN_800ef550(0x809d44cc);
  do {
    while( true ) {
      do {
        iVar1 = iVar2;
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = FUN_800ef568(0x809d44cc,iVar1);
      } while (*(int *)(iVar1 + 0x30) != param_1);
      if (param_1 == 1) break;
      if (param_1 == 2) {
        if (*(int *)(iVar1 + 0x98) == *(int *)(param_2 + 0x58)) {
          return iVar1;
        }
      }
      else if (param_1 == 3) {
        return iVar1;
      }
    }
  } while (((*(int *)(iVar1 + 0x94) != *(int *)(param_2 + 0x54)) ||
           (*(short *)(iVar1 + 0x98) != *(short *)(param_2 + 0x58))) ||
          (*(short *)(iVar1 + 0xb8) != *(short *)(param_2 + 0x78)));
  return iVar1;
}


/* 0x80273424 */

void FUN_80273424(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x30);
  if (uVar3 == 2) {
    FUN_805e4eb0(param_1 + 0x40,param_2,0x14c);
    iVar1 = FUN_800eee08(2);
    *(int *)(param_1 + 0x88) = iVar1 - *(int *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x58);
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) {
      return;
    }
    FUN_805e4eb0(param_1 + 0x40,param_2,0x14c);
    iVar1 = FUN_800eee08(2);
    *(int *)(param_1 + 0x8c) = iVar1 - *(int *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_2 + 0x54);
  }
  else {
    if (uVar3 != 4) {
      return;
    }
    FUN_805e4eb0(param_1 + 0x40,param_2,0x210);
    uVar2 = *(undefined4 *)(param_2 + 0x4c);
  }
  *(undefined4 *)(param_1 + 8) = uVar2;
  return;
}


/* 0x80273500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80273500(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_805f7610(1,0x250);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_800edcbc(s_acct_util_c_807ad9c0,0x202,0x102,PTR_s_internal_error_8072c904);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  uVar2 = FUN_800eee08(2);
  puVar1[8] = uVar2;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 1;
  puVar1[0xc] = param_1;
  puVar1[0xd] = *(undefined4 *)(param_1 * 8 + -0x7f62b934);
  puVar1[0xe] = *(undefined4 *)(param_1 * 8 + -0x7f62b930);
  puVar1[0xf] = 0;
  if (param_2 != 0) {
    FUN_800ef498(0x809d44cc,puVar1);
    _DAT_809d44d8 = _DAT_809d44d8 + 1;
  }
  return puVar1;
}


/* 0x802735f8 */

void FUN_802735f8(int param_1)

{
  ushort uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x30) == 1) {
    uVar1 = *(ushort *)(param_1 + 0xb8);
    if (uVar1 == 2) {
      FUN_80282600(param_1 + 0x40);
    }
    else if (((1 < uVar1) && (uVar1 < 7)) && (4 < uVar1)) {
      FUN_80353fc8(param_1 + 0x40);
    }
  }
  else if (*(int *)(param_1 + 0x30) == 2) {
    iVar2 = FUN_800eee08(2);
    *(int *)(param_1 + 0x88) = iVar2 - *(int *)(param_1 + 0x20);
  }
  return;
}


/* 0x8027369c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8027369c(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x34) == 2) && (_DAT_809d44bc != 0)) {
    if (param_2 == 0x350002) {
      uVar1 = 0x340008;
    }
    else if (param_2 == 0x350003) {
      uVar1 = 0x340009;
    }
    else {
      if (param_2 != 0x350004) {
        return;
      }
      uVar1 = 0x34000a;
    }
    FUN_80273254(uVar1,_DAT_809d44bc);
  }
  return;
}


/* 0x80273720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80273720(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_1 == 3) || (_DAT_809d44e0 != 1)) || (iVar1 = FUN_80273200(), iVar1 != 1)) {
    iVar1 = FUN_80273500(param_1,0);
    FUN_80273424(iVar1,param_2);
    iVar2 = FUN_802746b0(iVar1);
    if (iVar2 == 0) {
      FUN_8027369c(iVar1,param_3);
      FUN_80272ff0(iVar1);
    }
    else {
      FUN_80273108(iVar1 + 0xc);
      *(uint *)(iVar1 + 0x2c) = -(uint)(param_3 != 0x350003) & 7 | 6;
      *(int *)(iVar1 + 0x24) = iVar2 / 0x3c;
      iVar3 = 0x3c;
      if (*(int *)(iVar1 + 0x24) == 0) {
        iVar3 = iVar2;
      }
      FUN_80273068(iVar1,3,iVar3);
    }
  }
  return;
}


/* 0x80273848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80273848(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f62bb18;
  do {
    FUN_800ef0e0(iVar1);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 8;
  } while (iVar2 < 0x3c);
  _DAT_809d46c8 = 0;
  return;
}


/* 0x8027389c */

void FUN_8027389c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar5 = param_1[4];
  param_1[3] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = 0;
  uVar6 = param_1[2];
  if (uVar6 == 2) {
    bVar3 = true;
    if (*(int *)(iVar5 + 0x24) != 0) {
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + -1;
      if (*(int *)(iVar5 + 0x24) == 0) {
        if (*(uint *)(iVar5 + 0x28) != (*(uint *)(iVar5 + 0x28) / 0x3c) * 0x3c) {
          bVar3 = false;
        }
      }
      else {
        bVar3 = false;
      }
    }
    if (bVar3) {
      FUN_802735f8(iVar5);
      FUN_8027369c(iVar5,0x350004);
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x28) / 0x3c;
    }
  }
  else {
    if (uVar6 < 3) {
      if (uVar6 != 1) {
        return;
      }
      if (*(int *)(iVar5 + 0x30) != 3) {
        return;
      }
      if (*(int *)(iVar5 + 0x40) == 5) {
        FUN_800f0824(*(undefined4 *)(iVar5 + 0x3c));
        *(undefined4 *)(iVar5 + 0x3c) = 0;
        FUN_80272ff0(iVar5);
        return;
      }
      *(undefined4 *)(iVar5 + 0x2c) = 3;
      return;
    }
    if (uVar6 != 3) {
      return;
    }
    iVar1 = FUN_802746b0(iVar5);
    if (iVar1 != 0) {
      *(int *)(iVar5 + 0x24) = iVar1 / 0x3c;
      iVar4 = 0x3c;
      if (*(int *)(iVar5 + 0x24) == 0) {
        iVar4 = iVar1;
      }
      uVar2 = 3;
      goto LAB_80273ae8;
    }
    iVar1 = FUN_80273178(*(undefined4 *)(iVar5 + 0x30));
    if (iVar1 != 0) {
      FUN_802735f8(iVar5);
    }
    if (*(int *)(iVar5 + 0x2c) != 5) {
      *(undefined4 *)(iVar5 + 0x2c) = 4;
      uVar2 = 0x350004;
      if (*(int *)(iVar5 + 0x2c) == 6) {
        uVar2 = 0x350003;
      }
      FUN_8027369c(iVar5,uVar2);
      FUN_80272ff0(iVar5);
      return;
    }
    *(undefined4 *)(iVar5 + 0x2c) = 3;
    FUN_8027369c(iVar5,0x350002);
    if (*(int *)(iVar5 + 0x28) == 0) {
      return;
    }
  }
  iVar4 = 0x3c;
  if (*(int *)(iVar5 + 0x24) == 0) {
    iVar4 = *(int *)(iVar5 + 0x28);
  }
  uVar2 = 2;
LAB_80273ae8:
  FUN_80273068(iVar5,uVar2,iVar4);
  return;
}


/* 0x80273b08 */

void FUN_80273b08(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_800ef550(0x809d44cc);
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = FUN_800ef568(0x809d44cc,iVar3);
    if (*(int *)(iVar3 + 0x30) == param_1) {
      iVar2 = FUN_80273178(param_1);
      if (iVar2 != 0) {
        FUN_802735f8(iVar3);
      }
      FUN_8027369c(iVar3,0x350003);
      FUN_80273108(iVar3 + 0xc);
      FUN_80272ff0(iVar3);
    }
  }
  return;
}


/* 0x80273bb0 */

void FUN_80273bb0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = FUN_800ef550(0x809d44cc);
  while (iVar1 = iVar2, iVar1 != 0) {
    iVar2 = FUN_800ef568(0x809d44cc,iVar1);
    if ((*(int *)(iVar1 + 8) == param_1) && (*(int *)(iVar1 + 0x2c) == 2)) {
      FUN_80273108(iVar1 + 0xc);
      if (*(int *)(iVar1 + 0x30) == 3) {
        if (*(int *)(iVar1 + 0x40) == 5) {
          FUN_800f0824(*(undefined4 *)(iVar1 + 0x3c));
          FUN_80272ff0(iVar1);
        }
        else {
          *(undefined4 *)(iVar1 + 0x2c) = 3;
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x2c) = 3;
        if (*(int *)(iVar1 + 0x28) != 0) {
          uVar3 = 0x3c;
          if (*(int *)(iVar1 + 0x24) == 0) {
            uVar3 = *(undefined4 *)(iVar1 + 0x28);
          }
          FUN_80273068(iVar1,2,uVar3);
        }
      }
    }
  }
  return;
}


/* 0x80273cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80273cb8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 * 8 + -0x7f62b930);
  if (((_DAT_809d44e0 != 1) || (iVar1 = FUN_80273200(), iVar1 != 1)) &&
     (iVar1 = FUN_80273340(param_1,param_2), iVar1 == 0)) {
    iVar1 = FUN_80273500(param_1,1);
    FUN_80273424(iVar1,param_2);
    if (iVar4 == 2) {
      FUN_80273184(iVar1,param_2);
      iVar4 = FUN_802746b0(iVar1);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar1 + 0x2c) = 3;
        FUN_8027369c(iVar1,0x350002);
        if (*(int *)(iVar1 + 0x28) != 0) {
          uVar3 = 0x3c;
          if (*(int *)(iVar1 + 0x24) == 0) {
            uVar3 = *(undefined4 *)(iVar1 + 0x28);
          }
          FUN_80273068(iVar1,2,uVar3);
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x2c) = 5;
        *(int *)(iVar1 + 0x24) = iVar4 / 0x3c;
        iVar2 = 0x3c;
        if (*(int *)(iVar1 + 0x24) == 0) {
          iVar2 = iVar4;
        }
        FUN_80273068(iVar1,3,iVar2);
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x2c) = 3;
    }
  }
  return;
}


/* 0x80273e24 */

void FUN_80273e24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_80273340();
  if (iVar1 == 0) {
    iVar1 = FUN_80273178(param_1);
    if (iVar1 == 0) {
      FUN_80273720(param_1,param_2,0x350003);
    }
  }
  else {
    if (*(int *)(iVar1 + 0x2c) == 5) {
      FUN_80273108(iVar1 + 0xc);
      FUN_8027369c(iVar1,0x350002);
      FUN_80273424(iVar1,param_2);
      FUN_8027369c(iVar1,0x350003);
    }
    else {
      FUN_80273424(iVar1,param_2);
      iVar2 = FUN_802746b0(iVar1);
      if (iVar2 != 0) {
        FUN_80273108(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x2c) = 6;
        *(int *)(iVar1 + 0x24) = iVar2 / 0x3c;
        iVar3 = 0x3c;
        if (*(int *)(iVar1 + 0x24) == 0) {
          iVar3 = iVar2;
        }
        FUN_80273068(iVar1,3,iVar3);
        return;
      }
      *(undefined4 *)(iVar1 + 0x2c) = 4;
      FUN_8027369c(iVar1,0x350003);
      FUN_80273108(iVar1 + 0xc);
    }
    FUN_80272ff0(iVar1);
  }
  return;
}


/* 0x80273f80 */

void FUN_80273f80(undefined4 param_1,undefined4 param_2)

{
  FUN_80273720(param_1,param_2,0x350004);
  return;
}


/* 0x80273fa4 */

void FUN_80273fa4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_80273340(3);
  if (iVar1 == 0) {
    iVar1 = FUN_80273500(3,1);
    uVar2 = FUN_802748a4();
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  *(undefined4 *)(iVar1 + 0x40) = 5;
  *(undefined4 *)(iVar1 + 0x2c) = 2;
  FUN_8027369c(iVar1,0x350003);
  FUN_80273108(iVar1 + 0xc);
  uVar3 = FUN_80273044(*(undefined4 *)(iVar1 + 0x34));
  *(uint *)(iVar1 + 0x24) = uVar3 / 0x3c;
  uVar4 = 0x3c;
  if (*(int *)(iVar1 + 0x24) == 0) {
    uVar4 = uVar3;
  }
  FUN_80273068(iVar1,1,uVar4);
  *(undefined4 *)(iVar1 + 0x3c) = param_1;
  return;
}


/* 0x80274078 */

void FUN_80274078(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_80273500(3,1);
  *(undefined4 *)(iVar1 + 0x40) = 6;
  uVar2 = FUN_802748a4();
  *(undefined4 *)(iVar1 + 8) = uVar2;
  if (*(int *)(param_1 * 8 + -0x7f62b930) == 2) {
    *(undefined4 *)(iVar1 + 0x2c) = 2;
    FUN_800ee3b8(2);
    FUN_8027369c(iVar1,0x350002);
    uVar3 = FUN_80273044(*(undefined4 *)(iVar1 + 0x34));
    *(uint *)(iVar1 + 0x24) = uVar3 / 0x3c;
    uVar4 = 0x3c;
    if (*(int *)(iVar1 + 0x24) == 0) {
      uVar4 = uVar3;
    }
    FUN_80273068(iVar1,1,uVar4);
  }
  else {
    *(undefined4 *)(iVar1 + 0x2c) = 3;
  }
  return;
}


/* 0x80274158 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80274158(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 3) {
    iVar1 = FUN_80273500(3,1);
    *(undefined4 *)(iVar1 + 0x40) = 3;
    uVar2 = FUN_802748a4();
    *(undefined4 *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0x2c) = 3;
    if (_DAT_809d46e8 == 2) {
      FUN_8027369c(iVar1,0x350002);
    }
  }
  return;
}


/* 0x802741d0 */

void FUN_802741d0(int param_1)

{
  int iVar1;

  if (param_1 == 3) {
    iVar1 = FUN_80273340(3,0);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 0x40) = 4;
  }
  FUN_80273b08(param_1);
  return;
}


/* 0x80274220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80274220(undefined4 param_1)

{
  undefined2 uVar5;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  uVar5 = FUN_8009f730();
  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  iVar1 = FUN_800ef550(0x809d44cc);
  if (iVar1 == 0) {
    FUN_805f2cb4(param_1,s_No_accounting_sessions_807ad9cc);
  }
  else {
    do {
      iVar2 = FUN_800ef568(0x809d44cc,iVar1);
      uVar7 = *(uint *)(iVar1 + 0x30);
      if (uVar7 == 2) {
        iVar3 = FUN_800eee08(2);
        iVar3 = iVar3 - *(int *)(iVar1 + 0x20);
        iVar4 = FUN_805e5490(iVar1 + 0x44);
        iVar6 = -0x7f85255c;
        if (iVar4 != 0) {
          iVar6 = iVar1 + 0x44;
        }
        iVar4 = iVar3 % 0xe10;
        iVar1 = FUN_805f2cb4(param_1,s_Active_Accounted_actions_on__s__U_807adaac,iVar1 + 0xa0,iVar6
                             ,*(undefined4 *)(iVar1 + 0x9c),uVar5,*(undefined4 *)(iVar1 + 8),
                             iVar3 / 0xe10,iVar4 / 0x3c,iVar4 % 0x3c);
LAB_80274664:
        if (iVar1 == -1) break;
      }
      else if (uVar7 < 3) {
        if (uVar7 == 1) {
          FUN_805e5050(auStack_40,0,10);
          FUN_800d7698(*(undefined2 *)(iVar1 + 0x98),auStack_40);
          iVar3 = FUN_800eee08(2);
          iVar3 = iVar3 - *(int *)(iVar1 + 0x20);
          iVar4 = FUN_805e5490(iVar1 + 0x44);
          iVar6 = -0x7f85261c;
          if (iVar4 != 0) {
            iVar6 = iVar1 + 0x44;
          }
          iVar4 = iVar3 % 0xe10;
          iVar1 = FUN_805f2cb4(param_1,s_Active_Accounted_actions_on_port_807ad9ec,auStack_40,iVar6,
                               uVar5,*(undefined4 *)(iVar1 + 8),iVar3 / 0xe10,iVar4 / 0x3c,
                               iVar4 % 0x3c,*(undefined1 *)(iVar1 + 0x9a),
                               *(undefined1 *)(iVar1 + 0x9b),*(undefined1 *)(iVar1 + 0x9c),
                               *(undefined1 *)(iVar1 + 0x9d),*(undefined1 *)(iVar1 + 0x9e),
                               *(undefined1 *)(iVar1 + 0x9f));
          goto LAB_80274664;
        }
      }
      else if (uVar7 == 3) {
        iVar6 = *(int *)(iVar1 + 0x40);
        if (iVar6 == 6) {
          puVar8 = &DAT_807adb30;
          pcVar9 = s__Boot_Up__807adb34;
        }
        else if (iVar6 == 5) {
          puVar8 = &DAT_807adb40;
          pcVar9 = s__Reboot__807adb44;
        }
        else if (iVar6 == 3) {
          puVar8 = &DAT_807adb50;
          pcVar9 = s__Accounting_On__807adb54;
        }
        else if (iVar6 == 4) {
          puVar8 = &DAT_807adb64;
          pcVar9 = s__Accounting_Off__807adb68;
        }
        else {
          puVar8 = &DAT_807adb7c;
          pcVar9 = s__Unknown__807adb80;
        }
        FUN_80408034(auStack_30,0xf,puVar8,pcVar9);
        iVar6 = FUN_800eee08(2);
        iVar6 = iVar6 - *(int *)(iVar1 + 0x20);
        iVar3 = iVar6 % 0xe10;
        iVar1 = FUN_805f2cb4(param_1,s_Active_Accounted_actions_on__s__U_807adb8c,s_SWITCH_807adc24,
                             s__n_a__807adc2c,s__n_a__807adc34,uVar5,*(undefined4 *)(iVar1 + 8),
                             iVar6 / 0xe10,iVar3 / 0x3c,iVar3 % 0x3c,auStack_30);
        goto LAB_80274664;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  FUN_80621a38(_DAT_809d44b0);
  return;
}


/* 0x802746b0 */

bool FUN_802746b0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = FUN_800eee08(2);
  iVar2 = FUN_80273340(3,0);
  bVar3 = false;
  if (((iVar2 != 0) && (bVar3 = false, *(int *)(iVar2 + 0x40) == 6)) &&
     (bVar3 = false, *(int *)(iVar2 + 0x2c) == 2)) {
    bVar3 = (uint)(iVar1 - *(int *)(param_1 + 0x20)) < 0x2d;
  }
  return bVar3;
}


/* 0x80274740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80274740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (_DAT_809d44b8 != 0) {
    iVar1 = FUN_800e8c6c(1,1);
    *(undefined4 *)(iVar1 + 0x38) = param_1;
    FUN_800ecd04(iVar1,3);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar2 = param_2;
    uVar3 = FUN_800ecd24(iVar1,3,param_4);
    FUN_805e4eb0(uVar3,param_3,param_4);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,4,4);
    *puVar2 = param_4;
    iVar1 = FUN_800f067c(_DAT_809d44b8,iVar1,0xffffffff);
    if (iVar1 != 0) {
      FUN_800e8ac4(iVar1);
    }
  }
  return;
}


/* 0x8027483c */

bool FUN_8027483c(uint param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  iVar1 = FUN_80100f8c();
  if ((iVar1 != 5) && (param_1 != 0 && param_1 < 5)) {
    bVar2 = 1 < *(uint *)(param_1 * 8 + -0x7f62b934);
  }
  return bVar2;
}


/* 0x802748a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802748a4(void)

{
  int iVar1;

  FUN_80621c94(_DAT_809d44b4,0xffffffff);
  iVar1 = _DAT_809d44d4 + 1;
  _DAT_809d44d4 = iVar1;
  FUN_80621a38(_DAT_809d44b4);
  return iVar1;
}


/* 0x802748f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802748f8(void)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  uVar1 = _DAT_809d44e4;
  FUN_80621a38(_DAT_809d44b0);
  return uVar1;
}


/* 0x80274940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80274940(int param_1)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_809d44b0,0xffffffff);
  uVar1 = *(undefined4 *)(param_1 * 8 + -0x7f62b930);
  FUN_80621a38(_DAT_809d44b0);
  return uVar1;
}


/* 0x802749a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802749a0(void)

{
  FUN_805e5050(&DAT_809d4700,0,0xc);
  _DAT_809d4700 = FUN_80611ff8(0xd);
  if (_DAT_809d4700 == 0) {
    FUN_800edcbc(s_autz_init_c_807adc40,0x4b,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_809d4700,s_Autz_semaphore_807adc4c,0);
  FUN_80621c94(_DAT_809d4700,0xffffffff);
  FUN_80274a40();
  FUN_80274fa0();
  FUN_80621a38(_DAT_809d4700);
  return;
}


/* 0x80274a40 */

void FUN_80274a40(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    iVar1 = FUN_80274aa0(0xffffffff,0,0xffffffff,0xa0,iVar2);
    if (iVar1 != 0) {
      FUN_80274cb0(iVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}


/* 0x80274aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80274aa0(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  undefined4 uStack00000010;
  undefined1 auStack_20 [16];

  FUN_805e5050(&DAT_8093bc00,0,0x10);
  FUN_805f2cf0(auStack_20,&DAT_807adc60,uStack00000010);
  iVar1 = FUN_80135704(s_AUTZ_TYPE_80746e28,auStack_20);
  if ((iVar1 == 0) &&
     ((in_a3 == 0xa0 || (iVar1 = FUN_801370e8(s_AUTZ_TYPE_80746e28,auStack_20), iVar1 == 0)))) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    FUN_805f3c44(auStack_20,&DAT_807adc64,&uStack00000010);
    DAT_8093bc0c = DAT_8093bc0c | 1;
    _DAT_8093bc00 = uStack00000010;
    iVar1 = FUN_80135840(s_AUTZ_TYPE_80746e28,s_AUTZ_PRIMARY_METHODs__s_80746e44,auStack_20,
                         0x8093bc04);
    puVar2 = &DAT_8093bc00;
    if (iVar1 != 0) {
      DAT_8093bc0c = DAT_8093bc0c | 2;
      puVar2 = &DAT_8093bc00;
    }
  }
  return puVar2;
}


/* 0x80274b94 */

undefined4 FUN_80274b94(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 0xc;
  if ((((0 < *piVar2) && (uVar1 = 0xc, *piVar2 < 2)) && (uVar1 = 10, 2 < piVar2[1])) &&
     (uVar1 = 0, 4 < piVar2[1])) {
    uVar1 = 10;
  }
  return uVar1;
}


/* 0x80274be0 */

undefined4 FUN_80274be0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80274bf8 */

undefined4 FUN_80274bf8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_807adc68,*param_1);
  if (((*(byte *)(param_1 + 3) & 2) == 0) ||
     (iVar1 = FUN_801362e8(s_AUTZ_TYPE_80746e28,s_AUTZ_PRIMARY_METHODs__s_80746e44,auStack_18,
                           param_1[1]), iVar1 != 0)) {
    uVar2 = FUN_80274cb0(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x80274c6c */

byte FUN_80274c6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_80274bf8(*(int *)(param_2 + 0x20),param_3,3);
    bVar2 = -(iVar1 != 0) & 0xf;
  }
  return bVar2;
}


/* 0x80274cb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80274cb0(int *param_1)

{
  FUN_80621c94(_DAT_809d4700,0xffffffff);
  if ((*(byte *)(param_1 + 3) & 2) != 0) {
    *(int *)(*param_1 * 4 + -0x7f62b8fc) = param_1[1];
  }
  FUN_80621a38(_DAT_809d4700);
  return 0;
}


/* 0x80274d30 */

bool FUN_80274d30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_80618360(auStack_20,param_2,7);
  bVar2 = false;
  if (iVar1 == 0) {
    iVar1 = FUN_8061fcd4(auStack_20,param_1,0,0,0);
    bVar2 = iVar1 == 0;
    FUN_806182c0(auStack_20);
  }
  return bVar2;
}


/* 0x80274d9c */

bool FUN_80274d9c(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = *(int *)(param_1 + 0xc) == 1;
  }
  else {
    bVar2 = false;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar1 = FUN_80274d30(param_2,*(undefined4 *)(iVar3 * 4 + *(int *)(param_1 + 4)));
        if (iVar1 != 0) {
          bVar2 = true;
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 8));
    }
    if (bVar2) {
      if (*(int *)(param_1 + 0xc) != 0) {
        return false;
      }
    }
    else if (*(int *)(param_1 + 0xc) == 0) {
      return false;
    }
    bVar2 = true;
  }
  return bVar2;
}


/* 0x80274e70 */

undefined4 FUN_80274e70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = FUN_805e5490(param_2);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        pcVar2 = *(char **)(iVar4 * 4 + *(int *)(param_1 + 4));
        iVar3 = FUN_805e5520(pcVar2 + (*pcVar2 == '^'),param_2,uVar1);
        if (iVar3 == 0) {
          return 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 8));
    }
  }
  return 0;
}


/* 0x80274f34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80274f34(int param_1)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_809d4700,0xffffffff);
  uVar1 = *(undefined4 *)(param_1 * 4 + -0x7f62b8fc);
  FUN_80621a38(_DAT_809d4700);
  return uVar1;
}


/* 0x80274fa0 */

void FUN_80274fa0(void)

{
  FUN_800f4d4c(s_autzShow_806a4bf0,s_Display_Authorization_info__use___806a4bfc);
  FUN_80162440(s_autzShow_806a4bf0,s_Display_Authorization_info__use___806a4bfc,s_autzShow_806a4c34,
               FUN_80275000);
  return;
}


/* 0x80275000 */

void FUN_80275000(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;

  bVar2 = true;
  if (param_2 != 1) {
    if (param_2 == 2) {
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_807adce0);
      if (iVar3 == 0) goto LAB_802750f0;
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_807adce8);
      if (iVar3 == 0) {
        bVar2 = false;
        FUN_80275140();
        bVar1 = false;
        goto LAB_802750f4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_807adcec);
      bVar1 = true;
      if (iVar3 != 0) goto LAB_802750f4;
      puVar4 = &DAT_807adcf0;
    }
    else {
      bVar1 = true;
      if (param_2 != 3) goto LAB_802750f4;
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_807adcf4);
      bVar1 = true;
      if (iVar3 != 0) goto LAB_802750f4;
      puVar4 = (undefined *)param_3[2];
    }
    bVar2 = false;
    FUN_8027525c(puVar4);
  }
LAB_802750f0:
  bVar1 = false;
LAB_802750f4:
  if (bVar1) {
    FUN_805f2918(s____Unknown_or_incomplete_cmd_807adcf8);
  }
  if (bVar2) {
    FUN_8027552c(*param_3);
  }
  return;
}


/* 0x80275140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80275140(void)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;

  ppuVar4 = &PTR_s_Commands_807adc74;
  iVar5 = 1;
  FUN_80621c94(_DAT_809d4700,0xffffffff);
  FUN_805f2918(&DAT_807add18);
  FUN_805f2918(s_Authorization_Control_Block_Info_807add1c);
  FUN_805f2918(s__________________________________807add40);
  piVar3 = (int *)&DAT_809d4708;
  FUN_805f2918(s_semID_____x_807add64,_DAT_809d4700);
  FUN_805f2918(s_Authorization___Type_Method_807add7c);
  FUN_805f2918(s__________________807adda0);
  do {
    iVar1 = *piVar3;
    puVar2 = *ppuVar4;
    ppuVar4 = ppuVar4 + 1;
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + 1;
    FUN_805f2918(s___9s___6s_807addc4,puVar2,(&PTR_s_Unknown_807adca4)[iVar1]);
  } while (iVar5 < 2);
  FUN_805f2918(&DAT_807adde0);
  FUN_80621a38(_DAT_809d4700);
  return;
}


/* 0x8027525c */

void FUN_8027525c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;

  uVar7 = 0;
  iVar1 = thunk_FUN_805e5124(param_1,&DAT_807adde4);
  if (iVar1 != 0) {
    uVar7 = FUN_80275474(param_1);
  }
  uVar6 = 1;
  if ((int)uVar7 < 0) {
    FUN_805f2918(s_wrong_Session_ID__s_807adde8,param_1);
  }
  else {
    uVar2 = uVar7 ^ 1;
    do {
      if (iVar1 == 0 || uVar2 == 0) {
        FUN_805f2918(&DAT_807ade00);
        FUN_805f2918(s_Session__d_Authorization_Info_807ade04,uVar6);
        FUN_805f2918(s______________________________807ade24);
        iVar3 = FUN_8015e570(uVar6,&local_40);
        if (iVar3 == 0) {
          FUN_805f2918(s_No_Authorization_Info_available_f_807adeec,uVar6);
        }
        else {
          pcVar5 = s_FALSE_807ade60;
          if (local_40 != 0) {
            pcVar5 = &DAT_807ade58;
          }
          FUN_805f2918(s_setByRadius____s_807ade44,pcVar5);
          pcVar5 = s_FALSE_807ade84;
          if (local_34 != 0) {
            pcVar5 = &DAT_807ade7c;
          }
          FUN_805f2918(s_cmdsDenyFlag___s_807ade68,pcVar5);
          pcVar5 = s_FALSE_807adeac;
          if (local_30 != 0) {
            pcVar5 = &DAT_807adea4;
          }
          FUN_805f2918(s_autzIgnore____s_807ade8c,pcVar5);
          iVar3 = 0;
          FUN_805f2918(s_cmdsArrSize____d_807adeb4,local_38);
          FUN_805f2918(s_cmdsArr_____x_807adec8,local_3c);
          if (0 < local_38) {
            do {
              iVar4 = iVar3 * 4;
              iVar3 = iVar3 + 1;
              FUN_805f2918(s___s__807adedc,*(undefined4 *)(iVar4 + local_3c));
            } while (iVar3 < local_38);
          }
          FUN_805f2918(&DAT_807adee8);
        }
      }
      uVar6 = uVar6 + 1;
      uVar2 = uVar7 ^ uVar6;
    } while ((int)uVar6 < 6);
  }
  return;
}


/* 0x80275474 */

int FUN_80275474(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;

  bVar1 = true;
  iVar2 = FUN_805e5490();
  if (iVar2 < 1) {
    bVar1 = true;
  }
  else {
    pbVar4 = param_1;
    do {
      if ((PTR_PTR_80916aa0[*pbVar4] & 4) == 0) {
        bVar1 = false;
        break;
      }
      pbVar4 = pbVar4 + 1;
    } while ((int)pbVar4 < (int)(param_1 + iVar2));
  }
  iVar2 = -1;
  if (bVar1) {
    iVar3 = FUN_805e34d0(param_1);
    iVar2 = -1;
    if (iVar3 - 1U < 5) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


/* 0x8027552c */

void FUN_8027552c(undefined4 param_1)

{
  FUN_805f2918(&DAT_807adf20);
  FUN_805f2918(s_Usage___807adf24);
  FUN_805f2918(s__s_cb___show_Authorization_Contr_807adf30,param_1);
  FUN_805f2918(s__s_ses__sid____show_Authorizatio_807adf68,param_1);
  FUN_805f2918(&DAT_807adfac);
  return;
}


/* 0x802755a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802755a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8093bc10,0xc);
  iVar1 = FUN_80135840(s_TACACS_80746e78,s_TACACS_SERVER_TIMEOUT__s_80746e98,&DAT_807adfb8,
                       0x8093bc10);
  if (iVar1 != 0) {
    DAT_8093bc18 = DAT_8093bc18 | 1;
  }
  iVar1 = FUN_801361a0(s_TACACS_80746e78,s_TACACS_ENCRYPT_KEY___s__80746e80,&DAT_807adfbc);
  if (iVar1 != 0) {
    FUN_805e5570(DAT_807adfb0,iVar1,100);
    DAT_807adfb4 = FUN_805e5490(iVar1);
    _DAT_8093bc14 = &DAT_807adfb0;
    DAT_8093bc18 = DAT_8093bc18 | 2;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093bc18)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093bc10;
}


/* 0x802756c4 */

undefined4 FUN_802756c4(void)

{
  return 0;
}


/* 0x802756cc */

undefined4 FUN_802756cc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x802756dc */

undefined4 FUN_802756dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [104];

  if (((*(byte *)(param_1 + 2) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_TACACS_80746e78,s_TACACS_SERVER_TIMEOUT__s_80746e98,&DAT_807adfc0,
                           *param_1), iVar1 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    FUN_805e4eb0(auStack_70,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
    auStack_70[*(int *)(param_1[1] + 4)] = 0;
    iVar1 = FUN_80136c58(s_TACACS_80746e78,s_TACACS_ENCRYPT_KEY___s__80746e80,&DAT_807adfc4);
    if (iVar1 == 0) {
      return 5;
    }
  }
  uVar2 = FUN_80276990(param_1);
  return uVar2;
}


/* 0x802757a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_802757a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  do {
    FUN_80604a5c(&DAT_8093bc88,0x18);
    FUN_805f2cf0(auStack_38,&DAT_807adfd0,param_5);
    iVar1 = FUN_80135704(s_TACACS_SERVER_80746eb4,auStack_38);
    if ((iVar1 == 0) &&
       ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_TACACS_SERVER_80746eb4,auStack_38), iVar1 == 0))
       )) {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_38,&DAT_807adfd4,&param_5);
    _DAT_8093bc88 = param_5;
    iVar1 = param_5;
    if (param_5 < 0) {
      iVar1 = param_5 + 7;
    }
    iVar1 = iVar1 >> 3;
    (&DAT_8093bc9c)[iVar1] = (&DAT_8093bc9c)[iVar1] | (byte)(1 << (param_5 + iVar1 * -8 & 0x1fU));
    iVar1 = FUN_801361a0(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_ADDR__s_80746ec4,auStack_38);
    if (iVar1 != 0) {
      FUN_805f3c44(iVar1,s__lu__lu__lu__lu_807adfd8,&local_28,&local_24,&local_20,&local_1c);
      _DAT_8093bc8c = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
      DAT_8093bc9c = DAT_8093bc9c | 2;
    }
    _DAT_8093bc90 = &DAT_807adfc8;
    iVar1 = FUN_801361a0(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_KEY___s__80746ef4,auStack_38);
    if (iVar1 == 0) {
      DAT_807adfcc = 0;
    }
    else {
      FUN_805e5570(DAT_807adfc8,iVar1,100);
      DAT_807adfcc = FUN_805e5490(iVar1);
      DAT_8093bc9c = DAT_8093bc9c | 4;
    }
    iVar1 = FUN_80135840(s_TACACS_SERVER_80746eb4,s_ROW_STATUS__s_807470f0,auStack_38,0x8093bc94);
    if (iVar1 == 0) {
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    else {
      DAT_8093bc9c = DAT_8093bc9c | 8;
      if (param_3 == -1) {
LAB_802759f4:
        return &DAT_8093bc88;
      }
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8093bc9c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) goto LAB_802759f4;
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x80275a44 */

undefined4 FUN_80275a44(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0xb;
  if ((((**(int **)(param_3 + 0x1c) < 4) && (uVar1 = 0xb, 0 < **(int **)(param_3 + 0x1c))) &&
      ((*(char *)(param_1 + 10) != '\x03' ||
       ((uVar1 = 10, 0 < *(int *)(param_2 + 4) && (uVar1 = 10, *(int *)(param_2 + 4) < 7)))))) &&
     (uVar1 = 0, *(char *)(param_1 + 10) == '\x01')) {
    uVar2 = FUN_800b63c4(*(undefined4 *)(param_2 + 4));
    uVar1 = 10;
    if ((uVar2 != 0 && uVar2 != 0xffffffff) && (uVar1 = 0, (uVar2 & 0xf0000000) == 0xe0000000)) {
      uVar1 = 10;
    }
  }
  return uVar1;
}


/* 0x80275af8 */

int FUN_80275af8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_4 + 0x1c);
  iVar4 = 0;
  if (*(int *)(iVar3 + 0xc) == 6) {
    *(undefined2 *)(param_4 + 0x14) = 2;
    iVar4 = 0;
  }
  else if (*(int *)(iVar3 + 0xc) == 0) {
    *(undefined2 *)(param_4 + 0x14) = 1;
    iVar4 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0xc) == 4) {
      *(undefined4 *)(iVar3 + 0xc) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar3 + 0xc) == 1) || (*(int *)(iVar3 + 0xc) == 2)) {
      iVar2 = FUN_80276ab4(iVar3);
      bVar1 = iVar2 != 0;
    }
    else if ((*(int *)(iVar3 + 0xc) == 5) || (*(int *)(iVar3 + 0xc) == 3)) {
      iVar2 = FUN_80276ab4(iVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0xc) = 3;
      }
      else {
        *(undefined4 *)(iVar3 + 0xc) = 2;
      }
    }
    if ((bVar1) && (iVar4 = FUN_80276ac0(param_1,param_3,iVar3), (bool)(bVar1 & iVar4 == 0))) {
      *(undefined2 *)(param_4 + 0x14) = 3;
    }
    else {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0xc;
    }
  }
  return iVar4;
}


/* 0x80275c60 */

undefined4 FUN_80275c60(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  return 0;
}


/* 0x80275c84 */

undefined4 FUN_80275c84(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [104];

  FUN_805f2cf0(auStack_98,&DAT_807adfe8,*param_1);
  if ((*(byte *)(param_1 + 5) & 8) != 0) {
    if (param_1[3] == 6) {
      FUN_801362e8(s_TACACS_SERVER_80746eb4,s_ROW_STATUS__s_807470f0,auStack_98,6);
      FUN_80276a34(param_1,2);
      return 0;
    }
    FUN_801362e8(s_TACACS_SERVER_80746eb4,s_ROW_STATUS__s_807470f0,auStack_98,5);
  }
  iVar1 = FUN_801362e8(s_TACACS_SERVER_80746eb4,s_ROW_STATUS__s_807470f0,auStack_98,param_1[3]);
  uVar2 = 5;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 5) & 2) != 0) {
      uVar3 = param_1[1];
      FUN_805f2cf0(auStack_88,s__ld__ld__ld__ld_807adfec,uVar3 >> 0x18,uVar3 >> 0x10 & 0xff,
                   uVar3 >> 8 & 0xff,uVar3 & 0xff);
      iVar1 = FUN_80136c58(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_ADDR__s_80746ec4,auStack_98,
                           auStack_88);
      if (iVar1 == 0) {
        return 0;
      }
    }
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      FUN_805e4eb0(auStack_78,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      auStack_78[*(int *)(param_1[2] + 4)] = 0;
      iVar1 = FUN_80136c58(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_KEY___s__80746ef4,auStack_98);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (param_1[3] == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_80276a34(param_1,uVar2);
  }
  return uVar2;
}


/* 0x80275e44 */

undefined4 FUN_80275e44(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;

  param_5 = param_5 & -(uint)(param_4 != 0xa1 || 0 < (int)param_5);
  while( true ) {
    if ((2 < param_5 - 1) || (iVar1 = FUN_80275f30(param_5,0x8093bd08,param_4), iVar1 == 0)) {
      return 0;
    }
    if (param_3 == -1) {
      return 0x8093bd08;
    }
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar1 >> 3) + -0x7f6c42d8) >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
        1U) != 0) break;
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = param_5 + 1;
  }
  return 0x8093bd08;
}


/* 0x80275f30 */

undefined4 FUN_80275f30(int param_1,int *param_2,int param_3)

{
  int *piVar1;

  if (param_1 < 4) {
    piVar1 = (int *)(&DAT_807ae2e4 + param_1 * 0x90);
    do {
      if (*piVar1 != 0) {
        *param_2 = param_1;
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 1;
        param_2[1] = piVar1[2];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 2;
        param_2[2] = piVar1[3];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 4;
        param_2[3] = piVar1[4];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 8;
        param_2[4] = piVar1[5];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x10;
        param_2[5] = piVar1[6];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x20;
        param_2[6] = piVar1[7];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x40;
        param_2[7] = piVar1[8];
        *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 0x80;
        return 1;
      }
      if (param_3 != 0xa1) {
        return 0;
      }
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 0x24;
    } while (param_1 < 4);
  }
  return 0;
}


/* 0x8027602c */

undefined4 FUN_8027602c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 5;
  if ((0 < *param_1) && (uVar1 = 5, *param_1 < 4)) {
    iVar2 = *param_1 * 0x90;
    if ((*(int *)(&DAT_807ae2e4 + iVar2) != 0) && (*(int *)(&DAT_807ae2ec + iVar2) != param_1[1])) {
      *(undefined4 *)(&DAT_807ae2f0 + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae2f4 + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae2f8 + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae2fc + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae300 + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae304 + iVar2) = 0;
      *(undefined4 *)(&DAT_807ae308 + iVar2) = 0;
      FUN_80604a5c(iVar2 + -0x7f851cf4,0x65);
    }
    *(int *)(&DAT_807ae2e4 + iVar2) = 1;
    *(int *)(&DAT_807ae2ec + iVar2) = param_1[1];
    uVar1 = 0;
    if (param_1[2] != 0) {
      *(uint *)(&DAT_807ae308 + iVar2) = (uint)(*(int *)(param_1[2] + 4) != 0);
      FUN_80604a5c(iVar2 + -0x7f851cf4,0x65);
      uVar1 = 0;
      if (*(int *)(&DAT_807ae308 + iVar2) != 0) {
        FUN_805e5570(iVar2 + -0x7f851cf4,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x80276140 */

void FUN_80276140(int *param_1)

{
  int iVar1;

  if ((0 < *param_1) && (*param_1 < 4)) {
    iVar1 = *param_1 * 0x90;
    *(undefined4 *)(&DAT_807ae2e4 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2e8 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2ec + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2f0 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2f4 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2f8 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae2fc + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae300 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae304 + iVar1) = 0;
    *(undefined4 *)(&DAT_807ae308 + iVar1) = 0;
    FUN_80604a5c(iVar1 + -0x7f851cf4,0x65);
  }
  return;
}


/* 0x80276200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80276200(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 uStack_130;
  undefined1 local_12f;
  undefined2 local_12e;
  int local_12c;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [240];

  iVar7 = 0;
  iVar6 = 1;
  piVar5 = &DAT_807ae374;
  do {
    if (*piVar5 != 0) {
      iVar7 = iVar7 + 1;
      iVar1 = FUN_803fb0cc(2,1,6);
      if (iVar1 < 0) break;
      local_12f = 2;
      local_12e = 0x31;
      local_12c = piVar5[2];
      if (param_2 != 0) {
        FUN_80270e38(*(undefined4 *)(param_1 + 8),3,4,s_Connecting_to_Tacacs_server_807ae000,0);
      }
      local_11c = 0;
      local_120 = DAT_807ae524;
      iVar2 = FUN_803fb334(iVar1,&uStack_130,0x10,&local_120);
      if (-1 < iVar2) {
        *(int *)(param_1 + 0xc) = iVar1;
        *(int *)(param_1 + 0x18) = piVar5[2];
        uVar3 = FUN_805e5490(&DAT_807ae01c);
        FUN_805f5488(DAT_807ae528,&DAT_807ae024,uVar3);
        return 1;
      }
      FUN_80408034(auStack_118,0xf0,*(undefined4 *)(_DAT_809691a0 + 4),(uint)piVar5[2] >> 0x18,
                   (uint)piVar5[2] >> 0x10 & 0xff,(uint)piVar5[2] >> 8 & 0xff,piVar5[2] & 0xff);
      FUN_800cfcf0(0x1a4,auStack_118);
      FUN_805f53c4(iVar1);
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 0x24;
  } while (iVar6 < 4);
  if (param_2 != 0) {
    pcVar4 = s_No_Tacacs_servers_configured_807ae04c;
    if (iVar7 != 0) {
      pcVar4 = s_No_Tacacs_servers_responding_807ae02c;
    }
    FUN_80270e38(*(undefined4 *)(param_1 + 8),2,4,pcVar4,0);
  }
  return 0;
}


/* 0x802763d4 */

void FUN_802763d4(void)

{
  if (DAT_807ae530 == 0) {
    DAT_807ae530 = 1;
    FUN_800f24ec(DAT_807ae534,1,DAT_807ae274,6);
  }
  return;
}


/* 0x80276418 */

int FUN_80276418(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_800ef550(&DAT_807ae53c);
  iVar2 = iVar1;
LAB_8027643c:
  while( true ) {
    do {
      iVar3 = iVar2;
      if (iVar3 == 0) {
        return iVar1;
      }
      iVar2 = FUN_800ef568(&DAT_807ae53c,iVar3);
      iVar1 = iVar2;
    } while (*(int *)(iVar3 + 0x20) == 0);
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -1;
    if (*(int *)(iVar3 + 0x20) == 0) break;
    iVar1 = *(int *)(iVar3 + 0x20);
  }
  if (*(int *)(iVar3 + 0x1c) != 1) goto LAB_802764d8;
  iVar1 = FUN_80278654(*(undefined4 *)(iVar3 + 0x18));
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  FUN_80270e38(*(undefined4 *)(iVar3 + 8),2,4,s_Tacacs_server_not_responding_807ae06c,0);
  goto LAB_80276538;
LAB_802764d8:
  iVar1 = 2;
  if (*(int *)(iVar3 + 0x1c) == 2) {
    FUN_80278128(iVar3,&DAT_807ae08c,1);
    FUN_80270e38(*(undefined4 *)(iVar3 + 8),1,4,s_User_timeout_expired_807ae090,0);
    iVar1 = FUN_80278654(*(undefined4 *)(iVar3 + 0x18));
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
LAB_80276538:
    iVar1 = FUN_80277c4c(iVar3);
  }
  goto LAB_8027643c;
}


/* 0x80276560 */

undefined4 FUN_80276560(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;

  FUN_80621c94(DAT_807ae270,0xffffffff);
  iVar2 = FUN_805e4410();
  iVar3 = FUN_805e4410();
  uVar4 = FUN_805e4410();
  DAT_807ae544 = iVar2 << 0x16 ^ iVar3 << 0xb ^ uVar4;
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 1:
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    uVar6 = *puVar5;
    uVar4 = DAT_807ae544;
    while (iVar2 = FUN_80277b7c(uVar4), iVar2 != 0) {
      uVar4 = uVar4 + 1;
    }
    iVar2 = FUN_8027799c(uVar4,uVar6);
    if (iVar2 == 0) break;
    iVar3 = FUN_80276200(iVar2,1);
    if (iVar3 != 0) {
      iVar3 = FUN_802782c4(iVar2);
      if (iVar3 != 0) {
LAB_802766e0:
        *(undefined4 *)(iVar2 + 0x1c) = 1;
        *(undefined4 *)(iVar2 + 0x20) = DAT_807ae524;
        iVar2 = FUN_80278654(*(undefined4 *)(iVar2 + 0x18));
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
        FUN_802763d4();
        break;
      }
      FUN_80270e38(*(undefined4 *)(iVar2 + 8),2,4,s_Failed_to_send_authentication_ST_807ae0a8,0);
    }
    goto LAB_8027683c;
  case 2:
    iVar2 = FUN_800ece90(param_1,2);
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    iVar3 = FUN_80277b14(*puVar5);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x1c) == 2) {
        if ((iVar2 == 0) || (iVar7 = FUN_805e5490(iVar2), iVar7 == 0)) {
          uVar6 = *(undefined4 *)(iVar3 + 8);
          FUN_80277940();
          FUN_80270e38(uVar6,5,4,&DAT_807ae130,0);
        }
        else {
          FUN_80278128(iVar3,iVar2,0);
        }
      }
      else {
        FUN_80277aa0(iVar3,s_Unexpected_user_data_807ae134,2);
      }
    }
    break;
  case 3:
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    iVar2 = FUN_80277b14(*puVar5);
    if (iVar2 == 0) break;
    if (*(int *)(iVar2 + 0x1c) == 2) {
      FUN_80277940(iVar2);
      break;
    }
    goto LAB_8027683c;
  case 4:
    puVar5 = (undefined4 *)FUN_800ece90(param_1,1);
    uVar8 = *puVar5;
    uVar6 = FUN_800ece90(param_1,2);
    uVar4 = DAT_807ae544;
    while (iVar2 = FUN_80277b7c(uVar4), iVar2 != 0) {
      uVar4 = uVar4 + 1;
    }
    iVar2 = FUN_8027799c(uVar4,uVar8);
    if (iVar2 == 0) break;
    iVar3 = FUN_80276200(iVar2,1);
    if (iVar3 != 0) {
      iVar3 = FUN_80278434(iVar2,uVar6);
      if (iVar3 != 0) goto LAB_802766e0;
      FUN_80270e38(*(undefined4 *)(iVar2 + 8),6,4,s_Failed_to_send_authorization_REQ_807ae0ec,0);
    }
LAB_8027683c:
    FUN_80277c4c(iVar2);
    break;
  case 5:
    iVar2 = FUN_800ece90(param_1,1);
    iVar3 = FUN_80277b7c((uint)*(byte *)(iVar2 + 7) |
                         (uint)*(byte *)(iVar2 + 6) << 8 |
                         (uint)*(byte *)(iVar2 + 5) << 0x10 | (uint)*(byte *)(iVar2 + 4) << 0x18);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1c) == 1)) {
      iVar7 = FUN_80278654(*(undefined4 *)(iVar3 + 0x18));
      *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
      bVar1 = *(byte *)(iVar2 + 1);
      if (bVar1 == 2) {
        FUN_802775d4(iVar3,iVar2);
      }
      else if ((bVar1 < 3) && (bVar1 == 1)) {
        FUN_80277424(iVar3,iVar2);
      }
    }
    break;
  case 6:
    FUN_80276418(param_1);
    if (DAT_807ae538 == 0) {
      DAT_807ae530 = 0;
      param_1 = 0;
    }
    else {
      FUN_800f24ec(DAT_807ae534,DAT_807ae530,DAT_807ae274,6);
      param_1 = 0;
    }
  }
  if (param_1 != 0) {
    FUN_800e8ac4(param_1);
  }
  FUN_80621a38(DAT_807ae270);
  return 0;
}


/* 0x80276990 */

undefined4 FUN_80276990(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    DAT_807ae524 = *param_1;
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    FUN_805e5050(&DAT_807ae27c,0,0x65);
    if (*(int *)(param_1[1] + 4) == 0) {
      DAT_807ae278 = 0;
    }
    else {
      DAT_807ae278 = 1;
      FUN_805e5570(&DAT_807ae27c,*(undefined4 *)param_1[1],((undefined4 *)param_1[1])[1]);
    }
  }
  return 0;
}


/* 0x80276a34 */

undefined4 FUN_80276a34(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    uVar1 = 0;
    if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
      FUN_80276140();
      uVar1 = 0;
    }
  }
  else if (param_2 == 3) {
    uVar1 = 5;
    if ((*(byte *)(param_1 + 0x14) & 2) != 0) {
      uVar1 = FUN_8027602c();
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x80276ab4 */

byte FUN_80276ab4(int param_1)

{
  return *(byte *)(param_1 + 0x14) & 2;
}


/* 0x80276ac0 */

undefined4 FUN_80276ac0(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  if (*(char *)(param_1 + 10) == '\x01') {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30[0] = 0;
    while (iVar1 = FUN_801370e8(s_TACACS_SERVER_80746eb4,local_30), iVar1 != 0) {
      iVar1 = FUN_805e34d0(local_30);
      if (((iVar1 != *param_3) &&
          (iVar1 = FUN_801361a0(s_TACACS_SERVER_80746eb4,s_TACACS_SERVER_ADDR__s_80746ec4,local_30),
          iVar1 != 0)) &&
         (FUN_805f3c44(iVar1,s__lu__lu__lu__lu_807ae150,&local_20,&local_1c,&local_18,&local_14),
         (local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14) == param_3[1])) {
        return 0xc;
      }
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    do {
      if (((((code *)*param_2 == FUN_80378afc) && (param_2[7] != 0)) &&
          (*(int *)param_2[7] != *param_3)) && (((int *)param_2[7])[1] == param_3[1])) {
        return 0xc;
      }
      param_2 = (undefined4 *)param_2[9];
    } while (param_2 != (undefined4 *)0x0);
  }
  return 0;
}


/* 0x80276c20 */

void FUN_80276c20(void)

{
  int iVar1;

  iVar1 = FUN_802755a0(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_80276990(iVar1);
  }
  return;
}


/* 0x80276c58 */

void FUN_80276c58(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    iVar1 = FUN_802757a4(0xffffffff,0,0xffffffff,0xa0,iVar2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 1)) {
      FUN_80276a34(iVar1,3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}


/* 0x80276cd0 */

void FUN_80276cd0(void)

{
  undefined4 uVar1;
  int iVar2;

  DAT_807ae270 = FUN_80611ff8(9);
  if (DAT_807ae270 == 0) {
    FUN_800edcbc(s_tacacs_init_c_807ae548,0x8a,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_807ae270,s_Tacacs_Block_807ae558,0);
  FUN_800ef0e0(&DAT_807ae53c);
  FUN_800d0920(&DAT_806a4c60);
  uVar1 = FUN_800f2fb0(0x8d);
  FUN_800efb20(s_TacacsCtrl_807ae568,FUN_80276560,uVar1);
  DAT_807ae274 = FUN_800effe8(s_TacacsCtrl_807ae574);
  iVar2 = FUN_80612d20(s_mTacacsR_807ae580,99,0,0xc00,FUN_80276ec0,0,0,0,0,0,0,0,0,0,0);
  if (iVar2 == -1) {
    FUN_800edcbc(s_tacacs_init_c_807ae58c,0xae,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80276c20();
  FUN_80276c58();
  DAT_807ae534 = FUN_800f2304();
  iVar2 = FUN_805f90a8(s__pipe_tacacs_807ae59c,3,100);
  if (iVar2 == -1) {
    FUN_800edcbc(s_tacacs_init_c_807ae5ac,0xc2,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_807ae52c = FUN_805f5214(s__pipe_tacacs_807ae5bc,0,0);
  if (DAT_807ae52c == -1) {
    FUN_800edcbc(s_tacacs_init_c_807ae5cc,0xc5,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_807ae528 = FUN_805f5214(s__pipe_tacacs_807ae5dc,1,0);
  if (DAT_807ae528 == -1) {
    FUN_800edcbc(s_tacacs_init_c_807ae5ec,200,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x80276ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80276ec0(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_268 [8];
  char local_248 [256];
  undefined1 auStack_148 [4];
  uint local_144;
  undefined4 local_138 [2];
  undefined1 auStack_130 [240];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38 [3];
  char *local_2c;

  local_2c = local_248;
  do {
    do {
      while( true ) {
        do {
          FUN_80621c94(DAT_807ae270,0xffffffff);
          FUN_80604a5c(local_268,0x20);
          uVar7 = DAT_807ae52c;
          local_268[DAT_807ae52c >> 5] = local_268[DAT_807ae52c >> 5] | 1 << (DAT_807ae52c & 0x1f);
          for (iVar2 = FUN_800ef550(&DAT_807ae53c); iVar2 != 0;
              iVar2 = FUN_800ef568(&DAT_807ae53c,iVar2)) {
            if ((*(int *)(iVar2 + 0xc) != -1) &&
               (local_268[*(uint *)(iVar2 + 0xc) >> 5] =
                     local_268[*(uint *)(iVar2 + 0xc) >> 5] | 1 << (*(uint *)(iVar2 + 0xc) & 0x1f),
               (int)uVar7 < *(int *)(iVar2 + 0xc))) {
              uVar7 = *(uint *)(iVar2 + 0xc);
            }
          }
          FUN_80621a38(DAT_807ae270);
          iVar2 = FUN_805f9c28(uVar7 + 1,local_268,0,0,0);
        } while (iVar2 < 0);
        if ((local_268[DAT_807ae52c >> 5] & 1 << (DAT_807ae52c & 0x1f)) == 0) break;
        uVar3 = FUN_805e5490(&DAT_807ae600);
        FUN_805f546c(DAT_807ae52c,local_248,uVar3);
      }
      uVar6 = 0;
    } while ((int)uVar7 < 0);
    uVar4 = 0;
    do {
      if (((local_268[uVar4] & 1 << (uVar6 & 0x1f)) != 0) &&
         (iVar2 = FUN_803fb518(uVar6,local_2c,0x100,0), pcVar1 = local_2c, -1 < iVar2)) {
        if (iVar2 == 0) {
          FUN_80621c94(DAT_807ae270,0xffffffff);
          iVar2 = FUN_80277be4(uVar6);
          if (iVar2 != 0) {
            FUN_80270e38(*(undefined4 *)(iVar2 + 8),2,4,s_Tacacs_socket_closed_807ae608,0);
            FUN_80277c4c(iVar2);
          }
          goto LAB_8027733c;
        }
        if ((iVar2 < 0xc) ||
           (iVar2 != ((uint)(byte)local_2c[0xb] |
                     (uint)(byte)local_2c[10] << 8 |
                     (uint)(byte)local_2c[9] << 0x10 | (uint)(byte)local_2c[8] << 0x18) + 0xc)) {
          local_138[0] = 0x10;
          iVar2 = FUN_803fb6ec(uVar6,auStack_148,local_138);
          if (iVar2 == 0) {
            FUN_80408034(auStack_130,0xf0,*(undefined4 *)(_DAT_80969994 + 4),local_144 >> 0x18,
                         local_144 >> 0x10 & 0xff,local_144 >> 8 & 0xff,local_144 & 0xff);
            uVar3 = 0x3a1;
LAB_80277268:
            FUN_800cfcf0(uVar3,auStack_130);
          }
        }
        else if (local_248[0] == -0x40) {
          if (iVar2 < 0x101) {
            FUN_80621c94(DAT_807ae270,0xffffffff);
            iVar5 = FUN_80277b7c((uint)(byte)pcVar1[7] |
                                 (uint)(byte)pcVar1[6] << 8 |
                                 (uint)(byte)pcVar1[5] << 0x10 | (uint)(byte)pcVar1[4] << 0x18);
            if (iVar5 != 0) {
              if (*(int *)(iVar5 + 0x14) == (byte)pcVar1[2] - 1) {
                if ((pcVar1[3] != '\x01') && (iVar5 = FUN_80278700(iVar5), iVar5 != 0)) {
                  FUN_80277f58(pcVar1,iVar5);
                }
                FUN_80621a38(DAT_807ae270);
                iVar5 = FUN_800e8c6c(2,0);
                if (iVar5 != 0) {
                  *(undefined4 *)(iVar5 + 0x38) = 5;
                  FUN_800ecd04(iVar5,1);
                  uVar3 = FUN_800ecd24(iVar5,1,iVar2);
                  FUN_805e4eb0(uVar3,pcVar1,iVar2);
                  FUN_800f067c(DAT_807ae274,iVar5,0xffffffff);
                  goto LAB_802773e0;
                }
                break;
              }
              local_38[0] = 0x10;
              iVar2 = FUN_803fb6ec(uVar6,auStack_148,local_38);
              if (iVar2 == 0) {
                FUN_80408034(auStack_130,0xf0,*(undefined4 *)(_DAT_8096999c + 4),pcVar1[2],
                             *(int *)(iVar5 + 0x14) + 1,local_144 >> 0x18,local_144 >> 0x10 & 0xff,
                             local_144 >> 8 & 0xff,local_144 & 0xff);
                FUN_800cfcf0(0x3a3,auStack_130);
              }
            }
LAB_8027733c:
            FUN_80621a38(DAT_807ae270);
          }
          else {
            local_3c = 0x10;
            iVar2 = FUN_803fb6ec(uVar6,auStack_148,&local_3c);
            if (iVar2 == 0) {
              FUN_80408034(auStack_130,0xf0,*(undefined4 *)(_DAT_80969990 + 4),local_144 >> 0x18,
                           local_144 >> 0x10 & 0xff,local_144 >> 8 & 0xff,local_144 & 0xff);
              uVar3 = 0x3a0;
              goto LAB_80277268;
            }
          }
        }
        else {
          local_40 = 0x10;
          iVar2 = FUN_803fb6ec(uVar6,auStack_148,&local_40);
          if (iVar2 == 0) {
            FUN_80408034(auStack_130,0xf0,*(undefined4 *)(_DAT_80969998 + 4),local_248[0],
                         local_144 >> 0x18,local_144 >> 0x10 & 0xff,local_144 >> 8 & 0xff,
                         local_144 & 0xff);
            uVar3 = 0x3a2;
            goto LAB_80277268;
          }
        }
      }
LAB_802773e0:
      uVar6 = uVar6 + 1;
      uVar4 = uVar6 >> 5;
    } while ((int)uVar6 <= (int)uVar7);
  } while( true );
}


/* 0x80277424 */

void FUN_80277424(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char local_78 [88];
  char local_20 [8];

  local_20[0] = '\0';
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),local_20,0,0,0,0);
  if (iVar1 == 0) {
    FUN_80277c4c(param_1);
    return;
  }
  uVar7 = (uint)*(ushort *)(param_2 + 0xe);
  local_78[0] = '\0';
  if (uVar7 != 0) {
    uVar6 = 0x50;
    if (uVar7 < 0x51) {
      uVar6 = uVar7;
    }
    FUN_805e4eb0(local_78,param_2 + 0x12,uVar6);
    local_78[uVar6] = '\0';
  }
  switch(*(undefined1 *)(param_2 + 0xc)) {
  case 1:
    uVar4 = 2;
    if (local_20[0] == '\x01') {
      uVar4 = 1;
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 4;
    pcVar5 = local_78;
    goto LAB_8027753c;
  case 2:
    pcVar5 = s_Invalid_password_807ae620;
    if (uVar7 != 0) {
      pcVar5 = local_78;
    }
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 5;
    uVar4 = 4;
LAB_8027753c:
    FUN_80270e38(uVar2,uVar3,uVar4,pcVar5,0);
    iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    FUN_80277c4c(param_1);
    break;
  case 3:
  case 4:
  case 5:
    FUN_80277d08(param_1,param_2,local_78);
    break;
  default:
    FUN_80277aa0(param_1,s_Invalid_server_response_807ae634,2);
    break;
  case 7:
    FUN_80277ca0(param_1,local_78);
  }
  return;
}


/* 0x802775d4 */

void FUN_802775d4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte bVar6;
  uint uVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_e8 [88];
  undefined1 auStack_90 [88];
  undefined1 auStack_38 [16];

  bVar6 = 0;
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),0,0,0,0,0);
  if (iVar1 == 0) {
    FUN_80277c4c(param_1);
  }
  else {
    iVar9 = param_2 + 0x12;
    uVar10 = (uint)*(ushort *)(param_2 + 0xe);
    uVar7 = (uint)*(ushort *)(param_2 + 0x10);
    iVar1 = iVar9;
    if (*(char *)(param_2 + 0xd) != '\0') {
      iVar1 = param_2 + 0x13;
      while (bVar6 = bVar6 + 1, bVar6 < *(byte *)(param_2 + 0xd)) {
        iVar1 = iVar1 + 1;
      }
    }
    local_e8[0] = 0;
    if (uVar10 != 0) {
      uVar5 = 0x50;
      if (uVar10 < 0x51) {
        uVar5 = uVar10;
      }
      FUN_805e4eb0(local_e8,iVar1,uVar5);
      local_e8[uVar5] = 0;
    }
    if (uVar7 != 0) {
      uVar5 = 0x50;
      if (uVar7 < 0x51) {
        uVar5 = uVar7;
      }
      FUN_805e5050(auStack_90,0,0x51);
      FUN_805e4eb0(auStack_90,uVar10 + iVar1,uVar5);
      auStack_90[uVar5] = 0;
    }
    iVar1 = uVar7 + uVar10 + iVar1;
    switch(*(undefined1 *)(param_2 + 0xc)) {
    case 1:
      iVar8 = -1;
      bVar6 = 0;
      if (*(char *)(param_2 + 0xd) != '\0') {
        do {
          uVar2 = FUN_805e5490(s_priv_lvl_807ae64c);
          iVar3 = FUN_805e4e60(iVar1,s_priv_lvl_807ae658,uVar2);
          if ((iVar3 == 0) &&
             ((iVar3 = FUN_805e5490(s_priv_lvl_807ae664), *(char *)(iVar1 + iVar3) == '=' ||
              (iVar3 = FUN_805e5490(s_priv_lvl_807ae670), *(char *)(iVar1 + iVar3) == '*')))) {
            iVar3 = FUN_805e5490(s_priv_lvl_807ae67c);
            uVar7 = ((uint)*(byte *)(iVar9 + (uint)bVar6) - iVar3) - 1;
            if (uVar7 != 0 && uVar7 < 0xb) {
              FUN_805e5050(auStack_38,0,0xb);
              iVar9 = FUN_805e5490(s_priv_lvl_807ae688);
              FUN_805e4eb0(auStack_38,iVar1 + iVar9 + 1,uVar7);
              iVar8 = FUN_805e34d0(auStack_38);
            }
            break;
          }
          uVar7 = (uint)bVar6;
          bVar6 = bVar6 + 1;
          iVar1 = (uint)*(byte *)(iVar9 + uVar7) + iVar1;
        } while (bVar6 < *(byte *)(param_2 + 0xd));
      }
      uVar2 = 2;
      if (iVar8 == 0xf) {
        uVar2 = 1;
      }
      FUN_80270e38(*(undefined4 *)(param_1 + 8),8,uVar2,local_e8,0);
      break;
    default:
      FUN_80277aa0(param_1,s_Invalid_server_response_807ae698,6);
      return;
    case 0x10:
      puVar4 = (undefined1 *)0x807ae694;
      if (uVar7 != 0) {
        puVar4 = auStack_90;
      }
      FUN_80270e38(*(undefined4 *)(param_1 + 8),6,4,puVar4,0);
      iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    }
    iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    FUN_80277c4c(param_1);
  }
  return;
}


/* 0x80277940 */

void FUN_80277940(int param_1)

{
  int iVar1;

  FUN_80278128(param_1,&DAT_807ae6b0,1);
  iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  FUN_80277c4c(param_1);
  return;
}


/* 0x8027799c */

undefined4 * FUN_8027799c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_800edcbc(s_tacacs_request_c_807ae6b4,0x69,0x102,PTR_s_internal_error_8072c904);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  puVar1[3] = 0xffffffff;
  puVar1[4] = param_1;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = DAT_807ae524;
  DAT_807ae538 = DAT_807ae538 + 1;
  FUN_800ef498(&DAT_807ae53c,puVar1);
  return puVar1;
}


/* 0x80277a54 */

void FUN_80277a54(int param_1)

{
  if (*(int *)(param_1 + 0xc) != -1) {
    FUN_805f53c4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  return;
}


/* 0x80277aa0 */

void FUN_80277aa0(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  FUN_80270e38(*(undefined4 *)(param_1 + 8),param_3,4,param_2,0);
  FUN_80277c4c(param_1);
  return;
}


/* 0x80277b14 */

int FUN_80277b14(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_807ae53c);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 8) != param_1))) {
    iVar1 = FUN_800ef568(&DAT_807ae53c);
  }
  return iVar1;
}


/* 0x80277b7c */

int FUN_80277b7c(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_807ae53c);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 0x10) != param_1))) {
    iVar1 = FUN_800ef568(&DAT_807ae53c);
  }
  return iVar1;
}


/* 0x80277be4 */

int FUN_80277be4(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_807ae53c);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_1))) {
    iVar1 = FUN_800ef568(&DAT_807ae53c);
  }
  return iVar1;
}


/* 0x80277c4c */

void FUN_80277c4c(undefined4 param_1)

{
  FUN_80277a54();
  DAT_807ae538 = DAT_807ae538 + -1;
  FUN_800ef598(&DAT_807ae53c,param_1);
  FUN_805f84f8(param_1);
  return;
}


/* 0x80277ca0 */

void FUN_80277ca0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  FUN_80270e38(*(undefined4 *)(param_1 + 8),2,4,param_2,0);
  FUN_80277c4c(param_1);
  return;
}


/* 0x80277d08 */

void FUN_80277d08(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),0,0,0,0,0);
  if (iVar1 == 0) {
    FUN_80277c4c(param_1);
    return;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  if (*(char *)(param_2 + 0xc) == '\x04') {
    uVar4 = *(undefined1 *)(param_2 + 0xd);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 1;
  }
  else if (*(char *)(param_2 + 0xc) == '\x05') {
    uVar4 = *(undefined1 *)(param_2 + 0xd);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 2;
  }
  else {
    if (*(char *)(param_2 + 0xc) != '\x03') goto LAB_80277df8;
    uVar4 = *(undefined1 *)(param_2 + 0xd);
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = 7;
  }
  FUN_802705dc(uVar2,param_3,0,uVar3,uVar4);
LAB_80277df8:
  *(undefined4 *)(param_1 + 0x20) = 0x3c;
  *(undefined4 *)(param_1 + 0x1c) = 2;
  return;
}


/* 0x80277e20 */

void FUN_80277e20(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 int param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 local_res0 [4];
  undefined1 auStack_88 [88];
  undefined1 local_30 [16];
  undefined1 local_20;
  undefined1 local_1f [7];

  local_res0[0] = param_1;
  local_20 = param_3;
  local_1f[0] = param_4;
  iVar2 = FUN_805e5490(param_2);
  iVar7 = iVar2 + 6;
  if (param_5 != 0) {
    iVar7 = iVar2 + 0x16;
  }
  iVar2 = FUN_805f84d4(iVar7);
  FUN_805e4eb0(iVar2,local_res0,4);
  uVar3 = FUN_805e5490(param_2);
  FUN_805e4eb0(iVar2 + 4,param_2,uVar3);
  iVar4 = FUN_805e5490(param_2);
  iVar4 = iVar2 + 4 + iVar4;
  FUN_805e4eb0(iVar4,&local_20,1);
  FUN_805e4eb0(iVar4 + 1,local_1f,1);
  if (param_5 != 0) {
    FUN_805e4eb0(iVar4 + 2,param_5,0x10);
  }
  FUN_805e7170(auStack_88);
  FUN_805e71ac(auStack_88,iVar2,iVar7);
  FUN_805e736c(auStack_88);
  puVar5 = local_30;
  puVar6 = param_6 + 0x10;
  do {
    uVar1 = *puVar5;
    puVar5 = puVar5 + 1;
    *param_6 = uVar1;
    param_6 = param_6 + 1;
  } while ((int)param_6 < (int)puVar6);
  FUN_805f84f8(iVar2);
  return;
}


/* 0x80277f58 */

void FUN_80277f58(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  byte local_48 [16];
  undefined1 auStack_38 [24];

  uVar5 = 0;
  uVar6 = (uint)(byte)param_1[0xb] |
          (uint)(byte)param_1[10] << 8 |
          (uint)(byte)param_1[9] << 0x10 | (uint)(byte)param_1[8] << 0x18;
  if (0 < (int)uVar6) {
    puVar4 = (undefined1 *)0x0;
    do {
      FUN_80277e20((uint)(byte)param_1[7] |
                   (uint)(byte)param_1[6] << 8 |
                   (uint)(byte)param_1[5] << 0x10 | (uint)(byte)param_1[4] << 0x18,param_2,*param_1,
                   param_1[2],puVar4,local_48);
      FUN_805e4eb0(auStack_38,local_48,0x10);
      uVar3 = 0;
      uVar2 = 0;
      while( true ) {
        iVar1 = (uVar5 & 0xffff) + uVar2;
        if ((int)uVar6 <= iVar1) {
          return;
        }
        uVar3 = uVar3 + 1;
        param_1[iVar1 + 0xc] = param_1[iVar1 + 0xc] ^ local_48[uVar2];
        if (0xf < uVar3) break;
        uVar2 = (uint)uVar3;
      }
      uVar5 = uVar5 + 0x10;
      puVar4 = auStack_38;
    } while ((int)(uVar5 & 0xffff) < (int)uVar6);
  }
  return;
}


/* 0x8027809c */

void FUN_8027809c(int param_1,int param_2)

{
  int iVar1;

  FUN_803fb3f8(*(undefined4 *)(param_1 + 0xc),param_2,
               ((uint)*(byte *)(param_2 + 0xb) |
               (uint)*(byte *)(param_2 + 10) << 8 |
               (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18) + 0xc,0)
  ;
  iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = DAT_807ae524;
  return;
}


/* 0x80278128 */

undefined4 FUN_80278128(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;

  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),0,0,0,0,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar3 = FUN_805e5490(param_2);
    uVar3 = uVar3 & 0xffff;
    puVar4 = (undefined1 *)FUN_805f84d4(uVar3 + 0x11);
    if (puVar4 == (undefined1 *)0x0) {
      uVar2 = 0;
    }
    else {
      *puVar4 = 0xc0;
      puVar4[1] = 1;
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      puVar4[2] = (char)*(undefined4 *)(param_1 + 0x14);
      puVar4[3] = 1;
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      puVar4[4] = (char)((uint)uVar2 >> 0x18);
      puVar4[5] = (char)((uint)uVar2 >> 0x10);
      puVar4[6] = (char)((uint)uVar2 >> 8);
      puVar4[7] = (char)uVar2;
      puVar4[8] = 0;
      iVar1 = uVar3 + 5;
      puVar4[9] = (char)((uint)iVar1 >> 0x10);
      puVar4[10] = (char)((uint)iVar1 >> 8);
      puVar4[0xb] = (char)iVar1;
      puVar4[0xc] = (char)(uVar3 >> 8);
      puVar4[0xd] = (char)uVar3;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x10] = param_3 != 0;
      FUN_805e4eb0(puVar4 + 0x11,param_2,uVar3);
      iVar1 = FUN_80278700(param_1);
      if (iVar1 != 0) {
        puVar4[3] = 0;
        FUN_80277f58(puVar4,iVar1);
      }
      uVar2 = FUN_8027809c(param_1,puVar4);
      FUN_805f84f8(puVar4);
    }
  }
  return uVar2;
}


/* 0x802782c4 */

undefined4 FUN_802782c4(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char local_18 [8];

  local_18[0] = '\0';
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),local_18,0,0,0,0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    puVar2 = (undefined1 *)FUN_805f84d4(0x14);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0xc0;
      puVar2[1] = 1;
      puVar2[2] = (char)*(undefined4 *)(param_1 + 0x14);
      puVar2[3] = 1;
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      puVar2[4] = (char)((uint)uVar3 >> 0x18);
      puVar2[5] = (char)((uint)uVar3 >> 0x10);
      puVar2[6] = (char)((uint)uVar3 >> 8);
      puVar2[7] = (char)uVar3;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 8;
      puVar2[0xc] = 1;
      puVar2[0xd] = -(local_18[0] == '\x01') & 0xfU | 1;
      puVar2[0xe] = 1;
      uVar4 = 1;
      if (local_18[0] == '\x01') {
        uVar4 = 2;
      }
      puVar2[0xf] = uVar4;
      puVar2[0x10] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 0;
      iVar1 = FUN_80278700(param_1);
      if (iVar1 != 0) {
        puVar2[3] = 0;
        FUN_80277f58(puVar2,iVar1);
      }
      uVar3 = FUN_8027809c(param_1,puVar2);
      FUN_805f84f8(puVar2);
      return uVar3;
    }
  }
  return 0;
}


/* 0x80278434 */

undefined4 FUN_80278434(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 *puVar2;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 local_38 [12];
  undefined4 local_2c;

  local_38[0] = 0;
  local_2c = param_2;
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 8),local_38,0,0,0,0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    bVar3 = FUN_805e5490(local_2c);
    bVar4 = FUN_805e5490(s_service_shell_807ae6d0);
    bVar5 = FUN_805e5490(&DAT_807ae6e0);
    uVar8 = (uint)bVar4;
    iVar1 = bVar3 + 0x16 + uVar8 + (uint)bVar5;
    puVar2 = (undefined1 *)FUN_805f84d4(iVar1);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0xc0;
      puVar2[1] = 2;
      puVar2[2] = (char)*(undefined4 *)(param_1 + 0x14);
      puVar2[3] = 1;
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      puVar2[4] = (char)((uint)uVar6 >> 0x18);
      puVar2[5] = (char)((uint)uVar6 >> 0x10);
      puVar2[6] = (char)((uint)uVar6 >> 8);
      puVar2[7] = (char)uVar6;
      iVar1 = iVar1 + -0xc;
      puVar2[8] = (char)((uint)iVar1 >> 0x18);
      puVar2[9] = (char)((uint)iVar1 >> 0x10);
      puVar7 = puVar2 + 0x16;
      puVar2[10] = (char)((uint)iVar1 >> 8);
      puVar2[0xb] = (char)iVar1;
      puVar2[0xc] = 6;
      puVar2[0xd] = 1;
      puVar2[0xe] = 1;
      puVar2[0xf] = 1;
      puVar2[0x10] = bVar3;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x13] = 2;
      puVar2[0x14] = bVar4;
      puVar2[0x15] = bVar5;
      FUN_805e4eb0(puVar7,local_2c);
      FUN_805e4eb0(puVar7 + bVar3,s_service_shell_807ae6d0,uVar8);
      FUN_805e4eb0(puVar7 + bVar3 + uVar8,&DAT_807ae6e0,(uint)bVar5);
      iVar1 = FUN_80278700(param_1);
      if (iVar1 != 0) {
        puVar2[3] = 0;
        FUN_80277f58(puVar2,iVar1);
      }
      uVar6 = FUN_8027809c(param_1,puVar2);
      FUN_805f84f8(puVar2);
      return uVar6;
    }
  }
  return 0;
}


/* 0x80278654 */

undefined4 * FUN_80278654(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  FUN_80621c94(DAT_807ae270,0xffffffff);
  iVar2 = 1;
  puVar3 = &DAT_807ae374;
  iVar1 = 0x90;
  while ((*(int *)(&DAT_807ae2e4 + iVar1) == 0 || (*(int *)(&DAT_807ae2ec + iVar1) != param_1))) {
    puVar3 = puVar3 + 0x24;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x90;
    puVar4 = (undefined4 *)&DAT_807ae2e4;
    if (3 < iVar2) {
LAB_802786d0:
      FUN_80621a38(DAT_807ae270);
      return puVar4;
    }
  }
  puVar4 = puVar3;
  goto LAB_802786d0;
}


/* 0x80278700 */

undefined * FUN_80278700(int param_1)

{
  int iVar1;
  undefined *puVar2;

  FUN_80621c94(DAT_807ae270,0xffffffff);
  iVar1 = FUN_80278654(*(undefined4 *)(param_1 + 0x18));
  puVar2 = (undefined *)0x0;
  if (*(int *)(iVar1 + 0x24) == 0) {
    if (DAT_807ae278 != 0) {
      puVar2 = &DAT_807ae27c;
    }
  }
  else {
    puVar2 = (undefined *)(iVar1 + 0x28);
  }
  FUN_80621a38(DAT_807ae270);
  return puVar2;
}


/* 0x80278790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80278790(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80604a5c(0x8093bd30,0x14);
  iVar1 = FUN_80135840(s_RADIUS_80746f0c,s_RADIUS_SERVER_DEAD_TIME__s_80746f2c,&DAT_807ae6f8,
                       0x8093bd30);
  if (iVar1 != 0) {
    DAT_8093bd40 = DAT_8093bd40 | 1;
  }
  iVar1 = FUN_80135840(s_RADIUS_80746f0c,s_RADIUS_SERVER_TIMEOUT__s_80746f48,&DAT_807ae6fc,
                       0x8093bd34);
  if (iVar1 != 0) {
    DAT_8093bd40 = DAT_8093bd40 | 2;
  }
  iVar1 = FUN_80135840(s_RADIUS_80746f0c,s_RADIUS_SERVER_RTX_ATTEMPT__s_80746f64,&DAT_807ae700,
                       0x8093bd38);
  if (iVar1 != 0) {
    DAT_8093bd40 = DAT_8093bd40 | 4;
  }
  iVar1 = FUN_801361a0(s_RADIUS_80746f0c,s_RADIUS_ENCRYPT_KEY___s__80746f14,&DAT_807ae704);
  if (iVar1 != 0) {
    uVar2 = FUN_805e5490(iVar1);
    FUN_805e5570(DAT_807ae6f0,iVar1,uVar2);
    DAT_807ae6f4 = FUN_805e5490(iVar1);
    _DAT_8093bd3c = &DAT_807ae6f0;
    DAT_8093bd40 = DAT_8093bd40 | 8;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093bd40)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093bd30;
}


/* 0x80278918 */

undefined4 FUN_80278918(void)

{
  return 0;
}


/* 0x80278920 */

undefined4 FUN_80278920(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80278930 */

undefined4 FUN_80278930(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [40];

  if (((*(byte *)(param_1 + 4) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_RADIUS_80746f0c,s_RADIUS_SERVER_DEAD_TIME__s_80746f2c,&DAT_807ae708,
                           *param_1), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_RADIUS_80746f0c,s_RADIUS_SERVER_TIMEOUT__s_80746f48,&DAT_807ae70c,
                           param_1[1]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 4) & 4) != 0) &&
     (iVar1 = FUN_801362e8(s_RADIUS_80746f0c,s_RADIUS_SERVER_RTX_ATTEMPT__s_80746f64,&DAT_807ae710,
                           param_1[2]), iVar1 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    FUN_805e4eb0(auStack_30,*(undefined4 *)param_1[3],((undefined4 *)param_1[3])[1]);
    auStack_30[*(int *)(param_1[3] + 4)] = 0;
    iVar1 = FUN_80136c58(s_RADIUS_80746f0c,s_RADIUS_ENCRYPT_KEY___s__80746f14,&DAT_807ae714);
    if (iVar1 == 0) {
      return 5;
    }
  }
  uVar2 = FUN_8027b840(param_1);
  return uVar2;
}


/* 0x80278a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80278a70(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  do {
    FUN_80604a5c(&DAT_8093bd68,0x20);
    FUN_805f2cf0(auStack_38,&DAT_807ae720,param_5);
    iVar1 = FUN_80135704(s_RADIUS_SERVER_80746fb4,auStack_38);
    if ((iVar1 == 0) &&
       ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_RADIUS_SERVER_80746fb4,auStack_38), iVar1 == 0))
       )) {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_38,&DAT_807ae724,&param_5);
    DAT_8093bd84 = DAT_8093bd84 | 1;
    _DAT_8093bd68 = param_5;
    iVar1 = FUN_801361a0(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_ADDR__s_80746fc4,auStack_38);
    if (iVar1 != 0) {
      FUN_805f3c44(iVar1,s__lu__lu__lu__lu_807ae728,&local_28,&local_24,&local_20,&local_1c);
      _DAT_8093bd6c = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
      DAT_8093bd84 = DAT_8093bd84 | 2;
    }
    iVar1 = FUN_80135840(s_RADIUS_SERVER_80746fb4,s_RADIUS_AUTH_PORT_NUM__s_80746f84,auStack_38,
                         0x8093bd74);
    if (iVar1 != 0) {
      DAT_8093bd84 = DAT_8093bd84 | 8;
    }
    iVar1 = FUN_80135840(s_RADIUS_SERVER_80746fb4,s_RADIUS_ACCT_PORT_NUM__s_80746f9c,auStack_38,
                         0x8093bd78);
    if (iVar1 != 0) {
      DAT_8093bd84 = DAT_8093bd84 | 0x10;
    }
    _DAT_8093bd70 = &DAT_807ae718;
    iVar1 = FUN_801361a0(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_KEY___s__80746fdc,auStack_38);
    if (iVar1 == 0) {
      DAT_807ae71c = 0;
    }
    else {
      FUN_805e5570(DAT_807ae718,iVar1,0x20);
      DAT_807ae71c = FUN_805e5490(iVar1);
      DAT_8093bd84 = DAT_8093bd84 | 4;
    }
    iVar1 = FUN_80135840(s_RADIUS_SERVER_80746fb4,s_ROW_STATUS__s_807470f0,auStack_38,0x8093bd7c);
    if (iVar1 == 0) {
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    else {
      DAT_8093bd84 = DAT_8093bd84 | 0x20;
      if (param_3 == -1) {
LAB_80278ce0:
        return &DAT_8093bd68;
      }
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8093bd84)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) goto LAB_80278ce0;
      if (param_4 != 0xa1) {
        return (undefined1 *)0x0;
      }
    }
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x80278d30 */

undefined4 FUN_80278d30(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0xb;
  if ((((**(int **)(param_3 + 0x1c) < 4) && (uVar1 = 0xb, 0 < **(int **)(param_3 + 0x1c))) &&
      ((*(char *)(param_1 + 10) != '\x05' ||
       ((uVar1 = 10, 0 < *(int *)(param_2 + 4) && (uVar1 = 10, *(int *)(param_2 + 4) < 7)))))) &&
     (uVar1 = 0, *(char *)(param_1 + 10) == '\x01')) {
    uVar1 = FUN_800b63c4(*(undefined4 *)(param_2 + 4));
    iVar2 = FUN_8021f684(uVar1);
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 10;
    }
  }
  return uVar1;
}


/* 0x80278dc4 */

int FUN_80278dc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_4 + 0x1c);
  iVar4 = 0;
  if (*(int *)(iVar3 + 0x14) == 6) {
    *(undefined2 *)(param_4 + 0x14) = 2;
    iVar4 = 0;
  }
  else if (*(int *)(iVar3 + 0x14) == 0) {
    *(undefined2 *)(param_4 + 0x14) = 1;
    iVar4 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0x14) == 4) {
      *(undefined4 *)(iVar3 + 0x14) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar3 + 0x14) == 1) || (*(int *)(iVar3 + 0x14) == 2)) {
      iVar2 = FUN_8027b9d4(iVar3);
      bVar1 = iVar2 != 0;
    }
    else if ((*(int *)(iVar3 + 0x14) == 5) || (*(int *)(iVar3 + 0x14) == 3)) {
      iVar2 = FUN_8027b9d4(iVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar3 + 0x14) = 3;
      }
      else {
        *(undefined4 *)(iVar3 + 0x14) = 2;
      }
    }
    if ((bVar1) && (iVar4 = FUN_8027b9e0(param_1,param_3,iVar3), (bool)(bVar1 & iVar4 == 0))) {
      *(undefined2 *)(param_4 + 0x14) = 3;
    }
    else {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0xc;
    }
  }
  return iVar4;
}


/* 0x80278f2c */

undefined4 FUN_80278f2c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0x714;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 8;
  *(undefined4 *)(iVar1 + 0x10) = 0x715;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 0x10;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
  return 0;
}


/* 0x80278f78 */

undefined4 FUN_80278f78(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [40];

  FUN_805f2cf0(auStack_58,&DAT_807ae738,*param_1);
  if ((*(byte *)(param_1 + 7) & 0x20) != 0) {
    if (param_1[5] == 6) {
      FUN_801362e8(s_RADIUS_SERVER_80746fb4,s_ROW_STATUS__s_807470f0,auStack_58,6);
      FUN_8027b960(param_1,2);
      return 0;
    }
    FUN_801362e8(s_RADIUS_SERVER_80746fb4,s_ROW_STATUS__s_807470f0,auStack_58,5);
  }
  iVar1 = FUN_801362e8(s_RADIUS_SERVER_80746fb4,s_ROW_STATUS__s_807470f0,auStack_58,param_1[5]);
  uVar2 = 5;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 7) & 2) != 0) {
      uVar3 = param_1[1];
      FUN_805f2cf0(auStack_48,s__ld__ld__ld__ld_807ae73c,uVar3 >> 0x18,uVar3 >> 0x10 & 0xff,
                   uVar3 >> 8 & 0xff,uVar3 & 0xff);
      iVar1 = FUN_80136c58(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_ADDR__s_80746fc4,auStack_58,
                           auStack_48);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (((*(byte *)(param_1 + 7) & 8) != 0) &&
       (iVar1 = FUN_801362e8(s_RADIUS_SERVER_80746fb4,s_RADIUS_AUTH_PORT_NUM__s_80746f84,auStack_58,
                             param_1[3]), iVar1 == 0)) {
      return 5;
    }
    if (((*(byte *)(param_1 + 7) & 0x10) != 0) &&
       (iVar1 = FUN_801362e8(s_RADIUS_SERVER_80746fb4,s_RADIUS_ACCT_PORT_NUM__s_80746f9c,auStack_58,
                             param_1[4]), iVar1 == 0)) {
      return 5;
    }
    if ((*(byte *)(param_1 + 7) & 4) != 0) {
      FUN_805e4eb0(auStack_38,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      auStack_38[*(int *)(param_1[2] + 4)] = 0;
      iVar1 = FUN_80136c58(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_KEY___s__80746fdc,auStack_58);
      if (iVar1 == 0) {
        return 5;
      }
    }
    if (param_1[5] == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_8027b960(param_1,uVar2);
  }
  return uVar2;
}


/* 0x802791a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802791a0(void)

{
  _DAT_8093bdac = &DAT_807ae74c;
  FUN_8027bd30(0x8093bda8);
  return 0x8093bda8;
}


/* 0x802791e4 */

undefined4 FUN_802791e4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_4 == 0xa1 && param_5 < 1) {
    param_5 = 1;
  }
  while( true ) {
    if ((2 < param_5 - 1U) || (iVar1 = FUN_8027bb40(param_5,0x8093bdd8,param_4), iVar1 == 0)) {
      return 0;
    }
    if (param_3 == -1) {
      return 0x8093bdd8;
    }
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar1 >> 3) + -0x7f6c41ec) >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
        1U) != 0) break;
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = param_5 + 1;
  }
  return 0x8093bdd8;
}


/* 0x802792c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802792c0(void)

{
  _DAT_8093be1c = &DAT_807ae754;
  FUN_8027bf34(0x8093be18);
  return 0x8093be18;
}


/* 0x80279304 */

undefined4 FUN_80279304(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_4 == 0xa1 && param_5 < 1) {
    param_5 = 1;
  }
  while( true ) {
    if ((2 < param_5 - 1U) || (iVar1 = FUN_8027bde4(param_5,0x8093be48,param_4), iVar1 == 0)) {
      return 0;
    }
    if (param_3 == -1) {
      return 0x8093be48;
    }
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)*(byte *)((iVar1 >> 3) + -0x7f6c4184) >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
        1U) != 0) break;
    if (param_4 != 0xa1) {
      return 0;
    }
    param_5 = param_5 + 1;
  }
  return 0x8093be48;
}


/* 0x802793e0 */

void FUN_802793e0(void)

{
  int iVar1;

  iVar1 = FUN_80278790(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_8027b840(iVar1);
  }
  return;
}


/* 0x80279418 */

undefined4 FUN_80279418(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803fb0cc(2,2,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    DAT_807ae92c = iVar1;
  }
  return uVar2;
}


/* 0x80279454 */

undefined4 FUN_80279454(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803fb0cc(2,2,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    DAT_807ae938 = iVar1;
  }
  return uVar2;
}


/* 0x80279490 */

void FUN_80279490(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    iVar1 = FUN_80278a70(0xffffffff,0,0xffffffff,0xa0,iVar2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) == 1)) {
      FUN_8027b960(iVar1,3);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}


/* 0x80279508 */

void FUN_80279508(void)

{
  undefined4 uVar1;
  int iVar2;

  DAT_807ae924 = FUN_80611ff8(9);
  if (DAT_807ae924 == 0) {
    FUN_800edcbc(s_radius_init_c_807aebdc,0xeb,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(DAT_807ae924,s_Radius_Block_807aebec,0);
  FUN_80621c94(DAT_807ae924,0xffffffff);
  FUN_800ef0e0(&DAT_807aebd0);
  FUN_800d0920(&DAT_806a4da0);
  uVar1 = FUN_800f2fb0(0x93);
  FUN_800efb20(s_RadiusCtrl_807aebfc,FUN_80279868,uVar1);
  DAT_807ae928 = FUN_800effe8(s_RadiusCtrl_807aec08);
  if (DAT_807ae928 == 0) {
    FUN_800edcbc(s_radius_init_c_807aec14,0x100,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_807ae934 = FUN_800effe8(s_AcctCtrl_807aec24);
  if (DAT_807ae934 == 0) {
    FUN_800edcbc(s_radius_init_c_807aec30,0x108,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_80279418();
  if (iVar2 != 0) {
    FUN_800edcbc(s_radius_init_c_807aec40,0x10f,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_80279454();
  if (iVar2 != 0) {
    FUN_800edcbc(s_radius_init_c_807aec50,0x112,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_802793e0();
  FUN_80279490();
  iVar2 = FUN_80612d20(s_tRadiusR_807aec60,99,0,0x1000,FUN_8027a5ec,0,0,0,0,0,0,0,0,0,0);
  if (iVar2 == -1) {
    FUN_800edcbc(s_radius_init_c_807aec6c,0x134,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_807aebc8 = FUN_800f2304();
  if (DAT_807aebc8 == 0) {
    FUN_800edcbc(s_radius_init_c_807aec7c,0x13b,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_80621a38(DAT_807ae924);
  return;
}


/* 0x80279730 */

void FUN_80279730(void)

{
  if (DAT_807aebc4 == 0) {
    DAT_807aebc4 = 1;
    FUN_800f24ec(DAT_807aebc8,1,DAT_807ae928,0x34000b);
  }
  return;
}


/* 0x80279778 */

void FUN_80279778(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = FUN_800ef550(&DAT_807aebd0);
joined_r0x80279798:
  do {
    while( true ) {
      iVar2 = iVar3;
      if (iVar2 == 0) {
        return;
      }
      iVar3 = FUN_800ef568(&DAT_807aebd0,iVar2);
      *(char *)(iVar2 + 0x14) = *(char *)(iVar2 + 0x14) + -1;
      bVar1 = *(byte *)(iVar2 + 0x17);
      if (bVar1 == 0) break;
      if (bVar1 < 3) goto LAB_80279804;
      if (bVar1 != 4) break;
      if (*(char *)(iVar2 + 0x14) == '\0') {
        FUN_8027c768(iVar2);
      }
    }
  } while (*(char *)(iVar2 + 0x14) != '\0');
  goto LAB_80279840;
LAB_80279804:
  if (*(char *)(iVar2 + 0x14) == '\0') {
    FUN_80270e38(*(undefined4 *)(iVar2 + 0xc),4,4,s_User_timeout_expired__807aec90,0);
LAB_80279840:
    FUN_8027ac60(iVar2);
  }
  goto joined_r0x80279798;
}


/* 0x80279868 */

undefined4 FUN_80279868(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar6 = *(undefined4 *)(param_1 + 0x38);
  FUN_80621c94(DAT_807ae924,0xffffffff);
  switch(uVar6) {
  case 0x340001:
  case 0x340002:
  case 0x340003:
  case 0x34000c:
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    FUN_8027b1f0(*puVar1,uVar6);
    break;
  case 0x340004:
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    iVar3 = FUN_8027ad5c(*puVar1);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x17) == '\x04') {
        iVar3 = *(int *)(iVar3 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9c4 + iVar3) = *(int *)(&DAT_807ae9c4 + iVar3) + -1;
      }
      FUN_8027ac60();
    }
    break;
  case 0x340005:
  case 0x340006:
  case 0x340007:
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    uVar4 = *puVar1;
    uVar2 = FUN_800ece90(param_1,2);
    FUN_8027b398(uVar4,uVar6,uVar2);
    break;
  case 0x340008:
  case 0x340009:
  case 0x34000a:
    puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
    uVar5 = *puVar1;
    puVar1 = (undefined4 *)FUN_800ece90(param_1,2);
    uVar4 = *puVar1;
    uVar2 = FUN_800ece90(param_1,3);
    FUN_8027b65c(uVar5,uVar6,uVar4,uVar2);
    break;
  case 0x34000b:
    FUN_80279778(param_1);
    iVar3 = FUN_8027c70c();
    if ((iVar3 == 0) && (DAT_807aebcc == 0)) {
      DAT_807aebc4 = 0;
      param_1 = 0;
    }
    else {
      FUN_800f24ec(DAT_807aebc8,DAT_807aebc4,DAT_807ae928,0x34000b);
      param_1 = 0;
    }
  }
  if (param_1 != 0) {
    FUN_800e8ac4(param_1);
  }
  FUN_80621a38(DAT_807ae924);
  return 0;
}


/* 0x80279a80 */

void FUN_80279a80(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  byte local_328 [8];
  undefined1 auStack_320 [488];
  uint local_138 [74];

  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),local_328,0,0,0,0);
  if (iVar1 != 0) {
    if ((*(char *)(param_1 + 8) == '\x04') || (*(char *)(param_1 + 8) == '\x05')) {
      FUN_8027dcdc(param_2,auStack_320);
      iVar1 = FUN_80270e38(*(undefined4 *)(param_1 + 0xc),4,2,auStack_320,0x1e4);
      if (iVar1 == 0) {
        FUN_8027dc80(auStack_320);
      }
    }
    else {
      pcVar6 = (char *)0x0;
      if (*(char *)(param_1 + 8) == '\x03') {
        iVar1 = FUN_8027e398(param_2,local_138);
        if (iVar1 == 0) {
          cVar3 = FUN_802716d8();
          uVar5 = 2;
          if (cVar3 == '\0') {
            local_138[0] = (uint)local_328[0];
            uVar2 = 1;
          }
          else {
            uVar2 = 6;
          }
          if (local_138[0] == uVar2) {
            uVar5 = 1;
          }
          uVar7 = 0x128;
          uVar4 = *(undefined4 *)(param_1 + 0xc);
          pcVar6 = (char *)local_138;
        }
        else {
          if (iVar1 == 1) {
            pcVar6 = s_Access_denied__no_user_s_privile_807aecfc;
          }
          else if (iVar1 == 2) {
            pcVar6 = s_Access_denied__no_user_s_authori_807aecb0;
          }
          uVar7 = 0;
          uVar4 = *(undefined4 *)(param_1 + 0xc);
          uVar5 = 4;
        }
        FUN_80270e38(uVar4,4,uVar5,pcVar6,uVar7);
      }
    }
  }
  return;
}


/* 0x80279bf0 */

void FUN_80279bf0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [488];

  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),auStack_200,0,0,0,0);
  if (iVar1 != 0) {
    if ((*(char *)(param_1 + 8) == '\x04') || (*(char *)(param_1 + 8) == '\x05')) {
      FUN_8027dcdc(param_2,auStack_1f8);
      iVar1 = FUN_80270e38(*(undefined4 *)(param_1 + 0xc),4,4,auStack_1f8,0x1e4);
      if (iVar1 == 0) {
        FUN_8027dc80(auStack_1f8);
      }
    }
    else if (*(char *)(param_1 + 8) == '\x03') {
      FUN_80270e38(*(undefined4 *)(param_1 + 0xc),5,4,s_User_authentication_failure__807aed44,0);
    }
  }
  return;
}


/* 0x80279cd0 */

void FUN_80279cd0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [488];

  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),auStack_200,0,0,0,0);
  if ((iVar1 != 0) && ((*(char *)(param_1 + 8) == '\x04' || (*(char *)(param_1 + 8) == '\x05')))) {
    FUN_8027dcdc(param_2,auStack_1f8);
    puVar2 = (undefined1 *)FUN_8027d98c(param_2 + 0x14,0x18,*(ushort *)(param_2 + 2) - 0x14);
    if (puVar2 != (undefined1 *)0x0) {
      uVar3 = FUN_8027d6dc(0,*puVar2,puVar2 + 2,(byte)puVar2[1] - 2);
      *(undefined4 *)(param_1 + 0x20) = uVar3;
    }
    *(undefined1 *)(param_1 + 0x17) = 3;
    *(undefined1 *)(param_1 + 0x14) = 0x3c;
    FUN_80279730();
    iVar1 = FUN_802705dc(*(undefined4 *)(param_1 + 0xc),auStack_1f8,0x1e4,5,0);
    if (iVar1 == 0) {
      FUN_8027dc80(auStack_1f8);
    }
  }
  return;
}


/* 0x80279dd8 */

void FUN_80279dd8(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_80621c94(DAT_807ae924,0xffffffff);
  iVar2 = FUN_8027acf0(param_3[1]);
  if (iVar2 == 0) {
    iVar2 = FUN_8027e898(param_1);
    if (iVar2 != 0) {
      *(int *)(&DAT_807ae9d0 + iVar2 * 0x94) = *(int *)(&DAT_807ae9d0 + iVar2 * 0x94) + 1;
    }
    goto LAB_8027a264;
  }
  if ((*(char *)(iVar2 + 0x17) != '\x04') || (*(int *)(iVar2 + 0x2c) == 0)) {
LAB_80279f70:
    iVar2 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9d0 + iVar2) = *(int *)(&DAT_807ae9d0 + iVar2) + 1;
    goto LAB_8027a264;
  }
  if (*(int *)(iVar2 + 0x18) != param_1) {
    DAT_807ae930 = DAT_807ae930 + 1;
    goto LAB_8027a264;
  }
  iVar3 = FUN_8027cc68(param_3,param_4);
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9bc + iVar2) = *(int *)(&DAT_807ae9bc + iVar2) + 1;
    goto LAB_8027a264;
  }
  iVar3 = FUN_8027cca4(iVar2,param_3);
  if (iVar3 == 0) {
    iVar2 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9c0 + iVar2) = *(int *)(&DAT_807ae9c0 + iVar2) + 1;
    goto LAB_8027a264;
  }
  iVar3 = FUN_8027d98c(param_3 + 0x14,0x50,*(ushort *)(param_3 + 2) - 0x14);
  if (iVar3 == 0) {
LAB_80279fac:
    iVar3 = FUN_8027d98c(param_3 + 0x14,0x4f,*(ushort *)(param_3 + 2) - 0x14);
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar2 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9d0 + iVar2) = *(int *)(&DAT_807ae9d0 + iVar2) + 1;
      goto LAB_8027a264;
    }
  }
  else {
    iVar4 = FUN_8027da00(iVar2,param_3,iVar3);
    if (iVar4 == 0) goto LAB_80279f70;
    if (iVar3 == 0) goto LAB_80279fac;
  }
  *(undefined4 *)(&DAT_807ae9a0 + *(int *)(iVar2 + 0x1c) * 0x94) = 0;
  iVar3 = FUN_800eee08(3);
  *(int *)(&DAT_807ae9a4 + *(int *)(iVar2 + 0x1c) * 0x94) = iVar3 - *(int *)(iVar2 + 0x24);
  bVar1 = *param_3;
  if (bVar1 == 3) {
    iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9b0 + iVar3) = *(int *)(&DAT_807ae9b0 + iVar3) + 1;
    iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9c4 + iVar3) = *(int *)(&DAT_807ae9c4 + iVar3) + -1;
    FUN_80279bf0(iVar2,param_3);
LAB_8027a198:
    FUN_8027ac60(iVar2);
  }
  else {
    if (bVar1 < 4) {
      if (bVar1 == 2) {
        iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9ac + iVar3) = *(int *)(&DAT_807ae9ac + iVar3) + 1;
        iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9c4 + iVar3) = *(int *)(&DAT_807ae9c4 + iVar3) + -1;
        FUN_80279a80(iVar2,param_3);
        goto LAB_8027a198;
      }
    }
    else if (bVar1 == 0xb) {
      iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9b4 + iVar3) = *(int *)(&DAT_807ae9b4 + iVar3) + 1;
      iVar3 = *(int *)(iVar2 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9c4 + iVar3) = *(int *)(&DAT_807ae9c4 + iVar3) + -1;
      FUN_80279cd0(iVar2,param_3);
      FUN_8027aaa4(*(undefined4 *)(iVar2 + 0x10));
      goto LAB_8027a264;
    }
    iVar2 = *(int *)(iVar2 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9cc + iVar2) = *(int *)(&DAT_807ae9cc + iVar2) + 1;
  }
LAB_8027a264:
  FUN_80621a38(DAT_807ae924);
  return;
}


/* 0x8027a2a0 */

void FUN_8027a2a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_800e8c6c(1,1);
  *(undefined4 *)(iVar1 + 0x38) = param_2;
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = uVar3;
  FUN_800f067c(DAT_807ae934,iVar1,0xffffffff);
  return;
}


/* 0x8027a32c */

void FUN_8027a32c(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(DAT_807ae924,0xffffffff);
  iVar1 = FUN_8027acf0(param_3[1]);
  if (iVar1 == 0) {
    iVar1 = FUN_8027e898(param_1);
    if (iVar1 != 0) {
      *(int *)(&DAT_807ae9f8 + iVar1 * 0x94) = *(int *)(&DAT_807ae9f8 + iVar1 * 0x94) + 1;
    }
  }
  else if (*(int *)(iVar1 + 0x2c) == 0) {
    iVar1 = *(int *)(iVar1 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9f8 + iVar1) = *(int *)(&DAT_807ae9f8 + iVar1) + 1;
  }
  else if (*(int *)(iVar1 + 0x18) == param_1) {
    if (*param_3 == '\x05') {
      iVar2 = FUN_8027cc68(param_3,param_4);
      if (iVar2 == 0) {
        iVar2 = FUN_8027cca4(iVar1,param_3);
        if (iVar2 == 0) {
          iVar1 = *(int *)(iVar1 + 0x1c) * 0x94;
          *(int *)(&DAT_807ae9e8 + iVar1) = *(int *)(&DAT_807ae9e8 + iVar1) + 1;
        }
        else {
          *(undefined4 *)(&DAT_807ae9a0 + *(int *)(iVar1 + 0x1c) * 0x94) = 0;
          iVar2 = FUN_800eee08(3);
          *(int *)(&DAT_807ae9d4 + *(int *)(iVar1 + 0x1c) * 0x94) = iVar2 - *(int *)(iVar1 + 0x24);
          iVar2 = *(int *)(iVar1 + 0x1c) * 0x94;
          *(int *)(&DAT_807ae9e0 + iVar2) = *(int *)(&DAT_807ae9e0 + iVar2) + 1;
          iVar2 = *(int *)(iVar1 + 0x1c) * 0x94;
          *(int *)(&DAT_807ae9ec + iVar2) = *(int *)(&DAT_807ae9ec + iVar2) + -1;
          FUN_8027a2a0(iVar1,0x350008);
          FUN_8027ac60(iVar1);
        }
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9e4 + iVar1) = *(int *)(&DAT_807ae9e4 + iVar1) + 1;
      }
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9f4 + iVar1) = *(int *)(&DAT_807ae9f4 + iVar1) + 1;
    }
  }
  else {
    DAT_807ae93c = DAT_807ae93c + 1;
  }
  FUN_80621a38(DAT_807ae924);
  return;
}


/* 0x8027a5ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8027a5ec(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_150 [2];
  undefined2 local_14e;
  undefined4 local_14c;
  uint auStack_140 [8];
  undefined4 local_120 [2];
  undefined1 auStack_118 [240];

  uVar2 = DAT_807ae938;
  uVar1 = DAT_807ae92c;
  uVar3 = DAT_807ae92c >> 5;
  uVar8 = 1 << (DAT_807ae92c & 0x1f);
  uVar7 = 1 << (DAT_807ae938 & 0x1f);
LAB_8027a658:
  do {
    FUN_80604a5c(auStack_140,0x20);
    auStack_140[uVar3] = auStack_140[uVar3] | uVar8;
    auStack_140[uVar2 >> 5] = auStack_140[uVar2 >> 5] | uVar7;
    uVar6 = uVar1;
    if ((int)uVar1 < (int)uVar2) {
      uVar6 = uVar2;
    }
    iVar4 = FUN_805f9c28(uVar6 + 1,auStack_140,0,0,0);
  } while ((iVar4 < 0) || (piVar5 = (int *)FUN_805f2470(), *piVar5 == 4));
  if ((auStack_140[uVar3] & uVar8) != 0) goto code_r0x8027a6dc;
  goto LAB_8027a76c;
code_r0x8027a6dc:
  FUN_805e5050(auStack_150,0,0x10);
  local_120[0] = 0x10;
  iVar4 = FUN_803fb4b0(uVar1,0x8093be80,0x1000,0,auStack_150,local_120);
  if (0 < iVar4) {
    if (iVar4 < 0x1001) {
      FUN_80279dd8(local_14c,local_14e,0x8093be80);
LAB_8027a76c:
      if ((auStack_140[uVar2 >> 5] & uVar7) != 0) {
        FUN_805e5050(auStack_150,0,0x10);
        local_120[0] = 0x10;
        iVar4 = FUN_803fb4b0(uVar2,0x8093be80,0x1000,0,auStack_150,local_120);
        if (iVar4 - 1U < 0x1000) {
          FUN_8027a32c(local_14c,local_14e,0x8093be80);
        }
      }
    }
    else {
      FUN_805f2cf0(auStack_118,*(undefined4 *)(_DAT_809695b8 + 4));
      FUN_800cfcf0(0x2aa,auStack_118);
    }
  }
  goto LAB_8027a658;
}


/* 0x8027a830 */

uint FUN_8027a830(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (DAT_807aed98 != 1) {
    if (DAT_807aed9c < 0x100) {
      uVar3 = DAT_807aed9c - 1;
      uVar2 = DAT_807aed9c;
      do {
        if (uVar2 == 0 || 0x100 < uVar2) {
          uVar1 = 0;
        }
        else {
          uVar1 = (&DAT_807aed70)[uVar3 >> 5] & 1 << (uVar3 & 0x1f);
        }
        if (uVar1 == 0) {
          if (uVar2 != 0 && uVar2 < 0x101) {
            (&DAT_807aed70)[uVar3 >> 5] = (&DAT_807aed70)[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
          }
          goto joined_r0x8027a920;
        }
        uVar2 = uVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar2 < 0x100);
    }
    uVar2 = 1;
    if (1 < DAT_807aed9c) {
      uVar3 = 0;
      do {
        if (uVar2 == 0 || 0x100 < uVar2) {
          uVar1 = 0;
        }
        else {
          uVar1 = (&DAT_807aed70)[uVar3 >> 5] & 1 << (uVar3 & 0x1f);
        }
        if (uVar1 == 0) {
          if (uVar2 != 0 && uVar2 < 0x101) {
            (&DAT_807aed70)[uVar3 >> 5] = (&DAT_807aed70)[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
          }
joined_r0x8027a920:
          if (uVar2 < 0xff) {
            DAT_807aed9c = uVar2 + 1;
          }
          else {
            DAT_807aed9c = 1;
          }
          DAT_807aed90 = DAT_807aed90 + 1;
          if (DAT_807aed90 < 0xfe) {
            return uVar2 & 0xff;
          }
          DAT_807aed94 = DAT_807aed94 + 1;
          DAT_807aed98 = 1;
          return uVar2 & 0xff;
        }
        uVar2 = uVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar2 < DAT_807aed9c);
    }
    DAT_807aed98 = 1;
  }
  DAT_807aed94 = DAT_807aed94 + 1;
  return 0;
}


/* 0x8027aaa4 */

undefined4 FUN_8027aaa4(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 0 || 0x100 < param_1) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_807aed70)[param_1 - 1 >> 5] & 1 << (param_1 - 1 & 0x1f);
    }
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_1 != 0 && param_1 < 0x101) {
        (&DAT_807aed70)[param_1 - 1 >> 5] =
             (&DAT_807aed70)[param_1 - 1 >> 5] & ~(1 << (param_1 - 1 & 0x1f));
      }
      DAT_807aed90 = DAT_807aed90 - 1;
      uVar1 = 1;
      if (DAT_807aed90 < 0xdf) {
        DAT_807aed98 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x8027ab98 */

undefined4 * FUN_8027ab98(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_805f84d4(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[0xb] = 0;
    *(undefined1 *)(puVar1 + 2) = param_2;
    puVar1[3] = param_1;
    puVar1[4] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined1 *)((int)puVar1 + 0x15) = (undefined1)DAT_807aebbc;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *(undefined1 *)((int)puVar1 + 0x16) = param_3;
    *(undefined1 *)((int)puVar1 + 0x17) = 0;
    puVar1[9] = 0;
    uVar2 = FUN_800eee08(2);
    puVar1[10] = uVar2;
    DAT_807aebcc = DAT_807aebcc + 1;
    FUN_800ef498(&DAT_807aebd0,puVar1);
  }
  return puVar1;
}


/* 0x8027ac60 */

void FUN_8027ac60(int param_1)

{
  DAT_807aebcc = DAT_807aebcc + -1;
  FUN_8027aaa4(*(undefined4 *)(param_1 + 0x10));
  FUN_800ef598(&DAT_807aebd0,param_1);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x2c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x8027acf0 */

int FUN_8027acf0(uint param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_807aebd0);
  if (iVar1 != 0) {
    do {
      if (*(uint *)(iVar1 + 0x10) == (param_1 & 0xff)) {
        return iVar1;
      }
      iVar1 = FUN_800ef568(&DAT_807aebd0);
    } while (iVar1 != 0);
  }
  return 0;
}


/* 0x8027ad5c */

int FUN_8027ad5c(int param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(&DAT_807aebd0);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_1))) {
    iVar1 = FUN_800ef568(&DAT_807aebd0);
  }
  return iVar1;
}


/* 0x8027adc4 */

undefined4 FUN_8027adc4(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 local_30 [2];

  uVar1 = FUN_8027a830();
  *(uint *)(param_1 + 0x10) = uVar1 & 0xff;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = FUN_8027cdc8(param_1);
    iVar5 = 0;
    if (iVar2 != 0) {
      iVar5 = FUN_805e5490(iVar2);
    }
    FUN_805e5050(&DAT_8093ce80,0,0x1000);
    DAT_8093ce80 = *(char *)(param_1 + 0x16);
    DAT_8093ce81 = (undefined1)*(undefined4 *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x16) == '\x01') {
      FUN_8027e848(0x8093ce84,0x10);
    }
    uVar1 = 0x14;
    puVar4 = &DAT_8093ce94;
    do {
      if (param_2 == (int *)0x0) {
        DAT_8093ce82 = (undefined1)((uVar1 & 0xffff) >> 8);
        DAT_8093ce83 = (undefined1)(uVar1 & 0xffff);
        if (DAT_8093ce80 == '\x04') {
          if (iVar2 != 0) {
            FUN_805e52d0(&DAT_8093ce80 + uVar1,iVar2);
          }
          FUN_80406860(0x8093ce84,&DAT_8093ce80,uVar1 + iVar5);
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_805f84f8(*(undefined4 *)(param_1 + 0x2c));
        }
        uVar3 = FUN_805f84d4(uVar1);
        *(undefined4 *)(param_1 + 0x2c) = uVar3;
        if (*(int *)(param_1 + 0x2c) == 0) {
          return 0;
        }
        FUN_805e4eb0(*(undefined4 *)(param_1 + 0x2c),&DAT_8093ce80,uVar1);
        return 1;
      }
      if (param_2[1] == 0) {
        if ((param_2[2] != 0x3c) || (param_2[3] != 0x10)) {
          *puVar4 = (char)param_2[2];
          puVar4[1] = (char)param_2[3] + '\x02';
          FUN_805e4eb0(puVar4 + 2,param_2 + 5,param_2[3]);
          if (param_2[2] == 2) {
            FUN_8027e4c4(puVar4 + 2,param_2[3] & 0xff,&DAT_8093ce80,iVar2);
          }
          goto LAB_8027af68;
        }
        FUN_805e4eb0(0x8093ce84,param_2 + 5,param_2[3]);
      }
      else if ((uint)param_2[1] < 4) {
        local_30[0] = param_2[4];
        *puVar4 = (char)param_2[2];
        puVar4[1] = (char)param_2[3] + '\x02';
        FUN_805e4eb0(puVar4 + 2,local_30,param_2[3]);
LAB_8027af68:
        puVar4 = puVar4 + param_2[3] + 2;
        uVar1 = uVar1 + 2 + param_2[3];
      }
      param_2 = (int *)*param_2;
    } while (uVar1 < 0x1001);
  }
  return 0;
}


/* 0x8027b060 */

void FUN_8027b060(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 uStack_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined4 local_2c;

  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(char *)(param_1 + 0x16) == '\x01') {
    uVar4 = (undefined2)*(undefined4 *)(&DAT_807ae998 + *(int *)(param_1 + 0x1c) * 0x94);
    uVar2 = DAT_807ae92c;
  }
  else {
    if (*(char *)(param_1 + 0x16) != '\x04') {
      return;
    }
    uVar4 = (undefined2)*(undefined4 *)(&DAT_807ae99c + *(int *)(param_1 + 0x1c) * 0x94);
    uVar2 = DAT_807ae938;
  }
  uVar1 = *(undefined2 *)(iVar3 + 2);
  FUN_805e5050(&uStack_30,0,0x10);
  local_2f = 2;
  local_2c = *(undefined4 *)(param_1 + 0x18);
  local_2e = uVar4;
  FUN_803fb390(uVar2,iVar3,uVar1,0,&uStack_30,0x10);
  if (*(char *)(param_1 + 0x16) == '\x01') {
    *(undefined4 *)(&DAT_807ae9a4 + *(int *)(param_1 + 0x1c) * 0x94) = 0;
  }
  else {
    *(undefined4 *)(&DAT_807ae9d4 + *(int *)(param_1 + 0x1c) * 0x94) = 0;
  }
  uVar2 = FUN_800eee08(3);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}


/* 0x8027b1f0 */

void FUN_8027b1f0(undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  char acStack_200 [488];

  iVar8 = 0;
  bVar1 = false;
  FUN_805e5050(acStack_200,0,0x1e4);
  if (param_2 == 0x340002) {
    uVar4 = 4;
    iVar7 = 4;
  }
  else {
    if (param_2 < 0x340003) {
      uVar4 = 3;
      if (param_2 != 0x340001) {
        return;
      }
      iVar7 = 1;
      uVar6 = 1;
      goto LAB_8027b2a0;
    }
    if (param_2 != 0x340003) {
      uVar4 = 3;
      if (param_2 != 0x34000c) {
        return;
      }
      iVar7 = 8;
      uVar6 = 2;
      goto LAB_8027b2a0;
    }
    uVar4 = 5;
    iVar7 = 6;
  }
  uVar6 = 3;
  iVar8 = 1;
  bVar1 = true;
LAB_8027b2a0:
  iVar2 = FUN_8027ab98(param_1,uVar4,1);
  if (iVar2 == 0) {
    FUN_80270e38(param_1,2,4,s_No_resources__807aeda0,0);
  }
  else {
    iVar3 = FUN_8027c6b8(iVar2);
    if (iVar3 == 0) {
      FUN_80270e38(param_1,2,4,s_No_servers_configured__807aedb0,0);
      FUN_8027ac60(iVar2);
    }
    else {
      *(undefined1 *)(iVar2 + 0x17) = uVar6;
      if (iVar7 == 8) {
        FUN_8027b398(param_1,0x340005,0);
      }
      else {
        *(undefined1 *)(iVar2 + 0x14) = 0x3c;
        FUN_80279730(param_1);
        pcVar5 = s_Please_Enter_Login_Name__807aedc8;
        if (bVar1) {
          pcVar5 = acStack_200;
        }
        FUN_802705dc(param_1,pcVar5,-iVar8 & 0x1e4,iVar7,0);
      }
    }
  }
  return;
}


/* 0x8027b398 */

void FUN_8027b398(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_8027ad5c();
  if (iVar1 == 0) {
    return;
  }
  if (param_2 == 0x340006) {
    iVar2 = FUN_8027d0a0(iVar1,param_3);
    if (iVar2 == 0) {
LAB_8027b544:
      FUN_8027ac60(iVar1);
      FUN_8027dc80(param_3);
      return;
    }
    iVar3 = FUN_8027adc4(iVar1,iVar2);
  }
  else {
    if (param_2 < 0x340007) {
      if (param_2 != 0x340005) {
        return;
      }
      if (*(char *)(iVar1 + 0x17) == '\x01') {
        *(undefined1 *)(iVar1 + 0x17) = 2;
        *(undefined1 *)(iVar1 + 0x14) = 0x3c;
        FUN_80279730();
        FUN_802705dc(param_1,s_Please_Enter_Password__807aede4,0,2,1);
        return;
      }
      if (*(char *)(iVar1 + 0x17) != '\x02') {
        return;
      }
      iVar2 = FUN_8027ce50(iVar1);
      if (iVar2 == 0) {
        FUN_80270e38(param_1,5,4,s_User_authentication_failure__807aedfc,0);
        FUN_8027ac60(iVar1);
        return;
      }
      iVar3 = FUN_8027adc4(iVar1,iVar2);
      if (iVar3 != 0) {
        uVar4 = FUN_8027cdc8(iVar1);
        FUN_8027db8c(*(undefined4 *)(iVar1 + 0x2c),uVar4);
        goto LAB_8027b5a8;
      }
      FUN_80270e38(param_1,2,4,s_No_resources__807aee1c,0);
      FUN_8027ac60(iVar1);
      goto LAB_8027b57c;
    }
    if (param_2 != 0x340007) {
      return;
    }
    iVar2 = FUN_8027d430(iVar1,param_3);
    if (iVar2 == 0) goto LAB_8027b544;
    iVar3 = FUN_8027adc4(iVar1,iVar2);
  }
  if (iVar3 != 0) {
    uVar4 = FUN_8027cdc8(iVar1);
    FUN_8027db8c(*(undefined4 *)(iVar1 + 0x2c),uVar4);
    FUN_8027dc80(param_3);
LAB_8027b5a8:
    FUN_8027ce14(iVar2);
    FUN_8027b060(iVar1);
    iVar2 = *(int *)(iVar1 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9a8 + iVar2) = *(int *)(&DAT_807ae9a8 + iVar2) + 1;
    iVar2 = *(int *)(iVar1 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9c4 + iVar2) = *(int *)(&DAT_807ae9c4 + iVar2) + 1;
    *(undefined1 *)(iVar1 + 0x14) = (undefined1)DAT_807aebb8;
    FUN_80279730();
    *(undefined1 *)(iVar1 + 0x17) = 4;
    return;
  }
  FUN_8027ac60(iVar1);
  FUN_8027dc80(param_3);
LAB_8027b57c:
  FUN_8027ce14(iVar2);
  return;
}


/* 0x8027b65c */

void FUN_8027b65c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_8027ab98(param_1,3,4);
  if (iVar1 != 0) {
    iVar2 = FUN_8027c6b8(iVar1);
    if (iVar2 != 0) {
      if (param_3 == 2) {
        iVar3 = FUN_8027ed68(iVar1,param_4,param_2);
      }
      else if (param_3 < 3) {
        if (param_3 == 1) {
          iVar3 = FUN_8027e968(iVar1,param_4,param_2);
        }
      }
      else if (param_3 == 3) {
        iVar3 = FUN_8027f080(iVar1,param_4);
      }
      else if (param_3 == 4) {
        iVar3 = FUN_8027f22c(iVar1,param_4,param_2);
      }
      if (iVar3 != 0) {
        iVar2 = FUN_8027adc4(iVar1,iVar3);
        if (iVar2 == 0) {
          FUN_8027ac60(iVar1);
          FUN_8027ce14(iVar3);
          return;
        }
        FUN_8027ce14(iVar3);
        FUN_8027b060(iVar1);
        iVar3 = *(int *)(iVar1 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9d8 + iVar3) = *(int *)(&DAT_807ae9d8 + iVar3) + 1;
        iVar3 = *(int *)(iVar1 + 0x1c) * 0x94;
        *(int *)(&DAT_807ae9ec + iVar3) = *(int *)(&DAT_807ae9ec + iVar3) + 1;
        *(undefined1 *)(iVar1 + 0x14) = (undefined1)DAT_807aebb8;
        FUN_80279730();
        *(undefined1 *)(iVar1 + 0x17) = 4;
        return;
      }
    }
    FUN_8027ac60(iVar1);
  }
  return;
}


/* 0x8027b840 */

undefined4 FUN_8027b840(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    if ((DAT_807aebc0 != 0) && (*param_1 == 0)) {
      iVar2 = 1;
      iVar1 = 0x94;
      do {
        *(undefined4 *)(&DAT_807ae9a0 + iVar1) = 0;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x94;
      } while (iVar2 < 4);
    }
    DAT_807aebc0 = *param_1;
  }
  if ((*(byte *)(param_1 + 4) & 2) != 0) {
    DAT_807aebb8 = param_1[1];
  }
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    DAT_807aebbc = param_1[2];
  }
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    FUN_80604a5c(&DAT_807ae944,0x21);
    DAT_807ae940 = 0;
    if ((param_1[3] != 0) &&
       (DAT_807ae940 = (uint)(*(int *)(param_1[3] + 4) != 0), DAT_807ae940 != 0)) {
      FUN_805e5570(&DAT_807ae944,*(undefined4 *)param_1[3],((undefined4 *)param_1[3])[1]);
    }
  }
  return 0;
}


/* 0x8027b960 */

undefined4 FUN_8027b960(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 5;
  if (param_2 == 2) {
    if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
      uVar1 = FUN_8027c130();
    }
  }
  else if (param_2 == 3) {
    if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
      uVar1 = FUN_8027bfe8();
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x8027b9d4 */

byte FUN_8027b9d4(int param_1)

{
  return *(byte *)(param_1 + 0x1c) & 2;
}


/* 0x8027b9e0 */

undefined4 FUN_8027b9e0(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;

  if (*(char *)(param_1 + 10) == '\x01') {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30[0] = 0;
    while (iVar1 = FUN_801370e8(s_RADIUS_SERVER_80746fb4,local_30), iVar1 != 0) {
      iVar1 = FUN_805e34d0(local_30);
      if (((iVar1 != *param_3) &&
          (iVar1 = FUN_801361a0(s_RADIUS_SERVER_80746fb4,s_RADIUS_SERVER_ADDR__s_80746fc4,local_30),
          iVar1 != 0)) &&
         (FUN_805f3c44(iVar1,s__lu__lu__lu__lu_807aee30,&local_20,&local_1c,&local_18,&local_14),
         (local_20 << 0x18 | local_1c << 0x10 | local_18 << 8 | local_14) == param_3[1])) {
        return 0xc;
      }
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    do {
      if (((((code *)*param_2 == FUN_80379b60) && (param_2[7] != 0)) &&
          (*(int *)param_2[7] != *param_3)) && (((int *)param_2[7])[1] == param_3[1])) {
        return 0xc;
      }
      param_2 = (undefined4 *)param_2[9];
    } while (param_2 != (undefined4 *)0x0);
  }
  return 0;
}


/* 0x8027bb40 */

undefined4 FUN_8027bb40(int param_1,int *param_2,int param_3)

{
  int *piVar1;

  FUN_80621c94(DAT_807ae924,0xffffffff);
  if (param_1 < 4) {
    piVar1 = (int *)(&DAT_807ae968 + param_1 * 0x94);
    do {
      if (*piVar1 != 0) {
        *param_2 = param_1;
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 1;
        param_2[1] = piVar1[0xb];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 2;
        param_2[2] = piVar1[0xc];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 4;
        param_2[3] = piVar1[0xf];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 8;
        param_2[4] = piVar1[0x10];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 0x10;
        param_2[6] = piVar1[0x11];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 0x40;
        param_2[7] = piVar1[0x12];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 0x80;
        param_2[8] = piVar1[0x13];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 1;
        param_2[5] = piVar1[0x14];
        *(byte *)(param_2 + 0xf) = *(byte *)(param_2 + 0xf) | 0x20;
        param_2[9] = piVar1[0x15];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 2;
        param_2[10] = piVar1[0x16];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 4;
        param_2[0xb] = piVar1[0x17];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 8;
        param_2[0xc] = piVar1[0x18];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 0x10;
        param_2[0xd] = piVar1[0x19];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 0x20;
        param_2[0xe] = piVar1[0x1a];
        *(byte *)((int)param_2 + 0x3d) = *(byte *)((int)param_2 + 0x3d) | 0x40;
        FUN_80621a38(DAT_807ae924);
        return 1;
      }
      if (param_3 != 0xa1) break;
      param_1 = param_1 + 1;
      piVar1 = piVar1 + 0x25;
    } while (param_1 < 4);
  }
  FUN_80621a38(DAT_807ae924);
  return 0;
}


/* 0x8027bd30 */

void FUN_8027bd30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807aee40);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 4) = 0;
  }
  else {
    uVar2 = FUN_805e5490(iVar1);
    FUN_805e5570(*(undefined4 *)param_1[1],iVar1,uVar2);
    uVar2 = FUN_805e5490(iVar1);
    *(undefined4 *)(param_1[1] + 4) = uVar2;
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  *param_1 = DAT_807ae930;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}


/* 0x8027bde4 */

undefined4 FUN_8027bde4(int param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_1 < 4) {
    iVar1 = param_1 * 0x94;
    do {
      if (*(int *)(&DAT_807ae968 + iVar1) != 0) {
        *param_2 = param_1;
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 1;
        param_2[1] = *(int *)(&DAT_807ae994 + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 2;
        param_2[2] = *(int *)(&DAT_807ae99c + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 4;
        param_2[3] = *(int *)(&DAT_807ae9d4 + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 8;
        param_2[4] = *(int *)(&DAT_807ae9d8 + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 0x10;
        param_2[5] = *(int *)(&DAT_807ae9dc + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 0x20;
        param_2[6] = *(int *)(&DAT_807ae9e0 + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 0x40;
        param_2[7] = *(int *)(&DAT_807ae9e4 + iVar1);
        *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | 0x80;
        param_2[9] = *(int *)(&DAT_807ae9ec + iVar1);
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 2;
        param_2[10] = *(int *)(&DAT_807ae9f0 + iVar1);
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 4;
        param_2[0xb] = *(int *)(&DAT_807ae9f4 + iVar1);
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 8;
        param_2[0xc] = *(int *)(&DAT_807ae9f8 + iVar1);
        *(byte *)((int)param_2 + 0x35) = *(byte *)((int)param_2 + 0x35) | 0x10;
        return 1;
      }
      if (param_3 != 0xa1) {
        return 0;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 0x94;
    } while (param_1 < 4);
  }
  return 0;
}


/* 0x8027bf34 */

void FUN_8027bf34(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807aee44);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1[1] + 4) = 0;
  }
  else {
    uVar2 = FUN_805e5490(iVar1);
    FUN_805e5570(*(undefined4 *)param_1[1],iVar1,uVar2);
    uVar2 = FUN_805e5490(iVar1);
    *(undefined4 *)(param_1[1] + 4) = uVar2;
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 2;
  *param_1 = DAT_807ae93c;
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
  return;
}


/* 0x8027bfe8 */

undefined4 FUN_8027bfe8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 5;
  if ((0 < *param_1) && (uVar1 = 5, *param_1 < 4)) {
    FUN_80621c94(DAT_807ae924,0xffffffff);
    iVar2 = *param_1 * 0x94;
    *(undefined4 *)(&DAT_807ae968 + iVar2) = 1;
    if ((*(byte *)(param_1 + 7) & 2) != 0) {
      *(int *)(&DAT_807ae994 + iVar2) = param_1[1];
    }
    if ((*(byte *)(param_1 + 7) & 8) != 0) {
      *(int *)(&DAT_807ae998 + iVar2) = param_1[3];
    }
    if ((*(byte *)(param_1 + 7) & 0x10) != 0) {
      *(int *)(&DAT_807ae99c + iVar2) = param_1[4];
    }
    if ((*(byte *)(param_1 + 7) & 4) != 0) {
      FUN_80604a5c(iVar2 + -0x7f851694,0x21);
      *(undefined4 *)(&DAT_807ae990 + iVar2) = 0;
      if ((param_1[2] != 0) &&
         (*(uint *)(&DAT_807ae990 + iVar2) = (uint)(*(int *)(param_1[2] + 4) != 0),
         *(int *)(&DAT_807ae990 + iVar2) != 0)) {
        FUN_805e5570(iVar2 + -0x7f851694,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      }
    }
    FUN_80621a38(DAT_807ae924);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8027c130 */

undefined4 FUN_8027c130(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 5;
  if ((0 < *param_1) && (uVar1 = 5, *param_1 < 4)) {
    FUN_80621c94(DAT_807ae924,0xffffffff);
    iVar2 = *param_1;
    FUN_805e5050(&DAT_807ae968 + iVar2 * 0x94,0,0x94);
    *(undefined4 *)(&DAT_807ae968 + iVar2 * 0x94) = 0;
    FUN_80621a38(DAT_807ae924);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8027c1d0 */

void FUN_8027c1d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;

  uVar1 = FUN_8009f730();
  FUN_80408034(param_2,param_3,s___04X__08X_807aee54,uVar1,param_1);
  return;
}


/* 0x8027c22c */

uint FUN_8027c22c(uint param_1)

{
  uint auStack_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;

  auStack_24[1] = DAT_806a4e20;
  auStack_24[2] = DAT_806a4e24;
  auStack_24[3] = DAT_806a4e28;
  local_14 = DAT_806a4e2c;
  local_10 = DAT_806a4e30;
  local_c = DAT_806a4e34;
  local_8 = DAT_806a4e38;
  if (param_1 != 0 && param_1 < 8) {
    param_1 = auStack_24[param_1];
  }
  return param_1;
}


/* 0x8027c2a0 */

byte FUN_8027c2a0(int param_1)

{
  byte bVar1;

  bVar1 = 1;
  if (1 < param_1 - 3U && param_1 != 5) {
    bVar1 = -(param_1 != 1) & 3U | 2;
  }
  return bVar1;
}


/* 0x8027c2d8 */

void FUN_8027c2d8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = FUN_805e5490(param_2);
  }
  if (iVar3 != 0) {
    uVar1 = FUN_8027a830();
    if ((uVar1 & 0xff) == 0) {
      DAT_807aee50 = DAT_807aee50 + 1;
    }
    else {
      FUN_8027aaa4(*(undefined4 *)(param_1 + 0x10));
      *(uint *)(param_1 + 0x10) = uVar1 & 0xff;
      *(char *)(iVar3 + 1) = (char)*(undefined4 *)(param_1 + 0x10);
    }
    uVar1 = (uint)*(ushort *)(iVar3 + 2);
    iVar2 = FUN_805f84d4(uVar1 + iVar4);
    if (iVar2 != 0) {
      FUN_805e5050(iVar3 + 4,0,0x10);
      FUN_805e4eb0(iVar2,iVar3,uVar1);
      if (param_2 != 0) {
        FUN_805e4eb0(iVar2 + uVar1,param_2,iVar4);
      }
      FUN_80406860(iVar3 + 4,iVar2,uVar1 + iVar4);
      FUN_805f84f8(iVar2);
    }
  }
  return;
}


/* 0x8027c40c */

void FUN_8027c40c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x2c);
  if (((iVar3 != 0) && (*(char *)(param_1 + 0x16) == '\x04')) &&
     (iVar3 = FUN_8027d98c(iVar3 + 0x14,0x29,*(ushort *)(iVar3 + 2) - 0x14), iVar3 != 0)) {
    uVar1 = FUN_8027cdc8(param_1);
    iVar2 = FUN_800eee08(2);
    FUN_80404954(iVar3 + 2,iVar2 - *(int *)(param_1 + 0x28));
    FUN_8027c2d8(param_1,uVar1);
  }
  return;
}


/* 0x8027c4b4 */

void FUN_8027c4b4(undefined4 param_1)

{
  undefined2 uVar2;
  int iVar1;

  uVar2 = FUN_800acb00();
  iVar1 = FUN_8021ed28(uVar2);
  if (iVar1 == 0) {
    FUN_8021eff0(param_1);
  }
  return;
}


/* 0x8027c4f4 */

undefined4 FUN_8027c4f4(void)

{
  int iVar1;
  undefined4 local_30 [2];
  undefined1 auStack_28 [16];
  int local_18;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_PRIMARY_VLAN__s_807477ac,&DAT_807aee60,local_30);
  if (iVar1 != 0) {
    FUN_80408034(auStack_28,0xc,&DAT_807aee64,local_30[0]);
    iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,auStack_28,&local_18);
    if ((iVar1 != 0) && (local_18 == 2)) {
      FUN_801359a8(&DAT_80746770,s_ADDR__s_80747c88,auStack_28,&local_14);
    }
  }
  return local_14;
}


/* 0x8027c5ac */

void FUN_8027c5ac(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x16) == '\x01') {
    iVar1 = FUN_8027cdc8();
    uVar2 = (uint)(param_2 != 0 || iVar1 != 0);
    if (param_2 != 0 && iVar1 != 0) {
      uVar2 = thunk_FUN_805e5124(param_2,iVar1);
    }
    if (uVar2 != 0) {
      FUN_8027e5e8(param_1,iVar1);
    }
  }
  return;
}


/* 0x8027c62c */

uint FUN_8027c62c(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x1c) + 1;
  if (iVar2 < 4) {
    puVar1 = (uint *)(&DAT_807ae968 + iVar2 * 0x94);
    do {
      if (param_2 == 0) {
        uVar3 = *puVar1;
      }
      else {
        uVar3 = 0;
        if (*puVar1 != 0) {
          uVar3 = (uint)(puVar1[0xe] == 0);
        }
      }
      if (uVar3 != 0) {
        *(int *)(param_1 + 0x1c) = iVar2;
        *(uint *)(param_1 + 0x18) = puVar1[0xb];
        return uVar3;
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x25;
    } while (iVar2 < 4);
  }
  return 0;
}


/* 0x8027c6b8 */

int FUN_8027c6b8(int param_1)

{
  int iVar1;

  if (*(uint *)(param_1 + 0x1c) < 4) {
    iVar1 = FUN_8027c62c(param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_8027c62c(param_1,0);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8027c70c */

undefined4 FUN_8027c70c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  iVar2 = 1;
  piVar1 = &DAT_807ae9fc;
  do {
    if (((*piVar1 != 0) && (piVar1[0xe] != 0)) && (piVar1[0xe] = piVar1[0xe] + -1, piVar1[0xe] != 0)
       ) {
      uVar3 = 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 0x25;
  } while (iVar2 < 4);
  return uVar3;
}


/* 0x8027c768 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8027c768(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_80 [80];
  undefined1 auStack_30 [32];

  FUN_805e5050(auStack_80,0,0x50);
  bVar1 = *(char *)(param_1 + 0x16) == '\x01';
  if (bVar1) {
    FUN_80408034(auStack_80,0x50,s_Can_t_reach_RADIUS_server__807aee68);
    FUN_80270e38(*(undefined4 *)(param_1 + 0xc),3,4,auStack_80,0);
    iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9c8 + iVar2) = *(int *)(&DAT_807ae9c8 + iVar2) + 1;
    *(undefined4 *)(&DAT_807ae9a4 + *(int *)(param_1 + 0x1c) * 0x94) = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
    *(int *)(&DAT_807ae9f0 + iVar2) = *(int *)(&DAT_807ae9f0 + iVar2) + 1;
    *(undefined4 *)(&DAT_807ae9d4 + *(int *)(param_1 + 0x1c) * 0x94) = 0;
  }
  if (*(char *)(param_1 + 0x15) == '\0') {
    if ((bVar1) ||
       ((iVar2 = FUN_8027d98c(*(int *)(param_1 + 0x2c) + 0x14,0x28,
                              *(ushort *)(*(int *)(param_1 + 0x2c) + 2) - 0x14), iVar2 != 0 &&
        (((uint)*(byte *)(iVar2 + 5) |
         (uint)*(byte *)(iVar2 + 2) << 0x18 | (uint)*(byte *)(iVar2 + 3) << 0x10 |
         (uint)*(byte *)(iVar2 + 4) << 8) != 3)))) {
      FUN_805f2cf0(auStack_30,s__ld__ld__ld__ld_807aee84,*(uint *)(param_1 + 0x18) >> 0x18,
                   *(uint *)(param_1 + 0x18) >> 0x10 & 0xff,*(uint *)(param_1 + 0x18) >> 8 & 0xff,
                   *(uint *)(param_1 + 0x18) & 0xff);
      FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_809691a4 + 4),auStack_30);
      FUN_800cfcf0(0x1a5,auStack_80);
    }
    if (*(int *)(&DAT_807ae9a0 + *(int *)(param_1 + 0x1c) * 0x94) == 0) {
      *(int *)(&DAT_807ae9a0 + *(int *)(param_1 + 0x1c) * 0x94) = DAT_807aebc0 * 0x3c;
    }
    if (bVar1) {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9c4 + iVar2) = *(int *)(&DAT_807ae9c4 + iVar2) + -1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9ec + iVar2) = *(int *)(&DAT_807ae9ec + iVar2) + -1;
    }
    uVar3 = FUN_8027cdc8(param_1);
    iVar2 = FUN_8027c6b8(param_1);
    if (iVar2 == 0) {
      if (bVar1) {
        FUN_80270e38(*(undefined4 *)(param_1 + 0xc),2,4,s_No_server_s__responding__807aee94,0);
      }
      FUN_8027ac60(param_1);
      return;
    }
    if (bVar1) {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9a8 + iVar2) = *(int *)(&DAT_807ae9a8 + iVar2) + 1;
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9c4 + iVar2) = *(int *)(&DAT_807ae9c4 + iVar2) + 1;
      FUN_8027c5ac(param_1,uVar3);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9d8 + iVar2) = *(int *)(&DAT_807ae9d8 + iVar2) + 1;
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9ec + iVar2) = *(int *)(&DAT_807ae9ec + iVar2) + 1;
      FUN_8027c40c(param_1);
    }
    *(undefined1 *)(param_1 + 0x15) = (undefined1)DAT_807aebbc;
  }
  else {
    *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + -1;
    if (bVar1) {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9b8 + iVar2) = *(int *)(&DAT_807ae9b8 + iVar2) + 1;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c) * 0x94;
      *(int *)(&DAT_807ae9dc + iVar2) = *(int *)(&DAT_807ae9dc + iVar2) + 1;
      FUN_8027c40c(param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x14) = (undefined1)DAT_807aebb8;
  FUN_8027b060();
  return;
}


/* 0x8027cc68 */

undefined4 FUN_8027cc68(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = (uint)*(ushort *)(param_1 + 2);
  uVar2 = 0;
  if ((param_2 < (int)uVar1 || uVar1 < 0x14) || (0x1000 < uVar1)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8027cca4 */

bool FUN_8027cca4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_38 [16];

  uVar5 = (uint)*(ushort *)(param_2 + 2);
  iVar1 = FUN_8027cdc8();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_805e5490(iVar1);
  }
  iVar6 = uVar5 + (uVar2 & 0xffff);
  iVar3 = FUN_805f84d4(iVar6);
  if (iVar3 == 0) {
    bVar4 = false;
  }
  else {
    FUN_805e4eb0(iVar3,param_2,uVar5);
    FUN_805e4eb0(iVar3 + 4,*(int *)(param_1 + 0x2c) + 4,0x10);
    if (iVar1 != 0) {
      FUN_805e4eb0(iVar3 + uVar5,iVar1,uVar2 & 0xffff);
    }
    FUN_80406860(auStack_38,iVar3,iVar6);
    iVar1 = FUN_805e4e60(param_2 + 4,auStack_38,0x10);
    bVar4 = iVar1 == 0;
    FUN_805f84f8(iVar3);
  }
  return bVar4;
}


/* 0x8027cdc8 */

undefined * FUN_8027cdc8(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = *(int *)(param_1 + 0x1c) * 0x94;
  puVar2 = (undefined *)0x0;
  if (*(int *)(&DAT_807ae990 + iVar1) == 0) {
    if (DAT_807ae940 != 0) {
      puVar2 = &DAT_807ae944;
    }
  }
  else {
    puVar2 = (undefined *)(iVar1 + -0x7f851694);
  }
  return puVar2;
}


/* 0x8027ce14 */

void FUN_8027ce14(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_805f84f8();
  }
  return;
}


/* 0x8027ce50 */

/* WARNING: Removing unreachable block (ram,0x8027cf40) */
/* WARNING: Removing unreachable block (ram,0x8027cf50) */
/* WARNING: Removing unreachable block (ram,0x8027cf58) */

int FUN_8027ce50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar5;
  uint uVar3;
  int iVar4;
  int iVar6;
  uint uVar7;
  undefined1 auStack_128 [72];
  undefined1 auStack_e0 [136];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [16];
  char local_28 [4];
  int local_24;
  int local_20 [2];

  iVar6 = 0;
  FUN_805e5050(auStack_128,0,0x41);
  FUN_805e5050(auStack_e0,0,0x81);
  FUN_805e5050(auStack_38,0,0x10);
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),local_28,&local_24,auStack_128,local_20,
                       auStack_e0);
  if (((iVar1 != 0) && (local_24 != 0)) && (local_20[0] != 0)) {
    uVar2 = FUN_805e5490(auStack_128);
    iVar6 = FUN_8027d6dc(0,1,auStack_128,uVar2);
    if (iVar6 != 0) {
      bVar5 = FUN_805e5490(auStack_e0);
      if (0x80 < bVar5) {
        bVar5 = 0x80;
      }
      uVar7 = bVar5 / 0x10;
      uVar3 = uVar7 + 1;
      if ((uint)bVar5 % 0x10 == 0) {
        uVar3 = uVar7;
      }
      iVar1 = FUN_8027d6dc(iVar6,2,auStack_e0,uVar3 * 0x10 & 0xf0);
      if (iVar1 != 0) {
        uVar2 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
        iVar1 = FUN_8027d808(iVar1,4,uVar2);
        if (iVar1 != 0) {
          iVar4 = FUN_8027e44c(auStack_58);
          if (iVar4 != 0) {
            uVar2 = FUN_805e5490(auStack_58);
            iVar1 = FUN_8027d6dc(iVar1,0x20,auStack_58,uVar2);
            if (iVar1 == 0) goto LAB_8027d070;
          }
          iVar1 = FUN_8027d808(iVar1,0x3d,5);
          if (((iVar1 != 0) &&
              (iVar1 = FUN_8027d808(iVar1,6,-(local_28[0] != '\x01') & 7U | 6), iVar1 != 0)) &&
             (iVar1 = FUN_8027d6dc(iVar1,0x50,auStack_38,0x10), iVar1 != 0)) {
            return iVar6;
          }
        }
      }
    }
  }
LAB_8027d070:
  FUN_8027ce14(iVar6);
  return 0;
}


/* 0x8027d0a0 */

int FUN_8027d0a0(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_a8 [72];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [16];
  int local_30 [2];

  iVar7 = 0;
  FUN_805e5050(auStack_a8,0,0x41);
  FUN_805e5050(auStack_40,0,0x10);
  iVar2 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),0,local_30,auStack_a8,0,0);
  if ((((iVar2 != 0) && (local_30[0] != 0)) && (iVar2 = param_2[5], iVar2 != 0)) &&
     ((uVar1 = *(ushort *)(iVar2 + 2), uVar1 - 4 < 0xbfd &&
      (iVar7 = FUN_8027d808(0,0xc,*(undefined2 *)((int)param_2 + 0xe6)), iVar7 != 0)))) {
    uVar3 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
    iVar4 = FUN_8027d808(iVar7,4,uVar3);
    if (iVar4 != 0) {
      iVar5 = FUN_8027e44c(auStack_60);
      if (iVar5 != 0) {
        uVar3 = FUN_805e5490(auStack_60);
        iVar4 = FUN_8027d6dc(iVar4,0x20,auStack_60,uVar3);
        if (iVar4 == 0) goto LAB_8027d3f4;
      }
      iVar5 = FUN_805e5490(auStack_a8);
      if (iVar5 != 0) {
        uVar3 = FUN_805e5490(auStack_a8);
        iVar4 = FUN_8027d6dc(iVar4,1,auStack_a8,uVar3);
        if (iVar4 == 0) goto LAB_8027d3f4;
      }
      iVar4 = FUN_8027d808(iVar4,6,param_2[2]);
      if (((iVar4 != 0) && (iVar4 = FUN_8027d808(iVar4,7,1), iVar4 != 0)) &&
         (iVar4 = FUN_8027d808(iVar4,5,*param_2), iVar4 != 0)) {
        iVar4 = FUN_8027d808(iVar4,0x3d,param_2[1]);
        if (iVar4 != 0) {
          uVar3 = FUN_805e5490((int)param_2 + 0x186);
          iVar4 = FUN_8027d6dc(iVar4,0x57,(int)param_2 + 0x186,uVar3);
          if (iVar4 != 0) {
            uVar3 = FUN_805e5490(param_2 + 0x3a);
            piVar6 = (int *)FUN_8027d6dc(iVar4,0x1e,param_2 + 0x3a,uVar3);
            iVar4 = (int)param_2 + 0xfa;
            if (piVar6 != (int *)0x0) {
              iVar5 = FUN_805e5490(iVar4);
              if (iVar5 != 0) {
                uVar3 = FUN_805e5490(iVar4);
                piVar6 = (int *)FUN_8027d6dc(piVar6,0x1f,iVar4,uVar3);
                if (piVar6 == (int *)0x0) goto LAB_8027d3f4;
              }
              iVar5 = (int)param_2 + 0x15e;
              iVar4 = FUN_805e5490(iVar5);
              if (iVar4 != 0) {
                uVar3 = FUN_805e5490(iVar5);
                piVar6 = (int *)FUN_8027d6dc(piVar6,0x4d,iVar5,uVar3);
                if (piVar6 == (int *)0x0) goto LAB_8027d3f4;
              }
              iVar5 = (int)param_2 + 0x1d2;
              iVar4 = FUN_805e5490(iVar5);
              if (iVar4 != 0) {
                iVar4 = FUN_8027d808(piVar6,0x40,0xd);
                if ((iVar4 == 0) || (iVar4 = FUN_8027d808(iVar4,0x41,6), iVar4 == 0))
                goto LAB_8027d3f4;
                uVar3 = FUN_805e5490(iVar5);
                piVar6 = (int *)FUN_8027d6dc(iVar4,0x51,iVar5,uVar3);
                if (piVar6 == (int *)0x0) goto LAB_8027d3f4;
              }
              if (*(int *)(param_1 + 0x20) != 0) {
                *piVar6 = *(int *)(param_1 + 0x20);
                piVar6 = (int *)*piVar6;
                *(undefined4 *)(param_1 + 0x20) = 0;
              }
              iVar2 = FUN_8027d6dc(piVar6,0x4f,iVar2,(uint)uVar1);
              if ((iVar2 != 0) && (iVar2 = FUN_8027d6dc(iVar2,0x50,auStack_40,0x10), iVar2 != 0)) {
                return iVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_8027d3f4:
  FUN_8027ce14(iVar7);
  return 0;
}


/* 0x8027d430 */

int FUN_8027d430(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_98 [72];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [16];
  int local_20 [2];

  iVar5 = 0;
  FUN_805e5050(auStack_30,0,0x10);
  iVar1 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),0,local_20,auStack_98,0,0);
  if (((iVar1 != 0) && (local_20[0] != 0)) &&
     (iVar5 = FUN_8027d808(0,0xc,*(undefined2 *)((int)param_2 + 0xe6)), iVar5 != 0)) {
    uVar2 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
    iVar1 = FUN_8027d808(iVar5,4,uVar2);
    if (iVar1 != 0) {
      iVar3 = FUN_8027e44c(auStack_50);
      if (iVar3 != 0) {
        uVar2 = FUN_805e5490(auStack_50);
        iVar1 = FUN_8027d6dc(iVar1,0x20,auStack_50,uVar2);
        if (iVar1 == 0) goto LAB_8027d6ac;
      }
      uVar2 = FUN_805e5490(auStack_98);
      iVar1 = FUN_8027d6dc(iVar1,1,auStack_98,uVar2);
      if (((iVar1 != 0) && (iVar1 = FUN_8027d808(iVar1,6,param_2[2]), iVar1 != 0)) &&
         ((iVar1 = FUN_8027d808(iVar1,7,1), iVar1 != 0 &&
          (iVar1 = FUN_8027d808(iVar1,5,*param_2), iVar1 != 0)))) {
        iVar1 = FUN_8027d808(iVar1,0x3d,param_2[1]);
        if (iVar1 != 0) {
          uVar2 = FUN_805e5490((int)param_2 + 0x186);
          iVar1 = FUN_8027d6dc(iVar1,0x57,(int)param_2 + 0x186,uVar2);
          if (iVar1 != 0) {
            uVar2 = FUN_805e5490(param_2 + 0x3a);
            iVar1 = FUN_8027d6dc(iVar1,0x1e,param_2 + 0x3a,uVar2);
            if (iVar1 != 0) {
              uVar2 = FUN_805e5490((int)param_2 + 0xfa);
              iVar1 = FUN_8027d6dc(iVar1,0x1f,(int)param_2 + 0xfa,uVar2);
              iVar3 = (int)param_2 + 0x15e;
              if (iVar1 != 0) {
                iVar4 = FUN_805e5490(iVar3);
                if (iVar4 != 0) {
                  uVar2 = FUN_805e5490(iVar3);
                  iVar1 = FUN_8027d6dc(iVar1,0x4d,iVar3,uVar2);
                  if (iVar1 == 0) goto LAB_8027d6ac;
                }
                iVar1 = FUN_8027d6dc(iVar1,0x3c,(int)param_2 + 0x10d,*(undefined1 *)(param_2 + 0x43)
                                    );
                if (((iVar1 != 0) &&
                    (iVar1 = FUN_8027d6dc(iVar1,3,(int)param_2 + 0x14d,0x11), iVar1 != 0)) &&
                   (iVar1 = FUN_8027d6dc(iVar1,0x50,auStack_30,0x10), iVar1 != 0)) {
                  return iVar5;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_8027d6ac:
  FUN_8027ce14(iVar5);
  return 0;
}


/* 0x8027d6dc */

undefined4 * FUN_8027d6dc(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  if (param_4 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
      while (iVar1 != 0) {
        param_1 = (int *)*param_1;
        iVar1 = *param_1;
      }
    }
    for (; 0 < param_4; param_4 = param_4 - iVar1) {
      iVar1 = param_4;
      if (0xfd < param_4) {
        iVar1 = 0xfd;
      }
      puVar2 = (undefined4 *)FUN_805f7610(1,0x114);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_8027ce14(puVar3);
        return (undefined4 *)0x0;
      }
      puVar2[1] = 0;
      puVar2[2] = param_2;
      puVar2[3] = iVar1;
      *puVar2 = 0;
      FUN_805e4eb0(puVar2 + 5,param_3,puVar2[3]);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = puVar2;
      }
      else {
        *puVar4 = puVar2;
      }
      puVar4 = puVar2;
      param_3 = param_3 + iVar1;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = (int)puVar3;
    }
  }
  return puVar3;
}


/* 0x8027d808 */

undefined4 * FUN_8027d808(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f84d4(0x114);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 1;
    puVar1[2] = param_2;
    puVar1[3] = 4;
    puVar1[4] = param_3;
    *puVar1 = 0;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar1;
    }
  }
  return puVar1;
}


/* 0x8027d884 */

undefined4 *
FUN_8027d884(int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_28 [2];

  local_28[0] = 0;
  if ((param_5 == 0) || (puVar1 = (undefined4 *)FUN_805f7610(1,0x114), puVar1 == (undefined4 *)0x0))
  {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
      while (iVar2 != 0) {
        param_1 = (int *)*param_1;
        iVar2 = *param_1;
      }
    }
    if (0xf7 < param_5) {
      param_5 = 0xf7;
    }
    puVar1[1] = 0;
    puVar1[2] = 0x1a;
    puVar1[3] = param_5 + 6;
    *puVar1 = 0;
    local_28[0] = param_2;
    FUN_805e4eb0(puVar1 + 5,local_28,4);
    *(undefined1 *)(puVar1 + 6) = param_3;
    *(char *)((int)puVar1 + 0x19) = (char)param_5 + '\x02';
    FUN_805e4eb0((int)puVar1 + 0x1a,param_4);
    if (param_1 != (int *)0x0) {
      *param_1 = (int)puVar1;
    }
  }
  return puVar1;
}


/* 0x8027d98c */

uint FUN_8027d98c(char *param_1,char param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar2 = 0;
  iVar3 = 0;
  pcVar4 = param_1 + param_3;
  if (0 < param_3) {
    do {
      if ((byte)param_1[1] < 2) break;
      uVar1 = 0;
      if (pcVar4 < param_1 + 1) goto LAB_8027d9f0;
      if (*param_1 == param_2) {
        iVar3 = 1;
        break;
      }
      iVar2 = (uint)(byte)param_1[1] + iVar2;
      param_1 = param_1 + (byte)param_1[1];
    } while (iVar2 < param_3);
  }
  uVar1 = -iVar3;
LAB_8027d9f0:
  return (uint)param_1 & uVar1;
}


/* 0x8027da00 */

undefined4 FUN_8027da00(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined *puVar2;
  short sVar4;
  int iVar3;
  undefined *puVar5;
  int iVar6;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [20];
  undefined4 local_2c;

  local_2c = 0;
  uVar1 = *(undefined2 *)(param_2 + 2);
  FUN_805e5050(auStack_60,0,0x10);
  FUN_805e5050(auStack_50,0,0x10);
  FUN_805e5050(auStack_40,0,0x10);
  puVar2 = (undefined *)FUN_8027cdc8(param_1);
  sVar4 = 0;
  if (puVar2 != (undefined *)0x0) {
    sVar4 = FUN_805e5490(puVar2);
  }
  param_3 = param_3 + 2;
  FUN_805e4eb0(auStack_50,param_3,0x10);
  FUN_805e5050(param_3,0,0x10);
  iVar6 = param_2 + 4;
  FUN_805e4eb0(auStack_40,iVar6,0x10);
  FUN_805e4eb0(iVar6,*(int *)(param_1 + 0x2c) + 4,0x10);
  puVar5 = &DAT_807aeeb0;
  if (sVar4 != 0) {
    puVar5 = puVar2;
  }
  FUN_804068cc(param_2,uVar1,puVar5,sVar4,auStack_60);
  iVar3 = FUN_805e4e60(auStack_60,auStack_50,0x10);
  if (iVar3 == 0) {
    local_2c = 1;
  }
  FUN_805e4eb0(param_3,auStack_50,0x10);
  FUN_805e4eb0(iVar6,auStack_40,0x10);
  return local_2c;
}


/* 0x8027db8c */

void FUN_8027db8c(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [16];

  iVar2 = FUN_8027d98c(param_1 + 0x14,0x50,*(ushort *)(param_1 + 2) - 0x14);
  if (iVar2 != 0) {
    iVar4 = 0;
    if (param_2 != 0) {
      iVar4 = FUN_805e5490(param_2);
    }
    uVar1 = *(undefined2 *)(param_1 + 2);
    FUN_805e5050(auStack_28,0,0x10);
    FUN_805e5050(iVar2 + 2,0,0x10);
    iVar3 = -0x7f85114c;
    if (iVar4 != 0) {
      iVar3 = param_2;
    }
    FUN_804068cc(param_1,uVar1,iVar3,iVar4,auStack_28);
    FUN_805e4eb0(iVar2 + 2,auStack_28,0x10);
  }
  return;
}


/* 0x8027dc80 */

void FUN_8027dc80(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* 0x8027dcdc */

void FUN_8027dcdc(char *param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  byte bVar11;
  uint uVar12;

  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
  if (*param_1 == '\x02') {
    bVar2 = true;
  }
  else if (*param_1 == '\v') {
    bVar3 = true;
  }
  FUN_805e5050(param_2,0,0x1e4);
  iVar5 = FUN_8027d98c(param_1 + 0x14,0x4f,*(ushort *)(param_1 + 2) - 0x14);
  if (iVar5 == 0) goto LAB_8027de94;
  uVar6 = (uint)*(ushort *)(iVar5 + 4);
  if (uVar6 - 4 < 0xbfd) {
    uVar7 = FUN_805f84d4(uVar6);
    *(undefined4 *)(param_2 + 0x14) = uVar7;
    if (*(int *)(param_2 + 0x14) == 0) goto LAB_8027de94;
    iVar9 = *(int *)(param_2 + 0x14);
    FUN_805e4eb0(iVar9,iVar5 + 2,*(byte *)(iVar5 + 1) - 2);
    uVar12 = *(byte *)(iVar5 + 1) - 2;
    uVar8 = uVar12 & 0xffff;
    if (0xfd < uVar6) {
      uVar1 = *(ushort *)(param_1 + 2);
      iVar9 = iVar9 + (*(byte *)(iVar5 + 1) - 2);
      if (param_1 + ((uint)uVar1 - iVar5) != (char *)(uint)*(byte *)(iVar5 + 1)) {
        do {
          iVar5 = FUN_8027d98c((uint)*(byte *)(iVar5 + 1) + iVar5,0x4f);
          uVar8 = uVar12 & 0xffff;
          if (iVar5 == 0) goto LAB_8027de78;
          FUN_805e4eb0(iVar9,iVar5 + 2,*(byte *)(iVar5 + 1) - 2);
          uVar12 = (uint)*(byte *)(iVar5 + 1) + uVar12 + 0xfffe;
          iVar9 = iVar9 + (*(byte *)(iVar5 + 1) - 2);
        } while (param_1 + ((uint)uVar1 - iVar5) != (char *)(uint)*(byte *)(iVar5 + 1));
      }
      uVar8 = uVar12 & 0xffff;
    }
LAB_8027de78:
    if (uVar6 == uVar8) goto LAB_8027de94;
    FUN_805f84f8(*(undefined4 *)(param_2 + 0x14));
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
LAB_8027de94:
  if (((bVar2) &&
      (iVar5 = FUN_8027d98c(param_1 + 0x14,0x1d,*(ushort *)(param_1 + 2) - 0x14), iVar5 != 0)) &&
     (((uint)*(byte *)(iVar5 + 5) |
      (uint)*(byte *)(iVar5 + 2) << 0x18 | (uint)*(byte *)(iVar5 + 3) << 0x10 |
      (uint)*(byte *)(iVar5 + 4) << 8) == 1)) {
    *(undefined4 *)(param_2 + 0xc) = 1;
    bVar4 = true;
  }
  if ((((bool)(bVar2 | bVar3)) &&
      (iVar5 = FUN_8027d98c(param_1 + 0x14,0x1b,*(ushort *)(param_1 + 2) - 0x14), iVar5 != 0)) &&
     ((uVar7 = 2, bVar3 || (uVar7 = 1, bVar4)))) {
    *(undefined4 *)(param_2 + 0xc) = uVar7;
    *(uint *)(param_2 + 0x10) =
         (uint)*(byte *)(iVar5 + 5) |
         (uint)*(byte *)(iVar5 + 2) << 0x18 | (uint)*(byte *)(iVar5 + 3) << 0x10 |
         (uint)*(byte *)(iVar5 + 4) << 8;
  }
  pcVar10 = param_1 + 0x14;
  if (((bVar2) && (iVar5 = FUN_8027d98c(pcVar10,0x40,*(ushort *)(param_1 + 2) - 0x14), iVar5 != 0))
     && ((((uint)*(byte *)(iVar5 + 5) |
          (uint)*(byte *)(iVar5 + 3) << 0x10 | (uint)*(byte *)(iVar5 + 4) << 8) == 0xd &&
         ((((iVar5 = FUN_8027d98c(pcVar10,0x41,*(ushort *)(param_1 + 2) - 0x14), iVar5 != 0 &&
            (((uint)*(byte *)(iVar5 + 5) |
             (uint)*(byte *)(iVar5 + 3) << 0x10 | (uint)*(byte *)(iVar5 + 4) << 8) == 6)) &&
           (iVar5 = FUN_8027d98c(pcVar10,0x51,*(ushort *)(param_1 + 2) - 0x14), iVar5 != 0)) &&
          (0 < (int)(*(byte *)(iVar5 + 1) - 2))))))) {
    iVar9 = iVar5 + 2;
    bVar11 = *(char *)(iVar5 + 1) - 2;
    if (*(byte *)(iVar5 + 2) < 0x20) {
      iVar9 = iVar5 + 3;
      bVar11 = *(char *)(iVar5 + 1) - 3;
    }
    if (bVar11 != 0) {
      if (0xc < bVar11) {
        bVar11 = 0xc;
      }
      FUN_805e4eb0(param_2 + 0x1d2,iVar9,(uint)bVar11);
      *(undefined1 *)(param_2 + (uint)bVar11 + 0x1d2) = 0;
    }
  }
  iVar5 = FUN_8027d98c(param_1 + 0x14,0x12,*(ushort *)(param_1 + 2) - 0x14);
  if (iVar5 != 0) {
    uVar6 = *(byte *)(iVar5 + 1) - 2 & 0xff;
    if (uVar6 < 0xfe) {
      uVar7 = FUN_805f84d4(uVar6 + 1);
      *(undefined4 *)(param_2 + 0x18) = uVar7;
      if (*(int *)(param_2 + 0x18) != 0) {
        FUN_805e5570(*(undefined4 *)(param_2 + 0x18),iVar5 + 2,uVar6);
        *(undefined1 *)(*(int *)(param_2 + 0x18) + uVar6) = 0;
      }
    }
  }
  if (bVar2) {
    iVar5 = FUN_8027d98c(param_1 + 0x14,1,*(ushort *)(param_1 + 2) - 0x14);
    if (iVar5 != 0) {
      bVar11 = *(char *)(iVar5 + 1) - 2;
      if (0x40 < (byte)(*(char *)(iVar5 + 1) - 2U)) {
        bVar11 = 0x40;
      }
      FUN_805e4eb0(param_2 + 0x191,iVar5 + 2,(uint)bVar11);
      *(undefined1 *)(param_2 + (uint)bVar11 + 0x191) = 0;
    }
    iVar5 = FUN_8027d98c(param_1 + 0x14,0x55,*(ushort *)(param_1 + 2) - 0x14);
    if (iVar5 != 0) {
      *(uint *)(param_2 + 0x1e0) =
           (uint)*(byte *)(iVar5 + 5) |
           (uint)*(byte *)(iVar5 + 2) << 0x18 | (uint)*(byte *)(iVar5 + 3) << 0x10 |
           (uint)*(byte *)(iVar5 + 4) << 8;
    }
    iVar5 = FUN_8027d98c(param_1 + 0x14,0x19,*(ushort *)(param_1 + 2) - 0x14);
    if (iVar5 != 0) {
      bVar11 = *(char *)(iVar5 + 1) - 2;
      if (200 < bVar11) {
        bVar11 = 200;
      }
      if (2 < bVar11) {
        FUN_805e4eb0(param_2 + 0x1c,iVar5 + 2);
        *(byte *)(param_2 + 0xe4) = bVar11;
      }
    }
  }
  FUN_8027e960(param_2);
  uVar6 = *(ushort *)(param_1 + 2) - 0x14;
  param_1 = param_1 + 0x14;
  if ((bool)(bVar2 & uVar6 != 0)) {
    while (((iVar5 = FUN_8027d98c(param_1,0x1a,uVar6), iVar5 != 0 && (*(byte *)(iVar5 + 1) <= uVar6)
            ) && (*(char *)(iVar5 + 1) != '\0'))) {
      uVar6 = uVar6 - *(byte *)(iVar5 + 1);
      param_1 = (char *)((uint)*(byte *)(iVar5 + 1) + iVar5);
      if ((((uint)*(byte *)(iVar5 + 5) |
           (uint)*(byte *)(iVar5 + 2) << 0x18 | (uint)*(byte *)(iVar5 + 3) << 0x10 |
           (uint)*(byte *)(iVar5 + 4) << 8) == 0xb) &&
         (iVar5 = FUN_8027e91c(iVar5 + 6,param_2,*(byte *)(iVar5 + 1) - 6), iVar5 == 0)) {
        return;
      }
      if (!(bool)(bVar2 & uVar6 != 0)) {
        return;
      }
    }
  }
  return;
}


/* 0x8027e398 */

int FUN_8027e398(undefined4 param_1,undefined4 param_2)

{
  char cVar2;
  int iVar1;
  int iVar3;

  iVar3 = 0;
  FUN_805e5050(param_2,0,0x128);
  cVar2 = FUN_802716d8();
  if ((cVar2 == '\0') || (iVar3 = FUN_8027fa74(param_1,param_2), iVar3 == 0)) {
    FUN_8027fb24(param_1,param_2);
    FUN_8027fbb4(param_1,param_2);
    iVar1 = FUN_80274f34(1);
    if ((iVar1 == 3) && (iVar3 = FUN_8027f594(param_1,param_2), iVar3 == 0)) {
    }
  }
  return iVar3;
}


/* 0x8027e44c */

bool FUN_8027e44c(int param_1)

{
  int iVar1;

  FUN_805e5050(param_1,0,0x1f);
  iVar1 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807aeeb8);
  if (iVar1 != 0) {
    FUN_805e5570(param_1,iVar1,0x1e);
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  return iVar1 != 0;
}


/* 0x8027e4c4 */

void FUN_8027e4c4(byte *param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 auStack_60 [48];
  byte local_30 [16];

  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_805e5490(param_4);
  }
  FUN_805e5050(auStack_60,0,0x30);
  if (param_4 != 0) {
    FUN_805e4eb0(auStack_60,param_4,iVar4);
  }
  FUN_805e4eb0(auStack_60 + iVar4,param_3 + 4,0x10);
  uVar3 = param_2 & 0xff;
  while (uVar2 = uVar3, uVar2 != 0) {
    FUN_80406860(local_30,auStack_60,iVar4 + 0x10);
    pbVar5 = local_30;
    pbVar6 = param_1;
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *pbVar6 = *pbVar6 ^ bVar1;
      pbVar6 = pbVar6 + 1;
    } while ((int)pbVar5 < (int)(local_30 + 0x10));
    FUN_805e4eb0(auStack_60 + iVar4,param_1,0x10);
    uVar3 = 0;
    param_1 = pbVar6;
    if (0x10 < (int)uVar2) {
      uVar3 = uVar2 - 0x10;
    }
  }
  return;
}


/* 0x8027e5e8 */

int FUN_8027e5e8(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_c8 [136];
  int local_40 [2];
  undefined1 auStack_38 [16];

  iVar6 = *(int *)(param_1 + 0x2c);
  iVar7 = 0;
  if (iVar6 == 0) {
    iVar7 = 0;
  }
  else {
    iVar2 = FUN_8027d98c(iVar6 + 0x14,2,*(ushort *)(iVar6 + 2) - 0x14);
    if (iVar2 != 0) {
      FUN_805e5050(auStack_c8,0,0x81);
      iVar3 = FUN_8026ffe8(*(undefined4 *)(param_1 + 0xc),0,0,0,local_40,auStack_c8);
      if ((iVar3 != 0) && (local_40[0] != 0)) {
        FUN_8027e848(iVar6 + 4,0x10);
        uVar4 = FUN_8027a830();
        if ((uVar4 & 0xff) == 0) {
          DAT_807aee50 = DAT_807aee50 + 1;
        }
        else {
          FUN_8027aaa4(*(undefined4 *)(param_1 + 0x10));
          *(uint *)(param_1 + 0x10) = uVar4 & 0xff;
          *(char *)(iVar6 + 1) = (char)*(undefined4 *)(param_1 + 0x10);
        }
        iVar7 = 1;
        cVar5 = *(char *)(iVar2 + 1) + -2;
        FUN_805e4eb0(iVar2 + 2,auStack_c8,cVar5);
        FUN_8027e4c4(iVar2 + 2,cVar5,iVar6,param_2);
      }
    }
    iVar2 = FUN_8027d98c(iVar6 + 0x14,0x50,*(ushort *)(iVar6 + 2) - 0x14);
    if (iVar2 != 0) {
      uVar8 = 0;
      if (param_2 != 0) {
        uVar8 = FUN_805e5490(param_2);
      }
      uVar1 = *(undefined2 *)(iVar6 + 2);
      if (iVar7 == 0) {
        FUN_8027e848(iVar6 + 4,0x10);
        uVar4 = FUN_8027a830();
        if ((uVar4 & 0xff) == 0) {
          DAT_807aee50 = DAT_807aee50 + 1;
        }
        else {
          FUN_8027aaa4(*(undefined4 *)(param_1 + 0x10));
          *(uint *)(param_1 + 0x10) = uVar4 & 0xff;
          *(char *)(iVar6 + 1) = (char)*(undefined4 *)(param_1 + 0x10);
        }
      }
      FUN_805e5050(iVar2 + 2,0,0x10);
      FUN_804068cc(iVar6,uVar1,param_2,uVar8,auStack_38);
      FUN_805e4eb0(iVar2 + 2,auStack_38,0x10);
      iVar7 = 1;
    }
  }
  return iVar7;
}


/* 0x8027e848 */

void FUN_8027e848(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (0 < param_2) {
    puVar2 = param_1 + param_2;
    do {
      uVar1 = FUN_805e4410();
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while ((int)param_1 < (int)puVar2);
  }
  return;
}


/* 0x8027e898 */

int FUN_8027e898(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(DAT_807ae924,0xffffffff);
  iVar1 = 1;
  iVar2 = 0x94;
  do {
    if (*(int *)(&DAT_807ae994 + iVar2) == param_1) {
      iVar3 = iVar1;
      break;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x94;
    iVar3 = 0;
  } while (iVar1 < 4);
  FUN_80621a38(DAT_807ae924);
  return iVar3;
}


/* 0x8027e91c */

undefined4 FUN_8027e91c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_3 == 0) {
LAB_8027e954:
    uVar1 = 1;
  }
  else {
    while( true ) {
      uVar2 = (uint)*(byte *)(param_1 + 1);
      uVar1 = 0;
      if (param_3 < uVar2 || uVar2 == 0) break;
      param_3 = param_3 - uVar2;
      if (param_3 == 0) goto LAB_8027e954;
      param_1 = uVar2 + param_1;
    }
  }
  return uVar1;
}


/* 0x8027e960 */

void FUN_8027e960(void)

{
  return;
}


/* 0x8027e968 */

int FUN_8027e968(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [24];

  FUN_805e5050(auStack_68,0,0x1f);
  FUN_805e5050(auStack_48,0,0xd);
  FUN_8027c1d0(*(undefined4 *)(param_1 + 0xc),auStack_48,0xd);
  iVar1 = FUN_8027d6dc(0,0x2c,auStack_48,0xc);
  if (iVar1 != 0) {
    if (param_3 == 0x340008) {
      bVar5 = 1;
    }
    else {
      bVar5 = -(param_3 != 0x340009) & 3U | 2;
    }
    iVar2 = FUN_8027d808(iVar1,0x28,bVar5);
    if ((iVar2 != 0) && (iVar2 = FUN_8027d808(iVar2,6,2), iVar2 != 0)) {
      uVar3 = FUN_8027c2a0(*param_2);
      iVar2 = FUN_8027d808(iVar2,0x2d,uVar3);
      if ((iVar2 != 0) &&
         (iVar2 = FUN_8027d808(iVar2,5,*(undefined2 *)(param_2 + 0x16)), iVar2 != 0)) {
        FUN_80408034(auStack_38,0x12,s__02X__02X__02X__02X__02X__02X_807aeebc,
                     *(undefined1 *)((int)param_2 + 0x5a),*(undefined1 *)((int)param_2 + 0x5b),
                     *(undefined1 *)(param_2 + 0x17),*(undefined1 *)((int)param_2 + 0x5d),
                     *(undefined1 *)((int)param_2 + 0x5e),*(undefined1 *)((int)param_2 + 0x5f));
        uVar3 = FUN_805e5490(auStack_38);
        iVar2 = FUN_8027d6dc(iVar2,0x1f,auStack_38,uVar3);
        if (iVar2 != 0) {
          uVar3 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
          iVar2 = FUN_8027d808(iVar2,4,uVar3);
          if (iVar2 != 0) {
            iVar4 = FUN_8027e44c(auStack_68);
            if (iVar4 != 0) {
              uVar3 = FUN_805e5490(auStack_68);
              iVar2 = FUN_8027d6dc(iVar2,0x20,auStack_68,uVar3);
              if (iVar2 == 0) goto LAB_8027ed34;
            }
            if ((param_2[0x1f] == 0) || (iVar2 = FUN_8027d808(iVar2,8,param_2[0x1f]), iVar2 != 0)) {
              puVar6 = param_2 + 1;
              iVar4 = FUN_805e5490(puVar6);
              if (iVar4 != 0) {
                uVar3 = FUN_805e5490(puVar6);
                iVar2 = FUN_8027d6dc(iVar2,1,puVar6,uVar3);
                if (iVar2 == 0) goto LAB_8027ed34;
              }
              if (200 < *(byte *)(param_2 + 0x52)) {
                *(undefined1 *)(param_2 + 0x52) = 200;
              }
              if ((*(char *)(param_2 + 0x52) == '\0') ||
                 (iVar2 = FUN_8027d6dc(iVar2,0x19,param_2 + 0x20,*(undefined1 *)(param_2 + 0x52)),
                 iVar2 != 0)) {
                if (param_3 - 0x340009U < 2) {
                  if (param_3 == 0x340009) {
                    uVar3 = FUN_8027c22c(param_2[0x12]);
                    iVar2 = FUN_8027d808(iVar2,0x31,uVar3);
                    if (iVar2 == 0) goto LAB_8027ed34;
                  }
                  iVar2 = FUN_8027d808(iVar2,0x2e,param_2[0x13]);
                  if ((((iVar2 == 0) ||
                       ((((param_2[0x18] != 0 &&
                          (iVar2 = FUN_8027d808(iVar2,0x34,param_2[0x18]), iVar2 == 0)) ||
                         (iVar2 = FUN_8027d808(iVar2,0x2a,param_2[0x19]), iVar2 == 0)) ||
                        ((param_2[0x1a] != 0 &&
                         (iVar2 = FUN_8027d808(iVar2,0x35,param_2[0x1a]), iVar2 == 0)))))) ||
                      (iVar2 = FUN_8027d808(iVar2,0x2b,param_2[0x1b]), iVar2 == 0)) ||
                     ((iVar2 = FUN_8027d808(iVar2,0x2f,param_2[0x1c]), iVar2 == 0 ||
                      (iVar2 = FUN_8027d808(iVar2,0x30,param_2[0x1d]), iVar2 == 0))))
                  goto LAB_8027ed34;
                }
                iVar2 = FUN_8027d808(iVar2,0x29,0);
                if (iVar2 != 0) {
                  return iVar1;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_8027ed34:
  FUN_8027ce14(iVar1);
  return 0;
}


/* 0x8027ed68 */

int FUN_8027ed68(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  FUN_805e5050(auStack_60,0,0x1f);
  FUN_805e5050(auStack_40,0,0xd);
  FUN_8027c1d0(*(undefined4 *)(param_1 + 0xc),auStack_40,0xd);
  iVar1 = FUN_8027d6dc(0,0x2c,auStack_40,0xc);
  if (iVar1 != 0) {
    if (param_3 == 0x340008) {
      bVar5 = 1;
    }
    else {
      bVar5 = -(param_3 != 0x340009) & 3U | 2;
    }
    iVar2 = FUN_8027d808(iVar1,0x28,bVar5);
    if ((iVar2 != 0) && (iVar2 = FUN_8027d808(iVar2,6,7), iVar2 != 0)) {
      uVar3 = FUN_8027c2a0(*param_2);
      iVar2 = FUN_8027d808(iVar2,0x2d,uVar3);
      if (iVar2 != 0) {
        uVar3 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
        iVar2 = FUN_8027d808(iVar2,4,uVar3);
        if (iVar2 != 0) {
          iVar4 = FUN_8027e44c(auStack_60);
          if (iVar4 != 0) {
            uVar3 = FUN_805e5490(auStack_60);
            iVar2 = FUN_8027d6dc(iVar2,0x20,auStack_60,uVar3);
            if (iVar2 == 0) goto LAB_8027f04c;
          }
          puVar6 = param_2 + 1;
          iVar4 = FUN_805e5490(puVar6);
          if (iVar4 != 0) {
            uVar3 = FUN_805e5490(puVar6);
            iVar2 = FUN_8027d6dc(iVar2,1,puVar6,uVar3);
            if (iVar2 == 0) goto LAB_8027f04c;
          }
          FUN_80408034(auStack_30,0x10,s__ld__ld__ld__ld_807aeedc,(uint)param_2[0x13] >> 0x18,
                       (uint)param_2[0x13] >> 0x10 & 0xff,(uint)param_2[0x13] >> 8 & 0xff,
                       param_2[0x13] & 0xff);
          uVar3 = FUN_805e5490(auStack_30);
          iVar2 = FUN_8027d6dc(iVar2,0x1f,auStack_30,uVar3);
          if (iVar2 != 0) {
            if (param_3 - 0x340009U < 2) {
              if (param_3 == 0x340009) {
                iVar4 = 0;
                if (param_2[0x14] == 1) {
                  iVar4 = 1;
                }
                else if (param_2[0x14] == 2) {
                  iVar4 = 4;
                }
                if ((iVar4 != 0) && (iVar2 = FUN_8027d808(iVar2,0x31), iVar2 == 0))
                goto LAB_8027f04c;
              }
              iVar2 = FUN_8027d808(iVar2,0x2e,param_2[0x12]);
              if (iVar2 == 0) goto LAB_8027f04c;
            }
            if (200 < *(byte *)((int)param_2 + 0x149)) {
              *(undefined1 *)((int)param_2 + 0x149) = 200;
            }
            if (((*(char *)((int)param_2 + 0x149) == '\0') ||
                (iVar2 = FUN_8027d6dc(iVar2,0x19,(int)param_2 + 0x81,
                                      *(undefined1 *)((int)param_2 + 0x149)), iVar2 != 0)) &&
               (iVar2 = FUN_8027d808(iVar2,0x29,0), iVar2 != 0)) {
              return iVar1;
            }
          }
        }
      }
    }
  }
LAB_8027f04c:
  FUN_8027ce14(iVar1);
  return 0;
}


/* 0x8027f080 */

int FUN_8027f080(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [16];

  FUN_805e5050(auStack_48,0,0x1f);
  FUN_805e5050(auStack_28,0,0xd);
  bVar1 = false;
  FUN_8027c1d0(*(undefined4 *)(param_1 + 0xc),auStack_28,0xd);
  iVar2 = FUN_8027d6dc(0,0x2c,auStack_28,0xc);
  if (iVar2 != 0) {
    if ((*param_2 == 3) || (*param_2 == 6)) {
      uVar5 = 7;
    }
    else {
      uVar5 = 8;
      if ((*param_2 != 4) && (uVar5 = 8, *param_2 != 5)) goto LAB_8027f1fc;
    }
    iVar3 = FUN_8027d808(iVar2,0x28,uVar5);
    if (iVar3 != 0) {
      if (*param_2 == 6) {
        iVar4 = FUN_8027c4f4();
      }
      else {
        iVar4 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
      }
      if (iVar4 != 0) {
        iVar3 = FUN_8027d808(iVar3,4,iVar4);
        bVar1 = true;
        if (iVar3 == 0) goto LAB_8027f1fc;
      }
      iVar4 = FUN_8027e44c(auStack_48);
      if (iVar4 != 0) {
        uVar5 = FUN_805e5490(auStack_48);
        iVar3 = FUN_8027d6dc(iVar3,0x20,auStack_48,uVar5);
        bVar1 = true;
        if (iVar3 == 0) goto LAB_8027f1fc;
      }
      if ((bVar1) && (iVar3 = FUN_8027d808(iVar3,0x29,0), iVar3 != 0)) {
        return iVar2;
      }
    }
  }
LAB_8027f1fc:
  FUN_8027ce14(iVar2);
  return 0;
}


/* 0x8027f22c */

int FUN_8027f22c(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  FUN_805e5050(auStack_58,0,0x1f);
  FUN_805e5050(auStack_38,0,0xd);
  FUN_8027c1d0(*(undefined4 *)(param_1 + 0xc),auStack_38,0xd);
  iVar1 = FUN_8027d6dc(0,0x2c,auStack_38,0xc);
  if (((iVar1 != 0) &&
      (iVar2 = FUN_8027d808(iVar1,0x28,-(param_3 != 0x340009) & 3U | 2), iVar2 != 0)) &&
     (iVar2 = FUN_8027d808(iVar2,6,7), iVar2 != 0)) {
    uVar3 = FUN_8027c2a0(*param_2);
    iVar2 = FUN_8027d808(iVar2,0x2d,uVar3);
    puVar5 = param_2 + 1;
    if (iVar2 != 0) {
      iVar4 = FUN_805e5490(puVar5);
      if (iVar4 != 0) {
        uVar3 = FUN_805e5490(puVar5);
        iVar2 = FUN_8027d6dc(iVar2,1,puVar5,uVar3);
        if (iVar2 == 0) goto LAB_8027f4c0;
      }
      uVar3 = FUN_8027c4b4(*(undefined4 *)(param_1 + 0x18));
      iVar2 = FUN_8027d808(iVar2,4,uVar3);
      if (iVar2 != 0) {
        iVar4 = FUN_8027e44c(auStack_58);
        if (iVar4 != 0) {
          uVar3 = FUN_805e5490(auStack_58);
          iVar2 = FUN_8027d6dc(iVar2,0x20,auStack_58,uVar3);
          if (iVar2 == 0) goto LAB_8027f4c0;
        }
        iVar2 = FUN_8027d808(iVar2,0x3d,5);
        if (iVar2 != 0) {
          FUN_80408034(auStack_28,0x10,s__ld__ld__ld__ld_807aeeec,(uint)param_2[0x12] >> 0x18,
                       (uint)param_2[0x12] >> 0x10 & 0xff,(uint)param_2[0x12] >> 8 & 0xff,
                       param_2[0x12] & 0xff);
          uVar3 = FUN_805e5490(auStack_28);
          iVar2 = FUN_8027d6dc(iVar2,0x1f,auStack_28,uVar3);
          if (iVar2 != 0) {
            uVar3 = FUN_805e5490(param_2 + 0x14);
            iVar2 = FUN_8027d884(iVar2,0xb,2,param_2 + 0x14,uVar3);
            if ((iVar2 != 0) && (iVar2 = FUN_8027d808(iVar2,0x29,0), iVar2 != 0)) {
              if (200 < *(byte *)((int)param_2 + 0x20f)) {
                *(undefined1 *)((int)param_2 + 0x20f) = 200;
              }
              if ((*(char *)((int)param_2 + 0x20f) == '\0') ||
                 (iVar2 = FUN_8027d6dc(iVar2,0x19,(int)param_2 + 0x147,
                                       *(undefined1 *)((int)param_2 + 0x20f)), iVar2 != 0)) {
                return iVar1;
              }
            }
          }
        }
      }
    }
  }
LAB_8027f4c0:
  FUN_8027ce14(iVar1);
  return 0;
}


/* 0x8027f4f0 */

int FUN_8027f4f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  FUN_80621c94(DAT_807ae924,0xffffffff);
  iVar2 = 1;
  iVar1 = 0x94;
  do {
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + (uint)(*(int *)(&DAT_807ae968 + iVar1) != 0);
    iVar1 = iVar1 + 0x94;
  } while (iVar2 < 4);
  iVar3 = iVar3 * DAT_807aebb8;
  iVar1 = DAT_807aebbc + 1;
  FUN_80621a38(DAT_807ae924);
  return iVar3 * iVar1;
}


/* 0x8027f594 */

undefined4 FUN_8027f594(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_28 [2];

  uVar6 = 0;
  bVar2 = false;
  local_28[0] = 0;
  iVar4 = param_1 + 0x14;
  iVar5 = *(ushort *)(param_1 + 2) - 0x14;
  while( true ) {
    if (((iVar5 == 0) || (iVar3 = FUN_8027d98c(iVar4,0x1a,iVar5), iVar3 == 0)) ||
       (((uint)*(byte *)(iVar3 + 5) |
        (uint)*(byte *)(iVar3 + 2) << 0x18 | (uint)*(byte *)(iVar3 + 3) << 0x10 |
        (uint)*(byte *)(iVar3 + 4) << 8) != 0xb)) goto LAB_8027f66c;
    if ((*(char *)(iVar3 + 6) == '\x03') && (*(char *)(iVar3 + 7) == '\x06')) break;
    iVar4 = (uint)*(byte *)(iVar3 + 1) + iVar3;
    iVar5 = iVar5 - (uint)*(byte *)(iVar3 + 1);
  }
  bVar2 = true;
  *(uint *)(param_2 + 0x58) =
       (uint)(((uint)*(byte *)(iVar3 + 0xb) |
              (uint)*(byte *)(iVar3 + 8) << 0x18 | (uint)*(byte *)(iVar3 + 9) << 0x10 |
              (uint)*(byte *)(iVar3 + 10) << 8) == 1);
LAB_8027f66c:
  iVar5 = FUN_8027f73c(param_1,local_28);
  if (iVar5 != 0) {
    iVar5 = FUN_8027f8a8(param_1,iVar5,local_28[0]);
    bVar1 = true;
    if (iVar5 != 0) {
      *(int *)(param_2 + 0x50) = iVar5;
      *(undefined4 *)(param_2 + 0x54) = local_28[0];
      goto LAB_8027f6f4;
    }
    bVar2 = false;
  }
  bVar1 = false;
LAB_8027f6f4:
  if (bVar2 || bVar1) {
    *(undefined4 *)(param_2 + 0x4c) = 1;
  }
  else {
    uVar6 = 2;
  }
  return uVar6;
}


/* 0x8027f73c */

int FUN_8027f73c(int param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  *param_2 = 0;
  iVar4 = *(ushort *)(param_1 + 2) - 0x14;
  param_1 = param_1 + 0x14;
  while (((iVar4 != 0 && (param_1 = FUN_8027d98c(param_1,0x1a,iVar4), param_1 != 0)) &&
         (((uint)*(byte *)(param_1 + 5) |
          (uint)*(byte *)(param_1 + 2) << 0x18 | (uint)*(byte *)(param_1 + 3) << 0x10 |
          (uint)*(byte *)(param_1 + 4) << 8) == 0xb))) {
    if (((*(char *)(param_1 + 6) == '\x02') && (2 < *(byte *)(param_1 + 7))) &&
       (*(byte *)(param_1 + 7) < 0xfa)) {
      uVar1 = (uint)*(byte *)(param_1 + 7);
      pcVar3 = (char *)(param_1 + 8);
      iVar5 = iVar5 + (uVar1 - 2) + (uint)(pcVar3[uVar1 - 3] != ';');
      *param_2 = *param_2 + 1;
      if (0 < (int)(uVar1 - 3)) {
        pcVar2 = pcVar3 + (uVar1 - 3);
        do {
          if (*pcVar3 == ';') {
            *param_2 = *param_2 + 1;
          }
          pcVar3 = pcVar3 + 1;
        } while ((int)pcVar3 < (int)pcVar2);
      }
    }
    iVar4 = iVar4 - (uint)*(byte *)(param_1 + 1);
    param_1 = (uint)*(byte *)(param_1 + 1) + param_1;
  }
  return iVar5;
}


/* 0x8027f8a8 */

undefined4 * FUN_8027f8a8(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;

  puVar1 = (undefined4 *)FUN_805f7610(1,param_2 + param_3 * 4);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    pcVar8 = (char *)(puVar1 + param_3);
    iVar4 = param_1 + 0x14;
    iVar9 = *(ushort *)(param_1 + 2) - 0x14;
    pcVar7 = pcVar8;
    while (((iVar9 != 0 && (iVar4 = FUN_8027d98c(iVar4,0x1a,iVar9), iVar4 != 0)) &&
           (((uint)*(byte *)(iVar4 + 5) |
            (uint)*(byte *)(iVar4 + 2) << 0x18 | (uint)*(byte *)(iVar4 + 3) << 0x10 |
            (uint)*(byte *)(iVar4 + 4) << 8) == 0xb))) {
      if (((*(char *)(iVar4 + 6) == '\x02') && (2 < *(byte *)(iVar4 + 7))) &&
         (*(byte *)(iVar4 + 7) < 0xfa)) {
        iVar5 = 0;
        iVar6 = *(byte *)(iVar4 + 7) - 2;
        FUN_805e4eb0(pcVar7,iVar4 + 8,iVar6);
        pcVar3 = pcVar7;
        if (0 < iVar6) {
          do {
            if (*pcVar3 == ';') {
              *pcVar3 = '\0';
            }
            iVar5 = iVar5 + 1;
            pcVar3 = pcVar3 + 1;
          } while (iVar5 < iVar6);
        }
        pcVar7 = pcVar7 + (uint)(*(char *)(iVar6 + iVar4 + 8 + -1) != ';') + iVar6;
      }
      iVar9 = iVar9 - (uint)*(byte *)(iVar4 + 1);
      iVar4 = (uint)*(byte *)(iVar4 + 1) + iVar4;
    }
    iVar4 = 0;
    if (0 < param_3) {
      puVar2 = puVar1;
      do {
        *puVar2 = pcVar8;
        iVar9 = FUN_805e5490(pcVar8);
        pcVar8 = pcVar8 + iVar9 + 1;
        iVar4 = iVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar4 < param_3);
    }
    puVar2 = puVar1;
  }
  return puVar2;
}


/* 0x8027fa74 */

bool FUN_8027fa74(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  iVar1 = FUN_8027d98c(param_1 + 0x14,6,*(ushort *)(param_1 + 2) - 0x14);
  uVar2 = 0xfffffffa;
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(iVar1 + 5) |
            (uint)*(byte *)(iVar1 + 2) << 0x18 | (uint)*(byte *)(iVar1 + 3) << 0x10 |
            (uint)*(byte *)(iVar1 + 4) << 8;
    uVar2 = uVar3 - 6;
  }
  if (uVar2 < 2) {
    *param_2 = uVar3;
  }
  return uVar2 >= 2;
}


/* 0x8027fb24 */

void FUN_8027fb24(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_8027d98c(param_1 + 0x14,1,*(ushort *)(param_1 + 2) - 0x14);
  if (iVar1 != 0) {
    bVar2 = *(char *)(iVar1 + 1) - 2;
    if (0x40 < (byte)(*(char *)(iVar1 + 1) - 2U)) {
      bVar2 = 0x40;
    }
    FUN_805e4eb0(param_2 + 4,iVar1 + 2,(uint)bVar2);
    *(undefined1 *)(param_2 + (uint)bVar2 + 4) = 0;
  }
  return;
}


/* 0x8027fbb4 */

void FUN_8027fbb4(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_8027d98c(param_1 + 0x14,0x19,*(ushort *)(param_1 + 2) - 0x14);
  if (iVar1 != 0) {
    bVar2 = *(char *)(iVar1 + 1) - 2;
    if (200 < bVar2) {
      bVar2 = 200;
    }
    if (2 < bVar2) {
      FUN_805e4eb0(param_2 + 0x5c,iVar1 + 2);
      *(byte *)(param_2 + 0x124) = bVar2;
    }
  }
  return;
}


/* 0x8027fc50 */

void FUN_8027fc50(ushort param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_802863fc();
  iVar1 = FUN_80286424((uint)param_1);
  if (iVar1 == 0) {
    FUN_802863d4();
    FUN_80621a38(DAT_806e098c);
  }
  else {
    puVar4 = *(undefined4 **)((uint)param_1 * 4 + -0x7f62b820);
    iVar1 = 0;
    *(byte *)(puVar4 + 0x35) = *(byte *)(puVar4 + 0x35) & 0xf7;
    while (iVar1 = FUN_800e9be8(iVar1,*puVar4), iVar1 != 0) {
      iVar2 = FUN_805e4e60(iVar1 + 0xc,&DAT_806b1850,6);
      if (iVar2 != 0) {
        FUN_80283c10(param_1,iVar1,1);
      }
    }
    FUN_80621a38(DAT_806e098c);
    FUN_80283e18(param_1);
    FUN_80112c28(param_1,0,0);
    FUN_80349e1c(param_1,0);
    uVar3 = FUN_800e9be8(0,*puVar4);
    FUN_80289cb8(uVar3);
    FUN_802863d4();
  }
  return;
}


/* 0x8027fd84 */

void FUN_8027fd84(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_802863fc();
  param_1 = param_1 & 0xffff;
  iVar1 = FUN_80286470(param_1);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 * 4 + -0x7f62b8f0);
    FUN_80289e6c(param_1,puVar2);
    *puVar2 = 0;
  }
  FUN_802863d4();
  return;
}


/* 0x8027fdf0 */

undefined4 FUN_8027fdf0(ushort param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined1 auStack_38 [24];
  undefined4 local_20;

  FUN_802863fc();
  FUN_805f2cf0(auStack_38,&DAT_807af18c,(uint)param_1);
  iVar1 = FUN_80135840(&DAT_80746778,s_CCT_AAA8021XA__s_807481c0,auStack_38,&local_20);
  if ((iVar1 != 0) && (local_20 == 1)) {
    piVar6 = *(int **)((uint)param_1 * 4 + -0x7f62b820);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)FUN_805f84d4(0xd8);
      if (piVar6 == (int *)0x0) {
        FUN_800edcbc(s_aaa8021x_init_c_807af190,0xda,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_805e5050(piVar6,0,0xd8);
      iVar1 = FUN_800ea738(0x178,5,3,0,s_802_1x_client_control_list_807af1a0);
      *piVar6 = iVar1;
      if (*piVar6 == 0) {
        FUN_800edcbc(s_aaa8021x_init_c_807af1bc,0xe1,0x102,PTR_s_internal_error_8072c904);
      }
      piVar2 = (int *)FUN_800e936c(*piVar6);
      if (piVar2 == (int *)0x0) {
        FUN_800edcbc(s_aaa8021x_init_c_807af1cc,0xe4,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_805e5050(piVar2,0,0x178);
      *piVar2 = (int)piVar6;
      *(char *)((int)piVar6 + 0xca) = *(char *)((int)piVar6 + 0xca) + '\x01';
      *(undefined1 *)(piVar2 + 0x5b) = *(undefined1 *)((int)piVar6 + 0xca);
      *(undefined1 *)((int)piVar2 + 0x95) = 0;
      *(undefined1 *)(piVar2 + 0x25) = 0;
      iVar1 = FUN_80135840(&DAT_80746778,s_8021X_PORT_CONTROL__s_807481e8,auStack_38,&local_20);
      if (iVar1 == 0) {
        *(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) & 0x3f | 0x80;
      }
      else {
        *(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) & 0x3f | (byte)(local_20 << 6);
      }
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_QUIET_PERIOD__s_80748200,auStack_38,&local_20);
      iVar1 = 0x3c;
      if (iVar3 != 0) {
        iVar1 = local_20;
      }
      piVar6[1] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_TX_PERIOD__s_80748218,auStack_38,&local_20);
      iVar1 = 0x1e;
      if (iVar3 != 0) {
        iVar1 = local_20;
      }
      piVar6[2] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_REAUTH_PERIOD__s_8074822c,auStack_38,&local_20);
      iVar1 = 0xe10;
      if (iVar3 != 0) {
        iVar1 = local_20;
      }
      piVar6[3] = iVar1;
      iVar1 = FUN_80135840(&DAT_80746778,s_8021X_REAUTH__s_80748244,auStack_38,&local_20);
      if ((iVar1 == 0) || (local_20 != 1)) {
        bVar4 = *(byte *)(piVar6 + 0x35) & 0xdf;
      }
      else {
        bVar4 = *(byte *)(piVar6 + 0x35) | 0x20;
      }
      *(byte *)(piVar6 + 0x35) = bVar4;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_SUPP_TIMEOUT__s_80748254,auStack_38,&local_20);
      iVar1 = 0x1e;
      if (iVar3 != 0) {
        iVar1 = local_20;
      }
      piVar6[4] = iVar1;
      iVar3 = FUN_80135840(&DAT_80746778,s_8021X_SERVER_TIMEOUT__s_80748280,auStack_38,&local_20);
      iVar1 = 0x1e;
      if (iVar3 != 0) {
        iVar1 = local_20;
      }
      piVar6[5] = iVar1;
      iVar1 = FUN_80135840(&DAT_80746778,s_8021X_MAX_REQ__s_80748298,auStack_38,&local_20);
      uVar5 = 2;
      if (iVar1 != 0) {
        uVar5 = (undefined1)local_20;
      }
      *(undefined1 *)(piVar6 + 0x34) = uVar5;
      iVar1 = FUN_80135840(&DAT_80746778,s_8021X_UNAUTH_PVID__s_8074831c,auStack_38,&local_20);
      if (iVar1 == 0) {
        *(undefined2 *)((int)piVar6 + 0xc6) = 0;
      }
      else {
        *(undefined2 *)((int)piVar6 + 0xc6) = local_20._2_2_;
      }
      iVar1 = FUN_80135840(&DAT_80746778,s_8021X_AUTH_PVID__s_80748308,auStack_38,&local_20);
      if (iVar1 == 0) {
        *(undefined2 *)(piVar6 + 0x31) = 0;
      }
      else {
        *(undefined2 *)(piVar6 + 0x31) = local_20._2_2_;
      }
      iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_UNAUTH_PERIOD__s_80748334,auStack_38,&local_20);
      if (iVar1 == 0) {
        *(undefined1 *)((int)piVar6 + 0xd3) = 0;
      }
      else {
        *(undefined1 *)((int)piVar6 + 0xd3) = (undefined1)local_20;
      }
      iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_CLIENT_LIMIT__s_8074834c,auStack_38,&local_20);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      if (2 < local_20) {
        local_20 = 2;
      }
      *(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) & 0xfe | 0 < local_20;
      uVar5 = 1;
      if ((piVar6[0x35] & 0x1000000U) != 0) {
        uVar5 = (undefined1)local_20;
      }
      *(undefined1 *)((int)piVar6 + 0xce) = uVar5;
      *(undefined1 *)((int)piVar6 + 0xd1) = 2;
      *(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) & 0xef;
      FUN_80289cb8(piVar2);
      *(int **)((uint)param_1 * 4 + -0x7f62b820) = piVar6;
    }
    else {
      iVar1 = FUN_800e9be8(0,*piVar6);
      *(byte *)(iVar1 + 0x173) = *(byte *)(iVar1 + 0x173) | 0x80;
      *(undefined1 *)((int)piVar6 + 0xd2) = 0;
    }
    *(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) | 8;
    iVar1 = FUN_80135840(&DAT_80746778,s_DOT1X_LOGOFF_PERIOD__s_80748364,auStack_38,&local_20);
    if (iVar1 == 0) {
      iVar1 = 300;
    }
    else {
      iVar1 = local_20;
    }
    FUN_80112c28(param_1,1,iVar1);
    FUN_80349e1c(param_1,1);
    iVar1 = FUN_800d7f7c(param_1);
    if ((iVar1 != 0) &&
       (*(byte *)(piVar6 + 0x35) = *(byte *)(piVar6 + 0x35) | 2, (piVar6[0x35] & 0x1000000U) == 0))
    {
      FUN_80283a54(param_1,&DAT_806dff58,1);
    }
    FUN_80280d44(param_1);
  }
  FUN_802863d4();
  return 1;
}

