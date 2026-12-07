/* Ghidra pseudocode, grouped by entry address. */

/* 0x802300bc */

int FUN_802300bc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 * 0x84 + -0x7f63afbc) != -1) {
    iVar1 = param_1 * 0x84 + -0x7f63afc0;
  }
  return iVar1;
}


/* 0x802300f4 */

bool FUN_802300f4(void)

{
  int iVar1;

  iVar1 = FUN_802300bc();
  return *(int *)(iVar1 + 4) == 3;
}


/* 0x8023011c */

undefined4 * FUN_8023011c(ushort param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 auStack_38 [18];
  undefined1 auStack_26 [14];

  iVar1 = (uint)param_1 * 0x84;
  puVar4 = (undefined4 *)(iVar1 + -0x7f63afc0);
  iVar2 = FUN_8021f35c();
  if (iVar2 == 0) {
    piVar3 = (int *)&DAT_809c5004;
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0x6c))(iVar2,0xc0206921,auStack_38);
    if (iVar2 == 0) {
      iVar2 = FUN_806162a4();
      if (iVar2 != 0) {
        FUN_805e5050(puVar4,0,0x84);
        *puVar4 = 0xffffffff;
        *(undefined4 *)(iVar1 + -0x7f63afbc) = 1;
        *(ushort *)(iVar1 + -0x7f63af98) = param_1;
        *(undefined2 *)(iVar1 + -0x7f63af96) = param_2;
        *(undefined1 *)(iVar1 + -0x7f63afa0) = 1;
        *(undefined1 *)(iVar1 + -0x7f63af9f) = 6;
        FUN_805e4eb0(iVar1 + -0x7f63af9e,auStack_26,*(undefined1 *)(iVar1 + -0x7f63af9f));
        *(undefined4 *)(iVar1 + -0x7f63af90) = 0;
        *(int *)(iVar1 + -0x7f63afa8) = iVar2;
        *(undefined4 *)(iVar1 + -0x7f63afa4) = 0xffffffff;
        return puVar4;
      }
      piVar3 = (int *)&DAT_809c5010;
    }
    else {
      piVar3 = (int *)&DAT_809c5008;
    }
  }
  *piVar3 = *piVar3 + 1;
  return (undefined4 *)0x0;
}


/* 0x80230250 */

void FUN_80230250(int param_1)

{
  undefined4 uVar1;

  if (DAT_80917500 < 1) {
    FUN_806147d8();
  }
  uVar1 = FUN_806215d0();
  FUN_806168dc(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  FUN_806215c4(uVar1);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_80231228(param_1);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_80231268(param_1);
  }
  return;
}


/* 0x802302f8 */

void FUN_802302f8(int *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  bVar1 = false;
  if ((param_1 == (int *)0x0) &&
     (param_1 = (int *)FUN_8023011c(param_2,param_3), param_1 == (int *)0x0)) {
    piVar4 = (int *)&DAT_809c5014;
LAB_8023060c:
    *piVar4 = *piVar4 + 1;
    return;
  }
  if (param_4 == 2) {
    if (param_1[1] == 3) {
      FUN_80230250(param_1);
      if (((*param_1 == 5) || (*param_1 == 6)) || (*param_1 == 7)) {
        if (*(char *)((int)param_1 + 0x71) != '\0') {
          FUN_80232124(param_1);
          param_7 = 1;
        }
        if (param_7 != 0) {
          if (DAT_80917500 < 1) {
            FUN_806147d8();
          }
          uVar3 = FUN_806215d0();
          iVar2 = FUN_80003e5c();
          iVar2 = FUN_80616714(param_1[6],iVar2 / 2,FUN_802308e8,param_1);
          if (iVar2 == 0) {
            param_1[7] = 8;
          }
          FUN_806215c4(uVar3);
          if (DAT_80917500 < 1) {
            FUN_80614880();
          }
        }
      }
      *param_1 = -1;
    }
    else if (param_1[1] == 2) {
      if ((param_1[0x13] == param_5) && (param_1[0x17] == param_6)) {
        piVar4 = (int *)&DAT_809c5018;
        goto LAB_8023060c;
      }
      if (DAT_80917500 < 1) {
        FUN_806147d8();
      }
      uVar3 = FUN_806215d0();
      FUN_806168dc(param_1[6]);
      param_1[7] = -1;
      if (param_7 != 0) {
        iVar2 = FUN_80003e5c();
        iVar2 = FUN_80616714(param_1[6],iVar2 / 2,FUN_802308e8,param_1);
        if (iVar2 == 0) {
          param_1[7] = 8;
        }
      }
      FUN_806215c4(uVar3);
      if (DAT_80917500 < 1) {
        FUN_80614880();
      }
    }
    FUN_80232bf4(param_1 + 0x11);
    FUN_80232d18(param_1 + 0x11);
    param_1[1] = 2;
    param_1[0x13] = param_5;
    param_1[0x17] = param_6;
    return;
  }
  if (2 < param_4) {
    if (param_4 != 3) {
      return;
    }
    if (param_1[1] == 2) {
      if (DAT_80917500 < 1) {
        FUN_806147d8();
      }
      uVar3 = FUN_806215d0();
      FUN_806168dc(param_1[6]);
      param_1[7] = -1;
      FUN_806215c4(uVar3);
      if (DAT_80917500 < 1) {
        FUN_80614880();
      }
      FUN_80232bf4(param_1 + 0x11);
      iVar2 = DAT_80917500;
      param_1[4] = -1;
      param_1[1] = 3;
      if (iVar2 < 1) {
        FUN_806147d8();
      }
      uVar3 = FUN_806215d0();
      if (param_7 != 0) {
        iVar2 = FUN_80003e5c();
        iVar2 = FUN_80616714(param_1[6],iVar2 / 2,FUN_802308e8,param_1);
        if (iVar2 == 0) {
          param_1[7] = 8;
          bVar1 = true;
        }
      }
      FUN_806215c4(uVar3);
      if (DAT_80917500 < 1) {
        FUN_80614880();
      }
      if (bVar1) {
        return;
      }
    }
    else {
      if (param_1[1] != 1) {
        return;
      }
      param_1[4] = -1;
      param_1[1] = 3;
    }
    FUN_80232f90(param_1);
    return;
  }
  if (param_4 != 1) {
    return;
  }
  if (param_1[1] == 3) {
    FUN_80230250(param_1);
    iVar2 = *param_1;
    *param_1 = -1;
    if (1 < iVar2 - 5U && iVar2 != 7) {
      FUN_80232bf4(param_1 + 0x11);
      FUN_80232dc0(param_1,param_1 + 0x11);
      goto LAB_802304e8;
    }
    if (*(char *)((int)param_1 + 0x71) != '\0') {
      FUN_80232124(param_1);
      param_7 = 1;
    }
    FUN_80232bf4(param_1 + 0x11);
    if (param_7 == 0) goto LAB_802304e8;
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar3 = FUN_806215d0();
LAB_80230494:
    iVar2 = FUN_80003e5c();
    iVar2 = FUN_80616714(param_1[6],iVar2 / 2,FUN_802308e8,param_1);
    if (iVar2 == 0) {
      param_1[7] = 8;
    }
  }
  else {
    if (param_1[1] != 2) {
      return;
    }
    FUN_80232bf4(param_1 + 0x11);
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar3 = FUN_806215d0();
    FUN_806168dc(param_1[6]);
    param_1[7] = -1;
    if (param_7 != 0) goto LAB_80230494;
  }
  FUN_806215c4(uVar3);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
LAB_802304e8:
  param_1[1] = 1;
  return;
}


/* 0x80230824 */

void FUN_80230824(int *param_1)

{
  if (param_1[1] == 3) {
    FUN_80230250();
    FUN_80232bf4(param_1 + 0x11);
    if (((*param_1 == 5) || (*param_1 == 6)) || (*param_1 == 7)) {
      FUN_80232dc0(param_1,param_1 + 0x11);
    }
  }
  else if (param_1[1] == 2) {
    FUN_80232bf4(param_1 + 0x11);
  }
  FUN_8061643c(param_1[6]);
  param_1[6] = 0;
  *param_1 = -1;
  param_1[1] = -1;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  param_1[0x10] = 0;
  return;
}


/* 0x802308e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802308e8(int param_1)

{
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;

  if ((*(short *)(param_1 + 0x28) != -1) && (*(int *)(param_1 + 0x1c) != -1)) {
    local_28 = 7;
    local_24 = *(undefined2 *)(param_1 + 0x28);
    local_22 = *(undefined2 *)(param_1 + 0x2a);
    local_20 = *(undefined4 *)(param_1 + 0x1c);
    FUN_80610020(_DAT_8091d80c,&local_28,0x1c,0,0);
  }
  return;
}


/* 0x80230958 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80230958(void)

{
  int iVar1;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;

  do {
    FUN_805e5050(&local_30,0,0x1c);
    FUN_806103a8(_DAT_8091d80c,&local_30,0x1c,0xffffffff);
    FUN_80621c94(_DAT_8091d810,0xffffffff);
    iVar1 = FUN_802300bc(local_2c);
    switch(local_30) {
    case 1:
      FUN_802302f8(iVar1,local_2c,local_2a,local_28,local_24,local_20,local_18);
      break;
    case 2:
      if (iVar1 != 0) {
        FUN_80230824(iVar1);
      }
      break;
    case 3:
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) {
        FUN_80233990(iVar1,local_28,local_24);
      }
      goto LAB_80230aa4;
    case 4:
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) {
        FUN_80233b14(iVar1,local_28,local_24);
      }
      goto LAB_80230aa4;
    case 5:
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) {
        FUN_80233d9c(iVar1,local_28,local_24);
      }
LAB_80230aa4:
      if (local_28 != 0) {
        FUN_805f84f8();
      }
      break;
    case 6:
      if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) {
        FUN_80233f44(iVar1);
      }
      break;
    case 7:
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == local_28)) {
        *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
        switch(local_28) {
        case 1:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233188(iVar1);
          }
          break;
        case 2:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233338(iVar1);
          }
          break;
        case 3:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233498(iVar1);
          }
          break;
        case 4:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233630(iVar1);
          }
          break;
        case 5:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_802337b0(iVar1);
          }
          break;
        case 6:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233930(iVar1);
          }
          break;
        case 7:
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80233600(iVar1);
          }
          break;
        case 8:
          FUN_80232dc0(iVar1,iVar1 + 0x44);
          if (*(int *)(iVar1 + 4) == 3) {
            FUN_80232f90(iVar1);
          }
        }
      }
    }
    FUN_80621a38(_DAT_8091d810);
  } while( true );
}


/* 0x80230c3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80230c3c(undefined2 param_1,undefined2 param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_20;

  FUN_805e5050(&local_38,0,0x1c);
  local_38 = 1;
  local_2c = param_4 & 0xff |
             param_4 & 0xff000000 | (param_4 >> 0x10 & 0xff) << 0x10 | (param_4 >> 8 & 0xff) << 8;
  local_20 = param_6;
  local_28 = param_5 & 0xff |
             param_5 & 0xff000000 | (param_5 >> 0x10 & 0xff) << 0x10 | (param_5 >> 8 & 0xff) << 8;
  local_34 = param_1;
  local_32 = param_2;
  local_30 = param_3;
  iVar1 = FUN_80610020(_DAT_8091d80c,&local_38,0x1c,0xffffffff,0);
  uVar2 = 0;
  if (iVar1 < 0) {
    FUN_800cfcf0(0x52,*(undefined4 *)(_DAT_80968c58 + 4));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80230d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80230d44(undefined4 param_1,int *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = 0;
  uVar5 = 0;
  uVar4 = 0;
  FUN_80621c94(_DAT_8091d810,0xffffffff);
  piVar1 = (int *)FUN_802300bc(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_80621a38(_DAT_8091d810);
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = piVar1[1];
    }
    iVar3 = piVar1[1];
    if ((iVar3 == 2) ||
       (((2 < iVar3 && (iVar3 == 3)) && ((*piVar1 == 5 || ((*piVar1 == 6 || (*piVar1 == 7)))))))) {
      uVar6 = (uint)*(byte *)((int)piVar1 + 0x4f) |
              (uint)*(byte *)(piVar1 + 0x13) << 0x18 | (uint)*(byte *)((int)piVar1 + 0x4d) << 0x10 |
              (uint)*(byte *)((int)piVar1 + 0x4e) << 8;
      uVar5 = (uint)*(byte *)((int)piVar1 + 0x5f) |
              (uint)*(byte *)(piVar1 + 0x17) << 0x18 | (uint)*(byte *)((int)piVar1 + 0x5d) << 0x10 |
              (uint)*(byte *)((int)piVar1 + 0x5e) << 8;
      uVar4 = (uint)*(byte *)((int)piVar1 + 99) |
              (uint)*(byte *)(piVar1 + 0x18) << 0x18 | (uint)*(byte *)((int)piVar1 + 0x61) << 0x10 |
              (uint)*(byte *)((int)piVar1 + 0x62) << 8;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar6;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = uVar5;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar4;
    }
    FUN_80621a38(_DAT_8091d810);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80230efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80230efc(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_800acb00();
  uVar2 = 0xffffffff;
  if ((uVar1 & 0xffff) == (param_1 & 0xffff)) {
    FUN_80621c94(_DAT_8091d810,0xffffffff);
    iVar3 = FUN_802300bc(param_1);
    uVar2 = 0xffffffff;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 100) != 0)) {
      uVar2 = 0;
      *param_2 = *(undefined4 *)(iVar3 + 100);
    }
    FUN_80621a38(_DAT_8091d810);
  }
  return uVar2;
}


/* 0x80230f9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80230f9c(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;

  FUN_805e5050(&local_30,0,0x1c);
  local_30 = 2;
  local_2c = param_1;
  local_2a = param_2;
  iVar1 = FUN_80610020(_DAT_8091d80c,&local_30,0x1c,0xffffffff,0);
  uVar2 = 0;
  if (iVar1 < 0) {
    FUN_800cfcf0(0x52,*(undefined4 *)(_DAT_80968c58 + 4));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80231028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80231028(void)

{
  FUN_805f2918(s_dhcpSendUniFailCnt____u_dhcpSetS_807a22ec,_DAT_809c4fd0,_DAT_809c4fd4,_DAT_809c4fd8
               ,_DAT_809c4fdc,_DAT_809c4fe0,_DAT_809c4fe4,_DAT_809c4fe8,_DAT_809c4fec,_DAT_809c4ff0,
               _DAT_809c4ff4,_DAT_809c4ff8,_DAT_809c4ffc,_DAT_809c5000);
  FUN_805f2918(s_dhcpNoIfpCnt____u_dhcpNoMacAddrC_807a243c,_DAT_809c5004,_DAT_809c5008,_DAT_809c500c
               ,_DAT_809c5010,_DAT_809c5014,_DAT_809c5018,_DAT_809c501c,_DAT_809c5020,_DAT_809c5024,
               _DAT_809c5028,_DAT_809c502c,_DAT_809c5030,_DAT_809c5034,_DAT_809c5038);
  return;
}


/* 0x80231128 */

void FUN_80231128(void)

{
  FUN_800f4d4c(s_dhcpCountersShow_806a2878,s_Display_dhcp_counters_806a288c);
  FUN_80162440(s_dhcpCountersShow_806a2878,s_Display_dhcp_counters_806a288c,
               s_DHCPCOUNTERSshow_806a28a4,FUN_80231028);
  return;
}


/* 0x80231190 */

void FUN_80231190(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_8021f4d0(*(undefined2 *)(param_1 + 0x28),FUN_802312a8);
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  return;
}


/* 0x802311dc */

void FUN_802311dc(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_8021f518(*(undefined2 *)(param_1 + 0x28),FUN_80231598);
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  return;
}


/* 0x80231228 */

void FUN_80231228(int param_1)

{
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_8021f4f4(*(undefined2 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}


/* 0x80231268 */

void FUN_80231268(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_8021f53c(*(undefined2 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}


/* 0x802312a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802312a8(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 local_48;
  undefined2 local_44;
  int local_40;
  int local_3c;

  FUN_80621c94(_DAT_8091d810,0xffffffff);
  iVar3 = FUN_802300bc(param_1);
  if (((iVar3 == 0) || (*(int *)(iVar3 + 4) != 3)) || (*(int *)(iVar3 + 0x2c) == 0)) {
LAB_802314cc:
    FUN_80621a38(_DAT_8091d810);
    return 0;
  }
  uVar4 = (*(byte *)(param_2 + 0xe) & 0xf) * 4;
  iVar7 = param_2 + uVar4 + 0xe;
  pcVar6 = (char *)(param_2 + uVar4 + 0x16);
  if ((((param_3 < uVar4 + 0x106) || (*(short *)(iVar7 + 2) != _DAT_8091d820)) ||
      ((*pcVar6 != '\x02' ||
       ((*(int *)(pcVar6 + 4) != *(int *)(iVar3 + 8) || (pcVar6[1] != *(char *)(iVar3 + 0x20)))))))
     || (pcVar6[2] != *(char *)(iVar3 + 0x21))) goto LAB_802314cc;
  iVar3 = FUN_805e4e60(iVar3 + 0x22,pcVar6 + 0x1c,*(undefined1 *)(iVar3 + 0x21));
  if (((((iVar3 != 0) || (uVar4 < 0x14)) || ((*(uint *)(param_2 + 0xe) & 0xf0000000) != 0x40000000))
      || (((uint)*(ushort *)(param_2 + 0x10) < uVar4 + 0xf8 ||
          ((*(ushort *)(param_2 + 0x14) & 0xbfff) != 0)))) ||
     ((*(ushort *)(iVar7 + 4) < 0xf8 ||
      (iVar3 = FUN_805e4e60(pcVar6 + 0xec,&DAT_807a21a8,4), iVar3 != 0)))) goto LAB_802314cc;
  iVar8 = *(short *)(iVar7 + 4) + -8;
  iVar3 = FUN_802324a0(pcVar6,iVar8,0x35);
  if (iVar3 == 0) {
    uVar5 = 3;
  }
  else {
    bVar1 = *(byte *)(iVar3 + 2);
    if (bVar1 == 5) {
      uVar5 = 4;
    }
    else if (bVar1 < 6) {
      uVar5 = 3;
      if (bVar1 != 2) goto LAB_802314cc;
    }
    else {
      uVar5 = 5;
      if (bVar1 != 6) goto LAB_802314cc;
    }
  }
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  iVar3 = FUN_80232228(param_2 + 0xe);
  *(undefined2 *)(param_2 + 0x18) = uVar2;
  if (iVar3 == 0) goto LAB_802314cc;
  uVar2 = *(undefined2 *)(iVar7 + 6);
  iVar3 = FUN_8023228c(param_2 + 0xe,iVar7);
  *(undefined2 *)(iVar7 + 6) = uVar2;
  if (iVar3 == 0) goto LAB_802314cc;
  FUN_805e5050(&local_48,0,0x1c);
  local_44 = (undefined2)param_1;
  local_48 = uVar5;
  local_40 = FUN_805f84d4(iVar8);
  if (local_40 != 0) {
    FUN_8061ff7c(pcVar6,local_40,iVar8);
    local_3c = iVar8;
    iVar3 = FUN_80610020(_DAT_8091d80c,&local_48,0x1c,0,0);
    if (iVar3 == 0) goto LAB_80231554;
  }
  FUN_800cfcf0(0x52,*(undefined4 *)(_DAT_80968c58 + 4));
LAB_80231554:
  FUN_80621a38(_DAT_8091d810);
  return 1;
}


/* 0x80231598 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80231598(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined2 local_2c;

  FUN_80621c94(_DAT_8091d810,0xffffffff);
  iVar1 = FUN_802300bc(param_1);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 4) == 3)) && (*(int *)(iVar1 + 0x30) != 0)) &&
     ((0x29 < param_3 && (*(short *)(param_2 + 0x14) == 2)))) {
    iVar1 = FUN_805e4e60(iVar1 + 0x34,param_2 + 0x1c,*(undefined1 *)(param_2 + 0x13));
    if (iVar1 == 0) {
      FUN_805e5050(&local_30,0,0x1c);
      local_30 = 6;
      local_2c = (undefined2)param_1;
      iVar1 = FUN_80610020(_DAT_8091d80c,&local_30,0x1c,0,0);
      if (iVar1 != 0) {
        FUN_800cfcf0(0x52,*(undefined4 *)(_DAT_80968c58 + 4));
      }
      FUN_80621a38(_DAT_8091d810);
      return 1;
    }
  }
  FUN_80621a38(_DAT_8091d810);
  return 0;
}


/* 0x802316c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802316c0(int param_1,short param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x4c) == 0) {
    _DAT_809c5038 = _DAT_809c5038 + 1;
  }
  else {
    puVar1 = (undefined1 *)FUN_800ee6b8(0x23ee);
    FUN_805e5050(puVar1,0,0x2a);
    *(undefined2 *)(puVar1 + 0xe) = 1;
    *(undefined2 *)(puVar1 + 0x10) = 0x800;
    puVar1[0x12] = 6;
    puVar1[0x13] = 4;
    *(short *)(puVar1 + 0x14) = param_2;
    puVar2 = puVar1;
    iVar3 = 0;
    do {
      puVar2[6] = *(undefined1 *)(param_1 + iVar3 + 0x22);
      iVar4 = iVar3 + 1;
      puVar1[iVar3 + 0x16] = puVar2[6];
      *puVar2 = 0xff;
      puVar2 = puVar2 + 1;
      iVar3 = iVar4;
    } while (iVar4 < 6);
    FUN_8061ff7c(param_1 + 0x4c,puVar1 + 0x26,puVar1[0x13]);
    if (param_2 == 1) {
      FUN_805e5050(puVar1 + 0x20,0,puVar1[0x12]);
      FUN_805e5050(puVar1 + 0x1c,0,puVar1[0x13]);
    }
    else {
      FUN_8061ff7c(param_1 + 0x22,puVar1 + 0x20,puVar1[0x12]);
      FUN_8061ff7c(param_1 + 0x4c,puVar1 + 0x1c,puVar1[0x13]);
    }
    *(undefined2 *)(puVar1 + 0xc) = 0x806;
    FUN_80214c20(*(undefined2 *)(param_1 + 0x28),puVar1,0x2a);
    FUN_805f84f8(puVar1);
  }
  return;
}


/* 0x80231848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80231848(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 uVar3;
  int iVar2;
  undefined1 *puVar4;
  int iVar5;

  uVar3 = _DAT_8091d818;
  *(undefined2 *)(param_2 + 0x22) = _DAT_8091d820;
  *(undefined2 *)(param_2 + 0x24) = uVar3;
  *(short *)(param_2 + 0x26) = (short)param_3 + 8;
  *(undefined2 *)(param_2 + 0x28) = 0;
  param_2[0xe] = param_2[0xe] & 0xf | 0x40;
  param_2[0xe] = param_2[0xe] & 0xf0 | 5;
  param_2[0xf] = 0;
  *(short *)(param_2 + 0x10) = (short)param_3 + 0x1c;
  uVar1 = FUN_802323a0();
  *(short *)(param_2 + 0x12) = ~((short)((uint)uVar1 >> 0x10) + (short)uVar1);
  *(undefined2 *)(param_2 + 0x14) = 0x4000;
  param_2[0x16] = 0x40;
  param_2[0x17] = 0x11;
  *(undefined2 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1a) = param_4;
  *(undefined4 *)(param_2 + 0x1e) = 0xffffffff;
  uVar3 = FUN_802322d8(param_2 + 0xe,param_2 + 0x22);
  *(undefined2 *)(param_2 + 0x28) = uVar3;
  uVar3 = FUN_80232260(param_2 + 0xe);
  iVar5 = 0;
  *(undefined2 *)(param_2 + 0x18) = uVar3;
  puVar4 = param_2;
  do {
    iVar2 = param_1 + iVar5;
    *puVar4 = 0xff;
    iVar5 = iVar5 + 1;
    puVar4[6] = *(undefined1 *)(iVar2 + 0x22);
    puVar4 = puVar4 + 1;
  } while (iVar5 < 6);
  *(undefined2 *)(param_2 + 0xc) = 0x800;
  FUN_802212a4(*(undefined2 *)(param_1 + 0x28),param_2,param_3 + 0x2a,1);
  return;
}


/* 0x802319b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802319b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined4 local_24;

  iVar1 = FUN_803fb0cc(2,2,0);
  if (iVar1 < 0) {
    _DAT_809c4fd0 = _DAT_809c4fd0 + 1;
  }
  else {
    FUN_805e5050(&uStack_28,0,0x10);
    local_27 = 2;
    local_24 = 0;
    local_26 = _DAT_8091d820;
    iVar2 = FUN_803fb18c(iVar1,&uStack_28,0x10);
    if (iVar2 < 0) {
      _DAT_809c4fd0 = _DAT_809c4fd0 + 1;
    }
    else {
      FUN_805e5050(&uStack_28,0,0x10);
      local_27 = 2;
      local_26 = _DAT_8091d818;
      local_24 = param_4;
      iVar2 = FUN_803fb390(iVar1,param_2,param_3,0,&uStack_28,0x10);
      if (iVar2 < 0) {
        _DAT_809c4fd0 = _DAT_809c4fd0 + 1;
      }
    }
    FUN_805f53c4(iVar1);
  }
  return;
}


/* 0x80231af0 */

void FUN_80231af0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [2];
  short local_1e;

  iVar1 = FUN_800ee6b8(0x23f2);
  uVar3 = iVar1 + 2U & 0xfffffffe;
  FUN_805e5050(uVar3,0,0x23ee);
  *(undefined1 *)(uVar3 + 0x2a) = 1;
  *(undefined1 *)(uVar3 + 0x2b) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)(uVar3 + 0x2c) = *(undefined1 *)(param_1 + 0x21);
  *(undefined4 *)(uVar3 + 0x2e) = *(undefined4 *)(param_1 + 8);
  FUN_805e6fe0(auStack_20);
  *(short *)(param_1 + 0xc) = local_1e - (short)*(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)(uVar3 + 0x32) = *(undefined2 *)(param_1 + 0xc);
  FUN_8061ff7c(param_1 + 0x22,uVar3 + 0x46,*(undefined1 *)(param_1 + 0x21));
  FUN_8061ff7c(&DAT_807a21a8,uVar3 + 0x116,4);
  *(undefined1 *)(uVar3 + 0x11a) = 0x35;
  *(undefined1 *)(uVar3 + 0x11b) = 1;
  *(undefined1 *)(uVar3 + 0x11c) = 1;
  *(undefined1 *)(uVar3 + 0x11d) = 0x39;
  *(undefined1 *)(uVar3 + 0x11e) = 2;
  *(undefined1 *)(uVar3 + 0x11f) = 0x23;
  *(undefined1 *)(uVar3 + 0x120) = 0xc4;
  *(undefined1 *)(uVar3 + 0x121) = 0x37;
  *(byte *)(uVar3 + 0x122) = DAT_807a21b4;
  FUN_8061ff7c(&DAT_807a21b5,uVar3 + 0x123,DAT_807a21b4);
  uVar2 = DAT_807a21b4 + 0xfa;
  *(undefined1 *)(uVar3 + DAT_807a21b4 + 0x123) = 0xff;
  if (uVar2 < 300) {
    uVar2 = 300;
  }
  FUN_80231848(param_1,uVar3,uVar2,0);
  FUN_805f84f8(iVar1);
  return;
}


/* 0x80231c68 */

void FUN_80231c68(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_28 [2];
  short local_26;
  uint local_24;

  iVar1 = FUN_800ee6b8(0x23f2);
  uVar7 = iVar1 + 2U & 0xfffffffe;
  FUN_805e5050(uVar7,0,0x23ee);
  *(undefined1 *)(uVar7 + 0x2a) = 1;
  iVar6 = uVar7 + 0x2a;
  *(undefined1 *)(uVar7 + 0x2b) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)(uVar7 + 0x2c) = *(undefined1 *)((int)param_1 + 0x21);
  *(int *)(uVar7 + 0x2e) = param_1[2];
  FUN_8061ff7c((int)param_1 + 0x22,uVar7 + 0x46,*(undefined1 *)((int)param_1 + 0x21));
  if (((*param_1 == 9) || (*param_1 == 6)) || (*param_1 == 7)) {
    FUN_805e6fe0(auStack_28);
    *(short *)(param_1 + 3) = local_26 - (short)param_1[4];
  }
  *(undefined2 *)(uVar7 + 0x32) = *(undefined2 *)(param_1 + 3);
  if ((*param_1 == 6) || (*param_1 == 7)) {
    *(int *)(uVar7 + 0x36) = param_1[0x13];
  }
  else {
    *(undefined4 *)(uVar7 + 0x36) = 0;
  }
  FUN_8061ff7c(&DAT_807a21a8,uVar7 + 0x116,4);
  *(undefined1 *)(uVar7 + 0x11a) = 0x35;
  *(undefined1 *)(uVar7 + 0x11b) = 1;
  *(undefined1 *)(uVar7 + 0x11c) = 3;
  *(undefined1 *)(uVar7 + 0x11d) = 0x39;
  *(undefined1 *)(uVar7 + 0x11e) = 2;
  *(undefined1 *)(uVar7 + 0x11f) = 0x23;
  *(undefined1 *)(uVar7 + 0x120) = 0xc4;
  iVar5 = 0xb;
  if (param_1[0x1b] != 0) {
    *(undefined1 *)(uVar7 + 0x121) = 0x33;
    *(undefined1 *)(uVar7 + 0x122) = 4;
    iVar5 = 0x11;
    local_24 = (uint)*(byte *)((int)param_1 + 0x6f) |
               (uint)*(byte *)(param_1 + 0x1b) << 0x18 |
               (uint)*(byte *)((int)param_1 + 0x6d) << 0x10 |
               (uint)*(byte *)((int)param_1 + 0x6e) << 8;
    FUN_8061ff7c(&local_24,uVar7 + 0x123,4);
  }
  if ((*param_1 == 4) || (*param_1 == 9)) {
    iVar2 = iVar5 + 0xee;
    *(undefined1 *)(iVar6 + iVar5 + 0xec) = 0x32;
    *(undefined1 *)(iVar6 + iVar5 + 0xed) = 4;
    iVar5 = iVar5 + 6;
    FUN_8061ff7c(param_1 + 0x13,iVar6 + iVar2,4);
  }
  iVar2 = iVar6 + iVar5;
  if (*param_1 == 4) {
    iVar3 = iVar5 + 0xee;
    *(undefined1 *)(iVar2 + 0xec) = 0x36;
    *(undefined1 *)(iVar6 + iVar5 + 0xed) = 4;
    iVar5 = iVar5 + 6;
    FUN_8061ff7c(param_1 + 0x1d,iVar6 + iVar3,4);
    iVar2 = iVar6 + iVar5;
  }
  *(undefined1 *)(iVar2 + 0xec) = 0x37;
  *(byte *)(iVar6 + iVar5 + 0xed) = DAT_807a21b4;
  FUN_8061ff7c(&DAT_807a21b5,iVar6 + iVar5 + 0xee,DAT_807a21b4);
  iVar5 = iVar5 + 2 + (uint)DAT_807a21b4;
  uVar4 = iVar5 + 0xed;
  *(undefined1 *)(iVar6 + iVar5 + 0xec) = 0xff;
  if (uVar4 < 300) {
    uVar4 = 300;
  }
  if (*param_1 == 6) {
    FUN_802319b0(param_1,iVar6,uVar4,param_1[0x1d]);
  }
  else {
    FUN_80231848(param_1,uVar7,uVar4,0);
  }
  FUN_805f84f8(iVar1);
  return;
}


/* 0x80231f78 */

void FUN_80231f78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar4;
  int iVar3;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [80];

  iVar1 = FUN_800ee6b8(0x23f2);
  uVar6 = iVar1 + 2U & 0xfffffffe;
  FUN_805e5050(uVar6,0,0x23ee);
  *(undefined1 *)(uVar6 + 0x2a) = 1;
  *(undefined1 *)(uVar6 + 0x2b) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)(uVar6 + 0x2c) = *(undefined1 *)(param_1 + 0x21);
  uVar2 = FUN_802323a0(param_1);
  *(undefined4 *)(uVar6 + 0x2e) = uVar2;
  *(undefined2 *)(uVar6 + 0x32) = 0;
  FUN_8061ff7c(param_1 + 0x22,uVar6 + 0x46,*(undefined1 *)(param_1 + 0x21));
  FUN_8061ff7c(&DAT_807a21a8,uVar6 + 0x116,4);
  *(undefined1 *)(uVar6 + 0x11a) = 0x35;
  *(undefined1 *)(uVar6 + 0x11b) = 1;
  *(undefined1 *)(uVar6 + 0x11c) = 4;
  *(undefined1 *)(uVar6 + 0x11d) = 0x32;
  *(undefined1 *)(uVar6 + 0x11e) = 4;
  FUN_8061ff7c(param_1 + 0x4c,uVar6 + 0x11f,4);
  *(undefined1 *)(uVar6 + 0x123) = 0x36;
  *(undefined1 *)(uVar6 + 0x124) = 4;
  FUN_8061ff7c(param_1 + 0x74,uVar6 + 0x125,4);
  FUN_803f6a88(*(undefined4 *)(param_1 + 0x4c),auStack_80);
  FUN_805f2cf0(auStack_68,s_IP_address___s__is_already_in_us_807a25a0,auStack_80);
  *(undefined1 *)(uVar6 + 0x129) = 0x38;
  uVar4 = FUN_805e5490(auStack_68);
  *(undefined1 *)(uVar6 + 0x12a) = uVar4;
  uVar2 = FUN_805e5490(auStack_68);
  FUN_8061ff7c(auStack_68,uVar6 + 299,uVar2);
  iVar3 = FUN_805e5490(auStack_68);
  uVar5 = iVar3 + 0x102;
  *(undefined1 *)(uVar6 + iVar3 + 299) = 0xff;
  if (uVar5 < 300) {
    uVar5 = 300;
  }
  FUN_80231848(param_1,uVar6,uVar5,0);
  FUN_805f84f8(iVar1);
  return;
}


/* 0x80232124 */

void FUN_80232124(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined1 *)FUN_800ee6b8(0x23ee);
  FUN_805e5050(puVar1,0,0x224);
  *puVar1 = 1;
  puVar1[1] = *(undefined1 *)(param_1 + 0x20);
  puVar1[2] = *(undefined1 *)(param_1 + 0x21);
  uVar2 = FUN_802323a0(param_1);
  *(undefined4 *)(puVar1 + 4) = uVar2;
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_1 + 0x4c);
  FUN_8061ff7c(param_1 + 0x22,puVar1 + 0x1c,*(undefined1 *)(param_1 + 0x21));
  FUN_8061ff7c(&DAT_807a21a8,puVar1 + 0xec,4);
  puVar1[0xf0] = 0x35;
  puVar1[0xf1] = 1;
  puVar1[0xf2] = 7;
  puVar1[0xf3] = 0x36;
  puVar1[0xf4] = 4;
  FUN_8061ff7c(param_1 + 0x74,puVar1 + 0xf5,4);
  puVar1[0xf9] = 0xff;
  FUN_802319b0(param_1,puVar1,300,*(undefined4 *)(param_1 + 0x74));
  FUN_805f84f8(puVar1);
  return;
}


/* 0x80232228 */

bool FUN_80232228(int param_1)

{
  short sVar1;
  short sVar2;

  sVar1 = *(short *)(param_1 + 10);
  sVar2 = FUN_80232260();
  return sVar1 == sVar2;
}


/* 0x80232260 */

undefined2 FUN_80232260(byte *param_1)

{
  undefined2 uVar1;

  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar1 = FUN_80606490(param_1,(*param_1 & 0xf) << 2);
  return uVar1;
}


/* 0x8023228c */

bool FUN_8023228c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  bool bVar3;

  if (*(short *)(param_2 + 6) == 0) {
    bVar3 = true;
  }
  else {
    sVar1 = *(short *)(param_2 + 6);
    sVar2 = FUN_802322d8();
    bVar3 = sVar1 == sVar2;
  }
  return bVar3;
}


/* 0x802322d8 */

undefined2 FUN_802322d8(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;

  FUN_805e5050(&local_20,0,0xc);
  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_18 = 0;
  local_17 = 0x11;
  local_16 = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_2 + 6) = 0;
  if ((*(ushort *)(param_2 + 4) & 1) == 0) {
    uVar2 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    uVar2 = *(ushort *)(param_2 + 4) + 1;
    *(undefined1 *)(param_2 + uVar2 + -1) = 0;
  }
  uVar1 = FUN_8021f57c(&local_20,6);
  uVar1 = FUN_8021ec98(param_2,uVar2 >> 1,uVar1);
  return uVar1;
}


/* 0x802323a0 */

int FUN_802323a0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [2];
  undefined2 local_16;
  undefined2 local_14 [2];

  FUN_8061ff7c(param_1 + 0x22,auStack_20,6);
  FUN_805e6fe0(auStack_18);
  local_14[0] = local_16;
  iVar1 = FUN_80606490(auStack_20,6);
  uVar2 = FUN_80606490(local_14,4);
  iVar3 = FUN_805e4410();
  return iVar1 * 0x10000 + (uVar2 & 0xffff) + iVar3;
}


/* 0x80232420 */

char * FUN_80232420(char *param_1,char *param_2,char param_3,char *param_4)

{
  char *pcVar1;

  while (((pcVar1 = (char *)0x0, param_1 < param_2 && (pcVar1 = param_1, *param_1 != param_3)) &&
         (pcVar1 = (char *)0x0, *param_1 != -1))) {
    if (*param_1 == '\0') {
      param_1 = param_1 + 1;
    }
    else {
      if ((*param_1 == '4') && (param_4 != (char *)0x0)) {
        *param_4 = param_1[2];
      }
      param_1 = param_1 + (byte)param_1[1] + 2;
    }
  }
  return pcVar1;
}


/* 0x802324a0 */

int FUN_802324a0(int param_1,int param_2,undefined1 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  byte local_20 [8];

  bVar2 = false;
  bVar1 = false;
  local_20[0] = 0;
  iVar3 = FUN_80232420(param_1 + 0xf0,param_1 + param_2,param_3,local_20);
  if (iVar3 == 0) {
    if (local_20[0] == 2) {
      bVar2 = true;
    }
    else if (local_20[0] < 3) {
      if (local_20[0] == 1) {
        bVar1 = true;
      }
    }
    else if (local_20[0] == 3) {
      bVar2 = true;
      bVar1 = true;
    }
    if (((!bVar1) || (iVar3 = FUN_80232420(param_1 + 0x6c,param_1 + 0xec,param_3,0), iVar3 == 0)) &&
       ((!bVar2 || (iVar3 = FUN_80232420(param_1 + 0x2c,param_1 + 0x6c,param_3,0), iVar3 == 0)))) {
      iVar3 = 0;
    }
  }
  return iVar3;
}


/* 0x80232594 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80232594(byte *param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  do {
    while( true ) {
      if (param_2 <= param_1) {
        return 0;
      }
      if (*param_1 == 0xff) {
        return 0;
      }
      if (*param_1 != 0) break;
      param_1 = param_1 + 1;
    }
    if (param_2 < param_1 + param_1[1] + 2) {
      piVar4 = (int *)&DAT_809c501c;
      goto LAB_802328b0;
    }
    bVar1 = *param_1;
    if (bVar1 == 0x34) {
      if (param_1[1] != 1) goto LAB_8023287c;
      if (param_4 != (byte *)0x0) {
        *param_4 = param_1[2];
      }
    }
    else if (bVar1 < 0x35) {
      if (bVar1 == 4) {
        bVar1 = param_1[1];
        iVar5 = param_3 + 0x20;
joined_r0x80232720:
        if (bVar1 < 4) goto LAB_8023287c;
LAB_802327dc:
        FUN_805e4eb0(iVar5,param_1 + 2,4);
      }
      else if (bVar1 < 5) {
        if (bVar1 == 1) {
          bVar1 = param_1[1];
          iVar5 = param_3 + 0x18;
joined_r0x802327d0:
          if (bVar1 != 4) goto LAB_8023287c;
          goto LAB_802327dc;
        }
        if (bVar1 == 3) {
          bVar1 = param_1[1];
          iVar5 = param_3 + 0x1c;
          goto joined_r0x80232720;
        }
      }
      else if (bVar1 == 0x17) {
        if (param_1[1] != 1) goto LAB_8023287c;
        *(byte *)(param_3 + 0x24) = param_1[2];
      }
      else if (bVar1 == 0x33) {
        if (param_1[1] != 4) goto LAB_8023287c;
        *(uint *)(param_3 + 0x28) =
             (uint)param_1[5] |
             (uint)param_1[2] * 0x1000000 + (uint)param_1[3] * 0x10000 + (uint)param_1[4] * 0x100;
      }
    }
    else if (bVar1 == 0x3a) {
      if (param_1[1] != 4) goto LAB_8023287c;
      *(uint *)(param_3 + 0x34) =
           (uint)param_1[5] |
           (uint)param_1[2] * 0x1000000 + (uint)param_1[3] * 0x10000 + (uint)param_1[4] * 0x100;
    }
    else if (bVar1 < 0x3b) {
      if (bVar1 == 0x35) {
        if (param_1[1] != 1) goto LAB_8023287c;
        *(byte *)(param_3 + 0x2d) = param_1[2];
      }
      else if (bVar1 == 0x36) {
        bVar1 = param_1[1];
        iVar5 = param_3 + 0x30;
        goto joined_r0x802327d0;
      }
    }
    else if (bVar1 == 0x43) {
LAB_8023286c:
      uVar2 = (uint)param_1[1];
      if (uVar2 == 0) {
LAB_8023287c:
        _DAT_809c5020 = _DAT_809c5020 + 1;
        return 0xffffffff;
      }
      uVar3 = FUN_805f7610(1,uVar2 + 1);
      *(undefined4 *)(param_3 + 0x14) = uVar3;
      if (*(int *)(param_3 + 0x14) == 0) {
        piVar4 = (int *)&DAT_809c5024;
LAB_802328b0:
        *piVar4 = *piVar4 + 1;
        return 0xffffffff;
      }
      FUN_805e5570(*(undefined4 *)(param_3 + 0x14),param_1 + 2,uVar2);
    }
    else if (bVar1 < 0x44) {
      if (bVar1 == 0x3b) {
        if (param_1[1] != 4) goto LAB_8023287c;
        *(uint *)(param_3 + 0x38) =
             (uint)param_1[5] |
             (uint)param_1[2] * 0x1000000 + (uint)param_1[3] * 0x10000 + (uint)param_1[4] * 0x100;
      }
    }
    else if (bVar1 == 0x90) goto LAB_8023286c;
    param_1 = param_1 + param_1[1] + 2;
  } while( true );
}


/* 0x80232920 */

/* WARNING: Removing unreachable block (ram,0x80232aec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80232920(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  byte local_20 [4];
  int local_1c;

  bVar2 = false;
  bVar1 = false;
  local_20[0] = 0;
  *(undefined1 *)((int)param_3 + 0x2d) = 0xff;
  iVar3 = FUN_80232594(param_1 + 0xf0,param_1 + param_2,param_3,local_20);
  if (iVar3 == 0) {
    if (local_20[0] == 2) {
      bVar2 = true;
    }
    else if (local_20[0] < 3) {
      if (local_20[0] == 1) {
        bVar1 = true;
      }
    }
    else if (local_20[0] == 3) {
      bVar2 = true;
      bVar1 = true;
    }
    if (((!bVar1) || (iVar3 = FUN_80232594(param_1 + 0x6c,param_1 + 0xec,param_3,0), iVar3 == 0)) &&
       ((!bVar2 || (iVar3 = FUN_80232594(param_1 + 0x2c,param_1 + 0x6c,param_3,0), iVar3 == 0)))) {
      param_3[1] = *(int *)(param_1 + 0xc);
      param_3[2] = *(int *)(param_1 + 0x10);
      param_3[3] = *(int *)(param_1 + 0x14);
      param_3[4] = *(int *)(param_1 + 0x18);
      if ((!bVar1) && (param_3[5] == 0)) {
        iVar3 = FUN_805e5490(param_1 + 0x6c);
        iVar3 = FUN_805f7610(1,iVar3 + 1);
        param_3[5] = iVar3;
        if (param_3[5] == 0) {
          _DAT_809c5024 = _DAT_809c5024 + 1;
          return -1;
        }
        FUN_805e52d0(param_3[5],param_1 + 0x6c);
      }
      if (*(char *)((int)param_3 + 0x2d) == -1) {
        *(undefined1 *)((int)param_3 + 0x2d) = 0;
        param_3[10] = -1;
      }
      iVar3 = 0;
      if (((*(char *)((int)param_3 + 0x2d) != '\x06') && (iVar3 = 0, param_3[10] != -1)) &&
         (iVar3 = -1, param_3[10] != 0)) {
        iVar3 = FUN_80003e5c();
        if (iVar3 == 0) {
          trap(0x1c00);
        }
        uVar4 = 0x7fffffff / iVar3 - 1;
        if (uVar4 < (uint)param_3[10]) {
          param_3[10] = uVar4;
        }
        if ((param_3[0xe] == 0) || ((uint)param_3[10] <= (uint)param_3[0xe])) {
          iVar3 = param_3[10];
          uVar5 = FUN_806443dc(iVar3);
          if (iVar3 < 0) {
            uVar5 = FUN_80643710((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,DAT_806a2900,
                                 DAT_806a2904);
          }
          uVar5 = FUN_80643c64((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,DAT_806a2908,DAT_806a290c)
          ;
          iVar3 = FUN_80643060((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
          param_3[0xe] = iVar3;
        }
        if ((param_3[0xd] == 0) || ((uint)param_3[0xe] <= (uint)param_3[0xd])) {
          param_3[0xd] = (uint)param_3[10] >> 1;
        }
        FUN_805e6fe0(&local_1c);
        iVar3 = -((local_1c - *param_3) + 5U < (uint)param_3[0xd] ^ 1);
      }
    }
  }
  return iVar3;
}


/* 0x80232bf4 */

void FUN_80232bf4(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_805e5050(param_1,0,0x40);
    *(undefined1 *)(param_1 + 0x2d) = 0xff;
  }
  return;
}


/* 0x80232c4c */

void FUN_80232c4c(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_2 + 0x18) == 0)) {
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_2 + 0x1c) == 0)) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_2 + 0x20) == 0)) {
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_805e4eb0(param_1,param_2,0x40);
  }
  return;
}


/* 0x80232d18 */

void FUN_80232d18(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* 0x80232d24 */

undefined4 FUN_80232d24(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) ||
     ((((((uVar1 = 0, *(char *)(param_1 + 0x2d) != -1 && (uVar1 = 1, param_2 != -0x44)) &&
         (uVar1 = 1, *(char *)(param_2 + 0x71) != -1)) &&
        ((uVar1 = 0, *(char *)(param_1 + 0x2d) != '\0' &&
         (uVar1 = 1, *(char *)(param_2 + 0x71) != '\0')))) &&
       ((*(int *)(param_2 + 0x40) == 0 ||
        (uVar1 = 1, *(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x40))))) &&
      (((*(int *)(param_2 + 0x40) == 0 ||
        (uVar1 = 0, *(int *)(param_2 + 0x74) != *(int *)(param_2 + 0x40))) &&
       (uVar1 = 1, *(uint *)(param_1 + 0x28) <= *(uint *)(param_2 + 0x6c))))))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80232dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80232dc0(int param_1,int param_2)

{
  uint uVar1;
  short sVar3;
  undefined4 uVar2;
  uint uVar4;
  uint uVar5;

  uVar1 = *(uint *)(param_2 + 8);
  uVar4 = *(uint *)(param_2 + 0x18);
  uVar5 = *(uint *)(param_2 + 0x1c);
  if (((uVar1 == 0) || (*(int *)(param_1 + 4) == 3)) || (*(int *)(param_1 + 4) == 1)) {
    if ((*(int *)(param_1 + 4) == 3) && (uVar1 != 0)) {
      FUN_800d0184(0x53,*(undefined4 *)(_DAT_80968c5c + 4),*(undefined2 *)(param_1 + 0x28));
    }
    FUN_8021e588(*(undefined2 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x2a),
                 *(undefined4 *)(param_1 + 4),
                 uVar1 & 0xff |
                 uVar1 & 0xff000000 | (uVar1 >> 0x10 & 0xff) << 0x10 | (uVar1 >> 8 & 0xff) << 8,
                 uVar4 & 0xff |
                 uVar4 & 0xff000000 | (uVar4 >> 0x10 & 0xff) << 0x10 | (uVar4 >> 8 & 0xff) << 8,
                 uVar5 & 0xff |
                 uVar5 & 0xff000000 | (uVar5 >> 0x10 & 0xff) << 0x10 | (uVar5 >> 8 & 0xff) << 8,0,2)
    ;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (((uVar1 != 0) && (*(int *)(param_1 + 4) == 3)) &&
     (sVar3 = FUN_800acb00(), *(short *)(param_1 + 0x28) == sVar3)) {
    if (*(char *)(param_2 + 0x24) != '\0') {
      DAT_808396e8 = (uint)*(byte *)(param_2 + 0x24);
    }
    if ((*(int *)(param_2 + 0x14) != 0) && (**(char **)(param_2 + 0x14) != '\0')) {
      uVar2 = FUN_805e5490(*(undefined4 *)(param_2 + 0x14));
      FUN_801bda10(*(undefined2 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x30),
                   *(undefined4 *)(param_2 + 0x14),uVar2);
    }
  }
  return;
}


/* 0x80232f90 */

void FUN_80232f90(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  FUN_80232bf4(param_1 + 0x11);
  iVar1 = FUN_80003e5c();
  if (DAT_80917500 < 1) {
    FUN_806147d8();
  }
  uVar2 = FUN_806215d0();
  param_1[7] = 1;
  uVar3 = FUN_805e4410();
  if (iVar1 * 10 == 0) {
    trap(0x1c00);
  }
  FUN_80616714(param_1[6],iVar1 + uVar3 % (uint)(iVar1 * 10),FUN_802308e8,param_1);
  FUN_806215c4(uVar2);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  *param_1 = 1;
  return;
}


/* 0x80233070 */

void FUN_80233070(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  *param_1 = 9;
  FUN_805e6fe0(param_1 + 4);
  uVar2 = FUN_802323a0(param_1);
  param_1[2] = uVar2;
  if (param_1[0xb] == 0) {
    FUN_80231190(param_1);
  }
  FUN_80231c68(param_1);
  iVar3 = FUN_80003e5c();
  iVar1 = DAT_80917500;
  param_1[0xe] = iVar3 << 2;
  param_1[0xf] = 0;
  if (iVar1 < 1) {
    FUN_806147d8();
  }
  uVar2 = FUN_806215d0();
  param_1[7] = 3;
  uVar4 = FUN_805e4410();
  if (iVar3 << 1 == 0) {
    trap(0x1c00);
  }
  FUN_80616714(param_1[6],(param_1[0xe] - iVar3) + uVar4 % (uint)(iVar3 << 1),FUN_802308e8,param_1);
  FUN_806215c4(uVar2);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  return;
}


/* 0x80233188 */

void FUN_80233188(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = FUN_80003e5c();
  if (*param_1 == 1) {
    param_1[0xe] = iVar1 << 2;
    iVar2 = FUN_800ac454(*(undefined2 *)(param_1 + 10));
    if (iVar2 == 0) goto LAB_80233288;
    param_1[0xf] = 0;
    if (param_1[4] == -1) {
      FUN_805e6fe0(param_1 + 4);
    }
    *param_1 = 2;
    if (param_1[0xb] == 0) {
      FUN_80231190(param_1);
    }
    FUN_805e6fe0(param_1 + 5);
    iVar2 = FUN_802323a0(param_1);
    param_1[2] = iVar2;
  }
  else {
    param_1[0xe] = param_1[0xe] << 1;
    if ((uint)(iVar1 * 600) < (uint)param_1[0xe]) {
      param_1[0xe] = iVar1 * 600;
    }
    param_1[0xf] = param_1[0xf] + 1;
    FUN_805e6fe0(param_1 + 5);
    iVar2 = FUN_802323a0(param_1);
    param_1[2] = iVar2;
  }
  FUN_80231af0(param_1);
LAB_80233288:
  if (DAT_80917500 < 1) {
    FUN_806147d8();
  }
  uVar3 = FUN_806215d0();
  param_1[7] = 1;
  uVar4 = FUN_805e4410();
  if (iVar1 << 1 == 0) {
    trap(0x1c00);
  }
  FUN_80616714(param_1[6],(param_1[0xe] - iVar1) + uVar4 % (uint)(iVar1 << 1),FUN_802308e8,param_1);
  FUN_806215c4(uVar3);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  return;
}


/* 0x80233338 */

void FUN_80233338(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar2 = FUN_80003e5c();
  if (*(char *)((int)param_1 + 0x71) == '\0') {
    param_1[0xd] = param_1[0x13];
    FUN_802311dc(param_1);
    FUN_802316c0(param_1,1);
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar3 = FUN_806215d0();
    param_1[7] = 7;
    uVar5 = param_1[6];
    uVar2 = uVar2 >> 1;
  }
  else {
    *param_1 = 4;
    FUN_80231c68(param_1);
    iVar1 = DAT_80917500;
    param_1[0xe] = uVar2 << 2;
    param_1[0xf] = 0;
    if (iVar1 < 1) {
      FUN_806147d8();
    }
    uVar3 = FUN_806215d0();
    param_1[7] = 3;
    uVar4 = FUN_805e4410();
    if (uVar2 << 1 == 0) {
      trap(0x1c00);
    }
    uVar5 = param_1[6];
    uVar2 = (param_1[0xe] - uVar2) + uVar4 % (uVar2 << 1);
  }
  FUN_80616714(uVar5,uVar2,FUN_802308e8,param_1);
  FUN_806215c4(uVar3);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  return;
}


/* 0x80233498 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233498(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_80003e5c();
  if (param_1[0xf] < 4) {
    if ((uint)param_1[0xe] < (uint)(iVar1 << 6)) {
      param_1[0xe] = param_1[0xe] << 1;
    }
    param_1[0xf] = param_1[0xf] + 1;
    FUN_80231c68(param_1);
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar2 = FUN_806215d0();
    param_1[7] = 3;
    uVar3 = FUN_805e4410();
    if (iVar1 << 1 == 0) {
      trap(0x1c00);
    }
    FUN_80616714(param_1[6],(param_1[0xe] - iVar1) + uVar3 % (uint)(iVar1 << 1),FUN_802308e8,param_1
                );
    FUN_806215c4(uVar2);
    if (DAT_80917500 < 1) {
      FUN_80614880();
    }
  }
  else if (*param_1 == 9) {
    _DAT_809c4fe0 = _DAT_809c4fe0 + 1;
    FUN_802340b8();
  }
  else {
    _DAT_809c4fe4 = _DAT_809c4fe4 + 1;
    FUN_80232f90(param_1);
  }
  return;
}


/* 0x80233600 */

void FUN_80233600(undefined4 param_1)

{
  FUN_80231268();
  FUN_802340b8(param_1);
  return;
}


/* 0x80233630 */

void FUN_80233630(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_28 [2];

  FUN_805e6fe0(local_28);
  iVar1 = FUN_80003e5c();
  if (*param_1 == 5) {
    FUN_80231190(param_1);
    param_1[4] = local_28[0];
    *param_1 = 6;
  }
  param_1[5] = local_28[0];
  iVar2 = FUN_802323a0(param_1);
  param_1[2] = iVar2;
  FUN_80231c68(param_1);
  iVar5 = param_1[0x11];
  iVar2 = param_1[0x1f];
  uVar6 = (uint)((iVar5 + iVar2) - local_28[0]) >> 1;
  if (DAT_80917500 < 1) {
    FUN_806147d8();
  }
  uVar3 = FUN_806215d0();
  if (uVar6 < 0x3d) {
    param_1[7] = 5;
    uVar6 = (iVar5 + iVar2) - local_28[0];
  }
  else {
    param_1[7] = 4;
  }
  if ((int)uVar6 < 1) {
    uVar6 = 1;
  }
  uVar4 = FUN_805e4410();
  if (iVar1 << 1 == 0) {
    trap(0x1c00);
  }
  FUN_80616714(param_1[6],(uVar6 * iVar1 - iVar1) + uVar4 % (uint)(iVar1 << 1),FUN_802308e8,param_1)
  ;
  FUN_806215c4(uVar3);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  return;
}


/* 0x802337b0 */

void FUN_802337b0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_28 [2];

  FUN_805e6fe0(local_28);
  iVar1 = FUN_80003e5c();
  if (*param_1 == 6) {
    *param_1 = 7;
  }
  param_1[5] = local_28[0];
  iVar2 = FUN_802323a0(param_1);
  param_1[2] = iVar2;
  FUN_80231c68(param_1);
  iVar5 = param_1[0x11];
  iVar2 = param_1[0x1b];
  uVar6 = (uint)((iVar5 + iVar2) - local_28[0]) >> 1;
  if (DAT_80917500 < 1) {
    FUN_806147d8();
  }
  uVar3 = FUN_806215d0();
  if (uVar6 < 0x3d) {
    param_1[7] = 6;
    iVar2 = ((iVar5 + iVar2) - local_28[0]) * iVar1;
  }
  else {
    param_1[7] = 5;
    uVar4 = FUN_805e4410();
    if (iVar1 << 1 == 0) {
      trap(0x1c00);
    }
    iVar2 = (uVar6 * iVar1 - iVar1) + uVar4 % (uint)(iVar1 << 1);
  }
  if (iVar2 < 0) {
    iVar2 = iVar1;
  }
  FUN_80616714(param_1[6],iVar2,FUN_802308e8,param_1);
  FUN_806215c4(uVar3);
  if (DAT_80917500 < 1) {
    FUN_80614880();
  }
  return;
}


/* 0x80233930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233930(int param_1)

{
  _DAT_809c4fe8 = _DAT_809c4fe8 + 1;
  FUN_80232bf4(param_1 + 0x44);
  FUN_80232dc0(param_1,param_1 + 0x44);
  FUN_80232f90(param_1);
  return;
}


/* 0x80233990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233990(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_50 [16];

  if ((*param_1 == 2) || (*param_1 == 3)) {
    FUN_805e5050(local_50,0,0x40);
    FUN_80232d18(local_50);
    local_50[0] = param_1[5];
    iVar1 = FUN_80232920(param_2,param_3,local_50,*(undefined2 *)(param_1 + 10));
    if (iVar1 == 0) {
      iVar1 = FUN_80232d24(local_50,param_1);
      if (iVar1 != 0) {
        FUN_80232bf4(param_1 + 0x11);
        FUN_80232c4c(param_1 + 0x11,local_50);
        param_1[0x11] = param_1[5];
        if (*param_1 != 2) {
          return;
        }
        if (DAT_80917500 < 1) {
          FUN_806147d8();
        }
        uVar2 = FUN_806215d0();
        FUN_806168dc(param_1[6]);
        param_1[7] = 2;
        iVar1 = FUN_80003e5c();
        FUN_80616714(param_1[6],DAT_807a21ac * iVar1,FUN_802308e8,param_1);
        FUN_806215c4(uVar2);
        if (DAT_80917500 < 1) {
          FUN_80614880();
        }
        *param_1 = 3;
        return;
      }
    }
    FUN_80232bf4(local_50);
  }
  else {
    _DAT_809c4ff8 = _DAT_809c4ff8 + 1;
  }
  return;
}


/* 0x80233b14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233b14(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_50 [2];
  int local_48;

  if ((((*param_1 == 9) || (*param_1 == 4)) || (*param_1 == 6)) || (*param_1 == 7)) {
    FUN_805e5050(local_50,0,0x40);
    FUN_80232d18(local_50);
    local_50[0] = param_1[5];
    iVar1 = FUN_80232920(param_2,param_3,local_50,*(undefined2 *)(param_1 + 10));
    if (iVar1 == 0) {
      if (DAT_80917500 < 1) {
        FUN_806147d8();
      }
      uVar2 = FUN_806215d0();
      FUN_806168dc(param_1[6]);
      param_1[7] = -1;
      FUN_806215c4(uVar2);
      if (DAT_80917500 < 1) {
        FUN_80614880();
      }
      if (((*param_1 == 9) || (*param_1 == 4)) || (local_48 != param_1[0x13])) {
        if ((*param_1 != 9) && ((FUN_80232bf4(param_1 + 0x11), *param_1 == 6 || (*param_1 == 7)))) {
          _DAT_809c4ff4 = _DAT_809c4ff4 + 1;
          FUN_80232dc0(param_1,param_1 + 0x11);
        }
        FUN_80232c4c(param_1 + 0x11,local_50);
        param_1[0x11] = param_1[5];
        param_1[0xd] = param_1[0x13];
        FUN_802311dc(param_1);
        FUN_802316c0(param_1,1);
        if (DAT_80917500 < 1) {
          FUN_806147d8();
        }
        uVar2 = FUN_806215d0();
        param_1[7] = 7;
        iVar1 = FUN_80003e5c();
        FUN_80616714(param_1[6],iVar1 / 2,FUN_802308e8,param_1);
        FUN_806215c4(uVar2);
        if (DAT_80917500 < 1) {
          FUN_80614880();
        }
      }
      else {
        FUN_80232c4c(param_1 + 0x11,local_50);
        param_1[0x11] = param_1[5];
        FUN_802340b8();
      }
    }
    else {
      FUN_80232bf4(local_50);
    }
  }
  else {
    _DAT_809c4ffc = _DAT_809c4ffc + 1;
  }
  return;
}


/* 0x80233d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233d9c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [48];
  int local_20;

  if ((((*param_1 == 9) || (*param_1 == 4)) || (*param_1 == 6)) || (*param_1 == 7)) {
    FUN_805e5050(auStack_50,0,0x40);
    FUN_80232d18(auStack_50);
    iVar1 = FUN_80232920(param_2,param_3,auStack_50,*(undefined2 *)(param_1 + 10));
    if (iVar1 == 0) {
      if (DAT_80917500 < 1) {
        FUN_806147d8();
      }
      uVar2 = FUN_806215d0();
      FUN_806168dc(param_1[6]);
      param_1[7] = -1;
      FUN_806215c4(uVar2);
      if (DAT_80917500 < 1) {
        FUN_80614880();
      }
      _DAT_809c4fec = _DAT_809c4fec + 1;
      if (*param_1 == 6) {
        FUN_800d0184(0x55,*(undefined4 *)(_DAT_80968c64 + 4),*(undefined2 *)(param_1 + 10));
      }
      if ((*param_1 == 6) || (*param_1 == 7)) {
        FUN_80232bf4(param_1 + 0x11);
        FUN_80232dc0(param_1,param_1 + 0x11);
      }
      param_1[0x10] = local_20;
      FUN_80232f90();
    }
    FUN_80232bf4(auStack_50);
  }
  else {
    _DAT_809c5000 = _DAT_809c5000 + 1;
  }
  return;
}


/* 0x80233f44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80233f44(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1[0xc] != 0) {
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar1 = FUN_806215d0();
    FUN_806168dc(param_1[6]);
    param_1[7] = 0xffffffff;
    FUN_806215c4(uVar1);
    if (DAT_80917500 < 1) {
      FUN_80614880();
    }
    FUN_80231268(param_1);
    _DAT_809c4ff0 = _DAT_809c4ff0 + 1;
    if (*(char *)((int)param_1 + 0x71) != '\0') {
      FUN_80231f78(param_1);
    }
    FUN_80232bf4(param_1 + 0x11);
    uVar2 = FUN_80003e5c();
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar1 = FUN_806215d0();
    param_1[7] = 1;
    uVar3 = FUN_805e4410();
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    FUN_80616714(param_1[6],uVar2 * 10 + uVar3 % uVar2,FUN_802308e8,param_1);
    FUN_806215c4(uVar1);
    if (DAT_80917500 < 1) {
      FUN_80614880();
    }
    *param_1 = 1;
  }
  return;
}


/* 0x802340b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802340b8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_20 [2];

  FUN_80231228();
  FUN_802316c0(param_1,2);
  FUN_80232dc0(param_1,param_1 + 0x11);
  *param_1 = 5;
  if ((*(char *)((int)param_1 + 0x71) != '\0') && (param_1[0x1b] != -1)) {
    FUN_805e6fe0(local_20);
    iVar1 = FUN_80003e5c();
    iVar4 = (param_1[0x11] - local_20[0]) + param_1[0x1e];
    if (iVar4 < 1) {
      iVar4 = 1;
      _DAT_809c5034 = _DAT_809c5034 + 1;
    }
    if (DAT_80917500 < 1) {
      FUN_806147d8();
    }
    uVar2 = FUN_806215d0();
    param_1[7] = 4;
    uVar3 = FUN_805e4410();
    if (iVar1 << 1 == 0) {
      trap(0x1c00);
    }
    FUN_80616714(param_1[6],(iVar4 * iVar1 - iVar1) + uVar3 % (uint)(iVar1 << 1),FUN_802308e8,
                 param_1);
    FUN_806215c4(uVar2);
    if (DAT_80917500 < 1) {
      FUN_80614880();
    }
  }
  return;
}


/* 0x80234220 */

byte FUN_80234220(byte param_1)

{
  char unaff_10000007;
  byte bVar1;

  bVar1 = param_1 + 0x41;
  if (((0x19 < param_1) && (bVar1 = param_1 + 0x47, 0x33 < param_1)) &&
     (bVar1 = param_1 - 4, 0x3d < param_1)) {
    if (param_1 == 0x3e) {
      bVar1 = 0x2b;
    }
    else {
      bVar1 = -(unaff_10000007 == '?') & 0x2f;
    }
  }
  return bVar1;
}


/* 0x80234288 */

byte FUN_80234288(char param_1)

{
  byte bVar1;

  if ((byte)(param_1 - 0x30U) < 10) {
    bVar1 = param_1 + 4;
  }
  else {
    bVar1 = param_1 + 0xbf;
    if ((0x19 < bVar1) && (bVar1 = param_1 + 0xb9, 0x19 < (byte)(param_1 + 0x9fU))) {
      if (param_1 == '+') {
        bVar1 = 0x3e;
      }
      else {
        bVar1 = -(param_1 == '/') & 0x3f;
      }
    }
  }
  return bVar1;
}


/* 0x80234304 */

void FUN_80234304(byte *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0;
  iVar7 = 0;
  iVar5 = 0;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    iVar3 = iVar7 % 3;
    iVar7 = iVar7 + 1;
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar8 = uVar8 | (uint)bVar1 << ((2 - iVar3) * 8 & 0x1fU);
    if (iVar7 % 3 == 0) {
      iVar3 = 0;
      puVar4 = (undefined1 *)(iVar5 + param_2);
      do {
        uVar2 = FUN_80234220(uVar8 >> ((3 - iVar3) * 6 & 0x1fU) & 0x3f);
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar3 < 4);
      uVar8 = 0;
    }
    else if (*param_1 == 0) {
      iVar6 = 3 - iVar7 % 3;
      iVar3 = 0;
      if (0 < 4 - iVar6) {
        puVar4 = (undefined1 *)(iVar5 + param_2);
        do {
          uVar2 = FUN_80234220(uVar8 >> ((3 - iVar3) * 6 & 0x1fU) & 0x3f);
          *puVar4 = uVar2;
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar3 < 4 - iVar6);
      }
      iVar3 = 0;
      if (0 < iVar6) {
        puVar4 = (undefined1 *)(iVar5 + param_2);
        do {
          *puVar4 = 0x3d;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar3 < iVar6);
      }
    }
    bVar1 = *param_1;
  }
  *(undefined1 *)(param_2 + iVar5) = 0;
  return;
}


/* 0x802344ec */

void FUN_802344ec(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  uVar9 = 0;
  uVar7 = 0;
  iVar8 = 0;
  iVar10 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    uVar2 = FUN_80234288(*param_1);
    uVar3 = uVar7;
    if ((int)uVar7 < 0) {
      uVar3 = uVar7 + 3;
    }
    uVar9 = uVar9 | (uVar2 & 0xff) << ((3 - (uVar7 + ((int)uVar3 >> 2) * -4)) * 6 & 0x1f);
    uVar7 = uVar7 + 1;
    iVar10 = iVar10 + (uint)(*param_1 == '=');
    param_1 = param_1 + 1;
    if ((uVar7 & 3) == 0) {
      iVar6 = 3;
      if (iVar10 != 0) {
        iVar6 = 3 - iVar10;
      }
      iVar4 = 0;
      if (0 < iVar6) {
        puVar5 = (undefined1 *)(iVar8 + param_2);
        do {
          *puVar5 = (char)(uVar9 >> ((2 - iVar4) * 8 & 0x1fU));
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar4 < iVar6);
      }
      uVar9 = 0;
    }
    cVar1 = *param_1;
  }
  *(undefined1 *)(param_2 + iVar8) = 0;
  return;
}


/* 0x80234620 */

void FUN_80234620(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    puVar1 = &DAT_8098fc40;
    uVar2 = 10;
  }
  else {
    puVar1 = (undefined1 *)0x80990430;
    uVar2 = 0x14;
  }
  FUN_8014b218(puVar1,param_1,param_3,uVar2);
  return;
}


/* 0x8023466c */

void FUN_8023466c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_3 != 0 && 0 < param_4) &&
     (iVar1 = FUN_802349c0(0xa0,&DAT_80669fd0,0xb,param_1), iVar1 != 0)) {
    FUN_804087d0(param_3,iVar1,param_4);
  }
  return;
}


/* 0x802346dc */

undefined4
FUN_802346dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  local_28[0] = 0;
  iVar1 = FUN_800c41a8(param_1,0,0,0,0,0,0,0,0);
  local_30 = param_5;
  local_38 = param_3;
  local_34 = param_2;
  local_2c = param_4;
  iVar2 = FUN_800cae94(&local_38,&local_30);
  if (iVar2 == 0) {
LAB_80234910:
    FUN_800c4f30(iVar1);
    return 0;
  }
  uVar3 = FUN_800c40e8(iVar2,0);
  FUN_800c4d50(iVar2);
  FUN_800c42c8(iVar1,uVar3);
  iVar1 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar1,local_28);
  if (iVar1 == 0) {
    return 0;
  }
  if (((*(int *)(iVar1 + 0x10) != 0) ||
      (iVar2 = FUN_800cb060(&local_38,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4)), iVar2 != 0)) ||
     (iVar2 = *(int *)(iVar1 + 0x20), (*(ushort *)(iVar2 + 0xc) & 0xfff0) == 0x80))
  goto LAB_80234910;
  if ((*(short *)(iVar2 + 0xc) == 0x42) || (*(short *)(iVar2 + 0xc) == 0x41)) {
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
  }
  else if (*(short *)(iVar2 + 0xc) == 2) {
    uVar3 = *(undefined4 *)(iVar2 + 0x10);
  }
  else {
    if (*(short *)(iVar2 + 0xc) != 6) goto LAB_80234910;
    if (((**(int **)(iVar2 + 0x10) == 2) &&
        (piVar5 = (int *)(*(int **)(iVar2 + 0x10))[1], *piVar5 == 0)) && (piVar5[1] == 0)) {
      *param_6 = 0;
      goto LAB_80234900;
    }
    iVar4 = FUN_800cb060(&DAT_80749184,*(undefined4 *)(iVar2 + 0x10));
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar2 + 0x10);
      iVar2 = DAT_80749184;
    }
    else {
      iVar4 = FUN_800cb060(&DAT_8074918c,*(undefined4 *)(iVar2 + 0x10));
      if (iVar4 != 0) goto LAB_80234910;
      iVar4 = *(int *)(iVar2 + 0x10);
      iVar2 = DAT_8074918c;
    }
    uVar3 = *(undefined4 *)(iVar2 * 4 + *(int *)(iVar4 + 4));
  }
  *param_6 = uVar3;
LAB_80234900:
  FUN_800c4f30(iVar1);
  return 1;
}


/* 0x80234944 */

void FUN_80234944(void)

{
  FUN_802346dc();
  return;
}


/* 0x80234978 */

void FUN_80234978(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 1;
  local_10 = param_1;
  FUN_802346dc(0xa0,&DAT_80669878,0xb,&local_10,2,param_2);
  return;
}


/* 0x802349c0 */

undefined4 FUN_802349c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_resc;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18 [2];

  local_18[0] = 0;
  local_resc = param_4;
  iVar1 = FUN_800c41a8(param_1,0,0,0,0,0,0,0,0);
  local_20 = 1;
  local_1c = &local_resc;
  local_28 = param_3;
  local_24 = param_2;
  iVar2 = FUN_800cae94(&local_28,&local_20);
  if (iVar2 != 0) {
    uVar3 = FUN_800c40e8(iVar2,0);
    FUN_800c4d50(iVar2);
    FUN_800c42c8(iVar1,uVar3);
    iVar1 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar1,local_18);
    if (iVar1 == 0) {
      return 0;
    }
    if (((*(int *)(iVar1 + 0x10) == 0) &&
        (iVar2 = FUN_800cb060(&local_28,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4)), iVar2 == 0))
       && ((*(ushort *)(*(int *)(iVar1 + 0x20) + 0xc) & 0xfff0) != 0x80)) {
      FUN_800c8918(*(int *)(iVar1 + 0x20),0x8093a0d0,0);
      FUN_800c4f30(iVar1);
      return 0x8093a0d0;
    }
  }
  FUN_800c4f30(iVar1);
  return 0;
}


/* 0x80234b04 */

undefined4
FUN_80234b04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_resc;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20 [2];

  local_20[0] = 0;
  local_resc = param_4;
  iVar1 = FUN_800c41a8(param_1,0,0,0,0,0,0,0,0);
  local_28 = 1;
  local_24 = &local_resc;
  local_30 = param_3;
  local_2c = param_2;
  iVar2 = FUN_800cae94(&local_30,&local_28);
  if (iVar2 != 0) {
    uVar3 = FUN_800c40e8(iVar2,0);
    FUN_800c4d50(iVar2);
    FUN_800c42c8(iVar1,uVar3);
    iVar1 = FUN_800be0cc(&PTR_PTR_80748f1c,iVar1,local_20);
    if (iVar1 == 0) {
      return 0;
    }
    if ((((*(int *)(iVar1 + 0x10) == 0) &&
         (iVar2 = FUN_800cb060(&local_30,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4)), iVar2 == 0))
        && (iVar2 = *(int *)(iVar1 + 0x20), (*(ushort *)(iVar2 + 0xc) & 0xfff0) != 0x80)) &&
       (*(short *)(iVar2 + 0xc) == 4)) {
      FUN_803bab10(*(undefined4 *)(iVar2 + 0x10),param_5);
      FUN_800c4f30(iVar1);
      return param_5;
    }
  }
  FUN_800c4f30(iVar1);
  return 0;
}


/* 0x80234c64 */

void FUN_80234c64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 local_c8 [24];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  char local_80 [72];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  iVar1 = FUN_802cb02c();
  if (iVar1 == 1) {
    pcVar4 = s_Pilsner_24_807a25d0;
  }
  else if (iVar1 == 0) {
    pcVar4 = s_Stout_48_807a25dc;
  }
  else if (iVar1 == 4) {
    pcVar4 = s_HeinekenKeg_48_807a25fc;
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    pcVar4 = s_HeinekenCase_24_807a25e8;
  }
  uVar5 = 1;
  FUN_805f2cb4(param_2,pcVar4);
  do {
    while( true ) {
      uVar2 = FUN_802ce5b4();
      if ((int)(uVar2 & 0xffff) < (int)uVar5) {
        return;
      }
      local_c8[0] = 0;
      iVar1 = FUN_800de008(uVar5 & 0xffff);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_80234944(0xa0,&DAT_8066f374,0x11,uVar5,&local_38), iVar1 != 0)) break;
      FUN_805f2cf0(local_c8,&DAT_807a2634);
      FUN_805f2cf0(auStack_98,&DAT_807a2638);
      uVar5 = uVar5 + 1;
    }
    switch(local_38) {
    case 0x3e:
      FUN_80234944(0xa1,&DAT_80669878,0xb,uVar5,&local_34);
      FUN_8014b218(&DAT_80738bf0,local_34,local_c8,0x14);
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar5,&local_30);
      puVar3 = &DAT_8068ab28;
      break;
    default:
      FUN_805f2cf0(local_c8,&DAT_807a260c);
      FUN_805f2cf0(auStack_98,&DAT_807a2610);
      goto LAB_80234f3c;
    case 0x45:
    case 0x46:
    case 0x80:
      FUN_80234944(0xa1,&DAT_80669878,0xb,uVar5,&local_34);
      FUN_8014b218(&DAT_80738bf0,local_34,local_c8,0x14);
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar5,&local_30);
      puVar3 = &DAT_8068ab70;
      break;
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7f:
    case 0x81:
      FUN_80234944(0xa1,&DAT_80669878,0xb,uVar5,&local_34);
      FUN_8014b218(&LAB_80738cb0,local_34,local_c8,0x14);
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar5,&local_30);
      puVar3 = &DAT_8068aa98;
      break;
    case 0x7a:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x82:
      FUN_80234944(0xa1,&DAT_80669878,0xb,uVar5,&local_34);
      FUN_8014b218(&DAT_80738d54,local_34,local_c8,0x14);
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar5,&local_30);
      puVar3 = &DAT_8068aa88;
    }
    FUN_8014b218(puVar3,local_30,auStack_98,0x14);
LAB_80234f3c:
    FUN_80234944(0xa0,&DAT_80665a44,10,uVar5,&local_2c);
    FUN_80234944(0xa0,&LAB_80665a6c,10,uVar5,local_28);
    FUN_80234620(uVar5,0,auStack_b0);
    FUN_805e5050(local_80,0,0x41);
    FUN_8023466c(uVar5,0,local_80,0x41);
    FUN_805f2cb4(param_2,s__d__s__s_807a2614,uVar5,local_c8,auStack_b0);
    if (local_80[0] != '\0') {
      FUN_805f2cb4(param_2,&DAT_807a2620,local_80);
    }
    FUN_805f2cb4(param_2,s___d__d__s_807a2628,local_28[0],local_2c,auStack_98);
    uVar5 = uVar5 + 1;
  } while( true );
}


/* 0x8023505c */

void FUN_8023505c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [24];
  char local_78 [72];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;

  for (uVar3 = 1; uVar1 = FUN_802ce5b4(), (int)uVar3 <= (int)(uVar1 & 0xffff); uVar3 = uVar3 + 1) {
    iVar2 = FUN_800de008(uVar3 & 0xffff);
    if ((iVar2 != 0) && (iVar2 = FUN_80234944(0xa0,&DAT_80665a44,10,uVar3,auStack_30), iVar2 != 0))
    {
      FUN_80234944(0xa0,&DAT_80669d10,0xb,uVar3,&local_2c);
      FUN_80234944(0xa0,&DAT_80669d68,0xb,uVar3,&local_28);
      FUN_80234944(0xa0,&DAT_80669d3c,0xb,uVar3,&local_24);
      FUN_80234944(0xa0,&DAT_80669d94,0xb,uVar3,&local_20);
      FUN_80234944(0xa0,&DAT_80665ae4,10,uVar3,&local_1c);
      FUN_80234944(0xa0,&DAT_80665bd4,10,uVar3,&local_18);
      FUN_80234944(0xa0,&DAT_80665b5c,10,uVar3,&local_14);
      FUN_80234620(uVar3,1,auStack_90);
      FUN_805e5050(local_78,0,0x46);
      FUN_8023466c(uVar3,0,local_78,0x46);
      if (local_78[0] == '\0') {
        FUN_805e52d0(local_78,&DAT_807a263c);
      }
      FUN_805f2cb4(param_2,s__d__s__s__u__u__u__u__u__u__u_807a2640,uVar3,auStack_90,local_78,
                   local_2c,local_28,local_24,local_20,local_2c + local_24 + local_1c,
                   local_28 + local_20 + local_18,local_14);
    }
  }
  return;
}


/* 0x8023527c */

void FUN_8023527c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_58;
  undefined *local_54;
  undefined4 local_50 [6];
  undefined1 auStack_38 [24];

  iVar5 = 0;
  puVar3 = &local_58;
  local_58 = 0xb;
  local_54 = &DAT_80668918;
  do {
    puVar3[2] = 0;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar5 < 6);
  iVar5 = FUN_800beff0(0xa1);
  FUN_800bf0ec(iVar5,&DAT_80668918,0xb,local_50,6);
  FUN_800bf0ec(iVar5,&DAT_80668944,0xb,local_50,1);
  while( true ) {
    while ((iVar5 = FUN_800bf150(iVar5,&PTR_PTR_80748f1c), iVar5 == 0 ||
           (*(int *)(iVar5 + 0x10) != 0))) {
      FUN_805f2cb4(param_2,s_Error_807a2660);
    }
    iVar4 = *(int *)(iVar5 + 0x20);
    iVar1 = FUN_800cab30(&local_58,*(undefined4 *)(iVar4 + 4),0xb);
    if (iVar1 != 0) break;
    FUN_805f2cb4(param_2,&DAT_807a2668,0);
    puVar2 = (undefined1 *)**(undefined4 **)(iVar4 + 0x10);
    FUN_805f2cb4(param_2,s__02x_02x_02x__02x_02x_02x__807a266c,*puVar2,puVar2[1],puVar2[2],
                 *(undefined1 *)(**(int **)(iVar4 + 0x10) + 3),
                 *(undefined1 *)(**(int **)(iVar4 + 0x10) + 4),
                 *(undefined1 *)(**(int **)(iVar4 + 0x10) + 5));
    FUN_80234620(*(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x10),0,auStack_38);
    FUN_805f2cb4(param_2,&DAT_807a2688,auStack_38);
    *(undefined2 *)(iVar5 + 4) = 0xa1;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    for (iVar1 = *(int *)(iVar5 + 0x20); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      FUN_800c4dcc(iVar1 + 0xc);
      *(undefined2 *)(iVar1 + 0xc) = 5;
      *(undefined2 *)(iVar1 + 0x14) = 2;
    }
  }
  FUN_800c4f30(iVar5);
  return;
}


/* 0x80235498 */

void FUN_80235498(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  uint local_c0 [4];
  undefined1 auStack_b0 [24];
  char local_98 [72];
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  int local_28;
  undefined4 local_24;

  local_28 = 0;
  local_30 = 0xd;
  local_2c = &DAT_80668378;
  local_38 = 0;
  local_34 = 0;
  iVar1 = FUN_800beff0(0xa1);
  FUN_800bf0ec(iVar1,&DAT_80668378,0xd,&local_38,2);
  uVar6 = 0;
  puVar5 = local_c0;
  do {
    *puVar5 = 0;
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  while ((iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0 && (*(int *)(iVar1 + 0x10) == 0)
         )) {
    iVar7 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_30,*(undefined4 *)(iVar7 + 4),0xd);
    if (iVar2 != 0) break;
    if (((*(int *)(iVar7 + 0x10) == 1) &&
        (iVar2 = *(int *)(*(int *)(iVar7 + 4) + 4), *(uint *)(iVar2 + 0x34) < 0x61)) &&
       (uVar6 = *(uint *)(iVar2 + 0x34), uVar6 != 0 && uVar6 < 0x61)) {
      local_c0[uVar6 - 1 >> 5] = local_c0[uVar6 - 1 >> 5] | 1 << (uVar6 - 1 & 0x1f);
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  FUN_800c4f30(iVar1);
  uVar6 = 1;
  uVar8 = 0;
  while( true ) {
    uVar3 = FUN_802ce5b4();
    if ((int)(uVar3 & 0xffff) < (int)uVar6) break;
    local_28 = 0;
    puVar9 = (undefined *)0x807a268c;
    if (uVar6 == 0 || 0x60 < uVar6) {
      uVar3 = 0;
    }
    else {
      uVar3 = local_c0[uVar8 >> 5] & 1 << (uVar8 & 0x1f);
    }
    if (uVar3 != 0) {
      puVar9 = &DAT_807a2690;
    }
    iVar1 = FUN_800de008(uVar6 & 0xffff);
    if ((iVar1 != 0) && (FUN_80234944(0xa0,&DAT_8066db5c,0x12,uVar6,&local_28), local_28 == 0)) {
      FUN_80234944(0xa0,&DAT_8066f374,0x11,uVar6,&local_24);
      FUN_80234620(uVar6,1,auStack_b0);
      FUN_805e5050(local_98,0,0x46);
      FUN_8023466c(uVar6,0,local_98,0x46);
      if (local_98[0] == '\0') {
        FUN_805e52d0(local_98,&DAT_807a2694);
      }
      iVar1 = FUN_8011ea34(local_24);
      if (iVar1 == 0) {
        FUN_8014b218(&DAT_8068a910,local_24,auStack_50,0x14);
      }
      else {
        uVar4 = FUN_8011e9c4(uVar6 & 0xffff);
        FUN_805e5570(auStack_50,uVar4,0x15);
      }
      FUN_805f2cb4(param_2,s__d__s__s__s__s_807a2698,uVar6,auStack_b0,local_98,auStack_50,puVar9);
    }
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
  }
  return;
}


/* 0x802357cc */

void FUN_802357cc(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 auStack_160 [24];
  char local_148 [72];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [24];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c [2];
  undefined4 local_34;
  undefined1 *local_2c;

  local_34 = param_2;
  iVar2 = thunk_FUN_805e5124(param_1,s_CONFIG_807a26a8);
  bVar1 = iVar2 != 0;
  uVar8 = 1;
  local_2c = auStack_88;
  do {
    while( true ) {
      uVar3 = FUN_802ce5b4();
      if ((int)(uVar3 & 0xffff) < (int)uVar8) {
        return;
      }
      iVar2 = FUN_800de008(uVar8 & 0xffff);
      if (iVar2 != 0) break;
      uVar8 = uVar8 + 1;
    }
    if (bVar1) {
      puVar5 = &DAT_8066f374;
      uVar6 = 0x11;
    }
    else {
      puVar5 = &DAT_8066da3c;
      uVar6 = 0x12;
    }
    FUN_80234944(0xa0,puVar5,uVar6,uVar8,&local_58);
    FUN_80234944(0xa0,&DAT_80665a44,10,uVar8,&local_54);
    FUN_80234620(uVar8,1,auStack_160);
    FUN_805e5050(local_148,0,0x46);
    FUN_8023466c(uVar8,0,local_148,0x46);
    if (local_148[0] == '\0') {
      FUN_805e52d0(local_148,&DAT_807a26b0);
    }
    iVar2 = FUN_8011ea34(local_58);
    if (iVar2 == 0) {
      FUN_8014b218(&DAT_8068a910,local_58,auStack_e8,0x14);
    }
    else {
      uVar6 = FUN_8011e9c4(uVar8 & 0xffff);
      FUN_805e5570(auStack_e8,uVar6,0x15);
    }
    FUN_8014b218(&DAT_8068a9d8,local_54,auStack_100,0x14);
    switch(local_58) {
    case 6:
    case 7:
      FUN_80234944(0xa0,&DAT_8066db14,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068a9f0;
      uVar6 = local_50;
      break;
    default:
      FUN_805f2cf0(auStack_b8,&DAT_807a26b4);
      FUN_805f2cf0(auStack_e8,&DAT_807a26b8);
      goto LAB_80235c2c;
    case 0x3e:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &DAT_80738de0;
LAB_80235bf4:
        uVar6 = local_4c;
      }
      else {
        FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
        puVar5 = &DAT_8068ab28;
        uVar6 = local_50;
      }
      break;
    case 0x45:
    case 0x46:
    case 0x80:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &DAT_80738de0;
        goto LAB_80235bf4;
      }
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068ab70;
      uVar6 = local_50;
      break;
    case 0x75:
    case 0x76:
    case 0x79:
    case 0x7f:
    case 0x81:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &LAB_807389bc;
        goto LAB_80235bf4;
      }
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068aa98;
      uVar6 = local_50;
      break;
    case 0x77:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &LAB_807389bc;
        goto LAB_80235bf4;
      }
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068aad8;
      uVar6 = local_50;
      break;
    case 0x78:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &LAB_807389bc;
        goto LAB_80235bf4;
      }
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068ab60;
      uVar6 = local_50;
      break;
    case 0x7a:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x82:
      if (bVar1) {
        FUN_80234944(0xa1,&DAT_80669878,0xb,uVar8,&local_4c);
        puVar5 = &DAT_80738a94;
        goto LAB_80235bf4;
      }
      FUN_80234944(0xa0,&DAT_8066dbec,0x12,uVar8,&local_50);
      puVar5 = &DAT_8068aa88;
      uVar6 = local_50;
    }
    FUN_8014b218(puVar5,uVar6,auStack_b8,0x14);
LAB_80235c2c:
    iVar2 = FUN_805e5490(auStack_b8);
    if (iVar2 == 0) {
      FUN_805e52d0(auStack_b8,&DAT_807a26bc);
    }
    if (bVar1) {
      FUN_80234944(0xa0,&LAB_80665a6c,10,uVar8,&local_48);
      FUN_8014b218(&DAT_8073891c,local_48,auStack_d0,0x14);
    }
    else {
      FUN_805f2cf0(auStack_d0,&DAT_807a26c0);
    }
    FUN_805f2cf0(auStack_a0,&DAT_807a26c4);
    FUN_80234944(0xa0,&DAT_8066db5c,0x12,uVar8,&local_44);
    if (0 < local_44) {
      FUN_8014b218(&DAT_8098e5a0,local_44,auStack_a0,0x14);
    }
    FUN_805f2cf0(local_2c,&DAT_807a26c8);
    if (bVar1) {
      FUN_80234944(0xa0,&DAT_8066f088,0x11,uVar8,&local_40);
      switch(local_58) {
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x81:
      case 0x82:
        puVar5 = &DAT_8068aa60;
        break;
      default:
        puVar5 = &DAT_8068aa38;
      }
      puVar7 = auStack_88;
    }
    else {
      FUN_80234944(0xa0,&DAT_8066dc34,0x12,uVar8,&local_40);
      puVar5 = &DAT_8068aa20;
      puVar7 = local_2c;
    }
    FUN_8014b218(puVar5,local_40,puVar7,0x14);
    FUN_805f2cf0(auStack_70,&DAT_807a26cc);
    local_3c[0] = 0;
    FUN_80234944(0xa0,&DAT_8066dba4,0x12,uVar8,local_3c);
    FUN_805f2cf0(auStack_70,&DAT_807a26d0,local_3c[0]);
    iVar2 = thunk_FUN_805e5124(auStack_b8,&DAT_807a26d4);
    puVar7 = (undefined1 *)0x807a26d8;
    if (iVar2 != 0) {
      puVar7 = auStack_b8;
    }
    iVar2 = thunk_FUN_805e5124(auStack_a0,&DAT_807a26dc);
    puVar4 = (undefined1 *)0x807a26e0;
    if (iVar2 != 0) {
      puVar4 = auStack_a0;
    }
    FUN_805f2cb4(local_34,s__d__s__s__s__s__s__s__s__s__s_807a26e4,uVar8,auStack_160,local_148,
                 auStack_e8,auStack_100,auStack_d0,puVar7,puVar4,local_2c,auStack_70);
    uVar8 = uVar8 + 1;
  } while( true );
}


/* 0x80235eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80235eb4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar4;
  int iVar2;
  undefined4 uVar3;
  uint uVar5;
  ushort uVar6;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [8];

  uVar6 = 1;
  FUN_80621c94(_DAT_809cf1a8,0xffffffff);
  uVar4 = FUN_802ce5b4();
  uVar5 = 1;
  if (uVar4 != 0) {
    do {
      iVar2 = FUN_800de008(uVar5);
      if (iVar2 != 0) {
        iVar2 = uVar5 * 0x2c;
        FUN_802b06b4(uVar5,iVar2 + -0x7f638510);
        FUN_80234620(uVar5,0,auStack_40);
        FUN_805e52d0(auStack_28,&DAT_807a2704);
        uVar5 = *(uint *)(iVar2 + -0x7f638504) / 1000;
        if (999 < uVar5) {
          uVar5 = uVar5 / 1000;
          FUN_805e52d0(auStack_28,&DAT_807a2708);
        }
        uVar1 = *(ushort *)(iVar2 + -0x7f638508);
        if (uVar1 == 2) {
          uVar3 = 0x47;
        }
        else {
          uVar3 = 0x4e;
          if (2 < uVar1) {
            if (uVar1 == 3) {
              uVar3 = 0x57;
            }
            else {
              uVar3 = 0x4e;
              if (uVar1 == 4) {
                uVar3 = 0x52;
              }
            }
          }
        }
        FUN_805f2cb4(param_2,s__d__s__c__d__d__d__d_s_807a270c,uVar6,auStack_40,uVar3,
                     ((uint)*(ushort *)(iVar2 + -0x7f63850e) -
                     (uint)*(ushort *)(iVar2 + -0x7f63850c)) -
                     (uint)*(ushort *)(iVar2 + -0x7f63850a),(uint)*(ushort *)(iVar2 + -0x7f63850c),
                     (uint)*(ushort *)(iVar2 + -0x7f63850a),uVar5,auStack_28);
      }
      uVar6 = uVar6 + 1;
      uVar5 = (uint)uVar6;
    } while (uVar6 <= uVar4);
  }
  FUN_80621a38(_DAT_809cf1a8);
  return;
}


/* 0x802360b4 */

void FUN_802360b4(undefined4 param_1,undefined4 param_2)

{
  FUN_8011ecc0(param_2,0x8098fc48,0xffffffff,0);
  return;
}


/* 0x802360e4 */

void FUN_802360e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  int local_28 [2];

  iVar4 = 0;
  local_30 = 0xd;
  local_2c = &DAT_80668378;
  local_38 = 0;
  local_34 = 0;
  iVar1 = FUN_800beff0(0xa1);
  FUN_800bf0ec(iVar1,&DAT_80668378,0xd,&local_38,2);
  while( true ) {
    iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) goto LAB_802361cc;
    iVar3 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_30,*(undefined4 *)(iVar3 + 4),0xd);
    if (iVar2 != 0) goto LAB_802361cc;
    if (*(int *)(iVar3 + 0x10) == 1) break;
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 0x38);
LAB_802361cc:
  FUN_800c4f30(iVar1);
  if (iVar4 == 0) {
    local_28[0] = 0;
    FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_28);
    iVar4 = local_28[0];
  }
  FUN_8011ecc0(param_2,&DAT_8098ff70,iVar4,0);
  return;
}


/* 0x80236240 */

void FUN_80236240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined *local_1c;

  iVar4 = 0;
  local_20 = 0xd;
  local_1c = &DAT_80668378;
  local_28 = 0;
  local_24 = 0;
  iVar1 = FUN_800beff0(0xa1);
  FUN_800bf0ec(iVar1,&DAT_80668378,0xd,&local_28,2);
  while( true ) {
    iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) goto LAB_80236330;
    iVar3 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_20,*(undefined4 *)(iVar3 + 4),0xd);
    if (iVar2 != 0) goto LAB_80236330;
    if (*(int *)(iVar3 + 0x10) == 1) break;
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 0x34);
  if (iVar4 < 0x61) {
    iVar4 = -1;
  }
  else {
    iVar4 = iVar4 + -0x60;
  }
LAB_80236330:
  FUN_800c4f30(iVar1);
  FUN_8011ecc0(param_2,&DAT_8098e680,iVar4,0);
  return;
}


/* 0x80236370 */

void FUN_80236370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  undefined4 local_70;
  undefined *local_6c;
  undefined4 local_68 [2];
  uint local_60 [4];
  char local_50 [36];
  uint local_2c;

  uVar15 = 0;
  uVar14 = 0;
  iVar12 = 0;
  iVar11 = 0;
  iVar13 = 0;
  local_68[0] = 6;
  local_70 = 0xd;
  local_6c = &DAT_80668378;
  iVar2 = thunk_FUN_805e5124(param_3,s_portCopyStatus_2_807a2724);
  local_2c = (uint)(iVar2 != 0);
  if (local_2c != 0) {
    uVar15 = FUN_80256ea0(param_3);
    uVar14 = FUN_80256efc(uVar15);
    iVar12 = FUN_8025702c(s_portCopySource_807a2738,uVar14);
    iVar13 = FUN_8025702c(s_portCopyDest_807a2748,uVar14);
    iVar11 = FUN_8025702c(s_portCopySourceMask_807a2758,uVar14);
    if ((iVar13 == 0) && (iVar12 == 0 || iVar11 == 0)) {
      FUN_802570dc(uVar14,uVar15);
      return;
    }
  }
  iVar2 = FUN_800beff0(0xa1);
  uVar3 = FUN_800beff0(0xa3);
  local_88 = 0;
  local_84 = 0;
  FUN_800bf0ec(iVar2,&DAT_80668378,0xd,&local_88,2);
  while (iVar2 = FUN_800bf150(iVar2,&PTR_PTR_80748f1c), iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) != 0) {
LAB_80236550:
      if (iVar2 != 0) {
        FUN_800c4f30(iVar2);
      }
      break;
    }
    iVar9 = *(int *)(iVar2 + 0x20);
    iVar4 = FUN_800cab30(&local_70,*(undefined4 *)(iVar9 + 4),0xd);
    if (iVar4 != 0) goto LAB_80236550;
    local_80 = *(undefined4 *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 0x34);
    local_7c = *(undefined4 *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 0x38);
    FUN_800bf070(uVar3,&DAT_80668378,0xd,&local_80,2,local_68);
    *(undefined2 *)(iVar2 + 4) = 0xa1;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
  }
  iVar2 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
  if (iVar2 != 0) {
    FUN_800c4f30(iVar2);
  }
  iVar2 = FUN_800beff0(0xa3);
  local_68[0] = 4;
  local_78 = 0;
  if (iVar13 == 0) {
    local_74 = 0;
  }
  else {
    local_74 = FUN_805e34f0(*(undefined4 *)(iVar13 + 4));
  }
  if (iVar11 != 0) {
    FUN_805e5050(local_60,0,0xc);
    pcVar6 = *(char **)(iVar11 + 4);
    uVar7 = 0;
    iVar4 = 0;
    if (*pcVar6 != '\0') {
      pcVar8 = local_50;
      bVar1 = true;
      do {
        if (!bVar1) break;
        if (pcVar6[iVar4] != ' ') {
          uVar7 = uVar7 + 1;
          *pcVar8 = pcVar6[iVar4];
          pcVar8 = pcVar8 + 1;
        }
        pcVar6 = *(char **)(iVar11 + 4);
        iVar4 = iVar4 + 1;
        bVar1 = uVar7 < 0x18;
      } while (pcVar6[iVar4] != '\0');
    }
    local_50[uVar7] = '\0';
    FUN_803bac10(local_50,local_60);
    uVar7 = 1;
    uVar10 = 0;
    while( true ) {
      uVar5 = FUN_802ce5b4();
      if ((int)(uVar5 & 0xffff) < (int)uVar7) break;
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_60[uVar10 >> 5] & 1 << (uVar10 & 0x1f);
      }
      if (uVar5 != 0) {
        local_78 = uVar7;
        FUN_800bf070(iVar2,&DAT_80668378,0xd,&local_78,2,local_68);
      }
      uVar10 = uVar10 + 1;
      uVar7 = uVar7 + 1;
    }
  }
  if (iVar12 != 0 && iVar11 == 0) {
    iVar11 = FUN_805e34f0(*(undefined4 *)(iVar12 + 4));
    local_78 = iVar11 + 0x60;
    FUN_800bf070(iVar2,&DAT_80668378,0xd,&local_78,2,local_68);
  }
  if ((local_78 != 0) || (local_74 == 0)) {
    iVar2 = FUN_800bf150(iVar2,&PTR_PTR_80748f1c);
  }
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x10) == 0) {
      if (local_2c == 0) {
        pcVar6 = s_PROBE_INIT__s_80746804;
        uVar3 = 2;
      }
      else {
        FUN_801362e8(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,1);
        uVar3 = FUN_805e34f0(*(undefined4 *)(iVar13 + 4));
        FUN_801362e8(s_SYSTEM_80746760,s_DEST__s_80746820,0,uVar3);
        if (iVar12 == 0) {
          pcVar6 = s_PROBE_TYPE__s_80746828;
          uVar3 = 1;
        }
        else {
          FUN_801362e8(s_SYSTEM_80746760,s_PROBE_TYPE__s_80746828,0,2);
          uVar3 = FUN_805e34f0(*(undefined4 *)(iVar12 + 4));
          pcVar6 = s_MONITORED_VLAN__s_80746838;
        }
      }
      FUN_801362e8(s_SYSTEM_80746760,pcVar6,0,uVar3);
    }
    if (iVar2 != 0) {
      FUN_800c4f30(iVar2);
    }
  }
  FUN_802570dc(uVar14,uVar15);
  FUN_8012f424();
  return;
}


/* 0x8023689c */

void FUN_8023689c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined *local_2c;
  int local_28 [2];

  iVar4 = 2;
  iVar5 = 0;
  iVar6 = 0;
  local_30 = 0xd;
  local_2c = &DAT_80668378;
  local_38 = 0;
  local_34 = 0;
  iVar1 = FUN_800beff0(0xa1);
  if (iVar1 != 0) {
    FUN_800bf0ec(iVar1,&DAT_80668378,0xd,&local_38,2);
    while (iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
LAB_802369b0:
        if (iVar1 != 0) {
          FUN_800c4f30(iVar1);
        }
        break;
      }
      iVar3 = *(int *)(iVar1 + 0x20);
      iVar2 = FUN_800cab30(&local_30,*(undefined4 *)(iVar3 + 4),0xd);
      if (iVar2 != 0) goto LAB_802369b0;
      if (*(int *)(iVar3 + 0x10) == 1) {
        iVar6 = *(int *)(*(int *)(iVar3 + 4) + 4);
        iVar4 = 1;
        iVar5 = 1;
        if (0x60 < *(int *)(iVar6 + 0x34)) {
          iVar5 = 2;
        }
        iVar6 = *(int *)(iVar6 + 0x38);
        goto LAB_802369b0;
      }
      *(undefined2 *)(iVar1 + 4) = 0xa1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    if (iVar4 == 2) {
      local_28[0] = iVar4;
      FUN_80135840(s_SYSTEM_80746760,s_PROBE_INIT__s_80746804,0,local_28);
      if (local_28[0] == 1) {
        FUN_80135840(s_SYSTEM_80746760,s_DEST__s_80746820,0,local_28);
        iVar6 = local_28[0];
        FUN_80135840(s_SYSTEM_80746760,s_PROBE_TYPE__s_80746828,0,local_28);
        iVar4 = 1;
        iVar5 = local_28[0];
      }
    }
    iVar1 = thunk_FUN_805e5124(param_1,s_STATUS_807a276c);
    if (iVar1 == 0) {
      FUN_805f2cb4(param_2,&DAT_807a2774,iVar4);
    }
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a2778);
    if (iVar1 == 0) {
      FUN_805f2cb4(param_2,&DAT_807a2780,iVar5);
    }
    iVar5 = thunk_FUN_805e5124(param_1,&DAT_807a2784);
    if (iVar5 == 0) {
      FUN_805f2cb4(param_2,&DAT_807a2788,iVar6);
    }
  }
  return;
}


/* 0x80236adc */

void FUN_80236adc(undefined4 param_1,undefined4 param_2)

{
  FUN_8011ecc0(param_2,&DAT_8098e680,0xffffffff,0);
  return;
}


/* 0x80236b0c */

void FUN_80236b0c(undefined4 param_1,undefined4 param_2)

{
  FUN_8011ecc0(param_2,&DAT_8098e680,0xffffffff,0x60);
  return;
}


/* 0x80236b3c */

void FUN_80236b3c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;

  if ((param_3 == 0) || (iVar1 = FUN_805e5710(param_3,s__UserName__807a278c), iVar1 == 0)) {
    FUN_8023d77c(s__security_passwdReq_html_807a2b28,param_2,param_3,0);
    return;
  }
  uVar2 = FUN_80256ea0(param_3);
  uVar3 = FUN_80256efc(uVar2);
  iVar1 = FUN_8025702c(s__UserName_807a2798,uVar3);
  iVar4 = FUN_8025702c(s__UserPasswd_807a27a4,uVar3);
  iVar5 = FUN_8025702c(s__UserPasswd2_807a27b0,uVar3);
  iVar6 = FUN_8025702c(s__RootName_807a27c0,uVar3);
  iVar7 = FUN_8025702c(s__RootPasswd_807a27cc,uVar3);
  iVar8 = FUN_8025702c(s__RootPasswd2_807a27d8,uVar3);
  if ((iVar1 != 0 && iVar4 != 0) && (iVar5 != 0)) {
    iVar1 = FUN_805e5490(*(undefined4 *)(iVar4 + 4));
    iVar9 = FUN_805e5490(*(undefined4 *)(iVar5 + 4));
    if (iVar1 == iVar9) {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar5 + 4));
      if (iVar1 == 0) {
        if ((iVar6 != 0 && iVar7 != 0) && (iVar8 != 0)) {
          iVar1 = FUN_805e5490(*(undefined4 *)(iVar7 + 4));
          iVar4 = FUN_805e5490(*(undefined4 *)(iVar8 + 4));
          if ((iVar1 == iVar4) &&
             (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar8 + 4)),
             iVar1 == 0)) {
            iVar1 = FUN_8025712c(s_DUMMY_807a29d8,param_2,uVar3);
            if (iVar1 != 0) {
              uVar10 = FUN_805e5490(s_<Font_face__Arial,Helvetica__siz_807a29e0);
              FUN_8024fac0(param_2,s_<Font_face__Arial,Helvetica__siz_807a2a08,uVar10);
              uVar10 = FUN_805e5490(s_Web_access_information_successfu_807a2a30);
              FUN_8024fac0(param_2,s_Web_access_information_successfu_807a2a60,uVar10);
              uVar10 = FUN_805e5490(s_<br>_Press_any_tab_to_continue___807a2a90);
              FUN_8024fac0(param_2,s_<br>_Press_any_tab_to_continue___807a2ab4,uVar10);
            }
            uVar10 = FUN_805e5490(s_<Font_face__Arial,Helvetica__siz_807a2ad8);
            pcVar11 = s_<Font_face__Arial,Helvetica__siz_807a2b00;
            goto LAB_80236e30;
          }
        }
        uVar10 = FUN_805e5490(s_<Font_face__Arial,Helvetica__siz_807a28e0);
        FUN_8024fac0(param_2,s_<Font_face__Arial,Helvetica__siz_807a2908,uVar10);
        uVar10 = FUN_805e5490(s_Password_and_confirmed_password_d_807a2930);
        FUN_8024fac0(param_2,s_Password_and_confirmed_password_d_807a2960,uVar10);
        uVar10 = FUN_805e5490(s_<br>_Press_any_tab_to_continue___807a2990);
        pcVar11 = s_<br>_Press_any_tab_to_continue___807a29b4;
        goto LAB_80236e30;
      }
    }
  }
  uVar10 = FUN_805e5490(s_<Font_face__Arial,Helvetica__siz_807a27e8);
  FUN_8024fac0(param_2,s_<Font_face__Arial,Helvetica__siz_807a2810,uVar10);
  uVar10 = FUN_805e5490(s_Password_and_confirmed_password_d_807a2838);
  FUN_8024fac0(param_2,s_Password_and_confirmed_password_d_807a2868,uVar10);
  uVar10 = FUN_805e5490(s_<br>_Press_any_tab_to_continue___807a2898);
  pcVar11 = s_<br>_Press_any_tab_to_continue___807a28bc;
LAB_80236e30:
  FUN_8024fac0(param_2,pcVar11,uVar10);
  FUN_802570dc(uVar3,uVar2);
  return;
}


/* 0x80236e98 */

void FUN_80236e98(void)

{
  int in_a3;
  undefined1 auStack_108 [256];

  FUN_805f2cf0(auStack_108,s_<meta_http_equiv__refresh__conte_807a2b44,0x6e,0x6e);
  FUN_805f2cb4((int)**(short **)(in_a3 + 0xc0),auStack_108);
  FUN_8024f328(*(undefined4 *)(in_a3 + 0xc0));
  FUN_8018f130(0);
  return;
}


/* 0x80236f00 */

void FUN_80236f00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_70 [2];
  undefined1 auStack_68 [80];

  uVar3 = 0x61;
  local_70[0] = 3;
  if (param_3 != 0) {
    iVar1 = FUN_805e5710(param_3,s_VLAN__807a2bfc);
    pcVar2 = (char *)(iVar1 + 5);
    if (iVar1 != 0) {
      if (*pcVar2 == ' ') {
        for (pcVar2 = (char *)(iVar1 + 6); *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
        }
      }
      iVar1 = FUN_805e34d0(pcVar2);
      if (iVar1 != 0) {
        uVar3 = FUN_805e34d0(pcVar2);
      }
    }
    iVar1 = FUN_805e5710(param_3,s_mode__807a2c04);
    if (iVar1 != 0) {
      pcVar2 = (char *)(iVar1 + 5);
      if (*pcVar2 == ' ') {
        for (pcVar2 = (char *)(iVar1 + 6); *pcVar2 == ' '; pcVar2 = pcVar2 + 1) {
        }
      }
      iVar1 = FUN_805e34d0(pcVar2);
      if (iVar1 != 0) {
        local_70[0] = FUN_805e34d0(pcVar2);
      }
    }
  }
  iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a2c0c);
  if (iVar1 == 0) {
    FUN_80234944(0xa0,&DAT_8066bfe4,0x10,uVar3,local_70);
    FUN_8011ecc0(param_2,&DAT_8068ed40,local_70[0],0);
  }
  else {
    FUN_805f2cf0(auStack_68,s_VLAN__d_cmode__d_807a2c14,uVar3,0x26,local_70[0]);
    if (local_70[0] == 2) {
      pcVar2 = s__configuration_ipForm_html_807a2c28;
    }
    else {
      if (local_70[0] != 3) {
        FUN_805f2cb4(param_2,s_<input_type_hidden_name_VLAN_val_807a2c60,uVar3);
        FUN_805f2cb4(param_2,s_<input_type_hidden_name_mode_val_807a2c88,local_70[0]);
        return;
      }
      pcVar2 = s__configuration_ipForm2_html_807a2c44;
    }
    FUN_8023d77c(pcVar2,param_2,auStack_68,0);
  }
  return;
}


/* 0x802370f4 */

undefined4 FUN_802370f4(void)

{
  return 1;
}


/* 0x802370fc */

undefined4 FUN_802370fc(void)

{
  return 1;
}


/* 0x8023710c */

void FUN_8023710c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint local_58 [2];
  uint local_50 [2];
  undefined1 auStack_48 [24];
  undefined4 local_30;
  int local_2c;

  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  iVar3 = FUN_8025702c(&DAT_807a2cb0,uVar2);
  iVar4 = FUN_8025702c(&DAT_807a2cb8,uVar2);
  iVar5 = FUN_8025702c(&DAT_807a2cc0,uVar2);
  iVar6 = FUN_8025702c(&DAT_807a2cc4,uVar2);
  if (iVar3 != 0 && iVar4 != 0) {
    local_30 = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
    local_2c = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
    uVar7 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar7,&DAT_8066bfe4,0x10,&local_30,1,&local_2c);
    FUN_805f2cb4(param_2,s_<body_bgcolor_white><center>_807a2cc8);
    FUN_805f2cb4(param_2,s_<table><td>_807a2ce8);
    if (local_2c != 2) {
LAB_80237418:
      FUN_805f2cb4(param_2,s_<b><u>_s<_u><BR>_s<_b>_807a2f94,
                   s_Attempting_to_change_IP_configur_807a2fac,s_IP_Configuration__807a2fe4);
      if (local_2c == 2) {
        FUN_805f2cb4(param_2,s_<i>_s<_i><BR>_807a2ff8,s_Manual_807a3008);
      }
      if (local_2c == 3) {
        FUN_805f2cb4(param_2,s_<i>_s<_i><BR>_807a3010,s_DHCP_Bootp_807a3020);
      }
      if (local_2c == 1) {
        FUN_805f2cb4(param_2,s_<i>_s<_i><BR>_807a302c,s_Disabled_807a303c);
      }
      if (local_2c == 2) {
        FUN_805f2cf0(auStack_48,s__ld__ld__ld__ld_807a3048,local_58[0] >> 0x18,
                     local_58[0] >> 0x10 & 0xff,local_58[0] >> 8 & 0xff,local_58[0] & 0xff);
        FUN_805f2cb4(param_2,s_<B>_s<_B><i>_s<_i><BR>_807a3058,s_IP_Address__807a3070,auStack_48);
        FUN_805f2cf0(auStack_48,s__ld__ld__ld__ld_807a307c,local_50[0] >> 0x18,
                     local_50[0] >> 0x10 & 0xff,local_50[0] >> 8 & 0xff,local_50[0] & 0xff);
        FUN_805f2cb4(param_2,s_<B>_s<_B>_<i>_s<_i><BR>_807a308c,s_Subnet_Mask__807a30a4,auStack_48);
      }
      FUN_805f2cb4(param_2,s_<_td><_table>_807a30b4);
      iVar3 = FUN_800bf150(uVar7,&PTR_PTR_80748f1c);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 0)) {
        FUN_805f2cb4(param_2,s_<B>Error_setting_new_IP_<_B>_807a30c4);
        pcVar9 = s_<BR><form><input_type_button_val_807a30e4;
      }
      else {
        FUN_8012f424();
        pcVar9 = s_<body><input_type__button__value_807a3130;
      }
      FUN_805f2cb4(param_2,pcVar9);
      FUN_800c4f30(iVar3);
      FUN_802570dc(uVar2,uVar1);
      FUN_805f2cb4(param_2,s_<_center><_body>_807a3198);
      return;
    }
    iVar3 = 0;
    if (iVar5 == 0 || iVar6 == 0) {
      FUN_805f2cb4(param_2,s_<B><U>_s<_U><_B><BR><i>_s<_i><BR_807a2cf4,
                   s_Unable_to_change_IP_configuratio_807a2d18,s_Invalid_IP_address_input__807a2d3c)
      ;
      FUN_805f2cb4(param_2,s_<BR><center><form><input_type_bu_807a2d58);
      pcVar9 = s_<_td><_table><_center><_body>_807a2db4;
    }
    else {
      do {
        iVar4 = FUN_8023c5e0(iVar5 + 4,(int)local_58 + iVar3);
        if (iVar4 == 0) break;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      if ((iVar3 == 4) && (iVar3 = FUN_802370f4(local_58[0]), iVar3 != 0)) {
        iVar3 = 0;
        uVar8 = FUN_800b6384(local_58[0]);
        FUN_800bf070(uVar7,&DAT_8066bee4,0x10,&local_30,1,uVar8);
        do {
          iVar4 = FUN_8023c5e0(iVar6 + 4,(int)local_50 + iVar3);
          if (iVar4 == 0) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 4);
        if ((iVar3 == 4) && (iVar3 = FUN_802370fc(local_58[0],local_50[0]), iVar3 != 0)) {
          uVar8 = FUN_800b6384(local_50[0]);
          FUN_800bf070(uVar7,&DAT_8066bf24,0x10,&local_30,1,uVar8);
          goto LAB_80237418;
        }
        FUN_805f2cb4(param_2,s_<B><U>_s<_U><_B><BR><i>_s<_i><BR_807a2eb4,
                     s_Unable_to_change_IP_configuratio_807a2ed8,
                     s_Invalid_subnet_mask_input__807a2efc);
        FUN_805f2cb4(param_2,s_<BR><center><form><input_type_bu_807a2f18);
        pcVar9 = s_<_td><_table><_center><_body>_807a2f74;
      }
      else {
        FUN_805f2cb4(param_2,s_<B><U>_s<_U><_B><BR><i>_s<_i><BR_807a2dd4,
                     s_Unable_to_change_IP_configuratio_807a2df8,
                     s_Invalid_IP_address_input__807a2e1c);
        FUN_805f2cb4(param_2,s_<BR><center><form><input_type_bu_807a2e38);
        pcVar9 = s_<_td><_table><_center><_body>_807a2e94;
      }
    }
    FUN_805f2cb4(param_2,pcVar9);
    FUN_800c4f30(uVar7);
  }
  FUN_802570dc(uVar2,uVar1);
  return;
}


/* 0x80237640 */

void FUN_80237640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_a0a [1001];
  undefined1 auStack_621 [1001];
  undefined1 auStack_238 [24];
  uint local_220 [50];
  int local_158 [50];
  char local_90 [72];
  int local_48;
  undefined4 local_44;
  int local_40 [6];

  bVar3 = true;
  iVar11 = 0;
  auStack_a0a[2] = 0;
  auStack_621[1] = 0;
  iVar4 = FUN_805e5710(param_3,s_indeces__807a3204);
  if (iVar4 != 0) {
    pcVar7 = (char *)(iVar4 + 8);
    FUN_8023d360(pcVar7);
    if (*pcVar7 == ' ') {
      for (pcVar7 = (char *)(iVar4 + 9); *pcVar7 == ' '; pcVar7 = pcVar7 + 1) {
      }
    }
    if (pcVar7 != (char *)0x0) {
      puVar9 = auStack_a0a + 2;
      puVar8 = puVar9;
      do {
        cVar2 = *pcVar7;
        while (cVar2 == ' ') {
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar7;
        }
        uVar5 = FUN_805e34d0(pcVar7);
        *(undefined4 *)(puVar8 + 0x7e8) = uVar5;
        iVar4 = FUN_800de008(*(uint *)(puVar8 + 0x7e8) & 0xffff);
        if (iVar4 != 0) {
          iVar4 = FUN_805e5490(puVar9);
          iVar11 = iVar11 + 1;
          FUN_80234620(*(undefined4 *)(puVar8 + 0x7e8),0,puVar9 + iVar4);
          FUN_805e5090(puVar9,&DAT_807a3210);
          puVar1 = (undefined4 *)(puVar8 + 0x7e8);
          puVar8 = puVar8 + 4;
          FUN_805f2cf0(auStack_238,&DAT_807a3214,*puVar1);
          FUN_805e5090(auStack_621 + 1,auStack_238);
        }
        iVar4 = thunk_FUN_805e5660(pcVar7,&DAT_807a3218);
        pcVar7 = (char *)((uint)(iVar4 != 0) + iVar4);
      } while (pcVar7 != (char *)0x0);
    }
  }
  if (iVar11 == 0) {
    return;
  }
  iVar4 = FUN_805e5490(auStack_a0a + 2);
  auStack_a0a[iVar4] = 0;
  iVar4 = FUN_805e5490(auStack_621 + 1);
  auStack_621[iVar4] = 0;
  iVar4 = thunk_FUN_805e5124(param_1,s_SECURITY_807a321c);
  if (iVar4 == 0) {
    FUN_805f2cb4(param_2,&DAT_807a3228,auStack_a0a + 2);
    return;
  }
  iVar4 = 0;
  if (0 < iVar11) {
    piVar10 = local_158;
    puVar8 = auStack_a0a + 2;
    do {
      FUN_80234944(0xa0,&DAT_8066da3c,0x12,*(undefined4 *)(puVar8 + 0x7e8),piVar10);
      if (0 < iVar4) {
        bVar3 = (bool)(bVar3 & local_158[0] == *(int *)(puVar8 + 0x8b0));
      }
      piVar10 = piVar10 + 1;
      iVar4 = iVar4 + 1;
      puVar8 = puVar8 + 4;
    } while (iVar4 < iVar11);
  }
  local_40[0] = -1;
  FUN_80234944(0xa0,&DAT_8066dacc,0x12,local_220[0],&local_48);
  if (local_158[0] < 0x47) {
    if (local_158[0] < 0x45) {
      if (local_158[0] != 7) {
        if (local_158[0] != 0x3e) goto LAB_8023792c;
        goto LAB_8023790c;
      }
      puVar6 = &DAT_8066db14;
    }
    else {
LAB_8023790c:
      puVar6 = &DAT_8066dbec;
    }
    FUN_80234944(0xa0,puVar6,0x12,local_220[0],&local_44);
  }
  else if ((0x74 < local_158[0]) &&
          ((local_158[0] < 0x7b || ((local_158[0] < 0x83 && (0x7b < local_158[0]))))))
  goto LAB_8023790c;
LAB_8023792c:
  FUN_805f2cb4(param_2,s_<Input_Type__hidden__Name__indec_807a322c,auStack_621 + 1);
  FUN_805f2cb4(param_2,s_<Center>_<Table_Cellspacing_0_Bo_807a3260);
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
  FUN_805f2cb4(param_2,s_<B>Port_s__<_B>_<_td>_807a3290);
  FUN_805f2cb4(param_2,s_<td><Font_face__Arial,Helvetica__807a32a8,auStack_a0a + 2);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a3200);
  FUN_805e5050(local_90,0,0x46);
  FUN_8023466c(local_220[0],0,local_90,0x46);
  iVar11 = 0;
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
  FUN_805f2cb4(param_2,s_<B>Port_Name_<_B>_<_td>_807a32e0);
  FUN_805f2cb4(param_2,s_<td>_<br>_<Input_Type__text__Nam_807a32fc);
  FUN_805f2cb4(param_2,&DAT_807a333c);
  iVar4 = FUN_805e5490(local_90);
  if (0 < iVar4) {
    do {
      pcVar7 = local_90 + iVar11;
      if (*pcVar7 == '\"') {
        FUN_805f2cb4(param_2,s__quot__807a3340);
      }
      else if (*pcVar7 == '\\') {
        FUN_805f2cb4(param_2,&DAT_807a3348);
      }
      else {
        FUN_805f2cb4(param_2,&DAT_807a334c,*pcVar7);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar4);
  }
  FUN_805f2cb4(param_2,&DAT_807a3350);
  FUN_805f2cb4(param_2,s_>_<br>_807a3354);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a3200);
  FUN_805f2cb4(param_2,s_<br>_807a3360);
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
  FUN_805f2cb4(param_2,s_<B>Port_Enabled_<_B>_<_td>_807a3368);
  if (local_48 == 1) {
    pcVar7 = s_<td>_<Input_Type__RADIO__Name__h_807a3388;
  }
  else {
    pcVar7 = s_<td>_<Input_Type__RADIO__Name__h_807a341c;
  }
  FUN_805f2cb4(param_2,pcVar7);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a3200);
  if (!bVar3) {
    local_158[0] = -1;
  }
  switch(local_158[0]) {
  case 7:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a34b4);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a34cc);
    FUN_8011ecc0(param_2,&DAT_8068a9f0,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a3508;
    break;
  default:
    goto switchD_80237b4c_caseD_8;
  case 0x3e:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a351c);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a3534);
    FUN_8011ecc0(param_2,&DAT_8068ab28,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a3574;
    break;
  case 0x45:
  case 0x46:
  case 0x80:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a3588);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a35a0);
    FUN_8011ecc0(param_2,&DAT_8068ab70,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a35e0;
    break;
  case 0x75:
  case 0x76:
  case 0x79:
  case 0x7f:
  case 0x81:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a35f4);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a360c);
    FUN_8011ecc0(param_2,&DAT_8068aa98,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a364c;
    break;
  case 0x77:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a3660);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a3678);
    FUN_8011ecc0(param_2,&DAT_8068aad8,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a36b8;
    break;
  case 0x78:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a36cc);
    FUN_805f2cb4(param_2,s_<td>_<br>_<Select_Name__hpSwitch_807a36e4);
    FUN_8011ecc0(param_2,&DAT_8068ab60,local_44,0);
    pcVar7 = s_<_Select>_<br><br>_807a3724;
    break;
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x82:
    FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
    FUN_805f2cb4(param_2,s_<B>Mode_<_B>_<_td>_807a3738);
    FUN_805f2cb4(param_2,s_<td>_<Select_Name__hpSwitchPortF_807a3750);
    FUN_8011ecc0(param_2,&DAT_8068aa88,local_44,0);
    pcVar7 = s_<_Select>_<br>_807a3788;
  }
  FUN_805f2cb4(param_2,pcVar7);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a3200);
switchD_80237b4c_caseD_8:
  FUN_80234944(0xa0,&DAT_8066dc34,0x12,local_220[0],local_40);
  FUN_805f2cb4(param_2,PTR_s_<tr>_<td_align_left><Font_face___807a31ec);
  FUN_805f2cb4(param_2,s_<B>Flow_Control_<_B>_<_td>_807a3798);
  FUN_805f2cb4(param_2,s_<td>_<Select_Name__hpSwitchPortF_807a37b4);
  if (local_40[0] == 2) {
    FUN_805f2cb4(param_2,s_<Option_Value_2_Selected_>Enable_807a37ec);
    pcVar7 = s_<Option_Value_1_>Disable_807a3810;
  }
  else {
    FUN_805f2cb4(param_2,s_<Option_Value_2_>Enable_807a382c);
    pcVar7 = s_<Option_Value_1_Selected_>Disabl_807a3848;
  }
  FUN_805f2cb4(param_2,pcVar7);
  FUN_805f2cb4(param_2,s_<_Select>_807a386c);
  FUN_805f2cb4(param_2,PTR_s_<_td>_<_tr>_807a3200);
  FUN_805f2cb4(param_2,s_<_Table>_<_Center>_807a3878);
  return;
}


/* 0x80237edc */

void FUN_80237edc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int local_18;
  int local_14;
  int local_10 [2];

  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  iVar1 = FUN_8021a260(&local_18,&local_14,local_10);
  if (iVar1 == 0) {
    pcVar2 = &DAT_807a3a00;
  }
  else {
    FUN_805f2cb4(param_2,s_Current_IGMP_Resources___d_avail_807a388c,local_18,local_14);
    if (local_10[0] < 1) {
      FUN_805f2cb4(param_2,s_Current_average_available_Mcasts_807a391c);
    }
    else {
      if (local_14 == 0) {
        trap(0x1c00);
      }
      if ((local_14 == -1) && (local_18 == -0x80000000)) {
        trap(0x1800);
      }
      iVar1 = (local_18 % local_14) * 100;
      if (local_14 == 0) {
        trap(0x1c00);
      }
      if ((local_14 == -1) && (iVar1 == -0x80000000)) {
        trap(0x1800);
      }
      FUN_805f2cb4(param_2,s_Current_average_available_Mcast__807a38d8,local_10[0],iVar1 / local_14)
      ;
    }
    FUN_805f2cb4(param_2,s__nRefer_to_your_product_manual_f_807a3954);
    pcVar2 = s__nClick_OK_to_continue_enabling_I_807a39a4;
  }
  FUN_805f2cb4(param_2,pcVar2);
  return;
}


/* 0x80238024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80238024(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;

  puVar1 = &DAT_807a3a0c;
  if (((_DAT_8099207c & 4) != 0) && ((DAT_807a3a04 & 3) == 0)) {
    puVar1 = &DAT_807a3a08;
  }
  FUN_805f2cb4(param_2,puVar1);
  DAT_807a3a04 = DAT_807a3a04 + 1;
  return;
}


/* 0x80238090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80238090(void)

{
  _DAT_8099207c = _DAT_8099207c & 0xfffffffb;
  FUN_80163234();
  return;
}


/* 0x802380c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802380c4(void)

{
  _DAT_8099207c = 0xffffffff;
  FUN_80163234();
  DAT_807a3a04 = 0;
  return;
}


/* 0x802380f8 */

void FUN_802380f8(undefined4 param_1,undefined4 param_2)

{
  char cVar2;
  int iVar1;
  char *pcVar3;

  pcVar3 = s_IP_Address__807a3a10;
  cVar2 = FUN_8015b840(0xb,0);
  if ((cVar2 != '\0') && (iVar1 = FUN_80323da8(param_2), iVar1 != 0)) {
    iVar1 = FUN_8024fec8(param_2);
    if (iVar1 == 0) {
      return;
    }
    if ((*(uint *)(iVar1 + 0x14) & 0xffffffe0) == 0x9c994ec0) {
      pcVar3 = s_Commander_IP_Address__807a3a1c;
    }
  }
  FUN_805f2cb4(param_2,&DAT_807a3a34,pcVar3);
  return;
}


/* 0x80238198 */

void FUN_80238198(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint local_18 [2];

  iVar2 = FUN_8024fec8(param_2);
  if (iVar2 != 0) {
    if ((*(uint *)(iVar2 + 0x14) & 0xffffffe0) == 0x9c994ec0) {
      local_18[0] = 0;
      FUN_80323c90(local_18);
      pcVar4 = s__ld__ld__ld__ld_807a3a38;
      uVar1 = local_18[0];
    }
    else {
      pcVar4 = s__ld__ld__ld__ld_807a3a48;
      uVar1 = *(uint *)(iVar2 + 0x14);
    }
    FUN_805f2cf0(0x8093a2c8,pcVar4,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,uVar1 >> 8 & 0xff,uVar1 & 0xff
                );
    uVar3 = FUN_805e5490(0x8093a2c8);
    FUN_8024fac0(param_2,0x8093a2c8,uVar3);
  }
  return;
}


/* 0x80238284 */

void FUN_80238284(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2cb4(param_2,s_stacking_Stacking____configurati_807a3a58);
  return;
}


/* 0x802382b0 */

void FUN_802382b0(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2cb4(param_2,s____configuration_cos_menu3_html__807a3a90,4);
  return;
}


/* 0x802382dc */

void FUN_802382dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_80238348(param_2,0);
  uVar1 = FUN_80238350(param_2,uVar1);
  uVar1 = FUN_80238358(param_2,uVar1);
  uVar1 = FUN_802383c8(param_2,uVar1);
  uVar1 = FUN_802383d0(param_2,uVar1);
  FUN_802383d8(param_2,uVar1);
  return;
}


/* 0x80238348 */

undefined4 FUN_80238348(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* 0x80238350 */

undefined4 FUN_80238350(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* 0x80238358 */

undefined4 FUN_80238358(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_805f2cb4(param_1,&DAT_807a3abc);
  }
  FUN_805f2cb4(param_1,s_typofs_Type_Of_Service____config_807a3ac0);
  if (param_2 == 0) {
    FUN_805f2cb4(param_1,s__selected_807a3b04);
  }
  return 1;
}


/* 0x802383c8 */

undefined4 FUN_802383c8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* 0x802383d0 */

undefined4 FUN_802383d0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* 0x802383d8 */

undefined4 FUN_802383d8(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_805f2cb4(param_1,&DAT_807a3b10);
  }
  FUN_805f2cb4(param_1,s_dscpt_DSCP_Policy_Table____confi_807a3b14);
  if (param_2 == 0) {
    FUN_805f2cb4(param_1,s__selected_807a3b58);
  }
  FUN_805f2cb4(param_1,&DAT_807a3b64);
  FUN_805f2cb4(param_1,s_tosds_DiffServe_TOS____configura_807a3b68);
  return 1;
}


/* 0x80238470 */

void FUN_80238470(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28 [2];

  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
  local_28[0] = 0;
  uVar1 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar1,&DAT_8066c480,0xe,local_28,1);
  iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
    iVar7 = FUN_800c4c10(*(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x10));
  }
  FUN_800c4f30(iVar2);
  if (iVar7 != 0) {
    while( true ) {
      iVar2 = FUN_805e5710(iVar7 + iVar6,&DAT_807a3ba8);
      if (iVar2 == 0) break;
      iVar3 = FUN_805e5490(iVar7 + iVar6);
      iVar2 = FUN_805e5490(iVar2);
      iVar6 = iVar6 + 1 + (iVar3 - iVar2);
      iVar5 = iVar5 + 1;
    }
    iVar6 = 0;
    iVar2 = FUN_805e5490(iVar7);
    iVar5 = FUN_805f7610(1,iVar2 + iVar5 * 3 + 1);
    iVar2 = iVar7;
    if (iVar5 != 0) {
      while (iVar3 = FUN_805e5710(iVar2,&DAT_807a3bac), iVar3 != 0) {
        iVar4 = FUN_805e5490(iVar2);
        iVar3 = FUN_805e5490(iVar3);
        iVar4 = iVar4 - iVar3;
        if (iVar4 != 0) {
          FUN_805e54c0(iVar5,iVar2,iVar4);
        }
        FUN_805e5090(iVar5,&DAT_807a3bb0);
        iVar6 = iVar6 + 1 + iVar4;
        iVar2 = iVar7 + iVar6;
      }
      FUN_805e5090(iVar5,iVar7 + iVar6);
      FUN_805f2cb4(param_2,&DAT_807a3bb8,iVar5);
      iVar2 = iVar5;
      if (iVar7 != 0) {
        FUN_805f84f8(iVar7);
      }
    }
    if (iVar2 != 0) {
      FUN_805f84f8(iVar2);
    }
  }
  return;
}


/* 0x8023866c */

bool FUN_8023866c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int local_18 [2];

  local_18[1] = 0;
  local_18[0] = 0;
  FUN_80234944(0xa0,&DAT_8066c44c,0xd,0,local_18);
  bVar4 = true;
  iVar5 = 0;
  if (local_18[0] == 1) {
    uVar1 = FUN_800beff0(0xa0);
    FUN_800bf0ec(uVar1,&DAT_8066c480,0xe,local_18 + 1,1);
    iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar5 = FUN_800c4c10(*(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x10));
      uVar1 = FUN_805e5490(s_We_d_like_to_keep_you_up_to_date_80748a50);
      iVar3 = FUN_805e5520(iVar5,s_We_d_like_to_keep_you_up_to_date_80748a50,uVar1);
      bVar4 = iVar3 == 0;
    }
    FUN_800c4f30(iVar2);
  }
  if (iVar5 != 0) {
    FUN_805f84f8(iVar5);
  }
  return bVar4;
}


/* 0x80238778 */

void FUN_80238778(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = FUN_8023866c();
  iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a3bbc);
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      pcVar3 = s_<frameset_name_bNotice_fs_rows_*_807a3c14;
    }
    else {
      pcVar3 = s_<frameset_name_bNotice_fs_rows_*_807a3bc8;
    }
    FUN_805f2cb4(param_2,pcVar3);
  }
  else {
    FUN_805f2cb4(param_2,&DAT_807a3bc4,iVar1);
  }
  return;
}


/* 0x80238808 */

void FUN_80238808(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_148 [304];
  undefined4 local_18 [2];

  iVar4 = 0;
  local_18[0] = 0;
  uVar1 = FUN_80404cc8();
  FUN_805e52d0(auStack_148,uVar1);
  FUN_805e5090(auStack_148,&DAT_807a3c60);
  uVar1 = FUN_80404d88();
  FUN_805e5090(auStack_148,uVar1);
  FUN_805e5090(auStack_148,&DAT_807a3c64);
  uVar1 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar1,&DAT_806658d4,8,local_18,1);
  iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
    iVar4 = FUN_800c4c10(*(undefined4 *)(*(int *)(iVar2 + 0x20) + 0x10));
  }
  uVar1 = FUN_805e5490(auStack_148);
  iVar3 = FUN_805e5520(iVar4,auStack_148,uVar1);
  if (iVar3 != 0) {
    FUN_805f2cb4(param_2,s__s___807a3c68,iVar4);
  }
  FUN_800c4f30(iVar2);
  if (iVar4 != 0) {
    FUN_805f84f8(iVar4);
  }
  return;
}


/* 0x80238938 */

void FUN_80238938(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [8];
  char local_78 [80];

  FUN_805e5490();
  FUN_805e52d0(auStack_a8,param_1);
  iVar2 = FUN_805e5490(auStack_a8);
  iVar7 = param_3;
  do {
    while( true ) {
      iVar3 = FUN_805e5710(iVar7,auStack_a8);
      if (iVar3 == 0) {
        return;
      }
      if ((iVar3 == param_3) || (*(char *)(iVar3 + -1) == '&')) break;
      iVar7 = iVar3 + 1;
    }
    iVar7 = iVar3 + 1;
  } while (*(char *)(iVar3 + iVar2) != '=');
  pcVar6 = (char *)(iVar3 + iVar2) + 1;
  pcVar4 = (char *)FUN_8023d360(pcVar6);
  cVar1 = *pcVar4;
  while ((cVar1 != '\0' && (*pcVar4 != '&'))) {
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  }
  FUN_805f2cf0(auStack_80,s_____s_807a3c70,(int)pcVar4 - (int)pcVar6,pcVar6);
  uVar5 = FUN_8016ed34(&DAT_8098fc40,auStack_80);
  local_78[0] = '\0';
  FUN_8023466c(uVar5,0,local_78,0x41);
  if (local_78[0] != '\0') {
    iVar7 = FUN_805e5490(local_78);
    iVar2 = 0;
    if (0 < iVar7) {
      pcVar4 = local_78;
      do {
        if (*pcVar4 == '\\') {
          FUN_805f2cb4(param_2,&DAT_807a3c78);
        }
        else if (*pcVar4 == '\"') {
          FUN_805f2cb4(param_2,&DAT_807a3c7c);
        }
        else {
          FUN_805f2cb4(param_2,&DAT_807a3c80,*pcVar4);
        }
        iVar2 = iVar2 + 1;
        pcVar4 = local_78 + iVar2;
      } while (iVar2 < iVar7);
    }
  }
  return;
}


/* 0x80238b1c */

void FUN_80238b1c(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2cb4(param_2,s_document_location_____configurat_807a3c84,0x3b);
  return;
}


/* 0x80238b58 */

undefined4 FUN_80238b58(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [8];

  FUN_80408034(auStack_18,3,&DAT_807a3cc4,param_2,param_3);
  puVar1 = (undefined4 *)FUN_8025702c(auStack_18,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_80257084(auStack_18,param_1);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_805f2918(s__not_found__807a3ce0);
      return 0;
    }
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    pcVar2 = s_byvalu___s____s__807a3cf0;
  }
  else {
    uVar3 = *puVar1;
    uVar4 = puVar1[1];
    pcVar2 = s_byname___s____s__807a3ccc;
  }
  FUN_805f2918(pcVar2,uVar3,uVar4);
  return puVar1[1];
}


/* 0x80238c1c */

void FUN_80238c1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;

  if (*(int *)(param_4 + 0x48) == 0) {
    FUN_805f2918(s_ProcessUpload_uS_NULL_bS__d_807a3d04,*(undefined4 *)(param_4 + 0x4c));
  }
  else {
    FUN_805f2918(s_ProcessUpload_uS__s_bS__d_807a3d24,*(undefined4 *)(param_4 + 0x48),
                 *(undefined4 *)(param_4 + 0x4c));
  }
  if (*(int *)(param_4 + 0x48) == 0) {
    uVar2 = *(undefined4 *)(param_4 + 0x4c);
    pcVar1 = &DAT_807a3d40;
  }
  else {
    uVar2 = *(undefined4 *)(param_4 + 0x48);
    pcVar1 = s_Upload_failed___s_807a3d44;
  }
  FUN_805f2cb4(param_2,pcVar1,uVar2);
  *(undefined4 *)(param_4 + 0x4c) = 0;
  return;
}


/* 0x80238cc4 */

void FUN_80238cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  iVar3 = FUN_8025702c(s_btype_807a3d58,uVar2);
  uVar4 = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
  FUN_802570dc(uVar2,uVar1);
  FUN_80252abc(uVar4);
  return;
}


/* 0x80238d38 */

void FUN_80238d38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  bVar1 = false;
  uVar7 = 0xffffffff;
  uVar2 = FUN_80256ea0(param_3);
  puVar3 = (undefined4 *)FUN_80256efc(uVar2);
  FUN_805f2918(s_configInfoSet_http_parms___s__807a3d60,param_3);
  puVar6 = puVar3;
  do {
    if (puVar6 == (undefined4 *)0x0) {
LAB_80238e4c:
      if (bVar1) {
        FUN_805f2918(s_DOWNLOAD_image_at_index__d_807a3d84,uVar7);
        iVar4 = FUN_805e5490(s_CONFIG_807a3da0);
        if (iVar4 != 0) {
          iVar4 = FUN_805e5490(s_CONFIG_807a3da0);
          FUN_8024d2f8(param_4,iVar4 + 1);
          FUN_805f2cf0(*(undefined4 *)(param_4 + 4),s_CONFIG_807a3da0);
          if (param_4 != 0) {
            *(uint *)(param_4 + 0xac) = *(uint *)(param_4 + 0xac) | 0x10000;
          }
          FUN_802570dc(puVar3,uVar2);
        }
      }
      return;
    }
    iVar4 = FUN_805e5490(*puVar6);
    if (iVar4 != 1) {
      pcVar5 = (char *)*puVar6;
      if (*pcVar5 == 'i') {
        iVar4 = FUN_8025702c(&DAT_807a3d80,puVar3);
        uVar7 = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
      }
      else {
        if ((*pcVar5 == 'u') || (*pcVar5 == 'R')) goto LAB_80238e4c;
        if (*pcVar5 == 'D') {
          bVar1 = true;
          goto LAB_80238e4c;
        }
        if ((*pcVar5 == 'M') || (*pcVar5 == 'Y')) goto LAB_80238e4c;
      }
    }
    puVar6 = (undefined4 *)puVar6[2];
  } while( true );
}


/* 0x80238ef0 */

void FUN_80238ef0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [30];
  undefined1 auStack_82 [114];

  FUN_802ce220(auStack_a8);
  iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a3da8);
  if (iVar1 == 0) {
    puVar2 = &DAT_807a3dac;
    puVar3 = auStack_a0;
  }
  else {
    puVar2 = &DAT_807a3db0;
    puVar3 = auStack_82;
  }
  FUN_805f2cb4(param_2,puVar2,puVar3);
  return;
}


/* 0x80238f64 */

void FUN_80238f64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 local_30 [2];
  undefined4 local_28 [2];

  iVar8 = 0;
  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  uVar3 = FUN_800beff0(0xa3);
  iVar4 = FUN_8025702c(&DAT_807a3db4,uVar2);
  do {
    iVar5 = FUN_8023c5e0(iVar4 + 4,(int)local_30 + iVar8);
    if (iVar5 == 0) break;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  if (iVar8 == 4) {
    local_28[0] = 0;
    uVar6 = FUN_800b6384(local_30[0]);
    FUN_800bf070(uVar3,&DAT_8066c0e4,0xe,local_28,1,uVar6);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != 0)) {
      FUN_805f2cb4(param_2,s_<B>Error_setting_new_IP_Gateway__807a3e70);
      pcVar7 = s_<input_type_button_value__Back__O_807a3e98;
    }
    else {
      FUN_8012f424();
      pcVar7 = s_<body><center><input_type__butto_807a3ed4;
    }
    FUN_805f2cb4(param_2,pcVar7);
    FUN_800c4f30(iVar4);
    FUN_802570dc(uVar2,uVar1);
    FUN_805f2cb4(param_2,s_<_center><_body>_807a3f40);
  }
  else {
    FUN_805f2cb4(param_2,s_<center><B><U>_s<_U><_B><i>_s__n_807a3db8,
                 s_Unable_to_change_IP_configuratio_807a3de4,s_Invalid_gateway_input__807a3e08);
    FUN_805f2cb4(param_2,s_<input_type_button_value__Back__O_807a3e20);
    FUN_805f2cb4(param_2,s_<_center><_body>_807a3e5c);
    FUN_800c4f30(uVar3);
    FUN_802570dc(uVar2,uVar1);
  }
  return;
}


/* 0x8023913c */

void FUN_8023913c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_80271700(3,1,0);
  iVar2 = FUN_80271700(3,0,0);
  if ((iVar2 == 1) && (iVar3 = FUN_805e5520(0x80992068,&DAT_807a3f54,4), iVar3 == 0)) {
    pcVar4 = s__login_html_807a3f58;
    goto LAB_80239268;
  }
  if (iVar2 == 3) {
    pcVar4 = s__login_html_807a3f64;
    goto LAB_80239268;
  }
  if (*(int *)(param_4 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_4 + 0x40) + 0x48) = 1;
    iVar2 = FUN_805e5520(0x80992054,&DAT_807a3f70,4);
    if (iVar2 == 0) {
      if (iVar1 == 3) goto LAB_80239234;
    }
    else if (iVar1 == 3) {
LAB_80239234:
      *(undefined4 *)(*(int *)(param_4 + 0x40) + 0x4c) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_4 + 0x40) + 0x4c) = 1;
    }
    if (*(int *)(*(int *)(param_4 + 0x40) + 0xd4) != 0) {
      pcVar4 = s__configuration_device_viewf_html_807a3f74;
      goto LAB_80239268;
    }
  }
  pcVar4 = s__home_html_807a3f98;
LAB_80239268:
  FUN_805f2cb4(param_2,pcVar4);
  return;
}


/* 0x80239294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80239294(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_58 [56];

  uVar1 = FUN_80256ea0(param_3);
  iVar2 = FUN_80256efc(uVar1);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_8025702c(&DAT_807a3fa4,iVar2);
  iVar4 = FUN_8025702c(&DAT_807a3fac,iVar2);
  if (((iVar3 == 0 || iVar4 == 0) || (*(int *)(iVar3 + 4) == 0)) || (*(int *)(iVar4 + 4) == 0)) {
    FUN_805f2cb4(param_2,s_<b>Invalid_password_try_again<b>_807a3fb4);
    FUN_805f2cb4(param_2,s_<meta_http_equiv__Refresh__conte_807a3fd8);
    return;
  }
  uVar5 = FUN_805e5490(*(undefined4 *)(iVar3 + 4));
  if ((0x40 < uVar5) || (uVar5 = FUN_805e5490(*(undefined4 *)(iVar4 + 4)), 0x40 < uVar5)) {
    FUN_805f2cb4(param_2,s_<b>Invalid_password_try_again<b>_807a4010);
    FUN_805f2cb4(param_2,s_<meta_http_equiv__Refresh__conte_807a4034);
    return;
  }
  FUN_805e5570(*(int *)(param_4 + 0x40) + 0x50,*(undefined4 *)(iVar3 + 4),0x40);
  FUN_805e5570(*(int *)(param_4 + 0x40) + 0x91,*(undefined4 *)(iVar4 + 4),0x40);
  iVar3 = FUN_80250908(param_4);
  if (iVar3 == 1) {
    if (*(int *)(*(int *)(param_4 + 0x10) + 0x10) == 1) {
      iVar3 = *(int *)(param_4 + 0x40);
      iVar4 = *(int *)(param_4 + 0x40);
      pcVar6 = s_<meta_http_equiv__Refresh__conte_807a40e8;
    }
    else {
      iVar3 = *(int *)(param_4 + 0x40);
      iVar4 = *(int *)(param_4 + 0x40);
      pcVar6 = s_<meta_http_equiv__Refresh__conte_807a4130;
    }
    FUN_805f2cb4(param_2,pcVar6,iVar3 + 0x50,iVar4 + 0x91);
  }
  else {
    if (iVar3 == 0) {
      if ((*(int *)(param_4 + 0x40) != -0x50) || (*(int *)(param_4 + 0x40) != -0x91)) {
        FUN_80408034(auStack_58,0x32,*(undefined4 *)(_DAT_8096919c + 4),s_WEB_UI_807a406c);
        FUN_800cfcf0(0x1a3,auStack_58);
      }
      *(undefined4 *)(*(int *)(param_4 + 0x40) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(param_4 + 0x40) + 0x48) = 0;
      if (*(int *)(*(int *)(param_4 + 0x10) + 0x10) == 1) {
        pcVar6 = s_<meta_http_equiv__Refresh__conte_807a4074;
      }
      else {
        pcVar6 = s_<meta_http_equiv__Refresh__conte_807a40ac;
      }
    }
    else {
      if (iVar3 != 2) {
        FUN_8024f6c4(*(undefined4 *)(param_4 + 0x10));
        *(undefined4 *)(param_4 + 0x10) = 0;
        goto LAB_80239538;
      }
      if (*(int *)(*(int *)(param_4 + 0x40) + 0xd4) == 0) {
        pcVar6 = s_<meta_http_equiv__Refresh__conte_807a41cc;
      }
      else {
        pcVar6 = s_<meta_http_equiv__Refresh__conte_807a417c;
      }
    }
    FUN_805f2cb4(param_2,pcVar6);
    FUN_80251a8c();
  }
LAB_80239538:
  FUN_802570dc(iVar2,uVar1);
  return;
}


/* 0x80239568 */

void FUN_80239568(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_8024beb8(*(undefined4 *)(param_4 + 0x40));
  FUN_805f2cb4(param_2,s_Logout_Successful_807a4204);
  return;
}


/* 0x802395a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802395a4(void)

{
  _DAT_8091d82c = 0;
  FUN_8023c4c8(s_WAUTHSSLSRVGET_807a4218,FUN_80255760);
  FUN_8023c4c8(s_WAUTHLOGINPROC_807a4228,FUN_80255864);
  FUN_8023c4c8(s_WAUTHSTATUSPROC_807a4238,FUN_80255800);
  FUN_8023c4c8(s_WAUTHSTATUSPROC_807a4248,FUN_80255800);
  FUN_8023c4c8(s_WAUTHRETRIESLEFTGET_807a4258,FUN_802559e4);
  FUN_8023c4c8(s_WAUTHREDIRECTTIMEGET_807a426c,FUN_80255a34);
  FUN_8023c4c8(s_WAUTHREDIRECTURLGET_807a4284,FUN_80255a84);
  FUN_8023c4c8(s_WAUTHQUIETTIMEGET_807a4298,FUN_80255adc);
  FUN_8023c4c8(s_GETIFLOGIN_807a42ac,FUN_8023913c);
  FUN_8023c4c8(s_VALIDATEPASSWORD_807a42b8,FUN_80239294);
  FUN_8023c4c8(s_LOGOUT_807a42cc,FUN_80239568);
  FUN_8023c4c8(s_HSNMP_807a42d4,FUN_80255e00);
  FUN_8023c4c8(&DAT_807a42dc,FUN_802560d0);
  FUN_8023c4c8(s_GETNEXT_807a42e0,FUN_80256400);
  FUN_8023c4c8(&DAT_807a42e8,FUN_8023d77c);
  FUN_8023c4c8(s_FILEX_807a42f0,FUN_8023d84c);
  FUN_8023c4c8(s_FILEOEM_807a42f8,FUN_8023d9a8);
  FUN_8023c4c8(s_HTTPPARAM_807a4300,FUN_8023d4ec);
  FUN_8023c4c8(&DAT_807a430c,FUN_80238938);
  FUN_8023c4c8(s_IP_ADDR_LBL_807a4310,FUN_802380f8);
  FUN_8023c4c8(s_IP_ADDR_807a431c,FUN_80238198);
  FUN_8023c4c8(s_DETINDX_807a4324,FUN_8023dca0);
  FUN_8023c4c8(s_GETCANDS_807a432c,FUN_80244c20);
  FUN_8023c4c8(s_SETMEMS_807a4338,FUN_80242c80);
  FUN_8023c4c8(s_DELMEMS_807a4340,FUN_80242ae0);
  FUN_8023c4c8(s_GETMEMS_807a4348,FUN_80244b2c);
  FUN_8023c4c8(s_GETMEMSCNT_807a4350,FUN_80244a10);
  FUN_8023c4c8(s_SETSTACKCFG_807a435c,FUN_8024325c);
  FUN_8023c4c8(s_EMITSTACKBOB_807a4368,FUN_80244ebc);
  FUN_8023c4c8(s_BOBPRTSCODE_807a4378,FUN_8024661c);
  FUN_8023c4c8(s_STACKSEED_807a4384,FUN_80243ac8);
  FUN_8023c4c8(s_GETVIEWALL_807a4390,FUN_80246864);
  FUN_8023c4c8(s_INITSTACK_807a439c,FUN_80244874);
  FUN_8023c4c8(s_PRDNUM_807a43a8,FUN_8023da94);
  FUN_8023c4c8(s_PRDNAME_807a43b0,FUN_8023db28);
  FUN_8023c4c8(s_PRDSHORTNAME_807a43b8,FUN_8023db64);
  FUN_8023c4c8(s_PRDCONAME_807a43c8,FUN_8023dc64);
  FUN_8023c4c8(s_PRDVER_807a43d4,FUN_8023ddac);
  FUN_8023c4c8(s_BOBINFO_807a43dc,FUN_80234c64);
  FUN_8023c4c8(s_PORTINFO_807a43e4,FUN_802357cc);
  FUN_8023c4c8(s_MONITORPORTINFO_807a43f0,FUN_80235498);
  FUN_8023c4c8(s_PPCOUNTER_807a4400,FUN_8023505c);
  FUN_8023c4c8(s_PORTADDRESS_807a440c,FUN_8023527c);
  FUN_8023c4c8(s_PORTDETAILS_807a4418,FUN_8013e718);
  FUN_8023c4c8(s_PORTMENU_807a4424,FUN_802360b4);
  FUN_8023c4c8(s_MPORTMENU_807a4430,FUN_802360e4);
  FUN_8023c4c8(s_MVLANLIST_807a443c,FUN_80236240);
  FUN_8023c4c8(s_PORTUSAGE_807a4448,FUN_80235eb4);
  FUN_8023c4c8(s_PASSWDINFO_807a4454,FUN_80236b3c);
  FUN_8023c4c8(s_SETINFO_807a4460,FUN_80257a54);
  FUN_8023c4c8(s_RESET_807a4468,FUN_80236e98);
  FUN_8023c4c8(s_CFGDMP_807a4470,FUN_80122f54);
  FUN_8023c4c8(s_FFLOG_807a4478,FUN_8023a920);
  FUN_8023c4c8(s_FFDETAIL_807a4480,FUN_8023b91c);
  FUN_8023c4c8(s_FFRETEST_807a448c,FUN_8023bfb0);
  FUN_8023c4c8(s_GETFFCFG_807a4498,FUN_8023c1a4);
  FUN_8023c4c8(s_SETFFCFG_807a44a4,FUN_8023c2c0);
  FUN_8023c4c8(s_GETFFTT_807a44b0,FUN_8023be18);
  FUN_8023c4c8(s_FFACK_807a44b8,FUN_8023ac00);
  FUN_8023c4c8(s_INTRLOG_807a44c0,FUN_8023de20);
  FUN_8023c4c8(s_CLEARSEC_807a44c8,FUN_8023e1d8);
  FUN_8023c4c8(s_TRSSECPORT_807a44d4,FUN_8023ed88);
  FUN_8023c4c8(s_SHOWPORTLL_807a44e0,FUN_8023f2ac);
  FUN_8023c4c8(s_MONITORPORTINFO_807a44ec,FUN_80235498);
  FUN_8023c4c8(s_PERPORTMENU_807a44fc,FUN_8023f114);
  FUN_8023c4c8(s_GETHPSEC_807a4508,FUN_8023eaa4);
  FUN_8023c4c8(s_YESNOMENU_807a4514,FUN_8023f450);
  FUN_8023c4c8(s_SETPERPORT_807a4520,FUN_8023f5bc);
  FUN_8023c4c8(s_VIEWPORTINTR_807a452c,FUN_8023e090);
  FUN_8023c4c8(s_WEBMGR_807a453c,FUN_80240644);
  FUN_8023c4c8(s_LINKTEST_807a4544,FUN_8023c868);
  FUN_8023c4c8(s_IPINFO_807a4550,FUN_80236f00);
  FUN_8023c4c8(s_MODIP_807a4558,FUN_8023710c);
  FUN_8023c4c8(s_VLANLIST_807a4560,FUN_80236adc);
  FUN_8023c4c8(s_IPVLANLIST_807a456c,FUN_80236b0c);
  FUN_8023c4c8(s_PORTFORM_807a4578,FUN_80237640);
  FUN_8023c4c8(s_DSCPTBLGET_807a4584,FUN_8023a350);
  FUN_8023c4c8(s_DSCPTBLSET_807a4590,FUN_8023a378);
  FUN_8023c4c8(s_DIFFSTBLGET_807a459c,FUN_8023a4b4);
  FUN_8023c4c8(s_DIFFSTBLSET_807a45a8,FUN_8023a714);
  FUN_8023c4c8(s_GETVLANMODE_807a45b4,FUN_80246ed4);
  FUN_8023c4c8(s_SETVLANMODE_807a45c0,FUN_80246f84);
  FUN_8023c4c8(s_GETGVRPMODE_807a45cc,FUN_802470a0);
  FUN_8023c4c8(s_SETGVRPMODE_807a45d8,FUN_80247150);
  FUN_8023c4c8(s_ADDVLAN_807a45e4,FUN_80246b14);
  FUN_8023c4c8(s_DELVLAN_807a45ec,FUN_80246d34);
  FUN_8023c4c8(s_RENVLAN_807a45f4,FUN_80249c44);
  FUN_8023c4c8(s_GETVLANLIST_807a45fc,FUN_80246958);
  FUN_8023c4c8(s_GETGVRPPORT_807a4608,FUN_802473b0);
  FUN_8023c4c8(s_GETVLANPORT_807a4614,FUN_80249698);
  FUN_8023c4c8(s_VLANFAMILY_807a4620,FUN_80249f54);
  FUN_8023c4c8(s_GETVLANINFO_807a462c,FUN_8024871c);
  FUN_8023c4c8(s_GETALLVLANINFO_807a4638,FUN_802487dc);
  FUN_8023c4c8(s_SETGVRPPORT_807a4648,FUN_802493d8);
  FUN_8023c4c8(s_SETVLANPORT_807a4654,FUN_802488dc);
  FUN_8023c4c8(s_SETPRIMARYVLAN_807a4660,FUN_80249e38);
  FUN_8023c4c8(s_DISPLAYREG_807a4670,FUN_80238024);
  FUN_8023c4c8(s_CLEARREG_807a467c,FUN_80238090);
  FUN_8023c4c8(s_RESETREG_807a4688,FUN_802380c4);
  FUN_8023c4c8(s_GETPORTCOPY_807a4694,FUN_8023689c);
  FUN_8023c4c8(s_SETPORTCOPY_807a46a0,FUN_80236370);
  FUN_8023c4c8(s_GETSSLSTATE_807a46ac,FUN_80240a20);
  FUN_8023c4c8(s_SETSSLCONFIG_807a46b8,FUN_80241960);
  FUN_8023c4c8(s_SETSSLCAREQ_807a46c8,FUN_80242260);
  FUN_8023c4c8(s_CAREQGETARR_807a46d4,FUN_80242594);
  FUN_8023c4c8(s_SSLCOUNTRYGETOPT_807a46e0,FUN_802417f4);
  FUN_8023c4c8(s_SSLCOUNTRYGETARR_807a46f4,FUN_80241818);
  FUN_8023c4c8(s_IGMPRESWARN_807a4708,FUN_80237edc);
  FUN_8023c4c8(s_ISPOECHASSIS_807a4714,&LAB_80238468);
  FUN_8023c4c8(s_GETTEXT1_807a4724,FUN_80238808);
  FUN_8023c4c8(s_ISBANNER_807a4730,FUN_80238778);
  FUN_8023c4c8(s_BANNERTEXT_807a473c,FUN_80238470);
  FUN_8023c4c8(s_ISSTACK_807a4748,FUN_80238284);
  FUN_8023c4c8(s_COSTABS_807a4750,FUN_802382dc);
  FUN_8023c4c8(s_GETCOSDEFPAGE_807a4758,FUN_802382b0);
  FUN_8023c4c8(s_GETCONFIGPAGE_807a4768,FUN_80238b1c);
  FUN_8023c4c8(s_CONFIGINFO_807a4778,&LAB_80238b50);
  FUN_8023c4c8(s_CONFIGINFOSET_807a4784,FUN_80238d38);
  FUN_8023c4c8(s_UPLOAD_807a4794,FUN_80238c1c);
  FUN_8023c4c8(s_GETAPPLETINFO_807a479c,FUN_802468c4);
  FUN_8023c4c8(s_PRDIMG_807a47ac,FUN_80238ef0);
  FUN_8023c4c8(s_MODGATEWAY_807a47b4,FUN_80238f64);
  FUN_8023c4c8(s_RELOAD_807a47c0,FUN_80238cc4);
  return 0;
}


/* 0x8023a150 */

uint FUN_8023a150(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30 [2];

  uVar6 = 0;
  local_38 = 0x12;
  local_34 = &DAT_8066e8d0;
  local_30[0] = 0;
  iVar1 = FUN_800beff0(0xa1);
  FUN_800bf0ec(iVar1,&DAT_8066e8d0,0x12,local_30,1);
  do {
    do {
      iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) goto LAB_8023a304;
      iVar5 = *(int *)(iVar1 + 0x20);
      iVar2 = FUN_800cab30(&local_38,*(undefined4 *)(iVar5 + 4),0x12);
      if (iVar2 != 0) goto LAB_8023a304;
    } while (**(int **)(iVar5 + 4) == 0);
    iVar2 = (*(int **)(iVar5 + 4))[1];
    uVar4 = *(int *)(iVar2 + 0x48) - 1;
    if (param_2 == 1) {
      uVar3 = 5;
      FUN_805f2cb4(param_1,&DAT_807a4870,*(undefined4 *)(iVar2 + 0x48));
      do {
        FUN_805f2cb4(param_1,&DAT_807a4878,(uVar4 & 1 << (uVar3 & 0x1f)) != 0);
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
      iVar2 = 0;
      do {
        if (*(int *)((int)&DAT_807a47d4 + iVar2) == *(int *)(iVar5 + 0x10)) {
          FUN_805f2cb4(param_1,&DAT_807a487c,*(undefined4 *)(iVar2 + -0x7f85b830));
          break;
        }
        iVar2 = iVar2 + 8;
      } while (iVar2 < 0x48);
    }
    else if ((param_2 == 2) && (param_3 == uVar4)) {
      uVar6 = *(uint *)(iVar5 + 0x10);
LAB_8023a304:
      FUN_800c4f30(iVar1);
      return uVar6 & -(uint)(param_2 == 2);
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  } while( true );
}


/* 0x8023a350 */

void FUN_8023a350(undefined4 param_1,undefined4 param_2)

{
  FUN_8023a150(param_2,1,0);
  return;
}


/* 0x8023a378 */

void FUN_8023a378(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  iVar3 = FUN_8025702c(&DAT_807a4884,uVar2);
  iVar4 = FUN_8025702c(s_indeces_807a4888,uVar2);
  if (iVar3 != 0 && iVar4 != 0) {
    local_1c = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
    local_20 = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
    uVar5 = FUN_800beff0(0xa3);
    FUN_800bf070(uVar5,&DAT_8066e8d0,0x12,&local_20,1,&local_1c);
    iVar3 = FUN_800bf150(uVar5,&PTR_PTR_80748f1c);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 0)) {
      FUN_805f2cb4(param_2,s__15_Unable_to_modify_entry_for_D_807a4890);
    }
    FUN_800c4f30(iVar3);
    FUN_8012f424();
  }
  FUN_802570dc(uVar2,uVar1);
  return;
}


/* 0x8023a4b4 */

void FUN_8023a4b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30 [2];

  local_38 = 0x13;
  local_34 = &DAT_8066e7ec;
  iVar1 = FUN_800beff0(0xa1);
  local_30[0] = 0;
  FUN_800bf0ec(iVar1,&DAT_8066e7ec,0x13,local_30,1);
  FUN_800bf0ec(iVar1,&DAT_8066e838,0x13,local_30,1);
  FUN_800bf0ec(iVar1,&DAT_8066e884,0x13,local_30,1);
  while ((iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0 && (*(int *)(iVar1 + 0x10) == 0)
         )) {
    iVar4 = *(int *)(iVar1 + 0x20);
    iVar6 = *(int *)(iVar4 + 0x18);
    iVar5 = *(int *)(iVar6 + 0x18);
    iVar2 = FUN_800cab30(&local_38,*(undefined4 *)(iVar4 + 4),0x13);
    if (iVar2 != 0) break;
    FUN_805f2cb4(param_2,&DAT_807a48bc,*(undefined4 *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x4c));
    uVar3 = 5;
    iVar2 = *(int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 0x4c);
    iVar4 = *(int *)(iVar4 + 0x10);
    iVar5 = *(int *)(iVar5 + 0x10);
    do {
      FUN_805f2cb4(param_2,&DAT_807a48c4,(iVar2 - 1U & 1 << (uVar3 & 0x1f)) != 0);
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
    FUN_805f2cb4(param_2,&DAT_807a48c8);
    uVar3 = 5;
    if (iVar5 == 2) {
      do {
        FUN_805f2cb4(param_2,&DAT_807a48cc,(iVar4 - 1U & 1 << (uVar3 & 0x1f)) != 0);
        uVar3 = uVar3 - 1;
      } while (-1 < (int)uVar3);
      iVar2 = 0;
    }
    else {
      FUN_805f2cb4(param_2,&DAT_807a48d0,s_Disabled_807a48d4);
      iVar2 = 0;
    }
    do {
      if (*(int *)((int)&DAT_807a47d4 + iVar2) == *(int *)(iVar6 + 0x10)) {
        FUN_805f2cb4(param_2,&DAT_807a48e0,*(undefined4 *)(iVar2 + -0x7f85b830));
        break;
      }
      iVar2 = iVar2 + 8;
    } while (iVar2 < 0x48);
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  FUN_800c4f30(iVar1);
  return;
}


/* 0x8023a714 */

void FUN_8023a714(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  bVar5 = true;
  uVar1 = FUN_80256ea0(param_3);
  uVar2 = FUN_80256efc(uVar1);
  iVar3 = FUN_8025702c(&DAT_807a48e8,uVar2);
  iVar4 = FUN_8025702c(s_indeces_807a48f0,uVar2);
  if (iVar3 == 0 || iVar4 == 0) goto LAB_8023a8dc;
  local_2c = FUN_805e34d0(*(undefined4 *)(iVar3 + 4));
  local_30 = FUN_805e34d0(*(undefined4 *)(iVar4 + 4));
  if (local_2c == 0xff) {
    local_28[0] = 1;
  }
  else {
    local_28[0] = 2;
  }
  iVar3 = FUN_800beff0(0xa3);
  if (local_28[0] == 2) {
    iVar4 = FUN_8023a150(param_2,2,local_2c);
    local_2c = local_2c + 1;
    if (iVar4 != 0xff) goto LAB_8023a854;
    bVar5 = false;
    FUN_805f2cb4(param_2,s__15_DSCP_Policy_not_mapped__807a48f8);
  }
  else {
    local_2c = 0xff;
LAB_8023a854:
    FUN_800bf070(iVar3,&DAT_8066e7ec,0x13,&local_30,1,&local_2c);
  }
  if (bVar5) {
    FUN_800bf070(iVar3,&DAT_8066e884,0x13,&local_30,1,local_28);
    iVar3 = FUN_800bf150(iVar3,&PTR_PTR_80748f1c);
  }
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 0)) {
    FUN_805f2cb4(param_2,s__15_Unable_to_modify_entry_for_T_807a4914);
  }
  FUN_800c4f30(iVar3);
  FUN_8012f424();
LAB_8023a8dc:
  FUN_802570dc(uVar2,uVar1);
  return;
}


/* 0x8023a920 */

void FUN_8023a920(char *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  pcVar6 = (char *)0x0;
  pcVar5 = (char *)0x0;
  pcVar3 = (char *)0x0;
  pcVar7 = (char *)0x0;
  pcVar8 = (char *)0x0;
  uVar10 = 0;
  uVar4 = 0;
  uVar9 = 0;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    while (cVar1 != '\0') {
      if ((*param_3 == '?') || (*param_3 == '&')) {
        *param_3 = '\0';
        param_3 = param_3 + 1;
      }
      else {
        iVar2 = FUN_805e5520(param_3,s_action__807a4a58,7);
        if (iVar2 == 0) {
          pcVar5 = param_3 + 7;
          param_3 = param_3 + 6;
        }
        else {
          iVar2 = FUN_805e5520(param_3,s_tsld__807a4a60,5);
          if (iVar2 == 0) {
            pcVar7 = param_3 + 5;
            param_3 = param_3 + 4;
          }
          else {
            iVar2 = FUN_805e5520(param_3,s_lindex__807a4a68,7);
            if (iVar2 == 0) {
              pcVar8 = param_3 + 7;
              param_3 = param_3 + 6;
            }
            else {
              iVar2 = FUN_805e5520(param_3,s_indeces__807a4a70,8);
              if (iVar2 == 0) {
                pcVar3 = param_3 + 8;
                param_3 = param_3 + 7;
              }
              else {
                iVar2 = FUN_805e5520(param_3,s_index__807a4a7c,6);
                if (iVar2 != 0) {
                  param_3 = param_3 + 1;
                  goto LAB_8023aa68;
                }
                pcVar6 = param_3 + 6;
                param_3 = param_3 + 5;
              }
            }
          }
        }
        param_3 = param_3 + 1;
      }
LAB_8023aa68:
      cVar1 = *param_3;
    }
    FUN_8023d360(pcVar5);
    if (pcVar6 != (char *)0x0) {
      FUN_8023d360(pcVar6);
      uVar4 = FUN_805e34d0(pcVar6);
    }
    if (pcVar7 != (char *)0x0 && pcVar8 != (char *)0x0) {
      FUN_8023d360(pcVar7);
      uVar10 = FUN_805e34d0(pcVar7);
      FUN_8023d360(pcVar8);
      uVar4 = FUN_805e34d0(pcVar8);
    }
    if (pcVar3 != (char *)0x0) {
      FUN_8023d360(pcVar3);
      if (pcVar5 != (char *)0x0) {
        iVar2 = thunk_FUN_805e5124(pcVar5,s_status_807a4a84);
        if (iVar2 == 0) {
          FUN_8023b4fc(uVar4,param_2,uVar10);
          return;
        }
        iVar2 = thunk_FUN_805e5124(pcVar5,&DAT_807a4a8c);
        if (iVar2 == 0) {
          uVar9 = 2;
        }
        iVar2 = thunk_FUN_805e5124(pcVar5,&DAT_807a4a90);
        if (iVar2 == 0) {
          uVar9 = 3;
        }
      }
      while (uVar4 = 0, pcVar3 != (char *)0x0) {
        iVar2 = FUN_805e34d0(pcVar3);
        if (iVar2 != 0) {
          FUN_8023ac50(iVar2,uVar9);
          DAT_807a4a50 = FUN_803c93e0();
          DAT_807a4a54 = FUN_803c93e0();
        }
        iVar2 = FUN_805e5710(pcVar3,&DAT_807a4a94);
        pcVar3 = (char *)((uint)(iVar2 != 0) + iVar2);
      }
    }
    if (*param_1 != 'T') {
      FUN_8023ad14(uVar4,param_2,uVar10);
    }
  }
  return;
}


/* 0x8023ac00 */

void FUN_8023ac00(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (((param_3 != 0) && (iVar1 = FUN_805e5710(param_3,s_findex__807a4a98), iVar1 != 0)) &&
     (iVar1 = FUN_805e34d0(iVar1 + 7), iVar1 != 0)) {
    FUN_8023ac50(iVar1,2);
  }
  return;
}


/* 0x8023ac50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023ac50(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int local_res0;
  int local_res4 [3];

  local_res0 = param_1;
  local_res4[0] = param_2;
  if (param_1 != -1) goto LAB_8023acb4;
  if (param_2 == 3) {
    uVar2 = 0xfffffffe;
LAB_8023aca4:
    _DAT_8099207c = _DAT_8099207c & uVar2;
  }
  else if (param_2 == 2) {
    uVar2 = 0xfffffffd;
    goto LAB_8023aca4;
  }
  FUN_80163234();
LAB_8023acb4:
  uVar1 = FUN_800beff0(0xa3);
  FUN_800bf070(uVar1,&DAT_8066c9d8,0xf,&local_res0,1,local_res4);
  uVar1 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  FUN_800c4f30(uVar1);
  return;
}


/* 0x8023ad14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023ad14(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int local_res0 [4];
  undefined4 uVar11;
  undefined1 auStack_c0 [24];
  char local_a8 [72];
  undefined4 local_60;
  undefined *local_5c;
  undefined1 local_58 [28];
  int local_3c;
  int local_34;
  char *local_2c;

  local_60 = 0xf;
  local_5c = &DAT_8066c8ac;
  local_res0[0] = param_1;
  iVar1 = FUN_800beff0(0xa1);
  if (DAT_807a4a50 == 0) {
    DAT_807a4a50 = FUN_803c93e0();
  }
  if ((local_res0[0] == 0 || local_res0[0] == -1) || (param_3 != DAT_807a4a50)) {
    FUN_800bf0ec(iVar1,&DAT_8066c8ac,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c924,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c960,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c99c,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c9d8,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c8e8,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066ca14,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066ca50,0xf,0,0);
    puVar3 = (undefined1 *)0x0;
    uVar11 = 0;
  }
  else {
    FUN_800bf0ec(iVar1,&DAT_8066c8ac,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c924,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c960,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c99c,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c9d8,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c8e8,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066ca14,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066ca50,0xf,local_res0,1);
    uVar11 = 1;
    puVar3 = (undefined1 *)register0x00000074;
  }
  FUN_800bf0ec(iVar1,&DAT_8066ca8c,0xf,puVar3,uVar11);
  FUN_805f2cb4(param_2,s__u__d_807a4aa0,DAT_807a4a50,param_3 != DAT_807a4a50);
  if (((_DAT_8099207c & 1) != 0) && ((param_3 != DAT_807a4a50 || (local_res0[0] == 0)))) {
    FUN_805f2cb4(param_2,&DAT_807a4aa8);
    if ((_DAT_8099207c & 2) == 0) {
      puVar5 = &DAT_807a4ab0;
    }
    else {
      puVar5 = &DAT_807a4aac;
    }
    FUN_805f2cb4(param_2,puVar5);
    uVar11 = FUN_803c93e0();
    FUN_805f2cb4(param_2,s__s__s__u__s_807a4ab4,&DAT_807a4ac4,s_First_time_installation_806a2e50,
                 uVar11,s_Important_installation_informati_806a315c);
  }
  local_2c = local_a8;
  local_34 = 0;
  do {
    iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) break;
    iVar6 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_60,*(undefined4 *)(iVar6 + 4),0xf);
    if (iVar2 != 0) break;
    piVar4 = *(int **)(iVar6 + 4);
    if (0 < *piVar4) {
      uVar9 = *(undefined4 *)(*piVar4 * 4 + piVar4[1] + -4);
      iVar10 = *(int *)(iVar6 + 0x10);
      iVar7 = *(int *)(*(int *)(iVar6 + 0x18) + 0x10);
      iVar2 = *(int *)(*(int *)(iVar6 + 0x18) + 0x18);
      local_3c = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x18);
      iVar8 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x18);
      iVar6 = *(int *)(iVar2 + 0x10);
      iVar2 = *(int *)(iVar2 + 0x18);
      uVar11 = *(undefined4 *)(iVar2 + 0x10);
      piVar4 = *(int **)(*(int *)(*(int *)(*(int *)(iVar2 + 0x18) + 0x18) + 0x18) + 0x10);
      if (iVar7 - 1U < 0x20) {
        iVar2 = FUN_803c93e0();
        FUN_805f2cb4(param_2,&DAT_807a4ac8,uVar9);
        if (iVar6 == 1) {
          puVar5 = &DAT_807a4acc;
        }
        else {
          puVar5 = &DAT_807a4ad0;
        }
        FUN_805f2cb4(param_2,puVar5);
        if (iVar8 == 2) {
          puVar5 = &DAT_807a4ad4;
        }
        else if (iVar8 == 3) {
          puVar5 = &DAT_807a4ad8;
        }
        else {
          puVar5 = &DAT_807a4adc;
        }
        FUN_805f2cb4(param_2,puVar5);
        if (iVar7 == 10) {
          FUN_8014b218(&DAT_8098fc40,uVar11,auStack_c0,0x14);
          FUN_805e5050(local_2c,0,0x41);
          FUN_8023466c(uVar11,0,local_2c,0x41);
          if (local_3c == 3) {
            FUN_805f2cb4(param_2,s___s__u__s___s_807a4b38,PTR_s_Network_loop_807a4974,iVar2 - iVar10
                         ,PTR_s_Network_loop_detected_on_port_807a49f4,auStack_c0);
            if (local_a8[0] == '\0') {
              puVar5 = &DAT_807a4b50;
              goto LAB_8023b428;
            }
            FUN_805f2cb4(param_2,s___s___807a4b48,local_2c);
          }
          else {
            FUN_805f2cb4(param_2,s___s__u__s__807a4b54,PTR_s_Network_loop_807a4974,iVar2 - iVar10,
                         s_Network_loop_detected_by_switch_806a3304);
          }
        }
        else if (((iVar7 < 10) || (0x1c < iVar7)) || (iVar7 < 0x1a)) {
          FUN_8014b218(&DAT_8098fc40,uVar11,auStack_c0,0x14);
          FUN_805e5050(local_2c,0,0x41);
          FUN_8023466c(uVar11,0,local_2c,0x41);
          FUN_805f2cb4(param_2,s___s__u__s___s_807a4b80,*(undefined4 *)(&DAT_807a494c + iVar7 * 4),
                       iVar2 - iVar10,(&PTR_s_Port_failure_807a49cc)[iVar7],auStack_c0);
          if (local_a8[0] == '\0') {
            puVar5 = &DAT_807a4b98;
LAB_8023b428:
            FUN_805f2cb4(param_2,puVar5);
          }
          else {
            FUN_805f2cb4(param_2,s___s___807a4b90,local_2c);
          }
        }
        else {
          if (piVar4 == (int *)0x0) {
            local_58[0] = 0;
          }
          else if (piVar4[1] == 4) {
            puVar3 = (undefined1 *)*piVar4;
            FUN_805f2cf0(local_58,s__d__d__d__d_807a4b60,*puVar3,puVar3[1],puVar3[2],
                         *(undefined1 *)(*piVar4 + 3));
          }
          else {
            local_58[0] = 0;
          }
          FUN_805f2cb4(param_2,s__Src_IP__s_s__u__s__807a4b6c,local_58,
                       *(undefined4 *)(&DAT_807a494c + iVar7 * 4),iVar2 - iVar10,
                       (&PTR_s_Port_failure_807a49cc)[iVar7]);
        }
        if (local_3c == 3) {
          FUN_805f2cb4(param_2,&DAT_807a4b9c,s_Port_was_disabled_to_keep_networ_807a4ba0);
        }
        FUN_805f2cb4(param_2,&DAT_807a4bd0);
      }
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    for (iVar2 = *(int *)(iVar1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_800c4dcc(iVar2 + 0xc);
      *(undefined2 *)(iVar2 + 0xc) = 5;
      *(undefined2 *)(iVar2 + 0x14) = 2;
    }
    local_34 = local_34 + 1;
  } while (local_34 < 0x32);
  FUN_800c4f30(iVar1);
  return;
}


/* 0x8023b4fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023b4fc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_res0 [4];
  undefined4 uVar10;
  undefined4 local_38;
  undefined *local_34;
  int local_2c;

  uVar8 = 0;
  iVar9 = 0;
  local_2c = 0;
  local_38 = 0xf;
  local_34 = &DAT_8066c9d8;
  local_res0[0] = param_1;
  if (DAT_807a4a54 == 0) {
    DAT_807a4a54 = FUN_803c93e0();
  }
  if (((_DAT_8099207c & 3) == 3) && (param_3 != DAT_807a4a54)) {
    uVar8 = (uint)((_DAT_8099207c & 2) != 0);
    iVar9 = -1;
  }
  iVar1 = FUN_800beff0(0xa1);
  if ((local_res0[0] == 0 || local_res0[0] == -1) || (param_3 != DAT_807a4a54)) {
    FUN_800bf0ec(iVar1,&DAT_8066c9d8,0xf,0,0);
    FUN_800bf0ec(iVar1,&DAT_8066c99c,0xf,0,0);
    uVar10 = 0;
    puVar5 = (undefined1 *)0x0;
  }
  else {
    FUN_800bf0ec(iVar1,&DAT_8066c9d8,0xf,local_res0,1);
    FUN_800bf0ec(iVar1,&DAT_8066c99c,0xf,local_res0,1);
    uVar10 = 1;
    puVar5 = (undefined1 *)register0x00000074;
  }
  iVar7 = 0;
  FUN_800bf0ec(iVar1,&DAT_8066c924,0xf,puVar5,uVar10);
  do {
    iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
    if (((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) ||
       (iVar2 = FUN_800cab30(&local_38,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4),0xf), iVar2 != 0)
       ) break;
    iVar2 = *(int *)(*(int *)(iVar1 + 0x20) + 0x18);
    if (((*(int *)(*(int *)(iVar1 + 0x20) + 0x10) == 1) && (uVar8 < *(uint *)(iVar2 + 0x10))) &&
       ((*(int *)(*(int *)(iVar2 + 0x18) + 0x10) != 0 &&
        ((*(uint *)(*(int *)(iVar2 + 0x18) + 0x10) < 0x21 &&
         (piVar3 = *(int **)(iVar2 + 4), 0 < *piVar3)))))) {
      iVar9 = *(int *)(*piVar3 * 4 + piVar3[1] + -4);
      uVar8 = *(uint *)(iVar2 + 0x10);
      local_2c = *(int *)(*(int *)(iVar2 + 0x18) + 0x10);
    }
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    for (iVar2 = *(int *)(iVar1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_800c4dcc(iVar2 + 0xc);
      *(undefined2 *)(iVar2 + 0xc) = 5;
      *(undefined2 *)(iVar2 + 0x14) = 2;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x32);
  FUN_800c4f30(iVar1);
  if (uVar8 == 2) {
    FUN_805f2cb4(param_2,&DAT_807a4bd4);
LAB_8023b85c:
    if (iVar9 == -1) {
      pcVar4 = s___d__s__u__d_807a4bf0;
      iVar9 = -1;
      pcVar6 = s_First_time_installation_806a2e50;
    }
    else {
      if (0x1f < local_2c - 1U) {
        return;
      }
      pcVar6 = *(char **)(&DAT_807a494c + local_2c * 4);
      pcVar4 = s___d__s__u__d_807a4c00;
    }
    FUN_805f2cb4(param_2,pcVar4,iVar9,pcVar6,DAT_807a4a54,param_3 != DAT_807a4a54);
  }
  else {
    if (uVar8 < 3) {
      if (uVar8 == 1) {
        FUN_805f2cb4(param_2,&DAT_807a4bdc);
        goto LAB_8023b85c;
      }
    }
    else if (uVar8 == 3) {
      FUN_805f2cb4(param_2,&DAT_807a4bd8);
      goto LAB_8023b85c;
    }
    FUN_805f2cb4(param_2,&DAT_807a4be0);
    FUN_805f2cb4(param_2,s__0____u__d_807a4be4,DAT_807a4a54,param_3 != DAT_807a4a54);
  }
  return;
}


/* 0x8023b91c */

void FUN_8023b91c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_140 [24];
  undefined1 auStack_128 [24];
  undefined1 local_110 [200];
  int local_48 [2];
  undefined1 local_40 [24];

  if (param_3 == 0) {
    return;
  }
  local_110[0] = 0;
  iVar1 = FUN_805e5710(param_3,s_index__807a4c10);
  if (iVar1 == 0) {
    return;
  }
  local_48[0] = FUN_805e34d0(iVar1 + 6);
  if (local_48[0] == 0) {
    return;
  }
  if (local_48[0] == -1) {
    FUN_805f2cf0(local_110,s_index__d_type_0_pt_0_act_0_sfp_0_807a4c18,0xffffffff);
    FUN_805e5090(local_110,&DAT_807a4c40);
    FUN_805f2cf0(auStack_140,s__faults_ff0_html_807a4c44);
    iVar1 = FUN_8024f604(auStack_140);
    if (iVar1 == 0) {
      return;
    }
    iVar4 = *(int *)(*(int *)(iVar1 + 8) + 4);
    goto joined_r0x8023bd84;
  }
  uVar2 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar2,&DAT_8066c924,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066c960,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066c99c,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066c9d8,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066c8e8,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066ca14,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066ca50,0xf,local_48,1);
  FUN_800bf0ec(uVar2,&DAT_8066ca8c,0xf,local_48,1);
  iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
  if (((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) ||
     (*(short *)(*(int *)(iVar1 + 0x20) + 0xc) != 2)) {
    FUN_800c4f30(iVar1);
    FUN_805f2cb4(param_2,s_<center><H2>The_fault_no_longer_e_807a4d14);
    return;
  }
  iVar8 = *(int *)(*(int *)(iVar1 + 0x20) + 0x10);
  iVar4 = *(int *)(*(int *)(iVar1 + 0x20) + 0x18);
  iVar10 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(iVar4 + 0x18);
  iVar11 = *(int *)(iVar4 + 0x10);
  iVar4 = *(int *)(*(int *)(iVar4 + 0x18) + 0x18);
  uVar9 = *(uint *)(iVar4 + 0x10);
  piVar7 = *(int **)(*(int *)(*(int *)(*(int *)(iVar4 + 0x18) + 0x18) + 0x18) + 0x10);
  FUN_803c93e0();
  FUN_805f2cf0(auStack_140,s__faults_ff_d_html_807a4c58,iVar8);
  if (iVar8 == 10) {
    if (iVar10 == 3) {
      FUN_8014b218(&DAT_8098fc40,uVar9,auStack_128,0x14);
    }
    else {
      FUN_805e52d0(auStack_128,&DAT_807a4c6c);
    }
    uVar2 = FUN_80113440(uVar9 & 0xffff);
    puVar3 = auStack_128;
    pcVar5 = s_index__u_type__d_pt__s_act__d_sf_807a4c70;
  }
  else if (((iVar8 < 10) || (0x1c < iVar8)) || (iVar8 < 0x1a)) {
    puVar3 = auStack_128;
    FUN_8014b218(&DAT_8098fc40,uVar9,puVar3,0x14);
    uVar2 = FUN_80113440(uVar9 & 0xffff);
    pcVar5 = s_index__u_type__d_pt__s_act__d_sf_807a4cd4;
  }
  else {
    if (piVar7 == (int *)0x0) {
      local_40[0] = 0;
    }
    else if (piVar7[1] == 4) {
      puVar3 = (undefined1 *)*piVar7;
      FUN_805f2cf0(local_40,s__d__d__d__d_807a4c9c,*puVar3,puVar3[1],puVar3[2],
                   *(undefined1 *)(*piVar7 + 3));
    }
    else {
      local_40[0] = 0;
    }
    uVar2 = FUN_80113440(uVar9 & 0xffff);
    puVar3 = local_40;
    pcVar5 = s_index__u_type__d_ip__s_act__d_sf_807a4ca8;
  }
  FUN_805f2cf0(local_110,pcVar5,local_48[0],iVar8,puVar3,iVar10,uVar2);
  FUN_800c4f30(iVar1);
  if (iVar11 == 2) {
LAB_8023bd10:
    puVar6 = &DAT_807a4d04;
  }
  else {
    if ((iVar11 < 3) || (iVar11 != 3)) {
      FUN_805e5090(local_110,&DAT_807a4d00);
      goto LAB_8023bd10;
    }
    puVar6 = &DAT_807a4d08;
  }
  FUN_805e5090(local_110,puVar6);
  iVar1 = FUN_805e5710(param_3,&DAT_807a4d0c);
  if (iVar1 != 0) {
    FUN_805e5090(local_110,&DAT_807a4d10);
    FUN_805e5090(local_110,iVar1);
  }
  iVar1 = FUN_8024f604(auStack_140);
  if (iVar1 == 0) {
    return;
  }
  iVar4 = *(int *)(*(int *)(iVar1 + 8) + 4);
joined_r0x8023bd84:
  if (iVar4 == 0) {
    FUN_8024fae0(param_2,iVar1);
  }
  else if (iVar4 == 1) {
    FUN_8024fb0c(param_2,iVar1,local_110,0);
  }
  FUN_8024f6c4(iVar1);
  return;
}


/* 0x8023be18 */

void FUN_8023be18(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_50 [56];
  int local_18 [2];

  if ((param_3 != 0) && (iVar1 = FUN_805e5710(param_3,s_index__807a4dc8), iVar1 != 0)) {
    local_18[0] = FUN_805e34d0(iVar1 + 6);
    if (local_18[0] != 0) {
      if (local_18[0] == -1) {
        FUN_805f2cb4(param_2,&DAT_807a4dd0,s_First_time_installation_806a2e50);
      }
      else {
        uVar2 = FUN_800beff0(0xa0);
        FUN_800bf0ec(uVar2,&DAT_8066c924,0xf,local_18,1);
        iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
        if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
            (*(short *)(*(int *)(iVar1 + 0x20) + 0xc) == 2)) &&
           (iVar3 = *(int *)(*(int *)(iVar1 + 0x20) + 0x10), iVar3 - 1U < 0x20)) {
          pcVar4 = *(char **)(&DAT_807a494c + iVar3 * 4);
          iVar3 = 0;
          if (*pcVar4 != '\0') {
            pcVar5 = local_50;
            do {
              if (*pcVar4 == '%') {
                pcVar4 = pcVar4 + 1;
              }
              else {
                iVar3 = iVar3 + 1;
                *pcVar5 = *pcVar4;
                pcVar5 = pcVar5 + 1;
              }
              pcVar4 = pcVar4 + 1;
            } while (*pcVar4 != '\0');
          }
          local_50[iVar3] = *pcVar4;
          FUN_805f2cb4(param_2,&DAT_807a4dd4);
        }
        FUN_800c4f30(iVar1);
      }
    }
  }
  return;
}


/* 0x8023bfb0 */

void FUN_8023bfb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 1;
  if (((param_3 != 0) && (iVar1 = FUN_805e5710(param_3,s_index__807a4dd8), iVar1 != 0)) &&
     (local_28 = FUN_805e34d0(iVar1 + 6), local_28 != 0)) {
    uVar2 = FUN_800beff0(0xa0);
    FUN_800bf0ec(uVar2,&DAT_8066c924,0xf,&local_28,1);
    iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
      local_24 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10);
      FUN_800c4f30(iVar1);
      uVar2 = FUN_800beff0(0xa0);
      FUN_800bf0ec(uVar2,&DAT_8066c7f8,0xf,&local_24,1);
      iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
        local_1c = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10);
        FUN_800c4f30(iVar1);
        uVar2 = FUN_800beff0(0xa3);
        FUN_800bf070(uVar2,&DAT_8066c7f8,0xf,&local_24,1,&local_20);
        iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
          FUN_800c4f30(iVar1);
          uVar2 = FUN_800beff0(0xa3);
          FUN_800bf070(uVar2,&DAT_8066c7f8,0xf,&local_24,1,&local_1c);
          iVar1 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
        }
      }
    }
    FUN_800c4f30(iVar1);
  }
  return;
}


/* 0x8023c1a4 */

void FUN_8023c1a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_20 [2];

  local_20[0] = 1;
  uVar1 = FUN_800beff0(0xa0);
  FUN_800bf0ec(uVar1,&DAT_8066c7f8,0xf,local_20,1);
  FUN_800bf0ec(uVar1,&DAT_8066c834,0xf,local_20,1);
  iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) != 0)) {
    FUN_800c4f30(iVar2);
  }
  else {
    iVar4 = *(int *)(*(int *)(iVar2 + 0x20) + 0x10);
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x20) + 0x18) + 0x10);
    FUN_800c4f30(iVar2);
    if (iVar4 == 1) {
      pcVar3 = s_ffs__d__dps__d__807a4de0;
      uVar1 = 0;
    }
    else {
      if (iVar4 != 2) {
        return;
      }
      pcVar3 = s_ffs__d__dps__d__807a4df0;
    }
    FUN_805f2cb4(param_2,pcVar3,uVar1,1);
  }
  return;
}


/* 0x8023c2c0 */

void FUN_8023c2c0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint local_20;
  undefined4 local_1c;
  int local_18 [2];

  pcVar4 = (char *)0x0;
  local_18[0] = 0xff;
  if (param_3 != (char *)0x0) {
    cVar1 = *param_3;
    while (cVar1 != '\0') {
      if ((*param_3 == '?') || (*param_3 == '&')) {
        *param_3 = '\0';
        param_3 = param_3 + 1;
      }
      else {
        iVar2 = FUN_805e5520(param_3,&DAT_807a4e00,4);
        if (iVar2 == 0) {
          pcVar4 = param_3 + 4;
        }
        else {
          iVar2 = FUN_805e5520(param_3,&DAT_807a4e08,4);
          if (iVar2 != 0) {
            param_3 = param_3 + 1;
            goto LAB_8023c35c;
          }
        }
        param_3 = param_3 + 4;
      }
LAB_8023c35c:
      cVar1 = *param_3;
    }
    if (pcVar4 != (char *)0x0) {
      FUN_8023d360(pcVar4);
      local_18[0] = FUN_805e34d0(pcVar4);
      if (local_18[0] == 0) {
        local_1c = 1;
        local_18[0] = 0;
      }
      else {
        local_1c = 2;
      }
      local_20 = 1;
      do {
        uVar3 = FUN_800beff0(0xa3);
        FUN_800bf070(uVar3,&DAT_8066c7f8,0xf,&local_20,1,&local_1c);
        FUN_800bf070(uVar3,&DAT_8066c834,0xf,&local_20,1,local_18);
        uVar3 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
        FUN_800c4f30(uVar3);
        local_20 = local_20 + 1;
      } while (local_20 < 0x21);
      FUN_8012f424();
    }
  }
  return;
}


/* 0x8023c450 */

undefined4 FUN_8023c450(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e5490();
  while( true ) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = FUN_805e4e60(*param_2,param_1,iVar1 + 1);
    if (iVar2 == 0) break;
    param_2 = (undefined4 *)param_2[2];
  }
  return param_2[1];
}


/* 0x8023c4c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8023c4c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_805f84d4(0xc);
  iVar2 = FUN_805e5490(param_1);
  uVar3 = FUN_805f84d4(iVar2 + 1);
  *puVar1 = uVar3;
  FUN_805f2cf0(*puVar1,&DAT_807a4e10,param_1);
  iVar2 = (int)_DAT_8091d82c;
  puVar1[1] = param_2;
  puVar1[2] = 0;
  while( true ) {
    if (iVar2 == 0) {
      _DAT_8091d82c = puVar1;
      return 0;
    }
    if (*(int *)(iVar2 + 8) == 0) break;
    iVar2 = *(int *)(iVar2 + 8);
  }
  *(undefined4 **)(iVar2 + 8) = puVar1;
  return 0;
}


/* 0x8023c57c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8023c57c(void)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = 0;
  for (puVar1 = _DAT_8091d82c; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[2]) {
    FUN_805f2918(s_ESI__ld____s___0x_p_807a4e14,iVar2,*puVar1,puVar1[1]);
    iVar2 = iVar2 + 1;
  }
  return 0;
}


/* 0x8023c5e0 */

undefined4 FUN_8023c5e0(undefined4 *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  pbVar3 = (byte *)*param_1;
  bVar1 = *pbVar3;
  while ((bVar1 != 0 && ((*pbVar3 < 0x30 || (0x39 < *pbVar3))))) {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
  }
  uVar2 = 0;
  if (*pbVar3 != 0) {
    bVar1 = *pbVar3;
    iVar4 = 0;
    iVar5 = 0;
    while (((bVar1 != 0 && (0x2f < *pbVar3)) && (*pbVar3 < 0x3a))) {
      iVar5 = iVar5 + 1;
      iVar4 = (uint)*pbVar3 + iVar4 * 10 + -0x30;
      pbVar3 = pbVar3 + 1;
      if (4 < iVar5) break;
      bVar1 = *pbVar3;
    }
    uVar2 = 1;
    if (iVar4 < 0x100) {
      *param_2 = (char)iVar4;
      *param_1 = pbVar3;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8023c6b4 */

undefined4 FUN_8023c6b4(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;

  pbVar4 = (byte *)*param_1;
  bVar3 = *pbVar4;
  while ((((bVar3 != 0 && ((*pbVar4 < 0x30 || (0x39 < *pbVar4)))) &&
          ((*pbVar4 < 0x61 || (0x66 < *pbVar4)))) && ((*pbVar4 < 0x41 || (0x46 < *pbVar4))))) {
    pbVar4 = pbVar4 + 1;
    bVar3 = *pbVar4;
  }
  uVar1 = 0;
  if (*pbVar4 != 0) {
    *param_2 = '\0';
    bVar3 = *pbVar4;
    iVar5 = 0;
    while ((bVar3 != 0 &&
           ((((0x2f < *pbVar4 && (*pbVar4 < 0x3a)) || ((0x60 < *pbVar4 && (*pbVar4 < 0x67)))) ||
            ((0x40 < *pbVar4 && (*pbVar4 < 0x47))))))) {
      *param_2 = *param_2 << 4;
      if ((*pbVar4 < 0x30) || (0x39 < *pbVar4)) {
        if ((*pbVar4 < 0x61) || (0x66 < *pbVar4)) {
          bVar3 = *pbVar4;
          cVar2 = *param_2 + -0x37;
        }
        else {
          bVar3 = *pbVar4;
          cVar2 = *param_2 + -0x57;
        }
      }
      else {
        bVar3 = *pbVar4;
        cVar2 = *param_2 + -0x30;
      }
      *param_2 = bVar3 + cVar2;
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar4 + 1;
      if (1 < iVar5) break;
      bVar3 = *pbVar4;
    }
    uVar1 = 0;
    if (iVar5 == 2) {
      *param_1 = pbVar4;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8023c868 */

void FUN_8023c868(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_38;
  undefined4 local_34 [2];
  undefined4 local_2c;

  pcVar4 = (char *)0x0;
  pcVar5 = (char *)0x0;
  uVar7 = 0;
  uVar6 = 0;
  uVar8 = 0;
  local_2c = 0;
  local_34[0] = 0;
  local_38 = 0;
  pcVar3 = param_3;
  if (param_3 != (char *)0x0) {
    do {
      if (*pcVar3 == '\0') break;
      if ((*pcVar3 == '?') || (*pcVar3 == '&')) {
        *pcVar3 = '\0';
        pcVar3 = pcVar3 + 1;
      }
      else {
        iVar2 = FUN_805e5520(pcVar3,s_action__807a4e34,7);
        if (iVar2 == 0) {
          pcVar4 = pcVar3 + 7;
          FUN_8023d360(pcVar4);
          pcVar3 = pcVar3 + 6;
        }
        else {
          iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e3c,3);
          if (iVar2 == 0) {
            FUN_8023d360(pcVar3 + 3);
            uVar7 = FUN_805e34d0(pcVar3 + 3);
            pcVar3 = pcVar3 + 2;
          }
          else {
            iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e40,3);
            if (iVar2 == 0) {
              pcVar5 = pcVar3 + 3;
LAB_8023ca48:
              FUN_8023d360(pcVar3 + 3);
              pcVar3 = pcVar3 + 3;
              goto LAB_8023cac8;
            }
            iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e44,3);
            if (iVar2 == 0) {
              FUN_8023d360(pcVar3 + 3);
              uVar6 = FUN_805e34d0(pcVar3 + 3);
              pcVar3 = pcVar3 + 2;
            }
            else {
              iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e48,3);
              if (iVar2 == 0) {
                FUN_8023d360(pcVar3 + 3);
                uVar8 = FUN_805e34d0(pcVar3 + 3);
                pcVar3 = pcVar3 + 2;
              }
              else {
                iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e4c,3);
                if (iVar2 == 0) {
                  FUN_8023d360(pcVar3 + 3);
                  local_2c = FUN_805e34d0(pcVar3 + 3);
                  pcVar3 = pcVar3 + 2;
                }
                else {
                  iVar2 = FUN_805e5520(pcVar3,&DAT_807a4e50,3);
                  if (iVar2 == 0) goto LAB_8023ca48;
                  iVar2 = FUN_805e5520(pcVar3,s_index__807a4e54,6);
                  if (iVar2 == 0) {
                    FUN_8023d360(pcVar3 + 6);
                    local_38 = FUN_805e34d0(pcVar3 + 6);
                    pcVar3 = pcVar3 + 5;
                  }
                  else {
                    iVar2 = FUN_805e5520(pcVar3,s_interf__807a4e5c,7);
                    if (iVar2 != 0) {
                      pcVar3 = pcVar3 + 1;
                      goto LAB_8023cac8;
                    }
                    FUN_8023d360(pcVar3 + 7);
                    local_34[0] = FUN_805e34d0(pcVar3 + 7);
                    pcVar3 = pcVar3 + 6;
                  }
                }
              }
            }
          }
        }
        pcVar3 = pcVar3 + 1;
      }
LAB_8023cac8:
    } while (pcVar3 != (char *)0x0);
    if ((param_3 != (char *)0x0) && (pcVar4 != (char *)0x0)) {
      uVar1 = FUN_805e5490(s_start_807a4e64);
      iVar2 = FUN_805e5520(pcVar4,s_start_807a4e6c,uVar1);
      if (iVar2 == 0) {
        if (local_38 != 0) {
          FUN_8023cfdc();
        }
        FUN_805f2cb4(param_2,s_<center><font_face_Helvetica_col_807a4e74);
        if ((pcVar5 == (char *)0x0) ||
           (iVar2 = FUN_8023cc1c(param_2,uVar7,uVar6,0,pcVar5,&local_38,local_34), iVar2 == -1)) {
          FUN_805f2cb4(param_2,s_Unable_to_start_connectivity_tes_807a4ea8);
        }
        FUN_805f2cb4(param_2,s_<_font><_center>_807a4ecc);
      }
      else {
        uVar7 = FUN_805e5490(&DAT_807a4ee0);
        iVar2 = FUN_805e5520(pcVar4,&DAT_807a4ee8,uVar7);
        if ((iVar2 == 0) && (local_38 != 0)) {
          FUN_8023cfdc();
        }
      }
    }
  }
  FUN_8023d058(param_2,local_38,uVar6,local_2c,uVar8);
  return;
}


/* 0x8023cc1c */

undefined4
FUN_8023cc1c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int *param_6,undefined4 *param_7)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int local_res4;
  undefined4 local_res8;
  int local_resc;
  byte abStack_48 [8];
  byte local_40 [8];
  int local_38 [4];

  piVar2 = param_6;
  local_38[2] = *param_7;
  bVar1 = false;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  uVar3 = FUN_800beff0(0xa0);
  iVar4 = FUN_800beff0(0xa3);
  FUN_800bf0ec(uVar3,&DAT_8066c4b8,0xd,&DAT_807a4e30,1);
  iVar5 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
  if (iVar5 == 0) {
    bVar1 = true;
  }
  else if (*(int *)(iVar5 + 0x10) == 0) {
    local_38[0] = *(int *)(*(int *)(iVar5 + 0x20) + 0x10);
    if (local_38[0] == 0) {
LAB_8023cd30:
      bVar1 = true;
    }
    else {
      FUN_800bf070(iVar4,&DAT_8066c4b8,0xd,&DAT_807a4e30,1,local_38);
      iVar4 = FUN_800bf150(iVar4,&PTR_PTR_80748f1c);
      if (iVar4 == 0) {
        bVar1 = true;
      }
      else if (*(int *)(iVar4 + 0x10) != 0) goto LAB_8023cd30;
    }
  }
  else {
    bVar1 = true;
  }
  FUN_800c4f30(iVar4);
  FUN_800c4f30(iVar5);
  if (bVar1) {
    FUN_805f2cb4(param_1,s_<B>Not_enough_available_resource_807a4ef0);
    return 0xffffffff;
  }
  local_resc = local_resc * 100;
  iVar4 = FUN_800beff0(0xa3);
  local_38[1] = 4;
  FUN_800bf070(iVar4,&DAT_8066c780,0xf,local_38,1,local_38 + 1);
  FUN_800bf070(iVar4,&DAT_8066c4ec,0xf,local_38,1,&local_res4);
  FUN_800bf070(iVar4,&DAT_8066c564,0xf,local_38,1,local_38 + 2);
  FUN_800bf070(iVar4,&DAT_8066c5dc,0xf,local_38,1,&local_res8);
  FUN_800bf070(iVar4,&DAT_8066c5a0,0xf,local_38,1,&local_resc);
  if (local_res4 == 1) {
    iVar5 = 0;
    pbVar7 = abStack_48;
    do {
      iVar6 = FUN_8023c5e0(&param_5,pbVar7 + iVar5);
      if (iVar6 == 0) break;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 5);
    if (iVar5 != 4) {
      FUN_805f2cb4(param_1,s_<B>Invalid_IP_address__<BR>Forma_807a4f38);
      goto LAB_8023cf84;
    }
    uVar3 = 4;
LAB_8023cf30:
    uVar3 = FUN_800c3ad0(pbVar7,uVar3);
    FUN_800bf070(iVar4,&DAT_8066c528,0xf,local_38,1,uVar3);
  }
  else {
    iVar5 = 0;
    if (local_res4 == 2) {
      pbVar7 = local_40;
      do {
        iVar6 = FUN_8023c6b4(&param_5,pbVar7 + iVar5);
        if (iVar6 == 0) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 7);
      if (iVar5 != 6) {
        FUN_805f2cb4(param_1,s_<B>Invalid_MAC_Address_Format__<_807a4f78);
        goto LAB_8023cf84;
      }
      if ((local_40[0] & 1) != 0) {
        FUN_805f2cb4(param_1,s_<B>Invalid_MAC_Address__<BR>Mult_807a4fd0);
        goto LAB_8023cf84;
      }
      uVar3 = 6;
      goto LAB_8023cf30;
    }
  }
  iVar4 = FUN_800bf150(iVar4,&PTR_PTR_80748f1c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 0)) {
    FUN_800c4f30(iVar4);
    *piVar2 = local_38[0];
    return 0;
  }
LAB_8023cf84:
  FUN_800c4f30(iVar4);
  return 0xffffffff;
}


/* 0x8023cfdc */

undefined4 FUN_8023cfdc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_res0 [4];
  undefined4 local_10 [2];

  local_res0[0] = param_1;
  uVar1 = FUN_800beff0(0xa3);
  local_10[0] = 6;
  FUN_800bf070(uVar1,&DAT_8066c780,0xf,local_res0,1,local_10);
  uVar1 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
  FUN_800c4f30(uVar1);
  return 0;
}


/* 0x8023d058 */

/* WARNING: Removing unreachable block (ram,0x8023d1f8) */

undefined4 FUN_8023d058(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_res4 [3];

  local_res4[0] = param_2;
  if (param_2 != 0) {
    uVar1 = FUN_800beff0(0xa0);
    FUN_800bf0ec(uVar1,&DAT_8066c5dc,0xf,local_res4,1);
    FUN_800bf0ec(uVar1,&DAT_8066c618,0xf,local_res4,1);
    FUN_800bf0ec(uVar1,&DAT_8066c654,0xf,local_res4,1);
    iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      param_3 = *(int *)(*(int *)(iVar2 + 0x20) + 0x10);
      iVar3 = *(int *)(*(int *)(iVar2 + 0x20) + 0x18);
      param_4 = *(int *)(iVar3 + 0x10);
      param_5 = *(int *)(*(int *)(iVar3 + 0x18) + 0x10);
    }
    FUN_800c4f30(iVar2);
  }
  FUN_805f2cb4(param_1,s_<html><head>_807a5018);
  if (param_4 == param_3) {
    if (local_res4[0] != 0) {
      FUN_8023cfdc();
    }
  }
  else {
    FUN_805f2cb4(param_1,s_<meta_http_equiv__refresh__conte_807a5028,local_res4[0],param_3,param_5,
                 param_4);
  }
  FUN_805f2cb4(param_1,s_<_head><body_bgcolor_white><cent_807a5088);
  FUN_805f2cb4(param_1,s_<tr><th_align_left>Successes___d_807a50b4,param_5,param_4 - param_5);
  FUN_805f2cb4(param_1,s_<tr><td_colspan_2>_807a5100);
  if (param_3 == 0) {
    iVar2 = 0;
    do {
      FUN_805f2cb4(param_1,s_<img_src__diagnostics_nled_gif>_807a5174);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x14);
  }
  else {
    iVar2 = 0x14 / param_3;
    if (param_3 == 0) {
      trap(0x1c00);
    }
    iVar3 = 0;
    if (0 < param_5 * iVar2) {
      do {
        FUN_805f2cb4(param_1,s_<img_src__diagnostics_gled_gif>_807a5114);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_5 * iVar2);
    }
    iVar3 = (param_3 - param_4) * iVar2;
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        FUN_805f2cb4(param_1,s_<img_src__diagnostics_nled_gif>_807a5134);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    iVar2 = (param_4 - param_5) * iVar2;
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        FUN_805f2cb4(param_1,s_<img_src__diagnostics_rled_gif>_807a5154);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
    }
  }
  FUN_805f2cb4(param_1,s_<_td><_tr><_table><_center>_807a5194);
  FUN_805f2cb4(param_1,s_<form_name_pgf_action___cgi_ping_807a51b0,local_res4[0],param_3,param_5,
               param_4);
  FUN_805f2cb4(param_1,s_<_body><_html>_807a52c4);
  return 0;
}


/* 0x8023d360 */

char * FUN_8023d360(char *param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  char *pcVar5;
  char *pcVar6;

  for (pcVar6 = param_1; (pcVar6 != (char *)0x0 && (*pcVar6 != '\0')); pcVar6 = pcVar6 + 1) {
    if (*pcVar6 == '+') {
      *pcVar6 = ' ';
    }
    else if (((*pcVar6 == '%') && (pcVar6[1] != '\0')) && (pcVar6[2] != '\0')) {
      if (((byte)pcVar6[1] < 0x61) || (0x7a < (byte)pcVar6[1])) {
        uVar2 = (ushort)(byte)pcVar6[1];
      }
      else {
        uVar2 = (byte)pcVar6[1] - 0x20;
      }
      if (((byte)pcVar6[2] < 0x61) || (0x7a < (byte)pcVar6[2])) {
        uVar3 = (ushort)(byte)pcVar6[2];
      }
      else {
        uVar3 = (byte)pcVar6[2] - 0x20;
      }
      if ((PTR_PTR_80916aa0[(short)uVar2] & 4) == 0) {
        uVar2 = uVar2 - 0x37;
      }
      else {
        uVar2 = uVar2 - 0x30;
      }
      sVar4 = uVar3 - 0x30;
      if ((PTR_PTR_80916aa0[(short)uVar3] & 4) == 0) {
        sVar4 = uVar3 - 0x37;
      }
      if ((((uint)(uVar2 < 0x11) & (uint)~(int)sVar4 >> 0x1f) != 0) && (sVar4 < 0x11)) {
        *pcVar6 = (char)sVar4 + (char)((int)((uint)uVar2 << 0x10) >> 0xc);
        pcVar5 = pcVar6 + 3;
        cVar1 = pcVar6[3];
        while (cVar1 != '\0') {
          pcVar5[-2] = *pcVar5;
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
        pcVar5[-2] = '\0';
      }
    }
  }
  return param_1;
}


/* 0x8023d4ec */

void FUN_8023d4ec(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char local_1b8 [40];
  undefined1 auStack_190 [356];
  char *local_2c;

  pcVar9 = (char *)0x0;
  iVar7 = 0;
  if (param_1 == 0) {
    return;
  }
  local_2c = param_3;
  iVar3 = FUN_805e5490();
  if ((iVar3 == 0) || (iVar4 = thunk_FUN_805e5124(param_1,&DAT_807a52e0), iVar4 == 0)) {
    if (param_3 == (char *)0x0) {
      return;
    }
    uVar5 = FUN_805e5490(param_3);
    goto LAB_8023d740;
  }
  FUN_805e52d0(local_1b8,param_1);
  if (local_1b8[0] != '\0' && 0 < iVar3) {
    do {
      pcVar6 = local_1b8 + iVar7;
      if (*pcVar6 == '[') {
        iVar7 = iVar7 + 1;
        pcVar9 = local_1b8 + iVar7;
        *pcVar6 = '\0';
        if (*pcVar9 != '\0' && iVar7 < iVar3) goto LAB_8023d5e8;
        break;
      }
      iVar7 = iVar7 + 1;
    } while (local_1b8[iVar7] != '\0' && iVar7 < iVar3);
  }
  goto LAB_8023d640;
  while (iVar7 = iVar7 + 1, local_1b8[iVar7] != '\0' && iVar7 < iVar3) {
LAB_8023d5e8:
    if (local_1b8[iVar7] == ']') break;
  }
LAB_8023d640:
  local_1b8[iVar7] = '\0';
  iVar7 = FUN_805e5490();
  if (param_3 == (char *)0x0) {
    bVar2 = 1;
  }
  else {
    do {
      while( true ) {
        pcVar6 = (char *)FUN_805e5710(param_3,local_1b8);
        bVar2 = 1;
        if (pcVar6 == (char *)0x0) goto LAB_8023d720;
        if ((pcVar6 == local_2c) || (pcVar6[-1] == '&')) break;
        param_3 = pcVar6 + 1;
      }
      param_3 = pcVar6 + 1;
    } while (pcVar6[iVar7] != '=');
    pcVar8 = pcVar6 + iVar7 + 1;
    pcVar6 = (char *)FUN_8023d360(pcVar8);
    cVar1 = *pcVar6;
    while ((cVar1 != '\0' && (*pcVar6 != '&'))) {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    FUN_80408034(auStack_190,0x15e,s_____s_807a52e8,(int)pcVar6 - (int)pcVar8,pcVar8);
    uVar5 = FUN_805e5490(auStack_190);
    FUN_8024ff20(param_2,auStack_190,uVar5);
    bVar2 = 0;
  }
LAB_8023d720:
  if (!(bool)(bVar2 & pcVar9 != (char *)0x0)) {
    return;
  }
  uVar5 = FUN_805e5490(pcVar9);
  param_3 = pcVar9;
LAB_8023d740:
  FUN_8024ff20(param_2,param_3,uVar5);
  return;
}


/* 0x8023d77c */

void FUN_8023d77c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
LAB_8023d7c4:
      iVar2 = FUN_8024f604();
      if (iVar2 != 0) {
        iVar3 = *(int *)(*(int *)(iVar2 + 8) + 4);
        if (iVar3 == 0) {
          FUN_8024fae0(param_2,iVar2);
        }
        else if (iVar3 == 1) {
          FUN_8024fb0c(param_2,iVar2,param_3,0);
        }
        FUN_8024f6c4(iVar2);
      }
      return;
    }
    if (*param_1 == ' ') {
      *param_1 = '\0';
      goto LAB_8023d7c4;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}


/* 0x8023d84c */

void FUN_8023d84c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_68 [80];

  cVar1 = *param_1;
  pcVar3 = param_1;
  do {
    if (cVar1 == '\0') {
LAB_8023d89c:
      pcVar3 = (char *)0x0;
      iVar2 = FUN_802cb02c();
      if (iVar2 == 1) {
        pcVar3 = s_Pilsner_807a52f0;
      }
      else if (iVar2 == 0) {
        pcVar3 = s_Stout_807a52f8;
      }
      else if (iVar2 == 4) {
        pcVar3 = s_HeinekenKeg_807a5310;
      }
      else if (iVar2 == 5) {
        pcVar3 = s_HeinekenCase_807a5300;
      }
      FUN_805f2cf0(auStack_68,param_1,pcVar3);
      iVar2 = FUN_8024f604(auStack_68);
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 8) + 4);
        if (iVar4 == 0) {
          FUN_8024fae0(param_2,iVar2);
        }
        else if (iVar4 == 1) {
          FUN_8024fb0c(param_2,iVar2,param_3,0);
        }
        FUN_8024f6c4(iVar2);
      }
      return;
    }
    if (*pcVar3 == ' ') {
      *pcVar3 = '\0';
      goto LAB_8023d89c;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  } while( true );
}


/* 0x8023d9a8 */

void FUN_8023d9a8(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_60 [80];

  cVar1 = *param_1;
  pcVar4 = param_1;
  do {
    if (cVar1 == '\0') {
LAB_8023d9f4:
      uVar2 = FUN_80404cc8();
      FUN_805f2cf0(auStack_60,param_1,uVar2);
      iVar3 = FUN_8024f604(auStack_60);
      if (iVar3 != 0) {
        iVar5 = *(int *)(*(int *)(iVar3 + 8) + 4);
        if (iVar5 == 0) {
          FUN_8024fae0(param_2,iVar3);
        }
        else if (iVar5 == 1) {
          FUN_8024fb0c(param_2,iVar3,param_3,0);
        }
        FUN_8024f6c4(iVar3);
      }
      return;
    }
    if (*pcVar4 == ' ') {
      *pcVar4 = '\0';
      goto LAB_8023d9f4;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
  } while( true );
}


/* 0x8023da94 */

void FUN_8023da94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [13];
  undefined1 auStack_13 [11];

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_807a531c);
  if (iVar1 == 0) {
    uVar2 = FUN_80404d88();
    FUN_805e52d0(auStack_20,uVar2);
    uVar2 = FUN_80404cec();
    FUN_805f2cb4(param_2,s__s__s_807a5324,uVar2,auStack_13);
  }
  else {
    uVar2 = FUN_80404cec();
    FUN_805f2cb4(param_2,&DAT_807a532c,uVar2);
  }
  return;
}


/* 0x8023db28 */

void FUN_8023db28(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_80404d88();
  FUN_805f2cb4(param_2,&DAT_807a5330,uVar1);
  return;
}


/* 0x8023db64 */

void FUN_8023db64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  char acStack_20 [13];
  undefined1 local_13;

  uVar1 = FUN_80404cc8();
  iVar2 = thunk_FUN_805e5124(uVar1,s_ProCurve_807a5334);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_805e5124(param_1,&DAT_807a5340);
    if (iVar2 == 0) {
      uVar1 = FUN_80404d88();
      FUN_805e5570(acStack_20,uVar1,0xd);
      local_13 = 0;
      puVar4 = &DAT_807a5348;
      pcVar3 = acStack_20;
    }
    else {
      pcVar3 = (char *)FUN_80404d88();
      puVar4 = &DAT_807a534c;
    }
  }
  else {
    uVar1 = FUN_80404cc8();
    iVar2 = thunk_FUN_805e5124(uVar1,&DAT_807a5350);
    if (iVar2 == 0) {
      puVar4 = &DAT_807a5354;
      pcVar3 = s_Tiger_Switch_807a5358;
    }
    else {
      puVar4 = &DAT_807a5368;
      pcVar3 = s_Unknown_Product_807a536c;
    }
  }
  FUN_805f2cb4(param_2,puVar4,pcVar3);
  return;
}


/* 0x8023dc64 */

void FUN_8023dc64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_80404cc8();
  FUN_805f2cb4(param_2,&DAT_807a537c,uVar1);
  return;
}


/* 0x8023dca0 */

void FUN_8023dca0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_60 [80];

  cVar1 = *param_1;
  pcVar3 = param_1;
  do {
    if (cVar1 == '\0') {
LAB_8023dcec:
      iVar2 = FUN_8032427c();
      if (iVar2 == 1) {
        pcVar3 = s_stack_index_html_807a5380;
      }
      else {
        pcVar3 = s_orig_index_html_807a5394;
      }
      FUN_805f2cf0(auStack_60,param_1,pcVar3);
      iVar2 = FUN_8024f604(auStack_60);
      if (iVar2 != 0) {
        iVar4 = *(int *)(*(int *)(iVar2 + 8) + 4);
        if (iVar4 == 0) {
          FUN_8024fae0(param_2,iVar2);
        }
        else if (iVar4 == 1) {
          FUN_8024fb0c(param_2,iVar2,param_3,0);
        }
        FUN_8024f6c4(iVar2);
      }
      return;
    }
    if (*pcVar3 == ' ') {
      *pcVar3 = '\0';
      goto LAB_8023dcec;
    }
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  } while( true );
}


/* 0x8023ddac */

void FUN_8023ddac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_800eec40();
  FUN_805f2cf0(0x8093a2f0,s__s__ROM__s_807a53a4,PTR_s_Y_11_52_806455ec_0xe_80645604,uVar1);
  FUN_805f2cb4(param_2,&DAT_807a53b0,0x8093a2f0);
  return;
}


/* 0x8023de20 */

void FUN_8023de20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_90 [24];
  char local_78 [72];
  int local_30 [2];

  iVar8 = 1;
  iVar7 = 0x14;
  do {
    uVar1 = FUN_800beff0(0xa0);
    local_30[0] = iVar7;
    FUN_800bf0ec(uVar1,&DAT_8066af00,0xe,local_30,1);
    FUN_800bf0ec(uVar1,&DAT_8066af38,0xe,local_30,1);
    FUN_800bf0ec(uVar1,&DAT_8066af70,0xe,local_30,1);
    FUN_800bf0ec(uVar1,&DAT_8066afa8,0xe,local_30,1);
    FUN_800bf0ec(uVar1,&DAT_80665894,8,&DAT_807a53c0,1);
    iVar2 = FUN_800bf150(uVar1,&PTR_PTR_80748f1c);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) &&
       (*(int *)(*(int *)(iVar2 + 0x20) + 0x10) == 1)) {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x20) + 0x18);
      uVar1 = *(undefined4 *)(iVar5 + 0x10);
      FUN_80234620(uVar1,0,auStack_90);
      FUN_805e5050(local_78,0,0x46);
      FUN_8023466c(uVar1,0,local_78,0x46);
      if (local_78[0] == '\0') {
        FUN_805e52d0(local_78,&DAT_807a53c4);
      }
      FUN_805f2cb4(param_2,s__d__s__s__807a53c8,iVar8,auStack_90,local_78);
      iVar6 = *(int *)(iVar5 + 0x18);
      puVar3 = (undefined1 *)**(undefined4 **)(iVar6 + 0x10);
      FUN_805f2cb4(param_2,s__02x_02x_02x__02x_02x_02x__807a53d4,*puVar3,puVar3[1],puVar3[2],
                   *(undefined1 *)(**(int **)(iVar6 + 0x10) + 3),
                   *(undefined1 *)(**(int **)(iVar6 + 0x10) + 4),
                   *(undefined1 *)(**(int **)(iVar6 + 0x10) + 5));
      iVar5 = *(int *)(*(int *)(iVar6 + 0x18) + 0x10);
      iVar8 = iVar8 + 1;
      iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 0x18) + 0x18) + 0x10);
      if (iVar5 == 0) {
        puVar4 = &DAT_807a53f4;
      }
      else {
        puVar4 = &DAT_807a53f0;
        iVar6 = iVar6 - iVar5;
      }
      FUN_805f2cb4(param_2,puVar4,iVar6);
    }
    FUN_800c4f30(iVar2);
    iVar7 = iVar7 + -1;
  } while (0 < iVar7);
  return;
}


/* 0x8023e090 */

void FUN_8023e090(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_38 [24];

  bVar1 = false;
  for (iVar5 = 1; uVar2 = FUN_802ce5b4(), iVar5 <= (int)(uVar2 & 0xffff); iVar5 = iVar5 + 1) {
    uVar3 = FUN_800beff0(0xa0);
    local_40 = 1;
    local_3c = iVar5;
    FUN_800bf0ec(uVar3,&DAT_8066b0f8,0xe,&local_40,2);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 0)) &&
       (*(int *)(*(int *)(iVar4 + 0x20) + 0x10) == 1)) {
      if (bVar1) {
        FUN_805f2cb4(param_2,&DAT_807a53fc);
      }
      FUN_80234620(iVar5,1,auStack_38);
      FUN_805f2cb4(param_2,&DAT_807a5400,auStack_38);
      bVar1 = true;
    }
    FUN_800c4f30(iVar4);
  }
  if (!bVar1) {
    FUN_805f2cb4(param_2,&DAT_807a5404);
  }
  return;
}


/* 0x8023e1d8 */

void FUN_8023e1d8(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18 [2];

  local_18[0] = 2;
  for (iVar3 = 1; uVar1 = FUN_802ce5b4(), iVar3 <= (int)(uVar1 & 0xffff); iVar3 = iVar3 + 1) {
    uVar2 = FUN_800beff0(0xa3);
    local_20 = 1;
    local_1c = iVar3;
    FUN_800bf070(uVar2,&DAT_8066b0f8,0xe,&local_20,2,local_18);
    uVar2 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
    FUN_800c4f30(uVar2);
  }
  return;
}


/* 0x8023e284 */

void FUN_8023e284(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_48;
  undefined *local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  int local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;

  uVar6 = 0;
  local_48 = 0xe;
  local_44 = &DAT_8066b130;
  local_30 = (int *)0x0;
  local_2c = 0;
  iVar1 = FUN_800beff0(0xa1);
  local_38 = param_1;
  local_34 = param_2;
  FUN_800bf0ec(iVar1,&DAT_8066b130,0xe,&local_38,2);
  iVar7 = 0;
  while ((iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c), iVar1 != 0 && (*(int *)(iVar1 + 0x10) == 0)
         )) {
    iVar5 = *(int *)(iVar1 + 0x20);
    iVar2 = FUN_800cab30(&local_48,*(undefined4 *)(iVar5 + 4),0xe);
    if ((iVar2 != 0) ||
       (((iVar2 = *(int *)(*(int *)(iVar5 + 4) + 4), *(int *)(iVar2 + 0x38) != param_1 ||
         (*(int *)(iVar2 + 0x3c) != param_2)) ||
        (iVar2 = FUN_800b5534(*(undefined4 *)(iVar5 + 4),0x10,&local_30,0xa0,&local_2c,6), iVar2 < 0
        )))) break;
    uVar6 = uVar6 + 1;
    if (param_4 == 0) {
      FUN_805f2cb4(param_3,&DAT_807a540c,uVar6);
      puVar3 = (undefined1 *)*local_30;
      FUN_805f2cb4(param_3,s__02x_02x_02x__02x_02x_02x__807a5410,*puVar3,puVar3[1],puVar3[2],
                   *(undefined1 *)(*local_30 + 3),*(undefined1 *)(*local_30 + 4),
                   *(undefined1 *)(*local_30 + 5));
      puVar3 = (undefined1 *)*local_30;
      FUN_805f2cb4(param_3,s__02x_02x_02x_02x_02x_02x_807a542c,*puVar3,puVar3[1],puVar3[2],
                   *(undefined1 *)(*local_30 + 3),*(undefined1 *)(*local_30 + 4),
                   *(undefined1 *)(*local_30 + 5));
    }
    else {
      FUN_805e4eb0(&local_40,*local_30,6);
      if (1 < uVar6) break;
    }
    FUN_800c4ce0(local_30);
    *(undefined2 *)(iVar1 + 4) = 0xa1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    for (iVar2 = *(int *)(iVar1 + 0x20); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_800c4dcc(iVar2 + 0xc);
      *(undefined2 *)(iVar2 + 0xc) = 5;
      *(undefined2 *)(iVar2 + 0x14) = 2;
    }
    iVar7 = iVar7 + 1;
    if (0x17f < iVar7) break;
  }
  FUN_800c4f30(iVar1);
  if (param_4 == 0) {
    uVar4 = FUN_800beff0(0xa0);
    FUN_800bf0ec(uVar4,&DAT_8066b050,0xe,&local_38,2);
    iVar1 = FUN_800bf150(uVar4,&PTR_PTR_80748f1c);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) &&
       (iVar7 = *(int *)(iVar1 + 0x20), *(uint *)(iVar7 + 0x10) < uVar6)) {
      FUN_805f2cb4(param_3,s__10_Address_Limit_set_to__d_curr_807a5474,*(undefined4 *)(iVar7 + 0x10)
                   ,uVar6,uVar6 - *(int *)(iVar7 + 0x10));
    }
    FUN_805f2cb4(param_3,&DAT_807a54c4);
    FUN_800c4f30(iVar1);
  }
  else if (uVar6 == 0) {
    FUN_805f2cb4(param_3,&DAT_807a5448);
  }
  else if (uVar6 < 2) {
    FUN_805f2cb4(param_3,s__02x_02x_02x__02x_02x_02x_807a5458,local_40,local_3f,local_3e,local_3d,
                 local_3c,local_3b);
  }
  else {
    FUN_805f2cb4(param_3,s_Multiple_807a544c);
  }
  return;
}


/* 0x8023e640 */

undefined4
FUN_8023e640(int param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,byte *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_70;
  undefined *local_6c;
  int local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40 [3];
  undefined4 local_34;
  uint local_2c;

  bVar1 = false;
  local_2c = 0;
  local_70 = 0xe;
  local_6c = &DAT_8066b130;
  local_48 = (undefined4 *)0x0;
  local_44 = 0;
  local_34 = param_2;
  iVar2 = FUN_800beff0(0xa1);
  local_68 = param_3;
  local_64 = param_4;
  FUN_800bf0ec(iVar2,&DAT_8066b130,0xe,&local_68,2);
  iVar6 = 0;
  while ((iVar2 = FUN_800bf150(iVar2,&PTR_PTR_80748f1c), iVar2 != 0 && (*(int *)(iVar2 + 0x10) == 0)
         )) {
    iVar5 = *(int *)(iVar2 + 0x20);
    iVar3 = FUN_800cab30(&local_70,*(undefined4 *)(iVar5 + 4),0xe);
    if ((iVar3 != 0) ||
       (((iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4), *(int *)(iVar3 + 0x38) != param_3 ||
         (*(int *)(iVar3 + 0x3c) != param_4)) ||
        (iVar3 = FUN_800b5534(*(undefined4 *)(iVar5 + 4),0x10,&local_48,0xa0,&local_44,6), iVar3 < 0
        )))) break;
    iVar3 = FUN_805e4e60(*local_48,param_5,6);
    if (iVar3 == 0) {
      local_2c = 1;
    }
    iVar3 = FUN_805e4e60(*local_48,param_6,6);
    if (iVar3 == 0) {
      bVar1 = true;
    }
    FUN_800c4ce0(local_48);
    *(undefined2 *)(iVar2 + 4) = 0xa1;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    for (iVar3 = *(int *)(iVar2 + 0x20); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x18)) {
      FUN_800c4dcc(iVar3 + 0xc);
      *(undefined2 *)(iVar3 + 0xc) = 5;
      *(undefined2 *)(iVar3 + 0x14) = 2;
    }
    iVar6 = iVar6 + 1;
    if (0x17f < iVar6) break;
  }
  FUN_800c4f30(iVar2);
  if (param_1 != 1 || bVar1) {
    if ((param_1 != 3) && (((param_1 == 2 & local_2c) == 0 || (bVar1)))) {
      if ((bool)(param_1 == 2 & bVar1)) {
        FUN_805f2cb4(local_34,s__1_Did_not_replace_with_MAC_Addr_807a553c);
      }
      goto LAB_8023ea64;
    }
    uVar4 = FUN_800beff0(0xa3);
    local_60 = (uint)*param_5;
    local_5c = (uint)param_5[1];
    local_58 = (uint)param_5[2];
    local_54 = (uint)param_5[3];
    local_50 = (uint)param_5[4];
    local_4c = (uint)param_5[5];
    local_40[0] = 6;
    FUN_800bf070(uVar4,&DAT_8066b130,0xe,&local_68,8,local_40);
    uVar4 = FUN_800bf150(uVar4,&PTR_PTR_80748f1c);
    FUN_800c4f30(uVar4);
    if (param_1 != 2) goto LAB_8023ea64;
    uVar4 = FUN_800beff0(0xa3);
    local_60 = (uint)*param_6;
    local_5c = (uint)param_6[1];
    local_58 = (uint)param_6[2];
    local_54 = (uint)param_6[3];
    local_50 = (uint)param_6[4];
    local_4c = (uint)param_6[5];
    local_40[0] = 4;
    FUN_800bf070(uVar4,&DAT_8066b130,0xe,&local_68,8,local_40);
    iVar2 = FUN_800bf150(uVar4,&PTR_PTR_80748f1c);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) != 0)) {
      FUN_800c4f30(iVar2);
      return 0xfffffffe;
    }
  }
  else {
    uVar4 = FUN_800beff0(0xa3);
    local_60 = (uint)*param_6;
    local_5c = (uint)param_6[1];
    local_58 = (uint)param_6[2];
    local_54 = (uint)param_6[3];
    local_50 = (uint)param_6[4];
    local_4c = (uint)param_6[5];
    local_40[0] = 4;
    FUN_800bf070(uVar4,&DAT_8066b130,0xe,&local_68,8,local_40);
    iVar2 = FUN_800bf150(uVar4,&PTR_PTR_80748f1c);
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) != 0)) {
      FUN_800c4f30(iVar2);
      FUN_805f2cb4(local_34,s__15_Unable_to_add_new_MAC_Addres_807a54c8);
      return 0xffffffff;
    }
  }
  FUN_800c4f30(iVar2);
LAB_8023ea64:
  FUN_8012f424();
  return 0;
}


/* 0x8023eaa4 */

void FUN_8023eaa4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  int local_f8 [49];
  undefined4 local_34;

  pcVar7 = (char *)0x0;
  pcVar5 = (char *)0x0;
  pcVar10 = (char *)0x0;
  pcVar11 = (char *)0x0;
  pcVar4 = (char *)0x0;
  iVar6 = 0;
  local_34 = param_2;
  do {
    while( true ) {
      while( true ) {
        if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
          iVar9 = 0;
          if (pcVar5 != (char *)0x0) {
            FUN_8023d360(pcVar5);
            iVar9 = FUN_805e34d0(pcVar5);
          }
          iVar8 = 1;
          if (pcVar7 != (char *)0x0) {
            FUN_8023d360(pcVar7);
            iVar8 = FUN_805e34d0(pcVar7);
            if (iVar8 < 1) {
              iVar8 = 1;
            }
          }
          if (pcVar4 != (char *)0x0) {
            FUN_8023d360(pcVar4);
            puVar3 = auStack_108;
            do {
              iVar2 = FUN_805e34d0(pcVar4);
              if ((iVar2 != 0) && (iVar6 < 0x30)) {
                *(int *)(puVar3 + 0x10) = iVar2;
                puVar3 = puVar3 + 4;
                iVar6 = iVar6 + 1;
              }
              iVar2 = FUN_805e5710(pcVar4,&DAT_807a55a4);
              pcVar4 = (char *)((uint)(iVar2 != 0) + iVar2);
            } while (pcVar4 != (char *)0x0);
            if (pcVar10 != (char *)0x0) {
              FUN_8023d360(pcVar10);
              iVar2 = FUN_80405754(pcVar10,auStack_108);
              if (iVar2 == 0) {
                FUN_805e5050(auStack_108,0xff,6);
                iVar9 = 0;
              }
            }
            if (pcVar11 != (char *)0x0) {
              FUN_8023d360(pcVar11);
              iVar2 = FUN_80405754(pcVar11,auStack_100);
              if (iVar2 == 0) {
                FUN_805e5050(auStack_100,0xff,6);
              }
            }
            if ((iVar9 != 0) && (iVar2 = 0, 0 < iVar6)) {
              puVar3 = auStack_108;
              do {
                puVar1 = (undefined4 *)(puVar3 + 0x10);
                puVar3 = puVar3 + 4;
                iVar2 = iVar2 + 1;
                FUN_8023e640(iVar9,local_34,iVar8,*puVar1,auStack_108,auStack_100);
              } while (iVar2 < iVar6);
            }
            FUN_8023e284(iVar8,local_f8[0],local_34,0);
          }
          return;
        }
        if ((*param_3 != '?') && (*param_3 != '&')) break;
        *param_3 = '\0';
        param_3 = param_3 + 1;
      }
      iVar9 = FUN_805e5520(param_3,s_action__807a5584,7);
      if (iVar9 != 0) break;
      pcVar5 = param_3 + 7;
      param_3 = param_3 + 6;
LAB_8023ebdc:
      param_3 = param_3 + 1;
    }
    iVar9 = FUN_805e5520(param_3,&DAT_807a558c,3);
    if (iVar9 == 0) {
      pcVar7 = param_3 + 3;
      param_3 = param_3 + 2;
      goto LAB_8023ebdc;
    }
    iVar9 = FUN_805e5520(param_3,s_atoc__807a5590,5);
    if (iVar9 == 0) {
      pcVar10 = param_3 + 5;
      param_3 = param_3 + 7;
      goto LAB_8023ebdc;
    }
    iVar9 = FUN_805e5520(param_3,s_atou__807a5598,5);
    if (iVar9 == 0) {
      pcVar11 = param_3 + 5;
      param_3 = param_3 + 3;
      goto LAB_8023ebdc;
    }
    iVar9 = FUN_805e5520(param_3,&DAT_807a55a0,2);
    if (iVar9 == 0) {
      pcVar4 = param_3 + 3;
      param_3 = param_3 + 1;
      goto LAB_8023ebdc;
    }
    param_3 = param_3 + 1;
  } while( true );
}


/* 0x8023ed88 */

void FUN_8023ed88(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int local_108;
  int local_104;
  undefined1 auStack_100 [24];
  char local_e8 [72];
  short asStack_a0 [54];
  int local_34;
  undefined1 *local_2c;

  if (((param_3 == 0) || (iVar1 = FUN_805e5710(param_3,&DAT_807a55a8), iVar1 == 0)) ||
     (local_34 = FUN_805e34d0(iVar1 + 3), local_34 < 1)) {
    local_34 = 1;
  }
  local_108 = local_34;
  FUN_800d7cac(asStack_a0);
  iVar1 = 1;
  local_2c = auStack_100;
  iVar10 = 2;
  do {
    uVar2 = FUN_802ce5b4();
    if ((int)(uVar2 & 0xffff) < iVar1) {
      return;
    }
    uVar3 = FUN_800beff0(0xa0);
    local_104 = iVar1;
    FUN_800bf0ec(uVar3,&DAT_8066b088,0xe,&local_108,2);
    FUN_800bf0ec(uVar3,&DAT_8066b0c0,0xe,&local_108,2);
    FUN_800bf0ec(uVar3,&DAT_8066b050,0xe,&local_108,2);
    iVar4 = FUN_800bf150(uVar3,&PTR_PTR_80748f1c);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 0)) {
      uVar2 = *(uint *)(*(int *)(iVar4 + 0x20) + 0x10);
      iVar5 = *(int *)(*(int *)(iVar4 + 0x20) + 0x18);
      uVar8 = *(uint *)(iVar5 + 0x10);
      uVar6 = *(uint *)(*(int *)(iVar5 + 0x18) + 0x10);
      if (*(short *)((int)asStack_a0 + iVar10) == 0) {
        FUN_80234620(iVar1,1,local_2c);
        FUN_805e5050(local_e8,0,0x46);
        FUN_8023466c(iVar1,0,local_e8,0x46);
        if (local_e8[0] == '\0') {
          FUN_805e52d0(local_e8,&DAT_807a55ac);
        }
        FUN_805f2cb4(param_2,s__i__s__s__807a55b0,iVar1,local_2c,local_e8);
        uVar7 = uVar2 & 0xffff;
        if (uVar7 == 4) {
          pcVar9 = s_Configured_807a55c8;
        }
        else if (uVar7 < 5) {
          if (uVar7 == 1) {
            pcVar9 = s_Continuous_807a55bc;
          }
          else {
LAB_8023efe0:
            pcVar9 = s_Static_807a55e8;
          }
        }
        else if (uVar7 == 5) {
          pcVar9 = s_Port_Access_807a55d4;
        }
        else {
          if (uVar7 != 6) goto LAB_8023efe0;
          pcVar9 = s_Limited_807a55e0;
        }
        if ((uVar2 & 0xffff) == 1) {
          FUN_805f2cb4(param_2,s__s____807a55f0,pcVar9);
        }
        else {
          FUN_805f2cb4(param_2,&DAT_807a55f8,pcVar9);
          FUN_8023e284(local_34,iVar1,param_2,1);
          FUN_805f2cb4(param_2,&DAT_807a55fc);
        }
        uVar7 = uVar8 & 0xffff;
        if (uVar7 == 1) {
          pcVar9 = s_None__807a5600;
        }
        else if (uVar7 == 2) {
          pcVar9 = s_Send_Alarm__807a5608;
        }
        else {
          pcVar9 = s_Send_Alarm___Disable__807a5614;
        }
        FUN_805f2cb4(param_2,pcVar9);
        FUN_805f2cb4(param_2,s__d__d__d__d_807a562c,uVar2 & 0xffff,uVar8 & 0xffff,uVar6 & 0xffff,
                     *(undefined2 *)((int)asStack_a0 + iVar10));
        FUN_805f2cb4(param_2,&DAT_807a5638);
      }
    }
    FUN_800c4f30(iVar4);
    iVar10 = iVar10 + 2;
    iVar1 = iVar1 + 1;
  } while( true );
}


/* 0x8023f114 */

void FUN_8023f114(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = 0;
  if (param_3 == 0) {
LAB_8023f154:
    if (iVar5 == 0) goto LAB_8023f1a8;
    FUN_8023d360(iVar5);
    uVar1 = FUN_805e5490(s_Continuous_807a5644);
    iVar2 = FUN_805e5520(s_Continuous_807a5650,iVar5,uVar1);
    if (iVar2 != 0) goto LAB_8023f1a8;
    pcVar3 = s_<option_value__i_selected>_s_807a565c;
    pcVar4 = s_Continuous_807a567c;
  }
  else {
    iVar5 = FUN_805e5710(param_3,s_mode__807a563c);
    if (iVar5 != 0) {
      iVar5 = iVar5 + 5;
      goto LAB_8023f154;
    }
LAB_8023f1a8:
    pcVar3 = s_<option_value__i>_s_807a5688;
    pcVar4 = s_Continuous_807a569c;
  }
  FUN_805f2cb4(param_2,pcVar3,4,pcVar4);
  if (iVar5 == 0) {
LAB_8023f210:
    pcVar3 = s_<option_value__i>_s_807a56e0;
    pcVar4 = s_Static_807a56f4;
  }
  else {
    uVar1 = FUN_805e5490(s_Static_807a56a8);
    iVar2 = FUN_805e5520(s_Static_807a56b0,iVar5,uVar1);
    if (iVar2 != 0) goto LAB_8023f210;
    pcVar3 = s_<option_value__i_selected>_s_807a56b8;
    pcVar4 = s_Static_807a56d8;
  }
  FUN_805f2cb4(param_2,pcVar3,6,pcVar4);
  if (iVar5 != 0) {
    uVar1 = FUN_805e5490(s_Static_807a56fc);
    iVar5 = FUN_805e5520(s_Static_807a5704,iVar5,uVar1);
    if (iVar5 == 0) {
      pcVar3 = s_<option_value__i_selected>_s_807a570c;
      pcVar4 = s_Static_807a572c;
      goto LAB_8023f28c;
    }
  }
  pcVar3 = s_<option_value__i>_s_807a5734;
  pcVar4 = s_Static_807a5748;
LAB_8023f28c:
  FUN_805f2cb4(param_2,pcVar3,1,pcVar4);
  return;
}


/* 0x8023f2ac */

void FUN_8023f2ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_30 [24];

  if ((param_3 != 0) && (iVar2 = FUN_805e5710(param_3,&DAT_807a5750), iVar2 != 0)) {
    FUN_805e34d0(iVar2 + 3);
  }
  FUN_805f2cb4(param_2,&DAT_807a5754);
  iVar2 = FUN_805e5710(param_3,s_index__807a5758);
  if (iVar2 == 0) {
    iVar2 = FUN_805e5710(param_3,s_indeces__807a5764);
    if (iVar2 != 0) {
      pcVar4 = (char *)(iVar2 + 8);
      cVar1 = *pcVar4;
      while (cVar1 != '\0') {
        uVar3 = FUN_805e34d0(pcVar4);
        FUN_80234620(uVar3,0,auStack_30);
        FUN_805f2cb4(param_2,&DAT_807a5770,auStack_30);
        cVar1 = *pcVar4;
        while (((cVar1 != '\0' && (*pcVar4 != '&')) &&
               (cVar1 = *pcVar4, pcVar4 = pcVar4 + 1, cVar1 != ','))) {
          cVar1 = *pcVar4;
        }
        if ((*pcVar4 == '&') || (*pcVar4 == '\0')) break;
        FUN_805f2cb4(param_2,&DAT_807a5774);
        cVar1 = *pcVar4;
      }
    }
  }
  else {
    uVar3 = FUN_805e34d0(iVar2 + 6);
    FUN_80234620(uVar3,0,auStack_30);
    FUN_805f2cb4(param_2,&DAT_807a5760,auStack_30);
  }
  FUN_805f2cb4(param_2,&DAT_807a5778);
  return;
}


/* 0x8023f450 */

void FUN_8023f450(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  char local_20 [8];

  if (param_3 != (char *)0x0) {
    do {
      iVar3 = FUN_805e5710(param_3,param_1);
      if (iVar3 == 0) break;
      iVar4 = FUN_805e5490(param_1);
      param_3 = (char *)(iVar3 + iVar4);
      if (*param_3 == '=') {
        param_3 = param_3 + 1;
        iVar3 = 0;
        if ((*param_3 != '\0') && (*param_3 != '&')) {
          bVar2 = true;
          pcVar5 = local_20;
          while (bVar2) {
            cVar1 = *param_3;
            param_3 = param_3 + 1;
            *pcVar5 = cVar1;
            iVar3 = iVar3 + 1;
            pcVar5 = pcVar5 + 1;
            if ((*param_3 == '\0') || (bVar2 = iVar3 < 7, *param_3 == '&')) break;
          }
        }
        local_20[iVar3] = '\0';
        FUN_8023d360(local_20);
      }
    } while (param_3 != (char *)0x0);
  }
  iVar3 = thunk_FUN_805e5124(local_20,&DAT_807a5780);
  if (iVar3 == 0) {
    FUN_805f2cb4(param_2,s_<option_value_1_selected>_s_807a5784,&DAT_807a57a0);
    pcVar5 = s_<option_value_2>_s_807a57a4;
    puVar6 = &DAT_807a57b8;
  }
  else {
    FUN_805f2cb4(param_2,s_<option_value_1>_s_807a57bc,&DAT_807a57d0);
    pcVar5 = s_<option_value_2_selected>_s_807a57d4;
    puVar6 = &DAT_807a57f0;
  }
  FUN_805f2cb4(param_2,pcVar5,puVar6);
  return;
}


/* 0x8023f5bc */

void FUN_8023f5bc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int local_188 [2];
  short asStack_180 [52];
  int local_118 [48];
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38 [3];
  undefined4 local_2c;

  pcVar6 = (char *)0x0;
  pcVar3 = (char *)0x0;
  pcVar7 = (char *)0x0;
  pcVar5 = (char *)0x0;
  pcVar4 = (char *)0x0;
  iVar8 = 0;
  local_40 = 4;
  local_48 = 0;
  local_44 = 1;
  local_2c = param_2;
joined_r0x8023f618:
  do {
    while( true ) {
      if ((param_3 == (char *)0x0) || (*param_3 == '\0')) goto LAB_8023f774;
      if ((*param_3 != '?') && (*param_3 != '&')) break;
      *param_3 = '\0';
      param_3 = param_3 + 1;
    }
    iVar1 = FUN_805e5520(param_3,s_mode__807a57f4,5);
    if (iVar1 == 0) {
      pcVar6 = param_3 + 5;
      param_3 = param_3 + 4;
    }
    else {
      iVar1 = FUN_805e5520(param_3,&DAT_807a57fc,3);
      if (iVar1 == 0) {
        param_3 = param_3 + 2;
      }
      else {
        iVar1 = FUN_805e5520(param_3,&DAT_807a5800,3);
        if (iVar1 == 0) {
          pcVar4 = param_3 + 3;
          param_3 = param_3 + 2;
        }
        else {
          iVar1 = FUN_805e5520(param_3,&DAT_807a5804,4);
          if (iVar1 == 0) {
            pcVar7 = param_3 + 4;
            param_3 = param_3 + 2;
          }
          else {
            iVar1 = FUN_805e5520(param_3,&DAT_807a580c,3);
            if (iVar1 == 0) {
              pcVar5 = param_3 + 3;
              param_3 = param_3 + 2;
            }
            else {
              iVar1 = FUN_805e5520(param_3,s_indeces__807a5810,8);
              if (iVar1 == 0) {
                pcVar3 = param_3 + 8;
                param_3 = param_3 + 7;
              }
              else {
                if ((pcVar3 != (char *)0x0) && (*pcVar3 != '&')) {
                  param_3 = param_3 + 1;
                  goto joined_r0x8023f618;
                }
                iVar1 = FUN_805e5520(param_3,s_index__807a581c,6);
                if (iVar1 != 0) {
                  param_3 = param_3 + 1;
                  goto joined_r0x8023f618;
                }
                pcVar3 = param_3 + 6;
                param_3 = param_3 + 5;
              }
            }
          }
        }
      }
    }
    param_3 = param_3 + 1;
  } while( true );
LAB_8023f774:
  if (pcVar6 == (char *)0x0 || pcVar5 == (char *)0x0) {
    return;
  }
  if (pcVar3 == (char *)0x0) {
    return;
  }
  FUN_8023d360(pcVar6);
  FUN_8023d360(pcVar7);
  FUN_8023d360(pcVar5);
  FUN_8023d360(pcVar3);
  if (pcVar4 != (char *)0x0) {
    FUN_8023d360(pcVar4);
    local_188[0] = FUN_805e34d0(pcVar4);
    if (local_188[0] != 0) goto LAB_8023f7d4;
  }
  local_188[0] = 1;
LAB_8023f7d4:
  local_40 = FUN_805e34d0(pcVar6);
  local_3c = FUN_805e34d0(pcVar5);
  local_38[0] = FUN_805e34d0(pcVar7);
  if (local_38[0] == 0) {
    local_38[0] = 1;
  }
  piVar2 = local_188;
  if (pcVar3 != (char *)0x0) {
    do {
      iVar1 = FUN_805e34d0(pcVar3);
      if (iVar1 != 0) {
        piVar2[0x1c] = iVar1;
        piVar2 = piVar2 + 1;
        iVar8 = iVar8 + 1;
      }
      iVar1 = FUN_805e5710(pcVar3,&DAT_807a5824);
      pcVar3 = (char *)((uint)(iVar1 != 0) + iVar1);
    } while (pcVar3 != (char *)0x0);
  }
  if (iVar8 == 0) {
    pcVar6 = s_No_ports_have_been_selected__nSe_807a5954;
  }
  else {
    iVar1 = iVar8 * 0xc + -1;
    pcVar6 = (char *)FUN_805f7610(1,iVar1);
    pcVar3 = (char *)FUN_805f7610(1,iVar1);
    pcVar7 = (char *)FUN_805f7610(1,iVar1);
    pcVar5 = (char *)FUN_805f7610(1,iVar1);
    if ((pcVar6 != (char *)0x0 && pcVar7 != (char *)0x0) &&
       (pcVar3 != (char *)0x0 && pcVar5 != (char *)0x0)) {
      FUN_800d7cac(asStack_180);
      if (0 < iVar8) {
        piVar2 = local_188;
        do {
          FUN_80234620(piVar2[0x1c],0,auStack_58);
          if (asStack_180[piVar2[0x1c]] == 0) {
            if ((local_40 != 1) || (local_3c == 2)) {
              local_48 = piVar2[0x1c];
              iVar1 = FUN_800beff0(0xa3);
              if (iVar1 != 0) {
                FUN_800bf070(iVar1,&DAT_8066dcc4,0x12,&local_48,1,&local_44);
                iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
                if ((iVar1 != 0) && (*(int *)(iVar1 + 0x10) == 0)) {
                  FUN_800c4f30(iVar1);
                  goto LAB_8023fa68;
                }
                pcVar4 = pcVar6;
                if (*pcVar6 != '\0') {
                  FUN_805e5090(pcVar6,&DAT_807a5858);
                }
                goto LAB_8023fb98;
              }
              pcVar4 = pcVar6;
              if (*pcVar6 != '\0') {
                FUN_805e5090(pcVar6,&DAT_807a5854);
              }
              goto LAB_8023f9dc;
            }
LAB_8023fa68:
            iVar1 = FUN_800beff0(0xa3);
            if (iVar1 == 0) {
              if (*pcVar5 != '\0') {
                FUN_805e5090(pcVar5,&DAT_807a585c);
              }
              FUN_805e5090(pcVar5,auStack_58);
            }
            else {
              local_188[1] = piVar2[0x1c];
              FUN_800bf070(iVar1,&DAT_8066b088,0xe,local_188,2,&local_40);
              FUN_800bf070(iVar1,&DAT_8066b0c0,0xe,local_188,2,&local_3c);
              FUN_800bf070(iVar1,&DAT_8066b050,0xe,local_188,2,local_38);
              iVar1 = FUN_800bf150(iVar1,&PTR_PTR_80748f1c);
              if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) != 0)) {
                pcVar4 = pcVar5;
                if (*pcVar5 != '\0') {
                  FUN_805e5090(pcVar5,&DAT_807a5860);
                }
              }
              else {
                pcVar4 = pcVar7;
                if (*pcVar7 != '\0') {
                  FUN_805e5090(pcVar7,&DAT_807a5864);
                }
              }
LAB_8023fb98:
              FUN_805e5090(pcVar4,auStack_58);
              FUN_800c4f30(iVar1);
            }
          }
          else {
            pcVar4 = pcVar3;
            if (*pcVar3 != '\0') {
              FUN_805e5090(pcVar3,&DAT_807a5850);
            }
LAB_8023f9dc:
            FUN_805e5090(pcVar4,auStack_58);
          }
          piVar2 = piVar2 + 1;
        } while ((int)piVar2 < (int)(local_188 + iVar8));
      }
      iVar8 = FUN_805e5490(pcVar7);
      if (iVar8 != 0) {
        FUN_805f2cb4(local_2c,s_Port_s____s____Port_security_pol_807a5868,pcVar7);
      }
      iVar8 = FUN_805e5490(pcVar6);
      if (iVar8 != 0) {
        FUN_805f2cb4(local_2c,s__nPort_s____s____Failed_to_disab_807a58a8,pcVar6);
      }
      iVar8 = FUN_805e5490(pcVar3);
      if (iVar8 != 0) {
        FUN_805f2cb4(local_2c,s__nPort_s____s____Port_security_p_807a58d4,pcVar3);
      }
      iVar8 = FUN_805e5490(pcVar5);
      if (iVar8 != 0) {
        FUN_805f2cb4(local_2c,s__nPort_s____s____Failed_to_set_p_807a591c,pcVar5);
      }
      FUN_805f84f8(pcVar6);
      FUN_805f84f8(pcVar3);
      FUN_805f84f8(pcVar7);
      FUN_805f84f8(pcVar5);
      FUN_8012f424();
      return;
    }
    if (pcVar6 != (char *)0x0) {
      FUN_805f84f8(pcVar6);
    }
    if (pcVar3 != (char *)0x0) {
      FUN_805f84f8(pcVar3);
    }
    if (pcVar7 != (char *)0x0) {
      FUN_805f84f8(pcVar7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_805f84f8(pcVar5);
    }
    pcVar6 = s__nFailed_to_set_port_security_po_807a5828;
  }
  FUN_805f2cb4(local_2c,pcVar6);
  return;
}


/* 0x8023fcc4 */

void FUN_8023fcc4(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  while( true ) {
    piVar2 = (int *)FUN_803c7924(0xffffffff,0,0xffffffff,0xa1,iVar1);
    if ((piVar2 == (int *)0x0) || (9 < DAT_807a599c)) break;
    if (piVar2[4] == 1) {
      FUN_805e4eb0(DAT_807a599c * 0x1c + -0x7f633020,piVar2,0x1c);
      DAT_807a599c = DAT_807a599c + 1;
    }
    iVar1 = *piVar2 + 1;
  }
  return;
}


/* 0x8023fd84 */

undefined4 FUN_8023fd84(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_38 [16];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18 [2];

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18[0] = 0;
  FUN_805f2cf0(auStack_38,&DAT_807a59a0,0);
  do {
    iVar1 = FUN_801370e8(s_IPMGR_80746c7c,auStack_38);
    if (iVar1 == 0) {
      return 1;
    }
    pcVar2 = (char *)FUN_801361a0(s_IPMGR_80746c7c,s_IP_ADDR__s_80747c90,auStack_38);
  } while ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) ||
           (iVar1 = FUN_805f3c44(auStack_38,&DAT_807a59a4,&local_28), iVar1 != 1)) ||
          (((iVar1 = FUN_805f3c44(pcVar2,s__d__d__d__d_807a59a8,&local_24,&local_20,&local_1c,
                                  local_18), iVar1 != 4 ||
            (param_1[1] != (local_24 << 0x18 | local_20 << 0x10 | local_1c << 8 | local_18[0]))) ||
           (*param_1 == local_28))));
  return 0;
}


/* 0x8023feac */

undefined4 FUN_8023feac(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 2) {
    iVar2 = 0;
    if (DAT_807a599c < 1) {
LAB_80240074:
      uVar1 = 0;
    }
    else {
      iVar3 = 0;
      do {
        if (*(int *)(iVar3 + -0x7f633020) == *param_1) {
          if (iVar2 < DAT_807a599c + -1) {
            iVar4 = iVar2 * 0x1c + -0x7f633004;
            iVar3 = iVar2 * 0x1c + -0x7f633020;
            do {
              FUN_805e4eb0(iVar3,iVar4,0x1c);
              iVar4 = iVar4 + 0x1c;
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 0x1c;
            } while (iVar2 < DAT_807a599c + -1);
          }
          DAT_807a599c = DAT_807a599c + -1;
          return 0;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (iVar2 < DAT_807a599c);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
    if (param_2 == 3) {
      iVar2 = 0;
      if (0 < DAT_807a599c) {
        iVar3 = 0;
        do {
          if (*(int *)(iVar3 + -0x7f633020) == *param_1) {
            FUN_805e4eb0(iVar3 + -0x7f633020,param_1,0x1c);
            goto LAB_80240074;
          }
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (iVar2 < DAT_807a599c);
      }
      uVar1 = 0xb;
      if (DAT_807a599c != 10) {
        FUN_805e4eb0(DAT_807a599c * 0x1c + -0x7f633020,param_1,0x1c);
        uVar1 = 0;
        DAT_807a599c = DAT_807a599c + 1;
      }
    }
  }
  return uVar1;
}

