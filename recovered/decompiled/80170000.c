/* Ghidra pseudocode, grouped by entry address. */

/* 0x801700cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801700cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  *(undefined1 *)(param_1 + 0x1864) = 0;
  *(undefined4 *)(param_1 + 0x1868) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x186c) = 0xffffffff;
  for (piVar3 = _DAT_80992200; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    iVar1 = *piVar3;
    FUN_801362e8(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                 *(undefined4 *)(iVar1 + 0x18));
  }
  FUN_8016fe6c();
  iVar1 = _DAT_8091d5c8;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  if (iVar1 != 0) {
    FUN_805f84f8();
  }
  if (*DAT_80773ff0 != '\0') {
    uVar2 = FUN_805e5490();
    FUN_803c6854(DAT_80773ff0,uVar2);
  }
  FUN_805f84f8(DAT_80773ff0);
  DAT_80773ff0 = (char *)0x0;
  return;
}


/* 0x801701a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801701a8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code **ppcVar4;
  int iVar5;
  code *local_28 [2];

  local_28[0] = FUN_8019bee8;
  iVar5 = 0;
  ppcVar4 = local_28;
  local_28[1] = (code *)0x0;
  do {
    iVar1 = (**ppcVar4)(param_1,param_2);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(_DAT_80968d88 + 4);
      iVar5 = iVar5 + 1;
      iVar1 = FUN_805e5490(uVar3);
      uVar2 = FUN_805f84d4(iVar1 + 0x24a);
      FUN_805f2cf0(uVar2,uVar3,0,param_1 + 0x187c);
      FUN_800cfcf0(0x9e,uVar2);
      FUN_805f2918(&DAT_8075bf88,param_1 + 0x187c);
      FUN_805f84f8(uVar2);
    }
    ppcVar4 = ppcVar4 + 1;
  } while (*ppcVar4 != (code *)0x0);
  return iVar5;
}


/* 0x801702ac */

undefined4 FUN_801702ac(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_3c;
  int local_34;
  int local_2c;

  iVar5 = 0;
  iVar7 = 0;
  iVar9 = 0;
  local_3c = 0;
  local_34 = 0;
  iVar6 = *param_2;
  iVar8 = 0;
  local_2c = 0;
  iVar4 = iVar6 * 0xc1 + 0xc1;
  iVar1 = FUN_805e5710(DAT_8075bf8c + iVar4,&DAT_8075bf90);
  iVar3 = iVar6 + 2;
  if (iVar1 == 0) {
    iVar9 = FUN_805e5710(DAT_8075bf8c + iVar4,s_route_8075bfc8);
    if (iVar9 != 0) {
      iVar1 = iVar6 + 2;
      FUN_805f2cf0(param_3,s__s__s_8075bfd0,DAT_8075bf8c + iVar6 * 0xc1,DAT_8075bf8c + iVar4);
      iVar9 = iVar1 * 0xc1;
      if (*(char *)(iVar9 + DAT_8075bf8c) != '\0') {
        do {
          iVar3 = FUN_805e5710(DAT_8075bf8c + iVar9,&DAT_8075bfd8);
          if (iVar3 == 0) {
            iVar3 = FUN_805e5710(DAT_8075bf8c + iVar9,s_inter_8075bfe0);
            if (iVar3 == 0) {
              iVar3 = FUN_805e5710(DAT_8075bf8c + iVar9,&DAT_8075bfe8);
              if (iVar3 == 0) {
                iVar3 = FUN_805e5710(DAT_8075bf8c + iVar9,&DAT_8075bff0);
                if (iVar3 == 0) {
                  if ((PTR_PTR_80916aa0[*(byte *)(iVar9 + DAT_8075bf8c)] & 4) != 0) {
                    if (iVar8 != iVar1 && local_34 != iVar1) {
                      if (local_2c != iVar1) {
                        if (iVar5 == 0) {
                          iVar5 = iVar1;
                        }
                        else if (iVar5 == iVar1 + -1) {
                          iVar7 = iVar1;
                        }
                      }
                    }
                  }
                }
                else {
                  local_3c = iVar1;
                }
              }
              else {
                local_34 = iVar1 + 1;
              }
            }
            else {
              local_2c = iVar1 + 1;
            }
          }
          else {
            iVar8 = iVar1 + 1;
          }
          iVar9 = iVar9 + 0xc1;
          iVar1 = iVar1 + 1;
        } while (*(char *)(iVar9 + DAT_8075bf8c) != '\0');
      }
      if (iVar5 != 0) {
        FUN_805f2cf0(param_3,s__s__s_8075bff4,param_3,DAT_8075bf8c + iVar5 * 0xc1);
        if (iVar7 != 0) {
          FUN_805f2cf0(param_3,s__s__s_8075bffc,param_3,DAT_8075bf8c + iVar7 * 0xc1);
        }
        if (iVar8 == 0 && local_3c == 0) {
          return 0;
        }
        if (iVar8 != 0) {
          FUN_805f2cf0(param_3,s__s__s_8075c004,param_3,DAT_8075bf8c + iVar8 * 0xc1);
        }
        if (local_3c == 0) {
          return 1;
        }
        pcVar2 = s__s__s_8075c00c;
        goto LAB_80170508;
      }
    }
  }
  else {
    iVar1 = iVar3 * 0xc1;
    if (*(char *)(iVar1 + DAT_8075bf8c) != '\0') {
      do {
        iVar4 = FUN_805e5710(DAT_8075bf8c + iVar1,&DAT_8075bf94);
        if (iVar4 == 0) {
          iVar4 = FUN_805e5710(DAT_8075bf8c + iVar1,&DAT_8075bf98);
          if (iVar4 == 0) {
            iVar4 = FUN_805e5710(DAT_8075bf8c + iVar1,&DAT_8075bf9c);
            if (iVar4 != 0) {
              iVar9 = iVar3;
            }
          }
          else {
            iVar9 = iVar3;
          }
        }
        else {
          iVar7 = iVar3 + 1;
        }
        iVar1 = iVar1 + 0xc1;
        iVar3 = iVar3 + 1;
      } while (*(char *)(iVar1 + DAT_8075bf8c) != '\0');
    }
    iVar1 = iVar6 + 2;
    if (iVar7 != 0) {
      pcVar2 = (char *)(iVar1 * 0xc1 + DAT_8075bf8c);
      if (*pcVar2 != '\0') {
        do {
          if ((iVar1 != iVar9 && iVar1 != iVar7) && (iVar1 != iVar7 + -1)) {
            iVar5 = iVar1;
          }
          pcVar2 = pcVar2 + 0xc1;
          iVar1 = iVar1 + 1;
        } while (*pcVar2 != '\0');
      }
      FUN_805f2cf0(param_3,s__s__s_8075bfa0,DAT_8075bf8c + iVar6 * 0xc1,
                   DAT_8075bf8c + iVar6 * 0xc1 + 0xc1);
      if (iVar5 != 0) {
        FUN_805f2cf0(param_3,s__s__s_8075bfa8,param_3,DAT_8075bf8c + iVar5 * 0xc1);
        if (iVar7 != 0) {
          FUN_805f2cf0(param_3,s__s__s_8075bfb0,param_3,DAT_8075bf8c + iVar7 * 0xc1);
        }
        if (iVar9 == 0) {
          return 1;
        }
        pcVar2 = s__s_access__s_8075bfb8;
        local_3c = iVar9;
LAB_80170508:
        FUN_805f2cf0(param_3,pcVar2,param_3,DAT_8075bf8c + local_3c * 0xc1);
        return 1;
      }
    }
  }
  return 0;
}


/* 0x801707cc */

bool FUN_801707cc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_2 * 0xc1;
  iVar2 = FUN_805e5710(DAT_8075bf8c + iVar1 + 0xc1,&DAT_8075c014);
  if (iVar2 != 0) {
    FUN_805f2cf0(param_3,s__s__s_8075c01c,DAT_8075bf8c + iVar1,DAT_8075bf8c + iVar1 + 0x182);
  }
  return iVar2 != 0;
}


/* 0x8017085c */

undefined4 FUN_8017085c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5710(DAT_8075bf8c + 0x182,s_port_access_8075c024);
  if (((iVar1 == 0) && (iVar1 = FUN_805e5710(DAT_8075bf8c + 0x182,s_web_based_8075c030), iVar1 == 0)
      ) && (iVar1 = FUN_805e5710(DAT_8075bf8c + 0x182,s_mac_based_8075c03c), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_805e5710(DAT_8075bf8c + 0x243,s_login_8075c048);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_805e5710(DAT_8075bf8c,&DAT_8075c050);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_805f2cf0(param_3,s_aaa_authentication__s__s__s_8075c054,DAT_8075bf8c + 0x182,
                   DAT_8075bf8c + 0x304,DAT_8075bf8c + 0x3c5);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80170950 */

undefined4 FUN_80170950(int param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar6 = 0;
  iVar8 = 0;
  iVar5 = 0;
  iVar4 = 0;
  if (*param_2 == 0) {
    if (*(char *)(DAT_8075bf8c + 0xc1) != '\0') {
      iVar2 = 2;
      iVar3 = 1;
      iVar7 = iVar6;
      iVar9 = iVar8;
      do {
        iVar4 = iVar3;
        iVar6 = FUN_80405208(DAT_8075bf8c + iVar2 * 0x40 + iVar4 * 0x41,&DAT_8075c070,3);
        if ((iVar6 != 0) || (iVar6 = iVar7, iVar8 = iVar4, iVar9 != 0)) {
          iVar6 = FUN_80405208(DAT_8075bf8c + iVar4 * 0xc1,s_trunk_8075c074,5);
          iVar8 = iVar9;
          if (((iVar6 != 0) &&
              (iVar6 = FUN_80405208(DAT_8075bf8c + iVar4 * 0xc1,&DAT_8075c07c,4), iVar6 != 0)) ||
             (iVar6 = iVar4, iVar7 != 0)) {
            iVar6 = FUN_80405208(DAT_8075bf8c + iVar4 * 0xc1,&DAT_8075c084,3);
            if (iVar6 == 0) {
              *(undefined4 *)(param_1 + 0x1870) = 0x6a3;
              iVar6 = 0;
            }
            else {
              bVar1 = iVar5 != 0;
              iVar5 = iVar4;
              iVar6 = iVar7;
              if (bVar1) {
                return 0;
              }
            }
          }
        }
        iVar3 = iVar4 + 1;
        iVar2 = iVar3 * 2;
        iVar7 = iVar6;
        iVar9 = iVar8;
      } while (*(char *)(iVar3 * 0xc1 + DAT_8075bf8c) != '\0');
    }
    if (iVar5 != 0 && iVar8 != 0) {
      iVar8 = DAT_8075bf8c + iVar8 * 0xc1;
      FUN_805f2cf0(param_3,s__s__s__s_8075c088,DAT_8075bf8c,DAT_8075bf8c + iVar5 * 0xc1,iVar8);
      if (iVar6 != 0) {
        FUN_805f2cf0(param_3,s__s__s_8075c094,param_3,DAT_8075bf8c + iVar6 * 0xc1,iVar8);
      }
      *param_2 = iVar4;
      return 1;
    }
  }
  return 0;
}


/* 0x80170bb0 */

undefined4 FUN_80170bb0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar1 = FUN_805e5710(DAT_8075bf8c,&DAT_8075c09c);
  if (iVar1 != 0) {
    iVar1 = iVar3 * 0xc1;
    iVar2 = iVar1 + DAT_8075bf8c;
    if ((*(char *)(iVar2 + 0xc1) != '\0') &&
       ((3 < iVar3 || (*(char *)(DAT_8075bf8c + 0x304) != '\0')))) {
      FUN_805f2cf0(param_3,s__s__s__s_8075c0a4,DAT_8075bf8c,iVar2,DAT_8075bf8c + iVar1 + 0xc1);
      return 1;
    }
  }
  return 0;
}


/* 0x80170c60 */

undefined4 FUN_80170c60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [4];
  int local_1c;
  int local_18 [2];

  local_18[0] = 0;
  local_1c = 0;
  local_20[0] = 0;
  iVar1 = FUN_805f3c44(PTR_s_Y_11_52_806455ec_0xe_80645604,s__c__d__8075c0b0,local_20,&local_1c);
  uVar2 = 0;
  if (((iVar1 == 2) && (uVar2 = 0, *(int *)(param_1 + 0x1868) < 5)) && (uVar2 = 0, 4 < local_1c)) {
    iVar1 = FUN_805f3c44(DAT_8075bf8c + 0x182,&DAT_8075c0b8,local_18);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      FUN_805f2cf0(param_3,s__s__s__d_8075c0bc,DAT_8075bf8c,DAT_8075bf8c + 0xc1,-local_18[0]);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80170d38 */

undefined4 FUN_80170d38(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *param_2;
  iVar1 = iVar4 * 0xc1;
  iVar2 = thunk_FUN_805e5124(DAT_8075bf8c + iVar1,s_instrumentation_8075c0c8);
  uVar3 = 0;
  if (iVar2 == 0) {
    iVar2 = iVar1 + DAT_8075bf8c;
    if (*(char *)(iVar2 + 0xc1) == '\0') {
      if (iVar4 < 1) {
        FUN_805f2cf0(param_3,s__s__s_8075c0f0,iVar2,s_collection_8075c0f8);
      }
      else {
        FUN_805f2cf0(param_3,s__s__s__s_8075c0d8,DAT_8075bf8c + iVar1 + -0xc1,iVar2,
                     s_collection_8075c0e4);
      }
      *param_2 = iVar4 + 1;
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80170e1c */

undefined4 FUN_80170e1c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [4];

  if (*(int *)(param_1 + 0x1868) < 10) {
    iVar1 = FUN_805f3c44(DAT_8075bf8c + 0xc1,&DAT_8075c104,&local_10,auStack_c);
    uVar2 = 0;
    if (iVar1 == 1) {
      FUN_805f2cf0(param_3,s__s_all__d_8075c10c,DAT_8075bf8c,local_10);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80170ea0 */

undefined4 FUN_80170ea0(undefined4 param_1,int *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_28 [2];

  iVar8 = *param_2;
  uVar5 = 0;
  if (0 < iVar8) {
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c,&DAT_8075c128);
    if ((iVar1 == 0) == 0) {
      iVar2 = thunk_FUN_805e5124(DAT_8075bf8c,s_spanning_tree_8075c118);
    }
    else {
      iVar2 = thunk_FUN_805e5124(DAT_8075bf8c + 0xc1,s_spanning_tree_8075c118);
    }
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = iVar8 * 0xc1;
    iVar3 = thunk_FUN_805e5124(DAT_8075bf8c + iVar2,s_edge_port_8075c12c);
    if (iVar3 == 0) {
      iVar8 = 0;
      if (*DAT_8075bf8c != '\0') {
        do {
          pcVar4 = DAT_8075bf8c + iVar8;
          if (iVar8 == iVar2) {
            pcVar4 = s_admin_edge_port_8075c140;
          }
          FUN_805f2cf0(param_3,s__s__n_8075c138,pcVar4,local_28);
          iVar8 = iVar8 + 0xc1;
          param_3 = param_3 + local_28[0];
        } while (DAT_8075bf8c[iVar8] != '\0');
        return 1;
      }
    }
    else {
      iVar3 = thunk_FUN_805e5124(DAT_8075bf8c + iVar2,s_mcheck_8075c150);
      iVar7 = 0;
      if (iVar3 == 0) {
        iVar2 = 0;
        if (*DAT_8075bf8c != '\0') {
          iVar3 = 0;
          puVar6 = param_3;
          do {
            if (iVar2 != iVar8) {
              FUN_805f2cf0(puVar6,s__s__n_8075c158,DAT_8075bf8c + iVar3,local_28);
              iVar7 = iVar7 + (iVar2 < (int)(-(uint)(iVar1 == 0) & 3 | 2) ^ 1);
              puVar6 = puVar6 + local_28[0];
            }
            iVar3 = iVar3 + 0xc1;
            iVar2 = iVar2 + 1;
          } while (DAT_8075bf8c[iVar3] != '\0');
        }
        if (iVar7 != 0) {
          return 1;
        }
      }
      else {
        iVar8 = thunk_FUN_805e5124(DAT_8075bf8c + iVar2,s_protocol_version_8075c160);
        if (iVar8 != 0) {
          return 0;
        }
      }
      *param_3 = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}


/* 0x801710d0 */

undefined4 FUN_801710d0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  uVar2 = 0;
  if (5 < *param_2) {
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c,&DAT_8075c174);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c + 0xc1,s_port_access_8075c178);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c + 0x182,s_authenticator_8075c184);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = FUN_805f3c44(DAT_8075bf8c + 0x243,&DAT_8075c194,local_18);
    if (iVar1 != 1) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c + 0x304,s_controlled_directions_8075c198);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_8075bf8c + 0x3c5 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(DAT_8075bf8c + 0x3c5,&DAT_8075c1b0);
    if ((iVar1 != 0) && (iVar1 = thunk_FUN_805e5124(DAT_8075bf8c + 0x3c5,&DAT_8075c1b4), iVar1 != 0)
       ) {
      return 0;
    }
    uVar2 = 1;
    FUN_805f2cf0(param_3,s_aaa_port_access__d_controlled_di_8075c1bc,local_18[0],
                 DAT_8075bf8c + 0x3c5);
  }
  return uVar2;
}


/* 0x80171228 */

int FUN_80171228(byte *param_1,undefined1 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;

  iVar5 = 0;
  *param_2 = 0;
  bVar1 = false;
  pbVar4 = param_1;
  if (*param_1 == 0) {
    iVar5 = 0;
  }
  else {
    while( true ) {
      while( true ) {
        while( true ) {
          for (; *pbVar4 == 0x20; pbVar4 = pbVar4 + 1) {
          }
          if (*pbVar4 != 0xd) break;
          pbVar4 = pbVar4 + 1;
        }
        if (*pbVar4 != 10) break;
        pbVar4 = pbVar4 + 1;
      }
      if (*pbVar4 != 9) break;
      pbVar4 = pbVar4 + 1;
    }
    if (*pbVar4 != 0x20) {
      do {
        if ((((*pbVar4 == 0xd) || (*pbVar4 == 10)) || (*pbVar4 == 9)) || (*pbVar4 == 0)) break;
        if (*pbVar4 == 0x22) {
          bVar1 = !bVar1;
        }
        pbVar3 = param_2 + iVar5;
        iVar5 = iVar5 + 1;
        if (((bVar1) || (*pbVar4 < 0x41)) || (0x5a < *pbVar4)) {
          bVar2 = *pbVar4;
        }
        else {
          bVar2 = *pbVar4 + 0x20;
        }
        *pbVar3 = bVar2;
        pbVar4 = pbVar4 + 1;
        if (0xc0 < iVar5) {
          return -1;
        }
      } while ((*pbVar4 != 0x20) || (bVar1));
      if (bVar1) {
        param_2[iVar5] = 0x22;
        iVar5 = iVar5 + 1;
      }
      param_2 = param_2 + iVar5;
    }
    *param_2 = 0;
    iVar5 = (int)pbVar4 - (int)param_1;
  }
  return iVar5;
}


/* 0x80171380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80171380(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  int iVar10;
  int local_30 [2];

  iVar10 = -1;
  iVar8 = 0;
  iVar5 = 0;
  local_30[0] = 0;
  iVar7 = param_2;
  do {
    iVar8 = iVar8 + 1;
    pcVar4 = DAT_8075bf8c + iVar5;
    iVar5 = iVar5 + 0xc1;
    iVar3 = FUN_80171228(iVar7,pcVar4);
    iVar7 = iVar7 + iVar3;
  } while (0 < iVar3);
  if (iVar3 < 0) {
    FUN_805e52d0(param_1 + 0x187c,s_token_too_large_8075c358);
    iVar10 = 0;
  }
  else if (iVar8 < 0x3c) {
    DAT_8075bf8c[iVar8 * 0xc1] = '\0';
    iVar7 = FUN_805f84d4(0x2d3c);
    iVar5 = 1;
    if (iVar7 == 0) {
      iVar10 = 0xd;
    }
    else {
      bVar2 = false;
      local_30[0] = 0;
      do {
        if (iVar8 <= local_30[0]) break;
        if (iVar5 != 0 || bVar2) {
          iVar5 = 0;
          do {
            if (*(int *)((int)&PTR_s_trunk_8075c1e8 + iVar5) == 0) break;
            iVar3 = thunk_FUN_805e5124(*(int *)((int)&PTR_s_trunk_8075c1e8 + iVar5),
                                       DAT_8075bf8c + local_30[0] * 0xc1);
            if (iVar3 == 0) {
              iVar10 = (**(code **)((int)&PTR_FUN_8075c1ec + iVar5))
                                 (param_1,local_30,iVar7,DAT_8075c354,DAT_8075c350);
              if (iVar10 == 0) {
                iVar10 = param_2;
              }
              else {
                iVar10 = iVar7;
              }
              iVar10 = FUN_80166ad8(param_1,iVar10);
              break;
            }
            iVar5 = iVar5 + 8;
          } while (iVar10 < 1);
        }
        iVar5 = -(iVar10 >> 0x1f);
        bVar2 = iVar10 == 0;
        local_30[0] = local_30[0] + 1;
      } while (iVar5 != 0 || bVar2);
      FUN_805f84f8(iVar7);
      local_30[0] = 0;
      cVar1 = *DAT_8075bf8c;
      while (cVar1 != '\0') {
        if (PTR_s_mdix_mode_8075be8c != (undefined *)0x0) {
          ppuVar9 = &PTR_s_mdix_mode_8075be8c;
          iVar7 = 0;
          ppuVar6 = &PTR_s_mdix_mode_8075be8c;
          do {
            iVar5 = thunk_FUN_805e5124(*ppuVar9,DAT_8075bf8c + local_30[0] * 0xc1);
            if ((iVar5 == 0) &&
               ((*(int *)((int)&DAT_8075be9c + iVar7) < _DAT_809921f8 ||
                ((_DAT_809921f8 == *(int *)((int)&DAT_8075be9c + iVar7) &&
                 (*(int *)((int)&DAT_8075bea0 + iVar7) < _DAT_809921fc)))))) {
              FUN_8016fc90(ppuVar6);
            }
            ppuVar9 = ppuVar9 + 9;
            iVar7 = iVar7 + 0x24;
            ppuVar6 = ppuVar6 + 9;
          } while (*ppuVar9 != (undefined *)0x0);
        }
        local_30[0] = local_30[0] + 1;
        cVar1 = DAT_8075bf8c[local_30[0] * 0xc1];
      }
      iVar7 = FUN_80405208(DAT_8075bf8c,&DAT_8075c368,3);
      if ((iVar7 == 0) &&
         ((iVar7 = FUN_80405208(DAT_8075bf8c + 0xc1,&DAT_8075c36c,1), iVar7 == 0 ||
          (iVar7 = FUN_80405208(DAT_8075bf8c + 0xc1,&DAT_8075c370,1), iVar7 == 0)))) {
        *(undefined4 *)(param_1 + 0x1870) = 0x550;
        iVar10 = 0;
      }
      if (iVar10 == -1) {
        iVar10 = FUN_80166ad8(param_1,param_2);
      }
    }
  }
  else {
    iVar10 = 2;
  }
  return iVar10;
}


/* 0x80171714 */

int FUN_80171714(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;

  iVar9 = 0;
  pcVar2 = (char *)FUN_805f84d4(0x28010);
  iVar3 = 2;
  if (pcVar2 != (char *)0x0) {
    iVar3 = FUN_805e5490(param_1);
    pcVar6 = pcVar2 + iVar3;
    FUN_805e4eb0(pcVar2,param_1,iVar3 + 1);
    *pcVar6 = '\n';
    pcVar6[1] = '\0';
    iVar4 = FUN_8016f9a4(0);
    iVar3 = 0;
    pcVar8 = pcVar2;
    if (iVar4 == 0) {
      FUN_805f84f8(pcVar2);
      iVar3 = 2;
    }
    else {
      while (pcVar8 < pcVar6 + 1) {
        cVar1 = *pcVar8;
        pcVar7 = pcVar8;
        while ((cVar1 != '\n' && (*pcVar7 != '\r'))) {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
        }
        *pcVar7 = '\0';
        pcVar7 = pcVar7 + 1;
        cVar1 = *pcVar8;
        iVar3 = iVar3 + 1;
        while ((cVar1 == ' ' || (*pcVar8 == '\t'))) {
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar8;
        }
        if ((*pcVar8 != ';') && (iVar5 = FUN_805e5490(pcVar8), iVar5 != 0)) {
          *(undefined1 *)(iVar4 + 0x187c) = 0;
          iVar5 = FUN_80166ad8(iVar4,pcVar8);
          if (0 < iVar5) {
            iVar9 = iVar9 + 1;
            FUN_805f2918(s_line___d___s_8075c374,iVar3,iVar4 + 0x187c);
          }
        }
        cVar1 = *pcVar7;
        while ((cVar1 == '\n' || (pcVar8 = pcVar7, *pcVar7 == '\r'))) {
          pcVar7 = pcVar7 + 1;
          cVar1 = *pcVar7;
          iVar3 = iVar3 + 1;
        }
      }
      FUN_805f84f8(pcVar2);
      FUN_8016fae0(iVar4);
      iVar3 = (uint)(0 < iVar9) << 1;
    }
  }
  return iVar3;
}


/* 0x801718f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801718f4(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  int local_4c;

  bVar3 = false;
  local_4c = 0;
  bVar5 = false;
  bVar8 = false;
  pcVar9 = (char *)FUN_805f84d4(0x28010);
  if (pcVar9 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar19 = pcVar9 + 0x28000;
  iVar10 = FUN_805f5214(param_1,0,0);
  if (iVar10 == -1) {
    puVar11 = (undefined4 *)FUN_805f2470();
    *puVar11 = 5;
    goto LAB_80171a6c;
  }
  iVar12 = FUN_805f546c(iVar10,pcVar9,(int)pcVar19 - (int)pcVar9);
  pcVar17 = pcVar9 + iVar12;
  if (iVar12 < 1) {
    puVar11 = (undefined4 *)FUN_805f2470();
    *puVar11 = 5;
    FUN_805f53c4(iVar10);
    goto LAB_80171a6c;
  }
  if (pcVar17 < pcVar19) {
    do {
      iVar12 = FUN_805f546c(iVar10,pcVar17,(int)pcVar19 - (int)pcVar17);
      if (iVar12 < 1) break;
      pcVar17 = pcVar17 + iVar12;
    } while (pcVar17 < pcVar19);
    if (pcVar19 <= pcVar17) goto LAB_80171a0c;
  }
  else {
LAB_80171a0c:
    iVar12 = FUN_805f546c(iVar10,pcVar17,1);
    if (0 < iVar12) {
      puVar11 = (undefined4 *)FUN_805f2470();
      *puVar11 = 5;
      goto LAB_80171a6c;
    }
  }
  FUN_805f53c4(iVar10);
  *pcVar17 = '\n';
  pcVar17[1] = '\0';
  iVar12 = FUN_8016f9a4(1);
  iVar10 = 0;
  pcVar19 = pcVar9;
  if (iVar12 != 0) {
    do {
      if (pcVar17 + 1 <= pcVar19) {
        FUN_805f84f8(pcVar9);
        FUN_8016fae0(iVar12);
        return -(uint)(0 < local_4c) & 3;
      }
      bVar7 = false;
      bVar6 = false;
      bVar4 = false;
      cVar1 = *pcVar19;
      pcVar18 = pcVar19;
      while ((cVar1 != '\n' && (*pcVar18 != '\r'))) {
        pcVar18 = pcVar18 + 1;
        cVar1 = *pcVar18;
      }
      iVar10 = iVar10 + 1;
      *pcVar18 = '\0';
      FUN_805f2918(s__3d___s_8075c384,iVar10,pcVar19);
      cVar1 = *pcVar19;
      pcVar18 = pcVar18 + 1;
      while ((cVar1 == ' ' || (*pcVar19 == '\t'))) {
        pcVar19 = pcVar19 + 1;
        cVar1 = *pcVar19;
      }
      iVar13 = FUN_805e5520(pcVar19,&DAT_8075c390,2);
      bVar2 = iVar13 != 0;
      iVar13 = FUN_805e5710(pcVar19,s_ip_access_list_8075c394);
      if (((iVar13 != 0) && (!bVar5 && !bVar3)) && (bVar4 = true, bVar2)) {
        bVar7 = true;
      }
      if ((bool)(bVar5 & bVar2)) {
        iVar13 = FUN_805e5710(pcVar19,&DAT_8075c3a4);
        if (iVar13 != 0) {
          bVar4 = true;
          bVar5 = false;
        }
        iVar13 = FUN_805e5710(pcVar19,s_permit_8075c3ac);
        if (iVar13 == 0) {
          pcVar15 = &DAT_8075c3b4;
LAB_80171c0c:
          iVar13 = FUN_805e5710(pcVar19,pcVar15);
          if (iVar13 != 0) {
            bVar4 = true;
          }
        }
        else {
          bVar4 = true;
        }
      }
      else {
        iVar13 = FUN_805e5710(pcVar19,s_access_list_8075c3bc);
        if (iVar13 == 0) {
          if (bVar3) {
            iVar13 = FUN_805e5710(pcVar19,&DAT_8075c3c8);
            if (iVar13 != 0) {
              bVar4 = true;
              bVar3 = false;
            }
            pcVar15 = s_access_group_8075c3d0;
            goto LAB_80171c0c;
          }
          iVar13 = FUN_805e5710(pcVar19,&DAT_8075c3e0);
          if (iVar13 != 0) {
            iVar13 = FUN_805e5710(pcVar19,s_access_group_8075c3e8);
            if (iVar13 == 0) {
              if ((bVar2) && (iVar13 = FUN_805e5710(pcVar19,&DAT_8075c3f8), iVar13 != 0)) {
                bVar4 = true;
                bVar6 = true;
              }
            }
            else {
              bVar4 = true;
            }
          }
        }
        else {
          bVar4 = true;
        }
      }
      if (((*pcVar19 == ';') || (iVar13 = FUN_805e5490(pcVar19), iVar13 == 0)) || (!bVar4)) {
        if (((!bVar8) && (*pcVar19 != ';')) && (iVar13 = FUN_805e5490(pcVar19), iVar13 != 0)) {
          FUN_805f2918(s_Command_files_are_limited_to_acc_8075c410);
          bVar8 = true;
        }
      }
      else {
        *(undefined1 *)(iVar12 + 0x187c) = 0;
        iVar13 = FUN_80166ad8(iVar12,pcVar19);
        if (iVar13 < 1) {
          if (bVar6) {
            bVar3 = true;
          }
          else if (bVar7) {
            bVar5 = true;
          }
        }
        else {
          uVar16 = *(undefined4 *)(_DAT_80968d88 + 4);
          local_4c = local_4c + 1;
          iVar13 = FUN_805e5490(uVar16);
          uVar14 = FUN_805f84d4(iVar13 + 0x24a);
          FUN_805f2cf0(uVar14,uVar16,iVar10,iVar12 + 0x187c);
          FUN_800cfcf0(0x9e,uVar14);
          FUN_805f2918(s_line___d___s_8075c400,iVar10,iVar12 + 0x187c);
          FUN_805f84f8(uVar14);
        }
      }
      cVar1 = *pcVar18;
      while ((cVar1 == '\n' || (pcVar19 = pcVar18, *pcVar18 == '\r'))) {
        pcVar18 = pcVar18 + 1;
        cVar1 = *pcVar18;
        iVar10 = iVar10 + 1;
      }
    } while( true );
  }
LAB_80171a6c:
  FUN_805f84f8(pcVar9);
  return 0xffffffff;
}


/* 0x80171e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80171e34(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auStack_48 [20];
  int local_34;
  int local_2c;

  local_34 = 0;
  local_2c = 0;
  pcVar2 = (char *)FUN_805f84d4(0x28010);
  if (pcVar2 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar11 = pcVar2 + 0x28000;
  iVar3 = FUN_805f5214(param_1,0,0);
  if (iVar3 == -1) {
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = 5;
    goto LAB_8017201c;
  }
  iVar5 = FUN_805f546c(iVar3,pcVar2,(int)pcVar11 - (int)pcVar2);
  pcVar8 = pcVar2 + iVar5;
  if (iVar5 < 1) {
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = 5;
    FUN_805f53c4(iVar3);
    goto LAB_8017201c;
  }
  if (pcVar8 < pcVar11) {
    do {
      iVar5 = FUN_805f546c(iVar3,pcVar8,(int)pcVar11 - (int)pcVar8);
      if (iVar5 < 1) break;
      pcVar8 = pcVar8 + iVar5;
    } while (pcVar8 < pcVar11);
    if (pcVar11 <= pcVar8) goto LAB_80171f44;
  }
  else {
LAB_80171f44:
    iVar5 = FUN_805f546c(iVar3,pcVar8,1);
    if (0 < iVar5) {
      iVar5 = -1;
    }
  }
  FUN_805f53c4(iVar3);
  if (iVar5 == -1) {
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = 5;
  }
  else {
    *pcVar8 = '\n';
    pcVar8[1] = '\0';
    iVar3 = FUN_8016f9a4(1);
    if (iVar3 != 0) {
      iVar5 = FUN_800e21ac();
      if (iVar5 != 0) {
        local_2c = FUN_800e21f8();
        FUN_800e21bc(0x78);
      }
      FUN_80151b80();
      iVar5 = FUN_801344ac(1,1,auStack_48);
      if (iVar5 != 0) {
        FUN_8016ffc0(iVar3,pcVar2,auStack_48);
        DAT_8075bf8c = FUN_805f84d4(0x2d3c);
        iVar5 = 0;
        pcVar11 = pcVar2;
        if (DAT_8075bf8c == 0) {
          FUN_80151ba8();
          if (local_2c != 0) {
            FUN_800e21bc(local_2c);
          }
          FUN_8016fae0();
          FUN_805f84f8(pcVar2);
          FUN_801700cc(iVar3);
          return 0xffffffff;
        }
        while (pcVar11 < pcVar8 + 1) {
          cVar1 = *pcVar11;
          pcVar9 = pcVar11;
          while ((cVar1 != '\n' && (*pcVar9 != '\r'))) {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
          }
          *pcVar9 = '\0';
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar11;
          iVar5 = iVar5 + 1;
          while ((cVar1 == ' ' || (*pcVar11 == '\t'))) {
            pcVar11 = pcVar11 + 1;
            cVar1 = *pcVar11;
          }
          if ((*pcVar11 != ';') && (iVar6 = FUN_805e5490(pcVar11), iVar6 != 0)) {
            *(undefined1 *)(iVar3 + 0x187c) = 0;
            *(undefined4 *)(iVar3 + 0x1870) = 0;
            iVar6 = FUN_80171380(iVar3,pcVar11);
            if ((0 < iVar6) || (*(int *)(iVar3 + 0x1870) != 0)) {
              uVar10 = *(undefined4 *)(_DAT_80968d88 + 4);
              iVar6 = FUN_805e5490(uVar10);
              uVar7 = FUN_805f84d4(iVar6 + 0x24a);
              if (*(int *)(iVar3 + 0x1870) == 0) {
                local_34 = local_34 + 1;
              }
              else {
                FUN_8016ebf0(iVar3,*(undefined4 *)(iVar3 + 0x1870),0);
              }
              FUN_805f2918(s_line___d___s_8075c444,iVar5,iVar3 + 0x187c);
              FUN_805f2cf0(uVar7,uVar10,iVar5,iVar3 + 0x187c);
              FUN_800cfcf0(0x9e,uVar7);
              FUN_805f84f8(uVar7);
            }
          }
          cVar1 = *pcVar9;
          while ((cVar1 == '\n' || (pcVar11 = pcVar9, *pcVar9 == '\r'))) {
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar9;
            iVar5 = iVar5 + 1;
          }
        }
        FUN_805f84f8(DAT_8075bf8c);
        iVar5 = FUN_801701a8(iVar3,1);
        local_34 = local_34 + iVar5;
        FUN_801700cc(iVar3);
        if (local_34 != 0) {
          FUN_80134900();
        }
        FUN_80151ba8();
        if (local_2c != 0) {
          FUN_800e21bc(local_2c);
        }
        FUN_805f84f8(pcVar2);
        FUN_8016fae0();
        return -(uint)(0 < local_34) & 3;
      }
      FUN_80151ba8();
      if (local_2c != 0) {
        FUN_800e21bc(local_2c);
      }
      FUN_8016fae0();
    }
  }
LAB_8017201c:
  FUN_805f84f8(pcVar2);
  return 0xffffffff;
}


/* 0x801722c8 */

undefined4 FUN_801722c8(ushort *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (ushort *)0x0) {
    iVar1 = FUN_805f84d4(0x1c00);
    FUN_80604a5c(iVar1,0x1c00);
    *(undefined2 *)(iVar1 + 2) = 1;
    *(uint *)(iVar1 + 0x1874) = *(uint *)(iVar1 + 0x1874) | 0x2000;
    FUN_80166954(iVar1,0);
  }
  else {
    iVar1 = *(int *)(&DAT_809921d0 + (uint)*param_1 * 4);
  }
  uVar2 = FUN_805e5490(s_old_config_806a0d64);
  iVar3 = FUN_804055f8(param_2,s_old_config_806a0d64,uVar2);
  if (iVar3 == 0) {
    param_2 = s_display_config_saved_8075c454;
  }
  else {
    uVar2 = FUN_805e5490(s_startup_config_806a0d80);
    iVar3 = FUN_804055f8(param_2,s_startup_config_806a0d80,uVar2);
    if (iVar3 == 0) {
      param_2 = s_show_config_8075c46c;
    }
    else {
      uVar2 = FUN_805e5490(s_running_config_806a0d70);
      iVar3 = FUN_804055f8(param_2,s_running_config_806a0d70,uVar2);
      if (iVar3 == 0) {
        param_2 = s_show_running_config_8075c478;
      }
      else {
        uVar2 = FUN_805e5490(s_old_running_config_806a0d50);
        iVar3 = FUN_804055f8(param_2,s_old_running_config_806a0d50,uVar2);
        if (iVar3 == 0) {
          param_2 = s_display_config_running_8075c48c;
        }
        else {
          uVar2 = FUN_805e5490(s_event_log_806a0dcc);
          iVar3 = FUN_804055f8(param_2,s_event_log_806a0dcc,uVar2);
          if (iVar3 == 0) {
            param_2 = s_show_logging__a_8075c4a4;
          }
        }
      }
    }
  }
  FUN_80166ad8(iVar1,param_2);
  if (param_1 == (ushort *)0x0) {
    FUN_80166a2c(iVar1);
    FUN_805f84f8(iVar1);
  }
  return 0;
}


/* 0x801724a0 */

char * FUN_801724a0(char *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0x400:
    param_1 = s_Unable_to_save_configuration__to_8075c4c0;
    break;
  case 0x401:
    param_1 = s_Unable_to_save_configuration__to_8075c500;
    break;
  case 0x402:
    param_1 = s_Unable_to_save_configuration__mi_8075c538;
    break;
  case 0x403:
    param_1 = s_Unable_to_save_configuration__mi_8075c57c;
    break;
  case 0x404:
    param_1 = s_Unable_to_save_configuration__mi_8075c5c0;
    break;
  case 0x405:
    param_1 = s_Unable_to_save_configuration__LA_8075c600;
    break;
  case 0x406:
    param_1 = s_Dynamic_LACP_can_not_be_activate_8075c640;
    break;
  case 0x407:
    param_1 = s_Port_is_a_member_of_a_Dynamic_Tr_8075c67c;
    break;
  default:
    break;
  case 0x409:
    param_1 = s_VLAN_support_must_be_activated_b_8075c6a4;
    break;
  case 0x410:
    param_1 = s_Each_port_must_be_a_member_of_at_8075c6e0;
    break;
  case 0x411:
    param_1 = s_Each_port_may_only_have_one_unta_8075c714;
    break;
  case 0x412:
    param_1 = s_IP_subnet_is_in_use_by_another_V_8075c740;
    break;
  case 0x413:
    param_1 = s_Invalid_IP_Address__8075c768;
    break;
  case 0x414:
    param_1 = s_Invalid_IP_Subnet_Mask__8075c77c;
    break;
  case 0x415:
    param_1 = s_Meshing_cannot_be_enabled_if_rou_8075c794;
    break;
  case 0x416:
    param_1 = s_Duplicate_VLAN_Name__8075c7c8;
    break;
  case 0x417:
    param_1 = s_Port_security_ports_cannot_be_tr_8075c7e0;
    break;
  case 0x418:
    param_1 = s_Routing_cannot_be_disabled_while_8075c870;
    break;
  case 0x419:
    param_1 = s_Cannot_route_via_a_DHCP_assigned_8075c8b0;
    break;
  case 0x41a:
    param_1 = s_Enable_global_flow_control_via_C_8075c8dc;
    break;
  case 0x41b:
    param_1 = s_Timer_constraints__2___join_time_8075c920;
    break;
  case 0x41c:
    param_1 = s_Specified_TCP_port_in_use_by_ano_8075c964;
    break;
  case 0x41e:
    param_1 = s_Switch_IP_address_cannot_be_a_ro_8075c994;
    break;
  case 0x41f:
    param_1 = s_Meshing_cannot_be_enabled_if_Sta_8075c808;
    break;
  case 0x420:
    param_1 = s_Stacking_cannot_be_enabled_if_Me_8075c83c;
  }
  return param_1;
}


/* 0x80172660 */

bool FUN_80172660(int param_1,ushort param_2)

{
  return *(ushort *)(param_1 + 2) <= param_2;
}


/* 0x80172674 */

undefined4 FUN_80172674(undefined1 *param_1,undefined4 param_2)

{
  FUN_805f2cf0(param_2,s__02hx_02hx_02hx_02hx_02hx_02hx_80762274,*param_1,param_1[1],param_1[2],
               param_1[3],param_1[4],param_1[5]);
  return 1;
}


/* 0x801726c4 */

uint * FUN_801726c4(uint *param_1)

{
  do {
    param_1 = (uint *)param_1[7];
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
  } while (0x20 < *param_1);
  return param_1;
}


/* 0x801726e8 */

uint * FUN_801726e8(uint param_1,uint *param_2)

{
  uint uVar1;

  if (0x20 < *param_2) {
    param_2 = (uint *)FUN_801726c4();
  }
  uVar1 = (uint)(param_2 != (uint *)0x0) & ~param_1 >> 0x1f;
  while( true ) {
    if (uVar1 == 0) {
      return (uint *)0x0;
    }
    param_1 = param_1 - 1;
    if (param_1 == 0xffffffff) break;
    param_2 = (uint *)FUN_801726c4();
    uVar1 = (uint)(param_2 != (uint *)0x0) & ~param_1 >> 0x1f;
  }
  return param_2;
}


/* 0x801727a0 */

int FUN_801727a0(uint *param_1)

{
  int iVar1;

  iVar1 = 0;
  for (; param_1 != (uint *)0x0; param_1 = (uint *)param_1[7]) {
    iVar1 = iVar1 + (uint)(*param_1 < 0x21);
  }
  return iVar1;
}


/* 0x801727c4 */

void FUN_801727c4(undefined4 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28 [16];

  FUN_805e5050(local_28,0,2);
  iVar2 = 0;
  *param_3 = 0;
  if (0 < param_2) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
      FUN_805f2cf0(param_3,s__s_s_lu_80762294,param_3,local_28,uVar1);
      local_28[0] = 0x2e;
    } while (iVar2 < param_2);
  }
  return;
}


/* 0x80172868 */

int FUN_80172868(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*param_1 == '\0') {
    param_1 = &DAT_8076229c;
  }
  iVar1 = 0;
  if (param_1 != (char *)0x0) {
    do {
      iVar2 = FUN_805f3c44(param_1,&DAT_807622a0,param_3);
      iVar1 = iVar3;
      if ((iVar2 == 0) || (param_2 <= iVar3)) break;
      iVar1 = FUN_805e50d0(param_1,0x2e);
      param_1 = (char *)((uint)(iVar1 != 0) + iVar1);
      param_3 = param_3 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar3;
    } while (param_1 != (char *)0x0);
  }
  return iVar1;
}


/* 0x8017290c */

int FUN_8017290c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_70 [88];
  undefined4 local_18 [2];

  iVar2 = 0;
  local_18[0] = 0;
  FUN_801727c4(local_18,1,auStack_70);
  while (iVar1 = FUN_801370e8(param_1,auStack_70), iVar1 != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


/* 0x8017296c */

undefined4 FUN_8017296c(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_a3;
  int *in_stack_00000010;
  int local_10;

  if (in_a3 != 1) {
    if (in_a3 < 2) {
      return 0;
    }
    if (in_a3 == 2) {
      FUN_80135840();
      if (local_10 != *in_stack_00000010) {
        return 0;
      }
    }
    else {
      if (in_a3 != 3) {
        return 0;
      }
      uVar1 = FUN_801361a0();
      iVar2 = thunk_FUN_805e5124(uVar1,in_stack_00000010);
      if (iVar2 != 0) {
        return 0;
      }
    }
  }
  return 1;
}


/* 0x801729f4 */

void FUN_801729f4(void)

{
  FUN_80172a30();
  return;
}


/* 0x80172a30 */

int FUN_80172a30(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_88 [92];
  undefined4 local_2c;

  iVar2 = 0;
  iVar5 = *param_2;
  uVar4 = 0;
  iVar3 = 0;
  if (1 < param_3) {
    iVar5 = param_2[param_3 - 2];
  }
  local_2c = param_4;
  FUN_801727c4(param_2,param_3,auStack_88);
  do {
    iVar1 = FUN_801370e8(param_1,auStack_88);
    if (iVar1 == 0) {
LAB_80172b58:
      if (iVar2 == 0) {
        if (uVar4 == 0) {
          param_2[param_3 - 1] = param_2[param_3 - 1] + 1;
        }
        else {
          param_2[param_3 - 1] = uVar4;
        }
      }
      return iVar2;
    }
    FUN_80172868(auStack_88,param_3,param_2);
    iVar2 = FUN_8017296c(param_1,local_2c,auStack_88,param_5,param_6);
    if (iVar2 == 1) {
      iVar2 = FUN_8017296c(param_1,param_7,auStack_88,param_8,param_9);
      if (iVar2 == 1) goto LAB_80172b58;
    }
    if ((1 < param_3) && (param_2[param_3 - 2] != iVar5)) {
      param_2[param_3 - 2] = iVar5;
      param_2[param_3 - 1] = iVar3 + 1;
      goto LAB_80172b58;
    }
    if ((iVar3 + 1U < (uint)param_2[param_3 - 1]) && (uVar4 == 0)) {
      uVar4 = iVar3 + 1U;
    }
    iVar3 = param_2[param_3 - 1];
  } while( true );
}


/* 0x80172bd4 */

bool FUN_80172bd4(void)

{
  int iVar1;
  int local_10 [2];

  local_10[0] = 2;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_8021Q__s_8074746c,0,local_10);
  return iVar1 == 0 || local_10[0] == 1;
}


/* 0x80172c28 */

undefined4 FUN_80172c28(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_res0 [4];
  undefined4 local_10 [2];

  local_10[0] = 0;
  local_res0[0] = param_1;
  iVar1 = FUN_801729f4(&DAT_80746770,local_10,1,s_VLAN_NUM__s_80747790,2,local_res0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10[0];
  }
  return uVar2;
}


/* 0x80172c80 */

int FUN_80172c80(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 local_28 [2];

  local_28[0] = 0;
  local_28[0] = FUN_80172fdc(param_2);
  iVar1 = FUN_80173248(param_2,local_28,*(undefined4 *)(param_3 + 0x2c),
                       *(undefined4 *)(param_3 + 0xc),param_6,param_4,param_5,5);
  if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,param_2,local_28), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80172d34 */

int FUN_80172d34(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,int param_5
                ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_3 == (uint *)0x0) {
    iVar2 = 0x586;
  }
  else {
    iVar4 = 2;
    if ((*param_3 & 4) == 0) {
      iVar2 = 0x529;
    }
    else {
      do {
        iVar2 = FUN_80172c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                            );
        if (iVar2 == 0) {
          return 0;
        }
        if (param_5 == 1) {
          *param_4 = 0;
        }
        else {
          param_4[1] = 0;
        }
        iVar3 = FUN_801729f4(param_3[3],param_4,param_5,param_7,param_8,param_9);
        if (iVar3 == 1) {
          iVar2 = 0x5a2;
        }
        bVar1 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar1);
    }
  }
  return iVar2;
}


/* 0x80172e60 */

int FUN_80172e60(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_78 [2];
  undefined1 auStack_70 [88];

  if ((param_2 == 0) && (DAT_806dffc8 != 0)) {
    iVar1 = 0x586;
    if ((param_3 != (uint *)0x0) && (iVar1 = 0x529, (*param_3 & 4) != 0)) {
      local_78[0] = FUN_80172fdc(0);
      iVar1 = FUN_8017301c(0,local_78,param_3 + 1,0,0,param_4,param_5,6);
      if ((iVar1 == 0) && (iVar1 = FUN_80173f48(param_1,0,local_78), iVar1 == 0)) {
        iVar1 = 0;
      }
    }
  }
  else {
    FUN_801727c4(param_4,param_5,auStack_70);
    FUN_801362e8(param_3[3],s_ROW_STATUS__s_807470f0,auStack_70,6);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80172f64 */

void FUN_80172f64(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  if (*param_3 != 0) {
    FUN_801740c8(param_2);
  }
  if (param_4 == 0) {
    FUN_80172e60(param_1,param_2,param_5,param_6,param_7);
  }
  return;
}


/* 0x80172fdc */

undefined4 FUN_80172fdc(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
    if (DAT_806dffc8 != 0) {
      uVar1 = FUN_800beff0(0xa3);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8017301c */

undefined4
FUN_8017301c(int param_1,int *param_2,undefined4 *param_3,char *param_4,char *param_5,
            undefined *param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 local_88;
  undefined1 auStack_87 [87];
  undefined4 local_30 [4];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_800cad54(param_3,&DAT_80675584), iVar1 != 0)) {
    if (*param_2 == 0) {
      uVar2 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      iVar1 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,&param_8);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_800c4f30(*param_2);
        uVar2 = 0x585;
        *param_2 = 0;
      }
    }
  }
  else {
    local_88 = DAT_807622a8;
    FUN_805e5050(auStack_87,0,0x57);
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,&local_88);
    }
    if ((param_5 == s_ROW_STATUS__s_807470f0) && (param_8 == 5)) {
      FUN_801362e8(param_4,s_ROW_STATUS__s_807470f0,&local_88,5);
      iVar1 = FUN_801362e8(param_4,s_ROW_STATUS__s_807470f0,&local_88,3);
      uVar2 = 0x52a;
      if ((iVar1 != 0) && (uVar2 = 0, param_4 == &DAT_80746770)) {
        uVar2 = FUN_805e34f0(&local_88);
        FUN_80132e24(uVar2);
        uVar4 = 0;
        puVar3 = local_30;
        do {
          *puVar3 = 0;
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < 3);
        FUN_80136658(&DAT_80746770,s_PORT_FORBIDDENMAP__s_807470a8,&local_88,local_30);
        uVar2 = 0;
      }
    }
    else {
      if ((param_4 == s_STACK_80746cb8) && (param_5 == s_ADMIN_STATUS__s_80748040)) {
        FUN_80323b20(param_8);
      }
      iVar1 = FUN_801362e8(param_4,param_5,&local_88,param_8);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 0x52a;
      }
    }
  }
  return uVar2;
}


/* 0x80173248 */

undefined4
FUN_80173248(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_8017301c(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


/* 0x80173328 */

undefined4
FUN_80173328(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6,int param_7,undefined4 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_80;
  undefined1 auStack_7f [95];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar2 = FUN_800cad54(param_3,&DAT_80675584), iVar2 != 0)) {
    if (*param_2 == 0) {
      uVar3 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      iVar2 = FUN_800c3ad0(param_8,param_9);
      if (iVar2 == 0) {
        FUN_800c4f30(*param_2);
        uVar3 = 0x611;
        *param_2 = 0;
      }
      else {
        iVar2 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,iVar2);
        uVar3 = 0;
        if (iVar2 == 0) {
          if (0 < param_9) {
            iVar2 = 1;
            do {
              bVar1 = iVar2 < param_9;
              iVar2 = iVar2 + 1;
            } while (bVar1);
          }
          FUN_800c4f30(*param_2);
          uVar3 = 0x585;
          *param_2 = 0;
        }
      }
    }
  }
  else {
    local_80 = DAT_807622ac;
    FUN_805e5050(auStack_7f,0,0x57);
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,&local_80);
    }
    iVar2 = FUN_80136c58(param_4,param_5,&local_80,param_8);
    uVar3 = 0;
    if (iVar2 == 0) {
      uVar3 = 0x52a;
    }
  }
  return uVar3;
}


/* 0x801734cc */

undefined4
FUN_801734cc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_80173328(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8,param_9);
  return uVar2;
}


/* 0x801735bc */

undefined4
FUN_801735bc(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6,int param_7,int *param_8)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_98;
  undefined1 auStack_97 [87];
  undefined1 auStack_40 [32];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_800cad54(param_3,&DAT_80675584), iVar1 != 0)) {
    if (*param_2 == 0) {
      uVar3 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      uVar3 = FUN_800c3dd4(param_8);
      iVar1 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,uVar3);
      uVar3 = 0;
      if (iVar1 == 0) {
        FUN_800c4f30(*param_2);
        uVar3 = 0x585;
        *param_2 = 0;
      }
    }
  }
  else {
    local_98 = DAT_807622b0;
    FUN_805e5050(auStack_97,0,0x57);
    puVar2 = (undefined1 *)*param_8;
    FUN_805f2cf0(auStack_40,s__ld__ld__ld__ld_807622b4,*puVar2,puVar2[1],puVar2[2],
                 *(undefined1 *)(*param_8 + 3));
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,&local_98);
    }
    iVar1 = FUN_80136c58(param_4,param_5,&local_98,auStack_40);
    uVar3 = 0;
    if (iVar1 == 0) {
      uVar3 = 0x52a;
    }
  }
  return uVar3;
}


/* 0x80173750 */

undefined4
FUN_80173750(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_801735bc(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


/* 0x80173830 */

undefined4
FUN_80173830(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_e0 [88];
  undefined1 auStack_88 [104];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_800cad54(param_3,&DAT_80675584), iVar1 != 0)) {
    if (*param_2 == 0) {
      uVar2 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      uVar2 = FUN_800c3dd4(param_8);
      iVar1 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,uVar2);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_800c4f30(*param_2);
        uVar2 = 0x585;
        *param_2 = 0;
      }
    }
  }
  else {
    FUN_805e5050(auStack_e0,0,0x58);
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,auStack_e0);
    }
    iVar1 = FUN_80136804(param_4,param_5,auStack_e0,param_8);
    if (iVar1 == 0) {
      uVar3 = FUN_800b63c4(param_8);
      FUN_805f2cf0(auStack_88,s__ld__ld__ld__ld_807622c4,uVar3 >> 0x18,uVar3 >> 0x10 & 0xff,
                   uVar3 >> 8 & 0xff,uVar3 & 0xff);
      uVar2 = 0x52a;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x801739bc */

undefined4
FUN_801739bc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_80173830(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


/* 0x80173a9c */

undefined4
FUN_80173a9c(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_d0 [80];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined1 local_78;
  undefined1 auStack_77 [87];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_800cad54(param_3,&DAT_80675584), iVar1 != 0)) {
    if (*param_2 == 0) {
      uVar2 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      local_80 = auStack_d0;
      local_7c = 0xc;
      FUN_803bada0(param_8,&local_80);
      local_7c = 0xc;
      uVar2 = FUN_800c3ad0(local_80,0xc);
      iVar1 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,uVar2);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_800c4f30(*param_2);
        uVar2 = 0x585;
        *param_2 = 0;
      }
    }
  }
  else {
    local_78 = DAT_807622d4;
    FUN_805e5050(auStack_77,0,0x57);
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,&local_78);
    }
    iVar1 = FUN_80136658(param_4,param_5,&local_78,param_8);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0x52a;
    }
  }
  return uVar2;
}


/* 0x80173c1c */

undefined4
FUN_80173c1c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_80173a9c(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


/* 0x80173cfc */

undefined4
FUN_80173cfc(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined *param_6,int param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_c8 [80];
  undefined1 local_78;
  undefined1 auStack_77 [87];

  if (((param_1 == 0) && (DAT_806dffc8 != 0 && param_3 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_800cad54(param_3,&DAT_80675584), iVar1 != 0)) {
    if (*param_2 == 0) {
      uVar2 = 0x584;
    }
    else {
      if (param_6 == (undefined *)0x0 || param_7 == 0) {
        param_6 = &DAT_807622a4;
        param_7 = 1;
      }
      uVar2 = FUN_800c3dd4(param_8);
      iVar1 = FUN_800bf070(*param_2,param_3[1],*param_3,param_6,param_7,uVar2);
      uVar2 = 0;
      if (iVar1 == 0) {
        FUN_800c4f30(*param_2);
        uVar2 = 0x585;
        *param_2 = 0;
      }
    }
  }
  else {
    local_78 = DAT_807622d8;
    FUN_805e5050(auStack_77,0,0x57);
    if (param_6 != (undefined *)0x0) {
      FUN_801727c4(param_6,param_7,&local_78);
    }
    FUN_80172674(*param_8,auStack_c8);
    iVar1 = FUN_80136c58(param_4,param_5,&local_78,auStack_c8);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 0x52a;
    }
  }
  return uVar2;
}


/* 0x80173e68 */

undefined4
FUN_80173e68(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) && (DAT_806dffc8 != 0)) {
    if (*param_2 == 0) {
      return 0x584;
    }
    iVar1 = FUN_8017411c(param_3,param_5,0);
    iVar3 = iVar1 + 4;
    if (iVar1 == 0) {
      FUN_800c4f30(*param_2);
      *param_2 = 0;
      return 0x586;
    }
  }
  uVar2 = FUN_80173cfc(param_1,param_2,iVar3,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


/* 0x80173f48 */

int FUN_80173f48(int param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = 0;
  if (param_2 == 0) {
    if (DAT_806dffc8 == 0) {
      return 0;
    }
    if (*param_3 == 0) {
      return 0x584;
    }
    if (((*(int *)(*param_3 + 0x20) != 0) &&
        (iVar1 = FUN_80155610(param_1,*(undefined4 *)(*param_3 + 0x20),param_1 + 0x1878),
        0x3ff < *(int *)(param_1 + 0x1204))) && (*(int *)(param_1 + 0x1204) < 0x500)) {
      iVar1 = *(int *)(param_1 + 0x1204);
    }
    if (iVar1 == 0) {
      FUN_8012f35c();
    }
    FUN_800c4f30(*param_3);
    *param_3 = 0;
  }
  return iVar1;
}


/* 0x80174010 */

undefined4 FUN_80174010(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 == 0) {
    if (DAT_806dffc8 == 0) {
      return 0;
    }
    if (*param_3 == 0) {
      return 0x584;
    }
    if (((*(int *)(*param_3 + 0x20) != 0) &&
        (uVar1 = FUN_80155610(param_1,*(undefined4 *)(*param_3 + 0x20),param_1 + 0x1878),
        0x3ff < *(int *)(param_1 + 0x1204))) && (*(int *)(param_1 + 0x1204) < 0x500)) {
      uVar1 = *(undefined4 *)(param_1 + 0x1204);
    }
    FUN_800c4f30(*param_3);
    *param_3 = 0;
  }
  return uVar1;
}


/* 0x801740c8 */

void FUN_801740c8(int param_1,int *param_2)

{
  if (((param_1 == 0) && (DAT_806dffc8 != 0)) && (*param_2 != 0)) {
    FUN_800c4f30(*param_2);
    *param_2 = 0;
  }
  return;
}


/* 0x8017411c */

int FUN_8017411c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0xc),param_2);
    if (iVar1 == 0) break;
    iVar1 = *(int *)(param_1 + 0x40);
    param_1 = param_1 + 0x34;
  }
  return param_1;
}


/* 0x80174180 */

void FUN_80174180(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 != 0 && param_4 != 0) {
    uVar1 = *(undefined4 *)(param_3 + 0x1c);
    uVar2 = *(undefined4 *)(param_4 + 0x1c);
    *(int *)(param_3 + 0x1c) = param_4;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    FUN_8016e9a0();
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
    *(undefined4 *)(param_4 + 0x1c) = uVar2;
  }
  return;
}


/* 0x801741f0 */

void FUN_801741f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_260 [592];

  FUN_805f2cf0(auStack_260,s_Message_code__d_8069eaa8,param_2);
  iVar1 = FUN_8016e900(param_1,auStack_260,param_2);
  if (iVar1 != 0) {
    FUN_805f2cf0(param_1 + 0x187c,iVar1,param_3);
    FUN_805f2918(&DAT_807622dc,param_1 + 0x187c);
  }
  return;
}


/* 0x80174278 */

void FUN_80174278(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_268 [592];

  FUN_805f2cf0(auStack_268,s_Message_code__d_8069eaa8,param_2);
  iVar1 = FUN_8016e900(param_1,auStack_268,param_2);
  if (iVar1 != 0) {
    FUN_805f2cf0(param_1 + 0x187c,iVar1,param_3,param_4);
    FUN_805f2918(&DAT_807622e0,param_1 + 0x187c);
  }
  return;
}


/* 0x80174310 */

void FUN_80174310(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_260 [592];

  FUN_805f2cf0(auStack_260,s_Message_code__d_8069eaa8,param_2);
  iVar1 = FUN_8016e900(param_1,auStack_260,param_2);
  if (iVar1 != 0) {
    FUN_805f2cf0(param_1 + 0x187c,iVar1,param_3);
    FUN_805f2918(&DAT_807622e4,param_1 + 0x187c);
    *(undefined1 *)(param_1 + 0x187c) = 0;
  }
  return;
}


/* 0x8017439c */

void FUN_8017439c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_268 [592];

  FUN_805f2cf0(auStack_268,s_Message_code__d_8069eaa8,param_2);
  iVar1 = FUN_8016e900(param_1,auStack_268,param_2);
  if (iVar1 != 0) {
    FUN_805f2cf0(param_1 + 0x187c,iVar1,param_3,param_4);
    FUN_805f2918(&DAT_807622e8,param_1 + 0x187c);
  }
  return;
}


/* 0x80174434 */

void FUN_80174434(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_38 [2];
  undefined4 local_30;

  FUN_8017479c(local_38,0x24);
  local_38[0] = 0x1c;
  local_30 = param_3;
  FUN_8016ebf0(param_1,param_2,local_38);
  return;
}


/* 0x80174498 */

void FUN_80174498(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_60 [2];
  undefined4 local_58;
  undefined4 local_3c;
  undefined4 local_34;

  FUN_8017479c(local_60,0x48);
  local_60[0] = 0x1c;
  local_3c = 0x1c;
  local_58 = param_3;
  local_34 = param_4;
  FUN_8016e9a0(param_1,param_2,local_60);
  return;
}


/* 0x80174510 */

void FUN_80174510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_88 [2];
  undefined4 local_80;
  undefined4 local_64;
  undefined4 local_5c;
  undefined4 local_40;
  undefined4 local_38;

  FUN_8017479c(local_88,0x6c);
  local_88[0] = 0x1c;
  local_64 = 0x1c;
  local_40 = 0x1c;
  local_38 = param_5;
  local_80 = param_3;
  local_5c = param_4;
  FUN_8016e9a0(param_1,param_2,local_88);
  return;
}


/* 0x8017459c */

void FUN_8017459c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_b0 [2];
  undefined4 local_a8;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_44;
  undefined4 local_3c;

  FUN_8017479c(local_b0,0x90);
  local_b0[0] = 0x1c;
  local_8c = 0x1c;
  local_68 = 0x1c;
  local_44 = 0x1c;
  local_60 = param_5;
  local_3c = param_6;
  local_a8 = param_3;
  local_84 = param_4;
  FUN_8016e9a0(param_1,param_2,local_b0);
  return;
}


/* 0x8017463c */

void FUN_8017463c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_2c0 [592];
  undefined4 local_70 [5];
  undefined1 *local_5c;
  undefined4 local_4c [2];
  int local_44;

  iVar1 = FUN_805e5490(param_3);
  FUN_805f2cf0(auStack_2c0,s_Message_code__d_8069eaa8,param_2);
  iVar2 = FUN_8016e900(param_1,auStack_2c0,param_2);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_805e5490(iVar2);
  if ((uint)(iVar1 + iVar3) < 0x24a) {
    if (iVar1 <= param_4) goto LAB_80174734;
    pcVar4 = s____s____807622f4;
    uVar5 = param_4 - 3;
  }
  else {
    iVar1 = FUN_805e5490(iVar2);
    uVar5 = param_4 - 3;
    if (0x246U - iVar1 <= uVar5) {
      iVar1 = FUN_805e5490(iVar2);
      uVar5 = 0x246 - iVar1;
    }
    pcVar4 = s____s____807622ec;
  }
  FUN_805f2cf0(auStack_2c0,pcVar4,uVar5,param_3);
  param_3 = auStack_2c0;
LAB_80174734:
  FUN_8017479c(local_70,0x48);
  local_70[0] = 0x1f;
  local_4c[0] = 0x1c;
  local_5c = param_3;
  local_44 = param_4;
  FUN_80174180(param_1,param_2,local_70,local_4c);
  return;
}


/* 0x8017479c */

void FUN_8017479c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_805e5050(param_1,0);
  iVar2 = param_2 / 0x24 - 1;
  iVar1 = 0;
  iVar3 = param_1;
  if (0 < iVar2) {
    do {
      param_1 = iVar3 + 0x24;
      *(int *)(iVar3 + 0x1c) = param_1;
      iVar1 = iVar1 + 1;
      iVar3 = param_1;
    } while (iVar1 < iVar2);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


/* 0x8017481c */

undefined4
FUN_8017481c(byte *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_30 [24];

  if (*param_2 == 0) {
    iVar1 = FUN_805f84d4(0xc);
    *param_2 = iVar1;
    if (*param_2 == 0) {
      return 0x611;
    }
    FUN_805f2cf0(auStack_30,&DAT_807622fc,param_3);
    iVar1 = FUN_80135cfc(param_4,param_5,auStack_30,*param_2);
    if (iVar1 == 0) {
      if (param_6 == 0) {
        return 0x627;
      }
      if (param_6 == 1) {
        return 0x624;
      }
      return 0x615;
    }
  }
  pbVar2 = (byte *)*param_2;
  pbVar3 = pbVar2 + 0xc;
  do {
    if (param_6 == 1) {
      *pbVar2 = *pbVar2 & ~*param_1;
    }
    else if (param_6 == 0) {
      *pbVar2 = *pbVar2 | *param_1;
    }
    pbVar2 = pbVar2 + 1;
    param_1 = param_1 + 1;
  } while (pbVar2 < pbVar3);
  return 0;
}


/* 0x80174948 */

void FUN_80174948(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1c48 [2];
  undefined2 local_1c46;
  int local_a30;
  undefined4 auStack_a28 [4];
  undefined1 auStack_a18 [2512];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined1 auStack_18 [8];

  local_1c = 0;
  FUN_805e5050(auStack_1c48,0,0x1c00);
  auStack_a28[local_a30 * 0x12 + 1] = &PTR_s_chassislocate_80763610;
  auStack_a28[local_a30 * 0x12] = 0;
  auStack_a18[local_a30 * 0x48] = 0;
  auStack_a28[local_a30 * 0x12 + 3] = 0;
  iVar1 = local_a30 + 1;
  auStack_a28[local_a30 * 0x12 + 2] = 0;
  auStack_a28[iVar1 * 0x12 + 1] = &PTR_DAT_8076a344;
  auStack_a28[iVar1 * 0x12] = 0;
  auStack_a18[iVar1 * 0x48] = 0;
  auStack_a28[iVar1 * 0x12 + 3] = 0;
  auStack_a28[iVar1 * 0x12 + 2] = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c46 = 1;
  local_48 = 0x1f;
  local_44 = 0;
  local_34 = param_1;
  local_30 = 0;
  iVar1 = local_a30 + 1;
  local_a30 = local_a30 + 2;
  local_1c = FUN_8016c2d8(0,auStack_a28[iVar1 * 0x12 + 1],0);
  FUN_8016a05c(auStack_1c48,&local_48,auStack_20,0,&local_1c,auStack_18);
  return;
}


/* 0x80174b10 */

undefined4 FUN_80174b10(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_80 [2];
  undefined1 auStack_78 [80];
  int local_28 [2];

  local_28[0] = 0;
  iVar1 = FUN_80175830(local_80);
  if (iVar1 == 0) {
    FUN_8016ebf0(param_1,0x62e,0);
    return 2;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_80[0];
  }
  iVar1 = FUN_805f5d54(0,1);
  if (iVar1 != 1) {
    iVar1 = FUN_801586a0(0xffffffff);
    iVar4 = 0;
    if (iVar1 != 0) {
      iVar4 = FUN_805e0920(iVar1,&DAT_80762300);
    }
    if ((iVar4 == 0) || (iVar2 = FUN_805e05d0(auStack_78,0x50,iVar4), iVar2 == 0)) {
      uVar3 = FUN_80404cec();
      FUN_805f2cf0(local_80[0],s____s__s_s_s__n_8076230c,uVar3,s_Configuration_Editor_80735a34,
                   s___Created_on_release___80735a4c,PTR_s_Y_11_52_806455ec_0xe_80645604,local_28);
    }
    else {
      FUN_805f2cf0(local_80[0],&DAT_80762304,auStack_78,local_28);
    }
    if (iVar4 != 0) {
      FUN_805e00c0(iVar4);
    }
    if (iVar1 != 0) {
      FUN_805f84f8(iVar1);
    }
  }
  FUN_80151b80();
  FUN_80137e5c();
  if (param_2 == 1) {
    FUN_80137e34();
  }
  else {
    if (param_2 != 2) goto LAB_80174cd8;
    FUN_80137e20();
  }
  FUN_80175910(param_1,PTR_DAT_80686f6c,local_80[0] + local_28[0]);
  FUN_80137e94();
  FUN_80151ba8();
  if (param_3 != (int *)0x0) {
    return 0;
  }
  FUN_805f2918(&DAT_8076231c,local_80[0]);
LAB_80174cd8:
  FUN_80175b74(local_80[0]);
  return 0;
}


/* 0x80174d10 */

int FUN_80174d10(int param_1,int param_2)

{
  int iVar1;

  while ((iVar1 = 0, param_1 != 0 &&
         (iVar1 = param_1, *(int *)(*(int *)(param_1 + 4) + 4) != param_2))) {
    param_1 = *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


/* 0x80174d3c */

int FUN_80174d3c(int *param_1,int param_2)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if ((*(int *)(param_1[1] + 4) == param_2) && (*param_1 == 0x1f)) break;
    param_1 = (int *)param_1[7];
  }
  return param_1[5];
}


/* 0x80174d84 */

int * FUN_80174d84(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 ||
          ((piVar1 = param_1, *param_1 != 0x1c && (*param_1 != 0x1d))))));
      param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174dd0 */

int * FUN_80174dd0(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 || (piVar1 = param_1, *param_1 != 0x15))));
      param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174e0c */

int * FUN_80174e0c(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 ||
          (((((piVar1 = param_1, *param_1 != 8 && (*param_1 != 9)) && (*param_1 != 0xb)) &&
            ((*param_1 != 0xc && (*param_1 != 0xe)))) &&
           ((*param_1 != 0xf && ((*param_1 != 0x11 && (*param_1 != 0x12))))))))));
      param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174eb8 */

int * FUN_80174eb8(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 || (piVar1 = param_1, *param_1 != 10))));
      param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174ef4 */

int * FUN_80174ef4(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 || (piVar1 = param_1, *param_1 != 1))));
      param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174f30 */

int * FUN_80174f30(int *param_1,int param_2)

{
  int *piVar1;

  for (; (piVar1 = (int *)0x0, param_1 != (int *)0x0 &&
         ((*(int *)(param_1[1] + 4) != param_2 ||
          ((piVar1 = param_1, *param_1 != 5 && (*param_1 != 6)))))); param_1 = (int *)param_1[7]) {
  }
  return piVar1;
}


/* 0x80174fb8 */

undefined4
FUN_80174fb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;

  while( true ) {
    iVar1 = FUN_80163b34(param_1,param_2,param_3,param_5);
    if (iVar1 < 0) {
      return 2;
    }
    if (iVar1 == 0) break;
    if (iVar1 <= param_5) {
      return 0;
    }
    FUN_805f2918(s_Your_response___d_chars__is_too_l_80762320,iVar1,param_5);
  }
  FUN_805e52d0(param_3,param_4);
  return 0;
}


/* 0x80175094 */

undefined4 FUN_80175094(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x5cf;
  if (param_1 != 0) {
    uVar1 = 0x5cf;
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0:
      uVar1 = 0;
      break;
    case 1:
      uVar1 = 0x5bd;
      break;
    case 2:
      uVar1 = 0x5be;
      break;
    case 3:
      uVar1 = 0x5bf;
      break;
    case 4:
      uVar1 = 0x5c0;
      break;
    case 5:
      uVar1 = 0x5c1;
      break;
    case 6:
      uVar1 = 0x5c2;
      break;
    case 7:
      uVar1 = 0x5c3;
      break;
    case 8:
      uVar1 = 0x5c4;
      break;
    case 9:
      uVar1 = 0x5c5;
      break;
    case 10:
      uVar1 = 0x5c6;
      break;
    case 0xb:
      uVar1 = 0x5c7;
      break;
    case 0xc:
      uVar1 = 0x5c8;
      break;
    case 0xd:
      uVar1 = 0x5c9;
      break;
    case 0xe:
      uVar1 = 0x5ca;
      break;
    case 0xf:
      uVar1 = 0x5cb;
      break;
    case 0x10:
      uVar1 = 0x5cc;
      break;
    case 0x11:
      uVar1 = 0x5cd;
      break;
    case 0x12:
      uVar1 = 0x5ce;
    }
  }
  return uVar1;
}


/* 0x80175164 */

undefined4 FUN_80175164(ushort *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (int)((*param_1 - 2) * 0x10000) >> 0x10;
  if (uVar2 < 0x45) {
                    /* WARNING: Jumptable with 0 entries at 0x801751ac */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&PTR_LAB_8069ed80)[uVar2])();
    return uVar1;
  }
  return 0;
}


/* 0x8017529c */

int FUN_8017529c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 param_5,short param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 local_28 [2];

  local_28[0] = 0;
  if (param_4 == (undefined4 *)0x0) {
    param_4 = local_28;
    param_5 = 1;
  }
  iVar1 = FUN_800beff0(0xa0);
  if (iVar1 == 0) {
    iVar3 = 0x5bb;
  }
  else {
    iVar2 = FUN_800bf0ec(iVar1,param_2,param_3,param_4,param_5);
    iVar3 = FUN_80175094(iVar1);
    if ((iVar3 == 0) && (iVar3 = 0x5bc, iVar2 != 0)) {
      ppuVar4 = &PTR_PTR_80748f1c;
      if ((param_1 != 0) && (1 < *(ushort *)(param_1 + 2))) {
        ppuVar4 = &PTR_PTR_80748e40;
      }
      iVar1 = FUN_800bf150(iVar1,ppuVar4);
      iVar3 = FUN_80175094(iVar1);
      if ((iVar3 == 0) && (iVar3 = 0x5cf, *(int *)(iVar1 + 0x20) != 0)) {
        iVar3 = FUN_80175164(*(int *)(iVar1 + 0x20) + 0xc,(int)param_6,param_7);
      }
    }
    if (iVar1 == 0) {
      return iVar3;
    }
    FUN_800c4f30(iVar1);
  }
  return iVar3;
}


/* 0x801753e8 */

int FUN_801753e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,short param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_6;
  iVar1 = FUN_8017529c();
  if (iVar1 != 0) {
    FUN_8016ebf0(param_1,iVar1,0,param_4,param_5,iVar2,param_7);
  }
  return iVar1;
}


/* 0x80175454 */

void FUN_80175454(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 auStack_ce [14];
  uint local_c0 [4];
  undefined1 auStack_b0 [144];
  int local_20;
  uint local_1c;

  local_d0 = DAT_8076235c;
  local_cf = DAT_8076235d;
  FUN_805e5050(auStack_ce,0,10);
  bVar1 = false;
  uVar4 = 0;
  puVar3 = local_c0;
  local_1c = 0;
  local_20 = param_3;
  do {
    *puVar3 = 0;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  do {
    iVar2 = FUN_801370e8(param_1,&local_d0);
    if (iVar2 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = FUN_80135840(param_1,param_2,&local_d0,&local_20);
      if ((iVar2 != 0) && (local_20 != param_3)) {
        FUN_805f3c44(&local_d0,&DAT_80762360,&local_1c);
        uVar4 = local_1c - 1;
        if ((uVar4 < 0x60) && (local_1c != 0 && local_1c < 0x61)) {
          local_c0[uVar4 >> 5] = local_c0[uVar4 >> 5] | 1 << (uVar4 & 0x1f);
        }
      }
    }
  } while (!bVar1);
  uVar4 = 0;
  bVar1 = true;
  puVar3 = local_c0;
  do {
    if (*puVar3 != 0) goto LAB_801755ac;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  bVar1 = false;
LAB_801755ac:
  if (bVar1) {
    FUN_8016dfc0(auStack_b0,0x90,local_c0);
    FUN_805f2918(&DAT_80762364,auStack_b0);
  }
  return;
}


/* 0x801755f8 */

undefined4 FUN_801755f8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_CONFIG_VLAN__s_8074779c,0,local_10);
  if (iVar1 == 0) {
    local_10[0] = 8;
  }
  if (*(int *)(param_1 + 0x1860) == 0) {
    uVar2 = FUN_800ad614(0);
    uVar2 = uVar2 & 0xffff;
  }
  else {
    uVar2 = FUN_8017290c(&DAT_80746770);
  }
  if (local_10[0] + -1 < (int)uVar2) {
    FUN_80174434(param_1,0x561);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x801756a0 */

int FUN_801756a0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_res8;
  undefined4 local_resc;

  iVar2 = *param_1;
  local_res8 = param_3;
  local_resc = param_4;
  iVar1 = FUN_805f2d88(*param_1,param_2,&local_res8);
  *param_1 = *param_1 + iVar1;
  return *param_1 - iVar2;
}


/* 0x80175700 */

void FUN_80175700(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined1 auStack_38 [16];
  int local_28 [2];

  FUN_80604a5c(0x809922f0,0x310);
  uVar3 = 1;
  uVar1 = FUN_802ce5b4();
  if ((uVar1 & 0xffff) != 0) {
    do {
      local_28[0] = 0;
      FUN_805f2cf0(auStack_38,&DAT_80762378,uVar3);
      FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_38,local_28);
      if (local_28[0] != 0) {
        FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_38,
                     local_28[0] * 0x10 + -0x7f66dd10);
        if (uVar3 != 0 && uVar3 < 0x61) {
          puVar2 = (uint *)((uVar3 - 1 >> 5) * 4 + local_28[0] * 0x10 + -0x7f66dd0c);
          *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= (int)(uVar1 & 0xffff));
  }
  return;
}


/* 0x80175830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80175830(int *param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x28000);
  if (iVar1 != 0) {
    FUN_80604a5c(iVar1,0x28000);
    *param_1 = iVar1;
    FUN_805e5050(0x80992c80,0x20,0x4f);
    DAT_80992ccf = 0;
    _DAT_8091d5c0 = FUN_80175bd4(&PTR_DAT_8075b770,2);
    _DAT_8091d5dc = FUN_80175bd4(&PTR_s_chassislocate_80763610,0x12);
    FUN_80175700();
    FUN_80604a5c(0x80993090,0x521d);
    FUN_80604a5c(0x80992c30,0x31);
  }
  return iVar1 != 0;
}


/* 0x80175910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80175910(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 local_a00;
  undefined1 auStack_9ff [63];
  undefined4 local_9c0 [616];
  undefined1 *local_20;
  int local_1c;

  local_a00 = DAT_8076237c;
  local_20 = param_3;
  FUN_805e5050(auStack_9ff,0,0x3f);
  uVar2 = FUN_80136fd8(&DAT_80762380,&local_a00);
  _DAT_8091d5c4 = uVar2;
  FUN_80604a5c(local_9c0,0x99c);
  FUN_801776e8(local_9c0,0);
  local_9c0[0] = param_1;
  FUN_80175c28(param_2,uVar2,&PTR_s_ACCOUNTING_80762e98,local_9c0,&local_20,0);
  iVar3 = FUN_80178c80(local_20,local_9c0);
  local_20 = local_20 + iVar3;
  iVar3 = FUN_801b0e90(local_20,local_9c0);
  local_20 = local_20 + iVar3;
  if (DAT_80762374 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar6 = 0;
    piVar4 = DAT_80762374;
    do {
      uVar6 = uVar6 + 1;
      if (*piVar4 != 0) {
        bVar1 = true;
        goto LAB_80175a24;
      }
      piVar4 = piVar4 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
  }
LAB_80175a24:
  if (bVar1) {
    iVar3 = FUN_80178920(local_20,local_9c0);
    local_20 = local_20 + iVar3;
  }
  iVar3 = FUN_80178a0c(local_20,local_9c0);
  puVar5 = local_20 + iVar3;
  local_20 = puVar5 + 1;
  *puVar5 = 10;
  local_20 = (undefined1 *)FUN_8017aaf0(param_1,local_20);
  iVar3 = FUN_805e5520(0x80992054,&DAT_80762384,4);
  if (iVar3 == 0) {
    FUN_805f2cf0(local_20,s__s__n_80762388,s_password_manager_80762390,&local_1c);
    local_20 = local_20 + local_1c;
  }
  iVar3 = FUN_805e5520(0x80992068,&DAT_807623a4,4);
  if (iVar3 == 0) {
    FUN_805f2cf0(local_20,s__s__n_807623a8,s_password_operator_807623b0,&local_1c);
    local_20 = local_20 + local_1c;
  }
  if (0x28000 < (int)local_20 - (int)param_3) {
    FUN_800edcbc(s_cli_xlate_c_807623c4,0x1c7,0x102,PTR_s_internal_error_8072c904);
  }
  *local_20 = 0;
  return 1;
}


/* 0x80175b74 */

undefined4 FUN_80175b74(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return 1;
}


/* 0x80175b98 */

uint FUN_80175b98(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while ((iVar1 != 0 && (*param_1 != param_2))) {
    param_1 = param_1 + 7;
    iVar1 = *param_1;
  }
  return (uint)param_1 & -(uint)(*param_1 != 0);
}


/* 0x80175bd4 */

int FUN_80175bd4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8);
  while ((iVar2 = 0, iVar1 != 0x23 && (iVar2 = param_1, *(int *)(param_1 + 4) != param_2))) {
    iVar2 = -0x7f8a4ab0;
    if ((*(uint *)(param_1 + 0xc) & 0x200000) == 0) {
      iVar2 = param_1 + 0x34;
    }
    iVar1 = *(int *)(iVar2 + 8);
    param_1 = iVar2;
  }
  return iVar2;
}


/* 0x80175c28 */

void FUN_80175c28(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48 [3];
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_2c;

  local_54 = *param_5;
  local_2c = *(undefined4 *)(param_4 + 0x34);
  if (param_1 != (uint *)0x0) {
    if (*param_1 != 0) {
      local_50 = param_2;
      local_3c = param_2;
      local_34 = param_2;
      do {
        if ((undefined *)param_1[3] == &DAT_80746778) {
          iVar1 = FUN_80178620(local_54,param_4);
LAB_80175ce8:
          local_54 = local_54 + iVar1;
        }
        else {
          if ((char *)param_1[3] == s_IPMGR_80746c7c) {
            iVar1 = FUN_801787e4(local_54,param_4);
            goto LAB_80175ce8;
          }
          if ((*param_1 & 8) == 0) {
            if (((*param_1 & 4) != 0) && (iVar1 = FUN_80175b98(param_3,param_1[3]), iVar1 != 0)) {
              iVar2 = FUN_80175bd4(local_2c,*(undefined4 *)(iVar1 + 4));
              if (iVar2 == 0) {
                iVar2 = FUN_80177844(param_1,local_50);
                if (iVar2 == 0) goto LAB_801760f0;
                local_50 = 0;
              }
              else {
                local_50 = 0;
              }
              while (iVar3 = FUN_80138230(local_3c,param_1[3],&local_50), iVar3 != 0) {
                iVar3 = *(int *)(iVar1 + 8);
                local_48[0] = *(undefined4 *)(iVar2 + 0x14);
                *(undefined4 *)(param_4 + 0x34) = local_48[0];
                *(int *)(param_4 + 0x2c) = iVar2;
                *(int *)(param_4 + 0x28) = iVar1;
                *(int *)(param_4 + 0x30) = iVar3;
                iVar5 = *(int *)(param_4 + 0x38);
                local_4c = 0;
                if (*(int *)(iVar1 + 0x10) == 0) {
                  iVar4 = FUN_80176254(local_54,param_1,local_50,param_4,iVar1,&local_4c,
                                       *(undefined4 *)(iVar1 + 8));
                }
                else {
                  iVar4 = (**(code **)(iVar1 + 0x10))
                                    (local_54,param_1,local_50,param_4,iVar1,&local_4c,local_48,
                                     *(undefined4 *)(iVar1 + 8));
                }
                local_54 = local_54 + iVar4;
                if (iVar5 < *(int *)(param_4 + 0x38)) {
                  *(undefined4 *)(param_4 + (*(int *)(param_4 + 0x38) + -1) * 0xf0 + 0x40) =
                       local_48[0];
                  *(undefined4 *)(param_4 + 0x34) = local_48[0];
                  if ((iVar3 != 0) && (local_4c == 0)) {
                    FUN_80175c28(param_1[0xb],local_50,iVar3,param_4,&local_54,
                                 *(undefined4 *)(param_4 + 0x10));
                    if (*(int *)(iVar1 + 0x18) == 0) {
                      iVar3 = FUN_801763ec(local_54,param_1,local_50,param_4,0,
                                           *(undefined4 *)(param_4 + 0x10));
                    }
                    else {
                      iVar3 = (**(code **)(iVar1 + 0x18))
                                        (local_54,param_1,local_50,param_4,0,
                                         *(undefined4 *)(param_4 + 0x10));
                    }
                    local_54 = local_54 + iVar3;
                  }
                  iVar3 = *(int *)(param_4 + 0x38);
                  while (iVar5 < iVar3) {
                    local_54 = FUN_80176658(local_54,param_4);
                    iVar3 = *(int *)(param_4 + 0x38);
                  }
                }
              }
              if ((char *)param_1[3] == s_PROBE_807467d4) {
                iVar1 = FUN_80178b48(local_54,param_4);
                local_54 = local_54 + iVar1;
              }
              local_50 = local_34;
            }
          }
          else {
            DAT_80992210 = 0;
            iVar1 = FUN_80138158(local_50,param_1[3],&DAT_80992210);
            if (iVar1 != 0) {
              iVar1 = FUN_80175b98(param_3,param_1[3]);
              if (iVar1 == 0) {
                if (*(int *)(*(int *)(param_4 + 0x28) + 0x14) == 0) {
                  iVar1 = FUN_8017783c(local_54,param_1,local_50,param_4,&DAT_80992210,param_6);
                }
                else {
                  iVar1 = (**(code **)(*(int *)(param_4 + 0x28) + 0x14))
                                    (local_54,param_1,local_50,param_4,&DAT_80992210);
                }
LAB_80175e24:
                local_54 = local_54 + iVar1;
              }
              else if (((*(uint *)(iVar1 + 0xc) & 3) == 0) &&
                      (iVar2 = FUN_80175bd4(local_2c,*(undefined4 *)(iVar1 + 4)), iVar2 != 0)) {
                if (((*(uint *)(iVar2 + 0xc) & 0x20) == 0) ||
                   ((*(uint *)(iVar2 + 0xc) & 0x60) == 0x60)) {
                  iVar1 = FUN_8017723c(local_54,param_4,iVar2,&DAT_80992210);
                }
                else {
                  iVar1 = FUN_801773ac(local_54,param_4,iVar2,&DAT_80992210,
                                       (*(uint *)(iVar1 + 0xc) & 8) != 0,1);
                }
                goto LAB_80175e24;
              }
              if ((((*param_1 & 0x10000) == 0) && (param_1[9] != 0)) &&
                 (iVar1 = FUN_80137fec(param_1[9],&DAT_80992210), iVar1 != 0)) {
                local_58 = 0;
                iVar2 = FUN_80138230(local_50,param_1[3],&local_58);
                if (iVar2 != 0) {
                  FUN_80175c28(iVar1,local_58,param_3,param_4,&local_54,param_6);
                }
              }
            }
          }
        }
LAB_801760f0:
        param_1 = param_1 + 0xd;
      } while (*param_1 != 0);
    }
    *param_5 = local_54;
  }
  return;
}


/* 0x8017613c */

bool FUN_8017613c(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = *param_4;
  while ((iVar1 != 0 && ((param_4[3] & 2U) == 0))) {
    param_4 = param_4 + 7;
    iVar1 = *param_4;
  }
  if (*param_4 == 0) {
    uVar2 = *(uint *)(param_3 + 0xc);
  }
  else {
    iVar1 = FUN_80138158(param_2,*param_4,&DAT_80992210);
    if (iVar1 != 0) {
      piVar3 = *(int **)(param_1 + 0x2c);
      iVar1 = *piVar3;
      while ((iVar1 != 0 && (piVar3[3] != *param_4))) {
        piVar3 = piVar3 + 0xd;
        iVar1 = *piVar3;
      }
      if ((*piVar3 == 0) || (iVar1 = FUN_805e34d0(&DAT_80992210), iVar1 != piVar3[10])) {
        return (*(uint *)(param_3 + 0xc) & 4) == 0;
      }
    }
    uVar2 = *(uint *)(param_3 + 0xc);
  }
  return (uVar2 & 4) != 0;
}


/* 0x80176254 */

undefined4
FUN_80176254(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            uint *param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_4 + 0x2c);
  if ((*(uint *)(iVar5 + 0xc) & 4) != 0) {
    iVar1 = *param_7;
    piVar4 = param_7;
    while ((iVar1 != 0 && ((piVar4[3] & 1U) == 0))) {
      piVar4 = piVar4 + 7;
      iVar1 = *piVar4;
    }
    iVar1 = FUN_80138158(param_3,*piVar4,&DAT_80992210);
    if (iVar1 == 0) {
      FUN_801778b8(&DAT_80992210,param_2,*piVar4);
    }
    FUN_805e52d0(0x80992c10,&DAT_80992210);
  }
  if (((*(uint *)(iVar5 + 0xc) & 0x20) == 0) || ((*(uint *)(iVar5 + 0xc) & 0x60) == 0x60)) {
    uVar3 = FUN_80177268(param_1,param_4,iVar5,&DAT_80992210);
  }
  else {
    uVar2 = FUN_8017613c(param_2,param_3,param_5,param_7);
    *param_6 = uVar2;
    uVar2 = *param_6;
    if ((*(uint *)(param_5 + 0xc) & 4) != 0) {
      uVar2 = uVar2 ^ 1;
    }
    uVar3 = FUN_80177304(param_1,param_4,iVar5,&DAT_80992210,*param_6,uVar2);
  }
  return uVar3;
}


/* 0x801763ec */

undefined4 FUN_801763ec(void)

{
  return 0;
}


/* 0x801763f4 */

uint FUN_801763f4(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 1;
  if (((((*(uint *)(param_1 + 0xc) & 0x60) != 0x60) &&
       (uVar1 = param_3, (*(uint *)(param_1 + 0xc) & 0x20) == 0)) &&
      (uVar1 = 1, (*(uint *)(param_1 + 0xc) & 0x100) == 0)) &&
     (uVar1 = 0, (*(uint *)(param_1 + 0xc) & 0x80) != 0)) {
    uVar1 = (uint)((*(uint *)(param_1 + 0xc) & 4) != 0);
  }
  return uVar1;
}


/* 0x8017644c */

void FUN_8017644c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar1 + 1;
  puVar2 = (undefined4 *)(param_1 + iVar1 * 0xf0 + 0x3c);
  *puVar2 = param_3;
  if (param_4 != 0) {
    FUN_805e52d0(puVar2 + 7);
  }
  puVar2[3] = param_2;
  puVar2[4] = *(undefined4 *)(param_1 + 4);
  puVar2[2] = *(undefined4 *)(param_1 + 0x28);
  puVar2[5] = param_5;
  puVar2[6] = param_6;
  return;
}


/* 0x801764f0 */

void FUN_801764f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  FUN_8017644c(param_2,param_1,param_3,param_4,param_5,param_6);
  *(int *)(param_2 + 0x2c) = param_3;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((*(uint *)(param_3 + 0xc) & 0x100) != 0) {
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 3;
  }
  FUN_801763f4(param_3,param_5,param_6);
  return;
}


/* 0x80176588 */

undefined4 FUN_80176588(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  uVar2 = *(undefined4 *)(param_1 + *(int *)(param_1 + 0x38) * 0xf0 + 0x3c);
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_801776e8(param_1,0);
  }
  else {
    puVar1 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x38) * 0xf0 + -0xb4);
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    *(undefined4 *)(param_1 + 0x34) = puVar1[1];
    *(undefined4 *)(param_1 + 0x28) = puVar1[2];
  }
  if (iVar3 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  return uVar2;
}


/* 0x80176658 */

undefined4 FUN_80176658(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 + *(int *)(param_2 + 0x38) * 0xf0 + -0xb4);
  uVar1 = FUN_80177744(param_1,param_2,*piVar2,piVar2[5],piVar2[6],piVar2[3],0);
  if ((*(uint *)(*piVar2 + 0xc) & 0x100) != 0) {
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -3;
  }
  FUN_80176588(param_2);
  return uVar1;
}


/* 0x801766ec */

void FUN_801766ec(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


/* 0x801766f8 */

char * FUN_801766f8(void)

{
  return s_ethernet_807623d0;
}


/* 0x80176708 */

void FUN_80176708(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_60 [4];
  uint local_50 [4];
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 auStack_3e [22];
  uint local_28;
  int local_24;

  uVar1 = FUN_80168284(*(undefined4 *)(param_2 + 8));
  local_40 = DAT_807623dc;
  local_3f = DAT_807623dd;
  FUN_805e5050(auStack_3e,0,0x16);
  uVar6 = 0;
  puVar3 = local_60;
  local_24 = 0;
  do {
    *puVar3 = 0;
    uVar6 = uVar6 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar3 = local_50;
  do {
    *puVar3 = 0;
    uVar6 = uVar6 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar6 < 3);
  while ((iVar2 = FUN_801370e8(&DAT_80746778,&local_40), iVar2 != 0 &&
         (iVar2 = FUN_80135840(&DAT_80746778,s_PORT_ID__s_80747614,&local_40,&local_28), iVar2 != 0)
         )) {
    iVar2 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,&local_40,&local_24);
    if ((iVar2 != 0) && ((local_24 != 0 && (local_28 != 0 && local_28 < 0x61)))) {
      local_50[local_28 - 1 >> 5] = local_50[local_28 - 1 >> 5] | 1 << (local_28 - 1 & 0x1f);
    }
    if (local_28 != 0 && local_28 < 0x61) {
      local_60[local_28 - 1 >> 5] = local_60[local_28 - 1 >> 5] | 1 << (local_28 - 1 & 0x1f);
    }
  }
  uVar6 = 1;
  uVar7 = 0;
  do {
    uVar5 = 0;
    switch(uVar1) {
    case 0:
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar4 = 0;
      }
      else {
        uVar4 = local_60[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
      }
      uVar5 = uVar6;
      if ((uVar4 == 0) && (0x30 < (int)uVar6)) {
LAB_80176aa4:
        uVar5 = 0;
      }
      break;
    case 1:
    case 2:
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_60[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
      }
      if (uVar5 == 0) goto LAB_80176aa4;
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar4 = 0;
      }
      else {
        uVar4 = local_50[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
      }
      uVar5 = 0;
      if (uVar4 == 0) {
        uVar5 = (uint)((int)uVar6 < 0x49);
        goto LAB_80176a34;
      }
      break;
    case 3:
      uVar5 = (uint)((int)uVar6 < 0x31);
      goto LAB_80176a34;
    case 4:
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_60[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
      }
      if ((uVar5 == 0) || (0x30 < (int)uVar6)) goto LAB_80176aa4;
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_50[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
      }
      uVar5 = (uint)(uVar5 == 0);
LAB_80176a34:
      uVar5 = uVar6 & -uVar5;
    }
    if (((int)uVar5 < 1) && (uVar6 != 0 && uVar6 < 0x61)) {
      puVar3 = (uint *)((uVar7 >> 5) * 4 + param_3);
      *puVar3 = *puVar3 & ~(1 << (uVar7 & 0x1f));
    }
    uVar6 = uVar6 + 1;
    uVar7 = uVar7 + 1;
    if (0x60 < (int)uVar6) {
      return;
    }
  } while( true );
}


/* 0x80176b24 */

int FUN_80176b24(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  int local_18 [2];

  FUN_801776a8(param_3,auStack_28);
  if ((((*(int *)(param_2 + 8) == 0xc) || (*(int *)(param_2 + 8) == 9)) ||
      (*(int *)(param_2 + 8) == 0xf)) || (iVar3 = param_1, *(int *)(param_2 + 8) == 0x12)) {
    uVar1 = FUN_801766f8(0);
    FUN_805f2cf0(param_1,s__s__n_807623e0,uVar1,local_18);
    iVar3 = param_1 + local_18[0];
  }
  iVar2 = FUN_8016dfc0(iVar3,0x3c0,auStack_28);
  FUN_805f2cf0(iVar3 + iVar2,&DAT_807623e8);
  return (iVar3 + iVar2 + 1) - param_1;
}


/* 0x80176bfc */

int FUN_80176bfc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18 [2];

  if (param_3 - 1U < 0x60) {
    if ((((*(int *)(param_2 + 8) == 0xc) || (*(int *)(param_2 + 8) == 9)) ||
        (*(int *)(param_2 + 8) == 0xf)) || (iVar3 = param_1, *(int *)(param_2 + 8) == 0x12)) {
      uVar1 = FUN_801766f8(0);
      FUN_805f2cf0(param_1,s__s__n_807623ec,uVar1,local_18);
      iVar3 = param_1 + local_18[0];
    }
    iVar2 = FUN_8016df7c(iVar3,param_3);
    FUN_805f2cf0(iVar3 + iVar2,&DAT_807623f4);
    param_1 = (iVar3 + iVar2 + 1) - param_1;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* 0x80176cdc */

int FUN_80176cdc(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_20 [2];

  iVar4 = param_1;
  if ((param_2[3] & 2) != 0) {
    FUN_805f2cf0(param_1,s__s__n_807623f8,*param_2,local_20);
    iVar4 = param_1 + local_20[0];
  }
  if ((param_2[3] & 4) == 0) {
    return iVar4 - param_1;
  }
  if ((param_2[7] == 0) || ((param_2[3] & 0x1000) != 0)) {
    if ((param_2[2] == 10) ||
       (((param_2[2] == 0xd || (param_2[2] == 0x10)) || (param_2[2] == 0x13)))) {
      uVar1 = FUN_805e34d0(param_3);
      iVar2 = FUN_80176bfc(iVar4,param_2,uVar1);
      iVar4 = iVar4 + iVar2;
      goto LAB_80176eb4;
    }
    if (((((param_2[2] == 8) || (param_2[2] == 9)) ||
         ((param_2[2] == 0xb || ((param_2[2] == 0xc || (param_2[2] == 0xe)))))) ||
        (param_2[2] == 0xf)) || ((param_2[2] == 0x11 || (param_2[2] == 0x12)))) {
      iVar2 = FUN_80176b24(iVar4,param_2,param_3);
      iVar4 = iVar4 + iVar2;
      goto LAB_80176eb4;
    }
    if (param_2[2] == 0x1f) {
      pcVar3 = s___s___n_80762408;
    }
    else {
      pcVar3 = s__s__n_80762410;
    }
  }
  else {
    uVar1 = FUN_805e34d0(param_3);
    param_3 = FUN_8016ede4(param_2[7],uVar1);
    if (param_3 == 0) goto LAB_80176eb4;
    pcVar3 = s__s__n_80762400;
  }
  FUN_805f2cf0(iVar4,pcVar3,param_3,local_20);
  iVar4 = iVar4 + local_20[0];
LAB_80176eb4:
  return iVar4 - param_1;
}


/* 0x80176ed8 */

int FUN_80176ed8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (*(int *)(param_2 + 0x38) == 0) {
    iVar1 = 0;
  }
  else {
    piVar4 = (int *)(param_2 + *(int *)(param_2 + 0x38) * 0xf0 + -0xb4);
    piVar3 = piVar4;
    if ((int *)(param_2 + 0x3c) < piVar4) {
      iVar2 = *piVar4;
      while (((*(uint *)(iVar2 + 0xc) & 0x100) == 0 &&
             (piVar3 = piVar3 + -0x3c, (int *)(param_2 + 0x3c) < piVar3))) {
        iVar2 = *piVar3;
      }
    }
    iVar2 = param_1;
    if ((*(uint *)(*piVar3 + 0xc) & 0x100) == 0) goto LAB_80176f94;
    while( true ) {
      piVar3 = piVar3 + 0x3c;
LAB_80176f94:
      iVar1 = iVar2 - param_1;
      if (piVar4 < piVar3) break;
      iVar1 = FUN_80176cdc(iVar2,*piVar3,piVar3 + 7);
      iVar2 = iVar2 + iVar1;
    }
  }
  return iVar1;
}


/* 0x80176fbc */

int FUN_80176fbc(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_30 [16];

  if (((*(uint *)(param_3 + 0xc) & 4) == 0) ||
     (((((*(int *)(param_3 + 8) != 8 && (*(int *)(param_3 + 8) != 9)) &&
        (*(int *)(param_3 + 8) != 0xb)) &&
       ((*(int *)(param_3 + 8) != 0xc && (*(int *)(param_3 + 8) != 0xe)))) &&
      ((*(int *)(param_3 + 8) != 0xf &&
       ((*(int *)(param_3 + 8) != 0x11 && (*(int *)(param_3 + 8) != 0x12)))))))) {
    if (((*(uint *)(param_3 + 0xc) & 0x20) != 0) && ((*(uint *)(param_3 + 0xc) & 0x60) != 0x60))
    goto joined_r0x801770ec;
  }
  else {
    FUN_801776a8(param_4,auStack_30);
    FUN_80176708(param_2,param_3,auStack_30);
    FUN_801776c8(auStack_30,param_4);
    param_6 = FUN_801775e4(param_4);
joined_r0x801770ec:
    if (param_6 == 0) {
      return 0;
    }
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x38) == 0) || (*(int *)(param_2 + 8) != 0)) {
    if ((*(int *)(param_2 + 0xc) == 0) && ((*(uint *)(param_3 + 0xc) & 0x80) == 0))
    goto LAB_80177180;
  }
  else {
    piVar5 = (int *)(param_2 + *(int *)(param_2 + 0x38) * 0xf0 + -0xb4);
    if (((*(uint *)(*piVar5 + 0xc) & 0x100) == 0) &&
       (iVar2 = FUN_801763f4(*piVar5,piVar5[5],piVar5[6]), iVar2 != 0)) goto LAB_80177180;
  }
  bVar1 = true;
LAB_80177180:
  iVar2 = param_1;
  if (bVar1 || param_5 != 0) {
    iVar2 = FUN_801773dc(param_1,*(undefined4 *)(param_2 + 0x10),1);
    iVar2 = param_1 + iVar2;
    if (param_5 != 0) {
      FUN_805f2cf0(iVar2,&DAT_80762418);
      iVar2 = iVar2 + 3;
    }
    iVar3 = FUN_80176ed8(iVar2,param_2);
    iVar2 = iVar2 + iVar3;
  }
  iVar3 = FUN_80176cdc(iVar2,param_3,param_4);
  uVar4 = 0;
  if (((*(uint *)(param_3 + 0xc) & 0x80) != 0) || (param_5 != 0)) {
    uVar4 = 1;
  }
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  return (iVar2 + iVar3) - param_1;
}


/* 0x8017723c */

void FUN_8017723c(void)

{
  FUN_80176fbc();
  return;
}


/* 0x80177268 */

undefined4 FUN_80177268(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  uVar1 = FUN_80176fbc();
  iVar2 = FUN_801764f0(param_1,param_2,param_3,param_4,0,1,uVar3);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80177304 */

undefined4
FUN_80177304(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  uVar1 = FUN_80176fbc();
  iVar2 = FUN_801764f0(param_1,param_2,param_3,param_4,param_5,param_6,uVar3);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801773ac */

void FUN_801773ac(void)

{
  FUN_80176fbc();
  return;
}


/* 0x801773dc */

int FUN_801773dc(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;

  pcVar1 = &DAT_80762424;
  if (param_3 != 0) {
    pcVar1 = s____s_8076241c;
  }
  FUN_805f2cf0(param_1,pcVar1,param_2,0x80992c80);
  return param_2 + param_3;
}


/* 0x80177434 */

void FUN_80177434(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_18;

  iVar2 = param_2 + -1;
  local_18 = 0;
  iVar1 = iVar2;
  if (iVar2 < 0) {
    iVar1 = param_2 + 2;
  }
  pcVar3 = (char *)(param_1 + (iVar1 >> 2));
  FUN_805f3c44(pcVar3,&DAT_8076242c,&local_18);
  local_18 = local_18 | 8 >> (iVar2 + (iVar1 >> 2) * -4 & 0x1fU);
  if (local_18 < 10) {
    local_18._3_1_ = (char)local_18 + '0';
  }
  else {
    local_18._3_1_ = (char)local_18 + 'W';
  }
  *pcVar3 = (char)local_18;
  return;
}


/* 0x801774d4 */

void FUN_801774d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_18;

  iVar2 = param_2 + -1;
  local_18 = 0;
  iVar1 = iVar2;
  if (iVar2 < 0) {
    iVar1 = param_2 + 2;
  }
  pcVar3 = (char *)(param_1 + (iVar1 >> 2));
  FUN_805f3c44(pcVar3,&DAT_80762434,&local_18);
  local_18 = local_18 & ~(8 >> (iVar2 + (iVar1 >> 2) * -4 & 0x1fU));
  if (local_18 < 10) {
    local_18._3_1_ = (char)local_18 + '0';
  }
  else {
    local_18._3_1_ = (char)local_18 + 'W';
  }
  *pcVar3 = (char)local_18;
  return;
}


/* 0x80177578 */

uint FUN_80177578(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint local_18 [2];

  iVar2 = param_2 + -1;
  local_18[0] = 0;
  iVar1 = iVar2;
  if (iVar2 < 0) {
    iVar1 = param_2 + 2;
  }
  FUN_805f3c44(param_1 + (iVar1 >> 2),&DAT_8076243c,local_18);
  return local_18[0] & 8 >> (iVar2 + (iVar1 >> 2) * -4 & 0x1fU);
}


/* 0x801775e4 */

undefined4 FUN_801775e4(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;

  pcVar3 = param_1 + 0x1c;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (pcVar3 <= param_1) {
      return 0;
    }
    if (*param_1 != '0') break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  uVar2 = 0;
  if ((param_1 < pcVar3) && (uVar2 = 1, *param_1 == '\0')) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80177640 */

void FUN_80177640(int param_1)

{
  FUN_805e5050(param_1,0x30,0x1c);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  return;
}


/* 0x80177674 */

void FUN_80177674(int param_1)

{
  FUN_805e5050(param_1,0x46,0x1c);
  *(undefined1 *)(param_1 + 0x1b) = 0;
  return;
}


/* 0x801776a8 */

void FUN_801776a8(void)

{
  FUN_803bac10();
  return;
}


/* 0x801776c8 */

void FUN_801776c8(void)

{
  FUN_803baed0();
  return;
}


/* 0x801776e8 */

void FUN_801776e8(int param_1,undefined **param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (param_2 == (undefined **)0x0) {
    param_2 = &PTR_s_auto_tftp_807733d0;
  }
  *(undefined ***)(param_1 + 0x34) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_80604a5c(param_1 + 0x3c,0x960);
  return;
}


/* 0x80177744 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80177744(undefined1 *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
            undefined1 *param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  if (((*(uint *)(param_3 + 0xc) & 0x60) != 0x60) && (*(int *)(param_2 + 8) == 0)) {
    if ((*(uint *)(param_3 + 0xc) & 0x20) == 0) {
      if ((*(uint *)(param_3 + 0xc) & 0x100) == 0) {
        if ((*(uint *)(param_3 + 0xc) & 0x80) == 0) {
          iVar2 = 0;
        }
        else if ((*(uint *)(param_3 + 0xc) & 4) == 0) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = param_5;
    }
  }
  if (iVar2 == 0) {
    *param_6 = 0;
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    if ((*(uint *)(param_3 + 0xc) & 0x100) != 0) {
      iVar1 = FUN_8017723c(param_1,param_2,_DAT_8091d5dc,0);
      param_1 = param_1 + iVar1;
    }
  }
  if (iVar2 != 0) {
    param_6 = param_1;
  }
  return param_6;
}


/* 0x8017783c */

undefined4 FUN_8017783c(void)

{
  return 0;
}


/* 0x80177844 */

undefined ** FUN_80177844(int param_1)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0xc),&DAT_80762444);
  if (iVar1 == 0) {
    ppuVar2 = &PTR_s_server_80772cd0;
  }
  else {
    ppuVar2 = (undefined **)0x0;
    if (*(char **)(param_1 + 0xc) == s_SNMPS_80746968) {
      ppuVar2 = (undefined **)FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x88);
    }
  }
  return ppuVar2;
}


/* 0x801778b8 */

void FUN_801778b8(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  char *pcVar3;

  puVar2 = *(uint **)(param_2 + 0x2c);
  uVar1 = *puVar2;
  while ((uVar1 != 0 && (puVar2[3] != param_3))) {
    puVar2 = puVar2 + 0xd;
    uVar1 = *puVar2;
  }
  if (*puVar2 == 0) {
    pcVar3 = s_<TBD2>_80762458;
  }
  else {
    if ((*puVar2 & 0xf0) == 0x20) {
      FUN_805f2cf0(param_1,&DAT_8076244c,puVar2[10]);
      return;
    }
    pcVar3 = s_<TBD1>_80762450;
  }
  FUN_805f2cf0(param_1,pcVar3);
  return;
}


/* 0x80177958 */

int FUN_80177958(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int local_res0 [4];
  undefined1 auStack_50 [32];
  undefined1 local_30;
  undefined1 auStack_2f [15];

  local_res0[0] = param_1;
  FUN_801756a0(local_res0,&DAT_80762460);
  FUN_80177640(auStack_50);
  FUN_80177434(auStack_50,param_4);
  iVar1 = FUN_80176cdc(local_res0[0],param_3,auStack_50);
  iVar1 = local_res0[0] + iVar1;
  local_res0[0] = iVar1;
  iVar2 = FUN_80178074(iVar1,s_GVRP_PORTCTRL__s_80747840,param_2,param_3,0x126,1);
  local_res0[0] = local_res0[0] + iVar2;
  iVar2 = FUN_80138158(param_2,s_COS_APPLY_POLICY__s_80748144,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_805e34d0(&DAT_80992210);
    if (iVar2 != 1) {
      local_30 = DAT_80762464;
      FUN_805e5050(auStack_2f,0,9);
      iVar2 = FUN_805e34d0(&DAT_80992210);
      if ((iVar2 == 3) &&
         (iVar2 = FUN_80138158(param_2,s_COS_DSCP_POLICY__s_80748130,&local_30), iVar2 != 0)) {
        iVar2 = FUN_80178074(local_res0[0],s_COS_DSCP_POLICY__s_80748130,param_2,param_3,0x11f,1);
        local_res0[0] = local_res0[0] + iVar2;
        iVar2 = FUN_80176cdc(local_res0[0],&PTR_DAT_8076d35c,&DAT_80992210);
        local_res0[0] = local_res0[0] + iVar2;
      }
    }
  }
  if (iVar1 == local_res0[0]) {
    local_res0[0] = param_1;
  }
  else {
    FUN_801756a0(local_res0,s_exit_80762468);
  }
  return local_res0[0] - param_1;
}


/* 0x80177b20 */

int FUN_80177b20(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [36];
  int local_34;
  int local_2c;

  iVar9 = 0;
  iVar10 = 0;
  uVar7 = 0;
  local_2c = 0;
  if (param_2 - 0x31U < 0x18) {
    bVar5 = 2;
  }
  else {
    bVar5 = -(param_2 - 0x49U < 0x18) & 3;
  }
  local_34 = param_1;
  if (bVar5 == 2) {
    iVar10 = 0xe5;
    uVar7 = 0xe8;
  }
  else if (bVar5 == 3) goto LAB_80177d34;
  iVar8 = 0;
  if (0x30 < param_2) {
    iVar8 = param_2 + -0x30;
  }
  piVar2 = (int *)(iVar8 * 0x10 + -0x7f66dd0c);
  uVar6 = 0;
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    do {
      uVar6 = uVar6 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_80177c04;
      }
      piVar2 = piVar2 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
  }
LAB_80177c04:
  if (!bVar1) {
    return 0;
  }
  iVar3 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,iVar10);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),uVar7);
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar10 == 0xe5) {
    iVar9 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0xe6);
    if (iVar9 == 0) {
      return 0;
    }
    local_2c = FUN_80175bd4(*(undefined4 *)(iVar9 + 0x14),0xe7);
    if (local_2c == 0) {
      return 0;
    }
  }
  FUN_801776c8(iVar8 * 0x10 + -0x7f66dd0c,auStack_58);
  FUN_805f2cf0(auStack_60,&DAT_80762470,iVar8);
  FUN_805f2cf0(auStack_68,&DAT_80762474);
  iVar3 = FUN_80176cdc(param_1,iVar3,0);
  iVar4 = FUN_80176cdc(param_1 + iVar3,iVar4,auStack_58);
  param_1 = param_1 + iVar3 + iVar4;
  if (iVar10 == 0xe5) {
    iVar9 = FUN_80176cdc(param_1,iVar9,auStack_60);
    FUN_805f2cf0(auStack_68,&DAT_80762478,*(undefined4 *)(iVar8 * 0x10 + -0x7f66dd10));
    iVar10 = FUN_80176cdc(param_1 + iVar9,local_2c,auStack_68);
    param_1 = param_1 + iVar9 + iVar10;
  }
LAB_80177d34:
  return param_1 - local_34;
}


/* 0x80177d70 */

int FUN_80177d70(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar4;
  int iVar3;
  uint *puVar5;
  int local_res0 [4];
  undefined4 local_28 [2];

  local_res0[0] = param_1;
  iVar2 = FUN_80138158(param_3,s_PORT_ID__s_80747614,0x80992c10);
  if (iVar2 == 0) {
    local_res0[0] = 0;
  }
  else {
    if (param_2 != 0 && param_2 < 0x61) {
      puVar5 = (uint *)((param_2 - 1 >> 5) * 4 + DAT_80762374);
      *puVar5 = *puVar5 & ~(1 << (param_2 - 1 & 0x1f));
    }
    bVar1 = false;
    iVar2 = FUN_80138158(param_3,s_INIT__s_8074764c,&DAT_80992210);
    if (iVar2 != 0) {
      iVar2 = FUN_805e34d0(&DAT_80992210);
      bVar1 = iVar2 == 2;
    }
    if (bVar1) {
      FUN_801756a0(local_res0,s_disable_8076247c);
    }
    iVar2 = FUN_80138158(param_3,s_LLDP_ADMIN_STATUS__s_80747308,&DAT_80992210);
    if (iVar2 != 0) {
      uVar4 = FUN_805e34d0(&DAT_80992210);
      *(undefined1 *)(param_2 + 0x80992c30) = uVar4;
    }
    iVar2 = FUN_80138158(param_3,s_LEARN_MODE__s_80747ed0,&DAT_80992210);
    if (iVar2 != 0) {
      FUN_805e52d0(param_2 * 0x1ad + -0x7f66cf70,&DAT_80992210);
    }
    iVar2 = FUN_80138158(param_3,s_ADDR_LIMIT__s_80747ee0,&DAT_80992210);
    if (iVar2 != 0) {
      FUN_805e52d0(param_2 * 0x1ad + -0x7f66cf6c,&DAT_80992210);
    }
    iVar2 = FUN_80138158(param_3,s_ALARM__s_80747f00,&DAT_80992210);
    if (iVar2 != 0) {
      FUN_805e52d0(param_2 * 0x1ad + -0x7f66cf68,&DAT_80992210);
    }
    iVar2 = FUN_80138158(param_3,s_CDP_PORT_STATUS__s_80747ddc,&DAT_80992210);
    if (((iVar2 != 0) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 2)) &&
       (param_2 != 0 && param_2 < 0x61)) {
      puVar5 = (uint *)((param_2 - 1 >> 5) * 4 + DAT_80762374);
      *puVar5 = *puVar5 | 1 << (param_2 - 1 & 0x1f);
    }
    local_28[0] = 0;
    iVar2 = param_2 * 0x1ad + -0x7f66cf64;
    while (iVar3 = FUN_80138230(param_3,s_CCT_ADDR_8074678c,local_28), iVar3 != 0) {
      iVar3 = FUN_80138158(local_28[0],s_MAC_ADDR__s_80747f0c,&DAT_80992210);
      if (iVar3 != 0) {
        FUN_805e5090(iVar2,&DAT_80992210);
        FUN_805e5090(iVar2,&DAT_80762488);
      }
    }
    local_res0[0] = local_res0[0] - param_1;
  }
  return local_res0[0];
}


/* 0x80178074 */

int FUN_80178074(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_res0 [4];

  local_res0[0] = param_1;
  iVar1 = FUN_80138158(param_3,param_2,&DAT_80992210);
  if (iVar1 != 0) {
    uVar2 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x14),param_5);
    if (param_6 != 0) {
      FUN_801756a0(local_res0,&DAT_8076248c);
    }
    iVar1 = FUN_80176cdc(local_res0[0],uVar2,&DAT_80992210);
    local_res0[0] = local_res0[0] + iVar1;
  }
  return local_res0[0] - param_1;
}


/* 0x80178124 */

int FUN_80178124(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_res0 [4];
  undefined1 local_30;
  undefined1 auStack_2f [15];

  local_res0[0] = param_1;
  iVar1 = FUN_80138158(param_2,s_PORT_NAME___s__80747620,&DAT_80992210);
  if (iVar1 != 0) {
    iVar1 = FUN_80178074(local_res0[0],s_PORT_NAME___s__80747620,param_2,param_3,0x115,1);
    local_res0[0] = local_res0[0] + iVar1;
    iVar1 = FUN_80176cdc(local_res0[0],&PTR_s_port_name_8076f1e8,&DAT_80992210);
    local_res0[0] = local_res0[0] + iVar1;
  }
  iVar1 = FUN_80178074(local_res0[0],s_FLOW_CTRL__s_807476a4,param_2,param_3,0x117,1);
  local_res0[0] = local_res0[0] + iVar1;
  iVar1 = FUN_80178074(local_res0[0],s_BC_LIMIT__s_80747688,param_2,param_3,0x11c,1);
  local_res0[0] = local_res0[0] + iVar1;
  iVar1 = FUN_80178074(local_res0[0],s_ETHER100MODE__s_80747678,param_2,param_3,0x11b,1);
  local_res0[0] = local_res0[0] + iVar1;
  iVar1 = FUN_80178074(local_res0[0],s_GVRP_PORTCTRL__s_80747840,param_2,param_3,0x126,1);
  local_res0[0] = local_res0[0] + iVar1;
  iVar1 = FUN_80138158(param_2,s_PORTPKTPRI__s_80747c14,&DAT_80992210);
  if (iVar1 != 0) {
    iVar1 = FUN_80178074(local_res0[0],s_PORTPKTPRI__s_80747c14,param_2,param_3,0x11f,1);
    local_res0[0] = local_res0[0] + iVar1;
    iVar1 = FUN_80176cdc(local_res0[0],&PTR_s_priority_8076d3d8,&DAT_80992210);
    local_res0[0] = local_res0[0] + iVar1;
  }
  iVar1 = FUN_80138158(param_2,s_COS_APPLY_POLICY__s_80748144,&DAT_80992210);
  if (iVar1 != 0) {
    iVar1 = FUN_805e34d0(&DAT_80992210);
    if (iVar1 != 1) {
      local_30 = DAT_80762494;
      FUN_805e5050(auStack_2f,0,9);
      iVar1 = FUN_805e34d0(&DAT_80992210);
      if ((iVar1 == 3) &&
         (iVar1 = FUN_80138158(param_2,s_COS_DSCP_POLICY__s_80748130,&local_30), iVar1 != 0)) {
        iVar1 = FUN_80178074(local_res0[0],s_COS_DSCP_POLICY__s_80748130,param_2,param_3,0x11f,1);
        local_res0[0] = local_res0[0] + iVar1;
        iVar1 = FUN_80176cdc(local_res0[0],&PTR_DAT_8076d35c,&DAT_80992210);
        local_res0[0] = local_res0[0] + iVar1;
      }
    }
  }
  iVar1 = FUN_80138158(param_2,s_LACP_ADMINSTAT__s_8074811c,&DAT_80992210);
  if (iVar1 != 0) {
    iVar1 = FUN_805e34d0(&DAT_80992210);
    if (iVar1 == 1) {
      FUN_801756a0(local_res0,s_no_lacp_80762498);
    }
    else {
      uVar2 = FUN_80175bd4(*(undefined4 *)(param_3 + 0x14),0x129);
      iVar1 = FUN_80178074(local_res0[0],s_LACP_ADMINSTAT__s_8074811c,param_2,param_3,0x129,1);
      local_res0[0] = local_res0[0] + iVar1;
      iVar1 = FUN_80178074(local_res0[0],s_LACP_ADMINSTAT__s_8074811c,param_2,uVar2,0x12a,0);
      local_res0[0] = local_res0[0] + iVar1;
    }
  }
  iVar1 = FUN_80138158(param_2,s_JOIN_TIMER__s_8074774c,&DAT_80992210);
  if (iVar1 != 0) {
    uVar2 = FUN_80175bd4(*(undefined4 *)(param_3 + 0x14),0x122);
    iVar1 = FUN_80178074(local_res0[0],s_JOIN_TIMER__s_8074774c,param_2,param_3,0x122,1);
    local_res0[0] = local_res0[0] + iVar1;
    iVar1 = FUN_80178074(local_res0[0],s_JOIN_TIMER__s_8074774c,param_2,uVar2,0x123,0);
    local_res0[0] = local_res0[0] + iVar1;
  }
  iVar1 = FUN_80138158(param_2,s_LEAVE_TIMER__s_8074775c,&DAT_80992210);
  if (iVar1 != 0) {
    uVar2 = FUN_80175bd4(*(undefined4 *)(param_3 + 0x14),0x122);
    iVar1 = FUN_80178074(local_res0[0],s_LEAVE_TIMER__s_8074775c,param_2,param_3,0x122,1);
    local_res0[0] = local_res0[0] + iVar1;
    iVar1 = FUN_80178074(local_res0[0],s_LEAVE_TIMER__s_8074775c,param_2,uVar2,0x124,0);
    local_res0[0] = local_res0[0] + iVar1;
  }
  iVar1 = FUN_80138158(param_2,s_LEAVEALL_TIMER__s_8074776c,&DAT_80992210);
  if (iVar1 != 0) {
    uVar2 = FUN_80175bd4(*(undefined4 *)(param_3 + 0x14),0x122);
    iVar1 = FUN_80178074(local_res0[0],s_LEAVEALL_TIMER__s_8074776c,param_2,param_3,0x122,1);
    local_res0[0] = local_res0[0] + iVar1;
    iVar1 = FUN_80178074(local_res0[0],s_LEAVEALL_TIMER__s_8074776c,param_2,uVar2,0x125,0);
    local_res0[0] = local_res0[0] + iVar1;
  }
  return local_res0[0] - param_1;
}


/* 0x80178620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80178620(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_res0 [4];
  undefined4 local_50 [2];
  undefined1 auStack_48 [32];

  uVar1 = _DAT_8091d5c4;
  local_50[0] = 0;
  local_res0[0] = param_1;
  uVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x114);
  iVar3 = local_res0[0];
  while (local_res0[0] = iVar3, iVar3 = FUN_80138230(uVar1,&DAT_80746778,local_50), iVar3 != 0) {
    FUN_80138158(local_50[0],s_PORT_ID__s_80747614,&DAT_80992210);
    uVar4 = FUN_805e34d0(&DAT_80992210);
    iVar3 = local_res0[0];
    if ((int)uVar4 < 0x31) {
      FUN_801756a0(local_res0,&DAT_807624a8);
      FUN_80177640(auStack_48);
      FUN_80177434(auStack_48,uVar4);
      iVar5 = FUN_80176cdc(local_res0[0],uVar2,auStack_48);
      iVar5 = local_res0[0] + iVar5;
      local_res0[0] = iVar5;
      iVar6 = FUN_80177d70(iVar5,uVar4,local_50[0]);
      local_res0[0] = local_res0[0] + iVar6;
      iVar6 = FUN_80178124(local_res0[0],local_50[0],uVar2);
      local_res0[0] = local_res0[0] + iVar6;
      if (iVar5 != local_res0[0]) {
        FUN_801756a0(local_res0,s_exit_807624ac);
        iVar3 = local_res0[0];
      }
    }
    else {
      FUN_801756a0(local_res0,&DAT_807624a4);
      iVar3 = FUN_80177b20(local_res0[0],uVar4,local_50[0]);
      local_res0[0] = local_res0[0] + iVar3;
      iVar3 = FUN_80177958(local_res0[0],local_50[0],uVar2,uVar4 & 0xffff);
      iVar3 = local_res0[0] + iVar3;
    }
  }
  return local_res0[0] - param_1;
}


/* 0x801787e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801787e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_res0 [4];
  undefined4 local_20 [2];

  uVar1 = _DAT_8091d5c4;
  local_20[0] = 0;
  local_res0[0] = param_1;
  iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x34);
  iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),99);
  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x65);
  while (iVar4 = FUN_80138230(uVar1,s_IPMGR_80746c7c,local_20), iVar4 != 0) {
    FUN_801756a0(local_res0,s_ip_authorized_managers_807624b4);
    iVar4 = FUN_80178074(local_res0[0],s_IP_ADDR__s_80747c90,local_20[0],iVar2,0x65,0);
    local_res0[0] = local_res0[0] + iVar4;
    iVar4 = FUN_80178074(local_res0[0],s_IPMGR_MASK__s_80746c90,local_20[0],uVar3,0x66,0);
    local_res0[0] = local_res0[0] + iVar4;
    iVar4 = FUN_80178074(local_res0[0],s_IPMGR_LVL__s_80746ca0,local_20[0],uVar3,0x67,0);
    local_res0[0] = local_res0[0] + iVar4;
  }
  return local_res0[0] - param_1;
}


/* 0x80178920 */

int FUN_80178920(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [32];

  FUN_80177640(auStack_38);
  FUN_801776c8(DAT_80762374,auStack_38);
  iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x16c);
  iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x170);
  iVar3 = param_1;
  if (iVar1 != 0 && iVar2 != 0) {
    iVar3 = FUN_80177304(param_1,param_2,iVar1,0,1,1);
    iVar1 = FUN_801773ac(param_1 + iVar3,param_2,iVar2,auStack_38,1,1);
    iVar3 = FUN_80176658(param_1 + iVar3 + iVar1,param_2);
  }
  return iVar3 - param_1;
}


/* 0x80178a0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80178a0c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_20 [2];

  local_20[0] = 0;
  iVar1 = FUN_80138230(_DAT_8091d5c4,s_SYSTEM_80746760,local_20);
  iVar2 = param_1;
  if (iVar1 != 0) {
    iVar1 = FUN_80138158(local_20[0],s_PRIMARY_VLAN__s_807477ac,&DAT_80992210);
    if ((iVar1 != 0) && (iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x7c), iVar1 != 0)) {
      iVar2 = FUN_80177268(param_1,param_2,iVar1,&DAT_80992210);
      iVar2 = FUN_80176658(param_1 + iVar2,param_2);
    }
    iVar1 = FUN_80138158(local_20[0],s_MANAGEMENT_VLAN__s_807477bc,&DAT_80992210);
    if ((iVar1 != 0) && (iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x7d), iVar1 != 0)) {
      iVar1 = FUN_80177268(iVar2,param_2,iVar1,&DAT_80992210);
      iVar2 = FUN_80176658(iVar2 + iVar1,param_2);
    }
  }
  FUN_80135704(&DAT_807467ac,&DAT_807624d0);
  return iVar2 - param_1;
}


/* 0x80178b48 */

int FUN_80178b48(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_38 [32];

  iVar5 = param_1;
  if (*(short *)(param_2 + 0x18) != 0) {
    if (*(short *)(param_2 + 0x1a) != 0) {
      return 0;
    }
    piVar2 = (int *)(param_2 + 0x1c);
    uVar6 = 0;
    if (piVar2 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar2 != 0) {
          bVar1 = true;
          goto LAB_80178bc0;
        }
        piVar2 = piVar2 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_80178bc0:
    if (!bVar1) {
      return 0;
    }
    FUN_80177640(auStack_38);
    FUN_801776c8(param_2 + 0x1c,auStack_38);
    iVar3 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x114);
    iVar4 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x128);
    if (iVar3 != 0 && iVar4 != 0) {
      iVar5 = FUN_80177268(param_1,param_2,iVar3,auStack_38);
      iVar3 = FUN_801773ac(param_1 + iVar5,param_2,iVar4,0,0,1);
      iVar5 = FUN_80176658(param_1 + iVar5 + iVar3,param_2);
    }
  }
  return iVar5 - param_1;
}


/* 0x80178c80 */

int FUN_80178c80(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_58 [36];
  int local_34;
  int local_2c;

  iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,300);
  if ((iVar1 != 0) &&
     (local_34 = param_1, local_2c = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x12d),
     local_2c != 0)) {
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x12e);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x130);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x12f);
    iVar8 = 1;
    if (iVar4 != 0) {
      iVar9 = 0x1ad;
      do {
        FUN_80177640(auStack_58);
        pcVar7 = (char *)(iVar9 + -0x7f66cf70);
        if (((*pcVar7 != '\0') || (*(char *)(iVar9 + -0x7f66cf6c) != '\0')) ||
           (*(char *)(iVar9 + -0x7f66cf68) != '\0')) {
          FUN_80177434(auStack_58,iVar8);
          iVar5 = FUN_80177268(param_1,param_2,iVar1,auStack_58);
          param_1 = param_1 + iVar5;
          FUN_801774d4(auStack_58,iVar8);
          if (*pcVar7 != '\0') {
            iVar5 = FUN_8017723c(param_1,param_2,local_2c,pcVar7);
            param_1 = param_1 + iVar5;
          }
          if (*(char *)(iVar9 + -0x7f66cf6c) != '\0') {
            iVar5 = FUN_8017723c(param_1,param_2,iVar2,iVar9 + -0x7f66cf6c);
            param_1 = param_1 + iVar5;
          }
          if (*(char *)(iVar9 + -0x7f66cf68) != '\0') {
            iVar5 = FUN_8017723c(param_1,param_2,iVar3,iVar9 + -0x7f66cf68);
            param_1 = param_1 + iVar5;
          }
          if (*(char *)(iVar9 + -0x7f66cf64) != '\0') {
            iVar5 = FUN_80177268(param_1,param_2,iVar4,0);
            iVar6 = FUN_8017723c(param_1 + iVar5,param_2,*(undefined4 *)(iVar4 + 0x14),
                                 iVar9 + -0x7f66cf64);
            param_1 = FUN_80176658(param_1 + iVar5 + iVar6,param_2);
          }
          param_1 = FUN_80176658(param_1,param_2);
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x1ad;
      } while (iVar8 < 0x31);
      return param_1 - local_34;
    }
  }
  return 0;
}


/* 0x80178e9c */

int FUN_80178e9c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (0 < param_2) {
    if (0x80 < **(int **)(param_1 + 0x490) + *(int *)(param_1 + 0x494) + param_2) {
      return 0;
    }
    iVar1 = param_1 + **(int **)(param_1 + 0x490) + *(int *)(param_1 + 0x494) + 0x498;
    FUN_80604a5c(iVar1);
    if (*(int *)(param_1 + 0x494) < *(int *)(*(int *)(param_1 + 0x490) + 8)) {
      *(undefined4 *)(*(int *)(param_1 + 0x490) + 8) = 0;
    }
    *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x490) + 4) = *(undefined4 *)(param_1 + 0x494);
  }
  return iVar1;
}


/* 0x80178f4c */

int FUN_80178f4c(int param_1,int *param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if ((0 < param_3) && (param_2[2] + param_3 <= param_2[1])) {
    iVar1 = param_1 + *param_2 + param_2[2];
    param_2[2] = param_2[2] + param_3;
  }
  return iVar1;
}


/* 0x80178f94 */

void FUN_80178f94(int param_1,undefined4 param_2)

{
  FUN_80178f4c(param_1 + 0x498,*(undefined4 *)(param_1 + 0x490),param_2);
  return;
}


/* 0x80178fbc */

undefined4 FUN_80178fbc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x490);
  uVar1 = 0;
  if (iVar2 != 0) {
    do {
      if (*(int *)(iVar2 + 0xc) == param_1) break;
      iVar2 = *(int *)(iVar2 + 0x10);
    } while (iVar2 != 0);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_80178f4c(param_2 + 0x498);
    }
  }
  return uVar1;
}


/* 0x8017900c */

void FUN_8017900c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80178e9c(param_1,param_3);
  if (iVar1 != 0) {
    FUN_805e4eb0(iVar1,param_2,param_3);
  }
  return;
}


/* 0x80179058 */

bool FUN_80179058(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80178f94(param_1,param_3);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_2,iVar1,param_3);
  }
  return iVar1 != 0;
}


/* 0x801790b0 */

bool FUN_801790b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_80178fbc(param_1,param_2,param_4);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_3,iVar1,param_4);
  }
  return iVar1 != 0;
}


/* 0x80179108 */

void FUN_80179108(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80178f94(param_1,0x20);
  if (iVar1 == 0) {
    uVar2 = FUN_80178e9c(param_1,0x20);
    *(undefined4 *)(param_1 + 0x48c) = uVar2;
  }
  return;
}


/* 0x80179148 */

undefined4 FUN_80179148(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_18 [2];

  local_18[0] = 0;
  iVar1 = FUN_801370c8(param_1,param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_80138230(iVar1,param_2,local_18);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_8012ebec(local_18[0]);
    if (iVar1 == 0) {
      return 1;
    }
    if (param_4 != *(int *)(iVar1 + 0x28)) {
      return 2;
    }
  }
  return 1;
}


/* 0x801791c4 */

undefined4 FUN_801791c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18 [2];

  local_18[0] = 0;
  iVar1 = FUN_801370c8(param_1,param_3);
  if (iVar1 != 0) {
    iVar1 = FUN_80138230(iVar1,param_2,local_18);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_8012ebec(local_18[0]);
    if (iVar1 == 0) {
      return 1;
    }
    if (*(int *)(iVar1 + 0x1c) == 0) {
      return 2;
    }
    iVar1 = thunk_FUN_805e5124(param_4,*(undefined4 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      return 2;
    }
  }
  return 1;
}


/* 0x80179258 */

undefined4
FUN_80179258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80135840();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80179148(param_1,param_2,param_3,*param_4);
  }
  return uVar2;
}


/* 0x801792c4 */

undefined4 FUN_801792c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_801361a0();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_805e5490(iVar1);
    iVar3 = FUN_805f84d4(iVar3 + 1);
    *param_4 = iVar3;
    uVar2 = 0;
    if (*param_4 != 0) {
      FUN_805e52d0(*param_4,iVar1);
      uVar2 = FUN_801791c4(param_1,param_2,param_3,*param_4);
    }
  }
  return uVar2;
}


/* 0x80179364 */

undefined4 FUN_80179364(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;

  iVar1 = FUN_80135840();
  uVar2 = 0;
  if ((iVar1 != 0) && (local_20 == param_4)) {
    uVar2 = FUN_80179148(param_1,param_2,param_3);
  }
  return uVar2;
}


/* 0x801793d4 */

undefined4 FUN_801793d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;

  iVar1 = FUN_80135840();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_20 == param_4) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_80179148(param_1,param_2,param_3);
    }
  }
  return uVar2;
}


/* 0x80179450 */

void FUN_80179450(void)

{
  int in_stack_00000010;

  if ((*(uint *)(in_stack_00000010 + 0x18) & 2) == 0) {
    FUN_801793d4();
  }
  else {
    FUN_80179364();
  }
  return;
}


/* 0x80179494 */

int FUN_80179494(void)

{
  int iVar1;
  int in_stack_00000010;

  if ((*(uint *)(in_stack_00000010 + 0x18) & 2) == 0) {
    iVar1 = FUN_801793d4();
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = FUN_80179364();
  }
  return iVar1;
}


/* 0x801794e0 */

undefined4
FUN_801794e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [3];
  undefined1 local_35;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined1 auStack_2c [3];
  undefined1 local_29;

  iVar1 = FUN_801361a0(param_1,param_2,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_805f84d4(0x10);
  if (piVar2 != (int *)0x0) {
    iVar1 = FUN_805f3c44(iVar1,s__u__u__u__u_807624d4,auStack_38,auStack_34,auStack_30,auStack_2c);
    if (iVar1 == 4) {
      *piVar2 = (int)(piVar2 + 2);
      *(undefined1 *)*piVar2 = local_35;
      *(undefined1 *)(*piVar2 + 1) = local_31;
      *(undefined1 *)(*piVar2 + 2) = local_2d;
      *(undefined1 *)(*piVar2 + 3) = local_29;
      if (param_3 == 0) {
        piVar2[1] = 4;
LAB_80179634:
        *(int **)(param_5 + 8) = piVar2;
        return 2;
      }
      iVar1 = FUN_801361a0(param_1,param_3,param_4);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_805f3c44(iVar1,s__u__u__u__u_807624e0,auStack_38,auStack_34,auStack_30,
                               auStack_2c), iVar1 == 4)) {
        *(undefined1 *)(*piVar2 + 4) = local_35;
        *(undefined1 *)(*piVar2 + 5) = local_31;
        *(undefined1 *)(*piVar2 + 6) = local_2d;
        *(undefined1 *)(*piVar2 + 7) = local_29;
        piVar2[1] = 8;
        goto LAB_80179634;
      }
    }
    FUN_805f84f8(piVar2);
  }
  return 0;
}


/* 0x80179688 */

undefined4
FUN_80179688(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined1 auStack_34 [3];
  undefined1 local_31;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined1 auStack_2c [3];
  undefined1 local_29;
  undefined1 auStack_28 [3];
  undefined1 local_25;

  piVar1 = (int *)FUN_805f84d4(0x70);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar1 + 2);
    piVar1[1] = 0x68;
    iVar2 = FUN_80135e64(param_1,param_2,param_4,piVar1);
    if (iVar2 != 0) {
      if (param_3 == 0) {
        iVar2 = 4;
      }
      else {
        iVar2 = FUN_80135840(param_1,param_3,param_4,&local_38);
        if (iVar2 == 0) {
          return 0;
        }
        puVar3 = (uint *)FUN_80220478(local_38);
        FUN_805f2cf0(auStack_48,s__ld__ld__ld__ld_807624ec,*puVar3 >> 0x18,*puVar3 >> 0x10 & 0xff,
                     *puVar3 >> 8 & 0xff,*puVar3 & 0xff);
        iVar2 = FUN_805f3c44(auStack_48,s__lu__lu__lu__lu_807624fc,auStack_34,auStack_30,auStack_2c,
                             auStack_28);
        if (iVar2 != 4) {
          return 0;
        }
        *(undefined1 *)(*piVar1 + 4) = local_31;
        *(undefined1 *)(*piVar1 + 5) = local_2d;
        *(undefined1 *)(*piVar1 + 6) = local_29;
        *(undefined1 *)(*piVar1 + 7) = local_25;
        iVar2 = 8;
      }
      piVar1[1] = iVar2;
      *(int **)(param_5 + 8) = piVar1;
      return 2;
    }
    FUN_805f84f8(piVar1);
  }
  return 0;
}


/* 0x80179824 */

undefined4
FUN_80179824(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48 [2];
  undefined1 auStack_40 [15];
  undefined1 local_31;
  char local_2d;
  short local_2a;

  iVar1 = FUN_80135840();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_80406754(local_48,auStack_40);
    *(short *)(param_4 + 2) = local_2a + 0x76c;
    param_4[1] = local_2d + '\x01';
    *param_4 = local_31;
    uVar2 = FUN_80179148(param_1,param_2,param_3,local_48[0]);
  }
  return uVar2;
}


/* 0x801798c0 */

undefined4
FUN_801798c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48 [2];
  undefined1 auStack_40 [2];
  undefined2 local_3e;
  undefined1 local_39;
  undefined1 local_35;

  iVar1 = FUN_80135840();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_80406754(local_48,auStack_40);
    *param_4 = local_35;
    param_4[1] = local_39;
    *(undefined2 *)(param_4 + 2) = local_3e;
    uVar2 = FUN_80179148(param_1,param_2,param_3,local_48[0]);
  }
  return uVar2;
}


/* 0x80179970 */

void FUN_80179970(int param_1,int param_2)

{
  FUN_80179258(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),*(undefined4 *)(param_1 + 0x48c),
               param_2 + 8);
  return;
}


/* 0x801799a8 */

int FUN_801799a8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80179258(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
                       *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),
                       *(undefined4 *)(param_1 + 0x48c),param_2 + 8);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_2 + 4) + 0x2c);
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) / uVar2;
  }
  return iVar1;
}


/* 0x80179a24 */

void FUN_80179a24(int param_1,int param_2)

{
  FUN_801792c4(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),*(undefined4 *)(param_1 + 0x48c),
               param_2 + 0x14);
  return;
}


/* 0x80179a5c */

void FUN_80179a5c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  FUN_80179364(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28),
               *(undefined4 *)(param_1 + 0x48c),*(undefined4 *)(iVar1 + 0x2c));
  return;
}


/* 0x80179a94 */

void FUN_80179a94(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  FUN_801793d4(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28),
               *(undefined4 *)(param_1 + 0x48c),*(undefined4 *)(iVar1 + 0x2c));
  return;
}


/* 0x80179acc */

void FUN_80179acc(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  FUN_80179450(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28),
               *(undefined4 *)(param_1 + 0x48c),*(undefined4 *)(iVar1 + 0x2c),param_2);
  return;
}


/* 0x80179b08 */

void FUN_80179b08(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  FUN_80179494(*(undefined4 *)(iVar1 + 0x24),*(undefined4 *)(iVar1 + 0x28),
               *(undefined4 *)(param_1 + 0x48c),*(undefined4 *)(iVar1 + 0x2c),param_2);
  return;
}


/* 0x80179b44 */

void FUN_80179b44(int param_1,int param_2)

{
  FUN_801794e0(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),0,*(undefined4 *)(param_1 + 0x48c),
               param_2);
  return;
}


/* 0x80179b7c */

void FUN_80179b7c(int param_1,int param_2)

{
  FUN_80179824(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),*(undefined4 *)(param_1 + 0x48c),
               param_2 + 8);
  return;
}


/* 0x80179bb4 */

void FUN_80179bb4(int param_1,int param_2)

{
  FUN_801798c0(*(undefined4 *)(*(int *)(param_2 + 4) + 0x24),
               *(undefined4 *)(*(int *)(param_2 + 4) + 0x28),*(undefined4 *)(param_1 + 0x48c),
               param_2 + 8);
  return;
}


/* 0x80179bec */

void FUN_80179bec(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined2 local_38;
  undefined2 local_36;

  iVar12 = 0;
  iVar11 = 0;
  iVar6 = 0;
  piVar5 = param_1;
  if (0 < param_1[0x121]) {
    do {
      iVar4 = piVar5[1];
      if ((((*(uint *)(iVar4 + 0xc) & 0x100) != 0) &&
          ((((*(uint *)(iVar4 + 0xc) & 2) == 0 || ((*(uint *)(iVar4 + 0xc) & 4) == 0)) ||
           (*piVar5 != 0x21)))) && ((piVar5[6] & 2U) == 0)) {
        iVar6 = iVar6 + 1;
        iVar12 = iVar11 + 1;
      }
      iVar11 = iVar11 + 1;
      piVar5 = piVar5 + 9;
    } while (iVar11 < param_1[0x121]);
  }
  if (iVar12 < param_1[0x120]) {
    iVar6 = iVar6 * 3;
    do {
      iVar11 = 0;
      if (0 < iVar6) {
        do {
          FUN_801756a0(param_1 + 0x122,&DAT_8076250c);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar6);
      }
      if (iVar12 < param_1[0x120]) {
        piVar5 = param_1 + iVar12 * 9;
        iVar11 = iVar12;
        while ((piVar5[6] & 2U) == 0) {
          iVar4 = piVar5[1];
          if (((*(uint *)(iVar4 + 0xc) & 0x100) != 0) &&
             ((((*(uint *)(iVar4 + 0xc) & 2) == 0 || ((*(uint *)(iVar4 + 0xc) & 4) == 0)) ||
              (*piVar5 != 0x21)))) goto LAB_80179d7c;
          iVar11 = iVar11 + 1;
          piVar5 = piVar5 + 9;
          if (param_1[0x120] <= iVar11) goto LAB_80179d7c;
        }
        FUN_801756a0(param_1 + 0x122,&DAT_80762510);
      }
LAB_80179d7c:
      iVar11 = iVar12;
      if (iVar12 < param_1[0x120]) {
        piVar5 = param_1 + iVar12 * 9;
        do {
          if (iVar12 < iVar11) {
            FUN_801756a0(param_1 + 0x122,&DAT_80762514);
          }
          switch(*piVar5) {
          case 1:
            piVar10 = (int *)piVar5[2];
            if ((piVar10 != (int *)0x0) && (5 < piVar10[1])) {
              puVar3 = (undefined1 *)*piVar10;
              FUN_801756a0(param_1 + 0x122,s__02x_02x_02x__02x_02x_02x_80762538,*puVar3,puVar3[1],
                           puVar3[2],*(undefined1 *)(*piVar10 + 3),*(undefined1 *)(*piVar10 + 4),
                           *(undefined1 *)(*piVar10 + 5));
            }
            break;
          case 2:
            FUN_805e4eb0(&local_38,piVar5 + 2,4);
            uVar8 = (uint)local_38._0_1_;
            uVar9 = (uint)(byte)local_38;
            uVar2 = (uint)local_36;
            pcVar7 = s__02d__02d__02d_80762554;
            goto LAB_8017a108;
          case 3:
          case 0x14:
            FUN_805e4eb0(&local_38,piVar5 + 2,4);
            uVar8 = (uint)(byte)local_38;
            uVar9 = (uint)local_38._0_1_;
            uVar2 = (uint)local_36;
            pcVar7 = s__02d__02d__02d_80762564;
            goto LAB_8017a108;
          case 4:
            FUN_805e4eb0(&local_38,piVar5 + 2,4);
            uVar8 = (uint)local_38;
            uVar9 = (uint)local_36._0_1_;
            uVar2 = (uint)(byte)local_36;
            pcVar7 = s__02d__02d__02d_80762574;
            goto LAB_8017a108;
          case 5:
          case 6:
            piVar10 = (int *)piVar5[2];
            if ((piVar10 != (int *)0x0) && (3 < piVar10[1])) {
              puVar3 = (undefined1 *)*piVar10;
              FUN_801756a0(param_1 + 0x122,s__u__u__u__u_80762584,*puVar3,puVar3[1],puVar3[2],
                           *(undefined1 *)(*piVar10 + 3));
              if ((*piVar5 != 6) && (7 < piVar10[1])) {
                iVar4 = *piVar10;
                uVar8 = (uint)*(byte *)(iVar4 + 4);
                uVar9 = (uint)*(byte *)(iVar4 + 5);
                uVar2 = (uint)*(byte *)(iVar4 + 6);
                pcVar7 = s__u__u__u__u_80762590;
                goto LAB_8017a108;
              }
            }
            break;
          case 7:
            pcVar7 = s__u__u__u__u_807625a0;
            uVar8 = (uint)piVar5[2] >> 0x18;
            uVar9 = (uint)piVar5[2] >> 0x10 & 0xff;
            uVar2 = (piVar5[2] & 0xff00U) >> 8;
LAB_8017a108:
            FUN_801756a0(param_1 + 0x122,pcVar7,uVar8,uVar9,uVar2);
            break;
          case 8:
          case 0xb:
          case 0xe:
          case 0x11:
            goto switchD_80179dd8_caseD_8;
          case 9:
          case 0xc:
          case 0xf:
          case 0x12:
            uVar1 = FUN_801766f8(0);
            FUN_801756a0(param_1 + 0x122,&DAT_8076251c,uVar1);
            goto switchD_80179dd8_caseD_8;
          case 10:
          case 0xd:
          case 0x10:
          case 0x13:
            iVar4 = FUN_8016df7c(param_1[0x122],piVar5[2]);
            goto LAB_80179e5c;
          case 0x15:
          case 0x1a:
switchD_80179dd8_caseD_15:
            FUN_801756a0(param_1 + 0x122,&DAT_80762528,piVar5[2]);
            break;
          case 0x16:
            FUN_801756a0(param_1 + 0x122,&DAT_8076252c,piVar5[5]);
            break;
          case 0x17:
          case 0x18:
          case 0x19:
            iVar4 = FUN_8016e454(param_1[0x122],10,piVar5 + 2);
LAB_80179e5c:
            param_1[0x122] = param_1[0x122] + iVar4;
            break;
          case 0x1c:
          case 0x1d:
            iVar4 = piVar5[1];
            if ((*(int *)(iVar4 + 0x1c) != 0) && ((*(uint *)(iVar4 + 0xc) & 0x1000) == 0)) {
              iVar4 = FUN_8016ede4(*(undefined4 *)(iVar4 + 0x1c),piVar5[2]);
              if (iVar4 != 0) {
                FUN_801756a0(param_1 + 0x122,&DAT_80762520,iVar4);
                break;
              }
            }
            if (*piVar5 != 0x1c) goto switchD_80179dd8_caseD_15;
            FUN_801756a0(param_1 + 0x122,&DAT_80762524,piVar5[2]);
            break;
          case 0x1f:
          case 0x20:
            FUN_801756a0(param_1 + 0x122,&DAT_80762530,piVar5[5]);
            break;
          case 0x21:
            FUN_801756a0(param_1 + 0x122,&DAT_80762518,*(undefined4 *)piVar5[1]);
          }
          iVar4 = piVar5[1];
          if ((((*(uint *)(iVar4 + 0xc) & 0x100) != 0) &&
              ((((*(uint *)(iVar4 + 0xc) & 2) == 0 || ((*(uint *)(iVar4 + 0xc) & 4) == 0)) ||
               (*piVar5 != 0x21)))) && ((piVar5[6] & 2U) == 0)) {
            iVar6 = iVar6 + 3;
            iVar11 = iVar11 + 1;
            break;
          }
          iVar11 = iVar11 + 1;
          piVar5 = piVar5 + 9;
        } while (iVar11 < param_1[0x120]);
      }
      FUN_801756a0(param_1 + 0x122,&DAT_807625ac);
      iVar12 = iVar11;
    } while (iVar11 < param_1[0x120]);
  }
  param_1[0x121] = param_1[0x120];
  return;
switchD_80179dd8_caseD_8:
  iVar4 = FUN_8016dfc0(param_1[0x122],0x3c0,piVar5 + 2);
  goto LAB_80179e5c;
}


/* 0x8017a1dc */

void FUN_8017a1dc(undefined4 *param_1)

{
  switch(*param_1) {
  case 1:
  case 5:
  case 6:
  case 0x1f:
  case 0x20:
    if (param_1[2] != 0) {
      FUN_805f84f8(param_1[2]);
      param_1[2] = 0;
    }
  }
  if (param_1[5] != 0) {
    FUN_805f84f8(param_1[5]);
    param_1[5] = 0;
  }
  FUN_80604a5c(param_1 + 2,0xc);
  return;
}


/* 0x8017a26c */

void FUN_8017a26c(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_2 < param_1[0x121]) {
    iVar4 = 0;
    if (param_2 < param_1[0x121]) {
      piVar2 = param_1 + param_2 * 9;
      iVar3 = param_2;
      do {
        iVar1 = piVar2[1];
        if (((*(uint *)(iVar1 + 0xc) & 0x100) != 0) &&
           ((((*(uint *)(iVar1 + 0xc) & 2) == 0 || ((*(uint *)(iVar1 + 0xc) & 4) == 0)) ||
            (*piVar2 != 0x21)))) {
          iVar4 = iVar4 + (uint)((piVar2[6] & 2U) == 0);
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 9;
      } while (iVar3 < param_1[0x121]);
    }
    if (0 < iVar4) {
      iVar3 = 0;
      if (0 < param_2) {
        piVar2 = param_1;
        do {
          iVar1 = piVar2[1];
          if (((*(uint *)(iVar1 + 0xc) & 0x100) != 0) &&
             ((((*(uint *)(iVar1 + 0xc) & 2) == 0 || ((*(uint *)(iVar1 + 0xc) & 4) == 0)) ||
              (*piVar2 != 0x21)))) {
            iVar3 = iVar3 + (uint)((piVar2[6] & 2U) == 0);
          }
          piVar2 = piVar2 + 9;
        } while ((int)piVar2 < (int)(param_1 + param_2 * 9));
      }
      iVar3 = iVar4 + iVar3;
      do {
        iVar1 = 0;
        if (0 < iVar3 * 3) {
          do {
            FUN_801756a0(param_1 + 0x122,&DAT_807625b0);
            iVar1 = iVar1 + 1;
          } while (iVar1 < iVar3 * 3);
        }
        FUN_801756a0(param_1 + 0x122,s_exit_807625b4);
        iVar4 = iVar4 + -1;
        iVar3 = iVar3 + -1;
      } while (0 < iVar4);
    }
    param_1[0x121] = param_2;
  }
  if (param_2 < param_1[0x120]) {
    piVar2 = param_1 + param_2 * 9;
    do {
      FUN_8017a1dc(piVar2);
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 9;
    } while (param_2 < param_1[0x120]);
  }
  return;
}


/* 0x8017a474 */

int FUN_8017a474(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x480) < 0x20) {
    iVar1 = param_1 + *(int *)(param_1 + 0x480) * 0x24;
    FUN_80604a5c(iVar1 + 8,0xc);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    if (*(int *)(param_1 + 0x480) < 1) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    else {
      *(int *)(iVar1 + 0x20) = param_1 + *(int *)(param_1 + 0x480) * 0x24 + -0x24;
      *(int *)(*(int *)(iVar1 + 0x20) + 0x1c) = iVar1;
    }
    *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) + 1;
  }
  return iVar1;
}


/* 0x8017a52c */

undefined4 * FUN_8017a52c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)0x0;
  if ((*(uint *)(param_2 + 0xc) & 2) != 0) {
    puVar1 = (undefined4 *)FUN_8017a474();
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar1 = 0x21;
    puVar1[1] = param_2;
  }
  if ((*(uint *)(param_2 + 0xc) & 4) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_8017a474(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = *(undefined4 *)(param_2 + 8);
  puVar1[1] = param_2;
  return puVar1;
}


/* 0x8017a5c4 */

void FUN_8017a5c4(int param_1,int param_2)

{
  FUN_8017a26c();
  *(int *)(param_1 + 0x480) = param_2;
  if (0 < *(int *)(param_1 + 0x480)) {
    *(undefined4 *)(param_1 + (param_2 + -1) * 0x24 + 0x1c) = 0;
  }
  return;
}


/* 0x8017a61c */

uint FUN_8017a61c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7,int param_8)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_50 [3];
  undefined4 local_44;
  int *local_40;
  int local_34;
  undefined4 local_2c;

  uVar1 = 0;
  if ((*(int *)(param_2 + 0x20) != 0) &&
     (((param_5 == 0 || ((*(uint *)(param_8 + 0x18) & 2) != 0)) ||
      (uVar1 = 0, (*(uint *)(param_2 + 0xc) & 1) == 0)))) {
    local_2c = *(undefined4 *)(param_1 + 0x48c);
    local_50[1] = 0;
    local_44 = *(undefined4 *)(param_2 + 0x20);
    local_40 = *(int **)(param_1 + 0x490);
    if (local_40 == (int *)0x0) {
      local_50[0] = 0;
    }
    else {
      local_50[0] = *local_40 + local_40[1];
    }
    *(int **)(param_1 + 0x490) = local_50;
    local_34 = param_4;
    do {
      FUN_8017a5c4(param_1,param_7);
      FUN_8017a26c(param_1,param_6);
      piVar2 = local_50;
      do {
        piVar2[2] = 0;
        piVar2 = (int *)piVar2[4];
      } while (piVar2 != (int *)0x0);
      *(undefined4 *)(param_1 + 0x494) = 0;
      uVar3 = (**(code **)(param_2 + 0x20))(param_1,param_8);
      uVar4 = uVar3 & 4;
      uVar1 = uVar3;
      if ((uVar3 & 3) != 0) {
        iVar6 = 0;
        if ((param_3 == 0) || ((*(uint *)(param_2 + 0xc) & 1) != 0)) {
          if (local_34 == 0) {
            if ((uVar3 & 2) != 0) {
              iVar6 = 1;
            }
          }
          else {
            iVar6 = 1;
          }
        }
        else {
          iVar6 = 1;
        }
        iVar5 = 0;
        if (iVar6 != 0) {
          if ((*(uint *)(param_2 + 0xc) & 0x400) == 0) {
            if (((*(uint *)(param_2 + 0xc) & 0x800) != 0) && ((*(uint *)(param_8 + 0x18) & 2) == 0))
            {
              iVar5 = 1;
            }
          }
          else {
            iVar5 = 1;
          }
        }
        if ((uVar3 & 8) == 0) {
          FUN_8017a9cc(param_1,*(undefined4 *)(param_2 + 0x14),iVar6,iVar5,param_5);
        }
        if (*(int *)(param_1 + 0x484) < *(int *)(param_1 + 0x480)) {
          if ((iVar5 == 0) || (*(int *)(param_8 + 0x1c) != 0)) {
            if (iVar6 == 0) {
              if (*(int *)(param_8 + 0x1c) != 0) {
                uVar3 = uVar3 | 2;
              }
            }
            else {
              uVar3 = uVar3 | 2;
            }
          }
          else {
            uVar3 = uVar3 & 0xfffffffd;
          }
        }
        else {
          uVar3 = uVar3 & 0xfffffffd;
        }
        uVar4 = uVar3 & 4;
        uVar1 = uVar3;
        if (((uVar3 & 2) != 0) &&
           ((((*(uint *)(param_2 + 0xc) & 0x280) != 0 || ((uVar3 & 0xc) != 0)) ||
            (uVar4 = uVar3 & 4, (*(uint *)(param_8 + 0x18) & 2) != 0)))) {
          FUN_80179bec(param_1);
          uVar1 = 0;
          uVar4 = uVar3 & 4;
        }
      }
    } while (uVar4 != 0);
    *(undefined4 *)(param_1 + 0x48c) = local_2c;
    *(int **)(param_1 + 0x490) = local_40;
    uVar1 = uVar1 & 2;
  }
  return uVar1;
}


/* 0x8017a894 */

void FUN_8017a894(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = *(undefined4 *)(param_1 + 0x480);
  iVar4 = 0;
  iVar1 = FUN_8017a52c();
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x480);
    if ((param_5 == 0) && ((*(uint *)(param_2 + 0xc) & 0x80020) != 0)) {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 2;
      FUN_8017a61c(param_1,param_2,param_3,param_4,1,uVar2,uVar3,iVar1);
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xfffffffd;
    }
    if ((*(uint *)(param_2 + 0xc) & 0x80000) == 0) {
      iVar4 = FUN_8017a61c(param_1,param_2,param_3,param_4,param_5,uVar2,uVar3,iVar1);
    }
    if (iVar4 != 0) {
      return;
    }
  }
  FUN_8017a5c4(param_1,uVar2);
  return;
}


/* 0x8017a9cc */

void FUN_8017a9cc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    iVar2 = param_2;
    while (iVar1 != 0x23) {
      if ((*(uint *)(iVar2 + 0xc) & 0x280) != 0) {
        FUN_8017a894(param_1,iVar2,param_3,param_4,param_5);
      }
      if ((*(uint *)(iVar2 + 0xc) & 0x200000) != 0) break;
      iVar1 = *(int *)(iVar2 + 0x3c);
      iVar2 = iVar2 + 0x34;
    }
    iVar2 = *(int *)(param_2 + 8);
    while (iVar2 != 0x23) {
      if ((*(uint *)(param_2 + 0xc) & 0x280) == 0) {
        FUN_8017a894(param_1,param_2,param_3,param_4,param_5);
      }
      if ((*(uint *)(param_2 + 0xc) & 0x200000) != 0) {
        return;
      }
      iVar2 = *(int *)(param_2 + 0x3c);
      param_2 = param_2 + 0x34;
    }
  }
  return;
}


/* 0x8017aaf0 */

undefined4 FUN_8017aaf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x51c);
  if (iVar1 != 0) {
    FUN_80604a5c(iVar1,0x51c);
    *(undefined4 *)(iVar1 + 0x488) = param_2;
    *(undefined4 *)(iVar1 + 0x518) = param_1;
    FUN_8017a9cc(iVar1,&PTR_s_auto_tftp_807733d0,0,0,0);
    param_2 = *(undefined4 *)(iVar1 + 0x488);
    FUN_805f84f8(iVar1);
  }
  return param_2;
}


/* 0x8017ab80 */

undefined2 FUN_8017ab80(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [24];
  int local_20;
  undefined1 auStack_1c [2];
  undefined2 local_1a;
  int local_18 [2];

  iVar1 = FUN_803f6b18(param_1,&local_20);
  uVar3 = 0;
  if (iVar1 == 0) {
    sVar2 = FUN_8021f2d4(local_20);
    if (sVar2 == 0) {
      FUN_805f2cf0(auStack_40,&DAT_807625c4,0);
      while( true ) {
        iVar1 = FUN_801370e8(&DAT_80746770,auStack_40);
        if (iVar1 == 0) break;
        FUN_805e52d0(auStack_38,auStack_40);
        while (iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_38), iVar1 != 0) {
          FUN_805f3c44(auStack_38,s__ld__ld_807625c8,auStack_1c,local_18);
          if (local_18[0] == local_20) {
            puVar4 = &DAT_807625d0;
            uVar3 = local_1a;
            goto LAB_8017ac5c;
          }
        }
      }
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_800ade2c();
      puVar4 = &DAT_807625c0;
LAB_8017ac5c:
      FUN_805f2cf0(param_1,puVar4,uVar3);
    }
  }
  return uVar3;
}


/* 0x8017ac8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8017ac8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_4 + 0x2c);
  *param_6 = 1;
  iVar1 = FUN_80138158(param_3,s_TOS_MODE__s_80747ea8,&DAT_80992210);
  if (iVar1 == 0) {
    return 0;
  }
  _DAT_8091d5e4 = FUN_805e34d0(&DAT_80992210);
  if (_DAT_8091d5e4 == 1) {
    return 0;
  }
  *param_6 = 0;
  iVar2 = FUN_80175bd4(*(undefined4 *)(iVar5 + 0x14),0x97);
  iVar1 = param_1;
  if (iVar2 == 0) goto LAB_8017adac;
  iVar5 = FUN_80177268(param_1,param_4,iVar5,0);
  iVar1 = FUN_80177268(param_1 + iVar5,param_4,iVar2,0);
  iVar1 = param_1 + iVar5 + iVar1;
  if (_DAT_8091d5e4 == 2) {
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    uVar4 = 0xf0;
LAB_8017ad84:
    iVar2 = FUN_80175bd4(uVar3,uVar4);
  }
  else if (_DAT_8091d5e4 == 3) {
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    uVar4 = 0xf1;
    goto LAB_8017ad84;
  }
  if (iVar2 != 0) {
    iVar5 = FUN_8017723c(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar5;
  }
LAB_8017adac:
  return iVar1 - param_1;
}


/* 0x8017addc */

int FUN_8017addc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_30 [16];

  iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0xe0);
  iVar3 = param_1;
  if (iVar1 != 0) {
    iVar2 = FUN_80138158(param_3,s_INFORM_RETRIES__s_80746ae8,&DAT_80992210);
    if ((iVar2 != 0) && (iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0xe1), iVar2 != 0)) {
      iVar3 = FUN_8017723c(param_1,param_4,iVar2,&DAT_80992210);
      iVar3 = param_1 + iVar3;
    }
    iVar2 = FUN_80138158(param_3,s_INFORM_TIMEOUT__s_80746afc,&DAT_80992210);
    if (iVar2 == 0) {
      return iVar3 - param_1;
    }
    iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0xe2);
    if (iVar1 == 0) {
      return iVar3 - param_1;
    }
    uVar4 = FUN_805e34d0(&DAT_80992210);
    FUN_80408034(auStack_30,0xc,&DAT_807625d4,uVar4 / 100);
    iVar1 = FUN_8017723c(iVar3,param_4,iVar1,auStack_30);
    iVar3 = iVar3 + iVar1;
  }
  return iVar3 - param_1;
}


/* 0x8017af34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8017af34(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [64];

  iVar4 = *(int *)(param_4 + 0x2c);
  *param_6 = 1;
  if (_DAT_8091d5e4 == 3) {
    iVar2 = FUN_80138158(param_3,s_COS_DSCP_POLICY__s_80748130,&DAT_80992210);
    iVar1 = 0;
    if (iVar2 != 0) {
      *param_6 = 0;
      iVar2 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x97);
      iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0xf1);
      iVar1 = param_1;
      if (iVar3 != 0 && iVar2 != 0) {
        iVar4 = FUN_80177268(param_1,param_4,iVar4,0);
        iVar1 = FUN_80177268(param_1 + iVar4,param_4,iVar2,0);
        iVar1 = param_1 + iVar4 + iVar1;
        *(undefined4 *)(param_4 + 8) = 0;
        iVar4 = FUN_8017723c(iVar1,param_4,iVar3,0);
        *(undefined4 *)(param_4 + 0xc) = 0;
        iVar1 = iVar1 + iVar4;
        iVar4 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0xee);
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0xef);
        if (iVar4 != 0 && iVar2 != 0) {
          FUN_80138158(param_3,s_INDEX__s_80747040,auStack_68);
          iVar4 = FUN_8017723c(iVar1,param_4,iVar4,auStack_68);
          iVar2 = FUN_8017723c(iVar1 + iVar4,param_4,iVar2,&DAT_80992210);
          iVar1 = iVar1 + iVar4 + iVar2;
        }
      }
      iVar1 = iVar1 - param_1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8017b0e8 */

int FUN_8017b0e8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];

  iVar4 = *(int *)(param_4 + 0x2c);
  iVar1 = FUN_80138158(param_3,s_ACTION__s_80747700,auStack_48);
  iVar3 = 2;
  if (iVar1 != 0) {
    iVar3 = FUN_805e34d0(auStack_48);
  }
  iVar1 = FUN_80138158(param_3,s_FAULT_ID__s_80747eb4,auStack_38);
  if (iVar1 == 0) {
    *param_6 = 1;
    param_1 = 0;
  }
  else {
    if (iVar3 == 1) {
      *param_6 = 1;
    }
    iVar1 = FUN_80177304(param_1,param_4,iVar4,auStack_38,*param_6,*param_6);
    iVar1 = param_1 + iVar1;
    if (iVar3 == 2) {
      iVar3 = FUN_80138158(param_3,s_TOLERANCE__s_80747ec0,auStack_48);
      if (iVar3 == 0) {
        return iVar1 - param_1;
      }
      iVar3 = FUN_805e34d0(auStack_48);
      if (0x50 < iVar3) {
        iVar3 = FUN_805e34d0(auStack_48);
        if (iVar3 < 0xb1) {
          return iVar1 - param_1;
        }
      }
    }
    uVar2 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x21);
    iVar3 = FUN_8017723c(iVar1,param_4,uVar2,auStack_38);
    param_1 = (iVar1 + iVar3) - param_1;
  }
  return param_1;
}


/* 0x8017b254 */

int FUN_8017b254(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_4 + 0x2c);
  iVar2 = param_1;
  if (*(char **)(param_2 + 0xc) == s_ACTION__s_80747700) {
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x24);
    if (iVar3 == 0) goto LAB_8017b360;
  }
  else {
    if (*(char **)(param_2 + 0xc) != s_TOLERANCE__s_80747ec0) {
      return 0;
    }
    uVar1 = FUN_805e34d0(param_5);
    if (uVar1 < 0x51) {
      uVar1 = 0x20;
    }
    else if (uVar1 - 0x51 < 0x60) {
      uVar1 = 0x80;
    }
    else if (uVar1 - 0xb1 < 0x4f) {
      uVar1 = 0xe0;
    }
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x23);
    if (uVar1 != 0x20 && uVar1 != 0xe0) goto LAB_8017b360;
    FUN_805f2cf0(param_5,&DAT_807625d8,uVar1);
  }
  iVar2 = FUN_8017723c(param_1,param_4,iVar3,param_5);
  iVar2 = param_1 + iVar2;
LAB_8017b360:
  return iVar2 - param_1;
}


/* 0x8017b38c */

int FUN_8017b38c(int param_1,int param_2,undefined4 param_3,int param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = param_1;
  if (*(char **)(param_2 + 0xc) == s_GATEWAY__s_80747cb4) {
    iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x48);
    if (iVar1 == 0) goto LAB_8017b4a4;
    iVar2 = FUN_80177268(param_1,param_4,iVar1,0);
    iVar1 = FUN_8017723c(param_1 + iVar2,param_4,*(undefined4 *)(iVar1 + 0x14),param_5);
    iVar1 = param_1 + iVar2 + iVar1;
  }
  else {
    if (*(char **)(param_2 + 0xc) != s_ARP_AGE__s_80747c24) {
      return 0;
    }
    iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x4e);
    if (iVar1 == 0) goto LAB_8017b4a4;
    iVar2 = FUN_80177268(param_1,param_4,iVar1,0);
    iVar3 = thunk_FUN_805e5124(param_5,&DAT_807625dc);
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      param_5 = s_infinite_807625e0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
    }
    iVar1 = FUN_8017723c(param_1 + iVar2,param_4,uVar4,param_5);
    iVar1 = param_1 + iVar2 + iVar1;
  }
  iVar2 = FUN_80176658(iVar1,param_4);
LAB_8017b4a4:
  return iVar2 - param_1;
}


/* 0x8017b4cc */

int FUN_8017b4cc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_30;
  undefined4 local_2c;

  local_30 = 0;
  local_2c = 0;
  iVar6 = *(int *)(param_4 + 0x2c);
  iVar7 = 3;
  iVar1 = FUN_80138158(param_3,s_TIME_SYNC__s_80747d84,&DAT_80992210);
  iVar5 = param_1;
  if (iVar1 != 0) {
    iVar7 = FUN_805e34d0(&DAT_80992210);
    if (iVar7 == 2) {
      iVar5 = FUN_80176658(param_1,param_4);
      pcVar3 = s__s__n_807625ec;
      pcVar4 = s_timesync_sntp_807625f4;
LAB_8017b5e4:
      FUN_805f2cf0(iVar5,pcVar3,pcVar4,&local_30);
    }
    else if (iVar7 < 3) {
      if (iVar7 == 1) {
        iVar5 = FUN_80176658(param_1,param_4);
        pcVar3 = s__s__n_8076261c;
        pcVar4 = s_no_timesync_80762624;
        goto LAB_8017b5e4;
      }
    }
    else if (iVar7 == 3) {
      pcVar3 = s__s__n_80762604;
      pcVar4 = s_timesync_timep_8076260c;
      goto LAB_8017b5e4;
    }
    iVar5 = iVar5 + local_30;
  }
  if ((iVar7 != 2) ||
     (iVar1 = FUN_80138158(param_3,s_SNTP_MODE__s_80747d68,&DAT_80992210), iVar1 == 0))
  goto LAB_8017b6c0;
  iVar1 = FUN_805e34d0(&DAT_80992210);
  if (iVar1 == 2) {
    pcVar3 = s__s__n_80762648;
    pcVar4 = s_sntp_unicast_80762650;
LAB_8017b66c:
    FUN_805f2cf0(iVar5,pcVar3,pcVar4,&local_30);
  }
  else if (iVar1 == 3) {
    pcVar3 = s__s__n_80762630;
    pcVar4 = s_sntp_broadcast_80762638;
    goto LAB_8017b66c;
  }
  iVar5 = iVar5 + local_30;
  iVar1 = FUN_80138158(param_3,s_SNTP_POLL__s_80747d58,&DAT_80992210);
  if (iVar1 != 0) {
    FUN_805f2cf0(iVar5,s_sntp__s__n_80762660,&DAT_80992210,&local_30);
    iVar5 = iVar5 + local_30;
  }
LAB_8017b6c0:
  if ((iVar7 == 3) && (iVar1 = FUN_80138158(param_3,s_TIMEP__s_80747cc0,&DAT_80992210), iVar1 != 0))
  {
    iVar1 = FUN_805e34d0(&DAT_80992210);
    iVar7 = FUN_80175bd4(*(undefined4 *)(iVar6 + 0x14),0xd8);
    if (iVar7 == 0) {
      return iVar5 - param_1;
    }
    if (iVar1 == 2) {
      iVar1 = FUN_80177304(iVar5,param_4,iVar7,0,1,1);
      iVar5 = iVar5 + iVar1;
    }
    else {
      iVar6 = FUN_80177268(iVar5,param_4,iVar7,0);
      iVar5 = iVar5 + iVar6;
      uVar2 = 0xda;
      if (iVar1 == 3) {
        uVar2 = 0xd9;
      }
      iVar7 = FUN_80175bd4(*(undefined4 *)(iVar7 + 0x14),uVar2);
      if (iVar7 != 0) {
        iVar6 = FUN_8017723c(iVar5,param_4,iVar7,0);
        iVar5 = iVar5 + iVar6;
        if (((iVar1 == 1) &&
            (iVar1 = FUN_80138158(param_3,s_IP_ADDR__s_80747c90,&DAT_80992210), iVar1 != 0)) &&
           (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar7 + 0x14),0xdc), iVar1 != 0)) {
          iVar1 = FUN_8017723c(iVar5,param_4,iVar1,&DAT_80992210);
          iVar5 = iVar5 + iVar1;
        }
        iVar1 = FUN_80138158(param_3,s_POLL_INTERVAL__s_80747d44,&DAT_80992210);
        if ((iVar1 != 0) && (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar7 + 0x14),0xdb), iVar1 != 0))
        {
          iVar1 = FUN_8017723c(iVar5,param_4,iVar1,&DAT_80992210);
          iVar5 = iVar5 + iVar1;
        }
      }
    }
    iVar5 = FUN_80176658(iVar5,param_4);
  }
  FUN_801766ec(param_4);
  iVar1 = FUN_80138158(param_3,s_SYSLOG_FACILITY__s_80746864,&DAT_80992210);
  if (iVar1 != 0) {
    iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x68);
    uVar2 = FUN_80175bd4(&PTR_s_ip_address_8076f68c,0x6a);
    if (iVar1 != 0) {
      iVar1 = FUN_80177268(iVar5,param_4,iVar1,0);
      iVar7 = FUN_8017723c(iVar5 + iVar1,param_4,uVar2,&DAT_80992210);
      iVar5 = FUN_80176658(iVar5 + iVar1 + iVar7,param_4);
    }
  }
  while( true ) {
    iVar1 = FUN_80138230(param_3,s_SYSLOG_8074685c,&local_2c);
    if (iVar1 == 0) break;
    uVar2 = FUN_8012ebec(local_2c);
    iVar1 = FUN_8017db64(iVar5,uVar2,local_2c,param_4,param_5,param_6);
    iVar5 = iVar5 + iVar1;
  }
  return iVar5 - param_1;
}


/* 0x8017b948 */

int FUN_8017b948(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [64];
  int local_18 [2];

  local_18[0] = 0;
  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar1 = FUN_80176658();
  }
  iVar2 = FUN_80138158(param_3,s_IP_ADDR__s_80747c90,auStack_98);
  if (iVar2 != 0) {
    iVar2 = FUN_80138158(param_3,s_SNTP_VER__s_80747d78,auStack_58);
    if (iVar2 == 0) {
      FUN_805f2cf0(iVar1,s_sntp_server__s__n_80762684,auStack_98,local_18);
    }
    else {
      FUN_805f2cf0(iVar1,s_sntp_server__s__s__n_8076266c,auStack_98,auStack_58,local_18);
    }
  }
  return (iVar1 + local_18[0]) - param_1;
}


/* 0x8017ba20 */

undefined4 FUN_8017ba20(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_801764f0(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0,0,1);
  return 0;
}


/* 0x8017ba54 */

undefined4
FUN_8017ba54(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,uint *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];

  uVar2 = *(undefined4 *)(param_4 + 0x2c);
  *param_6 = 0;
  iVar1 = FUN_80138158(param_3,s_ADMIN_STATUS__s_80748040,auStack_28);
  if ((iVar1 != 0) &&
     ((iVar1 = FUN_805e34d0(auStack_28), iVar1 == 2 ||
      (iVar1 = FUN_805e34d0(auStack_28), iVar1 == 4)))) {
    iVar1 = FUN_805e34d0(auStack_28);
    *param_6 = (uint)(iVar1 == 2);
  }
  uVar2 = FUN_80177304(param_1,param_4,uVar2,0,*param_6,*param_6);
  return uVar2;
}


/* 0x8017bb34 */

int FUN_8017bb34(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];

  iVar1 = FUN_80138158(param_3,s_ADMIN_STATUS__s_80748040,auStack_30);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_805e34d0(auStack_30);
    iVar2 = param_1;
    if ((*(char **)(param_2 + 0xc) == s_STACK_NAME__s_80748064) && (iVar1 == 4)) {
      iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x144);
      if (iVar1 != 0) {
        iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
        *(undefined4 *)(param_4 + 0xc) = 1;
        return iVar2;
      }
    }
    else if ((*(char **)(param_2 + 0xc) == s_MANAGER_MACADDR__s_80748050) && (iVar1 == 3)) {
      iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x145);
      if (iVar1 != 0) {
        iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
        iVar2 = param_1 + iVar2;
      }
    }
    else if ((*(char **)(param_2 + 0xc) == s_STACK_AUTO_JOIN__s_80748074) && (iVar1 == 1)) {
      iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x147);
      if (iVar1 != 0) {
        iVar2 = FUN_801773ac(param_1,param_4,iVar1,0,1,1);
        iVar2 = param_1 + iVar2;
      }
    }
    else {
      if (*(char **)(param_2 + 0xc) != s_STACK_AUTO_GRAB__s_80748088) {
        return 0;
      }
      if (iVar1 != 4) {
        return 0;
      }
      iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x148);
      if (iVar1 != 0) {
        iVar2 = FUN_801773ac(param_1,param_4,iVar1,0,0,1);
        iVar2 = param_1 + iVar2;
        *(undefined4 *)(param_4 + 0xc) = 1;
      }
    }
    iVar2 = iVar2 - param_1;
  }
  return iVar2;
}


/* 0x8017bd00 */

int FUN_8017bd00(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 local_28;
  undefined1 auStack_27 [15];
  int local_18 [2];

  local_28 = DAT_807626a8;
  FUN_805e5050(auStack_27,0,0xb);
  local_18[0] = 0;
  uVar1 = FUN_80136fd8(&DAT_807626ac,&local_28);
  FUN_80138230(uVar1,&DAT_80746cb0,local_18);
  if ((local_18[0] == 0) ||
     (iVar2 = FUN_80138158(local_18[0],s_ADMIN_STATUS__s_80748018,auStack_38), iVar2 != 0)) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_80138158(local_18[0],s_TRANSMIT_INTERVAL__s_80748028,auStack_38);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0xdb);
      iVar2 = param_1;
      if (iVar3 != 0) {
        iVar2 = FUN_80177268(param_1,param_4,iVar3,auStack_38);
        iVar2 = param_1 + iVar2;
      }
      iVar2 = iVar2 - param_1;
    }
  }
  return iVar2;
}


/* 0x8017bdf0 */

int FUN_8017bdf0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1;
  if ((*(char **)(param_2 + 0xc) == s_AUTHENTICATION_80746cd0) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x14e), iVar1 != 0)) {
    iVar2 = FUN_80177268(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0);
    iVar3 = FUN_80177268(param_1 + iVar2,param_4,iVar1,0);
    iVar3 = param_1 + iVar2 + iVar3;
  }
  iVar1 = iVar3 - param_1;
  if (*(char **)(param_2 + 0xc) == s_ACCOUNTING_80746d80) {
    iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x14f);
    if (iVar1 != 0) {
      iVar2 = FUN_80177268(iVar3,param_4,*(undefined4 *)(param_4 + 0x2c),0);
      iVar1 = FUN_80177268(iVar3 + iVar2,param_4,iVar1,0);
      iVar3 = iVar3 + iVar2 + iVar1;
    }
    iVar1 = iVar3 - param_1;
  }
  return iVar1;
}


/* 0x8017bef0 */

int FUN_8017bef0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_1;
  if (*(char **)(param_2 + 0xc) == s_AUTHEN_TASK_80746ce0) {
    iVar1 = FUN_80138158(param_3,s_AUTHEN_TASK_ID__s_80746cec,&DAT_80992210);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_805e34d0(&DAT_80992210);
    iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_PRI__s_80746d00,&DAT_80992210);
    if ((((iVar2 != 0) ||
         (iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_SEC__s_80746d14,&DAT_80992210), iVar2 != 0))
        || (iVar2 = FUN_80138158(param_3,s_AUTHEN_ENABLE_PRI__s_80746d28,&DAT_80992210), iVar2 != 0)
        ) || (iVar2 = FUN_80138158(param_3,s_AUTHEN_ENABLE_SEC__s_80746d40,&DAT_80992210),
             iVar2 != 0)) {
      switch(iVar1) {
      case 1:
        uVar4 = 0x14f;
        break;
      case 2:
        uVar4 = 0x150;
        break;
      case 3:
        uVar4 = 0x15c;
        break;
      case 4:
        uVar4 = 0x151;
        break;
      case 5:
        uVar4 = 0x15d;
        break;
      case 6:
      case 7:
        iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_SEC__s_80746d14,&DAT_80992210);
        if (((iVar2 == 0) &&
            (iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_PRI__s_80746d00,&DAT_80992210), iVar2 != 0)
            ) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 5)) goto switchD_8017bff0_default;
        uVar4 = 0x160;
        if (iVar1 == 6) {
          uVar4 = 0x15f;
        }
        break;
      default:
        goto switchD_8017bff0_default;
      }
      iVar1 = FUN_80175bd4(*param_7,uVar4);
      if (iVar1 != 0) {
        iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
        iVar3 = param_1 + iVar3;
      }
    }
  }
switchD_8017bff0_default:
  return iVar3 - param_1;
}


/* 0x8017c0dc */

int FUN_8017c0dc(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_38 [2];
  undefined1 auStack_30 [8];

  iVar3 = param_1;
  if ((((*(char **)(param_2 + 0xc) == s_AUTHEN_PRIV__s_80746d70) &&
       (iVar1 = FUN_80138158(param_3,s_AUTHEN_PRIV__s_80746d70,param_5), iVar1 != 0)) &&
      (iVar1 = FUN_805e34d0(param_5), iVar1 == 2)) &&
     ((iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x153), iVar1 != 0 &&
      (iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x157), iVar2 != 0)))) {
    iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
    iVar1 = FUN_8017723c(param_1 + iVar3,param_4,iVar2,param_5);
    iVar3 = FUN_80176658(param_1 + iVar3 + iVar1,param_4);
  }
  if (((*(char **)(param_2 + 0xc) == s_AUTHEN_NUM_ATTEMPT__s_80746d58) &&
      (iVar1 = FUN_80138158(param_3,s_AUTHEN_NUM_ATTEMPT__s_80746d58,param_5), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x156), iVar1 != 0)) {
    iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
    iVar3 = iVar3 + iVar1;
  }
  if ((*(char **)(param_2 + 0xc) == s_AUTHEN_LOGIN_PRI__s_80746d00) &&
     (iVar1 = FUN_80138158(param_3,s_AUTHEN_LOGIN_PRI__s_80746d00,param_5), iVar1 != 0)) {
    iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x153);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_4 + 0x2c);
    }
    else {
      iVar2 = FUN_8017723c(iVar3,param_4,iVar1,0);
      iVar3 = iVar3 + iVar2;
    }
    iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x154);
    if (iVar1 != 0) {
      iVar2 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
      iVar3 = iVar3 + iVar2;
      iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_SEC__s_80746d14,param_5);
      if ((iVar2 != 0) && (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x155), iVar1 != 0)) {
        iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
        iVar3 = iVar3 + iVar1;
      }
    }
  }
  if (((*(char **)(param_2 + 0xc) == s_AUTHEN_ENABLE_PRI__s_80746d28) &&
      (iVar1 = FUN_80138158(param_3,s_AUTHEN_ENABLE_PRI__s_80746d28,param_5), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x152), iVar1 != 0)) {
    *(undefined4 *)(param_4 + 8) = 0;
    iVar2 = FUN_8017723c(iVar3,param_4,iVar1,0);
    iVar3 = iVar3 + iVar2;
    iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x154);
    if (iVar1 != 0) {
      iVar2 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
      iVar3 = iVar3 + iVar2;
      iVar2 = FUN_80138158(param_3,s_AUTHEN_ENABLE_SEC__s_80746d40,param_5);
      if ((iVar2 != 0) && (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x155), iVar1 != 0)) {
        iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
        iVar3 = iVar3 + iVar1;
      }
    }
  }
  iVar1 = iVar3 - param_1;
  if (*(char **)(param_2 + 0xc) == s_AUTHEN_LOGIN_SEC__s_80746d14) {
    iVar2 = FUN_80138158(param_3,s_AUTHEN_LOGIN_PRI__s_80746d00,param_5);
    iVar1 = iVar3 - param_1;
    if (iVar2 == 0) {
      iVar1 = FUN_80138158(param_3,s_AUTHEN_TASK_ID__s_80746cec,param_5);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_80135840(s_AUTHEN_TASK_80746ce0,s_AUTHEN_LOGIN_PRI__s_80746d00,param_5,
                               local_38), iVar1 != 0)) {
        iVar1 = FUN_80138158(param_3,s_AUTHEN_LOGIN_SEC__s_80746d14,param_5);
        if (iVar1 == 0) {
          return iVar3 - param_1;
        }
        iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x153);
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_4 + 0x2c);
        }
        else {
          iVar2 = FUN_8017723c(iVar3,param_4,iVar1,0);
          iVar3 = iVar3 + iVar2;
        }
        iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x154);
        if (iVar1 != 0) {
          FUN_805f2cf0(auStack_30,&DAT_807626b0,local_38[0]);
          iVar2 = FUN_8017723c(iVar3,param_4,iVar1,auStack_30);
          iVar3 = iVar3 + iVar2;
          iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x155);
          if (iVar1 != 0) {
            iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
            iVar3 = iVar3 + iVar1;
          }
        }
      }
      iVar1 = iVar3 - param_1;
    }
  }
  return iVar1;
}


/* 0x8017c510 */

int FUN_8017c510(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_1;
  if (*(char **)(param_2 + 0xc) == s_ACCT_TYPE_80746d8c) {
    iVar1 = FUN_80138158(param_3,s_ACCT_TYPE_ID__s_80746d98,&DAT_80992210);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_805e34d0(&DAT_80992210);
    iVar2 = FUN_80138158(param_3,s_ACCT_MODE__s_80746da8,&DAT_80992210);
    if ((iVar2 != 0) ||
       (iVar2 = FUN_80138158(param_3,s_ACCT_METHOD__s_80746db8,&DAT_80992210), iVar2 != 0)) {
      if (iVar1 == 2) {
        uVar4 = 0x151;
      }
      else if (iVar1 < 3) {
        if (iVar1 != 1) {
          return 0;
        }
        uVar4 = 0x150;
      }
      else if (iVar1 == 3) {
        uVar4 = 0x152;
      }
      else {
        if (iVar1 != 4) {
          return 0;
        }
        uVar4 = 0x153;
      }
      iVar1 = FUN_80175bd4(*param_7,uVar4);
      if (iVar1 != 0) {
        iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
        iVar3 = param_1 + iVar3;
      }
    }
  }
  return iVar3 - param_1;
}


/* 0x8017c670 */

int FUN_8017c670(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;

  iVar3 = param_1;
  if ((((*(char **)(param_2 + 0xc) == s_ACCT_SUPPRESS_NULL_UNAME__s_80746de0) &&
       (iVar1 = FUN_80138158(param_3,s_ACCT_SUPPRESS_NULL_UNAME__s_80746de0,param_5), iVar1 != 0))
      && (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x158), iVar1 != 0))
     && (puVar2 = (undefined4 *)FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x159),
        puVar2 != (undefined4 *)0x0)) {
    iVar3 = FUN_8017723c(param_1,param_4,iVar1,param_5);
    FUN_805f2cf0(param_1 + iVar3,s__s__n_807626b4,*puVar2,&local_30);
    iVar3 = param_1 + iVar3 + local_30;
  }
  if (((*(char **)(param_2 + 0xc) == s_ACCT_UPDATE_INTERVAL__s_80746dc8) &&
      (iVar1 = FUN_80138158(param_3,s_ACCT_UPDATE_INTERVAL__s_80746dc8,param_5), iVar1 != 0)) &&
     ((iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x156), iVar1 != 0 &&
      (puVar2 = (undefined4 *)FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x157),
      puVar2 != (undefined4 *)0x0)))) {
    iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
    FUN_805f2cf0(iVar3 + iVar1,s__s__n_807626bc,*puVar2,&local_2c);
    iVar3 = iVar3 + iVar1 + local_2c;
    FUN_805f2cf0(iVar3,s__s__n_807626c4,param_5,&local_2c);
    iVar3 = iVar3 + local_2c;
  }
  if (((*(char **)(param_2 + 0xc) == s_ACCT_SES_IDENTIFICATION__s_80746dfc) &&
      (iVar1 = FUN_80138158(param_3,s_ACCT_SES_IDENTIFICATION__s_80746dfc,param_5), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x15a), iVar1 != 0)) {
    iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
    FUN_80405384(iVar3);
    iVar3 = iVar3 + iVar1;
  }
  if (((*(char **)(param_2 + 0xc) == s_ACCT_MODE__s_80746da8) &&
      (iVar1 = FUN_80138158(param_3,s_ACCT_MODE__s_80746da8,param_5), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x154), iVar1 != 0)) {
    iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
    iVar3 = iVar3 + iVar1;
  }
  iVar1 = iVar3 - param_1;
  if (*(char **)(param_2 + 0xc) == s_ACCT_METHOD__s_80746db8) {
    iVar4 = FUN_80138158(param_3,s_ACCT_METHOD__s_80746db8,param_5);
    iVar1 = iVar3 - param_1;
    if (iVar4 != 0) {
      iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(*(int *)(param_4 + 0x2c) + 0x14) + 0x14),0x155);
      if (iVar1 != 0) {
        iVar1 = FUN_8017723c(iVar3,param_4,iVar1,param_5);
        iVar3 = iVar3 + iVar1;
      }
      iVar1 = iVar3 - param_1;
    }
  }
  return iVar1;
}


/* 0x8017c928 */

undefined4 FUN_8017c928(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_801764f0(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0,0,1);
  return 0;
}


/* 0x8017c95c */

int FUN_8017c95c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar1 = FUN_80176658();
  }
  return iVar1 - param_1;
}


/* 0x8017c99c */

int FUN_8017c99c(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28 [2];

  iVar2 = param_1;
  if ((((*(char **)(param_2 + 0xc) == s_TACACS_SERVER_TIMEOUT__s_80746e98) &&
       (iVar1 = FUN_80138158(param_3,s_TACACS_SERVER_TIMEOUT__s_80746e98,param_5), iVar1 != 0)) &&
      (iVar1 = FUN_80175bd4(param_4[0xb],0x151), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(param_4[0xd],0x157), iVar1 != 0)) {
    param_4[2] = 0;
    iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
    iVar2 = param_1 + iVar2;
    param_4[3] = 1;
  }
  iVar1 = iVar2 - param_1;
  if ((*(char **)(param_2 + 0xc) == s_TACACS_ENCRYPT_KEY___s__80746e80) &&
     (iVar1 = iVar2 - param_1, (*(uint *)(*param_4 + 0x1874) & 0x2000) == 0)) {
    iVar3 = FUN_80138158(param_3,s_TACACS_ENCRYPT_KEY___s__80746e80,param_5);
    iVar1 = iVar2 - param_1;
    if (iVar3 != 0) {
      iVar3 = FUN_80175bd4(param_4[0xb],0x151);
      iVar1 = iVar2 - param_1;
      if (iVar3 != 0) {
        iVar1 = FUN_80175bd4(param_4[0xd],0x154);
        if (iVar1 != 0) {
          param_4[2] = 0;
          iVar1 = FUN_8017723c(iVar2,param_4,iVar1,0);
          FUN_805f2cf0(iVar2 + iVar1,s__s__n_807626cc,param_5,local_28);
          param_4[3] = 1;
          iVar2 = iVar2 + iVar1 + local_28[0];
        }
        iVar1 = iVar2 - param_1;
      }
    }
  }
  return iVar1;
}


/* 0x8017cb18 */

int FUN_8017cb18(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_48 [56];

  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    FUN_805e5050(auStack_48,0,0x34);
    iVar1 = FUN_8017723c(param_1,param_4,auStack_48,0);
    iVar1 = param_1 + iVar1;
    FUN_801764f0(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0,0,1);
  }
  return iVar1 - param_1;
}


/* 0x8017cba8 */

int FUN_8017cba8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar1 = FUN_80176658();
  }
  return iVar1 - param_1;
}


/* 0x8017cbe8 */

int FUN_8017cbe8(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28 [2];

  iVar2 = param_1;
  if ((((*(char **)(param_2 + 0xc) == s_TACACS_SERVER_KEY___s__80746ef4) &&
       ((*(uint *)(*param_4 + 0x1874) & 0x2000) == 0)) &&
      (iVar1 = FUN_80138158(param_3,s_TACACS_SERVER_KEY___s__80746ef4,param_5), iVar1 != 0)) &&
     (iVar1 = FUN_80175bd4(param_4[0xd],0x156), iVar1 != 0)) {
    iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
    FUN_805f2cf0(param_1 + iVar2,&DAT_807626d4,param_5,local_28);
    iVar2 = param_1 + iVar2 + local_28[0];
  }
  iVar1 = iVar2 - param_1;
  if (*(char **)(param_2 + 0xc) == s_TACACS_SERVER_ADDR__s_80746ec4) {
    iVar3 = FUN_80138158(param_3,s_TACACS_SERVER_ADDR__s_80746ec4,param_5);
    iVar1 = iVar2 - param_1;
    if (iVar3 != 0) {
      iVar1 = FUN_80175bd4(param_4[0xb],0x152);
      if (iVar1 != 0) {
        iVar1 = FUN_8017723c(iVar2,param_4,iVar1,param_5);
        iVar2 = iVar2 + iVar1;
      }
      iVar1 = iVar2 - param_1;
    }
  }
  return iVar1;
}


/* 0x8017cd18 */

undefined4 FUN_8017cd18(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_801764f0(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0,0,1);
  return 0;
}


/* 0x8017cd4c */

int FUN_8017cd4c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar1 = FUN_80176658();
  }
  return iVar1 - param_1;
}


/* 0x8017cd8c */

int FUN_8017cd8c(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;

  iVar2 = param_1;
  if (((*(char **)(param_2 + 0xc) == s_RADIUS_ENCRYPT_KEY___s__80746f14) &&
      ((*(uint *)(*param_4 + 0x1874) & 0x2000) == 0)) &&
     (iVar1 = FUN_80138158(param_3,s_RADIUS_ENCRYPT_KEY___s__80746f14,param_5), iVar1 != 0)) {
    iVar1 = FUN_80175bd4(param_4[0xd],0x160);
    if (iVar1 == 0) goto LAB_8017cf64;
    param_4[2] = 0;
    iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
    iVar2 = param_1 + iVar2;
    FUN_805f2cf0(iVar2,s__s__n_807626dc,param_5,&local_28);
LAB_8017cf5c:
    param_4[3] = 1;
    iVar2 = iVar2 + local_28;
  }
  else {
    if ((*(char **)(param_2 + 0xc) == s_RADIUS_SERVER_RTX_ATTEMPT__s_80746f64) &&
       (iVar1 = FUN_80138158(param_3,s_RADIUS_SERVER_RTX_ATTEMPT__s_80746f64,param_5), iVar1 != 0))
    {
      iVar1 = param_4[0xd];
      uVar3 = 0x165;
    }
    else {
      if ((*(char **)(param_2 + 0xc) != s_RADIUS_SERVER_TIMEOUT__s_80746f48) ||
         (iVar1 = FUN_80138158(param_3,s_RADIUS_SERVER_TIMEOUT__s_80746f48,param_5), iVar1 == 0)) {
        if (*(char **)(param_2 + 0xc) != s_RADIUS_SERVER_DEAD_TIME__s_80746f2c) {
          return 0;
        }
        iVar1 = FUN_80138158(param_3,s_RADIUS_SERVER_DEAD_TIME__s_80746f2c,param_5);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = FUN_80175bd4(param_4[0xd],0x162);
        if (iVar1 == 0) goto LAB_8017cf64;
        param_4[2] = 0;
        iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
        iVar2 = param_1 + iVar2;
        FUN_805f2cf0(iVar2,s__s__n_807626e4,param_5,&local_24);
        local_28 = local_24;
        goto LAB_8017cf5c;
      }
      iVar1 = param_4[0xd];
      uVar3 = 0x164;
    }
    iVar1 = FUN_80175bd4(iVar1,uVar3);
    if (iVar1 != 0) {
      param_4[2] = 0;
      iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
      param_4[3] = 1;
      return iVar2;
    }
  }
LAB_8017cf64:
  return iVar2 - param_1;
}


/* 0x8017cf90 */

int FUN_8017cf90(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar2 = param_1;
  if (((*(char **)(param_2 + 0xc) == s_RADIUS_SERVER_KEY___s__80746fdc) &&
      ((*(uint *)(*param_4 + 0x1874) & 0x2000) == 0)) &&
     (iVar1 = FUN_80138158(param_3,s_RADIUS_SERVER_KEY___s__80746fdc,param_5), iVar1 != 0)) {
    iVar1 = FUN_80175bd4(param_4[0xd],0x166);
    if (iVar1 != 0) {
      iVar2 = FUN_80177268(param_1,param_4,iVar1,param_5);
      FUN_805f2cf0(param_1 + iVar2,s__s__n_807626ec,param_5,&local_30);
      iVar2 = param_1 + iVar2 + local_30;
    }
  }
  else if ((*(char **)(param_2 + 0xc) == s_RADIUS_AUTH_PORT_NUM__s_80746f84) &&
          (iVar1 = FUN_80138158(param_3,s_RADIUS_AUTH_PORT_NUM__s_80746f84,param_5), iVar1 != 0)) {
    iVar1 = FUN_80175bd4(param_4[0xd],0x167);
    if (iVar1 != 0) {
      iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
      FUN_805f2cf0(param_1 + iVar2,s__s__n_807626f4,param_5,&local_2c);
      iVar2 = param_1 + iVar2 + local_2c;
    }
  }
  else {
    if (*(char **)(param_2 + 0xc) != s_RADIUS_ACCT_PORT_NUM__s_80746f9c) {
      return 0;
    }
    iVar1 = FUN_80138158(param_3,s_RADIUS_ACCT_PORT_NUM__s_80746f9c,param_5);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80175bd4(param_4[0xd],0x168);
    if (iVar1 != 0) {
      iVar2 = FUN_8017723c(param_1,param_4,iVar1,param_5);
      FUN_805f2cf0(param_1 + iVar2,s__s__n_807626fc,param_5,local_28);
      iVar2 = param_1 + iVar2 + local_28[0];
    }
  }
  return iVar2 - param_1;
}


/* 0x8017d154 */

undefined4 FUN_8017d154(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_80177268(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0);
  return uVar1;
}


/* 0x8017d194 */

undefined4 FUN_8017d194(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_80176254(param_1);
  return uVar1;
}


/* 0x8017d1e4 */

int FUN_8017d1e4(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  iVar1 = param_1;
  if (*(char **)(param_2 + 0xc) != s_INITIP__s_80747c48) goto LAB_8017d3ac;
  iVar1 = FUN_805e34d0(param_5);
  iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x34);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x35);
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = FUN_80177268(param_1,param_4,iVar2,0);
  iVar2 = param_1 + iVar2;
  if (iVar1 == 1) {
    iVar1 = FUN_80177304(iVar2,param_4,iVar3,0,1,1);
    iVar2 = iVar2 + iVar1;
  }
  else {
    iVar4 = FUN_80177268(iVar2,param_4,iVar3,0);
    iVar2 = iVar2 + iVar4;
    if (iVar1 == 3) {
      ppuVar5 = (undefined **)FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x37);
      if (ppuVar5 != (undefined **)0x0) {
        puVar7 = (undefined1 *)0x0;
LAB_8017d384:
        iVar1 = FUN_8017723c(iVar2,param_4,ppuVar5,puVar7);
        iVar2 = iVar2 + iVar1;
      }
    }
    else if ((iVar1 == 2) &&
            (iVar1 = FUN_80138158(param_3,s_ADDR__s_80747c88,auStack_40), iVar1 != 0)) {
      puVar7 = auStack_30;
      iVar1 = FUN_80138158(param_3,s_SNET_MSK__s_80747c9c,puVar7);
      if ((iVar1 != 0) && (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x36), iVar1 != 0)) {
        iVar1 = FUN_8017723c(iVar2,param_4,iVar1,auStack_40);
        iVar2 = iVar2 + iVar1;
        ppuVar5 = &PTR_DAT_8075b81c;
        goto LAB_8017d384;
      }
    }
  }
  uVar6 = FUN_80176658(iVar2,param_4);
  iVar1 = FUN_80176658(uVar6,param_4);
LAB_8017d3ac:
  return iVar1 - param_1;
}


/* 0x8017d3dc */

int FUN_8017d3dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_38;
  undefined1 auStack_37 [7];
  undefined1 local_30;
  undefined1 auStack_2f [7];

  bVar1 = true;
  iVar2 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar2 = FUN_80176658(param_1,param_4);
  }
  iVar3 = FUN_80138158(param_3,s_WEB_AGENT_ENABLE__s_80747550,&DAT_80992210);
  if (iVar3 != 0) {
    iVar3 = FUN_805e34d0(&DAT_80992210);
    bVar1 = iVar3 == 1;
  }
  iVar3 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x10b);
  if (iVar3 != 0) {
    iVar4 = FUN_80177304(iVar2,param_4,iVar3,0,!bVar1,!bVar1);
    iVar2 = FUN_80176658(iVar2 + iVar4,param_4);
  }
  local_38 = DAT_80762704;
  FUN_805e5050(auStack_37,0,1);
  local_30 = DAT_80762708;
  FUN_805e5050(auStack_2f,0,5);
  iVar4 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x10d);
  iVar5 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x10e);
  if (((iVar4 != 0 && iVar5 != 0) && (iVar6 = FUN_801370c8(&DAT_80748448,&DAT_8076270c), iVar6 != 0)
      ) && (iVar7 = FUN_80138158(iVar6,s_ADMIN_STATUS__s_8074701c,&local_38), iVar7 != 0)) {
    iVar3 = FUN_80177304(iVar2,param_4,iVar3,0,0,0);
    iVar4 = FUN_8017723c(iVar2 + iVar3,param_4,iVar4,&local_38);
    iVar4 = iVar2 + iVar3 + iVar4;
    iVar2 = FUN_80138158(iVar6,s_PORT_NUMBER__s_807470d4,&local_30);
    if (iVar2 != 0) {
      iVar2 = FUN_8017723c(iVar4,param_4,iVar5,&local_30);
      iVar4 = iVar4 + iVar2;
    }
    iVar2 = FUN_80176658(iVar4,param_4);
  }
  iVar3 = FUN_80138158(param_3,s_TELNET_INIT__s_8074725c,&DAT_80992210);
  iVar4 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0xcb);
  if (iVar4 != 0) {
    iVar3 = FUN_80177304(iVar2,param_4,iVar4,0,iVar3 != 0,iVar3 != 0);
    iVar2 = FUN_80176658(iVar2 + iVar3,param_4);
  }
  return iVar2 - param_1;
}


/* 0x8017d660 */

int FUN_8017d660(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_80175bd4(*(undefined4 *)(param_4 + 0x34),0x35);
  iVar3 = param_1;
  if (iVar1 != 0) {
    iVar2 = FUN_80177268(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0);
    iVar3 = FUN_80177268(param_1 + iVar2,param_4,iVar1,0);
    iVar3 = param_1 + iVar2 + iVar3;
    *param_7 = *(undefined4 *)(iVar1 + 0x14);
  }
  return iVar3 - param_1;
}


/* 0x8017d700 */

int FUN_8017d700(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [16];

  iVar3 = param_1;
  if (*(char **)(param_2 + 0xc) == s_ADDR__s_80747c88) {
    uVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x36);
    iVar2 = FUN_80138158(param_3,s_SNET_MSK__s_80747c9c,auStack_28);
    if (iVar2 != 0) {
      iVar2 = FUN_8017723c(param_1,param_4,uVar1,param_5);
      iVar3 = FUN_8017723c(param_1 + iVar2,param_4,&PTR_DAT_8075b81c,auStack_28);
      iVar3 = param_1 + iVar2 + iVar3;
    }
  }
  return iVar3 - param_1;
}


/* 0x8017d7bc */

undefined4 FUN_8017d7bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  if ((*(short *)(param_4 + 0x18) != 0) &&
     (iVar1 = FUN_80138158(param_3,s_SOURCE__s_80746814,&DAT_80992210), iVar1 != 0)) {
    iVar1 = FUN_805e34d0(&DAT_80992210);
    if (iVar1 < 0x61) {
      uVar2 = FUN_805e34d0(&DAT_80992210);
      if (uVar2 != 0 && uVar2 < 0x61) {
        puVar3 = (uint *)((uVar2 - 1 >> 5) * 4 + param_4 + 0x1c);
        *puVar3 = *puVar3 | 1 << (uVar2 - 1 & 0x1f);
      }
    }
    else {
      *(short *)(param_4 + 0x1a) = (short)iVar1 + -0x60;
    }
  }
  return 0;
}


/* 0x8017d884 */

int FUN_8017d884(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_38 [8];
  int local_30;
  int local_2c;

  iVar7 = *(int *)(param_4 + 0x2c);
  iVar1 = FUN_80175bd4(*(undefined4 *)(iVar7 + 0x14),0x8d);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_80138158(param_3,s_INDEX__s_80747040,auStack_38);
  if (iVar2 == 0) {
    FUN_805f2cf0(auStack_38,&DAT_80762710);
  }
  FUN_805f3c44(auStack_38,&DAT_80762714,&local_30);
  iVar3 = FUN_80138158(param_3,s_COS_DSCP_POLICY_NAME___s__80748170,&DAT_80992210);
  iVar2 = param_1;
  if (iVar3 != 0) {
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x9a);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x9b);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_80177268(param_1,param_4,iVar7,0);
    iVar5 = FUN_80177268(param_1 + iVar4,param_4,iVar1,auStack_38);
    iVar5 = param_1 + iVar4 + iVar5;
    iVar2 = FUN_80177268(iVar5,param_4,iVar2,0);
    iVar5 = iVar5 + iVar2;
    iVar2 = FUN_8017723c(iVar5,param_4,iVar3,&DAT_80992210);
    uVar6 = FUN_80176658(iVar5 + iVar2,param_4);
    uVar6 = FUN_80176658(uVar6,param_4);
    iVar2 = FUN_80176658(uVar6,param_4);
  }
  iVar3 = FUN_80138158(param_3,s_COS_DSCP_POLICY_PRIORITY__s_8074818c,&DAT_80992210);
  if (iVar3 == 0) {
    iVar3 = FUN_80138158(param_3,s_INDEX__s_80747040,&DAT_80992210);
    if (iVar3 == 0) goto LAB_8017db2c;
    if (local_30 != 0x2f) {
      return iVar2 - param_1;
    }
    iVar7 = FUN_80177304(iVar2,param_4,iVar7,0,1,1);
    iVar1 = FUN_80177304(iVar2 + iVar7,param_4,iVar1,&DAT_80992210,1,1);
    iVar1 = iVar2 + iVar7 + iVar1;
  }
  else {
    local_2c = 0xff;
    uVar6 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x9e);
    FUN_805f3c44(&DAT_80992210,&DAT_80762718,&local_2c);
    if ((local_30 == 0x2f) && (local_2c == 7)) {
      return iVar2 - param_1;
    }
    iVar7 = FUN_80177268(iVar2,param_4,iVar7,0);
    iVar1 = FUN_80177268(iVar2 + iVar7,param_4,iVar1,auStack_38);
    iVar1 = iVar2 + iVar7 + iVar1;
    iVar7 = FUN_8017723c(iVar1,param_4,uVar6,&DAT_80992210);
    iVar1 = iVar1 + iVar7;
  }
  uVar6 = FUN_80176658(iVar1,param_4);
  iVar2 = FUN_80176658(uVar6,param_4);
LAB_8017db2c:
  return iVar2 - param_1;
}


/* 0x8017db64 */

int FUN_8017db64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80138158(param_3,s_IP_ADDR__s_80747c90,&DAT_80992210);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x68);
    iVar2 = param_1;
    if (iVar1 != 0) {
      iVar2 = FUN_80177268(param_1,param_4,iVar1,0);
      iVar1 = FUN_8017723c(param_1 + iVar2,param_4,*(undefined4 *)(iVar1 + 0x14),&DAT_80992210);
      iVar2 = FUN_80176658(param_1 + iVar2 + iVar1,param_4);
    }
    iVar2 = iVar2 - param_1;
  }
  return iVar2;
}


/* 0x8017dc2c */

int FUN_8017dc2c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int local_38;
  int local_34;
  undefined1 auStack_30 [8];

  iVar1 = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    iVar1 = FUN_80176658(param_1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_NAME___s__80747124,&DAT_80992210);
  if ((iVar2 != 0) && (iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x2b), iVar2 != 0)) {
    iVar2 = FUN_80177268(iVar1,param_4,iVar2,&DAT_80992210);
    iVar1 = FUN_80176658(iVar1 + iVar2,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_CONTACT___s__80747130,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x88);
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x32);
    if (iVar2 != 0) {
      iVar2 = FUN_8017723c(iVar1,param_4,iVar2,&DAT_80992210);
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = FUN_80138158(param_3,s_CONTACT_EXTENSION_1___s__80747140,&DAT_80992210);
    if (iVar2 != 0) {
      FUN_805f2cf0(iVar1 + -2,&DAT_8076271c,&DAT_80992210,&local_38);
      iVar1 = iVar1 + local_38 + -2;
      iVar2 = FUN_80138158(param_3,s_CONTACT_EXTENSION_2___s__8074715c,&DAT_80992210);
      if (iVar2 == 0) {
        FUN_805f2cf0(iVar1,&DAT_8076272c,&local_38);
      }
      else {
        FUN_805f2cf0(iVar1,s__s__n_80762724,&DAT_80992210,&local_38);
      }
      iVar1 = iVar1 + local_38;
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_LOCATION___s__80747178,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x88);
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x33);
    if (iVar2 != 0) {
      iVar2 = FUN_8017723c(iVar1,param_4,iVar2,&DAT_80992210);
      iVar1 = iVar1 + iVar2;
    }
    iVar2 = FUN_80138158(param_3,s_LOCATION_EXTENSION_1___s__80747188,&DAT_80992210);
    if (iVar2 != 0) {
      FUN_805f2cf0(iVar1 + -2,&DAT_80762730,&DAT_80992210,&local_34);
      iVar1 = iVar1 + local_34 + -2;
      iVar2 = FUN_80138158(param_3,s_LOCATION_EXTENSION_2___s__807471a4,&DAT_80992210);
      if (iVar2 == 0) {
        FUN_805f2cf0(iVar1,&DAT_80762740,&local_34);
      }
      else {
        FUN_805f2cf0(iVar1,s__s__n_80762738,&DAT_80992210,&local_34);
      }
      iVar1 = iVar1 + local_34;
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_TBLAGE__s_807476dc,&DAT_80992210);
  if ((iVar2 != 0) && (iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x10), iVar2 != 0)) {
    iVar2 = FUN_80177268(iVar1,param_4,iVar2,&DAT_80992210);
    iVar1 = FUN_80176658(iVar1 + iVar2,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_RV_MGMT_URL___s__80747564,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x10b);
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x10f);
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x111);
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80177268(iVar1,param_4,iVar2,0);
      iVar3 = FUN_8017723c(iVar1 + iVar2,param_4,iVar3,&DAT_80992210);
      iVar1 = FUN_80176658(iVar1 + iVar2 + iVar3,param_4);
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_SUPPORT_URL___s__80747418,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x10b);
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x110);
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x112);
    if (iVar2 != 0 && iVar3 != 0) {
      iVar2 = FUN_80177268(iVar1,param_4,iVar2,0);
      iVar3 = FUN_8017723c(iVar1 + iVar2,param_4,iVar3,&DAT_80992210);
      iVar1 = FUN_80176658(iVar1 + iVar2 + iVar3,param_4);
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_CONFIG_VLAN__s_8074779c,&DAT_80992210);
  if ((iVar2 != 0) && (iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x76), iVar2 != 0)) {
    iVar2 = FUN_80177268(iVar1,param_4,iVar2,&DAT_80992210);
    iVar1 = FUN_80176658(iVar1 + iVar2,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_AUTO_TFTPs__s_80747d2c,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_805e34d0(&DAT_80992210);
    iVar3 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x12);
    if (iVar3 != 0) {
      iVar2 = FUN_80177304(iVar1,param_4,iVar3,0,iVar2 == 2,iVar2 != 2);
      iVar1 = iVar1 + iVar2;
      iVar2 = FUN_80138158(param_3,s_ADDR__s_80747c88,&DAT_80992210);
      if (iVar2 != 0) {
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x13);
        iVar3 = FUN_8017723c(iVar1,param_4,iVar2,&DAT_80992210);
        iVar1 = iVar1 + iVar3;
        iVar3 = FUN_80138158(param_3,s_RFILEs___s__80747d20,&DAT_80992210);
        if (iVar3 != 0) {
          uVar4 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x14);
          iVar2 = FUN_8017723c(iVar1,param_4,uVar4,&DAT_80992210);
          iVar1 = iVar1 + iVar2;
        }
      }
      iVar1 = FUN_80176658(iVar1,param_4);
    }
  }
  iVar2 = FUN_80138158(param_3,s_TIMEZONE__s_807471c0,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0xcc);
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0xd2);
    if (iVar2 != 0) {
      iVar2 = FUN_8017723c(iVar1,param_4,iVar2,&DAT_80992210);
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_DST_RULE__s_807471cc,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0xcc);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar3;
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0xcf);
    if (iVar3 != 0) {
      iVar3 = FUN_8017723c(iVar1,param_4,iVar3,&DAT_80992210);
      iVar1 = iVar1 + iVar3;
      iVar3 = FUN_805e34d0(&DAT_80992210);
      if (iVar3 == 7) {
        uVar4 = 4;
        uVar7 = 1;
        iVar3 = FUN_80138158(param_3,s_DST_BEG_MON__s_807471d8,&DAT_80992210);
        if (iVar3 != 0) {
          uVar4 = FUN_805e34d0(&DAT_80992210);
        }
        iVar3 = FUN_80138158(param_3,s_DST_BEG_DAY__s_807471e8,&DAT_80992210);
        if (iVar3 != 0) {
          uVar7 = FUN_805e34d0(&DAT_80992210);
        }
        FUN_805f2cf0(auStack_30,s__d__d_80762744,uVar4,uVar7);
        iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0xd0);
        if (iVar3 != 0) {
          iVar3 = FUN_8017723c(iVar1,param_4,iVar3,auStack_30);
          iVar1 = iVar1 + iVar3;
        }
        uVar4 = 10;
        uVar7 = 1;
        iVar3 = FUN_80138158(param_3,s_DST_END_MON__s_807471f8,&DAT_80992210);
        if (iVar3 != 0) {
          uVar4 = FUN_805e34d0(&DAT_80992210);
        }
        iVar3 = FUN_80138158(param_3,s_DST_END_DAY__s_80747208,&DAT_80992210);
        if (iVar3 != 0) {
          uVar7 = FUN_805e34d0(&DAT_80992210);
        }
        FUN_805f2cf0(auStack_30,s__d__d_8076274c,uVar4,uVar7);
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0xd1);
        if (iVar2 != 0) {
          iVar2 = FUN_8017723c(iVar1,param_4,iVar2,auStack_30);
          iVar1 = iVar1 + iVar2;
        }
      }
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_CDP_ENABLE__s_80747d94,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x16c);
    iVar3 = FUN_805e34d0(&DAT_80992210);
    if (iVar2 == 0) goto LAB_8017e7a0;
    iVar5 = FUN_80177268(iVar1,param_4,iVar2,0);
    iVar1 = iVar1 + iVar5;
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x16f);
    if (iVar2 != 0) {
      iVar2 = FUN_801773ac(iVar1,param_4,iVar2,0,iVar3 == 2,1);
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = FUN_80176658(iVar1,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x25);
    iVar3 = FUN_805e34d0(&DAT_80992210);
    if (iVar2 == 0) goto LAB_8017e7a0;
    if (iVar3 == 1) {
      iVar5 = FUN_805e34d0(&DAT_80992210);
      iVar5 = FUN_801773ac(iVar1,param_4,iVar2,0,iVar5 == 2,iVar5 != 2);
      iVar1 = iVar1 + iVar5;
    }
    if (iVar3 == 2) {
      iVar3 = FUN_805e34d0(&DAT_80992210);
      iVar2 = FUN_801773ac(iVar1,param_4,iVar2,0,iVar3 != 1,iVar3 != 1);
      iVar1 = iVar1 + iVar2;
    }
  }
  iVar2 = FUN_80138158(param_3,s_FAST_BOOT__s_80748780,&DAT_80992210);
  if (iVar2 != 0) {
    iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x20e);
    iVar3 = FUN_805e34d0(&DAT_80992210);
    if (iVar2 == 0) goto LAB_8017e7a0;
    iVar2 = FUN_801773ac(iVar1,param_4,iVar2,0,iVar3 == 2,1);
    iVar1 = iVar1 + iVar2;
  }
  iVar2 = FUN_80138158(param_3,s_PROBE_INIT__s_80746804,&DAT_80992210);
  if (iVar2 == 0) {
    return iVar1 - param_1;
  }
  iVar2 = FUN_805e34d0(&DAT_80992210);
  if (iVar2 != 1) {
    return iVar1 - param_1;
  }
  iVar2 = FUN_80138158(param_3,s_DEST__s_80746820,&DAT_80992210);
  if (iVar2 == 0) {
    return iVar1 - param_1;
  }
  iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x78);
  iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x79);
  if (iVar2 == 0 || iVar3 == 0) {
    return iVar1 - param_1;
  }
  uVar6 = FUN_805e34d0(&DAT_80992210);
  *(undefined2 *)(param_4 + 0x18) = uVar6;
  iVar2 = FUN_80177304(iVar1,param_4,iVar2,0,0,1);
  iVar3 = FUN_8017723c(iVar1 + iVar2,param_4,iVar3,&DAT_80992210);
  iVar1 = FUN_80176658(iVar1 + iVar2 + iVar3,param_4);
LAB_8017e7a0:
  return iVar1 - param_1;
}


/* 0x8017e7d8 */

int FUN_8017e7d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined1 auStack_128 [32];
  undefined1 auStack_108 [32];
  uint local_e8 [4];
  uint local_d8 [4];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [36];
  undefined4 local_44;
  int local_3c;
  int local_34;
  int local_2c;

  iVar10 = *(int *)(param_4 + 0x2c);
  local_44 = param_3;
  local_3c = param_1;
  iVar2 = FUN_80138158(param_3,s_PORT_EGRESSMAP__s_80747094,auStack_128);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_80138158(local_44,s_PORT_UNTAGGEDMAP__s_807470c0,auStack_108), iVar2 != 0)) {
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0xf5);
    iVar10 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0xf6);
    if (iVar2 == 0 || iVar10 == 0) {
      return 0;
    }
    puVar9 = local_e8;
    FUN_801776a8(auStack_128,puVar9);
    puVar7 = local_d8;
    FUN_801776a8(auStack_108,puVar7);
    uVar8 = 0;
    do {
      uVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 + 1;
      *puVar9 = *puVar9 ^ uVar6;
      puVar9 = puVar9 + 1;
    } while (uVar8 < 3);
    puVar7 = local_e8;
    FUN_801776c8(puVar7,auStack_128);
    iVar2 = FUN_8017723c(param_1,param_4,iVar2,auStack_128);
    param_1 = param_1 + iVar2;
    iVar2 = FUN_805e34d0(param_4 + 0x58);
    uVar8 = 0;
    if (iVar2 == 1) {
      puVar9 = local_d8;
      do {
        uVar6 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar8 = uVar8 + 1;
        *puVar9 = *puVar9 | uVar6;
        puVar9 = puVar9 + 1;
      } while (uVar8 < 3);
      uVar8 = 0;
      puVar7 = local_d8;
      do {
        uVar8 = uVar8 + 1;
        *puVar7 = ~*puVar7;
        puVar7 = puVar7 + 1;
      } while (uVar8 < 3);
      uVar8 = 0;
      puVar7 = local_d8;
      do {
        uVar8 = uVar8 + 1;
        if (*puVar7 != 0) {
          bVar1 = true;
          goto LAB_8017e990;
        }
        puVar7 = puVar7 + 1;
      } while (uVar8 < 3);
      bVar1 = false;
LAB_8017e990:
      if (bVar1) {
        FUN_801776c8(local_d8,auStack_108);
        iVar2 = FUN_801773ac(param_1,param_4,iVar10,auStack_108,1,1);
        param_1 = param_1 + iVar2;
      }
    }
  }
  iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x34);
  if (iVar2 != 0) {
    iVar10 = FUN_80138158(local_44,s_JUMBO__s_80747818,&DAT_80992210);
    if ((iVar10 != 0) && (iVar10 = FUN_805e34d0(&DAT_80992210), iVar10 == 1)) {
      iVar10 = FUN_80175bd4(&PTR_LAB_8076ec0c,0x109);
      if (iVar10 == 0) goto LAB_8017eeb4;
      iVar10 = FUN_80177268(param_1,param_4,iVar10,0);
      param_1 = FUN_80176658(param_1 + iVar10,param_4);
    }
    iVar10 = FUN_80138158(local_44,s_PROXY_ARP_STATE__s_80747cf4,&DAT_80992210);
    if (iVar10 != 0) {
      iVar10 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x39);
      iVar3 = FUN_805e34d0(&DAT_80992210);
      if (iVar10 != 0) {
        iVar4 = FUN_80177268(param_1,param_4,iVar2,0);
        iVar10 = FUN_801773ac(param_1 + iVar4,param_4,iVar10,0,iVar3 == 2,iVar3 != 2);
        param_1 = FUN_80176658(param_1 + iVar4 + iVar10,param_4);
      }
    }
    iVar10 = FUN_80138158(local_44,s_IGMP_STATE__s_80747e18,&DAT_80992210);
    if (((iVar10 != 0) && (iVar10 = FUN_805e34d0(&DAT_80992210), iVar10 == 1)) &&
       (iVar10 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x5e), iVar10 != 0)) {
      iVar2 = FUN_80177268(param_1,param_4,iVar2,0);
      iVar3 = FUN_80177304(param_1 + iVar2,param_4,iVar10,0,0,1);
      param_1 = param_1 + iVar2 + iVar3;
      iVar2 = FUN_80138158(local_44,s_IGMP_QUERIERSTATES__s_80747e70,&DAT_80992210);
      if (iVar2 != 0) {
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0x60);
        if (iVar2 == 0) goto LAB_8017eeb4;
        iVar3 = FUN_805e34d0(&DAT_80992210);
        iVar2 = FUN_801773ac(param_1,param_4,iVar2,0,iVar3 != 1,iVar3 != 1);
        param_1 = param_1 + iVar2;
      }
      iVar2 = FUN_80138158(local_44,s_NORMAL_FASTLEAVES__s_80747e58,&DAT_80992210);
      if (iVar2 != 0) {
        FUN_80177640(auStack_c8);
        iVar3 = 0;
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0xff);
        if (iVar2 == 0) goto LAB_8017eeb4;
        uVar8 = FUN_805e5490(&DAT_80992210);
        iVar4 = 0x60;
        if (uVar8 < 0x60) {
          iVar4 = FUN_805e5490(&DAT_80992210);
        }
        pcVar12 = &DAT_80992210;
        iVar11 = 1;
        if (0 < iVar4) {
          do {
            if (*pcVar12 == '2') {
              FUN_80177434(auStack_c8,iVar11);
              iVar3 = iVar3 + 1;
            }
            iVar11 = iVar11 + 1;
            pcVar12 = pcVar12 + 1;
          } while (iVar11 <= iVar4);
        }
        if (iVar3 != 0) {
          iVar2 = FUN_801773ac(param_1,param_4,iVar2,auStack_c8,1,1);
          param_1 = param_1 + iVar2;
        }
      }
      iVar2 = FUN_80138158(local_44,s_FASTLEAVES__s_80747e48,&DAT_80992210);
      if (iVar2 != 0) {
        FUN_80177640(auStack_a8);
        iVar3 = 0;
        iVar2 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0x100);
        if (iVar2 == 0) goto LAB_8017eeb4;
        uVar8 = FUN_805e5490(&DAT_80992210);
        iVar4 = 0x60;
        if (uVar8 < 0x60) {
          iVar4 = FUN_805e5490(&DAT_80992210);
        }
        pcVar12 = &DAT_80992210;
        iVar11 = 1;
        if (0 < iVar4) {
          do {
            if (*pcVar12 == '1') {
              FUN_80177434(auStack_a8,iVar11);
              iVar3 = iVar3 + 1;
            }
            iVar11 = iVar11 + 1;
            pcVar12 = pcVar12 + 1;
          } while (iVar11 <= iVar4);
        }
        if (iVar3 != 0) {
          iVar2 = FUN_8017723c(param_1,param_4,iVar2,auStack_a8);
          param_1 = param_1 + iVar2;
        }
      }
      iVar2 = FUN_80138158(local_44,s_IPMCAST__s_80747e3c,&DAT_80992210);
      if (iVar2 != 0) {
        FUN_80177640(auStack_88);
        FUN_80177640(auStack_68);
        local_34 = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0xfd);
        local_2c = FUN_80175bd4(*(undefined4 *)(iVar10 + 0x14),0xfe);
        iVar2 = 0;
        iVar10 = 0;
        if (local_34 == 0 || local_2c == 0) goto LAB_8017eeb4;
        uVar8 = FUN_805e5490(&DAT_80992210);
        iVar3 = 0x60;
        if (uVar8 < 0x60) {
          iVar3 = FUN_805e5490(&DAT_80992210);
        }
        pcVar12 = &DAT_80992210;
        iVar4 = 1;
        if (0 < iVar3) {
          do {
            if (*pcVar12 == '2') {
              FUN_80177434(auStack_88,iVar4);
              iVar2 = iVar2 + 1;
            }
            else if (*pcVar12 == '3') {
              FUN_80177434(auStack_68,iVar4);
              iVar10 = iVar10 + 1;
            }
            iVar4 = iVar4 + 1;
            pcVar12 = pcVar12 + 1;
          } while (iVar4 <= iVar3);
        }
        if (iVar2 != 0) {
          iVar2 = FUN_8017723c(param_1,param_4,local_34,auStack_88);
          param_1 = param_1 + iVar2;
        }
        if (iVar10 != 0) {
          iVar2 = FUN_8017723c(param_1,param_4,local_2c,auStack_68);
          param_1 = param_1 + iVar2;
        }
      }
      uVar5 = FUN_80176658(param_1,param_4);
      param_1 = FUN_80176658(uVar5,param_4);
    }
  }
LAB_8017eeb4:
  return param_1 - local_3c;
}


/* 0x8017eef0 */

undefined4
FUN_8017eef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 *param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80138158(param_3,s_STATIC_UNICAST_VLAN__s_8074863c,&DAT_80992210);
  if ((iVar1 != 0) && (iVar1 = FUN_805e34d0(&DAT_80992210), iVar1 == 0xfff)) {
    *param_6 = 1;
    iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x6b);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(param_4 + 0x2c) = iVar1;
  }
  uVar2 = FUN_80176254(param_1,param_2,param_3,param_4,param_5,param_6,param_8);
  return uVar2;
}


/* 0x8017f000 */

undefined4 FUN_8017f000(undefined4 param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0x1e;
  uVar1 = 1;
  if (param_3 == 0) {
    if (param_2 == (uint *)0x0) {
      iVar2 = 0x1e0;
    }
    else {
      do {
        switch(*(undefined4 *)(param_2[1] + 4)) {
        case 0x12:
          uVar1 = 1;
          break;
        case 0x13:
          uVar1 = 0;
          break;
        case 0x14:
          uVar1 = 2;
          break;
        case 0x15:
          if (*param_2 < 0x21) {
            uVar3 = param_2[2];
          }
        }
        param_2 = (uint *)param_2[7];
      } while (param_2 != (uint *)0x0);
      iVar2 = uVar3 << 4;
    }
    FUN_802db454(uVar1,(iVar2 - uVar3) * 4);
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x8017f0c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8017f0c0(undefined2 *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_118 [240];
  undefined1 auStack_28 [32];

  if (param_3 != 0) {
    uVar5 = 0x550;
    goto LAB_8017f0d8;
  }
  iVar2 = FUN_80172660(param_1,1);
  if (iVar2 != 0) {
    return 2;
  }
  iVar2 = FUN_80172660(param_1,3);
  if ((iVar2 == 0) || (*(int *)(param_1 + 2) != 2)) {
    pcVar6 = s_Access_denied__807638d0;
  }
  else {
    uVar3 = FUN_80162470(param_1);
    if (uVar3 == 0xc) {
      return 2;
    }
    if ((int)uVar3 < 0xd) {
      if (uVar3 == 0xb) {
        uVar5 = 0x512;
        goto LAB_8017f0d8;
      }
    }
    else {
      if (uVar3 == 0xd) {
        uVar5 = 0x511;
LAB_8017f0d8:
        FUN_8016ebf0(param_1,uVar5,0);
        return 2;
      }
      if (uVar3 == 0xe) {
        uVar5 = 0x513;
        goto LAB_8017f0d8;
      }
    }
    bVar1 = (int)uVar3 < 2;
    if (3 < (int)uVar3) {
      uVar3 = (uint)(ushort)param_1[1];
      bVar1 = uVar3 < 2;
    }
    uVar4 = 1;
    if (!bVar1) {
      uVar4 = (short)uVar3;
    }
    param_1[1] = uVar4;
    FUN_8009b7d8(2,*param_1,param_1[1] & 0xff);
    if (param_1[1] == 1) {
      uVar3 = 0;
      FUN_8016b798(param_1,&PTR_DAT_8076a344,0,0,0);
      if (*(char *)(param_1 + 0x56) == '\x04') {
        iVar2 = FUN_8009ac84(*param_1);
        if (iVar2 == 0) {
          uVar7 = *(uint *)(param_1 + 0x7c);
          uVar8 = *(uint *)(param_1 + 0x7c);
          uVar3 = *(uint *)(param_1 + 0x7c);
          pcVar6 = s_TELNET_from__ld__ld__ld__ld_8076388c;
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x7c);
          uVar8 = *(uint *)(param_1 + 0x7c);
          uVar3 = *(uint *)(param_1 + 0x7c);
          pcVar6 = s_SSH_from__ld__ld__ld__ld_80763870;
        }
        uVar3 = uVar3 >> 8 & 0xff;
        FUN_805f2cf0(auStack_28,pcVar6,uVar7 >> 0x18,uVar8 >> 0x10 & 0xff,uVar3,
                     *(uint *)(param_1 + 0x7c) & 0xff);
      }
      else {
        FUN_805f2cf0(auStack_28,s_CONSOLE_Session_807638a8);
      }
      FUN_805f2cf0(auStack_118,*(undefined4 *)(_DAT_80968ddc + 4),auStack_28,s_MANAGER_807638b8,
                   uVar3);
      FUN_800cfcf0(0xb3,auStack_118);
      return 0;
    }
    pcVar6 = s_Access_denied__807638c0;
  }
  FUN_805f2918(pcVar6);
  return 2;
}


/* 0x8017f2f0 */

undefined4
FUN_8017f2f0(undefined4 param_1,byte *param_2,undefined2 param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char acStack_60 [36];
  uint local_3c;
  int local_34;
  undefined4 local_2c;

  iVar12 = 0;
  local_34 = 0;
  local_3c = FUN_800addbc(param_3);
  local_3c = local_3c & 0xffff;
  if (local_3c == 0) {
    uVar7 = 0x61d;
LAB_8017f3b0:
    FUN_8016ebf0(param_1,uVar7,0);
    uVar7 = 2;
  }
  else if ((*param_2 & 1) == 0) {
    uVar13 = 1;
    if (param_4 != 0) {
      local_2c = 0x882d0003;
      do {
        iVar1 = FUN_800e8e34();
        if (iVar1 == 0) {
          uVar7 = 0x611;
          goto LAB_8017f3b0;
        }
        *(undefined4 *)(iVar1 + 0x38) = 0x882d0002;
        FUN_800ecd04(iVar1,4);
        puVar2 = (undefined1 *)FUN_800ecd24(iVar1,0,1);
        *puVar2 = 2;
        uVar7 = FUN_800ecd24(iVar1,1,6);
        FUN_805e4eb0(uVar7,param_2,6);
        puVar3 = (uint *)FUN_800ecd24(iVar1,2,4);
        *puVar3 = local_3c;
        piVar4 = (int *)FUN_800ecd24(iVar1,3,4);
        *piVar4 = param_5;
        iVar1 = FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
        puVar3 = (uint *)FUN_800ece90(iVar1,0);
        uVar10 = *puVar3;
        if (uVar10 != 0) {
          FUN_800e8ac4(iVar1);
          uVar10 = uVar10 & 0xffff;
          if (uVar10 < 0x51) {
            pcVar9 = (&PTR_s_Success_8069f830)[uVar10];
          }
          else {
            pcVar9 = s_Unknown_error_code__d_807638fc;
          }
          uVar7 = 0x55a;
          goto LAB_8017f4e0;
        }
        puVar5 = (undefined4 *)FUN_800ece90(iVar1,1);
        uVar7 = *puVar5;
        uVar11 = param_5 * 4 - 1;
        uVar10 = ~uVar11;
        if (-1 < (int)uVar11) {
          do {
            *(undefined4 *)(iVar1 + 0x38) = local_2c;
            FUN_800ecd04(iVar1,1);
            puVar5 = (undefined4 *)FUN_800ecd24(iVar1,0,4);
            *puVar5 = uVar7;
            iVar6 = FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
            piVar4 = (int *)FUN_800ece90(iVar6,0);
            iVar12 = *piVar4;
            uVar10 = ~uVar11;
            if (iVar12 != 0) goto LAB_8017f588;
            FUN_800ee3fc(0xfa);
            uVar11 = uVar11 - 1;
            iVar1 = iVar6;
          } while (-1 < (int)uVar11);
          uVar10 = ~uVar11;
        }
LAB_8017f588:
        if (uVar10 == 0 || iVar12 == 0) {
          if (param_4 == 1) {
            uVar8 = 0x55d;
LAB_8017f5c8:
            FUN_8016ebf0(param_1,uVar8,0);
          }
        }
        else {
          local_34 = local_34 + 1;
          if (param_4 == 1) {
            uVar8 = 0x55b;
            goto LAB_8017f5c8;
          }
        }
        if (1 < param_4) {
          FUN_80174498(param_1,0x55c,uVar13,local_34);
        }
        *(undefined4 *)(iVar1 + 0x38) = 0x2d0006;
        FUN_800ecd04(iVar1,1);
        puVar5 = (undefined4 *)FUN_800ecd24(iVar1,0,4);
        *puVar5 = uVar7;
        uVar13 = uVar13 + 1;
        FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
      } while (uVar13 <= param_4);
    }
    uVar7 = 0;
  }
  else {
    FUN_805f2cf0(acStack_60,s___x___x___x_____x___x___x_807638e0,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5]);
    uVar7 = 0x51b;
    pcVar9 = acStack_60;
LAB_8017f4e0:
    FUN_8016ec44(param_1,uVar7,pcVar9);
    uVar7 = 2;
  }
  return uVar7;
}


/* 0x8017f67c */

undefined4 FUN_8017f67c(undefined4 param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_20 [8];

  if (param_3 == 0) {
    uVar4 = 1;
    uVar5 = 1;
    uVar3 = 2;
    for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
      if (*param_2 < 0x21) {
        iVar2 = *(int *)(param_2[1] + 4);
        if (iVar2 == 0x15) {
          uVar4 = param_2[2];
        }
        else if (iVar2 < 0x16) {
          if (iVar2 == 0x14) {
            FUN_805e4eb0(auStack_20,*(undefined4 *)param_2[2],6);
          }
        }
        else if (iVar2 == 0x16) {
          uVar5 = param_2[2];
        }
        else if (iVar2 == 0x17) {
          uVar3 = param_2[2];
        }
      }
    }
    uVar1 = FUN_8017f2f0(param_1,auStack_20,uVar4,uVar5,uVar3);
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8017f7a8 */

int FUN_8017f7a8(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_48 [20];
  undefined4 local_34;

  iVar9 = 0;
  if ((param_1 & 0xffffffe0) == 0x9c994ec0) {
    FUN_805f2cf0(auStack_48,s_stack_member__ld_80763914,param_1 & 0x1f);
  }
  else {
    FUN_805f2cf0(auStack_48,s__ld__ld__ld__ld_80763928,param_1 >> 0x18,param_1 >> 0x10 & 0xff,
                 param_1 >> 8 & 0xff,param_1 & 0xff);
  }
  uVar10 = 0;
  if (param_2 != 0) {
    local_34 = 0x882d0003;
    do {
      iVar1 = FUN_800e8e34();
      if (iVar1 == 0) {
        return 0x37;
      }
      *(undefined4 *)(iVar1 + 0x38) = 0x882d0002;
      FUN_800ecd04(iVar1,4);
      puVar2 = (undefined1 *)FUN_800ecd24(iVar1,0,1);
      *puVar2 = 1;
      puVar3 = (uint *)FUN_800ecd24(iVar1,1,4);
      *puVar3 = param_1;
      puVar4 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
      *puVar4 = 1;
      piVar5 = (int *)FUN_800ecd24(iVar1,3,4);
      *piVar5 = param_3;
      iVar1 = FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
      piVar5 = (int *)FUN_800ece90(iVar1,0);
      iVar7 = *piVar5;
      if (iVar7 != 0) {
        FUN_800e8ac4(iVar1);
        return iVar7;
      }
      puVar4 = (undefined4 *)FUN_800ece90(iVar1,1);
      iVar7 = param_3 * 4;
      uVar8 = *puVar4;
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        *(undefined4 *)(iVar1 + 0x38) = local_34;
        FUN_800ecd04(iVar1,1);
        puVar4 = (undefined4 *)FUN_800ecd24(iVar1,0,4);
        *puVar4 = uVar8;
        iVar6 = FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
        piVar5 = (int *)FUN_800ece90(iVar6,0);
        iVar9 = *piVar5;
        if (iVar9 != 0) break;
        FUN_800ee3fc(0xfa);
        iVar1 = iVar6;
      }
      *(undefined4 *)(iVar1 + 0x38) = 0x2d0006;
      FUN_800ecd04(iVar1,1);
      puVar4 = (undefined4 *)FUN_800ecd24(iVar1,0,4);
      *puVar4 = uVar8;
      FUN_800f067c(DAT_80759b54,iVar1,0xffffffff);
      if (iVar7 == -1 || iVar9 == 0) {
        FUN_805f2918(s_Target_did_not_respond__80763938);
      }
      else if (param_2 < 2) {
        FUN_805f2918(s__s_is_alive__time____ld_ms_80763980,auStack_48,iVar9);
      }
      else {
        iVar1 = FUN_805f2918(s__s_is_alive__iteration__ld__time_80763954,auStack_48,uVar10 + 1,iVar9
                            );
        if (iVar1 < 0) {
          return 0;
        }
        if ((0 < iVar7) && (uVar10 != param_2 - 1)) {
          FUN_800ee3fc(iVar7 * 0xfa);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_2);
  }
  return 0;
}


/* 0x8017fae4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8017fae4(undefined4 param_1,uint *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_50 [40];
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  uVar4 = 0;
  bVar1 = false;
  bVar2 = false;
  uVar9 = 0;
  if (param_3 == 0) {
    uVar10 = 1;
    uVar11 = 2;
    for (; param_2 != (uint *)0x0; param_2 = (uint *)param_2[7]) {
      if (*param_2 < 0x21) {
        iVar3 = *(int *)(param_2[1] + 4);
        if (iVar3 == 0x18) {
          uVar10 = param_2[2];
        }
        else if (iVar3 < 0x19) {
          if (iVar3 != 0x17) {
            return 3;
          }
          pbVar5 = *(byte **)param_2[2];
          bVar1 = true;
          uVar4 = (uint)pbVar5[3] |
                  (uint)*pbVar5 * 0x1000000 + (uint)pbVar5[1] * 0x10000 + (uint)pbVar5[2] * 0x100;
        }
        else if (iVar3 == 0x19) {
          uVar11 = param_2[2];
        }
        else {
          if (iVar3 != 0x1c) {
            return 3;
          }
          uVar9 = param_2[2];
          bVar2 = true;
          if (uVar9 == 0) {
            uVar6 = 0x556;
            puVar8 = (undefined1 *)0x0;
            goto LAB_8017fdc0;
          }
        }
      }
    }
    if (!bVar1 && !bVar2) {
      return 2;
    }
    if ((bool)(bVar1 & bVar2)) {
      return 2;
    }
    if (bVar2) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      iVar3 = FUN_80319ab8(uVar9,auStack_50);
      if (iVar3 == 0) {
        FUN_805f2cf0(auStack_50,s_Unknown_IP_address_for_the_membe_8076399c,uVar9);
        uVar6 = 0x6a0;
        puVar8 = auStack_50;
LAB_8017fdc0:
        FUN_8016ec44(param_1,uVar6,puVar8);
        return 2;
      }
      FUN_805f3c44(auStack_50,s__d__d__d__d_807639c4,&local_28,&local_24,&local_20,&local_1c);
      uVar4 = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
    }
    uVar4 = FUN_8017f7a8(uVar4,uVar10,uVar11);
    if (uVar4 == 0) {
      return 0;
    }
    if (uVar4 != 0x3c) {
      if (uVar4 == 0x41) {
        if (_DAT_8091d3dc < 2) {
          pcVar7 = s_Network_is_unreachable_807639f4;
        }
        else {
          pcVar7 = s_Network_is_unreachable_on_this_V_807639d0;
        }
      }
      else if (uVar4 == 0x3e) {
        if (_DAT_8091d3dc < 2) {
          pcVar7 = s_Network_is_down_80763a2c;
        }
        else {
          pcVar7 = s_Network_on_this_VLAN_is_down_80763a0c;
        }
      }
      else if (uVar4 == 0x16) {
        pcVar7 = s_Invalid_argument_in_Ping_command_80763a3c;
      }
      else if ((uVar4 & 0xffff) < 0x51) {
        pcVar7 = (&PTR_s_Success_8069f830)[uVar4 & 0xffff];
      }
      else {
        pcVar7 = s_Unknown_error_code__d_80763a60;
      }
      FUN_8016ec44(param_1,0x58b,pcVar7);
      return 0;
    }
    FUN_8016ebf0(param_1,0x57f,0);
    uVar6 = 0x57f;
  }
  else {
    uVar6 = 0x550;
  }
  FUN_8016ebf0(param_1,uVar6,0);
  return 0;
}


/* 0x8017fe04 */

undefined4 FUN_8017fe04(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1860) == 1) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1c);
    while (iVar1 != 0) {
      switch(*(undefined4 *)(*(int *)(iVar1 + 4) + 4)) {
      case 0x1a:
        uVar2 = 0;
        if (3 < (uint)(*(undefined4 **)(iVar1 + 8))[1]) {
          uVar2 = *(undefined4 *)**(undefined4 **)(iVar1 + 8);
        }
        break;
      case 0x1b:
        uVar4 = *(undefined4 *)(iVar1 + 8);
        break;
      case 0x1c:
        uVar5 = *(undefined4 *)(iVar1 + 8);
        break;
      case 0x1d:
        uVar6 = *(undefined4 *)(iVar1 + 8);
        break;
      case 0x1e:
        uVar3 = *(undefined4 *)(iVar1 + 8);
        break;
      default:
        goto switchD_8017fe88_default;
      }
      iVar1 = FUN_801726c4();
    }
    *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + 1;
    iVar1 = FUN_80313b70(uVar2,uVar4,uVar5,uVar6,uVar3);
    if (iVar1 < 0) {
      FUN_8016ebf0(param_1,0x502,0);
switchD_8017fe88_default:
      uVar4 = 2;
    }
    else {
      uVar4 = 0;
      *(short *)(param_1 + 0x4e) = *(short *)(param_1 + 0x4e) + -1;
    }
  }
  return uVar4;
}


/* 0x8017ff80 */

int FUN_8017ff80(int param_1)

{
  int iVar1;

  while ((iVar1 = 0, param_1 != 0 && (iVar1 = param_1, *(int *)(*(int *)(param_1 + 4) + 4) != 0x18))
        ) {
    param_1 = *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


/* 0x8017ffb0 */

void FUN_8017ffb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_805f5d54(0,1);
  for (iVar2 = FUN_805e5490(param_1); (0 < iVar2 && (*(char *)(iVar2 + param_1 + -1) == '.'));
      iVar2 = iVar2 + -1) {
  }
  if (iVar2 < param_2) {
    iVar3 = (param_2 - iVar2) / 2;
  }
  else {
    iVar3 = 1;
  }
  FUN_805f2cb4(uVar1,&DAT_80766e60);
  while (iVar3 = iVar3 + -1, iVar3 != -1) {
    FUN_805f2cb4(uVar1,&DAT_80766e64);
  }
  FUN_805f2cb4(uVar1,s____s_80766e68,iVar2,param_1);
  return;
}

