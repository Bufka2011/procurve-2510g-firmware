/* Ghidra pseudocode, grouped by entry address. */

/* 0x8002046c */

undefined4
FUN_8002046c(undefined4 *param_1,int *param_2,undefined4 param_3,uint *param_4,undefined1 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_30;
  char local_2c;
  char local_2b [3];
  int local_28 [2];

  if (param_1 != (undefined4 *)0x0) {
    local_28[0] = *param_2;
    if ((*param_4 & 0x10) == 0) {
      uVar3 = FUN_800205ec(param_1,param_2,param_3,param_4,param_5,param_6);
      return uVar3;
    }
    iVar1 = FUN_800210a4(&local_30,0,0,&local_2c,local_2b,local_28,param_3,param_4[1],
                         *param_4 & 0xc0,param_5,param_6);
    iVar2 = local_28[0];
    if (iVar1 != 0) {
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      if (local_2b[0] != '\0') {
        iVar1 = FUN_800205ec(param_1,local_28,local_30,param_4,0,param_6);
        if (iVar1 == 0) {
          return 0;
        }
        local_30 = local_30 - (local_28[0] - iVar2);
        if (local_2c == '\0') {
          if (local_30 == 0) goto LAB_800205a0;
        }
        else {
          iVar2 = FUN_80021064(local_28);
          if (iVar2 != 0) {
LAB_800205a0:
            *param_2 = local_28[0];
            return 1;
          }
        }
        FUN_800222a4(param_1,param_4);
        *param_1 = 0;
      }
    }
  }
  return 0;
}


/* 0x800205ec */

undefined4
FUN_800205ec(int *param_1,int *param_2,int param_3,uint *param_4,undefined1 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_res8 [2];
  char local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (param_1 != (int *)0x0) {
    uVar3 = *param_4;
    local_2c = *param_2;
    local_res8[0] = param_3;
    if ((uVar3 & 6) == 0) {
      if ((uVar3 & 8) == 0) {
        iVar1 = FUN_8001fc5c(param_1,&local_2c,param_3,param_4[4],0xffffffff,0,param_5,param_6);
      }
      else {
        iVar1 = FUN_8001fc5c(param_1,&local_2c,param_3,param_4[4],param_4[1],uVar3 & 0xc0,param_5,
                             param_6);
      }
      if (iVar1 != 0) {
        if (iVar1 == -1) {
          return 0xffffffff;
        }
LAB_80020860:
        *param_2 = local_2c;
        return 1;
      }
    }
    else {
      uVar5 = 0;
      if ((uVar3 & 8) == 0) {
        uVar4 = -(uint)((uVar3 & 2) != 0) & 0x11 | 0x10;
      }
      else {
        uVar4 = param_4[1];
        uVar5 = uVar3 & 0xc0;
      }
      iVar1 = FUN_800210a4(local_res8,0,0,local_30,0,&local_2c,param_3,uVar4,uVar5,param_5,param_6);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      if (*param_1 == 0) {
        iVar1 = FUN_80069dcc();
        *param_1 = iVar1;
      }
      else {
        iVar1 = *param_1;
        while (iVar2 = FUN_8006a3c4(iVar1), 0 < iVar2) {
          local_28 = FUN_8006a268(iVar1);
          FUN_80021fc8(&local_28,param_4[4]);
        }
      }
      if (*param_1 != 0) {
        if (0 < local_res8[0]) {
          do {
            iVar1 = local_2c;
            iVar2 = FUN_80021064(&local_2c);
            if (iVar2 != 0) {
              if (local_30[0] == '\0') goto LAB_80020878;
              local_res8[0] = local_res8[0] - (local_2c - iVar1);
              local_30[0] = '\0';
              break;
            }
            local_24 = 0;
            iVar2 = FUN_8001fc5c(&local_24,&local_2c,local_res8[0],param_4[4],0xffffffff,0,0,param_6
                                );
            if (iVar2 == 0) goto LAB_80020878;
            local_res8[0] = local_res8[0] - (local_2c - iVar1);
            iVar1 = FUN_8006a1e8(*param_1,local_24);
            if (iVar1 == 0) goto LAB_80020878;
          } while (0 < local_res8[0]);
        }
        if (local_30[0] == '\0') goto LAB_80020860;
      }
    }
LAB_80020878:
    FUN_800222a4(param_1,param_4);
    *param_1 = 0;
  }
  return 0;
}


/* 0x800208b0 */

int FUN_800208b0(int param_1,int *param_2,undefined4 param_3,char *param_4,int param_5,
                undefined4 param_6,char param_7,undefined1 *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_48;
  char local_44 [4];
  int local_40;
  int local_3c;
  char local_38;
  char local_37;
  char local_36 [10];
  int local_2c;

  local_36[0] = '\0';
  if (param_1 == 0) {
    return 0;
  }
  if (*param_4 == '\x05') {
    local_48 = param_5;
    param_5 = -1;
  }
  else {
    local_48 = *(int *)(param_4 + 4);
  }
  local_2c = param_1;
  if (local_48 == -4) {
    if (-1 < param_5) {
      return 0;
    }
    if (param_7 != '\0') {
      return 0;
    }
    local_40 = *param_2;
    iVar1 = FUN_800210a4(0,&local_48,local_44,0,0,&local_40,param_3,0xffffffff,0,0,param_8);
    if (iVar1 == 0) {
      return 0;
    }
    if (local_44[0] != '\0') {
      local_48 = -3;
    }
  }
  if (param_5 == -1) {
    param_6 = 0;
    param_5 = local_48;
  }
  local_40 = *param_2;
  iVar1 = FUN_800210a4(&local_3c,0,0,&local_38,&local_37,&local_40,param_3,param_5,param_6,param_7,
                       param_8);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == -1) {
    return -1;
  }
  if ((local_48 - 0x10U < 2) || (local_48 == -3)) {
    if (local_48 == -3) {
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = 0;
      }
    }
    else if (local_37 == '\0') {
      return 0;
    }
    iVar3 = *param_2;
    if (local_38 == '\0') {
      local_54 = 0;
      iVar2 = (local_40 - iVar3) + local_3c;
      goto LAB_80020b10;
    }
    iVar2 = FUN_80020e50(0,&local_40,local_3c,local_38,0xffffffff,0xffffffff);
    if (iVar2 == 0) goto LAB_80020b48;
    iVar2 = local_40 - iVar3;
  }
  else if (local_37 == '\0') {
    iVar2 = local_3c;
    iVar3 = local_40;
LAB_80020b10:
    local_40 = local_40 + local_3c;
  }
  else {
    local_58 = 0;
    local_50 = 0;
    local_54 = 0;
    iVar3 = FUN_80020e50(&local_58,&local_40,local_3c,local_38,0xffffffff,0);
    iVar2 = local_58;
    if (iVar3 == 0) goto LAB_80020b48;
    iVar3 = FUN_8003d218(&local_58,local_58 + 1);
    if (iVar3 == 0) {
      return 0;
    }
    *(undefined1 *)(local_54 + iVar2) = 0;
    local_36[0] = '\x01';
    iVar3 = local_54;
  }
  iVar3 = FUN_80020ba0(local_2c,iVar3,iVar2,local_48,local_36,param_4);
  if (iVar3 != 0) {
    iVar1 = 1;
    *param_2 = local_40;
  }
LAB_80020b48:
  if ((local_36[0] != '\0') && (local_54 != 0)) {
    FUN_800150b8();
  }
  return iVar1;
}


/* 0x80020ba0 */

int FUN_80020ba0(uint *param_1,byte *param_2,int param_3,uint param_4,char *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined1 auStackX_0 [4];
  byte *local_res4;

  puVar4 = (uint *)0x0;
  iVar2 = *(int *)(param_6 + 0x10);
  iVar5 = 0;
  local_res4 = param_2;
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) != 0)) {
    iVar2 = (**(code **)(iVar2 + 0x14))(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar2;
  }
  puVar3 = param_1;
  puVar6 = (uint *)0x0;
  if (*(int *)(param_6 + 4) == -4) {
    if (*param_1 == 0) {
      puVar4 = (uint *)FUN_800234b0();
      *param_1 = (uint)puVar4;
    }
    else {
      puVar4 = (uint *)*param_1;
    }
    if (param_4 != *puVar4) {
      FUN_800173b8(puVar4,param_4,0);
    }
    puVar3 = puVar4 + 1;
    puVar6 = param_1;
  }
  switch(param_4) {
  case 1:
    if (param_3 != 1) goto LAB_80020e04;
    *puVar3 = (uint)*local_res4;
    break;
  case 2:
  case 10:
    iVar2 = FUN_80016528(puVar3,(uint)auStackX_0 | 4,param_3);
    if (iVar2 == 0) goto LAB_80020e04;
    *(uint *)(*puVar3 + 4) = param_4 | *(uint *)(*puVar3 + 4) & 0x100;
    break;
  case 3:
    iVar2 = FUN_800178a0(puVar3,(uint)auStackX_0 | 4,param_3);
    goto joined_r0x80020cac;
  case 5:
    if (param_3 != 0) goto LAB_80020e04;
    *puVar3 = 1;
    break;
  case 6:
    iVar2 = FUN_80017050(puVar3,(uint)auStackX_0 | 4,param_3);
joined_r0x80020cac:
    if (iVar2 == 0) goto LAB_80020e04;
    break;
  default:
    if (*puVar3 == 0) {
      piVar1 = (int *)FUN_8001d2c0(param_4);
      if (piVar1 == (int *)0x0) goto LAB_80020e04;
      *puVar3 = (uint)piVar1;
    }
    else {
      piVar1 = (int *)*puVar3;
      piVar1[1] = param_4;
    }
    if (*param_5 == '\0') {
      iVar2 = FUN_8001d1a4(piVar1,local_res4,param_3);
      if (iVar2 == 0) {
        FUN_8001d310(piVar1);
        *puVar3 = 0;
        goto LAB_80020e04;
      }
    }
    else {
      if (piVar1[2] != 0) {
        FUN_800150b8(piVar1[2]);
      }
      piVar1[2] = (int)local_res4;
      *piVar1 = param_3;
      *param_5 = '\0';
    }
  }
  if (puVar4 != (uint *)0x0 && param_4 == 5) {
    puVar4[1] = 0;
  }
  iVar5 = 1;
LAB_80020e04:
  if ((iVar5 == 0) && (FUN_800234d8(puVar4), puVar6 != (uint *)0x0)) {
    *puVar6 = 0;
  }
  return iVar5;
}


/* 0x80020e50 */

undefined4
FUN_80020e50(int param_1,int *param_2,int param_3,byte param_4,undefined4 param_5,undefined4 param_6
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_38;
  undefined4 local_34;
  undefined1 local_30;
  char local_2f [7];

  local_38 = *param_2;
  param_4 = param_4 & 1;
  if ((param_1 == 0 & (param_4 ^ 1)) == 0) {
    if (0 < param_3) {
      do {
        iVar1 = local_38;
        iVar3 = FUN_80021064(&local_38,param_3);
        if (iVar3 != 0) {
          if (param_4 == 0) {
            return 0;
          }
          param_4 = 0;
          break;
        }
        iVar3 = FUN_800210a4(&local_34,0,0,&local_30,local_2f,&local_38,param_3,param_5,param_6,0,0)
        ;
        if (iVar3 == 0) {
          return 0;
        }
        if (local_2f[0] == '\0') {
          iVar3 = FUN_80020fe4(param_1,&local_38,local_34);
        }
        else {
          iVar3 = FUN_80020e50(param_1,&local_38,local_34,local_30,param_5,param_6);
        }
        if (iVar3 == 0) {
          return 0;
        }
        param_3 = param_3 - (local_38 - iVar1);
      } while (0 < param_3);
    }
    uVar2 = 0;
    if (param_4 == 0) {
      uVar2 = 1;
      *param_2 = local_38;
    }
  }
  else {
    uVar2 = 1;
    *param_2 = *param_2 + param_3;
  }
  return uVar2;
}


/* 0x80020fe4 */

undefined4 FUN_80020fe4(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    iVar1 = FUN_8003d218(param_1,iVar2 + param_3);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_805e4eb0(param_1[1] + iVar2,*param_2,param_3);
  }
  *param_2 = *param_2 + param_3;
  return 1;
}


/* 0x80021064 */

undefined4 FUN_80021064(int *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (1 < param_2) {
    uVar1 = 0;
    if ((*(char *)*param_1 == '\0') && (uVar1 = 0, ((char *)*param_1)[1] == '\0')) {
      uVar1 = 1;
      *param_1 = *param_1 + 2;
    }
  }
  return uVar1;
}


/* 0x800210a4 */

undefined4
FUN_800210a4(int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,byte *param_5,
            int *param_6,int param_7,int param_8,int param_9,char param_10,char *param_11)

{
  int iVar1;
  uint uVar2;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  iVar1 = *param_6;
  if ((param_11 == (char *)0x0) || (*param_11 == '\0')) {
    local_38 = iVar1;
    uVar2 = FUN_8001cb70(&local_38,&local_34,&local_30,&local_2c,param_7);
    if (param_11 != (char *)0x0) {
      *(uint *)(param_11 + 4) = uVar2;
      *(int *)(param_11 + 8) = local_34;
      *(int *)(param_11 + 0x10) = local_2c;
      *(int *)(param_11 + 0xc) = local_30;
      *(int *)(param_11 + 0x14) = local_38 - iVar1;
      *param_11 = '\x01';
      if (((uVar2 & 0x81) == 0) && (param_7 < local_34 + *(int *)(param_11 + 0x14)))
      goto LAB_800211f0;
    }
  }
  else {
    uVar2 = *(uint *)(param_11 + 4);
    local_34 = *(int *)(param_11 + 8);
    local_2c = *(int *)(param_11 + 0x10);
    local_30 = *(int *)(param_11 + 0xc);
    local_38 = iVar1 + *(int *)(param_11 + 0x14);
  }
  if ((uVar2 & 0x80) == 0) {
    if (param_8 < 0) {
LAB_80021208:
      if ((uVar2 & 1) != 0) {
        local_34 = param_7 - (local_38 - iVar1);
      }
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = (char)(uVar2 & 1);
      }
      if (param_5 != (byte *)0x0) {
        *param_5 = (byte)uVar2 & 0x20;
      }
      if (param_1 != (int *)0x0) {
        *param_1 = local_34;
      }
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = (undefined1)local_2c;
      }
      if (param_2 != (int *)0x0) {
        *param_2 = local_30;
      }
      *param_6 = local_38;
      return 1;
    }
    if ((param_8 == local_30) && (param_9 == local_2c)) {
      if (param_11 != (char *)0x0) {
        *param_11 = '\0';
      }
      goto LAB_80021208;
    }
    if (param_10 != '\0') {
      return 0xffffffff;
    }
  }
  if (param_11 == (char *)0x0) {
    return 0;
  }
LAB_800211f0:
  *param_11 = '\0';
  return 0;
}


/* 0x800212b0 */

int FUN_800212b0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_res0 [4];
  int local_20 [2];

  local_res0[0] = param_1;
  if ((param_2 == (int *)0x0) || (*param_2 != 0)) {
    iVar1 = FUN_80021384(local_res0,param_2,param_3,0xffffffff,0);
  }
  else {
    iVar1 = FUN_80021384(local_res0,0,param_3,0xffffffff,0);
    if (0 < iVar1) {
      iVar2 = FUN_80014db8(iVar1,s_tasn_enc_c_806c3c20,0x59);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        local_20[0] = iVar2;
        FUN_80021384(local_res0,local_20,param_3,0xffffffff,0);
        *param_2 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x80021384 */

undefined4
FUN_80021384(int *param_1,undefined4 *param_2,char *param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  code *pcVar6;
  int local_48 [3];
  undefined4 local_3c;

  iVar3 = *(int *)(param_3 + 0x10);
  pbVar4 = (byte *)0x0;
  if ((*param_3 != '\0') && (*param_1 == 0)) {
    return 0;
  }
  pcVar6 = (code *)0x0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pcVar6 = *(code **)(iVar3 + 0x10);
  }
  switch(*param_3) {
  case '\0':
    if (*(int *)(param_3 + 8) == 0) {
      local_3c = FUN_80021ca0(param_1,param_2,param_3,param_4,param_5);
    }
    else {
      local_3c = FUN_80021744(param_1,param_2,*(undefined4 *)(param_3 + 8));
    }
    break;
  case '\x01':
    iVar3 = FUN_80023910(local_48,param_2,param_1,param_3);
    if (iVar3 < 0) {
      return 0;
    }
    if (0 < iVar3) {
      return local_48[0];
    }
    local_48[0] = 0;
    if (param_4 == -1) {
      param_4 = 0x10;
      param_5 = 0;
    }
    if ((pcVar6 != (code *)0x0) && (iVar3 = (*pcVar6)(6,param_1,param_3), iVar3 == 0)) {
      return 0;
    }
    iVar5 = *(int *)(param_3 + 8);
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 0xc)) {
      do {
        iVar2 = FUN_800239d0(param_1,iVar5,1);
        if (iVar2 == 0) goto switchD_80021418_default;
        uVar1 = FUN_800239ac(param_1,iVar2);
        iVar2 = FUN_80021744(uVar1,0,iVar2);
        iVar5 = iVar5 + 0x14;
        iVar3 = iVar3 + 1;
        local_48[0] = local_48[0] + iVar2;
      } while (iVar3 < *(int *)(param_3 + 0xc));
    }
    local_3c = FUN_8001cf44(1,local_48[0],param_4);
    if (param_2 == (undefined4 *)0x0) break;
    FUN_8001cda0(param_2,1,local_48[0],param_4,param_5);
    iVar5 = *(int *)(param_3 + 8);
    iVar3 = 0;
    if (0 < *(int *)(param_3 + 0xc)) {
      do {
        iVar2 = FUN_800239d0(param_1,iVar5,1);
        if (iVar2 == 0) goto switchD_80021418_default;
        uVar1 = FUN_800239ac(param_1,iVar2);
        FUN_80021744(uVar1,param_2,iVar2);
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x14;
      } while (iVar3 < *(int *)(param_3 + 0xc));
    }
    if ((pcVar6 == (code *)0x0) || (iVar3 = (*pcVar6)(7,param_1,param_3), iVar3 != 0)) break;
  default:
switchD_80021418_default:
    local_3c = 0;
    break;
  case '\x02':
    if ((pcVar6 != (code *)0x0) && (iVar3 = (*pcVar6)(6,param_1,param_3), iVar3 == 0)) {
      return 0;
    }
    iVar3 = FUN_800236e0(param_1,param_3);
    if ((-1 < iVar3) && (iVar3 < *(int *)(param_3 + 0xc))) {
      iVar3 = *(int *)(param_3 + 8) + iVar3 * 0x14;
      uVar1 = FUN_800239ac(param_1,iVar3);
      uVar1 = FUN_80021744(uVar1,param_2,iVar3);
      return uVar1;
    }
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(7,param_1,param_3);
      return 0;
    }
    goto switchD_80021418_default;
  case '\x03':
    if (param_2 != (undefined4 *)0x0) {
      pbVar4 = (byte *)*param_2;
    }
    local_3c = (**(code **)(*(int *)(param_3 + 0x10) + 0xc))(*param_1,param_2);
    if (!(param_2 == (undefined4 *)0x0 || param_4 == -1)) {
      *pbVar4 = (byte)param_5 | (byte)param_4 | *pbVar4 & 0x20;
    }
    break;
  case '\x04':
    local_3c = (**(code **)(*(int *)(param_3 + 0x10) + 0x14))
                         (param_1,param_2,param_3,param_4,param_5);
    break;
  case '\x05':
    local_3c = FUN_80021ca0(param_1,param_2,param_3,0xffffffff,0);
  }
  return local_3c;
}


/* 0x80021744 */

undefined4 FUN_80021744(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_40 [3];
  uint local_34;
  uint local_2c;

  uVar6 = *param_3;
  local_34 = uVar6 & 0xc0;
  if ((uVar6 & 6) == 0) {
    if ((uVar6 & 0x10) == 0) {
      if ((uVar6 & 8) == 0) {
        uVar9 = param_3[4];
        uVar4 = 0xffffffff;
        uVar6 = 0;
      }
      else {
        uVar9 = param_3[4];
        uVar4 = param_3[1];
        uVar6 = local_34;
      }
      uVar3 = FUN_80021384(param_1,param_2,uVar9,uVar4,uVar6);
      return uVar3;
    }
    iVar8 = FUN_80021384(param_1,0,param_3[4],0xffffffff,0);
    if (iVar8 == 0) {
      return 0;
    }
    uVar3 = FUN_8001cf44(1,iVar8,param_3[1]);
    if (param_2 != 0) {
      FUN_8001cda0(param_2,1,iVar8,param_3[1],local_34);
      FUN_80021384(param_1,param_2,param_3[4],0xffffffff,0);
      return uVar3;
    }
  }
  else {
    iVar8 = *param_1;
    if (*param_1 == 0) {
      return 0;
    }
    if ((uVar6 & 2) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 1;
      if ((uVar6 & 4) != 0) {
        iVar10 = 2;
      }
    }
    if ((uVar6 & 8) == 0) {
      local_2c = 0;
      uVar9 = -(uint)(iVar10 != 0) & 0x11 | 0x10;
    }
    else {
      uVar9 = param_3[1];
      local_2c = local_34;
    }
    iVar7 = 0;
    for (iVar5 = 0; iVar1 = FUN_8006a3c4(iVar8), iVar5 < iVar1; iVar5 = iVar5 + 1) {
      local_40[0] = FUN_8006a3d8(iVar8,iVar5);
      iVar1 = FUN_80021384(local_40,0,param_3[4],0xffffffff,0);
      iVar7 = iVar7 + iVar1;
    }
    uVar2 = FUN_8001cf44(1,iVar7,uVar9);
    uVar3 = uVar2;
    if ((uVar6 & 0x10) != 0) {
      uVar3 = FUN_8001cf44(1,uVar2,param_3[1]);
    }
    if (param_2 != 0) {
      if ((uVar6 & 0x10) != 0) {
        FUN_8001cda0(param_2,1,uVar2,param_3[1],local_34);
      }
      FUN_8001cda0(param_2,1,iVar7,uVar9,local_2c);
      FUN_80021a48(iVar8,param_2,iVar7,param_3[4],iVar10);
      return uVar3;
    }
  }
  return uVar3;
}


/* 0x800219d0 */

int FUN_800219d0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)param_1[1] < (int)param_2[1]) {
    uVar2 = param_1[1];
  }
  else {
    uVar2 = param_2[1];
  }
  iVar1 = FUN_805e4e60(*param_1,*param_2,uVar2);
  if (iVar1 == 0) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}


/* 0x80021a48 */

undefined4
FUN_80021a48(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_30 [2];

  iVar8 = 0;
  piVar7 = (int *)0x0;
  local_30[0] = 0;
  if (param_5 != 0) {
    iVar2 = FUN_8006a3c4();
    if (iVar2 < 2) {
      param_5 = 0;
    }
    else {
      iVar8 = FUN_8006a3c4(param_1);
      piVar7 = (int *)FUN_80014db8(iVar8 * 0xc,s_tasn_enc_c_806c3c2c,0x13d);
      iVar8 = FUN_80014db8(param_3,s_tasn_enc_c_806c3c38,0x13e);
      if (piVar7 == (int *)0x0 || iVar8 == 0) {
        return 0;
      }
    }
    if (param_5 != 0) {
      piVar6 = piVar7;
      local_30[0] = iVar8;
      for (iVar2 = 0; iVar3 = FUN_8006a3c4(param_1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        iVar3 = FUN_8006a3d8(param_1,iVar2);
        *piVar6 = local_30[0];
        iVar4 = FUN_800212b0(iVar3,local_30,param_4);
        piVar6[1] = iVar4;
        piVar6[2] = iVar3;
        piVar6 = piVar6 + 3;
      }
      uVar5 = FUN_8006a3c4(param_1);
      FUN_805e3900(piVar7,uVar5,0xc,FUN_800219d0);
      local_30[0] = *param_2;
      piVar6 = piVar7;
      for (iVar2 = 0; iVar3 = FUN_8006a3c4(param_1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
        FUN_805e4eb0(local_30[0],*piVar6,piVar6[1]);
        piVar1 = piVar6 + 1;
        piVar6 = piVar6 + 3;
        local_30[0] = local_30[0] + *piVar1;
      }
      *param_2 = local_30[0];
      iVar2 = 0;
      if (param_5 == 2) {
        piVar6 = piVar7;
        for (; iVar3 = FUN_8006a3c4(param_1), iVar2 < iVar3; iVar2 = iVar2 + 1) {
          piVar1 = piVar6 + 2;
          piVar6 = piVar6 + 3;
          FUN_8006a400(param_1,iVar2,*piVar1);
        }
      }
      FUN_800150b8(piVar7);
      FUN_800150b8(iVar8);
      return 1;
    }
  }
  for (iVar8 = 0; iVar2 = FUN_8006a3c4(param_1), iVar8 < iVar2; iVar8 = iVar8 + 1) {
    uVar5 = FUN_8006a3d8(param_1,iVar8);
    FUN_800212b0(uVar5,param_2,param_4);
  }
  return 1;
}


/* 0x80021ca0 */

int FUN_80021ca0(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int local_28 [2];

  local_28[0] = *(int *)(param_3 + 4);
  iVar2 = FUN_80021dc4(param_1,0,local_28,param_3);
  bVar1 = false;
  if ((1 < local_28[0] - 0x10U) && (bVar1 = true, local_28[0] == -3)) {
    bVar1 = false;
  }
  if (iVar2 == -1) {
    iVar2 = 0;
  }
  else {
    if (param_4 == -1) {
      param_4 = local_28[0];
    }
    if (param_2 != (int *)0x0) {
      if (bVar1) {
        FUN_8001cda0(param_2,0,iVar2,param_4,param_5);
      }
      FUN_80021dc4(param_1,*param_2,local_28,param_3);
      *param_2 = *param_2 + iVar2;
    }
    if (bVar1) {
      iVar2 = FUN_8001cf44(0,iVar2,param_4);
    }
  }
  return iVar2;
}


/* 0x80021dc4 */

int FUN_80021dc4(int *param_1,int param_2,int *param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int local_res4 [3];
  undefined1 local_10 [8];

  iVar1 = *(int *)(param_4 + 0x10);
  local_res4[0] = param_2;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = (**(code **)(iVar1 + 0x18))();
    return iVar1;
  }
  if (((*param_4 != '\0') || (*(int *)(param_4 + 4) != 1)) && (*param_1 == 0)) {
    return -1;
  }
  if (*param_4 == '\x05') {
    iVar1 = *(int *)(*param_1 + 4);
    *param_3 = iVar1;
    iVar1 = iVar1 + -1;
  }
  else if (*(int *)(param_4 + 4) == -4) {
    iVar1 = *(int *)*param_1;
    param_1 = (int *)*param_1 + 1;
    *param_3 = iVar1;
    iVar1 = iVar1 + -1;
  }
  else {
    iVar1 = *param_3 + -1;
  }
  switch(iVar1) {
  case 0:
    if (*param_1 == -1) {
      return -1;
    }
    if ((*param_1 != 0) && (0 < *(int *)(param_4 + 0x14))) {
      return -1;
    }
    if ((*param_1 == 0) && (*(int *)(param_4 + 0x14) == 0)) {
      return -1;
    }
    puVar3 = local_10;
    iVar1 = 1;
    local_10[0] = (undefined1)*param_1;
    break;
  case 1:
  case 9:
    piVar2 = (int *)0x0;
    if (param_2 != 0) {
      piVar2 = local_res4;
    }
    iVar1 = FUN_80016330(*param_1,piVar2);
    return iVar1;
  case 2:
    piVar2 = (int *)0x0;
    if (param_2 != 0) {
      piVar2 = local_res4;
    }
    iVar1 = FUN_80017750(*param_1,piVar2);
    return iVar1;
  default:
    puVar3 = (undefined1 *)((int *)*param_1)[2];
    iVar1 = *(int *)*param_1;
    break;
  case 4:
    puVar3 = (undefined1 *)0x0;
    iVar1 = 0;
    break;
  case 5:
    puVar3 = *(undefined1 **)(*param_1 + 0x10);
    iVar1 = *(int *)(*param_1 + 0xc);
  }
  if (param_2 != 0 && iVar1 != 0) {
    FUN_805e4eb0(param_2,puVar3,iVar1);
  }
  return iVar1;
}


/* 0x80021fa0 */

void FUN_80021fa0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_res0 [4];

  local_res0[0] = param_1;
  FUN_80021fe8(local_res0,param_2,0);
  return;
}


/* 0x80021fc8 */

void FUN_80021fc8(undefined4 param_1,undefined4 param_2)

{
  FUN_80021fe8(param_1,param_2,0);
  return;
}


/* 0x80021fe8 */

void FUN_80021fe8(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  iVar3 = *(int *)(param_2 + 0x10);
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_2 != '\0') && (*param_1 == 0)) {
    return;
  }
  pcVar5 = (code *)0x0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pcVar5 = *(code **)(iVar3 + 0x10);
  }
  switch(*param_2) {
  case '\0':
    if (*(int *)(param_2 + 8) != 0) {
      FUN_800222a4(param_1,*(undefined4 *)(param_2 + 8));
      return;
    }
    goto LAB_800220a0;
  case '\x01':
    iVar3 = FUN_80023714(param_1,0xffffffff,param_2);
    if (0 < iVar3) {
      return;
    }
    if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(2,param_1,param_2), iVar3 == 2)) {
      return;
    }
    FUN_80023814(param_1,param_2);
    iVar4 = 0;
    iVar3 = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc) * 0x14;
    if (0 < *(int *)(param_2 + 0xc)) {
      do {
        iVar3 = iVar3 + -0x14;
        iVar2 = FUN_800239d0(param_1,iVar3,0);
        if (iVar2 != 0) {
          uVar1 = FUN_800239ac(param_1,iVar2);
          FUN_800222a4(uVar1,iVar2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_2 + 0xc));
    }
    goto LAB_8002224c;
  case '\x02':
    if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(2,param_1,param_2), iVar3 == 2)) {
      return;
    }
    iVar3 = FUN_800236e0(param_1,param_2);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(2,param_1,param_2);
    }
    if ((-1 < iVar3) && (iVar3 < *(int *)(param_2 + 0xc))) {
      iVar3 = *(int *)(param_2 + 8) + iVar3 * 0x14;
      uVar1 = FUN_800239ac(param_1,iVar3);
      FUN_800222a4(uVar1,iVar3);
    }
LAB_8002224c:
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(3,param_1,param_2);
    }
    if (param_3 == 0) {
      FUN_800150b8(*param_1);
      *param_1 = 0;
    }
    break;
  case '\x03':
    iVar3 = *(int *)(param_2 + 0x10);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) != 0)) {
      (**(code **)(iVar3 + 4))(*param_1);
    }
    break;
  case '\x04':
    iVar3 = *(int *)(param_2 + 0x10);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
      (**(code **)(iVar3 + 8))(param_1,param_2);
    }
    break;
  case '\x05':
LAB_800220a0:
    FUN_8002235c(param_1,param_2);
  }
  return;
}


/* 0x800222a4 */

void FUN_800222a4(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20 [2];

  if ((*param_2 & 6) == 0) {
    FUN_80021fe8(param_1,param_2[4],*param_2 & 0x400);
  }
  else {
    uVar3 = *param_1;
    for (iVar2 = 0; iVar1 = FUN_8006a3c4(uVar3), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      local_20[0] = FUN_8006a3d8(uVar3,iVar2);
      FUN_80021fe8(local_20,param_2[4],0);
    }
    FUN_8006a37c(uVar3);
    *param_1 = 0;
  }
  return;
}


/* 0x8002235c */

void FUN_8002235c(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 == (char *)0x0) {
LAB_800223a4:
    param_1 = (int *)*param_1;
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 1;
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      (**(code **)(iVar1 + 0xc))();
      return;
    }
    if (param_2 == (char *)0x0) goto LAB_800223a4;
    if (*param_2 == '\x05') {
      iVar2 = *param_1;
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      if (iVar1 == 1) goto LAB_80022440;
      iVar2 = *param_1;
    }
  }
  if (iVar2 == 0) {
    return;
  }
  if (iVar1 == 1) {
LAB_80022440:
    if (param_2 == (char *)0x0) {
      *param_1 = -1;
    }
    else {
      *param_1 = *(int *)(param_2 + 0x14);
    }
    return;
  }
  if (iVar1 < 2) {
    if (iVar1 == -4) {
      FUN_8002235c(param_1,0);
      FUN_800150b8(*param_1);
      goto LAB_80022490;
    }
  }
  else {
    if (iVar1 == 5) goto LAB_80022490;
    if (iVar1 == 6) {
      FUN_80017288(*param_1);
      goto LAB_80022490;
    }
  }
  FUN_8001d310(*param_1);
  *param_1 = 0;
LAB_80022490:
  *param_1 = 0;
  return;
}


/* 0x800224b0 */

undefined4 FUN_800224b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_800224e4(local_10,param_1);
  uVar2 = 0;
  if (0 < iVar1) {
    uVar2 = local_10[0];
  }
  return uVar2;
}


/* 0x800224e4 */

void FUN_800224e4(undefined4 param_1,undefined4 param_2)

{
  FUN_80022504(param_1,param_2,0);
  return;
}


/* 0x80022504 */

undefined4 FUN_80022504(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;

  iVar3 = *(int *)(param_2 + 0x10);
  pcVar6 = (code *)0x0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 0)) {
    pcVar6 = *(code **)(iVar3 + 0x10);
  }
  if (param_3 == 0) {
    *param_1 = 0;
  }
  switch(*param_2) {
  case 0:
    if (*(int *)(param_2 + 8) == 0) goto LAB_80022618;
    iVar3 = FUN_80022868(param_1,*(undefined4 *)(param_2 + 8));
    break;
  case 1:
    if (pcVar6 == (code *)0x0) {
LAB_800226d4:
      if (param_3 == 0) {
        iVar3 = FUN_80014db8(*(undefined4 *)(param_2 + 0x14),s_tasn_new_c_806c3c5c,0xaa);
        *param_1 = iVar3;
        if (*param_1 == 0) {
          return 0;
        }
        FUN_805e5050(*param_1,0,*(undefined4 *)(param_2 + 0x14));
        FUN_80023714(param_1,0,param_2);
        FUN_800237dc(param_1,param_2);
      }
      iVar5 = *(int *)(param_2 + 8);
      iVar3 = 0;
      if (0 < *(int *)(param_2 + 0xc)) {
        do {
          uVar2 = FUN_800239ac(param_1,iVar5);
          iVar1 = FUN_80022868(uVar2,iVar5);
          if (iVar1 == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x14;
        } while (iVar3 < *(int *)(param_2 + 0xc));
      }
      goto LAB_80022770;
    }
    iVar3 = (*pcVar6)(0,param_1,param_2);
    if (iVar3 != 0) {
      if (iVar3 == 2) {
        return 1;
      }
      goto LAB_800226d4;
    }
    goto LAB_80022798;
  case 2:
    if (pcVar6 != (code *)0x0) {
      iVar3 = (*pcVar6)(0,param_1,param_2);
      if (iVar3 == 0) goto LAB_80022798;
      if (iVar3 == 2) {
        return 1;
      }
    }
    if (param_3 == 0) {
      iVar3 = FUN_80014db8(*(undefined4 *)(param_2 + 0x14),s_tasn_new_c_806c3c50,0x95);
      *param_1 = iVar3;
      if (*param_1 == 0) {
        return 0;
      }
      FUN_805e5050(*param_1,0,*(undefined4 *)(param_2 + 0x14));
    }
    FUN_800236f8(param_1,0xffffffff,param_2);
LAB_80022770:
    if ((pcVar6 == (code *)0x0) || (iVar3 = (*pcVar6)(1,param_1,param_2), iVar3 != 0)) {
LAB_800227a4:
      return 1;
    }
LAB_80022798:
    FUN_80021fc8(param_1,param_2);
    goto LAB_800227a0;
  case 3:
    piVar4 = *(int **)(param_2 + 0x10);
    if (piVar4 == (int *)0x0) {
      return 1;
    }
    if (*piVar4 == 0) {
      return 1;
    }
    iVar3 = (*(code *)*piVar4)();
    *param_1 = iVar3;
    iVar3 = *param_1;
    break;
  case 4:
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 == 0) {
      return 1;
    }
    if (*(int *)(iVar3 + 4) == 0) {
      return 1;
    }
    iVar3 = (**(code **)(iVar3 + 4))(param_1,param_2);
    goto joined_r0x800225a0;
  case 5:
LAB_80022618:
    iVar3 = FUN_80022950(param_1,param_2);
joined_r0x800225a0:
    if (iVar3 != 0) {
      return 1;
    }
    goto LAB_800227a0;
  default:
    goto LAB_800227a4;
  }
  uVar2 = 1;
  if (iVar3 == 0) {
LAB_800227a0:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800227c8 */

void FUN_800227c8(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;

  switch(*param_2) {
  case 0:
    if (*(int *)(param_2 + 8) != 0) {
      FUN_80022910(param_1,*(undefined4 *)(param_2 + 8));
      return;
    }
  case 5:
    FUN_80022a74();
    break;
  case 4:
    iVar1 = *(int *)(param_2 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      (**(code **)(iVar1 + 0xc))();
      return;
    }
  case 1:
  case 2:
  case 3:
    *param_1 = 0;
  }
  return;
}


/* 0x80022868 */

undefined4 FUN_80022868(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*param_2 & 1) == 0) {
    if ((*param_2 & 0x300) == 0) {
      if ((*param_2 & 6) == 0) {
        uVar1 = FUN_80022504(param_1,param_2[4],*param_2 & 0x400);
      }
      else {
        iVar2 = FUN_80069dcc();
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          *param_1 = iVar2;
          uVar1 = 1;
        }
      }
    }
    else {
      *param_1 = 0;
      uVar1 = 1;
    }
  }
  else {
    FUN_80022910();
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80022910 */

void FUN_80022910(undefined4 *param_1,uint *param_2)

{
  if ((*param_2 & 0x306) == 0) {
    FUN_800227c8(param_1,param_2[4]);
  }
  else {
    *param_1 = 0;
  }
  return;
}


/* 0x80022950 */

uint FUN_80022950(int *param_1,char *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x10);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
    uVar1 = (**(code **)(iVar3 + 8))();
    return uVar1;
  }
  iVar3 = -1;
  if ((param_2 != (char *)0x0) && (iVar3 = -1, *param_2 != '\x05')) {
    iVar3 = *(int *)(param_2 + 4);
  }
  if (iVar3 == 1) {
    iVar3 = -1;
    if (param_2 != (char *)0x0) {
      iVar3 = *(int *)(param_2 + 0x14);
    }
LAB_800229fc:
    *param_1 = iVar3;
    return 1;
  }
  if (iVar3 < 2) {
    if (iVar3 == -4) {
      puVar2 = (undefined4 *)FUN_80014db8(8,s_tasn_new_c_806c3c68,0x13f);
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      puVar2[1] = 0;
      *puVar2 = 0xffffffff;
      *param_1 = (int)puVar2;
      goto LAB_80022a58;
    }
  }
  else {
    if (iVar3 == 5) {
      *param_1 = 1;
      return 1;
    }
    if (iVar3 == 6) {
      iVar3 = FUN_80057c48(0);
      goto LAB_800229fc;
    }
  }
  iVar3 = FUN_8001d2c0();
  *param_1 = iVar3;
LAB_80022a58:
  return (uint)(*param_1 != 0);
}


/* 0x80022a74 */

void FUN_80022a74(undefined4 *param_1,char *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 == 0) {
    iVar1 = -1;
    if ((param_2 != (char *)0x0) && (iVar1 = -1, *param_2 != '\x05')) {
      iVar1 = *(int *)(param_2 + 4);
    }
    if (iVar1 == 1) {
      *param_1 = *(undefined4 *)(param_2 + 0x14);
      return;
    }
  }
  else if (*(int *)(iVar1 + 0x10) != 0) {
    (**(code **)(iVar1 + 0x10))();
    return;
  }
  *param_1 = 0;
  return;
}


/* 0x80022b00 */

void FUN_80022b00(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022b28 */

void FUN_80022b28(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806460d0);
  return;
}


/* 0x80022b50 */

void FUN_80022b50(void)

{
  FUN_800224b0(&DAT_806460d0);
  return;
}


/* 0x80022b78 */

void FUN_80022b78(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806460d0);
  return;
}


/* 0x80022ba0 */

void FUN_80022ba0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022bc8 */

void FUN_80022bc8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806460ec);
  return;
}


/* 0x80022bf0 */

void FUN_80022bf0(void)

{
  FUN_800224b0(&DAT_806460ec);
  return;
}


/* 0x80022c18 */

void FUN_80022c18(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806460ec);
  return;
}


/* 0x80022c40 */

void FUN_80022c40(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022c68 */

void FUN_80022c68(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646108);
  return;
}


/* 0x80022c90 */

void FUN_80022c90(void)

{
  FUN_800224b0(&DAT_80646108);
  return;
}


/* 0x80022cb8 */

void FUN_80022cb8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646108);
  return;
}


/* 0x80022ce0 */

void FUN_80022ce0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022d08 */

void FUN_80022d08(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646124);
  return;
}


/* 0x80022d30 */

void FUN_80022d30(void)

{
  FUN_800224b0(&DAT_80646124);
  return;
}


/* 0x80022d58 */

void FUN_80022d58(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646124);
  return;
}


/* 0x80022d80 */

void FUN_80022d80(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022da8 */

void FUN_80022da8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646140);
  return;
}


/* 0x80022dd0 */

void FUN_80022dd0(void)

{
  FUN_800224b0(&DAT_80646140);
  return;
}


/* 0x80022df8 */

void FUN_80022df8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646140);
  return;
}


/* 0x80022e20 */

void FUN_80022e20(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022e48 */

void FUN_80022e48(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646178);
  return;
}


/* 0x80022e70 */

void FUN_80022e70(void)

{
  FUN_800224b0(&DAT_80646178);
  return;
}


/* 0x80022e98 */

void FUN_80022e98(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646178);
  return;
}


/* 0x80022ec0 */

void FUN_80022ec0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022ee8 */

void FUN_80022ee8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646194);
  return;
}


/* 0x80022f10 */

void FUN_80022f10(void)

{
  FUN_800224b0(&DAT_80646194);
  return;
}


/* 0x80022f38 */

void FUN_80022f38(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646194);
  return;
}


/* 0x80022f60 */

void FUN_80022f60(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80022f88 */

void FUN_80022f88(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806461b0);
  return;
}


/* 0x80022fb0 */

void FUN_80022fb0(void)

{
  FUN_800224b0(&DAT_806461b0);
  return;
}


/* 0x80022fd8 */

void FUN_80022fd8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806461b0);
  return;
}


/* 0x80023000 */

void FUN_80023000(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023028 */

void FUN_80023028(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806461cc);
  return;
}


/* 0x80023050 */

void FUN_80023050(void)

{
  FUN_800224b0(&DAT_806461cc);
  return;
}


/* 0x80023078 */

void FUN_80023078(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806461cc);
  return;
}


/* 0x800230a0 */

void FUN_800230a0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800230c8 */

void FUN_800230c8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806461e8);
  return;
}


/* 0x800230f0 */

void FUN_800230f0(void)

{
  FUN_800224b0(&DAT_806461e8);
  return;
}


/* 0x80023118 */

void FUN_80023118(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806461e8);
  return;
}


/* 0x80023140 */

void FUN_80023140(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023168 */

void FUN_80023168(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646204);
  return;
}


/* 0x80023190 */

void FUN_80023190(void)

{
  FUN_800224b0(&DAT_80646204);
  return;
}


/* 0x800231b8 */

void FUN_800231b8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646204);
  return;
}


/* 0x800231e0 */

void FUN_800231e0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023208 */

void FUN_80023208(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646220);
  return;
}


/* 0x80023230 */

void FUN_80023230(void)

{
  FUN_800224b0(&DAT_80646220);
  return;
}


/* 0x80023258 */

void FUN_80023258(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646220);
  return;
}


/* 0x80023280 */

void FUN_80023280(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800232a8 */

void FUN_800232a8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064623c);
  return;
}


/* 0x800232d0 */

void FUN_800232d0(void)

{
  FUN_800224b0(&DAT_8064623c);
  return;
}


/* 0x800232f8 */

void FUN_800232f8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064623c);
  return;
}


/* 0x80023320 */

void FUN_80023320(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023348 */

void FUN_80023348(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646258);
  return;
}


/* 0x80023370 */

void FUN_80023370(void)

{
  FUN_800224b0(&DAT_80646258);
  return;
}


/* 0x80023398 */

void FUN_80023398(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646258);
  return;
}


/* 0x800233c0 */

void FUN_800233c0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800233e8 */

void FUN_800233e8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646274);
  return;
}


/* 0x80023410 */

void FUN_80023410(void)

{
  FUN_800224b0(&DAT_80646274);
  return;
}


/* 0x80023438 */

void FUN_80023438(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646274);
  return;
}


/* 0x80023460 */

void FUN_80023460(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023488 */

void FUN_80023488(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646290);
  return;
}


/* 0x800234b0 */

void FUN_800234b0(void)

{
  FUN_800224b0(&DAT_80646290);
  return;
}


/* 0x800234d8 */

void FUN_800234d8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646290);
  return;
}


/* 0x80023500 */

void FUN_80023500(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023528 */

void FUN_80023528(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806462c8);
  return;
}


/* 0x80023550 */

void FUN_80023550(void)

{
  FUN_800224b0(&DAT_806462c8);
  return;
}


/* 0x80023578 */

void FUN_80023578(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806462c8);
  return;
}


/* 0x800235a0 */

void FUN_800235a0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800235c8 */

void FUN_800235c8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806462e4);
  return;
}


/* 0x800235f0 */

void FUN_800235f0(void)

{
  FUN_800224b0(&DAT_806462e4);
  return;
}


/* 0x80023618 */

void FUN_80023618(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806462e4);
  return;
}


/* 0x80023640 */

void FUN_80023640(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80023668 */

void FUN_80023668(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646300);
  return;
}


/* 0x80023690 */

void FUN_80023690(void)

{
  FUN_800224b0(&DAT_80646300);
  return;
}


/* 0x800236b8 */

void FUN_800236b8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646300);
  return;
}


/* 0x800236e0 */

undefined4 FUN_800236e0(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + *(int *)(param_2 + 4));
}


/* 0x800236f8 */

undefined4 FUN_800236f8(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(*param_1 + *(int *)(param_3 + 4));
  uVar1 = *puVar2;
  *puVar2 = param_2;
  return uVar1;
}


/* 0x80023714 */

undefined4 FUN_80023714(int *param_1,int param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  uVar1 = 0;
  if (*param_3 == '\x01') {
    iVar3 = *(int *)(param_3 + 0x10);
    uVar1 = 0;
    if ((iVar3 != 0) && (uVar1 = 0, (*(uint *)(iVar3 + 4) & 1) != 0)) {
      puVar2 = (undefined4 *)(*param_1 + *(int *)(iVar3 + 8));
      if (param_2 == 0) {
        *puVar2 = 1;
        uVar1 = 1;
      }
      else {
        uVar1 = FUN_8001374c(puVar2,param_2,*(undefined4 *)(iVar3 + 0xc),s_tasn_utl_c_806c3e20,0x71)
        ;
      }
    }
  }
  return uVar1;
}


/* 0x80023798 */

int FUN_80023798(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if ((param_1 != (int *)0x0) && (iVar1 = 0, *param_1 != 0)) {
    iVar2 = *(int *)(param_2 + 0x10);
    iVar1 = 0;
    if ((iVar2 != 0) && (iVar1 = 0, (*(uint *)(iVar2 + 4) & 2) != 0)) {
      iVar1 = *param_1 + *(int *)(iVar2 + 0x14);
    }
  }
  return iVar1;
}


/* 0x800237dc */

void FUN_800237dc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80023798();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 1;
  }
  return;
}


/* 0x80023814 */

void FUN_80023814(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_80023798();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_800150b8(*piVar1);
    }
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 1;
  }
  return;
}


/* 0x8002386c */

undefined4 FUN_8002386c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  piVar1 = (int *)FUN_80023798(param_1,param_4);
  uVar2 = 1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_800150b8(*piVar1);
    }
    iVar3 = FUN_80014db8(param_3,s_tasn_utl_c_806c3e2c,0xa3);
    *piVar1 = iVar3;
    uVar2 = 0;
    if (*piVar1 != 0) {
      FUN_805e4eb0(*piVar1,param_2,param_3);
      uVar2 = 1;
      piVar1[1] = param_3;
      piVar1[2] = 0;
    }
  }
  return uVar2;
}


/* 0x80023910 */

undefined4 FUN_80023910(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80023798(param_3,param_4);
  uVar2 = 0;
  if ((puVar1 != (undefined4 *)0x0) && (uVar2 = 0, puVar1[2] == 0)) {
    if (param_2 != (int *)0x0) {
      FUN_805e4eb0(*param_2,*puVar1,puVar1[1]);
      *param_2 = *param_2 + puVar1[1];
    }
    uVar2 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = puVar1[1];
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x800239ac */

int * FUN_800239ac(int *param_1,uint *param_2)

{
  if ((*param_2 & 0x400) == 0) {
    param_1 = (int *)(*param_1 + param_2[2]);
  }
  return param_1;
}


/* 0x800239d0 */

uint * FUN_800239d0(int *param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  if ((*param_2 & 0x300) != 0) {
    uVar5 = param_2[4];
    puVar2 = (undefined4 *)(*param_1 + *(int *)(uVar5 + 4));
    if (puVar2 == (undefined4 *)0x0) {
      param_2 = (uint *)0x0;
      if (*(int *)(uVar5 + 0x18) != 0) {
        param_2 = *(uint **)(uVar5 + 0x18);
      }
    }
    else {
      if ((*param_2 & 0x100) == 0) {
        iVar1 = FUN_80016a10(*puVar2);
      }
      else {
        iVar1 = FUN_80057e34(*puVar2);
      }
      piVar4 = *(int **)(uVar5 + 0xc);
      iVar3 = 0;
      if (0 < *(int *)(uVar5 + 0x10)) {
        do {
          if (*piVar4 == iVar1) {
            return (uint *)(piVar4 + 1);
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 6;
        } while (iVar3 < *(int *)(uVar5 + 0x10));
      }
      param_2 = (uint *)0x0;
      if (*(int *)(uVar5 + 0x14) != 0) {
        param_2 = *(uint **)(uVar5 + 0x14);
      }
    }
  }
  return param_2;
}


/* 0x80023ab0 */

void FUN_80023ab0(undefined4 param_1,undefined4 param_2)

{
  FUN_80023ad4(param_1,param_2,0,0);
  return;
}


/* 0x80023ad4 */

undefined4 FUN_80023ad4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_80023b9c(iVar2,param_2,param_3,param_4);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x80023b78 */

void FUN_80023b78(undefined4 param_1,undefined4 param_2)

{
  FUN_80023b9c(param_1,param_2,0,0);
  return;
}


/* 0x80023b9c */

/* WARNING: Removing unreachable block (ram,0x8002416c) */
/* WARNING: Removing unreachable block (ram,0x80024180) */

undefined4 FUN_80023b9c(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 local_2c;

  uVar9 = 0x20;
  uVar8 = 0;
  local_2c = 0;
  if ((param_3 & 0xf0000) == 0x40000) {
    uVar9 = 10;
    uVar8 = 0xc;
  }
  if (param_3 == 0) {
    uVar8 = 0x10;
  }
  iVar10 = *param_2;
  if ((param_4 & 1) == 0) {
    iVar1 = FUN_80028dd0(param_1,s_Certificate__806c3e40,0xd);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,s_Data__806c3e50,10);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 2) == 0) {
    iVar1 = FUN_80016a10(*(undefined4 *)*param_2);
    iVar1 = FUN_8002ce54(param_1,s_Version___lu__0x_lx__806c3e5c,iVar1 + 1,iVar1);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 4) == 0) {
    iVar1 = FUN_80028dd0(param_1,s_Serial_Number__806c3e74,0xe);
    if (iVar1 < 1) {
      return 0;
    }
    piVar2 = (int *)FUN_8006c1d8(param_2);
    if (*piVar2 < 5) {
      iVar1 = FUN_80016a10(piVar2);
      if (iVar1 < 0) {
        puVar7 = &DAT_806c3e84;
        iVar1 = -iVar1;
      }
      else {
        puVar7 = &DAT_806c3e88;
      }
      iVar1 = FUN_8002ce54(param_1,s__s_lu___s0x_lx__806c3e8c,puVar7,iVar1,puVar7,iVar1);
      if (iVar1 < 1) {
        return 0;
      }
    }
    else {
      pcVar6 = &DAT_806c3eac;
      if (piVar2[1] == 0x102) {
        pcVar6 = s__Negative__806c3ea0;
      }
      iVar1 = FUN_8002ce54(param_1,s__12s_s_806c3eb0,&DAT_806c3eb8,pcVar6);
      if (iVar1 < 1) {
        return 0;
      }
      iVar1 = 0;
      if (0 < *piVar2) {
        do {
          puVar3 = (undefined1 *)(piVar2[2] + iVar1);
          iVar1 = iVar1 + 1;
          iVar4 = FUN_8002ce54(param_1,s__02x_c_806c3ebc,*puVar3,-(iVar1 != *piVar2) & 0x3aU | 10);
          if (iVar4 < 1) {
            return 0;
          }
        } while (iVar1 < *piVar2);
      }
    }
  }
  if ((param_4 & 8) == 0) {
    iVar1 = FUN_8002ce54(param_1,s_Signature_Algorithm__806c3ec4);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80016f04(param_1,**(undefined4 **)(iVar10 + 8));
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80028ed8(param_1,&DAT_806c3edc);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 0x10) == 0) {
    iVar1 = FUN_8002ce54(param_1,s_Issuer__c_806c3ee0,uVar9);
    if (iVar1 < 1) {
      return 0;
    }
    uVar5 = FUN_8006c190(param_2);
    iVar1 = FUN_8001c908(param_1,uVar5,uVar8,param_3);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,&DAT_806c3eec,1);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 0x20) == 0) {
    iVar1 = FUN_80028dd0(param_1,s_Validity_806c3ef0,9);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,s_Not_Before__806c3efc,0x10);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_800245c8(param_1,**(undefined4 **)(*param_2 + 0x10));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,s_Not_After___806c3f10,0x11);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_800245c8(param_1,*(undefined4 *)(*(int *)(*param_2 + 0x10) + 4));
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,&DAT_806c3f24,1);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 0x40) == 0) {
    iVar1 = FUN_8002ce54(param_1,s_Subject__c_806c3f28,uVar9);
    if (iVar1 < 1) {
      return 0;
    }
    uVar9 = FUN_8006c1c8(param_2);
    iVar1 = FUN_8001c908(param_1,uVar9,uVar8,param_3);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_80028dd0(param_1,&DAT_806c3f34,1);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if ((param_4 & 0x80) != 0) goto LAB_800240d0;
  iVar1 = FUN_80028dd0(param_1,s_Subject_Public_Key_Info__806c3f38,0x19);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = FUN_8002ce54(param_1,s__3sPublic_Key_Algorithm__806c3f54,&DAT_806c3f70);
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = FUN_80016f04(param_1,*(undefined4 *)**(undefined4 **)(iVar10 + 0x18));
  if (iVar1 < 1) {
    return 0;
  }
  iVar1 = FUN_80028ed8(param_1,&DAT_806c3f74);
  if (iVar1 < 1) {
    return 0;
  }
  piVar2 = (int *)FUN_8006c928(param_2);
  if (piVar2 == (int *)0x0) {
    pcVar6 = s__12sUnable_to_load_Public_Key_806c3f78;
    puVar7 = &DAT_806c3f98;
LAB_800240bc:
    FUN_8002ce54(param_1,pcVar6,puVar7);
  }
  else if (*piVar2 == 6) {
    uVar8 = FUN_800362ec(*(undefined4 *)(piVar2[3] + 0x10));
    FUN_8002ce54(param_1,s__3sRSA_Public_Key____d_bit__806c3f9c,&DAT_806c3fbc,uVar8);
    FUN_80024d14(param_1,piVar2[3],6);
  }
  else {
    if (*piVar2 != 0x74) {
      pcVar6 = s__3sUnknown_Public_Key__806c3fd8;
      puVar7 = &DAT_806c3ff0;
      goto LAB_800240bc;
    }
    FUN_8002ce54(param_1,s__3sDSA_Public_Key__806c3fc0,&DAT_806c3fd4);
    FUN_80025164(param_1,piVar2[3],6);
  }
  FUN_8004b3d8(piVar2);
LAB_800240d0:
  if ((param_4 & 0x100) == 0) {
    FUN_80078d74(param_1,s_X509v3_extensions_806c3ff4,*(undefined4 *)(iVar10 + 0x24),param_4,0);
  }
  if ((((param_4 & 0x200) != 0) ||
      (iVar10 = FUN_80024370(param_1,param_2[1],param_2[2]), 0 < iVar10)) &&
     (((param_4 & 0x400) != 0 || (iVar10 = FUN_80025a60(param_1,param_2[0x14],0), iVar10 != 0)))) {
    uVar8 = FUN_805e5490(s_HPCERTEND123_806a3910);
    FUN_80028dd0(param_1,s_HPCERTEND123_806a3910,uVar8);
    local_2c = 1;
  }
  return local_2c;
}


/* 0x800241c0 */

undefined4 FUN_800241c0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 local_40 [24];
  int local_28 [2];

  iVar7 = 0;
  iVar1 = FUN_8002ce54(param_1,s_Subject_OCSP_hash__806c4008);
  if (0 < iVar1) {
    uVar2 = FUN_80027504(*(undefined4 *)(*param_2 + 0x14),0);
    iVar7 = FUN_80014db8(uVar2,s_t_x509_c_806c4024,0x114);
    if (iVar7 == 0) {
      return 0;
    }
    iVar1 = 0;
    puVar6 = local_40;
    local_28[0] = iVar7;
    FUN_80027504(*(undefined4 *)(*param_2 + 0x14),local_28);
    uVar3 = FUN_8004a224();
    FUN_8004a6e4(iVar7,uVar2,local_40,0,uVar3,0);
    do {
      iVar4 = FUN_8002ce54(param_1,&DAT_806c4030,*puVar6);
      iVar1 = iVar1 + 1;
      if (iVar4 < 1) goto LAB_80024334;
      puVar6 = puVar6 + 1;
    } while (iVar1 < 0x14);
    FUN_800150b8(iVar7);
    iVar7 = 0;
    iVar1 = FUN_8002ce54(param_1,s_Public_key_OCSP_hash__806c4038);
    if (0 < iVar1) {
      uVar2 = FUN_8004a224();
      puVar5 = *(undefined4 **)(*(int *)(*param_2 + 0x18) + 4);
      iVar1 = 0;
      puVar6 = local_40;
      FUN_8004a6e4(puVar5[2],*puVar5,local_40,0,uVar2,0);
      while( true ) {
        iVar4 = FUN_8002ce54(param_1,&DAT_806c4058,*puVar6);
        iVar1 = iVar1 + 1;
        if (iVar4 < 1) break;
        puVar6 = puVar6 + 1;
        if (0x13 < iVar1) {
          FUN_8002ce54(param_1,&DAT_806c4060);
          return 1;
        }
      }
    }
  }
LAB_80024334:
  if (iVar7 == 0) {
    return 0;
  }
  FUN_800150b8(iVar7);
  return 0;
}


/* 0x80024370 */

bool FUN_80024370(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;

  iVar1 = FUN_80028ed8(param_1,s_Signature_Algorithm__806c4064);
  bVar4 = false;
  if (0 < iVar1) {
    iVar1 = FUN_80016f04(param_1,*param_2);
    if (iVar1 < 1) {
LAB_800243c0:
      bVar4 = false;
    }
    else {
      iVar6 = *param_3;
      iVar1 = 0;
      iVar7 = param_3[2];
      if (0 < iVar6) {
        do {
          if ((iVar1 == (iVar1 / 0x12) * 0x12) &&
             (iVar3 = FUN_80028dd0(param_1,&DAT_806c407c,4), iVar3 < 1)) goto LAB_800243c0;
          puVar2 = (undefined1 *)(iVar7 + iVar1);
          puVar5 = &DAT_806c4090;
          iVar1 = iVar1 + 1;
          if (iVar1 == iVar6) {
            puVar5 = &DAT_806c408c;
          }
          iVar3 = FUN_8002ce54(param_1,s__02x_s_806c4084,*puVar2,puVar5);
          if (iVar3 < 1) goto LAB_800243c0;
        } while (iVar1 < iVar6);
      }
      iVar1 = FUN_80028dd0(param_1,&DAT_806c4094,1);
      bVar4 = iVar1 == 1;
    }
  }
  return bVar4;
}


/* 0x800244b4 */

undefined4 FUN_800244b4(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte local_70 [88];

  if (param_2 != (int *)0x0) {
    pbVar2 = (byte *)param_2[2];
    iVar5 = 0;
    iVar4 = 0;
    if (0 < *param_2) {
      pbVar3 = local_70;
      do {
        bVar1 = 0x2e;
        if ((*pbVar2 < 0x7f) &&
           (((0x1f < *pbVar2 || (*pbVar2 == 10)) || (bVar1 = 0x2e, *pbVar2 == 0xd)))) {
          bVar1 = *pbVar2;
        }
        *pbVar3 = bVar1;
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + 1;
        if (0x4f < iVar4) {
          iVar4 = FUN_80028dd0(param_1,local_70);
          if (iVar4 < 1) {
            return 0;
          }
          iVar4 = 0;
          pbVar3 = local_70;
        }
        iVar5 = iVar5 + 1;
        pbVar2 = pbVar2 + 1;
      } while (iVar5 < *param_2);
    }
    if (iVar4 < 1) {
      return 1;
    }
    iVar4 = FUN_80028dd0(param_1,local_70);
    if (0 < iVar4) {
      return 1;
    }
  }
  return 0;
}


/* 0x800245c8 */

undefined4 FUN_800245c8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 4) == 0x17) {
    uVar1 = FUN_80024868();
  }
  else if (*(int *)(param_2 + 4) == 0x18) {
    uVar1 = FUN_80024630();
  }
  else {
    FUN_80028dd0(param_1,s_Bad_time_value_806c4098,0xe);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80024630 */

bool FUN_80024630(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined *puVar5;

  iVar4 = 0;
  pbVar3 = (byte *)param_2[2];
  if (0xb < *param_2) {
    iVar2 = 0;
    pbVar1 = pbVar3;
    do {
      if ((0x39 < *pbVar1) || (iVar2 = iVar2 + 1, *pbVar1 < 0x30)) goto LAB_80024844;
      pbVar1 = pbVar1 + 1;
    } while (iVar2 < 0xc);
    iVar2 = (uint)pbVar3[5] + (pbVar3[4] - 0x30) * 10 + -0x30;
    if (iVar2 - 1U < 0xc) {
      if ((((0x2f < pbVar3[0xc]) && (pbVar3[0xc] < 0x3a)) && (0x2f < pbVar3[0xd])) &&
         (pbVar3[0xd] < 0x3a)) {
        iVar4 = (uint)pbVar3[0xd] + (pbVar3[0xc] - 0x30) * 10 + -0x30;
      }
      if (pbVar3[*param_2 + -1] == 0x5a) {
        puVar5 = &DAT_806c4124;
      }
      else {
        puVar5 = &DAT_806c412c;
      }
      iVar4 = FUN_8002ce54(param_1,s__s__2d__02d__02d__02d__d_s_806c4108,
                           *(undefined4 *)(s_Bad_time_value_806c4098 + iVar2 * 4 + 0xc),
                           (uint)pbVar3[7] + (pbVar3[6] - 0x30) * 10 + -0x30,
                           (uint)pbVar3[9] + (pbVar3[8] - 0x30) * 10 + -0x30,
                           (uint)pbVar3[0xb] + (pbVar3[10] - 0x30) * 10 + -0x30,iVar4,
                           (uint)pbVar3[3] +
                           (*pbVar3 - 0x30) * 1000 + (pbVar3[1] - 0x30) * 100 +
                           (pbVar3[2] - 0x30) * 10 + -0x30,puVar5);
      return 0 < iVar4;
    }
  }
LAB_80024844:
  FUN_80028dd0(param_1,s_Bad_time_value_806c4130,0xe);
  return false;
}


/* 0x80024868 */

bool FUN_80024868(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;

  iVar5 = 0;
  pbVar3 = (byte *)param_2[2];
  if (9 < *param_2) {
    iVar2 = 0;
    pbVar1 = pbVar3;
    do {
      if ((0x39 < *pbVar1) || (iVar2 = iVar2 + 1, *pbVar1 < 0x30)) goto LAB_80024a4c;
      pbVar1 = pbVar1 + 1;
    } while (iVar2 < 10);
    iVar2 = (uint)pbVar3[1] + (*pbVar3 - 0x30) * 10 + -0x30;
    if (iVar2 < 0x32) {
      iVar2 = iVar2 + 100;
    }
    iVar4 = (uint)pbVar3[3] + (pbVar3[2] - 0x30) * 10 + -0x30;
    if (iVar4 - 1U < 0xc) {
      if ((((0x2f < pbVar3[10]) && (pbVar3[10] < 0x3a)) && (0x2f < pbVar3[0xb])) &&
         (pbVar3[0xb] < 0x3a)) {
        iVar5 = (uint)pbVar3[0xb] + (pbVar3[10] - 0x30) * 10 + -0x30;
      }
      if (pbVar3[*param_2 + -1] == 0x5a) {
        puVar6 = &DAT_806c415c;
      }
      else {
        puVar6 = &DAT_806c4164;
      }
      iVar5 = FUN_8002ce54(param_1,s__s__2d__02d__02d__02d__d_s_806c4140,
                           *(undefined4 *)(s_Bad_time_value_806c4098 + iVar4 * 4 + 0xc),
                           (uint)pbVar3[5] + (pbVar3[4] - 0x30) * 10 + -0x30,
                           (uint)pbVar3[7] + (pbVar3[6] - 0x30) * 10 + -0x30,
                           (uint)pbVar3[9] + (pbVar3[8] - 0x30) * 10 + -0x30,iVar5,iVar2 + 0x76c,
                           puVar6);
      return 0 < iVar5;
    }
  }
LAB_80024a4c:
  FUN_80028dd0(param_1,s_Bad_time_value_806c4168,0xe);
  return false;
}


/* 0x80024a70 */

undefined4 FUN_80024a70(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 local_34;

  pcVar3 = (char *)FUN_8006d8c0(param_2,0,0);
  bVar2 = true;
  local_34 = 0;
  if (*pcVar3 == '\0') {
    FUN_800150b8(pcVar3);
    local_34 = 1;
  }
  else {
    pcVar7 = pcVar3 + 1;
    iVar4 = 0x4e - param_3;
    pcVar8 = pcVar7;
    while( true ) {
      if (((((*pcVar7 == '/') && (0x40 < (byte)pcVar7[1])) && ((byte)pcVar7[1] < 0x5b)) &&
          ((pcVar7[2] == '=' ||
           (((0x40 < (byte)pcVar7[2] && ((byte)pcVar7[2] < 0x5b)) && (pcVar7[3] == '=')))))) ||
         (*pcVar7 == '\0')) {
        if (iVar4 < 1 && !bVar2) {
          bVar2 = false;
          iVar4 = FUN_80028dd0(param_1,&DAT_806c4178,1);
          if (iVar4 != 1) goto LAB_80024c38;
          iVar4 = 0;
          if (0 < param_3) {
            do {
              iVar5 = FUN_80028dd0(param_1,&DAT_806c417c,1);
              iVar4 = iVar4 + 1;
              if (iVar5 != 1) goto LAB_80024c38;
            } while (iVar4 < param_3);
          }
          iVar4 = 0x4e - param_3;
        }
        iVar6 = (int)pcVar7 - (int)pcVar8;
        iVar5 = FUN_80028dd0(param_1,pcVar8,iVar6);
        if ((iVar5 != iVar6) ||
           ((pcVar8 = pcVar8 + iVar6 + 1, *pcVar7 != '\0' &&
            (iVar5 = FUN_80028dd0(param_1,&DAT_806c4180,2), iVar5 != 2)))) goto LAB_80024c38;
        iVar4 = iVar4 + -1;
      }
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      if (cVar1 == '\0') break;
      iVar4 = iVar4 + -1;
    }
    local_34 = 1;
LAB_80024c38:
    FUN_800150b8(pcVar3);
  }
  return local_34;
}


/* 0x80024c80 */

undefined4 FUN_80024c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_80024d14(iVar2,param_2,param_3);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x80024d14 */

undefined4 FUN_80024d14(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [128];

  uVar6 = 0;
  uVar5 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x10));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    uVar5 = iVar2 >> 3;
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x14));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x18));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x1c));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x20));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x24));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x28));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x2c));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar5 < (uint)(iVar2 >> 3)) {
      uVar5 = iVar2 >> 3;
    }
  }
  iVar1 = FUN_80014db8(uVar5 + 10,s_t_pkey_c_806c4190,0x7e);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar2 = FUN_800290a8(param_1,param_3,0x80);
    if (iVar2 == 0) goto LAB_80025098;
    uVar3 = FUN_800362ec(*(undefined4 *)(param_2 + 0x10));
    iVar2 = FUN_8002ce54(param_1,s_Private_Key____d_bit__806c419c,uVar3);
    if (iVar2 < 1) goto LAB_80025098;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    uVar3 = FUN_800362ec(*(undefined4 *)(param_2 + 0x10));
    FUN_805f2cf0(auStack_98,s_Modulus___d_bit___806c41b4,uVar3);
  }
  else {
    FUN_805e52d0(auStack_98,s_modulus__806c41c8);
  }
  iVar2 = FUN_8002540c(param_1,auStack_98,*(undefined4 *)(param_2 + 0x10),iVar1,param_3);
  if (iVar2 != 0) {
    pcVar4 = s_publicExponent__806c41e0;
    if (*(int *)(param_2 + 0x18) == 0) {
      pcVar4 = s_Exponent__806c41d4;
    }
    iVar2 = FUN_8002540c(param_1,pcVar4,*(undefined4 *)(param_2 + 0x14),iVar1,param_3);
    if ((((iVar2 != 0) &&
         (iVar2 = FUN_8002540c(param_1,s_privateExponent__806c41f0,*(undefined4 *)(param_2 + 0x18),
                               iVar1,param_3), iVar2 != 0)) &&
        (iVar2 = FUN_8002540c(param_1,s_prime1__806c4204,*(undefined4 *)(param_2 + 0x1c),iVar1,
                              param_3), iVar2 != 0)) &&
       (((iVar2 = FUN_8002540c(param_1,s_prime2__806c420c,*(undefined4 *)(param_2 + 0x20),iVar1,
                               param_3), iVar2 != 0 &&
         (iVar2 = FUN_8002540c(param_1,s_exponent1__806c4214,*(undefined4 *)(param_2 + 0x24),iVar1,
                               param_3), iVar2 != 0)) &&
        ((iVar2 = FUN_8002540c(param_1,s_exponent2__806c4220,*(undefined4 *)(param_2 + 0x28),iVar1,
                               param_3), iVar2 != 0 &&
         (iVar2 = FUN_8002540c(param_1,s_coefficient__806c422c,*(undefined4 *)(param_2 + 0x2c),iVar1
                               ,param_3), iVar2 != 0)))))) {
      uVar6 = 1;
    }
  }
LAB_80025098:
  if (iVar1 != 0) {
    FUN_800150b8(iVar1);
  }
  return uVar6;
}


/* 0x800250d0 */

undefined4 FUN_800250d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_80025164(iVar2,param_2,param_3);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x80025164 */

undefined4 FUN_80025164(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar4 = 0;
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0xc));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    uVar4 = iVar2 >> 3;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x10));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x14));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x1c));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x18));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  iVar1 = FUN_80014db8(uVar4 + 10,s_t_pkey_c_806c423c,0xc9);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar2 = FUN_800290a8(param_1,param_3,0x80);
    if (iVar2 == 0) goto LAB_800253d4;
    uVar3 = FUN_800362ec(*(undefined4 *)(param_2 + 0xc));
    iVar2 = FUN_8002ce54(param_1,s_Private_Key____d_bit__806c4248,uVar3);
    if (iVar2 < 1) goto LAB_800253d4;
  }
  if ((((((*(int *)(param_2 + 0x1c) == 0) ||
         (iVar2 = FUN_8002540c(param_1,s_priv__806c4260,*(undefined4 *)(param_2 + 0x1c),iVar1,
                               param_3), iVar2 != 0)) &&
        ((*(int *)(param_2 + 0x18) == 0 ||
         (iVar2 = FUN_8002540c(param_1,s_pub__806c4268,*(undefined4 *)(param_2 + 0x18),iVar1,param_3
                              ), iVar2 != 0)))) &&
       ((*(int *)(param_2 + 0xc) == 0 ||
        (iVar2 = FUN_8002540c(param_1,s_P__806c4270,*(undefined4 *)(param_2 + 0xc),iVar1,param_3),
        iVar2 != 0)))) &&
      ((*(int *)(param_2 + 0x10) == 0 ||
       (iVar2 = FUN_8002540c(param_1,s_Q__806c4278,*(undefined4 *)(param_2 + 0x10),iVar1,param_3),
       iVar2 != 0)))) &&
     ((*(int *)(param_2 + 0x14) == 0 ||
      (iVar2 = FUN_8002540c(param_1,s_G__806c4280,*(undefined4 *)(param_2 + 0x14),iVar1,param_3),
      iVar2 != 0)))) {
    uVar5 = 1;
  }
LAB_800253d4:
  if (iVar1 != 0) {
    FUN_800150b8(iVar1);
  }
  return uVar5;
}


/* 0x8002540c */

undefined4
FUN_8002540c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
            int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  char *pcVar8;

  if (param_3 == (undefined4 *)0x0) {
    return 1;
  }
  pcVar8 = (char *)0x806c428c;
  if (param_3[3] != 0) {
    pcVar8 = &DAT_806c4288;
  }
  iVar1 = FUN_800290a8(param_1,param_5,0x80);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_800362ec(param_3);
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  if (iVar2 >> 3 < 5) {
    iVar1 = FUN_8002ce54(param_1,s__s__s_lu___s0x_lx__806c4290,param_2,pcVar8,
                         *(undefined4 *)*param_3,pcVar8,*(undefined4 *)*param_3);
  }
  else {
    *param_4 = 0;
    pcVar5 = &DAT_806c42b8;
    if (*pcVar8 == '-') {
      pcVar5 = s__Negative__806c42ac;
    }
    iVar1 = FUN_8002ce54(param_1,&DAT_806c42a4,param_2,pcVar5);
    if (iVar1 < 1) {
      return 0;
    }
    puVar7 = param_4 + 1;
    iVar1 = FUN_80036d20(param_3,puVar7);
    if ((param_4[1] & 0x80) != 0) {
      iVar1 = iVar1 + 1;
      puVar7 = param_4;
    }
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        if (iVar2 == (iVar2 / 0xf) * 0xf) {
          iVar4 = FUN_80028ed8(param_1,&DAT_806c42bc);
          if (iVar4 < 1) {
            return 0;
          }
          iVar4 = FUN_800290a8(param_1,param_5 + 4,0x80);
          if (iVar4 == 0) {
            return 0;
          }
        }
        puVar3 = puVar7 + iVar2;
        puVar6 = &DAT_806c42cc;
        iVar2 = iVar2 + 1;
        if (iVar2 == iVar1) {
          puVar6 = &DAT_806c42c8;
        }
        iVar4 = FUN_8002ce54(param_1,s__02x_s_806c42c0,*puVar3,puVar6);
        if (iVar4 < 1) {
          return 0;
        }
      } while (iVar2 < iVar1);
    }
    iVar1 = FUN_80028dd0(param_1,&DAT_806c42d0,1);
  }
  if (iVar1 < 1) {
    return 0;
  }
  return 1;
}


/* 0x80025638 */

undefined4 FUN_80025638(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_800256bc(iVar2,param_2);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x800256bc */

undefined4 FUN_800256bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar4 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 8));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    uVar4 = iVar2 >> 3;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0xc));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  iVar1 = FUN_80014db8(uVar4 + 10,s_t_pkey_c_806c42d4,0x131);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = FUN_800362ec(*(undefined4 *)(param_2 + 8));
    iVar2 = FUN_8002ce54(param_1,s_Diffie_Hellman_Parameters____d_b_806c42e0,uVar3);
    uVar3 = uVar5;
    if (((0 < iVar2) &&
        (iVar2 = FUN_8002540c(param_1,s_prime__806c4308,*(undefined4 *)(param_2 + 8),iVar1,4),
        iVar2 != 0)) &&
       (iVar2 = FUN_8002540c(param_1,s_generator__806c4310,*(undefined4 *)(param_2 + 0xc),iVar1,4),
       iVar2 != 0)) {
      if (*(int *)(param_2 + 0x10) == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = FUN_8002ce54(param_1,s_recommended_private_length___d_b_806c431c,
                             *(undefined4 *)(param_2 + 0x10));
        if (0 < iVar2) {
          uVar3 = 1;
        }
      }
    }
    if (iVar1 != 0) {
      FUN_800150b8(iVar1);
    }
  }
  return uVar3;
}


/* 0x80025834 */

undefined4 FUN_80025834(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_800258b8(iVar2,param_2);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x800258b8 */

undefined4 FUN_800258b8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar4 = 0;
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0xc));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    uVar4 = iVar2 >> 3;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x10));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar1 = FUN_800362ec(*(undefined4 *)(param_2 + 0x14));
    iVar2 = iVar1 + 7;
    if (iVar2 < 0) {
      iVar2 = iVar1 + 0xe;
    }
    if (uVar4 < (uint)(iVar2 >> 3)) {
      uVar4 = iVar2 >> 3;
    }
  }
  iVar1 = FUN_80014db8(uVar4 + 10,s_t_pkey_c_806c4348,0x16e);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = FUN_800362ec(*(undefined4 *)(param_2 + 0xc));
    iVar2 = FUN_8002ce54(param_1,s_DSA_Parameters____d_bit__806c4354,uVar3);
    uVar3 = uVar5;
    if ((((0 < iVar2) &&
         (iVar2 = FUN_8002540c(param_1,&DAT_806c4370,*(undefined4 *)(param_2 + 0xc),iVar1,4),
         iVar2 != 0)) &&
        (iVar2 = FUN_8002540c(param_1,&DAT_806c4374,*(undefined4 *)(param_2 + 0x10),iVar1,4),
        iVar2 != 0)) &&
       (iVar2 = FUN_8002540c(param_1,&DAT_806c4378,*(undefined4 *)(param_2 + 0x14),iVar1,4),
       iVar2 != 0)) {
      uVar3 = 1;
    }
    if (iVar1 != 0) {
      FUN_800150b8(iVar1);
    }
  }
  return uVar3;
}


/* 0x80025a60 */

undefined4 FUN_80025a60(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 auStack_70 [88];

  if (param_2 != (int *)0x0) {
    bVar1 = true;
    if (*param_2 == 0) {
      FUN_8002ce54(param_1,s___sNo_Trusted_Uses__806c43a8,param_3,&DAT_806c43c0);
    }
    else {
      FUN_8002ce54(param_1,s___sTrusted_Uses____s_806c4380,param_3,&DAT_806c4398,param_3 + 2,
                   &DAT_806c439c);
      for (iVar5 = 0; iVar2 = FUN_8006a3c4(*param_2), iVar5 < iVar2; iVar5 = iVar5 + 1) {
        if (bVar1) {
          bVar1 = false;
        }
        else {
          FUN_80028ed8(param_1,&DAT_806c43a0);
        }
        uVar3 = FUN_8006a3d8(*param_2,iVar5);
        FUN_80057ffc(auStack_70,0x50,uVar3,0);
        FUN_80028ed8(param_1,auStack_70);
      }
      FUN_80028ed8(param_1,&DAT_806c43a4);
    }
    bVar1 = true;
    if (param_2[1] == 0) {
      FUN_8002ce54(param_1,s___sNo_Rejected_Uses__806c43ec,param_3,&DAT_806c4404);
    }
    else {
      FUN_8002ce54(param_1,s___sRejected_Uses____s_806c43c4,param_3,&DAT_806c43dc,param_3 + 2,
                   &DAT_806c43e0);
      for (iVar5 = 0; iVar2 = FUN_8006a3c4(param_2[1]), iVar5 < iVar2; iVar5 = iVar5 + 1) {
        if (bVar1) {
          bVar1 = false;
        }
        else {
          FUN_80028ed8(param_1,&DAT_806c43e4);
        }
        uVar3 = FUN_8006a3d8(param_2[1],iVar5);
        FUN_80057ffc(auStack_70,0x50,uVar3,0);
        FUN_80028ed8(param_1,auStack_70);
      }
      FUN_80028ed8(param_1,&DAT_806c43e8);
    }
    if (param_2[2] != 0) {
      FUN_8002ce54(param_1,s___sAlias___s_806c4408,param_3,&DAT_806c4418,
                   *(undefined4 *)(param_2[2] + 8));
    }
    if (param_2[3] != 0) {
      FUN_8002ce54(param_1,s___sKey_Id__806c441c,param_3,&DAT_806c4428);
      iVar5 = 0;
      if (0 < *(int *)param_2[3]) {
        do {
          puVar4 = &DAT_806c4438;
          if (iVar5 != 0) {
            puVar4 = &DAT_806c4434;
          }
          FUN_8002ce54(param_1,s__s_02X_806c442c,puVar4,
                       *(undefined1 *)(*(int *)(param_2[3] + 8) + iVar5));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)param_2[3]);
      }
      FUN_80028dd0(param_1,&DAT_806c443c,1);
    }
  }
  return 1;
}


/* 0x80025d40 */

void FUN_80025d40(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80025d68 */

void FUN_80025d68(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646398);
  return;
}


/* 0x80025d90 */

void FUN_80025d90(void)

{
  FUN_800224b0(&DAT_80646398);
  return;
}


/* 0x80025db8 */

void FUN_80025db8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646398);
  return;
}


/* 0x80025de0 */

void FUN_80025de0(undefined4 param_1)

{
  FUN_8001837c(&DAT_80646398,param_1);
  return;
}


/* 0x80025e10 */

void FUN_80025e10(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80025e38 */

void FUN_80025e38(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064642c);
  return;
}


/* 0x80025e60 */

void FUN_80025e60(void)

{
  FUN_800224b0(&DAT_8064642c);
  return;
}


/* 0x80025e88 */

void FUN_80025e88(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064642c);
  return;
}


/* 0x80025eb0 */

void FUN_80025eb0(undefined4 param_1)

{
  FUN_8001837c(&DAT_8064642c,param_1);
  return;
}


/* 0x80025edc */

undefined4 * FUN_80025edc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 0;
  puVar1 = (undefined4 *)FUN_80025e60();
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80057c48(param_1);
    *puVar1 = uVar2;
    puVar1[1] = 0;
    uVar2 = FUN_80069dcc();
    puVar1[2] = uVar2;
    if (((puVar1[2] == 0) || (iVar5 = FUN_800234b0(), iVar5 == 0)) ||
       (iVar3 = FUN_8006a1e8(puVar1[2],iVar5), iVar3 == 0)) {
      if (puVar1 != (undefined4 *)0x0) {
        FUN_80025e88(puVar1);
      }
      puVar4 = (undefined4 *)0x0;
      if (iVar5 != 0) {
        FUN_800234d8(iVar5);
        puVar4 = (undefined4 *)0x0;
      }
    }
    else {
      FUN_800173b8(iVar5,param_2,param_3);
      puVar4 = puVar1;
    }
  }
  return puVar4;
}


/* 0x80025fd0 */

bool FUN_80025fd0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_80036490();
  *param_1 = iVar1;
  return *param_1 != 0;
}


/* 0x80026004 */

void FUN_80026004(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    if ((*(uint *)(param_2 + 0x14) & 1) == 0) {
      FUN_800363e4(*param_1);
    }
    else {
      FUN_80036344(*param_1);
    }
    *param_1 = 0;
  }
  return;
}


/* 0x80026068 */

int FUN_80026068(int *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (*param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
    uVar2 = FUN_800362ec(iVar1);
    uVar2 = (uint)((uVar2 & 7) == 0);
    if (param_2 != (undefined1 *)0x0) {
      if (uVar2 != 0) {
        *param_2 = 0;
        param_2 = param_2 + 1;
      }
      FUN_80036d20(iVar1,param_2);
    }
    iVar1 = FUN_800362ec(iVar1);
    iVar3 = iVar1 + 7;
    if (iVar3 < 0) {
      iVar3 = iVar1 + 0xe;
    }
    iVar1 = uVar2 + (iVar3 >> 3);
  }
  return iVar1;
}


/* 0x80026100 */

bool FUN_80026100(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if (*param_1 == 0) {
    FUN_80025fd0(param_1,param_6);
  }
  iVar1 = FUN_80036b50(param_2,param_3,*param_1);
  if (iVar1 == 0) {
    FUN_80026004(param_1,param_6);
  }
  return iVar1 != 0;
}


/* 0x80026180 */

undefined4 FUN_80026180(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *param_2;
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0x14) != 0)) {
    if (param_1 == 5) {
      for (iVar4 = 0; iVar1 = FUN_8006a3c4(*(undefined4 *)(iVar5 + 0x14)), iVar4 < iVar1;
          iVar4 = iVar4 + 1) {
        iVar1 = FUN_8006a3d8(*(undefined4 *)(iVar5 + 0x14),iVar4);
        *(int *)(iVar1 + 0xc) = iVar4;
      }
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
      pcVar2 = FUN_80026460;
    }
    else {
      if (param_1 != 6) {
        return 1;
      }
      pcVar2 = (code *)FUN_80069cf0(*(undefined4 *)(iVar5 + 0x14),&LAB_80026490);
      FUN_8006a42c(*(undefined4 *)(iVar5 + 0x14));
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
    }
    FUN_80069cf0(uVar3,pcVar2);
  }
  return 1;
}


/* 0x80026254 */

void FUN_80026254(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8002627c */

void FUN_8002627c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806464cc);
  return;
}


/* 0x800262a4 */

void FUN_800262a4(void)

{
  FUN_800224b0(&DAT_806464cc);
  return;
}


/* 0x800262cc */

void FUN_800262cc(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806464cc);
  return;
}


/* 0x800262f4 */

void FUN_800262f4(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8002631c */

void FUN_8002631c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064658c);
  return;
}


/* 0x80026344 */

void FUN_80026344(void)

{
  FUN_800224b0(&DAT_8064658c);
  return;
}


/* 0x8002636c */

void FUN_8002636c(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064658c);
  return;
}


/* 0x80026394 */

void FUN_80026394(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x800263bc */

void FUN_800263bc(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806465fc);
  return;
}


/* 0x800263e4 */

void FUN_800263e4(void)

{
  FUN_800224b0(&DAT_806465fc);
  return;
}


/* 0x8002640c */

void FUN_8002640c(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806465fc);
  return;
}


/* 0x80026434 */

void FUN_80026434(undefined4 param_1)

{
  FUN_8001837c(&DAT_806465fc,param_1);
  return;
}


/* 0x80026460 */

void FUN_80026460(undefined4 *param_1,undefined4 *param_2)

{
  FUN_8001d358(*(undefined4 *)*param_1,*(undefined4 *)*param_2);
  return;
}


/* 0x800264a8 */

undefined4 FUN_800264a8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 0x14) == 0) {
    uVar1 = FUN_80069dec(FUN_80026460);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x14) != 0) {
    iVar2 = FUN_8006a1e8(*(undefined4 *)(iVar2 + 0x14),param_2);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80026520 */

void FUN_80026520(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80026548 */

void FUN_80026548(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_8064665c);
  return;
}


/* 0x80026570 */

void FUN_80026570(void)

{
  FUN_800224b0(&DAT_8064665c);
  return;
}


/* 0x80026598 */

void FUN_80026598(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_8064665c);
  return;
}


/* 0x800265c0 */

void FUN_800265c0(undefined4 param_1)

{
  FUN_8001837c(&DAT_8064665c,param_1);
  return;
}


/* 0x800265f0 */

undefined4 * FUN_800265f0(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x2c,s_x_info_c_806c45e0,0x45);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  return puVar1;
}


/* 0x8002664c */

void FUN_8002664c(int *param_1)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    iVar1 = FUN_8001374c(param_1 + 10,0xffffffff,4,s_x_info_c_806c45ec,0x5d);
    if (iVar1 < 1) {
      if (*param_1 != 0) {
        FUN_80028188(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_8002640c(param_1[1]);
      }
      if (param_1[2] != 0) {
        FUN_80026b7c(param_1[2]);
      }
      if (param_1[9] != 0) {
        FUN_800150b8(param_1[9]);
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80026730 */

int FUN_80026730(uint *param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;

  uVar6 = *param_1;
  if (uVar6 == *(uint *)(param_4 + 0x14)) {
    iVar1 = -1;
  }
  else {
    uVar5 = uVar6;
    if ((int)uVar6 < 0) {
      uVar5 = ~uVar6;
    }
    uVar2 = FUN_8003626c(uVar5);
    iVar1 = (int)(uVar2 + 7) >> 3;
    uVar2 = (uint)((uVar2 & 7) == 0);
    if (param_2 != (char *)0x0) {
      pcVar7 = param_2;
      if (uVar2 != 0) {
        pcVar7 = param_2 + 1;
        *param_2 = (char)((int)uVar6 >> 0x1f);
      }
      iVar4 = iVar1 + -1;
      if (iVar4 < 0) {
        return iVar1 + uVar2;
      }
      pbVar3 = (byte *)(pcVar7 + iVar4);
      do {
        *pbVar3 = (byte)uVar5;
        if ((int)uVar6 < 0) {
          *pbVar3 = ~*pbVar3;
        }
        uVar5 = uVar5 >> 8;
        iVar4 = iVar4 + -1;
        pbVar3 = pbVar3 + -1;
      } while (-1 < iVar4);
    }
    iVar1 = iVar1 + uVar2;
  }
  return iVar1;
}


/* 0x80026888 */

int FUN_80026888(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_res8 [2];
  int local_40 [2];
  undefined4 local_38;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  undefined4 local_18;

  local_20 = *param_2;
  local_38 = 0x3a;
  local_res8[0] = param_3;
  local_1c = param_2;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = FUN_80026ac4();
    if (iVar1 == 0) {
      local_18 = 0x4b;
      goto LAB_80026a6c;
    }
  }
  else {
    iVar1 = *param_1;
  }
  local_40[0] = *param_2;
  local_24 = local_40[0] + local_res8[0];
  if (local_res8[0] == 0) {
    local_24 = 0;
  }
  iVar2 = FUN_8001d040(local_40,local_res8);
  if (iVar2 == 0) {
    local_18 = 0x4e;
  }
  else {
    local_20 = local_40[0];
    iVar2 = FUN_80025d40(iVar1 + 4,local_40,local_28);
    if (iVar2 == 0) {
      local_18 = 0x4f;
    }
    else {
      local_28 = local_28 - (local_40[0] - local_20);
      local_20 = local_40[0];
      iVar2 = FUN_80022ce0(iVar1 + 8,local_40);
      if (iVar2 == 0) {
        local_18 = 0x50;
      }
      else {
        local_28 = local_28 - (local_40[0] - local_20);
        uVar3 = FUN_80057e34(**(undefined4 **)(iVar1 + 4));
        uVar3 = FUN_80057d8c(uVar3);
        uVar3 = FUN_8004a9f8(uVar3);
        *(undefined4 *)(iVar1 + 0x1c) = uVar3;
        if (*(int *)(iVar1 + 0x1c) == 0) {
          local_38 = 0xa5;
          local_18 = 0x57;
        }
        else {
          piVar4 = *(int **)(*(int *)(iVar1 + 4) + 4);
          if (*piVar4 == 4) {
            piVar4 = (int *)piVar4[1];
            if (0x10 < *piVar4) {
              local_38 = 0x87;
              local_18 = 0x60;
              goto LAB_80026a6c;
            }
            FUN_805e4eb0(iVar1 + 0x20,piVar4[2]);
          }
          else {
            FUN_805e5050(iVar1 + 0x20,0,0x10);
          }
          iVar2 = FUN_8001cfa4(local_40);
          if (iVar2 != 0) {
            *param_2 = local_40[0];
            if (param_1 != (int *)0x0) {
              *param_1 = iVar1;
            }
            return iVar1;
          }
          local_18 = 0x68;
        }
      }
    }
  }
LAB_80026a6c:
  FUN_8001d3c4(*param_2,local_20 - *param_2);
  if ((iVar1 != 0) && ((param_1 == (int *)0x0 || (*param_1 != iVar1)))) {
    FUN_80026b7c(iVar1);
  }
  return 0;
}


/* 0x80026ac4 */

undefined4 * FUN_80026ac4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80014db8(0x34,s_x_pkey_c_806c4630,0x70);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    uVar2 = FUN_80025d90();
    puVar1[1] = uVar2;
    if (puVar1[1] == 0) {
      return (undefined4 *)0x0;
    }
    uVar2 = FUN_8001d2c0(4);
    puVar1[2] = uVar2;
    if (puVar1[2] != 0) {
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      FUN_805e5050(puVar1 + 8,0,0x10);
      puVar1[0xc] = 1;
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}


/* 0x80026b7c */

void FUN_80026b7c(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0x30,0xffffffff,5,s_x_pkey_c_806c463c,0x85);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_80025db8(*(undefined4 *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_8001d310(*(undefined4 *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_8004b3d8(*(undefined4 *)(param_1 + 0xc));
      }
      if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
        FUN_800150b8(*(undefined4 *)(param_1 + 0x14));
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80026c40 */

undefined4 FUN_80026c40(int param_1,int *param_2)

{
  if (param_1 == 3) {
    FUN_8004b3d8(*(undefined4 *)(*param_2 + 8));
  }
  return 1;
}


/* 0x80026c70 */

void FUN_80026c70(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80026c98 */

void FUN_80026c98(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646700);
  return;
}


/* 0x80026cc0 */

void FUN_80026cc0(void)

{
  FUN_800224b0(&DAT_80646700);
  return;
}


/* 0x80026ce8 */

void FUN_80026ce8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646700);
  return;
}


/* 0x80026d10 */

undefined4 FUN_80026d10(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_28;
  int local_24;

  uVar7 = 0;
  local_24 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_80026cc0();
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  piVar6 = (int *)*puVar1;
  iVar2 = FUN_80057c48(*param_2);
  if (iVar2 == 0) goto LAB_80026f4c;
  FUN_80017288(*piVar6);
  *piVar6 = iVar2;
  if ((param_2[4] == 0) || (*param_2 == 6)) {
    if ((piVar6[1] == 0) || (*(int *)piVar6[1] != 5)) {
      FUN_800234d8(piVar6[1]);
      iVar2 = FUN_800234b0();
      piVar6[1] = iVar2;
      *(undefined4 *)piVar6[1] = 5;
    }
  }
  else {
    if (*param_2 != 0x74) goto LAB_80026f4c;
    iVar2 = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0;
    FUN_800234d8(piVar6[1]);
    uVar3 = FUN_8004886c(iVar2,0);
    local_24 = FUN_80014db8(uVar3,s_x_pubkey_c_806c4670,0x7a);
    if (local_24 == 0) goto LAB_80026f4c;
    local_28 = local_24;
    FUN_8004886c(iVar2,&local_28);
    iVar2 = FUN_800234b0();
    piVar6[1] = iVar2;
    *(undefined4 *)piVar6[1] = 0x10;
    uVar4 = FUN_8001d2a0();
    *(undefined4 *)(piVar6[1] + 4) = uVar4;
    FUN_8001d1a4(*(undefined4 *)(piVar6[1] + 4),local_24,uVar3);
    FUN_800150b8(local_24);
  }
  iVar2 = FUN_8001f290(param_2,0);
  if ((0 < iVar2) && (iVar5 = FUN_80014db8(iVar2 + 1,s_x_pubkey_c_806c467c,0x8b), iVar5 != 0)) {
    local_24 = iVar5;
    FUN_8001f290(param_2,&local_24);
    iVar2 = FUN_8001d1a4(puVar1[1],iVar5,iVar2);
    if (iVar2 != 0) {
      *(uint *)(puVar1[1] + 0xc) = *(uint *)(puVar1[1] + 0xc) & 0xfffffff0;
      *(uint *)(puVar1[1] + 0xc) = *(uint *)(puVar1[1] + 0xc) | 8;
      FUN_800150b8(iVar5);
      if (*param_1 != 0) {
        FUN_80026ce8(*param_1);
      }
      *param_1 = (int)puVar1;
      puVar1 = (undefined4 *)0x0;
      uVar7 = 1;
    }
  }
LAB_80026f4c:
  if (puVar1 != (undefined4 *)0x0) {
    FUN_80026ce8(puVar1);
  }
  return uVar7;
}


/* 0x80026f8c */

int * FUN_80026f8c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 local_14;

  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    if (param_1[2] != 0) {
      FUN_8001374c(param_1[2] + 8,1,10,s_x_pubkey_c_806c4688,0xb9);
      return (int *)param_1[2];
    }
    if (param_1[1] != 0) {
      uVar1 = FUN_80057e34(*(undefined4 *)*param_1,1);
      local_18 = *(undefined4 *)(param_1[1] + 8);
      piVar3 = (int *)FUN_8001e460(uVar1,0,&local_18,*(undefined4 *)param_1[1]);
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      piVar3[4] = 0;
      iVar2 = *param_1;
      if (*piVar3 == 0x74) {
        if ((*(int *)(iVar2 + 4) != 0) && (**(int **)(iVar2 + 4) == 0x10)) {
          *(undefined4 *)(piVar3[3] + 8) = 0;
          local_18 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8);
          local_14 = local_18;
          iVar2 = FUN_80048844(piVar3 + 3,&local_14,**(undefined4 **)(*(int *)(iVar2 + 4) + 4));
          if (iVar2 == 0) goto LAB_800270d4;
        }
        piVar3[4] = 1;
      }
      param_1[2] = (int)piVar3;
      FUN_8001374c(piVar3 + 2,1,10,s_x_pubkey_c_806c4694,0xd9);
      return piVar3;
    }
  }
LAB_800270d4:
  if (piVar3 != (int *)0x0) {
    FUN_8004b3d8(piVar3);
  }
  return (int *)0x0;
}


/* 0x80027100 */

int FUN_80027100(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_80026c70(0);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_80026f8c(iVar1);
    FUN_80026ce8(iVar1);
    iVar3 = 0;
    if ((iVar2 != 0) && (iVar3 = iVar2, param_1 != (int *)0x0)) {
      FUN_8004b3d8(*param_1);
      *param_1 = iVar2;
    }
  }
  return iVar3;
}


/* 0x80027178 */

undefined4 FUN_80027178(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80026d10(local_10,param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_80026c98(local_10[0],param_2);
      FUN_80026ce8(local_10[0]);
    }
  }
  return uVar2;
}


/* 0x800271e0 */

int FUN_800271e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  local_18[0] = *param_2;
  iVar1 = FUN_80027100(0,local_18);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_8004b1d0(iVar1);
    FUN_8004b3d8(iVar1);
    iVar3 = 0;
    if ((iVar2 != 0) && (*param_2 = local_18[0], iVar3 = iVar2, param_1 != (int *)0x0)) {
      FUN_800601c0(*param_1);
      *param_1 = iVar2;
    }
  }
  return iVar3;
}


/* 0x80027278 */

undefined4 FUN_80027278(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_8004b0b4(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8004b180(iVar1,param_1);
    uVar2 = FUN_80027178(iVar1,param_2);
    FUN_8004b3d8(iVar1);
  }
  return uVar2;
}


/* 0x800272f4 */

int FUN_800272f4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  local_18[0] = *param_2;
  iVar1 = FUN_80027100(0,local_18);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_8004b264(iVar1);
    FUN_8004b3d8(iVar1);
    iVar3 = 0;
    if ((iVar2 != 0) && (*param_2 = local_18[0], iVar3 = iVar2, param_1 != (int *)0x0)) {
      FUN_80049424(*param_1);
      *param_1 = iVar2;
    }
  }
  return iVar3;
}


/* 0x8002738c */

undefined4 FUN_8002738c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_8004b0b4(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8004b214(iVar1,param_1);
    uVar2 = FUN_80027178(iVar1,param_2);
    FUN_8004b3d8(iVar1);
  }
  return uVar2;
}


/* 0x80027410 */

void FUN_80027410(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027438 */

void FUN_80027438(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646748);
  return;
}


/* 0x80027460 */

void FUN_80027460(void)

{
  FUN_800224b0(&DAT_80646748);
  return;
}


/* 0x80027488 */

void FUN_80027488(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646748);
  return;
}


/* 0x800274b0 */

void FUN_800274b0(undefined4 param_1)

{
  FUN_8001837c(&DAT_80646748,param_1);
  return;
}


/* 0x800274dc */

void FUN_800274dc(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027504 */

void FUN_80027504(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806467dc);
  return;
}


/* 0x8002752c */

void FUN_8002752c(void)

{
  FUN_800224b0(&DAT_806467dc);
  return;
}


/* 0x80027554 */

void FUN_80027554(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806467dc);
  return;
}


/* 0x8002757c */

void FUN_8002757c(undefined4 param_1)

{
  FUN_8001837c(&DAT_806467dc,param_1);
  return;
}


/* 0x800275a8 */

undefined4 FUN_800275a8(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_80014db8(0x10,s_x_name_c_806c4704,0x74);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_80069dcc();
    *piVar1 = iVar2;
    if (*piVar1 != 0) {
      iVar2 = FUN_8003d060();
      piVar1[2] = iVar2;
      if (piVar1[2] != 0) {
        piVar1[1] = 1;
        *param_1 = (int)piVar1;
        return 1;
      }
    }
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_8006a37c(*piVar1);
      }
      FUN_800150b8(piVar1);
    }
  }
  return 0;
}


/* 0x80027664 */

void FUN_80027664(int *param_1)

{
  undefined4 *puVar1;

  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    puVar1 = (undefined4 *)*param_1;
    FUN_8003d0a0(puVar1[2]);
    FUN_8006a2f4(*puVar1,FUN_80027488);
    FUN_800150b8(puVar1);
    *param_1 = 0;
  }
  return;
}


/* 0x800276d0 */

void FUN_800276d0(void)

{
  FUN_8006a37c();
  return;
}


/* 0x800276f0 */

int FUN_800276f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  undefined4 *local_28 [2];

  iVar5 = *param_2;
  local_30 = 0;
  local_28[0] = (undefined4 *)0x0;
  local_2c = iVar5;
  iVar1 = FUN_8001fc5c(&local_30,&local_2c,param_3,&DAT_806467a8,param_5,param_6,param_7,param_8);
  iVar3 = iVar1;
  if (0 < iVar1) {
    if (*param_1 != 0) {
      FUN_80027664(param_1,0);
    }
    iVar2 = FUN_800275a8(local_28,0);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = FUN_8003d0f8(local_28[0][2],local_2c - iVar5);
      if (iVar3 == 0) {
LAB_8002786c:
        iVar3 = 0;
      }
      else {
        FUN_805e4eb0(*(undefined4 *)(local_28[0][2] + 4),iVar5,local_2c - iVar5);
        for (iVar3 = 0; iVar5 = FUN_8006a3c4(local_30), iVar3 < iVar5; iVar3 = iVar3 + 1) {
          iVar5 = 0;
          uVar4 = FUN_8006a3d8(local_30);
          while (iVar2 = FUN_8006a3c4(uVar4), iVar5 < iVar2) {
            iVar2 = FUN_8006a3d8(uVar4,iVar5);
            *(int *)(iVar2 + 8) = iVar3;
            iVar2 = FUN_8006a1e8(*local_28[0],iVar2);
            iVar5 = iVar5 + 1;
            if (iVar2 == 0) goto LAB_8002786c;
          }
          FUN_8006a37c(uVar4);
        }
        FUN_8006a37c(local_30,iVar3);
        local_28[0][1] = 0;
        *param_1 = (int)local_28[0];
        *param_2 = local_2c;
        iVar3 = iVar1;
      }
    }
  }
  return iVar3;
}


/* 0x80027898 */

int FUN_80027898(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if ((*(int *)(iVar2 + 4) == 0) || (iVar1 = FUN_8002791c(iVar2), -1 < iVar1)) {
    iVar1 = **(int **)(iVar2 + 8);
    if (param_2 != (int *)0x0) {
      FUN_805e4eb0(*param_2,(*(int **)(iVar2 + 8))[1],iVar1);
      *param_2 = *param_2 + iVar1;
    }
  }
  return iVar1;
}


/* 0x8002791c */

undefined4 FUN_8002791c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  undefined4 local_1c;

  iVar4 = 0;
  iVar5 = -1;
  local_20 = 0;
  local_20 = FUN_80069dcc();
  if (local_20 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar1 = FUN_8006a3c4(*param_1);
      if (iVar1 <= iVar3) break;
      iVar1 = FUN_8006a3d8(*param_1,iVar3);
      if (*(int *)(iVar1 + 8) != iVar5) {
        iVar4 = FUN_80069dcc(iVar4);
        if ((iVar4 == 0) || (iVar5 = FUN_8006a1e8(local_20,iVar4), iVar5 == 0)) goto LAB_80027a50;
        iVar5 = *(int *)(iVar1 + 8);
      }
      iVar1 = FUN_8006a1e8(iVar4,iVar1);
      iVar3 = iVar3 + 1;
      if (iVar1 == 0) goto LAB_80027a50;
    }
    uVar2 = FUN_80021384(&local_20,0,&DAT_806467a8,0xffffffff,0xffffffff);
    iVar4 = FUN_8003d0f8(param_1[2],uVar2);
    if (iVar4 != 0) {
      local_1c = *(undefined4 *)(param_1[2] + 4);
      FUN_80021384(&local_20,&local_1c,&DAT_806467a8,0xffffffff,0xffffffff);
      FUN_8006a2f4(local_20,FUN_800276d0);
      param_1[1] = 0;
      return uVar2;
    }
  }
LAB_80027a50:
  FUN_8006a2f4(local_20,FUN_800276d0);
  return 0xffffffff;
}


/* 0x80027a8c */

bool FUN_80027a8c(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (int *)0x0 || param_2 == 0) {
    bVar2 = false;
  }
  else {
    if ((*param_1 != param_2) && (iVar1 = FUN_8002757c(), iVar1 != 0)) {
      FUN_80027554(*param_1);
      *param_1 = iVar1;
    }
    bVar2 = *param_1 != 0;
  }
  return bVar2;
}


/* 0x80027b10 */

void FUN_80027b10(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027b38 */

void FUN_80027b38(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646828);
  return;
}


/* 0x80027b60 */

void FUN_80027b60(void)

{
  FUN_800224b0(&DAT_80646828);
  return;
}


/* 0x80027b88 */

void FUN_80027b88(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646828);
  return;
}


/* 0x80027bb0 */

void FUN_80027bb0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027bd8 */

void FUN_80027bd8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646878);
  return;
}


/* 0x80027c00 */

void FUN_80027c00(void)

{
  FUN_800224b0(&DAT_80646878);
  return;
}


/* 0x80027c28 */

void FUN_80027c28(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646878);
  return;
}


/* 0x80027c50 */

void FUN_80027c50(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027c78 */

void FUN_80027c78(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806468d0);
  return;
}


/* 0x80027ca0 */

void FUN_80027ca0(void)

{
  FUN_800224b0(&DAT_806468d0);
  return;
}


/* 0x80027cc8 */

void FUN_80027cc8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806468d0);
  return;
}


/* 0x80027cf0 */

undefined4 FUN_80027cf0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_2;
  uVar1 = 1;
  if (param_1 == 1) {
    uVar1 = FUN_80069dcc();
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
    uVar1 = 1;
    if (*(int *)(iVar2 + 0x18) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80027d3c */

void FUN_80027d3c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027d64 */

void FUN_80027d64(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646958);
  return;
}


/* 0x80027d8c */

void FUN_80027d8c(void)

{
  FUN_800224b0(&DAT_80646958);
  return;
}


/* 0x80027db4 */

void FUN_80027db4(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646958);
  return;
}


/* 0x80027ddc */

void FUN_80027ddc(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027e04 */

void FUN_80027e04(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806469c8);
  return;
}


/* 0x80027e2c */

void FUN_80027e2c(void)

{
  FUN_800224b0(&DAT_806469c8);
  return;
}


/* 0x80027e54 */

void FUN_80027e54(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_806469c8);
  return;
}


/* 0x80027e7c */

void FUN_80027e7c(undefined4 param_1)

{
  FUN_8001837c(&DAT_806469c8,param_1);
  return;
}


/* 0x80027eb0 */

void FUN_80027eb0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027ed8 */

void FUN_80027ed8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646a18);
  return;
}


/* 0x80027f00 */

void FUN_80027f00(void)

{
  FUN_800224b0(&DAT_80646a18);
  return;
}


/* 0x80027f28 */

void FUN_80027f28(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646a18);
  return;
}


/* 0x80027f50 */

void FUN_80027f50(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80027f78 */

void FUN_80027f78(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646b08);
  return;
}


/* 0x80027fa0 */

void FUN_80027fa0(void)

{
  FUN_800224b0(&DAT_80646b08);
  return;
}


/* 0x80027fc8 */

void FUN_80027fc8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646b08);
  return;
}


/* 0x80027ff0 */

undefined4 FUN_80027ff0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  if (param_1 == 3) {
    FUN_80014674(10,piVar2,piVar2 + 6);
    FUN_800283d8(piVar2[0x14]);
    FUN_80022d58(piVar2[0xd]);
    FUN_80074748(piVar2[0xe]);
    if (piVar2[5] != 0) {
      FUN_800150b8(piVar2[5]);
    }
  }
  else if (param_1 < 4) {
    if (param_1 == 1) {
      piVar2[3] = 0;
      piVar2[5] = 0;
      piVar2[9] = 0;
      piVar2[8] = -1;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0x14] = 0;
      FUN_8001459c(10,piVar2,piVar2 + 6);
    }
  }
  else if (param_1 == 5) {
    if (piVar2[5] != 0) {
      FUN_800150b8(piVar2[5]);
    }
    iVar1 = FUN_8006d8c0(*(undefined4 *)(*piVar2 + 0x14),0,0);
    piVar2[5] = iVar1;
  }
  return 1;
}


/* 0x80028110 */

void FUN_80028110(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80028138 */

void FUN_80028138(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646b78);
  return;
}


/* 0x80028160 */

void FUN_80028160(void)

{
  FUN_800224b0(&DAT_80646b78);
  return;
}


/* 0x80028188 */

void FUN_80028188(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646b78);
  return;
}


/* 0x800281b0 */

void FUN_800281b0(undefined4 param_1)

{
  FUN_8001837c(&DAT_80646b78,param_1);
  return;
}


/* 0x800281ec */

void FUN_800281ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(10,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x80028230 */

void FUN_80028230(int param_1)

{
  FUN_800146e0(param_1 + 0x18);
  return;
}


/* 0x80028250 */

void FUN_80028250(int param_1)

{
  FUN_8001479c(param_1 + 0x18);
  return;
}


/* 0x80028270 */

int FUN_80028270(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar1 = FUN_80028110();
  iVar2 = 0;
  if (iVar1 != 0) {
    param_3 = param_3 - (*param_2 - iVar3);
    iVar2 = iVar1;
    if ((param_3 != 0) && (iVar3 = FUN_80028360(iVar1 + 0x50,param_2,param_3), iVar3 == 0)) {
      FUN_80028188(iVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x80028304 */

int FUN_80028304(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80028138();
  if (param_1 != 0) {
    iVar2 = FUN_80028388(*(undefined4 *)(param_1 + 0x50),param_2);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}


/* 0x80028360 */

void FUN_80028360(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x80028388 */

void FUN_80028388(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80646c04);
  return;
}


/* 0x800283b0 */

void FUN_800283b0(void)

{
  FUN_800224b0(&DAT_80646c04);
  return;
}


/* 0x800283d8 */

void FUN_800283d8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80646c04);
  return;
}


/* 0x80028400 */

undefined4 FUN_80028400(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
LAB_80028438:
    uVar1 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = FUN_800283b0();
      *(undefined4 *)(param_1 + 0x50) = uVar1;
      if (*(int *)(param_1 + 0x50) == 0) goto LAB_80028438;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  return uVar1;
}


/* 0x80028458 */

undefined4 FUN_80028458(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80028400();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = FUN_80022e70();
      *(undefined4 *)(iVar1 + 8) = uVar2;
      if (*(int *)(iVar1 + 8) == 0) {
        return 0;
      }
    }
    uVar2 = FUN_8001d1a4(*(undefined4 *)(iVar1 + 8),param_2,param_3);
  }
  return uVar2;
}


/* 0x800284d4 */

undefined4 FUN_800284d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80028400();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) == 0) {
      uVar2 = FUN_80022d30();
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      if (*(int *)(iVar1 + 0xc) == 0) {
        return 0;
      }
    }
    uVar2 = FUN_8001d1a4(*(undefined4 *)(iVar1 + 0xc),param_2,param_3);
  }
  return uVar2;
}


/* 0x80028594 */

undefined4 FUN_80028594(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  iVar1 = FUN_80058940(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_80028400(param_1);
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      if (*piVar3 == 0) {
        iVar4 = FUN_80069dcc();
        *piVar3 = iVar4;
        if (*piVar3 == 0) {
          return 0;
        }
      }
      uVar2 = FUN_8006a1e8(*piVar3,iVar1);
    }
  }
  return uVar2;
}


/* 0x80028618 */

undefined4 FUN_80028618(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80058940(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar3 = FUN_80028400(param_1);
    uVar2 = 0;
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 4) == 0) {
        uVar2 = FUN_80069dcc();
        *(undefined4 *)(iVar3 + 4) = uVar2;
        if (*(int *)(iVar3 + 4) == 0) {
          return 0;
        }
      }
      uVar2 = FUN_8006a1e8(*(undefined4 *)(iVar3 + 4),iVar1);
    }
  }
  return uVar2;
}


/* 0x8002869c */

void FUN_8002869c(int param_1)

{
  if ((*(int *)(param_1 + 0x50) != 0) && (**(int **)(param_1 + 0x50) != 0)) {
    FUN_8006a2f4(**(int **)(param_1 + 0x50),FUN_80017288);
    **(undefined4 **)(param_1 + 0x50) = 0;
  }
  return;
}


/* 0x800286f8 */

void FUN_800286f8(int param_1)

{
  if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(*(int *)(param_1 + 0x50) + 4) != 0)) {
    FUN_8006a2f4(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4),FUN_80017288);
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 4) = 0;
  }
  return;
}


/* 0x80028760 */

void FUN_80028760(void)

{
  FUN_80028780();
  return;
}


/* 0x80028780 */

int FUN_80028780(undefined4 param_1,byte *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_228 [296];
  undefined auStack_100 [24];
  undefined1 auStack_e8 [140];
  undefined4 local_5c;
  int local_54;
  int local_4c;
  int local_44;

  local_54 = 0;
  local_44 = 0;
  for (; (0 < param_3 && ((param_2[param_3 + -1] == 0x20 || (param_2[param_3 + -1] == 0))));
      param_3 = param_3 + -1) {
    local_44 = local_44 + 1;
  }
  param_4 = param_4 & (int)~param_4 >> 0x1f;
  local_5c = param_1;
  if (param_4 != 0) {
    if (0x80 < (int)param_4) {
      param_4 = 0x80;
    }
    FUN_805e5050(auStack_e8,0x20,param_4);
  }
  auStack_e8[param_4] = 0;
  iVar7 = 0x10;
  if (6 < (int)param_4) {
    uVar1 = param_4 - 3;
    if ((int)(param_4 - 3) < 0) {
      uVar1 = param_4;
    }
    iVar7 = 0x10 - ((int)uVar1 >> 2);
  }
  if (iVar7 == 0) {
    trap(0x1c00);
  }
  if ((iVar7 == -1) && (param_3 == -0x80000000)) {
    trap(0x1800);
  }
  iVar9 = 0;
  local_4c = param_3 / iVar7 + (uint)((param_3 / iVar7) * iVar7 < param_3);
  if (0 < local_4c) {
    iVar8 = 0;
    do {
      local_228[0] = 0;
      FUN_805e52d0(local_228,auStack_e8);
      FUN_805f2cf0(auStack_100,s__04x___806c4910,iVar8);
      FUN_805e5090(local_228,auStack_100);
      iVar5 = 0;
      if (0 < iVar7) {
        iVar2 = iVar8;
        pbVar6 = param_2;
        do {
          if (iVar2 < param_3) {
            FUN_805f2cf0(auStack_100,s__02x_c_806c491c,*pbVar6,-(iVar5 == 7) & 0x2dU | 0x20);
            puVar4 = auStack_100;
          }
          else {
            puVar4 = &DAT_806c4918;
          }
          pbVar6 = pbVar6 + 1;
          FUN_805e5090(local_228,puVar4);
          iVar5 = iVar5 + 1;
          iVar2 = iVar8 + iVar5;
        } while (iVar5 < iVar7);
      }
      FUN_805e5090(local_228,&DAT_806c4924);
      iVar5 = 0;
      if (0 < iVar7) {
        pbVar6 = param_2;
        do {
          if (param_3 <= iVar8 + iVar5) break;
          uVar1 = 0x2e;
          if (*pbVar6 - 0x20 < 0x5f) {
            uVar1 = (uint)*pbVar6;
          }
          FUN_805f2cf0(auStack_100,&DAT_806c4928,uVar1);
          FUN_805e5090(local_228,auStack_100);
          iVar5 = iVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (iVar5 < iVar7);
      }
      FUN_805e5090(local_228,&DAT_806c492c);
      uVar3 = FUN_805e5490(local_228);
      iVar5 = FUN_80028dd0(local_5c,local_228,uVar3);
      param_2 = param_2 + iVar7;
      local_54 = local_54 + iVar5;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + iVar7;
    } while (iVar9 < local_4c);
  }
  if (0 < local_44) {
    FUN_805f2cf0(local_228,s__s_04x___<SPACES_NULS>_806c4930,auStack_e8,param_3 + local_44);
    uVar3 = FUN_805e5490(local_228);
    iVar7 = FUN_80028dd0(local_5c,local_228,uVar3);
    local_54 = local_54 + iVar7;
  }
  return local_54;
}


/* 0x80028ab0 */

int FUN_80028ab0(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80014db8(0x40,s_bio_lib_c_806c4950,0x46);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_80028b24(iVar1,param_1);
    if (iVar2 == 0) {
      FUN_800150b8(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80028b24 */

undefined4 FUN_80028b24(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_8001459c(0,param_1,param_1 + 0xe);
  uVar1 = 1;
  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar2 = (**(code **)(param_2 + 0x1c))(param_1);
    uVar1 = 1;
    if (iVar2 == 0) {
      FUN_80014674(0,param_1,param_1 + 0xe);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80028be0 */

int FUN_80028be0(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_8001374c(param_1 + 0xb,0xffffffff,0x15,s_bio_lib_c_806c495c,0x75);
    iVar1 = 1;
    if (iVar2 < 1) {
      if ((param_1[1] != 0) && (iVar2 = (*(code *)param_1[1])(param_1,1,0,0,0,1), iVar2 < 1)) {
        return iVar2;
      }
      FUN_80014674(0,param_1,param_1 + 0xe);
      iVar1 = 1;
      if (*param_1 != 0) {
        iVar1 = 1;
        if (*(int *)(*param_1 + 0x20) != 0) {
          (**(code **)(*param_1 + 0x20))(param_1);
          FUN_800150b8(param_1);
          iVar1 = 1;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80028cb0 */

void FUN_80028cb0(void)

{
  FUN_80028be0();
  return;
}


/* 0x80028cd0 */

int FUN_80028cd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return -2;
    }
    if (*(int *)(*param_1 + 0xc) == 0) {
      return -2;
    }
    pcVar2 = (code *)param_1[1];
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1,2,param_2,param_3,0,1), iVar1 < 1)) {
      return iVar1;
    }
    if (param_1[3] != 0) {
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,param_3);
      if (0 < iVar1) {
        param_1[0xc] = param_1[0xc] + iVar1;
      }
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)(param_1,0x82,param_2,param_3,0,iVar1);
      }
      return iVar1;
    }
  }
  return -2;
}


/* 0x80028dd0 */

int FUN_80028dd0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = (code *)param_1[1];
    iVar1 = -2;
    if ((*param_1 != 0) && (iVar1 = -2, *(int *)(*param_1 + 8) != 0)) {
      if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1,3,param_2,param_3,0,1), iVar1 < 1))
      {
        return iVar1;
      }
      if (param_1[3] == 0) {
        iVar1 = -2;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
        if (0 < iVar1) {
          param_1[0xd] = param_1[0xd] + iVar1;
        }
        if (pcVar2 != (code *)0x0) {
          iVar1 = (*pcVar2)(param_1,0x83,param_2,param_3,0,iVar1);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80028ed8 */

int FUN_80028ed8(int *param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return -2;
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return -2;
    }
    pcVar2 = (code *)param_1[1];
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1,4,param_2,0,0,1), iVar1 < 1)) {
      return iVar1;
    }
    if (param_1[3] != 0) {
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2);
      if (0 < iVar1) {
        param_1[0xd] = param_1[0xd] + iVar1;
      }
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)(param_1,0x84,param_2,0,0,iVar1);
      }
      return iVar1;
    }
  }
  return -2;
}


/* 0x80028fcc */

int FUN_80028fcc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return -2;
    }
    if (*(int *)(*param_1 + 0x14) == 0) {
      return -2;
    }
    pcVar2 = (code *)param_1[1];
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1,5,param_2,param_3,0,1), iVar1 < 1)) {
      return iVar1;
    }
    if (param_1[3] != 0) {
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,param_3);
      if (pcVar2 == (code *)0x0) {
        return iVar1;
      }
      iVar1 = (*pcVar2)(param_1,0x85,param_2,param_3,0,iVar1);
      return iVar1;
    }
  }
  return -2;
}


/* 0x800290a8 */

undefined4 FUN_800290a8(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;

  param_2 = param_2 & (int)~param_2 >> 0x1f;
  if ((int)param_3 < (int)param_2) {
    param_2 = param_3;
  }
  do {
    param_2 = param_2 - 1;
    if (param_2 == 0xffffffff) {
      return 1;
    }
    iVar1 = FUN_80028ed8(param_1,&DAT_806c4968);
  } while (iVar1 == 1);
  return 0;
}


/* 0x80029140 */

void FUN_80029140(void)

{
  FUN_80029194();
  return;
}


/* 0x80029164 */

undefined4 FUN_80029164(void)

{
  FUN_80029194();
  return 0;
}


/* 0x80029194 */

int FUN_80029194(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = -2;
    if ((*param_1 != 0) && (iVar1 = -2, *(int *)(*param_1 + 0x18) != 0)) {
      pcVar2 = (code *)param_1[1];
      if ((pcVar2 != (code *)0x0) &&
         (iVar1 = (*pcVar2)(param_1,6,param_4,param_2,param_3,1), iVar1 < 1)) {
        return iVar1;
      }
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)(param_1,0x86,param_4,param_2,param_3,iVar1);
      }
    }
  }
  return iVar1;
}


/* 0x80029278 */

int FUN_80029278(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_res8 [2];

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = -2;
    if ((*param_1 != 0) && (iVar1 = -2, *(int *)(*param_1 + 0x24) != 0)) {
      pcVar2 = (code *)param_1[1];
      local_res8[0] = param_3;
      if ((pcVar2 != (code *)0x0) &&
         (iVar1 = (*pcVar2)(param_1,6,local_res8,param_2,0,1), iVar1 < 1)) {
        return iVar1;
      }
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,local_res8[0]);
      if (pcVar2 != (code *)0x0) {
        iVar1 = (*pcVar2)(param_1,0x86,local_res8,param_2,0,iVar1);
      }
    }
  }
  return iVar1;
}


/* 0x80029344 */

void FUN_80029344(undefined4 param_1)

{
  FUN_80029194(param_1,10,0,0);
  return;
}


/* 0x8002936c */

void FUN_8002936c(undefined4 param_1)

{
  FUN_80029194(param_1,0xd,0,0);
  return;
}


/* 0x80029394 */

int FUN_80029394(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    param_1 = param_2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    iVar2 = param_1;
    while (iVar1 != 0) {
      iVar2 = *(int *)(iVar2 + 0x24);
      iVar1 = *(int *)(iVar2 + 0x24);
    }
    *(int *)(iVar2 + 0x24) = param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 0x28) = iVar2;
    }
    FUN_80029194(param_1,6,0,0);
  }
  return param_1;
}


/* 0x80029404 */

undefined4 FUN_80029404(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    FUN_80029194(param_1,7,0,0);
    if (*(int *)(param_1 + 0x28) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x28) = *(undefined4 *)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return uVar1;
}


/* 0x800294e4 */

int * FUN_800294e4(int *param_1,uint param_2)

{
  if (param_1 != (int *)0x0) {
    do {
      if (*param_1 != 0) {
        if ((param_2 & 0xff) == 0) {
          if ((*(uint *)*param_1 & param_2) != 0) {
            return param_1;
          }
        }
        else if (*(uint *)*param_1 == param_2) {
          return param_1;
        }
      }
      param_1 = (int *)param_1[9];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}


/* 0x80029550 */

void FUN_80029550(int param_1)

{
  int iVar1;
  int iVar2;

  do {
    if (param_1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x24);
    FUN_80028be0(param_1);
    param_1 = iVar2;
  } while (iVar1 < 2);
  return;
}


/* 0x800295a4 */

int FUN_800295a4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = 0;
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return iVar4;
    }
    iVar2 = FUN_80028ab0(*param_1);
    if (iVar2 == 0) break;
    *(undefined4 *)(iVar2 + 4) = param_1[1];
    *(undefined4 *)(iVar2 + 8) = param_1[2];
    *(undefined4 *)(iVar2 + 0xc) = param_1[3];
    *(undefined4 *)(iVar2 + 0x10) = param_1[4];
    *(undefined4 *)(iVar2 + 0x14) = param_1[5];
    *(undefined4 *)(iVar2 + 0x1c) = param_1[7];
    iVar3 = FUN_80029194(param_1,0xc,0,iVar2);
    if (iVar3 == 0) {
      FUN_80028be0(iVar2);
      break;
    }
    iVar3 = FUN_80014608(0,iVar2 + 0x38,param_1 + 0xe);
    if (iVar3 == 0) break;
    if (iVar4 == 0) {
      iVar4 = iVar2;
    }
    else {
      FUN_80029394(iVar1,iVar2);
    }
    param_1 = (undefined4 *)param_1[9];
    iVar1 = iVar2;
  }
  if (iVar4 == 0) {
    return 0;
  }
  FUN_80028be0(iVar4);
  return 0;
}


/* 0x800296b8 */

void FUN_800296b8(int param_1)

{
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) | *(uint *)(*(int *)(param_1 + 0x24) + 0x14) & 0xf;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  return;
}


/* 0x800296e4 */

void FUN_800296e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(0,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x80029728 */

void FUN_80029728(int param_1)

{
  FUN_800146e0(param_1 + 0x38);
  return;
}


/* 0x80029748 */

void FUN_80029748(int param_1)

{
  FUN_8001479c(param_1 + 0x38);
  return;
}


/* 0x80029790 */

int FUN_80029790(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_805e0920();
  if (iVar1 == 0) {
    FUN_8004a190(5,s_fopen___806c49a8,param_1,&DAT_806c49b0,param_2,&DAT_806c49b4);
    FUN_805f2470();
    iVar2 = 0;
  }
  else {
    uVar3 = FUN_800298b8(5);
    iVar2 = FUN_80028ab0(uVar3);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_80029194(iVar2,0x6a,1,iVar1);
    }
  }
  return iVar2;
}


/* 0x8002984c */

int FUN_8002984c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,param_2,param_1);
  }
  return iVar2;
}


/* 0x800298b8 */

undefined * FUN_800298b8(void)

{
  return &DAT_806c4970;
}


/* 0x800298e0 */

undefined4 FUN_800298e0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
        FUN_805e00c0(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8002994c */

int FUN_8002994c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar3 = FUN_805e0bb0(param_2,1,param_3,*(undefined4 *)(param_1 + 0x20));
    if (iVar3 != 0) {
      return iVar3;
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (((undefined *)*piVar2 != PTR_DAT_80916c00) &&
       ((*piVar2 == 0 || (*piVar2 != *(int *)(PTR_DAT_80916c00 + 0x24))))) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      return 0;
    }
    iVar3 = 0;
    if ((*(ushort *)(*(int *)(param_1 + 0x20) + 0x10) & 0x40) != 0) {
      iVar3 = -1;
    }
  }
  return iVar3;
}


/* 0x80029a10 */

uint FUN_80029a10(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_805e18b0(param_2,param_3,1,*(undefined4 *)(param_1 + 0x20));
    uVar2 = param_3 & -(uint)(iVar1 != 0);
  }
  return uVar2;
}


/* 0x80029a70 */

uint FUN_80029a70(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 auStack_20 [8];

  piVar3 = *(int **)(param_1 + 0x20);
  switch(param_2) {
  case 1:
  case 0x80:
    uVar5 = FUN_805e0ff0(piVar3,param_3,0);
    break;
  case 2:
    if (((undefined *)*piVar3 == PTR_DAT_80916c00) ||
       ((*piVar3 != 0 && (*piVar3 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
      uVar5 = *(ushort *)(piVar3 + 4) >> 5 & 1;
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      uVar5 = 0;
    }
    break;
  case 3:
  case 0x85:
    uVar5 = FUN_805e1430();
    break;
  default:
    uVar5 = 0;
    break;
  case 8:
    return *(uint *)(param_1 + 0x10);
  case 9:
    *(uint *)(param_1 + 0x10) = param_3;
    return 1;
  case 0xb:
    FUN_805e0340(*(undefined4 *)(param_1 + 0x20));
    return 1;
  case 0xc:
    uVar5 = 1;
    break;
  case 0x6a:
    FUN_800298e0(param_1);
    *(uint *)(param_1 + 0x10) = param_3 & 1;
    *(undefined4 **)(param_1 + 0x20) = param_4;
    *(undefined4 *)(param_1 + 0xc) = 1;
    return 1;
  case 0x6b:
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    *param_4 = *(undefined4 *)(param_1 + 0x20);
    return 1;
  case 0x6c:
    FUN_800298e0(param_1);
    *(uint *)(param_1 + 0x10) = param_3 & 1;
    if ((param_3 & 8) == 0) {
      if ((param_3 & 6) == 6) {
        puVar4 = &DAT_806c49c0;
      }
      else if ((param_3 & 4) == 0) {
        if ((param_3 & 2) == 0) {
          return 0;
        }
        puVar4 = &DAT_806c49c8;
      }
      else {
        puVar4 = &DAT_806c49c4;
      }
    }
    else if ((param_3 & 2) == 0) {
      puVar4 = &DAT_806c49bc;
    }
    else {
      puVar4 = &DAT_806c49b8;
    }
    FUN_805e52d0(auStack_20,puVar4);
    iVar2 = FUN_805e0920(param_4,auStack_20);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0x20) = iVar2;
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
    FUN_8004a190(5,s_fopen___806c49cc,param_4,&DAT_806c49d4,auStack_20,&DAT_806c49d8);
    uVar5 = 0;
  }
  return uVar5;
}


/* 0x80029cd0 */

undefined4 FUN_80029cd0(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *param_2 = '\0';
  FUN_805e05d0(param_2,param_3,*(undefined4 *)(param_1 + 0x20));
  uVar1 = 0;
  if (*param_2 != '\0') {
    uVar1 = FUN_805e5490(param_2);
  }
  return uVar1;
}


/* 0x80029d2c */

void FUN_80029d2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_80029a10(param_1,param_2,uVar1);
  return;
}


/* 0x80029da0 */

int FUN_80029da0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  code *pcVar7;
  uint local_28 [2];

  iVar6 = -1;
  pcVar7 = (code *)0x0;
  if (param_2[10] != 0) {
    pcVar7 = (code *)param_2[10];
  }
  do {
    switch(*param_2) {
    case 1:
      pbVar5 = (byte *)param_2[1];
      if (pbVar5 == (byte *)0x0) goto switchD_80029e08_default;
      bVar1 = *pbVar5;
      while (((bVar1 != 0 && (*pbVar5 != 0x3a)) && (*pbVar5 != 0x2f))) {
        pbVar5 = pbVar5 + 1;
        bVar1 = *pbVar5;
      }
      local_28[0] = (uint)*pbVar5;
      if (local_28[0] == 0x3a || local_28[0] == 0x2f) {
        *pbVar5 = 0;
        pbVar5 = pbVar5 + 1;
        if (local_28[0] == 0x3a) {
          bVar1 = *pbVar5;
          pbVar4 = pbVar5;
          while (bVar1 != 0) {
            if (*pbVar4 == 0x2f) {
              *pbVar4 = 0;
              break;
            }
            pbVar4 = pbVar4 + 1;
            bVar1 = *pbVar4;
          }
          if (param_2[2] != 0) {
            FUN_800150b8(param_2[2]);
          }
          uVar2 = FUN_8003d35c(pbVar5);
          param_2[2] = uVar2;
        }
      }
      if (param_2[2] == 0) {
        FUN_8004a190(2,s_host__806c4a28,param_2[1]);
        goto switchD_80029e08_default;
      }
      *param_2 = 2;
      break;
    case 2:
      iVar3 = FUN_8002a9f0(param_2[1],param_2 + 4);
      if (iVar3 < 1) goto switchD_80029e08_default;
      *param_2 = 3;
      break;
    case 3:
      if ((param_2[2] == 0) || (iVar3 = FUN_8002ab20(param_2[2],param_2 + 5), iVar3 < 1))
      goto switchD_80029e08_default;
      *param_2 = 4;
      break;
    case 4:
      FUN_805e5050(param_2 + 6,0,0x10);
      *(undefined1 *)((int)param_2 + 0x19) = 2;
      *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)(param_2 + 5);
      param_2[7] = (uint)*(byte *)((int)param_2 + 0x13) |
                   (uint)*(byte *)(param_2 + 4) << 0x18 |
                   (uint)*(byte *)((int)param_2 + 0x11) << 0x10 |
                   (uint)*(byte *)((int)param_2 + 0x12) << 8;
      *param_2 = 4;
      iVar6 = FUN_803fb0cc(2,1,6);
      if (iVar6 == -1) {
        FUN_8004a190(4,s_host__806c4a30,param_2[1],&DAT_806c4a38,param_2[2]);
        goto switchD_80029e08_default;
      }
      *(int *)(param_1 + 0x1c) = iVar6;
      *param_2 = 8;
      break;
    case 5:
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
      iVar6 = FUN_803fb2d8(*(undefined4 *)(param_1 + 0x1c),param_2 + 6,0x10);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (iVar6 < 0) {
        iVar3 = FUN_8002c13c(iVar6);
        if (iVar3 == 0) {
          FUN_8004a190(4,s_host__806c4a54,param_2[1],&DAT_806c4a5c,param_2[2]);
        }
        else {
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0xc;
          *param_2 = 7;
          *(undefined4 *)(param_1 + 0x18) = 2;
        }
        goto switchD_80029e08_default;
      }
      goto LAB_8002a1b4;
    case 6:
      iVar6 = 1;
    default:
switchD_80029e08_default:
      if (pcVar7 == (code *)0x0) {
        return iVar6;
      }
      iVar6 = (*pcVar7)(param_1,*param_2,iVar6);
      return iVar6;
    case 7:
      local_28[0] = FUN_8002ac40(*(undefined4 *)(param_1 + 0x1c));
      if (local_28[0] != 0) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
        iVar6 = 0;
        FUN_8004a190(4,s_host__806c4a60,param_2[1],&DAT_806c4a68,param_2[2]);
        goto switchD_80029e08_default;
      }
LAB_8002a1b4:
      *param_2 = 6;
      break;
    case 8:
      if ((param_2[3] != 0) && (iVar3 = FUN_8002b1f0(*(undefined4 *)(param_1 + 0x1c),1), iVar3 == 0)
         ) {
        FUN_8004a190(4,s_host__806c4a3c,param_2[1],&DAT_806c4a44,param_2[2]);
        goto switchD_80029e08_default;
      }
      *param_2 = 5;
      local_28[0] = 1;
      local_28[0] = FUN_803fb5d0(*(undefined4 *)(param_1 + 0x1c),0xffff,8,local_28,4);
      if ((int)local_28[0] < 0) {
        FUN_8004a190(4,s_host__806c4a48,param_2[1],&DAT_806c4a50,param_2[2]);
        goto switchD_80029e08_default;
      }
    }
    if ((pcVar7 != (code *)0x0) && (iVar6 = (*pcVar7)(param_1,*param_2,iVar6), iVar6 == 0)) {
      return 0;
    }
  } while( true );
}


/* 0x8002a240 */

undefined4 * FUN_8002a240(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x2c,s_bss_conn_c_806c4a6c,0x145);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[10] = 0;
    puVar1[3] = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    *(undefined2 *)(puVar1 + 5) = 0;
    FUN_805e5050(puVar1 + 6,0,0x10);
  }
  return puVar1;
}


/* 0x8002a2c8 */

void FUN_8002a2c8(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 8));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8002a328 */

undefined * FUN_8002a328(void)

{
  return &DAT_806c49f0;
}


/* 0x8002a338 */

bool FUN_8002a338(int param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar1 = FUN_8002a240();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return *(int *)(param_1 + 0x20) != 0;
}


/* 0x8002a380 */

void FUN_8002a380(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != -1) {
    if (**(int **)(param_1 + 0x20) == 6) {
      FUN_803fb748(*(undefined4 *)(param_1 + 0x1c),2);
    }
    FUN_805f53c4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return;
}


/* 0x8002a3ec */

undefined4 FUN_8002a3ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    uVar1 = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_8002a380(param_1);
      FUN_8002a2c8(uVar2);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8002a454 */

int FUN_8002a454(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (((**(int **)(param_1 + 0x20) == 6) || (iVar3 = FUN_80029da0(), 0 < iVar3)) && (param_2 != 0))
  {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0;
    iVar3 = FUN_805f546c(*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    if ((iVar3 < 1) && (iVar2 = FUN_8002c13c(iVar3), iVar2 != 0)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
    }
  }
  return iVar3;
}


/* 0x8002a520 */

int FUN_8002a520(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((**(int **)(param_1 + 0x20) == 6) || (iVar1 = FUN_80029da0(), 0 < iVar1)) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0;
    iVar1 = FUN_805f5488(*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    if ((iVar1 < 1) && (iVar3 = FUN_8002c13c(iVar1), iVar3 != 0)) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 10;
    }
  }
  return iVar1;
}


/* 0x8002a5e0 */

undefined4 FUN_8002a5e0(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  uVar2 = 1;
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  switch(param_2) {
  case 1:
    *puVar1 = 1;
    FUN_8002a380(param_1);
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  default:
    uVar2 = 0;
    break;
  case 8:
    return *(undefined4 *)(param_1 + 0x10);
  case 9:
    *(int *)(param_1 + 0x10) = param_3;
    return 1;
  case 0xb:
    break;
  case 0xc:
    if (puVar1[2] != 0) {
      FUN_80029194(param_4,100,1,puVar1[2]);
    }
    if (puVar1[1] != 0) {
      FUN_80029194(param_4,100,0,puVar1[1]);
    }
    FUN_80029194(param_4,0x66,puVar1[3],0);
    FUN_80029278(param_4,0xe,puVar1[10]);
    return 1;
  case 0xf:
    *param_4 = puVar1[10];
    return 1;
  case 100:
    if (param_4 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      if (param_3 == 0) {
        if (puVar1[1] != 0) {
          FUN_800150b8(puVar1[1]);
        }
        uVar2 = FUN_8003d35c(param_4);
        puVar1[1] = uVar2;
        return 1;
      }
      if (param_3 == 1) {
        if (puVar1[2] != 0) {
          FUN_800150b8(puVar1[2]);
        }
        uVar2 = FUN_8003d35c(param_4);
        puVar1[2] = uVar2;
        return 1;
      }
      if (param_3 == 2) {
        FUN_805f2cf0(auStack_38,s__d__d__d__d_806c4a88,*(undefined1 *)param_4,
                     *(undefined1 *)((int)param_4 + 1),*(undefined1 *)((int)param_4 + 2),
                     *(undefined1 *)((int)param_4 + 3));
        if (puVar1[1] != 0) {
          FUN_800150b8(puVar1[1]);
        }
        uVar2 = FUN_8003d35c(auStack_38);
        puVar1[1] = uVar2;
        FUN_805e4eb0(puVar1 + 4,param_4,4);
        return 1;
      }
      if (param_3 != 3) {
        return 1;
      }
      FUN_805f2cf0(auStack_28,&DAT_806c4a94,*param_4);
      if (puVar1[2] != 0) {
        FUN_800150b8(puVar1[2]);
      }
      uVar2 = FUN_8003d35c(auStack_28);
      puVar1[2] = uVar2;
      *(short *)(puVar1 + 5) = (short)*param_4;
      return 1;
    }
    break;
  case 0x65:
    uVar2 = FUN_80029da0(param_1,puVar1);
    break;
  case 0x66:
    puVar1[3] = param_3;
    return 1;
  case 0x69:
    uVar2 = 0xffffffff;
    if (*(int *)(param_1 + 0xc) != 0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(param_1 + 0x1c);
      }
      return *(undefined4 *)(param_1 + 0x1c);
    }
    break;
  case 0x7b:
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    if (param_3 == 0) {
      puVar1 = (undefined4 *)puVar1[1];
LAB_8002a6b8:
      *param_4 = puVar1;
    }
    else {
      if (param_3 == 1) {
        puVar1 = (undefined4 *)puVar1[2];
        goto LAB_8002a6b8;
      }
      if (param_3 == 2) {
        puVar1 = puVar1 + 4;
        goto LAB_8002a6b8;
      }
      if (param_3 == 3) {
        puVar1 = (undefined4 *)(uint)*(ushort *)(puVar1 + 5);
        goto LAB_8002a6b8;
      }
    }
    if ((*(int *)(param_1 + 0xc) == 0) || (uVar2 = 1, param_4 == (undefined4 *)0x0)) {
      *param_4 = s_not_initialized_806c4a78;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8002a92c */

void FUN_8002a92c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_8002a520(param_1,param_2,uVar1);
  return;
}


/* 0x8002a974 */

int FUN_8002a974(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_8002a328();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_80029194(iVar2,100,0,param_1);
    if (iVar3 == 0) {
      FUN_80028be0(iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x8002a9f0 */

bool FUN_8002a9f0(undefined4 param_1,undefined1 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;

  bVar2 = true;
  bVar1 = false;
  iVar3 = FUN_8002acbc();
  if (-1 < iVar3) {
    iVar4 = FUN_8002ac8c();
    if (iVar4 != 1) {
      return false;
    }
    if (0 < iVar3) {
      return true;
    }
    FUN_80013670(9,0x16,s_b_sock_c_806c4aa0,0x80);
    bVar1 = true;
    iVar3 = FUN_8002ac84(param_1);
    if ((iVar3 != 0) && ((short)*(undefined4 *)(iVar3 + 8) == 2)) {
      iVar4 = 0;
      do {
        puVar5 = (undefined1 *)(**(int **)(iVar3 + 0x10) + iVar4);
        iVar4 = iVar4 + 1;
        *param_2 = *puVar5;
        param_2 = param_2 + 1;
      } while (iVar4 < 4);
      bVar2 = false;
    }
  }
  if (bVar1) {
    FUN_80013670(10,0x16,s_b_sock_c_806c4aac,0x95);
  }
  if (bVar2) {
    FUN_8004a190(2,s_host__806c4ab8,param_1);
  }
  return !bVar2;
}


/* 0x8002ab20 */

undefined4 FUN_8002ab20(int param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_805e34d0(param_1);
    if (iVar2 == 0) {
      iVar3 = thunk_FUN_805e5124(param_1,&DAT_806c4ac0);
      iVar2 = 0x50;
      if (iVar3 != 0) {
        iVar3 = thunk_FUN_805e5124(param_1,s_telnet_806c4ac8);
        iVar2 = 0x17;
        if (iVar3 != 0) {
          iVar3 = thunk_FUN_805e5124(param_1,s_socks_806c4ad0);
          iVar2 = 0x438;
          if (iVar3 != 0) {
            iVar3 = thunk_FUN_805e5124(param_1,s_https_806c4ad8);
            iVar2 = 0x1bb;
            if (iVar3 != 0) {
              iVar3 = thunk_FUN_805e5124(param_1,&DAT_806c4ae0);
              iVar2 = 0x1bb;
              if (iVar3 != 0) {
                iVar3 = thunk_FUN_805e5124(param_1,&DAT_806c4ae4);
                iVar2 = 0x15;
                if (iVar3 != 0) {
                  iVar2 = thunk_FUN_805e5124(param_1,s_gopher_806c4ae8);
                  if (iVar2 != 0) {
                    FUN_8004a190(3,s_service___806c4af0,param_1,&DAT_806c4afc);
                    return 0;
                  }
                  iVar2 = 0x46;
                }
              }
            }
          }
        }
      }
    }
    *param_2 = (short)iVar2;
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8002ac40 */

undefined4 FUN_8002ac40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 4;
  iVar1 = FUN_803fb630(param_1,0xffff,0x1007,&local_10,&local_c);
  uVar2 = 1;
  if (-1 < iVar1) {
    uVar2 = local_10;
  }
  return uVar2;
}


/* 0x8002ac84 */

undefined4 FUN_8002ac84(void)

{
  return 0;
}


/* 0x8002ac8c */

undefined4 FUN_8002ac8c(void)

{
  return 1;
}


/* 0x8002ac9c */

void FUN_8002ac9c(void)

{
  FUN_805f54a4();
  return;
}


/* 0x8002acbc */

undefined4 FUN_8002acbc(byte *param_1,undefined1 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;

  puVar3 = &local_10;
  iVar4 = 0;
  bVar1 = false;
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  while( true ) {
    while( true ) {
      uVar2 = (uint)*param_1;
      param_1 = param_1 + 1;
      if (9 < uVar2 - 0x30) break;
      *puVar3 = (*puVar3 * 10 + uVar2) - 0x30;
      bVar1 = true;
      if (0xff < *puVar3) {
        return 0;
      }
    }
    if (uVar2 != 0x2e) {
      if (uVar2 != 0 || iVar4 != 3) {
        return 0;
      }
      if (bVar1) {
        *param_2 = (undefined1)local_10;
        param_2[1] = (undefined1)local_c;
        param_2[2] = (undefined1)local_8;
        param_2[3] = (undefined1)local_4;
        return 1;
      }
      return 0;
    }
    if (!bVar1) {
      return 0xffffffff;
    }
    puVar3 = puVar3 + 1;
    if (iVar4 == 3) break;
    iVar4 = iVar4 + 1;
    bVar1 = false;
  }
  return 0;
}


/* 0x8002ada0 */

int FUN_8002ada0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined1 uStack_58;
  undefined1 local_57;
  undefined2 local_56;
  uint local_54;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  undefined2 local_30 [2];
  undefined4 local_2c;

  iVar9 = 0;
  iVar8 = -1;
  iVar2 = FUN_8002ac8c();
  if (iVar2 != 1) {
    return -1;
  }
  pcVar3 = (char *)FUN_8003d35c(param_1);
  pcVar7 = (char *)0x0;
  if (pcVar3 == (char *)0x0) {
    return -1;
  }
  cVar1 = *pcVar3;
  pcVar6 = pcVar3;
  while (cVar1 != '\0') {
    if (*pcVar6 == ':') {
      pcVar7 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    else if (*pcVar6 == '/') {
      *pcVar6 = '\0';
      break;
    }
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  pcVar6 = pcVar3;
  if (pcVar7 == (char *)0x0) {
    pcVar6 = &DAT_806c4b00;
    pcVar7 = pcVar3;
  }
  iVar2 = FUN_8002ab20(pcVar7,local_30);
  if (iVar2 != 0) {
    FUN_805e5050(&uStack_58,0,0x10);
    local_57 = 2;
    local_56 = local_30[0];
    iVar2 = thunk_FUN_805e5124(pcVar6,&DAT_806c4b04);
    if (iVar2 == 0) {
      local_54 = 0;
    }
    else {
      iVar2 = FUN_8002a9f0(pcVar6,&local_38);
      if (iVar2 == 0) goto LAB_8002b074;
      local_54 = (uint)local_38 << 0x18 | (uint)local_37 << 0x10 | (uint)local_36 << 8 |
                 (uint)local_35;
    }
    while (iVar8 = FUN_803fb0cc(2,1,6), iVar8 != -1) {
      if (param_2 == 2) {
        local_2c = 1;
        iVar9 = FUN_803fb5d0(iVar8,0xffff,4,&local_2c,4);
        param_2 = 0;
      }
      iVar2 = FUN_803fb18c(iVar8,&uStack_58,0x10);
      if (iVar2 != -1) {
        iVar2 = FUN_803fb1e8(iVar8,5);
        if (iVar2 == -1) {
          FUN_8004a190(3,s_port___806c4b24,param_1,&DAT_806c4b2c);
        }
        else {
          iVar9 = 1;
        }
        goto LAB_8002b074;
      }
      piVar4 = (int *)FUN_805f2470();
      if (param_2 != 1 || *piVar4 != 0x30) {
LAB_8002b028:
        FUN_8004a190(3,s_port___806c4b18,param_1,&DAT_806c4b20);
        goto LAB_8002b074;
      }
      FUN_805e4eb0(auStack_48,&uStack_58,0x10);
      iVar2 = thunk_FUN_805e5124(pcVar6,&DAT_806c4b14);
      if (iVar2 == 0) {
        local_44 = 0x7f000001;
      }
      iVar2 = FUN_803fb0cc(2,1,6);
      if (iVar2 == -1) goto LAB_8002b028;
      iVar5 = FUN_803fb2d8(iVar2,auStack_48,0x10);
      FUN_805f53c4(iVar2);
      if (iVar5 != -1) goto LAB_8002b028;
      param_2 = 2;
      FUN_805f53c4(iVar8);
    }
    FUN_8004a190(3,s_port___806c4b08,param_1,&DAT_806c4b10);
  }
LAB_8002b074:
  if (pcVar3 != (char *)0x0) {
    FUN_800150b8(pcVar3);
  }
  if (iVar9 == 0 && iVar8 != -1) {
    FUN_805f53c4(iVar8);
    iVar8 = -1;
  }
  return iVar8;
}


/* 0x8002b0dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8002b0dc(undefined4 param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20 [2];

  FUN_805e5050(0x80923bc0,0,0x10);
  local_20[0] = 0x10;
  iVar3 = FUN_803fb244(param_1,0x80923bc0,local_20);
  uVar2 = _DAT_80923bc4;
  uVar1 = _DAT_80923bc2;
  if (iVar3 == -1) {
    iVar4 = FUN_8002c13c(0xffffffff);
    if (iVar4 != 0) {
      return -2;
    }
  }
  else {
    if (param_2 == (int *)0x0) {
      return iVar3;
    }
    if (*param_2 == 0) {
      iVar4 = FUN_80014db8(0x18,s_b_sock_c_806c4b30,0x2cd);
      if (iVar4 == 0) {
        return iVar3;
      }
      *param_2 = iVar4;
    }
    FUN_805f2cf0(*param_2,s__d__d__d__d__d_806c4b3c,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,
                 uVar2 >> 8 & 0xff,uVar2 & 0xff,uVar1);
  }
  return iVar3;
}


/* 0x8002b1f0 */

bool FUN_8002b1f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10 [2];

  local_10[0] = param_2;
  iVar1 = FUN_8002ac9c(param_1,0x10,local_10);
  return iVar1 == 0;
}


/* 0x8002b220 */

undefined * FUN_8002b220(void)

{
  return &DAT_806c4b50;
}


/* 0x8002b230 */

undefined4 FUN_8002b230(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80014db8(0x20,s_bf_buff_c_806c4b80,0x61);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80014db8(0x1000,s_bf_buff_c_806c4b8c,99);
    puVar1[2] = uVar2;
    if (puVar1[2] != 0) {
      uVar2 = FUN_80014db8(0x1000,s_bf_buff_c_806c4b98,0x65);
      puVar1[5] = uVar2;
      if (puVar1[5] != 0) {
        *puVar1 = 0x1000;
        puVar1[1] = 0x1000;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 **)(param_1 + 0x20) = puVar1;
        *(undefined4 *)(param_1 + 0x14) = 0;
        return 1;
      }
      FUN_800150b8(puVar1[2]);
    }
    FUN_800150b8(puVar1);
  }
  return 0;
}


/* 0x8002b30c */

undefined4 FUN_8002b30c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar2 + 8));
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar2 + 0x14));
    }
    FUN_800150b8(*(undefined4 *)(param_1 + 0x20));
    uVar1 = 1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* 0x8002b394 */

int FUN_8002b394(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = 0;
  if (param_2 != 0) {
    piVar4 = *(int **)(param_1 + 0x20);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
      do {
        iVar2 = piVar4[3];
        if (iVar2 != 0) {
          if (param_3 < iVar2) {
            iVar2 = param_3;
          }
          FUN_805e4eb0(param_2,piVar4[2] + piVar4[4],iVar2);
          piVar4[4] = piVar4[4] + iVar2;
          iVar3 = iVar3 + iVar2;
          piVar4[3] = piVar4[3] - iVar2;
          bVar1 = param_3 == iVar2;
          param_3 = param_3 - iVar2;
          if (bVar1) {
            return iVar3;
          }
          param_2 = param_2 + iVar2;
        }
        if (*piVar4 < param_3) goto LAB_8002b45c;
        iVar2 = FUN_80028cd0(*(undefined4 *)(param_1 + 0x24),piVar4[2],*piVar4);
        if (iVar2 < 1) {
          FUN_800296b8(param_1);
          if (iVar2 < 0) goto LAB_8002b488;
          if (iVar2 == 0) {
            return iVar3;
          }
        }
        piVar4[4] = 0;
        piVar4[3] = iVar2;
      } while( true );
    }
  }
  return 0;
LAB_8002b45c:
  iVar2 = FUN_80028cd0(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
  if (iVar2 < 1) {
    FUN_800296b8(param_1);
    if (iVar2 < 0) {
LAB_8002b488:
      if (iVar3 < 1) {
        iVar3 = iVar2;
      }
      return iVar3;
    }
    if (iVar2 == 0) {
      return iVar3;
    }
  }
  iVar3 = iVar3 + iVar2;
  if (param_3 == iVar2) {
    return iVar3;
  }
  param_2 = param_2 + iVar2;
  param_3 = param_3 - iVar2;
  goto LAB_8002b45c;
}


/* 0x8002b528 */

int FUN_8002b528(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (param_2 != 0 && 0 < param_3) {
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
      do {
        do {
          iVar1 = *(int *)(iVar2 + 4) - (*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x1c));
          if (param_3 <= iVar1) {
            FUN_805e4eb0(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18),param_2,param_3);
            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + param_3;
            return iVar3 + param_3;
          }
          if (*(int *)(iVar2 + 0x18) != 0) {
            iVar4 = param_2;
            if (0 < iVar1) {
              iVar4 = param_2 + iVar1;
              FUN_805e4eb0(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18),param_2,iVar1);
              param_3 = param_3 - iVar1;
              iVar3 = iVar3 + iVar1;
              *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar1;
            }
            do {
              iVar1 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x24),
                                   *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x1c),
                                   *(undefined4 *)(iVar2 + 0x18));
              if (iVar1 < 1) {
                FUN_800296b8(param_1);
                if (iVar1 < 0) goto LAB_8002b660;
                if (iVar1 == 0) {
                  return iVar3;
                }
              }
              *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + iVar1;
              *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - iVar1;
              param_2 = iVar4;
            } while (*(int *)(iVar2 + 0x18) != 0);
          }
          *(undefined4 *)(iVar2 + 0x1c) = 0;
        } while (param_3 < *(int *)(iVar2 + 4));
        do {
          iVar1 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x24),param_2,param_3);
          if (iVar1 < 1) {
            FUN_800296b8(param_1);
            if (iVar1 < 0) {
LAB_8002b660:
              if (iVar3 < 1) {
                return iVar1;
              }
              return iVar3;
            }
            if (iVar1 == 0) {
              return iVar3;
            }
          }
          iVar3 = iVar3 + iVar1;
          param_3 = param_3 - iVar1;
          param_2 = param_2 + iVar1;
          if (param_3 == 0) {
            return iVar3;
          }
        } while (*(int *)(iVar2 + 4) <= param_3);
      } while( true );
    }
  }
  return 0;
}


/* 0x8002b738 */

int FUN_8002b738(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar6 = *(int **)(param_1 + 0x20);
  if (param_2 == 0xc) {
    iVar2 = FUN_80029140(param_4,0x75,*piVar6,0);
    if ((iVar2 == 0) || (iVar2 = FUN_80029140(param_4,0x75,piVar6[1],1), iVar2 == 0)) {
      return 0;
    }
    return 1;
  }
  if (param_2 < 0xd) {
    if (param_2 == 3) {
      return piVar6[6];
    }
    if (param_2 < 4) {
      if (param_2 == 1) {
        piVar6[4] = 0;
        piVar6[3] = 0;
        piVar6[7] = 0;
        piVar6[6] = 0;
        if (*(int *)(param_1 + 0x24) == 0) {
          return 0;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x24);
        param_2 = 1;
        goto LAB_8002bb7c;
      }
      goto LAB_8002bb68;
    }
    if (param_2 == 10) {
      if (piVar6[3] != 0) {
        return piVar6[3];
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        return 0;
      }
      uVar4 = *(undefined4 *)(param_1 + 0x24);
      param_2 = 10;
      goto LAB_8002bb7c;
    }
    if (param_2 != 0xb) goto LAB_8002bb68;
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0;
    }
    if (piVar6[6] < 1) {
      uVar4 = *(undefined4 *)(param_1 + 0x24);
      param_2 = 0xb;
      goto LAB_8002bb7c;
    }
    while (*(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0, piVar6[7] < piVar6[6]
          ) {
      iVar2 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x24),piVar6[5] + piVar6[7],
                           piVar6[6] - piVar6[7]);
      FUN_800296b8(param_1);
      if (iVar2 < 1) {
        return iVar2;
      }
      piVar6[7] = piVar6[7] + iVar2;
    }
    piVar6[6] = 0;
    piVar6[7] = 0;
  }
  else {
    if (param_2 == 0x74) {
      iVar2 = piVar6[4];
      iVar8 = 0;
      if (piVar6[3] <= iVar2) {
        return 0;
      }
      pcVar3 = (char *)(iVar2 + piVar6[2]);
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        iVar2 = iVar2 + 1;
        iVar8 = iVar8 + (uint)(cVar1 == '\n');
      } while (iVar2 < piVar6[3]);
      return iVar8;
    }
    if (param_2 < 0x75) {
      if (param_2 == 0xd) {
        if (piVar6[6] != 0) {
          return piVar6[6];
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          return 0;
        }
        uVar4 = *(undefined4 *)(param_1 + 0x24);
        param_2 = 0xd;
        goto LAB_8002bb7c;
      }
      if (param_2 == 0x65) {
        if (*(int *)(param_1 + 0x24) == 0) {
          return 0;
        }
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
        iVar2 = FUN_80029194(*(undefined4 *)(param_1 + 0x24),0x65,param_3,param_4);
        FUN_800296b8(param_1);
        return iVar2;
      }
    }
    else {
      if (param_2 == 0x75) {
        iVar2 = param_3;
        iVar8 = param_3;
        if (param_4 != (int *)0x0) {
          if (*param_4 == 0) {
            iVar8 = piVar6[1];
          }
          else {
            iVar2 = *piVar6;
          }
        }
        iVar5 = piVar6[2];
        iVar7 = piVar6[5];
        if (((0x1000 < iVar2) && (iVar2 != *piVar6)) &&
           (iVar5 = FUN_80014db8(param_3,s_bf_buff_c_806c4bb0,0x163), iVar5 == 0)) {
          return 0;
        }
        if (((0x1000 < iVar8) && (iVar8 != piVar6[1])) &&
           (iVar7 = FUN_80014db8(param_3,s_bf_buff_c_806c4bbc,0x168), iVar7 == 0)) {
          if (iVar5 == piVar6[2]) {
            return 0;
          }
          FUN_800150b8(iVar5);
          return 0;
        }
        if (piVar6[2] != iVar5) {
          FUN_800150b8(piVar6[2]);
          piVar6[2] = iVar5;
          piVar6[4] = 0;
          piVar6[3] = 0;
          *piVar6 = iVar2;
        }
        if (piVar6[5] == iVar7) {
          return 1;
        }
        FUN_800150b8(piVar6[5]);
        piVar6[5] = iVar7;
        piVar6[7] = 0;
        piVar6[6] = 0;
        piVar6[1] = iVar8;
        return 1;
      }
      if (param_2 == 0x7a) {
        if (*piVar6 < param_3) {
          iVar2 = FUN_80014db8(param_3,s_bf_buff_c_806c4ba4,0x141);
          if (iVar2 == 0) {
            return 0;
          }
          if (piVar6[2] != 0) {
            FUN_800150b8(piVar6[2]);
          }
          piVar6[2] = iVar2;
        }
        piVar6[4] = 0;
        piVar6[3] = param_3;
        FUN_805e4eb0(piVar6[2],param_4,param_3);
        return 1;
      }
    }
LAB_8002bb68:
    if (*(int *)(param_1 + 0x24) == 0) {
      return 0;
    }
  }
  uVar4 = *(undefined4 *)(param_1 + 0x24);
LAB_8002bb7c:
  iVar2 = FUN_80029194(uVar4,param_2,param_3,param_4);
  return iVar2;
}


/* 0x8002bbbc */

undefined4 FUN_8002bbbc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = FUN_80029278(*(undefined4 *)(param_1 + 0x24));
  }
  return uVar1;
}


/* 0x8002bbec */

int FUN_8002bbec(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 0;
  param_3 = param_3 + -1;
  puVar4 = *(undefined4 **)(param_1 + 0x20);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  do {
    while (bVar1 = false, (int)puVar4[3] < 1) {
      iVar3 = FUN_80028cd0(*(undefined4 *)(param_1 + 0x24),puVar4[2],*puVar4);
      if (iVar3 < 1) {
        FUN_800296b8(param_1);
        *param_2 = '\0';
        if (iVar3 < 0) {
          if (iVar5 < 1) {
            return iVar3;
          }
          return iVar5;
        }
        if (iVar3 == 0) {
          return iVar5;
        }
      }
      puVar4[3] = iVar3;
      puVar4[4] = 0;
    }
    iVar3 = 0;
    pcVar2 = (char *)(puVar4[2] + puVar4[4]);
    if (0 < (int)puVar4[3]) {
      do {
        if (param_3 <= iVar3) break;
        *param_2 = *pcVar2;
        param_2 = param_2 + 1;
        if (*pcVar2 == '\n') {
          bVar1 = true;
          iVar3 = iVar3 + 1;
          break;
        }
        iVar3 = iVar3 + 1;
        pcVar2 = pcVar2 + 1;
      } while (iVar3 < (int)puVar4[3]);
    }
    puVar4[3] = puVar4[3] - iVar3;
    iVar5 = iVar5 + iVar3;
    param_3 = param_3 - iVar3;
    puVar4[4] = puVar4[4] + iVar3;
    if (bVar1 || param_3 == 0) {
      *param_2 = '\0';
      return iVar5;
    }
  } while( true );
}


/* 0x8002bd64 */

void FUN_8002bd64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_8002b528(param_1,param_2,uVar1);
  return;
}


/* 0x8002bdb0 */

undefined * FUN_8002bdb0(void)

{
  return &DAT_806c4bd0;
}


/* 0x8002bdc0 */

int FUN_8002bdc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8002bdb0();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_80029140(iVar2,0x68,param_2,param_1);
  }
  return iVar2;
}


/* 0x8002be48 */

undefined4 FUN_8002be48(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_803fb748(*(undefined4 *)(param_1 + 0x1c),2);
        FUN_805f53c4(*(undefined4 *)(param_1 + 0x1c));
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8002beb4 */

int FUN_8002beb4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0;
    iVar3 = FUN_805f546c(*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    if (0 < iVar3) {
      return iVar3;
    }
    iVar2 = FUN_8002c13c(iVar3);
    if (iVar2 == 0) {
      return iVar3;
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
  }
  return iVar3;
}


/* 0x8002bf58 */

int FUN_8002bf58(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  iVar2 = FUN_805f5488(*(undefined4 *)(param_1 + 0x1c),param_2,param_3);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  if ((iVar2 < 1) && (iVar3 = FUN_8002c13c(iVar2), iVar3 != 0)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 10;
  }
  return iVar2;
}


/* 0x8002bfe8 */

undefined4 FUN_8002bfe8(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_2 < 0xd) {
    if (param_2 < 0xb) {
      if (param_2 == 8) {
        return *(undefined4 *)(param_1 + 0x10);
      }
      if (param_2 < 9) {
        uVar1 = 0;
      }
      else {
        if (param_2 == 9) {
          *(undefined4 *)(param_1 + 0x10) = param_3;
          return 1;
        }
        uVar1 = 0;
      }
    }
  }
  else if (param_2 == 0x69) {
    uVar1 = 0xffffffff;
    if (*(int *)(param_1 + 0xc) != 0) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(param_1 + 0x1c);
      }
      return *(undefined4 *)(param_1 + 0x1c);
    }
  }
  else if ((param_2 < 0x6a) && (param_2 != 0xd)) {
    if (param_2 == 0x68) {
      FUN_8002be48(param_1);
      *(undefined4 *)(param_1 + 0x1c) = *param_4;
      *(undefined4 *)(param_1 + 0x10) = param_3;
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8002c0f4 */

void FUN_8002c0f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_8002bf58(param_1,param_2,uVar1);
  return;
}


/* 0x8002c13c */

undefined4 FUN_8002c13c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 + 1U < 2) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar1 = FUN_8002c17c(*puVar2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8002c17c */

undefined4 FUN_8002c17c(int param_1)

{
  if (param_1 != 0x39) {
    if (param_1 < 0x3a) {
      if ((param_1 != 4) && (param_1 != 0xb)) {
        return 0;
      }
    }
    else {
      if (param_1 < 0x44) {
        return 0;
      }
      if (param_1 < 0x47) {
        return 1;
      }
      if (param_1 != 0x4c) {
        return 0;
      }
    }
  }
  return 1;
}


/* 0x8002c1e0 */

undefined4
FUN_8002c1e0(undefined4 param_1,int param_2,uint *param_3,int *param_4,uint *param_5,byte *param_6,
            uint *param_7)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 local_48;
  undefined4 local_3c;
  int local_34;
  int *local_2c;

  uVar8 = 0;
  iVar12 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0xffffffff;
  local_48 = 0;
  uVar7 = (uint)*param_6;
  param_6 = param_6 + 1;
  local_3c = param_1;
  local_34 = param_2;
  local_2c = param_4;
  do {
    if ((uVar7 == 0) ||
       ((bVar1 = uVar8 < 8, local_34 == 0 && (bVar1 = uVar8 < 8, *param_3 <= local_48)))) {
      uVar8 = 7;
      bVar1 = true;
    }
    if (!bVar1) goto LAB_8002c724;
    switch(uVar8) {
    case 0:
      if (uVar7 == 0x25) {
        uVar8 = 1;
      }
      else {
        iVar2 = FUN_8002ccec(local_3c,local_34,&local_48,param_3,uVar7);
        if (iVar2 == 0) {
          return 0;
        }
      }
      goto LAB_8002c3d8;
    case 1:
      switch(uVar7) {
      case 0x20:
        uVar10 = uVar10 | 4;
        break;
      default:
        uVar8 = 2;
        goto switchD_8002c290_caseD_7;
      case 0x23:
        uVar10 = uVar10 | 8;
        break;
      case 0x2b:
        uVar10 = uVar10 | 2;
        break;
      case 0x2d:
        uVar10 = uVar10 | 1;
        break;
      case 0x30:
        uVar10 = uVar10 | 0x10;
      }
LAB_8002c3d8:
      uVar7 = (uint)*param_6;
      param_6 = param_6 + 1;
      break;
    case 2:
      if ((PTR_PTR_80916aa0[uVar7] & 4) != 0) {
        iVar12 = iVar12 * 10 + -0x30 + uVar7;
        goto LAB_8002c3d8;
      }
      uVar8 = 3;
      if (uVar7 == 0x2a) {
        piVar3 = (int *)((int)param_7 + 3U & 0xfffffffc);
        param_7 = (uint *)(piVar3 + 1);
        iVar12 = *piVar3;
        uVar7 = (uint)*param_6;
        param_6 = param_6 + 1;
        uVar8 = 3;
      }
      break;
    case 3:
      uVar8 = 5;
      if (uVar7 == 0x2e) {
        uVar8 = 4;
        goto LAB_8002c3d8;
      }
      break;
    case 4:
      if ((PTR_PTR_80916aa0[uVar7] & 4) != 0) {
        uVar11 = (uVar11 & (int)~uVar11 >> 0x1f) * 10 + -0x30 + uVar7;
        goto LAB_8002c3d8;
      }
      uVar8 = 5;
      if (uVar7 == 0x2a) {
        puVar4 = (uint *)((int)param_7 + 3U & 0xfffffffc);
        param_7 = puVar4 + 1;
        uVar11 = *puVar4;
        uVar7 = (uint)*param_6;
        param_6 = param_6 + 1;
        uVar8 = 5;
      }
      break;
    case 5:
      if (uVar7 == 0x68) {
        uVar9 = 1;
LAB_8002c480:
        uVar7 = (uint)*param_6;
        param_6 = param_6 + 1;
        uVar8 = 6;
        break;
      }
      if (0x68 < uVar7) {
        if (uVar7 == 0x6c) {
          uVar9 = 2;
          if (*param_6 == 0x6c) {
            uVar9 = 4;
            param_6 = param_6 + 1;
          }
        }
        else {
          uVar8 = 6;
          if (uVar7 != 0x71) goto LAB_8002c724;
          uVar9 = 4;
        }
        goto LAB_8002c480;
      }
      uVar8 = 6;
      if (uVar7 == 0x4c) {
        uVar9 = 3;
        goto LAB_8002c480;
      }
      goto LAB_8002c724;
    case 6:
      switch(uVar7) {
      case 0x25:
        goto LAB_8002c5e4;
      case 0x58:
        uVar10 = uVar10 | 0x20;
      case 0x6f:
      case 0x75:
      case 0x78:
        uVar10 = uVar10 | 0x40;
        if (((uVar9 == 2) || (2 < uVar9)) || (uVar9 != 1)) {
          param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
          uVar8 = *param_7;
        }
        else {
          param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
          uVar8 = *param_7 & 0xffff;
        }
        if (uVar7 == 0x6f) {
          uVar6 = 8;
        }
        else {
          uVar6 = 0x10;
          if (uVar7 == 0x75) {
            uVar6 = 10;
          }
        }
        goto LAB_8002c520;
      case 99:
        puVar4 = (uint *)((int)param_7 + 3U & 0xfffffffc);
        param_7 = puVar4 + 1;
        uVar7 = *puVar4;
LAB_8002c5e4:
        iVar12 = FUN_8002ccec(local_3c,local_34,&local_48,param_3,uVar7);
        goto joined_r0x8002c650;
      case 100:
      case 0x69:
        if (((uVar9 == 2) || (2 < uVar9)) || (uVar9 != 1)) {
          param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
          uVar8 = *param_7;
        }
        else {
          param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
          uVar8 = (uint)(short)*param_7;
        }
        uVar6 = 10;
        goto LAB_8002c520;
      case 0x66:
        goto switchD_8002c4ac_caseD_66;
      case 0x6e:
        if (uVar9 == 1) {
          puVar5 = (undefined4 *)((int)param_7 + 3U & 0xfffffffc);
          param_7 = puVar5 + 1;
          *(undefined2 *)*puVar5 = local_48._2_2_;
        }
        else {
          puVar5 = (undefined4 *)((int)param_7 + 3U & 0xfffffffc);
          param_7 = puVar5 + 1;
          *(uint *)*puVar5 = local_48;
        }
        break;
      case 0x70:
        param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
        uVar8 = *param_7;
        uVar6 = 0x10;
        uVar10 = uVar10 | 8;
LAB_8002c520:
        iVar12 = FUN_8002c994(local_3c,local_34,&local_48,param_3,uVar8,uVar6,iVar12,uVar11,uVar10);
joined_r0x8002c650:
        param_7 = param_7 + 1;
joined_r0x8002c650:
        if (iVar12 == 0) {
          return 0;
        }
        break;
      case 0x73:
        param_7 = (uint *)((int)param_7 + 3U & 0xfffffffc);
        if ((int)uVar11 < 0) {
          if (local_34 == 0) {
            uVar11 = *param_3;
          }
          else {
            uVar11 = 0x7fffffff;
          }
        }
        iVar12 = FUN_8002c7cc(local_3c,local_34,&local_48,param_3,*param_7,uVar10,iVar12,uVar11);
        goto joined_r0x8002c650;
      case 0x77:
        param_6 = param_6 + 1;
      }
      uVar7 = (uint)*param_6;
      param_6 = param_6 + 1;
      uVar8 = 0;
      iVar12 = 0;
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0xffffffff;
    }
switchD_8002c290_caseD_7:
LAB_8002c724:
  } while (uVar8 != 7);
  *param_5 = (uint)(*param_3 - 1 < local_48);
  if (*param_5 != 0) {
    local_48 = *param_3 - 1;
  }
  iVar12 = FUN_8002ccec(local_3c,local_34,&local_48,param_3,0);
  uVar6 = 1;
  if (iVar12 == 0) {
switchD_8002c4ac_caseD_66:
    uVar6 = 0;
  }
  else {
    *local_2c = local_48 - 1;
  }
  return uVar6;
}


/* 0x8002c7cc */

undefined4
FUN_8002c7cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,uint param_6,uint param_7,int param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  if (param_5 == (char *)0x0) {
    param_5 = &DAT_806c4c00;
  }
  iVar2 = FUN_805e5490(param_5);
  uVar4 = param_7 - iVar2;
  if (iVar2 < 0) {
    uVar4 = param_7 + 0x80000001;
  }
  uVar4 = uVar4 & -(uint)(-1 < (int)(param_7 | uVar4));
  if ((param_6 & 1) != 0) {
    uVar4 = -uVar4;
  }
  if (0 < (int)uVar4 && 0 < param_8) {
    do {
      iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,0x20);
      uVar4 = uVar4 - 1;
      if (iVar2 == 0) {
        return 0;
      }
      iVar5 = iVar5 + 1;
    } while (0 < (int)uVar4 && iVar5 < param_8);
  }
  cVar1 = *param_5;
  for (; (cVar1 != '\0' && (iVar5 < param_8)); iVar5 = iVar5 + 1) {
    cVar1 = *param_5;
    param_5 = param_5 + 1;
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,cVar1);
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = *param_5;
  }
  uVar3 = uVar4 >> 0x1f & (uint)(iVar5 < param_8);
  while( true ) {
    if (uVar3 == 0) {
      return 1;
    }
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,0x20);
    uVar4 = uVar4 + 1;
    if (iVar2 == 0) break;
    iVar5 = iVar5 + 1;
    uVar3 = uVar4 >> 0x1f & (uint)(iVar5 < param_8);
  }
  return 0;
}


/* 0x8002c994 */

undefined4
FUN_8002c994(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,uint param_6,int param_7,uint param_8,uint param_9)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char local_40 [20];
  int local_2c;

  pcVar6 = (char *)0x806c4c08;
  uVar5 = 0;
  param_8 = param_8 & (int)~param_8 >> 0x1f;
  local_2c = 0;
  iVar2 = local_2c;
  if ((param_9 & 0x40) == 0) {
    if ((int)param_5 < 0) {
      local_2c = 0x2d;
      param_5 = -param_5;
      iVar2 = local_2c;
    }
    else {
      iVar2 = 0x2b;
      if (((param_9 & 2) == 0) && (iVar2 = local_2c, (param_9 & 4) != 0)) {
        iVar2 = 0x20;
      }
    }
  }
  local_2c = iVar2;
  if ((param_9 & 8) != 0) {
    if (param_6 == 8) {
      pcVar6 = (char *)0x806c4c0c;
    }
    if (param_6 == 0x10) {
      pcVar6 = &DAT_806c4c10;
    }
  }
  pcVar3 = local_40;
  do {
    uVar7 = param_5 % param_6;
    if (param_6 == 0) {
      trap(0x1c00);
    }
    uVar5 = uVar5 + 1;
    if ((param_9 & 0x20) == 0) {
      pcVar1 = s_0123456789abcdef_806c4c28;
    }
    else {
      pcVar1 = s_0123456789ABCDEF_806c4c14;
    }
    param_5 = param_5 / param_6;
    if (param_6 == 0) {
      trap(0x1c00);
    }
    *pcVar3 = pcVar1[uVar7];
    pcVar3 = local_40 + uVar5;
  } while (param_5 != 0 && uVar5 < 0xf);
  uVar5 = uVar5 - (uVar5 == 0xf);
  local_40[uVar5] = '\0';
  uVar7 = param_8;
  if ((int)param_8 < (int)uVar5) {
    uVar7 = uVar5;
  }
  iVar2 = FUN_805e5490(pcVar6);
  if (local_2c != 0) {
    iVar2 = iVar2 + 1;
  }
  uVar7 = (param_7 - uVar7) - iVar2;
  uVar4 = param_8 - uVar5 & (int)~(param_8 - uVar5) >> 0x1f;
  uVar7 = uVar7 & (int)~uVar7 >> 0x1f;
  if ((param_9 & 0x10) != 0) {
    if ((int)uVar4 < (int)uVar7) {
      uVar4 = uVar7;
    }
    uVar7 = 0;
  }
  if ((param_9 & 1) != 0) {
    uVar7 = -uVar7;
  }
  while (0 < (int)uVar7) {
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,0x20);
    uVar7 = uVar7 - 1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (local_2c == 0) goto LAB_8002cc00;
  iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,local_2c);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
LAB_8002cc00:
    if (*pcVar6 == '\0') break;
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,*pcVar6);
    pcVar6 = pcVar6 + 1;
  }
  while (0 < (int)uVar4) {
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,0x30);
    uVar4 = uVar4 - 1;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (0 < (int)uVar5) {
    pcVar6 = local_40 + (uVar5 - 1);
    while( true ) {
      uVar5 = uVar5 - 1;
      iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,*pcVar6);
      if (iVar2 == 0) {
        return 0;
      }
      if ((int)uVar5 < 1) break;
      pcVar6 = pcVar6 + -1;
    }
  }
  if (-1 < (int)uVar7) {
    return 1;
  }
  do {
    iVar2 = FUN_8002ccec(param_1,param_2,param_3,param_4,0x20);
    uVar7 = uVar7 + 1;
    if (iVar2 == 0) {
      return 0;
    }
  } while ((int)uVar7 < 0);
  return 1;
}


/* 0x8002ccec */

undefined4 FUN_8002ccec(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;

  if ((param_2 != (int *)0x0) && (*param_3 == *param_4)) {
    if (0x7ffffbff < *param_4) {
      return 0;
    }
    *param_4 = *param_4 + 0x400;
    if (*param_2 == 0) {
      iVar1 = FUN_80014db8(*param_4,s_b_print_c_806c4c3c,0x321);
      *param_2 = iVar1;
      if (*param_2 == 0) {
        return 0;
      }
      if (*param_3 != 0) {
        FUN_805e4eb0(*param_2,*param_1,*param_3);
      }
      *param_1 = 0;
    }
    else {
      iVar1 = FUN_80014ea8(*param_2,*param_4,s_b_print_c_806c4c48,0x32b);
      if (iVar1 == 0) {
        return 0;
      }
      *param_2 = iVar1;
    }
  }
  if (*param_3 < *param_4) {
    if (*param_1 == 0) {
      uVar3 = *param_3;
      *param_3 = uVar3 + 1;
      puVar2 = (undefined1 *)(*param_2 + uVar3);
    }
    else {
      uVar3 = *param_3;
      *param_3 = uVar3 + 1;
      puVar2 = (undefined1 *)(*param_1 + uVar3);
    }
    *puVar2 = param_5;
  }
  return 1;
}


/* 0x8002ce54 */

void FUN_8002ce54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;

  local_res8 = param_3;
  local_resc = param_4;
  FUN_8002ce84(param_1,param_2,&local_res8);
  return;
}


/* 0x8002ce84 */

undefined4 FUN_8002ce84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_830 [2048];
  undefined1 *local_30;
  int local_2c [3];
  undefined1 auStack_20 [8];

  local_2c[1] = 0x800;
  local_2c[0] = 0;
  local_30 = auStack_830;
  FUN_800156e4(s_doapr___806c4c54,s_b_print_c_806c4c5c,0x358);
  iVar1 = FUN_8002c1e0(&local_30,local_2c,local_2c + 1,local_2c + 2,auStack_20,param_2,param_3);
  if (iVar1 == 0) {
    FUN_800150b8(local_2c[0]);
    uVar2 = 0xffffffff;
  }
  else {
    if (local_2c[0] == 0) {
      uVar2 = FUN_80028dd0(param_1,auStack_830,local_2c[2]);
    }
    else {
      uVar2 = FUN_80028dd0(param_1,local_2c[0],local_2c[2]);
      FUN_800150b8(local_2c[0]);
    }
    FUN_800157f0();
  }
  return uVar2;
}


/* 0x8002cf7c */

void FUN_8002cf7c(void)

{
  FUN_8002cfa8();
  return;
}


/* 0x8002cfa8 */

int FUN_8002cfa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_res0;
  undefined4 local_res4;
  int local_10;
  int local_c;

  local_res0 = param_1;
  local_res4 = param_2;
  iVar1 = FUN_8002c1e0(&local_res0,0,(uint)&local_res0 | 4,&local_10,&local_c,param_3,param_4);
  iVar2 = -1;
  if (((iVar1 != 0) && (iVar2 = -1, local_c == 0)) && (-1 < local_10)) {
    iVar2 = local_10;
  }
  return iVar2;
}


/* 0x8002d010 */

undefined * FUN_8002d010(void)

{
  return &DAT_806c4c70;
}


/* 0x8002d020 */

int FUN_8002d020(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    if (param_2 == -1) {
      param_2 = FUN_805e5490(param_1);
    }
    uVar1 = FUN_8002d010();
    iVar2 = FUN_80028ab0(uVar1);
    iVar4 = 0;
    if (iVar2 != 0) {
      piVar3 = *(int **)(iVar2 + 0x20);
      piVar3[1] = param_1;
      *piVar3 = param_2;
      piVar3[2] = param_2;
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x200;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      iVar4 = iVar2;
    }
  }
  return iVar4;
}


/* 0x8002d0b8 */

bool FUN_8002d0b8(int param_1)

{
  int iVar1;

  iVar1 = FUN_8003d060();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return iVar1 != 0;
}


/* 0x8002d110 */

undefined4 FUN_8002d110(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    if (((*(int *)(param_1 + 0x10) != 0) && (uVar1 = 1, *(int *)(param_1 + 0xc) != 0)) &&
       (uVar1 = 1, *(int *)(param_1 + 0x20) != 0)) {
      if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 4) = 0;
      }
      FUN_8003d0a0();
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8002d188 */

int FUN_8002d188(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x20);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  if (*piVar5 < param_3) {
    param_3 = *piVar5;
  }
  if (param_2 == 0 || param_3 < 1) {
    if (*piVar5 != 0) {
      return param_3;
    }
    param_3 = *(int *)(param_1 + 0x1c);
    if (param_3 == 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
  }
  else {
    FUN_805e4eb0(param_2,piVar5[1],param_3);
    *piVar5 = *piVar5 - param_3;
    if ((*(uint *)(param_1 + 0x14) & 0x200) != 0) {
      piVar5[1] = piVar5[1] + param_3;
      return param_3;
    }
    puVar4 = (undefined1 *)piVar5[1];
    iVar3 = 0;
    puVar2 = (undefined1 *)(piVar5[1] + param_3);
    if (0 < *piVar5) {
      do {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        *puVar4 = uVar1;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < *piVar5);
      return param_3;
    }
  }
  return param_3;
}


/* 0x8002d2a4 */

int FUN_8002d2a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x20);
  iVar2 = -1;
  if ((param_2 != 0) && (iVar2 = -1, (*(uint *)(param_1 + 0x14) & 0x200) == 0)) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    iVar5 = *piVar4;
    iVar3 = iVar5 + param_3;
    iVar1 = FUN_8003d218(piVar4,iVar3);
    iVar2 = -1;
    if (iVar1 == iVar3) {
      FUN_805e4eb0(piVar4[1] + iVar5,param_2,param_3);
      iVar2 = param_3;
    }
  }
  return iVar2;
}


/* 0x8002d35c */

uint FUN_8002d35c(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;

  uVar2 = 1;
  puVar1 = *(uint **)(param_1 + 0x20);
  switch(param_2) {
  case 1:
    uVar2 = 1;
    if (puVar1[1] != 0) {
      if ((*(uint *)(param_1 + 0x14) & 0x200) == 0) {
        FUN_805e5050(puVar1[1],0,puVar1[2]);
        *puVar1 = 0;
        uVar2 = 1;
      }
      else {
        puVar1[1] = puVar1[1] - (puVar1[2] - *puVar1);
        *puVar1 = puVar1[2];
        uVar2 = 1;
      }
    }
    break;
  case 2:
    uVar2 = (uint)(*puVar1 == 0);
    break;
  case 3:
    uVar2 = *puVar1;
    if (param_4 != (uint *)0x0) {
      *param_4 = puVar1[1];
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 8:
    uVar2 = *(uint *)(param_1 + 0x10);
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x10) = param_3;
    uVar2 = 1;
    break;
  case 10:
    uVar2 = *puVar1;
    break;
  case 0xb:
  case 0xc:
    uVar2 = 1;
    break;
  case 0x72:
    FUN_8002d110(param_1);
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(uint **)(param_1 + 0x20) = param_4;
    uVar2 = 1;
    break;
  case 0x73:
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)puVar1;
      return 1;
    }
    break;
  case 0x82:
    *(undefined4 *)(param_1 + 0x1c) = param_3;
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8002d4cc */

int FUN_8002d4cc(int param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  iVar2 = **(int **)(param_1 + 0x20);
  if (iVar2 < 1) {
    *param_2 = 0;
    iVar2 = 0;
  }
  else {
    iVar3 = 0;
    pcVar1 = (char *)(*(int **)(param_1 + 0x20))[1];
    if (0 < iVar2) {
      do {
        if (*pcVar1 == '\n') break;
        iVar3 = iVar3 + 1;
        pcVar1 = pcVar1 + 1;
      } while (iVar3 < iVar2);
    }
    if (iVar3 == iVar2) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    if (param_3 + -1 < iVar3) {
      iVar3 = param_3 + -1;
    }
    iVar2 = FUN_8002d188(param_1,param_2,iVar3);
    if (0 < iVar2) {
      param_2[iVar2] = 0;
    }
  }
  return iVar2;
}


/* 0x8002d594 */

void FUN_8002d594(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_8002d2a4(param_1,param_2,uVar1);
  return;
}


/* 0x8002d5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8002d5e0(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = 0;
  if (param_3 < 1) {
    uVar6 = 0;
  }
  else {
    uVar7 = param_4 & 0xffff;
    param_4 = param_4 >> 0x10;
    while( true ) {
      iVar1 = FUN_80614f78();
      if (_DAT_8091d854 == iVar1) {
        FUN_8025a55c();
      }
      uVar2 = *param_2 & 0xffff;
      uVar4 = *param_2 >> 0x10;
      uVar3 = uVar7 * uVar4;
      iVar1 = uVar4 * param_4;
      uVar4 = param_4 * uVar2 + uVar3;
      if (uVar4 < uVar3) {
        iVar1 = iVar1 + 0x10000;
      }
      uVar5 = uVar2 * uVar7 + uVar4 * 0x10000;
      uVar3 = uVar5 + uVar6;
      uVar2 = uVar3 + *param_1;
      uVar6 = iVar1 + (uVar4 >> 0x10) + (uint)(uVar5 < uVar4 * 0x10000) + (uint)(uVar3 < uVar6) +
              (uint)(uVar2 < *param_1);
      *param_1 = uVar2;
      if (param_3 == 1) {
        return uVar6;
      }
      uVar2 = param_2[1] & 0xffff;
      uVar4 = param_2[1] >> 0x10;
      uVar3 = uVar7 * uVar4;
      iVar1 = uVar4 * param_4;
      uVar4 = param_4 * uVar2 + uVar3;
      if (uVar4 < uVar3) {
        iVar1 = iVar1 + 0x10000;
      }
      uVar5 = uVar2 * uVar7 + uVar4 * 0x10000;
      uVar3 = uVar5 + uVar6;
      uVar2 = uVar3 + param_1[1];
      uVar6 = iVar1 + (uVar4 >> 0x10) + (uint)(uVar5 < uVar4 * 0x10000) + (uint)(uVar3 < uVar6) +
              (uint)(uVar2 < param_1[1]);
      param_1[1] = uVar2;
      if (param_3 == 2) {
        return uVar6;
      }
      uVar2 = param_2[2] & 0xffff;
      uVar4 = param_2[2] >> 0x10;
      uVar3 = uVar7 * uVar4;
      iVar1 = uVar4 * param_4;
      uVar4 = param_4 * uVar2 + uVar3;
      if (uVar4 < uVar3) {
        iVar1 = iVar1 + 0x10000;
      }
      uVar5 = uVar2 * uVar7 + uVar4 * 0x10000;
      uVar3 = uVar5 + uVar6;
      uVar2 = uVar3 + param_1[2];
      uVar6 = iVar1 + (uVar4 >> 0x10) + (uint)(uVar5 < uVar4 * 0x10000) + (uint)(uVar3 < uVar6) +
              (uint)(uVar2 < param_1[2]);
      param_1[2] = uVar2;
      if (param_3 == 3) {
        return uVar6;
      }
      uVar2 = param_2[3] & 0xffff;
      uVar4 = param_2[3] >> 0x10;
      uVar3 = uVar7 * uVar4;
      iVar1 = uVar4 * param_4;
      uVar4 = param_4 * uVar2 + uVar3;
      if (uVar4 < uVar3) {
        iVar1 = iVar1 + 0x10000;
      }
      uVar5 = uVar2 * uVar7 + uVar4 * 0x10000;
      uVar3 = uVar5 + uVar6;
      param_3 = param_3 + -4;
      uVar2 = uVar3 + param_1[3];
      uVar6 = iVar1 + (uVar4 >> 0x10) + (uint)(uVar5 < uVar4 * 0x10000) + (uint)(uVar3 < uVar6) +
              (uint)(uVar2 < param_1[3]);
      param_1[3] = uVar2;
      param_2 = param_2 + 4;
      if (param_3 == 0) break;
      param_1 = param_1 + 4;
    }
  }
  return uVar6;
}


/* 0x8002d904 */

uint FUN_8002d904(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = 0;
  if (param_3 < 1) {
    uVar5 = 0;
  }
  else {
    uVar6 = param_4 & 0xffff;
    param_4 = param_4 >> 0x10;
    while( true ) {
      uVar1 = *param_2 & 0xffff;
      uVar4 = *param_2 >> 0x10;
      uVar3 = uVar6 * uVar4;
      iVar2 = uVar4 * param_4;
      uVar4 = param_4 * uVar1 + uVar3;
      if (uVar4 < uVar3) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar1 = uVar1 * uVar6 + uVar4 * 0x10000;
      uVar3 = uVar1 + uVar5;
      uVar5 = iVar2 + (uVar4 >> 0x10) + (uint)(uVar1 < uVar4 * 0x10000) + (uint)(uVar3 < uVar5);
      *param_1 = uVar3;
      if (param_3 == 1) {
        return uVar5;
      }
      uVar1 = param_2[1] & 0xffff;
      uVar4 = param_2[1] >> 0x10;
      uVar3 = uVar6 * uVar4;
      iVar2 = uVar4 * param_4;
      uVar4 = param_4 * uVar1 + uVar3;
      if (uVar4 < uVar3) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar1 = uVar1 * uVar6 + uVar4 * 0x10000;
      uVar3 = uVar1 + uVar5;
      uVar5 = iVar2 + (uVar4 >> 0x10) + (uint)(uVar1 < uVar4 * 0x10000) + (uint)(uVar3 < uVar5);
      param_1[1] = uVar3;
      if (param_3 == 2) {
        return uVar5;
      }
      uVar1 = param_2[2] & 0xffff;
      uVar4 = param_2[2] >> 0x10;
      uVar3 = uVar6 * uVar4;
      iVar2 = uVar4 * param_4;
      uVar4 = param_4 * uVar1 + uVar3;
      if (uVar4 < uVar3) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar1 = uVar1 * uVar6 + uVar4 * 0x10000;
      uVar3 = uVar1 + uVar5;
      uVar5 = iVar2 + (uVar4 >> 0x10) + (uint)(uVar1 < uVar4 * 0x10000) + (uint)(uVar3 < uVar5);
      param_1[2] = uVar3;
      if (param_3 == 3) {
        return uVar5;
      }
      uVar1 = param_2[3] & 0xffff;
      uVar4 = param_2[3] >> 0x10;
      uVar3 = uVar6 * uVar4;
      iVar2 = uVar4 * param_4;
      uVar4 = param_4 * uVar1 + uVar3;
      if (uVar4 < uVar3) {
        iVar2 = iVar2 + 0x10000;
      }
      uVar1 = uVar1 * uVar6 + uVar4 * 0x10000;
      uVar3 = uVar1 + uVar5;
      uVar5 = iVar2 + (uVar4 >> 0x10) + (uint)(uVar1 < uVar4 * 0x10000) + (uint)(uVar3 < uVar5);
      param_1[3] = uVar3;
      param_3 = param_3 + -4;
      param_2 = param_2 + 4;
      if (param_3 == 0) break;
      param_1 = param_1 + 4;
    }
  }
  return uVar5;
}


/* 0x8002db74 */

void FUN_8002db74(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (0 < param_3) {
    while( true ) {
      uVar3 = *param_2 & 0xffff;
      uVar1 = *param_2 >> 0x10;
      uVar2 = uVar3 * uVar1 * 0x20000;
      uVar4 = uVar3 * uVar3 + uVar2;
      *param_1 = uVar4;
      param_1[1] = uVar1 * uVar1 + (uVar3 * uVar1 >> 0xf) + (uint)(uVar4 < uVar2);
      if (param_3 == 1) break;
      uVar3 = param_2[1] & 0xffff;
      uVar1 = param_2[1] >> 0x10;
      uVar2 = uVar3 * uVar1 * 0x20000;
      uVar4 = uVar3 * uVar3 + uVar2;
      param_1[2] = uVar4;
      param_1[3] = uVar1 * uVar1 + (uVar3 * uVar1 >> 0xf) + (uint)(uVar4 < uVar2);
      if (param_3 == 2) {
        return;
      }
      uVar3 = param_2[2] & 0xffff;
      uVar1 = param_2[2] >> 0x10;
      uVar2 = uVar3 * uVar1 * 0x20000;
      uVar4 = uVar3 * uVar3 + uVar2;
      param_1[4] = uVar4;
      param_1[5] = uVar1 * uVar1 + (uVar3 * uVar1 >> 0xf) + (uint)(uVar4 < uVar2);
      if (param_3 == 3) {
        return;
      }
      uVar3 = param_2[3] & 0xffff;
      uVar1 = param_2[3] >> 0x10;
      param_3 = param_3 + -4;
      uVar2 = uVar3 * uVar1 * 0x20000;
      uVar4 = uVar3 * uVar3 + uVar2;
      param_1[6] = uVar4;
      param_1[7] = uVar1 * uVar1 + (uVar3 * uVar1 >> 0xf) + (uint)(uVar4 < uVar2);
      param_2 = param_2 + 4;
      if (param_3 == 0) {
        return;
      }
      param_1 = param_1 + 8;
    }
  }
  return;
}


/* 0x8002dd44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8002dd44(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_34;
  int local_2c;

  local_34 = 0;
  local_2c = 2;
  if (param_3 == 0) {
    local_34 = 0xffffffff;
  }
  else {
    iVar1 = FUN_8003626c(param_3);
    uVar3 = 0x20 - iVar1;
    if (param_3 <= param_1) {
      param_1 = param_1 - param_3;
    }
    if (uVar3 != 0) {
      param_3 = param_3 << (uVar3 & 0x1f);
      param_1 = param_1 << (uVar3 & 0x1f) | param_2 >> (0x20 - uVar3 & 0x1f);
      param_2 = param_2 << (uVar3 & 0x1f);
    }
    uVar3 = param_3 >> 0x10;
    while( true ) {
      uVar6 = 0xffff;
      if ((param_1 >> 0x10 != uVar3) && (uVar6 = param_1 / uVar3, uVar3 == 0)) {
        trap(0x1c00);
      }
      iVar1 = uVar6 * uVar3;
      uVar4 = (param_3 & 0xffff) * uVar6;
      while( true ) {
        iVar2 = FUN_80614f78();
        if (_DAT_8091d854 == iVar2) {
          FUN_8025a55c();
        }
        if (((param_1 - iVar1 & 0xffff0000) != 0) ||
           (uVar4 <= ((param_1 - iVar1) * 0x10000 | param_2 >> 0x10))) break;
        uVar6 = uVar6 - 1;
        iVar1 = iVar1 - uVar3;
        uVar4 = uVar4 - (param_3 & 0xffff);
      }
      uVar5 = iVar1 + (uVar4 >> 0x10) + (uint)(param_2 < uVar4 * 0x10000);
      if (param_1 < uVar5) {
        param_1 = param_1 + param_3;
        uVar6 = uVar6 - 1;
      }
      local_2c = local_2c + -1;
      if (local_2c == 0) break;
      local_34 = uVar6 << 0x10;
      param_1 = (param_1 - uVar5) * 0x10000 | param_2 + uVar4 * -0x10000 >> 0x10;
      param_2 = param_2 * 0x10000;
    }
    local_34 = local_34 | uVar6;
  }
  return local_34;
}


/* 0x8002df1c */

uint FUN_8002df1c(uint *param_1,uint *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0;
  if (0 < param_4) {
    uVar2 = *param_2 + *param_3;
    uVar1 = (uint)(uVar2 < *param_2);
    *param_1 = uVar2;
    for (param_4 = param_4 + -1; 0 < param_4; param_4 = param_4 + -4) {
      uVar2 = param_2[1] + uVar1;
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(uVar2 + param_3[1] < uVar2);
      param_1[1] = uVar2 + param_3[1];
      if (param_4 + -1 < 1) {
        return uVar1;
      }
      uVar2 = param_2[2] + uVar1;
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(uVar2 + param_3[2] < uVar2);
      param_1[2] = uVar2 + param_3[2];
      if (param_4 + -2 < 1) {
        return uVar1;
      }
      uVar2 = param_2[3] + uVar1;
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(uVar2 + param_3[3] < uVar2);
      param_1[3] = uVar2 + param_3[3];
      if (param_4 + -3 < 1) {
        return uVar1;
      }
      param_2 = param_2 + 4;
      param_3 = param_3 + 4;
      param_1 = param_1 + 4;
      uVar2 = *param_2 + uVar1;
      uVar1 = (uint)(uVar2 < uVar1) + (uint)(uVar2 + *param_3 < uVar2);
      *param_1 = uVar2 + *param_3;
    }
  }
  return uVar1;
}


/* 0x8002e008 */

uint FUN_8002e008(int *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  if (param_4 < 1) {
    uVar3 = 0;
  }
  else {
    while( true ) {
      uVar2 = *param_2;
      uVar1 = *param_3;
      *param_1 = (uVar2 - uVar1) - uVar3;
      if (uVar2 != uVar1) {
        uVar3 = (uint)(uVar2 < uVar1);
      }
      if (param_4 + -1 < 1) {
        return uVar3;
      }
      uVar2 = param_2[1];
      uVar1 = param_3[1];
      param_1[1] = (uVar2 - uVar1) - uVar3;
      if (uVar2 != uVar1) {
        uVar3 = (uint)(uVar2 < uVar1);
      }
      if (param_4 + -2 < 1) {
        return uVar3;
      }
      uVar2 = param_2[2];
      uVar1 = param_3[2];
      param_1[2] = (uVar2 - uVar1) - uVar3;
      if (uVar2 != uVar1) {
        uVar3 = (uint)(uVar2 < uVar1);
      }
      if (param_4 + -3 < 1) {
        return uVar3;
      }
      uVar2 = param_2[3];
      uVar1 = param_3[3];
      param_1[3] = (uVar2 - uVar1) - uVar3;
      if (uVar2 != uVar1) {
        uVar3 = (uint)(uVar2 < uVar1);
      }
      param_4 = param_4 + -4;
      param_2 = param_2 + 4;
      if (param_4 < 1) break;
      param_3 = param_3 + 4;
      param_1 = param_1 + 4;
    }
  }
  return uVar3;
}


/* 0x8002e0d0 */

void FUN_8002e0d0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;

  uVar7 = (*param_3 & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (*param_3 >> 0x10);
  uVar5 = (*param_3 >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar1 = (*param_2 & 0xffff) * (*param_3 & 0xffff) + uVar5 * 0x10000;
  *param_1 = uVar1;
  uVar7 = (param_3[1] & 0xffff) * (*param_2 >> 0x10);
  iVar4 = (*param_2 >> 0x10) * (param_3[1] >> 0x10);
  uVar6 = (param_3[1] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar2 = (*param_2 & 0xffff) * (param_3[1] & 0xffff) + uVar6 * 0x10000;
  uVar1 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar1 < uVar5 * 0x10000) + uVar2;
  uVar7 = (*param_3 & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (*param_3 >> 0x10);
  uVar5 = (*param_3 >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (*param_3 & 0xffff) + uVar5 * 0x10000;
  uVar13 = uVar1 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar13 < uVar7);
  uVar6 = iVar4 + (uVar6 >> 0x10) + (uint)(uVar2 < uVar6 * 0x10000) + (uint)(uVar1 < uVar2) + uVar5;
  param_1[1] = uVar13;
  uVar7 = (*param_3 & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (*param_3 >> 0x10);
  uVar1 = (*param_3 >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar1 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (*param_3 & 0xffff) + uVar1 * 0x10000;
  uVar2 = uVar6 + uVar7;
  uVar1 = iVar3 + (uVar1 >> 0x10) + (uint)(uVar7 < uVar1 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar6 = (uVar6 < uVar5) + uVar1;
  uVar7 = (param_3[1] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[1] >> 0x10);
  uVar5 = (param_3[1] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[1] & 0xffff) + uVar5 * 0x10000;
  uVar2 = uVar2 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar8 = uVar6 + uVar5;
  uVar7 = (param_3[2] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[2] >> 0x10);
  uVar13 = (param_3[2] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[2] & 0xffff) + uVar13 * 0x10000;
  uVar2 = uVar2 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar9 = uVar8 + uVar13;
  param_1[2] = uVar2;
  uVar7 = (param_3[3] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[3] >> 0x10);
  uVar2 = (param_3[3] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar2 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[3] & 0xffff) + uVar2 * 0x10000;
  uVar10 = uVar9 + uVar7;
  uVar2 = iVar3 + (uVar2 >> 0x10) + (uint)(uVar7 < uVar2 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar1 = (uint)(uVar6 < uVar1) + (uint)(uVar8 < uVar5) + (uint)(uVar9 < uVar13) + uVar2;
  uVar7 = (param_3[2] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[2] >> 0x10);
  uVar5 = (param_3[2] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[2] & 0xffff) + uVar5 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar13 = uVar1 + uVar5;
  uVar7 = (param_3[1] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[1] >> 0x10);
  uVar6 = (param_3[1] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[1] & 0xffff) + uVar6 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar9 = uVar13 + uVar6;
  uVar7 = (*param_3 & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (*param_3 >> 0x10);
  uVar8 = (*param_3 >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar8 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (*param_3 & 0xffff) + uVar8 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar8 = iVar3 + (uVar8 >> 0x10) + (uint)(uVar7 < uVar8 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar14 = uVar9 + uVar8;
  param_1[3] = uVar10;
  uVar7 = (*param_3 & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (*param_3 >> 0x10);
  uVar10 = (*param_3 >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar10 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (*param_3 & 0xffff) + uVar10 * 0x10000;
  uVar15 = uVar14 + uVar7;
  uVar10 = iVar3 + (uVar10 >> 0x10) + (uint)(uVar7 < uVar10 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar1 = (uint)(uVar1 < uVar2) + (uint)(uVar13 < uVar5) + (uint)(uVar9 < uVar6) +
          (uint)(uVar14 < uVar8) + uVar10;
  uVar7 = (param_3[1] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[1] >> 0x10);
  uVar5 = (param_3[1] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[1] & 0xffff) + uVar5 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[2] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[2] >> 0x10);
  uVar6 = (param_3[2] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[2] & 0xffff) + uVar6 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[3] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[3] >> 0x10);
  uVar13 = (param_3[3] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[3] & 0xffff) + uVar13 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar14 = uVar8 + uVar13;
  uVar7 = (param_3[4] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[4] >> 0x10);
  uVar9 = (param_3[4] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[4] & 0xffff) + uVar9 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar18 = uVar14 + uVar9;
  param_1[4] = uVar15;
  uVar7 = (param_3[5] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[5] >> 0x10);
  uVar15 = (param_3[5] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar15 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[5] & 0xffff) + uVar15 * 0x10000;
  uVar19 = uVar18 + uVar7;
  uVar15 = iVar3 + (uVar15 >> 0x10) + (uint)(uVar7 < uVar15 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar1 = (uint)(uVar1 < uVar10) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar14 < uVar13) + (uint)(uVar18 < uVar9) + uVar15;
  uVar7 = (param_3[4] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[4] >> 0x10);
  uVar5 = (param_3[4] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[4] & 0xffff) + uVar5 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[3] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[3] >> 0x10);
  uVar6 = (param_3[3] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[3] & 0xffff) + uVar6 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[2] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[2] >> 0x10);
  uVar13 = (param_3[2] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[2] & 0xffff) + uVar13 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[1] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[1] >> 0x10);
  uVar9 = (param_3[1] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[1] & 0xffff) + uVar9 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar18 = uVar10 + uVar9;
  uVar7 = (*param_3 & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (*param_3 >> 0x10);
  uVar14 = (*param_3 >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (*param_3 & 0xffff) + uVar14 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar11 = uVar18 + uVar14;
  param_1[5] = uVar19;
  uVar7 = (*param_3 & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (*param_3 >> 0x10);
  uVar19 = (*param_3 >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar19 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (*param_3 & 0xffff) + uVar19 * 0x10000;
  uVar12 = uVar11 + uVar7;
  uVar19 = iVar3 + (uVar19 >> 0x10) + (uint)(uVar7 < uVar19 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar1 = (uint)(uVar1 < uVar15) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar18 < uVar9) + (uint)(uVar11 < uVar14) + uVar19;
  uVar7 = (param_3[1] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[1] >> 0x10);
  uVar5 = (param_3[1] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[1] & 0xffff) + uVar5 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[2] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[2] >> 0x10);
  uVar6 = (param_3[2] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[2] & 0xffff) + uVar6 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[3] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[3] >> 0x10);
  uVar13 = (param_3[3] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[3] & 0xffff) + uVar13 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[4] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[4] >> 0x10);
  uVar9 = (param_3[4] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[4] & 0xffff) + uVar9 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar15 = uVar10 + uVar9;
  uVar7 = (param_3[5] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[5] >> 0x10);
  uVar14 = (param_3[5] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[5] & 0xffff) + uVar14 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar11 = uVar15 + uVar14;
  uVar7 = (param_3[6] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[6] >> 0x10);
  uVar18 = (param_3[6] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar18 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[6] & 0xffff) + uVar18 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar18 = iVar3 + (uVar18 >> 0x10) + (uint)(uVar7 < uVar18 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar16 = uVar11 + uVar18;
  param_1[6] = uVar12;
  uVar7 = (param_3[7] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[7] >> 0x10);
  uVar12 = (param_3[7] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar12 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[7] & 0xffff) + uVar12 * 0x10000;
  uVar17 = uVar16 + uVar7;
  uVar12 = iVar3 + (uVar12 >> 0x10) + (uint)(uVar7 < uVar12 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar1 = (uint)(uVar1 < uVar19) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar15 < uVar9) + (uint)(uVar11 < uVar14) +
          (uint)(uVar16 < uVar18) + uVar12;
  uVar7 = (param_3[6] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[6] >> 0x10);
  uVar5 = (param_3[6] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[6] & 0xffff) + uVar5 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[5] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[5] >> 0x10);
  uVar6 = (param_3[5] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[5] & 0xffff) + uVar6 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[4] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[4] >> 0x10);
  uVar13 = (param_3[4] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[4] & 0xffff) + uVar13 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[3] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[3] >> 0x10);
  uVar9 = (param_3[3] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[3] & 0xffff) + uVar9 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar15 = uVar10 + uVar9;
  uVar7 = (param_3[2] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[2] >> 0x10);
  uVar14 = (param_3[2] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[2] & 0xffff) + uVar14 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar19 = uVar15 + uVar14;
  uVar7 = (param_3[1] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[1] >> 0x10);
  uVar18 = (param_3[1] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar18 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[1] & 0xffff) + uVar18 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar18 = iVar3 + (uVar18 >> 0x10) + (uint)(uVar7 < uVar18 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar16 = uVar19 + uVar18;
  uVar7 = (*param_3 & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (*param_3 >> 0x10);
  uVar11 = (*param_3 >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar11 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (*param_3 & 0xffff) + uVar11 * 0x10000;
  uVar17 = uVar17 + uVar7;
  uVar11 = iVar3 + (uVar11 >> 0x10) + (uint)(uVar7 < uVar11 * 0x10000) + (uint)(uVar17 < uVar7);
  uVar20 = uVar16 + uVar11;
  param_1[7] = uVar17;
  uVar7 = (param_3[1] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[1] >> 0x10);
  uVar17 = (param_3[1] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar17 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[1] & 0xffff) + uVar17 * 0x10000;
  uVar21 = uVar20 + uVar7;
  uVar17 = iVar3 + (uVar17 >> 0x10) + (uint)(uVar7 < uVar17 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar1 = (uint)(uVar1 < uVar12) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar15 < uVar9) + (uint)(uVar19 < uVar14) +
          (uint)(uVar16 < uVar18) + (uint)(uVar20 < uVar11) + uVar17;
  uVar7 = (param_3[2] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[2] >> 0x10);
  uVar5 = (param_3[2] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[2] & 0xffff) + uVar5 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[3] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[3] >> 0x10);
  uVar6 = (param_3[3] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[3] & 0xffff) + uVar6 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[4] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[4] >> 0x10);
  uVar13 = (param_3[4] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[4] & 0xffff) + uVar13 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[5] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[5] >> 0x10);
  uVar9 = (param_3[5] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[5] & 0xffff) + uVar9 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar15 = uVar10 + uVar9;
  uVar7 = (param_3[6] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[6] >> 0x10);
  uVar14 = (param_3[6] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[6] & 0xffff) + uVar14 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar19 = uVar15 + uVar14;
  uVar7 = (param_3[7] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[7] >> 0x10);
  uVar18 = (param_3[7] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar18 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[7] & 0xffff) + uVar18 * 0x10000;
  uVar21 = uVar21 + uVar7;
  uVar18 = iVar3 + (uVar18 >> 0x10) + (uint)(uVar7 < uVar18 * 0x10000) + (uint)(uVar21 < uVar7);
  uVar12 = uVar19 + uVar18;
  param_1[8] = uVar21;
  uVar7 = (param_3[7] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[7] >> 0x10);
  uVar11 = (param_3[7] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar11 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[7] & 0xffff) + uVar11 * 0x10000;
  uVar16 = uVar12 + uVar7;
  uVar11 = iVar3 + (uVar11 >> 0x10) + (uint)(uVar7 < uVar11 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar1 = (uint)(uVar1 < uVar17) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar15 < uVar9) + (uint)(uVar19 < uVar14) +
          (uint)(uVar12 < uVar18) + uVar11;
  uVar7 = (param_3[6] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[6] >> 0x10);
  uVar5 = (param_3[6] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[6] & 0xffff) + uVar5 * 0x10000;
  uVar16 = uVar16 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[5] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[5] >> 0x10);
  uVar6 = (param_3[5] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[5] & 0xffff) + uVar6 * 0x10000;
  uVar16 = uVar16 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[4] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[4] >> 0x10);
  uVar13 = (param_3[4] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[4] & 0xffff) + uVar13 * 0x10000;
  uVar16 = uVar16 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[3] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[3] >> 0x10);
  uVar9 = (param_3[3] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[3] & 0xffff) + uVar9 * 0x10000;
  uVar16 = uVar16 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar15 = uVar10 + uVar9;
  uVar7 = (param_3[2] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[2] >> 0x10);
  uVar14 = (param_3[2] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[2] & 0xffff) + uVar14 * 0x10000;
  uVar16 = uVar16 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar16 < uVar7);
  uVar19 = uVar15 + uVar14;
  param_1[9] = uVar16;
  uVar7 = (param_3[3] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[3] >> 0x10);
  uVar18 = (param_3[3] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar18 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[3] & 0xffff) + uVar18 * 0x10000;
  uVar12 = uVar19 + uVar7;
  uVar18 = iVar3 + (uVar18 >> 0x10) + (uint)(uVar7 < uVar18 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar1 = (uint)(uVar1 < uVar11) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar15 < uVar9) + (uint)(uVar19 < uVar14) + uVar18;
  uVar7 = (param_3[4] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[4] >> 0x10);
  uVar5 = (param_3[4] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[4] & 0xffff) + uVar5 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[5] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[5] >> 0x10);
  uVar6 = (param_3[5] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[5] & 0xffff) + uVar6 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[6] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[6] >> 0x10);
  uVar13 = (param_3[6] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[6] & 0xffff) + uVar13 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar10 = uVar8 + uVar13;
  uVar7 = (param_3[7] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[7] >> 0x10);
  uVar9 = (param_3[7] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[7] & 0xffff) + uVar9 * 0x10000;
  uVar12 = uVar12 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar12 < uVar7);
  uVar15 = uVar10 + uVar9;
  param_1[10] = uVar12;
  uVar7 = (param_3[7] & 0xffff) * (param_2[4] >> 0x10);
  iVar3 = (param_2[4] >> 0x10) * (param_3[7] >> 0x10);
  uVar14 = (param_3[7] >> 0x10) * (param_2[4] & 0xffff) + uVar7;
  if (uVar14 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[4] & 0xffff) * (param_3[7] & 0xffff) + uVar14 * 0x10000;
  uVar19 = uVar15 + uVar7;
  uVar14 = iVar3 + (uVar14 >> 0x10) + (uint)(uVar7 < uVar14 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar1 = (uint)(uVar1 < uVar18) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + (uint)(uVar15 < uVar9) + uVar14;
  uVar7 = (param_3[6] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[6] >> 0x10);
  uVar5 = (param_3[6] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[6] & 0xffff) + uVar5 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[5] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[5] >> 0x10);
  uVar6 = (param_3[5] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[5] & 0xffff) + uVar6 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar8 = uVar2 + uVar6;
  uVar7 = (param_3[4] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[4] >> 0x10);
  uVar13 = (param_3[4] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[4] & 0xffff) + uVar13 * 0x10000;
  uVar19 = uVar19 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar19 < uVar7);
  uVar10 = uVar8 + uVar13;
  param_1[0xb] = uVar19;
  uVar7 = (param_3[5] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[5] >> 0x10);
  uVar9 = (param_3[5] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar9 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[5] & 0xffff) + uVar9 * 0x10000;
  uVar15 = uVar10 + uVar7;
  uVar9 = iVar3 + (uVar9 >> 0x10) + (uint)(uVar7 < uVar9 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar1 = (uint)(uVar1 < uVar14) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) +
          (uint)(uVar10 < uVar13) + uVar9;
  uVar7 = (param_3[6] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[6] >> 0x10);
  uVar5 = (param_3[6] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[6] & 0xffff) + uVar5 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[7] & 0xffff) * (param_2[5] >> 0x10);
  iVar3 = (param_2[5] >> 0x10) * (param_3[7] >> 0x10);
  uVar6 = (param_3[7] >> 0x10) * (param_2[5] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[5] & 0xffff) * (param_3[7] & 0xffff) + uVar6 * 0x10000;
  uVar15 = uVar15 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar15 < uVar7);
  uVar8 = uVar2 + uVar6;
  param_1[0xc] = uVar15;
  uVar7 = (param_3[7] & 0xffff) * (param_2[6] >> 0x10);
  iVar3 = (param_2[6] >> 0x10) * (param_3[7] >> 0x10);
  uVar13 = (param_3[7] >> 0x10) * (param_2[6] & 0xffff) + uVar7;
  if (uVar13 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[6] & 0xffff) * (param_3[7] & 0xffff) + uVar13 * 0x10000;
  uVar10 = uVar8 + uVar7;
  uVar13 = iVar3 + (uVar13 >> 0x10) + (uint)(uVar7 < uVar13 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar1 = (uint)(uVar1 < uVar9) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) + uVar13;
  uVar7 = (param_3[6] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[6] >> 0x10);
  uVar5 = (param_3[6] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[6] & 0xffff) + uVar5 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar2 = uVar1 + uVar5;
  param_1[0xd] = uVar10;
  uVar7 = (param_3[7] & 0xffff) * (param_2[7] >> 0x10);
  iVar3 = (param_2[7] >> 0x10) * (param_3[7] >> 0x10);
  uVar6 = (param_3[7] >> 0x10) * (param_2[7] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[7] & 0xffff) * (param_3[7] & 0xffff) + uVar6 * 0x10000;
  uVar8 = uVar2 + uVar7;
  param_1[0xe] = uVar8;
  param_1[0xf] = (uint)(uVar1 < uVar13) + (uint)(uVar2 < uVar5) +
                 iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar8 < uVar7);
  return;
}

