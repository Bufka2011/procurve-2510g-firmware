/* Ghidra pseudocode, grouped by entry address. */

/* 0x8050b120 */

int FUN_8050b120(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30 [2];
  int local_28;
  int local_24;
  int local_20 [2];

  local_30[0] = 0;
  FUN_8047ad08(param_1,param_2,local_30);
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  switch(param_3) {
  case 0:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) {
LAB_8051262c:
        local_40 = local_40 + 1 + local_28;
      }
      else {
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 1:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_38 < local_40) || ((local_40 == local_38 && (local_34 <= local_3c)))) {
      uVar3 = local_3c - local_34;
      if (local_3c < uVar3) {
        local_40 = (local_40 - 1) - local_38;
        local_3c = uVar3;
      }
      else {
        local_40 = local_40 - local_38;
        local_3c = uVar3;
      }
    }
    else {
LAB_80510904:
      local_3c = 0;
      local_40 = 0;
    }
    break;
  case 2:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 3:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b3,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 4:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 5:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x24:
  case 0x28:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x31:
  case 0x33:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x65:
  case 0x66:
  case 0x67:
    break;
  case 6:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 7:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_40 <= local_38) && ((local_40 != local_38 || (local_3c < local_34))))
    goto LAB_80510904;
    uVar3 = local_3c - local_34;
    if (local_3c < uVar3) {
      local_40 = (local_40 - 1) - local_38;
      local_3c = uVar3;
    }
    else {
      local_40 = local_40 - local_38;
      local_3c = uVar3;
    }
    break;
  case 8:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 9:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5dd,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 10:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 6000) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 6000) + 0x10) & 2) == 0))
    goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 6000) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5dc,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xb:
    iVar2 = FUN_8047e178(param_1,param_2,local_20);
    if ((iVar2 < 0) ||
       (uVar3 = local_3c + local_20[0], bVar1 = local_3c <= uVar3, local_3c = uVar3, bVar1))
    goto LAB_80512648;
    local_40 = local_40 + 1;
    break;
  case 0x11:
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x12:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x13:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x14:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b3,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x82e,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x15:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16cc) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5b3,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1774) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5dd,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x82e,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x16:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x17:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x18:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x19:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5a5,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d1,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5a6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d2,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5a7,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d3,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5a8,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d4,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5a9,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d5,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5ab,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5d7,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5aa,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5d6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x20:
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x21:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x22:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x23:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x25:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x26:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e2,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_34 + local_24 < local_34) {
            local_38 = local_38 + 1;
          }
          local_38 = local_38 + local_28;
          local_34 = local_34 + local_24;
        }
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5f6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e0,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_40 <= local_38) && ((local_40 != local_38 || (local_3c < local_34))))
    goto LAB_80510904;
    uVar3 = local_3c - local_34;
    if (local_3c < uVar3) {
      local_40 = (local_40 - 1) - local_38;
      local_3c = uVar3;
    }
    else {
      local_40 = local_40 - local_38;
      local_3c = uVar3;
    }
    break;
  case 0x27:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_34 + local_24 < local_34) {
            local_38 = local_38 + 1;
          }
          local_38 = local_38 + local_28;
          local_34 = local_34 + local_24;
        }
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b8,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bd,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_40 <= local_38) && ((local_40 != local_38 || (local_3c < local_34))))
    goto LAB_80510904;
    uVar3 = local_3c - local_34;
    if (local_3c < uVar3) {
      local_40 = (local_40 - 1) - local_38;
      local_3c = uVar3;
    }
    else {
      local_40 = local_40 - local_38;
      local_3c = uVar3;
    }
    break;
  case 0x29:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x30:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5f6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5e0,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x32:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) == 0) ||
       (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) == 0)) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5c1,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5c0,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x34:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b5,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x35:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5cd,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x36:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5cc,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x37:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5f7,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x38:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x39:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_40 <= local_38) && ((local_40 != local_38 || (local_3c < local_34))))
    goto LAB_80510904;
    uVar3 = local_3c - local_34;
    if (local_3c < uVar3) {
      local_40 = (local_40 - 1) - local_38;
      local_3c = uVar3;
    }
    else {
      local_40 = local_40 - local_38;
      local_3c = uVar3;
    }
    break;
  case 0x3a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_34 + local_24 < local_34) {
          local_38 = local_38 + 1;
        }
        local_38 = local_38 + local_28;
        local_34 = local_34 + local_24;
      }
    }
    if ((local_40 <= local_38) && ((local_40 != local_38 || (local_3c < local_34))))
    goto LAB_80510904;
    uVar3 = local_3c - local_34;
    if (local_3c < uVar3) {
      local_40 = (local_40 - 1) - local_38;
      local_3c = uVar3;
    }
    else {
      local_40 = local_40 - local_38;
      local_3c = uVar3;
    }
    break;
  case 0x3e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x40:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) goto LAB_80512648;
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x841,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x41:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x42:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x43:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x44:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x45:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x46:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x47:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ab,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d7,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5ac,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x5d8,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b4) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5ad,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1764) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1764) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1764) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5d9,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16bc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16bc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16bc) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5af,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x176c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x176c) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x176c) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5db,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) + 4) != 4) {
          iVar2 = FUN_805669e8(param_1,param_2,0x5ae,0,&local_28);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) + 0x10) & 2) ==
          0)) goto LAB_80512648;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) + 4) != 4) {
        iVar2 = FUN_805669e8(param_1,param_2,0x5da,0,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar3 = local_3c + local_24;
        bVar1 = uVar3 < local_3c;
        local_3c = uVar3;
        if (bVar1) goto LAB_8051262c;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x50:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x51:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x81d,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x52:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x81e,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x53:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x81f,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x54:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x820,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x55:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x821,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x56:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x822,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x57:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x823,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x58:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x824,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x59:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8bc,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8bd,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8be,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8bf,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x60:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8c0,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x61:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8c1,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x62:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8c2,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 99:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8c3,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  case 100:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 0x10) & 2) == 0
       )) goto LAB_80512648;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 4) != 4) {
      iVar2 = FUN_805669e8(param_1,param_2,0x8c4,0,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = local_3c + local_24;
      bVar1 = uVar3 < local_3c;
      local_3c = uVar3;
      if (bVar1) goto LAB_8051262c;
      local_40 = local_40 + local_28;
    }
    break;
  default:
    FUN_8055d918(0x8010000,s__bcm_stat_hg_get__Statistic_not_s_80882f98,param_3);
    return -4;
  }
LAB_80512648:
  FUN_805e4eb0(param_4,&local_40,8);
  return 0;
}

