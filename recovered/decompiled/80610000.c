/* Ghidra pseudocode, grouped by entry address. */

/* 0x80610020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80610020(int *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;

  if (((uint)param_1 & 1) == 0) {
    if (DAT_80917500 < 1) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc90)(0x39);
        }
        if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
    }
    else if (param_4 != 0) {
      uVar3 = 0x410002;
LAB_806102d8:
      FUN_805f24e0(uVar3);
      return 0xffffffff;
    }
    while( true ) {
      puVar8 = (undefined *)*param_1;
      if ((puVar8 != PTR_DAT_80918340) &&
         ((puVar8 == (undefined *)0x0 || (puVar8 != *(undefined **)(PTR_DAT_80918340 + 0x24))))) {
        puVar4 = (undefined4 *)FUN_805f2470();
        *puVar4 = 0x3d0001;
        if (DAT_80917500 < 1) {
          FUN_80614880();
          return 0xffffffff;
        }
        return 0xffffffff;
      }
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          pcVar5 = (code *)0x0;
          if (param_1 != (int *)0x0) {
            pcVar5 = *(code **)(*param_1 + 0x30);
          }
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(0x2727,5,param_1,param_2,param_3,param_4,param_5);
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2727,2,param_1,param_1,param_2,param_3,param_4,param_5);
        }
      }
      if ((uint)param_1[0x13] < param_3) {
        if (DAT_80917500 < 1) {
          FUN_80614880();
        }
        uVar3 = 0x410001;
        goto LAB_806102d8;
      }
      iVar6 = FUN_8063d65c(param_1 + 9,param_4);
      if (iVar6 != -1) break;
      param_4 = (*_DAT_8091dd18)(param_4);
    }
    if (iVar6 != 0) {
      *(uint *)(iVar6 + 4) = param_3;
      FUN_8061fd60(param_2,iVar6 + 8);
      FUN_8063d324(param_1 + 1,iVar6,param_5);
      if (DAT_80917500 < 1) {
        FUN_80614880();
        return 0;
      }
      return 0;
    }
    bVar1 = DAT_80917500 < 1;
    param_1[0x14] = param_1[0x14] + 1;
    if (bVar1) {
      FUN_80614880();
      return 0xffffffff;
    }
  }
  else {
    if (((uint)param_1 & 3) == 3) {
      if (_DAT_8091ddbc != (code *)0x0) {
        uVar3 = (*_DAT_8091ddbc)(param_1,param_2,param_3,param_4,0xffffffff,param_5);
        return uVar3;
      }
      puVar2 = (uint *)FUN_805f2470();
      uVar7 = 0x760000;
    }
    else {
      if (_DAT_8091ddc4 != (code *)0x0) {
        uVar3 = (*_DAT_8091ddc4)((int)param_1 + _DAT_8091de14,param_2,param_3,param_4,param_5);
        return uVar3;
      }
      puVar2 = (uint *)FUN_805f2470();
      uVar7 = 0x580000;
    }
    *puVar2 = uVar7 | 1;
  }
  return 0xffffffff;
}


/* 0x806103a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_806103a8(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  undefined *puVar6;

  if (((uint)param_1 & 1) == 0) {
    if ((int)param_3 < 0) {
      FUN_805f24e0(0x410001);
      param_3 = 0xffffffff;
    }
    else {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc90)(0x39);
        }
        if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
      while( true ) {
        puVar6 = (undefined *)*param_1;
        if ((puVar6 != PTR_DAT_80918340) &&
           ((puVar6 == (undefined *)0x0 || (puVar6 != *(undefined **)(PTR_DAT_80918340 + 0x24))))) {
          puVar3 = (undefined4 *)FUN_805f2470();
          *puVar3 = 0x3d0001;
          goto LAB_80610640;
        }
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            pcVar4 = (code *)0x0;
            if (param_1 != (int *)0x0) {
              pcVar4 = *(code **)(*param_1 + 0x30);
            }
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)(0x2726,4,param_1,param_2,param_3,param_4);
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x2726,2,param_1,param_1,param_2,param_3,param_4,0);
          }
        }
        iVar5 = FUN_8063d65c(param_1 + 1,param_4);
        if (iVar5 != -1) break;
        param_4 = (*_DAT_8091dd18)(param_4);
      }
      if (iVar5 == 0) {
        param_1[0x15] = param_1[0x15] + 1;
LAB_80610640:
        FUN_80614880();
        param_3 = 0xffffffff;
      }
      else {
        if (*(uint *)(iVar5 + 4) < param_3) {
          param_3 = *(uint *)(iVar5 + 4);
        }
        FUN_8061fd60(iVar5 + 8,param_2,param_3);
        FUN_8063d324(param_1 + 9,iVar5,1);
        FUN_80614880();
      }
    }
  }
  else {
    if (((uint)param_1 & 3) == 3) {
      if (_DAT_8091ddc8 != (code *)0x0) {
        uVar2 = (*_DAT_8091ddc8)(param_1,param_2,param_3,param_4,0xffffffff);
        return uVar2;
      }
      puVar1 = (uint *)FUN_805f2470();
      uVar2 = 0x760000;
    }
    else {
      if (_DAT_8091ddb8 != (code *)0x0) {
        uVar2 = (*_DAT_8091ddb8)((int)param_1 + _DAT_8091de14,param_2,param_3,param_4);
        return uVar2;
      }
      puVar1 = (uint *)FUN_805f2470();
      uVar2 = 0x580000;
    }
    *puVar1 = uVar2 | 1;
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 0x806106ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806106ac(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;

  if (((uint)param_1 & 1) == 0) {
    puVar4 = (undefined *)*param_1;
    if ((puVar4 == PTR_DAT_80918340) ||
       ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80918340 + 0x24))))) {
      return param_1[3];
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x3d0000;
  }
  else if (((uint)param_1 & 3) == 3) {
    if (_DAT_8091ddb4 != (code *)0x0) {
      uVar2 = (*_DAT_8091ddb4)(param_1,0xffffffff);
      return uVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x760000;
  }
  else {
    if (_DAT_8091ddc0 != (code *)0x0) {
      uVar2 = (*_DAT_8091ddc0)((int)param_1 + _DAT_8091de14);
      return uVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x580000;
  }
  *puVar1 = uVar3 | 1;
  return 0xffffffff;
}


/* 0x80610790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80610790(void)

{
  int iVar1;

  iVar1 = FUN_8060f700();
  if (iVar1 == 0) {
    _DAT_8091ddd0 = 0;
    _DAT_8091ddd4 = 0;
    _DAT_8091ddcc = 0;
    _DAT_8091ddd8 = 0;
    FUN_805e8ff8(PTR_DAT_80918340,FUN_80610a3c);
    FUN_805e8ff8(PTR_DAT_80918344,FUN_80610a3c);
  }
  return;
}


/* 0x80610858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80610858(undefined4 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;

  if (((uint)param_1 & 1) == 0) {
    uVar2 = FUN_806215d0();
    puVar6 = (undefined *)*param_1;
    if ((puVar6 == PTR_DAT_80918340) ||
       ((puVar6 != (undefined *)0x0 && (puVar6 == *(undefined **)(PTR_DAT_80918340 + 0x24))))) {
      puVar3 = param_1 + 0xd;
      if (param_1[3] == 0) {
        puVar3 = param_1 + 5;
      }
      if (param_2[8] != 0) {
        (**(code **)(puVar3[3] + 0x30))(puVar3,param_2[8],param_2[7]);
      }
      if (((param_2[10] != 0) || (param_2[0xb] != 0)) && (*param_2 = 0, 0 < (int)param_2[9])) {
        (**(code **)(param_1[4] + 0x34))(param_1 + 1,0x80610800,param_2);
      }
      *param_2 = param_1[3];
      uVar4 = (**(code **)(puVar3[3] + 0x30))(puVar3,0,0);
      param_2[1] = uVar4;
      param_2[4] = param_1[0x11];
      param_2[5] = param_1[0x12];
      param_2[6] = param_1[0x13];
      param_2[2] = param_1[0x14];
      param_2[3] = param_1[0x15];
      FUN_806215c4(uVar2);
      uVar2 = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0x3d0001;
      FUN_806215c4(uVar2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    if (((uint)param_1 & 3) == 3) {
      if (_DAT_8091ddd8 != (code *)0x0) {
        uVar2 = (*_DAT_8091ddd8)(param_1,param_2);
        return uVar2;
      }
      puVar1 = (uint *)FUN_805f2470();
      uVar5 = 0x760000;
    }
    else {
      if (_DAT_8091ddd4 != (code *)0x0) {
        uVar2 = (*_DAT_8091ddd4)((int)param_1 + _DAT_8091de14,param_2);
        return uVar2;
      }
      puVar1 = (uint *)FUN_805f2470();
      uVar5 = 0x580000;
    }
    *puVar1 = uVar5 | 1;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80610a3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80610a3c(uint param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint local_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  uint local_178;
  uint local_174;
  undefined4 local_170;
  undefined4 local_16c;
  int *local_168;
  undefined4 local_164;
  undefined4 *local_160;
  int *local_15c;
  int local_158 [20];
  undefined4 local_108 [20];
  undefined4 local_b8 [20];
  int local_68 [20];

  if ((param_1 & 1) == 0) {
    FUN_80604a5c(&local_188,0x30);
    if (0 < param_2) {
      local_160 = local_b8;
      local_15c = local_68;
      local_16c = 0x14;
      local_164 = 0x14;
      local_168 = local_158;
    }
    uVar4 = FUN_806215d0();
    iVar5 = FUN_80610858(param_1,&local_188);
    if (iVar5 == -1) {
      FUN_806215c4(uVar4);
      FUN_805f2918(s_Invalid_message_queue_id____x_806ba720,param_1);
      uVar4 = 0xffffffff;
    }
    else {
      if (0 < (int)local_184 && 0 < param_2) {
        uVar8 = 0;
        if (0x13 < local_184) goto LAB_80610b8c;
        bVar2 = local_184 != 0;
        while (bVar2) {
          while( true ) {
            if ((*(uint *)(local_158[uVar8] + 0x3c) & 4) == 0) {
              local_108[uVar8] = 0;
            }
            else {
              uVar6 = (**(code **)(_DAT_80ae8e8c + 0x28))(local_158[uVar8] + 0x10,1);
              local_108[uVar8] = uVar6;
            }
            uVar8 = uVar8 + 1;
            if (local_184 < 0x14) break;
LAB_80610b8c:
            if (0x13 < uVar8) goto LAB_80610bf4;
          }
          bVar2 = uVar8 < local_184;
        }
      }
LAB_80610bf4:
      FUN_806215c4(uVar4);
      FUN_805f2918(&DAT_806ba740);
      FUN_805f2918(s___20s__0x__10x_806ba744,s_Message_Queue_Id_806ba754,param_1);
      if ((local_178 & 1) == 0) {
        pcVar9 = &DAT_806ba788;
      }
      else {
        pcVar9 = s_PRIORITY_806ba790;
      }
      FUN_805f2918(s___20s____10s_806ba768,s_Task_Queuing_806ba778,pcVar9);
      FUN_805f2918(s___20s____10d_806ba79c,s_Message_Byte_Len_806ba7ac,local_170);
      FUN_805f2918(s___20s____10d_806ba79c,s_Messages_Max_806ba7c0,local_174);
      FUN_805f2918(s___20s____10d_806ba79c,s_Messages_Queued_806ba7d0,local_188);
      if (local_188 == local_174) {
        pcVar9 = s_Senders_Blocked_806ba7e0;
      }
      else {
        pcVar9 = s_Receivers_Blocked_806ba7f0;
      }
      FUN_805f2918(s___20s____10d_806ba79c,pcVar9,local_184);
      FUN_805f2918(s___20s____10d_806ba79c,s_Send_timeouts_806ba804,local_180);
      FUN_805f2918(s___20s____10d_806ba79c,s_Receive_timeouts_806ba814,local_17c);
      FUN_805f2918(&DAT_806ba740);
      if (0 < param_2) {
        if (0 < (int)local_184) {
          pcVar9 = s_Receivers_806ba840;
          if (local_188 == local_174) {
            pcVar9 = s_Senders_806ba838;
          }
          FUN_805f2918(s__s_Blocked__806ba828,pcVar9);
          FUN_805f2918(&DAT_806ba740);
          FUN_805f2918(s_NAME_TID_PRI_TIMEOUT_806ba84c);
          FUN_805f2918(s_________________________________806ba870);
          uVar8 = 0;
          do {
            if (local_184 < 0x14) {
              if (local_184 <= uVar8) break;
            }
            else if (0x13 < uVar8) break;
            uVar4 = FUN_80615288(local_158[uVar8]);
            FUN_805f2918(s___11_11s_8x__3d__7u_806ba894,uVar4,local_158[uVar8],
                         *(undefined4 *)(local_158[uVar8] + 0x40),local_108[uVar8]);
            uVar8 = uVar8 + 1;
          } while( true );
        }
        if (0 < (int)local_188) {
          uVar8 = 0;
          FUN_805f2918(s_Messages_queued____address_lengt_806ba8ac);
          do {
            if (local_188 < 0x14) {
              if (local_188 <= uVar8) break;
            }
            else if (0x13 < uVar8) break;
            puVar10 = (undefined1 *)local_b8[uVar8];
            iVar5 = local_68[uVar8];
            uVar11 = 0;
            FUN_805f2918(s__3d___10x__4d_806ba8dc,uVar8 + 1,puVar10,iVar5);
            while( true ) {
              iVar7 = iVar5;
              if (0x14 < iVar5) {
                iVar7 = 0x14;
              }
              if (iVar7 <= (int)uVar11) break;
              if ((uVar11 & 3) == 0) {
                FUN_805f2918(&DAT_806ba8ec);
              }
              uVar1 = *puVar10;
              puVar10 = puVar10 + 1;
              uVar11 = uVar11 + 1;
              FUN_805f2918(&DAT_806ba8f0,uVar1);
            }
            if (0x14 < iVar5) {
              FUN_805f2918(&DAT_806ba8f8);
            }
            FUN_805f2918(&DAT_806ba740);
            uVar8 = uVar8 + 1;
          } while( true );
        }
      }
      FUN_805f2918(&DAT_806ba740);
      uVar4 = 0;
    }
  }
  else {
    if ((param_1 & 3) == 3) {
      if (_DAT_8091ddcc != (code *)0x0) {
        uVar4 = (*_DAT_8091ddcc)(param_1,param_2);
        return uVar4;
      }
      puVar3 = (uint *)FUN_805f2470();
      uVar8 = 0x760000;
    }
    else {
      if (_DAT_8091ddd0 != (code *)0x0) {
        uVar4 = (*_DAT_8091ddd0)(param_1 + _DAT_8091de14,param_2);
        return uVar4;
      }
      puVar3 = (uint *)FUN_805f2470();
      uVar8 = 0x580000;
    }
    *puVar3 = uVar8 | 1;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x80610f20 */

int FUN_80610f20(void)

{
  int iVar1;

  if (DAT_809183c0 == 0) {
    PTR_FUN_809183e8 = (undefined *)0x80621c2c;
    PTR_FUN_80918408 = FUN_80621e8c;
    PTR_FUN_80918428 = FUN_80611da0;
    DAT_80918448 = FUN_80611218;
    DAT_80918468 = FUN_80611ed4;
    iVar1 = FUN_80611650();
    if (iVar1 == 0) {
      DAT_809183c0 = 1;
    }
  }
  return -(uint)(DAT_809183c0 == 0);
}


/* 0x80610fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_80610fb8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;

  if ((DAT_809183c0 == 0) && (iVar1 = FUN_80610f20(), iVar1 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_805f86c0(DAT_809183e0);
  if ((piVar2 == (int *)0x0) || (iVar1 = FUN_806110f4(piVar2,param_1,param_2), iVar1 == 0)) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (piVar2 != (int *)0x0) {
          pcVar3 = *(code **)(*piVar2 + 0x30);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x2718,3,piVar2,param_1,piVar2[6]);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) != 0x10000100) {
        return piVar2;
      }
      (*_DAT_8091dc40)(0x2718,2,piVar2,piVar2,param_1,piVar2[6],0,0);
    }
  }
  else {
    FUN_805f86e0(DAT_809183e0,piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x806110f4 */

undefined4 FUN_806110f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_809183c0 == 0) && (iVar1 = FUN_80610f20(), iVar1 != 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_80611d00(param_1,param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = FUN_8061116c(param_1,param_2,param_3);
  }
  return uVar2;
}


/* 0x8061116c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8061116c(int param_1,byte param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((param_2 & 0xc) == 0) {
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x18) = _DAT_8091ddf8;
    }
    else {
      if (param_3 != 1) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar3 = 0x160065;
        goto LAB_806111c8;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(byte *)(param_1 + 5) = param_2;
    *(undefined1 *)(param_1 + 4) = 0;
    bVar1 = _DAT_8091dd14 == 0;
    *(undefined2 *)(param_1 + 6) = 0;
    if (bVar1) {
      uVar3 = DAT_809183e0;
    }
    else {
      uVar3 = DAT_809183e4;
    }
    FUN_805f8768(param_1,uVar3);
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x160066;
LAB_806111c8:
    *puVar2 = uVar3;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x80611218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80611218(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26c,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26c,1,0,param_1,0,0,0,0);
      }
    }
    FUN_80617aec(param_1 + 8);
  }
  return;
}


/* 0x806112d0 */

int FUN_806112d0(void)

{
  int iVar1;

  if (DAT_809183d0 == 0) {
    PTR_FUN_809183f0 = &DAT_80622320;
    PTR_FUN_80918410 = &DAT_8062236c;
    PTR_FUN_80918430 = FUN_80611da0;
    DAT_80918450 = FUN_8061158c;
    DAT_80918470 = FUN_80611ed4;
    iVar1 = FUN_80611650();
    if (iVar1 == 0) {
      DAT_809183d0 = 1;
    }
  }
  return -(uint)(DAT_809183d0 == 0);
}


/* 0x80611368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_80611368(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;

  if ((DAT_809183d0 == 0) && (iVar1 = FUN_806112d0(), iVar1 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_805f86c0(DAT_809183e0);
  if ((piVar2 == (int *)0x0) || (iVar1 = FUN_8061149c(piVar2,param_1,param_2), iVar1 == 0)) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (piVar2 != (int *)0x0) {
          pcVar3 = *(code **)(*piVar2 + 0x30);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x2719,3,piVar2,param_1,param_2);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) != 0x10000100) {
        return piVar2;
      }
      (*_DAT_8091dc40)(0x2719,2,piVar2,piVar2,param_1,param_2,0,0);
    }
  }
  else {
    FUN_805f86e0(DAT_809183e0,piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x8061149c */

undefined4 FUN_8061149c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_809183d0 == 0) && (iVar1 = FUN_806112d0(), iVar1 != 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_80611d00(param_1,param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = FUN_80611514(param_1,param_2,param_3);
  }
  return uVar2;
}


/* 0x80611514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80611514(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((param_2 & 0xc) == 0) {
    *(byte *)(param_1 + 5) = param_2;
    *(undefined1 *)(param_1 + 4) = 2;
    iVar1 = _DAT_8091dd14;
    *(undefined4 *)(param_1 + 0x18) = param_3;
    *(undefined2 *)(param_1 + 6) = 0;
    if (iVar1 == 0) {
      uVar3 = DAT_809183e0;
    }
    else {
      uVar3 = DAT_809183e4;
    }
    FUN_805f8768(param_1,uVar3);
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x160066;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8061158c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8061158c(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  else {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26c,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26c,1,0,param_1,0,0,0,0);
      }
    }
    FUN_80617aec(param_1 + 8);
  }
  return;
}


/* 0x80611650 */

int FUN_80611650(void)

{
  int iVar1;

  if (DAT_80918488 == 0) {
    iVar1 = FUN_805e8f68(DAT_809183e0,0x1c,0,0,0,FUN_80611858);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_809183e0 + 0x24) = DAT_809183e4;
      FUN_805e9150();
      DAT_80918488 = 1;
    }
  }
  return -(uint)(DAT_80918488 == 0);
}


/* 0x806116d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806116d4(int *param_1)

{
  code *pcVar1;

  if (((uint)param_1 & 1) == 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar1 = (code *)0x0;
        if (param_1 != (int *)0x0) {
          pcVar1 = *(code **)(*param_1 + 0x30);
        }
        if (pcVar1 != (code *)0x0) {
          (*pcVar1)(0x271b,4,param_1,param_1[6],*(undefined2 *)((int)param_1 + 6),param_1 + 2);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x271b,2,param_1,param_1,param_1[6],*(undefined2 *)((int)param_1 + 6),
                         param_1 + 2,0);
      }
    }
    if (_DAT_8091de0c == 0) {
      (*(code *)(&PTR_FUN_80918428)[*(byte *)(param_1 + 1) & 7])(param_1);
    }
    else {
      FUN_80611bc4(param_1);
    }
  }
  else {
    (*(code *)(&PTR_FUN_80918428)[*(uint *)((int)param_1 + _DAT_8091de14 + 4) & 7])();
  }
  return;
}


/* 0x80611820 */

void FUN_80611820(undefined4 param_1)

{
  FUN_80611858(param_1,1);
  return;
}


/* 0x8061183c */

void FUN_8061183c(undefined4 param_1)

{
  FUN_80611858(param_1,0);
  return;
}


/* 0x80611858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80611858(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  code *pcVar5;

  if (DAT_80917500 < 1) {
    if (((uint)param_1 & 1) == 0) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          pcVar5 = (code *)0x0;
          if (param_1 != (int *)0x0) {
            pcVar5 = *(code **)(*param_1 + 0x30);
          }
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(0x271a,4,param_1,param_1[6],*(undefined2 *)((int)param_1 + 6),param_1 + 2);
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x271a,2,param_1,param_1,param_1[6],*(undefined2 *)((int)param_1 + 6),
                           param_1 + 2,0);
        }
      }
      uVar2 = FUN_806215d0();
      iVar3 = *param_1;
      if ((iVar3 != DAT_809183e0) && ((iVar3 == 0 || (iVar3 != *(int *)(DAT_809183e0 + 0x24))))) {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
        FUN_806215c4(uVar2);
        return 0xffffffff;
      }
      FUN_805f877c(param_1);
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar2);
      FUN_80617098(param_1);
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          if (_DAT_8091ddf8 == 0) {
            pcVar5 = (code *)0x0;
          }
          else {
            puVar4 = *(undefined **)(_DAT_8091ddf8 + 0x30);
            if ((puVar4 == PTR_DAT_809184c0) ||
               ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))
               )) {
              pcVar5 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
            }
            else {
              puVar1 = (undefined4 *)FUN_805f2470();
              *puVar1 = 0x3d0001;
              pcVar5 = (code *)0x0;
            }
          }
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                           *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
      FUN_80623958();
      if (param_2 != 0) {
        FUN_805f86e0(DAT_809183e0,param_1);
      }
      FUN_80614b08();
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x580007;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x430001;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


/* 0x80611b30 */

undefined4 FUN_80611b30(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  if ((iVar2 == DAT_809183e0) || ((iVar2 != 0 && (iVar2 == *(int *)(DAT_809183e0 + 0x24))))) {
    if ((&DAT_80918448)[*(byte *)(param_1 + 1)] != 0) {
      FUN_8062408c();
      return 0;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x430000;
  }
  else {
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x3d0000;
  }
  *puVar1 = uVar3 | 1;
  return 0xffffffff;
}


/* 0x80611bc4 */

undefined4 FUN_80611bc4(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  if ((iVar2 == DAT_809183e0) || ((iVar2 != 0 && (iVar2 == *(int *)(DAT_809183e0 + 0x24))))) {
    if ((&DAT_80918468)[*(byte *)(param_1 + 1)] != 0) {
      FUN_8062408c();
      return 0;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x430000;
  }
  else {
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x3d0000;
  }
  *puVar1 = uVar3 | 1;
  return 0xffffffff;
}


/* 0x80611c58 */

undefined4 FUN_80611c58(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1;
  if ((iVar3 == DAT_809183e0) || ((iVar3 != 0 && (iVar3 == *(int *)(DAT_809183e0 + 0x24))))) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x160068;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x3d0001;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


/* 0x80611cc0 */

undefined4 FUN_80611cc0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (DAT_80917500 < 1) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80611d00 */

undefined4 FUN_80611d00(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if ((param_2 & 3) == 0) {
    puVar2 = PTR_PTR_80917d1c;
  }
  else {
    if ((param_2 & 3) != 1) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x160067;
      return 0xffffffff;
    }
    puVar2 = PTR_PTR_80917dd8;
  }
  FUN_80606e84(param_1 + 8,puVar2,0,0,0,0,0,0,0,0,0,0);
  return 0;
}


/* 0x80611da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80611da0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  uVar1 = FUN_806215d0();
  iVar3 = *param_1;
  if ((iVar3 == DAT_809183e0) || ((iVar3 != 0 && (iVar3 == *(int *)(DAT_809183e0 + 0x24))))) {
    if (param_1[2] == 0) {
      FUN_806215c4(uVar1);
      uVar1 = 0;
    }
    else {
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar1);
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x26e,param_1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x26e,1,0,param_1,0,0,0,0);
        }
      }
      FUN_80617d9c(param_1 + 2);
      FUN_80623958();
      uVar1 = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    FUN_806215c4(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80611ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80611ed4(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26e,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26e,1,0,param_1,0,0,0,0);
      }
    }
    FUN_80617d9c(param_1 + 8);
  }
  return;
}


/* 0x80611f90 */

int FUN_80611f90(void)

{
  int iVar1;

  if (DAT_80918490 == 0) {
    PTR_FUN_809183ec = &LAB_806223fc;
    PTR_FUN_8091840c = &LAB_80622524;
    iVar1 = FUN_80611650();
    if (iVar1 == 0) {
      DAT_80918490 = 1;
    }
  }
  return -(uint)(DAT_80918490 == 0);
}


/* 0x80611ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_80611ff8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;

  if ((DAT_80918490 == 0) && (iVar1 = FUN_80611f90(), iVar1 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_805f86c0(DAT_809183e0);
  if ((piVar2 == (int *)0x0) || (iVar1 = FUN_80612124(piVar2,param_1), iVar1 == 0)) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (piVar2 != (int *)0x0) {
          pcVar3 = *(code **)(*piVar2 + 0x30);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x271d,3,piVar2,param_1,piVar2[6]);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) != 0x10000100) {
        return piVar2;
      }
      (*_DAT_8091dc40)(0x271d,2,piVar2,piVar2,param_1,piVar2[6],0,0);
    }
  }
  else {
    FUN_805f86e0(DAT_809183e0,piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x80612124 */

undefined4 FUN_80612124(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((DAT_80918490 == 0) && (iVar1 = FUN_80611f90(), iVar1 != 0)) {
    return 0xffffffff;
  }
  if ((param_2 & 0xb) == 8) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x160066;
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = FUN_80611d00(param_1,param_2);
    uVar3 = 0xffffffff;
    if (iVar1 == 0) {
      uVar3 = FUN_806121bc(param_1,param_2);
    }
  }
  return uVar3;
}


/* 0x806121bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806121bc(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined1 *)(param_1 + 5) = param_2;
  *(undefined1 *)(param_1 + 4) = 1;
  iVar1 = _DAT_8091dd14;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  if (iVar1 == 0) {
    uVar2 = DAT_809183e0;
  }
  else {
    uVar2 = DAT_809183e4;
  }
  FUN_805f8768(param_1,uVar2);
  return 0;
}


/* 0x80612210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80612210(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;

  if (DAT_80917500 < 1) {
    iVar4 = *param_1;
    if ((iVar4 == DAT_809183e0) || ((iVar4 != 0 && (iVar4 == *(int *)(DAT_809183e0 + 0x24))))) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          pcVar5 = (code *)0x0;
          if (param_1 != (int *)0x0) {
            pcVar5 = *(code **)(*param_1 + 0x30);
          }
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(0x271e,3,param_1,*(undefined1 *)((int)param_1 + 5),param_1[6]);
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x271e,2,param_1,param_1,*(undefined1 *)((int)param_1 + 5),param_1[6],0,0
                          );
        }
      }
      if (param_1[6] == _DAT_8091ddf8) {
        do {
          FUN_80621a38(param_1);
        } while (param_1[6] == _DAT_8091ddf8);
        return 0;
      }
      _DAT_8091de0c = 1;
      *(undefined2 *)((int)param_1 + 6) = 0;
      param_1[6] = param_1[2];
      if (param_1[2] != 0) {
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
            (*_DAT_8091dc68)(0x26c,param_1);
          }
          if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
            (*_DAT_8091dc40)(0x26c,1,0,param_1,0,0,0,0);
          }
        }
        FUN_80617aec(param_1 + 2);
        *(undefined4 *)(param_1[6] + 0x4c) = 0;
        if ((*(byte *)((int)param_1 + 5) & 4) != 0) {
          *(int *)(param_1[6] + 0x60) = *(int *)(param_1[6] + 0x60) + 1;
        }
        if ((*(byte *)((int)param_1 + 5) & 8) != 0) {
          *(int *)(param_1[6] + 0x48) = *(int *)(param_1[6] + 0x48) + 1;
        }
      }
      uVar2 = FUN_80623958();
      return uVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x3d0000;
  }
  else {
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x430000;
  }
  *puVar1 = uVar3 | 1;
  return 0xffffffff;
}


/* 0x80612458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80612458(int param_1)

{
  if ((_DAT_8091dddc & 1) != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26c,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26c,1,0,param_1,0,0,0,0);
      }
    }
    FUN_80617aec(param_1 + 8);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x4c) = 0;
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      *(int *)(*(int *)(param_1 + 0x18) + 0x60) = *(int *)(*(int *)(param_1 + 0x18) + 0x60) + 1;
    }
    if ((*(byte *)(param_1 + 5) & 8) != 0) {
      *(int *)(*(int *)(param_1 + 0x18) + 0x48) = *(int *)(*(int *)(param_1 + 0x18) + 0x48) + 1;
    }
  }
  if ((_DAT_8091dddc & 4) != 0) {
    FUN_80616e74(_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x44));
  }
  if ((_DAT_8091dddc & 2) != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26c,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26c,1,0,param_1,0,0,0,0);
      }
    }
    FUN_80617d9c(_DAT_8091ddf8 + 100);
  }
  FUN_80623958();
  return;
}


/* 0x80612620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80612620(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x26d,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x26d,1,0,param_1,0,0,0,0);
    }
  }
  iVar2 = FUN_80617ee0(param_1 + 8,param_2);
  iVar1 = _DAT_8091ddf8;
  uVar3 = 0xffffffff;
  if ((iVar2 == 0) && (uVar3 = 0, (*(byte *)(param_1 + 5) & 8) != 0)) {
    *(int *)(_DAT_8091ddf8 + 0x4c) = param_1;
    uVar3 = 0;
    if (*(uint *)(iVar1 + 0x40) < *(uint *)(*(int *)(param_1 + 0x18) + 0x40)) {
      FUN_80616e74();
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80612720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80612720(void)

{
  int iVar1;

  iVar1 = FUN_80611650();
  if (iVar1 == 0) {
    _DAT_8091dde0 = 0;
    _DAT_8091dde4 = 0;
    FUN_805e8ff8(DAT_809183e0,FUN_806128ac);
    FUN_805e8ff8(DAT_809183e4,FUN_806128ac);
  }
  return;
}


/* 0x80612780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80612780(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  if (DAT_80917500 < 1) {
    if (((uint)param_1 & 1) == 0) {
      uVar2 = FUN_806215d0();
      iVar6 = *param_1;
      if ((iVar6 == DAT_809183e0) || ((iVar6 != 0 && (iVar6 == *(int *)(DAT_809183e0 + 0x24))))) {
        uVar4 = (**(code **)(param_1[5] + 0x30))(param_1 + 2,param_2,param_3);
        FUN_806215c4(uVar2);
        return uVar4;
      }
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0x3d0001;
      FUN_806215c4(uVar2);
      return 0xffffffff;
    }
    if (_DAT_8091dde4 != (code *)0x0) {
      uVar2 = (*_DAT_8091dde4)((int)param_1 + _DAT_8091de14,param_2,param_3);
      return uVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar5 = 0x580000;
  }
  else {
    puVar1 = (uint *)FUN_805f2470();
    uVar5 = 0x430000;
  }
  *puVar1 = uVar5 | 1;
  return 0xffffffff;
}


/* 0x806128ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806128ac(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int local_c0 [20];
  undefined4 local_70 [20];

  if ((param_1 & 1) != 0) {
    if (_DAT_8091dde0 == (code *)0x0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0x580001;
      return 0xffffffff;
    }
    uVar3 = (*_DAT_8091dde0)(param_1 + _DAT_8091de14,param_2);
    return uVar3;
  }
  uVar3 = FUN_806215d0();
  uVar4 = FUN_80612780(param_1,local_c0,0x14);
  if (uVar4 == 0xffffffff) {
    FUN_806215c4(uVar3);
    FUN_805f2918(s_Invalid_semaphore_id____x_806ba924,param_1);
    return 0xffffffff;
  }
  uVar9 = 0;
  if (0 < (int)uVar4) {
    do {
      if (uVar4 < 0x14) {
        if (uVar4 <= uVar9) break;
      }
      else if (0x13 < uVar9) break;
      if ((*(uint *)(local_c0[uVar9] + 0x3c) & 4) == 0) {
        local_70[uVar9] = 0;
      }
      else {
        uVar5 = (**(code **)(_DAT_80ae8e8c + 0x28))(local_c0[uVar9] + 0x10,1);
        local_70[uVar9] = uVar5;
      }
      uVar9 = uVar9 + 1;
    } while( true );
  }
  pcVar11 = *(char **)(param_1 + 0x18);
  FUN_806215c4(uVar3);
  pcVar10 = s_PRIORITY_806ba948;
  if ((*(byte *)(param_1 + 5) & 3) == 0) {
    pcVar10 = &DAT_806ba940;
  }
  FUN_805f2918(&DAT_806ba954);
  FUN_805f2918(s___20s__0x__10x_806ba958,s_Semaphore_Id_806ba968,param_1);
  FUN_805f2918(s___20s____10s_806ba978,s_Semaphore_Type_806ba988,
               (&PTR_s_BINARY_809184a0)[*(byte *)(param_1 + 4)]);
  FUN_805f2918(s___20s____10s_806ba978,s_Task_Queuing_806ba998,pcVar10);
  FUN_805f2918(s___20s____10d_806ba9a8,s_Pended_Tasks_806ba9b8,uVar4);
  bVar1 = *(byte *)(param_1 + 4);
  if (bVar1 == 1) {
    if (pcVar11 != (char *)0x0) {
      FUN_805f2918(s___20s__0x__10x_806ba9e8,s_Owner_806ba9f8,pcVar11);
      iVar6 = FUN_80614f84(pcVar11);
      if (iVar6 == 0) {
        if (*(int *)(pcVar11 + 0x34) == 0) {
          FUN_805f2918(&DAT_806ba954);
        }
        else {
          FUN_805f2918(s___s__806baa0c);
        }
      }
      else {
        FUN_805f2918(s_Deleted__806baa00);
      }
      goto LAB_80612bb8;
    }
    pcVar10 = s___20s____10s_806baa14;
    pcVar7 = s_Owner_806ba9f8;
    pcVar11 = &DAT_806baa24;
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) goto LAB_80612b9c;
    pcVar10 = s___20s____10s_806ba978;
    if (pcVar11 == (char *)0x0) {
      pcVar7 = s_State_806ba9c8;
      pcVar11 = &DAT_806ba9d8;
    }
    else {
      pcVar7 = s_State_806ba9c8;
      pcVar11 = s_EMPTY_806ba9d0;
    }
  }
  else if (bVar1 == 2) {
    pcVar7 = s_Count_806ba9e0;
    pcVar10 = s___20s____10d_806ba9a8;
  }
  else {
LAB_80612b9c:
    pcVar10 = s___20s__0x__10x_806ba958;
    pcVar7 = s_State_806ba9c8;
  }
  FUN_805f2918(pcVar10,pcVar7,pcVar11);
LAB_80612bb8:
  if ((param_2 < 1) || ((int)uVar4 < 1)) {
LAB_80612c54:
    FUN_805f2918(&DAT_806ba954);
    return 0;
  }
  uVar9 = 0;
  FUN_805f2918(&DAT_806ba954);
  FUN_805f2918(s_NAME_TID_PRI_TIMEOUT_806baa2c);
  FUN_805f2918(s_________________________________806baa50);
  do {
    if (uVar4 < 0x14) {
      if (uVar4 <= uVar9) goto LAB_80612c54;
    }
    else if (0x13 < uVar9) goto LAB_80612c54;
    piVar8 = local_c0 + uVar9;
    uVar3 = FUN_80615288(*piVar8);
    FUN_805f2918(s___11s_8x__3d__7u_806baa74,uVar3,*piVar8,*(undefined4 *)(*piVar8 + 0x40),
                 local_70[uVar9]);
    uVar9 = uVar9 + 1;
  } while( true );
}


/* 0x80612c90 */

int FUN_80612c90(void)

{
  int iVar1;

  if (DAT_8091851c == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_809184c0,0x210,0x30,FUN_80612db0,FUN_80612fb4,FUN_806135a0);
    if (iVar1 == 0) {
      *(undefined **)(PTR_DAT_809184c0 + 0x24) = PTR_DAT_809184e0;
      FUN_805e9150();
      DAT_8091851c = 1;
    }
  }
  return -(uint)(DAT_8091851c == 0);
}


/* 0x80612d20 */

int FUN_80612d20(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80612db0();
  iVar2 = -1;
  if (iVar1 != 0) {
    FUN_806134b0(iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x80612db0 */

int FUN_80612db0(char *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char acStack_40 [24];

  if (param_1 == (char *)0x0) {
    FUN_805e52d0(acStack_40,PTR_DAT_809184c4);
    iVar3 = FUN_805e5490(acStack_40);
    pcVar5 = acStack_40 + iVar3;
    DAT_80918518 = DAT_80918518 + 1;
    iVar4 = DAT_80918518;
    iVar8 = iVar3;
    do {
      iVar7 = iVar8;
      iVar2 = iVar4 / 10;
      iVar8 = iVar7 + 1;
      *pcVar5 = s_0123456789_80918554[iVar4 % 10];
      pcVar5 = pcVar5 + 1;
      iVar4 = iVar2;
    } while (iVar2 != 0);
    pcVar6 = acStack_40 + iVar3;
    pcVar5 = acStack_40 + iVar7;
    if (pcVar6 < pcVar5) {
      do {
        cVar1 = *pcVar6;
        *pcVar6 = *pcVar5;
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + -1;
        pcVar6 = pcVar6 + 1;
      } while (pcVar6 < pcVar5);
    }
    param_1 = acStack_40;
    param_1[iVar8] = '\0';
  }
  uVar9 = param_4 + 0xfU & 0xfffffff0;
  iVar4 = FUN_805f85f4(PTR_DAT_809184c0,uVar9,0);
  iVar8 = iVar4 + uVar9;
  if (iVar4 != 0) {
    iVar3 = FUN_80612fb4(iVar8,param_1,param_2,param_3 | 4,iVar8,uVar9,param_5,param_6,param_7,
                         param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15);
    if (iVar3 == 0) {
      return iVar8;
    }
    FUN_805f86e0(PTR_DAT_809184c0,iVar4);
  }
  return 0;
}


/* 0x80612fb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80612fb4(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;

  local_2c = 0;
  if (DAT_80917500 < 1) {
    if ((DAT_8091851c == 0) && (iVar3 = FUN_80612c90(), iVar3 != 0)) {
      return 0xffffffff;
    }
    puVar4 = PTR_PTR_80917dd8;
    local_50 = param_10;
    local_4c = param_11;
    local_48 = param_12;
    local_44 = param_13;
    local_40 = param_14;
    local_58 = param_8;
    local_54 = param_9;
    local_38 = param_16;
    local_34 = param_17;
    local_3c = param_15;
    *(uint *)(param_1 + 0x38) = param_4;
    *(undefined4 *)(param_1 + 0x3c) = 1;
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = param_3;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined2 *)(param_1 + 0x5a) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    FUN_80606e84(param_1 + 100,puVar4,0,0,0,0,0,0,0,0,0,0);
    *(int *)(param_1 + 0x78) = param_5;
    *(undefined4 *)(param_1 + 0x74) = param_7;
    *(int *)(param_1 + 0x7c) = param_5 - param_6;
    *(int *)(param_1 + 0x80) = param_5 - param_6;
    if ((param_4 & 0x100) == 0) {
      FUN_80620104(*(undefined4 *)(param_1 + 0x7c),param_6,0xee);
    }
    FUN_80622670(param_1,param_5);
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined2 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 1;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 2;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xe8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    FUN_80622700(param_1,param_5,&local_58);
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        (*_DAT_8091dd20)(10000,5,param_1,param_3,param_6,param_7,param_4);
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(10000,2,0,param_1,param_3,param_6,param_7,param_4);
      }
      if (DAT_8091742c != 0) {
        if (((_DAT_8091dcdc & 0x10000001) == 0x10000001) &&
           ((*_DAT_8091dcd8)(3,1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),
                             param_1,param_2), (_DAT_8091dcdc & 0x1000) != 0)) {
          (*_DAT_8091dc3c)(3,1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),
                           param_1,param_2);
        }
        if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
          (*_DAT_8091dc40)(3,0,0,1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x50),
                           param_1,param_2);
        }
      }
    }
    _DAT_8091de0c = 1;
    FUN_80616a40(param_1);
    if (_DAT_8091dd14 == 0) {
      puVar4 = PTR_DAT_809184c0;
    }
    else {
      puVar4 = PTR_DAT_809184e0;
    }
    FUN_805f8768(param_1 + 0x30,puVar4);
    FUN_80623958();
    if (param_2 != 0) {
      iVar3 = FUN_805e5490(param_2);
      local_2c = FUN_80615044(param_1,iVar3 + 1);
      FUN_805e52d0(local_2c,param_2);
    }
    iVar3 = 0;
    puVar1 = (undefined4 *)&DAT_80ae9010;
    *(undefined4 *)(param_1 + 0x34) = local_2c;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(param_1);
      }
      if ((code *)puVar1[1] != (code *)0x0) {
        (*(code *)puVar1[1])(param_1);
      }
      if ((code *)puVar1[2] != (code *)0x0) {
        (*(code *)puVar1[2])(param_1);
      }
      if ((code *)puVar1[3] != (code *)0x0) {
        (*(code *)puVar1[3])(param_1);
      }
      if ((code *)puVar1[4] != (code *)0x0) {
        (*(code *)puVar1[4])(param_1);
      }
      if ((code *)puVar1[5] != (code *)0x0) {
        (*(code *)puVar1[5])(param_1);
      }
      if ((code *)puVar1[6] != (code *)0x0) {
        (*(code *)puVar1[6])(param_1);
      }
      if ((code *)puVar1[7] != (code *)0x0) {
        (*(code *)puVar1[7])(param_1);
      }
      iVar3 = iVar3 + 8;
      puVar1 = puVar1 + 8;
    } while (iVar3 < 0x10);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x806134b0 */

void FUN_806134b0(void)

{
  FUN_8061400c();
  return;
}


/* 0x806134cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806134cc(undefined4 param_1)

{
  bool bVar1;
  code *pcVar2;

  *(undefined4 *)(_DAT_8091ddf8 + 0x88) = param_1;
  FUN_806147d8();
  pcVar2 = _DAT_8091ddec;
  bVar1 = _DAT_8091ddec != (code *)0x0;
  *(uint *)(_DAT_8091ddf8 + 0x38) = *(uint *)(_DAT_8091ddf8 + 0x38) | 2;
  if (bVar1) {
    (*pcVar2)();
  }
  FUN_80614880();
  FUN_806135a0(0,1,0xffffffff,0);
  return;
}


/* 0x80613534 */

void FUN_80613534(undefined4 param_1)

{
  FUN_806135a0(param_1,1,0xffffffff,0);
  return;
}


/* 0x80613558 */

void FUN_80613558(undefined4 param_1)

{
  FUN_806135a0(param_1,1,0xffffffff,1);
  return;
}


/* 0x8061357c */

void FUN_8061357c(undefined4 param_1)

{
  FUN_806135a0(param_1,0,0xffffffff,0);
  return;
}


/* 0x806135a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806135a0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;

  if (0 < DAT_80917500) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x430001;
LAB_806139c4:
    *puVar1 = uVar4;
    return 0xffffffff;
  }
  if (param_1 == 0) {
    param_1 = _DAT_8091ddf8;
  }
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar2 = (code *)0x0;
      if (param_1 != 0) {
        puVar5 = *(undefined **)(param_1 + 0x30);
        if ((puVar5 == PTR_DAT_809184c0) ||
           ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar2 = *(code **)(*(int *)(param_1 + 0x30) + 0x30);
        }
        else {
          puVar1 = (undefined4 *)FUN_805f2470();
          *puVar1 = 0x3d0001;
          pcVar2 = (code *)0x0;
        }
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(0x2711,2,param_1,*(undefined4 *)(param_1 + 0x60));
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2711,2,param_1,param_1,*(undefined4 *)(param_1 + 0x60),0,0,0);
    }
  }
  if ((param_1 == _DAT_8091ddf8) && (_DAT_8091dd08 != (code *)0x0)) {
    iVar3 = *(int *)(param_1 + 0x60);
    while (iVar3 != 0) {
      FUN_80614b08();
      iVar3 = *(int *)(param_1 + 0x60);
    }
    (*_DAT_8091dd08)(FUN_806135a0,param_1,param_2,0,0);
    do {
      FUN_80613e10(0);
    } while( true );
  }
LAB_80613750:
  uVar4 = FUN_806215d0();
  if (param_1 != 0) {
    puVar5 = *(undefined **)(param_1 + 0x30);
    if ((puVar5 == PTR_DAT_809184c0) ||
       ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      if (*(int *)(param_1 + 0x8c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x290) = 0xffffffff;
      }
LAB_806139cc:
      if ((*(int *)(param_1 + 0x60) == 0) &&
         ((*(int *)(param_1 + 0x3c) != 0 || (*(int *)(param_1 + 0x50) == 0)))) {
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            if (_DAT_8091ddf8 == 0) {
              pcVar2 = (code *)0x0;
            }
            else {
              puVar5 = *(undefined **)(_DAT_8091ddf8 + 0x30);
              if ((puVar5 == PTR_DAT_809184c0) ||
                 ((puVar5 != (undefined *)0x0 &&
                  (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
                pcVar2 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
              }
              else {
                puVar1 = (undefined4 *)FUN_805f2470();
                *puVar1 = 0x3d0001;
                pcVar2 = (code *)0x0;
              }
            }
            if (pcVar2 != (code *)0x0) {
              (*pcVar2)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                             *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
          }
        }
        iVar3 = _DAT_8091ddf8;
        *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        if (param_1 == iVar3) {
          FUN_806215c4(uVar4);
        }
        else {
          _DAT_8091de0c = 1;
          FUN_806215c4(uVar4);
          FUN_80616cac(param_1);
          FUN_80623958();
        }
        iVar3 = 0;
        puVar1 = (undefined4 *)&DAT_80ae8fc0;
        do {
          if ((code *)*puVar1 != (code *)0x0) {
            (*(code *)*puVar1)(param_1);
          }
          if ((code *)puVar1[1] != (code *)0x0) {
            (*(code *)puVar1[1])(param_1);
          }
          if ((code *)puVar1[2] != (code *)0x0) {
            (*(code *)puVar1[2])(param_1);
          }
          if ((code *)puVar1[3] != (code *)0x0) {
            (*(code *)puVar1[3])(param_1);
          }
          if ((code *)puVar1[4] != (code *)0x0) {
            (*(code *)puVar1[4])(param_1);
          }
          if ((code *)puVar1[5] != (code *)0x0) {
            (*(code *)puVar1[5])(param_1);
          }
          if ((code *)puVar1[6] != (code *)0x0) {
            (*(code *)puVar1[6])(param_1);
          }
          if ((code *)puVar1[7] != (code *)0x0) {
            (*(code *)puVar1[7])(param_1);
          }
          iVar3 = iVar3 + 8;
          puVar1 = puVar1 + 8;
        } while (iVar3 < 0x10);
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
            (*_DAT_8091dc90)(0x39);
          }
          if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
            (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
          }
        }
        *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
        if ((param_2 != 0) && ((*(uint *)(param_1 + 0x38) & 4) != 0)) {
          if (param_1 == _DAT_8091dd9c) {
            FUN_805f84a8(_DAT_8091ddac,_DAT_8091dda8);
          }
          else {
            FUN_805f86e0(PTR_DAT_809184c0,*(undefined4 *)(param_1 + 0x80));
          }
        }
        uVar4 = FUN_806215d0();
        FUN_805f877c(param_1 + 0x30);
        _DAT_8091de0c = 1;
        FUN_806215c4(uVar4);
        iVar3 = FUN_80616b04(param_1);
        if (param_1 == DAT_809184dc) {
          DAT_809184dc = 0;
        }
        if ((*(int *)(param_1 + 0xe8) != 0) && (iVar3 == 0)) {
          (*_DAT_8091ddf4)();
        }
        if (*(int *)(param_1 + 100) != 0) {
          if (DAT_8091742c != 0) {
            if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
              (*_DAT_8091dc68)(0x26b,param_1);
            }
            if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
              (*_DAT_8091dc40)(0x26b,1,0,param_1,0,0,0,0);
            }
          }
          FUN_80617d9c(param_1 + 100);
        }
        FUN_80623958();
        FUN_80614880();
        FUN_80614b08();
        return 0;
      }
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar4);
      if ((param_4 == 0) && (param_1 != _DAT_8091ddf8)) {
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
            (*_DAT_8091dc68)(0x26b,param_1);
          }
          if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
            (*_DAT_8091dc40)(0x26b,1,0,param_1,0,0,0,0);
          }
        }
        iVar3 = FUN_80617ee0(param_1 + 100,param_3);
        if (iVar3 != 0) {
          FUN_80623958();
          return 0xffffffff;
        }
        iVar3 = FUN_80623958();
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        if (iVar3 == 1) goto code_r0x80613948;
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        if (*(int *)(param_1 + 100) != 0) {
          if (DAT_8091742c != 0) {
            if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
              (*_DAT_8091dc68)(0x26b,param_1);
            }
            if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
              (*_DAT_8091dc40)(0x26b,1,0,param_1,0,0,0,0);
            }
          }
          FUN_80617d9c(param_1 + 100);
        }
        FUN_80623958();
      }
      uVar4 = FUN_806215d0();
      if (param_1 != 0) goto code_r0x80613970;
      goto LAB_806139ac;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  FUN_806215c4(uVar4);
  return 0xffffffff;
code_r0x80613948:
  param_3 = (*_DAT_8091dd18)(param_3);
  goto LAB_80613750;
code_r0x80613970:
  puVar5 = *(undefined **)(param_1 + 0x30);
  if ((puVar5 != PTR_DAT_809184c0) &&
     ((puVar5 == (undefined *)0x0 || (puVar5 != *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
LAB_806139ac:
    FUN_806215c4(uVar4);
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x3d0003;
    goto LAB_806139c4;
  }
  goto LAB_806139cc;
}


/* 0x80613e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80613e10(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;

  iVar4 = param_1;
  if (param_1 == 0) {
    iVar4 = _DAT_8091ddf8;
  }
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar1 = (code *)0x0;
      if (iVar4 != 0) {
        puVar3 = *(undefined **)(iVar4 + 0x30);
        if ((puVar3 == PTR_DAT_809184c0) ||
           ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar1 = *(code **)(*(int *)(iVar4 + 0x30) + 0x30);
        }
        else {
          puVar2 = (undefined4 *)FUN_805f2470();
          *puVar2 = 0x3d0001;
          pcVar1 = (code *)0x0;
        }
      }
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(0x2714,1,iVar4);
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2714,2,iVar4,iVar4,0,0,0,0);
    }
  }
  if (_DAT_8091de0c == 0) {
    if (param_1 == 0) {
      param_1 = _DAT_8091ddf8;
    }
    _DAT_8091de0c = 1;
    if (param_1 != 0) {
      puVar3 = *(undefined **)(param_1 + 0x30);
      if ((puVar3 == PTR_DAT_809184c0) ||
         ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        FUN_80616cac(param_1);
        FUN_80623958();
        return 0;
      }
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0x3d0001;
    }
    FUN_80623958();
  }
  else {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar3 = *(undefined **)(param_1 + 0x30);
    if ((puVar3 == PTR_DAT_809184c0) ||
       ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      FUN_8062408c(FUN_80616cac,param_1);
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x8061400c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8061400c(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar1 = (code *)0x0;
      if (param_1 != 0) {
        puVar4 = *(undefined **)(param_1 + 0x30);
        if ((puVar4 == PTR_DAT_809184c0) ||
           ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar1 = *(code **)(*(int *)(param_1 + 0x30) + 0x30);
        }
        else {
          puVar2 = (undefined4 *)FUN_805f2470();
          *puVar2 = 0x3d0001;
          pcVar1 = (code *)0x0;
        }
      }
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(0x2715,2,param_1,*(undefined4 *)(param_1 + 0x40));
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2715,2,param_1,param_1,*(undefined4 *)(param_1 + 0x40),0,0,0);
    }
  }
  if (_DAT_8091de0c == 0) {
    if (param_1 != 0) {
      puVar4 = *(undefined **)(param_1 + 0x30);
      _DAT_8091de0c = 1;
      if ((puVar4 != PTR_DAT_809184c0) &&
         ((puVar4 == (undefined *)0x0 || (puVar4 != *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0x3d0001;
        FUN_80623958();
        goto LAB_806141b8;
      }
      FUN_80616d7c(param_1);
      FUN_80623958();
    }
    uVar3 = 0;
  }
  else {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar4 = *(undefined **)(param_1 + 0x30);
    if ((puVar4 == PTR_DAT_809184c0) ||
       ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      FUN_8062408c(FUN_80616d7c,param_1);
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
LAB_806141b8:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x806141e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_806141e4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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

  iVar8 = 0;
  if (DAT_80917500 < 1) {
    if ((param_1 == 0) || (param_1 == _DAT_8091ddf8)) {
      while (*(int *)(_DAT_8091ddf8 + 0x60) != 0) {
        FUN_80614b08();
      }
      FUN_80612d20(PTR_s_tRestart_809184c8,DAT_809184cc,DAT_809184d4,DAT_809184d0,FUN_806141e4,
                   _DAT_8091ddf8,0,0,0,0,0,0,0,0,0);
      do {
        FUN_80613e10(0);
      } while( true );
    }
    iVar3 = FUN_80614fdc(param_1);
    if (iVar3 == 0) {
      iVar2 = -1;
    }
    else {
      iVar7 = *(int *)(iVar3 + 0x78);
      uVar11 = *(undefined4 *)(iVar3 + 0x44);
      iVar4 = *(int *)(iVar3 + 0x80);
      uVar10 = *(undefined4 *)(iVar3 + 0x38);
      uVar9 = *(undefined4 *)(iVar3 + 0x74);
      FUN_8062277c(iVar3,iVar7,&local_50);
      iVar2 = *(int *)(iVar3 + 0x34);
      if (iVar2 != 0) {
        iVar8 = FUN_805e5490(iVar2);
        iVar8 = FUN_805f84d4(iVar8 + 1);
        if (iVar8 != 0) {
          FUN_805e52d0(iVar8,iVar2);
        }
      }
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          if (_DAT_8091ddf8 == 0) {
            pcVar5 = (code *)0x0;
          }
          else {
            puVar6 = *(undefined **)(_DAT_8091ddf8 + 0x30);
            if ((puVar6 == PTR_DAT_809184c0) ||
               ((puVar6 != (undefined *)0x0 && (puVar6 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))
               )) {
              pcVar5 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
            }
            else {
              puVar1 = (undefined4 *)FUN_805f2470();
              *puVar1 = 0x3d0001;
              pcVar5 = (code *)0x0;
            }
          }
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                           *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
      iVar2 = FUN_8061357c(param_1);
      if (iVar2 == 0) {
        iVar2 = 0;
        iVar4 = FUN_80612fb4(iVar3,iVar8,uVar11,uVar10,iVar7,iVar7 - iVar4,uVar9,local_50,local_4c,
                             local_48,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c
                            );
        if (iVar4 == 0) {
          iVar3 = FUN_806134b0(iVar3);
          if (iVar3 != 0) {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = 1;
        }
        FUN_80614b08();
        FUN_805f84f8(iVar8);
        iVar2 = -iVar2;
      }
      else {
        FUN_80614b08();
        iVar2 = -1;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x80614558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80614558(int param_1,uint param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = param_1;
  if (param_1 == 0) {
    iVar5 = _DAT_8091ddf8;
  }
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar2 = (code *)0x0;
      if (iVar5 != 0) {
        puVar3 = *(undefined **)(iVar5 + 0x30);
        if ((puVar3 == PTR_DAT_809184c0) ||
           ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar2 = *(code **)(*(int *)(iVar5 + 0x30) + 0x30);
        }
        else {
          puVar1 = (undefined4 *)FUN_805f2470();
          *puVar1 = 0x3d0001;
          pcVar2 = (code *)0x0;
        }
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(0x2713,3,iVar5,param_2,*(undefined4 *)(iVar5 + 0x40));
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2713,2,iVar5,iVar5,param_2,*(undefined4 *)(iVar5 + 0x40),0,0);
    }
  }
  if ((DAT_809184d8 == 0) || (param_2 < 0x100)) {
    if (_DAT_8091de0c == 0) {
      if (param_1 == 0) {
        param_1 = _DAT_8091ddf8;
      }
      _DAT_8091de0c = 1;
      if (param_1 != 0) {
        puVar3 = *(undefined **)(param_1 + 0x30);
        if ((puVar3 == PTR_DAT_809184c0) ||
           ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          FUN_80616e58(param_1,param_2);
          FUN_80623958();
          return 0;
        }
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
      }
      FUN_80623958();
      return 0xffffffff;
    }
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar3 = *(undefined **)(param_1 + 0x30);
    if ((puVar3 == PTR_DAT_809184c0) ||
       ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      FUN_806240f4(FUN_80616e58,param_1,param_2);
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x3d0001;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x3006d;
  }
  *puVar1 = uVar4;
  return 0xffffffff;
}


/* 0x806147a0 */

undefined4 FUN_806147a0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 0x40);
  }
  return uVar2;
}


/* 0x806147d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806147d8(void)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc90)(0x39);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
    }
  }
  *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
  return 0;
}


/* 0x80614880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80614880(void)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_8091ddf8;
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc90)(0x3a);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x3a,0,0,0,0,0,0,0);
    }
  }
  iVar2 = *(int *)(iVar1 + 0x50) + -1;
  if ((*(int *)(iVar1 + 0x50) != 0) && (*(int *)(iVar1 + 0x50) = iVar2, iVar2 == 0)) {
    _DAT_8091de0c = 1;
    if ((*(int *)(iVar1 + 100) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x26b,iVar1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x26b,1,0,iVar1,0,0,0,0);
        }
      }
      FUN_80617d9c(iVar1 + 100);
    }
    FUN_80623958();
  }
  return 0;
}


/* 0x806149e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806149e4(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined *puVar3;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      if (_DAT_8091ddf8 == 0) {
        pcVar1 = (code *)0x0;
      }
      else {
        puVar3 = *(undefined **)(_DAT_8091ddf8 + 0x30);
        if ((puVar3 == PTR_DAT_809184c0) ||
           ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar1 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
        }
        else {
          puVar2 = (undefined4 *)FUN_805f2470();
          *puVar2 = 0x3d0001;
          pcVar1 = (code *)0x0;
        }
      }
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60),0,
                       0,0);
    }
  }
  *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
  return 0;
}


/* 0x80614b08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80614b08(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;

  iVar1 = _DAT_8091ddf8;
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar2 = (code *)0x0;
      if (_DAT_8091ddf8 != 0) {
        puVar5 = *(undefined **)(_DAT_8091ddf8 + 0x30);
        if ((puVar5 == PTR_DAT_809184c0) ||
           ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          pcVar2 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
        }
        else {
          puVar3 = (undefined4 *)FUN_805f2470();
          *puVar3 = 0x3d0001;
          pcVar2 = (code *)0x0;
        }
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(0x2717,2,iVar1,*(undefined4 *)(iVar1 + 0x60));
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2717,2,iVar1,iVar1,*(undefined4 *)(iVar1 + 0x60),0,0,0);
    }
  }
  iVar4 = *(int *)(iVar1 + 0x60) + -1;
  if ((*(int *)(iVar1 + 0x60) != 0) && (*(int *)(iVar1 + 0x60) = iVar4, iVar4 == 0)) {
    _DAT_8091de0c = 1;
    if (*(int *)(iVar1 + 100) != 0) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x26b,iVar1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x26b,1,0,iVar1,0,0,0,0);
        }
      }
      FUN_80617d9c(iVar1 + 100);
    }
    FUN_80623958();
  }
  return 0;
}


/* 0x80614cc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80614cc4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;

  iVar2 = _DAT_8091ddf8;
  if (DAT_80917500 < 1) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (_DAT_8091ddf8 != 0) {
          puVar4 = *(undefined **)(_DAT_8091ddf8 + 0x30);
          if ((puVar4 == PTR_DAT_809184c0) ||
             ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))))
          {
            pcVar3 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
          }
          else {
            puVar1 = (undefined4 *)FUN_805f2470();
            *puVar1 = 0x3d0001;
            pcVar3 = (code *)0x0;
          }
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x2712,1,param_1);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x2712,2,iVar2,param_1,0,0,0,0);
      }
    }
    _DAT_8091de0c = 1;
    if (param_1 == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90,_DAT_8091ddf8);
      (**(code **)(_DAT_80ae8e9c + 0x10))
                (&DAT_80ae8e90,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x40));
    }
    else {
      FUN_80617650(param_1);
    }
    iVar2 = FUN_80623958();
    if (iVar2 == 1) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 4;
      iVar2 = -1;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x80614e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80614e88(int param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if (_DAT_8091de0c == 0) {
    _DAT_8091de0c = 1;
    if (param_1 != 0) {
      puVar2 = *(undefined **)(param_1 + 0x30);
      if ((puVar2 == PTR_DAT_809184c0) ||
         ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        FUN_80617790(param_1);
        FUN_80623958();
        return 0;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
    FUN_80623958();
  }
  else {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    puVar2 = *(undefined **)(param_1 + 0x30);
    if ((puVar2 == PTR_DAT_809184c0) ||
       ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      FUN_8062408c(FUN_80617790);
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x80614f78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80614f78(void)

{
  return _DAT_8091ddf8;
}


/* 0x80614f84 */

undefined4 FUN_80614f84(int param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if (param_1 != 0) {
    puVar2 = *(undefined **)(param_1 + 0x30);
    if (puVar2 == PTR_DAT_809184c0) {
      return 0;
    }
    if ((puVar2 != (undefined *)0x0) && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x80614fdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80614fdc(int param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if ((param_1 == 0) && (param_1 = _DAT_8091ddf8, _DAT_8091ddf8 == 0)) {
    return 0;
  }
  puVar2 = *(undefined **)(param_1 + 0x30);
  if ((puVar2 != PTR_DAT_809184c0) &&
     ((puVar2 == (undefined *)0x0 || (puVar2 != *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    param_1 = 0;
  }
  return param_1;
}


/* 0x80615044 */

int FUN_80615044(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = FUN_80614fdc();
  uVar4 = param_2 + 0xfU & 0xfffffff0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x7c);
    iVar2 = 0;
    if (uVar4 <= (uint)(*(int *)(iVar1 + 0x78) - iVar3)) {
      *(uint *)(iVar1 + 0x7c) = iVar3 + uVar4;
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


/* 0x806150b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806150b0(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (DAT_80917500 < 1) {
    FUN_806147d8();
    iVar3 = FUN_80614fdc(param_1);
    if (iVar3 == 0) {
      FUN_80614880();
      uVar2 = 0xffffffff;
    }
    else {
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 0x38) & ~param_2 | param_3;
      if (((((param_2 & 2) != 0) || ((param_3 & 2) != 0)) &&
          ((param_1 == 0 || (param_1 == _DAT_8091ddf8)))) && (_DAT_8091ddec != (code *)0x0)) {
        (*_DAT_8091ddec)(param_1);
      }
      FUN_80614880();
      uVar2 = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8061519c */

undefined4 FUN_8061519c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_2 = *(undefined4 *)(iVar1 + 0x38);
  }
  return uVar2;
}


/* 0x806151d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806151d4(undefined4 param_1)

{
  _DAT_8091ddec = param_1;
  return;
}


/* 0x806151e0 */

undefined4 FUN_806151e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xfc) != 0) {
      FUN_8061fd60(*(int *)(iVar1 + 0xfc),iVar1 + 0x138,0x94);
      *(undefined4 *)(iVar1 + 0xfc) = 0;
    }
    FUN_8061fd60(iVar1 + 0x138,param_2,0x94);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80615244 */

undefined4 FUN_80615244(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8061fd60(param_2,iVar1 + 0x138,0x94);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80615288 */

int FUN_80615288(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -0x7f945560;
    if (*(int *)(iVar1 + 0x34) != 0) {
      iVar2 = *(int *)(iVar1 + 0x34);
    }
  }
  return iVar2;
}


/* 0x806152c8 */

int FUN_806152c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = (**(code **)(DAT_8091833c + 0x34))(&DAT_80918330,FUN_80615320,param_1);
  iVar2 = iVar1 + -0x20;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x30065;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x80615320 */

undefined4 FUN_80615320(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x14) == 0) || (iVar1 = thunk_FUN_805e5124(), iVar1 != 0)) {
    return 1;
  }
  return 0;
}


/* 0x80615360 */

int FUN_80615360(int param_1)

{
  if (param_1 != 0) {
    DAT_80918560 = param_1;
  }
  return DAT_80918560;
}


/* 0x8061537c */

bool FUN_8061537c(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_80614fdc();
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = *(int *)(iVar1 + 0x3c) == 0;
  }
  return bVar2;
}


/* 0x806153ac */

uint FUN_806153ac(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80614fdc();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x3c) & 1;
  }
  return uVar2;
}


/* 0x806153dc */

uint FUN_806153dc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  FUN_806147d8();
  uVar2 = (**(code **)(DAT_8091833c + 0x30))(&DAT_80918330,param_1,param_2);
  FUN_80614880();
  iVar5 = 0;
  if (0 < (int)uVar2) {
    uVar3 = uVar2 & 3;
    if (uVar3 != 0) {
      if (1 < uVar3) {
        if (2 < uVar3) {
          *param_1 = *param_1 + -0x20;
          param_1 = param_1 + 1;
        }
        iVar5 = (2 < uVar3) + 1;
        *param_1 = *param_1 + -0x20;
        param_1 = param_1 + 1;
      }
      iVar5 = iVar5 + 1;
      *param_1 = *param_1 + -0x20;
      param_1 = param_1 + 1;
      if ((int)uVar2 <= iVar5) {
        return uVar2;
      }
    }
    piVar4 = param_1;
    do {
      *piVar4 = *param_1 + -0x20;
      piVar4[1] = param_1[1] + -0x20;
      iVar5 = iVar5 + 4;
      piVar4[2] = param_1[2] + -0x20;
      piVar1 = param_1 + 3;
      param_1 = param_1 + 4;
      piVar4[3] = *piVar1 + -0x20;
      piVar4 = piVar4 + 4;
    } while (iVar5 < (int)uVar2);
  }
  return uVar2;
}


/* 0x806154f0 */

void FUN_806154f0(void)

{
  int iVar1;

  iVar1 = FUN_80612c90();
  if (iVar1 == 0) {
    FUN_805e8ff8(PTR_DAT_809184c0,FUN_80615688);
    FUN_805e8ff8(PTR_DAT_809184e0,FUN_80615688);
  }
  return;
}


/* 0x80615540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80615540(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;

  iVar2 = FUN_80614fdc();
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_2 = iVar2;
    param_2[1] = *(int *)(iVar2 + 0x34);
    param_2[2] = *(int *)(iVar2 + 0x40);
    param_2[3] = *(int *)(iVar2 + 0x3c);
    param_2[4] = *(int *)(iVar2 + 0x38);
    param_2[5] = *(int *)(iVar2 + 0x74);
    param_2[6] = *(int *)(iVar2 + 0x1bc);
    param_2[8] = *(int *)(iVar2 + 0x7c);
    param_2[7] = *(int *)(iVar2 + 0x78);
    param_2[9] = *(int *)(iVar2 + 0x80);
    if ((*(uint *)(iVar2 + 0x38) & 0x100) == 0) {
      pcVar5 = *(char **)(iVar2 + 0x7c);
      cVar1 = *pcVar5;
      while (cVar1 == -0x12) {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    else {
      pcVar5 = *(char **)(iVar2 + 0x7c);
    }
    param_2[10] = *(int *)(iVar2 + 0x78) - *(int *)(iVar2 + 0x7c);
    param_2[0xc] = *(int *)(iVar2 + 0x78) - (int)pcVar5;
    param_2[0xd] = (int)pcVar5 - *(int *)(iVar2 + 0x7c);
    param_2[0xb] = *(int *)(iVar2 + 0x78) - param_2[6];
    iVar3 = FUN_805f2488(param_1);
    param_2[0xe] = iVar3;
    if ((*(uint *)(iVar2 + 0x3c) & 4) == 0) {
      param_2[0xf] = 0;
    }
    else {
      iVar2 = (**(code **)(_DAT_80ae8e8c + 0x28))(iVar2 + 0x10,1);
      param_2[0xf] = iVar2;
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x80615688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80615688(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_930 [4];
  undefined1 auStack_92c [12];
  uint local_920;
  undefined4 local_914;
  undefined4 local_90c;
  undefined4 local_908;
  undefined *local_900;
  undefined *local_8fc;
  undefined4 local_8f0 [500];
  undefined1 auStack_120 [264];

  iVar1 = FUN_80615360();
  if (param_2 == 1) {
    iVar3 = FUN_80615540(iVar1,auStack_930);
    if (iVar3 == 0) {
      FUN_80615fb8(iVar1,auStack_120);
      FUN_805f2918(s_NAME_ENTRY_TID_PRI_STATUS_PC_SP_E_80918574);
      FUN_80615980(auStack_930);
      FUN_805f2918(s_stack__base_0x__6x_end_0x__6x_si_806baad0,local_914,local_90c,local_908);
      if ((local_920 & 0x100) == 0) {
        pcVar5 = s_high___5d_margin___5d_806bab1c;
      }
      else {
        pcVar5 = s_high__5s_margin__5s_806bab00;
        local_900 = &DAT_806bab18;
        local_8fc = &DAT_806bab18;
      }
      FUN_805f2918(pcVar5,local_900,local_8fc);
      FUN_805f2918(s_options__0x_x__s_806bab34,local_920,auStack_120);
      iVar3 = FUN_80614f78();
      if ((iVar1 != iVar3) && (FUN_80615d20(iVar1), _DAT_8091dcf0 != (code *)0x0)) {
        (*_DAT_8091dcf0)(iVar1);
      }
      if (_DAT_8091dc38 == (code *)0x0) {
        return 0;
      }
      iVar1 = FUN_80614fdc(iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      (*_DAT_8091dc38)(iVar1 + 0x118,0);
      return 0;
    }
  }
  else {
    if ((1 < param_2) || (param_2 != 0)) {
      iVar1 = 0;
      FUN_805f2918(s_NAME_ENTRY_TID_PRI_STATUS_PC_SP_E_80918574);
      uVar2 = FUN_806153dc(local_8f0,500);
      FUN_80615a94(local_8f0,uVar2);
      uVar4 = uVar2 & 3;
      if (0 < (int)uVar2) {
        puVar6 = auStack_930;
        if (uVar4 != 0) {
          if (1 < uVar4) {
            if (2 < uVar4) {
              iVar1 = FUN_80615540(local_8f0[0],auStack_930);
              if (iVar1 == 0) {
                FUN_80615980(auStack_930);
              }
              puVar6 = auStack_92c;
              iVar1 = 1;
            }
            iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x40),auStack_930);
            if (iVar3 == 0) {
              FUN_80615980(auStack_930);
            }
            puVar6 = puVar6 + 4;
            iVar1 = iVar1 + 1;
          }
          iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x40),auStack_930);
          if (iVar3 == 0) {
            FUN_80615980(auStack_930);
          }
          iVar1 = iVar1 + 1;
          puVar6 = puVar6 + 4;
          if ((int)uVar2 <= iVar1) {
            return 0;
          }
        }
        do {
          iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x40),auStack_930);
          if (iVar3 == 0) {
            FUN_80615980(auStack_930);
          }
          iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x44),auStack_930);
          if (iVar3 == 0) {
            FUN_80615980(auStack_930);
          }
          iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x48),auStack_930);
          if (iVar3 == 0) {
            FUN_80615980(auStack_930);
          }
          iVar3 = FUN_80615540(*(undefined4 *)(puVar6 + 0x4c),auStack_930);
          if (iVar3 == 0) {
            FUN_80615980(auStack_930);
          }
          iVar1 = iVar1 + 4;
          puVar6 = puVar6 + 0x10;
        } while (iVar1 < (int)uVar2);
      }
      return 0;
    }
    iVar1 = FUN_80615540(iVar1,auStack_930);
    if (iVar1 == 0) {
      FUN_805f2918(s_NAME_ENTRY_TID_PRI_STATUS_PC_SP_E_80918574);
      FUN_80615980(auStack_930);
      return 0;
    }
  }
  FUN_805f2958(s_Task_not_found__806baabc);
  return 0xffffffff;
}


/* 0x80615980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80615980(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 auStack_1c0 [4];
  code *local_1bc;
  undefined4 local_13c;
  undefined1 auStack_128 [16];
  undefined1 local_118 [264];
  undefined1 *local_10;
  undefined1 auStack_c [4];

  local_10 = (undefined1 *)0x0;
  FUN_80615d94(*param_1,auStack_128);
  local_118[0] = 0;
  FUN_805f2918(s___11_11s_806bab48,param_1[1]);
  if ((_DAT_8091dd1c != (code *)0x0) && (_DAT_8091d378 != 0)) {
    (*_DAT_8091dd1c)(_DAT_8091d378,param_1[5],local_118,&local_10,auStack_c,5,5);
  }
  puVar3 = (undefined1 *)param_1[5];
  if (puVar3 == local_10) {
    pcVar2 = s___12_12s_806bab54;
    puVar3 = local_118;
  }
  else {
    pcVar2 = s___12x_806bab60;
  }
  FUN_805f2918(pcVar2,puVar3);
  FUN_806151e0(*param_1,auStack_1c0);
  iVar1 = FUN_80614f78();
  if (iVar1 == *param_1) {
    local_1bc = FUN_80615980;
  }
  FUN_805f2918(s__8x__3d___10_10s__8x__8x__7x__5u_806bab68,*param_1,param_1[2],auStack_128,local_1bc
               ,local_13c,param_1[0xe],param_1[0xf]);
  return;
}


/* 0x80615a94 */

void FUN_80615a94(undefined4 *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_28;
  int local_24;

  puVar7 = param_1 + param_2;
  if (param_2 != 0) {
    do {
      bVar1 = false;
      puVar5 = param_1 + 1;
      FUN_806147a0(*param_1,&local_28);
      if (puVar5 < puVar7) {
        uVar2 = (int)puVar7 - (int)puVar5 & 0xf;
        puVar6 = param_1;
        if ((int)puVar5 < (int)puVar7) {
          if (uVar2 == 0) goto LAB_80615bec;
          if (uVar2 < 5) goto LAB_80615ba0;
          puVar4 = puVar5;
          if (uVar2 < 9) {
LAB_80615b5c:
            FUN_806147a0(*puVar4,&local_24);
            if (local_24 < local_28) {
              uVar3 = *puVar4;
              bVar1 = true;
              *puVar4 = *puVar6;
              *puVar6 = uVar3;
            }
            puVar6 = puVar6 + 1;
            puVar5 = puVar4 + 1;
            local_28 = local_24;
            goto LAB_80615ba0;
          }
          puVar4 = param_1;
          if (uVar2 < 0xd) {
            FUN_806147a0(param_1[1],&local_24);
            bVar1 = local_24 < local_28;
            if (bVar1) {
              uVar3 = param_1[1];
              param_1[1] = *param_1;
              *param_1 = uVar3;
            }
            puVar4 = param_1 + 2;
            local_28 = local_24;
            puVar6 = puVar5;
            goto LAB_80615b5c;
          }
        }
        else {
LAB_80615ba0:
          FUN_806147a0(*puVar5,&local_24);
          if (local_24 < local_28) {
            uVar3 = *puVar5;
            bVar1 = true;
            *puVar5 = *puVar6;
            *puVar6 = uVar3;
          }
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
          local_28 = local_24;
          if (puVar7 <= puVar5) goto LAB_80615cf4;
LAB_80615bec:
          puVar4 = puVar6;
        }
        do {
          FUN_806147a0(*puVar5,&local_24);
          if (local_24 < local_28) {
            uVar3 = *puVar5;
            bVar1 = true;
            *puVar5 = *puVar4;
            *puVar6 = uVar3;
          }
          local_28 = local_24;
          FUN_806147a0(puVar5[1],&local_24);
          if (local_24 < local_28) {
            uVar3 = puVar5[1];
            bVar1 = true;
            puVar5[1] = puVar4[1];
            puVar6[1] = uVar3;
          }
          local_28 = local_24;
          FUN_806147a0(puVar5[2],&local_24);
          if (local_24 < local_28) {
            uVar3 = puVar5[2];
            bVar1 = true;
            puVar5[2] = puVar4[2];
            puVar6[2] = uVar3;
          }
          local_28 = local_24;
          FUN_806147a0(puVar5[3],&local_24);
          if (local_24 < local_28) {
            uVar3 = puVar5[3];
            bVar1 = true;
            puVar5[3] = puVar4[3];
            puVar6[3] = uVar3;
          }
          puVar6 = puVar6 + 4;
          puVar4 = puVar4 + 4;
          puVar5 = puVar5 + 4;
          local_28 = local_24;
        } while (puVar5 < puVar7);
      }
LAB_80615cf4:
    } while (bVar1);
  }
  return;
}


/* 0x80615d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80615d20(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_a0 [152];

  if (_DAT_8091ddfc == (code *)0x0) {
    iVar1 = FUN_806151e0(param_1,auStack_a0);
    if (iVar1 == -1) {
      FUN_805f2918(s_taskRegsShow__invalid_task_id____806bab8c,param_1);
    }
    else {
      FUN_80622818(auStack_a0);
    }
  }
  else {
    (*_DAT_8091ddfc)();
  }
  return;
}


/* 0x80615d94 */

undefined4 FUN_80615d94(undefined4 param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  undefined4 uVar11;
  char cVar12;
  undefined4 uVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;

  iVar15 = FUN_80614fdc();
  cVar14 = DAT_806babf8;
  uVar13 = s_SUSPEND_806babec._4_4_;
  cVar12 = DAT_806babe8;
  uVar11 = DAT_806babe4;
  cVar10 = DAT_806babdd;
  cVar9 = DAT_806babdc;
  cVar8 = DAT_806babd5;
  cVar7 = DAT_806babd4;
  cVar6 = DAT_806babcc;
  uVar5 = DAT_806babc4;
  cVar4 = s_DELAY_806babb8[5];
  cVar3 = s_DELAY_806babb8[4];
  cVar2 = s_READY_806babb0[5];
  cVar1 = s_READY_806babb0[4];
  uVar16 = 0xffffffff;
  if (iVar15 != 0) {
    switch(*(undefined4 *)(iVar15 + 0x3c)) {
    case 0:
      *(undefined4 *)param_2 = s_READY_806babb0._0_4_;
      param_2[4] = cVar1;
      param_2[5] = cVar2;
      break;
    case 1:
      *(undefined4 *)param_2 = s_SUSPEND_806babec._0_4_;
      *(undefined4 *)(param_2 + 4) = uVar13;
      break;
    case 2:
      *(undefined4 *)param_2 = DAT_806babc8;
      param_2[4] = cVar6;
      break;
    case 3:
      *(undefined4 *)param_2 = DAT_806babd8;
      param_2[4] = cVar9;
      param_2[5] = cVar10;
      param_2[6] = DAT_806babde;
      break;
    case 4:
      *(undefined4 *)param_2 = s_DELAY_806babb8._0_4_;
      param_2[4] = cVar3;
      param_2[5] = cVar4;
      break;
    case 5:
      *(undefined4 *)param_2 = DAT_806babc0;
      *(undefined4 *)(param_2 + 4) = uVar5;
      break;
    case 6:
      *(undefined4 *)param_2 = DAT_806babd0;
      param_2[4] = cVar7;
      param_2[5] = cVar8;
      param_2[6] = DAT_806babd6;
      break;
    case 7:
      *(undefined4 *)param_2 = DAT_806babe0;
      *(undefined4 *)(param_2 + 4) = uVar11;
      param_2[8] = cVar12;
      break;
    case 8:
      *(undefined4 *)param_2 = DAT_806babf4;
      param_2[4] = cVar14;
      break;
    default:
      FUN_805f2cf0(param_2,s_0x_02x_806babfc);
      return 0xffffffff;
    }
    uVar16 = 0;
    if (*(int *)(iVar15 + 0x40) != *(int *)(iVar15 + 0x44)) {
      FUN_805e5090(param_2,&DAT_806bac04);
      uVar16 = 0;
    }
  }
  return uVar16;
}


/* 0x80615fb8 */

undefined4 FUN_80615fb8(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = 0;
    if ((*(uint *)(iVar1 + 0x38) & 1) != 0) {
      FUN_805e5090(param_2,s_VX_SUPERVISOR_MODE_806bac2c);
    }
    if ((*(uint *)(iVar1 + 0x38) & 2) != 0) {
      FUN_805e5090(param_2,s_VX_UNBREAKABLE_806bac44);
    }
    if ((*(uint *)(iVar1 + 0x38) & 4) != 0) {
      FUN_805e5090(param_2,s_VX_DEALLOC_STACK_806bac5c);
    }
    if ((*(uint *)(iVar1 + 0x38) & 8) != 0) {
      FUN_805e5090(param_2,s_VX_FP_TASK_806bac74);
    }
    if ((*(uint *)(iVar1 + 0x38) & 0x10) != 0) {
      FUN_805e5090(param_2,s_VX_STDIO_806bac8c);
    }
    if ((*(uint *)(iVar1 + 0x38) & 0x20) != 0) {
      FUN_805e5090(param_2,s_VX_ADA_DEBUG_806baca4);
    }
    if ((*(uint *)(iVar1 + 0x38) & 0x40) != 0) {
      FUN_805e5090(param_2,s_VX_FORTRAN_806bacbc);
    }
    if ((*(uint *)(iVar1 + 0x38) & 0x80) != 0) {
      FUN_805e5090(param_2,s_VX_PRIVATE_ENV_806bacd4);
    }
    uVar2 = 0;
    if ((*(uint *)(iVar1 + 0x38) & 0x100) != 0) {
      FUN_805e5090(param_2,s_VX_NO_STACK_FILL_806bacec);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80616120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80616120(void)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc90)(0x3b);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x3b,0,0,0,0,0,0,0);
    }
  }
  if (_DAT_8091de0c == 0) {
    _DAT_8091de0c = 1;
    FUN_8061720c();
    FUN_80623958();
  }
  else {
    FUN_80624028(FUN_8061720c);
  }
  return;
}


/* 0x806161e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806161e8(undefined4 param_1)

{
  _DAT_8091de00 = param_1;
  return;
}


/* 0x806161f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806161f4(void)

{
  return _DAT_8091de00;
}


/* 0x80616200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80616200(void)

{
  int iVar1;

  if (DAT_80918628 == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_80918620,0x20,0,FUN_806162a4,FUN_806163cc,FUN_80616474);
    if (iVar1 == 0) {
      *(undefined **)(PTR_DAT_80918620 + 0x24) = PTR_DAT_80918624;
      FUN_805e9150();
      DAT_80918628 = 1;
      *(undefined4 *)(PTR_DAT_80918624 + 0x30) = _DAT_8091dc54;
    }
  }
  return -(uint)(DAT_80918628 == 0);
}


/* 0x806162a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_806162a4(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;

  if ((DAT_80918628 == 0) && (iVar1 = FUN_80616200(), iVar1 != 0)) {
    return (int *)0x0;
  }
  piVar2 = (int *)FUN_805f86c0(PTR_DAT_80918620);
  if ((piVar2 == (int *)0x0) || (iVar1 = FUN_806163cc(piVar2), iVar1 == 0)) {
    uVar3 = FUN_806215d0();
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar4 = (code *)0x0;
        if (piVar2 != (int *)0x0) {
          pcVar4 = *(code **)(*piVar2 + 0x30);
        }
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(0x2720,1,piVar2);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x2720,2,piVar2,piVar2,0,0,0,0);
      }
    }
    FUN_806215c4(uVar3);
  }
  else {
    FUN_805f86e0(PTR_DAT_80918620,piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x806163cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806163cc(int param_1)

{
  int iVar1;
  undefined *puVar2;

  if ((DAT_80918628 == 0) && (iVar1 = FUN_80616200(), iVar1 != 0)) {
    return 0xffffffff;
  }
  iVar1 = _DAT_8091dd14;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  if (iVar1 == 0) {
    puVar2 = PTR_DAT_80918620;
  }
  else {
    puVar2 = PTR_DAT_80918624;
  }
  FUN_805f8768(param_1,puVar2);
  return 0;
}


/* 0x8061643c */

void FUN_8061643c(undefined4 param_1)

{
  FUN_80616474(param_1,1);
  return;
}


/* 0x80616458 */

void FUN_80616458(undefined4 param_1)

{
  FUN_80616474(param_1,0);
  return;
}


/* 0x80616474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80616474(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined *puVar4;

  if (DAT_80917500 < 1) {
    uVar2 = FUN_806215d0();
    puVar4 = (undefined *)*param_1;
    if ((puVar4 == PTR_DAT_80918620) ||
       ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80918620 + 0x24))))) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          pcVar3 = (code *)0x0;
          if (param_1 != (int *)0x0) {
            pcVar3 = *(code **)(*param_1 + 0x30);
          }
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(0x2721,1,param_1);
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2721,2,param_1,param_1,0,0,0,0);
        }
      }
      FUN_805f877c(param_1);
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar2);
      FUN_80617a20(param_1);
      *(undefined2 *)(param_1 + 5) = 2;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
          if (_DAT_8091ddf8 == 0) {
            pcVar3 = (code *)0x0;
          }
          else {
            puVar4 = *(undefined **)(_DAT_8091ddf8 + 0x30);
            if ((puVar4 == PTR_DAT_809184c0) ||
               ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809184c0 + 0x24)))
               )) {
              pcVar3 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
            }
            else {
              puVar1 = (undefined4 *)FUN_805f2470();
              *puVar1 = 0x3d0001;
              pcVar3 = (code *)0x0;
            }
          }
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
          }
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                           *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
        }
      }
      *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
      FUN_80623958();
      if (param_2 != 0) {
        FUN_805f86e0(PTR_DAT_80918620,param_1);
      }
      FUN_80614b08();
      uVar2 = 0;
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      FUN_806215c4(uVar2);
      uVar2 = 0xffffffff;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80616714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80616714(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined *puVar5;

  uVar1 = FUN_806215d0();
  puVar5 = (undefined *)*param_1;
  if ((puVar5 == PTR_DAT_80918620) ||
     ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_80918620 + 0x24))))) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (param_1 != (int *)0x0) {
          pcVar3 = *(code **)(*param_1 + 0x30);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x2722,2,param_1,param_2);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x2722,2,param_1,param_1,param_2,0,0,0);
      }
    }
    if (_DAT_8091de0c == 0) {
      *(undefined2 *)((int)param_1 + 0x16) = 1;
      param_1[7] = param_4;
      param_1[6] = param_3;
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar1);
      iVar4 = FUN_806178ac(param_1,param_2);
      if (iVar4 == 0) {
        FUN_80623958();
        uVar1 = 0;
      }
      else {
        FUN_80623958();
        uVar1 = 0xffffffff;
      }
    }
    else {
      param_1[7] = param_4;
      param_1[6] = param_3;
      *(short *)((int)param_1 + 0x16) = *(short *)((int)param_1 + 0x16) + 1;
      FUN_806215c4(uVar1);
      FUN_806240f4(FUN_806178ac,param_1,param_2);
      uVar1 = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    FUN_806215c4(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x806168dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806168dc(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined *puVar4;

  uVar1 = FUN_806215d0();
  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80918620) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80918620 + 0x24))))) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
        pcVar3 = (code *)0x0;
        if (param_1 != (int *)0x0) {
          pcVar3 = *(code **)(*param_1 + 0x30);
        }
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(0x2723,1,param_1);
        }
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x2723,2,param_1,param_1,0,0,0,0);
      }
    }
    if (_DAT_8091de0c == 0) {
      _DAT_8091de0c = 1;
      FUN_806215c4(uVar1);
      FUN_80617a20(param_1);
      FUN_80623958();
      uVar1 = 0;
    }
    else {
      FUN_806215c4(uVar1);
      FUN_8062408c(FUN_80617a20,param_1);
      uVar1 = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    FUN_806215c4(uVar1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80616a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80616a40(int param_1)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dcbc)(600,param_1,*(undefined4 *)(param_1 + 0x40));
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(600,1,0,param_1,*(undefined4 *)(param_1 + 0x40),0,0,0);
    }
  }
  (**(code **)(DAT_8091833c + 0x10))(&DAT_80918330,param_1 + 0x20,0);
  return;
}


/* 0x80616b04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80616b04(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;

  uVar7 = 0;
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x259,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x259,1,0,param_1,0,0,0,0);
    }
  }
  if (*(uint *)(param_1 + 0x3c) == 0) {
    pcVar1 = *(code **)(_DAT_80ae8e9c + 0x18);
    puVar4 = &DAT_80ae8e90;
    iVar6 = param_1;
  }
  else {
    if ((*(uint *)(param_1 + 0x3c) & 2) != 0) {
      uVar7 = FUN_80618084(param_1);
    }
    iVar6 = param_1 + 0x10;
    if ((*(uint *)(param_1 + 0x3c) & 4) == 0) goto LAB_80616c00;
    pcVar1 = *(code **)(_DAT_80ae8e8c + 0x18);
    puVar4 = (undefined1 *)0x80ae8e80;
  }
  (*pcVar1)(puVar4,iVar6);
LAB_80616c00:
  uVar3 = *(ushort *)(param_1 + 0x58);
  if (uVar3 != 0) {
    piVar5 = (int *)&DAT_80ae9060;
    do {
      uVar2 = uVar3 & 0x8000;
      uVar3 = uVar3 << 1;
      if (uVar2 != 0) {
        *piVar5 = *piVar5 + -1;
      }
      piVar5 = piVar5 + 1;
    } while (uVar3 != 0);
  }
  uVar3 = *(ushort *)(param_1 + 0x5a);
  if (uVar3 != 0) {
    piVar5 = (int *)&DAT_80ae9060;
    do {
      uVar2 = uVar3 & 0x8000;
      uVar3 = uVar3 << 1;
      if (uVar2 != 0) {
        *piVar5 = *piVar5 + -1;
      }
      piVar5 = piVar5 + 1;
    } while (uVar3 != 0);
  }
  (**(code **)(DAT_8091833c + 0x18))(&DAT_80918330,param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x3c) = 8;
  return uVar7;
}


/* 0x80616cac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80616cac(int param_1)

{
  uint uVar1;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x25a,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x25a,1,0,param_1,0,0,0,0);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (uVar1 == 0) {
    (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90,param_1);
    uVar1 = *(uint *)(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x3c) = uVar1 | 1;
  return;
}


/* 0x80616d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80616d7c(int param_1)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x25b,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x25b,1,0,param_1,0,0,0,0);
    }
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,param_1,*(undefined4 *)(param_1 + 0x40));
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
  return;
}


/* 0x80616e58 */

void FUN_80616e58(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  FUN_80616e74();
  return;
}


/* 0x80616e74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80616e74(int param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x48) == 0) {
    uVar3 = *(uint *)(param_1 + 0x40);
    if (uVar3 < param_2) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc9c)(0x25d,param_1,uVar3,param_2);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x25d,1,0,param_1,*(undefined4 *)(param_1 + 0x40),param_2,0,0);
        }
      }
      *(uint *)(param_1 + 0x40) = param_2;
      if (*(uint *)(param_1 + 0x3c) == 0) {
        puVar2 = &DAT_80ae8e90;
        iVar1 = _DAT_80ae8e9c;
      }
      else {
        if ((*(uint *)(param_1 + 0x3c) & 2) == 0) {
          return;
        }
        puVar2 = *(undefined1 **)(param_1 + 0x5c);
        iVar1 = *(int *)(puVar2 + 0xc);
      }
      (**(code **)(iVar1 + 0x1c))(puVar2,param_1,param_2);
      return;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x40);
  }
  while (param_2 < uVar3) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc9c)(0x25c,param_1,uVar3,param_2);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x25c,1,0,param_1,*(undefined4 *)(param_1 + 0x40),param_2,0,0);
      }
    }
    *(uint *)(param_1 + 0x40) = param_2;
    if (*(uint *)(param_1 + 0x3c) == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x1c))(&DAT_80ae8e90,param_1,param_2);
    }
    else if ((*(uint *)(param_1 + 0x3c) & 2) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0xc) + 0x1c))
                (*(int *)(param_1 + 0x5c),param_1,param_2);
      if (*(int *)(param_1 + 0x4c) != 0) {
        param_1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x18);
      }
    }
    uVar3 = *(uint *)(param_1 + 0x40);
  }
  return;
}


/* 0x80617098 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617098(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x25e,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x25e,1,0,param_1,0,0,0,0);
    }
  }
  FUN_806180cc(param_1 + 8);
  if ((*(char *)(param_1 + 4) == '\x01') && (iVar4 = *(int *)(param_1 + 0x18), iVar4 != 0)) {
    puVar3 = *(undefined **)(iVar4 + 0x30);
    if ((puVar3 == PTR_DAT_809184c0) ||
       ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      if (((*(byte *)(param_1 + 5) & 8) != 0) &&
         ((iVar2 = *(int *)(iVar4 + 0x48) + -1, *(int *)(iVar4 + 0x48) = iVar2, iVar2 == 0 &&
          (*(int *)(iVar4 + 0x40) != *(int *)(iVar4 + 0x44))))) {
        FUN_80616e74(iVar4);
      }
      if ((((*(byte *)(param_1 + 5) & 4) != 0) &&
          (iVar2 = *(int *)(iVar4 + 0x60) + -1, *(int *)(iVar4 + 0x60) = iVar2, iVar2 == 0)) &&
         (*(int *)(iVar4 + 100) != 0)) {
        FUN_80617d9c(iVar4 + 100);
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
  }
  return;
}


/* 0x8061720c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8061720c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  _DAT_8091de08 = _DAT_8091de08 + 1;
  _DAT_8091de00 = _DAT_8091de00 + 1;
  if (_DAT_8091de00 == 0) {
    _DAT_8091de04 = _DAT_8091de04 + 1;
  }
  (**(code **)(_DAT_80ae8e8c + 0x20))(0x80ae8e80);
  do {
    while( true ) {
      iVar1 = (**(code **)(_DAT_80ae8e8c + 0x24))(0x80ae8e80);
      uVar2 = _DAT_8091dda0;
      iVar6 = iVar1 + -0x10;
      if (iVar1 == 0) {
        if ((((_DAT_8091ddb0 != 0) && (*(int *)(_DAT_8091ddf8 + 0x50) == 0)) &&
            (*(int *)(_DAT_8091ddf8 + 0x3c) == 0)) &&
           (uVar5 = *(int *)(_DAT_8091ddf8 + 0x54) + 1, *(uint *)(_DAT_8091ddf8 + 0x54) = uVar5,
           uVar2 <= uVar5)) {
          if (DAT_8091742c != 0) {
            if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
              (*_DAT_8091dcfc)(0x25f);
            }
            if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
              (*_DAT_8091dc40)(0x25f,1,0,0,0,0,0,0);
            }
          }
          *(undefined4 *)(_DAT_8091ddf8 + 0x54) = 0;
          (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90);
          (**(code **)(_DAT_80ae8e9c + 0x10))
                    (&DAT_80ae8e90,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x40));
        }
        return;
      }
      if ((*(undefined **)(iVar1 + 0x20) == PTR_DAT_809184c0) ||
         (*(undefined **)(iVar1 + 0x20) == PTR_DAT_809184e0)) break;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x260,iVar1 + -4);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x260,1,0,iVar1 + -4,0,0,0,0);
        }
      }
      DAT_80917500 = DAT_80917500 + 1;
      *(undefined2 *)(iVar1 + 0x10) = 0;
      if (*(short *)(iVar1 + 0x12) == 0) {
        (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18));
      }
      DAT_80917500 = DAT_80917500 + -1;
      FUN_80624160();
    }
    uVar5 = *(uint *)(iVar1 + 0x2c);
    uVar2 = uVar5 & 0xfffffffb;
    *(uint *)(iVar1 + 0x2c) = uVar2;
    if (uVar2 == 0) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x26a,iVar6);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x26a,1,0,iVar6,0,0,0,0);
        }
      }
LAB_806173f8:
      FUN_80622774(iVar6,0);
    }
    else if ((uVar5 & 2) != 0) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x277,iVar6);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x277,1,0,iVar6,0,0,0,0);
        }
      }
      iVar3 = FUN_80618084(iVar6);
      if (iVar3 == -1) {
        FUN_80622774(iVar6,0xffffffff);
        uVar4 = 0x580006;
      }
      else {
        if (iVar3 == 1) goto LAB_806173f8;
        FUN_80622774(iVar6,0xffffffff);
        uVar4 = 0x3d0004;
      }
      *(undefined4 *)(iVar1 + 0x74) = uVar4;
    }
    if (*(int *)(iVar1 + 0x2c) == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,iVar6,*(undefined4 *)(iVar1 + 0x30));
    }
  } while( true );
}


/* 0x80617650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80617650(int param_1)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x261,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x261,1,0,param_1,0,0,0,0);
    }
  }
  (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90,_DAT_8091ddf8);
  if (_DAT_8091de08 + param_1 < _DAT_8091de08) {
    (**(code **)(_DAT_80ae8e8c + 0x2c))(0x80ae8e80,~_DAT_8091de08 + 1);
    _DAT_8091de08 = 0;
  }
  (**(code **)(_DAT_80ae8e8c + 0x10))(0x80ae8e80,_DAT_8091ddf8 + 0x10,param_1 + _DAT_8091de08);
  *(uint *)(_DAT_8091ddf8 + 0x3c) = *(uint *)(_DAT_8091ddf8 + 0x3c) | 4;
  return 0;
}


/* 0x80617790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80617790(int param_1)

{
  if ((*(uint *)(param_1 + 0x3c) & 4) != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x262,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x262,1,0,param_1,0,0,0,0);
      }
    }
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffb;
    (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,param_1 + 0x10);
    FUN_80622774(param_1,0xffffffff);
    *(undefined4 *)(param_1 + 0x84) = 0x3006c;
    if (*(int *)(param_1 + 0x3c) == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,param_1,*(undefined4 *)(param_1 + 0x40));
    }
  }
  return 0;
}


/* 0x806178ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806178ac(int param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  short sVar3;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x263,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x263,1,0,param_1,0,0,0,0);
    }
  }
  uVar1 = FUN_806215d0();
  sVar3 = *(short *)(param_1 + 0x16) + -1;
  *(short *)(param_1 + 0x16) = sVar3;
  FUN_806215c4(uVar1);
  if (sVar3 == 0) {
    if (_DAT_8091de08 + param_2 < _DAT_8091de08) {
      (**(code **)(_DAT_80ae8e8c + 0x2c))(0x80ae8e80,~_DAT_8091de08 + 1);
      _DAT_8091de08 = 0;
    }
    if (*(short *)(param_1 + 0x14) == 1) {
      pcVar2 = *(code **)(_DAT_80ae8e8c + 0x1c);
    }
    else {
      pcVar2 = *(code **)(_DAT_80ae8e8c + 0x10);
    }
    (*pcVar2)(0x80ae8e80,param_1 + 4,param_2 + _DAT_8091de08);
    *(undefined2 *)(param_1 + 0x14) = 1;
  }
  return 0;
}


/* 0x80617a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617a20(int param_1)

{
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x264,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x264,1,0,param_1,0,0,0,0);
    }
  }
  if (*(short *)(param_1 + 0x14) == 1) {
    (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,param_1 + 4);
    *(undefined2 *)(param_1 + 0x14) = 0;
  }
  return;
}


/* 0x80617aec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617aec(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))();
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x265,iVar1);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x265,1,0,iVar1,0,0,0,0);
    }
  }
  *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffd;
  FUN_80622774(iVar1,0);
  if ((*(uint *)(iVar1 + 0x3c) & 4) != 0) {
    *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffb;
    (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,iVar1 + 0x10);
  }
  if (*(int *)(iVar1 + 0x3c) == 0) {
    (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,iVar1,*(undefined4 *)(iVar1 + 0x40));
  }
  return;
}


/* 0x80617c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617c14(int param_1)

{
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffd;
  FUN_80622774(param_1,0);
  if ((*(uint *)(param_1 + 0x3c) & 4) != 0) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffb;
    (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,param_1 + 0x10);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,param_1,*(undefined4 *)(param_1 + 0x40));
  }
  return;
}


/* 0x80617cac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617cac(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;

  (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90,_DAT_8091ddf8);
  iVar2 = _DAT_8091ddf8;
  puVar1 = (uint *)(_DAT_8091ddf8 + 0x3c);
  *(undefined4 *)(_DAT_8091ddf8 + 0x5c) = param_1;
  *(uint *)(iVar2 + 0x3c) = *puVar1 | 2;
  if (param_2 != -1) {
    if (_DAT_8091de08 + param_2 < _DAT_8091de08) {
      (**(code **)(_DAT_80ae8e8c + 0x2c))(0x80ae8e80,~_DAT_8091de08 + 1);
      _DAT_8091de08 = 0;
    }
    (**(code **)(_DAT_80ae8e8c + 0x10))(0x80ae8e80,_DAT_8091ddf8 + 0x10,param_2 + _DAT_8091de08);
    *(uint *)(_DAT_8091ddf8 + 0x3c) = *(uint *)(_DAT_8091ddf8 + 0x3c) | 4;
  }
  return;
}


/* 0x80617d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80617d9c(int param_1)

{
  int iVar1;

  while (iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(param_1), iVar1 != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x266,iVar1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x266,1,0,iVar1,0,0,0,0);
      }
    }
    *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffd;
    FUN_80622774(iVar1,0);
    if ((*(uint *)(iVar1 + 0x3c) & 4) != 0) {
      *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffb;
      (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,iVar1 + 0x10);
    }
    if (*(int *)(iVar1 + 0x3c) == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,iVar1,*(undefined4 *)(iVar1 + 0x40));
    }
  }
  return;
}


/* 0x80617ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80617ee0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_2 == 0) {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x3d0002;
    uVar4 = 0xffffffff;
  }
  else {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dcfc)(0x267);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x267,1,0,0,0,0,0,0);
      }
    }
    (**(code **)(_DAT_80ae8e9c + 0x18))(&DAT_80ae8e90,_DAT_8091ddf8);
    iVar2 = _DAT_8091ddf8;
    puVar1 = (uint *)(_DAT_8091ddf8 + 0x3c);
    *(int *)(_DAT_8091ddf8 + 0x5c) = param_1;
    *(uint *)(iVar2 + 0x3c) = *puVar1 | 2;
    (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(param_1,iVar2,*(undefined4 *)(iVar2 + 0x40));
    uVar4 = 0;
    if (param_2 != -1) {
      if (_DAT_8091de08 + param_2 < _DAT_8091de08) {
        (**(code **)(_DAT_80ae8e8c + 0x2c))(0x80ae8e80,~_DAT_8091de08 + 1);
        _DAT_8091de08 = 0;
      }
      (**(code **)(_DAT_80ae8e8c + 0x10))(0x80ae8e80,_DAT_8091ddf8 + 0x10,param_2 + _DAT_8091de08);
      *(uint *)(_DAT_8091ddf8 + 0x3c) = *(uint *)(_DAT_8091ddf8 + 0x3c) | 4;
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x80618084 */

void FUN_80618084(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0xc) + 0x18))(*(int *)(param_1 + 0x5c),param_1);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffd;
  return;
}


/* 0x806180cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806180cc(int param_1)

{
  int iVar1;

  while (iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(param_1), iVar1 != 0) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x269,iVar1);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x269,1,0,iVar1,0,0,0,0);
      }
    }
    *(undefined4 *)(iVar1 + 0x84) = 0x3d0003;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffd;
    FUN_80622774(iVar1,0xffffffff);
    if ((*(uint *)(iVar1 + 0x3c) & 4) != 0) {
      *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffb;
      (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,iVar1 + 0x10);
    }
    if (*(int *)(iVar1 + 0x3c) == 0) {
      (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,iVar1,*(undefined4 *)(iVar1 + 0x40));
    }
  }
  return;
}


/* 0x80618220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80618220(void)

{
  DAT_8091de1c = 0;
  DAT_8091de1d = 0;
  _DAT_8091de20 = 1;
  return;
}


/* 0x80618240 */

void FUN_80618240(void)

{
  char cVar1;
  char *pcVar2;

  do {
    cVar1 = *PTR_s_workQPanic__Kernel_work_queue_ov_809186a0;
    pcVar2 = DAT_806c0380 + 1;
    PTR_s_workQPanic__Kernel_work_queue_ov_809186a0 =
         PTR_s_workQPanic__Kernel_work_queue_ov_809186a0 + 1;
    *DAT_806c0380 = cVar1;
    DAT_806c0380 = pcVar2;
  } while (cVar1 != '\0');
  DAT_806c0380 = DAT_806c0380 + -1;
  FUN_805f9a80(0);
  return;
}


/* 0x806182c0 */

void FUN_806182c0(int *param_1)

{
  int *piVar1;

  if (((*param_1 == 0xf265) && (piVar1 = (int *)param_1[3], piVar1 != (int *)0x0)) &&
     (*piVar1 == 0xd245)) {
    *param_1 = 0;
    *piVar1 = 0;
    if (piVar1[1] != 0) {
      FUN_805f84f8();
    }
    if (piVar1[4] != 0) {
      FUN_805f84f8();
    }
    if (piVar1[5] != 0) {
      FUN_805f84f8();
    }
    if (piVar1[0xf] != 0) {
      FUN_805f84f8();
    }
    FUN_805f84f8(piVar1);
  }
  return;
}


/* 0x80618360 */

int FUN_80618360(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_28;
  undefined4 local_24;

  if ((param_3 & 0x11) == 0x11) {
LAB_806183bc:
    local_88 = 0x10;
  }
  else {
    if ((param_3 & 0x20) == 0) {
      uVar4 = FUN_805e5490(param_2);
    }
    else {
      uVar4 = param_1[2] - param_2;
      if ((uint)param_1[2] < param_2) goto LAB_806183bc;
    }
    puVar1 = (undefined4 *)FUN_805f84d4(0x153);
    if (puVar1 == (undefined4 *)0x0) {
      local_88 = 0xc;
    }
    else {
      local_80 = (uVar4 >> 1) * 3 + 1;
      local_84 = FUN_805f84d4(local_80 * 4);
      local_7c = 0;
      if (local_84 == 0) {
        FUN_805f84f8(puVar1);
        local_88 = 0xc;
      }
      else {
        local_8c = param_2 + uVar4;
        local_88 = 0;
        local_78 = 0;
        local_70 = 0;
        local_48 = 0;
        local_6c = 0;
        local_44 = 0;
        local_68 = 0;
        local_40 = 0;
        local_64 = 0;
        local_3c = 0;
        local_60 = 0;
        local_38 = 0;
        local_5c = 0;
        local_34 = 0;
        local_58 = 0;
        local_30 = 0;
        local_54 = 0;
        local_2c = 0;
        local_50 = 0;
        local_28 = 0;
        local_4c = 0;
        local_24 = 0;
        puVar1[2] = 0x100;
        puVar1[0xd] = 1;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[3] = 0;
        puVar1[6] = param_3 & 0xffffff7f;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0xe] = puVar1 + 0x34;
        local_90 = param_2;
        local_74 = puVar1;
        FUN_805e5050(puVar1 + 0x14,0,0x100);
        puVar1[0x12] = 0;
        FUN_8061b888(&local_90,0x8000000,0);
        puVar1[8] = local_7c + -1;
        if ((param_3 & 1) == 0) {
          if ((param_3 & 0x10) == 0) {
            FUN_80618e4c(&local_90,0x80,0x80);
          }
          else {
            FUN_80618ddc(&local_90);
          }
        }
        else {
          FUN_80618620(&local_90,0x80);
        }
        FUN_8061b888(&local_90,0x8000000,0);
        puVar1[9] = local_7c + -1;
        FUN_8061b5f8(&local_90,puVar1);
        FUN_8061badc(&local_90,puVar1);
        FUN_8061bb3c(&local_90,puVar1);
        uVar2 = FUN_8061be58(&local_90,puVar1);
        uVar3 = puVar1[0x11];
        puVar1[0x13] = uVar2;
        *puVar1 = 0xd245;
        param_1[3] = puVar1;
        *param_1 = 0xf265;
        param_1[1] = uVar3;
        if ((puVar1[10] & 4) != 0) {
          FUN_8061a9d8(&local_90,0xf);
        }
        if (local_88 != 0) {
          FUN_806182c0(param_1);
        }
      }
    }
  }
  return local_88;
}


/* 0x80618620 */

void FUN_80618620(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = 0;
  iVar5 = 0;
  bVar1 = true;
  do {
    iVar6 = param_1[5];
    if (((byte *)*param_1 < (byte *)param_1[1]) && (uVar2 = (uint)*(byte *)*param_1, uVar2 != 0x7c))
    {
      while (uVar2 != param_2) {
        FUN_806187bc(param_1);
        if (((byte *)param_1[1] <= (byte *)*param_1) ||
           (uVar2 = (uint)*(byte *)*param_1, uVar2 == 0x7c)) break;
      }
    }
    if (param_1[5] == iVar6) {
      FUN_8061a9d8(param_1,0xe);
    }
    pcVar3 = (char *)*param_1;
    if (((char *)param_1[1] <= pcVar3) || (*pcVar3 != '|')) {
      if (!bVar1) {
        FUN_8061ba44(param_1,iVar5,param_1[5] - iVar5);
        FUN_8061b888(param_1,0x90000000,param_1[5] - iVar4);
      }
      return;
    }
    *param_1 = pcVar3 + 1;
    if (bVar1) {
      bVar1 = false;
      FUN_8061b918(param_1,0x78000000,(param_1[5] - iVar6) + 1,iVar6);
      iVar4 = iVar6;
      iVar5 = iVar6;
    }
    FUN_8061b888(param_1,0x80000000,param_1[5] - iVar4);
    iVar4 = param_1[5] + -1;
    FUN_8061ba44(param_1,iVar5,param_1[5] - iVar5);
    iVar5 = param_1[5];
    FUN_8061b888(param_1,0x88000000,0);
  } while( true );
}


/* 0x806187bc */

void FUN_806187bc(uint *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined1 uVar8;
  undefined4 uVar7;
  uint uVar9;
  uint uVar10;

  puVar2 = (undefined1 *)*param_1;
  *param_1 = (uint)(puVar2 + 1);
  uVar8 = *puVar2;
  uVar10 = param_1[5];
  bVar1 = false;
  switch(uVar8) {
  case 0x24:
    FUN_8061b888(param_1,0x20000000,0);
    *(uint *)(param_1[7] + 0x28) = *(uint *)(param_1[7] + 0x28) | 2;
    *(int *)(param_1[7] + 0x30) = *(int *)(param_1[7] + 0x30) + 1;
    break;
  default:
switchD_8061880c_caseD_25:
    goto LAB_80618a54;
  case 0x28:
    if (param_1[1] <= *param_1) {
      FUN_8061a9d8(param_1,8);
    }
    *(int *)(param_1[7] + 0x44) = *(int *)(param_1[7] + 0x44) + 1;
    iVar4 = *(int *)(param_1[7] + 0x44);
    if (iVar4 < 10) {
      param_1[iVar4 + 8] = param_1[5];
    }
    FUN_8061b888(param_1,0x68000000,iVar4);
    if (((char *)param_1[1] <= (char *)*param_1) || (*(char *)*param_1 != ')')) {
      FUN_80618620(param_1,0x29);
    }
    if (iVar4 < 10) {
      param_1[iVar4 + 0x12] = param_1[5];
    }
    FUN_8061b888(param_1,0x70000000,iVar4);
    pcVar6 = (char *)*param_1;
    if (((char *)param_1[1] <= pcVar6) || (*param_1 = (uint)(pcVar6 + 1), *pcVar6 != ')')) {
      FUN_8061a9d8(param_1,8);
    }
    break;
  case 0x2a:
  case 0x2b:
  case 0x3f:
    FUN_8061a9d8(param_1,0xd);
    break;
  case 0x2e:
    if ((*(uint *)(param_1[7] + 0x18) & 8) == 0) {
      FUN_8061b888(param_1,0x28000000,0);
    }
    else {
      FUN_8061a6d8(param_1);
    }
    break;
  case 0x5b:
    FUN_806195b8(param_1);
    break;
  case 0x5c:
    if (param_1[1] <= *param_1) {
      FUN_8061a9d8(param_1,5);
    }
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (uint)(puVar2 + 1);
    uVar8 = *puVar2;
    goto LAB_80618a54;
  case 0x5e:
    FUN_8061b888(param_1,0x18000000,0);
    *(uint *)(param_1[7] + 0x28) = *(uint *)(param_1[7] + 0x28) | 1;
    bVar1 = true;
    *(int *)(param_1[7] + 0x2c) = *(int *)(param_1[7] + 0x2c) + 1;
    break;
  case 0x7b:
    if (((byte *)*param_1 < (byte *)param_1[1]) && ((PTR_PTR_80916aa0[*(byte *)*param_1] & 4) != 0))
    {
      FUN_8061a9d8(param_1,0xd);
      goto switchD_8061880c_caseD_25;
    }
LAB_80618a54:
    FUN_8061a61c(param_1,uVar8);
    break;
  case 0x7c:
    FUN_8061a9d8(param_1,0xe);
  }
  pbVar5 = (byte *)*param_1;
  if ((byte *)param_1[1] <= pbVar5) {
    return;
  }
  uVar9 = (uint)*pbVar5;
  if (1 < uVar9 - 0x2a && uVar9 != 0x3f) {
    if (uVar9 != 0x7b) {
      return;
    }
    if ((byte *)param_1[1] <= pbVar5 + 1) {
      return;
    }
    if ((PTR_PTR_80916aa0[pbVar5[1]] & 4) == 0) {
      return;
    }
  }
  *param_1 = (uint)(pbVar5 + 1);
  if (bVar1) {
    FUN_8061a9d8(param_1,0xd);
  }
  if (uVar9 == 0x2b) {
    FUN_8061b918(param_1,0x48000000,(param_1[5] - uVar10) + 1,uVar10);
    uVar9 = param_1[5];
    uVar7 = 0x50000000;
  }
  else {
    if (0x2b < uVar9) {
      if (uVar9 == 0x3f) {
        FUN_8061b918(param_1,0x78000000,(param_1[5] - uVar10) + 1,uVar10);
        FUN_8061b888(param_1,0x80000000,param_1[5] - uVar10);
        FUN_8061ba44(param_1,uVar10,param_1[5] - uVar10);
        FUN_8061b888(param_1,0x88000000,0);
        FUN_8061ba44(param_1,param_1[5] - 1,1);
        FUN_8061b888(param_1,0x90000000,2);
        goto LAB_80618d44;
      }
      if (uVar9 != 0x7b) goto LAB_80618d44;
      iVar3 = FUN_80619508(param_1);
      pcVar6 = (char *)*param_1;
      iVar4 = iVar3;
      if ((pcVar6 < (char *)param_1[1]) && (*pcVar6 == ',')) {
        *param_1 = (uint)(pcVar6 + 1);
        iVar4 = 0x100;
        if ((PTR_PTR_80916aa0[(byte)pcVar6[1]] & 4) != 0) {
          iVar4 = FUN_80619508(param_1);
          if (iVar4 < iVar3) {
            FUN_8061a9d8(param_1,10);
          }
        }
      }
      FUN_8061a748(param_1,uVar10,iVar3,iVar4);
      pcVar6 = (char *)*param_1;
      if (pcVar6 < (char *)param_1[1]) {
        if (*pcVar6 == '}') {
          *param_1 = (uint)(pcVar6 + 1);
          goto LAB_80618d44;
        }
        do {
          pcVar6 = (char *)*param_1 + 1;
          if (*(char *)*param_1 == '}') break;
          *param_1 = (uint)pcVar6;
        } while (pcVar6 < (char *)param_1[1]);
        if (param_1[1] <= *param_1) goto LAB_80618d2c;
      }
      else {
LAB_80618d2c:
        FUN_8061a9d8(param_1,9);
      }
      FUN_8061a9d8(param_1,10);
      goto LAB_80618d44;
    }
    if (uVar9 != 0x2a) goto LAB_80618d44;
    FUN_8061b918(param_1,0x48000000,(param_1[5] - uVar10) + 1,uVar10);
    FUN_8061b888(param_1,0x50000000,param_1[5] - uVar10);
    FUN_8061b918(param_1,0x58000000,(param_1[5] - uVar10) + 1,uVar10);
    uVar9 = param_1[5];
    uVar7 = 0x60000000;
  }
  FUN_8061b888(param_1,uVar7,uVar9 - uVar10);
LAB_80618d44:
  pbVar5 = (byte *)*param_1;
  if ((pbVar5 < (byte *)param_1[1]) &&
     ((uVar10 = (uint)*pbVar5, uVar10 - 0x2a < 2 || uVar10 == 0x3f ||
      (((uVar10 == 0x7b && (pbVar5 + 1 < (byte *)param_1[1])) &&
       ((PTR_PTR_80916aa0[pbVar5[1]] & 4) != 0)))))) {
    FUN_8061a9d8(param_1,0xd);
  }
  return;
}


/* 0x80618ddc */

void FUN_80618ddc(uint *param_1)

{
  undefined1 *puVar1;

  if (*param_1 < param_1[1]) goto LAB_80618e10;
  FUN_8061a9d8(param_1,0xe);
  while (*param_1 < param_1[1]) {
LAB_80618e10:
    puVar1 = (undefined1 *)*param_1;
    *param_1 = (uint)(puVar1 + 1);
    FUN_8061a61c(param_1,*puVar1);
  }
  return;
}


/* 0x80618e4c */

void FUN_80618e4c(uint *param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = 1;
  pcVar2 = (char *)*param_1;
  uVar5 = param_1[5];
  iVar4 = 0;
  if (pcVar2 < (char *)param_1[1]) {
    if (*pcVar2 == '^') {
      *param_1 = (uint)(pcVar2 + 1);
      FUN_8061b888(param_1,0x18000000,0);
      *(uint *)(param_1[7] + 0x28) = *(uint *)(param_1[7] + 0x28) | 1;
      *(int *)(param_1[7] + 0x2c) = *(int *)(param_1[7] + 0x2c) + 1;
    }
    if (*param_1 < param_1[1]) {
      do {
        pbVar1 = (byte *)*param_1;
        if (((pbVar1 + 1 < (byte *)param_1[1]) && (*pbVar1 == param_2)) && (pbVar1[1] == param_3))
        break;
        iVar4 = FUN_80618fb0(param_1,uVar3);
        uVar3 = 0;
      } while (*param_1 < param_1[1]);
    }
  }
  if (iVar4 != 0) {
    param_1[5] = param_1[5] - 1;
    FUN_8061b888(param_1,0x20000000,0);
    *(uint *)(param_1[7] + 0x28) = *(uint *)(param_1[7] + 0x28) | 2;
    *(int *)(param_1[7] + 0x30) = *(int *)(param_1[7] + 0x30) + 1;
  }
  if (param_1[5] == uVar5) {
    FUN_8061a9d8(param_1,0xe);
  }
  return;
}


/* 0x80618fb0 */

undefined4 FUN_80618fb0(uint *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;

  pbVar1 = (byte *)*param_1;
  pbVar5 = pbVar1 + 1;
  *param_1 = (uint)pbVar5;
  uVar8 = (uint)*pbVar1;
  uVar9 = param_1[5];
  if (uVar8 == 0x5c) {
    if ((byte *)param_1[1] <= pbVar5) {
      FUN_8061a9d8(param_1,5);
    }
    pbVar1 = (byte *)*param_1;
    *param_1 = (uint)(pbVar1 + 1);
    uVar8 = *pbVar1 | 0x100;
  }
  if (uVar8 == 0x129) {
LAB_80619208:
    FUN_8061a9d8(param_1,8);
  }
  else if (uVar8 < 0x12a) {
    if (uVar8 == 0x2e) {
      if ((*(uint *)(param_1[7] + 0x18) & 8) == 0) {
        FUN_8061b888(param_1,0x28000000,0);
      }
      else {
        FUN_8061a6d8(param_1);
      }
    }
    else {
      if (uVar8 < 0x2f) {
        if ((uVar8 == 0x2a) && (param_2 == 0)) {
          FUN_8061a9d8(param_1,0xd);
        }
        goto LAB_80619298;
      }
      if (uVar8 == 0x5b) {
        FUN_806195b8(param_1);
      }
      else {
        if (uVar8 != 0x128) goto LAB_80619298;
        *(int *)(param_1[7] + 0x44) = *(int *)(param_1[7] + 0x44) + 1;
        iVar4 = *(int *)(param_1[7] + 0x44);
        if (iVar4 < 10) {
          param_1[iVar4 + 8] = param_1[5];
        }
        FUN_8061b888(param_1,0x68000000,iVar4);
        pcVar7 = (char *)*param_1;
        if ((pcVar7 < (char *)param_1[1]) &&
           ((((char *)param_1[1] <= pcVar7 + 1 || (*pcVar7 != '\\')) || (pcVar7[1] != ')')))) {
          FUN_80618e4c(param_1,0x5c,0x29);
        }
        if (iVar4 < 10) {
          param_1[iVar4 + 0x12] = param_1[5];
        }
        FUN_8061b888(param_1,0x70000000,iVar4);
        pcVar7 = (char *)*param_1;
        if ((((char *)param_1[1] <= pcVar7) || ((char *)param_1[1] <= pcVar7 + 1)) ||
           ((*pcVar7 != '\\' || (pcVar7[1] != ')')))) goto LAB_80619208;
        *param_1 = (uint)(pcVar7 + 2);
      }
    }
  }
  else if (uVar8 == 0x17b) {
    FUN_8061a9d8(param_1,0xd);
  }
  else {
    if (uVar8 < 0x17c) {
      if ((uVar8 < 0x13a) && (0x130 < uVar8)) {
        uVar2 = uVar8 & 0xff;
        if (param_1[uVar2 - 0x1e] == 0) {
          FUN_8061a9d8(param_1,6);
        }
        else {
          FUN_8061b888(param_1,0x38000000,uVar2 - 0x30);
          FUN_8061b800(param_1,param_1[uVar2 - 0x28] + 1,param_1[uVar2 - 0x1e]);
          FUN_8061b888(param_1,0x40000000,uVar2 - 0x30);
        }
        *(undefined4 *)(param_1[7] + 0x48) = 1;
        goto LAB_806192a0;
      }
    }
    else if (uVar8 == 0x17d) goto LAB_80619208;
LAB_80619298:
    FUN_8061a61c(param_1,uVar8 & 0xff);
  }
LAB_806192a0:
  pcVar7 = (char *)*param_1;
  if ((char *)param_1[1] <= pcVar7) {
LAB_806194d4:
    if (uVar8 == 0x24) {
      return 1;
    }
    return 0;
  }
  if (*pcVar7 == '*') {
    *param_1 = (uint)(pcVar7 + 1);
    FUN_8061b918(param_1,0x48000000,(param_1[5] - uVar9) + 1,uVar9);
    FUN_8061b888(param_1,0x50000000,param_1[5] - uVar9);
    FUN_8061b918(param_1,0x58000000,(param_1[5] - uVar9) + 1,uVar9);
    FUN_8061b888(param_1,0x60000000,param_1[5] - uVar9);
    return 0;
  }
  if ((((char *)param_1[1] <= pcVar7 + 1) || (*pcVar7 != '\\')) || (pcVar7[1] != '{'))
  goto LAB_806194d4;
  *param_1 = (uint)(pcVar7 + 2);
  iVar3 = FUN_80619508(param_1);
  pcVar7 = (char *)*param_1;
  iVar4 = iVar3;
  if ((pcVar7 < (char *)param_1[1]) && (*pcVar7 == ',')) {
    *param_1 = (uint)(pcVar7 + 1);
    iVar4 = 0x100;
    if ((pcVar7 + 1 < (char *)param_1[1]) &&
       (((PTR_PTR_80916aa0[(byte)pcVar7[1]] & 4) != 0 &&
        (iVar4 = FUN_80619508(param_1), iVar4 < iVar3)))) {
      FUN_8061a9d8(param_1,10);
    }
  }
  FUN_8061a748(param_1,uVar9,iVar3,iVar4);
  pcVar7 = (char *)*param_1;
  if (pcVar7 < (char *)param_1[1]) {
    if (((pcVar7 + 1 < (char *)param_1[1]) && (*pcVar7 == '\\')) && (pcVar7[1] == '}')) {
      *param_1 = (uint)(pcVar7 + 2);
      return 0;
    }
    pcVar7 = (char *)param_1[1];
    if ((char *)*param_1 < pcVar7) {
      do {
        pcVar6 = (char *)*param_1;
        if (((pcVar6 + 1 < pcVar7) && (*pcVar6 == '\\')) && (pcVar6[1] == '}')) break;
        uVar8 = *param_1;
        *param_1 = uVar8 + 1;
      } while ((char *)(uVar8 + 1) < pcVar7);
      if (*param_1 < param_1[1]) goto LAB_806194c0;
    }
  }
  FUN_8061a9d8(param_1,9);
LAB_806194c0:
  FUN_8061a9d8(param_1,10);
  return 0;
}


/* 0x80619508 */

int FUN_80619508(undefined4 *param_1)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = PTR_PTR_80916aa0;
  iVar3 = 0;
  iVar4 = 0;
  pbVar1 = (byte *)*param_1;
  while ((pbVar1 < (byte *)param_1[1] && (((byte)puVar2[*pbVar1] >> 2 & 1 & iVar4 < 0x100) != 0))) {
    *param_1 = pbVar1 + 1;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 * 10 + -0x30 + (uint)*pbVar1;
    pbVar1 = pbVar1 + 1;
  }
  if (iVar3 < 1 || 0xff < iVar4) {
    FUN_8061a9d8(param_1,10);
  }
  return iVar4;
}


/* 0x806195b8 */

void FUN_806195b8(int *param_1)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;

  piVar4 = (int *)FUN_8061a9fc();
  pcVar8 = (char *)*param_1;
  bVar1 = false;
  if (pcVar8 + 5 < (char *)param_1[1]) {
    iVar5 = FUN_805e5520(pcVar8,s___<:]]_806bb44c,6);
    if (iVar5 == 0) {
      uVar10 = 0x98000000;
LAB_8061964c:
      FUN_8061b888(param_1,uVar10,0);
      *param_1 = *param_1 + 6;
      return;
    }
    pcVar8 = (char *)*param_1;
    if (pcVar8 + 5 < (char *)param_1[1]) {
      iVar5 = FUN_805e5520(pcVar8,s___>____806bb454,6);
      if (iVar5 == 0) {
        uVar10 = 0xa0000000;
        goto LAB_8061964c;
      }
      pcVar8 = (char *)*param_1;
    }
  }
  if (pcVar8 < (char *)param_1[1]) {
    bVar1 = *pcVar8 == '^';
    if (bVar1) {
      *param_1 = (int)(pcVar8 + 1);
    }
    pcVar8 = (char *)*param_1;
    if ((char *)param_1[1] <= pcVar8) goto LAB_806197f0;
    if (*pcVar8 == ']') {
      *param_1 = (int)(pcVar8 + 1);
      *(byte *)(*piVar4 + 0x5d) = *(byte *)(*piVar4 + 0x5d) | *(byte *)(piVar4 + 1);
      cVar7 = *(char *)((int)piVar4 + 5) + ']';
LAB_806196fc:
      *(char *)((int)piVar4 + 5) = cVar7;
    }
    else if (*pcVar8 == '-') {
      *param_1 = (int)(pcVar8 + 1);
      *(byte *)(*piVar4 + 0x2d) = *(byte *)(*piVar4 + 0x2d) | *(byte *)(piVar4 + 1);
      cVar7 = *(char *)((int)piVar4 + 5) + '-';
      goto LAB_806196fc;
    }
    pcVar8 = (char *)*param_1;
    pcVar11 = (char *)param_1[1];
    if (pcVar11 <= pcVar8) goto LAB_806197f0;
    bVar3 = pcVar8 < pcVar11;
    if (*pcVar8 != ']') {
      do {
        if ((((bVar3) && (pcVar8 + 1 < pcVar11)) && (*pcVar8 == '-')) && (pcVar8[1] == ']')) break;
        FUN_80619cc8(param_1,piVar4);
        pcVar8 = (char *)*param_1;
        pcVar11 = (char *)param_1[1];
        if (pcVar11 <= pcVar8) goto LAB_806197f0;
        bVar3 = pcVar8 < pcVar11;
      } while (*pcVar8 != ']');
      pcVar8 = (char *)*param_1;
    }
    if ((char *)param_1[1] <= pcVar8) goto LAB_806197f0;
    if (*pcVar8 == '-') {
      *param_1 = (int)(pcVar8 + 1);
      *(byte *)(*piVar4 + 0x2d) = *(byte *)(*piVar4 + 0x2d) | *(byte *)(piVar4 + 1);
      *(char *)((int)piVar4 + 5) = *(char *)((int)piVar4 + 5) + '-';
    }
    pcVar8 = (char *)*param_1;
    if (((char *)param_1[1] <= pcVar8) || (*param_1 = (int)(pcVar8 + 1), *pcVar8 != ']'))
    goto LAB_806197f0;
  }
  else {
LAB_806197f0:
    FUN_8061a9d8(param_1,7);
  }
  if (param_1[2] != 0) {
    return;
  }
  if ((*(uint *)(param_1[7] + 0x18) & 2) != 0) {
    iVar5 = *(int *)(param_1[7] + 8);
    uVar13 = iVar5 - 1;
    if (-1 < (int)uVar13) {
      if ((~uVar13 & 1) != 0) {
        if (((*(byte *)(piVar4 + 1) & *(byte *)(*piVar4 + (uVar13 & 0xff))) != 0) &&
           ((PTR_PTR_80916aa0[uVar13] & 3) != 0)) {
          bVar6 = FUN_8061a55c(uVar13);
          if (bVar6 != uVar13) {
            pbVar9 = (byte *)(*piVar4 + (uint)bVar6);
            *pbVar9 = *pbVar9 | *(byte *)(piVar4 + 1);
            *(byte *)((int)piVar4 + 5) = *(char *)((int)piVar4 + 5) + bVar6;
          }
        }
        uVar13 = iVar5 - 2;
        if ((int)uVar13 < 0) goto LAB_806199a0;
      }
      do {
        if (((*(byte *)(piVar4 + 1) & *(byte *)(*piVar4 + (uVar13 & 0xff))) != 0) &&
           ((PTR_PTR_80916aa0[uVar13] & 3) != 0)) {
          bVar6 = FUN_8061a55c(uVar13);
          if (bVar6 != uVar13) {
            pbVar9 = (byte *)(*piVar4 + (uint)bVar6);
            *pbVar9 = *pbVar9 | *(byte *)(piVar4 + 1);
            *(byte *)((int)piVar4 + 5) = *(char *)((int)piVar4 + 5) + bVar6;
          }
        }
        uVar12 = uVar13 - 1;
        if (((*(byte *)(piVar4 + 1) & *(byte *)(*piVar4 + (uVar12 & 0xff))) != 0) &&
           ((PTR_PTR_80916aa0[uVar12] & 3) != 0)) {
          bVar6 = FUN_8061a55c(uVar12);
          if (bVar6 != uVar12) {
            pbVar9 = (byte *)(*piVar4 + (uint)bVar6);
            *pbVar9 = *pbVar9 | *(byte *)(piVar4 + 1);
            *(byte *)((int)piVar4 + 5) = *(char *)((int)piVar4 + 5) + bVar6;
          }
        }
        uVar13 = uVar13 - 2;
      } while (-1 < (int)uVar13);
    }
LAB_806199a0:
    if (piVar4[3] != 0) {
      FUN_8061b38c(param_1,piVar4);
    }
  }
  if (!bVar1) goto LAB_80619c54;
  iVar5 = *(int *)(param_1[7] + 8);
  uVar13 = iVar5 - 1;
  if (-1 < (int)uVar13) {
    uVar12 = ~uVar13 & 3;
    if (uVar12 != 0) {
      if (uVar12 < 3) {
        if (uVar12 < 2) {
          pbVar9 = (byte *)(*piVar4 + (uVar13 & 0xff));
          bVar6 = *pbVar9;
          bVar2 = *(byte *)(piVar4 + 1);
          if ((bVar2 & bVar6) == 0) {
            *pbVar9 = bVar6 | bVar2;
            cVar7 = *(char *)((int)piVar4 + 5) + (char)uVar13;
          }
          else {
            *pbVar9 = bVar6 & ~bVar2;
            cVar7 = *(char *)((int)piVar4 + 5) - (char)uVar13;
          }
          *(char *)((int)piVar4 + 5) = cVar7;
          uVar13 = iVar5 - 2;
        }
        pbVar9 = (byte *)(*piVar4 + (uVar13 & 0xff));
        bVar6 = *pbVar9;
        bVar2 = *(byte *)(piVar4 + 1);
        if ((bVar2 & bVar6) == 0) {
          *pbVar9 = bVar6 | bVar2;
          cVar7 = *(char *)((int)piVar4 + 5) + (char)uVar13;
        }
        else {
          *pbVar9 = bVar6 & ~bVar2;
          cVar7 = *(char *)((int)piVar4 + 5) - (char)uVar13;
        }
        *(char *)((int)piVar4 + 5) = cVar7;
        uVar13 = uVar13 - 1;
      }
      pbVar9 = (byte *)(*piVar4 + (uVar13 & 0xff));
      bVar6 = *pbVar9;
      bVar2 = *(byte *)(piVar4 + 1);
      if ((bVar2 & bVar6) == 0) {
        *pbVar9 = bVar6 | bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) + (char)uVar13;
      }
      else {
        *pbVar9 = bVar6 & ~bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) - (char)uVar13;
      }
      uVar13 = uVar13 - 1;
      *(char *)((int)piVar4 + 5) = cVar7;
      if ((int)uVar13 < 0) goto LAB_80619c04;
    }
    do {
      pbVar9 = (byte *)(*piVar4 + (uVar13 & 0xff));
      bVar6 = *pbVar9;
      bVar2 = *(byte *)(piVar4 + 1);
      if ((bVar2 & bVar6) == 0) {
        *pbVar9 = bVar6 | bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) + (char)uVar13;
      }
      else {
        *pbVar9 = bVar6 & ~bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) - (char)uVar13;
      }
      *(char *)((int)piVar4 + 5) = cVar7;
      pbVar9 = (byte *)(*piVar4 + (uVar13 - 1 & 0xff));
      bVar6 = *pbVar9;
      bVar2 = *(byte *)(piVar4 + 1);
      cVar7 = (char)(uVar13 - 1);
      if ((bVar2 & bVar6) == 0) {
        *pbVar9 = bVar6 | bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) + cVar7;
      }
      else {
        *pbVar9 = bVar6 & ~bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) - cVar7;
      }
      *(char *)((int)piVar4 + 5) = cVar7;
      pbVar9 = (byte *)(*piVar4 + (uVar13 - 2 & 0xff));
      bVar6 = *pbVar9;
      bVar2 = *(byte *)(piVar4 + 1);
      cVar7 = (char)(uVar13 - 2);
      if ((bVar2 & bVar6) == 0) {
        *pbVar9 = bVar6 | bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) + cVar7;
      }
      else {
        *pbVar9 = bVar6 & ~bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) - cVar7;
      }
      *(char *)((int)piVar4 + 5) = cVar7;
      pbVar9 = (byte *)(*piVar4 + (uVar13 - 3 & 0xff));
      bVar6 = *pbVar9;
      bVar2 = *(byte *)(piVar4 + 1);
      cVar7 = (char)(uVar13 - 3);
      if ((bVar2 & bVar6) == 0) {
        *pbVar9 = bVar6 | bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) + cVar7;
      }
      else {
        *pbVar9 = bVar6 & ~bVar2;
        cVar7 = *(char *)((int)piVar4 + 5) - cVar7;
      }
      uVar13 = uVar13 - 4;
      *(char *)((int)piVar4 + 5) = cVar7;
    } while (-1 < (int)uVar13);
  }
LAB_80619c04:
  if ((*(uint *)(param_1[7] + 0x18) & 8) != 0) {
    *(byte *)(*piVar4 + 10) = *(byte *)(*piVar4 + 10) & ~*(byte *)(piVar4 + 1);
    *(char *)((int)piVar4 + 5) = *(char *)((int)piVar4 + 5) + -10;
  }
  if (piVar4[3] != 0) {
    FUN_8061b384(param_1,piVar4);
  }
LAB_80619c54:
  iVar5 = FUN_8061b1c0(param_1,piVar4);
  if (iVar5 == 1) {
    uVar10 = FUN_8061b09c(param_1,piVar4);
    FUN_8061a61c(param_1,uVar10);
    FUN_8061acfc(param_1,piVar4);
  }
  else {
    uVar10 = FUN_8061aebc(param_1,piVar4);
    FUN_8061b888(param_1,0x30000000,uVar10);
  }
  return;
}


/* 0x80619cc8 */

void FUN_80619cc8(uint *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar4;
  uint uVar3;
  char *pcVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;

  if ((char *)*param_1 < (char *)param_1[1]) {
    cVar4 = *(char *)*param_1;
  }
  else {
    cVar4 = '\0';
  }
  if (cVar4 == '-') {
    FUN_8061a9d8(param_1,0xb);
    return;
  }
  if (cVar4 == '[') {
    cVar4 = '\0';
    if (*param_1 + 1 < param_1[1]) {
      cVar4 = *(char *)(*param_1 + 1);
    }
  }
  else {
    cVar4 = '\0';
  }
  if (cVar4 == ':') {
    uVar9 = *param_1;
    *param_1 = uVar9 + 2;
    if (param_1[1] <= uVar9 + 2) {
      FUN_8061a9d8(param_1,7);
    }
    if (*(char *)*param_1 == '-' || *(char *)*param_1 == ']') {
      FUN_8061a9d8(param_1,4);
    }
    FUN_8061a15c(param_1,param_2);
    if ((((param_1[1] <= *param_1) && (FUN_8061a9d8(param_1,7), param_1[1] <= *param_1)) ||
        (pcVar7 = (char *)*param_1, (char *)param_1[1] <= pcVar7 + 1)) ||
       ((*pcVar7 != ':' || (pcVar7[1] != ']')))) {
      FUN_8061a9d8(param_1,4);
      return;
    }
LAB_80619f0c:
    *param_1 = (uint)(pcVar7 + 2);
    return;
  }
  if (cVar4 == '=') {
    uVar9 = *param_1;
    *param_1 = uVar9 + 2;
    if (param_1[1] <= uVar9 + 2) {
      FUN_8061a9d8(param_1,7);
    }
    if (*(char *)*param_1 == '-' || *(char *)*param_1 == ']') {
      FUN_8061a9d8(param_1,3);
    }
    FUN_8061a2cc(param_1,param_2);
    if ((((param_1[1] <= *param_1) && (FUN_8061a9d8(param_1,7), param_1[1] <= *param_1)) ||
        (pcVar7 = (char *)*param_1, (char *)param_1[1] <= pcVar7 + 1)) ||
       ((*pcVar7 != '=' || (pcVar7[1] != ']')))) {
      FUN_8061a9d8(param_1,3);
      return;
    }
    goto LAB_80619f0c;
  }
  bVar1 = FUN_8061a31c(param_1);
  pcVar7 = (char *)*param_1;
  bVar2 = bVar1;
  if (((pcVar7 < (char *)param_1[1]) && (*pcVar7 == '-')) &&
     ((pcVar5 = pcVar7 + 1, pcVar5 < (char *)param_1[1] && (pcVar7[1] != ']')))) {
    *param_1 = (uint)pcVar5;
    if ((pcVar5 < (char *)param_1[1]) && (pcVar7[1] == '-')) {
      *param_1 = (uint)(pcVar7 + 2);
      bVar2 = 0x2d;
    }
    else {
      bVar2 = FUN_8061a31c(param_1);
    }
  }
  uVar9 = (uint)bVar1;
  uVar8 = (uint)bVar2;
  if (uVar8 < uVar9) {
    FUN_8061a9d8(param_1,0xb);
    return;
  }
  uVar3 = (uVar8 + 1) - uVar9 & 3;
  if (uVar9 < uVar8 + 1) {
    if (uVar3 == 0) goto LAB_8061a088;
    if (1 < uVar3) {
      if (2 < uVar3) {
        *(byte *)(*param_2 + uVar9) = *(byte *)(*param_2 + uVar9) | *(byte *)(param_2 + 1);
        uVar9 = uVar9 + 1;
        *(byte *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + bVar1;
      }
      pbVar6 = (byte *)(*param_2 + (uVar9 & 0xff));
      *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
      cVar4 = (char)uVar9;
      uVar9 = uVar9 + 1;
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + cVar4;
    }
  }
  pbVar6 = (byte *)(*param_2 + (uVar9 & 0xff));
  *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
  cVar4 = (char)uVar9;
  uVar9 = uVar9 + 1;
  *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + cVar4;
  if (uVar8 < uVar9) {
    return;
  }
LAB_8061a088:
  do {
    pbVar6 = (byte *)(*param_2 + (uVar9 & 0xff));
    *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
    *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + (char)uVar9;
    pbVar6 = (byte *)(*param_2 + (uVar9 + 1 & 0xff));
    *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
    *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + (char)(uVar9 + 1);
    pbVar6 = (byte *)(*param_2 + (uVar9 + 2 & 0xff));
    *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
    uVar3 = uVar9 + 3;
    *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + (char)(uVar9 + 2);
    pbVar6 = (byte *)(*param_2 + (uVar3 & 0xff));
    *pbVar6 = *pbVar6 | *(byte *)(param_2 + 1);
    uVar9 = uVar9 + 4;
    *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + (char)uVar3;
  } while ((int)uVar9 <= (int)uVar8);
  return;
}


/* 0x8061a15c */

void FUN_8061a15c(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined **ppuVar8;
  byte *pbVar9;

  puVar3 = PTR_PTR_80916aa0;
  pbVar9 = (byte *)*param_1;
  pbVar4 = pbVar9;
  while ((pbVar4 < (byte *)param_1[1] &&
         (bVar1 = *pbVar4, pbVar4 = pbVar4 + 1, (puVar3[bVar1] & 3) != 0))) {
    *param_1 = (int)pbVar4;
  }
  ppuVar8 = &PTR_s_alnum_809186b0;
  iVar5 = *param_1;
  if (PTR_s_alnum_809186b0 != (undefined *)0x0) {
    do {
      iVar6 = FUN_805e5520(*ppuVar8,pbVar9,iVar5 - (int)pbVar9);
      if ((iVar6 == 0) && ((*ppuVar8)[iVar5 - (int)pbVar9] == '\0')) break;
      ppuVar8 = ppuVar8 + 3;
    } while (*ppuVar8 != (undefined *)0x0);
    if (*ppuVar8 != (undefined *)0x0) {
      pbVar4 = ppuVar8[1];
      while( true ) {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        if (bVar1 == 0) break;
        pbVar9 = (byte *)((uint)bVar1 + *param_2);
        *pbVar9 = *pbVar9 | *(byte *)(param_2 + 1);
        *(byte *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + bVar1;
      }
      pcVar7 = ppuVar8[2];
      cVar2 = *pcVar7;
      while (cVar2 != '\0') {
        FUN_8061b2cc(param_1,param_2,pcVar7);
        iVar5 = FUN_805e5490(pcVar7);
        pcVar7 = pcVar7 + iVar5 + 1;
        cVar2 = *pcVar7;
      }
      return;
    }
  }
  FUN_8061a9d8(param_1,4);
  return;
}


/* 0x8061a2cc */

void FUN_8061a2cc(undefined4 param_1,int *param_2)

{
  byte bVar1;

  bVar1 = FUN_8061a428(param_1,0x3d);
  *(byte *)(*param_2 + (uint)bVar1) = *(byte *)(*param_2 + (uint)bVar1) | *(byte *)(param_2 + 1);
  *(byte *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) + bVar1;
  return;
}


/* 0x8061a31c */

undefined1 FUN_8061a31c(uint *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  char *pcVar3;

  if ((((*param_1 < param_1[1]) || (FUN_8061a9d8(param_1,7), *param_1 < param_1[1])) &&
      (pcVar3 = (char *)*param_1, pcVar3 + 1 < (char *)param_1[1])) &&
     ((*pcVar3 == '[' && (pcVar3[1] == '.')))) {
    *param_1 = (uint)(pcVar3 + 2);
    uVar1 = FUN_8061a428(param_1,0x2e);
    pcVar3 = (char *)*param_1;
    if (((pcVar3 < (char *)param_1[1]) && ((pcVar3 + 1 < (char *)param_1[1] && (*pcVar3 == '.'))))
       && (pcVar3[1] == ']')) {
      *param_1 = (uint)(pcVar3 + 2);
    }
    else {
      FUN_8061a9d8(param_1,3);
    }
  }
  else {
    puVar2 = (undefined1 *)*param_1;
    *param_1 = (uint)(puVar2 + 1);
    uVar1 = *puVar2;
  }
  return uVar1;
}


/* 0x8061a428 */

byte FUN_8061a428(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  int iVar8;
  byte *pbVar9;

  pbVar9 = (byte *)*param_1;
  pbVar4 = (byte *)param_1[1];
  if (pbVar9 < pbVar4) {
    do {
      pbVar5 = (byte *)*param_1;
      if (((pbVar5 + 1 < pbVar4) && (*pbVar5 == param_2)) && (pbVar5[1] == 0x5d)) break;
      uVar1 = *param_1;
      *param_1 = uVar1 + 1;
    } while ((byte *)(uVar1 + 1) < pbVar4);
    if (*param_1 < param_1[1]) {
      ppuVar7 = &PTR_DAT_8091874c;
      iVar8 = *param_1 - (int)pbVar9;
      puVar3 = PTR_DAT_8091874c;
      while (puVar3 != (undefined *)0x0) {
        iVar2 = FUN_805e5520(*ppuVar7,pbVar9,iVar8);
        if ((iVar2 == 0) && ((*ppuVar7)[iVar8] == '\0')) {
          return *(byte *)(ppuVar7 + 1);
        }
        ppuVar7 = ppuVar7 + 2;
        puVar3 = *ppuVar7;
      }
      if (iVar8 == 1) {
        return *pbVar9;
      }
      uVar6 = 3;
      goto LAB_8061a520;
    }
  }
  uVar6 = 7;
LAB_8061a520:
  FUN_8061a9d8(param_1,uVar6);
  return 0;
}


/* 0x8061a55c */

uint FUN_8061a55c(uint param_1)

{
  if ((PTR_PTR_80916aa0[param_1] & 1) == 0) {
    if (((PTR_PTR_80916aa0[param_1] & 2) != 0) && (param_1 - 0x61 < 0x1a)) {
      return param_1 - 0x20 & 0xff;
    }
  }
  else if (param_1 - 0x41 < 0x1a) {
    return param_1 + 0x20 & 0xff;
  }
  return param_1 & 0xff;
}


/* 0x8061a5b8 */

void FUN_8061a5b8(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16 [6];

  iVar1 = *param_1;
  iVar2 = param_1[1];
  *param_1 = (int)&local_18;
  param_1[1] = (int)local_16;
  local_17 = 0x5d;
  local_16[0] = 0;
  local_18 = param_2;
  FUN_806195b8();
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return;
}


/* 0x8061a61c */

void FUN_8061a61c(int param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x38);
  if ((((*(uint *)(*(int *)(param_1 + 0x1c) + 0x18) & 2) == 0) ||
      ((PTR_PTR_80916aa0[param_2] & 3) == 0)) ||
     (uVar1 = FUN_8061a55c(param_2), (uVar1 & 0xff) == param_2)) {
    FUN_8061b888(param_1,0x10000000,param_2 & 0xff);
    pcVar2 = (char *)(iVar3 + param_2);
    if (*pcVar2 == '\0') {
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
      *(int *)(*(int *)(param_1 + 0x1c) + 0x34) = iVar3 + 1;
      *pcVar2 = (char)iVar3;
    }
  }
  else {
    FUN_8061a5b8(param_1,param_2);
  }
  return;
}


/* 0x8061a6d8 */

void FUN_8061a6d8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15 [5];

  iVar1 = *param_1;
  iVar2 = param_1[1];
  *param_1 = (int)&local_18;
  param_1[1] = (int)local_15;
  local_18 = 0x5e;
  local_17 = 10;
  local_16 = 0x5d;
  local_15[0] = 0;
  FUN_806195b8();
  *param_1 = iVar1;
  param_1[1] = iVar2;
  return;
}


/* 0x8061a748 */

void FUN_8061a748(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 8) != 0) {
    return;
  }
  uVar2 = param_3 << 3;
  if (1 < param_3) {
    uVar2 = -(uint)(param_3 == 0x100) & 0x18 | 0x10;
  }
  if (param_4 < 2) {
    iVar3 = uVar2 + param_4;
  }
  else if (param_4 == 0x100) {
    iVar3 = uVar2 + 3;
  }
  else {
    iVar3 = uVar2 + 2;
  }
  switch(iVar3) {
  case 0:
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (iVar4 - param_2);
    break;
  case 1:
  case 2:
  case 3:
    FUN_8061b918(param_1,0x78000000,(*(int *)(param_1 + 0x14) - param_2) + 1,param_2);
    FUN_8061a748(param_1,param_2 + 1,1,param_4);
    FUN_8061b888(param_1,0x80000000,*(int *)(param_1 + 0x14) - param_2);
    FUN_8061ba44(param_1,param_2,*(int *)(param_1 + 0x14) - param_2);
    FUN_8061b888(param_1,0x88000000,0);
    FUN_8061ba44(param_1,*(int *)(param_1 + 0x14) + -1,1);
    FUN_8061b888(param_1,0x90000000,2);
    break;
  default:
    FUN_8061a9d8(param_1,0xf);
    break;
  case 9:
    break;
  case 10:
    FUN_8061b918(param_1,0x78000000,(*(int *)(param_1 + 0x14) - param_2) + 1,param_2);
    FUN_8061b888(param_1,0x80000000,*(int *)(param_1 + 0x14) - param_2);
    FUN_8061ba44(param_1,param_2,*(int *)(param_1 + 0x14) - param_2);
    FUN_8061b888(param_1,0x88000000,0);
    FUN_8061ba44(param_1,*(int *)(param_1 + 0x14) + -1,1);
    FUN_8061b888(param_1,0x90000000,2);
    uVar1 = FUN_8061b800(param_1,param_2 + 1,iVar4 + 1);
    param_3 = 1;
    goto LAB_8061a970;
  case 0xb:
    FUN_8061b918(param_1,0x48000000,(*(int *)(param_1 + 0x14) - param_2) + 1,param_2);
    FUN_8061b888(param_1,0x50000000,*(int *)(param_1 + 0x14) - param_2);
    break;
  case 0x12:
    uVar1 = FUN_8061b800(param_1,param_2,iVar4);
    param_3 = param_3 + -1;
LAB_8061a970:
    FUN_8061a748(param_1,uVar1,param_3,param_4 + -1);
    break;
  case 0x13:
    uVar1 = FUN_8061b800(param_1,param_2,iVar4);
    FUN_8061a748(param_1,uVar1,param_3 + -1,param_4);
  }
  return;
}


/* 0x8061a9d8 */

undefined4 FUN_8061a9d8(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[2] == 0) {
    param_1[2] = param_2;
  }
  *param_1 = &DAT_80918a4c;
  param_1[1] = &DAT_80918a4c;
  return 0;
}


/* 0x8061a9fc */

/* WARNING: Removing unreachable block (ram,0x8061ab08) */
/* WARNING: Removing unreachable block (ram,0x8061ab40) */

void FUN_8061a9fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar4 = *(uint *)(*(int *)(param_1 + 0x1c) + 0xc);
  *(uint *)(*(int *)(param_1 + 0x1c) + 0xc) = uVar4 + 1;
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  uVar6 = *(int *)(param_1 + 0x18) + 8;
  if (*(int *)(param_1 + 0x18) <= (int)uVar4) {
    *(uint *)(param_1 + 0x18) = uVar6;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x10);
    iVar8 = (uVar6 >> 3) * iVar9;
    if (iVar5 == 0) {
      uVar1 = FUN_805f84d4(uVar6 * 0x10);
    }
    else {
      uVar1 = FUN_805f7664(iVar5,uVar6 * 0x10);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10) = uVar1;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
    if (iVar5 == 0) {
      uVar1 = FUN_805f84d4(iVar8);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar1;
    }
    else {
      uVar1 = FUN_805f7664(iVar5,iVar8);
      iVar5 = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = uVar1;
      if (0 < (int)uVar4) {
        uVar6 = uVar4 & 3;
        iVar7 = iVar5;
        if (uVar6 == 0) goto LAB_8061ab60;
        if (1 < uVar6) {
          if (2 < uVar6) {
            **(undefined4 **)(*(int *)(param_1 + 0x1c) + 0x10) =
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14);
          }
          uVar6 = (uint)(2 < uVar6);
          iVar5 = uVar6 + 1;
          *(undefined4 *)(uVar6 * 0x10 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10)) =
               *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14);
        }
        piVar3 = (int *)(iVar5 * 0x10 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10));
        iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
        for (iVar7 = iVar5 + 1; *piVar3 = iVar2 + iVar9 * (iVar5 >> 3), iVar7 < (int)uVar4;
            iVar7 = iVar7 + 4) {
LAB_8061ab60:
          iVar5 = iVar7;
          if (iVar7 < 0) {
            iVar5 = iVar7 + 7;
          }
          *(int *)(iVar7 * 0x10 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10)) =
               *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + iVar9 * (iVar5 >> 3);
          iVar5 = iVar7 + 1;
          iVar2 = iVar5 * 0x10;
          if (iVar5 < 0) {
            iVar5 = iVar7 + 8;
          }
          *(int *)(iVar2 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10)) =
               *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + iVar9 * (iVar5 >> 3);
          iVar5 = iVar7 + 2;
          iVar2 = iVar5 * 0x10;
          if (iVar5 < 0) {
            iVar5 = iVar7 + 9;
          }
          *(int *)(iVar2 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10)) =
               *(int *)(*(int *)(param_1 + 0x1c) + 0x14) + iVar9 * (iVar5 >> 3);
          iVar5 = iVar7 + 3;
          piVar3 = (int *)(iVar5 * 0x10 + *(int *)(*(int *)(param_1 + 0x1c) + 0x10));
          if (iVar5 < 0) {
            iVar5 = iVar7 + 10;
          }
          iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
        }
      }
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x10) != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
      if (iVar5 != 0) {
        FUN_805e5050(iVar5 + (iVar8 - iVar9),0,iVar9);
        goto LAB_8061ac8c;
      }
    }
    uVar4 = 0;
    FUN_8061a9d8(param_1,0xc);
  }
LAB_8061ac8c:
  piVar3 = (int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + uVar4 * 0x10);
  uVar6 = uVar4;
  if ((int)uVar4 < 0) {
    uVar6 = uVar4 + 7;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
  *(char *)(piVar3 + 1) = (char)(1 << (uVar4 + ((int)uVar6 >> 3) * -8 & 0x1f));
  *(undefined1 *)((int)piVar3 + 5) = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  *piVar3 = iVar8 + iVar9 * ((int)uVar6 >> 3);
  return;
}


/* 0x8061acfc */

void FUN_8061acfc(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;

  iVar3 = *(int *)(param_1 + 0x1c);
  uVar8 = 0;
  iVar4 = *(int *)(iVar3 + 0xc);
  iVar6 = *(int *)(iVar3 + 0x10);
  uVar9 = *(uint *)(iVar3 + 8);
  if (0 < (int)uVar9) {
    uVar5 = uVar9 & 3;
    if (uVar5 != 0) {
      bVar1 = 2 < uVar5;
      if (1 < uVar5) {
        if (bVar1) {
          *(byte *)*param_2 = *(byte *)*param_2 & ~*(byte *)(param_2 + 1);
          *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)param_2 + 5);
        }
        pbVar7 = (byte *)(*param_2 + (uint)bVar1);
        *pbVar7 = *pbVar7 & ~*(byte *)(param_2 + 1);
        uVar8 = bVar1 + 1;
        *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - bVar1;
      }
      *(byte *)(*param_2 + uVar8) = *(byte *)(*param_2 + uVar8) & ~*(byte *)(param_2 + 1);
      cVar2 = (char)uVar8;
      uVar8 = uVar8 + 1;
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - cVar2;
      if ((int)uVar9 <= (int)uVar8) goto LAB_8061ae98;
    }
    do {
      pbVar7 = (byte *)(*param_2 + (uVar8 & 0xff));
      *pbVar7 = *pbVar7 & ~*(byte *)(param_2 + 1);
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - (char)uVar8;
      pbVar7 = (byte *)(*param_2 + (uVar8 + 1 & 0xff));
      *pbVar7 = *pbVar7 & ~*(byte *)(param_2 + 1);
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - (char)(uVar8 + 1);
      pbVar7 = (byte *)(*param_2 + (uVar8 + 2 & 0xff));
      *pbVar7 = *pbVar7 & ~*(byte *)(param_2 + 1);
      uVar5 = uVar8 + 3;
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - (char)(uVar8 + 2);
      pbVar7 = (byte *)(*param_2 + (uVar5 & 0xff));
      *pbVar7 = *pbVar7 & ~*(byte *)(param_2 + 1);
      uVar8 = uVar8 + 4;
      *(char *)((int)param_2 + 5) = *(char *)((int)param_2 + 5) - (char)uVar5;
    } while ((int)uVar8 < (int)uVar9);
  }
LAB_8061ae98:
  if (param_2 == (int *)(iVar6 + iVar4 * 0x10 + -0x10)) {
    *(int *)(*(int *)(param_1 + 0x1c) + 0xc) = *(int *)(*(int *)(param_1 + 0x1c) + 0xc) + -1;
  }
  return;
}


/* 0x8061aebc */

int FUN_8061aebc(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  undefined4 *puVar12;

  iVar3 = *(int *)(param_1 + 0x1c);
  puVar6 = *(undefined4 **)(iVar3 + 0x10);
  uVar10 = *(uint *)(iVar3 + 8);
  puVar12 = puVar6 + *(int *)(iVar3 + 0xc) * 4;
  pbVar11 = (byte *)(puVar6 + 1);
  if (puVar6 < puVar12) {
    do {
      if (*(byte *)((int)param_2 + 5) == pbVar11[1] && puVar6 != param_2) {
        uVar7 = 0;
        if (0 < (int)uVar10) {
          pbVar9 = (byte *)*puVar6;
          bVar1 = *pbVar11;
          pbVar8 = (byte *)*param_2;
          bVar2 = *(byte *)(param_2 + 1);
          uVar4 = uVar10 & 3;
          if (uVar4 == 0) {
            uVar5 = 0;
            uVar4 = uVar7;
            do {
              uVar7 = uVar4;
              if ((((bVar1 & pbVar9[uVar5]) != 0) != ((bVar2 & pbVar8[uVar5]) != 0)) ||
                 (uVar7 = uVar4 + 1,
                 ((bVar1 & pbVar9[uVar7 & 0xff]) != 0) != ((bVar2 & pbVar8[uVar7 & 0xff]) != 0)))
              break;
              uVar7 = uVar4 + 2;
LAB_8061afdc:
              uVar5 = uVar7 & 0xff;
LAB_8061afe0:
              if (((bVar1 & pbVar9[uVar5]) != 0) != ((bVar2 & pbVar8[uVar5]) != 0)) break;
              uVar7 = uVar7 + 1;
              uVar4 = uVar7 & 0xff;
LAB_8061b010:
              if (((bVar1 & pbVar9[uVar4]) != 0) != ((bVar2 & pbVar8[uVar4]) != 0)) break;
              uVar7 = uVar7 + 1;
              uVar5 = uVar7 & 0xff;
              uVar4 = uVar7;
            } while ((int)uVar7 < (int)uVar10);
          }
          else {
            if (uVar4 < 2) {
              uVar4 = 0;
              goto LAB_8061b010;
            }
            uVar5 = 0;
            if (uVar4 < 3) goto LAB_8061afe0;
            if (((bVar1 & *pbVar9) != 0) == ((bVar2 & *pbVar8) != 0)) {
              uVar7 = 1;
              goto LAB_8061afdc;
            }
          }
        }
        if (uVar7 == uVar10) break;
      }
      puVar6 = puVar6 + 4;
      pbVar11 = pbVar11 + 0x10;
    } while (puVar6 < puVar12);
    if (puVar6 < puVar12) {
      FUN_8061acfc(param_1);
      param_2 = puVar6;
    }
  }
  return (int)param_2 - *(int *)(*(int *)(param_1 + 0x1c) + 0x10) >> 4;
}


/* 0x8061b09c */

uint FUN_8061b09c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;

  uVar6 = *(uint *)(*(int *)(param_1 + 0x1c) + 8);
  uVar4 = 0;
  if (0 < (int)uVar6) {
    pbVar5 = (byte *)*param_2;
    bVar1 = *(byte *)(param_2 + 1);
    uVar2 = uVar6 & 3;
    if (uVar2 == 0) {
      uVar2 = 0;
    }
    else {
      if (1 < uVar2) {
        uVar3 = 0;
        if (2 < uVar2) {
          if ((bVar1 & *pbVar5) != 0) {
            return 0;
          }
          uVar4 = 1;
          uVar3 = 1;
        }
        if ((bVar1 & pbVar5[uVar3]) != 0) {
          return uVar3;
        }
        uVar4 = uVar4 + 1;
      }
      if ((bVar1 & pbVar5[uVar4]) != 0) {
        return uVar4;
      }
      uVar2 = uVar4 + 1;
      if ((int)uVar6 <= (int)uVar2) {
        return 0;
      }
      uVar4 = uVar2;
    }
    do {
      if ((bVar1 & pbVar5[uVar2]) != 0) {
        return uVar2;
      }
      uVar2 = uVar4 + 1 & 0xff;
      if ((bVar1 & pbVar5[uVar2]) != 0) {
        return uVar2;
      }
      uVar2 = uVar4 + 2 & 0xff;
      if ((bVar1 & pbVar5[uVar2]) != 0) {
        return uVar2;
      }
      uVar2 = uVar4 + 3 & 0xff;
      uVar4 = uVar4 + 4;
      if ((bVar1 & pbVar5[uVar2]) != 0) {
        return uVar2;
      }
      uVar2 = uVar4 & 0xff;
    } while ((int)uVar4 < (int)uVar6);
  }
  return 0;
}


/* 0x8061b1c0 */

uint FUN_8061b1c0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;

  uVar9 = *(uint *)(*(int *)(param_1 + 0x1c) + 8);
  uVar7 = 0;
  uVar6 = 0;
  if (0 < (int)uVar9) {
    pbVar8 = (byte *)*param_2;
    bVar1 = *(byte *)(param_2 + 1);
    uVar5 = uVar9 & 3;
    uVar4 = 0;
    if (uVar5 == 0) goto LAB_8061b24c;
    if (1 < uVar5) {
      bVar3 = 2 < uVar5;
      if (bVar3) {
        uVar6 = (uint)((bVar1 & *pbVar8) != 0);
      }
      uVar7 = bVar3 + 1;
      uVar6 = uVar6 + ((bVar1 & pbVar8[bVar3]) != 0);
    }
    bVar2 = pbVar8[uVar7];
    for (uVar7 = uVar7 + 1; uVar6 = uVar6 + ((bVar1 & bVar2) != 0), (int)uVar7 < (int)uVar9;
        uVar7 = uVar7 + 4) {
      uVar4 = uVar7 & 0xff;
LAB_8061b24c:
      bVar2 = pbVar8[uVar7 + 3 & 0xff];
      uVar6 = uVar6 + ((bVar1 & pbVar8[uVar4]) != 0) +
              (uint)((bVar1 & pbVar8[uVar7 + 1 & 0xff]) != 0) +
              (uint)((bVar1 & pbVar8[uVar7 + 2 & 0xff]) != 0);
    }
  }
  return uVar6;
}


/* 0x8061b2cc */

void FUN_8061b2cc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 8);
  iVar1 = FUN_805e5490(param_3);
  iVar1 = iVar3 + 1 + iVar1;
  *(int *)(param_2 + 8) = iVar1;
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar2 = FUN_805f84d4(iVar1);
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  else {
    uVar2 = FUN_805f7664();
    *(undefined4 *)(param_2 + 0xc) = uVar2;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    FUN_8061a9d8(param_1,0xc);
  }
  else {
    FUN_805e52d0(*(int *)(param_2 + 0xc) + iVar3 + -1,param_3);
    *(undefined1 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0xc) + -1) = 0;
  }
  return;
}


/* 0x8061b384 */

void FUN_8061b384(void)

{
  return;
}


/* 0x8061b38c */

void FUN_8061b38c(void)

{
  return;
}


/* 0x8061b394 */

undefined4 FUN_8061b394(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar1 = *(int *)(param_1 + 0xc) + 7;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0xc) + 0xe;
  }
  iVar3 = *(int *)(param_1 + 0x14);
  iVar5 = 0;
  uVar6 = iVar1 >> 3;
  param_2 = param_2 & 0xff;
  if (0 < (int)uVar6) {
    uVar4 = uVar6 & 3;
    pcVar2 = (char *)(iVar3 + param_2);
    if (uVar4 != 0) {
      if (1 < uVar4) {
        pcVar2 = (char *)(iVar3 + param_2);
        if (2 < uVar4) {
          if (*pcVar2 != '\0') {
            return 1;
          }
          iVar5 = 1;
          iVar3 = iVar3 + *(int *)(param_1 + 8);
          pcVar2 = (char *)(iVar3 + param_2);
        }
        if (*pcVar2 != '\0') {
          return 1;
        }
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + *(int *)(param_1 + 8);
      }
      if (*(char *)(iVar3 + param_2) != '\0') {
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + *(int *)(param_1 + 8);
      if ((int)uVar6 <= iVar5) {
        return 0;
      }
      pcVar2 = (char *)(iVar3 + param_2);
    }
    do {
      if (*pcVar2 != '\0') {
        return 1;
      }
      iVar1 = *(int *)(param_1 + 8);
      if (*(char *)(iVar3 + iVar1 + param_2) != '\0') {
        return 1;
      }
      iVar3 = iVar3 + iVar1 + iVar1;
      if (*(char *)(iVar3 + param_2) != '\0') {
        return 1;
      }
      iVar3 = iVar3 + iVar1;
      if (*(char *)(iVar3 + param_2) != '\0') {
        return 1;
      }
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + iVar1;
      pcVar2 = (char *)(iVar3 + param_2);
    } while (iVar5 < (int)uVar6);
  }
  return 0;
}


/* 0x8061b4a8 */

undefined4 FUN_8061b4a8(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  iVar1 = *(int *)(param_1 + 0xc) + 7;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0xc) + 0xe;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = 0;
  uVar6 = iVar1 >> 3;
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if (0 < (int)uVar6) {
    uVar3 = uVar6 & 3;
    if (uVar3 == 0) goto LAB_8061b570;
    if (1 < uVar3) {
      pcVar2 = (char *)(iVar4 + param_2);
      if (2 < uVar3) {
        if (*pcVar2 != *(char *)(iVar4 + param_3)) {
          return 0;
        }
        iVar5 = 1;
        iVar4 = iVar4 + *(int *)(param_1 + 8);
        pcVar2 = (char *)(iVar4 + param_2);
      }
      if (*pcVar2 != *(char *)(iVar4 + param_3)) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + *(int *)(param_1 + 8);
    }
    if (*(char *)(iVar4 + param_2) != *(char *)(iVar4 + param_3)) {
      return 0;
    }
    iVar4 = iVar4 + *(int *)(param_1 + 8);
    for (iVar5 = iVar5 + 1; iVar5 < (int)uVar6; iVar5 = iVar5 + 4) {
LAB_8061b570:
      if (*(char *)(iVar4 + param_2) != *(char *)(iVar4 + param_3)) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 8);
      iVar4 = iVar4 + iVar1;
      if (*(char *)(iVar4 + param_2) != *(char *)(iVar4 + param_3)) {
        return 0;
      }
      iVar4 = iVar4 + iVar1;
      if (*(char *)(iVar4 + param_2) != *(char *)(iVar4 + param_3)) {
        return 0;
      }
      iVar4 = iVar4 + iVar1;
      if (*(char *)(iVar4 + param_2) != *(char *)(iVar4 + param_3)) {
        return 0;
      }
      iVar4 = iVar4 + iVar1;
    }
  }
  return 1;
}


/* 0x8061b5f8 */

void FUN_8061b5f8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;

  iVar9 = *(int *)(param_2 + 0x38);
  iVar6 = -0x80;
  if (*(int *)(param_1 + 8) == 0) {
    pcVar8 = (char *)(iVar9 + -0x80);
    do {
      if ((*pcVar8 == '\0') && (iVar1 = FUN_8061b394(param_2,iVar6), iVar1 != 0)) {
        iVar1 = *(int *)(param_2 + 0x34);
        iVar3 = iVar6 + 1;
        *(int *)(param_2 + 0x34) = iVar1 + 1;
        cVar7 = (char)iVar1;
        *pcVar8 = cVar7;
        if (iVar3 < 0x80) {
          uVar2 = 0x80U - iVar3 & 3;
          pcVar4 = (char *)(iVar3 + iVar9);
          if (uVar2 != 0) {
            if (1 < uVar2) {
              if (2 < uVar2) {
                if ((*pcVar4 == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3), iVar1 != 0)) {
                  *pcVar4 = cVar7;
                }
                pcVar4 = pcVar4 + 1;
                iVar3 = iVar6 + 2;
              }
              if ((*pcVar4 == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3), iVar1 != 0)) {
                *pcVar4 = cVar7;
              }
              pcVar4 = pcVar4 + 1;
              iVar3 = iVar3 + 1;
            }
            if ((*pcVar4 == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3), iVar1 != 0)) {
              *pcVar4 = cVar7;
            }
            iVar3 = iVar3 + 1;
            pcVar4 = pcVar4 + 1;
            if (0x7f < iVar3) goto LAB_8061b7c8;
          }
          pcVar5 = pcVar4;
          do {
            if ((*pcVar5 == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3), iVar1 != 0)) {
              *pcVar4 = cVar7;
            }
            if ((pcVar5[1] == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3 + 1), iVar1 != 0))
            {
              pcVar4[1] = cVar7;
            }
            if ((pcVar5[2] == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3 + 2), iVar1 != 0))
            {
              pcVar4[2] = cVar7;
            }
            if ((pcVar5[3] == '\0') && (iVar1 = FUN_8061b4a8(param_2,iVar6,iVar3 + 3), iVar1 != 0))
            {
              pcVar4[3] = cVar7;
            }
            pcVar4 = pcVar4 + 4;
            iVar3 = iVar3 + 4;
            pcVar5 = pcVar5 + 4;
          } while (iVar3 < 0x80);
        }
      }
LAB_8061b7c8:
      iVar6 = iVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 0x80);
  }
  return;
}


/* 0x8061b800 */

undefined4 FUN_8061b800(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x14);
  param_3 = param_3 - param_2;
  if (param_3 != 0) {
    FUN_8061ba74(param_1,*(int *)(param_1 + 0x10) + param_3);
    FUN_805e4eb0(*(int *)(param_1 + 0x14) * 4 + *(int *)(param_1 + 0xc),
                 param_2 * 4 + *(int *)(param_1 + 0xc),param_3 * 4);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
  }
  return uVar1;
}


/* 0x8061b888 */

void FUN_8061b888(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 8) == 0) {
    if (*(int *)(param_1 + 0x10) <= *(int *)(param_1 + 0x14)) {
      FUN_8061ba74(param_1,((*(int *)(param_1 + 0x10) + 1) / 2) * 3);
    }
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(uint *)(iVar1 * 4 + *(int *)(param_1 + 0xc)) = param_2 | param_3;
  }
  return;
}


/* 0x8061b918 */

void FUN_8061b918(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 8) == 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    FUN_8061b888();
    iVar2 = 1;
    iVar1 = param_1 + 4;
    uVar4 = *(undefined4 *)(iVar3 * 4 + *(int *)(param_1 + 0xc));
    do {
      if (param_4 <= *(int *)(iVar1 + 0x20)) {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      }
      if (param_4 <= *(int *)(iVar1 + 0x48)) {
        *(int *)(iVar1 + 0x48) = *(int *)(iVar1 + 0x48) + 1;
      }
      if (param_4 <= *(int *)(iVar1 + 0x24)) {
        *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
      }
      if (param_4 <= *(int *)(iVar1 + 0x4c)) {
        *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
      }
      if (param_4 <= *(int *)(iVar1 + 0x28)) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
      }
      iVar2 = iVar2 + 3;
      if (param_4 <= *(int *)(iVar1 + 0x50)) {
        *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x50) + 1;
      }
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < 10);
    iVar1 = param_4 * 4;
    FUN_805e4ee0(*(int *)(param_1 + 0xc) + iVar1 + 4,*(int *)(param_1 + 0xc) + iVar1,
                 ((*(int *)(param_1 + 0x14) - param_4) + -1) * 4);
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 0xc)) = uVar4;
  }
  return;
}


/* 0x8061ba44 */

void FUN_8061ba44(int param_1,int param_2,uint param_3)

{
  uint *puVar1;

  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = (uint *)(param_2 * 4 + *(int *)(param_1 + 0xc));
    *puVar1 = *puVar1 & 0xf8000000 | param_3;
  }
  return;
}


/* 0x8061ba74 */

void FUN_8061ba74(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x10) < param_2) {
    iVar1 = FUN_805f7664(*(undefined4 *)(param_1 + 0xc),param_2 << 2);
    if (iVar1 == 0) {
      FUN_8061a9d8(param_1,0xc);
    }
    else {
      *(int *)(param_1 + 0xc) = iVar1;
      *(int *)(param_1 + 0x10) = param_2;
    }
  }
  return;
}


/* 0x8061badc */

void FUN_8061badc(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_805f7664(*(undefined4 *)(param_1 + 0xc),*(int *)(param_1 + 0x14) << 2);
  *(int *)(param_2 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_8061a9d8(param_1,0xc);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}


/* 0x8061bb3c */

void FUN_8061bb3c(int param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;

  puVar8 = (uint *)0x0;
  puVar7 = (uint *)0x0;
  if (*(int *)(param_1 + 8) != 0) {
    return;
  }
  iVar6 = 0;
  puVar4 = (uint *)(*(int *)(param_2 + 4) + 4);
  do {
    uVar3 = *puVar4;
    uVar2 = uVar3 & 0xf8000000;
    puVar5 = puVar4 + 1;
    if (uVar2 == 0x58000000) {
LAB_8061bc08:
      puVar5 = puVar4;
      while( true ) {
        puVar5 = puVar5 + (uVar3 & 0x7ffffff);
        uVar3 = *puVar5;
        uVar2 = uVar3 & 0xf8000000;
        if (uVar2 == 0x60000000 || uVar2 == 0x90000000) break;
        if (uVar2 != 0x88000000) {
          *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 4;
          return;
        }
      }
      goto LAB_8061bc50;
    }
    if (uVar2 < 0x58000001) {
      if (uVar2 == 0x10000000) {
        if (iVar6 == 0) {
          puVar7 = puVar4;
        }
        iVar6 = iVar6 + 1;
        goto LAB_8061bc70;
      }
      if (uVar2 != 0x48000000) goto LAB_8061bc50;
    }
    else {
      if (uVar2 != 0x70000000) {
        if (uVar2 < 0x70000001) {
          if (uVar2 == 0x68000000) goto LAB_8061bc70;
        }
        else if (uVar2 == 0x78000000) goto LAB_8061bc08;
LAB_8061bc50:
        if (*(int *)(param_2 + 0x40) < iVar6) {
          *(int *)(param_2 + 0x40) = iVar6;
          iVar6 = 0;
          puVar8 = puVar7;
        }
        else {
          iVar6 = 0;
        }
      }
LAB_8061bc70:
      uVar2 = uVar3 & 0xf8000000;
    }
    puVar4 = puVar5;
  } while (uVar2 != 0x8000000);
  if (*(int *)(param_2 + 0x40) == 0) {
    return;
  }
  puVar1 = (undefined1 *)FUN_805f84d4(*(int *)(param_2 + 0x40) + 1);
  *(undefined1 **)(param_2 + 0x3c) = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    *(undefined4 *)(param_2 + 0x40) = 0;
    return;
  }
  iVar6 = *(int *)(param_2 + 0x40);
  if (0 < iVar6) {
    uVar2 = -iVar6 & 3;
    if (uVar2 != 0) {
      if (uVar2 < 3) {
        if (uVar2 < 2) {
          uVar2 = *puVar8;
          while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
            uVar2 = *puVar8;
          }
          *puVar1 = (char)uVar2;
          puVar1 = puVar1 + 1;
          iVar6 = iVar6 + -1;
        }
        uVar2 = *puVar8;
        while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
          uVar2 = *puVar8;
        }
        *puVar1 = (char)uVar2;
        puVar1 = puVar1 + 1;
        iVar6 = iVar6 + -1;
      }
      uVar2 = *puVar8;
      while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
        uVar2 = *puVar8;
      }
      *puVar1 = (char)uVar2;
      iVar6 = iVar6 + -1;
      puVar1 = puVar1 + 1;
      if (iVar6 < 1) goto LAB_8061be40;
    }
    do {
      uVar2 = *puVar8;
      while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
        uVar2 = *puVar8;
      }
      *puVar1 = (char)uVar2;
      uVar2 = *puVar8;
      while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
        uVar2 = *puVar8;
      }
      puVar1[1] = (char)uVar2;
      uVar2 = *puVar8;
      while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
        uVar2 = *puVar8;
      }
      puVar1[2] = (char)uVar2;
      uVar2 = *puVar8;
      while (puVar8 = puVar8 + 1, (uVar2 & 0xf8000000) != 0x10000000) {
        uVar2 = *puVar8;
      }
      puVar1[3] = (char)uVar2;
      iVar6 = iVar6 + -4;
      puVar1 = puVar1 + 4;
    } while (0 < iVar6);
  }
LAB_8061be40:
  *puVar1 = 0;
  return;
}


/* 0x8061be58 */

int FUN_8061be58(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = *(uint **)(param_2 + 4);
    do {
      puVar1 = puVar1 + 1;
      uVar2 = *puVar1 & 0xf8000000;
      if (uVar2 == 0x48000000) {
        iVar3 = iVar3 + 1;
      }
      else if (uVar2 == 0x50000000) {
        if (iVar4 < iVar3) {
          iVar4 = iVar3;
        }
        iVar3 = iVar3 + -1;
      }
    } while ((*puVar1 & 0xf8000000) != 0x8000000);
    if (iVar3 != 0) {
      *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 4;
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}


/* 0x8061bef0 */

undefined4 FUN_8061bef0(int param_1,char *param_2,uint param_3,int *param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int local_68;
  uint local_64;
  int local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  uint local_50;
  int local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_2c;

  uVar13 = *(undefined4 *)(param_1 + 0x24);
  iVar14 = *(int *)(param_1 + 0x20) + 1;
  param_3 = param_3 & -(uint)((*(uint *)(param_1 + 0x18) & 4) == 0);
  local_2c = param_2;
  if ((param_5 & 4) == 0) {
    iVar4 = FUN_805e5490(param_2);
    pcVar12 = param_2;
  }
  else {
    iVar4 = param_4[1];
    pcVar12 = param_2 + *param_4;
  }
  param_2 = param_2 + iVar4;
  if (param_2 < pcVar12) {
    return 0x10;
  }
  pcVar6 = *(char **)(param_1 + 0x3c);
  if (pcVar6 != (char *)0x0) {
    pcVar10 = pcVar12;
    if (pcVar12 < param_2) {
      uVar5 = (int)param_2 - (int)pcVar12 & 3;
      if ((int)pcVar12 < (int)param_2) {
        pcVar11 = pcVar12;
        if (uVar5 == 0) goto LAB_8061c040;
        if (1 < uVar5) {
          if (2 < uVar5) {
            if (*pcVar12 == *pcVar6) {
              if ((int)param_2 - (int)pcVar12 < *(int *)(param_1 + 0x40)) {
                pcVar10 = pcVar12 + 1;
              }
              else {
                iVar4 = FUN_805e4e60(pcVar12);
                if (iVar4 == 0) goto LAB_8061c134;
                pcVar10 = pcVar12 + 1;
                pcVar6 = *(char **)(param_1 + 0x3c);
              }
            }
            else {
              pcVar10 = pcVar12 + 1;
            }
          }
          if (((*pcVar10 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar10))
             && (iVar4 = FUN_805e4e60(pcVar10), iVar4 == 0)) goto LAB_8061c134;
          pcVar10 = pcVar10 + 1;
          pcVar6 = *(char **)(param_1 + 0x3c);
        }
      }
      while ((((*pcVar10 != *pcVar6 || ((int)param_2 - (int)pcVar10 < *(int *)(param_1 + 0x40))) ||
              (iVar4 = FUN_805e4e60(pcVar10), iVar4 != 0)) &&
             (pcVar11 = pcVar10 + 1, pcVar10 = pcVar11, pcVar11 < param_2))) {
        pcVar6 = *(char **)(param_1 + 0x3c);
LAB_8061c040:
        if ((*pcVar11 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar11)) {
          iVar4 = FUN_805e4e60(pcVar11);
          pcVar10 = pcVar11;
          if (iVar4 == 0) break;
          pcVar6 = *(char **)(param_1 + 0x3c);
        }
        pcVar10 = pcVar11 + 1;
        if (((*pcVar10 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar10)) &&
           (iVar4 = FUN_805e4e60(pcVar10), iVar4 == 0)) break;
        pcVar6 = *(char **)(param_1 + 0x3c);
        pcVar10 = pcVar11 + 2;
        if (*pcVar10 == *pcVar6) {
          if ((int)param_2 - (int)pcVar10 < *(int *)(param_1 + 0x40)) {
            pcVar10 = pcVar11 + 3;
          }
          else {
            iVar4 = FUN_805e4e60(pcVar10);
            if (iVar4 == 0) break;
            pcVar6 = *(char **)(param_1 + 0x3c);
            pcVar10 = pcVar11 + 3;
          }
        }
        else {
          pcVar10 = pcVar11 + 3;
        }
      }
    }
LAB_8061c134:
    if (pcVar10 == param_2) {
      return 1;
    }
  }
  local_64 = param_5;
  local_60 = 0;
  local_4c = 0;
  local_5c = local_2c;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_68 = param_1;
  local_58 = pcVar12;
  local_54 = param_2;
  while( true ) {
    uVar5 = FUN_8061d1b0(&local_68,pcVar12,param_2,iVar14,uVar13);
    if (uVar5 == 0) {
      return 1;
    }
    if ((param_3 == 0) && (*(int *)(param_1 + 0x48) == 0)) break;
    while (uVar5 = FUN_8061d594(&local_68,local_50,param_2,iVar14,uVar13), uVar5 == 0) {
      local_50 = local_50 + 1;
    }
    if ((param_3 == 1) && (*(int *)(param_1 + 0x48) == 0)) break;
    if ((local_60 == 0) &&
       (local_60 = FUN_805f84d4((*(int *)(local_68 + 0x44) + 1) * 8), local_60 == 0)) {
      return 0xc;
    }
    iVar4 = 1;
    if (0 < *(int *)(local_68 + 0x44)) {
      do {
        puVar1 = (undefined4 *)(iVar4 * 8 + local_60);
        puVar1[1] = 0xffffffff;
        *puVar1 = 0xffffffff;
        iVar4 = iVar4 + 1;
      } while (iVar4 <= *(int *)(local_68 + 0x44));
    }
    if ((*(int *)(param_1 + 0x48) == 0) && ((local_64 & 0x400) == 0)) {
      iVar4 = FUN_8061c61c(&local_68,local_50,uVar5,iVar14,uVar13);
    }
    else {
      if (0 < *(int *)(param_1 + 0x4c)) {
        if (local_4c == 0) {
          local_4c = FUN_805f84d4((*(int *)(param_1 + 0x4c) + 1) * 4);
        }
        if ((0 < *(int *)(param_1 + 0x4c)) && (local_4c == 0)) {
          FUN_805f84f8(local_60);
          return 0xc;
        }
      }
      iVar4 = FUN_8061ca80(&local_68,local_50,uVar5,iVar14,uVar13,0);
    }
    iVar2 = 0;
    if (iVar4 != 0) break;
    while( true ) {
      if (iVar2 != 0) goto LAB_8061c378;
      if ((uVar5 <= local_50) ||
         (uVar5 = FUN_8061d594(&local_68,local_50,uVar5 - 1,iVar14,uVar13), uVar5 == 0)) break;
      iVar2 = FUN_8061ca80(&local_68,local_50,uVar5,iVar14,uVar13,0);
    }
    pcVar12 = (char *)(local_50 + 1);
  }
LAB_8061c378:
  if (param_3 != 0) {
    *param_4 = local_50 - (int)local_5c;
    param_4[1] = uVar5 - (int)local_5c;
  }
  if (1 < param_3) {
    iVar14 = 1;
    if (1 < (int)param_3) {
      piVar7 = param_4 + 2;
      iVar4 = 8;
      uVar5 = param_3 - 1 & 3;
      if (uVar5 != 0) {
        if (1 < uVar5) {
          if (2 < uVar5) {
            if (*(int *)(local_68 + 0x44) < 1) {
              param_4[2] = -1;
              param_4[3] = -1;
            }
            else {
              iVar14 = *(int *)(local_60 + 0xc);
              param_4[2] = *(int *)(local_60 + 8);
              param_4[3] = iVar14;
            }
            piVar7 = param_4 + 4;
            iVar4 = 0x10;
            iVar14 = 2;
          }
          if (*(int *)(local_68 + 0x44) < iVar14) {
            *piVar7 = -1;
            piVar7[1] = -1;
          }
          else {
            iVar2 = ((int *)(iVar4 + local_60))[1];
            *piVar7 = *(int *)(iVar4 + local_60);
            piVar7[1] = iVar2;
          }
          piVar7 = piVar7 + 2;
          iVar4 = iVar4 + 8;
          iVar14 = iVar14 + 1;
        }
        if (*(int *)(local_68 + 0x44) < iVar14) {
          *piVar7 = -1;
          piVar7[1] = -1;
        }
        else {
          iVar2 = ((int *)(iVar4 + local_60))[1];
          *piVar7 = *(int *)(iVar4 + local_60);
          piVar7[1] = iVar2;
        }
        piVar7 = piVar7 + 2;
        iVar14 = iVar14 + 1;
        iVar4 = iVar4 + 8;
        if ((int)param_3 <= iVar14) goto LAB_8061c5c0;
      }
      piVar8 = piVar7;
      piVar9 = piVar7;
      do {
        if (*(int *)(local_68 + 0x44) < iVar14) {
          *piVar9 = -1;
          piVar7[1] = -1;
        }
        else {
          iVar2 = ((int *)(iVar4 + local_60))[1];
          *piVar8 = *(int *)(iVar4 + local_60);
          piVar8[1] = iVar2;
        }
        if (*(int *)(local_68 + 0x44) < iVar14 + 1) {
          piVar9[2] = -1;
          piVar7[3] = -1;
        }
        else {
          piVar3 = (int *)(iVar4 + 8 + local_60);
          iVar2 = piVar3[1];
          piVar8[2] = *piVar3;
          piVar8[3] = iVar2;
        }
        if (*(int *)(local_68 + 0x44) < iVar14 + 2) {
          piVar9[4] = -1;
          piVar7[5] = -1;
        }
        else {
          piVar3 = (int *)(iVar4 + 0x10 + local_60);
          iVar2 = piVar3[1];
          piVar8[4] = *piVar3;
          piVar8[5] = iVar2;
        }
        if (*(int *)(local_68 + 0x44) < iVar14 + 3) {
          piVar9[6] = -1;
          piVar7[7] = -1;
        }
        else {
          piVar3 = (int *)(iVar4 + 0x18 + local_60);
          iVar2 = piVar3[1];
          piVar8[6] = *piVar3;
          piVar8[7] = iVar2;
        }
        piVar9 = piVar9 + 8;
        piVar8 = piVar8 + 8;
        piVar7 = piVar7 + 8;
        iVar14 = iVar14 + 4;
        iVar4 = iVar4 + 0x20;
      } while (iVar14 < (int)param_3);
    }
  }
LAB_8061c5c0:
  if (local_60 != 0) {
    FUN_805f84f8();
  }
  if (local_4c == 0) {
    return 0;
  }
  FUN_805f84f8();
  return 0;
}


/* 0x8061c61c */

int FUN_8061c61c(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

joined_r0x8061c65c:
  do {
    iVar8 = param_4;
    iVar6 = param_2;
    if (param_5 <= iVar8) {
      return iVar6;
    }
    iVar4 = *(int *)(*param_1 + 4);
    uVar3 = *(uint *)(iVar8 * 4 + iVar4) & 0xf8000000;
    if (uVar3 == 0x58000000) {
LAB_8061c6c4:
      iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff);
    }
    else {
      iVar2 = iVar8;
      if (uVar3 < 0x58000001) {
        if (uVar3 == 0x48000000) goto LAB_8061c6c4;
      }
      else if (uVar3 == 0x78000000) {
        do {
          iVar2 = iVar2 + (*(uint *)(iVar2 * 4 + iVar4) & 0x7ffffff);
        } while ((*(uint *)(iVar2 * 4 + iVar4) & 0xf8000000) != 0x90000000);
      }
    }
    uVar5 = *(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4));
    uVar3 = uVar5 & 0xf8000000;
    param_4 = iVar2 + 1;
    param_2 = iVar6;
  } while (uVar3 == 0x50000000);
  if (uVar3 < 0x50000001) {
    if (uVar3 == 0x28000000) {
      param_2 = iVar6 + 1;
      goto joined_r0x8061c65c;
    }
    if (uVar3 < 0x28000001) {
      if (uVar3 == 0x10000000) {
        param_2 = iVar6 + 1;
      }
      goto joined_r0x8061c65c;
    }
    if (uVar3 == 0x38000000) goto joined_r0x8061c65c;
    if (uVar3 < 0x38000001) {
      if (uVar3 == 0x30000000) {
        param_2 = iVar6 + 1;
      }
      goto joined_r0x8061c65c;
    }
    if (uVar3 == 0x40000000) goto joined_r0x8061c65c;
    iVar7 = param_3;
    if (uVar3 != 0x48000000) goto joined_r0x8061c65c;
    do {
      iVar4 = FUN_8061d594(param_1,iVar6,iVar7,iVar8,param_4);
      iVar1 = FUN_8061d594(param_1,iVar4,param_3,param_4,param_5);
      iVar7 = iVar4 + -1;
    } while (iVar1 != param_3);
    iVar8 = iVar8 + 1;
    iVar7 = iVar6;
    while( true ) {
      iVar1 = iVar6;
      param_2 = FUN_8061d594(param_1,iVar1,iVar4,iVar8,iVar2);
      if (!(param_2 != 0 && param_2 != iVar1)) break;
      iVar6 = param_2;
      iVar7 = iVar1;
    }
    iVar6 = iVar1;
    if (param_2 == 0) {
      param_2 = iVar1;
      iVar6 = iVar7;
    }
  }
  else {
    if (uVar3 == 0x78000000) {
      iVar4 = param_3;
      do {
        param_2 = FUN_8061d594(param_1,iVar6,iVar4,iVar8,param_4);
        iVar2 = FUN_8061d594(param_1,param_2,param_3,param_4,param_5);
        iVar4 = param_2 + -1;
      } while (iVar2 != param_3);
      iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff) + -1;
      while( true ) {
        iVar8 = iVar8 + 1;
        iVar4 = FUN_8061d594(param_1,iVar6,param_2,iVar8,iVar2);
        if (iVar4 == param_2) break;
        iVar8 = iVar2 + 1;
        iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff);
        iVar2 = iVar2 - (uint)((*(uint *)(iVar2 * 4 + *(int *)(*param_1 + 4)) & 0xf8000000) ==
                              0x88000000);
      }
    }
    else {
      if (0x78000000 < uVar3) goto joined_r0x8061c65c;
      if (uVar3 == 0x60000000) goto joined_r0x8061c65c;
      if (0x60000000 < uVar3) {
        if (uVar3 == 0x68000000) {
          *(int *)((uVar5 & 0x7ffffff) * 8 + param_1[2]) = iVar6 - param_1[3];
        }
        else if (uVar3 == 0x70000000) {
          *(int *)((uVar5 & 0x7ffffff) * 8 + param_1[2] + 4) = iVar6 - param_1[3];
        }
        goto joined_r0x8061c65c;
      }
      iVar4 = param_3;
      if (uVar3 != 0x58000000) goto joined_r0x8061c65c;
      do {
        param_2 = FUN_8061d594(param_1,iVar6,iVar4,iVar8,param_4);
        iVar7 = FUN_8061d594(param_1,param_2,param_3,param_4,param_5);
        iVar4 = param_2 + -1;
      } while (iVar7 != param_3);
      iVar8 = iVar8 + 1;
      iVar4 = FUN_8061d594(param_1,iVar6,param_2,iVar8,iVar2);
      if (iVar4 == 0) goto joined_r0x8061c65c;
    }
    iVar4 = param_2;
  }
  FUN_8061c61c(param_1,iVar6,param_2,iVar8,iVar2);
  param_2 = iVar4;
  goto joined_r0x8061c65c;
}


/* 0x8061ca80 */

uint FUN_8061ca80(int *param_1,byte *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;

  do {
    bVar2 = false;
    if (param_4 < param_5) {
      iVar9 = *param_1;
      pbVar8 = param_2 + -1;
      do {
        uVar11 = *(uint *)(param_4 * 4 + *(int *)(iVar9 + 4));
        uVar3 = uVar11 & 0xf8000000;
        if (uVar3 == 0x30000000) {
          piVar4 = (int *)(*(int *)(iVar9 + 0x10) + (uVar11 & 0x7ffffff) * 0x10);
          if (param_2 == param_3) {
            return 0;
          }
          bVar1 = *param_2;
          pbVar8 = pbVar8 + 1;
          param_2 = param_2 + 1;
          if ((*(byte *)(piVar4 + 1) & *(byte *)(*piVar4 + (uint)bVar1)) == 0) {
            return 0;
          }
          goto LAB_8061cdf8;
        }
        if (uVar3 < 0x30000001) {
          if (uVar3 == 0x18000000) {
            if ((param_2 == (byte *)param_1[4]) && ((param_1[1] & 1U) == 0)) {
              param_4 = param_4 + 1;
            }
            else {
              if ((byte *)param_1[5] <= param_2) {
                return 0;
              }
              bVar1 = *pbVar8;
LAB_8061cc74:
              if (bVar1 != 10) {
                return 0;
              }
              param_4 = param_4 + 1;
              if ((*(uint *)(iVar9 + 0x18) & 8) == 0) {
                return 0;
              }
            }
          }
          else {
            if (uVar3 < 0x18000001) {
              if (uVar3 == 0x10000000) {
                pbVar8 = pbVar8 + 1;
                if (param_2 == param_3) {
                  return 0;
                }
                bVar1 = *param_2;
                param_2 = param_2 + 1;
                if ((uint)bVar1 != (uVar11 & 0xff)) {
                  return 0;
                }
              }
              else {
                bVar2 = true;
              }
            }
            else {
              if (uVar3 == 0x20000000) {
                if ((param_2 != (byte *)param_1[5]) || ((param_1[1] & 2U) != 0)) {
                  if ((byte *)param_1[5] <= param_2) {
                    return 0;
                  }
                  bVar1 = *param_2;
                  goto LAB_8061cc74;
                }
                param_4 = param_4 + 1;
                goto LAB_8061cdfc;
              }
              if (uVar3 == 0x28000000) {
                pbVar8 = pbVar8 + 1;
                if (param_2 == param_3) {
                  return 0;
                }
                param_2 = param_2 + 1;
              }
              else {
                bVar2 = true;
              }
            }
LAB_8061cdf8:
            param_4 = param_4 + 1;
          }
        }
        else if (uVar3 == 0x80000000) {
          param_4 = param_4 + 1;
          uVar3 = *(uint *)(param_4 * 4 + *(int *)(iVar9 + 4));
          do {
            param_4 = param_4 + (uVar3 & 0x7ffffff);
            uVar3 = *(uint *)(param_4 * 4 + *(int *)(*param_1 + 4));
          } while ((uVar3 & 0xf8000000) != 0x90000000);
          param_4 = param_4 + 1;
        }
        else if (uVar3 < 0x80000001) {
          if (uVar3 != 0x60000000) {
            bVar2 = true;
            goto LAB_8061cdf8;
          }
          param_4 = param_4 + 1;
        }
        else {
          if (uVar3 == 0x98000000) {
            if (((param_2 != (byte *)param_1[4]) || ((param_1[1] & 1U) != 0)) &&
               (((byte *)param_1[5] <= param_2 ||
                ((*pbVar8 != 10 || ((*(uint *)(iVar9 + 0x18) & 8) == 0)))))) {
              if (param_2 <= (byte *)param_1[4]) {
                return 0;
              }
              if ((PTR_PTR_80916aa0[*pbVar8] & 7) != 0) {
                return 0;
              }
              if (*pbVar8 == 0x5f) {
                return 0;
              }
            }
            if ((byte *)param_1[5] <= param_2) {
              return 0;
            }
            bVar1 = *param_2;
          }
          else {
            if (uVar3 != 0xa0000000) {
              bVar2 = true;
              goto LAB_8061cdf8;
            }
            if ((param_2 != (byte *)param_1[5]) || ((param_1[1] & 2U) != 0)) {
              if ((byte *)param_1[5] <= param_2) {
                return 0;
              }
              uVar3 = (uint)*param_2;
              if ((uVar3 != 10) || ((*(uint *)(iVar9 + 0x18) & 8) == 0)) {
                if ((PTR_PTR_80916aa0[uVar3] & 7) != 0) {
                  return 0;
                }
                if (uVar3 == 0x5f) {
                  return 0;
                }
              }
            }
            if (param_2 <= (byte *)param_1[4]) {
              return 0;
            }
            bVar1 = *pbVar8;
          }
          param_4 = param_4 + 1;
          if (((PTR_PTR_80916aa0[bVar1] & 7) == 0) && (bVar1 != 0x5f)) {
            return 0;
          }
        }
LAB_8061cdfc:
      } while (!bVar2 && param_4 < param_5);
    }
    iVar9 = param_4 + -1;
    if (!bVar2) {
      return (uint)param_2 & -(uint)(param_2 == param_3);
    }
    uVar11 = *(uint *)(iVar9 * 4 + *(int *)(*param_1 + 4));
    uVar3 = uVar11 & 0xf8000000;
    if (uVar3 == 0x58000000) {
      uVar3 = FUN_8061ca80(param_1,param_2,param_3,param_4,param_5,param_6);
      if (uVar3 != 0) {
        return uVar3;
      }
      param_4 = iVar9 + (uVar11 & 0x7ffffff) + 1;
    }
    else {
      if (0x58000000 < uVar3) {
        if (uVar3 == 0x70000000) {
          iVar10 = (uVar11 & 0x7ffffff) * 8;
          iVar9 = iVar10 + param_1[2];
          uVar12 = *(undefined4 *)(iVar9 + 4);
          *(int *)(iVar9 + 4) = (int)param_2 - param_1[3];
          uVar3 = FUN_8061ca80(param_1,param_2,param_3,param_4,param_5,param_6);
          if (uVar3 == 0) {
            *(undefined4 *)(iVar10 + param_1[2] + 4) = uVar12;
            return 0;
          }
          return uVar3;
        }
        if (0x70000000 < uVar3) {
          if (uVar3 != 0x78000000) {
            return 0;
          }
          iVar9 = iVar9 + (uVar11 & 0x7ffffff) + -1;
          while( true ) {
            uVar3 = FUN_8061ca80(param_1,param_2,param_3,param_4,iVar9,param_6);
            if (uVar3 != 0) {
              return uVar3;
            }
            iVar10 = *(int *)(*param_1 + 4);
            if ((*(uint *)(iVar9 * 4 + iVar10) & 0xf8000000) == 0x90000000) break;
            param_4 = iVar9 + 2;
            iVar9 = iVar9 + 1 + (*(uint *)((iVar9 + 1) * 4 + iVar10) & 0x7ffffff);
            iVar9 = iVar9 - (uint)((*(uint *)(iVar9 * 4 + iVar10) & 0xf8000000) == 0x88000000);
          }
          return 0;
        }
        if (uVar3 != 0x68000000) {
          return 0;
        }
        iVar10 = (uVar11 & 0x7ffffff) * 8;
        piVar4 = (int *)(iVar10 + param_1[2]);
        iVar9 = *piVar4;
        *piVar4 = (int)param_2 - param_1[3];
        uVar3 = FUN_8061ca80(param_1,param_2,param_3,param_4,param_5,param_6);
        if (uVar3 == 0) {
          *(int *)(iVar10 + param_1[2]) = iVar9;
          return 0;
        }
        return uVar3;
      }
      if (uVar3 == 0x48000000) {
        iVar9 = param_6 * 4;
        param_6 = param_6 + 1;
        *(byte **)(iVar9 + param_1[7] + 4) = param_2;
      }
      else if (uVar3 < 0x48000001) {
        if (uVar3 != 0x38000000) {
          return 0;
        }
        piVar4 = (int *)((uVar11 & 0x7ffffff) * 8 + param_1[2]);
        iVar10 = piVar4[1];
        if (iVar10 == -1) {
          return 0;
        }
        iVar5 = *piVar4;
        iVar10 = iVar10 - iVar5;
        if (param_3 + -iVar10 < param_2) {
          return 0;
        }
        iVar5 = FUN_805e4e60(param_2,param_1[3] + iVar5,iVar10);
        if (iVar5 != 0) {
          return 0;
        }
        puVar7 = (uint *)(iVar9 * 4 + *(int *)(*param_1 + 4));
        uVar3 = uVar11 & 0x7ffffff | 0x40000000;
        if (*puVar7 != uVar3) {
          do {
            puVar7 = puVar7 + 1;
            iVar9 = iVar9 + 1;
          } while (*puVar7 != uVar3);
        }
        param_2 = param_2 + iVar10;
        param_4 = iVar9 + 1;
      }
      else {
        if (uVar3 != 0x50000000) {
          return 0;
        }
        puVar6 = (undefined4 *)(param_6 * 4 + param_1[7]);
        if (param_2 != (byte *)*puVar6) {
          *puVar6 = param_2;
          uVar3 = FUN_8061ca80(param_1,param_2,param_3,(iVar9 - (uVar11 & 0x7ffffff)) + 1,param_5,
                               param_6);
          if (uVar3 != 0) {
            return uVar3;
          }
        }
        param_6 = param_6 + -1;
      }
    }
  } while( true );
}


/* 0x8061d1b0 */

byte * FUN_8061d1b0(int *param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *local_34;

  uVar9 = 0x80;
  if (param_2 != (byte *)param_1[4]) {
    uVar9 = (uint)param_2[-1];
  }
  iVar6 = 1 << (param_4 & 0x1f);
  local_34 = (byte *)0x0;
  uVar1 = FUN_8061d95c(*param_1,param_4,param_5,iVar6,0x84,iVar6);
  uVar7 = 1 << (param_5 & 0x1f);
  uVar3 = uVar1;
  do {
    uVar10 = 0x80;
    if (param_2 != (byte *)param_1[5]) {
      uVar10 = (uint)*param_2;
    }
    if (uVar3 == uVar1) {
      local_34 = param_2;
    }
    uVar8 = 0;
    iVar6 = 0;
    if (((uVar9 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar9 == 0x80 && ((param_1[1] & 1U) == 0)))) {
      uVar8 = 0x81;
      iVar6 = *(int *)(*param_1 + 0x2c);
    }
    if (((uVar10 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar10 == 0x80 && ((param_1[1] & 2U) == 0)))) {
      uVar8 = -(uint)(uVar8 == 0x81) & 0x83 | 0x82;
      iVar6 = iVar6 + *(int *)(*param_1 + 0x30);
    }
    if ((iVar6 != 0) && (0 < iVar6)) {
      uVar4 = -iVar6 & 3;
      if (uVar4 != 0) {
        if (uVar4 < 3) {
          if (uVar4 < 2) {
            iVar6 = iVar6 + -1;
            uVar3 = FUN_8061d95c(*param_1,param_4,param_5,uVar3,uVar8,uVar3);
          }
          iVar6 = iVar6 + -1;
          uVar3 = FUN_8061d95c(*param_1,param_4,param_5,uVar3,uVar8,uVar3);
        }
        iVar5 = *param_1;
        iVar6 = iVar6 + -1;
        goto LAB_8061d3ec;
      }
      do {
        iVar6 = iVar6 + -4;
        uVar2 = FUN_8061d95c(*param_1,param_4,param_5,uVar3,uVar8,uVar3);
        uVar2 = FUN_8061d95c(*param_1,param_4,param_5,uVar2,uVar8,uVar2);
        uVar3 = FUN_8061d95c(*param_1,param_4,param_5,uVar2,uVar8,uVar2);
        iVar5 = *param_1;
LAB_8061d3ec:
        uVar3 = FUN_8061d95c(iVar5,param_4,param_5,uVar3,uVar8,uVar3);
      } while (0 < iVar6);
    }
    if (uVar8 == 0x81) {
LAB_8061d43c:
      if ((uVar10 != 0x80) && ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f)) {
        uVar8 = 0x85;
      }
LAB_8061d470:
      uVar4 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) != 0 || uVar9 == 0x5f) {
          if (uVar8 == 0x82) {
            uVar8 = 0x86;
          }
          else if (uVar10 != 0x80) {
            uVar4 = uVar8 - 0x85;
            if ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f) goto LAB_8061d4dc;
            uVar8 = 0x86;
          }
        }
        uVar4 = uVar8 - 0x85;
      }
    }
    else {
      uVar4 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) == 0 && uVar9 != 0x5f) goto LAB_8061d43c;
        goto LAB_8061d470;
      }
    }
LAB_8061d4dc:
    if (uVar4 < 2) {
      uVar3 = FUN_8061d95c(*param_1,param_4,param_5,uVar3,uVar8,uVar3);
    }
    if ((uVar3 & uVar7) != 0 || param_2 == param_3) {
      param_1[6] = (int)local_34;
      param_2 = param_2 + 1;
      if ((uVar3 & uVar7) == 0) {
        param_2 = (byte *)0x0;
      }
      return param_2;
    }
    param_2 = param_2 + 1;
    uVar3 = FUN_8061d95c(*param_1,param_4,param_5,uVar3,uVar10,uVar1);
    uVar9 = uVar10;
  } while( true );
}


/* 0x8061d594 */

byte * FUN_8061d594(int *param_1,byte *param_2,byte *param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *local_2c;

  uVar6 = param_1[0xc];
  uVar8 = 0x80;
  if (param_2 != (byte *)param_1[4]) {
    uVar8 = (uint)param_2[-1];
  }
  uVar5 = 1 << (param_4 & 0x1f);
  uVar9 = 0x84;
  iVar3 = *param_1;
  local_2c = (byte *)0x0;
  uVar7 = uVar5;
  do {
    uVar5 = FUN_8061d95c(iVar3,param_4,param_5,uVar5,uVar9,uVar7);
    uVar9 = 0x80;
    if (param_2 != (byte *)param_1[5]) {
      uVar9 = (uint)*param_2;
    }
    uVar7 = 0;
    iVar3 = 0;
    if (((uVar8 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar8 == 0x80 && ((param_1[1] & 1U) == 0)))) {
      uVar7 = 0x81;
      iVar3 = *(int *)(*param_1 + 0x2c);
    }
    if (((uVar9 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar9 == 0x80 && ((param_1[1] & 2U) == 0)))) {
      uVar7 = -(uint)(uVar7 == 0x81) & 0x83 | 0x82;
      iVar3 = iVar3 + *(int *)(*param_1 + 0x30);
    }
    if ((iVar3 != 0) && (0 < iVar3)) {
      uVar2 = -iVar3 & 3;
      if (uVar2 != 0) {
        if (uVar2 < 3) {
          if (uVar2 < 2) {
            iVar3 = iVar3 + -1;
            uVar5 = FUN_8061d95c(*param_1,param_4,param_5,uVar5,uVar7,uVar5);
          }
          iVar3 = iVar3 + -1;
          uVar5 = FUN_8061d95c(*param_1,param_4,param_5,uVar5,uVar7,uVar5);
        }
        iVar4 = *param_1;
        iVar3 = iVar3 + -1;
        goto LAB_8061d7c0;
      }
      do {
        iVar3 = iVar3 + -4;
        uVar1 = FUN_8061d95c(*param_1,param_4,param_5,uVar5,uVar7,uVar5);
        uVar1 = FUN_8061d95c(*param_1,param_4,param_5,uVar1,uVar7,uVar1);
        uVar5 = FUN_8061d95c(*param_1,param_4,param_5,uVar1,uVar7,uVar1);
        iVar4 = *param_1;
LAB_8061d7c0:
        uVar5 = FUN_8061d95c(iVar4,param_4,param_5,uVar5,uVar7,uVar5);
      } while (0 < iVar3);
    }
    if (uVar7 == 0x81) {
LAB_8061d810:
      if ((uVar9 != 0x80) && ((PTR_PTR_80916aa0[uVar9] & 7) != 0 || uVar9 == 0x5f)) {
        uVar7 = 0x85;
      }
LAB_8061d844:
      uVar2 = uVar7 - 0x85;
      if (uVar8 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar8] & 7) != 0 || uVar8 == 0x5f) {
          if (uVar7 == 0x82) {
            uVar7 = 0x86;
          }
          else if (uVar9 != 0x80) {
            uVar2 = uVar7 - 0x85;
            if ((PTR_PTR_80916aa0[uVar9] & 7) != 0 || uVar9 == 0x5f) goto LAB_8061d8b0;
            uVar7 = 0x86;
          }
        }
        uVar2 = uVar7 - 0x85;
      }
    }
    else {
      uVar2 = uVar7 - 0x85;
      if (uVar8 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar8] & 7) == 0 && uVar8 != 0x5f) goto LAB_8061d810;
        goto LAB_8061d844;
      }
    }
LAB_8061d8b0:
    if (uVar2 < 2) {
      uVar5 = FUN_8061d95c(*param_1,param_4,param_5,uVar5,uVar7,uVar5);
    }
    if ((uVar5 & 1 << (param_5 & 0x1f)) != 0) {
      local_2c = param_2;
    }
    if (uVar5 == uVar6 || param_2 == param_3) {
      return local_2c;
    }
    iVar3 = *param_1;
    param_2 = param_2 + 1;
    uVar8 = uVar9;
    uVar7 = uVar6;
  } while( true );
}


/* 0x8061d95c */

uint FUN_8061d95c(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 1 << (param_2 & 0x1f);
  if (param_2 != param_3) {
    iVar6 = *(int *)(param_1 + 4);
    do {
      uVar1 = *(uint *)(param_2 * 4 + iVar6);
      uVar2 = uVar1 & 0xf8000000;
      if (uVar2 == 0x50000000) {
        uVar2 = param_6 | (param_6 & uVar5) << 1;
        uVar4 = uVar5 >> (uVar1 & 0x1f);
        param_6 = uVar2 | (uVar2 & uVar5) >> (uVar1 & 0x1f);
        if ((uVar2 & uVar4) == 0) {
          if ((param_6 & uVar4) == 0) {
            param_2 = param_2 + 1;
            goto LAB_8061dca8;
          }
          param_2 = (param_2 - 1) - (uVar1 & 0x7ffffff);
          uVar5 = 1 << (param_2 & 0x1f);
        }
LAB_8061dca4:
        param_2 = param_2 + 1;
      }
      else {
        if (0x50000000 < uVar2) {
          if (uVar2 == 0x78000000) {
            param_6 = param_6 | (param_6 & uVar5) << 1;
            uVar1 = (param_6 & uVar5) << (uVar1 & 0x1f);
            goto LAB_8061dca0;
          }
          if (uVar2 < 0x78000001) {
            if (uVar2 != 0x60000000) {
              if (uVar2 < 0x60000001) {
                if (uVar2 == 0x58000000) {
                  param_6 = param_6 | (param_6 & uVar5) << 1;
                  uVar1 = (param_6 & uVar5) << (uVar1 & 0x1f);
                  goto LAB_8061dca0;
                }
                param_2 = param_2 + 1;
              }
              else {
                if (uVar2 == 0x68000000) goto LAB_8061dc98;
                uVar1 = param_6 & uVar5;
                if (uVar2 == 0x70000000) goto LAB_8061dc9c;
                param_2 = param_2 + 1;
              }
              goto LAB_8061dca8;
            }
LAB_8061dc98:
            uVar1 = param_6 & uVar5;
LAB_8061dc9c:
            uVar1 = uVar1 << 1;
          }
          else {
            if (uVar2 == 0x90000000) goto LAB_8061dc98;
            if (0x90000000 < uVar2) {
              if (uVar2 == 0x98000000) {
                if (param_5 == 0x85) {
                  uVar1 = param_4 & uVar5;
                  goto LAB_8061dc9c;
                }
                param_2 = param_2 + 1;
              }
              else if (uVar2 == 0xa0000000) {
                if (param_5 == 0x86) {
                  uVar1 = param_4 & uVar5;
                  goto LAB_8061dc9c;
                }
                param_2 = param_2 + 1;
              }
              else {
                param_2 = param_2 + 1;
              }
              goto LAB_8061dca8;
            }
            if (uVar2 == 0x80000000) {
              if ((param_6 & uVar5) != 0) {
                uVar1 = *(uint *)((param_2 + 1) * 4 + iVar6);
                uVar2 = 1;
                if ((uVar1 & 0xf8000000) != 0x90000000) {
                  do {
                    uVar2 = uVar2 + (uVar1 & 0x7ffffff);
                    uVar1 = *(uint *)((param_2 + uVar2) * 4 + *(int *)(param_1 + 4));
                  } while ((uVar1 & 0xf8000000) != 0x90000000);
                }
                uVar1 = (param_6 & uVar5) << (uVar2 & 0x1f);
                goto LAB_8061dca0;
              }
              param_2 = param_2 + 1;
              goto LAB_8061dca8;
            }
            if (uVar2 != 0x88000000) {
              param_2 = param_2 + 1;
              goto LAB_8061dca8;
            }
            param_6 = param_6 | (param_6 & uVar5) << 1;
            if ((*(uint *)((param_2 + (uVar1 & 0x7ffffff)) * 4 + iVar6) & 0xf8000000) == 0x90000000)
            goto LAB_8061dca4;
            uVar1 = (param_6 & uVar5) << (uVar1 & 0x1f);
          }
LAB_8061dca0:
          param_6 = param_6 | uVar1;
          goto LAB_8061dca4;
        }
        if (uVar2 == 0x28000000) {
          if ((int)param_5 < 0x80) {
            uVar1 = param_4 & uVar5;
            goto LAB_8061dc9c;
          }
          param_2 = param_2 + 1;
        }
        else if (uVar2 < 0x28000001) {
          if (uVar2 != 0x10000000) {
            if (uVar2 < 0x10000001) {
              param_2 = param_2 + 1;
              goto LAB_8061dca8;
            }
            if (uVar2 != 0x18000000) {
              if (uVar2 == 0x20000000) {
                if (param_5 - 0x82 < 2) {
                  uVar1 = param_4 & uVar5;
                  goto LAB_8061dc9c;
                }
                param_2 = param_2 + 1;
              }
              else {
                param_2 = param_2 + 1;
              }
              goto LAB_8061dca8;
            }
            if (param_5 != 0x81 && param_5 != 0x83) {
              param_2 = param_2 + 1;
              goto LAB_8061dca8;
            }
            uVar1 = param_4 & uVar5;
            goto LAB_8061dc9c;
          }
          if (param_5 == (uVar1 & 0xff)) {
            uVar1 = param_4 & uVar5;
            goto LAB_8061dc9c;
          }
          param_2 = param_2 + 1;
        }
        else {
          if (uVar2 == 0x38000000) goto LAB_8061dc98;
          if (uVar2 < 0x38000001) {
            if (uVar2 == 0x30000000) {
              piVar3 = (int *)(*(int *)(param_1 + 0x10) + (uVar1 & 0x7ffffff) * 0x10);
              if ((int)param_5 < 0x80) {
                if ((*(byte *)(piVar3 + 1) & *(byte *)(*piVar3 + (param_5 & 0xff))) != 0) {
                  uVar1 = param_4 & uVar5;
                  goto LAB_8061dc9c;
                }
                param_2 = param_2 + 1;
              }
              else {
                param_2 = param_2 + 1;
              }
            }
            else {
              param_2 = param_2 + 1;
            }
          }
          else {
            if (uVar2 == 0x40000000) goto LAB_8061dc98;
            uVar1 = param_6 & uVar5;
            if (uVar2 == 0x48000000) goto LAB_8061dc9c;
            param_2 = param_2 + 1;
          }
        }
      }
LAB_8061dca8:
      uVar5 = uVar5 << 1;
    } while (param_2 != param_3);
  }
  return param_6;
}


/* 0x8061dcc4 */

undefined4 FUN_8061dcc4(int param_1,char *param_2,uint param_3,int *param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int local_68;
  uint local_64;
  int local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  uint local_50;
  int local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  char *local_2c;

  uVar13 = *(undefined4 *)(param_1 + 0x24);
  iVar14 = *(int *)(param_1 + 0x20) + 1;
  param_3 = param_3 & -(uint)((*(uint *)(param_1 + 0x18) & 4) == 0);
  local_2c = param_2;
  if ((param_5 & 4) == 0) {
    iVar4 = FUN_805e5490(param_2);
    pcVar12 = param_2;
  }
  else {
    iVar4 = param_4[1];
    pcVar12 = param_2 + *param_4;
  }
  param_2 = param_2 + iVar4;
  if (param_2 < pcVar12) {
    return 0x10;
  }
  pcVar6 = *(char **)(param_1 + 0x3c);
  if (pcVar6 == (char *)0x0) goto LAB_8061df1c;
  pcVar10 = pcVar12;
  if (pcVar12 < param_2) {
    uVar5 = (int)param_2 - (int)pcVar12 & 3;
    if ((int)pcVar12 < (int)param_2) {
      pcVar11 = pcVar12;
      if (uVar5 == 0) goto LAB_8061de14;
      if (1 < uVar5) {
        if (2 < uVar5) {
          if (*pcVar12 == *pcVar6) {
            if ((int)param_2 - (int)pcVar12 < *(int *)(param_1 + 0x40)) {
              pcVar10 = pcVar12 + 1;
            }
            else {
              iVar4 = FUN_805e4e60(pcVar12);
              if (iVar4 == 0) goto LAB_8061df08;
              pcVar10 = pcVar12 + 1;
              pcVar6 = *(char **)(param_1 + 0x3c);
            }
          }
          else {
            pcVar10 = pcVar12 + 1;
          }
        }
        if (((*pcVar10 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar10)) &&
           (iVar4 = FUN_805e4e60(pcVar10), iVar4 == 0)) goto LAB_8061df08;
        pcVar10 = pcVar10 + 1;
        pcVar6 = *(char **)(param_1 + 0x3c);
      }
    }
    while ((((*pcVar10 != *pcVar6 || ((int)param_2 - (int)pcVar10 < *(int *)(param_1 + 0x40))) ||
            (iVar4 = FUN_805e4e60(pcVar10), iVar4 != 0)) &&
           (pcVar11 = pcVar10 + 1, pcVar10 = pcVar11, pcVar11 < param_2))) {
      pcVar6 = *(char **)(param_1 + 0x3c);
LAB_8061de14:
      if ((*pcVar11 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar11)) {
        iVar4 = FUN_805e4e60(pcVar11);
        pcVar10 = pcVar11;
        if (iVar4 == 0) break;
        pcVar6 = *(char **)(param_1 + 0x3c);
      }
      pcVar10 = pcVar11 + 1;
      if (((*pcVar10 == *pcVar6) && (*(int *)(param_1 + 0x40) <= (int)param_2 - (int)pcVar10)) &&
         (iVar4 = FUN_805e4e60(pcVar10), iVar4 == 0)) break;
      pcVar6 = *(char **)(param_1 + 0x3c);
      pcVar10 = pcVar11 + 2;
      if (*pcVar10 == *pcVar6) {
        if ((int)param_2 - (int)pcVar10 < *(int *)(param_1 + 0x40)) {
          pcVar10 = pcVar11 + 3;
        }
        else {
          iVar4 = FUN_805e4e60(pcVar10);
          if (iVar4 == 0) break;
          pcVar6 = *(char **)(param_1 + 0x3c);
          pcVar10 = pcVar11 + 3;
        }
      }
      else {
        pcVar10 = pcVar11 + 3;
      }
    }
  }
LAB_8061df08:
  if (pcVar10 == param_2) {
    return 1;
  }
LAB_8061df1c:
  local_64 = param_5;
  local_60 = 0;
  local_4c = 0;
  local_5c = local_2c;
  local_68 = param_1;
  local_58 = pcVar12;
  local_54 = param_2;
  local_44 = FUN_805f84d4(*(int *)(param_1 + 0x1c) << 2);
  if (local_44 == 0) {
    uVar13 = 0xc;
  }
  else {
    local_3c = local_44 + *(int *)(local_68 + 0x1c);
    local_48 = 4;
    local_38 = local_44 + *(int *)(local_68 + 0x1c) * 2;
    local_34 = local_44 + *(int *)(local_68 + 0x1c) * 3;
    local_40 = local_44;
    FUN_805e5050(local_34,0,*(undefined4 *)(local_68 + 0x1c));
    while (uVar5 = FUN_8061f050(&local_68,pcVar12,param_2,iVar14,uVar13), uVar5 != 0) {
      if ((param_3 == 0) && (*(int *)(param_1 + 0x48) == 0)) {
LAB_8061e210:
        if (param_3 != 0) {
          *param_4 = local_50 - (int)local_5c;
          param_4[1] = uVar5 - (int)local_5c;
        }
        if (param_3 < 2) goto LAB_8061e458;
        iVar14 = 1;
        if ((int)param_3 < 2) goto LAB_8061e458;
        piVar7 = param_4 + 2;
        iVar4 = 8;
        uVar5 = param_3 - 1 & 3;
        if (uVar5 != 0) {
          if (1 < uVar5) {
            if (2 < uVar5) {
              if (*(int *)(local_68 + 0x44) < 1) {
                param_4[2] = -1;
                param_4[3] = -1;
              }
              else {
                iVar14 = *(int *)(local_60 + 0xc);
                param_4[2] = *(int *)(local_60 + 8);
                param_4[3] = iVar14;
              }
              piVar7 = param_4 + 4;
              iVar4 = 0x10;
              iVar14 = 2;
            }
            if (*(int *)(local_68 + 0x44) < iVar14) {
              *piVar7 = -1;
              piVar7[1] = -1;
            }
            else {
              iVar2 = ((int *)(iVar4 + local_60))[1];
              *piVar7 = *(int *)(iVar4 + local_60);
              piVar7[1] = iVar2;
            }
            piVar7 = piVar7 + 2;
            iVar4 = iVar4 + 8;
            iVar14 = iVar14 + 1;
          }
          if (*(int *)(local_68 + 0x44) < iVar14) {
            *piVar7 = -1;
            piVar7[1] = -1;
          }
          else {
            iVar2 = ((int *)(iVar4 + local_60))[1];
            *piVar7 = *(int *)(iVar4 + local_60);
            piVar7[1] = iVar2;
          }
          piVar7 = piVar7 + 2;
          iVar14 = iVar14 + 1;
          iVar4 = iVar4 + 8;
          if ((int)param_3 <= iVar14) goto LAB_8061e458;
        }
        piVar8 = piVar7;
        piVar9 = piVar7;
        do {
          if (*(int *)(local_68 + 0x44) < iVar14) {
            *piVar9 = -1;
            piVar7[1] = -1;
          }
          else {
            iVar2 = ((int *)(iVar4 + local_60))[1];
            *piVar8 = *(int *)(iVar4 + local_60);
            piVar8[1] = iVar2;
          }
          if (*(int *)(local_68 + 0x44) < iVar14 + 1) {
            piVar9[2] = -1;
            piVar7[3] = -1;
          }
          else {
            piVar3 = (int *)(iVar4 + 8 + local_60);
            iVar2 = piVar3[1];
            piVar8[2] = *piVar3;
            piVar8[3] = iVar2;
          }
          if (*(int *)(local_68 + 0x44) < iVar14 + 2) {
            piVar9[4] = -1;
            piVar7[5] = -1;
          }
          else {
            piVar3 = (int *)(iVar4 + 0x10 + local_60);
            iVar2 = piVar3[1];
            piVar8[4] = *piVar3;
            piVar8[5] = iVar2;
          }
          if (*(int *)(local_68 + 0x44) < iVar14 + 3) {
            piVar9[6] = -1;
            piVar7[7] = -1;
          }
          else {
            piVar3 = (int *)(iVar4 + 0x18 + local_60);
            iVar2 = piVar3[1];
            piVar8[6] = *piVar3;
            piVar8[7] = iVar2;
          }
          piVar9 = piVar9 + 8;
          piVar8 = piVar8 + 8;
          piVar7 = piVar7 + 8;
          iVar14 = iVar14 + 4;
          iVar4 = iVar4 + 0x20;
        } while (iVar14 < (int)param_3);
LAB_8061e458:
        if (local_60 != 0) {
          FUN_805f84f8();
        }
        if (local_4c != 0) {
          FUN_805f84f8();
        }
        FUN_805f84f8(local_44);
        return 0;
      }
      while (uVar5 = FUN_8061f4d0(&local_68,local_50,param_2,iVar14,uVar13), uVar5 == 0) {
        local_50 = local_50 + 1;
      }
      if ((param_3 == 1) && (*(int *)(param_1 + 0x48) == 0)) goto LAB_8061e210;
      if ((local_60 == 0) &&
         (local_60 = FUN_805f84d4((*(int *)(local_68 + 0x44) + 1) * 8), local_60 == 0)) {
LAB_8061df7c:
        FUN_805f84f8(local_44);
        return 0xc;
      }
      iVar4 = 1;
      if (0 < *(int *)(local_68 + 0x44)) {
        do {
          puVar1 = (undefined4 *)(iVar4 * 8 + local_60);
          puVar1[1] = 0xffffffff;
          *puVar1 = 0xffffffff;
          iVar4 = iVar4 + 1;
        } while (iVar4 <= *(int *)(local_68 + 0x44));
      }
      if ((*(int *)(param_1 + 0x48) == 0) && ((local_64 & 0x400) == 0)) {
        iVar4 = FUN_8061e4bc(&local_68,local_50,uVar5,iVar14,uVar13);
      }
      else {
        if (0 < *(int *)(param_1 + 0x4c)) {
          if (local_4c == 0) {
            local_4c = FUN_805f84d4((*(int *)(param_1 + 0x4c) + 1) * 4);
          }
          if ((0 < *(int *)(param_1 + 0x4c)) && (local_4c == 0)) {
            FUN_805f84f8(local_60);
            goto LAB_8061df7c;
          }
        }
        iVar4 = FUN_8061e920(&local_68,local_50,uVar5,iVar14,uVar13,0);
      }
      iVar2 = 0;
      if (iVar4 != 0) goto LAB_8061e210;
      while( true ) {
        if (iVar2 != 0) goto LAB_8061e210;
        if ((uVar5 <= local_50) ||
           (uVar5 = FUN_8061f4d0(&local_68,local_50,uVar5 - 1,iVar14,uVar13), uVar5 == 0)) break;
        iVar2 = FUN_8061e920(&local_68,local_50,uVar5,iVar14,uVar13,0);
      }
      pcVar12 = (char *)(local_50 + 1);
    }
    FUN_805f84f8(local_44);
    uVar13 = 1;
  }
  return uVar13;
}


/* 0x8061e4bc */

int FUN_8061e4bc(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

joined_r0x8061e4fc:
  do {
    iVar8 = param_4;
    iVar6 = param_2;
    if (param_5 <= iVar8) {
      return iVar6;
    }
    iVar4 = *(int *)(*param_1 + 4);
    uVar3 = *(uint *)(iVar8 * 4 + iVar4) & 0xf8000000;
    if (uVar3 == 0x58000000) {
LAB_8061e564:
      iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff);
    }
    else {
      iVar2 = iVar8;
      if (uVar3 < 0x58000001) {
        if (uVar3 == 0x48000000) goto LAB_8061e564;
      }
      else if (uVar3 == 0x78000000) {
        do {
          iVar2 = iVar2 + (*(uint *)(iVar2 * 4 + iVar4) & 0x7ffffff);
        } while ((*(uint *)(iVar2 * 4 + iVar4) & 0xf8000000) != 0x90000000);
      }
    }
    uVar5 = *(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4));
    uVar3 = uVar5 & 0xf8000000;
    param_4 = iVar2 + 1;
    param_2 = iVar6;
  } while (uVar3 == 0x50000000);
  if (uVar3 < 0x50000001) {
    if (uVar3 == 0x28000000) {
      param_2 = iVar6 + 1;
      goto joined_r0x8061e4fc;
    }
    if (uVar3 < 0x28000001) {
      if (uVar3 == 0x10000000) {
        param_2 = iVar6 + 1;
      }
      goto joined_r0x8061e4fc;
    }
    if (uVar3 == 0x38000000) goto joined_r0x8061e4fc;
    if (uVar3 < 0x38000001) {
      if (uVar3 == 0x30000000) {
        param_2 = iVar6 + 1;
      }
      goto joined_r0x8061e4fc;
    }
    if (uVar3 == 0x40000000) goto joined_r0x8061e4fc;
    iVar7 = param_3;
    if (uVar3 != 0x48000000) goto joined_r0x8061e4fc;
    do {
      iVar4 = FUN_8061f4d0(param_1,iVar6,iVar7,iVar8,param_4);
      iVar1 = FUN_8061f4d0(param_1,iVar4,param_3,param_4,param_5);
      iVar7 = iVar4 + -1;
    } while (iVar1 != param_3);
    iVar8 = iVar8 + 1;
    iVar7 = iVar6;
    while( true ) {
      iVar1 = iVar6;
      param_2 = FUN_8061f4d0(param_1,iVar1,iVar4,iVar8,iVar2);
      if (!(param_2 != 0 && param_2 != iVar1)) break;
      iVar6 = param_2;
      iVar7 = iVar1;
    }
    iVar6 = iVar1;
    if (param_2 == 0) {
      param_2 = iVar1;
      iVar6 = iVar7;
    }
  }
  else {
    if (uVar3 == 0x78000000) {
      iVar4 = param_3;
      do {
        param_2 = FUN_8061f4d0(param_1,iVar6,iVar4,iVar8,param_4);
        iVar2 = FUN_8061f4d0(param_1,param_2,param_3,param_4,param_5);
        iVar4 = param_2 + -1;
      } while (iVar2 != param_3);
      iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff) + -1;
      while( true ) {
        iVar8 = iVar8 + 1;
        iVar4 = FUN_8061f4d0(param_1,iVar6,param_2,iVar8,iVar2);
        if (iVar4 == param_2) break;
        iVar8 = iVar2 + 1;
        iVar2 = iVar8 + (*(uint *)(iVar8 * 4 + *(int *)(*param_1 + 4)) & 0x7ffffff);
        iVar2 = iVar2 - (uint)((*(uint *)(iVar2 * 4 + *(int *)(*param_1 + 4)) & 0xf8000000) ==
                              0x88000000);
      }
    }
    else {
      if (0x78000000 < uVar3) goto joined_r0x8061e4fc;
      if (uVar3 == 0x60000000) goto joined_r0x8061e4fc;
      if (0x60000000 < uVar3) {
        if (uVar3 == 0x68000000) {
          *(int *)((uVar5 & 0x7ffffff) * 8 + param_1[2]) = iVar6 - param_1[3];
        }
        else if (uVar3 == 0x70000000) {
          *(int *)((uVar5 & 0x7ffffff) * 8 + param_1[2] + 4) = iVar6 - param_1[3];
        }
        goto joined_r0x8061e4fc;
      }
      iVar4 = param_3;
      if (uVar3 != 0x58000000) goto joined_r0x8061e4fc;
      do {
        param_2 = FUN_8061f4d0(param_1,iVar6,iVar4,iVar8,param_4);
        iVar7 = FUN_8061f4d0(param_1,param_2,param_3,param_4,param_5);
        iVar4 = param_2 + -1;
      } while (iVar7 != param_3);
      iVar8 = iVar8 + 1;
      iVar4 = FUN_8061f4d0(param_1,iVar6,param_2,iVar8,iVar2);
      if (iVar4 == 0) goto joined_r0x8061e4fc;
    }
    iVar4 = param_2;
  }
  FUN_8061e4bc(param_1,iVar6,param_2,iVar8,iVar2);
  param_2 = iVar4;
  goto joined_r0x8061e4fc;
}


/* 0x8061e920 */

uint FUN_8061e920(int *param_1,byte *param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;

  do {
    bVar2 = false;
    if (param_4 < param_5) {
      iVar9 = *param_1;
      pbVar8 = param_2 + -1;
      do {
        uVar11 = *(uint *)(param_4 * 4 + *(int *)(iVar9 + 4));
        uVar3 = uVar11 & 0xf8000000;
        if (uVar3 == 0x30000000) {
          piVar4 = (int *)(*(int *)(iVar9 + 0x10) + (uVar11 & 0x7ffffff) * 0x10);
          if (param_2 == param_3) {
            return 0;
          }
          bVar1 = *param_2;
          pbVar8 = pbVar8 + 1;
          param_2 = param_2 + 1;
          if ((*(byte *)(piVar4 + 1) & *(byte *)(*piVar4 + (uint)bVar1)) == 0) {
            return 0;
          }
          goto LAB_8061ec98;
        }
        if (uVar3 < 0x30000001) {
          if (uVar3 == 0x18000000) {
            if ((param_2 == (byte *)param_1[4]) && ((param_1[1] & 1U) == 0)) {
              param_4 = param_4 + 1;
            }
            else {
              if ((byte *)param_1[5] <= param_2) {
                return 0;
              }
              bVar1 = *pbVar8;
LAB_8061eb14:
              if (bVar1 != 10) {
                return 0;
              }
              param_4 = param_4 + 1;
              if ((*(uint *)(iVar9 + 0x18) & 8) == 0) {
                return 0;
              }
            }
          }
          else {
            if (uVar3 < 0x18000001) {
              if (uVar3 == 0x10000000) {
                pbVar8 = pbVar8 + 1;
                if (param_2 == param_3) {
                  return 0;
                }
                bVar1 = *param_2;
                param_2 = param_2 + 1;
                if ((uint)bVar1 != (uVar11 & 0xff)) {
                  return 0;
                }
              }
              else {
                bVar2 = true;
              }
            }
            else {
              if (uVar3 == 0x20000000) {
                if ((param_2 != (byte *)param_1[5]) || ((param_1[1] & 2U) != 0)) {
                  if ((byte *)param_1[5] <= param_2) {
                    return 0;
                  }
                  bVar1 = *param_2;
                  goto LAB_8061eb14;
                }
                param_4 = param_4 + 1;
                goto LAB_8061ec9c;
              }
              if (uVar3 == 0x28000000) {
                pbVar8 = pbVar8 + 1;
                if (param_2 == param_3) {
                  return 0;
                }
                param_2 = param_2 + 1;
              }
              else {
                bVar2 = true;
              }
            }
LAB_8061ec98:
            param_4 = param_4 + 1;
          }
        }
        else if (uVar3 == 0x80000000) {
          param_4 = param_4 + 1;
          uVar3 = *(uint *)(param_4 * 4 + *(int *)(iVar9 + 4));
          do {
            param_4 = param_4 + (uVar3 & 0x7ffffff);
            uVar3 = *(uint *)(param_4 * 4 + *(int *)(*param_1 + 4));
          } while ((uVar3 & 0xf8000000) != 0x90000000);
          param_4 = param_4 + 1;
        }
        else if (uVar3 < 0x80000001) {
          if (uVar3 != 0x60000000) {
            bVar2 = true;
            goto LAB_8061ec98;
          }
          param_4 = param_4 + 1;
        }
        else {
          if (uVar3 == 0x98000000) {
            if (((param_2 != (byte *)param_1[4]) || ((param_1[1] & 1U) != 0)) &&
               (((byte *)param_1[5] <= param_2 ||
                ((*pbVar8 != 10 || ((*(uint *)(iVar9 + 0x18) & 8) == 0)))))) {
              if (param_2 <= (byte *)param_1[4]) {
                return 0;
              }
              if ((PTR_PTR_80916aa0[*pbVar8] & 7) != 0) {
                return 0;
              }
              if (*pbVar8 == 0x5f) {
                return 0;
              }
            }
            if ((byte *)param_1[5] <= param_2) {
              return 0;
            }
            bVar1 = *param_2;
          }
          else {
            if (uVar3 != 0xa0000000) {
              bVar2 = true;
              goto LAB_8061ec98;
            }
            if ((param_2 != (byte *)param_1[5]) || ((param_1[1] & 2U) != 0)) {
              if ((byte *)param_1[5] <= param_2) {
                return 0;
              }
              uVar3 = (uint)*param_2;
              if ((uVar3 != 10) || ((*(uint *)(iVar9 + 0x18) & 8) == 0)) {
                if ((PTR_PTR_80916aa0[uVar3] & 7) != 0) {
                  return 0;
                }
                if (uVar3 == 0x5f) {
                  return 0;
                }
              }
            }
            if (param_2 <= (byte *)param_1[4]) {
              return 0;
            }
            bVar1 = *pbVar8;
          }
          param_4 = param_4 + 1;
          if (((PTR_PTR_80916aa0[bVar1] & 7) == 0) && (bVar1 != 0x5f)) {
            return 0;
          }
        }
LAB_8061ec9c:
      } while (!bVar2 && param_4 < param_5);
    }
    iVar9 = param_4 + -1;
    if (!bVar2) {
      return (uint)param_2 & -(uint)(param_2 == param_3);
    }
    uVar11 = *(uint *)(iVar9 * 4 + *(int *)(*param_1 + 4));
    uVar3 = uVar11 & 0xf8000000;
    if (uVar3 == 0x58000000) {
      uVar3 = FUN_8061e920(param_1,param_2,param_3,param_4,param_5,param_6);
      if (uVar3 != 0) {
        return uVar3;
      }
      param_4 = iVar9 + (uVar11 & 0x7ffffff) + 1;
    }
    else {
      if (0x58000000 < uVar3) {
        if (uVar3 == 0x70000000) {
          iVar10 = (uVar11 & 0x7ffffff) * 8;
          iVar9 = iVar10 + param_1[2];
          uVar12 = *(undefined4 *)(iVar9 + 4);
          *(int *)(iVar9 + 4) = (int)param_2 - param_1[3];
          uVar3 = FUN_8061e920(param_1,param_2,param_3,param_4,param_5,param_6);
          if (uVar3 == 0) {
            *(undefined4 *)(iVar10 + param_1[2] + 4) = uVar12;
            return 0;
          }
          return uVar3;
        }
        if (0x70000000 < uVar3) {
          if (uVar3 != 0x78000000) {
            return 0;
          }
          iVar9 = iVar9 + (uVar11 & 0x7ffffff) + -1;
          while( true ) {
            uVar3 = FUN_8061e920(param_1,param_2,param_3,param_4,iVar9,param_6);
            if (uVar3 != 0) {
              return uVar3;
            }
            iVar10 = *(int *)(*param_1 + 4);
            if ((*(uint *)(iVar9 * 4 + iVar10) & 0xf8000000) == 0x90000000) break;
            param_4 = iVar9 + 2;
            iVar9 = iVar9 + 1 + (*(uint *)((iVar9 + 1) * 4 + iVar10) & 0x7ffffff);
            iVar9 = iVar9 - (uint)((*(uint *)(iVar9 * 4 + iVar10) & 0xf8000000) == 0x88000000);
          }
          return 0;
        }
        if (uVar3 != 0x68000000) {
          return 0;
        }
        iVar10 = (uVar11 & 0x7ffffff) * 8;
        piVar4 = (int *)(iVar10 + param_1[2]);
        iVar9 = *piVar4;
        *piVar4 = (int)param_2 - param_1[3];
        uVar3 = FUN_8061e920(param_1,param_2,param_3,param_4,param_5,param_6);
        if (uVar3 == 0) {
          *(int *)(iVar10 + param_1[2]) = iVar9;
          return 0;
        }
        return uVar3;
      }
      if (uVar3 == 0x48000000) {
        iVar9 = param_6 * 4;
        param_6 = param_6 + 1;
        *(byte **)(iVar9 + param_1[7] + 4) = param_2;
      }
      else if (uVar3 < 0x48000001) {
        if (uVar3 != 0x38000000) {
          return 0;
        }
        piVar4 = (int *)((uVar11 & 0x7ffffff) * 8 + param_1[2]);
        iVar10 = piVar4[1];
        if (iVar10 == -1) {
          return 0;
        }
        iVar5 = *piVar4;
        iVar10 = iVar10 - iVar5;
        if (param_3 + -iVar10 < param_2) {
          return 0;
        }
        iVar5 = FUN_805e4e60(param_2,param_1[3] + iVar5,iVar10);
        if (iVar5 != 0) {
          return 0;
        }
        puVar7 = (uint *)(iVar9 * 4 + *(int *)(*param_1 + 4));
        uVar3 = uVar11 & 0x7ffffff | 0x40000000;
        if (*puVar7 != uVar3) {
          do {
            puVar7 = puVar7 + 1;
            iVar9 = iVar9 + 1;
          } while (*puVar7 != uVar3);
        }
        param_2 = param_2 + iVar10;
        param_4 = iVar9 + 1;
      }
      else {
        if (uVar3 != 0x50000000) {
          return 0;
        }
        puVar6 = (undefined4 *)(param_6 * 4 + param_1[7]);
        if (param_2 != (byte *)*puVar6) {
          *puVar6 = param_2;
          uVar3 = FUN_8061e920(param_1,param_2,param_3,(iVar9 - (uVar11 & 0x7ffffff)) + 1,param_5,
                               param_6);
          if (uVar3 != 0) {
            return uVar3;
          }
        }
        param_6 = param_6 + -1;
      }
    }
  } while( true );
}


/* 0x8061f050 */

byte * FUN_8061f050(int *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *local_2c;

  iVar7 = param_1[10];
  iVar5 = param_1[0xb];
  iVar6 = param_1[0xc];
  uVar9 = 0x80;
  if (param_2 != (byte *)param_1[4]) {
    uVar9 = (uint)param_2[-1];
  }
  local_2c = (byte *)0x0;
  FUN_805e5050(iVar7,0,*(undefined4 *)(*param_1 + 0x1c));
  *(undefined1 *)(iVar7 + param_4) = 1;
  iVar7 = FUN_8061f918(*param_1,param_4,param_5,iVar7,0x84,iVar7);
  FUN_805e4eb0(iVar5,iVar7,*(undefined4 *)(*param_1 + 0x1c));
  do {
    uVar10 = 0x80;
    if (param_2 != (byte *)param_1[5]) {
      uVar10 = (uint)*param_2;
    }
    iVar1 = FUN_805e4e60(iVar7,iVar5,*(undefined4 *)(*param_1 + 0x1c));
    if (iVar1 == 0) {
      local_2c = param_2;
    }
    uVar8 = 0;
    iVar1 = 0;
    if (((uVar9 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar9 == 0x80 && ((param_1[1] & 1U) == 0)))) {
      uVar8 = 0x81;
      iVar1 = *(int *)(*param_1 + 0x2c);
    }
    if (((uVar10 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar10 == 0x80 && ((param_1[1] & 2U) == 0)))) {
      uVar8 = -(uint)(uVar8 == 0x81) & 0x83 | 0x82;
      iVar1 = iVar1 + *(int *)(*param_1 + 0x30);
    }
    if ((iVar1 != 0) && (0 < iVar1)) {
      uVar3 = -iVar1 & 3;
      if (uVar3 != 0) {
        if (uVar3 < 3) {
          if (uVar3 < 2) {
            iVar1 = iVar1 + -1;
            iVar7 = FUN_8061f918(*param_1,param_4,param_5,iVar7,uVar8,iVar7);
          }
          iVar1 = iVar1 + -1;
          iVar7 = FUN_8061f918(*param_1,param_4,param_5,iVar7,uVar8,iVar7);
        }
        iVar4 = *param_1;
        iVar1 = iVar1 + -1;
        goto LAB_8061f2f4;
      }
      do {
        iVar1 = iVar1 + -4;
        uVar2 = FUN_8061f918(*param_1,param_4,param_5,iVar7,uVar8,iVar7);
        uVar2 = FUN_8061f918(*param_1,param_4,param_5,uVar2,uVar8,uVar2);
        iVar7 = FUN_8061f918(*param_1,param_4,param_5,uVar2,uVar8,uVar2);
        iVar4 = *param_1;
LAB_8061f2f4:
        iVar7 = FUN_8061f918(iVar4,param_4,param_5,iVar7,uVar8,iVar7);
      } while (0 < iVar1);
    }
    if (uVar8 == 0x81) {
LAB_8061f344:
      if ((uVar10 != 0x80) && ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f)) {
        uVar8 = 0x85;
      }
LAB_8061f380:
      uVar3 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) != 0 || uVar9 == 0x5f) {
          if (uVar8 == 0x82) {
            uVar8 = 0x86;
          }
          else if (uVar10 != 0x80) {
            uVar3 = uVar8 - 0x85;
            if ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f) goto LAB_8061f3ec;
            uVar8 = 0x86;
          }
        }
        uVar3 = uVar8 - 0x85;
      }
    }
    else {
      uVar3 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) == 0 && uVar9 != 0x5f) goto LAB_8061f344;
        goto LAB_8061f380;
      }
    }
LAB_8061f3ec:
    if (uVar3 < 2) {
      iVar7 = FUN_8061f918(*param_1,param_4,param_5,iVar7,uVar8,iVar7);
    }
    if (*(char *)(iVar7 + param_5) != '\0' || param_2 == param_3) {
      param_1[6] = (int)local_2c;
      param_2 = param_2 + 1;
      if (*(char *)(iVar7 + param_5) == '\0') {
        param_2 = (byte *)0x0;
      }
      return param_2;
    }
    FUN_805e4eb0(iVar6,iVar7,*(undefined4 *)(*param_1 + 0x1c));
    param_2 = param_2 + 1;
    FUN_805e4eb0(iVar7,iVar5,*(undefined4 *)(*param_1 + 0x1c));
    iVar7 = FUN_8061f918(*param_1,param_4,param_5,iVar6,uVar10,iVar7);
    uVar9 = uVar10;
  } while( true );
}


/* 0x8061f4d0 */

byte * FUN_8061f4d0(int *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *local_2c;

  iVar6 = param_1[10];
  iVar4 = param_1[0xd];
  iVar5 = param_1[0xc];
  uVar9 = 0x80;
  if (param_2 != (byte *)param_1[4]) {
    uVar9 = (uint)param_2[-1];
  }
  local_2c = (byte *)0x0;
  FUN_805e5050(iVar6,0,*(undefined4 *)(*param_1 + 0x1c));
  *(undefined1 *)(iVar6 + param_4) = 1;
  uVar10 = 0x84;
  iVar3 = *param_1;
  iVar7 = iVar6;
  do {
    iVar6 = FUN_8061f918(iVar3,param_4,param_5,iVar7,uVar10,iVar6);
    uVar10 = 0x80;
    if (param_2 != (byte *)param_1[5]) {
      uVar10 = (uint)*param_2;
    }
    uVar8 = 0;
    iVar7 = 0;
    if (((uVar9 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar9 == 0x80 && ((param_1[1] & 1U) == 0)))) {
      uVar8 = 0x81;
      iVar7 = *(int *)(*param_1 + 0x2c);
    }
    if (((uVar10 == 10) && ((*(uint *)(*param_1 + 0x18) & 8) != 0)) ||
       ((uVar10 == 0x80 && ((param_1[1] & 2U) == 0)))) {
      uVar8 = -(uint)(uVar8 == 0x81) & 0x83 | 0x82;
      iVar7 = iVar7 + *(int *)(*param_1 + 0x30);
    }
    if ((iVar7 != 0) && (0 < iVar7)) {
      uVar2 = -iVar7 & 3;
      if (uVar2 != 0) {
        if (uVar2 < 3) {
          if (uVar2 < 2) {
            iVar7 = iVar7 + -1;
            iVar6 = FUN_8061f918(*param_1,param_4,param_5,iVar6,uVar8,iVar6);
          }
          iVar7 = iVar7 + -1;
          iVar6 = FUN_8061f918(*param_1,param_4,param_5,iVar6,uVar8,iVar6);
        }
        iVar3 = *param_1;
        iVar7 = iVar7 + -1;
        goto LAB_8061f744;
      }
      do {
        iVar7 = iVar7 + -4;
        uVar1 = FUN_8061f918(*param_1,param_4,param_5,iVar6,uVar8,iVar6);
        uVar1 = FUN_8061f918(*param_1,param_4,param_5,uVar1,uVar8,uVar1);
        iVar6 = FUN_8061f918(*param_1,param_4,param_5,uVar1,uVar8,uVar1);
        iVar3 = *param_1;
LAB_8061f744:
        iVar6 = FUN_8061f918(iVar3,param_4,param_5,iVar6,uVar8,iVar6);
      } while (0 < iVar7);
    }
    if (uVar8 == 0x81) {
LAB_8061f794:
      if ((uVar10 != 0x80) && ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f)) {
        uVar8 = 0x85;
      }
LAB_8061f7d0:
      uVar2 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) != 0 || uVar9 == 0x5f) {
          if (uVar8 == 0x82) {
            uVar8 = 0x86;
          }
          else if (uVar10 != 0x80) {
            uVar2 = uVar8 - 0x85;
            if ((PTR_PTR_80916aa0[uVar10] & 7) != 0 || uVar10 == 0x5f) goto LAB_8061f83c;
            uVar8 = 0x86;
          }
        }
        uVar2 = uVar8 - 0x85;
      }
    }
    else {
      uVar2 = uVar8 - 0x85;
      if (uVar9 != 0x80) {
        if ((PTR_PTR_80916aa0[uVar9] & 7) == 0 && uVar9 != 0x5f) goto LAB_8061f794;
        goto LAB_8061f7d0;
      }
    }
LAB_8061f83c:
    if (uVar2 < 2) {
      iVar6 = FUN_8061f918(*param_1,param_4,param_5,iVar6,uVar8,iVar6);
    }
    if (*(char *)(iVar6 + param_5) != '\0') {
      local_2c = param_2;
    }
    iVar7 = FUN_805e4e60(iVar6,iVar4,*(undefined4 *)(*param_1 + 0x1c));
    if ((iVar7 == 0) || (param_2 == param_3)) {
      return local_2c;
    }
    FUN_805e4eb0(iVar5,iVar6,*(undefined4 *)(*param_1 + 0x1c));
    param_2 = param_2 + 1;
    FUN_805e4eb0(iVar6,iVar4,*(undefined4 *)(*param_1 + 0x1c));
    iVar3 = *param_1;
    iVar7 = iVar5;
    uVar9 = uVar10;
  } while( true );
}


/* 0x8061f918 */

int FUN_8061f918(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;

  if (param_2 != param_3) {
    iVar10 = param_2;
    do {
      iVar5 = *(int *)(param_1 + 4);
      uVar9 = *(uint *)(iVar10 * 4 + iVar5);
      uVar3 = uVar9 & 0xf8000000;
      if (uVar3 == 0x50000000) {
        pbVar8 = (byte *)(param_2 + param_6);
        pbVar7 = (byte *)(param_6 + (param_2 - (uVar9 & 0x7ffffff)));
        pbVar8[1] = pbVar8[1] | *pbVar8;
        bVar2 = *pbVar7;
        bVar1 = bVar2 | *pbVar8;
        *pbVar7 = bVar1;
        if (bVar2 == 0) {
          if (bVar1 == 0) {
            iVar10 = iVar10 + 1;
            goto LAB_8061fcbc;
          }
          param_2 = (iVar10 + -1) - (uVar9 & 0x7ffffff);
          iVar10 = param_2;
        }
LAB_8061fcb8:
        iVar10 = iVar10 + 1;
      }
      else {
        if (uVar3 < 0x50000001) {
          if (uVar3 == 0x28000000) {
            bVar2 = (int)param_5 < 0x80;
            goto LAB_8061fb10;
          }
          if (uVar3 < 0x28000001) {
            if (uVar3 == 0x10000000) {
              if (param_5 == (uVar9 & 0xff)) goto LAB_8061fb1c;
              iVar10 = iVar10 + 1;
            }
            else if (uVar3 < 0x10000001) {
              iVar10 = iVar10 + 1;
            }
            else {
              if (uVar3 == 0x18000000) {
                bVar2 = param_5 == 0x81 || param_5 == 0x83;
              }
              else {
                if (uVar3 != 0x20000000) {
                  iVar10 = iVar10 + 1;
                  goto LAB_8061fcbc;
                }
                bVar2 = param_5 - 0x82 < 2;
              }
LAB_8061fb10:
              if (bVar2 != 0) {
LAB_8061fb1c:
                *(byte *)(param_2 + param_6 + 1) =
                     *(byte *)(param_2 + param_6 + 1) | *(byte *)(param_4 + param_2);
                goto LAB_8061fcb8;
              }
              iVar10 = iVar10 + 1;
            }
          }
          else {
            if (uVar3 == 0x38000000) goto LAB_8061fca8;
            if (uVar3 < 0x38000001) {
              if (uVar3 == 0x30000000) {
                piVar6 = (int *)(*(int *)(param_1 + 0x10) + (uVar9 & 0x7ffffff) * 0x10);
                if ((int)param_5 < 0x80) {
                  bVar2 = *(byte *)(piVar6 + 1) & *(byte *)(*piVar6 + (param_5 & 0xff));
                  goto LAB_8061fb10;
                }
                iVar10 = iVar10 + 1;
              }
              else {
                iVar10 = iVar10 + 1;
              }
            }
            else {
              if ((uVar3 == 0x40000000) || (uVar3 == 0x48000000)) goto LAB_8061fca8;
              iVar10 = iVar10 + 1;
            }
          }
          goto LAB_8061fcbc;
        }
        if (uVar3 == 0x78000000) {
          pbVar8 = (byte *)(param_2 + param_6);
          pbVar7 = (byte *)(param_6 + param_2 + (uVar9 & 0x7ffffff));
          pbVar8[1] = pbVar8[1] | *pbVar8;
          bVar2 = *pbVar7 | *pbVar8;
LAB_8061fc4c:
          *pbVar7 = bVar2;
          goto LAB_8061fcb8;
        }
        if (0x78000000 < uVar3) {
          if (uVar3 != 0x90000000) {
            if (uVar3 < 0x90000001) {
              if (uVar3 == 0x80000000) {
                if (*(char *)(param_6 + param_2) != '\0') {
                  iVar4 = 1;
                  uVar3 = *(uint *)((iVar10 + 1) * 4 + iVar5);
                  while ((uVar3 & 0xf8000000) != 0x90000000) {
                    iVar4 = iVar4 + (uVar3 & 0x7ffffff);
                    uVar3 = *(uint *)((iVar10 + iVar4) * 4 + iVar5);
                  }
                  pbVar7 = (byte *)(param_6 + param_2 + iVar4);
                  bVar2 = *pbVar7 | *(byte *)(param_6 + param_2);
                  goto LAB_8061fc4c;
                }
                iVar10 = iVar10 + 1;
              }
              else {
                pbVar7 = (byte *)(param_2 + param_6);
                if (uVar3 == 0x88000000) {
                  pbVar7[1] = pbVar7[1] | *pbVar7;
                  if ((*(uint *)((iVar10 + (uVar9 & 0x7ffffff)) * 4 + *(int *)(param_1 + 4)) &
                      0xf8000000) != 0x90000000) {
                    pbVar8 = (byte *)(param_6 + param_2 + (uVar9 & 0x7ffffff));
                    *pbVar8 = *pbVar8 | *pbVar7;
                    goto LAB_8061fcb8;
                  }
                  iVar10 = iVar10 + 1;
                }
                else {
                  iVar10 = iVar10 + 1;
                }
              }
            }
            else if (uVar3 == 0x98000000) {
              if (param_5 == 0x85) goto LAB_8061fb1c;
              iVar10 = iVar10 + 1;
            }
            else if (uVar3 == 0xa0000000) {
              if (param_5 == 0x86) goto LAB_8061fb1c;
              iVar10 = iVar10 + 1;
            }
            else {
              iVar10 = iVar10 + 1;
            }
            goto LAB_8061fcbc;
          }
LAB_8061fca8:
          pbVar7 = (byte *)(param_2 + param_6);
          pbVar7[1] = pbVar7[1] | *pbVar7;
          goto LAB_8061fcb8;
        }
        if (uVar3 == 0x60000000) goto LAB_8061fca8;
        if (uVar3 < 0x60000001) {
          pbVar8 = (byte *)(param_2 + param_6);
          if (uVar3 == 0x58000000) {
            pbVar7 = (byte *)(param_6 + param_2 + (uVar9 & 0x7ffffff));
            pbVar8[1] = pbVar8[1] | *pbVar8;
            bVar2 = *pbVar7 | *pbVar8;
            goto LAB_8061fc4c;
          }
          iVar10 = iVar10 + 1;
        }
        else {
          if ((uVar3 == 0x68000000) || (uVar3 == 0x70000000)) goto LAB_8061fca8;
          iVar10 = iVar10 + 1;
        }
      }
LAB_8061fcbc:
      param_2 = param_2 + 1;
    } while (iVar10 != param_3);
  }
  return param_6;
}


/* 0x8061fcd4 */

undefined4 FUN_8061fcd4(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)param_1[3];
  DAT_80918a60 = 0;
  uVar1 = 2;
  if (((*param_1 == 0xf265) && (uVar1 = 2, *piVar2 == 0xd245)) &&
     (uVar1 = 2, (piVar2[10] & 4U) == 0)) {
    if (piVar2[7] < 0x21) {
      uVar1 = FUN_8061bef0();
    }
    else {
      uVar1 = FUN_8061dcc4();
    }
  }
  return uVar1;
}


/* 0x8061fd60 */

void FUN_8061fd60(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;

  if ((0 < (int)param_2 - (int)param_1) && ((int)param_2 - (int)param_1 < (int)param_3)) {
    puVar4 = (undefined4 *)((int)param_2 + param_3);
    param_1 = (undefined4 *)((int)param_1 + param_3);
    puVar5 = (undefined4 *)((int)puVar4 + -1);
    puVar2 = (undefined4 *)((int)param_1 + -1);
    if (((int)param_3 < 10) || ((((uint)puVar5 ^ (uint)puVar2) & 3) != 0)) {
      if (param_2 <= puVar5) {
        uVar7 = param_3 >> 2;
        if (3 < param_3) {
          do {
            param_1 = param_1 + -1;
            puVar4 = puVar4 + -1;
            uVar7 = uVar7 - 1;
            *puVar4 = *param_1;
          } while (uVar7 != 0);
          puVar2 = param_1;
          puVar5 = puVar4;
          if (puVar4 < param_2) {
            return;
          }
        }
        do {
          puVar4 = (undefined4 *)((int)puVar5 + -1);
          uVar1 = *(undefined1 *)puVar2;
          puVar2 = (undefined4 *)((int)puVar2 + -1);
          *(undefined1 *)puVar5 = uVar1;
          puVar5 = puVar4;
        } while (param_2 <= puVar4);
      }
    }
    else {
      puVar4 = puVar5;
      if (((uint)puVar5 & 3) != 0) {
        do {
          uVar1 = *(undefined1 *)puVar2;
          puVar5 = (undefined4 *)((int)puVar4 + -1);
          puVar2 = (undefined4 *)((int)puVar2 + -1);
          *(undefined1 *)puVar4 = uVar1;
          puVar4 = puVar5;
        } while (((uint)puVar5 & 3) != 0);
      }
      do {
        puVar4 = puVar5;
        puVar3 = puVar2;
        *puVar4 = *puVar3;
        puVar2 = puVar3 + -1;
        puVar5 = puVar4 + -1;
      } while (param_2 <= puVar4 + -1);
      if (param_2 <= puVar4) {
        do {
          puVar2 = (undefined4 *)((int)puVar4 + -1);
          uVar1 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          *(undefined1 *)puVar4 = uVar1;
          puVar4 = puVar2;
        } while (param_2 <= puVar2);
        return;
      }
    }
    return;
  }
  puVar2 = (undefined4 *)((int)param_2 + param_3);
  if (((int)param_3 < 10) || ((((uint)param_2 ^ (uint)param_1) & 3) != 0)) {
    if (puVar2 <= param_2) {
      return;
    }
    uVar7 = param_3 >> 2;
    if (3 < param_3) {
      do {
        uVar6 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = uVar6;
        uVar7 = uVar7 - 1;
        param_2 = param_2 + 1;
      } while (uVar7 != 0);
      if (puVar2 <= param_2) {
        return;
      }
    }
    do {
      puVar5 = (undefined4 *)((int)param_2 + 1);
      uVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      *(undefined1 *)param_2 = uVar1;
      param_2 = puVar5;
    } while (puVar5 < puVar2);
    return;
  }
  puVar5 = param_2;
  if (((uint)param_2 & 3) != 0) {
    do {
      uVar1 = *(undefined1 *)param_1;
      param_2 = (undefined4 *)((int)puVar5 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
      *(undefined1 *)puVar5 = uVar1;
      puVar5 = param_2;
    } while (((uint)param_2 & 3) != 0);
  }
  do {
    uVar6 = *param_1;
    puVar5 = param_2 + 1;
    param_1 = param_1 + 1;
    *param_2 = uVar6;
    param_2 = puVar5;
  } while (puVar5 <= puVar2 + -1);
  if (puVar2 <= puVar5) {
    return;
  }
  do {
    puVar4 = (undefined4 *)((int)puVar5 + 1);
    uVar1 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    *(undefined1 *)puVar5 = uVar1;
    puVar5 = puVar4;
  } while (puVar4 < puVar2);
  return;
}


/* 0x8061ff7c */

void FUN_8061ff7c(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;

  if (0 < (int)param_3) {
    if (((int)param_2 - (int)param_1 < 1) || (param_3 <= (uint)((int)param_2 - (int)param_1))) {
      puVar1 = param_2 + param_3;
      do {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      } while (param_2 < puVar1);
      return;
    }
    param_1 = param_1 + param_3;
    puVar1 = param_2 + (param_3 - 1);
    do {
      param_1 = param_1 + -1;
      *puVar1 = *param_1;
      puVar1 = puVar1 + -1;
    } while (-1 < (int)puVar1 - (int)param_2);
  }
  return;
}


/* 0x8061fffc */

void FUN_8061fffc(undefined2 *param_1,undefined2 *param_2,int param_3)

{
  if (0 < param_3) {
    if (((int)param_2 - (int)param_1 < 1) ||
       ((uint)(param_3 << 1) <= (uint)((int)param_2 - (int)param_1))) {
      do {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
    param_1 = param_1 + param_3;
    param_2 = param_2 + param_3;
    do {
      param_2 = param_2 + -1;
      param_1 = param_1 + -1;
      *param_2 = *param_1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

