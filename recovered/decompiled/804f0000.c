/* Ghidra pseudocode, grouped by entry address. */

/* 0x804f0340 */

int FUN_804f0340(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return -3;
  }
  if (((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) &&
     ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0)) {
    return -0x10;
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar2 + 0x554) < 1) {
    return -0xd;
  }
  piVar3 = (int *)(param_1 * 4 + -0x7f6a85a0);
  if (*piVar3 == 0) {
    return -0x11;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  if (*(int *)(param_2 * 4 + *piVar2 + 0x678) == 0) {
    return -0xd;
  }
  if ((*(uint *)(iVar4 + *piVar2 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  if (param_3 != 0) {
    if ((*(uint *)(param_2 * 0x10 + *piVar3) & 2) == 0) {
      return 0;
    }
    if ((*(uint *)(param_2 * 0x10 + *piVar3) & 8) != 0) {
      return 0;
    }
    FUN_8047ecb8(param_1,param_2,4);
    if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
      if ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) != 0) {
        FUN_804f10d0(param_1,param_2);
      }
    }
    else {
      FUN_804f1aa8(param_1,param_2);
    }
    piVar2 = (int *)(param_1 * 4 + -0x7f6a85a0);
    iVar4 = param_2 * 0x10;
    *(uint *)(iVar4 + *piVar2) = *(uint *)(iVar4 + *piVar2) & 0xffffffef;
    *(uint *)(iVar4 + *piVar2) = *(uint *)(iVar4 + *piVar2) | 8;
    *(undefined4 *)(iVar4 + *piVar2 + 4) = 1;
    return 0;
  }
  if ((*(uint *)(param_2 * 0x10 + *piVar3) & 2) == 0) {
    return 0;
  }
  if ((*(uint *)(param_2 * 0x10 + *piVar3) & 8) == 0) {
    return 0;
  }
  if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
    if ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0) goto LAB_804f0628;
    iVar4 = FUN_804f11d0(param_1,param_2);
  }
  else {
    iVar4 = FUN_804f1bac(param_1,param_2);
  }
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_804f0628:
  FUN_8047ecb8(param_1,param_2,1);
  piVar2 = (int *)(param_1 * 4 + -0x7f6a85a0);
  iVar4 = param_2 * 0x10;
  *(uint *)(iVar4 + *piVar2) = *(uint *)(iVar4 + *piVar2) & 0xfffffff7;
  *(uint *)(iVar4 + *piVar2) = *(uint *)(iVar4 + *piVar2) | 0x10;
  *(undefined4 *)(iVar4 + *piVar2 + 4) = 0;
  return 0;
}


/* 0x804f07f4 */

int FUN_804f07f4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  uint local_38 [4];

  FUN_805e5050(auStack_48,0,6);
  local_40 = DAT_806b4670;
  local_3c = DAT_806b4674;
  local_3b = DAT_806b4675;
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 != 0)) {
      if (((*(uint *)(*piVar3 + 0x1134c) & 0x20000) != 0) ||
         (iVar1 = -0x10, (*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0)) {
        piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar1 = -0xd;
        if ((0 < *(int *)(*piVar3 + 0x554)) &&
           (iVar1 = -0x11, *(int *)(param_1 * 4 + -0x7f6a85a0) != 0)) {
          iVar1 = (int)param_2 >> 5;
          if (-1 < (int)param_2) {
            if ((*(uint *)(iVar1 * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
              return -0xd;
            }
            if (*(int *)(param_2 * 4 + *piVar3 + 0x678) == 0) {
              return -0xd;
            }
            if ((*(uint *)(iVar1 * 4 + *piVar3 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
              return -0xd;
            }
          }
          iVar2 = FUN_80559250(param_3,auStack_48,6);
          if ((iVar2 == 0) || (iVar2 = FUN_80559250(param_3,&local_40,6), iVar2 == 0)) {
            iVar1 = -4;
          }
          else {
            if ((int)param_2 < 0) {
              FUN_805e4eb0(local_38,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560,8);
            }
            else {
              local_38[1] = 0;
              local_38[0] = 0;
              local_38[iVar1] = local_38[iVar1] | 1 << (param_2 & 0x1f);
            }
            uVar5 = 0;
            piVar3 = (int *)(param_1 * 4 + -0x7f6a85a0);
            do {
              uVar4 = uVar5;
              if ((int)uVar5 < 0) {
                uVar4 = uVar5 + 0x1f;
              }
              if ((local_38[(int)uVar4 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
                iVar2 = uVar5 * 0x10;
                iVar1 = FUN_804f21f4(*piVar3 + iVar2 + 0xc,param_3,local_38 + 2);
                if (iVar1 < 0) {
                  return iVar1;
                }
                if (((*(int *)(iVar2 + *piVar3 + 8) != 0) &&
                    ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0))
                   && (iVar1 = FUN_804f12a0(param_1,uVar5,param_3), iVar1 < 0)) {
                  FUN_804f22a0(*piVar3 + iVar2 + 0xc,param_3,local_38 + 2);
                  FUN_80559be4(local_38[2]);
                  return iVar1;
                }
              }
              uVar5 = uVar5 + 1;
              iVar1 = 0;
            } while ((int)uVar5 < 0x40);
          }
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


/* 0x804f0b64 */

int FUN_804f0b64(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_28 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return -3;
  }
  if (((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) &&
     ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0)) {
    return -0x10;
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar2 + 0x554) < 1) {
    return -0xd;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a85a0);
  if (*piVar4 == 0) {
    return -0x11;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar3 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  if (*(int *)(param_2 * 4 + *piVar2 + 0x678) == 0) {
    return -0xd;
  }
  if ((*(uint *)(iVar3 + *piVar2 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  iVar3 = FUN_804f22a0(*piVar4 + param_2 * 0x10 + 0xc,param_3,local_28);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*(int *)(param_2 * 0x10 + *piVar4 + 8) != 0) {
    if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
      if ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0) goto LAB_804f0d60;
      iVar3 = FUN_804f1298(param_1,*(undefined4 *)(local_28[0] + 8));
    }
    else {
      iVar3 = FUN_804f1f0c(param_1,param_2,param_3);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
  }
LAB_804f0d60:
  FUN_80559be4(local_28[0]);
  return 0;
}


/* 0x804f0d98 */

int FUN_804f0d98(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return -3;
  }
  if (((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) &&
     ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0)) {
    return -0x10;
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar2 + 0x554) < 1) {
    return -0xd;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a85a0);
  if (*piVar4 == 0) {
    return -0x11;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar3 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  if (*(int *)(param_2 * 4 + *piVar2 + 0x678) == 0) {
    return -0xd;
  }
  if ((*(uint *)(iVar3 + *piVar2 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
    return -0xd;
  }
  uVar5 = *(undefined4 *)(param_2 * 0x10 + *piVar4 + 8);
  if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
    if ((*(uint *)(*piVar2 + 0x11340) & 0x10000000) == 0) goto LAB_804f0f54;
    iVar3 = FUN_804f11d0(param_1,param_2);
  }
  else {
    iVar3 = FUN_804f1bac(param_1,param_2);
  }
  if (iVar3 < 0) {
    return iVar3;
  }
LAB_804f0f54:
  piVar2 = (int *)(param_1 * 4 + -0x7f6a85a0);
  iVar3 = FUN_804f23b0(*piVar2 + param_2 * 0x10 + 0xc);
  *(undefined4 *)(param_2 * 0x10 + *piVar2 + 8) = uVar5;
  return iVar3;
}


/* 0x804f0fa0 */

void FUN_804f0fa0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 * 4 + -0x7f6a85a0);
  if (*piVar4 != 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    if (((((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (iVar1 = param_2 * 0x10, (*(uint *)(iVar1 + *piVar4) & 1) == 0)) &&
        (*(int *)(param_3 + 8) == 0)) &&
       (((*(uint *)(iVar1 + *piVar4) & 4) != 0 && ((*(uint *)(iVar1 + *piVar4) & 0x40) == 0)))) {
      FUN_8046094c(param_1,param_2,2);
      pcVar2 = *(code **)(param_1 * 0xc + -0x7f6a855c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined4 *)(param_1 * 0xc + -0x7f6a8558),param_1,param_2,0x4000);
      }
    }
  }
  return;
}


/* 0x804f10c8 */

undefined4 FUN_804f10c8(void)

{
  return 0xfffffff0;
}


/* 0x804f10d0 */

undefined4 FUN_804f10d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a85a0);
  iVar3 = *piVar1 + param_2 * 0x10;
  piVar4 = (int *)(iVar3 + 0xc);
  if (*(int *)(param_2 * 0x10 + *piVar1 + 8) == 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    while (iVar3 != 0) {
      iVar3 = FUN_804f10c8(param_1,param_2,*piVar4,&local_18);
      if (iVar3 < 0) {
        FUN_804f22a0(piVar4,*piVar4,&local_14);
        FUN_80559be4(local_14);
      }
      else {
        *(undefined4 *)(*piVar4 + 8) = local_18;
        piVar4 = (int *)(*piVar4 + 0x18);
      }
      iVar3 = *piVar4;
    }
    uVar2 = 0;
    *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0) + 8) = 1;
  }
  else {
    uVar2 = 0xfffffff8;
  }
  return uVar2;
}


/* 0x804f11d0 */

undefined4 FUN_804f11d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a85a0);
  iVar2 = *piVar1 + param_2 * 0x10;
  piVar3 = (int *)(iVar2 + 0xc);
  if (*(int *)(param_2 * 0x10 + *piVar1 + 8) != 0) {
    for (iVar2 = *(int *)(iVar2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
      FUN_804f1298(param_1,*(undefined4 *)(*piVar3 + 8));
      *(undefined4 *)(*piVar3 + 8) = 0;
      iVar2 = *piVar3;
      piVar3 = (int *)(iVar2 + 0x18);
    }
    *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0) + 8) = 0;
  }
  return 0;
}


/* 0x804f1298 */

undefined4 FUN_804f1298(void)

{
  return 0xfffffff0;
}


/* 0x804f12a0 */

uint FUN_804f12a0(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint local_100 [4];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30 [2];

  FUN_805e5050(auStack_c8,0xff,6);
  iVar6 = param_1 * 0x20;
  if (*(int *)(iVar6 + -0x7f6a84a0) == 0) {
    FUN_805e5050(local_60,0,4);
    local_60[0] = 1;
    FUN_805e5050(local_58,0,4);
    local_58[0] = 0xff;
    FUN_805e5050(local_100 + 2,0,0x2c);
    local_100[2] = local_100[2] | 0x80208000;
    uVar1 = FUN_80464ff8(param_1,local_100[2],local_100[3],local_f0,local_ec,local_e8,local_e4,
                         local_e0,local_dc,local_d8,local_d4,local_d0,0xe,&local_50);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464898(param_1,local_50,&local_4c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    local_100[1] = 0;
    local_100[0] = 0;
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    local_100[(int)uVar1 >> 5] = local_100[(int)uVar1 >> 5] | 1 << (param_2 & 0x1f);
    FUN_804671d0(param_1,local_4c,local_100[0],local_100[1],
                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560),
                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564));
    FUN_80466ab4(param_1,local_4c,param_3,auStack_c8);
    FUN_80466f68(param_1,local_4c,0x888e,0xffff);
    FUN_805e5050(&local_c0,0,0x2c);
    uVar1 = FUN_8048d750(param_1,&local_48);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80466560(param_1,&local_c0,local_48);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464ff8(param_1,local_c0,local_bc,local_b8,local_b4,local_b0,local_ac,local_a8,
                         local_a4,local_a0,local_9c,local_98,0xf,&local_44);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464898(param_1,local_44,&local_40);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    FUN_80469adc(param_1,local_40,local_48,local_60,local_58);
    FUN_805e5050(&local_90,0,0x2c);
    uVar1 = FUN_80464ff8(param_1,local_90,local_8c,local_88,local_84,local_80,local_7c,local_78,
                         local_74,local_70,local_6c,local_68,0xd,&local_3c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464898(param_1,local_3c,&local_38);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80463ab0(param_1,local_4c,0x13,0,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80463ab0(param_1,local_4c,0x1b,local_4c,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80463ab0(param_1,local_40,0x1b,local_4c,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80463ab0(param_1,local_38,0x1c,0,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464c40(param_1,local_4c);
    uVar2 = FUN_80464c40(param_1,local_40);
    uVar3 = FUN_80464c40(param_1,local_38);
    if (((int)(uVar1 | uVar2) < 0) || ((int)uVar3 < 0)) {
      FUN_80464f3c(param_1,local_4c);
      FUN_80464a1c(param_1,local_4c);
      FUN_80465458(param_1,local_50);
      FUN_80464f3c(param_1,local_40);
      FUN_80464a1c(param_1,local_40);
      FUN_80465458(param_1,local_44);
      FUN_80464f3c(param_1,local_38);
      FUN_80464a1c(param_1,local_38);
      FUN_80465458(param_1,local_3c);
      if (uVar1 != 0) {
        return uVar1;
      }
      if (uVar2 == 0) {
        return uVar3;
      }
      return uVar2;
    }
    param_1 = param_1 * 0x20;
    *(undefined4 *)(param_1 + -0x7f6a8498) = local_50;
    FUN_804f21f4(param_1 + -0x7f6a8494,param_3,&local_34);
    *(undefined4 *)(local_34 + 0xc) = local_4c;
    *(undefined4 *)(local_34 + 0x14) = 0;
    *(undefined4 *)(local_34 + 0x10) = *(undefined4 *)(local_34 + 0x14);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    local_34 = ((int)uVar2 >> 5) * 4 + local_34;
    *(uint *)(local_34 + 0x10) = *(uint *)(local_34 + 0x10) | 1 << (param_2 & 0x1f);
    *(undefined4 *)(param_1 + -0x7f6a8490) = local_44;
    *(undefined4 *)(param_1 + -0x7f6a84a0) = 1;
    *(undefined4 *)(param_1 + -0x7f6a848c) = local_40;
    *(undefined4 *)(param_1 + -0x7f6a8488) = local_3c;
    *(undefined4 *)(param_1 + -0x7f6a8484) = local_38;
    *(int *)(param_1 + -0x7f6a849c) = *(int *)(param_1 + -0x7f6a849c) + 1;
  }
  else {
    iVar4 = FUN_804f232c(iVar6 + -0x7f6a8494,param_3,&local_34);
    if (0 < iVar4) {
      FUN_805e5050(local_100 + 2,0,0x2c);
      local_100[2] = local_100[2] | 0x200000;
      FUN_805e4eb0(local_100,local_34 + 0x10,8);
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      puVar5 = local_100 + ((int)uVar1 >> 5);
      *puVar5 = *puVar5 | 1 << (param_2 & 0x1f);
      FUN_804671d0(param_1,*(undefined4 *)(local_34 + 0xc),local_100[0],local_100[1],
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560),
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564));
      uVar1 = FUN_80464e80(param_1,*(undefined4 *)(local_34 + 0xc));
      FUN_805e4eb0(local_34 + 0x10,local_100,8);
      return uVar1;
    }
    FUN_805e5050(local_100 + 2,0,0x2c);
    local_100[2] = local_100[2] | 0x80208000;
    uVar1 = FUN_80464898(param_1,*(undefined4 *)(iVar6 + -0x7f6a8498),&local_4c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    local_100[1] = 0;
    local_100[0] = 0;
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    puVar5 = local_100 + ((int)uVar1 >> 5);
    *puVar5 = *puVar5 | 1 << (param_2 & 0x1f);
    FUN_804671d0(param_1,local_4c,local_100[0],local_100[1],
                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560),
                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564));
    FUN_80466ab4(param_1,local_4c,param_3,auStack_c8);
    FUN_80466f68(param_1,local_4c,0x888e,0xffff);
    uVar1 = FUN_80463ab0(param_1,local_4c,0x13,0,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_80464c40(param_1,local_4c);
    if (-1 < (int)uVar1) {
      *(undefined4 *)(iVar6 + -0x7f6a8498) = local_50;
      FUN_804f21f4(iVar6 + -0x7f6a8494,param_3,local_30);
      *(int *)(iVar6 + -0x7f6a849c) = *(int *)(iVar6 + -0x7f6a849c) + 1;
      *(undefined4 *)(local_30[0] + 0xc) = local_4c;
      FUN_805e4eb0(local_30[0] + 0x10,local_100,8);
      return uVar1;
    }
    FUN_80464a1c(param_1,local_4c);
  }
  return uVar1;
}


/* 0x804f1aa8 */

int FUN_804f1aa8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_20 [2];

  piVar1 = (int *)(param_1 * 4 + -0x7f6a85a0);
  iVar4 = 0;
  iVar2 = *piVar1 + param_2 * 0x10;
  piVar3 = (int *)(iVar2 + 0xc);
  if (*(int *)(param_2 * 0x10 + *piVar1 + 8) == 0) {
    iVar2 = *(int *)(iVar2 + 0xc);
    while (iVar2 != 0) {
      iVar4 = FUN_804f12a0(param_1,param_2,*piVar3);
      if (iVar4 < 0) {
        FUN_804f22a0(piVar3,*piVar3,local_20);
        FUN_80559be4(local_20[0]);
      }
      else {
        piVar3 = (int *)(*piVar3 + 0x18);
      }
      iVar2 = *piVar3;
    }
    *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0) + 8) = 1;
  }
  else {
    iVar4 = -8;
  }
  return iVar4;
}


/* 0x804f1bac */

int FUN_804f1bac(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_28 [2];

  iVar2 = param_1 * 0x20;
  piVar4 = (int *)(iVar2 + -0x7f6a8494);
  if (*(int *)(param_2 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0) + 8) != 0) {
    for (iVar1 = *piVar4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      FUN_805e4eb0(local_28,*piVar4 + 0x10,8);
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] & ~(1 << (param_2 & 0x1f));
      if ((local_28[0] == 0) && (local_28[1] == 0)) {
        iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(*piVar4 + 0xc));
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(*piVar4 + 0xc));
        if (iVar1 < 0) {
          return iVar1;
        }
        *(int *)(iVar2 + -0x7f6a849c) = *(int *)(iVar2 + -0x7f6a849c) + -1;
        *(undefined4 *)(*piVar4 + 0xc) = 0xffffffff;
      }
      else {
        FUN_804671d0(param_1,*(undefined4 *)(*piVar4 + 0xc),local_28[0],local_28[1],
                     *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560),
                     *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564));
        iVar1 = FUN_80464e80(param_1,*(undefined4 *)(*piVar4 + 0xc));
        if (iVar1 < 0) {
          return iVar1;
        }
        FUN_805e4eb0(*piVar4 + 0x10,local_28,8);
      }
      iVar1 = *piVar4;
      piVar4 = (int *)(iVar1 + 0x18);
    }
    iVar2 = param_1 * 0x20;
    if ((*(int *)(iVar2 + -0x7f6a849c) == 0) && (*(int *)(iVar2 + -0x7f6a84a0) != 0)) {
      iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(iVar2 + -0x7f6a848c));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(iVar2 + -0x7f6a848c));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(iVar2 + -0x7f6a8484));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(iVar2 + -0x7f6a8484));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar2 + -0x7f6a8498));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar2 + -0x7f6a8490));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar2 + -0x7f6a8488));
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_804f23b0(iVar2 + -0x7f6a8494);
      *(undefined4 *)(iVar2 + -0x7f6a84a0) = 0;
    }
    else {
      piVar4 = (int *)(param_1 * 0x20 + -0x7f6a8494);
      for (iVar2 = *piVar4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
        if (*(int *)(*piVar4 + 0xc) == -1) {
          *piVar4 = *(int *)(*piVar4 + 0x18);
          FUN_80559be4();
        }
        iVar2 = *piVar4;
        piVar4 = (int *)(iVar2 + 0x18);
      }
    }
    *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0) + 8) = 0;
  }
  return 0;
}


/* 0x804f1f0c */

int FUN_804f1f0c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_60 [14];
  int local_28 [2];

  iVar3 = param_1 * 0x20;
  iVar1 = FUN_804f232c(iVar3 + -0x7f6a8494,param_3,local_28);
  if (0 < iVar1) {
    FUN_805e5050(local_60 + 2,0,0x2c);
    local_60[2] = local_60[2] | 0x200000;
    FUN_805e4eb0(local_60,local_28[0] + 0x10,8);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    local_60[(int)uVar2 >> 5] = local_60[(int)uVar2 >> 5] & ~(1 << (param_2 & 0x1f));
    if ((local_60[0] == 0) && (local_60[1] == 0)) {
      iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(local_28[0] + 0xc));
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(local_28[0] + 0xc));
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(iVar3 + -0x7f6a849c) = *(int *)(iVar3 + -0x7f6a849c) + -1;
      FUN_804f22a0(iVar3 + -0x7f6a8494,param_3,local_28);
      FUN_80559be4(local_28[0]);
    }
    else {
      FUN_804671d0(param_1,*(undefined4 *)(local_28[0] + 0xc),local_60[0],local_60[1],
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560),
                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564));
      iVar1 = FUN_80464e80(param_1,*(undefined4 *)(local_28[0] + 0xc));
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_805e4eb0(local_28[0] + 0x10,local_60,8);
    }
  }
  iVar3 = param_1 * 0x20;
  iVar1 = 0;
  if ((((((*(int *)(iVar3 + -0x7f6a849c) == 0) && (iVar1 = 0, *(int *)(iVar3 + -0x7f6a84a0) != 0))
        && (iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(iVar3 + -0x7f6a848c)), -1 < iVar1)) &&
       ((iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(iVar3 + -0x7f6a848c)), -1 < iVar1 &&
        (iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(iVar3 + -0x7f6a8484)), -1 < iVar1)))) &&
      ((iVar1 = FUN_80464a1c(param_1,*(undefined4 *)(iVar3 + -0x7f6a8484)), -1 < iVar1 &&
       ((iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar3 + -0x7f6a8498)), -1 < iVar1 &&
        (iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar3 + -0x7f6a8490)), -1 < iVar1)))))) &&
     (iVar1 = FUN_80465458(param_1,*(undefined4 *)(iVar3 + -0x7f6a8488)), -1 < iVar1)) {
    FUN_804f23b0(iVar3 + -0x7f6a8494);
    *(undefined4 *)(iVar3 + -0x7f6a84a0) = 0;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804f21f4 */

undefined4 FUN_804f21f4(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  iVar1 = FUN_804f232c(param_1,param_2,local_18);
  uVar2 = 0xfffffff8;
  if (iVar1 < 1) {
    local_18[0] = FUN_80559af0(0x1c,s_maclist_8088191c);
    if (local_18[0] == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_805e5050(local_18[0],0,0x1c);
      FUN_805e4eb0(local_18[0],param_2,6);
      *(int *)(local_18[0] + 0x18) = *param_1;
      *param_1 = local_18[0];
      uVar2 = 0;
      *param_3 = local_18[0];
    }
  }
  return uVar2;
}


/* 0x804f22a0 */

undefined4 FUN_804f22a0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0xfffffff9;
    }
    iVar1 = FUN_80559250(*param_1,param_2,6);
    if (iVar1 == 0) break;
    iVar1 = *(int *)(*param_1 + 0x18);
    param_1 = (int *)(*param_1 + 0x18);
  }
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 0x18);
  *param_3 = iVar1;
  return 0;
}


/* 0x804f232c */

undefined4 FUN_804f232c(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80559250(*param_1,param_2,6);
    if (iVar1 == 0) break;
    iVar1 = *(int *)(*param_1 + 0x18);
    param_1 = (int *)(*param_1 + 0x18);
  }
  *param_3 = *param_1;
  return 1;
}


/* 0x804f23b0 */

undefined4 FUN_804f23b0(int *param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];

  uVar1 = 0xfffffffb;
  if (*param_1 != 0) {
    while (uVar1 = 0, *param_1 != 0) {
      FUN_804f22a0(param_1,*param_1,local_10);
      FUN_80559be4(local_10[0]);
    }
  }
  return uVar1;
}


/* 0x804f2440 */

void FUN_804f2440(undefined4 param_1)

{
  FUN_80461b64(param_1,0);
  return;
}


/* 0x804f2460 */

undefined4 FUN_804f2460(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  if (param_1 < 0x81) {
    pcVar2 = *(code **)(param_1 * 4 + -0x7f6a82a0);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = (*pcVar2)(param_1,param_2,1,param_3,param_4);
    }
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


/* 0x804f24c0 */

undefined4 FUN_804f24c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;

  if (param_1 < 0x81) {
    pcVar2 = *(code **)(param_1 * 4 + -0x7f6a82a0);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = (*pcVar2)(param_1,param_2,2,param_3,param_4);
    }
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


/* 0x804f2520 */

int FUN_804f2520(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_2;
  if (param_2 < 0) {
    iVar1 = param_2 + 0xff;
  }
  for (iVar1 = *(int *)((param_2 + (iVar1 >> 8) * -0x100) * 4 + *(int *)(param_1 * 4 + -0x7f6a80a0))
      ; (iVar1 != 0 && (*(int *)(iVar1 + 0x40) != param_2)); iVar1 = *(int *)(iVar1 + 0x3c)) {
  }
  return iVar1;
}


/* 0x804f2580 */

int FUN_804f2580(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_80559af0(0x44,s_ds_dp_8088193c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x44);
    iVar2 = param_2;
    if (param_2 < 0) {
      iVar2 = param_2 + 0xff;
    }
    *(int *)(iVar1 + 0x40) = param_2;
    *(undefined4 *)(iVar1 + 8) = 2;
    piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar2 = (param_2 + (iVar2 >> 8) * -0x100) * 4;
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar2 + *piVar3);
    *(int *)(iVar2 + *piVar3) = iVar1;
  }
  return iVar1;
}


/* 0x804f2640 */

int FUN_804f2640(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = param_2;
  if (param_2 < 0) {
    iVar1 = param_2 + 0xff;
  }
  piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
  iVar4 = (param_2 + (iVar1 >> 8) * -0x100) * 4;
  iVar2 = *(int *)(iVar4 + *piVar3);
  iVar1 = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x40) == param_2) {
      *(undefined4 *)(iVar4 + *piVar3) = *(undefined4 *)(iVar2 + 0x3c);
      iVar1 = iVar2;
    }
    else {
      while ((*(int *)(iVar2 + 0x3c) != 0 && (*(int *)(*(int *)(iVar2 + 0x3c) + 0x40) != param_2)))
      {
        iVar2 = *(int *)(iVar2 + 0x3c);
      }
      iVar1 = 0;
      if (*(int *)(iVar2 + 0x3c) != 0) {
        iVar1 = *(int *)(iVar2 + 0x3c);
        *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
      }
    }
  }
  return iVar1;
}


/* 0x804f26f0 */

uint FUN_804f26f0(int param_1)

{
  uint uVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) ||
     (uVar1 = 0xfffffff0,
     (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0)) {
    uVar1 = -(uint)(*(int *)(param_1 * 4 + -0x7f6a80a0) == 0) & 0xffffffef;
  }
  return uVar1;
}


/* 0x804f2768 */

undefined4 FUN_804f2768(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  uVar1 = FUN_80559af0(0xc00,s_ds_mib_80881944);
  piVar4 = (int *)(param_1 * 4 + -0x7f6a80a0);
  *(undefined4 *)(*piVar4 + 0x404) = uVar1;
  uVar1 = 0xfffffffe;
  if (*(int *)(*piVar4 + 0x404) != 0) {
    FUN_805e5050(*(undefined4 *)(*piVar4 + 0x404),0,0xc00);
    *(undefined4 *)(*piVar4 + 0x408) = 0;
    *(undefined4 *)(*piVar4 + 0x40c) = 0x100;
    **(undefined4 **)(*piVar4 + 0x404) = 0;
    *(undefined4 *)(*(int *)(*piVar4 + 0x404) + 4) = 0;
    *(undefined4 *)(*(int *)(*piVar4 + 0x404) + 8) = 0;
    iVar3 = 1;
    uVar1 = 0;
    if (1 < *(int *)(*piVar4 + 0x40c)) {
      iVar2 = 0xc;
      do {
        *(undefined4 *)(iVar2 + *(int *)(*piVar4 + 0x404)) = 0xffffffff;
        *(undefined4 *)(iVar2 + *(int *)(*piVar4 + 0x404) + 4) = 0xffffffff;
        *(undefined4 *)(iVar2 + *(int *)(*piVar4 + 0x404) + 8) = 0xffffffff;
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar3 < *(int *)(*piVar4 + 0x40c));
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804f2880 */

int FUN_804f2880(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (((*param_2 != 0) || (iVar1 = -4, param_2[1] != 0)) &&
     ((*(int *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x404) != 0 ||
      (iVar1 = FUN_804f2768(param_1), -1 < iVar1)))) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar1 = *(int *)(*piVar3 + 0x408);
    iVar5 = 1;
    if (0 < iVar1) {
      iVar4 = iVar1 + 1;
      do {
        iVar4 = iVar4 / 2;
        iVar2 = FUN_80559250(*(int *)(*piVar3 + 0x404) + iVar4 * 0xc,param_2,8);
        if (iVar2 == 0) {
          param_2[2] = *(int *)(iVar4 * 0xc + *(int *)(*piVar3 + 0x404) + 8);
          return iVar4;
        }
        if (iVar2 < 0) {
          iVar5 = iVar4 + 1;
        }
        else {
          iVar1 = iVar4 + -1;
        }
        iVar4 = iVar5 + iVar1;
      } while (iVar5 <= iVar1);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar5;
    }
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x804f29cc */

int FUN_804f29cc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_28;
  int local_24;
  int local_18 [2];

  if (((*param_2 != 0) || (iVar1 = -4, param_2[1] != 0)) &&
     ((*(int *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x404) != 0 ||
      (iVar1 = FUN_804f2768(param_1), -1 < iVar1)))) {
    piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar1 = -6;
    if (*(int *)(*piVar5 + 0x408) != *(int *)(*piVar5 + 0x40c)) {
      local_28 = *param_2;
      local_24 = param_2[1];
      iVar1 = FUN_804f2880(param_1,&local_28,local_18);
      if (iVar1 < 0) {
        iVar1 = *(int *)(*piVar5 + 0x408) + 1;
        if (local_18[0] < iVar1) {
          iVar4 = iVar1 * 0xc;
          do {
            *(undefined4 *)(iVar4 + *(int *)(*piVar5 + 0x404)) =
                 *(undefined4 *)(iVar4 + *(int *)(*piVar5 + 0x404) + -0xc);
            *(undefined4 *)(iVar4 + *(int *)(*piVar5 + 0x404) + 4) =
                 *(undefined4 *)(iVar4 + *(int *)(*piVar5 + 0x404) + -8);
            iVar1 = iVar1 + -1;
            iVar2 = iVar4 + *(int *)(*piVar5 + 0x404);
            iVar3 = iVar4 + *(int *)(*piVar5 + 0x404);
            iVar4 = iVar4 + -0xc;
            *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar2 + -4);
          } while (local_18[0] < iVar1);
        }
        piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
        iVar1 = local_18[0] * 0xc;
        *(int *)(iVar1 + *(int *)(*piVar5 + 0x404)) = *param_2;
        *(int *)(iVar1 + *(int *)(*piVar5 + 0x404) + 4) = param_2[1];
        *(int *)(iVar1 + *(int *)(*piVar5 + 0x404) + 8) = param_2[2];
        *(int *)(*piVar5 + 0x408) = *(int *)(*piVar5 + 0x408) + 1;
        iVar1 = local_18[0];
      }
    }
  }
  return iVar1;
}


/* 0x804f2bb4 */

int FUN_804f2bb4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = FUN_804f2880(param_1,param_2,0);
  if (-1 < iVar1) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar6 = *(int *)(*piVar3 + 0x408);
    if (iVar1 < iVar6) {
      iVar5 = iVar1 * 0xc;
      do {
        *(undefined4 *)(iVar5 + *(int *)(*piVar3 + 0x404)) =
             *(undefined4 *)(iVar5 + *(int *)(*piVar3 + 0x404) + 0xc);
        *(undefined4 *)(iVar5 + *(int *)(*piVar3 + 0x404) + 4) =
             *(undefined4 *)(iVar5 + *(int *)(*piVar3 + 0x404) + 0x10);
        iVar1 = iVar1 + 1;
        iVar2 = iVar5 + *(int *)(*piVar3 + 0x404);
        iVar4 = iVar5 + *(int *)(*piVar3 + 0x404);
        iVar5 = iVar5 + 0xc;
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 0x14);
      } while (iVar1 < iVar6);
    }
    piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar6 = iVar6 * 0xc;
    *(undefined4 *)(iVar6 + *(int *)(*piVar3 + 0x404)) = 0xffffffff;
    *(undefined4 *)(iVar6 + *(int *)(*piVar3 + 0x404) + 4) = 0xffffffff;
    *(undefined4 *)(iVar6 + *(int *)(*piVar3 + 0x404) + 8) = 0xffffffff;
    iVar1 = 0;
    *(int *)(*piVar3 + 0x408) = *(int *)(*piVar3 + 0x408) + -1;
  }
  return iVar1;
}


/* 0x804f2d0c */

int FUN_804f2d0c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;

  uVar4 = param_2[0x32];
  FUN_8055d918(0x10000,s__ds_clfr_in_profile_action_xgs3__8088194c,*param_2,param_2[1]);
  if (((uVar4 & 1) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,3,param_2[0x33],0), iVar1 < 0)) {
    return iVar1;
  }
  if (((uVar4 & 2) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0xb,param_2[0x33],0), iVar1 < 0))
  {
    return iVar1;
  }
  if (((uVar4 & 4) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0xe,param_2[0x34],0), iVar1 < 0))
  {
    return iVar1;
  }
  if (((uVar4 & 8) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x13,0,0), iVar1 < 0)) {
    return iVar1;
  }
  if (((uVar4 & 0x10) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x1c,0,0), iVar1 < 0)) {
    return iVar1;
  }
  uVar3 = 0;
  if ((uVar4 & 0x40) != 0) {
    do {
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
           (uVar3 & 0x1f) & 1) != 0) {
        iVar1 = FUN_80476e90(param_1,uVar3,&local_30,&local_2c,&local_28);
        if (iVar1 < 0) {
          return iVar1;
        }
        if ((local_28 & 1) != 0) goto LAB_804f2ec8;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x40);
    if ((local_28 & 1) == 0) {
      return -1;
    }
LAB_804f2ec8:
    iVar1 = FUN_80463ab0(param_1,param_3,0x1f,local_30,local_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((((((uVar4 & 0x80) == 0) ||
        ((iVar1 = FUN_804640f8(param_1,param_3), -1 < iVar1 &&
         (iVar1 = FUN_80463ab0(param_1,param_3,0x37,4,0), -1 < iVar1)))) &&
       (((uVar4 & 0x100) == 0 || (iVar1 = FUN_80463ab0(param_1,param_3,4,0,0), -1 < iVar1)))) &&
      (((((uVar4 & 0x200) == 0 || (iVar1 = FUN_80463ab0(param_1,param_3,0xf,0,0), -1 < iVar1)) &&
        (((uVar4 & 0x400) == 0 ||
         (iVar1 = FUN_80463ab0(param_1,param_3,0x11,param_2[0x36],0), -1 < iVar1)))) &&
       (((uVar4 & 0x2000) == 0 || (iVar1 = FUN_80463ab0(param_1,param_3,0x1d,0,0), -1 < iVar1))))))
     && (((uVar4 & 0x4000) == 0 || (iVar1 = FUN_80463ab0(param_1,param_3,0x28,3,0), -1 < iVar1)))) {
    if ((uVar4 & 0x8820) != 0) {
      if ((uVar4 & 0x10000) == 0) {
        iVar1 = FUN_80483f94(param_1,&local_24);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      else {
        local_24 = param_2[0x37];
      }
      iVar1 = FUN_80463ab0(param_1,param_3,0x16,local_24,param_2[0x35]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804f307c */

uint FUN_804f307c(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_2 + 0xe8) != 0) {
    uVar1 = FUN_80466180(param_1,*(undefined4 *)(param_2 + 0x3c));
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff8);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_804663c8(param_1,*(undefined4 *)(param_2 + 0x3c),3,*(undefined4 *)(param_2 + 0xe8),
                         *(undefined4 *)(param_2 + 0xec));
  }
  return uVar1;
}


/* 0x804f3108 */

int FUN_804f3108(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_2[0x38];
  FUN_8055d918(0x10000,s__ds_clfr_out_profile_action_xgs3_80881980,*param_2,param_2[1]);
  iVar1 = FUN_804f307c(param_1,param_2);
  if (-1 < iVar1) {
    if (((uVar2 & 1) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x2c,0,0), iVar1 < 0)) {
      return iVar1;
    }
    if (((uVar2 & 2) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x29,0,0), iVar1 < 0)) {
      return iVar1;
    }
    if (((uVar2 & 4) != 0) &&
       (iVar1 = FUN_80463ab0(param_1,param_3,0x2e,param_2[0x39],0), iVar1 < 0)) {
      return iVar1;
    }
    if (((uVar2 & 0x10) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x2a,0,0), iVar1 < 0)) {
      return iVar1;
    }
    if (((uVar2 & 8) != 0) && (iVar1 = FUN_80463ab0(param_1,param_3,0x2b,3,0), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804f3248 */

int FUN_804f3248(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  byte local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];

  local_40 = DAT_806b4680;
  local_3c = DAT_806b4684;
  local_3b = DAT_806b4685;
  uVar7 = *(uint *)(param_3 + 0x88);
  if ((*param_2 != *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8)) ||
     (param_2[1] != *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec))) {
    if ((param_2[2] & 1U) != 0) {
      iVar1 = FUN_8055bc8c(*param_2);
      iVar2 = FUN_8055bc8c(param_2[1]);
      if (iVar1 + iVar2 != 1) {
        return -0xe;
      }
      *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x800;
      uVar6 = 0;
      if (*(int *)(param_3 + 0x3c) != 0) {
        do {
          uVar3 = uVar6;
          if ((int)uVar6 < 0) {
            uVar3 = uVar6 + 0x1f;
          }
        } while ((((uint)param_2[(int)uVar3 >> 5] >> (uVar6 & 0x1f) & 1) == 0) &&
                (uVar6 = uVar6 + 1, (int)uVar6 < 0x40));
        iVar1 = FUN_80466d10(param_1,*(undefined4 *)(param_3 + 0x3c),uVar6,0x3f);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
    if ((((param_2[2] & 2U) != 0) &&
        (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x200000,
        *(int *)(param_3 + 0x3c) != 0)) &&
       (iVar1 = FUN_804671d0(param_1,*(undefined4 *)(param_3 + 0x3c),*param_2,param_2[1],*param_2,
                             param_2[1]), iVar1 < 0)) {
      return iVar1;
    }
  }
  if ((((uVar7 & 0x100000) != 0) &&
      (*(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x10000,
      *(int *)(param_3 + 0x3c) != 0)) &&
     (iVar1 = FUN_80468714(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0x8c),
                           0xffffffff), iVar1 < 0)) {
    return iVar1;
  }
  if ((((uVar7 & 1) != 0) &&
      (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x8000, *(int *)(param_3 + 0x3c) != 0))
     && (iVar1 = FUN_80466ab4(param_1,*(undefined4 *)(param_3 + 0x3c),param_3 + 0x90,&local_40),
        iVar1 < 0)) {
    return iVar1;
  }
  if ((((uVar7 & 2) != 0) &&
      (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x4000, *(int *)(param_3 + 0x3c) != 0))
     && (iVar1 = FUN_80468e18(param_1,*(undefined4 *)(param_3 + 0x3c),param_3 + 0x96,&local_40),
        iVar1 < 0)) {
    return iVar1;
  }
  if ((((uVar7 & 4) != 0) &&
      (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x2000000,
      *(int *)(param_3 + 0x3c) != 0)) &&
     (iVar1 = FUN_80468644(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined2 *)(param_3 + 0x9c),
                           0xfff), iVar1 < 0)) {
    return iVar1;
  }
  if ((((uVar7 & 8) != 0) &&
      (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x80000000,
      *(int *)(param_3 + 0x3c) != 0)) &&
     (iVar1 = FUN_80466f68(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined2 *)(param_3 + 0x9e),
                           0xffff), iVar1 < 0)) {
    return iVar1;
  }
  if ((uVar7 & 0x10) != 0) {
    piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
    if ((*(int *)(*piVar5 + 0x410) == 0) &&
       (iVar1 = FUN_8048d750(param_1,*piVar5 + 0x410), iVar1 < 0)) {
      return iVar1;
    }
    piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar1 = FUN_80466560(param_1,param_3 + 0xc,*(undefined4 *)(*piVar5 + 0x410));
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_3 + 0x3c) != 0) {
      FUN_805e5050(local_30,0,4);
      local_30[0] = 0xf0;
      local_38[0] = *(char *)(param_3 + 0xa0) << 4;
      iVar1 = FUN_80469adc(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(*piVar5 + 0x410),
                           local_38,local_30);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  if ((uVar7 & 0x20) != 0) {
    piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
    if ((*(int *)(*piVar5 + 0x410) == 0) &&
       (iVar1 = FUN_8048d750(param_1,*piVar5 + 0x410), iVar1 < 0)) {
      return iVar1;
    }
    piVar5 = (int *)(param_1 * 4 + -0x7f6a80a0);
    iVar1 = FUN_80466560(param_1,param_3 + 0xc,*(undefined4 *)(*piVar5 + 0x410));
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_3 + 0x3c) == 0) {
      return -0xe;
    }
    FUN_805e5050(local_28,0,4);
    local_28[0] = 0xf;
    local_38[0] = *(byte *)(param_3 + 0xa1) & 0xf;
    iVar1 = FUN_80469adc(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(*piVar5 + 0x410),
                         local_38,local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    return -0xe;
  }
  if ((((uVar7 & 0x40) != 0) &&
      (*(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 2, *(int *)(param_3 + 0x3c) != 0)) &&
     (iVar1 = FUN_8046660c(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined1 *)(param_3 + 0xa2),
                           0x3f), iVar1 < 0)) {
    return iVar1;
  }
  if ((((uVar7 & 0x80) != 0) &&
      (*(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 1, *(int *)(param_3 + 0x3c) != 0)) &&
     (iVar1 = FUN_804679e0(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined1 *)(param_3 + 0xa3),
                           0xff), iVar1 < 0)) {
    return iVar1;
  }
  if (((uVar7 & 0x100) != 0) &&
     (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x20000, *(int *)(param_3 + 0x3c) != 0))
  {
    uVar4 = FUN_8048939c(*(undefined4 *)(param_3 + 0xa8));
    iVar1 = FUN_80468b10(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0xa4),
                         uVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar7 & 0x400) != 0) &&
     (*(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x40000, *(int *)(param_3 + 0x3c) != 0))
  {
    uVar4 = FUN_8048939c(*(undefined4 *)(param_3 + 0xb0));
    iVar1 = FUN_80466874(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0xac),
                         uVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((uVar7 & 0x10000) != 0) {
    if ((uVar7 & 0x20000) == 0) {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x10000000;
      if (*(int *)(param_3 + 0x3c) != 0) {
        iVar1 = FUN_8046896c(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0x40)
                             ,0);
        goto joined_r0x804f3850;
      }
    }
    else {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x20000000;
      if (*(int *)(param_3 + 0x3c) != 0) {
        iVar1 = FUN_80467f68(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined2 *)(param_3 + 0xbc)
                             ,*(undefined2 *)(param_3 + 0xbe));
joined_r0x804f3850:
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
  }
  if ((uVar7 & 0x40000) != 0) {
    if ((uVar7 & 0x80000) == 0) {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x10000000;
      if (*(int *)(param_3 + 0x3c) == 0) goto LAB_804f38ec;
      iVar1 = FUN_8046896c(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 0x44),0
                          );
    }
    else {
      *(uint *)(param_3 + 0xc) = *(uint *)(param_3 + 0xc) | 0x40000000;
      if (*(int *)(param_3 + 0x3c) == 0) goto LAB_804f38ec;
      iVar1 = FUN_80467ea0(param_1,*(undefined4 *)(param_3 + 0x3c),*(undefined2 *)(param_3 + 0xc0),
                           *(undefined2 *)(param_3 + 0xc2));
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
LAB_804f38ec:
  if ((((*(uint *)(param_3 + 200) & 0x20) != 0) &&
      (*(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x8000, *(int *)(param_3 + 0x3c) != 0
      )) && (iVar1 = FUN_804687dc(param_1,*(undefined4 *)(param_3 + 0x3c),4,4), iVar1 < 0)) {
    return iVar1;
  }
  if ((*(uint *)(param_3 + 200) & 0x800) == 0) {
    return 0;
  }
  *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 0x8000;
  if ((*(int *)(param_3 + 0x3c) == 0) ||
     (iVar1 = FUN_804687dc(param_1,*(undefined4 *)(param_3 + 0x3c),0,4), -1 < iVar1)) {
    return 0;
  }
  return iVar1;
}


/* 0x804f3998 */

int FUN_804f3998(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;

  FUN_8055d918(0x10000,s__ds_classifier_pre_install_xgs3__808819b4,*param_3,param_3[1]);
  if (param_3[0xf] != 0) {
    FUN_800ee044(s_Assertion_failed__cf_ptr_>e____0_808819e8);
  }
  if (param_3[0xe] != 0) {
    FUN_800ee044(s_Assertion_failed__cf_ptr_>g____0_80881a28);
  }
  FUN_805e5050(param_3 + 3,0,0x2c);
  iVar1 = FUN_804f3248(param_1,param_2,param_3);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80464ff8(param_1,param_3[3],param_3[4],param_3[5],param_3[6],param_3[7],param_3[8],
                       param_3[9],param_3[10],param_3[0xb],param_3[0xc],param_3[0xd],param_3[0x1f],
                       param_3 + 0xe);
  if (-1 < iVar1) {
    iVar1 = FUN_80464898(param_1,param_3[0xe],param_3 + 0xf);
    if (iVar1 < 0) {
      FUN_80465458(param_1,param_3[0xe]);
      param_3[0xe] = 0;
      param_3[0xf] = 0;
      return iVar1;
    }
    iVar1 = FUN_804f3248(param_1,param_2,param_3);
    if ((-1 < iVar1) && (iVar1 = FUN_804f2d0c(param_1,param_3,param_3[0xf]), -1 < iVar1)) {
      if (param_3[0x3c] != 0) {
        return -1;
      }
      iVar1 = FUN_804f3108(param_1,param_3,param_3[0xf]);
      if (-1 < iVar1) {
        return 0;
      }
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s__ds_classifier_pre_install_xgs3__80881a68,*param_3,param_3[1],*ppuVar2);
    FUN_80464a1c(param_1,param_3[0xf]);
    param_3[0xf] = 0;
    FUN_80465458(param_1,param_3[0xe]);
  }
  param_3[0xe] = 0;
  return iVar1;
}


/* 0x804f3bc8 */

int FUN_804f3bc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if ((*(int *)(param_3 + 8) != 0) &&
     (iVar1 = FUN_80464f3c(param_1,*(undefined4 *)(param_3 + 0x3c)), -1 < iVar1)) {
    *(undefined4 *)(param_3 + 8) = 0;
  }
  return iVar1;
}


/* 0x804f3c0c */

int FUN_804f3c0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  FUN_8055d918(0x10000,s__ds_classifier_install_xgs3__dpi_80881aa0,*param_3,param_3[1]);
  iVar1 = FUN_80464c40(param_1,param_3[0xf]);
  if (-1 < iVar1) {
    param_3[2] = 1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804f3c78 */

uint FUN_804f3c78(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;

  FUN_8055d918(0x10000,s__ds_classifier_reinstall_xgs3__d_80881ad0,*param_4,param_4[1]);
  if (param_4[0xf] == 0) {
    FUN_800ee044(s_Assertion_failed__cf_ptr_>e____0_80881b00);
  }
  if ((((param_2 & 1) == 0) ||
      ((uVar1 = FUN_80463eb8(param_1,param_4[0xf]), -1 < (int)uVar1 &&
       (uVar1 = FUN_804f2d0c(param_1,param_4,param_4[0xf]), -1 < (int)uVar1)))) &&
     (((param_2 & 2) == 0 ||
      ((uVar1 = FUN_80463eb8(param_1,param_4[0xf]), -1 < (int)uVar1 &&
       (uVar1 = FUN_804f3108(param_1,param_4,param_4[0xf]), -1 < (int)uVar1)))))) {
    uVar1 = FUN_80464e80(param_1,param_4[0xf]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804f3d6c */

undefined4 FUN_804f3d6c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_3 + 8) != 0) {
    uVar1 = FUN_80464f3c(param_1,*(undefined4 *)(param_3 + 0x3c));
  }
  if (*(int *)(param_3 + 0x3c) != 0) {
    FUN_80464a1c(param_1,*(undefined4 *)(param_3 + 0x3c));
    *(undefined4 *)(param_3 + 0x3c) = 0;
  }
  if (*(int *)(param_3 + 0x38) != 0) {
    FUN_80465458(param_1,*(undefined4 *)(param_3 + 0x38));
    *(undefined4 *)(param_3 + 0x38) = 0;
  }
  if (*(int *)(param_3 + 0x40) != 0) {
    FUN_80469f84(param_1,*(undefined4 *)(param_3 + 0x40));
    *(undefined4 *)(param_3 + 0x40) = 0;
  }
  if (*(int *)(param_3 + 0x44) != 0) {
    FUN_80469f84(param_1,*(undefined4 *)(param_3 + 0x44));
    *(undefined4 *)(param_3 + 0x44) = 0;
  }
  *(undefined4 *)(param_3 + 8) = 0;
  return uVar1;
}


/* 0x804f3e38 */

int FUN_804f3e38(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
    iVar1 = FUN_804f3998();
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_804f4000;
  }
  iVar1 = *(int *)(param_2 + 0x10);
  if (iVar1 != 0) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      if (*(int *)(param_3 + 0x7c) < *(int *)(iVar1 + 0x7c)) {
        iVar2 = iVar1;
        if (iVar1 == 0) goto LAB_804f3f30;
        for (iVar3 = iVar1; *(int *)(iVar3 + 0x108) != 0; iVar3 = *(int *)(iVar3 + 0x108)) {
        }
        while (iVar3 != 0) {
          iVar2 = *(int *)(iVar3 + 0x10c);
          if ((*(uint *)(*piVar4 + 0x1134c) & 0x20000) != 0) {
            FUN_804f3bc8(param_1,param_2,iVar3);
          }
LAB_804f3f30:
          iVar3 = iVar2;
        }
        if (((*(uint *)(*piVar4 + 0x1134c) & 0x20000) != 0) &&
           (iVar2 = FUN_804f3c0c(param_1,param_2,param_3), iVar2 < 0)) {
          return iVar2;
        }
        while( true ) {
          if (iVar1 == 0) {
            return 0;
          }
          if (((*(uint *)(*piVar4 + 0x1134c) & 0x20000) != 0) &&
             (iVar2 = FUN_804f3c0c(param_1,param_2,iVar1), iVar2 < 0)) break;
          iVar1 = *(int *)(iVar1 + 0x108);
        }
        return iVar2;
      }
      iVar1 = *(int *)(iVar1 + 0x108);
    } while (iVar1 != 0);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
LAB_804f4000:
  iVar1 = FUN_804f3c0c(param_1,param_2,param_3);
  return iVar1;
}


/* 0x804f403c */

undefined4 FUN_804f403c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x10c);
  iVar1 = *(int *)(param_3 + 0x108);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
    FUN_804f3d6c();
  }
  FUN_80559be4(param_3);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      *(int *)(param_2 + 0x10) = iVar1;
    }
  }
  else {
    *(int *)(iVar2 + 0x108) = iVar1;
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x10c) = iVar2;
  }
  return 0;
}


/* 0x804f40e8 */

int FUN_804f40e8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  for (iVar2 = *(int *)(param_2 + 0x10);
      (iVar1 = 0, iVar2 != 0 && (iVar1 = iVar2, *(int *)(iVar2 + 4) != param_3));
      iVar2 = *(int *)(iVar2 + 0x108)) {
  }
  return iVar1;
}


/* 0x804f4114 */

int FUN_804f4114(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  puVar2 = (uint *)(param_2 + 0x88);
  if (((*(uint *)(param_2 + 200) & 0x404) != 0) && ((*(uint *)(param_2 + 0x88) & 8) == 0)) {
    *(uint *)(param_2 + 0x88) = *(uint *)(param_2 + 0x88) | 0x18;
    *(undefined2 *)(param_2 + 0x9e) = 0x800;
    *(undefined1 *)(param_2 + 0xa0) = 4;
  }
  uVar3 = *puVar2;
  if (((uVar3 & 0x100) != 0) && (*(int *)(param_2 + 0xa8) == 0)) {
    *puVar2 = *puVar2 & 0xfffffcff;
  }
  if (((uVar3 & 0x400) != 0) && (*(int *)(param_2 + 0xb0) == 0)) {
    *puVar2 = *puVar2 & 0xfffff3ff;
  }
  if ((((uVar3 & 0x1000) != 0) && (*(short *)(param_2 + 0xb4) == 0)) &&
     (*(short *)(param_2 + 0xb6) == -1)) {
    *puVar2 = *puVar2 & 0xffffcfff;
  }
  if ((((uVar3 & 0x4000) != 0) && (*(short *)(param_2 + 0xb8) == 0)) &&
     (*(short *)(param_2 + 0xba) == -1)) {
    *puVar2 = *puVar2 & 0xffff3fff;
  }
  if (((((uVar3 & 0x1000) == 0) ||
       (*puVar2 = *puVar2 & 0xffffcfff,
       (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0)) ||
      (iVar1 = FUN_80469e00(param_1,param_2 + 0x40,1,*(undefined2 *)(param_2 + 0xb4),
                            *(undefined2 *)(param_2 + 0xb6)), -1 < iVar1)) &&
     ((iVar1 = 0, (uVar3 & 0x4000) != 0 &&
      ((*puVar2 = *puVar2 & 0xffff3fff,
       (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0 ||
       (iVar1 = FUN_80469e00(param_1,param_2 + 0x44,2,*(undefined2 *)(param_2 + 0xb8),
                             *(undefined2 *)(param_2 + 0xba)), -1 < iVar1)))))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804f4338 */

undefined4 FUN_804f4338(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_3 & 0x3000;
  if ((((uVar2 == 0x1000) || (uVar3 = *param_3 & 0xc000, uVar2 == 0x2000)) || (uVar3 == 0x4000)) ||
     (uVar1 = 0, uVar3 == 0x8000)) {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804f4374 */

uint FUN_804f4374(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if (((uVar1 & 0x2010) == 0x2010) || ((uVar1 & 0x101) == 0x101)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = -(uint)((uVar1 & 0x204) == 0x204) & 0xfffffffc;
  }
  return uVar1;
}


/* 0x804f43b8 */

uint FUN_804f43b8(uint *param_1)

{
  uint uVar1;

  uVar1 = 0xfffffffc;
  if ((*param_1 & 0x12) != 0x12) {
    uVar1 = -(uint)(param_1[2] == 0) & 0xfffffffc;
  }
  return uVar1;
}


/* 0x804f43e8 */

uint FUN_804f43e8(uint *param_1)

{
  uint uVar1;

  if ((*param_1 & 0x101) == 0x101) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = -(uint)((*param_1 & 0x204) == 0x204) & 0xfffffffc;
  }
  return uVar1;
}


/* 0x804f4420 */

undefined4 FUN_804f4420(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(param_2 + 8) & 1) == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_8046185c(param_1,3,param_3 + 4,0);
  }
  return uVar1;
}


/* 0x804f4460 */

int FUN_804f4460(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;

  if ((((param_3 == 0) || (iVar3 = FUN_804f4338(), -1 < iVar3)) &&
      ((param_4 == 0 || (iVar3 = FUN_804f4374(param_4), -1 < iVar3)))) &&
     ((param_5 == 0 || (iVar3 = FUN_804f43b8(param_5), -1 < iVar3)))) {
    uVar6 = 0;
    if (param_6 != 0) {
      iVar3 = FUN_804f43e8(param_6);
      uVar6 = 0;
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    do {
      uVar4 = uVar6;
      if ((int)uVar6 < 0) {
        uVar4 = uVar6 + 0x1f;
      }
    } while (((*(uint *)(((int)uVar4 >> 5) * 4 + param_2) >> (uVar6 & 0x1f) & 1) == 0) &&
            (uVar6 = uVar6 + 1, (int)uVar6 < 0x40));
    puVar5 = (undefined4 *)FUN_80559af0(0x110,s_DIFFSERV_80881930);
    if (puVar5 == (undefined4 *)0x0) {
      iVar3 = -2;
    }
    else {
      FUN_805e5050(puVar5,0,0x110);
      puVar5[0x20] = uVar6;
      if (param_4 != 0) {
        FUN_805e4eb0(puVar5 + 0x32,param_4,0x18);
      }
      if (param_5 != 0) {
        FUN_805e4eb0(puVar5 + 0x38,param_5,0x10);
      }
      if (param_6 != 0) {
        FUN_805e4eb0(puVar5 + 0x3c,param_6,0x18);
      }
      if (param_3 != 0) {
        FUN_805e4eb0(puVar5 + 0x22,param_3,0x40);
        puVar5[0x1f] = *(undefined4 *)(param_3 + 0x3c);
      }
      iVar3 = FUN_804f4114(param_1,puVar5);
      if (-1 < iVar3) {
        *puVar5 = *(undefined4 *)(param_2 + 0x40);
        puVar5[1] = param_7;
        FUN_8055d918(0x10000,s_ds_classifier_create__dpid__d_cf_80881b40,
                     *(undefined4 *)(param_2 + 0x40),puVar5[1]);
        if ((*(int *)(param_2 + 0xc) == 0) ||
           (iVar3 = FUN_804f3e38(param_1,param_2,puVar5), -1 < iVar3)) {
          if (*(int *)(param_2 + 0x10) == 0) {
            *(undefined4 **)(param_2 + 0x10) = puVar5;
            return 0;
          }
          iVar2 = *(int *)(param_2 + 0x10);
          iVar3 = 0;
          while( true ) {
            iVar1 = iVar2;
            if (iVar1 == 0) {
              return 0;
            }
            if ((int)puVar5[0x1f] < *(int *)(iVar1 + 0x7c)) break;
            if (*(int *)(iVar1 + 0x108) == 0) {
              *(undefined4 **)(iVar1 + 0x108) = puVar5;
              puVar5[0x43] = iVar1;
              return 0;
            }
            iVar2 = *(int *)(iVar1 + 0x108);
            iVar3 = iVar1;
          }
          if (iVar1 == *(int *)(param_2 + 0x10)) {
            *(undefined4 **)(param_2 + 0x10) = puVar5;
            puVar5[0x42] = iVar1;
            *(undefined4 **)(iVar1 + 0x10c) = puVar5;
            return 0;
          }
          puVar5[0x43] = iVar3;
          puVar5[0x42] = iVar1;
          if (iVar3 == 0) {
            FUN_800ee044(s_Assertion_failed__prev_ptr____NU_80881b68);
          }
          *(undefined4 **)(iVar3 + 0x108) = puVar5;
          *(undefined4 **)(iVar1 + 0x10c) = puVar5;
          return 0;
        }
      }
      FUN_80559be4(puVar5);
    }
  }
  return iVar3;
}


/* 0x804f472c */

int FUN_804f472c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -4;
    if (((param_7 != (int *)0x0) && (iVar1 = FUN_804f26f0(param_1), -1 < iVar1)) &&
       (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar4 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0x400),0xffffffff);
      iVar2 = FUN_804f2520(param_1,param_2);
      if (iVar2 == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar4 + 0x400));
        iVar1 = -0xd;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x38);
        iVar5 = 0;
        *(int *)(iVar2 + 0x38) = iVar3 + 1;
        do {
          iVar1 = FUN_804f40e8(param_1,iVar2,iVar3);
          if (iVar1 == 0) {
            iVar1 = FUN_804f4460(param_1,iVar2,param_3,param_4,param_5,param_6,iVar3);
            *param_7 = iVar3;
            break;
          }
          iVar3 = *(int *)(iVar2 + 0x38);
          iVar5 = iVar5 + 1;
          *(int *)(iVar2 + 0x38) = iVar3 + 1;
          iVar1 = -0xe;
        } while (iVar5 < 0x10000);
        FUN_8055a324(*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x400));
      }
    }
  }
  return iVar1;
}


/* 0x804f48f4 */

int FUN_804f48f4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar1 = FUN_804f2520(param_1,param_2);
      if (iVar1 == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -0xd;
      }
      else {
        iVar2 = FUN_804f40e8(param_1,iVar1,param_7);
        if (iVar2 == 0) {
          iVar1 = FUN_804f4460(param_1,iVar1,param_3,param_4,param_5,param_6,param_7);
          FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        }
        else {
          FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
          iVar1 = -8;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804f4a6c */

int FUN_804f4a6c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_804f2520();
  if (iVar1 != 0) {
    iVar2 = FUN_804f40e8(param_1,iVar1,param_3);
    if (iVar2 != 0) {
      if ((param_4 & 3) == 0) {
        return -4;
      }
      if ((param_4 & 1) != 0) {
        if (param_5 == 0) {
          FUN_805e5050(iVar2 + 200,0,0x18);
        }
        else {
          iVar3 = FUN_804f4374(param_5);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805e4eb0(iVar2 + 200,param_5,0x18);
        }
      }
      if ((param_4 & 2) != 0) {
        if (param_6 == 0) {
          FUN_805e5050(iVar2 + 0xe0,0,0x10);
        }
        else {
          iVar3 = FUN_804f43b8(param_6);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805e4eb0(iVar2 + 0xe0,param_6,0x10);
        }
      }
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0)) {
        return 0;
      }
      iVar1 = FUN_804f3c78(param_1,param_4,iVar1,iVar2);
      return iVar1;
    }
  }
  return -0xd;
}


/* 0x804f4be0 */

int FUN_804f4be0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    FUN_8055d918(0x10000,s_bcm_ds_classifier_update__dpid___80881ba8,param_2,param_3);
    iVar1 = FUN_804f26f0(param_1);
    if (-1 < iVar1) {
      if (param_2 < 0x2000) {
        piVar2 = (int *)(param_1 * 4 + -0x7f6a80a0);
        FUN_8055a284(*(undefined4 *)(*piVar2 + 0x400),0xffffffff);
        iVar1 = FUN_804f4a6c(param_1,param_2,param_3,param_4,param_5,param_6);
        FUN_8055a324(*(undefined4 *)(*piVar2 + 0x400));
      }
      else {
        iVar1 = -0xd;
      }
    }
  }
  return iVar1;
}


/* 0x804f4d04 */

int FUN_804f4d04(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    FUN_8055d918(0x10000,s_bcm_ds_classifier_delete__dpid___80881bd4,param_2,param_3);
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar1 = FUN_804f2520(param_1,param_2);
      if ((iVar1 == 0) || (iVar2 = FUN_804f40e8(param_1,iVar1,param_3), iVar2 == 0)) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -0xd;
      }
      else {
        iVar1 = FUN_804f403c(param_1,iVar1,iVar2);
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
      }
    }
  }
  return iVar1;
}


/* 0x804f4e30 */

int FUN_804f4e30(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    FUN_8055d918(0x10000,s_bcm_ds_scheduler_add__dpid__d_80881c00,param_2);
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar2 = FUN_804f2520(param_1,param_2);
      if (iVar2 == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -0xd;
      }
      else if (((param_3 == (int *)0x0) ||
               (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <
                *param_3)) || ((*(uint *)(iVar2 + 8) & 2) != 0)) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -4;
      }
      else {
        FUN_805e4eb0(iVar2 + 0x14,param_3,0x24);
        iVar1 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          iVar1 = FUN_804f4420(param_1,iVar2,param_3);
        }
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
      }
    }
  }
  return iVar1;
}


/* 0x804f4fc8 */

int FUN_804f4fc8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar5 == 0)) {
    iVar1 = -3;
  }
  else {
    FUN_8055d918(0x10000,s_bcm_ds_datapath_install__dpid__d_80881c20,param_2);
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar1 = FUN_804f2520(param_1,param_2);
      if (iVar1 == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -0xd;
      }
      else {
        if (*(int *)(iVar1 + 0xc) == 0) {
          if (*(int *)(iVar1 + 0x10) == 0) {
            *(undefined4 *)(iVar1 + 0xc) = 1;
            iVar1 = *piVar3;
          }
          else {
            for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x108)) {
              iVar4 = -1;
              if ((*(uint *)(*piVar5 + 0x1134c) & 0x20000) != 0) {
                iVar4 = FUN_804f3998(param_1,iVar1,iVar2);
                if (iVar4 < 0) {
LAB_804f516c:
                  while (iVar2 = *(int *)(iVar2 + 0x10c), iVar2 != 0) {
                    if ((*(uint *)(*piVar5 + 0x1134c) & 0x20000) != 0) {
                      FUN_804f3d6c(param_1,iVar1,iVar2);
                    }
                  }
                  FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
                  return iVar4;
                }
                iVar4 = FUN_804f3c0c(param_1,iVar1,iVar2);
              }
              if (iVar4 < 0) goto LAB_804f516c;
            }
            if (*(int *)(iVar1 + 0x14) != 0) {
              FUN_804f4420(param_1,iVar1,iVar1 + 0x14);
            }
            *(undefined4 *)(iVar1 + 0xc) = 1;
            iVar1 = *(int *)(param_1 * 4 + -0x7f6a80a0);
          }
        }
        else {
          iVar1 = *piVar3;
        }
        FUN_8055a324(*(undefined4 *)(iVar1 + 0x400));
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804f520c */

undefined4 FUN_804f520c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_resc;

  local_resc = param_4;
  iVar1 = FUN_804f2580();
  if (iVar1 == 0) {
    FUN_8055a324(*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x400));
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_805e4eb0(iVar1,&local_resc,8);
    uVar2 = 0;
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return uVar2;
}


/* 0x804f52a4 */

int FUN_804f52a4(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint local_20;

  iVar5 = -0xe;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804f26f0(param_1);
    if (-1 < iVar1) {
      if ((param_2 & 3) == 0) {
        param_2 = param_2 | 2;
      }
      if ((*(uint *)(*piVar4 + 0x1134c) & 0x20000) == 0) {
        local_20 = *(uint *)(*piVar4 + 0x560);
        uVar2 = *(uint *)(*piVar4 + 0x564);
      }
      else {
        local_20 = *(uint *)(*piVar4 + 0x5e8);
        uVar2 = *(uint *)(*piVar4 + 0x5ec);
      }
      local_20 = ~local_20;
      if ((local_20 & param_3) == 0) {
        if ((~uVar2 & param_4) != 0) {
          return -4;
        }
        if (param_5 != (int *)0x0) {
          iVar1 = 0;
          FUN_8055a284(*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x400),0xffffffff);
          do {
            iVar3 = FUN_804f2520(param_1,iVar1);
            if (iVar3 == 0) {
              iVar5 = FUN_804f520c(param_1,iVar1,param_2,param_3,param_4);
              *param_5 = iVar1;
              break;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 < 0x2000);
          FUN_8055a324(*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x400));
          if (iVar5 == 0) {
            FUN_8055d918(0x10000,s_bcm_ds_datapath_create__dpid__d_80881c44,*param_5);
            return 0;
          }
          return iVar5;
        }
      }
      iVar1 = -4;
    }
  }
  return iVar1;
}


/* 0x804f5498 */

int FUN_804f5498(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint local_20;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804f26f0(param_1);
    if (-1 < iVar1) {
      if (param_5 < 0x2000) {
        if ((param_2 & 3) == 0) {
          param_2 = param_2 | 2;
        }
        if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
          local_20 = *(uint *)(*piVar3 + 0x560);
          uVar2 = *(uint *)(*piVar3 + 0x564);
        }
        else {
          local_20 = *(uint *)(*piVar3 + 0x5e8);
          uVar2 = *(uint *)(*piVar3 + 0x5ec);
        }
        local_20 = ~local_20;
        if (((local_20 & param_3) == 0) && ((~uVar2 & param_4) == 0)) {
          piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
          FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
          iVar1 = FUN_804f2520(param_1,param_5);
          if (iVar1 == 0) {
            iVar1 = FUN_804f520c(param_1,param_5,param_2,param_3,param_4);
            FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
            FUN_8055d918(0x10000,s_bcm_ds_datapath_create_id__dpid__80881c68,param_5);
          }
          else {
            FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
            iVar1 = -8;
          }
        }
        else {
          iVar1 = -4;
        }
      }
      else {
        iVar1 = -0xd;
      }
    }
  }
  return iVar1;
}


/* 0x804f5664 */

int FUN_804f5664(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    FUN_8055d918(0x10000,s_bcm_ds_datapath_delete__dpid__d_80881c8c,param_2);
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -7, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar1 = FUN_804f2640(param_1,param_2);
      if (iVar1 == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -7;
      }
      else {
        iVar2 = 0;
        if (*(int *)(iVar1 + 0x10) != 0) {
          for (iVar2 = *(int *)(iVar1 + 0x10); *(int *)(iVar2 + 0x108) != 0;
              iVar2 = *(int *)(iVar2 + 0x108)) {
          }
        }
        while (iVar2 != 0) {
          iVar2 = *(int *)(iVar2 + 0x10c);
          FUN_804f403c(param_1,iVar1);
        }
        FUN_80559be4(iVar1);
        FUN_8055a324(*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a80a0) + 0x400));
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804f57c0 */

undefined4 FUN_804f57c0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if (((*(uint *)(*piVar2 + 0x11344) & 1) != 0) ||
          (uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0x1134c) & 0x20000) != 0)) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a80a0);
    if (*piVar2 == 0) {
      iVar3 = FUN_80559af0(0x414,s_DIFFSERV_80881930);
      *piVar2 = iVar3;
      if (*piVar2 == 0) {
        return 0xfffffffe;
      }
    }
    else {
      do {
        iVar4 = 0;
        iVar3 = 0;
        do {
          if (*(int *)(iVar3 * 4 + *piVar2) != 0) {
            iVar4 = iVar4 + 1;
            FUN_80462864(param_1,*(undefined4 *)(*(int *)(iVar3 * 4 + *piVar2) + 0x40));
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0x100);
      } while (0 < iVar4);
      piVar2 = (int *)(param_1 * 4 + -0x7f6a80a0);
      if (*(int *)(*piVar2 + 0x404) != 0) {
        FUN_80559be4(*(undefined4 *)(*piVar2 + 0x404));
        *(undefined4 *)(*piVar2 + 0x404) = 0;
      }
      if (*(int *)(*piVar2 + 0x400) != 0) {
        FUN_8055a218(*(undefined4 *)(*piVar2 + 0x400));
        *(undefined4 *)(*piVar2 + 0x400) = 0;
      }
    }
    piVar2 = (int *)(param_1 * 4 + -0x7f6a80a0);
    FUN_805e5050(*piVar2,0,0x414);
    uVar1 = FUN_8055a1d8(s_DS_MUTEX_80881cb0);
    *(undefined4 *)(*piVar2 + 0x400) = uVar1;
    uVar1 = 0;
    if (*(int *)(*piVar2 + 0x400) == 0) {
      FUN_80559be4(*piVar2);
      uVar1 = 0xfffffffe;
      *piVar2 = 0;
    }
  }
  return uVar1;
}


/* 0x804f59c4 */

int FUN_804f59c4(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar3 + 0x400),0xffffffff);
      iVar1 = FUN_804f2520(param_1,param_2);
      if ((iVar1 == 0) || (iVar2 = FUN_804f40e8(param_1,iVar1,param_3), iVar2 == 0)) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        iVar1 = -0xd;
      }
      else {
        FUN_8055a324(*(undefined4 *)(*piVar3 + 0x400));
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) ||
           ((iVar1 = FUN_80464270(param_1,*(undefined4 *)(iVar2 + 0x3c),0,param_4 + 8), -1 < iVar1
            && (iVar1 = FUN_80464270(param_1,*(undefined4 *)(iVar2 + 0x3c),1,param_4), -1 < iVar1)))
           ) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804f5b3c */

int FUN_804f5b3c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804f26f0(param_1);
    if ((-1 < iVar1) && (iVar1 = -0xd, param_2 < 0x2000)) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a80a0);
      FUN_8055a284(*(undefined4 *)(*piVar2 + 0x400),0xffffffff);
      iVar1 = FUN_804f2520(param_1,param_2);
      if ((iVar1 == 0) || (iVar1 = FUN_804f40e8(param_1,iVar1,param_3), iVar1 == 0)) {
        FUN_8055a324(*(undefined4 *)(*piVar2 + 0x400));
        iVar1 = -0xd;
      }
      else {
        FUN_8055a324(*(undefined4 *)(*piVar2 + 0x400));
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) &&
           (iVar1 = FUN_804662f8(param_1,*(undefined4 *)(iVar1 + 0x3c),2,param_4,param_5), iVar1 < 0
           )) {
          return iVar1;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804f5cac */

int FUN_804f5cac(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;

  iVar1 = FUN_804f26f0();
  if (-1 < iVar1) {
    if (param_3 < 0x2000) {
      local_28 = param_2;
      local_24 = param_3;
      local_20 = param_4;
      iVar1 = FUN_804f29cc(param_1,&local_28);
    }
    else {
      iVar1 = -0xd;
    }
  }
  return iVar1;
}


/* 0x804f5d2c */

int FUN_804f5d2c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 local_20;
  uint local_1c;

  iVar1 = FUN_804f26f0();
  if (-1 < iVar1) {
    if (param_3 < 0x2000) {
      local_20 = param_2;
      local_1c = param_3;
      iVar1 = FUN_804f2bb4(param_1,&local_20);
    }
    else {
      iVar1 = -0xd;
    }
  }
  return iVar1;
}


/* 0x804f5d9c */

int FUN_804f5d9c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;

  iVar1 = FUN_804f26f0();
  if (-1 < iVar1) {
    if (param_4 == (undefined4 *)0x0) {
      iVar1 = -4;
    }
    else if (param_3 < 0x2000) {
      local_28 = param_2;
      local_24 = param_3;
      iVar1 = FUN_804f2880(param_1,&local_28,0);
      if (-1 < iVar1) {
        iVar1 = 0;
        *param_4 = local_20;
      }
    }
    else {
      iVar1 = -0xd;
    }
  }
  return iVar1;
}


/* 0x804f5e40 */

undefined4 FUN_804f5e40(void)

{
  return 0xfffffff0;
}


/* 0x804f5f34 */

undefined4 FUN_804f5f34(void)

{
  return 0xfffffff0;
}


/* 0x804f5f4c */

undefined4 FUN_804f5f4c(void)

{
  return 0xfffffff0;
}


/* 0x804f5f60 */

undefined4 FUN_804f5f60(void)

{
  return 0xfffffff0;
}


/* 0x804f5f74 */

undefined4 FUN_804f5f74(void)

{
  return 0xfffffff0;
}


/* 0x804f5f88 */

undefined4 FUN_804f5f88(void)

{
  return 0xfffffff0;
}


/* 0x804f5f9c */

undefined4 FUN_804f5f9c(void)

{
  return 0xfffffff0;
}


/* 0x804f5fb0 */

undefined4 FUN_804f5fb0(void)

{
  return 0xfffffff0;
}


/* 0x804f5fc4 */

undefined4 FUN_804f5fc4(void)

{
  return 0xfffffff0;
}


/* 0x804f5fd8 */

undefined4 FUN_804f5fd8(void)

{
  return 0xfffffff0;
}


/* 0x804f5fec */

undefined4 FUN_804f5fec(void)

{
  return 0xfffffff0;
}


/* 0x804f6000 */

undefined4 FUN_804f6000(void)

{
  return 0xfffffff0;
}


/* 0x804f6014 */

undefined4 FUN_804f6014(void)

{
  return 0xfffffff0;
}


/* 0x804f6028 */

undefined4 FUN_804f6028(void)

{
  return 0xfffffff0;
}


/* 0x804f603c */

undefined4 FUN_804f603c(void)

{
  return 0xfffffff0;
}


/* 0x804f6050 */

undefined4 FUN_804f6050(void)

{
  return 0xfffffff0;
}


/* 0x804f6064 */

undefined4 FUN_804f6064(void)

{
  return 0xfffffff0;
}


/* 0x804f6078 */

undefined4 FUN_804f6078(void)

{
  return 0xfffffff0;
}


/* 0x804f6090 */

int FUN_804f6090(int param_1)

{
  int iVar1;

  if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_MCAST__d__Init_80881ce0,param_1);
  }
  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x94))(param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 * 4 + -0x7f6a8020) = 1;
  }
  return iVar1;
}


/* 0x804f6130 */

undefined4 FUN_804f6130(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__port_add__2x__2x__2x___80881cf0,param_1,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],*(undefined2 *)(param_2 + 6));
    }
    if (((DAT_808713d0 & 0x40008) == 0x40008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s___l2_idx__u__cos_dest__d__ports_0_80881d24,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x14));
    }
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & ~*(uint *)(*piVar2 + 0x9484);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) & ~*(uint *)(*piVar2 + 0x9488);
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & ~*(uint *)(*piVar2 + 0x947c);
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & ~*(uint *)(*piVar2 + 0x9480);
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xa0))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804f62e8 */

undefined4 FUN_804f62e8(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__port_remove__2x__2x__2_80881d5c,param_1,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],*(undefined2 *)(param_2 + 6));
    }
    if (((DAT_808713d0 & 0x40008) == 0x40008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s___l2_idx__u__cos_dest__d__ports_0_80881d94,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x14));
    }
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & ~*(uint *)(*piVar2 + 0x947c);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) & ~*(uint *)(*piVar2 + 0x9480);
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & ~*(uint *)(*piVar2 + 0x947c);
    *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & ~*(uint *)(*piVar2 + 0x9480);
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xa4))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804f64a0 */

void FUN_804f64a0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_18;
  uint local_14;

  piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(&local_18,*piVar2 + 0x947c,8);
  uVar1 = *(uint *)(*piVar2 + 0x9488);
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | local_18 & ~*(uint *)(*piVar2 + 0x9484);
  *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | local_14 & ~uVar1;
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & ~*(uint *)(*piVar2 + 0x947c);
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) & ~*(uint *)(*piVar2 + 0x9480);
  return;
}


/* 0x804f6590 */

undefined4 FUN_804f6590(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__addr_add_w__idx___2x___80881dcc,param_1,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],*(undefined2 *)(param_2 + 6));
    }
    if (((DAT_808713d0 & 0x40008) == 0x40008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s___l2_idx__u__cos_dest__d__ports_0_80881e08,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x14));
    }
    FUN_804f64a0(param_1,param_2);
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x98))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804f66c8 */

undefined4 FUN_804f66c8(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_804f64a0(param_1,param_2);
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__addr_add__2x__2x__2x___80881e40,param_1,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],*(undefined2 *)(param_2 + 6));
    }
    if (((DAT_808713d0 & 0x40008) == 0x40008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s___l2_idx__u__cos_dest__d__ports_0_80881e74,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 0x14));
    }
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x88))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804f6800 */

undefined4 FUN_804f6800(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__addr_rmv_w__idx__d_80881eac,param_1,*(undefined4 *)(param_2 + 0x1c));
    }
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x9c))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804f68b0 */

undefined4 FUN_804f68b0(int param_1,undefined1 *param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if (((DAT_808713d0 & 0x40000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_MCAST__d__addr_remove__2x__2x__2_80881ecc,param_1,*param_2,param_2[1],param_2[2],
                 param_2[3],param_2[4],param_2[5],param_3);
    }
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x8c))(param_1,param_2,param_3);
  }
  return uVar1;
}


/* 0x804f699c */

undefined4 FUN_804f699c(int param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if (*(int *)(param_1 * 4 + -0x7f6a8020) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x90))(param_1,param_2,param_3);
  }
  return uVar1;
}


/* 0x804f69ec */

int FUN_804f69ec(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_58 [12];
  uint local_4c [5];
  undefined1 auStack_38 [12];
  uint local_2c;
  uint local_28;

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    iVar1 = -0x11;
  }
  else {
    FUN_804895d0(auStack_58,param_2,param_3);
    local_4c[1] = 0;
    local_4c[0] = 0;
    uVar3 = param_4;
    if ((int)param_4 < 0) {
      uVar3 = param_4 + 0x1f;
    }
    local_4c[(int)uVar3 >> 5] = local_4c[(int)uVar3 >> 5] | 1 << (param_4 & 0x1f);
    iVar1 = FUN_80476160(param_1,auStack_58);
    if ((-1 < iVar1) && (iVar1 = FUN_804760b0(param_1,param_2,param_3,auStack_58), -1 < iVar1)) {
      iVar1 = FUN_804760b0(param_1,&DAT_806b5938,param_3,auStack_38);
      if (iVar1 < 0) {
        FUN_804895d0(auStack_38,&DAT_806b5938,param_3);
      }
      local_4c[0] = local_4c[0] & ~local_2c;
      local_4c[1] = local_4c[1] & ~local_28;
      if (local_4c[0] == 0) {
        if (local_4c[1] == 0) {
          iVar2 = FUN_80475968(param_1,param_2,param_3);
          iVar1 = 3;
          if (iVar2 < 0) {
            iVar1 = iVar2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else {
        iVar1 = 4;
      }
    }
  }
  return iVar1;
}


/* 0x804f6b64 */

int FUN_804f6b64(int param_1,undefined4 param_2,undefined2 param_3,uint param_4,int param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_40 [12];
  uint local_34 [5];

  if (*(int *)(param_1 * 4 + -0x7f6a8020) == 0) {
    return -0x11;
  }
  if (param_6 != (undefined4 *)0x0) {
    iVar1 = FUN_804760b0(param_1,&DAT_806b5938,param_3,auStack_40);
    if (iVar1 == -7) {
      param_6[1] = 0;
      *param_6 = param_6[1];
    }
    else {
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_805e4eb0(param_6,local_34,8);
    }
  }
  FUN_804895d0(auStack_40,param_2,param_3);
  local_34[1] = 0;
  local_34[0] = 0;
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  local_34[(int)uVar3 >> 5] = local_34[(int)uVar3 >> 5] | 1 << (param_4 & 0x1f);
  iVar1 = FUN_80476004(param_1,auStack_40);
  if (iVar1 == -7) {
    iVar2 = FUN_80475810(param_1,auStack_40);
    iVar1 = 1;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = 2;
  }
  if ((param_5 == 0) || (iVar2 = FUN_804760b0(param_1,param_2,param_3,param_5), -1 < iVar2)) {
    return iVar1;
  }
  return iVar2;
}


/* 0x804f6d48 */

int FUN_804f6d48(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint local_38;
  undefined1 auStack_30 [8];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0x555c),0xffffffff);
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x21c) + 0xc);
  iVar4 = 0;
  iVar6 = 0;
  if (iVar3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c08)) {
    do {
      iVar4 = FUN_80598374(param_1,0x87,0xffffffff,iVar3,auStack_30);
      if (iVar4 < 0) break;
      iVar1 = FUN_80572dbc(param_1,0x87,auStack_30,0x14cf);
      if (iVar1 != 0) {
        local_38 = 0;
        if ((*(uint *)(*piVar5 + 0x11354) & 0x400000) == 0) {
          local_38 = FUN_80572dbc(param_1,0x87,auStack_30,0xd6e);
        }
        uVar2 = (local_38 | param_2) & ~param_4;
        if ((uVar2 != local_38) || ((param_3 & ~param_5) != 0)) {
          iVar6 = iVar6 + 1;
          if ((*(uint *)(*piVar5 + 0x11354) & 0x400000) == 0) {
            FUN_80572de4(param_1,0x87,auStack_30,0xd6e,uVar2);
          }
          iVar4 = FUN_80598b78(param_1,0x87,0xffffffff,iVar3,auStack_30);
          if (iVar4 < 0) break;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c08));
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x555c));
  if (((iVar6 != 0) && ((DAT_808713d0 & 0x40008) == 0x40008)) &&
     (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_L2MC__d__xgs_stk_update_changed___80881f04,param_1,iVar6);
  }
  return iVar4;
}


/* 0x804f6fe4 */

undefined4 FUN_804f6fe4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if (((DAT_808713d0 & 0x50000) == 0x50000) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_MCast__d__stk_update_port__d_fla_80881f30,param_1,param_2,param_3)
    ;
  }
  piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(&local_20,*piVar2 + 0x947c,8);
  local_20 = local_20 & ~*(uint *)(*piVar2 + 0x9484);
  local_1c = local_1c & ~*(uint *)(*piVar2 + 0x9488);
  FUN_805e4eb0(&local_18,*piVar2 + 0x948c,8);
  local_18 = local_18 & ~*(uint *)(*piVar2 + 0x947c) | *(uint *)(*piVar2 + 0x9484);
  local_14 = local_14 & ~*(uint *)(*piVar2 + 0x9480) | *(uint *)(*piVar2 + 0x9488);
  uVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) {
    uVar1 = FUN_804f6d48(param_1,local_20,local_1c,local_18,local_14);
  }
  return uVar1;
}


/* 0x804f7190 */

undefined4
FUN_804f7190(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  bVar1 = false;
  if (param_2 == (int *)0x0) {
    bVar1 = true;
    param_2 = (int *)FUN_80559af0(0xa0,s_pkt_setup_80881f60);
    if (param_2 == (int *)0x0) goto LAB_804f723c;
  }
  FUN_805e5050(param_2,0,0xa0);
  iVar2 = 0;
  if (0 < param_4) {
    iVar3 = param_3;
    do {
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 8;
    } while (iVar2 < param_4);
  }
  if (0x13 < iVar4) {
    *param_2 = param_3;
    *(char *)(param_2 + 1) = (char)param_4;
    *(char *)((int)param_2 + 5) = (char)param_1;
    iVar4 = FUN_80478c9c(param_1,param_2,iVar4,0xffffffff,param_5);
    if (iVar4 < 0) {
      if (bVar1) {
        FUN_80559be4(param_2);
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)0x0;
      }
    }
    *param_6 = param_2;
    return 0;
  }
LAB_804f723c:
  *param_6 = 0;
  return 0xfffffffe;
}


/* 0x804f72bc */

int FUN_804f72bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  if (param_4 < 0) {
    param_4 = param_3 + -0x14;
  }
  else if (param_3 + -0x14 < param_4) {
    return -4;
  }
  FUN_80478bf0(param_1,param_2,param_5);
  return param_4;
}


/* 0x804f7310 */

undefined4 FUN_804f7310(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint local_10 [2];

  *(undefined4 *)(param_2 + 0x4c) = param_3;
  iVar1 = FUN_804833e8(param_1,local_10);
  if ((-1 < iVar1) && ((local_10[0] & 0x40) != 0)) {
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) | 2;
  }
  return 0;
}


/* 0x804f7368 */

undefined4 FUN_804f7368(uint param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_1 == 0xfffffffe) {
    param_1 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = param_1 & -(uint)((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x2000) ==
                             0);
  }
  piVar1 = (int *)FUN_80559af0(0xa0,s_rx_alloc_pkt_80881f6c);
  if (piVar1 != (int *)0x0) {
    FUN_805e5050(piVar1,0,0xa0);
    *piVar1 = (int)(piVar1 + 0x16);
    *(undefined1 *)(piVar1 + 1) = 1;
    uVar2 = FUN_8055d698(uVar3,param_2,s_rx_alloc_data_80881f7c);
    *(undefined4 *)*piVar1 = uVar2;
    *(undefined4 *)(*piVar1 + 4) = param_2;
    if (*(int *)*piVar1 != 0) {
      FUN_80478bf0(param_1,piVar1,param_3);
      *param_4 = (int)piVar1;
      return 0;
    }
    FUN_80559be4(piVar1);
  }
  *param_4 = 0;
  return 0xfffffffe;
}


/* 0x804f7494 */

undefined4 FUN_804f7494(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_1 == -2) || ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x2000) != 0))
  {
    param_1 = 0;
  }
  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    if (*(char *)(param_2 + 1) != '\0') {
      do {
        piVar1 = (int *)(iVar2 * 8 + *param_2);
        if (*piVar1 != 0) {
          FUN_8055d6e0(param_1,*piVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(byte *)(param_2 + 1));
    }
    FUN_80559be4(param_2);
  }
  return 0;
}


/* 0x804f7550 */

undefined4
FUN_804f7550(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  puVar1 = (undefined4 *)FUN_80559af0(param_2 << 2,s_pkt_blk_80881f8c);
  if (puVar1 == (undefined4 *)0x0) {
LAB_804f7604:
    *param_5 = 0;
    uVar3 = 0xfffffffe;
  }
  else {
    iVar5 = 0;
    if (0 < param_2) {
      puVar4 = puVar1;
      do {
        iVar2 = FUN_804788f0(param_1,param_3,param_4,puVar4);
        if (iVar2 < 0) {
          iVar2 = 0;
          if (0 < iVar5) {
            puVar4 = puVar1;
            do {
              uVar3 = *puVar4;
              puVar4 = puVar4 + 1;
              iVar2 = iVar2 + 1;
              FUN_80478d50(param_1,uVar3);
            } while (iVar2 < iVar5);
          }
          FUN_80559be4(puVar1);
          goto LAB_804f7604;
        }
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar5 < param_2);
    }
    *param_5 = (int)puVar1;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x804f7654 */

undefined4 FUN_804f7654(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    iVar2 = 0;
    if (0 < param_3) {
      piVar1 = param_2;
      do {
        if (*piVar1 != 0) {
          FUN_80478d50(param_1,*piVar1);
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 < param_3);
    }
    FUN_80559be4(param_2);
  }
  return 0;
}


/* 0x804f76e4 */

int FUN_804f76e4(uint param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int local_20 [2];

  local_20[0] = 0;
  piVar1 = (int *)FUN_80559af0(0xa0,s_pkt_rx_alloc_80881f94);
  if (piVar1 == (int *)0x0) {
    *param_3 = 0;
    iVar2 = -2;
  }
  else {
    FUN_805e5050(piVar1,0,0xa0);
    if (0 < param_2) {
      iVar2 = FUN_80480a80(param_1 & -(uint)(param_1 != 0xfffffffe),param_2,0,local_20);
      if (iVar2 != 0) {
        FUN_80559be4(piVar1);
        return iVar2;
      }
      piVar1[0x16] = local_20[0];
      piVar1[0x17] = param_2;
      *(short *)((int)piVar1 + 0xe) = (short)param_2;
      *piVar1 = (int)(piVar1 + 0x16);
      *(undefined1 *)(piVar1 + 1) = 1;
    }
    *param_3 = (int)piVar1;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804f77d0 */

undefined4 FUN_804f77d0(uint param_1,int param_2)

{
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x58) != 0) {
      FUN_804813ec(param_1 & -(uint)(param_1 != 0xfffffffe),*(undefined4 *)(param_2 + 0x58));
    }
    FUN_80559be4(param_2);
  }
  return 0;
}


/* 0x804f7870 */

undefined4 FUN_804f7870(uint param_1)

{
  if (0xc < param_1) {
    FUN_800ee044(s_IAssertion_failed__bucket_size_<_80881fe3 + 1);
  }
  return *(undefined4 *)(&DAT_80881fb0 + param_1 * 4);
}


/* 0x804f78c0 */

undefined4 FUN_804f78c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  return param_3;
}


/* 0x804f78c8 */

void FUN_804f78c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805a09a8(param_1,param_3,0xfffffff6,param_2);
  return;
}


/* 0x804f78f0 */

int FUN_804f78f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = *(uint *)(*piVar3 + 0x558);
  do {
    if (((int)uVar4 < 0) || (*(int *)(*piVar3 + 0x55c) < (int)uVar4)) {
      return 0;
    }
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
      iVar2 = FUN_80480358(param_1,param_2[2],param_2[3],uVar4);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_804806ec(param_1,param_2[1],param_2[3],uVar4);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_804804cc(param_1,*param_2,param_2[3],uVar4);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


/* 0x804f79f8 */

int FUN_804f79f8(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_28 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff374) == 0) {
      return -0x10;
    }
    if ((*(uint *)(*piVar4 + 0x1134c) & 0x10) != 0) {
      param_2 = (param_2 * 3 + 0xc34) / 0xc35;
    }
    for (uVar5 = *(uint *)(*piVar4 + 0x558);
        (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar4 + 0x55c))); uVar5 = uVar5 + 1) {
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x560) >> (uVar5 & 0x1f) & 1) != 0) {
        local_28[0] = 0;
        uVar2 = FUN_804f78c0(param_1,uVar5,0x1fe);
        FUN_805a0204(param_1,uVar2,local_28,0x506,param_3 & 1);
        FUN_805a0204(param_1,uVar2,local_28,0x1372,param_2);
        uVar2 = FUN_804f78c8(param_1,uVar5,0x1fe);
        iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_28[0] = 0;
        uVar2 = FUN_804f78c0(param_1,uVar5,0x67f);
        FUN_805a0204(param_1,uVar2,local_28,0x506,param_3 >> 1 & 1);
        FUN_805a0204(param_1,uVar2,local_28,0x1372,param_2);
        uVar2 = FUN_804f78c8(param_1,uVar5,0x67f);
        iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_28[0] = 0;
        uVar2 = FUN_804f78c0(param_1,uVar5,0x35);
        FUN_805a0204(param_1,uVar2,local_28,0x506,param_3 >> 2 & 1);
        FUN_805a0204(param_1,uVar2,local_28,0x1372,param_2);
        uVar2 = FUN_804f78c8(param_1,uVar5,0x35);
        iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
    }
  }
  else {
    uVar5 = *(uint *)(*piVar4 + 0x5e0);
    if (-1 < (int)uVar5) {
      while ((int)uVar5 <= *(int *)(*piVar4 + 0x5e4)) {
        uVar1 = uVar5;
        if ((int)uVar5 < 0) {
          uVar1 = uVar5 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
          local_28[0] = 0;
          FUN_805a0204(param_1,0x682,local_28,0x506,param_3 >> 1 & 1);
          FUN_805a0204(param_1,0x682,local_28,0x1372,param_2);
          uVar2 = FUN_805a09a8(param_1,0x682,uVar5,0);
          iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
          if (iVar3 < 0) {
            return iVar3;
          }
          local_28[0] = 0;
          FUN_805a0204(param_1,0x38,local_28,0x506,param_3 >> 2 & 1);
          FUN_805a0204(param_1,0x38,local_28,0x1372,param_2);
          uVar2 = FUN_805a09a8(param_1,0x38,uVar5,0);
          iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
          if (iVar3 < 0) {
            return iVar3;
          }
          local_28[0] = 0;
          FUN_805a0204(param_1,0x1fd,local_28,0x506,param_3 & 1);
          FUN_805a0204(param_1,0x1fd,local_28,0x1372,param_2);
          uVar2 = FUN_805a09a8(param_1,0x1fd,uVar5,0);
          iVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        uVar5 = uVar5 + 1;
        if ((int)uVar5 < 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


/* 0x804f7e30 */

uint FUN_804f7e30(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  uVar3 = 0xffffffee;
  if (((*(uint *)(iVar4 + *piVar2 + 0x5e8) >> (param_4 & 0x1f) & 1) != 0) &&
     (uVar3 = 0xffffffee, *(int *)(param_4 * 4 + *piVar2 + 0x678) != 0)) {
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) == 0) {
      uVar3 = 0xfffffff0;
      if (((*(uint *)(*piVar2 + 0xc) & 0x1ff374) != 0) &&
         (uVar3 = 0, (*(uint *)(iVar4 + *piVar2 + 0x560) >> (param_4 & 0x1f) & 1) != 0)) {
        if ((*(uint *)(*piVar2 + 0x1134c) & 0x10) != 0) {
          param_2 = (param_2 * 3 + 0xc34) / 0xc35;
        }
        local_20[0] = 0;
        uVar1 = FUN_804f78c0(param_1,param_4,0x67f);
        FUN_805a0204(param_1,uVar1,local_20,0x506,param_3 >> 1 & 1);
        FUN_805a0204(param_1,uVar1,local_20,0x1372,param_2);
        uVar1 = FUN_804f78c8(param_1,param_4,0x67f);
        uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
        if (-1 < (int)uVar3) {
          uVar3 = 0;
        }
      }
    }
    else {
      local_20[0] = 0;
      FUN_805a0204(param_1,0x682,local_20,0x506,param_3 >> 1 & 1);
      FUN_805a0204(param_1,0x682,local_20,0x1372,param_2);
      uVar1 = FUN_805a09a8(param_1,0x682,param_4,0);
      uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      uVar3 = (int)uVar3 >> 0x1f & uVar3;
    }
  }
  return uVar3;
}


/* 0x804f805c */

uint FUN_804f805c(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  uVar3 = 0xffffffee;
  if (((*(uint *)(iVar4 + *piVar2 + 0x5e8) >> (param_4 & 0x1f) & 1) != 0) &&
     (uVar3 = 0xffffffee, *(int *)(param_4 * 4 + *piVar2 + 0x678) != 0)) {
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) == 0) {
      uVar3 = 0xfffffff0;
      if (((*(uint *)(*piVar2 + 0xc) & 0x1ff374) != 0) &&
         (uVar3 = 0, (*(uint *)(iVar4 + *piVar2 + 0x560) >> (param_4 & 0x1f) & 1) != 0)) {
        if ((*(uint *)(*piVar2 + 0x1134c) & 0x10) != 0) {
          param_2 = (param_2 * 3 + 0xc34) / 0xc35;
        }
        local_20[0] = 0;
        uVar1 = FUN_804f78c0(param_1,param_4,0x35);
        FUN_805a0204(param_1,uVar1,local_20,0x506,param_3 >> 2 & 1);
        FUN_805a0204(param_1,uVar1,local_20,0x1372,param_2);
        uVar1 = FUN_804f78c8(param_1,param_4,0x35);
        uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
        if (-1 < (int)uVar3) {
          uVar3 = 0;
        }
      }
    }
    else {
      local_20[0] = 0;
      FUN_805a0204(param_1,0x38,local_20,0x506,param_3 >> 2 & 1);
      FUN_805a0204(param_1,0x38,local_20,0x1372,param_2);
      uVar1 = FUN_805a09a8(param_1,0x38,param_4,0);
      uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      uVar3 = (int)uVar3 >> 0x1f & uVar3;
    }
  }
  return uVar3;
}


/* 0x804f8288 */

uint FUN_804f8288(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  uVar3 = 0xffffffee;
  if (((*(uint *)(iVar4 + *piVar2 + 0x5e8) >> (param_4 & 0x1f) & 1) != 0) &&
     (uVar3 = 0xffffffee, *(int *)(param_4 * 4 + *piVar2 + 0x678) != 0)) {
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) == 0) {
      uVar3 = 0xfffffff0;
      if (((*(uint *)(*piVar2 + 0xc) & 0x1ff374) != 0) &&
         (uVar3 = 0, (*(uint *)(iVar4 + *piVar2 + 0x560) >> (param_4 & 0x1f) & 1) != 0)) {
        if ((*(uint *)(*piVar2 + 0x1134c) & 0x10) != 0) {
          param_2 = (param_2 * 3 + 0xc34) / 0xc35;
        }
        local_20[0] = 0;
        uVar1 = FUN_804f78c0(param_1,param_4,0x1fe);
        FUN_805a0204(param_1,uVar1,local_20,0x506,param_3 & 1);
        FUN_805a0204(param_1,uVar1,local_20,0x1372,param_2);
        uVar1 = FUN_804f78c8(param_1,param_4,0x1fe);
        uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
        if (-1 < (int)uVar3) {
          uVar3 = 0;
        }
      }
    }
    else {
      local_20[0] = 0;
      FUN_805a0204(param_1,0x1fd,local_20,0x506,param_3 & 1);
      FUN_805a0204(param_1,0x1fd,local_20,0x1372,param_2);
      uVar1 = FUN_805a09a8(param_1,0x1fd,param_4,0);
      uVar3 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      uVar3 = (int)uVar3 >> 0x1f & uVar3;
    }
  }
  return uVar3;
}


/* 0x804f84ac */

int FUN_804f84ac(int param_1,int *param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar5 + 0x5e8) >> (param_4 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_4 * 4 + *piVar5 + 0x678) == 0) {
    return -0x12;
  }
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff374) == 0) {
      iVar4 = FUN_80480594(param_1,param_2,param_3);
      return iVar4;
    }
    if ((*(uint *)(iVar4 + *piVar5 + 0x560) >> (param_4 & 0x1f) & 1) == 0) {
      return 0;
    }
    uVar1 = FUN_804f78c0(param_1,param_4,0x67f);
    uVar2 = FUN_804f78c8(param_1,param_4,uVar1);
    iVar4 = FUN_8059ef3c(param_1,uVar2,&local_1c);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_2 = 0;
    *param_3 = 0;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 2;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x1372);
    *param_2 = iVar4;
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x10) == 0) {
      return 0;
    }
    iVar4 = (*param_2 * 0xc35 + 2) / 3;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x682,param_4,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_3 = 0;
    *param_2 = 0;
    iVar4 = FUN_8059fcc4(param_1,0x682,local_20,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 2;
    iVar4 = FUN_8059fcc4(param_1,0x682,local_20,0x1372);
  }
  *param_2 = iVar4;
  return 0;
}


/* 0x804f8718 */

int FUN_804f8718(int param_1,int *param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar5 + 0x5e8) >> (param_4 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_4 * 4 + *piVar5 + 0x678) == 0) {
    return -0x12;
  }
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff374) == 0) {
      iVar4 = FUN_80480594(param_1,param_2,param_3);
      return iVar4;
    }
    if ((*(uint *)(iVar4 + *piVar5 + 0x560) >> (param_4 & 0x1f) & 1) == 0) {
      return 0;
    }
    uVar1 = FUN_804f78c0(param_1,param_4,0x1fe);
    uVar2 = FUN_804f78c8(param_1,param_4,uVar1);
    iVar4 = FUN_8059ef3c(param_1,uVar2,&local_1c);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_2 = 0;
    *param_3 = 0;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 1;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x1372);
    *param_2 = iVar4;
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x10) == 0) {
      return 0;
    }
    iVar4 = (*param_2 * 0xc35 + 2) / 3;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x1fd,param_4,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_3 = 0;
    *param_2 = 0;
    iVar4 = FUN_8059fcc4(param_1,0x1fd,local_20,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 1;
    iVar4 = FUN_8059fcc4(param_1,0x1fd,local_20,0x1372);
  }
  *param_2 = iVar4;
  return 0;
}


/* 0x804f8984 */

int FUN_804f8984(int param_1,int *param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_4;
  if ((int)param_4 < 0) {
    uVar3 = param_4 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar5 + 0x5e8) >> (param_4 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_4 * 4 + *piVar5 + 0x678) == 0) {
    return -0x12;
  }
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff374) == 0) {
      iVar4 = FUN_80480594(param_1,param_2,param_3);
      return iVar4;
    }
    if ((*(uint *)(iVar4 + *piVar5 + 0x560) >> (param_4 & 0x1f) & 1) == 0) {
      return 0;
    }
    uVar1 = FUN_804f78c0(param_1,param_4,0x35);
    uVar2 = FUN_804f78c8(param_1,param_4,uVar1);
    iVar4 = FUN_8059ef3c(param_1,uVar2,&local_1c);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_2 = 0;
    *param_3 = 0;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 4;
    iVar4 = FUN_8059fcc4(param_1,uVar1,local_1c,0x1372);
    *param_2 = iVar4;
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x10) == 0) {
      return 0;
    }
    iVar4 = (*param_2 * 0xc35 + 2) / 3;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x38,param_4,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar4 < 0) {
      return iVar4;
    }
    *param_3 = 0;
    *param_2 = 0;
    iVar4 = FUN_8059fcc4(param_1,0x38,local_20,0x506);
    if (iVar4 == 0) {
      return 0;
    }
    *param_3 = *param_3 | 4;
    iVar4 = FUN_8059fcc4(param_1,0x38,local_20,0x1372);
  }
  *param_2 = iVar4;
  return 0;
}


/* 0x804f8bf0 */

int FUN_804f8bf0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_18 [2];

  local_18[0] = 0;
  FUN_80489770(param_2);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = *(uint *)(*piVar3 + 0x558);
  while( true ) {
    if (((int)uVar4 < 0) || (*(int *)(*piVar3 + 0x55c) < (int)uVar4)) {
      return 0;
    }
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) break;
    uVar4 = uVar4 + 1;
  }
  iVar2 = FUN_804802ac(param_1,param_2 + 8,local_18,uVar4);
  if (iVar2 < 0) {
    return iVar2;
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | local_18[0];
  iVar2 = FUN_80480640(param_1,param_2 + 4,local_18,uVar4);
  if (iVar2 < 0) {
    return iVar2;
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | local_18[0];
  iVar2 = FUN_80480420(param_1,param_2,local_18,uVar4);
  if (iVar2 < 0) {
    return iVar2;
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | local_18[0];
  return 0;
}


/* 0x804f8d38 */

int FUN_804f8d38(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_20 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0) {
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff374) == 0) {
      return -0x10;
    }
    for (uVar5 = *(uint *)(*piVar4 + 0x558);
        (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar4 + 0x55c))); uVar5 = uVar5 + 1) {
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x560) >> (uVar5 & 0x1f) & 1) != 0) break;
    }
    uVar2 = FUN_804f78c0(param_1,uVar5,0x35);
    iVar3 = FUN_8059fae0(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,uVar2,local_20[0],0x1372);
    *param_2 = iVar3;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x10) != 0) {
      *param_2 = (*param_2 * 0xc35 + 2) / 3;
    }
    *param_3 = 0;
    iVar3 = FUN_8059fcc4(param_1,uVar2,local_20[0],0x506);
    if (iVar3 != 0) {
      *param_3 = *param_3 | 4;
    }
    uVar2 = FUN_804f78c0(param_1,uVar5,0x67f);
    iVar3 = FUN_8059fae0(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,uVar2,local_20[0],0x506);
    if (iVar3 != 0) {
      *param_3 = *param_3 | 2;
    }
    uVar2 = FUN_804f78c0(param_1,uVar5,0x1fe);
    iVar3 = FUN_8059fae0(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,uVar2,local_20[0],0x506);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    uVar5 = *(uint *)(*piVar4 + 0x5e0);
    if (-1 < (int)uVar5) {
      while ((int)uVar5 <= *(int *)(*piVar4 + 0x5e4)) {
        uVar1 = uVar5;
        if ((int)uVar5 < 0) {
          uVar1 = uVar5 + 0x1f;
        }
        if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) ||
           (uVar5 = uVar5 + 1, (int)uVar5 < 0)) break;
      }
    }
    *param_3 = 0;
    uVar2 = FUN_805a09a8(param_1,0x38,uVar5,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,0x38,local_20[0],0x506);
    if (iVar3 != 0) {
      iVar3 = FUN_8059fcc4(param_1,0x38,local_20[0],0x1372);
      *param_2 = iVar3;
      *param_3 = *param_3 | 4;
    }
    uVar2 = FUN_805a09a8(param_1,0x682,uVar5,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,0x682,local_20[0],0x506);
    if (iVar3 != 0) {
      iVar3 = FUN_8059fcc4(param_1,0x682,local_20[0],0x1372);
      *param_2 = iVar3;
      *param_3 = *param_3 | 2;
    }
    uVar2 = FUN_805a09a8(param_1,0x1fd,uVar5,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,0x1fd,local_20[0],0x506);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_8059fcc4(param_1,0x1fd,local_20[0],0x1372);
    *param_2 = iVar3;
  }
  *param_3 = *param_3 | 1;
  return 0;
}


/* 0x804f9160 */

int FUN_804f9160(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int *piVar4;

  if (0x7f < param_1) {
    return -4;
  }
  piVar4 = (int *)(&DAT_80958048 + param_1 * 4);
  if (*piVar4 == 0) {
    iVar1 = FUN_80559af0(0x558,s_rx_ctl_808820f8);
    *piVar4 = iVar1;
    if (*piVar4 == 0) {
      return -2;
    }
    FUN_805e5050(*piVar4,0,0x558);
    FUN_805e4eb0(*piVar4 + 0x1bc,&DAT_80882074,0x5c);
    FUN_804fec84(param_1);
    uVar2 = FUN_8055a1d8(s_RX_MUTEX_80882100);
    *(undefined4 *)(*piVar4 + 0x528) = uVar2;
    iVar1 = FUN_804fddd0(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_804ff5c0();
    if (iVar1 == 0) {
      FUN_8055d918(0x4000000,s_RX__Starting_rx_pool_8088210c);
      iVar1 = FUN_804ff380(0xffffffff,*(int *)(*piVar4 + 0x1bc) + 4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    FUN_8055d918(0x4000000,s_RX__Initialized_unit__d_80882124,param_1);
  }
  else {
    iVar1 = FUN_804809d4(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_80481a1c(param_1,0);
      if (-1 < iVar1) {
        return 0;
      }
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x200000,s_Error_in_RX_Init__RX_Stop_return_808820d0,*ppuVar3);
      return iVar1;
    }
  }
  return 0;
}


/* 0x804f92e4 */

int FUN_804f92e4(uint param_1)

{
  int iVar1;

  if (param_1 < 0x80) {
    if (((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(), -1 < iVar1)) &&
       ((*(int *)(&DAT_80958048 + param_1 * 4) == 0 ||
        (iVar1 = -10, (*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) & 1) == 0)))) {
      FUN_805e4eb0(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1bc,&DAT_80882074,0x5c);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804f93a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804f93a8(uint param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0;
  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(), -1 < iVar1)) {
      if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) ||
         ((*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) & 1) == 0)) {
        if (param_2 != (int *)0x0) {
          if (*param_2 == 0) {
            return -4;
          }
          if (param_2[1] == 0) {
            return -4;
          }
          piVar3 = (int *)(&DAT_80958048 + param_1 * 4);
          FUN_805e4eb0(*piVar3 + 0x1bc,param_2,0x5c);
          if (param_2[0x14] == 0) {
            *(code **)(*piVar3 + 0x20c) = FUN_804ff634;
          }
          if (param_2[0x15] == 0) {
            *(code **)(*piVar3 + 0x210) = FUN_804ff784;
          }
          FUN_804fde60(param_1);
        }
        FUN_8055d918(0x4000000,s_RX__Starting_unit__d_80882160,param_1);
        if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) &&
           (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) == 0)) {
          FUN_804fe368(param_1);
        }
        piVar3 = (int *)(&DAT_80958048 + param_1 * 4);
        if (*(code **)(*piVar3 + 0x20c) != FUN_804ff634) {
          FUN_804ff5d0();
        }
        FUN_804febd4(param_1);
        *(undefined4 *)(*piVar3 + 0x534) = 0;
        *(undefined4 *)(*piVar3 + 0x54c) = 0;
        if ((*piVar3 != 0) &&
           (uVar5 = 0, *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) == 0)) {
          iVar1 = -1;
          uVar4 = 0;
          do {
            iVar2 = uVar4 * 0x10;
            if (*(int *)(*piVar3 + iVar2 + 0x1cc) != 0) {
              if (*(int *)(*piVar3 + iVar2 + 0x1d8) != 0) {
                iVar1 = iVar1 + 1;
                uVar5 = uVar5 | *(int *)(*piVar3 + iVar2 + 0x1d8) << ((uVar4 & 3) << 3);
              }
              iVar6 = FUN_804fd9c8(param_1,uVar4);
              if (iVar6 < 0) {
                FUN_8055d918(0x200000,s_RX__Error_on_setup_unit__d__chan_80882178,param_1,uVar4);
                goto LAB_804f9764;
              }
              _DAT_80958044 = _DAT_80958044 + 1;
              *(uint *)(*piVar3 + 4) = *(uint *)(*piVar3 + 4) | 1 << (uVar4 & 0x1f);
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < 4);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x800) != 0) {
            if (iVar1 < 1) {
              *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x180) = 0;
              iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
              uVar5 = *(uint *)(iVar1 + 0x10c) & 0xfeffffff;
            }
            else {
              *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x180) = uVar5;
              iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
              uVar5 = *(uint *)(iVar1 + 0x10c) | 0x1000000;
            }
            *(uint *)(iVar1 + 0x10c) = uVar5;
          }
        }
        _DAT_8095824c = FUN_8055a034();
        if (_DAT_80958030 == 0) {
          _DAT_80958030 = 1;
          FUN_8055a000();
          iVar6 = FUN_804faa1c(param_1);
          iVar1 = iVar6;
          if (iVar6 < 0) {
            _DAT_80958030 = 0;
LAB_804f9764:
            FUN_804fb990(param_1);
            return iVar6;
          }
        }
        else {
          FUN_8055a000();
          iVar1 = iVar6;
        }
        *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) =
             *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) | 1;
      }
      else {
        FUN_8055d918(0x4000000,s_RX_start__d__Already_started_80882140,param_1);
        iVar1 = -10;
      }
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804f97cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804f97cc(uint param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar4 = FUN_80481544(), -1 < iVar4)) {
      FUN_8055d918(0x4000000,s_RX__Stopping_unit__d_808821a0,param_1);
      if (param_2 != 0) {
        FUN_805e4eb0(param_2,*(int *)(&DAT_80958048 + param_1 * 4) + 0x1bc,0x5c);
      }
      uVar3 = 0;
      uVar1 = FUN_8055a034();
      piVar2 = (int *)&DAT_80958048;
      do {
        _DAT_8095824c = uVar1;
        if ((*piVar2 != 0 && uVar3 != param_1) && ((*(uint *)(*piVar2 + 0x52c) & 1) != 0)) {
          *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) =
               *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) & 0xfffffffe;
          FUN_8055a000(uVar1);
          return 0;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while ((int)uVar3 < 0x80);
      if (_DAT_80958030 == 0) {
        FUN_8055a000(uVar1);
      }
      else {
        _DAT_80958034 = 0;
        _DAT_80958030 = 0;
        FUN_8055a000(uVar1);
        if (_DAT_80958024 == 0) {
          _DAT_80958024 = 1;
          FUN_8055a4b4(_DAT_80958020);
        }
        iVar4 = 0;
        do {
          if (_DAT_80958034 != 0) break;
          FUN_8055a730(500000);
          iVar4 = iVar4 + 1;
        } while (iVar4 < 10);
        if (_DAT_80958034 == 0) {
          FUN_8055d918(0x8000000,s_RX__d__Thread__p_running_after_s_808821b8,param_1,_DAT_80958028);
        }
        else {
          _DAT_80958028 = 0;
        }
      }
      iVar4 = 0;
      *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) =
           *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) & 0xfffffffe;
    }
  }
  else {
    iVar4 = -3;
  }
  return iVar4;
}


/* 0x804f99e4 */

undefined4 FUN_804f99e4(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = (int *)&DAT_80958048;
  do {
    if (*piVar1 != 0) {
      FUN_80481a1c(iVar2,0);
      FUN_804fb990(iVar2);
      FUN_80559be4(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x80);
  return 0;
}


/* 0x804f9a5c */

int FUN_804f9a5c(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(), -1 < iVar1)) {
      if (param_2 != 0) {
        FUN_805e4eb0(param_2,*(int *)(&DAT_80958048 + param_1 * 4) + 0x1bc,0x5c);
      }
      iVar1 = -0x11;
      if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) &&
         (iVar1 = 0, (*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x52c) & 1) == 0)) {
        iVar1 = -0x11;
      }
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804f9b24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804f9b24(uint param_1,undefined4 param_2,int param_3,byte param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *piVar7;
  char *pcVar8;

  if (param_1 < 0x80) {
    if (((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar4 = FUN_80481544(), -1 < iVar4)) &&
       (iVar4 = -4, param_3 != 0)) {
      if ((int)param_6 < 0) {
        pcVar8 = s__intr__80882230;
      }
      else {
        pcVar8 = &DAT_80882238;
      }
      FUN_8055d918(0x4000000,s_RX__Registering__s_on__d__flags_0_80882208,param_2,param_1,param_6,
                   pcVar8);
      if ((param_6 & 0xc0ff) == 0) {
        FUN_8055d918(0x8000000,s_RX_unit__d__Registering_callback_8088223c,param_1);
        FUN_8055d918(0x8000000,s_Callbacks_will_not_occur_to__s_80882274,param_2);
      }
      for (piVar7 = *(int **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218); piVar7 != (int *)0x0;
          piVar7 = (int *)*piVar7) {
        if ((piVar7[3] == param_3) && (*(byte *)(piVar7 + 5) == param_4)) {
          if ((piVar7[4] != param_6) || (piVar7[2] != param_5)) {
            FUN_8055d918(0x4010000,s_RX___s_registered_with_diff_para_80882298,param_2);
            return -4;
          }
          goto LAB_804f9e30;
        }
      }
      puVar5 = (undefined4 *)FUN_80559af0(0x20,s_rx_callout_808822bc);
      iVar4 = -2;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = param_2;
        puVar5[3] = param_3;
        *(byte *)(puVar5 + 5) = param_4;
        puVar5[2] = param_5;
        *puVar5 = 0;
        puVar5[4] = param_6;
        puVar5[7] = 0;
        puVar5[6] = 0;
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528),0xffffffff);
        _DAT_8095824c = FUN_8055a034();
        puVar3 = *(undefined4 **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218);
        puVar2 = (undefined4 *)0x0;
        while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 && (param_4 <= *(byte *)(puVar1 + 5))))
        {
          puVar2 = puVar1;
          puVar3 = (undefined4 *)*puVar1;
        }
        if (puVar2 == (undefined4 *)0x0) {
          *puVar5 = puVar1;
          *(undefined4 **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218) = puVar5;
        }
        else {
          *puVar5 = *puVar2;
          *puVar2 = puVar5;
        }
        if ((int)param_6 < 0) {
          **(int **)(&DAT_80958048 + param_1 * 4) = **(int **)(&DAT_80958048 + param_1 * 4) + 1;
        }
        else {
          *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x21c) =
               *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x21c) + 1;
        }
        FUN_8055a000(_DAT_8095824c);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528));
        pcVar8 = s_first_808822ec;
        if (puVar2 == (undefined4 *)0x0) {
          puVar6 = &DAT_808822f4;
        }
        else {
          puVar6 = (undefined *)puVar2[1];
          pcVar8 = s_after_808822e4;
        }
        FUN_8055d918(0x4010000,s_RX___s_registered__s_s__808822c8,param_2,pcVar8,puVar6);
LAB_804f9e30:
        iVar4 = 0;
      }
    }
  }
  else {
    iVar4 = -3;
  }
  return iVar4;
}


/* 0x804f9e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804f9e60(uint param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(), -1 < iVar1)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528),0xffffffff);
      _DAT_8095824c = FUN_8055a034();
      puVar2 = *(undefined4 **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218);
      puVar4 = (undefined4 *)0x0;
      if (puVar2 != (undefined4 *)0x0) {
        do {
          puVar3 = puVar2;
          if ((puVar3[3] == param_2) && (puVar2 = puVar3, *(char *)(puVar3 + 5) == param_3)) break;
          puVar2 = (undefined4 *)*puVar3;
          puVar4 = puVar3;
        } while (puVar2 != (undefined4 *)0x0);
        if (puVar2 != (undefined4 *)0x0) {
          uVar5 = puVar2[1];
          iVar1 = puVar2[4];
          if (puVar4 == (undefined4 *)0x0) {
            *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218) = *puVar2;
          }
          else {
            *puVar4 = *puVar2;
          }
          if (iVar1 < 0) {
            **(int **)(&DAT_80958048 + param_1 * 4) = **(int **)(&DAT_80958048 + param_1 * 4) + -1;
          }
          else {
            *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x21c) =
                 *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x21c) + -1;
          }
          FUN_8055a000(_DAT_8095824c);
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528));
          FUN_8055d918(0x4000000,s_RX__Unregistered__s_on__d_808822f8,uVar5,param_1);
          FUN_80559be4(puVar2);
          return 0;
        }
      }
      FUN_8055a000(_DAT_8095824c);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528));
      iVar1 = -7;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804fa0e4 */

undefined4 FUN_804fa0e4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
  if (*piVar2 == 0) {
    *param_4 = 0;
    uVar1 = 0xffffffef;
  }
  else {
    if (param_2 < 1) {
      param_2 = *(int *)(*piVar2 + 0x1bc);
    }
    uVar1 = (**(code **)(*piVar2 + 0x20c))(param_1,param_2);
  }
  return uVar1;
}


/* 0x804fa144 */

undefined4 FUN_804fa144(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
  uVar1 = 0xfffffffe;
  if (((*piVar2 != 0) && (uVar1 = 0xfffffffe, *(int *)(*piVar2 + 0x210) != 0)) &&
     (uVar1 = 0, param_2 != 0)) {
    (**(code **)(*piVar2 + 0x210))();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804fa1a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804fa1a4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    FUN_800ee044(s_Assertion_failed__pkt_data____NU_80882314);
  }
  _DAT_8095824c = FUN_8055a034();
  *param_2 = *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x554);
  uVar1 = _DAT_8095824c;
  *(undefined4 **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x554) = param_2;
  FUN_8055a000(uVar1);
  if (_DAT_80958024 == 0) {
    _DAT_80958024 = 1;
    FUN_8055a4b4(_DAT_80958020);
  }
  return 0;
}


/* 0x804fa25c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804fa25c(uint param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0xffffffff) {
    if (-1 < param_2) {
      _DAT_80958038 = param_2;
      return 0;
    }
  }
  else {
    if (0x7f < param_1) {
      return -3;
    }
    if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) && (iVar1 = FUN_80481544(param_1), iVar1 < 0))
    {
      return iVar1;
    }
    if (-1 < param_2) {
      *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c4) = param_2;
      return 0;
    }
  }
  return -4;
}


/* 0x804fa310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804fa310(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0xffffffff) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = _DAT_80958038;
  }
  else {
    if (0x7f < param_1) {
      return -3;
    }
    if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) && (iVar1 = FUN_80481544(param_1), iVar1 < 0))
    {
      return iVar1;
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c4);
  }
  *param_2 = uVar2;
  return 0;
}


/* 0x804fa3c0 */

int FUN_804fa3c0(uint param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(param_1), -1 < iVar1))
    {
      *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c8) = param_2;
      iVar1 = 0;
      *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x520) = param_2;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804fa450 */

int FUN_804fa450(uint param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(param_1), -1 < iVar1))
    {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c8);
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804fa4e0 */

int FUN_804fa4e0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 + 1U < 0x11 && -1 < param_3) {
    if (param_1 < 0x80) {
      if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) ||
         (iVar1 = FUN_80481544(param_1), -1 < iVar1)) {
        if (param_2 == -1) {
          iVar3 = 0;
          iVar2 = 0;
          do {
            iVar3 = iVar3 + 1;
            iVar1 = iVar2 + *(int *)(&DAT_80958048 + param_1 * 4);
            iVar2 = iVar2 + 0x30;
            *(int *)(iVar1 + 0x228) = param_3;
            iVar1 = 0;
          } while (iVar3 < 0x10);
        }
        else {
          *(int *)(param_2 * 0x30 + *(int *)(&DAT_80958048 + param_1 * 4) + 0x228) = param_3;
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x804fa5f0 */

int FUN_804fa5f0(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(param_1), -1 < iVar1))
    {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 * 0x30 + *(int *)(&DAT_80958048 + param_1 * 4) + 0x228);
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804fa6a0 */

int FUN_804fa6a0(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 + 1U < 0x11) {
    if (param_1 < 0x80) {
      if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) ||
         (iVar1 = FUN_80481544(param_1), -1 < iVar1)) {
        if (param_2 == -1) {
          iVar3 = 0;
          iVar2 = 0x220;
          do {
            iVar3 = iVar3 + 1;
            iVar1 = *(int *)(&DAT_80958048 + param_1 * 4) + iVar2;
            iVar2 = iVar2 + 0x30;
            *(undefined4 *)(iVar1 + 0xc) = param_3;
            *(undefined4 *)(iVar1 + 0x10) = param_3;
            iVar1 = 0;
          } while (iVar3 < 0x10);
        }
        else {
          iVar1 = *(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x30 + 0x220;
          *(undefined4 *)(iVar1 + 0xc) = param_3;
          *(undefined4 *)(iVar1 + 0x10) = param_3;
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x804fa7ac */

int FUN_804fa7ac(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(param_1), -1 < iVar1))
    {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 * 0x30 + *(int *)(&DAT_80958048 + param_1 * 4) + 0x22c);
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804fa85c */

int FUN_804fa85c(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 + 1U < 0x11 && -1 < param_3) {
    if (param_1 < 0x80) {
      if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) ||
         (iVar1 = FUN_80481544(param_1), -1 < iVar1)) {
        if (param_2 == -1) {
          iVar3 = 0;
          iVar2 = 0;
          do {
            iVar3 = iVar3 + 1;
            iVar1 = iVar2 + *(int *)(&DAT_80958048 + param_1 * 4);
            iVar2 = iVar2 + 0x30;
            *(int *)(iVar1 + 0x23c) = param_3;
            iVar1 = 0;
          } while (iVar3 < 0x10);
        }
        else {
          *(int *)(param_2 * 0x30 + *(int *)(&DAT_80958048 + param_1 * 4) + 0x23c) = param_3;
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x804fa96c */

int FUN_804fa96c(uint param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < 0x80) {
    if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) || (iVar1 = FUN_80481544(param_1), -1 < iVar1))
    {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 * 0x30 + *(int *)(&DAT_80958048 + param_1 * 4) + 0x23c);
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


/* 0x804faa1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_804faa1c(undefined4 param_1)

{
  undefined4 uVar1;

  if (_DAT_80958020 == 0) {
    _DAT_80958020 = FUN_8055a37c(s_RX_pkt_ntfy_80882350,1,0);
    if (_DAT_80958020 == 0) {
      return 0xfffffffe;
    }
    _DAT_80958024 = 0;
  }
  uVar1 = FUN_8055ddc8(param_1,s_bcm_rx_thread_pri_8088235c,DAT_80819438);
  _DAT_80958028 = FUN_8055a500(s_bcmRX_80882370,0x4000,uVar1,FUN_804fbaa0,0);
  return -(uint)(_DAT_80958028 == 0) & 0xfffffffe;
}


/* 0x804faad4 */

/* WARNING: Removing unreachable block (ram,0x804fab38) */

void FUN_804faad4(int param_1,uint param_2,uint param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  uVar2 = param_2;
  if ((int)param_2 < (int)param_3) {
    uVar2 = param_3;
  }
  uVar1 = param_1 - *param_5;
  if (-1 < (int)uVar1) {
    if (uVar1 == 0) {
      return;
    }
    uVar4 = uVar2;
    if ((int)uVar1 < 1000000) {
      iVar3 = 1000000 / (int)uVar1;
      if (uVar1 == 0) {
        trap(0x1c00);
      }
      uVar4 = (int)param_2 / iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      if ((iVar3 == -1) && (param_2 == 0x80000000)) {
        trap(0x1800);
      }
    }
    if (uVar4 == 0) {
      return;
    }
    if ((int)uVar2 <= (int)*param_4) {
      return;
    }
    if ((int)param_2 < 1000) {
      uVar1 = (uVar1 * param_2) / 1000000;
    }
    else {
      uVar1 = ((uVar1 / 10000) * param_2) / 100;
    }
    if ((int)uVar4 < (int)uVar1) {
      uVar1 = uVar4;
    }
    if ((int)uVar1 < 1) {
      return;
    }
    *param_4 = *param_4 + uVar1;
    if ((int)uVar2 < (int)*param_4) {
      *param_4 = uVar2;
    }
  }
  *param_5 = param_1;
  return;
}


/* 0x804fac4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804fac4c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)&DAT_80958048;
  do {
    if (*piVar2 != 0) {
      iVar4 = 0;
      iVar3 = 0x220;
      do {
        iVar1 = *piVar2 + iVar3;
        if (0 < *(int *)(iVar1 + 8)) {
          FUN_804faad4(param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x10,
                       iVar1 + 0x14);
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x30;
      } while (iVar4 < 0x10);
      if (0 < *(int *)(*piVar2 + 0x1c4)) {
        FUN_804faad4(param_1,*(undefined4 *)(*piVar2 + 0x1c4),*(undefined4 *)(*piVar2 + 0x1c8),
                     *piVar2 + 0x520,*piVar2 + 0x524);
      }
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < -0x7f6a7db8);
  if (0 < _DAT_80958038) {
    FUN_804faad4(param_1,_DAT_80958038,0,&DAT_8095803c,&DAT_80958040);
  }
  DAT_80882378 = param_1;
  return;
}


/* 0x804fad7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804fad7c(int param_1)

{
  int iVar1;
  int *piVar2;

  _DAT_8095824c = FUN_8055a034();
  piVar2 = *(int **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x554);
  *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x554) = 0;
  FUN_8055a000();
  while (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    FUN_804813ec(param_1,piVar2);
    piVar2 = (int *)iVar1;
  }
  return;
}


/* 0x804fae08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804fae08(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)*(byte *)(*(int *)(param_3 + 0x30) + 0x10);
  FUN_8055d918(0x4010000,s_RX__Starting__d__d__d_8088237c,param_1,param_2,uVar1);
  if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) || (_DAT_80958030 == 0)) {
    iVar2 = 0;
    **(undefined4 **)(param_3 + 0x30) = 1;
  }
  else {
    **(undefined4 **)(param_3 + 0x30) = 3;
    *(uint *)(*(int *)(param_3 + 0x30) + 0xc) =
         *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x200;
    iVar2 = FUN_805a9040(param_1,(int)(char)param_2,param_3);
    if (iVar2 < 0) {
      **(undefined4 **)(param_3 + 0x30) = 5;
      FUN_8055d918(0x200000,s_RX__Could_not_start_dv__u__d__ch_80882394,param_1,param_2,uVar1);
    }
  }
  return iVar2;
}


/* 0x804faf38 */

/* WARNING: Removing unreachable block (ram,0x804fafe8) */
/* WARNING: Removing unreachable block (ram,0x804fb0a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804faf38(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(&DAT_80958048 + param_1 * 4);
  FUN_8055d918(0x4010000,s_RX__Chain__glob_tok__d__808823bc,*(undefined4 *)(*piVar4 + 0x520));
  iVar3 = 0;
  iVar5 = 0;
  if ((0 < _DAT_80958038) &&
     (_DAT_8095803c = _DAT_8095803c - *(int *)(*piVar4 + 0x1c0), _DAT_8095803c < 0)) {
    if (_DAT_80958038 == 0) {
      trap(0x1c00);
    }
    iVar5 = (*(int *)(*piVar4 + 0x1c0) - _DAT_8095803c) * (1000000 / _DAT_80958038);
  }
  piVar4 = (int *)(&DAT_80958048 + param_1 * 4);
  bVar1 = 0 < iVar5;
  if (*(int *)(*piVar4 + 0x1c4) != 0) {
    *(int *)(*piVar4 + 0x520) = *(int *)(*piVar4 + 0x520) - *(int *)(*piVar4 + 0x1c0);
    bVar1 = 0 < iVar5;
    if (*(int *)(*piVar4 + 0x520) < 0) {
      if (*(int *)(*piVar4 + 0x1c4) == 0) {
        trap(0x1c00);
      }
      iVar3 = (*(int *)(*piVar4 + 0x1c0) - *(int *)(*piVar4 + 0x520)) *
              (1000000 / *(int *)(*piVar4 + 0x1c4));
      bVar1 = iVar3 < iVar5;
    }
  }
  if (bVar1) {
    iVar3 = iVar5;
  }
  if (iVar3 == 0) {
    uVar2 = FUN_804fae08(param_1,param_2,param_3);
  }
  else {
    **(undefined4 **)(param_3 + 0x30) = 2;
    uVar2 = FUN_8055a9d8();
    *(undefined4 *)(*(int *)(param_3 + 0x30) + 4) = uVar2;
    *(int *)(*(int *)(param_3 + 0x30) + 8) = iVar3;
    iVar5 = iVar3;
    if (_DAT_8095802c < iVar3) {
      iVar5 = _DAT_8095802c;
    }
    _DAT_8095802c = iVar5;
    FUN_8055d918(0x4000000,s_RX__Scheduling__d__d__d_in__d_us_808823d8,param_1,param_2,
                 *(undefined1 *)(*(int *)(param_3 + 0x30) + 0x10),iVar3,uVar2,iVar5);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x804fb198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804fb198(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((_DAT_80958030 == 0) ||
     ((**(int **)(&DAT_80958048 + param_1 * 4) == 0 &&
      (*(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x21c) == 0)))) {
    if (**(int **)(param_3 + 0x30) == 2) {
      **(int **)(param_3 + 0x30) = 1;
      return 0;
    }
    return 0;
  }
  if (param_3 == 0) {
    FUN_800ee044(s_Assertion_failed__dv__file_rx_c__80882414);
  }
  iVar3 = **(int **)(param_3 + 0x30);
  if (iVar3 != 1) {
    if (iVar3 != 0) {
      if (iVar3 != 2) {
        return 0;
      }
      iVar1 = FUN_8055a9d8();
      iVar3 = *(int *)(*(int *)(param_3 + 0x30) + 8) -
              (iVar1 - *(int *)(*(int *)(param_3 + 0x30) + 4));
      if (DAT_80882410 < iVar3) {
        DAT_80882410 = iVar3;
      }
      if (5000000 < iVar3) {
        iVar3 = 5000000;
        DAT_8088240c = DAT_8088240c + 1;
      }
      if (iVar3 < 1) {
        FUN_8055d918(0x4000000,s_RX__Starting_scheduled__d__d__d__80882440,param_1,param_2,
                     *(undefined1 *)(*(int *)(param_3 + 0x30) + 0x10),iVar3,iVar1);
        uVar2 = FUN_804fae08(param_1,param_2,param_3);
        return uVar2;
      }
      FUN_8055d918(0x4000000,s_RX___d__d__d_not_ready_at__u__di_80882470,param_1,param_2,
                   *(undefined1 *)(*(int *)(param_3 + 0x30) + 0x10),iVar1,iVar3);
      if (_DAT_8095802c < iVar3) {
        iVar3 = _DAT_8095802c;
      }
      _DAT_8095802c = iVar3;
      return 0;
    }
    FUN_804fe6ac(param_1,param_2,param_3);
    if (**(int **)(param_3 + 0x30) != 1) {
      return 0;
    }
  }
  uVar2 = FUN_804faf38(param_1,param_2,param_3);
  return uVar2;
}


/* 0x804fb3c4 */

void FUN_804fb3c4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar3 = param_1 * 4;
  if (*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1258) == 0) {
    piVar1 = (int *)(&DAT_80958048 + iVar3);
    iVar6 = 0;
    uVar5 = *(uint *)(*piVar1 + 8);
    do {
      if (((*(uint *)(*piVar1 + 4) & 1 << (uVar5 & 0x1f)) != 0) &&
         (iVar4 = 0, 0 < *(int *)(*piVar1 + uVar5 * 0x10 + 0x1cc))) {
        do {
          FUN_804fb198(param_1,uVar5,
                       *(undefined4 *)
                        (iVar4 * 4 + *(int *)(&DAT_80958048 + iVar3) + uVar5 * 0x6c + 0xc));
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(*(int *)(&DAT_80958048 + iVar3) + uVar5 * 0x10 + 0x1cc));
      }
      iVar2 = uVar5 + 1;
      iVar4 = iVar2;
      if (iVar2 < 0) {
        iVar4 = uVar5 + 4;
      }
      uVar5 = iVar2 + (iVar4 >> 2) * -4;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    iVar4 = *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 8);
    iVar6 = iVar4 + 1;
    iVar3 = iVar6;
    if (iVar6 < 0) {
      iVar3 = iVar4 + 4;
    }
    *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 8) = iVar6 + (iVar3 >> 2) * -4;
  }
  return;
}


/* 0x804fb560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_804fb560(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  piVar6 = (int *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x30 + 0x220);
  if ((piVar6[2] < 1) || (piVar6[4] < 1)) {
    iVar2 = FUN_8055a034();
    piVar6[0xb] = iVar2;
    iVar2 = *piVar6;
    *piVar6 = 0;
    piVar6[1] = 0;
    piVar6[6] = 0;
  }
  else {
    iVar2 = FUN_8055a034();
    piVar6[0xb] = iVar2;
    iVar2 = *piVar6;
    iVar5 = 0;
    iVar4 = iVar2;
    iVar7 = 0;
    if (0 < piVar6[4]) {
      do {
        iVar3 = iVar4;
        iVar4 = 0;
        if (iVar3 == 0) break;
        iVar4 = *(int *)(iVar3 + 0x6c);
        iVar5 = iVar5 + 1;
        iVar7 = iVar3;
      } while (iVar5 < piVar6[4]);
    }
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x6c) = 0;
    }
    *piVar6 = iVar4;
    if (iVar4 == 0) {
      piVar6[1] = 0;
    }
    piVar6[6] = piVar6[6] - iVar5;
  }
  FUN_8055a000(piVar6[0xb]);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    iVar4 = *(int *)(iVar2 + 0x6c);
    if (piVar6[2] < 1) {
      if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) ||
         (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) == 0)) goto LAB_804fb708;
LAB_804fb6f8:
      FUN_804fd21c(param_1,iVar2);
    }
    else {
      if (piVar6[4] < 1) {
LAB_804fb730:
        if (iVar2 == 0) {
          return 1;
        }
        iVar4 = iVar2;
        do {
          iVar7 = *(int *)(iVar4 + 0x6c);
          if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) ||
             (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) == 0)) {
            _DAT_8095824c = FUN_8055a034();
            iVar5 = *(int *)(*(int *)(iVar4 + 100) + 0x30);
            *(char *)(iVar5 + 0x12) = *(char *)(iVar5 + 0x12) + '\x01';
            bVar1 = *(byte *)(iVar5 + 0x12);
            FUN_8055a000(_DAT_8095824c);
            if (((uint)bVar1 == *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0)) &&
               (**(undefined4 **)(*(int *)(iVar4 + 100) + 0x30) = 0, _DAT_80958024 == 0)) {
              _DAT_80958024 = 1;
              FUN_8055a4b4(_DAT_80958020);
            }
          }
          else {
            FUN_80478d50(param_1,iVar4);
          }
          piVar6[9] = piVar6[9] + 1;
          iVar4 = iVar7;
        } while (iVar7 != 0);
        return -(iVar2 == 0) & 1;
      }
      piVar6[4] = piVar6[4] + -1;
      if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) &&
         (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) != 0)) goto LAB_804fb6f8;
LAB_804fb708:
      FUN_804fd484(param_1,iVar2);
    }
    iVar2 = iVar4;
    if ((_DAT_80958030 == 0) || (iVar4 == 0)) goto LAB_804fb730;
  } while( true );
}


/* 0x804fb858 */

void FUN_804fb858(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_804fad7c();
  iVar5 = 0;
  iVar4 = 0x220;
  do {
    piVar2 = (int *)(*(int *)(&DAT_80958048 + param_1 * 4) + iVar4);
    iVar1 = FUN_8055a034();
    piVar2[0xb] = iVar1;
    iVar1 = *piVar2;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[6] = 0;
    FUN_8055a000(piVar2[0xb]);
    if (iVar1 != 0) {
      do {
        iVar3 = *(int *)(iVar1 + 0x6c);
        FUN_80478d50(param_1,iVar1);
        iVar1 = iVar3;
      } while (iVar3 != 0);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x30;
  } while (iVar5 < 0x10);
  return;
}


/* 0x804fb920 */

void FUN_804fb920(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  FUN_804fad7c();
  iVar3 = 0;
  iVar2 = 0x220;
  do {
    puVar1 = (undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + iVar2);
    if (puVar1[1] != 0) {
      puVar1[6] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x30;
  } while (iVar3 < 0x10);
  return;
}


/* 0x804fb990 */

void FUN_804fb990(int param_1)

{
  int iVar1;
  int *piVar2;

  if ((*(int *)(&DAT_80958048 + param_1 * 4) == 0) ||
     (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1258) == 0)) {
    piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
    if (*piVar2 != 0) {
      if (*piVar2 != 0) {
        iVar1 = FUN_805a8048(param_1);
        if (iVar1 < 0) {
          FUN_8055d918(0x8000000,s_RX__Error_aborting_DMA_80882498);
        }
        FUN_8055a730(100000);
        iVar1 = 0;
        do {
          if (*(int *)(*piVar2 + iVar1 * 0x10 + 0x1cc) != 0) {
            FUN_804fe120(param_1,iVar1);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 4);
      }
      FUN_804fb920(param_1);
    }
  }
  else {
    FUN_804fb858();
  }
  return;
}


/* 0x804fbaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804fbaa0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  FUN_8055d918(0x4000000,s_RX__Packet_thread_starting_808824b0);
  _DAT_8095802c = 500000;
  if (0 < _DAT_80958044) {
    _DAT_8095802c = DAT_80882070;
  }
  do {
    if (_DAT_80958030 == 0) {
LAB_804fbd0c:
      iVar2 = 0;
      piVar6 = (int *)&DAT_80958048;
      do {
        if (*piVar6 != 0) {
          FUN_804fb990(iVar2);
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < 0x80);
      _DAT_80958034 = 1;
      FUN_8055d918(0x4000000,s_RX__Packet_thread_exitting_808824d0);
      FUN_8055a690(0);
      return;
    }
    iVar2 = FUN_8055a9d8();
    if (iVar2 - DAT_80882378 < 0) {
      DAT_80882378 = iVar2;
    }
    iVar7 = 0;
    if ((DAT_80882070 <= iVar2 - DAT_80882378) && (iVar3 = FUN_800ed298(), 0x400 < iVar3)) {
      uVar4 = FUN_801b97e0();
      iVar7 = 0;
      if (uVar4 < 0x1389) {
        FUN_804fac4c(iVar2);
        iVar7 = 0;
      }
      else {
        _DAT_8091d9c0 = _DAT_8091d9c0 + 1;
      }
    }
    do {
      if (_DAT_80958030 == 0) goto LAB_804fbd0c;
      iVar2 = 0;
      piVar6 = (int *)&DAT_80958048;
      do {
        if (*piVar6 != 0) {
          iVar3 = -iVar7 + 0x10;
          if (_DAT_80958030 == 0) goto LAB_804fbd0c;
          while ((iVar5 = FUN_804fb560(iVar2,-iVar7 + 0xf), iVar5 != 0 &&
                 (bVar1 = 0 < iVar3, iVar3 = iVar3 + -1, bVar1))) {
            if (_DAT_80958030 == 0) goto LAB_804fbd0c;
            FUN_804fad7c(iVar2);
            FUN_804fb3c4(iVar2);
          }
          FUN_804fad7c(iVar2);
          FUN_804fb3c4(iVar2);
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < 0x80);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x10);
    if (_DAT_80958044 < 1) {
      if (500000 < _DAT_8095802c) goto LAB_804fbc90;
LAB_804fbcb4:
    }
    else {
      if (_DAT_8095802c <= DAT_80882070) goto LAB_804fbcb4;
LAB_804fbc90:
      _DAT_8095802c = 500000;
      if (0 < _DAT_80958044) {
        _DAT_8095802c = DAT_80882070;
      }
    }
    FUN_8055a428(_DAT_80958020,_DAT_8095802c);
    _DAT_8095802c = 500000;
    _DAT_80958024 = 0;
    if (0 < _DAT_80958044) {
      _DAT_8095802c = DAT_80882070;
    }
  } while( true );
}


/* 0x804fbd90 */

void FUN_804fbd90(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if ((*(uint *)(param_2 + 0x4c) & 2) != 0) {
    FUN_805e4eb0(param_2 + 0x94,param_4 * 0x18 + param_3 + 0x80,4);
  }
  if ((*(uint *)(param_2 + 0x4c) & 4) != 0) {
    FUN_805e4eb0(param_2 + 0x98,param_4 * 0x18 + param_3 + 0x84,4);
  }
  return;
}


/* 0x804fbe24 */

void FUN_804fbe24(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [24];

  if ((*(uint *)(param_2 + 0x4c) & 2) != 0) {
    FUN_805e4eb0(param_2 + 0x94,*(int *)(param_2 + 0x58) + 0x10,4);
    FUN_805e4eb0(auStack_20,*(undefined4 *)(param_2 + 0x58),0x10);
    *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 4;
    FUN_805e4eb0(*(undefined4 *)(param_2 + 0x58),auStack_20,0x10);
  }
  if ((*(uint *)(param_2 + 0x4c) & 4) != 0) {
    FUN_805e4eb0(param_2 + 0x98,*(int *)(param_2 + 0x58) + 0xc,4);
    FUN_805e4eb0(auStack_20,*(undefined4 *)(param_2 + 0x58),0xc);
    *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + 4;
    FUN_805e4eb0(param_2 + 0x58,auStack_20,0xc);
  }
  return;
}


/* 0x804fbeec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804fbeec(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_30 [8];

  iVar7 = *(int *)(param_2 + 0x30);
  uVar6 = (uint)*(byte *)(iVar7 + 0x11);
  iVar3 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8);
  iVar5 = param_3 - *(int *)(param_2 + 0x1874);
  iVar9 = iVar5 / iVar3;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (iVar5 == -0x80000000)) {
    trap(0x1800);
  }
  piVar8 = (int *)(&DAT_80958048 + param_1 * 4);
  iVar3 = *(int *)(*piVar8 + uVar6 * 0x6c + 0x5c);
  iVar5 = iVar9 / iVar3;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && (iVar9 == -0x80000000)) {
    trap(0x1800);
  }
  iVar3 = *(int *)(*(int *)(&DAT_80958048 + *(int *)(param_2 + 8) * 4) +
                   (uint)*(byte *)(iVar7 + 0x11) * 0x6c + 0x74) +
          ((uint)*(byte *)(iVar7 + 0x10) *
           *(int *)(*(int *)(&DAT_80958048 + *(int *)(param_2 + 8) * 4) + 0x1c0) + iVar5) * 0xa0;
  if (iVar5 != *(char *)(iVar3 + 0x68)) {
    FUN_800ee044(s_Assertion_failed__pkt_dcb_idx____808824ec);
  }
  uVar4 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e8))
                    (param_1,param_3,0,auStack_30);
  if ((uVar4 & 1) == 0) {
    if ((*(uint *)(*piVar8 + uVar6 * 0x10 + 0x1d4) & 0x10) == 0) {
      *(int *)(*piVar8 + 0x548) = *(int *)(*piVar8 + 0x548) + 1;
      _DAT_8095824c = FUN_8055a034();
      iVar3 = *(int *)(param_2 + 0x30);
      *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
      bVar1 = *(byte *)(iVar3 + 0x12);
      FUN_8055a000(_DAT_8095824c);
      if ((uint)bVar1 != *(uint *)(*piVar8 + 0x1c0)) {
        return;
      }
      **(undefined4 **)(param_2 + 0x30) = 0;
      goto joined_r0x804fc418;
    }
    *(uint *)(iVar3 + 0x4c) = *(uint *)(iVar3 + 0x4c) | 0x8000000;
  }
  piVar8 = (int *)(&DAT_80958048 + param_1 * 4);
  *(int *)(*piVar8 + 0x530) = *(int *)(*piVar8 + 0x530) + 1;
  *(int *)(*piVar8 + 0x534) = *(int *)(*piVar8 + 0x534) + 1;
  if (_DAT_80958030 == 0) {
    *(int *)(*piVar8 + 0x544) = *(int *)(*piVar8 + 0x544) + 1;
    iVar3 = *(int *)(param_2 + 0x30);
    *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
    if ((uint)*(byte *)(iVar3 + 0x12) == *(uint *)(*piVar8 + 0x1c0)) {
      **(undefined4 **)(param_2 + 0x30) = 0;
      return;
    }
    return;
  }
  if ((*(uint *)(*piVar8 + 4) & 1 << (uVar6 & 0x1f)) == 0) {
    *(int *)(*piVar8 + 0x540) = *(int *)(*piVar8 + 0x540) + 1;
    _DAT_8095824c = FUN_8055a034();
    iVar3 = *(int *)(param_2 + 0x30);
    *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
    bVar1 = *(byte *)(iVar3 + 0x12);
    FUN_8055a000(_DAT_8095824c);
    if ((uint)bVar1 != *(uint *)(*piVar8 + 0x1c0)) {
      return;
    }
    **(undefined4 **)(param_2 + 0x30) = 0;
  }
  else {
    if (*(int *)(*(int *)(param_2 + 0x30) + 0xc) == 0) {
      bVar2 = true;
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x30) + 0xc) = 0;
      iVar5 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11174))
                        (*(int *)(param_2 + 0x1874) +
                         *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8) *
                         iVar5 * *(int *)(*piVar8 + uVar6 * 0x6c + 0x5c));
      bVar2 = iVar5 != 0;
    }
    iVar5 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1117c))(param_3);
    if ((iVar5 == 0) && (bVar2)) {
      FUN_804fc690(param_1,param_2,param_3,iVar3);
      return;
    }
    piVar8 = (int *)(&DAT_80958048 + param_1 * 4);
    *(int *)(*piVar8 + 0x548) = *(int *)(*piVar8 + 0x548) + 1;
    _DAT_8095824c = FUN_8055a034();
    iVar3 = *(int *)(param_2 + 0x30);
    *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
    bVar1 = *(byte *)(iVar3 + 0x12);
    FUN_8055a000(_DAT_8095824c);
    if ((uint)bVar1 != *(uint *)(*piVar8 + 0x1c0)) {
      return;
    }
    **(undefined4 **)(param_2 + 0x30) = 0;
  }
joined_r0x804fc418:
  if (_DAT_80958024 == 0) {
    _DAT_80958024 = 1;
    FUN_8055a4b4(_DAT_80958020);
  }
  return;
}


/* 0x804fc488 */

void FUN_804fc488(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  short sVar3;

  param_1 = param_1 * 4;
  param_2 = param_2 * 0x6c;
  iVar2 = (int)*(char *)(param_3 + 0x68) *
          *(int *)(*(int *)(&DAT_80958048 + param_1) + param_2 + 0x5c);
  sVar3 = 0;
  sVar1 = 0;
  if (iVar2 < (*(char *)(param_3 + 0x68) + 1) *
              *(int *)(*(int *)(&DAT_80958048 + param_1) + param_2 + 0x5c)) {
    do {
      sVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1) + 0x110f4))
                        (*(int *)(param_4 + 0x1874) +
                         *(int *)(*(int *)(&DAT_80ae8600 + param_1) + 0x110d8) * iVar2);
      iVar2 = iVar2 + 1;
      sVar1 = sVar3 + sVar1;
      sVar3 = sVar1;
    } while (iVar2 < (*(char *)(param_3 + 0x68) + 1) *
                     *(int *)(*(int *)(&DAT_80958048 + param_1) + param_2 + 0x5c));
  }
  *(short *)(param_3 + 0x10) = sVar1;
  *(short *)(param_3 + 0xe) = sVar1;
  if ((*(uint *)(param_3 + 0x4c) & 1) != 0) {
    *(short *)(param_3 + 0xe) = *(short *)(param_3 + 0xe) + -8;
  }
  if ((*(uint *)(param_3 + 0x4c) & 2) != 0) {
    *(short *)(param_3 + 0xe) = *(short *)(param_3 + 0xe) + -4;
  }
  if ((*(uint *)(param_3 + 0x4c) & 0x1000000) != 0) {
    *(short *)(param_3 + 0xe) = *(short *)(param_3 + 0xe) + -4;
  }
  if ((*(uint *)(param_3 + 0x4c) & 4) != 0) {
    *(short *)(param_3 + 0xe) = *(short *)(param_3 + 0xe) + -4;
  }
  return;
}


/* 0x804fc688 */

undefined4 FUN_804fc688(void)

{
  return 0xffffffff;
}


/* 0x804fc690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_804fc690(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar8;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 local_38;
  undefined4 local_34;
  int local_2c;

  cVar1 = *(char *)(param_4 + 0x1a);
  cVar2 = *(char *)(*(int *)(param_2 + 0x30) + 0x11);
  FUN_804fc488(param_1,(int)cVar2,param_4,param_2);
  uVar8 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11188))(param_3);
  *(undefined1 *)((int)param_4 + 0x35) = uVar8;
  local_2c = 0;
  if ((*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + cVar2 * 0x10 + 0x1d4) & 8) == 0) {
    FUN_804fbe24(param_1,param_4);
  }
  else {
    FUN_804fbd90(param_1,param_4,param_2,(int)cVar1);
  }
  local_38 = param_1;
  if ((*(char *)(param_4 + 1) != '\x01') || (iVar4 = FUN_804fc688(param_4,&local_38), iVar4 != 0)) {
    piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar9 + 0xc) & 0x1ff374) == 0) {
      uVar8 = (**(code **)(*piVar9 + 0x1118c))(param_3);
      *(undefined1 *)(param_4 + 2) = uVar8;
      uVar8 = (**(code **)(*piVar9 + 0x1115c))(param_3);
      *(undefined1 *)((int)param_4 + 6) = uVar8;
      pbVar5 = (byte *)((int)param_4 + 0x9a);
      if ((param_4[0x13] & 4) == 0) {
        pbVar5 = (byte *)(*(int *)*param_4 + 0xe);
      }
      *(byte *)((int)param_4 + 7) = *pbVar5 >> 5;
    }
    else {
      uVar8 = (**(code **)(*piVar9 + 0x11168))(param_3);
      *(undefined1 *)((int)param_4 + 0xd) = uVar8;
      uVar8 = (**(code **)(*piVar9 + 0x11160))(param_3);
      *(undefined1 *)(param_4 + 3) = uVar8;
      uVar8 = (**(code **)(*piVar9 + 0x11164))(param_3);
      *(undefined1 *)((int)param_4 + 0xb) = uVar8;
      uVar8 = (**(code **)(*piVar9 + 0x11190))(param_3);
      *(undefined1 *)((int)param_4 + 10) = uVar8;
      iVar4 = (**(code **)(*piVar9 + 0x1118c))(param_3);
      if ((iVar4 >> (*(uint *)(*piVar9 + 0x121c) & 0x1f) & 1U) == 0) {
        *(byte *)(param_4 + 2) = (byte)iVar4;
        *(undefined1 *)((int)param_4 + 9) = 0xff;
        if ((*(uint *)(*piVar9 + 0x11354) & 0x800000) != 0) {
          local_34 = -1;
          iVar4 = FUN_80551c98(param_1,*(undefined1 *)((int)param_4 + 10),iVar4,&local_34);
          if ((-1 < iVar4) && (local_34 != -1)) {
            *(undefined1 *)((int)param_4 + 9) = (undefined1)local_34;
            param_4[0x13] = param_4[0x13] | 0x10;
            *(undefined1 *)(param_4 + 2) = 0xff;
          }
        }
      }
      else {
        *(byte *)((int)param_4 + 9) =
             (byte)iVar4 & (char)(1 << (*(uint *)(*piVar9 + 0x121c) & 0x1f)) - 1U;
        param_4[0x13] = param_4[0x13] | 0x10;
        *(undefined1 *)(param_4 + 2) = 0xff;
      }
      uVar8 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1115c))(param_3);
      *(undefined1 *)((int)param_4 + 6) = uVar8;
      pbVar5 = (byte *)((int)param_4 + 0x9a);
      if ((param_4[0x13] & 4) == 0) {
        pbVar5 = (byte *)(*(int *)*param_4 + 0xe);
      }
      *(byte *)((int)param_4 + 7) = *pbVar5 >> 5;
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
         (iVar4 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1119c))(param_3),
         iVar4 != 0)) {
        param_4[0x13] = param_4[0x13] | 0x4000000;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
        param_4[0xf] = *(uint *)(param_3 + 0x10) >> 0x10;
      }
      uVar6 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 70000))(param_3);
      param_4[0xe] = uVar6;
    }
    uVar6 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11184))(param_3);
    param_4[0xc] = uVar6;
    uVar8 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11154))(param_3);
    *(undefined1 *)((int)param_4 + 0x37) = uVar8;
  }
  *(char *)(param_4 + 0x15) = cVar2;
  *(undefined1 *)(param_4 + 0xd) = (undefined1)local_38;
  piVar9 = (int *)(&DAT_80958048 + param_1 * 4);
  *(char *)((int)param_4 + 5) = (char)param_1;
  iVar4 = cVar2 * 0x6c;
  *(int *)(*piVar9 + iVar4 + 0x60) = *(int *)(*piVar9 + iVar4 + 0x60) + 1;
  *(uint *)(*piVar9 + iVar4 + 100) =
       (uint)*(ushort *)(param_4 + 4) + *(int *)(*piVar9 + iVar4 + 100);
  puVar10 = (undefined4 *)(*piVar9 + (uint)*(byte *)((int)param_4 + 6) * 0x30 + 0x220);
  if (**(int **)(&DAT_80958048 + local_38 * 4) != 0) {
    if ((0 < (int)puVar10[2]) && ((int)puVar10[4] < 1)) {
      puVar10[9] = puVar10[9] + 1;
      _DAT_8095824c = FUN_8055a034();
      iVar4 = *(int *)(param_2 + 0x30);
      *(char *)(iVar4 + 0x12) = *(char *)(iVar4 + 0x12) + '\x01';
      bVar3 = *(byte *)(iVar4 + 0x12);
      FUN_8055a000(_DAT_8095824c);
      if ((uint)bVar3 != *(uint *)(*piVar9 + 0x1c0)) {
        return *(uint *)(*piVar9 + 0x1c0);
      }
      **(undefined4 **)(param_2 + 0x30) = 0;
      goto LAB_804fcf28;
    }
    piVar9 = *(int **)(*(int *)(&DAT_80958048 + local_38 * 4) + 0x218);
    if (piVar9 != (int *)0x0) {
      piVar11 = (int *)(&DAT_80958048 + param_1 * 4);
      do {
        if ((piVar9[4] < 0) && ((piVar9[4] & 1 << (*(byte *)((int)param_4 + 6) & 0x1f)) != 0)) {
          uVar7 = (*(code *)piVar9[3])(local_38,param_4,piVar9[2]);
          if (uVar7 == 2) {
            if (0 < (int)puVar10[2]) {
              puVar10[4] = puVar10[4] + -1;
            }
            _DAT_8095824c = FUN_8055a034();
            iVar4 = *(int *)(param_2 + 0x30);
            *(char *)(iVar4 + 0x12) = *(char *)(iVar4 + 0x12) + '\x01';
            bVar3 = *(byte *)(iVar4 + 0x12);
            FUN_8055a000(_DAT_8095824c);
            if (((uint)bVar3 == *(uint *)(*piVar11 + 0x1c0)) &&
               (**(undefined4 **)(param_2 + 0x30) = 0, _DAT_80958024 == 0)) {
              _DAT_80958024 = 1;
              FUN_8055a4b4(_DAT_80958020);
            }
            local_2c = 1;
            piVar9[6] = piVar9[6] + 1;
          }
          else if (uVar7 < 3) {
            if (uVar7 != 1) {
LAB_804fce58:
              *(int *)(*piVar11 + 0x538) = *(int *)(*piVar11 + 0x538) + 1;
            }
          }
          else {
            if (uVar7 != 3) goto LAB_804fce58;
            if (0 < (int)puVar10[2]) {
              puVar10[4] = puVar10[4] + -1;
            }
            param_4[0x16] = 0;
            param_4[0x1c] = 0;
            _DAT_8095824c = FUN_8055a034();
            iVar4 = *(int *)(param_2 + 0x30);
            *(char *)(iVar4 + 0x12) = *(char *)(iVar4 + 0x12) + '\x01';
            bVar3 = *(byte *)(iVar4 + 0x12);
            FUN_8055a000(_DAT_8095824c);
            if (((uint)bVar3 == *(uint *)(*piVar11 + 0x1c0)) &&
               (**(undefined4 **)(param_2 + 0x30) = 0, _DAT_80958024 == 0)) {
              _DAT_80958024 = 1;
              FUN_8055a4b4(_DAT_80958020);
            }
            *(int *)(*piVar11 + 0x54c) = *(int *)(*piVar11 + 0x54c) + 1;
            local_2c = 1;
            piVar9[7] = piVar9[7] + 1;
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)0x0);
    }
  }
  if (local_2c != 0) {
    uVar7 = param_4[0x13];
    param_4[0x13] = uVar7 & 3;
    return uVar7 & 3;
  }
  if (((int)puVar10[7] < 1) || ((int)puVar10[7] <= (int)puVar10[6])) {
    _DAT_8095824c = FUN_8055a034();
    iVar4 = *(int *)(param_2 + 0x30);
    *(char *)(iVar4 + 0x12) = *(char *)(iVar4 + 0x12) + '\x01';
    bVar3 = *(byte *)(iVar4 + 0x12);
    FUN_8055a000(_DAT_8095824c);
    if (((uint)bVar3 == *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0)) &&
       (**(undefined4 **)(param_2 + 0x30) = 0, _DAT_80958024 == 0)) {
      _DAT_80958024 = 1;
      FUN_8055a4b4(_DAT_80958020);
    }
    puVar10[10] = puVar10[10] + 1;
    return puVar10[10];
  }
  if (*(int *)(*(int *)(&DAT_80958048 + local_38 * 4) + 0x21c) == 0) {
    _DAT_8095824c = FUN_8055a034();
    iVar4 = *(int *)(param_2 + 0x30);
    *(char *)(iVar4 + 0x12) = *(char *)(iVar4 + 0x12) + '\x01';
    bVar3 = *(byte *)(iVar4 + 0x12);
    FUN_8055a000(_DAT_8095824c);
    if (((uint)bVar3 == *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0)) &&
       (**(undefined4 **)(param_2 + 0x30) = 0, _DAT_80958024 == 0)) {
      _DAT_80958024 = 1;
      FUN_8055a4b4(_DAT_80958020);
    }
    iVar4 = *(int *)(&DAT_80958048 + param_1 * 4);
    *(int *)(iVar4 + 0x53c) = *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x53c) + 1;
    return *(uint *)(iVar4 + 0x53c);
  }
  param_4[0x1b] = 0;
  if (puVar10[1] == 0) {
    puVar10[1] = param_4;
    *puVar10 = puVar10[1];
  }
  else {
    *(undefined4 **)(puVar10[1] + 0x6c) = param_4;
    puVar10[1] = param_4;
  }
  puVar10[6] = puVar10[6] + 1;
  puVar10[8] = puVar10[8] + 1;
LAB_804fcf28:
  uVar7 = 1;
  if (_DAT_80958024 == 0) {
    _DAT_80958024 = 1;
    uVar7 = FUN_8055a4b4(_DAT_80958020);
  }
  return uVar7;
}


/* 0x804fd0dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804fd0dc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(&DAT_80958048 + param_1 * 4) == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    puVar2 = (undefined4 *)
             (*(int *)(&DAT_80958048 + param_1 * 4) + (uint)*(byte *)(param_2 + 6) * 0x30 + 0x220);
    if (((int)puVar2[7] < 1) || ((int)puVar2[7] <= (int)puVar2[6])) {
      uVar1 = 0xfffffff2;
      puVar2[10] = puVar2[10] + 1;
    }
    else {
      uVar1 = FUN_8055a034();
      puVar2[0xb] = uVar1;
      *(undefined4 *)(param_2 + 0x6c) = 0;
      if (puVar2[1] == 0) {
        puVar2[1] = param_2;
        *puVar2 = puVar2[1];
      }
      else {
        *(int *)(puVar2[1] + 0x6c) = param_2;
        puVar2[1] = param_2;
      }
      puVar2[6] = puVar2[6] + 1;
      puVar2[8] = puVar2[8] + 1;
      FUN_8055a000(puVar2[0xb]);
      uVar1 = 0;
      if (_DAT_80958024 == 0) {
        _DAT_80958024 = 1;
        FUN_8055a4b4(_DAT_80958020);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x804fd21c */

void FUN_804fd21c(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  bVar1 = false;
  if (param_2 == (int *)0x0) {
    FUN_800ee044(s_Assertion_failed__pkt__file_rx_c_80882530);
  }
  piVar5 = (int *)(&DAT_80958048 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0x528),0xffffffff);
  for (piVar4 = *(int **)(*piVar5 + 0x218); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if ((-1 < piVar4[4]) && ((piVar4[4] & 1 << (*(byte *)((int)param_2 + 6) & 0x1f)) != 0)) {
      uVar2 = (*(code *)piVar4[3])(param_1,param_2,piVar4[2]);
      if (uVar2 == 2) {
        FUN_80478eb8(param_1,param_2);
        FUN_8055d918(0x11000,s_rx__pkt_handled_by__s_80882560,piVar4[1]);
        bVar1 = true;
        piVar4[6] = piVar4[6] + 1;
      }
      else if (uVar2 < 3) {
        if (uVar2 != 1) {
LAB_804fd3d4:
          FUN_8055d918(0x8000000,s_rx_process_packet__unit__d__Inva_80882590,param_1);
        }
      }
      else {
        if (uVar2 != 3) goto LAB_804fd3d4;
        bVar1 = true;
        iVar3 = 0;
        if (*(char *)(param_2 + 1) != '\0') {
          do {
            *(undefined4 *)(iVar3 * 8 + *param_2) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)*(byte *)(param_2 + 1));
        }
        param_2[0x1c] = 0;
        FUN_80478eb8(param_1,param_2);
        FUN_8055d918(0x11000,s_rx__pkt_owned_by__s_80882578,piVar4[1]);
        *(int *)(*piVar5 + 0x54c) = *(int *)(*piVar5 + 0x54c) + 1;
        piVar4[7] = piVar4[7] + 1;
      }
      if (bVar1) break;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528));
  if (!bVar1) {
    FUN_8055d918(0x200000,s_bcm_rx_process_packet__No_handle_808825d0,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) +
                 (uint)*(byte *)((int)param_2 + 0x35) * 8 + 0x6ec);
    FUN_80478eb8(param_1,param_2);
  }
  return;
}


/* 0x804fd484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_804fd484(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  bVar2 = false;
  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__pkt__file_rx_c_80882618);
  }
  iVar7 = *(int *)(param_2 + 100);
  if ((*(int *)(&DAT_80958048 + param_1 * 4) != 0) &&
     (param_2 !=
      *(int *)(*(int *)(&DAT_80958048 + *(int *)(iVar7 + 8) * 4) +
               (uint)*(byte *)(*(int *)(iVar7 + 0x30) + 0x11) * 0x6c + 0x74) +
      ((uint)*(byte *)(*(int *)(iVar7 + 0x30) + 0x10) *
       *(int *)(*(int *)(&DAT_80958048 + *(int *)(iVar7 + 8) * 4) + 0x1c0) +
      (int)*(char *)(param_2 + 0x68)) * 0xa0)) {
    FUN_800ee044(s_Assertion_failed__pkt____DV_PKT__80882648);
  }
  iVar3 = FUN_8055d964(0x1000);
  if (((iVar3 != 0) &&
      (FUN_8055d918(0x4001000,s_rx_process_packet__packet_in_80882688),
      *(int *)(&DAT_80958048 + param_1 * 4) != 0)) && (iVar3 = FUN_8055d964(0x10400), iVar3 != 0)) {
    FUN_805a8858(param_1,s_rx_dv__808826a8,iVar7);
  }
  piVar6 = (int *)(&DAT_80958048 + param_1 * 4);
  if (*(int *)(*piVar6 + 0x21c) == 0) {
    _DAT_8095824c = FUN_8055a034();
    iVar3 = *(int *)(iVar7 + 0x30);
    *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
    bVar1 = *(byte *)(iVar3 + 0x12);
    FUN_8055a000(_DAT_8095824c);
    if (((uint)bVar1 == *(uint *)(*piVar6 + 0x1c0)) &&
       (**(undefined4 **)(iVar7 + 0x30) = 0, _DAT_80958024 == 0)) {
      _DAT_80958024 = 1;
      FUN_8055a4b4(_DAT_80958020);
    }
    iVar7 = *(int *)(&DAT_80958048 + param_1 * 4);
    *(int *)(iVar7 + 0x53c) = *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x53c) + 1;
    uVar4 = *(uint *)(iVar7 + 0x53c);
  }
  else {
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x528),0xffffffff);
    for (piVar5 = *(int **)(*piVar6 + 0x218); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((-1 < piVar5[4]) && ((piVar5[4] & 1 << (*(byte *)(param_2 + 6) & 0x1f)) != 0)) {
        uVar4 = (*(code *)piVar5[3])(param_1,param_2,piVar5[2]);
        if (uVar4 == 2) {
          bVar2 = true;
          _DAT_8095824c = FUN_8055a034();
          iVar3 = *(int *)(iVar7 + 0x30);
          *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
          bVar1 = *(byte *)(iVar3 + 0x12);
          FUN_8055a000(_DAT_8095824c);
          if (((uint)bVar1 == *(uint *)(*piVar6 + 0x1c0)) &&
             (**(undefined4 **)(iVar7 + 0x30) = 0, _DAT_80958024 == 0)) {
            _DAT_80958024 = 1;
            FUN_8055a4b4(_DAT_80958020);
          }
          FUN_8055d918(0x11000,s_rx__pkt_handled_by__s_808826b0,piVar5[1]);
          piVar5[6] = piVar5[6] + 1;
        }
        else if (uVar4 < 3) {
          if (uVar4 != 1) {
LAB_804fd898:
            FUN_8055d918(0x8000000,s_rx_process_packet__unit__d__Inva_808826e0,param_1);
          }
        }
        else {
          if (uVar4 != 3) goto LAB_804fd898;
          bVar2 = true;
          *(undefined4 *)(param_2 + 0x58) = 0;
          *(undefined4 *)(param_2 + 0x70) = 0;
          _DAT_8095824c = FUN_8055a034(0x8000000);
          iVar3 = *(int *)(iVar7 + 0x30);
          *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
          bVar1 = *(byte *)(iVar3 + 0x12);
          FUN_8055a000(_DAT_8095824c);
          if (((uint)bVar1 == *(uint *)(*piVar6 + 0x1c0)) &&
             (**(undefined4 **)(iVar7 + 0x30) = 0, _DAT_80958024 == 0)) {
            _DAT_80958024 = 1;
            FUN_8055a4b4(_DAT_80958020);
          }
          FUN_8055d918(0x11000,s_rx__pkt_owned_by__s_808826c8,piVar5[1]);
          *(int *)(*piVar6 + 0x54c) = *(int *)(*piVar6 + 0x54c) + 1;
          piVar5[7] = piVar5[7] + 1;
        }
        if (bVar2) break;
      }
    }
    *(uint *)(param_2 + 0x4c) = *(uint *)(param_2 + 0x4c) & 3;
    uVar4 = FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x528));
    if (!bVar2) {
      FUN_8055d918(0x200000,s_bcm_rx_process_packet__No_handle_80882720,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) +
                   (uint)*(byte *)(param_2 + 0x35) * 8 + 0x6ec);
      _DAT_8095824c = FUN_8055a034();
      iVar3 = *(int *)(iVar7 + 0x30);
      *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + '\x01';
      bVar1 = *(byte *)(iVar3 + 0x12);
      FUN_8055a000(_DAT_8095824c);
      uVar4 = *(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0);
      if (bVar1 == uVar4) {
        **(undefined4 **)(iVar7 + 0x30) = 0;
        uVar4 = 1;
        if (_DAT_80958024 == 0) {
          _DAT_80958024 = 1;
          uVar4 = FUN_8055a4b4(_DAT_80958020);
        }
      }
    }
  }
  return uVar4;
}


/* 0x804fd9c8 */

int FUN_804fd9c8(int param_1,int param_2)

{
  char cVar2;
  int iVar1;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  iVar5 = 0;
  cVar2 = FUN_805aac44(param_1,(int)(char)param_2);
  if (cVar2 == '\0') {
    iVar5 = 1;
  }
  else {
    if (cVar2 != '\x02') {
      FUN_8055d918(0x200000,s_Incompatible_channel_setup_for___80882784,param_1,param_2);
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x10 + 0x1d4) & 0x10) != 0) {
      iVar5 = 0x41;
      FUN_8055d918(0x10000,s_rx__accept_oversized_pkts_80882768);
    }
  }
  if ((iVar5 == 0) || (iVar5 = FUN_805a9fd8(param_1,(int)(char)param_2,2,iVar5), -1 < iVar5)) {
    piVar7 = (int *)(&DAT_80958048 + param_1 * 4);
    if (*(int *)(*piVar7 + param_2 * 0x6c + 0x74) == 0) {
      iVar5 = FUN_80559af0(*(int *)(*piVar7 + 0x1c0) * *(int *)(*piVar7 + param_2 * 0x10 + 0x1cc) *
                           0xa0,s_rx_pkts_808827d4);
      if (iVar5 == 0) {
        return -2;
      }
      FUN_805e5050(iVar5,0,*(int *)(*piVar7 + 0x1c0) *
                           *(int *)(*piVar7 + param_2 * 0x10 + 0x1cc) * 0xa0);
      *(int *)(*piVar7 + param_2 * 0x6c + 0x74) = iVar5;
    }
    piVar7 = (int *)(&DAT_80958048 + param_1 * 4);
    iVar5 = 0;
    if (0 < *(int *)(*piVar7 + param_2 * 0x10 + 0x1cc)) {
      do {
        iVar1 = FUN_804fe9a8(param_1,param_2,iVar5);
        if (iVar1 == 0) {
          iVar6 = 0;
          if (iVar1 < iVar5) {
            do {
              FUN_804feb40(param_1,param_2,iVar6);
              iVar6 = iVar6 + 1;
              *(undefined4 *)(iVar5 * 4 + *piVar7 + param_2 * 0x6c + 0xc) = 0;
            } while (iVar6 < iVar5);
          }
          FUN_80559be4(*(undefined4 *)(*piVar7 + param_2 * 0x6c + 0x74));
          *(undefined4 *)(*piVar7 + param_2 * 0x6c + 0x74) = 0;
          return -2;
        }
        iVar6 = 0;
        if (0 < *(int *)(*piVar7 + 0x1c0)) {
          do {
            piVar4 = (int *)(&DAT_80958048 + param_1 * 4);
            piVar3 = (int *)(*(int *)(*piVar4 + param_2 * 0x6c + 0x74) +
                            (iVar5 * *(int *)(*piVar4 + 0x1c0) + iVar6) * 0xa0);
            *(char *)(piVar3 + 0x1a) = (char)iVar6;
            piVar3[0x19] = iVar1;
            *(char *)((int)piVar3 + 5) = (char)param_1;
            *piVar3 = (int)(piVar3 + 0x16);
            *(undefined1 *)(piVar3 + 1) = 1;
            if (((**(uint **)(&DAT_80ae8600 + param_1 * 4) & 8) != 0) &&
               ((*(uint *)(*piVar4 + 0x214) & 2) == 0)) {
              piVar3[0x13] = piVar3[0x13] | 2;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0));
        }
        **(undefined4 **)(iVar1 + 0x30) = 0;
        *(int *)(iVar5 * 4 + *piVar7 + param_2 * 0x6c + 0xc) = iVar1;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(*piVar7 + param_2 * 0x10 + 0x1cc));
    }
    iVar5 = 0;
  }
  else {
    FUN_8055d918(0x200000,s_Could_not_configure_channel__d_o_808827ac,param_2,param_1);
  }
  return iVar5;
}


/* 0x804fddd0 */

undefined4 FUN_804fddd0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80559af0(0x20,s_rx_callout_808827dc);
  uVar2 = 0xfffffffe;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = s_Discard_808827e8;
    puVar1[3] = &LAB_804fecd4;
    *(undefined1 *)(puVar1 + 5) = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[4] = 0xc0ff;
    puVar1[7] = 0;
    puVar1[6] = 0;
    uVar2 = 0;
    *(undefined4 **)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x218) = puVar1;
  }
  return uVar2;
}


/* 0x804fde60 */

void FUN_804fde60(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 0;
  piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
  iVar1 = *piVar2;
  iVar6 = 0;
  if (*piVar2 != 0) {
    iVar4 = 0;
    do {
      iVar3 = iVar4 * 0x10;
      if (*(int *)(*piVar2 + iVar3 + 0x1cc) != 0) {
        if (*(int *)(*piVar2 + iVar3 + 0x1cc) < 0) {
          FUN_8055d918(0x8000000,s_rx_config__d__d__Warning__chains_808827f0,param_1,iVar4);
          *(undefined4 *)(*piVar2 + iVar3 + 0x1cc) = 0;
        }
        else {
          iVar6 = iVar6 + 1;
          if (0x14 < *(int *)(*piVar2 + iVar3 + 0x1cc)) {
            FUN_8055d918(0x8000000,s_rx_config__d__d__Warning__Bad_ch_80882818,param_1,iVar4,
                         *(undefined4 *)(*piVar2 + iVar3 + 0x1cc),0x14);
            *(undefined4 *)(*piVar2 + iVar3 + 0x1cc) = 0x14;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
    if ((*(int *)(iVar1 + 0x1c0) < 1) || (0x100 < *(int *)(iVar1 + 0x1c0))) {
      FUN_8055d918(0x8000000,s_rx_config__Warning__bad_pkts_chn_80882850,
                   *(undefined4 *)(iVar1 + 0x1c0),4);
      *(undefined4 *)(iVar1 + 0x1c0) = 4;
    }
    iVar1 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
      if (1 < iVar6) {
        FUN_8055d918(0x8000000,s_rx_config__Warning__Activating_m_8088290c);
      }
    }
    else {
      piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
      do {
        iVar6 = iVar1 * 0x10;
        if (*(int *)(*piVar2 + iVar6 + 0x1cc) != 0) {
          if ((uVar5 & *(uint *)(*piVar2 + iVar6 + 0x1d8)) != 0) {
            FUN_8055d918(0x8000000,s_rx_config__Warning__COS_overlap_m_80882880,param_1,iVar1);
          }
          uVar5 = uVar5 | *(uint *)(*piVar2 + iVar6 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 4);
      if ((~uVar5 & 0xff) != 0) {
        FUN_8055d918(0x8000000,s_rx_config__Warning__Not_mapping_C_808828d4,~uVar5 & 0xff,param_1);
      }
    }
  }
  piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
  if (*(int *)(*piVar2 + 0x1c4) < 0) {
    *(undefined4 *)(*piVar2 + 0x1c4) = 0;
  }
  iVar6 = 0;
  iVar1 = 0x220;
  do {
    iVar4 = *piVar2 + iVar1;
    if (*(int *)(iVar4 + 8) < 0) {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    if (*(int *)(iVar4 + 0x1c) < 0) {
      *(undefined4 *)(iVar4 + 0x1c) = 0;
    }
    iVar6 = iVar6 + 1;
    iVar1 = iVar1 + 0x30;
  } while (iVar6 < 0x10);
  return;
}


/* 0x804fe120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804fe120(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 * 4;
  if (*(int *)(*(int *)(&DAT_80ae8600 + iVar5) + 0x1258) == 0) {
    piVar1 = (int *)(&DAT_80958048 + iVar5);
    *(uint *)(*piVar1 + 4) = *(uint *)(*piVar1 + 4) & ~(1 << (param_2 & 0x1f));
    _DAT_80958044 = _DAT_80958044 + -1;
    if (*(int *)(*piVar1 + param_2 * 0x10 + 0x1cc) != 0) {
      if (*(int *)(*piVar1 + param_2 * 0x6c + 0x74) != 0) {
        iVar3 = 0;
        if (0 < *(int *)(*piVar1 + 0x1c0) * *(int *)(*piVar1 + param_2 * 0x10 + 0x1cc)) {
          iVar4 = 0;
          do {
            piVar1 = (int *)(&DAT_80958048 + iVar5);
            iVar2 = *(int *)(*piVar1 + param_2 * 0x6c + 0x74) + iVar4;
            if (*(int *)(iVar2 + 0x70) != 0) {
              FUN_804813ec(param_1,*(undefined4 *)(iVar2 + 0x70));
              *(undefined4 *)(iVar2 + 0x58) = 0;
              *(undefined4 *)(iVar2 + 0x70) = 0;
            }
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0xa0;
          } while (iVar3 < *(int *)(*piVar1 + 0x1c0) * *(int *)(*piVar1 + param_2 * 0x10 + 0x1cc));
        }
        FUN_80559be4(*(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x6c + 0x74))
        ;
        *(undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x6c + 0x74) = 0;
      }
      iVar5 = 0;
      if (0 < *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x10 + 0x1cc)) {
        do {
          FUN_804feb40(param_1,param_2,iVar5);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x10 + 0x1cc));
      }
    }
  }
  return;
}


/* 0x804fe368 */

void FUN_804fe368(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  piVar2 = (int *)(&DAT_80958048 + param_1 * 4);
  uVar1 = **(uint **)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = 0;
  do {
    if ((*(uint *)(*piVar2 + iVar4 * 0x10 + 0x1d4) & 8) == 0) {
      *(undefined4 *)(*piVar2 + iVar3 + 0x5c) = 1;
    }
    else {
      *(uint *)(*piVar2 + iVar3 + 0x5c) = ((uVar1 & 8) != 0) + 3;
    }
    iVar3 = iVar3 + 0x6c;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}


/* 0x804fe3fc */

uint FUN_804fe3fc(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if ((((param_2[0x13] & 1) == 0) ||
      (uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))
                         (param_3,param_3 + param_4 * 0x18 + 0x74,0xc,0), -1 < (int)uVar1)) &&
     (uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))
                        (param_3,*(undefined4 *)*param_2,0xc,0), -1 < (int)uVar1)) {
    iVar3 = 0xc;
    iVar2 = param_2[0x16] + 0xc;
    if ((param_2[0x13] & 4) == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar2 = param_4 * 0x18 + param_3 + 0x84;
    }
    uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))(param_3,iVar2,4,0);
    if ((-1 < (int)uVar1) &&
       (((param_2[0x13] & 2) == 0 ||
        (uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))
                           (param_3,param_4 * 0x18 + param_3 + 0x80,4,0), -1 < (int)uVar1)))) {
      uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))
                        (param_3,param_2[0x16] + iVar3,param_2[0x17] - iVar3,0);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804fe5e4 */

int FUN_804fe5e4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  if ((*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) +
                 (uint)*(byte *)(*(int *)(param_4 + 0x30) + 0x11) * 0x10 + 0x1d4) & 8) == 0) {
    iVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110e4))
                      (param_4,*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c),0);
  }
  else {
    iVar1 = FUN_804fe3fc(param_1,param_2,param_4,param_3);
  }
  if (-1 < iVar1) {
    FUN_805a99a8(param_4);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804fe6ac */

int FUN_804fe6ac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_38 [4];

  uVar3 = *(undefined4 *)(param_3 + 0x30);
  local_38[0] = 0;
  FUN_805a9f78(2,param_3);
  *(undefined4 *)(param_3 + 0x30) = uVar3;
  if (**(int **)(param_3 + 0x30) != 0) {
    FUN_800ee044(s_Assertion_failed__DV_STATE_dv____80882958);
  }
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0)) {
    do {
      iVar4 = *(int *)(*(int *)(&DAT_80958048 + *(int *)(param_3 + 8) * 4) +
                       (uint)*(byte *)(*(int *)(param_3 + 0x30) + 0x11) * 0x6c + 0x74) +
              ((uint)*(byte *)(*(int *)(param_3 + 0x30) + 0x10) *
               *(int *)(*(int *)(&DAT_80958048 + *(int *)(param_3 + 8) * 4) + 0x1c0) + iVar6) * 0xa0
      ;
      piVar5 = (int *)(&DAT_80958048 + param_1 * 4);
      if (*(int *)(iVar4 + 0x58) == 0) {
        FUN_80480a80(param_1,0xffffffff,*(undefined4 *)(*piVar5 + param_2 * 0x10 + 0x1d4),local_38);
        if (local_38[0] == 0) {
          if (DAT_80882954 == 0) {
            DAT_80882954 = 1;
            FUN_8055d918(0x8000000,s_RX__Failed_to_allocate_mem_808829a4);
          }
          iVar6 = *piVar5 + param_2 * 0x6c;
          *(int *)(iVar6 + 0x70) = *(int *)(*piVar5 + param_2 * 0x6c + 0x70) + 1;
          return *(int *)(iVar6 + 0x70);
        }
        *(int *)(iVar4 + 0x58) = local_38[0];
        *(int *)(iVar4 + 0x70) = local_38[0];
        *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(*piVar5 + 0x1bc);
      }
      else {
        *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x70);
      }
      if ((*(uint *)(*(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x10 + 0x1d4) & 1) == 0) {
        uVar1 = *(uint *)(iVar4 + 0x4c) & 0xfeffffff;
      }
      else {
        uVar1 = *(uint *)(iVar4 + 0x4c) | 0x1000000;
      }
      *(uint *)(iVar4 + 0x4c) = uVar1;
      iVar4 = FUN_804fe5e4(param_1,iVar4,iVar6,param_3);
      if (iVar4 < 0) {
        **(undefined4 **)(param_3 + 0x30) = 5;
        if (iVar4 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055d918(0x8000000,s_Failed_to_add_pkt__d_to_dv_on_un_808829c0,iVar6,param_1,*ppuVar2);
        break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(*(int *)(&DAT_80958048 + param_1 * 4) + 0x1c0));
  }
  iVar6 = 1;
  if (**(int **)(param_3 + 0x30) != 5) {
    **(int **)(param_3 + 0x30) = 1;
    iVar6 = *(int *)(param_3 + 0x30);
    *(undefined1 *)(iVar6 + 0x12) = 0;
  }
  return iVar6;
}


/* 0x804fe9a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804fe9a8(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  puVar2 = (undefined4 *)FUN_80559af0(0x14,s_dv_info_808829ec);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_805e5050(puVar2,0,0x14);
    piVar4 = (int *)(&DAT_80958048 + param_1 * 4);
    iVar3 = FUN_805a909c(param_1,2,
                         *(int *)(*piVar4 + param_2 * 0x6c + 0x5c) * *(int *)(*piVar4 + 0x1c0));
    if (iVar3 != 0) {
      FUN_805e5050(*(undefined4 *)(iVar3 + 0x1874),0,
                   *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8) *
                   *(int *)(*piVar4 + param_2 * 0x6c + 0x5c) * *(int *)(*piVar4 + 0x1c0));
      *(undefined1 **)(iVar3 + 0x24) = &LAB_804fc464;
      *(code **)(iVar3 + 0x2c) = FUN_804fbeec;
      *(undefined1 *)(puVar2 + 4) = param_3;
      *(char *)((int)puVar2 + 0x11) = (char)param_2;
      *puVar2 = 0;
      *(undefined4 **)(iVar3 + 0x30) = puVar2;
      iVar1 = _DAT_80958248 + 1;
      *(int *)(iVar3 + 0x38) = _DAT_80958248;
      _DAT_80958248 = iVar1;
      return iVar3;
    }
    FUN_80559be4(puVar2);
  }
  return 0;
}


/* 0x804feb40 */

void FUN_804feb40(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_3 * 4 + *(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x6c + 0xc);
  if (iVar1 != 0) {
    *(undefined4 *)(param_3 * 4 + *(int *)(&DAT_80958048 + param_1 * 4) + param_2 * 0x6c + 0xc) = 0;
    FUN_80559be4(*(undefined4 *)(iVar1 + 0x30));
    FUN_805a92dc(param_1,iVar1);
  }
  return;
}


/* 0x804febd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_804febd4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  uVar1 = FUN_8055a9d8();
  piVar5 = (int *)(&DAT_80958048 + param_1 * 4);
  *(undefined4 *)(*piVar5 + 0x520) = *(undefined4 *)(*piVar5 + 0x1c8);
  *(undefined4 *)(*piVar5 + 0x524) = uVar1;
  DAT_80882378 = FUN_8055a9d8();
  iVar4 = 0;
  iVar3 = 0x220;
  do {
    iVar2 = *piVar5 + iVar3;
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x30;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  } while (iVar4 < 0x10);
  _DAT_80958040 = uVar1;
  _DAT_8095803c = _DAT_80958038;
  return;
}


/* 0x804fec84 */

void FUN_804fec84(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar2 = 0x220;
  do {
    iVar3 = iVar3 + 1;
    puVar1 = (undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + iVar2);
    iVar2 = iVar2 + 0x30;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[6] = 0;
    puVar1[7] = 200;
  } while (iVar3 < 0x10);
  return;
}


/* 0x804fed54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804fed54(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined *puVar17;

  piVar11 = (int *)(&DAT_80958048 + param_1 * 4);
  if (*piVar11 == 0) {
    uVar1 = FUN_80481544();
    FUN_8055d8c4(s_Initializing_RX_subsystem___d__80882a48,uVar1);
  }
  iVar2 = FUN_8055a9d8();
  puVar8 = (undefined *)0x80882acc;
  if ((*piVar11 != 0) && ((*(uint *)(*piVar11 + 0x52c) & 1) != 0)) {
    puVar8 = &DAT_80882ac8;
  }
  if (_DAT_80958030 == 0) {
    puVar17 = &DAT_80882ad8;
  }
  else {
    puVar17 = &DAT_80882ad4;
  }
  FUN_8055d8c4(s_RX_Info___time__u___sstarted__La_80882a68,iVar2,puVar8,DAT_80882378,puVar17);
  piVar11 = (int *)(&DAT_80958048 + param_1 * 4);
  FUN_8055d8c4(s_Pkt_Size__d__Pkts_Chain__d__All_C_80882ae0,*(undefined4 *)(*piVar11 + 0x1bc),
               *(undefined4 *)(*piVar11 + 0x1c0),*(undefined4 *)(*piVar11 + 0x1c4),
               *(undefined4 *)(*piVar11 + 0x1c8));
  FUN_8055d8c4(s_Sys_PPS__d__Sys_tokens__d__Sys_f_80882b1c,_DAT_80958038,_DAT_8095803c,_DAT_80958040
              );
  FUN_8055d8c4(s_Cntrs__Pkts__d__Last_start__d__T_80882b4c,*(undefined4 *)(*piVar11 + 0x530),
               *(undefined4 *)(*piVar11 + 0x534),*(undefined4 *)(*piVar11 + 0x550),
               *(undefined4 *)(*piVar11 + 0x54c),*(undefined4 *)(*piVar11 + 0x538),
               *(undefined4 *)(*piVar11 + 0x53c),*(undefined4 *)(*piVar11 + 0x540),
               *(undefined4 *)(*piVar11 + 0x544),*(undefined4 *)(*piVar11 + 0x548));
  uVar1 = FUN_8055ddc8(param_1,s_bcm_rx_thread_pri_80882be4,200);
  FUN_8055d918(0x10000,s_Tokens__d__Sleep__d__Thread___p__80882bf8,*(undefined4 *)(*piVar11 + 0x520)
               ,_DAT_8095802c,_DAT_80958028,_DAT_80958030,_DAT_80958034,uVar1);
  FUN_8055d8c4(s_Registered_callbacks__80882c40);
  for (piVar11 = *(int **)(*piVar11 + 0x218); piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    pcVar10 = &DAT_80882ca0;
    if (piVar11[4] < 0) {
      pcVar10 = s_Interrupt_80882c94;
    }
    FUN_8055d8c4(s___10s_Priority__3d_s__Argument_0_80882c5c,piVar11[1],*(undefined1 *)(piVar11 + 5)
                 ,pcVar10,piVar11[2],piVar11[4] & 0xc0ff);
    FUN_8055d8c4(s__10s_Packets_handled__u__owned___80882ca4,&DAT_80882cd0,piVar11[6],piVar11[7]);
  }
  uVar16 = 0;
  FUN_8055d8c4(s_Channel_Info_80882cd4);
  piVar11 = (int *)(&DAT_80958048 + param_1 * 4);
  iVar15 = 0;
  iVar14 = 0;
  do {
    if (*(int *)(*piVar11 + iVar15 + 0x1cc) != 0) {
      pcVar10 = s_setup_80882d20;
      if ((*(uint *)(*piVar11 + 4) & 1 << (uVar16 & 0x1f)) != 0) {
        pcVar10 = s_running_80882d18;
      }
      FUN_8055d8c4(s_Chan__d_is__s__Chains__d__COS_0x_80882ce4,uVar16,pcVar10,
                   *(undefined4 *)(*piVar11 + iVar15 + 0x1cc),
                   *(undefined4 *)(*piVar11 + iVar15 + 0x1d8),
                   *(undefined4 *)(*piVar11 + iVar14 + 0x5c));
      FUN_8055d8c4(s_rpkt__d__rbyte__d__dpkt__d__dbyt_80882d28,
                   *(undefined4 *)(*piVar11 + iVar14 + 0x60),
                   *(undefined4 *)(*piVar11 + iVar14 + 100),
                   *(undefined4 *)(*piVar11 + iVar14 + 0x68),
                   *(undefined4 *)(*piVar11 + iVar14 + 0x6c),
                   *(undefined4 *)(*piVar11 + iVar14 + 0x70));
      iVar3 = FUN_8055d964(0x10000);
      if ((iVar3 != 0) && (iVar3 = 0, 0 < *(int *)(*piVar11 + iVar15 + 0x1cc))) {
        do {
          iVar12 = *(int *)(iVar3 * 4 + *piVar11 + iVar14 + 0xc);
          if ((iVar12 == 0) || (iVar4 = FUN_805a8840(iVar12), iVar4 == 0)) {
            FUN_8055d8c4(s_DV__d___p__is_not_valid_80882d64,iVar3,iVar12);
          }
          else {
            puVar8 = (&PTR_s_Needs_Fill_808829f4)[**(int **)(iVar12 + 0x30)];
            uVar5 = (uint)*(byte *)(*(int *)(iVar12 + 0x30) + 0x11);
            uVar6 = (uint)*(byte *)(*(int *)(iVar12 + 0x30) + 0x12);
            uVar7 = (uint)*(byte *)(*(int *)(iVar12 + 0x30) + 0x12);
            iVar4 = *(int *)(iVar12 + 0x30);
            iVar4 = *(int *)(*(int *)(&DAT_80958048 + *(int *)(iVar12 + 8) * 4) +
                             (uint)*(byte *)(iVar4 + 0x11) * 0x6c + 0x74) +
                    ((uint)*(byte *)(iVar4 + 0x12) +
                    (uint)*(byte *)(iVar4 + 0x10) *
                    *(int *)(*(int *)(&DAT_80958048 + *(int *)(iVar12 + 8) * 4) + 0x1c0)) * 0xa0;
            FUN_8055d8c4(s_DV__d___d___p___s__chan__d__pkt_c_80882d88,iVar3,
                         *(undefined1 *)(*(int **)(iVar12 + 0x30) + 4),iVar12,puVar8,uVar5,uVar6,
                         uVar7,iVar4);
            piVar9 = *(int **)(iVar12 + 0x30);
            if (*piVar9 == 2) {
              FUN_8055d8c4(s_Sched_at__u_for__d__future__d_80882dc4,piVar9[1],piVar9[2],
                           piVar9[2] - (iVar2 - piVar9[1]),puVar8,uVar5,uVar6,uVar7,iVar4);
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*piVar11 + iVar15 + 0x1cc));
      }
    }
    iVar15 = iVar15 + 0x10;
    uVar16 = uVar16 + 1;
    iVar14 = iVar14 + 0x6c;
  } while ((int)uVar16 < 4);
  uVar16 = 0;
  FUN_8055d8c4(s_Queue_Info_80882df0);
  iVar2 = 0x220;
  do {
    if ((0xc0ff >> (uVar16 & 0x1f) & 1U) != 0) {
      puVar13 = (undefined4 *)(*(int *)(&DAT_80958048 + param_1 * 4) + iVar2);
      FUN_8055d8c4(s_Queue__d__PPS__d__CurPkts__d__To_80882e00,uVar16,puVar13[2],puVar13[6],
                   puVar13[8],puVar13[9],puVar13[10]);
      FUN_8055d918(0x10000,s_Tokens__d__Fill__u__Max__d__Brst_80882e48,puVar13[4],puVar13[5],
                   puVar13[7],puVar13[3],*puVar13,puVar13[1]);
    }
    uVar16 = uVar16 + 1;
    iVar2 = iVar2 + 0x30;
  } while ((int)uVar16 < 0x10);
  return 0;
}


/* 0x804ff380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804ff380(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if ((_DAT_80958264 == 0) && (_DAT_80958264 = FUN_8055a1d8(s_rx_pool_80882e90), _DAT_80958264 == 0)
     ) {
    return 0xfffffffe;
  }
  uVar1 = 0xfffffff6;
  if (_DAT_80958250 == 0) {
    if (param_1 < 0) {
      param_1 = 0x100;
    }
    if (param_2 < 0) {
      param_2 = 0x2000;
    }
    _DAT_8095825c = param_2 + 7U & 0xfffffff8;
    _DAT_80958260 = param_1;
    _DAT_80958250 = FUN_80558750(param_1 * _DAT_8095825c,s_bcm_rx_pool_80882e98);
    uVar1 = 0xfffffffe;
    if (_DAT_80958250 != 0) {
      FUN_805e5050(_DAT_80958250,0xee,_DAT_80958260 * _DAT_8095825c);
      _DAT_80958254 = _DAT_80958250 + _DAT_80958260 * _DAT_8095825c;
      FUN_8055a284(_DAT_80958264,0xffffffff);
      _DAT_80958258 = _DAT_80958250;
      iVar4 = 0;
      iVar3 = _DAT_80958250;
      if (0 < param_1 + -1) {
        do {
          iVar2 = iVar3 - _DAT_80958250;
          if (_DAT_8095825c == 0) {
            trap(0x1c00);
          }
          if ((_DAT_8095825c == 0xffffffff) && (iVar2 == -0x80000000)) {
            trap(0x1800);
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + _DAT_8095825c;
          *(int *)(_DAT_80958250 + (iVar2 / (int)_DAT_8095825c) * _DAT_8095825c) = iVar3;
        } while (iVar4 < param_1 + -1);
      }
      if (_DAT_8095825c == 0) {
        trap(0x1c00);
      }
      if ((_DAT_8095825c == 0xffffffff) && (iVar3 - _DAT_80958250 == -0x80000000)) {
        trap(0x1800);
      }
      *(undefined4 *)
       (_DAT_80958250 + ((iVar3 - _DAT_80958250) / (int)_DAT_8095825c) * _DAT_8095825c) = 0;
      FUN_8055a324(_DAT_80958264);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804ff5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_804ff5c0(void)

{
  return _DAT_80958250 != 0;
}


/* 0x804ff5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804ff5d0(void)

{
  if (_DAT_80958250 != 0) {
    FUN_8055a284(_DAT_80958264,0xffffffff);
    FUN_80558830(_DAT_80958250);
    _DAT_80958250 = 0;
    _DAT_80958258 = 0;
    FUN_8055a324(_DAT_80958264);
  }
  return 0;
}


/* 0x804ff634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804ff634(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (_DAT_80958264 == 0) {
    *param_4 = 0;
    uVar2 = 0xfffffff7;
  }
  else if (_DAT_8095825c < param_2) {
    if (((DAT_808713d0 & 2) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_bcm_rx_pool_alloc___d_>__d_80882ea4);
    }
    *param_4 = 0;
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_8055a284(_DAT_80958264,0xffffffff);
    iVar1 = _DAT_80958258;
    if (_DAT_80958258 == 0) {
      FUN_8055a324(_DAT_80958264);
      uVar2 = 0xfffffffe;
      *param_4 = 0;
    }
    else {
      if (_DAT_8095825c == 0) {
        trap(0x1c00);
      }
      if ((_DAT_8095825c == -1) && (_DAT_80958258 - _DAT_80958250 == -0x80000000)) {
        trap(0x1800);
      }
      _DAT_80958258 =
           *(int *)(_DAT_80958250 +
                   ((_DAT_80958258 - _DAT_80958250) / _DAT_8095825c) * _DAT_8095825c);
      FUN_8055a324(_DAT_80958264);
      uVar2 = 0;
      *param_4 = iVar1;
    }
  }
  return uVar2;
}


/* 0x804ff784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804ff784(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_8055a284(_DAT_80958264,0xffffffff);
  if (_DAT_80958250 == 0) {
    FUN_8055a324(_DAT_80958264);
    uVar2 = 0xfffffffe;
  }
  else {
    if (_DAT_8095825c == 0) {
      trap(0x1c00);
    }
    if ((_DAT_8095825c == -1) && (param_2 - _DAT_80958250 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = _DAT_80958250 + ((param_2 - _DAT_80958250) / _DAT_8095825c) * _DAT_8095825c;
    iVar1 = iVar3 - _DAT_80958250;
    if (_DAT_8095825c == 0) {
      trap(0x1c00);
    }
    if ((_DAT_8095825c == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    *(int *)(_DAT_80958250 + (iVar1 / _DAT_8095825c) * _DAT_8095825c) = _DAT_80958258;
    _DAT_80958258 = iVar3;
    FUN_8055a324(_DAT_80958264);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x804ff8b0 */

int FUN_804ff8b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30 [2];
  uint local_28;
  uint local_24;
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b4,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) {
LAB_8050b0d4:
        local_40 = local_40 + 1 + local_28;
      }
      else {
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 1:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c8,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c4,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b3,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b2,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3cd,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3bb,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c2,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
        if ((((-1 < *(int *)(*piVar4 + 0x11350)) && (0x5ee < *(int *)(param_1 * 4 + -0x7f517c00)))
            || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) == 0)) ||
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2)
            == 0)) goto LAB_8050b0f0;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
          goto LAB_80508ab0;
          local_24 = local_3c - local_24;
          if (local_3c < local_24) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = local_24;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = local_24;
          }
        }
      }
      else {
        if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) ||
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2)
            == 0)) goto LAB_8050b0f0;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
          goto LAB_80508ab0;
          local_24 = local_3c - local_24;
          if (local_3c < local_24) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = local_24;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = local_24;
          }
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3cb,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 2:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c4,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b3,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 3:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b6,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 4:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3cc,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3bc,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
      if ((*(int *)(*piVar4 + 0x11350) < 0) || (*(int *)(param_1 * 4 + -0x7f517c00) < 0x5ef)) {
        if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) != 0) &&
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2)
            != 0)) {
          if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4) {
            iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
            if (iVar3 < 0) {
              return iVar3;
            }
            if (local_3c + local_24 < local_3c) {
              local_40 = local_40 + 1;
            }
            local_40 = local_40 + local_28;
            local_3c = local_3c + local_24;
          }
        }
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if (((((*(uint *)(*piVar4 + 0xc) & 0x82000) != 0) &&
             (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) != 0)) &&
            ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2)
             != 0)) &&
           (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4)) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          uVar2 = local_3c + local_24;
          bVar1 = local_3c <= uVar2;
          local_3c = uVar2;
          if (bVar1) goto LAB_80500e94;
          local_40 = local_40 + 1;
          goto LAB_80500e9c;
        }
      }
    }
    else if (((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) != 0) &&
             ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2)
              != 0)) &&
            (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4)) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar2 = local_3c + local_24;
      bVar1 = uVar2 < local_3c;
      local_3c = uVar2;
      if (bVar1) {
        local_40 = local_40 + 1;
      }
      else {
LAB_80500e94:
      }
LAB_80500e9c:
      local_40 = local_40 + local_28;
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 5:
  case 0x2c:
  case 0x30:
  case 0x33:
  case 0x65:
  case 0x66:
  case 0x67:
    break;
  case 6:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 7:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x43a,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x434,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3dd,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3e3,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,1099,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x432,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((((-1 < *(int *)(*piVar4 + 0x11350)) && (0x5ee < *(int *)(param_1 * 4 + -0x7f517c00))) ||
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) == 0)) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x439,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_80508ab0;
        local_24 = local_3c - local_24;
        if (local_3c < local_24) {
          local_40 = (local_40 - 1) - local_28;
          local_3c = local_24;
        }
        else {
          local_40 = local_40 - local_28;
          local_3c = local_24;
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x449,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 8:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x434,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3dd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 9:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3e2,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf70) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf70) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf70) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3dc,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1198) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1198) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1198) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x466,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 10:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x44c,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3db,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xb:
    if (param_5 != 0) {
      iVar3 = FUN_8047e178(param_1,param_2,local_20);
      if ((iVar3 < 0) ||
         (uVar2 = local_3c + local_20[0], bVar1 = local_3c <= uVar2, local_3c = uVar2, bVar1))
      goto LAB_8050b0f0;
      local_40 = local_40 + 1;
    }
    break;
  case 0xc:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef8) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3be,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (param_5 == 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2100) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2100) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2100) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x840,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x841,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0xd:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3bf,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (param_5 == 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x847,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0xe:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b8) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x42e,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x8bd,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0xf:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3bf,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (param_5 == 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x847,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x844,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x10:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf88) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3e2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x11:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x12:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x13:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x43a,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x14:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b6,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf00) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (param_5 == 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x82e,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x844,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x15:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b6,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x82e,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x16:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c4,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x434,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x17:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b3,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3dd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x18:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3cc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x19:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3bc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x43d,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3a9,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf48) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf48) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf48) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d2,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x1b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f8) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10f8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x43e,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xea8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3aa,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf4c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf4c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf4c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d3,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x1c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10fc) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10fc) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10fc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x43f,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeac) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeac) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeac) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3ab,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf50) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf50) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf50) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d4,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x1d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1100) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1100) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1100) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x440,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3ac,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf54) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf54) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf54) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d5,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x1e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1104) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1104) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1104) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x441,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3ad,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf58) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf58) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf58) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d6,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x1f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1118) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1118) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1118) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x446,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeb8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3ae,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf5c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf5c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf5c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3d7,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x20:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
      if (((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) != 0) &&
          ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2) !=
           0)) && (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4
                  )) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar2 = local_3c + local_24;
        bVar1 = local_3c <= uVar2;
        local_3c = uVar2;
        if (bVar1) goto LAB_80503e24;
        local_40 = local_40 + 1;
        goto LAB_80503e2c;
      }
    }
    else if (((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) != 0) &&
             ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2)
              != 0)) &&
            (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4)) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar2 = local_3c + local_24;
      bVar1 = uVar2 < local_3c;
      local_3c = uVar2;
      if (bVar1) {
        local_40 = local_40 + 1;
      }
      else {
LAB_80503e24:
      }
LAB_80503e2c:
      local_40 = local_40 + local_28;
    }
    if (local_30[0] < 0x5ef) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x439,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x21:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x22:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b4,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x23:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c8,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x43a,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x24:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e0) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x438,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x25:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x26:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x43a,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((((*(int *)(*piVar4 + 0x11350) < 0) || (*(int *)(param_1 * 4 + -0x7f517c00) < 0x5ef)) &&
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) != 0)) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x439,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar4 + 0x11354) & 1) != 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x430,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf6c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3db,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_80508ab0;
        local_24 = local_3c - local_24;
        if (local_3c < local_24) {
          local_40 = (local_40 - 1) - local_28;
          local_3c = local_24;
        }
        else {
          local_40 = local_40 - local_28;
          local_3c = local_24;
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10ec) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10ec) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10ec) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x43b,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x27:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c8,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3cf,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3bb,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b5,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b8,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf30) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3cc,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
        if ((((*(int *)(*piVar4 + 0x11350) < 0) || (*(int *)(param_1 * 4 + -0x7f517c00) < 0x5ef)) &&
            (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) != 0)) &&
           (((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2)
             != 0 && (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4)
                      != 4)))) {
          uVar5 = 0x3c7;
          goto LAB_80506694;
        }
      }
      else if (((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) != 0) &&
               ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) &
                2) != 0)) &&
              (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4)) {
        uVar5 = 0x3c6;
LAB_80506694:
        iVar3 = FUN_805669e8(param_1,param_2,uVar5,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
          uVar2 = local_3c - local_24;
          if (local_3c < uVar2) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = uVar2;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = uVar2;
          }
        }
        else {
          local_3c = 0;
          local_40 = 0;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c2,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((((*(uint *)(*piVar4 + 0x11354) & 1) != 0) ||
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) == 0)) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xefc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3bf,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
          local_24 = local_3c - local_24;
          if (local_3c < local_24) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = local_24;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = local_24;
          }
        }
        else {
LAB_80508ab0:
          local_3c = 0;
          local_40 = 0;
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf24) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf24) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf24) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x28:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x29:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x2a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1120) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1120) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x448,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x2b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d4) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x435,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x2d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf84) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf84) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf84) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3e1,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x2e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10cc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10cc) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10cc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x433,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x2f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1130) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x44c,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x31:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x32:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x34:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b5,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x35:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf3c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3cf,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x36:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf38) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf38) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf38) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3ce,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x37:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1134) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1134) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1134) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x44d,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x38:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xed0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b4,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x39:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf20) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c8,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c4,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_34 + local_24 < local_34) {
            local_38 = local_38 + 1;
          }
          local_38 = local_38 + local_28;
          local_34 = local_34 + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b3,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_34 + local_24 < local_34) {
            local_38 = local_38 + 1;
          }
          local_38 = local_38 + local_28;
          local_34 = local_34 + local_24;
        }
      }
      if ((local_38 < local_40) || ((local_40 == local_38 && (local_34 <= local_3c)))) {
        uVar2 = local_3c - local_34;
        if (local_3c < uVar2) {
          local_40 = (local_40 - 1) - local_38;
          local_3c = uVar2;
        }
        else {
          local_40 = local_40 - local_38;
          local_3c = uVar2;
        }
      }
      else {
        local_3c = 0;
        local_40 = 0;
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b2,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xee4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3b9,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf34) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3cd,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xeec) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3bb,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf08) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c2,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) {
        if ((((-1 < *(int *)(*piVar4 + 0x11350)) && (0x5ee < *(int *)(param_1 * 4 + -0x7f517c00)))
            || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) == 0)) ||
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 0x10) & 2)
            == 0)) goto LAB_8050b0f0;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf1c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c7,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
          goto LAB_80508ab0;
          local_24 = local_3c - local_24;
          if (local_3c < local_24) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = local_24;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = local_24;
          }
        }
      }
      else {
        if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) == 0) ||
           ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 0x10) & 2)
            == 0)) goto LAB_8050b0f0;
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf18) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c6,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
          goto LAB_80508ab0;
          local_24 = local_3c - local_24;
          if (local_3c < local_24) {
            local_40 = (local_40 - 1) - local_28;
            local_3c = local_24;
          }
          else {
            local_40 = local_40 - local_28;
            local_3c = local_24;
          }
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf2c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3cb,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x3a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf10) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3c4,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xecc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3b3,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf78) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x43a,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x434,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3dd,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf8c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3e3,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x112c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,1099,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10c8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x432,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if ((local_28 < local_40) || ((local_40 == local_28 && (local_24 < local_3c)))) {
            uVar2 = local_3c - local_24;
            if (local_3c < uVar2) {
              local_40 = (local_40 - 1) - local_28;
              local_3c = uVar2;
            }
            else {
              local_40 = local_40 - local_28;
              local_3c = uVar2;
            }
          }
          else {
            local_3c = 0;
            local_40 = 0;
          }
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((((-1 < *(int *)(*piVar4 + 0x11350)) && (0x5ee < *(int *)(param_1 * 4 + -0x7f517c00))) ||
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) == 0)) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10e4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x439,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_80508ab0;
        local_24 = local_3c - local_24;
        if (local_3c < local_24) {
          local_40 = (local_40 - 1) - local_28;
          local_3c = local_24;
        }
        else {
          local_40 = local_40 - local_28;
          local_3c = local_24;
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1124) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x449,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x3e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x434,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf74) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3dd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x40:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) goto LAB_8050b0f0;
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x841,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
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
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x41:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x42:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x43:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x44:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x45:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x46:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x47:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x48:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11344) & 0x200) == 0) goto LAB_8050b0f0;
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe08) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe08) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe08) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x382,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x81d,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x49:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11344) & 0x200) == 0) goto LAB_8050b0f0;
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe0c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe0c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xe0c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,899,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (param_5 == 0) goto LAB_8050b0f0;
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x530,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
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
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x4a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11344) & 0x200) == 0) goto LAB_8050b0f0;
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef4) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xef4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3bd,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x81e,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x4b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11344) & 0x200) == 0) goto LAB_8050b0f0;
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b0) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b0) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10b0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x42c,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if (((param_5 == 0) || (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) == 0))
         || ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 0x10) & 2)
             == 0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x8be,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x4c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x111c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x111c) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x111c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x447,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf14) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf14) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf14) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x3c5,0,&local_28);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (local_3c + local_24 < local_3c) {
            local_40 = local_40 + 1;
          }
          local_40 = local_40 + local_28;
          local_3c = local_3c + local_24;
        }
      }
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d8) + 0x10) & 2) ==
          0)) goto LAB_8050b0f0;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x10d8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x436,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_8050b0d4;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x4d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) goto LAB_8050b0f0;
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xebc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xebc) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xebc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3af,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf60) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf60) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf60) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3d8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) goto LAB_8050b0f0;
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec0) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf64) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf64) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf64) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3d9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) goto LAB_8050b0f0;
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec4) + 0x10) & 2) != 0)
       ) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xec4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x3b1,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_3c + local_24 < local_3c) {
          local_40 = local_40 + 1;
        }
        local_40 = local_40 + local_28;
        local_3c = local_3c + local_24;
      }
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf68) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf68) + 0x10) & 2) == 0)
       ) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0xf68) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x3da,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x50:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x51:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81d,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x52:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81e,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x53:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81f,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x54:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x820,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x55:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x821,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x56:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x822,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x57:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x823,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x58:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x824,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x59:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8be,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bf,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x60:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c0,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x61:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c1,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x62:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 99:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
       ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) == 0 ||
        ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 0x10) & 2) ==
         0)))) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c3,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  case 100:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) || (param_5 == 0)) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 0x10) & 2) == 0
       )) goto LAB_8050b0f0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c4,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_8050b0d4;
      local_40 = local_40 + local_28;
    }
    break;
  default:
    FUN_8055d918(0x8010000,s_bcm_stat_get__Statistic_not_supp_80882f30,param_3);
    return -4;
  }
LAB_8050b0f0:
  FUN_805e4eb0(param_4,&local_40,8);
  return 0;
}

